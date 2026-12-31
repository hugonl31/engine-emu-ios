#include "game.hpp"
// function 8967
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t155 = listOf(c[0]); Value k_7619 = element(t155, 0.0); Value p_7620 = element(t155, 1.0); 
return ({ const bool t156 = (less(p_7620, Value(0.0), 1) && less(p_7620, Value(1.0), 0)); !t156 ? Value(t156) : element(G.SHAPES_267, k_7619); });
}
// fill 11027
Value w132(const Call& c) { (void)c; Value self = c.self;  const Value own9_8355 = c.fn->held_()[0]; Box* told5_8359 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8351 = c.fn->held_()[3]; const Value Y_8352 = c.fn->held_()[4]; const Value out10_8354 = c.fn->held_()[5]; Box* n3_8360 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_8455 = c[0]; Value r_8456 = c[1]; 
(void)({ const Value t1280 = get(own9_8355, NM(181), SITE(878)); ({ const Value t1281[] = {self, argumentsOf(c)}; invoke(t1280, NM(238), SITE(879), t1281, uint32_t(2)); }); });
if (truthy(({ const Value t1282 = q2_8455; !truthy(t1282) ? t1282 : Value(equal(Value(kindOf(q2_8455)), TX(114))); }))) {
return undefined;
}
if (truthy(told5_8359->v)) {
return undefined;
}
(void)(told5_8359->v = Value(true));
for (Walk t1283(subs_8357->v); t1283.next();) { Value l_8457 = t1283.now();
(void)f120(l_8457, self, X_8351, Y_8352, out10_8354, n3_8360);
}
return undefined;
}
// oval 11156
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8493 = c.fn->held_()[0]; const Value X_8504 = c.fn->held_()[1]; const Value Y_8505 = c.fn->held_()[2]; const double m3_8498 = num(c.fn->held_()[3]); const Value col_8509 = c.fn->held_()[4]; const bool edge5_8507 = truthy(c.fn->held_()[5]); const Value ink2_8502 = c.fn->held_()[6]; const double w0_8506 = num(c.fn->held_()[7]); const Value x_8500 = c.fn->held_()[8]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8499 = c.fn->held_()[10]; const double y_8501 = num(c.fn->held_()[11]); const Value mat5_8503 = c.fn->held_()[12];  Value a2_8547 = c[0]; Value b_8548 = c[1]; Value rx_8549 = c[2]; Value ry_8550 = c[3]; Value q2_8551 = c[4]; Value t1377 = c[5]; if (t1377.undef()) t1377 = Value(true); Value s2_8552 = t1377; 
(void)({ const Value t1378 = c2_8493; invoke(t1378, NM(179), SITE(937), nullptr, uint32_t(0)); });
(void)({ const Value t1379 = c2_8493; ({ const Value t1380[] = {f140(a2_8547, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8548, y_8501, m3_8498)), Value(Jmax(0.5, (num(rx_8549) * m3_8498))), Value(Jmax(0.5, (num(ry_8550) * m3_8498))), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t1379, NM(180), SITE(938), t1380, uint32_t(7)); }); });
if (truthy(q2_8551)) {
{
(void)({ const Value t1381 = f142(q2_8551, mat5_8503); set(c2_8493, NM(27), t1381, SITE(939)); t1381; });
(void)({ const Value t1382 = c2_8493; invoke(t1382, NM(181), SITE(940), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1383 = s2_8552; !truthy(t1383) ? t1383 : Value((edge5_8507 || !truthy(q2_8551))); }))) {
{
(void)({ const Value t1384 = ink2_8502; set(c2_8493, NM(178), t1384, SITE(941)); t1384; });
(void)({ const double t1385 = w0_8506; set(c2_8493, NM(182), Value(t1385), SITE(942)); t1385; });
(void)({ const Value t1386 = c2_8493; invoke(t1386, NM(183), SITE(943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18512
Value w317(const Call& c) { Globals& G = *now_; (void)c;   const double here3_10012 = num(c.fn->held_()[0]); const double w_10007 = num(c.fn->held_()[1]);  Value q2_10016 = c[0]; 
return ({ const Value t4523 = ({ const bool t4520 = equal(get(q2_10016, NM(57), SITE(2880)), TX(204)); !t4520 ? Value(t4520) : ({ Value t4519 = G.ROOM4_603; element(t4519, get(q2_10016, NM(115), SITE(2881))); }); }); !truthy(t4523) ? t4523 : Value(({ double t4522 = std::fabs(((here3_10012 + (w_10007 / 2.0)) - num(get(q2_10016, NM(78), SITE(2882))))); less(Value(t4522), add(({ Value t4521 = G.ROOM4_603; element(t4521, get(q2_10016, NM(115), SITE(2883))); }), Value((w_10007 / 2.0))), 0); })); });
}
// level_ 20422
double f331(Value a2_10184, Value b_10185, Box* REG_10031) { 
return (truthy(({ const Value t5038 = f393(a2_10184, TX(220), REG_10031); truthy(t5038) ? t5038 : f393(b_10185, TX(220), REG_10031); })) ? 0.0 : 0.012);
}
// function 20423
Value w332(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10101 = c.fn->held_()[0]; const Value floor9_10113 = c.fn->held_()[1]; Box* trend_10112 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R4_10098 = c.fn->held_()[3]; Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_10096 = c.fn->held_()[5];  Value x2_10186 = c[0]; Value i_10187 = c[1]; 
double w_10188 = ({ double t5042 = ({ Value t5041 = ({ const Value t5039[] = {x2_10186, Value(0.0), Value(2500.0)}; call(G.ease_258, undefined, t5039, uint32_t(3)); }); (num(t5041) * num(({ const Value t5040[] = {Value((num(L3_10101) - num(x2_10186))), Value(0.0), Value(2500.0)}; call(G.ease_258, undefined, t5040, uint32_t(3)); }))); }); (t5042 * num(f330(x2_10186, seed2_10028, id_10096))); });
return Value(Jmax(num(floor9_10113), num(({ Value t5049 = ({ const Value t5043[] = {x2_10186}; call(trend_10112->v, undefined, t5043, uint32_t(1)); }); add(t5049, Value((w_10188 * ({ double t5048 = ({ Value t5045 = get(R4_10098, NM(503), SITE(3205)); (num(t5045) * num(({ const Value t5044[] = {seed2_10028->v, add(Value(300.0), id_10096), Value(((num(x2_10186) / num(get(R4_10098, NM(71), SITE(3206)))) * 2.0))}; call(G.noise_260, undefined, t5044, uint32_t(3)); }))); }); (t5048 + ({ Value t5047 = get(R4_10098, NM(504), SITE(3207)); (num(t5047) * ((num(({ const Value t5046[] = {seed2_10028->v, Value(52.0), id_10096, i_10187}; call(G.hash_259, undefined, t5046, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// bend3 20540
Value f339(Value q2_10259, Value arcs_10129, Value want_10130) { Globals& G = *now_; 
double a2_10260 = (-1.0); Value b_10261 = lengthOf(arcs_10129, SITE(3209));
while ((({ Value t5102 = b_10261; (num(t5102) - a2_10260); }) > 1.0)) {
{
double h4_10268 = double(i32(num(({ double t5103 = a2_10260; add(Value(t5103), b_10261); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_10129, h4_10268), NM(7), SITE(3210)), q2_10259, 2)) {
(void)(a2_10260 = h4_10268);
} else {
(void)(b_10261 = Value(h4_10268));
}
}
}
if ((a2_10260 < 0.0)) {
return listed({Value(0.0), element(want_10130, 0.0)});
}
Value o_10262 = element(arcs_10129, a2_10260); double u_10263 = (num(q2_10259) - num(get(o_10262, NM(7), SITE(3211))));
if (less(Value(u_10263), get(o_10262, NM(59), SITE(3212)), 3)) {
return listed({Value(0.0), ({ Value t5107 = ({ Value t5104 = element(want_10130, 0.0); add(t5104, get(o_10262, NM(460), SITE(3213))); }); add(t5107, Value(({ Value t5106 = get(o_10262, NM(163), SITE(3214)); (num(t5106) * ({ Value t5105 = get(o_10262, NM(59), SITE(3215)); (num(t5105) - num(get(o_10262, NM(459), SITE(3216)))); })); }))); })});
}
double end_10264 = (u_10263 - ({ Value t5108 = get(o_10262, NM(59), SITE(3217)); (num(t5108) - num(get(o_10262, NM(459), SITE(3218)))); })); double v_10265 = Jmin(u_10263, ({ Value t5109 = get(o_10262, NM(59), SITE(3219)); (num(t5109) - num(get(o_10262, NM(459), SITE(3220)))); })); double into2_10266 = (less(Value(v_10265), get(o_10262, NM(459), SITE(3224)), 0) ? ({ Value t5111 = get(o_10262, NM(459), SITE(3221)); (num(t5111) * num(({ const Value t5110[] = {Value((v_10265 / num(get(o_10262, NM(459), SITE(3222)))))}; call(G.area2_795, undefined, t5110, uint32_t(1)); }))); }) : (v_10265 - (num(get(o_10262, NM(459), SITE(3223))) / 2.0))); double away3_10267 = ((end_10264 > 0.0) ? (end_10264 - ({ Value t5113 = get(o_10262, NM(459), SITE(3225)); (num(t5113) * num(({ const Value t5112[] = {Value((end_10264 / num(get(o_10262, NM(459), SITE(3226)))))}; call(G.area2_795, undefined, t5112, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5116 = get(o_10262, NM(163), SITE(3227)); (num(t5116) * num((less(Value(u_10263), get(o_10262, NM(459), SITE(3230)), 0) ? ({ const Value t5114[] = {Value((u_10263 / num(get(o_10262, NM(459), SITE(3228)))))}; call(G.S2_257, undefined, t5114, uint32_t(1)); }) : Value(((end_10264 > 0.0) ? (1.0 - num(({ const Value t5115[] = {Value((end_10264 / num(get(o_10262, NM(459), SITE(3229)))))}; call(G.S2_257, undefined, t5115, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5118 = ({ Value t5117 = element(want_10130, 0.0); add(t5117, get(o_10262, NM(460), SITE(3231))); }); add(t5118, Value((num(get(o_10262, NM(163), SITE(3232))) * (into2_10266 + away3_10267)))); })});
}
Value w339(const Call& c) { (void)c; const Value arcs_10129 = c.fn->held_()[0]; const Value want_10130 = c.fn->held_()[1]; return Value(f339(c[0], arcs_10129, want_10130)); }
// bust 21722
Value f517(Value c2_11087, Value T5_11088, Value x_11089, Value y_11090, Value id_11091, Value look7_11092, Value o_11093) { Globals& G = *now_; if (missing(o_11093)) o_11093 = Value(object()); 
Value sk_11094 = ({ Value t6226 = G.SKIN3_882; element(t6226, ({ const Value t6224[] = {({ const Value t6225 = element(G.LOOK2_889, look7_11092); truthy(t6225) ? t6225 : get(G.LOOK2_889, NM(579), SITE(4013)); }), id_11091, Value(1.0)}; call(G.of_881, undefined, t6224, uint32_t(3)); })); }); Value k_11095 = ({ const Value t6227 = get(o_11093, NM(163), SITE(4014)); truthy(t6227) ? t6227 : Value(1.0); });
if (truthy(get(o_11093, NM(580), SITE(4015)))) {
{
(void)({ const Value t6230 = ({ const Value t6228[] = {({ const Value t6229[] = {G.SHIRT_884, id_11091, Value(2.0)}; call(G.of_881, undefined, t6229, uint32_t(3)); })}; call(T5_11088, undefined, t6228, uint32_t(1)); }); set(c2_11087, NM(27), t6230, SITE(4016)); t6230; });
(void)({ const Value t6231 = c2_11087; invoke(t6231, NM(179), SITE(4017), nullptr, uint32_t(0)); });
(void)({ const Value t6232 = c2_11087; ({ const Value t6233[] = {Value((num(x_11089) - 0.36)), Value((num(y_11090) - 0.75))}; invoke(t6232, NM(186), SITE(4018), t6233, uint32_t(2)); }); });
(void)({ const Value t6234 = c2_11087; ({ const Value t6235[] = {Value((num(x_11089) - 0.36)), Value((num(y_11090) - 0.16)), Value((num(x_11089) - 0.2)), Value((num(y_11090) - 0.12)), x_11089, Value((num(y_11090) - 0.1))}; invoke(t6234, NM(243), SITE(4019), t6235, uint32_t(6)); }); });
(void)({ const Value t6236 = c2_11087; ({ const Value t6237[] = {add(x_11089, Value(0.2)), Value((num(y_11090) - 0.12)), add(x_11089, Value(0.34)), Value((num(y_11090) - 0.2)), add(x_11089, Value(0.36)), Value((num(y_11090) - 0.75))}; invoke(t6236, NM(243), SITE(4020), t6237, uint32_t(6)); }); });
(void)({ const Value t6238 = c2_11087; invoke(t6238, NM(181), SITE(4021), nullptr, uint32_t(0)); });
(void)({ const Value t6240 = ({ const Value t6239[] = {sk_11094}; call(T5_11088, undefined, t6239, uint32_t(1)); }); set(c2_11087, NM(27), t6240, SITE(4022)); t6240; });
(void)({ const Value t6241 = c2_11087; invoke(t6241, NM(179), SITE(4023), nullptr, uint32_t(0)); });
(void)({ const Value t6242 = c2_11087; ({ const Value t6243[] = {x_11089, add(y_11090, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_874)}; invoke(t6242, NM(180), SITE(4024), t6243, uint32_t(7)); }); });
(void)({ const Value t6244 = c2_11087; invoke(t6244, NM(181), SITE(4025), nullptr, uint32_t(0)); });
(void)({ const Value t6246 = ({ const Value t6245[] = {TX(311)}; call(T5_11088, undefined, t6245, uint32_t(1)); }); set(c2_11087, NM(27), t6246, SITE(4026)); t6246; });
(void)({ const Value t6247 = c2_11087; const Value t6249 = get(t6247, NM(30), SITE(4027)); const double t6250 = (num(t6249) * 2.0); set(t6247, NM(30), Value(t6250), SITE(4028)); t6250; });
(void)({ const Value t6251 = c2_11087; invoke(t6251, NM(179), SITE(4029), nullptr, uint32_t(0)); });
(void)({ const Value t6252 = c2_11087; ({ const Value t6253[] = {Value((num(x_11089) - 0.03)), add(y_11090, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_874)}; invoke(t6252, NM(180), SITE(4030), t6253, uint32_t(7)); }); });
(void)({ const Value t6254 = c2_11087; invoke(t6254, NM(181), SITE(4031), nullptr, uint32_t(0)); });
(void)({ const Value t6255 = c2_11087; const Value t6257 = get(t6255, NM(30), SITE(4032)); const double t6258 = (num(t6257) / 2.0); set(t6255, NM(30), Value(t6258), SITE(4033)); t6258; });
return undefined;
}
}
if (equal(get(o_11093, NM(581), SITE(4034)), Value(2.0))) {
{
(void)({ const Value t6260 = ({ const Value t6259[] = {TX(299)}; call(T5_11088, undefined, t6259, uint32_t(1)); }); set(c2_11087, NM(27), t6260, SITE(4035)); t6260; });
(void)({ const Value t6261 = c2_11087; ({ const Value t6262[] = {Value((num(x_11089) - 0.3)), Value((num(y_11090) - 0.75)), Value(0.1), Value(0.52)}; invoke(t6261, NM(46), SITE(4036), t6262, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_11093, NM(581), SITE(4037)), Value(0.0))) {
{
(void)({ const Value t6264 = ({ const Value t6263[] = {TX(312)}; call(T5_11088, undefined, t6263, uint32_t(1)); }); set(c2_11087, NM(27), t6264, SITE(4038)); t6264; });
(void)({ const Value t6265 = c2_11087; invoke(t6265, NM(179), SITE(4039), nullptr, uint32_t(0)); });
(void)({ const Value t6266 = c2_11087; ({ const Value t6267[] = {Value((num(x_11089) - 0.34)), Value((num(y_11090) - 0.75))}; invoke(t6266, NM(186), SITE(4040), t6267, uint32_t(2)); }); });
(void)({ const Value t6268 = c2_11087; ({ const Value t6269[] = {Value((num(x_11089) - 0.36)), Value((num(y_11090) - 0.12))}; invoke(t6268, NM(185), SITE(4041), t6269, uint32_t(2)); }); });
(void)({ const Value t6270 = c2_11087; ({ const Value t6271[] = {Value((num(x_11089) - 0.36)), add(y_11090, Value(0.0)), Value((num(x_11089) - 0.26)), y_11090}; invoke(t6270, NM(242), SITE(4042), t6271, uint32_t(4)); }); });
(void)({ const Value t6272 = c2_11087; ({ const Value t6273[] = {Value((num(x_11089) - 0.16)), Value((num(y_11090) - 0.75))}; invoke(t6272, NM(185), SITE(4043), t6273, uint32_t(2)); }); });
(void)({ const Value t6274 = c2_11087; invoke(t6274, NM(181), SITE(4044), nullptr, uint32_t(0)); });
(void)({ const Value t6275 = c2_11087; invoke(t6275, NM(179), SITE(4045), nullptr, uint32_t(0)); });
(void)({ const Value t6276 = c2_11087; ({ const Value t6277[] = {Value((num(x_11089) - 0.25)), add(y_11090, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_874)}; invoke(t6276, NM(180), SITE(4046), t6277, uint32_t(7)); }); });
(void)({ const Value t6278 = c2_11087; invoke(t6278, NM(181), SITE(4047), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t6282 = ({ const Value t6279[] = {({ const Value t6281 = get(o_11093, NM(91), SITE(4048)); truthy(t6281) ? t6281 : ({ const Value t6280[] = {G.SHIRT_884, id_11091, Value(2.0)}; call(G.of_881, undefined, t6280, uint32_t(3)); }); })}; call(T5_11088, undefined, t6279, uint32_t(1)); }); set(c2_11087, NM(27), t6282, SITE(4049)); t6282; });
(void)({ const Value t6283 = c2_11087; invoke(t6283, NM(179), SITE(4050), nullptr, uint32_t(0)); });
(void)({ const Value t6284 = c2_11087; ({ const Value t6285[] = {Value((num(x_11089) - (0.2 * num(k_11095)))), Value((num(y_11090) - 0.7))}; invoke(t6284, NM(186), SITE(4051), t6285, uint32_t(2)); }); });
(void)({ const Value t6286 = c2_11087; ({ const Value t6287[] = {Value((num(x_11089) - (0.24 * num(k_11095)))), Value((num(y_11090) - 0.14)), Value((num(x_11089) - 0.07)), Value((num(y_11090) - 0.1))}; invoke(t6286, NM(242), SITE(4052), t6287, uint32_t(4)); }); });
(void)({ const Value t6288 = c2_11087; ({ const Value t6289[] = {add(x_11089, Value(0.06)), Value((num(y_11090) - 0.1))}; invoke(t6288, NM(185), SITE(4053), t6289, uint32_t(2)); }); });
(void)({ const Value t6290 = c2_11087; ({ const Value t6291[] = {add(x_11089, Value((0.2 * num(k_11095)))), Value((num(y_11090) - 0.16)), add(x_11089, Value((0.18 * num(k_11095)))), Value((num(y_11090) - 0.7))}; invoke(t6290, NM(242), SITE(4054), t6291, uint32_t(4)); }); });
(void)({ const Value t6292 = c2_11087; invoke(t6292, NM(181), SITE(4055), nullptr, uint32_t(0)); });
if (truthy(get(o_11093, NM(582), SITE(4056)))) {
{
(void)({ const Value t6293 = get(c2_11087, NM(27), SITE(4057)); set(c2_11087, NM(178), t6293, SITE(4058)); t6293; });
(void)({ const double t6294 = 0.085; set(c2_11087, NM(182), Value(t6294), SITE(4059)); t6294; });
(void)({ const Value t6295 = TX(91); set(c2_11087, NM(177), t6295, SITE(4060)); t6295; });
(void)({ const Value t6296[] = {c2_11087, listed({listed({x_11089, Value((num(y_11090) - 0.2))}), listed({add(x_11089, Value(0.17)), Value((num(y_11090) - 0.44))}), listed({add(x_11089, Value(0.42)), Value((num(y_11090) - 0.34))})})}; call(G.line2_888, undefined, t6296, uint32_t(2)); });
(void)({ const Value t6297 = c2_11087; invoke(t6297, NM(183), SITE(4061), nullptr, uint32_t(0)); });
(void)({ const Value t6299 = ({ const Value t6298[] = {TX(313)}; call(T5_11088, undefined, t6298, uint32_t(1)); }); set(c2_11087, NM(178), t6299, SITE(4062)); t6299; });
(void)({ const double t6300 = 0.04; set(c2_11087, NM(182), Value(t6300), SITE(4063)); t6300; });
(void)({ const Value t6301[] = {c2_11087, listed({listed({add(x_11089, Value(0.36)), Value((num(y_11090) - 0.5))}), listed({add(x_11089, Value(0.5)), Value((num(y_11090) - 0.2))})})}; call(G.line2_888, undefined, t6301, uint32_t(2)); });
(void)({ const Value t6302 = c2_11087; invoke(t6302, NM(183), SITE(4064), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6304 = ({ const Value t6303[] = {sk_11094}; call(T5_11088, undefined, t6303, uint32_t(1)); }); set(c2_11087, NM(27), t6304, SITE(4065)); t6304; });
(void)({ const Value t6305 = c2_11087; invoke(t6305, NM(179), SITE(4066), nullptr, uint32_t(0)); });
(void)({ const Value t6306 = c2_11087; ({ const Value t6307[] = {Value((num(x_11089) - 0.055)), Value((num(y_11090) - 0.13)), Value(0.1), Value(0.12)}; invoke(t6306, NM(244), SITE(4067), t6307, uint32_t(4)); }); });
(void)({ const Value t6308 = c2_11087; ({ const Value t6309[] = {add(x_11089, Value(0.01)), add(y_11090, Value(0.1)), Value((0.1 * num(k_11095))), Value((0.125 * num(k_11095))), Value((-0.12)), Value(0.0), Value(G.TAU12_874)}; invoke(t6308, NM(180), SITE(4068), t6309, uint32_t(7)); }); });
(void)({ const Value t6310 = c2_11087; invoke(t6310, NM(181), SITE(4069), nullptr, uint32_t(0)); });
(void)({ const Value t6311 = c2_11087; invoke(t6311, NM(179), SITE(4070), nullptr, uint32_t(0)); });
(void)({ const Value t6312 = c2_11087; ({ const Value t6313[] = {add(x_11089, Value((0.1 * num(k_11095)))), add(y_11090, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_874)}; invoke(t6312, NM(195), SITE(4071), t6313, uint32_t(5)); }); });
(void)({ const Value t6314 = c2_11087; invoke(t6314, NM(181), SITE(4072), nullptr, uint32_t(0)); });
(void)({ const Value t6317 = ({ const Value t6315[] = {({ const Value t6316[] = {G.HAIR2_883, id_11091, Value(3.0)}; call(G.of_881, undefined, t6316, uint32_t(3)); })}; call(T5_11088, undefined, t6315, uint32_t(1)); }); set(c2_11087, NM(27), t6317, SITE(4073)); t6317; });
(void)({ const Value t6318 = c2_11087; invoke(t6318, NM(179), SITE(4074), nullptr, uint32_t(0)); });
bool long5_11096 = less(({ const Value t6319[] = {Value(double(i32(num(id_11091)) | i32(0.0))), Value(55.0)}; call(G.hash_259, undefined, t6319, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t6320 = c2_11087; ({ const Value t6321[] = {x_11089, add(y_11090, Value(0.12)), Value((0.115 * num(k_11095))), Value(0.5), Value((M_PI * (long5_11096 ? 1.35 : 1.15)))}; invoke(t6320, NM(195), SITE(4075), t6321, uint32_t(5)); }); });
(void)({ const Value t6322 = c2_11087; ({ const Value t6323[] = {Value((num(x_11089) - 0.02)), add(y_11090, Value(0.09))}; invoke(t6322, NM(185), SITE(4076), t6323, uint32_t(2)); }); });
(void)({ const Value t6324 = c2_11087; invoke(t6324, NM(181), SITE(4077), nullptr, uint32_t(0)); });
if (long5_11096) {
{
(void)({ const Value t6325 = c2_11087; invoke(t6325, NM(179), SITE(4078), nullptr, uint32_t(0)); });
(void)({ const Value t6326 = c2_11087; ({ const Value t6327[] = {Value((num(x_11089) - 0.08)), Value((num(y_11090) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_874)}; invoke(t6326, NM(180), SITE(4079), t6327, uint32_t(7)); }); });
(void)({ const Value t6328 = c2_11087; invoke(t6328, NM(181), SITE(4080), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// corn 27761
Value w637(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8574 = (num(x_11923) - 0.02); double t8575 = (num(y_11924) - 0.02); f618(Value(t8574), Value(t8575), 0.05, 0.2, ({ const Value t8573[] = {TX(454)}; call(tint4_11915, undefined, t8573, uint32_t(1)); }), undefined, area5_11918); });
}
// trace_ 28697
Value f734(Value l_12242, Box* c2_12004) { 
(void)({ const Value t9739 = c2_12004->v; ({ const Value t9740[] = {element(element(l_12242, 0.0), 0.0), element(element(l_12242, 0.0), 1.0)}; invoke(t9739, NM(186), SITE(6358), t9740, uint32_t(2)); }); });
{ double i_12243 = 1.0;
for (; ({ double t9742 = i_12243; less(Value(t9742), lengthOf(l_12242, SITE(6359)), 2); }); (i_12243 = (i_12243 + 1.0))) {
{
Value a2_12244 = element(l_12242, ({ double t9743 = i_12243; Jmod(t9743, num(lengthOf(l_12242, SITE(6360)))); })); Value b_12245 = element(l_12242, ({ double t9744 = (i_12243 + 1.0); Jmod(t9744, num(lengthOf(l_12242, SITE(6361)))); }));
if ((i_12243 < 7.0)) {
(void)({ const Value t9745 = c2_12004->v; ({ const Value t9746[] = {element(a2_12244, 0.0), element(a2_12244, 1.0), Value((num(({ Value t9747 = element(a2_12244, 0.0); add(t9747, element(b_12245, 0.0)); })) / 2.0)), Value((num(({ Value t9748 = element(a2_12244, 1.0); add(t9748, element(b_12245, 1.0)); })) / 2.0))}; invoke(t9745, NM(242), SITE(6362), t9746, uint32_t(4)); }); });
} else {
(void)({ const Value t9749 = c2_12004->v; ({ const Value t9750[] = {element(a2_12244, 0.0), element(a2_12244, 1.0)}; invoke(t9749, NM(185), SITE(6363), t9750, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t9751 = c2_12004->v; invoke(t9751, NM(184), SITE(6364), nullptr, uint32_t(0)); });
return undefined;
}
// mane 28706
Value f735(bool far7_12246, Value other2_12029, Box* c2_12004, Value farLegs_12086, Value nearLegs_12087, bool young2_12015, double bob_12049, Value eat_12043, double tilt2_12054, double drop3_12051, bool fine_12019, bool near13_12020, Value R4_12059, Value crest2_12073, Value C6_12066, Value N8_12071, Value ha_12072, double hs_12069) { Globals& G = *now_; 
(void)({ Value t9754 = c2_12004->v; ({ const Value t9753 = ({ const Value t9752[] = {other2_12029, TX(551), Value((far7_12246 ? 0.34 : 0.0))}; call(G.blend3_1101, undefined, t9752, uint32_t(3)); }); set(t9754, NM(27), t9753, SITE(6365)); t9753; }); });
for (Walk t9755((far7_12246 ? farLegs_12086 : nearLegs_12087)); t9755.next();) { Value l_12247 = t9755.now();
if (!truthy(get(l_12247, NM(828), SITE(6366)))) {
{
const Value t9756 = listOf(listed({element(get(l_12247, NM(253), SITE(6367)), 0.0), element(get(l_12247, NM(253), SITE(6368)), 1.0), element(get(l_12247, NM(253), SITE(6369)), 2.0)})); Value a2_12248 = element(t9756, 0.0); Value b_12249 = element(t9756, 1.0); Value k2_12250 = element(t9756, 2.0); Value x2_12251 = ({ const Value t9757[] = {element(k2_12250, 0.0), element(element(get(l_12247, NM(253), SITE(6370)), 3.0), 0.0), Value(0.25)}; call(G.mix3_256, undefined, t9757, uint32_t(3)); }); Value y2_12252 = ({ const Value t9758[] = {element(k2_12250, 1.0), element(element(get(l_12247, NM(253), SITE(6371)), 3.0), 1.0), Value(0.25)}; call(G.mix3_256, undefined, t9758, uint32_t(3)); }); double w_12253 = (young2_12015 ? 0.7 : 1.0);
(void)({ const Value t9759 = c2_12004->v; invoke(t9759, NM(179), SITE(6372), nullptr, uint32_t(0)); });
(void)({ const Value t9760 = c2_12004->v; ({ const Value t9761[] = {element(a2_12248, 0.0), add(element(a2_12248, 1.0), Value(0.16))}; invoke(t9760, NM(186), SITE(6373), t9761, uint32_t(2)); }); });
(void)({ const Value t9762 = c2_12004->v; ({ const Value t9763[] = {Value((num(element(a2_12248, 0.0)) - 0.13)), add(element(a2_12248, 1.0), Value(0.12)), Value((num(element(b_12249, 0.0)) - (0.13 * w_12253))), element(b_12249, 1.0), Value((num(x2_12251) - (0.08 * w_12253))), add(y2_12252, Value(0.03))}; invoke(t9762, NM(243), SITE(6374), t9763, uint32_t(6)); }); });
(void)f733(listed({listed({Value((num(x2_12251) - (0.08 * w_12253))), add(y2_12252, Value(0.03))}), listed({add(x2_12251, Value((0.075 * w_12253))), add(y2_12252, Value(0.03))})}), (0.07 * w_12253), 0.05, c2_12004);
(void)({ const Value t9764 = c2_12004->v; ({ const Value t9765[] = {add(element(b_12249, 0.0), Value((0.13 * w_12253))), element(b_12249, 1.0), add(element(a2_12248, 0.0), Value(0.13)), add(element(a2_12248, 1.0), Value(0.12)), element(a2_12248, 0.0), add(element(a2_12248, 1.0), Value(0.16))}; invoke(t9764, NM(243), SITE(6375), t9765, uint32_t(6)); }); });
(void)({ const Value t9766 = c2_12004->v; invoke(t9766, NM(184), SITE(6376), nullptr, uint32_t(0)); });
(void)({ const Value t9767 = c2_12004->v; invoke(t9767, NM(181), SITE(6377), nullptr, uint32_t(0)); });
}
}
}
if (far7_12246) {
return undefined;
}
(void)({ const Value t9768 = c2_12004->v; invoke(t9768, NM(35), SITE(6378), nullptr, uint32_t(0)); });
(void)({ const Value t9769 = c2_12004->v; ({ const Value t9770[] = {Value(0.0), Value(bob_12049)}; invoke(t9769, NM(200), SITE(6379), t9770, uint32_t(2)); }); });
(void)({ const Value t9771[] = {c2_12004->v, glue({TX(582), other2_12029, TX(583), ({ const Value t9772 = eat_12043; ({ const Value t9773[] = {Value(3.0)}; invoke(t9772, NM(194), SITE(6380), t9773, uint32_t(1)); }); }), TX(583), ({ const Value t9774 = Value(tilt2_12054); ({ const Value t9775[] = {Value(3.0)}; invoke(t9774, NM(194), SITE(6381), t9775, uint32_t(1)); }); }), TX(583), ({ const Value t9776 = Value(drop3_12051); ({ const Value t9777[] = {Value(2.0)}; invoke(t9776, NM(194), SITE(6382), t9777, uint32_t(1)); }); }), TX(583), Value(young2_12015), Value(fine_12019), Value(near13_12020)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f745(Value(function(w736, "", 0, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), Value(bob_12049), other2_12029, R4_12059, Value(young2_12015), crest2_12073, C6_12066, Value(fine_12019), Value(drop3_12051), Value(near13_12020), N8_12071, ha_12072, Value(hs_12069)}, 2)), c2_12004)}; call(G.still4_1107, undefined, t9771, uint32_t(4)); });
(void)({ const Value t9778 = c2_12004->v; invoke(t9778, NM(40), SITE(6383), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 29686
Value f767(Value a2_12398, Value b_12399, Value c2_12364, Value bx3_12396, Value ct_12405, Value st4_12406, double by3_12403) { 
Value A3_12507 = f759(a2_12398, Value(0.0), bx3_12396, ct_12405, st4_12406, by3_12403); Value Z6_12508 = f759(Value((-num(a2_12398))), Value(0.0), bx3_12396, ct_12405, st4_12406, by3_12403); Value t_12509 = f759(Value(0.0), Value((num(b_12399) * 1.32)), bx3_12396, ct_12405, st4_12406, by3_12403); Value u_12510 = f759(Value(0.0), Value(((-num(b_12399)) * 1.32)), bx3_12396, ct_12405, st4_12406, by3_12403); Value a1_12511 = f759(a2_12398, Value((num(b_12399) * 1.05)), bx3_12396, ct_12405, st4_12406, by3_12403); Value a22_12512 = ({ double t11222 = (-num(a2_12398)); f759(Value(t11222), Value((num(b_12399) * 0.75)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value a3_12513 = f759(a2_12398, Value(((-num(b_12399)) * 1.1)), bx3_12396, ct_12405, st4_12406, by3_12403); Value a4_12514 = ({ double t11223 = (-num(a2_12398)); f759(Value(t11223), Value(((-num(b_12399)) * 0.75)), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ t_12509; undefined; });
(void)({ u_12510; undefined; });
(void)({ const Value t11224 = c2_12364; ({ Arr* t11225 = array(1); spread(t11225, A3_12507); const Value t11225r = invoke(t11224, NM(186), SITE(7288), t11225->a, uint32_t(t11225->n)); keep(t11225); t11225r; }); });
(void)({ const Value t11226 = c2_12364; ({ Arr* t11227 = array(4); t11227->push(element(a1_12511, 0.0)); t11227->push(element(a1_12511, 1.0)); spread(t11227, ({ double t11228 = (num(a2_12398) * 0.3); f759(Value(t11228), Value((num(b_12399) * 1.1)), bx3_12396, ct_12405, st4_12406, by3_12403); })); spread(t11227, f759(Value(((-num(a2_12398)) * 0.1)), b_12399, bx3_12396, ct_12405, st4_12406, by3_12403)); const Value t11227r = invoke(t11226, NM(243), SITE(7289), t11227->a, uint32_t(t11227->n)); keep(t11227); t11227r; }); });
(void)({ const Value t11229 = c2_12364; ({ Arr* t11230 = array(4); spread(t11230, ({ double t11231 = ((-num(a2_12398)) * 0.5); f759(Value(t11231), Value((num(b_12399) * 0.9)), bx3_12396, ct_12405, st4_12406, by3_12403); })); t11230->push(element(a22_12512, 0.0)); t11230->push(element(a22_12512, 1.0)); spread(t11230, Z6_12508); const Value t11230r = invoke(t11229, NM(243), SITE(7290), t11230->a, uint32_t(t11230->n)); keep(t11230); t11230r; }); });
(void)({ const Value t11232 = c2_12364; ({ Arr* t11233 = array(4); t11233->push(element(a4_12514, 0.0)); t11233->push(element(a4_12514, 1.0)); spread(t11233, ({ double t11234 = ((-num(a2_12398)) * 0.4); f759(Value(t11234), Value(((-num(b_12399)) * 1.05)), bx3_12396, ct_12405, st4_12406, by3_12403); })); spread(t11233, ({ double t11235 = (num(a2_12398) * 0.1); f759(Value(t11235), Value((-num(b_12399))), bx3_12396, ct_12405, st4_12406, by3_12403); })); const Value t11233r = invoke(t11232, NM(243), SITE(7291), t11233->a, uint32_t(t11233->n)); keep(t11233); t11233r; }); });
(void)({ const Value t11236 = c2_12364; ({ Arr* t11237 = array(4); spread(t11237, ({ double t11238 = (num(a2_12398) * 0.55); f759(Value(t11238), Value((-num(b_12399))), bx3_12396, ct_12405, st4_12406, by3_12403); })); t11237->push(element(a3_12513, 0.0)); t11237->push(element(a3_12513, 1.0)); spread(t11237, A3_12507); const Value t11237r = invoke(t11236, NM(243), SITE(7292), t11237->a, uint32_t(t11237->n)); keep(t11237); t11237r; }); });
(void)({ const Value t11239 = c2_12364; invoke(t11239, NM(184), SITE(7293), nullptr, uint32_t(0)); });
return undefined;
}
// function 31975
Value w839(const Call& c) { (void)c;     Value v_13158 = c[0]; 
return Value((num(v_13158) * 0.8));
}
// shopBack 32737
Value f878(Value K_13380, Value i_13381) { Globals& G = *now_; 
const Value t13627 = K_13380; needObject(t13627); Value c2_13382 = get(t13627, NM(159), SITE(8783)); Value world_13383 = get(t13627, NM(149), SITE(8784)); Value css12_13384 = get(t13627, NM(262), SITE(8785)); Value mixc17_13385 = get(t13627, NM(263), SITE(8786)); Value L3_13386 = get(t13627, NM(191), SITE(8787)); Value PX_13387 = get(t13627, NM(322), SITE(8788)); Value PY_13388 = get(t13627, NM(323), SITE(8789)); Value X02_13389 = get(t13627, NM(147), SITE(8790)); Value X12_13390 = get(t13627, NM(148), SITE(8791)); Value line8_13391 = get(t13627, NM(49), SITE(8792)); Value white2_13392 = get(t13627, NM(357), SITE(8793)); double a2_13393 = Jmax((({ Value t13628 = get(i_13381, NM(78), SITE(8794)); (num(t13628) - num(get(G.STOP_811, NM(130), SITE(8795)))); }) - 30.0), num(X02_13389)); double b_13394 = Jmin(num(add(({ Value t13629 = get(i_13381, NM(78), SITE(8796)); add(t13629, get(G.STOP_811, NM(130), SITE(8797))); }), Value(30.0))), num(X12_13390));
if ((b_13394 <= a2_13393)) {
return undefined;
}
Value XS_13395 = ({ const Value t13630 = K_13380; ({ const Value t13631[] = {Value(a2_13393), Value(b_13394), Value(3.0)}; invoke(t13630, NM(393), SITE(8798), t13631, uint32_t(3)); }); }); double n3_13396 = (num(lengthOf(XS_13395, SITE(8799))) - 1.0);
Value near13_13397 = Value(function(w879, "near13", 1, {i_13381}, 2)); Value far7_13398 = Value(function(w880, "far7", 1, {i_13381}, 2));
(void)f815(K_13380, i_13381, XS_13395);
Value tar5_13400 = ({ const Value t13632[] = {({ const Value t13633 = L3_13386; ({ const Value t13634[] = {({ const Value t13638 = ({ Value t13636; t13636 = ({ const Value t13637 = get(get(get(K_13380, NM(149), SITE(8800)), NM(79), SITE(8801)), NM(551), SITE(8802)); if (t13637.none()) goto L13635; get(t13637, NM(391), SITE(8803)); }); L13635: t13636; }); truthy(t13638) ? t13638 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13633, NM(296), SITE(8804), t13634, uint32_t(1)); }); }), get(get(K_13380, NM(191), SITE(8805)), NM(49), SITE(8806)), Value(0.08)}; call(mixc17_13385, undefined, t13632, uint32_t(3)); });
(void)({ const Value t13639 = c2_13382; invoke(t13639, NM(179), SITE(8807), nullptr, uint32_t(0)); });
(void)f881(near13_13397, undefined, n3_13396, XS_13395, c2_13382, PX_13387, PY_13388, world_13383);
(void)f881(far7_13398, Value(true), n3_13396, XS_13395, c2_13382, PX_13387, PY_13388, world_13383);
(void)({ const Value t13640 = c2_13382; invoke(t13640, NM(184), SITE(8808), nullptr, uint32_t(0)); });
(void)({ const Value t13645 = ({ const Value t13641[] = {(less(white2_13392, Value(0.3), 1) ? ({ const Value t13642[] = {tar5_13400, ({ const Value t13643 = L3_13386; ({ const Value t13644[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13643, NM(296), SITE(8809), t13644, uint32_t(1)); }); }), Value((0.25 * num(white2_13392)))}; call(mixc17_13385, undefined, t13642, uint32_t(3)); }) : tar5_13400)}; call(css12_13384, undefined, t13641, uint32_t(1)); }); set(c2_13382, NM(27), t13645, SITE(8810)); t13645; });
(void)({ const Value t13646 = c2_13382; invoke(t13646, NM(181), SITE(8811), nullptr, uint32_t(0)); });
if (less(get(get(K_13380, NM(150), SITE(8812)), NM(519), SITE(8813)), Value(0.05), 1)) {
{
(void)({ const Value t13649 = ({ const Value t13647[] = {({ const Value t13648[] = {get(L3_13386, NM(302), SITE(8814)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13385, undefined, t13648, uint32_t(3)); }), Value((0.24 * num(get(get(K_13380, NM(150), SITE(8815)), NM(519), SITE(8816)))))}; call(css12_13384, undefined, t13647, uint32_t(2)); }); set(c2_13382, NM(27), t13649, SITE(8817)); t13649; });
(void)({ const Value t13650 = c2_13382; invoke(t13650, NM(181), SITE(8818), nullptr, uint32_t(0)); });
}
}
Value mark2_13401 = ({ const Value t13651[] = {get(L3_13386, NM(49), SITE(8819)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_13385, undefined, t13651, uint32_t(3)); });
(void)f882(Value(function(w883, "", 1, {near13_13397, i_13381}, 2)), 0.75, 1.4, c2_13382, n3_13396, XS_13395, PX_13387, PY_13388, world_13383, css12_13384, mark2_13401);
(void)f882(Value(function(w884, "", 1, {far7_13398, i_13381}, 2)), 0.45, 1.0, c2_13382, n3_13396, XS_13395, PX_13387, PY_13388, world_13383, css12_13384, mark2_13401);
Value slab3_13403 = Value(function(w885, "slab3", 5, {X02_13389, X12_13390, c2_13382, PX_13387, PY_13388, world_13383, css12_13384}, 2));
(void)({ double t13655 = (num(get(i_13381, NM(78), SITE(8820))) - 17.0); Value t13656 = add(get(i_13381, NM(78), SITE(8821)), Value(17.0)); f885(Value(t13655), t13656, Value(11.45), Value(23.9), ({ const Value t13652[] = {({ const Value t13653 = L3_13386; ({ const Value t13654[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t13653, NM(296), SITE(8822), t13654, uint32_t(1)); }); }), get(L3_13386, NM(79), SITE(8823)), Value(0.1)}; call(mixc17_13385, undefined, t13652, uint32_t(3)); }), undefined, X02_13389, X12_13390, c2_13382, PX_13387, PY_13388, world_13383, css12_13384); });
if (less(get(L3_13386, NM(223), SITE(8824)), Value(0.01), 1)) {
{
(void)({ double t13657 = (num(get(i_13381, NM(78), SITE(8825))) - 19.0); Value t13658 = add(get(i_13381, NM(78), SITE(8826)), Value(19.0)); Value t13659 = listed({Value(255.0), Value(226.0), Value(178.0)}); f885(Value(t13657), t13658, Value(13.9), Value(23.4), t13659, Value((0.2 * num(get(L3_13386, NM(223), SITE(8827))))), X02_13389, X12_13390, c2_13382, PX_13387, PY_13388, world_13383, css12_13384); });
(void)({ double t13660 = (num(get(i_13381, NM(78), SITE(8828))) - 19.0); Value t13661 = add(get(i_13381, NM(78), SITE(8829)), Value(19.0)); Value t13662 = listed({Value(255.0), Value(226.0), Value(178.0)}); f885(Value(t13660), t13661, Value(11.45), Value(13.9), t13662, Value((0.1 * num(get(L3_13386, NM(223), SITE(8830))))), X02_13389, X12_13390, c2_13382, PX_13387, PY_13388, world_13383, css12_13384); });
}
}
(void)({ Value t13663 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f886(K_13380, i_13381, slab3_13403, mark2_13401, t13663, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_13426 = 0.0;
for (; ({ double t13665 = q2_13426; less(Value(t13665), get(G.STOP_811, NM(917), SITE(8831)), 0); }); (q2_13426 = (q2_13426 + 1.0))) {
{
Value X_13427 = ({ const Value t13666[] = {i_13381, Value(q2_13426)}; call(G.dockAt_817, undefined, t13666, uint32_t(2)); });
for (Walk t13667(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t13667.next();) { const Value t13668 = listOf(t13667.now()); Value za_13428 = element(t13668, 0.0); Value zb_13429 = element(t13668, 1.0);
(void)({ double t13669 = (num(X_13427) - 2.7); f885(Value(t13669), add(X_13427, Value(2.7)), za_13428, zb_13429, mark2_13401, Value(0.55), X02_13389, X12_13390, c2_13382, PX_13387, PY_13388, world_13383, css12_13384); });
}
}
} }
return undefined;
}
Value w878(const Call& c) { (void)c;  return Value(f878(c[0], c[1])); }
// function 34211
Value w995(const Call& c) { (void)c;     Value a2_13953 = c[0]; 
return ({ const Value t15186 = a2_13953; ({ const Value t15187[] = {Value(1.0), made(SHAPE(208), {Value(1.7)})}; invoke(t15186, NM(964), SITE(9712), t15187, uint32_t(2)); }); });
}
// function 34362
Value w1027(const Call& c) { (void)c;     Value S37_14018 = c[0]; 
return ({ Obj* t15532 = object(5); copyInto(t15532, ({ const Value t15533 = S37_14018; ({ const Value t15534[] = {TX(766)}; invoke(t15533, NM(949), SITE(9939), t15534, uint32_t(1)); }); })); t15532->put(NM(103), Value(2.0)); t15532->put(NM(104), TX(1068)); t15532->put(NM(93), Value(1.0)); t15532->put(NM(697), TX(414)); Value{t15532}; });
}
// function 35650
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_14448 = c.fn->held_()[0]; const Value S37_14443 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18390 = o_14448; ({ const Value t18391[] = {add(get(S37_14443, NM(7), SITE(11873)), Value(2.0)), get(S37_14443, NM(138), SITE(11874))}; invoke(t18390, NM(958), SITE(11875), t18391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18392 = o_14448; ({ const Value t18393[] = {TX(856), Value(2.0)}; invoke(t18392, NM(962), SITE(11876), t18393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18394 = o_14448; invoke(t18394, NM(964), SITE(11877), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36350
Value w1300(const Call& c) { (void)c;   const Value S37_14606 = c.fn->held_()[0];  Value m3_14611 = c[0]; Value i_14612 = c[1]; 
return ({ const Value t19860 = m3_14611; ({ const Value t19861[] = {Value(({ double t19862 = (num(get(S37_14606, NM(7), SITE(12922))) - 0.3); (t19862 + (num(i_14612) * 0.5)); })), get(m3_14611, NM(138), SITE(12923)), made(SHAPE(208), {Value(3.2)})}; invoke(t19860, NM(958), SITE(12924), t19861, uint32_t(3)); }); });
}
// function 36373
Value w1303(const Call& c) { (void)c;   const Value S37_14606 = c.fn->held_()[0];  Value m3_14617 = c[0]; Value i_14618 = c[1]; 
return ({ const Value t19870 = Value(function(w1304, "", 0, {S37_14606, i_14618, m3_14617}, 0)); call(t19870, undefined, nullptr, uint32_t(0)); });
}
// function 36938
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_14797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_14795 = c.fn->held_()[1]; const Value b_14796 = c.fn->held_()[2];  
while (truthy(on13_14797->v)) {
{
(void)({ const Value t20996 = l_14795; ({ const Value t20997[] = {Value(function(w1378, "", 2, {b_14796}, 2))}; invoke(t20996, NM(21), SITE(13620), t20997, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37348
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14947 = c[0]; 
Value T5_14948 = ({ const Value t21834 = get(S37_14947, NM(909), SITE(14182)); ({ const Value t21835[] = {S37_14947, get(S37_14947, NM(7), SITE(14183))}; invoke(t21834, NM(999), SITE(14184), t21835, uint32_t(2)); }); });
if (!truthy(T5_14948)) {
co_return undefined;
}
Value m3_14949 = ({ const Value t21836 = S37_14947; ({ const Value t21837[] = {({ const Value t21838 = S37_14947; ({ const Value t21839[] = {TX(991), TX(766)}; invoke(t21838, NM(959), SITE(14185), t21839, uint32_t(2)); }); }), TX(13)}; invoke(t21836, NM(960), SITE(14186), t21837, uint32_t(2)); }); }); Value k_14950 = ({ const Value t21840 = S37_14947; ({ const Value t21841[] = {TX(1224), TX(13)}; invoke(t21840, NM(960), SITE(14187), t21841, uint32_t(2)); }); }); const Value t21843 = listOf(({ const Value t21842[] = {T5_14948}; call(G.seats_1354, undefined, t21842, uint32_t(1)); })); Value p_14951 = element(t21843, 0.0); Value q2_14952 = element(t21843, 1.0);
(void)({ const Value t21844 = ({ 0.0; undefined; }); set(m3_14949, NM(58), t21844, SITE(14188)); t21844; });
(void)({ const Value t21845 = k_14950; const Value t21847 = get(t21845, NM(7), SITE(14189)); const double t21848 = (num(t21847) - 0.7); set(t21845, NM(7), Value(t21848), SITE(14190)); t21848; });
(void)(co_await Each{({ const Value t21849 = S37_14947; ({ const Value t21850[] = {({ const Value t21851 = m3_14949; ({ const Value t21852[] = {element(p_14951, 0.0), element(p_14951, 1.0), G.slow2_1360}; invoke(t21851, NM(958), SITE(14191), t21852, uint32_t(3)); }); }), ({ const Value t21853 = k_14950; ({ const Value t21854[] = {add(get(T5_14948, NM(7), SITE(14192)), Value(1.7)), Value((G.TZ_1320 - 0.3)), G.slow2_1360}; invoke(t21853, NM(958), SITE(14193), t21854, uint32_t(3)); }); })}; invoke(t21849, NM(299), SITE(14194), t21850, uint32_t(2)); }); })});
(void)({ const Value t21855 = element(p_14951, 2.0); set(m3_14949, NM(144), t21855, SITE(14195)); t21855; });
(void)({ const Value t21857 = ({ const Value t21856 = TX(969); set(m3_14949, NM(143), t21856, SITE(14196)); t21856; }); set(m3_14949, NM(486), t21857, SITE(14197)); t21857; });
(void)({ const double t21858 = (-1.0); set(k_14950, NM(144), Value(t21858), SITE(14198)); t21858; });
{ double i_14953 = 0.0;
for (; (i_14953 < 4.0); (i_14953 = (i_14953 + 1.0))) {
{
(void)(co_await Each{({ const Value t21860 = S37_14947; ({ const Value t21861[] = {({ const Value t21862 = m3_14949; ({ const Value t21863[] = {({ const Value t21864 = S37_14947; ({ const Value t21865[] = {TX(1375), TX(1114), TX(969)}; invoke(t21864, NM(959), SITE(14199), t21865, uint32_t(3)); }); }), Value(4.0), made(SHAPE(122), {TX(787), TX(1376)})}; invoke(t21862, NM(962), SITE(14200), t21863, uint32_t(3)); }); }), ({ const Value t21866 = k_14950; ({ const Value t21867[] = {({ const Value t21868 = S37_14947; ({ const Value t21869[] = {TX(1054), TX(715), TX(885), TX(212)}; invoke(t21868, NM(959), SITE(14201), t21869, uint32_t(4)); }); }), Value(4.0), made(SHAPE(122), {(truthy(({ const Value t21870 = S37_14947; ({ const Value t21871[] = {Value(0.5)}; invoke(t21870, NM(253), SITE(14202), t21871, uint32_t(1)); }); })) ? TX(787) : ({ 0.0; undefined; })), TX(1377)})}; invoke(t21866, NM(962), SITE(14203), t21867, uint32_t(3)); }); })}; invoke(t21860, NM(299), SITE(14204), t21861, uint32_t(2)); }); })});
if (truthy(({ const Value t21872 = S37_14947; ({ const Value t21873[] = {Value(0.6)}; invoke(t21872, NM(253), SITE(14205), t21873, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21874[] = {S37_14947, k_14950, ({ Value t21877 = get(T5_14948, NM(7), SITE(14206)); add(t21877, ({ const Value t21875 = S37_14947; ({ const Value t21876[] = {Value(1.7), Value(3.2)}; invoke(t21875, NM(145), SITE(14207), t21876, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6527, undefined, t21874, uint32_t(4)); })});
}
}
} }
(void)({ q2_14952; undefined; });
(void)({ const double t21878 = 0.0; set(m3_14949, NM(486), Value(t21878), SITE(14208)); t21878; });
(void)({ const Value t21879 = TX(70); set(m3_14949, NM(143), t21879, SITE(14209)); t21879; });
(void)(co_await Each{({ const Value t21880 = m3_14949; ({ const Value t21881[] = {add(get(T5_14948, NM(7), SITE(14210)), Value(1.2)), Value(24.2), G.slow2_1360}; invoke(t21880, NM(958), SITE(14211), t21881, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21882 = S37_14947; ({ const Value t21883[] = {({ const Value t21884 = m3_14949; ({ const Value t21885[] = {Value(1.0), G.slow2_1360}; invoke(t21884, NM(964), SITE(14212), t21885, uint32_t(2)); }); }), ({ const Value t21886 = k_14950; ({ const Value t21887[] = {Value(1.0), G.slow2_1360}; invoke(t21886, NM(964), SITE(14213), t21887, uint32_t(2)); }); })}; invoke(t21882, NM(299), SITE(14214), t21883, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37545
Value w1441(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15010 = c.fn->held_()[0];  Value q2_15014 = c[0]; Value i_15015 = c[1]; 
return ({ const Value t22365[] = {S37_15010, q2_15014, Value(({ double t22366 = (num(get(q2_15014, NM(7), SITE(14497))) - 0.12); (t22366 - (num(i_15015) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_15015) * 0.01)))}; call(G.lob_6526, undefined, t22365, uint32_t(5)); });
}
// round2 39512
Value f1551(Value x02_15351, Value z0_15352, Value pts3_15353) { Globals& G = *now_; 
{
Value last4_15358 = ({ Value t24199 = pts3_15353; element(t24199, (num(lengthOf(pts3_15353, SITE(15725))) - 1.0)); }); Value t0_15360 = f1552(x02_15351, z0_15352); Value t1_15361 = ({ Value t24200 = element(last4_15358, 0.0); f1552(t24200, element(last4_15358, 1.0)); });
if (((!equal(t0_15360, ({ 0.0; undefined; })) || !equal(t1_15361, ({ 0.0; undefined; }))) && !(equal(t0_15360, t1_15361) && less(({ const Value t24201[] = {Value((num(element(last4_15358, 0.0)) - num(x02_15351))), Value((num(element(last4_15358, 1.0)) - num(z0_15352)))}; call(G.hypot4_1388, undefined, t24201, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_15353 = ({ const Value t24202 = pts3_15353; invoke(t24202, NM(231), SITE(15726), nullptr, uint32_t(0)); }));
if (!equal(t1_15361, ({ 0.0; undefined; }))) {
(void)({ const Value t24203 = pts3_15353; ({ Arr* t24204 = array(3); t24204->push(Value((-1.0))); t24204->push(Value(0.0)); spread(t24204, ({ Value t24205 = element(last4_15358, 0.0); f1554(t1_15361, t24205, element(last4_15358, 1.0)); })); const Value t24204r = invoke(t24203, NM(343), SITE(15727), t24204->a, uint32_t(t24204->n)); keep(t24204); t24204r; }); });
}
if (!equal(t0_15360, ({ 0.0; undefined; }))) {
(void)({ const Value t24206 = pts3_15353; ({ Arr* t24207 = array(1); spread(t24207, ({ const Value t24208 = f1554(t0_15360, x02_15351, z0_15352); invoke(t24208, NM(221), SITE(15728), nullptr, uint32_t(0)); })); const Value t24207r = invoke(t24206, NM(1015), SITE(15729), t24207->a, uint32_t(t24207->n)); keep(t24207); t24207r; }); });
}
}
}
}
{
Value l_15369 = Value(array());
Box* x2_15370 = box(x02_15351); Value z2_15371 = z0_15352;
for (Walk t24209(pts3_15353); t24209.next();) { const Value t24210 = listOf(t24209.now()); Value X_15372 = element(t24210, 0.0); Value Z6_15373 = element(t24210, 1.0); Value o_15374 = tail(t24210, 2);
{
if (((((less(({ const Value t24211[] = {z2_15371, Z6_15373}; call(G.min7_1386, undefined, t24211, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t24212[] = {z2_15371, Z6_15373}; call(G.max7_1387, undefined, t24212, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t24213[] = {Value((num(X_15372) - num(x2_15370->v)))}; call(G.abs6_1385, undefined, t24213, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t24214[] = {x2_15370->v, X_15372}; call(G.min7_1386, undefined, t24214, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t24215[] = {x2_15370->v, X_15372}; call(G.max7_1387, undefined, t24215, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_15375 = ({ const Value t24216 = G.GAPS_1394; ({ const Value t24217[] = {Value(function(w1555, "", 2, {Value(reinterpret_cast<uint64_t>(x2_15370), 0), X_15372}, 2))}; invoke(t24216, NM(469), SITE(15730), t24217, uint32_t(1)); }); });
(void)({ const Value t24218 = l_15369; ({ const Value t24219[] = {listed({g_15375, z2_15371}), listed({g_15375, Z6_15373})}; invoke(t24218, NM(2), SITE(15731), t24219, uint32_t(2)); }); });
}
}
(void)({ const Value t24220 = l_15369; ({ const Value t24221[] = {({ Arr* t24222 = array(3); t24222->push(X_15372); t24222->push(Z6_15373); spread(t24222, o_15374); Value{t24222}; })}; invoke(t24220, NM(2), SITE(15732), t24221, uint32_t(1)); }); });
(void)(x2_15370->v = X_15372);
(void)(z2_15371 = Z6_15373);
}
}
(void)(pts3_15353 = l_15369);
}
Value out10_15354 = Value(array());
Box* x_15356 = box(x02_15351); Box* z_15357 = box(z0_15352);
for (Walk t24223(pts3_15353); t24223.next();) { Value p_15379 = t24223.now();
{
const Value t24224 = listOf(p_15379); Value X_15380 = element(t24224, 0.0); Value Z6_15381 = element(t24224, 1.0); Value lo_15382 = ({ const Value t24225[] = {x_15356->v, X_15380}; call(G.min7_1386, undefined, t24225, uint32_t(2)); }); Value hi_15383 = ({ const Value t24226[] = {x_15356->v, X_15380}; call(G.max7_1387, undefined, t24226, uint32_t(2)); });
if ((((less(z_15357->v, Value(24.75), 1) || less(Z6_15381, Value(24.75), 1)) && less(hi_15383, add(get(G.H_1395, NM(125), SITE(15733)), Value(0.1)), 1)) && less(lo_15382, Value((num(get(G.H_1395, NM(126), SITE(15734))) - 0.1)), 0))) {
{

if (less(({ const Value t24227[] = {f1557(get(G.H_1395, NM(125), SITE(15735)), X_15380, x_15356, z_15357, Z6_15381), f1557(get(G.H_1395, NM(126), SITE(15736)), X_15380, x_15356, z_15357, Z6_15381), ((({ Value t24228 = x_15356->v; less(t24228, get(G.H_1395, NM(125), SITE(15737)), 1); }) && ({ Value t24229 = x_15356->v; less(t24229, get(G.H_1395, NM(126), SITE(15738)), 0); })) ? z_15357->v : Value(0.0)), ((less(X_15380, get(G.H_1395, NM(125), SITE(15739)), 1) && less(X_15380, get(G.H_1395, NM(126), SITE(15740)), 0)) ? Z6_15381 : Value(0.0))}; call(G.max7_1387, undefined, t24227, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_15386 = f1556(x_15356->v); Value q2_15387 = f1556(X_15380);
if ((less(z_15357->v, Value(24.75), 1) && (!equal(p2_15386, q2_15387) || (({ Value t24230 = x_15356->v; less(t24230, get(G.H_1395, NM(125), SITE(15741)), 1); }) && ({ Value t24231 = x_15356->v; less(t24231, get(G.H_1395, NM(126), SITE(15742)), 0); }))))) {
(void)({ const Value t24232 = out10_15354; ({ const Value t24233[] = {listed({p2_15386, get(G.H_1395, NM(138), SITE(15743))})}; invoke(t24232, NM(2), SITE(15744), t24233, uint32_t(1)); }); });
}
if ((less(Z6_15381, Value(24.75), 1) && (!equal(p2_15386, q2_15387) || (less(z_15357->v, Value(24.75), 2) && (({ Value t24234 = x_15356->v; less(t24234, get(G.H_1395, NM(125), SITE(15745)), 1); }) && ({ Value t24235 = x_15356->v; less(t24235, get(G.H_1395, NM(126), SITE(15746)), 0); })))))) {
(void)({ const Value t24236 = out10_15354; ({ const Value t24237[] = {listed({q2_15387, get(G.H_1395, NM(138), SITE(15747))})}; invoke(t24236, NM(2), SITE(15748), t24237, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t24238 = out10_15354; ({ const Value t24239[] = {p_15379}; invoke(t24238, NM(2), SITE(15749), t24239, uint32_t(1)); }); });
(void)(x_15356->v = X_15380);
(void)(z_15357->v = Z6_15381);
}
}
return out10_15354;
}
// fly 41361
Value f1577(Value K_15524, Value g_15525) { Globals& G = *now_; 
const Value t24611 = K_15524; needObject(t24611); Value c2_15526 = get(t24611, NM(159), SITE(16068)); Value PX_15527 = get(t24611, NM(322), SITE(16069)); Value PY_15528 = get(t24611, NM(323), SITE(16070)); Value css12_15529 = get(t24611, NM(262), SITE(16071)); Value mixc17_15530 = get(t24611, NM(263), SITE(16072)); Value L3_15531 = get(t24611, NM(191), SITE(16073)); Value f3_15532 = get(t24611, NM(201), SITE(16074)); Value dz_15533 = get(t24611, NM(313), SITE(16075)); Value time_15534 = get(t24611, NM(153), SITE(16076)); Value q2_15535 = get(g_15525, NM(1029), SITE(16077)); double m3_15536 = (num(f3_15532) / num(add(get(g_15525, NM(138), SITE(16078)), dz_15533))); double air_15537 = (1.0 - std::exp(({ double t24612 = ((-3.912) * num(get(g_15525, NM(138), SITE(16079)))); (t24612 / num(get(get(K_15524, NM(150), SITE(16080)), NM(204), SITE(16081)))); }))); Value col_15538 = Value(function(w1578, "col", 1, {css12_15529, mixc17_15530, L3_15531, Value(air_15537)}, 2));
if (truthy(get(q2_15535, NM(1030), SITE(16082)))) {
{
{ double i_15543 = 0.0;
for (; ({ double t24614 = i_15543; less(Value(t24614), get(g_15525, NM(145), SITE(16083)), 0); }); (i_15543 = (i_15543 + 1.0))) {
{
Value a2_15544 = ({ Value t24615 = get(g_15525, NM(125), SITE(16084)); add(t24615, Value((i_15543 * 2.1))); }); Value x_15545 = ({ const Value t24616[] = {({ Value t24618 = f1579(i_15543, g_15525, q2_15535); add(t24618, Value(({ double t24617 = (std::cos(num(a2_15544)) * num(get(g_15525, NM(120), SITE(16085)))); (t24617 * num(get(g_15525, NM(159), SITE(16086)))); }))); }), get(g_15525, NM(138), SITE(16087))}; call(PX_15527, undefined, t24616, uint32_t(2)); }); Value y_15546 = ({ const Value t24619[] = {({ Value t24623 = get(g_15525, NM(220), SITE(16088)); add(t24623, Value((({ double t24622 = (num(({ const Value t24620[] = {get(g_15525, NM(50), SITE(16089)), Value(i_15543), Value(2.0)}; call(G.hash_259, undefined, t24620, uint32_t(3)); })) - 0.5); (t24622 * num(({ const Value t24621 = get(q2_15535, NM(484), SITE(16090)); truthy(t24621) ? t24621 : Value(0.0); }))); }) * 0.3))); }), get(g_15525, NM(138), SITE(16091))}; call(PY_15528, undefined, t24619, uint32_t(2)); }); Value dir_15547 = (less(get(g_15525, NM(159), SITE(16095)), Value(0.5), 1) ? Value(({ double t24624 = ((((-std::sin(num(a2_15544))) * num(get(g_15525, NM(573), SITE(16092)))) >= 0.0) ? 1.0 : (-1.0)); (t24624 * (less(get(g_15525, NM(144), SITE(16093)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_15525, NM(144), SITE(16094)));
(void)({ const Value t24625 = G.CRAFT_1435; const Value t24626 = element(t24625, get(q2_15535, NM(1030), SITE(16096))); ({ const Value t24627[] = {c2_15526, x_15545, y_15546, Value(m3_15536), dir_15547, made(SHAPE(310), {add(time_15534, Value(i_15543)), col_15538, ({ const Value t24628[] = {({ const Value t24629[] = {({ const Value t24630[] = {get(K_15524, NM(49), SITE(16097)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15530, undefined, t24630, uint32_t(3)); }), get(L3_15531, NM(302), SITE(16098)), Value((air_15537 * 0.8))}; call(mixc17_15530, undefined, t24629, uint32_t(3)); }), Value(0.9)}; call(css12_15529, undefined, t24628, uint32_t(2)); }), get(L3_15531, NM(223), SITE(16099)), Value((num(get(g_15525, NM(159), SITE(16100))) * std::fabs(std::cos(num(a2_15544))))), ({ const Value t24631[] = {get(g_15525, NM(50), SITE(16101)), Value(i_15543), Value(3.0)}; call(G.hash_259, undefined, t24631, uint32_t(3)); }), css12_15529})}; call(t24626, t24625, t24627, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t24632 = c2_15526; invoke(t24632, NM(179), SITE(16102), nullptr, uint32_t(0)); });
double R4_15540 = ({ double t24633 = (num(get(q2_15535, NM(157), SITE(16103))) * m3_15536); (t24633 * (less(get(g_15525, NM(138), SITE(16104)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_15548 = 0.0;
for (; ({ double t24635 = i_15548; less(Value(t24635), get(g_15525, NM(145), SITE(16105)), 0); }); (i_15548 = (i_15548 + 1.0))) {
{
Value x_15549 = undefined; Value y_15550 = undefined; double bank7_15551 = 0.0; Value way3_15552 = get(g_15525, NM(144), SITE(16106));
Value h1_15553 = ({ const Value t24636[] = {get(g_15525, NM(50), SITE(16107)), Value(i_15548)}; call(G.hash_259, undefined, t24636, uint32_t(2)); }); Value h22_15554 = ({ const Value t24637[] = {get(g_15525, NM(50), SITE(16108)), Value(i_15548), Value(2.0)}; call(G.hash_259, undefined, t24637, uint32_t(3)); }); Value t_15555 = ({ Value t24638 = get(g_15525, NM(152), SITE(16109)); add(t24638, Value((num(h22_15554) * 9.0))); });
if (truthy(({ const Value t24639 = get(q2_15535, NM(862), SITE(16110)); truthy(t24639) ? t24639 : get(q2_15535, NM(49), SITE(16111)); }))) {
{
double e_15558 = double(i32((i_15548 + 1.0)) >> (u32(1.0) & 31)); double s2_15559 = (truthy(double(i32(i_15548) & i32(1.0))) ? 1.0 : (-1.0)); double far7_15560 = (truthy(get(q2_15535, NM(49), SITE(16112))) ? i_15548 : e_15558);
(void)(x_15549 = ({ const Value t24640[] = {Value(({ Value t24643 = get(g_15525, NM(113), SITE(16113)); (num(t24643) - ({ double t24642 = ({ double t24641 = ((num(get(g_15525, NM(144), SITE(16114))) * far7_15560) * 2.1); (t24641 * num(get(q2_15535, NM(157), SITE(16115)))); }); (t24642 * (truthy(get(q2_15535, NM(49), SITE(16116))) ? 1.3 : 1.25)); })); })), get(g_15525, NM(138), SITE(16117))}; call(PX_15527, undefined, t24640, uint32_t(2)); }));
(void)(y_15550 = ({ const Value t24644[] = {({ Value t24648 = get(g_15525, NM(220), SITE(16118)); add(t24648, Value((truthy(get(q2_15535, NM(49), SITE(16120))) ? (0.5 * std::sin(({ double t24645 = (num(time_15534) * 0.9); (t24645 - (i_15548 * 0.5)); }))) : ({ double t24647 = ((((s2_15559 * e_15558) * 0.42) * num(get(q2_15535, NM(157), SITE(16119)))) * 1.6); (t24647 + (0.25 * std::sin(({ double t24646 = (num(time_15534) * 0.8); (t24646 + i_15548); })))); })))); }), get(g_15525, NM(138), SITE(16121))}; call(PY_15528, undefined, t24644, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_15535, NM(1032), SITE(16122)))) {
{
Value a2_15561 = ({ Value t24649 = get(g_15525, NM(125), SITE(16123)); add(t24649, Value((num(h1_15553) * 6.0))); });
(void)(x_15549 = ({ const Value t24650[] = {({ Value t24654 = ({ double t24652 = ({ Value t24651 = f1579(i_15548, g_15525, q2_15535); (num(t24651) * (less(get(g_15525, NM(145), SITE(16124)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t24652), (less(get(g_15525, NM(145), SITE(16126)), Value(1.0), 1) ? Value(0.0) : get(g_15525, NM(113), SITE(16125)))); }); add(t24654, Value(({ double t24653 = (std::cos(num(a2_15561)) * num(get(g_15525, NM(120), SITE(16127)))); (t24653 * num(get(g_15525, NM(159), SITE(16128)))); }))); }), get(g_15525, NM(138), SITE(16129))}; call(PX_15527, undefined, t24650, uint32_t(2)); }));
(void)(y_15550 = ({ const Value t24655[] = {({ Value t24658 = ({ Value t24656 = get(g_15525, NM(220), SITE(16130)); add(t24656, Value((i_15548 * 5.0))); }); add(t24658, Value(({ double t24657 = ((std::sin(num(a2_15561)) * num(get(g_15525, NM(120), SITE(16131)))) * 0.16); (t24657 * num(get(g_15525, NM(159), SITE(16132)))); }))); }), get(g_15525, NM(138), SITE(16133))}; call(PY_15528, undefined, t24655, uint32_t(2)); }));
(void)(bank7_15551 = (((-std::sin(num(a2_15561))) * num(get(g_15525, NM(159), SITE(16134)))) * 0.9));
(void)(way3_15552 = ({ const Value t24659[] = {get(g_15525, NM(144), SITE(16135)), Value(({ const double t24660 = ((-std::sin(num(a2_15561))) * num(get(g_15525, NM(573), SITE(16136)))); truthy(t24660) ? t24660 : 0.01; })), get(g_15525, NM(159), SITE(16137))}; call(G.mix3_256, undefined, t24659, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_15535, NM(206), SITE(16138)))) {
{
double a2_15562 = (num(h1_15553) * 6.28); double r_15563 = ({ double t24661 = (std::sqrt(num(h22_15554)) * num(get(q2_15535, NM(484), SITE(16139)))); (t24661 * (1.0 + (0.3 * std::sin((num(get(g_15525, NM(152), SITE(16140))) * 0.5))))); });
(void)(x_15549 = ({ const Value t24662[] = {({ Value t24663 = get(g_15525, NM(113), SITE(16141)); add(t24663, Value(((std::cos((a2_15562 + (num(get(g_15525, NM(152), SITE(16142))) * 0.15))) * r_15563) * 1.5))); }), get(g_15525, NM(138), SITE(16143))}; call(PX_15527, undefined, t24662, uint32_t(2)); }));
(void)(y_15550 = ({ const Value t24664[] = {({ Value t24668 = ({ Value t24665 = get(g_15525, NM(220), SITE(16144)); add(t24665, Value(((std::sin((a2_15562 + (num(get(g_15525, NM(152), SITE(16145))) * 0.15))) * r_15563) * 0.35))); }); add(t24668, Value(({ Value t24667 = get(q2_15535, NM(172), SITE(16146)); (num(t24667) * std::sin(({ double t24666 = (num(get(g_15525, NM(152), SITE(16147))) * 0.6); (t24666 + ((std::cos((a2_15562 + (num(get(g_15525, NM(152), SITE(16148))) * 0.15))) * r_15563) * 0.05)); }))); }))); }), get(g_15525, NM(138), SITE(16149))}; call(PY_15528, undefined, t24664, uint32_t(2)); }));
}
} else {
{
(void)(x_15549 = ({ const Value t24669[] = {({ Value t24670 = f1579(i_15548, g_15525, q2_15535); add(t24670, Value((3.0 * std::sin((num(t_15555) * 0.7))))); }), get(g_15525, NM(138), SITE(16150))}; call(PX_15527, undefined, t24669, uint32_t(2)); }));
(void)(y_15550 = ({ const Value t24671[] = {({ Value t24677 = ({ Value t24674 = get(g_15525, NM(220), SITE(16151)); add(t24674, Value((({ double t24673 = (num(({ const Value t24672[] = {get(g_15525, NM(50), SITE(16152)), Value(i_15548), Value(3.0)}; call(G.hash_259, undefined, t24672, uint32_t(3)); })) - 0.5); (t24673 * num(get(q2_15535, NM(484), SITE(16153)))); }) * 0.35))); }); add(t24677, Value(({ Value t24676 = get(q2_15535, NM(172), SITE(16154)); (num(t24676) * std::sin(((num(t_15555) * num(({ const Value t24675 = get(q2_15535, NM(390), SITE(16155)); truthy(t24675) ? t24675 : Value(0.5); }))) * 1.7))); }))); }), get(g_15525, NM(138), SITE(16156))}; call(PY_15528, undefined, t24671, uint32_t(2)); }));
(void)(bank7_15551 = (truthy(get(q2_15535, NM(390), SITE(16158))) ? (0.5 * std::cos(((num(t_15555) * num(get(q2_15535, NM(390), SITE(16157)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_15556 = (less(get(q2_15535, NM(1033), SITE(16162)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_15535, NM(1033), SITE(16161)), Value(0.0), 2) ? Value(1.0) : ({ const Value t24678[] = {Value(std::sin(({ double t24679 = (num(t_15555) * 0.8); (t24679 + (num(h1_15553) * 6.0)); }))), Value(((num(get(q2_15535, NM(1033), SITE(16159))) * 2.0) - 1.18)), Value(((num(get(q2_15535, NM(1033), SITE(16160))) * 2.0) - 0.82))}; call(G.ease_258, undefined, t24678, uint32_t(3)); }))); bool glide_15557 = less(beats2_15556, Value(0.5), 0);
if ((R4_15540 < 1.6)) {
{
(void)({ const Value t24680 = c2_15526; ({ const Value t24681[] = {Value((num(x_15549) - R4_15540)), Value(({ Value t24682 = y_15550; (num(t24682) - (glide_15557 ? 0.0 : ((std::sin((num(t_15555) * num(get(q2_15535, NM(861), SITE(16163))))) * R4_15540) * 0.5))); }))}; invoke(t24680, NM(186), SITE(16164), t24681, uint32_t(2)); }); });
(void)({ const Value t24683 = c2_15526; ({ const Value t24684[] = {x_15549, y_15550}; invoke(t24683, NM(185), SITE(16165), t24684, uint32_t(2)); }); });
(void)({ const Value t24685 = c2_15526; ({ const Value t24686[] = {add(x_15549, Value(R4_15540)), Value(({ Value t24687 = y_15550; (num(t24687) - (glide_15557 ? 0.0 : ((std::sin((num(t_15555) * num(get(q2_15535, NM(861), SITE(16166))))) * R4_15540) * 0.5))); }))}; invoke(t24685, NM(185), SITE(16167), t24686, uint32_t(2)); }); });
}
} else {
(void)({ Value t24689 = x_15549; Value t24690 = y_15550; double t24691 = (num(t_15555) * num(({ const Value t24688 = get(q2_15535, NM(861), SITE(16168)); truthy(t24688) ? t24688 : Value(16.0); }))); double t24692 = bank7_15551; Value t24693 = get(q2_15535, NM(622), SITE(16169)); Value t24694 = way3_15552; f804(c2_15526, t24689, t24690, Value(R4_15540), Value(t24691), beats2_15556, Value(t24692), t24693, t24694, get(q2_15535, NM(1034), SITE(16170))); });
}
}
} }
(void)({ const Value t24696 = ({ const Value t24695 = f1578(get(q2_15535, NM(193), SITE(16171)), css12_15529, mixc17_15530, L3_15531, air_15537); set(c2_15526, NM(27), t24695, SITE(16172)); t24695; }); set(c2_15526, NM(178), t24696, SITE(16173)); t24696; });
if ((R4_15540 > 3.0)) {
(void)({ const Value t24697 = c2_15526; invoke(t24697, NM(181), SITE(16174), nullptr, uint32_t(0)); });
}
(void)({ const Value t24700 = ((R4_15540 > 3.0) ? ({ const Value t24698[] = {Value((R4_15540 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_255, undefined, t24698, uint32_t(3)); }) : ({ const Value t24699[] = {Value((R4_15540 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_255, undefined, t24699, uint32_t(3)); })); set(c2_15526, NM(182), t24700, SITE(16175)); t24700; });
(void)({ const Value t24702 = ({ const Value t24701 = TX(91); set(c2_15526, NM(176), t24701, SITE(16176)); t24701; }); set(c2_15526, NM(177), t24702, SITE(16177)); t24702; });
(void)({ const Value t24703 = c2_15526; invoke(t24703, NM(183), SITE(16178), nullptr, uint32_t(0)); });
(void)({ const Value t24704 = TX(757); set(c2_15526, NM(177), t24704, SITE(16179)); t24704; });
(void)({ const Value t24705 = TX(1443); set(c2_15526, NM(176), t24705, SITE(16180)); t24705; });
return undefined;
}
// function 47096
Value w1670(const Call& c) { (void)c;     Value t_16402 = c[0]; 
return get(t_16402, NM(1068), SITE(17492));
}
// dots3 48471
Value f1774(double n3_17034, double R4_17035, double h4_17036, Value c2_17037, double off3_17038, Value ctx_16713, Value tone3_16731, Value base10_16741, Value blur3_17025) { Globals& G = *now_; if (missing(off3_17038)) off3_17038 = 0.0; 
(void)({ const Value t28363 = ctx_16713; invoke(t28363, NM(179), SITE(18864), nullptr, uint32_t(0)); });
{ double k2_17039 = 0.0;
for (; (k2_17039 < n3_17034); (k2_17039 = (k2_17039 + 1.0))) {
{
double t_17040 = (({ double t28365 = (k2_17039 + off3_17038); (t28365 * G.TAU23_1530); }) / n3_17034);
(void)({ const Value t28366 = ctx_16713; ({ const Value t28367[] = {Value(((R4_17035 * std::cos(t_17040)) + h4_17036)), Value((R4_17035 * std::sin(t_17040)))}; invoke(t28366, NM(186), SITE(18865), t28367, uint32_t(2)); }); });
(void)({ const Value t28368 = ctx_16713; ({ const Value t28369[] = {Value((R4_17035 * std::cos(t_17040))), Value((R4_17035 * std::sin(t_17040))), Value(h4_17036), Value(0.0), Value(G.TAU23_1530)}; invoke(t28368, NM(195), SITE(18866), t28369, uint32_t(5)); }); });
}
} }
(void)({ const Value t28371 = ({ const Value t28370[] = {c2_17037}; call(tone3_16731, undefined, t28370, uint32_t(1)); }); set(ctx_16713, NM(27), t28371, SITE(18867)); t28371; });
(void)({ const double t28372 = (num(base10_16741) * (1.0 - (num(blur3_17025) * 0.8))); set(ctx_16713, NM(30), Value(t28372), SITE(18868)); t28372; });
(void)({ const Value t28373 = ctx_16713; invoke(t28373, NM(181), SITE(18869), nullptr, uint32_t(0)); });
(void)({ const Value t28374 = base10_16741; set(ctx_16713, NM(30), t28374, SITE(18870)); t28374; });
return undefined;
}
// function 54829
Value w1863(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_18215 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t30593 = listOf(c[0]); Value a2_18216 = element(t30593, 0.0); Value b_18217 = element(t30593, 1.0); 
return listed({add(a2_18216, Value((std::cos((({ Value t30594 = n3_18215->v; (num(t30594) * num(G.TAU30_1808)); }) / 18.0)) * 0.205))), add(b_18217, Value((std::sin((({ Value t30595 = n3_18215->v; (num(t30595) * num(G.TAU30_1808)); }) / 18.0)) * 0.205)))});
}
// function 55969
Value w1951(const Call& c) { (void)c;   const Value R4_18793 = c.fn->held_()[0]; const Value a2_18794 = c.fn->held_()[1]; const Value b_18795 = c.fn->held_()[2];  Value i_18808 = c[0]; 
Value X_18809 = ({ Value t31677 = get(R4_18793, NM(147), SITE(20686)); add(t31677, Value((num(i_18808) * num(get(R4_18793, NM(1331), SITE(20687)))))); });
return Value((less(X_18809, a2_18794, 3) && less(X_18809, b_18795, 2)));
}
// g 55990
double f1956(Value X_18850, Value t_18816) { 
return f1955(X_18850, 7.0, t_18816);
}
Value w1956(const Call& c) { (void)c; const Value t_18816 = c.fn->held_()[0]; return Value(f1956(c[0], t_18816)); }
// function 56013
Value w1957(const Call& c) { (void)c;   const Value z_18858 = c.fn->held_()[0]; const Value w_18859 = c.fn->held_()[1]; const Value noise4_18831 = c.fn->held_()[2]; const Value sd_18835 = c.fn->held_()[3];  Value X_18861 = c[0]; 
return Value(({ double t31796 = (num(z_18858) - num(w_18859)); (t31796 + (0.16 * num(({ const Value t31795[] = {sd_18835, Value((1746.0 + double(i32(num(z_18858)) | i32(0.0)))), Value((num(X_18861) / 23.0))}; call(noise4_18831, undefined, t31795, uint32_t(3)); })))); }));
}
// at15 56048
Value f1965(Value X_18927, Value Q5_18894, Value X02_18896, Value dX_18898, Value M7_18895) { Globals& G = *now_; 
return ({ const Value t31908 = element(Q5_18894, ({ const Value t31907[] = {Value(Jround(((num(X_18927) - num(X02_18896)) / num(dX_18898)))), Value(0.0), M7_18895}; call(G.clamp11_1857, undefined, t31907, uint32_t(3)); })); truthy(t31908) ? t31908 : element(Q5_18894, 0.0); });
}
Value w1965(const Call& c) { (void)c; const Value Q5_18894 = c.fn->held_()[0]; const Value X02_18896 = c.fn->held_()[1]; const Value dX_18898 = c.fn->held_()[2]; const Value M7_18895 = c.fn->held_()[3]; return Value(f1965(c[0], Q5_18894, X02_18896, dX_18898, M7_18895)); }
// function 56163
Value w2001(const Call& c) { (void)c;   const Value blind_18923 = c.fn->held_()[0];  Value q2_19030 = c[0]; Value i_19031 = c[1]; 
return ({ const bool t32035 = (f1996(q2_19030) && !f1994(q2_19030)); !t32035 ? Value(t32035) : element(blind_18923, i_19031); });
}
// curb 56253
Value f2020(Value K_19082, Value R4_19083) { Globals& G = *now_; 
const Value t32067 = K_19082; needObject(t32067); Value c2_19084 = get(t32067, NM(159), SITE(20912)); Value css12_19085 = get(t32067, NM(262), SITE(20913)); Value mixc17_19086 = get(t32067, NM(263), SITE(20914)); Value L3_19087 = get(t32067, NM(191), SITE(20915)); Value WHITE34_19088 = get(t32067, NM(1064), SITE(20916)); Value on13_19089 = Value(function(w2021, "on13", 1, {R4_19083}, 2));
for (Walk t32068(listed({listed({Value(function(w2022, "", 1, {R4_19083}, 2)), Value(0.7)}), listed({Value(function(w2023, "", 1, {R4_19083}, 2)), Value(0.95)})})); t32068.next();) { const Value t32069 = listOf(t32068.now()); Value z_19093 = element(t32069, 0.0); Value a2_19094 = element(t32069, 1.0);
{
(void)({ const Value t32070 = c2_19084; invoke(t32070, NM(179), SITE(20917), nullptr, uint32_t(0)); });
(void)({ const Value t32071[] = {K_19082, R4_19083, z_19093, on13_19089, Value(0.06)}; call(G.path2_1858, undefined, t32071, uint32_t(5)); });
(void)({ const Value t32076 = ({ const Value t32072[] = {({ const Value t32073[] = {({ const Value t32074 = L3_19087; ({ const Value t32075[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t32074, NM(296), SITE(20918), t32075, uint32_t(1)); }); }), WHITE34_19088, Value(0.1)}; call(mixc17_19086, undefined, t32073, uint32_t(3)); }), a2_19094}; call(css12_19085, undefined, t32072, uint32_t(2)); }); set(c2_19084, NM(178), t32076, SITE(20919)); t32076; });
(void)({ const double t32077 = 1.7; set(c2_19084, NM(182), Value(t32077), SITE(20920)); t32077; });
(void)({ const Value t32078 = c2_19084; invoke(t32078, NM(183), SITE(20921), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sag 60412
Value f2216(Value A4_21169, Value B14_21170, double d_21171, double u_21172, double m3_21040) { 
double q2_21173 = (1.0 - u_21172); double e_21174 = ((num(({ Value t37576 = element(A4_21169, 1.0); add(t37576, element(B14_21170, 1.0)); })) / 2.0) + (d_21171 * m3_21040));
return listed({({ Value t37578 = element(A4_21169, 0.0); add(t37578, Value((({ Value t37577 = element(B14_21170, 0.0); (num(t37577) - num(element(A4_21169, 0.0))); }) * u_21172))); }), Value(({ double t37579 = (((q2_21173 * q2_21173) * num(element(A4_21169, 1.0))) + (((2.0 * q2_21173) * u_21172) * e_21174)); (t37579 + ((u_21172 * u_21172) * num(element(B14_21170, 1.0)))); }))});
}
// w2 60422
double f2217(double k2_21181, double m3_21040) { 
return ((3.4 - (2.5 * k2_21181)) * m3_21040);
}
// fill 60595
Value f2231(Value o_21260, Value a2_21261, Box* tone3_19855, Value z_21245, Box* L3_19812, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(a2_21261)) a2_21261 = Value(1.0); 
return ({ const Value t37954[] = {({ const Value t37955[] = {f2378(z_21245, ({ const Value t37956 = L3_19812->v; ({ const Value t37957[] = {o_21260}; invoke(t37956, NM(296), SITE(24289), t37957, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(24290)), Value((0.35 * num(get(L3_19812->v, NM(223), SITE(24291)))))}; call(G.mixc2_1876, undefined, t37955, uint32_t(3)); }), a2_21261}; call(G.css2_1875, undefined, t37954, uint32_t(2)); });
}
Value w2231(const Call& c) { (void)c; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21245 = c.fn->held_()[1]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19758 = c.fn->held_()[5]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2231(c[0], c[1], tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); }
// function 61351
Value w2290(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38893 = c2_19755->v; invoke(t38893, NM(181), SITE(24841), nullptr, uint32_t(0)); });
}
// function 61746
Value w2313(const Call& c) { (void)c;   Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21838 = c[0]; 
return listed({({ Value t39373 = element(q2_21838, 0.0); f2357(t39373, element(q2_21838, 2.0), carX_19786, s2_19778, f3_19776, dz_19768); }), Value((({ Value t39374 = element(q2_21838, 1.0); f2358(t39374, element(q2_21838, 2.0), yh_19788, H0_19785, f3_19776, dz_19768); }) + 0.6))});
}
// dry6 58055
Value f2375(Value q2_22212, Value world_19757, Box* bare6_19803, Box* doy_19801, Box* here3_19783) { Globals& G = *now_; 
return (truthy(get(get(world_19757, NM(79), SITE(25653)), NM(888), SITE(25654))) ? q2_22212 : ({ const Value t40244[] = {get(get(world_19757, NM(79), SITE(25650)), NM(50), SITE(25651)), ({ const Value t40245[] = {q2_22212, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_19803->v) * 0.3))}; call(G.mixc2_1876, undefined, t40245, uint32_t(3)); }), doy_19801->v, get(here3_19783->v, NM(42), SITE(25652))}; call(G.straw_826, undefined, t40244, uint32_t(4)); }));
}
Value w2375(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2375(c[0], world_19757, bare6_19803, doy_19801, here3_19783)); }
// standing4 58640
Value f2428(double n3_22404, Value z_22405, Value x02_22406, double N8_22407, Value deep5_22408, Box* c2_19755, Box* Y_19915, Box* SP_19857, Box* bot_19789, Box* ROW6_19817, Value st4_19758, Value trees3_19951, Box* RG_19769, Box* ra_19807, Box* rb_19808, Value world_19757, Value fronts14_19949, Box* f3_19776, Box* dz_19768, Box* s2_19778, Box* carX_19786, Value box10_19756, Box* right_19790, Box* smear_19856, Box* WX_19813, Box* land2_19773, Box* blocked_19905, Box* PX_19791, Box* PY_19792, Box* bare6_19803, Box* GOLDS_19841, Box* L3_19812, Box* SUN2_19814, Box* SOFT9_19815, Box* onGround_19818, Box* seaNow_19880, Box* CASTS_19816, Box* LEAFS2_19840, Box* autumn2_19802, Box* tone3_19855, Box* frost_19845, Box* ground5_19848, Box* mo_19762, Box* airy2_19853, Box* sunD_19796, Box* white2_19806, Box* line8_19851, Box* yh_19788, Box* H0_19785, Box* snowy7_19844, Box* here3_19783, Box* tunnels_19901, Box* stations_19902, Box* sunX_19797, Box* w_19760, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* k_19775, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* snow2_19804, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* dry6_19846, Box* rock3_19849, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
(void)({ const Value t40552 = Value(function(w2429, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), x02_22406, Value(reinterpret_cast<uint64_t>(Y_19915), 0), Value(N8_22407), Value(reinterpret_cast<uint64_t>(SP_19857), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0)}, 2)); set(ROW6_19817->v, NM(13), t40552, SITE(25844)); t40552; });
if (truthy(deep5_22408)) {
} else {
if (truthy(element(G.SLOT_1984, n3_22404))) {
{
if (!less(z_22405, get(st4_19758, NM(124), SITE(25845)), 0)) {
(void)f2174(Value(n3_22404), z_22405, f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, smear_19856, WX_19813, land2_19773, world_19757, RG_19769, blocked_19905, st4_19758, PX_19791, PY_19792, bot_19789, bare6_19803, GOLDS_19841, L3_19812, SUN2_19814, SOFT9_19815, onGround_19818, seaNow_19880, CASTS_19816, LEAFS2_19840, autumn2_19802, c2_19755, tone3_19855, frost_19845, ground5_19848, mo_19762, airy2_19853, sunD_19796, white2_19806, line8_19851, yh_19788, H0_19785, ROW6_19817, snowy7_19844, here3_19783, tunnels_19901, stations_19902, sunX_19797, w_19760);
}
}
} else {
(void)f2171(Value(n3_22404), z_22405, CASTS_19816, c2_19755, ROW6_19817, L3_19812, SUN2_19814, SOFT9_19815, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
}
if (equal(z_22405, Value(150.0))) {
(void)f2200(150.0, false, world_19757, s2_19778, right_19790, carX_19786, dz_19768, f3_19776, box10_19756, tone3_19855, L3_19812, airy2_19853, smear_19856, st4_19758, PX_19791, RG_19769, land2_19773, PY_19792, c2_19755, ground5_19848, here3_19783, yh_19788, H0_19785);
}
if (equal(z_22405, Value(68.0))) {
{
(void)f2200(59.0, true, world_19757, s2_19778, right_19790, carX_19786, dz_19768, f3_19776, box10_19756, tone3_19855, L3_19812, airy2_19853, smear_19856, st4_19758, PX_19791, RG_19769, land2_19773, PY_19792, c2_19755, ground5_19848, here3_19783, yh_19788, H0_19785);
if (truthy(({ const Value t40553 = get(element(RG_19769->v, ra_19807->v), NM(129), SITE(25846)); truthy(t40553) ? t40553 : get(element(RG_19769->v, rb_19808->v), NM(129), SITE(25847)); }))) {
{
if (truthy(get(get(world_19757, NM(79), SITE(25848)), NM(1401), SITE(25849)))) { (void)({ const Value t40554 = get(world_19757, NM(79), SITE(25850)); ({ const Value t40555[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t40554, NM(1401), SITE(25851), t40555, uint32_t(1)); }); });
 } else { (void)f2169(f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, smear_19856, world_19757, near13_19899, clearOf_19906, PX_19791, PY_19792, line8_19851, c2_19755, L3_19812, hour_19830, win3_19834, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, kit__19862);
 }
}
}
}
}
return undefined;
}
// function 62592
Value w2502(const Call& c) { (void)c;   const Value m4_22834 = c.fn->held_()[0]; const double half5_22831 = num(c.fn->held_()[1]);  Value q2_22835 = c[0]; 
return Value((std::fabs((num(q2_22835) - num(m4_22834))) < (half5_22831 + 9.0)));
}
// put7 67430
Value f2603(Value up6_23496, Value c2_23489, Value low9_23497, Value css12_23490, Value K_23488, Value mid5_23498) { 
if (less(lengthOf(up6_23496, SITE(27210)), Value(2.0), 1)) {
{
(void)({ const Value t42578 = c2_23489; invoke(t42578, NM(179), SITE(27211), nullptr, uint32_t(0)); });
(void)({ const Value t42579 = up6_23496; ({ const Value t42580[] = {Value(function(w2604, "", 2, {c2_23489}, 2))}; invoke(t42579, NM(21), SITE(27212), t42580, uint32_t(1)); }); });
for (Walk t42581(({ const Value t42584 = ({ const Value t42583 = low9_23497; invoke(t42583, NM(231), SITE(27213), nullptr, uint32_t(0)); }); invoke(t42584, NM(221), SITE(27214), nullptr, uint32_t(0)); })); t42581.next();) { const Value t42582 = listOf(t42581.now()); Value x_23503 = element(t42582, 0.0); Value y_23504 = element(t42582, 1.0);
(void)({ const Value t42585 = c2_23489; ({ const Value t42586[] = {x_23503, y_23504}; invoke(t42585, NM(185), SITE(27215), t42586, uint32_t(2)); }); });
}
(void)({ const Value t42587 = c2_23489; invoke(t42587, NM(184), SITE(27216), nullptr, uint32_t(0)); });
(void)({ const Value t42595 = ({ const Value t42588[] = {({ const Value t42589 = K_23488; ({ const Value t42590[] = {Value(600.0), ({ const Value t42591 = K_23488; ({ const Value t42592[] = {({ const Value t42593 = get(K_23488, NM(191), SITE(27217)); ({ const Value t42594[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t42593, NM(296), SITE(27218), t42594, uint32_t(1)); }); }), Value(0.8)}; invoke(t42591, NM(309), SITE(27219), t42592, uint32_t(2)); }); })}; invoke(t42589, NM(312), SITE(27220), t42590, uint32_t(2)); }); }), Value(0.9)}; call(css12_23490, undefined, t42588, uint32_t(2)); }); set(c2_23489, NM(27), t42595, SITE(27221)); t42595; });
(void)({ const Value t42596 = c2_23489; invoke(t42596, NM(181), SITE(27222), nullptr, uint32_t(0)); });
(void)({ const Value t42597 = c2_23489; invoke(t42597, NM(179), SITE(27223), nullptr, uint32_t(0)); });
(void)({ const Value t42598 = mid5_23498; ({ const Value t42599[] = {Value(function(w2605, "", 2, {c2_23489}, 2))}; invoke(t42598, NM(21), SITE(27224), t42599, uint32_t(1)); }); });
(void)({ const Value t42605 = ({ const Value t42600[] = {({ const Value t42601 = K_23488; ({ const Value t42602[] = {Value(600.0), ({ const Value t42603 = get(K_23488, NM(191), SITE(27225)); ({ const Value t42604[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t42603, NM(296), SITE(27226), t42604, uint32_t(1)); }); })}; invoke(t42601, NM(312), SITE(27227), t42602, uint32_t(2)); }); }), Value(0.5)}; call(css12_23490, undefined, t42600, uint32_t(2)); }); set(c2_23489, NM(178), t42605, SITE(27228)); t42605; });
(void)({ const double t42606 = 0.9; set(c2_23489, NM(182), Value(t42606), SITE(27229)); t42606; });
(void)({ const Value t42607 = c2_23489; invoke(t42607, NM(183), SITE(27230), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42610 = ({ const double t42609 = ({ const double t42608 = 0.0; set(mid5_23498, NM(55), Value(t42608), SITE(27231)); t42608; }); set(low9_23497, NM(55), Value(t42609), SITE(27232)); t42609; }); set(up6_23496, NM(55), Value(t42610), SITE(27233)); t42610; });
return undefined;
}
// function 67574
Value w2621(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23653 = c.fn->held_()[0]; const Value x02_23649 = c.fn->held_()[1]; const Value SP_23651 = c.fn->held_()[2]; const Value Y_23652 = c.fn->held_()[3]; const Value d_23660 = c.fn->held_()[4]; const Value sd_23656 = c.fn->held_()[5]; const Value i0_23647 = c.fn->held_()[6]; const double m3_23657 = num(c.fn->held_()[7]); const Value z_23646 = c.fn->held_()[8];  Value a2_23665 = c[0]; Value b_23666 = c[1]; 
{ Value e_23667 = a2_23665;
for (; less(e_23667, b_23666, 2); (e_23667 = Value((num(e_23667) + 1.0)))) {
(void)({ const Value t42827 = c2_23653; const Value t42828 = element(t42827, (equal(e_23667, a2_23665) ? TX(117) : TX(116))); ({ const Value t42829[] = {add(x02_23649, Value((num(e_23667) * num(SP_23651)))), Value(({ double t42833 = ({ Value t42832 = element(Y_23652, e_23667); (num(t42832) - (({ double t42831 = Jmin(1.0, (num(element(d_23660, e_23667)) * 5.0)); (t42831 * (3.0 + (7.0 * num(({ const Value t42830[] = {sd_23656, Value(1816.0), add(i0_23647, e_23667)}; call(G.hash_259, undefined, t42830, uint32_t(3)); }))))); }) * m3_23657)); }); (t42833 + (((Jmin(1.0, num(element(d_23660, e_23667))) * num(z_23646)) * 0.02) * m3_23657)); }))}; call(t42828, t42827, t42829, uint32_t(2)); }); });
} }
{ Value e_23668 = b_23666;
for (; less(e_23668, a2_23665, 3); (e_23668 = Value((num(e_23668) - 1.0)))) {
(void)({ const Value t42835 = c2_23653; ({ const Value t42836[] = {add(x02_23649, Value((num(e_23668) * num(SP_23651)))), ({ Value t42837 = element(Y_23652, e_23668); add(t42837, Value((((Jmin(1.0, (num(element(d_23660, e_23668)) * 2.2)) * num(z_23646)) * 0.085) * m3_23657))); })}; invoke(t42835, NM(185), SITE(27385), t42836, uint32_t(2)); }); });
} }
(void)({ const Value t42838 = c2_23653; invoke(t42838, NM(184), SITE(27386), nullptr, uint32_t(0)); });
return undefined;
}
// function 68027
Value w2665(const Call& c) { Globals& G = *now_; (void)c;   const Value i_23903 = c.fn->held_()[0]; const Value L3_23899 = c.fn->held_()[1]; const Value d_23900 = c.fn->held_()[2];  Value K3_23931 = c[0]; Value P16_23932 = c[1]; 
{ double e_23933 = 0.0;
for (; (e_23933 < 5.0); (e_23933 = (e_23933 + 1.0))) {
{
Value lamp8_23934 = ({ const Value t43460[] = {K3_23931, Value(double(i32(num(add(i_23903, Value(e_23933)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2230, undefined, t43460, uint32_t(3)); }); double a2_23935 = (3.0 + (e_23933 * 4.0)); double h4_23936 = ({ double t43462 = (2.6 + (1.1 * std::sin(({ double t43461 = (num(get(K3_23931, NM(153), SITE(27732))) * 0.9); (t43461 + (e_23933 * 1.3)); })))); (t43462 * (0.6 + (0.4 * Jmod(e_23933, 2.0)))); }); double g_23937 = 5.0; Value w_23938 = Value(array());
{ double q2_23939 = 0.0;
for (; (q2_23939 <= g_23937); (q2_23939 = (q2_23939 + 1.0))) {
{
double u_23940 = (((q2_23939 / g_23937) * 2.0) - 1.0);
(void)({ const Value t43464 = w_23938; ({ const Value t43465[] = {listed({Value((a2_23935 + (u_23940 * 0.7))), Value((0.9 + (h4_23936 * (1.0 - (u_23940 * u_23940)))))})}; invoke(t43464, NM(2), SITE(27733), t43465, uint32_t(1)); }); });
}
} }
(void)({ const Value t43466 = P16_23932; ({ const Value t43467[] = {listed({w_23938, ({ const Value t43468 = w_23938; ({ const Value t43469[] = {Value(function(w2666, "", 1, {Value(a2_23935)}, 2))}; invoke(t43468, NM(16), SITE(27734), t43469, uint32_t(1)); }); })}), ({ const Value t43470 = K3_23931; ({ const Value t43471[] = {({ const Value t43472 = K3_23931; ({ const Value t43473[] = {({ const Value t43474 = K3_23931; ({ const Value t43475[] = {get(L3_23899, NM(79), SITE(27735)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_23899, NM(292), SITE(27736))))))}; invoke(t43474, NM(263), SITE(27737), t43475, uint32_t(3)); }); }), ({ const Value t43476 = K3_23931; ({ const Value t43477[] = {lamp8_23934, G.WHITE2_458, Value(0.16)}; invoke(t43476, NM(263), SITE(27738), t43477, uint32_t(3)); }); }), Value((0.86 * num(d_23900)))}; invoke(t43472, NM(263), SITE(27739), t43473, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_23900))))}; invoke(t43470, NM(262), SITE(27740), t43471, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_23932, NM(264), SITE(27741))))))}; invoke(t43466, NM(275), SITE(27742), t43467, uint32_t(3)); }); });
if (less(d_23900, Value(0.02), 1)) {
(void)({ const Value t43478 = P16_23932; ({ const Value t43479[] = {Value(a2_23935), Value(1.2), Value(3.4), lamp8_23934, Value(0.3)}; invoke(t43478, NM(288), SITE(27743), t43479, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 68760
Value w2687(const Call& c) { (void)c;   const Value c2_24017 = c.fn->held_()[0];   
return ({ const Value t43767 = c2_24017; invoke(t43767, NM(181), SITE(27906), nullptr, uint32_t(0)); });
}
// function 72628
Value w2712(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24247 = num(c.fn->held_()[0]); const double b_24248 = num(c.fn->held_()[1]);  Value v_24256 = c[0]; 
return listed({Value((a2_24247 + (1.3 * std::cos((num(v_24256) * G.TAU7_457))))), Value(((b_24248 + 8.6) + (1.3 * std::sin((num(v_24256) * G.TAU7_457)))))});
}
// eyes 74237
Value f2759(Value K_24569, Value q2_24570, Value T5_24571, double r_24572, double h4_24573) { Globals& G = *now_; 
Value see3_24574 = ({ const Value t44845 = get(K_24569, NM(191), SITE(28592)); ({ const Value t44846[] = {({ const Value t44847 = T5_24571; ({ const Value t44848[] = {Value(89.0)}; invoke(t44847, NM(157), SITE(28593), t44848, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t44845, NM(131), SITE(28594), t44846, uint32_t(4)); }); });
if (less(see3_24574, Value(0.01), 0)) {
return undefined;
}
{ double j_24575 = 0.0;
for (; (j_24575 < 2.0); (j_24575 = (j_24575 + 1.0))) {
{
Value P15_24576 = ({ const Value t44850[] = {K_24569, ({ Value t44853 = get(q2_24570, NM(78), SITE(28595)); add(t44853, Value(((r_24572 * (num(({ const Value t44851 = T5_24571; ({ const Value t44852[] = {Value((90.0 + j_24575))}; invoke(t44851, NM(157), SITE(28596), t44852, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_24570, NM(138), SITE(28597))}; call(G.spot_2409, undefined, t44850, uint32_t(3)); });
if ((std::sin(({ double t44854 = (num(get(K_24569, NM(153), SITE(28598))) * 0.7); (t44854 + (j_24575 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t44855(listed({Value(0.0), Value(0.14)})); t44855.next();) { Value a2_24577 = t44855.now();
{
(void)({ Value t44859 = get(K_24569, NM(159), SITE(28600)); ({ const Value t44858 = ({ const Value t44856 = K_24569; ({ const Value t44857[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_24574)))}; invoke(t44856, NM(262), SITE(28599), t44857, uint32_t(2)); }); }); set(t44859, NM(27), t44858, SITE(28601)); t44858; }); });
(void)({ const Value t44860 = get(K_24569, NM(159), SITE(28602)); ({ const Value t44861[] = {({ const Value t44862 = P15_24576; ({ const Value t44863[] = {a2_24577}; invoke(t44862, NM(113), SITE(28603), t44863, uint32_t(1)); }); }), ({ const Value t44864 = P15_24576; ({ const Value t44865[] = {Value(h4_24573)}; invoke(t44864, NM(270), SITE(28604), t44865, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t44860, NM(46), SITE(28605), t44861, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 76128
Value w2831(const Call& c) { (void)c;   const Value w_25085 = c.fn->held_()[0];  Value a2_25112 = c[0]; 
return listed({listed({Value((num(a2_25112) * num(w_25085))), Value(0.1)}), listed({Value((num(a2_25112) * num(w_25085))), Value(3.05)})});
}
// function 76962
Value w2882(const Call& c) { (void)c;   const double m3_25444 = num(c.fn->held_()[0]);  Value q2_25470 = c[0]; 
return Value(({ Value t46785 = element(q2_25470, 1.0); (num(t46785) - (num(element(q2_25470, 2.0)) * m3_25444)); }));
}
// function 79190
Value w2945(const Call& c) { (void)c;     Value q2_26072 = c[0]; 
return ({ const Value t48002 = get(q2_26072, NM(1604), SITE(30496)); truthy(t48002) ? t48002 : Value(0.0); });
}
// r 79586
Value f2975(Value n3_26374, Value world_26348, Box* i_26368) { Globals& G = *now_; 
return ({ const Value t48721[] = {get(world_26348, NM(136), SITE(30833)), add(Value(2450.0), n3_26374), i_26368->v}; call(G.hash_259, undefined, t48721, uint32_t(3)); });
}
Value w2975(const Call& c) { (void)c; const Value world_26348 = c.fn->held_()[0]; Box* i_26368 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2975(c[0], world_26348, i_26368)); }
// P15 92903
Value f3227(Value q2_28584, Value K_28567, Value L3_28571) { 
return ({ const Value t53634 = K_28567; ({ const Value t53635[] = {({ const Value t53636 = get(K_28567, NM(191), SITE(33757)); ({ const Value t53637[] = {q2_28584}; invoke(t53636, NM(296), SITE(33758), t53637, uint32_t(1)); }); }), get(L3_28571, NM(79), SITE(33759)), Value(0.12)}; invoke(t53634, NM(263), SITE(33760), t53635, uint32_t(3)); }); });
}
Value w3227(const Call& c) { (void)c; const Value K_28567 = c.fn->held_()[0]; const Value L3_28571 = c.fn->held_()[1]; return Value(f3227(c[0], K_28567, L3_28571)); }
// hauliers 93320
Value f3291(Value K_28866, Value Q5_28867, double z_28868, double d_28869, double v_28870, double G17_28871) { Globals& G = *now_; 
double off3_28872 = ((d_28869 * v_28870) * num(get(K_28866, NM(153), SITE(34116)))); const Value t54352 = listOf(({ const Value t54351[] = {K_28866, Value(z_28868), Value(9.0)}; call(G.span3_2998, undefined, t54351, uint32_t(3)); })); Value x02_28873 = element(t54352, 0.0); Value x12_28874 = element(t54352, 1.0);
if (truthy(get(K_28866, NM(1629), SITE(34117)))) {
{
{ double i_28875 = std::floor((num(x02_28873) / G17_28871));
for (; ({ double t54354 = i_28875; (t54354 <= std::ceil((num(x12_28874) / G17_28871))); }); (i_28875 = (i_28875 + 1.0))) {
if (((less(({ const Value t54355[] = {Value(double(i32(num(add(get(Q5_28867, NM(136), SITE(34118)), Value(z_28868)))) | i32(0.0))), Value(7391.0), Value(i_28875)}; call(G.hash_259, undefined, t54355, uint32_t(3)); }), Value(0.62), 0) && ({ double t54358 = (i_28875 * G17_28871); less(Value(t54358), add(({ const Value t54356 = Q5_28867; ({ const Value t54357[] = {Value(z_28868)}; invoke(t54356, NM(125), SITE(34119), t54357, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t54361 = (i_28875 * G17_28871); (t54361 < (num(({ const Value t54359 = Q5_28867; ({ const Value t54360[] = {Value(z_28868)}; invoke(t54359, NM(126), SITE(34120), t54360, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t54362[] = {K_28866, Q5_28867, add(TX(2227), Value(d_28869)), Value(function(w3292, "", 2, {Value(z_28868), Value(d_28869)}, 2)), Value((i_28875 * G17_28871)), Value(z_28868), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_3031, undefined, t54362, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_28878 = (std::floor(((num(x02_28873) - off3_28872) / G17_28871)) - 1.0);
for (; ({ double t54364 = i_28878; (t54364 <= std::ceil(((num(x12_28874) - off3_28872) / G17_28871))); }); (i_28878 = (i_28878 + 1.0))) {
{
if (less(({ const Value t54365[] = {Value(double(i32(num(add(get(Q5_28867, NM(136), SITE(34121)), Value(z_28868)))) | i32(0.0))), Value(7391.0), Value(i_28878)}; call(G.hash_259, undefined, t54365, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_28879 = ((i_28878 * G17_28871) + off3_28872);
if ((less(Value(X_28879), add(({ const Value t54366 = Q5_28867; ({ const Value t54367[] = {Value(z_28868)}; invoke(t54366, NM(125), SITE(34122), t54367, uint32_t(1)); }); }), Value(20.0)), 0) || (X_28879 > (num(({ const Value t54368 = Q5_28867; ({ const Value t54369[] = {Value(z_28868)}; invoke(t54368, NM(126), SITE(34123), t54369, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_28880 = ({ Value t54370 = get(K_28866, NM(201), SITE(34124)); (num(t54370) / num(add(Value(z_28868), get(K_28866, NM(313), SITE(34125))))); }); Value P15_28881 = ({ const Value t54371[] = {K_28866, ({ const Value t54372 = K_28866; ({ const Value t54373[] = {Value(X_28879), Value(z_28868)}; invoke(t54372, NM(322), SITE(34126), t54373, uint32_t(2)); }); }), ({ const Value t54374 = K_28866; ({ const Value t54375[] = {add(({ const Value t54376 = Q5_28867; ({ const Value t54377[] = {Value(X_28879)}; invoke(t54376, NM(391), SITE(34127), t54377, uint32_t(1)); }); }), Value(0.3)), Value(z_28868)}; invoke(t54374, NM(323), SITE(34128), t54375, uint32_t(2)); }); }), Value(m3_28880), ({ const Value t54378 = K_28866; ({ const Value t54379[] = {get(K_28866, NM(49), SITE(34129)), Value(0.7)}; invoke(t54378, NM(262), SITE(34130), t54379, uint32_t(2)); }); }), Value(d_28869)}; call(G.pen5_2492, undefined, t54371, uint32_t(6)); }); double roll4_28883 = ((X_28879 / 1.05) * d_28869);
(void)({ Value t54383 = get(K_28866, NM(159), SITE(34132)); ({ const Value t54382 = ({ const Value t54380 = K_28866; ({ const Value t54381[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t54380, NM(262), SITE(34131), t54381, uint32_t(2)); }); }); set(t54383, NM(27), t54382, SITE(34133)); t54382; }); });
(void)({ const Value t54384 = get(K_28866, NM(159), SITE(34134)); invoke(t54384, NM(179), SITE(34135), nullptr, uint32_t(0)); });
(void)({ const Value t54385 = get(K_28866, NM(159), SITE(34136)); ({ const Value t54386[] = {({ const Value t54387 = P15_28881; ({ const Value t54388[] = {Value(0.0)}; invoke(t54387, NM(113), SITE(34137), t54388, uint32_t(1)); }); }), ({ const Value t54389 = P15_28881; ({ const Value t54390[] = {Value(0.0)}; invoke(t54389, NM(270), SITE(34138), t54390, uint32_t(1)); }); }), Value((5.0 * m3_28880)), Value((0.35 * m3_28880)), Value(0.0), Value(0.0), Value(G.TAU48_2994)}; invoke(t54385, NM(180), SITE(34139), t54386, uint32_t(7)); }); });
(void)({ const Value t54391 = get(K_28866, NM(159), SITE(34140)); invoke(t54391, NM(181), SITE(34141), nullptr, uint32_t(0)); });
(void)({ const Value t54392 = P15_28881; ({ const Value t54393[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3293(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28866)}; invoke(t54392, NM(274), SITE(34142), t54393, uint32_t(2)); }); });
(void)({ const Value t54394 = P15_28881; ({ const Value t54395[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3293(listed({Value(134.0), Value(122.0), Value(114.0)}), K_28866)}; invoke(t54394, NM(512), SITE(34143), t54395, uint32_t(2)); }); });
(void)({ const Value t54396 = P15_28881; ({ const Value t54397[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3293(listed({Value(60.0), Value(64.0), Value(70.0)}), K_28866), Value(true)}; invoke(t54396, NM(112), SITE(34144), t54397, uint32_t(6)); }); });
(void)({ const Value t54398 = P15_28881; ({ const Value t54399[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3293(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28866)}; invoke(t54398, NM(274), SITE(34145), t54399, uint32_t(2)); }); });
(void)({ const Value t54400 = P15_28881; ({ const Value t54401[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t54402 = K_28866; ({ const Value t54403[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t54402, NM(262), SITE(34146), t54403, uint32_t(2)); }); })}; invoke(t54400, NM(274), SITE(34147), t54401, uint32_t(2)); }); });
(void)({ const Value t54404 = P15_28881; ({ const Value t54405[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3293(listed({Value(214.0), Value(120.0), Value(50.0)}), K_28866), Value(true)}; invoke(t54404, NM(112), SITE(34148), t54405, uint32_t(6)); }); });
(void)({ const Value t54406 = P15_28881; ({ const Value t54407[] = {Value(2.56), Value(3.0), Value(0.15), f3293(listed({Value(188.0), Value(146.0), Value(112.0)}), K_28866), Value(true)}; invoke(t54406, NM(261), SITE(34149), t54407, uint32_t(5)); }); });
(void)({ const Value t54408 = P15_28881; ({ const Value t54409[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3293(listed({Value(232.0), Value(210.0), Value(70.0)}), K_28866), Value(true)}; invoke(t54408, NM(274), SITE(34150), t54409, uint32_t(3)); }); });
for (Walk t54410(listed({Value((-3.1)), Value(2.9)})); t54410.next();) { Value x_28885 = t54410.now();
{
(void)({ const Value t54411 = P15_28881; ({ const Value t54412[] = {x_28885, Value(1.05), Value(1.05), f3293(listed({Value(34.0), Value(36.0), Value(40.0)}), K_28866), Value(true)}; invoke(t54411, NM(261), SITE(34151), t54412, uint32_t(5)); }); });
(void)({ const Value t54413 = P15_28881; ({ const Value t54414[] = {x_28885, Value(1.05), Value(0.5), f3293(listed({Value(170.0), Value(150.0), Value(90.0)}), K_28866), Value(true)}; invoke(t54413, NM(261), SITE(34152), t54414, uint32_t(5)); }); });
(void)({ const Value t54415 = P15_28881; ({ const Value t54416[] = {listed({listed({listed({x_28885, Value(1.05)}), listed({add(x_28885, Value((0.45 * std::cos(roll4_28883)))), Value((1.05 - (0.45 * std::sin(roll4_28883))))})})}), f3293(listed({Value(60.0), Value(60.0), Value(60.0)}), K_28866), Value(1.4)}; invoke(t54415, NM(275), SITE(34153), t54416, uint32_t(3)); }); });
}
}
(void)({ const Value t54417[] = {K_28866, ({ const Value t54418 = P15_28881; ({ const Value t54419[] = {Value(4.6)}; invoke(t54418, NM(113), SITE(34154), t54419, uint32_t(1)); }); }), ({ const Value t54420 = P15_28881; ({ const Value t54421[] = {Value(2.0)}; invoke(t54420, NM(270), SITE(34155), t54421, uint32_t(1)); }); }), Value((2.4 * m3_28880)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2493, undefined, t54417, uint32_t(6)); });
(void)({ const Value t54422 = TX(2226); set(get(K_28866, NM(159), SITE(34156)), NM(27), t54422, SITE(34157)); t54422; });
(void)({ const Value t54423 = get(K_28866, NM(159), SITE(34158)); ({ const Value t54424[] = {Value((num(({ const Value t54425 = P15_28881; ({ const Value t54426[] = {Value(4.55)}; invoke(t54425, NM(113), SITE(34159), t54426, uint32_t(1)); }); })) - 1.0)), ({ const Value t54427 = P15_28881; ({ const Value t54428[] = {Value(2.15)}; invoke(t54427, NM(270), SITE(34160), t54428, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_28880))}; invoke(t54423, NM(46), SITE(34161), t54424, uint32_t(4)); }); });
if ((Jmod((num(get(K_28866, NM(153), SITE(34162))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t54429[] = {K_28866, ({ const Value t54430 = P15_28881; ({ const Value t54431[] = {Value(2.4)}; invoke(t54430, NM(113), SITE(34163), t54431, uint32_t(1)); }); }), ({ const Value t54432 = P15_28881; ({ const Value t54433[] = {Value(3.9)}; invoke(t54432, NM(270), SITE(34164), t54433, uint32_t(1)); }); }), Value((1.8 * m3_28880)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2493, undefined, t54429, uint32_t(6)); });
}
(void)({ const Value t54434[] = {K_28866, P15_28881, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_28880), Value(i_28878), Value(4.0)}; call(G.dusty_3033, undefined, t54434, uint32_t(8)); });
}
} }
return undefined;
}
// function 94133
Value w3384(const Call& c) { Globals& G = *now_; (void)c;   const Value e_29449 = c.fn->held_()[0];   
return ({ const Value t55729[] = {Value(std::tan(({ Value t55731 = ({ const Value t55730[] = {e_29449, Value(0.0), Value(60.0)}; call(G.clamp4_255, undefined, t55730, uint32_t(3)); }); (num(t55731) * G.RAD8_3044); })))}; call(G.space_3048, undefined, t55729, uint32_t(1)); });
}
// lattice 96561
Value f3498(Value P15_30435, Value x_30436, double w0_30437, double w1_30438, Value h4_30439, double n3_30440) { 
Value l_30441 = listed({listed({listed({Value((num(x_30436) - w0_30437)), Value(0.0)}), listed({Value((num(x_30436) - w1_30438)), h4_30439})}), listed({listed({add(x_30436, Value(w0_30437)), Value(0.0)}), listed({add(x_30436, Value(w1_30438)), h4_30439})})});
{ double i_30442 = 0.0;
for (; (i_30442 < n3_30440); (i_30442 = (i_30442 + 1.0))) {
{
double a2_30443 = ((num(h4_30439) * i_30442) / n3_30440); double b_30444 = ((num(h4_30439) * (i_30442 + 1.0)) / n3_30440);
(void)({ const Value t57844 = l_30441; ({ const Value t57845[] = {listed({listed({Value((num(x_30436) - num(f3499(a2_30443, w0_30437, w1_30438, h4_30439)))), Value(a2_30443)}), listed({add(x_30436, f3499(b_30444, w0_30437, w1_30438, h4_30439)), Value(b_30444)})}), listed({listed({add(x_30436, f3499(a2_30443, w0_30437, w1_30438, h4_30439)), Value(a2_30443)}), listed({Value((num(x_30436) - num(f3499(b_30444, w0_30437, w1_30438, h4_30439)))), Value(b_30444)})}), listed({listed({Value((num(x_30436) - num(f3499(b_30444, w0_30437, w1_30438, h4_30439)))), Value(b_30444)}), listed({add(x_30436, f3499(b_30444, w0_30437, w1_30438, h4_30439)), Value(b_30444)})})}; invoke(t57844, NM(2), SITE(36316), t57845, uint32_t(3)); }); });
}
} }
return l_30441;
}
// function 96874
Value w3503(const Call& c) { (void)c;   const Value c2_30464 = c.fn->held_()[0];  Value p_30474 = c[0]; Value e_30475 = c[1]; 
return ({ const Value t57920 = c2_30464; const Value t57921 = element(t57920, (truthy(e_30475) ? TX(116) : TX(117))); ({ const Value t57922[] = {element(p_30474, 0.0), element(p_30474, 1.0)}; call(t57921, t57920, t57922, uint32_t(2)); }); });
}
// hi 98045
Value f3528(double X_30651, Value dx_30628, Value i0_30625, Value N8_30626, Value Y_30630) { Globals& G = *now_; 
Value u_30652 = ({ const Value t58347[] = {Value(((X_30651 / num(dx_30628)) - num(i0_30625))), Value(0.0), Value((num(N8_30626) - 1.001))}; call(G.clamp4_255, undefined, t58347, uint32_t(3)); }); double j_30653 = double(i32(num(u_30652)) | i32(0.0));
return ({ const Value t58348[] = {element(Y_30630, j_30653), element(Y_30630, (j_30653 + 1.0)), Value((num(u_30652) - j_30653))}; call(G.mix3_256, undefined, t58348, uint32_t(3)); });
}
// shopfront2 98747
Value f3589(Value K_31176, Value P15_31177, Value a2_31178, double w_31179, double h4_31180, Value s2_31181, Value X_31182, Value o_31183) { Globals& G = *now_; if (missing(o_31183)) o_31183 = Value(object()); 
const Value t59342 = K_31176; needObject(t59342); Value L3_31184 = get(t59342, NM(191), SITE(37242)); Value k_31185 = ({ const Value t59344 = get(o_31183, NM(163), SITE(37243)); !t59344.none() ? t59344 : ({ const Value t59343[] = {s2_31181, Value(1.0)}; call(G.hash_259, undefined, t59343, uint32_t(2)); }); }); Value f3_31186 = ({ const Value t59345[] = {K_31176}; call(G.near6_2489, undefined, t59345, uint32_t(1)); }); bool big3_31187 = less(get(P15_31177, NM(264), SITE(37244)), Value(5.0), 1); Value t_31188 = ({ const Value t59346[] = {K_31176}; call(G.hourOf_3213, undefined, t59346, uint32_t(1)); }); bool open11_31189 = ((less(t_31188, Value((7.0 + (3.0 * num(({ const Value t59347[] = {s2_31181, Value(2.0)}; call(G.hash_259, undefined, t59347, uint32_t(2)); }))))), 1) && less(t_31188, Value((22.5 + (2.0 * num(({ const Value t59348[] = {s2_31181, Value(3.0)}; call(G.hash_259, undefined, t59348, uint32_t(2)); }))))), 0)) || less(t_31188, Value((1.4 * num(({ const Value t59349[] = {s2_31181, Value(4.0)}; call(G.hash_259, undefined, t59349, uint32_t(2)); })))), 0)); Value warm16_31190 = ({ const Value t59350 = K_31176; ({ const Value t59351[] = {({ const Value t59352 = K_31176; ({ const Value t59353[] = {({ const Value t59354 = L3_31184; ({ const Value t59355[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t59354, NM(296), SITE(37245), t59355, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_31189 ? ((0.86 * num(({ const Value t59356[] = {K_31176}; call(G.eve3_3224, undefined, t59356, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t59352, NM(263), SITE(37246), t59353, uint32_t(3)); }); })}; invoke(t59350, NM(262), SITE(37247), t59351, uint32_t(1)); }); }); Value cool_31191 = ({ const Value t59357 = K_31176; ({ const Value t59358[] = {({ const Value t59359 = K_31176; ({ const Value t59360[] = {({ const Value t59361 = L3_31184; ({ const Value t59362[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t59361, NM(296), SITE(37248), t59362, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_31189 ? ((0.9 * num(({ const Value t59363[] = {K_31176}; call(G.eve3_3224, undefined, t59363, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t59359, NM(263), SITE(37249), t59360, uint32_t(3)); }); })}; invoke(t59357, NM(262), SITE(37250), t59358, uint32_t(1)); }); }); Value q2_31192 = ({ Value t59365 = G.BAND_3211; element(t59365, double(i32((num(({ const Value t59364[] = {s2_31181, Value(5.0)}; call(G.hash_259, undefined, t59364, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_31189 && less(({ const Value t59366[] = {K_31176}; call(G.eve3_3224, undefined, t59366, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59367[] = {K_31176, add(add(X_31182, a2_31178), Value((w_31179 / 2.0))), ({ Value t59368 = G.SHOPLIGHT_3300; element(t59368, (less(k_31185, Value(0.26), 0) ? 0.0 : (less(k_31185, Value(0.46), 0) ? 1.0 : (less(k_31185, Value(0.6), 0) ? 2.0 : (less(k_31185, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3316, undefined, t59367, uint32_t(4)); });
}
if (!open11_31189) {
{
(void)({ const Value t59369 = P15_31177; ({ const Value t59370[] = {a2_31178, Value(0.0), Value(w_31179), Value((h4_31180 - 0.7)), ({ const Value t59371[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_31186, undefined, t59371, uint32_t(1)); })}; invoke(t59369, NM(112), SITE(37251), t59370, uint32_t(5)); }); });
if (big3_31187) {
(void)({ const Value t59372 = P15_31177; ({ const Value t59373[] = {({ const Value t59374 = global(NM(174), SITE(37252)); ({ const Value t59375[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3590, "", 2, {a2_31178, Value(w_31179)}, 2))}; invoke(t59374, NM(130), SITE(37253), t59375, uint32_t(2)); }); }), ({ const Value t59376[] = {K_31176, Value(0.18)}; call(G.shade7_3232, undefined, t59376, uint32_t(2)); }), Value(0.6)}; invoke(t59372, NM(275), SITE(37254), t59373, uint32_t(3)); }); });
}
(void)({ const Value t59377[] = {K_31176, P15_31177, a2_31178, Value((h4_31180 - 0.75)), Value(w_31179), Value(0.75), ({ const Value t59378[] = {get(G.WORD_3221, NM(899), SITE(37255)), s2_31181}; call(G.turnOf_3276, undefined, t59378, uint32_t(2)); }), q2_31192, made(SHAPE(555), {Value(0.1)})}; call(G.plate4_3230, undefined, t59377, uint32_t(9)); });
return undefined;
}
}
if (less(k_31185, Value(0.3), 0)) {
{
(void)({ const Value t59379 = P15_31177; ({ const Value t59380[] = {a2_31178, Value(0.0), Value(w_31179), Value(h4_31180), ({ const Value t59381[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_31186, undefined, t59381, uint32_t(1)); })}; invoke(t59379, NM(112), SITE(37256), t59380, uint32_t(5)); }); });
(void)({ const Value t59382 = P15_31177; ({ const Value t59383[] = {add(a2_31178, Value(0.3)), Value(0.9), Value((w_31179 * 0.5)), Value(1.35), warm16_31190}; invoke(t59382, NM(112), SITE(37257), t59383, uint32_t(5)); }); });
(void)({ const Value t59384 = P15_31177; ({ const Value t59385[] = {add(a2_31178, Value((w_31179 * 0.6))), Value(0.0), Value((w_31179 * 0.32)), Value(2.15), warm16_31190}; invoke(t59384, NM(112), SITE(37258), t59385, uint32_t(5)); }); });
if (big3_31187) {
(void)({ const Value t59386 = P15_31177; ({ const Value t59387[] = {({ Arr* t59388 = array(1); spread(t59388, ({ const Value t59389 = global(NM(174), SITE(37259)); ({ const Value t59390[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3591, "", 2, {a2_31178, Value(w_31179)}, 2))}; invoke(t59389, NM(130), SITE(37260), t59390, uint32_t(2)); }); })); Value{t59388}; }), ({ const Value t59391[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_31186, undefined, t59391, uint32_t(1)); }), Value(0.8)}; invoke(t59386, NM(275), SITE(37261), t59387, uint32_t(3)); }); });
}
(void)({ const Value t59392[] = {K_31176, P15_31177, add(a2_31178, Value((w_31179 * 0.55))), Value(2.35), Value((w_31179 * 0.42)), Value(0.78), ({ Value t59393 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t59393, (truthy(double(i32(num(s2_31181)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t59394[] = {listed({TX(2300), TX(2301), TX(2302), TX(2303), TX(2304), TX(2303)}), s2_31181}; call(G.turnOf_3276, undefined, t59394, uint32_t(2)); })}; call(G.noren_3238, undefined, t59392, uint32_t(8)); });
(void)({ const Value t59395[] = {K_31176, P15_31177, Value(function(w3592, "", 2, {a2_31178, Value(h4_31180), Value(w_31179), s2_31181}, 2))}; call(G.alive_1929, undefined, t59395, uint32_t(3)); });
(void)({ const Value t59396[] = {K_31176, P15_31177, Value(function(w3593, "", 2, {a2_31178, Value(w_31179), s2_31181}, 2))}; call(G.alive_1929, undefined, t59396, uint32_t(3)); });
if (less(({ const Value t59397[] = {s2_31181, Value(10.0)}; call(G.hash_259, undefined, t59397, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t59398 = P15_31177; ({ const Value t59399[] = {add(a2_31178, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t59400[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_31186, undefined, t59400, uint32_t(1)); })}; invoke(t59398, NM(112), SITE(37262), t59399, uint32_t(5)); }); });
}
}
} else {
if (less(k_31185, Value(0.46), 0)) {
{
(void)({ const Value t59401 = P15_31177; ({ const Value t59402[] = {a2_31178, Value(0.0), Value(w_31179), Value(h4_31180), cool_31191}; invoke(t59401, NM(112), SITE(37263), t59402, uint32_t(5)); }); });
{ double e_31201 = 0.0;
for (; (e_31201 < (w_31179 / 0.62)); (e_31201 = (e_31201 + 1.0))) {
{ double j_31202 = 0.0;
for (; (j_31202 < 3.0); (j_31202 = (j_31202 + 1.0))) {
(void)({ const Value t59405 = P15_31177; ({ const Value t59406[] = {({ Value t59407 = add(a2_31178, Value(0.1)); add(t59407, Value((e_31201 * 0.62))); }), Value((0.1 + (j_31202 * 0.58))), Value(0.5), Value(0.46), ({ const Value t59408[] = {({ Value t59410 = G.BAND_3211; element(t59410, double(i32((num(({ const Value t59409[] = {s2_31181, Value(e_31201), Value((j_31202 + 20.0))}; call(G.hash_259, undefined, t59409, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31186, undefined, t59408, uint32_t(1)); }), Value(false)}; invoke(t59405, NM(112), SITE(37264), t59406, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59411[] = {K_31176, P15_31177, a2_31178, Value((h4_31180 - 0.95)), Value(w_31179), Value(0.95), ({ const Value t59412[] = {listed({TX(2305), TX(2306), TX(2307), TX(2308), TX(2299), TX(2309)}), s2_31181}; call(G.turnOf_3276, undefined, t59412, uint32_t(2)); }), (less(({ const Value t59413[] = {s2_31181, Value(8.0)}; call(G.hash_259, undefined, t59413, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_31192), made(SHAPE(556), {Value(1.0), (less(({ const Value t59414[] = {s2_31181, Value(8.0)}; call(G.hash_259, undefined, t59414, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate4_3230, undefined, t59411, uint32_t(9)); });
}
} else {
if (less(k_31185, Value(0.53), 0)) {
{
(void)({ const Value t59415 = P15_31177; ({ const Value t59416[] = {a2_31178, Value(0.0), Value(w_31179), Value(h4_31180), ({ const Value t59417 = K_31176; ({ const Value t59418[] = {({ const Value t59419 = K_31176; ({ const Value t59420[] = {({ const Value t59421 = L3_31184; ({ const Value t59422[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t59421, NM(296), SITE(37265), t59422, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t59423[] = {K_31176}; call(G.eve3_3224, undefined, t59423, uint32_t(1)); }))))}; invoke(t59419, NM(263), SITE(37266), t59420, uint32_t(3)); }); })}; invoke(t59417, NM(262), SITE(37267), t59418, uint32_t(1)); }); })}; invoke(t59415, NM(112), SITE(37268), t59416, uint32_t(5)); }); });
{ double e_31203 = 0.0;
for (; (e_31203 < 4.0); (e_31203 = (e_31203 + 1.0))) {
{
(void)({ const Value t59425 = P15_31177; ({ const Value t59426[] = {({ Value t59427 = add(a2_31178, Value(0.3)); add(t59427, Value(((e_31203 * (w_31179 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_31179 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t59428 = K_31176; ({ const Value t59429[] = {({ const Value t59430 = K_31176; ({ const Value t59431[] = {({ const Value t59432 = L3_31184; ({ const Value t59433[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t59432, NM(296), SITE(37269), t59433, uint32_t(1)); }); }), ({ const Value t59434[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t59435[] = {s2_31181, Value(e_31203), Value(3.0)}; call(G.hash_259, undefined, t59435, uint32_t(3)); })}; call(G.pickOf3_3279, undefined, t59434, uint32_t(2)); }), Value(((0.85 * num(({ const Value t59436[] = {K_31176}; call(G.eve3_3224, undefined, t59436, uint32_t(1)); }))) + 0.1))}; invoke(t59430, NM(263), SITE(37270), t59431, uint32_t(3)); }); })}; invoke(t59428, NM(262), SITE(37271), t59429, uint32_t(1)); }); })}; invoke(t59425, NM(112), SITE(37272), t59426, uint32_t(5)); }); });
}
} }
(void)({ const Value t59437[] = {K_31176, P15_31177, a2_31178, Value((h4_31180 - 1.0)), Value(w_31179), Value(1.0), ({ const Value t59438[] = {listed({TX(2310), TX(2311), TX(2312), TX(2313)}), ({ const Value t59439[] = {s2_31181, Value(7.0)}; call(G.hash_259, undefined, t59439, uint32_t(2)); })}; call(G.pickOf3_3279, undefined, t59438, uint32_t(2)); }), ({ const Value t59440[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t59441[] = {s2_31181, Value(8.0)}; call(G.hash_259, undefined, t59441, uint32_t(2)); })}; call(G.pickOf3_3279, undefined, t59440, uint32_t(2)); }), made(SHAPE(556), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate4_3230, undefined, t59437, uint32_t(9)); });
(void)({ const Value t59442[] = {K_31176, P15_31177, ({ const Value t59445 = ({ const Value t59443 = global(NM(174), SITE(37273)); ({ const Value t59444[] = {made(SHAPE(12), {Value(Jmax(3.0, double(i32((w_31179 * 1.4)) | i32(0.0))))}), Value(function(w3594, "", 3, {a2_31178, Value(h4_31180)}, 2))}; invoke(t59443, NM(130), SITE(37274), t59444, uint32_t(2)); }); }); ({ const Value t59446[] = {Value(function(w3595, "", 2, {K_31176}, 2))}; invoke(t59445, NM(53), SITE(37275), t59446, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2548, undefined, t59442, uint32_t(6)); });
}
} else {
if (less(k_31185, Value(0.8), 0)) {
{
(void)({ const Value t59447 = P15_31177; ({ const Value t59448[] = {a2_31178, Value(0.0), Value(w_31179), Value(h4_31180), ({ const Value t59449[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_31186, undefined, t59449, uint32_t(1)); })}; invoke(t59447, NM(112), SITE(37276), t59448, uint32_t(5)); }); });
(void)({ const Value t59450 = P15_31177; ({ const Value t59451[] = {add(a2_31178, Value(0.3)), Value(0.25), Value((w_31179 - 0.6)), Value((h4_31180 - 1.3)), warm16_31190}; invoke(t59450, NM(112), SITE(37277), t59451, uint32_t(5)); }); });
if (big3_31187) {
{
(void)({ const Value t59452 = P15_31177; ({ const Value t59453[] = {listed({listed({listed({add(a2_31178, Value((w_31179 * 0.5))), Value(0.25)}), listed({add(a2_31178, Value((w_31179 * 0.5))), Value((h4_31180 - 1.05))})})}), ({ const Value t59454[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_31186, undefined, t59454, uint32_t(1)); }), Value(1.0)}; invoke(t59452, NM(275), SITE(37278), t59453, uint32_t(3)); }); });
Value what_31209 = ({ const Value t59455[] = {listed({TX(2314), TX(2315), TX(2316), TX(2317), TX(2318), TX(2319)}), s2_31181}; call(G.turnOf_3276, undefined, t59455, uint32_t(2)); }); Value wood4_31210 = ({ const Value t59456[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_31186, undefined, t59456, uint32_t(1)); });
if (equal(what_31209, TX(2315))) {
{ double e_31211 = 0.0;
for (; (e_31211 < 3.0); (e_31211 = (e_31211 + 1.0))) {
{
Value x_31212 = add(a2_31178, Value((w_31179 * (0.2 + (0.24 * e_31211)))));
(void)({ const Value t59458 = P15_31177; ({ const Value t59459[] = {x_31212, Value(1.62), Value(0.13), ({ const Value t59460[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_31186, undefined, t59460, uint32_t(1)); }), Value(false)}; invoke(t59458, NM(261), SITE(37279), t59459, uint32_t(5)); }); });
(void)({ const Value t59461 = P15_31177; ({ const Value t59462[] = {listed({listed({Value((num(x_31212) - 0.24)), Value(1.44)}), listed({add(x_31212, Value(0.24)), Value(1.44)}), listed({add(x_31212, Value(0.17)), Value(0.6)}), listed({Value((num(x_31212) - 0.17)), Value(0.6)})}), ({ const Value t59463[] = {({ Value t59465 = G.BAND_3211; element(t59465, double(i32((num(({ const Value t59464[] = {s2_31181, Value(e_31211), Value(9.0)}; call(G.hash_259, undefined, t59464, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_31186, undefined, t59463, uint32_t(1)); }), Value(false)}; invoke(t59461, NM(274), SITE(37280), t59462, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_31209, TX(2316)) || equal(what_31209, TX(2318)))) {
{ double e_31213 = 0.0;
for (; (e_31213 < 3.0); (e_31213 = (e_31213 + 1.0))) {
{
Value x_31214 = add(a2_31178, Value((w_31179 * (0.2 + (0.27 * e_31213)))));
(void)({ const Value t59467 = P15_31177; ({ const Value t59468[] = {Value((num(x_31214) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_31210, Value(false)}; invoke(t59467, NM(112), SITE(37281), t59468, uint32_t(6)); }); });
(void)({ const Value t59469 = P15_31177; ({ const Value t59470[] = {Value((num(x_31214) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_31210, Value(false)}; invoke(t59469, NM(112), SITE(37282), t59470, uint32_t(6)); }); });
for (Walk t59471(listed({Value((-1.0)), Value(1.0)})); t59471.next();) { Value d_31215 = t59471.now();
if (less(({ const Value t59472[] = {s2_31181, Value(e_31213), add(Value(20.0), d_31215)}; call(G.hash_259, undefined, t59472, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t59473 = P15_31177; ({ const Value t59474[] = {add(x_31214, Value((num(d_31215) * 0.66))), Value(1.5), Value(0.12), ({ const Value t59475[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_31186, undefined, t59475, uint32_t(1)); }), Value(false)}; invoke(t59473, NM(261), SITE(37283), t59474, uint32_t(5)); }); });
(void)({ const Value t59476 = P15_31177; ({ const Value t59477[] = {listed({listed({add(x_31214, Value((num(d_31215) * 0.5))), Value(1.36)}), listed({add(x_31214, Value((num(d_31215) * 0.84))), Value(1.36)}), listed({add(x_31214, Value((num(d_31215) * 0.88))), Value(0.7)}), listed({add(x_31214, Value((num(d_31215) * 0.46))), Value(0.7)})}), ({ const Value t59478[] = {({ const Value t59481 = ({ Value t59480 = G.BAND_3211; element(t59480, double(i32((num(({ const Value t59479[] = {s2_31181, Value(e_31213), add(Value(30.0), d_31215)}; call(G.hash_259, undefined, t59479, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t59482[] = {Value(function(w3596, "", 1, {}, 2))}; invoke(t59481, NM(16), SITE(37284), t59482, uint32_t(1)); }); })}; call(f3_31186, undefined, t59478, uint32_t(1)); }), Value(false)}; invoke(t59476, NM(274), SITE(37285), t59477, uint32_t(3)); }); });
}
}
}
(void)({ const Value t59483 = P15_31177; ({ const Value t59484[] = {Value((num(x_31214) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t59485[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_31186, undefined, t59485, uint32_t(1)); }), Value(false)}; invoke(t59483, NM(112), SITE(37286), t59484, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_31209, TX(2319))) {
{ double j_31217 = 0.0;
for (; (j_31217 < 3.0); (j_31217 = (j_31217 + 1.0))) {
{
(void)({ const Value t59487 = P15_31177; ({ const Value t59488[] = {add(a2_31178, Value(0.5)), Value((0.5 + (j_31217 * 0.55))), Value((w_31179 - 1.0)), Value(0.06), wood4_31210, Value(false)}; invoke(t59487, NM(112), SITE(37287), t59488, uint32_t(6)); }); });
{ double e_31218 = 0.0;
for (; (e_31218 < ((w_31179 - 1.2) / 0.3)); (e_31218 = (e_31218 + 1.0))) {
(void)({ const Value t59490 = P15_31177; ({ const Value t59491[] = {({ Value t59492 = add(a2_31178, Value(0.6)); add(t59492, Value((e_31218 * 0.3))); }), Value((0.56 + (j_31217 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t59493[] = {s2_31181, Value(e_31218), Value(j_31217)}; call(G.hash_259, undefined, t59493, uint32_t(3)); }))))), ({ const Value t59494[] = {({ Value t59496 = G.BAND_3211; element(t59496, double(i32((num(({ const Value t59495[] = {s2_31181, Value(e_31218), Value((j_31217 + 40.0))}; call(G.hash_259, undefined, t59495, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31186, undefined, t59494, uint32_t(1)); }), Value(false)}; invoke(t59490, NM(112), SITE(37288), t59491, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_31209, TX(2317))) {
{ double e_31219 = 0.0;
for (; (e_31219 < 7.0); (e_31219 = (e_31219 + 1.0))) {
{
Value x_31220 = ({ Value t59498 = add(a2_31178, Value(0.8)); add(t59498, Value(((e_31219 * (w_31179 - 1.6)) / 6.0))); }); Value q3_31221 = ({ Value t59500 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t59500, double(i32((num(({ const Value t59499[] = {s2_31181, Value(e_31219), Value(44.0)}; call(G.hash_259, undefined, t59499, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t59501 = P15_31177; ({ const Value t59502[] = {Value((num(x_31220) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t59503[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_31186, undefined, t59503, uint32_t(1)); }), Value(false)}; invoke(t59501, NM(112), SITE(37289), t59502, uint32_t(6)); }); });
(void)({ const Value t59504 = P15_31177; ({ const Value t59505[] = {listed({listed({Value((num(x_31220) - 0.15)), Value(0.7)}), listed({add(x_31220, Value(0.15)), Value(0.7)}), listed({add(x_31220, Value(0.28)), Value(1.15)}), listed({Value((num(x_31220) - 0.28)), Value(1.15)})}), ({ const Value t59506[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_31186, undefined, t59506, uint32_t(1)); }), Value(false)}; invoke(t59504, NM(274), SITE(37290), t59505, uint32_t(3)); }); });
for (Walk t59507(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t59507.next();) { Value d_31222 = t59507.now();
(void)({ const Value t59508 = P15_31177; ({ const Value t59509[] = {add(x_31220, d_31222), Value((1.2 + (0.08 * num(({ const Value t59510[] = {s2_31181, Value(e_31219), Value(((num(d_31222) * 9.0) + 5.0))}; call(G.hash_259, undefined, t59510, uint32_t(3)); }))))), Value(0.1), ({ const Value t59511[] = {q3_31221}; call(f3_31186, undefined, t59511, uint32_t(1)); }), Value(false)}; invoke(t59508, NM(261), SITE(37291), t59509, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_31223 = 0.0;
for (; (j_31223 < 2.0); (j_31223 = (j_31223 + 1.0))) {
{
(void)({ const Value t59513 = P15_31177; ({ const Value t59514[] = {add(a2_31178, Value(0.5)), Value((0.8 + (j_31223 * 0.6))), Value((w_31179 - 1.0)), Value(0.05), ({ const Value t59515[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_31186, undefined, t59515, uint32_t(1)); }), Value(false)}; invoke(t59513, NM(112), SITE(37292), t59514, uint32_t(6)); }); });
{ double e_31224 = 0.0;
for (; (e_31224 < ((w_31179 - 1.4) / 0.62)); (e_31224 = (e_31224 + 1.0))) {
{
(void)({ const Value t59517 = P15_31177; ({ const Value t59518[] = {({ Value t59519 = add(a2_31178, Value(0.7)); add(t59519, Value((e_31224 * 0.62))); }), Value((0.9 + (j_31223 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59520[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_31186, undefined, t59520, uint32_t(1)); }), Value(false)}; invoke(t59517, NM(112), SITE(37293), t59518, uint32_t(6)); }); });
(void)({ const Value t59521 = P15_31177; ({ const Value t59522[] = {({ Value t59523 = add(a2_31178, Value(0.9)); add(t59523, Value((e_31224 * 0.62))); }), Value((0.9 + (j_31223 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59524[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_31186, undefined, t59524, uint32_t(1)); }), Value(false)}; invoke(t59521, NM(112), SITE(37294), t59522, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t59525[] = {K_31176, P15_31177, add(a2_31178, Value(0.2)), Value((h4_31180 - 0.92)), Value((w_31179 - 0.4)), Value(0.74), ({ const Value t59526[] = {listed({TX(2314), TX(2315), TX(2316), TX(2317), TX(2318), TX(2319)}), s2_31181}; call(G.turnOf_3276, undefined, t59526, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(557), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate4_3230, undefined, t59525, uint32_t(9)); });
}
} else {
{
(void)({ const Value t59527 = P15_31177; ({ const Value t59528[] = {a2_31178, Value(0.0), Value(w_31179), Value(h4_31180), ({ const Value t59529[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_31186, undefined, t59529, uint32_t(1)); })}; invoke(t59527, NM(112), SITE(37295), t59528, uint32_t(5)); }); });
(void)({ const Value t59530 = P15_31177; ({ const Value t59531[] = {add(a2_31178, Value((w_31179 * 0.56))), Value(0.0), Value((w_31179 * 0.36)), Value(2.4), cool_31191}; invoke(t59530, NM(112), SITE(37296), t59531, uint32_t(5)); }); });
(void)({ const Value t59532 = P15_31177; ({ const Value t59533[] = {add(a2_31178, Value(0.2)), Value(0.7), Value((w_31179 * 0.3)), Value(1.9), ({ const Value t59534[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31186, undefined, t59534, uint32_t(1)); })}; invoke(t59532, NM(112), SITE(37297), t59533, uint32_t(5)); }); });
if (big3_31187) {
{ double e_31225 = 0.0;
for (; (e_31225 < 5.0); (e_31225 = (e_31225 + 1.0))) {
(void)({ const Value t59536 = P15_31177; ({ const Value t59537[] = {add(a2_31178, Value(0.28)), Value((0.84 + (e_31225 * 0.34))), Value(((w_31179 * 0.3) - 0.16)), Value(0.26), ({ const Value t59538[] = {K_31176, ({ Value t59540 = G.BAND_3211; element(t59540, double(i32((num(({ const Value t59539[] = {s2_31181, Value(e_31225)}; call(G.hash_259, undefined, t59539, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3226, undefined, t59538, uint32_t(3)); }), Value(false)}; invoke(t59536, NM(112), SITE(37298), t59537, uint32_t(6)); }); });
} }
}
(void)f3597(K_31176, P15_31177, add(a2_31178, Value((w_31179 * 0.36))), s2_31181, MISSING);
(void)({ const Value t59541[] = {K_31176, P15_31177, a2_31178, Value((h4_31180 - 0.7)), Value(w_31179), Value(0.7), ({ const Value t59542[] = {get(G.WORD_3221, NM(1676), SITE(37299)), s2_31181}; call(G.turnOf_3276, undefined, t59542, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(557), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate4_3230, undefined, t59541, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 98953
Value w3621(const Call& c) { (void)c;   const Value a2_31349 = c.fn->held_()[0]; const Value w_31350 = c.fn->held_()[1];  Value __31361 = c[0]; Value e_31362 = c[1]; Value l_31363 = c[2]; 
Value x_31364 = ({ Value t59880 = add(a2_31349, Value(0.8)); add(t59880, Value(({ double t59879 = ((num(w_31350) - 1.6) * num(e_31362)); (t59879 / Jmax(3.0, (double(i32((num(w_31350) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_31364, Value(4.0)}), listed({x_31364, Value(5.2)})});
}
// r 99081
Value f3625(double n3_31410, Value s2_31399) { Globals& G = *now_; 
return ({ const Value t60064[] = {s2_31399, Value(n3_31410), Value(39.0)}; call(G.hash_259, undefined, t60064, uint32_t(3)); });
}
// hh 99148
double f3638(Value X_31486, double H6_31451, Value a0_31474, Value b0_31475) { Globals& G = *now_; 
return (H6_31451 * num(({ const Value t60299[] = {Value(({ double t60300 = (num(X_31486) - num(a0_31474)); Jmin(t60300, (num(b0_31475) - num(X_31486))); })), Value(0.0), Value(190.0)}; call(G.ease_258, undefined, t60299, uint32_t(3)); })));
}
// frontsCity 99534
Value f3682(Value K_31774) { Globals& G = *now_; 
Value l_31775 = ({ const Value t60926 = listed({Value((num(get(K_31774, NM(147), SITE(37935))) - 40.0)), get(K_31774, NM(78), SITE(37936)), add(get(K_31774, NM(148), SITE(37937)), Value(40.0))}); ({ const Value t60927[] = {Value(function(w3683, "", 1, {K_31774}, 2))}; invoke(t60926, NM(16), SITE(37938), t60927, uint32_t(1)); }); });
if (truthy(({ const Value t60928 = l_31775; ({ const Value t60929[] = {TX(2290)}; invoke(t60928, NM(305), SITE(37939), t60929, uint32_t(1)); }); }))) {
(void)({ Value t60930 = listed({TX(2290)}); Value t60931 = get(G.cellOf_3307, NM(534), SITE(37940)); f3559(K_31774, 62.0, 16.0, t60930, t60931, made(SHAPE(454), {Value(true)})); });
}
return undefined;
}
Value w3682(const Call& c) { (void)c;  return Value(f3682(c[0])); }
// h4 104667
Value f3819(double q2_32881, Value w_32872, double k_32877, Value n3_32873) { Globals& G = *now_; 
return ({ const Value t63768[] = {get(w_32872, NM(136), SITE(39287)), Value((1400.0 + q2_32881)), Value(k_32877), n3_32873}; call(G.hash_259, undefined, t63768, uint32_t(4)); });
}
// stream4 105193
Value f3896(Value sc_33592, Value L3_33593, Value out10_33594, Value col_33595, Value bank7_33596) { Globals& G = *now_; 
Value w_33597 = get(sc_33592, NM(4), SITE(39911));
for (Walk t64831(({ const Value t64832 = w_33597; ({ const Value t64833[] = {Value((num(get(out10_33594, NM(78), SITE(39912))) - 700.0)), add(({ Value t64834 = get(out10_33594, NM(78), SITE(39913)); add(t64834, get(out10_33594, NM(59), SITE(39914))); }), Value(700.0)), TX(65)}; invoke(t64832, NM(75), SITE(39915), t64833, uint32_t(3)); }); })); t64831.next();) { Value b_33598 = t64831.now();
{
if (truthy(({ const Value t64836 = ({ const bool t64835 = less(get(b_33598, NM(479), SITE(39916)), Value(15.0), 0); t64835 ? Value(t64835) : get(b_33598, NM(398), SITE(39917)); }); truthy(t64836) ? t64836 : get(get(w_33597, NM(79), SITE(39918)), NM(888), SITE(39919)); }))) {
continue;
}
bool dry6_33599 = (equal(get(get(w_33597, NM(79), SITE(39920)), NM(50), SITE(39921)), TX(62)) || equal(get(get(w_33597, NM(79), SITE(39922)), NM(50), SITE(39923)), TX(35))); bool alp2_33600 = equal(get(get(w_33597, NM(79), SITE(39924)), NM(50), SITE(39925)), TX(43)); Value bed3_33601 = (alp2_33600 ? ({ const Value t64837 = sc_33592; ({ const Value t64838[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t64837, NM(309), SITE(39926), t64838, uint32_t(2)); }); }) : (dry6_33599 ? ({ const Value t64841 = ({ const Value t64839[] = {Value((num(({ Value t64840 = get(b_33598, NM(78), SITE(39927)); add(t64840, get(b_33598, NM(76), SITE(39928))); })) / 2.0))}; call(bank7_33596, undefined, t64839, uint32_t(1)); }); ({ const Value t64842[] = {Value(function(w3897, "", 2, {}, 2))}; invoke(t64841, NM(16), SITE(39929), t64842, uint32_t(1)); }); }) : col_33595)); double c0_33602 = (num(({ Value t64843 = get(b_33598, NM(78), SITE(39930)); add(t64843, get(b_33598, NM(76), SITE(39931))); })) / 2.0); Value bend3_33603 = ({ const Value t64844[] = {b_33598}; call(G.winds_3516, undefined, t64844, uint32_t(1)); });
Value Z6_33606 = listed({Value(38.0)});
while (less(element(Z6_33606, (num(lengthOf(Z6_33606, SITE(39932))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t64845 = Z6_33606; ({ const Value t64846[] = {Value((num(element(Z6_33606, (num(lengthOf(Z6_33606, SITE(39933))) - 1.0))) * 1.09))}; invoke(t64845, NM(2), SITE(39934), t64846, uint32_t(1)); }); });
}
for (Walk t64847(listed({Value((-1.0)), Value(1.0)})); t64847.next();) { Value side7_33618 = t64847.now();
{
Box* last4_33619 = box(null);
{ Box* i_33620 = box(Value(0.0));
for (bool t64848 = false;; t64848 = true) { if (t64848) { i_33620 = box(i_33620->v); (i_33620->v = Value((num(i_33620->v) + 1.0)));
 } if (!({ Value t64849 = i_33620->v; less(t64849, lengthOf(Z6_33606, SITE(39935)), 0); })) break;
{
Value z_33621 = element(Z6_33606, i_33620->v); Value X_33622 = f3898(z_33621, side7_33618, c0_33602, sc_33592, b_33598, bend3_33603);
if (({ Value t64852 = ({ const Value t64850 = get(sc_33592, NM(79), SITE(39936)); ({ const Value t64851[] = {X_33622, z_33621, side7_33618}; invoke(t64850, NM(332), SITE(39937), t64851, uint32_t(3)); }); }); less(t64852, Value((num(get(b_33598, NM(479), SITE(39938))) * 0.45)), 0); })) {
break;
}
if (({ double t64854 = std::fabs(({ double t64853 = (num(X_33622) - num(get(out10_33594, NM(78), SITE(39939)))); (t64853 - (num(get(out10_33594, NM(59), SITE(39940))) / 2.0)); })); (t64854 > ((num(get(out10_33594, NM(59), SITE(39941))) / 2.0) + 60.0)); })) {
{
(void)(last4_33619->v = null);
continue;
}
}
double wild3_33623 = (alp2_33600 ? 2.1 : 1.5); double bar3_33624 = (alp2_33600 ? 17.0 : 4.6); double wl_33625 = (3.8 + (wild3_33623 * num(({ const Value t64855[] = {Value(double(i32(num(get(b_33598, NM(78), SITE(39942)))) | i32(0.0))), Value(1741.0), Value((num(i_33620->v) / 2.3))}; call(G.noise_260, undefined, t64855, uint32_t(3)); })))); double wr_33626 = (3.8 + (wild3_33623 * num(({ const Value t64856[] = {Value(double(i32(num(get(b_33598, NM(78), SITE(39943)))) | i32(0.0))), Value(1742.0), Value((num(i_33620->v) / 2.7))}; call(G.noise_260, undefined, t64856, uint32_t(3)); })))); Value q2_33627 = ({ const Value t64859 = listed({Value(((-wl_33625) - (bar3_33624 * (1.0 + (0.45 * num(({ const Value t64857[] = {Value(double(i32(num(get(b_33598, NM(78), SITE(39944)))) | i32(0.0))), Value(1743.0), Value((num(i_33620->v) / 1.7))}; call(G.noise_260, undefined, t64857, uint32_t(3)); }))))))), Value((-wl_33625)), Value(wr_33626), Value((wr_33626 + (bar3_33624 * (1.0 + (0.45 * num(({ const Value t64858[] = {Value(double(i32(num(get(b_33598, NM(78), SITE(39945)))) | i32(0.0))), Value(1744.0), Value((num(i_33620->v) / 1.9))}; call(G.noise_260, undefined, t64858, uint32_t(3)); })))))))}); ({ const Value t64860[] = {Value(function(w3900, "", 1, {X_33622, z_33621, side7_33618, sc_33592, out10_33594}, 2))}; invoke(t64859, NM(16), SITE(39946), t64860, uint32_t(1)); }); });
for (Walk t64861(listed({listed({Value(0.0), Value(1.0), Value(wl_33625)}), listed({Value(3.0), Value(2.0), Value(wr_33626)})})); t64861.next();) { const Value t64862 = listOf(t64861.now()); Value a2_33635 = element(t64862, 0.0); Value b__33636 = element(t64862, 1.0); Value w0_33637 = element(t64862, 2.0);
{
double e_33638 = bar3_33624;
while (((e_33638 > 1.2) && (std::fabs(({ Value t64863 = get(element(q2_33627, a2_33635), NM(202), SITE(39947)); (num(t64863) - num(get(element(q2_33627, b__33636), NM(202), SITE(39948)))); })) > 2.2))) {
{
(void)(e_33638 = (e_33638 * 0.5));
(void)({ const Value t64865 = f3899(add(X_33622, Value(({ double t64864 = (truthy(a2_33635) ? 1.0 : (-1.0)); (t64864 * num(add(w0_33637, Value(e_33638)))); }))), z_33621, side7_33618, sc_33592, out10_33594); put(q2_33627, a2_33635, t64865); t64865; });
}
}
}
}
Value n3_33628 = (({ Value t64868 = add(i_33620->v, Value(1.0)); less(t64868, lengthOf(Z6_33606, SITE(39950)), 0); }) ? ({ const Value t64866 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t64867[] = {Value(function(w3901, "", 1, {z_33621, Z6_33606, Value(reinterpret_cast<uint64_t>(i_33620), 0), side7_33618, Value(c0_33602), sc_33592, b_33598, bend3_33603, out10_33594}, 2))}; invoke(t64866, NM(16), SITE(39949), t64867, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t64869 = sc_33592; ({ const Value t64870[] = {X_33622, z_33621, get(element(q2_33627, 1.0), NM(202), SITE(39951))}; invoke(t64869, NM(1506), SITE(39952), t64870, uint32_t(3)); }); }), null)) {
{
(void)(last4_33619->v = null);
continue;
}
}
Value g_33629 = ({ const Value t64871[] = {X_33622}; call(bank7_33596, undefined, t64871, uint32_t(1)); });
double y_33631 = (({ Value t64882 = ({ const Value t64872 = global(NM(14), SITE(39953)); ({ Arr* t64873 = array(2); spread(t64873, ({ const Value t64874 = q2_33627; ({ const Value t64875[] = {Value(function(w3903, "", 1, {}, 2))}; invoke(t64874, NM(16), SITE(39954), t64875, uint32_t(1)); }); })); spread(t64873, ({ const Value t64876 = n3_33628; ({ const Value t64877[] = {Value(function(w3904, "", 1, {}, 2))}; invoke(t64876, NM(16), SITE(39955), t64877, uint32_t(1)); }); })); const Value t64873r = invoke(t64872, NM(250), SITE(39956), t64873->a, uint32_t(t64873->n)); keep(t64873); t64873r; }); }); Jmin(num(t64882), num(add(({ const Value t64878 = global(NM(14), SITE(39957)); ({ Arr* t64879 = array(1); spread(t64879, ({ const Value t64880 = q2_33627; ({ const Value t64881[] = {Value(function(w3905, "", 1, {}, 2))}; invoke(t64880, NM(16), SITE(39958), t64881, uint32_t(1)); }); })); const Value t64879r = invoke(t64878, NM(251), SITE(39959), t64879->a, uint32_t(t64879->n)); keep(t64879); t64879r; }); }), Value(3.0)))); }) + 0.2); Value now4_33633 = made(SHAPE(602), {X_33622, Value(y_33631), f3906(element(q2_33627, 1.0), y_33631, out10_33594), f3906(element(q2_33627, 2.0), y_33631, out10_33594), ({ Value t64883 = element(q2_33627, 0.0); f3906(t64883, (num(get(element(q2_33627, 0.0), NM(202), SITE(39960))) - 0.6), out10_33594); }), ({ Value t64884 = element(q2_33627, 3.0); f3906(t64884, (num(get(element(q2_33627, 3.0), NM(202), SITE(39961))) - 0.6), out10_33594); }), z_33621, q2_33627, f3902(element(q2_33627, 0.0), sc_33592, X_33622, z_33621, side7_33618), f3902(element(q2_33627, 3.0), sc_33592, X_33622, z_33621, side7_33618)});
if (truthy(({ const Value t64887 = ({ const Value t64885 = last4_33619->v; !truthy(t64885) ? t64885 : Value(less(X_33622, get(out10_33594, NM(78), SITE(39962)), 3)); }); !truthy(t64887) ? t64887 : Value(less(X_33622, ({ Value t64886 = get(out10_33594, NM(78), SITE(39963)); add(t64886, get(out10_33594, NM(59), SITE(39964))); }), 0)); }))) {
{

(void)({ const Value t64888 = L3_33593; ({ const Value t64889[] = {get(last4_33619->v, NM(203), SITE(39965)), get(last4_33619->v, NM(157), SITE(39966)), get(now4_33633, NM(157), SITE(39967)), get(now4_33633, NM(203), SITE(39968)), bed3_33601, Value((dry6_33599 ? 0.0 : 1.0)), f3907(0.0, X_33622, z_33621), f3907(8.0, X_33622, z_33621), listed({Value((Jmod(num(X_33622), 4000.0) + 8.0)), add(z_33621, Value(9.0))}), listed({Value(Jmod(num(X_33622), 4000.0)), add(z_33621, Value(9.0))})}; invoke(t64888, NM(1660), SITE(39969), t64889, uint32_t(10)); }); });
Value m3_33648 = (dry6_33599 ? bed3_33601 : g_33629);
(void)f3909(TX(1513), TX(2462), last4_33619, now4_33633, L3_33593, m3_33648);
(void)f3909(TX(1491), TX(2463), last4_33619, now4_33633, L3_33593, m3_33648);
}
}
(void)(last4_33619->v = now4_33633);
}
} }
}
}
}
}
return undefined;
}
// away3 105258
bool f3913(double X_33685, Value gone2_33683, double G17_33664) { 
return (std::fabs((X_33685 - num(gone2_33683))) < (G17_33664 * 1.2));
}
// function 105563
Value w3974(const Call& c) { (void)c;     Value e_33953 = c[0]; 
return get(get(e_33953, NM(1029), SITE(40588)), NM(157), SITE(40589));
}
// G17 105592
Value f3988(Value e_34004, bool wet__33983, Value sc_33974) { Globals& G = *now_; 
return (wet__33983 ? ({ const Value t65635[] = {sc_33974, get(e_34004, NM(1029), SITE(40681))}; call(G.H_2_3540, undefined, t65635, uint32_t(2)); }) : ({ const Value t65636[] = {sc_33974, get(e_34004, NM(1029), SITE(40682))}; call(G.G__3537, undefined, t65636, uint32_t(2)); }));
}
Value w3988(const Call& c) { (void)c; const bool wet__33983 = truthy(c.fn->held_()[0]); const Value sc_33974 = c.fn->held_()[1]; return Value(f3988(c[0], wet__33983, sc_33974)); }
// face3 105626
Value f3995(Value sc_34012, Value L3_34013, Value a2_34014, Value b_34015, Value c2_34016, Value d_34017, Value cut3_34018, Value o_34019, Value rough_34020, Value afar2_34021) { Globals& G = *now_; if (missing(rough_34020)) rough_34020 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_34021)) afar2_34021 = Value(false); 
Value Q5_34022 = f3994(sc_34012, cut3_34018); Value sd_34023 = get(get(sc_34012, NM(4), SITE(40704)), NM(136), SITE(40705)); double len2_34024 = ({ Value t65652 = get(b_34015, NM(78), SITE(40706)); (num(t65652) - num(get(a2_34014, NM(78), SITE(40707)))); }); Value id_34025 = get(get(get(sc_34012, NM(4), SITE(40708)), NM(79), SITE(40709)), NM(50), SITE(40710)); Value base10_34026 = ({ const Value t65653 = sc_34012; ({ const Value t65654[] = {({ const Value t65656 = ({ const Value t65655[] = {id_34025, get(cut3_34018, NM(57), SITE(40711))}; call(G.soilOf2_1844, undefined, t65655, uint32_t(2)); }); truthy(t65656) ? t65656 : get(get(a2_34014, NM(1029), SITE(40712)), NM(364), SITE(40713)); })}; invoke(t65653, NM(979), SITE(40714), t65654, uint32_t(1)); }); }); double n3_34027 = Jmax(1.0, Jround((len2_34024 / (truthy(afar2_34021) ? 3.4 : 1.15)))); double high4_34028 = ({ double t65659 = ({ Value t65657 = get(d_34017, NM(202), SITE(40715)); (num(t65657) - num(get(a2_34014, NM(202), SITE(40716)))); }); Jmax(t65659, ({ Value t65658 = get(c2_34016, NM(202), SITE(40717)); (num(t65658) - num(get(b_34015, NM(202), SITE(40718)))); })); }); double mAll_34030 = f3996(high4_34028, afar2_34021); double mid5_34031 = (num(({ Value t65660 = get(cut3_34018, NM(125), SITE(40719)); add(t65660, get(cut3_34018, NM(126), SITE(40720))); })) / 2.0); Value G17_34032 = Value(array());
Value body3_34034 = ({ const Value t65661 = sc_34012; ({ const Value t65662[] = {base10_34026, Value(0.32)}; invoke(t65661, NM(309), SITE(40721), t65662, uint32_t(2)); }); }); Value pale2_34035 = ({ const Value t65663 = sc_34012; ({ const Value t65664[] = {({ const Value t65665[] = {base10_34026, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3517, undefined, t65665, uint32_t(3)); }), Value(0.5)}; invoke(t65663, NM(309), SITE(40722), t65664, uint32_t(2)); }); }); Value dark5_34036 = ({ const Value t65666[] = {({ const Value t65667 = sc_34012; ({ const Value t65668[] = {base10_34026, Value(0.2)}; invoke(t65667, NM(309), SITE(40723), t65668, uint32_t(2)); }); }), Value(0.62)}; call(G.dim3_3518, undefined, t65666, uint32_t(2)); });


{ double i_34063 = (-1.0);
for (; (i_34063 <= (n3_34027 + 1.0)); (i_34063 = (i_34063 + 1.0))) {
{
bool whole3_34064 = ((i_34063 <= 0.0) || (i_34063 >= n3_34027)); Value X_34065 = ({ Value t65673 = get(a2_34014, NM(78), SITE(40724)); add(t65673, Value(((len2_34024 * ({ double t65672 = i_34063; (t65672 + (whole3_34064 ? 0.0 : (0.62 * (num(({ const Value t65670[] = {sd_34023, Value(995.0), Value(({ double t65671 = Jround((num(get(a2_34014, NM(78), SITE(40725))) * 2.0)); (t65671 + i_34063); }))}; call(G.hash_259, undefined, t65670, uint32_t(3)); })) - 0.5)))); })) / n3_34027))); }); double u_34066 = ((num(X_34065) - num(get(a2_34014, NM(78), SITE(40726)))) / len2_34024); Value F6_34067 = ({ const Value t65674[] = {get(a2_34014, NM(253), SITE(40727)), get(b_34015, NM(253), SITE(40728)), Value(u_34066)}; call(G.lerp32_3548, undefined, t65674, uint32_t(3)); }); Value K_34068 = ({ const Value t65675[] = {get(d_34017, NM(253), SITE(40729)), get(c2_34016, NM(253), SITE(40730)), Value(u_34066)}; call(G.lerp32_3548, undefined, t65675, uint32_t(3)); }); double H6_34069 = ({ Value t65676 = element(K_34068, 1.0); (num(t65676) - num(element(F6_34067, 1.0))); }); double ox_34070 = (({ Value t65677 = element(K_34068, 0.0); (num(t65677) - num(element(F6_34067, 0.0))); }) / 2.5); double oz_34071 = (({ Value t65678 = element(K_34068, 2.0); (num(t65678) - num(element(F6_34067, 2.0))); }) / 2.5); Value big3_34072 = ({ const Value t65679[] = {Value((H6_34069 / 3.5))}; call(G.clamp4_255, undefined, t65679, uint32_t(1)); }); double lip_34073 = (equal(get(Q5_34022, NM(163), SITE(40731)), Value(23.0)) ? 0.0 : ({ double t65681 = (num(big3_34072) * Jmin(1.7, (H6_34069 * 0.24))); (t65681 * num(({ Value t65680 = f3999(985.0, (num(X_34065) / 8.5), sd_34023); add(t65680, Value((0.7 * num(f3999(986.0, (num(X_34065) / 2.6), sd_34023))))); }))); })); double rib_34074 = Jpow((1.0 - std::fabs(num(f3999(987.0, (num(X_34065) / num(get(Q5_34022, NM(71), SITE(40732)))), sd_34023)))), 2.0); double rib2_34075 = std::fabs(num(f3999(988.0, (num(X_34065) / (num(get(Q5_34022, NM(71), SITE(40733))) * 0.32)), sd_34023))); double rub2_34076 = ({ double t65686 = ({ double t65684 = (num(get(Q5_34022, NM(208), SITE(40734))) * num(big3_34072)); (t65684 * num(({ const Value t65682[] = {Value(({ double t65683 = (0.2 + (1.2 * num(f3999(989.0, (num(X_34065) / 6.2), sd_34023)))); (t65683 + (0.6 * num(f3999(992.0, (num(X_34065) / 2.1), sd_34023)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_255, undefined, t65682, uint32_t(3)); }))); }); (t65686 * (0.6 + (0.55 * num(({ const Value t65685[] = {sd_34023, Value(997.0), Value(Jround((num(X_34065) * 4.0)))}; call(G.hash_259, undefined, t65685, uint32_t(3)); }))))); }); Value l_34077 = Value(array()); double T03_34078 = Jmax(1.0, (H6_34069 / num(get(Q5_34022, NM(612), SITE(40735))))); Value end_34079 = ((i_34063 <= 0.0) ? element(rough_34020, 0.0) : ((i_34063 >= n3_34027) ? element(rough_34020, 1.0) : Value(1.0))); double m3_34080 = (!truthy(end_34079) ? 1.0 : (whole3_34064 ? f3996(H6_34069, afar2_34021) : mAll_34030));
(void)({ const Value t65687 = G17_34032; ({ const Value t65688[] = {l_34077}; invoke(t65687, NM(2), SITE(40736), t65688, uint32_t(1)); }); });
if (!truthy(end_34079)) {
{
for (Walk t65689(listed({Value(0.0), Value(1.0)})); t65689.next();) { Value e_34081 = t65689.now();
(void)({ const Value t65690 = l_34077; ({ const Value t65691[] = {made(SHAPE(606), {(truthy(e_34081) ? K_34068 : F6_34067), X_34065, Value((num(e_34081) * H6_34069)), Value(f3998(X_34065, (num(e_34081) * H6_34069), mid5_34031, Q5_34022, cut3_34018, sd_34023)), Value(0.5), Value(0.0), Value(H6_34069), null, Value(0.0), null, e_34081})}; invoke(t65690, NM(2), SITE(40737), t65691, uint32_t(1)); }); });
}
continue;
}
}
{ double e_34082 = 0.0;
for (; (e_34082 <= m3_34080); (e_34082 = (e_34082 + 1.0))) {
{
double v_34083 = (e_34082 / m3_34080); double y_34084 = ((e_34082 == m3_34080) ? H6_34069 : Jmax(0.0, (((H6_34069 * 0.985) + lip_34073) * (v_34083 + (((whole3_34064 || !truthy(e_34082)) || (e_34082 >= (m3_34080 - 1.0))) ? 0.0 : ((0.62 / m3_34080) * (num(({ const Value t65693[] = {sd_34023, Value(993.0), Value(Jround((num(X_34065) * 4.0))), Value(e_34082)}; call(G.hash_259, undefined, t65693, uint32_t(4)); })) - 0.5))))))); double bed3_34085 = f3998(X_34065, y_34084, mid5_34031, Q5_34022, cut3_34018, sd_34023); double k_34086 = std::floor(bed3_34085); Value t_34087 = ({ const Value t65694[] = {get(cut3_34018, NM(140), SITE(40738)), Value(k_34086), Value(2.0)}; call(G.hash_259, undefined, t65694, uint32_t(3)); }); Value block7_34088 = ({ const Value t65695[] = {Value(((num(get(cut3_34018, NM(140), SITE(40739))) * 31.0) + k_34086)), Value(std::floor(({ Value t65697 = add(X_34065, Value((3.0 * num(({ const Value t65696[] = {get(cut3_34018, NM(140), SITE(40740)), Value(k_34086), Value(9.0)}; call(G.hash_259, undefined, t65696, uint32_t(3)); }))))); (num(t65697) / ((num(get(Q5_34022, NM(612), SITE(40741))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_259, undefined, t65695, uint32_t(3)); }); Value stair_34089 = (equal(get(Q5_34022, NM(163), SITE(40742)), Value(21.0)) ? ({ const Value t65698[] = {Value(v_34083), ({ const Value t65699[] = {Value((((k_34086 + 0.5) + (0.5 * num(t_34087))) / T03_34078))}; call(G.clamp4_255, undefined, t65699, uint32_t(1)); }), Value(0.75)}; call(G.mix3_256, undefined, t65698, uint32_t(3)); }) : Value(v_34083));
Value back5_34090 = Value(({ double t65704 = (0.12 + (num(get(Q5_34022, NM(683), SITE(40743))) * num(stair_34089))); (t65704 + (num(big3_34072) * ({ double t65703 = ({ double t65700 = ((num(get(Q5_34022, NM(914), SITE(40744))) * (1.0 - rib_34074)) * (0.45 + (0.4 * v_34083))); (t65700 + ((0.35 * num(get(Q5_34022, NM(914), SITE(40745)))) * rib2_34075)); }); (t65703 + ({ Value t65702 = get(Q5_34022, NM(964), SITE(40746)); (num(t65702) * (({ double t65701 = (0.55 * num(block7_34088)); (t65701 + (0.45 * num(t_34087))); }) - 0.3)); })); }))); }));
if ((e_34082 == 0.0)) {
(void)(back5_34090 = Value(((-0.12) - (0.75 * rub2_34076))));
} else {
if ((y_34084 < rub2_34076)) {
(void)(back5_34090 = Value(({ Value t65706 = back5_34090; Jmin(num(t65706), (((-0.05) - (0.75 * (rub2_34076 - y_34084))) + (0.32 * (num(({ const Value t65705[] = {sd_34023, Value(998.0), Value(Jround((num(X_34065) * 4.0))), Value(e_34082)}; call(G.hash_259, undefined, t65705, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back5_34090 = ((e_34082 == m3_34080) ? Value(2.5) : ({ const Value t65707[] = {back5_34090, Value((-0.8)), Value(2.3)}; call(G.clamp4_255, undefined, t65707, uint32_t(3)); })));
if ((e_34082 == (m3_34080 - 1.0))) {
(void)(back5_34090 = ({ const Value t65708[] = {back5_34090, Value(1.0), Value(2.2)}; call(G.clamp4_255, undefined, t65708, uint32_t(3)); }));
}
(void)({ const Value t65709 = l_34077; ({ const Value t65710[] = {made(SHAPE(606), {listed({({ Value t65711 = element(F6_34067, 0.0); add(t65711, Value((ox_34070 * num(back5_34090)))); }), Value(({ Value t65712 = add(element(F6_34067, 1.0), Value(y_34084)); (num(t65712) - ((e_34082 == 0.0) ? 0.08 : 0.0)); })), ({ Value t65713 = element(F6_34067, 2.0); add(t65713, Value((oz_34071 * num(back5_34090)))); })}), X_34065, Value(y_34084), Value(bed3_34085), t_34087, Value(((y_34084 < (rub2_34076 * 1.05)) ? 1.0 : 0.0)), Value(H6_34069), null, Value(0.0), null, Value(v_34083)})}; invoke(t65709, NM(2), SITE(40747), t65710, uint32_t(1)); }); });
}
} }
}
} }
double ax2_34039 = ({ Value t65714 = element(get(b_34015, NM(253), SITE(40748)), 0.0); (num(t65714) - num(element(get(a2_34014, NM(253), SITE(40749)), 0.0))); }); double az_34040 = ({ Value t65715 = element(get(b_34015, NM(253), SITE(40750)), 2.0); (num(t65715) - num(element(get(a2_34014, NM(253), SITE(40751)), 2.0))); }); double al_34041 = ({ const double t65716 = Jhypot(ax2_34039, az_34040); truthy(t65716) ? t65716 : 1.0; }); double dx_34042 = (ax2_34039 / al_34041); double dz_34043 = (az_34040 / al_34041); double ux_34044 = ({ Value t65717 = element(get(d_34017, NM(253), SITE(40752)), 0.0); (num(t65717) - num(element(get(a2_34014, NM(253), SITE(40753)), 0.0))); }); double uz_34045 = ({ Value t65718 = element(get(d_34017, NM(253), SITE(40754)), 2.0); (num(t65718) - num(element(get(a2_34014, NM(253), SITE(40755)), 2.0))); }); double ul_34046 = ({ const double t65719 = Jhypot(ux_34044, uz_34045); truthy(t65719) ? t65719 : 1.0; }); double bx3_34047 = (ux_34044 / ul_34046); double bz_34048 = (uz_34045 / ul_34046);

{ double i_34093 = 1.0;
for (; ({ double t65721 = i_34093; (t65721 < (num(lengthOf(G17_34032, SITE(40756))) - 1.0)); }); (i_34093 = (i_34093 + 1.0))) {
{ double e_34094 = 0.0; double m3_34095 = (num(lengthOf(element(G17_34032, i_34093), SITE(40757))) - 1.0);
for (; (e_34094 <= m3_34095); (e_34094 = (e_34094 + 1.0))) {
{
Value q2_34096 = ({ Value t65723 = element(G17_34032, i_34093); element(t65723, e_34094); }); Value l_34097 = ({ Value t65724 = element(G17_34032, (i_34093 - 1.0)); f4000(t65724, (e_34094 / m3_34095)); }); Value r_34098 = ({ Value t65725 = element(G17_34032, (i_34093 + 1.0)); f4000(t65725, (e_34094 / m3_34095)); }); Value up6_34099 = get(({ Value t65726 = element(G17_34032, i_34093); element(t65726, Jmin(m3_34095, (e_34094 + 1.0))); }), NM(253), SITE(40758)); Value lo_34100 = get(({ Value t65727 = element(G17_34032, i_34093); element(t65727, Jmax(0.0, (e_34094 - 1.0))); }), NM(253), SITE(40759)); double lean5_34103 = ({ double t65730 = ({ double t65728 = f4001(up6_34099, bx3_34047, bz_34048); (t65728 - f4001(lo_34100, bx3_34047, bz_34048)); }); (t65730 / Jmax(0.15, ({ Value t65729 = element(up6_34099, 1.0); (num(t65729) - num(element(lo_34100, 1.0))); }))); }); double deep4_34104 = ({ double t65734 = (({ double t65733 = ({ double t65732 = ({ double t65731 = f4001(l_34097, bx3_34047, bz_34048); (t65731 + f4001(r_34098, bx3_34047, bz_34048)); }); (t65732 + f4001(up6_34099, bx3_34047, bz_34048)); }); (t65733 + f4001(lo_34100, bx3_34047, bz_34048)); }) / 4.0); (t65734 - f4001(get(q2_34096, NM(253), SITE(40760)), bx3_34047, bz_34048)); });
double k_34105 = ({ double t65741 = ({ double t65737 = (1.0 + (0.34 * num(({ const Value t65735[] = {Value(deep4_34104), Value((-0.6)), Value(0.5)}; call(G.clamp4_255, undefined, t65735, uint32_t(3)); })))); (t65737 * (1.0 + (({ Value t65736 = get(Q5_34022, NM(312), SITE(40761)); (num(t65736) * (num(get(q2_34096, NM(152), SITE(40762))) - 0.5)); }) * 2.0))); }); (t65741 * num(({ const Value t65738[] = {Value(0.86), Value(1.04), ({ const Value t65739[] = {get(q2_34096, NM(8), SITE(40763)), Value(0.0), ({ const Value t65740[] = {Value((num(get(q2_34096, NM(220), SITE(40764))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_255, undefined, t65740, uint32_t(3)); })}; call(G.ease_258, undefined, t65739, uint32_t(3)); })}; call(G.mix3_256, undefined, t65738, uint32_t(3)); }))); });
if (truthy(get(q2_34096, NM(208), SITE(40765)))) {
{
Value h5_34108 = ({ const Value t65742[] = {sd_34023, Value(999.0), Value(Jround((num(get(q2_34096, NM(113), SITE(40766))) * 4.0))), Value(e_34094)}; call(G.hash_259, undefined, t65742, uint32_t(4)); });
(void)({ const Value t65745 = ({ const Value t65743[] = {({ const Value t65744[] = {body3_34034, pale2_34035, Value((0.7 * num(h5_34108)))}; call(G.mixc6_3517, undefined, t65744, uint32_t(3)); }), Value((k_34105 * (0.8 + (0.22 * num(h5_34108)))))}; call(G.dim3_3518, undefined, t65743, uint32_t(2)); }); set(q2_34096, NM(159), t65745, SITE(40767)); t65745; });
(void)({ const Value t65749 = ((less(h5_34108, Value(0.45), 0) && less(get(Q5_34022, NM(72), SITE(40770)), Value(0.2), 1)) ? ({ const Value t65746[] = {f3997(({ const Value t65747[] = {Value((({ Value t65748 = get(q2_34096, NM(113), SITE(40768)); (num(t65748) - num(get(a2_34014, NM(78), SITE(40769)))); }) / len2_34024))}; call(G.clamp4_255, undefined, t65747, uint32_t(1)); }), sc_34012, d_34017, c2_34016), Value(k_34105)}; call(G.dim3_3518, undefined, t65746, uint32_t(2)); }) : dark5_34036); set(q2_34096, NM(1726), t65749, SITE(40771)); t65749; });
(void)({ const double t65750 = (less(h5_34108, Value(0.45), 0) ? 0.36 : 0.2); set(q2_34096, NM(78), Value(t65750), SITE(40772)); t65750; });
}
} else {
{
(void)({ const Value t65753 = ({ const Value t65751[] = {({ const Value t65752[] = {body3_34034, pale2_34035, Value((0.5 * num(get(q2_34096, NM(152), SITE(40773)))))}; call(G.mixc6_3517, undefined, t65752, uint32_t(3)); }), Value(k_34105)}; call(G.dim3_3518, undefined, t65751, uint32_t(2)); }); set(q2_34096, NM(159), t65753, SITE(40774)); t65753; });
Value flat11_34109 = ({ const Value t65754[] = {Value(((lean5_34103 - 0.45) * 1.1))}; call(G.clamp4_255, undefined, t65754, uint32_t(1)); }); Value g_34110 = ((e_34094 >= (m3_34095 - 1.0)) ? Value(((e_34094 == m3_34095) ? 1.0 : 0.55)) : ({ const Value t65755[] = {Value(({ double t65758 = ({ Value t65756 = get(Q5_34022, NM(72), SITE(40775)); (num(t65756) * num(add(flat11_34109, Value((0.35 * num(get(q2_34096, NM(187), SITE(40776)))))))); }); (t65758 * (0.4 + (1.6 * num(({ const Value t65757[] = {sd_34023, Value(994.0), Value((num(get(q2_34096, NM(113), SITE(40777))) / 5.0)), Value((num(get(q2_34096, NM(8), SITE(40778))) / 3.0))}; call(G.noise2_261, undefined, t65757, uint32_t(4)); }))))); }))}; call(G.clamp4_255, undefined, t65755, uint32_t(1)); }));
(void)({ const Value t65759 = g_34110; set(q2_34096, NM(78), t65759, SITE(40779)); t65759; });
(void)({ const Value t65764 = (less(g_34110, Value(0.0), 1) ? ({ const Value t65760[] = {f3997(({ const Value t65761[] = {Value((({ Value t65762 = get(q2_34096, NM(113), SITE(40780)); (num(t65762) - num(get(a2_34014, NM(78), SITE(40781)))); }) / len2_34024))}; call(G.clamp4_255, undefined, t65761, uint32_t(1)); }), sc_34012, d_34017, c2_34016), ({ const Value t65763[] = {Value(k_34105), Value(0.8), Value(1.08)}; call(G.clamp4_255, undefined, t65763, uint32_t(3)); })}; call(G.dim3_3518, undefined, t65760, uint32_t(2)); }) : dark5_34036); set(q2_34096, NM(1726), t65764, SITE(40782)); t65764; });
}
}
}
} }
} }

Value S37_34051 = get(Q5_34022, NM(163), SITE(40783));
{ double i_34126 = 1.0;
for (; ({ double t65766 = i_34126; (t65766 < (num(lengthOf(G17_34032, SITE(40784))) - 2.0)); }); (i_34126 = (i_34126 + 1.0))) {
{
Value A3_34127 = element(G17_34032, i_34126); Value B13_34128 = element(G17_34032, (i_34126 + 1.0)); double ma_34129 = (num(lengthOf(A3_34127, SITE(40785))) - 2.0); double mb_34130 = (num(lengthOf(B13_34128, SITE(40786))) - 2.0);
if ((ma_34129 == mb_34130)) {
{
{ double e_34131 = 0.0;
for (; (e_34131 < ma_34129); (e_34131 = (e_34131 + 1.0))) {
{
Value p_34132 = element(A3_34127, e_34131); Value q2_34133 = element(B13_34128, e_34131); Value r_34134 = element(B13_34128, (e_34131 + 1.0)); Value t_34135 = element(A3_34127, (e_34131 + 1.0));
if (less(({ const Value t65768[] = {sd_34023, Value(996.0), Value(Jround((num(get(p_34132, NM(113), SITE(40787))) * 4.0))), Value(e_34131)}; call(G.hash_259, undefined, t65768, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4004(t_34135, p_34132, q2_34133, L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043);
(void)f4004(t_34135, q2_34133, r_34134, L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043);
}
} else {
{
(void)f4004(p_34132, q2_34133, r_34134, L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043);
(void)f4004(p_34132, r_34134, t_34135, L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043);
}
}
}
} }
}
} else {
{ double x_34136 = 0.0; double y_34137 = 0.0;
for (; ((x_34136 < ma_34129) || (y_34137 < mb_34130)); ) {
if (((y_34137 >= mb_34130) || ((x_34136 < ma_34129) && ({ double t65770 = ((x_34136 + 1.0) / ma_34129); (t65770 <= ((y_34137 + 1.0) / mb_34130)); })))) {
{
(void)({ Value t65771 = element(A3_34127, (x_34136 + 1.0)); Value t65772 = element(A3_34127, x_34136); f4004(t65771, t65772, element(B13_34128, y_34137), L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043); });
(x_34136 = (x_34136 + 1.0));
}
} else {
{
(void)({ Value t65773 = element(B13_34128, (y_34137 + 1.0)); Value t65774 = element(A3_34127, x_34136); f4004(t65773, t65774, element(B13_34128, y_34137), L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043); });
(y_34137 = (y_34137 + 1.0));
}
}
} }
}
}
} }
Value D10_34053 = ({ Value t65775 = element(G17_34032, 1.0); element(t65775, (num(lengthOf(element(G17_34032, 1.0), SITE(40788))) - 1.0)); }); Value C6_34054 = ({ Value t65776 = element(G17_34032, (num(lengthOf(G17_34032, SITE(40789))) - 2.0)); element(t65776, (num(lengthOf(element(G17_34032, (num(lengthOf(G17_34032, SITE(40790))) - 2.0)), SITE(40791))) - 1.0)); }); Value top3_34055 = ({ const Value t65779 = ({ const Value t65777 = G17_34032; ({ const Value t65778[] = {Value(1.0), Value((-1.0))}; invoke(t65777, NM(231), SITE(40792), t65778, uint32_t(2)); }); }); ({ const Value t65780[] = {Value(function(w4005, "", 1, {}, 2))}; invoke(t65779, NM(16), SITE(40793), t65780, uint32_t(1)); }); }); double h4_34056 = double(i32(num(lengthOf(top3_34055, SITE(40794)))) >> (u32(1.0) & 31));
{ double i_34139 = 0.0;
for (; ({ double t65782 = (i_34139 + 1.0); less(Value(t65782), lengthOf(top3_34055, SITE(40795)), 0); }); (i_34139 = (i_34139 + 1.0))) {
(void)({ Value t65783 = ((i_34139 < h4_34056) ? D10_34053 : C6_34054); Value t65784 = element(top3_34055, i_34139); f4004(t65783, t65784, element(top3_34055, (i_34139 + 1.0)), L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043); });
} }
(void)f4004(D10_34053, element(top3_34055, h4_34056), C6_34054, L3_34013, S37_34051, o_34019, bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043);
return undefined;
}
// high4 106873
double f4059(Value o_34572, Value B13_34528, double mid5_34541, double wide4_34542) { Globals& G = *now_; 
return ({ double t66587 = (G.TOP5_3605 + 0.75); (t66587 + (truthy(({ const Value t66586 = get(B13_34528, NM(670), SITE(41228)); !truthy(t66586) ? t66586 : Value((std::fabs((num(o_34572) - mid5_34541)) < Jmin((wide4_34542 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 109746
Value w4170(const Call& c) { (void)c;   const Value out10_35226 = c.fn->held_()[0]; const Value L3_35227 = c.fn->held_()[1]; const Value R4_35228 = c.fn->held_()[2];  Value i_35469 = c[0]; Value X_35470 = c[1]; Value h4_35471 = c[2]; 
if (less(({ const Value t67892[] = {Value(0.0)}; call(h4_35471, undefined, t67892, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67893 = out10_35226; ({ const Value t67894[] = {made(SHAPE(617), {listed({listed({X_35470, add(L3_35227, Value(0.5))}), listed({add(X_35470, Value(1.0)), Value((-2.0))}), listed({add(X_35470, Value(0.4)), R4_35228})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t67893, NM(2), SITE(41764), t67894, uint32_t(1)); }); });
}
return undefined;
}
// function 112551
Value w4294(const Call& c) { (void)c;     Value a2_36393 = c[0]; Value b_36394 = c[1]; 
return Value((num(a2_36393) - num(b_36394)));
}
// function 112658
Value w4327(const Call& c) { (void)c;   const Value q2_36541 = c.fn->held_()[0];  Value y2_36561 = c[0]; Value i_36562 = c[1]; Value l_36563 = c[2]; 
return Value((!truthy(i_36562) || ({ double t70017 = (num(y2_36561) - num(element(l_36563, (num(i_36562) - 1.0)))); (t70017 > ((num(get(q2_36541, NM(202), SITE(43417))) * 0.012) + 0.02)); })));
}
// n3 112671
Value f4332(Value t_36585, double sl_36579, Box* ex_36429, Box* eb_36430) { 
return f4333(Value(std::sin(num(t_36585))), sl_36579, (-std::cos(num(t_36585))), ex_36429, eb_36430);
}
// function 112790
Value w4354(const Call& c) { (void)c;   const Value sx_36691 = c.fn->held_()[0]; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_36650 = c.fn->held_()[3]; const Value y02_36648 = c.fn->held_()[4]; const Value dy_36649 = c.fn->held_()[5];  Value a2_36710 = c[0]; Value y_36711 = c[1]; Value b_36712 = c[2]; 
return listed({Value((((less(sx_36691, Value(0.0), 1) ? (num(b_36712) - num(B13_36434->v)) : (num(add(B13_36434->v, D10_36435->v)) - num(b_36712))) / num(D10_36435->v)) * num(nc_36650))), Value(((num(y_36711) - num(y02_36648)) / num(dy_36649)))});
}
// root 112877
Value f4369(Value s2_36806) { 
while (truthy(get(s2_36806, NM(913), SITE(43606)))) {
(void)(s2_36806 = get(s2_36806, NM(913), SITE(43607)));
}
return s2_36806;
}
// sheet 113296
Value w4432(const Call& c) { (void)c;   const Value at15_37126 = c.fn->held_()[0]; const Value out10_37116 = c.fn->held_()[1]; const Value off3_37118 = c.fn->held_()[2]; const Value sg_37122 = c.fn->held_()[3]; const Value cols2_37124 = c.fn->held_()[4]; const Value sc_37114 = c.fn->held_()[5]; const Value M7_37123 = c.fn->held_()[6]; const Value lots_37128 = c.fn->held_()[7]; const Value drawn2_37120 = c.fn->held_()[8]; const Value ground5_37119 = c.fn->held_()[9];  Value x_37167 = c[0]; Value b_37168 = c[1]; 
Value q2_37169 = f4425(x_37167, b_37168, off3_37118, sg_37122, cols2_37124, sc_37114, M7_37123, out10_37116);
return listed({element(q2_37169, 0.0), Value(({ Value t70768 = element(f4427(x_37167, lots_37128, drawn2_37120, ground5_37119, off3_37118, sg_37122, M7_37123, cols2_37124, sc_37114, out10_37116), 0.0); (num(t70768) - num(get(out10_37116, NM(8), SITE(44047)))); })), element(q2_37169, 1.0)});
}
// list 114459
Value w4508(const Call& c) { (void)c;   const Value w_37597 = c.fn->held_()[0];  Value a2_37612 = c[0]; Value b_37613 = c[1]; Value kind3_37614 = c[2]; 
return (truthy(({ const Value t71677 = kind3_37614; !truthy(t71677) ? t71677 : Value(!equal(kind3_37614, TX(204))); })) ? Value(array()) : ({ const Value t71675 = w_37597; ({ const Value t71676[] = {a2_37612, b_37613, TX(204)}; invoke(t71675, NM(75), SITE(44752), t71676, uint32_t(3)); }); }));
}
// y 114693
double f4526(double u_37723) { 
return ((4.35 - (0.32 * std::sin((u_37723 * M_PI)))) + (0.1 * u_37723));
}
// q2 115021
Value f4578(Value v_38103, Value K_38100, Value L3_38101) { 
return ({ const Value t72637 = K_38100; ({ const Value t72638[] = {({ const Value t72639 = K_38100; ({ const Value t72640[] = {({ const Value t72641 = L3_38101; ({ const Value t72642[] = {v_38103}; invoke(t72641, NM(296), SITE(45294), t72642, uint32_t(1)); }); }), get(L3_38101, NM(79), SITE(45295)), Value((0.5 * (1.0 - num(get(L3_38101, NM(292), SITE(45296))))))}; invoke(t72639, NM(263), SITE(45297), t72640, uint32_t(3)); }); })}; invoke(t72637, NM(262), SITE(45298), t72638, uint32_t(1)); }); });
}
// function 118530
Value w4697(const Call& c) { (void)c;   const Value q2_38836 = c.fn->held_()[0];  Value x_38839 = c[0]; 
return Value((Jround((num(x_38839) - num(element(get(q2_38836, NM(7), SITE(45808)), 0.0)))) * 4.0));
}
// function 118552
Value w4700(const Call& c) { (void)c;     Value v_38865 = c[0]; 
return v_38865;
}
// draw 118579
Value w4704(const Call& c) { Globals& G = *now_; (void)c;   const Value o_38869 = c.fn->held_()[0]; const Value A3_38877 = c.fn->held_()[1];  Value c2_38880 = c[0]; Value k_38881 = c[1]; Value alone_38882 = c[2]; 
(void)({ const Value t73586 = c2_38880; invoke(t73586, NM(35), SITE(45870), nullptr, uint32_t(0)); });
(void)({ Value t73591 = get(o_38869, NM(1429), SITE(45871)); double t73592 = (((-num(get(A3_38877, NM(577), SITE(45872)))) * 100.0) * num(k_38881)); double t73593 = (100.0 * num(k_38881)); f1724(c2_38880, t73591, Value(t73592), Value(0.0), Value(t73593), made(SHAPE(682), {Value(1.0), get(o_38869, NM(296), SITE(45873)), Value(function(w4705, "tone", 1, {}, 2)), TX(384), ({ const Value t73589 = ({ const Value t73588 = ({ const Value t73587 = get(A3_38877, NM(398), SITE(45874)); truthy(t73587) ? t73587 : get(A3_38877, NM(1132), SITE(45875)); }); !truthy(t73588) ? t73588 : Value(!truthy(get(o_38869, NM(583), SITE(45876)))); }); !truthy(t73589) ? t73589 : Value(!truthy(alone_38882)); }), (truthy(get(o_38869, NM(1847), SITE(45880))) ? ({ const Value t73590[] = {get(o_38869, NM(1429), SITE(45877)), get(get(o_38869, NM(296), SITE(45878)), NM(159), SITE(45879))}; call(G.racer_1580, undefined, t73590, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t73594 = c2_38880; invoke(t73594, NM(40), SITE(45881), nullptr, uint32_t(0)); });
return undefined;
}
// function 119360
Value w4859(const Call& c) { (void)c;   const Value a2_39751 = c.fn->held_()[0];  Value v_39759 = c[0]; Value i_39760 = c[1]; 
return Value((num(v_39759) - num(element(a2_39751, i_39760))));
}
// outline3 141207
Value f5032(Value form2_40813, Value w_40814, Value h4_40815, Value turn6_40816) { Globals& G = *now_; 
Value f3_40817 = element(G.FORM3_4536, form2_40813); Value q2_40818 = Value(array()); double cs2_40819 = std::cos(num(turn6_40816)); double sn_40820 = std::sin(num(turn6_40816));
{ double i_40821 = 0.0;
for (; (i_40821 < 56.0); (i_40821 = (i_40821 + 1.0))) {
{
double a2_40822 = (((i_40821 / 56.0) * 2.0) * M_PI); double x_40823 = std::cos(a2_40822); double y_40824 = std::sin(a2_40822); Value n3_40825 = element(f3_40817, ((y_40824 >= 0.0) ? ((x_40823 >= 0.0) ? 0.0 : 1.0) : ((x_40823 < 0.0) ? 2.0 : 3.0))); double r_40826 = Jpow((Jpow(std::fabs(x_40823), num(n3_40825)) + Jpow(std::fabs(y_40824), num(n3_40825))), ((-1.0) / num(n3_40825))); double X_40827 = (((x_40823 * r_40826) * num(w_40814)) / 2.0); double Y_40828 = ((({ double t77413 = ((y_40824 * r_40826) * ({ double t77412 = (1.0 - num(element(f3_40817, 4.0))); (t77412 + ((num(element(f3_40817, 4.0)) * x_40823) * r_40826)); })); (t77413 + ((num(element(f3_40817, 5.0)) * x_40823) * r_40826)); }) * num(h4_40815)) / 2.0);
(void)({ const Value t77414 = q2_40818; ({ const Value t77415[] = {listed({Value(((X_40827 * cs2_40819) - (Y_40828 * sn_40820))), Value(((X_40827 * sn_40820) + (Y_40828 * cs2_40819)))})}; invoke(t77414, NM(2), SITE(47977), t77415, uint32_t(1)); }); });
}
} }
return q2_40818;
}
// function 143281
Value w5049(const Call& c) { (void)c;   const Value k_40899 = c.fn->held_()[0];  Value n3_40900 = c[0]; 
return Value((num(n3_40900) * num(k_40899)));
}
// sheet8 148114
Value f5089(Value i_41295) { Globals& G = *now_; 
Value b_41296 = element(G.BOOK_4720, i_41295);
if (!truthy(b_41296)) {
return TX(2);
}
Value table10_41298 = Value(function(w5091, "table10", 1, {}, 2));
bool mph_41300 = less(get(G.U_21, NM(163), SITE(48505)), Value(1.0), 0); Value sprint_41301 = (truthy(({ const bool t78345 = mph_41300; !t78345 ? Value(t78345) : get(b_41296, NM(1907), SITE(48511)); })) ? listed({TX(2726), get(b_41296, NM(1907), SITE(48506))}) : (truthy(get(b_41296, NM(1908), SITE(48510))) ? listed({(mph_41300 ? TX(2727) : TX(2728)), get(b_41296, NM(1908), SITE(48507))}) : (truthy(get(b_41296, NM(1907), SITE(48509))) ? listed({(mph_41300 ? TX(2726) : TX(2729)), get(b_41296, NM(1907), SITE(48508))}) : null)));
return ({ Value t78406 = ({ Value t78404 = ({ Value t78397 = ({ Value t78380 = ({ Value t78367 = glue({TX(2730), ({ const Value t78346[] = {get(b_41296, NM(65), SITE(48512))}; call(G.esc_4722, undefined, t78346, uint32_t(1)); }), TX(2731), (truthy(get(b_41296, NM(1909), SITE(48514))) ? glue({TX(2732), ({ const Value t78347[] = {get(b_41296, NM(1909), SITE(48513))}; call(G.esc_4722, undefined, t78347, uint32_t(1)); }), TX(2733)}) : TX(2)), ({ const Value t78351 = ({ const Value t78349 = ({ const Value t78348 = get(b_41296, NM(1910), SITE(48515)); truthy(t78348) ? t78348 : Value(array()); }); ({ const Value t78350[] = {Value(function(w5093, "", 1, {}, 2))}; invoke(t78349, NM(16), SITE(48516), t78350, uint32_t(1)); }); }); ({ const Value t78352[] = {TX(2)}; invoke(t78351, NM(17), SITE(48517), t78352, uint32_t(1)); }); }), TX(2734)}); add(t78367, ({ const Value t78353[] = {TX(2735), f5090(TX(2736), get(b_41296, NM(130), SITE(48518))), f5090(TX(2737), get(b_41296, NM(1911), SITE(48519))), f5090(TX(2738), (truthy(get(b_41296, NM(485), SITE(48524))) ? ({ Value t78357 = ({ const Value t78354 = element(get(b_41296, NM(485), SITE(48520)), 0.0); invoke(t78354, NM(1598), SITE(48521), nullptr, uint32_t(0)); }); add(t78357, ({ const Value t78355 = get(b_41296, NM(485), SITE(48522)); ({ const Value t78356[] = {Value(1.0)}; invoke(t78355, NM(231), SITE(48523), t78356, uint32_t(1)); }); })); }) : TX(2))), f5090(TX(2739), (equal(Value(kindOf(get(b_41296, NM(1912), SITE(48530)))), TX(112)) ? ({ Value t78361 = ({ const Value t78358 = element(get(b_41296, NM(1912), SITE(48525)), 0.0); invoke(t78358, NM(1598), SITE(48526), nullptr, uint32_t(0)); }); add(t78361, ({ const Value t78359 = get(b_41296, NM(1912), SITE(48527)); ({ const Value t78360[] = {Value(1.0)}; invoke(t78359, NM(231), SITE(48528), t78360, uint32_t(1)); }); })); }) : ({ const Value t78362[] = {get(b_41296, NM(1912), SITE(48529))}; call(G.th_4723, undefined, t78362, uint32_t(1)); }))), f5090(TX(2740), get(b_41296, NM(1913), SITE(48531))), f5090(TX(2741), (truthy(get(b_41296, NM(966), SITE(48536))) ? ({ Value t78366 = ({ const Value t78363 = element(get(b_41296, NM(966), SITE(48532)), 0.0); invoke(t78363, NM(1598), SITE(48533), nullptr, uint32_t(0)); }); add(t78366, ({ const Value t78364 = get(b_41296, NM(966), SITE(48534)); ({ const Value t78365[] = {Value(1.0)}; invoke(t78364, NM(231), SITE(48535), t78365, uint32_t(1)); }); })); }) : TX(2))), f5090(TX(2742), get(b_41296, NM(507), SITE(48537)))}; call(table10_41298, undefined, t78353, uint32_t(8)); })); }); add(t78380, ({ const Value t78368[] = {TX(2743), f5090(TX(2744), get(b_41296, NM(1914), SITE(48538))), f5090(TX(2745), get(b_41296, NM(1294), SITE(48539))), f5090(TX(2746), (truthy(({ const Value t78369 = get(b_41296, NM(1900), SITE(48542)); !truthy(t78369) ? t78369 : get(b_41296, NM(183), SITE(48543)); })) ? glue({get(b_41296, NM(1900), SITE(48540)), TX(2747), get(b_41296, NM(183), SITE(48541)), TX(2748)}) : TX(2))), f5090(TX(2749), (truthy(get(b_41296, NM(1675), SITE(48545))) ? glue({get(b_41296, NM(1675), SITE(48544)), TX(2750)}) : TX(2))), ({ Value t78373 = (truthy(get(b_41296, NM(1915), SITE(48546))) ? TX(2751) : TX(2752)); f5090(t78373, (truthy(get(b_41296, NM(1916), SITE(48550))) ? ({ Value t78372 = ({ const Value t78370 = G.U_21; ({ const Value t78371[] = {TX(2753), get(b_41296, NM(1916), SITE(48547))}; invoke(t78370, NM(78), SITE(48548), t78371, uint32_t(2)); }); }); add(t78372, f5092(get(b_41296, NM(1917), SITE(48549)))); }) : TX(2))); }), ({ Value t78377 = (truthy(get(b_41296, NM(1915), SITE(48551))) ? TX(2754) : TX(2755)); f5090(t78377, (truthy(get(b_41296, NM(1), SITE(48555))) ? ({ Value t78376 = ({ const Value t78374 = G.U_21; ({ const Value t78375[] = {TX(2756), get(b_41296, NM(1), SITE(48552))}; invoke(t78374, NM(78), SITE(48553), t78375, uint32_t(2)); }); }); add(t78376, f5092(get(b_41296, NM(1918), SITE(48554)))); }) : TX(2))); }), f5090(TX(2757), (truthy(get(b_41296, NM(1919), SITE(48559))) ? glue({({ const Value t78378[] = {get(b_41296, NM(1919), SITE(48556))}; call(G.th_4723, undefined, t78378, uint32_t(1)); }), TX(2758), (truthy(get(b_41296, NM(1920), SITE(48558))) ? glue({TX(2759), ({ const Value t78379[] = {get(b_41296, NM(1920), SITE(48557))}; call(G.th_4723, undefined, t78379, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_41298, undefined, t78368, uint32_t(8)); })); }); add(t78397, ({ const Value t78381[] = {TX(2760), f5090(TX(2761), get(b_41296, NM(1921), SITE(48560))), f5090(TX(2762), (truthy(get(b_41296, NM(1922), SITE(48565))) ? ({ Value t78385 = ({ const Value t78382 = element(get(b_41296, NM(1922), SITE(48561)), 0.0); invoke(t78382, NM(1598), SITE(48562), nullptr, uint32_t(0)); }); add(t78385, ({ const Value t78383 = get(b_41296, NM(1922), SITE(48563)); ({ const Value t78384[] = {Value(1.0)}; invoke(t78383, NM(231), SITE(48564), t78384, uint32_t(1)); }); })); }) : TX(2))), ({ Value t78388 = glue({TX(2763), (truthy(get(b_41296, NM(1923), SITE(48567))) ? add(TX(2764), get(b_41296, NM(1923), SITE(48566))) : TX(2))}); f5090(t78388, (truthy(get(b_41296, NM(1924), SITE(48570))) ? ({ const Value t78386 = G.U_21; ({ const Value t78387[] = {TX(2765), get(b_41296, NM(1924), SITE(48568))}; invoke(t78386, NM(78), SITE(48569), t78387, uint32_t(2)); }); }) : TX(2))); }), f5090(TX(2766), (truthy(get(b_41296, NM(1925), SITE(48574))) ? glue({({ const Value t78389 = G.U_21; ({ const Value t78390[] = {get(b_41296, NM(1925), SITE(48571))}; invoke(t78389, NM(187), SITE(48572), t78390, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(48573))}) : TX(2))), (truthy(sprint_41301) ? ({ Value t78393 = element(sprint_41301, 0.0); f5090(t78393, add(({ const Value t78391 = element(sprint_41301, 1.0); ({ const Value t78392[] = {Value(1.0)}; invoke(t78391, NM(194), SITE(48575), t78392, uint32_t(1)); }); }), TX(2767))); }) : TX(2)), (truthy(get(b_41296, NM(1926), SITE(48578))) ? f5090(TX(2768), add(({ const Value t78394 = get(b_41296, NM(1926), SITE(48576)); ({ const Value t78395[] = {Value(1.0)}; invoke(t78394, NM(194), SITE(48577), t78395, uint32_t(1)); }); }), TX(2767))) : TX(2)), (truthy(({ const Value t78396 = get(b_41296, NM(1926), SITE(48580)); !truthy(t78396) ? t78396 : get(b_41296, NM(1927), SITE(48581)); })) ? f5090(TX(2769), get(b_41296, NM(1927), SITE(48579))) : TX(2))}; call(table10_41298, undefined, t78381, uint32_t(8)); })); }); add(t78404, ({ const Value t78398[] = {TX(2770), f5090(TX(2771), (truthy(get(b_41296, NM(95), SITE(48583))) ? ({ const Value t78399[] = {get(b_41296, NM(95), SITE(48582))}; call(G.len_4724, undefined, t78399, uint32_t(1)); }) : TX(2))), f5090(TX(2772), (truthy(get(b_41296, NM(325), SITE(48585))) ? ({ const Value t78400[] = {get(b_41296, NM(325), SITE(48584))}; call(G.len_4724, undefined, t78400, uint32_t(1)); }) : TX(2))), f5090(TX(2773), (truthy(get(b_41296, NM(454), SITE(48587))) ? ({ const Value t78401[] = {get(b_41296, NM(454), SITE(48586))}; call(G.len_4724, undefined, t78401, uint32_t(1)); }) : TX(2))), f5090(TX(2774), (truthy(get(b_41296, NM(118), SITE(48589))) ? ({ const Value t78402[] = {get(b_41296, NM(118), SITE(48588))}; call(G.len_4724, undefined, t78402, uint32_t(1)); }) : TX(2))), ({ Value t78403 = (truthy(get(b_41296, NM(1928), SITE(48590))) ? TX(2775) : TX(2776)); f5090(t78403, get(b_41296, NM(1755), SITE(48591))); }), f5090(TX(2777), get(b_41296, NM(1928), SITE(48592)))}; call(table10_41298, undefined, t78398, uint32_t(7)); })); }); add(t78406, glue({TX(2778), (equal(i_41295, Value(1.0)) ? TX(2) : glue({TX(2779), (truthy(get(b_41296, NM(1915), SITE(48593))) ? TX(2780) : TX(2)), (truthy(({ const bool t78405 = less(i_41295, Value(0.0), 0); !t78405 ? Value(t78405) : get(b_41296, NM(1909), SITE(48594)); })) ? TX(2781) : TX(2782)), TX(2733)})), TX(2783)})); });
}
// function 148142
Value w5104(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_41328 = c.fn->held_()[0];  Value c2_41329 = c[0]; 
return Value(equal(({ const Value t78455[] = {c2_41329}; call(G.headOf_4735, undefined, t78455, uint32_t(1)); }), head6_41328));
}
// function 152199
Value w5141(const Call& c) { (void)c;   const Value k_41535 = c.fn->held_()[0];  Value q2_41536 = c[0]; 
return Value(equal(q2_41536, k_41535));
}
// turned2 156719
double f5151(Value beta_41581, Value gamma_41582, Value angle_41583) { Globals& G = *now_; 
double b_41584 = (num(beta_41581) * G.RAD11_4947); double g_41585 = (num(gamma_41582) * G.RAD11_4947); double x_41586 = (std::cos(b_41584) * std::sin(g_41585)); double y_41587 = (-std::sin(b_41584)); double a2_41588 = (num(angle_41583) * G.RAD11_4947);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_41586 * std::cos(a2_41588)) - (y_41587 * std::sin(a2_41588)))))) / G.RAD11_4947);
}
// roadJob 160252
Value f5356(Value s2_42342, Value kind3_42343) { Globals& G = *now_; 
Value wheels2_42344 = ({ const Value t80701 = get(s2_42342, NM(1427), SITE(50611)); ({ const Value t80702[] = {Value(function(w5357, "", 1, {s2_42342}, 2))}; invoke(t80701, NM(53), SITE(50612), t80702, uint32_t(1)); }); });
(void)({ Value t80703 = kind3_42343; if (!truthy(t80703)) { t80703 = (truthy(({ const bool t80705 = less(get(s2_42342, NM(65), SITE(50613)), Value(12.0), 3); !t80705 ? Value(t80705) : ({ const Value t80704[] = {s2_42342, Value(0.4)}; call(G.hit_5035, undefined, t80704, uint32_t(2)); }); })) ? TX(2609) : TX(2577)); kind3_42343 = t80703; } t80703; });
double total2_42345 = (Jround((num(({ const Value t80706[] = {s2_42342, Value(180.0), Value(380.0)}; call(G.between5_5034, undefined, t80706, uint32_t(3)); })) / 10.0)) * 10.0); double km_42346 = Jround((total2_42345 / 32.0)); double k_42347 = ({ double t80708 = (1.0 + (num(get(s2_42342, NM(65), SITE(50614))) / 250.0)); (t80708 * num(({ const Value t80707[] = {s2_42342}; call(G.asked4_5186, undefined, t80707, uint32_t(1)); }))); });
if (equal(kind3_42343, TX(2609))) {
{
Value i_42350 = ({ const Value t80709[] = {s2_42342, ({ const Value t80714 = ({ const Value t80712 = ({ const Value t80710 = global(NM(51), SITE(50615)); ({ const Value t80711[] = {G.CARS4_5039}; invoke(t80710, NM(468), SITE(50616), t80711, uint32_t(1)); }); }); ({ const Value t80713[] = {global(NM(1085), SITE(50617))}; invoke(t80712, NM(16), SITE(50618), t80713, uint32_t(1)); }); }); ({ const Value t80715[] = {Value(function(w5358, "", 1, {s2_42342}, 2))}; invoke(t80714, NM(53), SITE(50619), t80715, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t80709, uint32_t(2)); });
return made(SHAPE(805), {Value(({ const Value t80716 = s2_42342; const double t80718 = num(get(t80716, NM(50), SITE(50620))); const double t80719 = (t80718 + 1.0); set(t80716, NM(50), Value(t80719), SITE(50621)); t80718; })), TX(2609), i_42350, ({ const Value t80720[] = {s2_42342, made(SHAPE(806), {i_42350, ({ const Value t80721[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_5039, i_42350), NM(2092), SITE(50622))) * 0.02)))}; call(G.round52_5029, undefined, t80721, uint32_t(1)); })})}; call(G.lent_5250, undefined, t80720, uint32_t(2)); }), Value(km_42346), Value(total2_42345), ({ const Value t80722[] = {Value(((55.0 + (0.25 * total2_42345)) * k_42347))}; call(G.round52_5029, undefined, t80722, uint32_t(1)); }), ({ const Value t80723[] = {s2_42342, G.OWNERS_5185}; call(G.pick4_5033, undefined, t80723, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_42344, SITE(50623)))) {
return null;
}
Value id_42348 = ({ const Value t80724[] = {s2_42342, ({ const Value t80727 = ({ const Value t80725 = global(NM(51), SITE(50624)); ({ const Value t80726[] = {G.RIVALS_5092}; invoke(t80725, NM(468), SITE(50625), t80726, uint32_t(1)); }); }); ({ const Value t80728[] = {Value(function(w5360, "", 1, {s2_42342}, 2))}; invoke(t80727, NM(53), SITE(50626), t80728, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t80724, uint32_t(2)); });
return made(SHAPE(807), {Value(({ const Value t80729 = s2_42342; const double t80731 = num(get(t80729, NM(50), SITE(50627))); const double t80732 = (t80731 + 1.0); set(t80729, NM(50), Value(t80732), SITE(50628)); t80731; })), TX(2577), id_42348, ({ const Value t80733[] = {s2_42342, (truthy(({ const Value t80734 = wheels2_42344; ({ const Value t80735[] = {Value(function(w5361, "", 1, {}, 2))}; invoke(t80734, NM(330), SITE(50629), t80735, uint32_t(1)); }); })) ? G.SMALL7_5184 : G.LOADS2_5183)}; call(G.pick4_5033, undefined, t80733, uint32_t(2)); }), Value(km_42346), Value(total2_42345), ({ const Value t80736[] = {Value(((105.0 + (0.24 * total2_42345)) * k_42347))}; call(G.round52_5029, undefined, t80736, uint32_t(1)); })});
}
// prace 160297
Value w5368(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42361 = c.fn->held_()[0]; const Value car3_42356 = c.fn->held_()[1]; const Value q2_42360 = c.fn->held_()[2];   
return glue({({ const Value t80813[] = {({ const Value t80814[] = {r_42361}; call(G.he_5100, undefined, t80814, uint32_t(1)); })}; call(G.cap3_5102, undefined, t80813, uint32_t(1)); }), TX(3157), ({ const Value t80815[] = {get(car3_42356, NM(140), SITE(50700))}; call(G.ride5_5054, undefined, t80815, uint32_t(1)); }), TX(3158), ({ const Value t80816[] = {r_42361}; call(G.his_5101, undefined, t80816, uint32_t(1)); }), TX(3159), ({ const Value t80817[] = {r_42361}; call(G.he_5100, undefined, t80817, uint32_t(1)); }), TX(3160), ({ const Value t80818[] = {get(get(q2_42360, NM(265), SITE(50701)), NM(2143), SITE(50702))}; call(G.money_5028, undefined, t80818, uint32_t(1)); }), TX(3161)});
}
// function 160462
Value w5391(const Call& c) { (void)c;   const Value here3_42446 = c.fn->held_()[0]; const Value had_42445 = c.fn->held_()[1];  Value t_42454 = c[0]; 
return Value((!truthy(({ const Value t81128 = here3_42446; ({ const Value t81129[] = {t_42454}; invoke(t81128, NM(305), SITE(50986), t81129, uint32_t(1)); }); })) && !truthy(({ const Value t81132 = ({ const Value t81130 = had_42445; ({ const Value t81131[] = {Value((-5.0))}; invoke(t81130, NM(231), SITE(50987), t81131, uint32_t(1)); }); }); ({ const Value t81133[] = {t_42454}; invoke(t81132, NM(305), SITE(50988), t81133, uint32_t(1)); }); }))));
}
// function 160494
Value w5395(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42457 = c.fn->held_()[0];  Value k_42465 = c[0]; 
return Value(({ Value t81221 = get(element(G.CARS4_5039, k_42465), NM(2024), SITE(51070)); less(t81221, Value((num(t_42457) - 1.0)), 3); }));
}
// tell 160584
Value f5413(Value t_42520, Value mood_42521, Value s2_42516) { Globals& G = *now_; 
(void)({ const Value t81358[] = {s2_42516, t_42520, mood_42521}; call(G.note_5105, undefined, t81358, uint32_t(3)); });
if (truthy(get(s2_42516, NM(2111), SITE(51195)))) {
(void)({ const Value t81361 = ({ const Value t81360 = get(s2_42516, NM(2111), SITE(51198)); Value t81359 = get(t81360, NM(1791), SITE(51196)); if (!truthy(t81359)) { t81359 = Value(array()); set(t81360, NM(1791), t81359, SITE(51197)); } t81359; }); ({ const Value t81362[] = {t_42520}; invoke(t81361, NM(2), SITE(51199), t81362, uint32_t(1)); }); });
} else {
(void)({ const Value t81364 = made(SHAPE(824), {({ const Value t81363[] = {s2_42516}; call(G.stamp2_5142, undefined, t81363, uint32_t(1)); }), t_42520}); set(s2_42516, NM(2165), t81364, SITE(51200)); t81364; });
}
return undefined;
}
// function 163701
Value w5615(const Call& c) { (void)c;     Value p2_43261 = c[0]; 
return ({ const Value t84067 = p2_43261; ({ const Value t84068[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3916)}; invoke(t84067, NM(157), SITE(53746), t84068, uint32_t(5)); }); });
}
// geo 164179
Value f5650(Value i_43335, Value sc_43336) { Globals& G = *now_; 
Value A3_43337 = element(G.ART_1559, i_43335); Value first3_43338 = element(get(A3_43337, NM(624), SITE(53832)), 0.0); Value end_43339 = ({ const Value t84245 = get(A3_43337, NM(624), SITE(53833)); ({ const Value t84246[] = {Value((-1.0))}; invoke(t84245, NM(54), SITE(53834), t84246, uint32_t(1)); }); }); Value c2_43340 = get(sc_43336, NM(159), SITE(53835)); Value wb_43341 = get(sc_43336, NM(1157), SITE(53836)); bool rear2_43342 = ({ Value t84247 = get(c2_43340, NM(1993), SITE(53837)); less(t84247, Value((num(wb_43341) * 0.45)), 0); }); const Value t84251 = listOf(({ const Value t84250 = ({ Value t84249 = G.ENGINES_1760; element(t84249, ({ const Value t84248[] = {i_43335}; call(G.engineOf_119, undefined, t84248, uint32_t(1)); })); }); truthy(t84250) ? t84250 : listed({Value(4.0), TX(1715)}); })); Value n3_43343 = element(t84251, 0.0); Value kind3_43344 = element(t84251, 1.0); Value across3_43345 = element(t84251, 2.0); const Value t84253 = listOf(({ const Value t84252[] = {i_43335}; call(G.engineSize_1764, undefined, t84252, uint32_t(1)); })); Value W9_43346 = element(t84253, 0.0); Value H6_43347 = element(t84253, 1.0); Value D10_43348 = ({ Value t84255 = G.DOORS_4597; element(t84255, ({ const Value t84254[] = {i_43335}; call(G.bodyOf_118, undefined, t84254, uint32_t(1)); })); }); Value sill3_43349 = ({ const Value t84256[] = {({ const Value t84261 = ({ const Value t84260 = ({ Value t84258; t84258 = ({ const Value t84259 = get(sc_43336, NM(891), SITE(53838)); if (t84259.none()) goto L84257; get(t84259, NM(571), SITE(53839)); }); L84257: t84258; }); !t84260.none() ? t84260 : get(c2_43340, NM(571), SITE(53840)); }); !t84261.none() ? t84261 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp33_5328, undefined, t84256, uint32_t(3)); }); bool side7_43350 = ((!!truthy(across3_43345) && equal(kind3_43344, TX(1715))) || !!truthy(across3_43345));
Value D22_43351 = ({ const Value t84262 = D10_43348; !truthy(t84262) ? t84262 : (rear2_43342 ? get(D10_43348, NM(818), SITE(53841)) : get(D10_43348, NM(1314), SITE(53842))); }); Value L3_43352 = (truthy(D22_43351) ? ({ const Value t84265 = ({ const Value t84263 = D22_43351; ({ const Value t84264[] = {TX(231)}; invoke(t84263, NM(20), SITE(53843), t84264, uint32_t(1)); }); }); ({ const Value t84266[] = {Value(function(w5651, "", 1, {}, 2))}; invoke(t84265, NM(16), SITE(53844), t84266, uint32_t(1)); }); }) : null); Value lid6_43353 = (truthy(({ const Value t84271 = L3_43352; !truthy(t84271) ? t84271 : Value(less(lengthOf(L3_43352, SITE(53849)), Value(2.0), 1)); })) ? listed({({ const Value t84267 = global(NM(14), SITE(53845)); ({ Arr* t84268 = array(1); spread(t84268, L3_43352); const Value t84268r = invoke(t84267, NM(251), SITE(53846), t84268->a, uint32_t(t84268->n)); keep(t84268); t84268r; }); }), ({ const Value t84269 = global(NM(14), SITE(53847)); ({ Arr* t84270 = array(1); spread(t84270, L3_43352); const Value t84270r = invoke(t84269, NM(250), SITE(53848), t84270->a, uint32_t(t84270->n)); keep(t84270); t84270r; }); })}) : null);
Value box10_43354 = (side7_43350 ? Value((num(get(c2_43340, NM(1993), SITE(53850))) - 0.02)) : (rear2_43342 ? (less(get(c2_43340, NM(1993), SITE(53853)), Value(0.0), 0) ? add(({ Value t84272 = get(c2_43340, NM(1993), SITE(53851)); add(t84272, Value((num(W9_43346) / 2.0))); }), Value(0.36)) : Value((({ Value t84273 = get(c2_43340, NM(1993), SITE(53852)); (num(t84273) - (num(W9_43346) / 2.0)); }) - 0.36))) : Value((({ Value t84274 = get(c2_43340, NM(1993), SITE(53854)); (num(t84274) - (num(W9_43346) / 2.0)); }) - 0.36))));
return made(SHAPE(887), {i_43335, get(c2_43340, NM(1993), SITE(53855)), Value(rear2_43342), Value(side7_43350), W9_43346, H6_43347, ({ const Value t84282 = ({ const Value t84280 = ({ const Value t84278 = ({ const Value t84275 = G.BELOW_5330; ({ const Value t84276[] = {({ const Value t84277[] = {i_43335}; call(G.bodyOf_118, undefined, t84277, uint32_t(1)); })}; invoke(t84275, NM(58), SITE(53856), t84276, uint32_t(1)); }); }); truthy(t84278) ? t84278 : Value(!truthy(lid6_43353)); }); truthy(t84280) ? t84280 : Value(({ Value t84279 = get(c2_43340, NM(1993), SITE(53857)); less(t84279, Value((num(element(lid6_43353, 0.0)) - 0.12)), 0); })); }); truthy(t84282) ? t84282 : Value(({ Value t84281 = get(c2_43340, NM(1993), SITE(53858)); less(t84281, add(element(lid6_43353, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_43336, NM(57), SITE(53859)), TX(1327)) || equal(get(sc_43336, NM(57), SITE(53860)), TX(3969))) || equal(get(sc_43336, NM(57), SITE(53861)), TX(1263)))), get(c2_43340, NM(57), SITE(53862)), Value((equal(get(sc_43336, NM(57), SITE(53863)), TX(2609)) || equal(get(sc_43336, NM(57), SITE(53864)), TX(3060)))), Value((num(({ Value t84283 = get(A3_43337, NM(577), SITE(53865)); add(t84283, get(A3_43337, NM(575), SITE(53866))); })) / 2.0)), get(A3_43337, NM(577), SITE(53867)), get(A3_43337, NM(575), SITE(53868)), lengthOf(A3_43337, SITE(53869)), get(A3_43337, NM(42), SITE(53870)), wb_43341, sill3_43349, box10_43354, Value(((rear2_43342 && less(get(c2_43340, NM(1993), SITE(53871)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_43339, first3_43338, Value((num(lengthOf(get(A3_43337, NM(624), SITE(53872)), SITE(53873))) - 1.0)), listed({add(({ Value t84284 = get(first3_43338, NM(7), SITE(53874)); add(t84284, get(first3_43338, NM(157), SITE(53875))); }), Value(0.22)), Value((({ Value t84285 = get(end_43339, NM(7), SITE(53876)); (num(t84285) - num(get(end_43339, NM(157), SITE(53877)))); }) - 0.2))}), Value(less(get(c2_43340, NM(1995), SITE(53878)), Value(0.0), 1)), (truthy(({ const Value t84292 = D10_43348; !truthy(t84292) ? t84292 : (rear2_43342 ? get(D10_43348, NM(818), SITE(53886)) : get(D10_43348, NM(1314), SITE(53887))); })) ? ({ const Value t84286 = global(NM(14), SITE(53879)); ({ Arr* t84287 = array(1); spread(t84287, ({ const Value t84290 = ({ const Value t84288 = (rear2_43342 ? get(D10_43348, NM(818), SITE(53880)) : get(D10_43348, NM(1314), SITE(53881))); ({ const Value t84289[] = {TX(231)}; invoke(t84288, NM(20), SITE(53882), t84289, uint32_t(1)); }); }); ({ const Value t84291[] = {Value(function(w5652, "", 1, {}, 2))}; invoke(t84290, NM(16), SITE(53883), t84291, uint32_t(1)); }); })); const Value t84287r = invoke(t84286, NM(250), SITE(53884), t84287->a, uint32_t(t84287->n)); keep(t84287); t84287r; }); }) : Value((num(get(A3_43337, NM(42), SITE(53885))) * 0.7))), (truthy(get(sc_43336, NM(891), SITE(53892))) ? listed({get(get(sc_43336, NM(891), SITE(53888)), NM(254), SITE(53889)), get(get(sc_43336, NM(891), SITE(53890)), NM(255), SITE(53891))}) : null), ({ const Value t84293 = get(sc_43336, NM(891), SITE(53893)); truthy(t84293) ? t84293 : null; })});
}
// aim 164448
Value f5675(Value m3_43454, Value X_43455, Value Y_43456, Value o_43457) { Globals& G = *now_; if (missing(o_43457)) o_43457 = Value(object()); 
Value P15_43458 = ({ const Value t84507 = ({ const Value t84506 = ({ Value t84505 = G.POSES_1080; element(t84505, get(m3_43454, NM(143), SITE(54046))); }); truthy(t84506) ? t84506 : get(G.POSES_1080, NM(676), SITE(54047)); }); ({ const Value t84508[] = {({ const Value t84509 = get(m3_43454, NM(152), SITE(54048)); truthy(t84509) ? t84509 : Value(0.0); }), m3_43454}; call(t84507, undefined, t84508, uint32_t(2)); }); }); Value h4_43459 = ({ const Value t84510 = get(P15_43458, NM(202), SITE(54049)); !t84510.none() ? t84510 : Value(0.9); }); Value a2_43460 = ({ const Value t84511 = get(P15_43458, NM(683), SITE(54050)); truthy(t84511) ? t84511 : Value(0.0); }); double k_43461 = (equal(get(m3_43454, NM(949), SITE(54051)), TX(2969)) ? 0.98 : 1.0); Value sx_43462 = add(({ const Value t84512 = get(P15_43458, NM(7), SITE(54052)); truthy(t84512) ? t84512 : Value(0.0); }), Value((std::sin(num(a2_43460)) * 0.52))); Value sy_43463 = add(h4_43459, Value((std::cos(num(a2_43460)) * 0.52))); Value R4_43464 = listed({Value(((({ double t84514 = (num(X_43455) - num(get(m3_43454, NM(7), SITE(54053)))); (t84514 * num(({ const Value t84513 = get(m3_43454, NM(144), SITE(54054)); truthy(t84513) ? t84513 : Value(1.0); }))); }) / k_43461) - num(sx_43462))), Value((((num(Y_43456) - num(({ const Value t84515 = get(m3_43454, NM(8), SITE(54055)); truthy(t84515) ? t84515 : Value(0.0); }))) / k_43461) - num(sy_43463)))});
(void)({ const Value t84519 = ({ Obj* t84516 = object(3); copyInto(t84516, get(m3_43454, NM(677), SITE(54056))); t84516->put(NM(120), R4_43464); copyInto(t84516, (truthy(get(o_43457, NM(74), SITE(54058))) ? made(SHAPE(890), {listed({Value((num(element(R4_43464, 0.0)) - 0.05)), ({ Value t84518 = element(R4_43464, 1.0); add(t84518, ({ const Value t84517 = get(o_43457, NM(2262), SITE(54057)); !t84517.none() ? t84517 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t84516}; }); set(m3_43454, NM(677), t84519, SITE(54059)); t84519; });
return m3_43454;
}
// function 164668
Value w5704(const Call& c) { (void)c;   const Value x_43566 = c.fn->held_()[0]; const Value y_43564 = c.fn->held_()[1]; const bool old3_43563 = truthy(c.fn->held_()[2]); const Value i1_43549 = c.fn->held_()[3]; const Value i2_43550 = c.fn->held_()[4];  Value p_43570 = c[0]; 
(void)({ const Value t84685 = p_43570; ({ const Value t84686[] = {x_43566, Value(0.0), Value(function(w5705, "", 1, {y_43564}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84685, NM(457), SITE(54148), t84686, uint32_t(6)); }); });
(void)({ const Value t84687 = p_43570; ({ const Value t84688[] = {x_43566, y_43564, Value(function(w5706, "", 1, {Value(old3_43563), i1_43549, i2_43550}, 2))}; invoke(t84687, NM(457), SITE(54149), t84688, uint32_t(3)); }); });
return undefined;
}
// function 166728
Value w5862(const Call& c) { (void)c;   const Value H6_44048 = c.fn->held_()[0];  Value p2_44112 = c[0]; 
(void)({ const Value t86334 = p2_44112; ({ const Value t86335[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4340)}; invoke(t86334, NM(157), SITE(55004), t86335, uint32_t(5)); }); });
(void)({ const Value t86336 = p2_44112; ({ const Value t86337[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4341), Value(0.0)}; invoke(t86336, NM(157), SITE(55005), t86337, uint32_t(6)); }); });
(void)({ const Value t86338 = p2_44112; ({ const Value t86339[] = {TX(4342), Value(0.15), Value(0.33), Value(0.055), TX(4149)}; invoke(t86338, NM(152), SITE(55006), t86339, uint32_t(5)); }); });
{ double n3_44113 = 0.0;
for (; (n3_44113 < 6.0); (n3_44113 = (n3_44113 + 1.0))) {
(void)({ const Value t86341 = p2_44112; ({ const Value t86342[] = {listed({listed({Value(0.04), Value((0.28 - (n3_44113 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_44113 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_44113 * 0.035)))})}), TX(4343), Value(0.005)}; invoke(t86341, NM(203), SITE(55007), t86342, uint32_t(3)); }); });
} }
(void)({ const Value t86343 = p2_44112; ({ const Value t86344[] = {(less(get(H6_44048, NM(1053), SITE(55009)), Value(1.0), 1) ? add(get(H6_44048, NM(1053), SITE(55008)), TX(4344)) : TX(4345)), Value(0.15), Value(0.03), Value(0.05), TX(4323)}; invoke(t86343, NM(152), SITE(55010), t86344, uint32_t(5)); }); });
return undefined;
}
// function 166746
Value w5865(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44048 = c.fn->held_()[0];  Value p2_44116 = c[0]; 
if (truthy(({ const Value t86362[] = {H6_44048, TX(1905)}; call(G.has9_5476, undefined, t86362, uint32_t(2)); }))) {
{
(void)({ const Value t86363[] = {p2_44116}; call(G.bench_1776, undefined, t86363, uint32_t(1)); });
if (!truthy(({ const Value t86364[] = {H6_44048, TX(4269)}; call(G.has9_5476, undefined, t86364, uint32_t(2)); }))) {
(void)({ const Value t86365[] = {p2_44116}; call(G.under11_5481, undefined, t86365, uint32_t(1)); });
}
}
} else {
(void)({ const Value t86366[] = {p2_44116}; call(G.trestle_5480, undefined, t86366, uint32_t(1)); });
}
return undefined;
}
// function 167079
Value w5900(const Call& c) { (void)c;     Value p2_44186 = c[0]; 
(void)({ const Value t86588 = p2_44186; ({ const Value t86589[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4408)}; invoke(t86588, NM(157), SITE(55154), t86589, uint32_t(5)); }); });
(void)({ const Value t86590 = p2_44186; ({ const Value t86591[] = {TX(4409), Value(0.08), Value(0.055), Value(0.034), TX(4149)}; invoke(t86590, NM(152), SITE(55155), t86591, uint32_t(5)); }); });
(void)({ const Value t86592 = p2_44186; ({ const Value t86593[] = {TX(4410), Value(0.08), Value(0.03), Value(0.014), TX(4323)}; invoke(t86592, NM(152), SITE(55156), t86593, uint32_t(5)); }); });
(void)({ const Value t86594 = p2_44186; ({ const Value t86595[] = {TX(4411), Value(0.08), Value(0.01), Value(0.014), TX(4323)}; invoke(t86594, NM(152), SITE(55157), t86595, uint32_t(5)); }); });
return undefined;
}
// function 167940
Value w5956(const Call& c) { (void)c;   const Value G17_44328 = c.fn->held_()[0]; const double dx_44343 = num(c.fn->held_()[1]);  Value m3_44346 = c[0]; Value n3_44347 = c[1]; 
(void)({ const double t87075 = (({ Value t87074 = get(G17_44328, NM(577), SITE(55380)); (num(t87074) - (truthy(n3_44347) ? 0.28 : 0.62)); }) + dx_44343); set(m3_44346, NM(7), Value(t87075), SITE(55381)); t87075; });
(void)({ const double t87076 = 1.0; set(m3_44346, NM(144), Value(t87076), SITE(55382)); t87076; });
(void)({ const double t87077 = (((dx_44343 / 0.42) * 1.0) + (num(n3_44347) * 1.3)); set(m3_44346, NM(141), Value(t87077), SITE(55383)); t87077; });
(void)({ const Value t87078 = made(SHAPE(934), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_44346, NM(677), t87078, SITE(55384)); t87078; });
(void)({ const double t87079 = 1.0; set(m3_44346, NM(682), Value(t87079), SITE(55385)); t87079; });
(void)({ const Value t87080 = TX(1250); set(m3_44346, NM(143), t87080, SITE(55386)); t87080; });
(void)({ const double t87081 = (truthy(n3_44347) ? 0.0 : 1.0); set(m3_44346, NM(138), Value(t87081), SITE(55387)); t87081; });
return undefined;
}
// found 167958
Value f5959(Value c2_44350, Value d_44351) { Globals& G = *now_; 
const Value t87087 = c2_44350; needObject(t87087); Value P15_44352 = get(t87087, NM(677), SITE(55392)); Value G17_44353 = get(t87087, NM(451), SITE(55393)); Value w_44354 = ({ const Value t87088[] = {G17_44353}; call(G.screen4_5530, undefined, t87088, uint32_t(1)); }); Value y_44355 = ({ const Value t87089[] = {TX(2963), add(get(get(get(P15_44352, NM(54), SITE(55394)), NM(2308), SITE(55395)), NM(7), SITE(55396)), Value(0.4)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t87089, uint32_t(3)); }); bool v_44356 = equal(get(d_44351, NM(163), SITE(55397)), TX(4458)); Value X_44357 = (equal(get(d_44351, NM(163), SITE(55401)), TX(2667)) ? add(get(G17_44353, NM(575), SITE(55398)), Value(0.75)) : Value(({ Value t87090 = add(element(w_44354, 0.0), Value(0.62)); Jmax(num(t87090), num(add(get(get(G17_44353, NM(386), SITE(55399)), NM(7), SITE(55400)), Value(0.1)))); })));
(void)({ const Value t87095 = ({ const Value t87093 = ({ const Value t87091 = y_44355; ({ const Value t87092[] = {TX(768), Value(1.5), made(SHAPE(119), {TX(717)})}; invoke(t87091, NM(962), SITE(55402), t87092, uint32_t(3)); }); }); ({ const Value t87094[] = {X_44357, Value(1.0), made(SHAPE(119), {TX(717)})}; invoke(t87093, NM(958), SITE(55403), t87094, uint32_t(3)); }); }); ({ const Value t87096[] = {Value((-1.0))}; invoke(t87095, NM(688), SITE(55404), t87096, uint32_t(1)); }); });
Value t0_44358 = get(y_44355, NM(152), SITE(55405));
(void)({ const Value t87101 = ({ const Value t87099 = ({ const Value t87097 = y_44355; ({ const Value t87098[] = {TX(4163), Value(0.9)}; invoke(t87097, NM(962), SITE(55406), t87098, uint32_t(2)); }); }); ({ const Value t87100[] = {TX(1030), Value(40.0)}; invoke(t87099, NM(962), SITE(55407), t87100, uint32_t(2)); }); }); invoke(t87101, NM(76), SITE(55408), nullptr, uint32_t(0)); });
Value c1_44359 = add(t0_44358, Value(2.0)); Value c22_44360 = add(c1_44359, Value(3.4)); Value c3_44361 = add(c22_44360, Value(2.8)); Value len2_44362 = add(c3_44361, Value(3.0)); Value l_44363 = ({ Value t87102 = made(SHAPE(936), {listed({TX(4459), TX(4460), TX(2), TX(4461)}), listed({TX(4462), TX(4463), TX(4464), TX(4465)}), listed({TX(4466), TX(4467), TX(4468), TX(4461)}), listed({TX(4469), TX(4470), TX(4471), TX(4461)})}); element(t87102, get(d_44351, NM(163), SITE(55409))); }); double hx7_44364 = (num(X_44357) - 0.39); double hy2_44365 = 1.24;
return made(SHAPE(929), {len2_44362, listed({c1_44359, c22_44360, c3_44361}), Value(function(w5960, "view", 1, {c1_44359, c3_44361, P15_44352, c22_44360, Value(hx7_44364), Value(hy2_44365), d_44351, G17_44353}, 2)), Value(array()), ({ Arr* t87103 = array(2); t87103->push(listed({add(t0_44358, Value(0.8)), TX(786)})); spread(t87103, (v_44356 ? Value(array()) : listed({listed({add(c3_44361, Value(0.04)), TX(1090)})}))); Value{t87103}; }), Value(function(w5961, "at", 1, {y_44355, t0_44358, w_44354, c3_44361, Value(v_44356), d_44351, G17_44353, Value(hx7_44364), Value(hy2_44365), l_44363, c22_44360}, 0))});
}
// at 168196
Value w6025(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_44569 = num(c.fn->held_()[0]); const Value d_44573 = c.fn->held_()[1]; const Value P15_44567 = c.fn->held_()[2]; const Value G17_44568 = c.fn->held_()[3];  Value t_44577 = c[0]; 
Value dx_44578 = f6023(t_44577, hit2_44569); double push_44579 = ({ Value t87402 = ({ const Value t87400[] = {t_44577, Value(hit2_44569), Value((hit2_44569 + 0.3))}; call(G.S19_5512, undefined, t87400, uint32_t(3)); }); (num(t87402) * (1.0 - (0.25 * num(({ const Value t87401[] = {t_44577, Value((hit2_44569 + 0.3)), Value((hit2_44569 + 0.8))}; call(G.S19_5512, undefined, t87401, uint32_t(3)); }))))); }); Value M7_44580 = ({ const Value t87405 = listed({({ const Value t87403 = d_44573; ({ const Value t87404[] = {t_44577}; invoke(t87403, NM(54), SITE(55629), t87404, uint32_t(1)); }); })}); ({ const Value t87406[] = {global(NM(530), SITE(55630))}; invoke(t87405, NM(53), SITE(55631), t87406, uint32_t(1)); }); });
if (truthy(element(M7_44580, 0.0))) {
{
if ((({ Value t87407 = get(element(M7_44580, 0.0), NM(141), SITE(55632)); equal(t87407, ({ 0.0; undefined; })); }) && less(t_44577, Value(8.0), 0))) {
(void)({ const Value t87408 = TX(1049); set(element(M7_44580, 0.0), NM(58), t87408, SITE(55633)); t87408; });
(void)({ const Value t87409 = TX(4496); set(element(M7_44580, 0.0), NM(170), t87409, SITE(55634)); t87409; });
}
}
}
Value a2_44581 = ({ Value t87410 = listed({listed({Value(0.0), add(get(P15_44567, NM(326), SITE(55635)), Value(0.5)), TX(70)}), listed({Value(4.4), add(get(P15_44567, NM(326), SITE(55636)), Value(0.5)), TX(70)}), listed({Value(6.6), add(get(P15_44567, NM(159), SITE(55637)), Value(0.9)), TX(882)}), listed({Value(9.0), add(get(P15_44567, NM(159), SITE(55638)), Value(0.9)), TX(883)}), listed({Value(10.4), add(get(P15_44567, NM(159), SITE(55639)), Value(0.4)), TX(882)})}); f5674(t_44577, TX(2705), t87410, made(SHAPE(210), {Value((-1.0))})); }); Value b_44582 = ({ Value t87411 = listed({listed({Value(0.0), add(get(P15_44567, NM(326), SITE(55640)), Value(1.2)), TX(70)}), listed({Value(5.0), add(get(P15_44567, NM(326), SITE(55641)), Value(1.2)), TX(70)}), listed({Value(7.4), add(get(P15_44567, NM(159), SITE(55642)), Value(2.0)), TX(1218)}), listed({Value(10.0), add(get(P15_44567, NM(159), SITE(55643)), Value(2.0)), TX(883)})}); f5674(t_44577, TX(4497), t87411, made(SHAPE(210), {Value((-1.0))})); }); Value r_44583 = ({ Value t87412 = listed({listed({Value(0.0), Value((num(get(P15_44567, NM(12), SITE(55644))) - 0.6)), TX(70)}), listed({Value(6.2), Value((num(get(P15_44567, NM(12), SITE(55645))) - 0.6)), TX(70)}), listed({Value(7.4), add(get(P15_44567, NM(203), SITE(55646)), Value(0.35)), TX(856)}), listed({Value(8.9), add(get(P15_44567, NM(203), SITE(55647)), Value(0.35)), TX(882)}), listed({Value(9.8), add(get(P15_44567, NM(203), SITE(55648)), Value(0.35)), TX(1092)}), listed({Value(10.6), add(get(P15_44567, NM(203), SITE(55649)), Value(0.35)), TX(856)})}); f5674(t_44577, TX(2859), t87412, made(SHAPE(210), {Value(1.0)})); });
if (less(t_44577, Value(10.2), 1)) {
(void)({ const double t87413 = 1.0; set(r_44583, NM(711), Value(t87413), SITE(55650)); t87413; });
}
if ((({ Value t87414 = get(r_44583, NM(141), SITE(55651)); equal(t87414, ({ 0.0; undefined; })); }) || less(t_44577, Value(6.3), 1))) {
(void)({ const Value t87415 = TX(2859); set(r_44583, NM(121), t87415, SITE(55652)); t87415; });
}
return made(SHAPE(967), {made(SHAPE(968), {dx_44578, Value((num(dx_44578) / 0.33)), Value((num(dx_44578) / 0.33)), Value(0.0), Value(false)}), ({ const Value t87417 = ({ Arr* t87416 = array(4); spread(t87416, M7_44580); t87416->push(a2_44581); t87416->push(b_44582); t87416->push(r_44583); Value{t87416}; }); ({ const Value t87418[] = {Value(function(w6026, "", 1, {P15_44567}, 2))}; invoke(t87417, NM(53), SITE(55653), t87418, uint32_t(1)); }); }), listed({Value(function(w6027, "", 1, {P15_44567, Value(push_44579)}, 2))}), listed({Value(function(w6028, "", 1, {P15_44567, Value(push_44579), t_44577}, 2))}), Value(function(w6031, "fx", 2, {Value(hit2_44569), t_44577, G17_44568, P15_44567}, 2))});
}
// function 168204
Value w6028(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44567 = c.fn->held_()[0]; const double push_44579 = num(c.fn->held_()[1]); const Value t_44577 = c.fn->held_()[2];  Value p_44586 = c[0]; 
(void)({ const Value t87424[] = {p_44586, add(get(P15_44567, NM(366), SITE(55659)), Value(0.6)), Value(5.0), Value((push_44579 * 0.3)), Value(1.0)}; call(G.tyres_5523, undefined, t87424, uint32_t(5)); });
if (less(t_44577, Value(9.6), 0)) {
(void)({ const Value t87425 = p_44586; ({ const Value t87426[] = {add(get(P15_44567, NM(203), SITE(55660)), Value(0.72)), Value(0.02), Value(function(w6029, "", 1, {}, 2))}; invoke(t87425, NM(457), SITE(55661), t87426, uint32_t(3)); }); });
}
if (truthy(({ const Value t87427[] = {t_44577, Value(9.0), Value(10.2)}; call(G.on6_5513, undefined, t87427, uint32_t(3)); }))) {
(void)({ const Value t87428 = p_44586; ({ const Value t87429[] = {add(get(P15_44567, NM(203), SITE(55662)), Value(0.62)), Value((0.3 + (num(({ const Value t87430[] = {t_44577, Value(9.4), Value(10.2)}; call(G.S19_5512, undefined, t87430, uint32_t(3)); })) * 1.3))), Value(function(w6030, "", 1, {}, 2))}; invoke(t87428, NM(457), SITE(55663), t87429, uint32_t(3)); }); });
}
return undefined;
}
// fx 168208
Value w6031(const Call& c) { (void)c;   const double hit2_44569 = num(c.fn->held_()[0]); const Value t_44577 = c.fn->held_()[1]; const Value G17_44568 = c.fn->held_()[2]; const Value P15_44567 = c.fn->held_()[3];  Value x__44589 = c[0]; Value V4_44590 = c[1]; 
{ double n3_44591 = 0.0;
for (; (n3_44591 < 9.0); (n3_44591 = (n3_44591 + 1.0))) {
{
double s2_44592 = ((n3_44591 / 9.0) * hit2_44569); double u_44593 = ((num(t_44577) - s2_44592) / 1.8);
if (((u_44593 > 0.0) && (u_44593 < 1.0))) {
(void)({ Value t87438 = ({ const Value t87434 = V4_44590; ({ const Value t87435[] = {add(({ Value t87436 = get(G17_44568, NM(159), SITE(55664)); add(t87436, f6023(Value(s2_44592), hit2_44569)); }), Value(0.5))}; invoke(t87434, NM(113), SITE(55665), t87435, uint32_t(1)); }); }); double t87439 = ({ Value t87437 = get(V4_44590, NM(8), SITE(55666)); (num(t87437) - ((0.15 + (u_44593 * 0.7)) * num(get(V4_44590, NM(163), SITE(55667))))); }); double t87440 = ((0.2 + (u_44593 * 0.6)) * num(get(V4_44590, NM(163), SITE(55668)))); Value t87441 = listed({Value(196.0), Value(186.0), Value(164.0)}); f69(x__44589, t87438, Value(t87439), t87440, t87441, Value((0.55 * (1.0 - u_44593))), Value(n3_44591)); });
}
}
} }
if (less(t_44577, Value(hit2_44569), 1)) {
{ double n3_44594 = 0.0;
for (; (n3_44594 < 14.0); (n3_44594 = (n3_44594 + 1.0))) {
{
double u_44595 = ({ double t87443 = ((num(t_44577) - hit2_44569) * 1.4); (t87443 - (n3_44594 * 0.02)); });
if (((u_44595 < 0.0) || (u_44595 > 1.0))) {
continue;
}
(void)({ const Value t87444 = TX(4498); set(x__44589, NM(27), t87444, SITE(55669)); t87444; });
(void)({ const Value t87445 = x__44589; ({ const Value t87446[] = {({ const Value t87447 = V4_44590; ({ const Value t87448[] = {({ Value t87449 = add(get(P15_44567, NM(366), SITE(55670)), Value(0.6)); add(t87449, Value((((Jmod(n3_44594, 7.0) - 3.0) * 0.22) * u_44595))); })}; invoke(t87447, NM(113), SITE(55671), t87448, uint32_t(1)); }); }), Value(({ Value t87451 = get(V4_44590, NM(8), SITE(55672)); (num(t87451) - ({ double t87450 = ((((1.5 * u_44595) - ((1.6 * u_44595) * u_44595)) + 0.1) * (0.6 + (Jmod(n3_44594, 4.0) * 0.3))); (t87450 * num(get(V4_44590, NM(163), SITE(55673)))); })); })), Value(3.0), Value(3.0)}; invoke(t87445, NM(46), SITE(55674), t87446, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 168263
Value w6054(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44649 = c[0]; 
return ({ const Value t87536[] = {p2_44649, Value(0.36)}; call(G.packed_1830, undefined, t87536, uint32_t(2)); });
}
// function 168357
Value w6079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44727 = c[0]; 
return ({ const Value t87691[] = {p2_44727, Value(1.15)}; call(G.bow3_5550, undefined, t87691, uint32_t(2)); });
}
// garage 168456
Value f6092(Value c2_44779, Value from3_44780) { Globals& G = *now_; 
const Value t87806 = c2_44779; needObject(t87806); Value G17_44781 = get(t87806, NM(451), SITE(55924)); Value col_44782 = get(({ const Value t87807[] = {get(G17_44781, NM(140), SITE(55925)), get(c2_44779, NM(1062), SITE(55926))}; call(G.paintOf2_1507, undefined, t87807, uint32_t(2)); }), NM(159), SITE(55927)); double A3_44783 = 1.0; double B13_44784 = 2.28; double C6_44785 = B13_44784; double D10_44786 = 3.56; Value way3_44787 = f6088(G17_44781, (A3_44783 + 0.08), B13_44784, (C6_44785 + 0.04), (D10_44786 - 0.06)); Value mid5_44788 = (truthy(get(G17_44781, NM(899), SITE(55930))) ? add(element(get(G17_44781, NM(899), SITE(55928)), 0.0), Value(0.1)) : Value((num(get(G17_44781, NM(159), SITE(55929))) - 0.1))); Value px3_44789 = (truthy(get(G17_44781, NM(92), SITE(55932))) ? add(get(G17_44781, NM(1993), SITE(55931)), Value(0.62)) : add(mid5_44788, Value(0.95))); Value drip2_44790 = (truthy(get(G17_44781, NM(92), SITE(55935))) ? Value((num(get(G17_44781, NM(1993), SITE(55933))) - 0.05)) : add(get(G17_44781, NM(159), SITE(55934)), Value(0.12))); double dy_44791 = (truthy(get(G17_44781, NM(92), SITE(55938))) ? (num(get(G17_44781, NM(454), SITE(55936))) * 0.74) : Jmin((num(get(G17_44781, NM(454), SITE(55937))) * 0.66), 1.5));
return made(SHAPE(986), {TX(143), Value(5.0), listed({Value(A3_44783), Value(D10_44786)}), listed({Value(A3_44783), Value(B13_44784), Value(D10_44786)}), Value(function(w6093, "view", 1, {Value(A3_44783), px3_44789, G17_44781, Value(D10_44786), drip2_44790, Value(dy_44791)}, 2)), listed({listed({Value((A3_44783 + 0.3)), TX(2967), TX(143)}), listed({Value((D10_44786 + 0.35)), TX(2967), TX(4541)})}), listed({listed({Value(0.04), TX(786)}), listed({Value(0.45), TX(3053)}), listed({Value((A3_44783 + 0.06)), TX(860), Value(0.0), Value(0.5), Value((B13_44784 - 0.02))}), listed({Value((C6_44785 + 0.06)), TX(860), Value(0.0), Value(0.5), Value((D10_44786 - 0.04))})}), Value(function(w6094, "at", 1, {G17_44781, Value(D10_44786), Value(A3_44783), px3_44789, from3_44780, way3_44787, Value(B13_44784), Value(C6_44785), col_44782, drip2_44790, Value(dy_44791)}, 0))});
}
// function 168730
Value w6147(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45011 = c.fn->held_()[0]; const Value t_45018 = c.fn->held_()[1];  Value p2_45027 = c[0]; 
return (equal(what_45011, TX(2812)) ? ({ const Value t88259[] = {p2_45027, made(SHAPE(894), {Value(less(t_45018, Value(2.3), 1))})}; call(G.clutch_1766, undefined, t88259, uint32_t(2)); }) : (equal(what_45011, TX(2810)) ? ({ const Value t88260 = p2_45027; ({ const Value t88261[] = {Value(0.0), Value((-0.1)), Value(function(w6148, "", 1, {t_45018}, 2))}; invoke(t88260, NM(457), SITE(56176), t88261, uint32_t(3)); }); }) : ({ const Value t88262[] = {p2_45027, t_45018}; call(G.gears_1803, undefined, t88262, uint32_t(2)); })));
}
// function 171514
Value w6262(const Call& c) { (void)c;   const Value P15_45529 = c.fn->held_()[0];  Value p_45553 = c[0]; 
return ({ const Value t89183 = p_45553; ({ const Value t89184[] = {Value((num(get(P15_45529, NM(326), SITE(56816))) - 0.4)), Value(0.02), Value(function(w6263, "", 1, {}, 2))}; invoke(t89183, NM(457), SITE(56817), t89184, uint32_t(3)); }); });
}
// far7 176036
Value f6339(Value q2_45868, Value p2_45864, Value f3_45854) { Globals& G = *now_; 
(void)({ const Value t89829[] = {p2_45864, q2_45868, get(f3_45854, NM(223), SITE(57342)), Value(0.1)}; call(G.sleeve_5881, undefined, t89829, uint32_t(4)); });
return undefined;
}
// dynoGrid 114
Value w6492(const Call& c) { (void)c;     Value idle5_46300 = c[0]; Value redline_46301 = c[1]; Value t91966 = c[2]; if (t91966.undef()) t91966 = Value(1.0); Value limiter_46302 = t91966; Value t91967 = c[3]; if (t91967.undef()) t91967 = Value(22.0); Value n3_46303 = t91967; 
double a2_46304 = ({ double t91968 = (num(idle5_46300) * 1.3); Jmax(t91968, (num(redline_46301) * 0.2)); }); double b_46305 = (num(redline_46301) * Jmax(1.0, Jmin(num(limiter_46302), 1.2)));
return ({ const Value t91969 = global(NM(174), SITE(59671)); ({ const Value t91970[] = {made(SHAPE(12), {n3_46303}), Value(function(w6493, "", 2, {Value(a2_46304), Value(b_46305), n3_46303}, 2))}; invoke(t91969, NM(130), SITE(59672), t91970, uint32_t(2)); }); });
}
// evened 445
Value w6519(const Call& c) { (void)c;     Box* l_46374 = box(c[0]); 
{ double n3_46375 = 0.0;
for (; (n3_46375 < 2.0); (n3_46375 = (n3_46375 + 1.0))) {
{
Value a2_46376 = l_46374->v;
(void)(l_46374->v = Value(array()));
(void)({ const Value t92296 = a2_46376; ({ const Value t92297[] = {Value(function(w6520, "", 2, {a2_46376, Value(reinterpret_cast<uint64_t>(l_46374), 0)}, 2))}; invoke(t92296, NM(21), SITE(60042), t92297, uint32_t(1)); }); });
}
} }
return l_46374->v;
}
// figure 863
Value w6581(const Call& c) { Globals& G = *now_; (void)c;     Value x_46603 = c[0]; const Value t92802 = listOf(c[1]); Value name_46604 = element(t92802, 0.0); Value text2_46605 = element(t92802, 1.0); Value unit3_46606 = element(t92802, 2.0); Value c2_46607 = element(t92802, 3.0); Value most_46608 = element(t92802, 4.0); Value l_46609 = c[2]; Value y_46610 = c[3]; Value t92803 = c[4]; if (t92803.undef()) t92803 = Value(19.0); Value fz_46611 = t92803; Value t92804 = c[5]; if (t92804.undef()) t92804 = TX(5189); Value grey2_46612 = t92804; 
(void)({ const Value t92805[] = {x_46603, name_46604, l_46609, Value(((num(y_46610) - (num(fz_46611) * 0.8)) - 3.5)), Value(12.0), grey2_46612}; call(G.label_55, undefined, t92805, uint32_t(6)); });
(void)({ const Value t92807 = ({ const Value t92806[] = {fz_46611, Value(600.0)}; call(G.F_31, undefined, t92806, uint32_t(2)); }); set(x_46603, NM(26), t92807, SITE(60466)); t92807; });
Value n3_46613 = get(({ const Value t92808 = x_46603; ({ const Value t92809[] = {TX(10)}; invoke(t92808, NM(28), SITE(60467), t92809, uint32_t(1)); }); }), NM(29), SITE(60468)); Value W9_46614 = ({ const Value t92812 = ({ Arr* t92810 = array(1); spread(t92810, Value(toStr(({ const Value t92811 = most_46608; !t92811.none() ? t92811 : text2_46605; })))); Value{t92810}; }); ({ const Value t92813[] = {Value(function(w6582, "", 2, {n3_46613, x_46603}, 2)), Value(0.0)}; invoke(t92812, NM(469), SITE(60469), t92813, uint32_t(2)); }); });
(void)({ Value t92816 = add(l_46609, W9_46614); Value t92817 = ({ const Value t92814[] = {fz_46611, Value(600.0)}; call(G.F_31, undefined, t92814, uint32_t(2)); }); f4(x_46603, text2_46605, t92816, y_46610, t92817, ({ const Value t92815 = c2_46607; truthy(t92815) ? t92815 : get(G.C_30, NM(39), SITE(60470)); }), undefined); });
if (truthy(unit3_46606)) {
(void)({ const Value t92818[] = {x_46603, unit3_46606, add(add(l_46609, W9_46614), Value(3.0)), y_46610, Value(11.5), grey2_46612}; call(G.label_55, undefined, t92818, uint32_t(6)); });
}
return undefined;
}
// max 1560
Value w6689(const Call& c) { (void)c;     Value r_47170 = c[0]; 
return Value(((std::ceil(((num(r_47170) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// back 1735
Value w6705(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47052 = c.fn->held_()[0];  Value p_47244 = c[0]; Value S37_47245 = c[1]; Value D10_47246 = c[2]; 
Value x_47247 = get(p_47244, NM(7), SITE(61546));
(void)({ const Value t94116 = p_47244; ({ const Value t94117[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5339), TX(5379), Value(1.4)}; invoke(t94116, NM(306), SITE(61547), t94117, uint32_t(5)); }); });
(void)({ const Value t94118 = p_47244; ({ const Value t94119[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t94120 = p_47244; ({ const Value t94121[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5380), TX(5381), TX(5382), TX(5383), TX(5384)}; invoke(t94120, NM(1103), SITE(61548), t94121, uint32_t(9)); }); })}; invoke(t94118, NM(112), SITE(61549), t94119, uint32_t(6)); }); });
(void)({ const Value t94122 = x_47247; invoke(t94122, NM(35), SITE(61550), nullptr, uint32_t(0)); });
(void)({ const Value t94123 = x_47247; invoke(t94123, NM(316), SITE(61551), nullptr, uint32_t(0)); });
{ double i_47248 = 0.0;
for (; (i_47248 < 78.0); (i_47248 = (i_47248 + 1.0))) {
(void)({ const Value t94125 = p_47244; ({ const Value t94126[] = {(truthy(Jmod(i_47248, 3.0)) ? TX(5385) : TX(5386)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_47248 * 2.0))), Value(160.0), Value(((-72.0) + (i_47248 * 2.0)))}; invoke(t94125, NM(49), SITE(61552), t94126, uint32_t(6)); }); });
} }
(void)({ const Value t94127 = x_47247; invoke(t94127, NM(40), SITE(61553), nullptr, uint32_t(0)); });
(void)({ const Value t94128 = p_47244; ({ const Value t94129[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5287)}; invoke(t94128, NM(261), SITE(61554), t94129, uint32_t(4)); }); });
(void)({ const Value t94130 = p_47244; ({ const Value t94131[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5387)}; invoke(t94130, NM(48), SITE(61555), t94131, uint32_t(5)); }); });
(void)({ const Value t94132 = p_47244; ({ const Value t94133[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5339), TX(4626)}; invoke(t94132, NM(726), SITE(61556), t94133, uint32_t(5)); }); });
(void)({ const Value t94134 = p_47244; ({ const Value t94135[] = {S37_47245, get(S37_47245, NM(24), SITE(61557)), get(S37_47245, NM(250), SITE(61558)), Value(73.5), Value(3.4), TX(5388)}; invoke(t94134, NM(942), SITE(61559), t94135, uint32_t(6)); }); });
(void)({ const Value t94136 = p_47244; ({ const Value t94137[] = {S37_47245, Value(75.0), made(SHAPE(1164), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5389), TX(5389), TX(5390)})})}; invoke(t94136, NM(2581), SITE(61560), t94137, uint32_t(3)); }); });
(void)({ const Value t94138 = p_47244; ({ const Value t94139[] = {S37_47245, Value(53.0), Value(13.5), TX(5389), made(SHAPE(1162), {ITAL_47052, TX(5391)})}; invoke(t94138, NM(2582), SITE(61561), t94139, uint32_t(5)); }); });
(void)({ const Value t94140 = p_47244; ({ const Value t94141[] = {add(TX(5392), get(S37_47245, NM(2583), SITE(61562))), Value(0.0), Value(18.0), Value(7.6), TX(5393)}; invoke(t94140, NM(108), SITE(61563), t94141, uint32_t(5)); }); });
(void)({ const Value t94142 = listed({TX(5349), TX(5351), TX(5394), TX(5348), TX(5231), TX(5352)}); ({ const Value t94143[] = {Value(function(w6706, "", 2, {p_47244, self}, 2))}; invoke(t94142, NM(21), SITE(61564), t94143, uint32_t(1)); }); });
(void)({ const Value t94144 = p_47244; ({ const Value t94145[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5287), TX(5395), Value(1.4)}; invoke(t94144, NM(298), SITE(61565), t94145, uint32_t(8)); }); });
{ double i_47251 = 0.0;
for (; (i_47251 < 9.0); (i_47251 = (i_47251 + 1.0))) {
if (((i_47251 < 3.0) || (i_47251 > 5.0))) {
{
double q2_47252 = ((-140.0) + (i_47251 * 35.0));
(void)({ const Value t94147 = p_47244; ({ const Value t94148[] = {Value(q2_47252), Value(64.0), Value(5.4), ({ const Value t94149 = p_47244; ({ const Value t94150[] = {Value(q2_47252), Value(64.0), Value(6.0)}; invoke(t94149, NM(1758), SITE(61566), t94150, uint32_t(3)); }); })}; invoke(t94147, NM(261), SITE(61567), t94148, uint32_t(4)); }); });
(void)({ const Value t94151 = p_47244; ({ const Value t94152[] = {TX(2805), Value(2.8), Value(q2_47252), Value(64.0), Value(q2_47252), Value((55.0 + (double(i32(i_47251) & i32(1.0)) * 18.0)))}; invoke(t94151, NM(49), SITE(61568), t94152, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2333
Value w6745(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 3045
Value w6804(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47043 = c.fn->held_()[0]; const Value oilT2_47039 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value water5_47040 = c.fn->held_()[3]; const Value fuel2_47041 = c.fn->held_()[4]; const Value clk2_47035 = c.fn->held_()[5]; const Value clamp54_47037 = c.fn->held_()[6]; const Value SANS3_47049 = c.fn->held_()[7]; const Value SOFT9_47053 = c.fn->held_()[8]; const Value TOP13_47057 = c.fn->held_()[9]; const Value bodyOf3_47047 = c.fn->held_()[10]; const Value U2_47046 = c.fn->held_()[11];  Value p_47988 = c[0]; Value S37_47989 = c[1]; Value D10_47990 = c[2]; Value v_47991 = c[3]; 
Value t_47992 = get(v_47991, NM(152), SITE(62691)); Value N8_47993 = TX(5768); Value hub2_47994 = TX(322);
(void)({ const Value t96079 = listed({({ const Value t96074[] = {t_47992}; call(volt2_47043, undefined, t96074, uint32_t(1)); }), ({ const Value t96075[] = {t_47992}; call(oilT2_47039, undefined, t96075, uint32_t(1)); }), ({ const Value t96076[] = {t_47992}; call(oilP2_47038, undefined, t96076, uint32_t(1)); }), ({ const Value t96077[] = {t_47992}; call(water5_47040, undefined, t96077, uint32_t(1)); }), ({ const Value t96078[] = {t_47992, D10_47990}; call(fuel2_47041, undefined, t96078, uint32_t(2)); })}); ({ const Value t96080[] = {Value(function(w6805, "", 2, {p_47988, clk2_47035, clamp54_47037, N8_47993, hub2_47994, self}, 2))}; invoke(t96079, NM(21), SITE(62692), t96080, uint32_t(1)); }); });
(void)({ const Value t96086 = listed({listed({TX(5575), ({ const Value t96081 = get(v_47991, NM(131), SITE(62693)); !truthy(t96081) ? t96081 : Value(!truthy(get(t_47992, NM(2390), SITE(62694)))); })}), listed({TX(5575), ({ const Value t96084 = ({ const Value t96082 = get(v_47991, NM(131), SITE(62695)); !truthy(t96082) ? t96082 : get(t_47992, NM(2390), SITE(62696)); }); !truthy(t96084) ? t96084 : Value(less(({ const Value t96083 = get(t_47992, NM(2539), SITE(62697)); truthy(t96083) ? t96083 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t96085 = get(v_47991, NM(131), SITE(62698)); !truthy(t96085) ? t96085 : Value(!!truthy(get(t_47992, NM(2540), SITE(62699)))); })}), listed({TX(5575), Value(!!truthy(get(t_47992, NM(593), SITE(62700))))})}); ({ const Value t96087[] = {Value(function(w6806, "", 2, {p_47988}, 2))}; invoke(t96086, NM(21), SITE(62701), t96087, uint32_t(1)); }); });
(void)f6672(p_47988, get(v_47991, NM(940), SITE(62702)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t96088 = p_47988; ({ const Value t96089[] = {get(v_47991, NM(38), SITE(62703)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t96090 = v_47991; ({ const Value t96091[] = {TX(5761), TX(5699)}; invoke(t96090, NM(268), SITE(62704), t96091, uint32_t(2)); }); }), ({ Obj* t96092 = object(2); copyInto(t96092, SANS3_47049); t96092->put(NM(2432), Value(14.0)); Value{t96092}; })}; invoke(t96088, NM(2580), SITE(62705), t96089, uint32_t(6)); }); });
for (Walk t96093(listed({listed({Value((-57.0)), ({ const Value t96095[] = {Value(((-125.0) + (250.0 * num(f6677(v_47991, f6673(D10_47990, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96095, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t96096 = p_47988; ({ const Value t96097[] = {S37_47989, get(v_47991, NM(0), SITE(62706))}; invoke(t96096, NM(1421), SITE(62707), t96097, uint32_t(2)); }); })})})); t96093.next();) { const Value t96094 = listOf(t96093.now()); Value X_48004 = element(t96094, 0.0); Value w_48005 = element(t96094, 1.0);
{
(void)({ const Value t96098 = p_47988; ({ const Value t96099[] = {X_48004, Value(14.0), w_48005, TX(5309), Value(48.0), Value(3.0), N8_47993, Value(0.0)}; invoke(t96098, NM(593), SITE(62708), t96099, uint32_t(8)); }); });
(void)({ const Value t96100 = p_47988; ({ const Value t96101[] = {X_48004, Value(14.0), Value(9.4), hub2_47994}; invoke(t96100, NM(261), SITE(62709), t96101, uint32_t(4)); }); });
(void)({ const Value t96102 = p_47988; ({ const Value t96103[] = {X_48004, Value(14.0), Value(9.4), Value(0.9), TX(5759)}; invoke(t96102, NM(48), SITE(62710), t96103, uint32_t(5)); }); });
}
}
return undefined;
}
// text 4265
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48420 = c[0]; Value px3_48421 = c[1]; Value py2_48422 = c[2]; Value size2_48423 = c[3]; Value color_48424 = c[4]; Value t96979 = c[5]; if (t96979.undef()) t96979 = Value(object()); Value o_48425 = t96979; 
if (truthy(({ const Value t96980 = self; ({ const Value t96981[] = {px3_48421, py2_48422}; invoke(t96980, NM(968), SITE(63207), t96981, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t96982 = get(o_48425, NM(2541), SITE(63208)); !truthy(t96982) ? t96982 : Value(less(get(self, NM(163), SITE(63209)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(546), SITE(63210)))) {
(void)({ const Value t96983 = self; ({ const Value t96984[] = {s2_48420, px3_48421, py2_48422}; invoke(t96983, NM(2045), SITE(63211), t96984, uint32_t(3)); }); });
}
Value x_48426 = get(self, NM(7), SITE(63212)); double q2_48427 = ({ Value t96986 = ({ const Value t96985 = get(o_48425, NM(251), SITE(63213)); truthy(t96985) ? t96985 : Value((truthy(get(o_48425, NM(2541), SITE(63214))) ? 8.6 : 9.6)); }); Jmax(num(t96986), (num(size2_48423) * num(get(self, NM(163), SITE(63215))))); }); double f3_48428 = (1.0 / num(get(self, NM(163), SITE(63216))));
(void)({ const Value t96987 = x_48426; invoke(t96987, NM(35), SITE(63217), nullptr, uint32_t(0)); });
(void)({ const Value t96988 = x_48426; ({ const Value t96989[] = {px3_48421, add(py2_48422, Value((truthy(get(o_48425, NM(2541), SITE(63218))) ? (0.16 * ((q2_48427 * f3_48428) - num(size2_48423))) : 0.0)))}; invoke(t96988, NM(200), SITE(63219), t96989, uint32_t(2)); }); });
if (truthy(get(o_48425, NM(680), SITE(63220)))) {
(void)({ const Value t96990 = x_48426; ({ const Value t96991[] = {get(o_48425, NM(680), SITE(63221))}; invoke(t96990, NM(597), SITE(63222), t96991, uint32_t(1)); }); });
}
(void)({ const Value t96995 = glue({(truthy(get(o_48425, NM(140), SITE(63223))) ? TX(5865) : TX(2)), ({ const Value t96992 = get(o_48425, NM(4), SITE(63224)); truthy(t96992) ? t96992 : Value(600.0); }), TX(231), Value(q2_48427), TX(5866), ({ Value t96994 = G.FN_130; element(t96994, ({ const Value t96993 = get(o_48425, NM(201), SITE(63225)); truthy(t96993) ? t96993 : TX(3117); })); })}); set(x_48426, NM(26), t96995, SITE(63226)); t96995; });
Value sx_48429 = ({ const Value t96996 = get(o_48425, NM(211), SITE(63227)); truthy(t96996) ? t96996 : Value(1.0); });
if (truthy(get(o_48425, NM(2432), SITE(63228)))) {
(void)(sx_48429 = Value(({ Value t97001 = sx_48429; (num(t97001) * Jmin(1.0, ({ Value t97000 = get(o_48425, NM(2432), SITE(63229)); (num(t97000) / ({ double t96999 = (num(get(({ const Value t96997 = x_48426; ({ const Value t96998[] = {s2_48420}; invoke(t96997, NM(28), SITE(63230), t96998, uint32_t(1)); }); }), NM(29), SITE(63231))) * f3_48428); (t96999 * num(sx_48429)); })); }))); })));
}
(void)({ const Value t97002 = x_48426; ({ const Value t97003[] = {Value((f3_48428 * num(sx_48429))), Value(f3_48428)}; invoke(t97002, NM(175), SITE(63232), t97003, uint32_t(2)); }); });
(void)({ const Value t97004 = color_48424; set(x_48426, NM(27), t97004, SITE(63233)); t97004; });
(void)({ const Value t97006 = ({ const Value t97005 = get(o_48425, NM(300), SITE(63234)); truthy(t97005) ? t97005 : TX(11); }); set(x_48426, NM(31), t97006, SITE(63235)); t97006; });
(void)({ const Value t97008 = ({ const Value t97007 = get(o_48425, NM(118), SITE(63236)); truthy(t97007) ? t97007 : TX(2513); }); set(x_48426, NM(1803), t97008, SITE(63237)); t97008; });
(void)({ const Value t97009 = x_48426; ({ const Value t97010[] = {s2_48420, Value(0.0), Value(0.0)}; invoke(t97009, NM(33), SITE(63238), t97010, uint32_t(3)); }); });
(void)({ const Value t97011 = x_48426; invoke(t97011, NM(40), SITE(63239), nullptr, uint32_t(0)); });
return undefined;
}
// X 4328
double f6880(double i_48480, double L3_48474, Value q2_48476, double cw_48473, Value jit_48459, Value px3_48445, Box* h4_48447) { 
return ({ double t97101 = (L3_48474 + (num(element(q2_48476, (i_48480 * 2.0))) * cw_48473)); (t97101 + (truthy(jit_48459) ? ({ double t97100 = (std::sin(num(add(Value(((i_48480 * 7.3) + (cw_48473 * 31.0))), px3_48445))) * num(jit_48459)); (t97100 * num(h4_48447->v)); }) : 0.0)); });
}
// function 4899
Value w6960(const Call& c) { (void)c;     Value q2_48908 = c[0]; Value i_48909 = c[1]; 
return Value((truthy(double(i32(num(i_48909)) & i32(1.0))) ? (num(q2_48908) * 0.945) : ((-40.0) + (num(add(q2_48908, Value(40.0))) * 0.945))));
}
// function 6063
Value w7044(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49384 = c.fn->held_()[0]; const Value S37_49385 = c.fn->held_()[1];  Value i_49388 = c[0]; Value f3_49389 = c[1]; 
return ({ const Value t99624 = self; ({ const Value t99625[] = {p_49384, f3_49389, (({ double t99626 = (num(f3_49389) * num(get(S37_49385, NM(250), SITE(64917)))); less(Value(t99626), get(S37_49385, NM(24), SITE(64918)), 3); }) ? TX(6249) : TX(6250))}; invoke(t99624, NM(1636), SITE(64919), t99625, uint32_t(3)); }); });
}
// back 6553
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49625 = c[0]; Value S37_49626 = c[1]; Value D10_49627 = c[2]; 
(void)({ const Value t100308 = p_49625; ({ const Value t100309[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t100310 = p_49625; ({ const Value t100311[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100310, NM(1088), SITE(65375), t100311, uint32_t(3)); }); })}; invoke(t100308, NM(112), SITE(65376), t100309, uint32_t(6)); }); });
(void)({ const Value t100312 = p_49625; ({ const Value t100313[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5441)}; invoke(t100312, NM(112), SITE(65377), t100313, uint32_t(6)); }); });
(void)({ const Value t100314 = p_49625; ({ const Value t100315[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6363), TX(6364), Value(9.0)}; invoke(t100314, NM(665), SITE(65378), t100315, uint32_t(8)); }); });
(void)({ const Value t100316 = p_49625; ({ const Value t100317[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6365), TX(6366), Value(1.2)}; invoke(t100316, NM(112), SITE(65379), t100317, uint32_t(8)); }); });
(void)({ const Value t100318[] = {Value(38.0), Value(function(w7107, "", 2, {p_49625, S37_49626, self}, 2))}; call(G.rowOf_166, undefined, t100318, uint32_t(2)); });
double n3_49628 = ({ Value t100319 = get(S37_49626, NM(250), SITE(65380)); (num(t100319) / num(get(S37_49626, NM(2603), SITE(65381)))); }); Value e_49629 = ({ const Value t100320 = p_49625; ({ const Value t100321[] = {S37_49626, Value((280.0 / n3_49628)), Value(8.0), Value(0.85)}; invoke(t100320, NM(330), SITE(65382), t100321, uint32_t(4)); }); });
{ Value i_49632 = Value(0.0);
for (; less(i_49632, Value(n3_49628), 2); (void)(i_49632 = add(i_49632, e_49629))) {
(void)({ const Value t100323 = p_49625; ({ const Value t100324[] = {Value(toStr(Value(({ double t100326 = ({ Value t100325 = i_49632; (num(t100325) * num(get(S37_49626, NM(2603), SITE(65383)))); }); (t100326 / num(get(S37_49626, NM(2583), SITE(65384)))); })))), ({ const Value t100327[] = {({ const Value t100328 = self; ({ const Value t100329[] = {Value((num(i_49632) / n3_49628))}; invoke(t100328, NM(113), SITE(65385), t100329, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_127, undefined, t100327, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t100331 = ({ Value t100330 = i_49632; (num(t100330) * num(get(S37_49626, NM(2603), SITE(65386)))); }); less(Value(t100331), get(S37_49626, NM(24), SITE(65387)), 3); }) ? TX(6355) : TX(6367)), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t100323, NM(39), SITE(65388), t100324, uint32_t(6)); }); });
} }
(void)({ const Value t100332 = p_49625; ({ const Value t100333[] = {TX(6368), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t100332, NM(49), SITE(65389), t100333, uint32_t(6)); }); });
(void)({ const Value t100334 = p_49625; ({ const Value t100335[] = {TX(6368), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t100334, NM(49), SITE(65390), t100335, uint32_t(6)); }); });
{ double i_49633 = 0.0;
for (; (i_49633 < 7.0); (i_49633 = (i_49633 + 1.0))) {
(void)({ const Value t100337 = p_49625; ({ const Value t100338[] = {Value(((-138.0) + (i_49633 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t100339 = p_49625; ({ const Value t100340[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6369), TX(6073)}; invoke(t100339, NM(1103), SITE(65391), t100340, uint32_t(6)); }); }), TX(5676)}; invoke(t100337, NM(112), SITE(65392), t100338, uint32_t(7)); }); });
} }
return undefined;
}
// state 7225
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49985 = c[0]; Value t_49986 = c[1]; Value L3_49987 = c[2]; Value left_49988 = c[3]; 
bool slides_49989 = (std::fabs(num(get(t_49986, NM(2070), SITE(66334)))) > 0.3); double turns_49990 = std::fabs(num(get(t_49986, NM(2621), SITE(66335))));
Value s2_49991 = (!truthy(get(t_49986, NM(1430), SITE(66359))) ? null : (truthy(get(t_49986, NM(2458), SITE(66358))) ? listed({TX(6424), get(G.C_30, NM(32), SITE(66336))}) : (!truthy(get(t_49986, NM(2390), SITE(66357))) ? listed({TX(6425), get(G.C_30, NM(32), SITE(66337))}) : (truthy(get(t_49986, NM(2147), SITE(66356))) ? listed({TX(6426), get(G.C_30, NM(24), SITE(66338))}) : (truthy(get(t_49986, NM(1998), SITE(66355))) ? listed({TX(6427), get(G.C_30, NM(24), SITE(66339))}) : (truthy(get(t_49986, NM(1724), SITE(66354))) ? listed({TX(6428), get(G.C_30, NM(32), SITE(66340))}) : (truthy(get(t_49986, NM(2412), SITE(66353))) ? listed({TX(6429), TX(6430)}) : (truthy(get(t_49986, NM(1920), SITE(66352))) ? listed({TX(6431), get(G.C_30, NM(24), SITE(66341))}) : (((slides_49989 && (turns_49990 > 6.0)) && (turns_49990 > std::fabs(num(get(t_49986, NM(1904), SITE(66351)))))) ? listed({TX(6432), get(G.C_30, NM(32), SITE(66342))}) : (((slides_49989 && (std::fabs(num(get(t_49986, NM(1904), SITE(66349)))) > 5.0)) && (turns_49990 < std::fabs(num(get(t_49986, NM(1904), SITE(66350)))))) ? listed({TX(6433), get(G.C_30, NM(32), SITE(66343))}) : (truthy(get(t_49986, NM(2609), SITE(66348))) ? listed({TX(6434), get(G.C_30, NM(895), SITE(66344))}) : (((less(get(t_49986, NM(593), SITE(66346)), Value(0.05), 1) && less(get(t_49986, NM(1904), SITE(66347)), Value(3.0), 1)) && !truthy(left_49988)) ? listed({TX(6435), get(G.C_30, NM(24), SITE(66345))}) : null))))))))))));
if (!truthy(s2_49991)) {
return undefined;
}
double room8_49992 = (({ Value t101262 = get(self, NM(2549), SITE(66360)); (num(t101262) - num(get(self, NM(1337), SITE(66361)))); }) - 12.0);
double q2_49994 = f7168(element(s2_49991, 0.0), x_49985, room8_49992);
if ((q2_49994 < 9.9)) {
{
Value k_49996 = ({ Value t101263 = G.SHORT2_170; element(t101263, element(s2_49991, 0.0)); });
if ((!truthy(k_49996) || ((q2_49994 = f7168(k_49996, x_49985, room8_49992)) < 9.9))) {
return undefined;
}
(void)({ const Value t101264 = k_49996; put(s2_49991, Value(0.0), t101264); t101264; });
}
}
(void)({ const Value t101266 = ({ const Value t101265[] = {Value(q2_49994), Value(600.0)}; call(G.F_31, undefined, t101265, uint32_t(2)); }); set(x_49985, NM(26), t101266, SITE(66362)); t101266; });
(void)({ const Value t101267 = (truthy(left_49988) ? TX(13) : TX(11)); set(x_49985, NM(31), t101267, SITE(66363)); t101267; });
(void)({ const Value t101268 = TX(2518); set(x_49985, NM(1803), t101268, SITE(66364)); t101268; });
(void)({ const Value t101270 = ((({ Value t101269 = element(s2_49991, 1.0); equal(t101269, get(G.C_30, NM(24), SITE(66365))); }) && less(get(x_49985, NM(25), SITE(66366)), Value(0.0), 1)) ? G.BLUSH_51 : element(s2_49991, 1.0)); set(x_49985, NM(27), t101270, SITE(66367)); t101270; });
(void)({ const Value t101271[] = {x_49985, element(s2_49991, 0.0), (truthy(left_49988) ? add(get(self, NM(1337), SITE(66368)), Value(6.0)) : Value((num(({ Value t101272 = get(self, NM(1337), SITE(66369)); add(t101272, get(self, NM(2549), SITE(66370))); })) / 2.0))), Value((num(get(L3_49987, NM(1946), SITE(66371))) - 3.0)), Value(2.0)}; call(G.ink_50, undefined, t101271, uint32_t(5)); });
(void)({ const Value t101273 = TX(13); set(x_49985, NM(31), t101273, SITE(66372)); t101273; });
return undefined;
}
// function 8080
Value w7277(const Call& c) { (void)c;     Value c2_50416 = c[0]; 
return listed({get(c2_50416, NM(7), SITE(67129)), get(c2_50416, NM(270), SITE(67130)), get(c2_50416, NM(157), SITE(67131)), ({ const Value t102125 = ({ const Value t102124 = get(c2_50416, NM(145), SITE(67132)); truthy(t102124) ? t102124 : ({ Value t102122; t102122 = ({ const Value t102123 = get(c2_50416, NM(2628), SITE(67133)); if (t102123.none()) goto L102121; element(t102123, 0.0); }); L102121: t102122; }); }); truthy(t102125) ? t102125 : get(c2_50416, NM(268), SITE(67134)); })});
}
// open 8455
Value w7317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t102724 = c[0]; needObject(t102724); Value t102725 = get(t102724, NM(131), SITE(67732)); if (t102725.undef()) t102725 = Value(true); Value on13_50669 = t102725; Value state4_50670 = get(t102724, NM(549), SITE(67733)); Value chips_50671 = get(t102724, NM(2652), SITE(67734)); 
if (!truthy(on13_50669)) {
{ try {
(void)({ Value t102728; t102728 = ({ const Value t102729 = get(self, NM(2037), SITE(67735)); if (t102729.none()) goto L102727; ({ const Value t102730[] = {made(SHAPE(555), {Value(false)})}; invoke(t102729, NM(2653), SITE(67736), t102730, uint32_t(1)); }); }); L102727: t102728; });
}
 catch (Thrown& t102726) { (void)t102726; 
} }
}
(void)({ const Value t102731 = state4_50670; set(self, NM(549), t102731, SITE(67737)); t102731; });
(void)({ const Value t102732 = chips_50671; set(self, NM(2652), t102732, SITE(67738)); t102732; });
if (truthy(get(self, NM(1955), SITE(67739)))) {
return undefined;
}
(void)({ const bool t102733 = true; set(self, NM(1955), Value(t102733), SITE(67740)); t102733; });
(void)({ const Value t102735 = ({ const Value t102734 = on13_50669; !truthy(t102734) ? t102734 : Value(!!truthy(get(self, NM(110), SITE(67741)))); }); set(self, NM(131), t102735, SITE(67742)); t102735; });

(void)f7318(TX(6528), Value(function(w7321, "", 1, {self}, 2)));
(void)f7318(TX(5046), Value(function(w7322, "", 1, {self}, 2)));
(void)({ const Value t102736[] = {TX(6528), Value(function(w7323, "", 1, {self}, 2))}; call(global(NM(2421), SITE(67743)), undefined, t102736, uint32_t(2)); });
(void)({ const Value t102737[] = {TX(6529), Value(function(w7324, "", 1, {self}, 2))}; call(global(NM(2421), SITE(67744)), undefined, t102737, uint32_t(2)); });
(void)({ const Value t102738 = global(NM(5), SITE(67745)); ({ const Value t102739[] = {TX(6530), Value(function(w7325, "", 0, {self}, 2)), Value(true)}; invoke(t102738, NM(2421), SITE(67746), t102739, uint32_t(3)); }); });
(void)({ const Value t102740 = global(NM(5), SITE(67747)); ({ const Value t102741[] = {TX(6531), Value(function(w7326, "", 0, {self}, 2))}; invoke(t102740, NM(2421), SITE(67748), t102741, uint32_t(2)); }); });
(void)({ const Value t102742[] = {TX(6532), Value(function(w7327, "", 0, {self}, 2))}; call(global(NM(2421), SITE(67749)), undefined, t102742, uint32_t(2)); });
Value gl_50673 = TX(2);
{ try {
Value g_50683 = ({ const Value t102746 = ({ const Value t102744 = global(NM(5), SITE(67750)); ({ const Value t102745[] = {TX(19)}; invoke(t102744, NM(41), SITE(67751), t102745, uint32_t(1)); }); }); ({ const Value t102747[] = {TX(6533)}; invoke(t102746, NM(43), SITE(67752), t102747, uint32_t(1)); }); }); Value e_50684 = ({ const Value t102748 = g_50683; ({ const Value t102749[] = {TX(6534)}; invoke(t102748, NM(2654), SITE(67753), t102749, uint32_t(1)); }); });
(void)(gl_50673 = ({ Value t102754 = add(Value(toStr(({ const Value t102750 = g_50683; ({ const Value t102751[] = {(truthy(e_50684) ? get(e_50684, NM(2655), SITE(67754)) : Value(7937.0))}; invoke(t102750, NM(2656), SITE(67755), t102751, uint32_t(1)); }); }))), TX(6535)); add(t102754, ({ const Value t102752 = g_50683; ({ const Value t102753[] = {Value(3379.0)}; invoke(t102752, NM(2656), SITE(67756), t102753, uint32_t(1)); }); })); }));
(void)({ Value t102756; t102756 = ({ const Value t102759 = ({ const Value t102757 = g_50683; ({ const Value t102758[] = {TX(6536)}; invoke(t102757, NM(2654), SITE(67757), t102758, uint32_t(1)); }); }); if (t102759.none()) goto L102755; invoke(t102759, NM(2657), SITE(67758), nullptr, uint32_t(0)); }); L102755: t102756; });
}
 catch (Thrown& t102743) { (void)t102743; 
(void)(gl_50673 = TX(237));
} }
(void)({ const Value t102760 = self; ({ const Value t102761[] = {TX(2833), made(SHAPE(1257), {get(global(NM(2492), SITE(67759)), NM(2661), SITE(67760)), global(NM(9), SITE(67761)), global(NM(10), SITE(67762)), global(NM(1151), SITE(67763)), get(global(NM(2492), SITE(67764)), NM(2662), SITE(67765)), gl_50673, get(global(NM(2492), SITE(67766)), NM(2663), SITE(67767))})}; invoke(t102760, NM(2111), SITE(67768), t102761, uint32_t(2)); }); });
(void)({ const Value t102767 = ({ const Value t102765 = ({ const Value t102763 = ({ const Value t102762[] = {TX(6537)}; call(global(NM(1244), SITE(67769)), undefined, t102762, uint32_t(1)); }); ({ const Value t102764[] = {Value(function(w7328, "", 1, {}, 2))}; invoke(t102763, NM(1255), SITE(67770), t102764, uint32_t(1)); }); }); ({ const Value t102766[] = {Value(function(w7329, "", 1, {self}, 2))}; invoke(t102765, NM(1255), SITE(67771), t102766, uint32_t(1)); }); }); ({ const Value t102768[] = {Value(function(w7330, "", 0, {}, 2))}; invoke(t102767, NM(2664), SITE(67772), t102768, uint32_t(1)); }); });
return undefined;
}
// function 8476
Value w7322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50680 = c[0]; 
return ({ const Value t102792 = self; ({ const Value t102793[] = {TX(5046), t_50680}; invoke(t102792, NM(2668), SITE(67784), t102793, uint32_t(2)); }); });
}
// step 8775
Value w7367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_50791 = c[0]; Value dt_50792 = c[1]; 
if (truthy(({ Value t103162; t103162 = ({ const Value t103163 = q2_50791; if (t103163.none()) goto L103161; get(t103163, NM(2705), SITE(68150)); }); L103161: t103162; }))) {
(void)({ const Value t103164 = self; ({ const Value t103165[] = {get(q2_50791, NM(2705), SITE(68151))}; invoke(t103164, NM(1007), SITE(68152), t103165, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(68153)), Value(0.0), 1)) {
{
(void)({ const Value t103166 = self; const Value t103168 = get(t103166, NM(12), SITE(68154)); const double t103169 = (num(t103168) - num(dt_50792)); set(t103166, NM(12), Value(t103169), SITE(68155)); t103169; });
if (truthy(({ Value t103171; t103171 = ({ const Value t103172 = q2_50791; if (t103172.none()) goto L103170; get(t103172, NM(574), SITE(68156)); }); L103170: t103171; }))) {
(void)({ const double t103173 = 0.0; set(self, NM(12), Value(t103173), SITE(68157)); t103173; });
} else {
return made(SHAPE(1268), {Value(true), Value(0.0), get(self, NM(2705), SITE(68158)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t103175 = ({ const bool t103174 = !truthy(q2_50791); t103174 ? Value(t103174) : get(q2_50791, NM(131), SITE(68159)); }); truthy(t103175) ? t103175 : Value(!truthy(get(q2_50791, NM(574), SITE(68160)))); }))) {
{
if (truthy(({ const Value t103176 = get(self, NM(152), SITE(68161)); truthy(t103176) ? t103176 : get(self, NM(163), SITE(68162)); }))) {
(void)({ const Value t103177 = self; invoke(t103177, NM(892), SITE(68163), nullptr, uint32_t(0)); });
}
return made(SHAPE(1268), {Value(false), Value((truthy(({ Value t103179; t103179 = ({ const Value t103180 = q2_50791; if (t103180.none()) goto L103178; get(t103180, NM(131), SITE(68164)); }); L103178: t103179; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t103181 = self; const Value t103183 = get(t103181, NM(152), SITE(68165)); const Value t103184 = add(t103183, dt_50792); set(t103181, NM(152), t103184, SITE(68166)); t103184; });
Value l_50793 = get(q2_50791, NM(574), SITE(68167)); double k_50794 = ({ Value t103189 = ({ const Value t103185 = l_50793; ({ const Value t103186[] = {Value(function(w7368, "", 2, {}, 2)), Value(0.0)}; invoke(t103185, NM(469), SITE(68168), t103186, uint32_t(2)); }); }); (num(t103189) / num(({ const Value t103187 = l_50793; ({ const Value t103188[] = {Value(function(w7369, "", 2, {}, 2)), Value(0.0)}; invoke(t103187, NM(469), SITE(68169), t103188, uint32_t(2)); }); }))); });
if (less(Value(k_50794), add(get(self, NM(163), SITE(68170)), Value(0.0001)), 1)) {
{
(void)({ const double t103190 = Jmin(1.0, k_50794); set(self, NM(163), Value(t103190), SITE(68171)); t103190; });
(void)({ const double t103191 = 0.0; set(self, NM(552), Value(t103191), SITE(68172)); t103191; });
}
} else {
(void)({ const Value t103192 = self; const Value t103194 = get(t103192, NM(552), SITE(68173)); const Value t103195 = add(t103194, dt_50792); set(t103192, NM(552), t103195, SITE(68174)); t103195; });
}
Value i_50795 = ({ const Value t103196 = l_50793; ({ const Value t103197[] = {Value(function(w7370, "", 1, {}, 2))}; invoke(t103196, NM(470), SITE(68175), t103197, uint32_t(1)); }); });
if (less(i_50795, Value(0.0), 0)) {
(void)(i_50795 = Value((num(lengthOf(l_50793, SITE(68176))) - 1.0)));
}
(void)({ const double t103200 = ({ Value t103199 = get(self, NM(1549), SITE(68177)); Jmax(num(t103199), ({ Value t103198 = i_50795; Jmin(num(t103198), (num(lengthOf(l_50793, SITE(68178))) - 1.0)); })); }); set(self, NM(1549), Value(t103200), SITE(68179)); t103200; });
(void)({ const Value t103205 = ({ const Value t103204 = ({ Value t103202; t103202 = ({ const Value t103203 = element(l_50793, get(self, NM(1549), SITE(68180))); if (t103203.none()) goto L103201; element(t103203, 0.0); }); L103201: t103202; }); truthy(t103204) ? t103204 : TX(2); }); set(self, NM(39), t103205, SITE(68181)); t103205; });
if ((({ Value t103206 = get(self, NM(152), SITE(68182)); less(t103206, Value(G.LATE2_244), 1); }) && less(get(self, NM(163), SITE(68183)), Value(0.999), 0))) {
(void)({ const bool t103207 = true; set(self, NM(1077), Value(t103207), SITE(68184)); t103207; });
}
return made(SHAPE(1269), {get(self, NM(1077), SITE(68185)), get(self, NM(163), SITE(68186)), get(self, NM(39), SITE(68187)), Value(false), Value(true), Value(({ Value t103208 = get(self, NM(552), SITE(68188)); less(t103208, Value(G.GIVE_UP_245), 1); }))});
}
// snowOn 11093
Value w7534(const Call& c) { (void)c;     Value K_51607 = c[0]; 
return (less(get(K_51607, NM(357), SITE(69182)), Value(0.4), 1) ? ({ const Value t104570 = K_51607; ({ const Value t104571[] = {({ const Value t104572 = K_51607; ({ const Value t104573[] = {get(get(K_51607, NM(191), SITE(69176)), NM(79), SITE(69177)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_51607, NM(191), SITE(69178)), NM(292), SITE(69179))))))}; invoke(t104572, NM(263), SITE(69180), t104573, uint32_t(3)); }); })}; invoke(t104570, NM(262), SITE(69181), t104571, uint32_t(1)); }); }) : null);
}
// cell 11914
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51732 = c[0]; 
Value b_51733 = ({ const Value t104741 = get(self, NM(1645), SITE(69313)); ({ const Value t104742[] = {i_51732}; invoke(t104741, NM(196), SITE(69314), t104742, uint32_t(1)); }); });
if (({ Value t104743 = b_51733; !equal(t104743, ({ 0.0; undefined; })); })) {
return b_51733;
}
Value w_51734 = get(self, NM(4), SITE(69315)); Value sd_51735 = get(w_51734, NM(136), SITE(69316)); Value RG_51737 = get(get(w_51734, NM(79), SITE(69317)), NM(418), SITE(69318));
(void)(b_51733 = null);
{ double t_51739 = 0.0;
for (; ((t_51739 < 7.0) && !truthy(b_51733)); (t_51739 = (t_51739 + 1.0))) {
{
double s2_51740 = ({ Value t104747 = ({ Value t104746 = add(i_51732, Value(0.2)); add(t104746, Value((0.6 * num(({ const Value t104745[] = {sd_51735, Value((2620.0 + t_51739)), i_51732}; call(G.hash_259, undefined, t104745, uint32_t(3)); }))))); }); (num(t104747) * G.CELL3_508); }); const Value t104750 = listOf(({ const Value t104748 = w_51734; ({ const Value t104749[] = {Value(s2_51740)}; invoke(t104748, NM(426), SITE(69319), t104749, uint32_t(1)); }); })); Value ka_51741 = element(t104750, 0.0); Value kb_51742 = element(t104750, 1.0); Value u_51743 = element(t104750, 2.0); Value name_51744 = (less(u_51743, Value(0.5), 1) ? kb_51742 : ka_51741); Value T5_51745 = element(get(self, NM(999), SITE(69320)), name_51744);
if ((!truthy(T5_51745) || ({ Value t104751 = f7576(0.0, sd_51735, i_51732); less(t104751, element(T5_51745, 0.0), 1); }))) {
continue;
}
(void)(b_51733 = ({ const Value t104752 = self; ({ const Value t104753[] = {Value(s2_51740), element(T5_51745, (1.0 + ({ double t104756 = ({ double t104755 = std::floor(({ Value t104754 = f7576(1.0, sd_51735, i_51732); (num(t104754) * (num(lengthOf(T5_51745, SITE(69321))) - 1.0)); })); (t104755 + double(i32(t_51739) >> (u32(1.0) & 31))); }); Jmod(t104756, (num(lengthOf(T5_51745, SITE(69322))) - 1.0)); }))), name_51744, i_51732, Value(t_51739)}; invoke(t104752, NM(1072), SITE(69323), t104753, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1645), SITE(69324)), NM(197), SITE(69325)), Value(400.0), 1)) {
(void)({ const Value t104757 = get(self, NM(1645), SITE(69326)); invoke(t104757, NM(198), SITE(69327), nullptr, uint32_t(0)); });
}
(void)({ const Value t104758 = get(self, NM(1645), SITE(69328)); ({ const Value t104759[] = {i_51732, b_51733}; invoke(t104758, NM(199), SITE(69329), t104759, uint32_t(2)); }); });
return b_51733;
}
// wet 12036
Value w7590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51836 = c[0]; Value z_51837 = c[1]; 
if (((({ Value t104945 = get(self, NM(125), SITE(69510)); equal(t104945, ({ 0.0; undefined; })); }) || less(X_51836, get(self, NM(125), SITE(69511)), 0)) || less(X_51836, get(self, NM(126), SITE(69512)), 1))) {
(void)({ const Value t104946 = self; ({ const Value t104947[] = {X_51836, X_51836}; invoke(t104946, NM(75), SITE(69513), t104947, uint32_t(2)); }); });
}
for (Walk t104948(get(self, NM(203), SITE(69514))); t104948.next();) { Value b_51838 = t104948.now();
{
Value S37_51839 = ({ const Value t104949 = self; ({ const Value t104950[] = {b_51838, X_51836}; invoke(t104949, NM(372), SITE(69515), t104950, uint32_t(2)); }); });
if (truthy(({ const Value t104952 = ({ const Value t104951 = S37_51839; !truthy(t104951) ? t104951 : Value(less(z_51837, Value((num(get(b_51838, NM(217), SITE(69516))) * 0.93)), 1)); }); !truthy(t104952) ? t104952 : Value(less(z_51837, Value((num(element(S37_51839, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// sun 12310
Value w7600(const Call& c) { (void)c;   const Value K_51856 = c.fn->held_()[0];  Value q2_51858 = c[0]; 
return ({ const Value t104991 = K_51856; ({ const Value t104992[] = {({ const Value t104993 = K_51856; ({ const Value t104994[] = {({ const Value t104995 = get(K_51856, NM(191), SITE(69552)); ({ const Value t104996[] = {q2_51858}; invoke(t104995, NM(404), SITE(69553), t104996, uint32_t(1)); }); }), get(get(K_51856, NM(191), SITE(69554)), NM(79), SITE(69555)), Value(0.14)}; invoke(t104993, NM(263), SITE(69556), t104994, uint32_t(3)); }); })}; invoke(t104991, NM(262), SITE(69557), t104992, uint32_t(1)); }); });
}
// function 12661
Value w7637(const Call& c) { (void)c;   const double X_52150 = num(c.fn->held_()[0]);  Value q2_52152 = c[0]; 
return Value(((equal(get(q2_52152, NM(57), SITE(70125)), TX(61)) && (X_52150 > (num(get(q2_52152, NM(78), SITE(70126))) - 40.0))) && less(Value(X_52150), add(get(q2_52152, NM(76), SITE(70127)), Value(40.0)), 0)));
}
// strandkorb 12916
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value K_52233 = c[0]; Value q2_52234 = c[1]; Value T5_52235 = c[2]; 
if (less(get(get(K_52233, NM(150), SITE(70187)), NM(134), SITE(70188)), Value(9.0), 0)) {
return undefined;
}
double n3_52236 = (5.0 + double(i32((num(({ const Value t105925 = T5_52235; ({ const Value t105926[] = {Value(1.0)}; invoke(t105925, NM(157), SITE(70189), t105926, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52237 = 0.0;
for (; (e_52237 < n3_52236); (e_52237 = (e_52237 + 1.0))) {
{
Value X_52238 = ({ Value t105930 = ({ Value t105928 = get(T5_52235, NM(113), SITE(70190)); add(t105928, Value(((e_52237 - (n3_52236 / 2.0)) * 4.4))); }); add(t105930, Value((2.0 * num(({ const Value t105929[] = {get(q2_52234, NM(140), SITE(70191)), Value(e_52237)}; call(G.hash_259, undefined, t105929, uint32_t(2)); }))))); }); const Value t105933 = listOf(({ const Value t105931 = T5_52235; ({ const Value t105932[] = {X_52238}; invoke(t105931, NM(54), SITE(70192), t105932, uint32_t(1)); }); })); Value x_52239 = element(t105933, 0.0); Value y_52240 = element(t105933, 1.0); double m3_52241 = (num(get(T5_52235, NM(264), SITE(70193))) * 1.1); Value P15_52242 = ({ const Value t105934[] = {K_52233, x_52239, y_52240, Value(m3_52241), get(T5_52235, NM(268), SITE(70194)), Value((less(({ const Value t105935[] = {get(q2_52234, NM(140), SITE(70195)), Value(e_52237), Value(1.0)}; call(G.hash_259, undefined, t105935, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_530, undefined, t105934, uint32_t(6)); }); Value stripe_52243 = ({ Value t105937 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t105937, double(i32((num(({ const Value t105936[] = {get(q2_52234, NM(140), SITE(70196)), Value(e_52237), Value(2.0)}; call(G.hash_259, undefined, t105936, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t105938 = 0.8; set(get(K_52233, NM(159), SITE(70197)), NM(182), Value(t105938), SITE(70198)); t105938; });
(void)({ const Value t105939 = P15_52242; ({ const Value t105940[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t105941 = T5_52235; ({ const Value t105942[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t105941, NM(181), SITE(70199), t105942, uint32_t(1)); }); })}; invoke(t105939, NM(274), SITE(70200), t105940, uint32_t(2)); }); });
(void)({ const Value t105943 = P15_52242; ({ const Value t105944[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t105945 = T5_52235; ({ const Value t105946[] = {stripe_52243}; invoke(t105945, NM(181), SITE(70201), t105946, uint32_t(1)); }); })}; invoke(t105943, NM(274), SITE(70202), t105944, uint32_t(2)); }); });
}
} }
return undefined;
}
// ownColour 13957
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value k_52763 = c[0]; Value i_52764 = c[1]; 
return (equal(k_52763, TX(149)) ? ({ Value t107319 = G.STRIPES_623; element(t107319, Jmod(num(({ const Value t107318 = get(i_52764, NM(136), SITE(71040)); truthy(t107318) ? t107318 : Value(0.0); })), 3.0)); }) : (equal(k_52763, TX(139)) ? G.BARN_621 : (equal(k_52763, TX(148)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_52763, TX(98)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_52763, TX(2496)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_52763, TX(6628)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_52763, TX(141)) ? (truthy(double(i32(num(get(i_52764, NM(136), SITE(71041)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// function 14266
Value w7819(const Call& c) { (void)c;   const Value ridge8_53004 = c.fn->held_()[0];  Value y_53010 = c[0]; 
return Value(less(y_53010, ridge8_53004, 0));
}
// shop 14343
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value K_53064 = c[0]; Value i_53065 = c[1]; Value B13_53066 = c[2]; Value T5_53067 = c[3]; 
Value P15_53068 = get(T5_53067, NM(677), SITE(71550));
(void)({ const Value t108168 = B13_53066; ({ const Value t108169[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t108170[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_53068, undefined, t108170, uint32_t(1)); })}; invoke(t108168, NM(244), SITE(71551), t108169, uint32_t(5)); }); });
(void)({ const Value t108171 = B13_53066; ({ const Value t108172[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t108173[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_53068, undefined, t108173, uint32_t(1)); })}; invoke(t108171, NM(244), SITE(71552), t108172, uint32_t(5)); }); });
{ double e_53069 = 0.0;
for (; (e_53069 < 5.0); (e_53069 = (e_53069 + 1.0))) {
(void)({ const Value t108175 = B13_53066; ({ const Value t108176[] = {Value((1.7 + (e_53069 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t108177 = K_53064; ({ const Value t108178[] = {({ const Value t108179 = K_53064; ({ const Value t108180[] = {({ const Value t108181[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_53068, undefined, t108181, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K_53064, NM(191), SITE(71553)), NM(223), SITE(71554)))))}; invoke(t108179, NM(263), SITE(71555), t108180, uint32_t(3)); }); })}; invoke(t108177, NM(262), SITE(71556), t108178, uint32_t(1)); }); }), Value(false)}; invoke(t108175, NM(244), SITE(71557), t108176, uint32_t(6)); }); });
} }
(void)({ const Value t108182 = B13_53066; ({ const Value t108183[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t108184[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_53068, undefined, t108184, uint32_t(1)); })}; invoke(t108182, NM(244), SITE(71558), t108183, uint32_t(5)); }); });
(void)({ const Value t108185 = B13_53066; ({ const Value t108186[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t108187[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_53068, undefined, t108187, uint32_t(1)); })}; invoke(t108185, NM(244), SITE(71559), t108186, uint32_t(5)); }); });
if (less(get(B13_53066, NM(264), SITE(71560)), Value(6.0), 1)) {
(void)({ const Value t108188 = B13_53066; ({ const Value t108189[] = {({ const Value t108190 = global(NM(174), SITE(71561)); ({ const Value t108191[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w7833, "", 2, {}, 2))}; invoke(t108190, NM(130), SITE(71562), t108191, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t108188, NM(275), SITE(71563), t108189, uint32_t(3)); }); });
}
(void)({ const Value t108192 = T5_53067; ({ const Value t108193[] = {B13_53066}; invoke(t108192, NM(445), SITE(71564), t108193, uint32_t(1)); }); });
(void)({ const Value t108194[] = {K_53064, B13_53066, T5_53067, TX(136), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_666, undefined, t108194, uint32_t(9)); });
for (Walk t108195(listed({Value((-8.8)), Value(8.05)})); t108195.next();) { Value x_53072 = t108195.now();
{
(void)({ const Value t108196 = B13_53066; ({ const Value t108197[] = {Value((num(x_53072) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t108198[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_53068, undefined, t108198, uint32_t(1)); })}; invoke(t108196, NM(244), SITE(71565), t108197, uint32_t(5)); }); });
(void)({ const Value t108199 = B13_53066; ({ const Value t108200[] = {x_53072, Value(0.9), Value(0.42), ({ const Value t108201[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_53068, undefined, t108201, uint32_t(1)); })}; invoke(t108199, NM(261), SITE(71566), t108200, uint32_t(4)); }); });
}
}
return undefined;
}
// X 14737
Value f7855(Value a2_53181, Value x_53170, Value m3_53172) { 
return add(x_53170, Value((num(a2_53181) * num(m3_53172))));
}
// snowman 15711
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value K_53696 = c[0]; Value q2_53697 = c[1]; Value T5_53698 = c[2]; 
const Value t109903 = K_53696; needObject(t109903); Value c2_53699 = get(t109903, NM(159), SITE(72785)); Value css12_53700 = get(t109903, NM(262), SITE(72786)); Value L3_53701 = get(t109903, NM(191), SITE(72787)); const Value t109904 = T5_53698; needObject(t109904); Value x_53702 = get(t109904, NM(7), SITE(72788)); Value y_53703 = get(t109904, NM(8), SITE(72789)); Value m3_53704 = get(t109904, NM(264), SITE(72790));
(void)({ const Value t109905 = T5_53698; ({ const Value t109906[] = {x_53702, y_53703, Value(0.7)}; invoke(t109905, NM(340), SITE(72791), t109906, uint32_t(3)); }); });
(void)({ const Value t109910 = ({ const Value t109907[] = {({ const Value t109908 = K_53696; ({ const Value t109909[] = {get(L3_53701, NM(79), SITE(72792)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_53701, NM(292), SITE(72793))))))}; invoke(t109908, NM(263), SITE(72794), t109909, uint32_t(3)); }); })}; call(css12_53700, undefined, t109907, uint32_t(1)); }); set(c2_53699, NM(27), t109910, SITE(72795)); t109910; });
(void)({ const Value t109911 = get(T5_53698, NM(268), SITE(72796)); set(c2_53699, NM(178), t109911, SITE(72797)); t109911; });
(void)({ const double t109912 = 0.9; set(c2_53699, NM(182), Value(t109912), SITE(72798)); t109912; });
for (Walk t109913(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t109913.next();) { const Value t109914 = listOf(t109913.now()); Value b_53705 = element(t109914, 0.0); Value r_53706 = element(t109914, 1.0);
{
(void)({ const Value t109915 = c2_53699; invoke(t109915, NM(179), SITE(72799), nullptr, uint32_t(0)); });
(void)({ const Value t109916 = c2_53699; ({ const Value t109917[] = {x_53702, Value((num(y_53703) - (num(b_53705) * num(m3_53704)))), Value((num(r_53706) * num(m3_53704))), Value(0.0), Value(G.TAU11_674)}; invoke(t109916, NM(195), SITE(72800), t109917, uint32_t(5)); }); });
(void)({ const Value t109918 = c2_53699; invoke(t109918, NM(181), SITE(72801), nullptr, uint32_t(0)); });
(void)({ const Value t109919 = c2_53699; invoke(t109919, NM(183), SITE(72802), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109922 = ({ const Value t109920 = T5_53698; ({ const Value t109921[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t109920, NM(181), SITE(72803), t109921, uint32_t(1)); }); }); set(c2_53699, NM(27), t109922, SITE(72804)); t109922; });
(void)({ const Value t109923 = c2_53699; invoke(t109923, NM(179), SITE(72805), nullptr, uint32_t(0)); });
(void)({ const Value t109924 = c2_53699; ({ const Value t109925[] = {x_53702, Value((num(y_53703) - (1.86 * num(m3_53704))))}; invoke(t109924, NM(186), SITE(72806), t109925, uint32_t(2)); }); });
(void)({ const Value t109926 = c2_53699; ({ const Value t109927[] = {add(x_53702, Value((0.38 * num(m3_53704)))), Value((num(y_53703) - (1.8 * num(m3_53704))))}; invoke(t109926, NM(185), SITE(72807), t109927, uint32_t(2)); }); });
(void)({ const Value t109928 = c2_53699; ({ const Value t109929[] = {x_53702, Value((num(y_53703) - (1.77 * num(m3_53704))))}; invoke(t109928, NM(185), SITE(72808), t109929, uint32_t(2)); }); });
(void)({ const Value t109930 = c2_53699; invoke(t109930, NM(181), SITE(72809), nullptr, uint32_t(0)); });
(void)({ const Value t109931 = TX(363); set(c2_53699, NM(27), t109931, SITE(72810)); t109931; });
(void)({ const Value t109932 = c2_53699; ({ const Value t109933[] = {Value((num(x_53702) - (0.28 * num(m3_53704)))), Value((num(y_53703) - (2.14 * num(m3_53704)))), Value((0.56 * num(m3_53704))), Value((0.08 * num(m3_53704)))}; invoke(t109932, NM(46), SITE(72811), t109933, uint32_t(4)); }); });
(void)({ const Value t109934 = c2_53699; ({ const Value t109935[] = {Value((num(x_53702) - (0.2 * num(m3_53704)))), Value((num(y_53703) - (2.5 * num(m3_53704)))), Value((0.4 * num(m3_53704))), Value((0.38 * num(m3_53704)))}; invoke(t109934, NM(46), SITE(72812), t109935, uint32_t(4)); }); });
for (Walk t109936(listed({Value(1.15), Value(1.38)})); t109936.next();) { Value b_53707 = t109936.now();
(void)({ const Value t109937 = c2_53699; ({ const Value t109938[] = {add(x_53702, Value((0.02 * num(m3_53704)))), Value((num(y_53703) - (num(b_53707) * num(m3_53704)))), Value(1.5), Value(1.5)}; invoke(t109937, NM(46), SITE(72813), t109938, uint32_t(4)); }); });
}
if (less(get(get(K_53696, NM(191), SITE(72814)), NM(377), SITE(72815)), Value((-2.0)), 1)) {
{
(void)({ const Value t109939 = K_53696; ({ const Value t109940[] = {add(get(q2_53697, NM(78), SITE(72816)), Value(1.6)), get(q2_53697, NM(138), SITE(72817)), ({ const Value t109941[] = {K_53696, get(q2_53697, NM(140), SITE(72818)), made(SHAPE(4), {TX(719), Value((-1.0))})}; call(G.kid_692, undefined, t109941, uint32_t(3)); })}; invoke(t109939, NM(156), SITE(72819), t109940, uint32_t(3)); }); });
(void)({ const Value t109942 = K_53696; ({ const Value t109943[] = {Value((num(get(q2_53697, NM(78), SITE(72820))) - 1.5)), get(q2_53697, NM(138), SITE(72821)), ({ const Value t109944[] = {K_53696, add(get(q2_53697, NM(140), SITE(72822)), Value(1.0)), made(SHAPE(4), {TX(1063), Value(1.0)})}; call(G.kid_692, undefined, t109944, uint32_t(3)); })}; invoke(t109942, NM(156), SITE(72823), t109943, uint32_t(3)); }); });
}
}
return undefined;
}
// bavfarm 16973
Value w8002(const Call& c) { (void)c;     Value K_54253 = c[0]; Value i_54254 = c[1]; Value T5_54255 = c[2]; 
Value P15_54256 = f139(K_54253, T5_54255, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t111708 = T5_54255; ({ const Value t111709[] = {Value(1.0)}; invoke(t111708, NM(157), SITE(74046), t111709, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54257 = ({ Value t111712 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t111712, double(i32((num(({ const Value t111710 = T5_54255; ({ const Value t111711[] = {Value(2.0)}; invoke(t111710, NM(157), SITE(74047), t111711, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_54258 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t111713 = P15_54256; ({ const Value t111714[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_54258, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t111713, NM(95), SITE(74048), t111714, uint32_t(9)); }); });
(void)({ const Value t111715 = P15_54256; ({ const Value t111716[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_54257}; invoke(t111715, NM(112), SITE(74049), t111716, uint32_t(5)); }); });
(void)({ const Value t111717 = P15_54256; ({ const Value t111718[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t111717, NM(112), SITE(74050), t111718, uint32_t(5)); }); });
(void)({ const Value t111719 = P15_54256; ({ const Value t111720[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_54258}; invoke(t111719, NM(274), SITE(74051), t111720, uint32_t(2)); }); });
(void)({ const Value t111721 = P15_54256; ({ const Value t111722[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_54257}; invoke(t111721, NM(274), SITE(74052), t111722, uint32_t(2)); }); });
(void)({ const Value t111723 = P15_54256; ({ const Value t111724[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_54254, NM(136), SITE(74053)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t111723, NM(283), SITE(74054), t111724, uint32_t(10)); }); });
(void)({ const Value t111725 = P15_54256; ({ const Value t111726[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_54257}; invoke(t111725, NM(112), SITE(74055), t111726, uint32_t(5)); }); });
if ((less(get(get(K_54253, NM(191), SITE(74056)), NM(292), SITE(74057)), Value(0.1), 1) && less(get(K_54253, NM(357), SITE(74058)), Value(0.3), 0))) {
(void)({ const Value t111727 = P15_54256; ({ const Value t111728[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t111731 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t111731, double(i32((num(({ const Value t111729 = T5_54255; ({ const Value t111730[] = {Value(4.0)}; invoke(t111729, NM(157), SITE(74059), t111730, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t111727, NM(112), SITE(74060), t111728, uint32_t(6)); }); });
}
(void)({ const Value t111732 = P15_54256; ({ const Value t111733[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t111734 = P15_54256; ({ const Value t111735[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t111734, NM(278), SITE(74061), t111735, uint32_t(1)); }); })}; invoke(t111732, NM(274), SITE(74062), t111733, uint32_t(2)); }); });
(void)({ const Value t111736 = P15_54256; ({ const Value t111737[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111736, NM(112), SITE(74063), t111737, uint32_t(5)); }); });
(void)({ const Value t111738 = P15_54256; ({ const Value t111739[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111738, NM(274), SITE(74064), t111739, uint32_t(2)); }); });
(void)({ const Value t111740 = P15_54256; ({ const Value t111741[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54254, NM(136), SITE(74065))), 6.0))}; invoke(t111740, NM(290), SITE(74066), t111741, uint32_t(5)); }); });
if (less(({ const Value t111742 = T5_54255; ({ const Value t111743[] = {Value(5.0)}; invoke(t111742, NM(157), SITE(74067), t111743, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_54259 = 0.0;
for (; (e_54259 < 5.0); (e_54259 = (e_54259 + 1.0))) {
(void)({ const Value t111745 = P15_54256; ({ const Value t111746[] = {Value((43.0 + (e_54259 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t111745, NM(112), SITE(74068), t111746, uint32_t(5)); }); });
} }
}
return undefined;
}
// paddle 17233
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value K_54422 = c[0]; Value i_54423 = c[1]; Value T5_54424 = c[2]; 
Value A3_54425 = ({ const Value t112209[] = {K_54422, i_54423, T5_54424, Value(4.0), Value(520.0)}; call(G.afloat_711, undefined, t112209, uint32_t(5)); });
if (!truthy(A3_54425)) {
return undefined;
}
Value P15_54426 = ({ Value t112210 = get(A3_54425, NM(561), SITE(74330)); f139(K_54422, t112210, made(SHAPE(210), {get(A3_54425, NM(144), SITE(74331))})); });
(void)({ const Value t112211[] = {K_54422, P15_54426, Value((-31.0)), Value(34.0)}; call(G.wake2_710, undefined, t112211, uint32_t(4)); });
(void)({ const Value t112212 = P15_54426; ({ const Value t112213[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t112212, NM(274), SITE(74332), t112213, uint32_t(2)); }); });
(void)({ const Value t112214 = P15_54426; ({ const Value t112215[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_54425, NM(264), SITE(74333))))))}; invoke(t112214, NM(275), SITE(74334), t112215, uint32_t(3)); }); });
(void)({ const Value t112216 = P15_54426; ({ const Value t112217[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t112216, NM(112), SITE(74335), t112217, uint32_t(5)); }); });
(void)({ const Value t112218 = P15_54426; ({ const Value t112219[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_54423, NM(136), SITE(74336)), made(SHAPE(454), {Value(1.0)})}; invoke(t112218, NM(283), SITE(74337), t112219, uint32_t(10)); }); });
(void)({ const Value t112220 = P15_54426; ({ const Value t112221[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t112220, NM(112), SITE(74338), t112221, uint32_t(5)); }); });
(void)({ const Value t112222 = P15_54426; ({ const Value t112223[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_54426, NM(268), SITE(74339)), Value(0.8)}; invoke(t112222, NM(275), SITE(74340), t112223, uint32_t(3)); }); });
(void)({ const Value t112224 = P15_54426; ({ const Value t112225[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t112224, NM(274), SITE(74341), t112225, uint32_t(2)); }); });
(void)({ const Value t112226 = P15_54426; ({ const Value t112227[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t112226, NM(274), SITE(74342), t112227, uint32_t(2)); }); });
Value l_54427 = Value(array());
{ double e_54428 = 0.0;
for (; (e_54428 < 7.0); (e_54428 = (e_54428 + 1.0))) {
{
double u_54429 = ((e_54428 / 6.0) * M_PI);
(void)({ const Value t112229 = l_54427; ({ const Value t112230[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_54429) * 4.2))), Value((1.2 + (std::sin(u_54429) * 3.6)))})})}; invoke(t112229, NM(2), SITE(74343), t112230, uint32_t(1)); }); });
}
} }
(void)({ const Value t112231 = P15_54426; ({ const Value t112232[] = {l_54427, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t112231, NM(275), SITE(74344), t112232, uint32_t(3)); }); });
(void)({ const Value t112233 = P15_54426; ({ const Value t112234[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t112233, NM(112), SITE(74345), t112234, uint32_t(5)); }); });
(void)({ const Value t112235 = P15_54426; ({ const Value t112236[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t112235, NM(112), SITE(74346), t112236, uint32_t(5)); }); });
(void)({ const Value t112237 = P15_54426; ({ const Value t112238[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t112237, NM(112), SITE(74347), t112238, uint32_t(6)); }); });
(void)({ const Value t112239 = P15_54426; ({ const Value t112240[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t112239, NM(289), SITE(74348), t112240, uint32_t(8)); }); });
{ double e_54430 = 0.0;
for (; (e_54430 < 13.0); (e_54430 = (e_54430 + 1.0))) {
if (((less(({ const Value t112242 = T5_54424; ({ const Value t112243[] = {Value(5.0), Value(e_54430)}; invoke(t112242, NM(157), SITE(74349), t112243, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_54422, NM(150), SITE(74350)), NM(133), SITE(74351)), Value(0.1), 0)) && less(get(get(K_54422, NM(191), SITE(74352)), NM(377), SITE(74353)), Value((-3.0)), 1))) {
(void)({ const Value t112244 = P15_54426; ({ const Value t112245[] = {Value(((-23.0) + (e_54430 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t112246 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112246, Jmod(e_54430, 4.0)); }), Value(false)}; invoke(t112244, NM(112), SITE(74354), t112245, uint32_t(6)); }); });
}
} }
(void)({ const Value t112247 = P15_54426; ({ const Value t112248[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_54426, NM(268), SITE(74355)), Value(0.8)}; invoke(t112247, NM(275), SITE(74356), t112248, uint32_t(3)); }); });
(void)({ const Value t112249[] = {K_54422, P15_54426, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_470, undefined, t112249, uint32_t(5)); });
return undefined;
}
// glass 18048
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54944 = c[0]; Value r_54945 = c[1]; Value s2_54946 = c[2]; 
{ double e_54947 = 0.0;
for (; (e_54947 < 3.0); (e_54947 = (e_54947 + 1.0))) {
{
double a2_54948 = ((-34.0) + (e_54947 * 24.0)); double f3_54949 = (5.0 + double(i32((num(({ const Value t113703[] = {s2_54946, Value(e_54947)}; call(G.hash_259, undefined, t113703, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_54950 = (17.0 + (4.0 * num(({ const Value t113704[] = {s2_54946, Value(e_54947), Value(2.0)}; call(G.hash_259, undefined, t113704, uint32_t(3)); })))); Value q2_54951 = ({ Value t113705 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t113705, Jmod(num(add(Value(e_54947), s2_54946)), 3.0)); });
(void)({ const Value t113706 = P15_54944; ({ const Value t113707[] = {Value(a2_54948), Value((-1.0)), Value(w_54950), Value(((f3_54949 * 3.6) + 1.0)), q2_54951}; invoke(t113706, NM(112), SITE(75200), t113707, uint32_t(5)); }); });
(void)({ const Value t113708 = P15_54944; ({ const Value t113709[] = {Value((a2_54948 + 0.8)), Value(1.0), Value(5.0), Value(f3_54949), Value((w_54950 / 5.0)), Value(3.6), Value(((w_54950 / 5.0) - 0.9)), Value(2.5), add(s2_54946, Value(e_54947)), made(SHAPE(459), {Value(0.8)})}; invoke(t113708, NM(283), SITE(75201), t113709, uint32_t(10)); }); });
}
} }
return undefined;
}
// wood 18065
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54955 = c[0]; Value r_54956 = c[1]; Value s2_54957 = c[2]; 
{ double e_54958 = 0.0;
for (; (e_54958 < 9.0); (e_54958 = (e_54958 + 1.0))) {
(void)({ const Value t113728 = P15_54955; ({ const Value t113729[] = {Value(({ double t113731 = ((-40.0) + (e_54958 * 10.0)); (t113731 + (4.0 * num(({ const Value t113730[] = {s2_54957, Value(e_54958)}; call(G.hash_259, undefined, t113730, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t113732[] = {s2_54957, Value(e_54958), Value(1.0)}; call(G.hash_259, undefined, t113732, uint32_t(3)); }))))), (less(({ const Value t113733[] = {s2_54957, Value(e_54958), Value(2.0)}; call(G.hash_259, undefined, t113733, uint32_t(3)); }), Value(0.7), 0) ? TX(91) : TX(6699)), Value(e_54958)}; invoke(t113728, NM(290), SITE(75210), t113729, uint32_t(5)); }); });
} }
return undefined;
}
// thirst 21056
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value id_55794 = c[0]; Value doy_55795 = c[1]; 
Value l_55796 = element(G.LEVEL3_827, id_55794);
if (!truthy(l_55796)) {
return null;
}
double i_55797 = 0.0;
while ((({ double t115654 = i_55797; (t115654 < (num(lengthOf(l_55796, SITE(76418))) - 2.0)); }) && less(doy_55795, element(element(l_55796, (i_55797 + 1.0)), 0.0), 3))) {
(i_55797 = (i_55797 + 1.0));
}
Value a2_55798 = element(l_55796, i_55797); Value b_55799 = element(l_55796, (i_55797 + 1.0)); double t_55800 = Jmin(1.0, Jmax(0.0, ({ double t115656 = (num(doy_55795) - num(element(a2_55798, 0.0))); (t115656 / ({ Value t115655 = element(b_55799, 0.0); (num(t115655) - num(element(a2_55798, 0.0))); })); })));
return listed({({ const Value t115657[] = {element(a2_55798, 1.0), element(b_55799, 1.0), Value(t_55800)}; call(G.mix3_256, undefined, t115657, uint32_t(3)); }), ({ const Value t115658[] = {element(a2_55798, 2.0), element(b_55799, 2.0), Value(t_55800)}; call(G.mix3_256, undefined, t115658, uint32_t(3)); })});
}
// box 22060
Value w8348(const Call& c) { (void)c;     Value c2_56020 = c[0]; Value a2_56021 = c[1]; Value b_56022 = c[2]; Value y_56023 = c[3]; 
(void)({ const Value t116012 = c2_56020; ({ const Value t116013[] = {a2_56021, add(y_56023, Value(0.1))}; invoke(t116012, NM(186), SITE(76561), t116013, uint32_t(2)); }); });
(void)({ const Value t116014 = c2_56020; ({ const Value t116015[] = {a2_56021, add(y_56023, Value(0.38)), add(a2_56021, Value(0.2)), add(y_56023, Value(0.4))}; invoke(t116014, NM(242), SITE(76562), t116015, uint32_t(4)); }); });
(void)({ const Value t116016 = c2_56020; ({ const Value t116017[] = {Value((num(b_56022) - 0.3)), add(y_56023, Value(0.4))}; invoke(t116016, NM(185), SITE(76563), t116017, uint32_t(2)); }); });
(void)({ const Value t116018 = c2_56020; ({ const Value t116019[] = {add(b_56022, Value(0.2)), add(y_56023, Value(0.34)), add(b_56022, Value(0.3)), add(y_56023, Value(0.1))}; invoke(t116018, NM(242), SITE(76564), t116019, uint32_t(4)); }); });
(void)({ const Value t116020 = c2_56020; invoke(t116020, NM(184), SITE(76565), nullptr, uint32_t(0)); });
return Value(true);
}
// reach7 23576
double f8444(Value o_56405, Value T5_56398) { 
return std::fabs(({ Value t117099 = get(o_56405, NM(78), SITE(77642)); (num(t117099) - num(get(T5_56398, NM(78), SITE(77643)))); }));
}
// fresh 24590
Value w8547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t118333 = 0.0; set(self, NM(203), Value(t118333), SITE(78904)); t118333; });
(void)({ const Value t118334 = null; set(self, NM(163), t118334, SITE(78905)); t118334; });
(void)({ const Value t118335 = null; set(self, NM(595), t118335, SITE(78906)); t118335; });
(void)({ const Value t118336 = null; set(self, NM(329), t118336, SITE(78907)); t118336; });
(void)({ const Value t118337 = null; set(self, NM(617), t118337, SITE(78908)); t118337; });
(void)({ const bool t118338 = false; set(self, NM(409), Value(t118338), SITE(78909)); t118338; });
(void)({ const double t118339 = 0.0; set(self, NM(2807), Value(t118339), SITE(78910)); t118339; });
(void)({ const Value t118340 = get(self, NM(1468), SITE(78911)); ({ const Value t118341[] = {Value(0.0)}; invoke(t118340, NM(181), SITE(78912), t118341, uint32_t(1)); }); });
(void)({ const double t118342 = 0.0; set(self, NM(2837), Value(t118342), SITE(78913)); t118342; });
return undefined;
}
// lean 25621
Value w8628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57429 = c[0]; Value to_57430 = c[1]; 
for (Walk t119886(get(self, NM(203), SITE(80559))); t119886.next();) { Value q2_57431 = t119886.now();
if ((({ Value t119887 = get(q2_57431, NM(144), SITE(80560)); !equal(t119887, get(o_57429, NM(144), SITE(80561))); }) && !truthy(get(q2_57431, NM(552), SITE(80562))))) {
{
double d_57432 = ({ double t119891 = ({ double t119889 = ({ Value t119888 = get(q2_57431, NM(78), SITE(80563)); (num(t119888) - num(get(o_57429, NM(78), SITE(80564)))); }); (t119889 * num(get(o_57429, NM(144), SITE(80565)))); }); (t119891 - (num(({ Value t119890 = get(q2_57431, NM(59), SITE(80566)); add(t119890, get(o_57429, NM(59), SITE(80567))); })) / 2.0)); });
if (((d_57432 < (({ double t119892 = (-num(get(q2_57431, NM(59), SITE(80568)))); (t119892 - num(get(o_57429, NM(59), SITE(80569)))); }) - 2.0)) || (d_57432 > ((num(({ Value t119893 = get(q2_57431, NM(187), SITE(80570)); add(t119893, get(o_57429, NM(187), SITE(80571))); })) * 2.4) + 6.0)))) {
continue;
}
double y_57433 = ({ double t119904 = ({ double t119903 = (({ double t119902 = ({ double t119900 = std::fabs(({ Value t119898 = ({ const Value t119894 = get(self, NM(4), SITE(80572)); ({ const Value t119895[] = {get(q2_57431, NM(78), SITE(80573)), get(q2_57431, NM(54), SITE(80574)), get(q2_57431, NM(144), SITE(80575))}; invoke(t119894, NM(138), SITE(80576), t119895, uint32_t(3)); }); }); (num(t119898) - num(({ const Value t119896 = get(self, NM(4), SITE(80577)); ({ const Value t119897[] = {get(o_57429, NM(78), SITE(80578)), Value(0.0), get(o_57429, NM(144), SITE(80579))}; invoke(t119896, NM(138), SITE(80580), t119897, uint32_t(3)); }); }))); })); (t119900 - num(({ const Value t119899[] = {q2_57431}; call(G.halfOf_1016, undefined, t119899, uint32_t(1)); }))); }); (t119902 - num(({ const Value t119901[] = {o_57429}; call(G.halfOf_1016, undefined, t119901, uint32_t(1)); }))); }) - 0.35); (t119903 - (less(get(o_57429, NM(59), SITE(80581)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t119904 - (less(get(q2_57431, NM(59), SITE(80582)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_57430 = Value(({ Value t119907 = to_57430; Jmin(num(t119907), ((y_57433 / 3.7) - num(({ const Value t119905 = self; ({ const Value t119906[] = {q2_57431}; invoke(t119905, NM(2289), SITE(80583), t119906, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_57430)));
}
// lanes 26394
Value w8664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57754 = c[0]; Value dt_57755 = c[1]; Value s2_57756 = c[2]; Value v_57757 = c[3]; const Value t121089 = c[4]; needObject(t121089); Value want_57758 = get(t121089, NM(2383), SITE(82065)); Value lead_57759 = get(t121089, NM(966), SITE(82066)); Value lv_57760 = get(t121089, NM(1154), SITE(82067)); Value odd3_57761 = get(t121089, NM(2755), SITE(82068)); Value gap3_57762 = get(t121089, NM(329), SITE(82069)); Value idler_57763 = get(t121089, NM(2756), SITE(82070)); Value inLane2_57764 = get(t121089, NM(2884), SITE(82071)); Value hold4_57765 = get(t121089, NM(529), SITE(82072)); Value m3_57766 = get(t121089, NM(264), SITE(82073)); Value me_57767 = get(t121089, NM(886), SITE(82074)); Value q2_57768 = get(t121089, NM(595), SITE(82075)); Value N8_57769 = get(t121089, NM(192), SITE(82076)); 
if (truthy(get(o_57754, NM(2808), SITE(82077)))) {
{
if (({ Value t121090 = get(o_57754, NM(2070), SITE(82078)); !equal(t121090, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_57772 = ({ const Value t121091 = self; ({ const Value t121092[] = {o_57754, Value((-num(get(q2_57768, NM(264), SITE(82079))))), G.F2_1048}; invoke(t121091, NM(121), SITE(82080), t121092, uint32_t(3)); }); });
if ((less(get(S37_57772, NM(386), SITE(82081)), Value(45.0), 1) && less(get(S37_57772, NM(576), SITE(82082)), Value(4.0), 1))) {
{
(void)({ const double t121093 = 0.0; set(o_57754, NM(2808), Value(t121093), SITE(82083)); t121093; });
(void)({ const double t121094 = 0.0; set(o_57754, NM(548), Value(t121094), SITE(82084)); t121094; });
(void)({ const Value t121095 = ({ 0.0; undefined; }); set(o_57754, NM(2807), t121095, SITE(82085)); t121095; });
}
}
return undefined;
}
}
if ((less(get(o_57754, NM(144), SITE(82086)), Value(0.0), 0) && !truthy(m3_57766))) {
{
(void)({ const double t121096 = 0.0; set(o_57754, NM(548), Value(t121096), SITE(82087)); t121096; });
return undefined;
}
}
if (!equal(get(o_57754, NM(2819), SITE(82088)), N8_57769)) {
{
(void)({ const Value t121097 = N8_57769; set(o_57754, NM(2819), t121097, SITE(82089)); t121097; });
if (({ Value t121098 = get(o_57754, NM(548), SITE(82090)); less(t121098, Value((num(N8_57769) - 1.0)), 1); })) {
{
(void)({ const double t121099 = Jmax(0.0, (num(N8_57769) - 1.0)); set(o_57754, NM(548), Value(t121099), SITE(82091)); t121099; });
(void)({ const double t121100 = 0.0; set(o_57754, NM(2372), Value(t121100), SITE(82092)); t121100; });
}
}
}
}
if (truthy(get(o_57754, NM(532), SITE(82093)))) {
{
if (((({ Value t121101 = get(o_57754, NM(548), SITE(82094)); less(t121101, get(o_57754, NM(1307), SITE(82095)), 1); }) && ({ Value t121107 = get(({ const Value t121102 = self; ({ const Value t121103[] = {o_57754, ({ const Value t121104 = self; ({ const Value t121105[] = {o_57754, Value((num(get(o_57754, NM(548), SITE(82096))) - 1.0)), q2_57768}; invoke(t121104, NM(475), SITE(82097), t121105, uint32_t(3)); }); }), G.F2_1048}; invoke(t121102, NM(121), SITE(82098), t121103, uint32_t(3)); }); }), NM(386), SITE(82099)); less(t121107, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t121106 = get(o_57754, NM(187), SITE(82100)); (num(t121106) - num(get(G.F2_1048, NM(2865), SITE(82101)))); })), 2.0) / 5.0))), 1); })) && ({ Value t121109 = get(G.F2_1048, NM(576), SITE(82102)); less(t121109, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t121108 = get(G.F2_1048, NM(2864), SITE(82103)); (num(t121108) - num(get(o_57754, NM(187), SITE(82104)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t121110 = o_57754; const Value t121112 = get(t121110, NM(548), SITE(82105)); const double t121113 = (num(t121112) - 1.0); set(t121110, NM(548), Value(t121113), SITE(82106)); t121113; });
(void)({ const double t121114 = 0.0; set(o_57754, NM(2372), Value(t121114), SITE(82107)); t121114; });
}
}
if (({ Value t121115 = get(o_57754, NM(548), SITE(82108)); less(t121115, get(o_57754, NM(1307), SITE(82109)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t121117 = ({ Value t121116 = get(o_57754, NM(2801), SITE(82110)); !equal(t121116, ({ 0.0; undefined; })); }); t121117 ? Value(t121117) : get(o_57754, NM(15), SITE(82111)); }))) {
return undefined;
}
double dv3_57770 = (num(get(o_57754, NM(187), SITE(82112))) - num(lv_57760)); bool ours3_57771 = less(get(o_57754, NM(144), SITE(82113)), Value(0.0), 1);
if (truthy(({ const Value t121125 = ({ const Value t121123 = ({ const Value t121122 = ({ const bool t121118 = !ours3_57771; !t121118 ? Value(t121118) : m3_57766; }); !truthy(t121122) ? t121122 : Value(({ Value t121121 = ({ const Value t121119 = self; ({ const Value t121120[] = {get(self, NM(964), SITE(82114))}; invoke(t121119, NM(510), SITE(82115), t121120, uint32_t(1)); }); }); less(t121121, Value((num(get(q2_57768, NM(145), SITE(82116))) - 0.6)), 1); })); }); !truthy(t121123) ? t121123 : Value(less(get(o_57754, NM(78), SITE(82117)), s2_57756, 1)); }); !truthy(t121125) ? t121125 : Value(({ double t121124 = (num(get(o_57754, NM(78), SITE(82118))) - num(s2_57756)); (t121124 < (60.0 + (num(add(get(o_57754, NM(187), SITE(82119)), Value(Jmax(0.0, num(v_57757))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t121136 = ({ const Value t121135 = ({ const Value t121134 = ({ const Value t121133 = ({ const Value t121132 = ({ const Value t121130 = ({ const Value t121129 = ({ const Value t121128 = ({ const Value t121127 = ({ const bool t121126 = ((ours3_57771 && !truthy(m3_57766)) && equal(get(o_57754, NM(548), SITE(82120)), Value(0.0))); !t121126 ? Value(t121126) : inLane2_57764; }); !truthy(t121127) ? t121127 : Value(!truthy(odd3_57761)); }); !truthy(t121128) ? t121128 : Value(less(v_57757, Value(2.0), 1)); }); !truthy(t121129) ? t121129 : Value(less(v_57757, Value(23.0), 0)); }); !truthy(t121130) ? t121130 : Value(less(gap3_57762, Value(0.0), 1)); }); !truthy(t121132) ? t121132 : Value((less(({ const Value t121131[] = {o_57754}; call(G.halfOf_1016, undefined, t121131, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_57762, Value((14.0 + (num(get(o_57754, NM(187), SITE(82121))) * 3.5))), 0) : (less(gap3_57762, Value((9.0 + (num(get(o_57754, NM(187), SITE(82122))) * 1.8))), 0) && less(lead_57759, Value((num(gap3_57762) - 1.0)), 1)))); }); !truthy(t121133) ? t121133 : Value((std::fabs(num(get(self, NM(964), SITE(82123)))) < 0.3)); }); !truthy(t121134) ? t121134 : Value(less(get(self, NM(563), SITE(82124)), Value(0.3), 0)); }); !truthy(t121135) ? t121135 : Value(less(want_57758, add(v_57757, Value(1.6)), 1)); }); !truthy(t121136) ? t121136 : Value(!equal(get(o_57754, NM(163), SITE(82125)), TX(2057))); }))) {
{
(void)({ const Value t121138 = add(({ const Value t121137 = get(o_57754, NM(585), SITE(82126)); truthy(t121137) ? t121137 : Value(0.0); }), dt_57755); set(o_57754, NM(585), t121138, SITE(82127)); t121138; });
if (((({ Value t121142 = get(o_57754, NM(585), SITE(82128)); less(t121142, ({ const Value t121140 = o_57754; Value t121139 = get(t121140, NM(2885), SITE(82129)); if (t121139.none()) { t121139 = Value((1.6 + (3.5 * num(({ const Value t121141 = self; invoke(t121141, NM(1305), SITE(82131), nullptr, uint32_t(0)); }))))); set(t121140, NM(2885), t121139, SITE(82130)); } t121139; }), 1); }) && !truthy(get(get(self, NM(593), SITE(82132)), NM(2831), SITE(82133)))) && !truthy(({ const Value t121143 = get(self, NM(203), SITE(82134)); ({ const Value t121144[] = {Value(function(w8665, "", 1, {o_57754, s2_57756}, 2))}; invoke(t121143, NM(56), SITE(82135), t121144, uint32_t(1)); }); })))) {
{
double up6_57774 = Jmax(3.4, (({ Value t121145 = get(o_57754, NM(108), SITE(82136)); Jmin(num(t121145), Jmax(num(want_57758), num(add(v_57757, Value(4.5))))); }) - num(v_57757))); Value D10_57775 = add(({ Value t121146 = add(gap3_57762, get(o_57754, NM(59), SITE(82137))); add(t121146, get(self, NM(59), SITE(82138))); }), Value(7.0)); const Value t121149 = listOf(({ const Value t121147 = self; ({ const Value t121148[] = {o_57754, D10_57775, Value(up6_57774), Value((num(get(o_57754, NM(187), SITE(82139))) - num(v_57757)))}; invoke(t121147, NM(2886), SITE(82140), t121148, uint32_t(4)); }); })); Value T5_57776 = element(t121149, 0.0); Value side7_57777 = element(t121149, 1.0); double lim9_57778 = ((num(({ const Value t121152 = get(({ const Value t121150 = get(self, NM(110), SITE(82141)); ({ const Value t121151[] = {add(s2_57756, Value(150.0))}; invoke(t121150, NM(54), SITE(82142), t121151, uint32_t(1)); }); }), NM(496), SITE(82143)); truthy(t121152) ? t121152 : Value(90.0); })) / 3.6) * 1.05); Value end_57779 = add(add(s2_57756, Value((num(v_57757) * num(add(T5_57776, Value((num(side7_57777) * 0.5))))))), Value(8.0)); Value c2_57780 = ({ const Value t121153 = get(self, NM(110), SITE(82144)); ({ const Value t121154[] = {add(s2_57756, Value(40.0))}; invoke(t121153, NM(54), SITE(82145), t121154, uint32_t(1)); }); }); Value e_57781 = ({ const Value t121155 = get(self, NM(110), SITE(82146)); ({ const Value t121156[] = {add(end_57779, Value(30.0))}; invoke(t121155, NM(54), SITE(82147), t121156, uint32_t(1)); }); });
bool ok2_57782 = ((({ double t121157 = (num(add(Value((num(add(T5_57776, side7_57777)) * lim9_57778)), end_57779)) - num(s2_57756)); (t121157 < (num(get(self, NM(362), SITE(82148))) - 10.0)); }) && !truthy(({ const Value t121162 = ({ const Value t121161 = ({ const Value t121160 = ({ const Value t121159 = ({ const bool t121158 = less(get(c2_57780, NM(512), SITE(82149)), Value((1.0 / 170.0)), 1); t121158 ? Value(t121158) : get(c2_57780, NM(429), SITE(82150)); }); truthy(t121159) ? t121159 : get(c2_57780, NM(481), SITE(82151)); }); truthy(t121160) ? t121160 : Value(less(get(c2_57780, NM(1931), SITE(82152)), Value(1.0), 1)); }); truthy(t121161) ? t121161 : get(e_57781, NM(481), SITE(82153)); }); truthy(t121162) ? t121162 : Value(less(get(e_57781, NM(512), SITE(82154)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_57765));
Value S_3_57783 = ({ const bool t121165 = ok2_57782; !t121165 ? Value(t121165) : ({ const Value t121163 = self; ({ const Value t121164[] = {o_57754, Value(1.0), G.F2_1048}; invoke(t121163, NM(121), SITE(82155), t121164, uint32_t(3)); }); }); });
if ((ok2_57782 && (less(get(S_3_57783, NM(576), SITE(82156)), Value(12.0), 0) || less(get(S_3_57783, NM(386), SITE(82157)), Value(60.0), 0)))) {
(void)(ok2_57782 = false);
}
Value slim4_57784 = ({ const Value t121166[] = {o_57754}; call(G.slimmer_1041, undefined, t121166, uint32_t(1)); });
if (ok2_57782) {
{
for (Walk t121167(get(self, NM(203), SITE(82158))); t121167.next();) { Value q3_57785 = t121167.now();
if (truthy(({ const bool t121185 = !truthy(get(q3_57785, NM(552), SITE(82159))); !t121185 ? Value(t121185) : ({ const Value t121184 = ({ const Value t121181 = ({ const Value t121175 = ({ const bool t121173 = less(get(q3_57785, NM(144), SITE(82160)), Value(0.0), 0); !t121173 ? Value(t121173) : ({ const Value t121172 = ({ const Value t121170 = ({ const bool t121168 = !truthy(slim4_57784); t121168 ? Value(t121168) : get(q3_57785, NM(634), SITE(82161)); }); truthy(t121170) ? t121170 : Value(({ Value t121169 = get(q3_57785, NM(2801), SITE(82162)); !equal(t121169, ({ 0.0; undefined; })); })); }); truthy(t121172) ? t121172 : Value(less(({ Value t121171 = get(q3_57785, NM(54), SITE(82163)); add(t121171, get(get(q3_57785, NM(595), SITE(82164)), NM(264), SITE(82165))); }), Value(0.15), 1)); }); }); !truthy(t121175) ? t121175 : Value(({ Value t121174 = get(q3_57785, NM(78), SITE(82166)); less(t121174, Value((num(get(o_57754, NM(78), SITE(82167))) - 8.0)), 1); })); }); !truthy(t121181) ? t121181 : Value(({ double t121180 = ({ Value t121179 = get(q3_57785, NM(78), SITE(82168)); (num(t121179) - ({ double t121178 = ({ Value t121177 = get(q3_57785, NM(187), SITE(82169)); Jmax(num(t121177), Jmin(num(({ const Value t121176 = get(q3_57785, NM(2383), SITE(82170)); truthy(t121176) ? t121176 : Value(0.0); })), lim9_57778)); }); (t121178 * num(add(T5_57776, side7_57777))); })); }); less(Value(t121180), add(end_57779, Value(12.0)), 0); })); }); truthy(t121184) ? t121184 : Value((((((less(get(q3_57785, NM(144), SITE(82171)), Value(0.0), 1) && !equal(q3_57785, o_57754)) && less(get(q3_57785, NM(54), SITE(82172)), Value(0.6), 0)) && less(get(q3_57785, NM(78), SITE(82173)), s2_57756, 1)) && ({ double t121182 = (num(get(q3_57785, NM(78), SITE(82174))) - num(s2_57756)); (t121182 < (((num(v_57757) * num(T5_57776)) * 0.4) + 24.0)); })) && ({ Value t121183 = get(q3_57785, NM(187), SITE(82175)); less(t121183, add(v_57757, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_57782 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t121188 = ok2_57782; !t121188 ? Value(t121188) : ({ const Value t121186 = get(self, NM(2800), SITE(82176)); ({ const Value t121187[] = {Value(function(w8666, "", 1, {o_57754, end_57779}, 2))}; invoke(t121186, NM(56), SITE(82177), t121187, uint32_t(1)); }); }); }))) {
(void)(ok2_57782 = false);
}
if (ok2_57782) {
{
if (truthy(slim4_57784)) {
(void)({ const bool t121189 = true; set(o_57754, NM(815), Value(t121189), SITE(82178)); t121189; });
} else {
(void)({ const double t121190 = 1.0; set(o_57754, NM(548), Value(t121190), SITE(82179)); t121190; });
}
(void)({ const double t121191 = 0.0; set(o_57754, NM(2372), Value(t121191), SITE(82180)); t121191; });
(void)({ const double t121192 = 0.0; set(o_57754, NM(585), Value(t121192), SITE(82181)); t121192; });
(void)({ const Value t121193 = add(T5_57776, Value(3.0)); set(o_57754, NM(2879), t121193, SITE(82182)); t121193; });
(void)({ const double t121194 = 0.0; set(o_57754, NM(2768), Value(t121194), SITE(82183)); t121194; });
(void)({ const Value t121196 = add(({ const Value t121195 = get(self, NM(2887), SITE(82184)); truthy(t121195) ? t121195 : Value(0.0); }), Value(1.0)); set(self, NM(2887), t121196, SITE(82185)); t121196; });
return undefined;
}
}
(void)({ const Value t121197 = add(get(o_57754, NM(585), SITE(82186)), Value(0.4)); set(o_57754, NM(2885), t121197, SITE(82187)); t121197; });
}
}
return undefined;
}
} else {
if (less(get(o_57754, NM(585), SITE(82188)), Value(0.0), 1)) {
(void)({ const double t121198 = Jmax(0.0, (num(get(o_57754, NM(585), SITE(82189))) - num(dt_57755))); set(o_57754, NM(585), Value(t121198), SITE(82190)); t121198; });
}
}
if (((({ Value t121199 = get(o_57754, NM(548), SITE(82191)); less(t121199, Value((num(N8_57769) - 1.0)), 0); }) && (equal(get(o_57754, NM(548), SITE(82192)), Value(0.0)) || (((equal(get(o_57754, NM(548), SITE(82193)), Value(1.0)) && !truthy(get(o_57754, NM(634), SITE(82194)))) && less(get(o_57754, NM(2372), SITE(82195)), Value(2.0), 1)) && (std::fabs(({ Value t121202 = get(o_57754, NM(54), SITE(82196)); (num(t121202) - num(({ const Value t121200 = self; ({ const Value t121201[] = {o_57754, Value(1.0), q2_57768}; invoke(t121200, NM(475), SITE(82197), t121201, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_57766) && equal(get(o_57754, NM(548), SITE(82198)), Value(0.0))))) {
{
Value L3_57787 = add(get(o_57754, NM(548), SITE(82199)), Value(1.0));
if (truthy(({ const Value t121205 = lengthOf(get(self, NM(2800), SITE(82200)), SITE(82201)); !truthy(t121205) ? t121205 : ({ const Value t121203 = get(self, NM(2800), SITE(82202)); ({ const Value t121204[] = {Value(function(w8667, "", 1, {m3_57766, o_57754}, 2))}; invoke(t121203, NM(56), SITE(82203), t121204, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t121212 = ({ const Value t121211 = ({ const bool t121210 = (!truthy(({ const bool t121206 = less(want_57758, add(lv_57760, Value(1.5)), 1); t121206 ? Value(t121206) : odd3_57761; })) || less(lead_57759, Value(((24.0 + (({ Value t121207 = get(o_57754, NM(187), SITE(82204)); (num(t121207) * num(get(o_57754, NM(329), SITE(82205)))); }) * 1.35)) + (Jmax(0.0, dv3_57770) * 7.0))), 1)); t121210 ? Value(t121210) : ({ const Value t121209 = ({ const Value t121208 = hold4_57765; !truthy(t121208) ? t121208 : Value(!truthy(odd3_57761)); }); !truthy(t121209) ? t121209 : Value(!truthy(get(o_57754, NM(2791), SITE(82206)))); }); }); truthy(t121211) ? t121211 : Value(less(get(o_57754, NM(2372), SITE(82207)), Value(1.5), 0)); }); truthy(t121212) ? t121212 : Value((less(get(o_57754, NM(2767), SITE(82208)), Value(0.0), 1) && !truthy(odd3_57761))); }))) {
{
if (less(L3_57787, Value(1.0), 1)) {
(void)({ const Value t121213 = self; ({ const Value t121214[] = {o_57754, dt_57755, s2_57756, v_57757, made(SHAPE(1418), {want_57758, odd3_57761, idler_57763, inLane2_57764, m3_57766, me_57767, q2_57768})}; invoke(t121213, NM(807), SITE(82209), t121214, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_57788 = ({ const Value t121215 = self; ({ const Value t121216[] = {o_57754, (truthy(m3_57766) ? ({ const Value t121217 = self; ({ const Value t121218[] = {o_57754, L3_57787, q2_57768}; invoke(t121217, NM(475), SITE(82210), t121218, uint32_t(3)); }); }) : Value(1.0)), G.F2_1048}; invoke(t121215, NM(121), SITE(82211), t121216, uint32_t(3)); }); }); double dl_57789 = Jmax(1.5, (num(want_57758) - num(lv_57760))); double td_57790 = ((num(add(add(Value(Jmin(num(lead_57759), 60.0)), get(o_57754, NM(59), SITE(82212))), Value(25.0))) / dl_57789) + 3.0);
if (truthy(({ const Value t121220 = ({ const bool t121219 = ours3_57771; !t121219 ? Value(t121219) : inLane2_57764; }); !truthy(t121220) ? t121220 : Value(!truthy(odd3_57761)); }))) {
{
double ds_57792 = ({ double t121221 = ((num(get(o_57754, NM(78), SITE(82213))) - num(s2_57756)) - num(me_57767)); (t121221 - (num(get(o_57754, NM(59), SITE(82214))) / 2.0)); });
if ((((ds_57792 > (-2.0)) && less(v_57757, add(get(o_57754, NM(187), SITE(82215)), Value(0.5)), 1)) && ((ds_57792 / (num(v_57757) - num(get(o_57754, NM(187), SITE(82216))))) < (td_57790 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_57766)) {
{
if (truthy(({ const bool t121226 = ((!ours3_57771 && less(get(q2_57768, NM(145), SITE(82217)), Value(2.0), 0)) && less(({ const Value t121222 = self; ({ const Value t121223[] = {o_57754, L3_57787, q2_57768}; invoke(t121222, NM(475), SITE(82218), t121223, uint32_t(3)); }); }), Value((-1.5)), 1)); !t121226 ? Value(t121226) : ({ const Value t121224 = get(self, NM(203), SITE(82219)); ({ const Value t121225[] = {Value(function(w8668, "", 1, {o_57754}, 2))}; invoke(t121224, NM(56), SITE(82220), t121225, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t121229 = get(B13_57788, NM(386), SITE(82221)); less(t121229, Value(({ double t121228 = (6.0 + (0.3 * num(get(o_57754, NM(187), SITE(82222))))); (t121228 + (Jmax(0.0, ({ Value t121227 = get(o_57754, NM(187), SITE(82223)); (num(t121227) - num(get(B13_57788, NM(2865), SITE(82224)))); })) * 5.0)); })), 0); }) || (({ Value t121230 = get(B13_57788, NM(2865), SITE(82225)); less(t121230, add(lv_57760, Value(0.8)), 0); }) && ({ Value t121231 = get(B13_57788, NM(386), SITE(82226)); less(t121231, add(lead_57759, Value(60.0)), 0); }))) || ({ Value t121237 = get(B13_57788, NM(576), SITE(82227)); less(t121237, Value(({ double t121236 = (5.0 + (0.25 * num(get(o_57754, NM(187), SITE(82228))))); (t121236 + (({ Value t121235 = get(B13_57788, NM(2864), SITE(82233)); less(t121235, get(o_57754, NM(187), SITE(82234)), 1); }) ? ({ double t121234 = (({ Value t121232 = get(B13_57788, NM(2864), SITE(82229)); (num(t121232) - num(get(o_57754, NM(187), SITE(82230)))); }) * 1.4); (t121234 + (Jpow(({ Value t121233 = get(B13_57788, NM(2864), SITE(82231)); (num(t121233) - num(get(o_57754, NM(187), SITE(82232)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_57787, Value(1.0), 1)) {
(void)({ const Value t121238 = self; ({ const Value t121239[] = {o_57754, dt_57755, s2_57756, v_57757, made(SHAPE(1418), {want_57758, odd3_57761, idler_57763, inLane2_57764, m3_57766, me_57767, q2_57768})}; invoke(t121238, NM(807), SITE(82235), t121239, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t121241 = (!ours3_57771 || less(get(self, NM(964), SITE(82236)), Value(0.3), 1)); t121241 ? Value(t121241) : ({ const Value t121240 = get(get(self, NM(644), SITE(82237)), NM(2788), SITE(82238)); !truthy(t121240) ? t121240 : Value(!truthy(get(o_57754, NM(2791), SITE(82239)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t121245 = ({ const Value t121242 = odd3_57761; !truthy(t121242) ? t121242 : Value(less(v_57757, Value((-0.3)), 1)); }); !truthy(t121245) ? t121245 : ({ const Value t121243 = get(self, NM(203), SITE(82240)); ({ const Value t121244[] = {Value(function(w8669, "", 1, {o_57754, s2_57756, me_57767}, 2))}; invoke(t121243, NM(56), SITE(82241), t121244, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_57794 = (truthy(odd3_57761) ? (({ double t121248 = ({ double t121246 = Jmax(0.0, (num(gap3_57762) - 40.0)); (t121246 / Jmax(3.0, (num(get(o_57754, NM(187), SITE(82242))) - num(v_57757)))); }); (t121248 + (num(add(({ Value t121247 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_57762)))), get(self, NM(59), SITE(82243))); add(t121247, get(o_57754, NM(59), SITE(82244))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_57757))))); }) + 1.0) : 0.0); Value need3_57795 = (truthy(odd3_57761) ? ({ Value t121249 = add(Value((30.0 + Jmax(0.0, num(gap3_57762)))), get(self, NM(59), SITE(82245))); add(t121249, get(o_57754, NM(59), SITE(82246))); }) : Value(({ double t121250 = (num(add(add(get(o_57754, NM(187), SITE(82247)), Value(dl_57789)), Value(25.0))) * Jmin(12.0, td_57790)); (t121250 + (truthy(get(o_57754, NM(2791), SITE(82248))) ? 0.0 : 40.0)); })));
const Value t121254 = listOf(({ const Value t121251 = self; ({ const Value t121252[] = {o_57754, add(({ Value t121253 = add(Value(Jmin(num(lead_57759), 60.0)), get(o_57754, NM(59), SITE(82249))); add(t121253, get(self, NM(59), SITE(82250))); }), Value(12.0)), Value(dl_57789), Value(dv3_57770)}; invoke(t121251, NM(2886), SITE(82251), t121252, uint32_t(4)); }); })); Value T_2_57796 = element(t121254, 0.0); Value S_3_57797 = element(t121254, 1.0); double L__57798 = ((num(({ const Value t121257 = get(({ const Value t121255 = get(self, NM(110), SITE(82252)); ({ const Value t121256[] = {add(get(o_57754, NM(78), SITE(82253)), Value(150.0))}; invoke(t121255, NM(54), SITE(82254), t121256, uint32_t(1)); }); }), NM(496), SITE(82255)); truthy(t121257) ? t121257 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_57761) && !truthy(get(o_57754, NM(2791), SITE(82256)))) && ({ double t121260 = ({ Value t121258 = add(T_2_57796, S_3_57797); (num(t121258) * num(add(add(Value(L__57798), lv_57760), Value(dl_57789)))); }); (t121260 > (({ Value t121259 = get(self, NM(362), SITE(82257)); (num(t121259) - (num(get(o_57754, NM(78), SITE(82258))) - num(s2_57756))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t121264 = ({ const Value t121261 = odd3_57761; !truthy(t121261) ? t121261 : Value(less(v_57757, Value((-0.3)), 1)); }); !truthy(t121264) ? t121264 : Value(({ Value t121263 = add(Value((past_57794 * L__57798)), need3_57795); less(t121263, Value(({ Value t121262 = get(self, NM(362), SITE(82259)); (num(t121262) - (num(get(o_57754, NM(78), SITE(82260))) - num(s2_57756))); })), 1); })); }))) {
return undefined;
}
for (Walk t121265(get(self, NM(203), SITE(82261))); t121265.next();) { Value q3_57801 = t121265.now();
if (((!equal(q3_57801, o_57754) && !truthy(get(q3_57801, NM(552), SITE(82262)))) && (less(get(q3_57801, NM(144), SITE(82275)), Value(0.0), 0) ? (({ Value t121266 = get(q3_57801, NM(78), SITE(82263)); less(t121266, Value((num(get(o_57754, NM(78), SITE(82264))) - 8.0)), 1); }) && ({ double t121275 = ({ Value t121267 = get(q3_57801, NM(78), SITE(82265)); (num(t121267) - num(get(o_57754, NM(78), SITE(82266)))); }); less(Value(t121275), add(need3_57795, Value(({ double t121274 = Jmax(past_57794, num((truthy(({ const Value t121273 = ({ const Value t121272 = odd3_57761; !truthy(t121272) ? t121272 : Value(less(v_57757, Value((-0.3)), 1)); }); !truthy(t121273) ? t121273 : Value(less(gap3_57762, Value(25.0), 0)); })) ? ({ const Value t121268 = self; ({ const Value t121269[] = {o_57754, Value(Jmax(0.0, num(gap3_57762))), ({ const Value t121270 = self; ({ const Value t121271[] = {o_57754}; invoke(t121270, NM(2306), SITE(82267), t121271, uint32_t(1)); }); })}; invoke(t121268, NM(2868), SITE(82268), t121269, uint32_t(3)); }); }) : Value(0.0)))); (t121274 * Jmax(8.0, num(get(q3_57801, NM(187), SITE(82269))))); }))), 0); })) : ((less(get(q3_57801, NM(54), SITE(82270)), Value(0.3), 1) && (std::fabs(({ Value t121276 = get(q3_57801, NM(78), SITE(82271)); (num(t121276) - num(get(o_57754, NM(78), SITE(82272)))); })) < 40.0)) && !truthy(({ const Value t121277 = get(o_57754, NM(2791), SITE(82273)); !truthy(t121277) ? t121277 : get(q3_57801, NM(2791), SITE(82274)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_57761) && less(get(o_57754, NM(78), SITE(82276)), s2_57756, 0)) && ((num(s2_57756) - num(get(o_57754, NM(78), SITE(82277)))) > (60.0 + (dv3_57770 * 9.0))))) {
return undefined;
}
Value c2_57799 = ({ const Value t121278 = get(self, NM(110), SITE(82278)); ({ const Value t121279[] = {add(get(o_57754, NM(78), SITE(82279)), Value(120.0))}; invoke(t121278, NM(54), SITE(82280), t121279, uint32_t(1)); }); });
if (truthy(({ const bool t121284 = (!truthy(odd3_57761) && !truthy(get(o_57754, NM(2791), SITE(82281)))); !t121284 ? Value(t121284) : ({ const Value t121283 = ({ const Value t121282 = ({ const Value t121281 = ({ const bool t121280 = less(get(c2_57799, NM(512), SITE(82282)), Value((1.0 / 350.0)), 1); t121280 ? Value(t121280) : get(c2_57799, NM(429), SITE(82283)); }); truthy(t121281) ? t121281 : get(c2_57799, NM(481), SITE(82284)); }); truthy(t121282) ? t121282 : get(c2_57799, NM(129), SITE(82285)); }); truthy(t121283) ? t121283 : Value(less(get(c2_57799, NM(1931), SITE(82286)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t121285 = L3_57787; set(o_57754, NM(548), t121285, SITE(82287)); t121285; });
(void)({ const double t121286 = 0.0; set(o_57754, NM(2372), Value(t121286), SITE(82288)); t121286; });
(void)({ const double t121292 = (truthy(({ const Value t121291 = ({ const Value t121289 = ({ const Value t121288 = m3_57766; !truthy(t121288) ? t121288 : Value(!truthy(get(o_57754, NM(634), SITE(82290)))); }); !truthy(t121289) ? t121289 : Value(!truthy(get(o_57754, NM(644), SITE(82291)))); }); !truthy(t121291) ? t121291 : Value(less(({ const Value t121290 = self; invoke(t121290, NM(1305), SITE(82292), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t121287 = self; invoke(t121287, NM(1305), SITE(82289), nullptr, uint32_t(0)); })))) : 0.0); set(o_57754, NM(2768), Value(t121292), SITE(82293)); t121292; });
}
} else {
if (truthy(get(o_57754, NM(548), SITE(82294)))) {
(void)({ const Value t121293 = self; ({ const Value t121294[] = {o_57754, dt_57755, s2_57756, v_57757, made(SHAPE(1418), {want_57758, odd3_57761, idler_57763, inLane2_57764, m3_57766, me_57767, q2_57768})}; invoke(t121293, NM(807), SITE(82295), t121294, uint32_t(5)); }); });
}
}
return undefined;
}
// P4 26544
Value w8672(const Call& c) { (void)c;     Value t_57827 = c[0]; 
return ({ const Value t121411[] = {t_57827}; construct(global(NM(396), SITE(82455)), t121411, uint32_t(1)); });
}
// function 28086
Value w8815(const Call& c) { (void)c;   const Value q2_58055 = c.fn->held_()[0]; const Value k_58050 = c.fn->held_()[1];  Value v_58057 = c[0]; Value i_58058 = c[1]; 
return Value(Jround(num(add(v_58057, Value(((num(element(q2_58055, i_58058)) - num(v_58057)) * num(k_58050)))))));
}
// veil 30819
Value w8865(const Call& c) { (void)c;     Value c2_58291 = c[0]; Value q2_58292 = c[1]; 
if (!truthy(get(q2_58292, NM(876), SITE(82721)))) {
{
Value H6_58293 = get(q2_58292, NM(454), SITE(82722)); Value g_58294 = ({ const Value t122167 = ({ const Value t122165 = c2_58291; ({ const Value t122166[] = {Value(0.0), Value(0.0), Value(0.0), H6_58293}; invoke(t122165, NM(294), SITE(82723), t122166, uint32_t(4)); }); }); set(q2_58292, NM(876), t122167, SITE(82724)); t122167; });
(void)({ const Value t122168 = g_58294; ({ const Value t122169[] = {Value(0.0), TX(6845)}; invoke(t122168, NM(45), SITE(82725), t122169, uint32_t(2)); }); });
(void)({ const Value t122170 = g_58294; ({ const Value t122171[] = {Value(0.42), TX(6846)}; invoke(t122170, NM(45), SITE(82726), t122171, uint32_t(2)); }); });
(void)({ const Value t122172 = g_58294; ({ const Value t122173[] = {Value(0.62), TX(6847)}; invoke(t122172, NM(45), SITE(82727), t122173, uint32_t(2)); }); });
(void)({ const Value t122174 = g_58294; ({ const Value t122175[] = {Value(1.0), TX(6848)}; invoke(t122174, NM(45), SITE(82728), t122175, uint32_t(2)); }); });
}
}
return get(q2_58292, NM(876), SITE(82729));
}
// ground 31199
Value w8880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58334 = c[0]; Value z_58335 = c[1]; Value side7_58336 = c[2]; 
return (less(side7_58336, Value(0.0), 0) ? ({ const Value t122233 = get(self, NM(79), SITE(82778)); ({ const Value t122234[] = {X_58334, z_58335}; invoke(t122233, NM(54), SITE(82779), t122234, uint32_t(2)); }); }) : ({ Value t122235 = get(self, NM(4), SITE(82780)); Value t122236 = get(self, NM(79), SITE(82781)); f814(t122235, t122236, X_58334, z_58335, get(self, NM(350), SITE(82782))); }));
}
// function 32588
Value w9021(const Call& c) { (void)c;     Value __58963 = c[0]; Value e_58964 = c[1]; 
return listed({listed({Value((4.6 + (num(e_58964) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_58964) * 0.72))), Value(1.5)})});
}
// come 33181
Value w9057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_59103 = ((equal(get(get(self, NM(140), SITE(84217)), NM(57), SITE(84218)), TX(42)) || less(({ const Value t124474 = self; invoke(t124474, NM(157), SITE(84219), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1211) : TX(6838)); Value land2_59104 = get(get(get(self, NM(4), SITE(84220)), NM(79), SITE(84221)), NM(627), SITE(84222)); Value g_59105 = ({ const Value t124475 = self; ({ const Value t124476[] = {made(SHAPE(271), {lane3_59103, element(({ const Value t124477[] = {({ const Value t124486 = ({ const Value t124485 = ({ const Value t124484 = ({ const Value t124483 = ({ Value t124479; t124479 = ({ const Value t124480 = get(get(self, NM(4), SITE(84223)), NM(79), SITE(84224)); const Value t124481 = get(t124480, NM(384), SITE(84225)); if (t124481.none()) goto L124478; ({ const Value t124482[] = {get(self, NM(4), SITE(84226)), get(get(self, NM(140), SITE(84227)), NM(78), SITE(84228))}; call(t124481, t124480, t124482, uint32_t(2)); }); }); L124478: t124479; }); !truthy(t124483) ? t124483 : get(land2_59104, NM(1770), SITE(84229)); }); truthy(t124484) ? t124484 : get(land2_59104, NM(1435), SITE(84230)); }); truthy(t124485) ? t124485 : G.KINDS5_1310; }); ({ const Value t124487[] = {Value(function(w9058, "", 1, {}, 2))}; invoke(t124486, NM(53), SITE(84231), t124487, uint32_t(1)); }); }), ({ const Value t124488 = self; invoke(t124488, NM(157), SITE(84232), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t124477, uint32_t(2)); }), 0.0)})}; invoke(t124475, NM(2902), SITE(84233), t124476, uint32_t(1)); }); });
if (truthy(g_59105)) {
(void)({ const bool t124490 = ({ const bool t124489 = true; set(g_59105, NM(529), Value(t124489), SITE(84234)); t124489; }); set(g_59105, NM(1309), Value(t124490), SITE(84235)); t124490; });
}
return g_59105;
}
// on13 33405
Value f9085(Value g_59171) { 
(void)({ const bool t125027 = true; set(g_59171, NM(968), Value(t125027), SITE(84825)); t125027; });
(void)({ const bool t125030 = ({ const bool t125029 = ({ const bool t125028 = false; set(g_59171, NM(583), Value(t125028), SITE(84826)); t125028; }); set(g_59171, NM(1309), Value(t125029), SITE(84827)); t125029; }); set(g_59171, NM(529), Value(t125030), SITE(84828)); t125030; });
return undefined;
}
// function 38709
static Sleeper g9227(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59664 = c[0]; 
Value L3_59665 = get(get(S37_59664, NM(979), SITE(86517)), NM(79), SITE(86518)); Value k_59666 = (equal(L3_59665, TX(34)) ? TX(1101) : (equal(L3_59665, TX(62)) ? TX(976) : (equal(L3_59665, TX(79)) ? TX(1132) : (truthy(({ const Value t127333 = S37_59664; ({ const Value t127334[] = {Value(0.5)}; invoke(t127333, NM(253), SITE(86519), t127334, uint32_t(1)); }); })) ? TX(6900) : TX(6901))))); bool walks2_59667 = equal(k_59666, TX(1132)); Value n3_59668 = ({ const Value t127335 = S37_59664; ({ const Value t127336[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127335, NM(959), SITE(86520), t127336, uint32_t(3)); }); }); Value l_59669 = Value(array()); Value c2_59670 = ({ const Value t127337 = S37_59664; ({ const Value t127338[] = {TX(787), get(S37_59664, NM(7), SITE(86521)), get(S37_59664, NM(138), SITE(86522)), Value(30.0)}; invoke(t127337, NM(973), SITE(86523), t127338, uint32_t(4)); }); }); Value side7_59671 = ({ const Value t127339 = S37_59664; ({ const Value t127340[] = {Value((-1.0)), Value(1.0)}; invoke(t127339, NM(959), SITE(86524), t127340, uint32_t(2)); }); });
(void)({ c2_59670; undefined; });
{ double i_59675 = 0.0;
for (; less(Value(i_59675), n3_59668, 0); (i_59675 = (i_59675 + 1.0))) {
(void)({ const Value t127342 = l_59669; ({ const Value t127343[] = {({ const Value t127344 = S37_59664; ({ const Value t127345[] = {k_59666, null, made(SHAPE(1493), {(walks2_59667 ? (less(side7_59671, Value(0.0), 1) ? Value(({ double t127346 = (num(element(get(S37_59664, NM(347), SITE(86525)), 0.0)) - 1.0); (t127346 - (i_59675 * 0.6)); })) : ({ Value t127347 = add(element(get(S37_59664, NM(347), SITE(86526)), 1.0), Value(1.0)); add(t127347, Value((i_59675 * 0.6))); })) : Value(({ Value t127348 = get(S37_59664, NM(7), SITE(86527)); (num(t127348) - (num(side7_59671) * (9.0 + (i_59675 * 1.3)))); }))), ({ Value t127351 = get(S37_59664, NM(138), SITE(86528)); add(t127351, ({ const Value t127349 = S37_59664; ({ const Value t127350[] = {Value((-0.3)), Value(0.3)}; invoke(t127349, NM(145), SITE(86529), t127350, uint32_t(2)); }); })); }), (walks2_59667 ? Value(0.0) : ({ const Value t127352 = S37_59664; ({ const Value t127353[] = {Value(4.0), Value(6.0)}; invoke(t127352, NM(145), SITE(86530), t127353, uint32_t(2)); }); })), (equal(k_59666, TX(6901)) ? ({ const Value t127354 = S37_59664; ({ const Value t127355[] = {Value(1.15), Value(1.3)}; invoke(t127354, NM(145), SITE(86531), t127355, uint32_t(2)); }); }) : Value(1.0)), side7_59671})}; invoke(t127344, NM(961), SITE(86532), t127345, uint32_t(3)); }); })}; invoke(t127342, NM(2), SITE(86533), t127343, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t127356 = S37_59664; ({ Arr* t127357 = array(1); spread(t127357, ({ const Value t127358 = l_59669; ({ const Value t127359[] = {Value(function(w9228, "", 2, {S37_59664, n3_59668, Value(walks2_59667)}, 2))}; invoke(t127358, NM(16), SITE(86534), t127359, uint32_t(1)); }); })); const Value t127357r = invoke(t127356, NM(299), SITE(86535), t127357->a, uint32_t(t127357->n)); keep(t127357); t127357r; }); })});
Value jobs_59672 = ({ const Value t127360 = l_59669; ({ const Value t127361[] = {Value(function(w9230, "", 1, {S37_59664}, 2))}; invoke(t127360, NM(16), SITE(86536), t127361, uint32_t(1)); }); });
Value q2_59673 = ({ const Value t127362 = jobs_59672; ({ const Value t127363[] = {Value(function(w9232, "", 1, {S37_59664}, 2))}; invoke(t127362, NM(16), SITE(86537), t127363, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127364 = S37_59664; ({ const Value t127365[] = {Value(function(w9233, "", 0, {q2_59673, S37_59664}, 2)), Value(40.0)}; invoke(t127364, NM(975), SITE(86538), t127365, uint32_t(2)); }); })});
for (Walk t127366(q2_59673); t127366.next();) { Value j_59683 = t127366.now();
(void)({ const bool t127367 = true; set(j_59683, NM(898), Value(t127367), SITE(86539)); t127367; });
}
Value to_59674 = ({ const Value t127368 = S37_59664; ({ const Value t127369[] = {Value((-1.0)), Value(1.0)}; invoke(t127368, NM(959), SITE(86540), t127369, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127370 = S37_59664; ({ Arr* t127371 = array(1); spread(t127371, ({ const Value t127372 = l_59669; ({ const Value t127373[] = {Value(function(w9235, "", 2, {S37_59664, Value(walks2_59667), to_59674}, 2))}; invoke(t127372, NM(16), SITE(86541), t127373, uint32_t(1)); }); })); const Value t127371r = invoke(t127370, NM(299), SITE(86542), t127371->a, uint32_t(t127371->n)); keep(t127371); t127371r; }); })});
co_return undefined;
}
Value w9227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trolley 41109
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value K_60744 = c[0]; Value a2_60745 = c[1]; Value x_60746 = c[2]; Value y_60747 = c[3]; Value m3_60748 = c[4]; Value t_60749 = c[5]; Value line8_60750 = c[6]; 
Value P15_60751 = ({ const Value t130243[] = {K_60744, a2_60745, x_60746, y_60747, m3_60748, line8_60750}; call(G.pen2_1427, undefined, t130243, uint32_t(6)); });
(void)({ const Value t130244 = P15_60751; ({ const Value t130245[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t130246[] = {TX(490)}; call(t_60749, undefined, t130246, uint32_t(1)); }), Value(0.035)}; invoke(t130244, NM(49), SITE(88809), t130245, uint32_t(3)); }); });
(void)({ const Value t130247 = P15_60751; ({ const Value t130248[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_60745, NM(553), SITE(88810))) ? ({ const Value t130249[] = {TX(525)}; call(t_60749, undefined, t130249, uint32_t(1)); }) : null)}; invoke(t130247, NM(306), SITE(88811), t130248, uint32_t(2)); }); });
(void)({ const Value t130250[] = {P15_60751, t_60749, Value((-0.32)), Value(0.08)}; call(G.wheel3_1428, undefined, t130250, uint32_t(4)); });
(void)({ const Value t130251[] = {P15_60751, t_60749, Value(0.32), Value(0.08)}; call(G.wheel3_1428, undefined, t130251, uint32_t(4)); });
return undefined;
}
// bubble 41199
Value w9502(const Call& c) { Globals& G = *now_; (void)c;     Value K_60823 = c[0]; Value a2_60824 = c[1]; Value x_60825 = c[2]; Value y_60826 = c[3]; Value m3_60827 = c[4]; 
Value P15_60828 = ({ const Value t130390[] = {K_60823, a2_60824, x_60825, y_60826, m3_60827}; call(G.pen2_1427, undefined, t130390, uint32_t(5)); });
{ double i_60829 = 0.0;
for (; (i_60829 < 9.0); (i_60829 = (i_60829 + 1.0))) {
{
Value u_60830 = ({ Value t130392 = get(K_60823, NM(153), SITE(88901)); f61(t130392, 0.22, i_60829, Value(9.0), undefined); });
(void)({ const Value t130393 = get(K_60823, NM(159), SITE(88902)); invoke(t130393, NM(179), SITE(88903), nullptr, uint32_t(0)); });
(void)({ const Value t130394 = get(K_60823, NM(159), SITE(88904)); ({ const Value t130395[] = {({ const Value t130396 = P15_60828; ({ const Value t130397[] = {Value(({ double t130399 = (0.4 + (num(u_60830) * 1.8)); (t130399 + (0.2 * std::sin(({ double t130398 = (num(u_60830) * 7.0); (t130398 + i_60829); })))); }))}; invoke(t130396, NM(113), SITE(88905), t130397, uint32_t(1)); }); }), ({ const Value t130400 = P15_60828; ({ const Value t130401[] = {Value((1.1 + (num(u_60830) * 1.3)))}; invoke(t130400, NM(270), SITE(88906), t130401, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_60829, 3.0))) * num(m3_60827))), Value(0.0), Value(G.TAU19_1408)}; invoke(t130394, NM(195), SITE(88907), t130395, uint32_t(5)); }); });
(void)({ Value t130405 = get(K_60823, NM(159), SITE(88909)); ({ const Value t130404 = ({ const Value t130402 = K_60823; ({ const Value t130403[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_60830))))}; invoke(t130402, NM(262), SITE(88908), t130403, uint32_t(2)); }); }); set(t130405, NM(178), t130404, SITE(88910)); t130404; }); });
(void)({ const double t130406 = 1.0; set(get(K_60823, NM(159), SITE(88911)), NM(182), Value(t130406), SITE(88912)); t130406; });
(void)({ const Value t130407 = get(K_60823, NM(159), SITE(88913)); invoke(t130407, NM(183), SITE(88914), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// clutch 48982
Value w9739(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1766;
}
// torquecase 49019
Value w9776(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1799;
}
// constructor 49085
Value w9789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61728 = c[0]; 
(void)({ const Value t132492 = w_61728; set(self, NM(4), t132492, SITE(90338)); t132492; });
(void)({ const Value t132493 = get(w_61728, NM(79), SITE(90339)); set(self, NM(79), t132493, SITE(90340)); t132493; });
(void)({ const Value t132495 = (truthy(({ Value t132494 = G.KEEP4_1596; element(t132494, get(get(w_61728, NM(79), SITE(90343)), NM(50), SITE(90344))); })) ? get(get(w_61728, NM(79), SITE(90341)), NM(50), SITE(90342)) : TX(36)); set(self, NM(50), t132495, SITE(90345)); t132495; });
(void)({ const Value t132497 = ({ Value t132496 = G.KEEP4_1596; element(t132496, get(self, NM(50), SITE(90346))); }); set(self, NM(1029), t132497, SITE(90347)); t132497; });
(void)({ const Value t132502 = ({ Value t132501 = get(w_61728, NM(136), SITE(90348)); add(t132501, Value(Jmod(num(({ const Value t132499 = ({ Arr* t132498 = array(1); spread(t132498, get(get(w_61728, NM(79), SITE(90349)), NM(50), SITE(90350))); Value{t132498}; }); ({ const Value t132500[] = {Value(function(w9790, "", 2, {}, 2)), Value(7.0)}; invoke(t132499, NM(469), SITE(90351), t132500, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(136), t132502, SITE(90352)); t132502; });
(void)({ const Value t132504 = ({ Value t132503 = G.T_1594; element(t132503, get(self, NM(50), SITE(90353))); }); set(self, NM(561), t132504, SITE(90354)); t132504; });
(void)({ const Value t132505 = construct(global(NM(422), SITE(90355)), nullptr, uint32_t(0)); set(self, NM(191), t132505, SITE(90356)); t132505; });
(void)({ const Value t132506 = construct(global(NM(422), SITE(90357)), nullptr, uint32_t(0)); set(self, NM(1334), t132506, SITE(90358)); t132506; });
(void)({ const Value t132507 = construct(global(NM(422), SITE(90359)), nullptr, uint32_t(0)); set(self, NM(2579), t132507, SITE(90360)); t132507; });
(void)({ const Value t132508 = construct(global(NM(422), SITE(90361)), nullptr, uint32_t(0)); set(self, NM(677), t132508, SITE(90362)); t132508; });
(void)({ const Value t132509 = construct(global(NM(422), SITE(90363)), nullptr, uint32_t(0)); set(self, NM(840), t132509, SITE(90364)); t132509; });
return self;
}
// function 49114
Value w9799(const Call& c) { (void)c;     Value i_61747 = c[0]; 
return Value((equal(get(i_61747, NM(57), SITE(90379)), TX(41)) || (equal(get(i_61747, NM(57), SITE(90380)), TX(42)) && ({ Value t132528 = get(i_61747, NM(136), SITE(90381)); !equal(t132528, ({ 0.0; undefined; })); }))));
}
// function 49189
Value w9822(const Call& c) { (void)c;   const Value o_61829 = c.fn->held_()[0];   
return Value((num(o_61829) - 0.3));
}
// add10 51498
Value f9997(Value k_62998, double w_62999, Value l_62994) { 
return ({ const Value t134768 = l_62994; ({ const Value t134769[] = {listed({k_62998, Value(w_62999)})}; invoke(t134768, NM(2), SITE(91446), t134769, uint32_t(1)); }); });
}
// h4 51863
Value w10018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_63129 = c.fn->held_()[0];  Value n3_63153 = c[0]; 
return ({ const Value t135472[] = {get(self, NM(136), SITE(92067)), n3_63153, i_63129}; call(G.hash_259, undefined, t135472, uint32_t(3)); });
}
// bin 52278
Value w10059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63327 = c[0]; Value e_63328 = c[1]; Value c2_63329 = c[2]; Value P15_63330 = c[3]; Value t_63331 = c[4]; 
(void)({ const Value t135981 = c2_63329; ({ const Value t135982[] = {Value(0.0), Value(0.45)}; invoke(t135981, NM(200), SITE(92486), t135982, uint32_t(2)); }); });
(void)({ const Value t135983 = c2_63329; ({ const Value t135984[] = {Value(({ double t135985 = ((-num(t_63331)) * 3.4); (t135985 * Jsign(num(get(e_63328, NM(2993), SITE(92487))))); }))}; invoke(t135983, NM(597), SITE(92488), t135984, uint32_t(1)); }); });
(void)({ const Value t135986 = self; ({ const Value t135987[] = {c2_63329, ({ const Value t135988[] = {({ Value t135989 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t135989, double(i32((num(get(e_63328, NM(1031), SITE(92489))) * 4.0)) | i32(0.0))); })}; call(P15_63330, undefined, t135988, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_63331) * 8.0)))))}; invoke(t135986, NM(2998), SITE(92490), t135987, uint32_t(4)); }); });
return undefined;
}
// function 54016
Value w10193(const Call& c) { (void)c;   const Value x_64562 = c.fn->held_()[0];  Value p_64563 = c[0]; Value i_64564 = c[1]; 
return (truthy(i_64564) ? ({ const Value t138666 = x_64562; ({ const Value t138667[] = {element(p_64563, 0.0), element(p_64563, 1.0)}; invoke(t138666, NM(185), SITE(94683), t138667, uint32_t(2)); }); }) : ({ const Value t138668 = x_64562; ({ const Value t138669[] = {element(p_64563, 0.0), element(p_64563, 1.0)}; invoke(t138668, NM(186), SITE(94684), t138669, uint32_t(2)); }); }));
}
// boxjack 54387
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value p_64732 = c[0]; Value t139020 = c[1]; if (t139020.undef()) t139020 = Value(0.95); Value h4_64733 = t139020; 
(void)({ const Value t139021 = p_64732; ({ const Value t139022[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t139021, NM(340), SITE(94893), t139022, uint32_t(3)); }); });
for (Walk t139023(listed({Value((-1.0)), Value(1.0)})); t139023.next();) { Value d_64734 = t139023.now();
{
(void)({ const Value t139024 = p_64732; ({ const Value t139025[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_64734) * 0.3)), Value(0.07)})}), TX(7134), Value(0.045)}; invoke(t139024, NM(284), SITE(94894), t139025, uint32_t(3)); }); });
(void)({ const Value t139026 = p_64732; ({ const Value t139027[] = {Value((num(d_64734) * 0.3)), Value(0.035), Value(0.035), TX(287)}; invoke(t139026, NM(142), SITE(94895), t139027, uint32_t(4)); }); });
}
}
(void)({ const Value t139028 = p_64732; ({ const Value t139029[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7134), Value(1.0), Value(0.01)}; invoke(t139028, NM(157), SITE(94896), t139029, uint32_t(7)); }); });
(void)({ const Value t139030 = p_64732; ({ const Value t139031[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_64733) - 0.86))), TX(7140)}; invoke(t139030, NM(157), SITE(94897), t139031, uint32_t(5)); }); });
(void)({ const Value t139032 = p_64732; ({ const Value t139033[] = {Value((-0.19)), Value((num(h4_64733) - 0.06)), Value(0.38), Value(0.045), TX(1730), Value(1.0), Value(0.01)}; invoke(t139032, NM(157), SITE(94898), t139033, uint32_t(7)); }); });
(void)({ const Value t139034 = p_64732; ({ const Value t139035[] = {listed({listed({Value((-0.18)), Value((num(h4_64733) - 0.02))}), listed({Value((-0.2)), add(h4_64733, Value(0.03))})}), TX(1730), Value(0.02)}; invoke(t139034, NM(203), SITE(94899), t139035, uint32_t(3)); }); });
(void)({ const Value t139036 = p_64732; ({ const Value t139037[] = {listed({listed({Value(0.18), Value((num(h4_64733) - 0.02))}), listed({Value(0.2), add(h4_64733, Value(0.03))})}), TX(1730), Value(0.02)}; invoke(t139036, NM(203), SITE(94900), t139037, uint32_t(3)); }); });
(void)({ const Value t139038 = p_64732; ({ const Value t139039[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1745, Value(0.018)}; invoke(t139038, NM(284), SITE(94901), t139039, uint32_t(3)); }); });
return undefined;
}
// drum 54507
Value w10246(const Call& c) { (void)c;     Value p_64774 = c[0]; Value t139219 = c[1]; if (t139219.undef()) t139219 = Value(object()); Value s2_64775 = t139219; 
(void)({ const Value t139220 = p_64774; ({ const Value t139221[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t139220, NM(340), SITE(94996), t139221, uint32_t(3)); }); });
Value C6_64776 = ({ const Value t139222 = get(s2_64775, NM(159), SITE(94997)); truthy(t139222) ? t139222 : TX(7194); });
(void)({ const Value t139223 = p_64774; ({ const Value t139224[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t139225 = p_64774; ({ const Value t139226[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7195)}), listed({Value(0.3), C6_64776}), listed({Value(0.42), TX(3936)}), listed({Value(1.0), TX(7196)})}; invoke(t139225, NM(265), SITE(94998), t139226, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t139223, NM(157), SITE(94999), t139224, uint32_t(7)); }); });
for (Walk t139227(listed({Value(0.29), Value(0.59)})); t139227.next();) { Value y_64777 = t139227.now();
{
(void)({ const Value t139228 = p_64774; ({ const Value t139229[] = {listed({listed({Value(0.0), y_64777}), listed({Value(0.585), y_64777})}), TX(7197), Value(0.022)}; invoke(t139228, NM(203), SITE(95000), t139229, uint32_t(3)); }); });
(void)({ const Value t139230 = p_64774; ({ const Value t139231[] = {listed({listed({Value(0.01), add(y_64777, Value(0.012))}), listed({Value(0.575), add(y_64777, Value(0.012))})}), TX(7198), Value(0.008)}; invoke(t139230, NM(203), SITE(95001), t139231, uint32_t(3)); }); });
}
}
if (truthy(get(s2_64775, NM(1223), SITE(95002)))) {
{
(void)({ const Value t139232 = p_64774; ({ const Value t139233[] = {TX(7199), Value(0.29), Value(0.5), Value(0.05), TX(7200), TX(11), Value(600.0)}; invoke(t139232, NM(152), SITE(95003), t139233, uint32_t(7)); }); });
double l_64778 = (less(lengthOf(get(s2_64775, NM(1223), SITE(95004)), SITE(95005)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t139234 = p_64774; ({ const Value t139235[] = {get(s2_64775, NM(1223), SITE(95006)), Value(0.29), Value(0.42), Value(l_64778), TX(7200)}; invoke(t139234, NM(152), SITE(95007), t139235, uint32_t(5)); }); });
}
}
(void)({ const Value t139236 = p_64774; ({ const Value t139237[] = {TX(7201), TX(7202), Value(0.0)}; invoke(t139236, NM(247), SITE(95008), t139237, uint32_t(3)); }); });
return undefined;
}
// function 54778
Value w10295(const Call& c) { (void)c;   const Value p_64909 = c.fn->held_()[0]; const Value r_64911 = c.fn->held_()[1];  const Value t139656 = listOf(c[0]); Value x_64912 = element(t139656, 0.0); Value y_64913 = element(t139656, 1.0); Value n3_64914 = c[1]; 
return ({ const Value t139657 = p_64909; ({ const Value t139658[] = {x_64912, y_64913, Value(function(w10296, "", 1, {n3_64914, r_64911}, 2))}; invoke(t139657, NM(457), SITE(95241), t139658, uint32_t(3)); }); });
}
// gorge 57394
Value w10442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65533 = c[0]; Value X_65534 = c[1]; Value z_65535 = c[2]; Value side7_65536 = c[3]; 
double id_65537 = double(i32(num(get(b_65533, NM(78), SITE(96046)))) | i32(0.0)); double half5_65538 = ({ double t140887 = (num(get(b_65533, NM(59), SITE(96047))) / 2.0); (t140887 + ((num(z_65535) - 60.0) * 0.06)); });
if (({ double t140889 = std::fabs((num(X_65534) - (num(({ Value t140888 = get(b_65533, NM(78), SITE(96048)); add(t140888, get(b_65533, NM(76), SITE(96049))); })) / 2.0))); (t140889 > (((half5_65538 * 2.3) + (0.5 * num(z_65535))) + 70.0)); })) {
return Value(0.0);
}
double sg_65539 = (less(side7_65536, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65540 = (less(side7_65536, Value(0.0), 1) ? Value((num(z_65535) - 13.0)) : z_65535);
Value T5_65541 = ({ const Value t140891 = self; Value t140890 = get(t140891, NM(3034), SITE(96050)); if (!truthy(t140890)) { t140890 = construct(global(NM(422), SITE(96052)), nullptr, uint32_t(0)); set(t140891, NM(3034), t140890, SITE(96051)); } t140890; }); Value t_65542 = ({ const Value t140892 = T5_65541; ({ const Value t140893[] = {Value(({ double t140894 = ((id_65537 * 2.0) + (less(side7_65536, Value(0.0), 1) ? 1.0 : 0.0)); (t140894 + (truthy(side7_65536) ? 0.0 : 0.5)); }))}; invoke(t140892, NM(196), SITE(96053), t140893, uint32_t(1)); }); });
if (!truthy(t_65542)) {
{
if (less(get(T5_65541, NM(197), SITE(96054)), Value(40.0), 1)) {
(void)({ const Value t140895 = T5_65541; invoke(t140895, NM(198), SITE(96055), nullptr, uint32_t(0)); });
}
(void)({ const Value t140896 = T5_65541; ({ const Value t140897[] = {Value(({ double t140898 = ((id_65537 * 2.0) + (less(side7_65536, Value(0.0), 1) ? 1.0 : 0.0)); (t140898 + (truthy(side7_65536) ? 0.0 : 0.5)); })), (t_65542 = Value(array()))}; invoke(t140896, NM(199), SITE(96056), t140897, uint32_t(2)); }); });
}
}
Value u_65543 = (less(z_65535, Value(400.0), 0) ? z_65535 : Value((400.0 + ((num(z_65535) - 400.0) / 6.0)))); double i_65544 = std::floor(num(u_65543)); Value g0_65545 = ({ const Value t140900 = t_65542; const Value t140901 = Value(i_65544); Value t140899 = element(t140900, t140901); if (!truthy(t140899)) { t140899 = ({ const Value t140902 = self; ({ const Value t140903[] = {b_65533, Value(((i_65544 < 400.0) ? i_65544 : (400.0 + ((i_65544 - 400.0) * 6.0)))), side7_65536}; invoke(t140902, NM(3035), SITE(96057), t140903, uint32_t(3)); }); }); put(t140900, t140901, t140899); } t140899; }); Value g1_65546 = ({ const Value t140905 = t_65542; const Value t140906 = Value((i_65544 + 1.0)); Value t140904 = element(t140905, t140906); if (!truthy(t140904)) { t140904 = ({ const Value t140907 = self; ({ const Value t140908[] = {b_65533, Value((((i_65544 + 1.0) < 400.0) ? (i_65544 + 1.0) : (400.0 + ((i_65544 - 399.0) * 6.0)))), side7_65536}; invoke(t140907, NM(3035), SITE(96058), t140908, uint32_t(3)); }); }); put(t140905, t140906, t140904); } t140904; }); double w_65547 = (num(u_65543) - i_65544); double dx_65548 = ({ double t140911 = (num(X_65534) - (num(({ Value t140909 = get(b_65533, NM(78), SITE(96059)); add(t140909, get(b_65533, NM(76), SITE(96060))); })) / 2.0)); (t140911 - num(({ const Value t140910[] = {element(g0_65545, 0.0), element(g1_65546, 0.0), Value(w_65547)}; call(G.mix3_256, undefined, t140910, uint32_t(3)); }))); }); double e_65549 = ((dx_65548 < 0.0) ? 1.0 : 4.0);
Value wide4_65550 = ({ const Value t140912[] = {element(g0_65545, e_65549), element(g1_65546, e_65549), Value(w_65547)}; call(G.mix3_256, undefined, t140912, uint32_t(3)); }); Value floor9_65551 = ({ const Value t140913[] = {element(g0_65545, (e_65549 + 1.0)), element(g1_65546, (e_65549 + 1.0)), Value(w_65547)}; call(G.mix3_256, undefined, t140913, uint32_t(3)); }); Value pow_65552 = ({ const Value t140914[] = {element(g0_65545, (e_65549 + 2.0)), element(g1_65546, (e_65549 + 2.0)), Value(w_65547)}; call(G.mix3_256, undefined, t140914, uint32_t(3)); }); double n3_65553 = ((1730.0 + ((dx_65548 < 0.0) ? 0.0 : 10.0)) + sg_65539); double lz_65554 = std::log(Jmax(20.0, num(zz_65540))); Value near13_65555 = ({ const Value t140915[] = {zz_65540, Value(32.0), Value(52.0)}; call(G.ease_258, undefined, t140915, uint32_t(3)); }); double t__65556 = (1.0 - ((std::fabs(dx_65548) + ({ Value t140920 = ({ const Value t140916[] = {zz_65540, Value(35.0), Value(42.0)}; call(G.ease_258, undefined, t140916, uint32_t(3)); }); (num(t140920) * ({ double t140919 = (2.8 * num(({ const Value t140917[] = {Value(id_65537), Value((n3_65553 + 18.0)), Value((num(zz_65540) / 13.0))}; call(G.noise_260, undefined, t140917, uint32_t(3)); }))); (t140919 + (1.7 * num(({ const Value t140918[] = {Value(id_65537), Value((n3_65553 + 19.0)), Value((num(zz_65540) / 5.5))}; call(G.noise_260, undefined, t140918, uint32_t(3)); })))); })); })) / num(wide4_65550))); double lip_65557 = ((less(get(b_65533, NM(479), SITE(96062)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(96063)), NM(79), SITE(96064)), NM(50), SITE(96065)), TX(35))) ? 0.0 : ({ double t140926 = ({ double t140925 = ({ Value t140923 = ({ const Value t140921[] = {zz_65540, Value(37.0), Value(43.0)}; call(G.ease_258, undefined, t140921, uint32_t(3)); }); (num(t140923) * (1.0 - num(({ const Value t140922[] = {zz_65540, Value(150.0), Value(230.0)}; call(G.ease_258, undefined, t140922, uint32_t(3)); })))); }); (t140925 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t140924[] = {Value(id_65537), Value((n3_65553 + 20.0)), Value((num(zz_65540) / 10.0))}; call(G.noise_260, undefined, t140924, uint32_t(3)); })))))); }); (t140926 / num(get(b_65533, NM(479), SITE(96061)))); }));
if ((t__65556 <= 0.0)) {
{
double q2_65573 = (1.0 + ((t__65556 * num(wide4_65550)) / 15.0));
return Value(((q2_65573 > 0.0) ? ((lip_65557 * q2_65573) * q2_65573) : 0.0));
}
}
double arm3_65558 = ({ double t140932 = (Jhypot(num(({ const Value t140927[] = {Value(id_65537), Value((n3_65553 + 2.0)), Value(({ double t140930 = ((lz_65554 * 2.9) + (1.5 * num(({ const Value t140928[] = {Value(id_65537), Value((n3_65553 + 11.0)), Value((lz_65554 * 1.35))}; call(G.noise_260, undefined, t140928, uint32_t(3)); })))); (t140930 + (0.22 * num(({ const Value t140929[] = {Value(id_65537), Value((n3_65553 + 3.0)), Value((num(X_65534) / 26.0))}; call(G.noise_260, undefined, t140929, uint32_t(3)); })))); }))}; call(G.noise_260, undefined, t140927, uint32_t(3)); })), 0.16) - 0.16); (t140932 - (0.3 * (1.0 - num(({ const Value t140931[] = {Value(t__65556), Value(0.05), Value(0.6)}; call(G.ease_258, undefined, t140931, uint32_t(3)); }))))); }); double r_65559 = (arm3_65558 / (0.21 + (0.12 * t__65556))); double g_65560 = ({ double t140935 = (std::exp(((-r_65559) * r_65559)) * num(near13_65555)); (t140935 * (0.12 + (0.95 * num(({ const Value t140933[] = {({ const Value t140934[] = {Value(id_65537), Value((n3_65553 + 9.0)), Value((lz_65554 * 2.3))}; call(G.noise_260, undefined, t140934, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_258, undefined, t140933, uint32_t(3)); }))))); }); Value v_65561 = ({ const Value t140936[] = {Value(({ double t140937 = (t__65556 + (((((0.42 * g_65560) - (0.06 * num(near13_65555))) * t__65556) * (1.0 - t__65556)) * 2.0)); (t140937 / (1.0 - num(floor9_65551))); }))}; call(G.clamp4_255, undefined, t140936, uint32_t(1)); });
bool dry6_65562 = equal(get(get(get(self, NM(4), SITE(96066)), NM(79), SITE(96067)), NM(50), SITE(96068)), TX(35));
if (((dry6_65562 && less(get(b_65533, NM(479), SITE(96069)), Value(5.0), 1)) && less(near13_65555, Value(0.99), 1))) {
{
double y2_65574 = Jmax(0.0, ({ double t140939 = ((((t__65556 * num(wide4_65550)) * 0.9) + (7.0 * g_65560)) - 1.5); (t140939 + (1.2 * num(({ const Value t140938[] = {Value(id_65537), Value((n3_65553 + 6.0)), Value((num(X_65534) / 14.0)), Value((num(z_65535) / 17.0))}; call(G.noise2_261, undefined, t140938, uint32_t(4)); })))); })); Value D10_65575 = get(b_65533, NM(479), SITE(96070)); double k2_65576 = (0.66 + (0.06 * num(({ const Value t140940[] = {Value(id_65537), Value((n3_65553 + 14.0)), Value((lz_65554 * 5.0))}; call(G.noise_260, undefined, t140940, uint32_t(3)); }))));
double cut3_65577 = ({ double t140947 = ({ double t140942 = (0.46 * num(D10_65575)); Jmin(t140942, (3.0 + (1.6 * num(({ const Value t140941[] = {Value(id_65537), Value((n3_65553 + 20.0)), Value((lz_65554 * 7.0))}; call(G.noise_260, undefined, t140941, uint32_t(3)); }))))); }); (t140947 * num(({ const Value t140943[] = {({ Value t140946 = ({ const Value t140944[] = {Value(id_65537), Value((n3_65553 + 21.0)), Value((lz_65554 * 4.3))}; call(G.noise_260, undefined, t140944, uint32_t(3)); }); add(t140946, Value((0.35 * num(({ const Value t140945[] = {Value(id_65537), Value((n3_65553 + 22.0)), Value((lz_65554 * 15.0))}; call(G.noise_260, undefined, t140945, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_258, undefined, t140943, uint32_t(3)); }))); });
double h5_65578 = ((cut3_65577 * num(({ const Value t140948[] = {Value(y2_65574), Value(0.0), Value(1.3)}; call(G.ease_258, undefined, t140948, uint32_t(3)); }))) + (Jmax(0.0, (y2_65574 - 1.0)) * k2_65576));
if (less(D10_65575, Value(34.0), 1)) {
{
double A3_65580 = (num(D10_65575) * (0.45 + (0.06 * num(({ const Value t140949[] = {Value(id_65537), Value((n3_65553 + 16.0)), Value((lz_65554 * 2.0))}; call(G.noise_260, undefined, t140949, uint32_t(3)); }))))); double bench2_65581 = (9.0 + (5.0 * num(({ const Value t140950[] = {Value(id_65537), Value((n3_65553 + 17.0)), Value((lz_65554 * 4.0))}; call(G.noise_260, undefined, t140950, uint32_t(3)); }))));
if ((h5_65578 > A3_65580)) {
(void)(h5_65578 = ((A3_65580 + (Jmax(0.0, ((y2_65574 - (A3_65580 / k2_65576)) - bench2_65581)) * k2_65576)) + (0.06 * Jmin(bench2_65581, (y2_65574 - (A3_65580 / k2_65576))))));
}
}
}
(void)({ const double t140951 = 0.0; set(self, NM(3036), Value(t140951), SITE(96071)); t140951; });
double q2_65579 = (h5_65578 / num(D10_65575));
return Value(((q2_65579 < 0.86) ? q2_65579 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_65579 - 0.86)) / 0.14)))))));
}
}
double edge5_65563 = (({ double t140952 = (num(v_65561) * num(v_65561)); (t140952 / num(add(v_65561, Value(0.15)))); }) * 1.15);
Value f3_65564 = Value((1.0 - Jpow((1.0 - edge5_65563), num(pow_65552))));
if (less(get(b_65533, NM(479), SITE(96072)), Value((dry6_65562 ? 9.0 : 18.0)), 1)) {
{
double H6_65582 = (dry6_65562 ? 11.0 : 19.0); double T03_65583 = ((dx_65548 < 0.0) ? 7.0 : 14.0); Value s2_65585 = ({ double t140955 = (({ Value t140953 = f3_65564; (num(t140953) * num(get(b_65533, NM(479), SITE(96073)))); }) / H6_65582); add(Value(t140955), ({ const Value t140954[] = {element(g0_65545, T03_65583), element(g1_65546, T03_65583), Value(w_65547)}; call(G.mix3_256, undefined, t140954, uint32_t(3)); })); }); double i2_65586 = std::floor(num(s2_65585)); double u2_65587 = (num(s2_65585) - i2_65586); double k2_65588 = ({ double t140959 = (num(near13_65555) * num((dry6_65562 ? Value((1.0 - num(({ const Value t140956[] = {zz_65540, Value(120.0), Value(210.0)}; call(G.ease_258, undefined, t140956, uint32_t(3)); })))) : ({ const Value t140957[] = {get(b_65533, NM(479), SITE(96074)), Value(18.0), Value(40.0)}; call(G.ease_258, undefined, t140957, uint32_t(3)); })))); (t140959 * (1.0 - num(({ const Value t140958[] = {f3_65564, Value(0.8), Value(0.95)}; call(G.ease_258, undefined, t140958, uint32_t(3)); })))); });
if ((k2_65588 > 0.0)) {
(void)(f3_65564 = ({ Value t140968 = f3_65564; add(t140968, Value(({ double t140967 = (({ double t140966 = (k2_65588 * num(({ const Value t140960[] = {({ const Value t140961[] = {element(g0_65545, f10443(i2_65586, T03_65583)), element(g1_65546, f10443(i2_65586, T03_65583)), Value(w_65547)}; call(G.mix3_256, undefined, t140961, uint32_t(3)); }), ({ const Value t140962[] = {element(g0_65545, f10443((i2_65586 + 1.0), T03_65583)), element(g1_65546, f10443((i2_65586 + 1.0), T03_65583)), Value(w_65547)}; call(G.mix3_256, undefined, t140962, uint32_t(3)); }), ({ const Value t140963[] = {Value(u2_65587), Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t140963, uint32_t(3)); })}; call(G.mix3_256, undefined, t140960, uint32_t(3)); }))); (t140966 * (num((dry6_65562 ? ({ const Value t140964[] = {Value(u2_65587), Value(0.32), Value(0.68)}; call(G.ease_258, undefined, t140964, uint32_t(3)); }) : ({ const Value t140965[] = {Value(u2_65587), Value(0.13), Value(0.87)}; call(G.ease_258, undefined, t140965, uint32_t(3)); }))) - u2_65587)); }) * H6_65582); (t140967 / num(get(b_65533, NM(479), SITE(96075)))); }))); }));
}
}
}
double mid5_65565 = ({ double t140969 = (4.0 * num(f3_65564)); (t140969 * (1.0 - num(f3_65564))); });
(void)(f3_65564 = ({ const Value t140970[] = {Value(({ double t140982 = ({ Value t140978 = ({ Value t140974 = f3_65564; add(t140974, Value((mid5_65565 * ({ double t140973 = (0.1 * num(({ const Value t140971[] = {Value(id_65537), Value((n3_65553 + 6.0)), Value((dx_65548 / 12.0)), Value((num(z_65535) / 34.0))}; call(G.noise2_261, undefined, t140971, uint32_t(4)); }))); (t140973 + (0.05 * num(({ const Value t140972[] = {Value(id_65537), Value((n3_65553 + 7.0)), Value((dx_65548 / 9.0)), Value((num(z_65535) / 27.0))}; call(G.noise2_261, undefined, t140972, uint32_t(4)); })))); })))); }); (num(t140978) - ({ double t140977 = ((0.16 * g_65560) * num(({ const Value t140975[] = {v_65561, Value(0.5), Value(0.8)}; call(G.ease_258, undefined, t140975, uint32_t(3)); }))); (t140977 * (1.0 - num(({ const Value t140976[] = {v_65561, Value(0.82), Value(1.0)}; call(G.ease_258, undefined, t140976, uint32_t(3)); })))); })); }); (t140982 - ({ double t140981 = (0.025 * num(add(Value(1.0), ({ const Value t140979[] = {Value(id_65537), Value((n3_65553 + 8.0)), Value((num(X_65534) / 17.0)), Value((num(z_65535) / 23.0))}; call(G.noise2_261, undefined, t140979, uint32_t(4)); })))); (t140981 * num(({ const Value t140980[] = {v_65561, Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t140980, uint32_t(3)); }))); })); }))}; call(G.clamp4_255, undefined, t140970, uint32_t(1)); }));
(void)({ const double t140983 = 0.0; set(self, NM(3036), Value(t140983), SITE(96076)); t140983; });
if (truthy(({ const Value t140985 = ({ const bool t140984 = less(get(b_65533, NM(479), SITE(96077)), Value(18.0), 0); t140984 ? Value(t140984) : get(b_65533, NM(398), SITE(96078)); }); truthy(t140985) ? t140985 : Value(less(near13_65555, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_65564), lip_65557));
}
double some2_65566 = (num(({ const Value t140986[] = {add(({ Value t140989 = ({ const Value t140987[] = {Value(id_65537), Value((n3_65553 + 13.0)), Value(((lz_65554 * 3.1) + 5.0))}; call(G.noise_260, undefined, t140987, uint32_t(3)); }); add(t140989, Value((0.5 * num(({ const Value t140988[] = {Value(id_65537), Value((n3_65553 + 14.0)), Value((lz_65554 * 8.7))}; call(G.noise_260, undefined, t140988, uint32_t(3)); }))))); }), Value((0.8 * (g_65560 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_258, undefined, t140986, uint32_t(3)); })) * num(near13_65555)); double out10_65567 = Jmin(14.0, Jmax(0.0, ((num(floor9_65551) * num(wide4_65550)) - 9.0))); Value y_65568 = ({ Value t140994 = ({ double t140992 = ({ double t140990 = (num(wide4_65550) * (1.0 - num(floor9_65551))); (t140990 - (t__65556 * num(wide4_65550))); }); add(Value(t140992), ({ const Value t140991[] = {Value((-26.0)), Value(out10_65567), Value(some2_65566)}; call(G.mix3_256, undefined, t140991, uint32_t(3)); })); }); add(t140994, Value((1.6 * num(({ const Value t140993[] = {Value(id_65537), Value((n3_65553 + 15.0)), Value((num(X_65534) / 9.0)), Value((num(z_65535) / 11.0))}; call(G.noise2_261, undefined, t140993, uint32_t(4)); }))))); });
if (less(y_65568, Value(0.0), 2)) {
return Value(Jmax(num(f3_65564), lip_65557));
}
double h4_65569 = ({ double t140995 = (0.62 * num(y_65568)); (t140995 + ((0.0022 * num(y_65568)) * num(y_65568))); }); double hw_65570 = ({ double t140996 = (1.0 - num(f3_65564)); (t140996 * num(get(b_65533, NM(479), SITE(96079)))); });
if (((h4_65569 <= (hw_65570 - 1.5)) || (h4_65569 > ((0.55 * num(get(b_65533, NM(479), SITE(96080)))) + 6.0)))) {
return Value(Jmax(num(f3_65564), lip_65557));
}
Value k_65571 = ({ const Value t140997[] = {Value((h4_65569 - hw_65570)), Value((-1.5)), Value(2.5)}; call(G.ease_258, undefined, t140997, uint32_t(3)); }); double top3_65572 = (1.0 - num(({ const Value t140998[] = {Value(h4_65569), Value((0.4 * num(get(b_65533, NM(479), SITE(96081))))), Value((0.55 * num(get(b_65533, NM(479), SITE(96082)))))}; call(G.ease_258, undefined, t140998, uint32_t(3)); })));
(void)({ const double t141003 = ({ double t141002 = ({ double t141000 = (num(k_65571) * top3_65572); (t141000 * num(({ const Value t140999[] = {y_65568, Value(0.0), Value(6.0)}; call(G.ease_258, undefined, t140999, uint32_t(3)); }))); }); (t141002 * (1.0 - num(({ const Value t141001[] = {zz_65540, Value(170.0), Value(260.0)}; call(G.ease_258, undefined, t141001, uint32_t(3)); })))); }); set(self, NM(3036), Value(t141003), SITE(96083)); t141003; });
return ((h4_65569 > hw_65570) ? Value((1.0 - ({ Value t141005 = ({ const Value t141004[] = {Value(hw_65570), Value(h4_65569), Value(top3_65572)}; call(G.mix3_256, undefined, t141004, uint32_t(3)); }); (num(t141005) / num(get(b_65533, NM(479), SITE(96084)))); }))) : f3_65564);
}
// villa 62764
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_66141 = c[0]; Value i_66142 = c[1]; Value T5_66143 = c[2]; 
Value A3_66144 = ({ const Value t142067[] = {K_66141, i_66142, T5_66143, Value(20.0)}; call(G.across_2018, undefined, t142067, uint32_t(4)); });
if (!truthy(A3_66144)) {
return undefined;
}
Value P15_66145 = ({ const Value t142068[] = {K_66141, ({ Obj* t142069 = object(2); copyInto(t142069, get(A3_66144, NM(561), SITE(96710))); t142069->put(NM(264), Value((num(get(get(A3_66144, NM(561), SITE(96711)), NM(264), SITE(96712))) * 1.15))); Value{t142069}; }), made(SHAPE(210), {Value((less(({ const Value t142070 = T5_66143; ({ const Value t142071[] = {Value(1.0)}; invoke(t142070, NM(157), SITE(96713), t142071, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2023, undefined, t142068, uint32_t(3)); }); Value q2_66146 = ({ Value t142074 = G.SKIN4_2013; element(t142074, double(i32((num(({ const Value t142072 = T5_66143; ({ const Value t142073[] = {Value(2.0)}; invoke(t142072, NM(157), SITE(96714), t142073, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_66147 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t142075 = P15_66145; ({ const Value t142076[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2015}; invoke(t142075, NM(112), SITE(96715), t142076, uint32_t(5)); }); });
(void)({ const Value t142077 = P15_66145; ({ const Value t142078[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t142077, NM(112), SITE(96716), t142078, uint32_t(5)); }); });
(void)({ const Value t142079 = P15_66145; ({ const Value t142080[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_66147, Value(Jmax(1.0, (0.8 * num(get(P15_66145, NM(264), SITE(96717))))))}; invoke(t142079, NM(275), SITE(96718), t142080, uint32_t(3)); }); });
(void)({ const Value t142081 = P15_66145; ({ const Value t142082[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_66146}; invoke(t142081, NM(112), SITE(96719), t142082, uint32_t(5)); }); });
(void)({ const Value t142083 = P15_66145; ({ const Value t142084[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_66142, NM(136), SITE(96720))}; invoke(t142083, NM(283), SITE(96721), t142084, uint32_t(9)); }); });
(void)({ const Value t142085 = P15_66145; ({ const Value t142086[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66142, NM(136), SITE(96722)), Value(3.0))}; invoke(t142085, NM(283), SITE(96723), t142086, uint32_t(9)); }); });
(void)({ const Value t142087 = P15_66145; ({ const Value t142088[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66142, NM(136), SITE(96724)), Value(4.0))}; invoke(t142087, NM(283), SITE(96725), t142088, uint32_t(9)); }); });
(void)({ const Value t142089 = P15_66145; ({ const Value t142090[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t142091 = P15_66145; ({ const Value t142092[] = {G.TERRA_2014}; invoke(t142091, NM(278), SITE(96726), t142092, uint32_t(1)); }); })}; invoke(t142089, NM(274), SITE(96727), t142090, uint32_t(2)); }); });
(void)({ const Value t142093 = P15_66145; ({ const Value t142094[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_66146}; invoke(t142093, NM(112), SITE(96728), t142094, uint32_t(5)); }); });
(void)({ const Value t142095 = P15_66145; ({ const Value t142096[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t142097 = P15_66145; ({ const Value t142098[] = {G.TERRA_2014}; invoke(t142097, NM(278), SITE(96729), t142098, uint32_t(1)); }); })}; invoke(t142095, NM(274), SITE(96730), t142096, uint32_t(2)); }); });
{ double e_66148 = 0.0;
for (; (e_66148 < 5.0); (e_66148 = (e_66148 + 1.0))) {
(void)({ const Value t142100 = P15_66145; ({ const Value t142101[] = {listed({listed({Value(((-7.0) + (e_66148 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_66148 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_66148 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_66148 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_66148 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t142100, NM(274), SITE(96731), t142101, uint32_t(3)); }); });
} }
(void)({ const Value t142102 = P15_66145; ({ const Value t142103[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_66147, Value(1.0)}; invoke(t142102, NM(275), SITE(96732), t142103, uint32_t(3)); }); });
for (Walk t142104(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t142104.next();) { const Value t142105 = listOf(t142104.now()); Value a2_66149 = element(t142105, 0.0); Value h4_66150 = element(t142105, 1.0);
(void)({ const Value t142106[] = {P15_66145, a2_66149, Value(7.0), h4_66150, Value(double(i32(num(a2_66149)) & i32(3.0)))}; call(G.cypress_2021, undefined, t142106, uint32_t(5)); });
}
for (Walk t142107(listed({Value((-25.0)), Value(24.0)})); t142107.next();) { Value a2_66151 = t142107.now();
(void)({ const Value t142108[] = {P15_66145, a2_66151, Value(8.0), Value(9.0), Value(double(i32(num(a2_66151)) & i32(7.0)))}; call(G.palm2_2022, undefined, t142108, uint32_t(5)); });
}
(void)({ const Value t142109 = P15_66145; ({ const Value t142110[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(91), Value(1.0)}; invoke(t142109, NM(290), SITE(96733), t142110, uint32_t(5)); }); });
(void)({ const Value t142111 = P15_66145; ({ const Value t142112[] = {Value(56.0), Value(0.0), Value(23.0), TX(91), Value(3.0)}; invoke(t142111, NM(290), SITE(96734), t142112, uint32_t(5)); }); });
(void)({ const Value t142113 = P15_66145; ({ const Value t142114[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t142113, NM(281), SITE(96735), t142114, uint32_t(3)); }); });
{ double e_66152 = 0.0;
for (; (e_66152 < 8.0); (e_66152 = (e_66152 + 1.0))) {
(void)({ const Value t142116 = P15_66145; ({ const Value t142117[] = {Value(((-42.0) + (e_66152 * 12.0))), Value(6.0), Value(1.5), G.WARM4_459, Value(0.9)}; invoke(t142116, NM(286), SITE(96736), t142117, uint32_t(5)); }); });
} }
(void)({ const Value t142118[] = {K_66141, P15_66145, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_470, undefined, t142118, uint32_t(6)); });
return undefined;
}
// function 64253
Value w10684(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67049 = c.fn->held_()[0];  Value K_67050 = c[0]; Value i_67051 = c[1]; Value T5_67052 = c[2]; 
if (!truthy(({ const Value t144453[] = {K_67050, i_67051}; call(G.wet3_2088, undefined, t144453, uint32_t(2)); }))) {
return ({ const Value t144454[] = {K_67050, i_67051, T5_67052}; call(f3_67049, undefined, t144454, uint32_t(3)); });
}
Value z_67053 = add(({ const Value t144455[] = {get(K_67050, NM(149), SITE(98190)), get(i_67051, NM(78), SITE(98191))}; call(G.far2_542, undefined, t144455, uint32_t(2)); }), Value(24.0));
if (less(z_67053, Value(200.0), 0)) {
return undefined;
}
double m3_67054 = ({ Value t144456 = get(K_67050, NM(201), SITE(98192)); (num(t144456) / num(add(z_67053, get(K_67050, NM(313), SITE(98193))))); });
(void)({ const Value t144457[] = {K_67050, ({ Obj* t144458 = object(2); copyInto(t144458, i_67051); t144458->put(NM(138), z_67053); Value{t144458}; }), ({ Obj* t144459 = object(5); copyInto(t144459, T5_67052); t144459->put(NM(113), ({ const Value t144460 = K_67050; ({ const Value t144461[] = {get(i_67051, NM(78), SITE(98194)), z_67053}; invoke(t144460, NM(322), SITE(98195), t144461, uint32_t(2)); }); })); t144459->put(NM(8), add(({ const Value t144462 = K_67050; ({ const Value t144463[] = {({ const Value t144464 = get(K_67050, NM(79), SITE(98196)); ({ const Value t144465[] = {get(i_67051, NM(78), SITE(98197)), z_67053}; invoke(t144464, NM(54), SITE(98198), t144465, uint32_t(2)); }); }), z_67053}; invoke(t144462, NM(323), SITE(98199), t144463, uint32_t(2)); }); }), Value(1.0))); t144459->put(NM(264), Value(m3_67054)); t144459->put(NM(269), ({ const Value t144466[] = {K_67050, z_67053}; call(G.near23_2075, undefined, t144466, uint32_t(2)); })); Value{t144459}; })}; call(f3_67049, undefined, t144457, uint32_t(3)); });
return undefined;
}
// table4 64543
Value w10719(const Call& c) { (void)c;     Value P15_67116 = c[0]; Value a2_67117 = c[1]; Value t144517 = c[2]; if (t144517.undef()) t144517 = Value(1.8); Value w_67118 = t144517; 
(void)({ const Value t144518 = P15_67116; ({ const Value t144519[] = {a2_67117, Value(0.7), w_67118, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t144518, NM(112), SITE(98269), t144519, uint32_t(5)); }); });
(void)({ const Value t144520 = P15_67116; ({ const Value t144521[] = {listed({listed({listed({add(a2_67117, Value(0.2)), Value(0.0)}), listed({add(a2_67117, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_67117, w_67118)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_67117, w_67118)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_67117) - 0.3)), Value(0.42)}), listed({add(a2_67117, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_67117, w_67118)) - 0.2)), Value(0.42)}), listed({add(add(a2_67117, w_67118), Value(0.3)), Value(0.42)})})}), get(P15_67116, NM(268), SITE(98270)), Value(Jmax(1.0, (0.06 * num(get(P15_67116, NM(264), SITE(98271))))))}; invoke(t144520, NM(275), SITE(98272), t144521, uint32_t(3)); }); });
return undefined;
}
// set4 65542
Value w10819(const Call& c) { (void)c;     Value n3_67577 = c[0]; Value f3_67578 = c[1]; 
return ({ const Value t145553 = global(NM(174), SITE(98885)); ({ const Value t145554[] = {made(SHAPE(12), {n3_67577}), Value(function(w10820, "", 2, {f3_67578}, 2))}; invoke(t145553, NM(130), SITE(98886), t145554, uint32_t(2)); }); });
}
// wood4 66177
Value f10864(Value q2_67786, Value T5_67779) { 
return ({ const Value t146045 = T5_67779; ({ const Value t146046[] = {({ Value t146047 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t146047, double(i32((num(q2_67786) * 4.0)) | i32(0.0))); })}; invoke(t146045, NM(269), SITE(99121), t146046, uint32_t(1)); }); });
}
// col 66519
Value f10883(Value q3_67978, Value K_67966, Value i_67967, Value L3_67971, Value g_67974) { 
return ({ const Value t146783 = K_67966; ({ const Value t146784[] = {({ const Value t146785 = K_67966; ({ const Value t146786[] = {({ const Value t146787 = K_67966; ({ const Value t146788[] = {get(i_67967, NM(138), SITE(99568)), ({ const Value t146789 = K_67966; ({ const Value t146790[] = {({ const Value t146791 = L3_67971; ({ const Value t146792[] = {q3_67978}; invoke(t146791, NM(296), SITE(99569), t146792, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_67974)))}; invoke(t146789, NM(263), SITE(99570), t146790, uint32_t(3)); }); })}; invoke(t146787, NM(312), SITE(99571), t146788, uint32_t(2)); }); }), get(L3_67971, NM(79), SITE(99572)), Value((0.3 * (1.0 - num(get(L3_67971, NM(292), SITE(99573))))))}; invoke(t146785, NM(263), SITE(99574), t146786, uint32_t(3)); }); })}; invoke(t146783, NM(262), SITE(99575), t146784, uint32_t(1)); }); });
}
// verse 66849
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value K_68237 = c[0]; Value q2_68238 = c[1]; Value T5_68239 = c[2]; 
Value l_68240 = ({ Value t147550 = G.VERSE_2188; element(t147550, ({ Value t147549 = get(q2_68238, NM(140), SITE(100119)); Jmod(num(t147549), num(lengthOf(G.VERSE_2188, SITE(100120)))); })); }); double dir_68241 = 1.0;
{ double j_68242 = 0.0;
for (; (j_68242 < 5.0); (j_68242 = (j_68242 + 1.0))) {
{
Value X_68243 = ({ Value t147552 = get(q2_68238, NM(78), SITE(100121)); add(t147552, Value(((dir_68241 * j_68242) * 17.0))); }); const Value t147555 = listOf(({ const Value t147553 = T5_68239; ({ const Value t147554[] = {X_68243}; invoke(t147553, NM(54), SITE(100122), t147554, uint32_t(1)); }); })); Value x_68244 = element(t147555, 0.0); Value y_68245 = element(t147555, 1.0); Value P15_68246 = ({ const Value t147556[] = {K_68237, x_68244, y_68245, get(T5_68239, NM(264), SITE(100123)), get(T5_68239, NM(268), SITE(100124))}; call(G.pen4_2144, undefined, t147556, uint32_t(5)); }); double w_68247 = Jmax(1.5, (num(lengthOf(element(l_68240, j_68242), SITE(100125))) * 0.22));
if ((less(x_68244, Value((num(get(get(K_68237, NM(112), SITE(100126)), NM(7), SITE(100127))) - 60.0)), 0) || less(x_68244, add(get(K_68237, NM(326), SITE(100128)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t147557[] = {K_68237, P15_68246, Value(0.0), Value(1.6)}; call(G.post_2187, undefined, t147557, uint32_t(4)); });
(void)({ const Value t147558 = P15_68246; ({ const Value t147559[] = {Value(((-w_68247) / 2.0)), Value(1.4), Value(w_68247), Value(0.56), ({ const Value t147560 = T5_68239; ({ const Value t147561[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t147560, NM(181), SITE(100129), t147561, uint32_t(1)); }); })}; invoke(t147558, NM(112), SITE(100130), t147559, uint32_t(5)); }); });
(void)({ const Value t147562 = P15_68246; ({ const Value t147563[] = {element(l_68240, j_68242), Value(0.0), Value(1.57), Value(0.36), ({ const Value t147564 = K_68237; ({ const Value t147565[] = {G.WHITE10_2137, Value((0.5 + (0.45 * num(get(get(K_68237, NM(191), SITE(100131)), NM(292), SITE(100132))))))}; invoke(t147564, NM(262), SITE(100133), t147565, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t147562, NM(39), SITE(100134), t147563, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 69865
Value w11170(const Call& c) { (void)c;     Value v_69358 = c[0]; 
return Value((num(v_69358) * 0.5));
}
// function 70478
Value w11227(const Call& c) { (void)c;   const Value K_69721 = c.fn->held_()[0]; const Value i_69722 = c.fn->held_()[1];  Value X_69736 = c[0]; 
return ({ const Value t151099 = get(K_69721, NM(79), SITE(102208)); ({ const Value t151100[] = {X_69736, Value((num(get(i_69722, NM(138), SITE(102209))) - 1.0))}; invoke(t151099, NM(54), SITE(102210), t151100, uint32_t(2)); }); });
}
// function 72366
Value w11438(const Call& c) { (void)c;     Value __70958 = c[0]; Value j_70959 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_70959) * 0.52))}), listed({Value(5.0), Value((num(j_70959) * 0.52))})});
}
// aloe 73382
Value w11533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154843[] = {Value(6.0), G.aloe_2392}; call(G.set6_2371, undefined, t154843, uint32_t(2)); });
}
// spot 73423
Value w11541(const Call& c) { Globals& G = *now_; (void)c;     Value K_71374 = c[0]; Value X_71375 = c[1]; Value z_71376 = c[2]; Value t154874 = c[3]; if (t154874.undef()) t154874 = get(K_71374, NM(268), SITE(104462)); Value ink2_71377 = t154874; Value t154875 = c[4]; if (t154875.undef()) t154875 = Value(1.0); Value dir_71378 = t154875; Value y_71379 = c[5]; 
return ({ const Value t154876[] = {K_71374, ({ const Value t154877 = K_71374; ({ const Value t154878[] = {X_71375, z_71376}; invoke(t154877, NM(322), SITE(104463), t154878, uint32_t(2)); }); }), ({ const Value t154880 = y_71379; !t154880.none() ? t154880 : ({ const Value t154879[] = {K_71374, X_71375, z_71376}; call(G.floor5_2408, undefined, t154879, uint32_t(3)); }); }), Value(({ Value t154881 = get(K_71374, NM(201), SITE(104464)); (num(t154881) / num(add(z_71376, get(K_71374, NM(313), SITE(104465))))); })), ink2_71377, dir_71378}; call(G.pen4_2144, undefined, t154876, uint32_t(6)); });
}
// function 74425
Value w11675(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_72043 = c.fn->held_()[0]; const Value T5_72036 = c.fn->held_()[1]; const Value i_72035 = c.fn->held_()[2];   
(void)({ const Value t156498 = W9_72043; ({ const Value t156499[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T5_72036, NM(49), SITE(105466)), Value(0.7)}; invoke(t156498, NM(275), SITE(105467), t156499, uint32_t(3)); }); });
{ double e_72052 = 0.0;
for (; (e_72052 < 5.0); (e_72052 = (e_72052 + 1.0))) {
(void)({ const Value t156501 = W9_72043; ({ const Value t156502[] = {Value(((-1.8) + (e_72052 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t156503 = T5_72036; ({ const Value t156504[] = {({ Value t156506 = G.STRONG_2406; element(t156506, Jmod(num(({ Value t156505 = get(i_72035, NM(136), SITE(105468)); add(t156505, Value((e_72052 * 3.0))); })), 9.0)); })}; invoke(t156503, NM(269), SITE(105469), t156504, uint32_t(1)); }); }), Value(false)}; invoke(t156501, NM(112), SITE(105470), t156502, uint32_t(6)); }); });
} }
return undefined;
}
// church 74623
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K_72167 = c[0]; Value i_72168 = c[1]; Value T5_72169 = c[2]; 
if (!truthy(({ const Value t156946[] = {K_72167, i_72168, Value((-18.0)), Value(18.0)}; call(G.wide2_2436, undefined, t156946, uint32_t(4)); }))) {
return undefined;
}
Value w_72170 = ({ const Value t156947 = T5_72169; ({ const Value t156948[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t156947, NM(269), SITE(105786), t156948, uint32_t(1)); }); }); Value roof5_72171 = ({ const Value t156949 = T5_72169; ({ const Value t156950[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t156949, NM(269), SITE(105787), t156950, uint32_t(1)); }); }); Value P15_72172 = ({ const Value t156951[] = {K_72167, i_72168, T5_72169}; call(G.at6_2435, undefined, t156951, uint32_t(3)); }); Value lit7_72173 = ({ const Value t156952[] = {K_72167, get(i_72168, NM(136), SITE(105788))}; call(G.inside6_2434, undefined, t156952, uint32_t(2)); });
(void)({ const Value t156953 = P15_72172; ({ const Value t156954[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_72170}; invoke(t156953, NM(112), SITE(105789), t156954, uint32_t(5)); }); });
(void)({ const Value t156955 = P15_72172; ({ const Value t156956[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof5_72171}; invoke(t156955, NM(274), SITE(105790), t156956, uint32_t(2)); }); });
for (Walk t156957(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t156957.next();) { Value x_72174 = t156957.now();
(void)({ const Value t156958 = P15_72172; ({ const Value t156959[] = {listed({listed({x_72174, Value(1.3)}), listed({x_72174, Value(3.0)}), listed({add(x_72174, Value(0.5)), Value(3.7)}), listed({add(x_72174, Value(1.0)), Value(3.0)}), listed({add(x_72174, Value(1.0)), Value(1.3)})}), ({ const Value t156960 = T5_72169; ({ const Value t156961[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t156960, NM(269), SITE(105791), t156961, uint32_t(1)); }); })}; invoke(t156958, NM(274), SITE(105792), t156959, uint32_t(2)); }); });
if (less(lit7_72173, Value(0.02), 1)) { (void)({ const Value t156962 = P15_72172; ({ const Value t156963[] = {listed({listed({x_72174, Value(1.3)}), listed({x_72174, Value(3.0)}), listed({add(x_72174, Value(0.5)), Value(3.7)}), listed({add(x_72174, Value(1.0)), Value(3.0)}), listed({add(x_72174, Value(1.0)), Value(1.3)})}), ({ const Value t156964 = K_72167; ({ const Value t156965[] = {G.WARM12_2404, Value((0.8 * num(lit7_72173)))}; invoke(t156964, NM(262), SITE(105793), t156965, uint32_t(2)); }); }), Value(false)}; invoke(t156962, NM(274), SITE(105794), t156963, uint32_t(3)); }); });
 }
}
(void)({ const Value t156966 = P15_72172; ({ const Value t156967[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_72170}; invoke(t156966, NM(112), SITE(105795), t156967, uint32_t(5)); }); });
(void)({ const Value t156968 = P15_72172; ({ const Value t156969[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof5_72171}; invoke(t156968, NM(274), SITE(105796), t156969, uint32_t(2)); }); });
(void)({ const Value t156970 = P15_72172; ({ const Value t156971[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T5_72169, NM(49), SITE(105797)), Value(1.0)}; invoke(t156970, NM(275), SITE(105798), t156971, uint32_t(3)); }); });
(void)({ const Value t156972 = P15_72172; ({ const Value t156973[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t156974 = T5_72169; ({ const Value t156975[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t156974, NM(269), SITE(105799), t156975, uint32_t(1)); }); })}; invoke(t156972, NM(112), SITE(105800), t156973, uint32_t(5)); }); });
(void)({ const Value t156976 = P15_72172; ({ const Value t156977[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t156978 = T5_72169; ({ const Value t156979[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t156978, NM(269), SITE(105801), t156979, uint32_t(1)); }); })}; invoke(t156976, NM(274), SITE(105802), t156977, uint32_t(2)); }); });
(void)({ double t156980 = (num(get(i_72168, NM(78), SITE(105803))) - 12.0); Value t156981 = add(get(i_72168, NM(138), SITE(105804)), Value(2.0)); Value t156982 = get(i_72168, NM(136), SITE(105805)); f2750(K_72167, TX(8146), Value(t156980), t156981, Value(14.0), t156982, get(T5_72169, NM(269), SITE(105806)), undefined, undefined); });
(void)({ const Value t156983[] = {K_72167, ({ const Value t156984[] = {K_72167, get(i_72168, NM(136), SITE(105807)), Value(0.8)}; call(G.day10_2398, undefined, t156984, uint32_t(3)); }), Value(function(w11703, "", 0, {K_72167, i_72168}, 2))}; call(G.show_2400, undefined, t156983, uint32_t(3)); });
return undefined;
}
// function 75728
Value w11789(const Call& c) { (void)c;   const Value S37_72618 = c.fn->held_()[0];  Value x_72620 = c[0]; Value e_72621 = c[1]; 
if (less(({ const Value t158349 = S37_72618; ({ const Value t158350[] = {add(Value(80.0), e_72621)}; invoke(t158349, NM(157), SITE(106727), t158350, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_72622 = (less(({ const Value t158351 = S37_72618; ({ const Value t158352[] = {add(Value(84.0), e_72621)}; invoke(t158351, NM(157), SITE(106728), t158352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72623 = ({ const Value t158353 = S37_72618; ({ const Value t158354[] = {add(Value(88.0), e_72621)}; invoke(t158353, NM(157), SITE(106729), t158354, uint32_t(1)); }); });
if (less(w_72623, Value(0.5), 0)) {
(void)({ Value t158356 = get(S37_72618, NM(1029), SITE(106730)); Value t158357 = add(get(S37_72618, NM(113), SITE(106731)), x_72620); double t158358 = ({ double t158355 = (num(get(S37_72618, NM(138), SITE(106732))) - 1.0); (t158355 - (0.3 * num(e_72621))); }); Value t158359 = add(Value((num(get(S37_72618, NM(140), SITE(106733))) * 5.0)), e_72621); f2754(t158356, t158357, Value(t158358), t158359, made(SHAPE(4), {TX(70), Value(d_72622)})); });
} else {
(void)({ const Value t158360 = S37_72618; ({ const Value t158361[] = {x_72620, made(SHAPE(1820), {Value((1.0 + (0.3 * num(e_72621)))), Value(d_72622), Value((less(w_72623, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_72623, Value(0.8), 1) ? TX(68) : TX(70))}), add(Value(9.0), e_72621)}; invoke(t158360, NM(156), SITE(106734), t158361, uint32_t(3)); }); });
}
return undefined;
}
// bananas 75754
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72632 = c[0]; 
const Value t158391 = S37_72632; needObject(t158391); Value P15_72633 = get(t158391, NM(677), SITE(106746)); Value mat5_72634 = get(t158391, NM(269), SITE(106747));
(void)({ const Value t158392 = P15_72633; ({ const Value t158393[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_72632, NM(665), SITE(106748)), Value((num(get(S37_72632, NM(587), SITE(106749))) * 1.2))}; invoke(t158392, NM(275), SITE(106750), t158393, uint32_t(3)); }); });
(void)({ const Value t158394 = S37_72632; ({ const Value t158395[] = {Value(function(w11794, "", 0, {P15_72633, S37_72632, mat5_72634}, 2))}; invoke(t158394, NM(1077), SITE(106751), t158395, uint32_t(1)); }); });
(void)({ const Value t158396[] = {S37_72632, Value(0.4)}; call(G.seller_2470, undefined, t158396, uint32_t(2)); });
(void)({ const Value t158397[] = {S37_72632, listed({Value(2.4)})}; call(G.buyers_2471, undefined, t158397, uint32_t(2)); });
return undefined;
}
// Y 76243
double f11862(Value b_72850, Value y_72842, Value m3_72843) { 
return (num(y_72842) - (num(b_72850) * num(m3_72843)));
}
Value w11862(const Call& c) { (void)c; const Value y_72842 = c.fn->held_()[0]; const Value m3_72843 = c.fn->held_()[1]; return Value(f11862(c[0], y_72842, m3_72843)); }
// rice 76355
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value d_72918 = c[0]; Value t159235 = c[1]; if (t159235.undef()) t159235 = Value(0.0); Value shift_72919 = t159235; Value t159236 = c[2]; if (t159236.undef()) t159236 = Value(0.0); Value high4_72920 = t159236; 
Value a2_72921 = ({ Value t159237 = G.RICE2_2498; element(t159237, element(f2843(Value(((num(d_72918) - 9.0) - num(shift_72919))), high4_72920), 0.0)); }); Value b_72922 = ({ Value t159238 = G.RICE2_2498; element(t159238, element(f2843(Value((num(add(d_72918, Value(9.0))) - num(shift_72919))), high4_72920), 0.0)); }); Value m3_72923 = ({ const Value t159239 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159240[] = {Value(function(w11876, "", 1, {a2_72921, b_72922}, 2))}; invoke(t159239, NM(16), SITE(107267), t159240, uint32_t(1)); }); });
return listed({({ const Value t159241[] = {element(m3_72923, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_256, undefined, t159241, uint32_t(3)); }), ({ const Value t159242[] = {element(m3_72923, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_256, undefined, t159242, uint32_t(3)); }), ({ const Value t159243[] = {element(m3_72923, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_256, undefined, t159243, uint32_t(3)); })});
}
// treefern 78981
Value w12055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t162815[] = {Value(4.0), ({ const Value t162816[] = {G.treefern_2575}; call(G.mid3_2521, undefined, t162816, uint32_t(1)); })}; call(G.set7_2500, undefined, t162815, uint32_t(2)); });
}
// gable 79924
Value f12095(double a2_74567, double w_74568, double y_74569, double h4_74570, Value P15_74560, Value wall5_74562, double k_74559, Value beam2_74563, Value T5_74557, Value roof5_74564, Value K_74555, Value r_74558) { Globals& G = *now_; 
(void)({ const Value t163800 = P15_74560; ({ const Value t163801[] = {listed({listed({Value((a2_74567 - w_74568)), Value(y_74569)}), listed({Value((a2_74567 - w_74568)), Value((y_74569 + 3.2))}), listed({Value(a2_74567), Value(((y_74569 + 3.2) + h4_74570))}), listed({Value((a2_74567 + w_74568)), Value((y_74569 + 3.2))}), listed({Value((a2_74567 + w_74568)), Value(y_74569)})}), wall5_74562}; invoke(t163800, NM(274), SITE(110100), t163801, uint32_t(2)); }); });
if (!(k_74559 == 1.0)) {
(void)({ const Value t163802 = P15_74560; ({ const Value t163803[] = {listed({listed({listed({Value((a2_74567 - w_74568)), Value((y_74569 + 3.2))}), listed({Value((a2_74567 + w_74568)), Value((y_74569 + 3.2))})}), listed({listed({Value((a2_74567 - (w_74568 * 0.5))), Value(y_74569)}), listed({Value((a2_74567 - (w_74568 * 0.5))), Value(((y_74569 + 3.2) + (h4_74570 * 0.5)))})}), listed({listed({Value((a2_74567 + (w_74568 * 0.5))), Value(y_74569)}), listed({Value((a2_74567 + (w_74568 * 0.5))), Value(((y_74569 + 3.2) + (h4_74570 * 0.5)))})}), listed({listed({Value(a2_74567), Value((y_74569 + 3.2))}), listed({Value(a2_74567), Value(((y_74569 + 3.2) + h4_74570))})}), listed({listed({Value((a2_74567 - w_74568)), Value((y_74569 + 1.0))}), listed({Value((a2_74567 - (w_74568 * 0.5))), Value((y_74569 + 3.2))})}), listed({listed({Value((a2_74567 + w_74568)), Value((y_74569 + 1.0))}), listed({Value((a2_74567 + (w_74568 * 0.5))), Value((y_74569 + 3.2))})})}), beam2_74563, Value(Jmax(1.0, (0.18 * num(get(T5_74557, NM(264), SITE(110101))))))}; invoke(t163802, NM(275), SITE(110102), t163803, uint32_t(3)); }); });
}
(void)({ const Value t163804 = P15_74560; ({ const Value t163805[] = {listed({listed({listed({Value(((a2_74567 - w_74568) - 0.7)), Value((y_74569 + 2.6))}), listed({Value(a2_74567), Value(((y_74569 + 3.4) + h4_74570))}), listed({Value(((a2_74567 + w_74568) + 0.7)), Value((y_74569 + 2.6))})})}), roof5_74564, Value(Jmax(1.6, (0.5 * num(get(T5_74557, NM(264), SITE(110103))))))}; invoke(t163804, NM(275), SITE(110104), t163805, uint32_t(3)); }); });
(void)({ const Value t163806 = P15_74560; ({ const Value t163807[] = {Value((a2_74567 - 0.8)), Value((y_74569 + 0.8)), Value(1.6), Value(1.6), ({ const Value t163808[] = {K_74555, ({ const Value t163809[] = {Value(double(i32((30.0 + a2_74567)) | i32(0.0)))}; call(r_74558, undefined, t163809, uint32_t(1)); })}; call(G.pane3_2491, undefined, t163808, uint32_t(2)); })}; invoke(t163806, NM(112), SITE(110105), t163807, uint32_t(5)); }); });
return undefined;
}
// bandas 81746
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value K_75634 = c[0]; Value i_75635 = c[1]; Value T5_75636 = c[2]; 
const Value t166834 = T5_75636; needObject(t166834); Value r_75637 = get(t166834, NM(157), SITE(111909)); Value P15_75638 = ({ const Value t166835[] = {K_75634, T5_75636}; call(G.P02_2606, undefined, t166835, uint32_t(2)); }); Value th2_75639 = ({ const Value t166836 = T5_75636; ({ const Value t166837[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t166836, NM(269), SITE(111910), t166837, uint32_t(1)); }); });
for (Walk t166838(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t166838.next();) { Value a2_75640 = t166838.now();
(void)({ Value t166840 = add(get(i_75635, NM(78), SITE(111911)), a2_75640); Value t166841 = add(get(i_75635, NM(138), SITE(111912)), Value(2.0)); double t166842 = (9.0 + (4.0 * num(({ const Value t166839[] = {add(a2_75640, Value(40.0))}; call(r_75637, undefined, t166839, uint32_t(1)); })))); double t166843 = double(i32(num(a2_75640)) & i32(7.0)); f2750(K_75634, TX(2131), t166840, t166841, Value(t166842), Value(t166843), get(T5_75636, NM(269), SITE(111913)), undefined, undefined); });
}
{ double e_75641 = 0.0;
for (; (e_75641 < 4.0); (e_75641 = (e_75641 + 1.0))) {
{
double a2_75642 = ((-22.0) + (e_75641 * 13.6));
(void)({ const Value t166845 = P15_75638; ({ const Value t166846[] = {Value(a2_75642), Value(0.0), Value(6.0), Value(2.3), ({ const Value t166847 = T5_75636; ({ const Value t166848[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t166847, NM(269), SITE(111914), t166848, uint32_t(1)); }); })}; invoke(t166845, NM(112), SITE(111915), t166846, uint32_t(5)); }); });
(void)({ const Value t166849 = P15_75638; ({ const Value t166850[] = {Value((a2_75642 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t166851 = T5_75636; ({ const Value t166852[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t166851, NM(269), SITE(111916), t166852, uint32_t(1)); }); })}; invoke(t166849, NM(112), SITE(111917), t166850, uint32_t(5)); }); });
(void)({ const Value t166853 = P15_75638; ({ const Value t166854[] = {Value((a2_75642 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t166855[] = {K_75634, ({ const Value t166856[] = {Value((e_75641 + 10.0))}; call(r_75637, undefined, t166856, uint32_t(1)); }), G.OIL_2605}; call(G.pane3_2491, undefined, t166855, uint32_t(3)); })}; invoke(t166853, NM(112), SITE(111918), t166854, uint32_t(5)); }); });
(void)({ const Value t166857 = P15_75638; ({ const Value t166858[] = {listed({listed({Value((a2_75642 - 1.4)), Value(1.9)}), listed({Value((a2_75642 + 0.4)), Value(4.4)}), listed({Value((a2_75642 + 3.0)), Value(5.4)}), listed({Value((a2_75642 + 5.6)), Value(4.4)}), listed({Value((a2_75642 + 7.4)), Value(1.9)}), listed({Value((a2_75642 + 5.0)), Value(2.2)}), listed({Value((a2_75642 + 3.0)), Value(1.9)}), listed({Value((a2_75642 + 1.0)), Value(2.2)})}), th2_75639}; invoke(t166857, NM(274), SITE(111919), t166858, uint32_t(2)); }); });
}
} }
if (less(get(get(K_75634, NM(191), SITE(111920)), NM(223), SITE(111921)), Value(0.01), 1)) {
(void)({ const Value t166859[] = {K_75634, P15_75638, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2605, Value(1.0), Value(2.8)}; call(G.lampRow_2548, undefined, t166859, uint32_t(6)); });
}
return undefined;
}
// function 81953
Value w12260(const Call& c) { (void)c;   const double n3_75783 = num(c.fn->held_()[0]); const Value K_75777 = c.fn->held_()[1]; const Value q2_75778 = c.fn->held_()[2]; const double dir_75780 = num(c.fn->held_()[3]); const Value u_75781 = c.fn->held_()[4];   
{ double j_75784 = 0.0;
for (; (j_75784 < n3_75783); (j_75784 = (j_75784 + 1.0))) {
(void)({ const Value t167277 = K_75777; ({ const Value t167278[] = {((j_75784 == (n3_75783 - 1.0)) ? TX(1917) : TX(1260)), ({ Value t167279 = get(q2_75778, NM(78), SITE(112178)); add(t167279, Value((dir_75780 * (num(u_75781) - (j_75784 * 2.7))))); }), ({ Value t167280 = get(q2_75778, NM(138), SITE(112179)); add(t167280, Value((Jmod(j_75784, 3.0) * 0.9))); }), made(SHAPE(1855), {Value(dir_75780), Value(({ double t167281 = (num(u_75781) * 1.6); (t167281 + j_75784); })), ({ Value t167282 = get(K_75777, NM(153), SITE(112180)); add(t167282, Value(j_75784)); }), TX(7579), Value(double(i32(j_75784) & i32(3.0)))})}; invoke(t167277, NM(986), SITE(112181), t167278, uint32_t(4)); }); });
} }
(void)({ Value t167284 = ({ Value t167283 = get(q2_75778, NM(78), SITE(112182)); add(t167283, Value((dir_75780 * num(add(u_75781, Value(3.0)))))); }); Value t167285 = get(q2_75778, NM(138), SITE(112183)); Value t167286 = get(q2_75778, NM(140), SITE(112184)); f3025(K_75777, t167284, t167285, t167286, dir_75780, Value((num(u_75781) * 4.2))); });
(void)({ Value t167288 = ({ Value t167287 = get(q2_75778, NM(78), SITE(112185)); add(t167287, Value((dir_75780 * ((num(u_75781) - (n3_75783 * 2.7)) - 0.6)))); }); double t167289 = (num(get(q2_75778, NM(138), SITE(112186))) - 0.3); Value t167290 = add(get(q2_75778, NM(140), SITE(112187)), Value(1.0)); f3025(K_75777, t167288, Value(t167289), t167290, dir_75780, Value(((num(u_75781) * 4.2) + 1.0))); });
return undefined;
}
// hot2 82175
Value w12291(const Call& c) { (void)c;     Value e_75959 = c[0]; 
return Value(((less(get(e_75959, NM(223), SITE(112499)), Value(0.3), 0) && less(get(e_75959, NM(348), SITE(112500)), Value(22.0), 1)) && less(get(get(e_75959, NM(150), SITE(112501)), NM(519), SITE(112502)), Value(0.2), 0)));
}
// eve2 83974
Value w12428(const Call& c) { (void)c;     Value e_76379 = c[0]; 
return Value(less(get(e_76379, NM(223), SITE(112979)), Value(0.3), 1));
}
// watertank 86007
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K_77101 = c[0]; Value i_77102 = c[1]; Value T5_77103 = c[2]; 
Value P15_77104 = ({ const Value t170579[] = {K_77101, i_77102, T5_77103}; call(G.begin_2737, undefined, t170579, uint32_t(3)); }); Value q2_77105 = ({ const Value t170580 = T5_77103; ({ const Value t170581[] = {(truthy(double(i32(num(get(i_77102, NM(136), SITE(114060)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t170580, NM(269), SITE(114061), t170581, uint32_t(1)); }); }); const Value t170582 = K_77101; needObject(t170582); Value c2_77106 = get(t170582, NM(159), SITE(114062));
(void)({ const Value t170583 = P15_77104; ({ const Value t170584[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t170585 = T5_77103; ({ const Value t170586[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t170585, NM(269), SITE(114063), t170586, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_77104, NM(264), SITE(114064))))))}; invoke(t170583, NM(275), SITE(114065), t170584, uint32_t(3)); }); });
(void)({ const Value t170587 = P15_77104; ({ const Value t170588[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_77105}; invoke(t170587, NM(512), SITE(114066), t170588, uint32_t(2)); }); });
(void)({ const Value t170589 = P15_77104; ({ const Value t170590[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_77104, NM(268), SITE(114067)), Value(1.1)}; invoke(t170589, NM(275), SITE(114068), t170590, uint32_t(3)); }); });
(void)({ const Value t170591 = P15_77104; ({ const Value t170592[] = {({ const Value t170595 = ({ const Value t170594 = get(i_77102, NM(65), SITE(114069)); truthy(t170594) ? t170594 : ({ Value t170593 = listed({TX(8436), TX(8437), TX(8438)}); element(t170593, Jmod(num(get(i_77102, NM(136), SITE(114070))), 3.0)); }); }); invoke(t170595, NM(1598), SITE(114071), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t170596 = K_77101; ({ const Value t170597[] = {({ const Value t170598 = K_77101; ({ const Value t170599[] = {({ const Value t170600 = get(K_77101, NM(191), SITE(114072)); ({ const Value t170601[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t170600, NM(296), SITE(114073), t170601, uint32_t(1)); }); }), get(get(K_77101, NM(191), SITE(114074)), NM(79), SITE(114075)), Value(0.1)}; invoke(t170598, NM(263), SITE(114076), t170599, uint32_t(3)); }); })}; invoke(t170596, NM(262), SITE(114077), t170597, uint32_t(1)); }); })}; invoke(t170591, NM(39), SITE(114078), t170592, uint32_t(5)); }); });
if ((Jmod(num(get(i_77102, NM(136), SITE(114079))), 5.0) < 2.0)) {
{
(void)({ const Value t170602 = P15_77104; ({ const Value t170603[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t170604 = T5_77103; ({ const Value t170605[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t170604, NM(269), SITE(114080), t170605, uint32_t(1)); }); })}; invoke(t170602, NM(261), SITE(114081), t170603, uint32_t(4)); }); });
}
}
(void)({ const Value t170606[] = {K_77101, P15_77104, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77101, NM(153), SITE(114082))) * 1.9)))))}; call(G.lampRow_2548, undefined, t170606, uint32_t(5)); });
(void)({ c2_77106; undefined; });
return undefined;
}
// lev_ 86883
Value w12659(const Call& c) { (void)c;     Value K_77774 = c[0]; Value X_77775 = c[1]; 
return ({ Value t172574 = ({ const Value t172571 = ({ const Value t172570 = ({ Value t172563; t172563 = ({ const Value t172565 = get(({ Value t172564 = get(K_77774, NM(399), SITE(115366)); element(t172564, get(K_77774, NM(400), SITE(115367))); }), NM(447), SITE(115368)); if (t172565.none()) goto L172562; get(t172565, NM(448), SITE(115369)); }); L172562: t172563; }); truthy(t172570) ? t172570 : ({ Value t172567; t172567 = ({ const Value t172569 = get(({ Value t172568 = get(K_77774, NM(399), SITE(115370)); element(t172568, get(K_77774, NM(402), SITE(115371))); }), NM(447), SITE(115372)); if (t172569.none()) goto L172566; get(t172569, NM(448), SITE(115373)); }); L172566: t172567; }); }); truthy(t172571) ? t172571 : Value(0.0); }); add(t172574, Value(Jmax(0.0, (num(({ const Value t172572 = get(K_77774, NM(149), SITE(115374)); ({ const Value t172573[] = {X_77775}; invoke(t172572, NM(42), SITE(115375), t172573, uint32_t(1)); }); })) - 5.5)))); });
}
// function 87081
Value w12661(const Call& c) { (void)c;   const Value g_77777 = c.fn->held_()[0];   
return call(g_77777, undefined, nullptr, uint32_t(0));
}
// flat6 87360
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value X_77946 = c[0]; Value z_77947 = c[1]; Value base10_77948 = c[2]; Value k_77949 = c[3]; Value sd_77950 = c[4]; 
Value n3_77951 = ({ const Value t172912[] = {sd_77950, k_77949, X_77946, z_77947}; call(G.roll3_2812, undefined, t172912, uint32_t(4)); });
return Value(({ double t172915 = ({ double t172913 = (num(base10_77948) - 0.8); (t172913 + ((Jmin(num(z_77947), 1400.0) * 0.0008) * num(n3_77951))); }); (t172915 + (less(z_77947, Value(1500.0), 1) ? (3.0 + ({ double t172914 = (0.0009 * num(z_77947)); (t172914 * num(add(Value(1.0), n3_77951))); })) : 0.0)); }));
}
// grandhotel 88225
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K_78197 = c[0]; Value i_78198 = c[1]; Value T5_78199 = c[2]; 
Value P15_78200 = ({ const Value t173706[] = {K_78197, i_78198, T5_78199}; call(G.PT3_2802, undefined, t173706, uint32_t(3)); }); const Value t173707 = T5_78199; needObject(t173707); Value mat5_78201 = get(t173707, NM(269), SITE(115983)); Value wall5_78202 = ({ const Value t173708[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_78201, undefined, t173708, uint32_t(1)); }); Value tile_78203 = ({ const Value t173709[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_78201, undefined, t173709, uint32_t(1)); }); Value terra_78204 = ({ const Value t173710[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_78201, undefined, t173710, uint32_t(1)); }); Value dk_78205 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t173711 = P15_78200; ({ const Value t173712[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall5_78202}; invoke(t173711, NM(112), SITE(115984), t173712, uint32_t(5)); }); });
(void)({ const Value t173713 = P15_78200; ({ const Value t173714[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_78203}; invoke(t173713, NM(274), SITE(115985), t173714, uint32_t(2)); }); });
(void)({ const Value t173715[] = {K_78197, P15_78200, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_78205, Value(double(i32(num(get(i_78198, NM(136), SITE(115986)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2810, undefined, t173715, uint32_t(12)); });
{ double e_78206 = 0.0;
for (; (e_78206 < 17.0); (e_78206 = (e_78206 + 1.0))) {
{
double x_78207 = ((-40.0) + (e_78206 * 5.0));
if ((std::fabs(x_78207) < 7.0)) {
continue;
}
(void)({ const Value t173717 = P15_78200; ({ const Value t173718[] = {listed({listed({Value((x_78207 - 1.6)), Value(0.2)}), listed({Value((x_78207 - 1.6)), Value(2.6)}), listed({Value((x_78207 - 1.5)), Value(4.2), Value(x_78207), Value(4.3)}), listed({Value((x_78207 + 1.5)), Value(4.2), Value((x_78207 + 1.6)), Value(2.6)}), listed({Value((x_78207 + 1.6)), Value(0.2)})}), ({ const Value t173719 = K_78197; ({ const Value t173720[] = {({ const Value t173721 = K_78197; ({ const Value t173722[] = {({ const Value t173723 = get(K_78197, NM(191), SITE(115987)); ({ const Value t173724[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t173723, NM(296), SITE(115988), t173724, uint32_t(1)); }); }), G.WARM18_2794, Value((0.6 * num(get(get(K_78197, NM(191), SITE(115989)), NM(223), SITE(115990)))))}; invoke(t173721, NM(263), SITE(115991), t173722, uint32_t(3)); }); })}; invoke(t173719, NM(262), SITE(115992), t173720, uint32_t(1)); }); })}; invoke(t173717, NM(512), SITE(115993), t173718, uint32_t(2)); }); });
}
} }
(void)({ const Value t173725 = P15_78200; ({ const Value t173726[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_78204, Value(false)}; invoke(t173725, NM(112), SITE(115994), t173726, uint32_t(6)); }); });
(void)({ const Value t173727 = P15_78200; ({ const Value t173728[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall5_78202}; invoke(t173727, NM(112), SITE(115995), t173728, uint32_t(5)); }); });
(void)({ const Value t173729 = P15_78200; ({ const Value t173730[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_78204}; invoke(t173729, NM(512), SITE(115996), t173730, uint32_t(2)); }); });
(void)({ const Value t173731 = P15_78200; ({ const Value t173732[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t173733 = K_78197; ({ const Value t173734[] = {({ const Value t173735 = K_78197; ({ const Value t173736[] = {({ const Value t173737 = get(K_78197, NM(191), SITE(115997)); ({ const Value t173738[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t173737, NM(296), SITE(115998), t173738, uint32_t(1)); }); }), G.WARM18_2794, Value((0.75 * num(get(get(K_78197, NM(191), SITE(115999)), NM(223), SITE(116000)))))}; invoke(t173735, NM(263), SITE(116001), t173736, uint32_t(3)); }); })}; invoke(t173733, NM(262), SITE(116002), t173734, uint32_t(1)); }); })}; invoke(t173731, NM(512), SITE(116003), t173732, uint32_t(2)); }); });
(void)({ const Value t173739 = P15_78200; ({ const Value t173740[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_78203}; invoke(t173739, NM(512), SITE(116004), t173740, uint32_t(2)); }); });
(void)({ const Value t173741 = P15_78200; ({ const Value t173742[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall5_78202}; invoke(t173741, NM(112), SITE(116005), t173742, uint32_t(5)); }); });
(void)({ const Value t173743 = P15_78200; ({ const Value t173744[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_78203}; invoke(t173743, NM(274), SITE(116006), t173744, uint32_t(2)); }); });
for (Walk t173745(listed({Value((-1.0)), Value(1.0)})); t173745.next();) { Value d_78208 = t173745.now();
{
double x_78209 = (num(d_78208) * 17.0);
(void)({ const Value t173746 = P15_78200; ({ const Value t173747[] = {Value((x_78209 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall5_78202}; invoke(t173746, NM(112), SITE(116007), t173747, uint32_t(5)); }); });
(void)({ const Value t173748 = P15_78200; ({ const Value t173749[] = {Value((x_78209 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t173750[] = {K_78197, Value(0.1)}; call(G.dark2_2803, undefined, t173750, uint32_t(2)); }), Value(false)}; invoke(t173748, NM(112), SITE(116008), t173749, uint32_t(6)); }); });
{ double e_78210 = 0.0;
for (; (e_78210 < 5.0); (e_78210 = (e_78210 + 1.0))) {
(void)({ const Value t173752 = P15_78200; ({ const Value t173753[] = {Value((x_78209 - 0.8)), Value((6.0 + (e_78210 * 5.6))), Value(1.6), Value(2.6), ({ const Value t173754[] = {K_78197, ({ const Value t173755[] = {get(i_78198, NM(136), SITE(116009)), Value(e_78210), d_78208}; call(G.hash_259, undefined, t173755, uint32_t(3)); })}; call(G.pane3_2491, undefined, t173754, uint32_t(2)); }), Value(false)}; invoke(t173752, NM(112), SITE(116010), t173753, uint32_t(6)); }); });
} }
(void)({ const Value t173756 = P15_78200; ({ const Value t173757[] = {Value((x_78209 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_78204}; invoke(t173756, NM(112), SITE(116011), t173757, uint32_t(5)); }); });
(void)({ const Value t173758 = P15_78200; ({ const Value t173759[] = {listed({listed({Value((x_78209 - 1.8)), Value(34.4)}), listed({Value((x_78209 - 1.8)), Value(36.0)}), listed({Value(x_78209), Value(38.0), Value((x_78209 + 1.8)), Value(36.0)}), listed({Value((x_78209 + 1.8)), Value(34.4)})}), ({ const Value t173760[] = {K_78197, Value(0.3)}; call(G.pane3_2491, undefined, t173760, uint32_t(2)); })}; invoke(t173758, NM(512), SITE(116012), t173759, uint32_t(2)); }); });
(void)({ const Value t173761 = P15_78200; ({ const Value t173762[] = {listed({listed({Value((x_78209 - 3.8)), Value(38.0)}), listed({Value((x_78209 - 1.6)), Value(43.0)}), listed({Value(x_78209), Value(48.6)}), listed({Value((x_78209 + 1.6)), Value(43.0)}), listed({Value((x_78209 + 3.8)), Value(38.0)})}), tile_78203}; invoke(t173761, NM(274), SITE(116013), t173762, uint32_t(2)); }); });
(void)({ const Value t173763 = P15_78200; ({ const Value t173764[] = {listed({listed({listed({Value(x_78209), Value(48.6)}), listed({Value(x_78209), Value(50.6)})})}), ({ const Value t173765[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_78201, undefined, t173765, uint32_t(1)); }), Value(1.1)}; invoke(t173763, NM(275), SITE(116014), t173764, uint32_t(3)); }); });
}
}
if (less(get(get(K_78197, NM(191), SITE(116015)), NM(223), SITE(116016)), Value(0.01), 1)) {
for (Walk t173766(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t173766.next();) { Value x_78211 = t173766.now();
(void)({ const Value t173767[] = {K_78197, ({ const Value t173768 = P15_78200; ({ const Value t173769[] = {x_78211}; invoke(t173768, NM(113), SITE(116017), t173769, uint32_t(1)); }); }), ({ const Value t173770 = P15_78200; ({ const Value t173771[] = {Value(34.0)}; invoke(t173770, NM(270), SITE(116018), t173771, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78200, NM(264), SITE(116019))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_78197, NM(191), SITE(116020)), NM(223), SITE(116021)))))}; call(G.glow3_2493, undefined, t173767, uint32_t(6)); });
}
}
for (Walk t173772(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t173772.next();) { Value x_78212 = t173772.now();
(void)({ double t173775 = double(i32(num(add(get(i_78198, NM(136), SITE(116022)), x_78212))) & i32(1023.0)); Value t173776 = ({ const Value t173773 = T5_78199; ({ const Value t173774[] = {G.LEAF2_2797}; invoke(t173773, NM(269), SITE(116023), t173774, uint32_t(1)); }); }); f3055(K_78197, P15_78200, x_78212, Value(12.0), Value(t173775), t173776, (truthy(double(i32(num(x_78212)) & i32(4.0))) ? TX(2132) : TX(2142))); });
}
(void)({ const Value t173777[] = {K_78197, P15_78200, ({ const Value t173778 = global(NM(174), SITE(116024)); ({ const Value t173779[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12733, "", 2, {}, 2))}; invoke(t173778, NM(130), SITE(116025), t173779, uint32_t(2)); }); }), G.WARM18_2794, Value(1.0), Value(2.0)}; call(G.lampRow_2548, undefined, t173777, uint32_t(6)); });
return undefined;
}
// springpool 88465
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value K_78350 = c[0]; Value i_78351 = c[1]; Value T5_78352 = c[2]; 
const Value t174239 = K_78350; needObject(t174239); Value c2_78353 = get(t174239, NM(159), SITE(116263)); Value L3_78354 = get(t174239, NM(191), SITE(116264)); Value css12_78355 = get(t174239, NM(262), SITE(116265)); Value mixc17_78356 = get(t174239, NM(263), SITE(116266)); const Value t174240 = T5_78352; needObject(t174240); Value r_78357 = get(t174240, NM(157), SITE(116267)); Value X_78358 = get(i_78351, NM(78), SITE(116268)); double zf_78359 = 122.0; double zn_78360 = 58.0; Value sd_78361 = get(get(K_78350, NM(149), SITE(116269)), NM(136), SITE(116270)); Value H6_78362 = ({ const Value t174241[] = {K_78350, X_78358}; call(G.levOf_2830, undefined, t174241, uint32_t(2)); }); Value at15_78363 = Value(function(w12752, "at15", 2, {K_78350, X_78358, H6_78362}, 2));
Value y02_78366 = element(({ const Value t174242[] = {Value(0.0), Value(zf_78359)}; call(at15_78363, undefined, t174242, uint32_t(2)); }), 1.0); Value y12_78367 = element(({ const Value t174243[] = {Value(0.0), Value(zn_78360)}; call(at15_78363, undefined, t174243, uint32_t(2)); }), 1.0); Value sky2_78368 = (truthy(get(L3_78354, NM(346), SITE(116274))) ? ({ const Value t174244[] = {get(L3_78354, NM(302), SITE(116271)), get(L3_78354, NM(13), SITE(116272)), Value(0.3)}; call(mixc17_78356, undefined, t174244, uint32_t(3)); }) : get(L3_78354, NM(302), SITE(116273)));
(void)f12754(1.06, c2_78353, at15_78363, sd_78361, i_78351, zn_78360, zf_78359);
(void)({ const Value t174247 = ({ const Value t174245 = T5_78352; ({ const Value t174246[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t174245, NM(269), SITE(116275), t174246, uint32_t(1)); }); }); set(c2_78353, NM(27), t174247, SITE(116276)); t174247; });
(void)({ const Value t174248 = c2_78353; invoke(t174248, NM(181), SITE(116277), nullptr, uint32_t(0)); });
(void)f12754(1.0, c2_78353, at15_78363, sd_78361, i_78351, zn_78360, zf_78359);
Value g_78369 = ({ const Value t174249 = c2_78353; ({ const Value t174250[] = {Value(0.0), y02_78366, Value(0.0), y12_78367}; invoke(t174249, NM(294), SITE(116278), t174250, uint32_t(4)); }); });
(void)({ const Value t174251 = g_78369; ({ const Value t174252[] = {Value(0.0), ({ const Value t174253[] = {({ const Value t174254[] = {({ const Value t174255[] = {({ const Value t174256 = L3_78354; ({ const Value t174257[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t174256, NM(296), SITE(116279), t174257, uint32_t(1)); }); }), sky2_78368, Value(0.22)}; call(mixc17_78356, undefined, t174255, uint32_t(3)); }), get(L3_78354, NM(79), SITE(116280)), Value(0.12)}; call(mixc17_78356, undefined, t174254, uint32_t(3)); })}; call(css12_78355, undefined, t174253, uint32_t(1)); })}; invoke(t174251, NM(45), SITE(116281), t174252, uint32_t(2)); }); });
(void)({ const Value t174258 = g_78369; ({ const Value t174259[] = {Value(1.0), ({ const Value t174260[] = {({ const Value t174261[] = {({ const Value t174262 = L3_78354; ({ const Value t174263[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t174262, NM(296), SITE(116282), t174263, uint32_t(1)); }); }), sky2_78368, Value(0.14)}; call(mixc17_78356, undefined, t174261, uint32_t(3)); })}; call(css12_78355, undefined, t174260, uint32_t(1)); })}; invoke(t174258, NM(45), SITE(116283), t174259, uint32_t(2)); }); });
(void)({ const Value t174264 = g_78369; set(c2_78353, NM(27), t174264, SITE(116284)); t174264; });
(void)({ const Value t174265 = c2_78353; invoke(t174265, NM(181), SITE(116285), nullptr, uint32_t(0)); });
const Value t174267 = listOf(({ const Value t174266[] = {Value(4.0), Value(88.0)}; call(at15_78363, undefined, t174266, uint32_t(2)); })); Value cx_78370 = element(t174267, 0.0); Value cy_78371 = element(t174267, 1.0); double m3_78372 = ({ Value t174268 = get(K_78350, NM(201), SITE(116286)); (num(t174268) / num(add(Value(88.0), get(K_78350, NM(313), SITE(116287))))); });
for (Walk t174269(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t174269.next();) { const Value t174270 = listOf(t174269.now()); Value k_78382 = element(t174270, 0.0); Value q2_78383 = element(t174270, 1.0); Value a2_78384 = element(t174270, 2.0);
{
(void)({ const Value t174271 = c2_78353; invoke(t174271, NM(179), SITE(116288), nullptr, uint32_t(0)); });
(void)({ const Value t174272 = c2_78353; ({ const Value t174273[] = {cx_78370, cy_78371, Value(((25.0 * num(k_78382)) * m3_78372)), Value(((({ double t174274 = ((4.6 * num(k_78382)) * m3_78372); (t174274 * (num(y12_78367) - num(y02_78366))); }) / (30.0 * m3_78372)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t174272, NM(180), SITE(116289), t174273, uint32_t(7)); }); });
(void)({ const Value t174279 = ({ const Value t174275[] = {({ const Value t174276[] = {({ const Value t174277 = L3_78354; ({ const Value t174278[] = {q2_78383}; invoke(t174277, NM(296), SITE(116290), t174278, uint32_t(1)); }); }), get(L3_78354, NM(79), SITE(116291)), Value(0.1)}; call(mixc17_78356, undefined, t174276, uint32_t(3)); }), a2_78384}; call(css12_78355, undefined, t174275, uint32_t(2)); }); set(c2_78353, NM(27), t174279, SITE(116292)); t174279; });
(void)({ const Value t174280 = c2_78353; invoke(t174280, NM(181), SITE(116293), nullptr, uint32_t(0)); });
}
}
{ double e_78385 = 0.0;
for (; (e_78385 < 7.0); (e_78385 = (e_78385 + 1.0))) {
{
const Value t174286 = listOf(({ const Value t174282[] = {Value(((num(({ const Value t174283[] = {Value(e_78385)}; call(r_78357, undefined, t174283, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t174284[] = {Value((zn_78360 + 12.0)), Value((zf_78359 - 16.0)), ({ const Value t174285[] = {Value((e_78385 + 10.0))}; call(r_78357, undefined, t174285, uint32_t(1)); })}; call(G.mix3_256, undefined, t174284, uint32_t(3)); })}; call(at15_78363, undefined, t174282, uint32_t(2)); })); Value px3_78386 = element(t174286, 0.0); Value py2_78387 = element(t174286, 1.0);
(void)({ const Value t174289 = ({ const Value t174287[] = {({ const Value t174288[] = {get(L3_78354, NM(49), SITE(116294)), G.WHITE17_2793, Value((0.5 * num(get(L3_78354, NM(292), SITE(116295)))))}; call(mixc17_78356, undefined, t174288, uint32_t(3)); }), Value(((0.3 * num(get(L3_78354, NM(292), SITE(116296)))) + 0.05))}; call(css12_78355, undefined, t174287, uint32_t(2)); }); set(c2_78353, NM(27), t174289, SITE(116297)); t174289; });
(void)({ const Value t174290 = c2_78353; ({ const Value t174291[] = {add(px3_78386, Value((2.0 * std::sin(({ double t174292 = (num(get(K_78350, NM(153), SITE(116298))) * 0.7); (t174292 + e_78385); }))))), py2_78387, Value((9.0 + (9.0 * num(({ const Value t174293[] = {Value((e_78385 + 20.0))}; call(r_78357, undefined, t174293, uint32_t(1)); }))))), Value(0.9)}; invoke(t174290, NM(46), SITE(116299), t174291, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t174296 = (less(({ const Value t174294[] = {K_78350}; call(G.doyOf2_2804, undefined, t174294, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t174295[] = {K_78350}; call(G.doyOf2_2804, undefined, t174295, uint32_t(1)); }), Value(320.0), 1)); t174296 ? Value(t174296) : Value(double(i32(num(get(i_78351, NM(136), SITE(116300)))) & i32(1.0))); }))) {
{ double e_78388 = 0.0;
for (; (e_78388 < 3.0); (e_78388 = (e_78388 + 1.0))) {
{
double z_78389 = (74.0 + (e_78388 * 13.0)); const Value t174301 = listOf(({ const Value t174298[] = {({ Value t174300 = get(K_78350, NM(153), SITE(116301)); add(t174300, Value((num(({ const Value t174299[] = {Value((30.0 + e_78388))}; call(r_78357, undefined, t174299, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2770, undefined, t174298, uint32_t(3)); })); Value u_78390 = element(t174301, 0.0); Value dir_78391 = element(t174301, 1.0); const Value t174303 = listOf(({ const Value t174302[] = {add(Value(((-8.0) + (e_78388 * 11.0))), u_78390), Value(z_78389)}; call(at15_78363, undefined, t174302, uint32_t(2)); })); Value x_78392 = element(t174303, 0.0); Value y_78393 = element(t174303, 1.0);
(void)({ double t174305 = ({ Value t174304 = get(K_78350, NM(201), SITE(116302)); (num(t174304) / num(add(Value(z_78389), get(K_78350, NM(313), SITE(116303))))); }); f3130(K_78350, x_78392, y_78393, t174305, dir_78391, (1.0 - (0.28 * double((e_78388 == 2.0)))), T5_78352); });
}
} }
}
Value P15_78373 = ({ Arr* t174306 = array(4); t174306->push(K_78350); spread(t174306, ({ const Value t174307[] = {Value(26.0), Value(70.0)}; call(at15_78363, undefined, t174307, uint32_t(2)); })); t174306->push(Value(({ Value t174308 = get(K_78350, NM(201), SITE(116304)); (num(t174308) / num(add(Value(70.0), get(K_78350, NM(313), SITE(116305))))); }))); t174306->push(get(T5_78352, NM(49), SITE(116306))); const Value t174306r = call(G.pen5_2492, undefined, t174306->a, uint32_t(t174306->n)); keep(t174306); t174306r; });
(void)({ const Value t174309 = P15_78373; ({ const Value t174310[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t174311 = T5_78352; ({ const Value t174312[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t174311, NM(269), SITE(116307), t174312, uint32_t(1)); }); })}; invoke(t174309, NM(112), SITE(116308), t174310, uint32_t(5)); }); });
(void)({ const Value t174313 = P15_78373; ({ const Value t174314[] = {({ Arr* t174315 = array(5); t174315->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t174315->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t174315->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t174315, ({ const Value t174316[] = {P15_78373, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2841, undefined, t174316, uint32_t(6)); })); t174315->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t174315}; }), ({ const Value t174317 = T5_78352; ({ const Value t174318[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t174317, NM(269), SITE(116309), t174318, uint32_t(1)); }); }), Value(1.2)}; invoke(t174313, NM(275), SITE(116310), t174314, uint32_t(3)); }); });
if (truthy(({ const Value t174319[] = {K_78350}; call(G.day13_2806, undefined, t174319, uint32_t(1)); }))) {
{
{ double e_78394 = 0.0;
for (; (e_78394 < 4.0); (e_78394 = (e_78394 + 1.0))) {
(void)({ const Value t174321[] = {K_78350, P15_78373, Value(((-4.0) + (e_78394 * 2.7))), Value(0.7), ({ const Value t174322 = T5_78352; ({ const Value t174323[] = {({ Value t174325 = G.SHADE_2733; element(t174325, Jmod(num(({ double t174324 = e_78394; add(Value(t174324), get(i_78351, NM(136), SITE(116311))); })), 6.0)); })}; invoke(t174322, NM(269), SITE(116312), t174323, uint32_t(1)); }); }), ({ const Value t174326 = T5_78352; ({ const Value t174327[] = {({ Value t174328 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t174328, double(i32(e_78394) & i32(1.0))); })}; invoke(t174326, NM(269), SITE(116313), t174327, uint32_t(1)); }); }), Value(double(i32(e_78394) & i32(1.0)))}; call(G.body_2811, undefined, t174321, uint32_t(7)); });
} }
{ double e_78395 = 0.0;
for (; (e_78395 < 5.0); (e_78395 = (e_78395 + 1.0))) {
{
double z_78396 = (68.0 + (e_78395 * 8.0)); const Value t174333 = listOf(({ const Value t174330[] = {Value(({ double t174332 = ((-28.0) + (e_78395 * 9.0)); (t174332 + (2.0 * std::sin(({ double t174331 = (num(get(K_78350, NM(153), SITE(116314))) * 0.3); (t174331 + e_78395); })))); })), Value(z_78396)}; call(at15_78363, undefined, t174330, uint32_t(2)); })); Value x_78397 = element(t174333, 0.0); Value y_78398 = element(t174333, 1.0); double q2_78399 = ({ Value t174334 = get(K_78350, NM(201), SITE(116315)); (num(t174334) / num(add(Value(z_78396), get(K_78350, NM(313), SITE(116316))))); });
(void)({ const Value t174337 = ({ const Value t174335 = T5_78352; ({ const Value t174336[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t174335, NM(269), SITE(116317), t174336, uint32_t(1)); }); }); set(c2_78353, NM(27), t174337, SITE(116318)); t174337; });
(void)({ const Value t174338 = c2_78353; invoke(t174338, NM(179), SITE(116319), nullptr, uint32_t(0)); });
(void)({ const Value t174339 = c2_78353; ({ const Value t174340[] = {x_78397, Value((num(y_78398) - (0.2 * q2_78399))), Value((0.17 * q2_78399)), Value(0.0), Value(G.TAU44_2792)}; invoke(t174339, NM(195), SITE(116320), t174340, uint32_t(5)); }); });
(void)({ const Value t174341 = c2_78353; invoke(t174341, NM(181), SITE(116321), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_78395) & i32(1.0)))) {
{
(void)({ const Value t174345 = ({ const Value t174342 = T5_78352; ({ const Value t174343[] = {({ Value t174344 = G.SHADE_2733; element(t174344, Jmod(e_78395, 6.0)); })}; invoke(t174342, NM(269), SITE(116322), t174343, uint32_t(1)); }); }); set(c2_78353, NM(27), t174345, SITE(116323)); t174345; });
(void)({ const Value t174346 = c2_78353; invoke(t174346, NM(179), SITE(116324), nullptr, uint32_t(0)); });
(void)({ const Value t174347 = c2_78353; ({ const Value t174348[] = {add(x_78397, Value((0.8 * q2_78399))), y_78398, Value((0.62 * q2_78399)), Value((0.16 * q2_78399)), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t174347, NM(180), SITE(116325), t174348, uint32_t(7)); }); });
(void)({ const Value t174349 = c2_78353; invoke(t174349, NM(181), SITE(116326), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// oakcamp 88538
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value K_78417 = c[0]; Value i_78418 = c[1]; Value T5_78419 = c[2]; 
Value P15_78420 = ({ const Value t174425[] = {K_78417, T5_78419}; call(G.P04_2801, undefined, t174425, uint32_t(2)); }); const Value t174426 = T5_78419; needObject(t174426); Value mat5_78421 = get(t174426, NM(269), SITE(116361)); Value r_78422 = get(t174426, NM(157), SITE(116362));
for (Walk t174427(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t174427.next();) { const Value t174428 = listOf(t174427.now()); Value x_78424 = element(t174428, 0.0); Value h4_78425 = element(t174428, 1.0);
(void)({ double t174430 = double(i32(num(add(get(i_78418, NM(136), SITE(116363)), x_78424))) & i32(1023.0)); f3055(K_78417, P15_78420, x_78424, h4_78425, Value(t174430), ({ const Value t174429[] = {G.OAK_2798}; call(mat5_78421, undefined, t174429, uint32_t(1)); }), TX(2133)); });
}
(void)({ const Value t174431 = P15_78420; ({ const Value t174432[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t174433[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_78421, undefined, t174433, uint32_t(1)); })}; invoke(t174431, NM(512), SITE(116364), t174432, uint32_t(2)); }); });
for (Walk t174434(listed({Value((-15.6)), Value((-11.0))})); t174434.next();) { Value x_78426 = t174434.now();
(void)({ const Value t174435 = P15_78420; ({ const Value t174436[] = {x_78426, Value(1.6), Value(2.0), Value(0.9), ({ const Value t174437[] = {K_78417, ({ const Value t174438[] = {add(x_78426, Value(20.0))}; call(r_78422, undefined, t174438, uint32_t(1)); })}; call(G.pane3_2491, undefined, t174437, uint32_t(2)); })}; invoke(t174435, NM(112), SITE(116365), t174436, uint32_t(5)); }); });
}
(void)({ const Value t174439 = P15_78420; ({ const Value t174440[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t174441[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_78421, undefined, t174441, uint32_t(1)); })}; invoke(t174439, NM(112), SITE(116366), t174440, uint32_t(5)); }); });
(void)({ const Value t174442 = P15_78420; ({ const Value t174443[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t174444[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78421, undefined, t174444, uint32_t(1)); })}; invoke(t174442, NM(261), SITE(116367), t174443, uint32_t(4)); }); });
(void)({ const Value t174445 = P15_78420; ({ const Value t174446[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t174447[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78421, undefined, t174447, uint32_t(1)); })}; invoke(t174445, NM(274), SITE(116368), t174446, uint32_t(2)); }); });
for (Walk t174448(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t174448.next();) { const Value t174449 = listOf(t174448.now()); Value x_78427 = element(t174449, 0.0); Value q2_78428 = element(t174449, 1.0);
{
(void)({ const Value t174450 = P15_78420; ({ const Value t174451[] = {listed({listed({Value((num(x_78427) - 2.2)), Value(0.0)}), listed({Value((num(x_78427) - 1.6)), Value(1.8), x_78427, Value(2.0)}), listed({add(x_78427, Value(1.6)), Value(1.8), add(x_78427, Value(2.2)), Value(0.0)})}), ({ const Value t174452[] = {q2_78428}; call(mat5_78421, undefined, t174452, uint32_t(1)); })}; invoke(t174450, NM(512), SITE(116369), t174451, uint32_t(2)); }); });
(void)({ const Value t174453 = P15_78420; ({ const Value t174454[] = {listed({listed({Value((num(x_78427) - 0.6)), Value(0.0)}), listed({x_78427, Value(1.5)}), listed({add(x_78427, Value(0.6)), Value(0.0)})}), ({ const Value t174455[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_78421, undefined, t174455, uint32_t(1)); })}; invoke(t174453, NM(274), SITE(116370), t174454, uint32_t(2)); }); });
if ((less(get(get(K_78417, NM(191), SITE(116371)), NM(223), SITE(116372)), Value(0.02), 1) && less(({ const Value t174456[] = {x_78427}; call(r_78422, undefined, t174456, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t174457[] = {K_78417, ({ const Value t174458 = P15_78420; ({ const Value t174459[] = {x_78427}; invoke(t174458, NM(113), SITE(116373), t174459, uint32_t(1)); }); }), ({ const Value t174460 = P15_78420; ({ const Value t174461[] = {Value(0.9)}; invoke(t174460, NM(270), SITE(116374), t174461, uint32_t(1)); }); }), Value((2.6 * num(get(P15_78420, NM(264), SITE(116375))))), G.WARM18_2794, Value((0.4 * num(get(get(K_78417, NM(191), SITE(116376)), NM(223), SITE(116377)))))}; call(G.glow3_2493, undefined, t174457, uint32_t(6)); });
}
}
}
(void)({ const Value t174462 = P15_78420; ({ const Value t174463[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t174464[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_78421, undefined, t174464, uint32_t(1)); })}; invoke(t174462, NM(274), SITE(116378), t174463, uint32_t(2)); }); });
Value n3_78423 = get(get(K_78417, NM(191), SITE(116379)), NM(223), SITE(116380));
if (less(n3_78423, Value(0.1), 1)) {
{
{ double e_78429 = 0.0;
for (; (e_78429 < 5.0); (e_78429 = (e_78429 + 1.0))) {
{
double h4_78430 = (1.0 + (0.5 * std::sin(({ double t174466 = (num(get(K_78417, NM(153), SITE(116381))) * 9.0); (t174466 + (e_78429 * 2.0)); }))));
(void)({ const Value t174467 = P15_78420; ({ const Value t174468[] = {listed({listed({Value(((-1.4) + (e_78429 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_78429 * 0.4))), Value(h4_78430)}), listed({Value(((-0.9) + (e_78429 * 0.4))), Value(0.0)})}), ({ const Value t174469 = K_78417; ({ const Value t174470[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_78429))), Value(80.0)}), Value(0.9)}; invoke(t174469, NM(262), SITE(116382), t174470, uint32_t(2)); }); }), Value(false)}; invoke(t174467, NM(274), SITE(116383), t174468, uint32_t(3)); }); });
}
} }
(void)({ const Value t174471[] = {K_78417, ({ const Value t174472 = P15_78420; ({ const Value t174473[] = {Value((-0.4))}; invoke(t174472, NM(113), SITE(116384), t174473, uint32_t(1)); }); }), ({ const Value t174474 = P15_78420; ({ const Value t174475[] = {Value(0.7)}; invoke(t174474, NM(270), SITE(116385), t174475, uint32_t(1)); }); }), Value((7.0 * num(get(P15_78420, NM(264), SITE(116386))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_78423)))}; call(G.glow3_2493, undefined, t174471, uint32_t(6)); });
}
}
{ double e_78431 = 0.0;
for (; (e_78431 < 4.0); (e_78431 = (e_78431 + 1.0))) {
(void)({ const Value t174477 = K_78417; ({ const Value t174478[] = {Value(({ double t174480 = ({ double t174479 = (num(get(i_78418, NM(78), SITE(116387))) - 4.0); (t174479 + (e_78431 * 2.4)); }); (t174480 + ((e_78431 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_78418, NM(138), SITE(116388))) - 1.0)), ({ Obj* t174481 = object(5); copyInto(t174481, ({ const Value t174482 = K_78417; ({ const Value t174483[] = {({ Value t174484 = get(i_78418, NM(136), SITE(116389)); add(t174484, Value(e_78431)); })}; invoke(t174482, NM(378), SITE(116390), t174483, uint32_t(1)); }); })); t174481->put(NM(143), TX(969)); t174481->put(NM(581), TX(2064)); t174481->put(NM(144), Value(((e_78431 > 1.0) ? (-1.0) : 1.0))); t174481->put(NM(58), ((e_78431 == 1.0) ? TX(717) : ({ 0.0; undefined; }))); Value{t174481}; })}; invoke(t174477, NM(156), SITE(116391), t174478, uint32_t(3)); }); });
} }
return undefined;
}
// function 88863
Value w12792(const Call& c) { (void)c;     Value __78659 = c[0]; Value e_78660 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_78660)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_78660) * 8.0)))}), listed({Value((truthy(double(i32(num(e_78660)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_78660) * 8.0)))})});
}
// function 89623
Value w12875(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79113 = c.fn->held_()[0]; const Value sd_79114 = c.fn->held_()[1];  Value b_79116 = c[0]; Value X02_79117 = c[1]; 
if (truthy(({ const Value t176549 = ({ const Value t176547 = ({ const Value t176545 = ({ const Value t176543[] = {K_79113, add(X02_79117, Value(72.0))}; call(G.isCity_2860, undefined, t176543, uint32_t(2)); }); !truthy(t176545) ? t176545 : ({ const Value t176544[] = {K_79113, add(X02_79117, Value(72.0)), Value(150.0)}; call(G.inTown_2859, undefined, t176544, uint32_t(3)); }); }); !truthy(t176547) ? t176547 : Value(equal(({ const Value t176546[] = {sd_79114, b_79116}; call(G.kindOf5_2858, undefined, t176546, uint32_t(2)); }), TX(8561))); }); !truthy(t176549) ? t176549 : ({ const Value t176548[] = {K_79113, add(X02_79117, Value(72.0)), Value(40.0)}; call(G.free_2862, undefined, t176548, uint32_t(3)); }); }))) {
(void)f3133(K_79113, b_79116);
}
return undefined;
}
// function 90449
Value w12939(const Call& c) { (void)c;     Value e_79252 = c[0]; 
return Value(less(get(get(e_79252, NM(150), SITE(117674)), NM(133), SITE(117675)), Value(0.3), 0));
}
// massifAt 91067
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value w_79433 = c[0]; Value X_79434 = c[1]; 
double q2_79435 = 0.0;
for (Walk t177052(listed({X_79434, Value((num(X_79434) - 1500.0)), add(X_79434, Value(1500.0))})); t177052.next();) { Value s2_79436 = t177052.now();
{
Value t_79437 = get(({ const Value t177053[] = {w_79433, s2_79436}; call(G.chapter_2922, undefined, t177053, uint32_t(2)); }), NM(913), SITE(117903));
if (truthy(t_79437)) {
(void)(q2_79435 = ({ double t177057 = q2_79435; Jmax(t177057, ({ Value t177056 = ({ const Value t177054[] = {X_79434, Value((num(get(t_79437, NM(78), SITE(117904))) - 1500.0)), add(get(t_79437, NM(78), SITE(117905)), Value(60.0))}; call(G.ease_258, undefined, t177054, uint32_t(3)); }); (num(t177056) * num(({ const Value t177055[] = {Value((num(add(get(t_79437, NM(76), SITE(117906)), Value(1500.0))) - num(X_79434))), Value(0.0), Value(1560.0)}; call(G.ease_258, undefined, t177055, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_79435);
}
// r 91337
Value f13022(double i_79580, Value sd_79577) { Globals& G = *now_; 
return ({ const Value t177317[] = {sd_79577, Value(3.0), Value(i_79580)}; call(G.hash_259, undefined, t177317, uint32_t(3)); });
}
// sun 92235
Value w13131(const Call& c) { (void)c;     Value E2_80146 = c[0]; 
(void)({ const Value t178611 = E2_80146; ({ const Value t178612[] = {TX(1149), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_80146, NM(140), SITE(118695)))), 3.0))}; invoke(t178611, NM(476), SITE(118696), t178612, uint32_t(6)); }); });
if ((!truthy(get(E2_80146, NM(292), SITE(118697))) || less(get(E2_80146, NM(963), SITE(118698)), Value(0.3), 0))) {
return undefined;
}
for (Walk t178613(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t178613.next();) { const Value t178614 = listOf(t178613.now()); Value k_80147 = element(t178614, 0.0); Value x_80148 = element(t178614, 1.0);
{
(void)({ const Value t178615 = get(E2_80146, NM(677), SITE(118699)); ({ const Value t178616[] = {Value((num(x_80148) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t178617 = E2_80146; ({ const Value t178618[] = {({ Value t178619 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t178619, ((Jmod(num(add(k_80147, get(E2_80146, NM(140), SITE(118701)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_80147, get(E2_80146, NM(140), SITE(118700)))), 3.0))); })}; invoke(t178617, NM(193), SITE(118702), t178618, uint32_t(1)); }); }), Value(false)}; invoke(t178615, NM(112), SITE(118703), t178616, uint32_t(6)); }); });
(void)({ const Value t178620 = E2_80146; ({ const Value t178621[] = {k_80147, x_80148, made(SHAPE(1920), {(truthy(double(i32(num(k_80147)) & i32(1.0))) ? TX(1046) : TX(1030)), Value(1.0), Value(1.0), Value(1.0), ({ Value t178622 = listed({TX(2214), TX(8686), TX(6948)}); element(t178622, Jmod(std::fabs(num(get(E2_80146, NM(140), SITE(118704)))), 3.0)); }), ({ Value t178623 = listed({TX(2214), TX(8686), TX(6948)}); element(t178623, Jmod(std::fabs(num(add(get(E2_80146, NM(140), SITE(118705)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_80147)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t178620, NM(949), SITE(118706), t178621, uint32_t(3)); }); });
}
}
return undefined;
}
// round7 94208
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80370 = c[0]; Value r_80371 = c[1]; 
(void)({ const Value t178992 = c2_80370; invoke(t178992, NM(179), SITE(118989), nullptr, uint32_t(0)); });
(void)({ const Value t178993 = c2_80370; ({ const Value t178994[] = {Value(0.0), Value(0.0), r_80371, Value(0.0), Value(G.TAU49_3043)}; invoke(t178993, NM(195), SITE(118990), t178994, uint32_t(5)); }); });
return undefined;
}
// bright2 95746
Value w13303(const Call& c) { (void)c;     Value L3_80808 = c[0]; Value k_80809 = c[1]; 
return (less(get(L3_80808, NM(223), SITE(119660)), k_80809, 3) ? L3_80808 : ({ const Value t180176 = global(NM(51), SITE(119658)); ({ const Value t180177[] = {L3_80808, made(SHAPE(1941), {made(SHAPE(1942), {k_80809})})}; invoke(t180176, NM(1522), SITE(119659), t180177, uint32_t(2)); }); }));
}
// f3 96545
Value f13355(Value q2_81084, Value T5_81082) { 
return ({ const Value t180929 = T5_81082; ({ const Value t180930[] = {q2_81084}; invoke(t180929, NM(269), SITE(120081), t180930, uint32_t(1)); }); });
}
Value w13355(const Call& c) { (void)c; const Value T5_81082 = c.fn->held_()[0]; return Value(f13355(c[0], T5_81082)); }
// function 96867
Value w13385(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81302 = c.fn->held_()[0]; const Value sd_81301 = c.fn->held_()[1]; const Value k_81303 = c.fn->held_()[2];  Value __81304 = c[0]; Value e_81305 = c[1]; 
double a2_81306 = ({ double t181550 = (num(e_81305) / num(n3_81302)); (t181550 * G.TAU53_3146); }); double r_81307 = (0.78 + (0.34 * num(({ const Value t181551[] = {sd_81301, e_81305, k_81303}; call(G.hash_259, undefined, t181551, uint32_t(3)); }))));
return listed({Value((std::cos(a2_81306) * r_81307)), Value(((std::sin(a2_81306) * r_81307) * 0.86))});
}
// newyear 97504
Value w13447(const Call& c) { (void)c;     Value d_81559 = c[0]; 
return Value((less(d_81559, Value(361.0), 1) || less(d_81559, Value(8.0), 0)));
}
// snowOn2 97918
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value d_81947 = c[0]; 
Value l_81948 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_81949 = 1.0;
for (; ({ double t182774 = i_81949; less(Value(t182774), lengthOf(l_81948, SITE(121051)), 0); }); (i_81949 = (i_81949 + 1.0))) {
if (less(d_81947, element(element(l_81948, i_81949), 0.0), 2)) {
return ({ const Value t182775[] = {element(element(l_81948, (i_81949 - 1.0)), 1.0), element(element(l_81948, i_81949), 1.0), Value(({ double t182777 = (num(d_81947) - num(element(element(l_81948, (i_81949 - 1.0)), 0.0))); (t182777 / ({ Value t182776 = element(element(l_81948, i_81949), 0.0); (num(t182776) - num(element(element(l_81948, (i_81949 - 1.0)), 0.0))); })); }))}; call(G.mix3_256, undefined, t182775, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// y 98391
Value f13529(Value q2_82051, Value P15_82030, Value hz_82045, double k_82044) { 
Value Y_82052 = ({ const Value t182941 = P15_82030; ({ const Value t182942[] = {q2_82051}; invoke(t182941, NM(270), SITE(121156), t182942, uint32_t(1)); }); });
return listed({Y_82052, add(hz_82045, Value(((num(Y_82052) - num(hz_82045)) * k_82044)))});
}
// yatai 102304
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value K_83608 = c[0]; Value q2_83609 = c[1]; Value T5_83610 = c[2]; 
Value P15_83611 = ({ const Value t187020[] = {K_83608, T5_83610}; call(G.at8_3370, undefined, t187020, uint32_t(2)); }); Value f3_83612 = ({ const Value t187021[] = {K_83608}; call(G.near6_2489, undefined, t187021, uint32_t(1)); }); Value red_83613 = ({ Value t187023 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t187023, ({ const Value t187022[] = {get(q2_83609, NM(140), SITE(123312)), Value(3.0)}; call(G.mod2_3278, undefined, t187022, uint32_t(2)); })); }); const Value t187026 = listOf(({ Value t187025 = listed({listed({TX(2300), Value(1.0)}), listed({TX(8853), Value(0.0)}), listed({TX(2302), Value(1.0)}), listed({TX(8854), Value(0.0)})}); element(t187025, ({ const Value t187024[] = {get(q2_83609, NM(140), SITE(123313)), Value(4.0)}; call(G.mod2_3278, undefined, t187024, uint32_t(2)); })); })); Value name_83614 = element(t187026, 0.0); Value big3_83615 = element(t187026, 1.0);
(void)({ const Value t187027 = T5_83610; ({ const Value t187028[] = {get(T5_83610, NM(7), SITE(123314)), get(T5_83610, NM(8), SITE(123315)), Value(2.4)}; invoke(t187027, NM(340), SITE(123316), t187028, uint32_t(3)); }); });
(void)({ const Value t187029 = P15_83611; ({ const Value t187030[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t187031[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_83612, undefined, t187031, uint32_t(1)); }), Value(1.6)}; invoke(t187029, NM(275), SITE(123317), t187030, uint32_t(3)); }); });
(void)({ const Value t187032 = P15_83611; ({ const Value t187033[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t187034[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_83612, undefined, t187034, uint32_t(1)); })}; invoke(t187032, NM(112), SITE(123318), t187033, uint32_t(5)); }); });
(void)({ const Value t187035 = P15_83611; ({ const Value t187036[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t187037[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_83612, undefined, t187037, uint32_t(1)); })}; invoke(t187035, NM(274), SITE(123319), t187036, uint32_t(2)); }); });
(void)({ const Value t187038[] = {K_83608, P15_83611, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_83613, name_83614}; call(G.noren_3238, undefined, t187038, uint32_t(8)); });
for (Walk t187039(listed({Value((-2.5)), Value(2.5)})); t187039.next();) { Value a2_83616 = t187039.now();
(void)({ const Value t187040[] = {K_83608, P15_83611, a2_83616, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3237, undefined, t187040, uint32_t(7)); });
}
if (less(({ const Value t187041[] = {K_83608}; call(G.eve3_3224, undefined, t187041, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t187042[] = {K_83608, ({ const Value t187043 = P15_83611; ({ const Value t187044[] = {Value(0.0)}; invoke(t187043, NM(113), SITE(123320), t187044, uint32_t(1)); }); }), ({ const Value t187045 = P15_83611; ({ const Value t187046[] = {Value(1.5)}; invoke(t187045, NM(270), SITE(123321), t187046, uint32_t(1)); }); }), Value((3.6 * num(get(P15_83611, NM(264), SITE(123322))))), G.WARM24_3205, Value((0.75 * num(({ const Value t187047[] = {K_83608}; call(G.eve3_3224, undefined, t187047, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t187042, uint32_t(6)); });
}
(void)({ const Value t187048[] = {K_83608, P15_83611, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_83609, NM(140), SITE(123323))}; call(G.steam_3273, undefined, t187048, uint32_t(8)); });
(void)({ const Value t187049 = K_83608; ({ const Value t187050[] = {add(get(q2_83609, NM(78), SITE(123324)), Value(0.4)), add(get(q2_83609, NM(138), SITE(123325)), Value(0.5)), ({ Obj* t187051 = object(6); copyInto(t187051, ({ const Value t187052 = K_83608; ({ const Value t187053[] = {get(q2_83609, NM(140), SITE(123326))}; invoke(t187052, NM(378), SITE(123327), t187053, uint32_t(1)); }); })); t187051->put(NM(91), TX(7530)); t187051->put(NM(103), Value(1.0)); t187051->put(NM(104), TX(2180)); t187051->put(NM(143), TX(719)); t187051->put(NM(153), get(K_83608, NM(153), SITE(123328))); Value{t187051}; })}; invoke(t187049, NM(156), SITE(123329), t187050, uint32_t(3)); }); });
{ double e_83617 = 0.0;
for (; (e_83617 < 3.0); (e_83617 = (e_83617 + 1.0))) {
(void)({ const Value t187055 = K_83608; ({ const Value t187056[] = {Value(({ double t187057 = (num(get(q2_83609, NM(78), SITE(123330))) - 1.4); (t187057 + (e_83617 * 1.2)); })), Value((num(get(q2_83609, NM(138), SITE(123331))) - 0.35)), ({ Obj* t187058 = object(4); copyInto(t187058, ({ const Value t187059 = K_83608; ({ const Value t187060[] = {({ Value t187061 = add(get(q2_83609, NM(140), SITE(123332)), Value(3.0)); add(t187061, Value(e_83617)); })}; invoke(t187059, NM(378), SITE(123333), t187060, uint32_t(1)); }); })); t187058->put(NM(143), (truthy(big3_83615) ? TX(969) : TX(70))); t187058->put(NM(581), (truthy(big3_83615) ? TX(1147) : ({ 0.0; undefined; }))); t187058->put(NM(144), Value((truthy(double(i32(e_83617) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t187058}; })}; invoke(t187055, NM(156), SITE(123334), t187056, uint32_t(3)); }); });
} }
return undefined;
}
// room 102880
Value w13824(const Call& c) { (void)c;      
return made(SHAPE(1841), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(736)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// spread2 105328
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84640 = c[0]; Value p_84641 = c[1]; Value o_84642 = c[2]; Value step4_84643 = c[3]; Value f3_84644 = c[4]; 
Value b_84645 = ({ const Value t189159[] = {p_84641, o_84642}; call(G.bow2_3457, undefined, t189159, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t189163 = ({ Value t189162 = ({ Value t189160 = element(f3_84644, 0.0); add(t189160, Value((num(element(f3_84644, 2.0)) * num(b_84645)))); }); Jhypot(num(t189162), num(({ Value t189161 = element(f3_84644, 1.0); add(t189161, Value((num(element(f3_84644, 3.0)) * num(b_84645)))); }))); }); (t189163 / (2.0 * num(step4_84643))); })));
}
// constructor 106418
Value w14074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_85109 = c[0]; 
(void)({ const Value t189899 = scene3_85109; set(self, NM(159), t189899, SITE(125026)); t189899; });
(void)({ const Value t189900 = construct(global(NM(422), SITE(125027)), nullptr, uint32_t(0)); set(self, NM(264), t189900, SITE(125028)); t189900; });
return self;
}
// function 108513
Value w14247(const Call& c) { (void)c;   const Value B13_86250 = c.fn->held_()[0]; const Value K_86129 = c.fn->held_()[1];  Value X_86251 = c[0]; Value i_86252 = c[1]; Value h4_86253 = c[2]; 
if (less(add(X_86251, Value(7.0)), B13_86250, 0)) {
(void)({ const Value t191813 = K_86129; ({ const Value t191814[] = {add(X_86251, Value(0.8)), Value(0.9), (less(call(h4_86253, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t191813, NM(948), SITE(126015), t191814, uint32_t(3)); }); });
}
return undefined;
}
// up 109381
Value w14298(const Call& c) { (void)c;     Value X_86561 = c[0]; 
return (less(X_86561, Value(60.0), 0) ? TX(8932) : TX(2490));
}
// B9 109801
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value v_86587 = c[0]; 
return ({ const Value t193162[] = {Value(0.0), ({ const Value t193163[] = {Value(255.0), Value(Jround(num(v_86587)))}; call(G.min10_3675, undefined, t193163, uint32_t(2)); })}; call(G.max10_3676, undefined, t193162, uint32_t(2)); });
}
// function 111416
Value w14520(const Call& c) { (void)c;   Box* s2_87683 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_87685 = c[0]; 
return Value((({ Value t194864 = s2_87683->v; less(t194864, Value((num(get(e_87685, NM(125), SITE(127794))) - 2.0)), 1); }) && ({ Value t194865 = s2_87683->v; less(t194865, add(get(e_87685, NM(126), SITE(127795)), Value(2.0)), 0); })));
}
// o 111532
Value w14571(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q5_87861 = c.fn->held_()[0]; const Value z_87863 = c.fn->held_()[1]; const Value e_87868 = c.fn->held_()[2];  Value f3_87870 = c[0]; 
return add(({ const Value t195090 = self; ({ const Value t195091[] = {get(Q5_87861, NM(114), SITE(127970)), f3_87870, z_87863}; invoke(t195090, NM(420), SITE(127971), t195091, uint32_t(3)); }); }), e_87868);
}
// pack 111849
Value w14622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_88130 = get(self, NM(75), SITE(128366)); const Value t195495 = self; needObject(t195495); Value SW_88131 = get(t195495, NM(3220), SITE(128367)); Value SH3_88132 = get(t195495, NM(3221), SITE(128368));
double k_88133 = 1.0;
for (Walk t195496(l_88130); t195496.next();) { Value d_88134 = t195496.now();
(void)({ const Value t195498 = d_88134; Value t195497 = get(t195498, NM(2383), SITE(128369)); if (t195497.none()) { t195497 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_88134, NM(138), SITE(128371))) - 26.0))))); set(t195498, NM(2383), t195497, SITE(128370)); } t195497; });
}
{ double n3_88135 = 0.0;
for (; (n3_88135 < 40.0); (n3_88135 = (n3_88135 + 1.0))) {
{
for (Walk t195500(l_88130); t195500.next();) { Value d_88140 = t195500.now();
{
(void)({ const double t195506 = Jmax(0.35, ({ double t195505 = ({ Value t195501 = get(d_88140, NM(2383), SITE(128372)); (num(t195501) * k_88133); }); Jmin(t195505, (1000.0 / ({ double t195504 = ({ Value t195502 = element(get(d_88140, NM(112), SITE(128373)), 2.0); (num(t195502) - num(element(get(d_88140, NM(112), SITE(128374)), 0.0))); }); Jmax(t195504, ({ Value t195503 = element(get(d_88140, NM(112), SITE(128375)), 3.0); (num(t195503) - num(element(get(d_88140, NM(112), SITE(128376)), 1.0))); })); }))); })); set(d_88140, NM(595), Value(t195506), SITE(128377)); t195506; });
(void)({ const double t195509 = Jmax(4.0, std::ceil(({ double t195508 = ({ Value t195507 = element(get(d_88140, NM(112), SITE(128378)), 2.0); (num(t195507) - num(element(get(d_88140, NM(112), SITE(128379)), 0.0))); }); (t195508 * num(get(d_88140, NM(595), SITE(128380)))); }))); set(d_88140, NM(813), Value(t195509), SITE(128381)); t195509; });
(void)({ const double t195512 = Jmax(4.0, std::ceil(({ double t195511 = ({ Value t195510 = element(get(d_88140, NM(112), SITE(128382)), 3.0); (num(t195510) - num(element(get(d_88140, NM(112), SITE(128383)), 1.0))); }); (t195511 * num(get(d_88140, NM(595), SITE(128384)))); }))); set(d_88140, NM(220), Value(t195512), SITE(128385)); t195512; });
}
}
(void)({ const Value t195513 = l_88130; ({ const Value t195514[] = {Value(function(w14623, "", 2, {}, 2))}; invoke(t195513, NM(68), SITE(128386), t195514, uint32_t(1)); }); });
Value x_88136 = Value(G.PAD3_3747); double y_88137 = G.PAD3_3747; double row7_88138 = 0.0; bool ok2_88139 = true;
for (Walk t195515(l_88130); t195515.next();) { Value d_88143 = t195515.now();
{
if (less(({ Value t195517 = ({ Value t195516 = x_88136; add(t195516, get(d_88143, NM(813), SITE(128387))); }); add(t195517, Value(G.PAD3_3747)); }), SW_88131, 1)) {
{
(void)(x_88136 = Value(G.PAD3_3747));
(void)(y_88137 = ({ double t195519 = y_88137; (t195519 + ({ double t195518 = row7_88138; (t195518 + G.PAD3_3747); })); }));
(void)(row7_88138 = 0.0);
}
}
if (less(({ Value t195521 = ({ double t195520 = y_88137; add(Value(t195520), get(d_88143, NM(220), SITE(128388))); }); add(t195521, Value(G.PAD3_3747)); }), SH3_88132, 1)) {
{
(void)(ok2_88139 = false);
break;
}
}
(void)({ const Value t195522 = x_88136; set(d_88143, NM(7), t195522, SITE(128389)); t195522; });
(void)({ const double t195523 = y_88137; set(d_88143, NM(8), Value(t195523), SITE(128390)); t195523; });
(void)(x_88136 = ({ Value t195525 = x_88136; add(t195525, ({ Value t195524 = get(d_88143, NM(813), SITE(128391)); add(t195524, Value(G.PAD3_3747)); })); }));
(void)(row7_88138 = ({ double t195526 = row7_88138; Jmax(t195526, num(get(d_88143, NM(220), SITE(128392)))); }));
}
}
if (ok2_88139) {
{
(void)({ const double t195529 = Jmin(num(SH3_88132), (std::ceil((({ double t195528 = ({ double t195527 = y_88137; (t195527 + row7_88138); }); (t195528 + G.PAD3_3747); }) / 64.0)) * 64.0)); set(self, NM(3221), Value(t195529), SITE(128393)); t195529; });
return undefined;
}
}
(void)(k_88133 = (k_88133 * 0.93));
}
} }
return undefined;
}
// constructor 112517
Value w14677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t195889 = c[0]; if (t195889.undef()) t195889 = Value(400.0); Value n3_88410 = t195889; 
(void)({ const Value t195891 = ({ const Value t195890[] = {Value((num(n3_88410) * 32.0))}; construct(global(NM(1813), SITE(128706)), t195890, uint32_t(1)); }); set(self, NM(126), t195891, SITE(128707)); t195891; });
(void)({ const Value t195893 = ({ const Value t195892[] = {get(self, NM(126), SITE(128708))}; construct(global(NM(539), SITE(128709)), t195892, uint32_t(1)); }); set(self, NM(201), t195893, SITE(128710)); t195893; });
(void)({ const Value t195895 = ({ const Value t195894[] = {get(self, NM(126), SITE(128711))}; construct(global(NM(1175), SITE(128712)), t195894, uint32_t(1)); }); set(self, NM(568), t195895, SITE(128713)); t195895; });
(void)({ const double t195896 = 0.0; set(self, NM(145), Value(t195896), SITE(128714)); t195896; });
return self;
}
// mix9 113709
Value w14738(const Call& c) { (void)c;     Value a2_88530 = c[0]; Value b_88531 = c[1]; Value f3_88532 = c[2]; 
return add(a2_88530, Value(((num(b_88531) - num(a2_88530)) * num(f3_88532))));
}
// travel 113760
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88551 = c[0]; Value u_88552 = c[1]; 
if (less(u_88552, get(c2_88551, NM(561), SITE(128891)), 0)) {
{
double s2_88553 = std::sin((((num(u_88552) / num(get(c2_88551, NM(561), SITE(128892)))) * M_PI) / 2.0));
(void)({ const double t196124 = (num(get(c2_88551, NM(299), SITE(128893))) * s2_88553); set(c2_88551, NM(266), Value(t196124), SITE(128894)); t196124; });
(void)({ const double t196125 = (num(get(c2_88551, NM(1903), SITE(128895))) * s2_88553); set(c2_88551, NM(201), Value(t196125), SITE(128896)); t196125; });
(void)({ const double t196126 = (num(get(c2_88551, NM(2767), SITE(128897))) * s2_88553); set(c2_88551, NM(265), Value(t196126), SITE(128898)); t196126; });
}
} else {
{
double w_88554 = (num(u_88552) - num(get(c2_88551, NM(561), SITE(128899)))); double tb_88555 = std::sqrt(({ double t196127 = (2.0 * num(get(c2_88551, NM(576), SITE(128900)))); (t196127 / (0.55 * G.G12_3829)); })); double q2_88556 = Jmin(w_88554, tb_88555);
(void)({ const double t196128 = (num(get(c2_88551, NM(1903), SITE(128901))) * 0.93); set(c2_88551, NM(201), Value(t196128), SITE(128902)); t196128; });
(void)({ const Value t196130 = ({ const Value t196129[] = {get(c2_88551, NM(2767), SITE(128903)), get(c2_88551, NM(954), SITE(128904)), Value((1.0 - std::exp(((-w_88554) * 5.0))))}; call(G.mix9_3831, undefined, t196129, uint32_t(3)); }); set(c2_88551, NM(265), t196130, SITE(128905)); t196130; });
(void)({ const double t196132 = ({ Value t196131 = get(c2_88551, NM(299), SITE(128906)); (num(t196131) - ((0.55 * G.G12_3829) * ((tb_88555 * q2_88556) - ((q2_88556 * q2_88556) / 2.0)))); }); set(c2_88551, NM(266), Value(t196132), SITE(128907)); t196132; });
}
}
return c2_88551;
}
// puff 113843
Value w14750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88565 = c[0]; Value x_88566 = c[1]; Value y_88567 = c[2]; Value vx_88568 = c[3]; Value vy_88569 = c[4]; Value life_88570 = c[5]; Value t196167 = c[6]; if (t196167.undef()) t196167 = Value(1.0); Value size2_88571 = t196167; 
Value s2_88572 = get(self, NM(645), SITE(128944)); double i_88573 = (num(get(self, NM(2623), SITE(128945))) * 9.0);
(void)({ const double t196169 = ({ Value t196168 = add(get(self, NM(2623), SITE(128946)), Value(1.0)); Jmod(num(t196168), G.NS2_3837); }); set(self, NM(2623), Value(t196169), SITE(128947)); t196169; });
(void)({ const Value t196170 = x_88566; put(s2_88572, Value(i_88573), t196170); t196170; });
(void)({ const Value t196171 = y_88567; put(s2_88572, Value((i_88573 + 1.0)), t196171); t196171; });
(void)({ const Value t196172 = vx_88568; put(s2_88572, Value((i_88573 + 2.0)), t196172); t196172; });
(void)({ const Value t196173 = vy_88569; put(s2_88572, Value((i_88573 + 3.0)), t196173); t196173; });
(void)({ const Value t196174 = life_88570; put(s2_88572, Value((i_88573 + 4.0)), t196174); t196174; });
(void)({ const double t196175 = 0.0; put(s2_88572, Value((i_88573 + 5.0)), Value(t196175)); t196175; });
(void)({ const Value t196176 = type_88565; put(s2_88572, Value((i_88573 + 6.0)), t196176); t196176; });
(void)({ const Value t196177 = size2_88571; put(s2_88572, Value((i_88573 + 7.0)), t196177); t196177; });
(void)({ const double t196179 = ({ Value t196178 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); (num(t196178) * G.TAU57_3828); }); put(s2_88572, Value((i_88573 + 8.0)), Value(t196179)); t196179; });
return undefined;
}
// function 116849
Value w15031(const Call& c) { (void)c;     Value v_89972 = c[0]; 
return Value((num(v_89972) * 0.94));
}
// free 117146
Value w15077(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90320 = c.fn->held_()[0];   
return ({ const Value t200193 = get(self, NM(338), SITE(132500)); ({ const Value t200194[] = {t_90320}; invoke(t200193, NM(968), SITE(132501), t200194, uint32_t(1)); }); });
}
// show 117964
Value w15162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90918 = c[0]; 
(void)({ const Value t201240 = self; ({ const Value t201241[] = {q2_90918}; invoke(t201240, NM(1482), SITE(133654), t201241, uint32_t(1)); }); });
(void)({ const Value t201244 = ({ const Value t201242 = get(self, NM(1354), SITE(133655)); ({ const Value t201243[] = {get(q2_90918, NM(2371), SITE(133656))}; invoke(t201242, NM(196), SITE(133657), t201243, uint32_t(1)); }); }); set(q2_90918, NM(202), t201244, SITE(133658)); t201244; });
(void)({ const double t201245 = 0.0; set(self, NM(2782), Value(t201245), SITE(133659)); t201245; });
if (truthy(get(self, NM(3318), SITE(133660)))) {
{
(void)({ const bool t201246 = false; set(self, NM(3318), Value(t201246), SITE(133661)); t201246; });
(void)({ const bool t201247 = true; set(self, NM(3308), Value(t201247), SITE(133662)); t201247; });
}
}
if (!truthy(element(get(self, NM(163), SITE(133663)), 0.0))) {
{
(void)({ const Value t201248 = q2_90918; put(get(self, NM(163), SITE(133664)), Value(0.0), t201248); t201248; });
(void)({ const double t201249 = 1.0; set(self, NM(152), Value(t201249), SITE(133665)); t201249; });
}
} else {
{
(void)({ const Value t201250 = q2_90918; put(get(self, NM(163), SITE(133666)), Value(1.0), t201250); t201250; });
(void)({ const double t201251 = 0.0; set(self, NM(152), Value(t201251), SITE(133667)); t201251; });
}
}
(void)({ const double t201252 = 0.0; set(self, NM(1174), Value(t201252), SITE(133668)); t201252; });
return undefined;
}
// drv 119589
Value w15247(const Call& c) { (void)c;     Value P15_91275 = c[0]; Value q2_91276 = c[1]; 
return Value((equal(({ const Value t202032 = ({ const Value t202031 = get(get(P15_91275, NM(142), SITE(134228)), NM(114), SITE(134229)); truthy(t202031) ? t202031 : ({ const bool t202030 = !equal(get(get(P15_91275, NM(142), SITE(134230)), NM(605), SITE(134231)), TX(366)); !t202030 ? Value(t202030) : get(q2_91276, NM(114), SITE(134232)); }); }); truthy(t202032) ? t202032 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// nose 120176
Value w15285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91375 = c[0]; 
(void)({ Value t202445 = ({ const Value t202444[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4002, undefined, t202444, uint32_t(4)); }); f4907(P15_91375, t202445, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202446 = P15_91375; ({ const Value t202447[] = {({ const Value t202448[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4004, undefined, t202448, uint32_t(3)); }), Value(0.5), TX(2616), Value(0.7)}; invoke(t202446, NM(569), SITE(134354), t202447, uint32_t(4)); }); });
(void)({ const Value t202449 = P15_91375; ({ const Value t202450[] = {TX(1946), ({ const Value t202451[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4002, undefined, t202451, uint32_t(4)); })}; invoke(t202449, NM(286), SITE(134355), t202450, uint32_t(2)); }); });
Value d_91376 = ({ const Value t202452[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202452, uint32_t(7)); });
(void)({ const Value t202453[] = {P15_91375, d_91376, Value(56.0), Value(69.0)}; call(G.hole2_4028, undefined, t202453, uint32_t(4)); });
(void)({ const Value t202454[] = {P15_91375, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2616), Value(0.8)}; call(G.slats_4027, undefined, t202454, uint32_t(8)); });
(void)({ const Value t202455 = P15_91375; ({ const Value t202456[] = {d_91376, Value(1.1), TX(2632), Value(0.8)}; invoke(t202455, NM(203), SITE(134356), t202456, uint32_t(4)); }); });
(void)({ const Value t202457[] = {P15_91375, ({ const Value t202458[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4005, undefined, t202458, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4028, undefined, t202457, uint32_t(4)); });
(void)({ const Value t202459 = P15_91375; ({ const Value t202460[] = {({ const Value t202461[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4004, undefined, t202461, uint32_t(4)); }), TX(242)}; invoke(t202459, NM(126), SITE(134357), t202460, uint32_t(2)); }); });
(void)f4919(P15_91375, 70.0, 32.0, 3.5);
return undefined;
}
// bigear 120355
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91410 = c[0]; Value x_91411 = c[1]; Value y_91412 = c[2]; Value w_91413 = c[3]; Value h4_91414 = c[4]; Value back5_91415 = c[5]; Value t202575 = c[6]; if (t202575.undef()) t202575 = Value(6.0); Value arm3_91416 = t202575; 
(void)({ const Value t202576 = P15_91410; ({ const Value t202577[] = {glue({TX(260), Value((num(x_91411) - 6.0)), TX(1), add(y_91412, Value((num(h4_91414) * 0.42))), TX(241), add(add(x_91411, arm3_91416), Value(3.0)), TX(1), add(y_91412, Value((num(h4_91414) * 0.42)))}), Value(2.6), TX(2594), Value(1.0)}; invoke(t202576, NM(569), SITE(134402), t202577, uint32_t(4)); }); });
(void)({ const Value t202578 = P15_91410; ({ const Value t202579[] = {glue({TX(260), Value((num(x_91411) - 6.0)), TX(1), Value((num(y_91412) - (num(h4_91414) * 0.42))), TX(241), add(add(x_91411, arm3_91416), Value(3.0)), TX(1), Value((num(y_91412) - (num(h4_91414) * 0.4)))}), Value(2.2), TX(2594), Value(1.0)}; invoke(t202578, NM(569), SITE(134403), t202579, uint32_t(4)); }); });
Value d_91417 = ({ const Value t202580[] = {add(x_91411, arm3_91416), Value((num(y_91412) - (num(h4_91414) / 2.0))), add(add(x_91411, arm3_91416), w_91413), add(y_91412, Value((num(h4_91414) / 2.0))), Value(4.0)}; call(G.bx2_4003, undefined, t202580, uint32_t(5)); });
(void)({ const Value t202581 = P15_91410; ({ const Value t202582[] = {d_91417, TX(2594)}; invoke(t202581, NM(126), SITE(134404), t202582, uint32_t(2)); }); });
if (truthy(back5_91415)) {
{
(void)({ const Value t202583 = P15_91410; ({ const Value t202584[] = {({ const Value t202585[] = {add(add(x_91411, arm3_91416), Value(2.0)), Value((num(y_91412) - (num(h4_91414) * 0.12))), Value((num(add(add(x_91411, arm3_91416), w_91413)) - 2.0)), Value((num(add(y_91412, Value((num(h4_91414) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx2_4003, undefined, t202585, uint32_t(5)); }), Value((num(y_91412) - (num(h4_91414) * 0.12))), add(y_91412, Value((num(h4_91414) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t202583, NM(1869), SITE(134405), t202584, uint32_t(4)); }); });
(void)({ const Value t202586 = P15_91410; ({ const Value t202587[] = {({ const Value t202588[] = {add(add(x_91411, arm3_91416), Value(2.0)), Value(((num(y_91412) - (num(h4_91414) / 2.0)) + 2.4)), Value((num(add(add(x_91411, arm3_91416), w_91413)) - 2.0)), Value((num(y_91412) - (num(h4_91414) * 0.16))), Value(2.0)}; call(G.bx2_4003, undefined, t202588, uint32_t(5)); }), Value((num(y_91412) - (num(h4_91414) / 2.0))), Value((num(y_91412) - (num(h4_91414) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t202586, NM(1869), SITE(134406), t202587, uint32_t(4)); }); });
}
} else {
(void)({ const Value t202589 = P15_91410; ({ const Value t202590[] = {d_91417, Value((num(y_91412) - (num(h4_91414) / 2.0))), add(y_91412, Value((num(h4_91414) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t202589, NM(1869), SITE(134407), t202590, uint32_t(4)); }); });
}
return undefined;
}
// nose 120496
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91440 = c[0]; 
Value d_91441 = ({ const Value t202730[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx2_4003, undefined, t202730, uint32_t(5)); });
(void)({ const Value t202731[] = {P15_91440, d_91441, Value(68.0), Value(88.0)}; call(G.hole2_4028, undefined, t202731, uint32_t(4)); });
(void)({ const Value t202732[] = {P15_91440, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2616), Value(0.7), Value(1.2)}; call(G.slats_4027, undefined, t202732, uint32_t(9)); });
(void)({ Value t202734 = ({ const Value t202733[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx2_4003, undefined, t202733, uint32_t(5)); }); f4907(P15_91440, t202734, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t202735 = P15_91440; ({ const Value t202736[] = {TX(1946), ({ const Value t202737[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx2_4003, undefined, t202737, uint32_t(5)); })}; invoke(t202735, NM(286), SITE(134445), t202736, uint32_t(2)); }); });
(void)({ const Value t202738 = P15_91440; ({ const Value t202739[] = {d_91441, Value(0.7), TX(2594), Value(1.0)}; invoke(t202738, NM(203), SITE(134446), t202739, uint32_t(4)); }); });
(void)({ const Value t202740 = P15_91440; ({ const Value t202741[] = {({ const Value t202742[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx2_4003, undefined, t202742, uint32_t(5)); }), TX(242)}; invoke(t202740, NM(126), SITE(134447), t202741, uint32_t(2)); }); });
(void)({ const Value t202743[] = {P15_91440, ({ const Value t202744[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_4005, undefined, t202744, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_4028, undefined, t202743, uint32_t(4)); });
return undefined;
}
// lid 121219
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91560 = c[0]; 
for (Walk t203605(listed({Value(98.0), Value(128.0), Value(158.0)})); t203605.next();) { Value y_91561 = t203605.now();
{
(void)({ const Value t203606 = P15_91560; ({ const Value t203607[] = {({ const Value t203608[] = {Value((-122.0)), y_91561, Value(122.0), add(y_91561, Value(5.0))}; call(G.bx2_4003, undefined, t203608, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203606, NM(201), SITE(134682), t203607, uint32_t(2)); }); });
}
}
return undefined;
}
// function 121595
Value w15396(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91618 = c.fn->held_()[0];   
(void)({ const Value t204110 = P15_91618; ({ const Value t204111[] = {({ const Value t204112[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx2_4003, undefined, t204112, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(242), Value(0.65)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204110, NM(265), SITE(134821), t204111, uint32_t(4)); }); });
return undefined;
}
// nose 121618
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91623 = c[0]; 
(void)({ Value t204114 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4927(P15_91623, t204114, TX(9), made(SHAPE(2118), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t204116 = ({ const Value t204115[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4002, undefined, t204115, uint32_t(4)); }); f4907(P15_91623, t204116, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t204117 = P15_91623; ({ const Value t204118[] = {TX(1946), ({ const Value t204119[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx2_4003, undefined, t204119, uint32_t(5)); })}; invoke(t204117, NM(286), SITE(134822), t204118, uint32_t(2)); }); });
(void)({ const Value t204120 = P15_91623; ({ const Value t204121[] = {({ const Value t204122[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx2_4003, undefined, t204122, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t204120, NM(203), SITE(134823), t204121, uint32_t(4)); }); });
(void)({ const Value t204123[] = {P15_91623, ({ const Value t204124[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx2_4003, undefined, t204124, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_4028, undefined, t204123, uint32_t(4)); });
(void)({ const Value t204125[] = {P15_91623, Value(34.0), Value(53.0), TX(2616), Value(73.0), Value(64.0)}; call(G.bump2_7179, undefined, t204125, uint32_t(6)); });
(void)({ const Value t204126[] = {P15_91623, Value(44.0)}; call(G.keip_4074, undefined, t204126, uint32_t(2)); });
return undefined;
}
// back 123941
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92073 = c[0]; 
(void)({ const Value t206669[] = {P15_92073, ({ const Value t206670[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4005, undefined, t206670, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_4046, undefined, t206669, uint32_t(5)); });
(void)({ const Value t206671[] = {P15_92073, ({ const Value t206672[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_4005, undefined, t206672, uint32_t(5)); }), Value(function(w15566, "", 0, {P15_92073}, 2))}; call(G.inside10_4010, undefined, t206671, uint32_t(3)); });
(void)({ const Value t206673 = P15_92073; ({ const Value t206674[] = {({ const Value t206675[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_4005, undefined, t206675, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206673, NM(201), SITE(135667), t206674, uint32_t(2)); }); });
for (Walk t206676(listed({Value(26.0)})); t206676.next();) { Value x_92074 = t206676.now();
{
(void)({ const Value t206677 = P15_92073; ({ const Value t206678[] = {({ const Value t206679[] = {x_92074, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov2_4004, undefined, t206679, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t206677, NM(126), SITE(135668), t206678, uint32_t(2)); }); });
(void)({ const Value t206680 = P15_92073; ({ const Value t206681[] = {({ const Value t206682[] = {x_92074, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov2_4004, undefined, t206682, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t206680, NM(126), SITE(135669), t206681, uint32_t(3)); }); });
}
}
(void)({ const Value t206683[] = {P15_92073, TX(47), ({ const Value t206684[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx2_4003, undefined, t206684, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206683, uint32_t(3)); });
(void)({ const Value t206685[] = {P15_92073, TX(1946), ({ const Value t206686[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx2_4003, undefined, t206686, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206685, uint32_t(3)); });
(void)({ const Value t206687 = P15_92073; ({ const Value t206688[] = {TX(1522), ({ const Value t206689[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx2_4003, undefined, t206689, uint32_t(5)); })}; invoke(t206687, NM(286), SITE(135670), t206688, uint32_t(2)); }); });
return undefined;
}
// function 124476
Value w15616(const Call& c) { (void)c;   const Value P15_92180 = c.fn->held_()[0];   
return f4945(P15_92180, 98.0, 112.0, 90.0);
}
// redTurn 126880
Value w15735(const Call& c) { (void)c;     Value P15_92909 = c[0]; Value d_92910 = c[1]; 
Value t_92911 = (equal(get(get(P15_92909, NM(142), SITE(137476)), NM(224), SITE(137477)), TX(9003)) ? Value(1.0) : ({ const Value t212000 = ({ Value t211998; t211998 = ({ const Value t211999 = get(get(P15_92909, NM(142), SITE(137473)), NM(224), SITE(137474)); if (t211999.none()) goto L211997; get(t211999, NM(390), SITE(137475)); }); L211997: t211998; }); truthy(t212000) ? t212000 : Value(0.0); }));
if (less(t_92911, Value(0.01), 1)) {
(void)({ const Value t212001 = P15_92909; ({ const Value t212002[] = {d_92910, listed({Value(255.0), Value(72.0), Value(56.0)}), t_92911}; invoke(t212001, NM(126), SITE(137478), t212002, uint32_t(3)); }); });
}
return undefined;
}
// dash 127652
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93062 = c[0]; 
(void)({ const Value t213655 = P15_93062; ({ const Value t213656[] = {({ const Value t213657[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4164, undefined, t213657, uint32_t(5)); }), TX(242)}; invoke(t213655, NM(201), SITE(138030), t213656, uint32_t(2)); }); });
(void)({ const Value t213658 = P15_93062; ({ const Value t213659[] = {({ const Value t213660[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4164, undefined, t213660, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213658, NM(265), SITE(138031), t213659, uint32_t(4)); }); });
(void)({ const Value t213661 = P15_93062; ({ const Value t213662[] = {({ const Value t213663[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4164, undefined, t213663, uint32_t(4)); }), TX(242)}; invoke(t213661, NM(201), SITE(138032), t213662, uint32_t(2)); }); });
Value d_93063 = ({ const Value t213664[] = {TX(10578)}; call(G.shut_4161, undefined, t213664, uint32_t(1)); });
(void)({ const Value t213665 = P15_93062; ({ const Value t213666[] = {d_93063, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t213665, NM(201), SITE(138033), t213666, uint32_t(2)); }); });
(void)({ const Value t213667 = P15_93062; ({ const Value t213668[] = {d_93063, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t213667, NM(265), SITE(138034), t213668, uint32_t(4)); }); });
(void)({ const Value t213669 = P15_93062; ({ const Value t213670[] = {({ const Value t213671[] = {TX(10579)}; call(G.shut_4161, undefined, t213671, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t213669, NM(265), SITE(138035), t213670, uint32_t(4)); }); });
(void)({ const Value t213672 = P15_93062; ({ const Value t213673[] = {({ const Value t213674[] = {TX(10580)}; call(G.shut_4161, undefined, t213674, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t213672, NM(265), SITE(138036), t213673, uint32_t(4)); }); });
(void)({ const Value t213675 = P15_93062; ({ const Value t213676[] = {({ const Value t213677[] = {TX(10581)}; call(G.run4_4162, undefined, t213677, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213675, NM(203), SITE(138037), t213676, uint32_t(4)); }); });
(void)({ const Value t213678 = P15_93062; ({ const Value t213679[] = {({ const Value t213680[] = {TX(10582)}; call(G.run4_4162, undefined, t213680, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213678, NM(203), SITE(138038), t213679, uint32_t(4)); }); });
(void)({ const Value t213681 = P15_93062; ({ const Value t213682[] = {({ const Value t213683[] = {TX(10583)}; call(G.shut_4161, undefined, t213683, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t213681, NM(201), SITE(138039), t213682, uint32_t(2)); }); });
(void)({ const Value t213684 = P15_93062; ({ const Value t213685[] = {({ const Value t213686[] = {TX(10584)}; call(G.run4_4162, undefined, t213686, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t213684, NM(203), SITE(138040), t213685, uint32_t(4)); }); });
(void)({ const Value t213687[] = {P15_93062, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4172, undefined, t213687, uint32_t(7)); });
(void)({ const Value t213688 = P15_93062; ({ const Value t213689[] = {({ const Value t213690[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_4164, undefined, t213690, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213688, NM(201), SITE(138041), t213689, uint32_t(2)); }); });
(void)({ const Value t213691 = P15_93062; ({ const Value t213692[] = {({ const Value t213693[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov3_4163, undefined, t213693, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t213691, NM(201), SITE(138042), t213692, uint32_t(2)); }); });
(void)({ const Value t213694 = P15_93062; ({ const Value t213695[] = {TX(10585), Value(0.7), TX(2632), Value(0.8)}; invoke(t213694, NM(203), SITE(138043), t213695, uint32_t(4)); }); });
(void)({ const Value t213696 = P15_93062; ({ const Value t213697[] = {({ const Value t213698[] = {TX(10586)}; call(G.shut_4161, undefined, t213698, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213696, NM(265), SITE(138044), t213697, uint32_t(4)); }); });
(void)({ const Value t213699[] = {P15_93062, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4172, undefined, t213699, uint32_t(7)); });
(void)({ const Value t213700[] = {P15_93062, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4172, undefined, t213700, uint32_t(7)); });
(void)({ const Value t213701 = P15_93062; ({ const Value t213702[] = {({ const Value t213703[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_4164, undefined, t213703, uint32_t(5)); }), TX(242)}; invoke(t213701, NM(201), SITE(138045), t213702, uint32_t(2)); }); });
(void)({ const Value t213704 = P15_93062; ({ const Value t213705[] = {({ const Value t213706[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_4164, undefined, t213706, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t213704, NM(201), SITE(138046), t213705, uint32_t(3)); }); });
(void)({ const Value t213707 = P15_93062; ({ const Value t213708[] = {({ const Value t213709[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4163, undefined, t213709, uint32_t(3)); }), TX(2616), Value(0.8)}; invoke(t213707, NM(201), SITE(138047), t213708, uint32_t(3)); }); });
(void)({ const Value t213710 = P15_93062; ({ const Value t213711[] = {({ const Value t213712[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4163, undefined, t213712, uint32_t(3)); }), TX(2616), Value(0.8)}; invoke(t213710, NM(201), SITE(138048), t213711, uint32_t(3)); }); });
(void)({ const Value t213713 = P15_93062; ({ const Value t213714[] = {({ const Value t213715[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_4164, undefined, t213715, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213713, NM(201), SITE(138049), t213714, uint32_t(2)); }); });
for (Walk t213716(listed({Value(33.4), Value(41.8), Value(50.2)})); t213716.next();) { Value x_93064 = t213716.now();
{
(void)({ const Value t213717 = P15_93062; ({ const Value t213718[] = {({ const Value t213719[] = {x_93064, Value((-46.2)), Value(3.0)}; call(G.ov3_4163, undefined, t213719, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t213717, NM(201), SITE(138050), t213718, uint32_t(2)); }); });
(void)({ const Value t213720 = P15_93062; ({ const Value t213721[] = {glue({TX(260), x_93064, TX(10587)}), Value(0.7), TX(2632), Value(0.8)}; invoke(t213720, NM(203), SITE(138051), t213721, uint32_t(4)); }); });
}
}
(void)({ const Value t213722 = P15_93062; ({ const Value t213723[] = {({ const Value t213724[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_4164, undefined, t213724, uint32_t(5)); }), TX(46), Value(0.85)}; invoke(t213722, NM(201), SITE(138052), t213723, uint32_t(3)); }); });
return undefined;
}
// bonnet 128220
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93138 = c[0]; 
Value b_93139 = ({ const Value t214884[] = {TX(10837)}; call(G.shut_4161, undefined, t214884, uint32_t(1)); });
(void)({ const Value t214885 = P15_93138; ({ const Value t214886[] = {b_93139, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t214885, NM(265), SITE(138427), t214886, uint32_t(4)); }); });
(void)({ const Value t214887 = P15_93138; ({ const Value t214888[] = {({ const Value t214889[] = {TX(10838)}; call(G.run4_4162, undefined, t214889, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t214887, NM(203), SITE(138428), t214888, uint32_t(4)); }); });
(void)({ const Value t214890 = P15_93138; ({ const Value t214891[] = {({ const Value t214892[] = {TX(10839)}; call(G.run4_4162, undefined, t214892, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t214890, NM(203), SITE(138429), t214891, uint32_t(4)); }); });
(void)({ const Value t214893 = P15_93138; ({ const Value t214894[] = {({ const Value t214895[] = {TX(10840)}; call(G.run4_4162, undefined, t214895, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t214893, NM(203), SITE(138430), t214894, uint32_t(4)); }); });
return undefined;
}
// bonnet 128624
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93213 = c[0]; 
(void)({ const Value t215676 = P15_93213; ({ const Value t215677[] = {({ const Value t215678[] = {TX(10959)}; call(G.run4_4162, undefined, t215678, uint32_t(1)); }), Value(1.6), TX(1523), Value(1.0)}; invoke(t215676, NM(569), SITE(138690), t215677, uint32_t(4)); }); });
(void)({ const Value t215679 = P15_93213; ({ const Value t215680[] = {({ const Value t215681[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4163, undefined, t215681, uint32_t(3)); }), TX(2615)}; invoke(t215679, NM(126), SITE(138691), t215680, uint32_t(2)); }); });
(void)({ const Value t215682 = P15_93213; ({ const Value t215683[] = {({ const Value t215684[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4163, undefined, t215684, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2615)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215682, NM(1869), SITE(138692), t215683, uint32_t(4)); }); });
(void)({ const Value t215685 = P15_93213; ({ const Value t215686[] = {({ const Value t215687[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4163, undefined, t215687, uint32_t(3)); }), TX(2615)}; invoke(t215685, NM(126), SITE(138693), t215686, uint32_t(2)); }); });
(void)({ const Value t215688 = P15_93213; ({ const Value t215689[] = {({ const Value t215690[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4163, undefined, t215690, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1523)})})}; invoke(t215688, NM(1869), SITE(138694), t215689, uint32_t(4)); }); });
Value h4_93214 = ({ const Value t215691[] = {TX(10960)}; call(G.half2_4159, undefined, t215691, uint32_t(1)); });
(void)({ const Value t215692 = P15_93213; ({ const Value t215693[] = {h4_93214, TX(1523)}; invoke(t215692, NM(201), SITE(138695), t215693, uint32_t(2)); }); });
(void)({ const Value t215694 = P15_93213; ({ const Value t215695[] = {h4_93214, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1523)}), listed({Value(1.0), TX(263)})})}; invoke(t215694, NM(265), SITE(138696), t215695, uint32_t(4)); }); });
(void)({ const Value t215696 = P15_93213; ({ const Value t215697[] = {h4_93214, Value(0.4), TX(242), Value(0.5)}; invoke(t215696, NM(203), SITE(138697), t215697, uint32_t(4)); }); });
return undefined;
}
// bonnet 131514
Value w15928(const Call& c) { (void)c;     Value P15_93934 = c[0]; 
Value d_93935 = TX(11977);
(void)({ const Value t220696 = P15_93934; ({ const Value t220697[] = {d_93935, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t220696, NM(265), SITE(140614), t220697, uint32_t(4)); }); });
(void)({ const Value t220698 = P15_93934; ({ const Value t220699[] = {TX(11978), Value(0.8), TX(242), Value(0.9)}; invoke(t220698, NM(203), SITE(140615), t220699, uint32_t(4)); }); });
(void)({ const Value t220700 = P15_93934; ({ const Value t220701[] = {TX(11979), Value(0.8), TX(242), Value(0.9)}; invoke(t220700, NM(203), SITE(140616), t220701, uint32_t(4)); }); });
return undefined;
}
// X 131851
double f15941(double x_94021, Value s2_94018) { 
return (33.0 + (num(s2_94018) * x_94021));
}
// draw 132980
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94339 = c[0]; 
(void)({ const Value t223100 = P15_94339; ({ const Value t223101[] = {({ const Value t223102[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t223102, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t223100, NM(203), SITE(141559), t223101, uint32_t(4)); }); });
(void)({ const Value t223103 = P15_94339; ({ const Value t223104[] = {({ const Value t223105[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4212, undefined, t223105, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t223103, NM(203), SITE(141560), t223104, uint32_t(4)); }); });
(void)({ const Value t223106 = P15_94339; ({ const Value t223107[] = {({ const Value t223108[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4212, undefined, t223108, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t223106, NM(203), SITE(141561), t223107, uint32_t(4)); }); });
{ double i_94340 = 0.0;
for (; (i_94340 < 44.0); (i_94340 = (i_94340 + 1.0))) {
{
double a2_94341 = (i_94340 * 0.1428); double r_94342 = (18.3 + (Jmod(i_94340, 3.0) * 0.35));
(void)({ const Value t223110 = P15_94339; ({ const Value t223111[] = {glue({TX(260), ({ const Value t223112 = Value((r_94342 * std::cos(a2_94341))); ({ const Value t223113[] = {Value(2.0)}; invoke(t223112, NM(194), SITE(141562), t223113, uint32_t(1)); }); }), TX(1), ({ const Value t223114 = Value((r_94342 * std::sin(a2_94341))); ({ const Value t223115[] = {Value(2.0)}; invoke(t223114, NM(194), SITE(141563), t223115, uint32_t(1)); }); }), TX(241), ({ const Value t223116 = Value((r_94342 * std::cos((a2_94341 + 0.1)))); ({ const Value t223117[] = {Value(2.0)}; invoke(t223116, NM(194), SITE(141564), t223117, uint32_t(1)); }); }), TX(1), ({ const Value t223118 = Value((r_94342 * std::sin((a2_94341 + 0.1)))); ({ const Value t223119[] = {Value(2.0)}; invoke(t223118, NM(194), SITE(141565), t223119, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t223110, NM(203), SITE(141566), t223111, uint32_t(4)); }); });
}
} }
for (Walk t223120(listed({Value(8.0), Value(172.0), Value(270.0)})); t223120.next();) { Value a2_94343 = t223120.now();
{
double c2_94344 = std::cos(((num(a2_94343) * M_PI) / 180.0)); double s2_94345 = std::sin(((num(a2_94343) * M_PI) / 180.0)); Value S37_94347 = glue({TX(260), f15991(4.0, 3.4, c2_94344, s2_94345), TX(2610), f15991(9.0, 2.0, c2_94344, s2_94345), TX(231), f15991(13.0, 1.9, c2_94344, s2_94345), TX(231), f15991(18.2, 2.8, c2_94344, s2_94345), TX(241), f15991(18.2, (-2.8), c2_94344, s2_94345), TX(2610), f15991(13.0, (-1.9), c2_94344, s2_94345), TX(231), f15991(9.0, (-2.0), c2_94344, s2_94345), TX(231), f15991(4.0, (-3.4), c2_94344, s2_94345), TX(262)});
(void)({ const Value t223121 = P15_94339; ({ const Value t223122[] = {S37_94347, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t223121, NM(201), SITE(141567), t223122, uint32_t(2)); }); });
(void)({ const Value t223123 = P15_94339; ({ const Value t223124[] = {S37_94347, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t223123, NM(203), SITE(141568), t223124, uint32_t(4)); }); });
(void)({ const Value t223125 = P15_94339; ({ const Value t223126[] = {glue({TX(260), f15991(11.0, 0.8, c2_94344, s2_94345), TX(241), f15991(15.4, 0.9, c2_94344, s2_94345), TX(241), f15991(15.4, (-0.9), c2_94344, s2_94345), TX(241), f15991(11.0, (-0.8), c2_94344, s2_94345), TX(262)}), TX(242)}; invoke(t223125, NM(201), SITE(141569), t223126, uint32_t(2)); }); });
}
}
(void)({ const Value t223127 = P15_94339; ({ const Value t223128[] = {({ const Value t223129[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4212, undefined, t223129, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t223127, NM(201), SITE(141570), t223128, uint32_t(2)); }); });
(void)({ const Value t223130 = P15_94339; ({ const Value t223131[] = {({ const Value t223132[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4212, undefined, t223132, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t223130, NM(265), SITE(141571), t223131, uint32_t(4)); }); });
(void)({ const Value t223133 = P15_94339; ({ const Value t223134[] = {({ const Value t223135[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4212, undefined, t223135, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t223133, NM(203), SITE(141572), t223134, uint32_t(4)); }); });
(void)({ const Value t223136 = P15_94339; ({ const Value t223137[] = {({ const Value t223138[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4212, undefined, t223138, uint32_t(3)); }), Value(0.25), TX(242), Value(0.6)}; invoke(t223136, NM(203), SITE(141573), t223137, uint32_t(4)); }); });
(void)({ const Value t223139 = P15_94339; ({ const Value t223140[] = {({ const Value t223141[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4212, undefined, t223141, uint32_t(3)); }), TX(2632)}; invoke(t223139, NM(201), SITE(141574), t223140, uint32_t(2)); }); });
(void)({ const Value t223142 = P15_94339; ({ const Value t223143[] = {({ const Value t223144[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4212, undefined, t223144, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t223142, NM(201), SITE(141575), t223143, uint32_t(2)); }); });
return undefined;
}
// draw 136255
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95291 = c[0]; Value L3_95292 = c[1]; Value X_95293 = c[2]; 
Value q2_95294 = ({ const Value t229222[] = {Value((num(L3_95292) * 0.5))}; call(X_95293, undefined, t229222, uint32_t(1)); });
(void)({ const Value t229223[] = {P15_95291, Value((num(q2_95294) * 0.72)), Value((num(L3_95292) * 0.3)), Value((num(L3_95292) * 0.62)), Value((num(q2_95294) * 0.15)), Value(7.0)}; call(G.slits_4338, undefined, t229223, uint32_t(6)); });
(void)({ const Value t229224[] = {P15_95291, listed({listed({Value((-31.0)), Value((num(L3_95292) * 0.46))}), listed({Value(31.0), Value((num(L3_95292) * 0.46))}), listed({Value(35.0), Value((num(L3_95292) * 0.6))}), listed({Value((-35.0)), Value((num(L3_95292) * 0.6))})}), made(SHAPE(2162), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4337, undefined, t229224, uint32_t(3)); });
(void)({ const Value t229225 = P15_95291; ({ const Value t229226[] = {glue({TX(260), ({ const Value t229227[] = {Value((-num(q2_95294)))}; call(G.N5_4329, undefined, t229227, uint32_t(1)); }), TX(1), ({ const Value t229228[] = {Value((num(L3_95292) * 0.8))}; call(G.N5_4329, undefined, t229228, uint32_t(1)); }), TX(241), ({ const Value t229229[] = {q2_95294}; call(G.N5_4329, undefined, t229229, uint32_t(1)); }), TX(1), ({ const Value t229230[] = {Value((num(L3_95292) * 0.8))}; call(G.N5_4329, undefined, t229230, uint32_t(1)); })}), Value(0.6), TX(242), Value(0.8)}; invoke(t229225, NM(203), SITE(143739), t229226, uint32_t(4)); }); });
(void)({ const Value t229231 = P15_95291; ({ const Value t229232[] = {glue({TX(260), ({ const Value t229233[] = {Value((num(q2_95294) * 0.46))}; call(G.N5_4329, undefined, t229233, uint32_t(1)); }), TX(6781), ({ const Value t229234[] = {Value((num(q2_95294) * 0.46))}; call(G.N5_4329, undefined, t229234, uint32_t(1)); }), TX(1), ({ const Value t229235[] = {Value((num(L3_95292) * 0.8))}; call(G.N5_4329, undefined, t229235, uint32_t(1)); })}), Value(0.6), TX(242), Value(0.8)}; invoke(t229231, NM(569), SITE(143740), t229232, uint32_t(4)); }); });
for (Walk t229236(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t229236.next();) { const Value t229237 = listOf(t229236.now()); Value x_95295 = element(t229237, 0.0); Value y_95296 = element(t229237, 1.0);
(void)({ const Value t229238 = P15_95291; ({ const Value t229239[] = {({ const Value t229240[] = {Value(((num(q2_95294) * num(x_95295)) - 1.5)), Value(((num(L3_95292) * num(y_95296)) - 1.5)), Value(((num(q2_95294) * num(x_95295)) + 1.5)), Value(((num(L3_95292) * num(y_95296)) + 1.5)), Value(1.4)}; call(G.box8_4339, undefined, t229240, uint32_t(5)); }), TX(1523)}; invoke(t229238, NM(126), SITE(143741), t229239, uint32_t(2)); }); });
}
return undefined;
}
// stopWay 137504
Value w16298(const Call& c) { (void)c;     Value d_95955 = c[0]; Value chute2_95956 = c[1]; Value t230784 = c[2]; if (t230784.undef()) t230784 = Value(1.0); Value more7_95957 = t230784; Value t230785 = c[3]; if (t230785.undef()) t230785 = Value(1.0); Value hold4_95958 = t230785; 
double v0_95959 = (num(get(d_95955, NM(1936), SITE(144702))) / 3.6); double way3_95960 = (Jmax(5.0, (less(more7_95957, Value(1.03), 1) ? ({ double t230786 = ((num(get(d_95955, NM(1937), SITE(144703))) * num(more7_95957)) - (0.45 * v0_95959)); (t230786 * (0.8 + (0.2 * num(more7_95957)))); }) : (({ double t230787 = (num(get(d_95955, NM(1937), SITE(144704))) - 10.0); (t230787 - ((truthy(chute2_95956) ? 1.2 : 0.4) * v0_95959)); }) / 1.2))) / Jmin(1.0, num(hold4_95958)));
return Value(function(w16299, "", 1, {Value(way3_95960), chute2_95956, Value(v0_95959)}, 2));
}
// stopsItself 137509
Value w16301(const Call& c) { (void)c;     Value v_95965 = c[0]; Value left_95966 = c[1]; Value since2_95967 = c[2]; Value foot8_95968 = c[3]; Value way3_95969 = c[4]; 
return Value(((less(v_95965, Value(0.1), 3) && (less(left_95966, Value((({ double t230792 = (num(({ const Value t230791[] = {v_95965}; call(way3_95969, undefined, t230791, uint32_t(1)); })) * 1.08); (t230792 + (0.3 * num(v_95965))); }) + 4.0)), 0) || (less(since2_95967, Value(1.0), 1) && less(foot8_95968, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 137510
Value w16303(const Call& c) { (void)c;     Value q2_95971 = c[0]; 
return Value(less(element(q2_95971, 3.0), Value(0.0), 3));
}
// wagon 137740
Value w16336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_96141 = c[0]; Value f3_96142 = c[1]; Value r_96143 = c[2]; Value e_96144 = c[3]; Value j_96145 = c[4]; Value m3_96146 = c[5]; 
Value L3_96147 = get(self, NM(191), SITE(145030)); Value d_96148 = listed({Value(({ Value t231151 = element(f3_96142, 0.0); (num(t231151) - num(element(r_96143, 0.0))); })), Value(({ Value t231152 = element(f3_96142, 1.0); (num(t231152) - num(element(r_96143, 1.0))); })), Value(({ Value t231153 = element(f3_96142, 2.0); (num(t231153) - num(element(r_96143, 2.0))); }))}); double len2_96149 = ({ const double t231155 = ({ Value t231154 = element(d_96148, 0.0); Jhypot(num(t231154), num(element(d_96148, 2.0))); }); truthy(t231155) ? t231155 : 1.0; }); Value U2_96150 = ({ const Value t231156 = d_96148; ({ const Value t231157[] = {Value(function(w16337, "", 1, {Value(len2_96149)}, 2))}; invoke(t231156, NM(16), SITE(145031), t231157, uint32_t(1)); }); }); Value V4_96151 = listed({Value((-num(element(U2_96150, 2.0)))), Value(0.0), element(U2_96150, 0.0)}); Value C6_96152 = ({ const Value t231158 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231159[] = {Value(function(w16338, "", 1, {f3_96142, r_96143}, 2))}; invoke(t231158, NM(16), SITE(145032), t231159, uint32_t(1)); }); }); double h4_96153 = (len2_96149 / 2.0); double near13_96155 = ((({ double t231162 = ({ Value t231160 = element(C6_96152, 0.0); (num(t231160) * num(element(V4_96151, 0.0))); }); (t231162 + ({ Value t231161 = element(C6_96152, 2.0); (num(t231161) * num(element(V4_96151, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_96156 = get(self, NM(2746), SITE(145033)); double back5_96157 = ((({ double t231165 = ({ Value t231163 = element(C6_96152, 0.0); (num(t231163) * num(element(U2_96150, 0.0))); }); (t231165 + ({ Value t231164 = element(C6_96152, 2.0); (num(t231164) * num(element(U2_96150, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_96158 = get(S37_96141, NM(4), SITE(145034)); bool tram2_96159 = equal(S37_96141, G.TRAM_4405); Value body3_96160 = (tram2_96159 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_96161 = (tram2_96159 ? (truthy(j_96145) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_96162 = add(Value(3.0), m3_96146); bool far7_96163 = (({ Value t231166 = element(C6_96152, 0.0); Jhypot(num(t231166), num(element(C6_96152, 2.0))); }) > 420.0);
double end_96165 = (equal(e_96144, Value(0.0)) ? 1.0 : (equal(e_96144, Value((num(get(S37_96141, NM(145), SITE(145035))) - 1.0))) ? (-1.0) : 0.0)); double y2_96166 = (num(get(S37_96141, NM(257), SITE(145036))) - 0.55);
(void)f16340((-h4_96153), h4_96153, get(S37_96141, NM(256), SITE(145037)), Value(y2_96166), body3_96160, undefined, MISSING, k_96162, L3_96147, near13_96155, W9_96158, C6_96152, U2_96150, V4_96151);
(void)({ const Value t231167 = L3_96147; ({ const Value t231168[] = {f16339((-h4_96153), Value(y2_96166), Value((near13_96155 * num(W9_96158))), C6_96152, U2_96150, V4_96151), f16339(h4_96153, Value(y2_96166), Value((near13_96155 * num(W9_96158))), C6_96152, U2_96150, V4_96151), ({ Value t231169 = get(S37_96141, NM(257), SITE(145038)); f16339(h4_96153, t231169, Value(((near13_96155 * num(W9_96158)) * 0.72)), C6_96152, U2_96150, V4_96151); }), ({ Value t231170 = get(S37_96141, NM(257), SITE(145039)); f16339((-h4_96153), t231170, Value(((near13_96155 * num(W9_96158)) * 0.72)), C6_96152, U2_96150, V4_96151); }), ({ const Value t231171[] = {body3_96160, Value(1.05)}; call(G.sh2_4403, undefined, t231171, uint32_t(2)); }), k_96162}; invoke(t231167, NM(1660), SITE(145040), t231168, uint32_t(6)); }); });
(void)({ const Value t231172 = L3_96147; ({ const Value t231173[] = {({ Value t231174 = get(S37_96141, NM(257), SITE(145041)); f16339((-h4_96153), t231174, Value(((-num(W9_96158)) * 0.72)), C6_96152, U2_96150, V4_96151); }), ({ Value t231175 = get(S37_96141, NM(257), SITE(145042)); f16339(h4_96153, t231175, Value(((-num(W9_96158)) * 0.72)), C6_96152, U2_96150, V4_96151); }), ({ Value t231176 = get(S37_96141, NM(257), SITE(145043)); f16339(h4_96153, t231176, Value((num(W9_96158) * 0.72)), C6_96152, U2_96150, V4_96151); }), ({ Value t231177 = get(S37_96141, NM(257), SITE(145044)); f16339((-h4_96153), t231177, Value((num(W9_96158) * 0.72)), C6_96152, U2_96150, V4_96151); }), ({ const Value t231178[] = {body3_96160, Value(0.92)}; call(G.sh2_4403, undefined, t231178, uint32_t(2)); }), k_96162}; invoke(t231172, NM(1660), SITE(145045), t231173, uint32_t(6)); }); });
(void)({ Value t231179 = add(get(S37_96141, NM(256), SITE(145046)), Value(0.1)); f16340((-h4_96153), h4_96153, t231179, add(get(S37_96141, NM(256), SITE(145047)), Value(0.62)), band7_96161, k_96162, 0.015, k_96162, L3_96147, near13_96155, W9_96158, C6_96152, U2_96150, V4_96151); });
Value y02_96167 = add(get(S37_96141, NM(256), SITE(145048)), Value(1.0)); double y12_96168 = (y2_96166 - 0.08);
if (far7_96163) {
(void)f16340(((-h4_96153) + 0.5), (h4_96153 - 0.5), y02_96167, Value(y12_96168), PANE4_96156, Value(2.0), 0.015, k_96162, L3_96147, near13_96155, W9_96158, C6_96152, U2_96150, V4_96151);
} else {
{ double u_96183 = ((-h4_96153) + 0.5);
for (; ((u_96183 + 1.5) < h4_96153); (void)(u_96183 = (u_96183 + 1.75))) {
(void)({ double t231181 = u_96183; f16340(t231181, Jmin((h4_96153 - 0.4), (u_96183 + 1.55)), y02_96167, Value(y12_96168), PANE4_96156, Value(2.0), 0.015, k_96162, L3_96147, near13_96155, W9_96158, C6_96152, U2_96150, V4_96151); });
} }
}
double g_96169 = (back5_96157 * h4_96153);
(void)({ Value t231183 = get(S37_96141, NM(256), SITE(145049)); f16341(t231183, Value(y2_96166), W9_96158, W9_96158, ({ const Value t231182[] = {body3_96160, Value(0.86)}; call(G.sh2_4403, undefined, t231182, uint32_t(2)); }), k_96162, MISSING, L3_96147, g_96169, back5_96157, C6_96152, U2_96150, V4_96151); });
(void)({ Value t231185 = get(S37_96141, NM(257), SITE(145050)); double t231186 = (num(W9_96158) * 0.72); f16341(Value(y2_96166), t231185, W9_96158, Value(t231186), ({ const Value t231184[] = {body3_96160, Value(0.86)}; call(G.sh2_4403, undefined, t231184, uint32_t(2)); }), k_96162, MISSING, L3_96147, g_96169, back5_96157, C6_96152, U2_96150, V4_96151); });
if ((end_96165 == back5_96157)) {
{
(void)({ Value t231188 = add(get(S37_96141, NM(256), SITE(145051)), Value(0.1)); Value t231189 = add(get(S37_96141, NM(256), SITE(145052)), Value(0.62)); f16341(t231188, t231189, W9_96158, W9_96158, ({ const Value t231187[] = {band7_96161, Value(0.86)}; call(G.sh2_4403, undefined, t231187, uint32_t(2)); }), k_96162, 0.015, L3_96147, g_96169, back5_96157, C6_96152, U2_96150, V4_96151); });
(void)({ Value t231190 = add(y02_96167, Value(0.1)); double t231191 = (num(W9_96158) * 0.82); double t231192 = (num(W9_96158) * 0.82); f16341(t231190, Value(y12_96168), Value(t231191), Value(t231192), listed({Value(70.0), Value(82.0), Value(92.0)}), k_96162, 0.015, L3_96147, g_96169, back5_96157, C6_96152, U2_96150, V4_96151); });
Value lit7_96191 = ((back5_96157 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t231193(listed({Value((-1.0)), Value(1.0)})); t231193.next();) { Value v_96192 = t231193.now();
{
(void)({ const Value t231194 = L3_96147; ({ const Value t231195[] = {({ Value t231196 = add(get(S37_96141, NM(256), SITE(145053)), Value(0.68)); f16339((g_96169 + (back5_96157 * 0.03)), t231196, Value(((num(v_96192) * num(W9_96158)) * 0.5)), C6_96152, U2_96150, V4_96151); }), ({ Value t231197 = add(get(S37_96141, NM(256), SITE(145054)), Value(0.68)); f16339((g_96169 + (back5_96157 * 0.03)), t231197, Value(((num(v_96192) * num(W9_96158)) * 0.82)), C6_96152, U2_96150, V4_96151); }), ({ Value t231198 = add(get(S37_96141, NM(256), SITE(145055)), Value(0.9)); f16339((g_96169 + (back5_96157 * 0.03)), t231198, Value(((num(v_96192) * num(W9_96158)) * 0.82)), C6_96152, U2_96150, V4_96151); }), ({ Value t231199 = add(get(S37_96141, NM(256), SITE(145056)), Value(0.9)); f16339((g_96169 + (back5_96157 * 0.03)), t231199, Value(((num(v_96192) * num(W9_96158)) * 0.5)), C6_96152, U2_96150, V4_96151); }), lit7_96191, Value(2.0)}; invoke(t231194, NM(1660), SITE(145057), t231195, uint32_t(6)); }); });
(void)({ const Value t231200 = get(self, NM(287), SITE(145058)); ({ const Value t231201[] = {listed({({ Value t231202 = add(get(S37_96141, NM(256), SITE(145059)), Value(0.79)); f16339((g_96169 + (back5_96157 * 0.06)), t231202, Value(((num(v_96192) * num(W9_96158)) * 0.66)), C6_96152, U2_96150, V4_96151); }), ({ const Value t231203 = lit7_96191; ({ const Value t231204[] = {Value(function(w16342, "", 1, {}, 2))}; invoke(t231203, NM(16), SITE(145060), t231204, uint32_t(1)); }); }), Value(((back5_96157 > 0.0) ? 0.8 : 0.45))})}; invoke(t231200, NM(2), SITE(145061), t231201, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 140380
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value v2_97445 = c[0]; 
return ({ const Value t234815[] = {v2_97445, Value(0.4), Value(2.5)}; call(G.clamp4_255, undefined, t234815, uint32_t(3)); });
}
// function 140530
Value w16562(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97494 = c.fn->held_()[0];  Value v_97495 = c[0]; Value k_97496 = c[1]; 
return ({ const Value t234944[] = {Value((num(v_97495) / Jmax(0.04, num(element(get(i_97494, NM(224), SITE(148275)), k_97496))))), Value(0.4), Value(2.5)}; call(G.clamp4_255, undefined, t234944, uint32_t(3)); });
}
// clamp18 143494
Value w16812(const Call& c) { (void)c;     Value x_98695 = c[0]; Value t238822 = c[1]; if (t238822.undef()) t238822 = Value(0.0); Value a2_98696 = t238822; Value t238823 = c[2]; if (t238823.undef()) t238823 = Value(1.0); Value b_98697 = t238823; 
return (less(x_98695, a2_98696, 0) ? a2_98696 : (less(x_98695, b_98697, 1) ? b_98697 : x_98695));
}
// hop 143901
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value o_98912 = c[0]; Value u_98913 = c[1]; 
double h4_98914 = (std::fabs(std::sin(((num(u_98913) * G.TAU63_4608) * 1.05))) * 0.07);
(void)({ const Value t239202[] = {o_98912, Value(((G.STAND2_4635 - 0.03) + h4_98914)), Value(10.0), Value(18.0), TX(13902), TX(13902)}; call(G.pose2_4651, undefined, t239202, uint32_t(6)); });
(void)({ const double t239203 = (G.AN_4631 + h4_98914); put(o_98912, Value(4.0), Value(t239203)); t239203; });
(void)({ const double t239204 = 0.24; put(o_98912, Value(6.0), Value(t239204)); t239204; });
(void)({ const double t239205 = (0.5 + h4_98914); put(o_98912, Value(7.0), Value(t239205)); t239205; });
(void)({ const double t239206 = ((-20.0) * G.D6_4609); put(o_98912, Value(8.0), Value(t239206)); t239206; });
return undefined;
}
// fy 144188
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value y_99010 = c[0]; 
return Value(({ double t239509 = G.Fy_4660; (t239509 - (num(y_99010) * num(G.Fk_4661))); }));
}
// call2 144458
Value w16891(const Call& c) { (void)c;     Value f3_99020 = c[0]; 
return made(SHAPE(2260), {TX(830), f3_99020});
}
// slide 146561
Value w17035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100026 = c[0]; Value L3_100027 = c[1]; Value k_100028 = c[2]; 
Value m3_100029 = get(self, NM(264), SITE(154151)); Value C6_100030 = get(self, NM(159), SITE(154152)); double mu_100031 = (0.72 * G.G15_4694); double ca_100032 = std::cos(num(get(m3_100029, NM(125), SITE(154153)))); double sa_100033 = std::sin(num(get(m3_100029, NM(125), SITE(154154)))); double I2_100034 = (({ double t242844 = Jpow(num(get(C6_100030, NM(59), SITE(154155))), 2.0); (t242844 + Jpow(num(get(C6_100030, NM(4), SITE(154156))), 2.0)); }) / 12.0); bool free4_100035 = ((((equal(k_100028, TX(1181)) && less(get(self, NM(940), SITE(154157)), Value(3.0), 1)) || equal(k_100028, TX(6905))) || equal(k_100028, TX(1213))) || equal(k_100028, TX(13952)));
double fx2_100036 = 0.0; double fz_100037 = 0.0; double tq_100038 = 0.0;
for (Walk t242845(listed({get(C6_100030, NM(386), SITE(154158)), get(C6_100030, NM(596), SITE(154159))})); t242845.next();) { Value d_100039 = t242845.now();
{
double rx_100040 = (num(d_100039) * ca_100032); double rz_100041 = (num(d_100039) * sa_100033); double vx_100042 = ({ Value t242846 = get(m3_100029, NM(2714), SITE(154160)); (num(t242846) - (num(get(m3_100029, NM(4), SITE(154161))) * rz_100041)); }); Value vz_100043 = ({ Value t242847 = get(m3_100029, NM(3590), SITE(154162)); add(t242847, Value((num(get(m3_100029, NM(4), SITE(154163))) * rx_100040))); }); double lon_100044 = ((vx_100042 * ca_100032) + (num(vz_100043) * sa_100033)); double lat2_100045 = (((-vx_100042) * sa_100033) + (num(vz_100043) * ca_100032)); double s2_100046 = ({ const double t242848 = Jhypot(lon_100044, lat2_100045); truthy(t242848) ? t242848 : 1.0; });
double a2_100047 = ((((-mu_100031) / 2.0) * lon_100044) / Jmax(s2_100046, 0.6)); Value b_100048 = Value(((((-mu_100031) / 2.0) * lat2_100045) / Jmax(s2_100046, 0.6)));
if (free4_100035) {
{
(void)(a2_100047 = (((-0.7) * Jsign(lon_100044)) * num(({ const Value t242849[] = {Value(std::fabs(lon_100044))}; call(G.clamp20_4689, undefined, t242849, uint32_t(1)); }))));
(void)(b_100048 = ({ const Value t242850[] = {Value(((-lat2_100045) * 14.0)), Value(((-mu_100031) / 2.0)), Value((mu_100031 / 2.0))}; call(G.clamp20_4689, undefined, t242850, uint32_t(3)); }));
}
}
double X_100049 = ({ double t242851 = (a2_100047 * ca_100032); (t242851 - (num(b_100048) * sa_100033)); }); double Z6_100050 = ({ double t242852 = (a2_100047 * sa_100033); (t242852 + (num(b_100048) * ca_100032)); });
(void)(fx2_100036 = (fx2_100036 + X_100049));
(void)(fz_100037 = (fz_100037 + Z6_100050));
(void)(tq_100038 = (tq_100038 + ((rx_100040 * Z6_100050) - (rz_100041 * X_100049))));
}
}
(void)({ const Value t242853 = m3_100029; const Value t242855 = get(t242853, NM(2714), SITE(154164)); const Value t242856 = add(t242855, Value((fx2_100036 * num(h4_100026)))); set(t242853, NM(2714), t242856, SITE(154165)); t242856; });
(void)({ const Value t242857 = m3_100029; const Value t242859 = get(t242857, NM(3590), SITE(154166)); const Value t242860 = add(t242859, Value((fz_100037 * num(h4_100026)))); set(t242857, NM(3590), t242860, SITE(154167)); t242860; });
(void)({ const Value t242861 = m3_100029; const Value t242863 = get(t242861, NM(4), SITE(154168)); const Value t242864 = add(t242863, Value(((tq_100038 / I2_100034) * num(h4_100026)))); set(t242861, NM(4), t242864, SITE(154169)); t242864; });
(void)({ const double t242866 = ({ double t242865 = ((-fx2_100036) * sa_100033); (t242865 + (fz_100037 * ca_100032)); }); set(self, NM(420), Value(t242866), SITE(154170)); t242866; });
(void)({ const Value t242867 = m3_100029; const Value t242869 = get(t242867, NM(7), SITE(154171)); const Value t242870 = add(t242869, Value((num(get(m3_100029, NM(2714), SITE(154172))) * num(h4_100026)))); set(t242867, NM(7), t242870, SITE(154173)); t242870; });
(void)({ const Value t242871 = m3_100029; const Value t242873 = get(t242871, NM(138), SITE(154174)); const Value t242874 = add(t242873, Value((num(get(m3_100029, NM(3590), SITE(154175))) * num(h4_100026)))); set(t242871, NM(138), t242874, SITE(154176)); t242874; });
(void)({ const Value t242875 = m3_100029; const Value t242877 = get(t242875, NM(125), SITE(154177)); const Value t242878 = add(t242877, Value((num(get(m3_100029, NM(4), SITE(154178))) * num(h4_100026)))); set(t242875, NM(125), t242878, SITE(154179)); t242878; });
(void)({ const double t242879 = 0.0; set(self, NM(3593), Value(t242879), SITE(154180)); t242879; });
for (Walk t242880(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t242880.next();) { const Value t242881 = listOf(t242880.now()); Value e_100051 = element(t242881, 0.0); Value s2_100052 = element(t242881, 1.0);
{
double X_100053 = ((num(e_100051) * num(get(C6_100030, NM(59), SITE(154181)))) / 2.0); double Z6_100054 = ((num(s2_100052) * num(get(C6_100030, NM(4), SITE(154182)))) / 2.0); double rx_100055 = ((X_100053 * ca_100032) - (Z6_100054 * sa_100033)); double rz_100056 = ((X_100053 * sa_100033) + (Z6_100054 * ca_100032)); Value z_100057 = add(get(m3_100029, NM(138), SITE(154183)), Value(rz_100056)); Value x_100058 = add(get(m3_100029, NM(7), SITE(154184)), Value(rx_100055)); Value q2_100059 = get(self, NM(595), SITE(154185));
for (Walk t242882(listed({listed({Value((num(z_100057) - num(get(q2_100059, NM(326), SITE(154186))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_100059, NM(12), SITE(154187)))) - num(z_100057))), Value(0.0), Value(1.0)}), listed({Value(({ double t242884 = (num(x_100058) - num(get(q2_100059, NM(424), SITE(154188)))); (t242884 - (num(get(C6_100030, NM(59), SITE(154189))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t242882.next();) { const Value t242883 = listOf(t242882.now()); Value deep4_100060 = element(t242883, 0.0); Value nx_100061 = element(t242883, 1.0); Value nz_100062 = element(t242883, 2.0);
{
if (less(deep4_100060, Value(0.0), 2)) {
continue;
}
double vx_100063 = ({ Value t242885 = get(m3_100029, NM(2714), SITE(154190)); (num(t242885) - (num(get(m3_100029, NM(4), SITE(154191))) * rz_100056)); }); Value vz_100064 = ({ Value t242886 = get(m3_100029, NM(3590), SITE(154192)); add(t242886, Value((num(get(m3_100029, NM(4), SITE(154193))) * rx_100055))); }); double vn_100065 = ({ double t242887 = (vx_100063 * num(nx_100061)); (t242887 + (num(vz_100064) * num(nz_100062))); });
(void)({ const Value t242888 = m3_100029; const Value t242890 = get(t242888, NM(7), SITE(154194)); const Value t242891 = add(t242890, Value((num(nx_100061) * num(deep4_100060)))); set(t242888, NM(7), t242891, SITE(154195)); t242891; });
(void)({ const Value t242892 = m3_100029; const Value t242894 = get(t242892, NM(138), SITE(154196)); const Value t242895 = add(t242894, Value((num(nz_100062) * num(deep4_100060)))); set(t242892, NM(138), t242895, SITE(154197)); t242895; });
if ((vn_100065 >= 0.0)) {
continue;
}
double tx_100066 = (-num(nz_100062)); Value tz_100067 = nx_100061; double vt_100068 = ((vx_100063 * tx_100066) + (num(vz_100064) * num(tz_100067))); double rn_100069 = ({ double t242896 = (rx_100055 * num(nz_100062)); (t242896 - (rz_100056 * num(nx_100061))); }); double rt_100070 = ((rx_100055 * num(tz_100067)) - (rz_100056 * tx_100066)); double J4_100071 = (((-(1.0 + 0.22)) * vn_100065) / (1.0 + ((rn_100069 * rn_100069) / I2_100034))); double F6_100072 = ((-num(({ const Value t242897[] = {Value(vt_100068), Value((-1.0)), Value(1.0)}; call(G.clamp20_4689, undefined, t242897, uint32_t(3)); }))) * Jmin((0.34 * J4_100071), (std::fabs(vt_100068) / (1.0 + ((rt_100070 * rt_100070) / I2_100034)))));
(void)({ const Value t242898 = m3_100029; const Value t242900 = get(t242898, NM(2714), SITE(154198)); const Value t242901 = add(t242900, Value(((J4_100071 * num(nx_100061)) + (F6_100072 * tx_100066)))); set(t242898, NM(2714), t242901, SITE(154199)); t242901; });
(void)({ const Value t242902 = m3_100029; const Value t242904 = get(t242902, NM(3590), SITE(154200)); const Value t242905 = add(t242904, Value(({ double t242906 = (J4_100071 * num(nz_100062)); (t242906 + (F6_100072 * num(tz_100067))); }))); set(t242902, NM(3590), t242905, SITE(154201)); t242905; });
(void)({ const Value t242907 = m3_100029; const Value t242909 = get(t242907, NM(4), SITE(154202)); const Value t242910 = add(t242909, Value((((rn_100069 * J4_100071) + (rt_100070 * F6_100072)) / I2_100034))); set(t242907, NM(4), t242910, SITE(154203)); t242910; });
if ((less(e_100051, Value(0.0), 1) && ((-vn_100065) > 1.5))) {
(void)({ const double t242911 = Jmin(0.55, num(add(get(m3_100029, NM(1903), SITE(154204)), Value((((-vn_100065) - 1.5) * 0.05))))); set(m3_100029, NM(1903), Value(t242911), SITE(154205)); t242911; });
}
(void)({ const Value t242912 = listed({x_100058, z_100057, Value((-vn_100065)), Value(vt_100068)}); set(self, NM(1359), t242912, SITE(154206)); t242912; });
(void)({ const double t242913 = 1.0; set(self, NM(3593), Value(t242913), SITE(154207)); t242913; });
if (((-vn_100065) > 1.2)) {
{ double i_100073 = 0.0;
for (; (i_100073 < Jmin(9.0, (3.0 - vn_100065))); (i_100073 = (i_100073 + 1.0))) {
{
(void)({ const Value t242915 = L3_100027; ({ const Value t242916[] = {x_100058, Value((0.2 + (0.5 * num(({ const Value t242917[] = {add(Value(i_100073), x_100058)}; call(G.rand_4695, undefined, t242917, uint32_t(1)); }))))), Value(({ Value t242919 = get(m3_100029, NM(2714), SITE(154208)); (num(t242919) * (0.4 + (0.5 * num(({ const Value t242918[] = {add(Value((i_100073 * 3.0)), x_100058)}; call(G.rand_4695, undefined, t242918, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t242920[] = {add(Value((i_100073 * 7.0)), x_100058)}; call(G.rand_4695, undefined, t242920, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t242921[] = {Value(i_100073)}; call(G.rand_4695, undefined, t242921, uint32_t(1)); })))))}; invoke(t242915, NM(3236), SITE(154209), t242916, uint32_t(5)); }); });
if (((i_100073 < 4.0) && ((-vn_100065) > 2.5))) {
{
double b_100074 = ((num(({ const Value t242922 = L3_100027; ({ const Value t242923[] = {get(G.BIT_3841, NM(3229), SITE(154210)), x_100058, Value((0.4 + (0.3 * num(({ const Value t242924[] = {Value(i_100073)}; call(G.rand_4695, undefined, t242924, uint32_t(1)); }))))), Value(({ Value t242926 = get(m3_100029, NM(2714), SITE(154211)); (num(t242926) * (0.3 + (0.4 * num(({ const Value t242925[] = {Value((i_100073 + 2.0))}; call(G.rand_4695, undefined, t242925, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t242927[] = {Value((i_100073 + 4.0))}; call(G.rand_4695, undefined, t242927, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t242928[] = {Value((i_100073 + 6.0))}; call(G.rand_4695, undefined, t242928, uint32_t(1)); }))))), Value(0.06)}; invoke(t242922, NM(3232), SITE(154212), t242923, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t242930 = get(L3_100027, NM(667), SITE(154213)); ({ const Value t242929 = add(z_100057, Value((num(nz_100062) * 0.1))); put(t242930, Value(b_100074), t242929); t242929; }); });
(void)({ Value t242933 = get(L3_100027, NM(667), SITE(154214)); ({ const double t242932 = (num(nz_100062) * (1.0 + (2.0 * num(({ const Value t242931[] = {Value((i_100073 + 8.0))}; call(G.rand_4695, undefined, t242931, uint32_t(1)); }))))); put(t242933, Value((b_100074 + 1.0)), Value(t242932)); t242932; }); });
}
}
if ((i_100073 < 5.0)) {
(void)({ const Value t242934 = L3_100027; ({ const Value t242935[] = {Value(5.0), x_100058, Value(0.4), Value((num(get(m3_100029, NM(2714), SITE(154215))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t242934, NM(836), SITE(154216), t242935, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// over_ 146628
Value w17037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100099 = c[0]; Value L3_100100 = c[1]; 
Value m3_100101 = get(self, NM(264), SITE(154258)); Value C6_100102 = get(self, NM(159), SITE(154259)); double x12_100103 = (num(get(C6_100102, NM(59), SITE(154260))) / 2.0); double hc_100104 = (num(get(C6_100102, NM(202), SITE(154261))) * 0.42); double R22_100105 = (({ double t243006 = Jpow(num(get(C6_100102, NM(59), SITE(154262))), 2.0); (t243006 + Jpow(num(get(C6_100102, NM(202), SITE(154263))), 2.0)); }) / 12.0); Value box10_100106 = listed({listed({Value((-x12_100103)), Value(0.25)}), listed({get(C6_100102, NM(596), SITE(154264)), Value(0.0)}), listed({get(C6_100102, NM(386), SITE(154265)), Value(0.0)}), listed({Value(x12_100103), Value(0.3)}), listed({Value(((-x12_100103) * 0.72)), Value((num(get(C6_100102, NM(202), SITE(154266))) * 0.72))}), listed({Value(((-x12_100103) * 0.25)), get(C6_100102, NM(202), SITE(154267))}), listed({Value((x12_100103 * 0.2)), get(C6_100102, NM(202), SITE(154268))}), listed({Value((x12_100103 * 0.8)), Value((num(get(C6_100102, NM(202), SITE(154269))) * 0.62))})}); double S37_100107 = std::sin(num(get(m3_100101, NM(557), SITE(154270)))); double K_100108 = std::cos(num(get(m3_100101, NM(557), SITE(154271))));
double low9_100109 = 1000000000.0; double at15_100110 = 0.0;
for (Walk t243007(box10_100106); t243007.next();) { const Value t243008 = listOf(t243007.now()); Value a2_100114 = element(t243008, 0.0); Value b_100115 = element(t243008, 1.0);
{
double y_100116 = ({ double t243009 = (num(a2_100114) * S37_100107); (t243009 + (num(b_100115) * K_100108)); });
if ((y_100116 < low9_100109)) {
{
(void)(low9_100109 = y_100116);
(void)(at15_100110 = ({ double t243010 = (num(a2_100114) * K_100108); (t243010 - (num(b_100115) * S37_100107)); }));
}
}
}
}
double cx_100111 = ((-hc_100104) * S37_100107); double d_100112 = (cx_100111 - at15_100110); Value was_100113 = get(self, NM(208), SITE(154272));
(void)({ const double t243011 = (-low9_100109); set(self, NM(689), Value(t243011), SITE(154273)); t243011; });
(void)({ const Value t243012 = m3_100101; const Value t243014 = get(t243012, NM(3591), SITE(154274)); const Value t243015 = add(t243014, Value(((((-G.G15_4694) * d_100112) / ((R22_100105 + (d_100112 * d_100112)) + ((hc_100104 * hc_100104) * 0.5))) * num(h4_100099)))); set(t243012, NM(3591), t243015, SITE(154275)); t243015; });
if ((!truthy(get(self, NM(807), SITE(154276))) && less(get(m3_100101, NM(557), SITE(154277)), Value(1.35), 0))) {
(void)({ const Value t243016 = m3_100101; const Value t243018 = get(t243016, NM(3591), SITE(154278)); const Value t243019 = add(t243018, Value((6.5 * num(h4_100099)))); set(t243016, NM(3591), t243019, SITE(154279)); t243019; });
}
if ((!equal(was_100113, ({ 0.0; undefined; })) && (std::fabs((at15_100110 - num(was_100113))) > 0.5))) {
{
(void)({ const Value t243020 = m3_100101; const Value t243022 = get(t243020, NM(3591), SITE(154280)); const double t243023 = (num(t243022) * 0.52); set(t243020, NM(3591), Value(t243023), SITE(154281)); t243023; });
if (less(get(m3_100101, NM(557), SITE(154282)), Value(1.2), 1)) {
{
(void)({ const double t243024 = 1.0; set(self, NM(807), Value(t243024), SITE(154283)); t243024; });
{ double i_100117 = 0.0;
for (; (i_100117 < 6.0); (i_100117 = (i_100117 + 1.0))) {
(void)({ const Value t243026 = L3_100100; ({ const Value t243027[] = {Value(5.0), ({ Value t243028 = get(m3_100101, NM(7), SITE(154284)); add(t243028, Value(at15_100110)); }), Value(0.05), Value((num(get(m3_100101, NM(2714), SITE(154285))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t243026, NM(836), SITE(154286), t243027, uint32_t(7)); }); });
} }
{ double i_100118 = 0.0;
for (; (i_100118 < 5.0); (i_100118 = (i_100118 + 1.0))) {
(void)({ const Value t243030 = L3_100100; ({ const Value t243031[] = {((i_100118 < 3.0) ? get(G.BIT_3841, NM(3229), SITE(154287)) : get(G.BIT_3841, NM(295), SITE(154288))), ({ Value t243032 = get(m3_100101, NM(7), SITE(154289)); add(t243032, Value(at15_100110)); }), Value(0.3), Value(({ Value t243034 = get(m3_100101, NM(2714), SITE(154290)); (num(t243034) * (0.4 + (0.5 * num(({ const Value t243033[] = {Value(i_100118)}; call(G.rand_4695, undefined, t243033, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t243035[] = {Value((i_100118 + 3.0))}; call(G.rand_4695, undefined, t243035, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t243036[] = {Value(i_100118)}; call(G.rand_4695, undefined, t243036, uint32_t(1)); }))))), Value(0.04)}; invoke(t243030, NM(3232), SITE(154291), t243031, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t243037 = at15_100110; set(self, NM(208), Value(t243037), SITE(154292)); t243037; });
(void)({ const Value t243038 = m3_100101; const Value t243040 = get(t243038, NM(557), SITE(154293)); const Value t243041 = add(t243040, Value((num(get(m3_100101, NM(3591), SITE(154294))) * num(h4_100099)))); set(t243038, NM(557), t243041, SITE(154295)); t243041; });
(void)({ const Value t243042 = m3_100101; const Value t243044 = get(t243042, NM(3591), SITE(154296)); const double t243045 = (num(t243044) * (1.0 - (0.6 * num(h4_100099)))); set(t243042, NM(3591), Value(t243045), SITE(154297)); t243045; });
(void)({ const double t243048 = Jmax(0.0, ({ Value t243047 = get(m3_100101, NM(2714), SITE(154298)); (num(t243047) - (({ double t243046 = (truthy(get(self, NM(807), SITE(154299))) ? 0.42 : 0.05); (t243046 * G.G15_4694); }) * num(h4_100099))); })); set(m3_100101, NM(2714), Value(t243048), SITE(154300)); t243048; });
(void)({ const Value t243049 = m3_100101; const Value t243051 = get(t243049, NM(7), SITE(154301)); const Value t243052 = add(t243051, Value((num(get(m3_100101, NM(2714), SITE(154302))) * num(h4_100099)))); set(t243049, NM(7), t243052, SITE(154303)); t243052; });
return undefined;
}
// thrown 146701
Value w17039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100157 = c[0]; Value e_100158 = c[1]; Value X_100159 = c[2]; 
Value a2_100160 = ({ Value t243109; t243109 = ({ const Value t243110 = get(self, NM(538), SITE(154365)); if (t243110.none()) goto L243108; get(t243110, NM(1692), SITE(154366)); }); L243108: t243109; }); Value s2_100161 = ({ Value t243112; t243112 = ({ const Value t243113 = a2_100160; if (t243113.none()) goto L243111; get(t243113, NM(78), SITE(154367)); }); L243111: t243112; });
if ((!truthy(s2_100161) || !equal(get(self, NM(57), SITE(154368)), TX(2717)))) {
return o_100157;
}
Value n3_100162 = ({ const Value t243114[] = {Value((num(get(self, NM(152), SITE(154369))) / 0.08))}; call(G.clamp20_4689, undefined, t243114, uint32_t(1)); }); Value lean5_100163 = element(s2_100161, 1.0); Value y_100164 = add(({ Value t243116 = element(s2_100161, 0.0); add(t243116, ({ const Value t243115 = get(a2_100160, NM(8), SITE(154370)); truthy(t243115) ? t243115 : Value(0.0); })); }), Value((std::cos(num(lean5_100163)) * 0.62))); double x_100165 = ((({ Value t243118 = get(a2_100160, NM(7), SITE(154371)); Jmin(num(t243118), num(({ const Value t243117 = self; invoke(t243117, NM(984), SITE(154372), nullptr, uint32_t(0)); }))); }) - num(X_100159)) + (std::sin(num(lean5_100163)) * 0.3));
(void)({ const Value t243120 = ({ const Value t243119[] = {get(o_100157, NM(201), SITE(154373)), Value((x_100165 - num(element(e_100158, 2.0)))), n3_100162}; call(G.mix14_4690, undefined, t243119, uint32_t(3)); }); set(o_100157, NM(201), t243120, SITE(154374)); t243120; });
(void)({ const Value t243122 = ({ const Value t243121[] = {get(o_100157, NM(568), SITE(154375)), Value((Jmax(0.35, num(y_100164)) - num(element(e_100158, 1.0)))), n3_100162}; call(G.mix14_4690, undefined, t243121, uint32_t(3)); }); set(o_100157, NM(568), t243122, SITE(154376)); t243122; });
(void)({ const Value t243123 = o_100157; const Value t243125 = get(t243123, NM(157), SITE(154377)); const double t243126 = (num(t243125) * (1.0 - num(n3_100162))); set(t243123, NM(157), Value(t243126), SITE(154378)); t243126; });
(void)({ const double t243129 = (num(({ const Value t243127[] = {Value(({ double t243128 = ((-(num(lean5_100163) - 0.2)) * 0.6); (t243128 - (Jmax(0.0, num(element(s2_100161, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4689, undefined, t243127, uint32_t(3)); })) * num(n3_100162)); set(o_100157, NM(189), Value(t243129), SITE(154379)); t243129; });
(void)({ const double t243132 = ({ double t243131 = (num(element(get(self, NM(136), SITE(154380)), 2.0)) * 0.22); (t243131 * num(({ const Value t243130[] = {Value((num(get(self, NM(152), SITE(154381))) / 0.5))}; call(G.ease10_4691, undefined, t243130, uint32_t(1)); }))); }); set(o_100157, NM(564), Value(t243132), SITE(154382)); t243132; });
(void)({ const double t243135 = ({ double t243134 = (num(element(get(self, NM(136), SITE(154383)), 1.0)) * 0.18); (t243134 * num(({ const Value t243133[] = {Value((num(get(self, NM(152), SITE(154384))) / 0.6))}; call(G.ease10_4691, undefined, t243133, uint32_t(1)); }))); }); set(o_100157, NM(646), Value(t243135), SITE(154385)); t243135; });
(void)({ const Value t243136 = n3_100162; set(o_100157, NM(968), t243136, SITE(154386)); t243136; });
return o_100157;
}
// down 147167
Value w17077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2355), SITE(154849)))) {
{
(void)({ const Value t243664 = get(self, NM(2355), SITE(154850)); invoke(t243664, NM(2442), SITE(154851), nullptr, uint32_t(0)); });
(void)({ const Value t243665 = null; set(self, NM(2355), t243665, SITE(154852)); t243665; });
}
}
if (truthy(get(self, NM(510), SITE(154853)))) {
{
(void)({ const Value t243666 = TX(2); set(get(get(self, NM(510), SITE(154854)), NM(22), SITE(154855)), NM(3608), t243666, SITE(154856)); t243666; });
(void)({ const Value t243667 = null; set(self, NM(510), t243667, SITE(154857)); t243667; });
}
}
return undefined;
}
// fresh 148946
Value w17271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245991 = made(SHAPE(2336), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(152), SITE(157249)), get(self, NM(152), SITE(157250))}); set(self, NM(979), t245991, SITE(157251)); t245991; });
(void)({ const double t245992 = G.READY2_4775; set(self, NM(2711), Value(t245992), SITE(157252)); t245992; });
return undefined;
}
// load 149653
static Sleeper g17340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t247045 = c[0]; if (t247045.undef()) t247045 = null; Value index_101342 = t247045; 
{ bool t247048 = false; Value t247047; try {
Value d_101343 = ({ const Value t247053 = index_101342; truthy(t247053) ? t247053 : (co_await Wait{({ const Value t247051 = ({ const Value t247049[] = {({ const Value t247050[] = {TX(14185), TX(13572)}; construct(global(NM(3348), SITE(158237)), t247050, uint32_t(2)); })}; call(global(NM(1244), SITE(158236)), undefined, t247049, uint32_t(1)); }); ({ const Value t247052[] = {Value(function(w17341, "", 1, {}, 2))}; invoke(t247051, NM(1255), SITE(158238), t247052, uint32_t(1)); }); })}); });
(void)({ const Value t247056 = ({ const Value t247054 = get(d_101343, NM(3676), SITE(158239)); ({ const Value t247055[] = {Value(function(w17342, "", 1, {}, 2))}; invoke(t247054, NM(16), SITE(158240), t247055, uint32_t(1)); }); }); set(self, NM(3676), t247056, SITE(158241)); t247056; });
(void)({ const Value t247057 = Value(object()); set(self, NM(1540), t247057, SITE(158242)); t247057; });
for (Walk t247058(get(self, NM(3676), SITE(158243))); t247058.next();) { Value c2_101354 = t247058.now();
(void)({ const Value t247062 = ({ const Value t247060 = get(self, NM(1540), SITE(158244)); const Value t247061 = get(c2_101354, NM(2169), SITE(158245)); Value t247059 = element(t247060, t247061); if (!truthy(t247059)) { t247059 = Value(array()); put(t247060, t247061, t247059); } t247059; }); ({ const Value t247063[] = {c2_101354}; invoke(t247062, NM(2), SITE(158246), t247063, uint32_t(1)); }); });
}
(void)({ const bool t247064 = true; set(self, NM(1955), Value(t247064), SITE(158247)); t247064; });
(void)({ const Value t247065 = add(get(self, NM(152), SITE(158248)), Value(6.0)); set(self, NM(3688), t247065, SITE(158249)); t247065; });
}
 catch (Thrown& t247046) { t247048 = true; t247047 = t247046.v; } if (t247048) { Value e_101355 = t247047;
(void)({ const Value t247066 = global(NM(2351), SITE(158250)); ({ const Value t247067[] = {TX(14186), e_101355}; invoke(t247066, NM(32), SITE(158251), t247067, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149767
Value w17356(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101389 = c[0]; 
return ({ const Value t247220 = b_101389; !truthy(t247220) ? t247220 : ({ const Value t247219[] = {Value(function(w17357, "", 2, {b_101389, self}, 2))}; construct(global(NM(3024), SITE(158406)), t247219, uint32_t(1)); }); });
}
// function 149984
Value w17416(const Call& c) { Globals& G = *now_; (void)c;     Value e_101501 = c[0]; 
return Value(({ double t247804 = ({ Value t247801 = ({ const Value t247798[] = {e_101501, TX(1995), TX(1996), TX(6858)}; call(G.at13_4799, undefined, t247798, uint32_t(4)); }); (num(t247801) * num(({ const Value t247799 = e_101501; ({ const Value t247800[] = {Value((-1.0)), Value(4.0)}; invoke(t247799, NM(404), SITE(158825), t247800, uint32_t(2)); }); }))); }); (t247804 * (0.5 + (0.5 * num(({ const Value t247802 = e_101501; ({ const Value t247803[] = {Value(20.0), Value(190.0)}; invoke(t247802, NM(421), SITE(158826), t247803, uint32_t(2)); }); }))))); }));
}
// function 150151
Value w17574(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101660 = c.fn->held_()[0]; const Value b_101661 = c.fn->held_()[1];  Value e_101662 = c[0]; 
return ({ const Value t248897[] = {e_101662, a2_101660, b_101661, Value(0.3)}; call(G.hours_4800, undefined, t248897, uint32_t(4)); });
}
// function 150156
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value e_101664 = c[0]; 
return ({ const Value t248899[] = {get(e_101664, NM(134), SITE(159347)), Value(0.0), Value(4.0)}; call(G.up3_4797, undefined, t248899, uint32_t(3)); });
}
// function 150297
Value w17657(const Call& c) { (void)c;     Value e_101750 = c[0]; 
return Value(({ Value t249375 = ({ Value t249372 = ({ const Value t249368 = e_101750; ({ const Value t249369[] = {TX(214), TX(61), TX(8141), TX(1890)}; invoke(t249368, NM(54), SITE(159579), t249369, uint32_t(4)); }); }); add(t249372, Value((0.5 * num(({ const Value t249370 = e_101750; ({ const Value t249371[] = {TX(97), TX(1838), TX(233)}; invoke(t249370, NM(54), SITE(159580), t249371, uint32_t(3)); }); }))))); }); (num(t249375) * num(({ const Value t249373 = e_101750; ({ const Value t249374[] = {Value((-1.0)), Value(4.0)}; invoke(t249373, NM(404), SITE(159581), t249374, uint32_t(2)); }); }))); }));
}
// function 150368
Value w17732(const Call& c) { (void)c;     Value e_101825 = c[0]; 
return Value((({ Value t249883 = ({ Value t249880 = ({ double t249879 = (0.35 * num(get(e_101825, NM(292), SITE(159863)))); add(Value(t249879), get(e_101825, NM(3763), SITE(159864))); }); add(t249880, get(e_101825, NM(351), SITE(159865))); }); (num(t249883) * num(({ const Value t249881 = e_101825; ({ const Value t249882[] = {TX(3416), TX(214), TX(8381), TX(66), TX(61)}; invoke(t249881, NM(54), SITE(159866), t249882, uint32_t(5)); }); }))); }) * 0.9));
}
// function 150368
Value w17734(const Call& c) { (void)c;     Value e_101827 = c[0]; 
return ({ const Value t249891 = e_101827; ({ const Value t249892[] = {TX(233)}; invoke(t249891, NM(54), SITE(159873), t249892, uint32_t(1)); }); });
}
// function 150826
Value w17806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102074 = c[0]; 
return Value((equal(get(i_102074, NM(115), SITE(160726)), TX(2473)) && (({ double t250838 = ({ Value t250837 = get(i_102074, NM(78), SITE(160727)); (num(t250837) - num(get(self, NM(1819), SITE(160728)))); }); Jhypot(t250838, num(get(i_102074, NM(138), SITE(160729)))); }) < 1500.0)));
}
// spread 150906
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_102107 = get(self, NM(246), SITE(160828)); Value S37_102108 = ({ const Value t250959 = construct(global(NM(482), SITE(160829)), nullptr, uint32_t(0)); set(self, NM(1164), t250959, SITE(160830)); t250959; }); Value wind_102109 = ({ const Value t250960[] = {get(e_102107, NM(301), SITE(160831)), Value(1.8), Value(5.0)}; call(G.up4_4819, undefined, t250960, uint32_t(3)); });
for (Walk t250961(get(self, NM(3766), SITE(160832))); t250961.next();) { const Value t250962 = listOf(t250961.now()); Value id_102112 = element(t250962, 0.0);
if (truthy(({ const Value t250963 = regex(TX(14260), ""); ({ const Value t250964[] = {id_102112}; invoke(t250963, NM(230), SITE(160833), t250964, uint32_t(1)); }); }))) {
(void)({ const Value t250965 = S37_102108; ({ const Value t250966[] = {id_102112}; invoke(t250965, NM(240), SITE(160834), t250966, uint32_t(1)); }); });
}
}
for (Walk t250967(get(self, NM(483), SITE(160835))); t250967.next();) { Value i_102113 = t250967.now();
{
double d_102114 = ({ double t250969 = ({ Value t250968 = get(i_102113, NM(78), SITE(160836)); (num(t250968) - num(get(self, NM(1819), SITE(160837)))); }); Jhypot(t250969, num(get(i_102113, NM(138), SITE(160838)))); }); Value id_102115 = ({ Value t250970 = get(i_102113, NM(115), SITE(160839)); add(t250970, Value(double(i32(num(get(i_102113, NM(78), SITE(160840)))) | i32(0.0)))); });
if ((d_102114 > 3200.0)) {
continue;
}
{ const Value t250971 = get(i_102113, NM(115), SITE(160841)); int t250972 = -1; if (t250972 < 0 && equal(t250971, TX(1869))) t250972 = 0; if (t250972 < 0 && equal(t250971, TX(7388))) t250972 = 1; if (t250972 < 0 && equal(t250971, TX(14261))) t250972 = 2; if (t250972 < 0 && equal(t250971, TX(14262))) t250972 = 3; if (t250972 < 0 && equal(t250971, TX(14263))) t250972 = 4; if (t250972 < 0 && equal(t250971, TX(8565))) t250972 = 5; if (t250972 < 0 && equal(t250971, TX(14264))) t250972 = 6; if (t250972 < 0 && equal(t250971, TX(14265))) t250972 = 7; if (t250972 < 0 && equal(t250971, TX(6632))) t250972 = 8; if (t250972 < 0 && equal(t250971, TX(14266))) t250972 = 9; if (t250972 < 0 && equal(t250971, TX(7821))) t250972 = 10; if (t250972 < 0 && equal(t250971, TX(14267))) t250972 = 11; if (t250972 < 0 && equal(t250971, TX(7699))) t250972 = 12; if (t250972 < 0 && equal(t250971, TX(14268))) t250972 = 13; if (t250972 < 0 && equal(t250971, TX(218))) t250972 = 14; if (t250972 < 0 && equal(t250971, TX(219))) t250972 = 15; if (t250972 < 0 && equal(t250971, TX(14269))) t250972 = 16; if (t250972 < 0 && equal(t250971, TX(7759))) t250972 = 17; if (t250972 < 0 && equal(t250971, TX(14270))) t250972 = 18; switch (t250972) {
case 0: {
(void)({ const Value t250973 = self; ({ const Value t250974[] = {id_102115, TX(1880), get(i_102113, NM(78), SITE(160842)), get(i_102113, NM(138), SITE(160843)), Value(97.0), Value((num(wind_102109) * double(less(get(e_102107, NM(134), SITE(160844)), Value((-20.0)), 1)))), made(SHAPE(2380), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t250975[] = {get(i_102113, NM(136), SITE(160845)), Value(50.0)}; call(G.hash_259, undefined, t250975, uint32_t(2)); })))))})}; invoke(t250973, NM(3798), SITE(160846), t250974, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t250976 = self; ({ const Value t250977[] = {id_102115, TX(7388), get(i_102113, NM(78), SITE(160847)), get(i_102113, NM(138), SITE(160848)), Value(101.0), Value((less(get(e_102107, NM(134), SITE(160849)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t250976, NM(3798), SITE(160850), t250977, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t250978 = self; ({ const Value t250979[] = {id_102115, TX(3863), get(i_102113, NM(78), SITE(160851)), get(i_102113, NM(138), SITE(160852)), Value(82.0), Value(({ Value t250981 = ({ Value t250980 = get(e_102107, NM(3763), SITE(160853)); add(t250980, get(e_102107, NM(351), SITE(160854))); }); (num(t250981) * double((less(get(e_102107, NM(132), SITE(160855)), Value(4.0), 1) || less(get(e_102107, NM(132), SITE(160856)), Value(1.0), 0)))); })), made(SHAPE(241), {Value(2.0)})}; invoke(t250978, NM(3798), SITE(160857), t250979, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t250982 = self; ({ const Value t250983[] = {id_102115, TX(1999), get(i_102113, NM(78), SITE(160858)), get(i_102113, NM(138), SITE(160859)), Value(78.0), get(e_102107, NM(351), SITE(160860)), made(SHAPE(241), {Value(5.0)})}; invoke(t250982, NM(3798), SITE(160861), t250983, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t250984 = self; ({ const Value t250985[] = {id_102115, TX(1999), get(i_102113, NM(78), SITE(160862)), get(i_102113, NM(138), SITE(160863)), Value(78.0), get(e_102107, NM(351), SITE(160864)), made(SHAPE(241), {Value(5.0)})}; invoke(t250984, NM(3798), SITE(160865), t250985, uint32_t(7)); }); });
if (!equal(get(i_102113, NM(115), SITE(160866)), TX(14264))) {
(void)({ const Value t250986 = self; ({ const Value t250987[] = {add(id_102115, TX(1491)), TX(3863), add(get(i_102113, NM(78), SITE(160867)), Value(14.0)), get(i_102113, NM(138), SITE(160868)), Value(80.0), Value(({ Value t250989 = ({ Value t250988 = get(e_102107, NM(351), SITE(160869)); add(t250988, get(e_102107, NM(3763), SITE(160870))); }); (num(t250989) * double((less(get(e_102107, NM(132), SITE(160871)), Value(4.0), 1) || less(get(e_102107, NM(132), SITE(160872)), Value(1.0), 0)))); })), made(SHAPE(241), {Value(2.0)})}; invoke(t250986, NM(3798), SITE(160873), t250987, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t250990 = self; ({ const Value t250991[] = {id_102115, TX(3863), get(i_102113, NM(78), SITE(160874)), get(i_102113, NM(138), SITE(160875)), Value(80.0), ({ const Value t250992[] = {({ Value t250995 = ({ Value t250993 = get(e_102107, NM(3763), SITE(160876)); add(t250993, Value((num(get(e_102107, NM(292), SITE(160877))) * 0.8))); }); add(t250995, Value(({ Value t250994 = get(e_102107, NM(351), SITE(160878)); (num(t250994) * double(less(get(e_102107, NM(132), SITE(160879)), Value(18.0), 1))); }))); })}; call(G.lim4_4818, undefined, t250992, uint32_t(1)); }), made(SHAPE(241), {Value(2.0)})}; invoke(t250990, NM(3798), SITE(160880), t250991, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t250996 = self; ({ const Value t250997[] = {id_102115, TX(4482), get(i_102113, NM(78), SITE(160881)), get(i_102113, NM(138), SITE(160882)), Value(84.0), Value((num(wind_102109) * (0.4 + (0.6 * num(({ const Value t250998 = e_102107; ({ const Value t250999[] = {Value(9.0)}; invoke(t250998, NM(71), SITE(160883), t250999, uint32_t(1)); }); })))))), made(SHAPE(2381), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t251000[] = {get(i_102113, NM(136), SITE(160884)), Value(51.0)}; call(G.hash_259, undefined, t251000, uint32_t(2)); })))))})}; invoke(t250996, NM(3798), SITE(160885), t250997, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t251001 = self; ({ const Value t251002[] = {id_102115, TX(14271), get(i_102113, NM(78), SITE(160886)), get(i_102113, NM(138), SITE(160887)), Value(88.0), ({ const Value t251003[] = {get(e_102107, NM(301), SITE(160888)), Value(2.5), Value(6.0)}; call(G.up4_4819, undefined, t251003, uint32_t(3)); }), made(SHAPE(2382), {Value(8.0), Value(60.0)})}; invoke(t251001, NM(3798), SITE(160889), t251002, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t251004 = self; ({ const Value t251005[] = {id_102115, TX(14270), get(i_102113, NM(78), SITE(160890)), get(i_102113, NM(138), SITE(160891)), Value(98.0), Value(1.0), made(SHAPE(262), {Value(80.0)})}; invoke(t251004, NM(3798), SITE(160892), t251005, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t251006 = G.SEEN6_4817; element(t251006, get(i_102113, NM(115), SITE(160893))); }))) {
for (Walk t251007(({ Value t251009 = G.SEEN6_4817; element(t251009, get(i_102113, NM(115), SITE(160894))); })); t251007.next();) { const Value t251008 = listOf(t251007.now()); Value k_102116 = element(t251008, 0.0); Value L3_102117 = element(t251008, 1.0); Value on13_102118 = element(t251008, 2.0); Value more7_102119 = element(t251008, 3.0);
(void)({ const Value t251010 = self; ({ const Value t251011[] = {add(add(TX(14272), k_102116), id_102115), k_102116, get(i_102113, NM(78), SITE(160895)), get(i_102113, NM(138), SITE(160896)), L3_102117, ({ const Value t251012[] = {({ const Value t251013[] = {e_102107}; call(on13_102118, undefined, t251013, uint32_t(1)); })}; call(G.lim4_4818, undefined, t251012, uint32_t(1)); }), ({ Obj* t251014 = object(3); t251014->put(NM(202), Value(3.0)); t251014->put(NM(13), Value(33.0)); copyInto(t251014, more7_102119); Value{t251014}; })}; invoke(t251010, NM(3798), SITE(160897), t251011, uint32_t(7)); }); });
}
}
}
}
Value see3_102110 = ({ const Value t251019 = ({ const Value t251017 = ({ Arr* t251015 = array(1); spread(t251015, ({ const Value t251016 = get(self, NM(3766), SITE(160898)); invoke(t251016, NM(1329), SITE(160899), nullptr, uint32_t(0)); })); Value{t251015}; }); ({ const Value t251018[] = {Value(function(w17814, "", 1, {}, 2))}; invoke(t251017, NM(53), SITE(160900), t251018, uint32_t(1)); }); }); ({ const Value t251020[] = {Value(function(w17815, "", 2, {}, 2))}; invoke(t251019, NM(68), SITE(160901), t251020, uint32_t(1)); }); }); Value kinds4_102111 = construct(global(NM(482), SITE(160902)), nullptr, uint32_t(0));
for (Walk t251021(see3_102110); t251021.next();) { Value d_102123 = t251021.now();
{
if (truthy(({ const bool t251024 = less(get(kinds4_102111, NM(197), SITE(160903)), Value(1.0), 1); t251024 ? Value(t251024) : ({ const Value t251022 = kinds4_102111; ({ const Value t251023[] = {get(d_102123, NM(163), SITE(160904))}; invoke(t251022, NM(58), SITE(160905), t251023, uint32_t(1)); }); }); }))) {
(void)({ const Value t251025 = S37_102108; ({ const Value t251026[] = {get(d_102123, NM(50), SITE(160906))}; invoke(t251025, NM(527), SITE(160907), t251026, uint32_t(1)); }); });
} else {
(void)({ const Value t251027 = kinds4_102111; ({ const Value t251028[] = {get(d_102123, NM(163), SITE(160908))}; invoke(t251027, NM(240), SITE(160909), t251028, uint32_t(1)); }); });
}
}
}
for (Walk t251029(({ const Value t251030 = get(self, NM(480), SITE(160910)); truthy(t251030) ? t251030 : Value(array()); })); t251029.next();) { Value i_102124 = t251029.now();
if ((equal(get(e_102107, NM(79), SITE(160911)), TX(36)) || equal(get(e_102107, NM(79), SITE(160912)), TX(43)))) {
(void)({ const Value t251031 = self; ({ const Value t251032[] = {add(TX(142), Value(double(i32(num(get(i_102124, NM(78), SITE(160913)))) | i32(0.0)))), TX(142), ({ const Value t251033[] = {get(self, NM(1819), SITE(160914)), get(i_102124, NM(78), SITE(160915)), get(i_102124, NM(76), SITE(160916))}; call(G.lim4_4818, undefined, t251033, uint32_t(3)); }), add(Value(30.0), ({ const Value t251034 = get(i_102124, NM(479), SITE(160917)); truthy(t251034) ? t251034 : Value(12.0); })), Value(84.0), Value((truthy(get(e_102107, NM(3775), SITE(160918))) ? 0.5 : 1.0))}; invoke(t251031, NM(3798), SITE(160919), t251032, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t251037 = ({ const Value t251035 = get(e_102107, NM(3772), SITE(160920)); ({ const Value t251036[] = {TX(66)}; invoke(t251035, NM(58), SITE(160921), t251036, uint32_t(1)); }); }); !truthy(t251037) ? t251037 : Value(equal(get(e_102107, NM(79), SITE(160922)), TX(43))); }))) {
(void)({ const Value t251038 = self; ({ const Value t251039[] = {TX(142), TX(142), ({ const Value t251041 = self; Value t251040 = get(t251041, NM(3799), SITE(160923)); if (t251040.none()) { t251040 = get(self, NM(1819), SITE(160925)); set(t251041, NM(3799), t251040, SITE(160924)); } t251040; }), Value(60.0), Value(86.0), Value((truthy(get(e_102107, NM(3775), SITE(160926))) ? 0.5 : 1.0))}; invoke(t251038, NM(3798), SITE(160927), t251039, uint32_t(6)); }); });
}
if (truthy(({ const bool t251045 = (equal(get(e_102107, NM(403), SITE(160928)), TX(187)) && equal(get(e_102107, NM(79), SITE(160929)), TX(36))); t251045 ? Value(t251045) : ({ const bool t251044 = equal(get(e_102107, NM(79), SITE(160930)), TX(34)); !t251044 ? Value(t251044) : ({ const Value t251042 = e_102107; ({ const Value t251043[] = {TX(233)}; invoke(t251042, NM(54), SITE(160931), t251043, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251046 = self; ({ const Value t251047[] = {TX(14273), TX(14271), Value(((Jround((num(get(self, NM(1819), SITE(160932))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t251050 = ({ const Value t251048[] = {get(e_102107, NM(301), SITE(160933)), Value(3.0), Value(7.0)}; call(G.up4_4819, undefined, t251048, uint32_t(3)); }); (num(t251050) * double(less(({ const Value t251049[] = {Value(Jround((num(get(self, NM(1819), SITE(160934))) / 900.0))), Value(7.0)}; call(G.hash_259, undefined, t251049, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2382), {Value(8.0), Value(50.0)})}; invoke(t251046, NM(3798), SITE(160935), t251047, uint32_t(7)); }); });
}
for (Walk t251051(({ Arr* t251052 = array(1); spread(t251052, ({ const Value t251053 = get(self, NM(3766), SITE(160936)); invoke(t251053, NM(468), SITE(160937), nullptr, uint32_t(0)); })); Value{t251052}; })); t251051.next();) { Value id_102125 = t251051.now();
if (!truthy(({ const Value t251054 = S37_102108; ({ const Value t251055[] = {id_102125}; invoke(t251054, NM(58), SITE(160938), t251055, uint32_t(1)); }); }))) {
(void)({ const Value t251056 = get(self, NM(3766), SITE(160939)); ({ const Value t251057[] = {id_102125}; invoke(t251056, NM(527), SITE(160940), t251057, uint32_t(1)); }); });
}
}
(void)({ const Value t251072 = ({ const Value t251070 = ({ const Value t251068 = ({ const Value t251066 = ({ const Value t251064 = ({ const Value t251062 = ({ const Value t251060 = ({ const Value t251059 = ({ Value t251058 = G.CARPET_4826; element(t251058, get(e_102107, NM(79), SITE(160941))); }); truthy(t251059) ? t251059 : Value(array()); }); ({ const Value t251061[] = {Value(function(w17816, "", 1, {self}, 2))}; invoke(t251060, NM(53), SITE(160942), t251061, uint32_t(1)); }); }); ({ const Value t251063[] = {Value(function(w17817, "", 1, {e_102107}, 2))}; invoke(t251062, NM(16), SITE(160943), t251063, uint32_t(1)); }); }); ({ const Value t251065[] = {Value(function(w17818, "", 1, {}, 2))}; invoke(t251064, NM(53), SITE(160944), t251065, uint32_t(1)); }); }); ({ const Value t251067[] = {Value(function(w17819, "", 2, {}, 2))}; invoke(t251066, NM(68), SITE(160945), t251067, uint32_t(1)); }); }); ({ const Value t251069[] = {Value(0.0), Value(2.0)}; invoke(t251068, NM(231), SITE(160946), t251069, uint32_t(2)); }); }); ({ const Value t251071[] = {Value(function(w17820, "", 1, {}, 2))}; invoke(t251070, NM(16), SITE(160947), t251071, uint32_t(1)); }); }); set(self, NM(3767), t251072, SITE(160948)); t251072; });
return undefined;
}
// warm 151103
Value w17834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_102175 = c[0]; 
return ({ const Value t251228 = self; ({ const Value t251229[] = {L3_102175}; invoke(t251228, NM(537), SITE(161119), t251229, uint32_t(1)); }); });
}
// function 151234
Value w17849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102244 = c[0]; 
return ({ const Value t251525 = self; ({ const Value t251526[] = {k2_102244}; invoke(t251525, NM(2886), SITE(161375), t251526, uint32_t(1)); }); });
}
// function 152652
Value w18033(const Call& c) { (void)c;     Value w_102924 = c[0]; 
return get(w_102924, NM(2754), SITE(163416));
}
// event 152892
Value w18083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_103036 = c[0]; Value a2_103037 = c[1]; Value b_103038 = c[2]; 
(void)({ const Value t254048 = get(self, NM(2065), SITE(163644)); ({ const Value t254049[] = {e_103036, a2_103037, b_103038}; invoke(t254048, NM(2111), SITE(163645), t254049, uint32_t(3)); }); });
return undefined;
}
// nm 153429
double f18117(Value kw_103280, Value r_103281) { 
return (((num(kw_103280) * 30000.0) / M_PI) / num(r_103281));
}
// function 153703
Value w18135(const Call& c) { (void)c;   const Value x_103362 = c.fn->held_()[0]; const Value a3_103392 = c.fn->held_()[1]; const double y2_103393 = num(c.fn->held_()[2]); const Value k_103364 = c.fn->held_()[3]; const double shake_103371 = num(c.fn->held_()[4]);   
(void)({ const Value t255136 = x_103362; invoke(t255136, NM(179), SITE(164587), nullptr, uint32_t(0)); });
(void)({ const Value t255137 = x_103362; ({ const Value t255138[] = {a3_103392, Value((y2_103393 - (0.12 * num(k_103364))))}; invoke(t255137, NM(186), SITE(164588), t255138, uint32_t(2)); }); });
(void)({ const Value t255139 = x_103362; ({ const Value t255140[] = {add(a3_103392, Value(shake_103371)), Value((-9.0))}; invoke(t255139, NM(185), SITE(164589), t255140, uint32_t(2)); }); });
return undefined;
}
// lay 154181
Value w18180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103577 = c[0]; 
Value G17_103578 = get(self, NM(391), SITE(165153)); Value S37_103579 = ({ const Value t255827 = self; Value t255826 = get(t255827, NM(2115), SITE(165154)); if (!truthy(t255826)) { t255826 = Value(object()); set(t255827, NM(2115), t255826, SITE(165155)); } t255826; });
for (Walk t255828(listed({listed({Value(110.0), get(G17_103578, NM(913), SITE(165156))}), listed({Value(111.0), get(G17_103578, NM(319), SITE(165157))}), listed({Value(118.0), get(G17_103578, NM(686), SITE(165158))}), listed({Value(119.0), get(G17_103578, NM(1934), SITE(165159))}), listed({Value(120.0), get(G17_103578, NM(1933), SITE(165160))}), listed({Value(121.0), get(G17_103578, NM(3674), SITE(165161))}), listed({Value(123.0), ({ const Value t255833 = ({ Value t255831; t255831 = ({ const Value t255832 = get(G17_103578, NM(1762), SITE(165162)); if (t255832.none()) goto L255830; element(t255832, 0.0); }); L255830: t255831; }); truthy(t255833) ? t255833 : Value(0.0); })}), listed({Value(124.0), ({ const Value t255837 = ({ Value t255835; t255835 = ({ const Value t255836 = get(G17_103578, NM(1762), SITE(165163)); if (t255836.none()) goto L255834; element(t255836, 1.0); }); L255834: t255835; }); truthy(t255837) ? t255837 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t255839; t255839 = ({ const Value t255840 = get(self, NM(1078), SITE(165164)); if (t255840.none()) goto L255838; get(t255840, NM(963), SITE(165165)); }); L255838: t255839; })) ? 1.0 : 0.0))})})); t255828.next();) { const Value t255829 = listOf(t255828.now()); Value k_103580 = element(t255829, 0.0); Value v_103581 = element(t255829, 1.0);
if (!equal(element(S37_103579, k_103580), v_103581)) {
{
(void)({ const Value t255841 = v_103581; put(S37_103579, k_103580, t255841); t255841; });
(void)({ const Value t255842[] = {k_103580, v_103581}; call(send2_103577, undefined, t255842, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t255844 = get(G17_103578, NM(319), SITE(165166)); !truthy(t255844) ? t255844 : Value((std::fabs(num(({ const Value t255843 = get(self, NM(940), SITE(165167)); truthy(t255843) ? t255843 : Value(0.0); }))) > 2.0)); }))) {
{
double x_103582 = (num(({ const Value t255845 = get(self, NM(54), SITE(165168)); truthy(t255845) ? t255845 : Value(0.0); })) - 0.9);
(void)({ const Value t255846[] = {Value(112.0), Value(({ Value t255849 = get(G17_103578, NM(319), SITE(165169)); (num(t255849) - ({ Value t255848 = ({ double t255847 = Jmod(x_103582, num(get(G17_103578, NM(319), SITE(165170)))); add(Value(t255847), get(G17_103578, NM(319), SITE(165171))); }); Jmod(num(t255848), num(get(G17_103578, NM(319), SITE(165172)))); })); }))}; call(send2_103577, undefined, t255846, uint32_t(2)); });
}
}
return undefined;
}
// function 154697
Value w18250(const Call& c) { (void)c;   const Value c2_104016 = c.fn->held_()[0]; const Value box10_104017 = c.fn->held_()[1]; const Value K_104015 = c.fn->held_()[2]; const Value s2_104019 = c.fn->held_()[3]; const Value k_104020 = c.fn->held_()[4]; const Value at15_104023 = c.fn->held_()[5]; const Value y02_104013 = c.fn->held_()[6]; const Value y12_104014 = c.fn->held_()[7];  Value p_104053 = c[0]; Value i_104054 = c[1]; 
return (truthy(i_104054) ? ({ const Value t256853 = c2_104016; ({ const Value t256854[] = {f18244(element(p_104053, 0.0), box10_104017, K_104015, s2_104019, k_104020), f18245(element(p_104053, 1.0), at15_104023, y02_104013, y12_104014)}; invoke(t256853, NM(185), SITE(166040), t256854, uint32_t(2)); }); }) : ({ const Value t256855 = c2_104016; ({ const Value t256856[] = {f18244(element(p_104053, 0.0), box10_104017, K_104015, s2_104019, k_104020), f18245(element(p_104053, 1.0), at15_104023, y02_104013, y12_104014)}; invoke(t256855, NM(186), SITE(166041), t256856, uint32_t(2)); }); }));
}
// flat11 154740
Value w18257(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_104099 = c[0]; 
return ({ const Value t256955[] = {({ const Value t256956 = self; ({ const Value t256957[] = {q2_104099}; invoke(t256956, NM(3875), SITE(166127), t256957, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t256955, uint32_t(1)); });
}
// constructor 155437
Value w18311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257753 = Value(object()); set(self, NM(2115), t257753, SITE(166906)); t257753; });
(void)({ const double t257754 = 0.0; set(self, NM(2290), Value(t257754), SITE(166907)); t257754; });
(void)({ const bool t257755 = false; set(self, NM(319), Value(t257755), SITE(166908)); t257755; });
(void)({ const double t257756 = 0.0; set(self, NM(145), Value(t257756), SITE(166909)); t257756; });
(void)({ const double t257758 = ({ const double t257757 = 0.0; set(self, NM(3893), Value(t257757), SITE(166910)); t257757; }); set(self, NM(683), Value(t257758), SITE(166911)); t257758; });
return self;
}
// warm 155795
Value w18346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3619), SITE(167429)))) {
(void)({ const Value t258171 = ({ const Value t258169 = global(NM(3024), SITE(167430)); ({ const Value t258170[] = {G.ride_exports_4396}; invoke(t258169, NM(3025), SITE(167431), t258170, uint32_t(1)); }); }); ({ const Value t258172[] = {Value(function(w18347, "", 1, {self}, 2)), Value(function(w18348, "", 0, {}, 2))}; invoke(t258171, NM(1255), SITE(167432), t258172, uint32_t(2)); }); });
}
return undefined;
}
// flat11 156308
Value w18398(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_104680 = c.fn->held_()[0]; const Value box10_104696 = c.fn->held_()[1]; const Value st4_104695 = c.fn->held_()[2];   
return f2075(x_104680, box10_104696, get(self, NM(149), SITE(169230)), st4_104695);
}
// no 157634
Value w18539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t260778 = self; invoke(t260778, NM(2022), SITE(170246), nullptr, uint32_t(0)); }))));
}
// seasonOf 158066
Value w18580(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105476 = c[0]; 
Value d_105477 = ({ const Value t261183[] = {week2_105476}; call(G.yearDay_4991, undefined, t261183, uint32_t(1)); });
return (less(d_105477, Value(316.0), 3) ? TX(4143) : (less(d_105477, Value(152.0), 0) ? TX(4144) : (less(d_105477, Value(244.0), 0) ? TX(4145) : TX(4141))));
}
// ask 158731
Value w18638(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(152), TX(14805), TX(14806)}), listed({TX(14550), TX(14807), TX(14808)})})});
}
// then 158857
Value w18676(const Call& c) { (void)c;     Value x_105566 = c[0]; Value k_105567 = c[1]; 
return (equal(k_105567, TX(3040)) ? listed({listed({TX(2), TX(14971)}), listed({TX(1493), TX(14956)}), listed({TX(3043), TX(14972), TX(14842)}), listed({TX(3043), TX(14973), TX(14842)}), listed({TX(2), TX(14974)})}) : ({ Arr* t261234 = array(5); spread(t261234, (equal(k_105567, TX(3417)) ? listed({listed({TX(3043), TX(14975), TX(14976)})}) : listed({listed({TX(2), TX(14977)})}))); t261234->push(listed({TX(1493), TX(14978)})); t261234->push(listed({TX(2), TX(14979)})); t261234->push(listed({TX(2), TX(14980), TX(14981)})); spread(t261234, (truthy(get(get(x_105566, NM(201), SITE(170685)), NM(75), SITE(170686))) ? listed({listed({TX(1493), TX(14982)}), listed({TX(2), TX(14983)}), listed({TX(2), TX(14984)}), listed({TX(1493), TX(14985)}), listed({TX(3043), TX(14986), TX(14987)}), listed({TX(2), TX(14988)})}) : listed({listed({TX(1493), TX(14982)}), listed({TX(2), TX(14989)}), listed({TX(1493), TX(14990)}), listed({TX(2), TX(14991)}), listed({TX(1493), TX(14992)}), listed({TX(3043), TX(14993), TX(2140)}), listed({TX(2), TX(14994)})}))); Value{t261234}; }));
}
// none 159354
Value w18821(const Call& c) { (void)c;      
return TX(15562);
}
// given 159794
Value w18889(const Call& c) { (void)c;      
return TX(2);
}
// hornsFor 160182
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value i_105991 = c[0]; 
return (truthy(({ const Value t261760[] = {i_105991}; call(G.roadable_5115, undefined, t261760, uint32_t(1)); })) ? ({ const Value t261758 = G.HORNS2_5152; ({ const Value t261759[] = {Value(function(w18987, "", 1, {i_105991}, 2))}; invoke(t261758, NM(53), SITE(171216), t261759, uint32_t(1)); }); }) : Value(array()));
}
// function 160882
Value w19163(const Call& c) { (void)c;   const Value id_106215 = c.fn->held_()[0];  Value x_106219 = c[0]; 
return Value(({ Value t262305 = get(x_106219, NM(50), SITE(171645)); equal(t262305, Value(num(id_106215))); }));
}
// sell 160893
Value w19164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106220 = c[0]; Value id_106221 = c[1]; 
(void)({ const Value t262306[] = {s2_106220}; call(G.free2_5216, undefined, t262306, uint32_t(1)); });
Value c2_106222 = ({ const Value t262307[] = {s2_106220, id_106221}; call(G.own8_5143, undefined, t262307, uint32_t(2)); });
(void)({ const Value t262308[] = {Value(!truthy(({ Value t262310; t262310 = ({ const Value t262311 = c2_106222; if (t262311.none()) goto L262309; get(t262311, NM(2006), SITE(171646)); }); L262309: t262310; }))), TX(15738)}; call(G.need2_5215, undefined, t262308, uint32_t(2)); });
(void)({ const Value t262312[] = {({ const Value t262316 = ({ const Value t262313 = c2_106222; !truthy(t262313) ? t262313 : Value(!truthy(get(c2_106222, NM(1992), SITE(171647)))); }); !truthy(t262316) ? t262316 : Value(({ Value t262315 = get(c2_106222, NM(964), SITE(171648)); less(t262315, ({ const Value t262314[] = {s2_106220}; call(G.stamp2_5142, undefined, t262314, uint32_t(1)); }), 2); })); }), TX(15739)}; call(G.need2_5215, undefined, t262312, uint32_t(2)); });
(void)({ const Value t262317[] = {Value(!truthy(get(c2_106222, NM(2163), SITE(171649)))), ({ const Value t262318[] = {c2_106222}; call(G.NOTYOURS_5264, undefined, t262318, uint32_t(1)); })}; call(G.need2_5215, undefined, t262317, uint32_t(2)); });
Value v_106223 = ({ const Value t262319[] = {c2_106222, ({ const Value t262320[] = {c2_106222}; call(G.dealer_5166, undefined, t262320, uint32_t(1)); })}; call(G.ofWorth_5168, undefined, t262319, uint32_t(2)); });
(void)f5333(s2_106220, v_106223, TX(3329));
(void)({ const Value t262323 = ({ const Value t262321 = get(s2_106220, NM(1427), SITE(171650)); ({ const Value t262322[] = {Value(function(w19165, "", 1, {c2_106222}, 2))}; invoke(t262321, NM(53), SITE(171651), t262322, uint32_t(1)); }); }); set(s2_106220, NM(1427), t262323, SITE(171652)); t262323; });
(void)({ const Value t262326 = ({ const Value t262324 = get(s2_106220, NM(2011), SITE(171653)); ({ const Value t262325[] = {Value(function(w19166, "", 1, {c2_106222}, 2))}; invoke(t262324, NM(53), SITE(171654), t262325, uint32_t(1)); }); }); set(s2_106220, NM(2011), t262326, SITE(171655)); t262326; });
(void)({ const Value t262327[] = {s2_106220, ({ const Value t262328[] = {s2_106220, TX(4666), listed({glue({TX(3021), ({ const Value t262329[] = {get(c2_106222, NM(140), SITE(171656))}; call(G.the_5049, undefined, t262329, uint32_t(1)); }), TX(15740), ({ const Value t262330[] = {v_106223}; call(G.money_5028, undefined, t262330, uint32_t(1)); }), TX(15741)}), glue({({ const Value t262331[] = {get(c2_106222, NM(140), SITE(171657))}; call(G.The_5050, undefined, t262331, uint32_t(1)); }), TX(15742), ({ const Value t262332[] = {v_106223}; call(G.money_5028, undefined, t262332, uint32_t(1)); }), TX(15743)})})}; call(G.say3_5037, undefined, t262328, uint32_t(3)); })}; call(G.note_5105, undefined, t262327, uint32_t(2)); });
return undefined;
}
// noRoof 161719
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value i_106489 = c[0]; 
return ({ const Value t263371 = ({ const Value t263369 = ({ const Value t263363 = listed({TX(3108), TX(1387)}); ({ const Value t263364[] = {({ Value t263366; t263366 = ({ const Value t263367 = element(G.CARS4_5039, i_106489); if (t263367.none()) goto L263365; get(t263367, NM(57), SITE(172450)); }); L263365: t263366; })}; invoke(t263363, NM(305), SITE(172451), t263364, uint32_t(1)); }); }); truthy(t263369) ? t263369 : Value(equal(({ const Value t263368[] = {i_106489}; call(G.bodyOf_118, undefined, t263368, uint32_t(1)); }), Value(15.0))); }); truthy(t263371) ? t263371 : Value(equal(({ const Value t263370[] = {i_106489}; call(G.bodyOf_118, undefined, t263370, uint32_t(1)); }), Value(22.0))); });
}
// otherBuilder 161816
Value w19269(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106500 = c[0]; Value car3_106501 = c[1]; 
double mine5_106502 = f5338(car3_106501, undefined, undefined); Value near13_106503 = ({ const Value t263395 = ({ Arr* t263394 = array(10); spread(t263394, get(get(G.GROUPS2_5077, NM(2096), SITE(172476)), NM(1427), SITE(172477))); t263394->push(Value(0.0)); t263394->push(Value(1.0)); t263394->push(Value(6.0)); t263394->push(Value(7.0)); t263394->push(Value(9.0)); t263394->push(Value(10.0)); t263394->push(Value(11.0)); t263394->push(Value(21.0)); t263394->push(Value(22.0)); Value{t263394}; }); ({ const Value t263396[] = {Value(function(w19270, "", 1, {Value(mine5_106502)}, 2))}; invoke(t263395, NM(53), SITE(172478), t263396, uint32_t(1)); }); }); Value i_106504 = ({ const Value t263397[] = {s2_106500, (truthy(lengthOf(near13_106503, SITE(172480))) ? near13_106503 : listed({get(car3_106501, NM(140), SITE(172479))}))}; call(G.pick4_5033, undefined, t263397, uint32_t(2)); });
return made(SHAPE(835), {i_106504, ({ const Value t263398[] = {Value(({ double t263400 = (mine5_106502 * num(({ const Value t263399[] = {s2_106500, Value(0.965), Value(1.05)}; call(G.between5_5034, undefined, t263399, uint32_t(3)); }))); (t263400 / num(element(get(element(G.T4_5044, i_106504), NM(1935), SITE(172481)), 2.0))); }))}; call(G.r3_5026, undefined, t263398, uint32_t(1)); })});
}
// season 162802
Value w19365(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106714 = c[0]; 
Value o_106715 = get(s2_106714, NM(510), SITE(173334)); Value k_106716 = ({ const Value t264226 = ({ const Value t264224 = ({ const Value t264222 = global(NM(51), SITE(173335)); ({ const Value t264223[] = {get(o_106715, NM(2025), SITE(173336))}; invoke(t264222, NM(52), SITE(173337), t264223, uint32_t(1)); }); }); ({ const Value t264225[] = {Value(function(w19366, "", 1, {}, 2))}; invoke(t264224, NM(53), SITE(173338), t264225, uint32_t(1)); }); }); ({ const Value t264227[] = {Value(function(w19367, "", 2, {}, 2))}; invoke(t264226, NM(68), SITE(173339), t264227, uint32_t(1)); }); }); Value c2_106717 = element(get(s2_106714, NM(1427), SITE(173340)), 0.0);
return made(SHAPE(2600), {TX(14401), (truthy(lengthOf(get(o_106715, NM(2015), SITE(173341)), SITE(173342))) ? TX(16198) : TX(2)), (truthy(get(o_106715, NM(2231), SITE(173344))) ? TX(16199) : glue({TX(16200), get(o_106715, NM(421), SITE(173343))})), ({ Value t264232 = (truthy(get(o_106715, NM(2231), SITE(173345))) ? TX(16201) : TX(2)); add(t264232, ({ const Value t264230 = ({ const Value t264228 = get(o_106715, NM(275), SITE(173346)); ({ const Value t264229[] = {Value(function(w19368, "", 1, {o_106715}, 2))}; invoke(t264228, NM(53), SITE(173347), t264229, uint32_t(1)); }); }); ({ const Value t264231[] = {TX(231)}; invoke(t264230, NM(17), SITE(173348), t264231, uint32_t(1)); }); })); }), ({ Arr* t264233 = array(2); spread(t264233, ({ const Value t264234 = k_106716; ({ const Value t264235[] = {Value(function(w19369, "", 1, {}, 2))}; invoke(t264234, NM(16), SITE(173349), t264235, uint32_t(1)); }); })); t264233->push(listed({TX(16202), ({ const Value t264236[] = {({ const Value t264237[] = {({ const Value t264238 = k_106716; ({ const Value t264239[] = {Value(function(w19370, "", 1, {}, 2))}; invoke(t264238, NM(16), SITE(173350), t264239, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t264237, uint32_t(1)); })}; call(G.money_5028, undefined, t264236, uint32_t(1)); })})); Value{t264233}; }), listed({made(SHAPE(751), {TX(16203), TX(16204), listed({({ const Value t264240[] = {TX(16205), listed({TX(4143), TX(719)}), made(SHAPE(2601), {Value(G.WINTERPAY_5089), Value(true)})}; call(G.ch_5285, undefined, t264240, uint32_t(3)); }), ({ const Value t264241[] = {TX(16206), listed({TX(4143), TX(16207)}), made(SHAPE(756), {(truthy(({ const Value t264247 = get(s2_106714, NM(1427), SITE(173354)); ({ const Value t264248[] = {Value(function(w19371, "", 1, {}, 2))}; invoke(t264247, NM(56), SITE(173355), t264248, uint32_t(1)); }); })) ? ({ const Value t264242[] = {element(({ const Value t264245 = ({ const Value t264243 = get(s2_106714, NM(1427), SITE(173351)); ({ const Value t264244[] = {Value(function(w19372, "", 1, {}, 2))}; invoke(t264243, NM(53), SITE(173352), t264244, uint32_t(1)); }); }); ({ const Value t264246[] = {Value(function(w19373, "", 2, {}, 2))}; invoke(t264245, NM(68), SITE(173353), t264246, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5265, undefined, t264242, uint32_t(1)); }) : Value(0.0)), TX(16208), (truthy(({ const Value t264249 = get(s2_106714, NM(1427), SITE(173356)); ({ const Value t264250[] = {Value(function(w19374, "", 1, {}, 2))}; invoke(t264249, NM(56), SITE(173357), t264250, uint32_t(1)); }); })) ? TX(2) : TX(3691))})}; call(G.ch_5285, undefined, t264241, uint32_t(3)); }), ({ const Value t264251[] = {TX(16209), listed({TX(4143), TX(196)}), made(SHAPE(756), {Value(G.SOUTH3_5090), glue({TX(16210), Value(Jround((num(get(({ const Value t264252[] = {s2_106714}; call(G.southern_5266, undefined, t264252, uint32_t(1)); }), NM(253), SITE(173358))) * 100.0))), TX(16211), ({ const Value t264253[] = {get(({ const Value t264254[] = {s2_106714}; call(G.southern_5266, undefined, t264254, uint32_t(1)); }), NM(901), SITE(173359))}; call(G.money_5028, undefined, t264253, uint32_t(1)); }), TX(16212)}), (truthy(({ const Value t264255 = get(s2_106714, NM(1427), SITE(173360)); ({ const Value t264256[] = {Value(function(w19375, "", 1, {}, 2))}; invoke(t264255, NM(56), SITE(173361), t264256, uint32_t(1)); }); })) ? TX(2) : TX(3694))})}; call(G.ch_5285, undefined, t264251, uint32_t(3)); })})})})});
}
// function 162823
Value w19387(const Call& c) { (void)c;     Value x_106756 = c[0]; 
return Value(!truthy(({ const Value t264563 = regex(TX(16287), ""); ({ const Value t264564[] = {get(get(x_106756, NM(595), SITE(173645)), NM(892), SITE(173646))}; invoke(t264563, NM(230), SITE(173647), t264564, uint32_t(1)); }); })));
}
// land 163007
Value w19479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_106920 = ({ Value t265045; t265045 = ({ const Value t265047 = get(({ const Value t265046 = get(self, NM(3625), SITE(174188)); invoke(t265046, NM(3618), SITE(174189), nullptr, uint32_t(0)); }), NM(199), SITE(174190)); if (t265047.none()) goto L265044; get(t265047, NM(79), SITE(174191)); }); L265044: t265045; }); Value l_106921 = ({ const Value t265050 = element(G.LANDS8_5298, v_106920); truthy(t265050) ? t265050 : ({ const Value t265048 = G.LANDS8_5298; ({ const Value t265049[] = {Value(function(w19480, "", 1, {v_106920}, 2))}; invoke(t265048, NM(380), SITE(174192), t265049, uint32_t(1)); }); }); });
return ({ const Value t265051[] = {({ const Value t265055 = ({ Value t265053; t265053 = ({ const Value t265054 = l_106921; if (t265054.none()) goto L265052; get(t265054, NM(50), SITE(174193)); }); L265052: t265053; }); !t265055.none() ? t265055 : v_106920; })}; call(G.landOf3_5175, undefined, t265051, uint32_t(1)); });
}
// function 163279
Value w19521(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_107057 = c.fn->held_()[0]; const Value S37_107056 = c.fn->held_()[1]; const Value car3_107053 = c.fn->held_()[2]; const Value broke_107054 = c.fn->held_()[3];   
Value t2_107060 = get(host4_107057, NM(979), SITE(174790));
if ((({ Value t265492 = get(S37_107056, NM(2389), SITE(174791)); equal(t265492, get(car3_107053, NM(140), SITE(174792))); }) && (less(get(t2_107060, NM(1914), SITE(174793)), Value(0.0), 2) || less(get(t2_107060, NM(1921), SITE(174794)), Value(0.0), 2)))) {
{
(void)({ const Value t265493[] = {get(self, NM(213), SITE(174796))}; call(global(NM(2403), SITE(174795)), undefined, t265493, uint32_t(1)); });
(void)({ const Value t265494[] = {Value(function(w19522, "", 0, {S37_107056, broke_107054}, 2)), Value(2600.0)}; call(global(NM(1073), SITE(174797)), undefined, t265494, uint32_t(2)); });
}
}
return undefined;
}
// function 163883
Value w19563(const Call& c) { (void)c;     Value c2_107116 = c[0]; 
return ({ const Value t265621 = c2_107116; ({ const Value t265622[] = {TX(3863), Value(function(w19564, "", 1, {c2_107116}, 2))}; invoke(t265621, NM(2285), SITE(174922), t265622, uint32_t(2)); }); });
}
// cover 164050
Value w19594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107195 = c[0]; Value V4_107196 = c[1]; const Value t265855 = c[2]; needObject(t265855); Value t265856 = get(t265855, NM(145), SITE(175197)); if (t265856.undef()) t265856 = Value(1.0); Value n3_107197 = t265856; Value paper2_107198 = get(t265855, NM(743), SITE(175198)); 
Value A3_107199 = ({ Value t265857 = G.ART_1559; element(t265857, get(self, NM(140), SITE(175199))); }); Value G17_107200 = get(self, NM(265), SITE(175200)); Value P15_107201 = ({ const Value t265858[] = {get(self, NM(140), SITE(175201))}; call(G.panes2_1561, undefined, t265858, uint32_t(1)); }); Value k_107202 = get(V4_107196, NM(163), SITE(175202)); Value tape2_107203 = (truthy(paper2_107198) ? TX(16484) : TX(16485)); Value p_107204 = ({ const Value t265859[] = {x_107195, k_107202}; construct(G.Pen2_1744, t265859, uint32_t(2)); });
(void)({ const Value t265860 = x_107195; invoke(t265860, NM(35), SITE(175203), nullptr, uint32_t(0)); });
(void)({ const Value t265861 = x_107195; ({ const Value t265862[] = {({ const Value t265863 = V4_107196; ({ const Value t265864[] = {get(get(self, NM(1184), SITE(175204)), NM(254), SITE(175205))}; invoke(t265863, NM(113), SITE(175206), t265864, uint32_t(1)); }); }), get(V4_107196, NM(8), SITE(175207))}; invoke(t265861, NM(200), SITE(175208), t265862, uint32_t(2)); }); });

(void)({ const Value t265865 = x_107195; ({ const Value t265866[] = {Value(1.0), Value((-1.0))}; invoke(t265865, NM(175), SITE(175209), t265866, uint32_t(2)); }); });
(void)({ const Value t265867 = x_107195; ({ const Value t265868[] = {k_107202, k_107202}; invoke(t265867, NM(175), SITE(175210), t265868, uint32_t(2)); }); });
if (truthy(P15_107201)) {
{
Value B13_107216 = get(P15_107201, NM(112), SITE(175211)); Value big3_107217 = ({ const Value t265869 = B13_107216; ({ const Value t265870[] = {Value(function(w19596, "", 3, {B13_107216}, 2)), Value(0.0)}; invoke(t265869, NM(469), SITE(175212), t265870, uint32_t(2)); }); });
(void)({ const Value t265871 = x_107195; invoke(t265871, NM(35), SITE(175213), nullptr, uint32_t(0)); });
(void)({ const Value t265872 = x_107195; ({ const Value t265873[] = {Value(0.01), Value(0.01)}; invoke(t265872, NM(175), SITE(175214), t265873, uint32_t(2)); }); });
(void)({ const Value t265874 = x_107195; ({ const Value t265875[] = {get(P15_107201, NM(273), SITE(175215))}; invoke(t265874, NM(316), SITE(175216), t265875, uint32_t(1)); }); });
(void)({ const Value t265876 = x_107195; ({ const Value t265877[] = {Value(100.0), Value(100.0)}; invoke(t265876, NM(175), SITE(175217), t265877, uint32_t(2)); }); });
(void)({ const Value t265878 = B13_107216; ({ const Value t265879[] = {Value(function(w19597, "", 2, {n3_107197, B13_107216, big3_107217, paper2_107198, p_107204}, 2))}; invoke(t265878, NM(21), SITE(175218), t265879, uint32_t(1)); }); });
(void)({ const Value t265880 = x_107195; invoke(t265880, NM(40), SITE(175219), nullptr, uint32_t(0)); });
if (less(n3_107197, Value(0.3), 1)) {
{
(void)({ const Value t265881 = x_107195; invoke(t265881, NM(35), SITE(175220), nullptr, uint32_t(0)); });
(void)({ const Value t265882 = x_107195; const Value t265884 = get(t265882, NM(30), SITE(175221)); const double t265885 = (num(t265884) * Jmin(1.0, ((num(n3_107197) * 1.4) - 0.4))); set(t265882, NM(30), Value(t265885), SITE(175222)); t265885; });
(void)({ const Value t265886 = x_107195; ({ const Value t265887[] = {Value(0.01), Value(0.01)}; invoke(t265886, NM(175), SITE(175223), t265887, uint32_t(2)); }); });
(void)({ const Value t265888 = tape2_107203; set(x_107195, NM(178), t265888, SITE(175224)); t265888; });
(void)({ const double t265889 = Jmax(3.0, (120.0 / num(k_107202))); set(x_107195, NM(182), Value(t265889), SITE(175225)); t265889; });
(void)({ const Value t265890 = x_107195; ({ const Value t265891[] = {get(P15_107201, NM(273), SITE(175226))}; invoke(t265890, NM(183), SITE(175227), t265891, uint32_t(1)); }); });
(void)({ const Value t265892 = x_107195; invoke(t265892, NM(40), SITE(175228), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t265893 = !truthy(P15_107201); t265893 ? Value(t265893) : get(G17_107200, NM(92), SITE(175229)); }))) {
{
double w_107228 = Jmin(0.3, (num(get(G17_107200, NM(59), SITE(175230))) * 0.16)); double a2_107229 = (num(get(G17_107200, NM(1993), SITE(175231))) - w_107228); double b_107230 = Jmax(0.24, num(get(G17_107200, NM(571), SITE(175232)))); double h4_107231 = Jmax(0.24, (num(get(G17_107200, NM(454), SITE(175233))) * 0.34));
if (less(n3_107197, Value(0.4), 1)) {
{
(void)({ const Value t265894 = p_107204; ({ const Value t265895[] = {listed({listed({Value(a2_107229), Value(b_107230)}), listed({Value((a2_107229 + (2.0 * w_107228))), Value((b_107230 + 0.02))}), listed({Value(((a2_107229 + (2.0 * w_107228)) - 0.03)), Value((b_107230 + h4_107231))}), listed({Value((a2_107229 + 0.02)), Value(((b_107230 + h4_107231) + 0.02))})}), (truthy(paper2_107198) ? TX(16486) : TX(16487)), TX(16488), Value(0.008)}; invoke(t265894, NM(253), SITE(175234), t265895, uint32_t(4)); }); });
(void)({ const Value t265896 = x_107195; invoke(t265896, NM(35), SITE(175235), nullptr, uint32_t(0)); });
(void)({ const Value t265897 = x_107195; invoke(t265897, NM(179), SITE(175236), nullptr, uint32_t(0)); });
(void)({ const Value t265898 = x_107195; ({ const Value t265899[] = {Value(a2_107229), Value(b_107230), Value((2.0 * w_107228)), Value(h4_107231)}; invoke(t265898, NM(244), SITE(175237), t265899, uint32_t(4)); }); });
(void)({ const Value t265900 = x_107195; invoke(t265900, NM(316), SITE(175238), nullptr, uint32_t(0)); });
if (truthy(paper2_107198)) {
{
(void)f19595(Value(a2_107229), Value(b_107230), Value((a2_107229 + (2.0 * w_107228))), Value((b_107230 + h4_107231)), null, Value(0.0), paper2_107198, p_107204);
(void)({ const Value t265901 = p_107204; ({ const Value t265902[] = {Value((a2_107229 + 0.02)), Value((b_107230 + (h4_107231 * 0.42))), Value(((2.0 * w_107228) - 0.04)), Value((h4_107231 * 0.44)), TX(16486), Value(0.0)}; invoke(t265901, NM(157), SITE(175239), t265902, uint32_t(6)); }); });
(void)({ const Value t265903 = p_107204; ({ const Value t265904[] = {TX(16489), Value((a2_107229 + w_107228)), Value((b_107230 + (h4_107231 * 0.66))), Value((w_107228 * 0.3)), TX(7248)}; invoke(t265903, NM(152), SITE(175240), t265904, uint32_t(5)); }); });
(void)({ const Value t265905 = p_107204; ({ const Value t265906[] = {TX(16490), Value((a2_107229 + w_107228)), Value((b_107230 + (h4_107231 * 0.46))), Value((w_107228 * 0.27)), TX(7248)}; invoke(t265905, NM(152), SITE(175241), t265906, uint32_t(5)); }); });
}
}
(void)({ const Value t265907 = x_107195; invoke(t265907, NM(40), SITE(175242), nullptr, uint32_t(0)); });
for (Walk t265908(listed({listed({Value(a2_107229), Value((b_107230 + h4_107231))}), listed({Value(((a2_107229 + (2.0 * w_107228)) - 0.03)), Value(((b_107230 + h4_107231) - 0.02))})})); t265908.next();) { Value q2_107232 = t265908.now();
(void)({ const Value t265909 = p_107204; ({ const Value t265910[] = {element(q2_107232, 0.0), element(q2_107232, 1.0), Value(function(w19599, "", 1, {tape2_107203}, 2)), Value(0.7)}; invoke(t265909, NM(457), SITE(175243), t265910, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t265911 = get(A3_107199, NM(624), SITE(175244)); ({ const Value t265912[] = {Value(function(w19600, "", 2, {n3_107197, p_107204, paper2_107198}, 2))}; invoke(t265911, NM(21), SITE(175245), t265912, uint32_t(1)); }); });
(void)({ const Value t265913 = x_107195; invoke(t265913, NM(40), SITE(175246), nullptr, uint32_t(0)); });
return undefined;
}
// function 164399
Value w19633(const Call& c) { (void)c;     Value c2_107330 = c[0]; 
return ({ const Value t266189 = get(c2_107330, NM(253), SITE(175511)); ({ const Value t266190[] = {({ const Value t266191 = c2_107330; ({ const Value t266192[] = {add(get(get(get(get(c2_107330, NM(677), SITE(175512)), NM(54), SITE(175513)), NM(3202), SITE(175514)), NM(7), SITE(175515)), Value(0.52))}; invoke(t266191, NM(113), SITE(175516), t266192, uint32_t(1)); }); }), get(get(c2_107330, NM(560), SITE(175517)), NM(118), SITE(175518)), Value(function(w19634, "", 1, {c2_107330}, 2))}; invoke(t266189, NM(54), SITE(175519), t266190, uint32_t(3)); }); });
}
// function 165710
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107818 = c[0]; 
const Value t267404 = c2_107818; needObject(t267404); Value P15_107819 = get(t267404, NM(677), SITE(176355)); Value w_107820 = ({ const Value t267405[] = {TX(2968), get(P15_107819, NM(475), SITE(176356))}; construct(G.Way2_5353, t267405, uint32_t(2)); });
(void)({ const Value t267416 = ({ const Value t267414 = ({ const Value t267412 = ({ const Value t267410 = ({ const Value t267408 = ({ const Value t267406 = w_107820; ({ const Value t267407[] = {Value(1.0)}; invoke(t267406, NM(688), SITE(176357), t267407, uint32_t(1)); }); }); ({ const Value t267409[] = {TX(1030), Value(4.2), made(SHAPE(119), {TX(786)})}; invoke(t267408, NM(962), SITE(176358), t267409, uint32_t(3)); }); }); ({ const Value t267411[] = {TX(1092), Value(2.0)}; invoke(t267410, NM(962), SITE(176359), t267411, uint32_t(2)); }); }); ({ const Value t267413[] = {TX(1025), Value(2.4), made(SHAPE(122), {TX(4393), TX(4149)})}; invoke(t267412, NM(962), SITE(176360), t267413, uint32_t(3)); }); }); ({ const Value t267415[] = {TX(910), Value(1.4)}; invoke(t267414, NM(962), SITE(176361), t267415, uint32_t(2)); }); }); invoke(t267416, NM(76), SITE(176362), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107820, NM(152), SITE(176363)), listed({listed({Value(5.6), TX(2968), TX(16657)})}), Value(array()), Value(function(w19845, "at", 1, {w_107820}, 2))});
}
// at 165713
Value w19845(const Call& c) { (void)c;   const Value w_107820 = c.fn->held_()[0];  Value t_107821 = c[0]; 
return made(SHAPE(2662), {({ const Value t267417 = w_107820; ({ const Value t267418[] = {t_107821}; invoke(t267417, NM(54), SITE(176364), t267418, uint32_t(1)); }); })});
}
// function 166932
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108085 = c[0]; 
const Value t268193 = c2_108085; needObject(t268193); Value P15_108086 = get(t268193, NM(677), SITE(176927)); Value V4_108087 = get(t268193, NM(560), SITE(176928)); Value X_108088 = get(t268193, NM(113), SITE(176929)); Value s2_108089 = get(t268193, NM(78), SITE(176930)); Value t_108090 = get(t268193, NM(152), SITE(176931));
if (truthy(({ const Value t268196 = get(s2_108089, NM(4055), SITE(176932)); truthy(t268196) ? t268196 : Value(less(({ const Value t268194[] = {({ const Value t268195 = get(s2_108089, NM(132), SITE(176933)); !t268195.none() ? t268195 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t268194, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_108091 = (num(t_108090) * 3.1); Value tube7_108092 = ({ const Value t268197[] = {get(P15_108086, NM(220), SITE(176934)), TX(4275)}; call(G.has9_5476, undefined, t268197, uint32_t(2)); }); Value m3_108093 = (truthy(tube7_108092) ? Value((num(get(P15_108086, NM(159), SITE(176935))) - 1.15)) : get(P15_108086, NM(286), SITE(176936)));
(void)({ const Value t268198 = get(c2_108085, NM(253), SITE(176937)); ({ const Value t268199[] = {({ const Value t268200[] = {add(m3_108093, Value(((0.22 * std::sin(a2_108091)) * std::cos((num(t_108090) * 0.7)))))}; call(X_108088, undefined, t268200, uint32_t(1)); }), Value(({ Value t268203 = get(V4_108087, NM(118), SITE(176938)); (num(t268203) - ({ double t268202 = (({ double t268201 = G.HIGH8_5468; (t268201 - (truthy(tube7_108092) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_108091 * 1.7)))); (t268202 * num(get(V4_108087, NM(163), SITE(176939)))); })); })), Value(function(w19993, "", 1, {t_108090}, 2))}; invoke(t268198, NM(54), SITE(176940), t268199, uint32_t(3)); }); });
return undefined;
}
// function 166979
Value w20011(const Call& c) { (void)c;   const Value c2_108118 = c.fn->held_()[0]; const double u_108119 = num(c.fn->held_()[1]);  Value p_108121 = c[0]; 
return ({ const Value t268276 = p_108121; ({ const Value t268277[] = {Value(0.0), Value(0.0), Value(function(w20012, "", 1, {c2_108118}, 2)), Value((num(get(c2_108118, NM(152), SITE(177021))) * ((u_108119 < 0.7) ? 2.0 : 0.0)))}; invoke(t268276, NM(457), SITE(177022), t268277, uint32_t(4)); }); });
}
// function 167258
Value w20067(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167566
Value w20111(const Call& c) { (void)c;   const Value c2_108363 = c.fn->held_()[0]; const double a2_108364 = num(c.fn->held_()[1]);  Value p_108365 = c[0]; 
return ({ const Value t269050 = p_108365; ({ const Value t269051[] = {Value(0.0), Value(0.0), Value(function(w20112, "", 1, {c2_108363}, 2)), Value(a2_108364)}; invoke(t269050, NM(457), SITE(177522), t269051, uint32_t(4)); }); });
}
// function 167689
Value w20132(const Call& c) { (void)c;   const double L3_108436 = num(c.fn->held_()[0]); const Value R4_108434 = c.fn->held_()[1];  Value p2_108440 = c[0]; 
{ double a2_108441 = (-0.3);
for (; (a2_108441 < L3_108436); (void)(a2_108441 = (a2_108441 + 0.7))) {
(void)({ const Value t269239 = p2_108440; ({ const Value t269240[] = {Value(a2_108441), Value((0.25 + (num(call(R4_108434, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16894), Value(0.0)}; invoke(t269239, NM(142), SITE(177654), t269240, uint32_t(5)); }); });
} }
(void)({ const Value t269241 = p2_108440; ({ const Value t269242[] = {Value(0.0), Value(0.0), Value(L3_108436), Value(0.45), TX(16895), Value(0.0)}; invoke(t269241, NM(157), SITE(177655), t269242, uint32_t(6)); }); });
{ double a2_108442 = 0.2;
for (; (a2_108442 < L3_108436); (void)(a2_108442 = (a2_108442 + 1.3))) {
(void)({ const Value t269244 = p2_108440; ({ const Value t269245[] = {Value(a2_108442), Value(0.3), Value(0.07), Value(0.62), TX(16896), Value(0.0)}; invoke(t269244, NM(157), SITE(177656), t269245, uint32_t(6)); }); });
} }
for (Walk t269246(listed({Value(0.5), Value(0.74)})); t269246.next();) { Value y_108443 = t269246.now();
(void)({ const Value t269247 = p2_108440; ({ const Value t269248[] = {listed({listed({Value(0.0), y_108443}), listed({Value(L3_108436), y_108443})}), TX(16848), Value(0.008)}; invoke(t269247, NM(203), SITE(177657), t269248, uint32_t(3)); }); });
}
(void)({ const Value t269249 = p2_108440; ({ const Value t269250[] = {Value((L3_108436 - 0.95)), Value(0.42), Value(function(w20133, "", 1, {}, 2))}; invoke(t269249, NM(457), SITE(177658), t269250, uint32_t(3)); }); });
return undefined;
}
// function 169373
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108802 = c[0]; 
return ({ const Value t269908[] = {p2_108802}; call(G.creeper_1759, undefined, t269908, uint32_t(1)); });
}
// function 169382
Value w20272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108807 = c[0]; 
const Value t269920 = c2_108807; needObject(t269920); Value P15_108808 = get(t269920, NM(677), SITE(178074)); Value x02_108809 = add(get(P15_108808, NM(157), SITE(178075)), Value(0.72)); Value x12_108810 = add(get(P15_108808, NM(157), SITE(178076)), Value(1.12)); Value w_108811 = ({ const Value t269921[] = {TX(2967), get(P15_108808, NM(475), SITE(178077))}; construct(G.Way2_5353, t269921, uint32_t(2)); });
(void)({ const Value t269932 = ({ const Value t269930 = ({ const Value t269928 = ({ const Value t269926 = ({ const Value t269924 = ({ const Value t269922 = w_108811; ({ const Value t269923[] = {TX(70), Value(3.0)}; invoke(t269922, NM(962), SITE(178078), t269923, uint32_t(2)); }); }); ({ const Value t269925[] = {add(get(P15_108808, NM(157), SITE(178079)), Value(0.1))}; invoke(t269924, NM(958), SITE(178080), t269925, uint32_t(1)); }); }); ({ const Value t269927[] = {Value(1.0)}; invoke(t269926, NM(688), SITE(178081), t269927, uint32_t(1)); }); }); ({ const Value t269929[] = {TX(856), Value(2.6)}; invoke(t269928, NM(962), SITE(178082), t269929, uint32_t(2)); }); }); ({ const Value t269931[] = {get(P15_108808, NM(475), SITE(178083))}; invoke(t269930, NM(958), SITE(178084), t269931, uint32_t(1)); }); }); invoke(t269932, NM(76), SITE(178085), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {add(get(w_108811, NM(152), SITE(178086)), Value(0.5)), listed({listed({Value(4.2), TX(2967), TX(608)})}), listed({listed({Value(5.2), TX(1249), Value(0.0), Value(0.85)})}), Value(function(w20273, "at", 1, {w_108811, x02_108809, x12_108810}, 0))});
}
// function 169593
Value w20335(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_108999 = c.fn->held_()[0]; const double a2_108993 = num(c.fn->held_()[1]);  Value p_109000 = c[0]; 
bool low9_109001 = (equal(get(m3_108999, NM(143), SITE(178496)), TX(883)) && ({ Value t270438 = get(m3_108999, NM(141), SITE(178497)); equal(t270438, ({ 0.0; undefined; })); })); Value hx7_109002 = ({ Value t270440 = get(m3_108999, NM(7), SITE(178498)); add(t270440, Value(((low9_109001 ? 0.3 : 0.02) * num(({ const Value t270439 = get(m3_108999, NM(144), SITE(178499)); truthy(t270439) ? t270439 : Value(1.0); }))))); }); double hy2_109003 = (low9_109001 ? 0.4 : 0.82);
(void)({ const Value t270441 = p_109000; ({ const Value t270442[] = {listed({listed({Value((a2_108993 + 0.02)), Value(0.34)}), listed({({ const Value t270443[] = {Value(a2_108993), hx7_109002, Value(0.5)}; call(G.mix28_5594, undefined, t270443, uint32_t(3)); }), Value(({ Value t270445 = ({ const Value t270444[] = {Value(0.34), Value(hy2_109003), Value(0.5)}; call(G.mix28_5594, undefined, t270444, uint32_t(3)); }); (num(t270445) - Jmin(0.05, ((num(hx7_109002) - a2_108993) * 0.02))); }))}), listed({hx7_109002, Value(hy2_109003)})}), TX(3992), Value(0.018)}; invoke(t270441, NM(203), SITE(178500), t270442, uint32_t(3)); }); });
(void)({ const Value t270446 = p_109000; ({ const Value t270447[] = {Value((num(hx7_109002) - 0.035)), Value((hy2_109003 - 0.03)), Value(0.07), Value(0.065), TX(2713), Value(1.0), Value(0.01)}; invoke(t270446, NM(157), SITE(178501), t270447, uint32_t(7)); }); });
(void)({ const Value t270448 = p_109000; ({ const Value t270449[] = {Value((a2_108993 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2713)}; invoke(t270448, NM(157), SITE(178502), t270449, uint32_t(5)); }); });
return undefined;
}
// up6 169643
double f20347(Value t_109041, double b_109034, double UP3_109035, Value t3_109038, double DOWN4_109039) { Globals& G = *now_; 
return ({ double t270526 = (0.62 * num(({ const Value t270524[] = {Value(((num(t_109041) - b_109034) / UP3_109035))}; call(G.clamp43_5593, undefined, t270524, uint32_t(1)); }))); (t270526 * (1.0 - num(({ const Value t270525[] = {t_109041, add(t3_109038, Value(0.05)), add(t3_109038, Value(DOWN4_109039))}; call(G.S23_5597, undefined, t270525, uint32_t(3)); })))); });
}
// play 170237
Value w20436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109245 = c[0]; Value t271113 = c[1]; if (t271113.undef()) t271113 = Value(0.0); Value dB_109246 = t271113; Value t271114 = c[2]; if (t271114.undef()) t271114 = Value(0.5); Value at15_109247 = t271114; Value t271115 = c[3]; if (t271115.undef()) t271115 = Value(function(w20437, "due2", 0, {}, 2)); Value due2_109248 = t271115; Value t271116 = c[4]; if (t271116.undef()) t271116 = null; Value end_109249 = t271116; Value t271117 = c[5]; if (t271117.undef()) t271117 = Value(object()); Value o_109250 = t271117; 
Value c2_109251 = get(self, NM(2068), SITE(179075));
if ((!truthy(c2_109251) || !truthy(get(self, NM(671), SITE(179076))))) {
return null;
}
Value mine5_109252 = ({ const Value t271118[] = {({ const Value t271119 = get(self, NM(4074), SITE(179077)); truthy(t271119) ? t271119 : Value(object()); }), k_109245}; call(G.takes_5633, undefined, t271118, uint32_t(2)); }); Value all6_109253 = ({ const Value t271122 = (truthy(lengthOf(mine5_109252, SITE(179080))) ? mine5_109252 : ({ const Value t271120[] = {({ const Value t271121 = get(get(self, NM(151), SITE(179078)), NM(3676), SITE(179079)); truthy(t271121) ? t271121 : Value(object()); }), k_109245}; call(G.takes_5633, undefined, t271120, uint32_t(2)); })); ({ const Value t271123[] = {Value(function(w20438, "", 1, {self}, 2))}; invoke(t271122, NM(53), SITE(179081), t271123, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_109253, SITE(179082)))) {
return null;
}
Value n3_109254 = element(all6_109253, double(i32(({ Value t271125 = ({ const Value t271124 = self; invoke(t271124, NM(1305), SITE(179083), nullptr, uint32_t(0)); }); (num(t271125) * num(lengthOf(all6_109253, SITE(179084)))); })) | i32(0.0)));
if ((less(lengthOf(all6_109253, SITE(179085)), Value(1.0), 1) && ({ Value t271126 = n3_109254; equal(t271126, element(get(self, NM(1307), SITE(179086)), k_109245)); }))) {
(void)(n3_109254 = element(all6_109253, ({ Value t271129 = add(({ const Value t271127 = all6_109253; ({ const Value t271128[] = {n3_109254}; invoke(t271127, NM(382), SITE(179087), t271128, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t271129), num(lengthOf(all6_109253, SITE(179088)))); })));
}
(void)({ Value t271131 = get(self, NM(1307), SITE(179089)); ({ const Value t271130 = n3_109254; put(t271131, k_109245, t271130); t271130; }); });
Value q2_109255 = ({ const Value t271132 = self; ({ const Value t271133[] = {n3_109254}; invoke(t271132, NM(4078), SITE(179090), t271133, uint32_t(1)); }); }); Value v_109256 = made(SHAPE(2732), {k_109245, n3_109254, q2_109255, due2_109248, end_109249, o_109250, ({ const Value t271134[] = {add(Value(({ Value t271136 = ({ const Value t271135 = element(G.LEVEL11_5628, k_109245); !t271135.none() ? t271135 : Value((-34.0)); }); (num(t271136) - num(get(q2_109255, NM(203), SITE(179091)))); })), dB_109246)}; call(G.db4_5623, undefined, t271134, uint32_t(1)); }), ({ const Value t271137[] = {Value(((num(at15_109247) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5624, undefined, t271137, uint32_t(3)); }), ({ const Value t271138 = element(G.SOFT7_5632, k_109245); truthy(t271138) ? t271138 : Value(0.03); })});
(void)({ const Value t271139 = self; ({ const Value t271140[] = {c2_109251, v_109256}; invoke(t271139, NM(1225), SITE(179092), t271140, uint32_t(2)); }); });
(void)({ const Value t271141 = get(self, NM(1392), SITE(179093)); ({ const Value t271142[] = {v_109256}; invoke(t271141, NM(240), SITE(179094), t271142, uint32_t(1)); }); });
return v_109256;
}
// function 170816
Value w20518(const Call& c) { (void)c;   const Value P15_109449 = c.fn->held_()[0];  Value p2_109491 = c[0]; 
return f5649(p2_109491, P15_109449, Value(true));
}
// idler 170950
Value w20537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109560 = c[0]; 
Value m3_109561 = ({ Value t272419 = get(self, NM(445), SITE(180415)); double t272420 = Jmax(0.0, ({ Value t272418 = get(self, NM(152), SITE(180416)); (num(t272418) - num(get(self, NM(3688), SITE(180417)))); })); f6221(t272419, t272420, get(self, NM(473), SITE(180418)), s2_109560); }); double j_109562 = (({ Value t272422 = get(s2_109560, NM(2832), SITE(180421)); equal(t272422, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t272421 = get(self, NM(152), SITE(180419)); (num(t272421) - num(get(s2_109560, NM(2832), SITE(180420)))); }));
return (((j_109562 < 0.9) && equal(get(self, NM(445), SITE(180422)), TX(2967))) ? ({ Obj* t272423 = object(4); copyInto(t272423, m3_109561); t272423->put(NM(58), null); t272423->put(NM(143), TX(1031)); t272423->put(NM(677), made(SHAPE(273), {Value((0.16 * std::sin((num(({ const Value t272424[] = {Value((j_109562 / 0.45))}; call(G.clamp44_5635, undefined, t272424, uint32_t(1)); })) * M_PI))))})); Value{t272423}; }) : m3_109561);
}
// S35 171545
Value w20658(const Call& c) { Globals& G = *now_; (void)c;     Value t_109857 = c[0]; Value a2_109858 = c[1]; Value b_109859 = c[2]; 
return ({ const Value t273126[] = {Value(({ double t273127 = (num(t_109857) - num(a2_109858)); (t273127 / (num(b_109859) - num(a2_109858))); }))}; call(G.ease22_5680, undefined, t273126, uint32_t(1)); });
}
// sec6 171620
Value w20666(const Call& c) { (void)c;     Value v_109884 = c[0]; 
return ({ const Value t273167 = Value(num(v_109884)); ({ const Value t273168[] = {Value(3.0)}; invoke(t273167, NM(194), SITE(181109), t273168, uint32_t(1)); }); });
}
// f3 171710
Value f20672(double a2_109903, double b_109904, double l_109905, double w_109906, Value p2_109900) { 
return ({ const Value t273243 = p2_109900; ({ const Value t273244[] = {Value(a2_109903), Value(b_109904), Value(function(w20673, "", 1, {Value(w_109906), Value(l_109905)}, 2))}; invoke(t273243, NM(457), SITE(181145), t273244, uint32_t(3)); }); });
}
// function 172467
Value w20794(const Call& c) { (void)c;   const double o_110366 = num(c.fn->held_()[0]);  Value h4_110368 = c[0]; 
return ({ const Value t274337 = add(TX(10), ({ const Value t274335 = Value(double(i32((num(({ const Value t274334[] = {h4_110368, Value(16.0)}; call(global(NM(1145), SITE(181810)), undefined, t274334, uint32_t(2)); })) * o_110366)) | i32(0.0))); ({ const Value t274336[] = {Value(16.0)}; invoke(t274335, NM(1027), SITE(181811), t274336, uint32_t(1)); }); })); ({ const Value t274338[] = {Value((-2.0))}; invoke(t274337, NM(231), SITE(181812), t274338, uint32_t(1)); }); });
}
// constructor 172746
Value w20831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110495 = c[0]; Value take3_110496 = c[1]; 
(void)({ const Value t274707 = app_110495; set(self, NM(3625), t274707, SITE(182045)); t274707; });
(void)({ const Value t274708 = take3_110496; set(self, NM(1084), t274708, SITE(182046)); t274708; });
(void)({ const double t274709 = 40.0; set(self, NM(561), Value(t274709), SITE(182047)); t274709; });
(void)({ const Value t274710 = null; set(self, NM(131), t274710, SITE(182048)); t274710; });
(void)({ const double t274711 = 0.0; set(self, NM(152), Value(t274711), SITE(182049)); t274711; });
(void)({ const Value t274712 = null; set(self, NM(1307), t274712, SITE(182050)); t274712; });
(void)({ const Value t274713 = Value(object()); set(self, NM(3691), t274713, SITE(182051)); t274713; });
(void)({ const Value t274714 = made(SHAPE(2784), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1376), t274714, SITE(182052)); t274714; });
(void)({ const Value t274715 = made(SHAPE(2785), {TX(17301), null, Value(1.0)}); set(self, NM(1164), t274715, SITE(182053)); t274715; });
Value b_110497 = ({ const Value t274718 = ({ const Value t274716 = global(NM(5), SITE(182054)); ({ const Value t274717[] = {TX(17111)}; invoke(t274716, NM(41), SITE(182055), t274717, uint32_t(1)); }); }); set(self, NM(112), t274718, SITE(182056)); t274718; });
(void)({ const Value t274719 = TX(17302); set(b_110497, NM(2415), t274719, SITE(182057)); t274719; });
(void)({ const Value t274720 = b_110497; ({ const Value t274721[] = {TX(51), TX(17303)}; invoke(t274720, NM(81), SITE(182058), t274721, uint32_t(2)); }); });
(void)({ const Value t274722 = TX(17304); set(b_110497, NM(82), t274722, SITE(182059)); t274722; });
(void)({ const Value t274725 = ({ const Value t274723 = b_110497; ({ const Value t274724[] = {TX(19)}; invoke(t274723, NM(2436), SITE(182060), t274724, uint32_t(1)); }); }); set(self, NM(159), t274725, SITE(182061)); t274725; });
(void)({ const Value t274728 = ({ const Value t274726 = get(self, NM(159), SITE(182062)); ({ const Value t274727[] = {TX(20), made(SHAPE(2513), {Value(true)})}; invoke(t274726, NM(43), SITE(182063), t274727, uint32_t(2)); }); }); set(self, NM(7), t274728, SITE(182064)); t274728; });
(void)({ const Value t274731 = ({ const Value t274729 = b_110497; ({ const Value t274730[] = {TX(2809)}; invoke(t274729, NM(2436), SITE(182065), t274730, uint32_t(1)); }); }); set(self, NM(2149), t274731, SITE(182066)); t274731; });
(void)({ const Value t274732 = Value(object()); set(self, NM(4100), t274732, SITE(182067)); t274732; });
for (Walk t274733(listed({TX(3097), TX(3095), TX(3096)})); t274733.next();) { Value id_110498 = t274733.now();
{
Value q2_110499 = ({ Value t274737 = get(self, NM(4100), SITE(182070)); ({ const Value t274736 = ({ const Value t274734 = global(NM(5), SITE(182068)); ({ const Value t274735[] = {TX(14025)}; invoke(t274734, NM(41), SITE(182069), t274735, uint32_t(1)); }); }); put(t274737, id_110498, t274736); t274736; }); });
(void)({ const Value t274738 = TX(14025); set(q2_110499, NM(119), t274738, SITE(182071)); t274738; });
(void)({ const Value t274739 = id_110498; set(get(q2_110499, NM(80), SITE(182072)), NM(1225), t274739, SITE(182073)); t274739; });
(void)({ const Value t274740 = q2_110499; ({ const Value t274741[] = {TX(4935), TX(17305)}; invoke(t274740, NM(81), SITE(182074), t274741, uint32_t(2)); }); });
(void)({ const Value t274742 = b_110497; ({ const Value t274743[] = {q2_110499}; invoke(t274742, NM(2414), SITE(182075), t274743, uint32_t(1)); }); });
}
}
(void)({ const Value t274746 = ({ const Value t274744 = global(NM(5), SITE(182076)); ({ const Value t274745[] = {TX(2481)}; invoke(t274744, NM(41), SITE(182077), t274745, uint32_t(1)); }); }); set(self, NM(2164), t274746, SITE(182078)); t274746; });
(void)({ const Value t274747 = get(self, NM(2164), SITE(182079)); ({ const Value t274748[] = {TX(17306), TX(17307)}; invoke(t274747, NM(81), SITE(182080), t274748, uint32_t(2)); }); });
(void)({ const Value t274749 = b_110497; ({ const Value t274750[] = {get(self, NM(2164), SITE(182081))}; invoke(t274749, NM(2414), SITE(182082), t274750, uint32_t(1)); }); });
(void)({ const Value t274751 = b_110497; ({ const Value t274752[] = {TX(4486), Value(function(w20832, "", 1, {self}, 2))}; invoke(t274751, NM(2421), SITE(182083), t274752, uint32_t(2)); }); });
(void)({ Value t274754; t274754 = ({ const Value t274756 = ({ const Value t274755 = get(global(NM(1150), SITE(182084)), NM(5), SITE(182085)); if (t274755.none()) goto L274753; get(t274755, NM(4101), SITE(182086)); }); if (t274756.none()) goto L274753; const Value t274757 = get(t274756, NM(2421), SITE(182087)); if (t274757.none()) goto L274753; ({ const Value t274758[] = {TX(17034), Value(function(w20833, "", 0, {self}, 2))}; call(t274757, t274756, t274758, uint32_t(2)); }); }); L274753: t274754; });
return self;
}
// tap 172806
Value w20836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110504 = c[0]; 
if (!truthy(element(get(self, NM(4100), SITE(182124)), id_110504))) {
return undefined;
}
if (!looseEqual(get(self, NM(1346), SITE(182125)), null)) {
return undefined;
}
if (equal(get(self, NM(131), SITE(182126)), id_110504)) {
{
if ((equal(id_110504, TX(3096)) && !truthy(get(self, NM(552), SITE(182127))))) {
{
(void)({ const double t274790 = 0.0; set(self, NM(1346), Value(t274790), SITE(182128)); t274790; });
(void)({ Value t274792; t274792 = ({ const Value t274793 = get(get(self, NM(3625), SITE(182129)), NM(943), SITE(182130)); if (t274793.none()) goto L274791; invoke(t274793, NM(4076), SITE(182131), nullptr, uint32_t(0)); }); L274791: t274792; });
(void)({ const double t274794 = 99.0; set(self, NM(3721), Value(t274794), SITE(182132)); t274794; });
(void)({ Value t274796; t274796 = ({ const Value t274797 = get(get(self, NM(3625), SITE(182133)), NM(943), SITE(182134)); if (t274797.none()) goto L274795; ({ const Value t274798[] = {TX(4598), Value((-7.0)), Value(0.8), Value(function(w20837, "", 0, {}, 2)), null, Value(object())}; invoke(t274797, NM(932), SITE(182135), t274798, uint32_t(6)); }); }); L274795: t274796; });
return undefined;
}
}
(void)({ const Value t274799 = self; ({ const Value t274800[] = {id_110504}; invoke(t274799, NM(2875), SITE(182136), t274800, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t274801 = self; ({ const Value t274802[] = {id_110504}; invoke(t274801, NM(1496), SITE(182137), t274802, uint32_t(1)); }); });
return undefined;
}
// function 172959
Value w20850(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_110527 = c.fn->held_()[0];   
return Value((num(at15_110527) - num(get(self, NM(152), SITE(182350)))));
}
// function 173605
Value w20932(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_110998 = c.fn->held_()[0]; const Value up6_110970 = c.fn->held_()[1];  Value v_110999 = c[0]; Value i_111000 = c[1]; 
return ({ const Value t276083[] = {v_110999, element(b2_110998, i_111000), up6_110970}; call(G.mix35_5766, undefined, t276083, uint32_t(3)); });
}
// bake 173918
Value w20971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276365 = listOf(({ const Value t276363 = self; ({ const Value t276364[] = {Value(G.HIGH10_5797), Value(G.LOW14_5798)}; invoke(t276363, NM(2644), SITE(183504), t276364, uint32_t(2)); }); })); Value b_111101 = element(t276365, 0.0); Value l_111102 = element(t276365, 1.0); Value d_111103 = element(t276365, 2.0); Value k_111104 = get(self, NM(163), SITE(183505)); Value x_111105 = ({ const Value t276366 = b_111101; ({ const Value t276367[] = {TX(20)}; invoke(t276366, NM(43), SITE(183506), t276367, uint32_t(1)); }); }); Value p_111106 = ({ const Value t276368[] = {x_111105, k_111104}; construct(G.Pen6_5788, t276368, uint32_t(2)); });
(void)({ const bool t276369 = true; set(p_111106, NM(872), Value(t276369), SITE(183507)); t276369; });
(void)({ const Value t276370 = self; ({ const Value t276371[] = {x_111105, b_111101, d_111103}; invoke(t276370, NM(366), SITE(183508), t276371, uint32_t(3)); }); });
(void)({ const Value t276372 = p_111106; ({ const Value t276373[] = {Value(0.0), get(self, NM(256), SITE(183509)), Value(function(w20972, "", 1, {x_111105, k_111104, self}, 2))}; invoke(t276372, NM(54), SITE(183510), t276373, uint32_t(3)); }); });
Value y_111107 = ({ const Value t276374 = l_111102; ({ const Value t276375[] = {TX(20)}; invoke(t276374, NM(43), SITE(183511), t276375, uint32_t(1)); }); });
(void)({ const Value t276376 = TX(17447); set(y_111107, NM(27), t276376, SITE(183512)); t276376; });
(void)({ const Value t276377 = y_111107; ({ const Value t276378[] = {Value(0.0), Value(0.0), get(l_111102, NM(29), SITE(183513)), get(l_111102, NM(42), SITE(183514))}; invoke(t276377, NM(46), SITE(183515), t276378, uint32_t(4)); }); });
(void)({ const Value t276379 = TX(386); set(y_111107, NM(237), t276379, SITE(183516)); t276379; });
(void)({ double t276380 = (num(get(l_111102, NM(29), SITE(183517))) * 0.62); double t276381 = (num(get(l_111102, NM(42), SITE(183518))) * 0.3); double t276382 = (num(get(l_111102, NM(29), SITE(183519))) * 0.8); double t276383 = (num(get(l_111102, NM(42), SITE(183520))) * 1.25); f1852(y_111107, Value(t276380), Value(t276381), Value(t276382), Value(t276383), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t276384 = (num(get(l_111102, NM(29), SITE(183521))) * 0.72); double t276385 = (num(get(l_111102, NM(42), SITE(183522))) * 0.3); double t276386 = (num(get(l_111102, NM(29), SITE(183523))) * 0.45); double t276387 = (num(get(l_111102, NM(42), SITE(183524))) * 0.9); f1852(y_111107, Value(t276384), Value(t276385), Value(t276386), Value(t276387), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t276388 = (num(get(l_111102, NM(29), SITE(183525))) * 0.12); double t276389 = (num(get(l_111102, NM(42), SITE(183526))) * 0.75); double t276390 = (num(get(l_111102, NM(29), SITE(183527))) * 0.3); double t276391 = (num(get(l_111102, NM(42), SITE(183528))) * 0.6); f1852(y_111107, Value(t276388), Value(t276389), Value(t276390), Value(t276391), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 174054
Value w20993(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_111191 = c[0]; 
return Value(({ Value t276623 = element(e2_111191, 0.0); less(t276623, get(self, NM(152), SITE(183677)), 2); }));
}
// function 174947
Value w21112(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111695 = c[0]; 
(void)({ const Value t277846 = p2_111695; ({ const Value t277847[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17634), G.INK21_5837, Value(0.01)}; invoke(t277846, NM(157), SITE(184320), t277847, uint32_t(7)); }); });
{ Box* i_111696 = box(Value(0.0));
for (bool t277848 = false;; t277848 = true) { if (t277848) { i_111696 = box(i_111696->v); (i_111696->v = Value((num(i_111696->v) + 1.0)));
 } if (!less(i_111696->v, Value(11.0), 0)) break;
(void)({ const Value t277849 = p2_111695; ({ const Value t277850[] = {Value((0.09 + (num(i_111696->v) * 0.13))), Value(0.16), Value(function(w21113, "", 1, {Value(reinterpret_cast<uint64_t>(i_111696), 0)}, 2)), Value(0.0)}; invoke(t277849, NM(457), SITE(184321), t277850, uint32_t(4)); }); });
} }
return undefined;
}
// live 174975
Value w21120(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111703 = c.fn->held_()[0];  Value p_111707 = c[0]; Value t_111708 = c[1]; 
Value how_111709 = ({ const Value t277865 = ({ Value t277864 = G.PUMP2_5861; element(t277864, get(q2_111703, NM(1135), SITE(184328))); }); truthy(t277865) ? t277865 : Value(array()); }); Value like_111710 = made(SHAPE(1087), {({ const Value t277866 = get(q2_111703, NM(1635), SITE(184329)); !t277866.none() ? t277866 : Value(11.0); }), Value(1.0)}); Value L3_111711 = ({ const Value t277867[] = {like_111710}; call(G.long3_5849, undefined, t277867, uint32_t(1)); });
if (equal(element(how_111709, 0.0), TX(17638))) {
{
double X_111714 = (4.75 + (num(L3_111711) / 2.0)); double a2_111715 = (less(element(how_111709, 1.0), Value(0.0), 0) ? 4.35 : (X_111714 + ({ double t277868 = (num(L3_111711) * 0.5); (t277868 * num(element(how_111709, 1.0))); })));
(void)({ const Value t277869[] = {p_111707, get(q2_111703, NM(886), SITE(184330)), Value((2.0 - (num(({ const Value t277870[] = {get(q2_111703, NM(886), SITE(184331))}; call(G.long3_5849, undefined, t277870, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5851, undefined, t277869, uint32_t(4)); });
(void)({ const Value t277871 = p_111707; ({ const Value t277872[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5282), Value(0.03)}; invoke(t277871, NM(284), SITE(184332), t277872, uint32_t(3)); }); });
(void)({ const Value t277873[] = {p_111707, Value(2.42), TX(2963), made(SHAPE(2819), {t_111708, Value((-1.0)), TX(107), made(SHAPE(2820), {Value((0.1 * num(({ const Value t277874[] = {Value((num(t_111708) * 0.8))}; call(G.sin9_5842, undefined, t277874, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5847, undefined, t277873, uint32_t(4)); });
if (less(element(how_111709, 1.0), Value(0.0), 3)) {
(void)({ const Value t277875 = p_111707; ({ const Value t277876[] = {Value(0.0), Value(0.16), Value(function(w21121, "", 1, {Value(a2_111715), how_111709, t_111708}, 2))}; invoke(t277875, NM(457), SITE(184333), t277876, uint32_t(3)); }); });
}
(void)({ const Value t277877[] = {p_111707, like_111710, Value(X_111714), Value(1.0)}; call(G.auto_5851, undefined, t277877, uint32_t(4)); });
if (less(element(how_111709, 1.0), Value(0.0), 0)) {
(void)({ const Value t277878[] = {p_111707, Value(a2_111715), element(how_111709, 2.0), made(SHAPE(2816), {t_111708, element(how_111709, 3.0), (less(t_111708, Value(3.0), 0) ? TX(70) : ({ const Value t277879 = element(how_111709, 4.0); truthy(t277879) ? t277879 : TX(67); }))})}; call(G.man2_5847, undefined, t277878, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_111712 = equal(get(q2_111703, NM(1135), SITE(184334)), TX(1263)); double u_111713 = (slow5_111712 ? (num(t_111708) / 7.4) : ((num(t_111708) - 1.4) / 4.0));
if (((!truthy(element(how_111709, 0.0)) && (u_111713 > 0.0)) && (u_111713 < 1.0))) {
{
Value x_111717 = (slow5_111712 ? ({ const Value t277880[] = {Value(3.0), Value(9.0), Value(u_111713)}; call(G.mix38_5839, undefined, t277880, uint32_t(3)); }) : ({ const Value t277881[] = {Value(5.0), Value(14.0), Value((u_111713 * u_111713))}; call(G.mix38_5839, undefined, t277881, uint32_t(3)); }));
(void)({ const Value t277882 = p_111707; ({ const Value t277883[] = {get(like_111710, NM(140), SITE(184335)), x_111717, Value(0.22), Value(0.94), made(SHAPE(1625), {Value(1.0), Value(1.0), Value((num(x_111717) * 3.0))})}; invoke(t277882, NM(970), SITE(184336), t277883, uint32_t(5)); }); });
if ((equal(get(q2_111703, NM(1135), SITE(184337)), TX(17639)) && (u_111713 > 0.4))) {
(void)({ const Value t277884[] = {p_111707, t_111708, Value((num(x_111717) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5854, undefined, t277884, uint32_t(11)); });
}
}
}
if (truthy(get(q2_111703, NM(3239), SITE(184338)))) {
(void)({ const Value t277885[] = {p_111707, Value(9.3), t_111708, Value((u_111713 > 1.0))}; call(G.boy_5862, undefined, t277885, uint32_t(4)); });
}
if (equal(element(how_111709, 0.0), TX(732))) {
(void)({ const Value t277886 = p_111707; ({ const Value t277887[] = {Value(0.0), Value(0.1), Value(function(w21122, "", 1, {t_111708}, 2))}; invoke(t277886, NM(457), SITE(184339), t277887, uint32_t(3)); }); });
}
if (equal(element(how_111709, 0.0), TX(17640))) {
(void)({ const Value t277888[] = {p_111707, t_111708, element(how_111709, 1.0), (less(element(how_111709, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t277889[] = {get(q2_111703, NM(886), SITE(184340))}; call(G.long3_5849, undefined, t277889, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t277890[] = {get(q2_111703, NM(886), SITE(184341))}; call(G.long3_5849, undefined, t277890, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_111708, Value(3.6), 0) ? TX(4442) : TX(67)), Value((less(element(how_111709, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_5848, undefined, t277888, uint32_t(5)); });
}
(void)({ const Value t277891[] = {p_111707, get(q2_111703, NM(886), SITE(184342)), Value(((3.9 + (num(({ const Value t277892[] = {get(q2_111703, NM(886), SITE(184343))}; call(G.long3_5849, undefined, t277892, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5851, undefined, t277891, uint32_t(4)); });
(void)({ const Value t277893 = p_111707; ({ const Value t277894[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5282), Value(0.03)}; invoke(t277893, NM(284), SITE(184344), t277894, uint32_t(3)); }); });
(void)({ const Value t277895[] = {p_111707, Value(3.45), TX(2963), made(SHAPE(2821), {t_111708, TX(107), made(SHAPE(2820), {Value((0.14 * num(({ const Value t277896[] = {Value((num(t_111708) * 0.8))}; call(G.sin9_5842, undefined, t277896, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5847, undefined, t277895, uint32_t(4)); });
return undefined;
}
// function 175459
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111919 = c[0]; 
(void)({ const Value t278469 = p2_111919; ({ const Value t278470[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t278469, NM(340), SITE(184564), t278470, uint32_t(3)); }); });
for (Walk t278471(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t278471.next();) { const Value t278472 = listOf(t278471.now()); Value a2_111920 = element(t278472, 0.0); Value b_111921 = element(t278472, 1.0);
(void)({ const Value t278473 = p2_111919; ({ const Value t278474[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_111920, b_111921})}), TX(1730), Value(0.03)}; invoke(t278473, NM(284), SITE(184565), t278474, uint32_t(3)); }); });
}
(void)({ const Value t278475 = p2_111919; ({ const Value t278476[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4558), G.INK21_5837, Value(0.02)}; invoke(t278475, NM(157), SITE(184566), t278476, uint32_t(7)); }); });
(void)({ const Value t278477 = p2_111919; ({ const Value t278478[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1729)}; invoke(t278477, NM(142), SITE(184567), t278478, uint32_t(4)); }); });
(void)({ const Value t278479 = p2_111919; ({ const Value t278480[] = {Value(0.12), Value(1.58), Value(0.11), TX(1729)}; invoke(t278479, NM(142), SITE(184568), t278480, uint32_t(4)); }); });
(void)({ const Value t278481 = p2_111919; ({ const Value t278482[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1790), Value(0.0)}; invoke(t278481, NM(142), SITE(184569), t278482, uint32_t(5)); }); });
(void)({ const Value t278483 = p2_111919; ({ const Value t278484[] = {Value(0.12), Value(1.58), Value(0.03), TX(1790), Value(0.0)}; invoke(t278483, NM(142), SITE(184570), t278484, uint32_t(5)); }); });
(void)({ const Value t278485 = p2_111919; ({ const Value t278486[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5674)}; invoke(t278485, NM(157), SITE(184571), t278486, uint32_t(5)); }); });
(void)({ const Value t278487 = p2_111919; ({ const Value t278488[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5282)}; invoke(t278487, NM(157), SITE(184572), t278488, uint32_t(5)); }); });
return undefined;
}
// palm5 176155
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value p_112148 = c[0]; Value k_112149 = c[1]; 
return ({ const Value t279074 = p_112148; ({ const Value t279075[] = {TX(17810), k_112149, G.INK4_1740, Value(0.002)}; invoke(t279074, NM(247), SITE(184896), t279075, uint32_t(4)); }); });
}
// pennant 176250
Value w21296(const Call& c) { (void)c;     Value p_112233 = c[0]; Value a2_112234 = c[1]; Value y_112235 = c[2]; Value s2_112236 = c[3]; Value t_112237 = c[4]; 
return ({ const Value t279224 = p_112233; ({ const Value t279225[] = {a2_112234, add(y_112235, Value((5.28 * num(s2_112236)))), Value(function(w21297, "", 1, {t_112237}, 2)), Value(0.0), s2_112236}; invoke(t279224, NM(457), SITE(184955), t279225, uint32_t(5)); }); });
}
// function 176374
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value __112347 = c[0]; Value i_112348 = c[1]; 
return listed({Value(({ double t279457 = (3.05 + (0.012 * num(({ const Value t279456[] = {Value((num(i_112348) * 1.7))}; call(G.sin11_5895, undefined, t279456, uint32_t(1)); })))); (t279457 - (0.2 * Jpow((num(i_112348) / 60.0), 2.0))); })), Value((1.25 - (num(i_112348) * 0.021)))});
}
// function 177845
Value w21586(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113066 = c[0]; 
(void)({ const Value t281532 = p2_113066; ({ const Value t281533[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18223), G.INK22_5892, Value(0.0), Value(0.003)}; invoke(t281532, NM(157), SITE(185993), t281533, uint32_t(8)); }); });
(void)({ const Value t281534 = p2_113066; ({ const Value t281535[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18227), Value(0.0)}; invoke(t281534, NM(246), SITE(185994), t281535, uint32_t(6)); }); });
return undefined;
}
// waltnear 177915
Value w21601(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113109 = c[0]; 
return ({ const Value t281633[] = {Value(1.8), Value(0.0), Value(function(w21602, "", 3, {}, 2)), made(SHAPE(2912), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4482), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4018), Value((-20.0)), Value(0.5)})}), Value(function(w21603, "live", 3, {}, 2)), Value(function(w21608, "over", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281633, uint32_t(4)); });
}
// what 178003
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113176 = c[0]; 
return ({ const Value t281783 = p2_113176; ({ const Value t281784[] = {TX(18260), TX(18261), G.INK22_5892, Value(0.004)}; invoke(t281783, NM(247), SITE(186124), t281784, uint32_t(4)); }); });
}
// sweet 178152
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113264 = c[0]; 
return ({ const Value t282012[] = {Value(0.8), Value(0.0), Value(function(w21651, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4481), Value((-4.0)), Value(0.5)})}), Value(function(w21652, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282012, uint32_t(4)); });
}
// live 178278
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p_113355 = c[0]; Value t_113356 = c[1]; Value q3_113357 = c[2]; 
double y_113358 = ((num(get(q3_113357, NM(220), SITE(186315))) / 2.0) + 0.05); Value d_113359 = (equal(get(q3_113357, NM(959), SITE(186316)), TX(8732)) ? ({ const Value t282188[] = {({ const Value t282189[] = {q3_113357, t_113356}; call(G.now3_5941, undefined, t282189, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5794, undefined, t282188, uint32_t(3)); }) : Value(0.0)); double s2_113360 = ({ double t282191 = (0.16 * num(({ const Value t282190[] = {Value((num(t_113356) * 1.9))}; call(G.sin11_5895, undefined, t282190, uint32_t(1)); }))); (t282191 * (truthy(get(q3_113357, NM(552), SITE(186317))) ? 0.0 : 1.0)); });
(void)f6345(p_113355, TX(4790), Value(0.14), Value((y_113358 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5944, NM(2078), SITE(186318)));
(void)({ const Value t282192 = p_113355; ({ const Value t282193[] = {Value(0.31), Value(((y_113358 + 0.01) - (0.06 * num(d_113359)))), Value(function(w21683, "", 1, {}, 2)), Value(s2_113360)}; invoke(t282192, NM(457), SITE(186319), t282193, uint32_t(4)); }); });
(void)({ double t282195 = (0.6 - (0.08 * num(d_113359))); double t282196 = ((y_113358 - 0.19) + (0.05 * num(d_113359))); f6345(p_113355, TX(239), Value(t282195), Value(t282196), Value(0.16), 0.95, ({ Obj* t282194 = object(2); copyInto(t282194, get(G.CUFF_5944, NM(2135), SITE(186320))); t282194->put(NM(144), Value((-1.0))); Value{t282194}; })); });
return undefined;
}
// is 178389
Value w21700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113396 = c[0]; Value id_113397 = c[1]; 
return Value((equal(get(self, NM(65), SITE(186430)), name_113396) && equal(({ Value t282341; t282341 = ({ const Value t282342 = get(self, NM(247), SITE(186431)); if (t282342.none()) goto L282340; get(t282342, NM(50), SITE(186432)); }); L282340: t282341; }), id_113397)));
}
// function 178772
Value w21756(const Call& c) { (void)c;     Value r_113529 = c[0]; 
return (truthy(get(r_113529, NM(1251), SITE(187019))) ? ({ const Value t282899 = r_113529; invoke(t282899, NM(1252), SITE(187018), nullptr, uint32_t(0)); }) : null);
}
// race 179071
Value w21799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_113595 = f5475(get(self, NM(78), SITE(187439)));
if (!truthy(run9_113595)) {
return undefined;
}
(void)({ const Value t283290 = self; invoke(t283290, NM(2179), SITE(187440), nullptr, uint32_t(0)); });
(void)({ const Value t283291 = listed({TX(2975)}); set(self, NM(54), t283291, SITE(187441)); t283291; });
(void)({ const Value t283292 = get(self, NM(3625), SITE(187442)); ({ const Value t283293[] = {run9_113595, made(SHAPE(2949), {Value(function(w21800, "began", 0, {self}, 2)), Value(function(w21801, "done", 1, {self}, 2))})}; invoke(t283292, NM(1847), SITE(187443), t283293, uint32_t(2)); }); });
return undefined;
}
// best 179894
Value w22000(const Call& c) { Globals& G = *now_; (void)c;     Value i_113998 = c[0]; 
return (truthy(get(G.S36_6008, NM(1847), SITE(188908))) ? null : ({ const Value t284685 = G.store4_4747; ({ const Value t284686[] = {({ const Value t284687[] = {i_113998}; call(G.bestKey_6014, undefined, t284687, uint32_t(1)); }), null}; invoke(t284685, NM(196), SITE(188907), t284686, uint32_t(2)); }); }));
}
// downDown 180881
Value w22106(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6163 = ({ const Value t285463 = call(G.pro_6084, undefined, nullptr, uint32_t(0)); !truthy(t285463) ? t285463 : Value(!truthy(({ const Value t285462 = get(G.S36_6008, NM(1812), SITE(189626)); !truthy(t285462) ? t285462 : Value(equal(get(get(G.host3_5989, NM(979), SITE(189627)), NM(38), SITE(189628)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6163)) {
return call(G.down4_6161, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285464 = true; set(G.S36_6008, NM(1785), Value(t285464), SITE(189629)); t285464; });
(void)(G.byDown_6089 = 1.0);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
return undefined;
}
// auto2 180896
Value w22108(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t285468; t285468 = ({ const Value t285469 = get(G.S36_6008, NM(970), SITE(189632)); if (t285469.none()) goto L285467; get(t285469, NM(967), SITE(189633)); }); L285467: t285468; }))));
}
// function 180938
Value w22122(const Call& c) { (void)c;      
return undefined;
}
// function 181141
Value w22153(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6193, undefined, nullptr, uint32_t(0));
(void)({ const Value t285673[] = {glue({TX(18775), (truthy(get(call(G.ruled2_6083, undefined, nullptr, uint32_t(0)), NM(1724), SITE(189850))) ? TX(2502) : TX(3317))})}; call(G.spellOut_6198, undefined, t285673, uint32_t(1)); });
return undefined;
}
// sky 181324
Value w22199(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114222 = get(G.tour_6259, NM(199), SITE(190086)); bool own9_114223 = ({ Value t285900 = get(q2_114222, NM(436), SITE(190087)); equal(t285900, Value(G.MINE_1689)); });
return glue({(truthy(({ Value t285902; t285902 = get(({ const Value t285903 = get(G.tour_6259, NM(149), SITE(190088)); if (t285903.none()) goto L285901; get(t285903, NM(79), SITE(190089)); }), NM(888), SITE(190090)); L285901: t285902; })) ? TX(18815) : TX(2)), ({ const Value t285904[] = {TX(18819), TX(18820), G.HOURS2_4937, get(q2_114222, NM(132), SITE(190091)), TX(18908)}; call(G.ask_6222, undefined, t285904, uint32_t(5)); }), (looseEqual(get(G.tour_6259, NM(132), SITE(190094)), null) ? TX(2) : ({ const Value t285905[] = {TX(18909), TX(18910), Value(num(({ const Value t285906 = Value(Jmod(num(get(G.tour_6259, NM(132), SITE(190092))), 24.0)); ({ const Value t285907[] = {Value(1.0)}; invoke(t285906, NM(194), SITE(190093), t285907, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6226, undefined, t285905, uint32_t(4)); })), ({ const Value t285908[] = {TX(18911), TX(18912), G.PACES_4938, get(q2_114222, NM(511), SITE(190095))}; call(G.ask_6222, undefined, t285908, uint32_t(4)); }), ({ const Value t285909[] = {TX(18816), TX(18817), G.SKIES2_4939, get(q2_114222, NM(436), SITE(190096)), ({ const Value t285913 = ({ Value t285911; t285911 = ({ const Value t285912 = get(G.tour_6259, NM(2314), SITE(190097)); if (t285912.none()) goto L285910; get(t285912, NM(49), SITE(190098)); }); L285910: t285911; }); truthy(t285913) ? t285913 : TX(2); })}; call(G.ask_6222, undefined, t285909, uint32_t(5)); }), TX(18886), (own9_114223 ? glue({({ const Value t285914[] = {TX(18913), TX(18914), get(q2_114222, NM(887), SITE(190099)), Value(1.0)}; call(G.slide3_6226, undefined, t285914, uint32_t(4)); }), ({ const Value t285915[] = {TX(18915), TX(7100), get(q2_114222, NM(133), SITE(190100)), Value(1.0), TX(18916)}; call(G.slide3_6226, undefined, t285915, uint32_t(5)); }), ({ const Value t285916[] = {TX(18917), TX(18918), get(q2_114222, NM(1185), SITE(190101)), Value(1.0)}; call(G.slide3_6226, undefined, t285916, uint32_t(4)); }), ({ const Value t285917[] = {TX(18919), TX(18920), get(q2_114222, NM(301), SITE(190102)), Value(1.0)}; call(G.slide3_6226, undefined, t285917, uint32_t(4)); }), ({ const Value t285918[] = {TX(18921), TX(14395), get(q2_114222, NM(1218), SITE(190103)), Value(1.0)}; call(G.slide3_6226, undefined, t285918, uint32_t(4)); })}) : TX(18922)), TX(18886), ({ const Value t285919[] = {TX(18923), TX(18924), ({ const Value t285920 = G.KINDS__1691; ({ const Value t285921[] = {Value(function(w22200, "", 1, {}, 2))}; invoke(t285920, NM(16), SITE(190104), t285921, uint32_t(1)); }); }), get(q2_114222, NM(346), SITE(190105)), TX(18925)}; call(G.ask_6222, undefined, t285919, uint32_t(5)); }), ({ const Value t285922[] = {TX(18926), TX(18927), G.SEASONS_4940, get(q2_114222, NM(1380), SITE(190106)), TX(18928)}; call(G.ask_6222, undefined, t285922, uint32_t(5)); })});
}
// sky 181430
Value w22244(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t286178(G.SKYSET_6248); t286178.next();) { Value k_114290 = t286178.now();
(void)({ const Value t286179 = G.tour_6259; ({ const Value t286180[] = {k_114290, element(G.TOUR_4932, k_114290)}; invoke(t286179, NM(476), SITE(190317), t286180, uint32_t(2)); }); });
}
(void)({ const Value t286181 = G.tour_6259; invoke(t286181, NM(398), SITE(190318), nullptr, uint32_t(0)); });
return undefined;
}
// idleRev 182317
Value w22408(const Call& c) { Globals& G = *now_; (void)c;     Value t_114421 = c[0]; 
Value now4_114422 = ({ const Value t286857 = global(NM(1071), SITE(190915)); invoke(t286857, NM(979), SITE(190916), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_6008, NM(1060), SITE(190917)), TX(2870)) && !G.shut2_6023) && less(get(t_114421, NM(2390), SITE(190918)), Value(0.0), 1)) && equal(get(t_114421, NM(38), SITE(190919)), Value(0.0))) && !truthy(get(t_114421, NM(2454), SITE(190920)))) && less(get(G.S36_6008, NM(1940), SITE(190921)), Value(0.15), 1)) && (std::fabs(num(get(t_114421, NM(1904), SITE(190922)))) < 2.0)) && !truthy(get(get(G.S36_6008, NM(970), SITE(190923)), NM(967), SITE(190924))))) {
(void)(G.revAt_6300 = now4_114422);
}
return Value(((num(now4_114422) - num(G.revAt_6300)) > 1000.0));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w10, "roadshape.js:45 function"},
{(const void*)w132, "mould.js:39 fill"},
{(const void*)w150, "germanykit.js:15 oval"},
{(const void*)w317, "germanyland.js:154 function"},
{(const void*)f331, "road.js:71 level_"},
{(const void*)w332, "road.js:72 function"},
{(const void*)f339, "road.js:114 bend3"}, {(const void*)w339, "road.js:114 bend3"},
{(const void*)f517, "roadfine.js:38 bust"},
{(const void*)w637, "figure.js:207 corn"},
{(const void*)f734, "fauna.js:187 trace_"},
{(const void*)f735, "fauna.js:188 mane"},
{(const void*)f767, "fauna.js:294 trunk3"},
{(const void*)w839, "stationroom.js:79 function"},
{(const void*)f878, "roadstop.js:14 shopBack"}, {(const void*)w878, "roadstop.js:14 shopBack"},
{(const void*)w995, "stationlocal.js:58 function"},
{(const void*)w1027, "stationlocal.js:74 function"},
{(const void*)g1225, "stationwild.js:31 function"}, {(const void*)w1225, "stationwild.js:31 function"},
{(const void*)w1300, "stationwild.js:61 function"},
{(const void*)w1303, "stationwild.js:61 function"},
{(const void*)g1377, "stationrest.js:63 function"}, {(const void*)w1377, "stationrest.js:63 function"},
{(const void*)g1416, "stationmoonrest.js:23 function"}, {(const void*)w1416, "stationmoonrest.js:23 function"},
{(const void*)w1441, "stationmoonrest.js:40 function"},
{(const void*)f1551, "stationway.js:27 round2"},
{(const void*)f1577, "roadsky.js:53 fly"},
{(const void*)w1670, "carart.js:1204 function"},
{(const void*)f1774, "carart.js:1439 dots3"},
{(const void*)w1863, "shopwrecks.js:25 function"},
{(const void*)w1951, "roadpaint.js:41 function"},
{(const void*)f1956, "roadpaint.js:47 g"}, {(const void*)w1956, "roadpaint.js:47 g"},
{(const void*)w1957, "roadpaint.js:48 function"},
{(const void*)f1965, "roadpaint.js:57 at15"}, {(const void*)w1965, "roadpaint.js:57 at15"},
{(const void*)w2001, "roadpaint.js:77 function"},
{(const void*)f2020, "roadpaint.js:93 curb"},
{(const void*)f2216, "roadview.js:545 sag"},
{(const void*)f2217, "roadview.js:545 w2"},
{(const void*)f2231, "roadview.js:571 fill"}, {(const void*)w2231, "roadview.js:571 fill"},
{(const void*)w2290, "roadview.js:694 function"},
{(const void*)w2313, "roadview.js:744 function"},
{(const void*)f2375, "roadview.js:203 dry6"}, {(const void*)w2375, "roadview.js:203 dry6"},
{(const void*)f2428, "roadview.js:314 standing4"},
{(const void*)w2502, "roadview.js:897 function"},
{(const void*)f2603, "nevadaland.js:46 put7"},
{(const void*)w2621, "nevadaland.js:67 function"},
{(const void*)w2665, "nevadaland.js:162 function"},
{(const void*)w2687, "nevadacanyon.js:39 function"},
{(const void*)w2712, "nevadacity.js:141 function"},
{(const void*)f2759, "africalittles.js:102 eyes"},
{(const void*)w2831, "africamarket.js:65 function"},
{(const void*)w2882, "asiaview.js:145 function"},
{(const void*)w2945, "asiaplaces.js:71 function"},
{(const void*)f2975, "asiaplaces.js:139 r"}, {(const void*)w2975, "asiaplaces.js:139 r"},
{(const void*)f3227, "mooncity.js:95 P15"}, {(const void*)w3227, "mooncity.js:95 P15"},
{(const void*)f3291, "mooncity.js:143 hauliers"},
{(const void*)w3384, "moonsky.js:16 function"},
{(const void*)f3498, "dreamview.js:98 lattice"},
{(const void*)w3503, "dreamview.js:131 function"},
{(const void*)f3528, "japankit.js:141 hi"},
{(const void*)f3589, "japantokyo.js:92 shopfront2"},
{(const void*)w3621, "japantokyo.js:142 function"},
{(const void*)f3625, "japantokyo.js:161 r"},
{(const void*)f3638, "japantokyo.js:174 hh"},
{(const void*)f3682, "japantokyo.js:232 frontsCity"}, {(const void*)w3682, "japantokyo.js:232 frontsCity"},
{(const void*)f3819, "coarse.js:57 h4"},
{(const void*)f3896, "bridges.js:41 stream4"},
{(const void*)f3913, "bridges.js:54 away3"},
{(const void*)w3974, "earth.js:86 function"},
{(const void*)f3988, "earth.js:98 G17"}, {(const void*)w3988, "earth.js:98 G17"},
{(const void*)f3995, "earth.js:112 face3"},
{(const void*)f4059, "portal.js:34 high4"},
{(const void*)w4170, "sites.js:348 function"},
{(const void*)w4294, "form3.js:102 function"},
{(const void*)w4327, "form3.js:158 function"},
{(const void*)f4332, "form3.js:160 n3"},
{(const void*)w4354, "form3.js:134 function"},
{(const void*)f4369, "form3.js:172 root"},
{(const void*)w4432, "houses.js:36 sheet"},
{(const void*)w4508, "meet.js:10 list"},
{(const void*)f4526, "meet.js:68 y"},
{(const void*)f4578, "lines.js:8 q2"},
{(const void*)w4697, "skin.js:37 function"},
{(const void*)w4700, "skin.js:39 function"},
{(const void*)w4704, "solid.js:8 draw"},
{(const void*)w4859, "solid.js:131 function"},
{(const void*)f5032, "room.js:79 outline3"},
{(const void*)w5049, "fork.js:14 function"},
{(const void*)f5089, "carbook.js:17 sheet8"},
{(const void*)w5104, "order.js:13 function"},
{(const void*)w5141, "radio.js:24 function"},
{(const void*)f5151, "tilt.js:5 turned2"},
{(const void*)f5356, "career.js:349 roadJob"},
{(const void*)w5368, "career.js:363 prace"},
{(const void*)w5391, "career.js:413 function"},
{(const void*)w5395, "career.js:422 function"},
{(const void*)f5413, "career.js:471 tell"},
{(const void*)w5615, "shoprudy.js:35 function"},
{(const void*)f5650, "shopcar.js:46 geo"},
{(const void*)f5675, "shopway.js:9 aim"},
{(const void*)w5704, "shopunder.js:47 function"},
{(const void*)w5862, "shophome.js:59 function"},
{(const void*)w5865, "shophome.js:63 function"},
{(const void*)w5900, "shophome.js:114 function"},
{(const void*)w5956, "shopshed.js:165 function"},
{(const void*)f5959, "shopshed.js:169 found"},
{(const void*)w6025, "shopshed.js:251 at"},
{(const void*)w6028, "shopshed.js:254 function"},
{(const void*)w6031, "shopshed.js:254 fx"},
{(const void*)w6054, "shopshed.js:272 function"},
{(const void*)w6079, "shopshed.js:296 function"},
{(const void*)f6092, "shoppaint.js:29 garage"},
{(const void*)w6147, "shopacts.js:56 function"},
{(const void*)w6262, "shopdeal.js:100 function"},
{(const void*)f6339, "storynear.js:70 far7"},
{(const void*)w6492, "tune.js:18 dynoGrid"},
{(const void*)w6519, "draw.js:88 evened"},
{(const void*)w6581, "draw.js:228 figure"},
{(const void*)w6689, "dials2.js:32 max"},
{(const void*)w6705, "dials2.js:68 back"},
{(const void*)w6745, "dials2.js:186 max"},
{(const void*)w6804, "dials2.js:339 live"},
{(const void*)w6875, "dials.js:39 text"},
{(const void*)f6880, "dials.js:51 X"},
{(const void*)w6960, "dials.js:169 function"},
{(const void*)w7044, "dials.js:379 function"},
{(const void*)w7106, "dials.js:442 back"},
{(const void*)w7167, "dials.js:597 state"},
{(const void*)w7277, "clocks.js:264 function"},
{(const void*)w7317, "report.js:14 open"},
{(const void*)w7322, "report.js:17 function"},
{(const void*)w7367, "ready.js:18 step"},
{(const void*)w7534, "germanykit.js:5 snowOn"},
{(const void*)w7575, "water.js:46 cell"},
{(const void*)w7590, "water.js:81 wet"},
{(const void*)w7600, "germanyview.js:5 sun"},
{(const void*)w7637, "germanyview.js:89 function"},
{(const void*)w7652, "germanyview.js:128 strandkorb"},
{(const void*)w7747, "pumproofs.js:14 ownColour"},
{(const void*)w7819, "germanystation.js:57 function"},
{(const void*)w7832, "germanystation.js:74 shop"},
{(const void*)f7855, "alpsview.js:33 X"},
{(const void*)w7937, "alpsview.js:145 snowman"},
{(const void*)w8002, "germanysights.js:81 bavfarm"},
{(const void*)w8020, "germanysights.js:106 paddle"},
{(const void*)w8087, "germanyland.js:49 glass"},
{(const void*)w8089, "germanyland.js:51 wood"},
{(const void*)w8276, "meadow.js:22 thirst"},
{(const void*)w8348, "roadcars.js:81 box"},
{(const void*)f8444, "roadfast.js:81 reach7"},
{(const void*)w8547, "roadhand.js:14 fresh"},
{(const void*)w8628, "traffic.js:57 lean"},
{(const void*)w8664, "traffic.js:207 lanes"},
{(const void*)w8672, "roadlife.js:4 P4"},
{(const void*)w8815, "fauna.js:11 function"},
{(const void*)w8865, "roadbeasts.js:40 veil"},
{(const void*)w8880, "roadside.js:29 ground"},
{(const void*)w9021, "stationkinds.js:129 function"},
{(const void*)w9057, "roadstop.js:123 come"},
{(const void*)f9085, "roadstop.js:175 on13"},
{(const void*)g9227, "stationplays.js:111 function"}, {(const void*)w9227, "stationplays.js:111 function"},
{(const void*)w9493, "stationlife.js:264 trolley"},
{(const void*)w9502, "stationlife.js:267 bubble"},
{(const void*)w9739, "shopthings.js:1 clutch"},
{(const void*)w9776, "shopthings.js:1 torquecase"},
{(const void*)w9789, "roadage.js:49 constructor"},
{(const void*)w9799, "roadage.js:53 function"},
{(const void*)w9822, "roadage.js:81 function"},
{(const void*)f9997, "weather.js:86 add10"},
{(const void*)w10018, "weather.js:183 h4"},
{(const void*)w10059, "wild.js:66 bin"},
{(const void*)w10193, "shopthings.js:26 function"},
{(const void*)w10231, "shopthings.js:94 boxjack"},
{(const void*)w10246, "shopthings.js:107 drum"},
{(const void*)w10295, "shopwrecks.js:8 function"},
{(const void*)w10442, "roadview.js:46 gorge"},
{(const void*)w10528, "alpssights.js:29 villa"},
{(const void*)w10684, "alpsland.js:94 function"},
{(const void*)w10719, "alpslittles.js:6 table4"},
{(const void*)w10819, "nevadaview.js:25 set4"},
{(const void*)f10864, "nevadaview.js:177 wood4"},
{(const void*)f10883, "nevadaview.js:228 col"},
{(const void*)w10934, "nevadaview.js:285 verse"},
{(const void*)w11170, "nevadasights.js:90 function"},
{(const void*)w11227, "nevadasights.js:155 function"},
{(const void*)w11438, "nevadacity.js:95 function"},
{(const void*)w11533, "africaplants.js:32 aloe"},
{(const void*)w11541, "africahouses.js:10 spot"},
{(const void*)w11675, "africaview.js:27 function"},
{(const void*)w11702, "africaview.js:48 church"},
{(const void*)w11789, "africamarket.js:6 function"},
{(const void*)w11793, "africamarket.js:12 bananas"},
{(const void*)f11862, "asiaview.js:11 Y"}, {(const void*)w11862, "asiaview.js:11 Y"},
{(const void*)w11875, "asiaview.js:30 rice"},
{(const void*)w12055, "asiaplaces.js:18 treefern"},
{(const void*)f12095, "asiaplaces.js:184 gable"},
{(const void*)w12236, "africaplaces.js:178 bandas"},
{(const void*)w12260, "africaplaces.js:207 function"},
{(const void*)w12291, "africa.js:9 hot2"},
{(const void*)w12428, "asia.js:5 eve2"},
{(const void*)w12568, "floridaview.js:197 watertank"},
{(const void*)w12659, "floridaview.js:300 lev_"},
{(const void*)w12661, "floridaview.js:350 function"},
{(const void*)w12696, "floridaplaces.js:41 flat6"},
{(const void*)w12732, "floridaplaces.js:174 grandhotel"},
{(const void*)w12751, "floridaplaces.js:197 springpool"},
{(const void*)w12757, "floridaplaces.js:204 oakcamp"},
{(const void*)w12792, "floridaplaces.js:231 function"},
{(const void*)w12875, "floridacity.js:43 function"},
{(const void*)w12939, "florida.js:99 function"},
{(const void*)w12993, "moonplace.js:48 massifAt"},
{(const void*)f13022, "moonstamp.js:58 r"},
{(const void*)w13131, "moontown.js:113 sun"},
{(const void*)w13220, "moonsky.js:38 round7"},
{(const void*)w13303, "moonstation.js:5 bright2"},
{(const void*)f13355, "dreamview.js:95 f3"}, {(const void*)w13355, "dreamview.js:95 f3"},
{(const void*)w13385, "dreamview.js:130 function"},
{(const void*)w13447, "japankit.js:16 newyear"},
{(const void*)w13510, "japankit.js:120 snowOn2"},
{(const void*)f13529, "japantokyo.js:22 y"},
{(const void*)w13767, "japanlittles.js:101 yatai"},
{(const void*)w13824, "japancars.js:35 room"},
{(const void*)w14001, "earth.js:36 spread2"},
{(const void*)w14074, "rails.js:9 constructor"},
{(const void*)w14247, "sites.js:148 function"},
{(const void*)w14298, "sites.js:284 up"},
{(const void*)w14306, "mend.js:5 B9"},
{(const void*)w14520, "moon.js:146 function"},
{(const void*)w14571, "moon.js:161 o"},
{(const void*)w14622, "moon.js:213 pack"},
{(const void*)w14677, "form3.js:95 constructor"},
{(const void*)w14738, "loose.js:4 mix9"},
{(const void*)w14746, "loose.js:28 travel"},
{(const void*)w14750, "loose.js:42 puff"},
{(const void*)w15031, "scene.js:286 function"},
{(const void*)w15077, "scene.js:348 free"},
{(const void*)w15162, "sky.js:42 show"},
{(const void*)w15247, "traffic.js:25 drv"},
{(const void*)w15285, "traffic.js:132 nose"},
{(const void*)w15300, "traffic.js:161 bigear"},
{(const void*)w15310, "traffic.js:183 nose"},
{(const void*)w15361, "traffic.js:273 lid"},
{(const void*)w15396, "traffic.js:317 function"},
{(const void*)w15398, "traffic.js:318 nose"},
{(const void*)w15565, "traffic.js:622 back"},
{(const void*)w15616, "traffic.js:676 function"},
{(const void*)w15735, "young.js:40 redTurn"},
{(const void*)w15759, "young.js:312 dash"},
{(const void*)w15781, "young.js:524 bonnet"},
{(const void*)w15794, "young.js:638 bonnet"},
{(const void*)w15928, "icons.js:359 bonnet"},
{(const void*)f15941, "icons.js:496 X"},
{(const void*)w15990, "cars3.js:159 draw"},
{(const void*)w16130, "hoods.js:57 draw"},
{(const void*)w16298, "rules.js:43 stopWay"},
{(const void*)w16301, "rules.js:47 stopsItself"},
{(const void*)w16303, "rules.js:49 function"},
{(const void*)w16336, "moonview.js:17 wagon"},
{(const void*)w16540, "view.js:71 function"},
{(const void*)w16562, "view.js:90 function"},
{(const void*)w16812, "heat.js:3 clamp18"},
{(const void*)w16864, "scene.js:145 hop"},
{(const void*)w16885, "scene.js:201 fy"},
{(const void*)w16891, "scene.js:252 call2"},
{(const void*)w17035, "crash.js:52 slide"},
{(const void*)w17037, "crash.js:63 over_"},
{(const void*)w17039, "crash.js:78 thrown"},
{(const void*)w17077, "ride.js:25 down"},
{(const void*)w17271, "crowd.js:39 fresh"},
{(const void*)g17340, "crowd.js:255 load"}, {(const void*)w17340, "crowd.js:255 load"},
{(const void*)w17356, "crowd.js:278 function"},
{(const void*)w17416, "surroundlife.js:50 function"},
{(const void*)w17574, "surroundlife.js:206 function"},
{(const void*)w17576, "surroundlife.js:208 function"},
{(const void*)w17657, "surround.js:93 function"},
{(const void*)w17732, "surround.js:164 function"},
{(const void*)w17734, "surround.js:164 function"},
{(const void*)w17806, "surround.js:262 function"},
{(const void*)w17813, "surround.js:279 spread"},
{(const void*)w17834, "station.js:37 warm"},
{(const void*)w17849, "station.js:76 function"},
{(const void*)w18033, "announcer.js:91 function"},
{(const void*)w18083, "stage.js:25 event"},
{(const void*)f18117, "stage.js:117 nm"},
{(const void*)w18135, "stage.js:147 function"},
{(const void*)w18180, "venue.js:61 lay"},
{(const void*)w18250, "venue.js:158 function"},
{(const void*)w18257, "venue.js:164 flat11"},
{(const void*)w18311, "roadfeel.js:7 constructor"},
{(const void*)w18346, "tour.js:65 warm"},
{(const void*)w18398, "tour.js:189 flat11"},
{(const void*)w18539, "pad.js:30 no"},
{(const void*)w18580, "yearday.js:3 seasonOf"},
{(const void*)w18638, "story.js:119 ask"},
{(const void*)w18676, "story.js:190 then"},
{(const void*)w18821, "story.js:432 none"},
{(const void*)w18889, "career.js:79 given"},
{(const void*)w18986, "career.js:300 hornsFor"},
{(const void*)w19163, "career.js:561 function"},
{(const void*)w19164, "career.js:562 sell"},
{(const void*)w19263, "career.js:701 noRoof"},
{(const void*)w19269, "career.js:724 otherBuilder"},
{(const void*)w19365, "career.js:1007 season"},
{(const void*)w19387, "career.js:1016 function"},
{(const void*)w19479, "careerrun.js:35 land"},
{(const void*)w19521, "careerrun.js:114 function"},
{(const void*)w19563, "shoprudy.js:69 function"},
{(const void*)w19594, "shopcar.js:26 cover"},
{(const void*)w19633, "shopmarta.js:45 function"},
{(const void*)w19844, "shopollie.js:187 function"},
{(const void*)w19845, "shopollie.js:187 at"},
{(const void*)w19992, "shophome.js:90 function"},
{(const void*)w20011, "shophome.js:98 function"},
{(const void*)w20067, "shophome.js:146 function"},
{(const void*)w20111, "shopshed.js:57 function"},
{(const void*)w20132, "shopshed.js:83 function"},
{(const void*)w20268, "shoplife.js:23 function"},
{(const void*)w20272, "shoplife.js:25 function"},
{(const void*)w20335, "shoplife.js:44 function"},
{(const void*)f20347, "shoplife.js:48 up6"},
{(const void*)w20436, "shopsound.js:45 play"},
{(const void*)w20518, "shop.js:86 function"},
{(const void*)w20537, "shop.js:105 idler"},
{(const void*)w20658, "shopbig.js:4 S35"},
{(const void*)w20666, "shopbig.js:38 sec6"},
{(const void*)f20672, "shopbig.js:57 f3"},
{(const void*)w20794, "firstplaces.js:124 function"},
{(const void*)w20831, "firstevening.js:36 constructor"},
{(const void*)w20836, "firstevening.js:45 tap"},
{(const void*)w20850, "firstevening.js:70 function"},
{(const void*)w20932, "firstevening.js:189 function"},
{(const void*)w20971, "tin.js:75 bake"},
{(const void*)w20993, "tin.js:108 function"},
{(const void*)w21112, "weekcard.js:101 function"},
{(const void*)w21120, "weekcard.js:105 live"},
{(const void*)w21203, "weekcard.js:158 function"},
{(const void*)w21281, "storynear.js:100 palm5"},
{(const void*)w21296, "storyart.js:32 pennant"},
{(const void*)w21319, "storyart.js:56 function"},
{(const void*)w21586, "storyart.js:196 function"},
{(const void*)w21601, "storyart.js:204 waltnear"},
{(const void*)w21623, "storyart.js:209 what"},
{(const void*)w21650, "storyart.js:219 sweet"},
{(const void*)w21682, "storyart.js:230 live"},
{(const void*)w21700, "storyart.js:254 is"},
{(const void*)w21756, "careerview.js:69 function"},
{(const void*)w21799, "careerview.js:122 race"},
{(const void*)w22000, "main.js:109 best"},
{(const void*)w22106, "main.js:293 downDown"},
{(const void*)w22108, "main.js:295 auto2"},
{(const void*)w22122, "main.js:300 function"},
{(const void*)w22153, "main.js:329 function"},
{(const void*)w22199, "main.js:375 sky"},
{(const void*)w22244, "main.js:413 sky"},
{(const void*)w22408, "main.js:548 idleRev"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
