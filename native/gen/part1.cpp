#include "game.hpp"
// u 10453
double f73(Value x_8101, double a3_8102, double b_8103) { 
double t_8104 = Jmax(0.0, Jmin(1.0, ((num(x_8101) - a3_8102) / (b_8103 - a3_8102))));
return ((t_8104 * t_8104) * (3.0 - (2.0 * t_8104)));
}
// function 10774
Value w103(const Call& c) { (void)c;     Value p_8352 = c[0]; 
return listed({element(p_8352, 0.0), Value((num(element(p_8352, 1.0)) - 0.003))});
}
// over23 10899
Value f108(Value k_8412, Value light5_8413, Value c2_8402, Value O2_8404, Value was_8405) { 
Value own9_8414 = (truthy(({ const Value t1114 = get(get(global(NM(51), SITE(784)), NM(235), SITE(785)), NM(236), SITE(786)); ({ const Value t1115[] = {c2_8402, k_8412}; invoke(t1114, NM(237), SITE(787), t1115, uint32_t(2)); }); })) ? element(c2_8402, k_8412) : null);
(void)f107(k_8412, Value(function(w109, "", 0, {own9_8414, O2_8404, k_8412, light5_8413}, 0)), c2_8402, was_8405);
return undefined;
}
// function 10965
Value w119(const Call& c) { (void)c;   const Value Y_8429 = c.fn->held_()[0]; const Value c2_8459 = c.fn->held_()[1]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_8462 = c[0]; 
return ({ const Value t1196[] = {element(({ Value t1197 = element(q2_8462, 0.0); f115(c2_8459, t1197, element(q2_8462, 1.0), M7_8433); }), 1.0)}; call(Y_8429, undefined, t1196, uint32_t(1)); });
}
// f0 12771
Value f207(double X_9234, Value PY_9225, Value land2_9223) { 
return ({ const Value t2605[] = {({ const Value t2606 = land2_9223; ({ const Value t2607[] = {Value(X_9234), Value(112.0)}; invoke(t2606, NM(54), SITE(1735), t2607, uint32_t(2)); }); }), Value(112.0)}; call(PY_9225, undefined, t2605, uint32_t(2)); });
}
// function 18189
Value w290(const Call& c) { (void)c;     Value R5_9901 = c[0]; 
return Value((truthy(get(R5_9901, NM(402), SITE(2629))) ? 1.0 : 0.0));
}
// classOf2 20809
Value f440(Value c2_10636, Box* REG_10108, Box* seed2_10105) { Globals& G = *now_; 
Value R5_10637 = element(REG_10108->v, get(c2_10636, NM(120), SITE(3516)));
return (truthy(get(R5_10637, NM(441), SITE(3521))) ? TX(206) : ({ const Value t5470 = ({ const Value t5469[] = {seed2_10105->v, add(Value(100.0), get(c2_10636, NM(141), SITE(3517))), get(c2_10636, NM(382), SITE(3518))}; call(G.dice2_801, undefined, t5469, uint32_t(3)); }); ({ const Value t5471[] = {get(R5_10637, NM(439), SITE(3519))}; invoke(t5470, NM(329), SITE(3520), t5471, uint32_t(1)); }); }));
}
// function 20970
Value w467(const Call& c) { (void)c;   const Value b_10739 = c.fn->held_()[0]; const Value a2_10738 = c.fn->held_()[1]; const Value kind4_10740 = c.fn->held_()[2]; const Value out10_10741 = c.fn->held_()[3];  Value c2_10742 = c[0]; 
for (Walk t5615(get(c2_10742, NM(467), SITE(3650))); t5615.next();) { Value i_10743 = t5615.now();
if (((less(get(i_10743, NM(78), SITE(3651)), b_10739, 0) && less(({ const Value t5616 = get(i_10743, NM(76), SITE(3652)); !t5616.none() ? t5616 : get(i_10743, NM(78), SITE(3653)); }), a2_10738, 3)) && (!truthy(kind4_10740) || equal(get(i_10743, NM(57), SITE(3654)), kind4_10740)))) {
(void)({ const Value t5617 = out10_10741; ({ const Value t5618[] = {i_10743}; invoke(t5617, NM(2), SITE(3655), t5618, uint32_t(1)); }); });
}
}
return undefined;
}
// lean 21682
Value f512(Value folds3_11097, Value axles_11098, double W9_11099, double H6_11100, double s2_11101, double x02_11102, Value high4_11103) { Globals& G = *now_; 
Value E2_11104 = ({ const Value t6033[] = {Value((W9_11099 * H6_11100))}; construct(global(NM(540), SITE(3896)), t6033, uint32_t(1)); });
if (!truthy(({ Value t6035; t6035 = ({ const Value t6036 = folds3_11097; if (t6036.none()) goto L6034; lengthOf(t6036, SITE(3897)); }); L6034: t6035; }))) {
return E2_11104;
}
Value all6_11105 = ({ const Value t6039 = ({ const Value t6037 = folds3_11097; ({ const Value t6038[] = {Value(function(w513, "", 1, {}, 2))}; invoke(t6037, NM(501), SITE(3898), t6038, uint32_t(1)); }); }); ({ const Value t6040[] = {Value(function(w515, "", 2, {}, 2))}; invoke(t6039, NM(68), SITE(3899), t6040, uint32_t(1)); }); }); Value one9_11106 = Value(array());
for (Walk t6041(all6_11105); t6041.next();) { Value f3_11111 = t6041.now();
{
const Value t6042 = listOf(element(get(f3_11111, NM(192), SITE(3900)), 0.0)); Value x_11112 = element(t6042, 0.0); Value y_11113 = element(t6042, 1.0); Value g_11114 = ({ const Value t6043 = one9_11106; ({ const Value t6044[] = {Value(function(w516, "", 1, {f3_11111, x_11112, y_11113}, 2))}; invoke(t6043, NM(381), SITE(3901), t6044, uint32_t(1)); }); });
if (truthy(g_11114)) {
{
(void)({ const Value t6048 = ({ Arr* t6045 = array(2); spread(t6045, ({ const Value t6046 = get(g_11114, NM(192), SITE(3902)); ({ const Value t6047[] = {Value(function(w517, "", 1, {x_11112}, 2))}; invoke(t6046, NM(53), SITE(3903), t6047, uint32_t(1)); }); })); spread(t6045, get(f3_11111, NM(192), SITE(3904))); Value{t6045}; }); set(g_11114, NM(192), t6048, SITE(3905)); t6048; });
(void)({ const double t6050 = (num(({ Value t6049 = get(g_11114, NM(164), SITE(3906)); add(t6049, get(f3_11111, NM(164), SITE(3907))); })) / 2.0); set(g_11114, NM(164), Value(t6050), SITE(3908)); t6050; });
}
} else {
(void)({ const Value t6051 = one9_11106; ({ const Value t6052[] = {({ Obj* t6053 = object(1); copyInto(t6053, f3_11111); Value{t6053}; })}; invoke(t6051, NM(2), SITE(3909), t6052, uint32_t(1)); }); });
}
}
}
for (Walk t6054(one9_11106); t6054.next();) { const Value t6055 = t6054.now(); needObject(t6055); Value L3_11117 = get(t6055, NM(192), SITE(3910)); Value k_11118 = get(t6055, NM(164), SITE(3911)); Value arch4_11119 = get(t6055, NM(571), SITE(3912));
{
if (less(lengthOf(L3_11117, SITE(3913)), Value(2.0), 0)) {
continue;
}
Value xs_11120 = ({ const Value t6056 = L3_11117; ({ const Value t6057[] = {Value(function(w518, "", 1, {}, 2))}; invoke(t6056, NM(16), SITE(3914), t6057, uint32_t(1)); }); }); double lo_11121 = num(({ const Value t6058 = global(NM(14), SITE(3915)); ({ Arr* t6059 = array(1); spread(t6059, xs_11120); const Value t6059r = invoke(t6058, NM(252), SITE(3916), t6059->a, uint32_t(t6059->n)); keep(t6059); t6059r; }); })); double hi_11122 = num(({ const Value t6060 = global(NM(14), SITE(3917)); ({ Arr* t6061 = array(1); spread(t6061, xs_11120); const Value t6061r = invoke(t6060, NM(251), SITE(3918), t6061->a, uint32_t(t6061->n)); keep(t6061); t6061r; }); })); double fade_11123 = ({ const double t6062 = Jmin(16.0, ((hi_11122 - lo_11121) * 0.3)); truthy(t6062) ? t6062 : 1.0; }); Value best2_11124 = ({ const Value t6064 = ({ const Value t6063[] = {Value((W9_11099 * H6_11100))}; construct(global(NM(540), SITE(3919)), t6063, uint32_t(1)); }); ({ const Value t6065[] = {Value(0.0)}; invoke(t6064, NM(182), SITE(3920), t6065, uint32_t(1)); }); }); Value D10_11125 = ({ const Value t6067 = ({ const Value t6066[] = {Value((W9_11099 * H6_11100))}; construct(global(NM(540), SITE(3921)), t6066, uint32_t(1)); }); ({ const Value t6068[] = {Value(1000000000.0)}; invoke(t6067, NM(182), SITE(3922), t6068, uint32_t(1)); }); });
{ double n3_11127 = 1.0;
for (; ({ double t6070 = n3_11127; less(Value(t6070), lengthOf(L3_11117, SITE(3923)), 0); }); (n3_11127 = (n3_11127 + 1.0))) {
{
const Value t6071 = listOf(element(L3_11117, (n3_11127 - 1.0))); Value a2_11128 = element(t6071, 0.0); Value b_11129 = element(t6071, 1.0); const Value t6072 = listOf(element(L3_11117, n3_11127)); Value c2_11130 = element(t6072, 0.0); Value d_11131 = element(t6072, 1.0);
if (({ Value t6073 = a2_11128; less(t6073, c2_11130, 1); })) {
(void)({ const Value t6074 = listed({c2_11130, d_11131, a2_11128, b_11129}); const Value t6075 = listOf(t6074); a2_11128 = element(t6075, 0.0); b_11129 = element(t6075, 1.0); c2_11130 = element(t6075, 2.0); d_11131 = element(t6075, 3.0); t6074; });
}
double w_11132 = ({ Value t6076 = c2_11130; (num(t6076) - num(a2_11128)); });
if ((w_11132 < 0.02)) {
continue;
}
double cos11_11133 = (w_11132 / Jhypot(w_11132, ({ Value t6077 = d_11131; (num(t6077) - num(b_11129)); })));
if ((cos11_11133 < 0.3)) {
continue;
}
{ double X_11134 = Jmax(0.0, std::ceil(((num(a2_11128) - x02_11102) * s2_11101)));
for (; ({ double t6079 = X_11134; (t6079 <= Jmin((W9_11099 - 1.0), std::floor(((num(c2_11130) - x02_11102) * s2_11101)))); }); (X_11134 = (X_11134 + 1.0))) {
{
double x_11135 = (x02_11102 + (X_11134 / s2_11101)); Value y_11136 = ({ Value t6082 = b_11129; add(t6082, Value((({ double t6081 = ({ Value t6080 = d_11131; (num(t6080) - num(b_11129)); }); (t6081 * (x_11135 - num(a2_11128))); }) / w_11132))); });
double K_11137 = ({ double t6088 = ({ double t6086 = ({ double t6084 = (num(k_11118) * G.HOW2_881); (t6084 * num(({ const Value t6083[] = {Value(((cos11_11133 - 0.3) / 0.5))}; call(G.soft_883, undefined, t6083, uint32_t(1)); }))); }); (t6086 * num(({ const Value t6085[] = {Value(((x_11135 - lo_11121) / fade_11123))}; call(G.soft_883, undefined, t6085, uint32_t(1)); }))); }); (t6088 * num(({ const Value t6087[] = {Value(((hi_11122 - x_11135) / fade_11123))}; call(G.soft_883, undefined, t6087, uint32_t(1)); }))); });
if (truthy(arch4_11119)) {
for (Walk t6089(axles_11098); t6089.next();) { const Value t6090 = listOf(t6089.now()); Value wx_11140 = element(t6090, 0.0); Value r_11141 = element(t6090, 2.0);
{
double q2_11142 = (std::fabs((x_11135 - num(wx_11140))) / num(r_11141));
if ((q2_11142 < 1.25)) {
(void)(K_11137 = ({ double t6092 = K_11137; (t6092 * (1.0 - (2.0 * num(({ const Value t6091[] = {Value(((1.25 - q2_11142) / 0.25))}; call(G.soft_883, undefined, t6091, uint32_t(1)); }))))); }));
}
}
}
}
double y02_11138 = Jmax(0.0, std::floor((((num(high4_11103) - num(y_11136)) - 30.0) * s2_11101))); double y12_11139 = Jmin((H6_11100 - 1.0), std::ceil((((num(high4_11103) - num(y_11136)) + 30.0) * s2_11101)));
{ double Y_11143 = y02_11138;
for (; (Y_11143 <= y12_11139); (Y_11143 = (Y_11143 + 1.0))) {
{
double e_11144 = (((num(high4_11103) - (Y_11143 / s2_11101)) - num(y_11136)) * cos11_11133); double m3_11145 = std::fabs(e_11144); double at15_11146 = ({ double t6094 = (Y_11143 * W9_11099); (t6094 + X_11134); });
if (less(Value(m3_11145), element(D10_11125, at15_11146), 0)) {
{
(void)({ const double t6095 = m3_11145; put(D10_11125, Value(at15_11146), Value(t6095)); t6095; });
(void)({ const double t6099 = ({ double t6098 = ({ double t6096 = (K_11137 * std::tanh((e_11144 / 0.55))); (t6096 * std::exp(((-m3_11145) / G.REACH_882))); }); (t6098 * num(({ const Value t6097[] = {Value(((30.0 - m3_11145) / 12.0))}; call(G.soft_883, undefined, t6097, uint32_t(1)); }))); }); put(best2_11124, Value(at15_11146), Value(t6099)); t6099; });
}
}
}
} }
}
} }
}
} }
{ double n3_11147 = 0.0;
for (; ({ double t6101 = n3_11147; less(Value(t6101), lengthOf(E2_11104, SITE(3924)), 0); }); (n3_11147 = (n3_11147 + 1.0))) {
(void)({ const Value t6102 = E2_11104; const Value t6103 = Value(n3_11147); const Value t6104 = element(t6102, t6103); const Value t6105 = add(t6104, element(best2_11124, n3_11147)); put(t6102, t6103, t6105); t6105; });
} }
}
}
return E2_11104;
}
// f3 25976
Value w594(const Call& c) { (void)c;   const Value g_11842 = c.fn->held_()[0]; const double c2_11844 = num(c.fn->held_()[1]); const double d_11845 = num(c.fn->held_()[2]);  const Value t7416 = listOf(c[0]); Value x_11847 = element(t7416, 0.0); Value y_11848 = element(t7416, 1.0); 
return listed({Value(({ double t7417 = ((num(g_11842) * num(x_11847)) * c2_11844); (t7417 - (num(y_11848) * d_11845)); })), Value(({ double t7418 = ((num(g_11842) * num(x_11847)) * d_11845); (t7418 + (num(y_11848) * c2_11844)); }))});
}
// function 26234
Value w611(const Call& c) { (void)c;     Value e_11967 = c[0]; 
return element(e_11967, 1.0);
}
// function 27529
Value w686(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_12026 = c.fn->held_()[0];  Value c2_12388 = c[0]; 
return ({ const Value t9316[] = {c2_12388, get(P15_12026, NM(160), SITE(6136))}; call(G.rubyOf_977, undefined, t9316, uint32_t(2)); });
}
// marksAt 29194
Value f735(Value w_12839, Value s2_12840) { Globals& G = *now_; 
double k_12841 = std::floor((num(s2_12840) / G.PATCH_1090)); Value m3_12842 = ({ const Value t10419 = w_12839; Value t10418 = get(t10419, NM(762), SITE(7025)); if (!truthy(t10418)) { t10418 = construct(global(NM(423), SITE(7027)), nullptr, uint32_t(0)); set(t10419, NM(762), t10418, SITE(7026)); } t10418; });
Value q2_12843 = ({ const Value t10420 = m3_12842; ({ const Value t10421[] = {Value(k_12841)}; invoke(t10420, NM(197), SITE(7028), t10421, uint32_t(1)); }); });
if (truthy(q2_12843)) {
return q2_12843;
}
if (less(get(m3_12842, NM(198), SITE(7029)), Value(900.0), 1)) {
(void)({ const Value t10422 = m3_12842; invoke(t10422, NM(199), SITE(7030), nullptr, uint32_t(0)); });
}
double S37_12844 = ((k_12841 + 0.5) * G.PATCH_1090); Value a2_12845 = ({ const Value t10423 = w_12839; ({ const Value t10424[] = {Value(S37_12844)}; invoke(t10423, NM(147), SITE(7031), t10424, uint32_t(1)); }); }); Value id_12846 = ({ const Value t10425[] = {w_12839, Value(S37_12844)}; call(G.kitAt_1084, undefined, t10425, uint32_t(2)); }); double kind3_12847 = (less(get(a2_12845, NM(535), SITE(7034)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10426 = G.TOWN_1088; ({ const Value t10427[] = {get(a2_12845, NM(50), SITE(7032))}; invoke(t10426, NM(58), SITE(7033), t10427, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_12848 = add(id_12846, Value(kind3_12847));
(void)(q2_12843 = element(G.READY_1089, key7_12848));
if (!truthy(q2_12843)) {
{
Value M7_12849 = element(G.MARKS_1087, id_12846);
(void)(q2_12843 = ({ Value t10431 = G.READY_1089; ({ const Value t10430 = ({ Obj* t10428 = object(6); copyInto(t10428, M7_12849); t10428->put(NM(214), key7_12848); t10428->put(NM(50), id_12846); t10428->put(NM(57), Value(kind3_12847)); t10428->put(NM(620), element(get(M7_12849, NM(620), SITE(7035)), kind3_12847)); t10428->put(NM(549), element(({ const Value t10429 = get(M7_12849, NM(549), SITE(7036)); truthy(t10429) ? t10429 : get(M7_12849, NM(620), SITE(7037)); }), kind3_12847)); Value{t10428}; }); put(t10431, key7_12848, t10430); t10430; }); }));
}
}
(void)({ const Value t10432 = m3_12842; ({ const Value t10433[] = {Value(k_12841), q2_12843}; invoke(t10432, NM(200), SITE(7038), t10433, uint32_t(2)); }); });
return q2_12843;
}
// function 33525
Value w788(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const double R02_13206 = num(c.fn->held_()[2]); const Value skin3_13183 = c.fn->held_()[3]; const Value tint4_13168 = c.fn->held_()[4];   
return f793(kit5_13193, o_13163, R02_13206, skin3_13183, tint4_13168);
}
// function 34854
Value w913(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_13461 = num(c.fn->held_()[1]); const Value other2_13441 = c.fn->held_()[2]; const Value R5_13471 = c.fn->held_()[3]; const bool young2_13427 = truthy(c.fn->held_()[4]); const Value crest2_13485 = c.fn->held_()[5]; const Value C6_13478 = c.fn->held_()[6]; const bool fine_13431 = truthy(c.fn->held_()[7]); const double drop4_13463 = num(c.fn->held_()[8]); const bool near13_13432 = truthy(c.fn->held_()[9]); const Value N8_13483 = c.fn->held_()[10]; const Value ha_13484 = c.fn->held_()[11]; const double hs_13481 = num(c.fn->held_()[12]);   
(void)({ const Value t13032 = c2_13416->v; ({ const Value t13033[] = {Value(0.0), Value((-bob_13461))}; invoke(t13032, NM(201), SITE(8598), t13033, uint32_t(2)); }); });
(void)({ const Value t13034 = other2_13441; set(c2_13416->v, NM(27), t13034, SITE(8599)); t13034; });
Value chin_13666 = f909(0.27, (-0.09), N8_13483, ha_13484, hs_13481); Value thr_13667 = f909(0.06, (-0.15), N8_13483, ha_13484, hs_13481); Value top3_13668 = f909((-0.08), 0.14, N8_13483, ha_13484, hs_13481); Value S38_13669 = ({ const Value t13035 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t13036[] = {Value(function(w914, "", 1, {R5_13471}, 2))}; invoke(t13035, NM(16), SITE(8600), t13036, uint32_t(1)); }); }); Value low9_13670 = ({ const Value t13037[] = {Value(0.05), Value((num(element(chin_13666, 1.0)) - 0.17))}; call(G.max3_1217, undefined, t13037, uint32_t(2)); }); double len2_13671 = (young2_13427 ? 0.05 : 0.085);
(void)({ const Value t13038 = c2_13416->v; invoke(t13038, NM(180), SITE(8601), nullptr, uint32_t(0)); });
(void)({ const Value t13039 = c2_13416->v; ({ const Value t13040[] = {Value(({ double t13041 = (num(element(crest2_13485, 2.0)) * 0.5); (t13041 + (num(element(top3_13668, 0.0)) * 0.5)); })), Value((({ double t13042 = (num(element(crest2_13485, 3.0)) * 0.5); (t13042 + (num(element(top3_13668, 1.0)) * 0.5)); }) - 0.02))}; invoke(t13039, NM(187), SITE(8602), t13040, uint32_t(2)); }); });
(void)({ const Value t13043 = c2_13416->v; ({ const Value t13044[] = {element(top3_13668, 0.0), element(top3_13668, 1.0)}; invoke(t13043, NM(186), SITE(8603), t13044, uint32_t(2)); }); });
(void)({ const Value t13045 = c2_13416->v; ({ const Value t13046[] = {element(chin_13666, 0.0), element(chin_13666, 1.0)}; invoke(t13045, NM(186), SITE(8604), t13046, uint32_t(2)); }); });
(void)f910(listed({listed({element(chin_13666, 0.0), element(chin_13666, 1.0)}), listed({Value((num(element(chin_13666, 0.0)) - 0.035)), ({ const Value t13047[] = {element(chin_13666, 1.0), low9_13670, Value(0.6)}; call(G.mix3_257, undefined, t13047, uint32_t(3)); })}), listed({Value((num(element(chin_13666, 0.0)) - 0.085)), low9_13670}), listed({Value((num(({ const Value t13048[] = {element(chin_13666, 0.0), element(thr_13667, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t13048, uint32_t(3)); })) - 0.04)), add(low9_13670, Value(0.03))})}), len2_13671, 0.05, c2_13416);
Value p_13672 = listed({Value((num(({ const Value t13049[] = {element(chin_13666, 0.0), element(thr_13667, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t13049, uint32_t(3)); })) - 0.04)), add(low9_13670, Value(0.03))});
(void)f910(listed({p_13672, listed({Value((num(element(C6_13478, 0.0)) - 0.05)), ({ const Value t13050[] = {Value(0.14), Value((num(element(C6_13478, 1.0)) - 0.07))}; call(G.max3_1217, undefined, t13050, uint32_t(2)); })}), element(S38_13669, 4.0)}), len2_13671, 0.065, c2_13416);
(void)f910(listed({element(S38_13669, 4.0), element(S38_13669, 3.0), element(S38_13669, 2.0), element(S38_13669, 1.0), element(S38_13669, 0.0)}), 0.055, 0.075, c2_13416);
(void)({ const Value t13051 = c2_13416->v; invoke(t13051, NM(185), SITE(8605), nullptr, uint32_t(0)); });
(void)({ const Value t13052 = c2_13416->v; invoke(t13052, NM(182), SITE(8606), nullptr, uint32_t(0)); });
if (!fine_13431) {
return ({ ({ const Value t13053 = c2_13416->v; ({ const Value t13054[] = {Value(0.0), Value(bob_13461)}; invoke(t13053, NM(201), SITE(8607), t13054, uint32_t(2)); }); }); undefined; });
}
Value g2_13673 = ({ const Value t13055 = c2_13416->v; ({ const Value t13056[] = {Value(0.0), Value((1.1 - drop4_13463)), Value(0.0), Value(0.2)}; invoke(t13055, NM(295), SITE(8608), t13056, uint32_t(4)); }); });
(void)({ const Value t13057 = g2_13673; ({ const Value t13058[] = {Value(0.0), TX(818)}; invoke(t13057, NM(45), SITE(8609), t13058, uint32_t(2)); }); });
(void)({ const Value t13059 = g2_13673; ({ const Value t13060[] = {Value(0.5), TX(819)}; invoke(t13059, NM(45), SITE(8610), t13060, uint32_t(2)); }); });
(void)({ const Value t13061 = g2_13673; ({ const Value t13062[] = {Value(1.0), TX(820)}; invoke(t13061, NM(45), SITE(8611), t13062, uint32_t(2)); }); });
(void)({ const Value t13063 = g2_13673; set(c2_13416->v, NM(27), t13063, SITE(8612)); t13063; });
(void)({ const Value t13064 = c2_13416->v; invoke(t13064, NM(182), SITE(8613), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t13065 = c2_13416->v; invoke(t13065, NM(180), SITE(8614), nullptr, uint32_t(0)); });
{ double i_13675 = 0.0;
for (; (i_13675 < 22.0); (i_13675 = (i_13675 + 1.0))) {
{
Value u_13676 = ({ const Value t13067[] = {Value(i_13675), Value(91.0)}; call(G.hash_260, undefined, t13067, uint32_t(2)); }); Value v_13677 = ({ const Value t13068[] = {Value(i_13675), Value(92.0)}; call(G.hash_260, undefined, t13068, uint32_t(2)); }); Value X_13678 = ({ const Value t13069[] = {add(element(element(S38_13669, 2.0), 0.0), Value(0.06)), add(element(thr_13667, 0.0), Value(0.02)), u_13676}; call(G.mix3_257, undefined, t13069, uint32_t(3)); }); Value Y_13679 = ({ const Value t13070[] = {Value(({ double t13071 = (num(element(element(S38_13669, 1.0), 1.0)) - 0.02); (t13071 - (0.16 * num(u_13676))); })), ({ const Value t13072[] = {Value(0.2), Value((num(element(C6_13478, 1.0)) - 0.02))}; call(G.max3_1217, undefined, t13072, uint32_t(2)); }), v_13677}; call(G.mix3_257, undefined, t13070, uint32_t(3)); });
(void)({ const Value t13073 = c2_13416->v; ({ const Value t13074[] = {X_13678, Y_13679}; invoke(t13073, NM(187), SITE(8615), t13074, uint32_t(2)); }); });
(void)({ const Value t13075 = c2_13416->v; ({ const Value t13076[] = {Value((num(X_13678) - 0.014)), Value((num(Y_13679) - 0.03)), add(X_13678, Value(0.004)), Value((num(Y_13679) - 0.062))}; invoke(t13075, NM(243), SITE(8616), t13076, uint32_t(4)); }); });
}
} }
(void)({ const Value t13077 = TX(821); set(c2_13416->v, NM(179), t13077, SITE(8617)); t13077; });
(void)({ const double t13078 = 0.012; set(c2_13416->v, NM(183), Value(t13078), SITE(8618)); t13078; });
(void)({ const Value t13079 = c2_13416->v; invoke(t13079, NM(184), SITE(8619), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13080 = c2_13416->v; ({ const Value t13081[] = {Value(0.0), Value(bob_13461)}; invoke(t13080, NM(201), SITE(8620), t13081, uint32_t(2)); }); });
return undefined;
}
// put7 36261
Value f955(Value l_14058, Box* c2_13986) { 
for (Walk t14790(l_14058); t14790.next();) { const Value t14791 = listOf(t14790.now()); Value p_14059 = element(t14791, 0.0); Value w_14060 = element(t14791, 1.0);
(void)f892(c2_13986->v, p_14059, w_14060);
}
return undefined;
}
// bird 37193
Value f981(Value c2_14293, Value x_14294, Value y_14295, Value r_14296, Value f3_14297, Value up6_14298, Value bank7_14299, Value kind3_14300, Value way3_14301, Value neck_14302) { if (missing(up6_14298)) up6_14298 = Value(1.0); if (missing(bank7_14299)) bank7_14299 = Value(0.0); if (missing(kind3_14300)) kind3_14300 = Value(0.0); if (missing(way3_14301)) way3_14301 = Value(0.0); if (missing(neck_14302)) neck_14302 = Value(0.42); 
if (truthy(({ const Value t15706 = way3_14301; !truthy(t15706) ? t15706 : Value(less(r_14296, Value(1.6), 1)); }))) {
{
double q2_14305 = std::fabs(num(way3_14301)); double g_14306 = Jsign(num(way3_14301)); double d_14307 = ((g_14306 * num(r_14296)) * (0.35 + (0.65 * q2_14305))); double a3_14308 = (({ double t15707 = ((std::sin(num(f3_14297)) * 0.8) * num(up6_14298)); (t15707 - (0.26 * (1.0 - num(up6_14298)))); }) * num(r_14296)); double t2_14309 = ((num(bank7_14299) * num(r_14296)) * 0.3); double open11_14310 = (num(r_14296) * (0.95 - (0.75 * q2_14305))); double root_14311 = (num(r_14296) * 0.17); double bow4_14312 = ((-num(r_14296)) * 0.16);
for (Walk t15708(listed({Value((-1.0)), Value(1.0)})); t15708.next();) { Value e_14316 = t15708.now();
{
double k2_14317 = (less(e_14316, Value(0.0), 1) ? 0.86 : 1.0); double tx_14318 = ({ double t15710 = ({ Value t15709 = add(x_14294, Value((num(e_14316) * open11_14310))); (num(t15709) - (((g_14306 * num(r_14296)) * 0.3) * q2_14305)); }); (t15710 + (less(e_14316, Value(0.0), 1) ? (((g_14306 * num(r_14296)) * 0.26) * q2_14305) : 0.0)); }); Value ty_14319 = ({ Value t15711 = add(y_14295, Value((a3_14308 * k2_14317))); add(t15711, Value((num(e_14316) * (-t2_14309)))); });
(void)({ const Value t15712 = c2_14293; ({ const Value t15713[] = {add(x_14294, Value(((g_14306 * root_14311) * 1.2))), y_14295}; invoke(t15712, NM(187), SITE(10272), t15713, uint32_t(2)); }); });
(void)({ const Value t15714 = c2_14293; ({ const Value t15715[] = {Value(({ double t15716 = (num(add(add(x_14294, Value((g_14306 * root_14311))), Value(tx_14318))) / 2.0); (t15716 + ((g_14306 * num(r_14296)) * 0.1)); })), Value(((num(add(y_14295, ty_14319)) / 2.0) + bow4_14312)), Value(tx_14318), ty_14319}; invoke(t15714, NM(243), SITE(10273), t15715, uint32_t(4)); }); });
if (less(r_14296, Value(3.0), 1)) {
(void)({ const Value t15717 = c2_14293; ({ const Value t15718[] = {Value(({ double t15719 = (((num(x_14294) - (g_14306 * root_14311)) + tx_14318) / 2.0); (t15719 - ((g_14306 * num(r_14296)) * 0.04)); })), Value(((num(add(y_14295, ty_14319)) / 2.0) + (bow4_14312 * 0.3))), Value((num(x_14294) - ((g_14306 * root_14311) * 1.3))), y_14295}; invoke(t15717, NM(243), SITE(10274), t15718, uint32_t(4)); }); });
}
}
}
double n3_14313 = (d_14307 * num(neck_14302)); double l_14314 = (d_14307 * 0.5); double k_14315 = (num(r_14296) * 0.1);
(void)({ const Value t15720 = c2_14293; ({ const Value t15721[] = {Value((num(x_14294) - l_14314)), add(y_14295, Value((num(r_14296) * 0.04)))}; invoke(t15720, NM(187), SITE(10275), t15721, uint32_t(2)); }); });
(void)({ const Value t15722 = c2_14293; ({ const Value t15723[] = {x_14294, Value((num(y_14295) - (k_14315 * 0.6))), add(x_14294, Value(n3_14313)), Value((num(y_14295) - (num(r_14296) * 0.05)))}; invoke(t15722, NM(243), SITE(10276), t15723, uint32_t(4)); }); });
if (less(r_14296, Value(3.0), 1)) {
(void)({ const Value t15724 = c2_14293; ({ const Value t15725[] = {add(x_14294, Value((d_14307 * 0.05))), add(y_14295, Value((k_14315 * 1.5))), Value((num(x_14294) - l_14314)), add(y_14295, Value((num(r_14296) * 0.04)))}; invoke(t15724, NM(243), SITE(10277), t15725, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_14303 = ({ double t15727 = (((std::sin(num(f3_14297)) * num(r_14296)) * 0.6) * num(up6_14298)); (t15727 - ({ double t15726 = (num(r_14296) * (equal(kind3_14300, Value(2.0)) ? 0.16 : 0.22)); (t15726 * (1.0 - num(up6_14298))); })); }); double t_14304 = ((num(bank7_14299) * num(r_14296)) * 0.3);
(void)({ const Value t15728 = c2_14293; ({ const Value t15729[] = {Value((num(x_14294) - num(r_14296))), add(add(y_14295, Value(a2_14303)), Value(t_14304))}; invoke(t15728, NM(187), SITE(10278), t15729, uint32_t(2)); }); });
(void)({ const Value t15730 = c2_14293; ({ const Value t15731[] = {Value((num(x_14294) - (num(r_14296) * 0.45))), Value((({ double t15732 = (num(y_14295) - (num(r_14296) * 0.3)); (t15732 - (truthy(up6_14298) ? ((std::sin(num(f3_14297)) * num(r_14296)) * 0.12) : 0.0)); }) + (t_14304 * 0.4))), x_14294, y_14295}; invoke(t15730, NM(243), SITE(10279), t15731, uint32_t(4)); }); });
(void)({ const Value t15733 = c2_14293; ({ const Value t15734[] = {add(x_14294, Value((num(r_14296) * 0.45))), Value((({ double t15735 = (num(y_14295) - (num(r_14296) * 0.3)); (t15735 - (truthy(up6_14298) ? ((std::sin(num(f3_14297)) * num(r_14296)) * 0.12) : 0.0)); }) - (t_14304 * 0.4))), add(x_14294, r_14296), Value((num(add(y_14295, Value(a2_14303))) - t_14304))}; invoke(t15733, NM(243), SITE(10280), t15734, uint32_t(4)); }); });
if ((equal(kind3_14300, Value(2.0)) && less(r_14296, Value(4.0), 1))) {
{
(void)({ const Value t15736 = c2_14293; ({ const Value t15737[] = {x_14294, Value((num(y_14295) - (num(r_14296) * 0.05)))}; invoke(t15736, NM(187), SITE(10281), t15737, uint32_t(2)); }); });
(void)({ const Value t15738 = c2_14293; ({ const Value t15739[] = {add(x_14294, Value((num(r_14296) * 0.02))), add(y_14295, Value((num(r_14296) * 0.2)))}; invoke(t15738, NM(186), SITE(10282), t15739, uint32_t(2)); }); });
(void)({ const Value t15740 = c2_14293; ({ const Value t15741[] = {Value((num(x_14294) - num(r_14296))), add(add(y_14295, Value(a2_14303)), Value(t_14304))}; invoke(t15740, NM(187), SITE(10283), t15741, uint32_t(2)); }); });
(void)({ const Value t15742 = c2_14293; ({ const Value t15743[] = {Value((num(x_14294) - (num(r_14296) * 1.08))), Value(({ Value t15744 = add(add(y_14295, Value(a2_14303)), Value(t_14304)); (num(t15744) - (num(r_14296) * 0.1)); }))}; invoke(t15742, NM(186), SITE(10284), t15743, uint32_t(2)); }); });
(void)({ const Value t15745 = c2_14293; ({ const Value t15746[] = {add(x_14294, r_14296), Value((num(add(y_14295, Value(a2_14303))) - t_14304))}; invoke(t15745, NM(187), SITE(10285), t15746, uint32_t(2)); }); });
(void)({ const Value t15747 = c2_14293; ({ const Value t15748[] = {add(x_14294, Value((num(r_14296) * 1.08))), Value(({ double t15749 = (num(add(y_14295, Value(a2_14303))) - t_14304); (t15749 - (num(r_14296) * 0.1)); }))}; invoke(t15747, NM(186), SITE(10286), t15748, uint32_t(2)); }); });
}
}
return undefined;
}
Value w981(const Call& c) { (void)c;  return Value(f981(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// rect 38953
Value w1071(const Call& c) { (void)c; Value self = c.self;  const Value c2_14870 = c.fn->held_()[0]; const double m3_14882 = num(c.fn->held_()[1]); const Value css12_14872 = c.fn->held_()[2]; const Value ink2_14868 = c.fn->held_()[3];  Value x_14888 = c[0]; Value y_14889 = c[1]; Value w_14890 = c[2]; Value h4_14891 = c[3]; Value fill_14892 = c[4]; Value t17011 = c[5]; if (t17011.undef()) t17011 = Value(true); Value stroke_14893 = t17011; Value t17012 = c[6]; if (t17012.undef()) t17012 = Value(1.0); Value al_14894 = t17012; 
(void)({ const Value t17013 = c2_14870; invoke(t17013, NM(180), SITE(11098), nullptr, uint32_t(0)); });
(void)({ const Value t17014 = c2_14870; ({ const Value t17015[] = {({ const Value t17016 = self; ({ const Value t17017[] = {x_14888}; invoke(t17016, NM(114), SITE(11099), t17017, uint32_t(1)); }); }), ({ const Value t17018 = self; ({ const Value t17019[] = {add(y_14889, h4_14891), x_14888}; invoke(t17018, NM(271), SITE(11100), t17019, uint32_t(2)); }); }), Value((num(w_14890) * m3_14882)), Value((num(h4_14891) * m3_14882))}; invoke(t17014, NM(245), SITE(11101), t17015, uint32_t(4)); }); });
if (truthy(fill_14892)) {
{
(void)({ const Value t17021 = (equal(Value(kindOf(fill_14892)), TX(112)) ? fill_14892 : ({ const Value t17020[] = {fill_14892, al_14894}; call(css12_14872, undefined, t17020, uint32_t(2)); })); set(c2_14870, NM(27), t17021, SITE(11102)); t17021; });
(void)({ const Value t17022 = c2_14870; invoke(t17022, NM(182), SITE(11103), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_14893)) {
{
(void)({ const Value t17023 = ink2_14868; set(c2_14870, NM(179), t17023, SITE(11104)); t17023; });
(void)({ const double t17024 = 1.0; set(c2_14870, NM(183), Value(t17024), SITE(11105)); t17024; });
(void)({ const Value t17025 = c2_14870; invoke(t17025, NM(184), SITE(11106), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// guest 40883
Value w1261(const Call& c) { (void)c;     Value S37_15550 = c[0]; 
return TX(1042);
}
// function 41275
static Sleeper g1336(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15698 = c.fn->held_()[0]; const Value i_15706 = c.fn->held_()[1]; const Value a2_15705 = c.fn->held_()[2]; const Value p_15703 = c.fn->held_()[3]; const Value d_15704 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t20486 = S37_15698; ({ const Value t20487[] = {({ double t20490 = (0.12 * num(i_15706)); add(Value(t20490), ({ const Value t20488 = S37_15698; ({ const Value t20489[] = {Value(0.0), Value(0.2)}; invoke(t20488, NM(146), SITE(13335), t20489, uint32_t(2)); }); })); })}; invoke(t20486, NM(1001), SITE(13336), t20487, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20491 = a2_15705; ({ const Value t20492[] = {p_15703, d_15704}; invoke(t20491, NM(1066), SITE(13337), t20492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41281
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_15323 = c.fn->held_()[0]; Value S37_15708 = c[0]; 
Value l_15709 = ({ const Value t20497 = listed({Value(0.0), Value(1.0)}); ({ const Value t20498[] = {Value(function(w1339, "", 1, {S37_15708, KIMONO_15323}, 2))}; invoke(t20497, NM(16), SITE(13340), t20498, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20499 = S37_15708; ({ const Value t20500[] = {({ const Value t20501 = element(l_15709, 0.0); ({ const Value t20502[] = {add(get(S37_15708, NM(7), SITE(13341)), Value(0.5)), get(S37_15708, NM(139), SITE(13342))}; invoke(t20501, NM(1062), SITE(13343), t20502, uint32_t(2)); }); }), ({ const Value t20503 = element(l_15709, 1.0); ({ const Value t20504[] = {Value((num(get(S37_15708, NM(7), SITE(13344))) - 0.5)), get(S37_15708, NM(139), SITE(13345))}; invoke(t20503, NM(1062), SITE(13346), t20504, uint32_t(2)); }); })}; invoke(t20499, NM(300), SITE(13347), t20500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20505 = element(l_15709, 0.0); ({ const Value t20506[] = {TX(946), Value(3.0)}; invoke(t20505, NM(1066), SITE(13348), t20506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20507 = S37_15708; ({ const Value t20508[] = {({ const Value t20509 = element(l_15709, 0.0); ({ const Value t20510[] = {TX(1323), Value(4.0)}; invoke(t20509, NM(1066), SITE(13349), t20510, uint32_t(2)); }); }), ({ const Value t20511 = element(l_15709, 1.0); ({ const Value t20512[] = {TX(1291), Value(4.0)}; invoke(t20511, NM(1066), SITE(13350), t20512, uint32_t(2)); }); })}; invoke(t20507, NM(300), SITE(13351), t20508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20513[] = {S37_15708, element(l_15709, 0.0), element(l_15709, 1.0), Value(8.0)}; call(G.chat_6633, undefined, t20513, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20514 = S37_15708; ({ const Value t20515[] = {({ const Value t20516 = element(l_15709, 0.0); ({ const Value t20517[] = {Value(1.0)}; invoke(t20516, NM(581), SITE(13352), t20517, uint32_t(1)); }); }), ({ const Value t20518 = element(l_15709, 1.0); ({ const Value t20519[] = {Value(1.0)}; invoke(t20518, NM(581), SITE(13353), t20519, uint32_t(1)); }); })}; invoke(t20514, NM(300), SITE(13354), t20515, uint32_t(2)); }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41468
Value w1367(const Call& c) { (void)c;     Value a2_15768 = c[0]; 
return ({ const Value t20918 = a2_15768; ({ const Value t20919[] = {Value(1.0)}; invoke(t20918, NM(581), SITE(13586), t20919, uint32_t(1)); }); });
}
// function 41856
Value w1415(const Call& c) { (void)c;     Value a2_15892 = c[0]; Value i_15893 = c[1]; 
return ({ const Value t21932 = a2_15892; ({ const Value t21933[] = {(truthy(i_15893) ? TX(1273) : TX(69)), Value(2.0), made(SHAPE(231), {Value((truthy(i_15893) ? (-1.0) : 1.0))})}; invoke(t21932, NM(1066), SITE(14276), t21933, uint32_t(3)); }); });
}
// function 42104
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15936 = c.fn->held_()[0]; const Value b_15939 = c.fn->held_()[1]; const Value x_15941 = c.fn->held_()[2]; Box* i_15940 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t22265 = S37_15936; ({ const Value t22266[] = {Value(0.3)}; invoke(t22265, NM(1001), SITE(14524), t22266, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22267 = b_15939; ({ const Value t22268[] = {add(x_15941, Value((truthy(double(i32(num(i_15940->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1493, NM(142), SITE(14525)), made(SHAPE(240), {Value(true)})}; invoke(t22267, NM(1062), SITE(14526), t22268, uint32_t(3)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 43986
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16515 = c[0]; Value a2_16516 = c[1]; Value car3_16517 = c[2]; 
(void)({ const Value t26092 = S37_16515; ({ const Value t26093[] = {TX(1440), Value((-18.0)), a2_16516}; invoke(t26092, NM(1048), SITE(17043), t26093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26094 = a2_16516; ({ const Value t26095[] = {TX(1441), ({ const Value t26096 = S37_16515; ({ const Value t26097[] = {Value(4.0), Value(9.0)}; invoke(t26096, NM(146), SITE(17044), t26097, uint32_t(2)); }); }), made(SHAPE(231), {Value((-1.0))})}; invoke(t26094, NM(1066), SITE(17045), t26095, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26098 = a2_16516; ({ const Value t26099[] = {TX(69), Value(2.0), made(SHAPE(140), {TX(1104)})}; invoke(t26098, NM(1066), SITE(17046), t26099, uint32_t(3)); }); })});
if (truthy(({ const Value t26100 = S37_16515; ({ const Value t26101[] = {Value(0.4)}; invoke(t26100, NM(254), SITE(17047), t26101, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26102 = a2_16516; ({ const Value t26103[] = {TX(1320), Value(2.0)}; invoke(t26102, NM(1066), SITE(17048), t26103, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45551
Value w1716(const Call& c) { (void)c;   const Value S37_16725 = c.fn->held_()[0];  Value a2_16727 = c[0]; Value i_16728 = c[1]; 
return ({ const Value t27401 = a2_16727; ({ const Value t27402[] = {Value(({ double t27403 = (num(get(S37_16725, NM(7), SITE(17896))) - 2.0); (t27403 + (num(i_16728) * 1.3)); })), get(S37_16725, NM(139), SITE(17897))}; invoke(t27401, NM(1062), SITE(17898), t27402, uint32_t(2)); }); });
}
// range 49841
Value f1797(Value l_17407, Value r_17408, double x_17409, double foot8_17410, Value tall2_17411, double wa_17412, double n3_17413, Value lean5_17414, Value W9_17415, double steep3_17416) { Globals& G = *now_; if (missing(steep3_17416)) steep3_17416 = 0.0; 
(void)f1796(l_17407, r_17408, Value(x_17409), Value(foot8_17410), tall2_17411, wa_17412, add(({ const Value t28870[] = {Value(1.5), Value(2.6)}; call(r_17408, undefined, t28870, uint32_t(2)); }), Value(steep3_17416)), lean5_17414, undefined);
{ double i_17417 = 0.0;
for (; (i_17417 < n3_17413); (i_17417 = (i_17417 + 1.0))) {
{
double d_17418 = (less(call(r_17408, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_17419 = ({ Value t28873 = ({ const Value t28872[] = {Value(0.25), Value(0.82)}; call(r_17408, undefined, t28872, uint32_t(2)); }); (num(t28873) * (1.0 - (0.1 * i_17417))); }); double off3_17420 = (wa_17412 * num(({ const Value t28874[] = {Value(0.45), Value(1.25)}; call(r_17408, undefined, t28874, uint32_t(2)); })));
(void)({ Value t28880 = ({ const Value t28875[] = {Value((x_17409 + (d_17418 * off3_17420))), Value((num(W9_17415) * 0.14)), Value((num(W9_17415) * 0.86))}; call(G.clamp4_256, undefined, t28875, uint32_t(3)); }); double t28881 = ((num(tall2_17411) * k_17419) * (1.0 - ((0.35 * off3_17420) / wa_17412))); double t28882 = (wa_17412 * num(({ const Value t28876[] = {Value(0.32), Value(0.62)}; call(r_17408, undefined, t28876, uint32_t(2)); }))); Value t28883 = ({ const Value t28877[] = {Value(1.3), Value(2.4)}; call(r_17408, undefined, t28877, uint32_t(2)); }); double t28884 = (num(lean5_17414) * num(({ const Value t28878[] = {Value(0.6), Value(1.3)}; call(r_17408, undefined, t28878, uint32_t(2)); }))); f1796(l_17407, r_17408, t28880, Value(foot8_17410), Value(t28881), t28882, t28883, Value(t28884), ({ const Value t28879[] = {Value((-0.04)), Value(0.12)}; call(r_17408, undefined, t28879, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 56450
Value w2016(const Call& c) { (void)c;   const Value Q6_19039 = c.fn->held_()[0];  Value i_19197 = c[0]; 
return Value(f2013(element(Q6_19039, i_19197)));
}
// in_ 59720
Value f2160(double u_20808, Value at__20774, Value n3_20752, Value E2_20761, Box* land2_19918, Value b_20757, double turn7_20765, Box* f3_19921, Box* dz_19913, Box* WX_19958, Value FRONT3_20043) { Globals& G = *now_; 
Value p__20809 = f2159(Value(u_20808), n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043);
return ({ const Value t36105 = p__20809; !truthy(t36105) ? t36105 : ({ const Value t36103 = get(G.ROCK_1967, NM(204), SITE(23195)); ({ const Value t36104[] = {Value(function(w2161, "", 1, {p__20809}, 2))}; invoke(t36103, NM(56), SITE(23196), t36104, uint32_t(1)); }); }); });
}
// blinkOn 61096
bool f2255(Value p_21562, Box* time_19915) { 
return ({ double t38270 = Jmod(num(time_19915->v), num(p_21562)); (t38270 < (num(p_21562) / 2.0)); });
}
Value w2255(const Call& c) { (void)c; Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2255(c[0], time_19915)); }
// far_2 62101
Value f2330(Value q2_22047, Box* L3_19957, Value z_22026, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ const Value t39641[] = {({ const Value t39642[] = {q2_22047, get(L3_19957->v, NM(262), SITE(25331)), Value((0.3 * num(get(L3_19957->v, NM(227), SITE(25332)))))}; call(G.mixc2_1897, undefined, t39642, uint32_t(3)); }), get(L3_19957->v, NM(303), SITE(25333)), Value((less(z_22026, Value(52.0), 1) ? f2383(z_22026, st4_19903, here3_19928) : 0.0))}; call(G.mixc2_1897, undefined, t39641, uint32_t(3)); });
}
// function 58823
Value w2413(const Call& c) { (void)c;     Value i_22495 = c[0]; 
return Value((equal(get(i_22495, NM(57), SITE(25819)), TX(41)) || (equal(get(i_22495, NM(57), SITE(25820)), TX(42)) && ({ Value t40550 = get(i_22495, NM(137), SITE(25821)); !equal(t40550, ({ 0.0; undefined; })); }))));
}
// function 62869
Value w2509(const Call& c) { (void)c;   const Value m4_22979 = c.fn->held_()[0]; const double half6_22976 = num(c.fn->held_()[1]);  Value q2_22980 = c[0]; 
return Value((std::fabs((num(q2_22980) - num(m4_22979))) < (half6_22976 + 9.0)));
}
// function 63905
Value w2515(const Call& c) { (void)c;   const Value c2_22985 = c.fn->held_()[0];  Value p_23005 = c[0]; Value n3_23006 = c[1]; 
return ({ const Value t41361 = c2_22985; const Value t41362 = element(t41361, (truthy(n3_23006) ? TX(116) : TX(117))); ({ Arr* t41363 = array(1); spread(t41363, p_23005); const Value t41363r = call(t41362, t41361, t41363->a, uint32_t(t41363->n)); keep(t41363); t41363r; }); });
}
// function 65981
Value w2553(const Call& c) { (void)c;   const Value x_23179 = c.fn->held_()[0]; const double w_23181 = num(c.fn->held_()[1]); const Value y_23180 = c.fn->held_()[2]; const double h4_23182 = num(c.fn->held_()[3]); const Value o_23183 = c.fn->held_()[4];  const Value t41790 = listOf(c[0]); Value a2_23213 = element(t41790, 0.0); Value b_23214 = element(t41790, 1.0); Value i_23215 = c[1]; 
return listed({add(x_23179, Value(((num(f2552(a2_23213, i_23215, o_23183)) * w_23181) * 0.5))), Value((num(y_23180) - ({ double t41791 = (num(f2552(b_23214, add(i_23215, Value(40.0)), o_23183)) * h4_23182); (t41791 * (truthy(b_23214) ? 1.0 : 0.0)); })))});
}
// podium 68159
Value f2661(Value K_24009, Value P15_24010, Value W9_24011, Value H6_24012, double s2_24013) { Globals& G = *now_; 
double k_24014 = Jmod(s2_24013, 5.0); Value wall5_24015 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_24014);
(void)({ const Value t43262 = P15_24010; ({ const Value t43263[] = {Value(0.0), Value((-8.0)), W9_24011, add(H6_24012, Value(8.0)), wall5_24015}; invoke(t43262, NM(113), SITE(27633), t43263, uint32_t(5)); }); });
if ((k_24014 == 0.0)) {
{
{ double a3_24018 = 2.0;
for (; ({ double t43265 = a3_24018; (t43265 < (num(W9_24011) - 1.0)); }); (void)(a3_24018 = (a3_24018 + 4.6))) {
{
(void)({ const Value t43266 = P15_24010; ({ const Value t43267[] = {Value(a3_24018), Value(0.0), Value(1.3), Value((num(H6_24012) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t43266, NM(113), SITE(27634), t43267, uint32_t(6)); }); });
(void)({ const Value t43268 = P15_24010; ({ const Value t43269[] = {Value((a3_24018 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_24012) - 2.6)), Value(0.2)}; invoke(t43268, NM(281), SITE(27635), t43269, uint32_t(5)); }); });
}
} }
(void)({ const Value t43270 = P15_24010; ({ const Value t43271[] = {Value((-1.0)), Value((num(H6_24012) - 2.6)), add(W9_24011, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t43270, NM(113), SITE(27636), t43271, uint32_t(5)); }); });
(void)({ const Value t43272 = P15_24010; ({ const Value t43273[] = {listed({listed({Value((num(W9_24011) * 0.3)), H6_24012}), listed({Value((num(W9_24011) * 0.5)), add(H6_24012, Value(4.6))}), listed({Value((num(W9_24011) * 0.7)), H6_24012})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t43272, NM(275), SITE(27637), t43273, uint32_t(2)); }); });
(void)({ const Value t43274 = P15_24010; ({ const Value t43275[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_24012}), listed({W9_24011, H6_24012}), listed({W9_24011, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t43274, NM(282), SITE(27638), t43275, uint32_t(3)); }); });
}
} else {
if (((k_24014 == 1.0) || (k_24014 == 3.0))) {
(void)({ const Value t43276[] = {K_24009, P15_24010, Value(function(w2662, "", 2, {W9_24011, H6_24012, Value(s2_24013)}, 2))}; call(G.alive_1950, undefined, t43276, uint32_t(3)); });
} else {
{
(void)({ const Value t43277 = P15_24010; ({ const Value t43278[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_24011) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_24012) * 0.5)), Value(s2_24013), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t43277, NM(284), SITE(27639), t43278, uint32_t(10)); }); });
(void)({ const Value t43279 = P15_24010; ({ const Value t43280[] = {Value((-0.6)), Value((num(H6_24012) - 1.4)), add(W9_24011, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t43279, NM(113), SITE(27640), t43280, uint32_t(5)); }); });
(void)({ const Value t43281[] = {K_24009, P15_24010, listed({listed({listed({Value(0.0), H6_24012}), listed({W9_24011, H6_24012})}), listed({listed({Value(0.0), Value((num(H6_24012) - 1.6))}), listed({W9_24011, Value((num(H6_24012) - 1.6))})})}), ({ Value t43282 = G.NEON2_2162; element(t43282, element(G.COLS2_2195, Jmod(s2_24013, 6.0))); })}; call(G.lightLine_2252, undefined, t43281, uint32_t(4)); });
}
}
}
double a2_24016 = (num(W9_24011) * 0.68); double w_24017 = (num(W9_24011) * 0.3);
(void)({ const Value t43283 = P15_24010; ({ const Value t43284[] = {Value(a2_24016), Value(4.6), Value(w_24017), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t43283, NM(113), SITE(27641), t43284, uint32_t(5)); }); });
for (Walk t43285(listed({Value(0.06), Value(0.94)})); t43285.next();) { Value u_24035 = t43285.now();
(void)({ const Value t43286 = P15_24010; ({ const Value t43287[] = {Value(((a2_24016 + (w_24017 * num(u_24035))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t43286, NM(113), SITE(27642), t43287, uint32_t(6)); }); });
}
if (less(get(get(K_24009, NM(192), SITE(27643)), NM(224), SITE(27644)), Value(0.02), 1)) {
(void)({ const Value t43288[] = {K_24009, P15_24010, Value(function(w2663, "", 2, {Value(a2_24016), Value(w_24017)}, 2))}; call(G.alive_1950, undefined, t43288, uint32_t(3)); });
}
return undefined;
}
// function 75445
Value w2795(const Call& c) { (void)c;   const Value c2_24831 = c.fn->held_()[0];  const Value t45323 = listOf(c[0]); Value x_24867 = element(t45323, 0.0); Value y_24868 = element(t45323, 1.0); Value e_24869 = c[1]; 
return ({ const Value t45324 = c2_24831; const Value t45325 = element(t45324, (truthy(e_24869) ? TX(116) : TX(117))); ({ const Value t45326[] = {x_24867, y_24868}; call(t45325, t45324, t45326, uint32_t(2)); }); });
}
// function 79815
Value w2982(const Call& c) { (void)c;   const double X_26480 = num(c.fn->held_()[0]); const Value wide4_26477 = c.fn->held_()[1];  Value q2_26486 = c[0]; 
return Value(((equal(get(q2_26486, NM(57), SITE(30827)), TX(204)) && less(get(q2_26486, NM(139), SITE(30828)), Value(90.0), 0)) && ({ double t48724 = std::fabs(((X_26480 + 11.0) - num(get(q2_26486, NM(78), SITE(30829))))); less(Value(t48724), add(({ const Value t48723 = element(wide4_26477, get(q2_26486, NM(116), SITE(30830))); truthy(t48723) ? t48723 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 87293
Value w3094(const Call& c) { (void)c;   const Value G17_27455 = c.fn->held_()[0];  Value __27483 = c[0]; Value e_27484 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_27484) * (num(G17_27455) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_27484) * (num(G17_27455) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 93214
Value w3244(const Call& c) { Globals& G = *now_; (void)c;   const Value X_28757 = c.fn->held_()[0]; const Value d_28758 = c.fn->held_()[1]; const Value a2_28749 = c.fn->held_()[2]; const Value Q6_28679 = c.fn->held_()[3]; const double z_28748 = num(c.fn->held_()[4]); const Value K_28678 = c.fn->held_()[5]; const Value j_28759 = c.fn->held_()[6]; const double zz_28760 = num(c.fn->held_()[7]); const Value L3_28682 = c.fn->held_()[8]; const double m3_28750 = num(c.fn->held_()[9]);   
{ Box* e_28761 = box(Value(0.0));
for (bool t53762 = false;; t53762 = true) { if (t53762) { e_28761 = box(e_28761->v); (e_28761->v = Value((num(e_28761->v) + 1.0)));
 } if (!less(e_28761->v, Value(3.0), 0)) break;
{
double C6_28762 = (num(X_28757) - ((num(d_28758) * num(e_28761->v)) * 9.7));
if (((C6_28762 < (num(a2_28749) - 2.0)) || less(Value(C6_28762), add(({ const Value t53763 = Q6_28679; ({ const Value t53764[] = {Value(z_28748)}; invoke(t53763, NM(127), SITE(33814), t53764, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t53765[] = {K_28678, glue({TX(2201), Value((equal(e_28761->v, Value(0.0)) ? 1.0 : (equal(e_28761->v, Value(2.0)) ? 2.0 : 0.0))), TX(333), j_28759}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t53766 = K_28678; ({ const Value t53767[] = {Value(C6_28762), Value(zz_28760)}; invoke(t53766, NM(323), SITE(33815), t53767, uint32_t(2)); }); }), ({ const Value t53768 = K_28678; ({ const Value t53769[] = {add(({ const Value t53770 = Q6_28679; ({ const Value t53771[] = {Value(C6_28762)}; invoke(t53770, NM(392), SITE(33816), t53771, uint32_t(1)); }); }), Value(0.3)), Value(zz_28760)}; invoke(t53768, NM(324), SITE(33817), t53769, uint32_t(2)); }); }), Value(({ Value t53772 = get(K_28678, NM(202), SITE(33818)); (num(t53772) / num(add(Value(zz_28760), get(K_28678, NM(314), SITE(33819))))); })), Value(function(w3245, "", 1, {Value(reinterpret_cast<uint64_t>(e_28761), 0), j_28759}, 2)), get(L3_28682, NM(224), SITE(33820)), made(SHAPE(492), {Value(less(d_28758, Value(0.0), 0))})}; call(G.lay_6900, undefined, t53765, uint32_t(11)); });
}
} }
(void)({ m3_28750; undefined; });
return undefined;
}
// function 93992
Value w3337(const Call& c) { (void)c;   const Value PX_29264 = c.fn->held_()[0]; const double TZ2_29272 = num(c.fn->held_()[1]); const Value PY_29265 = c.fn->held_()[2];  const Value t55155 = listOf(c[0]); Value X_29286 = element(t55155, 0.0); Value H6_29287 = element(t55155, 1.0); 
return listed({({ const Value t55156[] = {X_29286, Value(TZ2_29272)}; call(PX_29264, undefined, t55156, uint32_t(2)); }), ({ const Value t55157[] = {H6_29287, Value(TZ2_29272)}; call(PY_29265, undefined, t55157, uint32_t(2)); })});
}
// function 94365
Value w3391(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55733[] = {Value(0.014)}; call(G.space_3069, undefined, t55733, uint32_t(1)); });
}
// function 96577
Value w3487(const Call& c) { (void)c;     Value R6_30433 = c[0]; 
return Value((!truthy(get(R6_30433, NM(130), SITE(36113))) ? 1.0 : 0.0));
}
// h4 98234
Value f3533(double q2_30771, Value sd_30739, Box* i_30752, Value n3_30720) { Globals& G = *now_; 
return ({ const Value t58298[] = {sd_30739, Value((3400.0 + q2_30771)), i_30752->v, n3_30720}; call(G.hash_260, undefined, t58298, uint32_t(4)); });
}
// function 99847
Value w3695(const Call& c) { (void)c;   const double x_31911 = num(c.fn->held_()[0]); const double w_31927 = num(c.fn->held_()[1]); Box* y_31921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_31928 = num(c.fn->held_()[3]);  Value u_31930 = c[0]; 
return listed({listed({Value((x_31911 + (num(u_31930) * w_31927))), y_31921->v}), listed({Value((x_31911 + (num(u_31930) * w_31927))), add(y_31921->v, Value(h4_31928))})});
}
// function 101618
Value w3770(const Call& c) { (void)c;   const Value x_32530 = c.fn->held_()[0]; const double e_32545 = num(c.fn->held_()[1]); const double h4_32539 = num(c.fn->held_()[2]); const double R5_32540 = num(c.fn->held_()[3]);  Value __32546 = c[0]; Value q2_32547 = c[1]; 
return listed({listed({Value(({ double t62929 = (num(x_32530) - e_32545); (t62929 + ((num(add(q2_32547, Value(1.0))) * e_32545) * 0.2)); })), Value((h4_32539 + (R5_32540 * 0.1)))}), listed({Value((({ double t62930 = (num(x_32530) - e_32545); (t62930 + ((num(add(q2_32547, Value(1.0))) * e_32545) * 0.2)); }) + 0.1)), Value((h4_32539 + (R5_32540 * 0.9)))})});
}
// function 101810
Value w3778(const Call& c) { (void)c;     Value r_32621 = c[0]; 
return ({ const Value t63125 = get(r_32621, NM(1691), SITE(38959)); truthy(t63125) ? t63125 : Value(0.0); });
}
// spot6 104873
Value f3827(Value X_33011, Value z_33012, Value sc_33001, Value out10_33003, Value side7_33009) { 
Value p_33013 = ({ const Value t63801 = sc_33001; ({ const Value t63802[] = {X_33011, out10_33003}; invoke(t63801, NM(194), SITE(39303), t63802, uint32_t(2)); }); }); double o_33014 = (num(side7_33009) * (less(side7_33009, Value(0.0), 0) ? (num(z_33012) - 30.0) : (num(add(get(p_33013, NM(1699), SITE(39304)), z_33012)) - 47.5))); double b_33015 = std::fabs(o_33014);
if (less(Value(b_33015), add((less(side7_33009, Value(0.0), 0) ? get(p_33013, NM(1698), SITE(39305)) : get(p_33013, NM(1699), SITE(39306))), Value(2.0)), 0)) {
return null;
}
double q2_33016 = (num(side7_33009) * b_33015); Value e_33017 = Value(function(w3828, "e", 2, {p_33013, Value(q2_33016), out10_33003}, 2));
return made(SHAPE(598), {p_33013, ({ const Value t63803 = sc_33001; ({ const Value t63804[] = {p_33013, side7_33009, Value(b_33015), X_33011}; invoke(t63803, NM(1203), SITE(39307), t63804, uint32_t(4)); }); }), e_33017});
}
// function 105240
Value w3879(const Call& c) { (void)c;   const double X_33524 = num(c.fn->held_()[0]);  Value q2_33540 = c[0]; 
return Value((std::fabs((X_33524 - num(get(q2_33540, NM(78), SITE(39779))))) < 150.0));
}
// function 105413
Value w3907(const Call& c) { (void)c;     Value t_33740 = c[0]; 
return get(t_33740, NM(203), SITE(39932));
}
// roof3 106275
bool f4022(Value T5_34354, Value sc_34355, Value L3_34356, Value i_34357, Value out10_34358, Value acc_34359) { Globals& G = *now_; 
Value k_34360 = ({ const Value t65933[] = {get(get(get(sc_34355, NM(4), SITE(40843)), NM(79), SITE(40844)), NM(50), SITE(40845)), i_34357}; call(G.kindOf_641, undefined, t65933, uint32_t(2)); }); Value S37_34361 = element(G.SLABS_606, k_34360); Value f3_34362 = (truthy(S37_34361) ? Value(function(w4023, "", 0, {T5_34354, sc_34355, L3_34356, i_34357, S37_34361}, 2)) : element(G.BUILD_3576, k_34360));
(void)({ Value t65935; t65935 = ({ const Value t65936 = G.BESIDE3_3579; const Value t65937 = element(t65936, k_34360); if (t65937.none()) goto L65934; ({ const Value t65938[] = {T5_34354, sc_34355, L3_34356, i_34357}; call(t65937, t65936, t65938, uint32_t(4)); }); }); L65934: t65935; });
if (equal(k_34360, TX(141))) {
{ Value s2_34366 = add(get(i_34357, NM(78), SITE(40846)), Value(17.0));
for (; ({ Value t65940 = s2_34366; less(t65940, add(get(i_34357, NM(78), SITE(40847)), Value(80.0)), 0); }); (void)(s2_34366 = add(s2_34366, Value(7.875)))) {
{ double o_34367 = 28.5;
for (; (o_34367 < 50.0); (void)(o_34367 = (o_34367 + 5.5))) {
{

(void)({ const Value t65942 = L3_34356; ({ const Value t65943[] = {({ Value t65944 = s2_34366; f4024(t65944, o_34367, T5_34354); }), ({ Value t65945 = s2_34366; f4024(t65945, (o_34367 + 5.5), T5_34354); }), ({ Value t65946 = add(s2_34366, Value(7.875)); f4024(t65946, (o_34367 + 5.5), T5_34354); }), ({ Value t65947 = add(s2_34366, Value(7.875)); f4024(t65947, o_34367, T5_34354); }), ({ const Value t65948 = sc_34355; ({ const Value t65949[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t65948, NM(310), SITE(40848), t65949, uint32_t(1)); }); }), Value(3.0)}; invoke(t65942, NM(1663), SITE(40849), t65943, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_34362)) {
return false;
}
Value y_34363 = ({ const Value t65950[] = {T5_34354, sc_34355, L3_34356, i_34357, acc_34359}; call(f3_34362, undefined, t65950, uint32_t(5)); }); const Value t65951 = T5_34354; needObject(t65951); Value a2_34364 = get(t65951, NM(126), SITE(40850)); Value m3_34365 = get(i_34357, NM(78), SITE(40851));
for (Walk t65952((truthy(S37_34361) ? listed({add(get(S37_34361, NM(126), SITE(40852)), Value(2.0)), Value((num(get(S37_34361, NM(127), SITE(40853))) - 2.0))}) : (equal(k_34360, TX(149)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_34360, TX(139)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_34360, TX(148)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t65952.next();) { Value s2_34371 = t65952.now();
for (Walk t65953((truthy(S37_34361) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t65953.next();) { Value o_34372 = t65953.now();
{
if ((equal(k_34360, TX(144)) && !truthy(s2_34371))) {
continue;
}
double h4_34373 = (num((truthy(S37_34361) ? ({ const Value t65954 = S37_34361; ({ const Value t65955[] = {o_34372}; invoke(t65954, NM(203), SITE(40854), t65955, uint32_t(1)); }); }) : (equal(k_34360, TX(149)) ? ({ const Value t65956 = G.FLYING_626; ({ const Value t65957[] = {o_34372}; invoke(t65956, NM(203), SITE(40855), t65957, uint32_t(1)); }); }) : (equal(k_34360, TX(148)) ? ({ const Value t65958 = G.FAMILY_628; ({ const Value t65959[] = {o_34372}; invoke(t65958, NM(203), SITE(40856), t65959, uint32_t(1)); }); }) : ({ const Value t65962 = y_34363; !t65962.none() ? t65962 : ({ const Value t65960 = G.SWEPT_642; ({ const Value t65961[] = {s2_34371, o_34372}; invoke(t65960, NM(203), SITE(40857), t65961, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_34360, TX(145))) {
(void)({ const Value t65963[] = {L3_34356, listed({({ const Value t65964[] = {add(add(m3_34365, s2_34371), Value(0.8)), Value((num(o_34372) - 0.3)), Value(h4_34373)}; call(a2_34364, undefined, t65964, uint32_t(3)); }), ({ const Value t65965[] = {add(add(m3_34365, s2_34371), Value(0.8)), add(o_34372, Value(0.3)), Value(h4_34373)}; call(a2_34364, undefined, t65965, uint32_t(3)); }), ({ const Value t65966[] = {Value((num(add(m3_34365, s2_34371)) - 0.8)), add(o_34372, Value(0.3)), Value(h4_34373)}; call(a2_34364, undefined, t65966, uint32_t(3)); }), ({ const Value t65967[] = {Value((num(add(m3_34365, s2_34371)) - 0.8)), Value((num(o_34372) - 0.3)), Value(h4_34373)}; call(a2_34364, undefined, t65967, uint32_t(3)); })})}; call(G.pane4_3574, undefined, t65963, uint32_t(2)); });
}
(void)({ const Value t65968 = get(out10_34358, NM(288), SITE(40858)); ({ const Value t65969[] = {made(SHAPE(607), {({ const Value t65970[] = {add(m3_34365, s2_34371), o_34372, Value((h4_34373 - 0.08))}; call(a2_34364, undefined, t65970, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t65971[] = {add(m3_34365, s2_34371), o_34372, Value(0.06)}; call(a2_34364, undefined, t65971, uint32_t(3)); })})}; invoke(t65968, NM(2), SITE(40859), t65969, uint32_t(1)); }); });
}
}
}
return true;
}
// function 106575
Value w4050(const Call& c) { (void)c;   const Value lo_34529 = c.fn->held_()[0];  Value p2_34558 = c[0]; 
return Value((f4041(p2_34558) + 0.45));
}
// function 107315
Value w4096(const Call& c) { (void)c;     Value u_34953 = c[0]; 
return Value((1.0 - num(u_34953)));
}
// fields 109585
Value w4130(const Call& c) { Globals& G = *now_; (void)c;     Value K_35274 = c[0]; Value X_35275 = c[1]; Value near13_35276 = c[2]; Value s2_35277 = c[3]; const Value t67355 = c[4]; needObject(t67355); Value t67356 = get(t67355, NM(1104), SITE(41572)); if (t67356.undef()) t67356 = Value(1.0); Value food_35278 = t67356; Value t67357 = get(t67355, NM(1704), SITE(41573)); if (t67357.undef()) t67357 = Value(0.0); Value alps2_35279 = t67357; 
(void)({ const Value t67358 = K_35274; ({ const Value t67359[] = {add(X_35275, Value(12.0)), Value(1.0)}; invoke(t67358, NM(54), SITE(41574), t67359, uint32_t(2)); }); });
(void)({ const double t67360 = (0.25 + (0.75 * num(near13_35276))); set(K_35274, NM(554), Value(t67360), SITE(41575)); t67360; });
if (less(near13_35276, Value(0.06), 1)) {
(void)({ const Value t67361 = K_35274; ({ const Value t67362[] = {X_35275, add(X_35275, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_35276)))))}; invoke(t67361, NM(1748), SITE(41576), t67362, uint32_t(4)); }); });
}
(void)({ const double t67363 = 1.0; set(K_35274, NM(554), Value(t67363), SITE(41577)); t67363; });
Value x_35280 = X_35275;
Value n3_35281 = get(K_35274, NM(146), SITE(41578));
if ((equal(n3_35281, Value(0.0)) || (equal(n3_35281, Value(1.0)) && less(s2_35277, Value(0.0), 1)))) {
{
(void)({ const Value t67364 = K_35274; ({ const Value t67365[] = {add(X_35275, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t67364, NM(789), SITE(41579), t67365, uint32_t(4)); }); });
(void)(x_35280 = add(X_35275, Value(26.0)));
}
}
if (truthy(({ const Value t67366 = food_35278; !truthy(t67366) ? t67366 : Value(equal(n3_35281, Value((less(s2_35277, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t67367 = K_35274; ({ const Value t67368[] = {x_35280, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t67367, NM(1749), SITE(41580), t67368, uint32_t(3)); }); });
(void)(x_35280 = add(x_35280, Value(7.4)));
(void)({ const Value t67369 = K_35274; ({ const Value t67370[] = {x_35280, Value(5.0), Value(3.2), get(G.C2_3670, NM(24), SITE(41581)), made(SHAPE(612), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t67369, NM(1750), SITE(41582), t67370, uint32_t(5)); }); });
(void)(x_35280 = add(x_35280, Value(4.4)));
(void)({ const Value t67371 = K_35274; ({ const Value t67372[] = {add(x_35280, Value(1.5)), Value(6.0), get(G.C2_3670, NM(1751), SITE(41583))}; invoke(t67371, NM(1752), SITE(41584), t67372, uint32_t(3)); }); });
(void)({ const Value t67373 = K_35274; ({ const Value t67374[] = {add(x_35280, Value(4.6)), Value(6.5), get(G.C2_3670, NM(1535), SITE(41585))}; invoke(t67373, NM(1752), SITE(41586), t67374, uint32_t(3)); }); });
(void)(x_35280 = add(x_35280, Value(6.0)));
}
}
while (({ Value t67375 = x_35280; less(t67375, add(X_35275, Value(23.0)), 0); })) {
{
Value q2_35282 = ({ const Value t67376 = K_35274; invoke(t67376, NM(158), SITE(41587), nullptr, uint32_t(0)); }); double d_35283 = (7.0 + (4.0 * num(({ const Value t67377 = K_35274; invoke(t67377, NM(158), SITE(41588), nullptr, uint32_t(0)); }))));
if (({ Value t67379 = ({ const Value t67378 = K_35274; invoke(t67378, NM(158), SITE(41589), nullptr, uint32_t(0)); }); less(t67379, Value((0.15 + (0.85 * num(near13_35276)))), 1); })) {
{
(void)(x_35280 = add(x_35280, Value(7.0)));
continue;
}
}
if (less(q2_35282, Value(0.26), 0)) {
{
(void)({ const Value t67380 = K_35274; ({ const Value t67381[] = {x_35280, Value(d_35283), ({ const Value t67382 = K_35274; ({ const Value t67383[] = {G.CARS2_3673}; invoke(t67382, NM(1063), SITE(41590), t67383, uint32_t(1)); }); })}; invoke(t67380, NM(1753), SITE(41591), t67381, uint32_t(3)); }); });
(void)(x_35280 = add(x_35280, Value(6.4)));
}
} else {
if (less(q2_35282, Value(0.44), 0)) {
{
(void)({ const Value t67384 = K_35274; ({ const Value t67385[] = {x_35280, Value(d_35283), ({ const Value t67386 = K_35274; ({ const Value t67387[] = {G.CARS2_3673}; invoke(t67386, NM(1063), SITE(41592), t67387, uint32_t(1)); }); }), Value(less(({ const Value t67388 = K_35274; invoke(t67388, NM(158), SITE(41593), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t67384, NM(1072), SITE(41594), t67385, uint32_t(4)); }); });
(void)(x_35280 = add(x_35280, Value(5.2)));
}
} else {
if (less(q2_35282, Value(0.64), 0)) {
{
Value c2_35284 = ({ const Value t67389 = K_35274; ({ const Value t67390[] = {G.TENTS_3671}; invoke(t67389, NM(1063), SITE(41595), t67390, uint32_t(1)); }); });
(void)({ const Value t67391 = K_35274; ({ const Value t67392[] = {x_35280, Value((d_35283 - 1.0)), Value(3.6), c2_35284}; invoke(t67391, NM(1754), SITE(41596), t67392, uint32_t(4)); }); });
(void)({ const Value t67393 = K_35274; ({ const Value t67394[] = {Value((num(x_35280) - 0.4)), Value((d_35283 - 0.6)), ({ const Value t67395 = K_35274; ({ const Value t67396[] = {G.CARS2_3673}; invoke(t67395, NM(1063), SITE(41597), t67396, uint32_t(1)); }); })}; invoke(t67393, NM(1072), SITE(41598), t67394, uint32_t(3)); }); });
(void)({ const Value t67397 = K_35274; ({ const Value t67398[] = {add(x_35280, Value(4.2)), Value((d_35283 - 1.2))}; invoke(t67397, NM(1755), SITE(41599), t67398, uint32_t(2)); }); });
(void)(x_35280 = add(x_35280, Value(6.0)));
}
} else {
if (less(q2_35282, Value(0.78), 0)) {
{
(void)({ const Value t67399 = K_35274; ({ const Value t67400[] = {x_35280, Value((d_35283 + 1.0))}; invoke(t67399, NM(1756), SITE(41600), t67400, uint32_t(2)); }); });
(void)(x_35280 = add(x_35280, Value(7.6)));
}
} else {
if (truthy(alps2_35279)) {
{
(void)({ const Value t67401 = K_35274; ({ const Value t67402[] = {x_35280, Value(d_35283)}; invoke(t67401, NM(54), SITE(41601), t67402, uint32_t(2)); }); });
(void)({ const Value t67403 = K_35274; ({ const Value t67404[] = {x_35280, add(x_35280, Value(2.6)), Value(d_35283), Value((d_35283 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3670, NM(785), SITE(41602))}; invoke(t67403, NM(113), SITE(41603), t67404, uint32_t(7)); }); });
(void)({ const Value t67405 = K_35274; ({ const Value t67406[] = {add(x_35280, Value(0.4)), Value((d_35283 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3670, NM(785), SITE(41604))}; invoke(t67405, NM(489), SITE(41605), t67406, uint32_t(6)); }); });
(void)({ const Value t67407 = K_35274; ({ const Value t67408[] = {add(x_35280, Value(2.2)), Value((d_35283 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3670, NM(785), SITE(41606))}; invoke(t67407, NM(489), SITE(41607), t67408, uint32_t(6)); }); });
(void)({ const Value t67409 = K_35274; ({ const Value t67410[] = {add(x_35280, Value(0.7)), Value((d_35283 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67409, NM(1692), SITE(41608), t67410, uint32_t(4)); }); });
(void)({ const Value t67411 = K_35274; ({ const Value t67412[] = {add(x_35280, Value(1.8)), Value((d_35283 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67411, NM(1692), SITE(41609), t67412, uint32_t(4)); }); });
(void)(x_35280 = add(x_35280, Value(4.0)));
}
} else {
{
(void)({ const Value t67413 = K_35274; ({ const Value t67414[] = {x_35280, Value(d_35283), ({ const Value t67415 = K_35274; ({ const Value t67416[] = {G.CARS2_3673}; invoke(t67415, NM(1063), SITE(41610), t67416, uint32_t(1)); }); }), Value(3.0)}; invoke(t67413, NM(1757), SITE(41611), t67414, uint32_t(4)); }); });
(void)(x_35280 = add(x_35280, Value(6.2)));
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
// function 112343
Value w4264(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s3_36345 = c[0]; 
return Value(((((((!truthy(get(s3_36345, NM(279), SITE(42649))) && ({ Value t69229 = get(s3_36345, NM(13), SITE(42650)); less(t69229, Value((0.3 * num(get(s3_36345, NM(479), SITE(42651))))), 0); })) && ({ Value t69231 = ({ const Value t69230[] = {get(s3_36345, NM(255), SITE(42652)), get(s3_36345, NM(256), SITE(42653)), get(q2_36334, NM(255), SITE(42654)), get(q2_36334, NM(256), SITE(42655))}; call(G.cross3_3796, undefined, t69230, uint32_t(4)); }); less(t69231, Value((0.92 * num(get(s3_36345, NM(4), SITE(42656))))), 1); })) && ({ Value t69232 = get(q2_36334, NM(258), SITE(42657)); less(t69232, Value((num(get(s3_36345, NM(258), SITE(42658))) - 0.2)), 1); })) && ({ Value t69233 = get(q2_36334, NM(258), SITE(42659)); less(t69233, add(get(s3_36345, NM(258), SITE(42660)), Value(1.6)), 0); })) && ({ Value t69234 = get(q2_36334, NM(255), SITE(42661)); less(t69234, Value((num(get(s3_36345, NM(255), SITE(42662))) - 2.5)), 1); })) && ({ Value t69235 = get(q2_36334, NM(256), SITE(42663)); less(t69235, add(get(s3_36345, NM(256), SITE(42664)), Value(2.5)), 0); })));
}
// sheet 113497
Value w4438(const Call& c) { (void)c;   const Value at15_37228 = c.fn->held_()[0]; const Value out10_37218 = c.fn->held_()[1]; const Value off3_37220 = c.fn->held_()[2]; const Value sg_37224 = c.fn->held_()[3]; const Value cols3_37226 = c.fn->held_()[4]; const Value sc_37216 = c.fn->held_()[5]; const Value M7_37225 = c.fn->held_()[6]; const Value lots_37230 = c.fn->held_()[7]; const Value drawn2_37222 = c.fn->held_()[8]; const Value ground5_37221 = c.fn->held_()[9];  Value x_37269 = c[0]; Value b_37270 = c[1]; 
Value q2_37271 = f4431(x_37269, b_37270, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218);
return listed({element(q2_37271, 0.0), Value(({ Value t70698 = element(f4433(x_37269, lots_37230, drawn2_37222, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218), 0.0); (num(t70698) - num(get(out10_37218, NM(8), SITE(43996)))); })), element(q2_37271, 1.0)});
}
// lanes 114655
Value w4509(const Call& c) { (void)c;      
return Value(0.0);
}
// far7 115413
double f4607(Value p_38374) { 
return ((-num(get(p_38374, NM(1698), SITE(45409)))) - 10.4);
}
Value w4607(const Call& c) { (void)c;  return Value(f4607(c[0])); }
// function 118719
Value w4695(const Call& c) { (void)c;   const Value b_38891 = c.fn->held_()[0];  Value v_38893 = c[0]; Value e_38894 = c[1]; 
return Value((num(element(b_38891, e_38894)) - num(v_38893)));
}
// function 118725
Value w4698(const Call& c) { (void)c;   const Value q2_38872 = c.fn->held_()[0];  Value x_38898 = c[0]; 
return Value((Jround((num(x_38898) - num(element(get(q2_38872, NM(7), SITE(45755)), 0.0)))) * 4.0));
}
// function 118824
Value w4712(const Call& c) { (void)c;   const Value p2_38987 = c.fn->held_()[0];  Value w_38990 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73525 = element(w_38990, 0.0); (num(t73525) - num(get(p2_38987, NM(653), SITE(45831)))); }) * 100.0)), Value((num(element(w_38990, 1.0)) * 100.0))});
}
// shape9 118917
Value w4739(const Call& c) { Globals& G = *now_; (void)c;     Value gl_39067 = c[0]; const Value t73653 = c[1]; needObject(t73653); Value side7_39068 = get(t73653, NM(115), SITE(45898)); Value E2_39069 = get(t73653, NM(533), SITE(45899)); Value body3_39070 = get(t73653, NM(6), SITE(45900)); Box* trim_39071 = box(get(t73653, NM(611), SITE(45901))); Value big3_39072 = get(t73653, NM(34), SITE(45902)); Box* more8_39073 = box(get(t73653, NM(143), SITE(45903))); 
if (truthy(({ const Value t73654 = get(E2_39069, NM(690), SITE(45904)); !truthy(t73654) ? t73654 : trim_39071->v; }))) {
{
(void)(more8_39073->v = ({ Obj* t73655 = object(2); copyInto(t73655, more8_39073->v); t73655->put(NM(690), trim_39071->v); Value{t73655}; }));
(void)(trim_39071->v = null);
}
}
(void)({ Value t73656 = trim_39071->v; if (!truthy(t73656)) { t73656 = get(E2_39069, NM(611), SITE(45905)); trim_39071->v = t73656; } t73656; });
Value ink2_39074 = trim_39071->v;
if (((!truthy(get(side7_39068, NM(125), SITE(45906))) && !truthy(get(E2_39069, NM(529), SITE(45907)))) && !truthy(get(E2_39069, NM(611), SITE(45908))))) {
(void)(trim_39071->v = null);
}
double S37_39075 = (truthy(big3_39072) ? 2048.0 : 1024.0); Value own9_39076 = ({ const Value t73658 = ({ const Value t73657 = big3_39072; !truthy(t73657) ? t73657 : get(E2_39069, NM(1318), SITE(45909)); }); !truthy(t73658) ? t73658 : Value(!truthy(get(E2_39069, NM(573), SITE(45910)))); }); double TT_39077 = (truthy(own9_39076) ? (S37_39075 * 1.5) : S37_39075); Value atlas2_39078 = ({ const Value t73659[] = {Value(S37_39075), Value(TT_39077)}; call(G.sheet5_4015, undefined, t73659, uint32_t(2)); }); Value w_39079 = get(E2_39069, NM(4), SITE(45911)); double h4_39080 = ({ Value t73661 = get(E2_39069, NM(203), SITE(45912)); Jmax(num(t73661), num(({ const Value t73660 = get(side7_39068, NM(455), SITE(45913)); truthy(t73660) ? t73660 : Value(0.0); }))); }); Value len2_39081 = get(side7_39068, NM(59), SITE(45914)); double half6_39082 = (S37_39075 / 2.0); double kS_39083 = Jmin((S37_39075 / num(add(len2_39081, Value(6.0)))), ((S37_39075 * 0.3) / ((h4_39080 * 1.06) + 4.0))); double sideY_39084 = (S37_39075 * 0.32); double tw_39085 = (S37_39075 / 3.0); double th2_39086 = (S37_39075 * 0.33); double kE_39087 = Jmin((tw_39085 / ((num(w_39079) * 1.08) + 4.0)), (th2_39086 / ((h4_39080 * 1.05) + 3.0))); Value c2_39088 = atlas2_39078;
(void)({ half6_39082; undefined; });
(void)({ const Value t73662 = c2_39088; invoke(t73662, NM(35), SITE(45915), nullptr, uint32_t(0)); });
(void)({ const Value t73663 = c2_39088; invoke(t73663, NM(180), SITE(45916), nullptr, uint32_t(0)); });
(void)({ const Value t73664 = c2_39088; ({ const Value t73665[] = {Value(0.0), Value(0.0), Value(S37_39075), Value(sideY_39084)}; invoke(t73664, NM(245), SITE(45917), t73665, uint32_t(4)); }); });
(void)({ const Value t73666 = c2_39088; invoke(t73666, NM(317), SITE(45918), nullptr, uint32_t(0)); });
(void)({ const Value t73667 = c2_39088; ({ const Value t73668[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t73667, NM(568), SITE(45919), t73668, uint32_t(6)); }); });
(void)({ const Value t73669 = side7_39068; ({ const Value t73670[] = {c2_39088, Value(kS_39083)}; invoke(t73669, NM(334), SITE(45920), t73670, uint32_t(2)); }); });
if (truthy(({ const Value t73674 = get(E2_39069, NM(573), SITE(45921)); !truthy(t73674) ? t73674 : ({ Value t73672; t73672 = ({ const Value t73673 = more8_39073->v; if (t73673.none()) goto L73671; get(t73673, NM(1855), SITE(45922)); }); L73671: t73672; }); }))) {
{
(void)({ const Value t73675 = c2_39088; ({ const Value t73676[] = {Value(kS_39083), Value(0.0), Value(0.0), Value((-kS_39083)), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t73675, NM(568), SITE(45923), t73676, uint32_t(6)); }); });
(void)({ Value t73679 = ({ const Value t73677[] = {c2_39088, ({ Obj* t73678 = object(3); copyInto(t73678, more8_39073->v); t73678->put(NM(6), body3_39070); t73678->put(NM(611), ink2_39074); Value{t73678}; })}; construct(G.Pen3_4011, t73677, uint32_t(2)); }); f505(t73679, get(more8_39073->v, NM(1855), SITE(45924)), TX(251)); });
}
}
(void)({ const Value t73680 = c2_39088; invoke(t73680, NM(40), SITE(45925), nullptr, uint32_t(0)); });
Value Ol_39089 = (truthy(get(E2_39069, NM(573), SITE(45927))) ? null : f4723(side7_39068, h4_39080, c2_39088, S37_39075, kS_39083, (sideY_39084 - 3.0), element(({ const Value t73681 = get(E2_39069, NM(898), SITE(45926)); truthy(t73681) ? t73681 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t73682 = get(side7_39068, NM(667), SITE(45928)); !truthy(t73682) ? t73682 : Ol_39089; }))) {
{
double z0_39127 = (num(get(get(side7_39068, NM(667), SITE(45929)), NM(139), SITE(45930))) - 24.0); Value z1_39128 = add(get(get(side7_39068, NM(667), SITE(45931)), NM(139), SITE(45932)), Value(30.0));
(void)({ const Value t73683 = c2_39088; invoke(t73683, NM(35), SITE(45933), nullptr, uint32_t(0)); });
(void)({ const Value t73684 = c2_39088; invoke(t73684, NM(180), SITE(45934), nullptr, uint32_t(0)); });
(void)({ const Value t73685 = c2_39088; ({ const Value t73686[] = {Value(f4740(Value(z0_39127), kS_39083)), Value(sideY_39084)}; invoke(t73685, NM(187), SITE(45935), t73686, uint32_t(2)); }); });
{ double z_39133 = z0_39127;
for (; less(Value(z_39133), z1_39128, 2); (void)(z_39133 = (z_39133 + 2.0))) {
(void)({ const Value t73688 = c2_39088; ({ const Value t73689[] = {Value(f4740(Value(z_39133), kS_39083)), Value(f4741(z_39133, sideY_39084, Ol_39089, len2_39081, kS_39083))}; invoke(t73688, NM(186), SITE(45936), t73689, uint32_t(2)); }); });
} }
(void)({ const Value t73690 = c2_39088; ({ const Value t73691[] = {Value(f4740(z1_39128, kS_39083)), Value(sideY_39084)}; invoke(t73690, NM(186), SITE(45937), t73691, uint32_t(2)); }); });
(void)({ const Value t73692 = c2_39088; invoke(t73692, NM(185), SITE(45938), nullptr, uint32_t(0)); });
(void)({ const Value t73693 = c2_39088; invoke(t73693, NM(317), SITE(45939), nullptr, uint32_t(0)); });
(void)({ const Value t73694 = c2_39088; ({ const Value t73695[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t73694, NM(568), SITE(45940), t73695, uint32_t(6)); }); });
(void)({ const Value t73696 = side7_39068; ({ const Value t73697[] = {c2_39088, Value(kS_39083), Value(true)}; invoke(t73696, NM(334), SITE(45941), t73697, uint32_t(3)); }); });
(void)({ const Value t73698 = c2_39088; invoke(t73698, NM(40), SITE(45942), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_39069, NM(573), SITE(45943)))) {
{
(void)({ const Value t73699 = c2_39088; invoke(t73699, NM(35), SITE(45944), nullptr, uint32_t(0)); });
(void)({ const Value t73700 = TX(2583); set(c2_39088, NM(238), t73700, SITE(45945)); t73700; });
(void)({ const Value t73701 = c2_39088; ({ const Value t73702[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73701, NM(568), SITE(45946), t73702, uint32_t(6)); }); });
Value g_39134 = ({ const Value t73703 = c2_39088; ({ const Value t73704[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_39084)}; invoke(t73703, NM(295), SITE(45947), t73704, uint32_t(4)); }); });
(void)({ const Value t73705 = g_39134; ({ const Value t73706[] = {Value(0.0), ({ const Value t73707[] = {body3_39070}; call(G.css5_4016, undefined, t73707, uint32_t(1)); })}; invoke(t73705, NM(45), SITE(45948), t73706, uint32_t(2)); }); });
(void)({ const Value t73708 = g_39134; ({ const Value t73709[] = {Value(0.6), ({ const Value t73710[] = {body3_39070}; call(G.css5_4016, undefined, t73710, uint32_t(1)); })}; invoke(t73708, NM(45), SITE(45949), t73709, uint32_t(2)); }); });
(void)({ const Value t73711 = g_39134; ({ const Value t73712[] = {Value(1.0), ({ const Value t73713[] = {({ const Value t73714 = body3_39070; ({ const Value t73715[] = {Value(function(w4742, "", 1, {}, 2))}; invoke(t73714, NM(16), SITE(45950), t73715, uint32_t(1)); }); })}; call(G.css5_4016, undefined, t73713, uint32_t(1)); })}; invoke(t73711, NM(45), SITE(45951), t73712, uint32_t(2)); }); });
(void)({ const Value t73716 = g_39134; set(c2_39088, NM(27), t73716, SITE(45952)); t73716; });
double y02_39135 = (truthy(get(E2_39069, NM(664), SITE(45955))) ? ((sideY_39084 - 3.0) - (num(element(({ const Value t73717 = get(E2_39069, NM(1854), SITE(45953)); ({ const Value t73718[] = {Value((-1.0))}; invoke(t73717, NM(54), SITE(45954), t73718, uint32_t(1)); }); }), 1.0)) * kS_39083)) : 0.0);
(void)({ const Value t73719 = c2_39088; ({ const Value t73720[] = {Value(0.0), Value(y02_39135), Value(S37_39075), Value((sideY_39084 - y02_39135))}; invoke(t73719, NM(46), SITE(45956), t73720, uint32_t(4)); }); });
(void)({ const Value t73721 = c2_39088; invoke(t73721, NM(40), SITE(45957), nullptr, uint32_t(0)); });
}
}
bool hang2_39090 = ((!truthy(get(E2_39069, NM(573), SITE(45958))) && !truthy(get(E2_39069, NM(1856), SITE(45959)))) && less(element(element(get(E2_39069, NM(1854), SITE(45960)), 0.0), 1.0), Value(45.0), 1)); Value cut3_39091 = ({ const Value t73725 = ({ const bool t73724 = !truthy(get(E2_39069, NM(573), SITE(45961))); !t73724 ? Value(t73724) : ({ const Value t73723 = ({ const Value t73722 = get(E2_39069, NM(664), SITE(45962)); truthy(t73722) ? t73722 : Value(hang2_39090); }); truthy(t73723) ? t73723 : get(E2_39069, NM(1856), SITE(45963)); }); }); !truthy(t73725) ? t73725 : Value(!truthy(get(E2_39069, NM(662), SITE(45964)))); });
Value feet4_39092 = Value(array()); Value note2_39093 = Value(array()); Value notef_39094 = Value(array()); Value wheels2_39095 = Value(array()); Value wheelsF_39096 = Value(array()); Value pipes_39097 = Value(array());
(void)f4743(0.0, 0.0, get(E2_39069, NM(727), SITE(45965)), null, note2_39093, tw_39085, sideY_39084, th2_39086, c2_39088, E2_39069, body3_39070, cut3_39091, kE_39087, more8_39073, ink2_39074, note2_39093, wheels2_39095, wheelsF_39096, pipes_39097);
(void)({ Value t73726 = get(E2_39069, NM(727), SITE(45966)); f4743(1.0, 0.0, t73726, made(SHAPE(685), {Value(1.0)}), undefined, tw_39085, sideY_39084, th2_39086, c2_39088, E2_39069, body3_39070, cut3_39091, kE_39087, more8_39073, ink2_39074, note2_39093, wheels2_39095, wheelsF_39096, pipes_39097); });
(void)({ Value t73727 = get(E2_39069, NM(727), SITE(45967)); f4743(2.0, 0.0, t73727, made(SHAPE(686), {Value(1.0), Value(1.0)}), undefined, tw_39085, sideY_39084, th2_39086, c2_39088, E2_39069, body3_39070, cut3_39091, kE_39087, more8_39073, ink2_39074, note2_39093, wheels2_39095, wheelsF_39096, pipes_39097); });
(void)f4743(0.0, 1.0, get(E2_39069, NM(387), SITE(45968)), null, notef_39094, tw_39085, sideY_39084, th2_39086, c2_39088, E2_39069, body3_39070, cut3_39091, kE_39087, more8_39073, ink2_39074, note2_39093, wheels2_39095, wheelsF_39096, pipes_39097);
(void)({ Value t73728 = get(E2_39069, NM(387), SITE(45969)); f4743(1.0, 1.0, t73728, made(SHAPE(687), {Value(1.0)}), undefined, tw_39085, sideY_39084, th2_39086, c2_39088, E2_39069, body3_39070, cut3_39091, kE_39087, more8_39073, ink2_39074, note2_39093, wheels2_39095, wheelsF_39096, pipes_39097); });
if (truthy(get(E2_39069, NM(253), SITE(45970)))) {
for (Walk t73729(get(E2_39069, NM(253), SITE(45971))); t73729.next();) { Value t_39169 = t73729.now();
(void)({ const Value t73730 = pipes_39097; ({ const Value t73731[] = {t_39169}; invoke(t73730, NM(2), SITE(45972), t73731, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73733 = ({ const Value t73732 = get(E2_39069, NM(1731), SITE(45973)); truthy(t73732) ? t73732 : get(E2_39069, NM(1021), SITE(45974)); }); truthy(t73733) ? t73733 : lengthOf(pipes_39097, SITE(45975)); }))) {
{
(void)({ const Value t73734 = c2_39088; ({ const Value t73735[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73734, NM(568), SITE(45976), t73735, uint32_t(6)); }); });
(void)({ const Value t73736 = TX(2584); set(c2_39088, NM(27), t73736, SITE(45977)); t73736; });
(void)({ const Value t73737 = c2_39088; ({ const Value t73738[] = {Value(13.0), Value((S37_39075 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73737, NM(46), SITE(45978), t73738, uint32_t(4)); }); });
(void)({ const Value t73739 = TX(2585); set(c2_39088, NM(27), t73739, SITE(45979)); t73739; });
(void)({ const Value t73740 = c2_39088; ({ const Value t73741[] = {Value(26.0), Value((S37_39075 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73740, NM(46), SITE(45980), t73741, uint32_t(4)); }); });
if (truthy(({ Value t73743; t73743 = ({ const Value t73744 = get(E2_39069, NM(1731), SITE(45981)); if (t73744.none()) goto L73742; get(t73744, NM(160), SITE(45982)); }); L73742: t73743; }))) {
{
(void)({ const Value t73745 = get(get(E2_39069, NM(1731), SITE(45983)), NM(160), SITE(45984)); set(c2_39088, NM(27), t73745, SITE(45985)); t73745; });
(void)({ const Value t73746 = c2_39088; ({ const Value t73747[] = {Value(39.0), Value((S37_39075 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73746, NM(46), SITE(45986), t73747, uint32_t(4)); }); });
}
}
Value g_39170 = ({ const Value t73748 = c2_39088; ({ const Value t73749[] = {Value(0.0), Value((S37_39075 - 12.0)), Value(0.0), Value(S37_39075)}; invoke(t73748, NM(295), SITE(45987), t73749, uint32_t(4)); }); });
(void)({ const Value t73750 = g_39170; ({ const Value t73751[] = {Value(0.0), TX(2586)}; invoke(t73750, NM(45), SITE(45988), t73751, uint32_t(2)); }); });
(void)({ const Value t73752 = g_39170; ({ const Value t73753[] = {Value(1.0), TX(2587)}; invoke(t73752, NM(45), SITE(45989), t73753, uint32_t(2)); }); });
(void)({ const Value t73754 = g_39170; set(c2_39088, NM(27), t73754, SITE(45990)); t73754; });
(void)({ const Value t73755 = c2_39088; ({ const Value t73756[] = {Value(0.0), Value((S37_39075 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73755, NM(46), SITE(45991), t73756, uint32_t(4)); }); });
Value g1_39171 = ({ const Value t73757 = c2_39088; ({ const Value t73758[] = {Value(0.0), Value((S37_39075 - 12.0)), Value(0.0), Value(S37_39075)}; invoke(t73757, NM(295), SITE(45992), t73758, uint32_t(4)); }); });
(void)({ const Value t73759 = g1_39171; ({ const Value t73760[] = {Value(0.0), TX(2588)}; invoke(t73759, NM(45), SITE(45993), t73760, uint32_t(2)); }); });
(void)({ const Value t73761 = g1_39171; ({ const Value t73762[] = {Value(0.42), TX(2589)}; invoke(t73761, NM(45), SITE(45994), t73762, uint32_t(2)); }); });
(void)({ const Value t73763 = g1_39171; ({ const Value t73764[] = {Value(0.58), TX(2590)}; invoke(t73763, NM(45), SITE(45995), t73764, uint32_t(2)); }); });
(void)({ const Value t73765 = g1_39171; ({ const Value t73766[] = {Value(1.0), TX(2591)}; invoke(t73765, NM(45), SITE(45996), t73766, uint32_t(2)); }); });
(void)({ const Value t73767 = g1_39171; set(c2_39088, NM(27), t73767, SITE(45997)); t73767; });
(void)({ const Value t73768 = c2_39088; ({ const Value t73769[] = {Value(52.0), Value((S37_39075 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73768, NM(46), SITE(45998), t73769, uint32_t(4)); }); });
Value g2_39172 = ({ const Value t73770 = c2_39088; ({ const Value t73771[] = {Value(0.0), Value((S37_39075 - 12.0)), Value(0.0), Value(S37_39075)}; invoke(t73770, NM(295), SITE(45999), t73771, uint32_t(4)); }); });
(void)({ const Value t73772 = g2_39172; ({ const Value t73773[] = {Value(0.0), TX(2592)}; invoke(t73772, NM(45), SITE(46000), t73773, uint32_t(2)); }); });
(void)({ const Value t73774 = g2_39172; ({ const Value t73775[] = {Value(0.5), TX(2593)}; invoke(t73774, NM(45), SITE(46001), t73775, uint32_t(2)); }); });
(void)({ const Value t73776 = g2_39172; ({ const Value t73777[] = {Value(1.0), TX(2594)}; invoke(t73776, NM(45), SITE(46002), t73777, uint32_t(2)); }); });
(void)({ const Value t73778 = g2_39172; set(c2_39088, NM(27), t73778, SITE(46003)); t73778; });
(void)({ const Value t73779 = c2_39088; ({ const Value t73780[] = {Value(65.0), Value((S37_39075 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73779, NM(46), SITE(46004), t73780, uint32_t(4)); }); });
}
}
Box* hood_39099 = box(null);
if (truthy(Ol_39089)) {
{

double m3_39174 = (num(len2_39081) * 0.3);
{ double q2_39177 = m3_39174;
for (; ({ double t73782 = q2_39177; (t73782 < (num(len2_39081) * 0.7)); }); (void)(q2_39177 = (q2_39177 + 2.0))) {
if (({ Value t73783 = f4751(q2_39177, Ol_39089, len2_39081); less(t73783, add(f4751(m3_39174, Ol_39089, len2_39081), Value(0.5)), 1); })) {
(void)(m3_39174 = q2_39177);
}
} }

while ((({ double t73784 = m3_39174; (t73784 > (num(len2_39081) * 0.12)); }) && (f4752(m3_39174, Ol_39089, len2_39081) < 0.32))) {
(void)(m3_39174 = (m3_39174 - 2.0));
}
while ((({ double t73785 = m3_39174; (t73785 > (num(len2_39081) * 0.1)); }) && (f4752(m3_39174, Ol_39089, len2_39081) > 0.26))) {
(void)(m3_39174 = (m3_39174 - 2.0));
}
(void)(hood_39099->v = made(SHAPE(688), {({ const Value t73789 = ({ Value t73787; t73787 = ({ const Value t73788 = get(E2_39069, NM(1318), SITE(46005)); if (t73788.none()) goto L73786; get(t73788, NM(265), SITE(46006)); }); L73786: t73787; }); truthy(t73789) ? t73789 : Value(m3_39174); })}));
}
}
Value Hd_39100 = ({ const Value t73790 = hood_39099->v; !truthy(t73790) ? t73790 : get(E2_39069, NM(1318), SITE(46007)); }); Value Lh_39101 = (truthy(hood_39099->v) ? add(get(hood_39099->v, NM(265), SITE(46008)), Value(14.0)) : Value(0.0)); double zH_39102 = (num(len2_39081) - num(Lh_39101)); Value HB_39103 = (truthy(own9_39076) ? listed({Value(0.0), Value(S37_39075), Value(1400.0), Value((S37_39075 / 2.0))}) : listed({Value((tw_39085 * 2.0)), Value((sideY_39084 + th2_39086)), Value(tw_39085), Value(th2_39086)})); double kH_39104 = ({ double t73793 = ({ Value t73791 = element(HB_39103, 2.0); (num(t73791) / ((num(w_39079) * 1.04) + 4.0)); }); Jmin(t73793, ({ Value t73792 = element(HB_39103, 3.0); (num(t73792) / num(add(Lh_39101, Value(8.0)))); })); }); Value xH_39105 = ({ Value t73794 = element(HB_39103, 0.0); add(t73794, Value((num(element(HB_39103, 2.0)) / 2.0))); }); double yH_39106 = (num(({ Value t73795 = element(HB_39103, 1.0); add(t73795, element(HB_39103, 3.0)); })) - 3.0); Value uH_39107 = Value(function(w4753, "uH", 1, {xH_39105, Value(kH_39104), Value(S37_39075), Value(yH_39106), Value(zH_39102), Value(TT_39077)}, 2)); Value wideH_39109 = Value(function(w4755, "wideH", 1, {Value(zH_39102), E2_39069, w_39079, len2_39081, Ol_39089}, 2)); Value form2_39110 = Value(array());
if (truthy(Hd_39100)) {
{
(void)({ const Value t73796 = c2_39088; invoke(t73796, NM(35), SITE(46009), nullptr, uint32_t(0)); });
(void)({ const Value t73797 = c2_39088; ({ const Value t73798[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73797, NM(568), SITE(46010), t73798, uint32_t(6)); }); });
(void)({ const Value t73799 = c2_39088; invoke(t73799, NM(180), SITE(46011), nullptr, uint32_t(0)); });
(void)({ const Value t73800 = c2_39088; ({ Arr* t73801 = array(1); spread(t73801, HB_39103); const Value t73801r = invoke(t73800, NM(245), SITE(46012), t73801->a, uint32_t(t73801->n)); keep(t73801); t73801r; }); });
(void)({ const Value t73802 = c2_39088; invoke(t73802, NM(317), SITE(46013), nullptr, uint32_t(0)); });
(void)({ const Value t73803 = c2_39088; ({ const Value t73804[] = {Value(kH_39104), Value(0.0), Value(0.0), Value((-kH_39104)), xH_39105, Value(yH_39106)}; invoke(t73803, NM(568), SITE(46014), t73804, uint32_t(6)); }); });
Value P15_39187 = ({ const Value t73805[] = {c2_39088, ({ Obj* t73806 = object(3); copyInto(t73806, more8_39073->v); t73806->put(NM(6), body3_39070); t73806->put(NM(611), ink2_39074); Value{t73806}; })}; construct(G.Pen3_4011, t73805, uint32_t(2)); });
(void)({ const Value t73807 = null; set(get(P15_39187, NM(143), SITE(46015)), NM(225), t73807, SITE(46016)); t73807; });
if (truthy(own9_39076)) {
(void)({ const Value t73808 = form2_39110; set(get(P15_39187, NM(143), SITE(46017)), NM(409), t73808, SITE(46018)); t73808; });
}
if (truthy(({ const Value t73809 = trim_39071->v; !truthy(t73809) ? t73809 : get(E2_39069, NM(529), SITE(46019)); }))) {
(void)({ Value t73811 = get(P15_39187, NM(164), SITE(46020)); ({ const Value t73810 = trim_39071->v; set(t73811, NM(6), t73810, SITE(46021)); t73810; }); });
}
(void)({ Value t73813; t73813 = ({ const Value t73814 = get(E2_39069, NM(1318), SITE(46022)); const Value t73815 = get(t73814, NM(334), SITE(46023)); if (t73815.none()) goto L73812; ({ const Value t73816[] = {P15_39187, Lh_39101, wideH_39109}; call(t73815, t73814, t73816, uint32_t(3)); }); }); L73812: t73813; });
(void)({ const Value t73817 = c2_39088; invoke(t73817, NM(40), SITE(46024), nullptr, uint32_t(0)); });
}
}
Value wide0_39112 = (truthy(({ const Value t73820 = own9_39076; !truthy(t73820) ? t73820 : Hd_39100; })) ? ({ const Value t73818 = global(NM(175), SITE(46025)); ({ const Value t73819[] = {made(SHAPE(12), {Value((std::ceil(num(Lh_39101)) + 2.0))}), Value(function(w4757, "", 2, {wideH_39109, Lh_39101, Value(zH_39102), E2_39069, w_39079, len2_39081, Ol_39089}, 2))}; invoke(t73818, NM(131), SITE(46026), t73819, uint32_t(2)); }); }) : null); Value wideOf3_39113 = ({ const Value t73823 = wide0_39112; !truthy(t73823) ? t73823 : ({ const Value t73821 = wide0_39112; ({ const Value t73822[] = {Value(function(w4758, "", 2, {wide0_39112}, 2))}; invoke(t73821, NM(16), SITE(46027), t73822, uint32_t(1)); }); }); }); Value liftH_39114 = (!truthy(wideOf3_39113) ? null : Value(function(w4759, "", 2, {Lh_39101, wideOf3_39113, form2_39110, E2_39069}, 2)));
Value lid6_39115 = null; Box* topH_39116 = box(null); double lineAt_39117 = 0.0;
if (truthy(liftH_39114)) {
{
double xN_39207 = 1424.0; double wN_39208 = (S37_39075 - xN_39207); double kN_39209 = ({ double t73824 = (wN_39208 / ((num(w_39079) * 1.04) + 4.0)); Jmin(t73824, (((S37_39075 / 2.0) - 6.0) / num(add(Lh_39101, Value(8.0))))); }); double cN_39210 = (xN_39207 + (wN_39208 / 2.0)); double yN_39211 = (TT_39077 - 3.0); double hN_39212 = std::ceil((num(add(Lh_39101, Value(8.0))) * kN_39209)); Value im_39213 = ({ const Value t73825 = c2_39088; ({ const Value t73826[] = {Value(wN_39208), Value((S37_39075 / 2.0))}; invoke(t73825, NM(791), SITE(46028), t73826, uint32_t(2)); }); }); Value D10_39214 = get(im_39213, NM(587), SITE(46029));
(void)({ const Value t73827 = D10_39214; ({ const Value t73828[] = {Value(255.0)}; invoke(t73827, NM(182), SITE(46030), t73828, uint32_t(1)); }); });
{ double i_39222 = 0.0;
for (; ({ double t73830 = i_39222; less(Value(t73830), lengthOf(D10_39214, SITE(46031)), 0); }); (void)(i_39222 = (i_39222 + 4.0))) {
(void)({ double t73833 = i_39222; ({ const double t73832 = ({ const double t73831 = 128.0; put(D10_39214, Value((i_39222 + 1.0)), Value(t73831)); t73831; }); put(D10_39214, Value(t73833), Value(t73832)); t73832; }); });
} }
double nx_39215 = std::ceil((wN_39208 / 2.0)); Value l_39216 = ({ const Value t73834[] = {Value(((nx_39215 + 2.0) * (hN_39212 + 2.0)))}; construct(global(NM(540), SITE(46032)), t73834, uint32_t(1)); });
{ double j_39223 = 0.0;
for (; (j_39223 < (hN_39212 + 2.0)); (j_39223 = (j_39223 + 1.0))) {
{ double i_39224 = 0.0;
for (; (i_39224 < (nx_39215 + 2.0)); (i_39224 = (i_39224 + 1.0))) {
(void)({ double t73840 = ({ double t73838 = (j_39223 * (nx_39215 + 2.0)); (t73838 + i_39224); }); ({ const Value t73839 = ({ const Value t73837[] = {Value(((i_39224 - 1.0) / kN_39209)), Value(((j_39223 - 1.0) / kN_39209))}; call(liftH_39114, undefined, t73837, uint32_t(2)); }); put(l_39216, Value(t73840), t73839); t73839; }); });
} }
} }

{ double j_39230 = 1.0;
for (; (j_39230 <= hN_39212); (j_39230 = (j_39230 + 1.0))) {
{ double i_39231 = 1.0;
for (; (i_39231 <= nx_39215); (i_39231 = (i_39231 + 1.0))) {
{
double q2_39232 = ({ double t73843 = (j_39230 * (nx_39215 + 2.0)); (t73843 + i_39231); }); double a3_39233 = ((({ Value t73844 = element(l_39216, (q2_39232 + 1.0)); (num(t73844) - num(element(l_39216, (q2_39232 - 1.0)))); }) * kN_39209) / 2.0); double b_39234 = ((({ Value t73845 = element(l_39216, ((q2_39232 + nx_39215) + 2.0)); (num(t73845) - num(element(l_39216, ((q2_39232 - nx_39215) - 2.0)))); }) * kN_39209) / 2.0); double Y_39235 = Jround((((S37_39075 / 2.0) - 3.0) - (j_39230 - 1.0))); double X_39236 = (i_39231 - 1.0);
if (((Y_39235 < 0.0) || (Y_39235 >= (S37_39075 / 2.0)))) {
continue;
}
if ((((cN_39210 - xN_39207) + X_39236) < wN_39208)) {
(void)f4760((std::floor((wN_39208 / 2.0)) + X_39236), Y_39235, a3_39233, b_39234, wN_39208, D10_39214);
}
if (truthy(({ const double t73846 = X_39236; !truthy(t73846) ? Value(t73846) : Value((((wN_39208 / 2.0) - X_39236) >= 0.0)); }))) {
(void)f4760((std::floor((wN_39208 / 2.0)) - X_39236), Y_39235, (-a3_39233), b_39234, wN_39208, D10_39214);
}
}
} }
} }
(void)({ const Value t73847 = c2_39088; ({ const Value t73848[] = {im_39213, Value(xN_39207), Value(S37_39075)}; invoke(t73847, NM(593), SITE(46033), t73848, uint32_t(3)); }); });
double k_39218 = (kN_39209 / kH_39104);
(void)(lid6_39115 = listed({Value(((cN_39210 - (num(xH_39105) * k_39218)) / S37_39075)), Value(((yN_39211 - (yH_39106 * k_39218)) / TT_39077)), Value(k_39218), Value(k_39218)}));
Box* z0_39219 = box(Value((num(len2_39081) - num(get(hood_39099->v, NM(265), SITE(46034))))));
while ((less(z0_39219->v, Value((zH_39102 + 1.0)), 1) && (({ Value t73849 = f4754(Value((num(z0_39219->v) - 3.0)), Ol_39089, len2_39081); (num(t73849) - num(f4754(z0_39219->v, Ol_39089, len2_39081))); }) < 0.9))) {
(z0_39219->v = Value((num(z0_39219->v) - 1.0)));
}
(void)(lineAt_39117 = num(z0_39219->v));
double n3_39220 = (std::floor((num(len2_39081) - num(z0_39219->v))) - 1.0);
Box* a2_39221 = box(({ const Value t73850 = global(NM(175), SITE(46035)); ({ const Value t73851[] = {made(SHAPE(12), {Value((n3_39220 + 1.0))}), Value(function(w4761, "", 2, {Ol_39089, Value(reinterpret_cast<uint64_t>(z0_39219), 0)}, 2))}; invoke(t73850, NM(131), SITE(46036), t73851, uint32_t(2)); }); }));
{ double p_39239 = 0.0;
for (; (p_39239 < 2.0); (p_39239 = (p_39239 + 1.0))) {
(void)(a2_39221->v = ({ const Value t73853 = a2_39221->v; ({ const Value t73854[] = {Value(function(w4762, "", 2, {Value(n3_39220), Value(reinterpret_cast<uint64_t>(a2_39221), 0)}, 2))}; invoke(t73853, NM(16), SITE(46037), t73854, uint32_t(1)); }); }));
} }
(void)(topH_39116->v = Value(function(w4763, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_39219), 0), Value(n3_39220), Value(zH_39102), Ol_39089, Value(reinterpret_cast<uint64_t>(a2_39221), 0)}, 2)));
}
}
if (truthy(({ const Value t73858 = ({ const Value t73857 = ({ const Value t73856 = ({ const Value t73855 = Ol_39089; !truthy(t73855) ? t73855 : Value(!equal(get(E2_39069, NM(1857), SITE(46038)), Value(0.0))); }); !truthy(t73856) ? t73856 : Value(!truthy(get(E2_39069, NM(664), SITE(46039)))); }); !truthy(t73857) ? t73857 : Value(!truthy(get(E2_39069, NM(1858), SITE(46040)))); }); !truthy(t73858) ? t73858 : Value(less(element(element(get(E2_39069, NM(1854), SITE(46041)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_39250 = ({ const Value t73859 = get(E2_39069, NM(1857), SITE(46042)); truthy(t73859) ? t73859 : Value(11.0); }); Value over23_39253 = ({ const Value t73860 = get(E2_39069, NM(812), SITE(46043)); truthy(t73860) ? t73860 : Value(90.0); }); Value runs5_39254 = listed({Value(array())}); Value P05_39255 = ({ const Value t73861 = trim_39071->v; truthy(t73861) ? t73861 : body3_39070; }); double wide4_39256 = std::ceil(((num(len2_39081) * 0.5) * kS_39083)); double y02_39257 = Jmax(0.0, std::floor(((sideY_39084 - 3.0) - ((h4_39080 * 1.06) * kS_39083)))); Value seen2_39258 = get(({ const Value t73862 = c2_39088; ({ const Value t73863[] = {Value(0.0), Value(y02_39257), Value(wide4_39256), Value((std::ceil(((sideY_39084 - 3.0) - ((num(over23_39253) - 4.0) * kS_39083))) - y02_39257))}; invoke(t73862, NM(592), SITE(46044), t73863, uint32_t(4)); }); }), NM(587), SITE(46045));
{ double z_39268 = (num(len2_39081) * 0.02);
for (; ({ double t73865 = z_39268; (t73865 < (num(len2_39081) * 0.48)); }); (void)(z_39268 = (z_39268 + 2.0))) {
{
Value y_39269 = f4765(z_39268, E2_39069, Ol_39089, len2_39081); double k_39270 = (({ Value t73866 = f4765((z_39268 + 5.0), E2_39069, Ol_39089, len2_39081); (num(t73866) - num(f4765((z_39268 - 5.0), E2_39069, Ol_39089, len2_39081))); }) / 10.0);
if ((less(y_39269, add(over23_39253, Value(1.0)), 1) && (k_39270 > 0.13))) {
(void)({ const Value t73869 = ({ const Value t73867 = runs5_39254; ({ const Value t73868[] = {Value((-1.0))}; invoke(t73867, NM(54), SITE(46046), t73868, uint32_t(1)); }); }); ({ const Value t73870[] = {listed({Value(z_39268), y_39269, Value(((num(d_39250) * f4764(z_39268, E2_39069)) * Jhypot(1.0, k_39270)))})}; invoke(t73869, NM(2), SITE(46047), t73870, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t73871 = runs5_39254; ({ const Value t73872[] = {Value((-1.0))}; invoke(t73871, NM(54), SITE(46048), t73872, uint32_t(1)); }); }), SITE(46049)))) {
(void)({ const Value t73873 = runs5_39254; ({ const Value t73874[] = {Value(array())}; invoke(t73873, NM(2), SITE(46050), t73874, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t73875 = c2_39088; invoke(t73875, NM(35), SITE(46051), nullptr, uint32_t(0)); });
(void)({ const Value t73876 = c2_39088; ({ const Value t73877[] = {Value(kS_39083), Value(0.0), Value(0.0), Value((-kS_39083)), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t73876, NM(568), SITE(46052), t73877, uint32_t(6)); }); });
for (Walk t73878(runs5_39254); t73878.next();) { Value l_39271 = t73878.now();
if (less(lengthOf(l_39271, SITE(46053)), Value(6.0), 1)) {
{
const Value t73881 = listOf(({ const Value t73879 = l_39271; ({ const Value t73880[] = {Value((-1.0))}; invoke(t73879, NM(54), SITE(46054), t73880, uint32_t(1)); }); })); Value z_39272 = element(t73881, 0.0); Value y_39273 = element(t73881, 1.0); Value v_39274 = element(t73881, 2.0);
(void)({ const Value t73882 = l_39271; ({ const Value t73883[] = {listed({add(z_39272, Value(7.0)), f4754(add(z_39272, Value(7.0)), Ol_39089, len2_39081), Value((num(v_39274) * 0.8))})}; invoke(t73882, NM(2), SITE(46055), t73883, uint32_t(1)); }); });
Value col_39275 = P05_39255;
{ double i_39276 = 0.0;
for (; ({ double t73885 = i_39276; (t73885 < (num(lengthOf(l_39271, SITE(46056))) - 1.0)); }); (i_39276 = (i_39276 + 1.0))) {
{
const Value t73886 = listOf(element(l_39271, i_39276)); Value a2_39277 = element(t73886, 0.0); Value b_39278 = element(t73886, 1.0); Value e_39279 = element(t73886, 2.0); const Value t73887 = listOf(element(l_39271, (i_39276 + 1.0))); Value a1_39280 = element(t73887, 0.0); Value b1_39281 = element(t73887, 1.0); Value e1_39282 = element(t73887, 2.0); double lo_39283 = ({ double t73888 = (num(b_39278) - num(e_39279)); Jmax(t73888, num(add(over23_39253, Value(0.5)))); }); double lo1_39284 = ({ double t73889 = (num(b1_39281) - num(e1_39282)); Jmax(t73889, num(add(over23_39253, Value(0.5)))); });
(void)(col_39275 = ({ const Value t73890 = f4766(a2_39277, (lo_39283 - 2.0), sideY_39084, kS_39083, y02_39257, wide4_39256, seen2_39258, P05_39255); truthy(t73890) ? t73890 : col_39275; }));
(void)({ const Value t73892 = ({ const Value t73891[] = {col_39275}; call(G.css5_4016, undefined, t73891, uint32_t(1)); }); set(c2_39088, NM(27), t73892, SITE(46057)); t73892; });
(void)({ const Value t73893 = c2_39088; invoke(t73893, NM(180), SITE(46058), nullptr, uint32_t(0)); });
(void)({ const Value t73894 = c2_39088; ({ const Value t73895[] = {a2_39277, add(b_39278, Value(3.0))}; invoke(t73894, NM(187), SITE(46059), t73895, uint32_t(2)); }); });
(void)({ const Value t73896 = c2_39088; ({ const Value t73897[] = {add(a1_39280, Value(0.4)), add(b1_39281, Value(3.0))}; invoke(t73896, NM(186), SITE(46060), t73897, uint32_t(2)); }); });
(void)({ const Value t73898 = c2_39088; ({ const Value t73899[] = {add(a1_39280, Value(0.4)), Value(lo1_39284)}; invoke(t73898, NM(186), SITE(46061), t73899, uint32_t(2)); }); });
(void)({ const Value t73900 = c2_39088; ({ const Value t73901[] = {a2_39277, Value(lo_39283)}; invoke(t73900, NM(186), SITE(46062), t73901, uint32_t(2)); }); });
(void)({ const Value t73902 = c2_39088; invoke(t73902, NM(185), SITE(46063), nullptr, uint32_t(0)); });
(void)({ const Value t73903 = c2_39088; invoke(t73903, NM(182), SITE(46064), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t73904 = c2_39088; invoke(t73904, NM(40), SITE(46065), nullptr, uint32_t(0)); });
}
}
Value V5_39120 = Value(array()); Value put7_39121 = Value(function(w4770, "put7", 5, {V5_39120, len2_39081}, 2));
if (truthy(get(E2_39069, NM(573), SITE(46066)))) {
{
double X_39295 = ((num(w_39079) * 0.54) + 1.0); double Y_39296 = (h4_39080 * 1.04);

(void)f4771((num(len2_39081) * 0.42), 0.0, 1.0, X_39295, Y_39296, put7_39121, V5_39120, len2_39081, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077);
(void)f4771((num(len2_39081) * 0.58), 1.0, (-1.0), X_39295, Y_39296, put7_39121, V5_39120, len2_39081, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077);
Value l_39298 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_39081}), listed({Value(0.0), Value(Y_39296), len2_39081}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_39296), len2_39081}), listed({Value(0.0), Value(Y_39296), Value(0.0)})});
for (Walk t73905(l_39298); t73905.next();) { Value p_39311 = t73905.now();
(void)({ Value t73907 = ({ Value t73906 = element(p_39311, 2.0); f4768(t73906, element(p_39311, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); }); f4770(p_39311, t73907, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_39120, len2_39081); });
}
if (truthy(({ const Value t73908[] = {({ Value t73910; t73910 = ({ const Value t73911 = more8_39073->v; if (t73911.none()) goto L73909; get(t73911, NM(1855), SITE(46067)); }); L73909: t73910; })}; call(G.has3_872, undefined, t73908, uint32_t(1)); }))) {
{
Value T5_39312 = listed({Value((tw_39085 * 2.0)), Value((sideY_39084 + th2_39086)), Value((tw_39085 - 6.0))});
(void)({ const Value t73912[] = {get(more8_39073->v, NM(1855), SITE(46068)), c2_39088, T5_39312, ({ const Value t73913[] = {c2_39088, ({ Obj* t73914 = object(3); copyInto(t73914, more8_39073->v); t73914->put(NM(6), body3_39070); t73914->put(NM(611), ink2_39074); Value{t73914}; })}; construct(G.Pen3_4011, t73913, uint32_t(2)); })}; call(G.paintLoad_6499, undefined, t73912, uint32_t(4)); });
(void)({ const Value t73915[] = {get(more8_39073->v, NM(1855), SITE(46069)), put7_39121, ({ Arr* t73916 = array(3); spread(t73916, T5_39312); t73916->push(Value(S37_39075)); t73916->push(Value(TT_39077)); Value{t73916}; })}; call(G.haul_6500, undefined, t73915, uint32_t(3)); });
}
}
}
} else {
{
Value O2_39313 = Ol_39089; Value W9_39314 = Value(function(w4773, "W9", 1, {E2_39069}, 2)); Value shut3_39315 = ({ const Value t73922 = ({ const Value t73919 = ({ const Value t73918 = ({ const Value t73917 = get(side7_39068, NM(125), SITE(46070)); !truthy(t73917) ? t73917 : Value(!truthy(get(E2_39069, NM(664), SITE(46071)))); }); !truthy(t73918) ? t73918 : Value(!truthy(get(E2_39069, NM(1858), SITE(46072)))); }); !truthy(t73919) ? t73919 : Value(!truthy(get(E2_39069, NM(1856), SITE(46073)))); }); !truthy(t73922) ? t73922 : Value(!truthy(({ const Value t73920 = get(side7_39068, NM(588), SITE(46074)); ({ const Value t73921[] = {Value(function(w4774, "", 1, {E2_39069, len2_39081}, 2))}; invoke(t73920, NM(56), SITE(46075), t73921, uint32_t(1)); }); }))); }); Value sill3_39316 = (truthy(shut3_39315) ? element(({ const Value t73925 = ({ const Value t73923 = global(NM(175), SITE(46076)); ({ const Value t73924[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w4775, "", 2, {O2_39313, len2_39081}, 2))}; invoke(t73923, NM(131), SITE(46077), t73924, uint32_t(2)); }); }); ({ const Value t73926[] = {Value(function(w4776, "", 2, {}, 2))}; invoke(t73925, NM(68), SITE(46078), t73926, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_39317 = (truthy(shut3_39315) ? Value(Jmin(num(element(element(get(E2_39069, NM(1854), SITE(46079)), 0.0), 1.0)), Jmax(12.0, num(sill3_39316)))) : element(element(get(E2_39069, NM(1854), SITE(46080)), 0.0), 1.0)); Value roof5_39318 = element(({ const Value t73927 = get(E2_39069, NM(1854), SITE(46081)); ({ const Value t73928[] = {Value((-1.0))}; invoke(t73927, NM(54), SITE(46082), t73928, uint32_t(1)); }); }), 1.0); Value bay4_39319 = ({ Value t73930; t73930 = ({ const Value t73931 = get(E2_39069, NM(1858), SITE(46083)); if (t73931.none()) goto L73929; get(t73931, NM(7), SITE(46084)); }); L73929: t73930; }); Value xs_39320 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_39358 = 1.0;
for (; (i_39358 < 36.0); (i_39358 = (i_39358 + 1.0))) {
(void)({ const Value t73933 = xs_39320; ({ const Value t73934[] = {Value((0.06 + ((0.88 * i_39358) / 36.0)))}; invoke(t73933, NM(2), SITE(46085), t73934, uint32_t(1)); }); });
} }
(void)({ const Value t73935 = xs_39320; ({ const Value t73936[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t73935, NM(2), SITE(46086), t73936, uint32_t(6)); }); });
if (truthy(liftH_39114)) {
{
Value b_39359 = ({ const Value t73937 = get(E2_39069, NM(131), SITE(46087)); truthy(t73937) ? t73937 : Value(0.0); }); Value l_39360 = Value(array());
{ double z_39361 = (zH_39102 + 2.0);
for (; ({ double t73940 = z_39361; (t73940 < (num(len2_39081) - 6.0)); }); (void)(z_39361 = ({ double t73938 = z_39361; (t73938 + ((z_39361 < (zH_39102 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t73941 = l_39360; ({ const Value t73942[] = {Value(({ double t73943 = (z_39361 - num(b_39359)); (t73943 / (num(len2_39081) - num(b_39359))); }))}; invoke(t73941, NM(2), SITE(46088), t73942, uint32_t(1)); }); });
} }
for (Walk t73944(l_39360); t73944.next();) { Value u_39362 = t73944.now();
if (truthy(({ const Value t73945 = xs_39320; ({ const Value t73946[] = {Value(function(w4777, "", 1, {u_39362}, 2))}; invoke(t73945, NM(331), SITE(46089), t73946, uint32_t(1)); }); }))) {
(void)({ const Value t73947 = xs_39320; ({ const Value t73948[] = {u_39362}; invoke(t73947, NM(2), SITE(46090), t73948, uint32_t(1)); }); });
}
}
(void)({ const Value t73949 = xs_39320; ({ const Value t73950[] = {Value(function(w4778, "", 2, {}, 2))}; invoke(t73949, NM(68), SITE(46091), t73950, uint32_t(1)); }); });
}
}

Box* hem_39322 = box(null);
if (truthy(({ const Value t73951 = shut3_39315; !truthy(t73951) ? t73951 : Value(!truthy(get(E2_39069, NM(809), SITE(46092)))); }))) {
{
double b_39371 = 1000000000.0;
{ double z_39372 = 1.0;
for (; (z_39372 < 18.0); (z_39372 = (z_39372 + 1.0))) {
(void)(b_39371 = ({ double t73957 = b_39371; Jmin(t73957, num(element(({ const Value t73953 = O2_39313; ({ const Value t73954[] = {({ Value t73956 = ({ const Value t73955 = get(E2_39069, NM(131), SITE(46093)); truthy(t73955) ? t73955 : Value(0.0); }); add(t73956, Value(z_39372)); })}; invoke(t73953, NM(54), SITE(46094), t73954, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_39322->v = listed({add(({ const Value t73958 = get(E2_39069, NM(131), SITE(46095)); truthy(t73958) ? t73958 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_39317), b_39371))}));
}
}
double M7_39323 = 12.0; Value TOP13_39324 = (truthy(liftH_39114) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_39325 = ({ const Value t73959 = get(E2_39069, NM(131), SITE(46096)); truthy(t73959) ? t73959 : Value(0.0); }); Value ring7_39327 = ({ const Value t73960 = xs_39320; ({ const Value t73961[] = {Value(function(w4781, "", 1, {back0_39325, len2_39081, E2_39069, Value(M7_39323), W9_39314, TOP13_39324, O2_39313, Value(reinterpret_cast<uint64_t>(topH_39116), 0), base10_39317, Value(reinterpret_cast<uint64_t>(hem_39322), 0), roof5_39318, bay4_39319}, 2))}; invoke(t73960, NM(16), SITE(46097), t73961, uint32_t(1)); }); });
Value n3_39328 = lengthOf(ring7_39327, SITE(46098)); Value m3_39329 = lengthOf(element(ring7_39327, 0.0), SITE(46099)); Value nor_39330 = ({ const Value t73962 = ring7_39327; ({ const Value t73963[] = {Value(function(w4782, "", 2, {ring7_39327, n3_39328, m3_39329, Value(M7_39323)}, 2))}; invoke(t73962, NM(16), SITE(46100), t73963, uint32_t(1)); }); });
const Value t73965 = listOf(({ const Value t73964 = get(E2_39069, NM(898), SITE(46101)); truthy(t73964) ? t73964 : listed({Value(17.0), Value(33.0)}); })); Value pz_39331 = element(t73965, 0.0); Value py2_39332 = element(t73965, 1.0);
Value open11_39334 = ({ const Value t73966 = get(side7_39068, NM(588), SITE(46102)); ({ const Value t73967[] = {Value(function(w4787, "", 1, {E2_39069, len2_39081}, 2))}; invoke(t73966, NM(53), SITE(46103), t73967, uint32_t(1)); }); });
Value face5_39336 = Value(function(w4790, "face5", 9, {open11_39334, E2_39069, len2_39081, big3_39072, side7_39068, Value(reinterpret_cast<uint64_t>(trim_39071), 0), bay4_39319, Hd_39100, Value(zH_39102), uH_39107, put7_39121, pz_39331, py2_39332, V5_39120, Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077), Value(kS_39083)}, 2));
if ((!truthy(lengthOf(open11_39334, SITE(46104))) && !truthy(get(side7_39068, NM(305), SITE(46105))))) {
{ double i_39436 = 0.0;
for (; less(Value(i_39436), n3_39328, 0); (i_39436 = (i_39436 + 1.0))) {
{ double j_39437 = 1.0;
for (; (j_39437 < M7_39323); (j_39437 = (j_39437 + 1.0))) {
{
const Value t73971 = listOf(({ Value t73970 = element(ring7_39327, i_39436); element(t73970, j_39437); })); Value x_39438 = element(t73971, 0.0); Value y_39439 = element(t73971, 1.0); Value z_39440 = element(t73971, 2.0);
if (less(x_39438, Value(1.0), 1)) {
(void)({ Value t73980 = element(nor_39330, i_39436); double t73981 = j_39437; ({ const Value t73979 = ({ const Value t73972[] = {listed({Value(1.0), ({ const Value t73973[] = {Value((({ Value t73974 = f4798(Value((num(y_39439) - 2.0)), z_39440, W9_39314, E2_39069, len2_39081); (num(t73974) - num(f4798(add(y_39439, Value(2.0)), z_39440, W9_39314, E2_39069, len2_39081))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_256, undefined, t73973, uint32_t(3)); }), Value(({ Value t73978 = ({ const Value t73975[] = {Value((({ Value t73976 = f4798(y_39439, Value((num(z_39440) - 2.0)), W9_39314, E2_39069, len2_39081); (num(t73976) - num(f4798(y_39439, add(z_39440, Value(2.0)), W9_39314, E2_39069, len2_39081))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_256, undefined, t73975, uint32_t(3)); }); (num(t73978) - (truthy(i_39436) ? (({ double t73977 = i_39436; (t73977 == (num(n3_39328) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4019, undefined, t73972, uint32_t(1)); }); put(t73980, Value(t73981), t73979); t73979; }); });
}
}
} }
} }
}
Value X__39338 = Value(function(w4800, "X_", 2, {W9_39314, E2_39069, len2_39081}, 2)); Value skin3_39339 = (truthy(({ const Value t73984 = lengthOf(open11_39334, SITE(46108)); truthy(t73984) ? t73984 : get(side7_39068, NM(305), SITE(46109)); })) ? null : ({ const Value t73982[] = {made(SHAPE(689), {W9_39314, X__39338, Value(function(w4801, "plan", 1, {E2_39069, len2_39081}, 2)), len2_39081, back0_39325, base10_39317, roof5_39318, ({ const Value t73983 = get(E2_39069, NM(812), SITE(46106)); truthy(t73983) ? t73983 : Value(90.0); }), get(E2_39069, NM(1845), SITE(46107))})}; call(G.seams_7243, undefined, t73982, uint32_t(1)); })); Value kind3_39340 = Value(array());
if (truthy(skin3_39339)) {
{ double i_39448 = 0.0;
for (; ({ double t73986 = i_39448; (t73986 < (num(n3_39328) - 1.0)); }); (i_39448 = (i_39448 + 1.0))) {
{
Value a2_39449 = ({ Value t73987 = element(nor_39330, i_39448); element(t73987, (num(m3_39329) - 1.0)); }); Value b_39450 = ({ Value t73988 = element(nor_39330, (i_39448 + 1.0)); element(t73988, (num(m3_39329) - 1.0)); }); Value N8_39451 = ({ const Value t73989[] = {listed({Value(0.0), ({ Value t73990 = element(a2_39449, 1.0); add(t73990, element(b_39450, 1.0)); }), ({ Value t73991 = element(a2_39449, 2.0); add(t73991, element(b_39450, 2.0)); })})}; call(G.norm2_4019, undefined, t73989, uint32_t(1)); }); double y_39452 = (num(({ Value t73994 = element(({ Value t73992 = element(ring7_39327, i_39448); element(t73992, (num(m3_39329) - 1.0)); }), 1.0); add(t73994, element(({ Value t73993 = element(ring7_39327, (i_39448 + 1.0)); element(t73993, (num(m3_39329) - 1.0)); }), 1.0)); })) / 2.0); bool over23_39453 = less(Value(y_39452), add(({ const Value t73995 = get(E2_39069, NM(812), SITE(46110)); truthy(t73995) ? t73995 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t73996 = kind3_39340; ({ const Value t73997[] = {Value((({ double t74001 = (-num(element(N8_39451, 2.0))); less(Value(t74001), (over23_39453 ? ({ const Value t73999 = get(E2_39069, NM(617), SITE(46111)); truthy(t73999) ? t73999 : Value(0.2); }) : ({ const Value t74000 = get(E2_39069, NM(445), SITE(46112)); truthy(t74000) ? t74000 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_39451, 2.0), Value((over23_39453 ? 0.16 : 0.5)), 1) && (({ Value t73998 = element(N8_39451, 2.0); less(t73998, Value((num(element(N8_39451, 1.0)) * 0.9)), 1); }) || over23_39453)) ? 2.0 : 0.0)))}; invoke(t73996, NM(2), SITE(46113), t73997, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_39339)) {
{
Value e_39454 = ({ const Value t74002 = kind3_39340; ({ const Value t74003[] = {Value(0.0)}; invoke(t74002, NM(383), SITE(46114), t74003, uint32_t(1)); }); }); Value g_39455 = ({ const Value t74004 = kind3_39340; ({ const Value t74005[] = {Value(1.0), e_39454}; invoke(t74004, NM(383), SITE(46115), t74005, uint32_t(2)); }); });
if (((less(e_39454, Value(0.0), 1) && less(g_39455, Value(0.0), 1)) && ({ Value t74006 = f4799(g_39455, ring7_39327); less(t74006, Value((num(len2_39081) / 2.0)), 0); }))) {
{ double i_39456 = 0.0;
for (; less(Value(i_39456), e_39454, 0); (i_39456 = (i_39456 + 1.0))) {
{
Value a2_39457 = ({ Value t74008 = element(nor_39330, i_39456); element(t74008, (num(m3_39329) - 1.0)); }); Value b_39458 = ({ Value t74009 = element(nor_39330, (i_39456 + 1.0)); element(t74009, (num(m3_39329) - 1.0)); }); Value N8_39459 = ({ const Value t74010[] = {listed({Value(0.0), ({ Value t74011 = element(a2_39457, 1.0); add(t74011, element(b_39458, 1.0)); }), ({ Value t74012 = element(a2_39457, 2.0); add(t74012, element(b_39458, 2.0)); })})}; call(G.norm2_4019, undefined, t74010, uint32_t(1)); });
if (({ double t74014 = (-num(element(N8_39459, 2.0))); less(Value(t74014), ({ const Value t74013 = get(E2_39069, NM(445), SITE(46116)); truthy(t74013) ? t74013 : Value(0.6); }), 0); })) {
(void)({ const double t74015 = 0.0; put(kind3_39340, Value(i_39456), Value(t74015)); t74015; });
}
}
} }
}
}
}
if (truthy(liftH_39114)) {
{

double i_39461 = (num(n3_39328) - 1.0);
while (((i_39461 > 0.0) && ({ Value t74016 = f4799(Value(i_39461), ring7_39327); less(t74016, Value((num(len2_39081) - (num(get(hood_39099->v, NM(265), SITE(46117))) * 0.55))), 1); }))) {
(i_39461 = (i_39461 - 1.0));
}
while ((((i_39461 > 0.0) && !f4802(i_39461, skin3_39339, kind3_39340, nor_39330, m3_39329, ring7_39327, E2_39069)) && less(f4799(Value(i_39461), ring7_39327), Value((zH_39102 - 6.0)), 1))) {
(i_39461 = (i_39461 - 1.0));
}
(void)({ Value t74020 = hood_39099->v; ({ const double t74019 = ({ double t74018 = ({ Value t74017 = f4799(Value((i_39461 + 1.0)), ring7_39327); Jmax(num(t74017), (lineAt_39117 + 4.0)); }); (t74018 - (num(len2_39081) - num(get(hood_39099->v, NM(265), SITE(46118))))); }); set(t74020, NM(209), Value(t74019), SITE(46119)); t74019; }); });
for (Walk t74021(ring7_39327); t74021.next();) { Value l_39467 = t74021.now();
{ double j_39468 = (M7_39323 + 1.0);
for (; less(Value(j_39468), m3_39329, 0); (j_39468 = (j_39468 + 1.0))) {
if (({ Value t74023 = element(element(l_39467, j_39468), 2.0); less(t74023, Value((num(f4799(Value((i_39461 + 1.0)), ring7_39327)) - 0.1)), 1); })) {
(void)({ const Value t74024 = element(l_39467, j_39468); const Value t74025 = Value(1.0); const Value t74026 = element(t74024, t74025); const Value t74027 = add(t74026, ({ const Value t74028[] = {element(element(l_39467, j_39468), 0.0), Value((num(element(element(l_39467, j_39468), 2.0)) - zH_39102))}; call(liftH_39114, undefined, t74028, uint32_t(2)); })); put(t74024, t74025, t74027); t74027; });
}
} }
}
}
}


if (truthy(skin3_39339)) {
{
Value us_39501 = ({ const Value t74029 = xs_39320; ({ const Value t74030[] = {Value(function(w4816, "", 1, {back0_39325, len2_39081}, 2))}; invoke(t74029, NM(16), SITE(46120), t74030, uint32_t(1)); }); }); Value edge5_39502 = Value(function(w4817, "edge5", 1, {n3_39328, us_39501, kind3_39340, Hd_39100, Value(zH_39102), own9_39076, bay4_39319, skin3_39339, O2_39313, len2_39081, Value(reinterpret_cast<uint64_t>(topH_39116), 0), base10_39317, E2_39069, Value(reinterpret_cast<uint64_t>(hem_39322), 0), roof5_39318}, 2));
(void)({ const Value t74031 = get(skin3_39339, NM(13), SITE(46121)); set(edge5_39502, NM(455), t74031, SITE(46122)); t74031; });
Value Y_39503 = ({ const Value t74032 = global(NM(175), SITE(46123)); ({ const Value t74033[] = {made(SHAPE(12), {Value((std::ceil((num(roof5_39318) - num(base10_39317))) + 1.0))}), Value(function(w4818, "", 2, {base10_39317}, 2))}; invoke(t74032, NM(131), SITE(46124), t74033, uint32_t(2)); }); }); Value fst_39505 = f4819(1.0, Y_39503, len2_39081, back0_39325, base10_39317, O2_39313, topH_39116, E2_39069, hem_39322, roof5_39318, bay4_39319); Value lst_39506 = f4819((-1.0), Y_39503, len2_39081, back0_39325, base10_39317, O2_39313, topH_39116, E2_39069, hem_39322, roof5_39318, bay4_39319);
Value joints_39508 = Value(array());
{ double i_39531 = 1.0;
for (; ({ double t74035 = i_39531; (t74035 < (num(n3_39328) - 1.0)); }); (i_39531 = (i_39531 + 1.0))) {
if (((({ Value t74036 = element(us_39501, i_39531); less(t74036, Value((num(len2_39081) / 2.0)), 0); }) && ({ Value t74037 = element(kind3_39340, i_39531); !equal(t74037, element(kind3_39340, (i_39531 - 1.0))); })) && equal(({ Value t74038 = element(kind3_39340, i_39531); add(t74038, element(kind3_39340, (i_39531 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t74039 = joints_39508; ({ const Value t74040[] = {listed({element(({ Value t74041 = element(ring7_39327, i_39531); element(t74041, (num(m3_39329) - 1.0)); }), 1.0), Value((truthy(element(kind3_39340, i_39531)) ? (-1.0) : 1.0))})}; invoke(t74039, NM(2), SITE(46125), t74040, uint32_t(1)); }); });
}
} }
(void)({ const Value t74042[] = {c2_39088, made(SHAPE(690), {get(side7_39068, NM(125), SITE(46126)), Value(S37_39075), Value(std::floor((sideY_39084 + (2.0 * th2_39086)))), made(SHAPE(691), {Value(kS_39083), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}), len2_39081, base10_39317, ({ const Value t74043 = get(E2_39069, NM(812), SITE(46127)); truthy(t74043) ? t74043 : Value(90.0); }), body3_39070, trim_39071->v, ({ const Value t74045 = ({ const Value t74044 = get(E2_39069, NM(529), SITE(46128)); truthy(t74044) ? t74044 : get(E2_39069, NM(812), SITE(46129)); }); truthy(t74045) ? t74045 : Value(90.0); }), edge5_39502, f4821(fst_39505, base10_39317), f4821(lst_39506, base10_39317), ({ const Value t74046 = get(E2_39069, NM(898), SITE(46130)); truthy(t74046) ? t74046 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t74047 = get(E2_39069, NM(128), SITE(46131)); truthy(t74047) ? t74047 : Value(array()); }), joints_39508, (truthy(get(E2_39069, NM(809), SITE(46132))) ? Value(function(w4823, "", 1, {E2_39069, O2_39313}, 2)) : (truthy(hem_39322->v) ? Value(function(w4824, "", 1, {O2_39313, Value(reinterpret_cast<uint64_t>(hem_39322), 0)}, 2)) : null)), listed({made(SHAPE(692), {Value(kE_39087), Value(((sideY_39084 + th2_39086) - 2.0)), Value((tw_39085 / 2.0)), Value(1.0), listed({Value((tw_39085 / 2.0)), Value((tw_39085 * 1.5)), Value((tw_39085 * 2.5))}), get(skin3_39339, NM(727), SITE(46133)), Value(function(w4825, "wide", 1, {X__39338, skin3_39339, W9_39314, E2_39069, len2_39081}, 2))}), made(SHAPE(692), {Value(kE_39087), Value(((sideY_39084 + (2.0 * th2_39086)) - 2.0)), Value((tw_39085 / 2.0)), Value((-1.0)), listed({Value((tw_39085 / 2.0)), Value((tw_39085 * 1.5))}), get(skin3_39339, NM(387), SITE(46134)), Value(function(w4826, "wide", 1, {X__39338, skin3_39339, W9_39314, E2_39069, len2_39081}, 2))})})})}; call(G.weld_7245, undefined, t74042, uint32_t(2)); });
for (Walk t74048(({ const Value t74049 = get(E2_39069, NM(1859), SITE(46135)); truthy(t74049) ? t74049 : Value(array()); })); t74048.next();) { Value g_39536 = t74048.now();
{
(void)({ const Value t74050 = c2_39088; ({ const Value t74051[] = {Value(kS_39083), Value(0.0), Value(0.0), Value((-kS_39083)), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t74050, NM(568), SITE(46136), t74051, uint32_t(6)); }); });
(void)({ const Value t74054 = ({ const Value t74052[] = {({ const Value t74053[] = {get(g_39536, NM(160), SITE(46137)), body3_39070}; call(G.ruby_931, undefined, t74053, uint32_t(2)); })}; call(G.css5_4016, undefined, t74052, uint32_t(1)); }); set(c2_39088, NM(27), t74054, SITE(46138)); t74054; });
(void)({ const Value t74055 = c2_39088; invoke(t74055, NM(180), SITE(46139), nullptr, uint32_t(0)); });
for (Walk t74056(get(g_39536, NM(54), SITE(46140))); t74056.next();) { const Value t74057 = listOf(t74056.now()); Value z_39537 = element(t74057, 0.0); Value y_39538 = element(t74057, 1.0);
(void)({ const Value t74058 = c2_39088; ({ const Value t74059[] = {z_39537, y_39538}; invoke(t74058, NM(186), SITE(46141), t74059, uint32_t(2)); }); });
}
(void)({ const Value t74060 = c2_39088; invoke(t74060, NM(185), SITE(46142), nullptr, uint32_t(0)); });
(void)({ const Value t74061 = c2_39088; invoke(t74061, NM(182), SITE(46143), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t74062 = trim_39071->v; !truthy(t74062) ? t74062 : get(E2_39069, NM(970), SITE(46144)); }))) {
{
{ double e_39539 = 1.0;
for (; ({ double t74064 = e_39539; less(Value(t74064), lengthOf(get(E2_39069, NM(970), SITE(46145)), SITE(46146)), 0); }); (e_39539 = (e_39539 + 1.0))) {
if (less(element(({ Value t74065 = get(E2_39069, NM(970), SITE(46147)); element(t74065, e_39539); }), 1.0), Value(60.0), 0)) {
{
const Value t74067 = listOf(({ Value t74066 = get(E2_39069, NM(970), SITE(46148)); element(t74066, (e_39539 - 1.0)); })); Value z0_39540 = element(t74067, 0.0); Value x02_39541 = element(t74067, 1.0); const Value t74069 = listOf(({ Value t74068 = get(E2_39069, NM(970), SITE(46149)); element(t74068, e_39539); })); Value z1_39542 = element(t74069, 0.0); Value x12_39543 = element(t74069, 1.0); double L3_39544 = ({ double t74070 = (num(z1_39542) - num(z0_39540)); Jhypot(t74070, (num(x12_39543) - num(x02_39541))); }); double N8_39545 = std::floor((L3_39544 / 9.0)); double dz_39546 = ((num(z1_39542) - num(z0_39540)) / L3_39544); double dx_39547 = ((num(x12_39543) - num(x02_39541)) / L3_39544);
{ double q2_39556 = 0.0;
for (; (q2_39556 < N8_39545); (q2_39556 = (q2_39556 + 1.0))) {
for (Walk t74072(listed({Value(1.0), Value((-1.0))})); t74072.next();) { Value s2_39557 = t74072.now();
{
Value a2_39558 = listed({add(z0_39540, Value((dz_39546 * ((q2_39556 * 9.0) + 2.0)))), add(x02_39541, Value((dx_39547 * ((q2_39556 * 9.0) + 2.0))))}); Value b_39559 = listed({add(element(a2_39558, 0.0), Value((dz_39546 * 5.0))), add(element(a2_39558, 1.0), Value((dx_39547 * 5.0)))}); Value l_39560 = ({ const Value t74073 = listed({listed({a2_39558, Value((-1.2))}), listed({b_39559, Value((-1.2))}), listed({b_39559, Value(1.2)}), listed({a2_39558, Value(1.2)})}); ({ const Value t74074[] = {Value(function(w4829, "", 1, {Value(dx_39547), Value(dz_39546), s2_39557, n3_39328, m3_39329, Value(M7_39323), ring7_39327}, 2))}; invoke(t74073, NM(16), SITE(46150), t74074, uint32_t(1)); }); }); Value g_39561 = s2_39557;
for (Walk t74075((less(g_39561, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t74075.next();) { Value i_39566 = t74075.now();
(void)({ Value t74076 = element(l_39560, i_39566); Value t74077 = listed({Value((18.0 / S37_39075)), Value(((S37_39075 - 6.0) / TT_39077))}); f4770(t74076, t74077, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_39120, len2_39081); });
}
}
}
} }
}
}
} }
}
}
Value flip4_39343 = Value(function(w4830, "flip4", 1, {}, 2));
for (Walk t74078(listed({Value(1.0), Value((-1.0))})); t74078.next();) { Value sx_39568 = t74078.now();
{
Value q2_39569 = (less(sx_39568, Value(0.0), 1) ? Value(function(w4831, "", 1, {}, 2)) : flip4_39343);
{ double i_39571 = 0.0;
for (; ({ double t74080 = i_39571; (t74080 < (num(n3_39328) - 1.0)); }); (i_39571 = (i_39571 + 1.0))) {
{ double j_39572 = 0.0;
for (; ({ double t74082 = j_39572; (t74082 < (num(m3_39329) - 1.0)); }); (j_39572 = (j_39572 + 1.0))) {
{
Value l_39573 = listed({listed({Value(i_39571), Value(j_39572)}), listed({Value(i_39571), Value((j_39572 + 1.0))}), listed({Value((i_39571 + 1.0)), Value((j_39572 + 1.0))}), listed({Value((i_39571 + 1.0)), Value(j_39572)})});
if (truthy(skin3_39339)) {
(void)({ Value t74085 = ({ const Value t74083 = l_39573; ({ const Value t74084[] = {Value(function(w4832, "", 1, {q2_39569, ring7_39327, nor_39330}, 2))}; invoke(t74083, NM(16), SITE(46151), t74084, uint32_t(1)); }); }); double t74086 = i_39571; f4810(t74085, sx_39568, t74086, j_39572, trim_39071, E2_39069, kind3_39340, M7_39323, skin3_39339, own9_39076, zH_39102, bay4_39319, Hd_39100, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086); });
} else {
(void)({ Arr* t74087 = array(3); spread(t74087, ({ const Value t74088 = l_39573; ({ const Value t74089[] = {Value(function(w4833, "", 1, {q2_39569, ring7_39327}, 2))}; invoke(t74088, NM(16), SITE(46152), t74089, uint32_t(1)); }); })); spread(t74087, ({ const Value t74090 = l_39573; ({ const Value t74091[] = {Value(function(w4834, "", 1, {q2_39569, nor_39330}, 2))}; invoke(t74090, NM(16), SITE(46153), t74091, uint32_t(1)); }); })); t74087->push(sx_39568); const Value t74087r = call(face5_39336, undefined, t74087->a, uint32_t(t74087->n)); keep(t74087); t74087r; });
}
}
} }
} }
if (truthy(({ const Value t74092 = own9_39076; !truthy(t74092) ? t74092 : Hd_39100; }))) {
{
{ double i_39580 = 0.0;
for (; ({ double t74094 = i_39580; (t74094 < (num(n3_39328) - 1.0)); }); (i_39580 = (i_39580 + 1.0))) {
if (less(f4799(Value(i_39580), ring7_39327), Value(zH_39102), 1)) {
{ double j_39581 = (M7_39323 - 2.0);
for (; (j_39581 < (M7_39323 + 2.0)); (j_39581 = (j_39581 + 1.0))) {
{
Value l_39582 = ({ const Value t74096 = listed({listed({Value(i_39580), Value(j_39581)}), listed({Value(i_39580), Value((j_39581 + 1.0))}), listed({Value((i_39580 + 1.0)), Value((j_39581 + 1.0))}), listed({Value((i_39580 + 1.0)), Value(j_39581)})}); ({ const Value t74097[] = {Value(function(w4835, "", 1, {q2_39569, ring7_39327, nor_39330}, 2))}; invoke(t74096, NM(16), SITE(46154), t74097, uint32_t(1)); }); });
(void)f4803(l_39582, Value(0.0), sx_39568, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
} }
}
} }
}
}
for (Walk t74098(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_39328) - 1.0)), Value(1.0), Value(1.0)})})); t74098.next();) { const Value t74099 = listOf(t74098.now()); Value i_39586 = element(t74099, 0.0); Value r_39587 = element(t74099, 1.0); Value dir_39588 = element(t74099, 2.0);
{ double j_39589 = 0.0;
for (; ({ double t74101 = j_39589; (t74101 < (num(m3_39329) - 1.0)); }); (j_39589 = (j_39589 + 1.0))) {
{
Value a2_39590 = ({ const Value t74102[] = {({ Value t74103 = element(ring7_39327, i_39586); element(t74103, j_39589); })}; call(q2_39569, undefined, t74102, uint32_t(1)); }); Value b_39591 = ({ const Value t74104[] = {({ Value t74105 = element(ring7_39327, i_39586); element(t74105, (j_39589 + 1.0)); })}; call(q2_39569, undefined, t74104, uint32_t(1)); }); Value e_39592 = listed({Value(0.0), element(b_39591, 1.0), element(a2_39590, 2.0)}); Value g_39593 = listed({Value(0.0), element(a2_39590, 1.0), element(a2_39590, 2.0)}); Value l_39595 = listed({a2_39590, b_39591, e_39592, a2_39590, e_39592, g_39593}); bool bent2_39596 = less(({ const Value t74106[] = {get(E2_39069, NM(474), SITE(46155)), Value((truthy(i_39586) ? 1.0 : 0.0))}; call(G.line4_4018, undefined, t74106, uint32_t(2)); }), Value(0.975), 0); Value na_39597 = ({ const Value t74107[] = {({ Value t74108 = element(nor_39330, i_39586); element(t74108, j_39589); })}; call(q2_39569, undefined, t74107, uint32_t(1)); }); Value nb_39598 = ({ const Value t74109[] = {({ Value t74110 = element(nor_39330, i_39586); element(t74110, (j_39589 + 1.0)); })}; call(q2_39569, undefined, t74109, uint32_t(1)); });
if (((num(sx_39568) * num(dir_39588)) > 0.0)) {
(void)({ const Value t74111 = l_39595; invoke(t74111, NM(222), SITE(46156), nullptr, uint32_t(0)); });
}
for (Walk t74112(l_39595); t74112.next();) { Value p_39600 = t74112.now();
(void)({ Value t74114 = f4836(p_39600, r_39587, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); double t74115 = (truthy(r_39587) ? 2.0 : 1.0); f4770(p_39600, t74114, Value(0.0), Value(t74115), ((bent2_39596 && equal(p_39600, a2_39590)) ? na_39597 : ((bent2_39596 && equal(p_39600, b_39591)) ? nb_39598 : ({ const Value t74113[] = {listed({Value((num(element(p_39600, 0.0)) * 0.004)), Value(0.0), dir_39588})}; call(G.norm2_4019, undefined, t74113, uint32_t(1)); }))), V5_39120, len2_39081); });
}
}
} }
}
{ double i_39601 = 0.0;
for (; ({ double t74117 = i_39601; (t74117 < (num(n3_39328) - 1.0)); }); (i_39601 = (i_39601 + 1.0))) {
{
Value a2_39602 = ({ const Value t74118[] = {element(element(ring7_39327, i_39601), 0.0)}; call(q2_39569, undefined, t74118, uint32_t(1)); }); Value b_39603 = ({ const Value t74119[] = {element(element(ring7_39327, (i_39601 + 1.0)), 0.0)}; call(q2_39569, undefined, t74119, uint32_t(1)); }); Value l_39604 = listed({a2_39602, b_39603, listed({Value(0.0), element(b_39603, 1.0), element(b_39603, 2.0)}), a2_39602, listed({Value(0.0), element(b_39603, 1.0), element(b_39603, 2.0)}), listed({Value(0.0), element(a2_39602, 1.0), element(a2_39602, 2.0)})});
if (less(sx_39568, Value(0.0), 0)) {
(void)({ const Value t74120 = l_39604; invoke(t74120, NM(222), SITE(46157), nullptr, uint32_t(0)); });
}
double wall5_39605 = (({ double t74124 = std::fabs(({ Value t74122 = element(b_39603, 1.0); (num(t74122) - num(element(a2_39602, 1.0))); })); (t74124 > (std::fabs(({ Value t74123 = element(b_39603, 2.0); (num(t74123) - num(element(a2_39602, 2.0))); })) * 0.8)); }) ? (({ double t74121 = i_39601; (t74121 < (num(n3_39328) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t74125(l_39604); t74125.next();) { Value p_39606 = t74125.now();
if (truthy(wall5_39605)) {
(void)({ Value t74127 = ({ Value t74126 = ((wall5_39605 == 2.0) ? Value((-num(element(p_39606, 0.0)))) : element(p_39606, 0.0)); f4769(t74126, element(p_39606, 1.0), Value((wall5_39605 - 1.0)), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }); f4770(p_39606, t74127, Value(0.0), Value(wall5_39605), listed({Value(0.0), Value(0.0), Value(((wall5_39605 == 2.0) ? 1.0 : (-1.0)))}), V5_39120, len2_39081); });
} else {
(void)({ Value t74128 = listed({Value(0.0), Value(0.0)}); f4770(p_39606, t74128, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_39120, len2_39081); });
}
}
}
} }
}
}
if (truthy(({ const Value t74129 = shut3_39315; !truthy(t74129) ? t74129 : get(E2_39069, NM(809), SITE(46158)); }))) {
{
double last4_39607 = num(({ const Value t74130 = global(NM(14), SITE(46159)); ({ Arr* t74131 = array(2); t74131->push(add(back0_39325, Value(38.0))); spread(t74131, ({ const Value t74132 = get(side7_39068, NM(588), SITE(46160)); ({ const Value t74133[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74132, NM(16), SITE(46161), t74133, uint32_t(1)); }); })); const Value t74131r = invoke(t74130, NM(252), SITE(46162), t74131->a, uint32_t(t74131->n)); keep(t74131); t74131r; }); }));
{ double i_39609 = 0.0;
for (; (({ double t74135 = i_39609; (t74135 < (num(n3_39328) - 1.0)); }) && less(element(element(element(ring7_39327, i_39609), 0.0), 2.0), Value(last4_39607), 0)); (i_39609 = (i_39609 + 1.0))) {
{
const Value t74136 = listOf(listed({element(element(ring7_39327, i_39609), 0.0), element(element(ring7_39327, (i_39609 + 1.0)), 0.0)})); Value a2_39610 = element(t74136, 0.0); Value b_39611 = element(t74136, 1.0); double g_39612 = ({ Value t74137 = element(b_39611, 2.0); (num(t74137) - num(element(a2_39610, 2.0))); }); Value v_39613 = ({ const Value t74138[] = {listed({Value(0.0), Value((-g_39612)), Value((({ Value t74139 = element(b_39611, 1.0); (num(t74139) - num(element(a2_39610, 1.0))); }) - 0.2))})}; call(G.norm2_4019, undefined, t74138, uint32_t(1)); }); Value l_39614 = listed({listed({Value((-num(element(a2_39610, 0.0)))), element(a2_39610, 1.0), element(a2_39610, 2.0)}), a2_39610, b_39611, listed({Value((-num(element(b_39611, 0.0)))), element(b_39611, 1.0), element(b_39611, 2.0)})});
for (Walk t74140(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t74140.next();) { Value e_39615 = t74140.now();
(void)({ Value t74142 = element(l_39614, e_39615); f4770(t74142, ({ Value t74141 = element(element(l_39614, e_39615), 0.0); f4769(t74141, element(element(l_39614, e_39615), 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }), Value(0.0), Value(1.0), v_39613, V5_39120, len2_39081); });
}
}
} }
}
}
(void)({ const Value t74143 = get(side7_39068, NM(588), SITE(46163)); ({ const Value t74144[] = {Value(function(w4838, "", 1, {len2_39081, E2_39069, wheelsF_39096, wheels2_39095, w_39079, skin3_39339, X__39338, big3_39072, feet4_39092, put7_39121, W9_39314, V5_39120, Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2))}; invoke(t74143, NM(21), SITE(46164), t74144, uint32_t(1)); }); });
if (truthy(get(E2_39069, NM(1858), SITE(46165)))) {
for (Walk t74145(get(get(E2_39069, NM(1858), SITE(46166)), NM(715), SITE(46167))); t74145.next();) { Value p_39648 = t74145.now();
for (Walk t74146((truthy(get(p_39648, NM(54), SITE(46168))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74146.next();) { Value m4_39649 = t74146.now();
{
double X_39650 = (num(({ const Value t74147 = get(p_39648, NM(54), SITE(46169)); truthy(t74147) ? t74147 : Value(0.0); })) * num(m4_39649)); const Value t74148 = listOf(get(p_39648, NM(4), SITE(46170))); Value w0_39651 = element(t74148, 0.0); Value w1_39652 = element(t74148, 1.0); Value l_39653 = get(p_39648, NM(49), SITE(46171)); Value tex3_39655 = Value(function(w4845, "tex3", 1, {Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2));
if (truthy(get(p_39648, NM(158), SITE(46172)))) {
{
Value rings4_39667 = ({ const Value t74149 = l_39653; ({ const Value t74150[] = {Value(function(w4846, "", 2, {l_39653, Value(X_39650), w0_39651, p_39648, w1_39652}, 2))}; invoke(t74149, NM(16), SITE(46173), t74150, uint32_t(1)); }); });
{ double i_39684 = 0.0;
for (; ({ double t74152 = i_39684; (t74152 < (num(lengthOf(rings4_39667, SITE(46174))) - 1.0)); }); (i_39684 = (i_39684 + 1.0))) {
{ double j_39685 = 0.0;
for (; ({ double t74154 = j_39685; (t74154 < (num(lengthOf(element(rings4_39667, i_39684), SITE(46175))) - 1.0)); }); (j_39685 = (j_39685 + 1.0))) {
(void)f4847(listed({({ Value t74155 = element(rings4_39667, i_39684); element(t74155, j_39685); }), ({ Value t74156 = element(rings4_39667, (i_39684 + 1.0)); element(t74156, j_39685); }), ({ Value t74157 = element(rings4_39667, (i_39684 + 1.0)); element(t74157, (j_39685 + 1.0)); }), ({ Value t74158 = element(rings4_39667, i_39684); element(t74158, (j_39685 + 1.0)); })}), put7_39121, V5_39120, len2_39081);
} }
} }
Value e0_39669 = element(rings4_39667, 0.0); Value n0_39670 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_39686 = 0.0;
for (; ({ double t74160 = j_39686; (t74160 < (num(lengthOf(e0_39669, SITE(46176))) - 1.0)); }); (j_39686 = (j_39686 + 1.0))) {
for (Walk t74161(listed({listed({Value(X_39650), get(p_39648, NM(8), SITE(46177)), element(element(l_39653, 0.0), 0.0)}), element(element(e0_39669, j_39686), 0.0), element(element(e0_39669, (j_39686 + 1.0)), 0.0)})); t74161.next();) { Value v_39687 = t74161.now();
(void)f4770(v_39687, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_39670, V5_39120, len2_39081);
}
} }
Value e1_39671 = ({ const Value t74162 = rings4_39667; ({ const Value t74163[] = {Value((-1.0))}; invoke(t74162, NM(54), SITE(46178), t74163, uint32_t(1)); }); });
{ double j_39688 = 0.0;
for (; ({ double t74165 = j_39688; (t74165 < (num(lengthOf(e1_39671, SITE(46179))) - 1.0)); }); (j_39688 = (j_39688 + 1.0))) {
for (Walk t74166(listed({element(element(e1_39671, (j_39688 + 1.0)), 0.0), element(element(e1_39671, j_39688), 0.0), listed({Value(X_39650), get(p_39648, NM(8), SITE(46180)), element(({ const Value t74167 = l_39653; ({ const Value t74168[] = {Value((-1.0))}; invoke(t74167, NM(54), SITE(46181), t74168, uint32_t(1)); }); }), 0.0)})})); t74166.next();) { Value v_39689 = t74166.now();
(void)({ Value t74170 = ({ double t74169 = (-num(element(v_39689, 0.0))); f4769(Value(t74169), element(v_39689, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }); f4770(v_39689, t74170, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_39120, len2_39081); });
}
} }
continue;
}
}
{ double i_39690 = 0.0;
for (; ({ double t74172 = i_39690; (t74172 < (num(lengthOf(l_39653, SITE(46182))) - 1.0)); }); (i_39690 = (i_39690 + 1.0))) {
{
const Value t74173 = listOf(element(l_39653, i_39690)); Value a3_39691 = element(t74173, 0.0); Value ta2_39692 = element(t74173, 1.0); const Value t74174 = listOf(element(l_39653, (i_39690 + 1.0))); Value b2_39693 = element(t74174, 0.0); Value tb2_39694 = element(t74174, 1.0); Value slope2_39695 = ({ const Value t74175[] = {listed({Value(0.0), Value((num(b2_39693) - num(a3_39691))), Value((equal(a3_39691, b2_39693) ? 0.0 : (num(ta2_39692) - num(tb2_39694))))})}; call(G.norm2_4019, undefined, t74175, uint32_t(1)); });
for (Walk t74176(listed({Value(1.0), Value((-1.0))})); t74176.next();) { Value s2_39696 = t74176.now();
(void)({ Value t74178 = listed({listed({Value((X_39650 + (num(s2_39696) * num(w0_39651)))), get(p_39648, NM(8), SITE(46183)), a3_39691}), listed({Value((X_39650 + (num(s2_39696) * num(w0_39651)))), get(p_39648, NM(8), SITE(46184)), b2_39693}), listed({Value((X_39650 + (num(s2_39696) * num(w1_39652)))), tb2_39694, b2_39693}), listed({Value((X_39650 + (num(s2_39696) * num(w1_39652)))), ta2_39692, a3_39691})}); f4844(t74178, tex3_39655, 0.0, 0.0, ({ const Value t74177[] = {listed({s2_39696, Value(0.25), Value(0.0)})}; call(G.norm2_4019, undefined, t74177, uint32_t(1)); }), put7_39121, V5_39120, len2_39081); });
}
(void)({ Value t74179 = listed({listed({Value((X_39650 - num(w1_39652))), ta2_39692, a3_39691}), listed({add(Value(X_39650), w1_39652), ta2_39692, a3_39691}), listed({add(Value(X_39650), w1_39652), tb2_39694, b2_39693}), listed({Value((X_39650 - num(w1_39652))), tb2_39694, b2_39693})}); Value t74180 = Value(function(w4848, "", 1, {p_39648, Value(X_39650), w1_39652, Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2)); f4844(t74179, t74180, (truthy(get(p_39648, NM(664), SITE(46185))) ? 0.0 : 1.0), 0.0, slope2_39695, put7_39121, V5_39120, len2_39081); });
}
} }
const Value t74181 = listOf(element(l_39653, 0.0)); Value a2_39656 = element(t74181, 0.0); Value ta_39657 = element(t74181, 1.0); const Value t74184 = listOf(({ const Value t74182 = l_39653; ({ const Value t74183[] = {Value((-1.0))}; invoke(t74182, NM(54), SITE(46186), t74183, uint32_t(1)); }); })); Value b_39658 = element(t74184, 0.0); Value tb_39659 = element(t74184, 1.0);
(void)({ Value t74185 = listed({listed({Value((X_39650 - num(w0_39651))), get(p_39648, NM(8), SITE(46187)), a2_39656}), listed({add(Value(X_39650), w0_39651), get(p_39648, NM(8), SITE(46188)), a2_39656}), listed({add(Value(X_39650), w1_39652), ta_39657, a2_39656}), listed({Value((X_39650 - num(w1_39652))), ta_39657, a2_39656})}); Value t74186 = Value(function(w4849, "", 1, {p_39648, a2_39656, Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2)); double t74187 = (truthy(get(p_39648, NM(664), SITE(46189))) ? 0.0 : 1.0); f4844(t74185, t74186, t74187, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_39121, V5_39120, len2_39081); });
(void)({ Value t74188 = listed({listed({Value((X_39650 - num(w0_39651))), get(p_39648, NM(8), SITE(46190)), b_39658}), listed({add(Value(X_39650), w0_39651), get(p_39648, NM(8), SITE(46191)), b_39658}), listed({add(Value(X_39650), w1_39652), tb_39659, b_39658}), listed({Value((X_39650 - num(w1_39652))), tb_39659, b_39658})}); Value t74189 = Value(function(w4850, "", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)); f4844(t74188, t74189, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_39121, V5_39120, len2_39081); });
}
}
}
}
if (truthy(({ const Value t74190 = Hd_39100; !truthy(t74190) ? t74190 : Value(!truthy(own9_39076)); }))) {
for (Walk t74191(({ const Value t74192 = get(get(E2_39069, NM(1318), SITE(46192)), NM(1860), SITE(46193)); truthy(t74192) ? t74192 : Value(array()); })); t74191.next();) { Value g_39700 = t74191.now();
for (Walk t74193((truthy(get(g_39700, NM(54), SITE(46194))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74193.next();) { Value m4_39701 = t74193.now();
{
double X_39702 = (num(({ const Value t74194 = get(g_39700, NM(54), SITE(46195)); truthy(t74194) ? t74194 : Value(0.0); })) * num(m4_39701)); Value l_39703 = ({ const Value t74195 = get(g_39700, NM(49), SITE(46196)); ({ const Value t74196[] = {Value(function(w4851, "", 1, {Value(zH_39102), Ol_39089, len2_39081}, 2))}; invoke(t74195, NM(16), SITE(46197), t74196, uint32_t(1)); }); }); const Value t74197 = listOf(get(g_39700, NM(4), SITE(46198))); Value w0_39705 = element(t74197, 0.0); Value w1_39706 = element(t74197, 1.0);
{ double i_39713 = 0.0;
for (; ({ double t74199 = i_39713; (t74199 < (num(lengthOf(l_39703, SITE(46199))) - 1.0)); }); (i_39713 = (i_39713 + 1.0))) {
{
const Value t74200 = listOf(element(l_39703, i_39713)); Value a2_39714 = element(t74200, 0.0); Value ta_39715 = element(t74200, 1.0); Value fa_39716 = element(t74200, 2.0); const Value t74201 = listOf(element(l_39703, (i_39713 + 1.0))); Value b_39717 = element(t74201, 0.0); Value tb_39718 = element(t74201, 1.0); Value fb2_39719 = element(t74201, 2.0);
for (Walk t74202(listed({Value(1.0), Value((-1.0))})); t74202.next();) { Value s2_39720 = t74202.now();
(void)({ Value t74204 = listed({listed({Value((X_39702 + (num(s2_39720) * num(w0_39705)))), fa_39716, a2_39714}), listed({Value((X_39702 + (num(s2_39720) * num(w0_39705)))), fb2_39719, b_39717}), listed({Value((X_39702 + (num(s2_39720) * num(w1_39706)))), tb_39718, b_39717}), listed({Value((X_39702 + (num(s2_39720) * num(w1_39706)))), ta_39715, a2_39714})}); f4852(t74204, 1.0, ({ const Value t74203[] = {listed({s2_39720, Value(0.7), Value(0.0)})}; call(G.norm2_4019, undefined, t74203, uint32_t(1)); }), put7_39121, V5_39120, len2_39081); });
}
(void)({ Value t74206 = listed({listed({Value((X_39702 - num(w1_39706))), ta_39715, a2_39714}), listed({add(Value(X_39702), w1_39706), ta_39715, a2_39714}), listed({add(Value(X_39702), w1_39706), tb_39718, b_39717}), listed({Value((X_39702 - num(w1_39706))), tb_39718, b_39717})}); f4852(t74206, 1.0, ({ const Value t74205[] = {listed({Value(0.0), Value((num(b_39717) - num(a2_39714))), Value((num(ta_39715) - num(tb_39718)))})}; call(G.norm2_4019, undefined, t74205, uint32_t(1)); }), put7_39121, V5_39120, len2_39081); });
}
} }
for (Walk t74207(listed({listed({element(l_39703, 0.0), Value((-1.0))}), listed({({ const Value t74209 = l_39703; ({ const Value t74210[] = {Value((-1.0))}; invoke(t74209, NM(54), SITE(46200), t74210, uint32_t(1)); }); }), Value(1.0)})})); t74207.next();) { const Value t74208 = listOf(t74207.now()); Value e_39721 = element(t74208, 0.0); Value n4_39722 = element(t74208, 1.0);
{
const Value t74211 = listOf(e_39721); Value z_39723 = element(t74211, 0.0); Value t_39724 = element(t74211, 1.0); Value f3_39725 = element(t74211, 2.0);
(void)({ Value t74212 = listed({listed({Value((X_39702 - num(w0_39705))), f3_39725, z_39723}), listed({add(Value(X_39702), w0_39705), f3_39725, z_39723}), listed({add(Value(X_39702), w1_39706), t_39724, z_39723}), listed({Value((X_39702 - num(w1_39706))), t_39724, z_39723})}); f4852(t74212, 1.0, listed({Value(0.0), Value(0.2), n4_39722}), put7_39121, V5_39120, len2_39081); });
if (truthy(({ const bool t74213 = less(n4_39722, Value(0.0), 1); !t74213 ? Value(t74213) : get(g_39700, NM(958), SITE(46201)); }))) {
(void)({ Value t74214 = listed({listed({Value((X_39702 - (num(w0_39705) * 0.9))), add(f3_39725, Value(2.5)), add(z_39723, Value(0.4))}), listed({Value((X_39702 + (num(w0_39705) * 0.9))), add(f3_39725, Value(2.5)), add(z_39723, Value(0.4))}), listed({Value((X_39702 + (num(w1_39706) * 0.9))), Value((num(t_39724) - 1.4)), add(z_39723, Value(0.4))}), listed({Value((X_39702 - (num(w1_39706) * 0.9))), Value((num(t_39724) - 1.4)), add(z_39723, Value(0.4))})}); f4852(t74214, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_39121, V5_39120, len2_39081); });
}
}
}
}
}
}
}
if (truthy(get(side7_39068, NM(667), SITE(46202)))) {
{
Value H6_39726 = get(side7_39068, NM(667), SITE(46203)); Value x02_39727 = (truthy(get(H6_39726, NM(718), SITE(46206))) ? ({ const Value t74219 = ({ Value t74218 = made(SHAPE(693), {Value((-28.0)), Value(28.0)}); element(t74218, ({ Value t74216; t74216 = ({ const Value t74217 = get(E2_39069, NM(1489), SITE(46204)); if (t74217.none()) goto L74215; get(t74217, NM(115), SITE(46205)); }); L74215: t74216; })); }); truthy(t74219) ? t74219 : Value(0.0); }) : Value(0.0)); Value z0_39728 = ({ Value t74220 = get(H6_39726, NM(139), SITE(46207)); add(t74220, Value((truthy(get(H6_39726, NM(718), SITE(46208))) ? 20.0 : 0.0))); }); Value R5_39729 = (truthy(get(H6_39726, NM(305), SITE(46209))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_39738 = 0.0;
for (; (e_39738 < 8.0); (e_39738 = (e_39738 + 1.0))) {
{ double g_39739 = 0.0;
for (; (g_39739 < 14.0); (g_39739 = (g_39739 + 1.0))) {
{
Value a2_39740 = ({ double t74223 = e_39738; f4853(t74223, g_39739, R5_39729, x02_39727, H6_39726, z0_39728); }); Value b_39741 = ({ double t74224 = (e_39738 + 1.0); f4853(t74224, g_39739, R5_39729, x02_39727, H6_39726, z0_39728); }); Value c3_39742 = ({ double t74225 = (e_39738 + 1.0); f4853(t74225, (g_39739 + 1.0), R5_39729, x02_39727, H6_39726, z0_39728); }); Value d_39743 = ({ double t74226 = e_39738; f4853(t74226, (g_39739 + 1.0), R5_39729, x02_39727, H6_39726, z0_39728); });
for (Walk t74227(listed({a2_39740, d_39743, c3_39742, a2_39740, c3_39742, b_39741})); t74227.next();) { const Value t74228 = listOf(t74227.now()); Value q2_39744 = element(t74228, 0.0); Value n4_39745 = element(t74228, 1.0);
(void)f4770(q2_39744, f4854(q2_39744, H6_39726, z0_39728, kS_39083, S37_39075, sideY_39084, TT_39077), Value(0.0), Value(0.0), n4_39745, V5_39120, len2_39081);
}
}
} }
} }
if (truthy(get(H6_39726, NM(718), SITE(46210)))) {
{ double e_39746 = 0.0;
for (; (e_39746 < 8.0); (e_39746 = (e_39746 + 1.0))) {
{ double g_39747 = 0.0;
for (; (g_39747 < 14.0); (g_39747 = (g_39747 + 1.0))) {
{
Value i_39749 = ({ double t74231 = e_39746; f4855(t74231, g_39747, x02_39727, H6_39726, z0_39728, R5_39729); }); Value j_39750 = ({ double t74232 = (e_39746 + 1.0); f4855(t74232, g_39747, x02_39727, H6_39726, z0_39728, R5_39729); }); Value k_39751 = ({ double t74233 = (e_39746 + 1.0); f4855(t74233, (g_39747 + 1.0), x02_39727, H6_39726, z0_39728, R5_39729); }); Value l_39752 = ({ double t74234 = e_39746; f4855(t74234, (g_39747 + 1.0), x02_39727, H6_39726, z0_39728, R5_39729); });
for (Walk t74235(listed({i_39749, l_39752, k_39751, i_39749, k_39751, j_39750})); t74235.next();) { const Value t74236 = listOf(t74235.now()); Value q2_39756 = element(t74236, 0.0); Value n4_39757 = element(t74236, 1.0);
(void)f4770(q2_39756, ({ Value t74237 = add(get(H6_39726, NM(139), SITE(46211)), Value(31.0)); f4768(t74237, get(H6_39726, NM(8), SITE(46212)), kS_39083, S37_39075, sideY_39084, TT_39077); }), Value(0.0), Value(0.0), n4_39757, V5_39120, len2_39081);
}
}
} }
} }
}
if (truthy(get(H6_39726, NM(447), SITE(46213)))) {
{
Value l_39758 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_39759 = ({ double t74238 = (num(get(H6_39726, NM(139), SITE(46214))) - 5.0); f4768(Value(t74238), add(get(H6_39726, NM(8), SITE(46215)), Value(4.0)), kS_39083, S37_39075, sideY_39084, TT_39077); });
for (Walk t74239(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t74239.next();) { const Value t74240 = listOf(t74239.now()); Value o_39760 = element(t74240, 0.0); Value n4_39761 = element(t74240, 1.0);
for (Walk t74241(o_39760); t74241.next();) { Value i_39762 = t74241.now();
(void)({ Value t74245 = listed({element(element(l_39758, i_39762), 0.0), ({ Value t74243 = ({ Value t74242 = get(H6_39726, NM(8), SITE(46216)); add(t74242, element(element(l_39758, i_39762), 1.0)); }); add(t74243, Value((num(n4_39761) * 0.3))); }), ({ Value t74244 = get(H6_39726, NM(139), SITE(46217)); add(t74244, element(element(l_39758, i_39762), 2.0)); })}); f4770(t74245, u_39759, Value(0.0), Value(0.0), listed({Value(0.0), n4_39761, Value(0.0)}), V5_39120, len2_39081); });
}
}
}
}
}
}
for (Walk t74246(({ const Value t74248 = get(E2_39069, NM(1856), SITE(46218)); truthy(t74248) ? t74248 : Value(array()); })); t74246.next();) { const Value t74247 = listOf(t74246.now()); Value z_39763 = element(t74247, 0.0); Value x02_39764 = element(t74247, 1.0); Value x12_39765 = element(t74247, 2.0); Value y02_39766 = element(t74247, 3.0); Value y12_39767 = element(t74247, 4.0);
for (Walk t74249(listed({Value(1.0), Value((-1.0))})); t74249.next();) { Value s2_39768 = t74249.now();
{
Value q2_39769 = listed({listed({Value((num(s2_39768) * num(x02_39764))), y02_39766, z_39763}), listed({Value((num(s2_39768) * num(x12_39765))), y02_39766, z_39763}), listed({Value((num(s2_39768) * num(x12_39765))), y12_39767, z_39763}), listed({Value((num(s2_39768) * num(x02_39764))), y12_39767, z_39763})});
for (Walk t74250(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74250.next();) { Value i_39770 = t74250.now();
(void)({ Value t74252 = element(q2_39769, i_39770); Value t74253 = ({ Value t74251 = element(element(q2_39769, i_39770), 0.0); f4769(t74251, element(element(q2_39769, i_39770), 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }); f4770(t74252, t74253, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_39120, len2_39081); });
}
}
}
}
if (truthy(get(E2_39069, NM(459), SITE(46219)))) {
{
Value G17_39771 = get(E2_39069, NM(459), SITE(46220)); Value a2_39772 = ({ const Value t74254 = get(side7_39068, NM(588), SITE(46221)); ({ const Value t74255[] = {Value(function(w4856, "", 2, {}, 2))}; invoke(t74254, NM(470), SITE(46222), t74255, uint32_t(1)); }); }); double N8_39773 = 12.0;
for (Walk t74256(listed({Value(1.0), Value((-1.0))})); t74256.next();) { Value s2_39781 = t74256.now();
{ double e_39782 = 0.0;
for (; (e_39782 < N8_39773); (e_39782 = (e_39782 + 1.0))) {
for (Walk t74258(listed({listed({get(G17_39771, NM(158), SITE(46223)), get(G17_39771, NM(158), SITE(46224)), element(get(G17_39771, NM(7), SITE(46225)), 0.0), element(get(G17_39771, NM(7), SITE(46226)), 1.0), Value(1.0), null}), listed({Value((num(get(G17_39771, NM(158), SITE(46227))) - 7.0)), Value((num(get(G17_39771, NM(158), SITE(46228))) - 7.0)), element(get(G17_39771, NM(7), SITE(46229)), 0.0), element(get(G17_39771, NM(7), SITE(46230)), 1.0), Value(4.0), null}), listed({get(G17_39771, NM(158), SITE(46231)), Value((num(get(G17_39771, NM(158), SITE(46232))) - 7.0)), element(get(G17_39771, NM(7), SITE(46233)), 1.0), element(get(G17_39771, NM(7), SITE(46234)), 1.0), Value(1.0), listed({s2_39781, Value(0.25), Value(0.0)})})})); t74258.next();) { const Value t74259 = listOf(t74258.now()); Value r0_39783 = element(t74259, 0.0); Value r12_39784 = element(t74259, 1.0); Value x02_39785 = element(t74259, 2.0); Value x12_39786 = element(t74259, 3.0); Value k_39787 = element(t74259, 4.0); Value n4_39788 = element(t74259, 5.0);
{
Value q2_39789 = listed({({ double t74260 = e_39782; f4857(t74260, r0_39783, (num(s2_39781) * num(x02_39785)), G17_39771, N8_39773, a2_39772); }), ({ double t74261 = (e_39782 + 1.0); f4857(t74261, r0_39783, (num(s2_39781) * num(x02_39785)), G17_39771, N8_39773, a2_39772); }), ({ double t74262 = (e_39782 + 1.0); f4857(t74262, r12_39784, (num(s2_39781) * num(x12_39786)), G17_39771, N8_39773, a2_39772); }), ({ double t74263 = e_39782; f4857(t74263, r12_39784, (num(s2_39781) * num(x12_39786)), G17_39771, N8_39773, a2_39772); })});
for (Walk t74264(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74264.next();) { Value i_39790 = t74264.now();
(void)({ Value t74266 = element(element(q2_39789, i_39790), 0.0); Value t74267 = listed({Value(0.0), Value(0.0)}); f4770(t74266, t74267, k_39787, Value(0.0), ({ const Value t74265 = n4_39788; truthy(t74265) ? t74265 : element(element(q2_39789, i_39790), 1.0); }), V5_39120, len2_39081); });
}
}
}
} }
}
}
}

if (hang2_39090) {
for (Walk t74268(listed({listed({Value(0.0), note2_39093, wheels2_39095, Value(2.0)}), listed({Value(1.0), notef_39094, wheelsF_39096, Value((num(len2_39081) - 2.0))})})); t74268.next();) { const Value t74269 = listOf(t74268.now()); Value r_39799 = element(t74269, 0.0); Value l_39800 = element(t74269, 1.0); Value ws_39801 = element(t74269, 2.0); Value z_39802 = element(t74269, 3.0);
{
Value y12_39803 = add(element(element(get(E2_39069, NM(1854), SITE(46235)), 0.0), 1.0), Value(1.0)); double in__39804 = num(({ const Value t74270 = global(NM(14), SITE(46236)); ({ Arr* t74271 = array(2); t74271->push(Value((num(w_39079) / 2.0))); spread(t74271, ({ const Value t74272 = ws_39801; ({ const Value t74273[] = {Value(function(w4859, "", 1, {}, 2))}; invoke(t74272, NM(16), SITE(46237), t74273, uint32_t(1)); }); })); const Value t74271r = invoke(t74270, NM(252), SITE(46238), t74271->a, uint32_t(t74271->n)); keep(t74271); t74271r; }); })); double top3_39805 = num(({ const Value t74274 = global(NM(14), SITE(46239)); ({ Arr* t74275 = array(2); t74275->push(Value(0.0)); spread(t74275, ({ const Value t74276 = ws_39801; ({ const Value t74277[] = {Value(function(w4860, "", 1, {}, 2))}; invoke(t74276, NM(16), SITE(46240), t74277, uint32_t(1)); }); })); const Value t74275r = invoke(t74274, NM(251), SITE(46241), t74275->a, uint32_t(t74275->n)); keep(t74275); t74275r; }); }));
(void)f4858(z_39802, (-in__39804), in__39804, Jmax(24.0, (num(y12_39803) * (truthy(r_39799) ? 0.62 : 0.45))), y12_39803, r_39799, put7_39121, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077, V5_39120, len2_39081);
if ((top3_39805 < (num(y12_39803) - 8.0))) {
for (Walk t74278(listed({Value(1.0), Value((-1.0))})); t74278.next();) { Value s2_39808 = t74278.now();
(void)({ double t74279 = (num(s2_39808) * in__39804); f4858(z_39802, t74279, ((num(s2_39808) * num(w_39079)) / 2.0), top3_39805, y12_39803, r_39799, put7_39121, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077, V5_39120, len2_39081); });
}
} else {
for (Walk t74280(l_39800); t74280.next();) { Value q2_39809 = t74280.now();
{
const Value t74281 = listOf(get(q2_39809, NM(113), SITE(46242))); Value a2_39810 = element(t74281, 0.0); Value b_39811 = element(t74281, 1.0); Value d_39812 = element(t74281, 2.0); Value e_39813 = element(t74281, 3.0);
if ((less(b_39811, y12_39803, 0) && less(d_39812, Value(in__39804), 1))) {
for (Walk t74282(listed({Value(1.0), Value((-1.0))})); t74282.next();) { Value s2_39814 = t74282.now();
(void)({ double t74283 = (num(s2_39814) * Jmax(in__39804, (num(a2_39810) - 3.0))); double t74284 = (num(s2_39814) * num(add(d_39812, Value(3.0)))); double t74285 = (num(b_39811) - 3.0); f4858(z_39802, t74283, t74284, t74285, Value(Jmin(num(y12_39803), num(add(e_39813, Value(3.0))))), r_39799, put7_39121, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077, V5_39120, len2_39081); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_39069, NM(664), SITE(46243)))) {
{
double y02_39815 = (num(roof5_39318) - 1.5); double Y12_39816 = (h4_39080 * 1.02); double N8_39817 = std::ceil(((Y12_39816 - y02_39815) * kS_39083)); Value d_39818 = get(({ const Value t74286 = c2_39088; ({ const Value t74287[] = {Value(0.0), Value(0.0), Value(S37_39075), Value(std::ceil(sideY_39084))}; invoke(t74286, NM(592), SITE(46244), t74287, uint32_t(4)); }); }), NM(587), SITE(46245)); Value top3_39819 = Value(array());
double z0_39821 = 1000000000.0; double z1_39822 = (-1.0);
double dz_39823 = 4.0;
(void)({ N8_39817; undefined; });
{ double z_39826 = 0.0;
for (; less(Value(z_39826), len2_39081, 2); (void)(z_39826 = (z_39826 + dz_39823))) {
{
double t_39827 = 0.0;
{ double y_39828 = Jmin(Y12_39816, ((sideY_39084 - 6.0) / kS_39083));
for (; ({ double t74290 = y_39828; less(Value(t74290), add(roof5_39318, Value(5.0)), 1); }); (void)(y_39828 = (y_39828 - 1.5))) {
if (({ double t74291 = z_39826; f4861(t74291, y_39828, d_39818, sideY_39084, kS_39083, S37_39075); })) {
{
(void)(t_39827 = y_39828);
break;
}
}
} }
(void)({ const Value t74292 = top3_39819; ({ const Value t74293[] = {Value(t_39827)}; invoke(t74292, NM(2), SITE(46246), t74293, uint32_t(1)); }); });
if (truthy(t_39827)) {
{
(void)(z0_39821 = ({ double t74294 = z0_39821; Jmin(t74294, z_39826); }));
(void)(z1_39822 = ({ double t74295 = z1_39822; Jmax(t74295, z_39826); }));
}
}
}
} }
if ((z1_39822 >= 0.0)) {
{
Value e_39829 = get(({ const Value t74296 = c2_39088; ({ const Value t74297[] = {Value(0.0), Value(std::floor(sideY_39084)), Value(std::floor(tw_39085)), Value(std::floor(th2_39086))}; invoke(t74296, NM(592), SITE(46247), t74297, uint32_t(4)); }); }), NM(587), SITE(46248)); double W_2_39830 = std::floor(tw_39085);
double X_39831 = 0.0;
{ Value y_39838 = add(roof5_39318, Value(8.0));
for (; less(y_39838, Value(Y12_39816), 0); (void)(y_39838 = add(y_39838, Value(3.0)))) {
{
double py3_39839 = Jround(((th2_39086 - 2.0) - (num(y_39838) * kE_39087)));
if ((py3_39839 < 0.0)) {
break;
}
{ double x_39840 = std::floor((num(w_39079) * 0.54));
for (; ({ double t74300 = x_39840; (t74300 > X_39831); }); (x_39840 = (x_39840 - 1.0))) {
{
double px3_39841 = Jround(((tw_39085 / 2.0) + (x_39840 * kE_39087)));
if (((px3_39841 < W_2_39830) && less(element(e_39829, ((((py3_39839 * W_2_39830) + px3_39841) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_39831 = x_39840);
break;
}
}
}
} }
}
} }
(void)(X_39831 = ({ double t74302 = ({ const double t74301 = X_39831; truthy(t74301) ? t74301 : (num(w_39079) * 0.3); }); Jmin(t74302, (num(w_39079) * 0.5)); }));
double H6_39832 = num(({ const Value t74303 = global(NM(14), SITE(46249)); ({ Arr* t74304 = array(1); spread(t74304, top3_39819); const Value t74304r = invoke(t74303, NM(251), SITE(46250), t74304->a, uint32_t(t74304->n)); keep(t74304); t74304r; }); }));
Box* run9_39833 = box(Value(0.0)); Box* best2_39834 = box(Value(0.0)); Box* end_39835 = box(Value(0.0));
(void)({ const Value t74305 = top3_39819; ({ const Value t74306[] = {Value(function(w4862, "", 2, {roof5_39318, Value(H6_39832), Value(reinterpret_cast<uint64_t>(run9_39833), 0), top3_39819, Value(dz_39823), Value(reinterpret_cast<uint64_t>(best2_39834), 0), Value(reinterpret_cast<uint64_t>(end_39835), 0)}, 2))}; invoke(t74305, NM(21), SITE(46251), t74306, uint32_t(1)); }); });
bool covered2_39836 = less(best2_39834->v, Value(70.0), 1); double wide4_39837 = (num(w_39079) * 0.54);
(void)f4858(Value((z0_39821 + 1.0)), (-wide4_39837), wide4_39837, y02_39815, Value(Y12_39816), Value(0.0), put7_39121, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077, V5_39120, len2_39081);
(void)f4858(Value((z1_39822 - 1.0)), (-wide4_39837), wide4_39837, y02_39815, Value(Y12_39816), Value(1.0), put7_39121, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077, V5_39120, len2_39081);
for (Walk t74307((covered2_39836 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t74307.next();) { Value s2_39844 = t74307.now();
{
double x_39845 = (num(s2_39844) * (X_39831 - 2.0)); Value q2_39846 = listed({listed({Value(x_39845), Value(y02_39815), Value(0.0)}), listed({Value(x_39845), Value(y02_39815), len2_39081}), listed({Value(x_39845), Value(Y12_39816), len2_39081}), listed({Value(x_39845), Value(Y12_39816), Value(0.0)})});
for (Walk t74308(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74308.next();) { Value i_39847 = t74308.now();
(void)({ Value t74311 = element(q2_39846, i_39847); Value t74312 = ({ Value t74309 = element(element(q2_39846, i_39847), 2.0); f4768(t74309, element(element(q2_39846, i_39847), 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); }); f4770(t74311, t74312, Value(0.25), Value(0.0), listed({({ const Value t74310 = s2_39844; truthy(t74310) ? t74310 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_39120, len2_39081); });
}
}
}
if (covered2_39836) {
{ double i_39848 = (({ Value t74314 = end_39835->v; (num(t74314) - (num(best2_39834->v) / dz_39823)); }) + 1.0);
for (; ({ double t74315 = i_39848; less(Value(t74315), end_39835->v, 0); }); (i_39848 = (i_39848 + 1.0))) {
{
Value a2_39849 = element(top3_39819, i_39848); Value b_39850 = element(top3_39819, (i_39848 + 1.0)); Value l_39851 = listed({listed({Value((-X_39831)), a2_39849, Value((i_39848 * dz_39823))}), listed({Value(X_39831), a2_39849, Value((i_39848 * dz_39823))}), listed({Value(X_39831), b_39850, Value(((i_39848 * dz_39823) + dz_39823))}), listed({Value((-X_39831)), a2_39849, Value((i_39848 * dz_39823))}), listed({Value(X_39831), b_39850, Value(((i_39848 * dz_39823) + dz_39823))}), listed({Value((-X_39831)), b_39850, Value(((i_39848 * dz_39823) + dz_39823))})});
for (Walk t74316(l_39851); t74316.next();) { Value p_39852 = t74316.now();
(void)({ Value t74318 = ({ Value t74317 = element(p_39852, 2.0); f4768(t74317, Value((num(element(p_39852, 1.0)) - 2.5)), kS_39083, S37_39075, sideY_39084, TT_39077); }); f4770(p_39852, t74318, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_39120, len2_39081); });
}
}
} }
}
}
}
}
}
Value shine5_39345 = listed({Value((18.0 / S37_39075)), Value(((S37_39075 - 6.0) / TT_39077))}); Value rod3_39346 = listed({Value((32.0 / S37_39075)), Value(((S37_39075 - 6.0) / TT_39077))}); Value out__39347 = Value(function(w4863, "out_", 4, {}, 2)); Value back5_39349 = Value(function(w4867, "back5", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2));
for (Walk t74319(({ const Value t74320 = get(E2_39069, NM(1021), SITE(46252)); truthy(t74320) ? t74320 : Value(array()); })); t74319.next();) { Value g_39870 = t74319.now();
for (Walk t74321((truthy(get(g_39870, NM(764), SITE(46253))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t74321.next();) { Value s2_39871 = t74321.now();
{
Value k_39872 = ({ const Value t74322 = get(g_39870, NM(164), SITE(46254)); !t74322.none() ? t74322 : Value(1.0); }); Value R5_39873 = ({ const Value t74323 = get(g_39870, NM(54), SITE(46255)); ({ const Value t74324[] = {Value(function(w4868, "", 1, {s2_39871}, 2))}; invoke(t74323, NM(16), SITE(46256), t74324, uint32_t(1)); }); });
{ double i_39879 = 0.0;
for (; ({ double t74326 = i_39879; (t74326 < (num(lengthOf(R5_39873, SITE(46257))) - 1.0)); }); (i_39879 = (i_39879 + 1.0))) {
for (Walk t74327(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_39871, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_39871))), Value(0.0), Value(0.0)})})})); t74327.next();) { const Value t74328 = listOf(t74327.now()); Value a2_39880 = element(t74328, 0.0); Value b_39881 = element(t74328, 1.0); Value n4_39882 = element(t74328, 2.0);
{
Value q2_39883 = listed({element(element(R5_39873, i_39879), a2_39880), element(element(R5_39873, i_39879), b_39881), element(element(R5_39873, (i_39879 + 1.0)), b_39881), element(element(R5_39873, (i_39879 + 1.0)), a2_39880)}); double u_39884 = ({ Value t74329 = element(element(q2_39883, 3.0), 2.0); (num(t74329) - num(element(element(q2_39883, 0.0), 2.0))); }); double y_39885 = ({ Value t74330 = element(element(q2_39883, 3.0), 1.0); (num(t74330) - num(element(element(q2_39883, 0.0), 1.0))); });
if (truthy(({ const Value t74331 = get(g_39870, NM(727), SITE(46258)); !truthy(t74331) ? t74331 : Value(!truthy(a2_39880)); }))) {
(void)f4866(q2_39883, Value(0.0), n4_39882, back5_39349, 1.0, out__39347, put7_39121, shine5_39345, V5_39120, len2_39081);
} else {
(void)({ Value t74336 = (truthy(get(g_39870, NM(870), SITE(46259))) ? Value(0.25) : k_39872); Value t74337 = (truthy(get(g_39870, NM(870), SITE(46261))) ? ({ const Value t74332 = n4_39882; ({ const Value t74333[] = {Value(function(w4869, "", 1, {}, 2))}; invoke(t74332, NM(16), SITE(46260), t74333, uint32_t(1)); }); }) : (truthy(element(n4_39882, 2.0)) ? ({ const Value t74334[] = {listed({Value(0.0), Value(((-u_39884) * num(element(n4_39882, 2.0)))), Value((y_39885 * num(element(n4_39882, 2.0))))})}; call(G.norm2_4019, undefined, t74334, uint32_t(1)); }) : n4_39882)); f4866(q2_39883, t74336, t74337, ({ const Value t74335 = get(g_39870, NM(870), SITE(46262)); !truthy(t74335) ? t74335 : Value(function(w4870, "", 0, {rod3_39346}, 2)); }), MISSING, out__39347, put7_39121, shine5_39345, V5_39120, len2_39081); });
}
}
}
} }
(void)({ Value t74341 = ({ const Value t74338 = R5_39873; ({ const Value t74339[] = {Value((-1.0))}; invoke(t74338, NM(54), SITE(46263), t74339, uint32_t(1)); }); }); Value t74342 = (truthy(get(g_39870, NM(870), SITE(46264))) ? Value(0.25) : k_39872); Value t74343 = listed({Value(0.0), Value((truthy(get(g_39870, NM(870), SITE(46265))) ? 0.001 : 1.0)), Value(0.0)}); f4866(t74341, t74342, t74343, ({ const Value t74340 = get(g_39870, NM(870), SITE(46266)); !truthy(t74340) ? t74340 : Value(function(w4871, "", 0, {rod3_39346}, 2)); }), MISSING, out__39347, put7_39121, shine5_39345, V5_39120, len2_39081); });
}
}
}
if ((!truthy(get(E2_39069, NM(664), SITE(46267))) && !truthy(get(side7_39068, NM(305), SITE(46268))))) {
for (Walk t74344(pipes_39097); t74344.next();) { const Value t74345 = listOf(t74344.now()); Value x_39887 = element(t74345, 0.0); Value y_39888 = element(t74345, 1.0); Value r_39889 = element(t74345, 2.0); Value ry_39890 = element(t74345, 3.0); Value both_39891 = element(t74345, 4.0);
for (Walk t74346((truthy(both_39891) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74346.next();) { Value s2_39892 = t74346.now();
{
Value T5_39893 = ({ const Value t74347 = get(E2_39069, NM(110), SITE(46269)); truthy(t74347) ? t74347 : Value(object()); }); double N8_39894 = 14.0; double X_39895 = (num(x_39887) * num(s2_39892)); double yy_39896 = Jmax(num(y_39888), num(add(base10_39317, Value(1.0))));
Value z_39897 = back0_39325;
if (({ Value t74348 = get(T5_39893, NM(139), SITE(46270)); !equal(t74348, ({ 0.0; undefined; })); })) {
(void)(z_39897 = get(T5_39893, NM(139), SITE(46271)));
} else {
{
while ((({ Value t74349 = z_39897; less(t74349, add(back0_39325, Value(60.0)), 0); }) && ({ Value t74350 = f4800(Value(yy_39896), z_39897, W9_39314, E2_39069, len2_39081); less(t74350, Value((std::fabs(num(x_39887)) + (num(r_39889) * 0.6))), 0); }))) {
(void)(z_39897 = add(z_39897, Value(0.5)));
}
Value e_39902 = add(z_39897, Value(24.0));
Value q2_39903 = z_39897;
while ((less(q2_39903, e_39902, 0) && ({ Value t74351 = element(f4780(q2_39903, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319), 1.0); less(t74351, add(y_39888, Value((num(ry_39890) * 0.5))), 1); }))) {
(void)(q2_39903 = add(q2_39903, Value(0.5)));
}
if (less(q2_39903, e_39902, 0)) {
(void)(z_39897 = q2_39903);
}
(void)(z_39897 = Value(({ Value t74353 = z_39897; (num(t74353) - num(({ const Value t74352 = get(T5_39893, NM(581), SITE(46272)); !t74352.none() ? t74352 : Value(2.0); }))); })));
}
}
Value z1_39898 = ({ Value t74355 = z_39897; add(t74355, ({ const Value t74354 = get(T5_39893, NM(59), SITE(46273)); truthy(t74354) ? t74354 : Value(26.0); })); }); bool dark5_39901 = equal(get(T5_39893, NM(164), SITE(46274)), Value(3.0));
{ double t_39908 = 0.0;
for (; (t_39908 < N8_39894); (t_39908 = (t_39908 + 1.0))) {
{
Value n0_39909 = listed({Value(std::cos((((t_39908 / N8_39894) * 2.0) * M_PI))), Value(std::sin((((t_39908 / N8_39894) * 2.0) * M_PI))), Value(0.0)}); Value n12_39910 = listed({Value(std::cos(((((t_39908 + 1.0) / N8_39894) * 2.0) * M_PI))), Value(std::sin(((((t_39908 + 1.0) / N8_39894) * 2.0) * M_PI))), Value(0.0)}); Value a2_39912 = f4873(t_39908, T5_39893, S37_39075, N8_39894, TT_39077); Value b_39913 = f4873((t_39908 + 1.0), T5_39893, S37_39075, N8_39894, TT_39077); Value B13_39914 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t74359 = listed({({ double t74357 = t_39908; f4872(t74357, 1.0, z_39897, X_39895, N8_39894, r_39889, y_39888, ry_39890); }), ({ double t74358 = (t_39908 + 1.0); f4872(t74358, 1.0, z_39897, X_39895, N8_39894, r_39889, y_39888, ry_39890); }), f4872((t_39908 + 1.0), 1.0, z1_39898, X_39895, N8_39894, r_39889, y_39888, ry_39890), f4872(t_39908, 1.0, z1_39898, X_39895, N8_39894, r_39889, y_39888, ry_39890)}); Value t74360 = (dark5_39901 ? null : listed({a2_39912, b_39913, b_39913, a2_39912})); f4874(t74359, t74360, (dark5_39901 ? 3.0 : 0.0), listed({n0_39909, n12_39910, n12_39910, n0_39909}), out__39347, put7_39121, V5_39120, len2_39081); });
(void)({ Value t74365 = listed({({ double t74361 = t_39908; f4872(t74361, 1.0, z_39897, X_39895, N8_39894, r_39889, y_39888, ry_39890); }), ({ double t74362 = (t_39908 + 1.0); f4872(t74362, 1.0, z_39897, X_39895, N8_39894, r_39889, y_39888, ry_39890); }), ({ double t74363 = (t_39908 + 1.0); f4872(t74363, 0.84, z_39897, X_39895, N8_39894, r_39889, y_39888, ry_39890); }), ({ double t74364 = t_39908; f4872(t74364, 0.84, z_39897, X_39895, N8_39894, r_39889, y_39888, ry_39890); })}); Value t74366 = (dark5_39901 ? null : listed({shine5_39345, shine5_39345, shine5_39345, shine5_39345})); f4874(t74365, t74366, (dark5_39901 ? 3.0 : 0.0), listed({B13_39914, B13_39914, B13_39914, B13_39914}), out__39347, put7_39121, V5_39120, len2_39081); });
Value l_39915 = listed({listed({Value(X_39895), y_39888, add(z_39897, Value(0.5))}), ({ double t74367 = t_39908; f4872(t74367, 0.86, add(z_39897, Value(0.5)), X_39895, N8_39894, r_39889, y_39888, ry_39890); }), ({ double t74368 = (t_39908 + 1.0); f4872(t74368, 0.86, add(z_39897, Value(0.5)), X_39895, N8_39894, r_39889, y_39888, ry_39890); })});
for (Walk t74369((truthy(({ const Value t74370[] = {element(l_39915, 0.0), element(l_39915, 1.0), element(l_39915, 2.0), B13_39914}; call(out__39347, undefined, t74370, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t74369.next();) { Value i_39921 = t74369.now();
(void)({ Value t74371 = element(l_39915, i_39921); f4770(t74371, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B13_39914, V5_39120, len2_39081); });
}
}
} }
}
}
}
}
if (truthy(get(E2_39069, NM(1731), SITE(46275)))) {
{
Value M_2_39922 = ({ Obj* t74372 = object(3); t74372->put(NM(4), Value(20.0)); t74372->put(NM(203), Value(13.0)); copyInto(t74372, get(E2_39069, NM(1731), SITE(46276))); Value{t74372}; });
(void)({ const Value t74374 = M_2_39922; Value t74373 = get(t74374, NM(7), SITE(46277)); if (t74373.none()) { t74373 = Value((({ double t74378 = ({ Value t74377 = f4773(Value(({ Value t74375 = get(M_2_39922, NM(8), SITE(46279)); (num(t74375) - (num(get(M_2_39922, NM(203), SITE(46280))) * 0.3)); })), E2_39069); (num(t74377) * num(({ const Value t74376[] = {get(E2_39069, NM(474), SITE(46281)), Value((num(get(M_2_39922, NM(139), SITE(46282))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74376, uint32_t(2)); }))); }); (t74378 + (num(get(M_2_39922, NM(4), SITE(46283))) / 2.0)); }) + 2.0)); set(t74374, NM(7), t74373, SITE(46278)); } t74373; });
double N8_39923 = 14.0; Value own10_39924 = ({ const Value t74379 = get(M_2_39922, NM(160), SITE(46284)); !truthy(t74379) ? t74379 : listed({Value((45.0 / S37_39075)), Value(((S37_39075 - 6.0) / TT_39077))}); }); Value k_39925 = (truthy(own10_39924) ? Value(5.0) : ({ const Value t74380 = get(M_2_39922, NM(164), SITE(46285)); !t74380.none() ? t74380 : Value(1.0); })); Value d_39926 = ({ const Value t74381 = get(M_2_39922, NM(248), SITE(46286)); truthy(t74381) ? t74381 : Value(9.0); }); Value foot8_39927 = ({ const Value t74383 = get(M_2_39922, NM(209), SITE(46287)); !t74383.none() ? t74383 : Value(({ Value t74382 = get(M_2_39922, NM(8), SITE(46288)); (num(t74382) - (num(get(M_2_39922, NM(203), SITE(46289))) * 0.3)); })); }); Value rim4_39928 = Value(function(w4875, "rim4", 3, {Value(N8_39923), M_2_39922}, 2)); double in__39929 = (({ Value t74385 = f4773(foot8_39927, E2_39069); (num(t74385) * num(({ const Value t74384[] = {get(E2_39069, NM(474), SITE(46290)), Value((num(get(M_2_39922, NM(139), SITE(46291))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74384, uint32_t(2)); }))); }) - 3.0);
for (Walk t74386(listed({Value(1.0), Value((-1.0))})); t74386.next();) { Value s2_39938 = t74386.now();
{
Value m4_39939 = Value(function(w4877, "m4", 1, {s2_39938}, 2)); Value L3_39940 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_39926) * 0.35))}), listed({Value(0.86), Value((num(d_39926) * 0.75))}), listed({Value(0.55), d_39926})});
{ double t_39944 = 0.0;
for (; (t_39944 < N8_39923); (t_39944 = (t_39944 + 1.0))) {
{

{ double i_39948 = 0.0;
for (; (i_39948 < 3.0); (i_39948 = (i_39948 + 1.0))) {
{
Value l_39949 = listed({listed({Value(t_39944), Value(i_39948)}), listed({Value((t_39944 + 1.0)), Value(i_39948)}), listed({Value((t_39944 + 1.0)), Value((i_39948 + 1.0))}), listed({Value(t_39944), Value((i_39948 + 1.0))})}); Value q2_39950 = ({ const Value t74389 = l_39949; ({ const Value t74390[] = {Value(function(w4879, "", 1, {m4_39939, rim4_39928, L3_39940, s2_39938}, 2))}; invoke(t74389, NM(16), SITE(46292), t74390, uint32_t(1)); }); }); Value ns_39951 = ({ const Value t74391 = l_39949; ({ const Value t74392[] = {Value(function(w4880, "", 1, {s2_39938, Value(N8_39923)}, 2))}; invoke(t74391, NM(16), SITE(46293), t74392, uint32_t(1)); }); });
for (Walk t74393((truthy(({ const Value t74394[] = {element(q2_39950, 0.0), element(q2_39950, 1.0), element(q2_39950, 2.0), ({ double t74395 = (t_39944 + 0.5); f4878(Value(t74395), Value(i_39948), s2_39938, N8_39923); })}; call(out__39347, undefined, t74394, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74393.next();) { Value e_39956 = t74393.now();
(void)({ Value t74397 = element(q2_39950, e_39956); Value t74398 = (equal(k_39925, Value(5.0)) ? ({ const Value t74396 = own10_39924; truthy(t74396) ? t74396 : shine5_39345; }) : listed({Value(0.0), Value(0.0)})); Value t74399 = (equal(k_39925, Value(5.0)) ? Value(0.0) : k_39925); f4770(t74397, t74398, t74399, Value(0.0), element(ns_39951, e_39956), V5_39120, len2_39081); });
}
}
} }
for (Walk t74400(listed({listed({Value(1.0), Value(0.0), k_39925, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4881, "", 1, {s2_39938, M_2_39922, Value(S37_39075), Value(TT_39077)}, 2))}), listed({Value(0.55), d_39926, k_39925, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t74400.next();) { const Value t74401 = listOf(t74400.now()); Value f3_39958 = element(t74401, 0.0); Value dz_39959 = element(t74401, 1.0); Value kk_39960 = element(t74401, 2.0); Value n4_39961 = element(t74401, 3.0); Value uv_39962 = element(t74401, 4.0);
{
Value q2_39963 = ({ const Value t74404 = listed({listed({get(M_2_39922, NM(7), SITE(46294)), get(M_2_39922, NM(8), SITE(46295)), add(get(M_2_39922, NM(139), SITE(46296)), dz_39959)}), ({ const Value t74402[] = {f3_39958, dz_39959, Value(t_39944)}; call(rim4_39928, undefined, t74402, uint32_t(3)); }), ({ const Value t74403[] = {f3_39958, dz_39959, Value((t_39944 + 1.0))}; call(rim4_39928, undefined, t74403, uint32_t(3)); })}); ({ const Value t74405[] = {m4_39939}; invoke(t74404, NM(16), SITE(46297), t74405, uint32_t(1)); }); }); Value e_39964 = (equal(f3_39958, Value(0.84)) ? null : Value((equal(f3_39958, Value(1.0)) ? 0.0 : 3.0))); Value ns_39965 = listed({n4_39961, (equal(e_39964, null) ? n4_39961 : f4878(Value(t_39944), e_39964, s2_39938, N8_39923)), (equal(e_39964, null) ? n4_39961 : f4878(Value((t_39944 + 1.0)), e_39964, s2_39938, N8_39923))}); Value w3_39966 = (truthy(({ Arr* t74406 = array(2); spread(t74406, q2_39963); t74406->push(n4_39961); const Value t74406r = call(out__39347, undefined, t74406->a, uint32_t(t74406->n)); keep(t74406); t74406r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t74407(w3_39966); t74407.next();) { Value i_39967 = t74407.now();
(void)({ Value t74410 = element(q2_39963, i_39967); Value t74411 = (truthy(uv_39962) ? ({ const Value t74408[] = {element(q2_39963, i_39967)}; call(uv_39962, undefined, t74408, uint32_t(1)); }) : (equal(kk_39960, Value(5.0)) ? ({ const Value t74409 = own10_39924; truthy(t74409) ? t74409 : shine5_39345; }) : listed({Value(0.0), Value(0.0)}))); Value t74412 = (equal(kk_39960, Value(5.0)) ? Value(0.0) : kk_39960); f4770(t74410, t74411, t74412, Value(0.0), element(ns_39965, i_39967), V5_39120, len2_39081); });
}
}
}
}
} }
double x12_39941 = ({ Value t74413 = get(M_2_39922, NM(7), SITE(46298)); (num(t74413) - (num(get(M_2_39922, NM(4), SITE(46299))) * 0.3)); }); Value th__39942 = ({ const Value t74414 = get(M_2_39922, NM(682), SITE(46300)); truthy(t74414) ? t74414 : Value(3.0); });
if ((x12_39941 > in__39929)) {
(void)({ Value t74415 = listed({f4877(listed({Value(in__39929), foot8_39927, add(get(M_2_39922, NM(139), SITE(46301)), Value(1.0))}), s2_39938), f4877(listed({Value(x12_39941), foot8_39927, add(get(M_2_39922, NM(139), SITE(46302)), Value(1.0))}), s2_39938), f4877(listed({Value(x12_39941), add(foot8_39927, th__39942), add(get(M_2_39922, NM(139), SITE(46303)), Value(1.0))}), s2_39938), f4877(listed({Value(in__39929), add(foot8_39927, th__39942), add(get(M_2_39922, NM(139), SITE(46304)), Value(1.0))}), s2_39938)}); Value t74416 = (truthy(own10_39924) ? Value(3.0) : k_39925); f4866(t74415, t74416, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__39347, put7_39121, shine5_39345, V5_39120, len2_39081); });
(void)({ Value t74419 = listed({f4877(listed({Value(in__39929), add(foot8_39927, th__39942), add(get(M_2_39922, NM(139), SITE(46305)), Value(1.0))}), s2_39938), f4877(listed({Value(x12_39941), add(foot8_39927, th__39942), add(get(M_2_39922, NM(139), SITE(46306)), Value(1.0))}), s2_39938), f4877(listed({Value(x12_39941), add(foot8_39927, th__39942), ({ Value t74417 = get(M_2_39922, NM(139), SITE(46307)); add(t74417, Value((num(d_39926) * 0.7))); })}), s2_39938), f4877(listed({Value(in__39929), add(foot8_39927, th__39942), ({ Value t74418 = get(M_2_39922, NM(139), SITE(46308)); add(t74418, Value((num(d_39926) * 0.7))); })}), s2_39938)}); Value t74420 = (truthy(own10_39924) ? Value(3.0) : k_39925); f4866(t74419, t74420, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__39347, put7_39121, shine5_39345, V5_39120, len2_39081); });
(void)({ Value t74425 = listed({f4877(listed({Value(in__39929), foot8_39927, ({ Value t74421 = get(M_2_39922, NM(139), SITE(46309)); add(t74421, Value((num(d_39926) * 0.7))); })}), s2_39938), f4877(listed({Value(x12_39941), foot8_39927, ({ Value t74422 = get(M_2_39922, NM(139), SITE(46310)); add(t74422, Value((num(d_39926) * 0.7))); })}), s2_39938), f4877(listed({Value(x12_39941), add(foot8_39927, th__39942), ({ Value t74423 = get(M_2_39922, NM(139), SITE(46311)); add(t74423, Value((num(d_39926) * 0.7))); })}), s2_39938), f4877(listed({Value(in__39929), add(foot8_39927, th__39942), ({ Value t74424 = get(M_2_39922, NM(139), SITE(46312)); add(t74424, Value((num(d_39926) * 0.7))); })}), s2_39938)}); Value t74426 = (truthy(own10_39924) ? Value(3.0) : k_39925); f4866(t74425, t74426, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__39347, put7_39121, shine5_39345, V5_39120, len2_39081); });
}
}
}
}
}
for (Walk t74427(({ Arr* t74428 = array(2); t74428->push(get(E2_39069, NM(662), SITE(46313))); spread(t74428, ({ const Value t74429 = get(E2_39069, NM(69), SITE(46314)); truthy(t74429) ? t74429 : Value(array()); })); Value{t74428}; })); t74427.next();) { Value g_39968 = t74427.now();
if (truthy(g_39968)) {
{
const Value t74432 = listOf(({ const Value t74430 = get(g_39968, NM(7), SITE(46315)); ({ const Value t74431[] = {Value(function(w4882, "", 1, {side7_39068}, 2))}; invoke(t74430, NM(16), SITE(46316), t74431, uint32_t(1)); }); })); Value z0_39969 = element(t74432, 0.0); Value z1_39970 = element(t74432, 1.0); double X_39971 = (num(get(g_39968, NM(4), SITE(46317))) / 2.0); Value y02_39972 = get(g_39968, NM(8), SITE(46318)); Value y12_39973 = ({ Value t74433 = get(g_39968, NM(8), SITE(46319)); add(t74433, get(g_39968, NM(153), SITE(46320))); }); Value box10_39974 = listed({listed({listed({Value((-X_39971)), y02_39972, z0_39969}), listed({Value(X_39971), y02_39972, z0_39969}), listed({Value(X_39971), y12_39973, z0_39969}), listed({Value((-X_39971)), y12_39973, z0_39969}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_39971)), y12_39973, z0_39969}), listed({Value(X_39971), y12_39973, z0_39969}), listed({Value(X_39971), y12_39973, z1_39970}), listed({Value((-X_39971)), y12_39973, z1_39970}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_39971), y02_39972, z1_39970}), listed({Value((-X_39971)), y02_39972, z1_39970}), listed({Value((-X_39971)), y12_39973, z1_39970}), listed({Value(X_39971), y12_39973, z1_39970}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_39971), y02_39972, z0_39969}), listed({Value(X_39971), y02_39972, z1_39970}), listed({Value(X_39971), y12_39973, z1_39970}), listed({Value(X_39971), y12_39973, z0_39969}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_39971)), y02_39972, z1_39970}), listed({Value((-X_39971)), y02_39972, z0_39969}), listed({Value((-X_39971)), y12_39973, z0_39969}), listed({Value((-X_39971)), y12_39973, z1_39970}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t74434(box10_39974); t74434.next();) { const Value t74435 = listOf(t74434.now()); Value a2_39976 = element(t74435, 0.0); Value b_39977 = element(t74435, 1.0); Value e_39978 = element(t74435, 2.0); Value d_39979 = element(t74435, 3.0); Value nn_39980 = element(t74435, 4.0); Value how_39981 = element(t74435, 5.0);
for (Walk t74436(listed({a2_39976, b_39977, e_39978, a2_39976, e_39978, d_39979})); t74436.next();) { Value p_39982 = t74436.now();
if (({ Value t74437 = get(g_39968, NM(164), SITE(46321)); !equal(t74437, ({ 0.0; undefined; })); })) {
(void)({ Value t74438 = listed({Value(0.0), Value(0.0)}); f4770(p_39982, t74438, get(g_39968, NM(164), SITE(46322)), Value(0.0), nn_39980, V5_39120, len2_39081); });
} else {
(void)({ Value t74441 = (equal(how_39981, Value(1.0)) ? ({ Value t74439 = element(p_39982, 0.0); f4769(t74439, element(p_39982, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }) : (equal(how_39981, Value(2.0)) ? ({ double t74440 = (-num(element(p_39982, 0.0))); f4769(Value(t74440), element(p_39982, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }) : listed({Value(0.0), Value(0.0)}))); double t74442 = ((equal(how_39981, Value(1.0)) || equal(how_39981, Value(2.0))) ? 0.0 : 1.0); f4770(p_39982, t74441, Value(t74442), Value((equal(how_39981, Value(1.0)) ? 1.0 : (equal(how_39981, Value(2.0)) ? 2.0 : 0.0))), nn_39980, V5_39120, len2_39081); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t74444 = ({ const Value t74443 = hood_39099->v; !truthy(t74443) ? t74443 : Hd_39100; }); !truthy(t74444) ? t74444 : liftH_39114; }))) {
{
Value m3_39983 = get(hood_39099->v, NM(265), SITE(46323));
(void)(hood_39099->v = made(SHAPE(694), {Value(((-((num(len2_39081) / 2.0) - num(m3_39983))) / 100.0)), Value((num(get(hood_39099->v, NM(209), SITE(46324))) / 100.0)), ({ const Value t74445 = get(get(E2_39069, NM(1318), SITE(46325)), NM(653), SITE(46326)); !t74445.none() ? t74445 : Value(0.24); }), ({ const Value t74446 = get(get(E2_39069, NM(1318), SITE(46327)), NM(664), SITE(46328)); truthy(t74446) ? t74446 : Value(0.0); }), ({ const Value t74447 = global(NM(175), SITE(46329)); ({ const Value t74448[] = {made(SHAPE(12), {Value(std::floor(((num(m3_39983) - 2.0) / 5.0)))}), Value(function(w4885, "", 2, {Value(reinterpret_cast<uint64_t>(topH_39116), 0), len2_39081, m3_39983, liftH_39114, Ol_39089}, 2))}; invoke(t74447, NM(131), SITE(46330), t74448, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_39099->v)) {
{
double m3_39990 = (num(get(hood_39099->v, NM(265), SITE(46331))) / 100.0); double y02_39991 = f4886(get(hood_39099->v, NM(265), SITE(46332)), len2_39081, Ol_39089);
double a2_39993 = 0.34;
while (((a2_39993 > 0.15) && (f4887(a2_39993, m3_39990, y02_39991, hood_39099, len2_39081, Ol_39089) > 0.37))) {
(void)(a2_39993 = (a2_39993 - 0.02));
}
while (((a2_39993 < 1.3) && (f4887(a2_39993, m3_39990, y02_39991, hood_39099, len2_39081, Ol_39089) < 0.13))) {
(void)(a2_39993 = (a2_39993 + 0.03));
}
(void)(hood_39099->v = made(SHAPE(695), {Value((-((num(len2_39081) / 200.0) - m3_39990))), Value(((y02_39991 + a2_39993) - 0.34))}));
}
}
}
if (truthy(({ Value t74450; t74450 = ({ const Value t74451 = get(E2_39069, NM(1858), SITE(46333)); if (t74451.none()) goto L74449; get(t74451, NM(954), SITE(46334)); }); L74449: t74450; }))) {
(void)(hood_39099->v = made(SHAPE(696), {Value((({ Value t74452 = element(get(get(E2_39069, NM(1858), SITE(46335)), NM(954), SITE(46336)), 0.0); (num(t74452) - (num(len2_39081) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_39069, NM(1858), SITE(46337)), NM(954), SITE(46338)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t74453 = element(get(get(E2_39069, NM(1858), SITE(46339)), NM(954), SITE(46340)), 2.0); truthy(t74453) ? t74453 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t74455; t74455 = ({ const Value t74456 = more8_39073->v; if (t74456.none()) goto L74454; get(t74456, NM(581), SITE(46341)); }); L74454: t74455; }))) {
(void)({ const Value t74457 = more8_39073->v; ({ const Value t74458[] = {made(SHAPE(697), {put7_39121, c2_39088, Value(S37_39075), Value(TT_39077), len2_39081, Value(function(w4888, "top", 1, {Ol_39089, Value(h4_39080), len2_39081}, 2))})}; invoke(t74457, NM(581), SITE(46342), t74458, uint32_t(1)); }); });
}
if (truthy(({ Value t74460; t74460 = ({ const Value t74461 = get(side7_39068, NM(667), SITE(46343)); if (t74461.none()) goto L74459; get(t74461, NM(718), SITE(46344)); }); L74459: t74460; }))) {
{
Value H6_39999 = get(side7_39068, NM(667), SITE(46345));
(void)({ const Value t74462 = c2_39088; invoke(t74462, NM(35), SITE(46346), nullptr, uint32_t(0)); });
(void)({ const Value t74463 = c2_39088; ({ const Value t74464[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t74463, NM(568), SITE(46347), t74464, uint32_t(6)); }); });
(void)({ const Value t74465 = c2_39088; invoke(t74465, NM(180), SITE(46348), nullptr, uint32_t(0)); });
(void)({ const Value t74466 = c2_39088; ({ const Value t74467[] = {Value((num(get(H6_39999, NM(139), SITE(46349))) * kS_39083)), Value(((-num(get(H6_39999, NM(8), SITE(46350)))) * kS_39083)), Value(((truthy(get(H6_39999, NM(305), SITE(46351))) ? 12.0 : 15.0) * kS_39083)), Value(0.0), Value(7.0)}; invoke(t74466, NM(196), SITE(46352), t74467, uint32_t(5)); }); });
(void)({ const Value t74468 = c2_39088; invoke(t74468, NM(317), SITE(46353), nullptr, uint32_t(0)); });
(void)({ const Value t74469 = side7_39068; ({ const Value t74470[] = {c2_39088, Value(kS_39083)}; invoke(t74469, NM(334), SITE(46354), t74470, uint32_t(2)); }); });
(void)({ const Value t74471 = c2_39088; invoke(t74471, NM(40), SITE(46355), nullptr, uint32_t(0)); });
(void)({ const Value t74472 = c2_39088; invoke(t74472, NM(35), SITE(46356), nullptr, uint32_t(0)); });
(void)({ const Value t74473 = c2_39088; ({ const Value t74474[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39083)), Value((sideY_39084 - 3.0))}; invoke(t74473, NM(568), SITE(46357), t74474, uint32_t(6)); }); });
(void)({ const Value t74475 = get(H6_39999, NM(1160), SITE(46358)); set(c2_39088, NM(27), t74475, SITE(46359)); t74475; });
(void)({ const Value t74476 = c2_39088; ({ const Value t74477[] = {Value((num(add(get(H6_39999, NM(139), SITE(46360)), Value(26.0))) * kS_39083)), Value(((-num(add(get(H6_39999, NM(8), SITE(46361)), Value(5.0)))) * kS_39083)), Value((10.0 * kS_39083)), Value((10.0 * kS_39083))}; invoke(t74476, NM(46), SITE(46362), t74477, uint32_t(4)); }); });
(void)({ const Value t74478 = c2_39088; invoke(t74478, NM(40), SITE(46363), nullptr, uint32_t(0)); });
}
}
Value tex2_39122 = ({ const Value t74479 = gl_39067; ({ const Value t74480[] = {Value(S37_39075), Value(TT_39077)}; invoke(t74479, NM(1358), SITE(46364), t74480, uint32_t(2)); }); });
(void)({ const Value t74481 = gl_39067; ({ const Value t74482[] = {tex2_39122, get(c2_39088, NM(1535), SITE(46365))}; invoke(t74481, NM(182), SITE(46366), t74482, uint32_t(2)); }); });

Value tails2_39125 = f4890(note2_39093, 1.0, V5_39120, len2_39081, E2_39069); Value high4_39126 = ({ const Value t74483 = tails2_39125; ({ const Value t74484[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t74483, NM(53), SITE(46367), t74484, uint32_t(1)); }); });
if (truthy(({ const Value t74488 = ({ const Value t74485 = lengthOf(high4_39126, SITE(46368)); !truthy(t74485) ? t74485 : Value(!truthy(get(E2_39069, NM(573), SITE(46369)))); }); !truthy(t74488) ? t74488 : Value(!truthy(({ const Value t74486 = tails2_39125; ({ const Value t74487[] = {Value(function(w4893, "", 1, {}, 2))}; invoke(t74486, NM(56), SITE(46370), t74487, uint32_t(1)); }); }))); }))) {
{
Value o_40029 = ({ const Value t74489 = high4_39126; ({ const Value t74490[] = {Value(function(w4894, "", 2, {}, 2))}; invoke(t74489, NM(470), SITE(46371), t74490, uint32_t(1)); }); }); const Value t74494 = listOf(({ double t74493 = ({ double t74491 = std::fabs(num(get(o_40029, NM(7), SITE(46372)))); (t74491 - Jmin(0.05, (num(get(o_40029, NM(158), SITE(46373))) * 0.5))); }); f4889(t74493, ({ Value t74492 = get(o_40029, NM(8), SITE(46374)); (num(t74492) - (num(get(o_40029, NM(158), SITE(46375))) * 0.45)); }), 1.0, undefined, V5_39120, len2_39081, E2_39069); })); Value x_40030 = element(t74494, 0.0); Value y_40031 = element(t74494, 1.0); Value z_40032 = element(t74494, 2.0);
(void)({ const Value t74495 = tails2_39125; ({ const Value t74496[] = {made(SHAPE(698), {TX(2595), x_40030, y_40031, Value(Jmin(0.05, (num(get(o_40029, NM(158), SITE(46376))) * 0.5))), z_40032})}; invoke(t74495, NM(2), SITE(46377), t74496, uint32_t(1)); }); });
}
}
return made(SHAPE(699), {({ const Value t74497 = gl_39067; ({ const Value t74498[] = {TX(2596), ({ const Value t74499[] = {V5_39120}; construct(global(NM(540), SITE(46378)), t74499, uint32_t(1)); })}; invoke(t74497, NM(1797), SITE(46379), t74498, uint32_t(2)); }); }), tex2_39122, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_39081) / 100.0)), Value((num(w_39079) / 100.0)), Value((h4_39080 / 100.0)), Value(!!truthy(get(E2_39069, NM(573), SITE(46380)))), Value((num(({ const Value t74505 = ({ const Value t74504 = get(E2_39069, NM(573), SITE(46381)); !truthy(t74504) ? t74504 : ({ Value t74503 = G.LONG_860; element(t74503, ({ Value t74501; t74501 = ({ const Value t74502 = more8_39073->v; if (t74502.none()) goto L74500; get(t74502, NM(1855), SITE(46382)); }); L74500: t74501; })); }); }); truthy(t74505) ? t74505 : Value(0.0); })) / 100.0)), hood_39099->v, lid6_39115, ({ const Value t74506 = body3_39070; ({ const Value t74507[] = {Value(function(w4895, "", 1, {}, 2))}; invoke(t74506, NM(16), SITE(46383), t74507, uint32_t(1)); }); }), ({ const Value t74509 = ({ const Value t74508 = trim_39071->v; truthy(t74508) ? t74508 : body3_39070; }); ({ const Value t74510[] = {Value(function(w4896, "", 1, {}, 2))}; invoke(t74509, NM(16), SITE(46384), t74510, uint32_t(1)); }); }), tails2_39125, f4890(notef_39094, (-1.0), V5_39120, len2_39081, E2_39069), ({ const Value t74511 = get(side7_39068, NM(588), SITE(46385)); ({ const Value t74512[] = {Value(function(w4897, "", 1, {len2_39081}, 2))}; invoke(t74511, NM(16), SITE(46386), t74512, uint32_t(1)); }); }), feet4_39092, Value(function(w4898, "free", 0, {gl_39067, tex2_39122}, 2))});
}
// function 119597
Value w4864(const Call& c) { (void)c;   const Value a2_39853 = c.fn->held_()[0];  Value v_39859 = c[0]; Value i_39860 = c[1]; 
return Value((num(v_39859) - num(element(a2_39853, i_39860))));
}
// tail2 121923
Value f4933(Value P15_40180, double top3_40181, Value o_40182) { Globals& G = *now_; if (missing(o_40182)) o_40182 = Value(object()); 
Value fr_40183 = ({ const Value t75628[] = {Value((-num(({ const Value t75629 = get(o_40182, NM(4), SITE(46902)); !t75629.none() ? t75629 : Value(124.0); })))), Value((top3_40181 - 16.0)), ({ const Value t75630 = get(o_40182, NM(4), SITE(46903)); !t75630.none() ? t75630 : Value(124.0); }), Value(top3_40181), Value(2.0)}; call(G.bx2_4025, undefined, t75628, uint32_t(5)); }); double y_40184 = (top3_40181 - 34.0);
(void)({ const Value t75631 = P15_40180; ({ const Value t75632[] = {({ const Value t75633[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_40181 - 16.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75633, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75631, NM(127), SITE(46904), t75632, uint32_t(2)); }); });
(void)({ const Value t75634 = P15_40180; ({ const Value t75635[] = {({ const Value t75636[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_40181 - 16.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75636, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75634, NM(570), SITE(46905), t75635, uint32_t(4)); }); });
(void)({ const Value t75637 = P15_40180; ({ const Value t75638[] = {({ const Value t75639[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_40181 - 14.0))}; call(G.bx2_4025, undefined, t75639, uint32_t(4)); }), TX(2581)}; invoke(t75637, NM(127), SITE(46906), t75638, uint32_t(2)); }); });
(void)({ const Value t75640 = P15_40180; ({ const Value t75641[] = {fr_40183, TX(2581)}; invoke(t75640, NM(202), SITE(46907), t75641, uint32_t(2)); }); });
(void)({ const Value t75642 = P15_40180; ({ const Value t75643[] = {fr_40183, Value((top3_40181 - 16.0)), Value(top3_40181), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75642, NM(266), SITE(46908), t75643, uint32_t(4)); }); });
(void)({ const Value t75644 = P15_40180; ({ const Value t75645[] = {({ const Value t75646[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx2_4025, undefined, t75646, uint32_t(5)); }), TX(2603)}; invoke(t75644, NM(202), SITE(46909), t75645, uint32_t(2)); }); });
(void)({ const Value t75647 = P15_40180; ({ const Value t75648[] = {({ const Value t75649[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx2_4025, undefined, t75649, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t75647, NM(266), SITE(46910), t75648, uint32_t(4)); }); });
if (!equal(get(o_40182, NM(1195), SITE(46911)), Value(0.0))) {
{ double x_40185 = 4.0;
for (; (x_40185 < 110.0); (void)(x_40185 = (x_40185 + 26.0))) {
(void)({ const Value t75651 = P15_40180; ({ const Value t75652[] = {({ const Value t75653[] = {listed({Value(x_40185), Value(43.0)}), listed({Value((x_40185 + 12.0)), Value(43.0)}), listed({Value((x_40185 + 18.0)), Value(54.0)}), listed({Value((x_40185 + 6.0)), Value(54.0)})}; call(G.pp_4024, undefined, t75653, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t75651, NM(127), SITE(46912), t75652, uint32_t(3)); }); });
} }
}
(void)({ const Value t75654 = P15_40180; ({ const Value t75655[] = {({ const Value t75656[] = {Value(76.0), Value((y_40184 - 1.0)), Value(123.0), Value((y_40184 + 15.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75656, uint32_t(5)); }), TX(2581)}; invoke(t75654, NM(127), SITE(46913), t75655, uint32_t(2)); }); });
(void)({ const Value t75657[] = {P15_40180, listed({listed({Value(79.0), Value((y_40184 + 1.0))}), listed({Value(121.0), Value((y_40184 + 1.0))}), listed({Value(121.0), Value((y_40184 + 13.0))}), listed({Value(79.0), Value((y_40184 + 13.0))})}), TX(2604), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t75657, uint32_t(6)); });
(void)({ const Value t75658 = P15_40180; ({ const Value t75659[] = {({ const Value t75660[] = {listed({Value(108.0), Value((y_40184 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_40184 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_40184 - 1.0)), Value(1.0)})}; call(G.pp_4024, undefined, t75660, uint32_t(3)); }), TX(46)}; invoke(t75658, NM(127), SITE(46914), t75659, uint32_t(2)); }); });
(void)({ const Value t75661[] = {P15_40180, Value((y_40184 + 7.0)), ({ const Value t75662 = get(o_40182, NM(631), SITE(46915)); truthy(t75662) ? t75662 : TX(2597); }), ({ const Value t75663 = get(o_40182, NM(1881), SITE(46916)); !t75663.none() ? t75663 : Value((-44.0)); })}; call(G.plate5_7256, undefined, t75661, uint32_t(4)); });
(void)({ const Value t75664 = P15_40180; ({ const Value t75665[] = {({ const Value t75666[] = {Value(18.0), Value(y_40184), Value(46.0), Value((y_40184 + 14.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75666, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t75664, NM(202), SITE(46917), t75665, uint32_t(3)); }); });
return undefined;
}
// stack2 122174
Value f4940(Value P15_40207, double o_40208) { Globals& G = *now_; if (missing(o_40208)) o_40208 = 0.0; 
(void)({ const Value t75705 = P15_40207; ({ const Value t75706[] = {({ const Value t75707[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx2_4025, undefined, t75707, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t75705, NM(202), SITE(46939), t75706, uint32_t(2)); }); });
Value R5_40209 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t75708 = R5_40209; ({ const Value t75709[] = {Value(function(w4941, "", 2, {Value(o_40208), P15_40207}, 2))}; invoke(t75708, NM(21), SITE(46940), t75709, uint32_t(1)); }); });
return undefined;
}
// function 137571
Value w4990(const Call& c) { (void)c;      
return Value(1.0);
}
// function 148357
Value w5107(const Call& c) { (void)c;     Value g2_41470 = c[0]; 
return lengthOf(get(g2_41470, NM(1431), SITE(48622)), SITE(48623));
}
// studio 148478
Value f5112(Value x_41478, Value i_41479, double X_41480, double Y_41481, double k_41482, Value w_41483, double d_41484, Value opt_41485, Value floor9_41486) { Globals& G = *now_; 
Value a2_41487 = element(G.ART_971, i_41479); double m3_41488 = (X_41480 + ((num(({ Value t78445 = get(a2_41487, NM(716), SITE(48633)); add(t78445, get(a2_41487, NM(665), SITE(48634))); })) / 2.0) * k_41482)); double L3_41489 = (num(lengthOf(a2_41487, SITE(48635))) * k_41482); double H6_41490 = (num(get(a2_41487, NM(42), SITE(48636))) * k_41482);
(void)({ const Value t78446 = x_41478; invoke(t78446, NM(35), SITE(48637), nullptr, uint32_t(0)); });
(void)({ const Value t78447 = x_41478; invoke(t78447, NM(180), SITE(48638), nullptr, uint32_t(0)); });
(void)({ const Value t78448 = x_41478; ({ const Value t78449[] = {Value(0.0), Value(0.0), w_41483, Value((Y_41481 - 5.0))}; invoke(t78448, NM(245), SITE(48639), t78449, uint32_t(4)); }); });
(void)({ const Value t78450 = x_41478; invoke(t78450, NM(317), SITE(48640), nullptr, uint32_t(0)); });
(void)f5113(m3_41488, (Y_41481 - (H6_41490 * 0.62)), (L3_41489 * 0.74), (H6_41490 * 1.25), listed({listed({Value(0.0), TX(2785)}), listed({Value(0.45), TX(2786)}), listed({Value(1.0), TX(2787)})}), x_41478);
(void)({ const Value t78451 = x_41478; invoke(t78451, NM(40), SITE(48641), nullptr, uint32_t(0)); });
(void)({ const Value t78452 = x_41478; invoke(t78452, NM(35), SITE(48642), nullptr, uint32_t(0)); });
(void)({ const Value t78453 = x_41478; invoke(t78453, NM(180), SITE(48643), nullptr, uint32_t(0)); });
(void)({ const Value t78454 = x_41478; ({ const Value t78455[] = {Value(0.0), Value((Y_41481 - 5.0)), w_41483, add(floor9_41486, Value(5.0))}; invoke(t78454, NM(245), SITE(48644), t78455, uint32_t(4)); }); });
(void)({ const Value t78456 = x_41478; invoke(t78456, NM(317), SITE(48645), nullptr, uint32_t(0)); });
(void)({ double t78457 = (num(floor9_41486) * 1.05); f5113(m3_41488, (Y_41481 - 5.0), (L3_41489 * 0.72), t78457, listed({listed({Value(0.0), TX(2788)}), listed({Value(0.5), TX(2789)}), listed({Value(1.0), TX(2787)})}), x_41478); });
(void)({ const Value t78458 = x_41478; invoke(t78458, NM(40), SITE(48646), nullptr, uint32_t(0)); });
Value c2_41492 = ({ const Value t78459 = global(NM(5), SITE(48647)); ({ const Value t78460[] = {TX(19)}; invoke(t78459, NM(41), SITE(48648), t78460, uint32_t(1)); }); });
(void)({ const double t78461 = Jround((num(w_41483) * d_41484)); set(c2_41492, NM(29), Value(t78461), SITE(48649)); t78461; });
(void)({ const double t78462 = Jround((num(floor9_41486) * d_41484)); set(c2_41492, NM(42), Value(t78462), SITE(48650)); t78462; });
Value r_41493 = ({ const Value t78463 = c2_41492; ({ const Value t78464[] = {TX(20)}; invoke(t78463, NM(43), SITE(48651), t78464, uint32_t(1)); }); });
(void)({ const Value t78465 = r_41493; ({ const Value t78466[] = {Value(d_41484), Value(d_41484)}; invoke(t78465, NM(176), SITE(48652), t78466, uint32_t(2)); }); });
(void)({ const Value t78467 = r_41493; invoke(t78467, NM(35), SITE(48653), nullptr, uint32_t(0)); });
(void)({ const Value t78468 = r_41493; ({ const Value t78469[] = {Value(1.0), Value((-1.0))}; invoke(t78468, NM(176), SITE(48654), t78469, uint32_t(2)); }); });
(void)f626(r_41493, i_41479, Value(X_41480), Value(0.0), Value(k_41482), opt_41485);
(void)({ const Value t78470 = r_41493; invoke(t78470, NM(40), SITE(48655), nullptr, uint32_t(0)); });
(void)({ const Value t78471 = TX(1949); set(r_41493, NM(238), t78471, SITE(48656)); t78471; });
Value g_41494 = ({ const Value t78472 = r_41493; ({ const Value t78473[] = {Value(0.0), Value(0.0), Value(0.0), floor9_41486}; invoke(t78472, NM(295), SITE(48657), t78473, uint32_t(4)); }); });
(void)({ const Value t78474 = g_41494; ({ const Value t78475[] = {Value(0.0), TX(2790)}; invoke(t78474, NM(45), SITE(48658), t78475, uint32_t(2)); }); });
(void)({ const Value t78476 = g_41494; ({ const Value t78477[] = {Value(0.45), TX(2791)}; invoke(t78476, NM(45), SITE(48659), t78477, uint32_t(2)); }); });
(void)({ const Value t78478 = g_41494; ({ const Value t78479[] = {Value(0.85), TX(382)}; invoke(t78478, NM(45), SITE(48660), t78479, uint32_t(2)); }); });
(void)({ const Value t78480 = g_41494; set(r_41493, NM(27), t78480, SITE(48661)); t78480; });
(void)({ const Value t78481 = r_41493; ({ const Value t78482[] = {Value(0.0), Value(0.0), w_41483, floor9_41486}; invoke(t78481, NM(46), SITE(48662), t78482, uint32_t(4)); }); });
(void)({ const Value t78483 = x_41478; ({ const Value t78484[] = {c2_41492, Value(0.0), Value(Y_41481), w_41483, floor9_41486}; invoke(t78483, NM(47), SITE(48663), t78484, uint32_t(5)); }); });
(void)f5113(m3_41488, (Y_41481 + 0.5), (L3_41489 * 0.52), Jmax(3.0, (k_41482 * 0.1)), listed({listed({Value(0.0), TX(2792)}), listed({Value(0.75), TX(440)}), listed({Value(1.0), TX(382)})}), x_41478);
for (Walk t78485(get(a2_41487, NM(588), SITE(48664))); t78485.next();) { Value q2_41503 = t78485.now();
(void)({ double t78486 = (X_41480 + (num(get(q2_41503, NM(7), SITE(48665))) * k_41482)); double t78487 = ((num(get(q2_41503, NM(158), SITE(48666))) * k_41482) * 0.7); f5113(t78486, (Y_41481 + 0.5), t78487, 2.6, listed({listed({Value(0.0), TX(2793)}), listed({Value(1.0), TX(382)})}), x_41478); });
}
return undefined;
}
// ok 158651
Value w5267(const Call& c) { (void)c;   Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42156 = c[0]; 
return f5270(s2_42156, own9_41791, stamp3_41790);
}
// function 158741
Value w5275(const Call& c) { (void)c;   const Value keep4_42169 = c.fn->held_()[0]; Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_42167 = c.fn->held_()[2]; const Value at15_42168 = c.fn->held_()[3];  Value x_42170 = c[0]; 
return made(SHAPE(775), {(truthy(({ const bool t79916 = equal(get(x_42170, NM(50), SITE(49937)), TX(60)); !t79916 ? Value(t79916) : keep4_42169; })) ? get(get(x_42170, NM(673), SITE(49934)), NM(65), SITE(49935)) : get(x_42170, NM(65), SITE(49936))), get(x_42170, NM(39), SITE(49938)), (truthy(({ const Value t79926 = ({ const bool t79925 = equal(get(x_42170, NM(50), SITE(49951)), TX(60)); !t79925 ? Value(t79925) : keep4_42169; }); !truthy(t79926) ? t79926 : Value(!truthy(get(get(x_42170, NM(673), SITE(49952)), NM(2036), SITE(49953)))); })) ? TX(2) : ({ const Value t79923 = ({ const Value t79921 = listed({(truthy(get((truthy(({ const bool t79919 = equal(get(x_42170, NM(50), SITE(49943)), TX(60)); !t79919 ? Value(t79919) : keep4_42169; })) ? get(x_42170, NM(673), SITE(49942)) : x_42170), NM(508), SITE(49944))) ? ({ const Value t79917[] = {get((truthy(({ const bool t79918 = equal(get(x_42170, NM(50), SITE(49940)), TX(60)); !t79918 ? Value(t79918) : keep4_42169; })) ? get(x_42170, NM(673), SITE(49939)) : x_42170), NM(508), SITE(49941))}; call(money2_41810->v, undefined, t79917, uint32_t(1)); }) : TX(2)), f5273(get((truthy(({ const bool t79920 = equal(get(x_42170, NM(50), SITE(49946)), TX(60)); !t79920 ? Value(t79920) : keep4_42169; })) ? get(x_42170, NM(673), SITE(49945)) : x_42170), NM(2036), SITE(49947)))}); ({ const Value t79922[] = {global(NM(531), SITE(49948))}; invoke(t79921, NM(53), SITE(49949), t79922, uint32_t(1)); }); }); ({ const Value t79924[] = {TX(2753)}; invoke(t79923, NM(17), SITE(49950), t79924, uint32_t(1)); }); })), ({ const Value t79927 = done2_42167; ({ const Value t79928[] = {get(x_42170, NM(50), SITE(49954))}; invoke(t79927, NM(306), SITE(49955), t79928, uint32_t(1)); }); }), Value(equal(get(x_42170, NM(50), SITE(49956)), at15_42168))});
}
// function 159914
Value w5303(const Call& c) { (void)c;   const Value q2_42270 = c.fn->held_()[0];  Value k2_42279 = c[0]; 
return Value(!truthy(({ const Value t80147 = q2_42270; ({ const Value t80148[] = {k2_42279}; invoke(t80147, NM(306), SITE(50159), t80148, uint32_t(1)); }); })));
}
// phorn 160578
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42499 = c.fn->held_()[0];   
return (truthy(get(({ const Value t80812[] = {get(car3_42499, NM(939), SITE(50734))}; call(G.hornAt_5186, undefined, t80812, uint32_t(1)); }), NM(2146), SITE(50735))) ? glue({TX(3162)}) : glue({TX(3163)}));
}
// callAfter 162187
Value f5476(Value a2_42868, Value b_42869) { 

if (({ Value t82088 = f5477(b_42869); less(t82088, f5477(a2_42868), 1); })) {
return TX(3400);
}
if (truthy(({ const bool t82090 = (less(get(b_42869, NM(1966), SITE(51947)), Value(0.0), 0) && less(get(a2_42868, NM(1966), SITE(51948)), Value(0.0), 3)); t82090 ? Value(t82090) : ({ const Value t82089 = get(get(b_42869, NM(2006), SITE(51949)), NM(2010), SITE(51950)); !truthy(t82089) ? t82089 : Value(!truthy(get(get(a2_42868, NM(2006), SITE(51951)), NM(2010), SITE(51952)))); }); }))) {
return TX(3401);
}
if (truthy(({ const Value t82093 = ({ const Value t82092 = ({ const Value t82091 = get(a2_42868, NM(2113), SITE(51953)); !truthy(t82091) ? t82091 : Value(equal(get(get(a2_42868, NM(2113), SITE(51954)), NM(1820), SITE(51955)), TX(840))); }); !truthy(t82092) ? t82092 : f5478(b_42869); }); !truthy(t82093) ? t82093 : Value(less(get(get(b_42869, NM(2113), SITE(51956)), NM(2086), SITE(51957)), Value(1.0), 1)); }))) {
return TX(3402);
}

if ((({ Value t82094 = f5479(b_42869); less(t82094, f5479(a2_42868), 1); }) && !equal(({ Value t82096; t82096 = ({ const Value t82097 = get(b_42869, NM(2113), SITE(51958)); if (t82097.none()) goto L82095; get(t82097, NM(57), SITE(51959)); }); L82095: t82096; }), TX(3299)))) {
return TX(3403);
}
return null;
}
// upgrade 162875
Value f5531(Value s2_43090) { Globals& G = *now_; 
if (({ Value t83210 = ({ Value t83208; t83208 = ({ const Value t83209 = s2_43090; if (t83209.none()) goto L83207; get(t83209, NM(188), SITE(53132)); }); L83207: t83208; }); equal(t83210, Value(G.VERSION_5052)); })) {
return s2_43090;
}
if (!equal(({ Value t83212; t83212 = ({ const Value t83213 = s2_43090; if (t83213.none()) goto L83211; get(t83213, NM(188), SITE(53133)); }); L83211: t83212; }), Value(1.0))) {
return null;
}
(void)(s2_43090 = ({ const Value t83214[] = {s2_43090}; call(global(NM(2053), SITE(53134)), undefined, t83214, uint32_t(1)); }));
(void)({ const double t83215 = 2.0; set(s2_43090, NM(188), Value(t83215), SITE(53135)); t83215; });
(void)({ Value t83217 = s2_43090; ({ const Value t83216 = Value(array()); set(t83217, NM(439), t83216, SITE(53136)); t83216; }); });
(void)({ const Value t83219 = s2_43090; Value t83218 = get(t83219, NM(1486), SITE(53137)); if (!truthy(t83218)) { t83218 = TX(36); set(t83219, NM(1486), t83218, SITE(53138)); } t83218; });
Value car3_43091 = Value(function(w5532, "car3", 1, {}, 2));
(void)({ const Value t83220 = get(s2_43090, NM(1431), SITE(53139)); ({ const Value t83221[] = {car3_43091}; invoke(t83220, NM(21), SITE(53140), t83221, uint32_t(1)); }); });
(void)({ const Value t83222 = get(s2_43090, NM(1793), SITE(53141)); ({ const Value t83223[] = {Value(function(w5533, "", 1, {car3_43091}, 2))}; invoke(t83222, NM(21), SITE(53142), t83223, uint32_t(1)); }); });
return s2_43090;
}
// function 162915
Value w5540(const Call& c) { (void)c;     Value x_43122 = c[0]; 
return Value(!truthy(get(x_43122, NM(706), SITE(53305))));
}
// function 162915
Value w5541(const Call& c) { (void)c;     Value x_43123 = c[0]; 
return ({ const Value t83419 = ({ Value t83415; t83415 = ({ const Value t83416 = get(x_43123, NM(1968), SITE(53306)); if (t83416.none()) goto L83414; lengthOf(t83416, SITE(53307)); }); L83414: t83415; }); !truthy(t83419) ? t83419 : ({ const Value t83417 = regex(TX(3727), ""); ({ const Value t83418[] = {get(x_43123, NM(706), SITE(53308))}; invoke(t83417, NM(231), SITE(53309), t83418, uint32_t(1)); }); }); });
}
// hang2 165285
Value f5731(Value id_43801, Value f3_43802, Value p_43752, Value X_43747, Value B13_43751, Value k_43746, Value P15_43744) { 
Value q3_43803 = f5730(id_43801, P15_43744);
if (truthy(q3_43803)) {
(void)({ const Value t84874 = p_43752; ({ const Value t84875[] = {({ const Value t84876[] = {get(q3_43803, NM(7), SITE(54263))}; call(X_43747, undefined, t84876, uint32_t(1)); }), Value((num(B13_43751) - (num(get(q3_43803, NM(8), SITE(54264))) * num(k_43746)))), f3_43802}; invoke(t84874, NM(54), SITE(54265), t84875, uint32_t(3)); }); });
}
return undefined;
}
// function 165378
Value w5744(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43837 = c[0]; 
(void)({ const Value t85019 = p2_43837; ({ const Value t85020[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4100)}; invoke(t85019, NM(158), SITE(54332), t85020, uint32_t(5)); }); });
(void)({ const Value t85021 = G.HAM_5437; ({ const Value t85022[] = {Value(function(w5745, "", 2, {p2_43837}, 2))}; invoke(t85021, NM(21), SITE(54333), t85022, uint32_t(1)); }); });
return undefined;
}
// function 166351
Value w5831(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44140 = c[0]; 
(void)({ const Value t85903 = p2_44140; ({ const Value t85904[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t85903, NM(341), SITE(54776), t85904, uint32_t(3)); }); });
(void)({ const Value t85905 = p2_44140; ({ const Value t85906[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t85907[] = {TX(4234)}; call(dim15_44032, undefined, t85907, uint32_t(1)); }), G.INK12_5472, Value(0.03)}; invoke(t85905, NM(158), SITE(54777), t85906, uint32_t(7)); }); });
(void)({ const Value t85908 = p2_44140; ({ const Value t85909[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t85910[] = {TX(4235)}; call(dim15_44032, undefined, t85910, uint32_t(1)); }), G.INK12_5472, Value(0.02)}; invoke(t85908, NM(158), SITE(54778), t85909, uint32_t(7)); }); });
(void)({ const Value t85911 = p2_44140; ({ const Value t85912[] = {TX(4236), Value(0.26), Value(0.1), Value(0.07), ({ const Value t85913[] = {TX(4235)}; call(dim15_44032, undefined, t85913, uint32_t(1)); })}; invoke(t85911, NM(153), SITE(54779), t85912, uint32_t(5)); }); });
return undefined;
}
// pads 168924
Value f6127(Value c2_45086) { Globals& G = *now_; 
Value w_45087 = get(get(c2_45086, NM(452), SITE(56103)), NM(387), SITE(56104)); Value cx_45088 = ({ Value t88082 = get(w_45087, NM(7), SITE(56105)); add(t88082, Value((equal(get(get(c2_45086, NM(452), SITE(56106)), NM(57), SITE(56107)), TX(1555)) ? 0.1 : (-0.06)))); }); Value cy_45089 = add(get(w_45087, NM(158), SITE(56108)), Value(0.1)); Value mx_45090 = add(({ Value t88083 = get(w_45087, NM(7), SITE(56109)); add(t88083, get(w_45087, NM(158), SITE(56110))); }), Value(0.26));
return made(SHAPE(891), {TX(4155), listed({Value((num(get(w_45087, NM(7), SITE(56111))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_45086, NM(696), SITE(56112)), TX(4155)})}), ({ Arr* t88084 = array(3); spread(t88084, ({ const Value t88085[] = {({ const Value t88086[] = {Value(0.02), Value(0.7)}; call(G.backs2_5379, undefined, t88086, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88085, uint32_t(2)); })); t88084->push(listed({Value(1.72), TX(4567)})); spread(t88084, ({ const Value t88087[] = {({ const Value t88088[] = {Value(3.12), Value(3.9)}; call(G.backs2_5379, undefined, t88088, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88087, uint32_t(2)); })); Value{t88084}; }), Value(function(w6128, "at", 1, {cx_45088, cy_45089, c2_45086, mx_45090}, 0))});
}
// at 169087
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45244 = c.fn->held_()[0]; const double mx_45251 = num(c.fn->held_()[1]); const double F7_45248 = num(c.fn->held_()[2]); const double y02_45250 = num(c.fn->held_()[3]); const double X_45249 = num(c.fn->held_()[4]); const Value HITS_45252 = c.fn->held_()[5]; const double up6_45247 = num(c.fn->held_()[6]); const bool lift6_45246 = truthy(c.fn->held_()[7]);  Value t_45253 = c[0]; 
Value down5_45254 = ({ const Value t88361[] = {t_45253, Value(0.75), Value(1.3)}; call(G.S21_5601, undefined, t88361, uint32_t(3)); }); Value u_45255 = ({ const Value t88362[] = {t_45253, Value(1.8), Value(2.7)}; call(G.S21_5601, undefined, t88362, uint32_t(3)); }); Value m3_45256 = ({ Value t88363 = get(c2_45244, NM(696), SITE(56251)); Value t88364 = listed({listed({Value(0.0), Value(mx_45251), TX(358), made(SHAPE(140), {TX(4008)})}), listed({Value(0.75), Value(mx_45251), TX(4152)}), listed({Value(1.7), Value(mx_45251), TX(358)}), listed({Value(2.8), Value(mx_45251), TX(358), made(SHAPE(140), {TX(4002)})})}); f5679(t_45253, t88363, t88364, made(SHAPE(1011), {Value((-1.0)), Value(F7_45248)})); }); Value y_45257 = (less(t_45253, Value(1.7), 0) ? ({ const Value t88365[] = {Value(y02_45250), Value((F7_45248 + 0.02)), Value(Jpow(num(({ const Value t88366[] = {Value(((num(t_45253) - 0.75) / 0.53))}; call(G.clamp42_5598, undefined, t88366, uint32_t(1)); })), 2.0))}; call(G.mix27_5597, undefined, t88365, uint32_t(3)); }) : ({ const Value t88367[] = {Value((F7_45248 + 1.0)), Value(y02_45250), u_45255}; call(G.mix27_5597, undefined, t88367, uint32_t(3)); }));
if (truthy(({ const Value t88368[] = {t_45253, Value(1.7), Value(2.8)}; call(G.on8_5602, undefined, t88368, uint32_t(3)); }))) {
(void)({ Value t88369 = add(y_45257, Value(0.06)); f5680(m3_45256, Value((X_45249 + 0.35)), t88369, made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45253, Value(0.75), 0)) {
(void)f5680(m3_45256, Value((X_45249 + 0.4)), Value((Jmin((y02_45250 - 0.02), (F7_45248 + 1.86)) - num(({ const Value t88370[] = {t_45253, HITS_45252, Value(0.16)}; call(G.blow2_5382, undefined, t88370, uint32_t(3)); })))), undefined);
} else {
if (less(t_45253, Value(2.8), 1)) {
(void)f5680(m3_45256, Value((X_45249 + 0.4)), Value((Jmin((y02_45250 + 0.05), (F7_45248 + 1.9)) + (0.035 * num(({ const Value t88371[] = {t_45253, Value(2.82)}; call(G.swing2_5378, undefined, t88371, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45247)}), Value(up6_45247), Value(!lift6_45246), listed({m3_45256}), listed({Value(function(w6174, "", 1, {t_45253, Value(X_45249), y_45257, down5_45254, HITS_45252, Value(F7_45248)}, 2))})});
}
// function 169159
Value w6192(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45305 = c.fn->held_()[0]; const double y_45306 = num(c.fn->held_()[1]); const Value t_45308 = c.fn->held_()[2]; const bool w_45311 = truthy(c.fn->held_()[3]); const Value a2_45310 = c.fn->held_()[4];  Value p_45312 = c[0]; 
(void)({ const Value t88462 = p_45312; ({ const Value t88463[] = {X_45305, Value(y_45306), Value(0.17), Value(0.1), glue({TX(4588), Value((0.85 * (1.0 - num(({ const Value t88464[] = {t_45308, Value(1.0), Value(3.2)}; call(G.S21_5601, undefined, t88464, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t88462, NM(247), SITE(56307), t88463, uint32_t(6)); }); });
if (w_45311) {
(void)({ const Value t88465 = p_45312; ({ const Value t88466[] = {Value((num(a2_45310) - 0.07)), Value((y_45306 - 0.035)), Value(0.14), Value(0.07), TX(4589), Value(1.0), Value(0.01)}; invoke(t88465, NM(158), SITE(56308), t88466, uint32_t(7)); }); });
}
if (w_45311) {
{ double n3_45313 = 0.0;
for (; (n3_45313 < 6.0); (n3_45313 = (n3_45313 + 1.0))) {
{
Value f3_45314 = f61(t_45308, 1.7, n3_45313, Value(6.0), undefined);
(void)({ const Value t88468 = p_45312; ({ const Value t88469[] = {add(X_45305, Value((0.2 * std::sin((n3_45313 * 7.0))))), Value((y_45306 - (num(f3_45314) * (y_45306 - 0.02)))), Value(0.007), glue({TX(4590), Value((0.8 * (1.0 - num(f3_45314)))), TX(22)}), Value(0.0)}; invoke(t88468, NM(143), SITE(56309), t88469, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 171889
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45787 = c.fn->held_()[0]; const Value Y_45786 = c.fn->held_()[1]; const double h4_45771 = num(c.fn->held_()[2]); const bool open11_45796 = truthy(c.fn->held_()[3]); const bool first3_45769 = truthy(c.fn->held_()[4]); const double g_45790 = num(c.fn->held_()[5]); const double land2_45794 = num(c.fn->held_()[6]); const double ly2_45795 = num(c.fn->held_()[7]); const Value t_45780 = c.fn->held_()[8]; const Value P15_45767 = c.fn->held_()[9];  Value p_45798 = c[0]; 
(void)({ const Value t89313 = p_45798; ({ const Value t89314[] = {X_45787, Y_45786, Value(function(w6301, "", 1, {Value(h4_45771), Value(open11_45796), Value(first3_45769)}, 2))}; invoke(t89313, NM(458), SITE(56931), t89314, uint32_t(3)); }); });
if (open11_45796) {
(void)({ const Value t89315 = p_45798; ({ const Value t89316[] = {((g_45790 < land2_45794) ? add(X_45787, Value((0.5 * g_45790))) : ({ Value t89318 = add(X_45787, Value((0.5 * land2_45794))); add(t89318, Value((0.22 * num(({ const Value t89317[] = {Value(((g_45790 - land2_45794) / 0.6))}; call(G.clamp46_5709, undefined, t89317, uint32_t(1)); }))))); })), Value(ly2_45795), Value(function(w6302, "", 1, {Value(h4_45771)}, 2)), Value(((g_45790 < land2_45794) ? (g_45790 * 5.0) : (land2_45794 * 5.0)))}; invoke(t89315, NM(458), SITE(56932), t89316, uint32_t(4)); }); });
}
if (!first3_45769) {
{ Box* n3_45801 = box(Value(0.0));
for (bool t89319 = false;; t89319 = true) { if (t89319) { n3_45801 = box(n3_45801->v); (n3_45801->v = Value((num(n3_45801->v) + 1.0)));
 } if (!less(n3_45801->v, Value(34.0), 0)) break;
{
double s2_45802 = ({ double t89320 = (num(t_45780) - 2.6); (t89320 - (Jmod(num(n3_45801->v), 9.0) * 0.16)); });
if ((s2_45802 < 0.0)) {
continue;
}
double yy_45803 = (3.1 - (s2_45802 * (0.55 + (Jmod(num(n3_45801->v), 5.0) * 0.1))));
if ((yy_45803 > 0.02)) {
(void)({ const Value t89321 = p_45798; ({ const Value t89322[] = {Value(({ double t89324 = ({ double t89323 = (num(get(P15_45767, NM(158), SITE(56933))) - 0.8); (t89323 + ((Jmod((num(n3_45801->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t89324 + (0.1 * std::sin(num(add(Value((s2_45802 * 3.0)), n3_45801->v))))); })), Value(yy_45803), Value(function(w6303, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45801), 0)}, 2)), add(Value((s2_45802 * 4.0)), n3_45801->v)}; invoke(t89321, NM(458), SITE(56934), t89322, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 172046
Value w6327(const Call& c) { (void)c;     Value c3_45892 = c[0]; 
return Value(!truthy(get(c3_45892, NM(2009), SITE(57079))));
}
// setCar 915
Value w6601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46808 = c[0]; 
(void)({ const Value t92920 = car3_46808; set(self, NM(1072), t92920, SITE(60571)); t92920; });
(void)({ const Value t92921 = null; set(self, NM(300), t92921, SITE(60572)); t92921; });
(void)({ const Value t92922 = get(self, NM(915), SITE(60573)); invoke(t92922, NM(199), SITE(60574), nullptr, uint32_t(0)); });
Value all6_46809 = ({ const Value t92923 = global(NM(51), SITE(60575)); ({ const Value t92924[] = {({ const Value t92928 = ({ const Value t92926 = ({ const Value t92925[] = {car3_46808}; call(G.channels_58, undefined, t92925, uint32_t(1)); }); ({ const Value t92927[] = {Value(function(w6602, "", 1, {}, 2))}; invoke(t92926, NM(501), SITE(60576), t92927, uint32_t(1)); }); }); ({ const Value t92929[] = {Value(function(w6603, "", 1, {}, 2))}; invoke(t92928, NM(16), SITE(60577), t92929, uint32_t(1)); }); })}; invoke(t92923, NM(642), SITE(60578), t92924, uint32_t(1)); }); });
Value want_46810 = ({ const Value t92932 = get(self, NM(2384), SITE(60579)); truthy(t92932) ? t92932 : ({ const Value t92930 = G.SIDE_STD_109; ({ const Value t92931[] = {Value(function(w6604, "", 1, {car3_46808}, 2))}; invoke(t92930, NM(16), SITE(60580), t92931, uint32_t(1)); }); }); });
(void)(want_46810 = ({ const Value t92934 = ({ Arr* t92933 = array(1); spread(t92933, want_46810); Value{t92933}; }); ({ const Value t92935[] = {Value(function(w6605, "", 2, {}, 2))}; invoke(t92934, NM(68), SITE(60581), t92935, uint32_t(1)); }); }));
(void)({ const Value t92942 = ({ const Value t92940 = ({ const Value t92938 = ({ const Value t92936 = want_46810; ({ const Value t92937[] = {Value(function(w6606, "", 1, {car3_46808, all6_46809}, 2))}; invoke(t92936, NM(16), SITE(60582), t92937, uint32_t(1)); }); }); ({ const Value t92939[] = {global(NM(531), SITE(60583))}; invoke(t92938, NM(53), SITE(60584), t92939, uint32_t(1)); }); }); ({ const Value t92941[] = {Value(0.0), Value(8.0)}; invoke(t92940, NM(232), SITE(60585), t92941, uint32_t(2)); }); }); set(self, NM(160), t92942, SITE(60586)); t92942; });
{
Value L3_46820 = ({ const Value t92943 = G.RUN_83; ({ const Value t92944[] = {Value(function(w6607, "", 1, {all6_46809}, 2))}; invoke(t92943, NM(16), SITE(60587), t92944, uint32_t(1)); }); }); Value rest5_46821 = ({ const Value t92945 = get(self, NM(160), SITE(60588)); ({ const Value t92946[] = {Value(function(w6608, "", 1, {}, 2))}; invoke(t92945, NM(53), SITE(60589), t92946, uint32_t(1)); }); }); Value sort_46822 = Value(function(w6609, "sort", 1, {self}, 2));
(void)({ const Value t92953 = ({ const Value t92947[] = {({ const Value t92951 = ({ Arr* t92948 = array(2); spread(t92948, ({ const Value t92949 = L3_46820; ({ const Value t92950[] = {Value(0.0), Value(4.0)}; invoke(t92949, NM(232), SITE(60590), t92950, uint32_t(2)); }); })); spread(t92948, rest5_46821); Value{t92948}; }); ({ const Value t92952[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(160), SITE(60591)), SITE(60592)))))}; invoke(t92951, NM(232), SITE(60593), t92952, uint32_t(2)); }); })}; call(sort_46822, undefined, t92947, uint32_t(1)); }); set(self, NM(1488), t92953, SITE(60594)); t92953; });
(void)({ const Value t92958 = ({ const Value t92954[] = {({ const Value t92956 = ({ Arr* t92955 = array(2); spread(t92955, L3_46820); spread(t92955, rest5_46821); Value{t92955}; }); ({ const Value t92957[] = {Value(0.0), Value(6.0)}; invoke(t92956, NM(232), SITE(60595), t92957, uint32_t(2)); }); })}; call(sort_46822, undefined, t92954, uint32_t(1)); }); set(self, NM(2545), t92958, SITE(60596)); t92958; });
}
(void)({ const Value t92962 = ({ const Value t92959[] = {({ const Value t92960 = get(self, NM(160), SITE(60597)); ({ const Value t92961[] = {Value(function(w6611, "", 1, {}, 2))}; invoke(t92960, NM(16), SITE(60598), t92961, uint32_t(1)); }); })}; construct(global(NM(483), SITE(60599)), t92959, uint32_t(1)); }); set(self, NM(469), t92962, SITE(60600)); t92962; });
(void)({ Value t92964 = G.HUD_66; ({ const Value t92963 = lengthOf(get(self, NM(160), SITE(60601)), SITE(60602)); set(t92964, NM(2546), t92963, SITE(60603)); t92963; }); });
(void)({ Value t92966 = G.HUD_66; ({ const Value t92965 = get(self, NM(160), SITE(60604)); set(t92966, NM(115), t92965, SITE(60605)); t92965; }); });
(void)({ const bool t92967 = true; set(get(self, NM(78), SITE(60606)), NM(2430), Value(t92967), SITE(60607)); t92967; });
return undefined;
}
// function 1054
Value w6625(const Call& c) { (void)c;     Value c2_46923 = c[0]; 
return element(c2_46923, 0.0);
}
// plot3 1348
Value f6667(Value d_47139, Value ys2_47140, Value c2_47141, double lw_47142, Value dash_47143, Value b_47127, Value X_47121, Value Y_47134) { 
(void)({ const Value t93657 = b_47127; ({ const Value t93658[] = {dash_47143}; invoke(t93657, NM(708), SITE(61279), t93658, uint32_t(1)); }); });
(void)({ const Value t93659 = c2_47141; set(b_47127, NM(179), t93659, SITE(61280)); t93659; });
(void)({ const double t93660 = lw_47142; set(b_47127, NM(183), Value(t93660), SITE(61281)); t93660; });
(void)({ const Value t93661 = TX(91); set(b_47127, NM(177), t93661, SITE(61282)); t93661; });
(void)({ const Value t93662 = b_47127; invoke(t93662, NM(180), SITE(61283), nullptr, uint32_t(0)); });
(void)({ const Value t93663 = get(d_47139, NM(0), SITE(61284)); ({ const Value t93664[] = {Value(function(w6668, "", 2, {b_47127, X_47121, Y_47134, ys2_47140}, 2))}; invoke(t93663, NM(21), SITE(61285), t93664, uint32_t(1)); }); });
(void)({ const Value t93665 = b_47127; invoke(t93665, NM(184), SITE(61286), nullptr, uint32_t(0)); });
(void)({ const Value t93666 = b_47127; ({ const Value t93667[] = {Value(array())}; invoke(t93666, NM(708), SITE(61287), t93667, uint32_t(1)); }); });
return undefined;
}
// pick6 1486
Value f6689(Value e_47277, Value t_47278, double n3_47263, Value skip_47259, Value from3_47262) { 
Value l2_47279 = Value(array());
{ double i_47280 = 0.0;
for (; (i_47280 <= n3_47263); (i_47280 = (i_47280 + 1.0))) {
if (((!truthy(({ const Value t93807 = skip_47259; !truthy(t93807) ? t93807 : Value((i_47280 == n3_47263)); })) && less(Value((i_47280 * 10.0)), from3_47262, 3)) && (less(Value((i_47280 * 10.0)), t_47278, 2) ? (Jmod(((i_47280 * 10.0) - num(from3_47262)), num(e_47277)) == 0.0) : (({ double t93808 = ((i_47280 * 10.0) - num(t_47278)); Jmod(t93808, (2.0 * num(e_47277))); }) == 0.0)))) {
(void)({ const Value t93809 = l2_47279; ({ const Value t93810[] = {Value(i_47280)}; invoke(t93809, NM(2), SITE(61391), t93810, uint32_t(1)); }); });
}
} }
return l2_47279;
}
// live 2873
Value w6797(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2];  Value p_48042 = c[0]; Value S37_48043 = c[1]; Value D10_48044 = c[2]; Value v_48045 = c[3]; 
Value t_48046 = get(v_48045, NM(153), SITE(62578)); Value N8_48047 = TX(5717); Value R02_48048 = TX(5718); Value off3_48049 = TX(5719); Value on13_48050 = listed({Value(!!truthy(get(t_48046, NM(2542), SITE(62579)))), ({ const Value t95849 = get(v_48045, NM(132), SITE(62580)); !truthy(t95849) ? t95849 : Value(less(({ const Value t95848 = get(t_48046, NM(2540), SITE(62581)); !t95848.none() ? t95848 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t95851 = get(v_48045, NM(132), SITE(62582)); !truthy(t95851) ? t95851 : Value(less(({ const Value t95850 = get(t_48046, NM(2541), SITE(62583)); truthy(t95850) ? t95850 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t95852 = get(self, NM(192), SITE(62584)); ({ const Value t95853[] = {Value(function(w6798, "", 2, {p_48042, v_48045, on13_48050}, 2))}; invoke(t95852, NM(21), SITE(62585), t95853, uint32_t(1)); }); });
(void)({ const Value t95854 = p_48042; ({ const Value t95855[] = {get(v_48045, NM(1045), SITE(62586)), Value(110.0), Value(39.0), Value(21.0), R02_48048, off3_48049, made(SHAPE(1198), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t95854, NM(2589), SITE(62587), t95855, uint32_t(7)); }); });
(void)({ const Value t95856 = p_48042; ({ const Value t95857[] = {(truthy(get(v_48045, NM(132), SITE(62589))) ? Value(Jround(num(({ const Value t95858 = get(t_48046, NM(2447), SITE(62588)); !t95858.none() ? t95858 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_48048, off3_48049, made(SHAPE(1198), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t95856, NM(2589), SITE(62590), t95857, uint32_t(7)); }); });
(void)({ const Value t95859 = p_48042; ({ const Value t95860[] = {get(v_48045, NM(38), SITE(62591)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t95861 = v_48045; ({ const Value t95862[] = {R02_48048, TX(5720)}; invoke(t95861, NM(269), SITE(62592), t95862, uint32_t(2)); }); }), off3_48049, made(SHAPE(1199), {Value(20.0), Value(0.08)})}; invoke(t95859, NM(2589), SITE(62593), t95860, uint32_t(7)); }); });
(void)({ const Value t95863 = p_48042; ({ const Value t95864[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95865[] = {t_48046}; call(water5_47197, undefined, t95865, uint32_t(1)); }), TX(5721)}; invoke(t95863, NM(2588), SITE(62594), t95864, uint32_t(7)); }); });
(void)({ const Value t95866 = p_48042; ({ const Value t95867[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95868[] = {Value((num(({ const Value t95869 = get(t_48046, NM(2541), SITE(62595)); truthy(t95869) ? t95869 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp54_47194, undefined, t95868, uint32_t(3)); }), TX(5721)}; invoke(t95866, NM(2588), SITE(62596), t95867, uint32_t(7)); }); });
(void)({ const Value t95870 = p_48042; ({ const Value t95871[] = {Value((-120.0)), Value((-30.0)), ({ const Value t95872[] = {Value(((-60.0) + (240.0 * num(({ const Value t95873[] = {Value((num((truthy(get(v_48045, NM(132), SITE(62598))) ? ({ const Value t95874 = get(t_48046, NM(1994), SITE(62597)); truthy(t95874) ? t95874 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp54_47194, undefined, t95873, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95872, uint32_t(1)); }), TX(5273), Value(44.0), Value(4.0), N8_48047, Value(9.0)}; invoke(t95870, NM(681), SITE(62599), t95871, uint32_t(8)); }); });
(void)({ const Value t95875 = p_48042; ({ const Value t95876[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5722)}; invoke(t95875, NM(262), SITE(62600), t95876, uint32_t(4)); }); });
(void)({ const Value t95877 = p_48042; ({ const Value t95878[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5331)}; invoke(t95877, NM(48), SITE(62601), t95878, uint32_t(5)); }); });
(void)({ const Value t95879 = p_48042; ({ const Value t95880[] = {Value(76.0), Value(2.0), ({ const Value t95881 = p_48042; ({ const Value t95882[] = {S37_48043, get(v_48045, NM(0), SITE(62602))}; invoke(t95881, NM(1425), SITE(62603), t95882, uint32_t(2)); }); }), TX(5273), Value(76.0), Value(6.0), N8_48047, Value(15.0)}; invoke(t95879, NM(681), SITE(62604), t95880, uint32_t(8)); }); });
(void)({ const Value t95883 = p_48042; ({ const Value t95884[] = {Value(76.0), Value(2.0), Value(14.0), TX(5722)}; invoke(t95883, NM(262), SITE(62605), t95884, uint32_t(4)); }); });
(void)({ const Value t95885 = p_48042; ({ const Value t95886[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5331)}; invoke(t95885, NM(48), SITE(62606), t95886, uint32_t(5)); }); });
return undefined;
}
// function 2998
Value w6809(const Call& c) { (void)c;   const Value p_48108 = c.fn->held_()[0];  const Value t96080 = listOf(c[0]); Value c2_48121 = element(t96080, 0.0); Value on13_48122 = element(t96080, 1.0); Value i_48123 = c[1]; 
Value X_48124 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_48123); Value y_48125 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_48123);
(void)({ const Value t96081 = p_48108; ({ const Value t96082[] = {X_48124, y_48125, Value(4.0), (truthy(on13_48122) ? c2_48121 : TX(5756))}; invoke(t96081, NM(262), SITE(62716), t96082, uint32_t(4)); }); });
(void)({ const Value t96083 = p_48108; ({ const Value t96084[] = {X_48124, y_48125, Value(4.0), Value(0.7), TX(5663)}; invoke(t96083, NM(48), SITE(62717), t96084, uint32_t(5)); }); });
return undefined;
}
// function 3130
Value w6821(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48204 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48209 = c.fn->held_()[3]; const Value H6_48210 = c.fn->held_()[4];  Value f3_48211 = c[0]; Value i_48212 = c[1]; 
const Value t96285 = listOf(element(get(self, NM(1191), SITE(62825)), i_48212)); Value x_48213 = element(t96285, 0.0); Value y_48214 = element(t96285, 1.0); double r_48215 = (less(i_48212, Value(3.0), 1) ? 13.4 : (truthy(i_48212) ? 9.2 : 12.6));
(void)({ const Value t96286 = p_48204; ({ const Value t96287[] = {x_48213, y_48214, ({ const Value t96288[] = {Value(((-52.0) + (104.0 * num(({ const Value t96289[] = {f3_48211, Value((-0.03)), Value(1.05)}; call(clamp54_47194, undefined, t96289, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96288, uint32_t(1)); }), TX(5302), Value(r_48215), Value(1.9), N8_48209, Value(3.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96286, NM(681), SITE(62826), t96287, uint32_t(9)); }); });
(void)({ const Value t96290 = p_48204; ({ const Value t96291[] = {x_48213, y_48214, Value(2.6), H6_48210}; invoke(t96290, NM(262), SITE(62827), t96291, uint32_t(4)); }); });
return undefined;
}
// function 3337
Value w6841(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48323 = c.fn->held_()[1]; const Value W9_48326 = c.fn->held_()[2]; const Value dim15_48328 = c.fn->held_()[3];  const Value t96580 = listOf(c[0]); Value X_48338 = element(t96580, 0.0); Value y_48339 = element(t96580, 1.0); Value i_48340 = c[1]; 
{ double k_48341 = 0.0;
for (; (k_48341 <= 4.0); (k_48341 = (k_48341 + 1.0))) {
{
Value w_48342 = ({ const Value t96582[] = {Value(((-52.0) + (k_48341 * 26.0)))}; call(clk2_47192, undefined, t96582, uint32_t(1)); }); double c2_48343 = std::cos(num(w_48342)); double s2_48344 = std::sin(num(w_48342));
(void)({ const Value t96583 = p_48323; ({ const Value t96584[] = {((truthy(i_48340) ? (k_48341 == 0.0) : (k_48341 == 4.0)) ? TX(5818) : W9_48326), Value((truthy(Jmod(k_48341, 2.0)) ? 1.0 : 2.0)), add(X_48338, Value((c2_48343 * 24.0))), add(add(y_48339, Value(5.0)), Value((s2_48344 * 24.0))), add(X_48338, Value((c2_48343 * 18.5))), add(add(y_48339, Value(5.0)), Value((s2_48344 * 18.5)))}; invoke(t96583, NM(49), SITE(62994), t96584, uint32_t(6)); }); });
}
} }
(void)({ const Value t96585 = p_48323; ({ const Value t96586[] = {(truthy(i_48340) ? TX(5226) : TX(5229)), X_48338, add(y_48339, Value(17.0)), Value(6.0), dim15_48328}; invoke(t96585, NM(109), SITE(62995), t96586, uint32_t(5)); }); });
return undefined;
}
// mix 4176
Value w6873(const Call& c) { (void)c;     Value a2_48516 = c[0]; Value b_48517 = c[1]; Value f3_48518 = c[2]; 
return add(a2_48516, Value(((num(b_48517) - num(a2_48516)) * num(f3_48518))));
}
// function 4793
Value w6942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_48982 = c[0]; 
return ({ const Value t97750 = self; ({ const Value t97751[] = {q2_48982}; invoke(t97750, NM(160), SITE(63758), t97751, uint32_t(1)); }); });
}
// rect 4804
Value w6946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_49000 = c[0]; Value t_49001 = c[1]; Value w_49002 = c[2]; Value h4_49003 = c[3]; Value c2_49004 = c[4]; 
if (truthy(({ const Value t97768 = get(self, NM(36), SITE(63765)); !truthy(t97768) ? t97768 : ({ const Value t97766 = self; ({ const Value t97767[] = {add(l_49000, Value((num(w_49002) / 2.0))), add(t_49001, Value((num(h4_49003) / 2.0)))}; invoke(t97766, NM(511), SITE(63766), t97767, uint32_t(2)); }); }); }))) {
(void)({ const Value t97769[] = {l_49000, t_49001, w_49002, h4_49003, c2_49004}; call(superGet(HOMECLASS, NM(245), false, self), self, t97769, uint32_t(5)); });
} else {
if (truthy(({ const bool t97775 = equal(Value(kindOf(c2_49004)), TX(112)); !t97775 ? Value(t97775) : ({ const Value t97774 = ({ const Value t97770 = self; ({ const Value t97771[] = {c2_49004}; invoke(t97770, NM(1658), SITE(63767), t97771, uint32_t(1)); }); }); truthy(t97774) ? t97774 : Value((less(get(({ const Value t97772[] = {c2_49004}; call(G.hue_141, undefined, t97772, uint32_t(1)); }), NM(78), SITE(63768)), Value(0.5), 1) && less(get(({ const Value t97773[] = {c2_49004}; call(G.hue_141, undefined, t97773, uint32_t(1)); }), NM(204), SITE(63769)), Value(0.3), 1))); }); }))) {
(void)({ const Value t97776[] = {l_49000, t_49001, w_49002, h4_49003, c2_49004}; call(superGet(HOMECLASS, NM(245), false, self), self, t97776, uint32_t(5)); });
}
}
return undefined;
}
// back 5204
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value p_49186 = c[0]; Value S37_49187 = c[1]; Value D10_49188 = c[2]; 
(void)({ const Value t98363 = p_49186; ({ const Value t98364[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5304), TX(5991), Value(1.4)}; invoke(t98363, NM(307), SITE(64157), t98364, uint32_t(5)); }); });
for (Walk t98365(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t98365.next();) { const Value t98366 = listOf(t98365.now()); Value px3_49189 = element(t98366, 0.0); Value py2_49190 = element(t98366, 1.0); Value r_49191 = element(t98366, 2.0);
(void)({ const Value t98367 = p_49186; ({ const Value t98368[] = {px3_49189, py2_49190, r_49191, TX(4615)}; invoke(t98367, NM(262), SITE(64158), t98368, uint32_t(4)); }); });
}
(void)({ const Value t98369 = p_49186; ({ const Value t98370[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5992)}; invoke(t98369, NM(48), SITE(64159), t98370, uint32_t(5)); }); });
(void)({ const Value t98371 = p_49186; ({ const Value t98372[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(565), TX(5435)}; invoke(t98371, NM(838), SITE(64160), t98372, uint32_t(5)); }); });
(void)({ const Value t98373 = p_49186; ({ const Value t98374[] = {S37_49187, get(S37_49187, NM(24), SITE(64161)), get(S37_49187, NM(251), SITE(64162)), Value(88.0), Value(7.0), TX(5993)}; invoke(t98373, NM(1047), SITE(64163), t98374, uint32_t(6)); }); });
(void)({ const Value t98375 = p_49186; ({ const Value t98376[] = {S37_49187, Value(92.0), made(SHAPE(1165), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5994), TX(5994), TX(5995)})})}; invoke(t98375, NM(2583), SITE(64164), t98376, uint32_t(3)); }); });
(void)({ const Value t98377 = p_49186; ({ const Value t98378[] = {S37_49187, Value(65.0), Value(15.0), TX(5994), made(SHAPE(1163), {({ Obj* t98379 = object(2); copyInto(t98379, G.SANS_158); t98379->put(NM(2559), Value(0.14)); Value{t98379}; }), TX(5912)})}; invoke(t98377, NM(2584), SITE(64165), t98378, uint32_t(5)); }); });
(void)({ const Value t98380 = p_49186; ({ const Value t98381[] = {add(add(TX(5996), get(S37_49187, NM(2585), SITE(64166))), TX(5160)), Value((-44.0)), Value(28.0), Value(8.5), TX(5997), made(SHAPE(1106), {Value(1.0)})}; invoke(t98380, NM(109), SITE(64167), t98381, uint32_t(6)); }); });
(void)({ const Value t98382 = p_49186; ({ const Value t98383[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5287), TX(5288)}; invoke(t98382, NM(299), SITE(64168), t98383, uint32_t(7)); }); });
for (Walk t98384(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t98386[] = {D10_49188}; call(G.two_152, undefined, t98386, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5230)}), listed({Value(94.0), Value(55.0), TX(3907)})})); t98384.next();) { const Value t98385 = listOf(t98384.now()); Value x_49192 = element(t98385, 0.0); Value y_49193 = element(t98385, 1.0); Value n3_49194 = element(t98385, 2.0);
(void)({ const Value t98387 = p_49186; ({ const Value t98388[] = {x_49192, y_49193, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1214), {Value(4.0), n3_49194, (equal(n3_49194, TX(3907)) ? null : TX(5998)), TX(5991), Value(8.0), Value(0.56)})}; invoke(t98387, NM(93), SITE(64169), t98388, uint32_t(6)); }); });
}
return undefined;
}
// P 6322
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value m3_49671 = c[0]; Value f3_49672 = c[1]; 
return listed({Value((num(m3_49671) * num(({ const Value t100044[] = {Value(92.0), Value(26.0), f3_49672}; call(G.mix_130, undefined, t100044, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_49672))))});
}
// live 6585
Value w7120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49805 = c[0]; Value S37_49806 = c[1]; Value D10_49807 = c[2]; Value v_49808 = c[3]; 
(void)({ const Value t100423[] = {Value(38.0), Value(function(w7121, "", 2, {v_49808, S37_49806, p_49805, self}, 2))}; call(G.rowOf_167, undefined, t100423, uint32_t(2)); });
(void)({ const Value t100424 = p_49805; ({ const Value t100425[] = {get(v_49808, NM(1045), SITE(65468)), Value((-2.0)), Value(5.0), Value(38.0), TX(6368), TX(6369), made(SHAPE(1167), {Value(3.0), Value(78.0)})}; invoke(t100424, NM(626), SITE(65469), t100425, uint32_t(7)); }); });
(void)({ const Value t100426 = p_49805; ({ const Value t100427[] = {get(v_49808, NM(2590), SITE(65470)), Value(54.0), Value(18.0), Value(9.0), TX(6370), made(SHAPE(1166), {Value(24.0)})}; invoke(t100426, NM(39), SITE(65471), t100427, uint32_t(6)); }); });
(void)({ const Value t100428 = p_49805; ({ const Value t100429[] = {get(v_49808, NM(38), SITE(65472)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t100430 = v_49808; ({ const Value t100431[] = {TX(6368), TX(6371)}; invoke(t100430, NM(269), SITE(65473), t100431, uint32_t(2)); }); }), TX(6369)}; invoke(t100428, NM(626), SITE(65474), t100429, uint32_t(6)); }); });
Value f3_49809 = (truthy(get(v_49808, NM(231), SITE(65477))) ? Value(1.0) : (truthy(get(v_49808, NM(132), SITE(65476))) ? ({ const Value t100432[] = {get(v_49808, NM(153), SITE(65475)), D10_49807}; call(G.fuel_149, undefined, t100432, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t100433 = p_49805; ({ const Value t100434[] = {TX(5226), Value(108.0), Value((-8.0)), Value(8.4), TX(6370)}; invoke(t100433, NM(39), SITE(65478), t100434, uint32_t(5)); }); });
(void)({ const Value t100435[] = {Value(8.0), Value(function(w7122, "", 2, {p_49805, f3_49809}, 2))}; call(G.rowOf_167, undefined, t100435, uint32_t(2)); });
return undefined;
}
// P 6679
Value w7129(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49846 = c[0]; Value r_49847 = c[1]; Value now4_49848 = c[2]; 
double a2_49849 = (({ double t100565 = (num(r_49847) - num(now4_49848)); (t100565 / num(get(S37_49846, NM(2605), SITE(65576)))); }) * 1.05);
return listed({Value(a2_49849), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t100566[] = {Value(a2_49849), Value((-1.5)), Value(1.5)}; call(G.clamp2_128, undefined, t100566, uint32_t(3)); }))))))});
}
// health 7175
Value w7170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50110 = c[0]; Value px3_50111 = c[1]; Value top3_50112 = c[2]; Value name_50113 = c[3]; Value v_50114 = c[4]; Value right_50115 = c[5]; 
Value c2_50116 = (less(v_50114, Value(60.0), 1) ? get(G.C_30, NM(572), SITE(66291)) : (less(v_50114, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(66292)) : get(G.C_30, NM(24), SITE(66293)))); double w_50117 = 44.0; Value l_50118 = (truthy(right_50115) ? Value((num(px3_50111) - w_50117)) : px3_50111);
(void)({ const Value t101238 = ({ const Value t101237[] = {Value(10.5)}; call(G.F_31, undefined, t101237, uint32_t(1)); }); set(x_50110, NM(26), t101238, SITE(66294)); t101238; });
(void)({ const Value t101239 = get(G.C_30, NM(280), SITE(66295)); set(x_50110, NM(27), t101239, SITE(66296)); t101239; });
(void)({ const Value t101240 = TX(13); set(x_50110, NM(31), t101240, SITE(66297)); t101240; });
(void)({ const Value t101241 = TX(2506); set(x_50110, NM(1803), t101241, SITE(66298)); t101241; });
(void)({ const Value t101242 = x_50110; invoke(t101242, NM(35), SITE(66299), nullptr, uint32_t(0)); });
(void)({ const Value t101243 = TX(5176); set(x_50110, NM(37), t101243, SITE(66300)); t101243; });
(void)({ const double t101244 = (4.0 * num(get(get(self, NM(78), SITE(66301)), NM(248), SITE(66302)))); set(x_50110, NM(25), Value(t101244), SITE(66303)); t101244; });
(void)({ const Value t101245 = TX(6415); set(x_50110, NM(179), t101245, SITE(66304)); t101245; });
(void)({ const double t101246 = 2.4; set(x_50110, NM(183), Value(t101246), SITE(66305)); t101246; });
(void)({ const Value t101247 = TX(91); set(x_50110, NM(177), t101247, SITE(66306)); t101247; });
(void)({ const Value t101248 = x_50110; ({ const Value t101249[] = {name_50113, l_50118, add(top3_50112, Value(9.5))}; invoke(t101248, NM(1804), SITE(66307), t101249, uint32_t(3)); }); });
(void)({ const Value t101250 = get(G.C_30, NM(572), SITE(66308)); set(x_50110, NM(27), t101250, SITE(66309)); t101250; });
(void)({ const Value t101251 = x_50110; ({ const Value t101252[] = {name_50113, l_50118, add(top3_50112, Value(9.5))}; invoke(t101251, NM(33), SITE(66310), t101252, uint32_t(3)); }); });
(void)({ Value t101254 = add(l_50118, Value(w_50117)); Value t101255 = add(top3_50112, Value(9.5)); f4(x_50110, Value(std::ceil(num(v_50114))), t101254, t101255, ({ const Value t101253[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101253, uint32_t(2)); }), c2_50116, undefined); });
(void)({ const Value t101256 = get(G.C_30, NM(1539), SITE(66311)); set(x_50110, NM(27), t101256, SITE(66312)); t101256; });
(void)({ const Value t101257 = x_50110; ({ const Value t101258[] = {l_50118, add(top3_50112, Value(12.5)), Value(w_50117), Value(2.5)}; invoke(t101257, NM(46), SITE(66313), t101258, uint32_t(4)); }); });
(void)({ const Value t101259 = c2_50116; set(x_50110, NM(27), t101259, SITE(66314)); t101259; });
(void)({ const Value t101260 = x_50110; ({ const Value t101261[] = {l_50118, add(top3_50112, Value(12.5)), Value((w_50117 * num(({ const Value t101262[] = {Value((num(v_50114) / 100.0))}; call(G.clamp2_128, undefined, t101262, uint32_t(1)); })))), Value(2.5)}; invoke(t101260, NM(46), SITE(66315), t101261, uint32_t(4)); }); });
(void)({ const Value t101263 = x_50110; invoke(t101263, NM(40), SITE(66316), nullptr, uint32_t(0)); });
return undefined;
}
// large 7846
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value i_50423 = c[0]; 
Value q2_50424 = ({ const Value t101793 = G.mains_218; ({ const Value t101794[] = {i_50423}; invoke(t101793, NM(197), SITE(66787), t101794, uint32_t(1)); }); });
if (!truthy(q2_50424)) {
(void)({ const Value t101795 = G.mains_218; ({ const Value t101796[] = {i_50423, (q2_50424 = ({ const Value t101800 = ({ const Value t101798 = ({ const Value t101797[] = {i_50423}; call(G.norm_217, undefined, t101797, uint32_t(1)); }); ({ const Value t101799[] = {Value(function(w7241, "", 1, {}, 2))}; invoke(t101798, NM(53), SITE(66788), t101799, uint32_t(1)); }); }); ({ const Value t101801[] = {Value(function(w7242, "", 1, {}, 2))}; invoke(t101800, NM(16), SITE(66789), t101801, uint32_t(1)); }); }))}; invoke(t101795, NM(200), SITE(66790), t101796, uint32_t(2)); }); });
}
return q2_50424;
}
// r1 8430
Value w7319(const Call& c) { (void)c;     Value v_50828 = c[0]; 
return Value((Jround((num(v_50828) * 10.0)) / 10.0));
}
// open 8468
Value w7326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t102796 = c[0]; needObject(t102796); Value t102797 = get(t102796, NM(132), SITE(67800)); if (t102797.undef()) t102797 = Value(true); Value on13_50834 = t102797; Value state4_50835 = get(t102796, NM(550), SITE(67801)); Value chips_50836 = get(t102796, NM(2654), SITE(67802)); 
if (!truthy(on13_50834)) {
{ try {
(void)({ Value t102800; t102800 = ({ const Value t102801 = get(self, NM(2039), SITE(67803)); if (t102801.none()) goto L102799; ({ const Value t102802[] = {made(SHAPE(555), {Value(false)})}; invoke(t102801, NM(2655), SITE(67804), t102802, uint32_t(1)); }); }); L102799: t102800; });
}
 catch (Thrown& t102798) { (void)t102798; 
} }
}
(void)({ const Value t102803 = state4_50835; set(self, NM(550), t102803, SITE(67805)); t102803; });
(void)({ const Value t102804 = chips_50836; set(self, NM(2654), t102804, SITE(67806)); t102804; });
if (truthy(get(self, NM(1958), SITE(67807)))) {
return undefined;
}
(void)({ const bool t102805 = true; set(self, NM(1958), Value(t102805), SITE(67808)); t102805; });
(void)({ const Value t102807 = ({ const Value t102806 = on13_50834; !truthy(t102806) ? t102806 : Value(!!truthy(get(self, NM(111), SITE(67809)))); }); set(self, NM(132), t102807, SITE(67810)); t102807; });

(void)f7327(TX(6524), Value(function(w7330, "", 1, {self}, 2)));
(void)f7327(TX(5039), Value(function(w7331, "", 1, {self}, 2)));
(void)({ const Value t102808[] = {TX(6524), Value(function(w7332, "", 1, {self}, 2))}; call(global(NM(2422), SITE(67811)), undefined, t102808, uint32_t(2)); });
(void)({ const Value t102809[] = {TX(6525), Value(function(w7333, "", 1, {self}, 2))}; call(global(NM(2422), SITE(67812)), undefined, t102809, uint32_t(2)); });
(void)({ const Value t102810 = global(NM(5), SITE(67813)); ({ const Value t102811[] = {TX(6526), Value(function(w7334, "", 0, {self}, 2)), Value(true)}; invoke(t102810, NM(2422), SITE(67814), t102811, uint32_t(3)); }); });
(void)({ const Value t102812 = global(NM(5), SITE(67815)); ({ const Value t102813[] = {TX(6527), Value(function(w7335, "", 0, {self}, 2))}; invoke(t102812, NM(2422), SITE(67816), t102813, uint32_t(2)); }); });
(void)({ const Value t102814[] = {TX(6528), Value(function(w7336, "", 0, {self}, 2))}; call(global(NM(2422), SITE(67817)), undefined, t102814, uint32_t(2)); });
Value gl_50838 = TX(2);
{ try {
Value g_50848 = ({ const Value t102818 = ({ const Value t102816 = global(NM(5), SITE(67818)); ({ const Value t102817[] = {TX(19)}; invoke(t102816, NM(41), SITE(67819), t102817, uint32_t(1)); }); }); ({ const Value t102819[] = {TX(6529)}; invoke(t102818, NM(43), SITE(67820), t102819, uint32_t(1)); }); }); Value e_50849 = ({ const Value t102820 = g_50848; ({ const Value t102821[] = {TX(6530)}; invoke(t102820, NM(2656), SITE(67821), t102821, uint32_t(1)); }); });
(void)(gl_50838 = ({ Value t102826 = add(Value(toStr(({ const Value t102822 = g_50848; ({ const Value t102823[] = {(truthy(e_50849) ? get(e_50849, NM(2657), SITE(67822)) : Value(7937.0))}; invoke(t102822, NM(2658), SITE(67823), t102823, uint32_t(1)); }); }))), TX(6531)); add(t102826, ({ const Value t102824 = g_50848; ({ const Value t102825[] = {Value(3379.0)}; invoke(t102824, NM(2658), SITE(67824), t102825, uint32_t(1)); }); })); }));
(void)({ Value t102828; t102828 = ({ const Value t102831 = ({ const Value t102829 = g_50848; ({ const Value t102830[] = {TX(6532)}; invoke(t102829, NM(2656), SITE(67825), t102830, uint32_t(1)); }); }); if (t102831.none()) goto L102827; invoke(t102831, NM(2659), SITE(67826), nullptr, uint32_t(0)); }); L102827: t102828; });
}
 catch (Thrown& t102815) { (void)t102815; 
(void)(gl_50838 = TX(237));
} }
(void)({ const Value t102832 = self; ({ const Value t102833[] = {TX(2822), made(SHAPE(1260), {get(global(NM(2494), SITE(67827)), NM(2663), SITE(67828)), global(NM(9), SITE(67829)), global(NM(10), SITE(67830)), global(NM(694), SITE(67831)), get(global(NM(2494), SITE(67832)), NM(2664), SITE(67833)), gl_50838, get(global(NM(2494), SITE(67834)), NM(2665), SITE(67835))})}; invoke(t102832, NM(2113), SITE(67836), t102833, uint32_t(2)); }); });
(void)({ const Value t102839 = ({ const Value t102837 = ({ const Value t102835 = ({ const Value t102834[] = {TX(6533)}; call(global(NM(1244), SITE(67837)), undefined, t102834, uint32_t(1)); }); ({ const Value t102836[] = {Value(function(w7337, "", 1, {}, 2))}; invoke(t102835, NM(1255), SITE(67838), t102836, uint32_t(1)); }); }); ({ const Value t102838[] = {Value(function(w7338, "", 1, {self}, 2))}; invoke(t102837, NM(1255), SITE(67839), t102838, uint32_t(1)); }); }); ({ const Value t102840[] = {Value(function(w7339, "", 0, {}, 2))}; invoke(t102839, NM(2666), SITE(67840), t102840, uint32_t(1)); }); });
return undefined;
}
// function 8649
Value w7354(const Call& c) { (void)c;   const Value G17_50889 = c.fn->held_()[0];  Value b_50904 = c[0]; Value i_50905 = c[1]; Value a2_50906 = c[2]; 
return lengthOf(({ const Value t103105 = G17_50889; ({ const Value t103106[] = {Value(function(w7355, "", 1, {b_50904, a2_50906, i_50905}, 2))}; invoke(t103105, NM(53), SITE(68096), t103106, uint32_t(1)); }); }), SITE(68097));
}
// function 8649
Value w7355(const Call& c) { (void)c;   const Value b_50904 = c.fn->held_()[0]; const Value a2_50906 = c.fn->held_()[1]; const Value i_50905 = c.fn->held_()[2];  Value v_50907 = c[0]; 
return Value((less(v_50907, b_50904, 2) && less(v_50907, ({ const Value t103107 = element(a2_50906, (num(i_50905) - 1.0)); truthy(t103107) ? t103107 : Value(0.0); }), 1)));
}
// calmer 9076
Value w7412(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t103506; t103506 = ({ const Value t103507 = G.quiet_300; if (t103507.none()) goto L103505; get(t103507, NM(2429), SITE(68376)); }); L103505: t103506; })));
}
// shores 12014
Value w7597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51967 = c[0]; Value X_51968 = c[1]; Value t104947 = c[2]; if (t104947.undef()) t104947 = Value(false); Value on13_51969 = t104947; 
double u_51970 = ({ double t104948 = (num(X_51968) - num(get(b_51967, NM(78), SITE(69511)))); (t104948 / num(get(b_51967, NM(371), SITE(69512)))); }); double a2_51971 = Jmin(1.0, std::fabs(u_51970));
if (((a2_51971 >= 1.0) && !truthy(on13_51969))) {
return null;
}
Value sd_51972 = get(get(self, NM(4), SITE(69513)), NM(137), SITE(69514)); double n3_51973 = double(i32(num(get(b_51967, NM(141), SITE(69515)))) & i32(65535.0));
if (truthy(get(get(b_51967, NM(164), SITE(69516)), NM(362), SITE(69517)))) {
{
double away3_51978 = (1.0 + (4.5 * Jpow(num(({ const Value t104949[] = {Value(a2_51971), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t104949, uint32_t(3)); })), 2.0))); double bend3_51979 = (truthy(get(get(b_51967, NM(164), SITE(69520)), NM(464), SITE(69521))) ? 1.0 : ({ double t104952 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t104950[] = {sd_51972, Value((2640.0 + n3_51973)), Value((num(X_51968) / (num(get(b_51967, NM(218), SITE(69518))) * 1.9)))}; call(G.noise_261, undefined, t104950, uint32_t(3)); }))))); (t104952 + (0.05 * num(({ const Value t104951[] = {sd_51972, Value((2641.0 + n3_51973)), Value((num(X_51968) / (num(get(b_51967, NM(218), SITE(69519))) * 0.5)))}; call(G.noise_261, undefined, t104951, uint32_t(3)); })))); })); double z_51980 = ((num(get(b_51967, NM(218), SITE(69522))) * away3_51978) * bend3_51979);
return listed({Value(z_51980), Value((z_51980 + ({ double t104957 = ({ double t104955 = ({ Value t104953 = get(b_51967, NM(363), SITE(69523)); (num(t104953) - num(get(b_51967, NM(218), SITE(69524)))); }); (t104955 * (truthy(get(get(b_51967, NM(164), SITE(69526)), NM(464), SITE(69527))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t104954[] = {sd_51972, Value((2642.0 + n3_51973)), Value((num(X_51968) / (num(get(b_51967, NM(218), SITE(69525))) * 0.8)))}; call(G.noise_261, undefined, t104954, uint32_t(3)); })))))); }); (t104957 * (1.0 - num(({ const Value t104956[] = {Value(a2_51971), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t104956, uint32_t(3)); })))); })))});
}
}
double v_51974 = (truthy(get(get(b_51967, NM(164), SITE(69528)), NM(464), SITE(69529))) ? (1.0 - num(({ const Value t104958[] = {Value(a2_51971), Value(0.86), Value(1.0)}; call(G.ease_259, undefined, t104958, uint32_t(3)); }))) : Jpow((1.0 - (a2_51971 * a2_51971)), 0.42)); double s1_51975 = (90.0 + (num(get(b_51967, NM(218), SITE(69530))) * 0.5)); double p_51976 = (v_51974 * num(({ const Value t104959[] = {Value(({ double t104962 = (0.86 + (0.14 * num(({ const Value t104960[] = {sd_51972, Value((2643.0 + n3_51973)), Value((num(X_51968) / s1_51975))}; call(G.noise_261, undefined, t104960, uint32_t(3)); })))); (t104962 - (0.05 * std::fabs(num(({ const Value t104961[] = {sd_51972, Value((2645.0 + n3_51973)), Value(((num(X_51968) / s1_51975) * 3.3))}; call(G.noise_261, undefined, t104961, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_256, undefined, t104959, uint32_t(3)); }))); double q2_51977 = (v_51974 * num(({ const Value t104963[] = {Value(({ double t104966 = (0.8 + (0.24 * num(({ const Value t104964[] = {sd_51972, Value((2644.0 + n3_51973)), Value((num(X_51968) / (s1_51975 * 1.3)))}; call(G.noise_261, undefined, t104964, uint32_t(3)); })))); (t104966 + (0.07 * num(({ const Value t104965[] = {sd_51972, Value((2646.0 + n3_51973)), Value(((num(X_51968) / s1_51975) * 3.1))}; call(G.noise_261, undefined, t104965, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_256, undefined, t104963, uint32_t(3)); })));
return listed({Value(({ Value t104968 = get(b_51967, NM(620), SITE(69531)); (num(t104968) * std::exp(({ double t104967 = (-num(get(b_51967, NM(121), SITE(69532)))); (t104967 * (truthy(get(get(b_51967, NM(164), SITE(69533)), NM(464), SITE(69534))) ? v_51974 : p_51976)); }))); })), Value(({ Value t104970 = get(b_51967, NM(620), SITE(69535)); (num(t104970) * std::exp(({ Value t104969 = get(b_51967, NM(121), SITE(69536)); (num(t104969) * (truthy(get(get(b_51967, NM(164), SITE(69537)), NM(464), SITE(69538))) ? v_51974 : q2_51977)); }))); }))});
}
// sun 12330
Value w7609(const Call& c) { (void)c;   const Value K_52021 = c.fn->held_()[0];  Value q2_52023 = c[0]; 
return ({ const Value t105063 = K_52021; ({ const Value t105064[] = {({ const Value t105065 = K_52021; ({ const Value t105066[] = {({ const Value t105067 = get(K_52021, NM(192), SITE(69620)); ({ const Value t105068[] = {q2_52023}; invoke(t105067, NM(405), SITE(69621), t105068, uint32_t(1)); }); }), get(get(K_52021, NM(192), SITE(69622)), NM(79), SITE(69623)), Value(0.14)}; invoke(t105065, NM(264), SITE(69624), t105066, uint32_t(3)); }); })}; invoke(t105063, NM(263), SITE(69625), t105064, uint32_t(1)); }); });
}
// stall 12559
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_52182 = c[0]; Value i_52183 = c[1]; Value T5_52184 = c[2]; 
const Value t105518 = T5_52184; needObject(t105518); Value r_52185 = get(t105518, NM(158), SITE(69906)); Value m3_52186 = get(T5_52184, NM(265), SITE(69907)); Value P15_52187 = ({ const Value t105519[] = {K_52182, get(T5_52184, NM(114), SITE(69908)), add(get(T5_52184, NM(8), SITE(69909)), Value(1.0)), m3_52186, get(T5_52184, NM(49), SITE(69910))}; call(G.pen_531, undefined, t105519, uint32_t(5)); }); Value wood4_52188 = ({ const Value t105520 = T5_52184; ({ const Value t105521[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t105520, NM(270), SITE(69911), t105521, uint32_t(1)); }); }); double w_52189 = (17.0 + (5.0 * num(({ const Value t105522[] = {Value(1.0)}; call(r_52185, undefined, t105522, uint32_t(1)); }))));
(void)({ Value t105524 = get(K_52182, NM(160), SITE(69912)); ({ const double t105523 = (less(m3_52186, Value(2.5), 1) ? 1.0 : 0.8); set(t105524, NM(183), Value(t105523), SITE(69913)); t105523; }); });
(void)({ const Value t105525 = P15_52187; ({ const Value t105526[] = {Value(0.0), Value((-0.3)), Value(w_52189), Value(2.2), wood4_52188}; invoke(t105525, NM(113), SITE(69914), t105526, uint32_t(5)); }); });
if (less(m3_52186, Value(2.0), 1)) {
{
Value l_52190 = Value(array());
{ double a2_52191 = 0.8;
for (; (a2_52191 < w_52189); (void)(a2_52191 = (a2_52191 + 0.8))) {
(void)({ const Value t105528 = l_52190; ({ const Value t105529[] = {listed({listed({Value(a2_52191), Value(0.0)}), listed({Value(a2_52191), Value(1.7)})})}; invoke(t105528, NM(2), SITE(69915), t105529, uint32_t(1)); }); });
} }
(void)({ const Value t105530 = P15_52187; ({ const Value t105531[] = {l_52190, ({ const Value t105532 = K_52182; ({ const Value t105533[] = {G.BLACK4_529, Value(0.22)}; invoke(t105532, NM(263), SITE(69916), t105533, uint32_t(2)); }); }), Value(0.6)}; invoke(t105530, NM(276), SITE(69917), t105531, uint32_t(3)); }); });
}
}
(void)({ const Value t105534 = P15_52187; ({ const Value t105535[] = {Value((w_52189 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t105536 = T5_52184; ({ const Value t105537[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t105536, NM(270), SITE(69918), t105537, uint32_t(1)); }); })}; invoke(t105534, NM(113), SITE(69919), t105535, uint32_t(5)); }); });
(void)({ const Value t105538[] = {K_52182, P15_52187, Value((-0.8)), Value((w_52189 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_52182, NM(358), SITE(69922)), Value(0.4), 1) ? ({ const Value t105539 = T5_52184; ({ const Value t105540[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105539, NM(270), SITE(69920), t105540, uint32_t(1)); }); }) : ({ const Value t105541 = T5_52184; ({ const Value t105542[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t105541, NM(270), SITE(69921), t105542, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_533, undefined, t105538, uint32_t(9)); });
(void)({ const Value t105543 = P15_52187; ({ const Value t105544[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_52189 - 2.4)), Value(7.9)}), listed({Value((w_52189 - 2.6)), Value(7.2)})}), ({ const Value t105545 = T5_52184; ({ const Value t105546[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t105545, NM(270), SITE(69923), t105546, uint32_t(1)); }); })}; invoke(t105543, NM(275), SITE(69924), t105544, uint32_t(2)); }); });
if (less(({ const Value t105547[] = {Value(2.0)}; call(r_52185, undefined, t105547, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_52192 = 0.0;
for (; (e_52192 < 9.0); (e_52192 = (e_52192 + 1.0))) {
(void)({ const Value t105549 = P15_52187; ({ const Value t105550[] = {listed({listed({listed({Value(((w_52189 + 2.0) + (e_52192 * 1.8))), Value(0.0)}), listed({Value(((w_52189 + 2.0) + (e_52192 * 1.8))), Value(1.1)})})}), get(T5_52184, NM(49), SITE(69925)), Value(0.9)}; invoke(t105549, NM(276), SITE(69926), t105550, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 12666
Value w7642(const Call& c) { Globals& G = *now_; (void)c;   const Value X_52271 = c.fn->held_()[0]; const Value K_52270 = c.fn->held_()[1]; const Value h4_52272 = c.fn->held_()[2];  Value a2_52274 = c[0]; 
Value u_52275 = ({ const Value t105751[] = {Value((((num(a2_52274) - num(X_52271)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_256, undefined, t105751, uint32_t(3)); }); double j_52276 = double(i32(num(u_52275)) | i32(0.0));
return listed({({ const Value t105752 = K_52270; ({ const Value t105753[] = {a2_52274, Value(54.0)}; invoke(t105752, NM(323), SITE(70063), t105753, uint32_t(2)); }); }), add(({ const Value t105754 = K_52270; ({ const Value t105755[] = {({ const Value t105756[] = {element(h4_52272, j_52276), element(h4_52272, (j_52276 + 1.0)), Value((num(u_52275) - j_52276))}; call(G.mix3_257, undefined, t105756, uint32_t(3)); }), Value(54.0)}; invoke(t105754, NM(324), SITE(70064), t105755, uint32_t(2)); }); }), Value(1.0))});
}
// stadium 13767
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value K_52875 = c[0]; Value i_52876 = c[1]; Value T5_52877 = c[2]; 
Value P15_52878 = f139(K_52875, T5_52877, made(SHAPE(1296), {Value(1.0)})); double W9_52879 = 104.0; bool day62_52880 = (Jmod(num(({ Value t107216 = get(get(K_52875, NM(150), SITE(70951)), NM(377), SITE(70952)); add(t107216, Value(double(i32((num(get(get(K_52875, NM(152), SITE(70953)), NM(153), SITE(70954))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_52881 = (((day62_52880 && less(get(K_52875, NM(133), SITE(70955)), Value(13.0), 1)) && less(get(K_52875, NM(133), SITE(70956)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_52875, NM(150), SITE(70957)), NM(377), SITE(70958)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_52875, NM(133), SITE(70959)), Value(18.0), 1)) && less(get(K_52875, NM(133), SITE(70960)), Value(23.0), 0))); double on13_52882 = ({ double t107219 = (0.5 * num(get(get(K_52875, NM(192), SITE(70961)), NM(224), SITE(70962)))); Jmax(t107219, num((game_52881 ? ({ const Value t107217 = get(K_52875, NM(192), SITE(70963)); ({ const Value t107218[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t107217, NM(132), SITE(70964), t107218, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t107220(listed({Value(((-W9_52879) + 14.0)), Value((W9_52879 - 14.0))})); t107220.next();) { Value a2_52884 = t107220.now();
(void)f242(K_52875, P15_52878, a2_52884, 66.0, (on13_52882 * 0.9));
}
(void)({ const Value t107221 = P15_52878; ({ const Value t107222[] = {Value((-W9_52879)), Value((-2.0)), Value((2.0 * W9_52879)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t107221, NM(113), SITE(70965), t107222, uint32_t(5)); }); });
(void)({ const Value t107223 = P15_52878; ({ const Value t107224[] = {listed({listed({Value((-W9_52879)), Value(12.0)}), listed({Value(((-W9_52879) - 3.0)), Value(27.0)}), listed({Value((W9_52879 + 3.0)), Value(27.0)}), listed({Value(W9_52879), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t107223, NM(275), SITE(70966), t107224, uint32_t(2)); }); });
(void)({ const Value t107225 = P15_52878; ({ const Value t107226[] = {listed({listed({Value((-W9_52879)), Value(12.0)}), listed({Value(((-W9_52879) - 3.0)), Value(27.0)}), listed({Value((W9_52879 + 3.0)), Value(27.0)}), listed({Value(W9_52879), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t107225, NM(282), SITE(70967), t107226, uint32_t(3)); }); });
Value l_52883 = Value(array());
{ double e_52885 = 1.0;
for (; (e_52885 < 26.0); (e_52885 = (e_52885 + 1.0))) {
(void)({ const Value t107228 = l_52883; ({ const Value t107229[] = {listed({listed({Value(((-W9_52879) + (e_52885 * 8.0))), Value(0.0)}), listed({({ Value t107231 = ({ const Value t107230[] = {Value((-W9_52879)), Value(((-W9_52879) - 3.0)), Value(0.9)}; call(G.mix3_257, undefined, t107230, uint32_t(3)); }); add(t107231, Value((e_52885 * 8.24))); }), Value(26.0)})})}; invoke(t107228, NM(2), SITE(70968), t107229, uint32_t(1)); }); });
} }
(void)({ const Value t107232 = P15_52878; ({ const Value t107233[] = {l_52883, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_52877, NM(265), SITE(70969))))))}; invoke(t107232, NM(276), SITE(70970), t107233, uint32_t(3)); }); });
(void)({ const Value t107234 = P15_52878; ({ const Value t107235[] = {Value(((-W9_52879) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_52876, NM(137), SITE(70971)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t107234, NM(284), SITE(70972), t107235, uint32_t(10)); }); });
(void)({ const Value t107236 = P15_52878; ({ const Value t107237[] = {listed({listed({Value(((-W9_52879) - 9.0)), Value(27.0)}), listed({Value(((-W9_52879) - 7.0)), Value(30.6)}), listed({Value((W9_52879 + 7.0)), Value(30.6)}), listed({Value((W9_52879 + 9.0)), Value(27.0)})}), ({ const Value t107238 = P15_52878; ({ const Value t107239[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t107238, NM(279), SITE(70973), t107239, uint32_t(1)); }); })}; invoke(t107236, NM(275), SITE(70974), t107237, uint32_t(2)); }); });
(void)({ const Value t107240 = P15_52878; ({ const Value t107241[] = {Value(((-W9_52879) - 9.0)), Value(26.2), Value(((2.0 * W9_52879) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t107240, NM(113), SITE(70975), t107241, uint32_t(6)); }); });
for (Walk t107242(listed({Value(((-W9_52879) - 4.0)), Value((W9_52879 + 4.0))})); t107242.next();) { Value a2_52886 = t107242.now();
(void)f242(K_52875, P15_52878, a2_52886, 72.0, on13_52882);
}
if ((on13_52882 > 0.02)) {
(void)({ const Value t107243 = P15_52878; ({ const Value t107244[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_52882))}; invoke(t107243, NM(289), SITE(70976), t107244, uint32_t(5)); }); });
}
{ double e_52887 = 0.0;
for (; (e_52887 < 7.0); (e_52887 = (e_52887 + 1.0))) {
{
double a2_52888 = ((-84.0) + (e_52887 * 28.0)); double u_52889 = std::sin(({ double t107246 = (num(get(K_52875, NM(154), SITE(70977))) * 2.4); (t107246 + e_52887); }));
(void)({ const Value t107247 = P15_52878; ({ const Value t107248[] = {listed({listed({listed({Value(a2_52888), Value(30.6)}), listed({Value(a2_52888), Value(39.0)})})}), get(P15_52878, NM(269), SITE(70978)), Value(0.9)}; invoke(t107247, NM(276), SITE(70979), t107248, uint32_t(3)); }); });
(void)({ const Value t107249 = P15_52878; ({ const Value t107250[] = {listed({listed({Value(a2_52888), Value(38.8)}), listed({Value((a2_52888 + 2.6)), Value((38.6 + (0.3 * u_52889)))}), listed({Value((a2_52888 + 5.0)), Value((38.8 - (0.3 * u_52889)))}), listed({Value((a2_52888 + 5.0)), Value((35.8 - (0.3 * u_52889)))}), listed({Value((a2_52888 + 2.6)), Value((35.6 + (0.3 * u_52889)))}), listed({Value(a2_52888), Value(35.8)})}), (truthy(double(i32(e_52887) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t107249, NM(275), SITE(70980), t107250, uint32_t(2)); }); });
}
} }
(void)({ const Value t107251 = P15_52878; ({ const Value t107252[] = {TX(6584), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t107251, NM(39), SITE(70981), t107252, uint32_t(5)); }); });
if ((game_52881 || day62_52880)) {
{ double e_52890 = 0.0;
for (; (e_52890 < 30.0); (e_52890 = (e_52890 + 1.0))) {
(void)({ const Value t107254 = K_52875; ({ const Value t107255[] = {Value(({ double t107257 = ({ double t107256 = (num(get(i_52876, NM(78), SITE(70982))) - 80.0); (t107256 + (e_52890 * 5.4)); }); (t107257 + (3.0 * std::sin((e_52890 * 7.0)))); })), Value(({ double t107258 = (num(get(i_52876, NM(139), SITE(70983))) - 5.0); (t107258 - (Jmod(e_52890, 4.0) * 2.0)); })), ({ Obj* t107259 = object(4); copyInto(t107259, ({ const Value t107260 = K_52875; ({ const Value t107261[] = {Value(double(i32(num(({ Value t107262 = get(i_52876, NM(137), SITE(70984)); add(t107262, Value(e_52890)); }))) & i32(4095.0)))}; invoke(t107260, NM(379), SITE(70985), t107261, uint32_t(1)); }); })); t107259->put(NM(92), (truthy(Jmod(e_52890, 3.0)) ? TX(6585) : TX(2172))); t107259->put(NM(145), Value((truthy(double(i32(e_52890) & i32(1.0))) ? 1.0 : (-1.0)))); t107259->put(NM(142), Value(({ double t107263 = (num(get(K_52875, NM(154), SITE(70986))) * 4.6); (t107263 + e_52890); }))); Value{t107259}; })}; invoke(t107254, NM(157), SITE(70987), t107255, uint32_t(3)); }); });
} }
}
for (Walk t107264(listed({Value(((-W9_52879) - 22.0)), Value(((-W9_52879) - 32.0)), Value((W9_52879 + 24.0)), Value((W9_52879 + 34.0))})); t107264.next();) { Value a2_52891 = t107264.now();
(void)({ const Value t107265 = P15_52878; ({ const Value t107266[] = {a2_52891, Value(0.0), Value((13.0 + double(i32(num(a2_52891)) & i32(3.0)))), TX(91), Value(double(i32(num(a2_52891)) & i32(7.0)))}; invoke(t107265, NM(291), SITE(70988), t107266, uint32_t(5)); }); });
}
return undefined;
}
// function 14215
Value w7819(const Call& c) { (void)c;   const Value box10_53117 = c.fn->held_()[0]; const Value W9_53118 = c.fn->held_()[1];  const Value t107890 = listOf(c[0]); Value x_53128 = element(t107890, 0.0); Value o_53129 = element(t107890, 1.0); 
Value b_53130 = ({ const Value t107891[] = {add(o_53129, Value(6.4))}; call(box10_53117, undefined, t107891, uint32_t(1)); }); Value y_53131 = ({ const Value t107892 = W9_53118; ({ const Value t107893[] = {o_53129}; invoke(t107892, NM(203), SITE(71431), t107893, uint32_t(1)); }); });
return listed({({ const Value t107894 = b_53130; ({ const Value t107895[] = {x_53128}; invoke(t107894, NM(114), SITE(71432), t107895, uint32_t(1)); }); }), ({ const Value t107896 = b_53130; ({ const Value t107897[] = {y_53131}; invoke(t107896, NM(271), SITE(71433), t107897, uint32_t(1)); }); }), ({ const Value t107898 = b_53130; ({ const Value t107899[] = {add(y_53131, get(W9_53118, NM(153), SITE(71434)))}; invoke(t107898, NM(271), SITE(71435), t107899, uint32_t(1)); }); }), ({ const Value t107900 = b_53130; ({ const Value t107901[] = {add(y_53131, Value(0.09))}; invoke(t107900, NM(271), SITE(71436), t107901, uint32_t(1)); }); }), ({ const Value t107902 = b_53130; ({ const Value t107903[] = {add(y_53131, Value(0.19))}; invoke(t107902, NM(271), SITE(71437), t107903, uint32_t(1)); }); })});
}
// camp 16226
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value K_54104 = c[0]; Value q2_54105 = c[1]; Value T5_54106 = c[2]; 
const Value t110871 = K_54104; needObject(t110871); Value c2_54107 = get(t110871, NM(160), SITE(73553)); Value css12_54108 = get(t110871, NM(263), SITE(73554)); Value L3_54109 = get(t110871, NM(192), SITE(73555)); const Value t110872 = T5_54106; needObject(t110872); Value x_54110 = get(t110872, NM(7), SITE(73556)); Value y_54111 = get(t110872, NM(8), SITE(73557)); Value m3_54112 = get(t110872, NM(265), SITE(73558));
for (Walk t110873(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t110873.next();) { const Value t110874 = listOf(t110873.now()); Value e_54113 = element(t110874, 0.0); Value a2_54114 = element(t110874, 1.0);
{
Value X_54115 = add(x_54110, Value((num(e_54113) * num(m3_54112))));
(void)({ const Value t110875 = c2_54107; invoke(t110875, NM(180), SITE(73559), nullptr, uint32_t(0)); });
(void)({ const Value t110876 = c2_54107; ({ const Value t110877[] = {Value((num(X_54115) - (1.8 * num(m3_54112)))), y_54111}; invoke(t110876, NM(187), SITE(73560), t110877, uint32_t(2)); }); });
(void)({ const Value t110878 = c2_54107; ({ const Value t110879[] = {X_54115, Value((num(y_54111) - (2.6 * num(m3_54112)))), add(X_54115, Value((1.8 * num(m3_54112)))), y_54111}; invoke(t110878, NM(243), SITE(73561), t110879, uint32_t(4)); }); });
(void)({ const Value t110880 = c2_54107; invoke(t110880, NM(185), SITE(73562), nullptr, uint32_t(0)); });
(void)({ const Value t110894 = (truthy(e_54113) ? ({ const Value t110881 = T5_54106; ({ const Value t110882[] = {a2_54114}; invoke(t110881, NM(182), SITE(73563), t110882, uint32_t(1)); }); }) : ({ const Value t110883[] = {({ const Value t110884 = K_54104; ({ const Value t110885[] = {({ const Value t110886 = L3_54109; ({ const Value t110887[] = {a2_54114}; invoke(t110886, NM(297), SITE(73564), t110887, uint32_t(1)); }); }), G.WARM7_678, Value((0.5 * num(({ const Value t110888 = L3_54109; ({ const Value t110889[] = {({ const Value t110890 = T5_54106; ({ const Value t110891[] = {Value(20.0)}; invoke(t110890, NM(158), SITE(73565), t110891, uint32_t(1)); }); }), ({ const Value t110892 = T5_54106; ({ const Value t110893[] = {Value(21.0)}; invoke(t110892, NM(158), SITE(73566), t110893, uint32_t(1)); }); })}; invoke(t110888, NM(299), SITE(73567), t110889, uint32_t(2)); }); }))))}; invoke(t110884, NM(264), SITE(73568), t110885, uint32_t(3)); }); })}; call(css12_54108, undefined, t110883, uint32_t(1)); })); set(c2_54107, NM(27), t110894, SITE(73569)); t110894; });
(void)({ const Value t110895 = c2_54107; invoke(t110895, NM(182), SITE(73570), nullptr, uint32_t(0)); });
(void)({ const Value t110896 = get(T5_54106, NM(269), SITE(73571)); set(c2_54107, NM(179), t110896, SITE(73572)); t110896; });
(void)({ const double t110897 = 0.9; set(c2_54107, NM(183), Value(t110897), SITE(73573)); t110897; });
(void)({ const Value t110898 = c2_54107; invoke(t110898, NM(184), SITE(73574), nullptr, uint32_t(0)); });
(void)({ const Value t110899 = c2_54107; invoke(t110899, NM(180), SITE(73575), nullptr, uint32_t(0)); });
(void)({ const Value t110900 = c2_54107; ({ const Value t110901[] = {add(X_54115, Value((0.2 * num(m3_54112)))), Value((num(y_54111) - (1.3 * num(m3_54112))))}; invoke(t110900, NM(187), SITE(73576), t110901, uint32_t(2)); }); });
(void)({ const Value t110902 = c2_54107; ({ const Value t110903[] = {Value((num(X_54115) - (0.3 * num(m3_54112)))), y_54111}; invoke(t110902, NM(186), SITE(73577), t110903, uint32_t(2)); }); });
(void)({ const Value t110904 = c2_54107; ({ const Value t110905[] = {add(X_54115, Value((0.2 * num(m3_54112)))), Value((num(y_54111) - (1.3 * num(m3_54112))))}; invoke(t110904, NM(187), SITE(73578), t110905, uint32_t(2)); }); });
(void)({ const Value t110906 = c2_54107; ({ const Value t110907[] = {add(X_54115, Value((0.7 * num(m3_54112)))), y_54111}; invoke(t110906, NM(186), SITE(73579), t110907, uint32_t(2)); }); });
(void)({ const Value t110908 = c2_54107; invoke(t110908, NM(184), SITE(73580), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110909 = K_54104; ({ const Value t110910[] = {add(get(q2_54105, NM(78), SITE(73581)), Value(2.6)), get(q2_54105, NM(139), SITE(73582)), ({ Obj* t110911 = object(3); copyInto(t110911, ({ const Value t110912 = K_54104; ({ const Value t110913[] = {get(q2_54105, NM(141), SITE(73583))}; invoke(t110912, NM(379), SITE(73584), t110913, uint32_t(1)); }); })); t110911->put(NM(144), TX(1197)); t110911->put(NM(718), TX(2055)); Value{t110911}; })}; invoke(t110909, NM(157), SITE(73585), t110910, uint32_t(3)); }); });
(void)({ const Value t110914 = K_54104; ({ const Value t110915[] = {add(get(q2_54105, NM(78), SITE(73586)), Value(4.2)), get(q2_54105, NM(139), SITE(73587)), ({ Obj* t110916 = object(4); copyInto(t110916, ({ const Value t110917 = K_54104; ({ const Value t110918[] = {add(get(q2_54105, NM(141), SITE(73588)), Value(1.0))}; invoke(t110917, NM(379), SITE(73589), t110918, uint32_t(1)); }); })); t110916->put(NM(144), TX(1197)); t110916->put(NM(718), TX(2055)); t110916->put(NM(145), Value((-1.0))); Value{t110916}; })}; invoke(t110914, NM(157), SITE(73590), t110915, uint32_t(3)); }); });
if (less(get(L3_54109, NM(224), SITE(73591)), Value(0.01), 1)) {
{
Value X_54116 = add(x_54110, Value((3.5 * num(m3_54112))));
(void)({ const Value t110922 = ({ const Value t110919[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t110920 = L3_54109; ({ const Value t110921[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110920, NM(132), SITE(73592), t110921, uint32_t(4)); }); }))))}; call(css12_54108, undefined, t110919, uint32_t(2)); }); set(c2_54107, NM(27), t110922, SITE(73593)); t110922; });
(void)({ const Value t110923 = c2_54107; invoke(t110923, NM(180), SITE(73594), nullptr, uint32_t(0)); });
(void)({ const Value t110924 = c2_54107; ({ const Value t110925[] = {Value((num(X_54116) - (0.25 * num(m3_54112)))), y_54111}; invoke(t110924, NM(187), SITE(73595), t110925, uint32_t(2)); }); });
(void)({ const Value t110926 = c2_54107; ({ const Value t110927[] = {add(X_54116, Value(({ double t110928 = (0.05 * num(m3_54112)); (t110928 * std::sin((num(get(K_54104, NM(154), SITE(73596))) * 9.0))); }))), Value((num(y_54111) - ((0.6 + (0.14 * std::sin((num(get(K_54104, NM(154), SITE(73597))) * 13.0)))) * num(m3_54112))))}; invoke(t110926, NM(186), SITE(73598), t110927, uint32_t(2)); }); });
(void)({ const Value t110929 = c2_54107; ({ const Value t110930[] = {add(X_54116, Value((0.25 * num(m3_54112)))), y_54111}; invoke(t110929, NM(186), SITE(73599), t110930, uint32_t(2)); }); });
(void)({ const Value t110931 = c2_54107; invoke(t110931, NM(182), SITE(73600), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17832
Value w8081(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54956 = c.fn->held_()[0];  Value _2_54957 = c[0]; Value e_54958 = c[1]; 
double a2_54959 = ({ double t113381 = (num(e_54958) / 30.0); (t113381 * G.TAU7_458); }); double r_54960 = ({ double t113386 = ({ double t113384 = (0.86 + ({ double t113383 = (0.14 * std::sin(((a2_54959 * 3.0) + (num(s2_54956) * 1.9)))); (t113383 * num(({ const Value t113382[] = {s2_54956, Value(41.0)}; call(G.hash_260, undefined, t113382, uint32_t(2)); }))); })); (t113384 + (0.1 * std::fabs(std::sin(num(add(Value((a2_54959 * 5.5)), s2_54956)))))); }); (t113386 + (0.05 * num(({ const Value t113385[] = {s2_54956, e_54958}; call(G.hash_260, undefined, t113385, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_54959) * 0.95) * r_54960)), Value((1.85 + ((std::sin(a2_54959) * ((std::sin(a2_54959) < 0.0) ? 0.95 : 1.2)) * r_54960)))});
}
// function 18122
Value w8108(const Call& c) { (void)c;   const Value l_55156 = c.fn->held_()[0]; const Value T5_55157 = c.fn->held_()[1];  Value p_55161 = c[0]; 
return listed({listed({Value(({ double t113872 = ({ Value t113871 = get(p_55161, NM(7), SITE(75346)); (num(t113871) - num(get(element(l_55156, 0.0), NM(7), SITE(75347)))); }); (t113872 / num(get(T5_55157, NM(265), SITE(75348)))); })), Value((-0.2))}), listed({Value(({ double t113874 = ({ Value t113873 = get(p_55161, NM(7), SITE(75349)); (num(t113873) - num(get(element(l_55156, 0.0), NM(7), SITE(75350)))); }); (t113874 / num(get(T5_55157, NM(265), SITE(75351)))); })), Value(1.0)})});
}
// dice2 20317
Value w8270(const Call& c) { (void)c;     Value a2_55913 = c[0]; Value b_55914 = c[1]; Value c2_55915 = c[2]; 
Box* n3_55916 = box(Value(0.0));
Value r_55917 = Value(function(w8271, "r", 0, {a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2));
(void)({ const Value t115649 = Value(function(w8272, "", 2, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(458), t115649, SITE(76458)); t115649; });
(void)({ const Value t115650 = Value(function(w8273, "", 1, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(329), t115650, SITE(76459)); t115650; });
(void)({ const Value t115651 = Value(function(w8274, "", 1, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(457), t115651, SITE(76460)); t115651; });
(void)({ const Value t115652 = Value(function(w8275, "", 0, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(407), t115652, SITE(76461)); t115652; });
return r_55917;
}
// carried 21268
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value o_56017 = c[0]; 
return (truthy(({ const Value t115775[] = {o_56017}; call(G.isLoaded_854, undefined, t115775, uint32_t(1)); })) ? ({ const Value t115774[] = {Value(std::fabs(num(get(o_56017, NM(50), SITE(76503)))))}; call(G.loadOf_852, undefined, t115774, uint32_t(1)); }) : null);
}
// nums 23285
Value w8395(const Call& c) { (void)c;     Value t_56409 = c[0]; 
return ({ const Value t116474 = ({ const Value t116473 = ({ const Value t116471 = t_56409; ({ const Value t116472[] = {regex(TX(335), "g")}; invoke(t116471, NM(598), SITE(76805), t116472, uint32_t(1)); }); }); truthy(t116473) ? t116473 : Value(array()); }); ({ const Value t116475[] = {Value(function(w8396, "", 1, {}, 2))}; invoke(t116474, NM(16), SITE(76806), t116475, uint32_t(1)); }); });
}
// round3 23328
Value w8397(const Call& c) { (void)c;     Value g_56411 = c[0]; Value M7_56412 = c[1]; Value tone3_56413 = c[2]; 
for (Walk t116480(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t116480.next();) { const Value t116481 = listOf(t116480.now()); Value t_56414 = element(t116481, 0.0); Value n3_56415 = element(t116481, 1.0);
(void)({ const Value t116482 = g_56411; ({ const Value t116483[] = {t_56414, ({ const Value t116484[] = {element(M7_56412, n3_56415)}; call(tone3_56413, undefined, t116484, uint32_t(1)); })}; invoke(t116482, NM(45), SITE(76810), t116483, uint32_t(2)); }); });
}
return g_56411;
}
// function 28069
Value w8485(const Call& c) { (void)c;   const Value a2_56664 = c.fn->held_()[0]; const Value b_56665 = c.fn->held_()[1]; const Value n3_56666 = c.fn->held_()[2];  Value __56667 = c[0]; Value i_56668 = c[1]; 
return glue({TX(260), ({ const Value t117006 = add(a2_56664, Value((((num(b_56665) - num(a2_56664)) * num(i_56668)) / num(n3_56666)))); ({ const Value t117007[] = {Value(2.0)}; invoke(t117006, NM(195), SITE(77092), t117007, uint32_t(1)); }); }), TX(6870)});
}
// kitAt 29176
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value w_56845 = c[0]; Value s2_56846 = c[1]; 
return ({ const Value t117475[] = {get(w_56845, NM(79), SITE(77538)), get(({ const Value t117476 = w_56845; ({ const Value t117477[] = {s2_56846}; invoke(t117476, NM(118), SITE(77539), t117477, uint32_t(1)); }); }), NM(120), SITE(77540))}; call(G.kitOf4_1083, undefined, t117475, uint32_t(2)); });
}
// function 32202
Value w8812(const Call& c) { (void)c;     Value o_58343 = c[0]; 
return ({ const Value t122157 = get(o_58343, NM(2885), SITE(82630)); !truthy(t122157) ? t122157 : Value(!truthy(get(o_58343, NM(553), SITE(82631)))); });
}
// argue 33069
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value t_58575 = c[0]; 
return made(SHAPE(1441), {Value((0.1 + (0.05 * num(({ const Value t122576[] = {Value((num(t_58575) * 5.0))}; call(G.sin2_1192, undefined, t122576, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t122577[] = {Value((num(t_58575) * 8.0))}; call(G.sin2_1192, undefined, t122577, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t122578[] = {Value((num(t_58575) * 6.0))}; call(G.sin2_1192, undefined, t122578, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t122579[] = {Value((num(t_58575) * 4.0))}; call(G.sin2_1192, undefined, t122579, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t122580[] = {Value((num(t_58575) * 7.0))}; call(G.sin2_1192, undefined, t122580, uint32_t(1)); }))))});
}
// cheer 33179
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value t_58645 = c[0]; 
return made(SHAPE(1462), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t122704[] = {Value((num(t_58645) * 12.0))}; call(G.sin2_1192, undefined, t122704, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t122705[] = {({ const Value t122706[] = {Value((num(t_58645) * 7.0))}; call(G.sin2_1192, undefined, t122706, uint32_t(1)); })}; call(G.abs_1194, undefined, t122705, uint32_t(1)); }))))});
}
// toss 33218
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value t_58674 = c[0]; 
Value u_58675 = ({ const Value t122743[] = {t_58674, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1203, undefined, t122743, uint32_t(4)); });
return made(SHAPE(646), {({ const Value t122744[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_58675}; call(G.mid2_1204, undefined, t122744, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_58675))))});
}
// back 33280
Value w8958(const Call& c) { (void)c;     Value t_58718 = c[0]; 
return made(SHAPE(1484), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// macaque 36874
Value w9002(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58938 = c[0]; Value x_58939 = c[1]; Value y_58940 = c[2]; Value m3_58941 = c[3]; Value o_58942 = c[4]; 
return f953(c2_58938, x_58939, y_58940, m3_58941, o_58942, get(G.KINDS3_1284, NM(2894), SITE(83262)), 0.0);
}
// at15 38826
Value f9176(double u_59679, double w_59680, Value x_59668, double s2_59672, double l_59674, double f3_59673, Value h4_59669, double up6_59675, double d_59676) { 
return listed({add(add(x_59668, Value(0.28)), Value((((s2_59672 * l_59674) * u_59679) * (1.0 - ((0.18 * u_59679) * f3_59673))))), Value(((num(add(h4_59669, Value((up6_59675 * u_59679)))) - ((d_59676 * u_59679) * u_59679)) - w_59680))});
}
// function 40105
static Sleeper g9275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60056 = c.fn->held_()[0]; const double i_60067 = num(c.fn->held_()[1]); const Value o_60055 = c.fn->held_()[2]; const Value h4_60060 = c.fn->held_()[3];  
Value b_60068 = ({ const Value t126602 = S37_60056; ({ const Value t126603[] = {TX(1008), ({ const Value t126604 = S37_60056; ({ const Value t126605[] = {TX(13), TX(9)}; invoke(t126604, NM(1063), SITE(85815), t126605, uint32_t(2)); }); })}; invoke(t126602, NM(1064), SITE(85816), t126603, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126606 = b_60068; ({ const Value t126607[] = {add(add(get(S37_60056, NM(7), SITE(85817)), Value(1.5)), Value((Jmod(i_60067, 4.0) * 0.75))), get(S37_60056, NM(139), SITE(85818))}; invoke(t126606, NM(1062), SITE(85819), t126607, uint32_t(2)); }); })});
(void)({ const double t126608 = (-1.0); set(b_60068, NM(145), Value(t126608), SITE(85820)); t126608; });
Value how_60069 = ({ const Value t126609 = S37_60056; ({ const Value t126610[] = {TX(1306), TX(1305), TX(1061), TX(69), TX(1308), TX(946), TX(1307)}; invoke(t126609, NM(1063), SITE(85821), t126610, uint32_t(7)); }); });
if (truthy(({ const bool t126611 = equal(how_60069, TX(1061)); !t126611 ? Value(t126611) : get(o_60055, NM(1059), SITE(85822)); }))) {
(void)({ const Value t126612 = S37_60056; ({ const Value t126613[] = {TX(1057), Value((-26.0)), b_60068}; invoke(t126612, NM(1048), SITE(85823), t126613, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126614 = b_60068; ({ const Value t126615[] = {how_60069, ({ const Value t126616 = S37_60056; ({ const Value t126617[] = {Value(6.0), Value(18.0)}; invoke(t126616, NM(146), SITE(85824), t126617, uint32_t(2)); }); }), made(SHAPE(140), {(equal(how_60069, TX(946)) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t126614, NM(1066), SITE(85825), t126615, uint32_t(3)); }); })});
if (truthy(({ const Value t126618 = S37_60056; ({ const Value t126619[] = {Value(0.6)}; invoke(t126618, NM(254), SITE(85826), t126619, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126620 = b_60068; ({ const Value t126621[] = {add(get(h4_60060, NM(7), SITE(85827)), Value(0.5)), get(S37_60056, NM(139), SITE(85828))}; invoke(t126620, NM(1062), SITE(85829), t126621, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126622 = b_60068; ({ const Value t126623[] = {TX(1111), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t126622, NM(1066), SITE(85830), t126623, uint32_t(3)); }); })});
(void)({ const Value t126624 = S37_60056; ({ const Value t126625[] = {TX(1283), Value((-22.0)), h4_60060}; invoke(t126624, NM(1048), SITE(85831), t126625, uint32_t(3)); }); });
({ const Value t126626 = h4_60060; const Value t126628 = get(t126626, NM(2913), SITE(85832)); const double t126629 = (num(t126628) + 1.0); set(t126626, NM(2913), Value(t126629), SITE(85833)); t126629; });
}
}
if (truthy(({ const Value t126630 = S37_60056; ({ const Value t126631[] = {Value(0.4)}; invoke(t126630, NM(254), SITE(85834), t126631, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126632 = b_60068; ({ const Value t126633[] = {TX(1138), Value(1.3)}; invoke(t126632, NM(1066), SITE(85835), t126633, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t126634 = b_60068; invoke(t126634, NM(581), SITE(85836), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44674
static Sleeper g9362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60306 = c[0]; 
Value a2_60307 = ({ const Value t128062 = S37_60306; ({ const Value t128063[] = {TX(1008)}; invoke(t128062, NM(1064), SITE(86863), t128063, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128064 = a2_60307; ({ const Value t128065[] = {get(S37_60306, NM(7), SITE(86864)), get(S37_60306, NM(139), SITE(86865))}; invoke(t128064, NM(1062), SITE(86866), t128065, uint32_t(2)); }); })});
(void)({ const Value t128066 = S37_60306; ({ const Value t128067[] = {TX(1283), Value((-24.0)), a2_60307}; invoke(t128066, NM(1048), SITE(86867), t128067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128068 = a2_60307; ({ const Value t128069[] = {TX(1015), Value(2.2)}; invoke(t128068, NM(1066), SITE(86868), t128069, uint32_t(2)); }); })});
if (truthy(({ const Value t128070 = S37_60306; ({ const Value t128071[] = {Value(0.35)}; invoke(t128070, NM(254), SITE(86869), t128071, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128072 = a2_60307; ({ const Value t128073[] = {TX(1086), Value(2.0)}; invoke(t128072, NM(1066), SITE(86870), t128073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128074 = a2_60307; ({ const Value t128075[] = {TX(1479), Value(1.6)}; invoke(t128074, NM(1066), SITE(86871), t128075, uint32_t(2)); }); })});
(void)({ const Value t128076 = S37_60306; ({ const Value t128077[] = {TX(1316), Value((-16.0)), a2_60307}; invoke(t128076, NM(1048), SITE(86872), t128077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128078 = a2_60307; ({ const Value t128079[] = {TX(1089), Value(1.6)}; invoke(t128078, NM(1066), SITE(86873), t128079, uint32_t(2)); }); })});
(void)({ const Value t128080 = S37_60306; ({ const Value t128081[] = {TX(1316), Value((-16.0)), a2_60307}; invoke(t128080, NM(1048), SITE(86874), t128081, uint32_t(3)); }); });
}
}
(void)({ const Value t128082 = S37_60306; ({ const Value t128083[] = {TX(1386), Value((-18.0)), a2_60307, Value(0.4)}; invoke(t128082, NM(1048), SITE(86875), t128083, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128084 = a2_60307; ({ const Value t128085[] = {TX(1111), Value(1.8)}; invoke(t128084, NM(1066), SITE(86876), t128085, uint32_t(2)); }); })});
(void)({ const Value t128086 = S37_60306; ({ const Value t128087[] = {TX(1107), Value((-24.0)), a2_60307, Value(0.6)}; invoke(t128086, NM(1048), SITE(86877), t128087, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128088 = a2_60307; ({ const Value t128089[] = {TX(998), ({ const Value t128090 = S37_60306; ({ const Value t128091[] = {Value(5.0), Value(10.0)}; invoke(t128090, NM(146), SITE(86878), t128091, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t128088, NM(1066), SITE(86879), t128089, uint32_t(3)); }); })});
if (truthy(({ const Value t128092 = S37_60306; ({ const Value t128093[] = {Value(0.15)}; invoke(t128092, NM(254), SITE(86880), t128093, uint32_t(1)); }); }))) {
(void)({ const Value t128094 = S37_60306; ({ const Value t128095[] = {TX(1268), Value((-22.0)), a2_60307}; invoke(t128094, NM(1048), SITE(86881), t128095, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t128096 = a2_60307; invoke(t128096, NM(581), SITE(86882), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46881
Value w9582(const Call& c) { (void)c;   const Value K_61007 = c.fn->held_()[0]; const Value P15_61009 = c.fn->held_()[1]; const Value a2_61018 = c.fn->held_()[2];   
return f1752(K_61007, P15_61009, a2_61018);
}
// plane 48957
Value w9728(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6700;
}
// pan 49010
Value w9776(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1821;
}
// cs 50209
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62980 = c[0]; Value ph_62981 = c[1]; Value r_62982 = c[2]; 
Value a2_62983 = ({ const Value t134250[] = {Value((-0.7)), Value(0.7)}; call(r_62982, undefined, t134250, uint32_t(2)); }); double ca_62984 = std::cos(num(a2_62983)); double sa_62985 = std::sin(num(a2_62983)); Value s0_62986 = ({ const Value t134251[] = {s2_62980, Value(7.0)}; call(G.hash_260, undefined, t134251, uint32_t(2)); }); Value s1_62987 = ({ const Value t134252[] = {s2_62980, Value(8.0)}; call(G.hash_260, undefined, t134252, uint32_t(2)); });
return Value(function(w9965, "", 3, {s0_62986, Value(ca_62984), Value(sa_62985), s1_62987, ph_62981}, 2));
}
// dent 51986
Value w10044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_63400 = c[0]; 
Value h4_63401 = Value(function(w10045, "h4", 1, {i_63400, self}, 2)); Value w_63402 = get(self, NM(150), SITE(92231)); double s2_63403 = ({ double t135670 = ((num(i_63400) * G.CELL8_1714) + 8.0); (t135670 + ({ double t135669 = (G.CELL8_1714 - 16.0); (t135669 * num(({ const Value t135668[] = {Value(2102.0)}; call(h4_63401, undefined, t135668, uint32_t(1)); }))); })); }); Value r_63404 = ({ const Value t135671[] = {Value(2104.0)}; call(h4_63401, undefined, t135671, uint32_t(1)); }); Value q2_63405 = ({ const Value t135672 = w_63402; ({ const Value t135673[] = {Value(s2_63403)}; invoke(t135672, NM(147), SITE(92232), t135673, uint32_t(1)); }); }); double right_63406 = ({ double t135675 = G.OURS_265; (t135675 - num(({ const Value t135674[] = {q2_63405}; call(G.nearOf_274, undefined, t135674, uint32_t(1)); }))); }); double left_63407 = ({ double t135677 = G.OURS_265; (t135677 - num(({ const Value t135676[] = {q2_63405}; call(G.farOf_275, undefined, t135676, uint32_t(1)); }))); });
if (truthy(({ const Value t135691 = ({ const Value t135682 = lengthOf(({ const Value t135678 = w_63402; ({ const Value t135679[] = {Value((s2_63403 - 8.0)), Value((s2_63403 + 8.0)), TX(48)}; invoke(t135678, NM(75), SITE(92233), t135679, uint32_t(3)); }); }), SITE(92234)); truthy(t135682) ? t135682 : lengthOf(({ const Value t135680 = w_63402; ({ const Value t135681[] = {Value((s2_63403 - 8.0)), Value((s2_63403 + 8.0)), TX(65)}; invoke(t135680, NM(75), SITE(92235), t135681, uint32_t(3)); }); }), SITE(92236)); }); truthy(t135691) ? t135691 : ({ const Value t135683 = regex(TX(7113), ""); ({ const Value t135684[] = {({ const Value t135690 = ({ Value t135686; t135686 = ({ const Value t135687 = w_63402; const Value t135688 = get(t135687, NM(67), SITE(92237)); if (t135688.none()) goto L135685; ({ const Value t135689[] = {Value(s2_63403)}; call(t135688, t135687, t135689, uint32_t(1)); }); }); L135685: t135686; }); truthy(t135690) ? t135690 : TX(2); })}; invoke(t135683, NM(231), SITE(92238), t135684, uint32_t(1)); }); }); }))) {
return null;
}
double edge5_63408 = (((less(r_63404, Value(0.5), 1) && less(r_63404, Value(0.74), 0)) && (right_63406 < 2.6)) ? 1.0 : (less(r_63404, Value(0.9), 1) ? (-1.0) : 0.0)); double L3_63409 = (1.15 + (1.35 * Jpow(num(({ const Value t135692[] = {Value(2103.0)}; call(h4_63401, undefined, t135692, uint32_t(1)); })), 0.8))); double W9_63410 = Jmin((truthy(edge5_63408) ? (0.52 + (0.18 * num(({ const Value t135693[] = {Value(2105.0)}; call(h4_63401, undefined, t135693, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t135694[] = {Value(2105.0)}; call(h4_63401, undefined, t135694, uint32_t(1)); }))))), (L3_63409 * 0.5)); double way3_63412 = (less(({ const Value t135695[] = {Value(2107.0)}; call(h4_63401, undefined, t135695, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end_63413 = (({ Value t135700 = ({ const Value t135696 = w_63402; ({ const Value t135697[] = {Value((s2_63403 + 4.0))}; invoke(t135696, NM(42), SITE(92239), t135697, uint32_t(1)); }); }); less(t135700, ({ const Value t135698 = w_63402; ({ const Value t135699[] = {Value((s2_63403 - 4.0))}; invoke(t135698, NM(42), SITE(92240), t135699, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_63414 = (less(({ const Value t135701[] = {Value(2108.0)}; call(h4_63401, undefined, t135701, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_63415 = ((way3_63412 * L3_63409) * num(f10046(2109.0, 0.05, 0.2, h4_63401))); double y12_63416 = (y02_63415 - ((way3_63412 * L3_63409) * num(f10046(2110.0, 0.52, 0.68, h4_63401)))); double y2_63417 = (y02_63415 + ((way3_63412 * L3_63409) * num(f10046(2111.0, 0.42, 0.56, h4_63401)))); double side7_63418 = ((edge5_63408 * W9_63410) * 0.55);
Value B13_63419 = listed({Value((side7_63418 + (W9_63410 * num(f10046(2112.0, (-0.12), 0.12, h4_63401))))), Value(y02_63415), Value((W9_63410 * num(f10046(2113.0, 0.74, 0.88, h4_63401)))), Value((L3_63409 * num(f10046(2114.0, 0.36, 0.46, h4_63401)))), Value((truthy(edge5_63408) ? (side7_63418 - ((edge5_63408 * W9_63410) * 0.1)) : ((off3_63414 * W9_63410) * num(f10046(2115.0, 0.3, 0.55, h4_63401))))), Value(y12_63416), Value((W9_63410 * num(f10046(2116.0, 0.42, 0.62, h4_63401)))), Value((L3_63409 * num(f10046(2117.0, 0.22, 0.32, h4_63401)))), Value((truthy(edge5_63408) ? (side7_63418 + ((edge5_63408 * W9_63410) * 0.1)) : (((-off3_63414) * W9_63410) * num(f10046(2118.0, 0.35, 0.62, h4_63401))))), Value(y2_63417), Value((W9_63410 * num(f10046(2119.0, 0.32, 0.5, h4_63401)))), Value((L3_63409 * num(f10046(2120.0, 0.15, 0.25, h4_63401)))), Value((side7_63418 + ((off3_63414 * W9_63410) * num(f10046(2121.0, 0.05, 0.3, h4_63401))))), Value(((end_63413 * L3_63409) * num(f10046(2122.0, 0.78, 0.92, h4_63401)))), f10046(2123.0, 0.13, 0.19, h4_63401), Value((L3_63409 * num(f10046(2124.0, 0.22, 0.34, h4_63401))))});
double cut3_63420 = (edge5_63408 * W9_63410); double x_63421 = (truthy(edge5_63408) ? ((edge5_63408 > 0.0) ? ((right_63406 - 0.04) - W9_63410) : ((left_63407 + 0.04) + W9_63410)) : Jmax((left_63407 + (W9_63410 * 1.25)), Jmin((right_63406 - (W9_63410 * 1.25)), (less(r_63404, Value(0.27), 0) ? 0.78 : (less(r_63404, Value(0.5), 0) ? (-0.78) : (less(r_63404, Value(0.74), 0) ? 0.85 : ({ double t135702 = (-G.LANE_264); (t135702 + (less(r_63404, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t135703 = listOf(f1787(B13_63419)); Value len2_63422 = element(t135703, 0.0); Value wide4_63423 = element(t135703, 1.0);
if (truthy(({ const Value t135706 = ({ const Value t135704 = self; ({ const Value t135705[] = {Value((s2_63403 - num(len2_63422))), add(Value(s2_63403), len2_63422)}; invoke(t135704, NM(2991), SITE(92241), t135705, uint32_t(2)); }); }); ({ const Value t135707[] = {Value(function(w10047, "", 1, {Value(x_63421), wide4_63423}, 2))}; invoke(t135706, NM(56), SITE(92242), t135707, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1612), {i_63400, Value(s2_63403), Value(x_63421), len2_63422, wide4_63423, Value((0.6 + (5.0 * num(({ const Value t135708[] = {Value(2101.0)}; call(h4_63401, undefined, t135708, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t135709[] = {Value(2106.0)}; call(h4_63401, undefined, t135709, uint32_t(1)); })))), Value(cut3_63420), B13_63419, B13_63419, Value((-1.0)), Value(0.0)});
}
// lay3 53528
Value f10175(Value z0_64160, Value z1_64161, Value k_64162, Value c2_64119, Value K_64117, Value dX_64157, Value n3_64156, Value PX_64126, Value PY_64127, Value world_64128) { Globals& G = *now_; 
bool on13_64163 = false;
(void)({ const Value t137845 = c2_64119; invoke(t137845, NM(180), SITE(93988), nullptr, uint32_t(0)); });
{ double X_64164 = (std::floor((num(get(K_64117, NM(148), SITE(93989))) / 10.0)) * 10.0);
for (; ({ double t137847 = X_64164; less(Value(t137847), get(K_64117, NM(149), SITE(93990)), 0); }); (void)(X_64164 = (X_64164 + 10.0))) {
{
Value q3_64165 = ({ const Value t137848[] = {Value((X_64164 + 5.0))}; call(k_64162, undefined, t137848, uint32_t(1)); });
if (less(q3_64165, Value(0.3), 0)) {
continue;
}
(void)(on13_64163 = true);
Value i0_64166 = ({ const Value t137849[] = {Value(Jround((({ double t137850 = X_64164; (t137850 - num(get(K_64117, NM(148), SITE(93991)))); }) / num(dX_64157)))), Value(0.0), n3_64156}; call(G.clamp4_256, undefined, t137849, uint32_t(3)); }); Value i1_64167 = ({ const Value t137851[] = {Value(Jround((({ double t137852 = (X_64164 + 10.0); (t137852 - num(get(K_64117, NM(148), SITE(93992)))); }) / num(dX_64157)))), Value(0.0), n3_64156}; call(G.clamp4_256, undefined, t137851, uint32_t(3)); }); Value a2_64168 = ({ Value t137853 = get(K_64117, NM(148), SITE(93993)); add(t137853, Value((num(i0_64166) * num(dX_64157)))); }); Value b_64169 = ({ Value t137854 = get(K_64117, NM(148), SITE(93994)); add(t137854, Value((num(i1_64167) * num(dX_64157)))); });
(void)({ const Value t137855 = c2_64119; ({ const Value t137856[] = {({ const Value t137857[] = {a2_64168, ({ const Value t137858[] = {i0_64166}; call(z0_64160, undefined, t137858, uint32_t(1)); })}; call(PX_64126, undefined, t137857, uint32_t(2)); }), ({ const Value t137859[] = {({ const Value t137860 = world_64128; ({ const Value t137861[] = {a2_64168}; invoke(t137860, NM(42), SITE(93995), t137861, uint32_t(1)); }); }), ({ const Value t137862[] = {i0_64166}; call(z0_64160, undefined, t137862, uint32_t(1)); })}; call(PY_64127, undefined, t137859, uint32_t(2)); })}; invoke(t137855, NM(187), SITE(93996), t137856, uint32_t(2)); }); });
(void)({ const Value t137863 = c2_64119; ({ const Value t137864[] = {({ const Value t137865[] = {b_64169, ({ const Value t137866[] = {i1_64167}; call(z0_64160, undefined, t137866, uint32_t(1)); })}; call(PX_64126, undefined, t137865, uint32_t(2)); }), ({ const Value t137867[] = {({ const Value t137868 = world_64128; ({ const Value t137869[] = {b_64169}; invoke(t137868, NM(42), SITE(93997), t137869, uint32_t(1)); }); }), ({ const Value t137870[] = {i1_64167}; call(z0_64160, undefined, t137870, uint32_t(1)); })}; call(PY_64127, undefined, t137867, uint32_t(2)); })}; invoke(t137863, NM(186), SITE(93998), t137864, uint32_t(2)); }); });
(void)({ const Value t137871 = c2_64119; ({ const Value t137872[] = {({ const Value t137873[] = {b_64169, ({ const Value t137874[] = {i1_64167}; call(z1_64161, undefined, t137874, uint32_t(1)); })}; call(PX_64126, undefined, t137873, uint32_t(2)); }), ({ const Value t137875[] = {({ const Value t137876 = world_64128; ({ const Value t137877[] = {b_64169}; invoke(t137876, NM(42), SITE(93999), t137877, uint32_t(1)); }); }), ({ const Value t137878[] = {i1_64167}; call(z1_64161, undefined, t137878, uint32_t(1)); })}; call(PY_64127, undefined, t137875, uint32_t(2)); })}; invoke(t137871, NM(186), SITE(94000), t137872, uint32_t(2)); }); });
(void)({ const Value t137879 = c2_64119; ({ const Value t137880[] = {({ const Value t137881[] = {a2_64168, ({ const Value t137882[] = {i0_64166}; call(z1_64161, undefined, t137882, uint32_t(1)); })}; call(PX_64126, undefined, t137881, uint32_t(2)); }), ({ const Value t137883[] = {({ const Value t137884 = world_64128; ({ const Value t137885[] = {a2_64168}; invoke(t137884, NM(42), SITE(94001), t137885, uint32_t(1)); }); }), ({ const Value t137886[] = {i0_64166}; call(z1_64161, undefined, t137886, uint32_t(1)); })}; call(PY_64127, undefined, t137883, uint32_t(2)); })}; invoke(t137879, NM(186), SITE(94002), t137880, uint32_t(2)); }); });
}
} }
if (on13_64163) {
(void)({ const Value t137887 = c2_64119; invoke(t137887, NM(182), SITE(94003), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 53548
Value w10181(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64175 = c[0]; 
return Value((num(element(get(R5_64118, NM(1425), SITE(94009)), i_64175)) - 0.7));
}
// function 54402
Value w10246(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_64971 = c.fn->held_()[0]; const Value R5_64969 = c.fn->held_()[1]; const Value s2_64968 = c.fn->held_()[2];   
(void)({ const Value t139142 = p2_64971; ({ const Value t139143[] = {Value(0.0), Value(0.0), R5_64969, (truthy(get(s2_64968, NM(1313), SITE(95037))) ? ({ const Value t139144 = p2_64971; ({ const Value t139145[] = {Value((-num(R5_64969))), R5_64969, R5_64969, Value((-num(R5_64969))), listed({Value(0.0), TX(7135)}), listed({Value(0.45), TX(4114)}), listed({Value(1.0), TX(7136)})}; invoke(t139144, NM(266), SITE(95035), t139145, uint32_t(7)); }); }) : ({ const Value t139146 = p2_64971; ({ const Value t139147[] = {Value((-num(R5_64969))), R5_64969, R5_64969, Value((-num(R5_64969))), listed({Value(0.0), TX(7137)}), listed({Value(0.5), TX(7138)}), listed({Value(1.0), TX(7139)})}; invoke(t139146, NM(266), SITE(95036), t139147, uint32_t(7)); }); }))}; invoke(t139142, NM(143), SITE(95038), t139143, uint32_t(4)); }); });
(void)({ const Value t139148 = p2_64971; ({ const Value t139149[] = {Value(0.0), Value(0.0), Value((num(R5_64969) * 0.62)), TX(1723)}; invoke(t139148, NM(143), SITE(95039), t139149, uint32_t(4)); }); });
if (!truthy(get(s2_64968, NM(1313), SITE(95040)))) {
for (Walk t139150(listed({Value(0.72), Value(0.8), Value(0.9)})); t139150.next();) { Value q2_64972 = t139150.now();
(void)({ const Value t139151 = p2_64971; ({ const Value t139152[] = {Value(0.0), Value(0.0), Value((num(R5_64969) * num(q2_64972))), Value(0.0), Value(G.TAU29_1756), TX(7140), Value(0.003)}; invoke(t139151, NM(196), SITE(95041), t139152, uint32_t(7)); }); });
}
} else {
{ double n3_64973 = 0.0;
for (; (n3_64973 < 10.0); (n3_64973 = (n3_64973 + 1.0))) {
(void)({ const Value t139154 = p2_64971; ({ const Value t139155[] = {Value(((std::cos(((({ double t139156 = n3_64973; (t139156 * G.TAU29_1756); }) / 10.0) + 0.3)) * num(R5_64969)) * 0.82)), Value(((std::sin(((({ double t139157 = n3_64973; (t139157 * G.TAU29_1756); }) / 10.0) + 0.3)) * num(R5_64969)) * 0.82)), Value(0.006), TX(7141), Value(0.0)}; invoke(t139154, NM(143), SITE(95042), t139155, uint32_t(5)); }); });
} }
}
return undefined;
}
// bottles 54656
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value p_65041 = c[0]; 
(void)({ const Value t139388 = p_65041; ({ const Value t139389[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t139388, NM(341), SITE(95156), t139389, uint32_t(3)); }); });
for (Walk t139390(listed({listed({Value((-0.13)), Value(1.3), TX(1717)}), listed({Value(0.12), Value(1.12), TX(3893)})})); t139390.next();) { const Value t139391 = listOf(t139390.now()); Value a2_65042 = element(t139391, 0.0); Value h4_65043 = element(t139391, 1.0); Value c2_65044 = element(t139391, 2.0);
{
(void)({ const Value t139392 = p_65041; ({ const Value t139393[] = {Value((num(a2_65042) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_65043) - 0.25)), ({ const Value t139394 = p_65041; ({ const Value t139395[] = {Value((num(a2_65042) - 0.1)), Value(0.0), add(a2_65042, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7168)}), listed({Value(0.35), c2_65044}), listed({Value(1.0), TX(7169)})}; invoke(t139394, NM(266), SITE(95157), t139395, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139392, NM(158), SITE(95158), t139393, uint32_t(7)); }); });
(void)({ const Value t139396 = p_65041; ({ const Value t139397[] = {Value((num(a2_65042) - 0.03)), Value((num(h4_65043) - 0.15)), Value(0.06), Value(0.1), TX(3908)}; invoke(t139396, NM(158), SITE(95159), t139397, uint32_t(5)); }); });
(void)({ const Value t139398 = p_65041; ({ const Value t139399[] = {add(a2_65042, Value(0.05)), Value((num(h4_65043) - 0.08)), Value(0.035), TX(668)}; invoke(t139398, NM(143), SITE(95160), t139399, uint32_t(4)); }); });
}
}
(void)({ const Value t139400 = p_65041; ({ const Value t139401[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5669), Value(0.04)}; invoke(t139400, NM(285), SITE(95161), t139401, uint32_t(3)); }); });
(void)({ const Value t139402 = p_65041; ({ const Value t139403[] = {Value(0.24), Value(0.1), Value(0.1), TX(535)}; invoke(t139402, NM(143), SITE(95162), t139403, uint32_t(4)); }); });
(void)({ const Value t139404 = p_65041; ({ const Value t139405[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1718), Value(0.02)}; invoke(t139404, NM(204), SITE(95163), t139405, uint32_t(3)); }); });
(void)({ const Value t139406 = p_65041; ({ const Value t139407[] = {TX(7170), Value(0.0), G.RED7_1771, Value(0.018)}; invoke(t139406, NM(248), SITE(95164), t139407, uint32_t(4)); }); });
(void)({ const Value t139408 = p_65041; ({ const Value t139409[] = {TX(7171), Value(0.0), TX(4045), Value(0.018)}; invoke(t139408, NM(248), SITE(95165), t139409, uint32_t(4)); }); });
return undefined;
}
// function 54725
Value w10275(const Call& c) { (void)c;     Value p2_65070 = c[0]; 
return ({ const Value t139510 = p2_65070; ({ const Value t139511[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7188), TX(7189)}; invoke(t139510, NM(158), SITE(95219), t139511, uint32_t(6)); }); });
}
// function 55236
Value w10355(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_65293 = truthy(c.fn->held_()[0]);  Value p3_65304 = c[0]; 
(void)({ const Value t140134 = p3_65304; ({ const Value t140135[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1723), Value(0.03)}; invoke(t140134, NM(204), SITE(95577), t140135, uint32_t(3)); }); });
(void)({ const Value t140136 = p3_65304; ({ const Value t140137[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1723), Value(0.03)}; invoke(t140136, NM(204), SITE(95578), t140137, uint32_t(3)); }); });
(void)({ const Value t140138 = p3_65304; ({ const Value t140139[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10352(TX(7352), TX(7353), late3_65293), G.INK5_1829, Value(0.01)}; invoke(t140138, NM(158), SITE(95579), t140139, uint32_t(7)); }); });
(void)({ const Value t140140 = p3_65304; ({ const Value t140141[] = {TX(7354), Value(0.0), Value(0.89), Value(0.25), TX(7355)}; invoke(t140140, NM(153), SITE(95580), t140141, uint32_t(5)); }); });
return undefined;
}
// dice4 55831
Value w10382(const Call& c) { (void)c;     Box* seed2_65379 = box(c[0]); 
return Value(function(w10383, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_65379), 0)}, 2));
}
// css2 56690
Value w10420(const Call& c) { (void)c;     Value c2_65632 = c[0]; Value t140733 = c[1]; if (t140733.undef()) t140733 = Value(1.0); Value a2_65633 = t140733; 
return glue({TX(94), Value(double(i32(num(element(c2_65632, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65632, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65632, 2.0))) | i32(0.0))), TX(1), (less(a2_65633, Value(0.004), 0) ? Value(0.0) : ({ const Value t140734 = a2_65633; ({ const Value t140735[] = {Value(3.0)}; invoke(t140734, NM(195), SITE(96019), t140735, uint32_t(1)); }); })), TX(22)});
}
// runOf 63865
Value w10636(const Call& c) { (void)c;     Value i_66988 = c[0]; 
double d_66989 = (truthy(double(i32(num(get(i_66988, NM(137), SITE(97914)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_66990 = get(i_66988, NM(137), SITE(97915));
return made(SHAPE(1650), {Value(function(w10637, "X", 1, {i_66988, Value(d_66989), sd_66990}, 2)), Value(function(w10638, "w", 1, {sd_66990}, 2))});
}
// h4 63971
Value f10643(double n3_67009, Value sd_67006) { Globals& G = *now_; 
return ({ const Value t144116[] = {sd_67006, Value(n3_67009)}; call(G.hash_260, undefined, t144116, uint32_t(2)); });
}
// function 64425
Value w10709(const Call& c) { (void)c;   const Value w_67313 = c.fn->held_()[0]; const double H6_67314 = num(c.fn->held_()[1]);  Value __67326 = c[0]; Value e_67327 = c[1]; 
return listed({Value(((num(w_67313) * num(e_67327)) / 40.0)), Value(((H6_67314 * 0.62) + (double(i32(num(e_67327)) & i32(1.0)) * 0.35)))});
}
// yucca 65930
Value w10872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145974[] = {Value(5.0), G.yucca_2179}; call(G.set4_2170, undefined, t145974, uint32_t(2)); });
}
// pinnacle 66837
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_68297 = c[0]; Value i_68298 = c[1]; Value T5_68299 = c[2]; 
double w_68300 = (200.0 * num(get(T5_68299, NM(265), SITE(99845)))); double h4_68301 = (105.0 * num(get(T5_68299, NM(265), SITE(99846))));
(void)({ Value t147176 = get(T5_68299, NM(114), SITE(99847)); Value t147177 = add(get(T5_68299, NM(8), SITE(99848)), Value((h4_68301 * 0.22))); f2548(K_68297, t147176, t147177, (w_68300 * 1.7), (h4_68301 * 1.25), made(SHAPE(1686), {get(i_68298, NM(137), SITE(99849)), Value((h4_68301 * 0.9)), (less(({ const Value t147172 = T5_68299; ({ const Value t147173[] = {Value(1.0)}; invoke(t147172, NM(158), SITE(99850), t147173, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1964) : TX(1871)), get(i_68298, NM(139), SITE(99851)), ({ const Value t147174[] = {K_68297}; call(G.sunSide_2191, undefined, t147174, uint32_t(1)); }), Value((num(({ const Value t147175[] = {K_68297}; call(G.dusk2_2192, undefined, t147175, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// function 66889
Value w10926(const Call& c) { (void)c;   const Value T5_68328 = c.fn->held_()[0];  Value q2_68346 = c[0]; 
return ({ const Value t147372 = T5_68328; ({ const Value t147373[] = {q2_68346}; invoke(t147372, NM(270), SITE(100005), t147373, uint32_t(1)); }); });
}
// function 68223
Value w11059(const Call& c) { (void)c;   const double X_68993 = num(c.fn->held_()[0]); const Value G17_68983 = c.fn->held_()[1];  Value q2_68999 = c[0]; 
return Value((((equal(get(q2_68999, NM(57), SITE(100887)), TX(204)) && less(get(q2_68999, NM(139), SITE(100888)), Value(135.0), 0)) && ({ Value t148759 = add(Value(X_68993), G17_68983); less(t148759, Value((num(get(q2_68999, NM(78), SITE(100889))) - 34.0)), 1); })) && less(Value(X_68993), add(get(q2_68999, NM(78), SITE(100890)), Value(40.0)), 0)));
}
// sail 69372
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_69129 = c[0]; Value t_69130 = c[1]; Value v_69131 = c[2]; Value half6_69132 = c[3]; Value R5_69133 = c[4]; Value t148932 = c[5]; if (t148932.undef()) t148932 = Value(0.0); Value x_69134 = t148932; 
return (truthy(({ Value t148935; t148935 = ({ const Value t148936 = get(K_69129, NM(152), SITE(100982)); if (t148936.none()) goto L148934; get(t148936, NM(1379), SITE(100983)); }); L148934: t148935; })) ? listed({x_69134, Value(0.0), Value(1.0)}) : ({ const Value t148933[] = {t_69130, v_69131, half6_69132, R5_69133}; call(G.lap_2311, undefined, t148933, uint32_t(4)); }));
}
// slotgate 69738
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_69432 = c[0]; Value i_69433 = c[1]; Value T5_69434 = c[2]; 
Value P15_69435 = ({ const Value t149604[] = {K_69432, T5_69434, made(SHAPE(231), {Value((less(({ const Value t149605 = T5_69434; ({ const Value t149606[] = {Value(1.0)}; invoke(t149605, NM(158), SITE(101349), t149606, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149604, uint32_t(3)); }); Value s2_69436 = get(i_69433, NM(137), SITE(101350)); Value top3_69437 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_69438 = 0.0;
for (; (e_69438 <= 26.0); (e_69438 = (e_69438 + 1.0))) {
{
double u_69439 = (e_69438 / 26.0);
(void)({ const Value t149608 = top3_69437; ({ const Value t149609[] = {listed({Value(((-62.0) + (124.0 * u_69439))), Value(({ double t149616 = ({ double t149614 = ({ double t149612 = ({ double t149610 = (11.0 + (3.0 * std::sin(num(add(Value((u_69439 * 7.0)), s2_69436))))); (t149610 + (2.4 * std::sin(((u_69439 * 17.0) + (num(s2_69436) * 2.0))))); }); (t149612 * num(({ const Value t149611[] = {Value(u_69439), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t149611, uint32_t(3)); }))); }); (t149614 * (1.0 - num(({ const Value t149613[] = {Value(u_69439), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t149613, uint32_t(3)); })))); }); (t149616 + (1.1 * num(({ const Value t149615[] = {s2_69436, Value(e_69438)}; call(G.hash_260, undefined, t149615, uint32_t(2)); })))); }))})}; invoke(t149608, NM(2), SITE(101351), t149609, uint32_t(1)); }); });
}
} }
(void)({ const Value t149617 = top3_69437; ({ const Value t149618[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t149617, NM(2), SITE(101352), t149618, uint32_t(1)); }); });
(void)({ const Value t149619[] = {K_69432, P15_69435, top3_69437, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2329, undefined, t149619, uint32_t(6)); });
(void)({ const Value t149620 = get(K_69432, NM(160), SITE(101353)); invoke(t149620, NM(35), SITE(101354), nullptr, uint32_t(0)); });
(void)({ const Value t149621 = P15_69435; ({ const Value t149622[] = {({ const Value t149623 = top3_69437; ({ const Value t149624[] = {Value(function(w11167, "", 1, {}, 2))}; invoke(t149623, NM(16), SITE(101355), t149624, uint32_t(1)); }); })}; invoke(t149621, NM(274), SITE(101356), t149622, uint32_t(1)); }); });
(void)({ const Value t149625 = get(K_69432, NM(160), SITE(101357)); invoke(t149625, NM(317), SITE(101358), nullptr, uint32_t(0)); });
(void)({ const Value t149626 = P15_69435; ({ const Value t149627[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t149626, NM(275), SITE(101359), t149627, uint32_t(3)); }); });
(void)({ const Value t149628 = P15_69435; ({ const Value t149629[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t149630 = K_69432; ({ const Value t149631[] = {({ const Value t149632 = get(K_69432, NM(192), SITE(101360)); ({ const Value t149633[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t149632, NM(297), SITE(101361), t149633, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_69432, NM(192), SITE(101362)), NM(293), SITE(101363))))))}; invoke(t149630, NM(263), SITE(101364), t149631, uint32_t(2)); }); }), Value(false)}; invoke(t149628, NM(275), SITE(101365), t149629, uint32_t(3)); }); });
(void)({ const Value t149634 = get(K_69432, NM(160), SITE(101366)); invoke(t149634, NM(40), SITE(101367), nullptr, uint32_t(0)); });
(void)({ const Value t149635[] = {K_69432, i_69433, Value((num(get(i_69433, NM(139), SITE(101368))) - 1.0)), listed({listed({Value((-17.0)), TX(1614), TX(7657)}), listed({Value((-24.0)), TX(1614), TX(7657)}), listed({Value(16.0), TX(6674), TX(7896)})})}; call(G.cars2_2324, undefined, t149635, uint32_t(4)); });
(void)({ const Value t149636[] = {K_69432, i_69433, Value((num(get(i_69433, NM(139), SITE(101369))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(257), {TX(950), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1705), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(235), {Value(1.0), TX(81)})}), listed({Value(2.6), made(SHAPE(1704), {TX(1291), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(231), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1706), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2323, undefined, t149636, uint32_t(4)); });
(void)({ const Value t149637 = P15_69435; ({ const Value t149638[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t149637, NM(113), SITE(101370), t149638, uint32_t(5)); }); });
(void)({ const Value t149639 = P15_69435; ({ const Value t149640[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t149639, NM(113), SITE(101371), t149640, uint32_t(5)); }); });
(void)({ const Value t149641 = P15_69435; ({ const Value t149642[] = {TX(7897), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t149641, NM(39), SITE(101372), t149642, uint32_t(4)); }); });
return undefined;
}
// huntlodge 70251
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_69718 = c[0]; Value i_69719 = c[1]; Value T5_69720 = c[2]; 
(void)({ const Value t150496[] = {K_69718, i_69719, Value(function(w11211, "", 0, {K_69718, T5_69720, i_69719}, 2))}; call(G.rooted_2326, undefined, t150496, uint32_t(3)); });
(void)({ const Value t150497[] = {K_69718, i_69719, Value(Jmax(53.0, (num(get(i_69719, NM(139), SITE(101926))) - 5.0))), listed({listed({Value((-18.0)), TX(1614), element(G.PAINT_2327, 0.0)}), listed({Value((-11.0)), TX(2131), element(G.PAINT_2327, 3.0)}), listed({Value(15.0), TX(1614), element(G.PAINT_2327, 5.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t150497, uint32_t(4)); });
return undefined;
}
// loghill 70698
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_69989 = c[0]; Value i_69990 = c[1]; Value T5_69991 = c[2]; 
Value P15_69992 = ({ const Value t151282[] = {K_69989, T5_69991, made(SHAPE(231), {Value((less(({ const Value t151283 = T5_69991; ({ const Value t151284[] = {Value(1.0)}; invoke(t151283, NM(158), SITE(102366), t151284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151282, uint32_t(3)); }); Value s2_69993 = get(i_69990, NM(137), SITE(102367));
(void)({ const Value t151285 = P15_69992; ({ const Value t151286[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t151287 = K_69989; ({ const Value t151288[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t151287, NM(310), SITE(102368), t151288, uint32_t(2)); }); })}; invoke(t151285, NM(275), SITE(102369), t151286, uint32_t(2)); }); });
(void)({ const Value t151289 = P15_69992; ({ const Value t151290[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t151289, NM(275), SITE(102370), t151290, uint32_t(3)); }); });
{ double e_69994 = 0.0;
for (; (e_69994 < 13.0); (e_69994 = (e_69994 + 1.0))) {
{
double a2_69995 = ({ double t151293 = ((-26.0) + (e_69994 * 4.4)); (t151293 + (2.0 * num(({ const Value t151292[] = {s2_69993, Value(e_69994)}; call(G.hash_260, undefined, t151292, uint32_t(2)); })))); }); double b_69996 = ((6.4 - (std::fabs(a2_69995) * 0.19)) * num(({ const Value t151294[] = {s2_69993, Value(e_69994), Value(1.0)}; call(G.hash_260, undefined, t151294, uint32_t(3)); }))); double len2_69997 = (2.0 + (5.0 * num(({ const Value t151295[] = {s2_69993, Value(e_69994), Value(2.0)}; call(G.hash_260, undefined, t151295, uint32_t(3)); })))); double t_69998 = (0.7 + (0.5 * num(({ const Value t151296[] = {s2_69993, Value(e_69994), Value(3.0)}; call(G.hash_260, undefined, t151296, uint32_t(3)); })))); double u_69999 = (0.3 * (num(({ const Value t151297[] = {s2_69993, Value(e_69994), Value(4.0)}; call(G.hash_260, undefined, t151297, uint32_t(3)); })) - 0.5));
(void)({ const Value t151298 = P15_69992; ({ const Value t151299[] = {Value(a2_69995), Value((b_69996 + (t_69998 / 2.0))), Value((a2_69995 + len2_69997)), Value(((b_69996 + (t_69998 / 2.0)) + (u_69999 * len2_69997))), Value(t_69998), ({ Value t151300 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t151300, Jmod(e_69994, 3.0)); })}; invoke(t151298, NM(277), SITE(102371), t151299, uint32_t(6)); }); });
(void)({ const Value t151301 = P15_69992; ({ const Value t151302[] = {Value(a2_69995), Value((b_69996 + (t_69998 / 2.0))), Value((t_69998 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t151301, NM(262), SITE(102372), t151302, uint32_t(4)); }); });
(void)({ const Value t151303 = P15_69992; ({ const Value t151304[] = {Value(a2_69995), Value((b_69996 + (t_69998 / 2.0))), Value((t_69998 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t151303, NM(262), SITE(102373), t151304, uint32_t(5)); }); });
}
} }
(void)({ const Value t151305[] = {K_69989, i_69990, Value((num(get(i_69990, NM(139), SITE(102374))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(257), {TX(950), Value(1.0)})})})}; call(G.people3_2323, undefined, t151305, uint32_t(4)); });
return undefined;
}
// walkers 70996
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_70227 = c[0]; Value q2_70228 = c[1]; Value n3_70229 = c[2]; Value wide4_70230 = c[3]; Value t151826 = c[4]; if (t151826.undef()) t151826 = Value(object()); Value o_70231 = t151826; 
{ Box* e_70232 = box(Value(0.0));
for (bool t151827 = false;; t151827 = true) { if (t151827) { e_70232 = box(e_70232->v); (e_70232->v = Value((num(e_70232->v) + 1.0)));
 } if (!less(e_70232->v, n3_70229, 0)) break;
(void)({ const Value t151828 = K_70227; ({ const Value t151829[] = {({ Obj* t151830 = object(3); copyInto(t151830, q2_70228); t151830->put(NM(78), ({ Value t151832 = get(q2_70228, NM(78), SITE(102741)); add(t151832, Value((({ Value t151831 = e_70232->v; (num(t151831) - ((num(n3_70229) - 1.0) / 2.0)); }) * num(wide4_70230)))); })); t151830->put(NM(158), Value(function(w11296, "r", 1, {q2_70228, Value(reinterpret_cast<uint64_t>(e_70232), 0)}, 2))); Value{t151830}; }), Value((6.0 + (9.0 * num(({ const Value t151833[] = {get(q2_70228, NM(141), SITE(102742)), e_70232->v, Value(3.0)}; call(G.hash_260, undefined, t151833, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t151834[] = {get(q2_70228, NM(141), SITE(102743)), e_70232->v, Value(4.0)}; call(G.hash_260, undefined, t151834, uint32_t(3)); }))))), ({ Obj* t151835 = object(2); copyInto(t151835, ({ const Value t151836 = K_70227; ({ const Value t151837[] = {({ double t151838 = (num(get(q2_70228, NM(141), SITE(102744))) * 5.0); add(Value(t151838), e_70232->v); })}; invoke(t151836, NM(379), SITE(102745), t151837, uint32_t(1)); }); })); copyInto(t151835, o_70231); Value{t151835}; }), (truthy(({ const bool t151839 = equal(e_70232->v, Value(0.0)); !t151839 ? Value(t151839) : get(o_70231, NM(2155), SITE(102746)); })) ? TX(841) : Value(0.0)), (less(({ const Value t151843[] = {get(q2_70228, NM(141), SITE(102749)), e_70232->v, Value(5.0)}; call(G.hash_260, undefined, t151843, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t151840 = K_70227; ({ const Value t151841[] = {add(({ double t151842 = (num(get(q2_70228, NM(141), SITE(102747))) * 5.0); add(Value(t151842), e_70232->v); }), Value(30.0))}; invoke(t151840, NM(379), SITE(102748), t151841, uint32_t(1)); }); }) : Value(0.0))}; invoke(t151828, NM(1515), SITE(102750), t151829, uint32_t(6)); }); });
} }
return undefined;
}
// saltcamp 71031
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_70250 = c[0]; Value q2_70251 = c[1]; Value T5_70252 = c[2]; 
Value P15_70253 = f139(K_70250, T5_70252, undefined);
(void)({ const Value t151898[] = {P15_70253, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2352, undefined, t151898, uint32_t(5)); });
(void)({ const Value t151899[] = {P15_70253, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2352, undefined, t151899, uint32_t(5)); });
(void)({ const Value t151900[] = {K_70250, q2_70251, Value(8.0), TX(639), Value(7.0), TX(7935), Value((-1.0))}; call(G.lying2_2348, undefined, t151900, uint32_t(7)); });
if (truthy(({ const Value t151901[] = {K_70250}; call(G.out5_2340, undefined, t151901, uint32_t(1)); }))) {
{
(void)({ const Value t151902[] = {K_70250, q2_70251, Value((-1.2)), made(SHAPE(4), {TX(1197), Value(1.0)})}; call(G.one4_2343, undefined, t151902, uint32_t(4)); });
(void)({ const Value t151903[] = {K_70250, q2_70251, Value(3.8), made(SHAPE(257), {TX(949), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t151903, uint32_t(5)); });
}
}
if (less(get(get(K_70250, NM(192), SITE(102786)), NM(224), SITE(102787)), Value(0.3), 1)) {
(void)({ const Value t151904 = P15_70253; ({ const Value t151905[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_460, Value(0.5)}; invoke(t151904, NM(289), SITE(102788), t151905, uint32_t(5)); }); });
}
return undefined;
}
// muledeer 71565
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_70554 = c[0]; Value q2_70555 = c[1]; Value T5_70556 = c[2]; 
(void)({ const Value t152656[] = {K_70554, q2_70555, (less(({ const Value t152657 = T5_70556; ({ const Value t152658[] = {Value(2.0)}; invoke(t152657, NM(158), SITE(103258), t152658, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1911) : TX(1910)), Value((2.0 + double(i32((num(({ const Value t152659 = T5_70556; ({ const Value t152660[] = {Value(1.0)}; invoke(t152659, NM(158), SITE(103259), t152660, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1749), {TX(1910), listed({TX(7942), TX(7973)}), Value(0.86)})}; call(G.flock_2353, undefined, t152656, uint32_t(6)); });
return undefined;
}
// function 71961
Value w11404(const Call& c) { (void)c;   const Value a2_70817 = c.fn->held_()[0]; const Value d_70815 = c.fn->held_()[1]; const double w_70818 = num(c.fn->held_()[2]);  Value __70820 = c[0]; Value e_70821 = c[1]; 
return listed({({ Value t153292 = add(a2_70817, Value((0.4 * num(d_70815)))); add(t153292, Value((1.1 * std::cos(((num(e_70821) * 0.628) + w_70818))))); }), Value((3.1 + (0.3 * std::sin(((num(e_70821) * 0.628) + w_70818)))))});
}
// aloe 73659
Value w11564(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155136[] = {Value(6.0), G.aloe_2413}; call(G.set6_2392, undefined, t155136, uint32_t(2)); });
}
// add2 73847
Value w11576(const Call& c) { Globals& G = *now_; (void)c;     Value name_71693 = c[0]; Value q2_71694 = c[1]; 
for (Walk t155196(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t155196.next();) { Value k_71695 = t155196.now();
if (equal(Value(kindOf(element(q2_71694, k_71695))), TX(112))) {
(void)({ const Value t155198 = ({ const Value t155197[] = {element(q2_71694, k_71695)}; call(G.P25_2433, undefined, t155197, uint32_t(1)); }); put(q2_71694, k_71695, t155198); t155198; });
}
}
(void)({ const Value t155200 = G.CARS_1035; const Value t155201 = name_71693; Value t155199 = element(t155200, t155201); if (!truthy(t155199)) { t155199 = q2_71694; put(t155200, t155201, t155199); } t155199; });
return undefined;
}
// flamingos 74152
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value K_71952 = c[0]; Value q2_71953 = c[1]; Value T5_71954 = c[2]; 
const Value t155598 = K_71952; needObject(t155598); Value c2_71955 = get(t155598, NM(160), SITE(104939)); Value L3_71956 = get(t155598, NM(192), SITE(104940)); Value e_71957 = Value(array());
{ double j_71959 = 0.0;
for (; (j_71959 <= 24.0); (j_71959 = (j_71959 + 1.0))) {
{
double a2_71960 = ({ double t155600 = (j_71959 / 24.0); (t155600 * G.TAU38_2423); }); Value X_71961 = ({ Value t155602 = get(q2_71953, NM(78), SITE(104941)); add(t155602, Value((std::cos(a2_71960) * ({ double t155601 = (21.0 + (3.0 * std::sin(num(add(Value((a2_71960 * 3.0)), get(q2_71953, NM(141), SITE(104942))))))); (t155601 + (2.0 * std::sin(((a2_71960 * 5.0) + (num(get(q2_71953, NM(141), SITE(104943))) * 2.0))))); })))); }); Value z_71962 = ({ Value t155603 = add(get(q2_71953, NM(139), SITE(104944)), Value(1.6)); add(t155603, Value((std::sin(a2_71960) * (4.2 + (0.7 * std::sin(num(add(Value((a2_71960 * 4.0)), get(q2_71953, NM(141), SITE(104945)))))))))); });
(void)({ const Value t155604 = e_71957; ({ const Value t155605[] = {listed({({ const Value t155606 = K_71952; ({ const Value t155607[] = {X_71961, z_71962}; invoke(t155606, NM(323), SITE(104946), t155607, uint32_t(2)); }); }), ({ const Value t155608 = K_71952; ({ const Value t155609[] = {({ const Value t155610 = get(K_71952, NM(79), SITE(104947)); ({ const Value t155611[] = {X_71961, z_71962}; invoke(t155610, NM(54), SITE(104948), t155611, uint32_t(2)); }); }), z_71962}; invoke(t155608, NM(324), SITE(104949), t155609, uint32_t(2)); }); })})}; invoke(t155604, NM(2), SITE(104950), t155605, uint32_t(1)); }); });
}
} }

(void)f11637(({ const Value t155612 = K_71952; ({ const Value t155613[] = {({ const Value t155614 = K_71952; ({ const Value t155615[] = {({ const Value t155616 = K_71952; ({ const Value t155617[] = {get(L3_71956, NM(13), SITE(104951)), get(L3_71956, NM(303), SITE(104952)), Value(0.7)}; invoke(t155616, NM(264), SITE(104953), t155617, uint32_t(3)); }); }), get(L3_71956, NM(79), SITE(104954)), Value(0.3)}; invoke(t155614, NM(264), SITE(104955), t155615, uint32_t(3)); }); }), Value(0.9)}; invoke(t155612, NM(263), SITE(104956), t155613, uint32_t(2)); }); }), c2_71955, e_71957);
(void)({ Value t155619 = ({ const Value t155618[] = {T5_71954, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2437, undefined, t155618, uint32_t(4)); }); f2758(K_71952, q2_71953, T5_71954, TX(1121), t155619, 30.0, made(SHAPE(1784), {Value(1.0), Value(0.1)})); });
return undefined;
}
// function 74235
Value w11648(const Call& c) { (void)c;   const Value T5_72019 = c.fn->held_()[0];  Value o_72024 = c[0]; 
return ({ const Value t155814 = T5_72019; ({ const Value t155815[] = {o_72024}; invoke(t155814, NM(182), SITE(105064), t155815, uint32_t(1)); }); });
}
// each 74262
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value j_72046 = c[0]; Value r_72047 = c[1]; 
return made(SHAPE(1804), {Value((less(({ const Value t155897[] = {Value(12.0)}; call(r_72047, undefined, t155897, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t155896[] = {Value(13.0)}; call(r_72047, undefined, t155896, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t155900 = G.COATS3_2452; element(t155900, double(i32(({ Value t155899 = ({ const Value t155898[] = {Value(14.0)}; call(r_72047, undefined, t155898, uint32_t(1)); }); (num(t155899) * num(lengthOf(G.COATS3_2452, SITE(105121)))); })) | i32(0.0))); })});
}
// handcart 74371
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value K_72121 = c[0]; Value q2_72122 = c[1]; Value T5_72123 = c[2]; 
const Value t156172 = listOf(({ const Value t156171[] = {K_72121, q2_72122, T5_72123, Value(26.0), Value(1.0)}; call(G.walkOf_2444, undefined, t156171, uint32_t(5)); })); Value X_72124 = element(t156172, 0.0); Value dir_72125 = element(t156172, 1.0); Value walk6_72126 = element(t156172, 2.0); Value P15_72127 = ({ const Value t156173[] = {K_72121, add(X_72124, Value((num(dir_72125) * 1.3))), get(q2_72122, NM(139), SITE(105296)), get(T5_72123, NM(269), SITE(105297)), dir_72125}; call(G.spot_2430, undefined, t156173, uint32_t(5)); }); Value wood4_72128 = ({ const Value t156174 = T5_72123; ({ const Value t156175[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t156174, NM(182), SITE(105298), t156175, uint32_t(1)); }); });
(void)({ const Value t156176 = K_72121; ({ const Value t156177[] = {X_72124, get(q2_72122, NM(139), SITE(105299)), ({ Obj* t156178 = object(4); copyInto(t156178, ({ const Value t156179 = K_72121; ({ const Value t156180[] = {get(q2_72122, NM(141), SITE(105300))}; invoke(t156179, NM(379), SITE(105301), t156180, uint32_t(1)); }); })); t156178->put(NM(144), TX(71)); t156178->put(NM(142), walk6_72126); t156178->put(NM(145), dir_72125); Value{t156178}; })}; invoke(t156176, NM(157), SITE(105302), t156177, uint32_t(3)); }); });
(void)({ const Value t156181 = P15_72127; ({ const Value t156182[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_72128, Value(Jmax(1.6, (0.08 * num(get(P15_72127, NM(265), SITE(105303))))))}; invoke(t156181, NM(276), SITE(105304), t156182, uint32_t(3)); }); });
(void)({ const Value t156183 = P15_72127; ({ const Value t156184[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_72128}; invoke(t156183, NM(275), SITE(105305), t156184, uint32_t(2)); }); });
(void)({ const Value t156185[] = {T5_72123, P15_72127, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2449, undefined, t156185, uint32_t(7)); });
(void)({ const Value t156186 = P15_72127; ({ const Value t156187[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t156188 = T5_72123; ({ const Value t156189[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t156188, NM(182), SITE(105306), t156189, uint32_t(1)); }); }), Value(true)}; invoke(t156186, NM(262), SITE(105307), t156187, uint32_t(5)); }); });
(void)({ const Value t156190 = P15_72127; ({ const Value t156191[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t156192 = T5_72123; ({ const Value t156193[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t156192, NM(182), SITE(105308), t156193, uint32_t(1)); }); })}; invoke(t156190, NM(262), SITE(105309), t156191, uint32_t(4)); }); });
return undefined;
}
// function 76005
Value w11820(const Call& c) { (void)c;   const Value S37_72919 = c.fn->held_()[0];  Value x_72921 = c[0]; Value e_72922 = c[1]; 
if (less(({ const Value t158642 = S37_72919; ({ const Value t158643[] = {add(Value(80.0), e_72922)}; invoke(t158642, NM(158), SITE(106951), t158643, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_72923 = (less(({ const Value t158644 = S37_72919; ({ const Value t158645[] = {add(Value(84.0), e_72922)}; invoke(t158644, NM(158), SITE(106952), t158645, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72924 = ({ const Value t158646 = S37_72919; ({ const Value t158647[] = {add(Value(88.0), e_72922)}; invoke(t158646, NM(158), SITE(106953), t158647, uint32_t(1)); }); });
if (less(w_72924, Value(0.5), 0)) {
(void)({ Value t158649 = get(S37_72919, NM(1130), SITE(106954)); Value t158650 = add(get(S37_72919, NM(114), SITE(106955)), x_72921); double t158651 = ({ double t158648 = (num(get(S37_72919, NM(139), SITE(106956))) - 1.0); (t158648 - (0.3 * num(e_72922))); }); Value t158652 = add(Value((num(get(S37_72919, NM(141), SITE(106957))) * 5.0)), e_72922); f2761(t158649, t158650, Value(t158651), t158652, made(SHAPE(4), {TX(70), Value(d_72923)})); });
} else {
(void)({ const Value t158653 = S37_72919; ({ const Value t158654[] = {x_72921, made(SHAPE(1825), {Value((1.0 + (0.3 * num(e_72922)))), Value(d_72923), Value((less(w_72924, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_72924, Value(0.8), 1) ? TX(68) : TX(70))}), add(Value(9.0), e_72922)}; invoke(t158653, NM(157), SITE(106958), t158654, uint32_t(3)); }); });
}
return undefined;
}
// pots 76213
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73021 = c[0]; 
const Value t158994 = S37_73021; needObject(t158994); Value P15_73022 = get(t158994, NM(794), SITE(107168)); Value mat5_73023 = get(t158994, NM(270), SITE(107169)); Value r_73024 = get(t158994, NM(158), SITE(107170));
{ double e_73030 = 0.0;
for (; (e_73030 < 5.0); (e_73030 = (e_73030 + 1.0))) {
(void)({ double t158998 = ((-1.9) + (e_73030 * 0.84)); f11854(t158998, 0.0, 0.78, ({ Value t158997 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t158997, Jmod(num(({ double t158996 = e_73030; add(Value(t158996), get(S37_73021, NM(141), SITE(107171))); })), 3.0)); }), P15_73022, mat5_73023); });
} }
{ double e_73031 = 0.0;
for (; (e_73031 < 3.0); (e_73031 = (e_73031 + 1.0))) {
(void)({ double t159001 = ((-1.3) + (e_73031 * 0.92)); f11854(t159001, 0.7, 0.62, ({ Value t159000 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t159000, e_73031); }), P15_73022, mat5_73023); });
} }
(void)({ const Value t159002 = S37_73021; ({ const Value t159003[] = {Value(function(w11855, "", 0, {P15_73022, mat5_73023}, 2))}; invoke(t159002, NM(585), SITE(107172), t159003, uint32_t(1)); }); });
(void)({ const Value t159004[] = {S37_73021, Value(1.3)}; call(G.seller_2491, undefined, t159004, uint32_t(2)); });
(void)({ const Value t159005[] = {S37_73021, listed({Value((-2.7))})}; call(G.buyers_2492, undefined, t159005, uint32_t(2)); });
if (less(({ const Value t159006[] = {Value(4.0)}; call(r_73024, undefined, t159006, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159007[] = {S37_73021, Value(0.8), ({ const Value t159008 = S37_73021; ({ const Value t159009[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159008, NM(1063), SITE(107173), t159009, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t159007, uint32_t(3)); });
}
return undefined;
}
// bank4 77474
Value w11961(const Call& c) { (void)c;     Value q2_73466 = c[0]; Value land2_73467 = c[1]; 
return (less(get(q2_73466, NM(139), SITE(107653)), Value(60.0), 0) ? get(q2_73466, NM(139), SITE(107649)) : (less(({ const Value t159944 = land2_73467; ({ const Value t159945[] = {get(q2_73466, NM(78), SITE(107651)), Value(95.0)}; invoke(t159944, NM(54), SITE(107652), t159945, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_73466, NM(139), SITE(107650))));
}
// ducks 78473
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_74219 = c[0]; Value q2_74220 = c[1]; Value T5_74221 = c[2]; 
double n3_74222 = 22.0; double u_74223 = (Jmod(({ double t162208 = (num(get(K_74219, NM(154), SITE(109131))) * 0.35); (t162208 + (30.0 * num(({ const Value t162206 = T5_74221; ({ const Value t162207[] = {Value(2.0)}; invoke(t162206, NM(158), SITE(109132), t162207, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_74224 = (less(({ const Value t162209 = T5_74221; ({ const Value t162210[] = {Value(1.0)}; invoke(t162209, NM(158), SITE(109133), t162210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_74225 = add(get(q2_74220, NM(78), SITE(109134)), Value((dir_74224 * (u_74223 - 7.0)))); const Value t162212 = listOf(({ const Value t162211[] = {K_74219, X_74225, get(q2_74220, NM(139), SITE(109135))}; call(G.foot4_2560, undefined, t162211, uint32_t(3)); })); Value x_74226 = element(t162212, 0.0); Value y_74227 = element(t162212, 1.0); Value m3_74228 = element(t162212, 2.0);
{ double j_74229 = 0.0;
for (; (j_74229 < n3_74222); (j_74229 = (j_74229 + 1.0))) {
(void)({ const Value t162214 = K_74219; ({ const Value t162215[] = {TX(1362), ({ Value t162218 = get(q2_74220, NM(78), SITE(109136)); add(t162218, Value((dir_74224 * (u_74223 + ((num(({ const Value t162216 = T5_74221; ({ const Value t162217[] = {Value((3.0 + j_74229))}; invoke(t162216, NM(158), SITE(109137), t162217, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t162220 = get(q2_74220, NM(139), SITE(109138)); (num(t162220) - (1.6 * num(({ const Value t162219[] = {get(q2_74220, NM(141), SITE(109139)), Value(j_74229), Value(7.0)}; call(G.hash_260, undefined, t162219, uint32_t(3)); })))); })), made(SHAPE(1671), {Value(dir_74224), Value(({ double t162221 = (num(get(K_74219, NM(154), SITE(109140))) * 7.0); (t162221 + (j_74229 * 1.7)); })), (truthy(Jmod(j_74229, 4.0)) ? TX(8208) : TX(8209))})}; invoke(t162214, NM(1087), SITE(109141), t162215, uint32_t(4)); }); });
} }
(void)({ const Value t162222[] = {K_74219, X_74225, get(q2_74220, NM(139), SITE(109142)), get(q2_74220, NM(141), SITE(109143)), made(SHAPE(1840), {Value((num(get(K_74219, NM(154), SITE(109144))) * 2.6)), Value(dir_74224), Value(0.85)})}; call(G.farmer_2562, undefined, t162222, uint32_t(5)); });
(void)({ const Value t162224 = ({ const Value t162223[] = {K_74219, x_74226, y_74227, m3_74228, get(T5_74221, NM(269), SITE(109145)), Value(dir_74224)}; call(G.pen5_2513, undefined, t162223, uint32_t(6)); }); ({ const Value t162225[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_74219, NM(154), SITE(109146))) * 2.0)))))})})}), get(T5_74221, NM(269), SITE(109147)), Value(1.0)}; invoke(t162224, NM(276), SITE(109148), t162225, uint32_t(3)); }); });
return undefined;
}
// lookout 78658
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value K_74359 = c[0]; Value q2_74360 = c[1]; Value T5_74361 = c[2]; 
Value P15_74362 = ({ const Value t162592[] = {K_74359, get(T5_74361, NM(7), SITE(109434)), get(T5_74361, NM(8), SITE(109435)), get(T5_74361, NM(265), SITE(109436)), get(T5_74361, NM(269), SITE(109437))}; call(G.pen5_2513, undefined, t162592, uint32_t(5)); }); Value f3_74363 = get(T5_74361, NM(182), SITE(109438)); const Value t162593 = T5_74361; needObject(t162593); Value r_74364 = get(t162593, NM(158), SITE(109439)); Value l_74365 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t162594 = 0.9; set(get(K_74359, NM(160), SITE(109440)), NM(183), Value(t162594), SITE(109441)); t162594; });
{ double a2_74366 = (-7.0);
for (; (a2_74366 <= 7.0); (void)(a2_74366 = (a2_74366 + 2.0))) {
(void)({ const Value t162596 = l_74365; ({ const Value t162597[] = {listed({listed({Value(a2_74366), Value(0.0)}), listed({Value(a2_74366), Value(0.95)})})}; invoke(t162596, NM(2), SITE(109442), t162597, uint32_t(1)); }); });
} }
(void)({ const Value t162598 = K_74359; ({ const Value t162599[] = {Value((num(get(q2_74360, NM(78), SITE(109443))) - 5.0)), add(get(q2_74360, NM(139), SITE(109444)), Value(0.2)), ({ Obj* t162600 = object(3); copyInto(t162600, ({ const Value t162601 = K_74359; ({ const Value t162602[] = {add(get(q2_74360, NM(141), SITE(109445)), Value(1.0))}; invoke(t162601, NM(379), SITE(109446), t162602, uint32_t(1)); }); })); t162600->put(NM(144), TX(1291)); t162600->put(NM(145), Value(1.0)); Value{t162600}; })}; invoke(t162598, NM(157), SITE(109447), t162599, uint32_t(3)); }); });
(void)({ const Value t162603 = K_74359; ({ const Value t162604[] = {Value((num(get(q2_74360, NM(78), SITE(109448))) - 5.8)), add(get(q2_74360, NM(139), SITE(109449)), Value(0.2)), ({ Obj* t162605 = object(3); copyInto(t162605, ({ const Value t162606 = K_74359; ({ const Value t162607[] = {add(get(q2_74360, NM(141), SITE(109450)), Value(2.0))}; invoke(t162606, NM(379), SITE(109451), t162607, uint32_t(1)); }); })); t162605->put(NM(144), TX(70)); t162605->put(NM(145), Value(1.0)); Value{t162605}; })}; invoke(t162603, NM(157), SITE(109452), t162604, uint32_t(3)); }); });
(void)({ const Value t162608 = P15_74362; ({ const Value t162609[] = {l_74365, ({ const Value t162610[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_74363, undefined, t162610, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T5_74361, NM(265), SITE(109453))))))}; invoke(t162608, NM(276), SITE(109454), t162609, uint32_t(3)); }); });
(void)({ const Value t162611 = K_74359; ({ const Value t162612[] = {Value((num(get(q2_74360, NM(78), SITE(109455))) - 3.0)), Value((num(get(q2_74360, NM(139), SITE(109456))) - 0.4)), ({ Obj* t162613 = object(3); copyInto(t162613, ({ const Value t162614 = K_74359; ({ const Value t162615[] = {get(q2_74360, NM(141), SITE(109457))}; invoke(t162614, NM(379), SITE(109458), t162615, uint32_t(1)); }); })); t162613->put(NM(58), TX(950)); t162613->put(NM(145), Value((-1.0))); Value{t162613}; })}; invoke(t162611, NM(157), SITE(109459), t162612, uint32_t(3)); }); });
{ double e_74367 = 0.0;
for (; (e_74367 < 3.0); (e_74367 = (e_74367 + 1.0))) {
(void)({ const Value t162617[] = {K_74359, ({ Value t162618 = add(get(q2_74360, NM(78), SITE(109460)), Value(1.0)); add(t162618, Value((e_74367 * 1.1))); }), Value((num(get(q2_74360, NM(139), SITE(109461))) - 0.6)), Value(({ double t162620 = double(i32((num(({ const Value t162619[] = {Value(3.0)}; call(r_74364, undefined, t162619, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t162620 + e_74367); }))}; call(G.scoot_2576, undefined, t162617, uint32_t(4)); });
} }
if (less(({ const Value t162621[] = {Value(1.0)}; call(r_74364, undefined, t162621, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t162622 = P15_74362; ({ const Value t162623[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t162624[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_74363, undefined, t162624, uint32_t(1)); })}; invoke(t162622, NM(113), SITE(109462), t162623, uint32_t(5)); }); });
(void)({ const Value t162625 = P15_74362; ({ const Value t162626[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T5_74361, NM(269), SITE(109463)), Value(1.2)}; invoke(t162625, NM(276), SITE(109464), t162626, uint32_t(3)); }); });
(void)({ const Value t162627 = P15_74362; ({ const Value t162628[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t162629[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_74363, undefined, t162629, uint32_t(1)); })}; invoke(t162627, NM(275), SITE(109465), t162628, uint32_t(2)); }); });
(void)({ const Value t162630 = K_74359; ({ const Value t162631[] = {add(get(q2_74360, NM(78), SITE(109466)), Value(7.2)), get(q2_74360, NM(139), SITE(109467)), ({ Obj* t162632 = object(3); copyInto(t162632, ({ const Value t162633 = K_74359; ({ const Value t162634[] = {add(get(q2_74360, NM(141), SITE(109468)), Value(5.0))}; invoke(t162633, NM(379), SITE(109469), t162634, uint32_t(1)); }); })); t162632->put(NM(144), TX(70)); t162632->put(NM(145), Value((-1.0))); Value{t162632}; })}; invoke(t162630, NM(157), SITE(109470), t162631, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78972
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_74449 = c[0]; Value i_74450 = c[1]; Value T5_74451 = c[2]; 
Value P15_74452 = ({ const Value t162840[] = {K_74449, get(T5_74451, NM(114), SITE(109633)), add(({ const Value t162841 = K_74449; ({ const Value t162842[] = {({ const Value t162843 = get(K_74449, NM(150), SITE(109634)); ({ const Value t162844[] = {get(i_74450, NM(78), SITE(109635))}; invoke(t162843, NM(42), SITE(109636), t162844, uint32_t(1)); }); }), get(i_74450, NM(139), SITE(109637))}; invoke(t162841, NM(324), SITE(109638), t162842, uint32_t(2)); }); }), Value(1.0)), get(T5_74451, NM(265), SITE(109639)), get(T5_74451, NM(49), SITE(109640))}; call(G.pen5_2513, undefined, t162840, uint32_t(5)); }); Value br_74453 = ({ const Value t162845 = T5_74451; ({ const Value t162846[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t162845, NM(270), SITE(109641), t162846, uint32_t(1)); }); }); Value pale2_74454 = ({ const Value t162847 = T5_74451; ({ const Value t162848[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t162847, NM(270), SITE(109642), t162848, uint32_t(1)); }); }); Value dk_74455 = ({ const Value t162849 = K_74449; ({ const Value t162850[] = {G.BLACK11_2505, Value(0.55)}; invoke(t162849, NM(263), SITE(109643), t162850, uint32_t(2)); }); }); Value rows4_74456 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t162851 = 0.9; set(get(K_74449, NM(160), SITE(109644)), NM(183), Value(t162851), SITE(109645)); t162851; });
(void)({ const Value t162852 = P15_74452; ({ const Value t162853[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t162854 = T5_74451; ({ const Value t162855[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t162854, NM(270), SITE(109646), t162855, uint32_t(1)); }); })}; invoke(t162852, NM(275), SITE(109647), t162853, uint32_t(2)); }); });
(void)({ const Value t162856 = P15_74452; ({ const Value t162857[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t162858 = T5_74451; ({ const Value t162859[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t162858, NM(270), SITE(109648), t162859, uint32_t(1)); }); })}; invoke(t162856, NM(113), SITE(109649), t162857, uint32_t(5)); }); });
for (Walk t162860(listed({Value((-16.0)), Value((-12.6))})); t162860.next();) { Value a2_74457 = t162860.now();
(void)({ const Value t162861 = P15_74452; ({ const Value t162862[] = {a2_74457, Value(1.4), Value(1.5), Value(0.45), dk_74455, Value(false)}; invoke(t162861, NM(113), SITE(109650), t162862, uint32_t(6)); }); });
}
(void)({ const Value t162863 = P15_74452; ({ const Value t162864[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_74453}; invoke(t162863, NM(113), SITE(109651), t162864, uint32_t(5)); }); });
(void)({ const Value t162865 = P15_74452; ({ const Value t162866[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_74453}; invoke(t162865, NM(275), SITE(109652), t162866, uint32_t(2)); }); });
(void)({ const Value t162867 = P15_74452; ({ const Value t162868[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_74455}; invoke(t162867, NM(513), SITE(109653), t162868, uint32_t(2)); }); });
(void)({ const Value t162869 = P15_74452; ({ const Value t162870[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_74454, Value(Jmax(1.2, (0.22 * num(get(T5_74451, NM(265), SITE(109654))))))}; invoke(t162869, NM(276), SITE(109655), t162870, uint32_t(3)); }); });
(void)({ const Value t162871 = P15_74452; ({ const Value t162872[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_74454}; invoke(t162871, NM(113), SITE(109656), t162872, uint32_t(5)); }); });
(void)({ const Value t162873 = P15_74452; ({ const Value t162874[] = {({ const Value t162877 = ({ const Value t162875 = rows4_74456; ({ const Value t162876[] = {Value(function(w12062, "", 1, {}, 2))}; invoke(t162875, NM(16), SITE(109657), t162876, uint32_t(1)); }); }); ({ const Value t162878[] = {({ const Value t162879 = rows4_74456; ({ const Value t162880[] = {Value(function(w12063, "", 1, {}, 2))}; invoke(t162879, NM(16), SITE(109658), t162880, uint32_t(1)); }); })}; invoke(t162877, NM(413), SITE(109659), t162878, uint32_t(1)); }); }), ({ const Value t162881 = K_74449; ({ const Value t162882[] = {G.BLACK11_2505, Value(0.16)}; invoke(t162881, NM(263), SITE(109660), t162882, uint32_t(2)); }); }), Value(0.6)}; invoke(t162873, NM(276), SITE(109661), t162874, uint32_t(3)); }); });
(void)({ const Value t162883 = P15_74452; ({ const Value t162884[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t162885 = T5_74451; ({ const Value t162886[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t162885, NM(270), SITE(109662), t162886, uint32_t(1)); }); })}; invoke(t162883, NM(113), SITE(109663), t162884, uint32_t(5)); }); });
(void)({ const Value t162887 = P15_74452; ({ const Value t162888[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_74455, Value(false)}; invoke(t162887, NM(113), SITE(109664), t162888, uint32_t(6)); }); });
(void)({ const Value t162889 = P15_74452; ({ const Value t162890[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_74455, Value(false)}; invoke(t162889, NM(113), SITE(109665), t162890, uint32_t(6)); }); });
for (Walk t162891(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t162891.next();) { const Value t162892 = listOf(t162891.now()); Value a2_74460 = element(t162892, 0.0); Value b_74461 = element(t162892, 1.0); Value w_74462 = element(t162892, 2.0);
(void)({ const Value t162893 = P15_74452; ({ const Value t162894[] = {({ const Value t162895[] = {Value(double(i32((num(a2_74460) * 10.0)) | i32(0.0))), a2_74460, b_74461, w_74462, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t162895, uint32_t(7)); }), ({ const Value t162896 = T5_74451; ({ const Value t162897[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t162896, NM(270), SITE(109666), t162897, uint32_t(1)); }); }), Value(false)}; invoke(t162893, NM(275), SITE(109667), t162894, uint32_t(3)); }); });
}
{ double e_74463 = 0.0;
for (; (e_74463 < 3.0); (e_74463 = (e_74463 + 1.0))) {
(void)({ const Value t162899[] = {K_74449, ({ Value t162900 = add(get(i_74450, NM(78), SITE(109668)), Value(14.0)); add(t162900, Value((e_74463 * 2.1))); }), Value(50.6), Value(({ double t162901 = e_74463; (t162901 + double(i32(num(get(i_74450, NM(137), SITE(109669)))) & i32(3.0))); }))}; call(G.scoot_2576, undefined, t162899, uint32_t(4)); });
} }
(void)({ const Value t162902 = K_74449; ({ const Value t162903[] = {Value((num(get(i_74450, NM(78), SITE(109670))) - 7.6)), Value(50.8), ({ Obj* t162904 = object(3); copyInto(t162904, ({ const Value t162905 = K_74449; ({ const Value t162906[] = {get(i_74450, NM(137), SITE(109671))}; invoke(t162905, NM(379), SITE(109672), t162906, uint32_t(1)); }); })); t162904->put(NM(58), TX(950)); t162904->put(NM(145), Value(1.0)); Value{t162904}; })}; invoke(t162902, NM(157), SITE(109673), t162903, uint32_t(3)); }); });
return undefined;
}
// fan 79172
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74522 = c[0]; Value x_74523 = c[1]; Value y_74524 = c[2]; Value r_74525 = c[3]; Value t163065 = c[4]; if (t163065.undef()) t163065 = Value(15.0); Value n3_74526 = t163065; 
Value l_74527 = Value(array());
{ double i_74528 = 0.0;
for (; ({ double t163067 = i_74528; (t163067 < (num(n3_74526) * 2.0)); }); (i_74528 = (i_74528 + 1.0))) {
{
double a2_74529 = ({ double t163069 = ({ double t163068 = i_74528; (t163068 / (num(n3_74526) * 2.0)); }); (t163069 * G.TAU41_2584); }); double q2_74530 = (truthy(double(i32(i_74528) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t163070[] = {s2_74522, Value(i_74528)}; call(G.hash_260, undefined, t163070, uint32_t(2)); })))));
(void)({ const Value t163071 = l_74527; ({ const Value t163072[] = {listed({add(x_74523, Value(((std::cos(a2_74529) * num(r_74525)) * q2_74530))), add(y_74524, Value((((std::sin(a2_74529) * num(r_74525)) * q2_74530) * 0.92)))})}; invoke(t163071, NM(2), SITE(109782), t163072, uint32_t(1)); }); });
}
} }
return l_74527;
}
// treefern 79209
Value w12086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163108[] = {Value(4.0), ({ const Value t163109[] = {G.treefern_2596}; call(G.mid3_2542, undefined, t163109, uint32_t(1)); })}; call(G.set7_2521, undefined, t163108, uint32_t(2)); });
}
// function 81693
Value w12240(const Call& c) { (void)c;   const Value K_75712 = c.fn->held_()[0]; const Value i_75713 = c.fn->held_()[1];   
{ double e_75725 = 0.0;
for (; (e_75725 < 3.0); (e_75725 = (e_75725 + 1.0))) {
(void)({ Value t166425 = ({ Value t166423 = add(get(i_75713, NM(78), SITE(111730)), Value(27.0)); add(t166423, Value((e_75725 * 1.3))); }); double t166426 = (num(get(i_75713, NM(139), SITE(111731))) - 1.6); Value t166427 = ({ Value t166424 = get(i_75713, NM(137), SITE(111732)); add(t166424, Value(e_75725)); }); f3031(K_75712, t166425, Value(t166426), t166427, (truthy(double(i32(e_75725) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// hot2 82403
Value w12322(const Call& c) { (void)c;     Value e_76260 = c[0]; 
return Value(((less(get(e_76260, NM(224), SITE(112723)), Value(0.3), 0) && less(get(e_76260, NM(349), SITE(112724)), Value(22.0), 1)) && less(get(get(e_76260, NM(151), SITE(112725)), NM(520), SITE(112726)), Value(0.2), 0)));
}
// function 83934
Value w12418(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76518 = c.fn->held_()[0];   
return ({ const Value t168563[] = {S37_76518, Value(2.6), Value(1.0), made(SHAPE(4), {TX(68), Value((-1.0))})}; call(G.sit_2694, undefined, t168563, uint32_t(4)); });
}
// function 84038
Value w12435(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76568 = c.fn->held_()[0]; const Value sd_76570 = c.fn->held_()[1];  Value i_76571 = c[0]; Value X_76572 = c[1]; Value m3_76573 = c[2]; 
double b_76574 = std::floor((num(i_76571) / 5.0)); double j_76575 = Jmod((Jmod(num(i_76571), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t168643[] = {K_76568, X_76572}; call(G.isTown_2702, undefined, t168643, uint32_t(2)); })) || !truthy(({ const Value t168644[] = {K_76568, add(X_76572, Value(2.2)), Value(2.4)}; call(G.room3_2705, undefined, t168644, uint32_t(3)); }))) || ((j_76575 == 4.0) && less(({ const Value t168645[] = {sd_76570, Value(3341.0), Value(b_76574)}; call(G.hash_260, undefined, t168645, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t168648 = ({ const Value t168646[] = {K_76568, X_76572}; call(G.isTown_2702, undefined, t168646, uint32_t(2)); }); !truthy(t168648) ? t168648 : ({ const Value t168647[] = {K_76568, add(X_76572, Value(2.2)), Value(3.0)}; call(G.room3_2705, undefined, t168647, uint32_t(3)); }); }))) {
(void)({ const Value t168649[] = {K_76568, add(X_76572, Value(2.0)), m3_76573, i_76571}; call(G.tree2_2712, undefined, t168649, uint32_t(4)); });
}
return undefined;
}
}
(void)f3034(K_76568, i_76571, X_76572, m3_76573);
return undefined;
}
// function 84229
Value w12468(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76727 = c.fn->held_()[0]; const Value X_76723 = c.fn->held_()[1];  Value q2_76735 = c[0]; 
return ({ const Value t169012[] = {({ const Value t169013[] = {sd_76727, Value(610.0), Value((num(add(X_76723, q2_76735)) / 1700.0))}; call(G.noise_261, undefined, t169013, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_259, undefined, t169012, uint32_t(3)); });
}
// species 84570
Value w12490(const Call& c) { (void)c;     Value r_76769 = c[0]; 
return (less(r_76769, Value(0.74), 0) ? listed({TX(7665), Value(7.0), Value(14.0)}) : (less(r_76769, Value(0.86), 0) ? listed({TX(1368), Value(2.4), Value(4.0)}) : listed({TX(8377), Value(5.0), Value(9.0)})));
}
// royal 85248
Value w12531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169306[] = {Value(4.0), ({ const Value t169307[] = {G.royal_2766}; call(G.mid3_2542, undefined, t169307, uint32_t(1)); })}; call(G.set7_2521, undefined, t169306, uint32_t(2)); });
}
// man4 86815
Value f12652(double a2_77837, double b_77838, Value col_77839, Value P15_77834, Value f3_77835, double m3_77833) { 
(void)({ const Value t172127 = P15_77834; ({ const Value t172128[] = {listed({listed({listed({Value(a2_77837), Value(b_77838)}), listed({Value(a2_77837), Value((b_77838 + 0.8))})})}), ({ const Value t172129[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77835, undefined, t172129, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_77833)))}; invoke(t172127, NM(276), SITE(115086), t172128, uint32_t(3)); }); });
(void)({ const Value t172130 = P15_77834; ({ const Value t172131[] = {listed({listed({listed({Value(a2_77837), Value((b_77838 + 0.8))}), listed({Value((a2_77837 + 0.05)), Value((b_77838 + 1.4))})})}), ({ const Value t172132[] = {col_77839}; call(f3_77835, undefined, t172132, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_77833)))}; invoke(t172130, NM(276), SITE(115087), t172131, uint32_t(3)); }); });
(void)({ const Value t172133 = P15_77834; ({ const Value t172134[] = {Value((a2_77837 + 0.06)), Value((b_77838 + 1.62)), Value(0.15), ({ const Value t172135[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_77835, undefined, t172135, uint32_t(1)); }), Value(false)}; invoke(t172133, NM(262), SITE(115088), t172134, uint32_t(5)); }); });
(void)({ const Value t172136 = P15_77834; ({ const Value t172137[] = {Value((a2_77837 - 0.16)), Value((b_77838 + 1.7)), Value(0.5), Value(0.08), ({ const Value t172138[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_77835, undefined, t172138, uint32_t(1)); }), Value(false)}; invoke(t172136, NM(113), SITE(115089), t172137, uint32_t(6)); }); });
return undefined;
}
// city 89692
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value X_79348 = c[0]; Value z_79349 = c[1]; Value base10_79350 = c[2]; Value k_79351 = c[3]; Value sd_79352 = c[4]; 
Value shore6_79353 = add(({ const Value t176716[] = {sd_79352, X_79348}; call(G.SHORE_2518, undefined, t176716, uint32_t(2)); }), Value(10.0)); Value n3_79354 = ({ const Value t176717[] = {sd_79352, k_79351, Value((num(X_79348) / 60.0))}; call(G.noise_261, undefined, t176717, uint32_t(3)); });
if (less(z_79349, shore6_79353, 0)) {
return ({ Value t176722 = ({ const Value t176718[] = {Value((num(base10_79350) - 0.06)), ({ const Value t176719[] = {Value(Jmax(2.0, (num(base10_79350) - 2.6))), Value(0.9), ({ const Value t176720[] = {z_79349, Value(80.0), shore6_79353}; call(G.ease_259, undefined, t176720, uint32_t(3)); })}; call(G.mix3_257, undefined, t176719, uint32_t(3)); }), ({ const Value t176721[] = {z_79349, Value(66.0), Value(76.0)}; call(G.ease_259, undefined, t176721, uint32_t(3)); })}; call(G.mix3_257, undefined, t176718, uint32_t(3)); }); add(t176722, Value((less(z_79349, Value(76.0), 1) ? (0.2 * num(n3_79354)) : 0.0))); });
}
return Value((-8.0));
}
// domeAt 91246
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value w_79682 = c[0]; Value s2_79683 = c[1]; 
Value d_79684 = get(({ const Value t177270[] = {w_79682, s2_79683}; call(G.chapter_2943, undefined, t177270, uint32_t(2)); }), NM(992), SITE(118075));
return (truthy(({ const Value t177272 = ({ const Value t177271 = d_79684; !truthy(t177271) ? t177271 : Value(less(s2_79683, get(d_79684, NM(78), SITE(118076)), 3)); }); !truthy(t177272) ? t177272 : Value(less(s2_79683, get(d_79684, NM(76), SITE(118077)), 2)); })) ? d_79684 : null);
}
// function 91539
Value w13048(const Call& c) { (void)c;   const double s2_79853 = num(c.fn->held_()[0]);  Value p_79856 = c[0]; 
return ((s2_79853 < 0.0) ? ({ const Value t177578 = p_79856; ({ const Value t177579[] = {Value(function(w13049, "", 2, {}, 2))}; invoke(t177578, NM(16), SITE(118261), t177579, uint32_t(1)); }); }) : p_79856);
}
// pong 92122
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80263 = c[0]; 
(void)({ const Value t178418 = B13_80263; ({ const Value t178419[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t178418, NM(113), SITE(118590), t178419, uint32_t(5)); }); });
for (Walk t178420(listed({Value((-1.0)), Value(0.95)})); t178420.next();) { Value x_80264 = t178420.now();
(void)({ const Value t178421 = B13_80263; ({ const Value t178422[] = {listed({listed({x_80264, Value(0.0)}), listed({x_80264, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t178421, NM(49), SITE(118591), t178422, uint32_t(3)); }); });
}
(void)({ const Value t178423 = B13_80263; ({ const Value t178424[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE18_2982, Value(0.03)}; invoke(t178423, NM(49), SITE(118592), t178424, uint32_t(3)); }); });
return undefined;
}
// half6 92674
double f13192(Value z_80534, Value d_80532) { 
return std::sqrt(Jmax(0.0, ({ double t179045 = ({ Value t179044 = get(d_80532, NM(121), SITE(119019)); (num(t179044) * num(get(d_80532, NM(121), SITE(119020)))); }); (t179045 - Jpow((num(z_80534) - num(get(d_80532, NM(1659), SITE(119021)))), 2.0)); })));
}
// up2 92695
Value w13199(const Call& c) { (void)c;     Value K_80546 = c[0]; Value z_80547 = c[1]; 
return Value((std::ceil(((({ double t179060 = ({ double t179059 = ({ Value t179058 = get(K_80546, NM(776), SITE(119032)); (num(t179058) - num(get(get(K_80546, NM(113), SITE(119033)), NM(8), SITE(119034)))); }); (t179059 * num(add(z_80547, get(K_80546, NM(314), SITE(119035))))); }); (t179060 / num(get(K_80546, NM(202), SITE(119036)))); }) + 12.0) / 24.0)) * 24.0));
}
// soft5 94789
Value w13255(const Call& c) { (void)c;     Value K_80692 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_80692, NM(192), SITE(119229)), NM(224), SITE(119230))))));
}
// function 94794
Value w13262(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80706 = c.fn->held_()[0];  Value q2_80707 = c[0]; 
return ({ const Value t179345[] = {K_80706, Value((num(get(q2_80707, NM(126), SITE(119251))) - 3.0)), add(get(q2_80707, NM(127), SITE(119252)), Value(3.0))}; call(G.spanIn_3098, undefined, t179345, uint32_t(3)); });
}
// hold4 95739
double f13323(double a2_81045, double b_81046, double f3_81047, Value time_81034, Value i_81030) { Globals& G = *now_; 
double u_81048 = Jmod(num(add(time_81034, Value(Jmod(num(get(i_81030, NM(137), SITE(119790))), 60.0)))), f3_81047);
return ({ Value t180336 = ({ const Value t180334[] = {Value(u_81048), Value(0.0), Value(a2_81045)}; call(G.ease_259, undefined, t180334, uint32_t(3)); }); (num(t180336) * (1.0 - num(({ const Value t180335[] = {Value(u_81048), Value(b_81046), Value((b_81046 + a2_81045))}; call(G.ease_259, undefined, t180335, uint32_t(3)); })))); });
}
// H6 96154
double f13351(Value u_81255) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_81255) * M_PI) / 2.0)), 0.8)));
}
Value w13351(const Call& c) { (void)c;  return Value(f13351(c[0])); }
// function 97953
Value w13518(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_82123 = c.fn->held_()[0]; const Value wide4_82121 = c.fn->held_()[1]; const Value low9_82122 = c.fn->held_()[2];  Value s2_82124 = c[0]; 
Value m3_82125 = Value(array());

(void)f13519(0.0, 0.0, (0.06 * (num(({ const Value t182848[] = {s2_82124, Value(1.0)}; call(G.hash_260, undefined, t182848, uint32_t(2)); })) - 0.5)), low9_82122, 0.026, 4.0, m3_82125, rise_82123, wide4_82121, s2_82124);
Value g_82127 = ({ const Value t182849[] = {m3_82125}; call(G.many3_2523, undefined, t182849, uint32_t(1)); });
(void)({ const double t182850 = 0.0; set(g_82127, NM(1459), Value(t182850), SITE(121212)); t182850; });
return g_82127;
}
// treeOf 98041
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value k_82205 = c[0]; Value s2_82206 = c[1]; 
return ({ const Value t182958 = ({ Value t182956 = ({ const Value t182955 = ({ const Value t182953 = ({ Value t182948; t182948 = ({ const Value t182949 = G.POOL3_3276; if (t182949.none()) goto L182947; element(t182949, k_82205); }); L182947: t182948; }); truthy(t182953) ? t182953 : ({ Value t182951; t182951 = ({ const Value t182952 = element(G.HELD_3275, k_82205); if (t182952.none()) goto L182950; element(t182952, 0.0); }); L182950: t182951; }); }); truthy(t182955) ? t182955 : ({ const Value t182954[] = {Value(1.0), G.sugi_3258}; call(G.set7_2521, undefined, t182954, uint32_t(2)); }); }); element(t182956, Jmod(num(s2_82206), 6.0)); }); truthy(t182958) ? t182958 : element(({ const Value t182957[] = {Value(1.0), G.sugi_3258}; call(G.set7_2521, undefined, t182957, uint32_t(2)); }), 0.0); });
}
// ricework 102157
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K_83656 = c[0]; Value q2_83657 = c[1]; Value T5_83658 = c[2]; 
const Value t186544 = listOf(({ const Value t186542[] = {({ const Value t186543[] = {K_83656}; call(G.dayOf2_3230, undefined, t186543, uint32_t(1)); })}; call(G.crop2_3236, undefined, t186542, uint32_t(1)); })); Value k_83659 = element(t186544, 0.0); double dir_83660 = (less(({ const Value t186545 = T5_83658; ({ const Value t186546[] = {Value(1.0)}; invoke(t186545, NM(158), SITE(123092), t186546, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186550 = listOf(({ const Value t186547[] = {get(K_83656, NM(154), SITE(123093)), Value(0.8), Value(44.0), Value((num(({ const Value t186548 = T5_83658; ({ const Value t186549[] = {Value(2.0)}; invoke(t186548, NM(158), SITE(123094), t186549, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3293, undefined, t186547, uint32_t(5)); })); Value u_83661 = element(t186550, 0.0); Value a2_83662 = element(t186550, 1.0); Value X_83663 = ({ Value t186551 = get(q2_83657, NM(78), SITE(123095)); add(t186551, Value((dir_83660 * num(u_83661)))); }); Value P15_83664 = ({ const Value t186552[] = {K_83656, ({ const Value t186553 = K_83656; ({ const Value t186554[] = {X_83663, get(q2_83657, NM(139), SITE(123096))}; invoke(t186553, NM(323), SITE(123097), t186554, uint32_t(2)); }); }), add(({ const Value t186555 = K_83656; ({ const Value t186556[] = {({ const Value t186557 = get(K_83656, NM(79), SITE(123098)); ({ const Value t186558[] = {X_83663, get(q2_83657, NM(139), SITE(123099))}; invoke(t186557, NM(54), SITE(123100), t186558, uint32_t(2)); }); }), get(q2_83657, NM(139), SITE(123101))}; invoke(t186555, NM(324), SITE(123102), t186556, uint32_t(2)); }); }), Value(1.0)), get(T5_83658, NM(265), SITE(123103)), get(T5_83658, NM(269), SITE(123104)), Value(dir_83660)}; call(G.pen6_3233, undefined, t186552, uint32_t(6)); }); Value f3_83665 = ({ const Value t186559[] = {K_83656}; call(G.near6_2510, undefined, t186559, uint32_t(1)); }); Value g_83666 = get(get(K_83656, NM(160), SITE(123105)), NM(30), SITE(123106));
(void)({ const double t186560 = 0.9; set(get(K_83656, NM(160), SITE(123107)), NM(183), Value(t186560), SITE(123108)); t186560; });
if ((equal(k_83659, TX(44)) || (equal(k_83659, TX(2065)) && less(({ const Value t186561[] = {K_83656}; call(G.dayOf2_3230, undefined, t186561, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_83667 = 0.0;
for (; (j_83667 < 2.0); (j_83667 = (j_83667 + 1.0))) {
(void)({ const Value t186563 = K_83656; ({ const Value t186564[] = {({ Value t186565 = get(q2_83657, NM(78), SITE(123109)); add(t186565, Value((j_83667 * 3.0))); }), get(q2_83657, NM(139), SITE(123110)), ({ Obj* t186566 = object(7); copyInto(t186566, ({ const Value t186567 = K_83656; ({ const Value t186568[] = {({ Value t186569 = get(q2_83657, NM(141), SITE(123111)); add(t186569, Value(j_83667)); })}; invoke(t186567, NM(379), SITE(123112), t186568, uint32_t(1)); }); })); t186566->put(NM(104), Value(2.0)); t186566->put(NM(105), TX(8821)); t186566->put(NM(144), TX(951)); t186566->put(NM(154), Value(({ double t186570 = (num(get(K_83656, NM(154), SITE(123113))) * 0.3); (t186570 + j_83667); }))); t186566->put(NM(145), Value((truthy(j_83667) ? 1.0 : (-1.0)))); t186566->put(NM(98), TX(8822)); Value{t186566}; })}; invoke(t186563, NM(157), SITE(123114), t186564, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t186572 = get(K_83656, NM(160), SITE(123115)); ({ const double t186571 = (num(g_83666) * num(a2_83662)); set(t186572, NM(30), Value(t186571), SITE(123116)); t186571; }); });
if ((equal(k_83659, TX(66)) || equal(k_83659, TX(37)))) {
{
(void)({ const Value t186573 = P15_83664; ({ const Value t186574[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t186575[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_83665, undefined, t186575, uint32_t(1)); })}; invoke(t186573, NM(113), SITE(123117), t186574, uint32_t(5)); }); });
(void)({ const Value t186576 = P15_83664; ({ const Value t186577[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t186578[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83665, undefined, t186578, uint32_t(1)); }), Value(1.4)}; invoke(t186576, NM(276), SITE(123118), t186577, uint32_t(3)); }); });
(void)({ const Value t186579 = P15_83664; ({ const Value t186580[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t186581[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83665, undefined, t186581, uint32_t(1)); })}; invoke(t186579, NM(262), SITE(123119), t186580, uint32_t(4)); }); });
(void)({ const Value t186582 = P15_83664; ({ const Value t186583[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t186584[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83665, undefined, t186584, uint32_t(1)); })}; invoke(t186582, NM(262), SITE(123120), t186583, uint32_t(4)); }); });
(void)({ const Value t186585 = P15_83664; ({ const Value t186586[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t186587[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_83665, undefined, t186587, uint32_t(1)); })}; invoke(t186585, NM(275), SITE(123121), t186586, uint32_t(2)); }); });
(void)({ const Value t186588 = get(K_83656, NM(160), SITE(123122)); invoke(t186588, NM(35), SITE(123123), nullptr, uint32_t(0)); });
(void)({ const Value t186589 = get(K_83656, NM(160), SITE(123124)); ({ const Value t186590[] = {Value(0.0), Value(((-0.5) * num(get(T5_83658, NM(265), SITE(123125)))))}; invoke(t186589, NM(201), SITE(123126), t186590, uint32_t(2)); }); });
(void)({ const Value t186591 = K_83656; ({ const Value t186592[] = {X_83663, get(q2_83657, NM(139), SITE(123127)), ({ Obj* t186593 = object(5); copyInto(t186593, ({ const Value t186594 = K_83656; ({ const Value t186595[] = {get(q2_83657, NM(141), SITE(123128))}; invoke(t186594, NM(379), SITE(123129), t186595, uint32_t(1)); }); })); t186593->put(NM(104), Value(2.0)); t186593->put(NM(105), TX(8821)); t186593->put(NM(144), TX(1197)); t186593->put(NM(145), Value(dir_83660)); Value{t186593}; })}; invoke(t186591, NM(157), SITE(123130), t186592, uint32_t(3)); }); });
(void)({ const Value t186596 = get(K_83656, NM(160), SITE(123131)); invoke(t186596, NM(40), SITE(123132), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t186597 = P15_83664; ({ const Value t186598[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t186599[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_83665, undefined, t186599, uint32_t(1)); })}; invoke(t186597, NM(113), SITE(123133), t186598, uint32_t(5)); }); });
(void)({ const Value t186600 = P15_83664; ({ const Value t186601[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t186602[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83665, undefined, t186602, uint32_t(1)); })}; invoke(t186600, NM(113), SITE(123134), t186601, uint32_t(5)); }); });
(void)({ const Value t186603 = P15_83664; ({ const Value t186604[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t186605[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_83665, undefined, t186605, uint32_t(1)); })}; invoke(t186603, NM(113), SITE(123135), t186604, uint32_t(5)); }); });
(void)({ const Value t186606 = P15_83664; ({ const Value t186607[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t186608[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_83665, undefined, t186608, uint32_t(1)); })}; invoke(t186606, NM(275), SITE(123136), t186607, uint32_t(2)); }); });
(void)({ const Value t186609 = P15_83664; ({ const Value t186610[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t186611[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_83665, undefined, t186611, uint32_t(1)); })}; invoke(t186609, NM(113), SITE(123137), t186610, uint32_t(5)); }); });
(void)({ const Value t186612 = P15_83664; ({ const Value t186613[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t186614[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_83665, undefined, t186614, uint32_t(1)); }), Value(2.0)}; invoke(t186612, NM(276), SITE(123138), t186613, uint32_t(3)); }); });
}
}
(void)({ const Value t186615 = g_83666; set(get(K_83656, NM(160), SITE(123139)), NM(30), t186615, SITE(123140)); t186615; });
return undefined;
}
// deerpark 102763
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value K_84106 = c[0]; Value q2_84107 = c[1]; Value T5_84108 = c[2]; 
double n3_84109 = (3.0 + double(i32((num(({ const Value t187914 = T5_84108; ({ const Value t187915[] = {Value(1.0)}; invoke(t187914, NM(158), SITE(123892), t187915, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_84112 = 0.0;
for (; (j_84112 < n3_84109); (j_84112 = (j_84112 + 1.0))) {
(void)({ const Value t187917 = K_84106; ({ const Value t187918[] = {TX(8872), ({ Value t187919 = get(q2_84107, NM(78), SITE(123893)); add(t187919, Value(((j_84112 - (n3_84109 / 2.0)) * 1.9))); }), Value(({ Value t187920 = get(q2_84107, NM(139), SITE(123894)); (num(t187920) - (0.4 * double(i32(j_84112) & i32(1.0)))); })), made(SHAPE(1986), {Value((truthy(double(i32(j_84112) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t187921 = T5_84108; ({ const Value t187922[] = {Value((5.0 + j_84112))}; invoke(t187921, NM(158), SITE(123895), t187922, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8875), TX(8874), Value(((Jmod(j_84112, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t187923 = (num(get(K_84106, NM(154), SITE(123896))) * 3.0); (t187923 + j_84112); }))})}; invoke(t187917, NM(1087), SITE(123897), t187918, uint32_t(4)); }); });
} }
(void)({ const Value t187924 = K_84106; ({ const Value t187925[] = {add(add(get(q2_84107, NM(78), SITE(123898)), Value((n3_84109 * 0.95))), Value(0.6)), get(q2_84107, NM(139), SITE(123899)), ({ Obj* t187926 = object(3); copyInto(t187926, ({ const Value t187927 = K_84106; ({ const Value t187928[] = {get(q2_84107, NM(141), SITE(123900))}; invoke(t187927, NM(379), SITE(123901), t187928, uint32_t(1)); }); })); t187926->put(NM(144), TX(107)); t187926->put(NM(145), Value((-1.0))); Value{t187926}; })}; invoke(t187924, NM(157), SITE(123902), t187925, uint32_t(3)); }); });
Value P15_84110 = ({ const Value t187929[] = {K_84106, T5_84108}; call(G.at8_3388, undefined, t187929, uint32_t(2)); }); Value f3_84111 = ({ const Value t187930[] = {K_84106}; call(G.near6_2510, undefined, t187930, uint32_t(1)); });
(void)({ const Value t187931 = P15_84110; ({ const Value t187932[] = {Value((n3_84109 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t187933[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_84111, undefined, t187933, uint32_t(1)); })}; invoke(t187931, NM(113), SITE(123903), t187932, uint32_t(5)); }); });
(void)({ const Value t187934 = P15_84110; ({ const Value t187935[] = {TX(8876), Value((n3_84109 + 1.5)), Value(0.9), Value(0.3), ({ const Value t187936[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_84111, undefined, t187936, uint32_t(1)); })}; invoke(t187934, NM(39), SITE(123904), t187935, uint32_t(5)); }); });
(void)({ const Value t187937 = P15_84110; ({ const Value t187938[] = {listed({listed({listed({Value((n3_84109 + 1.5)), Value(0.0)}), listed({Value((n3_84109 + 1.5)), Value(0.8)})})}), ({ const Value t187939[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_84111, undefined, t187939, uint32_t(1)); }), Value(1.0)}; invoke(t187937, NM(276), SITE(123905), t187938, uint32_t(3)); }); });
return undefined;
}
// lavender 102823
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value K_84156 = c[0]; Value q2_84157 = c[1]; Value T5_84158 = c[2]; 
(void)({ const Value t188033[] = {K_84156, q2_84157, T5_84158, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t188038 = ({ const Value t188034[] = {({ const Value t188035[] = {K_84156}; call(G.dayOf2_3230, undefined, t188035, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_259, undefined, t188034, uint32_t(3)); }); (num(t188038) * (1.0 - num(({ const Value t188036[] = {({ const Value t188037[] = {K_84156}; call(G.dayOf2_3230, undefined, t188037, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_259, undefined, t188036, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3409, undefined, t188033, uint32_t(6)); });
return undefined;
}
// snowman 102860
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value K_84194 = c[0]; Value q2_84195 = c[1]; Value T5_84196 = c[2]; 
Value P15_84197 = ({ const Value t188109[] = {K_84194, T5_84196}; call(G.at8_3388, undefined, t188109, uint32_t(2)); }); Value w_84198 = ({ const Value t188110 = K_84194; ({ const Value t188111[] = {({ const Value t188112 = K_84194; ({ const Value t188113[] = {({ const Value t188114 = get(K_84194, NM(192), SITE(123987)); ({ const Value t188115[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188114, NM(297), SITE(123988), t188115, uint32_t(1)); }); }), get(get(K_84194, NM(192), SITE(123989)), NM(79), SITE(123990)), Value(0.1)}; invoke(t188112, NM(264), SITE(123991), t188113, uint32_t(3)); }); })}; invoke(t188110, NM(263), SITE(123992), t188111, uint32_t(1)); }); }); Value f3_84199 = ({ const Value t188116[] = {K_84194}; call(G.near6_2510, undefined, t188116, uint32_t(1)); });
if (less(get(K_84194, NM(358), SITE(123993)), Value(0.3), 0)) {
return ({ const Value t188117 = P15_84197; ({ const Value t188118[] = {Value(0.0), Value(0.12), Value(0.14), w_84198, Value(false)}; invoke(t188117, NM(262), SITE(123994), t188118, uint32_t(5)); }); });
}
(void)({ const Value t188119 = T5_84196; ({ const Value t188120[] = {get(T5_84196, NM(7), SITE(123995)), get(T5_84196, NM(8), SITE(123996)), Value(0.6)}; invoke(t188119, NM(341), SITE(123997), t188120, uint32_t(3)); }); });
(void)({ const Value t188121 = P15_84197; ({ const Value t188122[] = {Value(0.0), Value(0.42), Value(0.46), w_84198}; invoke(t188121, NM(262), SITE(123998), t188122, uint32_t(4)); }); });
(void)({ const Value t188123 = P15_84197; ({ const Value t188124[] = {Value(0.0), Value(1.08), Value(0.34), w_84198}; invoke(t188123, NM(262), SITE(123999), t188124, uint32_t(4)); }); });
(void)({ const Value t188125 = P15_84197; ({ const Value t188126[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t188127[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_84199, undefined, t188127, uint32_t(1)); })}; invoke(t188125, NM(113), SITE(124000), t188126, uint32_t(5)); }); });
(void)({ const Value t188128 = P15_84197; ({ const Value t188129[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t188130[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_84199, undefined, t188130, uint32_t(1)); }), Value(false)}; invoke(t188128, NM(262), SITE(124001), t188129, uint32_t(5)); }); });
(void)({ const Value t188131 = P15_84197; ({ const Value t188132[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t188133[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_84199, undefined, t188133, uint32_t(1)); }), Value(false)}; invoke(t188131, NM(262), SITE(124002), t188132, uint32_t(5)); }); });
(void)({ const Value t188134 = P15_84197; ({ const Value t188135[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t188136[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_84199, undefined, t188136, uint32_t(1)); }), Value(1.2)}; invoke(t188134, NM(276), SITE(124003), t188135, uint32_t(3)); }); });
if ((less(({ const Value t188137 = T5_84196; ({ const Value t188138[] = {Value(1.0)}; invoke(t188137, NM(158), SITE(124004), t188138, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_84194, NM(192), SITE(124005)), NM(293), SITE(124006)), Value(0.3), 1))) {
(void)({ const Value t188139 = K_84194; ({ const Value t188140[] = {add(get(q2_84195, NM(78), SITE(124007)), Value(1.3)), get(q2_84195, NM(139), SITE(124008)), ({ Obj* t188141 = object(5); copyInto(t188141, ({ const Value t188142 = K_84194; ({ const Value t188143[] = {get(q2_84195, NM(141), SITE(124009))}; invoke(t188142, NM(379), SITE(124010), t188143, uint32_t(1)); }); })); t188141->put(NM(164), Value(0.66)); t188141->put(NM(104), Value(3.0)); t188141->put(NM(105), TX(879)); t188141->put(NM(145), Value((-1.0))); Value{t188141}; })}; invoke(t188139, NM(157), SITE(124011), t188140, uint32_t(3)); }); });
}
return undefined;
}
// function 102931
Value w13850(const Call& c) { (void)c;   const Value P15_84241 = c.fn->held_()[0]; const Value f3_84242 = c.fn->held_()[1];   
(void)({ const Value t188269 = P15_84241; ({ const Value t188270[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t188271[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_84242, undefined, t188271, uint32_t(1)); }), Value(1.6)}; invoke(t188269, NM(276), SITE(124082), t188270, uint32_t(3)); }); });
return undefined;
}
// run9 104357
Value w13956(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84633 = c.fn->held_()[0]; Box* run__84648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_84645 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_84678 = restArgs(c, 0); 
if (!truthy(get(at15_84633, NM(319), SITE(124539)))) {
return ({ Arr* t189041 = array(1); spread(t189041, a2_84678); const Value t189041r = call(run__84648->v, undefined, t189041->a, uint32_t(t189041->n)); keep(t189041); t189041r; });
}
Value l_84679 = Value(array()); Value was_84680 = ({ const Value t189042[] = {l_84679}; call(G.vent_410, undefined, t189042, uint32_t(1)); }); const Value t189043 = listOf(a2_84678); Value m4_84681 = element(t189043, 3.0); Value ox2_84682 = element(t189043, 4.0); Value oy2_84683 = element(t189043, 5.0); Value k2_84684 = element(t189043, 6.0); Value t189044 = element(t189043, 7.0); if (t189044.undef()) t189044 = k2_84684; Value k22_84685 = t189044;
{ Finally fin_189045([&] {
(void)({ const Value t189046[] = {was_84680}; call(G.vent_410, undefined, t189046, uint32_t(1)); });
});
{
(void)({ Arr* t189047 = array(1); spread(t189047, a2_84678); const Value t189047r = call(run__84648->v, undefined, t189047->a, uint32_t(t189047->n)); keep(t189047); t189047r; });
}
}
(void)(plumes_84645->v = ({ const Value t189050 = ({ const Value t189048 = l_84679; ({ const Value t189049[] = {Value(function(w13957, "", 1, {k2_84684, ox2_84682, m4_84681, oy2_84683, k22_84685}, 2))}; invoke(t189048, NM(16), SITE(124540), t189049, uint32_t(1)); }); }); ({ const Value t189051[] = {Value(function(w13958, "", 1, {}, 2))}; invoke(t189050, NM(53), SITE(124541), t189051, uint32_t(1)); }); }));
return undefined;
}
// function 104714
Value w13995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_84831 = c.fn->held_()[0];  Value K_84833 = c[0]; 
(void)({ const Value t189323 = get(K_84833, NM(79), SITE(124800)); set(self, NM(79), t189323, SITE(124801)); t189323; });
{ double i_84834 = 6.0;
for (; (i_84834 < 12.0); (i_84834 = (i_84834 + 1.0))) {
(void)({ Value t189328 = get(self, NM(3174), SITE(124803)); double t189329 = i_84834; ({ const Value t189327 = ({ const Value t189325 = K_84833; ({ const Value t189326[] = {Value(i_84834), element(Z6_84831, i_84834)}; invoke(t189325, NM(250), SITE(124802), t189326, uint32_t(2)); }); }); put(t189328, Value(t189329), t189327); t189327; }); });
} }
return Value(1.0);
}
// at9 105276
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value w_84897 = c[0]; Value X_84898 = c[1]; 
return ({ const Value t189390 = ({ const Value t189389[] = {w_84897, X_84898}; call(G.near8_3532, undefined, t189389, uint32_t(2)); }); ({ const Value t189391[] = {Value(function(w14019, "", 1, {X_84898}, 2))}; invoke(t189390, NM(381), SITE(124847), t189391, uint32_t(1)); }); });
}
// needles 105489
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84925 = c[0]; Value K_84926 = c[1]; Value k_84927 = c[2]; 
Value d_84928 = ({ const Value t189421 = get(sc_84925, NM(359), SITE(124872)); !t189421.none() ? t189421 : Value(200.0); });
(void)({ const Value t189429 = ({ const Value t189422[] = {get(K_84926, NM(160), SITE(124873)), ({ const Value t189423[] = {G.STRAW3_3543, G.RAINS_3544, Value(({ Value t189426 = ({ const Value t189424[] = {d_84928, Value(172.0), Value(192.0)}; call(G.ease_259, undefined, t189424, uint32_t(3)); }); (num(t189426) * (1.0 - num(({ const Value t189425[] = {d_84928, Value(265.0), Value(292.0)}; call(G.ease_259, undefined, t189425, uint32_t(3)); })))); }))}; call(G.mixc6_3535, undefined, t189423, uint32_t(3)); }), Value(({ double t189428 = (0.85 * num(k_84927)); (t189428 * num(({ const Value t189427[] = {get(K_84926, NM(445), SITE(124874)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t189427, uint32_t(3)); }))); }))}; call(G.mixc6_3535, undefined, t189422, uint32_t(3)); }); set(K_84926, NM(160), t189429, SITE(124875)); t189429; });
(void)({ const Value t189430 = K_84926; const Value t189432 = get(t189430, NM(1327), SITE(124876)); const double t189433 = (num(t189432) * (1.0 - (0.8 * num(k_84927)))); set(t189430, NM(1327), Value(t189433), SITE(124877)); t189433; });
if (truthy(get(K_84926, NM(999), SITE(124878)))) {
(void)({ const Value t189435 = ({ const Value t189434[] = {get(K_84926, NM(999), SITE(124879)), G.CHIR_3545, k_84927}; call(G.mixc6_3535, undefined, t189434, uint32_t(3)); }); set(K_84926, NM(999), t189435, SITE(124880)); t189435; });
}
return undefined;
}
// wet7 106668
bool f14125(Value z_85483, double a2_85476, Value b_85477, Value c2_85474) { 
{ double X_85484 = a2_85476;
for (; less(Value(X_85484), b_85477, 2); (void)(X_85484 = (X_85484 + 150.0))) {
{
Value p_85485 = ({ Obj* t190282 = object(2); t190282->put(NM(78), Value(X_85484)); copyInto(t190282, ({ const Value t190283 = get(c2_85474, NM(153), SITE(125338)); ({ const Value t190284[] = {Value(X_85484), Value(object())}; invoke(t190283, NM(1123), SITE(125339), t190284, uint32_t(2)); }); })); Value{t190282}; }); Value h4_85486 = ({ const Value t190285 = c2_85474; ({ const Value t190286[] = {Value(X_85484), z_85483}; invoke(t190285, NM(12), SITE(125340), t190286, uint32_t(2)); }); });
(void)({ p_85485; undefined; });
if (!equal(({ const Value t190287 = c2_85474; ({ const Value t190288[] = {Value(X_85484), z_85483, h4_85486}; invoke(t190287, NM(1509), SITE(125341), t190288, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// r 106795
Value f14145(Value n3_85622, Value i_85623, Value l_85614) { Globals& G = *now_; if (missing(i_85623)) i_85623 = Value(0.0); 
return ({ const Value t190489[] = {get(l_85614, NM(137), SITE(125510)), n3_85622, i_85623}; call(G.hash_260, undefined, t190489, uint32_t(3)); });
}
Value w14145(const Call& c) { (void)c; const Value l_85614 = c.fn->held_()[0]; return Value(f14145(c[0], c[1], l_85614)); }
// place9 106795
Value f14146(double X_85624, Value h4_85615, Value l_85614, double end_85620, Value T5_85609, Value o_85619, Value E2_85610) { Globals& G = *now_; 
double k_85625 = std::floor((X_85624 / 100.0)); Value H6_85626 = ({ const Value t190490 = h4_85615; ({ const Value t190491[] = {Value(k_85625)}; invoke(t190490, NM(197), SITE(125511), t190491, uint32_t(1)); }); });
if ((!truthy(H6_85626) || (std::fabs((X_85624 - num(get(l_85614, NM(78), SITE(125512))))) > end_85620))) {
return null;
}
double u_85627 = ((X_85624 - (k_85625 * 100.0)) / G.PACE2_3617); double i_85628 = Jmin((num(lengthOf(H6_85626, SITE(125513))) - 2.0), std::floor(u_85627)); Value p_85629 = ({ const Value t190492 = T5_85609; ({ const Value t190493[] = {Value(X_85624), Value(object())}; invoke(t190492, NM(54), SITE(125514), t190493, uint32_t(2)); }); }); Value b_85630 = ({ const Value t190494[] = {({ Obj* t190495 = object(2); copyInto(t190495, p_85629); copyInto(t190495, ({ const Value t190496 = T5_85609; ({ const Value t190497[] = {Value(X_85624), Value(object())}; invoke(t190496, NM(1123), SITE(125515), t190497, uint32_t(2)); }); })); Value{t190495}; }), o_85619}; call(G.bow2_3475, undefined, t190494, uint32_t(2)); });
return listed({Value(({ Value t190499 = ({ Value t190498 = get(p_85629, NM(7), SITE(125516)); add(t190498, Value((std::cos(num(get(p_85629, NM(126), SITE(125517)))) * num(b_85630)))); }); (num(t190499) - num(element(E2_85610, 0.0))); })), Value(({ Value t190501 = add(({ const Value t190500[] = {element(H6_85626, i_85628), element(H6_85626, (i_85628 + 1.0)), Value((u_85627 - i_85628))}; call(G.mix3_257, undefined, t190500, uint32_t(3)); }), Value(0.16)); (num(t190501) - num(element(E2_85610, 1.0))); })), Value(({ Value t190503 = ({ Value t190502 = get(p_85629, NM(139), SITE(125518)); add(t190502, Value((std::sin(num(get(p_85629, NM(126), SITE(125519)))) * num(b_85630)))); }); (num(t190503) - num(element(E2_85610, 2.0))); }))});
}
// pick 107826
Value w14183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85827 = c[0]; 
return element(l_85827, double(i32(({ Value t190697 = ({ const Value t190696 = self; invoke(t190696, NM(158), SITE(125626), nullptr, uint32_t(0)); }); (num(t190697) * num(lengthOf(l_85827, SITE(125627)))); })) | i32(0.0)));
}
// van 107915
Value w14199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85931 = c[0]; Value d_85932 = c[1]; Value c2_85933 = c[2]; Value t190800 = c[3]; if (t190800.undef()) t190800 = Value(5.4); Value long4_85934 = t190800; Value t190801 = c[4]; if (t190801.undef()) t190801 = Value(2.45); Value high4_85935 = t190801; 
(void)({ const Value t190802 = self; ({ const Value t190803[] = {X_85931, d_85932}; invoke(t190802, NM(54), SITE(125683), t190803, uint32_t(2)); }); });
double h0_85936 = 0.42; double y_85937 = (num(high4_85935) * 0.5); Value D10_85938 = add(d_85932, Value(1.95));
(void)({ const Value t190804 = self; ({ const Value t190805[] = {X_85931, Value((num(add(X_85931, long4_85934)) - 1.0)), d_85932, D10_85938, Value(h0_85936), high4_85935, c2_85933}; invoke(t190804, NM(113), SITE(125684), t190805, uint32_t(7)); }); });
(void)({ const Value t190806 = self; ({ const Value t190807[] = {listed({listed({Value((num(add(X_85931, long4_85934)) - 1.0)), Value(h0_85936), d_85932}), listed({add(X_85931, long4_85934), Value(h0_85936), d_85932}), listed({add(X_85931, long4_85934), Value(y_85937), d_85932}), listed({Value((num(add(X_85931, long4_85934)) - 1.0)), high4_85935, d_85932})}), ({ const Value t190808[] = {c2_85933, Value(0.92)}; call(G.dim8_3669, undefined, t190808, uint32_t(2)); })}; invoke(t190806, NM(801), SITE(125685), t190807, uint32_t(2)); }); });
(void)({ const Value t190809 = self; ({ const Value t190810[] = {listed({listed({add(X_85931, long4_85934), Value(y_85937), d_85932}), listed({add(X_85931, long4_85934), Value(y_85937), D10_85938}), listed({Value((num(add(X_85931, long4_85934)) - 1.0)), high4_85935, D10_85938}), listed({Value((num(add(X_85931, long4_85934)) - 1.0)), high4_85935, d_85932})}), get(G.C2_3670, NM(296), SITE(125686))}; invoke(t190809, NM(801), SITE(125687), t190810, uint32_t(2)); }); });
(void)({ const Value t190811 = self; ({ const Value t190812[] = {add(X_85931, long4_85934), d_85932, D10_85938, Value(h0_85936), Value(y_85937), ({ const Value t190813[] = {c2_85933, Value(0.8)}; call(G.dim8_3669, undefined, t190813, uint32_t(2)); })}; invoke(t190811, NM(115), SITE(125688), t190812, uint32_t(6)); }); });
(void)({ const Value t190814 = self; ({ const Value t190815[] = {Value((num(add(X_85931, long4_85934)) - 1.9)), Value((num(add(X_85931, long4_85934)) - 0.85)), Value((y_85937 + 0.05)), Value((num(high4_85935) - 0.3)), Value((num(d_85932) - 0.02)), get(G.C2_3670, NM(296), SITE(125689))}; invoke(t190814, NM(367), SITE(125690), t190815, uint32_t(6)); }); });
(void)({ const Value t190816 = self; ({ const Value t190817[] = {listed({add(X_85931, Value(0.95)), Value((num(add(X_85931, long4_85934)) - 0.95))}), Value((num(d_85932) - 0.03)), Value(0.36)}; invoke(t190816, NM(1470), SITE(125691), t190817, uint32_t(3)); }); });
return undefined;
}
// write 108099
Value w14217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86055 = c[0]; Value X_86056 = c[1]; Value y_86057 = c[2]; Value d_86058 = c[3]; Value h4_86059 = c[4]; Value c2_86060 = c[5]; Value t191126 = c[6]; if (t191126.undef()) t191126 = Value(object()); const Value t191127 = t191126; needObject(t191127); Value t191128 = get(t191127, NM(147), SITE(125856)); if (t191128.undef()) t191128 = Value(0.0); Value across3_86061 = t191128; Value t191129 = get(t191127, NM(1141), SITE(125857)); if (t191129.undef()) t191129 = Value(0.13); Value thick_86062 = t191129; Value t191130 = get(t191127, NM(164), SITE(125858)); if (t191130.undef()) t191130 = Value(3.0); Value k_86063 = t191130; 
Value S37_86064 = get(self, NM(78), SITE(125859)); double e_86065 = (num(h4_86059) / 6.0); Value W9_86066 = ({ const Value t191131[] = {t_86055, h4_86059}; call(G.lettersWide_3677, undefined, t191131, uint32_t(2)); }); double w_86067 = ((num(h4_86059) * num(thick_86062)) / 2.0);
double u0_86068 = ((-num(W9_86066)) / 2.0);

for (Walk t191132(t_86055); t191132.next();) { Value q2_86072 = t191132.now();
{
Value n3_86073 = ({ const Value t191133 = element(G.NARROW_3676, q2_86072); !t191133.none() ? t191133 : Value(4.0); }); double off3_86074 = ((4.0 - num(n3_86073)) / 2.0);
for (Walk t191134(({ const Value t191135 = element(G.STROKES2_3675, q2_86072); truthy(t191135) ? t191135 : Value(array()); })); t191134.next();) { Value l_86075 = t191134.now();
{ double i_86076 = 1.0;
for (; ({ double t191137 = i_86076; less(Value(t191137), lengthOf(l_86075, SITE(125860)), 0); }); (i_86076 = (i_86076 + 1.0))) {
{
const Value t191138 = listOf(element(l_86075, (i_86076 - 1.0))); Value x02_86077 = element(t191138, 0.0); Value y02_86078 = element(t191138, 1.0); const Value t191139 = listOf(element(l_86075, i_86076)); Value x12_86079 = element(t191139, 0.0); Value y12_86080 = element(t191139, 1.0); double L3_86081 = ({ double t191140 = (num(x12_86079) - num(x02_86077)); Jhypot(t191140, (num(y12_86080) - num(y02_86078))); }); double tx_86082 = (((num(x12_86079) - num(x02_86077)) / L3_86081) * w_86067); double ty_86083 = (((num(y12_86080) - num(y02_86078)) / L3_86081) * w_86067); Value a2_86084 = listed({Value(({ double t191141 = u0_86068; (t191141 + ((num(x02_86077) - off3_86074) * e_86065)); })), Value((num(y02_86078) * e_86065))}); Value b_86085 = listed({Value(({ double t191142 = u0_86068; (t191142 + ((num(x12_86079) - off3_86074) * e_86065)); })), Value((num(y12_86080) * e_86065))});
(void)({ const Value t191143 = self; ({ const Value t191144[] = {listed({({ double t191145 = ((num(element(a2_86084, 0.0)) - tx_86082) - ty_86083); f14218(Value(t191145), Value(((num(element(a2_86084, 1.0)) - ty_86083) + tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); }), ({ double t191146 = (num(add(element(b_86085, 0.0), Value(tx_86082))) - ty_86083); f14218(Value(t191146), add(add(element(b_86085, 1.0), Value(ty_86083)), Value(tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); }), ({ Value t191147 = add(add(element(b_86085, 0.0), Value(tx_86082)), Value(ty_86083)); f14218(t191147, Value((num(add(element(b_86085, 1.0), Value(ty_86083))) - tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); }), ({ double t191148 = ((num(element(a2_86084, 0.0)) - tx_86082) + ty_86083); f14218(Value(t191148), Value(((num(element(a2_86084, 1.0)) - ty_86083) - tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); })}), c2_86060, k_86063}; invoke(t191143, NM(801), SITE(125861), t191144, uint32_t(3)); }); });
}
} }
}
(void)(u0_86068 = ({ double t191149 = u0_86068; (t191149 + (num(add(n3_86073, Value(1.4))) * e_86065)); }));
}
}
return undefined;
}
// reel 108380
Value w14242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86291 = c[0]; Value d_86292 = c[1]; Value t191585 = c[2]; if (t191585.undef()) t191585 = Value(0.0); Value turn6_86293 = t191585; 
Value i0_86294 = lengthOf(get(self, NM(202), SITE(126045)), SITE(126046));
(void)({ const Value t191586 = self; ({ const Value t191587[] = {X_86291, d_86292}; invoke(t191586, NM(54), SITE(126047), t191587, uint32_t(2)); }); });
for (Walk t191588(listed({d_86292, add(d_86292, Value(0.62))})); t191588.next();) { Value e_86295 = t191588.now();
{
(void)({ const Value t191589 = self; ({ const Value t191590[] = {add(X_86291, Value(0.62)), Value(0.62), Value(0.62), e_86295, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t191589, NM(262), SITE(126048), t191590, uint32_t(5)); }); });
(void)({ const Value t191591 = self; ({ const Value t191592[] = {add(X_86291, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_86295) - 0.02)), get(G.C2_3670, NM(224), SITE(126049))}; invoke(t191591, NM(262), SITE(126050), t191592, uint32_t(5)); }); });
}
}
(void)({ const Value t191593 = self; ({ const Value t191594[] = {add(X_86291, Value(0.27)), add(X_86291, Value(0.97)), add(d_86292, Value(0.05)), add(d_86292, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t191593, NM(113), SITE(126051), t191594, uint32_t(7)); }); });
(void)({ const Value t191595 = self; ({ const Value t191596[] = {add(X_86291, Value(0.02)), d_86292, add(d_86292, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t191595, NM(115), SITE(126052), t191596, uint32_t(6)); }); });
if (truthy(turn6_86293)) {
(void)({ const Value t191597 = self; ({ const Value t191598[] = {i0_86294, add(X_86291, Value(0.6)), add(d_86292, Value(0.3)), turn6_86293}; invoke(t191597, NM(391), SITE(126053), t191598, uint32_t(4)); }); });
}
return undefined;
}
// cart 108706
Value w14287(const Call& c) { (void)c;   Box* MAKE_86464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_86453 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86573 = c[0]; Value B13_86574 = c[1]; 
(void)({ const Value t192093 = MAKE_86464->v; ({ const Value t192094[] = {A3_86573, B13_86574}; invoke(t192093, NM(1689), SITE(126251), t192094, uint32_t(2)); }); });
(void)f14266(A3_86573, B13_86574, 13.0, Value(function(w14288, "", 3, {B13_86574, K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
return undefined;
}
// up 109576
Value w14339(const Call& c) { (void)c;     Value X_86885 = c[0]; 
return (less(X_86885, Value(60.0), 0) ? TX(8929) : TX(2478));
}
// function 111323
Value w14494(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87577 = c.fn->held_()[0];  Value i_87578 = c[0]; 
return Value(({ double t194700 = std::fabs((num(get(i_87578, NM(78), SITE(127804))) - num(s2_87577))); less(Value(t194700), add(get(G.STOP_813, NM(131), SITE(127805)), Value(30.0)), 0); }));
}
// function 111432
Value w14520(const Call& c) { (void)c;   Box* s2_87745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_87746 = c[0]; 
return Value((std::fabs((num(g_87746) - num(s2_87745->v))) < 1.1));
}
// dome 111516
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87823 = c[0]; Value d_87824 = c[1]; 
const Value t194934 = k_87823; needObject(t194934); Value sc_87825 = get(t194934, NM(1183), SITE(127894)); Value L3_87826 = get(t194934, NM(192), SITE(127895)); Value F7_87827 = get(t194934, NM(312), SITE(127896)); Value pt_87828 = get(t194934, NM(3215), SITE(127897)); Value band7_87829 = get(t194934, NM(690), SITE(127898)); Value line9_87830 = get(t194934, NM(49), SITE(127899)); Value fine_87831 = get(t194934, NM(980), SITE(127900)); Value out10_87832 = get(t194934, NM(581), SITE(127901)); Value S03_87833 = get(t194934, NM(3216), SITE(127902)); Value S110_87834 = get(t194934, NM(3217), SITE(127903)); Value M7_87835 = get(t194934, NM(1338), SITE(127904)); Value w_87836 = get(self, NM(4), SITE(127905)); double a2_87837 = Jmax(num(S03_87833), (({ Value t194935 = get(d_87824, NM(613), SITE(127906)); (num(t194935) - num(get(d_87824, NM(121), SITE(127907)))); }) + 1.0)); double b_87838 = Jmin(num(S110_87834), (num(({ Value t194936 = get(d_87824, NM(613), SITE(127908)); add(t194936, get(d_87824, NM(121), SITE(127909))); })) - 1.0)); Value G17_87839 = ({ const Value t194937 = w_87836; ({ const Value t194938[] = {get(d_87824, NM(613), SITE(127910))}; invoke(t194937, NM(42), SITE(127911), t194938, uint32_t(1)); }); }); double nu_87840 = 40.0; double nv_87841 = 7.0; Value stops2_87842 = ({ const Value t194939 = get(out10_87832, NM(75), SITE(127912)); ({ const Value t194940[] = {Value(function(w14531, "", 1, {}, 2))}; invoke(t194939, NM(53), SITE(127913), t194940, uint32_t(1)); }); }); Value stopNear_87843 = Value(function(w14532, "stopNear", 1, {stops2_87842}, 2));
if ((b_87838 > a2_87837)) {
{
Value l_87857 = ({ const Value t194941[] = {Value(a2_87837), Value(b_87838), Value((truthy(fine_87831) ? 10.0 : 40.0)), ({ const Value t194942 = get(M7_87835, NM(3121), SITE(127914)); ({ const Value t194943[] = {Value(function(w14534, "", 1, {}, 2))}; invoke(t194942, NM(501), SITE(127915), t194943, uint32_t(1)); }); })}; call(line9_87830, undefined, t194941, uint32_t(4)); }); Value Z6_87859 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows4_87860 = ({ const Value t194946 = ({ const Value t194944 = Z6_87859; ({ const Value t194945[] = {Value(function(w14536, "", 2, {}, 2))}; invoke(t194944, NM(16), SITE(127916), t194945, uint32_t(1)); }); }); invoke(t194946, NM(222), SITE(127917), nullptr, uint32_t(0)); });
(void)({ const Value t194947 = rows4_87860; ({ const Value t194948[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t194947, NM(2), SITE(127918), t194948, uint32_t(1)); }); });
(void)({ const Value t194949 = self; ({ const Value t194950[] = {k_87823, l_87857, ({ const Value t194951[] = {made(SHAPE(1697), {w_87836}), ({ const Value t194952[] = {w_87836, d_87824, Value((-1.0))}; call(G.place32_3061, undefined, t194952, uint32_t(3)); })}; call(G.lookAt_3063, undefined, t194951, uint32_t(2)); }), rows4_87860, Value(2600.0), Value(0.0), stopNear_87843, Value(function(w14537, "", 3, {d_87824}, 2))}; invoke(t194949, NM(392), SITE(127919), t194950, uint32_t(8)); }); });
double p_87861 = Jmax(a2_87837, num(get(d_87824, NM(78), SITE(127920)))); double q2_87862 = Jmin(b_87838, num(get(d_87824, NM(76), SITE(127921))));
if ((q2_87862 > p_87861)) {
(void)({ const Value t194953 = self; ({ const Value t194954[] = {k_87823, d_87824, Value(p_87861), Value(q2_87862), Value(0.0), stopNear_87843}; invoke(t194953, NM(3220), SITE(127922), t194954, uint32_t(6)); }); });
}
(void)({ const Value t194955 = self; ({ const Value t194956[] = {k_87823, d_87824, l_87857, Value(a2_87837), Value(b_87838), Value(3.0)}; invoke(t194955, NM(125), SITE(127923), t194956, uint32_t(6)); }); });
}
}
Value C6_87845 = ({ const Value t194957[] = {({ const Value t194958[] = {get(d_87824, NM(613), SITE(127924))}; call(F7_87827, undefined, t194958, uint32_t(1)); }), Value((30.0 - num(get(d_87824, NM(1659), SITE(127925))))), Value(0.0)}; call(pt_87828, undefined, t194957, uint32_t(3)); }); Value pts3_87851 = construct(global(NM(423), SITE(127926)), nullptr, uint32_t(0));

{ double i_87908 = 0.0;
for (; (i_87908 < nu_87840); (i_87908 = (i_87908 + 1.0))) {
{
double u_87909 = ((((i_87908 + 0.5) / nu_87840) * M_PI) * 2.0);
if ((!f14544(({ Value t194960 = get(d_87824, NM(613), SITE(127927)); add(t194960, Value((num(get(d_87824, NM(121), SITE(127928))) * std::cos(u_87909)))); }), S03_87833, S110_87834) && ({ double t194962 = std::fabs(({ Value t194961 = get(d_87824, NM(613), SITE(127929)); (num(t194961) - (num(add(S03_87833, S110_87834)) / 2.0)); })); less(Value(t194962), add(get(d_87824, NM(121), SITE(127930)), Value(500.0)), 1); }))) {
continue;
}
{ double j_87910 = 0.0;
for (; (j_87910 < nv_87841); (j_87910 = (j_87910 + 1.0))) {
{
Value p_87911 = ({ double t194964 = i_87908; f14545(t194964, j_87910, nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); Value q2_87912 = ({ double t194965 = (i_87908 + 1.0); f14545(t194965, j_87910, nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); Value r_87913 = ({ double t194966 = (i_87908 + 1.0); f14545(t194966, (j_87910 + 1.0), nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); Value g_87914 = ({ double t194967 = i_87908; f14545(t194967, (j_87910 + 1.0), nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); double X_87915 = (num(({ Value t194970 = ({ Value t194969 = ({ Value t194968 = element(p_87911, 3.0); add(t194968, element(q2_87912, 3.0)); }); add(t194969, element(r_87913, 3.0)); }); add(t194970, element(g_87914, 3.0)); })) / 4.0);
if (!f14544(Value(X_87915), S03_87833, S110_87834)) {
continue;
}
bool main_87916 = !truthy(Jmod(i_87908, 4.0)); Value st4_87917 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_87918 = ({ const Value t194971[] = {get(d_87824, NM(137), SITE(127931)), Value(i_87908), Value(j_87910)}; call(G.hash_260, undefined, t194971, uint32_t(3)); });
if (truthy(({ const bool t194972 = main_87916; t194972 ? Value(t194972) : fine_87831; }))) {
(void)f14546(p_87911, g_87914, (main_87916 ? (truthy(fine_87831) ? 2.4 : 3.4) : 1.1), st4_87917, C6_87845, d_87824, L3_87826);
}
bool cut3_87920 = (((j_87910 == 0.0) && (({ Value t194973 = element(p_87911, 4.0); Jmin(num(t194973), num(element(q2_87912, 4.0))); }) < 4.6)) && (({ Value t194974 = element(p_87911, 4.0); Jmax(num(t194974), num(element(q2_87912, 4.0))); }) > (-9.6))); Value ts_87921 = (cut3_87920 ? ({ const Value t194977 = ({ const Value t194975 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t194976[] = {Value(function(w14549, "", 1, {p_87911, q2_87912}, 2))}; invoke(t194975, NM(16), SITE(127932), t194976, uint32_t(1)); }); }); ({ const Value t194978[] = {Value(function(w14550, "", 2, {}, 2))}; invoke(t194977, NM(68), SITE(127933), t194978, uint32_t(1)); }); }) : null); Value runs5_87922 = (cut3_87920 ? ({ const Value t194979 = listed({listed({Value(0.0), element(ts_87921, 0.0)}), listed({element(ts_87921, 1.0), Value(1.0)})}); ({ const Value t194980[] = {Value(function(w14551, "", 1, {}, 2))}; invoke(t194979, NM(53), SITE(127934), t194980, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t194982 = ({ const bool t194981 = (j_87910 == 0.0); t194981 ? Value(t194981) : fine_87831; }); truthy(t194982) ? t194982 : Value((Jmod(j_87910, 2.0) == 0.0)); }))) {
for (Walk t194983(runs5_87922); t194983.next();) { const Value t194984 = listOf(t194983.now()); Value t0_87930 = element(t194984, 0.0); Value t1_87931 = element(t194984, 1.0);
(void)({ Value t194985 = f14548(p_87911, q2_87912, t0_87930); Value t194986 = f14548(p_87911, q2_87912, t1_87931); f14546(t194985, t194986, ((j_87910 == 0.0) ? 3.0 : (truthy(fine_87831) ? 1.1 : 1.8)), st4_87917, C6_87845, d_87824, L3_87826); });
}
}
if (truthy(get(self, NM(572), SITE(127935)))) {
{
Value c2_87932 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_87933 = (0.035 + ((0.075 * num(die2_87918)) * num(die2_87918)));
if (!cut3_87920) {
(void)({ const Value t194987 = self; ({ const Value t194988[] = {p_87911, q2_87912, r_87913, g_87914, c2_87932, Value(al_87933)}; invoke(t194987, NM(984), SITE(127936), t194988, uint32_t(6)); }); });
} else {
{
for (Walk t194989(runs5_87922); t194989.next();) { const Value t194990 = listOf(t194989.now()); Value t02_87941 = element(t194990, 0.0); Value t12_87942 = element(t194990, 1.0);
(void)({ const Value t194991 = self; ({ const Value t194992[] = {f14548(p_87911, q2_87912, t02_87941), f14548(p_87911, q2_87912, t12_87942), f14548(g_87914, r_87913, t12_87942), f14548(g_87914, r_87913, t02_87941), c2_87932, Value(al_87933)}; invoke(t194991, NM(984), SITE(127937), t194992, uint32_t(6)); }); });
}
const Value t194993 = listOf(ts_87921); Value t0_87934 = element(t194993, 0.0); Value t1_87935 = element(t194993, 1.0); Value A3_87936 = f14548(p_87911, q2_87912, t0_87934); Value B13_87937 = f14548(p_87911, q2_87912, t1_87935); Value C22_87938 = f14548(g_87914, r_87913, t1_87935); Value D22_87939 = f14548(g_87914, r_87913, t0_87934); double h4_87940 = (9.9 / Jmax(10.0, ({ Value t194994 = element(D22_87939, 1.0); (num(t194994) - num(element(A3_87936, 1.0))); })));
(void)({ const Value t194995 = self; ({ const Value t194996[] = {f14548(A3_87936, D22_87939, Value(h4_87940)), f14548(B13_87937, C22_87938, Value(h4_87940)), C22_87938, D22_87939, c2_87932, Value(al_87933)}; invoke(t194995, NM(984), SITE(127938), t194996, uint32_t(6)); }); });
}
}
}
}
if ((main_87916 && (j_87910 < nv_87841))) {
(void)({ const Value t194997 = get(out10_87832, NM(288), SITE(127939)); ({ const Value t194998[] = {made(SHAPE(2043), {({ const Value t194999 = g_87914; ({ const Value t195000[] = {Value(0.0), Value(3.0)}; invoke(t194999, NM(232), SITE(127940), t195000, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t195001 = (i_87908 * 9.0); (t195001 + j_87910); }))})}; invoke(t194997, NM(2), SITE(127941), t194998, uint32_t(1)); }); });
}
if ((j_87910 == 0.0)) {
for (Walk t195002(runs5_87922); t195002.next();) { const Value t195003 = listOf(t195002.now()); Value t0_87943 = element(t195003, 0.0); Value t1_87944 = element(t195003, 1.0);
{
Value p__87945 = p_87911; Value q__87946 = q2_87912;
{
Value p2_87947 = f14548(p__87945, q__87946, t0_87943); Value q3_87948 = f14548(p__87945, q__87946, t1_87944);

(void)({ const Value t195004 = L3_87826; ({ const Value t195005[] = {f14552(p2_87947), f14552(q3_87948), f14553(q3_87948), f14553(p2_87947), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t195004, NM(1663), SITE(127942), t195005, uint32_t(6)); }); });
Value o_87951 = f14543(p2_87947, f14541(f14539(p2_87947, C6_87845)), 6.0); Value e_87952 = f14543(q3_87948, f14541(f14539(q3_87948, C6_87845)), 6.0);
(void)({ const Value t195006 = L3_87826; ({ const Value t195007[] = {f14553(p2_87947), f14553(q3_87948), listed({element(e_87952, 0.0), Value((num(element(e_87952, 1.0)) - 3.0)), element(e_87952, 2.0)}), listed({element(o_87951, 0.0), Value((num(element(o_87951, 1.0)) - 3.0)), element(o_87951, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t195006, NM(1663), SITE(127943), t195007, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 111694
Value w14592(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88126 = c[0]; 
return Value((num(({ const Value t195316[] = {f3_88126}; call(o_88119, undefined, t195316, uint32_t(1)); })) - 0.7));
}
// at15 111791
Value f14631(Value p_88305, Value o2_88306, Value y_88307, Value pt_88294) { 
return ({ const Value t195513[] = {p_88305, o2_88306, Value((num(y_88307) - num(get(p_88305, NM(221), SITE(128296)))))}; call(pt_88294, undefined, t195513, uint32_t(3)); });
}
Value w14631(const Call& c) { (void)c; const Value pt_88294 = c.fn->held_()[0]; return Value(f14631(c[0], c[1], c[2], pt_88294)); }
// look 111916
Value w14651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_88384 = (truthy(get(get(self, NM(726), SITE(128439)), NM(1622), SITE(128440))) ? (less(get(get(self, NM(726), SITE(128429)), NM(115), SITE(128430)), Value(0.0), 1) ? Value((num(get(get(self, NM(726), SITE(128425)), NM(126), SITE(128426))) - 20.0)) : add(get(get(self, NM(726), SITE(128427)), NM(127), SITE(128428)), Value(20.0))) : (({ Value t195631 = get(get(self, NM(726), SITE(128437)), NM(126), SITE(128438)); !equal(t195631, ({ 0.0; undefined; })); }) ? Value((num(({ Value t195630 = get(get(self, NM(726), SITE(128431)), NM(126), SITE(128432)); add(t195630, get(get(self, NM(726), SITE(128433)), NM(127), SITE(128434))); })) / 2.0)) : get(get(self, NM(726), SITE(128435)), NM(613), SITE(128436)))); Value n3_88385 = ({ const Value t195632 = get(self, NM(1338), SITE(128441)); ({ const Value t195633[] = {s2_88384}; invoke(t195632, NM(3224), SITE(128442), t195633, uint32_t(1)); }); });
if ((std::fabs((num(n3_88385) - num(get(self, NM(146), SITE(128443))))) > 0.04)) {
{
(void)({ const Value t195634 = n3_88385; set(self, NM(146), t195634, SITE(128444)); t195634; });
if (truthy(get(self, NM(1958), SITE(128445)))) {
(void)({ const Value t195637 = ({ const Value t195635 = get(self, NM(75), SITE(128446)); ({ const Value t195636[] = {Value(function(w14652, "", 1, {}, 2))}; invoke(t195635, NM(53), SITE(128447), t195636, uint32_t(1)); }); }); set(self, NM(1670), t195637, SITE(128448)); t195637; });
}
}
}
return undefined;
}
// quad2 112136
Value f14676(Value p_88531, Value q2_88532, Value r_88533, Value w_88534, Value F7_88516) { 
for (Walk t195923(listed({p_88531, q2_88532, r_88533, p_88531, r_88533, w_88534})); t195923.next();) { Value e2_88535 = t195923.now();
(void)({ Arr* t195924 = array(1); spread(t195924, e2_88535); const Value t195924r = call(F7_88516, undefined, t195924->a, uint32_t(t195924->n)); keep(t195924); t195924r; });
}
return undefined;
}
// function 112764
Value w14723(const Call& c) { Globals& G = *now_; (void)c;   const Value o_88751 = c.fn->held_()[0]; const Value k_88754 = c.fn->held_()[1];  Value v_88755 = c[0]; Value i_88756 = c[1]; 
return ({ const Value t196230[] = {element(o_88751, i_88756), v_88755, k_88754}; call(G.mix3_257, undefined, t196230, uint32_t(3)); });
}
// function 112784
Value w14729(const Call& c) { (void)c;   const Value k_88772 = c.fn->held_()[0];  Value v_88773 = c[0]; 
return Value((num(v_88773) * num(k_88772)));
}
// travel 113961
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88877 = c[0]; Value u_88878 = c[1]; 
if (less(u_88878, get(c2_88877, NM(562), SITE(129128)), 0)) {
{
double s2_88879 = std::sin((((num(u_88878) / num(get(c2_88877, NM(562), SITE(129129)))) * M_PI) / 2.0));
(void)({ const double t196411 = (num(get(c2_88877, NM(300), SITE(129130))) * s2_88879); set(c2_88877, NM(267), Value(t196411), SITE(129131)); t196411; });
(void)({ const double t196412 = (num(get(c2_88877, NM(1906), SITE(129132))) * s2_88879); set(c2_88877, NM(202), Value(t196412), SITE(129133)); t196412; });
(void)({ const double t196413 = (num(get(c2_88877, NM(2770), SITE(129134))) * s2_88879); set(c2_88877, NM(266), Value(t196413), SITE(129135)); t196413; });
}
} else {
{
double w_88880 = (num(u_88878) - num(get(c2_88877, NM(562), SITE(129136)))); double tb_88881 = std::sqrt(({ double t196414 = (2.0 * num(get(c2_88877, NM(653), SITE(129137)))); (t196414 / (0.55 * G.G12_3850)); })); double q2_88882 = Jmin(w_88880, tb_88881);
(void)({ const double t196415 = (num(get(c2_88877, NM(1906), SITE(129138))) * 0.93); set(c2_88877, NM(202), Value(t196415), SITE(129139)); t196415; });
(void)({ const Value t196417 = ({ const Value t196416[] = {get(c2_88877, NM(2770), SITE(129140)), get(c2_88877, NM(1058), SITE(129141)), Value((1.0 - std::exp(((-w_88880) * 5.0))))}; call(G.mix9_3852, undefined, t196416, uint32_t(3)); }); set(c2_88877, NM(266), t196417, SITE(129142)); t196417; });
(void)({ const double t196419 = ({ Value t196418 = get(c2_88877, NM(300), SITE(129143)); (num(t196418) - ((0.55 * G.G12_3850) * ((tb_88881 * q2_88882) - ((q2_88882 * q2_88882) / 2.0)))); }); set(c2_88877, NM(267), Value(t196419), SITE(129144)); t196419; });
}
}
return c2_88877;
}
// dim11 114224
Value w14799(const Call& c) { (void)c;     Value c2_88976 = c[0]; Value f3_88977 = c[1]; 
return listed({Value((num(element(c2_88976, 0.0)) * num(f3_88977))), Value((num(element(c2_88976, 1.0)) * num(f3_88977))), Value((num(element(c2_88976, 2.0)) * num(f3_88977)))});
}
// nevada 115466
Value w14831(const Call& c) { (void)c;     Value K_89082 = c[0]; Value n3_89083 = c[1]; Value z_89084 = c[2]; 
return f2722(K_89082, z_89084);
}
// line9 116376
Value w14947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T5_89663 = c.fn->held_()[0]; const Value w_89662 = c.fn->held_()[1]; const Value ox_89666 = c.fn->held_()[2]; const Value oy_89667 = c.fn->held_()[3]; const Value oz_89668 = c.fn->held_()[4]; const Value stops2_89681 = c.fn->held_()[5]; const Value tun_89678 = c.fn->held_()[6];  Value s2_89709 = c[0]; 
Value p_89710 = ({ const Value t198619 = T5_89663; ({ const Value t198620[] = {s2_89709, Value(object())}; invoke(t198619, NM(54), SITE(130852), t198620, uint32_t(2)); }); }); Value q2_89711 = ({ const Value t198621 = w_89662; ({ const Value t198622[] = {s2_89709}; invoke(t198621, NM(147), SITE(130853), t198622, uint32_t(1)); }); });
return ({ Obj* t198623 = object(13); t198623->put(NM(78), s2_89709); copyInto(t198623, ({ const Value t198624 = T5_89663; ({ const Value t198625[] = {s2_89709, Value(object())}; invoke(t198624, NM(1123), SITE(130854), t198625, uint32_t(2)); }); })); t198623->put(NM(7), Value((num(get(p_89710, NM(7), SITE(130855))) - num(ox_89666)))); t198623->put(NM(8), Value((num(get(p_89710, NM(8), SITE(130856))) - num(oy_89667)))); t198623->put(NM(139), Value((num(get(p_89710, NM(139), SITE(130857))) - num(oz_89668)))); t198623->put(NM(160), Value(std::cos(num(get(p_89710, NM(126), SITE(130858)))))); t198623->put(NM(146), Value(std::sin(num(get(p_89710, NM(126), SITE(130859)))))); t198623->put(NM(221), get(p_89710, NM(8), SITE(130860))); t198623->put(NM(726), q2_89711); t198623->put(NM(1698), Value((num(({ const Value t198626[] = {q2_89711}; call(G.farOf_275, undefined, t198626, uint32_t(1)); })) - 30.0))); t198623->put(NM(1699), ({ double t198631 = (30.0 - num(({ const Value t198627[] = {q2_89711}; call(G.nearOf_274, undefined, t198627, uint32_t(1)); }))); add(Value(t198631), (truthy(f14945(s2_89709, stops2_89681)) ? ({ const Value t198628 = self; ({ const Value t198629[] = {f14945(s2_89709, stops2_89681), s2_89709, Value((30.0 - num(({ const Value t198630[] = {q2_89711}; call(G.nearOf_274, undefined, t198630, uint32_t(1)); }))))}; invoke(t198628, NM(1454), SITE(130861), t198629, uint32_t(3)); }); }) : Value(0.0))); })); t198623->put(NM(1714), Value((30.0 - num(({ const Value t198632[] = {q2_89711}; call(G.nearOf_274, undefined, t198632, uint32_t(1)); }))))); t198623->put(NM(1710), f14941(s2_89709, tun_89678)); Value{t198623}; });
}
// post 116855
Value w15030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90057 = c[0]; Value p_90058 = c[1]; Value at15_90059 = c[2]; Value o_90060 = c[3]; Value w_90061 = c[4]; Box* h4_90062 = box(c[5]); Value d_90063 = c[6]; Value col_90064 = c[7]; Value t199062 = c[8]; if (t199062.undef()) t199062 = Value(0.0); Value up6_90065 = t199062; Value t199063 = c[9]; if (t199063.undef()) t199063 = Value(3.0); Value kind3_90066 = t199063; 
if (less(up6_90065, Value(0.0), 2)) {
{
double u_90075 = ({ Value t199066 = up6_90065; Jmin(Jmin(num(t199066), (-0.3)), (num(({ const Value t199064 = self; ({ const Value t199065[] = {p_90058, o_90060}; invoke(t199064, NM(2245), SITE(131323), t199065, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_90062->v = ({ Value t199067 = h4_90062->v; add(t199067, Value((num(up6_90065) - u_90075))); }));
(void)(up6_90065 = Value(u_90075));
}
}
Value y_90067 = ({ Value t199068 = get(p_90058, NM(221), SITE(131324)); add(t199068, up6_90065); }); Value a2_90068 = ({ const Value t199069[] = {p_90058, Value((num(o_90060) - (num(w_90061) / 2.0))), y_90067}; call(at15_90059, undefined, t199069, uint32_t(3)); }); Value b_90069 = ({ const Value t199070[] = {p_90058, add(o_90060, Value((num(w_90061) / 2.0))), y_90067}; call(at15_90059, undefined, t199070, uint32_t(3)); }); double dx_90070 = (num(get(p_90058, NM(146), SITE(131325))) * num(d_90063)); double dz_90071 = ((-num(get(p_90058, NM(160), SITE(131326)))) * num(d_90063));
(void)({ const Value t199071 = L3_90057; ({ const Value t199072[] = {a2_90068, b_90069, f15031(b_90069, h4_90062), f15031(a2_90068, h4_90062), f15033(col_90064, (equal(kind3_90066, Value(2.0)) ? 1.0 : 0.86)), kind3_90066}; invoke(t199071, NM(1663), SITE(131327), t199072, uint32_t(6)); }); });
if (less(o_90060, Value(0.0), 1)) {
(void)({ const Value t199073 = L3_90057; ({ const Value t199074[] = {f15032(a2_90068, dx_90070, dz_90071), a2_90068, f15031(a2_90068, h4_90062), f15031(f15032(a2_90068, dx_90070, dz_90071), h4_90062), f15033(col_90064, (equal(kind3_90066, Value(2.0)) ? 1.0 : 0.72)), kind3_90066}; invoke(t199073, NM(1663), SITE(131328), t199074, uint32_t(6)); }); });
} else {
(void)({ const Value t199075 = L3_90057; ({ const Value t199076[] = {b_90069, f15032(b_90069, dx_90070, dz_90071), f15031(f15032(b_90069, dx_90070, dz_90071), h4_90062), f15031(b_90069, h4_90062), f15033(col_90064, (equal(kind3_90066, Value(2.0)) ? 1.0 : 0.72)), kind3_90066}; invoke(t199075, NM(1663), SITE(131329), t199076, uint32_t(6)); }); });
}
(void)({ const Value t199077 = L3_90057; ({ const Value t199078[] = {f15031(a2_90068, h4_90062), f15031(b_90069, h4_90062), f15031(f15032(b_90069, dx_90070, dz_90071), h4_90062), f15031(f15032(a2_90068, dx_90070, dz_90071), h4_90062), f15033(col_90064, 1.06), kind3_90066}; invoke(t199077, NM(1663), SITE(131330), t199078, uint32_t(6)); }); });
if (less(up6_90065, Value(0.0), 1)) {
(void)({ const Value t199079 = L3_90057; ({ const Value t199080[] = {f15032(a2_90068, dx_90070, dz_90071), f15032(b_90069, dx_90070, dz_90071), b_90069, a2_90068, f15033(col_90064, 0.5), kind3_90066}; invoke(t199079, NM(1663), SITE(131331), t199080, uint32_t(6)); }); });
}
return undefined;
}
// beside 117633
Value w15145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90782 = c[0]; Value out10_90783 = c[1]; Value ground5_90784 = c[2]; 
Value c2_90785 = get(i_90782, NM(1730), SITE(132941)); Value q2_90786 = get(i_90782, NM(726), SITE(132942)); Value n3_90787 = ({ const Value t200633[] = {Value(std::ceil((({ Value t200634 = get(c2_90785, NM(256), SITE(132943)); (num(t200634) - num(get(c2_90785, NM(255), SITE(132944)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_256, undefined, t200633, uint32_t(3)); }); Value V5_90788 = Value(array()); Value at15_90789 = Value(function(w15146, "at15", 1, {n3_90787, c2_90785, i_90782, out10_90783, q2_90786, ground5_90784, self}, 2));
Value a2_90790 = ({ const Value t200635[] = {Value(0.0)}; call(at15_90789, undefined, t200635, uint32_t(1)); });
{ double e_90799 = 1.0;
for (; less(Value(e_90799), n3_90787, 2); (e_90799 = (e_90799 + 1.0))) {
{
Value b_90800 = ({ const Value t200637[] = {Value(e_90799)}; call(at15_90789, undefined, t200637, uint32_t(1)); });
(void)({ const Value t200638 = V5_90788; ({ const Value t200639[] = {element(a2_90790, 0.0), ({ Value t200640 = element(a2_90790, 1.0); add(t200640, get(c2_90785, NM(257), SITE(132945))); }), element(a2_90790, 2.0), element(a2_90790, 3.0), Value(1.0), element(b_90800, 0.0), ({ Value t200641 = element(b_90800, 1.0); add(t200641, get(c2_90785, NM(257), SITE(132946))); }), element(b_90800, 2.0), element(b_90800, 3.0), Value(1.0), element(b_90800, 0.0), ({ Value t200642 = element(b_90800, 1.0); add(t200642, get(c2_90785, NM(258), SITE(132947))); }), element(b_90800, 2.0), element(b_90800, 3.0), Value(0.0), element(a2_90790, 0.0), ({ Value t200643 = element(a2_90790, 1.0); add(t200643, get(c2_90785, NM(257), SITE(132948))); }), element(a2_90790, 2.0), element(a2_90790, 3.0), Value(1.0), element(b_90800, 0.0), ({ Value t200644 = element(b_90800, 1.0); add(t200644, get(c2_90785, NM(258), SITE(132949))); }), element(b_90800, 2.0), element(b_90800, 3.0), Value(0.0), element(a2_90790, 0.0), ({ Value t200645 = element(a2_90790, 1.0); add(t200645, get(c2_90785, NM(258), SITE(132950))); }), element(a2_90790, 2.0), element(a2_90790, 3.0), Value(0.0)}; invoke(t200638, NM(2), SITE(132951), t200639, uint32_t(30)); }); });
(void)(a2_90790 = b_90800);
}
} }
(void)({ const Value t200649 = ({ const Value t200646 = get(self, NM(339), SITE(132952)); ({ const Value t200647[] = {TX(2495), ({ const Value t200648[] = {V5_90788}; construct(global(NM(540), SITE(132953)), t200648, uint32_t(1)); })}; invoke(t200646, NM(1797), SITE(132954), t200647, uint32_t(2)); }); }); set(i_90782, NM(265), t200649, SITE(132955)); t200649; });
return undefined;
}
// sunned 117678
Value w15151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90854 = c[0]; Value out10_90855 = c[1]; Value p_90856 = c[2]; Value o_90857 = c[3]; Value H6_90858 = c[4]; Value a2_90859 = c[5]; Value b_90860 = c[6]; Value y02_90861 = c[7]; Value u0_90862 = c[8]; Value u1_90863 = c[9]; 
Value c2_90864 = get(i_90854, NM(1730), SITE(133057));
if (truthy(({ const Value t200737 = ({ const Value t200736 = ({ const Value t200734 = ({ const Value t200733 = get(self, NM(351), SITE(133058)); truthy(t200733) ? t200733 : Value(less(get(c2_90864, NM(258), SITE(133059)), Value(1.0), 0)); }); truthy(t200734) ? t200734 : Value(less(get(c2_90864, NM(258), SITE(133060)), Value(90.0), 1)); }); truthy(t200736) ? t200736 : Value((({ Value t200735 = get(c2_90864, NM(256), SITE(133061)); (num(t200735) - num(get(c2_90864, NM(255), SITE(133062)))); }) > 60.0)); }); truthy(t200737) ? t200737 : Value(equal(get(i_90854, NM(57), SITE(133063)), TX(984))); }))) {
return undefined;
}
Value w_90865 = get(self, NM(4), SITE(133064)); Value X_90866 = get(i_90854, NM(114), SITE(133065)); double sg_90867 = (less(o_90857, Value(0.0), 0) ? (-1.0) : 1.0); double q2_90868 = std::fabs(num(o_90857)); Value e_90869 = ((sg_90867 < 0.0) ? get(p_90856, NM(1698), SITE(133066)) : get(p_90856, NM(1699), SITE(133067))); double g1_90870 = (truthy(({ const bool t200744 = less(Value(q2_90868), add(e_90869, Value(4.0)), 0); t200744 ? Value(t200744) : get(w_90865, NM(123), SITE(133070)); })) ? 0.0 : (num(({ const Value t200738[] = {Value((({ Value t200743 = ({ const Value t200739 = self; ({ const Value t200740[] = {p_90856, Value(sg_90867), Value((q2_90868 + 3.0)), X_90866}; invoke(t200739, NM(1203), SITE(133068), t200740, uint32_t(4)); }); }); (num(t200743) - num(({ const Value t200741 = self; ({ const Value t200742[] = {p_90856, Value(sg_90867), Value(Jmax((q2_90868 - 3.0), 0.1)), X_90866}; invoke(t200741, NM(1203), SITE(133069), t200742, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_256, undefined, t200738, uint32_t(3)); })) * sg_90867)); Value g2_90871 = ({ const Value t200745[] = {Value((({ Value t200750 = ({ const Value t200746 = w_90865; ({ const Value t200747[] = {add(X_90866, Value(6.0))}; invoke(t200746, NM(42), SITE(133071), t200747, uint32_t(1)); }); }); (num(t200750) - num(({ const Value t200748 = w_90865; ({ const Value t200749[] = {Value((num(X_90866) - 6.0))}; invoke(t200748, NM(42), SITE(133072), t200749, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t200745, uint32_t(3)); }); Value lean5_90872 = listed({Value(({ double t200751 = (num(get(p_90856, NM(160), SITE(133073))) * g1_90870); (t200751 + (num(get(p_90856, NM(146), SITE(133074))) * num(g2_90871))); })), Value(({ double t200752 = (num(get(p_90856, NM(146), SITE(133075))) * g1_90870); (t200752 - (num(get(p_90856, NM(160), SITE(133076))) * num(g2_90871))); }))}); bool slim4_90873 = (({ Value t200753 = get(c2_90864, NM(256), SITE(133077)); (num(t200753) - num(get(c2_90864, NM(255), SITE(133078)))); }) < 12.0); Value mid5_90874 = listed({({ Value t200756 = get(p_90856, NM(7), SITE(133079)); add(t200756, Value(({ Value t200755 = get(p_90856, NM(160), SITE(133080)); (num(t200755) * num(({ const Value t200754[] = {p_90856, o_90857}; call(G.bow2_3475, undefined, t200754, uint32_t(2)); }))); }))); }), ({ Value t200759 = get(p_90856, NM(139), SITE(133081)); add(t200759, Value(({ Value t200758 = get(p_90856, NM(146), SITE(133082)); (num(t200758) * num(({ const Value t200757[] = {p_90856, o_90857}; call(G.bow2_3475, undefined, t200757, uint32_t(2)); }))); }))); })}); double v0_90875 = (less(get(c2_90864, NM(257), SITE(133086)), Value(0.0), 0) ? ({ Value t200761 = get(c2_90864, NM(258), SITE(133083)); (num(t200761) / ({ Value t200760 = get(c2_90864, NM(258), SITE(133084)); (num(t200760) - num(get(c2_90864, NM(257), SITE(133085)))); })); }) : 1.0); double low9_90876 = Jmax(0.0, num(get(c2_90864, NM(257), SITE(133087)))); Value V5_90877 = Value(array());
(void)({ y02_90861; undefined; });
for (Walk t200762(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t200762.next();) { const Value t200763 = listOf(t200762.now()); Value u_90878 = element(t200763, 0.0); Value v_90879 = element(t200763, 1.0);
(void)({ const Value t200764 = V5_90877; ({ Arr* t200765 = array(6); spread(t200765, (slim4_90873 ? listed({element(mid5_90874, 0.0), Value((num(H6_90858) - num(get(out10_90855, NM(8), SITE(133088))))), element(mid5_90874, 1.0)}) : listed({element((truthy(u_90878) ? b_90860 : a2_90859), 0.0), Value((num(H6_90858) - num(get(out10_90855, NM(8), SITE(133089))))), element((truthy(u_90878) ? b_90860 : a2_90859), 1.0)}))); t200765->push((truthy(u_90878) ? u1_90863 : u0_90862)); t200765->push(Value((truthy(v_90879) ? v0_90875 : 0.0))); t200765->push((slim4_90873 ? (truthy(u_90878) ? get(c2_90864, NM(256), SITE(133090)) : get(c2_90864, NM(255), SITE(133091))) : Value(0.0))); t200765->push((truthy(v_90879) ? Value(low9_90876) : get(c2_90864, NM(258), SITE(133092)))); spread(t200765, lean5_90872); const Value t200765r = invoke(t200764, NM(2), SITE(133093), t200765->a, uint32_t(t200765->n)); keep(t200765); t200765r; }); });
}
(void)({ const Value t200769 = ({ const Value t200766 = get(self, NM(339), SITE(133094)); ({ const Value t200767[] = {TX(288), ({ const Value t200768[] = {V5_90877}; construct(global(NM(540), SITE(133095)), t200768, uint32_t(1)); })}; invoke(t200766, NM(1797), SITE(133096), t200767, uint32_t(2)); }); }); set(i_90854, NM(586), t200769, SITE(133097)); t200769; });
return undefined;
}
// wall5 117770
Value f15168(Value a3_91009, Value b_91010, Value ha_91011, Value hb_91012, Value V5_90988, Value lean5_90983) { 
for (Walk t200962(listed({listed({a3_91009, Value(0.0)}), listed({b_91010, Value(0.0)}), listed({b_91010, hb_91012}), listed({a3_91009, Value(0.0)}), listed({b_91010, hb_91012}), listed({a3_91009, ha_91011})})); t200962.next();) { const Value t200963 = listOf(t200962.now()); Value q2_91013 = element(t200963, 0.0); Value y_91014 = element(t200963, 1.0);
(void)({ const Value t200964 = V5_90988; ({ Arr* t200965 = array(6); spread(t200965, q2_91013); t200965->push(Value((-1.0))); t200965->push(Value((-1.0))); t200965->push(Value(0.0)); t200965->push(y_91014); spread(t200965, lean5_90983); const Value t200965r = invoke(t200964, NM(2), SITE(133239), t200965->a, uint32_t(t200965->n)); keep(t200965); t200965r; }); });
}
return undefined;
}
// at15 117789
Value w15171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_91038 = num(c.fn->held_()[0]); const Value i_91021 = c.fn->held_()[1]; const double ca_91028 = num(c.fn->held_()[2]); const Value out10_91022 = c.fn->held_()[3]; const Value o_91040 = c.fn->held_()[4]; const double sa_91029 = num(c.fn->held_()[5]); const Value p_91039 = c.fn->held_()[6]; const Value down5_91042 = c.fn->held_()[7]; const double rise_91041 = num(c.fn->held_()[8]);  Value x_91050 = c[0]; Value e_91051 = c[1]; 
Value q2_91052 = ({ const Value t201011 = self; ({ const Value t201012[] = {Value((X_91038 - ((num(get(i_91021, NM(115), SITE(133289))) * num(x_91050)) * ca_91028))), out10_91022}; invoke(t201011, NM(194), SITE(133290), t201012, uint32_t(2)); }); }); Value l_91053 = ({ const Value t201013[] = {q2_91052, add(o_91040, Value((num(x_91050) * sa_91029)))}; call(G.bow2_3475, undefined, t201013, uint32_t(2)); });
(void)({ const Value t201018 = ({ Value t201017 = ({ const Value t201014 = self; ({ const Value t201015[] = {q2_91052, add(o_91040, Value((num(x_91050) * sa_91029)))}; invoke(t201014, NM(2245), SITE(133291), t201015, uint32_t(2)); }); }); add(t201017, Value(Jmin(0.0, ({ Value t201016 = get(q2_91052, NM(221), SITE(133292)); (num(t201016) - num(get(p_91039, NM(221), SITE(133293)))); })))); }); put(down5_91042, e_91051, t201018); t201018; });
return listed({({ Value t201019 = get(q2_91052, NM(7), SITE(133294)); add(t201019, Value((num(get(q2_91052, NM(160), SITE(133295))) * num(l_91053)))); }), Value((({ double t201020 = (num(get(p_91039, NM(221), SITE(133296))) - 0.12); (t201020 - num(get(out10_91022, NM(8), SITE(133297)))); }) - rise_91041)), ({ Value t201021 = get(q2_91052, NM(139), SITE(133298)); add(t201021, Value((num(get(q2_91052, NM(146), SITE(133299))) * num(l_91053)))); })});
}
// need3 119733
double f15272(double q2_91522, Value b2_91523, Value h4_91515, Value y02_91517) { 
double a3_91524 = (-9.0);
{ double i_91525 = 3.0;
for (; ({ double t202235 = i_91525; less(Value(t202235), lengthOf(get(h4_91515, NM(431), SITE(134478)), SITE(134479)), 0); }); (i_91525 = (i_91525 + 1.0))) {
(void)(a3_91524 = ({ double t202238 = a3_91524; Jmax(t202238, (num(({ double t202237 = (q2_91522 * num(add(Value((i_91525 * 0.05)), b2_91523))); add(Value(t202237), ({ Value t202236 = get(h4_91515, NM(431), SITE(134480)); element(t202236, i_91525); })); })) - num(y02_91517))); }));
} }
return a3_91524;
}
// slats 119975
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91644 = c[0]; Value y02_91645 = c[1]; Value y12_91646 = c[2]; Value n3_91647 = c[3]; Value w_91648 = c[4]; Value t202417 = c[5]; if (t202417.undef()) t202417 = w_91648; Value w1_91649 = t202417; Value t202418 = c[6]; if (t202418.undef()) t202418 = TX(2603); Value col_91650 = t202418; Value t202419 = c[7]; if (t202419.undef()) t202419 = Value(0.7); Value a2_91651 = t202419; Value t202420 = c[8]; if (t202420.undef()) t202420 = Value(0.8); Value t_91652 = t202420; 
{ double i_91653 = 0.0;
for (; less(Value(i_91653), n3_91647, 0); (i_91653 = (i_91653 + 1.0))) {
{
Value y_91654 = ({ const Value t202422[] = {y02_91645, y12_91646, Value(((i_91653 + 0.5) / num(n3_91647)))}; call(G.I_4023, undefined, t202422, uint32_t(3)); }); Value x_91655 = ({ const Value t202423[] = {w_91648, w1_91649, Value(((i_91653 + 0.5) / num(n3_91647)))}; call(G.I_4023, undefined, t202423, uint32_t(3)); });
(void)({ const Value t202424 = P15_91644; ({ const Value t202425[] = {glue({TX(260), ({ const Value t202426[] = {Value((-num(x_91655)))}; call(G.N4_4022, undefined, t202426, uint32_t(1)); }), TX(1), ({ const Value t202427[] = {y_91654}; call(G.N4_4022, undefined, t202427, uint32_t(1)); }), TX(241), ({ const Value t202428[] = {x_91655}; call(G.N4_4022, undefined, t202428, uint32_t(1)); }), TX(1), ({ const Value t202429[] = {y_91654}; call(G.N4_4022, undefined, t202429, uint32_t(1)); })}), t_91652, col_91650, a2_91651}; invoke(t202424, NM(204), SITE(134532), t202425, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 120429
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91723 = c[0]; 
if (truthy(get(get(P15_91723, NM(143), SITE(134648)), NM(734), SITE(134649)))) {
(void)({ const Value t202812[] = {P15_91723, G.PATROL_4064}; call(G.livery_4058, undefined, t202812, uint32_t(2)); });
}
(void)({ const Value t202813 = P15_91723; ({ const Value t202814[] = {({ const Value t202815[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202815, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.4), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t202813, NM(266), SITE(134650), t202814, uint32_t(4)); }); });
return undefined;
}
// nose 120667
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91781 = c[0]; 
(void)({ const Value t203049 = P15_91781; ({ const Value t203050[] = {({ const Value t203051[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203051, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203049, NM(266), SITE(134727), t203050, uint32_t(4)); }); });
(void)({ const Value t203052[] = {P15_91781, TX(9067), TX(9068)}; call(G.line5_4048, undefined, t203052, uint32_t(3)); });
(void)f4930(P15_91781, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t203053[] = {P15_91781, Value(92.0)}; call(G.vanface_4078, undefined, t203053, uint32_t(2)); });
Value d_91782 = ({ const Value t203054[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203054, uint32_t(7)); });
(void)({ const Value t203055[] = {P15_91781, d_91782, Value(74.0), Value(97.0)}; call(G.hole2_4050, undefined, t203055, uint32_t(4)); });
(void)({ const Value t203056[] = {P15_91781, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203056, uint32_t(9)); });
(void)({ const Value t203057[] = {P15_91781, Value(36.0), Value(70.0), TX(2581), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203057, uint32_t(7)); });
(void)({ const Value t203058[] = {P15_91781, ({ const Value t203059[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t203059, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_4050, undefined, t203058, uint32_t(4)); });
(void)({ const Value t203060 = P15_91781; ({ const Value t203061[] = {({ const Value t203062[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t203062, uint32_t(4)); }), TX(242)}; invoke(t203060, NM(127), SITE(134728), t203061, uint32_t(2)); }); });
(void)({ const Value t203063[] = {P15_91781, Value(59.0), TX(2597)}; call(G.plate5_7256, undefined, t203063, uint32_t(3)); });
return undefined;
}
// nose 122414
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92058 = c[0]; 
(void)({ const Value t204883 = P15_92058; ({ const Value t204884[] = {({ const Value t204885[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx2_4025, undefined, t204885, uint32_t(4)); }), TX(242), Value(0.12)}; invoke(t204883, NM(202), SITE(135240), t204884, uint32_t(3)); }); });
(void)f4945(P15_92058, made(SHAPE(2131), {Value(121.0), Value(48.0), Value(296.0), TX(2632), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2581)}), ({ const Value t204886[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4110, undefined, t204886, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t204887[] = {P15_92058, Value(92.0), Value(284.0), TX(365)}; call(G.tops_4104, undefined, t204887, uint32_t(4)); });
return undefined;
}
// back 123201
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92224 = c[0]; 
(void)({ const Value t205750[] = {P15_92224, ({ const Value t205751[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t205751, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_4068, undefined, t205750, uint32_t(5)); });
(void)({ const Value t205752[] = {P15_92224, ({ const Value t205753[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_4027, undefined, t205753, uint32_t(5)); }), Value(function(w15545, "", 0, {P15_92224}, 2))}; call(G.inside9_4032, undefined, t205752, uint32_t(3)); });
(void)({ const Value t205754[] = {P15_92224, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_4088, undefined, t205754, uint32_t(6)); });
(void)({ const Value t205755 = P15_92224; ({ const Value t205756[] = {({ const Value t205757[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx2_4025, undefined, t205757, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t205755, NM(204), SITE(135516), t205756, uint32_t(4)); }); });
(void)({ const Value t205758[] = {P15_92224, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9221), Value(true), Value(3.0)}; call(G.lam_7252, undefined, t205758, uint32_t(5)); });
(void)({ const Value t205759[] = {P15_92224, Value(36.0), Value(66.0), TX(387), Value(126.0), Value(121.0)}; call(G.bump2_7255, undefined, t205759, uint32_t(6)); });
(void)({ const Value t205760 = P15_92224; ({ const Value t205761[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t205760, NM(631), SITE(135517), t205761, uint32_t(4)); }); });
(void)({ const Value t205762 = P15_92224; ({ const Value t205763[] = {TX(362), ({ const Value t205764[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx2_4025, undefined, t205764, uint32_t(5)); })}; invoke(t205762, NM(287), SITE(135518), t205763, uint32_t(2)); }); });
for (Walk t205765(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t205765.next();) { Value x_92225 = t205765.now();
(void)({ const Value t205766 = P15_92224; ({ const Value t205767[] = {({ const Value t205768[] = {Value((num(x_92225) - 4.0)), Value(349.0), add(x_92225, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx2_4025, undefined, t205768, uint32_t(5)); }), TX(46)}; invoke(t205766, NM(202), SITE(135519), t205767, uint32_t(2)); }); });
}
(void)({ const Value t205769[] = {P15_92224, Value(108.0), Value(340.0)}; call(G.tops_4104, undefined, t205769, uint32_t(3)); });
(void)({ const Value t205770[] = {P15_92224, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2619)}; call(G.rungs_4069, undefined, t205770, uint32_t(7)); });
(void)({ const Value t205771[] = {P15_92224, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_4040, undefined, t205771, uint32_t(4)); });
(void)({ const Value t205772 = P15_92224; ({ const Value t205773[] = {({ const Value t205774[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx2_4025, undefined, t205774, uint32_t(5)); }), TX(8997)}; invoke(t205772, NM(127), SITE(135520), t205773, uint32_t(2)); }); });
(void)({ const Value t205775 = P15_92224; ({ const Value t205776[] = {({ const Value t205777[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx2_4025, undefined, t205777, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t205775, NM(202), SITE(135521), t205776, uint32_t(3)); }); });
return undefined;
}
// rear 124117
Value w15600(const Call& c) { (void)c;     Value P15_92407 = c[0]; 
(void)f4960(P15_92407, 0.0);
return undefined;
}
// dress7 126972
Value w15757(const Call& c) { (void)c;     Value P15_93169 = c[0]; Value col_93170 = c[1]; Value f3_93171 = c[2]; 
if (!truthy(col_93170)) {
return call(f3_93171, undefined, nullptr, uint32_t(0));
}
Value k_93172 = get(P15_93169, NM(164), SITE(137721));
(void)({ const Value t212124 = ({ Obj* t212123 = object(6); copyInto(t212123, k_93172); t212123->put(NM(6), col_93170); t212123->put(NM(159), f15758(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_93170)); t212123->put(NM(224), f15758(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_93170)); t212123->put(NM(242), f15758(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_93170)); t212123->put(NM(269), f15758(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_93170)); Value{t212123}; }); set(P15_93169, NM(164), t212124, SITE(137722)); t212124; });
(void)call(f3_93171, undefined, nullptr, uint32_t(0));
(void)({ const Value t212125 = k_93172; set(P15_93169, NM(164), t212125, SITE(137723)); t212125; });
return undefined;
}
// hat3 127034
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93238 = c[0]; Value y_93239 = c[1]; Value front6_93240 = c[2]; Value peak3_93241 = c[3]; 
if (truthy(get(get(P15_93238, NM(143), SITE(137767)), NM(720), SITE(137768)))) {
return undefined;
}
Value c2_93242 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_93243 = ({ const Value t212242[] = {glue({TX(9606), Value((num(y_93239) - 13.4)), TX(10231), Value((num(y_93239) - 13.0)), TX(10232), Value((num(y_93239) - 10.0)), TX(10233), Value((num(y_93239) - 3.0)), TX(10234), add(y_93239, Value(4.0)), TX(2630), add(y_93239, Value(11.0)), TX(10235), add(y_93239, Value(14.0)), TX(2627), add(y_93239, Value(14.8))})}; call(G.half2_4181, undefined, t212242, uint32_t(1)); });
(void)({ const Value t212243 = P15_93238; ({ const Value t212244[] = {d_93243, c2_93242}; invoke(t212243, NM(202), SITE(137769), t212244, uint32_t(2)); }); });
(void)({ const Value t212245 = P15_93238; ({ const Value t212246[] = {d_93243, Value((num(y_93239) - 13.0)), add(y_93239, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t212245, NM(266), SITE(137770), t212246, uint32_t(4)); }); });
(void)({ const Value t212247 = P15_93238; ({ const Value t212248[] = {d_93243, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t212247, NM(1868), SITE(137771), t212248, uint32_t(4)); }); });
(void)({ const Value t212249 = P15_93238; ({ const Value t212250[] = {d_93243, Value(0.4), TX(242), Value(0.6)}; invoke(t212249, NM(204), SITE(137772), t212250, uint32_t(4)); }); });
if (!truthy(front6_93240)) {
{
(void)({ const Value t212251 = P15_93238; ({ const Value t212252[] = {({ const Value t212253[] = {glue({TX(9606), Value((num(y_93239) - 13.6)), TX(10231), Value((num(y_93239) - 13.2)), TX(10232), Value((num(y_93239) - 10.2)), TX(10236), Value((num(y_93239) - 10.6)), TX(2627), Value((num(y_93239) - 11.6))})}; call(G.half2_4181, undefined, t212253, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t212251, NM(202), SITE(137773), t212252, uint32_t(3)); }); });
return undefined;
}
}
Value v_93244 = ({ const Value t212254[] = {glue({TX(9606), Value((num(y_93239) - 5.4)), TX(10237), Value((num(y_93239) - 5.0)), TX(10238), Value((num(y_93239) - 3.0)), TX(10239), add(y_93239, Value(1.0)), TX(10238), add(y_93239, Value(5.4)), TX(10237), add(y_93239, Value(7.0)), TX(2627), add(y_93239, Value(7.4))})}; call(G.half2_4181, undefined, t212254, uint32_t(1)); });
(void)({ const Value t212255 = P15_93238; ({ const Value t212256[] = {v_93244, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t212255, NM(202), SITE(137774), t212256, uint32_t(2)); }); });
(void)({ const Value t212257 = P15_93238; ({ const Value t212258[] = {v_93244, Value((num(y_93239) - 5.0)), add(y_93239, Value(7.4)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t212257, NM(266), SITE(137775), t212258, uint32_t(4)); }); });
(void)({ const Value t212259 = P15_93238; ({ const Value t212260[] = {v_93244, Value(0.5), TX(242), Value(0.7)}; invoke(t212259, NM(204), SITE(137776), t212260, uint32_t(4)); }); });
(void)({ const Value t212261 = P15_93238; ({ const Value t212262[] = {({ const Value t212263[] = {glue({TX(9606), Value((num(y_93239) - 10.4)), TX(10240), Value((num(y_93239) - 10.2)), TX(10241), Value((num(y_93239) - 8.8)), TX(2627), Value((num(y_93239) - 8.6))})}; call(G.half2_4181, undefined, t212263, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t212261, NM(202), SITE(137777), t212262, uint32_t(3)); }); });
if (truthy(peak3_93241)) {
{
Value q2_93245 = ({ const Value t212264[] = {glue({TX(9606), add(y_93239, Value(5.4)), TX(10242), add(y_93239, Value(4.4)), TX(10243), add(y_93239, Value(5.6)), TX(10244), add(y_93239, Value(9.0)), TX(10245), add(y_93239, Value(12.0)), TX(2627), add(y_93239, Value(13.0))})}; call(G.half2_4181, undefined, t212264, uint32_t(1)); });
(void)({ const Value t212265 = P15_93238; ({ const Value t212266[] = {q2_93245, c2_93242}; invoke(t212265, NM(202), SITE(137778), t212266, uint32_t(2)); }); });
(void)({ const Value t212267 = P15_93238; ({ const Value t212268[] = {q2_93245, add(y_93239, Value(4.0)), add(y_93239, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t212267, NM(266), SITE(137779), t212268, uint32_t(4)); }); });
(void)({ const Value t212269 = P15_93238; ({ const Value t212270[] = {q2_93245, Value(0.4), TX(242), Value(0.6)}; invoke(t212269, NM(204), SITE(137780), t212270, uint32_t(4)); }); });
}
}
return undefined;
}
// oil 132609
Value w15997(const Call& c) { (void)c;     Value t_94487 = c[0]; 
return Value(less(({ const Value t222446 = get(t_94487, NM(2541), SITE(141514)); truthy(t222446) ? t222446 : Value(0.0); }), Value(0.7), 0));
}
// dash 133517
Value w16037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94768 = c[0]; 
(void)({ const Value t223968 = P15_94768; ({ const Value t223969[] = {TX(12590), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t223968, NM(202), SITE(142119), t223969, uint32_t(2)); }); });
(void)({ const Value t223970 = P15_94768; ({ const Value t223971[] = {TX(12591), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(242), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t223970, NM(266), SITE(142120), t223971, uint32_t(4)); }); });
Value H6_94769 = TX(12592);
(void)({ const Value t223972 = P15_94768; ({ const Value t223973[] = {H6_94769, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t223972, NM(202), SITE(142121), t223973, uint32_t(2)); }); });
(void)({ const Value t223974 = P15_94768; ({ const Value t223975[] = {TX(12593), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t223974, NM(204), SITE(142122), t223975, uint32_t(4)); }); });
Value Z6_94770 = TX(12594);
(void)({ const Value t223976 = P15_94768; ({ const Value t223977[] = {Z6_94770, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t223976, NM(266), SITE(142123), t223977, uint32_t(4)); }); });
(void)({ const Value t223978 = P15_94768; ({ const Value t223979[] = {Z6_94770, Value(0.3), TX(242), Value(0.7)}; invoke(t223978, NM(204), SITE(142124), t223979, uint32_t(4)); }); });
(void)({ const Value t223980 = P15_94768; ({ const Value t223981[] = {TX(12595), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t223980, NM(202), SITE(142125), t223981, uint32_t(2)); }); });
for (Walk t223982(listed({Value((-6.2)), Value(7.6)})); t223982.next();) { Value x_94773 = t223982.now();
(void)({ const Value t223983 = P15_94768; ({ const Value t223984[] = {glue({TX(260), Value((num(x_94773) - 1.2)), TX(12596)}), TX(242), Value(0.85)}; invoke(t223983, NM(202), SITE(142126), t223984, uint32_t(3)); }); });
}
Value M7_94771 = TX(12597);
(void)({ const Value t223985 = P15_94768; ({ const Value t223986[] = {M7_94771, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t223985, NM(266), SITE(142127), t223986, uint32_t(4)); }); });
(void)({ const Value t223987 = P15_94768; ({ const Value t223988[] = {M7_94771, Value(0.4), TX(242), Value(0.7)}; invoke(t223987, NM(204), SITE(142128), t223988, uint32_t(4)); }); });
for (Walk t223989(listed({Value(35.6), Value(48.4)})); t223989.next();) { Value x_94774 = t223989.now();
{
(void)({ const Value t223990 = P15_94768; ({ const Value t223991[] = {({ const Value t223992[] = {x_94774, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_4235, undefined, t223992, uint32_t(5)); }), TX(242)}; invoke(t223990, NM(202), SITE(142129), t223991, uint32_t(2)); }); });
{ double k_94775 = 0.0;
for (; (k_94775 < 5.0); (k_94775 = (k_94775 + 1.0))) {
(void)({ const Value t223994 = P15_94768; ({ const Value t223995[] = {glue({TX(260), Value((num(x_94774) - 5.2)), TX(1), Value(((-27.0) + (k_94775 * 1.2))), TX(241), add(x_94774, Value(5.2)), TX(1), Value(((-27.0) + (k_94775 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223994, NM(204), SITE(142130), t223995, uint32_t(4)); }); });
} }
(void)({ const Value t223996 = P15_94768; ({ const Value t223997[] = {glue({TX(260), x_94774, TX(12598), x_94774, TX(12599)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223996, NM(204), SITE(142131), t223997, uint32_t(4)); }); });
}
}
(void)({ const Value t223998 = P15_94768; ({ const Value t223999[] = {({ const Value t224000[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_4235, undefined, t224000, uint32_t(5)); }), TX(242)}; invoke(t223998, NM(202), SITE(142132), t223999, uint32_t(2)); }); });
(void)({ const Value t224001 = P15_94768; ({ const Value t224002[] = {({ const Value t224003[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_4235, undefined, t224003, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t224001, NM(202), SITE(142133), t224002, uint32_t(2)); }); });
(void)({ const Value t224004 = P15_94768; ({ const Value t224005[] = {({ const Value t224006[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4234, undefined, t224006, uint32_t(3)); }), TX(242)}; invoke(t224004, NM(202), SITE(142134), t224005, uint32_t(2)); }); });
(void)({ const Value t224007 = P15_94768; ({ const Value t224008[] = {TX(12600), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t224007, NM(202), SITE(142135), t224008, uint32_t(3)); }); });
(void)({ const Value t224009 = P15_94768; ({ const Value t224010[] = {({ const Value t224011[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4235, undefined, t224011, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t224009, NM(202), SITE(142136), t224010, uint32_t(2)); }); });
for (Walk t224012(listed({Value(35.4), Value(42.4), Value(49.4)})); t224012.next();) { Value x_94776 = t224012.now();
{
(void)({ const Value t224013 = P15_94768; ({ const Value t224014[] = {({ const Value t224015[] = {x_94776, Value((-36.4)), Value(2.7)}; call(G.ell_4234, undefined, t224015, uint32_t(3)); }), TX(242)}; invoke(t224013, NM(202), SITE(142137), t224014, uint32_t(2)); }); });
(void)({ const Value t224016 = P15_94768; ({ const Value t224017[] = {({ const Value t224018[] = {x_94776, Value((-36.4)), Value(2.7)}; call(G.ell_4234, undefined, t224018, uint32_t(3)); }), Value(0.35), TX(2619), Value(0.7)}; invoke(t224016, NM(204), SITE(142138), t224017, uint32_t(4)); }); });
(void)({ const Value t224019 = P15_94768; ({ const Value t224020[] = {glue({TX(260), x_94776, TX(12601)}), Value(0.5), TX(2619), Value(0.9)}; invoke(t224019, NM(204), SITE(142139), t224020, uint32_t(4)); }); });
}
}
(void)({ const Value t224021 = P15_94768; ({ const Value t224022[] = {({ const Value t224023[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4235, undefined, t224023, uint32_t(5)); }), TX(242)}; invoke(t224021, NM(202), SITE(142140), t224022, uint32_t(2)); }); });
(void)({ const Value t224024 = P15_94768; ({ const Value t224025[] = {({ const Value t224026[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4235, undefined, t224026, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.7)}; invoke(t224024, NM(204), SITE(142141), t224025, uint32_t(4)); }); });
for (Walk t224027(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t224027.next();) { const Value t224028 = listOf(t224027.now()); Value x_94777 = element(t224028, 0.0); Value w_94778 = element(t224028, 1.0);
{
(void)({ const Value t224029 = P15_94768; ({ const Value t224030[] = {({ const Value t224031[] = {x_94777, Value((-31.0)), add(w_94778, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_4235, undefined, t224031, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t224029, NM(202), SITE(142142), t224030, uint32_t(2)); }); });
for (Walk t224032(listed({Value((-27.4)), Value((-34.4))})); t224032.next();) { Value y_94779 = t224032.now();
{
(void)({ const Value t224033 = P15_94768; ({ const Value t224034[] = {({ const Value t224035[] = {x_94777, y_94779, w_94778, Value(6.0), Value(0.8)}; call(G.box7_4235, undefined, t224035, uint32_t(5)); }), TX(242)}; invoke(t224033, NM(202), SITE(142143), t224034, uint32_t(2)); }); });
{ double k_94780 = 0.0;
for (; (k_94780 < 4.0); (k_94780 = (k_94780 + 1.0))) {
(void)({ const Value t224037 = P15_94768; ({ const Value t224038[] = {glue({TX(260), Value(((num(x_94777) - (num(w_94778) / 2.0)) + 0.6)), TX(1), Value(({ double t224039 = (num(y_94779) - 2.0); (t224039 + (k_94780 * 1.3)); })), TX(241), Value((num(add(x_94777, Value((num(w_94778) / 2.0)))) - 0.6)), TX(1), Value(({ double t224040 = (num(y_94779) - 2.0); (t224040 + (k_94780 * 1.3)); }))}), Value(0.4), TX(2603), Value(0.8)}; invoke(t224037, NM(204), SITE(142144), t224038, uint32_t(4)); }); });
} }
}
}
}
}
Value G17_94772 = TX(12602);
(void)({ const Value t224041 = P15_94768; ({ const Value t224042[] = {G17_94772, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t224041, NM(266), SITE(142145), t224042, uint32_t(4)); }); });
(void)({ const Value t224043 = P15_94768; ({ const Value t224044[] = {G17_94772, Value(0.45), TX(242), Value(0.85)}; invoke(t224043, NM(204), SITE(142146), t224044, uint32_t(4)); }); });
(void)({ const Value t224045 = P15_94768; ({ const Value t224046[] = {TX(12603), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t224045, NM(204), SITE(142147), t224046, uint32_t(4)); }); });
(void)({ const Value t224047[] = {P15_94768, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4240, undefined, t224047, uint32_t(5)); });
return undefined;
}
// function 134633
Value w16073(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95054 = c.fn->held_()[0];   
(void)({ const Value t226017[] = {P15_95054, G.T55r_4327, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4188, undefined, t226017, uint32_t(6)); });
(void)({ const Value t226018[] = {P15_95054, ({ const Value t226019[] = {TX(12972)}; call(G.half2_4181, undefined, t226019, uint32_t(1)); }), ({ const Value t226020[] = {TX(12973)}; call(G.half2_4181, undefined, t226020, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane6_4190, undefined, t226018, uint32_t(5)); });
for (Walk t226021(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t226021.next();) { Value y_95056 = t226021.now();
(void)({ const Value t226022 = P15_95054; ({ const Value t226023[] = {({ const Value t226024[] = {glue({TX(9606), add(y_95056, Value(0.4)), TX(231), Value((56.0 - ((num(y_95056) - 95.0) * 0.44))), TX(1), y_95056})}; call(G.arch2_4182, undefined, t226024, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t226022, NM(204), SITE(142878), t226023, uint32_t(4)); }); });
}
(void)({ const Value t226025 = P15_95054; ({ const Value t226026[] = {({ const Value t226027[] = {TX(12974)}; call(G.half2_4181, undefined, t226027, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t226025, NM(204), SITE(142879), t226026, uint32_t(4)); }); });
(void)({ const Value t226028 = P15_95054; ({ const Value t226029[] = {({ const Value t226030[] = {TX(12975)}; call(G.run4_4184, undefined, t226030, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t226028, NM(204), SITE(142880), t226029, uint32_t(4)); }); });
(void)({ const Value t226031 = P15_95054; ({ const Value t226032[] = {({ const Value t226033[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov3_4185, undefined, t226033, uint32_t(4)); }), TX(242)}; invoke(t226031, NM(202), SITE(142881), t226032, uint32_t(2)); }); });
(void)({ const Value t226034 = P15_95054; ({ const Value t226035[] = {({ const Value t226036[] = {TX(12976)}; call(G.half2_4181, undefined, t226036, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.26)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t226034, NM(266), SITE(142882), t226035, uint32_t(4)); }); });
(void)({ const Value t226037 = P15_95054; ({ const Value t226038[] = {({ const Value t226039[] = {TX(12977)}; call(G.half2_4181, undefined, t226039, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(356), Value(0.26)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t226037, NM(266), SITE(142883), t226038, uint32_t(4)); }); });
(void)({ const Value t226040 = P15_95054; ({ const Value t226041[] = {({ const Value t226042[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov3_4185, undefined, t226042, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t226040, NM(202), SITE(142884), t226041, uint32_t(3)); }); });
(void)({ const Value t226043 = P15_95054; ({ const Value t226044[] = {({ const Value t226045[] = {TX(12978)}; call(G.run4_4184, undefined, t226045, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t226043, NM(570), SITE(142885), t226044, uint32_t(4)); }); });
return undefined;
}
// function 135530
Value w16107(const Call& c) { (void)c;     Value v_95248 = c[0]; 
return Value((num(v_95248) * 0.5));
}
// cut3 136194
Value f16142(double y_95475, Value pts3_95462) { 
Value c2_95476 = Value(array());
{ double i_95477 = 0.0;
for (; ({ double t229014 = i_95477; less(Value(t229014), lengthOf(pts3_95462, SITE(143943)), 0); }); (i_95477 = (i_95477 + 1.0))) {
{
Value a2_95478 = element(pts3_95462, i_95477); Value b_95479 = element(pts3_95462, ({ double t229015 = (i_95477 + 1.0); Jmod(t229015, num(lengthOf(pts3_95462, SITE(143944)))); }));
if (({ bool t229016 = less(element(a2_95478, 1.0), Value(y_95475), 2); !(t229016 == less(element(b_95479, 1.0), Value(y_95475), 2)); })) {
(void)({ const Value t229017 = c2_95476; ({ const Value t229018[] = {({ Value t229023 = element(a2_95478, 0.0); add(t229023, Value(({ double t229022 = ({ double t229020 = ({ Value t229019 = element(b_95479, 0.0); (num(t229019) - num(element(a2_95478, 0.0))); }); (t229020 * (y_95475 - num(element(a2_95478, 1.0)))); }); (t229022 / ({ Value t229021 = element(b_95479, 1.0); (num(t229021) - num(element(a2_95478, 1.0))); })); }))); })}; invoke(t229017, NM(2), SITE(143945), t229018, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_95476, SITE(143950)), Value(2.0), 0) ? null : listed({({ const Value t229024 = global(NM(14), SITE(143946)); ({ Arr* t229025 = array(1); spread(t229025, c2_95476); const Value t229025r = invoke(t229024, NM(252), SITE(143947), t229025->a, uint32_t(t229025->n)); keep(t229025); t229025r; }); }), ({ const Value t229026 = global(NM(14), SITE(143948)); ({ Arr* t229027 = array(1); spread(t229027, c2_95476); const Value t229027r = invoke(t229026, NM(251), SITE(143949), t229027->a, uint32_t(t229027->n)); keep(t229027); t229027r; }); })}));
}
// draw 136498
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95702 = c[0]; Value L3_95703 = c[1]; Value X_95704 = c[2]; 
const Value t229493 = listOf(({ const Value t229492[] = {P15_95702, L3_95703, X_95704, made(SHAPE(2154), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4355, undefined, t229492, uint32_t(4)); })); Value x_95705 = element(t229493, 0.0); Value y_95706 = element(t229493, 1.0); Value d_95707 = ({ const Value t229494[] = {Value((num(x_95705) * 0.2)), Value(0.0), Value((num(x_95705) * 0.05)), Value((num(L3_95703) * 0.72)), Value(3.0)}; call(G.between4_4366, undefined, t229494, uint32_t(5)); });
(void)({ const Value t229495[] = {P15_95702, d_95707, Value(0.0), Value((num(L3_95703) * 0.72)), Value(0.16)}; call(G.raise_4358, undefined, t229495, uint32_t(5)); });
(void)({ const Value t229496[] = {P15_95702, ({ const Value t229497[] = {Value((num(x_95705) * 0.2)), Value(0.0), Value((num(x_95705) * 0.05)), Value((num(L3_95703) * 0.72)), Value(3.0)}; call(G.two7_4364, undefined, t229497, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4357, undefined, t229496, uint32_t(4)); });
(void)({ const Value t229498[] = {P15_95702, ({ const Value t229499[] = {Value((num(x_95705) * 0.24)), Value(0.0), Value((num(x_95705) * 0.08)), Value((num(L3_95703) * 0.72)), Value(3.0)}; call(G.two7_4364, undefined, t229499, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4354, undefined, t229498, uint32_t(4)); });
(void)({ const Value t229500[] = {P15_95702, Value((num(x_95705) * 1.0)), Value((num(x_95705) * 0.92)), Value(0.0), add(L3_95703, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2150), {Value(5.0)})}; call(G.wing2_4353, undefined, t229500, uint32_t(8)); });
(void)({ const Value t229501[] = {P15_95702, Value((num(x_95705) * 0.22)), Value((num(x_95705) * 0.08)), Value(0.0), Value((num(L3_95703) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2171), {Value(3.0), Value(24.0)})}; call(G.swell_4352, undefined, t229501, uint32_t(8)); });
(void)({ const Value t229502[] = {P15_95702, ({ const Value t229503[] = {Value((num(x_95705) * 0.7)), Value((num(L3_95703) * 0.04)), Value((num(x_95705) * 0.56)), Value((num(L3_95703) * 0.7)), Value(6.0)}; call(G.two7_4364, undefined, t229503, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4357, undefined, t229502, uint32_t(4)); });
(void)({ const Value t229504[] = {P15_95702, Value((num(x_95705) * 0.47)), Value((num(L3_95703) * 0.07)), Value((num(L3_95703) * 0.21)), Value((num(x_95705) * 0.115)), Value(9.0)}; call(G.slits_4360, undefined, t229504, uint32_t(6)); });
return undefined;
}
// constructor 137102
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_96136 = c[0]; Value say6_96137 = c[1]; 
(void)({ const Value t230267 = ({ const Value t230266[] = {say6_96137}; construct(G.Pen4_4392, t230266, uint32_t(1)); }); set(self, NM(339), t230267, SITE(144298)); t230267; });
(void)({ const Value t230268 = say6_96137; set(self, NM(1108), t230268, SITE(144299)); t230268; });
Value land2_96138 = ({ const Value t230274 = ({ Value t230270; t230270 = ({ const Value t230271 = get(set8_96136, NM(150), SITE(144300)); if (t230271.none()) goto L230269; get(t230271, NM(79), SITE(144301)); }); L230269: t230270; }); truthy(t230274) ? t230274 : ({ const Value t230272 = G.LANDS2_3465; ({ const Value t230273[] = {Value(function(w16288, "", 1, {set8_96136}, 2))}; invoke(t230272, NM(381), SITE(144302), t230273, uint32_t(1)); }); }); });
(void)({ const Value t230277 = ({ const Value t230276 = get(set8_96136, NM(150), SITE(144303)); truthy(t230276) ? t230276 : ({ Value t230275 = get(set8_96136, NM(137), SITE(144304)); f322(t230275, made(SHAPE(2184), {land2_96138, get(set8_96136, NM(293), SITE(144305)), get(set8_96136, NM(422), SITE(144306))})); }); }); set(self, NM(4), t230277, SITE(144307)); t230277; });
if (truthy(({ const Value t230278 = get(set8_96136, NM(123), SITE(144308)); !truthy(t230278) ? t230278 : Value(!truthy(get(set8_96136, NM(150), SITE(144309)))); }))) {
(void)({ const Value t230280 = ({ Value t230279 = get(self, NM(4), SITE(144310)); f4502(t230279, get(set8_96136, NM(123), SITE(144311))); }); set(self, NM(4), t230280, SITE(144312)); t230280; });
}
if (!truthy(get(set8_96136, NM(150), SITE(144313)))) {
(void)({ const Value t230281 = self; ({ const Value t230282[] = {set8_96136}; invoke(t230281, NM(522), SITE(144314), t230282, uint32_t(1)); }); });
}
(void)({ const Value t230284 = ({ const Value t230283[] = {get(self, NM(4), SITE(144315))}; construct(G.Track_3473, t230283, uint32_t(1)); }); set(self, NM(1471), t230284, SITE(144316)); t230284; });
(void)({ const double t230285 = 0.0; set(self, NM(1889), Value(t230285), SITE(144317)); t230285; });
(void)({ const Value t230287 = ({ const Value t230286[] = {get(self, NM(339), SITE(144318)), get(self, NM(4), SITE(144319))}; construct(G.SkyPaint_3997, t230286, uint32_t(2)); }); set(self, NM(347), t230287, SITE(144320)); t230287; });
if (!truthy(get(set8_96136, NM(347), SITE(144321)))) {
{
(void)({ const Value t230289 = ({ const Value t230288[] = {get(self, NM(339), SITE(144322)), get(self, NM(4), SITE(144323))}; construct(G.Stamps_3483, t230288, uint32_t(2)); }); set(self, NM(3349), t230289, SITE(144324)); t230289; });
(void)({ const Value t230290[] = {TX(13507), get(get(get(self, NM(3349), SITE(144325)), NM(2705), SITE(144326)), NM(50), SITE(144327))}; call(say6_96137, undefined, t230290, uint32_t(2)); });
}
}
(void)({ const Value t230291 = null; set(self, NM(2067), t230291, SITE(144328)); t230291; });
(void)({ const Value t230292 = null; set(self, NM(1235), t230292, SITE(144329)); t230292; });
(void)({ const Value t230293 = construct(global(NM(423), SITE(144330)), nullptr, uint32_t(0)); set(self, NM(2409), t230293, SITE(144331)); t230293; });
(void)({ const double t230294 = 0.0; set(self, NM(146), Value(t230294), SITE(144332)); t230294; });
return self;
}
// function 137408
Value w16323(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230625; t230625 = ({ const Value t230626 = G.spare2_4395; if (t230626.none()) goto L230624; invoke(t230626, NM(3357), SITE(144757), nullptr, uint32_t(0)); }); L230624: t230625; });
(void)({ Value t230628; t230628 = ({ const Value t230629 = G.spare22_4396; if (t230629.none()) goto L230627; invoke(t230629, NM(3357), SITE(144758), nullptr, uint32_t(0)); }); L230627: t230628; });
(void)(G.spare2_4395 = (G.spare22_4396 = null));
return undefined;
}
// glows 138144
Value w16408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3372), SITE(145610)))) {
for (Walk t231698(get(get(self, NM(3372), SITE(145611)), NM(288), SITE(145612))); t231698.next();) { const Value t231699 = listOf(t231698.now()); Value p_96700 = element(t231699, 0.0); Value c2_96701 = element(t231699, 1.0); Value r_96702 = element(t231699, 2.0);
(void)({ const Value t231700 = get(self, NM(1425), SITE(145613)); ({ const Value t231701[] = {listed({({ Value t231702 = element(p_96700, 0.0); add(t231702, element(get(get(self, NM(1425), SITE(145614)), NM(954), SITE(145615)), 0.0)); }), ({ Value t231703 = element(p_96700, 1.0); add(t231703, element(get(get(self, NM(1425), SITE(145616)), NM(954), SITE(145617)), 1.0)); }), ({ Value t231704 = element(p_96700, 2.0); add(t231704, element(get(get(self, NM(1425), SITE(145618)), NM(954), SITE(145619)), 2.0)); })}), r_96702, c2_96701, Value(0.5)}; invoke(t231700, NM(975), SITE(145620), t231701, uint32_t(4)); }); });
}
}
Value A3_96694 = get(self, NM(1425), SITE(145621)); Value s2_96695 = get(A3_96694, NM(1235), SITE(145622)); Value w_96696 = get(self, NM(4), SITE(145623)); Value e_96697 = get(A3_96694, NM(954), SITE(145624)); Value time_96698 = get(A3_96694, NM(1311), SITE(145625)); Value spot6_96699 = Value(function(w16409, "spot6", 6, {A3_96694, e_96697, self}, 2));
for (Walk t231705(get(self, NM(75), SITE(145626))); t231705.next();) { Value q2_96710 = t231705.now();
{
Value S37_96711 = ({ const Value t231706[] = {w_96696, q2_96710}; call(G.lockState_2935, undefined, t231706, uint32_t(2)); }); double jr_96712 = ((30.0 - num(({ const Value t231707[] = {({ const Value t231708 = w_96696; ({ const Value t231709[] = {get(q2_96710, NM(126), SITE(145627))}; invoke(t231708, NM(147), SITE(145628), t231709, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231707, uint32_t(1)); }))) + 0.7);
(void)({ const Value t231710 = get(q2_96710, NM(1622), SITE(145629)); ({ const Value t231711[] = {Value(function(w16410, "", 2, {s2_96695, S37_96711, time_96698, spot6_96699, Value(jr_96712)}, 2))}; invoke(t231710, NM(21), SITE(145630), t231711, uint32_t(1)); }); });
{ double i_96724 = 0.0;
for (; ({ double t231713 = i_96724; less(Value(t231713), get(q2_96710, NM(1623), SITE(145631)), 0); }); (i_96724 = (i_96724 + 1.0))) {
{
Value a2_96725 = ({ Value t231714 = get(q2_96710, NM(1622), SITE(145632)); element(t231714, i_96724); }); Value b_96726 = ({ Value t231715 = get(q2_96710, NM(1622), SITE(145633)); element(t231715, (i_96724 + 1.0)); });
if ((less(b_96726, s2_96695, 0) || less(a2_96725, add(s2_96695, Value(260.0)), 1))) {
continue;
}
Value T5_96727 = (truthy(get(q2_96710, NM(115), SITE(145635))) ? ({ const Value t231716[] = {({ Value t231717 = get(S37_96711, NM(254), SITE(145634)); element(t231717, i_96724); })}; call(G.tone_3096, undefined, t231716, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_96730 = (std::ceil((num(add(a2_96725, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t231719 = x_96730; (t231719 < (num(b_96726) - 3.0)); }); (void)(x_96730 = (x_96730 + 6.0))) {
if (less(Value(x_96730), s2_96695, 1)) {
(void)({ const Value t231720[] = {Value(x_96730), Value((-2.95)), Value(5.95), Value(1.9), T5_96727, Value(0.3)}; call(spot6_96699, undefined, t231720, uint32_t(6)); });
}
} }
if (((({ double t231721 = std::fabs((num(a2_96725) - num(s2_96695))); Jmin(t231721, std::fabs((num(b_96726) - num(s2_96695)))); }) > 90.0) && ({ Value t231723 = ({ const Value t231722[] = {q2_96710, s2_96695}; call(G.roomAt_2931, undefined, t231722, uint32_t(2)); }); !equal(t231723, Value(i_96724)); }))) {
continue;
}
double d_96728 = std::fabs(num(({ Value t231724 = get(S37_96711, NM(248), SITE(145636)); element(t231724, i_96724); }))); double m3_96729 = (truthy(get(q2_96710, NM(115), SITE(145639))) ? ({ double t231728 = (0.3 * num(({ const Value t231725[] = {Value((d_96728 / 0.12))}; call(G.clamp4_256, undefined, t231725, uint32_t(1)); }))); (t231728 * num(({ const Value t231726[] = {({ Value t231727 = get(S37_96711, NM(254), SITE(145637)); element(t231727, i_96724); }), Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t231726, uint32_t(3)); }))); }) : (0.34 * num(({ Value t231729 = get(S37_96711, NM(1629), SITE(145638)); element(t231729, i_96724); }))));
if ((m3_96729 > 0.02)) {
{
{ double x_96731 = (std::ceil((num(add(a2_96725, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t231731 = x_96731; (t231731 < (num(b_96726) - 2.0)); }); (void)(x_96731 = (x_96731 + 6.0))) {
if ((({ double t231732 = x_96731; less(Value(t231732), add(s2_96695, Value(1.0)), 1); }) && ({ double t231733 = x_96731; less(Value(t231733), add(s2_96695, Value(90.0)), 0); }))) {
for (Walk t231734(listed({listed({Value((jr_96712 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t231734.next();) { const Value t231735 = listOf(t231734.now()); Value o_96732 = element(t231735, 0.0); Value z_96733 = element(t231735, 1.0);
{ double n3_96734 = 0.0;
for (; (n3_96734 < 2.0); (n3_96734 = (n3_96734 + 1.0))) {
{
double u_96735 = Jmod(({ double t231738 = ({ double t231737 = (num(time_96698) * (truthy(get(q2_96710, NM(115), SITE(145640))) ? 0.42 : 1.3)); (t231737 + (n3_96734 / 2.0)); }); (t231738 + std::fabs(std::sin(num(add(Value((x_96731 * 7.3)), z_96733))))); }), 1.0);
(void)({ const Value t231739[] = {Value((x_96731 + (u_96735 * 0.8))), Value((num(o_96732) - (num(z_96733) * (1.2 + (1.2 * u_96735))))), Value((truthy(n3_96734) ? (5.6 - (2.4 * u_96735)) : (0.3 + (1.8 * u_96735)))), Value((1.3 + (2.4 * u_96735))), (truthy(get(q2_96710, NM(115), SITE(145641))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_96729) * std::sin((M_PI * Jmin(1.0, ((u_96735 * 1.1) + 0.06))))))}; call(spot6_96699, undefined, t231739, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// function 140150
Value w16525(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4546;
}
// function 140557
Value w16572(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st4_97648 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value back5_97664 = c.fn->held_()[2]; const Value wet__97690 = c.fn->held_()[3];   
return f5007(self, st4_97648, (({ Value t234900 = get(st4_97648, NM(3427), SITE(148451)); !equal(t234900, ({ 0.0; undefined; })); }) ? (num(s2_97652) - 300.0) : ((num(s2_97652) - num(back5_97664)) - 4.0)), wet__97690);
}
// door 142007
Value w16725(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98565 = c[0]; 
(void)({ const Value t237016 = D10_98565; ({ const Value t237017[] = {TX(13679), Value(0.3), G.STITCH_4578, Value(0.75)}; invoke(t237016, NM(204), SITE(149844), t237017, uint32_t(4)); }); });
(void)({ const Value t237018 = D10_98565; ({ const Value t237019[] = {TX(13680), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t237018, NM(202), SITE(149845), t237019, uint32_t(2)); }); });
(void)({ const Value t237020 = D10_98565; ({ const Value t237021[] = {TX(13680), Value(0.4), TX(242), Value(0.7)}; invoke(t237020, NM(48), SITE(149846), t237021, uint32_t(4)); }); });
(void)({ const Value t237022 = D10_98565; ({ const Value t237023[] = {TX(13681), Value(0.3), G.STITCH_4578, Value(0.6)}; invoke(t237022, NM(204), SITE(149847), t237023, uint32_t(4)); }); });
(void)({ const Value t237024 = D10_98565; ({ const Value t237025[] = {({ const Value t237026 = D10_98565; ({ const Value t237027[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t237026, NM(113), SITE(149848), t237027, uint32_t(5)); }); }), TX(242)}; invoke(t237024, NM(202), SITE(149849), t237025, uint32_t(2)); }); });
(void)({ const Value t237028 = D10_98565; ({ const Value t237029[] = {TX(13682), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t237028, NM(266), SITE(149850), t237029, uint32_t(3)); }); });
(void)({ const Value t237030 = D10_98565; ({ const Value t237031[] = {TX(13683), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t237030, NM(202), SITE(149851), t237031, uint32_t(4)); }); });
(void)({ const Value t237032 = D10_98565; ({ const Value t237033[] = {TX(13684), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t237032, NM(204), SITE(149852), t237033, uint32_t(5)); }); });
return undefined;
}
// door 142029
Value w16726(const Call& c) { (void)c;     Value D10_98566 = c[0]; 
(void)({ const Value t237034 = D10_98566; ({ const Value t237035[] = {TX(13685), Value(0.4), TX(242), Value(0.7)}; invoke(t237034, NM(204), SITE(149853), t237035, uint32_t(4)); }); });
(void)({ const Value t237036 = D10_98566; ({ const Value t237037[] = {TX(13686), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237036, NM(202), SITE(149854), t237037, uint32_t(2)); }); });
(void)({ const Value t237038 = D10_98566; ({ const Value t237039[] = {TX(13686), listed({listed({Value(0.0), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t237038, NM(266), SITE(149855), t237039, uint32_t(2)); }); });
(void)({ const Value t237040 = D10_98566; ({ const Value t237041[] = {TX(13686), Value(0.4), TX(242), Value(0.75)}; invoke(t237040, NM(48), SITE(149856), t237041, uint32_t(4)); }); });
(void)({ const Value t237042 = D10_98566; ({ const Value t237043[] = {TX(13687), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t237042, NM(202), SITE(149857), t237043, uint32_t(4)); }); });
(void)({ const Value t237044 = D10_98566; ({ const Value t237045[] = {TX(13688), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t237044, NM(202), SITE(149858), t237045, uint32_t(4)); }); });
(void)({ const Value t237046 = D10_98566; ({ const Value t237047[] = {TX(13689), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t237046, NM(204), SITE(149859), t237047, uint32_t(5)); }); });
(void)({ const Value t237048 = D10_98566; ({ const Value t237049[] = {TX(13690), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t237048, NM(204), SITE(149860), t237049, uint32_t(5)); }); });
(void)({ const Value t237050 = D10_98566; ({ const Value t237051[] = {({ const Value t237052 = D10_98566; ({ const Value t237053[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t237052, NM(15), SITE(149861), t237053, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t237050, NM(202), SITE(149862), t237051, uint32_t(2)); }); });
for (Walk t237054(listed({Value(2.0), Value(3.6)})); t237054.next();) { Value r_98567 = t237054.now();
(void)({ const Value t237055 = D10_98566; ({ const Value t237056[] = {({ const Value t237057 = D10_98566; ({ const Value t237058[] = {Value(15.0), Value(24.6), r_98567}; invoke(t237057, NM(15), SITE(149863), t237058, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t237055, NM(48), SITE(149864), t237056, uint32_t(4)); }); });
}
(void)({ const Value t237059 = D10_98566; ({ const Value t237060[] = {TX(13691), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237059, NM(202), SITE(149865), t237060, uint32_t(2)); }); });
(void)({ const Value t237061 = D10_98566; ({ const Value t237062[] = {TX(13691), Value(0.35), TX(242), Value(0.8)}; invoke(t237061, NM(48), SITE(149866), t237062, uint32_t(4)); }); });
return undefined;
}
// far5 142239
Value w16744(const Call& c) { (void)c;     Value v_98626 = c[0]; Value t237355 = c[1]; if (t237355.undef()) t237355 = Value(0.0); Value x_98627 = t237355; 
return made(SHAPE(2247), {listed({add(Value(71.0), x_98627), v_98626}), listed({add(Value(98.0), x_98627), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_98627), Value((num(v_98626) - 0.8))}), Value((num(v_98626) - 1.6)), Value(128.0)});
}
// door 142541
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98671 = c[0]; 
(void)({ const Value t237689 = D10_98671; ({ const Value t237690[] = {TX(13774), Value(0.9), TX(363), Value(0.95)}; invoke(t237689, NM(204), SITE(150166), t237690, uint32_t(4)); }); });
(void)({ const Value t237691 = D10_98671; ({ const Value t237692[] = {TX(13775), Value(0.3), TX(242), Value(0.7)}; invoke(t237691, NM(204), SITE(150167), t237692, uint32_t(4)); }); });
(void)({ const Value t237693 = D10_98671; ({ const Value t237694[] = {TX(13776), Value(0.8), TX(363), Value(0.9)}; invoke(t237693, NM(204), SITE(150168), t237694, uint32_t(4)); }); });
(void)({ const Value t237695 = D10_98671; ({ const Value t237696[] = {TX(13777), Value(0.3), TX(242), Value(0.7)}; invoke(t237695, NM(204), SITE(150169), t237696, uint32_t(4)); }); });
(void)({ const Value t237697 = D10_98671; ({ const Value t237698[] = {({ const Value t237699 = D10_98671; ({ const Value t237700[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t237699, NM(15), SITE(150170), t237700, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t237697, NM(202), SITE(150171), t237698, uint32_t(4)); }); });
(void)({ const Value t237701 = D10_98671; ({ const Value t237702[] = {TX(13778), Value(1.4), TX(363), Value(1.0), Value(3.0)}; invoke(t237701, NM(204), SITE(150172), t237702, uint32_t(5)); }); });
(void)({ const Value t237703 = D10_98671; ({ const Value t237704[] = {TX(13779), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t237703, NM(204), SITE(150173), t237704, uint32_t(5)); }); });
(void)({ const Value t237705[] = {D10_98671, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(363)}; call(G.crank4_4585, undefined, t237705, uint32_t(6)); });
(void)({ const Value t237706 = D10_98671; ({ const Value t237707[] = {TX(13780), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t237706, NM(202), SITE(150174), t237707, uint32_t(4)); }); });
(void)({ const Value t237708 = D10_98671; ({ const Value t237709[] = {TX(13781), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t237708, NM(204), SITE(150175), t237709, uint32_t(5)); }); });
return undefined;
}
// worn 143029
Value w16796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clamp16 143358
Value w16830(const Call& c) { (void)c;     Value x_98967 = c[0]; Value t238802 = c[1]; if (t238802.undef()) t238802 = Value(0.0); Value a2_98968 = t238802; Value t238803 = c[2]; if (t238803.undef()) t238803 = Value(1.0); Value b_98969 = t238803; 
return (less(x_98967, a2_98968, 0) ? a2_98968 : (less(x_98967, b_98969, 1) ? b_98969 : x_98967));
}
// step 144275
Value w16914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99306 = c[0]; 
Value p_99307 = get(self, NM(254), SITE(151427));
if (!truthy(p_99307)) {
{
(void)({ const bool t239503 = true; set(self, NM(1004), Value(t239503), SITE(151428)); t239503; });
return undefined;
}
}
(void)({ const Value t239504 = self; const Value t239506 = get(t239504, NM(153), SITE(151429)); const Value t239507 = add(t239506, dt_99306); set(t239504, NM(153), t239507, SITE(151430)); t239507; });
Value u_99308 = get(self, NM(153), SITE(151431)); Value n3_99309 = get(self, NM(146), SITE(151432)); Value s2_99310 = get(self, NM(78), SITE(151433));
(void)({ const double t239508 = 0.0; put(n3_99309, Value(13.0), Value(t239508)); t239508; });
if (equal(get(p_99307, NM(1062), SITE(151434)), TX(1060))) {
{
(void)({ const Value t239509 = p_99307; ({ const Value t239510[] = {self}; invoke(t239509, NM(202), SITE(151435), t239510, uint32_t(1)); }); });
(void)({ const Value t239511 = self; invoke(t239511, NM(526), SITE(151436), nullptr, uint32_t(0)); });
return ({ const Value t239512 = self; ({ const Value t239513[] = {Value(0.0)}; invoke(t239512, NM(424), SITE(151437), t239513, uint32_t(1)); }); });
}
}
if (equal(get(p_99307, NM(1062), SITE(151438)), TX(1937))) {
{
(void)({ const Value t239517 = ({ const Value t239514[] = {get(self, NM(3519), SITE(151439)), Value(({ Value t239515 = get(p_99307, NM(534), SITE(151440)); (num(t239515) * G.D6_4643); })), ({ const Value t239516[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151441)))))}; call(G.ease9_4649, undefined, t239516, uint32_t(1)); })}; call(G.mix13_4648, undefined, t239514, uint32_t(3)); }); set(self, NM(801), t239517, SITE(151442)); t239517; });
(void)({ const Value t239518 = s2_99310; ({ const Value t239519[] = {get(self, NM(143), SITE(151443))}; invoke(t239518, NM(200), SITE(151444), t239519, uint32_t(1)); }); });
(void)({ const double t239520 = 0.0; put(s2_99310, Value(13.0), Value(t239520)); t239520; });
double l_99311 = (std::sin(({ Value t239522 = ({ const Value t239521[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151445)))))}; call(G.clamp19_4647, undefined, t239521, uint32_t(1)); }); (num(t239522) * G.TAU62_4642); })) * 0.05);
(void)({ const Value t239523 = add(element(get(self, NM(143), SITE(151446)), 4.0), Value(Jmax(0.0, l_99311))); put(s2_99310, Value(4.0), t239523); t239523; });
(void)({ const Value t239524 = add(element(get(self, NM(143), SITE(151447)), 7.0), Value(Jmax(0.0, (-l_99311)))); put(s2_99310, Value(7.0), t239524); t239524; });
if (less(u_99308, get(p_99307, NM(248), SITE(151448)), 3)) {
(void)({ const Value t239525 = self; invoke(t239525, NM(526), SITE(151449), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151450)), TX(13851))) {
{
(void)({ const Value t239526 = G.DO_4684; const Value t239527 = element(t239526, get(p_99307, NM(146), SITE(151451))); ({ const Value t239528[] = {n3_99309, u_99308, get(p_99307, NM(248), SITE(151452))}; call(t239527, t239526, t239528, uint32_t(3)); }); });
(void)({ const Value t239529 = self; ({ const Value t239530[] = {n3_99309, get(p_99307, NM(146), SITE(151453))}; invoke(t239529, NM(530), SITE(151454), t239530, uint32_t(2)); }); });
(void)({ const Value t239531 = self; ({ const Value t239532[] = {Value((num(u_99308) / 0.3))}; invoke(t239531, NM(427), SITE(151455), t239532, uint32_t(1)); }); });
if (less(u_99308, get(p_99307, NM(248), SITE(151456)), 3)) {
(void)({ const Value t239533 = self; invoke(t239533, NM(526), SITE(151457), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151458)), TX(71))) {
{
double want_99312 = (less(get(p_99307, NM(145), SITE(151459)), Value(0.0), 1) ? 0.0 : 180.0); Value turn6_99313 = ({ const Value t239536 = get(p_99307, NM(3520), SITE(151460)); truthy(t239536) ? t239536 : Value(({ const double t239535 = ((std::fabs(({ Value t239534 = get(self, NM(3519), SITE(151461)); (num(t239534) - (want_99312 * G.D6_4643)); })) > 1.0) ? 0.4 : 0.2); set(p_99307, NM(3520), Value(t239535), SITE(151462)); t239535; })); });
(void)({ const Value t239539 = (less(u_99308, turn6_99313, 0) ? ({ const Value t239537[] = {get(self, NM(3519), SITE(151463)), Value((want_99312 * G.D6_4643)), ({ const Value t239538[] = {Value((num(u_99308) / num(turn6_99313)))}; call(G.ease9_4649, undefined, t239538, uint32_t(1)); })}; call(G.mix13_4648, undefined, t239537, uint32_t(3)); }) : Value((want_99312 * G.D6_4643))); set(self, NM(801), t239539, SITE(151464)); t239539; });
if (less(u_99308, Value((num(turn6_99313) * 0.5)), 0)) {
{
(void)({ const Value t239540 = self; ({ const Value t239541[] = {Value(0.0)}; invoke(t239540, NM(427), SITE(151465), t239541, uint32_t(1)); }); });
return undefined;
}
}
double dp_99314 = (truthy(get(p_99307, NM(362), SITE(151469))) ? ({ double t239544 = ({ double t239542 = (num(get(p_99307, NM(188), SITE(151466))) * num(dt_99306)); (t239542 / G.RUNLONG_4670); }); (t239544 * num(({ const Value t239543[] = {Value((0.25 + ((num(u_99308) - (num(turn6_99313) * 0.5)) * 1.6)))}; call(G.clamp19_4647, undefined, t239543, uint32_t(1)); }))); }) : ({ double t239545 = (num(get(p_99307, NM(188), SITE(151467))) * num(dt_99306)); (t239545 / num(get(p_99307, NM(192), SITE(151468)))); })); double go4_99315 = (truthy(get(p_99307, NM(362), SITE(151471))) ? (G.RUNLONG_4670 * dp_99314) : (num(get(p_99307, NM(192), SITE(151470))) * dp_99314));
(void)({ const Value t239546 = p_99307; const Value t239548 = get(t239546, NM(254), SITE(151472)); const Value t239549 = add(t239548, Value(dp_99314)); set(t239546, NM(254), t239549, SITE(151473)); t239549; });
(void)({ const Value t239550 = p_99307; const Value t239552 = get(t239550, NM(1070), SITE(151474)); const Value t239553 = add(t239552, Value(go4_99315)); set(t239550, NM(1070), t239553, SITE(151475)); t239553; });
(void)({ const Value t239554 = self; const Value t239556 = get(t239554, NM(7), SITE(151476)); const Value t239557 = add(t239556, Value((go4_99315 * num(get(p_99307, NM(145), SITE(151477)))))); set(t239554, NM(7), t239557, SITE(151478)); t239557; });
(void)({ Value t239558 = get(p_99307, NM(254), SITE(151479)); Value t239559 = get(p_99307, NM(504), SITE(151480)); f5062(t239558, t239559, get(p_99307, NM(362), SITE(151481)), n3_99309); });
(void)({ const Value t239560 = self; ({ const Value t239561[] = {n3_99309, TX(71)}; invoke(t239560, NM(530), SITE(151482), t239561, uint32_t(2)); }); });
(void)({ const Value t239562 = self; ({ const Value t239563[] = {Value(((num(u_99308) - (num(turn6_99313) * 0.5)) / 0.28))}; invoke(t239562, NM(427), SITE(151483), t239563, uint32_t(1)); }); });
if ((truthy(get(p_99307, NM(362), SITE(151489))) ? (({ Value t239564 = get(p_99307, NM(1070), SITE(151484)); less(t239564, Value((num(get(p_99307, NM(59), SITE(151485))) - 0.35)), 3); }) && (Jmod((num(get(p_99307, NM(254), SITE(151486))) * 2.0), 1.0) < 0.24)) : ({ Value t239565 = get(p_99307, NM(254), SITE(151487)); less(t239565, Value((0.13 + (num(get(p_99307, NM(789), SITE(151488))) * 0.5))), 3); }))) {
{
double c2_99316 = ({ Value t239566 = get(p_99307, NM(254), SITE(151490)); (num(t239566) - std::floor(num(get(p_99307, NM(254), SITE(151491))))); });
(void)({ const Value t239569 = made(SHAPE(2256), {TX(5066), Value(0.42), ({ Value t239568 = get(self, NM(7), SITE(151492)); add(t239568, Value(({ Value t239567 = get(p_99307, NM(145), SITE(151493)); (num(t239567) * num(element(n3_99309, ((c2_99316 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(254), t239569, SITE(151494)); t239569; });
(void)({ const Value t239570 = get(self, NM(143), SITE(151495)); ({ const Value t239571[] = {s2_99310}; invoke(t239570, NM(200), SITE(151496), t239571, uint32_t(1)); }); });
(void)({ const Value t239572 = get(self, NM(7), SITE(151497)); set(self, NM(255), t239572, SITE(151498)); t239572; });
(void)({ const double t239573 = 0.0; set(self, NM(153), Value(t239573), SITE(151499)); t239573; });
}
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151500)), TX(5066))) {
{
(void)({ const Value t239574 = G.DO_4684; ({ const Value t239575[] = {n3_99309, Value(0.0)}; invoke(t239574, NM(793), SITE(151501), t239575, uint32_t(2)); }); });
(void)({ const Value t239576 = self; ({ const Value t239577[] = {n3_99309, TX(70)}; invoke(t239576, NM(530), SITE(151502), t239577, uint32_t(2)); }); });
(void)({ const Value t239580 = ({ const Value t239578[] = {get(self, NM(255), SITE(151503)), get(p_99307, NM(7), SITE(151504)), ({ const Value t239579[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151505)))))}; call(G.ease9_4649, undefined, t239579, uint32_t(1)); })}; call(G.mix13_4648, undefined, t239578, uint32_t(3)); }); set(self, NM(7), t239580, SITE(151506)); t239580; });
(void)({ const Value t239581 = self; ({ const Value t239582[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151507)))))}; invoke(t239581, NM(427), SITE(151508), t239582, uint32_t(1)); }); });
(void)({ const Value t239583 = s2_99310; const Value t239584 = Value((({ Value t239587 = element(get(self, NM(143), SITE(151509)), 3.0); less(t239587, element(get(self, NM(143), SITE(151510)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t239585 = element(t239583, t239584); const Value t239586 = add(t239585, Value((std::sin((num(({ const Value t239588[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151511)))))}; call(G.clamp19_4647, undefined, t239588, uint32_t(1)); })) * M_PI)) * 0.045))); put(t239583, t239584, t239586); t239586; });
if (less(u_99308, get(p_99307, NM(248), SITE(151512)), 3)) {
(void)({ const Value t239589 = self; invoke(t239589, NM(526), SITE(151513), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151514)), TX(13852))) {
{
(void)({ const Value t239590 = self; ({ const Value t239591[] = {p_99307, u_99308}; invoke(t239590, NM(317), SITE(151515), t239591, uint32_t(2)); }); });
if (less(u_99308, get(p_99307, NM(76), SITE(151516)), 3)) {
(void)({ const Value t239592 = self; invoke(t239592, NM(526), SITE(151517), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// walk3 144692
Value w16921(const Call& c) { (void)c;     Value x_99363 = c[0]; Value o_99364 = c[1]; 
return ({ Obj* t239656 = object(3); t239656->put(NM(1062), TX(71)); t239656->put(NM(7), x_99363); copyInto(t239656, o_99364); Value{t239656}; });
}
// r 144716
double f16931(Box* q2_99387) { 
(void)(q2_99387->v = Value((std::sin(((num(q2_99387->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_99387->v = Value(({ Value t239687 = q2_99387->v; (num(t239687) - std::floor(num(q2_99387->v))); }))));
}
// kicked 145168
Value w16972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99602 = c[0]; 
Value g_99603 = get(self, NM(3236), SITE(152226)); Value x_99604 = get(self, NM(255), SITE(152227));
if (((!equal(get(self, NM(57), SITE(152228)), TX(2596)) && !equal(get(self, NM(57), SITE(152229)), TX(3049))) || less(get(self, NM(449), SITE(152230)), Value(2.0), 0))) {
return undefined;
}
bool old3_99605 = less(get(self, NM(422), SITE(152231)), Value(1994.0), 0); Value w_99606 = (({ double t240529 = std::fabs(({ Value t240527 = get(a2_99602, NM(7), SITE(152234)); (num(t240527) - num(add(x_99604, get(g_99603, NM(727), SITE(152235))))); })); (t240529 < std::fabs(({ Value t240528 = get(a2_99602, NM(7), SITE(152236)); (num(t240528) - num(add(x_99604, get(g_99603, NM(387), SITE(152237))))); }))); }) ? get(g_99603, NM(727), SITE(152232)) : get(g_99603, NM(387), SITE(152233)));
if ((old3_99605 && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t240530 = self; ({ const Value t240531[] = {get(G.BIT_3862, NM(3572), SITE(152238)), add(add(x_99604, get(g_99603, NM(665), SITE(152239))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t240530, NM(3237), SITE(152240), t240531, uint32_t(8)); }); });
{ double n3_99607 = 0.0;
for (; (n3_99607 < 5.0); (n3_99607 = (n3_99607 + 1.0))) {
(void)({ const Value t240533 = self; ({ const Value t240534[] = {Value(5.0), ({ Value t240535 = add(add(x_99604, get(g_99603, NM(665), SITE(152241))), Value(0.5)); add(t240535, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3855, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t240533, NM(946), SITE(152242), t240534, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_99605)) {
(void)({ const Value t240536 = self; ({ const Value t240537[] = {get(G.BIT_3862, NM(109), SITE(152243)), add(x_99604, w_99606), get(g_99603, NM(158), SITE(152244)), Value((-num(({ const Value t240538[] = {Value(1.2), Value(2.0)}; call(G.between3_3856, undefined, t240538, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240536, NM(3237), SITE(152245), t240537, uint32_t(8)); }); });
}
}
return undefined;
}
// clamp20 146565
Value w17051(const Call& c) { (void)c;     Value x_100299 = c[0]; Value t242673 = c[1]; if (t242673.undef()) t242673 = Value(0.0); Value a2_100300 = t242673; Value t242674 = c[2]; if (t242674.undef()) t242674 = Value(1.0); Value b_100301 = t242674; 
return (less(x_100299, a2_100300, 0) ? a2_100300 : (less(x_100299, b_100301, 1) ? b_100301 : x_100299));
}
// level 147407
Value w17116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100783 = c[0]; Value box10_100784 = c[1]; Value q2_100785 = c[2]; 
if (!truthy(get(q2_100785, NM(1380), SITE(155207)))) {
return get(q2_100785, NM(303), SITE(155208));
}
if (({ Value t243794 = get(box10_100784, NM(203), SITE(155209)); less(t243794, Value((num(get(box10_100784, NM(4), SITE(155210))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_100786 = ({ const Value t243795 = get(q2_100785, NM(209), SITE(155211)); !t243795.none() ? t243795 : Value(6.0); }); Value C6_100787 = ({ const bool t243799 = equal(get(q2_100785, NM(1380), SITE(155212)), Value(2.0)); !t243799 ? Value(t243799) : ({ Value t243797; t243797 = ({ const Value t243798 = element(G.ENDS2_4370, i_100783); if (t243798.none()) goto L243796; get(t243798, NM(1489), SITE(155213)); }); L243796: t243797; }); }); Value D10_100788 = ({ Value t243801; t243801 = ({ const Value t243802 = C6_100787; if (t243802.none()) goto L243800; get(t243802, NM(2132), SITE(155214)); }); L243800: t243801; });
if (truthy(({ const Value t243803 = C6_100787; !truthy(t243803) ? t243803 : Value(!truthy(D10_100788)); }))) {
return ({ 0.0; undefined; });
}
double y_100789 = (truthy(C6_100787) ? ({ double t243811 = ({ double t243807 = (num(get(box10_100784, NM(203), SITE(155215))) - num(foot8_100786)); (t243807 - ({ double t243806 = ({ double t243804 = (num(element(D10_100788, 2.0)) * 1.16); (t243804 - num(element(D10_100788, 1.0))); }); (t243806 * num(({ const Value t243805[] = {box10_100784}; call(G.scaleOf_4737, undefined, t243805, uint32_t(1)); }))); })); }); Jmin(t243811, (-num(({ const Value t243808 = G.Cab_4613; ({ const Value t243809[] = {i_100783, box10_100784, ({ const Value t243810[] = {box10_100784}; call(G.scaleOf_4737, undefined, t243810, uint32_t(1)); }), made(SHAPE(2295), {Value(1.0), Value(function(w17117, "floor", 2, {foot8_100786, box10_100784}, 2))})}; invoke(t243808, NM(3622), SITE(155216), t243809, uint32_t(4)); }); })))); }) : ({ double t243812 = (num(get(box10_100784, NM(203), SITE(155217))) - num(foot8_100786)); (t243812 - (0.29 * num(get(box10_100784, NM(4), SITE(155218))))); }));
Value low9_100790 = ({ const Value t243813[] = {Value((y_100789 / num(get(box10_100784, NM(203), SITE(155219))))), Value((truthy(C6_100787) ? 0.26 : 0.4)), Value((truthy(C6_100787) ? 0.64 : ({ double t243817 = (truthy(({ const Value t243814[] = {i_100783}; call(G.lensOf_4629, undefined, t243814, uint32_t(1)); })) ? 0.5 : 0.62); (t243817 * (1.0 - ({ Value t243816 = ({ const Value t243815 = get(q2_100785, NM(700), SITE(155220)); truthy(t243815) ? t243815 : Value(0.0); }); (num(t243816) / num(get(box10_100784, NM(203), SITE(155221)))); }))); })))}; call(G.clamp21_4735, undefined, t243813, uint32_t(3)); });
double up6_100791 = ({ double t243819 = ({ Value t243818 = get(self, NM(408), SITE(155222)); (num(t243818) * num(get(self, NM(408), SITE(155223)))); }); (t243819 * (3.0 - (2.0 * num(get(self, NM(408), SITE(155224)))))); }); double high4_100792 = Jmin(num(low9_100790), G.HIGH4_4739);
if (truthy(({ const Value t243822 = ({ const Value t243821 = C6_100787; !truthy(t243821) ? t243821 : ({ const Value t243820 = get(q2_100785, NM(499), SITE(155225)); truthy(t243820) ? t243820 : Value(less(get(self, NM(408), SITE(155226)), Value(0.0), 1)); }); }); !truthy(t243822) ? t243822 : Value(less(Value(high4_100792), low9_100790, 0)); }))) {
(void)({ const Value t243823 = listed({Value((high4_100792 * num(get(box10_100784, NM(203), SITE(155227))))), Value((num(low9_100790) * num(get(box10_100784, NM(203), SITE(155228)))))}); set(self, NM(189), t243823, SITE(155229)); t243823; });
}
return (truthy(C6_100787) ? add(low9_100790, Value(((high4_100792 - num(low9_100790)) * up6_100791))) : low9_100790);
}
// side7 148072
Value f17176(Value n3_101140) { 
return ({ Value t245144; t245144 = ({ const Value t245147 = ({ const Value t245145 = global(NM(5), SITE(156627)); ({ const Value t245146[] = {n3_101140}; invoke(t245145, NM(2437), SITE(156628), t245146, uint32_t(1)); }); }); if (t245147.none()) goto L245143; invoke(t245147, NM(11), SITE(156629), nullptr, uint32_t(0)); }); L245143: t245144; });
}
// big2 150351
Value w17589(const Call& c) { Globals& G = *now_; (void)c;     Value e_101987 = c[0]; 
return ({ const Value t248915[] = {e_101987, TX(188), TX(131), TX(132), TX(6699), TX(198), TX(39), TX(14148), TX(1985), TX(2001), TX(6556), TX(14166), TX(14153), TX(14155), TX(2130), TX(63), TX(1990), TX(647), TX(14177), TX(14170), TX(2160), TX(1985)}; call(G.at13_4830, undefined, t248915, uint32_t(22)); });
}
// function 150364
Value w17604(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102001 = c.fn->held_()[0]; const Value b_102002 = c.fn->held_()[1]; const Value t_102003 = c.fn->held_()[2];  Value e_102004 = c[0]; 
return Value(({ double t249025 = ({ Value t249023 = ({ const Value t249021[] = {e_102004, a2_102001, b_102002, Value(0.4)}; call(G.hours_4831, undefined, t249021, uint32_t(4)); }); (num(t249023) * num(({ const Value t249022[] = {get(e_102004, NM(135), SITE(159688)), t_102003, add(t_102003, Value(5.0))}; call(G.up3_4828, undefined, t249022, uint32_t(3)); }))); }); (t249025 * (1.0 - num(({ const Value t249024[] = {Value((num(get(e_102004, NM(134), SITE(159689))) * 4.0))}; call(G.lim3_4827, undefined, t249024, uint32_t(1)); })))); }));
}
// function 150500
Value w17680(const Call& c) { (void)c;     Value e_102086 = c[0]; 
return Value((({ Value t249428 = ({ Value t249425 = ({ const Value t249421 = e_102086; ({ const Value t249422[] = {TX(1912), TX(222), TX(1845), TX(14145)}; invoke(t249421, NM(54), SITE(159883), t249422, uint32_t(4)); }); }); add(t249425, Value((0.3 * num(({ const Value t249423 = e_102086; ({ const Value t249424[] = {TX(2122)}; invoke(t249423, NM(54), SITE(159884), t249424, uint32_t(1)); }); }))))); }); (num(t249428) * num(({ const Value t249426 = e_102086; ({ const Value t249427[] = {Value(12.0), Value(22.0)}; invoke(t249426, NM(405), SITE(159885), t249427, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150528
Value w17706(const Call& c) { (void)c;     Value e_102112 = c[0]; 
return Value((({ Value t249585 = ({ const Value t249581 = e_102112; ({ const Value t249582[] = {TX(214), TX(1882), TX(8137)}; invoke(t249581, NM(54), SITE(159976), t249582, uint32_t(3)); }); }); (num(t249585) * num(({ const Value t249583 = e_102112; ({ const Value t249584[] = {Value((-2.0)), Value(3.0)}; invoke(t249583, NM(405), SITE(159977), t249584, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150581
Value w17754(const Call& c) { Globals& G = *now_; (void)c;     Value e_102160 = c[0]; 
return Value(({ double t249917 = ({ double t249915 = ({ double t249912 = ({ Value t249907 = ({ const Value t249903 = e_102160; ({ const Value t249904[] = {Value(125.0), Value(200.0)}; invoke(t249903, NM(422), SITE(160159), t249904, uint32_t(2)); }); }); (num(t249907) * (0.4 + (0.6 * num(({ const Value t249905 = e_102160; ({ const Value t249906[] = {Value(43.0)}; invoke(t249905, NM(71), SITE(160160), t249906, uint32_t(1)); }); }))))); }); (t249912 * num(({ Value t249911 = ({ Value t249908 = get(e_102160, NM(3774), SITE(160161)); add(t249908, get(e_102160, NM(352), SITE(160162))); }); add(t249911, Value((0.3 * num(({ const Value t249909 = e_102160; ({ const Value t249910[] = {Value(20.0), Value(40.0)}; invoke(t249909, NM(405), SITE(160163), t249910, uint32_t(2)); }); }))))); }))); }); (t249915 * num(({ const Value t249913 = e_102160; ({ const Value t249914[] = {TX(239), TX(14143), TX(14139)}; invoke(t249913, NM(54), SITE(160164), t249914, uint32_t(3)); }); }))); }); (t249917 * num(({ const Value t249916[] = {get(e_102160, NM(135), SITE(160165)), Value(10.0), Value(15.0)}; call(G.up4_4850, undefined, t249916, uint32_t(3)); }))); }));
}
// dogs 150962
Value w17827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_102360 = c[0]; Value chance_102361 = c[1]; Value t250810 = c[2]; if (t250810.undef()) t250810 = Value(1.0); Value most2_102362 = t250810; 
if (truthy(({ const Value t250812 = get(get(self, NM(247), SITE(160929)), NM(482), SITE(160930)); truthy(t250812) ? t250812 : Value(less(({ const Value t250811 = self; invoke(t250811, NM(1305), SITE(160931), nullptr, uint32_t(0)); }), chance_102361, 1)); }))) {
return undefined;
}
Value v_102363 = ({ const Value t250813 = listed({TX(841), TX(14194), TX(14195), TX(14196)}); ({ const Value t250814[] = {Value(function(w17828, "", 1, {self}, 2))}; invoke(t250813, NM(381), SITE(160932), t250814, uint32_t(1)); }); });
if (((!truthy(v_102363) || !truthy(lengthOf(({ const Value t250815 = self; ({ const Value t250816[] = {v_102363}; invoke(t250815, NM(2890), SITE(160933), t250816, uint32_t(1)); }); }), SITE(160934)))) || !truthy(({ const Value t250821 = ({ const Value t250817 = self; ({ const Value t250818[] = {Value(1500.0)}; invoke(t250817, NM(476), SITE(160935), t250818, uint32_t(1)); }); }); truthy(t250821) ? t250821 : ({ const Value t250819 = get(self, NM(942), SITE(160936)); ({ const Value t250820[] = {Value(function(w17829, "", 1, {v_102363}, 2))}; invoke(t250819, NM(56), SITE(160937), t250820, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_102364 = ({ const Value t250822 = get(self, NM(942), SITE(160938)); ({ const Value t250823[] = {Value(function(w17830, "", 1, {v_102363}, 2))}; invoke(t250822, NM(53), SITE(160939), t250823, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102364, SITE(160940)))) {
(void)(L3_102364 = listed({({ const Value t250824 = self; ({ const Value t250825[] = {v_102363}; invoke(t250824, NM(17), SITE(160941), t250825, uint32_t(1)); }); })}));
}
for (Walk t250826(({ const Value t250827 = L3_102364; ({ const Value t250828[] = {Value(0.0), most2_102362}; invoke(t250827, NM(232), SITE(160942), t250828, uint32_t(2)); }); })); t250826.next();) { Value r_102368 = t250826.now();
{
(void)({ const double t250830 = (2.0 + double(i32((3.0 * num(({ const Value t250829 = self; invoke(t250829, NM(1305), SITE(160943), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_102368, NM(146), Value(t250830), SITE(160944)); t250830; });
(void)({ const Value t250833 = ({ Value t250832 = get(self, NM(153), SITE(160945)); add(t250832, Value((num(wait_102360) * (0.7 + (0.8 * num(({ const Value t250831 = self; invoke(t250831, NM(1305), SITE(160946), nullptr, uint32_t(0)); }))))))); }); set(r_102368, NM(526), t250833, SITE(160947)); t250833; });
}
}
(void)({ const Value t250834 = null; put(get(self, NM(3780), SITE(160948)), v_102363, t250834); t250834; });
return undefined;
}
// function 150964
Value w17828(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_102365 = c[0]; 
return ({ const Value t250835 = element(element(G.VOX_4856, v2_102365), 0.0); ({ const Value t250836[] = {get(get(self, NM(247), SITE(160949)), NM(79), SITE(160950))}; invoke(t250835, NM(306), SITE(160951), t250836, uint32_t(1)); }); });
}
// function 151687
Value w17908(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0]; const double few2_102672 = num(c.fn->held_()[1]);  Value k2_102687 = c[0]; 
return Value(equal(element(element(H6_102668, k2_102687), 0.0), Value(few2_102672)));
}
// endBed 152119
Value w17950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102858 = c[0]; Value s2_102859 = c[1]; 
Value b_102860 = element(get(self, NM(316), SITE(162707)), k_102858);
(void)eraseAt(get(self, NM(316), SITE(162708)), k_102858);
if (!truthy(b_102860)) {
return undefined;
}
(void)({ const bool t252638 = true; set(b_102860, NM(2210), Value(t252638), SITE(162709)); t252638; });
if (truthy(get(b_102860, NM(790), SITE(162710)))) {
{ try {
Value a2_102861 = get(get(self, NM(2070), SITE(162711)), NM(3735), SITE(162712));
(void)({ const Value t252640 = get(get(b_102860, NM(790), SITE(162713)), NM(790), SITE(162714)); ({ const Value t252641[] = {Value(0.0), a2_102861, Value((num(s2_102859) / 3.0))}; invoke(t252640, NM(3737), SITE(162715), t252641, uint32_t(3)); }); });
(void)({ const Value t252642 = get(b_102860, NM(993), SITE(162716)); ({ const Value t252643[] = {add(a2_102861, Value((num(s2_102859) * 1.6)))}; invoke(t252642, NM(1085), SITE(162717), t252643, uint32_t(1)); }); });
}
 catch (Thrown& t252639) { (void)t252639; 
} }
}
return undefined;
}
// at 152673
static Sleeper g18013(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_103106 = c[0]; 
if ((equal(id_103106, get(self, NM(1071), SITE(163411))) || !truthy(id_103106))) {
co_return undefined;
}
(void)({ const Value t253379 = id_103106; set(self, NM(1071), t253379, SITE(163412)); t253379; });
Value all6_103107 = (co_await Wait{({ const Value t253381 = self; Value t253380 = get(t253381, NM(1100), SITE(163413)); if (!truthy(t253380)) { t253380 = ({ const Value t253386 = ({ const Value t253384 = ({ const Value t253382[] = {({ const Value t253383[] = {TX(14253), TX(13516)}; construct(global(NM(3354), SITE(163416)), t253383, uint32_t(2)); })}; call(global(NM(1244), SITE(163415)), undefined, t253382, uint32_t(1)); }); ({ const Value t253385[] = {Value(function(w18014, "", 1, {}, 2))}; invoke(t253384, NM(1255), SITE(163417), t253385, uint32_t(1)); }); }); ({ const Value t253387[] = {Value(function(w18015, "", 0, {}, 2))}; invoke(t253386, NM(2666), SITE(163418), t253387, uint32_t(1)); }); }); set(t253381, NM(1100), t253380, SITE(163414)); } t253380; })});
if (!equal(get(self, NM(1071), SITE(163419)), id_103106)) {
co_return undefined;
}
Value was_103108 = get(self, NM(794), SITE(163420)); Value d_103109 = element(all6_103107, id_103106);
(void)({ const Value t253388 = null; set(self, NM(794), t253388, SITE(163421)); t253388; });
if (truthy(d_103109)) {
{
Value V5_103111 = Value(object());
for (Walk t253389(({ const Value t253395 = global(NM(51), SITE(163422)); ({ const Value t253396[] = {get(d_103109, NM(276), SITE(163423))}; invoke(t253395, NM(52), SITE(163424), t253396, uint32_t(1)); }); })); t253389.next();) { const Value t253390 = listOf(t253389.now()); Value name_103112 = element(t253390, 0.0); const Value t253391 = listOf(element(t253390, 1.0)); Value text2_103113 = element(t253391, 0.0); Value t253392 = element(t253391, 1.0); if (t253392.undef()) t253392 = Value(0.0); Value rank_103114 = t253392; Value t253393 = element(t253391, 2.0); if (t253393.undef()) t253393 = TX(2455); Value mood_103115 = t253393; Value t253394 = element(t253391, 3.0); if (t253394.undef()) t253394 = Value(0.2); Value wild3_103116 = t253394; Value when2_103117 = element(t253391, 4.0);
(void)({ const Value t253404 = ({ const Value t253398 = V5_103111; const Value t253399 = ({ const Value t253400 = name_103112; ({ const Value t253401[] = {Value(0.0), ({ const Value t253402 = name_103112; ({ const Value t253403[] = {TX(2873)}; invoke(t253402, NM(582), SITE(163425), t253403, uint32_t(1)); }); })}; invoke(t253400, NM(232), SITE(163426), t253401, uint32_t(2)); }); }); Value t253397 = element(t253398, t253399); if (!truthy(t253397)) { t253397 = Value(array()); put(t253398, t253399, t253397); } t253397; }); ({ const Value t253405[] = {made(SHAPE(2427), {add(add(id_103106, TX(129)), name_103112), name_103112, text2_103113, Value(Jmax(2.2, (num(lengthOf(text2_103113, SITE(163427))) / 17.0))), Value(true), rank_103114, mood_103115, wild3_103116, when2_103117})}; invoke(t253404, NM(2), SITE(163428), t253405, uint32_t(1)); }); });
}
(void)({ const Value t253406 = made(SHAPE(2428), {id_103106, Value(!!truthy(get(d_103109, NM(125), SITE(163429)))), get(d_103109, NM(1395), SITE(163430)), V5_103111}); set(self, NM(794), t253406, SITE(163431)); t253406; });
}
}
(void)({ const bool t253408 = !!truthy(({ const Value t253407 = get(self, NM(794), SITE(163432)); truthy(t253407) ? t253407 : was_103108; })); set(self, NM(725), Value(t253408), SITE(163433)); t253408; });
if (truthy(get(self, NM(2406), SITE(163434)))) {
{
if (truthy(({ const Value t253415 = ({ Value t253410; t253410 = ({ const Value t253411 = get(self, NM(794), SITE(163435)); if (t253411.none()) goto L253409; get(t253411, NM(125), SITE(163436)); }); L253409: t253410; }); truthy(t253415) ? t253415 : ({ Value t253413; t253413 = ({ const Value t253414 = was_103108; if (t253414.none()) goto L253412; get(t253414, NM(125), SITE(163437)); }); L253412: t253413; }); }))) {
{
(void)({ const Value t253416 = self; invoke(t253416, NM(2446), SITE(163438), nullptr, uint32_t(0)); });
(void)({ const Value t253417 = self; invoke(t253417, NM(738), SITE(163439), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(794), SITE(163440)))) {
(void)({ Value t253419; t253419 = ({ const Value t253420 = self; const Value t253421 = get(t253420, NM(169), SITE(163441)); if (t253421.none()) goto L253418; call(t253421, t253420, nullptr, uint32_t(0)); }); L253418: t253419; });
}
}
}
}
co_return undefined;
}
Value w18013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drums 153723
Value w18162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103661 = c[0]; 
const Value t255025 = get(self, NM(188), SITE(164725)); needObject(t255025); Value k_103662 = get(t255025, NM(164), SITE(164726)); Value X_103663 = get(t255025, NM(114), SITE(164727)); Value g_103664 = get(get(self, NM(188), SITE(164728)), NM(8), SITE(164729)); double R5_103665 = (G.DRUM_4907 * num(k_103662)); Value blur3_103666 = ({ const Value t255026[] = {Value(((num(({ const Value t255027 = get(self, NM(1045), SITE(164730)); truthy(t255027) ? t255027 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_4905, undefined, t255026, uint32_t(1)); }); double a0_103667 = ({ double t255029 = (-num(({ const Value t255028 = get(self, NM(111), SITE(164731)); truthy(t255028) ? t255028 : Value(0.0); }))); (t255029 / G.DRUM_4907); });
for (Walk t255030(get(self, NM(1112), SITE(164732))); t255030.next();) { Value a2_103668 = t255030.now();
{
Value c2_103669 = ({ const Value t255031[] = {get(a2_103668, NM(7), SITE(164733))}; call(X_103663, undefined, t255031, uint32_t(1)); }); Value y_103670 = add(add(g_103664, Value(R5_103665)), Value(0.6));
(void)({ const Value t255032 = x_103661; invoke(t255032, NM(35), SITE(164734), nullptr, uint32_t(0)); });
(void)({ const Value t255033 = x_103661; invoke(t255033, NM(180), SITE(164735), nullptr, uint32_t(0)); });
(void)({ const Value t255034 = x_103661; ({ const Value t255035[] = {c2_103669, y_103670, Value(R5_103665), Value(0.0), Value(G.TAU65_4906)}; invoke(t255034, NM(196), SITE(164736), t255035, uint32_t(5)); }); });
Value G17_103671 = ({ const Value t255036 = x_103661; ({ const Value t255037[] = {Value((num(c2_103669) - R5_103665)), Value((num(y_103670) - R5_103665)), add(c2_103669, Value(R5_103665)), add(y_103670, Value(R5_103665))}; invoke(t255036, NM(295), SITE(164737), t255037, uint32_t(4)); }); });
(void)({ const Value t255038 = G17_103671; ({ const Value t255039[] = {Value(0.0), TX(7211)}; invoke(t255038, NM(45), SITE(164738), t255039, uint32_t(2)); }); });
(void)({ const Value t255040 = G17_103671; ({ const Value t255041[] = {Value(0.5), TX(4081)}; invoke(t255040, NM(45), SITE(164739), t255041, uint32_t(2)); }); });
(void)({ const Value t255042 = G17_103671; ({ const Value t255043[] = {Value(1.0), TX(3960)}; invoke(t255042, NM(45), SITE(164740), t255043, uint32_t(2)); }); });
(void)({ const Value t255044 = G17_103671; set(x_103661, NM(27), t255044, SITE(164741)); t255044; });
(void)({ const Value t255045 = x_103661; invoke(t255045, NM(182), SITE(164742), nullptr, uint32_t(0)); });
(void)({ const Value t255046 = G.INK8_4908; set(x_103661, NM(179), t255046, SITE(164743)); t255046; });
(void)({ const double t255047 = 1.0; set(x_103661, NM(183), Value(t255047), SITE(164744)); t255047; });
(void)({ const Value t255048 = x_103661; invoke(t255048, NM(184), SITE(164745), nullptr, uint32_t(0)); });
(void)({ const Value t255049 = x_103661; invoke(t255049, NM(180), SITE(164746), nullptr, uint32_t(0)); });
(void)({ const Value t255050 = x_103661; ({ const Value t255051[] = {c2_103669, y_103670, Value((R5_103665 * 0.86)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255050, NM(196), SITE(164747), t255051, uint32_t(5)); }); });
(void)({ const Value t255052 = TX(23); set(x_103661, NM(27), t255052, SITE(164748)); t255052; });
(void)({ const Value t255053 = x_103661; invoke(t255053, NM(182), SITE(164749), nullptr, uint32_t(0)); });
(void)({ const Value t255054 = glue({TX(14298), Value((0.75 * (1.0 - num(blur3_103666)))), TX(22)}); set(x_103661, NM(27), t255054, SITE(164750)); t255054; });
{ double n3_103672 = 0.0;
for (; (n3_103672 < 5.0); (n3_103672 = (n3_103672 + 1.0))) {
{
double u_103673 = (a0_103667 + (({ double t255056 = n3_103672; (t255056 * G.TAU65_4906); }) / 5.0));
(void)({ const Value t255057 = x_103661; invoke(t255057, NM(180), SITE(164751), nullptr, uint32_t(0)); });
(void)({ const Value t255058 = x_103661; ({ const Value t255059[] = {c2_103669, y_103670, Value((R5_103665 * 0.84)), Value(u_103673), Value((u_103673 + 0.42))}; invoke(t255058, NM(196), SITE(164752), t255059, uint32_t(5)); }); });
(void)({ const Value t255060 = x_103661; ({ const Value t255061[] = {c2_103669, y_103670, Value((R5_103665 * 0.5)), Value((u_103673 + 0.36)), Value((u_103673 + 0.06)), Value(true)}; invoke(t255060, NM(196), SITE(164753), t255061, uint32_t(6)); }); });
(void)({ const Value t255062 = x_103661; invoke(t255062, NM(185), SITE(164754), nullptr, uint32_t(0)); });
(void)({ const Value t255063 = x_103661; invoke(t255063, NM(182), SITE(164755), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_103666)) {
{
(void)({ const Value t255064 = x_103661; invoke(t255064, NM(180), SITE(164756), nullptr, uint32_t(0)); });
(void)({ const Value t255065 = x_103661; ({ const Value t255066[] = {c2_103669, y_103670, Value((R5_103665 * 0.84)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255065, NM(196), SITE(164757), t255066, uint32_t(5)); }); });
(void)({ const Value t255067 = glue({TX(14298), Value((0.3 * num(blur3_103666))), TX(22)}); set(x_103661, NM(27), t255067, SITE(164758)); t255067; });
(void)({ const Value t255068 = x_103661; invoke(t255068, NM(182), SITE(164759), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255069 = glue({TX(14299), Value((1.0 - (0.8 * num(blur3_103666)))), TX(22)}); set(x_103661, NM(179), t255069, SITE(164760)); t255069; });
(void)({ const double t255070 = Jmax(1.4, (0.035 * num(k_103662))); set(x_103661, NM(183), Value(t255070), SITE(164761)); t255070; });
(void)({ const Value t255071 = x_103661; invoke(t255071, NM(180), SITE(164762), nullptr, uint32_t(0)); });
(void)({ const Value t255072 = x_103661; ({ const Value t255073[] = {c2_103669, y_103670, Value((R5_103665 * 0.93)), Value((a0_103667 - 0.13)), Value((a0_103667 + 0.13))}; invoke(t255072, NM(196), SITE(164763), t255073, uint32_t(5)); }); });
(void)({ const Value t255074 = x_103661; invoke(t255074, NM(184), SITE(164764), nullptr, uint32_t(0)); });
(void)({ const Value t255075 = x_103661; invoke(t255075, NM(180), SITE(164765), nullptr, uint32_t(0)); });
(void)({ const Value t255076 = x_103661; ({ const Value t255077[] = {c2_103669, y_103670, Value((R5_103665 * 0.5)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255076, NM(196), SITE(164766), t255077, uint32_t(5)); }); });
(void)({ const Value t255078 = TX(2702); set(x_103661, NM(27), t255078, SITE(164767)); t255078; });
(void)({ const Value t255079 = x_103661; invoke(t255079, NM(182), SITE(164768), nullptr, uint32_t(0)); });
if (less(get(self, NM(240), SITE(164769)), Value(0.04), 1)) {
{
(void)({ const Value t255080 = glue({TX(94), Value(double(i32((200.0 + (55.0 * num(get(self, NM(240), SITE(164770)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(240), SITE(164771)))))) | i32(0.0))), TX(14300), Value((0.85 * num(get(self, NM(240), SITE(164772))))), TX(22)}); set(x_103661, NM(27), t255080, SITE(164773)); t255080; });
(void)({ const Value t255081 = x_103661; invoke(t255081, NM(180), SITE(164774), nullptr, uint32_t(0)); });
(void)({ const Value t255082 = x_103661; ({ const Value t255083[] = {c2_103669, y_103670, Value((R5_103665 * 0.46)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255082, NM(196), SITE(164775), t255083, uint32_t(5)); }); });
(void)({ const Value t255084 = x_103661; invoke(t255084, NM(182), SITE(164776), nullptr, uint32_t(0)); });
}
}
{ double n3_103674 = 0.0;
for (; (n3_103674 < 8.0); (n3_103674 = (n3_103674 + 1.0))) {
{
double u_103675 = (({ double t255086 = n3_103674; (t255086 * G.TAU65_4906); }) / 8.0);
(void)({ const Value t255087 = TX(14301); set(x_103661, NM(27), t255087, SITE(164777)); t255087; });
(void)({ const Value t255088 = x_103661; invoke(t255088, NM(180), SITE(164778), nullptr, uint32_t(0)); });
(void)({ const Value t255089 = x_103661; ({ const Value t255090[] = {add(c2_103669, Value(((std::cos(u_103675) * R5_103665) * 0.34))), add(y_103670, Value(((std::sin(u_103675) * R5_103665) * 0.34))), Value((R5_103665 * 0.09)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255089, NM(196), SITE(164779), t255090, uint32_t(5)); }); });
(void)({ const Value t255091 = x_103661; invoke(t255091, NM(182), SITE(164780), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t255092 = x_103661; invoke(t255092, NM(180), SITE(164781), nullptr, uint32_t(0)); });
(void)({ const Value t255093 = x_103661; ({ const Value t255094[] = {c2_103669, y_103670, Value((R5_103665 * 0.13)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255093, NM(196), SITE(164782), t255094, uint32_t(5)); }); });
(void)({ const Value t255095 = TX(2700); set(x_103661, NM(27), t255095, SITE(164783)); t255095; });
(void)({ const Value t255096 = x_103661; invoke(t255096, NM(182), SITE(164784), nullptr, uint32_t(0)); });
(void)({ const Value t255097 = G.INK8_4908; set(x_103661, NM(179), t255097, SITE(164785)); t255097; });
(void)({ const double t255098 = 0.8; set(x_103661, NM(183), Value(t255098), SITE(164786)); t255098; });
(void)({ const Value t255099 = x_103661; invoke(t255099, NM(184), SITE(164787), nullptr, uint32_t(0)); });
(void)({ const Value t255100 = x_103661; invoke(t255100, NM(40), SITE(164788), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lane3 154716
double f18259(Value d_104227) { 
return (less(d_104227, Value(2.0), 0) ? 0.0 : (less(d_104227, Value(5.0), 0) ? 1.0 : (less(d_104227, Value(10.0), 0) ? 2.0 : (less(d_104227, Value(17.0), 0) ? 3.0 : (less(d_104227, Value(30.0), 0) ? 4.0 : (less(d_104227, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 154807
Value w18269(const Call& c) { (void)c;     Value v_104301 = c[0]; 
return Value((num(v_104301) * 255.0));
}
// poly2 154997
Value f18297(Value l_104467, Value q2_104468, Value ink2_104438, Value c2_104425, Value L3_104429, Value K_104424, Value finish2_104422, double m3_104442, double foot8_104441, Value box10_104426, Value s2_104428, Value k_104423) { 
(void)({ const Value t257099 = f18291(q2_104468, L3_104429, K_104424); set(c2_104425, NM(27), t257099, SITE(166482)); t257099; });
(void)({ const Value t257100 = c2_104425; invoke(t257100, NM(180), SITE(166483), nullptr, uint32_t(0)); });
(void)({ const Value t257101 = l_104467; ({ const Value t257102[] = {Value(function(w18298, "", 2, {c2_104425, finish2_104422, Value(m3_104442), Value(foot8_104441), box10_104426, K_104424, s2_104428, k_104423}, 2))}; invoke(t257101, NM(21), SITE(166484), t257102, uint32_t(1)); }); });
(void)({ const Value t257103 = c2_104425; invoke(t257103, NM(182), SITE(166485), nullptr, uint32_t(0)); });
return undefined;
}
// tell 157477
Value w18545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105523 = c[0]; 
if (equal(get(self, NM(2409), SITE(170256)), k_105523)) {
return undefined;
}
(void)({ const Value t260513 = k_105523; set(self, NM(2409), t260513, SITE(170257)); t260513; });
(void)({ Value t260515 = get(self, NM(1108), SITE(170258)); ({ const Value t260514 = element(G.SAY5_4999, k_105523); set(t260515, NM(84), t260514, SITE(170259)); t260514; }); });
(void)({ const Value t260516 = get(get(self, NM(1108), SITE(170260)), NM(18), SITE(170261)); ({ const Value t260517[] = {TX(2858), Value((equal(k_105523, TX(47)) || equal(k_105523, TX(2815))))}; invoke(t260516, NM(19), SITE(170262), t260517, uint32_t(2)); }); });
return undefined;
}
// can 158118
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3636), SITE(170915)))) {
return ({ const Value t261255 = ({ Value t261253; t261253 = ({ const Value t261254 = get(global(NM(693), SITE(170916)), NM(3989), SITE(170917)); if (t261254.none()) goto L261252; get(t261254, NM(3988), SITE(170918)); }); L261252: t261253; }); !t261255.none() ? t261255 : null; });
}
Value p_105795 = ({ const Value t261256 = get(self, NM(894), SITE(170919)); invoke(t261256, NM(381), SITE(170920), nullptr, uint32_t(0)); });
return (truthy(p_105795) ? Value(!!truthy(({ Value t261258; t261258 = ({ const Value t261259 = get(p_105795, NM(3984), SITE(170921)); if (t261259.none()) goto L261257; get(t261259, NM(3985), SITE(170922)); }); L261257: t261258; }))) : null);
}
// act 158870
Value w18636(const Call& c) { (void)c;     Value x_105861 = c[0]; Value k_105862 = c[1]; 
(void)({ Value t261414 = get(x_105861, NM(202), SITE(171059)); ({ const double t261413 = (equal(k_105862, TX(14591)) ? 1.0 : 0.0); set(t261414, NM(765), Value(t261413), SITE(171060)); t261413; }); });
return undefined;
}
// ask 159167
Value w18721(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14647), TX(14975), TX(14976)}), listed({TX(1197), TX(14977), TX(14978)})})});
}
// log 159187
Value w18730(const Call& c) { (void)c;     Value x_105949 = c[0]; Value k_105950 = c[1]; 
return (equal(k_105950, TX(3037)) ? TX(15008) : glue({TX(15009), element(made(SHAPE(2527), {TX(15010), TX(15011), TX(15012)}), k_105950)}));
}
// only 159263
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value x_105969 = c[0]; 
return ({ const Value t261475 = ({ const Value t261472[] = {x_105969}; call(G.know_5037, undefined, t261472, uint32_t(1)); }); !truthy(t261475) ? t261475 : Value(!truthy(({ const Value t261473 = listed({TX(2528), TX(2526), TX(3237)}); ({ const Value t261474[] = {get(get(x_105969, NM(248), SITE(171160)), NM(3993), SITE(171161))}; invoke(t261473, NM(306), SITE(171162), t261474, uint32_t(1)); }); }))); });
}
// function 160733
Value w19058(const Call& c) { (void)c;     Value q2_106406 = c[0]; 
return Value(equal(get(q2_106406, NM(164), SITE(171740)), TX(1555)));
}
// title 160904
Value w19094(const Call& c) { (void)c;     Value r_106462 = c[0]; 
return glue({get(r_106462, NM(146), SITE(171822)), TX(15599)});
}
// premiumOf 161907
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106845 = c[0]; Value car3_106846 = c[1]; 
return ({ const Value t263562[] = {Value(Jmax(35.0, ({ double t263563 = (f5342(car3_106846) * 0.006); (t263563 * Jpow(1.45, num(get(s2_106845, NM(2106), SITE(172877))))); })))}; call(G.round52_5060, undefined, t263562, uint32_t(1)); });
}
// kms 162966
Value w19344(const Call& c) { (void)c;     Value v_106949 = c[0]; 
return glue({({ const Value t263770 = Value((less(v_106949, Value(20.0), 0) ? (Jround((num(v_106949) * 10.0)) / 10.0) : Jround(num(v_106949)))); ({ const Value t263771[] = {TX(1921)}; invoke(t263770, NM(1493), SITE(173086), t263771, uint32_t(1)); }); }), TX(1916)});
}
// function 162999
Value w19360(const Call& c) { (void)c;   const Value day17_106981 = c.fn->held_()[0];  Value x_106985 = c[0]; 
return Value(equal(get(get(x_106985, NM(726), SITE(173258)), NM(293), SITE(173259)), day17_106981));
}
// function 163180
Value w19485(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value v_107223 = c[0]; 
return ({ const Value t265121[] = {(less(v_107223, get(get(s2_107216, NM(2038), SITE(174473)), NM(12), SITE(174474)), 3) ? TX(16349) : glue({TX(16350), ({ const Value t265122[] = {v_107223}; call(G.money_5059, undefined, t265122, uint32_t(1)); })})), listed({TX(16351), v_107223}), made(SHAPE(2614), {v_107223, (less(v_107223, get(get(s2_107216, NM(2038), SITE(174475)), NM(12), SITE(174476)), 3) ? TX(16352) : TX(16353))})}; call(G.ch_5316, undefined, t265121, uint32_t(3)); });
}
// function 163180
Value w19486(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value v_107224 = c[0]; 
return ({ const Value t265123[] = {glue({TX(16354), ({ const Value t265124[] = {v_107224}; call(G.money_5059, undefined, t265124, uint32_t(1)); })}), listed({TX(3085), v_107224}), made(SHAPE(2573), {v_107224, glue({TX(16355), ({ const Value t265125[] = {Value((num(v_107224) * 1.12))}; call(G.money_5059, undefined, t265125, uint32_t(1)); }), TX(2873)}), (({ Value t265127 = get(get(s2_107216, NM(2006), SITE(174477)), NM(4020), SITE(174478)); less(t265127, ({ const Value t265126[] = {s2_107216}; call(G.stamp2_5173, undefined, t265126, uint32_t(1)); }), 1); }) ? TX(15740) : TX(2))})}; call(G.ch_5316, undefined, t265123, uint32_t(3)); });
}
// function 164395
Value w19640(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107603 = c.fn->held_()[0]; const Value i_107602 = c.fn->held_()[1]; const Value w_107601 = c.fn->held_()[2]; const Value paper2_107565 = c.fn->held_()[3];  Value p2_107604 = c[0]; 
(void)({ const Value t266171 = get(p2_107604, NM(7), SITE(175701)); invoke(t266171, NM(180), SITE(175702), nullptr, uint32_t(0)); });
{ double q2_107605 = 0.0;
for (; (q2_107605 <= 22.0); (q2_107605 = (q2_107605 + 1.0))) {
{
double e_107606 = ({ double t266173 = (q2_107605 / 22.0); (t266173 * num(G.TAU69_5360)); }); double m3_107607 = (num(r_107603) * ({ double t266174 = (1.0 + (0.022 * std::sin(num(add(Value((q2_107605 * 5.1)), i_107602))))); (t266174 + (truthy(double(i32(q2_107605) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t266175 = get(p2_107604, NM(7), SITE(175703)); ({ const Value t266176[] = {Value((std::cos(e_107606) * m3_107607)), Value(Jmax(((-num(get(w_107601, NM(158), SITE(175704)))) + 0.004), (std::sin(e_107606) * m3_107607)))}; invoke(t266175, NM(186), SITE(175705), t266176, uint32_t(2)); }); });
}
} }
(void)({ const Value t266177 = get(p2_107604, NM(7), SITE(175706)); invoke(t266177, NM(185), SITE(175707), nullptr, uint32_t(0)); });
(void)({ Value t266181 = get(p2_107604, NM(7), SITE(175709)); ({ const Value t266180 = ({ const Value t266178 = p2_107604; ({ Arr* t266179 = array(5); t266179->push(Value((-num(r_107603)))); t266179->push(r_107603); t266179->push(r_107603); t266179->push(Value((-num(r_107603)))); spread(t266179, (truthy(paper2_107565) ? listed({listed({Value(0.0), TX(16443)}), listed({Value(0.35), TX(535)}), listed({Value(1.0), TX(5876)})}) : listed({listed({Value(0.0), TX(5820)}), listed({Value(0.6), TX(4544)}), listed({Value(1.0), TX(501)})}))); const Value t266179r = invoke(t266178, NM(266), SITE(175708), t266179->a, uint32_t(t266179->n)); keep(t266179); t266179r; }); }); set(t266181, NM(27), t266180, SITE(175710)); t266180; }); });
(void)({ const Value t266182 = get(p2_107604, NM(7), SITE(175711)); invoke(t266182, NM(182), SITE(175712), nullptr, uint32_t(0)); });
(void)({ const Value t266183 = p2_107604; ({ const Value t266184[] = {Value(1.0), Value(0.008)}; invoke(t266183, NM(269), SITE(175713), t266184, uint32_t(2)); }); });
{ double q2_107608 = 0.0;
for (; (q2_107608 < 7.0); (q2_107608 = (q2_107608 + 1.0))) {
{
Value e_107609 = add(Value((q2_107608 * 0.9)), i_107602);
(void)({ const Value t266186 = p2_107604; ({ const Value t266187[] = {listed({listed({Value(((std::cos(num(e_107609)) * num(r_107603)) * 0.25)), Value(((std::sin(num(e_107609)) * num(r_107603)) * 0.25))}), listed({Value(((std::cos(num(add(e_107609, Value(0.25)))) * num(r_107603)) * 0.82)), Value(((std::sin(num(add(e_107609, Value(0.25)))) * num(r_107603)) * 0.82))})}), (truthy(paper2_107565) ? TX(16444) : TX(16445)), Value(0.009)}; invoke(t266186, NM(204), SITE(175714), t266187, uint32_t(3)); }); });
}
} }
return undefined;
}
// S16 164837
Value w19729(const Call& c) { Globals& G = *now_; (void)c;     Value t_107750 = c[0]; Value a2_107751 = c[1]; Value b_107752 = c[2]; 
return ({ const Value t266500[] = {Value(({ double t266501 = (num(t_107750) - num(a2_107751)); (t266501 / (num(b_107752) - num(a2_107751))); }))}; call(G.ease14_5389, undefined, t266500, uint32_t(1)); });
}
// reach6 164840
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107756 = c[0]; Value X_107757 = c[1]; Value Y_107758 = c[2]; Value both_107759 = c[3]; 
Value d_107760 = ({ const Value t266502 = get(m3_107756, NM(145), SITE(176031)); truthy(t266502) ? t266502 : Value(1.0); }); Value q2_107761 = listed({Value((num(Y_107758) - G.LIE_5392)), ({ const Value t266503[] = {Value(((num(d_107760) * (num(get(m3_107756, NM(7), SITE(176032))) - num(X_107757))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp36_5388, undefined, t266503, uint32_t(3)); })});
double n3_107762 = num(({ const Value t266504 = global(NM(14), SITE(176033)); ({ Arr* t266505 = array(1); spread(t266505, q2_107761); const Value t266505r = invoke(t266504, NM(1789), SITE(176034), t266505->a, uint32_t(t266505->n)); keep(t266505); t266505r; }); })); double f3_107763 = ((n3_107762 > 0.53) ? (0.53 / n3_107762) : 1.0);
(void)({ const Value t266507 = ({ Obj* t266506 = object(3); copyInto(t266506, get(m3_107756, NM(794), SITE(176035))); t266506->put(NM(121), listed({Value((num(element(q2_107761, 0.0)) * f3_107763)), Value((num(element(q2_107761, 1.0)) * f3_107763))})); copyInto(t266506, (truthy(both_107759) ? made(SHAPE(890), {listed({Value((num(element(q2_107761, 0.0)) * f3_107763)), Value(((num(element(q2_107761, 1.0)) * f3_107763) - 0.16))})}) : Value(0.0))); Value{t266506}; }); set(m3_107756, NM(794), t266507, SITE(176036)); t266507; });
return m3_107756;
}
// soles 164881
Value w19738(const Call& c) { (void)c;     Value x_107776 = c[0]; Value t_107777 = c[1]; Value t266518 = c[2]; if (t266518.undef()) t266518 = Value(0.0); Value pull2_107778 = t266518; 
return Value(function(w19739, "", 1, {x_107776, pull2_107778}, 2));
}
// function 165166
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107844 = c.fn->held_()[0]; const Value f3_107846 = c.fn->held_()[1]; const Value d_107847 = c.fn->held_()[2]; const Value s2_107845 = c.fn->held_()[3]; const double ear_107849 = num(c.fn->held_()[4]);  Value p2_107853 = c[0]; 
return ({ const Value t266785[] = {p2_107853, t_107844, f3_107846, d_107847, get(s2_107845, NM(664), SITE(176175)), Value(ear_107849)}; call(G.face4_5433, undefined, t266785, uint32_t(6)); });
}
// function 165657
Value w19815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107993 = c[0]; 
if (truthy(({ const Value t267151 = get(c2_107993, NM(362), SITE(176449)); truthy(t267151) ? t267151 : Value(!truthy(get(get(c2_107993, NM(794), SITE(176450)), NM(802), SITE(176451)))); }))) {
return undefined;
}
double a2_107994 = (std::sin((num(get(c2_107993, NM(153), SITE(176452))) * 0.8)) * 0.012);
(void)({ const Value t267152[] = {get(c2_107993, NM(254), SITE(176453)), c2_107993, Value((num(element(get(get(c2_107993, NM(794), SITE(176454)), NM(1021), SITE(176455)), 0.0)) - 0.02)), Value(2.62), Value(a2_107994), get(c2_107993, NM(153), SITE(176456))}; call(G.block5_5447, undefined, t267152, uint32_t(6)); });
return undefined;
}
// state 166042
Value w19917(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5528;
}
// function 166816
Value w20012(const Call& c) { (void)c;     Value p2_108399 = c[0]; 
for (Walk t268270(listed({Value((-0.2)), Value(0.22)})); t268270.next();) { Value a2_108400 = t268270.now();
(void)({ const Value t268271 = p2_108399; ({ const Value t268272[] = {a2_108400, Value(0.08), Value(0.08), TX(535)}; invoke(t268271, NM(143), SITE(177280), t268272, uint32_t(4)); }); });
}
(void)({ const Value t268273 = p2_108399; ({ const Value t268274[] = {TX(16708), TX(3979)}; invoke(t268273, NM(248), SITE(177281), t268274, uint32_t(2)); }); });
(void)({ const Value t268275 = p2_108399; ({ const Value t268276[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4051)}; invoke(t268275, NM(158), SITE(177282), t268276, uint32_t(5)); }); });
(void)({ const Value t268277 = p2_108399; ({ const Value t268278[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(535)}; invoke(t268277, NM(158), SITE(177283), t268278, uint32_t(5)); }); });
{ double n3_108401 = 0.0;
for (; (n3_108401 < 4.0); (n3_108401 = (n3_108401 + 1.0))) {
(void)({ const Value t268280 = p2_108399; ({ const Value t268281[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_108401 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_108401 * 0.03)))})}), TX(16693), Value(0.008)}; invoke(t268280, NM(204), SITE(177284), t268281, uint32_t(3)); }); });
} }
(void)({ const Value t268282 = p2_108399; ({ const Value t268283[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1783), Value(0.022)}; invoke(t268282, NM(285), SITE(177285), t268283, uint32_t(3)); }); });
(void)({ const Value t268284 = p2_108399; ({ const Value t268285[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(535)}; invoke(t268284, NM(143), SITE(177286), t268285, uint32_t(4)); }); });
return undefined;
}
// function 167201
Value w20030(const Call& c) { (void)c;   const double o_108447 = num(c.fn->held_()[0]);  Value p2_108451 = c[0]; 
(void)({ const Value t268397 = p2_108451; ({ const Value t268398[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16722), Value(0.012)}; invoke(t268397, NM(204), SITE(177359), t268398, uint32_t(3)); }); });
(void)({ const Value t268399 = p2_108451; ({ const Value t268400[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4207)}; invoke(t268399, NM(158), SITE(177360), t268400, uint32_t(5)); }); });
(void)({ const Value t268401 = p2_108451; ({ const Value t268402[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_108447 > 0.3) ? TX(16561) : TX(16416))}; invoke(t268401, NM(143), SITE(177361), t268402, uint32_t(4)); }); });
(void)({ const Value t268403 = p2_108451; ({ const Value t268404[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16723), Value(0.005)}; invoke(t268403, NM(204), SITE(177362), t268404, uint32_t(3)); }); });
(void)({ const Value t268405 = p2_108451; ({ const Value t268406[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3966)}; invoke(t268405, NM(143), SITE(177363), t268406, uint32_t(4)); }); });
if ((o_108447 > 0.3)) {
{
(void)({ const Value t268407 = p2_108451; ({ const Value t268408[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_108447))}; invoke(t268407, NM(240), SITE(177364), t268408, uint32_t(5)); }); });
(void)({ const Value t268409 = p2_108451; ({ const Value t268410[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_108447)), Value(1.6)}; invoke(t268409, NM(240), SITE(177365), t268410, uint32_t(6)); }); });
}
}
return undefined;
}
// function 167489
Value w20089(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_108588 = c.fn->held_()[0]; const Value u_108593 = c.fn->held_()[1]; const double v_108594 = num(c.fn->held_()[2]);  Value p_108595 = c[0]; 
return ({ const Value t268804 = p_108595; ({ const Value t268805[] = {({ const Value t268806[] = {add(get(P15_108588, NM(204), SITE(177695)), Value(0.5)), add(get(P15_108588, NM(160), SITE(177696)), Value(0.2)), Value((1.0 - ({ double t268807 = (1.0 - num(u_108593)); (t268807 * (1.0 - num(u_108593))); })))}; call(G.mix24_5491, undefined, t268806, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_108594 * 9.0))) * 0.16) * std::exp(((-v_108594) * 2.4))))), Value(function(w20090, "", 1, {}, 2)), Value(((-v_108594) * 9.0))}; invoke(t268804, NM(458), SITE(177697), t268805, uint32_t(4)); }); });
}
// function 167502
Value w20094(const Call& c) { (void)c;     Value q2_108605 = c[0]; 
return Value(less(({ Value t268840 = ({ const Value t268834 = ({ Value t268832; t268832 = ({ const Value t268833 = get(q2_108605, NM(476), SITE(177718)); if (t268833.none()) goto L268831; get(t268833, NM(2115), SITE(177719)); }); L268831: t268832; }); truthy(t268834) ? t268834 : Value(0.0); }); add(t268840, ({ const Value t268839 = ({ Value t268836; t268836 = ({ const Value t268838 = ({ const Value t268837 = get(q2_108605, NM(476), SITE(177720)); if (t268837.none()) goto L268835; get(t268837, NM(1399), SITE(177721)); }); if (t268838.none()) goto L268835; lengthOf(t268838, SITE(177722)); }); L268835: t268836; }); truthy(t268839) ? t268839 : Value(0.0); })); }), Value(0.0), 1));
}
// hazy 168062
Value w20182(const Call& c) { Globals& G = *now_; (void)c;     Value x_108851 = c[0]; Value V5_108852 = c[1]; Value G17_108853 = c[2]; Value i_108854 = c[3]; Value t_108855 = c[4]; Value n3_108856 = c[5]; Value t269598 = c[6]; if (t269598.undef()) t269598 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_108857 = t269598; Value t269599 = c[7]; if (t269599.undef()) t269599 = Value(0.4); Value a2_108858 = t269599; 
Value E2_108859 = ({ Value t269601; t269601 = ({ const Value t269602 = get(element(G.ART_971, i_108854), NM(603), SITE(178158)); if (t269602.none()) goto L269600; element(t269602, 0.0); }); L269600: t269601; }); Value k_108860 = get(V5_108852, NM(164), SITE(178159)); Value X_108861 = (truthy(E2_108859) ? get(E2_108859, NM(7), SITE(178160)) : get(G17_108853, NM(665), SITE(178161))); Value Y_108862 = (truthy(E2_108859) ? get(E2_108859, NM(8), SITE(178162)) : Value(0.3));
{ double q2_108863 = 0.0;
for (; less(Value(q2_108863), n3_108856, 0); (q2_108863 = (q2_108863 + 1.0))) {
{
Value f3_108864 = f61(t_108855, 0.5, q2_108863, n3_108856, undefined);
(void)({ double t269608 = ({ Value t269606 = ({ const Value t269604 = V5_108852; ({ const Value t269605[] = {X_108861}; invoke(t269604, NM(114), SITE(178163), t269605, uint32_t(1)); }); }); (num(t269606) - ((0.12 + (num(f3_108864) * 1.1)) * num(k_108860))); }); double t269609 = ({ Value t269607 = get(V5_108852, NM(8), SITE(178164)); (num(t269607) - (num(add(Y_108862, Value((num(f3_108864) * 0.5)))) * num(k_108860))); }); double t269610 = ((0.06 + (num(f3_108864) * 0.32)) * num(k_108860)); double t269611 = (num(a2_108858) * (1.0 - num(f3_108864))); f69(x_108851, Value(t269608), Value(t269609), t269610, col_108857, Value(t269611), Value(q2_108863)); });
}
} }
return undefined;
}
// brought 168100
Value w20204(const Call& c) { (void)c;     Value d_108909 = c[0]; 
return made(SHAPE(2692), {TX(15198), listed({({ Obj* t269707 = object(6); copyInto(t269707, d_108909); t269707->put(NM(446), TX(2273)); t269707->put(NM(1071), TX(3406)); t269707->put(NM(133), Value(3.4)); t269707->put(NM(520), Value(0.0)); t269707->put(NM(1037), Value(function(w20205, "play", 1, {d_108909}, 2))); Value{t269707}; }), ({ Obj* t269708 = object(6); copyInto(t269708, d_108909); t269708->put(NM(446), TX(2273)); t269708->put(NM(1071), TX(3406)); t269708->put(NM(133), Value(7.6)); t269708->put(NM(520), Value(0.0)); t269708->put(NM(1037), Value(function(w20206, "play", 1, {d_108909}, 2))); Value{t269708}; })})});
}
// play 168101
Value w20209(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108912 = c.fn->held_()[0];  Value c2_108914 = c[0]; 
return ({ const Value t269719 = (equal(get(d_108912, NM(164), SITE(178230)), TX(2655)) ? G.smells_7474 : (equal(get(d_108912, NM(164), SITE(178229)), TX(4461)) ? G.loses_7476 : G.stops_7471)); ({ const Value t269720[] = {c2_108914, d_108912}; call(t269719, undefined, t269720, uint32_t(2)); }); });
}
// function 168294
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108961 = c[0]; 
(void)({ const Value t269815 = p2_108961; ({ const Value t269816[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16875), G.INK14_5542, Value(0.08)}; invoke(t269815, NM(158), SITE(178287), t269816, uint32_t(7)); }); });
{ double a2_108962 = (-0.76);
for (; (a2_108962 < 0.8); (void)(a2_108962 = (a2_108962 + 0.09))) {
(void)({ const Value t269818 = p2_108961; ({ const Value t269819[] = {listed({listed({Value(a2_108962), Value((-0.38))}), listed({Value(a2_108962), Value(0.32)})}), TX(16876), Value(0.02)}; invoke(t269818, NM(204), SITE(178288), t269819, uint32_t(3)); }); });
} }
(void)({ const Value t269820 = p2_108961; ({ const Value t269821[] = {Value((-0.02)), Value((-0.02)), Value(function(w20234, "", 1, {}, 2)), Value(0.06)}; invoke(t269820, NM(458), SITE(178289), t269821, uint32_t(4)); }); });
(void)({ const Value t269822 = p2_108961; ({ const Value t269823[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4510), G.INK14_5542, Value(0.02)}; invoke(t269822, NM(158), SITE(178290), t269823, uint32_t(7)); }); });
return undefined;
}
// at 169625
Value w20295(const Call& c) { (void)c;   const Value w_109135 = c.fn->held_()[0]; const double way3_109134 = num(c.fn->held_()[1]); const Value t1_109136 = c.fn->held_()[2]; const Value P15_109133 = c.fn->held_()[3]; const Value c2_109132 = c.fn->held_()[4];  Value t_109137 = c[0]; 
Value m3_109138 = ({ const Value t270063 = w_109135; ({ const Value t270064[] = {t_109137}; invoke(t270063, NM(54), SITE(178452), t270064, uint32_t(1)); }); }); bool got_109139 = ((way3_109134 == 0.0) ? less(t_109137, add(t1_109136, Value(4.4)), 1) : ((way3_109134 == 1.0) ? less(t_109137, ({ Value t270066 = add(t1_109136, Value(5.4)); add(t270066, Value((({ Value t270065 = add(get(P15_109133, NM(158), SITE(178453)), Value(0.52)); (num(t270065) - num(get(P15_109133, NM(476), SITE(178454)))); }) / 1.15))); }), 1) : less(t_109137, ({ Value t270068 = add(t1_109136, Value(4.0)); add(t270068, Value((({ double t270067 = (num(get(P15_109133, NM(160), SITE(178455))) - 0.4); (t270067 - num(get(P15_109133, NM(476), SITE(178456)))); }) / 1.15))); }), 1)));
if (got_109139) {
(void)({ const Value t270069 = TX(1457); set(m3_109138, NM(58), t270069, SITE(178457)); t270069; });
}
return made(SHAPE(2661), {m3_109138, ({ Obj* t270070 = object(3); t270070->put(NM(4043), Value(((way3_109134 == 1.0) && less(t_109137, Value(5.0), 1)))); t270070->put(NM(4045), Value((((way3_109134 == 1.0) && less(t_109137, add(t1_109136, Value(5.0)), 1)) && less(t_109137, add(t1_109136, Value(12.0)), 0)))); copyInto(t270070, (((way3_109134 == 1.0) && !got_109139) ? made(SHAPE(882), {TX(841)}) : Value(0.0))); Value{t270070}; }), (((way3_109134 == 2.0) && !got_109139) ? listed({Value(function(w20296, "", 1, {P15_109133, c2_109132}, 2))}) : Value(array()))});
}
// function 169693
Value w20319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109197 = c[0]; 
const Value t270206 = c2_109197; needObject(t270206); Value P15_109198 = get(t270206, NM(794), SITE(178566)); Value G17_109199 = get(t270206, NM(452), SITE(178567)); Value r_109200 = get(get(G17_109199, NM(387), SITE(178568)), NM(158), SITE(178569)); Value a2_109201 = add(get(P15_109198, NM(476), SITE(178570)), Value(0.5)); double v_109202 = 1.5; Value w_109203 = ({ const Value t270207[] = {TX(2956), get(P15_109198, NM(476), SITE(178571))}; construct(G.Way2_5384, t270207, uint32_t(2)); }); double stop2_109204 = ((num(get(P15_109198, NM(327), SITE(178572))) - num(r_109200)) - 0.05);

double hit3_109206 = 0.0;
while (((hit3_109206 < 6.0) && less(f20320(Value(hit3_109206), a2_109201, v_109202), Value(stop2_109204), 0))) {
(void)(hit3_109206 = (hit3_109206 + 0.01));
}
(void)({ const Value t270218 = ({ const Value t270216 = ({ const Value t270214 = ({ const Value t270212 = ({ const Value t270210 = ({ const Value t270208 = w_109203; ({ const Value t270209[] = {Value(1.0)}; invoke(t270208, NM(801), SITE(178573), t270209, uint32_t(1)); }); }); ({ const Value t270211[] = {TX(1259), Value(0.9)}; invoke(t270210, NM(1066), SITE(178574), t270211, uint32_t(2)); }); }); ({ const Value t270213[] = {Value(Jmin((stop2_109204 - 0.5), (num(get(P15_109198, NM(327), SITE(178575))) - 0.9))), Value(1.9), made(SHAPE(240), {Value(1.0)})}; invoke(t270212, NM(1062), SITE(178576), t270213, uint32_t(3)); }); }); ({ const Value t270215[] = {TX(212), Value(1.0)}; invoke(t270214, NM(1066), SITE(178577), t270215, uint32_t(2)); }); }); ({ const Value t270217[] = {get(P15_109198, NM(476), SITE(178578)), Value(1.0)}; invoke(t270216, NM(1062), SITE(178579), t270217, uint32_t(2)); }); }); invoke(t270218, NM(76), SITE(178580), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109203, NM(153), SITE(178581)), listed({listed({Value(0.5), TX(2956), TX(16898)})}), listed({listed({Value(0.0), TX(4444), Value(0.0), Value(0.4), Value(hit3_109206)}), listed({Value(hit3_109206), TX(4484), Value(0.0), Value(1.0)})}), Value(function(w20321, "at", 1, {Value(stop2_109204), P15_109198, w_109203, r_109200, G17_109199, a2_109201, c2_109197, Value(v_109202)}, 0))});
}
// say 170133
Value w20433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109476 = c[0]; Value t270913 = c[1]; if (t270913.undef()) t270913 = Value(object()); const Value t270914 = t270913; needObject(t270914); Value t270915 = get(t270914, NM(446), SITE(179158)); if (t270915.undef()) t270915 = TX(2956); Value room8_109477 = t270915; Value t270916 = get(t270914, NM(790), SITE(179159)); if (t270916.undef()) t270916 = Value(1.0); Value gain2_109478 = t270916; Value t270917 = get(t270914, NM(896), SITE(179160)); if (t270917.undef()) t270917 = Value(0.0); Value pan3_109479 = t270917; Value t270918 = get(t270914, NM(1422), SITE(179161)); if (t270918.undef()) t270918 = Value(0.0); Value behind6_109480 = t270918; Value as_109481 = get(t270914, NM(2244), SITE(179162)); Value t270919 = get(t270914, NM(1001), SITE(179163)); if (t270919.undef()) t270919 = Value(0.0); Value wait_109482 = t270919; 
Value x_109483 = get(self, NM(2070), SITE(179164)); Value k_109484 = ({ const Value t270920 = self; ({ const Value t270921[] = {id_109476, as_109481}; invoke(t270920, NM(4087), SITE(179165), t270921, uint32_t(2)); }); }); Value g_109485 = ({ const Value t270922 = self; invoke(t270922, NM(790), SITE(179166), nullptr, uint32_t(0)); });
(void)({ const Value t270923 = null; set(self, NM(1678), t270923, SITE(179167)); t270923; });
if (truthy(({ const Value t270941 = ({ const Value t270929 = ({ const Value t270928 = ({ const Value t270927 = ({ const Value t270924 = x_109483; !truthy(t270924) ? t270924 : g_109485; }); !truthy(t270927) ? t270927 : Value(!truthy(({ const Value t270925 = self; ({ const Value t270926[] = {k_109484}; invoke(t270925, NM(58), SITE(179168), t270926, uint32_t(1)); }); }))); }); !truthy(t270928) ? t270928 : get(self, NM(2766), SITE(179169)); }); !truthy(t270929) ? t270929 : Value(!truthy(get(self, NM(16), SITE(179170)))); }); truthy(t270941) ? t270941 : ({ const Value t270940 = ({ const Value t270937 = ({ const Value t270934 = ({ const Value t270933 = ({ Value t270931; t270931 = element(({ const Value t270932 = get(self, NM(16), SITE(179171)); if (t270932.none()) goto L270930; get(t270932, NM(3687), SITE(179172)); }), k_109484); L270930: t270931; }); !truthy(t270933) ? t270933 : x_109483; }); !truthy(t270934) ? t270934 : g_109485; }); !truthy(t270937) ? t270937 : Value(!truthy(({ const Value t270935 = self; ({ const Value t270936[] = {k_109484}; invoke(t270935, NM(58), SITE(179173), t270936, uint32_t(1)); }); }))); }); !truthy(t270940) ? t270940 : Value(({ Value t270939 = get(self, NM(1595), SITE(179174)); less(t270939, ({ const Value t270938 = global(NM(541), SITE(179175)); invoke(t270938, NM(577), SITE(179176), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at15_109486 = ({ Value t270943 = ({ const Value t270942 = global(NM(541), SITE(179177)); invoke(t270942, NM(577), SITE(179178), nullptr, uint32_t(0)); }); add(t270943, Value((num(wait_109482) * 1000.0))); });
(void)({ const Value t270944 = made(SHAPE(2730), {id_109476, made(SHAPE(2731), {room8_109477, gain2_109478, pan3_109479, behind6_109480, as_109481}), at15_109486, add(at15_109486, Value(2000.0))}); set(self, NM(1678), t270944, SITE(179179)); t270944; });
Value p_109487 = ({ Value t270946; t270946 = element(element(({ const Value t270947 = get(self, NM(16), SITE(179180)); if (t270947.none()) goto L270945; get(t270947, NM(3687), SITE(179181)); }), k_109484), 5.0); L270945: t270946; });
if ((!looseEqual(p_109487, null) && !truthy(element(get(self, NM(1067), SITE(179182)), p_109487)))) {
(void)({ const Value t270948 = self; ({ const Value t270949[] = {x_109483, listed({element(get(get(self, NM(16), SITE(179183)), NM(696), SITE(179184)), p_109487)})}; invoke(t270948, NM(738), SITE(179185), t270949, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_109483) || !equal(get(x_109483, NM(550), SITE(179186)), TX(14137))) || !truthy(g_109485)) || !less(gain2_109478, Value(0.0), 1)) || !truthy(({ const Value t270950 = self; ({ const Value t270951[] = {k_109484}; invoke(t270950, NM(58), SITE(179187), t270951, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t270953 = listOf(element(get(get(self, NM(16), SITE(179188)), NM(3687), SITE(179189)), k_109484)); Value at15_109488 = element(t270953, 0.0); Value len2_109489 = element(t270953, 1.0); Value t270954 = element(t270953, 5.0); if (t270954.undef()) t270954 = Value(0.0); Value part2_109490 = t270954; Value P15_109491 = element(get(self, NM(4086), SITE(179190)), part2_109490); Value b_109492 = ({ const Value t270955 = x_109483; ({ const Value t270956[] = {get(P15_109491, NM(4086), SITE(179191)), at15_109488, len2_109489}; invoke(t270955, NM(3303), SITE(179192), t270956, uint32_t(3)); }); });
if (!truthy(b_109492)) {
return Value(0.0);
}
Value who3_109493 = ({ const Value t270957 = element(element(get(get(self, NM(16), SITE(179193)), NM(3687), SITE(179194)), k_109484), 6.0); truthy(t270957) ? t270957 : element(id_109476, 0.0); });
(void)({ const Value t270958 = self; ({ const Value t270959[] = {who3_109493}; invoke(t270958, NM(2446), SITE(179195), t270959, uint32_t(1)); }); });
Value s2_109494 = ({ const Value t270960 = x_109483; invoke(t270960, NM(3758), SITE(179196), nullptr, uint32_t(0)); }); Value v_109495 = ({ const Value t270961 = x_109483; invoke(t270961, NM(3753), SITE(179197), nullptr, uint32_t(0)); });
(void)({ const Value t270962 = b_109492; set(s2_109494, NM(1695), t270962, SITE(179198)); t270962; });
(void)({ Value t270967 = get(v_109495, NM(790), SITE(179199)); ({ const double t270966 = ({ Value t270965 = ({ const Value t270963[] = {gain2_109478, Value(0.0), Value(2.0)}; call(G.lim7_5641, undefined, t270963, uint32_t(3)); }); (num(t270965) * (1.0 - (0.35 * num(({ const Value t270964[] = {behind6_109480, Value(0.0), Value(1.0)}; call(G.lim7_5641, undefined, t270964, uint32_t(3)); }))))); }); set(t270967, NM(527), Value(t270966), SITE(179200)); t270966; }); });
Value e_109496 = s2_109494;
if (less(behind6_109480, Value(0.0), 1)) {
{
Value l_109499 = ({ const Value t270968 = x_109483; invoke(t270968, NM(3754), SITE(179201), nullptr, uint32_t(0)); });
(void)({ const Value t270969 = TX(14135); set(l_109499, NM(120), t270969, SITE(179202)); t270969; });
(void)({ Value t270972 = get(l_109499, NM(3755), SITE(179203)); ({ const double t270971 = ((7000.0 * (1.0 - num(({ const Value t270970[] = {behind6_109480, Value(0.0), Value(1.0)}; call(G.lim7_5641, undefined, t270970, uint32_t(3)); })))) + 1300.0); set(t270972, NM(527), Value(t270971), SITE(179204)); t270971; }); });
(void)({ const Value t270973 = s2_109494; ({ const Value t270974[] = {l_109499}; invoke(t270973, NM(3745), SITE(179205), t270974, uint32_t(1)); }); });
(void)(e_109496 = l_109499);
}
}
for (Walk t270975(listed({listed({TX(16931), Value(220.0), element(({ const Value t270977[] = {room8_109477}; call(G.tone2_5647, undefined, t270977, uint32_t(1)); }), 0.0)}), listed({TX(16932), Value(2600.0), element(({ const Value t270978[] = {room8_109477}; call(G.tone2_5647, undefined, t270978, uint32_t(1)); }), 1.0)})})); t270975.next();) { const Value t270976 = listOf(t270975.now()); Value type_109500 = element(t270976, 0.0); Value f3_109501 = element(t270976, 1.0); Value db5_109502 = element(t270976, 2.0);
if (truthy(get(x_109483, NM(3754), SITE(179206)))) {
{
Value l_109503 = ({ const Value t270979 = x_109483; invoke(t270979, NM(3754), SITE(179207), nullptr, uint32_t(0)); });
(void)({ const Value t270980 = type_109500; set(l_109503, NM(120), t270980, SITE(179208)); t270980; });
(void)({ const Value t270981 = f3_109501; set(get(l_109503, NM(3755), SITE(179209)), NM(527), t270981, SITE(179210)); t270981; });
if (truthy(get(l_109503, NM(790), SITE(179211)))) {
{
(void)({ const Value t270982 = db5_109502; set(get(l_109503, NM(790), SITE(179212)), NM(527), t270982, SITE(179213)); t270982; });
if (equal(type_109500, TX(16932))) {
(void)({ const Value t270983 = self; ({ const Value t270984[] = {get(l_109503, NM(790), SITE(179214)), db5_109502, add(get(x_109483, NM(3735), SITE(179215)), Value(Jmax(0.0, num(wait_109482)))), len2_109489}; invoke(t270983, NM(391), SITE(179216), t270984, uint32_t(4)); }); });
}
}
}
(void)({ const Value t270985 = e_109496; ({ const Value t270986[] = {l_109503}; invoke(t270985, NM(3745), SITE(179217), t270986, uint32_t(1)); }); });
(void)(e_109496 = l_109503);
}
}
}
(void)({ const Value t270987 = e_109496; ({ const Value t270988[] = {v_109495}; invoke(t270987, NM(3745), SITE(179218), t270988, uint32_t(1)); }); });
Value to2_109497 = ({ const Value t270989 = self; ({ const Value t270990[] = {room8_109477}; invoke(t270989, NM(446), SITE(179219), t270990, uint32_t(1)); }); });
if (truthy(get(x_109483, NM(3763), SITE(179220)))) {
{
Value p_109504 = ({ const Value t270991 = x_109483; invoke(t270991, NM(3763), SITE(179221), nullptr, uint32_t(0)); });
(void)({ Value t270994 = get(p_109504, NM(896), SITE(179222)); ({ const double t270993 = (num(({ const Value t270992[] = {pan3_109479, Value((-1.0)), Value(1.0)}; call(G.lim7_5641, undefined, t270992, uint32_t(3)); })) * 0.7); set(t270994, NM(527), Value(t270993), SITE(179223)); t270993; }); });
(void)({ const Value t270995 = v_109495; ({ const Value t270996[] = {p_109504}; invoke(t270995, NM(3745), SITE(179224), t270996, uint32_t(1)); }); });
(void)({ const Value t270997 = p_109504; ({ const Value t270998[] = {get(self, NM(750), SITE(179225))}; invoke(t270997, NM(3745), SITE(179226), t270998, uint32_t(1)); }); });
}
} else {
(void)({ const Value t270999 = v_109495; ({ const Value t271000[] = {get(self, NM(750), SITE(179227))}; invoke(t270999, NM(3745), SITE(179228), t271000, uint32_t(1)); }); });
}
(void)({ const Value t271001 = v_109495; ({ const Value t271002[] = {to2_109497}; invoke(t271001, NM(3745), SITE(179229), t271002, uint32_t(1)); }); });
Value q2_109498 = made(SHAPE(2732), {s2_109494, v_109495});
(void)({ const Value t271003 = get(self, NM(132), SITE(179230)); ({ const Value t271004[] = {who3_109493, q2_109498}; invoke(t271003, NM(200), SITE(179231), t271004, uint32_t(2)); }); });
(void)({ const Value t271005 = Value(function(w20434, "", 0, {who3_109493, q2_109498, v_109495, self}, 2)); set(s2_109494, NM(3765), t271005, SITE(179232)); t271005; });
(void)({ const Value t271006 = s2_109494; ({ const Value t271007[] = {(less(wait_109482, Value(0.0), 1) ? add(get(x_109483, NM(3735), SITE(179233)), wait_109482) : Value(0.0))}; invoke(t271006, NM(1074), SITE(179234), t271007, uint32_t(1)); }); });
return len2_109489;
}
 catch (Thrown& t270952) { (void)t270952; Value e_109505 = t270952.v;
(void)({ const Value t271008 = global(NM(2352), SITE(179235)); ({ const Value t271009[] = {TX(14255), id_109476, e_109505}; invoke(t271008, NM(32), SITE(179236), t271009, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 170456
Value w20467(const Call& c) { (void)c;      
return null;
}
// tick 170595
Value w20482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t271447 = c[0]; if (t271447.undef()) t271447 = Value(array()); Value alive2_109642 = t271447; 
Value c2_109643 = get(self, NM(2070), SITE(179636));
if (!truthy(c2_109643)) {
{
(void)({ const Value t271448 = get(self, NM(1396), SITE(179637)); invoke(t271448, NM(199), SITE(179638), nullptr, uint32_t(0)); });
(void)({ const Value t271449 = Value(object()); set(self, NM(1482), t271449, SITE(179639)); t271449; });
return undefined;
}
}
if (equal(({ Value t271451; t271451 = ({ const Value t271452 = get(self, NM(2071), SITE(179640)); if (t271452.none()) goto L271450; get(t271452, NM(3744), SITE(179641)); }); L271450: t271451; }), c2_109643)) {
(void)({ const Value t271453 = get(get(self, NM(2071), SITE(179642)), NM(790), SITE(179643)); ({ const Value t271454[] = {Value(({ Value t271455 = get(self, NM(790), SITE(179644)); (num(t271455) * num(get(self, NM(3829), SITE(179645)))); })), get(c2_109643, NM(3735), SITE(179646)), Value((less(get(self, NM(3829), SITE(179647)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t271453, NM(3737), SITE(179648), t271454, uint32_t(3)); }); });
}
(void)({ const Value t271456 = get(c2_109643, NM(3735), SITE(179649)); set(self, NM(969), t271456, SITE(179650)); t271456; });
if (truthy(({ const Value t271457 = get(get(self, NM(1396), SITE(179651)), NM(198), SITE(179652)); !truthy(t271457) ? t271457 : Value(!truthy(get(self, NM(2155), SITE(179653)))); }))) {
(void)({ const Value t271459 = ({ const Value t271458[] = {Value(function(w20483, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2407), SITE(179654)), undefined, t271458, uint32_t(2)); }); set(self, NM(2155), t271459, SITE(179655)); t271459; });
}
for (Walk t271460(({ Arr* t271461 = array(1); spread(t271461, get(self, NM(1396), SITE(179656))); Value{t271461}; })); t271460.next();) { Value v_109644 = t271460.now();
{
if (truthy(get(v_109644, NM(1070), SITE(179657)))) {
{
(void)({ const Value t271462 = get(self, NM(1396), SITE(179658)); ({ const Value t271463[] = {v_109644}; invoke(t271462, NM(528), SITE(179659), t271463, uint32_t(1)); }); });
continue;
}
}
Value own9_109645 = get(get(v_109644, NM(143), SITE(179660)), NM(1098), SITE(179661)); Value a2_109646 = get(c2_109643, NM(3735), SITE(179662));
if (truthy(({ const Value t271466 = own9_109645; !truthy(t271466) ? t271466 : Value(!truthy(({ const Value t271464 = alive2_109642; ({ const Value t271465[] = {own9_109645}; invoke(t271464, NM(306), SITE(179663), t271465, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t271468 = ({ const Value t271467 = get(own9_109645, NM(4096), SITE(179664)); truthy(t271467) ? t271467 : get(v_109644, NM(76), SITE(179665)); }); truthy(t271468) ? t271468 : Value(less(get(v_109644, NM(131), SITE(179666)), a2_109646, 1)); }))) {
(void)({ const Value t271469 = self; ({ const Value t271470[] = {v_109644, Value((truthy(get(own9_109645, NM(4096), SITE(179667))) ? 0.05 : 0.12))}; invoke(t271469, NM(1057), SITE(179668), t271470, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t271471 = get(v_109644, NM(131), SITE(179669)); less(t271471, add(a2_109646, Value(0.02)), 1); }) && ({ double t271474 = std::fabs(num(({ const Value t271472 = self; ({ const Value t271473[] = {v_109644}; invoke(t271472, NM(1228), SITE(179670), t271473, uint32_t(1)); }); }))); (t271474 > G.LATE5_5657); }))) {
{
(void)({ const Value t271475 = null; set(get(v_109644, NM(993), SITE(179671)), NM(3765), t271475, SITE(179672)); t271475; });
{ try {
(void)({ const Value t271477 = get(v_109644, NM(993), SITE(179673)); invoke(t271477, NM(1085), SITE(179674), nullptr, uint32_t(0)); });
(void)({ const Value t271478 = get(v_109644, NM(266), SITE(179675)); invoke(t271478, NM(3672), SITE(179676), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271476) { (void)t271476; 
} }
(void)({ const Value t271479 = self; ({ const Value t271480[] = {c2_109643, v_109644}; invoke(t271479, NM(1224), SITE(179677), t271480, uint32_t(2)); }); });
}
}
if (truthy(get(v_109644, NM(76), SITE(179678)))) {
{
double e_109647 = ({ double t271485 = ({ Value t271484 = ({ const Value t271481 = v_109644; invoke(t271481, NM(76), SITE(179679), nullptr, uint32_t(0)); }); (num(t271484) - num(({ const Value t271483 = ({ const Value t271482 = get(c2_109643, NM(4094), SITE(179680)); truthy(t271482) ? t271482 : get(c2_109643, NM(4095), SITE(179681)); }); truthy(t271483) ? t271483 : Value(0.0); }))); }); (t271485 - (num(get(v_109644, NM(572), SITE(179682))) / 2.0)); });
if ((e_109647 < 0.05)) {
{
Value s2_109648 = add(a2_109646, Value(Jmax(0.0, e_109647)));
(void)({ const Value t271486 = get(get(v_109644, NM(266), SITE(179683)), NM(790), SITE(179684)); ({ const Value t271487[] = {a2_109646}; invoke(t271486, NM(3736), SITE(179685), t271487, uint32_t(1)); }); });
(void)({ const Value t271488 = get(get(v_109644, NM(266), SITE(179686)), NM(790), SITE(179687)); ({ const Value t271489[] = {get(v_109644, NM(504), SITE(179688)), a2_109646}; invoke(t271488, NM(3760), SITE(179689), t271489, uint32_t(2)); }); });
(void)({ const Value t271490 = get(get(v_109644, NM(266), SITE(179690)), NM(790), SITE(179691)); ({ const Value t271491[] = {get(v_109644, NM(504), SITE(179692)), s2_109648}; invoke(t271490, NM(3760), SITE(179693), t271491, uint32_t(2)); }); });
(void)({ const Value t271492 = get(get(v_109644, NM(266), SITE(179694)), NM(790), SITE(179695)); ({ const Value t271493[] = {Value(0.0), add(s2_109648, get(v_109644, NM(572), SITE(179696)))}; invoke(t271492, NM(3761), SITE(179697), t271493, uint32_t(2)); }); });
{ try {
(void)({ const Value t271495 = get(v_109644, NM(993), SITE(179698)); ({ const Value t271496[] = {add(add(s2_109648, get(v_109644, NM(572), SITE(179699))), Value(0.02))}; invoke(t271495, NM(1085), SITE(179700), t271496, uint32_t(1)); }); });
}
 catch (Thrown& t271494) { (void)t271494; 
} }
(void)({ const Value t271497 = get(self, NM(1396), SITE(179701)); ({ const Value t271498[] = {v_109644}; invoke(t271497, NM(528), SITE(179702), t271498, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 170807
Value w20507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109703 = c[0]; 
return ({ const Value t271752 = p_109703; ({ const Value t271753[] = {add(get(get(self, NM(474), SITE(179970)), NM(476), SITE(179971)), Value(0.4)), Value(1.5), Value(function(w20508, "", 1, {}, 2))}; invoke(t271752, NM(458), SITE(179972), t271753, uint32_t(3)); }); });
}
// step 170821
Value w20509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109706 = c[0]; 
if (truthy(({ const bool t271759 = !truthy(get(self, NM(446), SITE(179975))); t271759 ? Value(t271759) : ({ const Value t271758 = get(self, NM(446), SITE(179976)); !truthy(t271758) ? t271758 : Value(!truthy(get(self, NM(474), SITE(179977)))); }); }))) {
return undefined;
}
(void)(dt_109706 = Value(Jmin(0.1, num(dt_109706))));
(void)({ const Value t271760 = self; const Value t271762 = get(t271760, NM(153), SITE(179978)); const Value t271763 = add(t271762, dt_109706); set(t271760, NM(153), t271763, SITE(179979)); t271763; });
Value c2_109707 = get(self, NM(1380), SITE(179980)); Value g_109708 = (truthy(({ Value t271779; t271779 = ({ const Value t271780 = get(self, NM(362), SITE(179994)); if (t271780.none()) goto L271778; get(t271780, NM(348), SITE(179995)); }); L271778: t271779; })) ? ({ const Value t271764 = self; ({ const Value t271765[] = {get(self, NM(348), SITE(179981))}; invoke(t271764, NM(298), SITE(179982), t271765, uint32_t(1)); }); }) : ({ const Value t271777 = ({ const Value t271774 = get(self, NM(534), SITE(179983)); truthy(t271774) ? t271774 : (truthy(({ const Value t271773 = ({ Value t271771; t271771 = ({ const Value t271772 = get(self, NM(2190), SITE(179989)); if (t271772.none()) goto L271770; get(t271772, NM(348), SITE(179990)); }); L271770: t271771; }); !truthy(t271773) ? t271773 : Value(equal(get(self, NM(2435), SITE(179991)), Value(2.0))); })) ? ({ const Value t271766 = self; ({ const Value t271767[] = {({ const Value t271768 = get(self, NM(2190), SITE(179984)); ({ const Value t271769[] = {get(get(self, NM(2190), SITE(179985)), NM(153), SITE(179986))}; invoke(t271768, NM(348), SITE(179987), t271769, uint32_t(1)); }); })}; invoke(t271766, NM(298), SITE(179988), t271767, uint32_t(1)); }); }) : null); }); truthy(t271777) ? t271777 : made(SHAPE(2737), {Value(1.0), Value(({ const double t271775 = (num(get(c2_109707, NM(4), SITE(179992))) / 2.0); truthy(t271775) ? t271775 : 0.0; })), Value(({ const double t271776 = (num(get(c2_109707, NM(203), SITE(179993))) / 2.0); truthy(t271776) ? t271776 : 0.0; }))}); })); double u_109709 = (1.0 - std::exp(((-num(dt_109706)) * 7.0)));
(void)({ const Value t271781 = c2_109707; const Value t271783 = get(t271781, NM(139), SITE(179996)); const Value t271784 = add(t271783, Value((({ Value t271785 = get(g_109708, NM(139), SITE(179997)); (num(t271785) - num(get(c2_109707, NM(139), SITE(179998)))); }) * u_109709))); set(t271781, NM(139), t271784, SITE(179999)); t271784; });
(void)({ const Value t271786 = c2_109707; const Value t271788 = get(t271786, NM(7), SITE(180000)); const Value t271789 = add(t271788, Value((({ Value t271790 = get(g_109708, NM(7), SITE(180001)); (num(t271790) - num(get(c2_109707, NM(7), SITE(180002)))); }) * u_109709))); set(t271786, NM(7), t271789, SITE(180003)); t271789; });
(void)({ const Value t271791 = c2_109707; const Value t271793 = get(t271791, NM(8), SITE(180004)); const Value t271794 = add(t271793, Value((({ Value t271795 = get(g_109708, NM(8), SITE(180005)); (num(t271795) - num(get(c2_109707, NM(8), SITE(180006)))); }) * u_109709))); set(t271791, NM(8), t271794, SITE(180007)); t271794; });
if ((std::fabs(({ Value t271796 = get(c2_109707, NM(139), SITE(180008)); (num(t271796) - num(get(g_109708, NM(139), SITE(180009)))); })) < 0.004)) {
(void)({ const Value t271797 = global(NM(51), SITE(180010)); ({ const Value t271798[] = {c2_109707, made(SHAPE(2743), {get(g_109708, NM(139), SITE(180011)), get(g_109708, NM(7), SITE(180012)), get(g_109708, NM(8), SITE(180013)), Value(true)})}; invoke(t271797, NM(454), SITE(180014), t271798, uint32_t(2)); }); });
} else {
(void)({ const bool t271799 = false; set(c2_109707, NM(553), Value(t271799), SITE(180015)); t271799; });
}
if (truthy(({ const Value t271804 = get(self, NM(534), SITE(180016)); !truthy(t271804) ? t271804 : Value((({ const Value t271800 = get(self, NM(534), SITE(180017)); const Value t271802 = get(t271800, NM(78), SITE(180018)); const double t271803 = (num(t271802) - num(dt_109706)); set(t271800, NM(78), Value(t271803), SITE(180019)); t271803; }) < 0.0)); }))) {
(void)({ const Value t271805 = self; invoke(t271805, NM(653), SITE(180020), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271811 = get(self, NM(2117), SITE(180021)); !truthy(t271811) ? t271811 : Value(({ Value t271810 = ({ const Value t271806 = get(self, NM(2117), SITE(180022)); const Value t271808 = get(t271806, NM(153), SITE(180023)); const Value t271809 = add(t271808, dt_109706); set(t271806, NM(153), t271809, SITE(180024)); t271809; }); less(t271810, get(get(self, NM(2117), SITE(180025)), NM(78), SITE(180026)), 1); })); }))) {
(void)({ const Value t271812 = null; set(self, NM(2117), t271812, SITE(180027)); t271812; });
}
Value fire4_109710 = Value(function(w20510, "fire4", 3, {self}, 2)); Value r_109711 = get(self, NM(362), SITE(180028));
(void)({ const Value t271813 = self; ({ const Value t271814[] = {dt_109706}; invoke(t271813, NM(2047), SITE(180029), t271814, uint32_t(1)); }); });
if (truthy(r_109711)) {
{
Value a2_109718 = get(r_109711, NM(569), SITE(180030));
(void)({ const Value t271815 = r_109711; const Value t271817 = get(t271815, NM(569), SITE(180031)); const Value t271818 = add(t271817, dt_109706); set(t271815, NM(569), t271818, SITE(180032)); t271818; });
if (truthy(({ const Value t271823 = ({ Value t271820; t271820 = ({ const Value t271821 = get(r_109711, NM(2266), SITE(180033)); if (t271821.none()) goto L271819; ({ const Value t271822[] = {Value(function(w20511, "", 1, {a2_109718, r_109711}, 2))}; invoke(t271821, NM(56), SITE(180034), t271822, uint32_t(1)); }); }); L271819: t271820; }); !truthy(t271823) ? t271823 : get(self, NM(474), SITE(180035)); }))) {
(void)({ const Value t271824 = global(NM(51), SITE(180036)); ({ const Value t271825[] = {c2_109707, ({ const Value t271826 = self; ({ const Value t271827[] = {get(self, NM(348), SITE(180037))}; invoke(t271826, NM(298), SITE(180038), t271827, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t271824, NM(454), SITE(180039), t271825, uint32_t(3)); }); });
}
(void)({ const Value t271828[] = {r_109711, (equal(a2_109718, get(r_109711, NM(131), SITE(180040))) ? Value((num(a2_109718) - 0.01)) : a2_109718), get(r_109711, NM(569), SITE(180041))}; call(fire4_109710, undefined, t271828, uint32_t(3)); });
if (truthy(({ const Value t271831 = ({ const Value t271829 = get(r_109711, NM(1074), SITE(180042)); !truthy(t271829) ? t271829 : Value(less(a2_109718, Value((num(element(get(r_109711, NM(1074), SITE(180043)), 0.0)) - 0.6)), 0)); }); !truthy(t271831) ? t271831 : Value(({ Value t271830 = get(r_109711, NM(569), SITE(180044)); less(t271830, Value((num(element(get(r_109711, NM(1074), SITE(180045)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t271833; t271833 = ({ const Value t271834 = get(r_109711, NM(143), SITE(180046)); const Value t271835 = get(t271834, NM(1917), SITE(180047)); if (t271835.none()) goto L271832; ({ const Value t271836[] = {Value(true)}; call(t271835, t271834, t271836, uint32_t(1)); }); }); L271832: t271833; });
}
if (({ Value t271837 = get(r_109711, NM(569), SITE(180048)); less(t271837, get(r_109711, NM(534), SITE(180049)), 3); })) {
(void)({ const Value t271838 = self; invoke(t271838, NM(533), SITE(180050), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2190), SITE(180051)))) {
{
Value s3_109720 = get(self, NM(2190), SITE(180052)); Value a2_109721 = get(s3_109720, NM(153), SITE(180053));
(void)({ const Value t271839 = s3_109720; const Value t271841 = get(t271839, NM(153), SITE(180054)); const Value t271842 = add(t271841, dt_109706); set(t271839, NM(153), t271842, SITE(180055)); t271842; });
(void)({ const Value t271843[] = {s3_109720, a2_109721, get(s3_109720, NM(153), SITE(180056))}; call(fire4_109710, undefined, t271843, uint32_t(3)); });
if (({ Value t271844 = get(s3_109720, NM(153), SITE(180057)); less(t271844, get(s3_109720, NM(59), SITE(180058)), 3); })) {
{
(void)({ const Value t271845 = null; set(self, NM(2190), t271845, SITE(180059)); t271845; });
(void)({ const Value t271846 = get(self, NM(153), SITE(180060)); set(self, NM(3699), t271846, SITE(180061)); t271846; });
}
}
return undefined;
}
}
Value n3_109712 = ({ Value t271848; t271848 = ({ const Value t271849 = get(self, NM(3164), SITE(180062)); if (t271849.none()) goto L271847; element(t271849, 0.0); }); L271847: t271848; });
if (truthy(({ const Value t271855 = ({ const Value t271854 = ({ const Value t271853 = n3_109712; !truthy(t271853) ? t271853 : Value(({ double t271852 = ({ Value t271851 = get(self, NM(153), SITE(180063)); (num(t271851) - num(({ const Value t271850 = get(self, NM(2181), SITE(180064)); truthy(t271850) ? t271850 : Value(0.0); }))); }); less(Value(t271852), get(n3_109712, NM(54), SITE(180065)), 1); })); }); !truthy(t271854) ? t271854 : Value(!truthy(get(self, NM(534), SITE(180066)))); }); !truthy(t271855) ? t271855 : Value(!truthy(get(self, NM(2117), SITE(180067)))); }))) {
{
(void)({ const Value t271856 = get(self, NM(3164), SITE(180068)); invoke(t271856, NM(272), SITE(180069), nullptr, uint32_t(0)); });
(void)({ const Value t271860 = ({ Obj* t271857 = object(2); copyInto(t271857, ({ const Value t271858[] = {get(n3_109712, NM(50), SITE(180070)), ({ const Value t271859 = self; invoke(t271859, NM(2070), SITE(180071), nullptr, uint32_t(0)); })}; call(G.story2_5639, undefined, t271858, uint32_t(2)); })); t271857->put(NM(153), Value(0.0)); Value{t271857}; }); set(self, NM(2190), t271860, SITE(180072)); t271860; });
if (truthy(get(get(self, NM(2190), SITE(180073)), NM(1057), SITE(180074)))) {
{
(void)({ Value t271863 = get(self, NM(2694), SITE(180077)); ({ const Value t271862 = add(({ const Value t271861 = get(get(self, NM(2694), SITE(180075)), NM(4098), SITE(180076)); truthy(t271861) ? t271861 : Value(0.0); }), Value(1.0)); set(t271863, NM(4098), t271862, SITE(180078)); t271862; }); });
({ const Value t271864 = get(self, NM(621), SITE(180079)); const Value t271866 = get(t271864, NM(1898), SITE(180080)); const double t271867 = (num(t271866) + 1.0); set(t271864, NM(1898), Value(t271867), SITE(180081)); t271867; });
(void)({ const Value t271868 = null; set(get(self, NM(3959), SITE(180082)), NM(138), t271868, SITE(180083)); t271868; });
(void)({ const Value t271869 = self; invoke(t271869, NM(35), SITE(180084), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_109713 = get(self, NM(200), SITE(180085));
if (truthy(({ const Value t271872 = ({ const Value t271871 = ({ const Value t271870 = s2_109713; !truthy(t271870) ? t271870 : Value(equal(get(self, NM(446), SITE(180086)), TX(2956))); }); !truthy(t271871) ? t271871 : Value(!truthy(get(self, NM(2190), SITE(180087)))); }); !truthy(t271872) ? t271872 : Value(!truthy(get(self, NM(534), SITE(180088)))); }))) {
{
Value on13_109722 = ({ const Value t271873[] = {get(self, NM(153), SITE(180089)), s2_109713}; call(G.pumping_5356, undefined, t271873, uint32_t(2)); });
if (truthy(({ const Value t271875 = ({ const Value t271874 = on13_109722; !truthy(t271874) ? t271874 : Value(!truthy(get(self, NM(1025), SITE(180090)))); }); !truthy(t271875) ? t271875 : Value(!truthy(get(self, NM(4097), SITE(180091)))); }))) {
{
(void)({ const Value t271876 = get(self, NM(153), SITE(180092)); set(self, NM(2835), t271876, SITE(180093)); t271876; });
(void)({ const double t271877 = 1.0; set(self, NM(4097), Value(t271877), SITE(180094)); t271877; });
if (!truthy(get(self, NM(2117), SITE(180095)))) {
{
Value l_109723 = ({ Value t271880 = ({ const Value t271879 = get(self, NM(2694), SITE(180098)); Value t271878 = get(t271879, NM(2117), SITE(180096)); if (!truthy(t271878)) { t271878 = Value(object()); set(t271879, NM(2117), t271878, SITE(180097)); } t271878; }); f6219(t271880, TX(2956), TX(1282), get(get(self, NM(188), SITE(180099)), NM(146), SITE(180100)), undefined); });
if (truthy(l_109723)) {
(void)({ const Value t271881 = self; ({ const Value t271882[] = {TX(2956), l_109723, Value(0.9)}; invoke(t271881, NM(4064), SITE(180101), t271882, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t271883 = on13_109722; set(self, NM(1025), t271883, SITE(180102)); t271883; });
}
}
return undefined;
}
// function 171129
Value w20562(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109877 = c[0]; 
for (Walk t272557(get(G17_109825, NM(1761), SITE(180750))); t272557.next();) { Value m3_109878 = t272557.now();
(void)({ const Value t272558 = p2_109877; ({ const Value t272559[] = {m3_109878, Value(0.0), Value(function(w20563, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272558, NM(458), SITE(180751), t272559, uint32_t(3)); }); });
}
return undefined;
}
// back 171644
Value w20664(const Call& c) { (void)c;     Value p_110150 = c[0]; Value P15_110151 = c[1]; 
return ({ const Value t273247 = p_110150; ({ const Value t273248[] = {add(get(P15_110151, NM(158), SITE(181435)), Value(0.15)), Value(0.02), Value(function(w20665, "", 1, {}, 2))}; invoke(t273247, NM(458), SITE(181436), t273248, uint32_t(3)); }); });
}
// hourOf2 172015
Value w20718(const Call& c) { (void)c;     Value e_110293 = c[0]; 
Value k_110294 = get(e_110293, NM(347), SITE(181602));
return (truthy(k_110294) ? Value(Jmod(num(({ Value t273481 = get(k_110294, NM(203), SITE(181603)); add(t273481, Value(({ Value t273480 = get(k_110294, NM(424), SITE(181604)); (num(t273480) * (truthy(get(e_110293, NM(1103), SITE(181608))) ? (Jmax(0.0, (num(get(e_110293, NM(15), SITE(181605))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_110293, NM(1993), SITE(181606)), SITE(181607))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// open 172150
Value w20743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_110342 = c[0]; Value done2_110343 = c[1]; 
Value F7_110344 = ({ Value t273642; t273642 = ({ const Value t273643 = G.FILMS4_5729; const Value t273644 = element(t273643, ({ Value t273646; t273646 = ({ const Value t273647 = f3_110342; if (t273647.none()) goto L273645; get(t273647, NM(50), SITE(181744)); }); L273645: t273646; })); if (t273644.none()) goto L273641; ({ const Value t273648[] = {get(f3_110342, NM(248), SITE(181745))}; call(t273644, t273643, t273648, uint32_t(1)); }); }); L273641: t273642; });
if ((!truthy(F7_110344) || !truthy(({ const Value t273653 = ({ Value t273650; t273650 = ({ const Value t273651 = get(self, NM(3636), SITE(181746)); const Value t273652 = get(t273651, NM(2435), SITE(181747)); if (t273652.none()) goto L273649; call(t273652, t273651, nullptr, uint32_t(0)); }); L273649: t273650; }); !t273653.none() ? t273653 : Value(2.0); })))) {
{
(void)({ Value t273655; t273655 = ({ const Value t273656 = done2_110343; if (t273656.none()) goto L273654; call(t273656, undefined, nullptr, uint32_t(0)); }); L273654: t273655; });
return Value(false);
}
}
(void)({ const Value t273657 = done2_110343; set(self, NM(1365), t273657, SITE(181748)); t273657; });
(void)({ Value t273659; t273659 = ({ const Value t273660 = get(self, NM(1048), SITE(181749)); if (t273660.none()) goto L273658; invoke(t273660, NM(4091), SITE(181750), nullptr, uint32_t(0)); }); L273658: t273659; });
(void)({ const Value t273662 = ({ const Value t273661 = get(F7_110344, NM(4077), SITE(181751)); invoke(t273661, NM(232), SITE(181752), nullptr, uint32_t(0)); }); set(self, NM(4077), t273662, SITE(181753)); t273662; });
(void)({ const Value t273665 = ({ const Value t273663 = get(self, NM(4077), SITE(181754)); ({ const Value t273664[] = {Value(function(w20744, "", 1, {self}, 2))}; invoke(t273663, NM(16), SITE(181755), t273664, uint32_t(1)); }); }); set(self, NM(1243), t273665, SITE(181756)); t273665; });
(void)({ const double t273666 = (-1.0); set(self, NM(2042), Value(t273666), SITE(181757)); t273666; });
(void)({ const Value t273667 = f3_110342; set(self, NM(202), t273667, SITE(181758)); t273667; });
(void)({ const bool t273668 = true; set(self, NM(132), Value(t273668), SITE(181759)); t273668; });
(void)({ Value t273672 = ({ const Value t273669 = get(self, NM(113), SITE(181761)); ({ const Value t273670[] = {TX(13555)}; invoke(t273669, NM(2437), SITE(181762), t273670, uint32_t(1)); }); }); ({ const Value t273671 = get(F7_110344, NM(82), SITE(181760)); set(t273672, NM(84), t273671, SITE(181763)); t273671; }); });
(void)({ const Value t273673 = get(self, NM(113), SITE(181764)); ({ const Value t273674[] = {TX(51), get(F7_110344, NM(82), SITE(181765))}; invoke(t273673, NM(81), SITE(181766), t273674, uint32_t(2)); }); });
(void)({ Value t273677 = get(self, NM(2166), SITE(181768)); ({ const Value t273676 = ({ const Value t273675 = get(F7_110344, NM(39), SITE(181767)); truthy(t273675) ? t273675 : TX(2); }); set(t273677, NM(84), t273676, SITE(181769)); t273676; }); });
(void)({ const Value t273678 = get(get(self, NM(350), SITE(181770)), NM(18), SITE(181771)); ({ const Value t273679[] = {TX(4687)}; invoke(t273678, NM(241), SITE(181772), t273679, uint32_t(1)); }); });
(void)({ const Value t273680 = get(self, NM(350), SITE(181773)); ({ const Value t273681[] = {get(self, NM(113), SITE(181774))}; invoke(t273680, NM(2415), SITE(181775), t273681, uint32_t(1)); }); });
(void)({ const Value t273684 = ({ const Value t273682 = get(self, NM(113), SITE(181776)); ({ const Value t273683[] = {TX(13970)}; invoke(t273682, NM(2437), SITE(181777), t273683, uint32_t(1)); }); }); ({ const Value t273685[] = {made(SHAPE(2777), {Value(true)})}; invoke(t273684, NM(3521), SITE(181778), t273685, uint32_t(1)); }); });
(void)({ const Value t273686 = self; invoke(t273686, NM(526), SITE(181779), nullptr, uint32_t(0)); });
return Value(true);
}
// function 172173
Value w20747(const Call& c) { (void)c;   const Value q2_110346 = c.fn->held_()[0];  Value c2_110348 = c[0]; 
return Value(({ Value t273699 = get(c2_110348, NM(141), SITE(181790)); equal(t273699, get(q2_110346, NM(141), SITE(181791))); }));
}
// function 172253
Value w20760(const Call& c) { (void)c;   Box* s2_110368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110368->v = Value(Jmod((num(s2_110368->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 173827
Value w20953(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const Value col_111293 = c.fn->held_()[2]; const Value line9_111294 = c.fn->held_()[3];  Value p2_111296 = c[0]; 
(void)({ const Value t276197 = p2_111296; ({ const Value t276198[] = {listed({listed({Value(((-w_111268) / 2.0)), Value((((-h4_111269) / 2.0) + 0.003))}), listed({Value((((-w_111268) / 2.0) + 0.004)), Value(((-h4_111269) / 2.0))}), listed({Value(((w_111268 / 2.0) - 0.003)), Value(((-h4_111269) / 2.0))}), listed({Value((w_111268 / 2.0)), Value((((-h4_111269) / 2.0) + 0.004))}), listed({Value((w_111268 / 2.0)), Value((h4_111269 / 2.0))}), listed({Value(((-w_111268) / 2.0)), Value((h4_111269 / 2.0))})}), col_111293, line9_111294, Value(0.001)}; invoke(t276197, NM(254), SITE(183647), t276198, uint32_t(4)); }); });
return undefined;
}
// function 174180
Value w21008(const Call& c) { (void)c;   const Value d_111462 = c.fn->held_()[0];  const Value t276561 = listOf(c[0]); Value k_111464 = element(t276561, 0.0); Value v_111465 = element(t276561, 1.0); 
return glue({({ const Value t276562 = d_111462; ({ const Value t276563[] = {k_111464}; invoke(t276562, NM(261), SITE(183926), t276563, uint32_t(1)); }); }), TX(231), (less(v_111465, Value(0.0), 1) ? TX(24) : TX(25)), TX(231), ({ const Value t276564 = d_111462; ({ const Value t276565[] = {Value(std::fabs(num(v_111465)))}; invoke(t276564, NM(1966), SITE(183927), t276565, uint32_t(1)); }); })});
}
// bake 174477
Value w21048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276950 = listOf(({ const Value t276948 = self; ({ const Value t276949[] = {Value(G.HIGH11_5849), Value(G.LOW15_5850)}; invoke(t276948, NM(2646), SITE(184212), t276949, uint32_t(2)); }); })); Value b_111590 = element(t276950, 0.0); Value l_111591 = element(t276950, 1.0); Value d_111592 = element(t276950, 2.0); Value k_111593 = get(self, NM(164), SITE(184213)); Value x_111594 = ({ const Value t276951 = b_111590; ({ const Value t276952[] = {TX(20)}; invoke(t276951, NM(43), SITE(184214), t276952, uint32_t(1)); }); }); Value p_111595 = ({ const Value t276953[] = {x_111594, k_111593}; construct(G.Pen7_5844, t276953, uint32_t(2)); }); const Value t276954 = listOf(G.PANE3_5851); Value a2_111596 = element(t276954, 0.0); Value y02_111597 = element(t276954, 1.0); Value w_111598 = element(t276954, 2.0); Value h4_111599 = element(t276954, 3.0); double f3_111600 = 0.026; double g_111601 = 0.018;
(void)({ const bool t276955 = true; set(p_111595, NM(980), Value(t276955), SITE(184215)); t276955; });
(void)({ const Value t276956 = self; ({ const Value t276957[] = {x_111594, b_111590, d_111592}; invoke(t276956, NM(367), SITE(184216), t276957, uint32_t(3)); }); });
(void)({ const Value t276958 = p_111595; ({ const Value t276959[] = {Value(0.0), get(self, NM(257), SITE(184217)), Value(function(w21049, "", 1, {a2_111596, Value(f3_111600), Value(g_111601), y02_111597, w_111598, h4_111599, self}, 2))}; invoke(t276958, NM(54), SITE(184218), t276959, uint32_t(3)); }); });
(void)({ const Value t276960 = x_111594; ({ const Value t276961[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276960, NM(568), SITE(184219), t276961, uint32_t(6)); }); });
(void)({ const Value t276962 = x_111594; ({ const Value t276963[] = {Value((num(a2_111596) * num(k_111593))), Value(({ Value t276964 = get(self, NM(257), SITE(184220)); (num(t276964) - (num(add(y02_111597, h4_111599)) * num(k_111593))); })), Value((num(w_111598) * num(k_111593))), Value((num(h4_111599) * num(k_111593)))}; invoke(t276962, NM(1835), SITE(184221), t276963, uint32_t(4)); }); });
Value y_111602 = ({ const Value t276965 = l_111591; ({ const Value t276966[] = {TX(20)}; invoke(t276965, NM(43), SITE(184222), t276966, uint32_t(1)); }); });
(void)({ const Value t276967 = TX(17449); set(y_111602, NM(27), t276967, SITE(184223)); t276967; });
(void)({ const Value t276968 = y_111602; ({ const Value t276969[] = {Value(0.0), Value(0.0), get(l_111591, NM(29), SITE(184224)), get(l_111591, NM(42), SITE(184225))}; invoke(t276968, NM(46), SITE(184226), t276969, uint32_t(4)); }); });
(void)({ const Value t276970 = TX(623); set(y_111602, NM(238), t276970, SITE(184227)); t276970; });
(void)({ double t276971 = (num(get(l_111591, NM(29), SITE(184228))) * 0.66); double t276972 = (num(get(l_111591, NM(42), SITE(184229))) * 0.1); double t276973 = (num(get(l_111591, NM(29), SITE(184230))) * 0.72); double t276974 = (num(get(l_111591, NM(42), SITE(184231))) * 1.1); f1856(y_111602, Value(t276971), Value(t276972), Value(t276973), Value(t276974), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t276975 = (num(get(l_111591, NM(29), SITE(184232))) * 0.74); double t276976 = (num(get(l_111591, NM(42), SITE(184233))) * 0.4); double t276977 = (num(get(l_111591, NM(29), SITE(184234))) * 0.4); double t276978 = (num(get(l_111591, NM(42), SITE(184235))) * 0.7); f1856(y_111602, Value(t276975), Value(t276976), Value(t276977), Value(t276978), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t276979 = TX(110); set(y_111602, NM(238), t276979, SITE(184236)); t276979; });
(void)({ const Value t276980 = TX(17450); set(y_111602, NM(27), t276980, SITE(184237)); t276980; });
(void)({ const Value t276981 = y_111602; ({ const Value t276982[] = {Value((num(a2_111596) * num(k_111593))), Value(({ Value t276983 = get(self, NM(257), SITE(184238)); (num(t276983) - (num(add(y02_111597, h4_111599)) * num(k_111593))); })), Value((num(w_111598) * num(k_111593))), Value((num(h4_111599) * num(k_111593)))}; invoke(t276981, NM(46), SITE(184239), t276982, uint32_t(4)); }); });
(void)({ const Value t276984 = self; invoke(t276984, NM(3005), SITE(184240), nullptr, uint32_t(0)); });
return undefined;
}
// function 174677
Value w21075(const Call& c) { Globals& G = *now_; (void)c;   const double n3_111760 = num(c.fn->held_()[0]);  Value p2_111761 = c[0]; 
{ double i_111762 = 0.0;
for (; (i_111762 < n3_111760); (i_111762 = (i_111762 + 1.0))) {
{
double e_111763 = ({ double t277317 = ((i_111762 - ((n3_111760 - 1.0) / 2.0)) * ((n3_111760 > 5.0) ? 0.085 : 0.12)); (t277317 + ((num(({ const Value t277316[] = {Value(61.0), Value(i_111762)}; call(G.hash_260, undefined, t277316, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_111764 = ({ Value t277319 = G.BAND3_5863; element(t277319, ({ double t277318 = i_111762; Jmod(t277318, num(lengthOf(G.BAND3_5863, SITE(184414)))); })); }); double l_111765 = (0.088 + (0.014 * num(({ const Value t277320[] = {Value(62.0), Value(i_111762)}; call(G.hash_260, undefined, t277320, uint32_t(2)); }))));
(void)({ const Value t277321 = p2_111761; ({ const Value t277322[] = {Value(0.0), Value(0.0), Value(function(w21076, "", 1, {Value(l_111765), c2_111764}, 2)), Value(e_111763)}; invoke(t277321, NM(458), SITE(184415), t277322, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 174776
Value w21085(const Call& c) { (void)c;   const Value q2_111793 = c.fn->held_()[0];  Value x_111794 = c[0]; Value k_111795 = c[1]; 
return f763(x_111794, Value(0.0), Value(0.0), k_111795, q2_111793);
}
// prace 175307
Value w21169(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112103 = c[0]; 
Value la_112104 = ({ const Value t278132[] = {get(q2_112103, NM(994), SITE(184788))}; call(G.long3_5880, undefined, t278132, uint32_t(1)); }); Value lb_112105 = ({ const Value t278133[] = {get(q2_112103, NM(2772), SITE(184789))}; call(G.long3_5880, undefined, t278133, uint32_t(1)); }); double w_112106 = Jmax(11.5, num(add(add(la_112104, Value(Jmin(num(lb_112105), 5.0))), Value(3.4)))); double a2_112107 = (0.3 + (num(la_112104) / 2.0)); Value b_112108 = ({ Value t278134 = add(la_112104, Value(2.9)); add(t278134, Value((num(lb_112105) / 2.0))); });
return made(SHAPE(2820), {Value(w_112106), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t278135 = G.UNDER5_5895; ({ const Value t278136[] = {Value(function(w21170, "", 1, {Value(w_112106)}, 2))}; invoke(t278135, NM(16), SITE(184790), t278136, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4483), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14238), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14239), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4475), Value((-4.0)), Value(0.6)})}), Value(function(w21171, "back", 3, {la_112104, lb_112105}, 2)), Value(function(w21172, "live", 2, {q2_112103, Value(a2_112107), b_112108, la_112104}, 2))});
}
// function 175535
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112203 = c[0]; 
(void)({ const Value t278399[] = {p3_112203, made(SHAPE(921), {TX(17607)})}; call(G.drum_1803, undefined, t278399, uint32_t(2)); });
(void)({ const Value t278400 = p3_112203; ({ const Value t278401[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17608), G.INK21_5868, Value(0.01)}; invoke(t278400, NM(158), SITE(184904), t278401, uint32_t(7)); }); });
(void)({ const Value t278402 = p3_112203; ({ const Value t278403[] = {TX(17609), TX(7129), G.INK21_5868, Value(0.008)}; invoke(t278402, NM(248), SITE(184905), t278403, uint32_t(4)); }); });
(void)({ const Value t278404 = p3_112203; ({ const Value t278405[] = {Value(0.255), Value(0.465), Value(0.011), TX(17551), Value(0.0)}; invoke(t278404, NM(143), SITE(184906), t278405, uint32_t(5)); }); });
(void)({ const Value t278406 = p3_112203; ({ const Value t278407[] = {Value(0.325), Value(0.465), Value(0.011), TX(17551), Value(0.0)}; invoke(t278406, NM(143), SITE(184907), t278407, uint32_t(5)); }); });
(void)({ const Value t278408 = p3_112203; ({ const Value t278409[] = {Value(0.29), Value(0.37), Value(0.014), TX(1796), Value(0.0)}; invoke(t278408, NM(143), SITE(184908), t278409, uint32_t(5)); }); });
return undefined;
}
// function 175650
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112255 = c[0]; 
(void)({ const Value t278543 = p2_112255; ({ const Value t278544[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t278543, NM(341), SITE(184955), t278544, uint32_t(3)); }); });
(void)({ const Value t278545[] = {p2_112255, Value(1.0)}; call(G.lying_1773, undefined, t278545, uint32_t(2)); });
return undefined;
}
// chainlink 176510
Value w21333(const Call& c) { (void)c;     Value p_112592 = c[0]; Value a2_112593 = c[1]; Value b_112594 = c[2]; Value y_112595 = c[3]; Value t279411 = c[4]; if (t279411.undef()) t279411 = Value(1.7); Value h4_112596 = t279411; 
{ Value x_112597 = a2_112593;
for (; ({ Value t279413 = x_112597; less(t279413, add(b_112594, Value(0.01)), 2); }); (void)(x_112597 = add(x_112597, Value(1.6)))) {
(void)({ const Value t279414 = p_112592; ({ const Value t279415[] = {listed({listed({x_112597, y_112595}), listed({x_112597, add(y_112595, h4_112596)})}), TX(4232), Value(0.05)}; invoke(t279414, NM(285), SITE(185370), t279415, uint32_t(3)); }); });
} }
(void)({ const Value t279416 = p_112592; ({ const Value t279417[] = {a2_112593, y_112595, Value((num(b_112594) - num(a2_112593))), h4_112596, Value(function(w21334, "", 1, {a2_112593, h4_112596, b_112594, y_112595}, 2))}; invoke(t279416, NM(317), SITE(185371), t279417, uint32_t(5)); }); });
(void)({ const Value t279418 = p_112592; ({ const Value t279419[] = {listed({listed({a2_112593, add(y_112595, h4_112596)}), listed({b_112594, add(y_112595, h4_112596)})}), TX(4114), Value(0.035)}; invoke(t279418, NM(285), SITE(185372), t279419, uint32_t(3)); }); });
return undefined;
}
// function 177371
Value w21489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113015 = c[0]; 
return ({ const Value t280667[] = {p2_113015}; call(G.pegboard_1799, undefined, t280667, uint32_t(1)); });
}
// lineday 177424
Value w21498(const Call& c) { (void)c;      
return made(SHAPE(2871), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18011), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21499, "back", 3, {}, 2)), Value(function(w21500, "live", 3, {}, 2))});
}
// dawn 177478
Value w21506(const Call& c) { (void)c;      
return f6362(0.0);
}
// function 177647
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113128 = c[0]; 
(void)({ const Value t281049 = p2_113128; ({ const Value t281050[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18052), G.INK22_5923, Value(0.02)}; invoke(t281049, NM(158), SITE(186106), t281050, uint32_t(7)); }); });
(void)({ const Value t281051 = p2_113128; ({ const Value t281052[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18052), G.INK22_5923, Value(0.006)}; invoke(t281051, NM(158), SITE(186107), t281052, uint32_t(7)); }); });
return undefined;
}
// live 177812
Value w21556(const Call& c) { Globals& G = *now_; (void)c;     Value p_113209 = c[0]; Value t_113210 = c[1]; Value q3_113211 = c[2]; 
bool right_113212 = equal(get(q3_113211, NM(1063), SITE(186184)), TX(9)); double y_113213 = (num(get(q3_113211, NM(221), SITE(186185))) / 2.0); Value u_113214 = (right_113212 ? ({ const Value t281198[] = {q3_113211, t_113210, Value(0.9), Value(1.4)}; call(G.since_5971, undefined, t281198, uint32_t(4)); }) : Value(0.0)); double mn_113215 = (47.0 - (7.0 * num(u_113214))); double r_113216 = 0.235;
(void)({ const Value t281199 = p_113209; ({ const Value t281200[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t281199, NM(341), SITE(186186), t281200, uint32_t(4)); }); });
(void)({ const Value t281201[] = {p_113209, Value(0.38), Value(y_113213), Value(r_113216), Value(9.0), Value(mn_113215), made(SHAPE(2850), {TX(17508), (truthy(get(q3_113211, NM(553), SITE(186187))) ? Value(12.0) : add(t_113210, Value(4.0)))})}; call(G.clockface_5942, undefined, t281201, uint32_t(7)); });
(void)({ const Value t281202 = p_113209; ({ const Value t281203[] = {Value(0.3), Value((y_113213 + 0.1)), Value(0.1), Value(0.05), TX(7203), Value(0.0)}; invoke(t281202, NM(247), SITE(186188), t281203, uint32_t(6)); }); });
double a2_113217 = ((mn_113215 * num(G.TAU86_5922)) / 60.0);
if (right_113212) {
(void)({ double t281207 = ((0.38 + ((num(({ const Value t281204[] = {Value(a2_113217)}; call(G.sin11_5926, undefined, t281204, uint32_t(1)); })) * r_113216) * 0.55)) + 0.157); double t281208 = ((y_113213 + ((num(({ const Value t281205[] = {Value(a2_113217)}; call(G.cos10_5927, undefined, t281205, uint32_t(1)); })) * r_113216) * 0.55)) - 0.115); f6350(p_113209, TX(800), Value(t281207), Value(t281208), Value((-0.62)), 1.05, ({ Obj* t281206 = object(2); copyInto(t281206, get(G.CUFF_5975, NM(2137), SITE(186189))); t281206->put(NM(145), Value((-1.0))); Value{t281206}; })); });
} else {
(void)({ const Value t281209[] = {p_113209, t_113210, Value(0.66), Value((y_113213 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5920, undefined, t281209, uint32_t(6)); });
}
return undefined;
}
// function 178405
Value w21684(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113615 = c[0]; 
(void)({ const Value t282192[] = {p3_113615, TX(18230), Value(0.03), Value(0.055), Value(0.019), TX(17484)}; call(G.hand5_5967, undefined, t282192, uint32_t(6)); });
(void)({ const Value t282193[] = {p3_113615, TX(18231), Value(0.03), Value(0.026), Value(0.021), TX(17484)}; call(G.hand5_5967, undefined, t282193, uint32_t(6)); });
return undefined;
}
// function 178453
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113653 = c[0]; 
(void)({ const Value t282262 = p3_113653; ({ const Value t282263[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18253), G.INK22_5923, Value(0.004), Value(0.0016)}; invoke(t282262, NM(158), SITE(186674), t282263, uint32_t(8)); }); });
(void)({ const Value t282264 = p3_113653; ({ const Value t282265[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18122), G.INK22_5923, Value(0.0016)}; invoke(t282264, NM(143), SITE(186675), t282265, uint32_t(6)); }); });
(void)({ const Value t282266 = p3_113653; ({ const Value t282267[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18121), Value(0.0)}; invoke(t282266, NM(143), SITE(186676), t282267, uint32_t(5)); }); });
(void)({ const Value t282268 = p3_113653; ({ const Value t282269[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18254), G.INK22_5923, Value(0.002), Value(0.0012)}; invoke(t282268, NM(158), SITE(186677), t282269, uint32_t(8)); }); });
return undefined;
}
// live 178540
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value p_113713 = c[0]; Value t_113714 = c[1]; Value q3_113715 = c[2]; 
double y_113716 = (num(get(q3_113715, NM(221), SITE(186742))) / 2.0);
(void)({ const Value t282385 = p_113713; ({ const Value t282386[] = {Value(0.28), Value(y_113716), Value(function(w21718, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t282387[] = {Value((num(t_113714) * 0.8))}; call(G.sin11_5926, undefined, t282387, uint32_t(1)); })))))}; invoke(t282385, NM(458), SITE(186743), t282386, uint32_t(4)); }); });
(void)f6350(p_113713, TX(4779), Value(0.06), Value((y_113716 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5975, NM(2080), SITE(186744)));
(void)f6350(p_113713, TX(4779), Value(0.5), Value((y_113716 - 0.08)), Value(0.3), 0.85, ({ Obj* t282388 = object(2); copyInto(t282388, get(G.CUFF_5975, NM(2080), SITE(186745))); t282388->put(NM(145), Value((-1.0))); Value{t282388}; }));
return undefined;
}
// function 178559
Value w21723(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113729 = c[0]; 
(void)({ const Value t282419 = p3_113729; ({ const Value t282420[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17030), G.INK22_5923, Value(0.002)}; invoke(t282419, NM(143), SITE(186761), t282420, uint32_t(6)); }); });
(void)({ const Value t282421 = p3_113729; ({ const Value t282422[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18267), G.INK22_5923, Value(0.001)}; invoke(t282421, NM(143), SITE(186762), t282422, uint32_t(6)); }); });
(void)({ const Value t282423 = p3_113729; ({ const Value t282424[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17030), G.INK22_5923, Value(0.0018)}; invoke(t282423, NM(254), SITE(186763), t282424, uint32_t(4)); }); });
for (Walk t282425(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t282425.next();) { Value b_113730 = t282425.now();
(void)({ const Value t282426 = p3_113729; ({ const Value t282427[] = {listed({listed({Value(0.008), b_113730}), listed({Value(0.016), Value((num(b_113730) - 0.004))}), listed({Value(0.008), Value((num(b_113730) - 0.009))})}), TX(17030), G.INK22_5923, Value(0.0014)}; invoke(t282426, NM(254), SITE(186764), t282427, uint32_t(4)); }); });
}
return undefined;
}
// function 179302
Value w21832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113949 = c[0]; 
return Value(({ Value t283461 = get(c2_113949, NM(50), SITE(187833)); equal(t283461, get(self, NM(132), SITE(187834))); }));
}
// function 179447
Value w21853(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113984 = c.fn->held_()[0];  Value w_113999 = c[0]; 
return ({ const Value t283693 = ({ const Value t283691 = element(element(get(({ Value t283690 = G.KITS_122; element(t283690, get(e_113984, NM(663), SITE(188138))); }), NM(1976), SITE(188139)), w_113999), 0.0); ({ const Value t283692[] = {TX(2880)}; invoke(t283691, NM(20), SITE(188140), t283692, uint32_t(1)); }); }); ({ const Value t283694[] = {Value(function(w21854, "", 1, {e_113984}, 2))}; invoke(t283693, NM(331), SITE(188141), t283694, uint32_t(1)); }); });
}
// function 179680
Value w21976(const Call& c) { (void)c;     Value c2_114274 = c[0]; 
return get(c2_114274, NM(2040), SITE(189025));
}
// keeps2 180894
Value w22099(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6054 && (std::fabs(num(({ const Value t285470 = get(get(G.host3_6020, NM(577), SITE(189876)), NM(1907), SITE(189877)); truthy(t285470) ? t285470 : Value(0.0); }))) < 1.0)) && less(get(G.S36_6039, NM(1943), SITE(189878)), Value(0.05), 0)) && !truthy(get(get(G.host3_6020, NM(577), SITE(189879)), NM(38), SITE(189880)))));
}
// function 181070
Value w22124(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285606[] = {Value(true)}; call(G.crank6_6185, undefined, t285606, uint32_t(1)); });
return undefined;
}
// function 181671
Value w22262(const Call& c) { Globals& G = *now_; (void)c;   const Value v_114649 = c.fn->held_()[0];  Value e_114650 = c[0]; 
return ({ const Value t286183[] = {element(e_114650, 0.0), v_114649}; call(G.isOn_6258, undefined, t286183, uint32_t(2)); });
}
// function 181718
Value w22292(const Call& c) { (void)c;     Value a2_114689 = c[0]; 
return element(a2_114689, 1.0);
}
// function 181778
Value w22317(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114733 = c.fn->held_()[0]; const Value e_114732 = c.fn->held_()[1];   
if (truthy(({ const Value t286571 = get(b_114733, NM(1933), SITE(190853)); !truthy(t286571) ? t286571 : Value(!truthy(({ const Value t286569 = G.eaten_6106; ({ const Value t286570[] = {get(e_114732, NM(2425), SITE(190854))}; invoke(t286569, NM(58), SITE(190855), t286570, uint32_t(1)); }); }))); }))) {
(void)({ const Value t286572[] = {b_114733}; call(G.tag_6303, undefined, t286572, uint32_t(1)); });
}
return undefined;
}
// only 181817
Value w22326(const Call& c) { (void)c;     Value o_114748 = c[0]; Value l_114749 = c[1]; 
return ({ const Value t286610 = global(NM(51), SITE(190881)); ({ const Value t286611[] = {({ const Value t286612 = l_114749; ({ const Value t286613[] = {Value(function(w22327, "", 1, {o_114748}, 2))}; invoke(t286612, NM(16), SITE(190882), t286613, uint32_t(1)); }); })}; invoke(t286610, NM(642), SITE(190883), t286611, uint32_t(1)); }); });
}
// function 182213
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value e_114807 = c[0]; 
if (truthy(get(get(get(e_114807, NM(3658), SITE(191247)), NM(80), SITE(191248)), NM(2440), SITE(191249)))) {
{
(void)({ Value t287052 = G.S36_6039; ({ const Value t287051 = get(get(get(e_114807, NM(3658), SITE(191250)), NM(80), SITE(191251)), NM(2440), SITE(191252)); set(t287052, NM(2440), t287051, SITE(191253)); t287051; }); });
(void)({ const Value t287053 = G.store4_4778; ({ const Value t287054[] = {TX(19178), get(G.S36_6039, NM(2440), SITE(191254))}; invoke(t287053, NM(200), SITE(191255), t287054, uint32_t(2)); }); });
(void)f6422();
}
}
return undefined;
}
// function 182432
Value w22435(const Call& c) { Globals& G = *now_; (void)c;     Value e_114839 = c[0]; 
if (truthy(({ const Value t287160 = ({ const Value t287159 = ({ const Value t287158 = ({ Value t287154; t287154 = ({ const Value t287155 = get(e_114839, NM(3658), SITE(191358)); const Value t287156 = get(t287155, NM(2429), SITE(191359)); if (t287156.none()) goto L287153; ({ const Value t287157[] = {TX(19180)}; call(t287156, t287155, t287157, uint32_t(1)); }); }); L287153: t287154; }); truthy(t287158) ? t287158 : get(e_114839, NM(4196), SITE(191360)); }); truthy(t287159) ? t287159 : get(e_114839, NM(4197), SITE(191361)); }); truthy(t287160) ? t287160 : get(e_114839, NM(4198), SITE(191362)); }))) {
return undefined;
}
Value k_114840 = get(e_114839, NM(1294), SITE(191363));
if (truthy(({ const Value t287161 = listed({TX(19181), TX(19182), TX(14494), TX(14492), TX(19120)}); ({ const Value t287162[] = {k_114840}; invoke(t287161, NM(306), SITE(191364), t287162, uint32_t(1)); }); }))) {
(void)({ const Value t287163 = e_114839; invoke(t287163, NM(2424), SITE(191365), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t287164 = G.held5_6340; ({ const Value t287165[] = {k_114840}; invoke(t287164, NM(58), SITE(191366), t287165, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t287166 = G.held5_6340; ({ const Value t287167[] = {k_114840}; invoke(t287166, NM(241), SITE(191367), t287167, uint32_t(1)); }); });
if (truthy(G.hello_6240)) {
return ({ const Value t287168 = G.hello_6240; ({ const Value t287169[] = {k_114840}; invoke(t287168, NM(214), SITE(191368), t287169, uint32_t(1)); }); });
}
if (truthy(({ const bool t287170 = !truthy(get(G.S36_6039, NM(2406), SITE(191369))); t287170 ? Value(t287170) : call(G.away2_6329, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_114840, TX(19183)) || equal(k_114840, TX(19181)))) {
(void)({ const Value t287171[] = {Value(1.0)}; call(G.setGas_6100, undefined, t287171, uint32_t(1)); });
} else {
if ((equal(k_114840, TX(19184)) || equal(k_114840, TX(19182)))) {
(void)({ const Value t287172[] = {Value((truthy(get(e_114839, NM(4199), SITE(191370))) ? 1.0 : 0.8))}; call(G.setBrake_6101, undefined, t287172, uint32_t(1)); });
} else {
if ((equal(k_114840, TX(19185)) || equal(k_114840, TX(14492)))) {
(void)call(G.upDown_6126, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_114840, TX(19186)) || equal(k_114840, TX(14494)))) {
(void)call(G.downDown_6197, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19120))) {
(void)call(G.aDown_6180, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19187))) {
{
(void)(G.byKey2_6124 = 1.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_114840, TX(19188))) {
(void)({ const Value t287173 = G.host3_6020; ({ const Value t287174[] = {TX(3107)}; invoke(t287173, NM(2387), SITE(191371), t287174, uint32_t(1)); }); });
} else {
if (equal(k_114840, TX(19189))) {
(void)call(G.handDown_6146, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19190))) {
(void)({ const Value t287175[] = {Value(true)}; call(G.horn2_6158, undefined, t287175, uint32_t(1)); });
} else {
if ((equal(k_114840, TX(19191)) && equal(get(G.S36_6039, NM(348), SITE(191372)), TX(2859)))) {
(void)f6430();
} else {
if (equal(k_114840, TX(19192))) {
(void)call(G.lampDown_6164, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19193))) {
(void)call(G.togLights_6166, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(14495))) {
(void)({ const Value t287176 = G.tour_6330; ({ const Value t287177[] = {Value((-1.0))}; invoke(t287176, NM(2453), SITE(191373), t287177, uint32_t(1)); }); });
} else {
if (equal(k_114840, TX(14493))) {
(void)({ const Value t287178 = G.tour_6330; ({ const Value t287179[] = {Value(1.0)}; invoke(t287178, NM(2453), SITE(191374), t287179, uint32_t(1)); }); });
} else {
if ((equal(k_114840, TX(19194)) && equal(get(G.S36_6039, NM(1158), SITE(191375)), TX(39)))) {
(void)f6401();
} else {
if (equal(k_114840, TX(19195))) {
(void)call(G.cycBox_6224, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19196))) {
(void)call(G.togTc_6225, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19197))) {
(void)call(G.togAbs_6226, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19198))) {
(void)({ const Value t287180[] = {Value(!less(get(get(G.host3_6020, NM(577), SITE(191376)), NM(1434), SITE(191377)), Value(0.0), 1))}; call(G.power_6177, undefined, t287180, uint32_t(1)); });
} else {
if (equal(k_114840, TX(19199))) {
{
if (!less(get(get(G.host3_6020, NM(577), SITE(191378)), NM(1434), SITE(191379)), Value(0.0), 1)) {
(void)({ const Value t287181[] = {Value(true)}; call(G.power_6177, undefined, t287181, uint32_t(1)); });
}
(void)({ const Value t287182[] = {Value(true)}; call(G.crank6_6185, undefined, t287182, uint32_t(1)); });
}
} else {
if (equal(k_114840, TX(19200))) {
(void)call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19201))) {
(void)call(G.nextMuch_6218, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19202))) {
(void)call(G.togThree_6222, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t287184 = ({ const bool t287183 = equal(get(G.S36_6039, NM(348), SITE(191380)), TX(2859)); !t287183 ? Value(t287183) : get(G.tour_6330, NM(1760), SITE(191381)); }); !truthy(t287184) ? t287184 : Value((equal(k_114840, TX(14490)) || equal(k_114840, TX(14491)))); }))) {
(void)({ const Value t287185 = G.tour_6330; ({ const Value t287186[] = {Value((equal(k_114840, TX(14491)) ? 1.0 : (-1.0)))}; invoke(t287185, NM(2453), SITE(191382), t287186, uint32_t(1)); }); });
} else {
if ((equal(k_114840, TX(19203)) && !equal(get(G.S36_6039, NM(1158), SITE(191383)), TX(39)))) {
(void)call(G.togDemo_6228, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19204))) {
(void)({ const Value t287187[] = {Value(1.0)}; call(G.next2_6204, undefined, t287187, uint32_t(1)); });
} else {
if (equal(k_114840, TX(19205))) {
(void)({ const Value t287188[] = {Value((-1.0))}; call(G.next2_6204, undefined, t287188, uint32_t(1)); });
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
// ask2 183455
Value f22526(Box* t0_114923, Box* every2_114925, Box* id_114924, Box* ask2_114926) { Globals& G = *now_; 
Value n3_114927 = ({ const Value t287539 = global(NM(576), SITE(191693)); invoke(t287539, NM(577), SITE(191694), nullptr, uint32_t(0)); }); double dt_114928 = Jmin(0.1, ((num(n3_114927) - num(t0_114923->v)) / 1000.0));
(void)(t0_114923->v = n3_114927);
if (truthy(({ const Value t287540 = get(G.S36_6039, NM(1072), SITE(191695)); !truthy(t287540) ? t287540 : Value(!truthy(get(global(NM(5), SITE(191696)), NM(1093), SITE(191697)))); }))) {
{
(void)({ const Value t287541 = G.pad2_6356; ({ const Value t287542[] = {Value(dt_114928)}; invoke(t287541, NM(4204), SITE(191698), t287542, uint32_t(1)); }); });
if (truthy(get(G.pad2_6356, NM(132), SITE(191699)))) {
{
(void)call(G.footwork_6306, undefined, nullptr, uint32_t(0));
(void)({ Value t287546 = G.rum_6355; ({ const Value t287545 = ({ const Value t287544 = ({ Value t287543 = G.POWER2_5018; element(t287543, get(get(G.S36_6039, NM(2427), SITE(191700)), NM(3403), SITE(191701))); }); !t287544.none() ? t287544 : Value(1.0); }); set(t287546, NM(1434), t287545, SITE(191702)); t287545; }); });
bool road6_114930 = equal(get(G.S36_6039, NM(1158), SITE(191703)), TX(2859));
(void)({ const Value t287547 = G.rum_6355; ({ const Value t287548[] = {get(G.host3_6020, NM(577), SITE(191704)), Value(dt_114928), made(SHAPE(2996), {({ const Value t287551 = get(G.S36_6039, NM(2406), SITE(191705)); !truthy(t287551) ? t287551 : ({ const Value t287549 = listed({TX(2859), TX(39), TX(2273)}); ({ const Value t287550[] = {get(G.S36_6039, NM(348), SITE(191706))}; invoke(t287549, NM(306), SITE(191707), t287550, uint32_t(1)); }); }); }), (road6_114930 ? get(G.tour_6330, NM(2051), SITE(191708)) : null)})}; invoke(t287547, NM(424), SITE(191709), t287548, uint32_t(3)); }); });
if (truthy(({ const bool t287552 = road6_114930; !t287552 ? Value(t287552) : get(G.tour_6330, NM(2051), SITE(191710)); }))) {
(void)({ const bool t287553 = false; set(get(G.tour_6330, NM(2051), SITE(191711)), NM(320), Value(t287553), SITE(191712)); t287553; });
}
}
}
}
}
double e_114929 = (truthy(({ const Value t287554 = get(G.pad2_6356, NM(132), SITE(191713)); !truthy(t287554) ? t287554 : Value(!truthy(get(global(NM(5), SITE(191714)), NM(1093), SITE(191715)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_114929), every2_114925->v)) {
{
(void)({ const Value t287555[] = {id_114924->v}; call(global(NM(2404), SITE(191716)), undefined, t287555, uint32_t(1)); });
(void)(id_114924->v = ({ const Value t287556[] = {ask2_114926->v, (every2_114925->v = Value(e_114929))}; call(global(NM(2407), SITE(191717)), undefined, t287556, uint32_t(2)); }));
}
}
return undefined;
}
Value w22526(const Call& c) { (void)c; Box* t0_114923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_114925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_114924 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_114926 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f22526(t0_114923, every2_114925, id_114924, ask2_114926)); }
// send 183554
Value w22538(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6394, SITE(191744)))) {
{
(void)({ const Value t287589[] = {G.buf_6394, G.move2_6395}; call(global(NM(2655), SITE(191745)), undefined, t287589, uint32_t(2)); });
(void)(G.buf_6394 = Value(array()));
(void)(G.move2_6395 = Value(array()));
}
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f73, "shadows.js:6 u"},
{(const void*)w103, "leafwork.js:36 function"},
{(const void*)f108, "mould.js:22 over23"},
{(const void*)w119, "mould.js:31 function"},
{(const void*)f207, "germanyview.js:106 f0"},
{(const void*)w290, "germanyland.js:82 function"},
{(const void*)f440, "road.js:181 classOf2"},
{(const void*)w467, "road.js:217 function"},
{(const void*)f512, "carlines.js:75 lean"},
{(const void*)w594, "carart.js:1237 f3"},
{(const void*)w611, "carart.js:1297 function"},
{(const void*)w686, "carart.js:1480 function"},
{(const void*)f735, "roadkit.js:23 marksAt"},
{(const void*)w788, "figure.js:174 function"},
{(const void*)w913, "fauna.js:188 function"},
{(const void*)f955, "wildkin.js:48 put7"},
{(const void*)f981, "roadbeasts.js:70 bird"}, {(const void*)w981, "roadbeasts.js:70 bird"},
{(const void*)w1071, "roadstop.js:35 rect"},
{(const void*)w1261, "stationlocal.js:120 guest"},
{(const void*)g1336, "stationlocal.js:161 function"}, {(const void*)w1336, "stationlocal.js:161 function"},
{(const void*)g1338, "stationlocal.js:162 function"}, {(const void*)w1338, "stationlocal.js:162 function"},
{(const void*)w1367, "stationwild.js:17 function"},
{(const void*)w1415, "stationwild.js:39 function"},
{(const void*)g1438, "stationwild.js:50 function"}, {(const void*)w1438, "stationwild.js:50 function"},
{(const void*)g1644, "stationplays.js:45 oil"}, {(const void*)w1644, "stationplays.js:45 oil"},
{(const void*)w1716, "stationmoon.js:35 function"},
{(const void*)f1797, "cloudpaint.js:79 range"},
{(const void*)w2016, "roadpaint.js:86 function"},
{(const void*)f2160, "roadview.js:440 in_"},
{(const void*)f2255, "roadview.js:602 blinkOn"}, {(const void*)w2255, "roadview.js:602 blinkOn"},
{(const void*)f2330, "roadview.js:762 far_2"},
{(const void*)w2413, "roadview.js:295 function"},
{(const void*)w2509, "roadview.js:897 function"},
{(const void*)w2515, "alpsvillage.js:35 function"},
{(const void*)w2553, "nevadaview.js:77 function"},
{(const void*)f2661, "nevadaland.js:134 podium"},
{(const void*)w2795, "africaview.js:110 function"},
{(const void*)w2982, "asiaplaces.js:139 function"},
{(const void*)w3094, "floridaview.js:347 function"},
{(const void*)w3244, "mooncity.js:106 function"},
{(const void*)w3337, "mooncity.js:193 function"},
{(const void*)w3391, "moonsky.js:17 function"},
{(const void*)w3487, "dreamview.js:51 function"},
{(const void*)f3533, "japankit.js:143 h4"},
{(const void*)w3695, "japantowns.js:20 function"},
{(const void*)w3770, "japanplaces.js:91 function"},
{(const void*)w3778, "japanroad.js:24 function"},
{(const void*)f3827, "coarse.js:68 spot6"},
{(const void*)w3879, "gorge.js:81 function"},
{(const void*)w3907, "bridges.js:48 function"},
{(const void*)f4022, "roofs.js:122 roof3"},
{(const void*)w4050, "gallery.js:17 function"},
{(const void*)w4096, "borewall.js:37 function"},
{(const void*)w4130, "sites.js:287 fields"},
{(const void*)w4264, "form3.js:28 function"},
{(const void*)w4438, "houses.js:36 sheet"},
{(const void*)w4509, "meet.js:10 lanes"},
{(const void*)f4607, "tokyo.js:34 far7"}, {(const void*)w4607, "tokyo.js:34 far7"},
{(const void*)w4695, "skin.js:29 function"},
{(const void*)w4698, "skin.js:30 function"},
{(const void*)w4712, "solid.js:9 function"},
{(const void*)w4739, "solid.js:26 shape9"},
{(const void*)w4864, "solid.js:131 function"},
{(const void*)f4933, "traffic.js:335 tail2"},
{(const void*)f4940, "traffic.js:375 stack2"},
{(const void*)w4990, "rows.js:12 function"},
{(const void*)w5107, "order.js:12 function"},
{(const void*)f5112, "garage.js:4 studio"},
{(const void*)w5267, "builder.js:69 ok"},
{(const void*)w5275, "builder.js:98 function"},
{(const void*)w5303, "story.js:573 function"},
{(const void*)w5378, "career.js:363 phorn"},
{(const void*)f5476, "career.js:756 callAfter"},
{(const void*)f5531, "career.js:902 upgrade"},
{(const void*)w5540, "career.js:923 function"},
{(const void*)w5541, "career.js:923 function"},
{(const void*)f5731, "shopollie.js:64 hang2"},
{(const void*)w5744, "shopollie.js:70 function"},
{(const void*)w5831, "shopdrive.js:48 function"},
{(const void*)f6127, "shopacts.js:27 pads"},
{(const void*)w6173, "shopacts.js:89 at"},
{(const void*)w6192, "shopacts.js:123 function"},
{(const void*)w6300, "shopbig.js:34 function"},
{(const void*)w6327, "shopbig.js:78 function"},
{(const void*)w6601, "draw.js:247 setCar"},
{(const void*)w6625, "draw.js:282 function"},
{(const void*)f6667, "draw.js:354 plot3"},
{(const void*)f6689, "dials2.js:16 pick6"},
{(const void*)w6797, "dials2.js:303 live"},
{(const void*)w6809, "dials2.js:329 function"},
{(const void*)w6821, "dials2.js:353 function"},
{(const void*)w6841, "dials2.js:399 function"},
{(const void*)w6873, "dials.js:6 mix"},
{(const void*)w6942, "dials.js:137 function"},
{(const void*)w6946, "dials.js:141 rect"},
{(const void*)w6992, "dials.js:224 back"},
{(const void*)w7085, "dials.js:413 P"},
{(const void*)w7120, "dials.js:446 live"},
{(const void*)w7129, "dials.js:458 P"},
{(const void*)w7170, "dials.js:583 health"},
{(const void*)w7240, "clocks.js:206 large"},
{(const void*)w7319, "report.js:6 r1"},
{(const void*)w7326, "report.js:14 open"},
{(const void*)w7354, "report.js:42 function"},
{(const void*)w7355, "report.js:42 function"},
{(const void*)w7412, "motion.js:18 calmer"},
{(const void*)w7597, "water.js:66 shores"},
{(const void*)w7609, "germanyview.js:5 sun"},
{(const void*)w7627, "germanyview.js:69 stall"},
{(const void*)w7642, "germanyview.js:87 function"},
{(const void*)w7742, "germanydom.js:90 stadium"},
{(const void*)w7819, "germanystation.js:37 function"},
{(const void*)w7976, "alpsview.js:172 camp"},
{(const void*)w8081, "germanyland.js:25 function"},
{(const void*)w8108, "germanyland.js:59 function"},
{(const void*)w8270, "road.js:7 dice2"},
{(const void*)w8299, "loads.js:9 carried"},
{(const void*)w8395, "carpipes.js:18 nums"},
{(const void*)w8397, "carpipes.js:32 round3"},
{(const void*)w8485, "roadcars.js:23 function"},
{(const void*)w8540, "roadkit.js:9 kitAt"},
{(const void*)w8812, "traffic.js:159 function"},
{(const void*)w8842, "figure.js:19 argue"},
{(const void*)w8891, "figure.js:69 cheer"},
{(const void*)w8924, "figure.js:102 toss"},
{(const void*)w8958, "figure.js:137 back"},
{(const void*)w9002, "wildkin.js:137 macaque"},
{(const void*)f9176, "stationkinds.js:151 at15"},
{(const void*)g9275, "stationlocal.js:26 function"}, {(const void*)w9275, "stationlocal.js:26 function"},
{(const void*)g9362, "stationplays.js:102 function"}, {(const void*)w9362, "stationplays.js:102 function"},
{(const void*)w9582, "stationlife.js:225 function"},
{(const void*)w9728, "shopwrecks.js:1 plane"},
{(const void*)w9776, "shopthings.js:1 pan"},
{(const void*)w9964, "cloudpaint.js:178 cs"},
{(const void*)w10044, "weather.js:195 dent"},
{(const void*)f10175, "weatherview.js:89 lay3"},
{(const void*)w10181, "weatherview.js:89 function"},
{(const void*)w10246, "shopthings.js:54 function"},
{(const void*)w10266, "shopthings.js:97 bottles"},
{(const void*)w10275, "shopthings.js:106 function"},
{(const void*)w10355, "shopwrecks.js:88 function"},
{(const void*)w10382, "roaddust.js:6 dice4"},
{(const void*)w10420, "light.js:10 css2"},
{(const void*)w10636, "alpsvillage.js:30 runOf"},
{(const void*)f10643, "alpsvillage.js:50 h4"},
{(const void*)w10709, "alpsland.js:70 function"},
{(const void*)w10872, "nevadaview.js:42 yucca"},
{(const void*)w10920, "nevadaview.js:232 pinnacle"},
{(const void*)w10926, "nevadaview.js:240 function"},
{(const void*)w11059, "nevadaland.js:148 function"},
{(const void*)w11117, "lap.js:9 sail"},
{(const void*)w11166, "nevadasights.js:51 slotgate"},
{(const void*)w11210, "nevadasights.js:102 huntlodge"},
{(const void*)w11252, "nevadasights.js:150 loghill"},
{(const void*)w11295, "nevadalittles.js:27 walkers"},
{(const void*)w11300, "nevadalittles.js:36 saltcamp"},
{(const void*)w11356, "nevadalittles.js:112 muledeer"},
{(const void*)w11404, "nevadalittles.js:166 function"},
{(const void*)w11564, "africaplants.js:32 aloe"},
{(const void*)w11576, "africahouses.js:39 add2"},
{(const void*)w11636, "africalittles.js:56 flamingos"},
{(const void*)w11648, "africalittles.js:65 function"},
{(const void*)w11654, "africalittles.js:68 each"},
{(const void*)w11668, "africalittles.js:81 handcart"},
{(const void*)w11820, "africamarket.js:6 function"},
{(const void*)w11853, "africamarket.js:33 pots"},
{(const void*)w11961, "asiaview.js:191 bank4"},
{(const void*)w12037, "asiaview.js:339 ducks"},
{(const void*)w12051, "asiaview.js:363 lookout"},
{(const void*)w12061, "asiaview.js:414 function"},
{(const void*)w12080, "asiaplaces.js:12 fan"},
{(const void*)w12086, "asiaplaces.js:18 treefern"},
{(const void*)w12240, "africaplaces.js:146 function"},
{(const void*)w12322, "africa.js:9 hot2"},
{(const void*)w12418, "asiabazaar.js:35 function"},
{(const void*)w12435, "asiabazaar.js:57 function"},
{(const void*)w12468, "asia.js:18 function"},
{(const void*)w12490, "asia.js:69 species"},
{(const void*)w12531, "floridaview.js:31 royal"},
{(const void*)f12652, "floridaview.js:257 man4"},
{(const void*)w12884, "floridacity.js:5 city"},
{(const void*)w13011, "moonplace.js:27 domeAt"},
{(const void*)w13048, "moonstamp.js:54 function"},
{(const void*)w13117, "moontown.js:60 pong"},
{(const void*)f13192, "mooncity.js:16 half6"},
{(const void*)w13199, "mooncity.js:27 up2"},
{(const void*)w13255, "moonlockview.js:8 soft5"},
{(const void*)w13262, "moonlockview.js:13 function"},
{(const void*)f13323, "moonsights.js:38 hold4"},
{(const void*)f13351, "moonstation.js:66 H6"}, {(const void*)w13351, "moonstation.js:66 H6"},
{(const void*)w13518, "japankit.js:96 function"},
{(const void*)w13533, "japankit.js:106 treeOf"},
{(const void*)w13763, "japanlittles.js:67 ricework"},
{(const void*)w13827, "japanlittles.js:131 deerpark"},
{(const void*)w13836, "japanlittles.js:139 lavender"},
{(const void*)w13842, "japanlittles.js:145 snowman"},
{(const void*)w13850, "japanlittles.js:152 function"},
{(const void*)w13956, "stamps.js:22 run9"},
{(const void*)w13995, "stamps.js:75 function"},
{(const void*)w14018, "bridges.js:8 at9"},
{(const void*)w14028, "earth.js:22 needles"},
{(const void*)f14125, "rails.js:19 wet7"},
{(const void*)f14145, "rails.js:62 r"}, {(const void*)w14145, "rails.js:62 r"},
{(const void*)f14146, "rails.js:62 place9"},
{(const void*)w14183, "sites.js:21 pick"},
{(const void*)w14199, "sites.js:41 van"},
{(const void*)w14217, "sites.js:67 write"},
{(const void*)w14242, "sites.js:103 reel"},
{(const void*)w14287, "sites.js:148 cart"},
{(const void*)w14339, "sites.js:284 up"},
{(const void*)w14494, "moon.js:89 function"},
{(const void*)w14520, "moon.js:113 function"},
{(const void*)w14530, "moon.js:125 dome"},
{(const void*)w14592, "moon.js:157 function"},
{(const void*)f14631, "moon.js:167 at15"}, {(const void*)w14631, "moon.js:167 at15"},
{(const void*)w14651, "moon.js:190 look"},
{(const void*)f14676, "moon.js:224 quad2"},
{(const void*)w14723, "form3.js:104 function"},
{(const void*)w14729, "form3.js:106 function"},
{(const void*)w14788, "loose.js:28 travel"},
{(const void*)w14799, "storypeople.js:5 dim11"},
{(const void*)w14831, "skyline.js:8 nevada"},
{(const void*)w14947, "scene.js:181 line9"},
{(const void*)w15030, "scene.js:257 post"},
{(const void*)w15145, "scene.js:386 beside"},
{(const void*)w15151, "scene.js:400 sunned"},
{(const void*)f15168, "scene.js:423 wall5"},
{(const void*)w15171, "scene.js:430 at15"},
{(const void*)f15272, "solid.js:157 need3"},
{(const void*)w15300, "traffic.js:60 slats"},
{(const void*)w15335, "traffic.js:134 lid"},
{(const void*)w15355, "traffic.js:177 nose"},
{(const void*)w15480, "traffic.js:410 nose"},
{(const void*)w15544, "traffic.js:509 back"},
{(const void*)w15600, "traffic.js:616 rear"},
{(const void*)w15757, "young.js:22 dress7"},
{(const void*)w15770, "young.js:35 hat3"},
{(const void*)w15997, "tells.js:5 oil"},
{(const void*)w16037, "cars3.js:261 dash"},
{(const void*)w16073, "cars2.js:149 function"},
{(const void*)w16107, "groupc.js:5 function"},
{(const void*)f16142, "hoods.js:17 cut3"},
{(const void*)w16182, "hoods.js:80 draw"},
{(const void*)w16287, "maker.js:14 constructor"},
{(const void*)w16323, "mirror.js:24 function"},
{(const void*)w16408, "moonview.js:93 glows"},
{(const void*)w16525, "hall.js:9 function"},
{(const void*)w16572, "view.js:64 function"},
{(const void*)w16725, "eight.js:20 door"},
{(const void*)w16726, "eight.js:30 door"},
{(const void*)w16744, "icons.js:4 far5"},
{(const void*)w16760, "cars3.js:20 door"},
{(const void*)w16796, "cab.js:26 worn"},
{(const void*)w16830, "glass.js:3 clamp16"},
{(const void*)w16914, "scene.js:165 step"},
{(const void*)w16921, "scene.js:250 walk3"},
{(const void*)f16931, "scene.js:257 r"},
{(const void*)w16972, "scene.js:402 kicked"},
{(const void*)w17051, "crash.js:9 clamp20"},
{(const void*)w17116, "ride.js:33 level"},
{(const void*)f17176, "strip.js:91 side7"},
{(const void*)w17589, "surroundlife.js:197 big2"},
{(const void*)w17604, "surroundlife.js:206 function"},
{(const void*)w17680, "surround.js:80 function"},
{(const void*)w17706, "surround.js:107 function"},
{(const void*)w17754, "surround.js:160 function"},
{(const void*)w17827, "surround.js:246 dogs"},
{(const void*)w17828, "surround.js:246 function"},
{(const void*)w17908, "station.js:127 function"},
{(const void*)w17950, "station.js:204 endBed"},
{(const void*)g18013, "announcer.js:38 at"}, {(const void*)w18013, "announcer.js:38 at"},
{(const void*)w18162, "stage.js:126 drums"},
{(const void*)f18259, "venue.js:123 lane3"},
{(const void*)w18269, "venue.js:139 function"},
{(const void*)f18297, "venue.js:168 poly2"},
{(const void*)w18545, "hello.js:49 tell"},
{(const void*)w18606, "rumble.js:10 can"},
{(const void*)w18636, "story.js:39 act"},
{(const void*)w18721, "story.js:208 ask"},
{(const void*)w18730, "story.js:222 log"},
{(const void*)w18756, "story.js:264 only"},
{(const void*)w19058, "career.js:406 function"},
{(const void*)w19094, "career.js:485 title"},
{(const void*)w19296, "career.js:671 premiumOf"},
{(const void*)w19344, "career.js:950 kms"},
{(const void*)w19360, "career.js:966 function"},
{(const void*)w19485, "career.js:1048 function"},
{(const void*)w19486, "career.js:1048 function"},
{(const void*)w19640, "shopcar.js:35 function"},
{(const void*)w19729, "shopunder.js:4 S16"},
{(const void*)w19731, "shopunder.js:7 reach6"},
{(const void*)w19738, "shopunder.js:23 soles"},
{(const void*)w19763, "shopollie.js:43 function"},
{(const void*)w19815, "shopollie.js:111 function"},
{(const void*)w19917, "shophome.js:1 state"},
{(const void*)w20012, "shophome.js:39 function"},
{(const void*)w20030, "shophome.js:89 function"},
{(const void*)w20089, "shophome.js:136 function"},
{(const void*)w20094, "shophome.js:137 function"},
{(const void*)w20182, "shopshed.js:98 hazy"},
{(const void*)w20204, "shopshed.js:113 brought"},
{(const void*)w20209, "shopshed.js:114 play"},
{(const void*)w20233, "shopshed.js:178 function"},
{(const void*)w20295, "shoplife.js:21 at"},
{(const void*)w20319, "shoplife.js:28 function"},
{(const void*)w20433, "shopvoice.js:54 say"},
{(const void*)w20467, "shopsound.js:33 function"},
{(const void*)w20482, "shopsound.js:57 tick"},
{(const void*)w20507, "shop.js:33 function"},
{(const void*)w20509, "shop.js:35 step"},
{(const void*)w20562, "shop.js:92 function"},
{(const void*)w20664, "shopdeal.js:50 back"},
{(const void*)w20718, "shopbig.js:61 hourOf2"},
{(const void*)w20743, "shopfilm.js:40 open"},
{(const void*)w20747, "shopfilm.js:43 function"},
{(const void*)w20760, "firstplaces.js:7 function"},
{(const void*)w20953, "firstevening.js:178 function"},
{(const void*)w21008, "tin.js:71 function"},
{(const void*)w21048, "lastweek.js:28 bake"},
{(const void*)w21075, "lastweek.js:79 function"},
{(const void*)w21085, "weekcard.js:24 function"},
{(const void*)w21169, "weekcard.js:113 prace"},
{(const void*)w21205, "weekcard.js:135 function"},
{(const void*)w21223, "weekcard.js:147 function"},
{(const void*)w21333, "storyart.js:30 chainlink"},
{(const void*)w21489, "storyart.js:131 function"},
{(const void*)w21498, "storyart.js:134 lineday"},
{(const void*)w21506, "storyart.js:137 dawn"},
{(const void*)w21533, "storyart.js:148 function"},
{(const void*)w21556, "storyart.js:171 live"},
{(const void*)w21684, "storyart.js:216 function"},
{(const void*)w21697, "storyart.js:221 function"},
{(const void*)w21717, "storyart.js:229 live"},
{(const void*)w21723, "storyart.js:230 function"},
{(const void*)w21832, "careerview.js:112 function"},
{(const void*)w21853, "careerview.js:141 function"},
{(const void*)w21976, "careerview.js:263 function"},
{(const void*)w22099, "main.js:263 keeps2"},
{(const void*)w22124, "main.js:282 function"},
{(const void*)w22262, "main.js:395 function"},
{(const void*)w22292, "main.js:413 function"},
{(const void*)w22317, "main.js:435 function"},
{(const void*)w22326, "main.js:444 only"},
{(const void*)w22388, "main.js:499 function"},
{(const void*)w22435, "main.js:531 function"},
{(const void*)f22526, "main.js:721 ask2"}, {(const void*)w22526, "main.js:721 ask2"},
{(const void*)w22538, "makerwork.js:3 send"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
