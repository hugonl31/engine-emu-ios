#include "game.hpp"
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
// function 23305
Value w550(const Call& c) { (void)c;     Value q2_11536 = c[0]; 
return element(q2_11536, 0.0);
}
// f3 25976
Value w594(const Call& c) { (void)c;   const Value g_11842 = c.fn->held_()[0]; const double c2_11844 = num(c.fn->held_()[1]); const double d_11845 = num(c.fn->held_()[2]);  const Value t7416 = listOf(c[0]); Value x_11847 = element(t7416, 0.0); Value y_11848 = element(t7416, 1.0); 
return listed({Value(({ double t7417 = ((num(g_11842) * num(x_11847)) * c2_11844); (t7417 - (num(y_11848) * d_11845)); })), Value(({ double t7418 = ((num(g_11842) * num(x_11847)) * d_11845); (t7418 + (num(y_11848) * c2_11844)); }))});
}
// function 26268
Value w622(const Call& c) { (void)c;     Value f3_11996 = c[0]; 
return Value((!equal(get(f3_11996, NM(57), SITE(4869)), TX(373)) && !equal(get(f3_11996, NM(57), SITE(4870)), TX(374))));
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
// when 41514
Value w1378(const Call& c) { (void)c;     Value N8_15785 = c[0]; 
return Value(less(get(N8_15785, NM(302), SITE(13664)), Value(9.0), 0));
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
// function 45241
Value w1658(const Call& c) { (void)c;     Value a2_16598 = c[0]; 
return Value(({ const double t26632 = (-1.0); set(a2_16598, NM(145), Value(t26632), SITE(17384)); t26632; }));
}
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
// function 68139
Value w2652(const Call& c) { (void)c;     Value q2_23976 = c[0]; 
return Value((equal(get(q2_23976, NM(57), SITE(27608)), TX(61)) && !truthy(get(q2_23976, NM(125), SITE(27609)))));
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
// function 83995
Value w3037(const Call& c) { (void)c;   const double G17_26907 = num(c.fn->held_()[0]);  Value y_26933 = c[0]; 
return listed({listed({Value(0.25), y_26933}), listed({Value((G17_26907 - 0.25)), y_26933})});
}
// function 87293
Value w3094(const Call& c) { (void)c;   const Value G17_27455 = c.fn->held_()[0];  Value __27483 = c[0]; Value e_27484 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_27484) * (num(G17_27455) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_27484) * (num(G17_27455) - 0.2)) / 24.0))), Value(0.95)})});
}
// either3 87824
Value f3113(Value k_27712, Value A3_27709, Value B13_27710) { 
return ({ const Value t51131 = element(A3_27709, k_27712); truthy(t51131) ? t51131 : element(B13_27710, k_27712); });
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
// function 94308
Value w3381(const Call& c) { (void)c;     Value q2_29521 = c[0]; 
return q2_29521;
}
// h4 98234
Value f3533(double q2_30771, Value sd_30739, Box* i_30752, Value n3_30720) { Globals& G = *now_; 
return ({ const Value t58298[] = {sd_30739, Value((3400.0 + q2_30771)), i_30752->v, n3_30720}; call(G.hash_260, undefined, t58298, uint32_t(4)); });
}
// function 99099
Value w3614(const Call& c) { (void)c;     Value v_31418 = c[0]; 
return Value((num(v_31418) * 0.85));
}
// function 99847
Value w3695(const Call& c) { (void)c;   const double x_31911 = num(c.fn->held_()[0]); const double w_31927 = num(c.fn->held_()[1]); Box* y_31921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_31928 = num(c.fn->held_()[3]);  Value u_31930 = c[0]; 
return listed({listed({Value((x_31911 + (num(u_31930) * w_31927))), y_31921->v}), listed({Value((x_31911 + (num(u_31930) * w_31927))), add(y_31921->v, Value(h4_31928))})});
}
// f3 100714
Value f3760(Value q2_32492, Value K_32478, Value o_32482) { 
return ({ const Value t62797 = K_32478; ({ const Value t62798[] = {({ const Value t62799 = K_32478; ({ const Value t62800[] = {({ const Value t62801 = K_32478; ({ const Value t62802[] = {get(o_32482, NM(139), SITE(38788)), ({ const Value t62803 = get(K_32478, NM(192), SITE(38789)); ({ const Value t62804[] = {q2_32492}; invoke(t62803, NM(297), SITE(38790), t62804, uint32_t(1)); }); })}; invoke(t62801, NM(313), SITE(38791), t62802, uint32_t(2)); }); }), get(get(K_32478, NM(192), SITE(38792)), NM(79), SITE(38793)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_32478, NM(192), SITE(38794)), NM(293), SITE(38795)))))))}; invoke(t62799, NM(264), SITE(38796), t62800, uint32_t(3)); }); })}; invoke(t62797, NM(263), SITE(38797), t62798, uint32_t(1)); }); });
}
// function 101618
Value w3770(const Call& c) { (void)c;   const Value x_32530 = c.fn->held_()[0]; const double e_32545 = num(c.fn->held_()[1]); const double h4_32539 = num(c.fn->held_()[2]); const double R5_32540 = num(c.fn->held_()[3]);  Value __32546 = c[0]; Value q2_32547 = c[1]; 
return listed({listed({Value(({ double t62929 = (num(x_32530) - e_32545); (t62929 + ((num(add(q2_32547, Value(1.0))) * e_32545) * 0.2)); })), Value((h4_32539 + (R5_32540 * 0.1)))}), listed({Value((({ double t62930 = (num(x_32530) - e_32545); (t62930 + ((num(add(q2_32547, Value(1.0))) * e_32545) * 0.2)); }) + 0.1)), Value((h4_32539 + (R5_32540 * 0.9)))})});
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
// wall5 107190
Value f4077(Value p_34815, Value e_34816) { 
return (less(e_34816, Value(0.0), 0) ? Value(((-num(get(p_34815, NM(1698), SITE(41448)))) - 1.0)) : add(get(p_34815, NM(1699), SITE(41449)), Value(1.0)));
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
// function 110060
Value w4196(const Call& c) { (void)c;     Value x_35677 = c[0]; Value y_35678 = c[1]; 
return Value((num(x_35677) - num(y_35678)));
}
// function 112343
Value w4264(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s3_36345 = c[0]; 
return Value(((((((!truthy(get(s3_36345, NM(279), SITE(42649))) && ({ Value t69229 = get(s3_36345, NM(13), SITE(42650)); less(t69229, Value((0.3 * num(get(s3_36345, NM(479), SITE(42651))))), 0); })) && ({ Value t69231 = ({ const Value t69230[] = {get(s3_36345, NM(255), SITE(42652)), get(s3_36345, NM(256), SITE(42653)), get(q2_36334, NM(255), SITE(42654)), get(q2_36334, NM(256), SITE(42655))}; call(G.cross3_3796, undefined, t69230, uint32_t(4)); }); less(t69231, Value((0.92 * num(get(s3_36345, NM(4), SITE(42656))))), 1); })) && ({ Value t69232 = get(q2_36334, NM(258), SITE(42657)); less(t69232, Value((num(get(s3_36345, NM(258), SITE(42658))) - 0.2)), 1); })) && ({ Value t69233 = get(q2_36334, NM(258), SITE(42659)); less(t69233, add(get(s3_36345, NM(258), SITE(42660)), Value(1.6)), 0); })) && ({ Value t69234 = get(q2_36334, NM(255), SITE(42661)); less(t69234, Value((num(get(s3_36345, NM(255), SITE(42662))) - 2.5)), 1); })) && ({ Value t69235 = get(q2_36334, NM(256), SITE(42663)); less(t69235, add(get(s3_36345, NM(256), SITE(42664)), Value(2.5)), 0); })));
}
// function 112752
Value w4302(const Call& c) { (void)c;   const Value w_36475 = c.fn->held_()[0];  Value v_36499 = c[0]; 
return Value(less(v_36499, Value((num(w_36475) * 1.1)), 1));
}
// sheet 113497
Value w4438(const Call& c) { (void)c;   const Value at15_37228 = c.fn->held_()[0]; const Value out10_37218 = c.fn->held_()[1]; const Value off3_37220 = c.fn->held_()[2]; const Value sg_37224 = c.fn->held_()[3]; const Value cols3_37226 = c.fn->held_()[4]; const Value sc_37216 = c.fn->held_()[5]; const Value M7_37225 = c.fn->held_()[6]; const Value lots_37230 = c.fn->held_()[7]; const Value drawn2_37222 = c.fn->held_()[8]; const Value ground5_37221 = c.fn->held_()[9];  Value x_37269 = c[0]; Value b_37270 = c[1]; 
Value q2_37271 = f4431(x_37269, b_37270, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218);
return listed({element(q2_37271, 0.0), Value(({ Value t70698 = element(f4433(x_37269, lots_37230, drawn2_37222, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218), 0.0); (num(t70698) - num(get(out10_37218, NM(8), SITE(43996)))); })), element(q2_37271, 1.0)});
}
// places2 114751
Value f4517(Value S37_37738, Value E2_37736, double a2_37725, Value b_37726, Value L3_37721, Value F7_37737, bool home2_37739, Value m3_37723, Value sc_37720, Value S03_37724, Value seats2_37740, Value out10_37722, Value cache2_37727) { Globals& G = *now_; 
if (truthy(get(S37_37738, NM(279), SITE(44755)))) {
(void)f4518(S37_37738, E2_37736, a2_37725, b_37726, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
}
Value wide4_37745 = ({ const Value t71855 = get(S37_37738, NM(326), SITE(44756)); truthy(t71855) ? t71855 : Value(12.1); });
{ double X_37761 = a2_37725;
for (; less(Value(X_37761), b_37726, 0); (void)(X_37761 = (X_37761 + 20.0))) {
if ((({ double t71857 = X_37761; less(Value(t71857), add(E2_37736, Value(40.0)), 0); }) && ({ double t71858 = X_37761; (t71858 > ((-G.BACK2_3896) - 20.0)); }))) {
for (Walk t71859(listed({Value((-1.0)), Value(1.0)})); t71859.next();) { Value s2_37762 = t71859.now();
{
double o_37763 = (less(s2_37762, Value(0.0), 0) ? G.EL2_3891 : G.ER2_3892);
(void)({ double t71860 = X_37761; double t71861 = (X_37761 + 20.0); double t71862 = (o_37763 + (num(s2_37762) * (truthy(get(S37_37738, NM(279), SITE(44757))) ? 17.2 : 12.2))); f4540(Value(t71860), Value(t71861), o_37763, Value(t71862), Value((-0.005)), f4519(X_37761, S37_37738, sc_37720), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
} }
(void)({ wide4_37745; undefined; });
for (Walk t71863(listed({Value((-1.0)), Value(1.0)})); t71863.next();) { Value s2_37764 = t71863.now();
{ Box* n3_37765 = box(Value(std::floor(((a2_37725 - 45.0) / G.G13_3899))));
for (bool t71864 = false;; t71864 = true) { if (t71864) { n3_37765 = box(n3_37765->v); (n3_37765->v = Value((num(n3_37765->v) + 1.0)));
 } if (!less(Value((({ Value t71865 = n3_37765->v; (num(t71865) * G.G13_3899); }) - 10.0)), b_37726, 0)) break;
{
Value K_37766 = f4135(S37_37738, n3_37765->v, s2_37764, F7_37737, 1.0);
if (truthy(({ const bool t71866 = home2_37739; !t71866 ? Value(t71866) : get(m3_37723, NM(696), SITE(44758)); }))) {
{
if ((less(s2_37764, Value(0.0), 0) && equal(n3_37765->v, Value(1.0)))) {
{
(void)({ const Value t71869 = ({ const Value t71867 = get(K_37766, NM(202), SITE(44759)); ({ const Value t71868[] = {Value(function(w4520, "", 1, {}, 2))}; invoke(t71867, NM(53), SITE(44760), t71868, uint32_t(1)); }); }); set(K_37766, NM(202), t71869, SITE(44761)); t71869; });
(void)({ const double t71870 = 0.0; set(get(K_37766, NM(157), SITE(44762)), NM(55), Value(t71870), SITE(44763)); t71870; });
}
}
(void)f4478(K_37766, f4477(m3_37723, get(m3_37723, NM(696), SITE(44764))));
}
}
Value low9_37768 = construct(global(NM(423), SITE(44765)), nullptr, uint32_t(0));
for (Walk t71871(get(K_37766, NM(202), SITE(44766))); t71871.next();) { Value f3_37777 = t71871.now();
{
double X_37778 = (num(({ Value t71872 = element(element(get(f3_37777, NM(254), SITE(44767)), 0.0), 0.0); add(t71872, element(element(get(f3_37777, NM(254), SITE(44768)), 2.0), 0.0)); })) / 2.0);
if (!f4537(Value(X_37778), a2_37725, b_37726)) {
continue;
}
Value y_37779 = f4522(get(f3_37777, NM(266), SITE(44769)), S37_37738, low9_37768, a2_37725, b_37726, sc_37720, s2_37764, S03_37724, cache2_37727, out10_37722); Value q2_37780 = ({ const Value t71873 = get(f3_37777, NM(254), SITE(44770)); ({ const Value t71874[] = {Value(function(w4523, "", 1, {y_37779, s2_37764, out10_37722, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71873, NM(16), SITE(44771), t71874, uint32_t(1)); }); });
(void)({ const Value t71875 = L3_37721; ({ const Value t71876[] = {element(q2_37780, 0.0), element(q2_37780, 1.0), element(q2_37780, 2.0), element(q2_37780, 3.0), (truthy(get(f3_37777, NM(153), SITE(44780))) ? f4538(get(f3_37777, NM(160), SITE(44772)), sc_37720) : (((equal(get(f3_37777, NM(164), SITE(44775)), Value(2.0)) && (std::fabs(({ Value t71879 = element(element(get(f3_37777, NM(254), SITE(44776)), 1.0), 0.0); (num(t71879) - num(element(element(get(f3_37777, NM(254), SITE(44777)), 0.0), 0.0))); })) > 0.5)) && (({ Value t71880 = element(element(get(f3_37777, NM(254), SITE(44778)), 2.0), 1.0); (num(t71880) - num(element(element(get(f3_37777, NM(254), SITE(44779)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t71877 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71878[] = {Value(function(w4524, "", 1, {f3_37777}, 2))}; invoke(t71877, NM(16), SITE(44773), t71878, uint32_t(1)); }); }) : get(f3_37777, NM(160), SITE(44774)))), get(f3_37777, NM(164), SITE(44781))}; invoke(t71875, NM(1663), SITE(44782), t71876, uint32_t(6)); }); });
}
}
(void)({ const Value t71881 = get(K_37766, NM(157), SITE(44783)); ({ const Value t71882[] = {Value(function(w4525, "", 1, {seats2_37740, Value(a2_37725), b_37726, s2_37764, S37_37738, low9_37768, sc_37720, S03_37724, cache2_37727, out10_37722}, 2))}; invoke(t71881, NM(21), SITE(44784), t71882, uint32_t(1)); }); });
(void)({ const Value t71883 = get(K_37766, NM(288), SITE(44785)); ({ const Value t71884[] = {Value(function(w4526, "", 2, {S37_37738, out10_37722, Value(reinterpret_cast<uint64_t>(n3_37765), 0), s2_37764, Value(a2_37725), b_37726, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71883, NM(21), SITE(44786), t71884, uint32_t(1)); }); });
}
} }
}
{
double n3_37792 = 0.0;
for (Walk t71885(f4136(S37_37738, Value(a2_37725), Value(Jmin(num(b_37726), num(E2_37736))), F7_37737)); t71885.next();) { Value q2_37793 = t71885.now();
if (truthy(({ const Value t71888 = ({ const Value t71886 = get(q2_37793, NM(160), SITE(44787)); !truthy(t71886) ? t71886 : Value(f4537(element(element(get(q2_37793, NM(254), SITE(44788)), 0.0), 0.0), a2_37725, b_37726)); }); !truthy(t71888) ? t71888 : Value(({ Value t71887 = element(element(get(q2_37793, NM(254), SITE(44789)), 1.0), 0.0); less(t71887, Value((-G.BACK2_3896)), 1); })); }))) {
{
double h4_37794 = (truthy(get(q2_37793, NM(139), SITE(44791))) ? (0.01 + (0.004 * num(get(q2_37793, NM(139), SITE(44790))))) : (0.008 + (0.004 * Jmod(({ const double t71889 = n3_37792; n3_37792 = (t71889 + 1.0); t71889; }), 3.0))));
(void)({ const Value t71890 = L3_37721; ({ Arr* t71891 = array(3); spread(t71891, ({ const Value t71892 = get(q2_37793, NM(254), SITE(44792)); ({ const Value t71893[] = {Value(function(w4527, "", 2, {Value(h4_37794), q2_37793, out10_37722, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71892, NM(16), SITE(44793), t71893, uint32_t(1)); }); })); t71891->push(f4538(get(q2_37793, NM(160), SITE(44794)), sc_37720)); t71891->push(Value(0.0)); const Value t71891r = invoke(t71890, NM(1663), SITE(44795), t71891->a, uint32_t(t71891->n)); keep(t71891); t71891r; }); });
}
}
}
}
if (equal(get(S37_37738, NM(67), SITE(44796)), Value(1.0))) {
{
Value lime_37798 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t71894(listed({Value((G.EL2_3891 + 0.2)), Value((G.ER2_3892 - 0.2)), Value(G.MID2_3897)})); t71894.next();) { Value o_37799 = t71894.now();
{ double X_37800 = (std::ceil((a2_37725 / 5.0)) * 5.0);
for (; less(Value(X_37800), b_37726, 0); (void)(X_37800 = (X_37800 + 5.0))) {
if ((({ double t71896 = X_37800; (t71896 > (-G.BACK2_3896)); }) && less(Value(X_37800), E2_37736, 0))) {
(void)({ double t71898 = X_37800; double t71899 = ({ double t71897 = X_37800; (t71897 + (equal(o_37799, Value(G.MID2_3897)) ? 2.4 : 5.0)); }); double t71900 = (num(o_37799) - 0.05); f4540(Value(t71898), Value(t71899), t71900, add(o_37799, Value(0.05)), Value(0.012), lime_37798, 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
if (f4537(Value(0.0), a2_37725, b_37726)) {
{
(void)({ double t71901 = (G.EL2_3891 + 0.2); f4540(Value((-0.1)), Value(0.1), t71901, Value((G.ER2_3892 - 0.2)), Value(0.014), lime_37798, 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71902 = (G.EL2_3891 + 0.2); f4540(Value((-0.4)), Value((-0.34)), t71902, Value((G.ER2_3892 - 0.2)), Value(0.014), lime_37798, 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
if (f4537(F7_37737, a2_37725, b_37726)) {
{ double i_37801 = 0.0;
for (; (i_37801 < 16.0); (i_37801 = (i_37801 + 1.0))) {
for (Walk t71904(listed({Value(0.0), Value(1.0)})); t71904.next();) { Value j_37802 = t71904.now();
(void)({ Value t71907 = add(F7_37737, Value((num(j_37802) * 0.6))); Value t71908 = add(add(F7_37737, Value((num(j_37802) * 0.6))), Value(0.6)); double t71909 = ({ double t71905 = (G.EL2_3891 + 0.2); (t71905 + (i_37801 * 0.62)); }); double t71910 = (({ double t71906 = (G.EL2_3891 + 0.2); (t71906 + (i_37801 * 0.62)); }) + 0.62); f4540(t71907, t71908, t71909, Value(t71910), Value(0.014), (truthy(double(i32(num(add(Value(i_37801), j_37802))) & i32(1.0))) ? lime_37798 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
}
}
return undefined;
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
// studio 148479
Value f5112(Value x_41478, Value i_41479, double X_41480, double Y_41481, double k_41482, Value w_41483, double d_41484, Value opt_41485, Value floor9_41486) { Globals& G = *now_; 
Value a2_41487 = element(G.ART_971, i_41479); double m3_41488 = (X_41480 + ((num(({ Value t78447 = get(a2_41487, NM(716), SITE(48634)); add(t78447, get(a2_41487, NM(665), SITE(48635))); })) / 2.0) * k_41482)); double L3_41489 = (num(lengthOf(a2_41487, SITE(48636))) * k_41482); double H6_41490 = (num(get(a2_41487, NM(42), SITE(48637))) * k_41482);
(void)({ const Value t78448 = x_41478; invoke(t78448, NM(35), SITE(48638), nullptr, uint32_t(0)); });
(void)({ const Value t78449 = x_41478; invoke(t78449, NM(180), SITE(48639), nullptr, uint32_t(0)); });
(void)({ const Value t78450 = x_41478; ({ const Value t78451[] = {Value(0.0), Value(0.0), w_41483, Value((Y_41481 - 5.0))}; invoke(t78450, NM(245), SITE(48640), t78451, uint32_t(4)); }); });
(void)({ const Value t78452 = x_41478; invoke(t78452, NM(317), SITE(48641), nullptr, uint32_t(0)); });
(void)f5113(m3_41488, (Y_41481 - (H6_41490 * 0.62)), (L3_41489 * 0.74), (H6_41490 * 1.25), listed({listed({Value(0.0), TX(2785)}), listed({Value(0.45), TX(2786)}), listed({Value(1.0), TX(2787)})}), x_41478);
(void)({ const Value t78453 = x_41478; invoke(t78453, NM(40), SITE(48642), nullptr, uint32_t(0)); });
(void)({ const Value t78454 = x_41478; invoke(t78454, NM(35), SITE(48643), nullptr, uint32_t(0)); });
(void)({ const Value t78455 = x_41478; invoke(t78455, NM(180), SITE(48644), nullptr, uint32_t(0)); });
(void)({ const Value t78456 = x_41478; ({ const Value t78457[] = {Value(0.0), Value((Y_41481 - 5.0)), w_41483, add(floor9_41486, Value(5.0))}; invoke(t78456, NM(245), SITE(48645), t78457, uint32_t(4)); }); });
(void)({ const Value t78458 = x_41478; invoke(t78458, NM(317), SITE(48646), nullptr, uint32_t(0)); });
(void)({ double t78459 = (num(floor9_41486) * 1.05); f5113(m3_41488, (Y_41481 - 5.0), (L3_41489 * 0.72), t78459, listed({listed({Value(0.0), TX(2788)}), listed({Value(0.5), TX(2789)}), listed({Value(1.0), TX(2787)})}), x_41478); });
(void)({ const Value t78460 = x_41478; invoke(t78460, NM(40), SITE(48647), nullptr, uint32_t(0)); });
Value c2_41492 = ({ const Value t78461 = global(NM(5), SITE(48648)); ({ const Value t78462[] = {TX(19)}; invoke(t78461, NM(41), SITE(48649), t78462, uint32_t(1)); }); });
(void)({ const double t78463 = Jround((num(w_41483) * d_41484)); set(c2_41492, NM(29), Value(t78463), SITE(48650)); t78463; });
(void)({ const double t78464 = Jround((num(floor9_41486) * d_41484)); set(c2_41492, NM(42), Value(t78464), SITE(48651)); t78464; });
Value r_41493 = ({ const Value t78465 = c2_41492; ({ const Value t78466[] = {TX(20)}; invoke(t78465, NM(43), SITE(48652), t78466, uint32_t(1)); }); });
(void)({ const Value t78467 = r_41493; ({ const Value t78468[] = {Value(d_41484), Value(d_41484)}; invoke(t78467, NM(176), SITE(48653), t78468, uint32_t(2)); }); });
(void)({ const Value t78469 = r_41493; invoke(t78469, NM(35), SITE(48654), nullptr, uint32_t(0)); });
(void)({ const Value t78470 = r_41493; ({ const Value t78471[] = {Value(1.0), Value((-1.0))}; invoke(t78470, NM(176), SITE(48655), t78471, uint32_t(2)); }); });
(void)f626(r_41493, i_41479, Value(X_41480), Value(0.0), Value(k_41482), opt_41485);
(void)({ const Value t78472 = r_41493; invoke(t78472, NM(40), SITE(48656), nullptr, uint32_t(0)); });
(void)({ const Value t78473 = TX(1949); set(r_41493, NM(238), t78473, SITE(48657)); t78473; });
Value g_41494 = ({ const Value t78474 = r_41493; ({ const Value t78475[] = {Value(0.0), Value(0.0), Value(0.0), floor9_41486}; invoke(t78474, NM(295), SITE(48658), t78475, uint32_t(4)); }); });
(void)({ const Value t78476 = g_41494; ({ const Value t78477[] = {Value(0.0), TX(2790)}; invoke(t78476, NM(45), SITE(48659), t78477, uint32_t(2)); }); });
(void)({ const Value t78478 = g_41494; ({ const Value t78479[] = {Value(0.45), TX(2791)}; invoke(t78478, NM(45), SITE(48660), t78479, uint32_t(2)); }); });
(void)({ const Value t78480 = g_41494; ({ const Value t78481[] = {Value(0.85), TX(382)}; invoke(t78480, NM(45), SITE(48661), t78481, uint32_t(2)); }); });
(void)({ const Value t78482 = g_41494; set(r_41493, NM(27), t78482, SITE(48662)); t78482; });
(void)({ const Value t78483 = r_41493; ({ const Value t78484[] = {Value(0.0), Value(0.0), w_41483, floor9_41486}; invoke(t78483, NM(46), SITE(48663), t78484, uint32_t(4)); }); });
(void)({ const Value t78485 = x_41478; ({ const Value t78486[] = {c2_41492, Value(0.0), Value(Y_41481), w_41483, floor9_41486}; invoke(t78485, NM(47), SITE(48664), t78486, uint32_t(5)); }); });
(void)f5113(m3_41488, (Y_41481 + 0.5), (L3_41489 * 0.52), Jmax(3.0, (k_41482 * 0.1)), listed({listed({Value(0.0), TX(2792)}), listed({Value(0.75), TX(440)}), listed({Value(1.0), TX(382)})}), x_41478);
for (Walk t78487(get(a2_41487, NM(588), SITE(48665))); t78487.next();) { Value q2_41503 = t78487.now();
(void)({ double t78488 = (X_41480 + (num(get(q2_41503, NM(7), SITE(48666))) * k_41482)); double t78489 = ((num(get(q2_41503, NM(158), SITE(48667))) * k_41482) * 0.7); f5113(t78488, (Y_41481 + 0.5), t78489, 2.6, listed({listed({Value(0.0), TX(2793)}), listed({Value(1.0), TX(382)})}), x_41478); });
}
return undefined;
}
// ok 158652
Value w5267(const Call& c) { (void)c;   Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42156 = c[0]; 
return f5270(s2_42156, own9_41791, stamp3_41790);
}
// function 158742
Value w5275(const Call& c) { (void)c;   const Value keep4_42169 = c.fn->held_()[0]; Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_42167 = c.fn->held_()[2]; const Value at15_42168 = c.fn->held_()[3];  Value x_42170 = c[0]; 
return made(SHAPE(775), {(truthy(({ const bool t79918 = equal(get(x_42170, NM(50), SITE(49938)), TX(60)); !t79918 ? Value(t79918) : keep4_42169; })) ? get(get(x_42170, NM(673), SITE(49935)), NM(65), SITE(49936)) : get(x_42170, NM(65), SITE(49937))), get(x_42170, NM(39), SITE(49939)), (truthy(({ const Value t79928 = ({ const bool t79927 = equal(get(x_42170, NM(50), SITE(49952)), TX(60)); !t79927 ? Value(t79927) : keep4_42169; }); !truthy(t79928) ? t79928 : Value(!truthy(get(get(x_42170, NM(673), SITE(49953)), NM(2036), SITE(49954)))); })) ? TX(2) : ({ const Value t79925 = ({ const Value t79923 = listed({(truthy(get((truthy(({ const bool t79921 = equal(get(x_42170, NM(50), SITE(49944)), TX(60)); !t79921 ? Value(t79921) : keep4_42169; })) ? get(x_42170, NM(673), SITE(49943)) : x_42170), NM(508), SITE(49945))) ? ({ const Value t79919[] = {get((truthy(({ const bool t79920 = equal(get(x_42170, NM(50), SITE(49941)), TX(60)); !t79920 ? Value(t79920) : keep4_42169; })) ? get(x_42170, NM(673), SITE(49940)) : x_42170), NM(508), SITE(49942))}; call(money2_41810->v, undefined, t79919, uint32_t(1)); }) : TX(2)), f5273(get((truthy(({ const bool t79922 = equal(get(x_42170, NM(50), SITE(49947)), TX(60)); !t79922 ? Value(t79922) : keep4_42169; })) ? get(x_42170, NM(673), SITE(49946)) : x_42170), NM(2036), SITE(49948)))}); ({ const Value t79924[] = {global(NM(531), SITE(49949))}; invoke(t79923, NM(53), SITE(49950), t79924, uint32_t(1)); }); }); ({ const Value t79926[] = {TX(2753)}; invoke(t79925, NM(17), SITE(49951), t79926, uint32_t(1)); }); })), ({ const Value t79929 = done2_42167; ({ const Value t79930[] = {get(x_42170, NM(50), SITE(49955))}; invoke(t79929, NM(306), SITE(49956), t79930, uint32_t(1)); }); }), Value(equal(get(x_42170, NM(50), SITE(49957)), at15_42168))});
}
// function 159915
Value w5303(const Call& c) { (void)c;   const Value q2_42270 = c.fn->held_()[0];  Value k2_42279 = c[0]; 
return Value(!truthy(({ const Value t80149 = q2_42270; ({ const Value t80150[] = {k2_42279}; invoke(t80149, NM(306), SITE(50160), t80150, uint32_t(1)); }); })));
}
// phorn 160579
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42499 = c.fn->held_()[0];   
return (truthy(get(({ const Value t80814[] = {get(car3_42499, NM(939), SITE(50735))}; call(G.hornAt_5186, undefined, t80814, uint32_t(1)); }), NM(2146), SITE(50736))) ? glue({TX(3162)}) : glue({TX(3163)}));
}
// callAfter 162188
Value f5476(Value a2_42868, Value b_42869) { 

if (({ Value t82090 = f5477(b_42869); less(t82090, f5477(a2_42868), 1); })) {
return TX(3400);
}
if (truthy(({ const bool t82092 = (less(get(b_42869, NM(1966), SITE(51948)), Value(0.0), 0) && less(get(a2_42868, NM(1966), SITE(51949)), Value(0.0), 3)); t82092 ? Value(t82092) : ({ const Value t82091 = get(get(b_42869, NM(2006), SITE(51950)), NM(2010), SITE(51951)); !truthy(t82091) ? t82091 : Value(!truthy(get(get(a2_42868, NM(2006), SITE(51952)), NM(2010), SITE(51953)))); }); }))) {
return TX(3401);
}
if (truthy(({ const Value t82095 = ({ const Value t82094 = ({ const Value t82093 = get(a2_42868, NM(2113), SITE(51954)); !truthy(t82093) ? t82093 : Value(equal(get(get(a2_42868, NM(2113), SITE(51955)), NM(1820), SITE(51956)), TX(840))); }); !truthy(t82094) ? t82094 : f5478(b_42869); }); !truthy(t82095) ? t82095 : Value(less(get(get(b_42869, NM(2113), SITE(51957)), NM(2086), SITE(51958)), Value(1.0), 1)); }))) {
return TX(3402);
}

if ((({ Value t82096 = f5479(b_42869); less(t82096, f5479(a2_42868), 1); }) && !equal(({ Value t82098; t82098 = ({ const Value t82099 = get(b_42869, NM(2113), SITE(51959)); if (t82099.none()) goto L82097; get(t82099, NM(57), SITE(51960)); }); L82097: t82098; }), TX(3299)))) {
return TX(3403);
}
return null;
}
// upgrade 162876
Value f5531(Value s2_43090) { Globals& G = *now_; 
if (({ Value t83212 = ({ Value t83210; t83210 = ({ const Value t83211 = s2_43090; if (t83211.none()) goto L83209; get(t83211, NM(188), SITE(53133)); }); L83209: t83210; }); equal(t83212, Value(G.VERSION_5052)); })) {
return s2_43090;
}
if (!equal(({ Value t83214; t83214 = ({ const Value t83215 = s2_43090; if (t83215.none()) goto L83213; get(t83215, NM(188), SITE(53134)); }); L83213: t83214; }), Value(1.0))) {
return null;
}
(void)(s2_43090 = ({ const Value t83216[] = {s2_43090}; call(global(NM(2053), SITE(53135)), undefined, t83216, uint32_t(1)); }));
(void)({ const double t83217 = 2.0; set(s2_43090, NM(188), Value(t83217), SITE(53136)); t83217; });
(void)({ Value t83219 = s2_43090; ({ const Value t83218 = Value(array()); set(t83219, NM(439), t83218, SITE(53137)); t83218; }); });
(void)({ const Value t83221 = s2_43090; Value t83220 = get(t83221, NM(1486), SITE(53138)); if (!truthy(t83220)) { t83220 = TX(36); set(t83221, NM(1486), t83220, SITE(53139)); } t83220; });
Value car3_43091 = Value(function(w5532, "car3", 1, {}, 2));
(void)({ const Value t83222 = get(s2_43090, NM(1431), SITE(53140)); ({ const Value t83223[] = {car3_43091}; invoke(t83222, NM(21), SITE(53141), t83223, uint32_t(1)); }); });
(void)({ const Value t83224 = get(s2_43090, NM(1793), SITE(53142)); ({ const Value t83225[] = {Value(function(w5533, "", 1, {car3_43091}, 2))}; invoke(t83224, NM(21), SITE(53143), t83225, uint32_t(1)); }); });
return s2_43090;
}
// function 162916
Value w5541(const Call& c) { (void)c;     Value x_43123 = c[0]; 
return ({ const Value t83421 = ({ Value t83417; t83417 = ({ const Value t83418 = get(x_43123, NM(1968), SITE(53307)); if (t83418.none()) goto L83416; lengthOf(t83418, SITE(53308)); }); L83416: t83417; }); !truthy(t83421) ? t83421 : ({ const Value t83419 = regex(TX(3727), ""); ({ const Value t83420[] = {get(x_43123, NM(706), SITE(53309))}; invoke(t83419, NM(231), SITE(53310), t83420, uint32_t(1)); }); }); });
}
// hang2 165286
Value f5731(Value id_43801, Value f3_43802, Value p_43752, Value X_43747, Value B13_43751, Value k_43746, Value P15_43744) { 
Value q3_43803 = f5730(id_43801, P15_43744);
if (truthy(q3_43803)) {
(void)({ const Value t84876 = p_43752; ({ const Value t84877[] = {({ const Value t84878[] = {get(q3_43803, NM(7), SITE(54264))}; call(X_43747, undefined, t84878, uint32_t(1)); }), Value((num(B13_43751) - (num(get(q3_43803, NM(8), SITE(54265))) * num(k_43746)))), f3_43802}; invoke(t84876, NM(54), SITE(54266), t84877, uint32_t(3)); }); });
}
return undefined;
}
// function 165379
Value w5744(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43837 = c[0]; 
(void)({ const Value t85021 = p2_43837; ({ const Value t85022[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4100)}; invoke(t85021, NM(158), SITE(54333), t85022, uint32_t(5)); }); });
(void)({ const Value t85023 = G.HAM_5437; ({ const Value t85024[] = {Value(function(w5745, "", 2, {p2_43837}, 2))}; invoke(t85023, NM(21), SITE(54334), t85024, uint32_t(1)); }); });
return undefined;
}
// function 166352
Value w5831(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44140 = c[0]; 
(void)({ const Value t85905 = p2_44140; ({ const Value t85906[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t85905, NM(341), SITE(54777), t85906, uint32_t(3)); }); });
(void)({ const Value t85907 = p2_44140; ({ const Value t85908[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t85909[] = {TX(4234)}; call(dim15_44032, undefined, t85909, uint32_t(1)); }), G.INK12_5472, Value(0.03)}; invoke(t85907, NM(158), SITE(54778), t85908, uint32_t(7)); }); });
(void)({ const Value t85910 = p2_44140; ({ const Value t85911[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t85912[] = {TX(4235)}; call(dim15_44032, undefined, t85912, uint32_t(1)); }), G.INK12_5472, Value(0.02)}; invoke(t85910, NM(158), SITE(54779), t85911, uint32_t(7)); }); });
(void)({ const Value t85913 = p2_44140; ({ const Value t85914[] = {TX(4236), Value(0.26), Value(0.1), Value(0.07), ({ const Value t85915[] = {TX(4235)}; call(dim15_44032, undefined, t85915, uint32_t(1)); })}; invoke(t85913, NM(153), SITE(54780), t85914, uint32_t(5)); }); });
return undefined;
}
// at15 166957
Value f5851(Value id_44230, Value P15_44180) { 
return element(get(P15_44180, NM(54), SITE(54974)), id_44230);
}
// function 168758
Value w6102(const Call& c) { (void)c;     Value v_44956 = c[0]; 
return Value(double(i32((num(v_44956) * 0.52)) | i32(0.0)));
}
// pads 168925
Value f6127(Value c2_45086) { Globals& G = *now_; 
Value w_45087 = get(get(c2_45086, NM(452), SITE(56104)), NM(387), SITE(56105)); Value cx_45088 = ({ Value t88084 = get(w_45087, NM(7), SITE(56106)); add(t88084, Value((equal(get(get(c2_45086, NM(452), SITE(56107)), NM(57), SITE(56108)), TX(1555)) ? 0.1 : (-0.06)))); }); Value cy_45089 = add(get(w_45087, NM(158), SITE(56109)), Value(0.1)); Value mx_45090 = add(({ Value t88085 = get(w_45087, NM(7), SITE(56110)); add(t88085, get(w_45087, NM(158), SITE(56111))); }), Value(0.26));
return made(SHAPE(891), {TX(4155), listed({Value((num(get(w_45087, NM(7), SITE(56112))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_45086, NM(696), SITE(56113)), TX(4155)})}), ({ Arr* t88086 = array(3); spread(t88086, ({ const Value t88087[] = {({ const Value t88088[] = {Value(0.02), Value(0.7)}; call(G.backs2_5379, undefined, t88088, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88087, uint32_t(2)); })); t88086->push(listed({Value(1.72), TX(4567)})); spread(t88086, ({ const Value t88089[] = {({ const Value t88090[] = {Value(3.12), Value(3.9)}; call(G.backs2_5379, undefined, t88090, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88089, uint32_t(2)); })); Value{t88086}; }), Value(function(w6128, "at", 1, {cx_45088, cy_45089, c2_45086, mx_45090}, 0))});
}
// at 169088
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45244 = c.fn->held_()[0]; const double mx_45251 = num(c.fn->held_()[1]); const double F7_45248 = num(c.fn->held_()[2]); const double y02_45250 = num(c.fn->held_()[3]); const double X_45249 = num(c.fn->held_()[4]); const Value HITS_45252 = c.fn->held_()[5]; const double up6_45247 = num(c.fn->held_()[6]); const bool lift6_45246 = truthy(c.fn->held_()[7]);  Value t_45253 = c[0]; 
Value down5_45254 = ({ const Value t88363[] = {t_45253, Value(0.75), Value(1.3)}; call(G.S21_5601, undefined, t88363, uint32_t(3)); }); Value u_45255 = ({ const Value t88364[] = {t_45253, Value(1.8), Value(2.7)}; call(G.S21_5601, undefined, t88364, uint32_t(3)); }); Value m3_45256 = ({ Value t88365 = get(c2_45244, NM(696), SITE(56252)); Value t88366 = listed({listed({Value(0.0), Value(mx_45251), TX(358), made(SHAPE(140), {TX(4008)})}), listed({Value(0.75), Value(mx_45251), TX(4152)}), listed({Value(1.7), Value(mx_45251), TX(358)}), listed({Value(2.8), Value(mx_45251), TX(358), made(SHAPE(140), {TX(4002)})})}); f5679(t_45253, t88365, t88366, made(SHAPE(1011), {Value((-1.0)), Value(F7_45248)})); }); Value y_45257 = (less(t_45253, Value(1.7), 0) ? ({ const Value t88367[] = {Value(y02_45250), Value((F7_45248 + 0.02)), Value(Jpow(num(({ const Value t88368[] = {Value(((num(t_45253) - 0.75) / 0.53))}; call(G.clamp42_5598, undefined, t88368, uint32_t(1)); })), 2.0))}; call(G.mix27_5597, undefined, t88367, uint32_t(3)); }) : ({ const Value t88369[] = {Value((F7_45248 + 1.0)), Value(y02_45250), u_45255}; call(G.mix27_5597, undefined, t88369, uint32_t(3)); }));
if (truthy(({ const Value t88370[] = {t_45253, Value(1.7), Value(2.8)}; call(G.on8_5602, undefined, t88370, uint32_t(3)); }))) {
(void)({ Value t88371 = add(y_45257, Value(0.06)); f5680(m3_45256, Value((X_45249 + 0.35)), t88371, made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45253, Value(0.75), 0)) {
(void)f5680(m3_45256, Value((X_45249 + 0.4)), Value((Jmin((y02_45250 - 0.02), (F7_45248 + 1.86)) - num(({ const Value t88372[] = {t_45253, HITS_45252, Value(0.16)}; call(G.blow2_5382, undefined, t88372, uint32_t(3)); })))), undefined);
} else {
if (less(t_45253, Value(2.8), 1)) {
(void)f5680(m3_45256, Value((X_45249 + 0.4)), Value((Jmin((y02_45250 + 0.05), (F7_45248 + 1.9)) + (0.035 * num(({ const Value t88373[] = {t_45253, Value(2.82)}; call(G.swing2_5378, undefined, t88373, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45247)}), Value(up6_45247), Value(!lift6_45246), listed({m3_45256}), listed({Value(function(w6174, "", 1, {t_45253, Value(X_45249), y_45257, down5_45254, HITS_45252, Value(F7_45248)}, 2))})});
}
// function 169160
Value w6192(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45305 = c.fn->held_()[0]; const double y_45306 = num(c.fn->held_()[1]); const Value t_45308 = c.fn->held_()[2]; const bool w_45311 = truthy(c.fn->held_()[3]); const Value a2_45310 = c.fn->held_()[4];  Value p_45312 = c[0]; 
(void)({ const Value t88464 = p_45312; ({ const Value t88465[] = {X_45305, Value(y_45306), Value(0.17), Value(0.1), glue({TX(4588), Value((0.85 * (1.0 - num(({ const Value t88466[] = {t_45308, Value(1.0), Value(3.2)}; call(G.S21_5601, undefined, t88466, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t88464, NM(247), SITE(56308), t88465, uint32_t(6)); }); });
if (w_45311) {
(void)({ const Value t88467 = p_45312; ({ const Value t88468[] = {Value((num(a2_45310) - 0.07)), Value((y_45306 - 0.035)), Value(0.14), Value(0.07), TX(4589), Value(1.0), Value(0.01)}; invoke(t88467, NM(158), SITE(56309), t88468, uint32_t(7)); }); });
}
if (w_45311) {
{ double n3_45313 = 0.0;
for (; (n3_45313 < 6.0); (n3_45313 = (n3_45313 + 1.0))) {
{
Value f3_45314 = f61(t_45308, 1.7, n3_45313, Value(6.0), undefined);
(void)({ const Value t88470 = p_45312; ({ const Value t88471[] = {add(X_45305, Value((0.2 * std::sin((n3_45313 * 7.0))))), Value((y_45306 - (num(f3_45314) * (y_45306 - 0.02)))), Value(0.007), glue({TX(4590), Value((0.8 * (1.0 - num(f3_45314)))), TX(22)}), Value(0.0)}; invoke(t88470, NM(143), SITE(56310), t88471, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 171890
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45787 = c.fn->held_()[0]; const Value Y_45786 = c.fn->held_()[1]; const double h4_45771 = num(c.fn->held_()[2]); const bool open11_45796 = truthy(c.fn->held_()[3]); const bool first3_45769 = truthy(c.fn->held_()[4]); const double g_45790 = num(c.fn->held_()[5]); const double land2_45794 = num(c.fn->held_()[6]); const double ly2_45795 = num(c.fn->held_()[7]); const Value t_45780 = c.fn->held_()[8]; const Value P15_45767 = c.fn->held_()[9];  Value p_45798 = c[0]; 
(void)({ const Value t89315 = p_45798; ({ const Value t89316[] = {X_45787, Y_45786, Value(function(w6301, "", 1, {Value(h4_45771), Value(open11_45796), Value(first3_45769)}, 2))}; invoke(t89315, NM(458), SITE(56932), t89316, uint32_t(3)); }); });
if (open11_45796) {
(void)({ const Value t89317 = p_45798; ({ const Value t89318[] = {((g_45790 < land2_45794) ? add(X_45787, Value((0.5 * g_45790))) : ({ Value t89320 = add(X_45787, Value((0.5 * land2_45794))); add(t89320, Value((0.22 * num(({ const Value t89319[] = {Value(((g_45790 - land2_45794) / 0.6))}; call(G.clamp46_5709, undefined, t89319, uint32_t(1)); }))))); })), Value(ly2_45795), Value(function(w6302, "", 1, {Value(h4_45771)}, 2)), Value(((g_45790 < land2_45794) ? (g_45790 * 5.0) : (land2_45794 * 5.0)))}; invoke(t89317, NM(458), SITE(56933), t89318, uint32_t(4)); }); });
}
if (!first3_45769) {
{ Box* n3_45801 = box(Value(0.0));
for (bool t89321 = false;; t89321 = true) { if (t89321) { n3_45801 = box(n3_45801->v); (n3_45801->v = Value((num(n3_45801->v) + 1.0)));
 } if (!less(n3_45801->v, Value(34.0), 0)) break;
{
double s2_45802 = ({ double t89322 = (num(t_45780) - 2.6); (t89322 - (Jmod(num(n3_45801->v), 9.0) * 0.16)); });
if ((s2_45802 < 0.0)) {
continue;
}
double yy_45803 = (3.1 - (s2_45802 * (0.55 + (Jmod(num(n3_45801->v), 5.0) * 0.1))));
if ((yy_45803 > 0.02)) {
(void)({ const Value t89323 = p_45798; ({ const Value t89324[] = {Value(({ double t89326 = ({ double t89325 = (num(get(P15_45767, NM(158), SITE(56934))) - 0.8); (t89325 + ((Jmod((num(n3_45801->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t89326 + (0.1 * std::sin(num(add(Value((s2_45802 * 3.0)), n3_45801->v))))); })), Value(yy_45803), Value(function(w6303, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45801), 0)}, 2)), add(Value((s2_45802 * 4.0)), n3_45801->v)}; invoke(t89323, NM(458), SITE(56935), t89324, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// ADDED 20
Value w6474(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_227;
}
// setCar 915
Value w6601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46808 = c[0]; 
(void)({ const Value t92922 = car3_46808; set(self, NM(1072), t92922, SITE(60572)); t92922; });
(void)({ const Value t92923 = null; set(self, NM(300), t92923, SITE(60573)); t92923; });
(void)({ const Value t92924 = get(self, NM(915), SITE(60574)); invoke(t92924, NM(199), SITE(60575), nullptr, uint32_t(0)); });
Value all6_46809 = ({ const Value t92925 = global(NM(51), SITE(60576)); ({ const Value t92926[] = {({ const Value t92930 = ({ const Value t92928 = ({ const Value t92927[] = {car3_46808}; call(G.channels_58, undefined, t92927, uint32_t(1)); }); ({ const Value t92929[] = {Value(function(w6602, "", 1, {}, 2))}; invoke(t92928, NM(501), SITE(60577), t92929, uint32_t(1)); }); }); ({ const Value t92931[] = {Value(function(w6603, "", 1, {}, 2))}; invoke(t92930, NM(16), SITE(60578), t92931, uint32_t(1)); }); })}; invoke(t92925, NM(642), SITE(60579), t92926, uint32_t(1)); }); });
Value want_46810 = ({ const Value t92934 = get(self, NM(2384), SITE(60580)); truthy(t92934) ? t92934 : ({ const Value t92932 = G.SIDE_STD_109; ({ const Value t92933[] = {Value(function(w6604, "", 1, {car3_46808}, 2))}; invoke(t92932, NM(16), SITE(60581), t92933, uint32_t(1)); }); }); });
(void)(want_46810 = ({ const Value t92936 = ({ Arr* t92935 = array(1); spread(t92935, want_46810); Value{t92935}; }); ({ const Value t92937[] = {Value(function(w6605, "", 2, {}, 2))}; invoke(t92936, NM(68), SITE(60582), t92937, uint32_t(1)); }); }));
(void)({ const Value t92944 = ({ const Value t92942 = ({ const Value t92940 = ({ const Value t92938 = want_46810; ({ const Value t92939[] = {Value(function(w6606, "", 1, {car3_46808, all6_46809}, 2))}; invoke(t92938, NM(16), SITE(60583), t92939, uint32_t(1)); }); }); ({ const Value t92941[] = {global(NM(531), SITE(60584))}; invoke(t92940, NM(53), SITE(60585), t92941, uint32_t(1)); }); }); ({ const Value t92943[] = {Value(0.0), Value(8.0)}; invoke(t92942, NM(232), SITE(60586), t92943, uint32_t(2)); }); }); set(self, NM(160), t92944, SITE(60587)); t92944; });
{
Value L3_46820 = ({ const Value t92945 = G.RUN_83; ({ const Value t92946[] = {Value(function(w6607, "", 1, {all6_46809}, 2))}; invoke(t92945, NM(16), SITE(60588), t92946, uint32_t(1)); }); }); Value rest5_46821 = ({ const Value t92947 = get(self, NM(160), SITE(60589)); ({ const Value t92948[] = {Value(function(w6608, "", 1, {}, 2))}; invoke(t92947, NM(53), SITE(60590), t92948, uint32_t(1)); }); }); Value sort_46822 = Value(function(w6609, "sort", 1, {self}, 2));
(void)({ const Value t92955 = ({ const Value t92949[] = {({ const Value t92953 = ({ Arr* t92950 = array(2); spread(t92950, ({ const Value t92951 = L3_46820; ({ const Value t92952[] = {Value(0.0), Value(4.0)}; invoke(t92951, NM(232), SITE(60591), t92952, uint32_t(2)); }); })); spread(t92950, rest5_46821); Value{t92950}; }); ({ const Value t92954[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(160), SITE(60592)), SITE(60593)))))}; invoke(t92953, NM(232), SITE(60594), t92954, uint32_t(2)); }); })}; call(sort_46822, undefined, t92949, uint32_t(1)); }); set(self, NM(1488), t92955, SITE(60595)); t92955; });
(void)({ const Value t92960 = ({ const Value t92956[] = {({ const Value t92958 = ({ Arr* t92957 = array(2); spread(t92957, L3_46820); spread(t92957, rest5_46821); Value{t92957}; }); ({ const Value t92959[] = {Value(0.0), Value(6.0)}; invoke(t92958, NM(232), SITE(60596), t92959, uint32_t(2)); }); })}; call(sort_46822, undefined, t92956, uint32_t(1)); }); set(self, NM(2545), t92960, SITE(60597)); t92960; });
}
(void)({ const Value t92964 = ({ const Value t92961[] = {({ const Value t92962 = get(self, NM(160), SITE(60598)); ({ const Value t92963[] = {Value(function(w6611, "", 1, {}, 2))}; invoke(t92962, NM(16), SITE(60599), t92963, uint32_t(1)); }); })}; construct(global(NM(483), SITE(60600)), t92961, uint32_t(1)); }); set(self, NM(469), t92964, SITE(60601)); t92964; });
(void)({ Value t92966 = G.HUD_66; ({ const Value t92965 = lengthOf(get(self, NM(160), SITE(60602)), SITE(60603)); set(t92966, NM(2546), t92965, SITE(60604)); t92965; }); });
(void)({ Value t92968 = G.HUD_66; ({ const Value t92967 = get(self, NM(160), SITE(60605)); set(t92968, NM(115), t92967, SITE(60606)); t92967; }); });
(void)({ const bool t92969 = true; set(get(self, NM(78), SITE(60607)), NM(2430), Value(t92969), SITE(60608)); t92969; });
return undefined;
}
// plot3 1348
Value f6667(Value d_47139, Value ys2_47140, Value c2_47141, double lw_47142, Value dash_47143, Value b_47127, Value X_47121, Value Y_47134) { 
(void)({ const Value t93659 = b_47127; ({ const Value t93660[] = {dash_47143}; invoke(t93659, NM(708), SITE(61280), t93660, uint32_t(1)); }); });
(void)({ const Value t93661 = c2_47141; set(b_47127, NM(179), t93661, SITE(61281)); t93661; });
(void)({ const double t93662 = lw_47142; set(b_47127, NM(183), Value(t93662), SITE(61282)); t93662; });
(void)({ const Value t93663 = TX(91); set(b_47127, NM(177), t93663, SITE(61283)); t93663; });
(void)({ const Value t93664 = b_47127; invoke(t93664, NM(180), SITE(61284), nullptr, uint32_t(0)); });
(void)({ const Value t93665 = get(d_47139, NM(0), SITE(61285)); ({ const Value t93666[] = {Value(function(w6668, "", 2, {b_47127, X_47121, Y_47134, ys2_47140}, 2))}; invoke(t93665, NM(21), SITE(61286), t93666, uint32_t(1)); }); });
(void)({ const Value t93667 = b_47127; invoke(t93667, NM(184), SITE(61287), nullptr, uint32_t(0)); });
(void)({ const Value t93668 = b_47127; ({ const Value t93669[] = {Value(array())}; invoke(t93668, NM(708), SITE(61288), t93669, uint32_t(1)); }); });
return undefined;
}
// pick6 1486
Value f6689(Value e_47277, Value t_47278, double n3_47263, Value skip_47259, Value from3_47262) { 
Value l2_47279 = Value(array());
{ double i_47280 = 0.0;
for (; (i_47280 <= n3_47263); (i_47280 = (i_47280 + 1.0))) {
if (((!truthy(({ const Value t93809 = skip_47259; !truthy(t93809) ? t93809 : Value((i_47280 == n3_47263)); })) && less(Value((i_47280 * 10.0)), from3_47262, 3)) && (less(Value((i_47280 * 10.0)), t_47278, 2) ? (Jmod(((i_47280 * 10.0) - num(from3_47262)), num(e_47277)) == 0.0) : (({ double t93810 = ((i_47280 * 10.0) - num(t_47278)); Jmod(t93810, (2.0 * num(e_47277))); }) == 0.0)))) {
(void)({ const Value t93811 = l2_47279; ({ const Value t93812[] = {Value(i_47280)}; invoke(t93811, NM(2), SITE(61392), t93812, uint32_t(1)); }); });
}
} }
return l2_47279;
}
// live 2873
Value w6797(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2];  Value p_48042 = c[0]; Value S37_48043 = c[1]; Value D10_48044 = c[2]; Value v_48045 = c[3]; 
Value t_48046 = get(v_48045, NM(153), SITE(62579)); Value N8_48047 = TX(5717); Value R02_48048 = TX(5718); Value off3_48049 = TX(5719); Value on13_48050 = listed({Value(!!truthy(get(t_48046, NM(2542), SITE(62580)))), ({ const Value t95851 = get(v_48045, NM(132), SITE(62581)); !truthy(t95851) ? t95851 : Value(less(({ const Value t95850 = get(t_48046, NM(2540), SITE(62582)); !t95850.none() ? t95850 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t95853 = get(v_48045, NM(132), SITE(62583)); !truthy(t95853) ? t95853 : Value(less(({ const Value t95852 = get(t_48046, NM(2541), SITE(62584)); truthy(t95852) ? t95852 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t95854 = get(self, NM(192), SITE(62585)); ({ const Value t95855[] = {Value(function(w6798, "", 2, {p_48042, v_48045, on13_48050}, 2))}; invoke(t95854, NM(21), SITE(62586), t95855, uint32_t(1)); }); });
(void)({ const Value t95856 = p_48042; ({ const Value t95857[] = {get(v_48045, NM(1045), SITE(62587)), Value(110.0), Value(39.0), Value(21.0), R02_48048, off3_48049, made(SHAPE(1198), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t95856, NM(2589), SITE(62588), t95857, uint32_t(7)); }); });
(void)({ const Value t95858 = p_48042; ({ const Value t95859[] = {(truthy(get(v_48045, NM(132), SITE(62590))) ? Value(Jround(num(({ const Value t95860 = get(t_48046, NM(2447), SITE(62589)); !t95860.none() ? t95860 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_48048, off3_48049, made(SHAPE(1198), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t95858, NM(2589), SITE(62591), t95859, uint32_t(7)); }); });
(void)({ const Value t95861 = p_48042; ({ const Value t95862[] = {get(v_48045, NM(38), SITE(62592)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t95863 = v_48045; ({ const Value t95864[] = {R02_48048, TX(5720)}; invoke(t95863, NM(269), SITE(62593), t95864, uint32_t(2)); }); }), off3_48049, made(SHAPE(1199), {Value(20.0), Value(0.08)})}; invoke(t95861, NM(2589), SITE(62594), t95862, uint32_t(7)); }); });
(void)({ const Value t95865 = p_48042; ({ const Value t95866[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95867[] = {t_48046}; call(water5_47197, undefined, t95867, uint32_t(1)); }), TX(5721)}; invoke(t95865, NM(2588), SITE(62595), t95866, uint32_t(7)); }); });
(void)({ const Value t95868 = p_48042; ({ const Value t95869[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95870[] = {Value((num(({ const Value t95871 = get(t_48046, NM(2541), SITE(62596)); truthy(t95871) ? t95871 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp54_47194, undefined, t95870, uint32_t(3)); }), TX(5721)}; invoke(t95868, NM(2588), SITE(62597), t95869, uint32_t(7)); }); });
(void)({ const Value t95872 = p_48042; ({ const Value t95873[] = {Value((-120.0)), Value((-30.0)), ({ const Value t95874[] = {Value(((-60.0) + (240.0 * num(({ const Value t95875[] = {Value((num((truthy(get(v_48045, NM(132), SITE(62599))) ? ({ const Value t95876 = get(t_48046, NM(1994), SITE(62598)); truthy(t95876) ? t95876 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp54_47194, undefined, t95875, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95874, uint32_t(1)); }), TX(5273), Value(44.0), Value(4.0), N8_48047, Value(9.0)}; invoke(t95872, NM(681), SITE(62600), t95873, uint32_t(8)); }); });
(void)({ const Value t95877 = p_48042; ({ const Value t95878[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5722)}; invoke(t95877, NM(262), SITE(62601), t95878, uint32_t(4)); }); });
(void)({ const Value t95879 = p_48042; ({ const Value t95880[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5331)}; invoke(t95879, NM(48), SITE(62602), t95880, uint32_t(5)); }); });
(void)({ const Value t95881 = p_48042; ({ const Value t95882[] = {Value(76.0), Value(2.0), ({ const Value t95883 = p_48042; ({ const Value t95884[] = {S37_48043, get(v_48045, NM(0), SITE(62603))}; invoke(t95883, NM(1425), SITE(62604), t95884, uint32_t(2)); }); }), TX(5273), Value(76.0), Value(6.0), N8_48047, Value(15.0)}; invoke(t95881, NM(681), SITE(62605), t95882, uint32_t(8)); }); });
(void)({ const Value t95885 = p_48042; ({ const Value t95886[] = {Value(76.0), Value(2.0), Value(14.0), TX(5722)}; invoke(t95885, NM(262), SITE(62606), t95886, uint32_t(4)); }); });
(void)({ const Value t95887 = p_48042; ({ const Value t95888[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5331)}; invoke(t95887, NM(48), SITE(62607), t95888, uint32_t(5)); }); });
return undefined;
}
// function 2998
Value w6809(const Call& c) { (void)c;   const Value p_48108 = c.fn->held_()[0];  const Value t96082 = listOf(c[0]); Value c2_48121 = element(t96082, 0.0); Value on13_48122 = element(t96082, 1.0); Value i_48123 = c[1]; 
Value X_48124 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_48123); Value y_48125 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_48123);
(void)({ const Value t96083 = p_48108; ({ const Value t96084[] = {X_48124, y_48125, Value(4.0), (truthy(on13_48122) ? c2_48121 : TX(5756))}; invoke(t96083, NM(262), SITE(62717), t96084, uint32_t(4)); }); });
(void)({ const Value t96085 = p_48108; ({ const Value t96086[] = {X_48124, y_48125, Value(4.0), Value(0.7), TX(5663)}; invoke(t96085, NM(48), SITE(62718), t96086, uint32_t(5)); }); });
return undefined;
}
// function 3130
Value w6821(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48204 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48209 = c.fn->held_()[3]; const Value H6_48210 = c.fn->held_()[4];  Value f3_48211 = c[0]; Value i_48212 = c[1]; 
const Value t96287 = listOf(element(get(self, NM(1191), SITE(62826)), i_48212)); Value x_48213 = element(t96287, 0.0); Value y_48214 = element(t96287, 1.0); double r_48215 = (less(i_48212, Value(3.0), 1) ? 13.4 : (truthy(i_48212) ? 9.2 : 12.6));
(void)({ const Value t96288 = p_48204; ({ const Value t96289[] = {x_48213, y_48214, ({ const Value t96290[] = {Value(((-52.0) + (104.0 * num(({ const Value t96291[] = {f3_48211, Value((-0.03)), Value(1.05)}; call(clamp54_47194, undefined, t96291, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96290, uint32_t(1)); }), TX(5302), Value(r_48215), Value(1.9), N8_48209, Value(3.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96288, NM(681), SITE(62827), t96289, uint32_t(9)); }); });
(void)({ const Value t96292 = p_48204; ({ const Value t96293[] = {x_48213, y_48214, Value(2.6), H6_48210}; invoke(t96292, NM(262), SITE(62828), t96293, uint32_t(4)); }); });
return undefined;
}
// function 3337
Value w6841(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48323 = c.fn->held_()[1]; const Value W9_48326 = c.fn->held_()[2]; const Value dim15_48328 = c.fn->held_()[3];  const Value t96582 = listOf(c[0]); Value X_48338 = element(t96582, 0.0); Value y_48339 = element(t96582, 1.0); Value i_48340 = c[1]; 
{ double k_48341 = 0.0;
for (; (k_48341 <= 4.0); (k_48341 = (k_48341 + 1.0))) {
{
Value w_48342 = ({ const Value t96584[] = {Value(((-52.0) + (k_48341 * 26.0)))}; call(clk2_47192, undefined, t96584, uint32_t(1)); }); double c2_48343 = std::cos(num(w_48342)); double s2_48344 = std::sin(num(w_48342));
(void)({ const Value t96585 = p_48323; ({ const Value t96586[] = {((truthy(i_48340) ? (k_48341 == 0.0) : (k_48341 == 4.0)) ? TX(5818) : W9_48326), Value((truthy(Jmod(k_48341, 2.0)) ? 1.0 : 2.0)), add(X_48338, Value((c2_48343 * 24.0))), add(add(y_48339, Value(5.0)), Value((s2_48344 * 24.0))), add(X_48338, Value((c2_48343 * 18.5))), add(add(y_48339, Value(5.0)), Value((s2_48344 * 18.5)))}; invoke(t96585, NM(49), SITE(62995), t96586, uint32_t(6)); }); });
}
} }
(void)({ const Value t96587 = p_48323; ({ const Value t96588[] = {(truthy(i_48340) ? TX(5226) : TX(5229)), X_48338, add(y_48339, Value(17.0)), Value(6.0), dim15_48328}; invoke(t96587, NM(109), SITE(62996), t96588, uint32_t(5)); }); });
return undefined;
}
// function 4793
Value w6942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_48982 = c[0]; 
return ({ const Value t97752 = self; ({ const Value t97753[] = {q2_48982}; invoke(t97752, NM(160), SITE(63759), t97753, uint32_t(1)); }); });
}
// rect 4804
Value w6946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_49000 = c[0]; Value t_49001 = c[1]; Value w_49002 = c[2]; Value h4_49003 = c[3]; Value c2_49004 = c[4]; 
if (truthy(({ const Value t97770 = get(self, NM(36), SITE(63766)); !truthy(t97770) ? t97770 : ({ const Value t97768 = self; ({ const Value t97769[] = {add(l_49000, Value((num(w_49002) / 2.0))), add(t_49001, Value((num(h4_49003) / 2.0)))}; invoke(t97768, NM(511), SITE(63767), t97769, uint32_t(2)); }); }); }))) {
(void)({ const Value t97771[] = {l_49000, t_49001, w_49002, h4_49003, c2_49004}; call(superGet(HOMECLASS, NM(245), false, self), self, t97771, uint32_t(5)); });
} else {
if (truthy(({ const bool t97777 = equal(Value(kindOf(c2_49004)), TX(112)); !t97777 ? Value(t97777) : ({ const Value t97776 = ({ const Value t97772 = self; ({ const Value t97773[] = {c2_49004}; invoke(t97772, NM(1658), SITE(63768), t97773, uint32_t(1)); }); }); truthy(t97776) ? t97776 : Value((less(get(({ const Value t97774[] = {c2_49004}; call(G.hue_141, undefined, t97774, uint32_t(1)); }), NM(78), SITE(63769)), Value(0.5), 1) && less(get(({ const Value t97775[] = {c2_49004}; call(G.hue_141, undefined, t97775, uint32_t(1)); }), NM(204), SITE(63770)), Value(0.3), 1))); }); }))) {
(void)({ const Value t97778[] = {l_49000, t_49001, w_49002, h4_49003, c2_49004}; call(superGet(HOMECLASS, NM(245), false, self), self, t97778, uint32_t(5)); });
}
}
return undefined;
}
// back 5204
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value p_49186 = c[0]; Value S37_49187 = c[1]; Value D10_49188 = c[2]; 
(void)({ const Value t98365 = p_49186; ({ const Value t98366[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5304), TX(5991), Value(1.4)}; invoke(t98365, NM(307), SITE(64158), t98366, uint32_t(5)); }); });
for (Walk t98367(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t98367.next();) { const Value t98368 = listOf(t98367.now()); Value px3_49189 = element(t98368, 0.0); Value py2_49190 = element(t98368, 1.0); Value r_49191 = element(t98368, 2.0);
(void)({ const Value t98369 = p_49186; ({ const Value t98370[] = {px3_49189, py2_49190, r_49191, TX(4615)}; invoke(t98369, NM(262), SITE(64159), t98370, uint32_t(4)); }); });
}
(void)({ const Value t98371 = p_49186; ({ const Value t98372[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5992)}; invoke(t98371, NM(48), SITE(64160), t98372, uint32_t(5)); }); });
(void)({ const Value t98373 = p_49186; ({ const Value t98374[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(565), TX(5435)}; invoke(t98373, NM(838), SITE(64161), t98374, uint32_t(5)); }); });
(void)({ const Value t98375 = p_49186; ({ const Value t98376[] = {S37_49187, get(S37_49187, NM(24), SITE(64162)), get(S37_49187, NM(251), SITE(64163)), Value(88.0), Value(7.0), TX(5993)}; invoke(t98375, NM(1047), SITE(64164), t98376, uint32_t(6)); }); });
(void)({ const Value t98377 = p_49186; ({ const Value t98378[] = {S37_49187, Value(92.0), made(SHAPE(1165), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5994), TX(5994), TX(5995)})})}; invoke(t98377, NM(2583), SITE(64165), t98378, uint32_t(3)); }); });
(void)({ const Value t98379 = p_49186; ({ const Value t98380[] = {S37_49187, Value(65.0), Value(15.0), TX(5994), made(SHAPE(1163), {({ Obj* t98381 = object(2); copyInto(t98381, G.SANS_158); t98381->put(NM(2559), Value(0.14)); Value{t98381}; }), TX(5912)})}; invoke(t98379, NM(2584), SITE(64166), t98380, uint32_t(5)); }); });
(void)({ const Value t98382 = p_49186; ({ const Value t98383[] = {add(add(TX(5996), get(S37_49187, NM(2585), SITE(64167))), TX(5160)), Value((-44.0)), Value(28.0), Value(8.5), TX(5997), made(SHAPE(1106), {Value(1.0)})}; invoke(t98382, NM(109), SITE(64168), t98383, uint32_t(6)); }); });
(void)({ const Value t98384 = p_49186; ({ const Value t98385[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5287), TX(5288)}; invoke(t98384, NM(299), SITE(64169), t98385, uint32_t(7)); }); });
for (Walk t98386(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t98388[] = {D10_49188}; call(G.two_152, undefined, t98388, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5230)}), listed({Value(94.0), Value(55.0), TX(3907)})})); t98386.next();) { const Value t98387 = listOf(t98386.now()); Value x_49192 = element(t98387, 0.0); Value y_49193 = element(t98387, 1.0); Value n3_49194 = element(t98387, 2.0);
(void)({ const Value t98389 = p_49186; ({ const Value t98390[] = {x_49192, y_49193, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1214), {Value(4.0), n3_49194, (equal(n3_49194, TX(3907)) ? null : TX(5998)), TX(5991), Value(8.0), Value(0.56)})}; invoke(t98389, NM(93), SITE(64170), t98390, uint32_t(6)); }); });
}
return undefined;
}
// P 6322
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value m3_49671 = c[0]; Value f3_49672 = c[1]; 
return listed({Value((num(m3_49671) * num(({ const Value t100046[] = {Value(92.0), Value(26.0), f3_49672}; call(G.mix_130, undefined, t100046, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_49672))))});
}
// live 6585
Value w7120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49805 = c[0]; Value S37_49806 = c[1]; Value D10_49807 = c[2]; Value v_49808 = c[3]; 
(void)({ const Value t100425[] = {Value(38.0), Value(function(w7121, "", 2, {v_49808, S37_49806, p_49805, self}, 2))}; call(G.rowOf_167, undefined, t100425, uint32_t(2)); });
(void)({ const Value t100426 = p_49805; ({ const Value t100427[] = {get(v_49808, NM(1045), SITE(65469)), Value((-2.0)), Value(5.0), Value(38.0), TX(6368), TX(6369), made(SHAPE(1167), {Value(3.0), Value(78.0)})}; invoke(t100426, NM(626), SITE(65470), t100427, uint32_t(7)); }); });
(void)({ const Value t100428 = p_49805; ({ const Value t100429[] = {get(v_49808, NM(2590), SITE(65471)), Value(54.0), Value(18.0), Value(9.0), TX(6370), made(SHAPE(1166), {Value(24.0)})}; invoke(t100428, NM(39), SITE(65472), t100429, uint32_t(6)); }); });
(void)({ const Value t100430 = p_49805; ({ const Value t100431[] = {get(v_49808, NM(38), SITE(65473)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t100432 = v_49808; ({ const Value t100433[] = {TX(6368), TX(6371)}; invoke(t100432, NM(269), SITE(65474), t100433, uint32_t(2)); }); }), TX(6369)}; invoke(t100430, NM(626), SITE(65475), t100431, uint32_t(6)); }); });
Value f3_49809 = (truthy(get(v_49808, NM(231), SITE(65478))) ? Value(1.0) : (truthy(get(v_49808, NM(132), SITE(65477))) ? ({ const Value t100434[] = {get(v_49808, NM(153), SITE(65476)), D10_49807}; call(G.fuel_149, undefined, t100434, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t100435 = p_49805; ({ const Value t100436[] = {TX(5226), Value(108.0), Value((-8.0)), Value(8.4), TX(6370)}; invoke(t100435, NM(39), SITE(65479), t100436, uint32_t(5)); }); });
(void)({ const Value t100437[] = {Value(8.0), Value(function(w7122, "", 2, {p_49805, f3_49809}, 2))}; call(G.rowOf_167, undefined, t100437, uint32_t(2)); });
return undefined;
}
// P 6679
Value w7129(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49846 = c[0]; Value r_49847 = c[1]; Value now4_49848 = c[2]; 
double a2_49849 = (({ double t100567 = (num(r_49847) - num(now4_49848)); (t100567 / num(get(S37_49846, NM(2605), SITE(65577)))); }) * 1.05);
return listed({Value(a2_49849), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t100568[] = {Value(a2_49849), Value((-1.5)), Value(1.5)}; call(G.clamp2_128, undefined, t100568, uint32_t(3)); }))))))});
}
// health 7175
Value w7170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50110 = c[0]; Value px3_50111 = c[1]; Value top3_50112 = c[2]; Value name_50113 = c[3]; Value v_50114 = c[4]; Value right_50115 = c[5]; 
Value c2_50116 = (less(v_50114, Value(60.0), 1) ? get(G.C_30, NM(572), SITE(66292)) : (less(v_50114, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(66293)) : get(G.C_30, NM(24), SITE(66294)))); double w_50117 = 44.0; Value l_50118 = (truthy(right_50115) ? Value((num(px3_50111) - w_50117)) : px3_50111);
(void)({ const Value t101240 = ({ const Value t101239[] = {Value(10.5)}; call(G.F_31, undefined, t101239, uint32_t(1)); }); set(x_50110, NM(26), t101240, SITE(66295)); t101240; });
(void)({ const Value t101241 = get(G.C_30, NM(280), SITE(66296)); set(x_50110, NM(27), t101241, SITE(66297)); t101241; });
(void)({ const Value t101242 = TX(13); set(x_50110, NM(31), t101242, SITE(66298)); t101242; });
(void)({ const Value t101243 = TX(2506); set(x_50110, NM(1803), t101243, SITE(66299)); t101243; });
(void)({ const Value t101244 = x_50110; invoke(t101244, NM(35), SITE(66300), nullptr, uint32_t(0)); });
(void)({ const Value t101245 = TX(5176); set(x_50110, NM(37), t101245, SITE(66301)); t101245; });
(void)({ const double t101246 = (4.0 * num(get(get(self, NM(78), SITE(66302)), NM(248), SITE(66303)))); set(x_50110, NM(25), Value(t101246), SITE(66304)); t101246; });
(void)({ const Value t101247 = TX(6415); set(x_50110, NM(179), t101247, SITE(66305)); t101247; });
(void)({ const double t101248 = 2.4; set(x_50110, NM(183), Value(t101248), SITE(66306)); t101248; });
(void)({ const Value t101249 = TX(91); set(x_50110, NM(177), t101249, SITE(66307)); t101249; });
(void)({ const Value t101250 = x_50110; ({ const Value t101251[] = {name_50113, l_50118, add(top3_50112, Value(9.5))}; invoke(t101250, NM(1804), SITE(66308), t101251, uint32_t(3)); }); });
(void)({ const Value t101252 = get(G.C_30, NM(572), SITE(66309)); set(x_50110, NM(27), t101252, SITE(66310)); t101252; });
(void)({ const Value t101253 = x_50110; ({ const Value t101254[] = {name_50113, l_50118, add(top3_50112, Value(9.5))}; invoke(t101253, NM(33), SITE(66311), t101254, uint32_t(3)); }); });
(void)({ Value t101256 = add(l_50118, Value(w_50117)); Value t101257 = add(top3_50112, Value(9.5)); f4(x_50110, Value(std::ceil(num(v_50114))), t101256, t101257, ({ const Value t101255[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101255, uint32_t(2)); }), c2_50116, undefined); });
(void)({ const Value t101258 = get(G.C_30, NM(1539), SITE(66312)); set(x_50110, NM(27), t101258, SITE(66313)); t101258; });
(void)({ const Value t101259 = x_50110; ({ const Value t101260[] = {l_50118, add(top3_50112, Value(12.5)), Value(w_50117), Value(2.5)}; invoke(t101259, NM(46), SITE(66314), t101260, uint32_t(4)); }); });
(void)({ const Value t101261 = c2_50116; set(x_50110, NM(27), t101261, SITE(66315)); t101261; });
(void)({ const Value t101262 = x_50110; ({ const Value t101263[] = {l_50118, add(top3_50112, Value(12.5)), Value((w_50117 * num(({ const Value t101264[] = {Value((num(v_50114) / 100.0))}; call(G.clamp2_128, undefined, t101264, uint32_t(1)); })))), Value(2.5)}; invoke(t101262, NM(46), SITE(66316), t101263, uint32_t(4)); }); });
(void)({ const Value t101265 = x_50110; invoke(t101265, NM(40), SITE(66317), nullptr, uint32_t(0)); });
return undefined;
}
// large 7846
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value i_50423 = c[0]; 
Value q2_50424 = ({ const Value t101795 = G.mains_218; ({ const Value t101796[] = {i_50423}; invoke(t101795, NM(197), SITE(66788), t101796, uint32_t(1)); }); });
if (!truthy(q2_50424)) {
(void)({ const Value t101797 = G.mains_218; ({ const Value t101798[] = {i_50423, (q2_50424 = ({ const Value t101802 = ({ const Value t101800 = ({ const Value t101799[] = {i_50423}; call(G.norm_217, undefined, t101799, uint32_t(1)); }); ({ const Value t101801[] = {Value(function(w7241, "", 1, {}, 2))}; invoke(t101800, NM(53), SITE(66789), t101801, uint32_t(1)); }); }); ({ const Value t101803[] = {Value(function(w7242, "", 1, {}, 2))}; invoke(t101802, NM(16), SITE(66790), t101803, uint32_t(1)); }); }))}; invoke(t101797, NM(200), SITE(66791), t101798, uint32_t(2)); }); });
}
return q2_50424;
}
// open 8468
Value w7326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t102798 = c[0]; needObject(t102798); Value t102799 = get(t102798, NM(132), SITE(67801)); if (t102799.undef()) t102799 = Value(true); Value on13_50834 = t102799; Value state4_50835 = get(t102798, NM(550), SITE(67802)); Value chips_50836 = get(t102798, NM(2654), SITE(67803)); 
if (!truthy(on13_50834)) {
{ try {
(void)({ Value t102802; t102802 = ({ const Value t102803 = get(self, NM(2039), SITE(67804)); if (t102803.none()) goto L102801; ({ const Value t102804[] = {made(SHAPE(555), {Value(false)})}; invoke(t102803, NM(2655), SITE(67805), t102804, uint32_t(1)); }); }); L102801: t102802; });
}
 catch (Thrown& t102800) { (void)t102800; 
} }
}
(void)({ const Value t102805 = state4_50835; set(self, NM(550), t102805, SITE(67806)); t102805; });
(void)({ const Value t102806 = chips_50836; set(self, NM(2654), t102806, SITE(67807)); t102806; });
if (truthy(get(self, NM(1958), SITE(67808)))) {
return undefined;
}
(void)({ const bool t102807 = true; set(self, NM(1958), Value(t102807), SITE(67809)); t102807; });
(void)({ const Value t102809 = ({ const Value t102808 = on13_50834; !truthy(t102808) ? t102808 : Value(!!truthy(get(self, NM(111), SITE(67810)))); }); set(self, NM(132), t102809, SITE(67811)); t102809; });

(void)f7327(TX(6524), Value(function(w7330, "", 1, {self}, 2)));
(void)f7327(TX(5039), Value(function(w7331, "", 1, {self}, 2)));
(void)({ const Value t102810[] = {TX(6524), Value(function(w7332, "", 1, {self}, 2))}; call(global(NM(2422), SITE(67812)), undefined, t102810, uint32_t(2)); });
(void)({ const Value t102811[] = {TX(6525), Value(function(w7333, "", 1, {self}, 2))}; call(global(NM(2422), SITE(67813)), undefined, t102811, uint32_t(2)); });
(void)({ const Value t102812 = global(NM(5), SITE(67814)); ({ const Value t102813[] = {TX(6526), Value(function(w7334, "", 0, {self}, 2)), Value(true)}; invoke(t102812, NM(2422), SITE(67815), t102813, uint32_t(3)); }); });
(void)({ const Value t102814 = global(NM(5), SITE(67816)); ({ const Value t102815[] = {TX(6527), Value(function(w7335, "", 0, {self}, 2))}; invoke(t102814, NM(2422), SITE(67817), t102815, uint32_t(2)); }); });
(void)({ const Value t102816[] = {TX(6528), Value(function(w7336, "", 0, {self}, 2))}; call(global(NM(2422), SITE(67818)), undefined, t102816, uint32_t(2)); });
Value gl_50838 = TX(2);
{ try {
Value g_50848 = ({ const Value t102820 = ({ const Value t102818 = global(NM(5), SITE(67819)); ({ const Value t102819[] = {TX(19)}; invoke(t102818, NM(41), SITE(67820), t102819, uint32_t(1)); }); }); ({ const Value t102821[] = {TX(6529)}; invoke(t102820, NM(43), SITE(67821), t102821, uint32_t(1)); }); }); Value e_50849 = ({ const Value t102822 = g_50848; ({ const Value t102823[] = {TX(6530)}; invoke(t102822, NM(2656), SITE(67822), t102823, uint32_t(1)); }); });
(void)(gl_50838 = ({ Value t102828 = add(Value(toStr(({ const Value t102824 = g_50848; ({ const Value t102825[] = {(truthy(e_50849) ? get(e_50849, NM(2657), SITE(67823)) : Value(7937.0))}; invoke(t102824, NM(2658), SITE(67824), t102825, uint32_t(1)); }); }))), TX(6531)); add(t102828, ({ const Value t102826 = g_50848; ({ const Value t102827[] = {Value(3379.0)}; invoke(t102826, NM(2658), SITE(67825), t102827, uint32_t(1)); }); })); }));
(void)({ Value t102830; t102830 = ({ const Value t102833 = ({ const Value t102831 = g_50848; ({ const Value t102832[] = {TX(6532)}; invoke(t102831, NM(2656), SITE(67826), t102832, uint32_t(1)); }); }); if (t102833.none()) goto L102829; invoke(t102833, NM(2659), SITE(67827), nullptr, uint32_t(0)); }); L102829: t102830; });
}
 catch (Thrown& t102817) { (void)t102817; 
(void)(gl_50838 = TX(237));
} }
(void)({ const Value t102834 = self; ({ const Value t102835[] = {TX(2822), made(SHAPE(1260), {get(global(NM(2494), SITE(67828)), NM(2663), SITE(67829)), global(NM(9), SITE(67830)), global(NM(10), SITE(67831)), global(NM(694), SITE(67832)), get(global(NM(2494), SITE(67833)), NM(2664), SITE(67834)), gl_50838, get(global(NM(2494), SITE(67835)), NM(2665), SITE(67836))})}; invoke(t102834, NM(2113), SITE(67837), t102835, uint32_t(2)); }); });
(void)({ const Value t102841 = ({ const Value t102839 = ({ const Value t102837 = ({ const Value t102836[] = {TX(6533)}; call(global(NM(1244), SITE(67838)), undefined, t102836, uint32_t(1)); }); ({ const Value t102838[] = {Value(function(w7337, "", 1, {}, 2))}; invoke(t102837, NM(1255), SITE(67839), t102838, uint32_t(1)); }); }); ({ const Value t102840[] = {Value(function(w7338, "", 1, {self}, 2))}; invoke(t102839, NM(1255), SITE(67840), t102840, uint32_t(1)); }); }); ({ const Value t102842[] = {Value(function(w7339, "", 0, {}, 2))}; invoke(t102841, NM(2666), SITE(67841), t102842, uint32_t(1)); }); });
return undefined;
}
// function 8649
Value w7354(const Call& c) { (void)c;   const Value G17_50889 = c.fn->held_()[0];  Value b_50904 = c[0]; Value i_50905 = c[1]; Value a2_50906 = c[2]; 
return lengthOf(({ const Value t103107 = G17_50889; ({ const Value t103108[] = {Value(function(w7355, "", 1, {b_50904, a2_50906, i_50905}, 2))}; invoke(t103107, NM(53), SITE(68097), t103108, uint32_t(1)); }); }), SITE(68098));
}
// function 8649
Value w7355(const Call& c) { (void)c;   const Value b_50904 = c.fn->held_()[0]; const Value a2_50906 = c.fn->held_()[1]; const Value i_50905 = c.fn->held_()[2];  Value v_50907 = c[0]; 
return Value((less(v_50907, b_50904, 2) && less(v_50907, ({ const Value t103109 = element(a2_50906, (num(i_50905) - 1.0)); truthy(t103109) ? t103109 : Value(0.0); }), 1)));
}
// calmer 9076
Value w7412(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t103508; t103508 = ({ const Value t103509 = G.quiet_300; if (t103509.none()) goto L103507; get(t103509, NM(2429), SITE(68377)); }); L103507: t103508; })));
}
// shores 12014
Value w7597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51967 = c[0]; Value X_51968 = c[1]; Value t104949 = c[2]; if (t104949.undef()) t104949 = Value(false); Value on13_51969 = t104949; 
double u_51970 = ({ double t104950 = (num(X_51968) - num(get(b_51967, NM(78), SITE(69512)))); (t104950 / num(get(b_51967, NM(371), SITE(69513)))); }); double a2_51971 = Jmin(1.0, std::fabs(u_51970));
if (((a2_51971 >= 1.0) && !truthy(on13_51969))) {
return null;
}
Value sd_51972 = get(get(self, NM(4), SITE(69514)), NM(137), SITE(69515)); double n3_51973 = double(i32(num(get(b_51967, NM(141), SITE(69516)))) & i32(65535.0));
if (truthy(get(get(b_51967, NM(164), SITE(69517)), NM(362), SITE(69518)))) {
{
double away3_51978 = (1.0 + (4.5 * Jpow(num(({ const Value t104951[] = {Value(a2_51971), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t104951, uint32_t(3)); })), 2.0))); double bend3_51979 = (truthy(get(get(b_51967, NM(164), SITE(69521)), NM(464), SITE(69522))) ? 1.0 : ({ double t104954 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t104952[] = {sd_51972, Value((2640.0 + n3_51973)), Value((num(X_51968) / (num(get(b_51967, NM(218), SITE(69519))) * 1.9)))}; call(G.noise_261, undefined, t104952, uint32_t(3)); }))))); (t104954 + (0.05 * num(({ const Value t104953[] = {sd_51972, Value((2641.0 + n3_51973)), Value((num(X_51968) / (num(get(b_51967, NM(218), SITE(69520))) * 0.5)))}; call(G.noise_261, undefined, t104953, uint32_t(3)); })))); })); double z_51980 = ((num(get(b_51967, NM(218), SITE(69523))) * away3_51978) * bend3_51979);
return listed({Value(z_51980), Value((z_51980 + ({ double t104959 = ({ double t104957 = ({ Value t104955 = get(b_51967, NM(363), SITE(69524)); (num(t104955) - num(get(b_51967, NM(218), SITE(69525)))); }); (t104957 * (truthy(get(get(b_51967, NM(164), SITE(69527)), NM(464), SITE(69528))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t104956[] = {sd_51972, Value((2642.0 + n3_51973)), Value((num(X_51968) / (num(get(b_51967, NM(218), SITE(69526))) * 0.8)))}; call(G.noise_261, undefined, t104956, uint32_t(3)); })))))); }); (t104959 * (1.0 - num(({ const Value t104958[] = {Value(a2_51971), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t104958, uint32_t(3)); })))); })))});
}
}
double v_51974 = (truthy(get(get(b_51967, NM(164), SITE(69529)), NM(464), SITE(69530))) ? (1.0 - num(({ const Value t104960[] = {Value(a2_51971), Value(0.86), Value(1.0)}; call(G.ease_259, undefined, t104960, uint32_t(3)); }))) : Jpow((1.0 - (a2_51971 * a2_51971)), 0.42)); double s1_51975 = (90.0 + (num(get(b_51967, NM(218), SITE(69531))) * 0.5)); double p_51976 = (v_51974 * num(({ const Value t104961[] = {Value(({ double t104964 = (0.86 + (0.14 * num(({ const Value t104962[] = {sd_51972, Value((2643.0 + n3_51973)), Value((num(X_51968) / s1_51975))}; call(G.noise_261, undefined, t104962, uint32_t(3)); })))); (t104964 - (0.05 * std::fabs(num(({ const Value t104963[] = {sd_51972, Value((2645.0 + n3_51973)), Value(((num(X_51968) / s1_51975) * 3.3))}; call(G.noise_261, undefined, t104963, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_256, undefined, t104961, uint32_t(3)); }))); double q2_51977 = (v_51974 * num(({ const Value t104965[] = {Value(({ double t104968 = (0.8 + (0.24 * num(({ const Value t104966[] = {sd_51972, Value((2644.0 + n3_51973)), Value((num(X_51968) / (s1_51975 * 1.3)))}; call(G.noise_261, undefined, t104966, uint32_t(3)); })))); (t104968 + (0.07 * num(({ const Value t104967[] = {sd_51972, Value((2646.0 + n3_51973)), Value(((num(X_51968) / s1_51975) * 3.1))}; call(G.noise_261, undefined, t104967, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_256, undefined, t104965, uint32_t(3)); })));
return listed({Value(({ Value t104970 = get(b_51967, NM(620), SITE(69532)); (num(t104970) * std::exp(({ double t104969 = (-num(get(b_51967, NM(121), SITE(69533)))); (t104969 * (truthy(get(get(b_51967, NM(164), SITE(69534)), NM(464), SITE(69535))) ? v_51974 : p_51976)); }))); })), Value(({ Value t104972 = get(b_51967, NM(620), SITE(69536)); (num(t104972) * std::exp(({ Value t104971 = get(b_51967, NM(121), SITE(69537)); (num(t104971) * (truthy(get(get(b_51967, NM(164), SITE(69538)), NM(464), SITE(69539))) ? v_51974 : q2_51977)); }))); }))});
}
// sun 12330
Value w7609(const Call& c) { (void)c;   const Value K_52021 = c.fn->held_()[0];  Value q2_52023 = c[0]; 
return ({ const Value t105065 = K_52021; ({ const Value t105066[] = {({ const Value t105067 = K_52021; ({ const Value t105068[] = {({ const Value t105069 = get(K_52021, NM(192), SITE(69621)); ({ const Value t105070[] = {q2_52023}; invoke(t105069, NM(405), SITE(69622), t105070, uint32_t(1)); }); }), get(get(K_52021, NM(192), SITE(69623)), NM(79), SITE(69624)), Value(0.14)}; invoke(t105067, NM(264), SITE(69625), t105068, uint32_t(3)); }); })}; invoke(t105065, NM(263), SITE(69626), t105066, uint32_t(1)); }); });
}
// stall 12559
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_52182 = c[0]; Value i_52183 = c[1]; Value T5_52184 = c[2]; 
const Value t105520 = T5_52184; needObject(t105520); Value r_52185 = get(t105520, NM(158), SITE(69907)); Value m3_52186 = get(T5_52184, NM(265), SITE(69908)); Value P15_52187 = ({ const Value t105521[] = {K_52182, get(T5_52184, NM(114), SITE(69909)), add(get(T5_52184, NM(8), SITE(69910)), Value(1.0)), m3_52186, get(T5_52184, NM(49), SITE(69911))}; call(G.pen_531, undefined, t105521, uint32_t(5)); }); Value wood4_52188 = ({ const Value t105522 = T5_52184; ({ const Value t105523[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t105522, NM(270), SITE(69912), t105523, uint32_t(1)); }); }); double w_52189 = (17.0 + (5.0 * num(({ const Value t105524[] = {Value(1.0)}; call(r_52185, undefined, t105524, uint32_t(1)); }))));
(void)({ Value t105526 = get(K_52182, NM(160), SITE(69913)); ({ const double t105525 = (less(m3_52186, Value(2.5), 1) ? 1.0 : 0.8); set(t105526, NM(183), Value(t105525), SITE(69914)); t105525; }); });
(void)({ const Value t105527 = P15_52187; ({ const Value t105528[] = {Value(0.0), Value((-0.3)), Value(w_52189), Value(2.2), wood4_52188}; invoke(t105527, NM(113), SITE(69915), t105528, uint32_t(5)); }); });
if (less(m3_52186, Value(2.0), 1)) {
{
Value l_52190 = Value(array());
{ double a2_52191 = 0.8;
for (; (a2_52191 < w_52189); (void)(a2_52191 = (a2_52191 + 0.8))) {
(void)({ const Value t105530 = l_52190; ({ const Value t105531[] = {listed({listed({Value(a2_52191), Value(0.0)}), listed({Value(a2_52191), Value(1.7)})})}; invoke(t105530, NM(2), SITE(69916), t105531, uint32_t(1)); }); });
} }
(void)({ const Value t105532 = P15_52187; ({ const Value t105533[] = {l_52190, ({ const Value t105534 = K_52182; ({ const Value t105535[] = {G.BLACK4_529, Value(0.22)}; invoke(t105534, NM(263), SITE(69917), t105535, uint32_t(2)); }); }), Value(0.6)}; invoke(t105532, NM(276), SITE(69918), t105533, uint32_t(3)); }); });
}
}
(void)({ const Value t105536 = P15_52187; ({ const Value t105537[] = {Value((w_52189 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t105538 = T5_52184; ({ const Value t105539[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t105538, NM(270), SITE(69919), t105539, uint32_t(1)); }); })}; invoke(t105536, NM(113), SITE(69920), t105537, uint32_t(5)); }); });
(void)({ const Value t105540[] = {K_52182, P15_52187, Value((-0.8)), Value((w_52189 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_52182, NM(358), SITE(69923)), Value(0.4), 1) ? ({ const Value t105541 = T5_52184; ({ const Value t105542[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105541, NM(270), SITE(69921), t105542, uint32_t(1)); }); }) : ({ const Value t105543 = T5_52184; ({ const Value t105544[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t105543, NM(270), SITE(69922), t105544, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_533, undefined, t105540, uint32_t(9)); });
(void)({ const Value t105545 = P15_52187; ({ const Value t105546[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_52189 - 2.4)), Value(7.9)}), listed({Value((w_52189 - 2.6)), Value(7.2)})}), ({ const Value t105547 = T5_52184; ({ const Value t105548[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t105547, NM(270), SITE(69924), t105548, uint32_t(1)); }); })}; invoke(t105545, NM(275), SITE(69925), t105546, uint32_t(2)); }); });
if (less(({ const Value t105549[] = {Value(2.0)}; call(r_52185, undefined, t105549, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_52192 = 0.0;
for (; (e_52192 < 9.0); (e_52192 = (e_52192 + 1.0))) {
(void)({ const Value t105551 = P15_52187; ({ const Value t105552[] = {listed({listed({listed({Value(((w_52189 + 2.0) + (e_52192 * 1.8))), Value(0.0)}), listed({Value(((w_52189 + 2.0) + (e_52192 * 1.8))), Value(1.1)})})}), get(T5_52184, NM(49), SITE(69926)), Value(0.9)}; invoke(t105551, NM(276), SITE(69927), t105552, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 12666
Value w7642(const Call& c) { Globals& G = *now_; (void)c;   const Value X_52271 = c.fn->held_()[0]; const Value K_52270 = c.fn->held_()[1]; const Value h4_52272 = c.fn->held_()[2];  Value a2_52274 = c[0]; 
Value u_52275 = ({ const Value t105753[] = {Value((((num(a2_52274) - num(X_52271)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_256, undefined, t105753, uint32_t(3)); }); double j_52276 = double(i32(num(u_52275)) | i32(0.0));
return listed({({ const Value t105754 = K_52270; ({ const Value t105755[] = {a2_52274, Value(54.0)}; invoke(t105754, NM(323), SITE(70064), t105755, uint32_t(2)); }); }), add(({ const Value t105756 = K_52270; ({ const Value t105757[] = {({ const Value t105758[] = {element(h4_52272, j_52276), element(h4_52272, (j_52276 + 1.0)), Value((num(u_52275) - j_52276))}; call(G.mix3_257, undefined, t105758, uint32_t(3)); }), Value(54.0)}; invoke(t105756, NM(324), SITE(70065), t105757, uint32_t(2)); }); }), Value(1.0))});
}
// stadium 13767
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value K_52875 = c[0]; Value i_52876 = c[1]; Value T5_52877 = c[2]; 
Value P15_52878 = f139(K_52875, T5_52877, made(SHAPE(1296), {Value(1.0)})); double W9_52879 = 104.0; bool day62_52880 = (Jmod(num(({ Value t107218 = get(get(K_52875, NM(150), SITE(70952)), NM(377), SITE(70953)); add(t107218, Value(double(i32((num(get(get(K_52875, NM(152), SITE(70954)), NM(153), SITE(70955))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_52881 = (((day62_52880 && less(get(K_52875, NM(133), SITE(70956)), Value(13.0), 1)) && less(get(K_52875, NM(133), SITE(70957)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_52875, NM(150), SITE(70958)), NM(377), SITE(70959)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_52875, NM(133), SITE(70960)), Value(18.0), 1)) && less(get(K_52875, NM(133), SITE(70961)), Value(23.0), 0))); double on13_52882 = ({ double t107221 = (0.5 * num(get(get(K_52875, NM(192), SITE(70962)), NM(224), SITE(70963)))); Jmax(t107221, num((game_52881 ? ({ const Value t107219 = get(K_52875, NM(192), SITE(70964)); ({ const Value t107220[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t107219, NM(132), SITE(70965), t107220, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t107222(listed({Value(((-W9_52879) + 14.0)), Value((W9_52879 - 14.0))})); t107222.next();) { Value a2_52884 = t107222.now();
(void)f242(K_52875, P15_52878, a2_52884, 66.0, (on13_52882 * 0.9));
}
(void)({ const Value t107223 = P15_52878; ({ const Value t107224[] = {Value((-W9_52879)), Value((-2.0)), Value((2.0 * W9_52879)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t107223, NM(113), SITE(70966), t107224, uint32_t(5)); }); });
(void)({ const Value t107225 = P15_52878; ({ const Value t107226[] = {listed({listed({Value((-W9_52879)), Value(12.0)}), listed({Value(((-W9_52879) - 3.0)), Value(27.0)}), listed({Value((W9_52879 + 3.0)), Value(27.0)}), listed({Value(W9_52879), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t107225, NM(275), SITE(70967), t107226, uint32_t(2)); }); });
(void)({ const Value t107227 = P15_52878; ({ const Value t107228[] = {listed({listed({Value((-W9_52879)), Value(12.0)}), listed({Value(((-W9_52879) - 3.0)), Value(27.0)}), listed({Value((W9_52879 + 3.0)), Value(27.0)}), listed({Value(W9_52879), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t107227, NM(282), SITE(70968), t107228, uint32_t(3)); }); });
Value l_52883 = Value(array());
{ double e_52885 = 1.0;
for (; (e_52885 < 26.0); (e_52885 = (e_52885 + 1.0))) {
(void)({ const Value t107230 = l_52883; ({ const Value t107231[] = {listed({listed({Value(((-W9_52879) + (e_52885 * 8.0))), Value(0.0)}), listed({({ Value t107233 = ({ const Value t107232[] = {Value((-W9_52879)), Value(((-W9_52879) - 3.0)), Value(0.9)}; call(G.mix3_257, undefined, t107232, uint32_t(3)); }); add(t107233, Value((e_52885 * 8.24))); }), Value(26.0)})})}; invoke(t107230, NM(2), SITE(70969), t107231, uint32_t(1)); }); });
} }
(void)({ const Value t107234 = P15_52878; ({ const Value t107235[] = {l_52883, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_52877, NM(265), SITE(70970))))))}; invoke(t107234, NM(276), SITE(70971), t107235, uint32_t(3)); }); });
(void)({ const Value t107236 = P15_52878; ({ const Value t107237[] = {Value(((-W9_52879) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_52876, NM(137), SITE(70972)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t107236, NM(284), SITE(70973), t107237, uint32_t(10)); }); });
(void)({ const Value t107238 = P15_52878; ({ const Value t107239[] = {listed({listed({Value(((-W9_52879) - 9.0)), Value(27.0)}), listed({Value(((-W9_52879) - 7.0)), Value(30.6)}), listed({Value((W9_52879 + 7.0)), Value(30.6)}), listed({Value((W9_52879 + 9.0)), Value(27.0)})}), ({ const Value t107240 = P15_52878; ({ const Value t107241[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t107240, NM(279), SITE(70974), t107241, uint32_t(1)); }); })}; invoke(t107238, NM(275), SITE(70975), t107239, uint32_t(2)); }); });
(void)({ const Value t107242 = P15_52878; ({ const Value t107243[] = {Value(((-W9_52879) - 9.0)), Value(26.2), Value(((2.0 * W9_52879) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t107242, NM(113), SITE(70976), t107243, uint32_t(6)); }); });
for (Walk t107244(listed({Value(((-W9_52879) - 4.0)), Value((W9_52879 + 4.0))})); t107244.next();) { Value a2_52886 = t107244.now();
(void)f242(K_52875, P15_52878, a2_52886, 72.0, on13_52882);
}
if ((on13_52882 > 0.02)) {
(void)({ const Value t107245 = P15_52878; ({ const Value t107246[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_52882))}; invoke(t107245, NM(289), SITE(70977), t107246, uint32_t(5)); }); });
}
{ double e_52887 = 0.0;
for (; (e_52887 < 7.0); (e_52887 = (e_52887 + 1.0))) {
{
double a2_52888 = ((-84.0) + (e_52887 * 28.0)); double u_52889 = std::sin(({ double t107248 = (num(get(K_52875, NM(154), SITE(70978))) * 2.4); (t107248 + e_52887); }));
(void)({ const Value t107249 = P15_52878; ({ const Value t107250[] = {listed({listed({listed({Value(a2_52888), Value(30.6)}), listed({Value(a2_52888), Value(39.0)})})}), get(P15_52878, NM(269), SITE(70979)), Value(0.9)}; invoke(t107249, NM(276), SITE(70980), t107250, uint32_t(3)); }); });
(void)({ const Value t107251 = P15_52878; ({ const Value t107252[] = {listed({listed({Value(a2_52888), Value(38.8)}), listed({Value((a2_52888 + 2.6)), Value((38.6 + (0.3 * u_52889)))}), listed({Value((a2_52888 + 5.0)), Value((38.8 - (0.3 * u_52889)))}), listed({Value((a2_52888 + 5.0)), Value((35.8 - (0.3 * u_52889)))}), listed({Value((a2_52888 + 2.6)), Value((35.6 + (0.3 * u_52889)))}), listed({Value(a2_52888), Value(35.8)})}), (truthy(double(i32(e_52887) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t107251, NM(275), SITE(70981), t107252, uint32_t(2)); }); });
}
} }
(void)({ const Value t107253 = P15_52878; ({ const Value t107254[] = {TX(6584), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t107253, NM(39), SITE(70982), t107254, uint32_t(5)); }); });
if ((game_52881 || day62_52880)) {
{ double e_52890 = 0.0;
for (; (e_52890 < 30.0); (e_52890 = (e_52890 + 1.0))) {
(void)({ const Value t107256 = K_52875; ({ const Value t107257[] = {Value(({ double t107259 = ({ double t107258 = (num(get(i_52876, NM(78), SITE(70983))) - 80.0); (t107258 + (e_52890 * 5.4)); }); (t107259 + (3.0 * std::sin((e_52890 * 7.0)))); })), Value(({ double t107260 = (num(get(i_52876, NM(139), SITE(70984))) - 5.0); (t107260 - (Jmod(e_52890, 4.0) * 2.0)); })), ({ Obj* t107261 = object(4); copyInto(t107261, ({ const Value t107262 = K_52875; ({ const Value t107263[] = {Value(double(i32(num(({ Value t107264 = get(i_52876, NM(137), SITE(70985)); add(t107264, Value(e_52890)); }))) & i32(4095.0)))}; invoke(t107262, NM(379), SITE(70986), t107263, uint32_t(1)); }); })); t107261->put(NM(92), (truthy(Jmod(e_52890, 3.0)) ? TX(6585) : TX(2172))); t107261->put(NM(145), Value((truthy(double(i32(e_52890) & i32(1.0))) ? 1.0 : (-1.0)))); t107261->put(NM(142), Value(({ double t107265 = (num(get(K_52875, NM(154), SITE(70987))) * 4.6); (t107265 + e_52890); }))); Value{t107261}; })}; invoke(t107256, NM(157), SITE(70988), t107257, uint32_t(3)); }); });
} }
}
for (Walk t107266(listed({Value(((-W9_52879) - 22.0)), Value(((-W9_52879) - 32.0)), Value((W9_52879 + 24.0)), Value((W9_52879 + 34.0))})); t107266.next();) { Value a2_52891 = t107266.now();
(void)({ const Value t107267 = P15_52878; ({ const Value t107268[] = {a2_52891, Value(0.0), Value((13.0 + double(i32(num(a2_52891)) & i32(3.0)))), TX(91), Value(double(i32(num(a2_52891)) & i32(7.0)))}; invoke(t107267, NM(291), SITE(70989), t107268, uint32_t(5)); }); });
}
return undefined;
}
// function 14215
Value w7819(const Call& c) { (void)c;   const Value box10_53117 = c.fn->held_()[0]; const Value W9_53118 = c.fn->held_()[1];  const Value t107892 = listOf(c[0]); Value x_53128 = element(t107892, 0.0); Value o_53129 = element(t107892, 1.0); 
Value b_53130 = ({ const Value t107893[] = {add(o_53129, Value(6.4))}; call(box10_53117, undefined, t107893, uint32_t(1)); }); Value y_53131 = ({ const Value t107894 = W9_53118; ({ const Value t107895[] = {o_53129}; invoke(t107894, NM(203), SITE(71432), t107895, uint32_t(1)); }); });
return listed({({ const Value t107896 = b_53130; ({ const Value t107897[] = {x_53128}; invoke(t107896, NM(114), SITE(71433), t107897, uint32_t(1)); }); }), ({ const Value t107898 = b_53130; ({ const Value t107899[] = {y_53131}; invoke(t107898, NM(271), SITE(71434), t107899, uint32_t(1)); }); }), ({ const Value t107900 = b_53130; ({ const Value t107901[] = {add(y_53131, get(W9_53118, NM(153), SITE(71435)))}; invoke(t107900, NM(271), SITE(71436), t107901, uint32_t(1)); }); }), ({ const Value t107902 = b_53130; ({ const Value t107903[] = {add(y_53131, Value(0.09))}; invoke(t107902, NM(271), SITE(71437), t107903, uint32_t(1)); }); }), ({ const Value t107904 = b_53130; ({ const Value t107905[] = {add(y_53131, Value(0.19))}; invoke(t107904, NM(271), SITE(71438), t107905, uint32_t(1)); }); })});
}
// function 14986
Value w7890(const Call& c) { (void)c;   const double peak3_53490 = num(c.fn->held_()[0]);  Value q2_53513 = c[0]; 
return Value(less(element(q2_53513, 0.0), Value(peak3_53490), 1));
}
// camp 16226
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value K_54104 = c[0]; Value q2_54105 = c[1]; Value T5_54106 = c[2]; 
const Value t110873 = K_54104; needObject(t110873); Value c2_54107 = get(t110873, NM(160), SITE(73554)); Value css12_54108 = get(t110873, NM(263), SITE(73555)); Value L3_54109 = get(t110873, NM(192), SITE(73556)); const Value t110874 = T5_54106; needObject(t110874); Value x_54110 = get(t110874, NM(7), SITE(73557)); Value y_54111 = get(t110874, NM(8), SITE(73558)); Value m3_54112 = get(t110874, NM(265), SITE(73559));
for (Walk t110875(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t110875.next();) { const Value t110876 = listOf(t110875.now()); Value e_54113 = element(t110876, 0.0); Value a2_54114 = element(t110876, 1.0);
{
Value X_54115 = add(x_54110, Value((num(e_54113) * num(m3_54112))));
(void)({ const Value t110877 = c2_54107; invoke(t110877, NM(180), SITE(73560), nullptr, uint32_t(0)); });
(void)({ const Value t110878 = c2_54107; ({ const Value t110879[] = {Value((num(X_54115) - (1.8 * num(m3_54112)))), y_54111}; invoke(t110878, NM(187), SITE(73561), t110879, uint32_t(2)); }); });
(void)({ const Value t110880 = c2_54107; ({ const Value t110881[] = {X_54115, Value((num(y_54111) - (2.6 * num(m3_54112)))), add(X_54115, Value((1.8 * num(m3_54112)))), y_54111}; invoke(t110880, NM(243), SITE(73562), t110881, uint32_t(4)); }); });
(void)({ const Value t110882 = c2_54107; invoke(t110882, NM(185), SITE(73563), nullptr, uint32_t(0)); });
(void)({ const Value t110896 = (truthy(e_54113) ? ({ const Value t110883 = T5_54106; ({ const Value t110884[] = {a2_54114}; invoke(t110883, NM(182), SITE(73564), t110884, uint32_t(1)); }); }) : ({ const Value t110885[] = {({ const Value t110886 = K_54104; ({ const Value t110887[] = {({ const Value t110888 = L3_54109; ({ const Value t110889[] = {a2_54114}; invoke(t110888, NM(297), SITE(73565), t110889, uint32_t(1)); }); }), G.WARM7_678, Value((0.5 * num(({ const Value t110890 = L3_54109; ({ const Value t110891[] = {({ const Value t110892 = T5_54106; ({ const Value t110893[] = {Value(20.0)}; invoke(t110892, NM(158), SITE(73566), t110893, uint32_t(1)); }); }), ({ const Value t110894 = T5_54106; ({ const Value t110895[] = {Value(21.0)}; invoke(t110894, NM(158), SITE(73567), t110895, uint32_t(1)); }); })}; invoke(t110890, NM(299), SITE(73568), t110891, uint32_t(2)); }); }))))}; invoke(t110886, NM(264), SITE(73569), t110887, uint32_t(3)); }); })}; call(css12_54108, undefined, t110885, uint32_t(1)); })); set(c2_54107, NM(27), t110896, SITE(73570)); t110896; });
(void)({ const Value t110897 = c2_54107; invoke(t110897, NM(182), SITE(73571), nullptr, uint32_t(0)); });
(void)({ const Value t110898 = get(T5_54106, NM(269), SITE(73572)); set(c2_54107, NM(179), t110898, SITE(73573)); t110898; });
(void)({ const double t110899 = 0.9; set(c2_54107, NM(183), Value(t110899), SITE(73574)); t110899; });
(void)({ const Value t110900 = c2_54107; invoke(t110900, NM(184), SITE(73575), nullptr, uint32_t(0)); });
(void)({ const Value t110901 = c2_54107; invoke(t110901, NM(180), SITE(73576), nullptr, uint32_t(0)); });
(void)({ const Value t110902 = c2_54107; ({ const Value t110903[] = {add(X_54115, Value((0.2 * num(m3_54112)))), Value((num(y_54111) - (1.3 * num(m3_54112))))}; invoke(t110902, NM(187), SITE(73577), t110903, uint32_t(2)); }); });
(void)({ const Value t110904 = c2_54107; ({ const Value t110905[] = {Value((num(X_54115) - (0.3 * num(m3_54112)))), y_54111}; invoke(t110904, NM(186), SITE(73578), t110905, uint32_t(2)); }); });
(void)({ const Value t110906 = c2_54107; ({ const Value t110907[] = {add(X_54115, Value((0.2 * num(m3_54112)))), Value((num(y_54111) - (1.3 * num(m3_54112))))}; invoke(t110906, NM(187), SITE(73579), t110907, uint32_t(2)); }); });
(void)({ const Value t110908 = c2_54107; ({ const Value t110909[] = {add(X_54115, Value((0.7 * num(m3_54112)))), y_54111}; invoke(t110908, NM(186), SITE(73580), t110909, uint32_t(2)); }); });
(void)({ const Value t110910 = c2_54107; invoke(t110910, NM(184), SITE(73581), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110911 = K_54104; ({ const Value t110912[] = {add(get(q2_54105, NM(78), SITE(73582)), Value(2.6)), get(q2_54105, NM(139), SITE(73583)), ({ Obj* t110913 = object(3); copyInto(t110913, ({ const Value t110914 = K_54104; ({ const Value t110915[] = {get(q2_54105, NM(141), SITE(73584))}; invoke(t110914, NM(379), SITE(73585), t110915, uint32_t(1)); }); })); t110913->put(NM(144), TX(1197)); t110913->put(NM(718), TX(2055)); Value{t110913}; })}; invoke(t110911, NM(157), SITE(73586), t110912, uint32_t(3)); }); });
(void)({ const Value t110916 = K_54104; ({ const Value t110917[] = {add(get(q2_54105, NM(78), SITE(73587)), Value(4.2)), get(q2_54105, NM(139), SITE(73588)), ({ Obj* t110918 = object(4); copyInto(t110918, ({ const Value t110919 = K_54104; ({ const Value t110920[] = {add(get(q2_54105, NM(141), SITE(73589)), Value(1.0))}; invoke(t110919, NM(379), SITE(73590), t110920, uint32_t(1)); }); })); t110918->put(NM(144), TX(1197)); t110918->put(NM(718), TX(2055)); t110918->put(NM(145), Value((-1.0))); Value{t110918}; })}; invoke(t110916, NM(157), SITE(73591), t110917, uint32_t(3)); }); });
if (less(get(L3_54109, NM(224), SITE(73592)), Value(0.01), 1)) {
{
Value X_54116 = add(x_54110, Value((3.5 * num(m3_54112))));
(void)({ const Value t110924 = ({ const Value t110921[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t110922 = L3_54109; ({ const Value t110923[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110922, NM(132), SITE(73593), t110923, uint32_t(4)); }); }))))}; call(css12_54108, undefined, t110921, uint32_t(2)); }); set(c2_54107, NM(27), t110924, SITE(73594)); t110924; });
(void)({ const Value t110925 = c2_54107; invoke(t110925, NM(180), SITE(73595), nullptr, uint32_t(0)); });
(void)({ const Value t110926 = c2_54107; ({ const Value t110927[] = {Value((num(X_54116) - (0.25 * num(m3_54112)))), y_54111}; invoke(t110926, NM(187), SITE(73596), t110927, uint32_t(2)); }); });
(void)({ const Value t110928 = c2_54107; ({ const Value t110929[] = {add(X_54116, Value(({ double t110930 = (0.05 * num(m3_54112)); (t110930 * std::sin((num(get(K_54104, NM(154), SITE(73597))) * 9.0))); }))), Value((num(y_54111) - ((0.6 + (0.14 * std::sin((num(get(K_54104, NM(154), SITE(73598))) * 13.0)))) * num(m3_54112))))}; invoke(t110928, NM(186), SITE(73599), t110929, uint32_t(2)); }); });
(void)({ const Value t110931 = c2_54107; ({ const Value t110932[] = {add(X_54116, Value((0.25 * num(m3_54112)))), y_54111}; invoke(t110931, NM(186), SITE(73600), t110932, uint32_t(2)); }); });
(void)({ const Value t110933 = c2_54107; invoke(t110933, NM(182), SITE(73601), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17832
Value w8081(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54956 = c.fn->held_()[0];  Value _2_54957 = c[0]; Value e_54958 = c[1]; 
double a2_54959 = ({ double t113383 = (num(e_54958) / 30.0); (t113383 * G.TAU7_458); }); double r_54960 = ({ double t113388 = ({ double t113386 = (0.86 + ({ double t113385 = (0.14 * std::sin(((a2_54959 * 3.0) + (num(s2_54956) * 1.9)))); (t113385 * num(({ const Value t113384[] = {s2_54956, Value(41.0)}; call(G.hash_260, undefined, t113384, uint32_t(2)); }))); })); (t113386 + (0.1 * std::fabs(std::sin(num(add(Value((a2_54959 * 5.5)), s2_54956)))))); }); (t113388 + (0.05 * num(({ const Value t113387[] = {s2_54956, e_54958}; call(G.hash_260, undefined, t113387, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_54959) * 0.95) * r_54960)), Value((1.85 + ((std::sin(a2_54959) * ((std::sin(a2_54959) < 0.0) ? 0.95 : 1.2)) * r_54960)))});
}
// function 18122
Value w8108(const Call& c) { (void)c;   const Value l_55156 = c.fn->held_()[0]; const Value T5_55157 = c.fn->held_()[1];  Value p_55161 = c[0]; 
return listed({listed({Value(({ double t113874 = ({ Value t113873 = get(p_55161, NM(7), SITE(75347)); (num(t113873) - num(get(element(l_55156, 0.0), NM(7), SITE(75348)))); }); (t113874 / num(get(T5_55157, NM(265), SITE(75349)))); })), Value((-0.2))}), listed({Value(({ double t113876 = ({ Value t113875 = get(p_55161, NM(7), SITE(75350)); (num(t113875) - num(get(element(l_55156, 0.0), NM(7), SITE(75351)))); }); (t113876 / num(get(T5_55157, NM(265), SITE(75352)))); })), Value(1.0)})});
}
// dice2 20317
Value w8270(const Call& c) { (void)c;     Value a2_55913 = c[0]; Value b_55914 = c[1]; Value c2_55915 = c[2]; 
Box* n3_55916 = box(Value(0.0));
Value r_55917 = Value(function(w8271, "r", 0, {a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2));
(void)({ const Value t115651 = Value(function(w8272, "", 2, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(458), t115651, SITE(76459)); t115651; });
(void)({ const Value t115652 = Value(function(w8273, "", 1, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(329), t115652, SITE(76460)); t115652; });
(void)({ const Value t115653 = Value(function(w8274, "", 1, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(457), t115653, SITE(76461)); t115653; });
(void)({ const Value t115654 = Value(function(w8275, "", 0, {r_55917, a2_55913, b_55914, c2_55915, Value(reinterpret_cast<uint64_t>(n3_55916), 0)}, 2)); set(r_55917, NM(407), t115654, SITE(76462)); t115654; });
return r_55917;
}
// carried 21268
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value o_56017 = c[0]; 
return (truthy(({ const Value t115777[] = {o_56017}; call(G.isLoaded_854, undefined, t115777, uint32_t(1)); })) ? ({ const Value t115776[] = {Value(std::fabs(num(get(o_56017, NM(50), SITE(76504)))))}; call(G.loadOf_852, undefined, t115776, uint32_t(1)); }) : null);
}
// nums 23285
Value w8395(const Call& c) { (void)c;     Value t_56409 = c[0]; 
return ({ const Value t116476 = ({ const Value t116475 = ({ const Value t116473 = t_56409; ({ const Value t116474[] = {regex(TX(335), "g")}; invoke(t116473, NM(598), SITE(76806), t116474, uint32_t(1)); }); }); truthy(t116475) ? t116475 : Value(array()); }); ({ const Value t116477[] = {Value(function(w8396, "", 1, {}, 2))}; invoke(t116476, NM(16), SITE(76807), t116477, uint32_t(1)); }); });
}
// function 28069
Value w8485(const Call& c) { (void)c;   const Value a2_56664 = c.fn->held_()[0]; const Value b_56665 = c.fn->held_()[1]; const Value n3_56666 = c.fn->held_()[2];  Value __56667 = c[0]; Value i_56668 = c[1]; 
return glue({TX(260), ({ const Value t117008 = add(a2_56664, Value((((num(b_56665) - num(a2_56664)) * num(i_56668)) / num(n3_56666)))); ({ const Value t117009[] = {Value(2.0)}; invoke(t117008, NM(195), SITE(77093), t117009, uint32_t(1)); }); }), TX(6870)});
}
// lorry 28121
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value r_56676 = c[0]; 
return listed({G.CAB_1026, element(G.TRAILER_1033, r_56676)});
}
// kitAt 29176
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value w_56845 = c[0]; Value s2_56846 = c[1]; 
return ({ const Value t117477[] = {get(w_56845, NM(79), SITE(77539)), get(({ const Value t117478 = w_56845; ({ const Value t117479[] = {s2_56846}; invoke(t117478, NM(118), SITE(77540), t117479, uint32_t(1)); }); }), NM(120), SITE(77541))}; call(G.kitOf4_1083, undefined, t117477, uint32_t(2)); });
}
// function 32202
Value w8812(const Call& c) { (void)c;     Value o_58343 = c[0]; 
return ({ const Value t122159 = get(o_58343, NM(2885), SITE(82631)); !truthy(t122159) ? t122159 : Value(!truthy(get(o_58343, NM(553), SITE(82632)))); });
}
// argue 33069
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value t_58575 = c[0]; 
return made(SHAPE(1441), {Value((0.1 + (0.05 * num(({ const Value t122578[] = {Value((num(t_58575) * 5.0))}; call(G.sin2_1192, undefined, t122578, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t122579[] = {Value((num(t_58575) * 8.0))}; call(G.sin2_1192, undefined, t122579, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t122580[] = {Value((num(t_58575) * 6.0))}; call(G.sin2_1192, undefined, t122580, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t122581[] = {Value((num(t_58575) * 4.0))}; call(G.sin2_1192, undefined, t122581, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t122582[] = {Value((num(t_58575) * 7.0))}; call(G.sin2_1192, undefined, t122582, uint32_t(1)); }))))});
}
// cheer 33179
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value t_58645 = c[0]; 
return made(SHAPE(1462), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t122706[] = {Value((num(t_58645) * 12.0))}; call(G.sin2_1192, undefined, t122706, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t122707[] = {({ const Value t122708[] = {Value((num(t_58645) * 7.0))}; call(G.sin2_1192, undefined, t122708, uint32_t(1)); })}; call(G.abs_1194, undefined, t122707, uint32_t(1)); }))))});
}
// toss 33218
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value t_58674 = c[0]; 
Value u_58675 = ({ const Value t122745[] = {t_58674, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1203, undefined, t122745, uint32_t(4)); });
return made(SHAPE(646), {({ const Value t122746[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_58675}; call(G.mid2_1204, undefined, t122746, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_58675))))});
}
// back 33280
Value w8958(const Call& c) { (void)c;     Value t_58718 = c[0]; 
return made(SHAPE(1484), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// macaque 36874
Value w9002(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58938 = c[0]; Value x_58939 = c[1]; Value y_58940 = c[2]; Value m3_58941 = c[3]; Value o_58942 = c[4]; 
return f953(c2_58938, x_58939, y_58940, m3_58941, o_58942, get(G.KINDS3_1284, NM(2894), SITE(83263)), 0.0);
}
// at15 38826
Value f9176(double u_59679, double w_59680, Value x_59668, double s2_59672, double l_59674, double f3_59673, Value h4_59669, double up6_59675, double d_59676) { 
return listed({add(add(x_59668, Value(0.28)), Value((((s2_59672 * l_59674) * u_59679) * (1.0 - ((0.18 * u_59679) * f3_59673))))), Value(((num(add(h4_59669, Value((up6_59675 * u_59679)))) - ((d_59676 * u_59679) * u_59679)) - w_59680))});
}
// function 40105
static Sleeper g9275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60056 = c.fn->held_()[0]; const double i_60067 = num(c.fn->held_()[1]); const Value o_60055 = c.fn->held_()[2]; const Value h4_60060 = c.fn->held_()[3];  
Value b_60068 = ({ const Value t126604 = S37_60056; ({ const Value t126605[] = {TX(1008), ({ const Value t126606 = S37_60056; ({ const Value t126607[] = {TX(13), TX(9)}; invoke(t126606, NM(1063), SITE(85816), t126607, uint32_t(2)); }); })}; invoke(t126604, NM(1064), SITE(85817), t126605, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126608 = b_60068; ({ const Value t126609[] = {add(add(get(S37_60056, NM(7), SITE(85818)), Value(1.5)), Value((Jmod(i_60067, 4.0) * 0.75))), get(S37_60056, NM(139), SITE(85819))}; invoke(t126608, NM(1062), SITE(85820), t126609, uint32_t(2)); }); })});
(void)({ const double t126610 = (-1.0); set(b_60068, NM(145), Value(t126610), SITE(85821)); t126610; });
Value how_60069 = ({ const Value t126611 = S37_60056; ({ const Value t126612[] = {TX(1306), TX(1305), TX(1061), TX(69), TX(1308), TX(946), TX(1307)}; invoke(t126611, NM(1063), SITE(85822), t126612, uint32_t(7)); }); });
if (truthy(({ const bool t126613 = equal(how_60069, TX(1061)); !t126613 ? Value(t126613) : get(o_60055, NM(1059), SITE(85823)); }))) {
(void)({ const Value t126614 = S37_60056; ({ const Value t126615[] = {TX(1057), Value((-26.0)), b_60068}; invoke(t126614, NM(1048), SITE(85824), t126615, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126616 = b_60068; ({ const Value t126617[] = {how_60069, ({ const Value t126618 = S37_60056; ({ const Value t126619[] = {Value(6.0), Value(18.0)}; invoke(t126618, NM(146), SITE(85825), t126619, uint32_t(2)); }); }), made(SHAPE(140), {(equal(how_60069, TX(946)) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t126616, NM(1066), SITE(85826), t126617, uint32_t(3)); }); })});
if (truthy(({ const Value t126620 = S37_60056; ({ const Value t126621[] = {Value(0.6)}; invoke(t126620, NM(254), SITE(85827), t126621, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126622 = b_60068; ({ const Value t126623[] = {add(get(h4_60060, NM(7), SITE(85828)), Value(0.5)), get(S37_60056, NM(139), SITE(85829))}; invoke(t126622, NM(1062), SITE(85830), t126623, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126624 = b_60068; ({ const Value t126625[] = {TX(1111), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t126624, NM(1066), SITE(85831), t126625, uint32_t(3)); }); })});
(void)({ const Value t126626 = S37_60056; ({ const Value t126627[] = {TX(1283), Value((-22.0)), h4_60060}; invoke(t126626, NM(1048), SITE(85832), t126627, uint32_t(3)); }); });
({ const Value t126628 = h4_60060; const Value t126630 = get(t126628, NM(2913), SITE(85833)); const double t126631 = (num(t126630) + 1.0); set(t126628, NM(2913), Value(t126631), SITE(85834)); t126631; });
}
}
if (truthy(({ const Value t126632 = S37_60056; ({ const Value t126633[] = {Value(0.4)}; invoke(t126632, NM(254), SITE(85835), t126633, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126634 = b_60068; ({ const Value t126635[] = {TX(1138), Value(1.3)}; invoke(t126634, NM(1066), SITE(85836), t126635, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t126636 = b_60068; invoke(t126636, NM(581), SITE(85837), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44674
static Sleeper g9362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60306 = c[0]; 
Value a2_60307 = ({ const Value t128064 = S37_60306; ({ const Value t128065[] = {TX(1008)}; invoke(t128064, NM(1064), SITE(86864), t128065, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128066 = a2_60307; ({ const Value t128067[] = {get(S37_60306, NM(7), SITE(86865)), get(S37_60306, NM(139), SITE(86866))}; invoke(t128066, NM(1062), SITE(86867), t128067, uint32_t(2)); }); })});
(void)({ const Value t128068 = S37_60306; ({ const Value t128069[] = {TX(1283), Value((-24.0)), a2_60307}; invoke(t128068, NM(1048), SITE(86868), t128069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128070 = a2_60307; ({ const Value t128071[] = {TX(1015), Value(2.2)}; invoke(t128070, NM(1066), SITE(86869), t128071, uint32_t(2)); }); })});
if (truthy(({ const Value t128072 = S37_60306; ({ const Value t128073[] = {Value(0.35)}; invoke(t128072, NM(254), SITE(86870), t128073, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128074 = a2_60307; ({ const Value t128075[] = {TX(1086), Value(2.0)}; invoke(t128074, NM(1066), SITE(86871), t128075, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128076 = a2_60307; ({ const Value t128077[] = {TX(1479), Value(1.6)}; invoke(t128076, NM(1066), SITE(86872), t128077, uint32_t(2)); }); })});
(void)({ const Value t128078 = S37_60306; ({ const Value t128079[] = {TX(1316), Value((-16.0)), a2_60307}; invoke(t128078, NM(1048), SITE(86873), t128079, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128080 = a2_60307; ({ const Value t128081[] = {TX(1089), Value(1.6)}; invoke(t128080, NM(1066), SITE(86874), t128081, uint32_t(2)); }); })});
(void)({ const Value t128082 = S37_60306; ({ const Value t128083[] = {TX(1316), Value((-16.0)), a2_60307}; invoke(t128082, NM(1048), SITE(86875), t128083, uint32_t(3)); }); });
}
}
(void)({ const Value t128084 = S37_60306; ({ const Value t128085[] = {TX(1386), Value((-18.0)), a2_60307, Value(0.4)}; invoke(t128084, NM(1048), SITE(86876), t128085, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128086 = a2_60307; ({ const Value t128087[] = {TX(1111), Value(1.8)}; invoke(t128086, NM(1066), SITE(86877), t128087, uint32_t(2)); }); })});
(void)({ const Value t128088 = S37_60306; ({ const Value t128089[] = {TX(1107), Value((-24.0)), a2_60307, Value(0.6)}; invoke(t128088, NM(1048), SITE(86878), t128089, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128090 = a2_60307; ({ const Value t128091[] = {TX(998), ({ const Value t128092 = S37_60306; ({ const Value t128093[] = {Value(5.0), Value(10.0)}; invoke(t128092, NM(146), SITE(86879), t128093, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t128090, NM(1066), SITE(86880), t128091, uint32_t(3)); }); })});
if (truthy(({ const Value t128094 = S37_60306; ({ const Value t128095[] = {Value(0.15)}; invoke(t128094, NM(254), SITE(86881), t128095, uint32_t(1)); }); }))) {
(void)({ const Value t128096 = S37_60306; ({ const Value t128097[] = {TX(1268), Value((-22.0)), a2_60307}; invoke(t128096, NM(1048), SITE(86882), t128097, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t128098 = a2_60307; invoke(t128098, NM(581), SITE(86883), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46881
Value w9582(const Call& c) { (void)c;   const Value K_61007 = c.fn->held_()[0]; const Value P15_61009 = c.fn->held_()[1]; const Value a2_61018 = c.fn->held_()[2];   
return f1752(K_61007, P15_61009, a2_61018);
}
// mesh 48952
Value w9723(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1849;
}
// drip2 49398
Value w9869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_62019 = num(c.fn->held_()[0]); const Value pit3_62034 = c.fn->held_()[1]; const bool slabs2_62038 = truthy(c.fn->held_()[2]);  Value X_62217 = c[0]; Value o_62218 = c[1]; Value u_62219 = c[2]; Value i_62220 = c[3]; 
if (((less(X_62217, Value(S03_62019), 0) || less(X_62217, Value((S03_62019 + G.CELL7_1594)), 3)) || !truthy(get(({ const Value t133206 = self; ({ const Value t133207[] = {X_62217}; invoke(t133206, NM(122), SITE(90705), t133207, uint32_t(1)); }); }), NM(1627), SITE(90706))))) {
return undefined;
}
Value h4_62221 = Value(function(w9870, "h4", 1, {X_62217, i_62220, self}, 2)); double r_62222 = (0.16 + (0.15 * num(({ const Value t133208[] = {Value(1.0)}; call(h4_62221, undefined, t133208, uint32_t(1)); }))));
if (less(({ const Value t133209[] = {Value(0.0)}; call(h4_62221, undefined, t133209, uint32_t(1)); }), u_62219, 0)) {
(void)({ const Value t133210[] = {Value(2.0), add(X_62217, Value((1.2 * (num(({ const Value t133211[] = {Value(2.0)}; call(h4_62221, undefined, t133211, uint32_t(1)); })) - 0.5)))), add(o_62218, Value(((num(({ const Value t133212[] = {Value(3.0)}; call(h4_62221, undefined, t133212, uint32_t(1)); })) - 0.5) * 0.34))), f9851(h4_62221, r_62222, (1.5 + (1.4 * num(({ const Value t133213[] = {Value(4.0)}; call(h4_62221, undefined, t133213, uint32_t(1)); }))))), made(SHAPE(1573), {Value(((slabs2_62038 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t133214[] = {Value(5.0)}; call(h4_62221, undefined, t133214, uint32_t(1)); }))))))})}; call(pit3_62034, undefined, t133210, uint32_t(5)); });
}
return undefined;
}
// cs 50209
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62980 = c[0]; Value ph_62981 = c[1]; Value r_62982 = c[2]; 
Value a2_62983 = ({ const Value t134252[] = {Value((-0.7)), Value(0.7)}; call(r_62982, undefined, t134252, uint32_t(2)); }); double ca_62984 = std::cos(num(a2_62983)); double sa_62985 = std::sin(num(a2_62983)); Value s0_62986 = ({ const Value t134253[] = {s2_62980, Value(7.0)}; call(G.hash_260, undefined, t134253, uint32_t(2)); }); Value s1_62987 = ({ const Value t134254[] = {s2_62980, Value(8.0)}; call(G.hash_260, undefined, t134254, uint32_t(2)); });
return Value(function(w9965, "", 3, {s0_62986, Value(ca_62984), Value(sa_62985), s1_62987, ph_62981}, 2));
}
// dent 51986
Value w10044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_63400 = c[0]; 
Value h4_63401 = Value(function(w10045, "h4", 1, {i_63400, self}, 2)); Value w_63402 = get(self, NM(150), SITE(92232)); double s2_63403 = ({ double t135672 = ((num(i_63400) * G.CELL8_1714) + 8.0); (t135672 + ({ double t135671 = (G.CELL8_1714 - 16.0); (t135671 * num(({ const Value t135670[] = {Value(2102.0)}; call(h4_63401, undefined, t135670, uint32_t(1)); }))); })); }); Value r_63404 = ({ const Value t135673[] = {Value(2104.0)}; call(h4_63401, undefined, t135673, uint32_t(1)); }); Value q2_63405 = ({ const Value t135674 = w_63402; ({ const Value t135675[] = {Value(s2_63403)}; invoke(t135674, NM(147), SITE(92233), t135675, uint32_t(1)); }); }); double right_63406 = ({ double t135677 = G.OURS_265; (t135677 - num(({ const Value t135676[] = {q2_63405}; call(G.nearOf_274, undefined, t135676, uint32_t(1)); }))); }); double left_63407 = ({ double t135679 = G.OURS_265; (t135679 - num(({ const Value t135678[] = {q2_63405}; call(G.farOf_275, undefined, t135678, uint32_t(1)); }))); });
if (truthy(({ const Value t135693 = ({ const Value t135684 = lengthOf(({ const Value t135680 = w_63402; ({ const Value t135681[] = {Value((s2_63403 - 8.0)), Value((s2_63403 + 8.0)), TX(48)}; invoke(t135680, NM(75), SITE(92234), t135681, uint32_t(3)); }); }), SITE(92235)); truthy(t135684) ? t135684 : lengthOf(({ const Value t135682 = w_63402; ({ const Value t135683[] = {Value((s2_63403 - 8.0)), Value((s2_63403 + 8.0)), TX(65)}; invoke(t135682, NM(75), SITE(92236), t135683, uint32_t(3)); }); }), SITE(92237)); }); truthy(t135693) ? t135693 : ({ const Value t135685 = regex(TX(7113), ""); ({ const Value t135686[] = {({ const Value t135692 = ({ Value t135688; t135688 = ({ const Value t135689 = w_63402; const Value t135690 = get(t135689, NM(67), SITE(92238)); if (t135690.none()) goto L135687; ({ const Value t135691[] = {Value(s2_63403)}; call(t135690, t135689, t135691, uint32_t(1)); }); }); L135687: t135688; }); truthy(t135692) ? t135692 : TX(2); })}; invoke(t135685, NM(231), SITE(92239), t135686, uint32_t(1)); }); }); }))) {
return null;
}
double edge5_63408 = (((less(r_63404, Value(0.5), 1) && less(r_63404, Value(0.74), 0)) && (right_63406 < 2.6)) ? 1.0 : (less(r_63404, Value(0.9), 1) ? (-1.0) : 0.0)); double L3_63409 = (1.15 + (1.35 * Jpow(num(({ const Value t135694[] = {Value(2103.0)}; call(h4_63401, undefined, t135694, uint32_t(1)); })), 0.8))); double W9_63410 = Jmin((truthy(edge5_63408) ? (0.52 + (0.18 * num(({ const Value t135695[] = {Value(2105.0)}; call(h4_63401, undefined, t135695, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t135696[] = {Value(2105.0)}; call(h4_63401, undefined, t135696, uint32_t(1)); }))))), (L3_63409 * 0.5)); double way3_63412 = (less(({ const Value t135697[] = {Value(2107.0)}; call(h4_63401, undefined, t135697, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end_63413 = (({ Value t135702 = ({ const Value t135698 = w_63402; ({ const Value t135699[] = {Value((s2_63403 + 4.0))}; invoke(t135698, NM(42), SITE(92240), t135699, uint32_t(1)); }); }); less(t135702, ({ const Value t135700 = w_63402; ({ const Value t135701[] = {Value((s2_63403 - 4.0))}; invoke(t135700, NM(42), SITE(92241), t135701, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_63414 = (less(({ const Value t135703[] = {Value(2108.0)}; call(h4_63401, undefined, t135703, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_63415 = ((way3_63412 * L3_63409) * num(f10046(2109.0, 0.05, 0.2, h4_63401))); double y12_63416 = (y02_63415 - ((way3_63412 * L3_63409) * num(f10046(2110.0, 0.52, 0.68, h4_63401)))); double y2_63417 = (y02_63415 + ((way3_63412 * L3_63409) * num(f10046(2111.0, 0.42, 0.56, h4_63401)))); double side7_63418 = ((edge5_63408 * W9_63410) * 0.55);
Value B13_63419 = listed({Value((side7_63418 + (W9_63410 * num(f10046(2112.0, (-0.12), 0.12, h4_63401))))), Value(y02_63415), Value((W9_63410 * num(f10046(2113.0, 0.74, 0.88, h4_63401)))), Value((L3_63409 * num(f10046(2114.0, 0.36, 0.46, h4_63401)))), Value((truthy(edge5_63408) ? (side7_63418 - ((edge5_63408 * W9_63410) * 0.1)) : ((off3_63414 * W9_63410) * num(f10046(2115.0, 0.3, 0.55, h4_63401))))), Value(y12_63416), Value((W9_63410 * num(f10046(2116.0, 0.42, 0.62, h4_63401)))), Value((L3_63409 * num(f10046(2117.0, 0.22, 0.32, h4_63401)))), Value((truthy(edge5_63408) ? (side7_63418 + ((edge5_63408 * W9_63410) * 0.1)) : (((-off3_63414) * W9_63410) * num(f10046(2118.0, 0.35, 0.62, h4_63401))))), Value(y2_63417), Value((W9_63410 * num(f10046(2119.0, 0.32, 0.5, h4_63401)))), Value((L3_63409 * num(f10046(2120.0, 0.15, 0.25, h4_63401)))), Value((side7_63418 + ((off3_63414 * W9_63410) * num(f10046(2121.0, 0.05, 0.3, h4_63401))))), Value(((end_63413 * L3_63409) * num(f10046(2122.0, 0.78, 0.92, h4_63401)))), f10046(2123.0, 0.13, 0.19, h4_63401), Value((L3_63409 * num(f10046(2124.0, 0.22, 0.34, h4_63401))))});
double cut3_63420 = (edge5_63408 * W9_63410); double x_63421 = (truthy(edge5_63408) ? ((edge5_63408 > 0.0) ? ((right_63406 - 0.04) - W9_63410) : ((left_63407 + 0.04) + W9_63410)) : Jmax((left_63407 + (W9_63410 * 1.25)), Jmin((right_63406 - (W9_63410 * 1.25)), (less(r_63404, Value(0.27), 0) ? 0.78 : (less(r_63404, Value(0.5), 0) ? (-0.78) : (less(r_63404, Value(0.74), 0) ? 0.85 : ({ double t135704 = (-G.LANE_264); (t135704 + (less(r_63404, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t135705 = listOf(f1787(B13_63419)); Value len2_63422 = element(t135705, 0.0); Value wide4_63423 = element(t135705, 1.0);
if (truthy(({ const Value t135708 = ({ const Value t135706 = self; ({ const Value t135707[] = {Value((s2_63403 - num(len2_63422))), add(Value(s2_63403), len2_63422)}; invoke(t135706, NM(2991), SITE(92242), t135707, uint32_t(2)); }); }); ({ const Value t135709[] = {Value(function(w10047, "", 1, {Value(x_63421), wide4_63423}, 2))}; invoke(t135708, NM(56), SITE(92243), t135709, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1612), {i_63400, Value(s2_63403), Value(x_63421), len2_63422, wide4_63423, Value((0.6 + (5.0 * num(({ const Value t135710[] = {Value(2101.0)}; call(h4_63401, undefined, t135710, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t135711[] = {Value(2106.0)}; call(h4_63401, undefined, t135711, uint32_t(1)); })))), Value(cut3_63420), B13_63419, B13_63419, Value((-1.0)), Value(0.0)});
}
// lay3 53528
Value f10175(Value z0_64160, Value z1_64161, Value k_64162, Value c2_64119, Value K_64117, Value dX_64157, Value n3_64156, Value PX_64126, Value PY_64127, Value world_64128) { Globals& G = *now_; 
bool on13_64163 = false;
(void)({ const Value t137847 = c2_64119; invoke(t137847, NM(180), SITE(93989), nullptr, uint32_t(0)); });
{ double X_64164 = (std::floor((num(get(K_64117, NM(148), SITE(93990))) / 10.0)) * 10.0);
for (; ({ double t137849 = X_64164; less(Value(t137849), get(K_64117, NM(149), SITE(93991)), 0); }); (void)(X_64164 = (X_64164 + 10.0))) {
{
Value q3_64165 = ({ const Value t137850[] = {Value((X_64164 + 5.0))}; call(k_64162, undefined, t137850, uint32_t(1)); });
if (less(q3_64165, Value(0.3), 0)) {
continue;
}
(void)(on13_64163 = true);
Value i0_64166 = ({ const Value t137851[] = {Value(Jround((({ double t137852 = X_64164; (t137852 - num(get(K_64117, NM(148), SITE(93992)))); }) / num(dX_64157)))), Value(0.0), n3_64156}; call(G.clamp4_256, undefined, t137851, uint32_t(3)); }); Value i1_64167 = ({ const Value t137853[] = {Value(Jround((({ double t137854 = (X_64164 + 10.0); (t137854 - num(get(K_64117, NM(148), SITE(93993)))); }) / num(dX_64157)))), Value(0.0), n3_64156}; call(G.clamp4_256, undefined, t137853, uint32_t(3)); }); Value a2_64168 = ({ Value t137855 = get(K_64117, NM(148), SITE(93994)); add(t137855, Value((num(i0_64166) * num(dX_64157)))); }); Value b_64169 = ({ Value t137856 = get(K_64117, NM(148), SITE(93995)); add(t137856, Value((num(i1_64167) * num(dX_64157)))); });
(void)({ const Value t137857 = c2_64119; ({ const Value t137858[] = {({ const Value t137859[] = {a2_64168, ({ const Value t137860[] = {i0_64166}; call(z0_64160, undefined, t137860, uint32_t(1)); })}; call(PX_64126, undefined, t137859, uint32_t(2)); }), ({ const Value t137861[] = {({ const Value t137862 = world_64128; ({ const Value t137863[] = {a2_64168}; invoke(t137862, NM(42), SITE(93996), t137863, uint32_t(1)); }); }), ({ const Value t137864[] = {i0_64166}; call(z0_64160, undefined, t137864, uint32_t(1)); })}; call(PY_64127, undefined, t137861, uint32_t(2)); })}; invoke(t137857, NM(187), SITE(93997), t137858, uint32_t(2)); }); });
(void)({ const Value t137865 = c2_64119; ({ const Value t137866[] = {({ const Value t137867[] = {b_64169, ({ const Value t137868[] = {i1_64167}; call(z0_64160, undefined, t137868, uint32_t(1)); })}; call(PX_64126, undefined, t137867, uint32_t(2)); }), ({ const Value t137869[] = {({ const Value t137870 = world_64128; ({ const Value t137871[] = {b_64169}; invoke(t137870, NM(42), SITE(93998), t137871, uint32_t(1)); }); }), ({ const Value t137872[] = {i1_64167}; call(z0_64160, undefined, t137872, uint32_t(1)); })}; call(PY_64127, undefined, t137869, uint32_t(2)); })}; invoke(t137865, NM(186), SITE(93999), t137866, uint32_t(2)); }); });
(void)({ const Value t137873 = c2_64119; ({ const Value t137874[] = {({ const Value t137875[] = {b_64169, ({ const Value t137876[] = {i1_64167}; call(z1_64161, undefined, t137876, uint32_t(1)); })}; call(PX_64126, undefined, t137875, uint32_t(2)); }), ({ const Value t137877[] = {({ const Value t137878 = world_64128; ({ const Value t137879[] = {b_64169}; invoke(t137878, NM(42), SITE(94000), t137879, uint32_t(1)); }); }), ({ const Value t137880[] = {i1_64167}; call(z1_64161, undefined, t137880, uint32_t(1)); })}; call(PY_64127, undefined, t137877, uint32_t(2)); })}; invoke(t137873, NM(186), SITE(94001), t137874, uint32_t(2)); }); });
(void)({ const Value t137881 = c2_64119; ({ const Value t137882[] = {({ const Value t137883[] = {a2_64168, ({ const Value t137884[] = {i0_64166}; call(z1_64161, undefined, t137884, uint32_t(1)); })}; call(PX_64126, undefined, t137883, uint32_t(2)); }), ({ const Value t137885[] = {({ const Value t137886 = world_64128; ({ const Value t137887[] = {a2_64168}; invoke(t137886, NM(42), SITE(94002), t137887, uint32_t(1)); }); }), ({ const Value t137888[] = {i0_64166}; call(z1_64161, undefined, t137888, uint32_t(1)); })}; call(PY_64127, undefined, t137885, uint32_t(2)); })}; invoke(t137881, NM(186), SITE(94003), t137882, uint32_t(2)); }); });
}
} }
if (on13_64163) {
(void)({ const Value t137889 = c2_64119; invoke(t137889, NM(182), SITE(94004), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 54402
Value w10246(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_64971 = c.fn->held_()[0]; const Value R5_64969 = c.fn->held_()[1]; const Value s2_64968 = c.fn->held_()[2];   
(void)({ const Value t139144 = p2_64971; ({ const Value t139145[] = {Value(0.0), Value(0.0), R5_64969, (truthy(get(s2_64968, NM(1313), SITE(95038))) ? ({ const Value t139146 = p2_64971; ({ const Value t139147[] = {Value((-num(R5_64969))), R5_64969, R5_64969, Value((-num(R5_64969))), listed({Value(0.0), TX(7135)}), listed({Value(0.45), TX(4114)}), listed({Value(1.0), TX(7136)})}; invoke(t139146, NM(266), SITE(95036), t139147, uint32_t(7)); }); }) : ({ const Value t139148 = p2_64971; ({ const Value t139149[] = {Value((-num(R5_64969))), R5_64969, R5_64969, Value((-num(R5_64969))), listed({Value(0.0), TX(7137)}), listed({Value(0.5), TX(7138)}), listed({Value(1.0), TX(7139)})}; invoke(t139148, NM(266), SITE(95037), t139149, uint32_t(7)); }); }))}; invoke(t139144, NM(143), SITE(95039), t139145, uint32_t(4)); }); });
(void)({ const Value t139150 = p2_64971; ({ const Value t139151[] = {Value(0.0), Value(0.0), Value((num(R5_64969) * 0.62)), TX(1723)}; invoke(t139150, NM(143), SITE(95040), t139151, uint32_t(4)); }); });
if (!truthy(get(s2_64968, NM(1313), SITE(95041)))) {
for (Walk t139152(listed({Value(0.72), Value(0.8), Value(0.9)})); t139152.next();) { Value q2_64972 = t139152.now();
(void)({ const Value t139153 = p2_64971; ({ const Value t139154[] = {Value(0.0), Value(0.0), Value((num(R5_64969) * num(q2_64972))), Value(0.0), Value(G.TAU29_1756), TX(7140), Value(0.003)}; invoke(t139153, NM(196), SITE(95042), t139154, uint32_t(7)); }); });
}
} else {
{ double n3_64973 = 0.0;
for (; (n3_64973 < 10.0); (n3_64973 = (n3_64973 + 1.0))) {
(void)({ const Value t139156 = p2_64971; ({ const Value t139157[] = {Value(((std::cos(((({ double t139158 = n3_64973; (t139158 * G.TAU29_1756); }) / 10.0) + 0.3)) * num(R5_64969)) * 0.82)), Value(((std::sin(((({ double t139159 = n3_64973; (t139159 * G.TAU29_1756); }) / 10.0) + 0.3)) * num(R5_64969)) * 0.82)), Value(0.006), TX(7141), Value(0.0)}; invoke(t139156, NM(143), SITE(95043), t139157, uint32_t(5)); }); });
} }
}
return undefined;
}
// bottles 54656
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value p_65041 = c[0]; 
(void)({ const Value t139390 = p_65041; ({ const Value t139391[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t139390, NM(341), SITE(95157), t139391, uint32_t(3)); }); });
for (Walk t139392(listed({listed({Value((-0.13)), Value(1.3), TX(1717)}), listed({Value(0.12), Value(1.12), TX(3893)})})); t139392.next();) { const Value t139393 = listOf(t139392.now()); Value a2_65042 = element(t139393, 0.0); Value h4_65043 = element(t139393, 1.0); Value c2_65044 = element(t139393, 2.0);
{
(void)({ const Value t139394 = p_65041; ({ const Value t139395[] = {Value((num(a2_65042) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_65043) - 0.25)), ({ const Value t139396 = p_65041; ({ const Value t139397[] = {Value((num(a2_65042) - 0.1)), Value(0.0), add(a2_65042, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7168)}), listed({Value(0.35), c2_65044}), listed({Value(1.0), TX(7169)})}; invoke(t139396, NM(266), SITE(95158), t139397, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139394, NM(158), SITE(95159), t139395, uint32_t(7)); }); });
(void)({ const Value t139398 = p_65041; ({ const Value t139399[] = {Value((num(a2_65042) - 0.03)), Value((num(h4_65043) - 0.15)), Value(0.06), Value(0.1), TX(3908)}; invoke(t139398, NM(158), SITE(95160), t139399, uint32_t(5)); }); });
(void)({ const Value t139400 = p_65041; ({ const Value t139401[] = {add(a2_65042, Value(0.05)), Value((num(h4_65043) - 0.08)), Value(0.035), TX(668)}; invoke(t139400, NM(143), SITE(95161), t139401, uint32_t(4)); }); });
}
}
(void)({ const Value t139402 = p_65041; ({ const Value t139403[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5669), Value(0.04)}; invoke(t139402, NM(285), SITE(95162), t139403, uint32_t(3)); }); });
(void)({ const Value t139404 = p_65041; ({ const Value t139405[] = {Value(0.24), Value(0.1), Value(0.1), TX(535)}; invoke(t139404, NM(143), SITE(95163), t139405, uint32_t(4)); }); });
(void)({ const Value t139406 = p_65041; ({ const Value t139407[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1718), Value(0.02)}; invoke(t139406, NM(204), SITE(95164), t139407, uint32_t(3)); }); });
(void)({ const Value t139408 = p_65041; ({ const Value t139409[] = {TX(7170), Value(0.0), G.RED7_1771, Value(0.018)}; invoke(t139408, NM(248), SITE(95165), t139409, uint32_t(4)); }); });
(void)({ const Value t139410 = p_65041; ({ const Value t139411[] = {TX(7171), Value(0.0), TX(4045), Value(0.018)}; invoke(t139410, NM(248), SITE(95166), t139411, uint32_t(4)); }); });
return undefined;
}
// function 54725
Value w10275(const Call& c) { (void)c;     Value p2_65070 = c[0]; 
return ({ const Value t139512 = p2_65070; ({ const Value t139513[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7188), TX(7189)}; invoke(t139512, NM(158), SITE(95220), t139513, uint32_t(6)); }); });
}
// function 55236
Value w10355(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_65293 = truthy(c.fn->held_()[0]);  Value p3_65304 = c[0]; 
(void)({ const Value t140136 = p3_65304; ({ const Value t140137[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1723), Value(0.03)}; invoke(t140136, NM(204), SITE(95578), t140137, uint32_t(3)); }); });
(void)({ const Value t140138 = p3_65304; ({ const Value t140139[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1723), Value(0.03)}; invoke(t140138, NM(204), SITE(95579), t140139, uint32_t(3)); }); });
(void)({ const Value t140140 = p3_65304; ({ const Value t140141[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10352(TX(7352), TX(7353), late3_65293), G.INK5_1829, Value(0.01)}; invoke(t140140, NM(158), SITE(95580), t140141, uint32_t(7)); }); });
(void)({ const Value t140142 = p3_65304; ({ const Value t140143[] = {TX(7354), Value(0.0), Value(0.89), Value(0.25), TX(7355)}; invoke(t140142, NM(153), SITE(95581), t140143, uint32_t(5)); }); });
return undefined;
}
// css2 56690
Value w10420(const Call& c) { (void)c;     Value c2_65632 = c[0]; Value t140735 = c[1]; if (t140735.undef()) t140735 = Value(1.0); Value a2_65633 = t140735; 
return glue({TX(94), Value(double(i32(num(element(c2_65632, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65632, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65632, 2.0))) | i32(0.0))), TX(1), (less(a2_65633, Value(0.004), 0) ? Value(0.0) : ({ const Value t140736 = a2_65633; ({ const Value t140737[] = {Value(3.0)}; invoke(t140736, NM(195), SITE(96020), t140737, uint32_t(1)); }); })), TX(22)});
}
// function 56759
Value w10429(const Call& c) { (void)c;     Value r_65691 = c[0]; 
return element(r_65691, 0.0);
}
// runOf 63865
Value w10636(const Call& c) { (void)c;     Value i_66988 = c[0]; 
double d_66989 = (truthy(double(i32(num(get(i_66988, NM(137), SITE(97915)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_66990 = get(i_66988, NM(137), SITE(97916));
return made(SHAPE(1650), {Value(function(w10637, "X", 1, {i_66988, Value(d_66989), sd_66990}, 2)), Value(function(w10638, "w", 1, {sd_66990}, 2))});
}
// has 64336
Value w10703(const Call& c) { (void)c;     Value R5_67292 = c[0]; 
return get(R5_67292, NM(3060), SITE(98322));
}
// function 64425
Value w10709(const Call& c) { (void)c;   const Value w_67313 = c.fn->held_()[0]; const double H6_67314 = num(c.fn->held_()[1]);  Value __67326 = c[0]; Value e_67327 = c[1]; 
return listed({Value(((num(w_67313) * num(e_67327)) / 40.0)), Value(((H6_67314 * 0.62) + (double(i32(num(e_67327)) & i32(1.0)) * 0.35)))});
}
// pinnacle 66837
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_68297 = c[0]; Value i_68298 = c[1]; Value T5_68299 = c[2]; 
double w_68300 = (200.0 * num(get(T5_68299, NM(265), SITE(99846)))); double h4_68301 = (105.0 * num(get(T5_68299, NM(265), SITE(99847))));
(void)({ Value t147178 = get(T5_68299, NM(114), SITE(99848)); Value t147179 = add(get(T5_68299, NM(8), SITE(99849)), Value((h4_68301 * 0.22))); f2548(K_68297, t147178, t147179, (w_68300 * 1.7), (h4_68301 * 1.25), made(SHAPE(1686), {get(i_68298, NM(137), SITE(99850)), Value((h4_68301 * 0.9)), (less(({ const Value t147174 = T5_68299; ({ const Value t147175[] = {Value(1.0)}; invoke(t147174, NM(158), SITE(99851), t147175, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1964) : TX(1871)), get(i_68298, NM(139), SITE(99852)), ({ const Value t147176[] = {K_68297}; call(G.sunSide_2191, undefined, t147176, uint32_t(1)); }), Value((num(({ const Value t147177[] = {K_68297}; call(G.dusk2_2192, undefined, t147177, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// function 66889
Value w10926(const Call& c) { (void)c;   const Value T5_68328 = c.fn->held_()[0];  Value q2_68346 = c[0]; 
return ({ const Value t147374 = T5_68328; ({ const Value t147375[] = {q2_68346}; invoke(t147374, NM(270), SITE(100006), t147375, uint32_t(1)); }); });
}
// function 68223
Value w11059(const Call& c) { (void)c;   const double X_68993 = num(c.fn->held_()[0]); const Value G17_68983 = c.fn->held_()[1];  Value q2_68999 = c[0]; 
return Value((((equal(get(q2_68999, NM(57), SITE(100888)), TX(204)) && less(get(q2_68999, NM(139), SITE(100889)), Value(135.0), 0)) && ({ Value t148761 = add(Value(X_68993), G17_68983); less(t148761, Value((num(get(q2_68999, NM(78), SITE(100890))) - 34.0)), 1); })) && less(Value(X_68993), add(get(q2_68999, NM(78), SITE(100891)), Value(40.0)), 0)));
}
// sail 69372
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_69129 = c[0]; Value t_69130 = c[1]; Value v_69131 = c[2]; Value half6_69132 = c[3]; Value R5_69133 = c[4]; Value t148934 = c[5]; if (t148934.undef()) t148934 = Value(0.0); Value x_69134 = t148934; 
return (truthy(({ Value t148937; t148937 = ({ const Value t148938 = get(K_69129, NM(152), SITE(100983)); if (t148938.none()) goto L148936; get(t148938, NM(1379), SITE(100984)); }); L148936: t148937; })) ? listed({x_69134, Value(0.0), Value(1.0)}) : ({ const Value t148935[] = {t_69130, v_69131, half6_69132, R5_69133}; call(G.lap_2311, undefined, t148935, uint32_t(4)); }));
}
// slotgate 69738
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_69432 = c[0]; Value i_69433 = c[1]; Value T5_69434 = c[2]; 
Value P15_69435 = ({ const Value t149606[] = {K_69432, T5_69434, made(SHAPE(231), {Value((less(({ const Value t149607 = T5_69434; ({ const Value t149608[] = {Value(1.0)}; invoke(t149607, NM(158), SITE(101350), t149608, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149606, uint32_t(3)); }); Value s2_69436 = get(i_69433, NM(137), SITE(101351)); Value top3_69437 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_69438 = 0.0;
for (; (e_69438 <= 26.0); (e_69438 = (e_69438 + 1.0))) {
{
double u_69439 = (e_69438 / 26.0);
(void)({ const Value t149610 = top3_69437; ({ const Value t149611[] = {listed({Value(((-62.0) + (124.0 * u_69439))), Value(({ double t149618 = ({ double t149616 = ({ double t149614 = ({ double t149612 = (11.0 + (3.0 * std::sin(num(add(Value((u_69439 * 7.0)), s2_69436))))); (t149612 + (2.4 * std::sin(((u_69439 * 17.0) + (num(s2_69436) * 2.0))))); }); (t149614 * num(({ const Value t149613[] = {Value(u_69439), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t149613, uint32_t(3)); }))); }); (t149616 * (1.0 - num(({ const Value t149615[] = {Value(u_69439), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t149615, uint32_t(3)); })))); }); (t149618 + (1.1 * num(({ const Value t149617[] = {s2_69436, Value(e_69438)}; call(G.hash_260, undefined, t149617, uint32_t(2)); })))); }))})}; invoke(t149610, NM(2), SITE(101352), t149611, uint32_t(1)); }); });
}
} }
(void)({ const Value t149619 = top3_69437; ({ const Value t149620[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t149619, NM(2), SITE(101353), t149620, uint32_t(1)); }); });
(void)({ const Value t149621[] = {K_69432, P15_69435, top3_69437, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2329, undefined, t149621, uint32_t(6)); });
(void)({ const Value t149622 = get(K_69432, NM(160), SITE(101354)); invoke(t149622, NM(35), SITE(101355), nullptr, uint32_t(0)); });
(void)({ const Value t149623 = P15_69435; ({ const Value t149624[] = {({ const Value t149625 = top3_69437; ({ const Value t149626[] = {Value(function(w11167, "", 1, {}, 2))}; invoke(t149625, NM(16), SITE(101356), t149626, uint32_t(1)); }); })}; invoke(t149623, NM(274), SITE(101357), t149624, uint32_t(1)); }); });
(void)({ const Value t149627 = get(K_69432, NM(160), SITE(101358)); invoke(t149627, NM(317), SITE(101359), nullptr, uint32_t(0)); });
(void)({ const Value t149628 = P15_69435; ({ const Value t149629[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t149628, NM(275), SITE(101360), t149629, uint32_t(3)); }); });
(void)({ const Value t149630 = P15_69435; ({ const Value t149631[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t149632 = K_69432; ({ const Value t149633[] = {({ const Value t149634 = get(K_69432, NM(192), SITE(101361)); ({ const Value t149635[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t149634, NM(297), SITE(101362), t149635, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_69432, NM(192), SITE(101363)), NM(293), SITE(101364))))))}; invoke(t149632, NM(263), SITE(101365), t149633, uint32_t(2)); }); }), Value(false)}; invoke(t149630, NM(275), SITE(101366), t149631, uint32_t(3)); }); });
(void)({ const Value t149636 = get(K_69432, NM(160), SITE(101367)); invoke(t149636, NM(40), SITE(101368), nullptr, uint32_t(0)); });
(void)({ const Value t149637[] = {K_69432, i_69433, Value((num(get(i_69433, NM(139), SITE(101369))) - 1.0)), listed({listed({Value((-17.0)), TX(1614), TX(7657)}), listed({Value((-24.0)), TX(1614), TX(7657)}), listed({Value(16.0), TX(6674), TX(7896)})})}; call(G.cars2_2324, undefined, t149637, uint32_t(4)); });
(void)({ const Value t149638[] = {K_69432, i_69433, Value((num(get(i_69433, NM(139), SITE(101370))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(257), {TX(950), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1705), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(235), {Value(1.0), TX(81)})}), listed({Value(2.6), made(SHAPE(1704), {TX(1291), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(231), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1706), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2323, undefined, t149638, uint32_t(4)); });
(void)({ const Value t149639 = P15_69435; ({ const Value t149640[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t149639, NM(113), SITE(101371), t149640, uint32_t(5)); }); });
(void)({ const Value t149641 = P15_69435; ({ const Value t149642[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t149641, NM(113), SITE(101372), t149642, uint32_t(5)); }); });
(void)({ const Value t149643 = P15_69435; ({ const Value t149644[] = {TX(7897), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t149643, NM(39), SITE(101373), t149644, uint32_t(4)); }); });
return undefined;
}
// function 70206
Value w11207(const Call& c) { (void)c;     Value v_69697 = c[0]; 
return Value((num(v_69697) * 0.72));
}
// huntlodge 70251
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_69718 = c[0]; Value i_69719 = c[1]; Value T5_69720 = c[2]; 
(void)({ const Value t150498[] = {K_69718, i_69719, Value(function(w11211, "", 0, {K_69718, T5_69720, i_69719}, 2))}; call(G.rooted_2326, undefined, t150498, uint32_t(3)); });
(void)({ const Value t150499[] = {K_69718, i_69719, Value(Jmax(53.0, (num(get(i_69719, NM(139), SITE(101927))) - 5.0))), listed({listed({Value((-18.0)), TX(1614), element(G.PAINT_2327, 0.0)}), listed({Value((-11.0)), TX(2131), element(G.PAINT_2327, 3.0)}), listed({Value(15.0), TX(1614), element(G.PAINT_2327, 5.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t150499, uint32_t(4)); });
return undefined;
}
// loghill 70698
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_69989 = c[0]; Value i_69990 = c[1]; Value T5_69991 = c[2]; 
Value P15_69992 = ({ const Value t151284[] = {K_69989, T5_69991, made(SHAPE(231), {Value((less(({ const Value t151285 = T5_69991; ({ const Value t151286[] = {Value(1.0)}; invoke(t151285, NM(158), SITE(102367), t151286, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151284, uint32_t(3)); }); Value s2_69993 = get(i_69990, NM(137), SITE(102368));
(void)({ const Value t151287 = P15_69992; ({ const Value t151288[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t151289 = K_69989; ({ const Value t151290[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t151289, NM(310), SITE(102369), t151290, uint32_t(2)); }); })}; invoke(t151287, NM(275), SITE(102370), t151288, uint32_t(2)); }); });
(void)({ const Value t151291 = P15_69992; ({ const Value t151292[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t151291, NM(275), SITE(102371), t151292, uint32_t(3)); }); });
{ double e_69994 = 0.0;
for (; (e_69994 < 13.0); (e_69994 = (e_69994 + 1.0))) {
{
double a2_69995 = ({ double t151295 = ((-26.0) + (e_69994 * 4.4)); (t151295 + (2.0 * num(({ const Value t151294[] = {s2_69993, Value(e_69994)}; call(G.hash_260, undefined, t151294, uint32_t(2)); })))); }); double b_69996 = ((6.4 - (std::fabs(a2_69995) * 0.19)) * num(({ const Value t151296[] = {s2_69993, Value(e_69994), Value(1.0)}; call(G.hash_260, undefined, t151296, uint32_t(3)); }))); double len2_69997 = (2.0 + (5.0 * num(({ const Value t151297[] = {s2_69993, Value(e_69994), Value(2.0)}; call(G.hash_260, undefined, t151297, uint32_t(3)); })))); double t_69998 = (0.7 + (0.5 * num(({ const Value t151298[] = {s2_69993, Value(e_69994), Value(3.0)}; call(G.hash_260, undefined, t151298, uint32_t(3)); })))); double u_69999 = (0.3 * (num(({ const Value t151299[] = {s2_69993, Value(e_69994), Value(4.0)}; call(G.hash_260, undefined, t151299, uint32_t(3)); })) - 0.5));
(void)({ const Value t151300 = P15_69992; ({ const Value t151301[] = {Value(a2_69995), Value((b_69996 + (t_69998 / 2.0))), Value((a2_69995 + len2_69997)), Value(((b_69996 + (t_69998 / 2.0)) + (u_69999 * len2_69997))), Value(t_69998), ({ Value t151302 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t151302, Jmod(e_69994, 3.0)); })}; invoke(t151300, NM(277), SITE(102372), t151301, uint32_t(6)); }); });
(void)({ const Value t151303 = P15_69992; ({ const Value t151304[] = {Value(a2_69995), Value((b_69996 + (t_69998 / 2.0))), Value((t_69998 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t151303, NM(262), SITE(102373), t151304, uint32_t(4)); }); });
(void)({ const Value t151305 = P15_69992; ({ const Value t151306[] = {Value(a2_69995), Value((b_69996 + (t_69998 / 2.0))), Value((t_69998 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t151305, NM(262), SITE(102374), t151306, uint32_t(5)); }); });
}
} }
(void)({ const Value t151307[] = {K_69989, i_69990, Value((num(get(i_69990, NM(139), SITE(102375))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(257), {TX(950), Value(1.0)})})})}; call(G.people3_2323, undefined, t151307, uint32_t(4)); });
return undefined;
}
// walkers 70996
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_70227 = c[0]; Value q2_70228 = c[1]; Value n3_70229 = c[2]; Value wide4_70230 = c[3]; Value t151828 = c[4]; if (t151828.undef()) t151828 = Value(object()); Value o_70231 = t151828; 
{ Box* e_70232 = box(Value(0.0));
for (bool t151829 = false;; t151829 = true) { if (t151829) { e_70232 = box(e_70232->v); (e_70232->v = Value((num(e_70232->v) + 1.0)));
 } if (!less(e_70232->v, n3_70229, 0)) break;
(void)({ const Value t151830 = K_70227; ({ const Value t151831[] = {({ Obj* t151832 = object(3); copyInto(t151832, q2_70228); t151832->put(NM(78), ({ Value t151834 = get(q2_70228, NM(78), SITE(102742)); add(t151834, Value((({ Value t151833 = e_70232->v; (num(t151833) - ((num(n3_70229) - 1.0) / 2.0)); }) * num(wide4_70230)))); })); t151832->put(NM(158), Value(function(w11296, "r", 1, {q2_70228, Value(reinterpret_cast<uint64_t>(e_70232), 0)}, 2))); Value{t151832}; }), Value((6.0 + (9.0 * num(({ const Value t151835[] = {get(q2_70228, NM(141), SITE(102743)), e_70232->v, Value(3.0)}; call(G.hash_260, undefined, t151835, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t151836[] = {get(q2_70228, NM(141), SITE(102744)), e_70232->v, Value(4.0)}; call(G.hash_260, undefined, t151836, uint32_t(3)); }))))), ({ Obj* t151837 = object(2); copyInto(t151837, ({ const Value t151838 = K_70227; ({ const Value t151839[] = {({ double t151840 = (num(get(q2_70228, NM(141), SITE(102745))) * 5.0); add(Value(t151840), e_70232->v); })}; invoke(t151838, NM(379), SITE(102746), t151839, uint32_t(1)); }); })); copyInto(t151837, o_70231); Value{t151837}; }), (truthy(({ const bool t151841 = equal(e_70232->v, Value(0.0)); !t151841 ? Value(t151841) : get(o_70231, NM(2155), SITE(102747)); })) ? TX(841) : Value(0.0)), (less(({ const Value t151845[] = {get(q2_70228, NM(141), SITE(102750)), e_70232->v, Value(5.0)}; call(G.hash_260, undefined, t151845, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t151842 = K_70227; ({ const Value t151843[] = {add(({ double t151844 = (num(get(q2_70228, NM(141), SITE(102748))) * 5.0); add(Value(t151844), e_70232->v); }), Value(30.0))}; invoke(t151842, NM(379), SITE(102749), t151843, uint32_t(1)); }); }) : Value(0.0))}; invoke(t151830, NM(1515), SITE(102751), t151831, uint32_t(6)); }); });
} }
return undefined;
}
// saltcamp 71031
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_70250 = c[0]; Value q2_70251 = c[1]; Value T5_70252 = c[2]; 
Value P15_70253 = f139(K_70250, T5_70252, undefined);
(void)({ const Value t151900[] = {P15_70253, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2352, undefined, t151900, uint32_t(5)); });
(void)({ const Value t151901[] = {P15_70253, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2352, undefined, t151901, uint32_t(5)); });
(void)({ const Value t151902[] = {K_70250, q2_70251, Value(8.0), TX(639), Value(7.0), TX(7935), Value((-1.0))}; call(G.lying2_2348, undefined, t151902, uint32_t(7)); });
if (truthy(({ const Value t151903[] = {K_70250}; call(G.out5_2340, undefined, t151903, uint32_t(1)); }))) {
{
(void)({ const Value t151904[] = {K_70250, q2_70251, Value((-1.2)), made(SHAPE(4), {TX(1197), Value(1.0)})}; call(G.one4_2343, undefined, t151904, uint32_t(4)); });
(void)({ const Value t151905[] = {K_70250, q2_70251, Value(3.8), made(SHAPE(257), {TX(949), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t151905, uint32_t(5)); });
}
}
if (less(get(get(K_70250, NM(192), SITE(102787)), NM(224), SITE(102788)), Value(0.3), 1)) {
(void)({ const Value t151906 = P15_70253; ({ const Value t151907[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_460, Value(0.5)}; invoke(t151906, NM(289), SITE(102789), t151907, uint32_t(5)); }); });
}
return undefined;
}
// function 71178
Value w11315(const Call& c) { (void)c;     Value a2_70335 = c[0]; 
return listed({listed({a2_70335, Value(0.3)}), listed({a2_70335, Value(2.2)})});
}
// muledeer 71565
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_70554 = c[0]; Value q2_70555 = c[1]; Value T5_70556 = c[2]; 
(void)({ const Value t152658[] = {K_70554, q2_70555, (less(({ const Value t152659 = T5_70556; ({ const Value t152660[] = {Value(2.0)}; invoke(t152659, NM(158), SITE(103259), t152660, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1911) : TX(1910)), Value((2.0 + double(i32((num(({ const Value t152661 = T5_70556; ({ const Value t152662[] = {Value(1.0)}; invoke(t152661, NM(158), SITE(103260), t152662, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1749), {TX(1910), listed({TX(7942), TX(7973)}), Value(0.86)})}; call(G.flock_2353, undefined, t152658, uint32_t(6)); });
return undefined;
}
// function 71961
Value w11404(const Call& c) { (void)c;   const Value a2_70817 = c.fn->held_()[0]; const Value d_70815 = c.fn->held_()[1]; const double w_70818 = num(c.fn->held_()[2]);  Value __70820 = c[0]; Value e_70821 = c[1]; 
return listed({({ Value t153294 = add(a2_70817, Value((0.4 * num(d_70815)))); add(t153294, Value((1.1 * std::cos(((num(e_70821) * 0.628) + w_70818))))); }), Value((3.1 + (0.3 * std::sin(((num(e_70821) * 0.628) + w_70818)))))});
}
// add2 73847
Value w11576(const Call& c) { Globals& G = *now_; (void)c;     Value name_71693 = c[0]; Value q2_71694 = c[1]; 
for (Walk t155198(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t155198.next();) { Value k_71695 = t155198.now();
if (equal(Value(kindOf(element(q2_71694, k_71695))), TX(112))) {
(void)({ const Value t155200 = ({ const Value t155199[] = {element(q2_71694, k_71695)}; call(G.P25_2433, undefined, t155199, uint32_t(1)); }); put(q2_71694, k_71695, t155200); t155200; });
}
}
(void)({ const Value t155202 = G.CARS_1035; const Value t155203 = name_71693; Value t155201 = element(t155202, t155203); if (!truthy(t155201)) { t155201 = q2_71694; put(t155202, t155203, t155201); } t155201; });
return undefined;
}
// flamingos 74152
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value K_71952 = c[0]; Value q2_71953 = c[1]; Value T5_71954 = c[2]; 
const Value t155600 = K_71952; needObject(t155600); Value c2_71955 = get(t155600, NM(160), SITE(104940)); Value L3_71956 = get(t155600, NM(192), SITE(104941)); Value e_71957 = Value(array());
{ double j_71959 = 0.0;
for (; (j_71959 <= 24.0); (j_71959 = (j_71959 + 1.0))) {
{
double a2_71960 = ({ double t155602 = (j_71959 / 24.0); (t155602 * G.TAU38_2423); }); Value X_71961 = ({ Value t155604 = get(q2_71953, NM(78), SITE(104942)); add(t155604, Value((std::cos(a2_71960) * ({ double t155603 = (21.0 + (3.0 * std::sin(num(add(Value((a2_71960 * 3.0)), get(q2_71953, NM(141), SITE(104943))))))); (t155603 + (2.0 * std::sin(((a2_71960 * 5.0) + (num(get(q2_71953, NM(141), SITE(104944))) * 2.0))))); })))); }); Value z_71962 = ({ Value t155605 = add(get(q2_71953, NM(139), SITE(104945)), Value(1.6)); add(t155605, Value((std::sin(a2_71960) * (4.2 + (0.7 * std::sin(num(add(Value((a2_71960 * 4.0)), get(q2_71953, NM(141), SITE(104946)))))))))); });
(void)({ const Value t155606 = e_71957; ({ const Value t155607[] = {listed({({ const Value t155608 = K_71952; ({ const Value t155609[] = {X_71961, z_71962}; invoke(t155608, NM(323), SITE(104947), t155609, uint32_t(2)); }); }), ({ const Value t155610 = K_71952; ({ const Value t155611[] = {({ const Value t155612 = get(K_71952, NM(79), SITE(104948)); ({ const Value t155613[] = {X_71961, z_71962}; invoke(t155612, NM(54), SITE(104949), t155613, uint32_t(2)); }); }), z_71962}; invoke(t155610, NM(324), SITE(104950), t155611, uint32_t(2)); }); })})}; invoke(t155606, NM(2), SITE(104951), t155607, uint32_t(1)); }); });
}
} }

(void)f11637(({ const Value t155614 = K_71952; ({ const Value t155615[] = {({ const Value t155616 = K_71952; ({ const Value t155617[] = {({ const Value t155618 = K_71952; ({ const Value t155619[] = {get(L3_71956, NM(13), SITE(104952)), get(L3_71956, NM(303), SITE(104953)), Value(0.7)}; invoke(t155618, NM(264), SITE(104954), t155619, uint32_t(3)); }); }), get(L3_71956, NM(79), SITE(104955)), Value(0.3)}; invoke(t155616, NM(264), SITE(104956), t155617, uint32_t(3)); }); }), Value(0.9)}; invoke(t155614, NM(263), SITE(104957), t155615, uint32_t(2)); }); }), c2_71955, e_71957);
(void)({ Value t155621 = ({ const Value t155620[] = {T5_71954, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2437, undefined, t155620, uint32_t(4)); }); f2758(K_71952, q2_71953, T5_71954, TX(1121), t155621, 30.0, made(SHAPE(1784), {Value(1.0), Value(0.1)})); });
return undefined;
}
// function 74235
Value w11648(const Call& c) { (void)c;   const Value T5_72019 = c.fn->held_()[0];  Value o_72024 = c[0]; 
return ({ const Value t155816 = T5_72019; ({ const Value t155817[] = {o_72024}; invoke(t155816, NM(182), SITE(105065), t155817, uint32_t(1)); }); });
}
// each 74262
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value j_72046 = c[0]; Value r_72047 = c[1]; 
return made(SHAPE(1804), {Value((less(({ const Value t155899[] = {Value(12.0)}; call(r_72047, undefined, t155899, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t155898[] = {Value(13.0)}; call(r_72047, undefined, t155898, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t155902 = G.COATS3_2452; element(t155902, double(i32(({ Value t155901 = ({ const Value t155900[] = {Value(14.0)}; call(r_72047, undefined, t155900, uint32_t(1)); }); (num(t155901) * num(lengthOf(G.COATS3_2452, SITE(105122)))); })) | i32(0.0))); })});
}
// handcart 74371
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value K_72121 = c[0]; Value q2_72122 = c[1]; Value T5_72123 = c[2]; 
const Value t156174 = listOf(({ const Value t156173[] = {K_72121, q2_72122, T5_72123, Value(26.0), Value(1.0)}; call(G.walkOf_2444, undefined, t156173, uint32_t(5)); })); Value X_72124 = element(t156174, 0.0); Value dir_72125 = element(t156174, 1.0); Value walk6_72126 = element(t156174, 2.0); Value P15_72127 = ({ const Value t156175[] = {K_72121, add(X_72124, Value((num(dir_72125) * 1.3))), get(q2_72122, NM(139), SITE(105297)), get(T5_72123, NM(269), SITE(105298)), dir_72125}; call(G.spot_2430, undefined, t156175, uint32_t(5)); }); Value wood4_72128 = ({ const Value t156176 = T5_72123; ({ const Value t156177[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t156176, NM(182), SITE(105299), t156177, uint32_t(1)); }); });
(void)({ const Value t156178 = K_72121; ({ const Value t156179[] = {X_72124, get(q2_72122, NM(139), SITE(105300)), ({ Obj* t156180 = object(4); copyInto(t156180, ({ const Value t156181 = K_72121; ({ const Value t156182[] = {get(q2_72122, NM(141), SITE(105301))}; invoke(t156181, NM(379), SITE(105302), t156182, uint32_t(1)); }); })); t156180->put(NM(144), TX(71)); t156180->put(NM(142), walk6_72126); t156180->put(NM(145), dir_72125); Value{t156180}; })}; invoke(t156178, NM(157), SITE(105303), t156179, uint32_t(3)); }); });
(void)({ const Value t156183 = P15_72127; ({ const Value t156184[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_72128, Value(Jmax(1.6, (0.08 * num(get(P15_72127, NM(265), SITE(105304))))))}; invoke(t156183, NM(276), SITE(105305), t156184, uint32_t(3)); }); });
(void)({ const Value t156185 = P15_72127; ({ const Value t156186[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_72128}; invoke(t156185, NM(275), SITE(105306), t156186, uint32_t(2)); }); });
(void)({ const Value t156187[] = {T5_72123, P15_72127, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2449, undefined, t156187, uint32_t(7)); });
(void)({ const Value t156188 = P15_72127; ({ const Value t156189[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t156190 = T5_72123; ({ const Value t156191[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t156190, NM(182), SITE(105307), t156191, uint32_t(1)); }); }), Value(true)}; invoke(t156188, NM(262), SITE(105308), t156189, uint32_t(5)); }); });
(void)({ const Value t156192 = P15_72127; ({ const Value t156193[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t156194 = T5_72123; ({ const Value t156195[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t156194, NM(182), SITE(105309), t156195, uint32_t(1)); }); })}; invoke(t156192, NM(262), SITE(105310), t156193, uint32_t(4)); }); });
return undefined;
}
// function 76005
Value w11820(const Call& c) { (void)c;   const Value S37_72919 = c.fn->held_()[0];  Value x_72921 = c[0]; Value e_72922 = c[1]; 
if (less(({ const Value t158644 = S37_72919; ({ const Value t158645[] = {add(Value(80.0), e_72922)}; invoke(t158644, NM(158), SITE(106952), t158645, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_72923 = (less(({ const Value t158646 = S37_72919; ({ const Value t158647[] = {add(Value(84.0), e_72922)}; invoke(t158646, NM(158), SITE(106953), t158647, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72924 = ({ const Value t158648 = S37_72919; ({ const Value t158649[] = {add(Value(88.0), e_72922)}; invoke(t158648, NM(158), SITE(106954), t158649, uint32_t(1)); }); });
if (less(w_72924, Value(0.5), 0)) {
(void)({ Value t158651 = get(S37_72919, NM(1130), SITE(106955)); Value t158652 = add(get(S37_72919, NM(114), SITE(106956)), x_72921); double t158653 = ({ double t158650 = (num(get(S37_72919, NM(139), SITE(106957))) - 1.0); (t158650 - (0.3 * num(e_72922))); }); Value t158654 = add(Value((num(get(S37_72919, NM(141), SITE(106958))) * 5.0)), e_72922); f2761(t158651, t158652, Value(t158653), t158654, made(SHAPE(4), {TX(70), Value(d_72923)})); });
} else {
(void)({ const Value t158655 = S37_72919; ({ const Value t158656[] = {x_72921, made(SHAPE(1825), {Value((1.0 + (0.3 * num(e_72922)))), Value(d_72923), Value((less(w_72924, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_72924, Value(0.8), 1) ? TX(68) : TX(70))}), add(Value(9.0), e_72922)}; invoke(t158655, NM(157), SITE(106959), t158656, uint32_t(3)); }); });
}
return undefined;
}
// pots 76213
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73021 = c[0]; 
const Value t158996 = S37_73021; needObject(t158996); Value P15_73022 = get(t158996, NM(794), SITE(107169)); Value mat5_73023 = get(t158996, NM(270), SITE(107170)); Value r_73024 = get(t158996, NM(158), SITE(107171));
{ double e_73030 = 0.0;
for (; (e_73030 < 5.0); (e_73030 = (e_73030 + 1.0))) {
(void)({ double t159000 = ((-1.9) + (e_73030 * 0.84)); f11854(t159000, 0.0, 0.78, ({ Value t158999 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t158999, Jmod(num(({ double t158998 = e_73030; add(Value(t158998), get(S37_73021, NM(141), SITE(107172))); })), 3.0)); }), P15_73022, mat5_73023); });
} }
{ double e_73031 = 0.0;
for (; (e_73031 < 3.0); (e_73031 = (e_73031 + 1.0))) {
(void)({ double t159003 = ((-1.3) + (e_73031 * 0.92)); f11854(t159003, 0.7, 0.62, ({ Value t159002 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t159002, e_73031); }), P15_73022, mat5_73023); });
} }
(void)({ const Value t159004 = S37_73021; ({ const Value t159005[] = {Value(function(w11855, "", 0, {P15_73022, mat5_73023}, 2))}; invoke(t159004, NM(585), SITE(107173), t159005, uint32_t(1)); }); });
(void)({ const Value t159006[] = {S37_73021, Value(1.3)}; call(G.seller_2491, undefined, t159006, uint32_t(2)); });
(void)({ const Value t159007[] = {S37_73021, listed({Value((-2.7))})}; call(G.buyers_2492, undefined, t159007, uint32_t(2)); });
if (less(({ const Value t159008[] = {Value(4.0)}; call(r_73024, undefined, t159008, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159009[] = {S37_73021, Value(0.8), ({ const Value t159010 = S37_73021; ({ const Value t159011[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159010, NM(1063), SITE(107174), t159011, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t159009, uint32_t(3)); });
}
return undefined;
}
// along 76384
Value w11876(const Call& c) { (void)c;     Value l_73094 = restArgs(c, 0); 
return Value(function(w11877, "", 3, {l_73094}, 2));
}
// bank4 77474
Value w11961(const Call& c) { (void)c;     Value q2_73466 = c[0]; Value land2_73467 = c[1]; 
return (less(get(q2_73466, NM(139), SITE(107654)), Value(60.0), 0) ? get(q2_73466, NM(139), SITE(107650)) : (less(({ const Value t159946 = land2_73467; ({ const Value t159947[] = {get(q2_73466, NM(78), SITE(107652)), Value(95.0)}; invoke(t159946, NM(54), SITE(107653), t159947, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_73466, NM(139), SITE(107651))));
}
// function 77490
Value w11965(const Call& c) { (void)c;   const Value G17_73487 = c.fn->held_()[0];  Value g_73492 = c[0]; 
return Value(!equal(g_73492, get(G17_73487, NM(230), SITE(107682))));
}
// ducks 78473
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_74219 = c[0]; Value q2_74220 = c[1]; Value T5_74221 = c[2]; 
double n3_74222 = 22.0; double u_74223 = (Jmod(({ double t162210 = (num(get(K_74219, NM(154), SITE(109132))) * 0.35); (t162210 + (30.0 * num(({ const Value t162208 = T5_74221; ({ const Value t162209[] = {Value(2.0)}; invoke(t162208, NM(158), SITE(109133), t162209, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_74224 = (less(({ const Value t162211 = T5_74221; ({ const Value t162212[] = {Value(1.0)}; invoke(t162211, NM(158), SITE(109134), t162212, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_74225 = add(get(q2_74220, NM(78), SITE(109135)), Value((dir_74224 * (u_74223 - 7.0)))); const Value t162214 = listOf(({ const Value t162213[] = {K_74219, X_74225, get(q2_74220, NM(139), SITE(109136))}; call(G.foot4_2560, undefined, t162213, uint32_t(3)); })); Value x_74226 = element(t162214, 0.0); Value y_74227 = element(t162214, 1.0); Value m3_74228 = element(t162214, 2.0);
{ double j_74229 = 0.0;
for (; (j_74229 < n3_74222); (j_74229 = (j_74229 + 1.0))) {
(void)({ const Value t162216 = K_74219; ({ const Value t162217[] = {TX(1362), ({ Value t162220 = get(q2_74220, NM(78), SITE(109137)); add(t162220, Value((dir_74224 * (u_74223 + ((num(({ const Value t162218 = T5_74221; ({ const Value t162219[] = {Value((3.0 + j_74229))}; invoke(t162218, NM(158), SITE(109138), t162219, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t162222 = get(q2_74220, NM(139), SITE(109139)); (num(t162222) - (1.6 * num(({ const Value t162221[] = {get(q2_74220, NM(141), SITE(109140)), Value(j_74229), Value(7.0)}; call(G.hash_260, undefined, t162221, uint32_t(3)); })))); })), made(SHAPE(1671), {Value(dir_74224), Value(({ double t162223 = (num(get(K_74219, NM(154), SITE(109141))) * 7.0); (t162223 + (j_74229 * 1.7)); })), (truthy(Jmod(j_74229, 4.0)) ? TX(8208) : TX(8209))})}; invoke(t162216, NM(1087), SITE(109142), t162217, uint32_t(4)); }); });
} }
(void)({ const Value t162224[] = {K_74219, X_74225, get(q2_74220, NM(139), SITE(109143)), get(q2_74220, NM(141), SITE(109144)), made(SHAPE(1840), {Value((num(get(K_74219, NM(154), SITE(109145))) * 2.6)), Value(dir_74224), Value(0.85)})}; call(G.farmer_2562, undefined, t162224, uint32_t(5)); });
(void)({ const Value t162226 = ({ const Value t162225[] = {K_74219, x_74226, y_74227, m3_74228, get(T5_74221, NM(269), SITE(109146)), Value(dir_74224)}; call(G.pen5_2513, undefined, t162225, uint32_t(6)); }); ({ const Value t162227[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_74219, NM(154), SITE(109147))) * 2.0)))))})})}), get(T5_74221, NM(269), SITE(109148)), Value(1.0)}; invoke(t162226, NM(276), SITE(109149), t162227, uint32_t(3)); }); });
return undefined;
}
// lookout 78658
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value K_74359 = c[0]; Value q2_74360 = c[1]; Value T5_74361 = c[2]; 
Value P15_74362 = ({ const Value t162594[] = {K_74359, get(T5_74361, NM(7), SITE(109435)), get(T5_74361, NM(8), SITE(109436)), get(T5_74361, NM(265), SITE(109437)), get(T5_74361, NM(269), SITE(109438))}; call(G.pen5_2513, undefined, t162594, uint32_t(5)); }); Value f3_74363 = get(T5_74361, NM(182), SITE(109439)); const Value t162595 = T5_74361; needObject(t162595); Value r_74364 = get(t162595, NM(158), SITE(109440)); Value l_74365 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t162596 = 0.9; set(get(K_74359, NM(160), SITE(109441)), NM(183), Value(t162596), SITE(109442)); t162596; });
{ double a2_74366 = (-7.0);
for (; (a2_74366 <= 7.0); (void)(a2_74366 = (a2_74366 + 2.0))) {
(void)({ const Value t162598 = l_74365; ({ const Value t162599[] = {listed({listed({Value(a2_74366), Value(0.0)}), listed({Value(a2_74366), Value(0.95)})})}; invoke(t162598, NM(2), SITE(109443), t162599, uint32_t(1)); }); });
} }
(void)({ const Value t162600 = K_74359; ({ const Value t162601[] = {Value((num(get(q2_74360, NM(78), SITE(109444))) - 5.0)), add(get(q2_74360, NM(139), SITE(109445)), Value(0.2)), ({ Obj* t162602 = object(3); copyInto(t162602, ({ const Value t162603 = K_74359; ({ const Value t162604[] = {add(get(q2_74360, NM(141), SITE(109446)), Value(1.0))}; invoke(t162603, NM(379), SITE(109447), t162604, uint32_t(1)); }); })); t162602->put(NM(144), TX(1291)); t162602->put(NM(145), Value(1.0)); Value{t162602}; })}; invoke(t162600, NM(157), SITE(109448), t162601, uint32_t(3)); }); });
(void)({ const Value t162605 = K_74359; ({ const Value t162606[] = {Value((num(get(q2_74360, NM(78), SITE(109449))) - 5.8)), add(get(q2_74360, NM(139), SITE(109450)), Value(0.2)), ({ Obj* t162607 = object(3); copyInto(t162607, ({ const Value t162608 = K_74359; ({ const Value t162609[] = {add(get(q2_74360, NM(141), SITE(109451)), Value(2.0))}; invoke(t162608, NM(379), SITE(109452), t162609, uint32_t(1)); }); })); t162607->put(NM(144), TX(70)); t162607->put(NM(145), Value(1.0)); Value{t162607}; })}; invoke(t162605, NM(157), SITE(109453), t162606, uint32_t(3)); }); });
(void)({ const Value t162610 = P15_74362; ({ const Value t162611[] = {l_74365, ({ const Value t162612[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_74363, undefined, t162612, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T5_74361, NM(265), SITE(109454))))))}; invoke(t162610, NM(276), SITE(109455), t162611, uint32_t(3)); }); });
(void)({ const Value t162613 = K_74359; ({ const Value t162614[] = {Value((num(get(q2_74360, NM(78), SITE(109456))) - 3.0)), Value((num(get(q2_74360, NM(139), SITE(109457))) - 0.4)), ({ Obj* t162615 = object(3); copyInto(t162615, ({ const Value t162616 = K_74359; ({ const Value t162617[] = {get(q2_74360, NM(141), SITE(109458))}; invoke(t162616, NM(379), SITE(109459), t162617, uint32_t(1)); }); })); t162615->put(NM(58), TX(950)); t162615->put(NM(145), Value((-1.0))); Value{t162615}; })}; invoke(t162613, NM(157), SITE(109460), t162614, uint32_t(3)); }); });
{ double e_74367 = 0.0;
for (; (e_74367 < 3.0); (e_74367 = (e_74367 + 1.0))) {
(void)({ const Value t162619[] = {K_74359, ({ Value t162620 = add(get(q2_74360, NM(78), SITE(109461)), Value(1.0)); add(t162620, Value((e_74367 * 1.1))); }), Value((num(get(q2_74360, NM(139), SITE(109462))) - 0.6)), Value(({ double t162622 = double(i32((num(({ const Value t162621[] = {Value(3.0)}; call(r_74364, undefined, t162621, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t162622 + e_74367); }))}; call(G.scoot_2576, undefined, t162619, uint32_t(4)); });
} }
if (less(({ const Value t162623[] = {Value(1.0)}; call(r_74364, undefined, t162623, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t162624 = P15_74362; ({ const Value t162625[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t162626[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_74363, undefined, t162626, uint32_t(1)); })}; invoke(t162624, NM(113), SITE(109463), t162625, uint32_t(5)); }); });
(void)({ const Value t162627 = P15_74362; ({ const Value t162628[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T5_74361, NM(269), SITE(109464)), Value(1.2)}; invoke(t162627, NM(276), SITE(109465), t162628, uint32_t(3)); }); });
(void)({ const Value t162629 = P15_74362; ({ const Value t162630[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t162631[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_74363, undefined, t162631, uint32_t(1)); })}; invoke(t162629, NM(275), SITE(109466), t162630, uint32_t(2)); }); });
(void)({ const Value t162632 = K_74359; ({ const Value t162633[] = {add(get(q2_74360, NM(78), SITE(109467)), Value(7.2)), get(q2_74360, NM(139), SITE(109468)), ({ Obj* t162634 = object(3); copyInto(t162634, ({ const Value t162635 = K_74359; ({ const Value t162636[] = {add(get(q2_74360, NM(141), SITE(109469)), Value(5.0))}; invoke(t162635, NM(379), SITE(109470), t162636, uint32_t(1)); }); })); t162634->put(NM(144), TX(70)); t162634->put(NM(145), Value((-1.0))); Value{t162634}; })}; invoke(t162632, NM(157), SITE(109471), t162633, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78972
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_74449 = c[0]; Value i_74450 = c[1]; Value T5_74451 = c[2]; 
Value P15_74452 = ({ const Value t162842[] = {K_74449, get(T5_74451, NM(114), SITE(109634)), add(({ const Value t162843 = K_74449; ({ const Value t162844[] = {({ const Value t162845 = get(K_74449, NM(150), SITE(109635)); ({ const Value t162846[] = {get(i_74450, NM(78), SITE(109636))}; invoke(t162845, NM(42), SITE(109637), t162846, uint32_t(1)); }); }), get(i_74450, NM(139), SITE(109638))}; invoke(t162843, NM(324), SITE(109639), t162844, uint32_t(2)); }); }), Value(1.0)), get(T5_74451, NM(265), SITE(109640)), get(T5_74451, NM(49), SITE(109641))}; call(G.pen5_2513, undefined, t162842, uint32_t(5)); }); Value br_74453 = ({ const Value t162847 = T5_74451; ({ const Value t162848[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t162847, NM(270), SITE(109642), t162848, uint32_t(1)); }); }); Value pale2_74454 = ({ const Value t162849 = T5_74451; ({ const Value t162850[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t162849, NM(270), SITE(109643), t162850, uint32_t(1)); }); }); Value dk_74455 = ({ const Value t162851 = K_74449; ({ const Value t162852[] = {G.BLACK11_2505, Value(0.55)}; invoke(t162851, NM(263), SITE(109644), t162852, uint32_t(2)); }); }); Value rows4_74456 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t162853 = 0.9; set(get(K_74449, NM(160), SITE(109645)), NM(183), Value(t162853), SITE(109646)); t162853; });
(void)({ const Value t162854 = P15_74452; ({ const Value t162855[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t162856 = T5_74451; ({ const Value t162857[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t162856, NM(270), SITE(109647), t162857, uint32_t(1)); }); })}; invoke(t162854, NM(275), SITE(109648), t162855, uint32_t(2)); }); });
(void)({ const Value t162858 = P15_74452; ({ const Value t162859[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t162860 = T5_74451; ({ const Value t162861[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t162860, NM(270), SITE(109649), t162861, uint32_t(1)); }); })}; invoke(t162858, NM(113), SITE(109650), t162859, uint32_t(5)); }); });
for (Walk t162862(listed({Value((-16.0)), Value((-12.6))})); t162862.next();) { Value a2_74457 = t162862.now();
(void)({ const Value t162863 = P15_74452; ({ const Value t162864[] = {a2_74457, Value(1.4), Value(1.5), Value(0.45), dk_74455, Value(false)}; invoke(t162863, NM(113), SITE(109651), t162864, uint32_t(6)); }); });
}
(void)({ const Value t162865 = P15_74452; ({ const Value t162866[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_74453}; invoke(t162865, NM(113), SITE(109652), t162866, uint32_t(5)); }); });
(void)({ const Value t162867 = P15_74452; ({ const Value t162868[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_74453}; invoke(t162867, NM(275), SITE(109653), t162868, uint32_t(2)); }); });
(void)({ const Value t162869 = P15_74452; ({ const Value t162870[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_74455}; invoke(t162869, NM(513), SITE(109654), t162870, uint32_t(2)); }); });
(void)({ const Value t162871 = P15_74452; ({ const Value t162872[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_74454, Value(Jmax(1.2, (0.22 * num(get(T5_74451, NM(265), SITE(109655))))))}; invoke(t162871, NM(276), SITE(109656), t162872, uint32_t(3)); }); });
(void)({ const Value t162873 = P15_74452; ({ const Value t162874[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_74454}; invoke(t162873, NM(113), SITE(109657), t162874, uint32_t(5)); }); });
(void)({ const Value t162875 = P15_74452; ({ const Value t162876[] = {({ const Value t162879 = ({ const Value t162877 = rows4_74456; ({ const Value t162878[] = {Value(function(w12062, "", 1, {}, 2))}; invoke(t162877, NM(16), SITE(109658), t162878, uint32_t(1)); }); }); ({ const Value t162880[] = {({ const Value t162881 = rows4_74456; ({ const Value t162882[] = {Value(function(w12063, "", 1, {}, 2))}; invoke(t162881, NM(16), SITE(109659), t162882, uint32_t(1)); }); })}; invoke(t162879, NM(413), SITE(109660), t162880, uint32_t(1)); }); }), ({ const Value t162883 = K_74449; ({ const Value t162884[] = {G.BLACK11_2505, Value(0.16)}; invoke(t162883, NM(263), SITE(109661), t162884, uint32_t(2)); }); }), Value(0.6)}; invoke(t162875, NM(276), SITE(109662), t162876, uint32_t(3)); }); });
(void)({ const Value t162885 = P15_74452; ({ const Value t162886[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t162887 = T5_74451; ({ const Value t162888[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t162887, NM(270), SITE(109663), t162888, uint32_t(1)); }); })}; invoke(t162885, NM(113), SITE(109664), t162886, uint32_t(5)); }); });
(void)({ const Value t162889 = P15_74452; ({ const Value t162890[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_74455, Value(false)}; invoke(t162889, NM(113), SITE(109665), t162890, uint32_t(6)); }); });
(void)({ const Value t162891 = P15_74452; ({ const Value t162892[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_74455, Value(false)}; invoke(t162891, NM(113), SITE(109666), t162892, uint32_t(6)); }); });
for (Walk t162893(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t162893.next();) { const Value t162894 = listOf(t162893.now()); Value a2_74460 = element(t162894, 0.0); Value b_74461 = element(t162894, 1.0); Value w_74462 = element(t162894, 2.0);
(void)({ const Value t162895 = P15_74452; ({ const Value t162896[] = {({ const Value t162897[] = {Value(double(i32((num(a2_74460) * 10.0)) | i32(0.0))), a2_74460, b_74461, w_74462, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t162897, uint32_t(7)); }), ({ const Value t162898 = T5_74451; ({ const Value t162899[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t162898, NM(270), SITE(109667), t162899, uint32_t(1)); }); }), Value(false)}; invoke(t162895, NM(275), SITE(109668), t162896, uint32_t(3)); }); });
}
{ double e_74463 = 0.0;
for (; (e_74463 < 3.0); (e_74463 = (e_74463 + 1.0))) {
(void)({ const Value t162901[] = {K_74449, ({ Value t162902 = add(get(i_74450, NM(78), SITE(109669)), Value(14.0)); add(t162902, Value((e_74463 * 2.1))); }), Value(50.6), Value(({ double t162903 = e_74463; (t162903 + double(i32(num(get(i_74450, NM(137), SITE(109670)))) & i32(3.0))); }))}; call(G.scoot_2576, undefined, t162901, uint32_t(4)); });
} }
(void)({ const Value t162904 = K_74449; ({ const Value t162905[] = {Value((num(get(i_74450, NM(78), SITE(109671))) - 7.6)), Value(50.8), ({ Obj* t162906 = object(3); copyInto(t162906, ({ const Value t162907 = K_74449; ({ const Value t162908[] = {get(i_74450, NM(137), SITE(109672))}; invoke(t162907, NM(379), SITE(109673), t162908, uint32_t(1)); }); })); t162906->put(NM(58), TX(950)); t162906->put(NM(145), Value(1.0)); Value{t162906}; })}; invoke(t162904, NM(157), SITE(109674), t162905, uint32_t(3)); }); });
return undefined;
}
// fan 79172
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74522 = c[0]; Value x_74523 = c[1]; Value y_74524 = c[2]; Value r_74525 = c[3]; Value t163067 = c[4]; if (t163067.undef()) t163067 = Value(15.0); Value n3_74526 = t163067; 
Value l_74527 = Value(array());
{ double i_74528 = 0.0;
for (; ({ double t163069 = i_74528; (t163069 < (num(n3_74526) * 2.0)); }); (i_74528 = (i_74528 + 1.0))) {
{
double a2_74529 = ({ double t163071 = ({ double t163070 = i_74528; (t163070 / (num(n3_74526) * 2.0)); }); (t163071 * G.TAU41_2584); }); double q2_74530 = (truthy(double(i32(i_74528) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t163072[] = {s2_74522, Value(i_74528)}; call(G.hash_260, undefined, t163072, uint32_t(2)); })))));
(void)({ const Value t163073 = l_74527; ({ const Value t163074[] = {listed({add(x_74523, Value(((std::cos(a2_74529) * num(r_74525)) * q2_74530))), add(y_74524, Value((((std::sin(a2_74529) * num(r_74525)) * q2_74530) * 0.92)))})}; invoke(t163073, NM(2), SITE(109783), t163074, uint32_t(1)); }); });
}
} }
return l_74527;
}
// treefern 79209
Value w12086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163110[] = {Value(4.0), ({ const Value t163111[] = {G.treefern_2596}; call(G.mid3_2542, undefined, t163111, uint32_t(1)); })}; call(G.set7_2521, undefined, t163110, uint32_t(2)); });
}
// function 81693
Value w12240(const Call& c) { (void)c;   const Value K_75712 = c.fn->held_()[0]; const Value i_75713 = c.fn->held_()[1];   
{ double e_75725 = 0.0;
for (; (e_75725 < 3.0); (e_75725 = (e_75725 + 1.0))) {
(void)({ Value t166427 = ({ Value t166425 = add(get(i_75713, NM(78), SITE(111731)), Value(27.0)); add(t166425, Value((e_75725 * 1.3))); }); double t166428 = (num(get(i_75713, NM(139), SITE(111732))) - 1.6); Value t166429 = ({ Value t166426 = get(i_75713, NM(137), SITE(111733)); add(t166426, Value(e_75725)); }); f3031(K_75712, t166427, Value(t166428), t166429, (truthy(double(i32(e_75725) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// hot2 82403
Value w12322(const Call& c) { (void)c;     Value e_76260 = c[0]; 
return Value(((less(get(e_76260, NM(224), SITE(112724)), Value(0.3), 0) && less(get(e_76260, NM(349), SITE(112725)), Value(22.0), 1)) && less(get(get(e_76260, NM(151), SITE(112726)), NM(520), SITE(112727)), Value(0.2), 0)));
}
// function 83934
Value w12418(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76518 = c.fn->held_()[0];   
return ({ const Value t168565[] = {S37_76518, Value(2.6), Value(1.0), made(SHAPE(4), {TX(68), Value((-1.0))})}; call(G.sit_2694, undefined, t168565, uint32_t(4)); });
}
// function 84038
Value w12435(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76568 = c.fn->held_()[0]; const Value sd_76570 = c.fn->held_()[1];  Value i_76571 = c[0]; Value X_76572 = c[1]; Value m3_76573 = c[2]; 
double b_76574 = std::floor((num(i_76571) / 5.0)); double j_76575 = Jmod((Jmod(num(i_76571), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t168645[] = {K_76568, X_76572}; call(G.isTown_2702, undefined, t168645, uint32_t(2)); })) || !truthy(({ const Value t168646[] = {K_76568, add(X_76572, Value(2.2)), Value(2.4)}; call(G.room3_2705, undefined, t168646, uint32_t(3)); }))) || ((j_76575 == 4.0) && less(({ const Value t168647[] = {sd_76570, Value(3341.0), Value(b_76574)}; call(G.hash_260, undefined, t168647, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t168650 = ({ const Value t168648[] = {K_76568, X_76572}; call(G.isTown_2702, undefined, t168648, uint32_t(2)); }); !truthy(t168650) ? t168650 : ({ const Value t168649[] = {K_76568, add(X_76572, Value(2.2)), Value(3.0)}; call(G.room3_2705, undefined, t168649, uint32_t(3)); }); }))) {
(void)({ const Value t168651[] = {K_76568, add(X_76572, Value(2.0)), m3_76573, i_76571}; call(G.tree2_2712, undefined, t168651, uint32_t(4)); });
}
return undefined;
}
}
(void)f3034(K_76568, i_76571, X_76572, m3_76573);
return undefined;
}
// function 84229
Value w12468(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76727 = c.fn->held_()[0]; const Value X_76723 = c.fn->held_()[1];  Value q2_76735 = c[0]; 
return ({ const Value t169014[] = {({ const Value t169015[] = {sd_76727, Value(610.0), Value((num(add(X_76723, q2_76735)) / 1700.0))}; call(G.noise_261, undefined, t169015, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_259, undefined, t169014, uint32_t(3)); });
}
// species 84570
Value w12490(const Call& c) { (void)c;     Value r_76769 = c[0]; 
return (less(r_76769, Value(0.74), 0) ? listed({TX(7665), Value(7.0), Value(14.0)}) : (less(r_76769, Value(0.86), 0) ? listed({TX(1368), Value(2.4), Value(4.0)}) : listed({TX(8377), Value(5.0), Value(9.0)})));
}
// royal 85248
Value w12531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169308[] = {Value(4.0), ({ const Value t169309[] = {G.royal_2766}; call(G.mid3_2542, undefined, t169309, uint32_t(1)); })}; call(G.set7_2521, undefined, t169308, uint32_t(2)); });
}
// function 87059
Value w12685(const Call& c) { (void)c;   const double k_78042 = num(c.fn->held_()[0]);  Value v_78047 = c[0]; 
return Value((num(v_78047) * k_78042));
}
// city 89692
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value X_79348 = c[0]; Value z_79349 = c[1]; Value base10_79350 = c[2]; Value k_79351 = c[3]; Value sd_79352 = c[4]; 
Value shore6_79353 = add(({ const Value t176718[] = {sd_79352, X_79348}; call(G.SHORE_2518, undefined, t176718, uint32_t(2)); }), Value(10.0)); Value n3_79354 = ({ const Value t176719[] = {sd_79352, k_79351, Value((num(X_79348) / 60.0))}; call(G.noise_261, undefined, t176719, uint32_t(3)); });
if (less(z_79349, shore6_79353, 0)) {
return ({ Value t176724 = ({ const Value t176720[] = {Value((num(base10_79350) - 0.06)), ({ const Value t176721[] = {Value(Jmax(2.0, (num(base10_79350) - 2.6))), Value(0.9), ({ const Value t176722[] = {z_79349, Value(80.0), shore6_79353}; call(G.ease_259, undefined, t176722, uint32_t(3)); })}; call(G.mix3_257, undefined, t176721, uint32_t(3)); }), ({ const Value t176723[] = {z_79349, Value(66.0), Value(76.0)}; call(G.ease_259, undefined, t176723, uint32_t(3)); })}; call(G.mix3_257, undefined, t176720, uint32_t(3)); }); add(t176724, Value((less(z_79349, Value(76.0), 1) ? (0.2 * num(n3_79354)) : 0.0))); });
}
return Value((-8.0));
}
// domeAt 91246
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value w_79682 = c[0]; Value s2_79683 = c[1]; 
Value d_79684 = get(({ const Value t177272[] = {w_79682, s2_79683}; call(G.chapter_2943, undefined, t177272, uint32_t(2)); }), NM(992), SITE(118076));
return (truthy(({ const Value t177274 = ({ const Value t177273 = d_79684; !truthy(t177273) ? t177273 : Value(less(s2_79683, get(d_79684, NM(78), SITE(118077)), 3)); }); !truthy(t177274) ? t177274 : Value(less(s2_79683, get(d_79684, NM(76), SITE(118078)), 2)); })) ? d_79684 : null);
}
// function 91539
Value w13048(const Call& c) { (void)c;   const double s2_79853 = num(c.fn->held_()[0]);  Value p_79856 = c[0]; 
return ((s2_79853 < 0.0) ? ({ const Value t177580 = p_79856; ({ const Value t177581[] = {Value(function(w13049, "", 2, {}, 2))}; invoke(t177580, NM(16), SITE(118262), t177581, uint32_t(1)); }); }) : p_79856);
}
// campus 92037
Value w13104(const Call& c) { (void)c;     Value r_80221 = c[0]; 
return Value((9.0 + (4.0 * num(r_80221))));
}
// pong 92122
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80263 = c[0]; 
(void)({ const Value t178420 = B13_80263; ({ const Value t178421[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t178420, NM(113), SITE(118591), t178421, uint32_t(5)); }); });
for (Walk t178422(listed({Value((-1.0)), Value(0.95)})); t178422.next();) { Value x_80264 = t178422.now();
(void)({ const Value t178423 = B13_80263; ({ const Value t178424[] = {listed({listed({x_80264, Value(0.0)}), listed({x_80264, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t178423, NM(49), SITE(118592), t178424, uint32_t(3)); }); });
}
(void)({ const Value t178425 = B13_80263; ({ const Value t178426[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE18_2982, Value(0.03)}; invoke(t178425, NM(49), SITE(118593), t178426, uint32_t(3)); }); });
return undefined;
}
// half6 92674
double f13192(Value z_80534, Value d_80532) { 
return std::sqrt(Jmax(0.0, ({ double t179047 = ({ Value t179046 = get(d_80532, NM(121), SITE(119020)); (num(t179046) * num(get(d_80532, NM(121), SITE(119021)))); }); (t179047 - Jpow((num(z_80534) - num(get(d_80532, NM(1659), SITE(119022)))), 2.0)); })));
}
// up2 92695
Value w13199(const Call& c) { (void)c;     Value K_80546 = c[0]; Value z_80547 = c[1]; 
return Value((std::ceil(((({ double t179062 = ({ double t179061 = ({ Value t179060 = get(K_80546, NM(776), SITE(119033)); (num(t179060) - num(get(get(K_80546, NM(113), SITE(119034)), NM(8), SITE(119035)))); }); (t179061 * num(add(z_80547, get(K_80546, NM(314), SITE(119036))))); }); (t179062 / num(get(K_80546, NM(202), SITE(119037)))); }) + 12.0) / 24.0)) * 24.0));
}
// function 94794
Value w13262(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80706 = c.fn->held_()[0];  Value q2_80707 = c[0]; 
return ({ const Value t179347[] = {K_80706, Value((num(get(q2_80707, NM(126), SITE(119252))) - 3.0)), add(get(q2_80707, NM(127), SITE(119253)), Value(3.0))}; call(G.spanIn_3098, undefined, t179347, uint32_t(3)); });
}
// hold4 95739
double f13323(double a2_81045, double b_81046, double f3_81047, Value time_81034, Value i_81030) { Globals& G = *now_; 
double u_81048 = Jmod(num(add(time_81034, Value(Jmod(num(get(i_81030, NM(137), SITE(119791))), 60.0)))), f3_81047);
return ({ Value t180338 = ({ const Value t180336[] = {Value(u_81048), Value(0.0), Value(a2_81045)}; call(G.ease_259, undefined, t180336, uint32_t(3)); }); (num(t180338) * (1.0 - num(({ const Value t180337[] = {Value(u_81048), Value(b_81046), Value((b_81046 + a2_81045))}; call(G.ease_259, undefined, t180337, uint32_t(3)); })))); });
}
// function 97953
Value w13518(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_82123 = c.fn->held_()[0]; const Value wide4_82121 = c.fn->held_()[1]; const Value low9_82122 = c.fn->held_()[2];  Value s2_82124 = c[0]; 
Value m3_82125 = Value(array());

(void)f13519(0.0, 0.0, (0.06 * (num(({ const Value t182850[] = {s2_82124, Value(1.0)}; call(G.hash_260, undefined, t182850, uint32_t(2)); })) - 0.5)), low9_82122, 0.026, 4.0, m3_82125, rise_82123, wide4_82121, s2_82124);
Value g_82127 = ({ const Value t182851[] = {m3_82125}; call(G.many3_2523, undefined, t182851, uint32_t(1)); });
(void)({ const double t182852 = 0.0; set(g_82127, NM(1459), Value(t182852), SITE(121213)); t182852; });
return g_82127;
}
// treeOf 98041
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value k_82205 = c[0]; Value s2_82206 = c[1]; 
return ({ const Value t182960 = ({ Value t182958 = ({ const Value t182957 = ({ const Value t182955 = ({ Value t182950; t182950 = ({ const Value t182951 = G.POOL3_3276; if (t182951.none()) goto L182949; element(t182951, k_82205); }); L182949: t182950; }); truthy(t182955) ? t182955 : ({ Value t182953; t182953 = ({ const Value t182954 = element(G.HELD_3275, k_82205); if (t182954.none()) goto L182952; element(t182954, 0.0); }); L182952: t182953; }); }); truthy(t182957) ? t182957 : ({ const Value t182956[] = {Value(1.0), G.sugi_3258}; call(G.set7_2521, undefined, t182956, uint32_t(2)); }); }); element(t182958, Jmod(num(s2_82206), 6.0)); }); truthy(t182960) ? t182960 : element(({ const Value t182959[] = {Value(1.0), G.sugi_3258}; call(G.set7_2521, undefined, t182959, uint32_t(2)); }), 0.0); });
}
// deerpark 102763
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value K_84106 = c[0]; Value q2_84107 = c[1]; Value T5_84108 = c[2]; 
double n3_84109 = (3.0 + double(i32((num(({ const Value t187916 = T5_84108; ({ const Value t187917[] = {Value(1.0)}; invoke(t187916, NM(158), SITE(123893), t187917, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_84112 = 0.0;
for (; (j_84112 < n3_84109); (j_84112 = (j_84112 + 1.0))) {
(void)({ const Value t187919 = K_84106; ({ const Value t187920[] = {TX(8872), ({ Value t187921 = get(q2_84107, NM(78), SITE(123894)); add(t187921, Value(((j_84112 - (n3_84109 / 2.0)) * 1.9))); }), Value(({ Value t187922 = get(q2_84107, NM(139), SITE(123895)); (num(t187922) - (0.4 * double(i32(j_84112) & i32(1.0)))); })), made(SHAPE(1986), {Value((truthy(double(i32(j_84112) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t187923 = T5_84108; ({ const Value t187924[] = {Value((5.0 + j_84112))}; invoke(t187923, NM(158), SITE(123896), t187924, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8875), TX(8874), Value(((Jmod(j_84112, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t187925 = (num(get(K_84106, NM(154), SITE(123897))) * 3.0); (t187925 + j_84112); }))})}; invoke(t187919, NM(1087), SITE(123898), t187920, uint32_t(4)); }); });
} }
(void)({ const Value t187926 = K_84106; ({ const Value t187927[] = {add(add(get(q2_84107, NM(78), SITE(123899)), Value((n3_84109 * 0.95))), Value(0.6)), get(q2_84107, NM(139), SITE(123900)), ({ Obj* t187928 = object(3); copyInto(t187928, ({ const Value t187929 = K_84106; ({ const Value t187930[] = {get(q2_84107, NM(141), SITE(123901))}; invoke(t187929, NM(379), SITE(123902), t187930, uint32_t(1)); }); })); t187928->put(NM(144), TX(107)); t187928->put(NM(145), Value((-1.0))); Value{t187928}; })}; invoke(t187926, NM(157), SITE(123903), t187927, uint32_t(3)); }); });
Value P15_84110 = ({ const Value t187931[] = {K_84106, T5_84108}; call(G.at8_3388, undefined, t187931, uint32_t(2)); }); Value f3_84111 = ({ const Value t187932[] = {K_84106}; call(G.near6_2510, undefined, t187932, uint32_t(1)); });
(void)({ const Value t187933 = P15_84110; ({ const Value t187934[] = {Value((n3_84109 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t187935[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_84111, undefined, t187935, uint32_t(1)); })}; invoke(t187933, NM(113), SITE(123904), t187934, uint32_t(5)); }); });
(void)({ const Value t187936 = P15_84110; ({ const Value t187937[] = {TX(8876), Value((n3_84109 + 1.5)), Value(0.9), Value(0.3), ({ const Value t187938[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_84111, undefined, t187938, uint32_t(1)); })}; invoke(t187936, NM(39), SITE(123905), t187937, uint32_t(5)); }); });
(void)({ const Value t187939 = P15_84110; ({ const Value t187940[] = {listed({listed({listed({Value((n3_84109 + 1.5)), Value(0.0)}), listed({Value((n3_84109 + 1.5)), Value(0.8)})})}), ({ const Value t187941[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_84111, undefined, t187941, uint32_t(1)); }), Value(1.0)}; invoke(t187939, NM(276), SITE(123906), t187940, uint32_t(3)); }); });
return undefined;
}
// lavender 102823
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value K_84156 = c[0]; Value q2_84157 = c[1]; Value T5_84158 = c[2]; 
(void)({ const Value t188035[] = {K_84156, q2_84157, T5_84158, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t188040 = ({ const Value t188036[] = {({ const Value t188037[] = {K_84156}; call(G.dayOf2_3230, undefined, t188037, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_259, undefined, t188036, uint32_t(3)); }); (num(t188040) * (1.0 - num(({ const Value t188038[] = {({ const Value t188039[] = {K_84156}; call(G.dayOf2_3230, undefined, t188039, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_259, undefined, t188038, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3409, undefined, t188035, uint32_t(6)); });
return undefined;
}
// snowman 102860
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value K_84194 = c[0]; Value q2_84195 = c[1]; Value T5_84196 = c[2]; 
Value P15_84197 = ({ const Value t188111[] = {K_84194, T5_84196}; call(G.at8_3388, undefined, t188111, uint32_t(2)); }); Value w_84198 = ({ const Value t188112 = K_84194; ({ const Value t188113[] = {({ const Value t188114 = K_84194; ({ const Value t188115[] = {({ const Value t188116 = get(K_84194, NM(192), SITE(123988)); ({ const Value t188117[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188116, NM(297), SITE(123989), t188117, uint32_t(1)); }); }), get(get(K_84194, NM(192), SITE(123990)), NM(79), SITE(123991)), Value(0.1)}; invoke(t188114, NM(264), SITE(123992), t188115, uint32_t(3)); }); })}; invoke(t188112, NM(263), SITE(123993), t188113, uint32_t(1)); }); }); Value f3_84199 = ({ const Value t188118[] = {K_84194}; call(G.near6_2510, undefined, t188118, uint32_t(1)); });
if (less(get(K_84194, NM(358), SITE(123994)), Value(0.3), 0)) {
return ({ const Value t188119 = P15_84197; ({ const Value t188120[] = {Value(0.0), Value(0.12), Value(0.14), w_84198, Value(false)}; invoke(t188119, NM(262), SITE(123995), t188120, uint32_t(5)); }); });
}
(void)({ const Value t188121 = T5_84196; ({ const Value t188122[] = {get(T5_84196, NM(7), SITE(123996)), get(T5_84196, NM(8), SITE(123997)), Value(0.6)}; invoke(t188121, NM(341), SITE(123998), t188122, uint32_t(3)); }); });
(void)({ const Value t188123 = P15_84197; ({ const Value t188124[] = {Value(0.0), Value(0.42), Value(0.46), w_84198}; invoke(t188123, NM(262), SITE(123999), t188124, uint32_t(4)); }); });
(void)({ const Value t188125 = P15_84197; ({ const Value t188126[] = {Value(0.0), Value(1.08), Value(0.34), w_84198}; invoke(t188125, NM(262), SITE(124000), t188126, uint32_t(4)); }); });
(void)({ const Value t188127 = P15_84197; ({ const Value t188128[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t188129[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_84199, undefined, t188129, uint32_t(1)); })}; invoke(t188127, NM(113), SITE(124001), t188128, uint32_t(5)); }); });
(void)({ const Value t188130 = P15_84197; ({ const Value t188131[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t188132[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_84199, undefined, t188132, uint32_t(1)); }), Value(false)}; invoke(t188130, NM(262), SITE(124002), t188131, uint32_t(5)); }); });
(void)({ const Value t188133 = P15_84197; ({ const Value t188134[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t188135[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_84199, undefined, t188135, uint32_t(1)); }), Value(false)}; invoke(t188133, NM(262), SITE(124003), t188134, uint32_t(5)); }); });
(void)({ const Value t188136 = P15_84197; ({ const Value t188137[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t188138[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_84199, undefined, t188138, uint32_t(1)); }), Value(1.2)}; invoke(t188136, NM(276), SITE(124004), t188137, uint32_t(3)); }); });
if ((less(({ const Value t188139 = T5_84196; ({ const Value t188140[] = {Value(1.0)}; invoke(t188139, NM(158), SITE(124005), t188140, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_84194, NM(192), SITE(124006)), NM(293), SITE(124007)), Value(0.3), 1))) {
(void)({ const Value t188141 = K_84194; ({ const Value t188142[] = {add(get(q2_84195, NM(78), SITE(124008)), Value(1.3)), get(q2_84195, NM(139), SITE(124009)), ({ Obj* t188143 = object(5); copyInto(t188143, ({ const Value t188144 = K_84194; ({ const Value t188145[] = {get(q2_84195, NM(141), SITE(124010))}; invoke(t188144, NM(379), SITE(124011), t188145, uint32_t(1)); }); })); t188143->put(NM(164), Value(0.66)); t188143->put(NM(104), Value(3.0)); t188143->put(NM(105), TX(879)); t188143->put(NM(145), Value((-1.0))); Value{t188143}; })}; invoke(t188141, NM(157), SITE(124012), t188142, uint32_t(3)); }); });
}
return undefined;
}
// function 102931
Value w13850(const Call& c) { (void)c;   const Value P15_84241 = c.fn->held_()[0]; const Value f3_84242 = c.fn->held_()[1];   
(void)({ const Value t188271 = P15_84241; ({ const Value t188272[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t188273[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_84242, undefined, t188273, uint32_t(1)); }), Value(1.6)}; invoke(t188271, NM(276), SITE(124083), t188272, uint32_t(3)); }); });
return undefined;
}
// run9 104357
Value w13956(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84633 = c.fn->held_()[0]; Box* run__84648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_84645 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_84678 = restArgs(c, 0); 
if (!truthy(get(at15_84633, NM(319), SITE(124540)))) {
return ({ Arr* t189043 = array(1); spread(t189043, a2_84678); const Value t189043r = call(run__84648->v, undefined, t189043->a, uint32_t(t189043->n)); keep(t189043); t189043r; });
}
Value l_84679 = Value(array()); Value was_84680 = ({ const Value t189044[] = {l_84679}; call(G.vent_410, undefined, t189044, uint32_t(1)); }); const Value t189045 = listOf(a2_84678); Value m4_84681 = element(t189045, 3.0); Value ox2_84682 = element(t189045, 4.0); Value oy2_84683 = element(t189045, 5.0); Value k2_84684 = element(t189045, 6.0); Value t189046 = element(t189045, 7.0); if (t189046.undef()) t189046 = k2_84684; Value k22_84685 = t189046;
{ Finally fin_189047([&] {
(void)({ const Value t189048[] = {was_84680}; call(G.vent_410, undefined, t189048, uint32_t(1)); });
});
{
(void)({ Arr* t189049 = array(1); spread(t189049, a2_84678); const Value t189049r = call(run__84648->v, undefined, t189049->a, uint32_t(t189049->n)); keep(t189049); t189049r; });
}
}
(void)(plumes_84645->v = ({ const Value t189052 = ({ const Value t189050 = l_84679; ({ const Value t189051[] = {Value(function(w13957, "", 1, {k2_84684, ox2_84682, m4_84681, oy2_84683, k22_84685}, 2))}; invoke(t189050, NM(16), SITE(124541), t189051, uint32_t(1)); }); }); ({ const Value t189053[] = {Value(function(w13958, "", 1, {}, 2))}; invoke(t189052, NM(53), SITE(124542), t189053, uint32_t(1)); }); }));
return undefined;
}
// function 104714
Value w13995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_84831 = c.fn->held_()[0];  Value K_84833 = c[0]; 
(void)({ const Value t189325 = get(K_84833, NM(79), SITE(124801)); set(self, NM(79), t189325, SITE(124802)); t189325; });
{ double i_84834 = 6.0;
for (; (i_84834 < 12.0); (i_84834 = (i_84834 + 1.0))) {
(void)({ Value t189330 = get(self, NM(3174), SITE(124804)); double t189331 = i_84834; ({ const Value t189329 = ({ const Value t189327 = K_84833; ({ const Value t189328[] = {Value(i_84834), element(Z6_84831, i_84834)}; invoke(t189327, NM(250), SITE(124803), t189328, uint32_t(2)); }); }); put(t189330, Value(t189331), t189329); t189329; }); });
} }
return Value(1.0);
}
// at9 105276
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value w_84897 = c[0]; Value X_84898 = c[1]; 
return ({ const Value t189392 = ({ const Value t189391[] = {w_84897, X_84898}; call(G.near8_3532, undefined, t189391, uint32_t(2)); }); ({ const Value t189393[] = {Value(function(w14019, "", 1, {X_84898}, 2))}; invoke(t189392, NM(381), SITE(124848), t189393, uint32_t(1)); }); });
}
// needles 105489
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84925 = c[0]; Value K_84926 = c[1]; Value k_84927 = c[2]; 
Value d_84928 = ({ const Value t189423 = get(sc_84925, NM(359), SITE(124873)); !t189423.none() ? t189423 : Value(200.0); });
(void)({ const Value t189431 = ({ const Value t189424[] = {get(K_84926, NM(160), SITE(124874)), ({ const Value t189425[] = {G.STRAW3_3543, G.RAINS_3544, Value(({ Value t189428 = ({ const Value t189426[] = {d_84928, Value(172.0), Value(192.0)}; call(G.ease_259, undefined, t189426, uint32_t(3)); }); (num(t189428) * (1.0 - num(({ const Value t189427[] = {d_84928, Value(265.0), Value(292.0)}; call(G.ease_259, undefined, t189427, uint32_t(3)); })))); }))}; call(G.mixc6_3535, undefined, t189425, uint32_t(3)); }), Value(({ double t189430 = (0.85 * num(k_84927)); (t189430 * num(({ const Value t189429[] = {get(K_84926, NM(445), SITE(124875)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t189429, uint32_t(3)); }))); }))}; call(G.mixc6_3535, undefined, t189424, uint32_t(3)); }); set(K_84926, NM(160), t189431, SITE(124876)); t189431; });
(void)({ const Value t189432 = K_84926; const Value t189434 = get(t189432, NM(1327), SITE(124877)); const double t189435 = (num(t189434) * (1.0 - (0.8 * num(k_84927)))); set(t189432, NM(1327), Value(t189435), SITE(124878)); t189435; });
if (truthy(get(K_84926, NM(999), SITE(124879)))) {
(void)({ const Value t189437 = ({ const Value t189436[] = {get(K_84926, NM(999), SITE(124880)), G.CHIR_3545, k_84927}; call(G.mixc6_3535, undefined, t189436, uint32_t(3)); }); set(K_84926, NM(999), t189437, SITE(124881)); t189437; });
}
return undefined;
}
// wet7 106668
bool f14125(Value z_85483, double a2_85476, Value b_85477, Value c2_85474) { 
{ double X_85484 = a2_85476;
for (; less(Value(X_85484), b_85477, 2); (void)(X_85484 = (X_85484 + 150.0))) {
{
Value p_85485 = ({ Obj* t190284 = object(2); t190284->put(NM(78), Value(X_85484)); copyInto(t190284, ({ const Value t190285 = get(c2_85474, NM(153), SITE(125339)); ({ const Value t190286[] = {Value(X_85484), Value(object())}; invoke(t190285, NM(1123), SITE(125340), t190286, uint32_t(2)); }); })); Value{t190284}; }); Value h4_85486 = ({ const Value t190287 = c2_85474; ({ const Value t190288[] = {Value(X_85484), z_85483}; invoke(t190287, NM(12), SITE(125341), t190288, uint32_t(2)); }); });
(void)({ p_85485; undefined; });
if (!equal(({ const Value t190289 = c2_85474; ({ const Value t190290[] = {Value(X_85484), z_85483, h4_85486}; invoke(t190289, NM(1509), SITE(125342), t190290, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// r 106795
Value f14145(Value n3_85622, Value i_85623, Value l_85614) { Globals& G = *now_; if (missing(i_85623)) i_85623 = Value(0.0); 
return ({ const Value t190491[] = {get(l_85614, NM(137), SITE(125511)), n3_85622, i_85623}; call(G.hash_260, undefined, t190491, uint32_t(3)); });
}
Value w14145(const Call& c) { (void)c; const Value l_85614 = c.fn->held_()[0]; return Value(f14145(c[0], c[1], l_85614)); }
// place9 106795
Value f14146(double X_85624, Value h4_85615, Value l_85614, double end_85620, Value T5_85609, Value o_85619, Value E2_85610) { Globals& G = *now_; 
double k_85625 = std::floor((X_85624 / 100.0)); Value H6_85626 = ({ const Value t190492 = h4_85615; ({ const Value t190493[] = {Value(k_85625)}; invoke(t190492, NM(197), SITE(125512), t190493, uint32_t(1)); }); });
if ((!truthy(H6_85626) || (std::fabs((X_85624 - num(get(l_85614, NM(78), SITE(125513))))) > end_85620))) {
return null;
}
double u_85627 = ((X_85624 - (k_85625 * 100.0)) / G.PACE2_3617); double i_85628 = Jmin((num(lengthOf(H6_85626, SITE(125514))) - 2.0), std::floor(u_85627)); Value p_85629 = ({ const Value t190494 = T5_85609; ({ const Value t190495[] = {Value(X_85624), Value(object())}; invoke(t190494, NM(54), SITE(125515), t190495, uint32_t(2)); }); }); Value b_85630 = ({ const Value t190496[] = {({ Obj* t190497 = object(2); copyInto(t190497, p_85629); copyInto(t190497, ({ const Value t190498 = T5_85609; ({ const Value t190499[] = {Value(X_85624), Value(object())}; invoke(t190498, NM(1123), SITE(125516), t190499, uint32_t(2)); }); })); Value{t190497}; }), o_85619}; call(G.bow2_3475, undefined, t190496, uint32_t(2)); });
return listed({Value(({ Value t190501 = ({ Value t190500 = get(p_85629, NM(7), SITE(125517)); add(t190500, Value((std::cos(num(get(p_85629, NM(126), SITE(125518)))) * num(b_85630)))); }); (num(t190501) - num(element(E2_85610, 0.0))); })), Value(({ Value t190503 = add(({ const Value t190502[] = {element(H6_85626, i_85628), element(H6_85626, (i_85628 + 1.0)), Value((u_85627 - i_85628))}; call(G.mix3_257, undefined, t190502, uint32_t(3)); }), Value(0.16)); (num(t190503) - num(element(E2_85610, 1.0))); })), Value(({ Value t190505 = ({ Value t190504 = get(p_85629, NM(139), SITE(125519)); add(t190504, Value((std::sin(num(get(p_85629, NM(126), SITE(125520)))) * num(b_85630)))); }); (num(t190505) - num(element(E2_85610, 2.0))); }))});
}
// function 106833
Value w14151(const Call& c) { (void)c;   const double len2_85667 = num(c.fn->held_()[0]);  Value v_85690 = c[0]; 
return Value((num(v_85690) / len2_85667));
}
// function 106833
Value w14155(const Call& c) { (void)c;   const double k_85696 = num(c.fn->held_()[0]);  Value v_85697 = c[0]; 
return Value(Jmin(255.0, (num(v_85697) * k_85696)));
}
// pick 107826
Value w14183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85827 = c[0]; 
return element(l_85827, double(i32(({ Value t190699 = ({ const Value t190698 = self; invoke(t190698, NM(158), SITE(125627), nullptr, uint32_t(0)); }); (num(t190699) * num(lengthOf(l_85827, SITE(125628)))); })) | i32(0.0)));
}
// van 107915
Value w14199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85931 = c[0]; Value d_85932 = c[1]; Value c2_85933 = c[2]; Value t190802 = c[3]; if (t190802.undef()) t190802 = Value(5.4); Value long4_85934 = t190802; Value t190803 = c[4]; if (t190803.undef()) t190803 = Value(2.45); Value high4_85935 = t190803; 
(void)({ const Value t190804 = self; ({ const Value t190805[] = {X_85931, d_85932}; invoke(t190804, NM(54), SITE(125684), t190805, uint32_t(2)); }); });
double h0_85936 = 0.42; double y_85937 = (num(high4_85935) * 0.5); Value D10_85938 = add(d_85932, Value(1.95));
(void)({ const Value t190806 = self; ({ const Value t190807[] = {X_85931, Value((num(add(X_85931, long4_85934)) - 1.0)), d_85932, D10_85938, Value(h0_85936), high4_85935, c2_85933}; invoke(t190806, NM(113), SITE(125685), t190807, uint32_t(7)); }); });
(void)({ const Value t190808 = self; ({ const Value t190809[] = {listed({listed({Value((num(add(X_85931, long4_85934)) - 1.0)), Value(h0_85936), d_85932}), listed({add(X_85931, long4_85934), Value(h0_85936), d_85932}), listed({add(X_85931, long4_85934), Value(y_85937), d_85932}), listed({Value((num(add(X_85931, long4_85934)) - 1.0)), high4_85935, d_85932})}), ({ const Value t190810[] = {c2_85933, Value(0.92)}; call(G.dim8_3669, undefined, t190810, uint32_t(2)); })}; invoke(t190808, NM(801), SITE(125686), t190809, uint32_t(2)); }); });
(void)({ const Value t190811 = self; ({ const Value t190812[] = {listed({listed({add(X_85931, long4_85934), Value(y_85937), d_85932}), listed({add(X_85931, long4_85934), Value(y_85937), D10_85938}), listed({Value((num(add(X_85931, long4_85934)) - 1.0)), high4_85935, D10_85938}), listed({Value((num(add(X_85931, long4_85934)) - 1.0)), high4_85935, d_85932})}), get(G.C2_3670, NM(296), SITE(125687))}; invoke(t190811, NM(801), SITE(125688), t190812, uint32_t(2)); }); });
(void)({ const Value t190813 = self; ({ const Value t190814[] = {add(X_85931, long4_85934), d_85932, D10_85938, Value(h0_85936), Value(y_85937), ({ const Value t190815[] = {c2_85933, Value(0.8)}; call(G.dim8_3669, undefined, t190815, uint32_t(2)); })}; invoke(t190813, NM(115), SITE(125689), t190814, uint32_t(6)); }); });
(void)({ const Value t190816 = self; ({ const Value t190817[] = {Value((num(add(X_85931, long4_85934)) - 1.9)), Value((num(add(X_85931, long4_85934)) - 0.85)), Value((y_85937 + 0.05)), Value((num(high4_85935) - 0.3)), Value((num(d_85932) - 0.02)), get(G.C2_3670, NM(296), SITE(125690))}; invoke(t190816, NM(367), SITE(125691), t190817, uint32_t(6)); }); });
(void)({ const Value t190818 = self; ({ const Value t190819[] = {listed({add(X_85931, Value(0.95)), Value((num(add(X_85931, long4_85934)) - 0.95))}), Value((num(d_85932) - 0.03)), Value(0.36)}; invoke(t190818, NM(1470), SITE(125692), t190819, uint32_t(3)); }); });
return undefined;
}
// write 108099
Value w14217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86055 = c[0]; Value X_86056 = c[1]; Value y_86057 = c[2]; Value d_86058 = c[3]; Value h4_86059 = c[4]; Value c2_86060 = c[5]; Value t191128 = c[6]; if (t191128.undef()) t191128 = Value(object()); const Value t191129 = t191128; needObject(t191129); Value t191130 = get(t191129, NM(147), SITE(125857)); if (t191130.undef()) t191130 = Value(0.0); Value across3_86061 = t191130; Value t191131 = get(t191129, NM(1141), SITE(125858)); if (t191131.undef()) t191131 = Value(0.13); Value thick_86062 = t191131; Value t191132 = get(t191129, NM(164), SITE(125859)); if (t191132.undef()) t191132 = Value(3.0); Value k_86063 = t191132; 
Value S37_86064 = get(self, NM(78), SITE(125860)); double e_86065 = (num(h4_86059) / 6.0); Value W9_86066 = ({ const Value t191133[] = {t_86055, h4_86059}; call(G.lettersWide_3677, undefined, t191133, uint32_t(2)); }); double w_86067 = ((num(h4_86059) * num(thick_86062)) / 2.0);
double u0_86068 = ((-num(W9_86066)) / 2.0);

for (Walk t191134(t_86055); t191134.next();) { Value q2_86072 = t191134.now();
{
Value n3_86073 = ({ const Value t191135 = element(G.NARROW_3676, q2_86072); !t191135.none() ? t191135 : Value(4.0); }); double off3_86074 = ((4.0 - num(n3_86073)) / 2.0);
for (Walk t191136(({ const Value t191137 = element(G.STROKES2_3675, q2_86072); truthy(t191137) ? t191137 : Value(array()); })); t191136.next();) { Value l_86075 = t191136.now();
{ double i_86076 = 1.0;
for (; ({ double t191139 = i_86076; less(Value(t191139), lengthOf(l_86075, SITE(125861)), 0); }); (i_86076 = (i_86076 + 1.0))) {
{
const Value t191140 = listOf(element(l_86075, (i_86076 - 1.0))); Value x02_86077 = element(t191140, 0.0); Value y02_86078 = element(t191140, 1.0); const Value t191141 = listOf(element(l_86075, i_86076)); Value x12_86079 = element(t191141, 0.0); Value y12_86080 = element(t191141, 1.0); double L3_86081 = ({ double t191142 = (num(x12_86079) - num(x02_86077)); Jhypot(t191142, (num(y12_86080) - num(y02_86078))); }); double tx_86082 = (((num(x12_86079) - num(x02_86077)) / L3_86081) * w_86067); double ty_86083 = (((num(y12_86080) - num(y02_86078)) / L3_86081) * w_86067); Value a2_86084 = listed({Value(({ double t191143 = u0_86068; (t191143 + ((num(x02_86077) - off3_86074) * e_86065)); })), Value((num(y02_86078) * e_86065))}); Value b_86085 = listed({Value(({ double t191144 = u0_86068; (t191144 + ((num(x12_86079) - off3_86074) * e_86065)); })), Value((num(y12_86080) * e_86065))});
(void)({ const Value t191145 = self; ({ const Value t191146[] = {listed({({ double t191147 = ((num(element(a2_86084, 0.0)) - tx_86082) - ty_86083); f14218(Value(t191147), Value(((num(element(a2_86084, 1.0)) - ty_86083) + tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); }), ({ double t191148 = (num(add(element(b_86085, 0.0), Value(tx_86082))) - ty_86083); f14218(Value(t191148), add(add(element(b_86085, 1.0), Value(ty_86083)), Value(tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); }), ({ Value t191149 = add(add(element(b_86085, 0.0), Value(tx_86082)), Value(ty_86083)); f14218(t191149, Value((num(add(element(b_86085, 1.0), Value(ty_86083))) - tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); }), ({ double t191150 = ((num(element(a2_86084, 0.0)) - tx_86082) + ty_86083); f14218(Value(t191150), Value(((num(element(a2_86084, 1.0)) - ty_86083) - tx_86082)), across3_86061, X_86056, y_86057, d_86058, S37_86064); })}), c2_86060, k_86063}; invoke(t191145, NM(801), SITE(125862), t191146, uint32_t(3)); }); });
}
} }
}
(void)(u0_86068 = ({ double t191151 = u0_86068; (t191151 + (num(add(n3_86073, Value(1.4))) * e_86065)); }));
}
}
return undefined;
}
// reel 108380
Value w14242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86291 = c[0]; Value d_86292 = c[1]; Value t191587 = c[2]; if (t191587.undef()) t191587 = Value(0.0); Value turn6_86293 = t191587; 
Value i0_86294 = lengthOf(get(self, NM(202), SITE(126046)), SITE(126047));
(void)({ const Value t191588 = self; ({ const Value t191589[] = {X_86291, d_86292}; invoke(t191588, NM(54), SITE(126048), t191589, uint32_t(2)); }); });
for (Walk t191590(listed({d_86292, add(d_86292, Value(0.62))})); t191590.next();) { Value e_86295 = t191590.now();
{
(void)({ const Value t191591 = self; ({ const Value t191592[] = {add(X_86291, Value(0.62)), Value(0.62), Value(0.62), e_86295, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t191591, NM(262), SITE(126049), t191592, uint32_t(5)); }); });
(void)({ const Value t191593 = self; ({ const Value t191594[] = {add(X_86291, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_86295) - 0.02)), get(G.C2_3670, NM(224), SITE(126050))}; invoke(t191593, NM(262), SITE(126051), t191594, uint32_t(5)); }); });
}
}
(void)({ const Value t191595 = self; ({ const Value t191596[] = {add(X_86291, Value(0.27)), add(X_86291, Value(0.97)), add(d_86292, Value(0.05)), add(d_86292, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t191595, NM(113), SITE(126052), t191596, uint32_t(7)); }); });
(void)({ const Value t191597 = self; ({ const Value t191598[] = {add(X_86291, Value(0.02)), d_86292, add(d_86292, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t191597, NM(115), SITE(126053), t191598, uint32_t(6)); }); });
if (truthy(turn6_86293)) {
(void)({ const Value t191599 = self; ({ const Value t191600[] = {i0_86294, add(X_86291, Value(0.6)), add(d_86292, Value(0.3)), turn6_86293}; invoke(t191599, NM(391), SITE(126054), t191600, uint32_t(4)); }); });
}
return undefined;
}
// cart 108706
Value w14287(const Call& c) { (void)c;   Box* MAKE_86464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_86453 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86573 = c[0]; Value B13_86574 = c[1]; 
(void)({ const Value t192095 = MAKE_86464->v; ({ const Value t192096[] = {A3_86573, B13_86574}; invoke(t192095, NM(1689), SITE(126252), t192096, uint32_t(2)); }); });
(void)f14266(A3_86573, B13_86574, 13.0, Value(function(w14288, "", 3, {B13_86574, K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
return undefined;
}
// zone 109422
Value f14334(Value q2_86843, Value ZONES_86839) { 
return element(ZONES_86839, std::floor(Jmod((Jmod((num(q2_86843) / 64.0), 4.0) + 4.0), 4.0)));
}
// function 111323
Value w14494(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87577 = c.fn->held_()[0];  Value i_87578 = c[0]; 
return Value(({ double t194702 = std::fabs((num(get(i_87578, NM(78), SITE(127805))) - num(s2_87577))); less(Value(t194702), add(get(G.STOP_813, NM(131), SITE(127806)), Value(30.0)), 0); }));
}
// dome 111516
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87823 = c[0]; Value d_87824 = c[1]; 
const Value t194936 = k_87823; needObject(t194936); Value sc_87825 = get(t194936, NM(1183), SITE(127895)); Value L3_87826 = get(t194936, NM(192), SITE(127896)); Value F7_87827 = get(t194936, NM(312), SITE(127897)); Value pt_87828 = get(t194936, NM(3215), SITE(127898)); Value band7_87829 = get(t194936, NM(690), SITE(127899)); Value line9_87830 = get(t194936, NM(49), SITE(127900)); Value fine_87831 = get(t194936, NM(980), SITE(127901)); Value out10_87832 = get(t194936, NM(581), SITE(127902)); Value S03_87833 = get(t194936, NM(3216), SITE(127903)); Value S110_87834 = get(t194936, NM(3217), SITE(127904)); Value M7_87835 = get(t194936, NM(1338), SITE(127905)); Value w_87836 = get(self, NM(4), SITE(127906)); double a2_87837 = Jmax(num(S03_87833), (({ Value t194937 = get(d_87824, NM(613), SITE(127907)); (num(t194937) - num(get(d_87824, NM(121), SITE(127908)))); }) + 1.0)); double b_87838 = Jmin(num(S110_87834), (num(({ Value t194938 = get(d_87824, NM(613), SITE(127909)); add(t194938, get(d_87824, NM(121), SITE(127910))); })) - 1.0)); Value G17_87839 = ({ const Value t194939 = w_87836; ({ const Value t194940[] = {get(d_87824, NM(613), SITE(127911))}; invoke(t194939, NM(42), SITE(127912), t194940, uint32_t(1)); }); }); double nu_87840 = 40.0; double nv_87841 = 7.0; Value stops2_87842 = ({ const Value t194941 = get(out10_87832, NM(75), SITE(127913)); ({ const Value t194942[] = {Value(function(w14531, "", 1, {}, 2))}; invoke(t194941, NM(53), SITE(127914), t194942, uint32_t(1)); }); }); Value stopNear_87843 = Value(function(w14532, "stopNear", 1, {stops2_87842}, 2));
if ((b_87838 > a2_87837)) {
{
Value l_87857 = ({ const Value t194943[] = {Value(a2_87837), Value(b_87838), Value((truthy(fine_87831) ? 10.0 : 40.0)), ({ const Value t194944 = get(M7_87835, NM(3121), SITE(127915)); ({ const Value t194945[] = {Value(function(w14534, "", 1, {}, 2))}; invoke(t194944, NM(501), SITE(127916), t194945, uint32_t(1)); }); })}; call(line9_87830, undefined, t194943, uint32_t(4)); }); Value Z6_87859 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows4_87860 = ({ const Value t194948 = ({ const Value t194946 = Z6_87859; ({ const Value t194947[] = {Value(function(w14536, "", 2, {}, 2))}; invoke(t194946, NM(16), SITE(127917), t194947, uint32_t(1)); }); }); invoke(t194948, NM(222), SITE(127918), nullptr, uint32_t(0)); });
(void)({ const Value t194949 = rows4_87860; ({ const Value t194950[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t194949, NM(2), SITE(127919), t194950, uint32_t(1)); }); });
(void)({ const Value t194951 = self; ({ const Value t194952[] = {k_87823, l_87857, ({ const Value t194953[] = {made(SHAPE(1697), {w_87836}), ({ const Value t194954[] = {w_87836, d_87824, Value((-1.0))}; call(G.place32_3061, undefined, t194954, uint32_t(3)); })}; call(G.lookAt_3063, undefined, t194953, uint32_t(2)); }), rows4_87860, Value(2600.0), Value(0.0), stopNear_87843, Value(function(w14537, "", 3, {d_87824}, 2))}; invoke(t194951, NM(392), SITE(127920), t194952, uint32_t(8)); }); });
double p_87861 = Jmax(a2_87837, num(get(d_87824, NM(78), SITE(127921)))); double q2_87862 = Jmin(b_87838, num(get(d_87824, NM(76), SITE(127922))));
if ((q2_87862 > p_87861)) {
(void)({ const Value t194955 = self; ({ const Value t194956[] = {k_87823, d_87824, Value(p_87861), Value(q2_87862), Value(0.0), stopNear_87843}; invoke(t194955, NM(3220), SITE(127923), t194956, uint32_t(6)); }); });
}
(void)({ const Value t194957 = self; ({ const Value t194958[] = {k_87823, d_87824, l_87857, Value(a2_87837), Value(b_87838), Value(3.0)}; invoke(t194957, NM(125), SITE(127924), t194958, uint32_t(6)); }); });
}
}
Value C6_87845 = ({ const Value t194959[] = {({ const Value t194960[] = {get(d_87824, NM(613), SITE(127925))}; call(F7_87827, undefined, t194960, uint32_t(1)); }), Value((30.0 - num(get(d_87824, NM(1659), SITE(127926))))), Value(0.0)}; call(pt_87828, undefined, t194959, uint32_t(3)); }); Value pts3_87851 = construct(global(NM(423), SITE(127927)), nullptr, uint32_t(0));

{ double i_87908 = 0.0;
for (; (i_87908 < nu_87840); (i_87908 = (i_87908 + 1.0))) {
{
double u_87909 = ((((i_87908 + 0.5) / nu_87840) * M_PI) * 2.0);
if ((!f14544(({ Value t194962 = get(d_87824, NM(613), SITE(127928)); add(t194962, Value((num(get(d_87824, NM(121), SITE(127929))) * std::cos(u_87909)))); }), S03_87833, S110_87834) && ({ double t194964 = std::fabs(({ Value t194963 = get(d_87824, NM(613), SITE(127930)); (num(t194963) - (num(add(S03_87833, S110_87834)) / 2.0)); })); less(Value(t194964), add(get(d_87824, NM(121), SITE(127931)), Value(500.0)), 1); }))) {
continue;
}
{ double j_87910 = 0.0;
for (; (j_87910 < nv_87841); (j_87910 = (j_87910 + 1.0))) {
{
Value p_87911 = ({ double t194966 = i_87908; f14545(t194966, j_87910, nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); Value q2_87912 = ({ double t194967 = (i_87908 + 1.0); f14545(t194967, j_87910, nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); Value r_87913 = ({ double t194968 = (i_87908 + 1.0); f14545(t194968, (j_87910 + 1.0), nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); Value g_87914 = ({ double t194969 = i_87908; f14545(t194969, (j_87910 + 1.0), nu_87840, pts3_87851, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832); }); double X_87915 = (num(({ Value t194972 = ({ Value t194971 = ({ Value t194970 = element(p_87911, 3.0); add(t194970, element(q2_87912, 3.0)); }); add(t194971, element(r_87913, 3.0)); }); add(t194972, element(g_87914, 3.0)); })) / 4.0);
if (!f14544(Value(X_87915), S03_87833, S110_87834)) {
continue;
}
bool main_87916 = !truthy(Jmod(i_87908, 4.0)); Value st4_87917 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_87918 = ({ const Value t194973[] = {get(d_87824, NM(137), SITE(127932)), Value(i_87908), Value(j_87910)}; call(G.hash_260, undefined, t194973, uint32_t(3)); });
if (truthy(({ const bool t194974 = main_87916; t194974 ? Value(t194974) : fine_87831; }))) {
(void)f14546(p_87911, g_87914, (main_87916 ? (truthy(fine_87831) ? 2.4 : 3.4) : 1.1), st4_87917, C6_87845, d_87824, L3_87826);
}
bool cut3_87920 = (((j_87910 == 0.0) && (({ Value t194975 = element(p_87911, 4.0); Jmin(num(t194975), num(element(q2_87912, 4.0))); }) < 4.6)) && (({ Value t194976 = element(p_87911, 4.0); Jmax(num(t194976), num(element(q2_87912, 4.0))); }) > (-9.6))); Value ts_87921 = (cut3_87920 ? ({ const Value t194979 = ({ const Value t194977 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t194978[] = {Value(function(w14549, "", 1, {p_87911, q2_87912}, 2))}; invoke(t194977, NM(16), SITE(127933), t194978, uint32_t(1)); }); }); ({ const Value t194980[] = {Value(function(w14550, "", 2, {}, 2))}; invoke(t194979, NM(68), SITE(127934), t194980, uint32_t(1)); }); }) : null); Value runs5_87922 = (cut3_87920 ? ({ const Value t194981 = listed({listed({Value(0.0), element(ts_87921, 0.0)}), listed({element(ts_87921, 1.0), Value(1.0)})}); ({ const Value t194982[] = {Value(function(w14551, "", 1, {}, 2))}; invoke(t194981, NM(53), SITE(127935), t194982, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t194984 = ({ const bool t194983 = (j_87910 == 0.0); t194983 ? Value(t194983) : fine_87831; }); truthy(t194984) ? t194984 : Value((Jmod(j_87910, 2.0) == 0.0)); }))) {
for (Walk t194985(runs5_87922); t194985.next();) { const Value t194986 = listOf(t194985.now()); Value t0_87930 = element(t194986, 0.0); Value t1_87931 = element(t194986, 1.0);
(void)({ Value t194987 = f14548(p_87911, q2_87912, t0_87930); Value t194988 = f14548(p_87911, q2_87912, t1_87931); f14546(t194987, t194988, ((j_87910 == 0.0) ? 3.0 : (truthy(fine_87831) ? 1.1 : 1.8)), st4_87917, C6_87845, d_87824, L3_87826); });
}
}
if (truthy(get(self, NM(572), SITE(127936)))) {
{
Value c2_87932 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_87933 = (0.035 + ((0.075 * num(die2_87918)) * num(die2_87918)));
if (!cut3_87920) {
(void)({ const Value t194989 = self; ({ const Value t194990[] = {p_87911, q2_87912, r_87913, g_87914, c2_87932, Value(al_87933)}; invoke(t194989, NM(984), SITE(127937), t194990, uint32_t(6)); }); });
} else {
{
for (Walk t194991(runs5_87922); t194991.next();) { const Value t194992 = listOf(t194991.now()); Value t02_87941 = element(t194992, 0.0); Value t12_87942 = element(t194992, 1.0);
(void)({ const Value t194993 = self; ({ const Value t194994[] = {f14548(p_87911, q2_87912, t02_87941), f14548(p_87911, q2_87912, t12_87942), f14548(g_87914, r_87913, t12_87942), f14548(g_87914, r_87913, t02_87941), c2_87932, Value(al_87933)}; invoke(t194993, NM(984), SITE(127938), t194994, uint32_t(6)); }); });
}
const Value t194995 = listOf(ts_87921); Value t0_87934 = element(t194995, 0.0); Value t1_87935 = element(t194995, 1.0); Value A3_87936 = f14548(p_87911, q2_87912, t0_87934); Value B13_87937 = f14548(p_87911, q2_87912, t1_87935); Value C22_87938 = f14548(g_87914, r_87913, t1_87935); Value D22_87939 = f14548(g_87914, r_87913, t0_87934); double h4_87940 = (9.9 / Jmax(10.0, ({ Value t194996 = element(D22_87939, 1.0); (num(t194996) - num(element(A3_87936, 1.0))); })));
(void)({ const Value t194997 = self; ({ const Value t194998[] = {f14548(A3_87936, D22_87939, Value(h4_87940)), f14548(B13_87937, C22_87938, Value(h4_87940)), C22_87938, D22_87939, c2_87932, Value(al_87933)}; invoke(t194997, NM(984), SITE(127939), t194998, uint32_t(6)); }); });
}
}
}
}
if ((main_87916 && (j_87910 < nv_87841))) {
(void)({ const Value t194999 = get(out10_87832, NM(288), SITE(127940)); ({ const Value t195000[] = {made(SHAPE(2043), {({ const Value t195001 = g_87914; ({ const Value t195002[] = {Value(0.0), Value(3.0)}; invoke(t195001, NM(232), SITE(127941), t195002, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t195003 = (i_87908 * 9.0); (t195003 + j_87910); }))})}; invoke(t194999, NM(2), SITE(127942), t195000, uint32_t(1)); }); });
}
if ((j_87910 == 0.0)) {
for (Walk t195004(runs5_87922); t195004.next();) { const Value t195005 = listOf(t195004.now()); Value t0_87943 = element(t195005, 0.0); Value t1_87944 = element(t195005, 1.0);
{
Value p__87945 = p_87911; Value q__87946 = q2_87912;
{
Value p2_87947 = f14548(p__87945, q__87946, t0_87943); Value q3_87948 = f14548(p__87945, q__87946, t1_87944);

(void)({ const Value t195006 = L3_87826; ({ const Value t195007[] = {f14552(p2_87947), f14552(q3_87948), f14553(q3_87948), f14553(p2_87947), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t195006, NM(1663), SITE(127943), t195007, uint32_t(6)); }); });
Value o_87951 = f14543(p2_87947, f14541(f14539(p2_87947, C6_87845)), 6.0); Value e_87952 = f14543(q3_87948, f14541(f14539(q3_87948, C6_87845)), 6.0);
(void)({ const Value t195008 = L3_87826; ({ const Value t195009[] = {f14553(p2_87947), f14553(q3_87948), listed({element(e_87952, 0.0), Value((num(element(e_87952, 1.0)) - 3.0)), element(e_87952, 2.0)}), listed({element(o_87951, 0.0), Value((num(element(o_87951, 1.0)) - 3.0)), element(o_87951, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t195008, NM(1663), SITE(127944), t195009, uint32_t(6)); }); });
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
return Value((num(({ const Value t195318[] = {f3_88126}; call(o_88119, undefined, t195318, uint32_t(1)); })) - 0.7));
}
// at15 111791
Value f14631(Value p_88305, Value o2_88306, Value y_88307, Value pt_88294) { 
return ({ const Value t195515[] = {p_88305, o2_88306, Value((num(y_88307) - num(get(p_88305, NM(221), SITE(128297)))))}; call(pt_88294, undefined, t195515, uint32_t(3)); });
}
Value w14631(const Call& c) { (void)c; const Value pt_88294 = c.fn->held_()[0]; return Value(f14631(c[0], c[1], c[2], pt_88294)); }
// free 111843
Value w14642(const Call& c) { (void)c;      
return undefined;
}
// look 111916
Value w14651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_88384 = (truthy(get(get(self, NM(726), SITE(128440)), NM(1622), SITE(128441))) ? (less(get(get(self, NM(726), SITE(128430)), NM(115), SITE(128431)), Value(0.0), 1) ? Value((num(get(get(self, NM(726), SITE(128426)), NM(126), SITE(128427))) - 20.0)) : add(get(get(self, NM(726), SITE(128428)), NM(127), SITE(128429)), Value(20.0))) : (({ Value t195633 = get(get(self, NM(726), SITE(128438)), NM(126), SITE(128439)); !equal(t195633, ({ 0.0; undefined; })); }) ? Value((num(({ Value t195632 = get(get(self, NM(726), SITE(128432)), NM(126), SITE(128433)); add(t195632, get(get(self, NM(726), SITE(128434)), NM(127), SITE(128435))); })) / 2.0)) : get(get(self, NM(726), SITE(128436)), NM(613), SITE(128437)))); Value n3_88385 = ({ const Value t195634 = get(self, NM(1338), SITE(128442)); ({ const Value t195635[] = {s2_88384}; invoke(t195634, NM(3224), SITE(128443), t195635, uint32_t(1)); }); });
if ((std::fabs((num(n3_88385) - num(get(self, NM(146), SITE(128444))))) > 0.04)) {
{
(void)({ const Value t195636 = n3_88385; set(self, NM(146), t195636, SITE(128445)); t195636; });
if (truthy(get(self, NM(1958), SITE(128446)))) {
(void)({ const Value t195639 = ({ const Value t195637 = get(self, NM(75), SITE(128447)); ({ const Value t195638[] = {Value(function(w14652, "", 1, {}, 2))}; invoke(t195637, NM(53), SITE(128448), t195638, uint32_t(1)); }); }); set(self, NM(1670), t195639, SITE(128449)); t195639; });
}
}
}
return undefined;
}
// Y 112027
Value f14662(double y_88447, double h4_88427, double q2_88424, Value d_88421) { 
return add(Value(((h4_88427 - y_88447) / q2_88424)), get(d_88421, NM(608), SITE(128603)));
}
// quad2 112136
Value f14676(Value p_88531, Value q2_88532, Value r_88533, Value w_88534, Value F7_88516) { 
for (Walk t195925(listed({p_88531, q2_88532, r_88533, p_88531, r_88533, w_88534})); t195925.next();) { Value e2_88535 = t195925.now();
(void)({ Arr* t195926 = array(1); spread(t195926, e2_88535); const Value t195926r = call(F7_88516, undefined, t195926->a, uint32_t(t195926->n)); keep(t195926); t195926r; });
}
return undefined;
}
// function 112764
Value w14723(const Call& c) { Globals& G = *now_; (void)c;   const Value o_88751 = c.fn->held_()[0]; const Value k_88754 = c.fn->held_()[1];  Value v_88755 = c[0]; Value i_88756 = c[1]; 
return ({ const Value t196232[] = {element(o_88751, i_88756), v_88755, k_88754}; call(G.mix3_257, undefined, t196232, uint32_t(3)); });
}
// travel 113961
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88877 = c[0]; Value u_88878 = c[1]; 
if (less(u_88878, get(c2_88877, NM(562), SITE(129129)), 0)) {
{
double s2_88879 = std::sin((((num(u_88878) / num(get(c2_88877, NM(562), SITE(129130)))) * M_PI) / 2.0));
(void)({ const double t196413 = (num(get(c2_88877, NM(300), SITE(129131))) * s2_88879); set(c2_88877, NM(267), Value(t196413), SITE(129132)); t196413; });
(void)({ const double t196414 = (num(get(c2_88877, NM(1906), SITE(129133))) * s2_88879); set(c2_88877, NM(202), Value(t196414), SITE(129134)); t196414; });
(void)({ const double t196415 = (num(get(c2_88877, NM(2770), SITE(129135))) * s2_88879); set(c2_88877, NM(266), Value(t196415), SITE(129136)); t196415; });
}
} else {
{
double w_88880 = (num(u_88878) - num(get(c2_88877, NM(562), SITE(129137)))); double tb_88881 = std::sqrt(({ double t196416 = (2.0 * num(get(c2_88877, NM(653), SITE(129138)))); (t196416 / (0.55 * G.G12_3850)); })); double q2_88882 = Jmin(w_88880, tb_88881);
(void)({ const double t196417 = (num(get(c2_88877, NM(1906), SITE(129139))) * 0.93); set(c2_88877, NM(202), Value(t196417), SITE(129140)); t196417; });
(void)({ const Value t196419 = ({ const Value t196418[] = {get(c2_88877, NM(2770), SITE(129141)), get(c2_88877, NM(1058), SITE(129142)), Value((1.0 - std::exp(((-w_88880) * 5.0))))}; call(G.mix9_3852, undefined, t196418, uint32_t(3)); }); set(c2_88877, NM(266), t196419, SITE(129143)); t196419; });
(void)({ const double t196421 = ({ Value t196420 = get(c2_88877, NM(300), SITE(129144)); (num(t196420) - ((0.55 * G.G12_3850) * ((tb_88881 * q2_88882) - ((q2_88882 * q2_88882) / 2.0)))); }); set(c2_88877, NM(267), Value(t196421), SITE(129145)); t196421; });
}
}
return c2_88877;
}
// dim11 114224
Value w14799(const Call& c) { (void)c;     Value c2_88976 = c[0]; Value f3_88977 = c[1]; 
return listed({Value((num(element(c2_88976, 0.0)) * num(f3_88977))), Value((num(element(c2_88976, 1.0)) * num(f3_88977))), Value((num(element(c2_88976, 2.0)) * num(f3_88977)))});
}
// line9 116376
Value w14947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T5_89663 = c.fn->held_()[0]; const Value w_89662 = c.fn->held_()[1]; const Value ox_89666 = c.fn->held_()[2]; const Value oy_89667 = c.fn->held_()[3]; const Value oz_89668 = c.fn->held_()[4]; const Value stops2_89681 = c.fn->held_()[5]; const Value tun_89678 = c.fn->held_()[6];  Value s2_89709 = c[0]; 
Value p_89710 = ({ const Value t198621 = T5_89663; ({ const Value t198622[] = {s2_89709, Value(object())}; invoke(t198621, NM(54), SITE(130853), t198622, uint32_t(2)); }); }); Value q2_89711 = ({ const Value t198623 = w_89662; ({ const Value t198624[] = {s2_89709}; invoke(t198623, NM(147), SITE(130854), t198624, uint32_t(1)); }); });
return ({ Obj* t198625 = object(13); t198625->put(NM(78), s2_89709); copyInto(t198625, ({ const Value t198626 = T5_89663; ({ const Value t198627[] = {s2_89709, Value(object())}; invoke(t198626, NM(1123), SITE(130855), t198627, uint32_t(2)); }); })); t198625->put(NM(7), Value((num(get(p_89710, NM(7), SITE(130856))) - num(ox_89666)))); t198625->put(NM(8), Value((num(get(p_89710, NM(8), SITE(130857))) - num(oy_89667)))); t198625->put(NM(139), Value((num(get(p_89710, NM(139), SITE(130858))) - num(oz_89668)))); t198625->put(NM(160), Value(std::cos(num(get(p_89710, NM(126), SITE(130859)))))); t198625->put(NM(146), Value(std::sin(num(get(p_89710, NM(126), SITE(130860)))))); t198625->put(NM(221), get(p_89710, NM(8), SITE(130861))); t198625->put(NM(726), q2_89711); t198625->put(NM(1698), Value((num(({ const Value t198628[] = {q2_89711}; call(G.farOf_275, undefined, t198628, uint32_t(1)); })) - 30.0))); t198625->put(NM(1699), ({ double t198633 = (30.0 - num(({ const Value t198629[] = {q2_89711}; call(G.nearOf_274, undefined, t198629, uint32_t(1)); }))); add(Value(t198633), (truthy(f14945(s2_89709, stops2_89681)) ? ({ const Value t198630 = self; ({ const Value t198631[] = {f14945(s2_89709, stops2_89681), s2_89709, Value((30.0 - num(({ const Value t198632[] = {q2_89711}; call(G.nearOf_274, undefined, t198632, uint32_t(1)); }))))}; invoke(t198630, NM(1454), SITE(130862), t198631, uint32_t(3)); }); }) : Value(0.0))); })); t198625->put(NM(1714), Value((30.0 - num(({ const Value t198634[] = {q2_89711}; call(G.nearOf_274, undefined, t198634, uint32_t(1)); }))))); t198625->put(NM(1710), f14941(s2_89709, tun_89678)); Value{t198625}; });
}
// function 116757
Value w15017(const Call& c) { (void)c;     Value a2_90001 = c[0]; Value b_90002 = c[1]; 
return Value(({ Value t198960 = element(b_90002, 0.0); (num(t198960) - num(element(a2_90001, 0.0))); }));
}
// post 116855
Value w15030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90057 = c[0]; Value p_90058 = c[1]; Value at15_90059 = c[2]; Value o_90060 = c[3]; Value w_90061 = c[4]; Box* h4_90062 = box(c[5]); Value d_90063 = c[6]; Value col_90064 = c[7]; Value t199064 = c[8]; if (t199064.undef()) t199064 = Value(0.0); Value up6_90065 = t199064; Value t199065 = c[9]; if (t199065.undef()) t199065 = Value(3.0); Value kind3_90066 = t199065; 
if (less(up6_90065, Value(0.0), 2)) {
{
double u_90075 = ({ Value t199068 = up6_90065; Jmin(Jmin(num(t199068), (-0.3)), (num(({ const Value t199066 = self; ({ const Value t199067[] = {p_90058, o_90060}; invoke(t199066, NM(2245), SITE(131324), t199067, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_90062->v = ({ Value t199069 = h4_90062->v; add(t199069, Value((num(up6_90065) - u_90075))); }));
(void)(up6_90065 = Value(u_90075));
}
}
Value y_90067 = ({ Value t199070 = get(p_90058, NM(221), SITE(131325)); add(t199070, up6_90065); }); Value a2_90068 = ({ const Value t199071[] = {p_90058, Value((num(o_90060) - (num(w_90061) / 2.0))), y_90067}; call(at15_90059, undefined, t199071, uint32_t(3)); }); Value b_90069 = ({ const Value t199072[] = {p_90058, add(o_90060, Value((num(w_90061) / 2.0))), y_90067}; call(at15_90059, undefined, t199072, uint32_t(3)); }); double dx_90070 = (num(get(p_90058, NM(146), SITE(131326))) * num(d_90063)); double dz_90071 = ((-num(get(p_90058, NM(160), SITE(131327)))) * num(d_90063));
(void)({ const Value t199073 = L3_90057; ({ const Value t199074[] = {a2_90068, b_90069, f15031(b_90069, h4_90062), f15031(a2_90068, h4_90062), f15033(col_90064, (equal(kind3_90066, Value(2.0)) ? 1.0 : 0.86)), kind3_90066}; invoke(t199073, NM(1663), SITE(131328), t199074, uint32_t(6)); }); });
if (less(o_90060, Value(0.0), 1)) {
(void)({ const Value t199075 = L3_90057; ({ const Value t199076[] = {f15032(a2_90068, dx_90070, dz_90071), a2_90068, f15031(a2_90068, h4_90062), f15031(f15032(a2_90068, dx_90070, dz_90071), h4_90062), f15033(col_90064, (equal(kind3_90066, Value(2.0)) ? 1.0 : 0.72)), kind3_90066}; invoke(t199075, NM(1663), SITE(131329), t199076, uint32_t(6)); }); });
} else {
(void)({ const Value t199077 = L3_90057; ({ const Value t199078[] = {b_90069, f15032(b_90069, dx_90070, dz_90071), f15031(f15032(b_90069, dx_90070, dz_90071), h4_90062), f15031(b_90069, h4_90062), f15033(col_90064, (equal(kind3_90066, Value(2.0)) ? 1.0 : 0.72)), kind3_90066}; invoke(t199077, NM(1663), SITE(131330), t199078, uint32_t(6)); }); });
}
(void)({ const Value t199079 = L3_90057; ({ const Value t199080[] = {f15031(a2_90068, h4_90062), f15031(b_90069, h4_90062), f15031(f15032(b_90069, dx_90070, dz_90071), h4_90062), f15031(f15032(a2_90068, dx_90070, dz_90071), h4_90062), f15033(col_90064, 1.06), kind3_90066}; invoke(t199079, NM(1663), SITE(131331), t199080, uint32_t(6)); }); });
if (less(up6_90065, Value(0.0), 1)) {
(void)({ const Value t199081 = L3_90057; ({ const Value t199082[] = {f15032(a2_90068, dx_90070, dz_90071), f15032(b_90069, dx_90070, dz_90071), b_90069, a2_90068, f15033(col_90064, 0.5), kind3_90066}; invoke(t199081, NM(1663), SITE(131332), t199082, uint32_t(6)); }); });
}
return undefined;
}
// beside 117633
Value w15145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90782 = c[0]; Value out10_90783 = c[1]; Value ground5_90784 = c[2]; 
Value c2_90785 = get(i_90782, NM(1730), SITE(132942)); Value q2_90786 = get(i_90782, NM(726), SITE(132943)); Value n3_90787 = ({ const Value t200635[] = {Value(std::ceil((({ Value t200636 = get(c2_90785, NM(256), SITE(132944)); (num(t200636) - num(get(c2_90785, NM(255), SITE(132945)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_256, undefined, t200635, uint32_t(3)); }); Value V5_90788 = Value(array()); Value at15_90789 = Value(function(w15146, "at15", 1, {n3_90787, c2_90785, i_90782, out10_90783, q2_90786, ground5_90784, self}, 2));
Value a2_90790 = ({ const Value t200637[] = {Value(0.0)}; call(at15_90789, undefined, t200637, uint32_t(1)); });
{ double e_90799 = 1.0;
for (; less(Value(e_90799), n3_90787, 2); (e_90799 = (e_90799 + 1.0))) {
{
Value b_90800 = ({ const Value t200639[] = {Value(e_90799)}; call(at15_90789, undefined, t200639, uint32_t(1)); });
(void)({ const Value t200640 = V5_90788; ({ const Value t200641[] = {element(a2_90790, 0.0), ({ Value t200642 = element(a2_90790, 1.0); add(t200642, get(c2_90785, NM(257), SITE(132946))); }), element(a2_90790, 2.0), element(a2_90790, 3.0), Value(1.0), element(b_90800, 0.0), ({ Value t200643 = element(b_90800, 1.0); add(t200643, get(c2_90785, NM(257), SITE(132947))); }), element(b_90800, 2.0), element(b_90800, 3.0), Value(1.0), element(b_90800, 0.0), ({ Value t200644 = element(b_90800, 1.0); add(t200644, get(c2_90785, NM(258), SITE(132948))); }), element(b_90800, 2.0), element(b_90800, 3.0), Value(0.0), element(a2_90790, 0.0), ({ Value t200645 = element(a2_90790, 1.0); add(t200645, get(c2_90785, NM(257), SITE(132949))); }), element(a2_90790, 2.0), element(a2_90790, 3.0), Value(1.0), element(b_90800, 0.0), ({ Value t200646 = element(b_90800, 1.0); add(t200646, get(c2_90785, NM(258), SITE(132950))); }), element(b_90800, 2.0), element(b_90800, 3.0), Value(0.0), element(a2_90790, 0.0), ({ Value t200647 = element(a2_90790, 1.0); add(t200647, get(c2_90785, NM(258), SITE(132951))); }), element(a2_90790, 2.0), element(a2_90790, 3.0), Value(0.0)}; invoke(t200640, NM(2), SITE(132952), t200641, uint32_t(30)); }); });
(void)(a2_90790 = b_90800);
}
} }
(void)({ const Value t200651 = ({ const Value t200648 = get(self, NM(339), SITE(132953)); ({ const Value t200649[] = {TX(2495), ({ const Value t200650[] = {V5_90788}; construct(global(NM(540), SITE(132954)), t200650, uint32_t(1)); })}; invoke(t200648, NM(1797), SITE(132955), t200649, uint32_t(2)); }); }); set(i_90782, NM(265), t200651, SITE(132956)); t200651; });
return undefined;
}
// sunned 117678
Value w15151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90854 = c[0]; Value out10_90855 = c[1]; Value p_90856 = c[2]; Value o_90857 = c[3]; Value H6_90858 = c[4]; Value a2_90859 = c[5]; Value b_90860 = c[6]; Value y02_90861 = c[7]; Value u0_90862 = c[8]; Value u1_90863 = c[9]; 
Value c2_90864 = get(i_90854, NM(1730), SITE(133058));
if (truthy(({ const Value t200739 = ({ const Value t200738 = ({ const Value t200736 = ({ const Value t200735 = get(self, NM(351), SITE(133059)); truthy(t200735) ? t200735 : Value(less(get(c2_90864, NM(258), SITE(133060)), Value(1.0), 0)); }); truthy(t200736) ? t200736 : Value(less(get(c2_90864, NM(258), SITE(133061)), Value(90.0), 1)); }); truthy(t200738) ? t200738 : Value((({ Value t200737 = get(c2_90864, NM(256), SITE(133062)); (num(t200737) - num(get(c2_90864, NM(255), SITE(133063)))); }) > 60.0)); }); truthy(t200739) ? t200739 : Value(equal(get(i_90854, NM(57), SITE(133064)), TX(984))); }))) {
return undefined;
}
Value w_90865 = get(self, NM(4), SITE(133065)); Value X_90866 = get(i_90854, NM(114), SITE(133066)); double sg_90867 = (less(o_90857, Value(0.0), 0) ? (-1.0) : 1.0); double q2_90868 = std::fabs(num(o_90857)); Value e_90869 = ((sg_90867 < 0.0) ? get(p_90856, NM(1698), SITE(133067)) : get(p_90856, NM(1699), SITE(133068))); double g1_90870 = (truthy(({ const bool t200746 = less(Value(q2_90868), add(e_90869, Value(4.0)), 0); t200746 ? Value(t200746) : get(w_90865, NM(123), SITE(133071)); })) ? 0.0 : (num(({ const Value t200740[] = {Value((({ Value t200745 = ({ const Value t200741 = self; ({ const Value t200742[] = {p_90856, Value(sg_90867), Value((q2_90868 + 3.0)), X_90866}; invoke(t200741, NM(1203), SITE(133069), t200742, uint32_t(4)); }); }); (num(t200745) - num(({ const Value t200743 = self; ({ const Value t200744[] = {p_90856, Value(sg_90867), Value(Jmax((q2_90868 - 3.0), 0.1)), X_90866}; invoke(t200743, NM(1203), SITE(133070), t200744, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_256, undefined, t200740, uint32_t(3)); })) * sg_90867)); Value g2_90871 = ({ const Value t200747[] = {Value((({ Value t200752 = ({ const Value t200748 = w_90865; ({ const Value t200749[] = {add(X_90866, Value(6.0))}; invoke(t200748, NM(42), SITE(133072), t200749, uint32_t(1)); }); }); (num(t200752) - num(({ const Value t200750 = w_90865; ({ const Value t200751[] = {Value((num(X_90866) - 6.0))}; invoke(t200750, NM(42), SITE(133073), t200751, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t200747, uint32_t(3)); }); Value lean5_90872 = listed({Value(({ double t200753 = (num(get(p_90856, NM(160), SITE(133074))) * g1_90870); (t200753 + (num(get(p_90856, NM(146), SITE(133075))) * num(g2_90871))); })), Value(({ double t200754 = (num(get(p_90856, NM(146), SITE(133076))) * g1_90870); (t200754 - (num(get(p_90856, NM(160), SITE(133077))) * num(g2_90871))); }))}); bool slim4_90873 = (({ Value t200755 = get(c2_90864, NM(256), SITE(133078)); (num(t200755) - num(get(c2_90864, NM(255), SITE(133079)))); }) < 12.0); Value mid5_90874 = listed({({ Value t200758 = get(p_90856, NM(7), SITE(133080)); add(t200758, Value(({ Value t200757 = get(p_90856, NM(160), SITE(133081)); (num(t200757) * num(({ const Value t200756[] = {p_90856, o_90857}; call(G.bow2_3475, undefined, t200756, uint32_t(2)); }))); }))); }), ({ Value t200761 = get(p_90856, NM(139), SITE(133082)); add(t200761, Value(({ Value t200760 = get(p_90856, NM(146), SITE(133083)); (num(t200760) * num(({ const Value t200759[] = {p_90856, o_90857}; call(G.bow2_3475, undefined, t200759, uint32_t(2)); }))); }))); })}); double v0_90875 = (less(get(c2_90864, NM(257), SITE(133087)), Value(0.0), 0) ? ({ Value t200763 = get(c2_90864, NM(258), SITE(133084)); (num(t200763) / ({ Value t200762 = get(c2_90864, NM(258), SITE(133085)); (num(t200762) - num(get(c2_90864, NM(257), SITE(133086)))); })); }) : 1.0); double low9_90876 = Jmax(0.0, num(get(c2_90864, NM(257), SITE(133088)))); Value V5_90877 = Value(array());
(void)({ y02_90861; undefined; });
for (Walk t200764(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t200764.next();) { const Value t200765 = listOf(t200764.now()); Value u_90878 = element(t200765, 0.0); Value v_90879 = element(t200765, 1.0);
(void)({ const Value t200766 = V5_90877; ({ Arr* t200767 = array(6); spread(t200767, (slim4_90873 ? listed({element(mid5_90874, 0.0), Value((num(H6_90858) - num(get(out10_90855, NM(8), SITE(133089))))), element(mid5_90874, 1.0)}) : listed({element((truthy(u_90878) ? b_90860 : a2_90859), 0.0), Value((num(H6_90858) - num(get(out10_90855, NM(8), SITE(133090))))), element((truthy(u_90878) ? b_90860 : a2_90859), 1.0)}))); t200767->push((truthy(u_90878) ? u1_90863 : u0_90862)); t200767->push(Value((truthy(v_90879) ? v0_90875 : 0.0))); t200767->push((slim4_90873 ? (truthy(u_90878) ? get(c2_90864, NM(256), SITE(133091)) : get(c2_90864, NM(255), SITE(133092))) : Value(0.0))); t200767->push((truthy(v_90879) ? Value(low9_90876) : get(c2_90864, NM(258), SITE(133093)))); spread(t200767, lean5_90872); const Value t200767r = invoke(t200766, NM(2), SITE(133094), t200767->a, uint32_t(t200767->n)); keep(t200767); t200767r; }); });
}
(void)({ const Value t200771 = ({ const Value t200768 = get(self, NM(339), SITE(133095)); ({ const Value t200769[] = {TX(288), ({ const Value t200770[] = {V5_90877}; construct(global(NM(540), SITE(133096)), t200770, uint32_t(1)); })}; invoke(t200768, NM(1797), SITE(133097), t200769, uint32_t(2)); }); }); set(i_90854, NM(586), t200771, SITE(133098)); t200771; });
return undefined;
}
// wall5 117770
Value f15168(Value a3_91009, Value b_91010, Value ha_91011, Value hb_91012, Value V5_90988, Value lean5_90983) { 
for (Walk t200964(listed({listed({a3_91009, Value(0.0)}), listed({b_91010, Value(0.0)}), listed({b_91010, hb_91012}), listed({a3_91009, Value(0.0)}), listed({b_91010, hb_91012}), listed({a3_91009, ha_91011})})); t200964.next();) { const Value t200965 = listOf(t200964.now()); Value q2_91013 = element(t200965, 0.0); Value y_91014 = element(t200965, 1.0);
(void)({ const Value t200966 = V5_90988; ({ Arr* t200967 = array(6); spread(t200967, q2_91013); t200967->push(Value((-1.0))); t200967->push(Value((-1.0))); t200967->push(Value(0.0)); t200967->push(y_91014); spread(t200967, lean5_90983); const Value t200967r = invoke(t200966, NM(2), SITE(133240), t200967->a, uint32_t(t200967->n)); keep(t200967); t200967r; }); });
}
return undefined;
}
// at15 117789
Value w15171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_91038 = num(c.fn->held_()[0]); const Value i_91021 = c.fn->held_()[1]; const double ca_91028 = num(c.fn->held_()[2]); const Value out10_91022 = c.fn->held_()[3]; const Value o_91040 = c.fn->held_()[4]; const double sa_91029 = num(c.fn->held_()[5]); const Value p_91039 = c.fn->held_()[6]; const Value down5_91042 = c.fn->held_()[7]; const double rise_91041 = num(c.fn->held_()[8]);  Value x_91050 = c[0]; Value e_91051 = c[1]; 
Value q2_91052 = ({ const Value t201013 = self; ({ const Value t201014[] = {Value((X_91038 - ((num(get(i_91021, NM(115), SITE(133290))) * num(x_91050)) * ca_91028))), out10_91022}; invoke(t201013, NM(194), SITE(133291), t201014, uint32_t(2)); }); }); Value l_91053 = ({ const Value t201015[] = {q2_91052, add(o_91040, Value((num(x_91050) * sa_91029)))}; call(G.bow2_3475, undefined, t201015, uint32_t(2)); });
(void)({ const Value t201020 = ({ Value t201019 = ({ const Value t201016 = self; ({ const Value t201017[] = {q2_91052, add(o_91040, Value((num(x_91050) * sa_91029)))}; invoke(t201016, NM(2245), SITE(133292), t201017, uint32_t(2)); }); }); add(t201019, Value(Jmin(0.0, ({ Value t201018 = get(q2_91052, NM(221), SITE(133293)); (num(t201018) - num(get(p_91039, NM(221), SITE(133294)))); })))); }); put(down5_91042, e_91051, t201020); t201020; });
return listed({({ Value t201021 = get(q2_91052, NM(7), SITE(133295)); add(t201021, Value((num(get(q2_91052, NM(160), SITE(133296))) * num(l_91053)))); }), Value((({ double t201022 = (num(get(p_91039, NM(221), SITE(133297))) - 0.12); (t201022 - num(get(out10_91022, NM(8), SITE(133298)))); }) - rise_91041)), ({ Value t201023 = get(q2_91052, NM(139), SITE(133299)); add(t201023, Value((num(get(q2_91052, NM(146), SITE(133300))) * num(l_91053)))); })});
}
// need3 119733
double f15272(double q2_91522, Value b2_91523, Value h4_91515, Value y02_91517) { 
double a3_91524 = (-9.0);
{ double i_91525 = 3.0;
for (; ({ double t202237 = i_91525; less(Value(t202237), lengthOf(get(h4_91515, NM(431), SITE(134479)), SITE(134480)), 0); }); (i_91525 = (i_91525 + 1.0))) {
(void)(a3_91524 = ({ double t202240 = a3_91524; Jmax(t202240, (num(({ double t202239 = (q2_91522 * num(add(Value((i_91525 * 0.05)), b2_91523))); add(Value(t202239), ({ Value t202238 = get(h4_91515, NM(431), SITE(134481)); element(t202238, i_91525); })); })) - num(y02_91517))); }));
} }
return a3_91524;
}
// slats 119975
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91644 = c[0]; Value y02_91645 = c[1]; Value y12_91646 = c[2]; Value n3_91647 = c[3]; Value w_91648 = c[4]; Value t202419 = c[5]; if (t202419.undef()) t202419 = w_91648; Value w1_91649 = t202419; Value t202420 = c[6]; if (t202420.undef()) t202420 = TX(2603); Value col_91650 = t202420; Value t202421 = c[7]; if (t202421.undef()) t202421 = Value(0.7); Value a2_91651 = t202421; Value t202422 = c[8]; if (t202422.undef()) t202422 = Value(0.8); Value t_91652 = t202422; 
{ double i_91653 = 0.0;
for (; less(Value(i_91653), n3_91647, 0); (i_91653 = (i_91653 + 1.0))) {
{
Value y_91654 = ({ const Value t202424[] = {y02_91645, y12_91646, Value(((i_91653 + 0.5) / num(n3_91647)))}; call(G.I_4023, undefined, t202424, uint32_t(3)); }); Value x_91655 = ({ const Value t202425[] = {w_91648, w1_91649, Value(((i_91653 + 0.5) / num(n3_91647)))}; call(G.I_4023, undefined, t202425, uint32_t(3)); });
(void)({ const Value t202426 = P15_91644; ({ const Value t202427[] = {glue({TX(260), ({ const Value t202428[] = {Value((-num(x_91655)))}; call(G.N4_4022, undefined, t202428, uint32_t(1)); }), TX(1), ({ const Value t202429[] = {y_91654}; call(G.N4_4022, undefined, t202429, uint32_t(1)); }), TX(241), ({ const Value t202430[] = {x_91655}; call(G.N4_4022, undefined, t202430, uint32_t(1)); }), TX(1), ({ const Value t202431[] = {y_91654}; call(G.N4_4022, undefined, t202431, uint32_t(1)); })}), t_91652, col_91650, a2_91651}; invoke(t202426, NM(204), SITE(134533), t202427, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 120429
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91723 = c[0]; 
if (truthy(get(get(P15_91723, NM(143), SITE(134649)), NM(734), SITE(134650)))) {
(void)({ const Value t202814[] = {P15_91723, G.PATROL_4064}; call(G.livery_4058, undefined, t202814, uint32_t(2)); });
}
(void)({ const Value t202815 = P15_91723; ({ const Value t202816[] = {({ const Value t202817[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202817, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.4), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t202815, NM(266), SITE(134651), t202816, uint32_t(4)); }); });
return undefined;
}
// nose 120667
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91781 = c[0]; 
(void)({ const Value t203051 = P15_91781; ({ const Value t203052[] = {({ const Value t203053[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203053, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203051, NM(266), SITE(134728), t203052, uint32_t(4)); }); });
(void)({ const Value t203054[] = {P15_91781, TX(9067), TX(9068)}; call(G.line5_4048, undefined, t203054, uint32_t(3)); });
(void)f4930(P15_91781, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t203055[] = {P15_91781, Value(92.0)}; call(G.vanface_4078, undefined, t203055, uint32_t(2)); });
Value d_91782 = ({ const Value t203056[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203056, uint32_t(7)); });
(void)({ const Value t203057[] = {P15_91781, d_91782, Value(74.0), Value(97.0)}; call(G.hole2_4050, undefined, t203057, uint32_t(4)); });
(void)({ const Value t203058[] = {P15_91781, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203058, uint32_t(9)); });
(void)({ const Value t203059[] = {P15_91781, Value(36.0), Value(70.0), TX(2581), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203059, uint32_t(7)); });
(void)({ const Value t203060[] = {P15_91781, ({ const Value t203061[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t203061, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_4050, undefined, t203060, uint32_t(4)); });
(void)({ const Value t203062 = P15_91781; ({ const Value t203063[] = {({ const Value t203064[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t203064, uint32_t(4)); }), TX(242)}; invoke(t203062, NM(127), SITE(134729), t203063, uint32_t(2)); }); });
(void)({ const Value t203065[] = {P15_91781, Value(59.0), TX(2597)}; call(G.plate5_7256, undefined, t203065, uint32_t(3)); });
return undefined;
}
// nose 122414
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92058 = c[0]; 
(void)({ const Value t204885 = P15_92058; ({ const Value t204886[] = {({ const Value t204887[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx2_4025, undefined, t204887, uint32_t(4)); }), TX(242), Value(0.12)}; invoke(t204885, NM(202), SITE(135241), t204886, uint32_t(3)); }); });
(void)f4945(P15_92058, made(SHAPE(2131), {Value(121.0), Value(48.0), Value(296.0), TX(2632), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2581)}), ({ const Value t204888[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4110, undefined, t204888, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t204889[] = {P15_92058, Value(92.0), Value(284.0), TX(365)}; call(G.tops_4104, undefined, t204889, uint32_t(4)); });
return undefined;
}
// back 123201
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92224 = c[0]; 
(void)({ const Value t205752[] = {P15_92224, ({ const Value t205753[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t205753, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_4068, undefined, t205752, uint32_t(5)); });
(void)({ const Value t205754[] = {P15_92224, ({ const Value t205755[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_4027, undefined, t205755, uint32_t(5)); }), Value(function(w15545, "", 0, {P15_92224}, 2))}; call(G.inside9_4032, undefined, t205754, uint32_t(3)); });
(void)({ const Value t205756[] = {P15_92224, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_4088, undefined, t205756, uint32_t(6)); });
(void)({ const Value t205757 = P15_92224; ({ const Value t205758[] = {({ const Value t205759[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx2_4025, undefined, t205759, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t205757, NM(204), SITE(135517), t205758, uint32_t(4)); }); });
(void)({ const Value t205760[] = {P15_92224, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9221), Value(true), Value(3.0)}; call(G.lam_7252, undefined, t205760, uint32_t(5)); });
(void)({ const Value t205761[] = {P15_92224, Value(36.0), Value(66.0), TX(387), Value(126.0), Value(121.0)}; call(G.bump2_7255, undefined, t205761, uint32_t(6)); });
(void)({ const Value t205762 = P15_92224; ({ const Value t205763[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t205762, NM(631), SITE(135518), t205763, uint32_t(4)); }); });
(void)({ const Value t205764 = P15_92224; ({ const Value t205765[] = {TX(362), ({ const Value t205766[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx2_4025, undefined, t205766, uint32_t(5)); })}; invoke(t205764, NM(287), SITE(135519), t205765, uint32_t(2)); }); });
for (Walk t205767(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t205767.next();) { Value x_92225 = t205767.now();
(void)({ const Value t205768 = P15_92224; ({ const Value t205769[] = {({ const Value t205770[] = {Value((num(x_92225) - 4.0)), Value(349.0), add(x_92225, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx2_4025, undefined, t205770, uint32_t(5)); }), TX(46)}; invoke(t205768, NM(202), SITE(135520), t205769, uint32_t(2)); }); });
}
(void)({ const Value t205771[] = {P15_92224, Value(108.0), Value(340.0)}; call(G.tops_4104, undefined, t205771, uint32_t(3)); });
(void)({ const Value t205772[] = {P15_92224, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2619)}; call(G.rungs_4069, undefined, t205772, uint32_t(7)); });
(void)({ const Value t205773[] = {P15_92224, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_4040, undefined, t205773, uint32_t(4)); });
(void)({ const Value t205774 = P15_92224; ({ const Value t205775[] = {({ const Value t205776[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx2_4025, undefined, t205776, uint32_t(5)); }), TX(8997)}; invoke(t205774, NM(127), SITE(135521), t205775, uint32_t(2)); }); });
(void)({ const Value t205777 = P15_92224; ({ const Value t205778[] = {({ const Value t205779[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx2_4025, undefined, t205779, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t205777, NM(202), SITE(135522), t205778, uint32_t(3)); }); });
return undefined;
}
// function 124765
Value w15668(const Call& c) { (void)c;     const Value t207612 = listOf(c[0]); Value x_92543 = element(t207612, 0.0); Value y_92544 = element(t207612, 1.0); 
return glue({x_92543, TX(1), y_92544});
}
// dress7 126972
Value w15757(const Call& c) { (void)c;     Value P15_93169 = c[0]; Value col_93170 = c[1]; Value f3_93171 = c[2]; 
if (!truthy(col_93170)) {
return call(f3_93171, undefined, nullptr, uint32_t(0));
}
Value k_93172 = get(P15_93169, NM(164), SITE(137722));
(void)({ const Value t212126 = ({ Obj* t212125 = object(6); copyInto(t212125, k_93172); t212125->put(NM(6), col_93170); t212125->put(NM(159), f15758(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_93170)); t212125->put(NM(224), f15758(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_93170)); t212125->put(NM(242), f15758(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_93170)); t212125->put(NM(269), f15758(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_93170)); Value{t212125}; }); set(P15_93169, NM(164), t212126, SITE(137723)); t212126; });
(void)call(f3_93171, undefined, nullptr, uint32_t(0));
(void)({ const Value t212127 = k_93172; set(P15_93169, NM(164), t212127, SITE(137724)); t212127; });
return undefined;
}
// hat3 127034
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93238 = c[0]; Value y_93239 = c[1]; Value front6_93240 = c[2]; Value peak3_93241 = c[3]; 
if (truthy(get(get(P15_93238, NM(143), SITE(137768)), NM(720), SITE(137769)))) {
return undefined;
}
Value c2_93242 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_93243 = ({ const Value t212244[] = {glue({TX(9606), Value((num(y_93239) - 13.4)), TX(10231), Value((num(y_93239) - 13.0)), TX(10232), Value((num(y_93239) - 10.0)), TX(10233), Value((num(y_93239) - 3.0)), TX(10234), add(y_93239, Value(4.0)), TX(2630), add(y_93239, Value(11.0)), TX(10235), add(y_93239, Value(14.0)), TX(2627), add(y_93239, Value(14.8))})}; call(G.half2_4181, undefined, t212244, uint32_t(1)); });
(void)({ const Value t212245 = P15_93238; ({ const Value t212246[] = {d_93243, c2_93242}; invoke(t212245, NM(202), SITE(137770), t212246, uint32_t(2)); }); });
(void)({ const Value t212247 = P15_93238; ({ const Value t212248[] = {d_93243, Value((num(y_93239) - 13.0)), add(y_93239, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t212247, NM(266), SITE(137771), t212248, uint32_t(4)); }); });
(void)({ const Value t212249 = P15_93238; ({ const Value t212250[] = {d_93243, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t212249, NM(1868), SITE(137772), t212250, uint32_t(4)); }); });
(void)({ const Value t212251 = P15_93238; ({ const Value t212252[] = {d_93243, Value(0.4), TX(242), Value(0.6)}; invoke(t212251, NM(204), SITE(137773), t212252, uint32_t(4)); }); });
if (!truthy(front6_93240)) {
{
(void)({ const Value t212253 = P15_93238; ({ const Value t212254[] = {({ const Value t212255[] = {glue({TX(9606), Value((num(y_93239) - 13.6)), TX(10231), Value((num(y_93239) - 13.2)), TX(10232), Value((num(y_93239) - 10.2)), TX(10236), Value((num(y_93239) - 10.6)), TX(2627), Value((num(y_93239) - 11.6))})}; call(G.half2_4181, undefined, t212255, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t212253, NM(202), SITE(137774), t212254, uint32_t(3)); }); });
return undefined;
}
}
Value v_93244 = ({ const Value t212256[] = {glue({TX(9606), Value((num(y_93239) - 5.4)), TX(10237), Value((num(y_93239) - 5.0)), TX(10238), Value((num(y_93239) - 3.0)), TX(10239), add(y_93239, Value(1.0)), TX(10238), add(y_93239, Value(5.4)), TX(10237), add(y_93239, Value(7.0)), TX(2627), add(y_93239, Value(7.4))})}; call(G.half2_4181, undefined, t212256, uint32_t(1)); });
(void)({ const Value t212257 = P15_93238; ({ const Value t212258[] = {v_93244, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t212257, NM(202), SITE(137775), t212258, uint32_t(2)); }); });
(void)({ const Value t212259 = P15_93238; ({ const Value t212260[] = {v_93244, Value((num(y_93239) - 5.0)), add(y_93239, Value(7.4)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t212259, NM(266), SITE(137776), t212260, uint32_t(4)); }); });
(void)({ const Value t212261 = P15_93238; ({ const Value t212262[] = {v_93244, Value(0.5), TX(242), Value(0.7)}; invoke(t212261, NM(204), SITE(137777), t212262, uint32_t(4)); }); });
(void)({ const Value t212263 = P15_93238; ({ const Value t212264[] = {({ const Value t212265[] = {glue({TX(9606), Value((num(y_93239) - 10.4)), TX(10240), Value((num(y_93239) - 10.2)), TX(10241), Value((num(y_93239) - 8.8)), TX(2627), Value((num(y_93239) - 8.6))})}; call(G.half2_4181, undefined, t212265, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t212263, NM(202), SITE(137778), t212264, uint32_t(3)); }); });
if (truthy(peak3_93241)) {
{
Value q2_93245 = ({ const Value t212266[] = {glue({TX(9606), add(y_93239, Value(5.4)), TX(10242), add(y_93239, Value(4.4)), TX(10243), add(y_93239, Value(5.6)), TX(10244), add(y_93239, Value(9.0)), TX(10245), add(y_93239, Value(12.0)), TX(2627), add(y_93239, Value(13.0))})}; call(G.half2_4181, undefined, t212266, uint32_t(1)); });
(void)({ const Value t212267 = P15_93238; ({ const Value t212268[] = {q2_93245, c2_93242}; invoke(t212267, NM(202), SITE(137779), t212268, uint32_t(2)); }); });
(void)({ const Value t212269 = P15_93238; ({ const Value t212270[] = {q2_93245, add(y_93239, Value(4.0)), add(y_93239, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t212269, NM(266), SITE(137780), t212270, uint32_t(4)); }); });
(void)({ const Value t212271 = P15_93238; ({ const Value t212272[] = {q2_93245, Value(0.4), TX(242), Value(0.6)}; invoke(t212271, NM(204), SITE(137781), t212272, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 133517
Value w16037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94768 = c[0]; 
(void)({ const Value t223970 = P15_94768; ({ const Value t223971[] = {TX(12590), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t223970, NM(202), SITE(142120), t223971, uint32_t(2)); }); });
(void)({ const Value t223972 = P15_94768; ({ const Value t223973[] = {TX(12591), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(242), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t223972, NM(266), SITE(142121), t223973, uint32_t(4)); }); });
Value H6_94769 = TX(12592);
(void)({ const Value t223974 = P15_94768; ({ const Value t223975[] = {H6_94769, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t223974, NM(202), SITE(142122), t223975, uint32_t(2)); }); });
(void)({ const Value t223976 = P15_94768; ({ const Value t223977[] = {TX(12593), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t223976, NM(204), SITE(142123), t223977, uint32_t(4)); }); });
Value Z6_94770 = TX(12594);
(void)({ const Value t223978 = P15_94768; ({ const Value t223979[] = {Z6_94770, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t223978, NM(266), SITE(142124), t223979, uint32_t(4)); }); });
(void)({ const Value t223980 = P15_94768; ({ const Value t223981[] = {Z6_94770, Value(0.3), TX(242), Value(0.7)}; invoke(t223980, NM(204), SITE(142125), t223981, uint32_t(4)); }); });
(void)({ const Value t223982 = P15_94768; ({ const Value t223983[] = {TX(12595), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t223982, NM(202), SITE(142126), t223983, uint32_t(2)); }); });
for (Walk t223984(listed({Value((-6.2)), Value(7.6)})); t223984.next();) { Value x_94773 = t223984.now();
(void)({ const Value t223985 = P15_94768; ({ const Value t223986[] = {glue({TX(260), Value((num(x_94773) - 1.2)), TX(12596)}), TX(242), Value(0.85)}; invoke(t223985, NM(202), SITE(142127), t223986, uint32_t(3)); }); });
}
Value M7_94771 = TX(12597);
(void)({ const Value t223987 = P15_94768; ({ const Value t223988[] = {M7_94771, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t223987, NM(266), SITE(142128), t223988, uint32_t(4)); }); });
(void)({ const Value t223989 = P15_94768; ({ const Value t223990[] = {M7_94771, Value(0.4), TX(242), Value(0.7)}; invoke(t223989, NM(204), SITE(142129), t223990, uint32_t(4)); }); });
for (Walk t223991(listed({Value(35.6), Value(48.4)})); t223991.next();) { Value x_94774 = t223991.now();
{
(void)({ const Value t223992 = P15_94768; ({ const Value t223993[] = {({ const Value t223994[] = {x_94774, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_4235, undefined, t223994, uint32_t(5)); }), TX(242)}; invoke(t223992, NM(202), SITE(142130), t223993, uint32_t(2)); }); });
{ double k_94775 = 0.0;
for (; (k_94775 < 5.0); (k_94775 = (k_94775 + 1.0))) {
(void)({ const Value t223996 = P15_94768; ({ const Value t223997[] = {glue({TX(260), Value((num(x_94774) - 5.2)), TX(1), Value(((-27.0) + (k_94775 * 1.2))), TX(241), add(x_94774, Value(5.2)), TX(1), Value(((-27.0) + (k_94775 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223996, NM(204), SITE(142131), t223997, uint32_t(4)); }); });
} }
(void)({ const Value t223998 = P15_94768; ({ const Value t223999[] = {glue({TX(260), x_94774, TX(12598), x_94774, TX(12599)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223998, NM(204), SITE(142132), t223999, uint32_t(4)); }); });
}
}
(void)({ const Value t224000 = P15_94768; ({ const Value t224001[] = {({ const Value t224002[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_4235, undefined, t224002, uint32_t(5)); }), TX(242)}; invoke(t224000, NM(202), SITE(142133), t224001, uint32_t(2)); }); });
(void)({ const Value t224003 = P15_94768; ({ const Value t224004[] = {({ const Value t224005[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_4235, undefined, t224005, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t224003, NM(202), SITE(142134), t224004, uint32_t(2)); }); });
(void)({ const Value t224006 = P15_94768; ({ const Value t224007[] = {({ const Value t224008[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4234, undefined, t224008, uint32_t(3)); }), TX(242)}; invoke(t224006, NM(202), SITE(142135), t224007, uint32_t(2)); }); });
(void)({ const Value t224009 = P15_94768; ({ const Value t224010[] = {TX(12600), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t224009, NM(202), SITE(142136), t224010, uint32_t(3)); }); });
(void)({ const Value t224011 = P15_94768; ({ const Value t224012[] = {({ const Value t224013[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4235, undefined, t224013, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t224011, NM(202), SITE(142137), t224012, uint32_t(2)); }); });
for (Walk t224014(listed({Value(35.4), Value(42.4), Value(49.4)})); t224014.next();) { Value x_94776 = t224014.now();
{
(void)({ const Value t224015 = P15_94768; ({ const Value t224016[] = {({ const Value t224017[] = {x_94776, Value((-36.4)), Value(2.7)}; call(G.ell_4234, undefined, t224017, uint32_t(3)); }), TX(242)}; invoke(t224015, NM(202), SITE(142138), t224016, uint32_t(2)); }); });
(void)({ const Value t224018 = P15_94768; ({ const Value t224019[] = {({ const Value t224020[] = {x_94776, Value((-36.4)), Value(2.7)}; call(G.ell_4234, undefined, t224020, uint32_t(3)); }), Value(0.35), TX(2619), Value(0.7)}; invoke(t224018, NM(204), SITE(142139), t224019, uint32_t(4)); }); });
(void)({ const Value t224021 = P15_94768; ({ const Value t224022[] = {glue({TX(260), x_94776, TX(12601)}), Value(0.5), TX(2619), Value(0.9)}; invoke(t224021, NM(204), SITE(142140), t224022, uint32_t(4)); }); });
}
}
(void)({ const Value t224023 = P15_94768; ({ const Value t224024[] = {({ const Value t224025[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4235, undefined, t224025, uint32_t(5)); }), TX(242)}; invoke(t224023, NM(202), SITE(142141), t224024, uint32_t(2)); }); });
(void)({ const Value t224026 = P15_94768; ({ const Value t224027[] = {({ const Value t224028[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4235, undefined, t224028, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.7)}; invoke(t224026, NM(204), SITE(142142), t224027, uint32_t(4)); }); });
for (Walk t224029(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t224029.next();) { const Value t224030 = listOf(t224029.now()); Value x_94777 = element(t224030, 0.0); Value w_94778 = element(t224030, 1.0);
{
(void)({ const Value t224031 = P15_94768; ({ const Value t224032[] = {({ const Value t224033[] = {x_94777, Value((-31.0)), add(w_94778, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_4235, undefined, t224033, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t224031, NM(202), SITE(142143), t224032, uint32_t(2)); }); });
for (Walk t224034(listed({Value((-27.4)), Value((-34.4))})); t224034.next();) { Value y_94779 = t224034.now();
{
(void)({ const Value t224035 = P15_94768; ({ const Value t224036[] = {({ const Value t224037[] = {x_94777, y_94779, w_94778, Value(6.0), Value(0.8)}; call(G.box7_4235, undefined, t224037, uint32_t(5)); }), TX(242)}; invoke(t224035, NM(202), SITE(142144), t224036, uint32_t(2)); }); });
{ double k_94780 = 0.0;
for (; (k_94780 < 4.0); (k_94780 = (k_94780 + 1.0))) {
(void)({ const Value t224039 = P15_94768; ({ const Value t224040[] = {glue({TX(260), Value(((num(x_94777) - (num(w_94778) / 2.0)) + 0.6)), TX(1), Value(({ double t224041 = (num(y_94779) - 2.0); (t224041 + (k_94780 * 1.3)); })), TX(241), Value((num(add(x_94777, Value((num(w_94778) / 2.0)))) - 0.6)), TX(1), Value(({ double t224042 = (num(y_94779) - 2.0); (t224042 + (k_94780 * 1.3)); }))}), Value(0.4), TX(2603), Value(0.8)}; invoke(t224039, NM(204), SITE(142145), t224040, uint32_t(4)); }); });
} }
}
}
}
}
Value G17_94772 = TX(12602);
(void)({ const Value t224043 = P15_94768; ({ const Value t224044[] = {G17_94772, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t224043, NM(266), SITE(142146), t224044, uint32_t(4)); }); });
(void)({ const Value t224045 = P15_94768; ({ const Value t224046[] = {G17_94772, Value(0.45), TX(242), Value(0.85)}; invoke(t224045, NM(204), SITE(142147), t224046, uint32_t(4)); }); });
(void)({ const Value t224047 = P15_94768; ({ const Value t224048[] = {TX(12603), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t224047, NM(204), SITE(142148), t224048, uint32_t(4)); }); });
(void)({ const Value t224049[] = {P15_94768, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4240, undefined, t224049, uint32_t(5)); });
return undefined;
}
// function 134633
Value w16073(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95054 = c.fn->held_()[0];   
(void)({ const Value t226019[] = {P15_95054, G.T55r_4327, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4188, undefined, t226019, uint32_t(6)); });
(void)({ const Value t226020[] = {P15_95054, ({ const Value t226021[] = {TX(12972)}; call(G.half2_4181, undefined, t226021, uint32_t(1)); }), ({ const Value t226022[] = {TX(12973)}; call(G.half2_4181, undefined, t226022, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane6_4190, undefined, t226020, uint32_t(5)); });
for (Walk t226023(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t226023.next();) { Value y_95056 = t226023.now();
(void)({ const Value t226024 = P15_95054; ({ const Value t226025[] = {({ const Value t226026[] = {glue({TX(9606), add(y_95056, Value(0.4)), TX(231), Value((56.0 - ((num(y_95056) - 95.0) * 0.44))), TX(1), y_95056})}; call(G.arch2_4182, undefined, t226026, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t226024, NM(204), SITE(142879), t226025, uint32_t(4)); }); });
}
(void)({ const Value t226027 = P15_95054; ({ const Value t226028[] = {({ const Value t226029[] = {TX(12974)}; call(G.half2_4181, undefined, t226029, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t226027, NM(204), SITE(142880), t226028, uint32_t(4)); }); });
(void)({ const Value t226030 = P15_95054; ({ const Value t226031[] = {({ const Value t226032[] = {TX(12975)}; call(G.run4_4184, undefined, t226032, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t226030, NM(204), SITE(142881), t226031, uint32_t(4)); }); });
(void)({ const Value t226033 = P15_95054; ({ const Value t226034[] = {({ const Value t226035[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov3_4185, undefined, t226035, uint32_t(4)); }), TX(242)}; invoke(t226033, NM(202), SITE(142882), t226034, uint32_t(2)); }); });
(void)({ const Value t226036 = P15_95054; ({ const Value t226037[] = {({ const Value t226038[] = {TX(12976)}; call(G.half2_4181, undefined, t226038, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.26)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t226036, NM(266), SITE(142883), t226037, uint32_t(4)); }); });
(void)({ const Value t226039 = P15_95054; ({ const Value t226040[] = {({ const Value t226041[] = {TX(12977)}; call(G.half2_4181, undefined, t226041, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(356), Value(0.26)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t226039, NM(266), SITE(142884), t226040, uint32_t(4)); }); });
(void)({ const Value t226042 = P15_95054; ({ const Value t226043[] = {({ const Value t226044[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov3_4185, undefined, t226044, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t226042, NM(202), SITE(142885), t226043, uint32_t(3)); }); });
(void)({ const Value t226045 = P15_95054; ({ const Value t226046[] = {({ const Value t226047[] = {TX(12978)}; call(G.run4_4184, undefined, t226047, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t226045, NM(570), SITE(142886), t226046, uint32_t(4)); }); });
return undefined;
}
// cut3 136194
Value f16142(double y_95475, Value pts3_95462) { 
Value c2_95476 = Value(array());
{ double i_95477 = 0.0;
for (; ({ double t229016 = i_95477; less(Value(t229016), lengthOf(pts3_95462, SITE(143944)), 0); }); (i_95477 = (i_95477 + 1.0))) {
{
Value a2_95478 = element(pts3_95462, i_95477); Value b_95479 = element(pts3_95462, ({ double t229017 = (i_95477 + 1.0); Jmod(t229017, num(lengthOf(pts3_95462, SITE(143945)))); }));
if (({ bool t229018 = less(element(a2_95478, 1.0), Value(y_95475), 2); !(t229018 == less(element(b_95479, 1.0), Value(y_95475), 2)); })) {
(void)({ const Value t229019 = c2_95476; ({ const Value t229020[] = {({ Value t229025 = element(a2_95478, 0.0); add(t229025, Value(({ double t229024 = ({ double t229022 = ({ Value t229021 = element(b_95479, 0.0); (num(t229021) - num(element(a2_95478, 0.0))); }); (t229022 * (y_95475 - num(element(a2_95478, 1.0)))); }); (t229024 / ({ Value t229023 = element(b_95479, 1.0); (num(t229023) - num(element(a2_95478, 1.0))); })); }))); })}; invoke(t229019, NM(2), SITE(143946), t229020, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_95476, SITE(143951)), Value(2.0), 0) ? null : listed({({ const Value t229026 = global(NM(14), SITE(143947)); ({ Arr* t229027 = array(1); spread(t229027, c2_95476); const Value t229027r = invoke(t229026, NM(252), SITE(143948), t229027->a, uint32_t(t229027->n)); keep(t229027); t229027r; }); }), ({ const Value t229028 = global(NM(14), SITE(143949)); ({ Arr* t229029 = array(1); spread(t229029, c2_95476); const Value t229029r = invoke(t229028, NM(251), SITE(143950), t229029->a, uint32_t(t229029->n)); keep(t229029); t229029r; }); })}));
}
// draw 136498
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95702 = c[0]; Value L3_95703 = c[1]; Value X_95704 = c[2]; 
const Value t229495 = listOf(({ const Value t229494[] = {P15_95702, L3_95703, X_95704, made(SHAPE(2154), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4355, undefined, t229494, uint32_t(4)); })); Value x_95705 = element(t229495, 0.0); Value y_95706 = element(t229495, 1.0); Value d_95707 = ({ const Value t229496[] = {Value((num(x_95705) * 0.2)), Value(0.0), Value((num(x_95705) * 0.05)), Value((num(L3_95703) * 0.72)), Value(3.0)}; call(G.between4_4366, undefined, t229496, uint32_t(5)); });
(void)({ const Value t229497[] = {P15_95702, d_95707, Value(0.0), Value((num(L3_95703) * 0.72)), Value(0.16)}; call(G.raise_4358, undefined, t229497, uint32_t(5)); });
(void)({ const Value t229498[] = {P15_95702, ({ const Value t229499[] = {Value((num(x_95705) * 0.2)), Value(0.0), Value((num(x_95705) * 0.05)), Value((num(L3_95703) * 0.72)), Value(3.0)}; call(G.two7_4364, undefined, t229499, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4357, undefined, t229498, uint32_t(4)); });
(void)({ const Value t229500[] = {P15_95702, ({ const Value t229501[] = {Value((num(x_95705) * 0.24)), Value(0.0), Value((num(x_95705) * 0.08)), Value((num(L3_95703) * 0.72)), Value(3.0)}; call(G.two7_4364, undefined, t229501, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4354, undefined, t229500, uint32_t(4)); });
(void)({ const Value t229502[] = {P15_95702, Value((num(x_95705) * 1.0)), Value((num(x_95705) * 0.92)), Value(0.0), add(L3_95703, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2150), {Value(5.0)})}; call(G.wing2_4353, undefined, t229502, uint32_t(8)); });
(void)({ const Value t229503[] = {P15_95702, Value((num(x_95705) * 0.22)), Value((num(x_95705) * 0.08)), Value(0.0), Value((num(L3_95703) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2171), {Value(3.0), Value(24.0)})}; call(G.swell_4352, undefined, t229503, uint32_t(8)); });
(void)({ const Value t229504[] = {P15_95702, ({ const Value t229505[] = {Value((num(x_95705) * 0.7)), Value((num(L3_95703) * 0.04)), Value((num(x_95705) * 0.56)), Value((num(L3_95703) * 0.7)), Value(6.0)}; call(G.two7_4364, undefined, t229505, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4357, undefined, t229504, uint32_t(4)); });
(void)({ const Value t229506[] = {P15_95702, Value((num(x_95705) * 0.47)), Value((num(L3_95703) * 0.07)), Value((num(L3_95703) * 0.21)), Value((num(x_95705) * 0.115)), Value(9.0)}; call(G.slits_4360, undefined, t229506, uint32_t(6)); });
return undefined;
}
// constructor 137102
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_96136 = c[0]; Value say6_96137 = c[1]; 
(void)({ const Value t230269 = ({ const Value t230268[] = {say6_96137}; construct(G.Pen4_4392, t230268, uint32_t(1)); }); set(self, NM(339), t230269, SITE(144299)); t230269; });
(void)({ const Value t230270 = say6_96137; set(self, NM(1108), t230270, SITE(144300)); t230270; });
Value land2_96138 = ({ const Value t230276 = ({ Value t230272; t230272 = ({ const Value t230273 = get(set8_96136, NM(150), SITE(144301)); if (t230273.none()) goto L230271; get(t230273, NM(79), SITE(144302)); }); L230271: t230272; }); truthy(t230276) ? t230276 : ({ const Value t230274 = G.LANDS2_3465; ({ const Value t230275[] = {Value(function(w16288, "", 1, {set8_96136}, 2))}; invoke(t230274, NM(381), SITE(144303), t230275, uint32_t(1)); }); }); });
(void)({ const Value t230279 = ({ const Value t230278 = get(set8_96136, NM(150), SITE(144304)); truthy(t230278) ? t230278 : ({ Value t230277 = get(set8_96136, NM(137), SITE(144305)); f322(t230277, made(SHAPE(2184), {land2_96138, get(set8_96136, NM(293), SITE(144306)), get(set8_96136, NM(422), SITE(144307))})); }); }); set(self, NM(4), t230279, SITE(144308)); t230279; });
if (truthy(({ const Value t230280 = get(set8_96136, NM(123), SITE(144309)); !truthy(t230280) ? t230280 : Value(!truthy(get(set8_96136, NM(150), SITE(144310)))); }))) {
(void)({ const Value t230282 = ({ Value t230281 = get(self, NM(4), SITE(144311)); f4502(t230281, get(set8_96136, NM(123), SITE(144312))); }); set(self, NM(4), t230282, SITE(144313)); t230282; });
}
if (!truthy(get(set8_96136, NM(150), SITE(144314)))) {
(void)({ const Value t230283 = self; ({ const Value t230284[] = {set8_96136}; invoke(t230283, NM(522), SITE(144315), t230284, uint32_t(1)); }); });
}
(void)({ const Value t230286 = ({ const Value t230285[] = {get(self, NM(4), SITE(144316))}; construct(G.Track_3473, t230285, uint32_t(1)); }); set(self, NM(1471), t230286, SITE(144317)); t230286; });
(void)({ const double t230287 = 0.0; set(self, NM(1889), Value(t230287), SITE(144318)); t230287; });
(void)({ const Value t230289 = ({ const Value t230288[] = {get(self, NM(339), SITE(144319)), get(self, NM(4), SITE(144320))}; construct(G.SkyPaint_3997, t230288, uint32_t(2)); }); set(self, NM(347), t230289, SITE(144321)); t230289; });
if (!truthy(get(set8_96136, NM(347), SITE(144322)))) {
{
(void)({ const Value t230291 = ({ const Value t230290[] = {get(self, NM(339), SITE(144323)), get(self, NM(4), SITE(144324))}; construct(G.Stamps_3483, t230290, uint32_t(2)); }); set(self, NM(3349), t230291, SITE(144325)); t230291; });
(void)({ const Value t230292[] = {TX(13507), get(get(get(self, NM(3349), SITE(144326)), NM(2705), SITE(144327)), NM(50), SITE(144328))}; call(say6_96137, undefined, t230292, uint32_t(2)); });
}
}
(void)({ const Value t230293 = null; set(self, NM(2067), t230293, SITE(144329)); t230293; });
(void)({ const Value t230294 = null; set(self, NM(1235), t230294, SITE(144330)); t230294; });
(void)({ const Value t230295 = construct(global(NM(423), SITE(144331)), nullptr, uint32_t(0)); set(self, NM(2409), t230295, SITE(144332)); t230295; });
(void)({ const double t230296 = 0.0; set(self, NM(146), Value(t230296), SITE(144333)); t230296; });
return self;
}
// function 137408
Value w16323(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230627; t230627 = ({ const Value t230628 = G.spare2_4395; if (t230628.none()) goto L230626; invoke(t230628, NM(3357), SITE(144758), nullptr, uint32_t(0)); }); L230626: t230627; });
(void)({ Value t230630; t230630 = ({ const Value t230631 = G.spare22_4396; if (t230631.none()) goto L230629; invoke(t230631, NM(3357), SITE(144759), nullptr, uint32_t(0)); }); L230629: t230630; });
(void)(G.spare2_4395 = (G.spare22_4396 = null));
return undefined;
}
// glows 138144
Value w16408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3372), SITE(145611)))) {
for (Walk t231700(get(get(self, NM(3372), SITE(145612)), NM(288), SITE(145613))); t231700.next();) { const Value t231701 = listOf(t231700.now()); Value p_96700 = element(t231701, 0.0); Value c2_96701 = element(t231701, 1.0); Value r_96702 = element(t231701, 2.0);
(void)({ const Value t231702 = get(self, NM(1425), SITE(145614)); ({ const Value t231703[] = {listed({({ Value t231704 = element(p_96700, 0.0); add(t231704, element(get(get(self, NM(1425), SITE(145615)), NM(954), SITE(145616)), 0.0)); }), ({ Value t231705 = element(p_96700, 1.0); add(t231705, element(get(get(self, NM(1425), SITE(145617)), NM(954), SITE(145618)), 1.0)); }), ({ Value t231706 = element(p_96700, 2.0); add(t231706, element(get(get(self, NM(1425), SITE(145619)), NM(954), SITE(145620)), 2.0)); })}), r_96702, c2_96701, Value(0.5)}; invoke(t231702, NM(975), SITE(145621), t231703, uint32_t(4)); }); });
}
}
Value A3_96694 = get(self, NM(1425), SITE(145622)); Value s2_96695 = get(A3_96694, NM(1235), SITE(145623)); Value w_96696 = get(self, NM(4), SITE(145624)); Value e_96697 = get(A3_96694, NM(954), SITE(145625)); Value time_96698 = get(A3_96694, NM(1311), SITE(145626)); Value spot6_96699 = Value(function(w16409, "spot6", 6, {A3_96694, e_96697, self}, 2));
for (Walk t231707(get(self, NM(75), SITE(145627))); t231707.next();) { Value q2_96710 = t231707.now();
{
Value S37_96711 = ({ const Value t231708[] = {w_96696, q2_96710}; call(G.lockState_2935, undefined, t231708, uint32_t(2)); }); double jr_96712 = ((30.0 - num(({ const Value t231709[] = {({ const Value t231710 = w_96696; ({ const Value t231711[] = {get(q2_96710, NM(126), SITE(145628))}; invoke(t231710, NM(147), SITE(145629), t231711, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231709, uint32_t(1)); }))) + 0.7);
(void)({ const Value t231712 = get(q2_96710, NM(1622), SITE(145630)); ({ const Value t231713[] = {Value(function(w16410, "", 2, {s2_96695, S37_96711, time_96698, spot6_96699, Value(jr_96712)}, 2))}; invoke(t231712, NM(21), SITE(145631), t231713, uint32_t(1)); }); });
{ double i_96724 = 0.0;
for (; ({ double t231715 = i_96724; less(Value(t231715), get(q2_96710, NM(1623), SITE(145632)), 0); }); (i_96724 = (i_96724 + 1.0))) {
{
Value a2_96725 = ({ Value t231716 = get(q2_96710, NM(1622), SITE(145633)); element(t231716, i_96724); }); Value b_96726 = ({ Value t231717 = get(q2_96710, NM(1622), SITE(145634)); element(t231717, (i_96724 + 1.0)); });
if ((less(b_96726, s2_96695, 0) || less(a2_96725, add(s2_96695, Value(260.0)), 1))) {
continue;
}
Value T5_96727 = (truthy(get(q2_96710, NM(115), SITE(145636))) ? ({ const Value t231718[] = {({ Value t231719 = get(S37_96711, NM(254), SITE(145635)); element(t231719, i_96724); })}; call(G.tone_3096, undefined, t231718, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_96730 = (std::ceil((num(add(a2_96725, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t231721 = x_96730; (t231721 < (num(b_96726) - 3.0)); }); (void)(x_96730 = (x_96730 + 6.0))) {
if (less(Value(x_96730), s2_96695, 1)) {
(void)({ const Value t231722[] = {Value(x_96730), Value((-2.95)), Value(5.95), Value(1.9), T5_96727, Value(0.3)}; call(spot6_96699, undefined, t231722, uint32_t(6)); });
}
} }
if (((({ double t231723 = std::fabs((num(a2_96725) - num(s2_96695))); Jmin(t231723, std::fabs((num(b_96726) - num(s2_96695)))); }) > 90.0) && ({ Value t231725 = ({ const Value t231724[] = {q2_96710, s2_96695}; call(G.roomAt_2931, undefined, t231724, uint32_t(2)); }); !equal(t231725, Value(i_96724)); }))) {
continue;
}
double d_96728 = std::fabs(num(({ Value t231726 = get(S37_96711, NM(248), SITE(145637)); element(t231726, i_96724); }))); double m3_96729 = (truthy(get(q2_96710, NM(115), SITE(145640))) ? ({ double t231730 = (0.3 * num(({ const Value t231727[] = {Value((d_96728 / 0.12))}; call(G.clamp4_256, undefined, t231727, uint32_t(1)); }))); (t231730 * num(({ const Value t231728[] = {({ Value t231729 = get(S37_96711, NM(254), SITE(145638)); element(t231729, i_96724); }), Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t231728, uint32_t(3)); }))); }) : (0.34 * num(({ Value t231731 = get(S37_96711, NM(1629), SITE(145639)); element(t231731, i_96724); }))));
if ((m3_96729 > 0.02)) {
{
{ double x_96731 = (std::ceil((num(add(a2_96725, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t231733 = x_96731; (t231733 < (num(b_96726) - 2.0)); }); (void)(x_96731 = (x_96731 + 6.0))) {
if ((({ double t231734 = x_96731; less(Value(t231734), add(s2_96695, Value(1.0)), 1); }) && ({ double t231735 = x_96731; less(Value(t231735), add(s2_96695, Value(90.0)), 0); }))) {
for (Walk t231736(listed({listed({Value((jr_96712 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t231736.next();) { const Value t231737 = listOf(t231736.now()); Value o_96732 = element(t231737, 0.0); Value z_96733 = element(t231737, 1.0);
{ double n3_96734 = 0.0;
for (; (n3_96734 < 2.0); (n3_96734 = (n3_96734 + 1.0))) {
{
double u_96735 = Jmod(({ double t231740 = ({ double t231739 = (num(time_96698) * (truthy(get(q2_96710, NM(115), SITE(145641))) ? 0.42 : 1.3)); (t231739 + (n3_96734 / 2.0)); }); (t231740 + std::fabs(std::sin(num(add(Value((x_96731 * 7.3)), z_96733))))); }), 1.0);
(void)({ const Value t231741[] = {Value((x_96731 + (u_96735 * 0.8))), Value((num(o_96732) - (num(z_96733) * (1.2 + (1.2 * u_96735))))), Value((truthy(n3_96734) ? (5.6 - (2.4 * u_96735)) : (0.3 + (1.8 * u_96735)))), Value((1.3 + (2.4 * u_96735))), (truthy(get(q2_96710, NM(115), SITE(145642))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_96729) * std::sin((M_PI * Jmin(1.0, ((u_96735 * 1.1) + 0.06))))))}; call(spot6_96699, undefined, t231741, uint32_t(6)); });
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
// function 138880
Value w16444(const Call& c) { (void)c;   const Value e_97001 = c.fn->held_()[0];  Value v_97013 = c[0]; Value i_97014 = c[1]; 
return Value((num(v_97013) - num(element(e_97001, i_97014))));
}
// function 140558
Value w16572(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st4_97648 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value back5_97664 = c.fn->held_()[2]; const Value wet__97690 = c.fn->held_()[3];   
return f5007(self, st4_97648, (({ Value t234902 = get(st4_97648, NM(3427), SITE(148452)); !equal(t234902, ({ 0.0; undefined; })); }) ? (num(s2_97652) - 300.0) : ((num(s2_97652) - num(back5_97664)) - 4.0)), wet__97690);
}
// door 142008
Value w16725(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98565 = c[0]; 
(void)({ const Value t237018 = D10_98565; ({ const Value t237019[] = {TX(13679), Value(0.3), G.STITCH_4578, Value(0.75)}; invoke(t237018, NM(204), SITE(149845), t237019, uint32_t(4)); }); });
(void)({ const Value t237020 = D10_98565; ({ const Value t237021[] = {TX(13680), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t237020, NM(202), SITE(149846), t237021, uint32_t(2)); }); });
(void)({ const Value t237022 = D10_98565; ({ const Value t237023[] = {TX(13680), Value(0.4), TX(242), Value(0.7)}; invoke(t237022, NM(48), SITE(149847), t237023, uint32_t(4)); }); });
(void)({ const Value t237024 = D10_98565; ({ const Value t237025[] = {TX(13681), Value(0.3), G.STITCH_4578, Value(0.6)}; invoke(t237024, NM(204), SITE(149848), t237025, uint32_t(4)); }); });
(void)({ const Value t237026 = D10_98565; ({ const Value t237027[] = {({ const Value t237028 = D10_98565; ({ const Value t237029[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t237028, NM(113), SITE(149849), t237029, uint32_t(5)); }); }), TX(242)}; invoke(t237026, NM(202), SITE(149850), t237027, uint32_t(2)); }); });
(void)({ const Value t237030 = D10_98565; ({ const Value t237031[] = {TX(13682), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t237030, NM(266), SITE(149851), t237031, uint32_t(3)); }); });
(void)({ const Value t237032 = D10_98565; ({ const Value t237033[] = {TX(13683), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t237032, NM(202), SITE(149852), t237033, uint32_t(4)); }); });
(void)({ const Value t237034 = D10_98565; ({ const Value t237035[] = {TX(13684), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t237034, NM(204), SITE(149853), t237035, uint32_t(5)); }); });
return undefined;
}
// door 142030
Value w16726(const Call& c) { (void)c;     Value D10_98566 = c[0]; 
(void)({ const Value t237036 = D10_98566; ({ const Value t237037[] = {TX(13685), Value(0.4), TX(242), Value(0.7)}; invoke(t237036, NM(204), SITE(149854), t237037, uint32_t(4)); }); });
(void)({ const Value t237038 = D10_98566; ({ const Value t237039[] = {TX(13686), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237038, NM(202), SITE(149855), t237039, uint32_t(2)); }); });
(void)({ const Value t237040 = D10_98566; ({ const Value t237041[] = {TX(13686), listed({listed({Value(0.0), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t237040, NM(266), SITE(149856), t237041, uint32_t(2)); }); });
(void)({ const Value t237042 = D10_98566; ({ const Value t237043[] = {TX(13686), Value(0.4), TX(242), Value(0.75)}; invoke(t237042, NM(48), SITE(149857), t237043, uint32_t(4)); }); });
(void)({ const Value t237044 = D10_98566; ({ const Value t237045[] = {TX(13687), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t237044, NM(202), SITE(149858), t237045, uint32_t(4)); }); });
(void)({ const Value t237046 = D10_98566; ({ const Value t237047[] = {TX(13688), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t237046, NM(202), SITE(149859), t237047, uint32_t(4)); }); });
(void)({ const Value t237048 = D10_98566; ({ const Value t237049[] = {TX(13689), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t237048, NM(204), SITE(149860), t237049, uint32_t(5)); }); });
(void)({ const Value t237050 = D10_98566; ({ const Value t237051[] = {TX(13690), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t237050, NM(204), SITE(149861), t237051, uint32_t(5)); }); });
(void)({ const Value t237052 = D10_98566; ({ const Value t237053[] = {({ const Value t237054 = D10_98566; ({ const Value t237055[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t237054, NM(15), SITE(149862), t237055, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t237052, NM(202), SITE(149863), t237053, uint32_t(2)); }); });
for (Walk t237056(listed({Value(2.0), Value(3.6)})); t237056.next();) { Value r_98567 = t237056.now();
(void)({ const Value t237057 = D10_98566; ({ const Value t237058[] = {({ const Value t237059 = D10_98566; ({ const Value t237060[] = {Value(15.0), Value(24.6), r_98567}; invoke(t237059, NM(15), SITE(149864), t237060, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t237057, NM(48), SITE(149865), t237058, uint32_t(4)); }); });
}
(void)({ const Value t237061 = D10_98566; ({ const Value t237062[] = {TX(13691), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237061, NM(202), SITE(149866), t237062, uint32_t(2)); }); });
(void)({ const Value t237063 = D10_98566; ({ const Value t237064[] = {TX(13691), Value(0.35), TX(242), Value(0.8)}; invoke(t237063, NM(48), SITE(149867), t237064, uint32_t(4)); }); });
return undefined;
}
// far5 142240
Value w16744(const Call& c) { (void)c;     Value v_98626 = c[0]; Value t237357 = c[1]; if (t237357.undef()) t237357 = Value(0.0); Value x_98627 = t237357; 
return made(SHAPE(2247), {listed({add(Value(71.0), x_98627), v_98626}), listed({add(Value(98.0), x_98627), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_98627), Value((num(v_98626) - 0.8))}), Value((num(v_98626) - 1.6)), Value(128.0)});
}
// door 142542
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98671 = c[0]; 
(void)({ const Value t237691 = D10_98671; ({ const Value t237692[] = {TX(13774), Value(0.9), TX(363), Value(0.95)}; invoke(t237691, NM(204), SITE(150167), t237692, uint32_t(4)); }); });
(void)({ const Value t237693 = D10_98671; ({ const Value t237694[] = {TX(13775), Value(0.3), TX(242), Value(0.7)}; invoke(t237693, NM(204), SITE(150168), t237694, uint32_t(4)); }); });
(void)({ const Value t237695 = D10_98671; ({ const Value t237696[] = {TX(13776), Value(0.8), TX(363), Value(0.9)}; invoke(t237695, NM(204), SITE(150169), t237696, uint32_t(4)); }); });
(void)({ const Value t237697 = D10_98671; ({ const Value t237698[] = {TX(13777), Value(0.3), TX(242), Value(0.7)}; invoke(t237697, NM(204), SITE(150170), t237698, uint32_t(4)); }); });
(void)({ const Value t237699 = D10_98671; ({ const Value t237700[] = {({ const Value t237701 = D10_98671; ({ const Value t237702[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t237701, NM(15), SITE(150171), t237702, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t237699, NM(202), SITE(150172), t237700, uint32_t(4)); }); });
(void)({ const Value t237703 = D10_98671; ({ const Value t237704[] = {TX(13778), Value(1.4), TX(363), Value(1.0), Value(3.0)}; invoke(t237703, NM(204), SITE(150173), t237704, uint32_t(5)); }); });
(void)({ const Value t237705 = D10_98671; ({ const Value t237706[] = {TX(13779), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t237705, NM(204), SITE(150174), t237706, uint32_t(5)); }); });
(void)({ const Value t237707[] = {D10_98671, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(363)}; call(G.crank4_4585, undefined, t237707, uint32_t(6)); });
(void)({ const Value t237708 = D10_98671; ({ const Value t237709[] = {TX(13780), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t237708, NM(202), SITE(150175), t237709, uint32_t(4)); }); });
(void)({ const Value t237710 = D10_98671; ({ const Value t237711[] = {TX(13781), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t237710, NM(204), SITE(150176), t237711, uint32_t(5)); }); });
return undefined;
}
// clamp16 143359
Value w16830(const Call& c) { (void)c;     Value x_98967 = c[0]; Value t238804 = c[1]; if (t238804.undef()) t238804 = Value(0.0); Value a2_98968 = t238804; Value t238805 = c[2]; if (t238805.undef()) t238805 = Value(1.0); Value b_98969 = t238805; 
return (less(x_98967, a2_98968, 0) ? a2_98968 : (less(x_98967, b_98969, 1) ? b_98969 : x_98967));
}
// step 144276
Value w16914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99306 = c[0]; 
Value p_99307 = get(self, NM(254), SITE(151428));
if (!truthy(p_99307)) {
{
(void)({ const bool t239505 = true; set(self, NM(1004), Value(t239505), SITE(151429)); t239505; });
return undefined;
}
}
(void)({ const Value t239506 = self; const Value t239508 = get(t239506, NM(153), SITE(151430)); const Value t239509 = add(t239508, dt_99306); set(t239506, NM(153), t239509, SITE(151431)); t239509; });
Value u_99308 = get(self, NM(153), SITE(151432)); Value n3_99309 = get(self, NM(146), SITE(151433)); Value s2_99310 = get(self, NM(78), SITE(151434));
(void)({ const double t239510 = 0.0; put(n3_99309, Value(13.0), Value(t239510)); t239510; });
if (equal(get(p_99307, NM(1062), SITE(151435)), TX(1060))) {
{
(void)({ const Value t239511 = p_99307; ({ const Value t239512[] = {self}; invoke(t239511, NM(202), SITE(151436), t239512, uint32_t(1)); }); });
(void)({ const Value t239513 = self; invoke(t239513, NM(526), SITE(151437), nullptr, uint32_t(0)); });
return ({ const Value t239514 = self; ({ const Value t239515[] = {Value(0.0)}; invoke(t239514, NM(424), SITE(151438), t239515, uint32_t(1)); }); });
}
}
if (equal(get(p_99307, NM(1062), SITE(151439)), TX(1937))) {
{
(void)({ const Value t239519 = ({ const Value t239516[] = {get(self, NM(3519), SITE(151440)), Value(({ Value t239517 = get(p_99307, NM(534), SITE(151441)); (num(t239517) * G.D6_4643); })), ({ const Value t239518[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151442)))))}; call(G.ease9_4649, undefined, t239518, uint32_t(1)); })}; call(G.mix13_4648, undefined, t239516, uint32_t(3)); }); set(self, NM(801), t239519, SITE(151443)); t239519; });
(void)({ const Value t239520 = s2_99310; ({ const Value t239521[] = {get(self, NM(143), SITE(151444))}; invoke(t239520, NM(200), SITE(151445), t239521, uint32_t(1)); }); });
(void)({ const double t239522 = 0.0; put(s2_99310, Value(13.0), Value(t239522)); t239522; });
double l_99311 = (std::sin(({ Value t239524 = ({ const Value t239523[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151446)))))}; call(G.clamp19_4647, undefined, t239523, uint32_t(1)); }); (num(t239524) * G.TAU62_4642); })) * 0.05);
(void)({ const Value t239525 = add(element(get(self, NM(143), SITE(151447)), 4.0), Value(Jmax(0.0, l_99311))); put(s2_99310, Value(4.0), t239525); t239525; });
(void)({ const Value t239526 = add(element(get(self, NM(143), SITE(151448)), 7.0), Value(Jmax(0.0, (-l_99311)))); put(s2_99310, Value(7.0), t239526); t239526; });
if (less(u_99308, get(p_99307, NM(248), SITE(151449)), 3)) {
(void)({ const Value t239527 = self; invoke(t239527, NM(526), SITE(151450), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151451)), TX(13851))) {
{
(void)({ const Value t239528 = G.DO_4684; const Value t239529 = element(t239528, get(p_99307, NM(146), SITE(151452))); ({ const Value t239530[] = {n3_99309, u_99308, get(p_99307, NM(248), SITE(151453))}; call(t239529, t239528, t239530, uint32_t(3)); }); });
(void)({ const Value t239531 = self; ({ const Value t239532[] = {n3_99309, get(p_99307, NM(146), SITE(151454))}; invoke(t239531, NM(530), SITE(151455), t239532, uint32_t(2)); }); });
(void)({ const Value t239533 = self; ({ const Value t239534[] = {Value((num(u_99308) / 0.3))}; invoke(t239533, NM(427), SITE(151456), t239534, uint32_t(1)); }); });
if (less(u_99308, get(p_99307, NM(248), SITE(151457)), 3)) {
(void)({ const Value t239535 = self; invoke(t239535, NM(526), SITE(151458), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151459)), TX(71))) {
{
double want_99312 = (less(get(p_99307, NM(145), SITE(151460)), Value(0.0), 1) ? 0.0 : 180.0); Value turn6_99313 = ({ const Value t239538 = get(p_99307, NM(3520), SITE(151461)); truthy(t239538) ? t239538 : Value(({ const double t239537 = ((std::fabs(({ Value t239536 = get(self, NM(3519), SITE(151462)); (num(t239536) - (want_99312 * G.D6_4643)); })) > 1.0) ? 0.4 : 0.2); set(p_99307, NM(3520), Value(t239537), SITE(151463)); t239537; })); });
(void)({ const Value t239541 = (less(u_99308, turn6_99313, 0) ? ({ const Value t239539[] = {get(self, NM(3519), SITE(151464)), Value((want_99312 * G.D6_4643)), ({ const Value t239540[] = {Value((num(u_99308) / num(turn6_99313)))}; call(G.ease9_4649, undefined, t239540, uint32_t(1)); })}; call(G.mix13_4648, undefined, t239539, uint32_t(3)); }) : Value((want_99312 * G.D6_4643))); set(self, NM(801), t239541, SITE(151465)); t239541; });
if (less(u_99308, Value((num(turn6_99313) * 0.5)), 0)) {
{
(void)({ const Value t239542 = self; ({ const Value t239543[] = {Value(0.0)}; invoke(t239542, NM(427), SITE(151466), t239543, uint32_t(1)); }); });
return undefined;
}
}
double dp_99314 = (truthy(get(p_99307, NM(362), SITE(151470))) ? ({ double t239546 = ({ double t239544 = (num(get(p_99307, NM(188), SITE(151467))) * num(dt_99306)); (t239544 / G.RUNLONG_4670); }); (t239546 * num(({ const Value t239545[] = {Value((0.25 + ((num(u_99308) - (num(turn6_99313) * 0.5)) * 1.6)))}; call(G.clamp19_4647, undefined, t239545, uint32_t(1)); }))); }) : ({ double t239547 = (num(get(p_99307, NM(188), SITE(151468))) * num(dt_99306)); (t239547 / num(get(p_99307, NM(192), SITE(151469)))); })); double go4_99315 = (truthy(get(p_99307, NM(362), SITE(151472))) ? (G.RUNLONG_4670 * dp_99314) : (num(get(p_99307, NM(192), SITE(151471))) * dp_99314));
(void)({ const Value t239548 = p_99307; const Value t239550 = get(t239548, NM(254), SITE(151473)); const Value t239551 = add(t239550, Value(dp_99314)); set(t239548, NM(254), t239551, SITE(151474)); t239551; });
(void)({ const Value t239552 = p_99307; const Value t239554 = get(t239552, NM(1070), SITE(151475)); const Value t239555 = add(t239554, Value(go4_99315)); set(t239552, NM(1070), t239555, SITE(151476)); t239555; });
(void)({ const Value t239556 = self; const Value t239558 = get(t239556, NM(7), SITE(151477)); const Value t239559 = add(t239558, Value((go4_99315 * num(get(p_99307, NM(145), SITE(151478)))))); set(t239556, NM(7), t239559, SITE(151479)); t239559; });
(void)({ Value t239560 = get(p_99307, NM(254), SITE(151480)); Value t239561 = get(p_99307, NM(504), SITE(151481)); f5062(t239560, t239561, get(p_99307, NM(362), SITE(151482)), n3_99309); });
(void)({ const Value t239562 = self; ({ const Value t239563[] = {n3_99309, TX(71)}; invoke(t239562, NM(530), SITE(151483), t239563, uint32_t(2)); }); });
(void)({ const Value t239564 = self; ({ const Value t239565[] = {Value(((num(u_99308) - (num(turn6_99313) * 0.5)) / 0.28))}; invoke(t239564, NM(427), SITE(151484), t239565, uint32_t(1)); }); });
if ((truthy(get(p_99307, NM(362), SITE(151490))) ? (({ Value t239566 = get(p_99307, NM(1070), SITE(151485)); less(t239566, Value((num(get(p_99307, NM(59), SITE(151486))) - 0.35)), 3); }) && (Jmod((num(get(p_99307, NM(254), SITE(151487))) * 2.0), 1.0) < 0.24)) : ({ Value t239567 = get(p_99307, NM(254), SITE(151488)); less(t239567, Value((0.13 + (num(get(p_99307, NM(789), SITE(151489))) * 0.5))), 3); }))) {
{
double c2_99316 = ({ Value t239568 = get(p_99307, NM(254), SITE(151491)); (num(t239568) - std::floor(num(get(p_99307, NM(254), SITE(151492))))); });
(void)({ const Value t239571 = made(SHAPE(2256), {TX(5066), Value(0.42), ({ Value t239570 = get(self, NM(7), SITE(151493)); add(t239570, Value(({ Value t239569 = get(p_99307, NM(145), SITE(151494)); (num(t239569) * num(element(n3_99309, ((c2_99316 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(254), t239571, SITE(151495)); t239571; });
(void)({ const Value t239572 = get(self, NM(143), SITE(151496)); ({ const Value t239573[] = {s2_99310}; invoke(t239572, NM(200), SITE(151497), t239573, uint32_t(1)); }); });
(void)({ const Value t239574 = get(self, NM(7), SITE(151498)); set(self, NM(255), t239574, SITE(151499)); t239574; });
(void)({ const double t239575 = 0.0; set(self, NM(153), Value(t239575), SITE(151500)); t239575; });
}
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151501)), TX(5066))) {
{
(void)({ const Value t239576 = G.DO_4684; ({ const Value t239577[] = {n3_99309, Value(0.0)}; invoke(t239576, NM(793), SITE(151502), t239577, uint32_t(2)); }); });
(void)({ const Value t239578 = self; ({ const Value t239579[] = {n3_99309, TX(70)}; invoke(t239578, NM(530), SITE(151503), t239579, uint32_t(2)); }); });
(void)({ const Value t239582 = ({ const Value t239580[] = {get(self, NM(255), SITE(151504)), get(p_99307, NM(7), SITE(151505)), ({ const Value t239581[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151506)))))}; call(G.ease9_4649, undefined, t239581, uint32_t(1)); })}; call(G.mix13_4648, undefined, t239580, uint32_t(3)); }); set(self, NM(7), t239582, SITE(151507)); t239582; });
(void)({ const Value t239583 = self; ({ const Value t239584[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151508)))))}; invoke(t239583, NM(427), SITE(151509), t239584, uint32_t(1)); }); });
(void)({ const Value t239585 = s2_99310; const Value t239586 = Value((({ Value t239589 = element(get(self, NM(143), SITE(151510)), 3.0); less(t239589, element(get(self, NM(143), SITE(151511)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t239587 = element(t239585, t239586); const Value t239588 = add(t239587, Value((std::sin((num(({ const Value t239590[] = {Value((num(u_99308) / num(get(p_99307, NM(248), SITE(151512)))))}; call(G.clamp19_4647, undefined, t239590, uint32_t(1)); })) * M_PI)) * 0.045))); put(t239585, t239586, t239588); t239588; });
if (less(u_99308, get(p_99307, NM(248), SITE(151513)), 3)) {
(void)({ const Value t239591 = self; invoke(t239591, NM(526), SITE(151514), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99307, NM(1062), SITE(151515)), TX(13852))) {
{
(void)({ const Value t239592 = self; ({ const Value t239593[] = {p_99307, u_99308}; invoke(t239592, NM(317), SITE(151516), t239593, uint32_t(2)); }); });
if (less(u_99308, get(p_99307, NM(76), SITE(151517)), 3)) {
(void)({ const Value t239594 = self; invoke(t239594, NM(526), SITE(151518), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// walk3 144693
Value w16921(const Call& c) { (void)c;     Value x_99363 = c[0]; Value o_99364 = c[1]; 
return ({ Obj* t239658 = object(3); t239658->put(NM(1062), TX(71)); t239658->put(NM(7), x_99363); copyInto(t239658, o_99364); Value{t239658}; });
}
// act 144697
Value w16925(const Call& c) { (void)c;     Value n3_99370 = c[0]; Value d_99371 = c[1]; 
return made(SHAPE(2261), {TX(13851), n3_99370, d_99371});
}
// call2 144698
Value w16926(const Call& c) { (void)c;     Value f3_99372 = c[0]; 
return made(SHAPE(2262), {TX(1060), f3_99372});
}
// r 144717
double f16931(Box* q2_99387) { 
(void)(q2_99387->v = Value((std::sin(((num(q2_99387->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_99387->v = Value(({ Value t239689 = q2_99387->v; (num(t239689) - std::floor(num(q2_99387->v))); }))));
}
// kicked 145169
Value w16972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99602 = c[0]; 
Value g_99603 = get(self, NM(3236), SITE(152227)); Value x_99604 = get(self, NM(255), SITE(152228));
if (((!equal(get(self, NM(57), SITE(152229)), TX(2596)) && !equal(get(self, NM(57), SITE(152230)), TX(3049))) || less(get(self, NM(449), SITE(152231)), Value(2.0), 0))) {
return undefined;
}
bool old3_99605 = less(get(self, NM(422), SITE(152232)), Value(1994.0), 0); Value w_99606 = (({ double t240531 = std::fabs(({ Value t240529 = get(a2_99602, NM(7), SITE(152235)); (num(t240529) - num(add(x_99604, get(g_99603, NM(727), SITE(152236))))); })); (t240531 < std::fabs(({ Value t240530 = get(a2_99602, NM(7), SITE(152237)); (num(t240530) - num(add(x_99604, get(g_99603, NM(387), SITE(152238))))); }))); }) ? get(g_99603, NM(727), SITE(152233)) : get(g_99603, NM(387), SITE(152234)));
if ((old3_99605 && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t240532 = self; ({ const Value t240533[] = {get(G.BIT_3862, NM(3572), SITE(152239)), add(add(x_99604, get(g_99603, NM(665), SITE(152240))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t240532, NM(3237), SITE(152241), t240533, uint32_t(8)); }); });
{ double n3_99607 = 0.0;
for (; (n3_99607 < 5.0); (n3_99607 = (n3_99607 + 1.0))) {
(void)({ const Value t240535 = self; ({ const Value t240536[] = {Value(5.0), ({ Value t240537 = add(add(x_99604, get(g_99603, NM(665), SITE(152242))), Value(0.5)); add(t240537, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3855, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t240535, NM(946), SITE(152243), t240536, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_99605)) {
(void)({ const Value t240538 = self; ({ const Value t240539[] = {get(G.BIT_3862, NM(109), SITE(152244)), add(x_99604, w_99606), get(g_99603, NM(158), SITE(152245)), Value((-num(({ const Value t240540[] = {Value(1.2), Value(2.0)}; call(G.between3_3856, undefined, t240540, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240538, NM(3237), SITE(152246), t240539, uint32_t(8)); }); });
}
}
return undefined;
}
// X 146219
Value f17029(Value m3_100165, Value ox_100138, Value k_100140) { 
return add(ox_100138, Value((num(m3_100165) * num(k_100140))));
}
// clamp20 146566
Value w17051(const Call& c) { (void)c;     Value x_100299 = c[0]; Value t242675 = c[1]; if (t242675.undef()) t242675 = Value(0.0); Value a2_100300 = t242675; Value t242676 = c[2]; if (t242676.undef()) t242676 = Value(1.0); Value b_100301 = t242676; 
return (less(x_100299, a2_100300, 0) ? a2_100300 : (less(x_100299, b_100301, 1) ? b_100301 : x_100299));
}
// level 147408
Value w17116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100783 = c[0]; Value box10_100784 = c[1]; Value q2_100785 = c[2]; 
if (!truthy(get(q2_100785, NM(1380), SITE(155208)))) {
return get(q2_100785, NM(303), SITE(155209));
}
if (({ Value t243796 = get(box10_100784, NM(203), SITE(155210)); less(t243796, Value((num(get(box10_100784, NM(4), SITE(155211))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_100786 = ({ const Value t243797 = get(q2_100785, NM(209), SITE(155212)); !t243797.none() ? t243797 : Value(6.0); }); Value C6_100787 = ({ const bool t243801 = equal(get(q2_100785, NM(1380), SITE(155213)), Value(2.0)); !t243801 ? Value(t243801) : ({ Value t243799; t243799 = ({ const Value t243800 = element(G.ENDS2_4370, i_100783); if (t243800.none()) goto L243798; get(t243800, NM(1489), SITE(155214)); }); L243798: t243799; }); }); Value D10_100788 = ({ Value t243803; t243803 = ({ const Value t243804 = C6_100787; if (t243804.none()) goto L243802; get(t243804, NM(2132), SITE(155215)); }); L243802: t243803; });
if (truthy(({ const Value t243805 = C6_100787; !truthy(t243805) ? t243805 : Value(!truthy(D10_100788)); }))) {
return ({ 0.0; undefined; });
}
double y_100789 = (truthy(C6_100787) ? ({ double t243813 = ({ double t243809 = (num(get(box10_100784, NM(203), SITE(155216))) - num(foot8_100786)); (t243809 - ({ double t243808 = ({ double t243806 = (num(element(D10_100788, 2.0)) * 1.16); (t243806 - num(element(D10_100788, 1.0))); }); (t243808 * num(({ const Value t243807[] = {box10_100784}; call(G.scaleOf_4737, undefined, t243807, uint32_t(1)); }))); })); }); Jmin(t243813, (-num(({ const Value t243810 = G.Cab_4613; ({ const Value t243811[] = {i_100783, box10_100784, ({ const Value t243812[] = {box10_100784}; call(G.scaleOf_4737, undefined, t243812, uint32_t(1)); }), made(SHAPE(2295), {Value(1.0), Value(function(w17117, "floor", 2, {foot8_100786, box10_100784}, 2))})}; invoke(t243810, NM(3622), SITE(155217), t243811, uint32_t(4)); }); })))); }) : ({ double t243814 = (num(get(box10_100784, NM(203), SITE(155218))) - num(foot8_100786)); (t243814 - (0.29 * num(get(box10_100784, NM(4), SITE(155219))))); }));
Value low9_100790 = ({ const Value t243815[] = {Value((y_100789 / num(get(box10_100784, NM(203), SITE(155220))))), Value((truthy(C6_100787) ? 0.26 : 0.4)), Value((truthy(C6_100787) ? 0.64 : ({ double t243819 = (truthy(({ const Value t243816[] = {i_100783}; call(G.lensOf_4629, undefined, t243816, uint32_t(1)); })) ? 0.5 : 0.62); (t243819 * (1.0 - ({ Value t243818 = ({ const Value t243817 = get(q2_100785, NM(700), SITE(155221)); truthy(t243817) ? t243817 : Value(0.0); }); (num(t243818) / num(get(box10_100784, NM(203), SITE(155222)))); }))); })))}; call(G.clamp21_4735, undefined, t243815, uint32_t(3)); });
double up6_100791 = ({ double t243821 = ({ Value t243820 = get(self, NM(408), SITE(155223)); (num(t243820) * num(get(self, NM(408), SITE(155224)))); }); (t243821 * (3.0 - (2.0 * num(get(self, NM(408), SITE(155225)))))); }); double high4_100792 = Jmin(num(low9_100790), G.HIGH4_4739);
if (truthy(({ const Value t243824 = ({ const Value t243823 = C6_100787; !truthy(t243823) ? t243823 : ({ const Value t243822 = get(q2_100785, NM(499), SITE(155226)); truthy(t243822) ? t243822 : Value(less(get(self, NM(408), SITE(155227)), Value(0.0), 1)); }); }); !truthy(t243824) ? t243824 : Value(less(Value(high4_100792), low9_100790, 0)); }))) {
(void)({ const Value t243825 = listed({Value((high4_100792 * num(get(box10_100784, NM(203), SITE(155228))))), Value((num(low9_100790) * num(get(box10_100784, NM(203), SITE(155229)))))}); set(self, NM(189), t243825, SITE(155230)); t243825; });
}
return (truthy(C6_100787) ? add(low9_100790, Value(((high4_100792 - num(low9_100790)) * up6_100791))) : low9_100790);
}
// side7 148073
Value f17176(Value n3_101140) { 
return ({ Value t245146; t245146 = ({ const Value t245149 = ({ const Value t245147 = global(NM(5), SITE(156628)); ({ const Value t245148[] = {n3_101140}; invoke(t245147, NM(2437), SITE(156629), t245148, uint32_t(1)); }); }); if (t245149.none()) goto L245145; invoke(t245149, NM(11), SITE(156630), nullptr, uint32_t(0)); }); L245145: t245146; });
}
// big2 150352
Value w17589(const Call& c) { Globals& G = *now_; (void)c;     Value e_101987 = c[0]; 
return ({ const Value t248917[] = {e_101987, TX(188), TX(131), TX(132), TX(6699), TX(198), TX(39), TX(14148), TX(1985), TX(2001), TX(6556), TX(14166), TX(14153), TX(14155), TX(2130), TX(63), TX(1990), TX(647), TX(14177), TX(14170), TX(2160), TX(1985)}; call(G.at13_4830, undefined, t248917, uint32_t(22)); });
}
// function 150365
Value w17604(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102001 = c.fn->held_()[0]; const Value b_102002 = c.fn->held_()[1]; const Value t_102003 = c.fn->held_()[2];  Value e_102004 = c[0]; 
return Value(({ double t249027 = ({ Value t249025 = ({ const Value t249023[] = {e_102004, a2_102001, b_102002, Value(0.4)}; call(G.hours_4831, undefined, t249023, uint32_t(4)); }); (num(t249025) * num(({ const Value t249024[] = {get(e_102004, NM(135), SITE(159689)), t_102003, add(t_102003, Value(5.0))}; call(G.up3_4828, undefined, t249024, uint32_t(3)); }))); }); (t249027 * (1.0 - num(({ const Value t249026[] = {Value((num(get(e_102004, NM(134), SITE(159690))) * 4.0))}; call(G.lim3_4827, undefined, t249026, uint32_t(1)); })))); }));
}
// run6 150369
Value w17608(const Call& c) { (void)c;     Value a2_102008 = c[0]; Value b_102009 = c[1]; 
return Value(function(w17609, "", 1, {a2_102008, b_102009}, 2));
}
// function 150501
Value w17680(const Call& c) { (void)c;     Value e_102086 = c[0]; 
return Value((({ Value t249430 = ({ Value t249427 = ({ const Value t249423 = e_102086; ({ const Value t249424[] = {TX(1912), TX(222), TX(1845), TX(14145)}; invoke(t249423, NM(54), SITE(159884), t249424, uint32_t(4)); }); }); add(t249427, Value((0.3 * num(({ const Value t249425 = e_102086; ({ const Value t249426[] = {TX(2122)}; invoke(t249425, NM(54), SITE(159885), t249426, uint32_t(1)); }); }))))); }); (num(t249430) * num(({ const Value t249428 = e_102086; ({ const Value t249429[] = {Value(12.0), Value(22.0)}; invoke(t249428, NM(405), SITE(159886), t249429, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150529
Value w17706(const Call& c) { (void)c;     Value e_102112 = c[0]; 
return Value((({ Value t249587 = ({ const Value t249583 = e_102112; ({ const Value t249584[] = {TX(214), TX(1882), TX(8137)}; invoke(t249583, NM(54), SITE(159977), t249584, uint32_t(3)); }); }); (num(t249587) * num(({ const Value t249585 = e_102112; ({ const Value t249586[] = {Value((-2.0)), Value(3.0)}; invoke(t249585, NM(405), SITE(159978), t249586, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150582
Value w17754(const Call& c) { Globals& G = *now_; (void)c;     Value e_102160 = c[0]; 
return Value(({ double t249919 = ({ double t249917 = ({ double t249914 = ({ Value t249909 = ({ const Value t249905 = e_102160; ({ const Value t249906[] = {Value(125.0), Value(200.0)}; invoke(t249905, NM(422), SITE(160160), t249906, uint32_t(2)); }); }); (num(t249909) * (0.4 + (0.6 * num(({ const Value t249907 = e_102160; ({ const Value t249908[] = {Value(43.0)}; invoke(t249907, NM(71), SITE(160161), t249908, uint32_t(1)); }); }))))); }); (t249914 * num(({ Value t249913 = ({ Value t249910 = get(e_102160, NM(3774), SITE(160162)); add(t249910, get(e_102160, NM(352), SITE(160163))); }); add(t249913, Value((0.3 * num(({ const Value t249911 = e_102160; ({ const Value t249912[] = {Value(20.0), Value(40.0)}; invoke(t249911, NM(405), SITE(160164), t249912, uint32_t(2)); }); }))))); }))); }); (t249917 * num(({ const Value t249915 = e_102160; ({ const Value t249916[] = {TX(239), TX(14143), TX(14139)}; invoke(t249915, NM(54), SITE(160165), t249916, uint32_t(3)); }); }))); }); (t249919 * num(({ const Value t249918[] = {get(e_102160, NM(135), SITE(160166)), Value(10.0), Value(15.0)}; call(G.up4_4850, undefined, t249918, uint32_t(3)); }))); }));
}
// dogs 150963
Value w17827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_102360 = c[0]; Value chance_102361 = c[1]; Value t250812 = c[2]; if (t250812.undef()) t250812 = Value(1.0); Value most2_102362 = t250812; 
if (truthy(({ const Value t250814 = get(get(self, NM(247), SITE(160930)), NM(482), SITE(160931)); truthy(t250814) ? t250814 : Value(less(({ const Value t250813 = self; invoke(t250813, NM(1305), SITE(160932), nullptr, uint32_t(0)); }), chance_102361, 1)); }))) {
return undefined;
}
Value v_102363 = ({ const Value t250815 = listed({TX(841), TX(14194), TX(14195), TX(14196)}); ({ const Value t250816[] = {Value(function(w17828, "", 1, {self}, 2))}; invoke(t250815, NM(381), SITE(160933), t250816, uint32_t(1)); }); });
if (((!truthy(v_102363) || !truthy(lengthOf(({ const Value t250817 = self; ({ const Value t250818[] = {v_102363}; invoke(t250817, NM(2890), SITE(160934), t250818, uint32_t(1)); }); }), SITE(160935)))) || !truthy(({ const Value t250823 = ({ const Value t250819 = self; ({ const Value t250820[] = {Value(1500.0)}; invoke(t250819, NM(476), SITE(160936), t250820, uint32_t(1)); }); }); truthy(t250823) ? t250823 : ({ const Value t250821 = get(self, NM(942), SITE(160937)); ({ const Value t250822[] = {Value(function(w17829, "", 1, {v_102363}, 2))}; invoke(t250821, NM(56), SITE(160938), t250822, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_102364 = ({ const Value t250824 = get(self, NM(942), SITE(160939)); ({ const Value t250825[] = {Value(function(w17830, "", 1, {v_102363}, 2))}; invoke(t250824, NM(53), SITE(160940), t250825, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102364, SITE(160941)))) {
(void)(L3_102364 = listed({({ const Value t250826 = self; ({ const Value t250827[] = {v_102363}; invoke(t250826, NM(17), SITE(160942), t250827, uint32_t(1)); }); })}));
}
for (Walk t250828(({ const Value t250829 = L3_102364; ({ const Value t250830[] = {Value(0.0), most2_102362}; invoke(t250829, NM(232), SITE(160943), t250830, uint32_t(2)); }); })); t250828.next();) { Value r_102368 = t250828.now();
{
(void)({ const double t250832 = (2.0 + double(i32((3.0 * num(({ const Value t250831 = self; invoke(t250831, NM(1305), SITE(160944), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_102368, NM(146), Value(t250832), SITE(160945)); t250832; });
(void)({ const Value t250835 = ({ Value t250834 = get(self, NM(153), SITE(160946)); add(t250834, Value((num(wait_102360) * (0.7 + (0.8 * num(({ const Value t250833 = self; invoke(t250833, NM(1305), SITE(160947), nullptr, uint32_t(0)); }))))))); }); set(r_102368, NM(526), t250835, SITE(160948)); t250835; });
}
}
(void)({ const Value t250836 = null; put(get(self, NM(3780), SITE(160949)), v_102363, t250836); t250836; });
return undefined;
}
// function 150965
Value w17828(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_102365 = c[0]; 
return ({ const Value t250837 = element(element(G.VOX_4856, v2_102365), 0.0); ({ const Value t250838[] = {get(get(self, NM(247), SITE(160950)), NM(79), SITE(160951))}; invoke(t250837, NM(306), SITE(160952), t250838, uint32_t(1)); }); });
}
// function 151688
Value w17908(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0]; const double few2_102672 = num(c.fn->held_()[1]);  Value k2_102687 = c[0]; 
return Value(equal(element(element(H6_102668, k2_102687), 0.0), Value(few2_102672)));
}
// endBed 152120
Value w17950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102858 = c[0]; Value s2_102859 = c[1]; 
Value b_102860 = element(get(self, NM(316), SITE(162708)), k_102858);
(void)eraseAt(get(self, NM(316), SITE(162709)), k_102858);
if (!truthy(b_102860)) {
return undefined;
}
(void)({ const bool t252640 = true; set(b_102860, NM(2210), Value(t252640), SITE(162710)); t252640; });
if (truthy(get(b_102860, NM(790), SITE(162711)))) {
{ try {
Value a2_102861 = get(get(self, NM(2070), SITE(162712)), NM(3735), SITE(162713));
(void)({ const Value t252642 = get(get(b_102860, NM(790), SITE(162714)), NM(790), SITE(162715)); ({ const Value t252643[] = {Value(0.0), a2_102861, Value((num(s2_102859) / 3.0))}; invoke(t252642, NM(3737), SITE(162716), t252643, uint32_t(3)); }); });
(void)({ const Value t252644 = get(b_102860, NM(993), SITE(162717)); ({ const Value t252645[] = {add(a2_102861, Value((num(s2_102859) * 1.6)))}; invoke(t252644, NM(1085), SITE(162718), t252645, uint32_t(1)); }); });
}
 catch (Thrown& t252641) { (void)t252641; 
} }
}
return undefined;
}
// at 152674
static Sleeper g18013(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_103106 = c[0]; 
if ((equal(id_103106, get(self, NM(1071), SITE(163412))) || !truthy(id_103106))) {
co_return undefined;
}
(void)({ const Value t253381 = id_103106; set(self, NM(1071), t253381, SITE(163413)); t253381; });
Value all6_103107 = (co_await Wait{({ const Value t253383 = self; Value t253382 = get(t253383, NM(1100), SITE(163414)); if (!truthy(t253382)) { t253382 = ({ const Value t253388 = ({ const Value t253386 = ({ const Value t253384[] = {({ const Value t253385[] = {TX(14253), TX(13516)}; construct(global(NM(3354), SITE(163417)), t253385, uint32_t(2)); })}; call(global(NM(1244), SITE(163416)), undefined, t253384, uint32_t(1)); }); ({ const Value t253387[] = {Value(function(w18014, "", 1, {}, 2))}; invoke(t253386, NM(1255), SITE(163418), t253387, uint32_t(1)); }); }); ({ const Value t253389[] = {Value(function(w18015, "", 0, {}, 2))}; invoke(t253388, NM(2666), SITE(163419), t253389, uint32_t(1)); }); }); set(t253383, NM(1100), t253382, SITE(163415)); } t253382; })});
if (!equal(get(self, NM(1071), SITE(163420)), id_103106)) {
co_return undefined;
}
Value was_103108 = get(self, NM(794), SITE(163421)); Value d_103109 = element(all6_103107, id_103106);
(void)({ const Value t253390 = null; set(self, NM(794), t253390, SITE(163422)); t253390; });
if (truthy(d_103109)) {
{
Value V5_103111 = Value(object());
for (Walk t253391(({ const Value t253397 = global(NM(51), SITE(163423)); ({ const Value t253398[] = {get(d_103109, NM(276), SITE(163424))}; invoke(t253397, NM(52), SITE(163425), t253398, uint32_t(1)); }); })); t253391.next();) { const Value t253392 = listOf(t253391.now()); Value name_103112 = element(t253392, 0.0); const Value t253393 = listOf(element(t253392, 1.0)); Value text2_103113 = element(t253393, 0.0); Value t253394 = element(t253393, 1.0); if (t253394.undef()) t253394 = Value(0.0); Value rank_103114 = t253394; Value t253395 = element(t253393, 2.0); if (t253395.undef()) t253395 = TX(2455); Value mood_103115 = t253395; Value t253396 = element(t253393, 3.0); if (t253396.undef()) t253396 = Value(0.2); Value wild3_103116 = t253396; Value when2_103117 = element(t253393, 4.0);
(void)({ const Value t253406 = ({ const Value t253400 = V5_103111; const Value t253401 = ({ const Value t253402 = name_103112; ({ const Value t253403[] = {Value(0.0), ({ const Value t253404 = name_103112; ({ const Value t253405[] = {TX(2873)}; invoke(t253404, NM(582), SITE(163426), t253405, uint32_t(1)); }); })}; invoke(t253402, NM(232), SITE(163427), t253403, uint32_t(2)); }); }); Value t253399 = element(t253400, t253401); if (!truthy(t253399)) { t253399 = Value(array()); put(t253400, t253401, t253399); } t253399; }); ({ const Value t253407[] = {made(SHAPE(2427), {add(add(id_103106, TX(129)), name_103112), name_103112, text2_103113, Value(Jmax(2.2, (num(lengthOf(text2_103113, SITE(163428))) / 17.0))), Value(true), rank_103114, mood_103115, wild3_103116, when2_103117})}; invoke(t253406, NM(2), SITE(163429), t253407, uint32_t(1)); }); });
}
(void)({ const Value t253408 = made(SHAPE(2428), {id_103106, Value(!!truthy(get(d_103109, NM(125), SITE(163430)))), get(d_103109, NM(1395), SITE(163431)), V5_103111}); set(self, NM(794), t253408, SITE(163432)); t253408; });
}
}
(void)({ const bool t253410 = !!truthy(({ const Value t253409 = get(self, NM(794), SITE(163433)); truthy(t253409) ? t253409 : was_103108; })); set(self, NM(725), Value(t253410), SITE(163434)); t253410; });
if (truthy(get(self, NM(2406), SITE(163435)))) {
{
if (truthy(({ const Value t253417 = ({ Value t253412; t253412 = ({ const Value t253413 = get(self, NM(794), SITE(163436)); if (t253413.none()) goto L253411; get(t253413, NM(125), SITE(163437)); }); L253411: t253412; }); truthy(t253417) ? t253417 : ({ Value t253415; t253415 = ({ const Value t253416 = was_103108; if (t253416.none()) goto L253414; get(t253416, NM(125), SITE(163438)); }); L253414: t253415; }); }))) {
{
(void)({ const Value t253418 = self; invoke(t253418, NM(2446), SITE(163439), nullptr, uint32_t(0)); });
(void)({ const Value t253419 = self; invoke(t253419, NM(738), SITE(163440), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(794), SITE(163441)))) {
(void)({ Value t253421; t253421 = ({ const Value t253422 = self; const Value t253423 = get(t253422, NM(169), SITE(163442)); if (t253423.none()) goto L253420; call(t253423, t253422, nullptr, uint32_t(0)); }); L253420: t253421; });
}
}
}
}
co_return undefined;
}
Value w18013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drums 153724
Value w18162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103661 = c[0]; 
const Value t255027 = get(self, NM(188), SITE(164726)); needObject(t255027); Value k_103662 = get(t255027, NM(164), SITE(164727)); Value X_103663 = get(t255027, NM(114), SITE(164728)); Value g_103664 = get(get(self, NM(188), SITE(164729)), NM(8), SITE(164730)); double R5_103665 = (G.DRUM_4907 * num(k_103662)); Value blur3_103666 = ({ const Value t255028[] = {Value(((num(({ const Value t255029 = get(self, NM(1045), SITE(164731)); truthy(t255029) ? t255029 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_4905, undefined, t255028, uint32_t(1)); }); double a0_103667 = ({ double t255031 = (-num(({ const Value t255030 = get(self, NM(111), SITE(164732)); truthy(t255030) ? t255030 : Value(0.0); }))); (t255031 / G.DRUM_4907); });
for (Walk t255032(get(self, NM(1112), SITE(164733))); t255032.next();) { Value a2_103668 = t255032.now();
{
Value c2_103669 = ({ const Value t255033[] = {get(a2_103668, NM(7), SITE(164734))}; call(X_103663, undefined, t255033, uint32_t(1)); }); Value y_103670 = add(add(g_103664, Value(R5_103665)), Value(0.6));
(void)({ const Value t255034 = x_103661; invoke(t255034, NM(35), SITE(164735), nullptr, uint32_t(0)); });
(void)({ const Value t255035 = x_103661; invoke(t255035, NM(180), SITE(164736), nullptr, uint32_t(0)); });
(void)({ const Value t255036 = x_103661; ({ const Value t255037[] = {c2_103669, y_103670, Value(R5_103665), Value(0.0), Value(G.TAU65_4906)}; invoke(t255036, NM(196), SITE(164737), t255037, uint32_t(5)); }); });
Value G17_103671 = ({ const Value t255038 = x_103661; ({ const Value t255039[] = {Value((num(c2_103669) - R5_103665)), Value((num(y_103670) - R5_103665)), add(c2_103669, Value(R5_103665)), add(y_103670, Value(R5_103665))}; invoke(t255038, NM(295), SITE(164738), t255039, uint32_t(4)); }); });
(void)({ const Value t255040 = G17_103671; ({ const Value t255041[] = {Value(0.0), TX(7211)}; invoke(t255040, NM(45), SITE(164739), t255041, uint32_t(2)); }); });
(void)({ const Value t255042 = G17_103671; ({ const Value t255043[] = {Value(0.5), TX(4081)}; invoke(t255042, NM(45), SITE(164740), t255043, uint32_t(2)); }); });
(void)({ const Value t255044 = G17_103671; ({ const Value t255045[] = {Value(1.0), TX(3960)}; invoke(t255044, NM(45), SITE(164741), t255045, uint32_t(2)); }); });
(void)({ const Value t255046 = G17_103671; set(x_103661, NM(27), t255046, SITE(164742)); t255046; });
(void)({ const Value t255047 = x_103661; invoke(t255047, NM(182), SITE(164743), nullptr, uint32_t(0)); });
(void)({ const Value t255048 = G.INK8_4908; set(x_103661, NM(179), t255048, SITE(164744)); t255048; });
(void)({ const double t255049 = 1.0; set(x_103661, NM(183), Value(t255049), SITE(164745)); t255049; });
(void)({ const Value t255050 = x_103661; invoke(t255050, NM(184), SITE(164746), nullptr, uint32_t(0)); });
(void)({ const Value t255051 = x_103661; invoke(t255051, NM(180), SITE(164747), nullptr, uint32_t(0)); });
(void)({ const Value t255052 = x_103661; ({ const Value t255053[] = {c2_103669, y_103670, Value((R5_103665 * 0.86)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255052, NM(196), SITE(164748), t255053, uint32_t(5)); }); });
(void)({ const Value t255054 = TX(23); set(x_103661, NM(27), t255054, SITE(164749)); t255054; });
(void)({ const Value t255055 = x_103661; invoke(t255055, NM(182), SITE(164750), nullptr, uint32_t(0)); });
(void)({ const Value t255056 = glue({TX(14298), Value((0.75 * (1.0 - num(blur3_103666)))), TX(22)}); set(x_103661, NM(27), t255056, SITE(164751)); t255056; });
{ double n3_103672 = 0.0;
for (; (n3_103672 < 5.0); (n3_103672 = (n3_103672 + 1.0))) {
{
double u_103673 = (a0_103667 + (({ double t255058 = n3_103672; (t255058 * G.TAU65_4906); }) / 5.0));
(void)({ const Value t255059 = x_103661; invoke(t255059, NM(180), SITE(164752), nullptr, uint32_t(0)); });
(void)({ const Value t255060 = x_103661; ({ const Value t255061[] = {c2_103669, y_103670, Value((R5_103665 * 0.84)), Value(u_103673), Value((u_103673 + 0.42))}; invoke(t255060, NM(196), SITE(164753), t255061, uint32_t(5)); }); });
(void)({ const Value t255062 = x_103661; ({ const Value t255063[] = {c2_103669, y_103670, Value((R5_103665 * 0.5)), Value((u_103673 + 0.36)), Value((u_103673 + 0.06)), Value(true)}; invoke(t255062, NM(196), SITE(164754), t255063, uint32_t(6)); }); });
(void)({ const Value t255064 = x_103661; invoke(t255064, NM(185), SITE(164755), nullptr, uint32_t(0)); });
(void)({ const Value t255065 = x_103661; invoke(t255065, NM(182), SITE(164756), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_103666)) {
{
(void)({ const Value t255066 = x_103661; invoke(t255066, NM(180), SITE(164757), nullptr, uint32_t(0)); });
(void)({ const Value t255067 = x_103661; ({ const Value t255068[] = {c2_103669, y_103670, Value((R5_103665 * 0.84)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255067, NM(196), SITE(164758), t255068, uint32_t(5)); }); });
(void)({ const Value t255069 = glue({TX(14298), Value((0.3 * num(blur3_103666))), TX(22)}); set(x_103661, NM(27), t255069, SITE(164759)); t255069; });
(void)({ const Value t255070 = x_103661; invoke(t255070, NM(182), SITE(164760), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255071 = glue({TX(14299), Value((1.0 - (0.8 * num(blur3_103666)))), TX(22)}); set(x_103661, NM(179), t255071, SITE(164761)); t255071; });
(void)({ const double t255072 = Jmax(1.4, (0.035 * num(k_103662))); set(x_103661, NM(183), Value(t255072), SITE(164762)); t255072; });
(void)({ const Value t255073 = x_103661; invoke(t255073, NM(180), SITE(164763), nullptr, uint32_t(0)); });
(void)({ const Value t255074 = x_103661; ({ const Value t255075[] = {c2_103669, y_103670, Value((R5_103665 * 0.93)), Value((a0_103667 - 0.13)), Value((a0_103667 + 0.13))}; invoke(t255074, NM(196), SITE(164764), t255075, uint32_t(5)); }); });
(void)({ const Value t255076 = x_103661; invoke(t255076, NM(184), SITE(164765), nullptr, uint32_t(0)); });
(void)({ const Value t255077 = x_103661; invoke(t255077, NM(180), SITE(164766), nullptr, uint32_t(0)); });
(void)({ const Value t255078 = x_103661; ({ const Value t255079[] = {c2_103669, y_103670, Value((R5_103665 * 0.5)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255078, NM(196), SITE(164767), t255079, uint32_t(5)); }); });
(void)({ const Value t255080 = TX(2702); set(x_103661, NM(27), t255080, SITE(164768)); t255080; });
(void)({ const Value t255081 = x_103661; invoke(t255081, NM(182), SITE(164769), nullptr, uint32_t(0)); });
if (less(get(self, NM(240), SITE(164770)), Value(0.04), 1)) {
{
(void)({ const Value t255082 = glue({TX(94), Value(double(i32((200.0 + (55.0 * num(get(self, NM(240), SITE(164771)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(240), SITE(164772)))))) | i32(0.0))), TX(14300), Value((0.85 * num(get(self, NM(240), SITE(164773))))), TX(22)}); set(x_103661, NM(27), t255082, SITE(164774)); t255082; });
(void)({ const Value t255083 = x_103661; invoke(t255083, NM(180), SITE(164775), nullptr, uint32_t(0)); });
(void)({ const Value t255084 = x_103661; ({ const Value t255085[] = {c2_103669, y_103670, Value((R5_103665 * 0.46)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255084, NM(196), SITE(164776), t255085, uint32_t(5)); }); });
(void)({ const Value t255086 = x_103661; invoke(t255086, NM(182), SITE(164777), nullptr, uint32_t(0)); });
}
}
{ double n3_103674 = 0.0;
for (; (n3_103674 < 8.0); (n3_103674 = (n3_103674 + 1.0))) {
{
double u_103675 = (({ double t255088 = n3_103674; (t255088 * G.TAU65_4906); }) / 8.0);
(void)({ const Value t255089 = TX(14301); set(x_103661, NM(27), t255089, SITE(164778)); t255089; });
(void)({ const Value t255090 = x_103661; invoke(t255090, NM(180), SITE(164779), nullptr, uint32_t(0)); });
(void)({ const Value t255091 = x_103661; ({ const Value t255092[] = {add(c2_103669, Value(((std::cos(u_103675) * R5_103665) * 0.34))), add(y_103670, Value(((std::sin(u_103675) * R5_103665) * 0.34))), Value((R5_103665 * 0.09)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255091, NM(196), SITE(164780), t255092, uint32_t(5)); }); });
(void)({ const Value t255093 = x_103661; invoke(t255093, NM(182), SITE(164781), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t255094 = x_103661; invoke(t255094, NM(180), SITE(164782), nullptr, uint32_t(0)); });
(void)({ const Value t255095 = x_103661; ({ const Value t255096[] = {c2_103669, y_103670, Value((R5_103665 * 0.13)), Value(0.0), Value(G.TAU65_4906)}; invoke(t255095, NM(196), SITE(164783), t255096, uint32_t(5)); }); });
(void)({ const Value t255097 = TX(2700); set(x_103661, NM(27), t255097, SITE(164784)); t255097; });
(void)({ const Value t255098 = x_103661; invoke(t255098, NM(182), SITE(164785), nullptr, uint32_t(0)); });
(void)({ const Value t255099 = G.INK8_4908; set(x_103661, NM(179), t255099, SITE(164786)); t255099; });
(void)({ const double t255100 = 0.8; set(x_103661, NM(183), Value(t255100), SITE(164787)); t255100; });
(void)({ const Value t255101 = x_103661; invoke(t255101, NM(184), SITE(164788), nullptr, uint32_t(0)); });
(void)({ const Value t255102 = x_103661; invoke(t255102, NM(40), SITE(164789), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lane3 154717
double f18259(Value d_104227) { 
return (less(d_104227, Value(2.0), 0) ? 0.0 : (less(d_104227, Value(5.0), 0) ? 1.0 : (less(d_104227, Value(10.0), 0) ? 2.0 : (less(d_104227, Value(17.0), 0) ? 3.0 : (less(d_104227, Value(30.0), 0) ? 4.0 : (less(d_104227, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// poly2 154998
Value f18297(Value l_104467, Value q2_104468, Value ink2_104438, Value c2_104425, Value L3_104429, Value K_104424, Value finish2_104422, double m3_104442, double foot8_104441, Value box10_104426, Value s2_104428, Value k_104423) { 
(void)({ const Value t257101 = f18291(q2_104468, L3_104429, K_104424); set(c2_104425, NM(27), t257101, SITE(166483)); t257101; });
(void)({ const Value t257102 = c2_104425; invoke(t257102, NM(180), SITE(166484), nullptr, uint32_t(0)); });
(void)({ const Value t257103 = l_104467; ({ const Value t257104[] = {Value(function(w18298, "", 2, {c2_104425, finish2_104422, Value(m3_104442), Value(foot8_104441), box10_104426, K_104424, s2_104428, k_104423}, 2))}; invoke(t257103, NM(21), SITE(166485), t257104, uint32_t(1)); }); });
(void)({ const Value t257105 = c2_104425; invoke(t257105, NM(182), SITE(166486), nullptr, uint32_t(0)); });
return undefined;
}
// tell 157478
Value w18545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105523 = c[0]; 
if (equal(get(self, NM(2409), SITE(170257)), k_105523)) {
return undefined;
}
(void)({ const Value t260515 = k_105523; set(self, NM(2409), t260515, SITE(170258)); t260515; });
(void)({ Value t260517 = get(self, NM(1108), SITE(170259)); ({ const Value t260516 = element(G.SAY5_4999, k_105523); set(t260517, NM(84), t260516, SITE(170260)); t260516; }); });
(void)({ const Value t260518 = get(get(self, NM(1108), SITE(170261)), NM(18), SITE(170262)); ({ const Value t260519[] = {TX(2858), Value((equal(k_105523, TX(47)) || equal(k_105523, TX(2815))))}; invoke(t260518, NM(19), SITE(170263), t260519, uint32_t(2)); }); });
return undefined;
}
// can 158119
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3636), SITE(170916)))) {
return ({ const Value t261257 = ({ Value t261255; t261255 = ({ const Value t261256 = get(global(NM(693), SITE(170917)), NM(3989), SITE(170918)); if (t261256.none()) goto L261254; get(t261256, NM(3988), SITE(170919)); }); L261254: t261255; }); !t261257.none() ? t261257 : null; });
}
Value p_105795 = ({ const Value t261258 = get(self, NM(894), SITE(170920)); invoke(t261258, NM(381), SITE(170921), nullptr, uint32_t(0)); });
return (truthy(p_105795) ? Value(!!truthy(({ Value t261260; t261260 = ({ const Value t261261 = get(p_105795, NM(3984), SITE(170922)); if (t261261.none()) goto L261259; get(t261261, NM(3985), SITE(170923)); }); L261259: t261260; }))) : null);
}
// act 158871
Value w18636(const Call& c) { (void)c;     Value x_105861 = c[0]; Value k_105862 = c[1]; 
(void)({ Value t261416 = get(x_105861, NM(202), SITE(171060)); ({ const double t261415 = (equal(k_105862, TX(14591)) ? 1.0 : 0.0); set(t261416, NM(765), Value(t261415), SITE(171061)); t261415; }); });
return undefined;
}
// lines 159007
Value w18676(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14747)}), listed({TX(3237), TX(14748), TX(14702)}), listed({TX(3237), TX(14749), TX(14702)}), listed({TX(2), TX(14750)})});
}
// tease 159081
Value w18698(const Call& c) { (void)c;      
return TX(14840);
}
// log 159188
Value w18730(const Call& c) { (void)c;     Value x_105949 = c[0]; Value k_105950 = c[1]; 
return (equal(k_105950, TX(3037)) ? TX(15008) : glue({TX(15009), element(made(SHAPE(2527), {TX(15010), TX(15011), TX(15012)}), k_105950)}));
}
// log 159234
Value w18746(const Call& c) { (void)c;      
return TX(15051);
}
// only 159264
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value x_105969 = c[0]; 
return ({ const Value t261477 = ({ const Value t261474[] = {x_105969}; call(G.know_5037, undefined, t261474, uint32_t(1)); }); !truthy(t261477) ? t261477 : Value(!truthy(({ const Value t261475 = listed({TX(2528), TX(2526), TX(3237)}); ({ const Value t261476[] = {get(get(x_105969, NM(248), SITE(171161)), NM(3993), SITE(171162))}; invoke(t261475, NM(306), SITE(171163), t261476, uint32_t(1)); }); }))); });
}
// r3 159968
Value w18913(const Call& c) { (void)c;     Value x_106131 = c[0]; 
return Value((Jround((num(x_106131) * 1000.0)) / 1000.0));
}
// function 160924
Value w19151(const Call& c) { (void)c;     Value x_106493 = c[0]; 
return Value(!truthy(get(x_106493, NM(1956), SITE(171874))));
}
// premiumOf 161908
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106845 = c[0]; Value car3_106846 = c[1]; 
return ({ const Value t263564[] = {Value(Jmax(35.0, ({ double t263565 = (f5342(car3_106846) * 0.006); (t263565 * Jpow(1.45, num(get(s2_106845, NM(2106), SITE(172878))))); })))}; call(G.round52_5060, undefined, t263564, uint32_t(1)); });
}
// kms 162967
Value w19344(const Call& c) { (void)c;     Value v_106949 = c[0]; 
return glue({({ const Value t263772 = Value((less(v_106949, Value(20.0), 0) ? (Jround((num(v_106949) * 10.0)) / 10.0) : Jround(num(v_106949)))); ({ const Value t263773[] = {TX(1921)}; invoke(t263772, NM(1493), SITE(173087), t263773, uint32_t(1)); }); }), TX(1916)});
}
// function 163000
Value w19360(const Call& c) { (void)c;   const Value day17_106981 = c.fn->held_()[0];  Value x_106985 = c[0]; 
return Value(equal(get(get(x_106985, NM(726), SITE(173259)), NM(293), SITE(173260)), day17_106981));
}
// function 163181
Value w19485(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value v_107223 = c[0]; 
return ({ const Value t265123[] = {(less(v_107223, get(get(s2_107216, NM(2038), SITE(174474)), NM(12), SITE(174475)), 3) ? TX(16349) : glue({TX(16350), ({ const Value t265124[] = {v_107223}; call(G.money_5059, undefined, t265124, uint32_t(1)); })})), listed({TX(16351), v_107223}), made(SHAPE(2614), {v_107223, (less(v_107223, get(get(s2_107216, NM(2038), SITE(174476)), NM(12), SITE(174477)), 3) ? TX(16352) : TX(16353))})}; call(G.ch_5316, undefined, t265123, uint32_t(3)); });
}
// function 163181
Value w19486(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value v_107224 = c[0]; 
return ({ const Value t265125[] = {glue({TX(16354), ({ const Value t265126[] = {v_107224}; call(G.money_5059, undefined, t265126, uint32_t(1)); })}), listed({TX(3085), v_107224}), made(SHAPE(2573), {v_107224, glue({TX(16355), ({ const Value t265127[] = {Value((num(v_107224) * 1.12))}; call(G.money_5059, undefined, t265127, uint32_t(1)); }), TX(2873)}), (({ Value t265129 = get(get(s2_107216, NM(2006), SITE(174478)), NM(4020), SITE(174479)); less(t265129, ({ const Value t265128[] = {s2_107216}; call(G.stamp2_5173, undefined, t265128, uint32_t(1)); }), 1); }) ? TX(15740) : TX(2))})}; call(G.ch_5316, undefined, t265125, uint32_t(3)); });
}
// function 164396
Value w19640(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107603 = c.fn->held_()[0]; const Value i_107602 = c.fn->held_()[1]; const Value w_107601 = c.fn->held_()[2]; const Value paper2_107565 = c.fn->held_()[3];  Value p2_107604 = c[0]; 
(void)({ const Value t266173 = get(p2_107604, NM(7), SITE(175702)); invoke(t266173, NM(180), SITE(175703), nullptr, uint32_t(0)); });
{ double q2_107605 = 0.0;
for (; (q2_107605 <= 22.0); (q2_107605 = (q2_107605 + 1.0))) {
{
double e_107606 = ({ double t266175 = (q2_107605 / 22.0); (t266175 * num(G.TAU69_5360)); }); double m3_107607 = (num(r_107603) * ({ double t266176 = (1.0 + (0.022 * std::sin(num(add(Value((q2_107605 * 5.1)), i_107602))))); (t266176 + (truthy(double(i32(q2_107605) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t266177 = get(p2_107604, NM(7), SITE(175704)); ({ const Value t266178[] = {Value((std::cos(e_107606) * m3_107607)), Value(Jmax(((-num(get(w_107601, NM(158), SITE(175705)))) + 0.004), (std::sin(e_107606) * m3_107607)))}; invoke(t266177, NM(186), SITE(175706), t266178, uint32_t(2)); }); });
}
} }
(void)({ const Value t266179 = get(p2_107604, NM(7), SITE(175707)); invoke(t266179, NM(185), SITE(175708), nullptr, uint32_t(0)); });
(void)({ Value t266183 = get(p2_107604, NM(7), SITE(175710)); ({ const Value t266182 = ({ const Value t266180 = p2_107604; ({ Arr* t266181 = array(5); t266181->push(Value((-num(r_107603)))); t266181->push(r_107603); t266181->push(r_107603); t266181->push(Value((-num(r_107603)))); spread(t266181, (truthy(paper2_107565) ? listed({listed({Value(0.0), TX(16443)}), listed({Value(0.35), TX(535)}), listed({Value(1.0), TX(5876)})}) : listed({listed({Value(0.0), TX(5820)}), listed({Value(0.6), TX(4544)}), listed({Value(1.0), TX(501)})}))); const Value t266181r = invoke(t266180, NM(266), SITE(175709), t266181->a, uint32_t(t266181->n)); keep(t266181); t266181r; }); }); set(t266183, NM(27), t266182, SITE(175711)); t266182; }); });
(void)({ const Value t266184 = get(p2_107604, NM(7), SITE(175712)); invoke(t266184, NM(182), SITE(175713), nullptr, uint32_t(0)); });
(void)({ const Value t266185 = p2_107604; ({ const Value t266186[] = {Value(1.0), Value(0.008)}; invoke(t266185, NM(269), SITE(175714), t266186, uint32_t(2)); }); });
{ double q2_107608 = 0.0;
for (; (q2_107608 < 7.0); (q2_107608 = (q2_107608 + 1.0))) {
{
Value e_107609 = add(Value((q2_107608 * 0.9)), i_107602);
(void)({ const Value t266188 = p2_107604; ({ const Value t266189[] = {listed({listed({Value(((std::cos(num(e_107609)) * num(r_107603)) * 0.25)), Value(((std::sin(num(e_107609)) * num(r_107603)) * 0.25))}), listed({Value(((std::cos(num(add(e_107609, Value(0.25)))) * num(r_107603)) * 0.82)), Value(((std::sin(num(add(e_107609, Value(0.25)))) * num(r_107603)) * 0.82))})}), (truthy(paper2_107565) ? TX(16444) : TX(16445)), Value(0.009)}; invoke(t266188, NM(204), SITE(175715), t266189, uint32_t(3)); }); });
}
} }
return undefined;
}
// S16 164838
Value w19729(const Call& c) { Globals& G = *now_; (void)c;     Value t_107750 = c[0]; Value a2_107751 = c[1]; Value b_107752 = c[2]; 
return ({ const Value t266502[] = {Value(({ double t266503 = (num(t_107750) - num(a2_107751)); (t266503 / (num(b_107752) - num(a2_107751))); }))}; call(G.ease14_5389, undefined, t266502, uint32_t(1)); });
}
// on3 164839
Value w19730(const Call& c) { (void)c;     Value t_107753 = c[0]; Value a2_107754 = c[1]; Value b_107755 = c[2]; 
return Value((less(t_107753, a2_107754, 3) && less(t_107753, b_107755, 0)));
}
// reach6 164841
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107756 = c[0]; Value X_107757 = c[1]; Value Y_107758 = c[2]; Value both_107759 = c[3]; 
Value d_107760 = ({ const Value t266504 = get(m3_107756, NM(145), SITE(176032)); truthy(t266504) ? t266504 : Value(1.0); }); Value q2_107761 = listed({Value((num(Y_107758) - G.LIE_5392)), ({ const Value t266505[] = {Value(((num(d_107760) * (num(get(m3_107756, NM(7), SITE(176033))) - num(X_107757))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp36_5388, undefined, t266505, uint32_t(3)); })});
double n3_107762 = num(({ const Value t266506 = global(NM(14), SITE(176034)); ({ Arr* t266507 = array(1); spread(t266507, q2_107761); const Value t266507r = invoke(t266506, NM(1789), SITE(176035), t266507->a, uint32_t(t266507->n)); keep(t266507); t266507r; }); })); double f3_107763 = ((n3_107762 > 0.53) ? (0.53 / n3_107762) : 1.0);
(void)({ const Value t266509 = ({ Obj* t266508 = object(3); copyInto(t266508, get(m3_107756, NM(794), SITE(176036))); t266508->put(NM(121), listed({Value((num(element(q2_107761, 0.0)) * f3_107763)), Value((num(element(q2_107761, 1.0)) * f3_107763))})); copyInto(t266508, (truthy(both_107759) ? made(SHAPE(890), {listed({Value((num(element(q2_107761, 0.0)) * f3_107763)), Value(((num(element(q2_107761, 1.0)) * f3_107763) - 0.16))})}) : Value(0.0))); Value{t266508}; }); set(m3_107756, NM(794), t266509, SITE(176037)); t266509; });
return m3_107756;
}
// soles 164882
Value w19738(const Call& c) { (void)c;     Value x_107776 = c[0]; Value t_107777 = c[1]; Value t266520 = c[2]; if (t266520.undef()) t266520 = Value(0.0); Value pull2_107778 = t266520; 
return Value(function(w19739, "", 1, {x_107776, pull2_107778}, 2));
}
// function 165167
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107844 = c.fn->held_()[0]; const Value f3_107846 = c.fn->held_()[1]; const Value d_107847 = c.fn->held_()[2]; const Value s2_107845 = c.fn->held_()[3]; const double ear_107849 = num(c.fn->held_()[4]);  Value p2_107853 = c[0]; 
return ({ const Value t266787[] = {p2_107853, t_107844, f3_107846, d_107847, get(s2_107845, NM(664), SITE(176176)), Value(ear_107849)}; call(G.face4_5433, undefined, t266787, uint32_t(6)); });
}
// function 165658
Value w19815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107993 = c[0]; 
if (truthy(({ const Value t267153 = get(c2_107993, NM(362), SITE(176450)); truthy(t267153) ? t267153 : Value(!truthy(get(get(c2_107993, NM(794), SITE(176451)), NM(802), SITE(176452)))); }))) {
return undefined;
}
double a2_107994 = (std::sin((num(get(c2_107993, NM(153), SITE(176453))) * 0.8)) * 0.012);
(void)({ const Value t267154[] = {get(c2_107993, NM(254), SITE(176454)), c2_107993, Value((num(element(get(get(c2_107993, NM(794), SITE(176455)), NM(1021), SITE(176456)), 0.0)) - 0.02)), Value(2.62), Value(a2_107994), get(c2_107993, NM(153), SITE(176457))}; call(G.block5_5447, undefined, t267154, uint32_t(6)); });
return undefined;
}
// plan 166041
Value w19915(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7454;
}
// PLACES 166057
Value w19926(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5481;
}
// function 166598
Value w19984(const Call& c) { (void)c;     Value t_108324 = c[0]; 
return get(t_108324, NM(65), SITE(177115));
}
// function 166817
Value w20012(const Call& c) { (void)c;     Value p2_108399 = c[0]; 
for (Walk t268272(listed({Value((-0.2)), Value(0.22)})); t268272.next();) { Value a2_108400 = t268272.now();
(void)({ const Value t268273 = p2_108399; ({ const Value t268274[] = {a2_108400, Value(0.08), Value(0.08), TX(535)}; invoke(t268273, NM(143), SITE(177281), t268274, uint32_t(4)); }); });
}
(void)({ const Value t268275 = p2_108399; ({ const Value t268276[] = {TX(16708), TX(3979)}; invoke(t268275, NM(248), SITE(177282), t268276, uint32_t(2)); }); });
(void)({ const Value t268277 = p2_108399; ({ const Value t268278[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4051)}; invoke(t268277, NM(158), SITE(177283), t268278, uint32_t(5)); }); });
(void)({ const Value t268279 = p2_108399; ({ const Value t268280[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(535)}; invoke(t268279, NM(158), SITE(177284), t268280, uint32_t(5)); }); });
{ double n3_108401 = 0.0;
for (; (n3_108401 < 4.0); (n3_108401 = (n3_108401 + 1.0))) {
(void)({ const Value t268282 = p2_108399; ({ const Value t268283[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_108401 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_108401 * 0.03)))})}), TX(16693), Value(0.008)}; invoke(t268282, NM(204), SITE(177285), t268283, uint32_t(3)); }); });
} }
(void)({ const Value t268284 = p2_108399; ({ const Value t268285[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1783), Value(0.022)}; invoke(t268284, NM(285), SITE(177286), t268285, uint32_t(3)); }); });
(void)({ const Value t268286 = p2_108399; ({ const Value t268287[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(535)}; invoke(t268286, NM(143), SITE(177287), t268287, uint32_t(4)); }); });
return undefined;
}
// function 167202
Value w20030(const Call& c) { (void)c;   const double o_108447 = num(c.fn->held_()[0]);  Value p2_108451 = c[0]; 
(void)({ const Value t268399 = p2_108451; ({ const Value t268400[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16722), Value(0.012)}; invoke(t268399, NM(204), SITE(177360), t268400, uint32_t(3)); }); });
(void)({ const Value t268401 = p2_108451; ({ const Value t268402[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4207)}; invoke(t268401, NM(158), SITE(177361), t268402, uint32_t(5)); }); });
(void)({ const Value t268403 = p2_108451; ({ const Value t268404[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_108447 > 0.3) ? TX(16561) : TX(16416))}; invoke(t268403, NM(143), SITE(177362), t268404, uint32_t(4)); }); });
(void)({ const Value t268405 = p2_108451; ({ const Value t268406[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16723), Value(0.005)}; invoke(t268405, NM(204), SITE(177363), t268406, uint32_t(3)); }); });
(void)({ const Value t268407 = p2_108451; ({ const Value t268408[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3966)}; invoke(t268407, NM(143), SITE(177364), t268408, uint32_t(4)); }); });
if ((o_108447 > 0.3)) {
{
(void)({ const Value t268409 = p2_108451; ({ const Value t268410[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_108447))}; invoke(t268409, NM(240), SITE(177365), t268410, uint32_t(5)); }); });
(void)({ const Value t268411 = p2_108451; ({ const Value t268412[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_108447)), Value(1.6)}; invoke(t268411, NM(240), SITE(177366), t268412, uint32_t(6)); }); });
}
}
return undefined;
}
// function 167490
Value w20089(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_108588 = c.fn->held_()[0]; const Value u_108593 = c.fn->held_()[1]; const double v_108594 = num(c.fn->held_()[2]);  Value p_108595 = c[0]; 
return ({ const Value t268806 = p_108595; ({ const Value t268807[] = {({ const Value t268808[] = {add(get(P15_108588, NM(204), SITE(177696)), Value(0.5)), add(get(P15_108588, NM(160), SITE(177697)), Value(0.2)), Value((1.0 - ({ double t268809 = (1.0 - num(u_108593)); (t268809 * (1.0 - num(u_108593))); })))}; call(G.mix24_5491, undefined, t268808, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_108594 * 9.0))) * 0.16) * std::exp(((-v_108594) * 2.4))))), Value(function(w20090, "", 1, {}, 2)), Value(((-v_108594) * 9.0))}; invoke(t268806, NM(458), SITE(177698), t268807, uint32_t(4)); }); });
}
// function 167503
Value w20094(const Call& c) { (void)c;     Value q2_108605 = c[0]; 
return Value(less(({ Value t268842 = ({ const Value t268836 = ({ Value t268834; t268834 = ({ const Value t268835 = get(q2_108605, NM(476), SITE(177719)); if (t268835.none()) goto L268833; get(t268835, NM(2115), SITE(177720)); }); L268833: t268834; }); truthy(t268836) ? t268836 : Value(0.0); }); add(t268842, ({ const Value t268841 = ({ Value t268838; t268838 = ({ const Value t268840 = ({ const Value t268839 = get(q2_108605, NM(476), SITE(177721)); if (t268839.none()) goto L268837; get(t268839, NM(1399), SITE(177722)); }); if (t268840.none()) goto L268837; lengthOf(t268840, SITE(177723)); }); L268837: t268838; }); truthy(t268841) ? t268841 : Value(0.0); })); }), Value(0.0), 1));
}
// hazy 168063
Value w20182(const Call& c) { Globals& G = *now_; (void)c;     Value x_108851 = c[0]; Value V5_108852 = c[1]; Value G17_108853 = c[2]; Value i_108854 = c[3]; Value t_108855 = c[4]; Value n3_108856 = c[5]; Value t269600 = c[6]; if (t269600.undef()) t269600 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_108857 = t269600; Value t269601 = c[7]; if (t269601.undef()) t269601 = Value(0.4); Value a2_108858 = t269601; 
Value E2_108859 = ({ Value t269603; t269603 = ({ const Value t269604 = get(element(G.ART_971, i_108854), NM(603), SITE(178159)); if (t269604.none()) goto L269602; element(t269604, 0.0); }); L269602: t269603; }); Value k_108860 = get(V5_108852, NM(164), SITE(178160)); Value X_108861 = (truthy(E2_108859) ? get(E2_108859, NM(7), SITE(178161)) : get(G17_108853, NM(665), SITE(178162))); Value Y_108862 = (truthy(E2_108859) ? get(E2_108859, NM(8), SITE(178163)) : Value(0.3));
{ double q2_108863 = 0.0;
for (; less(Value(q2_108863), n3_108856, 0); (q2_108863 = (q2_108863 + 1.0))) {
{
Value f3_108864 = f61(t_108855, 0.5, q2_108863, n3_108856, undefined);
(void)({ double t269610 = ({ Value t269608 = ({ const Value t269606 = V5_108852; ({ const Value t269607[] = {X_108861}; invoke(t269606, NM(114), SITE(178164), t269607, uint32_t(1)); }); }); (num(t269608) - ((0.12 + (num(f3_108864) * 1.1)) * num(k_108860))); }); double t269611 = ({ Value t269609 = get(V5_108852, NM(8), SITE(178165)); (num(t269609) - (num(add(Y_108862, Value((num(f3_108864) * 0.5)))) * num(k_108860))); }); double t269612 = ((0.06 + (num(f3_108864) * 0.32)) * num(k_108860)); double t269613 = (num(a2_108858) * (1.0 - num(f3_108864))); f69(x_108851, Value(t269610), Value(t269611), t269612, col_108857, Value(t269613), Value(q2_108863)); });
}
} }
return undefined;
}
// function 168074
Value w20191(const Call& c) { (void)c;   const double top3_108869 = num(c.fn->held_()[0]);  Value q2_108879 = c[0]; 
return Value(less(element(q2_108879, 1.0), Value((top3_108869 - 0.06)), 1));
}
// brought 168101
Value w20204(const Call& c) { (void)c;     Value d_108909 = c[0]; 
return made(SHAPE(2692), {TX(15198), listed({({ Obj* t269709 = object(6); copyInto(t269709, d_108909); t269709->put(NM(446), TX(2273)); t269709->put(NM(1071), TX(3406)); t269709->put(NM(133), Value(3.4)); t269709->put(NM(520), Value(0.0)); t269709->put(NM(1037), Value(function(w20205, "play", 1, {d_108909}, 2))); Value{t269709}; }), ({ Obj* t269710 = object(6); copyInto(t269710, d_108909); t269710->put(NM(446), TX(2273)); t269710->put(NM(1071), TX(3406)); t269710->put(NM(133), Value(7.6)); t269710->put(NM(520), Value(0.0)); t269710->put(NM(1037), Value(function(w20206, "play", 1, {d_108909}, 2))); Value{t269710}; })})});
}
// play 168102
Value w20209(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108912 = c.fn->held_()[0];  Value c2_108914 = c[0]; 
return ({ const Value t269721 = (equal(get(d_108912, NM(164), SITE(178231)), TX(2655)) ? G.smells_7474 : (equal(get(d_108912, NM(164), SITE(178230)), TX(4461)) ? G.loses_7476 : G.stops_7471)); ({ const Value t269722[] = {c2_108914, d_108912}; call(t269721, undefined, t269722, uint32_t(2)); }); });
}
// play 168104
Value w20215(const Call& c) { (void)c;   const Value d_108919 = c.fn->held_()[0];  Value c2_108920 = c[0]; 
return f6079(c2_108920, d_108919);
}
// function 168295
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108961 = c[0]; 
(void)({ const Value t269817 = p2_108961; ({ const Value t269818[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16875), G.INK14_5542, Value(0.08)}; invoke(t269817, NM(158), SITE(178288), t269818, uint32_t(7)); }); });
{ double a2_108962 = (-0.76);
for (; (a2_108962 < 0.8); (void)(a2_108962 = (a2_108962 + 0.09))) {
(void)({ const Value t269820 = p2_108961; ({ const Value t269821[] = {listed({listed({Value(a2_108962), Value((-0.38))}), listed({Value(a2_108962), Value(0.32)})}), TX(16876), Value(0.02)}; invoke(t269820, NM(204), SITE(178289), t269821, uint32_t(3)); }); });
} }
(void)({ const Value t269822 = p2_108961; ({ const Value t269823[] = {Value((-0.02)), Value((-0.02)), Value(function(w20234, "", 1, {}, 2)), Value(0.06)}; invoke(t269822, NM(458), SITE(178290), t269823, uint32_t(4)); }); });
(void)({ const Value t269824 = p2_108961; ({ const Value t269825[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4510), G.INK14_5542, Value(0.02)}; invoke(t269824, NM(158), SITE(178291), t269825, uint32_t(7)); }); });
return undefined;
}
// at 169626
Value w20295(const Call& c) { (void)c;   const Value w_109135 = c.fn->held_()[0]; const double way3_109134 = num(c.fn->held_()[1]); const Value t1_109136 = c.fn->held_()[2]; const Value P15_109133 = c.fn->held_()[3]; const Value c2_109132 = c.fn->held_()[4];  Value t_109137 = c[0]; 
Value m3_109138 = ({ const Value t270065 = w_109135; ({ const Value t270066[] = {t_109137}; invoke(t270065, NM(54), SITE(178453), t270066, uint32_t(1)); }); }); bool got_109139 = ((way3_109134 == 0.0) ? less(t_109137, add(t1_109136, Value(4.4)), 1) : ((way3_109134 == 1.0) ? less(t_109137, ({ Value t270068 = add(t1_109136, Value(5.4)); add(t270068, Value((({ Value t270067 = add(get(P15_109133, NM(158), SITE(178454)), Value(0.52)); (num(t270067) - num(get(P15_109133, NM(476), SITE(178455)))); }) / 1.15))); }), 1) : less(t_109137, ({ Value t270070 = add(t1_109136, Value(4.0)); add(t270070, Value((({ double t270069 = (num(get(P15_109133, NM(160), SITE(178456))) - 0.4); (t270069 - num(get(P15_109133, NM(476), SITE(178457)))); }) / 1.15))); }), 1)));
if (got_109139) {
(void)({ const Value t270071 = TX(1457); set(m3_109138, NM(58), t270071, SITE(178458)); t270071; });
}
return made(SHAPE(2661), {m3_109138, ({ Obj* t270072 = object(3); t270072->put(NM(4043), Value(((way3_109134 == 1.0) && less(t_109137, Value(5.0), 1)))); t270072->put(NM(4045), Value((((way3_109134 == 1.0) && less(t_109137, add(t1_109136, Value(5.0)), 1)) && less(t_109137, add(t1_109136, Value(12.0)), 0)))); copyInto(t270072, (((way3_109134 == 1.0) && !got_109139) ? made(SHAPE(882), {TX(841)}) : Value(0.0))); Value{t270072}; }), (((way3_109134 == 2.0) && !got_109139) ? listed({Value(function(w20296, "", 1, {P15_109133, c2_109132}, 2))}) : Value(array()))});
}
// function 169694
Value w20319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109197 = c[0]; 
const Value t270208 = c2_109197; needObject(t270208); Value P15_109198 = get(t270208, NM(794), SITE(178567)); Value G17_109199 = get(t270208, NM(452), SITE(178568)); Value r_109200 = get(get(G17_109199, NM(387), SITE(178569)), NM(158), SITE(178570)); Value a2_109201 = add(get(P15_109198, NM(476), SITE(178571)), Value(0.5)); double v_109202 = 1.5; Value w_109203 = ({ const Value t270209[] = {TX(2956), get(P15_109198, NM(476), SITE(178572))}; construct(G.Way2_5384, t270209, uint32_t(2)); }); double stop2_109204 = ((num(get(P15_109198, NM(327), SITE(178573))) - num(r_109200)) - 0.05);

double hit3_109206 = 0.0;
while (((hit3_109206 < 6.0) && less(f20320(Value(hit3_109206), a2_109201, v_109202), Value(stop2_109204), 0))) {
(void)(hit3_109206 = (hit3_109206 + 0.01));
}
(void)({ const Value t270220 = ({ const Value t270218 = ({ const Value t270216 = ({ const Value t270214 = ({ const Value t270212 = ({ const Value t270210 = w_109203; ({ const Value t270211[] = {Value(1.0)}; invoke(t270210, NM(801), SITE(178574), t270211, uint32_t(1)); }); }); ({ const Value t270213[] = {TX(1259), Value(0.9)}; invoke(t270212, NM(1066), SITE(178575), t270213, uint32_t(2)); }); }); ({ const Value t270215[] = {Value(Jmin((stop2_109204 - 0.5), (num(get(P15_109198, NM(327), SITE(178576))) - 0.9))), Value(1.9), made(SHAPE(240), {Value(1.0)})}; invoke(t270214, NM(1062), SITE(178577), t270215, uint32_t(3)); }); }); ({ const Value t270217[] = {TX(212), Value(1.0)}; invoke(t270216, NM(1066), SITE(178578), t270217, uint32_t(2)); }); }); ({ const Value t270219[] = {get(P15_109198, NM(476), SITE(178579)), Value(1.0)}; invoke(t270218, NM(1062), SITE(178580), t270219, uint32_t(2)); }); }); invoke(t270220, NM(76), SITE(178581), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109203, NM(153), SITE(178582)), listed({listed({Value(0.5), TX(2956), TX(16898)})}), listed({listed({Value(0.0), TX(4444), Value(0.0), Value(0.4), Value(hit3_109206)}), listed({Value(hit3_109206), TX(4484), Value(0.0), Value(1.0)})}), Value(function(w20321, "at", 1, {Value(stop2_109204), P15_109198, w_109203, r_109200, G17_109199, a2_109201, c2_109197, Value(v_109202)}, 0))});
}
// say 170134
Value w20433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109476 = c[0]; Value t270915 = c[1]; if (t270915.undef()) t270915 = Value(object()); const Value t270916 = t270915; needObject(t270916); Value t270917 = get(t270916, NM(446), SITE(179159)); if (t270917.undef()) t270917 = TX(2956); Value room8_109477 = t270917; Value t270918 = get(t270916, NM(790), SITE(179160)); if (t270918.undef()) t270918 = Value(1.0); Value gain2_109478 = t270918; Value t270919 = get(t270916, NM(896), SITE(179161)); if (t270919.undef()) t270919 = Value(0.0); Value pan3_109479 = t270919; Value t270920 = get(t270916, NM(1422), SITE(179162)); if (t270920.undef()) t270920 = Value(0.0); Value behind6_109480 = t270920; Value as_109481 = get(t270916, NM(2244), SITE(179163)); Value t270921 = get(t270916, NM(1001), SITE(179164)); if (t270921.undef()) t270921 = Value(0.0); Value wait_109482 = t270921; 
Value x_109483 = get(self, NM(2070), SITE(179165)); Value k_109484 = ({ const Value t270922 = self; ({ const Value t270923[] = {id_109476, as_109481}; invoke(t270922, NM(4087), SITE(179166), t270923, uint32_t(2)); }); }); Value g_109485 = ({ const Value t270924 = self; invoke(t270924, NM(790), SITE(179167), nullptr, uint32_t(0)); });
(void)({ const Value t270925 = null; set(self, NM(1678), t270925, SITE(179168)); t270925; });
if (truthy(({ const Value t270943 = ({ const Value t270931 = ({ const Value t270930 = ({ const Value t270929 = ({ const Value t270926 = x_109483; !truthy(t270926) ? t270926 : g_109485; }); !truthy(t270929) ? t270929 : Value(!truthy(({ const Value t270927 = self; ({ const Value t270928[] = {k_109484}; invoke(t270927, NM(58), SITE(179169), t270928, uint32_t(1)); }); }))); }); !truthy(t270930) ? t270930 : get(self, NM(2766), SITE(179170)); }); !truthy(t270931) ? t270931 : Value(!truthy(get(self, NM(16), SITE(179171)))); }); truthy(t270943) ? t270943 : ({ const Value t270942 = ({ const Value t270939 = ({ const Value t270936 = ({ const Value t270935 = ({ Value t270933; t270933 = element(({ const Value t270934 = get(self, NM(16), SITE(179172)); if (t270934.none()) goto L270932; get(t270934, NM(3687), SITE(179173)); }), k_109484); L270932: t270933; }); !truthy(t270935) ? t270935 : x_109483; }); !truthy(t270936) ? t270936 : g_109485; }); !truthy(t270939) ? t270939 : Value(!truthy(({ const Value t270937 = self; ({ const Value t270938[] = {k_109484}; invoke(t270937, NM(58), SITE(179174), t270938, uint32_t(1)); }); }))); }); !truthy(t270942) ? t270942 : Value(({ Value t270941 = get(self, NM(1595), SITE(179175)); less(t270941, ({ const Value t270940 = global(NM(541), SITE(179176)); invoke(t270940, NM(577), SITE(179177), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at15_109486 = ({ Value t270945 = ({ const Value t270944 = global(NM(541), SITE(179178)); invoke(t270944, NM(577), SITE(179179), nullptr, uint32_t(0)); }); add(t270945, Value((num(wait_109482) * 1000.0))); });
(void)({ const Value t270946 = made(SHAPE(2730), {id_109476, made(SHAPE(2731), {room8_109477, gain2_109478, pan3_109479, behind6_109480, as_109481}), at15_109486, add(at15_109486, Value(2000.0))}); set(self, NM(1678), t270946, SITE(179180)); t270946; });
Value p_109487 = ({ Value t270948; t270948 = element(element(({ const Value t270949 = get(self, NM(16), SITE(179181)); if (t270949.none()) goto L270947; get(t270949, NM(3687), SITE(179182)); }), k_109484), 5.0); L270947: t270948; });
if ((!looseEqual(p_109487, null) && !truthy(element(get(self, NM(1067), SITE(179183)), p_109487)))) {
(void)({ const Value t270950 = self; ({ const Value t270951[] = {x_109483, listed({element(get(get(self, NM(16), SITE(179184)), NM(696), SITE(179185)), p_109487)})}; invoke(t270950, NM(738), SITE(179186), t270951, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_109483) || !equal(get(x_109483, NM(550), SITE(179187)), TX(14137))) || !truthy(g_109485)) || !less(gain2_109478, Value(0.0), 1)) || !truthy(({ const Value t270952 = self; ({ const Value t270953[] = {k_109484}; invoke(t270952, NM(58), SITE(179188), t270953, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t270955 = listOf(element(get(get(self, NM(16), SITE(179189)), NM(3687), SITE(179190)), k_109484)); Value at15_109488 = element(t270955, 0.0); Value len2_109489 = element(t270955, 1.0); Value t270956 = element(t270955, 5.0); if (t270956.undef()) t270956 = Value(0.0); Value part2_109490 = t270956; Value P15_109491 = element(get(self, NM(4086), SITE(179191)), part2_109490); Value b_109492 = ({ const Value t270957 = x_109483; ({ const Value t270958[] = {get(P15_109491, NM(4086), SITE(179192)), at15_109488, len2_109489}; invoke(t270957, NM(3303), SITE(179193), t270958, uint32_t(3)); }); });
if (!truthy(b_109492)) {
return Value(0.0);
}
Value who3_109493 = ({ const Value t270959 = element(element(get(get(self, NM(16), SITE(179194)), NM(3687), SITE(179195)), k_109484), 6.0); truthy(t270959) ? t270959 : element(id_109476, 0.0); });
(void)({ const Value t270960 = self; ({ const Value t270961[] = {who3_109493}; invoke(t270960, NM(2446), SITE(179196), t270961, uint32_t(1)); }); });
Value s2_109494 = ({ const Value t270962 = x_109483; invoke(t270962, NM(3758), SITE(179197), nullptr, uint32_t(0)); }); Value v_109495 = ({ const Value t270963 = x_109483; invoke(t270963, NM(3753), SITE(179198), nullptr, uint32_t(0)); });
(void)({ const Value t270964 = b_109492; set(s2_109494, NM(1695), t270964, SITE(179199)); t270964; });
(void)({ Value t270969 = get(v_109495, NM(790), SITE(179200)); ({ const double t270968 = ({ Value t270967 = ({ const Value t270965[] = {gain2_109478, Value(0.0), Value(2.0)}; call(G.lim7_5641, undefined, t270965, uint32_t(3)); }); (num(t270967) * (1.0 - (0.35 * num(({ const Value t270966[] = {behind6_109480, Value(0.0), Value(1.0)}; call(G.lim7_5641, undefined, t270966, uint32_t(3)); }))))); }); set(t270969, NM(527), Value(t270968), SITE(179201)); t270968; }); });
Value e_109496 = s2_109494;
if (less(behind6_109480, Value(0.0), 1)) {
{
Value l_109499 = ({ const Value t270970 = x_109483; invoke(t270970, NM(3754), SITE(179202), nullptr, uint32_t(0)); });
(void)({ const Value t270971 = TX(14135); set(l_109499, NM(120), t270971, SITE(179203)); t270971; });
(void)({ Value t270974 = get(l_109499, NM(3755), SITE(179204)); ({ const double t270973 = ((7000.0 * (1.0 - num(({ const Value t270972[] = {behind6_109480, Value(0.0), Value(1.0)}; call(G.lim7_5641, undefined, t270972, uint32_t(3)); })))) + 1300.0); set(t270974, NM(527), Value(t270973), SITE(179205)); t270973; }); });
(void)({ const Value t270975 = s2_109494; ({ const Value t270976[] = {l_109499}; invoke(t270975, NM(3745), SITE(179206), t270976, uint32_t(1)); }); });
(void)(e_109496 = l_109499);
}
}
for (Walk t270977(listed({listed({TX(16931), Value(220.0), element(({ const Value t270979[] = {room8_109477}; call(G.tone2_5647, undefined, t270979, uint32_t(1)); }), 0.0)}), listed({TX(16932), Value(2600.0), element(({ const Value t270980[] = {room8_109477}; call(G.tone2_5647, undefined, t270980, uint32_t(1)); }), 1.0)})})); t270977.next();) { const Value t270978 = listOf(t270977.now()); Value type_109500 = element(t270978, 0.0); Value f3_109501 = element(t270978, 1.0); Value db5_109502 = element(t270978, 2.0);
if (truthy(get(x_109483, NM(3754), SITE(179207)))) {
{
Value l_109503 = ({ const Value t270981 = x_109483; invoke(t270981, NM(3754), SITE(179208), nullptr, uint32_t(0)); });
(void)({ const Value t270982 = type_109500; set(l_109503, NM(120), t270982, SITE(179209)); t270982; });
(void)({ const Value t270983 = f3_109501; set(get(l_109503, NM(3755), SITE(179210)), NM(527), t270983, SITE(179211)); t270983; });
if (truthy(get(l_109503, NM(790), SITE(179212)))) {
{
(void)({ const Value t270984 = db5_109502; set(get(l_109503, NM(790), SITE(179213)), NM(527), t270984, SITE(179214)); t270984; });
if (equal(type_109500, TX(16932))) {
(void)({ const Value t270985 = self; ({ const Value t270986[] = {get(l_109503, NM(790), SITE(179215)), db5_109502, add(get(x_109483, NM(3735), SITE(179216)), Value(Jmax(0.0, num(wait_109482)))), len2_109489}; invoke(t270985, NM(391), SITE(179217), t270986, uint32_t(4)); }); });
}
}
}
(void)({ const Value t270987 = e_109496; ({ const Value t270988[] = {l_109503}; invoke(t270987, NM(3745), SITE(179218), t270988, uint32_t(1)); }); });
(void)(e_109496 = l_109503);
}
}
}
(void)({ const Value t270989 = e_109496; ({ const Value t270990[] = {v_109495}; invoke(t270989, NM(3745), SITE(179219), t270990, uint32_t(1)); }); });
Value to2_109497 = ({ const Value t270991 = self; ({ const Value t270992[] = {room8_109477}; invoke(t270991, NM(446), SITE(179220), t270992, uint32_t(1)); }); });
if (truthy(get(x_109483, NM(3763), SITE(179221)))) {
{
Value p_109504 = ({ const Value t270993 = x_109483; invoke(t270993, NM(3763), SITE(179222), nullptr, uint32_t(0)); });
(void)({ Value t270996 = get(p_109504, NM(896), SITE(179223)); ({ const double t270995 = (num(({ const Value t270994[] = {pan3_109479, Value((-1.0)), Value(1.0)}; call(G.lim7_5641, undefined, t270994, uint32_t(3)); })) * 0.7); set(t270996, NM(527), Value(t270995), SITE(179224)); t270995; }); });
(void)({ const Value t270997 = v_109495; ({ const Value t270998[] = {p_109504}; invoke(t270997, NM(3745), SITE(179225), t270998, uint32_t(1)); }); });
(void)({ const Value t270999 = p_109504; ({ const Value t271000[] = {get(self, NM(750), SITE(179226))}; invoke(t270999, NM(3745), SITE(179227), t271000, uint32_t(1)); }); });
}
} else {
(void)({ const Value t271001 = v_109495; ({ const Value t271002[] = {get(self, NM(750), SITE(179228))}; invoke(t271001, NM(3745), SITE(179229), t271002, uint32_t(1)); }); });
}
(void)({ const Value t271003 = v_109495; ({ const Value t271004[] = {to2_109497}; invoke(t271003, NM(3745), SITE(179230), t271004, uint32_t(1)); }); });
Value q2_109498 = made(SHAPE(2732), {s2_109494, v_109495});
(void)({ const Value t271005 = get(self, NM(132), SITE(179231)); ({ const Value t271006[] = {who3_109493, q2_109498}; invoke(t271005, NM(200), SITE(179232), t271006, uint32_t(2)); }); });
(void)({ const Value t271007 = Value(function(w20434, "", 0, {who3_109493, q2_109498, v_109495, self}, 2)); set(s2_109494, NM(3765), t271007, SITE(179233)); t271007; });
(void)({ const Value t271008 = s2_109494; ({ const Value t271009[] = {(less(wait_109482, Value(0.0), 1) ? add(get(x_109483, NM(3735), SITE(179234)), wait_109482) : Value(0.0))}; invoke(t271008, NM(1074), SITE(179235), t271009, uint32_t(1)); }); });
return len2_109489;
}
 catch (Thrown& t270954) { (void)t270954; Value e_109505 = t270954.v;
(void)({ const Value t271010 = global(NM(2352), SITE(179236)); ({ const Value t271011[] = {TX(14255), id_109476, e_109505}; invoke(t271010, NM(32), SITE(179237), t271011, uint32_t(3)); }); });
return Value(0.0);
} }
}
// tick 170596
Value w20482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t271449 = c[0]; if (t271449.undef()) t271449 = Value(array()); Value alive2_109642 = t271449; 
Value c2_109643 = get(self, NM(2070), SITE(179637));
if (!truthy(c2_109643)) {
{
(void)({ const Value t271450 = get(self, NM(1396), SITE(179638)); invoke(t271450, NM(199), SITE(179639), nullptr, uint32_t(0)); });
(void)({ const Value t271451 = Value(object()); set(self, NM(1482), t271451, SITE(179640)); t271451; });
return undefined;
}
}
if (equal(({ Value t271453; t271453 = ({ const Value t271454 = get(self, NM(2071), SITE(179641)); if (t271454.none()) goto L271452; get(t271454, NM(3744), SITE(179642)); }); L271452: t271453; }), c2_109643)) {
(void)({ const Value t271455 = get(get(self, NM(2071), SITE(179643)), NM(790), SITE(179644)); ({ const Value t271456[] = {Value(({ Value t271457 = get(self, NM(790), SITE(179645)); (num(t271457) * num(get(self, NM(3829), SITE(179646)))); })), get(c2_109643, NM(3735), SITE(179647)), Value((less(get(self, NM(3829), SITE(179648)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t271455, NM(3737), SITE(179649), t271456, uint32_t(3)); }); });
}
(void)({ const Value t271458 = get(c2_109643, NM(3735), SITE(179650)); set(self, NM(969), t271458, SITE(179651)); t271458; });
if (truthy(({ const Value t271459 = get(get(self, NM(1396), SITE(179652)), NM(198), SITE(179653)); !truthy(t271459) ? t271459 : Value(!truthy(get(self, NM(2155), SITE(179654)))); }))) {
(void)({ const Value t271461 = ({ const Value t271460[] = {Value(function(w20483, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2407), SITE(179655)), undefined, t271460, uint32_t(2)); }); set(self, NM(2155), t271461, SITE(179656)); t271461; });
}
for (Walk t271462(({ Arr* t271463 = array(1); spread(t271463, get(self, NM(1396), SITE(179657))); Value{t271463}; })); t271462.next();) { Value v_109644 = t271462.now();
{
if (truthy(get(v_109644, NM(1070), SITE(179658)))) {
{
(void)({ const Value t271464 = get(self, NM(1396), SITE(179659)); ({ const Value t271465[] = {v_109644}; invoke(t271464, NM(528), SITE(179660), t271465, uint32_t(1)); }); });
continue;
}
}
Value own9_109645 = get(get(v_109644, NM(143), SITE(179661)), NM(1098), SITE(179662)); Value a2_109646 = get(c2_109643, NM(3735), SITE(179663));
if (truthy(({ const Value t271468 = own9_109645; !truthy(t271468) ? t271468 : Value(!truthy(({ const Value t271466 = alive2_109642; ({ const Value t271467[] = {own9_109645}; invoke(t271466, NM(306), SITE(179664), t271467, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t271470 = ({ const Value t271469 = get(own9_109645, NM(4096), SITE(179665)); truthy(t271469) ? t271469 : get(v_109644, NM(76), SITE(179666)); }); truthy(t271470) ? t271470 : Value(less(get(v_109644, NM(131), SITE(179667)), a2_109646, 1)); }))) {
(void)({ const Value t271471 = self; ({ const Value t271472[] = {v_109644, Value((truthy(get(own9_109645, NM(4096), SITE(179668))) ? 0.05 : 0.12))}; invoke(t271471, NM(1057), SITE(179669), t271472, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t271473 = get(v_109644, NM(131), SITE(179670)); less(t271473, add(a2_109646, Value(0.02)), 1); }) && ({ double t271476 = std::fabs(num(({ const Value t271474 = self; ({ const Value t271475[] = {v_109644}; invoke(t271474, NM(1228), SITE(179671), t271475, uint32_t(1)); }); }))); (t271476 > G.LATE5_5657); }))) {
{
(void)({ const Value t271477 = null; set(get(v_109644, NM(993), SITE(179672)), NM(3765), t271477, SITE(179673)); t271477; });
{ try {
(void)({ const Value t271479 = get(v_109644, NM(993), SITE(179674)); invoke(t271479, NM(1085), SITE(179675), nullptr, uint32_t(0)); });
(void)({ const Value t271480 = get(v_109644, NM(266), SITE(179676)); invoke(t271480, NM(3672), SITE(179677), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271478) { (void)t271478; 
} }
(void)({ const Value t271481 = self; ({ const Value t271482[] = {c2_109643, v_109644}; invoke(t271481, NM(1224), SITE(179678), t271482, uint32_t(2)); }); });
}
}
if (truthy(get(v_109644, NM(76), SITE(179679)))) {
{
double e_109647 = ({ double t271487 = ({ Value t271486 = ({ const Value t271483 = v_109644; invoke(t271483, NM(76), SITE(179680), nullptr, uint32_t(0)); }); (num(t271486) - num(({ const Value t271485 = ({ const Value t271484 = get(c2_109643, NM(4094), SITE(179681)); truthy(t271484) ? t271484 : get(c2_109643, NM(4095), SITE(179682)); }); truthy(t271485) ? t271485 : Value(0.0); }))); }); (t271487 - (num(get(v_109644, NM(572), SITE(179683))) / 2.0)); });
if ((e_109647 < 0.05)) {
{
Value s2_109648 = add(a2_109646, Value(Jmax(0.0, e_109647)));
(void)({ const Value t271488 = get(get(v_109644, NM(266), SITE(179684)), NM(790), SITE(179685)); ({ const Value t271489[] = {a2_109646}; invoke(t271488, NM(3736), SITE(179686), t271489, uint32_t(1)); }); });
(void)({ const Value t271490 = get(get(v_109644, NM(266), SITE(179687)), NM(790), SITE(179688)); ({ const Value t271491[] = {get(v_109644, NM(504), SITE(179689)), a2_109646}; invoke(t271490, NM(3760), SITE(179690), t271491, uint32_t(2)); }); });
(void)({ const Value t271492 = get(get(v_109644, NM(266), SITE(179691)), NM(790), SITE(179692)); ({ const Value t271493[] = {get(v_109644, NM(504), SITE(179693)), s2_109648}; invoke(t271492, NM(3760), SITE(179694), t271493, uint32_t(2)); }); });
(void)({ const Value t271494 = get(get(v_109644, NM(266), SITE(179695)), NM(790), SITE(179696)); ({ const Value t271495[] = {Value(0.0), add(s2_109648, get(v_109644, NM(572), SITE(179697)))}; invoke(t271494, NM(3761), SITE(179698), t271495, uint32_t(2)); }); });
{ try {
(void)({ const Value t271497 = get(v_109644, NM(993), SITE(179699)); ({ const Value t271498[] = {add(add(s2_109648, get(v_109644, NM(572), SITE(179700))), Value(0.02))}; invoke(t271497, NM(1085), SITE(179701), t271498, uint32_t(1)); }); });
}
 catch (Thrown& t271496) { (void)t271496; 
} }
(void)({ const Value t271499 = get(self, NM(1396), SITE(179702)); ({ const Value t271500[] = {v_109644}; invoke(t271499, NM(528), SITE(179703), t271500, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 170808
Value w20507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109703 = c[0]; 
return ({ const Value t271754 = p_109703; ({ const Value t271755[] = {add(get(get(self, NM(474), SITE(179971)), NM(476), SITE(179972)), Value(0.4)), Value(1.5), Value(function(w20508, "", 1, {}, 2))}; invoke(t271754, NM(458), SITE(179973), t271755, uint32_t(3)); }); });
}
// step 170822
Value w20509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109706 = c[0]; 
if (truthy(({ const bool t271761 = !truthy(get(self, NM(446), SITE(179976))); t271761 ? Value(t271761) : ({ const Value t271760 = get(self, NM(446), SITE(179977)); !truthy(t271760) ? t271760 : Value(!truthy(get(self, NM(474), SITE(179978)))); }); }))) {
return undefined;
}
(void)(dt_109706 = Value(Jmin(0.1, num(dt_109706))));
(void)({ const Value t271762 = self; const Value t271764 = get(t271762, NM(153), SITE(179979)); const Value t271765 = add(t271764, dt_109706); set(t271762, NM(153), t271765, SITE(179980)); t271765; });
Value c2_109707 = get(self, NM(1380), SITE(179981)); Value g_109708 = (truthy(({ Value t271781; t271781 = ({ const Value t271782 = get(self, NM(362), SITE(179995)); if (t271782.none()) goto L271780; get(t271782, NM(348), SITE(179996)); }); L271780: t271781; })) ? ({ const Value t271766 = self; ({ const Value t271767[] = {get(self, NM(348), SITE(179982))}; invoke(t271766, NM(298), SITE(179983), t271767, uint32_t(1)); }); }) : ({ const Value t271779 = ({ const Value t271776 = get(self, NM(534), SITE(179984)); truthy(t271776) ? t271776 : (truthy(({ const Value t271775 = ({ Value t271773; t271773 = ({ const Value t271774 = get(self, NM(2190), SITE(179990)); if (t271774.none()) goto L271772; get(t271774, NM(348), SITE(179991)); }); L271772: t271773; }); !truthy(t271775) ? t271775 : Value(equal(get(self, NM(2435), SITE(179992)), Value(2.0))); })) ? ({ const Value t271768 = self; ({ const Value t271769[] = {({ const Value t271770 = get(self, NM(2190), SITE(179985)); ({ const Value t271771[] = {get(get(self, NM(2190), SITE(179986)), NM(153), SITE(179987))}; invoke(t271770, NM(348), SITE(179988), t271771, uint32_t(1)); }); })}; invoke(t271768, NM(298), SITE(179989), t271769, uint32_t(1)); }); }) : null); }); truthy(t271779) ? t271779 : made(SHAPE(2737), {Value(1.0), Value(({ const double t271777 = (num(get(c2_109707, NM(4), SITE(179993))) / 2.0); truthy(t271777) ? t271777 : 0.0; })), Value(({ const double t271778 = (num(get(c2_109707, NM(203), SITE(179994))) / 2.0); truthy(t271778) ? t271778 : 0.0; }))}); })); double u_109709 = (1.0 - std::exp(((-num(dt_109706)) * 7.0)));
(void)({ const Value t271783 = c2_109707; const Value t271785 = get(t271783, NM(139), SITE(179997)); const Value t271786 = add(t271785, Value((({ Value t271787 = get(g_109708, NM(139), SITE(179998)); (num(t271787) - num(get(c2_109707, NM(139), SITE(179999)))); }) * u_109709))); set(t271783, NM(139), t271786, SITE(180000)); t271786; });
(void)({ const Value t271788 = c2_109707; const Value t271790 = get(t271788, NM(7), SITE(180001)); const Value t271791 = add(t271790, Value((({ Value t271792 = get(g_109708, NM(7), SITE(180002)); (num(t271792) - num(get(c2_109707, NM(7), SITE(180003)))); }) * u_109709))); set(t271788, NM(7), t271791, SITE(180004)); t271791; });
(void)({ const Value t271793 = c2_109707; const Value t271795 = get(t271793, NM(8), SITE(180005)); const Value t271796 = add(t271795, Value((({ Value t271797 = get(g_109708, NM(8), SITE(180006)); (num(t271797) - num(get(c2_109707, NM(8), SITE(180007)))); }) * u_109709))); set(t271793, NM(8), t271796, SITE(180008)); t271796; });
if ((std::fabs(({ Value t271798 = get(c2_109707, NM(139), SITE(180009)); (num(t271798) - num(get(g_109708, NM(139), SITE(180010)))); })) < 0.004)) {
(void)({ const Value t271799 = global(NM(51), SITE(180011)); ({ const Value t271800[] = {c2_109707, made(SHAPE(2743), {get(g_109708, NM(139), SITE(180012)), get(g_109708, NM(7), SITE(180013)), get(g_109708, NM(8), SITE(180014)), Value(true)})}; invoke(t271799, NM(454), SITE(180015), t271800, uint32_t(2)); }); });
} else {
(void)({ const bool t271801 = false; set(c2_109707, NM(553), Value(t271801), SITE(180016)); t271801; });
}
if (truthy(({ const Value t271806 = get(self, NM(534), SITE(180017)); !truthy(t271806) ? t271806 : Value((({ const Value t271802 = get(self, NM(534), SITE(180018)); const Value t271804 = get(t271802, NM(78), SITE(180019)); const double t271805 = (num(t271804) - num(dt_109706)); set(t271802, NM(78), Value(t271805), SITE(180020)); t271805; }) < 0.0)); }))) {
(void)({ const Value t271807 = self; invoke(t271807, NM(653), SITE(180021), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271813 = get(self, NM(2117), SITE(180022)); !truthy(t271813) ? t271813 : Value(({ Value t271812 = ({ const Value t271808 = get(self, NM(2117), SITE(180023)); const Value t271810 = get(t271808, NM(153), SITE(180024)); const Value t271811 = add(t271810, dt_109706); set(t271808, NM(153), t271811, SITE(180025)); t271811; }); less(t271812, get(get(self, NM(2117), SITE(180026)), NM(78), SITE(180027)), 1); })); }))) {
(void)({ const Value t271814 = null; set(self, NM(2117), t271814, SITE(180028)); t271814; });
}
Value fire4_109710 = Value(function(w20510, "fire4", 3, {self}, 2)); Value r_109711 = get(self, NM(362), SITE(180029));
(void)({ const Value t271815 = self; ({ const Value t271816[] = {dt_109706}; invoke(t271815, NM(2047), SITE(180030), t271816, uint32_t(1)); }); });
if (truthy(r_109711)) {
{
Value a2_109718 = get(r_109711, NM(569), SITE(180031));
(void)({ const Value t271817 = r_109711; const Value t271819 = get(t271817, NM(569), SITE(180032)); const Value t271820 = add(t271819, dt_109706); set(t271817, NM(569), t271820, SITE(180033)); t271820; });
if (truthy(({ const Value t271825 = ({ Value t271822; t271822 = ({ const Value t271823 = get(r_109711, NM(2266), SITE(180034)); if (t271823.none()) goto L271821; ({ const Value t271824[] = {Value(function(w20511, "", 1, {a2_109718, r_109711}, 2))}; invoke(t271823, NM(56), SITE(180035), t271824, uint32_t(1)); }); }); L271821: t271822; }); !truthy(t271825) ? t271825 : get(self, NM(474), SITE(180036)); }))) {
(void)({ const Value t271826 = global(NM(51), SITE(180037)); ({ const Value t271827[] = {c2_109707, ({ const Value t271828 = self; ({ const Value t271829[] = {get(self, NM(348), SITE(180038))}; invoke(t271828, NM(298), SITE(180039), t271829, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t271826, NM(454), SITE(180040), t271827, uint32_t(3)); }); });
}
(void)({ const Value t271830[] = {r_109711, (equal(a2_109718, get(r_109711, NM(131), SITE(180041))) ? Value((num(a2_109718) - 0.01)) : a2_109718), get(r_109711, NM(569), SITE(180042))}; call(fire4_109710, undefined, t271830, uint32_t(3)); });
if (truthy(({ const Value t271833 = ({ const Value t271831 = get(r_109711, NM(1074), SITE(180043)); !truthy(t271831) ? t271831 : Value(less(a2_109718, Value((num(element(get(r_109711, NM(1074), SITE(180044)), 0.0)) - 0.6)), 0)); }); !truthy(t271833) ? t271833 : Value(({ Value t271832 = get(r_109711, NM(569), SITE(180045)); less(t271832, Value((num(element(get(r_109711, NM(1074), SITE(180046)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t271835; t271835 = ({ const Value t271836 = get(r_109711, NM(143), SITE(180047)); const Value t271837 = get(t271836, NM(1917), SITE(180048)); if (t271837.none()) goto L271834; ({ const Value t271838[] = {Value(true)}; call(t271837, t271836, t271838, uint32_t(1)); }); }); L271834: t271835; });
}
if (({ Value t271839 = get(r_109711, NM(569), SITE(180049)); less(t271839, get(r_109711, NM(534), SITE(180050)), 3); })) {
(void)({ const Value t271840 = self; invoke(t271840, NM(533), SITE(180051), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2190), SITE(180052)))) {
{
Value s3_109720 = get(self, NM(2190), SITE(180053)); Value a2_109721 = get(s3_109720, NM(153), SITE(180054));
(void)({ const Value t271841 = s3_109720; const Value t271843 = get(t271841, NM(153), SITE(180055)); const Value t271844 = add(t271843, dt_109706); set(t271841, NM(153), t271844, SITE(180056)); t271844; });
(void)({ const Value t271845[] = {s3_109720, a2_109721, get(s3_109720, NM(153), SITE(180057))}; call(fire4_109710, undefined, t271845, uint32_t(3)); });
if (({ Value t271846 = get(s3_109720, NM(153), SITE(180058)); less(t271846, get(s3_109720, NM(59), SITE(180059)), 3); })) {
{
(void)({ const Value t271847 = null; set(self, NM(2190), t271847, SITE(180060)); t271847; });
(void)({ const Value t271848 = get(self, NM(153), SITE(180061)); set(self, NM(3699), t271848, SITE(180062)); t271848; });
}
}
return undefined;
}
}
Value n3_109712 = ({ Value t271850; t271850 = ({ const Value t271851 = get(self, NM(3164), SITE(180063)); if (t271851.none()) goto L271849; element(t271851, 0.0); }); L271849: t271850; });
if (truthy(({ const Value t271857 = ({ const Value t271856 = ({ const Value t271855 = n3_109712; !truthy(t271855) ? t271855 : Value(({ double t271854 = ({ Value t271853 = get(self, NM(153), SITE(180064)); (num(t271853) - num(({ const Value t271852 = get(self, NM(2181), SITE(180065)); truthy(t271852) ? t271852 : Value(0.0); }))); }); less(Value(t271854), get(n3_109712, NM(54), SITE(180066)), 1); })); }); !truthy(t271856) ? t271856 : Value(!truthy(get(self, NM(534), SITE(180067)))); }); !truthy(t271857) ? t271857 : Value(!truthy(get(self, NM(2117), SITE(180068)))); }))) {
{
(void)({ const Value t271858 = get(self, NM(3164), SITE(180069)); invoke(t271858, NM(272), SITE(180070), nullptr, uint32_t(0)); });
(void)({ const Value t271862 = ({ Obj* t271859 = object(2); copyInto(t271859, ({ const Value t271860[] = {get(n3_109712, NM(50), SITE(180071)), ({ const Value t271861 = self; invoke(t271861, NM(2070), SITE(180072), nullptr, uint32_t(0)); })}; call(G.story2_5639, undefined, t271860, uint32_t(2)); })); t271859->put(NM(153), Value(0.0)); Value{t271859}; }); set(self, NM(2190), t271862, SITE(180073)); t271862; });
if (truthy(get(get(self, NM(2190), SITE(180074)), NM(1057), SITE(180075)))) {
{
(void)({ Value t271865 = get(self, NM(2694), SITE(180078)); ({ const Value t271864 = add(({ const Value t271863 = get(get(self, NM(2694), SITE(180076)), NM(4098), SITE(180077)); truthy(t271863) ? t271863 : Value(0.0); }), Value(1.0)); set(t271865, NM(4098), t271864, SITE(180079)); t271864; }); });
({ const Value t271866 = get(self, NM(621), SITE(180080)); const Value t271868 = get(t271866, NM(1898), SITE(180081)); const double t271869 = (num(t271868) + 1.0); set(t271866, NM(1898), Value(t271869), SITE(180082)); t271869; });
(void)({ const Value t271870 = null; set(get(self, NM(3959), SITE(180083)), NM(138), t271870, SITE(180084)); t271870; });
(void)({ const Value t271871 = self; invoke(t271871, NM(35), SITE(180085), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_109713 = get(self, NM(200), SITE(180086));
if (truthy(({ const Value t271874 = ({ const Value t271873 = ({ const Value t271872 = s2_109713; !truthy(t271872) ? t271872 : Value(equal(get(self, NM(446), SITE(180087)), TX(2956))); }); !truthy(t271873) ? t271873 : Value(!truthy(get(self, NM(2190), SITE(180088)))); }); !truthy(t271874) ? t271874 : Value(!truthy(get(self, NM(534), SITE(180089)))); }))) {
{
Value on13_109722 = ({ const Value t271875[] = {get(self, NM(153), SITE(180090)), s2_109713}; call(G.pumping_5356, undefined, t271875, uint32_t(2)); });
if (truthy(({ const Value t271877 = ({ const Value t271876 = on13_109722; !truthy(t271876) ? t271876 : Value(!truthy(get(self, NM(1025), SITE(180091)))); }); !truthy(t271877) ? t271877 : Value(!truthy(get(self, NM(4097), SITE(180092)))); }))) {
{
(void)({ const Value t271878 = get(self, NM(153), SITE(180093)); set(self, NM(2835), t271878, SITE(180094)); t271878; });
(void)({ const double t271879 = 1.0; set(self, NM(4097), Value(t271879), SITE(180095)); t271879; });
if (!truthy(get(self, NM(2117), SITE(180096)))) {
{
Value l_109723 = ({ Value t271882 = ({ const Value t271881 = get(self, NM(2694), SITE(180099)); Value t271880 = get(t271881, NM(2117), SITE(180097)); if (!truthy(t271880)) { t271880 = Value(object()); set(t271881, NM(2117), t271880, SITE(180098)); } t271880; }); f6219(t271882, TX(2956), TX(1282), get(get(self, NM(188), SITE(180100)), NM(146), SITE(180101)), undefined); });
if (truthy(l_109723)) {
(void)({ const Value t271883 = self; ({ const Value t271884[] = {TX(2956), l_109723, Value(0.9)}; invoke(t271883, NM(4064), SITE(180102), t271884, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t271885 = on13_109722; set(self, NM(1025), t271885, SITE(180103)); t271885; });
}
}
return undefined;
}
// function 171130
Value w20562(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109877 = c[0]; 
for (Walk t272559(get(G17_109825, NM(1761), SITE(180751))); t272559.next();) { Value m3_109878 = t272559.now();
(void)({ const Value t272560 = p2_109877; ({ const Value t272561[] = {m3_109878, Value(0.0), Value(function(w20563, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272560, NM(458), SITE(180752), t272561, uint32_t(3)); }); });
}
return undefined;
}
// back 171645
Value w20664(const Call& c) { (void)c;     Value p_110150 = c[0]; Value P15_110151 = c[1]; 
return ({ const Value t273249 = p_110150; ({ const Value t273250[] = {add(get(P15_110151, NM(158), SITE(181436)), Value(0.15)), Value(0.02), Value(function(w20665, "", 1, {}, 2))}; invoke(t273249, NM(458), SITE(181437), t273250, uint32_t(3)); }); });
}
// hourOf2 172016
Value w20718(const Call& c) { (void)c;     Value e_110293 = c[0]; 
Value k_110294 = get(e_110293, NM(347), SITE(181603));
return (truthy(k_110294) ? Value(Jmod(num(({ Value t273483 = get(k_110294, NM(203), SITE(181604)); add(t273483, Value(({ Value t273482 = get(k_110294, NM(424), SITE(181605)); (num(t273482) * (truthy(get(e_110293, NM(1103), SITE(181609))) ? (Jmax(0.0, (num(get(e_110293, NM(15), SITE(181606))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_110293, NM(1993), SITE(181607)), SITE(181608))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// open 172151
Value w20743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_110342 = c[0]; Value done2_110343 = c[1]; 
Value F7_110344 = ({ Value t273644; t273644 = ({ const Value t273645 = G.FILMS4_5729; const Value t273646 = element(t273645, ({ Value t273648; t273648 = ({ const Value t273649 = f3_110342; if (t273649.none()) goto L273647; get(t273649, NM(50), SITE(181745)); }); L273647: t273648; })); if (t273646.none()) goto L273643; ({ const Value t273650[] = {get(f3_110342, NM(248), SITE(181746))}; call(t273646, t273645, t273650, uint32_t(1)); }); }); L273643: t273644; });
if ((!truthy(F7_110344) || !truthy(({ const Value t273655 = ({ Value t273652; t273652 = ({ const Value t273653 = get(self, NM(3636), SITE(181747)); const Value t273654 = get(t273653, NM(2435), SITE(181748)); if (t273654.none()) goto L273651; call(t273654, t273653, nullptr, uint32_t(0)); }); L273651: t273652; }); !t273655.none() ? t273655 : Value(2.0); })))) {
{
(void)({ Value t273657; t273657 = ({ const Value t273658 = done2_110343; if (t273658.none()) goto L273656; call(t273658, undefined, nullptr, uint32_t(0)); }); L273656: t273657; });
return Value(false);
}
}
(void)({ const Value t273659 = done2_110343; set(self, NM(1365), t273659, SITE(181749)); t273659; });
(void)({ Value t273661; t273661 = ({ const Value t273662 = get(self, NM(1048), SITE(181750)); if (t273662.none()) goto L273660; invoke(t273662, NM(4091), SITE(181751), nullptr, uint32_t(0)); }); L273660: t273661; });
(void)({ const Value t273664 = ({ const Value t273663 = get(F7_110344, NM(4077), SITE(181752)); invoke(t273663, NM(232), SITE(181753), nullptr, uint32_t(0)); }); set(self, NM(4077), t273664, SITE(181754)); t273664; });
(void)({ const Value t273667 = ({ const Value t273665 = get(self, NM(4077), SITE(181755)); ({ const Value t273666[] = {Value(function(w20744, "", 1, {self}, 2))}; invoke(t273665, NM(16), SITE(181756), t273666, uint32_t(1)); }); }); set(self, NM(1243), t273667, SITE(181757)); t273667; });
(void)({ const double t273668 = (-1.0); set(self, NM(2042), Value(t273668), SITE(181758)); t273668; });
(void)({ const Value t273669 = f3_110342; set(self, NM(202), t273669, SITE(181759)); t273669; });
(void)({ const bool t273670 = true; set(self, NM(132), Value(t273670), SITE(181760)); t273670; });
(void)({ Value t273674 = ({ const Value t273671 = get(self, NM(113), SITE(181762)); ({ const Value t273672[] = {TX(13555)}; invoke(t273671, NM(2437), SITE(181763), t273672, uint32_t(1)); }); }); ({ const Value t273673 = get(F7_110344, NM(82), SITE(181761)); set(t273674, NM(84), t273673, SITE(181764)); t273673; }); });
(void)({ const Value t273675 = get(self, NM(113), SITE(181765)); ({ const Value t273676[] = {TX(51), get(F7_110344, NM(82), SITE(181766))}; invoke(t273675, NM(81), SITE(181767), t273676, uint32_t(2)); }); });
(void)({ Value t273679 = get(self, NM(2166), SITE(181769)); ({ const Value t273678 = ({ const Value t273677 = get(F7_110344, NM(39), SITE(181768)); truthy(t273677) ? t273677 : TX(2); }); set(t273679, NM(84), t273678, SITE(181770)); t273678; }); });
(void)({ const Value t273680 = get(get(self, NM(350), SITE(181771)), NM(18), SITE(181772)); ({ const Value t273681[] = {TX(4687)}; invoke(t273680, NM(241), SITE(181773), t273681, uint32_t(1)); }); });
(void)({ const Value t273682 = get(self, NM(350), SITE(181774)); ({ const Value t273683[] = {get(self, NM(113), SITE(181775))}; invoke(t273682, NM(2415), SITE(181776), t273683, uint32_t(1)); }); });
(void)({ const Value t273686 = ({ const Value t273684 = get(self, NM(113), SITE(181777)); ({ const Value t273685[] = {TX(13970)}; invoke(t273684, NM(2437), SITE(181778), t273685, uint32_t(1)); }); }); ({ const Value t273687[] = {made(SHAPE(2777), {Value(true)})}; invoke(t273686, NM(3521), SITE(181779), t273687, uint32_t(1)); }); });
(void)({ const Value t273688 = self; invoke(t273688, NM(526), SITE(181780), nullptr, uint32_t(0)); });
return Value(true);
}
// function 172174
Value w20747(const Call& c) { (void)c;   const Value q2_110346 = c.fn->held_()[0];  Value c2_110348 = c[0]; 
return Value(({ Value t273701 = get(c2_110348, NM(141), SITE(181791)); equal(t273701, get(q2_110346, NM(141), SITE(181792))); }));
}
// function 172254
Value w20760(const Call& c) { (void)c;   Box* s2_110368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110368->v = Value(Jmod((num(s2_110368->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 173828
Value w20953(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const Value col_111293 = c.fn->held_()[2]; const Value line9_111294 = c.fn->held_()[3];  Value p2_111296 = c[0]; 
(void)({ const Value t276199 = p2_111296; ({ const Value t276200[] = {listed({listed({Value(((-w_111268) / 2.0)), Value((((-h4_111269) / 2.0) + 0.003))}), listed({Value((((-w_111268) / 2.0) + 0.004)), Value(((-h4_111269) / 2.0))}), listed({Value(((w_111268 / 2.0) - 0.003)), Value(((-h4_111269) / 2.0))}), listed({Value((w_111268 / 2.0)), Value((((-h4_111269) / 2.0) + 0.004))}), listed({Value((w_111268 / 2.0)), Value((h4_111269 / 2.0))}), listed({Value(((-w_111268) / 2.0)), Value((h4_111269 / 2.0))})}), col_111293, line9_111294, Value(0.001)}; invoke(t276199, NM(254), SITE(183648), t276200, uint32_t(4)); }); });
return undefined;
}
// function 174181
Value w21008(const Call& c) { (void)c;   const Value d_111462 = c.fn->held_()[0];  const Value t276563 = listOf(c[0]); Value k_111464 = element(t276563, 0.0); Value v_111465 = element(t276563, 1.0); 
return glue({({ const Value t276564 = d_111462; ({ const Value t276565[] = {k_111464}; invoke(t276564, NM(261), SITE(183927), t276565, uint32_t(1)); }); }), TX(231), (less(v_111465, Value(0.0), 1) ? TX(24) : TX(25)), TX(231), ({ const Value t276566 = d_111462; ({ const Value t276567[] = {Value(std::fabs(num(v_111465)))}; invoke(t276566, NM(1966), SITE(183928), t276567, uint32_t(1)); }); })});
}
// bake 174478
Value w21048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276952 = listOf(({ const Value t276950 = self; ({ const Value t276951[] = {Value(G.HIGH11_5849), Value(G.LOW15_5850)}; invoke(t276950, NM(2646), SITE(184213), t276951, uint32_t(2)); }); })); Value b_111590 = element(t276952, 0.0); Value l_111591 = element(t276952, 1.0); Value d_111592 = element(t276952, 2.0); Value k_111593 = get(self, NM(164), SITE(184214)); Value x_111594 = ({ const Value t276953 = b_111590; ({ const Value t276954[] = {TX(20)}; invoke(t276953, NM(43), SITE(184215), t276954, uint32_t(1)); }); }); Value p_111595 = ({ const Value t276955[] = {x_111594, k_111593}; construct(G.Pen7_5844, t276955, uint32_t(2)); }); const Value t276956 = listOf(G.PANE3_5851); Value a2_111596 = element(t276956, 0.0); Value y02_111597 = element(t276956, 1.0); Value w_111598 = element(t276956, 2.0); Value h4_111599 = element(t276956, 3.0); double f3_111600 = 0.026; double g_111601 = 0.018;
(void)({ const bool t276957 = true; set(p_111595, NM(980), Value(t276957), SITE(184216)); t276957; });
(void)({ const Value t276958 = self; ({ const Value t276959[] = {x_111594, b_111590, d_111592}; invoke(t276958, NM(367), SITE(184217), t276959, uint32_t(3)); }); });
(void)({ const Value t276960 = p_111595; ({ const Value t276961[] = {Value(0.0), get(self, NM(257), SITE(184218)), Value(function(w21049, "", 1, {a2_111596, Value(f3_111600), Value(g_111601), y02_111597, w_111598, h4_111599, self}, 2))}; invoke(t276960, NM(54), SITE(184219), t276961, uint32_t(3)); }); });
(void)({ const Value t276962 = x_111594; ({ const Value t276963[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276962, NM(568), SITE(184220), t276963, uint32_t(6)); }); });
(void)({ const Value t276964 = x_111594; ({ const Value t276965[] = {Value((num(a2_111596) * num(k_111593))), Value(({ Value t276966 = get(self, NM(257), SITE(184221)); (num(t276966) - (num(add(y02_111597, h4_111599)) * num(k_111593))); })), Value((num(w_111598) * num(k_111593))), Value((num(h4_111599) * num(k_111593)))}; invoke(t276964, NM(1835), SITE(184222), t276965, uint32_t(4)); }); });
Value y_111602 = ({ const Value t276967 = l_111591; ({ const Value t276968[] = {TX(20)}; invoke(t276967, NM(43), SITE(184223), t276968, uint32_t(1)); }); });
(void)({ const Value t276969 = TX(17449); set(y_111602, NM(27), t276969, SITE(184224)); t276969; });
(void)({ const Value t276970 = y_111602; ({ const Value t276971[] = {Value(0.0), Value(0.0), get(l_111591, NM(29), SITE(184225)), get(l_111591, NM(42), SITE(184226))}; invoke(t276970, NM(46), SITE(184227), t276971, uint32_t(4)); }); });
(void)({ const Value t276972 = TX(623); set(y_111602, NM(238), t276972, SITE(184228)); t276972; });
(void)({ double t276973 = (num(get(l_111591, NM(29), SITE(184229))) * 0.66); double t276974 = (num(get(l_111591, NM(42), SITE(184230))) * 0.1); double t276975 = (num(get(l_111591, NM(29), SITE(184231))) * 0.72); double t276976 = (num(get(l_111591, NM(42), SITE(184232))) * 1.1); f1856(y_111602, Value(t276973), Value(t276974), Value(t276975), Value(t276976), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t276977 = (num(get(l_111591, NM(29), SITE(184233))) * 0.74); double t276978 = (num(get(l_111591, NM(42), SITE(184234))) * 0.4); double t276979 = (num(get(l_111591, NM(29), SITE(184235))) * 0.4); double t276980 = (num(get(l_111591, NM(42), SITE(184236))) * 0.7); f1856(y_111602, Value(t276977), Value(t276978), Value(t276979), Value(t276980), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t276981 = TX(110); set(y_111602, NM(238), t276981, SITE(184237)); t276981; });
(void)({ const Value t276982 = TX(17450); set(y_111602, NM(27), t276982, SITE(184238)); t276982; });
(void)({ const Value t276983 = y_111602; ({ const Value t276984[] = {Value((num(a2_111596) * num(k_111593))), Value(({ Value t276985 = get(self, NM(257), SITE(184239)); (num(t276985) - (num(add(y02_111597, h4_111599)) * num(k_111593))); })), Value((num(w_111598) * num(k_111593))), Value((num(h4_111599) * num(k_111593)))}; invoke(t276983, NM(46), SITE(184240), t276984, uint32_t(4)); }); });
(void)({ const Value t276986 = self; invoke(t276986, NM(3005), SITE(184241), nullptr, uint32_t(0)); });
return undefined;
}
// function 174678
Value w21075(const Call& c) { Globals& G = *now_; (void)c;   const double n3_111760 = num(c.fn->held_()[0]);  Value p2_111761 = c[0]; 
{ double i_111762 = 0.0;
for (; (i_111762 < n3_111760); (i_111762 = (i_111762 + 1.0))) {
{
double e_111763 = ({ double t277319 = ((i_111762 - ((n3_111760 - 1.0) / 2.0)) * ((n3_111760 > 5.0) ? 0.085 : 0.12)); (t277319 + ((num(({ const Value t277318[] = {Value(61.0), Value(i_111762)}; call(G.hash_260, undefined, t277318, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_111764 = ({ Value t277321 = G.BAND3_5863; element(t277321, ({ double t277320 = i_111762; Jmod(t277320, num(lengthOf(G.BAND3_5863, SITE(184415)))); })); }); double l_111765 = (0.088 + (0.014 * num(({ const Value t277322[] = {Value(62.0), Value(i_111762)}; call(G.hash_260, undefined, t277322, uint32_t(2)); }))));
(void)({ const Value t277323 = p2_111761; ({ const Value t277324[] = {Value(0.0), Value(0.0), Value(function(w21076, "", 1, {Value(l_111765), c2_111764}, 2)), Value(e_111763)}; invoke(t277323, NM(458), SITE(184416), t277324, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 175186
Value w21144(const Call& c) { (void)c;      
return Value(0.0);
}
// prace 175308
Value w21169(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112103 = c[0]; 
Value la_112104 = ({ const Value t278134[] = {get(q2_112103, NM(994), SITE(184789))}; call(G.long3_5880, undefined, t278134, uint32_t(1)); }); Value lb_112105 = ({ const Value t278135[] = {get(q2_112103, NM(2772), SITE(184790))}; call(G.long3_5880, undefined, t278135, uint32_t(1)); }); double w_112106 = Jmax(11.5, num(add(add(la_112104, Value(Jmin(num(lb_112105), 5.0))), Value(3.4)))); double a2_112107 = (0.3 + (num(la_112104) / 2.0)); Value b_112108 = ({ Value t278136 = add(la_112104, Value(2.9)); add(t278136, Value((num(lb_112105) / 2.0))); });
return made(SHAPE(2820), {Value(w_112106), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t278137 = G.UNDER5_5895; ({ const Value t278138[] = {Value(function(w21170, "", 1, {Value(w_112106)}, 2))}; invoke(t278137, NM(16), SITE(184791), t278138, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4483), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14238), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14239), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4475), Value((-4.0)), Value(0.6)})}), Value(function(w21171, "back", 3, {la_112104, lb_112105}, 2)), Value(function(w21172, "live", 2, {q2_112103, Value(a2_112107), b_112108, la_112104}, 2))});
}
// function 175536
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112203 = c[0]; 
(void)({ const Value t278401[] = {p3_112203, made(SHAPE(921), {TX(17607)})}; call(G.drum_1803, undefined, t278401, uint32_t(2)); });
(void)({ const Value t278402 = p3_112203; ({ const Value t278403[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17608), G.INK21_5868, Value(0.01)}; invoke(t278402, NM(158), SITE(184905), t278403, uint32_t(7)); }); });
(void)({ const Value t278404 = p3_112203; ({ const Value t278405[] = {TX(17609), TX(7129), G.INK21_5868, Value(0.008)}; invoke(t278404, NM(248), SITE(184906), t278405, uint32_t(4)); }); });
(void)({ const Value t278406 = p3_112203; ({ const Value t278407[] = {Value(0.255), Value(0.465), Value(0.011), TX(17551), Value(0.0)}; invoke(t278406, NM(143), SITE(184907), t278407, uint32_t(5)); }); });
(void)({ const Value t278408 = p3_112203; ({ const Value t278409[] = {Value(0.325), Value(0.465), Value(0.011), TX(17551), Value(0.0)}; invoke(t278408, NM(143), SITE(184908), t278409, uint32_t(5)); }); });
(void)({ const Value t278410 = p3_112203; ({ const Value t278411[] = {Value(0.29), Value(0.37), Value(0.014), TX(1796), Value(0.0)}; invoke(t278410, NM(143), SITE(184909), t278411, uint32_t(5)); }); });
return undefined;
}
// function 175651
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112255 = c[0]; 
(void)({ const Value t278545 = p2_112255; ({ const Value t278546[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t278545, NM(341), SITE(184956), t278546, uint32_t(3)); }); });
(void)({ const Value t278547[] = {p2_112255, Value(1.0)}; call(G.lying_1773, undefined, t278547, uint32_t(2)); });
return undefined;
}
// chainlink 176511
Value w21333(const Call& c) { (void)c;     Value p_112592 = c[0]; Value a2_112593 = c[1]; Value b_112594 = c[2]; Value y_112595 = c[3]; Value t279413 = c[4]; if (t279413.undef()) t279413 = Value(1.7); Value h4_112596 = t279413; 
{ Value x_112597 = a2_112593;
for (; ({ Value t279415 = x_112597; less(t279415, add(b_112594, Value(0.01)), 2); }); (void)(x_112597 = add(x_112597, Value(1.6)))) {
(void)({ const Value t279416 = p_112592; ({ const Value t279417[] = {listed({listed({x_112597, y_112595}), listed({x_112597, add(y_112595, h4_112596)})}), TX(4232), Value(0.05)}; invoke(t279416, NM(285), SITE(185371), t279417, uint32_t(3)); }); });
} }
(void)({ const Value t279418 = p_112592; ({ const Value t279419[] = {a2_112593, y_112595, Value((num(b_112594) - num(a2_112593))), h4_112596, Value(function(w21334, "", 1, {a2_112593, h4_112596, b_112594, y_112595}, 2))}; invoke(t279418, NM(317), SITE(185372), t279419, uint32_t(5)); }); });
(void)({ const Value t279420 = p_112592; ({ const Value t279421[] = {listed({listed({a2_112593, add(y_112595, h4_112596)}), listed({b_112594, add(y_112595, h4_112596)})}), TX(4114), Value(0.035)}; invoke(t279420, NM(285), SITE(185373), t279421, uint32_t(3)); }); });
return undefined;
}
// chalk 177136
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280336[] = {Value(1.0)}; call(G.HALL4_5958, undefined, t280336, uint32_t(1)); });
}
// lineday 177425
Value w21498(const Call& c) { (void)c;      
return made(SHAPE(2871), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18011), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21499, "back", 3, {}, 2)), Value(function(w21500, "live", 3, {}, 2))});
}
// function 177541
Value w21515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113079 = c[0]; 
return ({ const Value t280894[] = {p2_113079, Value(2.0)}; call(G.lying_1773, undefined, t280894, uint32_t(2)); });
}
// function 177648
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113128 = c[0]; 
(void)({ const Value t281051 = p2_113128; ({ const Value t281052[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18052), G.INK22_5923, Value(0.02)}; invoke(t281051, NM(158), SITE(186107), t281052, uint32_t(7)); }); });
(void)({ const Value t281053 = p2_113128; ({ const Value t281054[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18052), G.INK22_5923, Value(0.006)}; invoke(t281053, NM(158), SITE(186108), t281054, uint32_t(7)); }); });
return undefined;
}
// live 177813
Value w21556(const Call& c) { Globals& G = *now_; (void)c;     Value p_113209 = c[0]; Value t_113210 = c[1]; Value q3_113211 = c[2]; 
bool right_113212 = equal(get(q3_113211, NM(1063), SITE(186185)), TX(9)); double y_113213 = (num(get(q3_113211, NM(221), SITE(186186))) / 2.0); Value u_113214 = (right_113212 ? ({ const Value t281200[] = {q3_113211, t_113210, Value(0.9), Value(1.4)}; call(G.since_5971, undefined, t281200, uint32_t(4)); }) : Value(0.0)); double mn_113215 = (47.0 - (7.0 * num(u_113214))); double r_113216 = 0.235;
(void)({ const Value t281201 = p_113209; ({ const Value t281202[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t281201, NM(341), SITE(186187), t281202, uint32_t(4)); }); });
(void)({ const Value t281203[] = {p_113209, Value(0.38), Value(y_113213), Value(r_113216), Value(9.0), Value(mn_113215), made(SHAPE(2850), {TX(17508), (truthy(get(q3_113211, NM(553), SITE(186188))) ? Value(12.0) : add(t_113210, Value(4.0)))})}; call(G.clockface_5942, undefined, t281203, uint32_t(7)); });
(void)({ const Value t281204 = p_113209; ({ const Value t281205[] = {Value(0.3), Value((y_113213 + 0.1)), Value(0.1), Value(0.05), TX(7203), Value(0.0)}; invoke(t281204, NM(247), SITE(186189), t281205, uint32_t(6)); }); });
double a2_113217 = ((mn_113215 * num(G.TAU86_5922)) / 60.0);
if (right_113212) {
(void)({ double t281209 = ((0.38 + ((num(({ const Value t281206[] = {Value(a2_113217)}; call(G.sin11_5926, undefined, t281206, uint32_t(1)); })) * r_113216) * 0.55)) + 0.157); double t281210 = ((y_113213 + ((num(({ const Value t281207[] = {Value(a2_113217)}; call(G.cos10_5927, undefined, t281207, uint32_t(1)); })) * r_113216) * 0.55)) - 0.115); f6350(p_113209, TX(800), Value(t281209), Value(t281210), Value((-0.62)), 1.05, ({ Obj* t281208 = object(2); copyInto(t281208, get(G.CUFF_5975, NM(2137), SITE(186190))); t281208->put(NM(145), Value((-1.0))); Value{t281208}; })); });
} else {
(void)({ const Value t281211[] = {p_113209, t_113210, Value(0.66), Value((y_113213 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5920, undefined, t281211, uint32_t(6)); });
}
return undefined;
}
// function 178406
Value w21684(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113615 = c[0]; 
(void)({ const Value t282194[] = {p3_113615, TX(18230), Value(0.03), Value(0.055), Value(0.019), TX(17484)}; call(G.hand5_5967, undefined, t282194, uint32_t(6)); });
(void)({ const Value t282195[] = {p3_113615, TX(18231), Value(0.03), Value(0.026), Value(0.021), TX(17484)}; call(G.hand5_5967, undefined, t282195, uint32_t(6)); });
return undefined;
}
// function 178454
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113653 = c[0]; 
(void)({ const Value t282264 = p3_113653; ({ const Value t282265[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18253), G.INK22_5923, Value(0.004), Value(0.0016)}; invoke(t282264, NM(158), SITE(186675), t282265, uint32_t(8)); }); });
(void)({ const Value t282266 = p3_113653; ({ const Value t282267[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18122), G.INK22_5923, Value(0.0016)}; invoke(t282266, NM(143), SITE(186676), t282267, uint32_t(6)); }); });
(void)({ const Value t282268 = p3_113653; ({ const Value t282269[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18121), Value(0.0)}; invoke(t282268, NM(143), SITE(186677), t282269, uint32_t(5)); }); });
(void)({ const Value t282270 = p3_113653; ({ const Value t282271[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18254), G.INK22_5923, Value(0.002), Value(0.0012)}; invoke(t282270, NM(158), SITE(186678), t282271, uint32_t(8)); }); });
return undefined;
}
// live 178541
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value p_113713 = c[0]; Value t_113714 = c[1]; Value q3_113715 = c[2]; 
double y_113716 = (num(get(q3_113715, NM(221), SITE(186743))) / 2.0);
(void)({ const Value t282387 = p_113713; ({ const Value t282388[] = {Value(0.28), Value(y_113716), Value(function(w21718, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t282389[] = {Value((num(t_113714) * 0.8))}; call(G.sin11_5926, undefined, t282389, uint32_t(1)); })))))}; invoke(t282387, NM(458), SITE(186744), t282388, uint32_t(4)); }); });
(void)f6350(p_113713, TX(4779), Value(0.06), Value((y_113716 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5975, NM(2080), SITE(186745)));
(void)f6350(p_113713, TX(4779), Value(0.5), Value((y_113716 - 0.08)), Value(0.3), 0.85, ({ Obj* t282390 = object(2); copyInto(t282390, get(G.CUFF_5975, NM(2080), SITE(186746))); t282390->put(NM(145), Value((-1.0))); Value{t282390}; }));
return undefined;
}
// function 178560
Value w21723(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113729 = c[0]; 
(void)({ const Value t282421 = p3_113729; ({ const Value t282422[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17030), G.INK22_5923, Value(0.002)}; invoke(t282421, NM(143), SITE(186762), t282422, uint32_t(6)); }); });
(void)({ const Value t282423 = p3_113729; ({ const Value t282424[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18267), G.INK22_5923, Value(0.001)}; invoke(t282423, NM(143), SITE(186763), t282424, uint32_t(6)); }); });
(void)({ const Value t282425 = p3_113729; ({ const Value t282426[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17030), G.INK22_5923, Value(0.0018)}; invoke(t282425, NM(254), SITE(186764), t282426, uint32_t(4)); }); });
for (Walk t282427(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t282427.next();) { Value b_113730 = t282427.now();
(void)({ const Value t282428 = p3_113729; ({ const Value t282429[] = {listed({listed({Value(0.008), b_113730}), listed({Value(0.016), Value((num(b_113730) - 0.004))}), listed({Value(0.008), Value((num(b_113730) - 0.009))})}), TX(17030), G.INK22_5923, Value(0.0014)}; invoke(t282428, NM(254), SITE(186765), t282429, uint32_t(4)); }); });
}
return undefined;
}
// function 179303
Value w21832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113949 = c[0]; 
return Value(({ Value t283463 = get(c2_113949, NM(50), SITE(187834)); equal(t283463, get(self, NM(132), SITE(187835))); }));
}
// function 179448
Value w21853(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113984 = c.fn->held_()[0];  Value w_113999 = c[0]; 
return ({ const Value t283695 = ({ const Value t283693 = element(element(get(({ Value t283692 = G.KITS_122; element(t283692, get(e_113984, NM(663), SITE(188139))); }), NM(1976), SITE(188140)), w_113999), 0.0); ({ const Value t283694[] = {TX(2880)}; invoke(t283693, NM(20), SITE(188141), t283694, uint32_t(1)); }); }); ({ const Value t283696[] = {Value(function(w21854, "", 1, {e_113984}, 2))}; invoke(t283695, NM(331), SITE(188142), t283696, uint32_t(1)); }); });
}
// function 179639
Value w21942(const Call& c) { (void)c;     Value l_114211 = c[0]; 
return Value(equal(get(l_114211, NM(1158), SITE(188784)), TX(3097)));
}
// keeps2 180895
Value w22099(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6054 && (std::fabs(num(({ const Value t285472 = get(get(G.host3_6020, NM(577), SITE(189877)), NM(1907), SITE(189878)); truthy(t285472) ? t285472 : Value(0.0); }))) < 1.0)) && less(get(G.S36_6039, NM(1943), SITE(189879)), Value(0.05), 0)) && !truthy(get(get(G.host3_6020, NM(577), SITE(189880)), NM(38), SITE(189881)))));
}
// function 181071
Value w22124(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285608[] = {Value(true)}; call(G.crank6_6185, undefined, t285608, uint32_t(1)); });
return undefined;
}
// function 181672
Value w22262(const Call& c) { Globals& G = *now_; (void)c;   const Value v_114649 = c.fn->held_()[0];  Value e_114650 = c[0]; 
return ({ const Value t286185[] = {element(e_114650, 0.0), v_114649}; call(G.isOn_6258, undefined, t286185, uint32_t(2)); });
}
// function 181779
Value w22317(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114733 = c.fn->held_()[0]; const Value e_114732 = c.fn->held_()[1];   
if (truthy(({ const Value t286573 = get(b_114733, NM(1933), SITE(190854)); !truthy(t286573) ? t286573 : Value(!truthy(({ const Value t286571 = G.eaten_6106; ({ const Value t286572[] = {get(e_114732, NM(2425), SITE(190855))}; invoke(t286571, NM(58), SITE(190856), t286572, uint32_t(1)); }); }))); }))) {
(void)({ const Value t286574[] = {b_114733}; call(G.tag_6303, undefined, t286574, uint32_t(1)); });
}
return undefined;
}
// only 181818
Value w22326(const Call& c) { (void)c;     Value o_114748 = c[0]; Value l_114749 = c[1]; 
return ({ const Value t286612 = global(NM(51), SITE(190882)); ({ const Value t286613[] = {({ const Value t286614 = l_114749; ({ const Value t286615[] = {Value(function(w22327, "", 1, {o_114748}, 2))}; invoke(t286614, NM(16), SITE(190883), t286615, uint32_t(1)); }); })}; invoke(t286612, NM(642), SITE(190884), t286613, uint32_t(1)); }); });
}
// function 182214
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value e_114807 = c[0]; 
if (truthy(get(get(get(e_114807, NM(3658), SITE(191248)), NM(80), SITE(191249)), NM(2440), SITE(191250)))) {
{
(void)({ Value t287054 = G.S36_6039; ({ const Value t287053 = get(get(get(e_114807, NM(3658), SITE(191251)), NM(80), SITE(191252)), NM(2440), SITE(191253)); set(t287054, NM(2440), t287053, SITE(191254)); t287053; }); });
(void)({ const Value t287055 = G.store4_4778; ({ const Value t287056[] = {TX(19178), get(G.S36_6039, NM(2440), SITE(191255))}; invoke(t287055, NM(200), SITE(191256), t287056, uint32_t(2)); }); });
(void)f6422();
}
}
return undefined;
}
// function 182433
Value w22435(const Call& c) { Globals& G = *now_; (void)c;     Value e_114839 = c[0]; 
if (truthy(({ const Value t287162 = ({ const Value t287161 = ({ const Value t287160 = ({ Value t287156; t287156 = ({ const Value t287157 = get(e_114839, NM(3658), SITE(191359)); const Value t287158 = get(t287157, NM(2429), SITE(191360)); if (t287158.none()) goto L287155; ({ const Value t287159[] = {TX(19180)}; call(t287158, t287157, t287159, uint32_t(1)); }); }); L287155: t287156; }); truthy(t287160) ? t287160 : get(e_114839, NM(4196), SITE(191361)); }); truthy(t287161) ? t287161 : get(e_114839, NM(4197), SITE(191362)); }); truthy(t287162) ? t287162 : get(e_114839, NM(4198), SITE(191363)); }))) {
return undefined;
}
Value k_114840 = get(e_114839, NM(1294), SITE(191364));
if (truthy(({ const Value t287163 = listed({TX(19181), TX(19182), TX(14494), TX(14492), TX(19120)}); ({ const Value t287164[] = {k_114840}; invoke(t287163, NM(306), SITE(191365), t287164, uint32_t(1)); }); }))) {
(void)({ const Value t287165 = e_114839; invoke(t287165, NM(2424), SITE(191366), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t287166 = G.held5_6340; ({ const Value t287167[] = {k_114840}; invoke(t287166, NM(58), SITE(191367), t287167, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t287168 = G.held5_6340; ({ const Value t287169[] = {k_114840}; invoke(t287168, NM(241), SITE(191368), t287169, uint32_t(1)); }); });
if (truthy(G.hello_6240)) {
return ({ const Value t287170 = G.hello_6240; ({ const Value t287171[] = {k_114840}; invoke(t287170, NM(214), SITE(191369), t287171, uint32_t(1)); }); });
}
if (truthy(({ const bool t287172 = !truthy(get(G.S36_6039, NM(2406), SITE(191370))); t287172 ? Value(t287172) : call(G.away2_6329, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_114840, TX(19183)) || equal(k_114840, TX(19181)))) {
(void)({ const Value t287173[] = {Value(1.0)}; call(G.setGas_6100, undefined, t287173, uint32_t(1)); });
} else {
if ((equal(k_114840, TX(19184)) || equal(k_114840, TX(19182)))) {
(void)({ const Value t287174[] = {Value((truthy(get(e_114839, NM(4199), SITE(191371))) ? 1.0 : 0.8))}; call(G.setBrake_6101, undefined, t287174, uint32_t(1)); });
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
(void)({ const Value t287175 = G.host3_6020; ({ const Value t287176[] = {TX(3107)}; invoke(t287175, NM(2387), SITE(191372), t287176, uint32_t(1)); }); });
} else {
if (equal(k_114840, TX(19189))) {
(void)call(G.handDown_6146, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19190))) {
(void)({ const Value t287177[] = {Value(true)}; call(G.horn2_6158, undefined, t287177, uint32_t(1)); });
} else {
if ((equal(k_114840, TX(19191)) && equal(get(G.S36_6039, NM(348), SITE(191373)), TX(2859)))) {
(void)f6430();
} else {
if (equal(k_114840, TX(19192))) {
(void)call(G.lampDown_6164, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19193))) {
(void)call(G.togLights_6166, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(14495))) {
(void)({ const Value t287178 = G.tour_6330; ({ const Value t287179[] = {Value((-1.0))}; invoke(t287178, NM(2453), SITE(191374), t287179, uint32_t(1)); }); });
} else {
if (equal(k_114840, TX(14493))) {
(void)({ const Value t287180 = G.tour_6330; ({ const Value t287181[] = {Value(1.0)}; invoke(t287180, NM(2453), SITE(191375), t287181, uint32_t(1)); }); });
} else {
if ((equal(k_114840, TX(19194)) && equal(get(G.S36_6039, NM(1158), SITE(191376)), TX(39)))) {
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
(void)({ const Value t287182[] = {Value(!less(get(get(G.host3_6020, NM(577), SITE(191377)), NM(1434), SITE(191378)), Value(0.0), 1))}; call(G.power_6177, undefined, t287182, uint32_t(1)); });
} else {
if (equal(k_114840, TX(19199))) {
{
if (!less(get(get(G.host3_6020, NM(577), SITE(191379)), NM(1434), SITE(191380)), Value(0.0), 1)) {
(void)({ const Value t287183[] = {Value(true)}; call(G.power_6177, undefined, t287183, uint32_t(1)); });
}
(void)({ const Value t287184[] = {Value(true)}; call(G.crank6_6185, undefined, t287184, uint32_t(1)); });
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
if (truthy(({ const Value t287186 = ({ const bool t287185 = equal(get(G.S36_6039, NM(348), SITE(191381)), TX(2859)); !t287185 ? Value(t287185) : get(G.tour_6330, NM(1760), SITE(191382)); }); !truthy(t287186) ? t287186 : Value((equal(k_114840, TX(14490)) || equal(k_114840, TX(14491)))); }))) {
(void)({ const Value t287187 = G.tour_6330; ({ const Value t287188[] = {Value((equal(k_114840, TX(14491)) ? 1.0 : (-1.0)))}; invoke(t287187, NM(2453), SITE(191383), t287188, uint32_t(1)); }); });
} else {
if ((equal(k_114840, TX(19203)) && !equal(get(G.S36_6039, NM(1158), SITE(191384)), TX(39)))) {
(void)call(G.togDemo_6228, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114840, TX(19204))) {
(void)({ const Value t287189[] = {Value(1.0)}; call(G.next2_6204, undefined, t287189, uint32_t(1)); });
} else {
if (equal(k_114840, TX(19205))) {
(void)({ const Value t287190[] = {Value((-1.0))}; call(G.next2_6204, undefined, t287190, uint32_t(1)); });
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
// function 182569
Value w22473(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287312[] = {Value(true)}; call(G.horn2_6158, undefined, t287312, uint32_t(1)); });
}
// ask2 183456
Value f22526(Box* t0_114923, Box* every2_114925, Box* id_114924, Box* ask2_114926) { Globals& G = *now_; 
Value n3_114927 = ({ const Value t287541 = global(NM(576), SITE(191694)); invoke(t287541, NM(577), SITE(191695), nullptr, uint32_t(0)); }); double dt_114928 = Jmin(0.1, ((num(n3_114927) - num(t0_114923->v)) / 1000.0));
(void)(t0_114923->v = n3_114927);
if (truthy(({ const Value t287542 = get(G.S36_6039, NM(1072), SITE(191696)); !truthy(t287542) ? t287542 : Value(!truthy(get(global(NM(5), SITE(191697)), NM(1093), SITE(191698)))); }))) {
{
(void)({ const Value t287543 = G.pad2_6356; ({ const Value t287544[] = {Value(dt_114928)}; invoke(t287543, NM(4204), SITE(191699), t287544, uint32_t(1)); }); });
if (truthy(get(G.pad2_6356, NM(132), SITE(191700)))) {
{
(void)call(G.footwork_6306, undefined, nullptr, uint32_t(0));
(void)({ Value t287548 = G.rum_6355; ({ const Value t287547 = ({ const Value t287546 = ({ Value t287545 = G.POWER2_5018; element(t287545, get(get(G.S36_6039, NM(2427), SITE(191701)), NM(3403), SITE(191702))); }); !t287546.none() ? t287546 : Value(1.0); }); set(t287548, NM(1434), t287547, SITE(191703)); t287547; }); });
bool road6_114930 = equal(get(G.S36_6039, NM(1158), SITE(191704)), TX(2859));
(void)({ const Value t287549 = G.rum_6355; ({ const Value t287550[] = {get(G.host3_6020, NM(577), SITE(191705)), Value(dt_114928), made(SHAPE(2996), {({ const Value t287553 = get(G.S36_6039, NM(2406), SITE(191706)); !truthy(t287553) ? t287553 : ({ const Value t287551 = listed({TX(2859), TX(39), TX(2273)}); ({ const Value t287552[] = {get(G.S36_6039, NM(348), SITE(191707))}; invoke(t287551, NM(306), SITE(191708), t287552, uint32_t(1)); }); }); }), (road6_114930 ? get(G.tour_6330, NM(2051), SITE(191709)) : null)})}; invoke(t287549, NM(424), SITE(191710), t287550, uint32_t(3)); }); });
if (truthy(({ const bool t287554 = road6_114930; !t287554 ? Value(t287554) : get(G.tour_6330, NM(2051), SITE(191711)); }))) {
(void)({ const bool t287555 = false; set(get(G.tour_6330, NM(2051), SITE(191712)), NM(320), Value(t287555), SITE(191713)); t287555; });
}
}
}
}
}
double e_114929 = (truthy(({ const Value t287556 = get(G.pad2_6356, NM(132), SITE(191714)); !truthy(t287556) ? t287556 : Value(!truthy(get(global(NM(5), SITE(191715)), NM(1093), SITE(191716)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_114929), every2_114925->v)) {
{
(void)({ const Value t287557[] = {id_114924->v}; call(global(NM(2404), SITE(191717)), undefined, t287557, uint32_t(1)); });
(void)(id_114924->v = ({ const Value t287558[] = {ask2_114926->v, (every2_114925->v = Value(e_114929))}; call(global(NM(2407), SITE(191718)), undefined, t287558, uint32_t(2)); }));
}
}
return undefined;
}
Value w22526(const Call& c) { (void)c; Box* t0_114923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_114925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_114924 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_114926 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f22526(t0_114923, every2_114925, id_114924, ask2_114926)); }
// send 183555
Value w22538(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6394, SITE(191745)))) {
{
(void)({ const Value t287591[] = {G.buf_6394, G.move2_6395}; call(global(NM(2655), SITE(191746)), undefined, t287591, uint32_t(2)); });
(void)(G.buf_6394 = Value(array()));
(void)(G.move2_6395 = Value(array()));
}
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f108, "mould.js:22 over23"},
{(const void*)w119, "mould.js:31 function"},
{(const void*)f207, "germanyview.js:106 f0"},
{(const void*)f440, "road.js:181 classOf2"},
{(const void*)w467, "road.js:217 function"},
{(const void*)f512, "carlines.js:75 lean"},
{(const void*)w550, "carpipes.js:24 function"},
{(const void*)w594, "carart.js:1237 f3"},
{(const void*)w622, "carart.js:1301 function"},
{(const void*)w686, "carart.js:1480 function"},
{(const void*)f735, "roadkit.js:23 marksAt"},
{(const void*)w788, "figure.js:174 function"},
{(const void*)w913, "fauna.js:188 function"},
{(const void*)f955, "wildkin.js:48 put7"},
{(const void*)f981, "roadbeasts.js:70 bird"}, {(const void*)w981, "roadbeasts.js:70 bird"},
{(const void*)w1071, "roadstop.js:35 rect"},
{(const void*)g1336, "stationlocal.js:161 function"}, {(const void*)w1336, "stationlocal.js:161 function"},
{(const void*)g1338, "stationlocal.js:162 function"}, {(const void*)w1338, "stationlocal.js:162 function"},
{(const void*)w1367, "stationwild.js:17 function"},
{(const void*)w1378, "stationwild.js:20 when"},
{(const void*)w1415, "stationwild.js:39 function"},
{(const void*)g1438, "stationwild.js:50 function"}, {(const void*)w1438, "stationwild.js:50 function"},
{(const void*)g1644, "stationplays.js:45 oil"}, {(const void*)w1644, "stationplays.js:45 oil"},
{(const void*)w1658, "stationmoon.js:16 function"},
{(const void*)w1716, "stationmoon.js:35 function"},
{(const void*)f1797, "cloudpaint.js:79 range"},
{(const void*)f2160, "roadview.js:440 in_"},
{(const void*)f2255, "roadview.js:602 blinkOn"}, {(const void*)w2255, "roadview.js:602 blinkOn"},
{(const void*)f2330, "roadview.js:762 far_2"},
{(const void*)w2413, "roadview.js:295 function"},
{(const void*)w2509, "roadview.js:897 function"},
{(const void*)w2515, "alpsvillage.js:35 function"},
{(const void*)w2553, "nevadaview.js:77 function"},
{(const void*)w2652, "nevadaland.js:129 function"},
{(const void*)f2661, "nevadaland.js:134 podium"},
{(const void*)w2795, "africaview.js:110 function"},
{(const void*)w2982, "asiaplaces.js:139 function"},
{(const void*)w3037, "asiabazaar.js:47 function"},
{(const void*)w3094, "floridaview.js:347 function"},
{(const void*)f3113, "floridaplaces.js:83 either3"},
{(const void*)w3244, "mooncity.js:106 function"},
{(const void*)w3337, "mooncity.js:193 function"},
{(const void*)w3381, "mooncity.js:248 function"},
{(const void*)f3533, "japankit.js:143 h4"},
{(const void*)w3614, "japantokyo.js:135 function"},
{(const void*)w3695, "japantowns.js:20 function"},
{(const void*)f3760, "japanplaces.js:6 f3"},
{(const void*)w3770, "japanplaces.js:91 function"},
{(const void*)f3827, "coarse.js:68 spot6"},
{(const void*)f4022, "roofs.js:122 roof3"},
{(const void*)f4077, "borewall.js:7 wall5"},
{(const void*)w4130, "sites.js:287 fields"},
{(const void*)w4196, "mend.js:20 function"},
{(const void*)w4264, "form3.js:28 function"},
{(const void*)w4302, "form3.js:102 function"},
{(const void*)w4438, "houses.js:36 sheet"},
{(const void*)f4517, "meet.js:38 places2"},
{(const void*)w4712, "solid.js:9 function"},
{(const void*)w4739, "solid.js:26 shape9"},
{(const void*)f4933, "traffic.js:335 tail2"},
{(const void*)f4940, "traffic.js:375 stack2"},
{(const void*)f5112, "garage.js:4 studio"},
{(const void*)w5267, "builder.js:69 ok"},
{(const void*)w5275, "builder.js:98 function"},
{(const void*)w5303, "story.js:573 function"},
{(const void*)w5378, "career.js:363 phorn"},
{(const void*)f5476, "career.js:756 callAfter"},
{(const void*)f5531, "career.js:902 upgrade"},
{(const void*)w5541, "career.js:923 function"},
{(const void*)f5731, "shopollie.js:64 hang2"},
{(const void*)w5744, "shopollie.js:70 function"},
{(const void*)w5831, "shopdrive.js:48 function"},
{(const void*)f5851, "shophome.js:53 at15"},
{(const void*)w6102, "shoppaint.js:35 function"},
{(const void*)f6127, "shopacts.js:27 pads"},
{(const void*)w6173, "shopacts.js:89 at"},
{(const void*)w6192, "shopacts.js:123 function"},
{(const void*)w6300, "shopbig.js:34 function"},
{(const void*)w6474, "clocks.js:1 ADDED"},
{(const void*)w6601, "draw.js:247 setCar"},
{(const void*)f6667, "draw.js:354 plot3"},
{(const void*)f6689, "dials2.js:16 pick6"},
{(const void*)w6797, "dials2.js:303 live"},
{(const void*)w6809, "dials2.js:329 function"},
{(const void*)w6821, "dials2.js:353 function"},
{(const void*)w6841, "dials2.js:399 function"},
{(const void*)w6942, "dials.js:137 function"},
{(const void*)w6946, "dials.js:141 rect"},
{(const void*)w6992, "dials.js:224 back"},
{(const void*)w7085, "dials.js:413 P"},
{(const void*)w7120, "dials.js:446 live"},
{(const void*)w7129, "dials.js:458 P"},
{(const void*)w7170, "dials.js:583 health"},
{(const void*)w7240, "clocks.js:206 large"},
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
{(const void*)w7890, "alpsview.js:61 function"},
{(const void*)w7976, "alpsview.js:172 camp"},
{(const void*)w8081, "germanyland.js:25 function"},
{(const void*)w8108, "germanyland.js:59 function"},
{(const void*)w8270, "road.js:7 dice2"},
{(const void*)w8299, "loads.js:9 carried"},
{(const void*)w8395, "carpipes.js:18 nums"},
{(const void*)w8485, "roadcars.js:23 function"},
{(const void*)w8488, "roadcars.js:68 lorry"},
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
{(const void*)w9723, "shopwrecks.js:1 mesh"},
{(const void*)w9869, "roadage.js:130 drip2"},
{(const void*)w9964, "cloudpaint.js:178 cs"},
{(const void*)w10044, "weather.js:195 dent"},
{(const void*)f10175, "weatherview.js:89 lay3"},
{(const void*)w10246, "shopthings.js:54 function"},
{(const void*)w10266, "shopthings.js:97 bottles"},
{(const void*)w10275, "shopthings.js:106 function"},
{(const void*)w10355, "shopwrecks.js:88 function"},
{(const void*)w10420, "light.js:10 css2"},
{(const void*)w10429, "light.js:29 function"},
{(const void*)w10636, "alpsvillage.js:30 runOf"},
{(const void*)w10703, "alpsland.js:44 has"},
{(const void*)w10709, "alpsland.js:70 function"},
{(const void*)w10920, "nevadaview.js:232 pinnacle"},
{(const void*)w10926, "nevadaview.js:240 function"},
{(const void*)w11059, "nevadaland.js:148 function"},
{(const void*)w11117, "lap.js:9 sail"},
{(const void*)w11166, "nevadasights.js:51 slotgate"},
{(const void*)w11207, "nevadasights.js:96 function"},
{(const void*)w11210, "nevadasights.js:102 huntlodge"},
{(const void*)w11252, "nevadasights.js:150 loghill"},
{(const void*)w11295, "nevadalittles.js:27 walkers"},
{(const void*)w11300, "nevadalittles.js:36 saltcamp"},
{(const void*)w11315, "nevadalittles.js:62 function"},
{(const void*)w11356, "nevadalittles.js:112 muledeer"},
{(const void*)w11404, "nevadalittles.js:166 function"},
{(const void*)w11576, "africahouses.js:39 add2"},
{(const void*)w11636, "africalittles.js:56 flamingos"},
{(const void*)w11648, "africalittles.js:65 function"},
{(const void*)w11654, "africalittles.js:68 each"},
{(const void*)w11668, "africalittles.js:81 handcart"},
{(const void*)w11820, "africamarket.js:6 function"},
{(const void*)w11853, "africamarket.js:33 pots"},
{(const void*)w11876, "africamarket.js:58 along"},
{(const void*)w11961, "asiaview.js:191 bank4"},
{(const void*)w11965, "asiaview.js:193 function"},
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
{(const void*)w12685, "floridaview.js:293 function"},
{(const void*)w12884, "floridacity.js:5 city"},
{(const void*)w13011, "moonplace.js:27 domeAt"},
{(const void*)w13048, "moonstamp.js:54 function"},
{(const void*)w13104, "moontown.js:46 campus"},
{(const void*)w13117, "moontown.js:60 pong"},
{(const void*)f13192, "mooncity.js:16 half6"},
{(const void*)w13199, "mooncity.js:27 up2"},
{(const void*)w13262, "moonlockview.js:13 function"},
{(const void*)f13323, "moonsights.js:38 hold4"},
{(const void*)w13518, "japankit.js:96 function"},
{(const void*)w13533, "japankit.js:106 treeOf"},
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
{(const void*)w14151, "rails.js:74 function"},
{(const void*)w14155, "rails.js:74 function"},
{(const void*)w14183, "sites.js:21 pick"},
{(const void*)w14199, "sites.js:41 van"},
{(const void*)w14217, "sites.js:67 write"},
{(const void*)w14242, "sites.js:103 reel"},
{(const void*)w14287, "sites.js:148 cart"},
{(const void*)f14334, "sites.js:252 zone"},
{(const void*)w14494, "moon.js:89 function"},
{(const void*)w14530, "moon.js:125 dome"},
{(const void*)w14592, "moon.js:157 function"},
{(const void*)f14631, "moon.js:167 at15"}, {(const void*)w14631, "moon.js:167 at15"},
{(const void*)w14642, "moon.js:175 free"},
{(const void*)w14651, "moon.js:190 look"},
{(const void*)f14662, "moon.js:207 Y"},
{(const void*)f14676, "moon.js:224 quad2"},
{(const void*)w14723, "form3.js:104 function"},
{(const void*)w14788, "loose.js:28 travel"},
{(const void*)w14799, "storypeople.js:5 dim11"},
{(const void*)w14947, "scene.js:181 line9"},
{(const void*)w15017, "scene.js:236 function"},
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
{(const void*)w15668, "eight.js:15 function"},
{(const void*)w15757, "young.js:22 dress7"},
{(const void*)w15770, "young.js:35 hat3"},
{(const void*)w16037, "cars3.js:261 dash"},
{(const void*)w16073, "cars2.js:149 function"},
{(const void*)f16142, "hoods.js:17 cut3"},
{(const void*)w16182, "hoods.js:80 draw"},
{(const void*)w16287, "maker.js:14 constructor"},
{(const void*)w16323, "mirror.js:24 function"},
{(const void*)w16408, "moonview.js:93 glows"},
{(const void*)w16444, "sunmap.js:23 function"},
{(const void*)w16572, "view.js:64 function"},
{(const void*)w16725, "eight.js:20 door"},
{(const void*)w16726, "eight.js:30 door"},
{(const void*)w16744, "icons.js:4 far5"},
{(const void*)w16760, "cars3.js:20 door"},
{(const void*)w16830, "glass.js:3 clamp16"},
{(const void*)w16914, "scene.js:165 step"},
{(const void*)w16921, "scene.js:250 walk3"},
{(const void*)w16925, "scene.js:250 act"},
{(const void*)w16926, "scene.js:250 call2"},
{(const void*)f16931, "scene.js:257 r"},
{(const void*)w16972, "scene.js:402 kicked"},
{(const void*)f17029, "scene.js:619 X"},
{(const void*)w17051, "crash.js:9 clamp20"},
{(const void*)w17116, "ride.js:33 level"},
{(const void*)f17176, "strip.js:91 side7"},
{(const void*)w17589, "surroundlife.js:197 big2"},
{(const void*)w17604, "surroundlife.js:206 function"},
{(const void*)w17608, "surroundlife.js:206 run6"},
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
{(const void*)f18297, "venue.js:168 poly2"},
{(const void*)w18545, "hello.js:49 tell"},
{(const void*)w18606, "rumble.js:10 can"},
{(const void*)w18636, "story.js:39 act"},
{(const void*)w18676, "story.js:116 lines"},
{(const void*)w18698, "story.js:155 tease"},
{(const void*)w18730, "story.js:222 log"},
{(const void*)w18746, "story.js:248 log"},
{(const void*)w18756, "story.js:264 only"},
{(const void*)w18913, "career.js:14 r3"},
{(const void*)w19151, "career.js:501 function"},
{(const void*)w19296, "career.js:671 premiumOf"},
{(const void*)w19344, "career.js:950 kms"},
{(const void*)w19360, "career.js:966 function"},
{(const void*)w19485, "career.js:1048 function"},
{(const void*)w19486, "career.js:1048 function"},
{(const void*)w19640, "shopcar.js:35 function"},
{(const void*)w19729, "shopunder.js:4 S16"},
{(const void*)w19730, "shopunder.js:4 on3"},
{(const void*)w19731, "shopunder.js:7 reach6"},
{(const void*)w19738, "shopunder.js:23 soles"},
{(const void*)w19763, "shopollie.js:43 function"},
{(const void*)w19815, "shopollie.js:111 function"},
{(const void*)w19915, "shophome.js:1 plan"},
{(const void*)w19926, "shopdrive.js:1 PLACES"},
{(const void*)w19984, "shophome.js:8 function"},
{(const void*)w20012, "shophome.js:39 function"},
{(const void*)w20030, "shophome.js:89 function"},
{(const void*)w20089, "shophome.js:136 function"},
{(const void*)w20094, "shophome.js:137 function"},
{(const void*)w20182, "shopshed.js:98 hazy"},
{(const void*)w20191, "shopshed.js:101 function"},
{(const void*)w20204, "shopshed.js:113 brought"},
{(const void*)w20209, "shopshed.js:114 play"},
{(const void*)w20215, "shopshed.js:116 play"},
{(const void*)w20233, "shopshed.js:178 function"},
{(const void*)w20295, "shoplife.js:21 at"},
{(const void*)w20319, "shoplife.js:28 function"},
{(const void*)w20433, "shopvoice.js:54 say"},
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
{(const void*)w21144, "weekcard.js:95 function"},
{(const void*)w21169, "weekcard.js:113 prace"},
{(const void*)w21205, "weekcard.js:135 function"},
{(const void*)w21223, "weekcard.js:147 function"},
{(const void*)w21333, "storyart.js:30 chainlink"},
{(const void*)w21449, "storyart.js:111 chalk"},
{(const void*)w21498, "storyart.js:134 lineday"},
{(const void*)w21515, "storyart.js:141 function"},
{(const void*)w21533, "storyart.js:148 function"},
{(const void*)w21556, "storyart.js:171 live"},
{(const void*)w21684, "storyart.js:216 function"},
{(const void*)w21697, "storyart.js:221 function"},
{(const void*)w21717, "storyart.js:229 live"},
{(const void*)w21723, "storyart.js:230 function"},
{(const void*)w21832, "careerview.js:112 function"},
{(const void*)w21853, "careerview.js:141 function"},
{(const void*)w21942, "careerview.js:243 function"},
{(const void*)w22099, "main.js:263 keeps2"},
{(const void*)w22124, "main.js:282 function"},
{(const void*)w22262, "main.js:395 function"},
{(const void*)w22317, "main.js:435 function"},
{(const void*)w22326, "main.js:444 only"},
{(const void*)w22388, "main.js:499 function"},
{(const void*)w22435, "main.js:531 function"},
{(const void*)w22473, "main.js:552 function"},
{(const void*)f22526, "main.js:721 ask2"}, {(const void*)w22526, "main.js:721 ask2"},
{(const void*)w22538, "makerwork.js:3 send"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
