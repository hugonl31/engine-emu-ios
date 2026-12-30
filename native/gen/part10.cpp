#include "game.hpp"
// there2 10020
Value f89(Value x_7622, Value y_7623, Box* y02_7612, Value leafy_7608) { 
return ({ const bool t921 = less(y_7623, y02_7612->v, 1); !t921 ? Value(t921) : ({ const Value t919 = leafy_7608; ({ const Value t920[] = {Value(function(w90, "", 1, {x_7622, y_7623}, 2))}; invoke(t919, NM(55), SITE(662), t920, uint32_t(1)); }); }); });
}
// function 10586
Value w151(const Call& c) { (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value r_8070 = c.fn->held_()[1]; const Value css12_7922 = c.fn->held_()[2]; const Value q2_8071 = c.fn->held_()[3];  Value g_8080 = c[0]; Value e_8081 = c[1]; 
(void)({ const Value t1395 = c2_7921; invoke(t1395, NM(159), SITE(892), nullptr, uint32_t(0)); });
{ double k_8082 = 0.0;
for (; ({ double t1397 = k_8082; less(Value(t1397), lengthOf(g_8080, SITE(893)), 0); }); (void)(k_8082 = (k_8082 + 2.0))) {
(void)({ const Value t1398 = c2_7921; ({ const Value t1399[] = {element(g_8080, k_8082), element(g_8080, (k_8082 + 1.0)), r_8070, r_8070}; invoke(t1398, NM(214), SITE(894), t1399, uint32_t(4)); }); });
} }
(void)({ const Value t1401 = ({ const Value t1400[] = {q2_8071, Value((num(e_8081) / 20.0))}; call(css12_7922, undefined, t1400, uint32_t(2)); }); set(c2_7921, NM(25), t1401, SITE(895)); t1401; });
(void)({ const Value t1402 = c2_7921; invoke(t1402, NM(161), SITE(896), nullptr, uint32_t(0)); });
return undefined;
}
// r 17201
Value f297(Value n3_9412, Value sd_9387, Box* g_9391, Box* e_9400) { Globals& G = *now_; 
return ({ const Value t4259[] = {sd_9387, add(Value(1745.0), n3_9412), ({ double t4260 = (num(g_9391->v) * 9.0); add(Value(t4260), e_9400->v); })}; call(G.hash_226, undefined, t4259, uint32_t(3)); });
}
Value w297(const Call& c) { (void)c; const Value sd_9387 = c.fn->held_()[0]; Box* g_9391 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9400 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f297(c[0], sd_9387, g_9391, e_9400)); }
// function 19072
Value w395(const Call& c) { (void)c;   const Value key7_9884 = c.fn->held_()[0];  Value q2_9886 = c[0]; 
return Value(equal(f392(element(q2_9886, 0.0)), key7_9884));
}
// function 19648
Value w445(const Call& c) { (void)c;   const double x_10050 = num(c.fn->held_()[0]);  Value w_10051 = c[0]; 
return Value((less(Value(x_10050), get(w_10051, NM(7), SITE(3419)), 3) && less(Value(x_10050), get(w_10051, NM(75), SITE(3420)), 0)));
}
// dipped 24781
double f519(double a2_10755, double b_10756, double v_10757, Value gap3_10758) { Globals& G = *now_; if (missing(gap3_10758)) gap3_10758 = Value(0.55); 
if ((a2_10755 < 0.1)) {
return 0.0;
}
double c2_10759 = (b_10756 - (0.05 * a2_10755)); Value w_10760 = add(add(gap3_10758, Value(0.55)), Value((((c2_10759 > 0.0) ? 0.2 : 0.15) * a2_10755))); Value k_10761 = add(add(gap3_10758, Value(1.3)), Value((0.42 * a2_10755))); double e_10762 = ({ double t6985 = (0.76 * std::exp((((-c2_10759) * c2_10759) / (num(w_10760) * num(w_10760))))); (t6985 + (0.24 * std::exp((((-b_10756) * b_10756) / (num(k_10761) * num(k_10761)))))); }); double u_10763 = ((v_10757 + (0.01 * a2_10755)) - (0.1 * num(({ const Value t6986[] = {Value((b_10756 - (0.02 * a2_10755))), Value(0.0), Value((0.1 * a2_10755))}; call(G.clamp4_222, undefined, t6986, uint32_t(3)); }))));
return ({ double t6993 = ({ double t6991 = (e_10762 * ({ double t6989 = (0.64 * num(({ const Value t6987[] = {Value(a2_10755), Value(0.0), Value(2.2)}; call(G.ease_225, undefined, t6987, uint32_t(3)); }))); (t6989 + (0.36 * num(({ const Value t6988[] = {Value(a2_10755), Value(3.0), Value(15.0)}; call(G.ease_225, undefined, t6988, uint32_t(3)); })))); })); (t6991 * std::exp(((-Jmax(0.0, (a2_10755 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6990[] = {Value((b_10756 / a2_10755)), Value(0.0), Value(0.1)}; call(G.ease_225, undefined, t6990, uint32_t(3)); }))))))); }); (t6993 * (1.0 - num(({ const Value t6992[] = {Value(u_10763), Value((-0.03)), Value((0.12 + (0.012 * a2_10755)))}; call(G.ease_225, undefined, t6992, uint32_t(3)); })))); });
}
// bone0 25182
Value f536(Value p_10901, double T4_10902, Value col_10903, Value c2_10815, double w_10822) { Globals& G = *now_; 
(void)({ const Value t7352 = c2_10815; invoke(t7352, NM(159), SITE(5000), nullptr, uint32_t(0)); });
(void)({ const Value t7353 = p_10901; ({ const Value t7354[] = {Value(function(w537, "", 2, {c2_10815}, 2))}; invoke(t7353, NM(21), SITE(5001), t7354, uint32_t(1)); }); });
(void)({ const Value t7355 = col_10903; set(c2_10815, NM(158), t7355, SITE(5002)); t7355; });
(void)({ const Value t7357 = ({ const Value t7356[] = {Value(T4_10902), Value((0.8 * w_10822))}; call(G.max2_849, undefined, t7356, uint32_t(2)); }); set(c2_10815, NM(162), t7357, SITE(5003)); t7357; });
(void)({ const Value t7358 = c2_10815; invoke(t7358, NM(163), SITE(5004), nullptr, uint32_t(0)); });
return undefined;
}
// go4 25293
Value f546(Value l_10938, double W8_10939, Value col_10940, Value c2_10815) { 
(void)({ const Value t7441 = c2_10815; invoke(t7441, NM(159), SITE(5052), nullptr, uint32_t(0)); });
(void)({ const Value t7442 = l_10938; ({ const Value t7443[] = {Value(function(w547, "", 2, {c2_10815}, 2))}; invoke(t7442, NM(21), SITE(5053), t7443, uint32_t(1)); }); });
(void)({ const Value t7444 = col_10940; set(c2_10815, NM(158), t7444, SITE(5054)); t7444; });
(void)({ const double t7445 = W8_10939; set(c2_10815, NM(162), Value(t7445), SITE(5055)); t7445; });
(void)({ const Value t7446 = c2_10815; invoke(t7446, NM(163), SITE(5056), nullptr, uint32_t(0)); });
return undefined;
}
// function 26897
Value w687(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11077 = c.fn->held_()[1]; const Value line8_11091 = c.fn->held_()[2]; const double lw_11090 = num(c.fn->held_()[3]);   
(void)({ const Value t9239 = c2_11072->v; invoke(t9239, NM(159), SITE(6009), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = c2_11072->v; ({ const Value t9241[] = {Value((-0.22)), Value(0.99)}; invoke(t9240, NM(166), SITE(6010), t9241, uint32_t(2)); }); });
(void)({ const Value t9242 = c2_11072->v; ({ const Value t9243[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9242, NM(212), SITE(6011), t9243, uint32_t(4)); }); });
(void)({ const Value t9244 = c2_11072->v; ({ const Value t9245[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9244, NM(212), SITE(6012), t9245, uint32_t(4)); }); });
(void)({ const Value t9246 = c2_11072->v; ({ const Value t9247[] = {Value(0.19), Value(1.16)}; invoke(t9246, NM(165), SITE(6013), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_11072->v; ({ const Value t9249[] = {Value(0.22), Value(1.02)}; invoke(t9248, NM(165), SITE(6014), t9249, uint32_t(2)); }); });
(void)({ const Value t9250 = c2_11072->v; ({ const Value t9251[] = {Value(0.14), Value(0.74)}; invoke(t9250, NM(165), SITE(6015), t9251, uint32_t(2)); }); });
(void)({ const Value t9252 = c2_11072->v; ({ const Value t9253[] = {Value((-0.14)), Value(0.74)}; invoke(t9252, NM(165), SITE(6016), t9253, uint32_t(2)); }); });
(void)({ const Value t9254 = c2_11072->v; invoke(t9254, NM(164), SITE(6017), nullptr, uint32_t(0)); });
(void)({ Value t9258 = c2_11072->v; ({ const Value t9257 = (truthy(get(o_11077, NM(291), SITE(6019))) ? ({ const Value t9255 = o_11077; ({ const Value t9256[] = {TX(503)}; invoke(t9255, NM(291), SITE(6018), t9256, uint32_t(1)); }); }) : TX(503)); set(t9258, NM(25), t9257, SITE(6020)); t9257; }); });
(void)({ const Value t9259 = c2_11072->v; invoke(t9259, NM(161), SITE(6021), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = line8_11091; set(c2_11072->v, NM(158), t9260, SITE(6022)); t9260; });
(void)({ const double t9261 = lw_11090; set(c2_11072->v, NM(162), Value(t9261), SITE(6023)); t9261; });
(void)({ const Value t9262 = c2_11072->v; invoke(t9262, NM(163), SITE(6024), nullptr, uint32_t(0)); });
(void)({ const Value t9263 = c2_11072->v; invoke(t9263, NM(159), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9264 = c2_11072->v; ({ const Value t9265[] = {Value(0.0), Value(0.76)}; invoke(t9264, NM(166), SITE(6026), t9265, uint32_t(2)); }); });
(void)({ const Value t9266 = c2_11072->v; ({ const Value t9267[] = {Value(0.02), Value(0.5)}; invoke(t9266, NM(165), SITE(6027), t9267, uint32_t(2)); }); });
(void)({ const double t9268 = 0.02; set(c2_11072->v, NM(162), Value(t9268), SITE(6028)); t9268; });
(void)({ Value t9272 = c2_11072->v; ({ const Value t9271 = (truthy(get(o_11077, NM(291), SITE(6030))) ? ({ const Value t9269 = o_11077; ({ const Value t9270[] = {TX(504)}; invoke(t9269, NM(291), SITE(6029), t9270, uint32_t(1)); }); }) : TX(504)); set(t9272, NM(158), t9271, SITE(6031)); t9271; }); });
(void)({ const Value t9273 = c2_11072->v; invoke(t9273, NM(163), SITE(6032), nullptr, uint32_t(0)); });
return undefined;
}
// face 28259
Value f722(Value c2_11732, Value K_11733, Value q2_11734, Value skin3_11735, Value base10_11736) { Globals& G = *now_; 
double e_11737 = (truthy(get(q2_11734, NM(781), SITE(7006))) ? 0.024 : 0.032);
(void)({ const Value t10916 = c2_11732; invoke(t10916, NM(159), SITE(7007), nullptr, uint32_t(0)); });
for (Walk t10917(listed({Value((-1.0)), Value(1.0)})); t10917.next();) { Value s2_11738 = t10917.now();
{
(void)({ const Value t10918 = c2_11732; ({ const Value t10919[] = {Value(((num(s2_11738) * (truthy(get(q2_11734, NM(781), SITE(7008))) ? 0.078 : 0.082)) + e_11737)), Value(0.085)}; invoke(t10918, NM(166), SITE(7009), t10919, uint32_t(2)); }); });
(void)({ const Value t10920 = c2_11732; ({ const Value t10921[] = {Value((num(s2_11738) * (truthy(get(q2_11734, NM(781), SITE(7010))) ? 0.078 : 0.082))), Value(0.085), Value((e_11737 * 0.8)), Value(e_11737), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t10920, NM(160), SITE(7011), t10921, uint32_t(7)); }); });
}
}
(void)({ const Value t10922 = K_11733; invoke(t10922, NM(47), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10923 = K_11733; ({ const Value t10924[] = {(truthy(get(q2_11734, NM(781), SITE(7013))) ? ({ const Value t10925[] = {base10_11736, TX(585), Value(0.25)}; call(G.blend3_882, undefined, t10925, uint32_t(3)); }) : ({ const Value t10926[] = {skin3_11735, base10_11736, Value(0.25)}; call(G.blend3_882, undefined, t10926, uint32_t(3)); }))}; invoke(t10923, NM(161), SITE(7014), t10924, uint32_t(1)); }); });
if (truthy(get(q2_11734, NM(781), SITE(7015)))) {
{
(void)({ const Value t10927 = c2_11732; invoke(t10927, NM(159), SITE(7016), nullptr, uint32_t(0)); });
double n3_11739 = 22.0;
{ double i_11740 = 0.0;
for (; (i_11740 <= n3_11739); (i_11740 = (i_11740 + 1.0))) {
{
double a2_11741 = ({ double t10929 = (i_11740 / n3_11739); (t10929 * G.TAU17_919); }); double k_11742 = (truthy(double(i32(i_11740) & i32(1.0))) ? 1.1 : 0.97); double low9_11743 = (less(({ const Value t10930[] = {Value(a2_11741)}; call(G.sin4_920, undefined, t10930, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10931 = c2_11732; const Value t10932 = element(t10931, (truthy(i_11740) ? TX(102) : TX(103))); ({ const Value t10933[] = {Value(((num(({ const Value t10934[] = {Value(a2_11741)}; call(G.cos4_921, undefined, t10934, uint32_t(1)); })) * 0.096) * k_11742)), Value((0.072 + (((num(({ const Value t10935[] = {Value(a2_11741)}; call(G.sin4_920, undefined, t10935, uint32_t(1)); })) * 0.1) * k_11742) * low9_11743)))}; call(t10932, t10931, t10933, uint32_t(2)); }); });
}
} }
(void)({ const Value t10936 = c2_11732; invoke(t10936, NM(164), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10937 = K_11733; invoke(t10937, NM(47), SITE(7018), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = K_11733; ({ const Value t10939[] = {({ const Value t10940[] = {base10_11736, TX(584), Value(0.2)}; call(G.blend3_882, undefined, t10940, uint32_t(3)); })}; invoke(t10938, NM(161), SITE(7019), t10939, uint32_t(1)); }); });
}
}
(void)({ const Value t10941 = c2_11732; invoke(t10941, NM(159), SITE(7020), nullptr, uint32_t(0)); });
(void)({ const Value t10942 = c2_11732; ({ const Value t10943[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t10942, NM(160), SITE(7021), t10943, uint32_t(7)); }); });
if (!truthy(get(q2_11734, NM(781), SITE(7022)))) {
(void)({ const Value t10944 = K_11733; invoke(t10944, NM(47), SITE(7023), nullptr, uint32_t(0)); });
}
(void)({ const Value t10945 = K_11733; ({ const Value t10946[] = {base10_11736}; invoke(t10945, NM(161), SITE(7024), t10946, uint32_t(1)); }); });
(void)({ const Value t10947 = c2_11732; invoke(t10947, NM(159), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10948[] = {c2_11732, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_929, undefined, t10948, uint32_t(2)); });
(void)({ const Value t10949 = K_11733; ({ const Value t10950[] = {skin3_11735}; invoke(t10949, NM(161), SITE(7026), t10950, uint32_t(1)); }); });
(void)({ const Value t10951 = c2_11732; invoke(t10951, NM(159), SITE(7027), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_11732; ({ const Value t10953[] = {Value((-0.05)), Value(0.12)}; invoke(t10952, NM(166), SITE(7028), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_11732; ({ const Value t10955[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10954, NM(212), SITE(7029), t10955, uint32_t(4)); }); });
(void)({ const Value t10956 = c2_11732; ({ const Value t10957[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10956, NM(212), SITE(7030), t10957, uint32_t(4)); }); });
(void)({ const Value t10958 = K_11733; ({ const Value t10959[] = {({ const Value t10960[] = {base10_11736, TX(445), Value(0.5)}; call(G.blend3_882, undefined, t10960, uint32_t(3)); }), Value(0.011)}; invoke(t10958, NM(307), SITE(7031), t10959, uint32_t(2)); }); });
for (Walk t10961(listed({Value((-1.0)), Value(1.0)})); t10961.next();) { Value s2_11744 = t10961.now();
(void)({ const Value t10962 = K_11733; ({ const Value t10963[] = {Value((num(s2_11744) * 0.027)), Value(0.096), Value(0.0105), TX(574)}; invoke(t10962, NM(805), SITE(7032), t10963, uint32_t(4)); }); });
}
if (truthy(get(K_11733, NM(197), SITE(7033)))) {
{
(void)({ const Value t10964 = c2_11732; invoke(t10964, NM(159), SITE(7034), nullptr, uint32_t(0)); });
(void)({ const Value t10965 = c2_11732; ({ const Value t10966[] = {Value((-0.008)), Value(0.05)}; invoke(t10965, NM(166), SITE(7035), t10966, uint32_t(2)); }); });
(void)({ const Value t10967 = c2_11732; ({ const Value t10968[] = {Value((-0.004)), Value(0.044)}; invoke(t10967, NM(165), SITE(7036), t10968, uint32_t(2)); }); });
(void)({ const Value t10969 = c2_11732; ({ const Value t10970[] = {Value(0.008), Value(0.05)}; invoke(t10969, NM(166), SITE(7037), t10970, uint32_t(2)); }); });
(void)({ const Value t10971 = c2_11732; ({ const Value t10972[] = {Value(0.004), Value(0.044)}; invoke(t10971, NM(165), SITE(7038), t10972, uint32_t(2)); }); });
(void)({ const Value t10973 = K_11733; ({ const Value t10974[] = {TX(575), Value(0.006)}; invoke(t10973, NM(307), SITE(7039), t10974, uint32_t(2)); }); });
(void)({ const Value t10975 = c2_11732; invoke(t10975, NM(159), SITE(7040), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = c2_11732; ({ const Value t10977[] = {Value((-0.024)), Value(0.024)}; invoke(t10976, NM(166), SITE(7041), t10977, uint32_t(2)); }); });
(void)({ const Value t10978 = c2_11732; ({ const Value t10979[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10978, NM(212), SITE(7042), t10979, uint32_t(4)); }); });
(void)({ const Value t10980 = K_11733; ({ const Value t10981[] = {TX(576), Value(0.0055)}; invoke(t10980, NM(307), SITE(7043), t10981, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31064
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12728 = c.fn->held_()[0]; const Value X_12736 = c.fn->held_()[1]; const double T4_12733 = num(c.fn->held_()[2]); const Value Y_12737 = c.fn->held_()[3];  const Value t13520 = listOf(c[0]); Value a2_12761 = element(t13520, 0.0); Value b_12762 = element(t13520, 1.0); Value e_12763 = element(t13520, 2.0); Value f3_12764 = element(t13520, 3.0); Value deep4_12765 = element(t13520, 4.0); Value j_12766 = c[1]; 
if (less(deep4_12765, Value(2.0), 1)) {
return undefined;
}
{ double v_12767 = 0.0;
for (; (v_12767 < 5.0); (v_12767 = (v_12767 + 1.0))) {
{
double u_12768 = (0.25 + (0.75 * num(({ const Value t13522[] = {j_12766, Value(v_12767), Value(5.0)}; call(G.hash_226, undefined, t13522, uint32_t(3)); })))); double A3_12769 = ({ double t13526 = ({ double t13523 = (num(f3_12764) - num(b_12762)); std::atan2(t13523, (num(e_12763) - num(a2_12761))); }); (t13526 + ({ double t13525 = (truthy(double(i32(v_12767) & i32(1.0))) ? 1.0 : (-1.0)); (t13525 * (0.35 + (0.5 * num(({ const Value t13524[] = {j_12766, Value(v_12767), Value(6.0)}; call(G.hash_226, undefined, t13524, uint32_t(3)); }))))); })); }); double R3_12770 = (0.035 + (0.045 * num(({ const Value t13527[] = {j_12766, Value(v_12767), Value(7.0)}; call(G.hash_226, undefined, t13527, uint32_t(3)); })))); Value p_12771 = add(a2_12761, Value(((num(e_12763) - num(a2_12761)) * u_12768))); Value w2_12772 = add(b_12762, Value(((num(f3_12764) - num(b_12762)) * u_12768)));
(void)({ const Value t13528 = c2_12728; ({ const Value t13529[] = {add(X_12736, Value((num(p_12771) * T4_12733))), Value((num(Y_12737) - (num(w2_12772) * T4_12733)))}; invoke(t13528, NM(166), SITE(8701), t13529, uint32_t(2)); }); });
(void)({ const Value t13530 = c2_12728; ({ const Value t13531[] = {add(X_12736, Value((num(add(p_12771, Value((std::cos(A3_12769) * R3_12770)))) * T4_12733))), Value((num(Y_12737) - (num(add(w2_12772, Value((std::sin(A3_12769) * R3_12770)))) * T4_12733)))}; invoke(t13530, NM(165), SITE(8702), t13531, uint32_t(2)); }); });
}
} }
return undefined;
}
// shade2 31174
Value f888(Value B12_12805, Value look7_12806, Value P14_12807, Value x_12808, double front6_12809) { Globals& G = *now_; 
for (Walk t13631((truthy(front6_12809) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13631.next();) { Value q2_12810 = t13631.now();
(void)({ const Value t13632 = B12_12805; ({ const Value t13633[] = {Value((num(add(x_12808, q2_12810)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13634[] = {({ const Value t13635 = get(look7_12806, NM(621), SITE(8769)); ({ const Value t13636[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13635, NM(16), SITE(8770), t13636, uint32_t(1)); }); })}; call(P14_12807, undefined, t13634, uint32_t(1)); })}; invoke(t13632, NM(214), SITE(8771), t13633, uint32_t(5)); }); });
}
if (!truthy(front6_12809)) {
return undefined;
}
(void)({ const Value t13637[] = {B12_12805, ({ Obj* t13638 = object(2); copyInto(t13638, look7_12806); t13638->put(NM(56), get(look7_12806, NM(315), SITE(8772))); Value{t13638}; }), P14_12807, Value((num(x_12808) - 1.8)), add(x_12808, Value(1.8)), Value(2.4), Value((equal(get(look7_12806, NM(315), SITE(8773)), TX(667)) ? 1.05 : 0.7))}; call(G.lid_1099, undefined, t13637, uint32_t(7)); });
return undefined;
}
// function 31560
Value w912(const Call& c) { (void)c;     Value a2_12895 = c[0]; 
return ({ const Value t14170 = a2_12895; ({ const Value t14171[] = {Value(1.0), made(SHAPE(181), {Value(1.7)})}; invoke(t14170, NM(924), SITE(8996), t14171, uint32_t(2)); }); });
}
// function 32002
Value w991(const Call& c) { (void)c;     Value a2_13058 = c[0]; 
return Value(({ const double t15121 = 0.0; set(a2_13058, NM(458), Value(t15121), SITE(9642)); t15121; }));
}
// function 32523
static Sleeper g1082(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13244 = c[0]; 
Value l_13245 = ({ const Value t16315 = ({ const Value t16311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16312[] = {Value(0.0), ({ const Value t16313 = S37_13244; ({ const Value t16314[] = {Value(2.0), Value(3.0)}; invoke(t16313, NM(919), SITE(10457), t16314, uint32_t(2)); }); })}; invoke(t16311, NM(211), SITE(10458), t16312, uint32_t(2)); }); }); ({ const Value t16316[] = {Value(function(w1083, "", 0, {S37_13244}, 2))}; invoke(t16315, NM(16), SITE(10459), t16316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16317 = S37_13244; ({ Arr* t16318 = array(1); spread(t16318, ({ const Value t16319 = l_13245; ({ const Value t16320[] = {Value(function(w1084, "", 2, {S37_13244}, 2))}; invoke(t16319, NM(16), SITE(10460), t16320, uint32_t(1)); }); })); const Value t16318r = invoke(t16317, NM(270), SITE(10461), t16318->a, uint32_t(t16318->n)); keep(t16318); t16318r; }); })});
(void)({ const double t16321 = (-1.0); set(element(l_13245, 0.0), NM(114), Value(t16321), SITE(10462)); t16321; });
(void)({ const Value t16322 = S37_13244; ({ const Value t16323[] = {TX(1055), Value((-21.0)), element(l_13245, 0.0), Value(0.7)}; invoke(t16322, NM(902), SITE(10463), t16323, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16324 = S37_13244; ({ Arr* t16325 = array(1); spread(t16325, ({ const Value t16326 = l_13245; ({ const Value t16327[] = {Value(function(w1085, "", 2, {S37_13244}, 2))}; invoke(t16326, NM(16), SITE(10464), t16327, uint32_t(1)); }); })); const Value t16325r = invoke(t16324, NM(270), SITE(10465), t16325->a, uint32_t(t16325->n)); keep(t16325); t16325r; }); })});
(void)({ const Value t16328 = S37_13244; ({ const Value t16329[] = {TX(1034), Value((-23.0)), element(l_13245, 0.0), Value(0.5)}; invoke(t16328, NM(902), SITE(10466), t16329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16330 = S37_13244; ({ Arr* t16331 = array(1); spread(t16331, ({ const Value t16332 = l_13245; ({ const Value t16333[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16332, NM(16), SITE(10467), t16333, uint32_t(1)); }); })); const Value t16331r = invoke(t16330, NM(270), SITE(10468), t16331->a, uint32_t(t16331->n)); keep(t16331); t16331r; }); })});
co_return undefined;
}
Value w1082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33017
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13391 = c.fn->held_()[0]; const Value S37_13386 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17420 = o_13391; ({ const Value t17421[] = {add(get(S37_13386, NM(7), SITE(11182)), Value(2.0)), get(S37_13386, NM(108), SITE(11183))}; invoke(t17420, NM(918), SITE(11184), t17421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17422 = o_13391; ({ const Value t17423[] = {TX(762), Value(2.0)}; invoke(t17422, NM(922), SITE(11185), t17423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17424 = o_13391; invoke(t17424, NM(924), SITE(11186), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33061
Value w1151(const Call& c) { (void)c;     Value r_13406 = c[0]; 
return Value(({ const double t17520 = 0.0; set(r_13406, NM(761), Value(t17520), SITE(11257)); t17520; }));
}
// function 33834
Value w1239(const Call& c) { (void)c;     Value a2_13591 = c[0]; 
return ({ const Value t19126 = a2_13591; ({ const Value t19127[] = {TX(180), Value(3.0)}; invoke(t19126, NM(922), SITE(12392), t19127, uint32_t(2)); }); });
}
// function 34544
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13810 = c[0]; 
Value k_13811 = (equal(get(get(S37_13810, NM(939), SITE(13278)), NM(78), SITE(13279)), TX(53)) ? TX(696) : TX(1235)); Value o_13812 = ({ const Value t20522 = S37_13810; ({ const Value t20523[] = {TX(39), TX(12)}; invoke(t20522, NM(920), SITE(13280), t20523, uint32_t(2)); }); }); Value d_13813 = ({ const Value t20524 = S37_13810; ({ const Value t20525[] = {TX(1134), o_13812, made(SHAPE(184), {Value(false)})}; invoke(t20524, NM(921), SITE(13281), t20525, uint32_t(3)); }); }); Value l_13814 = ({ const Value t20526 = global(NM(154), SITE(13282)); ({ const Value t20527[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w1318, "", 2, {S37_13810, k_13811}, 2))}; invoke(t20526, NM(100), SITE(13283), t20527, uint32_t(2)); }); });
(void)({ const Value t20528 = o_13812; const Value t20530 = get(t20528, NM(7), SITE(13284)); const double t20531 = (num(t20530) - 6.0); set(t20528, NM(7), Value(t20531), SITE(13285)); t20531; });
(void)({ const Value t20532 = S37_13810; ({ const Value t20533[] = {k_13811, Value((-17.0)), element(l_13814, 0.0)}; invoke(t20532, NM(902), SITE(13286), t20533, uint32_t(3)); }); });
(void)({ const Value t20534 = S37_13810; ({ const Value t20535[] = {k_13811, Value((-19.0)), element(l_13814, 3.0), Value(3.0)}; invoke(t20534, NM(902), SITE(13287), t20535, uint32_t(4)); }); });
(void)({ const Value t20536 = S37_13810; ({ const Value t20537[] = {({ const Value t20538 = Value(function(w1319, "", 0, {S37_13810, k_13811, l_13814}, 0)); call(t20538, undefined, nullptr, uint32_t(0)); })}; invoke(t20536, NM(317), SITE(13288), t20537, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20539 = S37_13810; ({ Arr* t20540 = array(2); t20540->push(({ const Value t20541 = o_13812; ({ const Value t20542[] = {Value((num(get(S37_13810, NM(7), SITE(13289))) - 3.0)), Value((num(get(G.Z_1127, NM(533), SITE(13290))) - 0.4)), made(SHAPE(181), {Value(0.8)})}; invoke(t20541, NM(918), SITE(13291), t20542, uint32_t(3)); }); })); spread(t20540, ({ const Value t20543 = l_13814; ({ const Value t20544[] = {Value(function(w1320, "", 2, {S37_13810}, 2))}; invoke(t20543, NM(16), SITE(13292), t20544, uint32_t(1)); }); })); const Value t20540r = invoke(t20539, NM(270), SITE(13293), t20540->a, uint32_t(t20540->n)); keep(t20540); t20540r; }); })});
(void)({ const Value t20545[] = {S37_13810, d_13813, Value((-16.0))}; call(G.bark_1131, undefined, t20545, uint32_t(3)); });
(void)(co_await Each{({ const Value t20546 = o_13812; ({ const Value t20547[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t20546, NM(924), SITE(13294), t20547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34849
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13927 = c[0]; 
Value l_13928 = listed({({ const Value t21205 = S37_13927; ({ const Value t21206[] = {({ const Value t21207 = S37_13927; ({ const Value t21208[] = {TX(672), TX(39), TX(886)}; invoke(t21207, NM(919), SITE(13694), t21208, uint32_t(3)); }); }), ({ const Value t21209 = S37_13927; ({ const Value t21210[] = {TX(12), TX(9)}; invoke(t21209, NM(919), SITE(13695), t21210, uint32_t(2)); }); })}; invoke(t21205, NM(920), SITE(13696), t21206, uint32_t(2)); }); }), ({ const Value t21211 = S37_13927; ({ const Value t21212[] = {({ const Value t21213 = S37_13927; ({ const Value t21214[] = {TX(886), TX(671), TX(718)}; invoke(t21213, NM(919), SITE(13697), t21214, uint32_t(3)); }); }), TX(12)}; invoke(t21211, NM(920), SITE(13698), t21212, uint32_t(2)); }); })});
(void)({ const Value t21215 = l_13928; ({ const Value t21216[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t21215, NM(21), SITE(13699), t21216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21217 = S37_13927; ({ const Value t21218[] = {({ const Value t21219 = element(l_13928, 0.0); ({ const Value t21220[] = {Value((num(get(S37_13927, NM(7), SITE(13700))) - 0.4)), get(S37_13927, NM(108), SITE(13701)), G.slow2_1121}; invoke(t21219, NM(918), SITE(13702), t21220, uint32_t(3)); }); }), ({ const Value t21221 = element(l_13928, 1.0); ({ const Value t21222[] = {add(get(S37_13927, NM(7), SITE(13703)), Value(0.5)), get(S37_13927, NM(108), SITE(13704)), G.slow2_1121}; invoke(t21221, NM(918), SITE(13705), t21222, uint32_t(3)); }); })}; invoke(t21217, NM(270), SITE(13706), t21218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21223 = S37_13927; ({ const Value t21224[] = {({ const Value t21225 = element(l_13928, 0.0); ({ const Value t21226[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21225, NM(922), SITE(13707), t21226, uint32_t(3)); }); }), ({ const Value t21227 = element(l_13928, 1.0); ({ const Value t21228[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21227, NM(922), SITE(13708), t21228, uint32_t(3)); }); })}; invoke(t21223, NM(270), SITE(13709), t21224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21229 = S37_13927; ({ const Value t21230[] = {({ const Value t21231 = element(l_13928, 0.0); ({ const Value t21232[] = {TX(682), Value(4.0)}; invoke(t21231, NM(922), SITE(13710), t21232, uint32_t(2)); }); }), ({ const Value t21233 = element(l_13928, 1.0); ({ const Value t21234[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t21233, NM(922), SITE(13711), t21234, uint32_t(3)); }); })}; invoke(t21229, NM(270), SITE(13712), t21230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21235[] = {S37_13927, element(l_13928, 0.0), element(l_13928, 1.0), ({ const Value t21236 = S37_13927; ({ const Value t21237[] = {Value(8.0), Value(18.0)}; invoke(t21236, NM(115), SITE(13713), t21237, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t21235, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21238 = S37_13927; ({ Arr* t21239 = array(1); spread(t21239, ({ const Value t21240 = l_13928; ({ const Value t21241[] = {Value(function(w1351, "", 1, {}, 2))}; invoke(t21240, NM(16), SITE(13714), t21241, uint32_t(1)); }); })); const Value t21239r = invoke(t21238, NM(270), SITE(13715), t21239->a, uint32_t(t21239->n)); keep(t21239); t21239r; }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 38677
Value f1494(Value o_14472, Value css12_14460, Value mixc16_14461, Value L3_14462, double air_14468) { 
return ({ const Value t23705[] = {({ const Value t23706[] = {({ const Value t23707[] = {({ const Value t23708 = L3_14462; ({ const Value t23709[] = {o_14472}; invoke(t23708, NM(267), SITE(15464), t23709, uint32_t(1)); }); }), get(L3_14462, NM(274), SITE(15465)), Value((air_14468 * 0.8))}; call(mixc16_14461, undefined, t23707, uint32_t(3)); }), get(L3_14462, NM(78), SITE(15466)), Value((0.35 * num(get(L3_14462, NM(203), SITE(15467)))))}; call(mixc16_14461, undefined, t23706, uint32_t(3)); })}; call(css12_14460, undefined, t23705, uint32_t(1)); });
}
Value w1494(const Call& c) { (void)c; const Value css12_14460 = c.fn->held_()[0]; const Value mixc16_14461 = c.fn->held_()[1]; const Value L3_14462 = c.fn->held_()[2]; const double air_14468 = num(c.fn->held_()[3]); return Value(f1494(c[0], css12_14460, mixc16_14461, L3_14462, air_14468)); }
// function 39603
Value w1515(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const Value o_14500 = c.fn->held_()[1]; const bool big3_14506 = truthy(c.fn->held_()[2]); const Value c2_14495 = c.fn->held_()[3]; const Value name_14496 = c.fn->held_()[4]; const Value C5_14504 = c.fn->held_()[5]; const double m3_14503 = num(c.fn->held_()[6]); const Value al_14516 = c.fn->held_()[7]; const double w_14505 = num(c.fn->held_()[8]); const Value wag_14507 = c.fn->held_()[9]; const double turn5_14520 = num(c.fn->held_()[10]); const bool moving_14508 = truthy(c.fn->held_()[11]); const double ph_14512 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24009 = ({ const Value t24008 = get(q2_14501, NM(787), SITE(15752)); !truthy(t24008) ? t24008 : Value(!truthy(get(o_14500, NM(1014), SITE(15753)))); }); !truthy(t24009) ? t24009 : Value(big3_14506); }))) {
{
(void)({ const Value t24010 = c2_14495; invoke(t24010, NM(31), SITE(15754), nullptr, uint32_t(0)); });
(void)({ const Value t24011 = c2_14495; ({ const Value t24012[] = {Value((0.055 * num(get(q2_14501, NM(428), SITE(15755))))), Value(((-0.012) * num(get(q2_14501, NM(428), SITE(15756)))))}; invoke(t24011, NM(180), SITE(15757), t24012, uint32_t(2)); }); });
(void)({ const Value t24013 = c2_14495; ({ const Value t24014[] = {Value((-0.07))}; invoke(t24013, NM(556), SITE(15758), t24014, uint32_t(1)); }); });
(void)({ const Value t24015 = (equal(name_14496, TX(1156)) ? get(C5_14504, NM(1011), SITE(15759)) : get(C5_14504, NM(217), SITE(15760))); set(c2_14495, NM(158), t24015, SITE(15761)); t24015; });
(void)({ const double t24016 = Jmax((num(get(q2_14501, NM(428), SITE(15762))) * 0.032), (1.2 / m3_14503)); set(c2_14495, NM(162), Value(t24016), SITE(15763)); t24016; });
(void)f1505(c2_14495, q2_14501, turn5_14520);
(void)({ const Value t24017 = c2_14495; invoke(t24017, NM(38), SITE(15764), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24018 = get(q2_14501, NM(1006), SITE(15765)); !truthy(t24018) ? t24018 : get(o_14500, NM(1007), SITE(15766)); }))) {
{
(void)({ const Value t24019 = get(C5_14504, NM(217), SITE(15767)); set(c2_14495, NM(25), t24019, SITE(15768)); t24019; });
(void)({ const Value t24020 = c2_14495; ({ const Value t24021[] = {get(q2_14501, NM(1006), SITE(15769))}; invoke(t24020, NM(161), SITE(15770), t24021, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(139), SITE(15771)))) {
{
(void)({ const Value t24022 = get(C5_14504, NM(217), SITE(15772)); set(c2_14495, NM(25), t24022, SITE(15773)); t24022; });
(void)({ const Value t24023 = c2_14495; ({ const Value t24024[] = {get(q2_14501, NM(139), SITE(15774))}; invoke(t24023, NM(161), SITE(15775), t24024, uint32_t(1)); }); });
}
}
(void)({ const Value t24025 = get(C5_14504, NM(181), SITE(15776)); set(c2_14495, NM(25), t24025, SITE(15777)); t24025; });
(void)({ const Value t24026 = c2_14495; ({ const Value t24027[] = {get(q2_14501, NM(182), SITE(15778))}; invoke(t24026, NM(161), SITE(15779), t24027, uint32_t(1)); }); });
if (truthy(get(q2_14501, NM(209), SITE(15780)))) {
{
(void)f1503(0.0, q2_14501, o_14500, wag_14507, moving_14508, ph_14512, c2_14495);
(void)({ const Value t24028 = c2_14495; invoke(t24028, NM(161), SITE(15781), nullptr, uint32_t(0)); });
}
}
(void)f1510(TX(522), q2_14501, big3_14506, name_14496, c2_14495, C5_14504);
if (truthy(({ const Value t24029 = get(q2_14501, NM(209), SITE(15782)); !truthy(t24029) ? t24029 : Value(big3_14506); }))) {
{
(void)({ const Value t24030 = get(C5_14504, NM(217), SITE(15783)); set(c2_14495, NM(158), t24030, SITE(15784)); t24030; });
(void)({ const double t24031 = 0.02; set(c2_14495, NM(162), Value(t24031), SITE(15785)); t24031; });
(void)({ const double t24032 = (num(al_14516) * 0.6); set(c2_14495, NM(45), Value(t24032), SITE(15786)); t24032; });
(void)({ const Value t24033 = c2_14495; invoke(t24033, NM(159), SITE(15787), nullptr, uint32_t(0)); });
{ double e_14610 = 0.0;
for (; (e_14610 < 5.0); (e_14610 = (e_14610 + 1.0))) {
{
double Y_14611 = ({ Value t24036 = element(get(q2_14501, NM(209), SITE(15788)), 1.0); (num(t24036) - ({ Value t24035 = element(get(q2_14501, NM(209), SITE(15789)), 3.0); (num(t24035) * (0.18 + (e_14610 * 0.1))); })); }); Value X_14612 = ({ Value t24037 = element(get(q2_14501, NM(209), SITE(15790)), 0.0); add(t24037, Value((num(element(get(q2_14501, NM(209), SITE(15791)), 2.0)) * 0.5))); });
(void)({ const Value t24038 = c2_14495; ({ const Value t24039[] = {Value((num(X_14612) - (num(element(get(q2_14501, NM(209), SITE(15792)), 2.0)) * 0.3))), Value(Y_14611)}; invoke(t24038, NM(166), SITE(15793), t24039, uint32_t(2)); }); });
(void)({ const Value t24040 = c2_14495; ({ const Value t24041[] = {add(X_14612, Value((num(element(get(q2_14501, NM(209), SITE(15794)), 2.0)) * 0.1))), Value((Y_14611 - 0.03))}; invoke(t24040, NM(165), SITE(15795), t24041, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_14500, NM(761), SITE(15796)))) {
(void)({ const Value t24042 = c2_14495; invoke(t24042, NM(163), SITE(15797), nullptr, uint32_t(0)); });
}
(void)({ const Value t24043 = al_14516; set(c2_14495, NM(45), t24043, SITE(15798)); t24043; });
}
}
if (truthy(get(q2_14501, NM(780), SITE(15799)))) {
{
(void)({ const Value t24044 = get(C5_14504, NM(217), SITE(15800)); set(c2_14495, NM(158), t24044, SITE(15801)); t24044; });
(void)({ const Value t24045 = element(get(q2_14501, NM(780), SITE(15802)), 1.0); set(c2_14495, NM(162), t24045, SITE(15803)); t24045; });
(void)({ const Value t24046 = c2_14495; ({ const Value t24047[] = {element(get(q2_14501, NM(780), SITE(15804)), 0.0)}; invoke(t24046, NM(163), SITE(15805), t24047, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(1005), SITE(15806)))) {
{
(void)({ const Value t24048 = (truthy(get(q2_14501, NM(209), SITE(15809))) ? get(C5_14504, NM(315), SITE(15807)) : get(C5_14504, NM(181), SITE(15808))); set(c2_14495, NM(25), t24048, SITE(15810)); t24048; });
(void)({ const Value t24049 = c2_14495; ({ const Value t24050[] = {get(q2_14501, NM(1005), SITE(15811))}; invoke(t24049, NM(161), SITE(15812), t24050, uint32_t(1)); }); });
if (big3_14506) {
{
(void)({ const Value t24051 = get(C5_14504, NM(217), SITE(15813)); set(c2_14495, NM(158), t24051, SITE(15814)); t24051; });
(void)({ const double t24052 = Jmax(0.012, (w_14505 * 0.7)); set(c2_14495, NM(162), Value(t24052), SITE(15815)); t24052; });
(void)({ const Value t24053 = c2_14495; ({ const Value t24054[] = {get(q2_14501, NM(1005), SITE(15816))}; invoke(t24053, NM(163), SITE(15817), t24054, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24055 = get(q2_14501, NM(810), SITE(15818)); !truthy(t24055) ? t24055 : Value(!truthy(get(o_14500, NM(1014), SITE(15819)))); }))) {
{
(void)({ const Value t24056 = get(C5_14504, NM(182), SITE(15820)); set(c2_14495, NM(25), t24056, SITE(15821)); t24056; });
(void)({ const Value t24057 = c2_14495; ({ const Value t24058[] = {get(q2_14501, NM(810), SITE(15822))}; invoke(t24057, NM(161), SITE(15823), t24058, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14501, NM(797), SITE(15824)))) {
{
(void)({ const Value t24059 = c2_14495; invoke(t24059, NM(31), SITE(15825), nullptr, uint32_t(0)); });
(void)({ const Value t24060 = c2_14495; ({ const Value t24061[] = {Value(0.2), Value(0.0)}; invoke(t24060, NM(180), SITE(15826), t24061, uint32_t(2)); }); });
(void)({ const Value t24062 = c2_14495; ({ const Value t24063[] = {Value(({ double t24064 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_14507) * 1.9))))); (t24064 + (truthy(get(o_14500, NM(456), SITE(15827))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24062, NM(155), SITE(15828), t24063, uint32_t(2)); }); });
(void)({ const Value t24065 = c2_14495; ({ const Value t24066[] = {Value((-0.2)), Value(0.0)}; invoke(t24065, NM(180), SITE(15829), t24066, uint32_t(2)); }); });
(void)({ const Value t24067 = get(C5_14504, NM(315), SITE(15830)); set(c2_14495, NM(25), t24067, SITE(15831)); t24067; });
(void)({ const Value t24068 = c2_14495; ({ const Value t24069[] = {get(q2_14501, NM(797), SITE(15832))}; invoke(t24068, NM(161), SITE(15833), t24069, uint32_t(1)); }); });
(void)({ const Value t24071 = ({ const Value t24070 = get(C5_14504, NM(48), SITE(15834)); truthy(t24070) ? t24070 : get(C5_14504, NM(217), SITE(15835)); }); set(c2_14495, NM(158), t24071, SITE(15836)); t24071; });
(void)({ const double t24072 = (num(al_14516) * 0.5); set(c2_14495, NM(45), Value(t24072), SITE(15837)); t24072; });
(void)({ const double t24073 = (w_14505 * 0.9); set(c2_14495, NM(162), Value(t24073), SITE(15838)); t24073; });
(void)({ const Value t24074 = c2_14495; ({ const Value t24075[] = {get(q2_14501, NM(797), SITE(15839))}; invoke(t24074, NM(163), SITE(15840), t24075, uint32_t(1)); }); });
(void)({ const Value t24076 = al_14516; set(c2_14495, NM(45), t24076, SITE(15841)); t24076; });
(void)({ const Value t24077 = c2_14495; invoke(t24077, NM(38), SITE(15842), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14501, NM(1015), SITE(15843)))) {
{
(void)({ const Value t24078 = get(C5_14504, NM(182), SITE(15844)); set(c2_14495, NM(25), t24078, SITE(15845)); t24078; });
(void)({ const Value t24079 = c2_14495; ({ const Value t24080[] = {get(q2_14501, NM(1015), SITE(15846))}; invoke(t24079, NM(161), SITE(15847), t24080, uint32_t(1)); }); });
(void)({ const Value t24081 = get(C5_14504, NM(217), SITE(15848)); set(c2_14495, NM(158), t24081, SITE(15849)); t24081; });
(void)({ const double t24082 = (w_14505 * 0.7); set(c2_14495, NM(162), Value(t24082), SITE(15850)); t24082; });
if (big3_14506) {
(void)({ const Value t24083 = c2_14495; ({ const Value t24084[] = {get(q2_14501, NM(1015), SITE(15851))}; invoke(t24083, NM(163), SITE(15852), t24084, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24085 = get(q2_14501, NM(787), SITE(15853)); !truthy(t24085) ? t24085 : Value(!truthy(get(o_14500, NM(1014), SITE(15854)))); }))) {
{
(void)({ const Value t24086 = get(C5_14504, NM(182), SITE(15855)); set(c2_14495, NM(158), t24086, SITE(15856)); t24086; });
(void)({ const double t24087 = Jmax((num(get(q2_14501, NM(428), SITE(15857))) * 0.036), (1.3 / m3_14503)); set(c2_14495, NM(162), Value(t24087), SITE(15858)); t24087; });
(void)f1505(c2_14495, q2_14501, turn5_14520);
}
}
if (truthy(get(q2_14501, NM(768), SITE(15859)))) {
{
(void)({ const Value t24088 = get(C5_14504, NM(217), SITE(15860)); set(c2_14495, NM(158), t24088, SITE(15861)); t24088; });
(void)({ const double t24089 = Jmax(0.05, (1.2 / m3_14503)); set(c2_14495, NM(162), Value(t24089), SITE(15862)); t24089; });
(void)({ const Value t24090 = c2_14495; ({ const Value t24091[] = {get(q2_14501, NM(768), SITE(15863))}; invoke(t24090, NM(163), SITE(15864), t24091, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24092 = get(q2_14501, NM(805), SITE(15865)); !truthy(t24092) ? t24092 : Value((m3_14503 > 7.0)); }))) {
{
(void)({ const Value t24093 = TX(1347); set(c2_14495, NM(25), t24093, SITE(15866)); t24093; });
double r_14613 = Jmax((0.016 * std::sqrt(num(get(q2_14501, NM(428), SITE(15867))))), (0.7 / m3_14503));
(void)({ const Value t24094 = c2_14495; invoke(t24094, NM(159), SITE(15868), nullptr, uint32_t(0)); });
(void)({ const Value t24095 = c2_14495; ({ const Value t24096[] = {element(get(q2_14501, NM(805), SITE(15869)), 0.0), element(get(q2_14501, NM(805), SITE(15870)), 1.0), Value(r_14613), Value(0.0), Value(G.TAU21_1196)}; invoke(t24095, NM(175), SITE(15871), t24096, uint32_t(5)); }); });
(void)({ const Value t24097 = c2_14495; invoke(t24097, NM(161), SITE(15872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// next 40977
Value f1539() { Globals& G = *now_; 
Value q2_14829 = ({ const Value t24446 = G.queue_1242; invoke(t24446, NM(242), SITE(16123), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24449 = q2_14829; !truthy(t24449) ? t24449 : Value(!truthy(({ const Value t24447 = G.kept3_1241; ({ const Value t24448[] = {get(q2_14829, NM(193), SITE(16124))}; invoke(t24447, NM(57), SITE(16125), t24448, uint32_t(1)); }); }))); }))) {
(void)({ const Value t24450 = q2_14829; ({ const Value t24451[] = {Value(true)}; invoke(t24450, NM(1029), SITE(16126), t24451, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1242, SITE(16127)))) {
(void)({ const Value t24452[] = {G.next_6106, Value(60.0)}; call(global(NM(1030), SITE(16128)), undefined, t24452, uint32_t(2)); });
} else {
(void)(G.busy2_1246 = false);
}
return undefined;
}
Value w1539(const Call& c) { (void)c;  return Value(f1539()); }
// line8 41791
Value f1566(double dy_15135, Value c2_15124, Value l_15130, Value n3_15132) { 
(void)({ const Value t25120 = c2_15124; invoke(t25120, NM(159), SITE(16471), nullptr, uint32_t(0)); });
(void)({ const Value t25121 = c2_15124; ({ const Value t25122[] = {element(element(l_15130, 0.0), 0.0), add(element(element(l_15130, 0.0), 1.0), Value(dy_15135))}; invoke(t25121, NM(166), SITE(16472), t25122, uint32_t(2)); }); });
{ double i_15136 = 1.0;
for (; ({ double t25124 = i_15136; (t25124 < (num(n3_15132) - 1.0)); }); (i_15136 = (i_15136 + 1.0))) {
(void)({ const Value t25125 = c2_15124; ({ const Value t25126[] = {element(element(l_15130, i_15136), 0.0), add(element(element(l_15130, i_15136), 1.0), Value(dy_15135)), Value((num(({ Value t25127 = element(element(l_15130, i_15136), 0.0); add(t25127, element(element(l_15130, (i_15136 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t25128 = element(element(l_15130, i_15136), 1.0); add(t25128, element(element(l_15130, (i_15136 + 1.0)), 1.0)); })) / 2.0) + dy_15135))}; invoke(t25125, NM(212), SITE(16473), t25126, uint32_t(4)); }); });
} }
(void)({ const Value t25129 = c2_15124; ({ const Value t25130[] = {element(element(l_15130, (num(n3_15132) - 1.0)), 0.0), add(element(element(l_15130, (num(n3_15132) - 1.0)), 1.0), Value(dy_15135))}; invoke(t25129, NM(165), SITE(16474), t25130, uint32_t(2)); }); });
return undefined;
}
// at14 44235
Value f1576(double i2_15230, Value loop2_15223, Value pts3_15222, Value n3_15224) { 
return (truthy(loop2_15223) ? element(pts3_15222, Jmod(num(add(Value(i2_15230), n3_15224)), num(n3_15224))) : element(pts3_15222, i2_15230));
}
// function 44703
Value w1631(const Call& c) { (void)c;     const Value t25882 = listOf(c[0]); Value n3_15553 = element(t25882, 0.0); Value s2_15554 = element(t25882, 1.0); 
return listed({n3_15553, f1608(s2_15554)});
}
// function 51968
Value w1779(const Call& c) { (void)c;   const double lo_17076 = num(c.fn->held_()[0]); const double hi_17077 = num(c.fn->held_()[1]);  Value p2_17080 = c[0]; 
return ({ const Value t29473 = p2_17080; ({ const Value t29474[] = {Value((-0.13)), Value(lo_17076), Value(0.26), Value((hi_17077 - lo_17076)), TX(1682), Value(0.0), Value(0.02)}; invoke(t29473, NM(126), SITE(19229), t29474, uint32_t(7)); }); });
}
// Y 52626
Value f1825(Value u_17445, Value y_17438, Value y2_17441) { Globals& G = *now_; 
return ({ const Value t30178[] = {y_17438, y2_17441, u_17445}; call(G.mix3_223, undefined, t30178, uint32_t(3)); });
}
// function 52700
Value w1835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_17362 = c.fn->held_()[0]; Box* q2_17504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_17363 = c.fn->held_()[2];  Value p_17505 = c[0]; Value x_17506 = c[1]; Value y_17507 = c[2]; Value k_17508 = c[3]; 
if ((!equal(get(p_17505, NM(135), SITE(19608)), TX(153)) || ({ double t30235 = ({ Value t30234 = add(get(p_17505, NM(110), SITE(19609)), Value(3000.0)); Jmod(num(t30234), num(lengthOf(get(o_17362, NM(1289), SITE(19610)), SITE(19611)))); }); !equal(Value(t30235), q2_17504->v); }))) {
return undefined;
}
{ double e_17509 = 0.0;
for (; (e_17509 < 9.0); (e_17509 = (e_17509 + 1.0))) {
{
Value r_17510 = ({ const Value t30237[] = {Value(((0.07 + (0.05 * num(({ const Value t30238[] = {get(p_17505, NM(110), SITE(19612)), Value((110.0 + e_17509))}; call(G.hash_226, undefined, t30238, uint32_t(2)); })))) * num(k_17508))), Value(0.45), Value(1.3)}; call(G.clamp4_222, undefined, t30237, uint32_t(3)); }); double d_17511 = (num(({ Value t30241 = ({ const Value t30239[] = {get(p_17505, NM(110), SITE(19613)), Value((80.0 + e_17509))}; call(G.hash_226, undefined, t30239, uint32_t(2)); }); add(t30241, ({ const Value t30240[] = {get(p_17505, NM(110), SITE(19614)), Value((120.0 + e_17509))}; call(G.hash_226, undefined, t30240, uint32_t(2)); })); })) - 1.0); Value X_17512 = add(x_17506, Value(((d_17511 * 3.4) * num(k_17508)))); double Y_17513 = ({ double t30243 = (num(y_17507) - (0.3 * num(k_17508))); (t30243 + ((((num(({ const Value t30242[] = {get(p_17505, NM(110), SITE(19615)), Value((90.0 + e_17509))}; call(G.hash_226, undefined, t30242, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_17511))) * 2.0) * num(k_17508))); });
(void)({ const Value t30244 = c2_17363; ({ const Value t30245[] = {Value((num(X_17512) - num(r_17510))), Value(Y_17513)}; invoke(t30244, NM(166), SITE(19616), t30245, uint32_t(2)); }); });
(void)({ const Value t30246 = c2_17363; ({ const Value t30247[] = {X_17512, Value((Y_17513 - (num(r_17510) * 0.8)))}; invoke(t30246, NM(165), SITE(19617), t30247, uint32_t(2)); }); });
(void)({ const Value t30248 = c2_17363; ({ const Value t30249[] = {add(X_17512, r_17510), Value(Y_17513)}; invoke(t30248, NM(165), SITE(19618), t30249, uint32_t(2)); }); });
(void)({ const Value t30250 = c2_17363; ({ const Value t30251[] = {X_17512, Value((Y_17513 + (num(r_17510) * 0.6)))}; invoke(t30250, NM(165), SITE(19619), t30251, uint32_t(2)); }); });
(void)({ const Value t30252 = c2_17363; invoke(t30252, NM(164), SITE(19620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 52968
Value w1848(const Call& c) { (void)c;   const Value q2_17569 = c.fn->held_()[0];  Value v_17572 = c[0]; Value i_17573 = c[1]; 
return Value((num(v_17572) * num(element(get(q2_17569, NM(181), SITE(19816)), i_17573))));
}
// at14 55324
Value f1980(double u_18891, Value v2_18892, Value w__18893, double al_18894, Value g_18871, Value sky3_18867, Value body3_18865, Value rim4_18866, double full_18868, double hide_18870) { Globals& G = *now_; 
return ({ const Value t33539 = g_18871; ({ const Value t33540[] = {Value(u_18891), ({ const Value t33541[] = {({ const Value t33542[] = {sky3_18867, ({ const Value t33543[] = {body3_18865, rim4_18866, v2_18892}; call(G.mixc2_1629, undefined, t33543, uint32_t(3)); }), Value((full_18868 * num(w__18893)))}; call(G.mixc2_1629, undefined, t33542, uint32_t(3)); }), Value((al_18894 * hide_18870))}; call(G.css2_1628, undefined, t33541, uint32_t(2)); })}; invoke(t33539, NM(43), SITE(21695), t33540, uint32_t(2)); }); });
}
// track3 57873
Value f2131(Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* L3_18630, Box* ground5_18665, Box* c2_18573, Box* frost_18662, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
double z0_20072 = (num(f2259(get(q2_20071, NM(77), SITE(23569)), world_18575)) - 0.02); Value z1_20073 = add(get(q2_20071, NM(108), SITE(23570)), Value(1.5));
Value col_20075 = ({ const Value t36805[] = {({ const Value t36806 = L3_18630->v; ({ const Value t36807[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36806, NM(267), SITE(23571), t36807, uint32_t(1)); }); }), ground5_18665->v, Value(0.45)}; call(G.mixc2_1629, undefined, t36805, uint32_t(3)); });
(void)f2133((-1.0), (-0.32), 0.85, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
(void)f2133(0.32, 1.0, 0.85, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
(void)f2133((-0.32), 0.32, 0.4, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
return undefined;
}
// veh_ 58479
Value f2180(Value o_20412, Value z_20413, Value H6_20414, Value beam2_20415, Box* f3_18594, Box* dz_18586, Value world_18575, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* pale2_18667, Box* time_18588, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* mo_18580, Box* need3_18638, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; if (missing(beam2_20415)) beam2_20415 = Value(less(f2227(o_20412, L3_18630, world_18575, need3_18638), Value(0.5), 1)); 
double m3_20416 = (num(f3_18594->v) / num(add(z_20413, dz_18586->v))); double kin4_20417 = (less(z_20413, Value(52.0), 1) ? 0.0 : f25(world_18575, get(o_20412, NM(77), SITE(24163)))); Value own__20419 = f2181(get(o_20412, NM(267), SITE(24164)), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601); Value ink_20421 = ({ const Value t37779[] = {f2182(({ const Value t37780[] = {own__20419, f2181(TX(1565), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.edgeOf_1753, undefined, t37780, uint32_t(2)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37779, uint32_t(2)); }); Value metal_20422 = ({ const Value t37781[] = {f2182(({ const Value t37782[] = {f2181(TX(1559), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), G.WHITE8_1702, Value((0.22 * num(get(L3_18630->v, NM(263), SITE(24165)))))}; call(G.mixc2_1629, undefined, t37782, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.9)}; call(G.css2_1628, undefined, t37781, uint32_t(2)); }); Value foot8_20423 = ({ const Value t37783[] = {f2182(({ const Value t37784[] = {own__20419, G.BLACK7_1705, Value(0.72)}; call(G.mixc2_1629, undefined, t37784, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37783, uint32_t(2)); }); Value pen7_20424 = ({ const Value t37785[] = {f2182(({ const Value t37786[] = {({ const Value t37787[] = {pale2_18667->v, G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t37787, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(24166)), Value((0.5 * num(get(L3_18630->v, NM(203), SITE(24167)))))}; call(G.mixc2_1629, undefined, t37786, uint32_t(3)); }), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.95)}; call(G.css2_1628, undefined, t37785, uint32_t(2)); }); Value body3_20425 = ({ const Value t37788[] = {own__20419}; call(G.css2_1628, undefined, t37788, uint32_t(1)); }); bool on13_20426 = less(get(o_20412, NM(535), SITE(24168)), Value(0.3), 1); Value wink_20427 = ({ const Value t37791 = get(o_20412, NM(572), SITE(24169)); truthy(t37791) ? t37791 : ({ const Value t37790 = get(o_20412, NM(379), SITE(24170)); !truthy(t37790) ? t37790 : Value((Jmod(num(add(time_18588->v, Value((num(({ const Value t37789 = get(o_20412, NM(49), SITE(24171)); truthy(t37789) ? t37789 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_20428 = ({ const Value t37792 = get(o_20412, NM(574), SITE(24172)); !truthy(t37792) ? t37792 : Value((Jmod((num(time_18588->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_20412, NM(1393), SITE(24173)))) {
{
Value q2_20437 = ({ Value t37793 = G.ART_1315; element(t37793, get(o_20412, NM(135), SITE(24174))); }); Value x_20438 = f2216(get(o_20412, NM(77), SITE(24175)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586); double y_20439 = f2217(({ const Value t37794[] = {get(o_20412, NM(77), SITE(24176))}; call(H6_20414, undefined, t37794, uint32_t(1)); }), z_20413, yh_18606, H0_18603, f3_18594, dz_18586); double g_20440 = (({ Value t37797 = ({ const Value t37795[] = {add(get(o_20412, NM(77), SITE(24177)), Value(1.0))}; call(H6_20414, undefined, t37795, uint32_t(1)); }); (num(t37797) - num(({ const Value t37796[] = {Value((num(get(o_20412, NM(77), SITE(24178))) - 1.0))}; call(H6_20414, undefined, t37796, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37798 = c2_18573->v; invoke(t37798, NM(31), SITE(24179), nullptr, uint32_t(0)); });
(void)({ const Value t37799 = c2_18573->v; ({ const Value t37800[] = {x_20438, Value(y_20439)}; invoke(t37799, NM(180), SITE(24180), t37800, uint32_t(2)); }); });
(void)({ const Value t37801 = c2_18573->v; ({ const Value t37802[] = {Value((-std::atan(g_20440)))}; invoke(t37801, NM(556), SITE(24181), t37802, uint32_t(1)); }); });
double sh3_20441 = ((({ double t37804 = (-num(get(o_20412, NM(114), SITE(24182)))); (t37804 * num(({ Value t37803 = get(q2_20437, NM(532), SITE(24183)); add(t37803, get(q2_20437, NM(534), SITE(24184))); }))); }) / 2.0) * m3_20416);
(void)({ Value t37808 = c2_18573->v; Value t37809 = get(o_20412, NM(135), SITE(24185)); f1787(t37808, t37809, Value(sh3_20441), Value(0.0), Value(m3_20416), made(SHAPE(402), {get(o_20412, NM(114), SITE(24186)), ({ Value t37806; t37806 = ({ const Value t37807 = get(o_20412, NM(1021), SITE(24187)); if (t37807.none()) goto L37805; get(t37807, NM(128), SITE(24188)); }); L37805: t37806; })})); });
(void)({ Value t37819 = c2_18573->v; Value t37820 = get(o_20412, NM(135), SITE(24189)); f1633(t37819, t37820, Value(sh3_20441), Value(0.0), Value(m3_20416), made(SHAPE(403), {get(o_20412, NM(114), SITE(24190)), f2177(get(o_20412, NM(77), SITE(24191)), x_20438, undefined, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715), pen7_20424, ({ const Value t37811 = o_20412; Value t37810 = get(t37811, NM(1021), SITE(24192)); if (!truthy(t37810)) { t37810 = ({ const Value t37812[] = {get(o_20412, NM(135), SITE(24194)), ({ const Value t37813 = get(o_20412, NM(49), SITE(24195)); truthy(t37813) ? t37813 : Value(0.0); })}; call(G.other_1272, undefined, t37812, uint32_t(2)); }); set(t37811, NM(1021), t37810, SITE(24193)); } t37810; }), Value(function(w2185, "tone", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)), Value(({ Value t37815 = get(o_20412, NM(544), SITE(24196)); (num(t37815) / num(({ const Value t37814 = get(element(get(q2_20437, NM(583), SITE(24197)), 0.0), NM(126), SITE(24198)); truthy(t37814) ? t37814 : Value(0.33); }))); })), (truthy(mo_18580->v) ? ({ const Value t37816 = mo_18580->v; ({ const Value t37817[] = {get(o_20412, NM(167), SITE(24199)), get(element(get(q2_20437, NM(583), SITE(24200)), 0.0), NM(126), SITE(24201))}; invoke(t37816, NM(1459), SITE(24202), t37817, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37818 = beam2_20415; truthy(t37818) ? t37818 : flash4_20428; }), Value(on13_20426), Value(!truthy(get(o_20412, NM(540), SITE(24203)))), Value(1.0)})); });
if (truthy(wink_20427)) {
for (Walk t37821(listed({get(q2_20437, NM(532), SITE(24204)), get(q2_20437, NM(534), SITE(24205))})); t37821.next();) { Value e_20443 = t37821.now();
{
double X_20444 = ({ double t37822 = (sh3_20441 + ((num(get(o_20412, NM(114), SITE(24206))) * num(e_20443)) * m3_20416)); (t37822 - (num((less(e_20443, Value(0.0), 1) ? get(o_20412, NM(114), SITE(24207)) : Value((-num(get(o_20412, NM(114), SITE(24208))))))) * 2.0)); });
(void)f478(c2_18573->v, Value(X_20444), Value(((-0.68) * m3_20416)), Jmax((0.22 * m3_20416), 6.0), TX(262));
(void)({ const Value t37823 = TX(263); set(c2_18573->v, NM(25), t37823, SITE(24209)); t37823; });
(void)({ const Value t37824 = c2_18573->v; ({ const Value t37825[] = {Value((X_20444 - 1.5)), Value((((-0.68) * m3_20416) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37824, NM(44), SITE(24210), t37825, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_20428)) {
{
(void)({ Value t37828 = c2_18573->v; f478(t37828, Value(({ double t37827 = (sh3_20441 + (({ Value t37826 = get(o_20412, NM(114), SITE(24211)); (num(t37826) * num(get(q2_20437, NM(532), SITE(24212)))); }) * m3_20416)); (t37827 - num(get(o_20412, NM(114), SITE(24213)))); })), Value(((-0.7) * m3_20416)), Jmax((0.55 * m3_20416), 13.0), TX(264)); });
(void)({ const Value t37829 = TX(265); set(c2_18573->v, NM(25), t37829, SITE(24214)); t37829; });
(void)({ const Value t37830 = c2_18573->v; ({ const Value t37831[] = {Value(({ double t37833 = ((sh3_20441 + (({ Value t37832 = get(o_20412, NM(114), SITE(24215)); (num(t37832) * num(get(q2_20437, NM(532), SITE(24216)))); }) * m3_20416)) - 2.0); (t37833 - num(get(o_20412, NM(114), SITE(24217)))); })), Value(((-0.72) * m3_20416)), Value(4.0), Value(4.0)}; invoke(t37830, NM(44), SITE(24218), t37831, uint32_t(4)); }); });
}
}
(void)({ const Value t37834 = c2_18573->v; invoke(t37834, NM(38), SITE(24219), nullptr, uint32_t(0)); });
(void)f2183(q2_20437, c2_18573, o_20412, PX_18609, z_20413, PY_18610, H6_20414, m3_20416, L3_18630, time_18588, ink_20421, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, kin4_20417, tone3_18672, ground5_18665, airy2_18670, st4_18576, here3_18601);
return undefined;
}
}
Value T_2_20430 = (less(z_20413, Value(52.0), 1) ? null : ({ Value t37835 = get(o_20412, NM(77), SITE(24220)); f2177(t37835, f2216(get(o_20412, NM(77), SITE(24221)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586), undefined, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715); }));
(void)({ Value t37851 = c2_18573->v; Value t37852 = ({ Obj* t37836 = object(20); copyInto(t37836, o_20412); t37836->put(NM(321), ({ const Value t37839 = ({ const Value t37837 = f2182(f2181(TX(1852), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601); ({ const Value t37838[] = {Value(function(w2187, "", 1, {}, 2))}; invoke(t37837, NM(16), SITE(24222), t37838, uint32_t(1)); }); }); ({ const Value t37840[] = {TX(1)}; invoke(t37839, NM(17), SITE(24223), t37840, uint32_t(1)); }); })); t37836->put(NM(562), f2186(own__20419, T_2_20430, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601, kin4_20417, tone3_18672, o_20412, ground5_18665)); t37836->put(NM(563), (truthy(get(o_20412, NM(934), SITE(24225))) ? f2186(f2181(get(o_20412, NM(934), SITE(24224)), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), T_2_20430, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601, kin4_20417, tone3_18672, o_20412, ground5_18665) : null)); t37836->put(NM(326), get(L3_18630->v, NM(203), SITE(24226))); t37836->put(NM(284), Value(function(w2188, "tone", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); t37836->put(NM(48), ink_20421); t37836->put(NM(558), metal_20422); t37836->put(NM(188), foot8_20423); t37836->put(NM(161), body3_20425); t37836->put(NM(561), ({ const Value t37841[] = {f2181(({ const Value t37842 = get(o_20412, NM(934), SITE(24227)); truthy(t37842) ? t37842 : get(o_20412, NM(267), SITE(24228)); }), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37841, uint32_t(1)); })); t37836->put(NM(203), ({ const Value t37843[] = {({ const Value t37844[] = {({ const Value t37845 = L3_18630->v; ({ const Value t37846[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37845, NM(267), SITE(24229), t37846, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t37844, uint32_t(3)); })}; call(G.css2_1628, undefined, t37843, uint32_t(1)); })); t37836->put(NM(266), ({ const Value t37847[] = {({ const Value t37848[] = {G.BLACK7_1705, get(L3_18630->v, NM(274), SITE(24230)), Value(({ double t37850 = (0.12 + (0.1 * num(get(L3_18630->v, NM(263), SITE(24231))))); (t37850 + (truthy(({ const Value t37849 = beam2_20415; !truthy(t37849) ? t37849 : Value(equal(get(o_20412, NM(135), SITE(24232)), TX(1853))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1629, undefined, t37848, uint32_t(3)); })}; call(G.css2_1628, undefined, t37847, uint32_t(1)); })); t37836->put(NM(4), Value((less(z_20413, Value(52.0), 1) ? 0.8 : 1.1))); t37836->put(NM(247), beam2_20415); t37836->put(NM(535), Value(on13_20426)); t37836->put(NM(574), flash4_20428); t37836->put(NM(572), wink_20427); t37836->put(NM(530), Value((std::fabs(num(get(o_20412, NM(167), SITE(24233)))) * 0.03))); t37836->put(NM(123), time_18588->v); Value{t37836}; }); Value t37853 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), z_20413, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); f479(t37851, t37852, t37853, Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(PY_18610), 0), z_20413, Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)), m3_20416, H6_20414); });
(void)f2183(null, c2_18573, o_20412, PX_18609, z_20413, PY_18610, H6_20414, m3_20416, L3_18630, time_18588, ink_20421, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, kin4_20417, tone3_18672, ground5_18665, airy2_18670, st4_18576, here3_18601);
(void)({ Value t37855; t37855 = ({ const Value t37856 = get(world_18575, NM(78), SITE(24234)); const Value t37857 = get(t37856, NM(1443), SITE(24235)); if (t37857.none()) goto L37854; ({ const Value t37858[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20412, z_20413, H6_20414}; call(t37857, t37856, t37858, uint32_t(4)); }); }); L37854: t37855; });
return undefined;
}
// near32 55020
Value f2229(Value key7_20736, Box* now4_18654, Box* RG_18587, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* doy_18619) { Globals& G = *now_; 
return ({ const Value t38537[] = {f2228(element(element(RG_18587->v, ra_18625->v), key7_20736), doy_18619), f2228(element(element(RG_18587->v, rb_18626->v), key7_20736), doy_18619), rt_18627->v}; call(G.mixc2_1629, undefined, t38537, uint32_t(3)); });
}
// function 55053
Value w2245(const Call& c) { (void)c;   const Value hold4_20757 = c.fn->held_()[0]; const Value q2_20769 = c.fn->held_()[1];  Value a2_20770 = restArgs(c, 0); 
(void)({ const Value t38573 = hold4_20757; ({ const Value t38574[] = {Value(function(w2246, "", 1, {q2_20769, a2_20770}, 2))}; invoke(t38573, NM(2), SITE(24603), t38574, uint32_t(1)); }); });
return undefined;
}
// draw 55554
Value w2277(const Call& c) { (void)c;   const Value b_20905 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f180(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), b_20905);
}
// function 57757
Value w2311(const Call& c) { (void)c;   const double M7_18709 = num(c.fn->held_()[0]); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18710 = c.fn->held_()[6]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_21112 = 0.0;
for (; (i_21112 <= M7_18709); (i_21112 = (i_21112 + 1.0))) {
{
double X_21113 = num(add(X02_18707->v, Value((i_21112 * dX_18706)))); Value z_21114 = add(element(A3_18712, i_21112), Value(4.6)); Value x_21115 = f2216(Value(X_21113), z_21114, carX_18604, s2_18596, f3_18594, dz_18586); double y_21116 = f2217(element(P14_18710, i_21112), z_21114, yh_18606, H0_18603, f3_18594, dz_18586);
if (truthy(i_21112)) { (void)({ const Value t38918 = c2_18573->v; ({ const Value t38919[] = {x_21115, Value(y_21116)}; invoke(t38918, NM(165), SITE(24812), t38919, uint32_t(2)); }); });
 } else { (void)({ const Value t38920 = c2_18573->v; ({ const Value t38921[] = {x_21115, Value(y_21116)}; invoke(t38920, NM(166), SITE(24813), t38921, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38922 = c2_18573->v; ({ const Value t38923[] = {add(right_18608->v, Value(20.0)), add(bot_18607->v, Value(2.0))}; invoke(t38922, NM(165), SITE(24814), t38923, uint32_t(2)); }); });
(void)({ const Value t38924 = c2_18573->v; ({ const Value t38925[] = {Value((num(get(box10_18574, NM(7), SITE(24815))) - 20.0)), add(bot_18607->v, Value(2.0))}; invoke(t38924, NM(165), SITE(24816), t38925, uint32_t(2)); }); });
(void)({ const Value t38926 = c2_18573->v; invoke(t38926, NM(164), SITE(24817), nullptr, uint32_t(0)); });
return undefined;
}
// function 63768
Value w2453(const Call& c) { (void)c;     Value e_21972 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21972) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21972) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21972) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21972) * 0.785)) * 0.7)))})});
}
// dumps 64181
Value f2483(Value K_22218, Value n3_22219, Value z_22220, Value i0_22221, Value N8_22222, Value x02_22223, Value dx_22224) { Globals& G = *now_; 
const Value t41157 = K_22218; needObject(t41157); Value c2_22225 = get(t41157, NM(128), SITE(26327)); Value css12_22226 = get(t41157, NM(233), SITE(26328)); Value L3_22227 = get(t41157, NM(171), SITE(26329)); Value mixc16_22228 = get(t41157, NM(234), SITE(26330)); Value sd_22229 = get(get(K_22218, NM(119), SITE(26331)), NM(106), SITE(26332)); double G16_22230 = (num(z_22220) * 1.3); double m3_22231 = ({ Value t41158 = get(K_22218, NM(181), SITE(26333)); (num(t41158) / num(add(z_22220, get(K_22218, NM(285), SITE(26334))))); }); Value on13_22232 = ({ const Value t41159[] = {K_22218, TX(1905)}; call(G.share_1956, undefined, t41159, uint32_t(2)); });
{ Box* g_22233 = box(Value((std::floor(((num(i0_22221) * num(dx_22224)) / G16_22230)) - 1.0)));
for (bool t41160 = false;; t41160 = true) { if (t41160) { g_22233 = box(g_22233->v); (g_22233->v = Value((num(g_22233->v) + 1.0)));
 } if (!({ Value t41161 = g_22233->v; less(t41161, Value(std::ceil(((num(add(i0_22221, N8_22222)) * num(dx_22224)) / G16_22230))), 2); })) break;
{
double X_22235 = (num(({ Value t41162 = add(g_22233->v, Value(0.3)); add(t41162, Value((0.4 * num(f2484(1.0, sd_22229, g_22233, n3_22219))))); })) * G16_22230);
if ((less(f2484(0.0, sd_22229, g_22233, n3_22219), Value(0.62), 1) || less(({ const Value t41163[] = {Value(X_22235)}; call(on13_22232, undefined, t41163, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_22236 = (num(z_22220) * (0.24 + (0.2 * num(f2484(2.0, sd_22229, g_22233, n3_22219))))); Value x_22237 = ({ const Value t41164 = K_22218; ({ const Value t41165[] = {Value(X_22235), z_22220}; invoke(t41164, NM(296), SITE(26335), t41165, uint32_t(2)); }); }); Value y_22238 = ({ const Value t41166 = K_22218; ({ const Value t41167[] = {({ const Value t41168 = get(K_22218, NM(78), SITE(26336)); ({ const Value t41169[] = {Value(X_22235), z_22220}; invoke(t41168, NM(53), SITE(26337), t41169, uint32_t(2)); }); }), z_22220}; invoke(t41166, NM(297), SITE(26338), t41167, uint32_t(2)); }); }); double h4_22239 = ({ double t41170 = (less(z_22220, Value(1000.0), 1) ? 66.0 : 34.0); (t41170 * (0.7 + (0.6 * num(f2484(3.0, sd_22229, g_22233, n3_22219))))); }); double k_22240 = 3.0; Value q2_22241 = ({ Value t41171 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t41171, double(i32((num(f2484(4.0, sd_22229, g_22233, n3_22219)) * 4.0)) | i32(0.0))); });
if ((({ Value t41172 = add(x_22237, Value((w_22236 * m3_22231))); less(t41172, get(get(K_22218, NM(82), SITE(26339)), NM(7), SITE(26340)), 0); }) || ({ double t41173 = (num(x_22237) - (w_22236 * m3_22231)); less(Value(t41173), get(K_22218, NM(300), SITE(26341)), 1); }))) {
continue;
}
{ Box* e_22243 = box(Value(0.0));
for (bool t41174 = false;; t41174 = true) { if (t41174) { e_22243 = box(e_22243->v); (e_22243->v = Value((num(e_22243->v) + 1.0)));
 } if (!less(e_22243->v, Value(k_22240), 0)) break;
{
double a2_22244 = (w_22236 * (1.0 - (0.16 * num(e_22243->v)))); double b0_22245 = ((h4_22239 * num(e_22243->v)) / k_22240); double b1_22246 = ((h4_22239 * num(add(e_22243->v, Value(1.0)))) / k_22240); double s2_22247 = ((b1_22246 - b0_22245) * 1.35);
(void)({ const Value t41175 = c2_22225; invoke(t41175, NM(159), SITE(26342), nullptr, uint32_t(0)); });
for (Walk t41176(listed({listed({Value(((-a2_22244) - (truthy(e_22243->v) ? 0.0 : 60.0))), Value((truthy(e_22243->v) ? b0_22245 : (-60.0)))}), listed({Value((-a2_22244)), Value(b0_22245)}), listed({Value(((-a2_22244) + s2_22247)), Value(b1_22246)}), listed({Value((a2_22244 - s2_22247)), Value(b1_22246)}), listed({Value(a2_22244), Value(b0_22245)}), listed({Value((a2_22244 + (truthy(e_22243->v) ? 0.0 : 60.0))), Value((truthy(e_22243->v) ? b0_22245 : (-60.0)))})})); t41176.next();) { const Value t41177 = listOf(t41176.now()); Value u_22249 = element(t41177, 0.0); Value v_22250 = element(t41177, 1.0);
(void)({ const Value t41178 = c2_22225; ({ const Value t41179[] = {add(x_22237, Value((num(u_22249) * m3_22231))), Value((num(y_22238) - (num(v_22250) * m3_22231)))}; invoke(t41178, NM(165), SITE(26343), t41179, uint32_t(2)); }); });
}
(void)({ const Value t41180 = c2_22225; invoke(t41180, NM(164), SITE(26344), nullptr, uint32_t(0)); });
Value col_22248 = ({ const Value t41181 = K_22218; ({ const Value t41182[] = {z_22220, ({ const Value t41183 = K_22218; ({ const Value t41184[] = {({ const Value t41185 = L3_22227; ({ const Value t41186[] = {({ const Value t41187 = q2_22241; ({ const Value t41188[] = {Value(function(w2485, "", 1, {Value(reinterpret_cast<uint64_t>(e_22243), 0)}, 2))}; invoke(t41187, NM(16), SITE(26345), t41188, uint32_t(1)); }); })}; invoke(t41185, NM(267), SITE(26346), t41186, uint32_t(1)); }); }), Value(0.7)}; invoke(t41183, NM(281), SITE(26347), t41184, uint32_t(2)); }); })}; invoke(t41181, NM(284), SITE(26348), t41182, uint32_t(2)); }); });
(void)({ const Value t41190 = ({ const Value t41189[] = {col_22248}; call(css12_22226, undefined, t41189, uint32_t(1)); }); set(c2_22225, NM(25), t41190, SITE(26349)); t41190; });
(void)({ const Value t41191 = c2_22225; invoke(t41191, NM(161), SITE(26350), nullptr, uint32_t(0)); });
(void)({ const Value t41192 = c2_22225; invoke(t41192, NM(159), SITE(26351), nullptr, uint32_t(0)); });
(void)({ const Value t41193 = c2_22225; ({ const Value t41194[] = {add(x_22237, Value((((-a2_22244) + s2_22247) * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41193, NM(166), SITE(26352), t41194, uint32_t(2)); }); });
(void)({ const Value t41195 = c2_22225; ({ const Value t41196[] = {add(x_22237, Value(((a2_22244 - s2_22247) * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41195, NM(165), SITE(26353), t41196, uint32_t(2)); }); });
(void)({ const Value t41199 = ({ const Value t41197[] = {({ const Value t41198[] = {col_22248, get(L3_22227, NM(78), SITE(26354)), Value(0.4)}; call(mixc16_22228, undefined, t41198, uint32_t(3)); }), Value(0.7)}; call(css12_22226, undefined, t41197, uint32_t(2)); }); set(c2_22225, NM(158), t41199, SITE(26355)); t41199; });
(void)({ const double t41200 = 0.8; set(c2_22225, NM(162), Value(t41200), SITE(26356)); t41200; });
(void)({ const Value t41201 = c2_22225; invoke(t41201, NM(163), SITE(26357), nullptr, uint32_t(0)); });
if (((h4_22239 * m3_22231) > 24.0)) {
{
(void)({ const Value t41202 = c2_22225; invoke(t41202, NM(159), SITE(26358), nullptr, uint32_t(0)); });
{ double j_22252 = 0.0;
for (; (j_22252 < 9.0); (j_22252 = (j_22252 + 1.0))) {
{
double u_22253 = (((-a2_22244) + s2_22247) + (((num(({ double t41205 = j_22252; add(Value(t41205), ({ const Value t41204[] = {sd_22229, g_22233->v, Value(j_22252)}; call(G.hash_226, undefined, t41204, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_22244 - s2_22247)));
(void)({ const Value t41206 = c2_22225; ({ const Value t41207[] = {add(x_22237, Value((u_22253 * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41206, NM(166), SITE(26359), t41207, uint32_t(2)); }); });
(void)({ const Value t41208 = c2_22225; ({ const Value t41209[] = {add(x_22237, Value(((u_22253 + 4.0) * m3_22231))), Value((num(y_22238) - ((b0_22245 + 2.0) * m3_22231)))}; invoke(t41208, NM(165), SITE(26360), t41209, uint32_t(2)); }); });
}
} }
(void)({ const Value t41212 = ({ const Value t41210[] = {({ const Value t41211[] = {col_22248, get(L3_22227, NM(78), SITE(26361)), Value(0.45)}; call(mixc16_22228, undefined, t41211, uint32_t(3)); }), Value(0.3)}; call(css12_22226, undefined, t41210, uint32_t(2)); }); set(c2_22225, NM(158), t41212, SITE(26362)); t41212; });
(void)({ const Value t41213 = c2_22225; invoke(t41213, NM(163), SITE(26363), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// file 70230
Value f2611(Value K_23053, Value q2_23054, Value T4_23055, Value kind3_23056, Value n3_23057, double gap3_23058, double v_23059, double far7_23060, Value o_23061) { Globals& G = *now_; if (missing(o_23061)) o_23061 = Value(object()); 
double u_23062 = Jmod(num(({ double t43047 = ((num(get(K_23053, NM(123), SITE(27460))) * v_23059) / far7_23060); add(Value(t43047), ({ const Value t43045 = T4_23055; ({ const Value t43046[] = {Value(33.0)}; invoke(t43045, NM(126), SITE(27461), t43046, uint32_t(1)); }); })); })), 2.0); double dir_23063 = ((u_23062 < 1.0) ? 1.0 : (-1.0)); double a2_23064 = ((((u_23062 < 1.0) ? u_23062 : (2.0 - u_23062)) * far7_23060) - (far7_23060 / 2.0));
{ double j_23065 = 0.0;
for (; less(Value(j_23065), n3_23057, 0); (j_23065 = (j_23065 + 1.0))) {
{
double X_23066 = ({ Value t43052 = add(get(q2_23054, NM(77), SITE(27462)), Value(a2_23064)); (num(t43052) - ({ double t43051 = ((dir_23063 * j_23065) * gap3_23058); (t43051 * (1.0 + (0.2 * (num(({ const Value t43049 = T4_23055; ({ const Value t43050[] = {Value((50.0 + j_23065))}; invoke(t43049, NM(126), SITE(27463), t43050, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_23067 = ({ Value t43055 = get(q2_23054, NM(108), SITE(27464)); add(t43055, Value((1.2 * (num(({ const Value t43053 = T4_23055; ({ const Value t43054[] = {Value((60.0 + j_23065))}; invoke(t43053, NM(126), SITE(27465), t43054, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t43056[] = {K_23053, Value(X_23066), z_23067}; call(G.sees_2164, undefined, t43056, uint32_t(3)); }))) {
(void)({ const Value t43057 = K_23053; ({ const Value t43058[] = {(truthy(({ const Value t43060 = global(NM(154), SITE(27467)); ({ const Value t43061[] = {kind3_23056}; invoke(t43060, NM(1467), SITE(27468), t43061, uint32_t(1)); }); })) ? element(kind3_23056, ({ double t43059 = j_23065; Jmin(t43059, (num(lengthOf(kind3_23056, SITE(27466))) - 1.0)); })) : kind3_23056), Value(X_23066), z_23067, ({ Obj* t43062 = object(5); t43062->put(NM(114), Value(dir_23063)); t43062->put(NM(111), Value(({ double t43063 = (num(get(K_23053, NM(123), SITE(27469))) * v_23059); (t43063 + (j_23065 * 1.7)); }))); t43062->put(NM(336), get(o_23061, NM(336), SITE(27470))); t43062->put(NM(754), Value(({ double t43064 = (num(get(K_23053, NM(123), SITE(27471))) * 2.0); (t43064 + j_23065); }))); copyInto(t43062, ({ const Value t43070 = ({ Value t43066; t43066 = ({ const Value t43067 = o_23061; const Value t43068 = get(t43067, NM(964), SITE(27472)); if (t43068.none()) goto L43065; ({ const Value t43069[] = {Value(j_23065)}; call(t43068, t43067, t43069, uint32_t(1)); }); }); L43065: t43066; }); truthy(t43070) ? t43070 : Value(object()); })); Value{t43062}; })}; invoke(t43057, NM(946), SITE(27473), t43058, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_23054, NM(77), SITE(27474)), Value(a2_23064)), Value(dir_23063)});
}
// function 72690
Value w2691(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value __23670 = c[0]; Value e_23671 = c[1]; 
return listed({listed({Value(((num(w_23641) * num(e_23671)) / 15.0)), Value(3.4)}), listed({Value(((num(w_23641) * num(e_23671)) / 15.0)), Value(4.5)})});
}
// function 72722
Value w2696(const Call& c) { (void)c;   const Value K_23632 = c.fn->held_()[0]; const Value X_23638 = c.fn->held_()[1]; const Value i_23636 = c.fn->held_()[2];   
{ double j_23685 = 0.0;
for (; (j_23685 < 4.0); (j_23685 = (j_23685 + 1.0))) {
(void)({ const Value t44340 = K_23632; ({ const Value t44341[] = {({ Value t44342 = add(X_23638, Value(2.0)); add(t44342, Value((j_23685 * 1.5))); }), Value(59.4), ({ Obj* t44343 = object(4); copyInto(t44343, ({ const Value t44344 = K_23632; ({ const Value t44345[] = {Value(double(i32(num(add(i_23636, Value(j_23685)))) & i32(1023.0)))}; invoke(t44344, NM(353), SITE(28273), t44345, uint32_t(1)); }); })); t44343->put(NM(113), (truthy(double(i32(j_23685) & i32(1.0))) ? TX(866) : TX(61))); t44343->put(NM(538), TX(928)); t44343->put(NM(114), Value((truthy(double(i32(j_23685) & i32(1.0))) ? (-1.0) : 1.0))); Value{t44343}; })}; invoke(t44340, NM(125), SITE(28274), t44341, uint32_t(3)); }); });
} }
return undefined;
}
// function 77309
Value w2843(const Call& c) { (void)c;   const Value world_24976 = c.fn->held_()[0]; const Value K_24963 = c.fn->held_()[1];  Value q2_24992 = c[0]; 
return Value((less(f2842(q2_24992, world_24976, K_24963), Value(6000.0), 0) ? 1.0 : 0.0));
}
// at14 77318
Value f2844(double j_24999, Value i0_24966, Value dx_24969, Value sd_24977, Box* e_24993, Value z_24965, Value K_24963, double H6_24994, Value Y_24971, double thick_24995, double m3_24980) { Globals& G = *now_; 
double X_25000 = (num(add(i0_24966, Value(j_24999))) * num(dx_24969)); Value on13_25001 = ({ const Value t47179[] = {({ Value t47182 = ({ const Value t47180[] = {sd_24977, add(Value(2572.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.06)))}; call(G.noise_227, undefined, t47180, uint32_t(3)); }); add(t47182, Value((0.35 * num(({ const Value t47181[] = {sd_24977, add(Value(2580.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.015)))}; call(G.noise_227, undefined, t47181, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_225, undefined, t47179, uint32_t(3)); }); Value y_25002 = ({ const Value t47183 = K_24963; ({ const Value t47184[] = {Value((H6_24994 + (26.0 * num(({ const Value t47185[] = {sd_24977, add(Value(2590.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.05)))}; call(G.noise_227, undefined, t47185, uint32_t(3)); }))))), z_24965}; invoke(t47183, NM(297), SITE(29907), t47184, uint32_t(2)); }); }); double hi_25003 = Jmax(num(element(Y_24971, j_24999)), num(y_25002));
return listed({Value(hi_25003), Value(Jmax(hi_25003, num(add(y_25002, Value(((thick_24995 * num(on13_25001)) * m3_24980))))))});
}
// function 89531
Value w3113(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; Box* e_27224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_27120 = c.fn->held_()[3];   
return ({ double t52128 = (40.0 + (num(e_27224->v) * 0.7)); double t52129 = (3.0 + (num(e_27224->v) * 0.35)); double t52130 = (0.7 * num(busy3_27120)); Value t52131 = add(Value(10.0), e_27224->v); f3076(K_27113, Q2_27114, t52128, t52129, 34.0, t52130, num(t52131), made(SHAPE(475), {Value(true), Value(0.4), Value(0.0), Value(function(w3114, "look", 1, {}, 2))})); });
}
// apron 90306
Value f3196(Value K_27760, Value t_27761) { 
for (Walk t53539(get(t_27761, NM(76), SITE(33610))); t53539.next();) { Value h4_27762 = t53539.now();
(void)f3197(K_27760, h4_27762);
}
return undefined;
}
Value w3196(const Call& c) { (void)c;  return Value(f3196(c[0], c[1])); }
// r 92758
Value f3330(double q2_28799, Value sd_28768, Value n3_28741, Box* i_28790) { Globals& G = *now_; 
return ({ const Value t55849[] = {sd_28768, add(add(Value(3060.0), n3_28741), Value((q2_28799 * 50.0))), i_28790->v}; call(G.hash_226, undefined, t55849, uint32_t(3)); });
}
// lattice 93031
Value f3355(Value P14_28981, Value x_28982, double w0_28983, double w1_28984, Value h4_28985, double n3_28986) { 
Value l_28987 = listed({listed({listed({Value((num(x_28982) - w0_28983)), Value(0.0)}), listed({Value((num(x_28982) - w1_28984)), h4_28985})}), listed({listed({add(x_28982, Value(w0_28983)), Value(0.0)}), listed({add(x_28982, Value(w1_28984)), h4_28985})})});
{ double i_28988 = 0.0;
for (; (i_28988 < n3_28986); (i_28988 = (i_28988 + 1.0))) {
{
double a2_28989 = ((num(h4_28985) * i_28988) / n3_28986); double b_28990 = ((num(h4_28985) * (i_28988 + 1.0)) / n3_28986);
(void)({ const Value t56136 = l_28987; ({ const Value t56137[] = {listed({listed({Value((num(x_28982) - num(f3356(a2_28989, w0_28983, w1_28984, h4_28985)))), Value(a2_28989)}), listed({add(x_28982, f3356(b_28990, w0_28983, w1_28984, h4_28985)), Value(b_28990)})}), listed({listed({add(x_28982, f3356(a2_28989, w0_28983, w1_28984, h4_28985)), Value(a2_28989)}), listed({Value((num(x_28982) - num(f3356(b_28990, w0_28983, w1_28984, h4_28985)))), Value(b_28990)})}), listed({listed({Value((num(x_28982) - num(f3356(b_28990, w0_28983, w1_28984, h4_28985)))), Value(b_28990)}), listed({add(x_28982, f3356(b_28990, w0_28983, w1_28984, h4_28985)), Value(b_28990)})})}; invoke(t56136, NM(2), SITE(35270), t56137, uint32_t(3)); }); });
}
} }
return l_28987;
}
// rock 93341
Value f3358(Value K_29002, Value x_29003, double y_29004, double R3_29005, Value sd_29006, double a2_29007, Value col_29008, Value ink_29009) { Globals& G = *now_; 
const Value t56168 = K_29002; needObject(t56168); Value c2_29010 = get(t56168, NM(128), SITE(35286)); Value css12_29011 = get(t56168, NM(233), SITE(35287)); Value mixc16_29012 = get(t56168, NM(234), SITE(35288)); Value L3_29013 = get(t56168, NM(171), SITE(35289)); Value l_29014 = ({ const Value t56169[] = {sd_29006, Value(9.0), Value(1.0)}; call(G.pts_2921, undefined, t56169, uint32_t(3)); }); double C5_29015 = std::cos(a2_29007); double S37_29016 = std::sin(a2_29007); Value q2_29017 = ({ const Value t56170 = l_29014; ({ const Value t56171[] = {Value(function(w3359, "", 1, {x_29003, Value(C5_29015), Value(S37_29016), Value(R3_29005), Value(y_29004)}, 2))}; invoke(t56170, NM(16), SITE(35290), t56171, uint32_t(1)); }); });
(void)({ const Value t56172 = c2_29010; invoke(t56172, NM(159), SITE(35291), nullptr, uint32_t(0)); });
(void)({ const Value t56173 = q2_29017; ({ const Value t56174[] = {Value(function(w3360, "", 2, {c2_29010}, 2))}; invoke(t56173, NM(21), SITE(35292), t56174, uint32_t(1)); }); });
(void)({ const Value t56175 = c2_29010; invoke(t56175, NM(164), SITE(35293), nullptr, uint32_t(0)); });
(void)({ const Value t56177 = ({ const Value t56176[] = {col_29008}; call(css12_29011, undefined, t56176, uint32_t(1)); }); set(c2_29010, NM(25), t56177, SITE(35294)); t56177; });
(void)({ const Value t56178 = c2_29010; invoke(t56178, NM(161), SITE(35295), nullptr, uint32_t(0)); });
if ((R3_29005 > 3.0)) {
{
(void)({ const Value t56179 = c2_29010; invoke(t56179, NM(31), SITE(35296), nullptr, uint32_t(0)); });
(void)({ const Value t56180 = c2_29010; invoke(t56180, NM(290), SITE(35297), nullptr, uint32_t(0)); });
Value s2_29022 = ({ const Value t56181 = get(L3_29013, NM(84), SITE(35298)); truthy(t56181) ? t56181 : Value(0.5); });
(void)({ const Value t56182 = c2_29010; invoke(t56182, NM(159), SITE(35299), nullptr, uint32_t(0)); });
(void)({ const Value t56183 = c2_29010; ({ const Value t56184[] = {Value((num(x_29003) - ((num(s2_29022) * R3_29005) * 0.9))), Value((y_29004 + (R3_29005 * 0.55))), Value((R3_29005 * 1.05)), Value((R3_29005 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t56183, NM(160), SITE(35300), t56184, uint32_t(7)); }); });
(void)({ const Value t56187 = ({ const Value t56185[] = {({ const Value t56186[] = {col_29008, G.BLACK19_2891, Value(0.6)}; call(mixc16_29012, undefined, t56186, uint32_t(3)); }), Value(0.62)}; call(css12_29011, undefined, t56185, uint32_t(2)); }); set(c2_29010, NM(25), t56187, SITE(35301)); t56187; });
(void)({ const Value t56188 = c2_29010; invoke(t56188, NM(161), SITE(35302), nullptr, uint32_t(0)); });
if ((R3_29005 > 9.0)) {
{
(void)({ const Value t56191 = ({ const Value t56189[] = {({ const Value t56190[] = {col_29008, G.BLACK19_2891, Value(0.5)}; call(mixc16_29012, undefined, t56190, uint32_t(3)); }), Value(0.6)}; call(css12_29011, undefined, t56189, uint32_t(2)); }); set(c2_29010, NM(158), t56191, SITE(35303)); t56191; });
(void)({ const double t56192 = 0.8; set(c2_29010, NM(162), Value(t56192), SITE(35304)); t56192; });
{ double e_29023 = 0.0;
for (; (e_29023 < 4.0); (e_29023 = (e_29023 + 1.0))) {
{
double u_29024 = ((num(({ const Value t56194[] = {sd_29006, Value(e_29023), Value(5.0)}; call(G.hash_226, undefined, t56194, uint32_t(3)); })) - 0.5) * 1.1); double v_29025 = ((num(({ const Value t56195[] = {sd_29006, Value(e_29023), Value(6.0)}; call(G.hash_226, undefined, t56195, uint32_t(3)); })) - 0.5) * 1.1); double r_29026 = ((0.08 + (0.12 * num(({ const Value t56196[] = {sd_29006, Value(e_29023), Value(7.0)}; call(G.hash_226, undefined, t56196, uint32_t(3)); })))) * R3_29005);
(void)({ const Value t56197 = c2_29010; invoke(t56197, NM(159), SITE(35305), nullptr, uint32_t(0)); });
(void)({ const Value t56198 = c2_29010; ({ const Value t56199[] = {add(x_29003, Value((((u_29024 * C5_29015) - (v_29025 * S37_29016)) * R3_29005))), Value((y_29004 + (((u_29024 * S37_29016) + (v_29025 * C5_29015)) * R3_29005))), Value(r_29026), Value((r_29026 * 0.8)), Value(a2_29007), Value(0.0), Value(G.TAU52_2888)}; invoke(t56198, NM(160), SITE(35306), t56199, uint32_t(7)); }); });
(void)({ const Value t56200 = c2_29010; invoke(t56200, NM(163), SITE(35307), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t56201 = c2_29010; invoke(t56201, NM(38), SITE(35308), nullptr, uint32_t(0)); });
(void)({ const Value t56202 = c2_29010; invoke(t56202, NM(159), SITE(35309), nullptr, uint32_t(0)); });
(void)({ const Value t56203 = q2_29017; ({ const Value t56204[] = {Value(function(w3361, "", 2, {c2_29010}, 2))}; invoke(t56203, NM(21), SITE(35310), t56204, uint32_t(1)); }); });
(void)({ const Value t56205 = c2_29010; invoke(t56205, NM(164), SITE(35311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56206 = ink_29009; set(c2_29010, NM(158), t56206, SITE(35312)); t56206; });
(void)({ const double t56207 = 0.8; set(c2_29010, NM(162), Value(t56207), SITE(35313)); t56207; });
(void)({ const Value t56208 = c2_29010; invoke(t56208, NM(163), SITE(35314), nullptr, uint32_t(0)); });
return undefined;
}
// function 94830
Value w3421(const Call& c) { Globals& G = *now_; (void)c;   const Value world_29462 = c.fn->held_()[0]; const double Z6_29457 = num(c.fn->held_()[1]); const Value i_29484 = c.fn->held_()[2];  Value n3_29490 = c[0]; 
return ({ const Value t57121[] = {get(world_29462, NM(106), SITE(35859)), add(add(Value(4000.0), n3_29490), Value(Z6_29457)), i_29484}; call(G.hash_226, undefined, t57121, uint32_t(3)); });
}
// function 101981
Value w3741(const Call& c) { (void)c;     Value p_31945 = c[0]; Value q2_31946 = c[1]; 
return Value((num(p_31945) - num(q2_31946)));
}
// stroke 104731
Value f3837(Value a3_32725, Value b2_32726, double w_32727, Value c2_32728, double z_32729, double v_32730, Value out10_32660) { if (missing(v_32730)) v_32730 = w_32727; 
return f3836(listed({listed({element(a3_32725, 0.0), Value((num(element(a3_32725, 1.0)) - (w_32727 / 2.0)))}), listed({element(b2_32726, 0.0), Value((num(element(b2_32726, 1.0)) - (v_32730 / 2.0)))}), listed({element(b2_32726, 0.0), add(element(b2_32726, 1.0), Value((v_32730 / 2.0)))}), listed({element(a3_32725, 0.0), add(element(a3_32725, 1.0), Value((w_32727 / 2.0)))})}), c2_32728, z_32729, undefined, out10_32660);
}
// function 107829
Value w4037(const Call& c) { (void)c;     Value m3_33991 = c[0]; 
return made(SHAPE(599), {m3_33991, f4034(get(m3_33991, NM(183), SITE(40916))), get(m3_33991, NM(450), SITE(40917))});
}
// flat10 107830
Value f4038(Value q2_33992) { 
return (truthy(get(q2_33992, NM(235), SITE(40928))) ? get(get(q2_33992, NM(235), SITE(40918)), NM(183), SITE(40919)) : listed({listed({get(get(q2_33992, NM(77), SITE(40920)), NM(222), SITE(40921)), get(get(q2_33992, NM(77), SITE(40922)), NM(224), SITE(40923)), get(get(q2_33992, NM(77), SITE(40924)), NM(223), SITE(40925)), get(get(q2_33992, NM(77), SITE(40926)), NM(225), SITE(40927))})}));
}
// of3 108099
Value f4069(Value s2_34174) { 
Value u_34175 = s2_34174;
while (truthy(get(u_34175, NM(1290), SITE(41145)))) {
(void)(u_34175 = get(u_34175, NM(1290), SITE(41146)));
}
return get(u_34175, NM(1730), SITE(41147));
}
// function 112800
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_35852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_35847 = c.fn->held_()[1]; const Value l_35845 = c.fn->held_()[2]; const Value e_35851 = c.fn->held_()[3];  Value v_35853 = c[0]; Value i_35854 = c[1]; 
while ((({ Value t69479 = h4_35852->v; less(t69479, Value((num(lengthOf(have2_35847, SITE(43011))) - 1.0)), 0); }) && less(element(have2_35847, add(h4_35852->v, Value(1.0))), i_35854, 2))) {
(h4_35852->v = Value((num(h4_35852->v) + 1.0)));
}
Value a2_35855 = element(have2_35847, h4_35852->v); Value b_35856 = element(have2_35847, ({ double t69480 = (num(lengthOf(have2_35847, SITE(43012))) - 1.0); Jmin(t69480, num(add(h4_35852->v, Value(1.0)))); }));
return ((less(i_35854, a2_35855, 2) || equal(a2_35855, b_35856)) ? element(element(l_35845, a2_35855), e_35851) : ({ const Value t69481[] = {element(element(l_35845, a2_35855), e_35851), element(element(l_35845, b_35856), e_35851), Value(({ double t69482 = (num(i_35854) - num(a2_35855)); (t69482 / (num(b_35856) - num(a2_35855))); }))}; call(G.mix3_223, undefined, t69481, uint32_t(3)); }));
}
// N8 113578
Value f4495(double t_36672) { 
return listed({Value(0.0), Value(std::sin(t_36672)), Value(std::cos(t_36672))});
}
// function 113736
Value w4516(const Call& c) { (void)c;   const Value a2_36882 = c.fn->held_()[0];  Value v_36888 = c[0]; Value i_36889 = c[1]; 
return Value((num(v_36888) - num(element(a2_36882, i_36889))));
}
// function 113748
Value w4523(const Call& c) { (void)c;   const Value rod2_36375 = c.fn->held_()[0];   
return rod2_36375;
}
// roofglass 118880
Value f4618(Value P14_37391) { Globals& G = *now_; 
Value d_37392 = TX(2568);
(void)({ const Value t72269 = P14_37391; ({ const Value t72270[] = {d_37392, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t72269, NM(181), SITE(44402), t72270, uint32_t(2)); }); });
(void)({ const Value t72271 = P14_37391; ({ const Value t72272[] = {d_37392, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t72271, NM(236), SITE(44403), t72272, uint32_t(4)); }); });
for (Walk t72273(listed({Value(0.0), Value(40.0), Value(80.0)})); t72273.next();) { Value x_37393 = t72273.now();
(void)({ const Value t72274 = P14_37391; ({ const Value t72275[] = {glue({TX(1643), Value((num(x_37393) * 1.2)), TX(2569), ({ const Value t72276[] = {Value((num(x_37393) * 0.95))}; call(G.N4_3625, undefined, t72276, uint32_t(1)); }), TX(2570)}), Value(2.4), TX(1355), Value(1.0)}; invoke(t72274, NM(1805), SITE(44404), t72275, uint32_t(4)); }); });
}
return undefined;
}
// brush 118886
Value f4619(Value P14_37394) { Globals& G = *now_; 
double x_37395 = 82.0;
{ double i_37396 = 0.0;
for (; (i_37396 < 15.0); (i_37396 = (i_37396 + 1.0))) {
{
double a2_37397 = (((i_37396 / 14.0) - 0.5) * 2.0);
(void)({ const Value t72278 = P14_37394; ({ const Value t72279[] = {glue({TX(1643), ({ const Value t72280[] = {Value((x_37395 + (a2_37397 * 9.0)))}; call(G.N4_3625, undefined, t72280, uint32_t(1)); }), TX(2571), ({ const Value t72281[] = {Value((x_37395 + (a2_37397 * 22.0)))}; call(G.N4_3625, undefined, t72281, uint32_t(1)); }), TX(1), ({ const Value t72282[] = {Value((2.0 + ((2.0 * a2_37397) * a2_37397)))}; call(G.N4_3625, undefined, t72282, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_37396) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t72278, NM(1805), SITE(44405), t72279, uint32_t(4)); }); });
}
} }
(void)({ const Value t72283 = P14_37394; ({ const Value t72284[] = {({ const Value t72285[] = {Value(x_37395), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3629, undefined, t72285, uint32_t(4)); }), TX(2532)}; invoke(t72283, NM(96), SITE(44406), t72284, uint32_t(2)); }); });
(void)({ const Value t72286 = P14_37394; ({ const Value t72287[] = {({ const Value t72288[] = {Value(x_37395), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3629, undefined, t72288, uint32_t(4)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t72286, NM(1805), SITE(44407), t72287, uint32_t(4)); }); });
return undefined;
}
// function 131822
Value w4647(const Call& c) { (void)c;      
return Value(1.0);
}
// function 140841
Value w4725(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38149 = c[0]; Value n3_38150 = c[1]; 
return ({ const Value t73756 = x_38115; const Value t73757 = element(t73756, (truthy(n3_38150) ? TX(102) : TX(103))); ({ Arr* t73758 = array(1); spread(t73758, ({ Arr* t73759 = array(1); spread(t73759, p_38149); const Value t73759r = call(P14_38130, undefined, t73759->a, uint32_t(t73759->n)); keep(t73759); t73759r; })); const Value t73758r = call(t73757, t73756, t73758->a, uint32_t(t73758->n)); keep(t73758); t73758r; }); });
}
// slowed 142476
Value w4763(const Call& c) { Globals& G = *now_; (void)c;     Value g_38333 = c[0]; Value G16_38334 = c[1]; Value t74166 = c[2]; if (t74166.undef()) t74166 = Value(object()); const Value t74167 = t74166; needObject(t74167); Value t74168 = get(t74167, NM(110), SITE(45678)); if (t74168.undef()) t74168 = Value((-1.0)); Value i_38335 = t74168; Value t74169 = get(t74167, NM(60), SITE(45679)); if (t74169.undef()) t74169 = null; Value share6_38336 = t74169; Value t74170 = get(t74167, NM(273), SITE(45680)); if (t74170.undef()) t74170 = Value(0.0); Value wind_38337 = t74170; Value t74171 = get(t74167, NM(1857), SITE(45681)); if (t74171.undef()) t74171 = Value(0.0); Value mm_38338 = t74171; Value t74172 = get(t74167, NM(1858), SITE(45682)); if (t74172.undef()) t74172 = Value(false); Value through_38339 = t74172; 
if (((!truthy(g_38333) || less(lengthOf(g_38333, SITE(45683)), Value(20.0), 0)) || ((((!truthy(through_38339) && !truthy(share6_38336)) && !truthy(wind_38337)) && !truthy(get(G16_38334, NM(1859), SITE(45684)))) && equal(get(G16_38334, NM(642), SITE(45685)), Value(1.0))))) {
return g_38333;
}
Value n3_38340 = lengthOf(g_38333, SITE(45686)); Value V3_38341 = Value(array()); Value A3_38342 = Value(array());
{ double k2_38351 = 0.0;
for (; less(Value(k2_38351), n3_38340, 0); (k2_38351 = (k2_38351 + 1.0))) {
(void)({ const Value t74174 = V3_38341; ({ const Value t74175[] = {Value((({ double t74180 = ({ Value t74177 = element(g_38333, ({ double t74176 = (num(n3_38340) - 1.0); Jmin(t74176, (k2_38351 + 2.0)); })); (num(t74177) - num(element(g_38333, Jmax(0.0, (k2_38351 - 2.0))))); }); (t74180 / ({ double t74179 = ({ double t74178 = (num(n3_38340) - 1.0); Jmin(t74178, (k2_38351 + 2.0)); }); (t74179 - Jmax(0.0, (k2_38351 - 2.0))); })); }) * 10.0))}; invoke(t74174, NM(2), SITE(45687), t74175, uint32_t(1)); }); });
} }
{ double k2_38352 = 0.0;
for (; less(Value(k2_38352), n3_38340, 0); (k2_38352 = (k2_38352 + 1.0))) {
{
double a2_38353 = Jmax(0.0, (k2_38352 - 2.0)); double b_38354 = ({ double t74182 = (num(n3_38340) - 1.0); Jmin(t74182, (k2_38352 + 2.0)); });
(void)({ const Value t74183 = A3_38342; ({ const Value t74184[] = {Value(((({ Value t74185 = element(V3_38341, b_38354); (num(t74185) - num(element(V3_38341, a2_38353))); }) / (b_38354 - a2_38353)) * 10.0))}; invoke(t74183, NM(2), SITE(45688), t74184, uint32_t(1)); }); });
}
} }
double top2_38343 = num(({ const Value t74186 = global(NM(14), SITE(45689)); ({ Arr* t74187 = array(2); t74187->push(Value(5.2)); spread(t74187, ({ const Value t74188 = A3_38342; ({ const Value t74189[] = {Value(0.0), Value(40.0)}; invoke(t74188, NM(211), SITE(45690), t74189, uint32_t(2)); }); })); const Value t74187r = invoke(t74186, NM(288), SITE(45691), t74187->a, uint32_t(t74187->n)); keep(t74187); t74187r; }); })); double go4_38344 = Jmax(0.0, num(({ const Value t74190 = g_38333; ({ const Value t74191[] = {Value(function(w4764, "", 1, {}, 2))}; invoke(t74190, NM(500), SITE(45692), t74191, uint32_t(1)); }); }))); Value out10_38345 = ({ const Value t74192 = g_38333; ({ const Value t74193[] = {Value(0.0), Value((go4_38344 + 1.0))}; invoke(t74192, NM(211), SITE(45693), t74193, uint32_t(2)); }); }); Value end_38346 = element(g_38333, (num(n3_38340) - 1.0));
Value p_38347 = ({ const Value t74194 = element(out10_38345, go4_38344); !t74194.none() ? t74194 : Value(0.0); }); Value v_38348 = ({ const Value t74195 = element(V3_38341, go4_38344); truthy(t74195) ? t74195 : Value(0.0); }); double k_38349 = go4_38344;
Value lay3_38350 = (truthy(get(G16_38334, NM(1859), SITE(45695))) ? ({ const Value t74196 = Value(function(w4765, "", 1, {Value(top2_38343)}, 2)); ({ const Value t74197[] = {Value((({ double t74200 = ({ Value t74198 = get(G16_38334, NM(1859), SITE(45694)); (num(t74198) * G.HOLD_4357); }); (t74200 * num(({ const Value t74199[] = {i_38335}; call(G.bears2_4358, undefined, t74199, uint32_t(1)); }))); }) * 9.81))}; call(t74196, undefined, t74197, uint32_t(1)); }); }) : Value(function(w4767, "", 2, {Value(top2_38343), G16_38334}, 2)));
while ((less(p_38347, end_38346, 0) && less(lengthOf(out10_38345, SITE(45696)), Value(1800.0), 0))) {
{
{ double e_38361 = 0.0;
for (; (e_38361 < 5.0); (e_38361 = (e_38361 + 1.0))) {
{
while ((({ double t74202 = k_38349; (t74202 < (num(n3_38340) - 2.0)); }) && ({ Value t74203 = element(V3_38341, k_38349); less(t74203, v_38348, 0); }))) {
(k_38349 = (k_38349 + 1.0));
}
double a2_38362 = ({ double t74212 = ({ double t74210 = ({ double t74206 = Jmax(num(element(A3_38342, k_38349)), 0.05); Jmin(t74206, num(({ const Value t74204[] = {p_38347, (truthy(share6_38336) ? ({ const Value t74205[] = {v_38348}; call(share6_38336, undefined, t74205, uint32_t(1)); }) : Value(1.0))}; call(lay3_38350, undefined, t74204, uint32_t(2)); }))); }); (t74210 - (0.00035 * ({ double t74209 = ({ Value t74207 = add(v_38348, wind_38337); (num(t74207) * std::fabs(num(add(v_38348, wind_38337)))); }); (t74209 - ({ Value t74208 = v_38348; (num(t74208) * num(v_38348)); })); }))); }); (t74212 - ({ double t74211 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_38338)) - 1.0))) * num(v_38348)); (t74211 * num(v_38348)); })); });
(void)(v_38348 = Value(Jmax(1.0, num(add(v_38348, Value((a2_38362 * 0.02)))))));
(void)(p_38347 = ({ Value t74213 = p_38347; add(t74213, Value((num(v_38348) * 0.02))); }));
}
} }
(void)({ const Value t74214 = out10_38345; ({ const Value t74215[] = {p_38347}; invoke(t74214, NM(2), SITE(45697), t74215, uint32_t(1)); }); });
}
}
return out10_38345;
}
// function 151479
Value w4849(const Call& c) { (void)c;   const Value b_38781 = c.fn->held_()[0];  Value x2_38788 = c[0]; 
return Value(!truthy(({ const Value t75041 = get(b_38781, NM(860), SITE(46483)); ({ const Value t75042[] = {get(x2_38788, NM(49), SITE(46484))}; invoke(t75041, NM(277), SITE(46485), t75042, uint32_t(1)); }); })));
}
// function 151488
Value w4851(const Call& c) { (void)c;     Value n3_38791 = c[0]; Value x2_38792 = c[1]; 
return add(n3_38791, get(x2_38792, NM(1958), SITE(46490)));
}
// things20 151055
Value f4855(Value s2_38809) { 
return ({ const Value t75074 = ({ Value t75072; t75072 = ({ const Value t75073 = get(s2_38809, NM(1083), SITE(46525)); if (t75073.none()) goto L75071; get(t75073, NM(1361), SITE(46526)); }); L75071: t75072; }); truthy(t75074) ? t75074 : Value(array()); });
}
// sponsorTick 153558
Value f5060(Value s2_39446, Value what_39447, Value d_39448) { Globals& G = *now_; if (missing(d_39448)) d_39448 = Value(object()); 

for (Walk t76865(({ Arr* t76866 = array(1); spread(t76866, get(s2_39446, NM(1928), SITE(48097))); Value{t76866}; })); t76865.next();) { Value p_39452 = t76865.now();
{
Value was_39453 = get(p_39452, NM(939), SITE(48098));
if (((equal(get(p_39452, NM(236), SITE(48099)), what_39447) && (!equal(get(p_39452, NM(236), SITE(48100)), TX(3176)) || ({ Value t76867 = get(d_39448, NM(909), SITE(48101)); equal(t76867, get(p_39452, NM(909), SITE(48102))); }))) && (!equal(get(p_39452, NM(236), SITE(48103)), TX(3177)) || (({ Value t76868 = get(d_39448, NM(110), SITE(48104)); equal(t76868, get(p_39452, NM(110), SITE(48105))); }) && ({ Value t76869 = get(d_39448, NM(2052), SITE(48106)); less(t76869, get(p_39452, NM(2052), SITE(48107)), 2); }))))) {
({ const Value t76870 = p_39452; const Value t76872 = get(t76870, NM(939), SITE(48108)); const double t76873 = (num(t76872) + 1.0); set(t76870, NM(939), Value(t76873), SITE(48109)); t76873; });
}
if ((equal(get(p_39452, NM(236), SITE(48110)), TX(3173)) && equal(what_39447, TX(3178)))) {
(void)({ const double t76874 = 0.0; set(p_39452, NM(939), Value(t76874), SITE(48111)); t76874; });
}
Value lost2_39454 = ({ const Value t76875 = get(p_39452, NM(1440), SITE(48112)); !truthy(t76875) ? t76875 : Value(equal(what_39447, TX(1812))); });
if ((({ Value t76876 = get(p_39452, NM(939), SITE(48113)); less(t76876, get(p_39452, NM(1371), SITE(48114)), 3); }) && less(was_39453, get(p_39452, NM(1371), SITE(48115)), 0))) {
{
(void)({ const Value t76877 = get(s2_39446, NM(1928), SITE(48116)); ({ const Value t76878[] = {({ const Value t76879 = get(s2_39446, NM(1928), SITE(48117)); ({ const Value t76880[] = {p_39452}; invoke(t76879, NM(357), SITE(48118), t76880, uint32_t(1)); }); }), Value(1.0)}; invoke(t76877, NM(318), SITE(48119), t76878, uint32_t(2)); }); });
(void)f4982(s2_39446, Value(({ Value t76881 = get(p_39452, NM(863), SITE(48120)); (num(t76881) - num(get(p_39452, NM(635), SITE(48121)))); })), TX(3179), Value(false));
(void)({ const Value t76882[] = {s2_39446, Value(1.5)}; call(G.known2_4685, undefined, t76882, uint32_t(2)); });
(void)f5061(({ const Value t76883[] = {s2_39446, TX(3180), listed({glue({({ const Value t76884[] = {get(p_39452, NM(1506), SITE(48122))}; call(G.cap3_4678, undefined, t76884, uint32_t(1)); }), TX(3181), ({ const Value t76885[] = {Value(({ Value t76886 = get(p_39452, NM(863), SITE(48123)); (num(t76886) - num(get(p_39452, NM(635), SITE(48124)))); }))}; call(G.money_4604, undefined, t76885, uint32_t(1)); }), TX(3182)}), glue({TX(3183), get(p_39452, NM(1506), SITE(48125)), TX(3184), ({ const Value t76887[] = {Value(({ Value t76888 = get(p_39452, NM(863), SITE(48126)); (num(t76888) - num(get(p_39452, NM(635), SITE(48127)))); }))}; call(G.money_4604, undefined, t76887, uint32_t(1)); }), TX(3185)}), glue({({ const Value t76889[] = {get(p_39452, NM(1506), SITE(48128))}; call(G.cap3_4678, undefined, t76889, uint32_t(1)); }), TX(3186), ({ const Value t76890[] = {Value(({ Value t76891 = get(p_39452, NM(863), SITE(48129)); (num(t76891) - num(get(p_39452, NM(635), SITE(48130)))); }))}; call(G.money_4604, undefined, t76890, uint32_t(1)); }), TX(2801)})})}; call(G.say2_4613, undefined, t76883, uint32_t(3)); }), TX(2786), s2_39446);
}
} else {
if (truthy(({ const Value t76893 = lost2_39454; truthy(t76893) ? t76893 : Value((equal(what_39447, TX(2892)) && ({ Value t76892 = get(s2_39446, NM(1901), SITE(48131)); less(t76892, get(p_39452, NM(871), SITE(48132)), 3); }))); }))) {
{
(void)({ const Value t76894 = get(s2_39446, NM(1928), SITE(48133)); ({ const Value t76895[] = {({ const Value t76896 = get(s2_39446, NM(1928), SITE(48134)); ({ const Value t76897[] = {p_39452}; invoke(t76896, NM(357), SITE(48135), t76897, uint32_t(1)); }); }), Value(1.0)}; invoke(t76894, NM(318), SITE(48136), t76895, uint32_t(2)); }); });
(void)({ const Value t76898[] = {s2_39446, Value((-6.0))}; call(G.known2_4685, undefined, t76898, uint32_t(2)); });
(void)({ const Value t76900 = add(({ const Value t76899[] = {s2_39446}; call(G.stamp2_4718, undefined, t76899, uint32_t(1)); }), Value(6.0)); set(s2_39446, NM(2034), t76900, SITE(48137)); t76900; });
(void)({ Value t76902 = get(s2_39446, NM(1926), SITE(48138)); ({ const double t76901 = 1.0; put(t76902, add(TX(2783), get(p_39452, NM(1506), SITE(48139))), Value(t76901)); t76901; }); });
(void)f5061(({ const Value t76903[] = {s2_39446, TX(3187), listed({glue({({ const Value t76904[] = {get(p_39452, NM(1506), SITE(48140))}; call(G.cap3_4678, undefined, t76904, uint32_t(1)); }), TX(3188)}), glue({TX(3189), get(p_39452, NM(1506), SITE(48141)), TX(3190)}), glue({({ const Value t76905[] = {get(p_39452, NM(1506), SITE(48142))}; call(G.cap3_4678, undefined, t76905, uint32_t(1)); }), TX(3191)})})}; call(G.say2_4613, undefined, t76903, uint32_t(3)); }), TX(2754), s2_39446);
}
}
}
}
}
return undefined;
}
// function 154642
Value w5081(const Call& c) { (void)c;   const Value out10_39536 = c.fn->held_()[0];  Value g_39537 = c[0]; Value k_39538 = c[1]; 
return ({ const Value t77187 = out10_39536; ({ const Value t77188[] = {add(TX(3285), k_39538)}; invoke(t77187, NM(2), SITE(48387), t77188, uint32_t(1)); }); });
}
// function 155610
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0]; const Value q2_39904 = c.fn->held_()[1];  Value r_39916 = c[0]; 
return ({ const Value t78991[] = {s2_39882, q2_39904, made(SHAPE(498), {r_39916})}; call(G.isThere_4823, undefined, t78991, uint32_t(3)); });
}
// function 155620
Value w5199(const Call& c) { (void)c;     Value r_39931 = c[0]; 
return Value((equal(get(get(r_39931, NM(554), SITE(50278)), NM(56), SITE(50279)), TX(3229)) && !truthy(get(r_39931, NM(854), SITE(50280)))));
}
// down3 157557
Value f5325(Value c2_40400, Value what_40401) { Globals& G = *now_; 
const Value t80073 = c2_40400; needObject(t80073); Value G16_40402 = get(t80073, NM(425), SITE(51014)); Value up6_40403 = ({ const Value t80074[] = {G16_40402}; call(G.heightFor_4940, undefined, t80074, uint32_t(1)); }); Value X_40404 = ({ const Value t80075[] = {get(G16_40402, NM(82), SITE(51015)), Value((num(get(G16_40402, NM(128), SITE(51016))) - 1.1)), add(get(G16_40402, NM(128), SITE(51017)), Value(1.1))}; call(G.clamp34_4933, undefined, t80075, uint32_t(3)); }); double d_40405 = (({ Value t80076 = get(G16_40402, NM(82), SITE(51018)); less(t80076, get(G16_40402, NM(128), SITE(51019)), 1); }) ? (-1.0) : 1.0); double y02_40406 = (num(add(up6_40403, get(G16_40402, NM(528), SITE(51020)))) - 0.03); double y12_40407 = 0.19; Value x_40408 = add(X_40404, Value((d_40405 * 0.66))); bool clu_40409 = equal(what_40401, TX(2728)); double s2_40410 = (equal(what_40401, TX(2727)) ? 1.0 : 0.0);
return made(SHAPE(848), {what_40401, listed({add(X_40404, Value((d_40405 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t80077 = get(c2_40400, NM(1357), SITE(51021)); truthy(t80077) ? t80077 : get(c2_40400, NM(909), SITE(51022)); }), what_40401})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.92), TX(3933), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}), Value(function(w5326, "at", 1, {Value(y02_40406), Value(y12_40407), c2_40400, x_40408, Value(d_40405), X_40404, up6_40403, G16_40402, Value(clu_40409)}, 0))});
}
// function 157975
Value w5372(const Call& c) { (void)c;     Value p2_40586 = c[0]; 
(void)({ const Value t80436 = p2_40586; ({ const Value t80437[] = {TX(3986), TX(3870), TX(3987), Value(0.006)}; invoke(t80436, NM(217), SITE(51204), t80437, uint32_t(4)); }); });
return undefined;
}
// at 158533
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40758 = num(c.fn->held_()[0]); const Value clear2_40759 = c.fn->held_()[1]; const Value far7_40760 = c.fn->held_()[2]; const Value d_40757 = c.fn->held_()[3]; const Value mx_40761 = c.fn->held_()[4]; const Value G16_40752 = c.fn->held_()[5]; const Value i1_40753 = c.fn->held_()[6]; const Value i2_40754 = c.fn->held_()[7]; const Value H1_40755 = c.fn->held_()[8]; const Value H22_40756 = c.fn->held_()[9];  Value t_40765 = c[0]; 
bool old3_40766 = less(t_40765, Value(3.75), 0); Value y_40767 = (old3_40766 ? ({ const Value t80871[] = {Value(y02_40758), clear2_40759, ({ const Value t80872[] = {t_40765, Value(0.3), Value(2.1)}; call(G.S17_4951, undefined, t80872, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80871, uint32_t(3)); }) : ({ const Value t80873[] = {clear2_40759, Value(y02_40758), ({ const Value t80874[] = {t_40765, Value(5.4), Value(7.0)}; call(G.S17_4951, undefined, t80874, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80873, uint32_t(3)); })); double dx_40768 = (old3_40766 ? (1.5 * num(({ const Value t80875[] = {t_40765, Value(2.3), Value(3.7)}; call(G.S17_4951, undefined, t80875, uint32_t(3)); }))) : (less(t_40765, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t80876[] = {t_40765, Value(3.8), Value(5.3)}; call(G.S17_4951, undefined, t80876, uint32_t(3)); })))) : (1.2 * num(({ const Value t80877[] = {t_40765, Value(7.5), Value(8.6)}; call(G.S17_4951, undefined, t80877, uint32_t(3)); }))))); Value pull2_40769 = ({ const Value t80880 = ({ const Value t80878[] = {t_40765, Value(0.3), Value(2.1)}; call(G.on4_4952, undefined, t80878, uint32_t(3)); }); truthy(t80880) ? t80880 : ({ const Value t80879[] = {t_40765, Value(5.4), Value(7.0)}; call(G.on4_4952, undefined, t80879, uint32_t(3)); }); }); Value a2_40770 = add(far7_40760, Value((num(d_40757) * 0.07))); Value turn5_40771 = ({ const Value t80881[] = {t_40765, Value(9.7), Value(10.6)}; call(G.on4_4952, undefined, t80881, uint32_t(3)); }); bool run9_40772 = less(t_40765, Value(10.6), 1);
Value m3_40773 = undefined;
if (less(t_40765, Value(8.7), 0)) {
{
(void)(m3_40773 = made(SHAPE(855), {TX(2885), add(mx_40761, Value((truthy(pull2_40769) ? 0.0 : ({ double t80883 = (num(d_40757) * 0.2); (t80883 * num(({ const Value t80882[] = {Value(dx_40768), Value(0.0), Value(1.0)}; call(G.S17_4951, undefined, t80882, uint32_t(3)); }))); })))), Value((-num(d_40757))), t_40765, TX(4082)}));
if (truthy(pull2_40769)) {
(void)({ const Value t80884[] = {m3_40773, a2_40770, t_40765}; call(G.haul2_5004, undefined, t80884, uint32_t(3)); });
}
}
} else {
(void)(m3_40773 = ({ Value t80885 = listed({listed({Value(8.7), add(far7_40760, Value((num(d_40757) * 0.55))), TX(4082)}), listed({Value(9.0), add(far7_40760, Value((num(d_40757) * 0.55))), TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), add(far7_40760, Value((num(d_40757) * 1.3))), TX(662)}), listed({Value(10.7), add(far7_40760, Value((num(d_40757) * 1.3))), TX(662)}), listed({Value(11.4), add(far7_40760, Value((num(d_40757) * 1.3))), TX(974)})}); f5322(t_40765, TX(2885), t80885, made(SHAPE(183), {Value((-num(d_40757)))})); }));
}
double gx_40774 = ({ Value t80886 = get(G16_40752, NM(128), SITE(51437)); (num(t80886) - (num(d_40757) * 0.9)); }); Value g_40775 = ({ Value t80887 = (less(t_40765, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_40774), TX(941)})}) : listed({listed({Value(7.1), Value(gx_40774), TX(941)}), listed({Value(8.9), Value(gx_40774), TX(61), Value(object())}), listed({Value(9.6), Value((gx_40774 - (num(d_40757) * 0.6))), TX(662)}), listed({Value(11.3), Value((gx_40774 - (num(d_40757) * 0.6))), TX(974)})})); f5322(t_40765, TX(3315), t80887, made(SHAPE(872), {d_40757, Value(1.0)})); });
return made(SHAPE(873), {made(SHAPE(874), {Value(less(t_40765, Value(8.7), 0)), Value(less(t_40765, Value(7.2), 0)), Value((truthy(turn5_40771) ? (std::sin((num(t_40765) * 24.0)) * 0.018) : (run9_40772 ? ({ double t80888 = (std::sin((num(t_40765) * 61.0)) * 0.012); (t80888 * (1.0 + (2.0 * std::exp(((-(num(t_40765) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40772)}), Value(less(t_40765, Value(8.7), 0)), listed({m3_40773, g_40775}), (less(t_40765, Value(8.7), 0) ? listed({({ const Value t80889[] = {G16_40752, (old3_40766 ? i1_40753 : (less(t_40765, Value(7.2), 0) ? i2_40754 : ({ 0.0; undefined; }))), y_40767, ({ Value t80890 = get(G16_40752, NM(1916), SITE(51438)); add(t80890, Value((num(d_40757) * dx_40768))); }), (old3_40766 ? H1_40755 : H22_40756), t_40765, Value((truthy(pull2_40769) ? 1.0 : 0.0)), made(SHAPE(875), {Value((0.03 * std::sin((num(t_40765) * 4.0)))), Value((old3_40766 && equal(i1_40753, ({ const Value t80891[] = {get(G16_40752, NM(110), SITE(51439))}; call(G.bodyOf_89, undefined, t80891, uint32_t(1)); }))))}), d_40757}; call(G.slung_5003, undefined, t80889, uint32_t(9)); })}) : Value(array())), (truthy(pull2_40769) ? listed({({ const Value t80892[] = {({ Value t80893 = get(G16_40752, NM(1916), SITE(51440)); add(t80893, Value((num(d_40757) * 0.1))); }), a2_40770, t_40765}; call(G.handchain_5006, undefined, t80892, uint32_t(3)); })}) : Value(array())), (run9_40772 ? made(SHAPE(771), {Value((num(t_40765) - 10.6))}) : null)});
}
// function 159682
Value w5505(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41033 = c[0]; 
return ({ const Value t81854[] = {p2_41033, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4219), TX(3854)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4225), TX(4250)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4251), TX(4007)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4173), TX(4252)})})}; call(G.tins_1543, undefined, t81854, uint32_t(2)); });
}
// function 159802
Value w5532(const Call& c) { (void)c;   const Value p2_41075 = c.fn->held_()[0];  const Value t82036 = listOf(c[0]); Value q2_41076 = element(t82036, 0.0); Value a2_41077 = element(t82036, 1.0); Value y_41078 = element(t82036, 2.0); 
return ({ const Value t82037 = p2_41075; ({ const Value t82038[] = {a2_41077, y_41078, Value(function(w5533, "", 1, {q2_41076}, 2))}; invoke(t82037, NM(431), SITE(52030), t82038, uint32_t(3)); }); });
}
// view 161023
Value w5619(const Call& c) { (void)c;   const double mid5_41334 = num(c.fn->held_()[0]); const Value f3_41333 = c.fn->held_()[1];  Value t_41335 = c[0]; 
return ((less(t_41335, Value(4.3), 0) || less(t_41335, Value(8.2), 1)) ? listed({Value(mid5_41334), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_41333, NM(7), SITE(52389))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 161038
Value w5624(const Call& c) { (void)c;   const double j_41348 = num(c.fn->held_()[0]);  Value p2_41352 = c[0]; 
{ double n3_41353 = 0.0;
for (; (n3_41353 < 3.0); (n3_41353 = (n3_41353 + 1.0))) {
(void)({ const Value t82736 = p2_41352; ({ const Value t82737[] = {Value(0.0), Value(((0.1 + (n3_41353 * 0.08)) + j_41348)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4406), Value((0.3 - (n3_41353 * 0.08))), TX(21)}), Value(0.012)}; invoke(t82736, NM(175), SITE(52415), t82737, uint32_t(7)); }); });
} }
return undefined;
}
// x 161142
double f5661(Value t_41474) { Globals& G = *now_; 
return ((-9.0) * ({ double t82881 = (1.0 - (num(({ const Value t82879[] = {Value(Jmin(1.0, (num(t_41474) / 4.4)))}; call(G.ease17_5085, undefined, t82879, uint32_t(1)); })) * 0.2)); (t82881 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82880[] = {Value((num(t_41474) / 4.4))}; call(G.clamp38_5084, undefined, t82880, uint32_t(1)); }))), 2.0)))); }));
}
// fx 161213
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41536 = c.fn->held_()[0]; const double hit2_41530 = num(c.fn->held_()[1]); const Value X_41529 = c.fn->held_()[2];  Value x__41553 = c[0]; Value V3_41554 = c[1]; 
if (less(t_41536, Value((hit2_41530 + 1.4)), 0)) {
{ double n3_41555 = 0.0;
for (; (n3_41555 < 12.0); (n3_41555 = (n3_41555 + 1.0))) {
{
double q2_41556 = ((n3_41555 / 12.0) * hit2_41530); double u_41557 = ((num(t_41536) - q2_41556) / 1.5);
if (((u_41557 > 0.0) && (u_41557 < 1.0))) {
{
(void)({ Value t83035 = ({ const Value t83032 = V3_41554; ({ const Value t83033[] = {Value((num(add(X_41529, Value(f5681(Value(q2_41556), hit2_41530)))) - 0.6))}; invoke(t83032, NM(83), SITE(52645), t83033, uint32_t(1)); }); }); double t83036 = ({ Value t83034 = get(V3_41554, NM(8), SITE(52646)); (num(t83034) - ((0.1 + (u_41557 * 0.8)) * num(get(V3_41554, NM(135), SITE(52647))))); }); double t83037 = ((0.2 + (u_41557 * 0.6)) * num(get(V3_41554, NM(135), SITE(52648)))); Value t83038 = listed({Value(150.0), Value(120.0), Value(86.0)}); f66(x__41553, t83035, Value(t83036), t83037, t83038, Value((0.6 * (1.0 - u_41557))), Value(n3_41555)); });
if (truthy(Jmod(n3_41555, 2.0))) {
{
(void)({ const Value t83039 = G.SPUD__5125; set(x__41553, NM(25), t83039, SITE(52649)); t83039; });
(void)({ const Value t83040 = x__41553; invoke(t83040, NM(159), SITE(52650), nullptr, uint32_t(0)); });
(void)({ const Value t83041 = x__41553; ({ const Value t83042[] = {({ const Value t83043 = V3_41554; ({ const Value t83044[] = {({ Value t83045 = add(add(X_41529, Value(f5681(Value(q2_41556), hit2_41530))), Value((0.3 * u_41557))); add(t83045, Value((0.1 * Jmod(n3_41555, 3.0)))); })}; invoke(t83043, NM(83), SITE(52651), t83044, uint32_t(1)); }); }), Value(({ Value t83047 = get(V3_41554, NM(8), SITE(52652)); (num(t83047) - ({ double t83046 = ((((2.2 * u_41557) - ((2.3 * u_41557) * u_41557)) + 0.1) * (0.7 + (Jmod(n3_41555, 4.0) * 0.2))); (t83046 * num(get(V3_41554, NM(135), SITE(52653)))); })); })), Value((0.05 * num(get(V3_41554, NM(135), SITE(52654))))), Value(0.0), G.TAU74_5086}; invoke(t83041, NM(175), SITE(52655), t83042, uint32_t(5)); }); });
(void)({ const Value t83048 = x__41553; invoke(t83048, NM(161), SITE(52656), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 161272
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_41599 = truthy(c.fn->held_()[0]); const double s2_41600 = num(c.fn->held_()[1]); const Value t_41598 = c.fn->held_()[2];  Value p2_41612 = c[0]; 
return ({ const Value t83125[] = {p2_41612, Value((second2_41599 && (s2_41600 > 3.7))), t_41598}; call(G.wreck2_5101, undefined, t83125, uint32_t(3)); });
}
// function 161643
Value w5777(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41906 = c[0]; 
return ({ const Value t83722[] = {p2_41906, made(SHAPE(965), {Value(R3_41893), null})}; call(G.hub_1508, undefined, t83722, uint32_t(2)); });
}
// function 161758
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42006 = c.fn->held_()[0]; const double F6_41996 = num(c.fn->held_()[1]);  Value p2_42012 = c[0]; 
return ({ const Value t83883[] = {p2_42012, Value((num(y_42006) - F6_41996))}; call(G.boxjack_1524, undefined, t83883, uint32_t(2)); });
}
// function 162252
Value w5864(const Call& c) { (void)c;   const Value mem_42201 = c.fn->held_()[0];  Value a2_42211 = c[0]; Value b_42212 = c[1]; 
return Value(({ Value t84228 = ({ const Value t84226 = element(mem_42201, a2_42211); !t84226.none() ? t84226 : Value((-99.0)); }); (num(t84228) - num(({ const Value t84227 = element(mem_42201, b_42212); !t84227.none() ? t84227 : Value((-99.0)); }))); }));
}
// function 162718
Value w5873(const Call& c) { (void)c;   const Value R3_42248 = c.fn->held_()[0];  Value v_42273 = c[0]; Value i_42274 = c[1]; 
return Value((num(v_42273) - num(element(get(R3_42248, NM(797), SITE(53428)), i_42274))));
}
// at14 164246
Value f5888(Value l_42354, Value y_42355) { Globals& G = *now_; 
Value s2_42356 = ({ const Value t84486 = ({ Arr* t84485 = array(1); spread(t84485, l_42354); Value{t84485}; }); ({ const Value t84487[] = {Value(function(w5889, "", 2, {}, 2))}; invoke(t84486, NM(67), SITE(53566), t84487, uint32_t(1)); }); });
{ double n3_42359 = 1.0;
for (; ({ double t84489 = n3_42359; less(Value(t84489), lengthOf(s2_42356, SITE(53567)), 0); }); (n3_42359 = (n3_42359 + 1.0))) {
if (less(element(element(s2_42356, n3_42359), 1.0), y_42355, 3)) {
return ({ const Value t84490[] = {element(element(s2_42356, (n3_42359 - 1.0)), 0.0), element(element(s2_42356, n3_42359), 0.0), Value(({ double t84493 = (num(y_42355) - num(element(element(s2_42356, (n3_42359 - 1.0)), 1.0))); (t84493 / ({ const double t84492 = ({ Value t84491 = element(element(s2_42356, n3_42359), 1.0); (num(t84491) - num(element(element(s2_42356, (n3_42359 - 1.0)), 1.0))); }); truthy(t84492) ? t84492 : 1.0; })); }))}; call(G.mix30_5229, undefined, t84490, uint32_t(3)); });
}
} }
return element(({ const Value t84494 = s2_42356; ({ const Value t84495[] = {Value((-1.0))}; invoke(t84494, NM(53), SITE(53568), t84495, uint32_t(1)); }); }), 0.0);
}
// function 164461
Value w5906(const Call& c) { (void)c;   const Value g_42453 = c.fn->held_()[0]; const Value G16_42434 = c.fn->held_()[1]; const Value d_42432 = c.fn->held_()[2]; const Value t_42447 = c.fn->held_()[3];  Value p_42455 = c[0]; 
return ({ const Value t84671 = p_42455; ({ const Value t84672[] = {g_42453, Value(0.0), Value(function(w5907, "", 1, {G16_42434, d_42432, t_42447}, 2))}; invoke(t84671, NM(431), SITE(53715), t84672, uint32_t(3)); }); });
}
// moveTo 172564
Value f6012(Value id_42870, Value byLand_42871) { Globals& G = *now_; 
(void)({ const Value t85529 = id_42870; set(G.S36_5584, NM(1746), t85529, SITE(54368)); t85529; });
(void)({ const Value t85530 = G.store4_4339; ({ const Value t85531[] = {TX(4739), id_42870}; invoke(t85530, NM(179), SITE(54369), t85531, uint32_t(2)); }); });
Value l_42872 = ({ const Value t85535 = ({ Value t85533; t85533 = ({ const Value t85534 = element(G.SITES_3322, id_42870); if (t85534.none()) goto L85532; get(t85534, NM(78), SITE(54370)); }); L85532: t85533; }); truthy(t85535) ? t85535 : element(G.LANDOF_5586, id_42870); });
if (truthy(({ const Value t85540 = ({ const bool t85536 = !truthy(byLand_42871); !t85536 ? Value(t85536) : l_42872; }); !truthy(t85540) ? t85540 : Value(!equal(({ Value t85538; t85538 = get(({ const Value t85539 = get(G.tour_5829, NM(119), SITE(54371)); if (t85539.none()) goto L85537; get(t85539, NM(78), SITE(54372)); }), NM(49), SITE(54373)); L85537: t85538; }), l_42872)); }))) {
{
Value n3_42873 = ({ const Value t85541 = G.LANDS_3187; ({ const Value t85542[] = {Value(function(w6013, "", 1, {l_42872}, 2))}; invoke(t85541, NM(500), SITE(54374), t85542, uint32_t(1)); }); });
if (less(n3_42873, Value(0.0), 3)) {
{
(void)({ const Value t85543 = G.tour_5829; ({ const Value t85544[] = {TX(1763), n3_42873}; invoke(t85543, NM(448), SITE(54375), t85544, uint32_t(2)); }); });
(void)({ const Value t85545 = G.tour_5829; invoke(t85545, NM(371), SITE(54376), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t85546 = G.venue_5830; ({ const Value t85547[] = {({ const Value t85548 = id_42870; truthy(t85548) ? t85548 : null; })}; invoke(t85546, NM(1746), SITE(54377), t85547, uint32_t(1)); }); });
(void)f6017(undefined);
if (equal(get(G.S36_5584, NM(322), SITE(54378)), TX(192))) {
(void)({ const Value t85549 = G.garage2_5835; ({ const Value t85550[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t85549, NM(371), SITE(54379), t85550, uint32_t(1)); }); });
}
return undefined;
}
// pick7 1132
Value f6266(Value e_43783, Value t_43784, double n3_43769, Value skip_43765, Value from3_43768) { 
Value l2_43785 = Value(array());
{ double i_43786 = 0.0;
for (; (i_43786 <= n3_43769); (i_43786 = (i_43786 + 1.0))) {
if (((!truthy(({ const Value t88697 = skip_43765; !truthy(t88697) ? t88697 : Value((i_43786 == n3_43769)); })) && less(Value((i_43786 * 10.0)), from3_43768, 3)) && (less(Value((i_43786 * 10.0)), t_43784, 2) ? (Jmod(((i_43786 * 10.0) - num(from3_43768)), num(e_43783)) == 0.0) : (({ double t88698 = ((i_43786 * 10.0) - num(t_43784)); Jmod(t88698, (2.0 * num(e_43783))); }) == 0.0)))) {
(void)({ const Value t88699 = l2_43785; ({ const Value t88700[] = {Value(i_43786)}; invoke(t88699, NM(2), SITE(57717), t88700, uint32_t(1)); }); });
}
} }
return l2_43785;
}
// max 2198
Value w6349(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 2250
Value w6353(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1];  Value p_44364 = c[0]; Value S37_44365 = c[1]; Value D9_44366 = c[2]; 
Value I2_44367 = TX(5160); Value st4_44368 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(0.9)}); const Value t90311 = listOf(get(self, NM(770), SITE(58659))); Value X_44369 = element(t90311, 0.0); Value Y_44370 = element(t90311, 1.0); Value w_44371 = element(t90311, 2.0); Value h4_44372 = element(t90311, 3.0);
(void)({ const Value t90312 = p_44364; ({ const Value t90313[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t90314 = p_44364; ({ const Value t90315[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5544), TX(5545), TX(5285)}; invoke(t90314, NM(1062), SITE(58660), t90315, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90312, NM(278), SITE(58661), t90313, uint32_t(5)); }); });
(void)({ const Value t90316 = p_44364; ({ const Value t90317[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t90318 = p_44364; ({ const Value t90319[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5546), TX(5547), TX(5548)}; invoke(t90318, NM(1062), SITE(58662), t90319, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t90316, NM(278), SITE(58663), t90317, uint32_t(5)); }); });
for (Walk t90320(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(90), SITE(58664))})); t90320.next();) { const Value t90321 = listOf(t90320.now()); Value x_44376 = element(t90321, 0.0); Value y_44377 = element(t90321, 1.0); Value r4_44378 = element(t90321, 2.0);
{
(void)({ const Value t90322 = p_44364; ({ const Value t90323[] = {x_44376, y_44377, add(r4_44378, Value(3.4)), TX(5549)}; invoke(t90322, NM(231), SITE(58665), t90323, uint32_t(4)); }); });
(void)({ const Value t90324 = p_44364; ({ const Value t90325[] = {x_44376, y_44377, add(r4_44378, Value(2.0)), ({ const Value t90326 = p_44364; ({ const Value t90327[] = {x_44376, y_44377, add(r4_44378, Value(2.0))}; invoke(t90326, NM(1699), SITE(58666), t90327, uint32_t(3)); }); })}; invoke(t90324, NM(231), SITE(58667), t90325, uint32_t(4)); }); });
(void)({ const Value t90328 = p_44364; ({ const Value t90329[] = {x_44376, y_44377, r4_44378, TX(5550), TX(5551)}; invoke(t90328, NM(683), SITE(58668), t90329, uint32_t(5)); }); });
}
}
(void)({ const Value t90330 = p_44364; ({ const Value t90331[] = {S37_44365, get(S37_44365, NM(1097), SITE(58669)), get(S37_44365, NM(288), SITE(58670)), Value(63.0), Value(5.0), TX(5552)}; invoke(t90330, NM(901), SITE(58671), t90331, uint32_t(6)); }); });
(void)({ const Value t90332 = p_44364; ({ const Value t90333[] = {S37_44365, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44367, I2_44367, I2_44367}), TX(5553)})}; invoke(t90332, NM(2509), SITE(58672), t90333, uint32_t(3)); }); });
(void)({ const Value t90334 = p_44364; ({ const Value t90335[] = {S37_44365, Value(45.0), Value(11.4), I2_44367, made(SHAPE(1112), {st4_44368, TX(5554)})}; invoke(t90334, NM(2510), SITE(58673), t90335, uint32_t(5)); }); });
(void)({ const Value t90336 = p_44364; ({ const Value t90337[] = {TX(5103), Value((-76.0)), Value(14.0), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90336, NM(596), SITE(58674), t90337, uint32_t(6)); }); });
(void)({ const Value t90338 = p_44364; ({ const Value t90339[] = {add(TX(5175), get(S37_44365, NM(2511), SITE(58675))), Value((-76.0)), Value(22.6), Value(6.0), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90338, NM(596), SITE(58676), t90339, uint32_t(6)); }); });
const Value t90340 = listOf(get(self, NM(90), SITE(58677))); Value a2_44373 = element(t90340, 0.0); Value b_44374 = element(t90340, 1.0); Value r_44375 = element(t90340, 2.0);
(void)({ const Value t90341[] = {p_44364, a2_44373, b_44374, r_44375, Value(280.0), made(SHAPE(1139), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_44368, I2_44367, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_43728, undefined, t90341, uint32_t(6)); });
(void)({ const Value t90342 = p_44364; ({ const Value t90343[] = {get(U2_43709, NM(115), SITE(58678)), a2_44373, add(b_44374, Value(27.0)), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90342, NM(596), SITE(58679), t90343, uint32_t(6)); }); });
(void)({ const Value t90344 = p_44364; ({ const Value t90345[] = {Value(((num(X_44369) - (num(w_44371) / 2.0)) - 3.0)), Value(((num(Y_44370) - (num(h4_44372) / 2.0)) - 3.0)), add(w_44371, Value(6.0)), add(h4_44372, Value(6.0)), Value(5.0), TX(5160), TX(5185)}; invoke(t90344, NM(82), SITE(58680), t90345, uint32_t(7)); }); });
(void)({ const Value t90346 = p_44364; ({ const Value t90347[] = {Value((num(X_44369) - (num(w_44371) / 2.0))), Value((num(Y_44370) - (num(h4_44372) / 2.0))), w_44371, h4_44372, Value(3.0), TX(5556), TX(5557)}; invoke(t90346, NM(82), SITE(58681), t90347, uint32_t(7)); }); });
return undefined;
}
// function 2320
Value w6358(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44401 = c.fn->held_()[1]; const Value W8_44404 = c.fn->held_()[2];  const Value t90434 = listOf(c[0]); Value x_44410 = element(t90434, 0.0); Value y_44411 = element(t90434, 1.0); Value i_44412 = c[1]; 
double r_44413 = (less(i_44412, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_44414 = 0.0;
for (; (k_44414 <= 4.0); (k_44414 = (k_44414 + 1.0))) {
{
Value a2_44415 = ({ const Value t90436[] = {Value(((-60.0) + (k_44414 * 30.0)))}; call(clk2_43698, undefined, t90436, uint32_t(1)); }); double c2_44416 = std::cos(num(a2_44415)); double s2_44417 = std::sin(num(a2_44415));
(void)({ const Value t90437 = p_44401; ({ const Value t90438[] = {((equal(i_44412, Value(3.0)) ? (k_44414 == 0.0) : (!equal(i_44412, Value(1.0)) && (k_44414 == 4.0))) ? TX(5569) : W8_44404), Value((truthy(Jmod(k_44414, 2.0)) ? 0.9 : 1.6)), add(x_44410, Value((c2_44416 * r_44413))), add(add(y_44411, Value(6.0)), Value((s2_44417 * r_44413))), add(x_44410, Value((c2_44416 * (r_44413 - 4.4)))), add(add(y_44411, Value(6.0)), Value((s2_44417 * (r_44413 - 4.4))))}; invoke(t90437, NM(48), SITE(58735), t90438, uint32_t(6)); }); });
}
} }
(void)({ const Value t90439 = p_44401; ({ const Value t90440[] = {element(listed({TX(5127), TX(5129), TX(5134), TX(5131)}), i_44412), x_44410, add(y_44411, Value((less(i_44412, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1567), made(SHAPE(1123), {Value(4.6), Value(26.0)})}; invoke(t90439, NM(596), SITE(58736), t90440, uint32_t(6)); }); });
return undefined;
}
// back 2597
Value w6381(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44585 = c[0]; Value S37_44586 = c[1]; Value D9_44587 = c[2]; 
Value W8_44588 = TX(5412); Value st4_44589 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t90863 = p_44585; ({ const Value t90864[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t90865 = p_44585; ({ const Value t90866[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5648), TX(5649), TX(5650)}; invoke(t90865, NM(1062), SITE(58980), t90866, uint32_t(7)); }); }), TX(5651), Value(1.4)}; invoke(t90863, NM(278), SITE(58981), t90864, uint32_t(5)); }); });
{ double i_44590 = 0.0;
for (; (i_44590 < 60.0); (i_44590 = (i_44590 + 1.0))) {
(void)({ const Value t90868 = p_44585; ({ const Value t90869[] = {TX(5652), Value(0.7), Value(((-180.0) + Jmod((i_44590 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_44590 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_44590 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_44590 * 37.0), 14.0)))}; invoke(t90868, NM(48), SITE(58982), t90869, uint32_t(6)); }); });
} }
(void)({ const Value t90870 = p_44585; ({ const Value t90871[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5185), TX(5653), Value(1.0)}; invoke(t90870, NM(278), SITE(58983), t90871, uint32_t(5)); }); });
for (Walk t90872(({ Arr* t90874 = array(3); t90874->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t90874->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t90874, ({ const Value t90875 = get(self, NM(1154), SITE(58984)); ({ const Value t90876[] = {Value(function(w6382, "", 1, {}, 2))}; invoke(t90875, NM(16), SITE(58985), t90876, uint32_t(1)); }); })); Value{t90874}; })); t90872.next();) { const Value t90873 = listOf(t90872.now()); Value x_44592 = element(t90873, 0.0); Value y_44593 = element(t90873, 1.0); Value r_44594 = element(t90873, 2.0);
{
(void)({ const Value t90877 = p_44585; ({ const Value t90878[] = {x_44592, y_44593, r_44594, Value(1.4), TX(5654)}; invoke(t90877, NM(47), SITE(58986), t90878, uint32_t(5)); }); });
(void)({ const Value t90879 = p_44585; ({ const Value t90880[] = {x_44592, y_44593, Value((num(r_44594) - 1.0)), TX(5325)}; invoke(t90879, NM(231), SITE(58987), t90880, uint32_t(4)); }); });
}
}
(void)({ const Value t90881 = p_44585; ({ const Value t90882[] = {S37_44586, get(S37_44586, NM(1097), SITE(58988)), get(S37_44586, NM(288), SITE(58989)), Value(52.4), Value(4.0), TX(5591)}; invoke(t90881, NM(901), SITE(58990), t90882, uint32_t(6)); }); });
(void)({ const Value t90883 = p_44585; ({ const Value t90884[] = {S37_44586, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44588, W8_44588, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90883, NM(2509), SITE(58991), t90884, uint32_t(3)); }); });
(void)({ const Value t90885 = p_44585; ({ const Value t90886[] = {S37_44586, Value(40.0), Value(10.6), W8_44588, made(SHAPE(1112), {st4_44589, TX(5435)})}; invoke(t90885, NM(2510), SITE(58992), t90886, uint32_t(5)); }); });
(void)({ const Value t90887 = p_44585; ({ const Value t90888[] = {add(add(TX(5175), get(S37_44586, NM(2511), SITE(58993))), TX(5593)), Value(58.0), Value(22.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90887, NM(596), SITE(58994), t90888, uint32_t(6)); }); });
(void)({ const Value t90889[] = {p_44585, Value((-58.0)), Value(4.0), Value(55.0), f6258(D9_44587, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_44589, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_43728, undefined, t90889, uint32_t(6)); });
(void)({ const Value t90890 = p_44585; ({ const Value t90891[] = {get(U2_43709, NM(115), SITE(58995)), Value((-58.0)), Value(22.0), Value(6.4), TX(5590)}; invoke(t90890, NM(596), SITE(58996), t90891, uint32_t(5)); }); });
for (Walk t90892(({ const Value t90895 = get(self, NM(1154), SITE(58997)); invoke(t90895, NM(51), SITE(58998), nullptr, uint32_t(0)); })); t90892.next();) { const Value t90893 = listOf(t90892.now()); Value i_44595 = element(t90893, 0.0); const Value t90894 = listOf(element(t90893, 1.0)); Value X_44596 = element(t90894, 0.0); Value y_44597 = element(t90894, 1.0); Value n3_44598 = element(t90894, 2.0); Value a2_44599 = element(t90894, 3.0); Value b_44600 = element(t90894, 4.0); Value r_44601 = element(t90894, 5.0);
{
double f3_44602 = (num(r_44601) / 26.0);
{ double k_44603 = 0.0;
for (; (k_44603 <= 8.0); (k_44603 = (k_44603 + 1.0))) {
{
Value w_44604 = ({ const Value t90897[] = {Value(((-120.0) + (30.0 * k_44603)))}; call(clk2_43698, undefined, t90897, uint32_t(1)); }); double c2_44605 = std::cos(num(w_44604)); double s2_44606 = std::sin(num(w_44604)); bool q2_44607 = (Jmod(k_44603, 4.0) == 0.0);
(void)({ const Value t90898 = p_44585; ({ const Value t90899[] = {((less(i_44595, Value(2.0), 0) ? (k_44603 == 8.0) : (equal(i_44595, Value(4.0)) && (k_44603 == 0.0))) ? TX(5594) : W8_44588), Value((q2_44607 ? 1.9 : 1.0)), add(X_44596, Value((c2_44605 * num(r_44601)))), add(y_44597, Value((s2_44606 * num(r_44601)))), add(X_44596, Value(((c2_44605 * (q2_44607 ? 20.0 : 22.6)) * f3_44602))), add(y_44597, Value(((s2_44606 * (q2_44607 ? 20.0 : 22.6)) * f3_44602)))}; invoke(t90898, NM(48), SITE(58999), t90899, uint32_t(6)); }); });
}
} }
if (truthy(n3_44598)) {
{
(void)({ const Value t90900 = p_44585; ({ const Value t90901[] = {a2_44599, Value((num(X_44596) - (14.0 * f3_44602))), add(y_44597, Value((14.0 * f3_44602))), Value(6.0), W8_44588, ({ Obj* t90902 = object(2); copyInto(t90902, st4_44589); t90902->put(NM(2461), Value((16.0 * f3_44602))); Value{t90902}; })}; invoke(t90900, NM(2508), SITE(59000), t90901, uint32_t(6)); }); });
(void)({ const Value t90903 = p_44585; ({ const Value t90904[] = {b_44600, add(X_44596, Value((14.0 * f3_44602))), add(y_44597, Value((14.0 * f3_44602))), Value(6.0), W8_44588, ({ Obj* t90905 = object(2); copyInto(t90905, st4_44589); t90905->put(NM(2461), Value((16.0 * f3_44602))); Value{t90905}; })}; invoke(t90903, NM(2508), SITE(59001), t90904, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90906 = p_44585; ({ const Value t90907[] = {a2_44599, Value((num(X_44596) - 10.0)), add(y_44597, Value(8.0)), Value(6.4), W8_44588, made(SHAPE(108), {Value(5.0)})}; invoke(t90906, NM(596), SITE(59002), t90907, uint32_t(6)); }); });
(void)({ const Value t90908 = p_44585; ({ const Value t90909[] = {b_44600, add(X_44596, Value(10.0)), add(y_44597, Value(8.0)), Value(6.4), W8_44588, made(SHAPE(108), {Value(5.0)})}; invoke(t90908, NM(596), SITE(59003), t90909, uint32_t(6)); }); });
}
}
(void)({ const Value t90910 = p_44585; ({ const Value t90911[] = {({ const Value t90912 = n3_44598; truthy(t90912) ? t90912 : TX(5131); }), X_44596, add(y_44597, Value((21.5 * f3_44602))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90910, NM(596), SITE(59004), t90911, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3089
Value w6429(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43706 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44920 = c[0]; Value S37_44921 = c[1]; Value D9_44922 = c[2]; Value v_44923 = c[3]; 
Value t_44924 = get(v_44923, NM(122), SITE(59406)); Value N8_44925 = TX(5121); Value hub2_44926 = TX(5448); Value x_44927 = get(p_44920, NM(7), SITE(59407));
(void)({ const Value t91625 = listed({({ const Value t91621[] = {t_44924}; call(volt2_43706, undefined, t91621, uint32_t(1)); }), ({ const Value t91622[] = {t_44924}; call(water5_43703, undefined, t91622, uint32_t(1)); }), ({ const Value t91623[] = {t_44924}; call(oilP2_43701, undefined, t91623, uint32_t(1)); }), ({ const Value t91624[] = {t_44924, D9_44922}; call(fuel2_43704, undefined, t91624, uint32_t(2)); })}); ({ const Value t91626[] = {Value(function(w6430, "", 2, {clk2_43698, clamp52_43700, p_44920, N8_44925, self}, 2))}; invoke(t91625, NM(21), SITE(59408), t91626, uint32_t(1)); }); });
(void)({ const Value t91632 = listed({listed({TX(5198), ({ const Value t91627 = get(v_44923, NM(101), SITE(59409)); !truthy(t91627) ? t91627 : Value(!!truthy(get(t_44924, NM(2522), SITE(59410)))); })}), listed({TX(5473), ({ const Value t91628 = get(v_44923, NM(101), SITE(59411)); !truthy(t91628) ? t91628 : Value(!truthy(get(t_44924, NM(2322), SITE(59412)))); })}), listed({TX(5473), ({ const Value t91631 = ({ const Value t91629 = get(v_44923, NM(101), SITE(59413)); !truthy(t91629) ? t91629 : get(t_44924, NM(2322), SITE(59414)); }); !truthy(t91631) ? t91631 : Value(less(({ const Value t91630 = get(t_44924, NM(2481), SITE(59415)); truthy(t91630) ? t91630 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5473), Value(!!truthy(get(t_44924, NM(552), SITE(59416))))})}); ({ const Value t91633[] = {Value(function(w6431, "", 2, {p_44920}, 2))}; invoke(t91632, NM(21), SITE(59417), t91633, uint32_t(1)); }); });
(void)f6257(p_44920, get(v_44923, NM(899), SITE(59418)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t91636 = get(v_44923, NM(35), SITE(59419)); f6257(p_44920, t91636, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t91634 = v_44923; ({ const Value t91635[] = {TX(5156), TX(5585)}; invoke(t91634, NM(239), SITE(59420), t91635, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t91637(listed({listed({Value(67.0), ({ const Value t91639[] = {Value(((-118.0) + (236.0 * num(f6262(v_44923, f6258(D9_44922, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91639, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t91640 = p_44920; ({ const Value t91641[] = {S37_44921, get(v_44923, NM(0), SITE(59421))}; invoke(t91640, NM(1385), SITE(59422), t91641, uint32_t(2)); }); })})})); t91637.next();) { const Value t91638 = listOf(t91637.now()); Value X_44939 = element(t91638, 0.0); Value w_44940 = element(t91638, 1.0);
{
(void)({ const Value t91642 = p_44920; ({ const Value t91643[] = {X_44939, Value(6.0), w_44940, TX(5178), Value(55.0), Value(4.4), N8_44925, Value(0.0)}; invoke(t91642, NM(552), SITE(59423), t91643, uint32_t(8)); }); });
(void)({ const Value t91644 = p_44920; ({ const Value t91645[] = {X_44939, Value(6.0), add(w_44940, Value(M_PI)), TX(934), Value(17.0), Value(3.6), TX(5325), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91644, NM(552), SITE(59424), t91645, uint32_t(9)); }); });
(void)({ const Value t91646 = p_44920; ({ const Value t91647[] = {X_44939, Value(6.0), Value(10.5), hub2_44926}; invoke(t91646, NM(231), SITE(59425), t91647, uint32_t(4)); }); });
(void)({ const Value t91648 = p_44920; ({ const Value t91649[] = {X_44939, Value(6.0), Value(10.5), Value(0.8), TX(5157)}; invoke(t91648, NM(47), SITE(59426), t91649, uint32_t(5)); }); });
}
}
return undefined;
}
// live 4983
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value p_45741 = c[0]; Value S37_45742 = c[1]; Value D9_45743 = c[2]; Value v_45744 = c[3]; 
Value x_45745 = get(p_45741, NM(7), SITE(60587));
(void)({ const Value t93462 = x_45745; invoke(t93462, NM(31), SITE(60588), nullptr, uint32_t(0)); });
(void)({ const Value t93463 = x_45745; invoke(t93463, NM(159), SITE(60589), nullptr, uint32_t(0)); });
(void)({ const Value t93464 = x_45745; ({ const Value t93465[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t93464, NM(214), SITE(60590), t93465, uint32_t(4)); }); });
(void)({ const Value t93466 = x_45745; ({ const Value t93467[] = {Value(91.0), Value((-8.0))}; invoke(t93466, NM(166), SITE(60591), t93467, uint32_t(2)); }); });
(void)({ const Value t93468 = x_45745; ({ const Value t93469[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_97), Value(true)}; invoke(t93468, NM(175), SITE(60592), t93469, uint32_t(6)); }); });
(void)({ const Value t93470 = x_45745; ({ const Value t93471[] = {TX(207)}; invoke(t93470, NM(290), SITE(60593), t93471, uint32_t(1)); }); });
(void)({ const Value t93472 = p_45741; ({ const Value t93473[] = {Value(84.0), Value(40.0), ({ const Value t93474[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t93475[] = {Value(({ Value t93476 = get(v_45744, NM(1830), SITE(60594)); (num(t93476) / num(get(get(D9_45743, NM(930), SITE(60595)), NM(2311), SITE(60596)))); }))}; call(G.clamp2_98, undefined, t93475, uint32_t(1)); }))))))}; call(G.clk_99, undefined, t93474, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93472, NM(552), SITE(60597), t93473, uint32_t(9)); }); });
(void)({ const Value t93477 = p_45741; ({ const Value t93478[] = {Value((-84.0)), Value(40.0), ({ const Value t93479[] = {Value((200.0 + (132.0 * num(({ const Value t93480[] = {get(v_45744, NM(122), SITE(60598)), D9_45743}; call(G.fuel_119, undefined, t93480, uint32_t(2)); })))))}; call(G.clk_99, undefined, t93479, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93477, NM(552), SITE(60599), t93478, uint32_t(9)); }); });
(void)({ const Value t93481 = x_45745; invoke(t93481, NM(38), SITE(60600), nullptr, uint32_t(0)); });
(void)({ const Value t93482 = p_45741; ({ const Value t93483[] = {Value(43.0), Value(57.0), Value(4.6), TX(5944), get(v_45744, NM(242), SITE(60601)), TX(5951)}; invoke(t93482, NM(257), SITE(60602), t93483, uint32_t(6)); }); });
(void)({ const Value t93484 = p_45741; ({ const Value t93485[] = {get(v_45744, NM(35), SITE(60603)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t93486 = v_45744; ({ const Value t93487[] = {TX(5267), TX(5952)}; invoke(t93486, NM(239), SITE(60604), t93487, uint32_t(2)); }); }), TX(5953), made(SHAPE(1115), {Value(18.0)})}; invoke(t93484, NM(2516), SITE(60605), t93485, uint32_t(7)); }); });
(void)({ const Value t93488 = p_45741; ({ const Value t93489[] = {get(v_45744, NM(899), SITE(60606)), Value(13.0), Value(52.0), Value(13.5), TX(5267), TX(5953), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t93488, NM(2516), SITE(60607), t93489, uint32_t(7)); }); });
(void)({ const Value t93490 = p_45741; ({ const Value t93491[] = {get(v_45744, NM(2517), SITE(60608)), Value(13.0), Value(64.0), Value(6.4), TX(5954), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93490, NM(37), SITE(60609), t93491, uint32_t(6)); }); });
(void)({ const Value t93492 = p_45741; ({ const Value t93493[] = {Value(0.0), Value((-8.0)), ({ const Value t93494 = p_45741; ({ const Value t93495[] = {S37_45742, get(v_45744, NM(0), SITE(60610))}; invoke(t93494, NM(1385), SITE(60611), t93495, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(5.4), TX(5955), Value(0.0)}; invoke(t93492, NM(552), SITE(60612), t93493, uint32_t(8)); }); });
(void)({ const Value t93496 = p_45741; ({ const Value t93497[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5956)}; invoke(t93496, NM(231), SITE(60613), t93497, uint32_t(4)); }); });
(void)({ const Value t93498 = p_45741; ({ const Value t93499[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5957)}; invoke(t93498, NM(47), SITE(60614), t93499, uint32_t(5)); }); });
return undefined;
}
// function 5951
Value w6660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46158 = c.fn->held_()[0];  Value i_46166 = c[0]; Value f3_46167 = c[1]; 
return ({ const Value t94907 = self; ({ const Value t94908[] = {p_46158, Value(1.0), f3_46167, TX(6208), Value(14.0)}; invoke(t94907, NM(1602), SITE(61508), t94908, uint32_t(5)); }); });
}
// place 6472
Value w6721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46396 = c[0]; 
const Value t95608 = get(self, NM(77), SITE(61998)); needObject(t95608); Value w_46397 = get(t95608, NM(4), SITE(61999)); double h4_46398 = ({ Value t95610 = get(get(self, NM(77), SITE(62000)), NM(182), SITE(62001)); (num(t95610) - num(({ const Value t95609 = get(self, NM(30), SITE(62002)); truthy(t95609) ? t95609 : Value(0.0); }))); }); Value D9_46399 = get(self, NM(217), SITE(62003)); Value S37_46400 = get(self, NM(601), SITE(62004)); const Value t95612 = listOf((truthy(get(self, NM(30), SITE(62005))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t95611[] = {w_46397}; call(G.berth_73, undefined, t95611, uint32_t(1)); }))); Value sl_46401 = element(t95612, 0.0); Value sr_46402 = element(t95612, 1.0); Value eight_46403 = (truthy(get(self, NM(30), SITE(62006))) ? Value(0.0) : call(G.eights_70, undefined, nullptr, uint32_t(0))); double W8_46404 = ({ double t95614 = ((num(w_46397) - num(sl_46401)) - num(sr_46402)); (t95614 - (truthy(eight_46403) ? 0.0 : (truthy(({ const Value t95613 = get(self, NM(30), SITE(62007)); truthy(t95613) ? t95613 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_46401) ? 16.0 : 8.0) : 0.0))); }); double tight2_46405 = (((((!truthy(get(self, NM(30), SITE(62008))) && less(get(G.HUD_63, NM(218), SITE(62009)), Value(0.0), 1)) && less(global(NM(9), SITE(62010)), Value(760.0), 2)) && less(global(NM(10), SITE(62011)), Value(520.0), 1)) && !truthy(get(G.EYE_75, NM(2545), SITE(62012)))) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_46397) * 0.185)))) + 16.0) : 0.0); double small11_46406 = (truthy(({ const Value t95617 = ({ const Value t95616 = sl_46401; !truthy(t95616) ? t95616 : Value(less(w_46397, Value(380.0), 0)); }); !truthy(t95617) ? t95617 : Value((h4_46398 < 220.0)); })) ? (truthy(({ const Value t95615 = get(G.EYE_75, NM(1784), SITE(62014)); !truthy(t95615) ? t95615 : Value(less(get(G.HUD_63, NM(187), SITE(62015)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(187), SITE(62013))) / 2.0)) : 80.0) : 118.0); double T4_46407 = 17.0; double B12_46408 = 16.0; Value ar_46409 = get(D9_46399, NM(2503), SITE(62016)); Value bar3_46410 = ({ const Value t95618 = get(D9_46399, NM(549), SITE(62017)); !t95618.none() ? t95618 : Value((less(ar_46409, Value(1.02), 2) ? 62.0 : (num(ar_46409) * 100.0))); });
double H6_46411 = Jmin((((h4_46398 - T4_46407) - B12_46408) - 2.0), (W8_46404 / num(ar_46409)));
Value edge5_46412 = ({ const Value t95620 = ({ const Value t95619 = get(G.EYE_75, NM(1784), SITE(62018)); !truthy(t95619) ? t95619 : Value(less(get(G.HUD_63, NM(187), SITE(62019)), Value(0.0), 1)); }); !truthy(t95620) ? t95620 : Value(!truthy(get(self, NM(30), SITE(62020)))); });
if (truthy(edge5_46412)) {
(void)(H6_46411 = ({ double t95621 = H6_46411; Jmin(t95621, (num(get(G.HUD_63, NM(187), SITE(62021))) / num(ar_46409))); }));
}
double up6_46414 = 0.0;
if ((((!truthy(row7_46396) && !truthy(get(self, NM(762), SITE(62022)))) && !truthy(({ const Value t95622 = edge5_46412; !truthy(t95622) ? t95622 : Value(less(get(G.HUD_63, NM(187), SITE(62023)), Value(W8_46404), 0)); }))) && ({ double t95623 = H6_46411; (t95623 < (W8_46404 / num(ar_46409))); }))) {
{
double G16_46422 = Jmin(((h4_46398 - B12_46408) - 3.0), (W8_46404 / num(ar_46409)));
if (({ double t95624 = (((num(bar3_46410) * G16_46422) / 200.0) + 48.0); (t95624 < Jmin(((W8_46404 / 2.0) + 2.0), Jmax(((G16_46422 * num(ar_46409)) / 2.0), small11_46406))); })) {
{
(void)(up6_46414 = 1.0);
(void)(H6_46411 = G16_46422);
}
}
}
}
if (((!truthy(get(D9_46399, NM(1755), SITE(62024))) && !truthy(get(D9_46399, NM(1955), SITE(62025)))) && !truthy(get(D9_46399, NM(49), SITE(62026))))) {
{
Value i_46423 = ({ const Value t95625[] = {get(get(self, NM(930), SITE(62027)), NM(110), SITE(62028))}; call(G.bodyOf_89, undefined, t95625, uint32_t(1)); }); Value P14_46424 = element(G.PAIR_143, i_46423); Value R3_46425 = (truthy(P14_46424) ? element(P14_46424, 2.0) : Value(({ double t95627 = (num(get(S37_46400, NM(126), SITE(62029))) * 1.17); (t95627 * num(({ const Value t95626 = element(G.CLEAN_142, i_46423); truthy(t95626) ? t95626 : Value(1.0); }))); }))); Value least_46426 = ({ Value t95628 = G.LEAST_145; element(t95628, (less(global(NM(10), SITE(62030)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_46427 = std::floor(Jmin(Jmin((((h4_46398 - T4_46407) - B12_46408) - 2.0), W8_46404), num((truthy(edge5_46412) ? get(G.HUD_63, NM(187), SITE(62031)) : Value(W8_46404))))); Value both_46428 = (less(global(NM(10), SITE(62032)), Value(520.0), 2) ? Value(120.0) : least_46426); double two7_46429 = (truthy(P14_46424) ? Jmin(room8_46427, std::floor(((W8_46404 - 6.0) / 2.0))) : 0.0); double was_46430 = (({ double t95629 = (2.0 * num(R3_46425)); (t95629 * std::floor(H6_46411)); }) / 200.0); Value small__46431 = add(least_46426, Value((less(least_46426, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_46430), small__46431, 0) || (less(Value(two7_46429), both_46428, 3) && (two7_46429 > (was_46430 * 1.12))))) {
{
double d_46432 = Jmin(210.0, (less(Value(two7_46429), both_46428, 3) ? two7_46429 : room8_46427)); double n3_46433 = (less(Value(two7_46429), both_46428, 3) ? 2.0 : 1.0); double wide4_46434 = ((d_46432 * n3_46433) + ((n3_46433 - 1.0) * 6.0)); double half6_46435 = ({ double t95630 = (truthy(eight_46403) ? 80.0 : ((W8_46404 / 2.0) + 2.0)); Jmin(t95630, (truthy(get(self, NM(762), SITE(62033))) ? small11_46406 : Jmax((wide4_46434 / 2.0), small11_46406))); }); double cx2_46436 = f6722(half6_46435, edge5_46412, sl_46401, w_46397, sr_46402); double top3_46437 = Jmax(0.0, Jround(((((h4_46398 - d_46432) - T4_46407) - B12_46408) / 2.0))); double cy2_46438 = ((top3_46437 + T4_46407) + (d_46432 / 2.0)); Value faces3_46439 = Value(array()); Value q2_46440 = ({ const Value t95631 = P14_46424; truthy(t95631) ? t95631 : listed({get(S37_46400, NM(7), SITE(62034)), get(S37_46400, NM(8), SITE(62035)), R3_46425}); });
{ double f3_46441 = 0.0;
for (; (f3_46441 < n3_46433); (f3_46441 = (f3_46441 + 1.0))) {
{
const Value t95635 = listOf(({ const Value t95633 = q2_46440; ({ const Value t95634[] = {Value((f3_46441 * 3.0))}; invoke(t95633, NM(211), SITE(62036), t95634, uint32_t(1)); }); })); Value a2_46442 = element(t95635, 0.0); Value b_46443 = element(t95635, 1.0); Value r_46444 = element(t95635, 2.0); double k2_46445 = ((d_46432 / 2.0) / num(r_46444)); double m3_46446 = (cx2_46436 + ((n3_46433 < 2.0) ? 0.0 : (((({ bool t95637 = ({ Value t95636 = element(q2_46440, 0.0); less(t95636, element(q2_46440, 3.0), 0); }); (t95637 == (f3_46441 == 0.0)); }) ? (-1.0) : 1.0) * (d_46432 + 6.0)) / 2.0)));
(void)({ const Value t95638 = faces3_46439; ({ const Value t95639[] = {made(SHAPE(1190), {Value((m3_46446 - (num(a2_46442) * k2_46445))), Value((cy2_46438 - (num(b_46443) * k2_46445))), Value(k2_46445), Value(m3_46446), Value(cy2_46438), Value((d_46432 / 2.0))})}; invoke(t95638, NM(2), SITE(62037), t95639, uint32_t(1)); }); });
}
} }
return made(SHAPE(1191), {Value(cx2_46436), Value(cy2_46438), get(element(faces3_46439, 0.0), NM(135), SITE(62038)), faces3_46439, Value(d_46432), Value(half6_46435), Value((truthy(get(self, NM(762), SITE(62039))) ? 0.0 : top3_46437)), Value((truthy(eight_46403) ? h4_46398 : (((top3_46437 + T4_46407) + d_46432) + B12_46408))), Value(W8_46404)});
}
}
}
}
(void)(H6_46411 = std::floor(H6_46411));
double all6_46415 = ({ double t95640 = (H6_46411 + B12_46408); (t95640 + (truthy(up6_46414) ? 1.0 : T4_46407)); }); double top2_46416 = Jmax(0.0, Jround(((h4_46398 - all6_46415) / 2.0))); double k_46417 = (H6_46411 / 200.0); double half5_46418 = ({ double t95641 = (truthy(eight_46403) ? 80.0 : ((W8_46404 / 2.0) + 2.0)); Jmin(t95641, (truthy(get(self, NM(762), SITE(62040))) ? small11_46406 : Jmax(((H6_46411 * num(ar_46409)) / 2.0), small11_46406))); });
double cx_46419 = f6722(half5_46418, edge5_46412, sl_46401, w_46397, sr_46402); double cy_46420 = ({ double t95642 = (top2_46416 + (truthy(up6_46414) ? 1.0 : T4_46407)); (t95642 + (H6_46411 / 2.0)); });
return made(SHAPE(1191), {Value(cx_46419), Value(cy_46420), Value(k_46417), listed({made(SHAPE(1192), {Value(cx_46419), Value(cy_46420), Value(k_46417)})}), Value(H6_46411), Value(half5_46418), Value((truthy(get(self, NM(762), SITE(62041))) ? 0.0 : (truthy(up6_46414) ? Jmax(0.0, top2_46416) : top2_46416))), Value((truthy(eight_46403) ? h4_46398 : (({ double t95643 = (top2_46416 + (truthy(up6_46414) ? 1.0 : T4_46407)); (t95643 + H6_46411); }) + B12_46408))), Value(W8_46404)});
}
// worn 6754
Value w6741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46563 = c[0]; Value t_46564 = c[1]; 
if (truthy(call(G.eights_70, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_46565 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_46566 = (truthy(({ const Value t96027 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t96027) ? t96027 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(62476)))); })) ? 40.0 : 0.0); double y_46567 = (truthy(({ const Value t96029 = ({ const Value t96028 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t96028) ? t96028 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(62479)))); }); !truthy(t96029) ? t96029 : Value(((num(get(get(self, NM(77), SITE(62480)), NM(182), SITE(62481))) - hi_46566) >= 128.0)); })) ? (hi_46566 - 11.0) : ((((num(get(get(self, NM(77), SITE(62477)), NM(182), SITE(62478))) - hi_46566) / 4.0) - 6.0) + hi_46566)); double l0_46568 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? ({ Value t96030 = get(get(self, NM(77), SITE(62482)), NM(4), SITE(62483)); (num(t96030) - num(call(G.slim_67, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at14_46569 = listed({Value(l0_46568), Value(((l0_46568 + w_46565) + 8.0))});
(void)({ const Value t96031 = listed({listed({TX(5100), get(t_46564, NM(1840), SITE(62484))}), listed({TX(5101), get(t_46564, NM(1847), SITE(62485))})}); ({ const Value t96032[] = {Value(function(w6742, "", 2, {x_46563, at14_46569, Value(y_46567), Value(w_46565), self}, 2))}; invoke(t96031, NM(21), SITE(62486), t96032, uint32_t(1)); }); });
return undefined;
}
// state 6814
Value w6748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46602 = c[0]; Value t_46603 = c[1]; Value L3_46604 = c[2]; 
Value s2_46605 = (!truthy(get(t_46603, NM(1394), SITE(62593))) ? null : (truthy(get(t_46603, NM(2391), SITE(62592))) ? listed({TX(6326), get(G.C_30, NM(36), SITE(62569))}) : (!truthy(get(t_46603, NM(2322), SITE(62591))) ? listed({TX(6327), get(G.C_30, NM(36), SITE(62570))}) : (truthy(get(t_46603, NM(2071), SITE(62590))) ? listed({TX(6328), get(G.C_30, NM(1097), SITE(62571))}) : (truthy(get(t_46603, NM(1921), SITE(62589))) ? listed({TX(6329), get(G.C_30, NM(1097), SITE(62572))}) : (truthy(get(t_46603, NM(2398), SITE(62588))) ? listed({TX(6330), get(G.C_30, NM(36), SITE(62573))}) : (truthy(get(t_46603, NM(2344), SITE(62587))) ? listed({TX(6331), TX(6332)}) : (truthy(get(t_46603, NM(1846), SITE(62586))) ? listed({TX(6333), get(G.C_30, NM(1097), SITE(62574))}) : ((less(get(t_46603, NM(1994), SITE(62584)), Value(0.3), 1) && less(get(t_46603, NM(2551), SITE(62585)), Value(6.0), 1)) ? listed({TX(6334), get(G.C_30, NM(36), SITE(62575))}) : ((less(get(t_46603, NM(1994), SITE(62582)), Value((-0.3)), 0) && less(get(t_46603, NM(1830), SITE(62583)), Value(5.0), 1)) ? listed({TX(6335), get(G.C_30, NM(36), SITE(62576))}) : (truthy(get(t_46603, NM(2540), SITE(62581))) ? listed({TX(6336), get(G.C_30, NM(857), SITE(62577))}) : ((less(get(t_46603, NM(552), SITE(62579)), Value(0.05), 1) && less(get(t_46603, NM(1830), SITE(62580)), Value(3.0), 1)) ? listed({TX(6337), get(G.C_30, NM(1097), SITE(62578))}) : null))))))))))));
if (!truthy(s2_46605)) {
return undefined;
}
double room8_46606 = (({ Value t96114 = get(self, NM(2476), SITE(62594)); (num(t96114) - num(get(self, NM(2475), SITE(62595)))); }) - 12.0);
double q2_46608 = f6749(element(s2_46605, 0.0), x_46602, room8_46606);
if ((q2_46608 < 9.9)) {
{
Value k_46610 = ({ Value t96115 = G.SHORT2_141; element(t96115, element(s2_46605, 0.0)); });
if ((!truthy(k_46610) || ((q2_46608 = f6749(k_46610, x_46602, room8_46606)) < 9.9))) {
return undefined;
}
(void)({ const Value t96116 = k_46610; put(s2_46605, Value(0.0), t96116); t96116; });
}
}
(void)({ const Value t96118 = ({ const Value t96117[] = {Value(q2_46608), Value(600.0)}; call(G.F_31, undefined, t96117, uint32_t(2)); }); set(x_46602, NM(24), t96118, SITE(62596)); t96118; });
(void)({ const Value t96119 = TX(11); set(x_46602, NM(28), t96119, SITE(62597)); t96119; });
(void)({ const Value t96120 = TX(2431); set(x_46602, NM(1739), t96120, SITE(62598)); t96120; });
(void)({ const Value t96121 = element(s2_46605, 1.0); set(x_46602, NM(25), t96121, SITE(62599)); t96121; });
(void)({ const Value t96122 = x_46602; ({ const Value t96123[] = {element(s2_46605, 0.0), Value((num(({ Value t96124 = get(self, NM(2475), SITE(62600)); add(t96124, get(self, NM(2476), SITE(62601))); })) / 2.0)), Value((num(get(L3_46604, NM(1870), SITE(62602))) - 3.0))}; invoke(t96122, NM(29), SITE(62603), t96123, uint32_t(3)); }); });
(void)({ const Value t96125 = TX(12); set(x_46602, NM(28), t96125, SITE(62604)); t96125; });
return undefined;
}
// wedge 6989
Value w6781(const Call& c) { (void)c;     Value p_46729 = c[0]; Value x_46730 = c[1]; Value y_46731 = c[2]; Value r0_46732 = c[3]; Value r12_46733 = c[4]; Value a2_46734 = c[5]; Value b_46735 = c[6]; Value c2_46736 = c[7]; 
Value q2_46737 = get(p_46729, NM(7), SITE(62723));
(void)({ const Value t96287 = c2_46736; set(q2_46737, NM(25), t96287, SITE(62724)); t96287; });
(void)({ const Value t96288 = q2_46737; invoke(t96288, NM(159), SITE(62725), nullptr, uint32_t(0)); });
(void)({ const Value t96289 = q2_46737; ({ const Value t96290[] = {x_46730, y_46731, r12_46733, a2_46734, b_46735}; invoke(t96289, NM(175), SITE(62726), t96290, uint32_t(5)); }); });
(void)({ const Value t96291 = q2_46737; ({ const Value t96292[] = {x_46730, y_46731, r0_46732, b_46735, a2_46734, Value(true)}; invoke(t96291, NM(175), SITE(62727), t96292, uint32_t(6)); }); });
(void)({ const Value t96293 = q2_46737; invoke(t96293, NM(164), SITE(62728), nullptr, uint32_t(0)); });
(void)({ const Value t96294 = q2_46737; invoke(t96294, NM(161), SITE(62729), nullptr, uint32_t(0)); });
return undefined;
}
// on 7303
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value p_46848 = c[0]; Value v_46849 = c[1]; 
Value I2_46850 = TX(6382);
(void)({ const Value t96494 = p_46848; ({ const Value t96495[] = {TX(204), Value((-7.2)), Value(0.0), Value(1.9), I2_46850}; invoke(t96494, NM(1503), SITE(62896), t96495, uint32_t(5)); }); });
(void)({ const Value t96496[] = {p_46848, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_46849, NM(441), SITE(62897)), I2_46850, TX(6383)}; call(G.bar_176, undefined, t96496, uint32_t(8)); });
(void)({ const Value t96497 = p_46848; ({ const Value t96498[] = {TX(5615), Value(1.2), Value(0.0), Value(1.9), I2_46850}; invoke(t96497, NM(1503), SITE(62898), t96498, uint32_t(5)); }); });
(void)({ const Value t96499[] = {p_46848, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_46849, NM(1472), SITE(62899))) - 40.0) / 90.0)), (less(get(v_46849, NM(1472), SITE(62900)), Value(116.0), 1) ? TX(6384) : I2_46850), TX(6383)}; call(G.bar_176, undefined, t96499, uint32_t(8)); });
return undefined;
}
// function 7424
Value w6818(const Call& c) { (void)c;     Value c2_46883 = c[0]; 
return Value((!truthy(get(c2_46883, NM(539), SITE(62964))) && (equal(get(c2_46883, NM(135), SITE(62965)), TX(5104)) || equal(get(c2_46883, NM(135), SITE(62966)), TX(40)))));
}
// function 7811
Value w6874(const Call& c) { (void)c;     const Value t97253 = listOf(c[0]); Value v_47175 = element(t97253, 0.0); Value i_47176 = c[1]; Value a2_47177 = c[2]; 
return Value(equal(({ const Value t97254 = a2_47177; ({ const Value t97255[] = {Value(function(w6875, "", 1, {v_47175}, 2))}; invoke(t97254, NM(500), SITE(63618), t97255, uint32_t(1)); }); }), i_47176));
}
// function 7817
Value w6877(const Call& c) { (void)c;   const Value e_47187 = c.fn->held_()[0]; const double wd_47185 = num(c.fn->held_()[1]); const double h4_47170 = num(c.fn->held_()[2]);  Value o_47188 = c[0]; 
return Value((({ double t97260 = std::fabs(({ Value t97259 = element(o_47188, 1.0); (num(t97259) - num(element(e_47187, 1.0))); })); (t97260 > ((num(add(element(o_47188, 3.0), Value(wd_47185))) / 2.0) + (h4_47170 * 0.42))); }) || (std::fabs(({ Value t97261 = element(o_47188, 2.0); (num(t97261) - num(element(e_47187, 2.0))); })) > (h4_47170 * 1.14))));
}
// rgb2 8381
Value w6951(const Call& c) { (void)c;     Value c2_47413 = c[0]; Value a2_47414 = c[1]; 
return glue({TX(85), Value(double(i32(num(element(c2_47413, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47413, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47413, 2.0))) | i32(0.0))), TX(1), a2_47414, TX(21)});
}
// hit 8728
Value w6992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47556 = c[0]; 
if ((less(get(self, NM(1136), SITE(64578)), Value(0.12), 0) && less(px3_47556, get(self, NM(2645), SITE(64579)), 2))) {
return undefined;
}
(void)({ const Value t98329 = px3_47556; set(self, NM(2645), t98329, SITE(64580)); t98329; });
(void)({ const double t98330 = 0.0; set(self, NM(1136), Value(t98330), SITE(64581)); t98330; });
return undefined;
}
// function 11983
Value w7183(const Call& c) { (void)c;     Value q2_48686 = c[0]; 
return Value((truthy(get(q2_48686, NM(1667), SITE(66313))) ? 1.0 : 0.0));
}
// schnucken 12221
Value w7197(const Call& c) { (void)c;     Value K_48755 = c[0]; Value q2_48756 = c[1]; Value T4_48757 = c[2]; 
(void)({ const Value t100635 = K_48755; ({ const Value t100636[] = {q2_48756, TX(1235), made(SHAPE(1233), {Value((11.0 + double(i32((num(({ const Value t100637 = T4_48757; ({ const Value t100638[] = {Value(2.0)}; invoke(t100637, NM(126), SITE(66351), t100638, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6462), TX(6463)}), listed({TX(6464), TX(6465)}), listed({TX(6466), TX(6463)})})})}; invoke(t100635, NM(1447), SITE(66352), t100636, uint32_t(3)); }); });
if (less(get(get(K_48755, NM(171), SITE(66353)), NM(352), SITE(66354)), Value((-3.0)), 1)) {
{
Value X_48758 = ({ Value t100641 = add(get(T4_48757, NM(83), SITE(66355)), Value(21.0)); add(t100641, Value((4.0 * num(({ const Value t100639 = T4_48757; ({ const Value t100640[] = {Value(3.0)}; invoke(t100639, NM(126), SITE(66356), t100640, uint32_t(1)); }); }))))); });
(void)({ const Value t100642 = K_48755; ({ const Value t100643[] = {X_48758, get(T4_48757, NM(108), SITE(66357)), made(SHAPE(1234), {TX(6467), TX(6468), TX(742), TX(303), Value(2.0), TX(6469), TX(934), TX(61), Value((-1.0))})}; invoke(t100642, NM(125), SITE(66358), t100643, uint32_t(3)); }); });
(void)({ const Value t100644 = K_48755; ({ const Value t100645[] = {TX(513), Value(({ double t100647 = (num(X_48758) - 3.0); (t100647 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t100646 = (num(get(K_48755, NM(123), SITE(66359))) * 0.07); add(Value(t100646), get(q2_48756, NM(110), SITE(66360))); }))))))); })), get(T4_48757, NM(108), SITE(66361)), made(SHAPE(1235), {TX(6470), Value((num(get(K_48755, NM(123), SITE(66362))) * 3.0))})}; invoke(t100644, NM(946), SITE(66363), t100645, uint32_t(4)); }); });
}
}
return undefined;
}
// function 12485
Value w7223(const Call& c) { (void)c;     Value __48897 = c[0]; Value e_48898 = c[1]; 
return listed({Value((3.4 + (num(e_48898) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// at14 12796
double f7250(Value p_49025, Value l_49020, Value T4_49021) { 
return ({ double t101362 = ({ Value t101361 = get(p_49025, NM(7), SITE(66755)); (num(t101361) - num(get(element(l_49020, 0.0), NM(7), SITE(66756)))); }); (t101362 / num(get(T4_49021, NM(235), SITE(66757)))); });
}
// function 13234
Value w7290(const Call& c) { (void)c;   const Value s2_49286 = c.fn->held_()[0];  Value i_49287 = c[0]; 
return ({ const Value t102046[] = {({ const Value t102047 = s2_49286; ({ const Value t102048[] = {i_49287, add(i_49287, Value(2.0))}; invoke(t102047, NM(211), SITE(67196), t102048, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(67195)), undefined, t102046, uint32_t(2)); });
}
// function 13481
Value w7298(const Call& c) { (void)c;   const Value c2_49322 = c.fn->held_()[0]; const Value x_49316 = c.fn->held_()[1]; const Value m3_49318 = c.fn->held_()[2]; const Value y_49317 = c.fn->held_()[3];  const Value t102100 = listOf(c[0]); Value a2_49331 = element(t102100, 0.0); Value b_49332 = element(t102100, 1.0); Value i_49333 = c[1]; 
return ({ const Value t102101 = c2_49322; const Value t102102 = element(t102101, (truthy(i_49333) ? TX(102) : TX(103))); ({ const Value t102103[] = {f7295(a2_49331, x_49316, m3_49318), Value(f7296(b_49332, y_49317, m3_49318))}; call(t102102, t102101, t102103, uint32_t(2)); }); });
}
// hill2 13918
Value f7345(double d_49642, Value c2_49632, Value X_49636, double w_49638, Value m3_49635, Value y_49637, double h4_49639, double top2_49640, Value i_49630, Value K_49629, Value L3_49634, Value T4_49631, Value css12_49633) { Globals& G = *now_; 
(void)({ const Value t102905 = c2_49632; invoke(t102905, NM(159), SITE(67808), nullptr, uint32_t(0)); });
(void)({ const Value t102906 = c2_49632; ({ const Value t102907[] = {add(X_49636, Value((((d_49642 * w_49638) * 0.55) * num(m3_49635)))), add(y_49637, Value((8.0 * num(m3_49635))))}; invoke(t102906, NM(166), SITE(67809), t102907, uint32_t(2)); }); });
(void)({ const Value t102908 = c2_49632; ({ const Value t102909[] = {add(X_49636, Value((((d_49642 * w_49638) * 0.8) * num(m3_49635)))), Value((num(y_49637) - ((h4_49639 * 0.5) * num(m3_49635))))}; invoke(t102908, NM(165), SITE(67810), t102909, uint32_t(2)); }); });
(void)({ const Value t102910 = c2_49632; ({ const Value t102911[] = {add(X_49636, Value((((d_49642 * w_49638) * 0.97) * num(m3_49635)))), Value((top2_49640 - (3.0 * num(m3_49635))))}; invoke(t102910, NM(165), SITE(67811), t102911, uint32_t(2)); }); });
{ double e_49645 = 1.0;
for (; (e_49645 <= 6.0); (e_49645 = (e_49645 + 1.0))) {
(void)({ const Value t102913 = c2_49632; ({ const Value t102914[] = {add(X_49636, Value(((d_49642 * (w_49638 + (e_49645 * 34.0))) * num(m3_49635)))), Value((top2_49640 - (({ double t102918 = ({ double t102916 = (10.0 + (26.0 * std::sin((e_49645 * 0.52)))); (t102916 - (({ double t102915 = e_49645; (t102915 * e_49645); }) * 1.6)); }); (t102918 + (9.0 * num(({ const Value t102917[] = {add(get(i_49630, NM(106), SITE(67812)), Value(d_49642)), Value(5.0), Value((e_49645 * 1.3))}; call(G.noise_227, undefined, t102917, uint32_t(3)); })))); }) * num(m3_49635))))}; invoke(t102913, NM(165), SITE(67813), t102914, uint32_t(2)); }); });
} }
Value g_49643 = ({ const Value t102919 = c2_49632; ({ const Value t102920[] = {Value(0.0), Value(top2_49640), Value(0.0), add(y_49637, Value((8.0 * num(m3_49635))))}; invoke(t102919, NM(265), SITE(67814), t102920, uint32_t(4)); }); }); Value far7_49644 = ({ const Value t102921 = K_49629; ({ const Value t102922[] = {get(K_49629, NM(364), SITE(67815)), get(L3_49634, NM(274), SITE(67816)), get(T4_49631, NM(365), SITE(67817))}; invoke(t102921, NM(234), SITE(67818), t102922, uint32_t(3)); }); });
(void)({ const Value t102923 = g_49643; ({ const Value t102924[] = {Value(0.0), ({ const Value t102925[] = {K_49629, get(i_49630, NM(108), SITE(67819)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__553, undefined, t102925, uint32_t(3)); })}; invoke(t102923, NM(43), SITE(67820), t102924, uint32_t(2)); }); });
(void)({ const Value t102926 = g_49643; ({ const Value t102927[] = {Value(0.72), ({ const Value t102928[] = {K_49629, get(i_49630, NM(108), SITE(67821)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__553, undefined, t102928, uint32_t(3)); })}; invoke(t102926, NM(43), SITE(67822), t102927, uint32_t(2)); }); });
(void)({ const Value t102929 = g_49643; ({ const Value t102930[] = {Value(1.0), ({ const Value t102931[] = {far7_49644}; call(css12_49633, undefined, t102931, uint32_t(1)); })}; invoke(t102929, NM(43), SITE(67823), t102930, uint32_t(2)); }); });
(void)({ const Value t102932 = get(T4_49631, NM(48), SITE(67824)); set(c2_49632, NM(158), t102932, SITE(67825)); t102932; });
(void)({ const double t102933 = 0.8; set(c2_49632, NM(162), Value(t102933), SITE(67826)); t102933; });
(void)({ const Value t102934 = c2_49632; invoke(t102934, NM(163), SITE(67827), nullptr, uint32_t(0)); });
(void)({ const Value t102935 = c2_49632; ({ const Value t102936[] = {add(X_49636, Value(((d_49642 * (w_49638 + 260.0)) * num(m3_49635)))), add(y_49637, Value((8.0 * num(m3_49635))))}; invoke(t102935, NM(165), SITE(67828), t102936, uint32_t(2)); }); });
(void)({ const Value t102937 = c2_49632; invoke(t102937, NM(164), SITE(67829), nullptr, uint32_t(0)); });
(void)({ const Value t102938 = g_49643; set(c2_49632, NM(25), t102938, SITE(67830)); t102938; });
(void)({ const Value t102939 = c2_49632; invoke(t102939, NM(161), SITE(67831), nullptr, uint32_t(0)); });
return undefined;
}
// football 14358
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value K_49776 = c[0]; Value q2_49777 = c[1]; Value T4_49778 = c[2]; 
const Value t103361 = K_49776; needObject(t103361); Value c2_49779 = get(t103361, NM(128), SITE(68168));
{ double j_49783 = 0.0;
for (; (j_49783 < 7.0); (j_49783 = (j_49783 + 1.0))) {
{
Value a2_49784 = ({ const Value t103363[] = {K_49776, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t103364 = T4_49778; ({ const Value t103365[] = {Value(j_49783)}; invoke(t103364, NM(126), SITE(68169), t103365, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t103366 = T4_49778; ({ const Value t103367[] = {Value((j_49783 + 9.0))}; invoke(t103366, NM(126), SITE(68170), t103367, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103363, uint32_t(5)); });
(void)({ const Value t103368 = K_49776; ({ const Value t103369[] = {({ Value t103371 = ({ Value t103370 = get(q2_49777, NM(77), SITE(68171)); add(t103370, Value(((j_49783 - 3.0) * 5.0))); }); add(t103371, get(a2_49784, NM(7), SITE(68172))); }), get(q2_49777, NM(108), SITE(68173)), ({ const Value t103372[] = {K_49776, ({ Value t103373 = get(q2_49777, NM(110), SITE(68174)); add(t103373, Value(j_49783)); }), made(SHAPE(1256), {Value((num(get(a2_49784, NM(80), SITE(68175))) * 6.0)), get(a2_49784, NM(114), SITE(68176)), (truthy(double(i32(j_49783) & i32(1.0))) ? TX(6540) : TX(6541)), Value(0.72)})}; call(G.kid_557, undefined, t103372, uint32_t(3)); })}; invoke(t103368, NM(125), SITE(68177), t103369, uint32_t(3)); }); });
}
} }
double u_49780 = Jmod((num(get(K_49776, NM(123), SITE(68178))) * 0.35), 1.0); const Value t103377 = listOf(({ const Value t103374 = T4_49778; ({ const Value t103375[] = {({ Value t103376 = get(q2_49777, NM(77), SITE(68179)); add(t103376, Value((std::sin((num(get(K_49776, NM(123), SITE(68180))) * 0.5)) * 13.0))); })}; invoke(t103374, NM(53), SITE(68181), t103375, uint32_t(1)); }); })); Value x_49781 = element(t103377, 0.0); Value y_49782 = element(t103377, 1.0);
(void)({ const Value t103380 = ({ const Value t103378 = T4_49778; ({ const Value t103379[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t103378, NM(161), SITE(68182), t103379, uint32_t(1)); }); }); set(c2_49779, NM(25), t103380, SITE(68183)); t103380; });
(void)({ const Value t103381 = c2_49779; invoke(t103381, NM(159), SITE(68184), nullptr, uint32_t(0)); });
(void)({ const Value t103382 = c2_49779; ({ const Value t103383[] = {x_49781, Value((num(y_49782) - ((0.12 + ((2.2 * u_49780) * (1.0 - u_49780))) * num(get(T4_49778, NM(235), SITE(68185)))))), Value(Jmax(1.0, (0.13 * num(get(T4_49778, NM(235), SITE(68186)))))), Value(0.0), Value(G.TAU11_539)}; invoke(t103382, NM(175), SITE(68187), t103383, uint32_t(5)); }); });
(void)({ const Value t103384 = c2_49779; invoke(t103384, NM(161), SITE(68188), nullptr, uint32_t(0)); });
for (Walk t103385(listed({Value((-20.0)), Value(20.0)})); t103385.next();) { Value e_49785 = t103385.now();
{
const Value t103388 = listOf(({ const Value t103386 = T4_49778; ({ const Value t103387[] = {add(get(q2_49777, NM(77), SITE(68189)), e_49785)}; invoke(t103386, NM(53), SITE(68190), t103387, uint32_t(1)); }); })); Value gx_49786 = element(t103388, 0.0); Value gy_49787 = element(t103388, 1.0);
(void)({ const Value t103391 = ({ const Value t103389 = T4_49778; ({ const Value t103390[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t103389, NM(161), SITE(68191), t103390, uint32_t(1)); }); }); set(c2_49779, NM(158), t103391, SITE(68192)); t103391; });
(void)({ const double t103392 = 1.0; set(c2_49779, NM(162), Value(t103392), SITE(68193)); t103392; });
(void)({ const Value t103393 = c2_49779; invoke(t103393, NM(159), SITE(68194), nullptr, uint32_t(0)); });
(void)({ const Value t103394 = c2_49779; ({ const Value t103395[] = {gx_49786, gy_49787}; invoke(t103394, NM(166), SITE(68195), t103395, uint32_t(2)); }); });
(void)({ const Value t103396 = c2_49779; ({ const Value t103397[] = {gx_49786, Value((num(gy_49787) - (2.0 * num(get(T4_49778, NM(235), SITE(68196))))))}; invoke(t103396, NM(165), SITE(68197), t103397, uint32_t(2)); }); });
(void)({ const Value t103398 = c2_49779; ({ const Value t103399[] = {add(gx_49786, Value(((Jsign(num(e_49785)) * 1.2) * num(get(T4_49778, NM(235), SITE(68198)))))), gy_49787}; invoke(t103398, NM(165), SITE(68199), t103399, uint32_t(2)); }); });
(void)({ const Value t103400 = c2_49779; invoke(t103400, NM(163), SITE(68200), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gasometer 15277
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value K_50147 = c[0]; Value i_50148 = c[1]; Value T4_50149 = c[2]; 
Value P14_50150 = f126(K_50147, T4_50149, made(SHAPE(1240), {Value(1.0)})); bool big3_50151 = less(({ const Value t104604 = T4_50149; ({ const Value t104605[] = {Value(1.0)}; invoke(t104604, NM(126), SITE(69100), t104605, uint32_t(1)); }); }), Value(0.6), 0); double w_50152 = (big3_50151 ? 68.0 : 45.0); double h4_50153 = (big3_50151 ? 112.0 : 66.0); Value q2_50154 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t104606 = P14_50150; ({ const Value t104607[] = {Value(((-w_50152) / 2.0)), Value(0.0), Value(w_50152), Value(h4_50153), q2_50154}; invoke(t104606, NM(255), SITE(69101), t104607, uint32_t(5)); }); });
(void)({ const Value t104608 = P14_50150; ({ const Value t104609[] = {listed({listed({Value(((-w_50152) / 2.0)), Value(h4_50153)}), listed({Value(((-w_50152) * 0.3)), Value((h4_50153 + (w_50152 * 0.07)))}), listed({Value((w_50152 * 0.3)), Value((h4_50153 + (w_50152 * 0.07)))}), listed({Value((w_50152 / 2.0)), Value(h4_50153)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t104608, NM(245), SITE(69102), t104609, uint32_t(2)); }); });
Value l_50155 = Value(array());
{ double e_50156 = 1.0;
for (; (e_50156 < 10.0); (e_50156 = (e_50156 + 1.0))) {
{
double a2_50157 = (((-std::cos(((e_50156 / 10.0) * M_PI))) * w_50152) / 2.0);
(void)({ const Value t104611 = l_50155; ({ const Value t104612[] = {listed({listed({Value(a2_50157), Value(0.0)}), listed({Value(a2_50157), Value(h4_50153)})})}; invoke(t104611, NM(2), SITE(69103), t104612, uint32_t(1)); }); });
}
} }
{ double e_50158 = 1.0;
for (; (e_50158 < 8.0); (e_50158 = (e_50158 + 1.0))) {
(void)({ const Value t104614 = l_50155; ({ const Value t104615[] = {listed({listed({Value(((-w_50152) / 2.0)), Value(((h4_50153 * e_50158) / 8.0))}), listed({Value((w_50152 / 2.0)), Value(((h4_50153 * e_50158) / 8.0))})})}; invoke(t104614, NM(2), SITE(69104), t104615, uint32_t(1)); }); });
} }
(void)({ const Value t104616 = P14_50150; ({ const Value t104617[] = {l_50155, ({ const Value t104618 = K_50147; ({ const Value t104619[] = {({ const Value t104620 = K_50147; ({ const Value t104621[] = {get(get(K_50147, NM(171), SITE(69105)), NM(78), SITE(69106)), G.BLACK2_395, Value(0.4)}; invoke(t104620, NM(234), SITE(69107), t104621, uint32_t(3)); }); }), Value(0.32)}; invoke(t104618, NM(233), SITE(69108), t104619, uint32_t(2)); }); }), Value(0.7)}; invoke(t104616, NM(246), SITE(69109), t104617, uint32_t(3)); }); });
(void)({ const Value t104622 = P14_50150; ({ const Value t104623[] = {Value(((w_50152 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_396}; invoke(t104622, NM(82), SITE(69110), t104623, uint32_t(5)); }); });
(void)({ const Value t104624 = P14_50150; ({ const Value t104625[] = {Value(((w_50152 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_50148, NM(106), SITE(69111))}; invoke(t104624, NM(254), SITE(69112), t104625, uint32_t(9)); }); });
{ double e_50159 = 0.0;
for (; (e_50159 < 9.0); (e_50159 = (e_50159 + 1.0))) {
(void)({ const Value t104627 = P14_50150; ({ const Value t104628[] = {Value((((e_50159 - 4.0) * w_50152) / 9.0)), Value((h4_50153 + (w_50152 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_50159 * 0.02)))}; invoke(t104627, NM(257), SITE(69113), t104628, uint32_t(6)); }); });
} }
(void)({ const Value t104629 = P14_50150; ({ const Value t104630[] = {Value(0.0), Value((h4_50153 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t104629, NM(257), SITE(69114), t104630, uint32_t(5)); }); });
return undefined;
}
// W8 16673
double f7510(double b_51006, double w_50993) { 
return (w_50993 * (1.12 - (0.1 * b_51006)));
}
// terrace 16701
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51015 = c[0]; Value r_51016 = c[1]; Value s2_51017 = c[2]; 
double n3_51018 = (5.0 + double(i32((num(({ const Value t107203[] = {Value(2.0)}; call(r_51016, undefined, t107203, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_51019 = double(i32((num(({ const Value t107204[] = {Value(3.0)}; call(r_51016, undefined, t107204, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_51020 = 0.0;
for (; (e_51020 < n3_51018); (e_51020 = (e_51020 + 1.0))) {
{
double a2_51021 = ((e_51020 - (n3_51018 / 2.0)) * 8.4); double h4_51022 = (6.0 + (less(({ const Value t107206[] = {Value(4.0)}; call(r_51016, undefined, t107206, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t107207 = P14_51015; ({ const Value t107208[] = {Value(a2_51021), Value((-1.0)), Value(8.0), Value((h4_51022 + 1.0)), Value(3.6), ({ Value t107210 = G.BRICKS_596; element(t107210, Jmod((q2_51019 + (less(({ const Value t107209[] = {s2_51017, Value(e_51020)}; call(G.hash_226, undefined, t107209, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_398, Value(0.3), Value(0.2)}; invoke(t107207, NM(151), SITE(70649), t107208, uint32_t(9)); }); });
(void)({ const Value t107211 = P14_51015; ({ const Value t107212[] = {Value((a2_51021 + 1.0)), Value(1.4), Value(2.0), Value(((h4_51022 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_51017, Value(e_51020))}; invoke(t107211, NM(254), SITE(70650), t107212, uint32_t(9)); }); });
if (truthy(double(i32(e_51020) & i32(1.0)))) {
(void)({ const Value t107213 = P14_51015; ({ const Value t107214[] = {Value((a2_51021 + 5.6)), Value((h4_51022 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t107213, NM(82), SITE(70651), t107214, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// cafe 18263
Value w7638(const Call& c) { Globals& G = *now_; (void)c;     Value K_51606 = c[0]; Value q2_51607 = c[1]; Value T4_51608 = c[2]; 
Value P14_51609 = f126(K_51606, T4_51608, undefined);
if ((!truthy(({ const Value t108484[] = {K_51606}; call(G.warm3_643, undefined, t108484, uint32_t(1)); })) || less(get(get(K_51606, NM(120), SITE(71457)), NM(103), SITE(71458)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_51606, NM(171), SITE(71459)), NM(352), SITE(71460)), Value((-11.0)), 1)) {
{
Value g_51610 = ({ const Value t108485[] = {K_51606, Value(4.0), Value(0.8), ({ const Value t108486 = T4_51608; ({ const Value t108487[] = {Value(9.0)}; invoke(t108486, NM(126), SITE(71461), t108487, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t108485, uint32_t(4)); });
(void)({ const Value t108488 = K_51606; ({ const Value t108489[] = {({ Value t108490 = get(q2_51607, NM(77), SITE(71462)); add(t108490, get(g_51610, NM(7), SITE(71463))); }), add(get(q2_51607, NM(108), SITE(71464)), Value(0.6)), made(SHAPE(1296), {TX(6617), TX(6618), TX(79), TX(623), Value((num(get(g_51610, NM(80), SITE(71465))) * 4.4)), get(g_51610, NM(114), SITE(71466))})}; invoke(t108488, NM(125), SITE(71467), t108489, uint32_t(3)); }); });
}
}
{ double e_51611 = 0.0;
for (; (e_51611 < 3.0); (e_51611 = (e_51611 + 1.0))) {
{
double a2_51612 = ((e_51611 - 1.0) * 3.6);
(void)({ const Value t108492[] = {P14_51609, Value(a2_51612), Value(2.5), Value(1.35), ({ Value t108494 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t108494, Jmod(double(i32(num(({ double t108493 = e_51611; add(Value(t108493), get(q2_51607, NM(110), SITE(71468))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_647, undefined, t108492, uint32_t(5)); });
(void)({ const Value t108495 = P14_51609; ({ const Value t108496[] = {Value(a2_51612), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108495, NM(248), SITE(71469), t108496, uint32_t(5)); }); });
(void)({ const Value t108497 = P14_51609; ({ const Value t108498[] = {listed({listed({listed({Value(a2_51612), Value(0.0)}), listed({Value(a2_51612), Value(0.74)})})}), get(P14_51609, NM(239), SITE(71470)), Value(1.0)}; invoke(t108497, NM(246), SITE(71471), t108498, uint32_t(3)); }); });
if (less(get(get(K_51606, NM(171), SITE(71472)), NM(352), SITE(71473)), Value((-11.0)), 1)) {
{
(void)({ const Value t108499[] = {K_51606, q2_51607, Value((a2_51612 - 0.85)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), (truthy(double(i32(e_51611) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_51611 * 2.0))}; call(G.one2_644, undefined, t108499, uint32_t(5)); });
if (less(({ const Value t108500 = T4_51608; ({ const Value t108501[] = {Value(e_51611)}; invoke(t108500, NM(126), SITE(71474), t108501, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t108502[] = {K_51606, q2_51607, Value((a2_51612 + 0.85)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(((e_51611 * 2.0) + 1.0))}; call(G.one2_644, undefined, t108502, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// busker 18282
Value w7639(const Call& c) { Globals& G = *now_; (void)c;     Value K_51613 = c[0]; Value q2_51614 = c[1]; Value T4_51615 = c[2]; 
if (!truthy(({ const Value t108503[] = {K_51613}; call(G.out_642, undefined, t108503, uint32_t(1)); }))) {
return undefined;
}
Value P14_51616 = f126(K_51613, T4_51615, undefined); double t_51617 = (num(get(K_51613, NM(123), SITE(71475))) * 5.0);
(void)({ const Value t108504[] = {K_51613, q2_51614, Value(0.0), made(SHAPE(1291), {TX(657), Value(1.0), Value(2.0), TX(6619)})}; call(G.one2_644, undefined, t108504, uint32_t(4)); });
(void)({ const Value t108505 = P14_51616; ({ const Value t108506[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t108505, NM(248), SITE(71476), t108506, uint32_t(5)); }); });
(void)({ const Value t108507 = P14_51616; ({ const Value t108508[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_51617))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t108507, NM(246), SITE(71477), t108508, uint32_t(3)); }); });
(void)({ const Value t108509 = P14_51616; ({ const Value t108510[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t108509, NM(248), SITE(71478), t108510, uint32_t(5)); }); });
{ double e_51618 = 0.0;
for (; (e_51618 < 5.0); (e_51618 = (e_51618 + 1.0))) {
(void)({ const Value t108512[] = {K_51613, q2_51614, Value((2.6 + (e_51618 * 0.85))), made(SHAPE(1288), {Value((-1.0)), ((e_51618 == 2.0) ? TX(959) : TX(61))}), Value((e_51618 + 1.0))}; call(G.one2_644, undefined, t108512, uint32_t(5)); });
} }
(void)({ const Value t108513 = K_51613; ({ const Value t108514[] = {add(get(q2_51614, NM(77), SITE(71479)), Value(2.0)), get(q2_51614, NM(108), SITE(71480)), ({ const Value t108515[] = {K_51613, add(get(q2_51614, NM(110), SITE(71481)), Value(9.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t108515, uint32_t(3)); })}; invoke(t108513, NM(125), SITE(71482), t108514, uint32_t(3)); }); });
return undefined;
}
// borderstone 18560
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value K_51776 = c[0]; Value q2_51777 = c[1]; Value T4_51778 = c[2]; 
Value P14_51779 = f126(K_51776, T4_51778, undefined);
(void)({ const Value t109045 = T4_51778; ({ const Value t109046[] = {get(T4_51778, NM(7), SITE(71835)), get(T4_51778, NM(8), SITE(71836)), Value(0.8)}; invoke(t109045, NM(315), SITE(71837), t109046, uint32_t(3)); }); });
(void)({ const Value t109047 = P14_51779; ({ const Value t109048[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t109047, NM(82), SITE(71838), t109048, uint32_t(5)); }); });
(void)({ const Value t109049 = P14_51779; ({ const Value t109050[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t109049, NM(245), SITE(71839), t109050, uint32_t(2)); }); });
(void)({ const Value t109051 = P14_51779; ({ const Value t109052[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1278), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t109051, NM(254), SITE(71840), t109052, uint32_t(10)); }); });
if (truthy(({ const bool t109056 = less(({ const Value t109053 = T4_51778; ({ const Value t109054[] = {Value(1.0)}; invoke(t109053, NM(126), SITE(71841), t109054, uint32_t(1)); }); }), Value(0.5), 0); !t109056 ? Value(t109056) : ({ const Value t109055[] = {K_51776}; call(G.out_642, undefined, t109055, uint32_t(1)); }); }))) {
(void)({ const Value t109057[] = {K_51776, q2_51777, Value(1.8), made(SHAPE(1304), {Value((-1.0)), TX(934), Value(2.0), TX(6642)})}; call(G.one2_644, undefined, t109057, uint32_t(4)); });
}
return undefined;
}
// put6 21423
Value f7791(Value k_52214, Value x_52215, Value prep_52216, Value T4_52190, double dir_52202, Value moto2_52198, Value st4_52189, Value L3_52207, Value V3_52201) { 
Value o_52217 = ({ const Value t110059 = T4_52190; ({ const Value t110060[] = {x_52215, Value(dir_52202), ({ const Value t110061 = get(T4_52190, NM(4), SITE(72692)); ({ const Value t110062[] = {x_52215, Value(0.0)}; invoke(t110061, NM(53), SITE(72693), t110062, uint32_t(2)); }); }), Value((truthy(moto2_52198) ? 1.0 : 0.0)), get(st4_52189, NM(1393), SITE(72694)), listed({k_52214, Value(1.0), Value(1.0)}), Value(function(w7792, "", 1, {prep_52216, L3_52207, V3_52201, moto2_52198}, 2))}; invoke(t110059, NM(232), SITE(72695), t110060, uint32_t(7)); }); });
if (truthy(o_52217)) {
(void)({ const Value t110063 = L3_52207; ({ const Value t110064[] = {o_52217}; invoke(t110063, NM(2), SITE(72696), t110064, uint32_t(1)); }); });
}
return o_52217;
}
// function 21552
Value w7807(const Call& c) { (void)c;   const Value q2_52270 = c.fn->held_()[0]; Box* x_52274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_52273 = num(c.fn->held_()[2]); const Value T4_52269 = c.fn->held_()[3];  Value o_52275 = c[0]; Value i_52276 = c[1]; 
if (truthy(i_52276)) {
(void)(x_52274->v = Value(({ Value t110227 = x_52274->v; (num(t110227) - ({ double t110226 = (num(({ Value t110225 = get(o_52275, NM(58), SITE(72876)); add(t110225, get(({ Value t110224 = get(q2_52270, NM(1391), SITE(72877)); element(t110224, (num(i_52276) - 1.0)); }), NM(58), SITE(72878))); })) / 2.0); (t110226 + (equal(i_52276, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t110228 = global(NM(50), SITE(72879)); ({ const Value t110229[] = {o_52275, made(SHAPE(1322), {x_52274->v, Value(at14_52273), Value(at14_52273), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_52275, NM(578), SITE(72880)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_52276, Value(0.0)) && less(lengthOf(get(q2_52270, NM(1391), SITE(72884)), SITE(72885)), Value(1.0), 1)) ? get(get(get(T4_52269, NM(830), SITE(72881)), NM(2703), SITE(72882)), NM(91), SITE(72883)) : null), Value(equal(i_52276, Value(0.0)))})}; invoke(t110228, NM(427), SITE(72886), t110229, uint32_t(2)); }); });
if (!truthy(({ const Value t110230 = get(T4_52269, NM(183), SITE(72887)); ({ const Value t110231[] = {o_52275}; invoke(t110230, NM(277), SITE(72888), t110231, uint32_t(1)); }); }))) {
(void)({ const Value t110232 = get(T4_52269, NM(183), SITE(72889)); ({ const Value t110233[] = {o_52275}; invoke(t110232, NM(2), SITE(72890), t110233, uint32_t(1)); }); });
}
(void)({ const Value t110234 = get(q2_52270, NM(183), SITE(72891)); ({ const Value t110235[] = {o_52275}; invoke(t110234, NM(2), SITE(72892), t110235, uint32_t(1)); }); });
return undefined;
}
// function 22055
Value w7862(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_52535 = c.fn->held_()[0]; Box* far7_52536 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52537 = c[0]; Value i_52538 = c[1]; 
if (({ double t110922 = std::fabs((num(get(q2_52537, NM(77), SITE(73642))) - num(s2_52535))); (t110922 > std::fabs((num(get(({ Value t110921 = get(self, NM(183), SITE(73643)); element(t110921, far7_52536->v); }), NM(77), SITE(73644))) - num(s2_52535)))); })) {
(void)(far7_52536->v = i_52538);
}
return undefined;
}
// rate 22354
Value w7885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52661 = c[0]; 
return Value(({ double t111229 = ({ double t111227 = (1.25 * num(get(self, NM(642), SITE(73963)))); (t111227 * (truthy(get(o_52661, NM(593), SITE(73964))) ? 0.78 : 1.0)); }); Jmin(t111229, num(({ const Value t111228[] = {o_52661}; call(G.slide_806, undefined, t111228, uint32_t(1)); }))); }));
}
// soft 22885
Value w7942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52995 = c[0]; Value t111943 = c[1]; if (t111943.undef()) t111943 = Value(1.0); Value dir_52996 = t111943; Value t111944 = c[2]; if (t111944.undef()) t111944 = Value(0.0); Value v_52997 = t111944; 
return Value((!truthy(get(({ const Value t111945 = get(get(self, NM(830), SITE(74635)), NM(80), SITE(74636)); ({ const Value t111946[] = {s2_52995}; invoke(t111945, NM(53), SITE(74637), t111946, uint32_t(1)); }); }), NM(453), SITE(74638))) && less(({ const Value t111947 = get(self, NM(830), SITE(74639)); ({ const Value t111948[] = {made(SHAPE(1346), {s2_52995, dir_52996, v_52997})}; invoke(t111947, NM(419), SITE(74640), t111948, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// photo 24997
Value w8121(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// hx2 29563
Value w8305(const Call& c) { (void)c;     Value v_54465 = c[0]; 
return (equal(Value(kindOf(v_54465)), TX(100)) ? ({ const Value t115871 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115872[] = {Value(function(w8306, "", 1, {v_54465}, 2))}; invoke(t115871, NM(16), SITE(78364), t115872, uint32_t(1)); }); }) : v_54465);
}
// hash2 29575
Value w8311(const Call& c) { (void)c;     Value l_54477 = restArgs(c, 0); 
double h4_54478 = 2166136261.0;
for (Walk t115900(l_54477); t115900.next();) { Value v_54479 = t115900.now();
{
(void)(h4_54478 = ({ double t115901 = h4_54478; double(i32(t115901) ^ i32((double(i32((num(v_54479) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_54478 = Jimul(({ double t115902 = h4_54478; double(i32(t115902) ^ i32(double(u32(h4_54478) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_54478 = ({ double t115903 = h4_54478; double(i32(t115903) ^ i32(double(u32(h4_54478) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_54478) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 30805
Value w8404(const Call& c) { (void)c;   const Value b_54826 = c.fn->held_()[0];  Value t_54827 = c[0]; 
return Value(f755(b_54826, get(t_54827, NM(82), SITE(79668)), Value(0.05), Value(0.05)));
}
// roofBird 31270
Value w8431(const Call& c) { (void)c;     Value kind3_54914 = c[0]; Value t117545 = c[1]; if (t117545.undef()) t117545 = Value(object()); Value o_54915 = t117545; 
return Value(function(w8432, "", 1, {kind3_54914, o_54915}, 0));
}
// group3 34579
Value w8477(const Call& c) { (void)c;     Value S37_55031 = c[0]; Value who4_55032 = c[1]; Value n3_55033 = c[2]; Value t118119 = c[3]; if (t118119.undef()) t118119 = TX(12); Value from3_55034 = t118119; Value t118120 = c[4]; if (t118120.undef()) t118120 = Value(1.0); Value gap3_55035 = t118120; 
return ({ const Value t118121 = global(NM(154), SITE(80293)); ({ const Value t118122[] = {made(SHAPE(11), {n3_55033}), Value(function(w8478, "", 2, {S37_55031, who4_55032, from3_55034, gap3_55035}, 2))}; invoke(t118121, NM(100), SITE(80294), t118122, uint32_t(2)); }); });
}
// function 38015
Value w8727(const Call& c) { (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_55820 = c.fn->held_()[1];  const Value t121795 = listOf(c[0]); Value z2_55849 = element(t121795, 0.0); 
return Value((({ double t121796 = (num(z2_55849) - num(z0_55818->v)); (t121796 * (num(z2_55849) - num(z1_55820))); }) < 0.0));
}
// guitarcase 38325
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_56172 = c[0]; Value a2_56173 = c[1]; Value x_56174 = c[2]; Value y_56175 = c[3]; Value m3_56176 = c[4]; Value t_56177 = c[5]; Value line8_56178 = c[6]; 
Value P14_56179 = ({ const Value t122244[] = {K_56172, a2_56173, x_56174, y_56175, m3_56176, line8_56178}; call(G.pen2_1186, undefined, t122244, uint32_t(6)); });
(void)({ const Value t122245 = P14_56179; ({ const Value t122246[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t122247[] = {TX(75)}; call(t_56177, undefined, t122247, uint32_t(1)); })}; invoke(t122245, NM(278), SITE(83476), t122246, uint32_t(2)); }); });
if (truthy(get(a2_56173, NM(2832), SITE(83477)))) {
{ double i_56180 = 0.0;
for (; ({ double t122250 = i_56180; less(Value(t122250), ({ const Value t122249[] = {Value(5.0), get(a2_56173, NM(2832), SITE(83478))}; call(G.min8_1162, undefined, t122249, uint32_t(2)); }), 0); }); (i_56180 = (i_56180 + 1.0))) {
(void)({ const Value t122251 = P14_56179; ({ const Value t122252[] = {Value(((-0.3) + (i_56180 * 0.14))), Value(0.13), Value(0.025), ({ const Value t122253[] = {TX(319)}; call(t_56177, undefined, t122253, uint32_t(1)); }), Value(false)}; invoke(t122251, NM(231), SITE(83479), t122252, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 39781
Value w8864(const Call& c) { (void)c;     Value a2_56653 = c[0]; Value q2_56654 = c[1]; 
return add(a2_56653, element(q2_56654, 1.0));
}
// function 39899
Value w8873(const Call& c) { (void)c;     Value q2_56735 = c[0]; 
return get(q2_56735, NM(108), SITE(84500));
}
// t 44806
Value f9014(Value v_57246) { 
return ({ const Value t124638 = ({ const Value t124636 = v_57246; ({ const Value t124637[] = {Value(function(w9015, "", 1, {}, 2))}; invoke(t124636, NM(16), SITE(85075), t124637, uint32_t(1)); }); }); invoke(t124638, NM(17), SITE(85076), nullptr, uint32_t(0)); });
}
Value w9014(const Call& c) { (void)c;  return Value(f9014(c[0])); }
// basket 46155
Value w9039(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1545;
}
// function 46535
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_57563 = c.fn->held_()[0]; const Value k0_57414 = c.fn->held_()[1];  Value v_57565 = c[0]; Value i_57566 = c[1]; 
return ({ const Value t125244[] = {Value(({ double t125247 = ({ double t125246 = (({ double t125245 = (num(v_57565) * 0.3); (t125245 + (num(element(own8_57563, i_57566)) * 0.7)); }) * 0.6); (t125246 + (num(element(get(k0_57414, NM(291), SITE(85368)), i_57566)) * 0.4)); }); (t125247 / num(element(get(k0_57414, NM(291), SITE(85369)), i_57566))); })), Value(0.7), Value(1.16)}; call(G.clamp4_222, undefined, t125244, uint32_t(3)); });
}
// add10 48662
Value f9306(Value k_58542, double w_58543, Value l_58538) { 
return ({ const Value t126937 = l_58538; ({ const Value t126938[] = {listed({k_58542, Value(w_58543)})}; invoke(t126937, NM(2), SITE(86192), t126938, uint32_t(1)); }); });
}
// seat 49324
Value w9359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58800 = c[0]; Value col_58801 = c[1]; Value y_58802 = c[2]; 
(void)({ const Value t127957 = col_58801; set(c2_58800, NM(158), t127957, SITE(87126)); t127957; });
Value w_58803 = get(c2_58800, NM(162), SITE(87127));
(void)({ const double t127958 = Jmax(0.07, (num(w_58803) * 1.3)); set(c2_58800, NM(162), Value(t127958), SITE(87128)); t127958; });
(void)({ const Value t127959 = c2_58800; invoke(t127959, NM(159), SITE(87129), nullptr, uint32_t(0)); });
(void)({ const Value t127960 = c2_58800; ({ const Value t127961[] = {Value((-0.22)), y_58802}; invoke(t127960, NM(166), SITE(87130), t127961, uint32_t(2)); }); });
(void)({ const Value t127962 = c2_58800; ({ const Value t127963[] = {Value((-0.18)), add(y_58802, Value(0.45))}; invoke(t127962, NM(165), SITE(87131), t127963, uint32_t(2)); }); });
(void)({ const Value t127964 = c2_58800; ({ const Value t127965[] = {Value((-0.3)), add(y_58802, Value(0.95))}; invoke(t127964, NM(165), SITE(87132), t127965, uint32_t(2)); }); });
(void)({ const Value t127966 = c2_58800; ({ const Value t127967[] = {Value(0.24), y_58802}; invoke(t127966, NM(166), SITE(87133), t127967, uint32_t(2)); }); });
(void)({ const Value t127968 = c2_58800; ({ const Value t127969[] = {Value(0.2), add(y_58802, Value(0.45))}; invoke(t127968, NM(165), SITE(87134), t127969, uint32_t(2)); }); });
(void)({ const Value t127970 = c2_58800; ({ const Value t127971[] = {Value((-0.18)), add(y_58802, Value(0.45))}; invoke(t127970, NM(165), SITE(87135), t127971, uint32_t(2)); }); });
(void)({ const Value t127972 = c2_58800; ({ const Value t127973[] = {Value(0.2), add(y_58802, Value(0.45))}; invoke(t127972, NM(166), SITE(87136), t127973, uint32_t(2)); }); });
(void)({ const Value t127974 = c2_58800; ({ const Value t127975[] = {Value(0.2), add(y_58802, Value(0.66))}; invoke(t127974, NM(165), SITE(87137), t127975, uint32_t(2)); }); });
(void)({ const Value t127976 = c2_58800; ({ const Value t127977[] = {Value((-0.23)), add(y_58802, Value(0.66))}; invoke(t127976, NM(165), SITE(87138), t127977, uint32_t(2)); }); });
(void)({ const Value t127978 = c2_58800; invoke(t127978, NM(163), SITE(87139), nullptr, uint32_t(0)); });
(void)({ const Value t127979 = w_58803; set(c2_58800, NM(162), t127979, SITE(87140)); t127979; });
return undefined;
}
// function 49750
Value w9389(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_58895 = c.fn->held_()[0]; const Value P14_58900 = c.fn->held_()[1]; const Value h4_58902 = c.fn->held_()[2];   
return ({ const Value t128586 = self; ({ const Value t128587[] = {c2_58895, P14_58900, ({ const Value t128588[] = {Value(7.0)}; call(h4_58902, undefined, t128588, uint32_t(1)); }), Value(0.0)}; invoke(t128586, NM(2205), SITE(87535), t128587, uint32_t(4)); }); });
}
// function 50095
Value w9421(const Call& c) { (void)c;   const Value c2_59080 = c.fn->held_()[0];  Value p_59152 = c[0]; Value i_59153 = c[1]; 
return ({ const Value t129205 = c2_59080; const Value t129206 = element(t129205, (truthy(i_59153) ? TX(102) : TX(103))); ({ const Value t129207[] = {element(p_59152, 0.0), element(p_59152, 1.0)}; call(t129206, t129205, t129207, uint32_t(2)); }); });
}
// road 50397
Value w9443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59328 = c[0]; Value R3_59329 = c[1]; 
const Value t129499 = K_59328; needObject(t129499); Value c2_59330 = get(t129499, NM(128), SITE(88353)); Value box10_59331 = get(t129499, NM(82), SITE(88354)); Value right_59332 = get(t129499, NM(300), SITE(88355)); Value css12_59333 = get(t129499, NM(233), SITE(88356)); Value mixc16_59334 = get(t129499, NM(234), SITE(88357)); Value L3_59335 = get(t129499, NM(171), SITE(88358)); Value here3_59336 = get(t129499, NM(120), SITE(88359)); Value PX_59337 = get(t129499, NM(296), SITE(88360)); Value PY_59338 = get(t129499, NM(297), SITE(88361)); Value world_59339 = get(t129499, NM(119), SITE(88362)); Value WHITE32_59340 = get(t129499, NM(1023), SITE(88363)); Value smear_59341 = get(t129499, NM(370), SITE(88364)); Value W8_59342 = get(self, NM(770), SITE(88365)); Value g_59343 = get(W8_59342, NM(364), SITE(88366));
if (truthy(get(here3_59336, NM(453), SITE(88367)))) {
return undefined;
}
Value wet7_59344 = get(here3_59336, NM(488), SITE(88368)); Value sky2_59345 = ({ const Value t129500[] = {get(L3_59335, NM(274), SITE(88369)), WHITE32_59340, Value((0.18 * num(get(L3_59335, NM(263), SITE(88370)))))}; call(mixc16_59334, undefined, t129500, uint32_t(3)); }); Value hh_59346 = ({ const Value t129501[] = {get(here3_59336, NM(40), SITE(88371)), get(R3_59329, NM(1473), SITE(88372))}; call(PY_59338, undefined, t129501, uint32_t(2)); }); Value hn_59347 = ({ const Value t129502[] = {get(here3_59336, NM(40), SITE(88373)), Value(28.1)}; call(PY_59338, undefined, t129502, uint32_t(2)); });
(void)({ const Value t129503 = TX(666); set(c2_59330, NM(157), t129503, SITE(88374)); t129503; });

if (less(wet7_59344, Value(0.05), 1)) {
{
Value d_59356 = ({ const Value t129504 = c2_59330; ({ const Value t129505[] = {Value(0.0), Value((num(hh_59346) - 3.0)), Value(0.0), add(hn_59347, Value(3.0))}; invoke(t129504, NM(265), SITE(88375), t129505, uint32_t(4)); }); });
double mud_59357 = (1.0 - ({ double t129508 = (0.85 * num(({ const Value t129506 = get(R3_59329, NM(59), SITE(88376)); ({ const Value t129507[] = {Value(function(w9448, "", 2, {}, 2)), Value(0.0)}; invoke(t129506, NM(498), SITE(88377), t129507, uint32_t(2)); }); }))); (t129508 / num(lengthOf(get(R3_59329, NM(59), SITE(88378)), SITE(88379)))); }));
(void)({ const Value t129509 = d_59356; ({ const Value t129510[] = {Value(0.0), ({ const Value t129511[] = {sky2_59345, Value(((0.34 * num(wet7_59344)) * mud_59357))}; call(css12_59333, undefined, t129511, uint32_t(2)); })}; invoke(t129509, NM(43), SITE(88380), t129510, uint32_t(2)); }); });
(void)({ const Value t129512 = d_59356; ({ const Value t129513[] = {Value(1.0), ({ const Value t129514[] = {({ const Value t129515[] = {get(L3_59335, NM(13), SITE(88381)), get(L3_59335, NM(78), SITE(88382)), Value(0.5)}; call(mixc16_59334, undefined, t129515, uint32_t(3)); }), Value(((0.34 * num(wet7_59344)) * mud_59357))}; call(css12_59333, undefined, t129514, uint32_t(2)); })}; invoke(t129512, NM(43), SITE(88383), t129513, uint32_t(2)); }); });
(void)({ Value t129516 = get(R3_59329, NM(1385), SITE(88384)); f9447(t129516, get(R3_59329, NM(1386), SITE(88385)), c2_59330, R3_59329); });
(void)({ const Value t129517 = d_59356; set(c2_59330, NM(25), t129517, SITE(88386)); t129517; });
(void)({ const Value t129518 = c2_59330; invoke(t129518, NM(161), SITE(88387), nullptr, uint32_t(0)); });
double line8_59358 = ((less(get(here3_59336, NM(103), SITE(88390)), Value(0.04), 0) && less(get(here3_59336, NM(2907), SITE(88391)), Value(0.1), 0)) ? ({ Value t129521 = ({ const Value t129519[] = {Value((0.24 - num(get(g_59343, NM(509), SITE(88388))))), Value(0.0), Value(0.2)}; call(G.ease_225, undefined, t129519, uint32_t(3)); }); (num(t129521) * num(({ const Value t129520[] = {get(g_59343, NM(509), SITE(88389)), Value(0.002), Value(0.05)}; call(G.ease_225, undefined, t129520, uint32_t(3)); }))); }) : 0.0);
if (((line8_59358 > 0.03) && less(smear_59341, Value(9.0), 0))) {
{
(void)({ const Value t129524 = ({ const Value t129522[] = {({ const Value t129523[] = {get(R3_59329, NM(1305), SITE(88392)), WHITE32_59340, Value(0.08)}; call(mixc16_59334, undefined, t129523, uint32_t(3)); }), Value((0.7 * line8_59358))}; call(css12_59333, undefined, t129522, uint32_t(2)); }); set(c2_59330, NM(25), t129524, SITE(88393)); t129524; });
for (Walk t129525(({ const Value t129526 = R3_59329; invoke(t129526, NM(1495), SITE(88394), nullptr, uint32_t(0)); })); t129525.next();) { Value z_59361 = t129525.now();
{
(void)f9444(z_59361, 0.3, c2_59330, R3_59329);
(void)({ const Value t129527 = c2_59330; invoke(t129527, NM(161), SITE(88395), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_59343, NM(2883), SITE(88396)), Value(0.05), 1) || less(get(here3_59336, NM(2880), SITE(88397)), Value(0.03), 1))) {
{
(void)({ Value t129528 = get(R3_59329, NM(1385), SITE(88398)); f9447(t129528, get(R3_59329, NM(1386), SITE(88399)), c2_59330, R3_59329); });
(void)({ const Value t129532 = ({ const Value t129529[] = {({ const Value t129530[] = {get(L3_59335, NM(274), SITE(88400)), WHITE32_59340, Value(0.5)}; call(mixc16_59334, undefined, t129530, uint32_t(3)); }), Value(({ double t129531 = (0.16 * num(get(g_59343, NM(2883), SITE(88401)))); (t129531 + (0.22 * num(get(here3_59336, NM(2880), SITE(88402))))); }))}; call(css12_59333, undefined, t129529, uint32_t(2)); }); set(c2_59330, NM(25), t129532, SITE(88403)); t129532; });
(void)({ const Value t129533 = c2_59330; invoke(t129533, NM(161), SITE(88404), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59336, NM(2907), SITE(88405)), Value(0.02), 1)) {
{
Value q2_59362 = ({ const Value t129534[] = {get(here3_59336, NM(2907), SITE(88406)), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t129534, uint32_t(3)); }); Value snow2_59363 = ({ const Value t129535[] = {get(L3_59335, NM(78), SITE(88407)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t129536 = (0.22 + (0.16 * num(get(L3_59335, NM(325), SITE(88408))))); (t129536 + (0.62 * num(get(L3_59335, NM(263), SITE(88409))))); }))}; call(mixc16_59334, undefined, t129535, uint32_t(3)); });
(void)({ Value t129537 = get(R3_59329, NM(1385), SITE(88410)); f9447(t129537, get(R3_59329, NM(1386), SITE(88411)), c2_59330, R3_59329); });
(void)({ const Value t129539 = ({ const Value t129538[] = {snow2_59363, Value((0.9 * num(q2_59362)))}; call(css12_59333, undefined, t129538, uint32_t(2)); }); set(c2_59330, NM(25), t129539, SITE(88412)); t129539; });
(void)({ const Value t129540 = c2_59330; invoke(t129540, NM(161), SITE(88413), nullptr, uint32_t(0)); });
Value slush_59364 = ({ const Value t129541[] = {snow2_59363, get(R3_59329, NM(1305), SITE(88414)), Value((0.95 - (0.25 * num(({ const Value t129542[] = {get(here3_59336, NM(2907), SITE(88415)), Value(0.6), Value(1.0)}; call(G.ease_225, undefined, t129542, uint32_t(3)); })))))}; call(mixc16_59334, undefined, t129541, uint32_t(3)); });
(void)({ const Value t129545 = ({ const Value t129543[] = {slush_59364, Value((0.9 * (1.0 - (0.35 * num(({ const Value t129544[] = {get(here3_59336, NM(2907), SITE(88416)), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t129544, uint32_t(3)); }))))))}; call(css12_59333, undefined, t129543, uint32_t(2)); }); set(c2_59330, NM(25), t129545, SITE(88417)); t129545; });
for (Walk t129546(({ const Value t129547 = R3_59329; invoke(t129547, NM(1495), SITE(88418), nullptr, uint32_t(0)); })); t129546.next();) { Value z_59365 = t129546.now();
{
(void)f9444(z_59365, 0.24, c2_59330, R3_59329);
(void)({ const Value t129548 = c2_59330; invoke(t129548, NM(161), SITE(88419), nullptr, uint32_t(0)); });
}
}
{
Value grit_59366 = ({ const Value t129549[] = {snow2_59363, ({ const Value t129550 = L3_59335; ({ const Value t129551[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t129550, NM(267), SITE(88420), t129551, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_59334, undefined, t129549, uint32_t(3)); }); Value n3_59367 = get(R3_59329, NM(1302), SITE(88421)); Value dX_59368 = get(R3_59329, NM(1299), SITE(88422));
(void)({ const Value t129553 = ({ const Value t129552[] = {grit_59366, Value((0.34 * num(q2_59362)))}; call(css12_59333, undefined, t129552, uint32_t(2)); }); set(c2_59330, NM(25), t129553, SITE(88423)); t129553; });
(void)({ Value t129554 = Value(function(w9450, "", 1, {R3_59329}, 2)); Value t129555 = Value(function(w9451, "", 1, {R3_59329}, 2)); f9449(t129554, t129555, G.sanded_1362, c2_59330, K_59328, dX_59368, n3_59367, PX_59337, PY_59338, world_59339); });
(void)({ const Value t129557 = ({ const Value t129556[] = {grit_59366, Value((0.42 * num(q2_59362)))}; call(css12_59333, undefined, t129556, uint32_t(2)); }); set(c2_59330, NM(25), t129557, SITE(88424)); t129557; });
Value some2_59370 = Value(function(w9452, "some2", 1, {world_59339}, 2));
(void)({ Value t129558 = Value(function(w9453, "", 1, {R3_59329}, 2)); f9449(t129558, Value(function(w9454, "", 1, {R3_59329}, 2)), some2_59370, c2_59330, K_59328, dX_59368, n3_59367, PX_59337, PY_59338, world_59339); });
(void)({ Value t129559 = Value(function(w9455, "", 1, {R3_59329}, 2)); f9449(t129559, Value(function(w9456, "", 1, {R3_59329}, 2)), some2_59370, c2_59330, K_59328, dX_59368, n3_59367, PX_59337, PY_59338, world_59339); });
}
(void)({ const Value t129562 = ({ const Value t129560[] = {({ const Value t129561[] = {snow2_59363, get(L3_59335, NM(13), SITE(88425)), Value(0.25)}; call(mixc16_59334, undefined, t129561, uint32_t(3)); }), Value((0.5 * num(q2_59362)))}; call(css12_59333, undefined, t129560, uint32_t(2)); }); set(c2_59330, NM(25), t129562, SITE(88426)); t129562; });
(void)({ const Value t129563 = c2_59330; invoke(t129563, NM(159), SITE(88427), nullptr, uint32_t(0)); });
for (Walk t129564(({ Arr* t129566 = array(2); spread(t129566, (truthy(get(K_59328, NM(414), SITE(88428))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t129566->push(listed({Value(28.4), Value(0.16)})); Value{t129566}; })); t129564.next();) { const Value t129565 = listOf(t129564.now()); Value z_59388 = element(t129565, 0.0); Value up6_59389 = element(t129565, 1.0);
{
double m3_59390 = ({ Value t129567 = get(K_59328, NM(181), SITE(88429)); (num(t129567) / num(add(z_59388, get(K_59328, NM(285), SITE(88430))))); });
{ double X_59391 = (std::floor((num(get(K_59328, NM(117), SITE(88431))) / 2.6)) * 2.6);
for (; ({ double t129569 = X_59391; less(Value(t129569), get(K_59328, NM(118), SITE(88432)), 0); }); (void)(X_59391 = (X_59391 + 2.6))) {
{
Value h4_59392 = ({ const Value t129570[] = {get(world_59339, NM(106), SITE(88433)), Value((2110.0 + double(i32(num(z_59388)) | i32(0.0)))), Value(Jround((X_59391 / 2.6)))}; call(G.hash_226, undefined, t129570, uint32_t(3)); });
(void)({ const Value t129571 = c2_59330; ({ const Value t129572[] = {({ const Value t129573[] = {Value(({ double t129575 = X_59391; (t129575 + (2.6 * num(({ const Value t129574[] = {get(world_59339, NM(106), SITE(88434)), Value((2112.0 + double(i32(num(z_59388)) | i32(0.0)))), Value(Jround((X_59391 / 2.6)))}; call(G.hash_226, undefined, t129574, uint32_t(3)); })))); })), z_59388}; call(PX_59337, undefined, t129573, uint32_t(2)); }), ({ const Value t129576[] = {({ Value t129579 = ({ const Value t129577 = world_59339; ({ const Value t129578[] = {Value(X_59391)}; invoke(t129577, NM(40), SITE(88435), t129578, uint32_t(1)); }); }); add(t129579, Value((num(up6_59389) * num(h4_59392)))); }), z_59388}; call(PY_59338, undefined, t129576, uint32_t(2)); }), Value(({ double t129580 = ((0.7 + (1.6 * num(h4_59392))) * m3_59390); (t129580 + ((num(smear_59341) * m3_59390) * 0.3)); })), Value(Jmax(0.8, ((num(up6_59389) * num(h4_59392)) * m3_59390)))}; invoke(t129571, NM(214), SITE(88436), t129572, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t129581 = c2_59330; invoke(t129581, NM(161), SITE(88437), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59336, NM(665), SITE(88438)), Value(0.03), 1)) {
{
Value sand3_59393 = ({ const Value t129582 = L3_59335; ({ const Value t129583[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t129582, NM(267), SITE(88439), t129583, uint32_t(1)); }); }); Value z0_59394 = element(get(R3_59329, NM(1386), SITE(88440)), 0.0); double dz__59395 = (num(get(R3_59329, NM(1473), SITE(88441))) - 28.0); double cell3_59396 = 9.0;
(void)({ const Value t129584 = c2_59330; invoke(t129584, NM(159), SITE(88442), nullptr, uint32_t(0)); });
{ double e_59397 = 0.0;
for (; (e_59397 < 7.0); (e_59397 = (e_59397 + 1.0))) {
{
Value z_59398 = add(z0_59394, Value(((dz__59395 * (e_59397 + 0.5)) / 7.0))); double m3_59399 = ({ Value t129586 = get(K_59328, NM(181), SITE(88443)); (num(t129586) / num(add(z_59398, get(K_59328, NM(285), SITE(88444))))); }); double run9_59400 = ({ double t129588 = (num(get(self, NM(1192), SITE(88445))) * 0.22); (t129588 * (0.8 + (0.4 * num(({ const Value t129587[] = {Value(2.0), Value(e_59397)}; call(G.hash_226, undefined, t129587, uint32_t(2)); }))))); });
{ double i_59401 = std::floor((num(add(get(K_59328, NM(117), SITE(88446)), Value(run9_59400))) / cell3_59396));
for (; ({ double t129590 = i_59401; (t129590 <= (num(add(get(K_59328, NM(118), SITE(88447)), Value(run9_59400))) / cell3_59396)); }); (i_59401 = (i_59401 + 1.0))) {
{
double q2_59402 = ({ double t129592 = (num(({ const Value t129591[] = {get(world_59339, NM(106), SITE(88448)), Value((2120.0 + e_59397)), Value(i_59401)}; call(G.hash_226, undefined, t129591, uint32_t(3)); })) - 1.0); (t129592 + (0.85 * num(get(here3_59336, NM(665), SITE(88449))))); });
if ((q2_59402 < 0.0)) {
continue;
}
double X_59403 = ({ double t129594 = ((i_59401 * cell3_59396) - run9_59400); (t129594 + (cell3_59396 * num(({ const Value t129593[] = {get(world_59339, NM(106), SITE(88450)), Value((2131.0 + (7.0 * e_59397))), Value(i_59401)}; call(G.hash_226, undefined, t129593, uint32_t(3)); })))); }); double l_59404 = ((2.0 + (9.0 * q2_59402)) * (1.0 + (num(smear_59341) * 0.3))); Value x_59405 = ({ const Value t129595[] = {Value(X_59403), z_59398}; call(PX_59337, undefined, t129595, uint32_t(2)); }); Value y_59406 = ({ const Value t129596[] = {({ const Value t129597 = world_59339; ({ const Value t129598[] = {Value(X_59403)}; invoke(t129597, NM(40), SITE(88451), t129598, uint32_t(1)); }); }), z_59398}; call(PY_59338, undefined, t129596, uint32_t(2)); }); double t_59407 = Jmax(0.7, (((0.1 + (0.22 * q2_59402)) * m3_59399) * 0.5));
(void)({ const Value t129599 = c2_59330; ({ const Value t129600[] = {Value((num(x_59405) - (l_59404 * m3_59399))), y_59406}; invoke(t129599, NM(166), SITE(88452), t129600, uint32_t(2)); }); });
(void)({ const Value t129601 = c2_59330; ({ const Value t129602[] = {x_59405, Value((num(y_59406) - t_59407)), add(x_59405, Value(((l_59404 * m3_59399) * 0.6))), y_59406}; invoke(t129601, NM(212), SITE(88453), t129602, uint32_t(4)); }); });
(void)({ const Value t129603 = c2_59330; ({ const Value t129604[] = {x_59405, add(y_59406, Value((t_59407 * 0.8))), Value((num(x_59405) - (l_59404 * m3_59399))), y_59406}; invoke(t129603, NM(212), SITE(88454), t129604, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129606 = ({ const Value t129605[] = {sand3_59393, Value((0.34 + (0.3 * num(get(here3_59336, NM(665), SITE(88455))))))}; call(css12_59333, undefined, t129605, uint32_t(2)); }); set(c2_59330, NM(25), t129606, SITE(88456)); t129606; });
(void)({ const Value t129607 = c2_59330; invoke(t129607, NM(161), SITE(88457), nullptr, uint32_t(0)); });
{ double i_59408 = 0.0;
for (; (i_59408 < 5.0); (i_59408 = (i_59408 + 1.0))) {
{
double G16_59409 = (50.0 + (35.0 * num(({ const Value t129609[] = {Value(43.0), Value(i_59408)}; call(G.hash_226, undefined, t129609, uint32_t(2)); })))); const Value t129613 = listOf(({ const Value t129610[] = {({ const Value t129611[] = {Value(42.0), Value(i_59408)}; call(G.hash_226, undefined, t129611, uint32_t(2)); }), Value(G16_59409), ({ Value t129612 = get(self, NM(77), SITE(88458)); add(t129612, get(self, NM(1192), SITE(88459))); })}; call(G.pass_1477, undefined, t129610, uint32_t(3)); })); Value d_59410 = element(t129613, 0.0); Value j_59411 = element(t129613, 1.0); double X_59412 = (num(d_59410) - (G16_59409 * 0.35)); Value z_59413 = add(z0_59394, Value((dz__59395 * num(({ const Value t129614[] = {Value(41.0), Value(i_59408), j_59411}; call(G.hash_226, undefined, t129614, uint32_t(3)); }))))); double m3_59414 = ({ Value t129615 = get(K_59328, NM(181), SITE(88460)); (num(t129615) / num(add(z_59413, get(K_59328, NM(285), SITE(88461))))); }); Value q2_59415 = ({ const Value t129616[] = {Value(44.0), Value(i_59408), j_59411}; call(G.hash_226, undefined, t129616, uint32_t(3)); });
(void)({ Value t129621 = ({ const Value t129617[] = {add(get(self, NM(77), SITE(88462)), Value(X_59412)), z_59413}; call(PX_59337, undefined, t129617, uint32_t(2)); }); Value t129622 = ({ const Value t129618[] = {({ Value t129619 = add(get(here3_59336, NM(40), SITE(88463)), Value(0.15)); add(t129619, Value((0.2 * num(q2_59415)))); }), z_59413}; call(PY_59338, undefined, t129618, uint32_t(2)); }); double t129623 = ((5.0 + (10.0 * num(q2_59415))) * m3_59414); double t129624 = ((0.3 + (0.4 * num(({ const Value t129620[] = {Value(45.0), Value(i_59408), j_59411}; call(G.hash_226, undefined, t129620, uint32_t(3)); })))) * m3_59414); f1760(c2_59330, t129621, t129622, Value(t129623), Value(t129624), sand3_59393, Value((0.42 * num(get(here3_59336, NM(665), SITE(88464)))))); });
}
} }
}
}
(void)({ const Value t129625 = self; ({ const Value t129626[] = {K_59328, R3_59329}; invoke(t129625, NM(2938), SITE(88465), t129626, uint32_t(2)); }); });
(void)({ const Value t129627 = self; ({ const Value t129628[] = {K_59328, R3_59329}; invoke(t129627, NM(252), SITE(88466), t129628, uint32_t(2)); }); });
return undefined;
}
// function 50467
Value w9456(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59387 = c[0]; 
return element(get(R3_59329, NM(1385), SITE(88499)), i_59387);
}
// grit 50975
Value w9484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59937 = c[0]; 
const Value t130553 = K_59937; needObject(t130553); Value c2_59938 = get(t130553, NM(128), SITE(89236)); Value box10_59939 = get(t130553, NM(82), SITE(89237)); Value css12_59940 = get(t130553, NM(233), SITE(89238)); Value mixc16_59941 = get(t130553, NM(234), SITE(89239)); Value L3_59942 = get(t130553, NM(171), SITE(89240)); Value here3_59943 = get(t130553, NM(120), SITE(89241)); Value f3_59944 = get(t130553, NM(181), SITE(89242)); Value dz_59945 = get(t130553, NM(285), SITE(89243)); Value WHITE32_59946 = get(t130553, NM(1023), SITE(89244)); Value PX_59947 = get(t130553, NM(296), SITE(89245)); Value PY_59948 = get(t130553, NM(297), SITE(89246)); Value world_59949 = get(t130553, NM(119), SITE(89247)); Value time_59950 = get(t130553, NM(123), SITE(89248)); Value a2_59951 = get(here3_59943, NM(189), SITE(89249)); Value own8_59952 = ({ const Value t130554 = self; ({ const Value t130555[] = {({ const Value t130556 = get(get(K_59937, NM(121), SITE(89250)), NM(167), SITE(89251)); truthy(t130556) ? t130556 : Value(0.0); })}; invoke(t130554, NM(1125), SITE(89252), t130555, uint32_t(1)); }); }); Value speed_59953 = add(own8_59952, get(here3_59943, NM(273), SITE(89253))); Value expo_59954 = ({ const Value t130557[] = {Value((1.05 * num(({ const Value t130558 = get(self, NM(958), SITE(89254)); truthy(t130558) ? t130558 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_222, undefined, t130557, uint32_t(3)); }); double G16_59955 = 9.0; double big3_59956 = ({ double t130560 = std::sqrt((({ Value t130559 = get(box10_59939, NM(4), SITE(89255)); (num(t130559) * num(get(box10_59939, NM(182), SITE(89256)))); }) / 100000.0)); (t130560 * num(get(self, NM(895), SITE(89257)))); }); Value light4_59957 = ({ const Value t130561[] = {({ const Value t130562 = L3_59942; ({ const Value t130563[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t130562, NM(267), SITE(89258), t130563, uint32_t(1)); }); }), WHITE32_59946, Value((0.3 * num(get(L3_59942, NM(263), SITE(89259)))))}; call(mixc16_59941, undefined, t130561, uint32_t(3)); }); Value deep4_59958 = ({ const Value t130564 = L3_59942; ({ const Value t130565[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t130564, NM(267), SITE(89260), t130565, uint32_t(1)); }); });
for (Walk t130566(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t130566.next();) { const Value t130567 = listOf(t130566.now()); Value e_59959 = element(t130567, 0.0); Value z_59960 = element(t130567, 1.0); Value n3_59961 = element(t130567, 2.0); Value w_59962 = element(t130567, 3.0); Value al_59963 = element(t130567, 4.0);
{
double m3_59964 = (num(f3_59944) / num(add(z_59960, dz_59945))); double W8_59965 = ((num(get(box10_59939, NM(4), SITE(89261))) / m3_59964) + G16_59955); double X02_59966 = (num(({ Value t130570 = get(K_59937, NM(77), SITE(89262)); add(t130570, Value((({ Value t130569 = get(box10_59939, NM(7), SITE(89263)); (num(t130569) - num(({ const Value t130568[] = {get(K_59937, NM(77), SITE(89264)), Value(1.0)}; call(PX_59947, undefined, t130568, uint32_t(2)); }))); }) / m3_59964))); })) - 3.0);
(void)({ const Value t130571 = c2_59938; invoke(t130571, NM(159), SITE(89265), nullptr, uint32_t(0)); });
{ double i_59967 = 0.0; double N8_59968 = Jround(((((num(n3_59961) * num(a2_59951)) * big3_59956) * W8_59965) / 40.0));
for (; (i_59967 < N8_59968); (i_59967 = (i_59967 + 1.0))) {
{
double k_59969 = (0.55 + (0.5 * num(({ const Value t130573[] = {Value(82.0), Value(i_59967), e_59959}; call(G.hash_226, undefined, t130573, uint32_t(3)); })))); const Value t130576 = listOf(({ const Value t130574[] = {({ const Value t130575[] = {Value(81.0), Value(i_59967), e_59959}; call(G.hash_226, undefined, t130575, uint32_t(3)); }), Value(W8_59965), Value(((num(get(self, NM(1192), SITE(89266))) * k_59969) + X02_59966))}; call(G.pass_1477, undefined, t130574, uint32_t(3)); })); Value d_59970 = element(t130576, 0.0); Value j_59971 = element(t130576, 1.0); Value X_59972 = add(Value(X02_59966), d_59970); double gust2_59973 = (0.5 + (0.5 * std::sin(({ double t130579 = ({ double t130578 = ({ double t130577 = (num(X_59972) * 0.21); (t130577 + (num(get(self, NM(1192), SITE(89267))) * 0.2)); }); (t130578 + (num(e_59959) * 2.0)); }); (t130579 + (std::sin((num(X_59972) * 0.07)) * 2.0)); }))));
if (less(({ const Value t130580[] = {Value(84.0), Value(i_59967), e_59959}; call(G.hash_226, undefined, t130580, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_59973))), 1)) {
continue;
}
double up6_59974 = ({ double t130583 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t130581[] = {Value(83.0), Value(i_59967), e_59959, j_59971}; call(G.hash_226, undefined, t130581, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_59973))); (t130583 + (0.05 * std::sin(({ double t130582 = (num(time_59950) * 9.0); (t130582 + i_59967); })))); }); Value x_59975 = ({ const Value t130584[] = {X_59972, z_59960}; call(PX_59947, undefined, t130584, uint32_t(2)); }); Value y_59976 = ({ const Value t130585[] = {add(({ const Value t130586 = world_59949; ({ const Value t130587[] = {X_59972}; invoke(t130586, NM(40), SITE(89268), t130587, uint32_t(1)); }); }), Value(up6_59974)), z_59960}; call(PY_59948, undefined, t130585, uint32_t(2)); });
(void)({ const Value t130588 = c2_59938; ({ const Value t130589[] = {x_59975, y_59976}; invoke(t130588, NM(166), SITE(89269), t130589, uint32_t(2)); }); });
(void)({ const Value t130590 = c2_59938; ({ const Value t130591[] = {add(x_59975, ({ const Value t130592[] = {Value(((num(add(own8_59952, Value((num(get(here3_59943, NM(273), SITE(89270))) * k_59969)))) * num(expo_59954)) * m3_59964)), Value((-34.0)), Value(34.0)}; call(G.clamp4_222, undefined, t130592, uint32_t(3)); })), Value((num(y_59976) - (0.02 * m3_59964)))}; invoke(t130590, NM(165), SITE(89271), t130591, uint32_t(2)); }); });
}
} }
(void)({ const Value t130595 = ({ const Value t130593[] = {(truthy(double(i32(num(e_59959)) & i32(1.0))) ? deep4_59958 : light4_59957), Value(({ double t130594 = (num(al_59963) * (0.4 + (0.6 * num(get(L3_59942, NM(263), SITE(89272)))))); (t130594 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_59953)) * num(expo_59954)) * m3_59964))), 0.5))); }))}; call(css12_59940, undefined, t130593, uint32_t(2)); }); set(c2_59938, NM(158), t130595, SITE(89273)); t130595; });
(void)({ const Value t130596 = w_59962; set(c2_59938, NM(162), t130596, SITE(89274)); t130596; });
(void)({ const Value t130597 = c2_59938; invoke(t130597, NM(163), SITE(89275), nullptr, uint32_t(0)); });
}
}
{ double i_59977 = 0.0;
for (; (i_59977 < 9.0); (i_59977 = (i_59977 + 1.0))) {
{
double W8_59978 = (75.0 + (45.0 * num(({ const Value t130599[] = {Value(84.0), Value(i_59977)}; call(G.hash_226, undefined, t130599, uint32_t(2)); })))); const Value t130605 = listOf(({ const Value t130600[] = {({ const Value t130601[] = {Value(86.0), Value(i_59977)}; call(G.hash_226, undefined, t130601, uint32_t(2)); }), Value(W8_59978), ({ Value t130604 = get(self, NM(77), SITE(89276)); add(t130604, Value(({ Value t130603 = get(self, NM(1192), SITE(89277)); (num(t130603) * (0.7 + (0.3 * num(({ const Value t130602[] = {Value(87.0), Value(i_59977)}; call(G.hash_226, undefined, t130602, uint32_t(2)); }))))); }))); })}; call(G.pass_1477, undefined, t130600, uint32_t(3)); })); Value d_59979 = element(t130605, 0.0); Value j_59980 = element(t130605, 1.0); double X_59981 = (num(d_59979) - (W8_59978 * 0.4)); double z_59982 = (16.0 + (34.0 * num(({ const Value t130606[] = {Value(85.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130606, uint32_t(3)); })))); double m3_59983 = (num(f3_59944) / num(add(Value(z_59982), dz_59945)));
(void)({ Value t130615 = ({ const Value t130607[] = {add(get(self, NM(77), SITE(89278)), Value(X_59981)), Value(z_59982)}; call(PX_59947, undefined, t130607, uint32_t(2)); }); Value t130616 = ({ const Value t130608[] = {({ Value t130612 = add(({ const Value t130609 = world_59949; ({ const Value t130610[] = {add(get(self, NM(77), SITE(89279)), Value(X_59981))}; invoke(t130609, NM(40), SITE(89280), t130610, uint32_t(1)); }); }), Value(0.35)); add(t130612, Value((0.5 * num(({ const Value t130611[] = {Value(88.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130611, uint32_t(3)); }))))); }), Value(z_59982)}; call(PY_59948, undefined, t130608, uint32_t(2)); }); double t130617 = ((5.0 + (12.0 * num(({ const Value t130613[] = {Value(89.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130613, uint32_t(3)); })))) * m3_59983); double t130618 = ((0.3 + (0.6 * num(({ const Value t130614[] = {Value(90.0), Value(i_59977), j_59980}; call(G.hash_226, undefined, t130614, uint32_t(3)); })))) * m3_59983); Value t130619 = (truthy(double(i32(i_59977) & i32(1.0))) ? light4_59957 : deep4_59958); f1760(c2_59938, t130615, t130616, Value(t130617), Value(t130618), t130619, Value((0.26 * num(a2_59951)))); });
}
} }
return undefined;
}
// field 51072
Value w9490(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 51652
Value w9553(const Call& c) { (void)c;   const Value s2_60277 = c.fn->held_()[0];  Value p2_60281 = c[0]; 
Value q2_60282 = ({ const Value t131337 = get(s2_60277, NM(2572), SITE(89712)); !t131337.none() ? t131337 : Value(0.7); }); Value u_60283 = get(s2_60277, NM(122), SITE(89713));
(void)({ const Value t131338 = p2_60281; ({ const Value t131339[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7050), Value(0.0)}; invoke(t131338, NM(126), SITE(89714), t131339, uint32_t(6)); }); });
(void)({ const Value t131340 = p2_60281; ({ const Value t131341[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7051), Value(0.0)}; invoke(t131340, NM(126), SITE(89715), t131341, uint32_t(6)); }); });
(void)({ const Value t131342 = p2_60281; ({ const Value t131343[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7052), Value(0.0)}; invoke(t131342, NM(126), SITE(89716), t131343, uint32_t(6)); }); });
{ double n3_60288 = 0.0;
for (; (n3_60288 < 9.0); (n3_60288 = (n3_60288 + 1.0))) {
{
double X_60289 = ((0.05 + Jmod((Jmod(({ double t131345 = (n3_60288 * 0.06); (t131345 - (num(u_60283) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t131346 = p2_60281; ({ const Value t131347[] = {Value(X_60289), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_60288) & i32(1.0))) ? TX(1631) : TX(1628)), Value(0.0)}; invoke(t131346, NM(126), SITE(89717), t131347, uint32_t(6)); }); });
}
} }
(void)({ const Value t131348 = p2_60281; ({ const Value t131349[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7053), Value(0.006)}; invoke(t131348, NM(183), SITE(89718), t131349, uint32_t(3)); }); });
double a2_60284 = (0.16 + (0.03 * std::sin((num(u_60283) * 0.7)))); double b_60285 = (0.15 + (0.04 * std::sin(((num(u_60283) * 0.53) + 1.0))));
(void)({ const Value t131350 = p2_60281; ({ const Value t131351[] = {({ const Value t131352 = get(s2_60277, NM(96), SITE(89719)); !t131352.none() ? t131352 : Value(36.0); }), Value(b_60285), Value(0.2), Value(0.055), made(SHAPE(1567), {({ const Value t131353 = get(s2_60277, NM(2947), SITE(89720)); !t131353.none() ? t131353 : Value(0.0); }), Value(1.0), Value(((-num(u_60283)) * 30.0))})}; invoke(t131350, NM(930), SITE(89721), t131351, uint32_t(5)); }); });
(void)({ const Value t131354 = p2_60281; ({ const Value t131355[] = {({ const Value t131356 = get(s2_60277, NM(95), SITE(89722)); !t131356.none() ? t131356 : Value(0.0); }), Value(a2_60284), Value(0.125), Value(0.068), made(SHAPE(1567), {({ const Value t131357 = get(s2_60277, NM(2867), SITE(89723)); !t131357.none() ? t131357 : Value(0.0); }), Value(1.0), Value(((-num(u_60283)) * 30.0))})}; invoke(t131354, NM(930), SITE(89724), t131355, uint32_t(5)); }); });
if (truthy(get(s2_60277, NM(94), SITE(89725)))) {
{
(void)({ const Value t131358 = p2_60281; ({ const Value t131359[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7054), Value(0.0)}; invoke(t131358, NM(126), SITE(89726), t131359, uint32_t(6)); }); });
(void)({ const Value t131360 = p2_60281; ({ const Value t131361[] = {get(s2_60277, NM(94), SITE(89727)), Value(0.16), Value(0.355), Value(0.036), TX(1460)}; invoke(t131360, NM(122), SITE(89728), t131361, uint32_t(5)); }); });
}
}
double bad_60286 = (1.0 - num(q2_60282));
{ double n3_60290 = 0.0;
for (; (n3_60290 < (70.0 * bad_60286)); (n3_60290 = (n3_60290 + 1.0))) {
{
double r_60291 = Jmod(std::fabs((std::sin(({ double t131363 = (n3_60290 * 91.7); (t131363 + (std::floor((num(u_60283) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_60292 = Jmod(std::fabs((std::sin(({ double t131364 = (n3_60290 * 47.3); (t131364 + (std::floor((num(u_60283) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t131365 = p2_60281; ({ const Value t131366[] = {Value((0.05 + (r_60291 * 0.39))), Value((0.095 + (z_60292 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_60290) & i32(1.0))) ? TX(7055) : TX(7056)), Value(0.0)}; invoke(t131365, NM(126), SITE(89729), t131366, uint32_t(6)); }); });
}
} }
double y_60287 = (0.095 + (0.31 - Jmod((num(u_60283) * (0.05 + (0.2 * bad_60286))), 0.31)));
(void)({ const Value t131367 = p2_60281; ({ const Value t131368[] = {Value(0.05), Value(y_60287), Value(0.39), Value((0.02 + (0.03 * bad_60286))), TX(5404), Value(0.0)}; invoke(t131367, NM(126), SITE(89730), t131368, uint32_t(6)); }); });
if (less(get(p2_60281, NM(135), SITE(89731)), Value(55.0), 1)) {
{ double n3_60293 = 0.0;
for (; (n3_60293 < 15.0); (n3_60293 = (n3_60293 + 1.0))) {
(void)({ const Value t131370 = p2_60281; ({ const Value t131371[] = {Value(0.05), Value((0.1 + (n3_60293 * 0.0205))), Value(0.39), Value(0.006), TX(491), Value(0.0)}; invoke(t131370, NM(126), SITE(89732), t131371, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 52048
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60425 = c[0]; 
return ({ const Value t131768[] = {p2_60425}; call(G.gearbox_1517, undefined, t131768, uint32_t(1)); });
}
// function 52062
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60444 = c.fn->held_()[0]; const Value j_60446 = c.fn->held_()[1]; const Value o_60447 = c.fn->held_()[2];  Value p2_60448 = c[0]; 
Value y_60449 = add(Value((-num(get(G16_60444, NM(126), SITE(89962))))), j_60446); Value on13_60450 = get(o_60447, NM(336), SITE(89963)); Value t_60451 = ({ const Value t131794 = get(o_60447, NM(122), SITE(89964)); truthy(t131794) ? t131794 : Value(0.0); });
(void)({ const Value t131795 = p2_60448; ({ const Value t131796[] = {listed({listed({Value(2.38), add(y_60449, Value(0.8))}), listed({Value(3.8), add(y_60449, Value(0.74))}), listed({Value(3.8), add(y_60449, Value(0.99))}), listed({Value(2.38), add(y_60449, Value(1.02))})}), TX(5326), G.INK4_1561, Value(0.01)}; invoke(t131795, NM(221), SITE(89965), t131796, uint32_t(4)); }); });
(void)({ const Value t131797 = p2_60448; ({ const Value t131798[] = {glue({TX(7159), add(y_60449, Value(1.0)), TX(7160), add(y_60449, Value(1.09)), TX(7161), add(y_60449, Value(1.13)), TX(7162), add(y_60449, Value(1.13)), TX(7163), add(y_60449, Value(1.13)), TX(7164), add(y_60449, Value(1.13)), TX(7165), add(y_60449, Value(1.09)), TX(7166), add(y_60449, Value(1.0)), TX(3696)}), ({ const Value t131799 = p2_60448; ({ const Value t131800[] = {Value(0.0), add(y_60449, Value(1.0)), Value(0.0), add(y_60449, Value(1.13)), listed({Value(0.0), TX(5779)}), listed({Value(0.6), TX(210)}), listed({Value(1.0), TX(5443)})}; invoke(t131799, NM(236), SITE(89966), t131800, uint32_t(7)); }); }), G.INK4_1561, Value(0.012)}; invoke(t131797, NM(217), SITE(89967), t131798, uint32_t(4)); }); });
(void)({ const Value t131801 = p2_60448; ({ const Value t131802[] = {listed({listed({Value(2.38), add(y_60449, Value(1.012))}), listed({Value(3.81), add(y_60449, Value(1.012))})}), TX(7167), Value(0.01)}; invoke(t131801, NM(183), SITE(89968), t131802, uint32_t(3)); }); });
{ double n3_60452 = 0.0;
for (; (n3_60452 < 9.0); (n3_60452 = (n3_60452 + 1.0))) {
(void)({ const Value t131804 = p2_60448; ({ const Value t131805[] = {Value((2.44 + (n3_60452 * 0.163))), add(y_60449, Value(1.027)), Value(0.009), TX(1659), G.INK4_1561, Value(0.002)}; invoke(t131804, NM(112), SITE(89969), t131805, uint32_t(6)); }); });
} }
(void)({ const Value t131806 = p2_60448; ({ const Value t131807[] = {listed({listed({Value(2.46), add(y_60449, Value(1.112))}), listed({Value(3.72), add(y_60449, Value(1.112))})}), TX(7168), Value(0.008)}; invoke(t131806, NM(183), SITE(89970), t131807, uint32_t(3)); }); });
{ double n3_60453 = 0.0;
for (; (n3_60453 < 6.0); (n3_60453 = (n3_60453 + 1.0))) {
{
double x_60454 = (2.52 + (n3_60453 * 0.228)); Value f3_60455 = glue({TX(1643), Value((x_60454 + 0.06)), TX(197), add(y_60449, Value(0.86)), TX(1525), Value((x_60454 + 0.05)), TX(197), add(y_60449, Value(0.955)), TX(197), Value((x_60454 - 0.015)), TX(197), add(y_60449, Value(0.985)), TX(1894), Value((x_60454 - 0.075)), TX(197), add(y_60449, Value(1.02))});
(void)({ const Value t131809 = p2_60448; ({ const Value t131810[] = {f3_60455, Value(0.0), G.INK4_1561, Value(0.074)}; invoke(t131809, NM(217), SITE(89971), t131810, uint32_t(4)); }); });
(void)({ const Value t131811 = p2_60448; ({ const Value t131812[] = {f3_60455, Value(0.0), TX(7169), Value(0.056)}; invoke(t131811, NM(217), SITE(89972), t131812, uint32_t(4)); }); });
(void)({ const Value t131813 = p2_60448; ({ const Value t131814[] = {glue({TX(1643), Value((x_60454 + 0.045)), TX(197), add(y_60449, Value(0.9)), TX(1525), Value((x_60454 + 0.03)), TX(197), add(y_60449, Value(0.96)), TX(197), Value((x_60454 - 0.02)), TX(197), add(y_60449, Value(0.99))}), Value(0.0), TX(7170), Value(0.014)}; invoke(t131813, NM(217), SITE(89973), t131814, uint32_t(4)); }); });
(void)({ const Value t131815 = p2_60448; ({ const Value t131816[] = {Value((x_60454 - 0.078)), add(y_60449, Value(1.021)), Value(0.014), Value(0.028), TX(7171), G.INK4_1561, Value(0.003)}; invoke(t131815, NM(216), SITE(89974), t131816, uint32_t(7)); }); });
if (truthy(({ const Value t131818 = on13_60450; !truthy(t131818) ? t131818 : Value((std::sin(({ double t131817 = (num(t_60451) * 31.0); (t131817 + (n3_60453 * 11.0)); })) > 0.35)); }))) {
{
double h4_60456 = (0.07 + (0.08 * std::fabs(std::sin(({ double t131819 = (num(t_60451) * 47.0); (t131819 + (n3_60453 * 5.0)); })))));
(void)({ const Value t131820 = p2_60448; ({ const Value t131821[] = {glue({TX(1643), Value((x_60454 - 0.075)), TX(197), add(y_60449, Value(0.998)), TX(1525), Value(((x_60454 - 0.1) - (h4_60456 * 0.5))), TX(197), add(y_60449, Value(1.0)), TX(197), Value(((x_60454 - 0.1) - h4_60456)), TX(197), add(y_60449, Value(1.05)), TX(1525), Value(((x_60454 - 0.08) - (h4_60456 * 0.4))), TX(197), add(y_60449, Value(1.055)), TX(197), Value((x_60454 - 0.075)), TX(197), add(y_60449, Value(1.045)), TX(3696)}), TX(7172), Value(0.0)}; invoke(t131820, NM(217), SITE(89975), t131821, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 52084
Value w9616(const Call& c) { (void)c;   const Value G16_60458 = c.fn->held_()[0]; const Value j_60460 = c.fn->held_()[1]; const Value o_60461 = c.fn->held_()[2];  Value p2_60462 = c[0]; 
(void)({ const Value t131827 = p2_60462; ({ const Value t131828[] = {Value((num(get(G16_60458, NM(532), SITE(89978))) - 0.06)), add(Value((0.79 - num(get(G16_60458, NM(126), SITE(89979))))), j_60460), Value(function(w9617, "", 1, {o_60461}, 2))}; invoke(t131827, NM(431), SITE(89980), t131828, uint32_t(3)); }); });
(void)({ const Value t131829 = p2_60462; ({ const Value t131830[] = {Value(0.66), Value((1.45 - num(get(G16_60458, NM(126), SITE(89981))))), Value(function(w9618, "", 1, {o_60461}, 2))}; invoke(t131829, NM(431), SITE(89982), t131830, uint32_t(3)); }); });
return undefined;
}
// function 52284
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value m3_60566 = c[0]; 
(void)(G.W2_1585 = m3_60566);
return m3_60566;
}
// put6 52789
Value w9666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_60609 = c.fn->held_()[0]; const Value dir_60615 = c.fn->held_()[1]; const Value rnd5_60618 = c.fn->held_()[2]; const Value ds_60612 = c.fn->held_()[3]; const Value col_60614 = c.fn->held_()[4];  Value o_60626 = c[0]; 
if (({ Value t132160 = lengthOf(get(self, NM(183), SITE(90158)), SITE(90159)); less(t132160, Value((G.MOST7_1604 + 190.0)), 0); })) {
(void)({ const Value t132161 = get(self, NM(183), SITE(90160)); ({ const Value t132162[] = {({ Obj* t132163 = object(10); t132163->put(NM(83), Value((num(X_60609) - ((num(dir_60615) * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))) * num(ds_60612))))); t132163->put(NM(182), Value((0.06 + (0.1 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))); t132163->put(NM(122), Value(0.0)); t132163->put(NM(1307), Value(false)); t132163->put(NM(56), TX(7228)); t132163->put(NM(173), col_60614); t132163->put(NM(236), call(rnd5_60618, undefined, nullptr, uint32_t(0))); t132163->put(NM(115), Value(Jmod(({ const Value t132164 = self; const double t132166 = num(get(t132164, NM(115), SITE(90161))); const double t132167 = (t132166 + 1.0); set(t132164, NM(115), Value(t132167), SITE(90162)); t132166; }), 3.0))); t132163->put(NM(77), Value(1.0)); copyInto(t132163, o_60626); Value{t132163}; })}; invoke(t132161, NM(2), SITE(90163), t132162, uint32_t(1)); }); });
}
return undefined;
}
// function 53605
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value r_60888 = c[0]; 
Value o_60889 = Value(array());
{ double i_60890 = 1.0;
for (; ({ double t132608 = i_60890; less(Value(t132608), lengthOf(r_60888, SITE(90469)), 0); }); (void)(i_60890 = (i_60890 + 3.0))) {
(void)({ const Value t132609 = o_60889; ({ const Value t132610[] = {element(r_60888, i_60890), Value(({ Value t132612 = element(r_60888, (i_60890 + 1.0)); (num(t132612) * std::cos(({ Value t132611 = element(r_60888, (i_60890 + 2.0)); (num(t132611) * G.RAD6_1631); }))); })), Value(({ Value t132614 = element(r_60888, (i_60890 + 1.0)); (num(t132614) * std::sin(({ Value t132613 = element(r_60888, (i_60890 + 2.0)); (num(t132613) * G.RAD6_1631); }))); }))}; invoke(t132609, NM(2), SITE(90470), t132610, uint32_t(3)); }); });
} }
return o_60889;
}
// speck 54035
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60929 = c[0]; 
Value p_60930 = ({ const Value t132675 = G.specks_1674; ({ const Value t132676[] = {c2_60929}; invoke(t132675, NM(176), SITE(90491), t132676, uint32_t(1)); }); });
if (({ Value t132677 = p_60930; equal(t132677, ({ 0.0; undefined; })); })) {
{
const Value t132678 = f1715(Value(128.0), Value(128.0), undefined, undefined); needObject(t132678); Value can5_60931 = get(t132678, NM(675), SITE(90492)); Value g_60932 = get(t132678, NM(236), SITE(90493)); Value d_60933 = ({ Value t132680; t132680 = ({ const Value t132681 = g_60932; const Value t132682 = get(t132681, NM(628), SITE(90494)); if (t132682.none()) goto L132679; ({ const Value t132683[] = {Value(128.0), Value(128.0)}; call(t132682, t132681, t132683, uint32_t(2)); }); }); L132679: t132680; });
if (truthy(d_60933)) {
{
{ double i_60934 = 0.0;
for (; (i_60934 < 16384.0); (i_60934 = (i_60934 + 1.0))) {
{
double v_60935 = ({ double t132688 = (num(({ Value t132685 = G.GRAIN_228; element(t132685, double(i32((i_60934 * 5.0)) & i32(8191.0))); })) * 128.0); (t132688 + (num(({ Value t132687 = G.GRAIN_228; element(t132687, double(i32(({ double t132686 = (i_60934 * 3.0); (t132686 + (double(i32(i_60934) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_60936 = (i_60934 * 4.0);
(void)({ const double t132689 = v_60935; put(get(d_60933, NM(629), SITE(90495)), Value(o_60936), Value(t132689)); t132689; });
(void)({ const double t132690 = v_60935; put(get(d_60933, NM(629), SITE(90496)), Value((o_60936 + 1.0)), Value(t132690)); t132690; });
(void)({ const double t132691 = v_60935; put(get(d_60933, NM(629), SITE(90497)), Value((o_60936 + 2.0)), Value(t132691)); t132691; });
(void)({ const double t132692 = 255.0; put(get(d_60933, NM(629), SITE(90498)), Value((o_60936 + 3.0)), Value(t132692)); t132692; });
}
} }
(void)({ const Value t132693 = g_60932; ({ const Value t132694[] = {d_60933, Value(0.0), Value(0.0)}; invoke(t132693, NM(630), SITE(90499), t132694, uint32_t(3)); }); });
}
}
(void)(p_60930 = ({ const Value t132701 = ({ const Value t132700 = d_60933; !truthy(t132700) ? t132700 : ({ Value t132696; t132696 = ({ const Value t132697 = c2_60929; const Value t132698 = get(t132697, NM(2955), SITE(90500)); if (t132698.none()) goto L132695; ({ const Value t132699[] = {can5_60931, TX(7229)}; call(t132698, t132697, t132699, uint32_t(2)); }); }); L132695: t132696; }); }); truthy(t132701) ? t132701 : null; }));
(void)({ const Value t132702 = G.specks_1674; ({ const Value t132703[] = {c2_60929, p_60930}; invoke(t132702, NM(179), SITE(90501), t132703, uint32_t(2)); }); });
}
}
return p_60930;
}
// draw 54146
Value w9736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60977 = c[0]; Value key7_60978 = c[1]; Value x_60979 = c[2]; Value y_60980 = c[3]; Value m3_60981 = c[4]; Value box10_60982 = c[5]; Value turn5_60983 = c[6]; Value paint4_60984 = c[7]; Value again3_60985 = c[8]; Value t132816 = c[9]; if (t132816.undef()) t132816 = Value(1000000000.0); Value high4_60986 = t132816; 
if (truthy(({ const Value t132819 = ({ const Value t132817 = get(self, NM(2047), SITE(90602)); ({ const Value t132818[] = {key7_60978}; invoke(t132817, NM(57), SITE(90603), t132818, uint32_t(1)); }); }); truthy(t132819) ? t132819 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
Value e_60987 = ({ const Value t132820 = get(self, NM(235), SITE(90604)); ({ const Value t132821[] = {key7_60978}; invoke(t132820, NM(176), SITE(90605), t132821, uint32_t(1)); }); });
if (truthy(({ const Value t132823 = e_60987; !truthy(t132823) ? t132823 : Value(({ Value t132822 = get(get(e_60987, NM(324), SITE(90606)), NM(283), SITE(90607)); !equal(t132822, (equal(get(c2_60977, NM(312), SITE(90609)), Value(true)) ? get(c2_60977, NM(283), SITE(90608)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t132824 = self; ({ const Value t132825[] = {key7_60978, e_60987}; invoke(t132824, NM(913), SITE(90610), t132825, uint32_t(2)); }); });
(void)(e_60987 = null);
}
}
if (truthy(e_60987)) {
{
(void)({ Value t132827 = e_60987; ({ const Value t132826 = get(self, NM(115), SITE(90611)); set(t132827, NM(2877), t132826, SITE(90612)); t132826; }); });
(void)({ const Value t132828 = m3_60981; set(e_60987, NM(2958), t132828, SITE(90613)); t132828; });
if ((({ Value t132829 = get(e_60987, NM(635), SITE(90614)); less(t132829, element(box10_60982, 1.0), 0); }) && less(get(e_60987, NM(635), SITE(90615)), high4_60986, 0))) {
{
(void)({ const Value t132830 = self; ({ const Value t132831[] = {key7_60978, e_60987}; invoke(t132830, NM(913), SITE(90616), t132831, uint32_t(2)); }); });
(void)(e_60987 = null);
}
}
}
}
if (!truthy(e_60987)) {
{
Value d_60989 = get(self, NM(217), SITE(90617)); double up6_60990 = ({ Value t132832 = element(box10_60982, 1.0); Jmin(num(t132832), num(add(high4_60986, Value((60.0 / num(m3_60981)))))); }); double ox_60991 = (std::ceil((((-num(element(box10_60982, 0.0))) * num(m3_60981)) * num(d_60989))) + 3.0); double oy_60992 = (std::ceil(((up6_60990 * num(m3_60981)) * num(d_60989))) + 3.0); double W8_60993 = ((ox_60991 + std::ceil(((num(element(box10_60982, 2.0)) * num(m3_60981)) * num(d_60989)))) + 3.0); double H6_60994 = ((oy_60992 + std::ceil(((num(element(box10_60982, 3.0)) * num(m3_60981)) * num(d_60989)))) + 3.0);
if ((((!((W8_60993 > 0.0) && (H6_60994 > 0.0)) || ((W8_60993 * H6_60994) > G.BIG3_1686)) || less(get(self, NM(12), SITE(90618)), Value(0.0), 2)) || ({ Value t132833 = add(get(self, NM(2956), SITE(90619)), Value(((W8_60993 * H6_60994) * 4.0))); less(t132833, Value(G.MOST8_1685), 1); }))) {
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
Value el2_60995 = (equal(get(c2_60977, NM(312), SITE(90624)), Value(true)) ? ({ const Value t132834 = get(c2_60977, NM(283), SITE(90620)); ({ const Value t132835[] = {Value(W8_60993), Value(H6_60994)}; invoke(t132834, NM(1166), SITE(90621), t132835, uint32_t(2)); }); }) : ({ const Value t132836 = global(NM(5), SITE(90622)); ({ const Value t132837[] = {TX(18)}; invoke(t132836, NM(39), SITE(90623), t132837, uint32_t(1)); }); }));
(void)({ const double t132838 = W8_60993; set(el2_60995, NM(27), Value(t132838), SITE(90625)); t132838; });
(void)({ const double t132839 = H6_60994; set(el2_60995, NM(40), Value(t132839), SITE(90626)); t132839; });
Value X_60996 = ({ const Value t132840 = el2_60995; ({ const Value t132841[] = {TX(19)}; invoke(t132840, NM(41), SITE(90627), t132841, uint32_t(1)); }); });
if (!truthy(X_60996)) {
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
(void)(e_60987 = made(SHAPE(1575), {el2_60995, X_60996, Value(up6_60990), Value(W8_60993), Value(H6_60994), Value(ox_60991), Value(oy_60992), m3_60981, m3_60981, m3_60981, null, null, get(self, NM(115), SITE(90628))}));
if (truthy(({ const Value t132842 = self; ({ const Value t132843[] = {e_60987, x_60979, y_60980, turn5_60983, paint4_60984}; invoke(t132842, NM(161), SITE(90629), t132843, uint32_t(5)); }); }))) {
{
(void)({ const Value t132844 = get(self, NM(2047), SITE(90630)); ({ const Value t132845[] = {key7_60978}; invoke(t132844, NM(232), SITE(90631), t132845, uint32_t(1)); }); });
(void)({ const double t132847 = ({ const double t132846 = 0.0; set(el2_60995, NM(40), Value(t132846), SITE(90632)); t132846; }); set(el2_60995, NM(27), Value(t132847), SITE(90633)); t132847; });
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t132848 = get(self, NM(235), SITE(90634)); ({ const Value t132849[] = {key7_60978, e_60987}; invoke(t132848, NM(179), SITE(90635), t132849, uint32_t(2)); }); });
(void)({ const Value t132850 = self; const Value t132852 = get(t132850, NM(2956), SITE(90636)); const Value t132853 = add(t132852, Value(((W8_60993 * H6_60994) * 4.0))); set(t132850, NM(2956), t132853, SITE(90637)); t132853; });
}
} else {
if (truthy(({ const bool t132857 = (less(get(self, NM(12), SITE(90638)), Value(0.0), 1) && ({ Value t132854 = get(e_60987, NM(53), SITE(90639)); !equal(t132854, get(self, NM(115), SITE(90640))); })); !t132857 ? Value(t132857) : ({ const Value t132855 = self; ({ const Value t132856[] = {e_60987}; invoke(t132855, NM(385), SITE(90641), t132856, uint32_t(1)); }); }); }))) {
{
double q3_60997 = (num(m3_60981) / num(get(e_60987, NM(2961), SITE(90642))));
if (((q3_60997 > 1.008) || (q3_60997 < 0.97))) {
{
(void)({ const Value t132858 = self; ({ const Value t132859[] = {key7_60978, e_60987}; invoke(t132858, NM(913), SITE(90643), t132859, uint32_t(2)); }); });
return ({ const Value t132860 = self; ({ const Value t132861[] = {c2_60977, key7_60978, x_60979, y_60980, m3_60981, box10_60982, turn5_60983, paint4_60984, again3_60985, high4_60986}; invoke(t132860, NM(307), SITE(90644), t132861, uint32_t(10)); }); });
}
}
(void)({ const Value t132862 = m3_60981; set(e_60987, NM(235), t132862, SITE(90645)); t132862; });
(void)({ const Value t132863 = get(e_60987, NM(83), SITE(90646)); ({ const Value t132864[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t132863, NM(1039), SITE(90647), t132864, uint32_t(6)); }); });
(void)({ const Value t132865 = get(e_60987, NM(83), SITE(90648)); ({ const Value t132866[] = {Value(0.0), Value(0.0), get(e_60987, NM(770), SITE(90649)), get(e_60987, NM(200), SITE(90650))}; invoke(t132865, NM(1771), SITE(90651), t132866, uint32_t(4)); }); });
(void)({ const Value t132867 = self; ({ const Value t132868[] = {e_60987, x_60979, y_60980, turn5_60983, paint4_60984}; invoke(t132867, NM(161), SITE(90652), t132868, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_60987, NM(499), SITE(90653)), NM(1290), SITE(90654)), SITE(90655)))) {
(void)({ const Value t132869[] = {get(get(e_60987, NM(499), SITE(90656)), NM(1290), SITE(90657))}; call(again3_60985, undefined, t132869, uint32_t(1)); });
}
double q2_60988 = ({ double t132870 = (num(m3_60981) / num(get(e_60987, NM(235), SITE(90658)))); (t132870 / num(get(self, NM(217), SITE(90659)))); });
(void)({ const Value t132871 = c2_60977; ({ const Value t132872[] = {get(e_60987, NM(324), SITE(90660)), Value((num(x_60979) - (num(get(e_60987, NM(2959), SITE(90661))) * q2_60988))), Value((num(y_60980) - (num(get(e_60987, NM(2960), SITE(90662))) * q2_60988))), Value((num(get(e_60987, NM(770), SITE(90663))) * q2_60988)), Value((num(get(e_60987, NM(200), SITE(90664))) * q2_60988))}; invoke(t132871, NM(46), SITE(90665), t132872, uint32_t(5)); }); });
({ const Value t132873 = self; const Value t132875 = get(t132873, NM(329), SITE(90666)); const double t132876 = (num(t132875) + 1.0); set(t132873, NM(329), Value(t132876), SITE(90667)); t132876; });
if (truthy(lengthOf(get(e_60987, NM(499), SITE(90668)), SITE(90669)))) {
(void)({ const Value t132877[] = {get(e_60987, NM(499), SITE(90670))}; call(again3_60985, undefined, t132877, uint32_t(1)); });
}
return undefined;
}
// firBig 54708
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61195 = c[0]; 
Value l_61196 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_61197 = Value(array()); double n3_61198 = (8.0 + double(i32((num(({ const Value t133306[] = {s2_61195, Value(1.0)}; call(G.hash_226, undefined, t133306, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_61199 = (0.17 + (0.06 * num(({ const Value t133307[] = {s2_61195, Value(2.0)}; call(G.hash_226, undefined, t133307, uint32_t(2)); }))));
(void)({ const Value t133308 = Value(array()); set(l_61196, NM(243), t133308, SITE(90991)); t133308; });
{ double i_61205 = 0.0;
for (; (i_61205 < n3_61198); (i_61205 = (i_61205 + 1.0))) {
{
const Value t133310 = listOf(f9766(i_61205, 3.0, n3_61198, w_61199, s2_61195)); Value q2_61206 = element(t133310, 0.0); Value y_61207 = element(t133310, 1.0); double g_61208 = (0.93 / n3_61198);
(void)({ const Value t133311 = l_61196; ({ const Value t133312[] = {listed({Value(((-num(q2_61206)) * 0.9)), add(y_61207, Value(0.012))}), listed({Value((-num(q2_61206))), Value((num(y_61207) - 0.006))}), listed({Value(((-num(q2_61206)) * 0.62)), add(y_61207, Value((g_61208 * 0.34)))}), listed({Value(((-num(q2_61206)) * 0.44)), add(y_61207, Value((g_61208 * 0.62)))})}; invoke(t133311, NM(2), SITE(90992), t133312, uint32_t(4)); }); });
if (truthy(i_61205)) {
(void)({ const Value t133313 = get(l_61196, NM(243), SITE(90993)); ({ const Value t133314[] = {listed({listed({Value(((-num(q2_61206)) * 0.98)), add(y_61207, Value(0.002))}), listed({Value(((-num(q2_61206)) * 0.6)), add(y_61207, Value((g_61208 * 0.36)))}), listed({Value(((-num(q2_61206)) * 0.12)), add(y_61207, Value((g_61208 * 0.5)))}), listed({Value(((-num(q2_61206)) * 0.3)), add(y_61207, Value((g_61208 * 0.16)))})})}; invoke(t133313, NM(2), SITE(90994), t133314, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133315 = l_61196; ({ const Value t133316[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133315, NM(2), SITE(90995), t133316, uint32_t(1)); }); });
{ double i_61209 = (n3_61198 - 1.0);
for (; (i_61209 >= 0.0); (i_61209 = (i_61209 - 1.0))) {
{
const Value t133318 = listOf(f9766(i_61209, 4.0, n3_61198, w_61199, s2_61195)); Value q2_61210 = element(t133318, 0.0); Value y_61211 = element(t133318, 1.0); double g_61212 = (0.93 / n3_61198);
(void)({ const Value t133319 = l_61196; ({ const Value t133320[] = {listed({Value((num(q2_61210) * 0.44)), add(y_61211, Value((g_61212 * 0.62)))}), listed({Value((num(q2_61210) * 0.62)), add(y_61211, Value((g_61212 * 0.34)))}), listed({q2_61210, Value((num(y_61211) - 0.006))}), listed({Value((num(q2_61210) * 0.9)), add(y_61211, Value(0.012))})}; invoke(t133319, NM(2), SITE(90996), t133320, uint32_t(4)); }); });
if (truthy(i_61209)) {
(void)({ const Value t133321 = get(l_61196, NM(243), SITE(90997)); ({ const Value t133322[] = {listed({listed({Value((num(q2_61210) * 0.98)), add(y_61211, Value(0.002))}), listed({Value((num(q2_61210) * 0.6)), add(y_61211, Value((g_61212 * 0.36)))}), listed({Value((num(q2_61210) * 0.06)), add(y_61211, Value((g_61212 * 0.5)))}), listed({Value((num(q2_61210) * 0.34)), add(y_61211, Value((g_61212 * 0.16)))})})}; invoke(t133321, NM(2), SITE(90998), t133322, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133323 = l_61196; ({ const Value t133324[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t133323, NM(2), SITE(90999), t133324, uint32_t(2)); }); });
(void)({ const Value t133325 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_61196, NM(209), t133325, SITE(91000)); t133325; });
(void)({ R3_61197; undefined; });
return l_61196;
}
// watercastle 59534
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_61583 = c[0]; Value i_61584 = c[1]; Value T4_61585 = c[2]; 
Value R3_61586 = ({ const Value t134146[] = {K_61583}; call(G.river3_1763, undefined, t134146, uint32_t(1)); });
if (!truthy(R3_61586)) {
return undefined;
}
Value B12_61587 = ({ const Value t134147[] = {get(K_61583, NM(119), SITE(91423)), get(i_61584, NM(77), SITE(91424))}; call(G.far2_477, undefined, t134147, uint32_t(2)); }); Value z_61588 = ({ const Value t134148[] = {Value((150.0 + (230.0 * num(({ const Value t134149 = T4_61585; ({ const Value t134150[] = {Value(6.0)}; invoke(t134149, NM(126), SITE(91425), t134150, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_61587) - 60.0)))}; call(G.clamp4_222, undefined, t134148, uint32_t(3)); });
if ((less(B12_61587, Value(200.0), 0) || ({ Value t134153 = ({ const Value t134151 = get(K_61583, NM(78), SITE(91426)); ({ const Value t134152[] = {get(i_61584, NM(77), SITE(91427)), z_61588}; invoke(t134151, NM(53), SITE(91428), t134152, uint32_t(2)); }); }); less(t134153, Value((num(get(R3_61586, NM(422), SITE(91429))) - 0.6)), 1); }))) {
return undefined;
}
double m3_61589 = ({ Value t134154 = get(K_61583, NM(181), SITE(91430)); (num(t134154) / num(add(z_61588, get(K_61583, NM(285), SITE(91431))))); }); Value P14_61590 = ({ Value t134162 = ({ Obj* t134155 = object(4); copyInto(t134155, T4_61585); t134155->put(NM(83), ({ const Value t134156 = K_61583; ({ const Value t134157[] = {get(i_61584, NM(77), SITE(91432)), z_61588}; invoke(t134156, NM(296), SITE(91433), t134157, uint32_t(2)); }); })); t134155->put(NM(8), ({ const Value t134158 = K_61583; ({ const Value t134159[] = {get(R3_61586, NM(422), SITE(91434)), z_61588}; invoke(t134158, NM(297), SITE(91435), t134159, uint32_t(2)); }); })); t134155->put(NM(235), Value(m3_61589)); Value{t134155}; }); f126(K_61583, t134162, made(SHAPE(183), {Value((less(({ const Value t134160 = T4_61585; ({ const Value t134161[] = {Value(1.0)}; invoke(t134160, NM(126), SITE(91436), t134161, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_61591 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_61592 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t134163 = P14_61590; ({ const Value t134164[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1766}; invoke(t134163, NM(245), SITE(91437), t134164, uint32_t(2)); }); });
(void)({ const Value t134165 = P14_61590; ({ const Value t134166[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_61591}; invoke(t134165, NM(82), SITE(91438), t134166, uint32_t(5)); }); });
(void)({ const Value t134167 = P14_61590; ({ const Value t134168[] = {listed({({ const Value t134169 = global(NM(154), SITE(91439)); ({ const Value t134170[] = {made(SHAPE(11), {Value(67.0)}), Value(function(w9829, "", 2, {}, 2))}; invoke(t134169, NM(100), SITE(91440), t134170, uint32_t(2)); }); })}), s2_61591, Value(Jmax(1.0, (0.7 * m3_61589)))}; invoke(t134167, NM(246), SITE(91441), t134168, uint32_t(3)); }); });
(void)({ const Value t134171 = P14_61590; ({ const Value t134172[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_61584, NM(106), SITE(91442)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134171, NM(254), SITE(91443), t134172, uint32_t(10)); }); });
(void)({ const Value t134173 = P14_61590; ({ const Value t134174[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61584, NM(106), SITE(91444)), Value(5.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134173, NM(254), SITE(91445), t134174, uint32_t(10)); }); });
(void)({ const Value t134175 = P14_61590; ({ const Value t134176[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61584, NM(106), SITE(91446)), Value(6.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134175, NM(254), SITE(91447), t134176, uint32_t(10)); }); });
for (Walk t134177(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t134177.next();) { const Value t134178 = listOf(t134177.now()); Value a2_61595 = element(t134178, 0.0); Value w_61596 = element(t134178, 1.0); Value h4_61597 = element(t134178, 2.0);
{
(void)({ const Value t134179 = P14_61590; ({ const Value t134180[] = {a2_61595, Value(1.0), w_61596, h4_61597, s2_61591}; invoke(t134179, NM(255), SITE(91448), t134180, uint32_t(5)); }); });
(void)({ const Value t134181 = P14_61590; ({ const Value t134182[] = {listed({listed({Value((num(a2_61595) - 1.0)), add(h4_61597, Value(1.0))}), listed({add(a2_61595, Value((num(w_61596) / 2.0))), add(h4_61597, Value(9.0))}), listed({add(add(a2_61595, w_61596), Value(1.0)), add(h4_61597, Value(1.0))})}), ({ const Value t134183 = P14_61590; ({ const Value t134184[] = {tile_61592}; invoke(t134183, NM(249), SITE(91449), t134184, uint32_t(1)); }); })}; invoke(t134181, NM(245), SITE(91450), t134182, uint32_t(2)); }); });
}
}
(void)({ const Value t134185 = P14_61590; ({ const Value t134186[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_61591}; invoke(t134185, NM(82), SITE(91451), t134186, uint32_t(5)); }); });
(void)({ const Value t134187 = P14_61590; ({ const Value t134188[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t134189 = P14_61590; ({ const Value t134190[] = {tile_61592}; invoke(t134189, NM(249), SITE(91452), t134190, uint32_t(1)); }); })}; invoke(t134187, NM(245), SITE(91453), t134188, uint32_t(2)); }); });
(void)({ const Value t134191 = P14_61590; ({ const Value t134192[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_61591, tile_61592, Value(2.0), Value(0.6)}; invoke(t134191, NM(151), SITE(91454), t134192, uint32_t(9)); }); });
(void)({ const Value t134193 = P14_61590; ({ const Value t134194[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_61591, tile_61592, Value(1.0), Value(0.6)}; invoke(t134193, NM(151), SITE(91455), t134194, uint32_t(9)); }); });
for (Walk t134195(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t134195.next();) { const Value t134196 = listOf(t134195.now()); Value a2_61598 = element(t134196, 0.0); Value b_61599 = element(t134196, 1.0);
(void)({ const Value t134197 = P14_61590; ({ const Value t134198[] = {a2_61598, b_61599, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_61584, NM(106), SITE(91456)), a2_61598), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134197, NM(254), SITE(91457), t134198, uint32_t(10)); }); });
}
(void)({ const Value t134199 = P14_61590; ({ const Value t134200[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_61584, NM(106), SITE(91458)), Value(2.0))}; invoke(t134199, NM(254), SITE(91459), t134200, uint32_t(9)); }); });
(void)({ const Value t134201 = P14_61590; ({ const Value t134202[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_61589)))}; invoke(t134201, NM(246), SITE(91460), t134202, uint32_t(3)); }); });
(void)({ const Value t134203 = P14_61590; ({ const Value t134204[] = {({ const Value t134205 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t134206[] = {Value(function(w9830, "", 1, {}, 2))}; invoke(t134205, NM(16), SITE(91461), t134206, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_61589)))}; invoke(t134203, NM(246), SITE(91462), t134204, uint32_t(3)); }); });
(void)({ const Value t134207 = P14_61590; ({ const Value t134208[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t134207, NM(245), SITE(91463), t134208, uint32_t(2)); }); });
(void)({ const Value t134209 = P14_61590; ({ const Value t134210[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t134209, NM(252), SITE(91464), t134210, uint32_t(3)); }); });
(void)({ const Value t134211 = P14_61590; ({ const Value t134212[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_61590, NM(239), SITE(91465)), Value(0.9)}; invoke(t134211, NM(246), SITE(91466), t134212, uint32_t(3)); }); });
(void)({ const Value t134213 = P14_61590; ({ const Value t134214[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134213, NM(245), SITE(91467), t134214, uint32_t(3)); }); });
(void)({ const Value t134215[] = {K_61583, P14_61590, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_405, undefined, t134215, uint32_t(5)); });
return undefined;
}
// has 60670
Value w9962(const Call& c) { (void)c;     Value R3_62362 = c[0]; 
return get(R3_62362, NM(2977), SITE(92657));
}
// stall2 61158
Value w10010(const Call& c) { (void)c;     Value P14_62490 = c[0]; Value a2_62491 = c[1]; Value w_62492 = c[2]; Value q1_62493 = c[3]; Value q2_62494 = c[4]; Value t136328 = c[5]; if (t136328.undef()) t136328 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_62495 = t136328; 
(void)({ const Value t136329 = P14_62490; ({ const Value t136330[] = {listed({listed({listed({a2_62491, Value(0.0)}), listed({a2_62491, Value(2.4)})}), listed({listed({add(a2_62491, w_62492), Value(0.0)}), listed({add(a2_62491, w_62492), Value(2.4)})})}), get(P14_62490, NM(239), SITE(92833)), Value(1.1)}; invoke(t136329, NM(246), SITE(92834), t136330, uint32_t(3)); }); });
(void)({ const Value t136331 = P14_62490; ({ const Value t136332[] = {Value((num(a2_62491) - 0.1)), Value(0.35), add(w_62492, Value(0.2)), Value(0.6), wood4_62495}; invoke(t136331, NM(82), SITE(92835), t136332, uint32_t(5)); }); });
{ double e_62496 = 0.0;
for (; (e_62496 < 6.0); (e_62496 = (e_62496 + 1.0))) {
(void)({ const Value t136334 = P14_62490; ({ const Value t136335[] = {listed({listed({Value(({ double t136337 = (num(a2_62491) - 0.2); (t136337 + (({ Value t136336 = add(w_62492, Value(0.4)); (num(t136336) * e_62496); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136339 = (num(a2_62491) - 0.2); (t136339 + (({ Value t136338 = add(w_62492, Value(0.4)); (num(t136338) * (e_62496 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136341 = (num(a2_62491) - 0.5); (t136341 + (({ Value t136340 = add(w_62492, Value(1.0)); (num(t136340) * (e_62496 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t136343 = (num(a2_62491) - 0.5); (t136343 + (({ Value t136342 = add(w_62492, Value(1.0)); (num(t136342) * e_62496); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_62496) & i32(1.0))) ? q1_62493 : q2_62494), Value(false)}; invoke(t136334, NM(245), SITE(92836), t136335, uint32_t(3)); }); });
} }
(void)({ const Value t136344 = P14_62490; ({ const Value t136345[] = {listed({listed({listed({Value((num(a2_62491) - 0.5)), Value(2.25)}), listed({add(add(a2_62491, w_62492), Value(0.5)), Value(2.25)})})}), get(P14_62490, NM(239), SITE(92837)), Value(0.8)}; invoke(t136344, NM(246), SITE(92838), t136345, uint32_t(3)); }); });
return undefined;
}
// bathing 61289
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62575 = c[0]; Value q2_62576 = c[1]; Value T4_62577 = c[2]; 
if ((!less(get(get(K_62575, NM(120), SITE(92919)), NM(104), SITE(92920)), Value(20.0), 1) || !truthy(({ const Value t136503[] = {K_62575}; call(G.out4_1856, undefined, t136503, uint32_t(1)); })))) {
return undefined;
}
Value P14_62578 = f126(K_62575, T4_62577, undefined);
(void)({ const Value t136504 = P14_62578; ({ const Value t136505[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t136504, NM(82), SITE(92921), t136505, uint32_t(5)); }); });
{ double e_62579 = 0.0;
for (; (e_62579 < 4.0); (e_62579 = (e_62579 + 1.0))) {
{
(void)({ const Value t136507 = P14_62578; ({ const Value t136508[] = {Value(((-4.6) + (e_62579 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t136509 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t136509, e_62579); }), Value(false)}; invoke(t136507, NM(82), SITE(92922), t136508, uint32_t(6)); }); });
if (less(({ const Value t136510 = T4_62577; ({ const Value t136511[] = {Value(e_62579)}; invoke(t136510, NM(126), SITE(92923), t136511, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_62580 = (truthy(double(i32(e_62579) & i32(1.0))) ? 1.0 : (-1.0)); double a2_62581 = ((-3.6) + (e_62579 * 2.2)); Value col_62582 = ({ Value t136512 = listed({TX(6587), TX(7363), TX(7364), TX(7365)}); element(t136512, e_62579); });
(void)({ const Value t136513 = K_62575; ({ const Value t136514[] = {add(get(q2_62576, NM(77), SITE(92924)), Value(a2_62581)), get(q2_62576, NM(108), SITE(92925)), ({ Obj* t136515 = object(6); copyInto(t136515, ({ const Value t136516 = K_62575; ({ const Value t136517[] = {({ Value t136518 = get(q2_62576, NM(110), SITE(92926)); add(t136518, Value(e_62579)); })}; invoke(t136516, NM(353), SITE(92927), t136517, uint32_t(1)); }); })); t136515->put(NM(113), TX(866)); t136515->put(NM(130), (truthy(Jmod(e_62579, 3.0)) ? col_62582 : TX(303))); t136515->put(NM(131), TX(303)); t136515->put(NM(133), TX(303)); t136515->put(NM(114), Value(d_62580)); Value{t136515}; })}; invoke(t136513, NM(125), SITE(92928), t136514, uint32_t(3)); }); });
if ((Jmod(e_62579, 3.0) == 0.0)) {
(void)({ const Value t136519 = P14_62578; ({ const Value t136520[] = {Value(Jmin((a2_62581 - (d_62580 * 0.11)), (a2_62581 + (d_62580 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t136521 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t136521, e_62579); }), Value(false)}; invoke(t136519, NM(82), SITE(92929), t136520, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t136522[] = {P14_62578, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1860, undefined, t136522, uint32_t(5)); });
return undefined;
}
// flagthrower 61398
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62630 = c[0]; Value q2_62631 = c[1]; Value T4_62632 = c[2]; 
if (!truthy(({ const Value t136661[] = {K_62630}; call(G.out4_1856, undefined, t136661, uint32_t(1)); }))) {
return undefined;
}
double u_62633 = (Jmod(num(get(K_62630, NM(123), SITE(93013))), 4.2) / 4.2); double up6_62634 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_62633 * 1.3)) * M_PI))))); double t_62635 = (num(get(K_62630, NM(123), SITE(93014))) * 7.0); Value P14_62636 = f126(K_62630, T4_62632, undefined); double s2_62637 = 0.6;
(void)({ const Value t136662[] = {K_62630, q2_62631, Value(0.0), made(SHAPE(1605), {TX(959), Value(1.0), TX(6617), TX(7372)})}; call(G.one3_1859, undefined, t136662, uint32_t(4)); });

(void)({ const Value t136663 = P14_62636; ({ const Value t136664[] = {listed({f10033((-s2_62637), (-s2_62637), t_62635, up6_62634), f10033(s2_62637, (-s2_62637), t_62635, up6_62634), f10033(s2_62637, s2_62637, t_62635, up6_62634), f10033((-s2_62637), s2_62637, t_62635, up6_62634)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t136663, NM(245), SITE(93015), t136664, uint32_t(2)); }); });
(void)({ const Value t136665 = P14_62636; ({ const Value t136666[] = {listed({f10033((-0.13), (-0.4), t_62635, up6_62634), f10033(0.13, (-0.4), t_62635, up6_62634), f10033(0.13, 0.4, t_62635, up6_62634), f10033((-0.13), 0.4, t_62635, up6_62634)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136665, NM(245), SITE(93016), t136666, uint32_t(3)); }); });
(void)({ const Value t136667 = P14_62636; ({ const Value t136668[] = {listed({f10033((-0.4), (-0.13), t_62635, up6_62634), f10033(0.4, (-0.13), t_62635, up6_62634), f10033(0.4, 0.13, t_62635, up6_62634), f10033((-0.4), 0.13, t_62635, up6_62634)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136667, NM(245), SITE(93017), t136668, uint32_t(3)); }); });
{ double e_62641 = 0.0;
for (; (e_62641 < 4.0); (e_62641 = (e_62641 + 1.0))) {
(void)({ const Value t136670[] = {K_62630, q2_62631, Value((4.0 + e_62641)), made(SHAPE(183), {Value((-1.0))}), Value((e_62641 + 1.0))}; call(G.one3_1859, undefined, t136670, uint32_t(5)); });
} }
return undefined;
}
// function 62053
Value w10091(const Call& c) { (void)c;   const Value h4_62867 = c.fn->held_()[0];  Value i_62868 = c[0]; 
return ({ const Value t137199[] = {({ const Value t137200 = h4_62867; ({ const Value t137201[] = {i_62868, add(i_62868, Value(2.0))}; invoke(t137200, NM(211), SITE(93338), t137201, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(93337)), undefined, t137199, uint32_t(2)); });
}
// pane2 62063
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62872 = c[0]; Value h4_62873 = c[1]; 
return ({ const Value t137209 = K_62872; ({ const Value t137210[] = {({ const Value t137211 = K_62872; ({ const Value t137212[] = {({ const Value t137213 = K_62872; ({ const Value t137214[] = {({ const Value t137215 = get(K_62872, NM(171), SITE(93346)); ({ const Value t137216[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t137215, NM(267), SITE(93347), t137216, uint32_t(1)); }); }), get(get(K_62872, NM(171), SITE(93348)), NM(78), SITE(93349)), Value(0.3)}; invoke(t137213, NM(234), SITE(93350), t137214, uint32_t(3)); }); }), G.WARM9_1886, Value((0.92 * num(({ const Value t137217 = get(K_62872, NM(171), SITE(93351)); ({ const Value t137218[] = {h4_62873, Value(Jmod((num(h4_62873) * 7.31), 1.0))}; invoke(t137217, NM(269), SITE(93352), t137218, uint32_t(2)); }); }))))}; invoke(t137211, NM(234), SITE(93353), t137212, uint32_t(3)); }); })}; invoke(t137209, NM(233), SITE(93354), t137210, uint32_t(1)); }); });
}
// function 64507
Value w10307(const Call& c) { (void)c;   const Value town2_64018 = c.fn->held_()[0];  Value K_64019 = c[0]; Value l_64020 = c[1]; Value T4_64021 = c[2]; 
for (Walk t140152(l_64020); t140152.next();) { Value p_64022 = t140152.now();
(void)({ const Value t140153 = K_64019; ({ const Value t140154[] = {glue({TX(7517), get(T4_64021, NM(108), SITE(95124)), TX(115), get(T4_64021, NM(236), SITE(95125)), TX(115), get(p_64022, NM(110), SITE(95126))}), get(p_64022, NM(7), SITE(95127)), get(p_64022, NM(8), SITE(95128)), get(T4_64021, NM(235), SITE(95129)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10308, "", 2, {p_64022, T4_64021, town2_64018}, 2)), Value(function(w10310, "", 1, {p_64022, T4_64021}, 2))}; invoke(t140153, NM(638), SITE(95130), t140154, uint32_t(7)); }); });
}
return undefined;
}
// function 65086
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value e_64104 = c[0]; 
return ({ const Value t140283 = ({ const Value t140282[] = {e_64104}; call(G.dry_2003, undefined, t140282, uint32_t(1)); }); !truthy(t140283) ? t140283 : Value(less(get(get(e_64104, NM(120), SITE(95254)), NM(104), SITE(95255)), Value(17.0), 1)); });
}
// sail 65679
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64181 = c[0]; Value t_64182 = c[1]; Value v_64183 = c[2]; Value half5_64184 = c[3]; Value R3_64185 = c[4]; Value t140375 = c[5]; if (t140375.undef()) t140375 = Value(0.0); Value x_64186 = t140375; 
return (truthy(({ Value t140378; t140378 = ({ const Value t140379 = get(K_64181, NM(121), SITE(95276)); if (t140379.none()) goto L140377; get(t140379, NM(1342), SITE(95277)); }); L140377: t140378; })) ? listed({x_64186, Value(0.0), Value(1.0)}) : ({ const Value t140376[] = {t_64182, v_64183, half5_64184, R3_64185}; call(G.lap_2036, undefined, t140376, uint32_t(4)); }));
}
// minetown 66880
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64959 = c[0]; Value i_64960 = c[1]; Value T4_64961 = c[2]; 
Value g_64962 = ({ const Value t142490 = K_64959; ({ const Value t142491[] = {Value(1.0), get(T4_64961, NM(235), SITE(96551))}; invoke(t142490, NM(30), SITE(96552), t142491, uint32_t(2)); }); }); Value P14_64963 = ({ const Value t142492[] = {K_64959, T4_64961, made(SHAPE(1274), {g_64962, Value((less(({ const Value t142493 = T4_64961; ({ const Value t142494[] = {Value(1.0)}; invoke(t142493, NM(126), SITE(96553), t142494, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142492, uint32_t(3)); }); Value s2_64964 = get(i_64960, NM(106), SITE(96554));
(void)({ const Value t142495 = P14_64963; ({ const Value t142496[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t142497 = K_64959; ({ const Value t142498[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t142497, NM(281), SITE(96555), t142498, uint32_t(2)); }); })}; invoke(t142495, NM(245), SITE(96556), t142496, uint32_t(2)); }); });

{ double q2_64967 = 3.0;
for (; (q2_64967 >= 0.0); (q2_64967 = (q2_64967 - 1.0))) {
{ double e_64968 = 0.0;
for (; ({ double t142501 = e_64968; (t142501 < (8.0 - q2_64967)); }); (e_64968 = (e_64968 + 1.0))) {
{
double a2_64969 = ({ double t142504 = ({ double t142502 = ((-56.0) + (e_64968 * 14.0)); (t142502 + (q2_64967 * 7.0)); }); (t142504 + (5.0 * num(({ const Value t142503[] = {s2_64964, Value(e_64968), Value(q2_64967)}; call(G.hash_226, undefined, t142503, uint32_t(3)); })))); }); double b_64970 = ((({ double t142506 = ({ Value t142505 = f10496(a2_64969); Jmin(num(t142505), num(f10496((a2_64969 + 8.0)))); }); (t142506 * (q2_64967 + 0.2)); }) / 3.6) - 1.0); double w_64971 = (7.0 + (2.4 * num(({ const Value t142507[] = {s2_64964, Value(e_64968), Value((q2_64967 + 5.0))}; call(G.hash_226, undefined, t142507, uint32_t(3)); })))); Value c2_64972 = ({ Value t142509 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t142509, double(i32((num(({ const Value t142508[] = {s2_64964, Value(e_64968), Value((q2_64967 + 9.0))}; call(G.hash_226, undefined, t142508, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142510 = P14_64963; ({ const Value t142511[] = {Value(a2_64969), Value((b_64970 - 2.0)), Value(w_64971), Value(5.6), Value(2.2), c2_64972, ({ Value t142513 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t142513, double(i32((num(({ const Value t142512[] = {s2_64964, Value(e_64968), Value((q2_64967 + 11.0))}; call(G.hash_226, undefined, t142512, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t142510, NM(253), SITE(96557), t142511, uint32_t(8)); }); });
(void)({ const Value t142514 = P14_64963; ({ const Value t142515[] = {Value((a2_64969 + 1.0)), Value((b_64970 + 0.8)), Value(2.0), Value(1.0), Value((w_64971 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t142516 = add(s2_64964, Value(e_64968)); add(t142516, Value((q2_64967 * 9.0))); })}; invoke(t142514, NM(254), SITE(96558), t142515, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t142517 = P14_64963; ({ const Value t142518[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t142517, NM(246), SITE(96559), t142518, uint32_t(3)); }); });
(void)({ const Value t142519 = P14_64963; ({ const Value t142520[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t142519, NM(82), SITE(96560), t142520, uint32_t(5)); }); });
(void)({ const Value t142521 = P14_64963; ({ const Value t142522[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t142521, NM(82), SITE(96561), t142522, uint32_t(5)); }); });
(void)({ const Value t142523 = P14_64963; ({ const Value t142524[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_64964, Value(object())}; invoke(t142523, NM(254), SITE(96562), t142524, uint32_t(10)); }); });
(void)({ const Value t142525 = P14_64963; ({ const Value t142526[] = {TX(7781), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t142525, NM(37), SITE(96563), t142526, uint32_t(5)); }); });
(void)({ const Value t142527 = P14_64963; ({ const Value t142528[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142527, NM(82), SITE(96564), t142528, uint32_t(5)); }); });
(void)({ const Value t142529 = P14_64963; ({ const Value t142530[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142529, NM(82), SITE(96565), t142530, uint32_t(5)); }); });
(void)({ const Value t142531 = P14_64963; ({ const Value t142532[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t142531, NM(245), SITE(96566), t142532, uint32_t(2)); }); });
return undefined;
}
// L3 67175
Value f10524(Value l_65142, double w_65143, Value k_65144, Value c2_65136, Value x_65138, Value d_65134, double m3_65137, Value y_65139, Value K_65131) { 
(void)({ const Value t143051 = c2_65136; invoke(t143051, NM(159), SITE(96869), nullptr, uint32_t(0)); });
(void)({ const Value t143052 = l_65142; ({ const Value t143053[] = {Value(function(w10525, "", 2, {c2_65136, x_65138, d_65134, Value(m3_65137), y_65139}, 2))}; invoke(t143052, NM(21), SITE(96870), t143053, uint32_t(1)); }); });
(void)({ const double t143054 = w_65143; set(c2_65136, NM(162), Value(t143054), SITE(96871)); t143054; });
(void)({ const Value t143059 = ({ const Value t143055 = K_65131; ({ const Value t143056[] = {({ const Value t143057 = get(K_65131, NM(171), SITE(96872)); ({ const Value t143058[] = {k_65144}; invoke(t143057, NM(267), SITE(96873), t143058, uint32_t(1)); }); })}; invoke(t143055, NM(233), SITE(96874), t143056, uint32_t(1)); }); }); set(c2_65136, NM(158), t143059, SITE(96875)); t143059; });
(void)({ const Value t143060 = c2_65136; invoke(t143060, NM(163), SITE(96876), nullptr, uint32_t(0)); });
return undefined;
}
// muletrain 67497
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65393 = c[0]; Value q2_65394 = c[1]; Value T4_65395 = c[2]; 
Value g_65396 = ({ const Value t143563[] = {K_65393, Value(130.0), Value(1.3), Value((num(({ const Value t143564 = T4_65395; ({ const Value t143565[] = {Value(1.0)}; invoke(t143564, NM(126), SITE(97241), t143565, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143563, uint32_t(4)); }); Value P14_65397 = f126(K_65393, T4_65395, undefined);
{ double e_65398 = 0.0;
for (; (e_65398 < 5.0); (e_65398 = (e_65398 + 1.0))) {
{
double X_65399 = ({ Value t143569 = ({ Value t143567 = get(q2_65394, NM(77), SITE(97242)); add(t143567, get(g_65396, NM(7), SITE(97243))); }); (num(t143569) - (({ Value t143568 = get(g_65396, NM(114), SITE(97244)); (num(t143568) * e_65398); }) * 3.1)); }); const Value t143572 = listOf(({ const Value t143570 = T4_65395; ({ const Value t143571[] = {Value(X_65399)}; invoke(t143570, NM(53), SITE(97245), t143571, uint32_t(1)); }); })); Value x_65400 = element(t143572, 0.0); Value y_65401 = element(t143572, 1.0); Value Q2_65402 = ({ Value t143574 = ({ Obj* t143573 = object(3); copyInto(t143573, T4_65395); t143573->put(NM(7), x_65400); t143573->put(NM(8), y_65401); Value{t143573}; }); f126(K_65393, t143574, made(SHAPE(183), {get(g_65396, NM(114), SITE(97246))})); });
(void)({ const Value t143575 = K_65393; ({ const Value t143576[] = {TX(771), Value(X_65399), get(q2_65394, NM(108), SITE(97247)), made(SHAPE(1664), {get(g_65396, NM(114), SITE(97248)), Value(({ double t143577 = (num(get(K_65393, NM(123), SITE(97249))) * 3.0); (t143577 + e_65398); })), Value(1.05), ({ Value t143578 = listed({TX(7804), TX(7446), TX(7805), TX(7806), TX(7807)}); element(t143578, e_65398); })})}; invoke(t143575, NM(946), SITE(97250), t143576, uint32_t(4)); }); });
if (truthy(e_65398)) {
{
(void)({ const Value t143579 = Q2_65402; ({ const Value t143580[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t143581 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t143581, double(i32(e_65398) & i32(1.0))); })}; invoke(t143579, NM(82), SITE(97251), t143580, uint32_t(5)); }); });
(void)({ const Value t143582 = Q2_65402; ({ const Value t143583[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t143582, NM(246), SITE(97252), t143583, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t143584 = Q2_65402; ({ const Value t143585[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_65395, NM(235), SITE(97253))))))}; invoke(t143584, NM(246), SITE(97254), t143585, uint32_t(3)); }); });
(void)({ const Value t143586 = Q2_65402; ({ const Value t143587[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65395, NM(235), SITE(97255))))))}; invoke(t143586, NM(246), SITE(97256), t143587, uint32_t(3)); }); });
(void)({ const Value t143588 = Q2_65402; ({ const Value t143589[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t143588, NM(231), SITE(97257), t143589, uint32_t(5)); }); });
(void)({ const Value t143590 = Q2_65402; ({ const Value t143591[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t143590, NM(245), SITE(97258), t143591, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// protea 69933
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66677 = c[0]; 
Value L3_66678 = Value(array()); Value W8_66679 = Value(array());
{ double i_66680 = 0.0;
for (; (i_66680 < 6.0); (i_66680 = (i_66680 + 1.0))) {
{
double a2_66681 = ((-1.0) + ((2.0 * i_66680) / 5.0)); double x_66682 = (std::sin(a2_66681) * 0.5); double y_66683 = (0.4 + ((std::cos(a2_66681) * 0.34) * (0.8 + (0.4 * num(({ const Value t146528[] = {s2_66677, Value(i_66680)}; call(G.hash_226, undefined, t146528, uint32_t(2)); }))))));
(void)({ const Value t146529 = L3_66678; ({ const Value t146530[] = {({ const Value t146531[] = {Value(({ double t146532 = (num(s2_66677) * 5.0); (t146532 + i_66680); })), Value(x_66682), Value(y_66683), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2120, undefined, t146531, uint32_t(7)); })}; invoke(t146529, NM(2), SITE(98957), t146530, uint32_t(1)); }); });
if (less(({ const Value t146533[] = {s2_66677, Value(i_66680), Value(7.0)}; call(G.hash_226, undefined, t146533, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146534 = W8_66679; ({ const Value t146535[] = {listed({listed({Value((x_66682 - 0.05)), Value((y_66683 + 0.14))}), listed({Value((x_66682 - 0.07)), Value((y_66683 + 0.25))}), listed({Value(x_66682), Value((y_66683 + 0.3))}), listed({Value((x_66682 + 0.07)), Value((y_66683 + 0.25))}), listed({Value((x_66682 + 0.05)), Value((y_66683 + 0.14))})})}; invoke(t146534, NM(2), SITE(98958), t146535, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146536[] = {L3_66678, W8_66679}; call(G.many2_2118, undefined, t146536, uint32_t(2)); });
}
// marula 69946
Value w10798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146541[] = {Value(5.0), Value(function(w10799, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146541, uint32_t(2)); });
}
// hyenas 70371
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value K_66922 = c[0]; Value q2_66923 = c[1]; Value T4_66924 = c[2]; 
(void)f2611(K_66922, q2_66923, T4_66924, TX(1097), ({ const Value t146911[] = {T4_66924, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146911, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_66925 = 0.0;
for (; (j_66925 < 1.0); (j_66925 = (j_66925 + 1.0))) {
(void)f2617(K_66922, q2_66923, T4_66924, 10.0, 0.8);
} }
return undefined;
}
// maizewomen 70514
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67056 = c[0]; Value q2_67057 = c[1]; Value T4_67058 = c[2]; 
{ double j_67059 = 0.0;
for (; (j_67059 < 3.0); (j_67059 = (j_67059 + 1.0))) {
{
double X_67060 = ({ double t147222 = (num(get(q2_67057, NM(77), SITE(99341))) - 3.0); (t147222 + (j_67059 * 3.0)); });
(void)({ Value t147224 = get(q2_67057, NM(108), SITE(99342)); Value t147225 = ({ Value t147223 = get(q2_67057, NM(110), SITE(99343)); add(t147223, Value(j_67059)); }); f2612(K_67056, Value(X_67060), t147224, t147225, made(SHAPE(4), {TX(625), Value((truthy(double(i32(j_67059) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_67061 = ({ const Value t147226[] = {K_67056, Value(X_67060), get(q2_67057, NM(108), SITE(99344)), get(T4_67058, NM(239), SITE(99345)), Value((truthy(double(i32(j_67059) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2155, undefined, t147226, uint32_t(5)); }); double a2_67062 = (std::sin(({ double t147227 = (num(get(K_67056, NM(123), SITE(99346))) * 2.2); (t147227 + (j_67059 * 2.0)); })) * 0.5);
(void)({ const Value t147228 = P14_67061; ({ const Value t147229[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_67062 * 0.6)))})})}), ({ const Value t147230 = T4_67058; ({ const Value t147231[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t147230, NM(161), SITE(99347), t147231, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_67061, NM(235), SITE(99348))))))}; invoke(t147228, NM(246), SITE(99349), t147229, uint32_t(3)); }); });
(void)({ const Value t147232 = P14_67061; ({ const Value t147233[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_67062 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_67062 * 0.6)))})})}), ({ const Value t147234 = T4_67058; ({ const Value t147235[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t147234, NM(161), SITE(99350), t147235, uint32_t(1)); }); }), Value(2.0)}; invoke(t147232, NM(246), SITE(99351), t147233, uint32_t(3)); }); });
}
} }
(void)({ Value t147236 = add(get(q2_67057, NM(77), SITE(99352)), Value(8.0)); Value t147237 = get(q2_67057, NM(108), SITE(99353)); f2608(K_67056, TX(7966), t147236, t147237, Value(2.0), Value(1.0), Value(function(w10901, "", 1, {T4_67058}, 2)), undefined, undefined); });
(void)({ double t147238 = (num(get(q2_67057, NM(77), SITE(99354))) - 8.0); Value t147239 = get(q2_67057, NM(108), SITE(99355)); f2608(K_67056, TX(7966), Value(t147238), t147239, Value(1.9), Value(2.0), Value(function(w10902, "", 1, {T4_67058}, 2)), undefined, undefined); });
return undefined;
}
// bank3 72096
Value w11039(const Call& c) { (void)c;     Value K_67851 = c[0]; Value i_67852 = c[1]; Value T4_67853 = c[2]; Value w_67854 = c[3]; 
const Value t149798 = K_67851; needObject(t149798); Value c2_67855 = get(t149798, NM(128), SITE(101069)); Value m3_67856 = get(T4_67853, NM(235), SITE(101070)); double n3_67857 = 8.0; Value low9_67859 = ({ const Value t149799 = global(NM(154), SITE(101071)); ({ const Value t149800[] = {made(SHAPE(11), {Value((n3_67857 + 1.0))}), Value(function(w11041, "", 2, {K_67851, i_67852, T4_67853, w_67854, Value(n3_67857)}, 2))}; invoke(t149799, NM(100), SITE(101072), t149800, uint32_t(2)); }); });
if (({ Value t149803 = ({ const Value t149801 = global(NM(14), SITE(101073)); ({ Arr* t149802 = array(1); spread(t149802, low9_67859); const Value t149802r = invoke(t149801, NM(288), SITE(101074), t149802->a, uint32_t(t149802->n)); keep(t149802); t149802r; }); }); less(t149803, Value((0.35 * num(m3_67856))), 0); })) {
return undefined;
}
double l_67860 = (Jmax(0.0, num(element(low9_67859, 0.0))) / num(m3_67856)); double r_67861 = (Jmax(0.0, num(element(low9_67859, n3_67857))) / num(m3_67856));
(void)({ const Value t149804 = c2_67855; invoke(t149804, NM(159), SITE(101075), nullptr, uint32_t(0)); });
(void)({ const Value t149805 = c2_67855; ({ const Value t149806[] = {Value(({ Value t149807 = get(T4_67853, NM(83), SITE(101076)); (num(t149807) - (num(w_67854) * num(m3_67856))); })), get(T4_67853, NM(8), SITE(101077))}; invoke(t149805, NM(166), SITE(101078), t149806, uint32_t(2)); }); });
(void)({ const Value t149808 = c2_67855; ({ const Value t149809[] = {({ Value t149810 = get(T4_67853, NM(83), SITE(101079)); add(t149810, Value((num(w_67854) * num(m3_67856)))); }), get(T4_67853, NM(8), SITE(101080))}; invoke(t149808, NM(165), SITE(101081), t149809, uint32_t(2)); }); });
(void)({ const Value t149811 = c2_67855; ({ const Value t149812[] = {({ Value t149813 = get(T4_67853, NM(83), SITE(101082)); add(t149813, Value((num(add(w_67854, Value((1.4 * (r_67861 + 8.0))))) * num(m3_67856)))); }), ({ Value t149814 = get(T4_67853, NM(8), SITE(101083)); add(t149814, Value(((r_67861 + 8.0) * num(m3_67856)))); })}; invoke(t149811, NM(165), SITE(101084), t149812, uint32_t(2)); }); });
{ double e_67865 = n3_67857;
for (; (e_67865 >= 0.0); (e_67865 = (e_67865 - 1.0))) {
(void)({ const Value t149816 = c2_67855; ({ const Value t149817[] = {({ Value t149819 = get(T4_67853, NM(83), SITE(101085)); add(t149819, Value((({ double t149818 = f11040(Value(e_67865), i_67852, w_67854, n3_67857); (t149818 - num(get(i_67852, NM(77), SITE(101086)))); }) * num(m3_67856)))); }), ({ Value t149821 = ({ Value t149820 = get(T4_67853, NM(8), SITE(101087)); add(t149820, Value(Jmax(0.0, num(element(low9_67859, e_67865))))); }); add(t149821, Value((8.0 * num(m3_67856)))); })}; invoke(t149816, NM(165), SITE(101088), t149817, uint32_t(2)); }); });
} }
(void)({ const Value t149822 = c2_67855; ({ const Value t149823[] = {Value(({ Value t149824 = get(T4_67853, NM(83), SITE(101089)); (num(t149824) - (num(add(w_67854, Value((1.4 * (l_67860 + 8.0))))) * num(m3_67856))); })), ({ Value t149825 = get(T4_67853, NM(8), SITE(101090)); add(t149825, Value(((l_67860 + 8.0) * num(m3_67856)))); })}; invoke(t149822, NM(165), SITE(101091), t149823, uint32_t(2)); }); });
(void)({ const Value t149826 = c2_67855; invoke(t149826, NM(164), SITE(101092), nullptr, uint32_t(0)); });
(void)({ const Value t149827 = get(T4_67853, NM(1288), SITE(101093)); set(c2_67855, NM(25), t149827, SITE(101094)); t149827; });
(void)({ const Value t149828 = c2_67855; invoke(t149828, NM(161), SITE(101095), nullptr, uint32_t(0)); });
(void)({ const Value t149831 = ({ const Value t149829 = K_67851; ({ const Value t149830[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t149829, NM(233), SITE(101096), t149830, uint32_t(2)); }); }); set(c2_67855, NM(25), t149831, SITE(101097)); t149831; });
(void)({ const Value t149832 = c2_67855; invoke(t149832, NM(161), SITE(101098), nullptr, uint32_t(0)); });
return undefined;
}
// function 72144
Value w11057(const Call& c) { (void)c;   const Value X_67908 = c.fn->held_()[0]; const Value z_67909 = c.fn->held_()[1]; const Value o_67910 = c.fn->held_()[2];  Value K2_67911 = c[0]; 
return f11055(K2_67911, X_67908, z_67909, Value(function(w11058, "", 0, {K2_67911, X_67908, z_67909, o_67910}, 2)));
}
// longhouses 73952
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68587 = c[0]; Value i_68588 = c[1]; Value T4_68589 = c[2]; 
const Value t151593 = T4_68589; needObject(t151593); Value r_68590 = get(t151593, NM(126), SITE(102140)); Value P14_68591 = ({ const Value t151594[] = {K_68587, get(T4_68589, NM(83), SITE(102141)), add(get(T4_68589, NM(8), SITE(102142)), Value(1.0)), get(T4_68589, NM(235), SITE(102143)), get(T4_68589, NM(48), SITE(102144))}; call(G.pen5_2241, undefined, t151594, uint32_t(5)); }); double n3_68592 = (2.0 + double(i32((num(({ const Value t151595[] = {Value(1.0)}; call(r_68590, undefined, t151595, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151596 = 0.9; set(get(K_68587, NM(128), SITE(102145)), NM(162), Value(t151596), SITE(102146)); t151596; });
{ double j_68593 = 0.0;
for (; (j_68593 < n3_68592); (j_68593 = (j_68593 + 1.0))) {
{
double a2_68594 = ({ double t151599 = ((j_68593 - (n3_68592 / 2.0)) * 17.0); (t151599 + (5.0 * num(({ const Value t151598[] = {Value((4.0 + j_68593))}; call(r_68590, undefined, t151598, uint32_t(1)); })))); }); double w_68595 = (9.0 + (4.0 * num(({ const Value t151600[] = {Value((8.0 + j_68593))}; call(r_68590, undefined, t151600, uint32_t(1)); })))); double up6_68596 = 1.7; double y_68597 = (1.5 * double(i32(j_68593) & i32(1.0))); Value wood4_68598 = ({ const Value t151601 = T4_68589; ({ const Value t151602[] = {({ Value t151604 = G.TEAK_2280; element(t151604, double(i32((num(({ const Value t151603[] = {Value((12.0 + j_68593))}; call(r_68590, undefined, t151603, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151601, NM(240), SITE(102147), t151602, uint32_t(1)); }); }); Value l_68599 = Value(array());
{ double e_68600 = 0.0;
for (; (e_68600 <= 5.0); (e_68600 = (e_68600 + 1.0))) {
(void)({ const Value t151606 = l_68599; ({ const Value t151607[] = {listed({listed({Value((a2_68594 + ((w_68595 * e_68600) / 5.0))), Value((y_68597 - 1.0))}), listed({Value((a2_68594 + ((w_68595 * e_68600) / 5.0))), Value((y_68597 + up6_68596))})})}; invoke(t151606, NM(2), SITE(102148), t151607, uint32_t(1)); }); });
} }
(void)({ const Value t151608 = P14_68591; ({ const Value t151609[] = {l_68599, ({ const Value t151610 = T4_68589; ({ const Value t151611[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t151610, NM(240), SITE(102149), t151611, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68589, NM(235), SITE(102150))))))}; invoke(t151608, NM(246), SITE(102151), t151609, uint32_t(3)); }); });
(void)({ const Value t151612 = P14_68591; ({ const Value t151613[] = {Value(a2_68594), Value((y_68597 + up6_68596)), Value(w_68595), Value(2.1), wood4_68598}; invoke(t151612, NM(82), SITE(102152), t151613, uint32_t(5)); }); });
(void)({ const Value t151614 = P14_68591; ({ const Value t151615[] = {Value((a2_68594 + (w_68595 * 0.4))), Value((y_68597 + up6_68596)), Value(0.9), Value(1.7), ({ const Value t151616[] = {K_68587, ({ const Value t151617[] = {Value((16.0 + j_68593))}; call(r_68590, undefined, t151617, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151616, uint32_t(3)); })}; invoke(t151614, NM(82), SITE(102153), t151615, uint32_t(5)); }); });
(void)({ const Value t151618 = P14_68591; ({ const Value t151619[] = {listed({listed({Value((a2_68594 - 1.5)), Value(((y_68597 + up6_68596) + 1.3))}), listed({Value((a2_68594 + 1.1)), Value(((y_68597 + up6_68596) + 4.9))}), listed({Value(((a2_68594 + w_68595) - 1.1)), Value(((y_68597 + up6_68596) + 4.9))}), listed({Value(((a2_68594 + w_68595) + 1.5)), Value(((y_68597 + up6_68596) + 1.3))})}), ({ const Value t151620 = T4_68589; ({ const Value t151621[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t151620, NM(240), SITE(102154), t151621, uint32_t(1)); }); })}; invoke(t151618, NM(245), SITE(102155), t151619, uint32_t(2)); }); });
if (less(get(T4_68589, NM(235), SITE(102156)), Value(2.2), 1)) {
(void)({ const Value t151622 = P14_68591; ({ const Value t151623[] = {({ const Value t151624 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t151625[] = {Value(function(w11213, "", 1, {Value(a2_68594), Value(w_68595), Value(y_68597), Value(up6_68596)}, 2))}; invoke(t151624, NM(16), SITE(102157), t151625, uint32_t(1)); }); }), ({ const Value t151626 = K_68587; ({ const Value t151627[] = {G.BLACK11_2233, Value(0.16)}; invoke(t151626, NM(233), SITE(102158), t151627, uint32_t(2)); }); }), Value(0.6)}; invoke(t151622, NM(246), SITE(102159), t151623, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// louvre 75755
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69564 = c[0]; Value P14_69565 = c[1]; Value a2_69566 = c[2]; Value b_69567 = c[3]; Value w_69568 = c[4]; Value h4_69569 = c[5]; Value col_69570 = c[6]; Value k_69571 = c[7]; Value big3_69572 = c[8]; 
(void)({ const Value t154434 = P14_69565; ({ const Value t154435[] = {a2_69566, b_69567, w_69568, h4_69569, (less(k_69571, Value(0.5), 0) ? ({ const Value t154436[] = {K_69564, Value((num(k_69571) * 2.0))}; call(G.pane3_2240, undefined, t154436, uint32_t(2)); }) : col_69570)}; invoke(t154434, NM(82), SITE(104042), t154435, uint32_t(5)); }); });
if (less(k_69571, Value(0.5), 0)) {
{
(void)({ const Value t154437 = P14_69565; ({ const Value t154438[] = {Value((num(a2_69566) - (num(w_69568) * 0.42))), b_69567, Value((num(w_69568) * 0.42)), h4_69569, col_69570}; invoke(t154437, NM(82), SITE(104043), t154438, uint32_t(5)); }); });
(void)({ const Value t154439 = P14_69565; ({ const Value t154440[] = {add(a2_69566, w_69568), b_69567, Value((num(w_69568) * 0.42)), h4_69569, col_69570}; invoke(t154439, NM(82), SITE(104044), t154440, uint32_t(5)); }); });
}
}
if (truthy(big3_69572)) {
{
Value l_69573 = Value(array());
{ double e_69574 = 1.0;
for (; (e_69574 < 6.0); (e_69574 = (e_69574 + 1.0))) {
(void)({ const Value t154442 = l_69573; ({ const Value t154443[] = {listed({listed({add(a2_69566, Value((less(k_69571, Value(0.5), 0) ? ((-num(w_69568)) * 0.42) : 0.0))), add(b_69567, Value(((num(h4_69569) * e_69574) / 6.0)))}), listed({add(a2_69566, (less(k_69571, Value(0.5), 0) ? Value(0.0) : w_69568)), add(b_69567, Value(((num(h4_69569) * e_69574) / 6.0)))})})}; invoke(t154442, NM(2), SITE(104045), t154443, uint32_t(1)); }); });
} }
if (less(k_69571, Value(0.5), 0)) {
{ double e_69575 = 1.0;
for (; (e_69575 < 6.0); (e_69575 = (e_69575 + 1.0))) {
(void)({ const Value t154445 = l_69573; ({ const Value t154446[] = {listed({listed({add(a2_69566, w_69568), add(b_69567, Value(((num(h4_69569) * e_69575) / 6.0)))}), listed({add(a2_69566, Value((num(w_69568) * 1.42))), add(b_69567, Value(((num(h4_69569) * e_69575) / 6.0)))})})}; invoke(t154445, NM(2), SITE(104046), t154446, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154447 = l_69573; ({ const Value t154448[] = {listed({listed({add(a2_69566, Value((num(w_69568) / 2.0))), b_69567}), listed({add(a2_69566, Value((num(w_69568) / 2.0))), add(b_69567, h4_69569)})})}; invoke(t154447, NM(2), SITE(104047), t154448, uint32_t(1)); }); });
}
(void)({ const Value t154449 = P14_69565; ({ const Value t154450[] = {l_69573, ({ const Value t154451[] = {K_69564, Value(0.26)}; call(G.shade5_2313, undefined, t154451, uint32_t(2)); }), Value(0.6)}; invoke(t154449, NM(246), SITE(104048), t154450, uint32_t(3)); }); });
}
}
return undefined;
}
// floatvillage 76087
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_69580 = c[0]; Value i_69581 = c[1]; Value T4_69582 = c[2]; 
const Value t154461 = T4_69582; needObject(t154461); Value r_69583 = get(t154461, NM(126), SITE(104060)); Value y_69584 = ({ const Value t154462 = K_69580; ({ const Value t154463[] = {Value(0.0), get(i_69581, NM(108), SITE(104061))}; invoke(t154462, NM(297), SITE(104062), t154463, uint32_t(2)); }); }); Value P14_69585 = ({ const Value t154464[] = {K_69580, get(T4_69582, NM(83), SITE(104063)), y_69584, get(T4_69582, NM(235), SITE(104064)), get(T4_69582, NM(48), SITE(104065))}; call(G.pen5_2241, undefined, t154464, uint32_t(5)); }); const Value t154465 = K_69580; needObject(t154465); Value c2_69586 = get(t154465, NM(128), SITE(104066)); Value L3_69587 = get(t154465, NM(171), SITE(104067)); double n3_69588 = (5.0 + double(i32((num(({ const Value t154466[] = {Value(1.0)}; call(r_69583, undefined, t154466, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_69589 = Value(array());
(void)({ const double t154467 = 0.9; set(c2_69586, NM(162), Value(t154467), SITE(104068)); t154467; });
double a2_69590 = ((-n3_69588) * 5.4);
{ double j_69594 = 0.0;
for (; (j_69594 < n3_69588); (j_69594 = (j_69594 + 1.0))) {
{
double w_69595 = (6.0 + (3.0 * num(({ const Value t154469[] = {Value((10.0 + j_69594))}; call(r_69583, undefined, t154469, uint32_t(1)); })))); bool school3_69596 = ({ double t154471 = j_69594; (t154471 == double(i32((num(({ const Value t154470[] = {Value(2.0)}; call(r_69583, undefined, t154470, uint32_t(1)); })) * n3_69588)) | i32(0.0))); }); double h4_69597 = (school3_69596 ? 3.0 : (2.3 + (0.4 * num(({ const Value t154472[] = {Value((20.0 + j_69594))}; call(r_69583, undefined, t154472, uint32_t(1)); }))))); Value wall4_69598 = ({ const Value t154473 = T4_69582; ({ const Value t154474[] = {(school3_69596 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t154476 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t154476, double(i32((num(({ const Value t154475[] = {Value((30.0 + j_69594))}; call(r_69583, undefined, t154475, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t154473, NM(240), SITE(104069), t154474, uint32_t(1)); }); }); double W8_69599 = (school3_69596 ? 11.0 : w_69595);
(void)({ const Value t154477[] = {K_69580, ({ const Value t154478 = P14_69585; ({ const Value t154479[] = {Value((a2_69590 + (W8_69599 / 2.0)))}; invoke(t154478, NM(83), SITE(104070), t154479, uint32_t(1)); }); }), add(y_69584, Value(1.0)), Value(((W8_69599 + 2.0) * num(get(T4_69582, NM(235), SITE(104071))))), Value((2.4 * num(get(T4_69582, NM(235), SITE(104072))))), Value(0.24)}; call(G.mirrorOf_2289, undefined, t154477, uint32_t(6)); });
(void)({ const Value t154480 = P14_69585; ({ const Value t154481[] = {Value((a2_69590 - 1.2)), Value((-0.1)), Value((W8_69599 + 2.4)), Value(0.45), ({ const Value t154482 = T4_69582; ({ const Value t154483[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t154482, NM(240), SITE(104073), t154483, uint32_t(1)); }); })}; invoke(t154480, NM(82), SITE(104074), t154481, uint32_t(5)); }); });
(void)({ const Value t154484 = P14_69585; ({ const Value t154485[] = {Value((a2_69590 - 1.4)), Value(0.35), Value((W8_69599 + 2.8)), Value(0.22), ({ const Value t154486 = T4_69582; ({ const Value t154487[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t154486, NM(240), SITE(104075), t154487, uint32_t(1)); }); })}; invoke(t154484, NM(82), SITE(104076), t154485, uint32_t(5)); }); });
(void)({ const Value t154488 = P14_69585; ({ const Value t154489[] = {Value(a2_69590), Value(0.57), Value(W8_69599), Value(h4_69597), wall4_69598}; invoke(t154488, NM(82), SITE(104077), t154489, uint32_t(5)); }); });
if (less(({ const Value t154490[] = {Value((40.0 + j_69594))}; call(r_69583, undefined, t154490, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154491 = P14_69585; ({ const Value t154492[] = {listed({listed({Value((a2_69590 - 0.7)), Value((h4_69597 + 0.4))}), listed({Value((a2_69590 + 0.4)), Value((h4_69597 + 1.9))}), listed({Value(((a2_69590 + W8_69599) - 0.4)), Value((h4_69597 + 1.9))}), listed({Value(((a2_69590 + W8_69599) + 0.7)), Value((h4_69597 + 0.4))})}), ({ const Value t154493 = T4_69582; ({ const Value t154494[] = {({ Value t154496 = G.TIN2_2279; element(t154496, double(i32((num(({ const Value t154495[] = {Value((50.0 + j_69594))}; call(r_69583, undefined, t154495, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154493, NM(240), SITE(104078), t154494, uint32_t(1)); }); })}; invoke(t154491, NM(245), SITE(104079), t154492, uint32_t(2)); }); });
} else {
(void)({ const Value t154497 = P14_69585; ({ const Value t154498[] = {listed({listed({Value((a2_69590 - 0.7)), Value((h4_69597 + 0.5))}), listed({Value((a2_69590 + (W8_69599 / 2.0))), Value((h4_69597 + 1.9))}), listed({Value(((a2_69590 + W8_69599) + 0.7)), Value((h4_69597 + 0.5))})}), ({ const Value t154499 = T4_69582; ({ const Value t154500[] = {({ Value t154502 = G.TIN2_2279; element(t154502, double(i32((num(({ const Value t154501[] = {Value((50.0 + j_69594))}; call(r_69583, undefined, t154501, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154499, NM(240), SITE(104080), t154500, uint32_t(1)); }); })}; invoke(t154497, NM(245), SITE(104081), t154498, uint32_t(2)); }); });
}
(void)({ const Value t154503 = P14_69585; ({ const Value t154504[] = {Value((a2_69590 + (W8_69599 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t154505[] = {K_69580, ({ const Value t154506[] = {Value((60.0 + j_69594))}; call(r_69583, undefined, t154506, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154505, uint32_t(3)); })}; invoke(t154503, NM(82), SITE(104082), t154504, uint32_t(5)); }); });
{ double e_69600 = 0.0;
for (; (e_69600 < (school3_69596 ? 4.0 : 1.0)); (e_69600 = (e_69600 + 1.0))) {
(void)({ const Value t154508 = P14_69585; ({ const Value t154509[] = {Value(({ double t154510 = a2_69590; (t154510 + (W8_69599 * (0.36 + (0.16 * e_69600)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t154511[] = {K_69580, ({ const Value t154512[] = {Value(({ double t154513 = (70.0 + j_69594); (t154513 + e_69600); }))}; call(r_69583, undefined, t154512, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154511, uint32_t(3)); })}; invoke(t154508, NM(82), SITE(104083), t154509, uint32_t(5)); }); });
} }
if (school3_69596) {
{
(void)({ const Value t154514 = P14_69585; ({ const Value t154515[] = {listed({listed({listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(0.5)}), listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(6.4)})})}), ({ const Value t154516 = T4_69582; ({ const Value t154517[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154516, NM(240), SITE(104084), t154517, uint32_t(1)); }); }), Value(1.1)}; invoke(t154514, NM(246), SITE(104085), t154515, uint32_t(3)); }); });
(void)({ const Value t154518 = P14_69585; ({ const Value t154519[] = {listed({listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(6.4)}), listed({Value(({ double t154520 = ((a2_69590 + W8_69599) + 2.5); (t154520 + (0.15 * std::sin((num(get(K_69580, NM(123), SITE(104086))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_69590 + W8_69599) + 2.4)), Value(5.2)}), listed({Value(((a2_69590 + W8_69599) + 0.8)), Value(5.3)})}), ({ const Value t154521 = T4_69582; ({ const Value t154522[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t154521, NM(240), SITE(104087), t154522, uint32_t(1)); }); })}; invoke(t154518, NM(245), SITE(104088), t154519, uint32_t(2)); }); });
}
}
(void)({ const Value t154523 = l_69589; ({ const Value t154524[] = {listed({Value((a2_69590 + (W8_69599 * 0.2))), Value(2.6)})}; invoke(t154523, NM(2), SITE(104089), t154524, uint32_t(1)); }); });
if (less(({ const Value t154525[] = {Value((80.0 + j_69594))}; call(r_69583, undefined, t154525, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154526[] = {K_69580, P14_69585, Value(((a2_69590 + W8_69599) + 3.4)), Value(4.6), ({ const Value t154527 = T4_69582; ({ const Value t154528[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t154527, NM(240), SITE(104090), t154528, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t154526, uint32_t(5)); });
}
if ((less(get(T4_69582, NM(235), SITE(104091)), Value(2.0), 1) && less(({ const Value t154529[] = {Value((90.0 + j_69594))}; call(r_69583, undefined, t154529, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t154530[] = {K_69580, P14_69585, Value((a2_69590 + (W8_69599 * 0.5))), Value(((a2_69590 + W8_69599) + 0.9)), Value(1.8), ({ Value t154531 = get(i_69581, NM(106), SITE(104092)); add(t154531, Value(j_69594)); }), get(T4_69582, NM(240), SITE(104093))}; call(G.washing_2287, undefined, t154530, uint32_t(7)); });
}
(void)(a2_69590 = ({ double t154533 = a2_69590; (t154533 + ((W8_69599 + 3.6) + (less(({ const Value t154532[] = {Value((80.0 + j_69594))}; call(r_69583, undefined, t154532, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_69601 = (a2_69590 + 1.0);
(void)({ const Value t154534 = P14_69585; ({ const Value t154535[] = {({ const Value t154536 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154537[] = {Value(function(w11334, "", 1, {Value(b_69601)}, 2))}; invoke(t154536, NM(472), SITE(104094), t154537, uint32_t(1)); }); }), ({ const Value t154538 = T4_69582; ({ const Value t154539[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154538, NM(240), SITE(104095), t154539, uint32_t(1)); }); }), Value(1.2)}; invoke(t154534, NM(246), SITE(104096), t154535, uint32_t(3)); }); });
{ double e_69603 = 0.0;
for (; (e_69603 < 5.0); (e_69603 = (e_69603 + 1.0))) {
(void)({ const Value t154541 = P14_69585; ({ const Value t154542[] = {Value((b_69601 + (e_69603 * 3.0))), Value(0.12), Value(0.34), ({ const Value t154543 = T4_69582; ({ const Value t154544[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t154543, NM(240), SITE(104097), t154544, uint32_t(1)); }); })}; invoke(t154541, NM(231), SITE(104098), t154542, uint32_t(4)); }); });
} }
}
double run9_69591 = (Jmod((Jmod(({ double t154546 = (num(get(K_69580, NM(123), SITE(104099))) * 1.3); (t154546 + (60.0 * num(({ const Value t154545[] = {Value(3.0)}; call(r_69583, undefined, t154545, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q2_69592 = ({ const Value t154547[] = {K_69580, ({ Value t154548 = get(T4_69582, NM(83), SITE(104100)); add(t154548, Value((run9_69591 * num(get(T4_69582, NM(235), SITE(104101)))))); }), add(y_69584, Value(2.0)), get(T4_69582, NM(235), SITE(104102)), get(T4_69582, NM(48), SITE(104103))}; call(G.pen5_2241, undefined, t154547, uint32_t(5)); }); Value fade_69593 = ({ const Value t154549[] = {Value(std::fabs(run9_69591)), Value(65.0), Value(58.0)}; call(G.ease_225, undefined, t154549, uint32_t(3)); });
(void)({ const Value t154550 = c2_69586; const Value t154552 = get(t154550, NM(45), SITE(104104)); const double t154553 = (num(t154552) * num(fade_69593)); set(t154550, NM(45), Value(t154553), SITE(104105)); t154553; });
(void)({ const Value t154554[] = {K_69580, Q2_69592, Value(0.0), Value(5.0), ({ const Value t154555 = T4_69582; ({ const Value t154556[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t154555, NM(240), SITE(104106), t154556, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t154554, uint32_t(5)); });
if (less(get(T4_69582, NM(235), SITE(104107)), Value(1.5), 1)) {
{
(void)({ const Value t154557 = Q2_69592; ({ const Value t154558[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t154559 = T4_69582; ({ const Value t154560[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t154559, NM(240), SITE(104108), t154560, uint32_t(1)); }); })}; invoke(t154557, NM(245), SITE(104109), t154558, uint32_t(2)); }); });
(void)({ const Value t154561[] = {K_69580, ({ const Value t154562 = Q2_69592; ({ const Value t154563[] = {Value((-0.6))}; invoke(t154562, NM(83), SITE(104110), t154563, uint32_t(1)); }); }), ({ const Value t154564 = Q2_69592; ({ const Value t154565[] = {Value(0.35)}; invoke(t154564, NM(241), SITE(104111), t154565, uint32_t(1)); }); }), get(T4_69582, NM(235), SITE(104112)), Value(1.25), Value(0.28), get(i_69581, NM(108), SITE(104113))}; call(G.cone4_2282, undefined, t154561, uint32_t(7)); });
(void)({ const Value t154566 = Q2_69592; ({ const Value t154567[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_69580, NM(123), SITE(104114))) * 2.0))))), Value((-0.2))})})}), get(T4_69582, NM(48), SITE(104115)), Value(0.9)}; invoke(t154566, NM(246), SITE(104116), t154567, uint32_t(3)); }); });
}
}
(void)({ const double t154568 = 1.0; set(c2_69586, NM(45), Value(t154568), SITE(104117)); t154568; });
if (less(get(L3_69587, NM(203), SITE(104118)), Value(0.01), 1)) {
{
(void)({ const Value t154569[] = {K_69580, P14_69585, l_69589, G.KEROSENE_2278, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t154569, uint32_t(6)); });
(void)({ const Value t154572 = ({ const Value t154570 = K_69580; ({ const Value t154571[] = {G.KEROSENE_2278, Value((0.2 * num(get(L3_69587, NM(203), SITE(104119)))))}; invoke(t154570, NM(233), SITE(104120), t154571, uint32_t(2)); }); }); set(c2_69586, NM(25), t154572, SITE(104121)); t154572; });
for (Walk t154573(l_69589); t154573.next();) { const Value t154574 = listOf(t154573.now()); Value x_69604 = element(t154574, 0.0);
(void)({ const Value t154575 = c2_69586; ({ const Value t154576[] = {Value((num(({ const Value t154577 = P14_69585; ({ const Value t154578[] = {x_69604}; invoke(t154577, NM(83), SITE(104122), t154578, uint32_t(1)); }); })) - 0.6)), add(y_69584, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t154575, NM(44), SITE(104123), t154576, uint32_t(4)); }); });
}
}
}
return undefined;
}
// atlas 77241
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value X_70436 = c[0]; Value z_70437 = c[1]; Value base10_70438 = c[2]; Value k_70439 = c[3]; Value sd_70440 = c[4]; 
Value n3_70441 = ({ const Value t156995[] = {sd_70440, k_70439, X_70436, z_70437}; call(G.roll_2357, undefined, t156995, uint32_t(4)); }); double off3_70442 = Jmax(0.0, (num(z_70437) - 45.0)); double low9_70443 = (({ double t157001 = (num(base10_70438) - ({ double t156998 = (5.0 * num(({ const Value t156996[] = {z_70437, Value(60.0), Value(110.0)}; call(G.ease_225, undefined, t156996, uint32_t(3)); }))); (t156998 * (1.0 - num(({ const Value t156997[] = {z_70437, Value(260.0), Value(420.0)}; call(G.ease_225, undefined, t156997, uint32_t(3)); })))); })); (t157001 + ({ Value t157000 = ({ const Value t156999[] = {z_70437, Value(260.0), Value(900.0)}; call(G.ease_225, undefined, t156999, uint32_t(3)); }); (num(t157000) * (34.0 + (30.0 * num(n3_70441)))); })); }) + (Jmin(off3_70442, 4000.0) * 0.02));
if (less(z_70437, Value(3000.0), 0)) {
return Value((low9_70443 + (less(z_70437, Value(1000.0), 1) ? (60.0 * num(({ const Value t157002[] = {({ const Value t157003[] = {sd_70440, add(k_70439, Value(300.0)), Value((num(X_70436) / ((num(z_70437) * 0.1) + 200.0)))}; call(G.noise_227, undefined, t157003, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_225, undefined, t157002, uint32_t(3)); }))) : 0.0)));
}
Value a2_70444 = ({ const Value t157004[] = {sd_70440, k_70439, Value((num(X_70436) / ((num(z_70437) * 0.13) + 900.0)))}; call(G.ridge4_2358, undefined, t157004, uint32_t(3)); }); Value b_70445 = ({ const Value t157005[] = {sd_70440, add(k_70439, Value(40.0)), Value((num(X_70436) / ((num(z_70437) * 0.04) + 260.0)))}; call(G.ridge4_2358, undefined, t157005, uint32_t(3)); });
return Value((low9_70443 + ({ double t157007 = (less(z_70437, Value(7000.0), 0) ? 300.0 : (less(z_70437, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t157007 * ({ double t157006 = (0.3 + (0.55 * Jpow(num(a2_70444), 1.5))); (t157006 + ((0.2 * num(b_70445)) * num(b_70445))); })); })));
}
// function 77901
Value w11468(const Call& c) { (void)c;     Value __70646 = c[0]; Value e_70647 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70647) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70647) * 8.0))), Value(2.6)})});
}
// kasbah 77985
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70710 = c[0]; Value i_70711 = c[1]; Value T4_70712 = c[2]; 
const Value t157754 = T4_70712; needObject(t157754); Value r_70713 = get(t157754, NM(126), SITE(105994)); Value P14_70714 = ({ const Value t157755[] = {K_70710, T4_70712, ({ const Value t157756[] = {T4_70712}; call(G.flip_2353, undefined, t157756, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t157755, uint32_t(4)); }); Value q2_70715 = ({ Value t157758 = G.MUD_2367; element(t157758, double(i32((num(({ const Value t157757[] = {Value(2.0)}; call(r_70713, undefined, t157757, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70716 = ({ const Value t157759 = T4_70712; ({ const Value t157760[] = {q2_70715}; invoke(t157759, NM(240), SITE(105995), t157760, uint32_t(1)); }); }); Value dk_70717 = ({ const Value t157761 = T4_70712; ({ const Value t157762[] = {({ const Value t157763 = K_70710; ({ const Value t157764[] = {q2_70715, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t157763, NM(234), SITE(105996), t157764, uint32_t(3)); }); })}; invoke(t157761, NM(240), SITE(105997), t157762, uint32_t(1)); }); });
(void)({ const Value t157765 = P14_70714; ({ const Value t157766[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70717}; invoke(t157765, NM(82), SITE(105998), t157766, uint32_t(5)); }); });
{ double y_70718 = 0.0;
for (; (y_70718 < 2.0); (y_70718 = (y_70718 + 1.0))) {
{ double e_70719 = 0.0;
for (; (e_70719 < 5.0); (e_70719 = (e_70719 + 1.0))) {
(void)({ const Value t157769 = P14_70714; ({ const Value t157770[] = {listed({listed({Value((((-6.6) + (e_70719 * 3.0)) - 0.4)), Value((2.0 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) - 0.4)), Value((3.0 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) - 0.4)), Value((3.6 + (y_70718 * 3.0))), Value(((-6.6) + (e_70719 * 3.0))), Value((3.7 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) + 0.4)), Value((3.6 + (y_70718 * 3.0))), Value((((-6.6) + (e_70719 * 3.0)) + 0.4)), Value((3.0 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) + 0.4)), Value((2.0 + (y_70718 * 3.0)))})}), ({ const Value t157771[] = {K_70710, ({ const Value t157772[] = {Value(({ double t157773 = (10.0 + e_70719); (t157773 + (y_70718 * 5.0)); }))}; call(r_70713, undefined, t157772, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157771, uint32_t(3)); })}; invoke(t157769, NM(481), SITE(105999), t157770, uint32_t(2)); }); });
} }
} }
for (Walk t157774(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t157774.next();) { const Value t157775 = listOf(t157774.now()); Value a2_70720 = element(t157775, 0.0); Value h4_70721 = element(t157775, 1.0);
{
(void)({ const Value t157776 = P14_70714; ({ const Value t157777[] = {listed({listed({Value((num(a2_70720) - 2.6)), Value(0.0)}), listed({Value((num(a2_70720) - 1.9)), h4_70721}), listed({add(a2_70720, Value(1.9)), h4_70721}), listed({add(a2_70720, Value(2.6)), Value(0.0)})}), col_70716}; invoke(t157776, NM(245), SITE(106000), t157777, uint32_t(2)); }); });
for (Walk t157778(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t157778.next();) { Value d_70722 = t157778.now();
(void)({ const Value t157779 = P14_70714; ({ const Value t157780[] = {listed({listed({add(a2_70720, d_70722), h4_70721}), listed({add(add(a2_70720, d_70722), Value(0.1)), add(h4_70721, Value(0.9))}), listed({add(add(a2_70720, d_70722), Value(0.55)), add(h4_70721, Value(1.3))}), listed({add(add(a2_70720, d_70722), Value(1.0)), add(h4_70721, Value(0.9))}), listed({add(add(a2_70720, d_70722), Value(1.1)), h4_70721})}), col_70716}; invoke(t157779, NM(245), SITE(106001), t157780, uint32_t(2)); }); });
}
if (less(get(T4_70712, NM(235), SITE(106002)), Value(2.4), 1)) {
{
(void)({ const Value t157781 = P14_70714; ({ const Value t157782[] = {listed({listed({listed({Value((num(a2_70720) - 1.8)), Value((num(h4_70721) - 0.7))}), listed({add(a2_70720, Value(1.8)), Value((num(h4_70721) - 0.7))})}), listed({listed({Value((num(a2_70720) - 1.9)), Value((num(h4_70721) - 3.0))}), listed({add(a2_70720, Value(1.9)), Value((num(h4_70721) - 3.0))})})}), ({ const Value t157783[] = {K_70710, Value(0.26)}; call(G.shade6_2352, undefined, t157783, uint32_t(2)); }), Value(0.9)}; invoke(t157781, NM(246), SITE(106003), t157782, uint32_t(3)); }); });
{ double e_70723 = 0.0;
for (; (e_70723 < 3.0); (e_70723 = (e_70723 + 1.0))) {
(void)({ const Value t157785 = P14_70714; ({ const Value t157786[] = {listed({listed({Value(({ double t157787 = (num(a2_70720) - 1.4); (t157787 + (e_70723 * 1.1)); })), Value((num(h4_70721) - 2.6))}), listed({Value(({ double t157788 = (num(a2_70720) - 0.9); (t157788 + (e_70723 * 1.1)); })), Value((num(h4_70721) - 1.1))}), listed({Value(({ double t157789 = (num(a2_70720) - 0.4); (t157789 + (e_70723 * 1.1)); })), Value((num(h4_70721) - 2.6))})}), ({ const Value t157790[] = {K_70710, Value(0.24)}; call(G.shade6_2352, undefined, t157790, uint32_t(2)); }), Value(false)}; invoke(t157785, NM(245), SITE(106004), t157786, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t157791 = P14_70714; ({ const Value t157792[] = {Value((num(a2_70720) - 0.3)), Value((num(h4_70721) * 0.55)), Value(0.6), Value(0.9), ({ const Value t157793[] = {K_70710, ({ const Value t157794[] = {add(a2_70720, Value(40.0))}; call(r_70713, undefined, t157794, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157793, uint32_t(3)); })}; invoke(t157791, NM(82), SITE(106005), t157792, uint32_t(5)); }); });
}
}
(void)({ const Value t157795 = P14_70714; ({ const Value t157796[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157797 = T4_70712; ({ const Value t157798[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t157797, NM(240), SITE(106006), t157798, uint32_t(1)); }); })}; invoke(t157795, NM(481), SITE(106007), t157796, uint32_t(2)); }); });
for (Walk t157799(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t157799.next();) { Value a2_70724 = t157799.now();
(void)({ Value t157802 = ({ Value t157800 = get(i_70711, NM(77), SITE(106008)); add(t157800, Value((num(get(P14_70714, NM(114), SITE(106009))) * num(a2_70724)))); }); Value t157803 = add(get(i_70711, NM(108), SITE(106010)), Value(1.0)); double t157804 = (8.0 + (4.0 * num(({ const Value t157801[] = {add(a2_70724, Value(50.0))}; call(r_70713, undefined, t157801, uint32_t(1)); })))); double t157805 = double(i32(num(a2_70724)) & i32(7.0)); f2608(K_70710, TX(8103), t157802, t157803, Value(t157804), Value(t157805), get(T4_70712, NM(240), SITE(106011)), undefined, undefined); });
}
return undefined;
}
// function 78119
Value w11490(const Call& c) { (void)c;   const Value r_70812 = c.fn->held_()[0]; Box* e_70815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70817 = c[0]; 
return ({ const Value t158126[] = {add(a2_70817, Value((num(e_70815->v) * 7.0)))}; call(r_70812, undefined, t158126, uint32_t(1)); });
}
// season 79901
Value w11612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71356 = c[0]; Value d_71357 = c[1]; 
double k_71358 = Jround(num(d_71357));
if (equal(({ Value t159398; t159398 = ({ const Value t159399 = get(self, NM(3029), SITE(106961)); if (t159399.none()) goto L159397; get(t159399, NM(135), SITE(106962)); }); L159397: t159398; }), Value(k_71358))) {
return get(get(self, NM(3029), SITE(106963)), NM(183), SITE(106964));
}
Value g_71359 = ({ const Value t159400[] = {d_71357}; call(G.green2_2384, undefined, t159400, uint32_t(1)); }); Value l_71360 = ({ Obj* t159401 = object(1); copyInto(t159401, leaf4_71356); Value{t159401}; });
(void)f11613(TX(8123), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(7991), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71360, g_71359);
(void)f11613(TX(73), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71360, g_71359);
(void)f11613(TX(2037), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71360, g_71359);
(void)f11613(TX(1972), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71360, g_71359);
(void)f11613(TX(8126), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71360, g_71359);
(void)f11613(TX(7966), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(8128), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71360, g_71359);
(void)f11613(TX(8122), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71360, g_71359);
(void)f11613(TX(8127), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(8125), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(1810), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(88), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71360, g_71359);
if (truthy(get(l_71360, NM(789), SITE(106965)))) {
(void)({ const Value t159403 = ({ const Value t159402[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71359}; call(G.rgb6_2385, undefined, t159402, uint32_t(3)); }); set(l_71360, NM(789), t159403, SITE(106966)); t159403; });
}
if (truthy(({ const Value t159405 = ({ const Value t159404 = get(l_71360, NM(3030), SITE(106967)); !truthy(t159404) ? t159404 : Value(less(d_71357, Value(268.0), 1)); }); !truthy(t159405) ? t159405 : Value(less(d_71357, Value(322.0), 0)); }))) {
(void)({ const Value t159407 = ({ const Value t159406[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71360, NM(3030), SITE(106968)), Value(((std::fabs((num(d_71357) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2385, undefined, t159406, uint32_t(3)); }); set(l_71360, NM(3030), t159407, SITE(106969)); t159407; });
}
(void)({ const Value t159408 = made(SHAPE(768), {Value(k_71358), l_71360}); set(self, NM(3029), t159408, SITE(106970)); t159408; });
return l_71360;
}
// buyers2 79972
Value w11618(const Call& c) { (void)c;     Value S37_71373 = c[0]; Value l_71374 = c[1]; 
return ({ const Value t159436 = S37_71373; ({ const Value t159437[] = {Value(function(w11619, "", 0, {l_71374, S37_71373}, 2))}; invoke(t159436, NM(1034), SITE(106990), t159437, uint32_t(1)); }); });
}
// function 80114
Value w11640(const Call& c) { (void)c;   const Value S37_71434 = c.fn->held_()[0];   
(void)f2678(S37_71434, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2678(S37_71434, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// back 80257
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_71490 = c[0]; Value z_71491 = c[1]; 
if (!equal(z_71491, Value(95.0))) {
return undefined;
}
(void)({ const Value t159828[] = {K_71490, Value(84.0), Value(6.4), Value(function(w11658, "", 3, {K_71490}, 2))}; call(G.each2_2429, undefined, t159828, uint32_t(4)); });
return undefined;
}
// X 81959
Value w11781(const Call& c) { (void)c;   const Value x_71974 = c.fn->held_()[0];   
return x_71974;
}
// wave 82070
double f11790(double q2_72072, Value time_72054) { 
return (0.35 * std::sin(((q2_72072 * 0.5) + (num(time_72054) * 5.0))));
}
// function 82231
Value w11804(const Call& c) { (void)c;     Value __72205 = c[0]; Value e_72206 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_72206) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_72206) * 4.0))), Value(1.7)})});
}
// rocketpark 82633
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value K_72463 = c[0]; Value i_72464 = c[1]; Value T4_72465 = c[2]; 
Value P14_72466 = ({ const Value t162488[] = {K_72463, i_72464, T4_72465}; call(G.begin_2479, undefined, t162488, uint32_t(3)); }); Value w_72467 = ({ const Value t162489 = T4_72465; ({ const Value t162490[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162489, NM(240), SITE(108724), t162490, uint32_t(1)); }); }); Value b_72468 = ({ const Value t162491 = T4_72465; ({ const Value t162492[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162491, NM(240), SITE(108725), t162492, uint32_t(1)); }); }); Value o_72469 = ({ const Value t162493 = T4_72465; ({ const Value t162494[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162493, NM(240), SITE(108726), t162494, uint32_t(1)); }); });

(void)f11836((-26.0), 1.7, 34.0, w_72467, P14_72466, b_72468);
(void)f11836((-13.0), 1.5, 28.0, w_72467, P14_72466, b_72468);
(void)f11836((-2.0), 1.2, 22.0, o_72469, P14_72466, b_72468);
(void)f11836(8.0, 2.0, 40.0, w_72467, P14_72466, b_72468);
(void)f11836(19.0, 1.1, 18.0, w_72467, P14_72466, b_72468);
(void)({ const Value t162495 = P14_72466; ({ const Value t162496[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162497 = T4_72465; ({ const Value t162498[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162497, NM(240), SITE(108727), t162498, uint32_t(1)); }); })}; invoke(t162495, NM(82), SITE(108728), t162496, uint32_t(5)); }); });
(void)({ const Value t162499 = P14_72466; ({ const Value t162500[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162501 = T4_72465; ({ const Value t162502[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162501, NM(240), SITE(108729), t162502, uint32_t(1)); }); })}; invoke(t162499, NM(245), SITE(108730), t162500, uint32_t(2)); }); });
(void)({ const Value t162503 = P14_72466; ({ const Value t162504[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162505 = T4_72465; ({ const Value t162506[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162505, NM(240), SITE(108731), t162506, uint32_t(1)); }); })}; invoke(t162503, NM(82), SITE(108732), t162504, uint32_t(5)); }); });
(void)({ const Value t162507 = P14_72466; ({ const Value t162508[] = {TX(8274), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162509 = K_72463; ({ const Value t162510[] = {({ const Value t162511 = K_72463; ({ const Value t162512[] = {({ const Value t162513 = get(K_72463, NM(171), SITE(108733)); ({ const Value t162514[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162513, NM(267), SITE(108734), t162514, uint32_t(1)); }); }), get(get(K_72463, NM(171), SITE(108735)), NM(78), SITE(108736)), Value(0.1)}; invoke(t162511, NM(234), SITE(108737), t162512, uint32_t(3)); }); })}; invoke(t162509, NM(233), SITE(108738), t162510, uint32_t(1)); }); })}; invoke(t162507, NM(37), SITE(108739), t162508, uint32_t(5)); }); });
(void)({ const Value t162515[] = {K_72463, P14_72466, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2468, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t162515, uint32_t(6)); });
return undefined;
}
// beachcart 82865
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value K_72612 = c[0]; Value q2_72613 = c[1]; Value T4_72614 = c[2]; 
Value P14_72615 = ({ const Value t162911[] = {K_72612, T4_72614}; call(G.small6_2480, undefined, t162911, uint32_t(2)); }); Value f3_72616 = get(T4_72614, NM(161), SITE(108976)); const Value t162912 = T4_72614; needObject(t162912); Value r_72617 = get(t162912, NM(126), SITE(108977));
(void)({ const Value t162913[] = {K_72612, P14_72615, Value(0.2), Value(3.0), ({ const Value t162914[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72616, undefined, t162914, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2516, undefined, t162913, uint32_t(6)); });
(void)({ const Value t162915 = P14_72615; ({ const Value t162916[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t162917[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72616, undefined, t162917, uint32_t(1)); })}; invoke(t162915, NM(82), SITE(108978), t162916, uint32_t(5)); }); });
(void)({ const Value t162918 = P14_72615; ({ const Value t162919[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t162920[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72616, undefined, t162920, uint32_t(1)); }), Value(false)}; invoke(t162918, NM(82), SITE(108979), t162919, uint32_t(6)); }); });
(void)({ const Value t162921 = P14_72615; ({ const Value t162922[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t162923[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72616, undefined, t162923, uint32_t(1)); })}; invoke(t162921, NM(231), SITE(108980), t162922, uint32_t(4)); }); });
(void)({ const Value t162924 = P14_72615; ({ const Value t162925[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t162926[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72616, undefined, t162926, uint32_t(1)); })}; invoke(t162924, NM(231), SITE(108981), t162925, uint32_t(4)); }); });
(void)({ const Value t162927 = P14_72615; ({ const Value t162928[] = {({ Value t162930 = listed({TX(8282), TX(8283), TX(8284)}); element(t162930, double(i32((num(({ const Value t162929[] = {Value(1.0)}; call(r_72617, undefined, t162929, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t162931 = K_72612; ({ const Value t162932[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t162931, NM(233), SITE(108982), t162932, uint32_t(1)); }); })}; invoke(t162927, NM(37), SITE(108983), t162928, uint32_t(5)); }); });
(void)({ const Value t162933 = K_72612; ({ const Value t162934[] = {Value((num(get(q2_72613, NM(77), SITE(108984))) - 2.2)), get(q2_72613, NM(108), SITE(108985)), ({ Obj* t162935 = object(3); copyInto(t162935, ({ const Value t162936 = K_72612; ({ const Value t162937[] = {get(q2_72613, NM(110), SITE(108986))}; invoke(t162936, NM(353), SITE(108987), t162937, uint32_t(1)); }); })); t162935->put(NM(143), Value(2.0)); t162935->put(NM(144), TX(8117)); Value{t162935}; })}; invoke(t162933, NM(125), SITE(108988), t162934, uint32_t(3)); }); });
(void)({ const Value t162938[] = {K_72612, add(get(q2_72613, NM(77), SITE(108989)), Value(2.4)), get(q2_72613, NM(108), SITE(108990)), add(get(q2_72613, NM(110), SITE(108991)), Value(7.0)), made(SHAPE(1651), {Value(0.7), Value((-1.0))})}; call(G.swim_2486, undefined, t162938, uint32_t(5)); });
return undefined;
}
// panther 83192
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K_72884 = c[0]; Value q2_72885 = c[1]; Value T4_72886 = c[2]; 
const Value t163674 = listOf(({ const Value t163670[] = {({ Value t163673 = get(K_72884, NM(123), SITE(109507)); add(t163673, Value((60.0 * num(({ const Value t163671 = T4_72886; ({ const Value t163672[] = {Value(1.0)}; invoke(t163671, NM(126), SITE(109508), t163672, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2512, undefined, t163670, uint32_t(3)); })); Value at14_72887 = element(t163674, 0.0); Value dir_72888 = element(t163674, 1.0);
(void)({ const Value t163675 = K_72884; ({ const Value t163676[] = {TX(8316), add(get(q2_72885, NM(77), SITE(109509)), at14_72887), get(q2_72885, NM(108), SITE(109510)), made(SHAPE(1821), {dir_72888, Value((num(get(K_72884, NM(123), SITE(109511))) * 5.0)), TX(8317), Value(0.2)})}; invoke(t163675, NM(946), SITE(109512), t163676, uint32_t(4)); }); });
return undefined;
}
// season2 83725
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73070 = c[0]; 
Value d_73071 = ({ const Value t164256[] = {K_73070}; call(G.doyOf2_2546, undefined, t164256, uint32_t(1)); });
return Value(({ double t164259 = (1.0 - num(({ const Value t164257[] = {d_73071, Value(95.0), Value(112.0)}; call(G.ease_225, undefined, t164257, uint32_t(3)); }))); Jmax(t164259, num(({ const Value t164258[] = {d_73071, Value(285.0), Value(300.0)}; call(G.ease_225, undefined, t164258, uint32_t(3)); }))); }));
}
// assembly 85305
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_73878 = c[0]; Value i_73879 = c[1]; Value T4_73880 = c[2]; 
Value P14_73881 = ({ const Value t166701[] = {K_73878, T4_73880}; call(G.P04_2543, undefined, t166701, uint32_t(2)); }); const Value t166702 = T4_73880; needObject(t166702); Value mat5_73882 = get(t166702, NM(240), SITE(111168)); Value m3_73883 = get(t166702, NM(235), SITE(111169)); Value w_73884 = ({ const Value t166703[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73882, undefined, t166703, uint32_t(1)); }); Value g_73885 = ({ const Value t166704[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73882, undefined, t166704, uint32_t(1)); }); Value dk_73886 = ({ const Value t166705[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73882, undefined, t166705, uint32_t(1)); });
(void)({ const Value t166706 = P14_73881; ({ const Value t166707[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73885}; invoke(t166706, NM(82), SITE(111170), t166707, uint32_t(5)); }); });
(void)({ const Value t166708 = P14_73881; ({ const Value t166709[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73884}; invoke(t166708, NM(82), SITE(111171), t166709, uint32_t(5)); }); });
(void)({ const Value t166710 = P14_73881; ({ const Value t166711[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73885}; invoke(t166710, NM(82), SITE(111172), t166711, uint32_t(5)); }); });
for (Walk t166712(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t166712.next();) { Value x_73887 = t166712.now();
(void)({ const Value t166713 = P14_73881; ({ const Value t166714[] = {Value((num(x_73887) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73887, Value(0.0), 0) ? g_73885 : dk_73886), Value(less(m3_73883, Value(0.4), 1))}; invoke(t166713, NM(82), SITE(111173), t166714, uint32_t(6)); }); });
}
(void)({ const Value t166715 = P14_73881; ({ const Value t166716[] = {({ const Value t166717 = global(NM(154), SITE(111174)); ({ const Value t166718[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12046, "", 2, {}, 2))}; invoke(t166717, NM(100), SITE(111175), t166718, uint32_t(2)); }); }), w_73884, Value(1.0)}; invoke(t166715, NM(246), SITE(111176), t166716, uint32_t(3)); }); });
(void)({ const Value t166719 = P14_73881; ({ const Value t166720[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t166721[] = {K_73878, Value(0.1)}; call(G.dark2_2545, undefined, t166721, uint32_t(2)); }), Value(false)}; invoke(t166719, NM(245), SITE(111177), t166720, uint32_t(3)); }); });
(void)({ const Value t166722 = P14_73881; ({ const Value t166723[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t166724[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73882, undefined, t166724, uint32_t(1)); })}; invoke(t166722, NM(231), SITE(111178), t166723, uint32_t(4)); }); });
(void)({ const Value t166725 = P14_73881; ({ const Value t166726[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t166727[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73882, undefined, t166727, uint32_t(1)); }), Value(false)}; invoke(t166725, NM(481), SITE(111179), t166726, uint32_t(3)); }); });
(void)({ const Value t166728 = P14_73881; ({ const Value t166729[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t166730[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73882, undefined, t166730, uint32_t(1)); }), Value(false)}; invoke(t166728, NM(231), SITE(111180), t166729, uint32_t(5)); }); });
(void)({ const Value t166731 = P14_73881; ({ const Value t166732[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t166733[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73882, undefined, t166733, uint32_t(1)); }), Value(false)}; invoke(t166731, NM(231), SITE(111181), t166732, uint32_t(5)); }); });
(void)({ const Value t166734 = P14_73881; ({ const Value t166735[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73884}; invoke(t166734, NM(82), SITE(111182), t166735, uint32_t(5)); }); });
(void)({ const Value t166736 = P14_73881; ({ const Value t166737[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t166738[] = {K_73878, Value(0.3)}; call(G.glass_2551, undefined, t166738, uint32_t(2)); })}; invoke(t166736, NM(82), SITE(111183), t166737, uint32_t(5)); }); });
(void)({ const Value t166739 = P14_73881; ({ const Value t166740[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73885}; invoke(t166739, NM(82), SITE(111184), t166740, uint32_t(5)); }); });
if (less(get(get(K_73878, NM(171), SITE(111185)), NM(203), SITE(111186)), Value(0.01), 1)) {
{
for (Walk t166741(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t166741.next();) { Value x_73890 = t166741.now();
(void)({ const Value t166742[] = {K_73878, ({ const Value t166743 = P14_73881; ({ const Value t166744[] = {x_73890}; invoke(t166743, NM(83), SITE(111187), t166744, uint32_t(1)); }); }), ({ const Value t166745 = P14_73881; ({ const Value t166746[] = {Value(10.0)}; invoke(t166745, NM(241), SITE(111188), t166746, uint32_t(1)); }); }), Value((70.0 * num(m3_73883))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73878, NM(171), SITE(111189)), NM(203), SITE(111190)))))}; call(G.glow2_2242, undefined, t166742, uint32_t(6)); });
}
(void)({ const Value t166747[] = {K_73878, P14_73881, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166747, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73879, NM(106), SITE(111191)))) & i32(1.0)))) {
(void)({ const Value t166748 = P14_73881; ({ const Value t166749[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t166750 = K_73878; ({ const Value t166751[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73878, NM(171), SITE(111192)), NM(203), SITE(111193)))))}; invoke(t166750, NM(233), SITE(111194), t166751, uint32_t(2)); }); }), Value(false)}; invoke(t166748, NM(82), SITE(111195), t166749, uint32_t(6)); }); });
}
}
}
return undefined;
}
// beach3 86222
Value w12149(const Call& c) { Globals& G = *now_; (void)c;     Value X_74425 = c[0]; Value z_74426 = c[1]; Value base10_74427 = c[2]; Value k_74428 = c[3]; Value sd_74429 = c[4]; 
Value shore5_74430 = add(({ const Value t168254[] = {sd_74429, X_74425}; call(G.SHORE_2246, undefined, t168254, uint32_t(2)); }), Value(6.0)); Value n3_74431 = ({ const Value t168255[] = {sd_74429, k_74428, X_74425, Value(((num(z_74426) * 0.42) + 230.0)), Value(((num(z_74426) * 0.15) + 70.0)), Value(((num(z_74426) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168255, uint32_t(6)); });
if (less(z_74426, shore5_74430, 0)) {
return ({ Value t168260 = ({ const Value t168256[] = {Value((num(base10_74427) - 0.6)), ({ const Value t168257[] = {Value(Jmax(2.3, (num(base10_74427) - 3.2))), Value(0.9), ({ const Value t168258[] = {z_74426, Value(58.0), shore5_74430}; call(G.ease_225, undefined, t168258, uint32_t(3)); })}; call(G.mix3_223, undefined, t168257, uint32_t(3)); }), ({ const Value t168259[] = {z_74426, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t168259, uint32_t(3)); })}; call(G.mix3_223, undefined, t168256, uint32_t(3)); }); add(t168260, Value((0.25 * num(n3_74431)))); });
}
return Value(((less(z_74426, Value(1500.0), 1) && less(({ const Value t168261[] = {sd_74429, k_74428, X_74425, z_74426, Value(0.3)}; call(G.key_2624, undefined, t168261, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74426))) : (-8.0)));
}
// function 86544
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value e_74473 = c[0]; 
return ({ const Value t168296 = ({ const Value t168295 = ({ const Value t168294[] = {e_74473}; call(G.night6_2619, undefined, t168294, uint32_t(1)); }); !truthy(t168295) ? t168295 : Value(less(get(e_74473, NM(333), SITE(112088)), Value(80.0), 1)); }); !truthy(t168296) ? t168296 : Value(less(get(e_74473, NM(333), SITE(112089)), Value(170.0), 0)); });
}
// round 87642
Value w12262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74727 = c[0]; Value y_74728 = c[1]; Value w_74729 = c[2]; Value h4_74730 = c[3]; Value t168682 = c[4]; if (t168682.undef()) t168682 = Value(0.3); Value a2_74731 = t168682; 
const Value t168683 = self; needObject(t168683); Value c2_74732 = get(t168683, NM(128), SITE(112417)); Value g_74733 = ({ const Value t168684 = c2_74732; ({ const Value t168685[] = {x_74727, Value(0.0), add(x_74727, w_74729), Value(0.0)}; invoke(t168684, NM(265), SITE(112418), t168685, uint32_t(4)); }); });
(void)({ const Value t168686 = g_74733; ({ const Value t168687[] = {Value(0.0), ({ const Value t168688[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_74731}; call(G.css3_2681, undefined, t168688, uint32_t(2)); })}; invoke(t168686, NM(43), SITE(112419), t168687, uint32_t(2)); }); });
(void)({ const Value t168689 = g_74733; ({ const Value t168690[] = {Value(0.3), ({ const Value t168691[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(115), SITE(112420)))))))}; call(G.css3_2681, undefined, t168691, uint32_t(2)); })}; invoke(t168689, NM(43), SITE(112421), t168690, uint32_t(2)); }); });
(void)({ const Value t168692 = g_74733; ({ const Value t168693[] = {Value(0.62), ({ const Value t168694[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74731) * 0.15))}; call(G.css3_2681, undefined, t168694, uint32_t(2)); })}; invoke(t168692, NM(43), SITE(112422), t168693, uint32_t(2)); }); });
(void)({ const Value t168695 = g_74733; ({ const Value t168696[] = {Value(1.0), ({ const Value t168697[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74731) * 1.25))}; call(G.css3_2681, undefined, t168697, uint32_t(2)); })}; invoke(t168695, NM(43), SITE(112423), t168696, uint32_t(2)); }); });
(void)({ const Value t168698 = g_74733; set(c2_74732, NM(25), t168698, SITE(112424)); t168698; });
(void)({ const Value t168699 = c2_74732; ({ const Value t168700[] = {x_74727, y_74728, w_74729, h4_74730}; invoke(t168699, NM(44), SITE(112425), t168700, uint32_t(4)); }); });
return undefined;
}
// look 89593
Value w12440(const Call& c) { (void)c;     Value id_75544 = c[0]; 
return ({ Obj* t170425 = object(8); copyInto(t170425, f3067(id_75544)); t170425->put(NM(135), Value(1.0)); t170425->put(NM(653), (truthy(Jmod(num(id_75544), 2.0)) ? TX(1330) : TX(8503))); t170425->put(NM(138), Value(0.0)); t170425->put(NM(131), (truthy(Jmod(num(id_75544), 2.0)) ? TX(8504) : TX(8505))); t170425->put(NM(143), Value(4.0)); t170425->put(NM(144), (truthy(Jmod(num(id_75544), 3.0)) ? TX(2190) : TX(8506))); t170425->put(NM(145), Value(0.0)); Value{t170425}; });
}
// roof 90540
Value w12463(const Call& c) { (void)c;   const Value h4_75600 = c.fn->held_()[0]; const Value w_75589 = c.fn->held_()[1];  Value X_75602 = c[0]; Value z_75603 = c[1]; 
return Value(f3023(h4_75600, X_75602, z_75603, get(w_75589, NM(106), SITE(113414))));
}
// function 91826
Value w12540(const Call& c) { (void)c;     Value x_75897 = c[0]; 
return listed({listed({x_75897, Value(11.0)}), listed({add(x_75897, Value(3.0)), Value(9.8)})});
}
// function 92514
Value w12587(const Call& c) { (void)c;   const Value h4_76246 = c.fn->held_()[0]; const Value p_76248 = c.fn->held_()[1];  const Value t172369 = listOf(c[0]); Value x_76251 = element(t172369, 0.0); Value y_76252 = element(t172369, 1.0); Value i_76253 = c[1]; 
return listed({x_76251, add(y_76252, Value((num(h4_76246) * (0.86 + (0.14 * std::sin(({ double t172370 = (M_PI * num(i_76253)); (t172370 / (num(lengthOf(p_76248, SITE(114439))) - 1.0)); })))))))});
}
// function 92670
Value w12594(const Call& c) { (void)c;   const Value s2_76280 = c.fn->held_()[0];  Value h4_76284 = c[0]; 
return Value((({ double t172401 = (num(s2_76280) - 170.0); less(Value(t172401), get(h4_76284, NM(95), SITE(114472)), 1); }) && ({ Value t172402 = add(s2_76280, Value(170.0)); less(t172402, get(h4_76284, NM(96), SITE(114473)), 0); })));
}
// dish 93470
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_76636 = c[0]; Value q2_76637 = c[1]; Value T4_76638 = c[2]; 
Value P14_76639 = ({ const Value t173297[] = {K_76636, T4_76638}; call(G.small8_2901, undefined, t173297, uint32_t(2)); }); Value mat5_76640 = get(T4_76638, NM(161), SITE(115042));
(void)({ const Value t173298 = T4_76638; ({ const Value t173299[] = {get(T4_76638, NM(7), SITE(115043)), get(T4_76638, NM(8), SITE(115044)), Value(2.4)}; invoke(t173298, NM(315), SITE(115045), t173299, uint32_t(3)); }); });
(void)({ double t173304 = (0.5 + (0.5 * num(({ const Value t173300 = q2_76637; ({ const Value t173301[] = {Value(1.0)}; invoke(t173300, NM(126), SITE(115046), t173301, uint32_t(1)); }); })))); Value t173305 = ({ const Value t173302[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76640, undefined, t173302, uint32_t(1)); }); f3353(K_76636, P14_76639, 0.0, Value(3.6), Value(2.5), Value(t173304), t173305, ({ const Value t173303[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_76640, undefined, t173303, uint32_t(1)); })); });
(void)({ const Value t173306 = P14_76639; ({ const Value t173307[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t173308[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_76640, undefined, t173308, uint32_t(1)); })}; invoke(t173306, NM(82), SITE(115047), t173307, uint32_t(5)); }); });
(void)({ const Value t173309[] = {K_76636, P14_76639, Value((-2.6)), Value(1.4), G.MINT2_2896, Value(((Jmod(num(({ Value t173310 = get(K_76636, NM(123), SITE(115048)); add(t173310, get(q2_76637, NM(110), SITE(115049))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2919, undefined, t173309, uint32_t(6)); });
return undefined;
}
// function 93917
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value o_76757 = c[0]; Value w_76758 = c[1]; Value s2_76759 = c[2]; 
for (Walk t173558(G.NONE_2943); t173558.next();) { Value k_76760 = t173558.now();
if (equal(Value(kindOf(element(o_76757, k_76760))), TX(1754))) {
(void)({ const double t173559 = 0.0; put(o_76757, k_76760, Value(t173559)); t173559; });
}
}
(void)({ const bool t173560 = false; set(o_76757, NM(243), Value(t173560), SITE(115179)); t173560; });
(void)({ const double t173561 = 4000000.0; set(o_76757, NM(184), Value(t173561), SITE(115180)); t173561; });
(void)({ const Value t173563 = ({ const Value t173562[] = {w_76758, s2_76759}; call(G.roofOver_2668, undefined, t173562, uint32_t(2)); }); set(o_76757, NM(249), t173563, SITE(115181)); t173563; });
(void)({ const bool t173564 = !!truthy(get(o_76757, NM(249), SITE(115182))); set(o_76757, NM(490), Value(t173564), SITE(115183)); t173564; });
return undefined;
}
// cicada 93971
Value w12704(const Call& c) { (void)c;     Value d_76802 = c[0]; 
return Value((less(d_76802, Value(194.0), 1) && less(d_76802, Value(250.0), 0)));
}
// function 95517
Value w12810(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174636[] = {K_77408, P14_77409, Value((num(G16_77412) * 0.5)), Value((num(G16_77412) * 0.5)), Value((n3_77415 + 1.0)), X_77413}; call(G.townhouse2_3050, undefined, t174636, uint32_t(6)); });
}
// farmhouse 97088
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value K_77679 = c[0]; Value i_77680 = c[1]; Value T4_77681 = c[2]; 
(void)({ Value t175138 = ({ const Value t175137[] = {K_77679, T4_77681}; call(G.at6_3072, undefined, t175137, uint32_t(2)); }); f3615(K_77679, t175138, 0.0, get(i_77680, NM(106), SITE(115914)), undefined); });
if (less(({ const Value t175139 = T4_77681; ({ const Value t175140[] = {Value(1.0)}; invoke(t175139, NM(126), SITE(115915), t175140, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t175141[] = {K_77679, Value((num(get(i_77680, NM(77), SITE(115916))) - 9.0)), Value((num(get(i_77680, NM(108), SITE(115917))) - 3.0)), (less(({ const Value t175142 = T4_77681; ({ const Value t175143[] = {Value(2.0)}; invoke(t175142, NM(126), SITE(115918), t175143, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2346) : TX(2252)), Value(1.0), get(i_77680, NM(106), SITE(115919))}; call(G.park3_3075, undefined, t175141, uint32_t(6)); });
}
return undefined;
}
// noticeboard 97663
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_78101 = c[0]; Value i_78102 = c[1]; Value T4_78103 = c[2]; 
Value P14_78104 = ({ const Value t176457[] = {K_78101, T4_78103}; call(G.at6_3072, undefined, t176457, uint32_t(2)); }); Value f3_78105 = ({ const Value t176458[] = {K_78101}; call(G.near6_2238, undefined, t176458, uint32_t(1)); });
(void)({ const Value t176459 = P14_78104; ({ const Value t176460[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t176461[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_78105, undefined, t176461, uint32_t(1)); })}; invoke(t176459, NM(82), SITE(116620), t176460, uint32_t(5)); }); });
(void)({ const Value t176462 = P14_78104; ({ const Value t176463[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t176464[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78105, undefined, t176464, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_78104, NM(235), SITE(116621))))))}; invoke(t176462, NM(246), SITE(116622), t176463, uint32_t(3)); }); });
for (Walk t176465(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8602)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8603)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8604)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2275)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8605)})})); t176465.next();) { const Value t176466 = listOf(t176465.now()); Value a2_78106 = element(t176466, 0.0); Value b_78107 = element(t176466, 1.0); Value w_78108 = element(t176466, 2.0); Value t_78109 = element(t176466, 3.0);
{
(void)({ const Value t176467 = P14_78104; ({ const Value t176468[] = {a2_78106, b_78107, w_78108, Value(0.84), ({ const Value t176469[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_78105, undefined, t176469, uint32_t(1)); })}; invoke(t176467, NM(82), SITE(116623), t176468, uint32_t(5)); }); });
(void)({ const Value t176470 = P14_78104; ({ const Value t176471[] = {t_78109, add(a2_78106, Value((num(w_78108) / 2.0))), add(b_78107, Value(0.22)), Value(0.46), ({ const Value t176472[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_78105, undefined, t176472, uint32_t(1)); })}; invoke(t176470, NM(37), SITE(116624), t176471, uint32_t(5)); }); });
}
}
(void)({ const Value t176473[] = {K_78101, P14_78104, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t176474[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_78105, undefined, t176474, uint32_t(1)); }), made(SHAPE(1914), {TX(158), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2974, undefined, t176473, uint32_t(8)); });
(void)({ const Value t176475[] = {K_78101, P14_78104, Value(5.4), Value(2.0)}; call(G.lantern_3066, undefined, t176475, uint32_t(4)); });
(void)({ const Value t176476[] = {K_78101, P14_78104, Value(8.4), Value(6.0), TX(2254), ({ const Value t176477[] = {get(i_78102, NM(106), SITE(116625)), Value(6.0)}; call(G.mod2_3019, undefined, t176477, uint32_t(2)); })}; call(G.grow2_3006, undefined, t176476, uint32_t(6)); });
return undefined;
}
// stonelantern 98339
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value K_78508 = c[0]; Value q2_78509 = c[1]; Value T4_78510 = c[2]; 
Value P14_78511 = ({ const Value t177541[] = {K_78508, T4_78510}; call(G.at7_3111, undefined, t177541, uint32_t(2)); }); double n3_78512 = (1.0 + double(i32((num(({ const Value t177542 = T4_78510; ({ const Value t177543[] = {Value(1.0)}; invoke(t177542, NM(126), SITE(117167), t177543, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t177544 = T4_78510; ({ const Value t177545[] = {get(T4_78510, NM(7), SITE(117168)), get(T4_78510, NM(8), SITE(117169)), Value(0.6)}; invoke(t177544, NM(315), SITE(117170), t177545, uint32_t(3)); }); });
{ double e_78513 = 0.0;
for (; (e_78513 < n3_78512); (e_78513 = (e_78513 + 1.0))) {
(void)({ const Value t177547[] = {K_78508, P14_78511, Value(((e_78513 - ((n3_78512 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t177548[] = {get(q2_78509, NM(110), SITE(117171)), Value(e_78513)}; call(G.hash_226, undefined, t177548, uint32_t(2)); })))))}; call(G.lantern_3066, undefined, t177547, uint32_t(4)); });
} }
return undefined;
}
// function 99768
Value w13128(const Call& c) { (void)c;     Value q2_79403 = c[0]; 
return Value(!equal(element(q2_79403, 0.0), TX(8711)));
}
// function 100617
Value w13183(const Call& c) { (void)c;   Box* text2_79554 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_79609 = truthy(c.fn->held_()[1]); const Value own8_79608 = c.fn->held_()[2]; const Value n3_79611 = c.fn->held_()[3]; const Value out10_79550 = c.fn->held_()[4];  Value t3_79612 = c[0]; Value x_79613 = c[1]; Value y_79614 = c[2]; Value a2_79615 = restArgs(c, 3); 
(void)(text2_79554->v = Value(true));
if (!left_79609) {
{
(void)({ const Value t180236 = element(own8_79608, n3_79611); ({ Arr* t180237 = array(5); t180237->push(out10_79550); t180237->push(t3_79612); t180237->push(x_79613); t180237->push(y_79614); spread(t180237, a2_79615); const Value t180237r = invoke(t180236, NM(226), SITE(118762), t180237->a, uint32_t(t180237->n)); keep(t180237); t180237r; }); });
return undefined;
}
}
Value M7_79616 = ({ const Value t180238 = out10_79550; invoke(t180238, NM(215), SITE(118763), nullptr, uint32_t(0)); }); double wide4_79617 = ({ Value t180242 = get(({ const Value t180239 = out10_79550; ({ const Value t180240[] = {t3_79612}; invoke(t180239, NM(26), SITE(118764), t180240, uint32_t(1)); }); }), NM(27), SITE(118765)); Jmin(num(t180242), num(({ const Value t180241 = element(a2_79615, 0.0); !t180241.none() ? t180241 : Value(1000000000.0); }))); }); Value al_79618 = get(out10_79550, NM(28), SITE(118766)); Value cx_79619 = add(x_79613, Value((equal(al_79618, TX(11)) ? 0.0 : ((equal(al_79618, TX(9)) || equal(al_79618, TX(8715))) ? ((-wide4_79617) / 2.0) : (wide4_79617 / 2.0))))); Value X_79620 = ({ double t180244 = ({ double t180243 = (num(get(M7_79616, NM(95), SITE(118767))) * num(cx_79619)); (t180243 + (num(get(M7_79616, NM(128), SITE(118768))) * num(y_79614))); }); add(Value(t180244), get(M7_79616, NM(216), SITE(118769))); });
(void)({ const Value t180245 = out10_79550; ({ const Value t180246[] = {Value((-num(get(M7_79616, NM(95), SITE(118770))))), get(M7_79616, NM(96), SITE(118771)), Value((-num(get(M7_79616, NM(128), SITE(118772))))), get(M7_79616, NM(217), SITE(118773)), Value(({ double t180247 = (2.0 * num(X_79620)); (t180247 - num(get(M7_79616, NM(216), SITE(118774)))); })), get(M7_79616, NM(181), SITE(118775))}; invoke(t180245, NM(1039), SITE(118776), t180246, uint32_t(6)); }); });
(void)({ const Value t180248 = element(own8_79608, n3_79611); ({ Arr* t180249 = array(5); t180249->push(out10_79550); t180249->push(t3_79612); t180249->push(x_79613); t180249->push(y_79614); spread(t180249, a2_79615); const Value t180249r = invoke(t180248, NM(226), SITE(118777), t180249->a, uint32_t(t180249->n)); keep(t180249); t180249r; }); });
(void)({ const Value t180250 = out10_79550; ({ const Value t180251[] = {M7_79616}; invoke(t180250, NM(1039), SITE(118778), t180251, uint32_t(1)); }); });
return undefined;
}
// near 101401
Value w13222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79749 = c[0]; Value b_79750 = c[1]; 
Value out10_79751 = Value(array());
for (Walk t180473(({ const Value t180474 = get(get(self, NM(128), SITE(118957)), NM(4), SITE(118958)); ({ const Value t180475[] = {Value((num(a2_79749) - G.REACH4_3241)), add(b_79750, Value(G.REACH4_3241)), TX(172)}; invoke(t180474, NM(74), SITE(118959), t180475, uint32_t(3)); }); })); t180473.next();) { Value i_79752 = t180473.now();
{
if (!truthy(({ const Value t180476[] = {i_79752}; call(G.isTrain_337, undefined, t180476, uint32_t(1)); }))) {
continue;
}
Value g_79753 = ({ const Value t180477 = get(get(self, NM(128), SITE(118960)), NM(3096), SITE(118961)); ({ const Value t180478[] = {i_79752, Value(4.6)}; invoke(t180477, NM(1493), SITE(118962), t180478, uint32_t(2)); }); });
if (((!truthy(({ const Value t180479[] = {g_79753}; call(G.isTrain_337, undefined, t180479, uint32_t(1)); })) || less(a2_79749, add(({ Value t180481 = get(g_79753, NM(77), SITE(118963)); add(t180481, get(({ Value t180480 = G.LINES_3239; element(t180480, get(g_79753, NM(85), SITE(118964))); }), NM(345), SITE(118965))); }), Value(80.0)), 1)) || less(b_79750, Value((({ Value t180483 = get(g_79753, NM(77), SITE(118966)); (num(t180483) - num(get(({ Value t180482 = G.LINES_3239; element(t180482, get(g_79753, NM(85), SITE(118967))); }), NM(345), SITE(118968)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t180484 = out10_79751; ({ const Value t180485[] = {({ const Value t180486 = self; ({ const Value t180487[] = {g_79753}; invoke(t180486, NM(48), SITE(118969), t180487, uint32_t(1)); }); })}; invoke(t180484, NM(2), SITE(118970), t180485, uint32_t(1)); }); });
}
}
return out10_79751;
}
// end 101476
double f13237(Value X_79830, Value l_79823) { 
return ({ Value t180720 = get(l_79823, NM(345), SITE(119122)); (num(t180720) - std::fabs((num(X_79830) - num(get(l_79823, NM(77), SITE(119123)))))); });
}
// up 103768
Value w13407(const Call& c) { (void)c;     Value X_80965 = c[0]; 
return (less(X_80965, Value(170.0), 0) ? TX(8749) : TX(2402));
}
// function 104676
Value w13453(const Call& c) { (void)c;   const double s2_81224 = num(c.fn->held_()[0]); const double c2_81225 = num(c.fn->held_()[1]);  const Value t183710 = listOf(c[0]); Value t_81226 = element(t183710, 0.0); Value e_81227 = element(t183710, 1.0); 
return listed({Value(({ double t183711 = (s2_81224 * num(t_81226)); (t183711 + (c2_81225 * num(e_81227))); })), Value(({ double t183712 = (c2_81225 * num(t_81226)); (t183712 - (s2_81224 * num(e_81227))); }))});
}
// function 106185
Value w13614(const Call& c) { (void)c;     Value f3_82036 = c[0]; 
return get(f3_82036, NM(1678), SITE(121548));
}
// function 106436
Value w13679(const Call& c) { (void)c;   const Value h4_82373 = c.fn->held_()[0];  Value s2_82394 = c[0]; 
return Value((less(s2_82394, add(get(h4_82373, NM(95), SITE(121827)), Value(24.0)), 1) && less(s2_82394, Value((num(get(h4_82373, NM(96), SITE(121828))) - 24.0)), 0)));
}
// function 106469
Value w13703(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82455 = c[0]; 
return add(({ const Value t185628[] = {f3_82455}; call(o_82445, undefined, t185628, uint32_t(1)); }), e_82453);
}
// piece 110718
Value w13987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83653 = c[0]; Value len2_83654 = c[1]; Value step4_83655 = c[2]; Value D9_83656 = c[3]; Value fine_83657 = c[4]; 
Value w_83658 = get(self, NM(4), SITE(123678)); Value T4_83659 = get(self, NM(122), SITE(123679)); double S03_83660 = (num(k_83653) * num(len2_83654)); Value o0_83661 = ({ const Value t187833 = T4_83659; ({ const Value t187834[] = {Value(S03_83660), Value(object())}; invoke(t187833, NM(53), SITE(123680), t187834, uint32_t(2)); }); }); Value ox_83662 = get(o0_83661, NM(7), SITE(123681)); Value oy_83663 = get(o0_83661, NM(8), SITE(123682)); Value oz_83664 = get(o0_83661, NM(108), SITE(123683)); Value L3_83665 = ({ const Value t187835[] = {Value((truthy(fine_83657) ? 4000.0 : 2400.0))}; construct(G.Heap_3588, t187835, uint32_t(1)); }); Value out10_83666 = made(SHAPE(2004), {Value(S03_83660), len2_83654, ox_83662, oy_83663, oz_83664, Value(array()), Value(array()), Value(array())}); double N8_83667 = Jround((num(len2_83654) / num(step4_83655))); Value P14_83668 = Value(array());
Value M7_83669 = ({ Value t187837; t187837 = ({ const Value t187838 = get(self, NM(325), SITE(123684)); if (t187838.none()) goto L187836; ({ const Value t187839[] = {Value(S03_83660), add(Value(S03_83660), len2_83654)}; invoke(t187838, NM(197), SITE(123685), t187839, uint32_t(2)); }); }); L187836: t187837; }); Value list5_83670 = ({ const Value t187840 = w_83658; ({ const Value t187841[] = {Value((S03_83660 - 700.0)), add(add(Value(S03_83660), len2_83654), Value(700.0))}; invoke(t187840, NM(74), SITE(123686), t187841, uint32_t(2)); }); }); Value near13_83671 = ({ const Value t187842 = list5_83670; set(out10_83666, NM(74), t187842, SITE(123687)); t187842; }); Value tun_83672 = ({ const Value t187843 = list5_83670; ({ const Value t187844[] = {Value(function(w13988, "", 1, {}, 2))}; invoke(t187843, NM(52), SITE(123688), t187844, uint32_t(1)); }); }); Value bri_83673 = ({ const Value t187845 = list5_83670; ({ const Value t187846[] = {Value(function(w13989, "", 1, {}, 2))}; invoke(t187845, NM(52), SITE(123689), t187846, uint32_t(1)); }); }); Value town2_83674 = ({ const Value t187847 = list5_83670; ({ const Value t187848[] = {Value(function(w13990, "", 1, {}, 2))}; invoke(t187847, NM(52), SITE(123690), t187848, uint32_t(1)); }); }); Value stops2_83675 = ({ const Value t187849 = list5_83670; ({ const Value t187850[] = {Value(function(w13991, "", 1, {}, 2))}; invoke(t187849, NM(52), SITE(123691), t187850, uint32_t(1)); }); });

Value line8_83679 = Value(function(w13998, "line8", 1, {T4_83659, w_83658, ox_83662, oy_83663, oz_83664, stops2_83675, tun_83672, self}, 2));
{ double i_83706 = 0.0;
for (; (i_83706 <= N8_83667); (i_83706 = (i_83706 + 1.0))) {
(void)({ const Value t187852 = P14_83668; ({ const Value t187853[] = {({ const Value t187854[] = {Value((S03_83660 + (i_83706 * num(step4_83655))))}; call(line8_83679, undefined, t187854, uint32_t(1)); })}; invoke(t187852, NM(2), SITE(123692), t187853, uint32_t(1)); }); });
} }
Value LG_83680 = ({ const Value t187855 = P14_83668; invoke(t187855, NM(211), SITE(123693), nullptr, uint32_t(0)); }); Value more7_83681 = ({ const Value t187856 = self; ({ const Value t187857[] = {Value(S03_83660), len2_83654, fine_83657}; invoke(t187856, NM(1012), SITE(123694), t187857, uint32_t(3)); }); });
for (Walk t187858(more7_83681); t187858.next();) { Value s2_83707 = t187858.now();
if ((less(s2_83707, Value((S03_83660 + 0.005)), 1) && less(s2_83707, Value((num(add(Value(S03_83660), len2_83654)) - 0.005)), 0))) {
(void)({ const Value t187859 = LG_83680; ({ const Value t187860[] = {({ const Value t187861[] = {s2_83707}; call(line8_83679, undefined, t187861, uint32_t(1)); })}; invoke(t187859, NM(2), SITE(123695), t187860, uint32_t(1)); }); });
}
}
if (({ Value t187862 = lengthOf(LG_83680, SITE(123696)); less(t187862, lengthOf(P14_83668, SITE(123697)), 1); })) {
{
(void)({ const Value t187863 = LG_83680; ({ const Value t187864[] = {Value(function(w13999, "", 2, {}, 2))}; invoke(t187863, NM(67), SITE(123698), t187864, uint32_t(1)); }); });
{ double i_83710 = (num(lengthOf(LG_83680, SITE(123699))) - 2.0);
for (; (i_83710 > 0.0); (i_83710 = (i_83710 - 1.0))) {
if ((({ Value t187866 = get(element(LG_83680, (i_83710 + 1.0)), NM(77), SITE(123700)); (num(t187866) - num(get(element(LG_83680, i_83710), NM(77), SITE(123701)))); }) < 0.000001)) {
(void)({ const Value t187867 = LG_83680; ({ const Value t187868[] = {Value(i_83710), Value(1.0)}; invoke(t187867, NM(318), SITE(123702), t187868, uint32_t(2)); }); });
}
} }
}
}
double NG_83682 = (num(lengthOf(LG_83680, SITE(123703))) - 1.0);
Value at14_83683 = Value(function(w14000, "at14", 3, {oy_83663}, 2));
Value lines4_83684 = ({ const Value t187873 = ({ Value t187870; t187870 = ({ const Value t187871 = get(self, NM(1067), SITE(123704)); if (t187871.none()) goto L187869; ({ const Value t187872[] = {Value(S03_83660), add(Value(S03_83660), len2_83654)}; invoke(t187871, NM(197), SITE(123705), t187872, uint32_t(2)); }); }); L187869: t187870; }); truthy(t187873) ? t187873 : Value(array()); }); Value seen2_83685 = (truthy(M7_83669) ? Value(array()) : ({ const Value t187878 = ({ const Value t187876 = ({ const Value t187874 = list5_83670; ({ const Value t187875[] = {Value(function(w14001, "", 1, {}, 2))}; invoke(t187874, NM(52), SITE(123706), t187875, uint32_t(1)); }); }); ({ const Value t187877[] = {Value(function(w14002, "", 1, {self}, 2))}; invoke(t187876, NM(16), SITE(123707), t187877, uint32_t(1)); }); }); ({ const Value t187879[] = {Value(function(w14003, "", 1, {}, 2))}; invoke(t187878, NM(52), SITE(123708), t187879, uint32_t(1)); }); }));
for (Walk t187880(listed({Value((-1.0)), Value(1.0)})); t187880.next();) { Value side7_83721 = t187880.now();
{
Value col_83722 = ({ const Value t187881 = LG_83680; ({ const Value t187882[] = {Value(function(w14005, "", 1, {M7_83669, w_83658, D9_83656, side7_83721, lines4_83684, at14_83683, seen2_83685, oy_83663, self}, 2))}; invoke(t187881, NM(16), SITE(123709), t187882, uint32_t(1)); }); });
(void)({ const Value t187883 = LG_83680; ({ const Value t187884[] = {Value(function(w14006, "", 2, {col_83722, side7_83721, at14_83683, oy_83663, self}, 2))}; invoke(t187883, NM(21), SITE(123710), t187884, uint32_t(1)); }); });
for (Walk t187885(col_83722); t187885.next();) { Value l_83752 = t187885.now();
{
Value r_83753 = get(element(l_83752, 0.0), NM(108), SITE(123711)); Value o_83754 = null;
for (Walk t187886(l_83752); t187886.next();) { Value q2_83755 = t187886.now();
{
if (truthy(o_83754)) {
(void)(r_83753 = ({ Value t187890 = r_83753; add(t187890, Value(({ double t187889 = ({ Value t187887 = get(q2_83755, NM(108), SITE(123712)); (num(t187887) - num(get(o_83754, NM(108), SITE(123713)))); }); Jhypot(t187889, ({ Value t187888 = get(q2_83755, NM(182), SITE(123714)); (num(t187888) - num(get(o_83754, NM(182), SITE(123715)))); })); }))); }));
}
(void)({ const Value t187891 = r_83753; set(q2_83755, NM(336), t187891, SITE(123716)); t187891; });
(void)(o_83754 = q2_83755);
}
}
}
}
{ Box* i_83756 = box(Value(0.0));
for (bool t187892 = false;; t187892 = true) { if (t187892) { i_83756 = box(i_83756->v); (i_83756->v = Value((num(i_83756->v) + 1.0)));
 } if (!less(i_83756->v, Value(NG_83682), 0)) break;
{ Box* j_83757 = box(Value(0.0));
for (bool t187893 = false;; t187893 = true) { if (t187893) { j_83757 = box(j_83757->v); (j_83757->v = Value((num(j_83757->v) + 1.0)));
 } if (!({ Value t187894 = j_83757->v; less(t187894, add(lengthOf(D9_83656, SITE(123717)), Value(2.0)), 0); })) break;
{
double step5_83758 = ({ Value t187895 = get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(77), SITE(123718)); (num(t187895) - num(get(element(LG_83680, i_83756->v), NM(77), SITE(123719)))); });
Value a2_83759 = ({ Value t187896 = element(col_83722, i_83756->v); element(t187896, j_83757->v); }); Value b_83760 = ({ Value t187897 = element(col_83722, add(i_83756->v, Value(1.0))); element(t187897, j_83757->v); });
Value c2_83761 = ({ Value t187898 = element(col_83722, add(i_83756->v, Value(1.0))); element(t187898, add(j_83757->v, Value(1.0))); }); Value d_83762 = ({ Value t187899 = element(col_83722, i_83756->v); element(t187899, add(j_83757->v, Value(1.0))); });
if (truthy(get(c2_83761, NM(450), SITE(123720)))) {
(void)(c2_83761 = get(c2_83761, NM(450), SITE(123721)));
}
if (truthy(get(d_83762, NM(450), SITE(123722)))) {
(void)(d_83762 = get(d_83762, NM(450), SITE(123723)));
}
if (({ double t187903 = ({ Value t187900 = get(a2_83759, NM(182), SITE(123724)); Value t187901 = get(b_83760, NM(182), SITE(123725)); Value t187902 = get(c2_83761, NM(182), SITE(123726)); Jmax(Jmax(Jmax(num(t187900), num(t187901)), num(t187902)), num(get(d_83762, NM(182), SITE(123727)))); }); (t187903 < (num(get(element(LG_83680, i_83756->v), NM(200), SITE(123728))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t187906 = ({ const Value t187904 = get(element(LG_83680, i_83756->v), NM(1781), SITE(123729)); !truthy(t187904) ? t187904 : Value(!truthy(get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(1781), SITE(123730)))); }); truthy(t187906) ? t187906 : ({ const bool t187905 = !truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123731))); !t187905 ? Value(t187905) : get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(1781), SITE(123732)); }); }))) {
{
if (!truthy(M7_83669)) {
{
if (truthy(({ const Value t187907 = fine_83657; truthy(t187907) ? t187907 : Value(less(get(a2_83759, NM(217), SITE(123733)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_83775 = (less(side7_83721, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_83761, NM(217), SITE(123734)), Value(w0_83775), 2)) {
continue;
}
if (less(get(a2_83759, NM(217), SITE(123735)), Value(w0_83775), 0)) {
{
double u_83776 = ({ double t187909 = (w0_83775 - num(get(a2_83759, NM(217), SITE(123736)))); (t187909 / ({ Value t187908 = get(c2_83761, NM(217), SITE(123737)); (num(t187908) - num(get(a2_83759, NM(217), SITE(123738)))); })); });
(void)(a2_83759 = ({ Value t187910 = a2_83759; Value t187911 = d_83762; f14007(t187910, t187911, element(LG_83680, i_83756->v), u_83776, w0_83775, at14_83683, side7_83721, oy_83663); }));
(void)(b_83760 = ({ Value t187912 = b_83760; Value t187913 = c2_83761; f14007(t187912, t187913, element(LG_83680, add(i_83756->v, Value(1.0))), u_83776, w0_83775, at14_83683, side7_83721, oy_83663); }));
Value low9_83778 = (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123739))) ? b_83760 : a2_83759); Value up6_83779 = (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123740))) ? a2_83759 : b_83760); Value lp_83780 = (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(123741))) ? element(LG_83680, add(i_83756->v, Value(1.0))) : element(LG_83680, i_83756->v)); double o_83781 = (num(side7_83721) * num(add((less(side7_83721, Value(0.0), 0) ? get(lp_83780, NM(1665), SITE(123742)) : get(lp_83780, NM(1666), SITE(123743))), Value(w0_83775)))); Value C22_83784 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_83758 > 1.0)) {
(void)({ const Value t187914 = L3_83665; ({ const Value t187915[] = {f14009(low9_83778, up6_83779, LG_83680, i_83756, lp_83780, at14_83683, o_83781, oy_83663), f14009(up6_83779, up6_83779, LG_83680, i_83756, lp_83780, at14_83683, o_83781, oy_83663), f14008(up6_83779), f14008(low9_83778), C22_83784, Value(3.0)}; invoke(t187914, NM(1626), SITE(123744), t187915, uint32_t(6)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t187922 = ((((less(side7_83721, Value(0.0), 0) && !truthy(M7_83669)) && ({ bool t187916 = !equal(get(a2_83759, NM(488), SITE(123745)), null); !(t187916 == !equal(get(d_83762, NM(488), SITE(123746)), null)); })) && ({ bool t187917 = !equal(get(b_83760, NM(488), SITE(123747)), null); !(t187917 == !equal(get(c2_83761, NM(488), SITE(123748)), null)); })) && ({ bool t187918 = !equal(get(a2_83759, NM(488), SITE(123749)), null); (t187918 == !equal(get(b_83760, NM(488), SITE(123750)), null)); })); !t187922 ? Value(t187922) : get(({ Value t187921 = get(get(self, NM(78), SITE(123751)), NM(372), SITE(123752)); element(t187921, element(({ const Value t187919 = w_83658; ({ const Value t187920[] = {get(element(LG_83680, i_83756->v), NM(77), SITE(123753))}; invoke(t187919, NM(400), SITE(123754), t187920, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(123755)); }))) {
{
bool far7_83792 = !equal(get(a2_83759, NM(488), SITE(123756)), null); const Value t187923 = listOf((far7_83792 ? listed({a2_83759, b_83760, c2_83761, d_83762}) : listed({d_83762, c2_83761, b_83760, a2_83759}))); Value p_83793 = element(t187923, 0.0); Value q3_83794 = element(t187923, 1.0); Value r_83795 = element(t187923, 2.0); Value t_83796 = element(t187923, 3.0); Value z_83799 = listed({f14011(p_83793), f14011(q3_83794), f14010(q3_83794, r_83795, far7_83792), f14010(p_83793, t_83796, far7_83792)}); Value C6_83800 = ({ const Value t187924 = self; ({ const Value t187925[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t187924, NM(281), SITE(123757), t187925, uint32_t(1)); }); });
if (far7_83792) {
(void)({ const Value t187926 = L3_83665; ({ const Value t187927[] = {element(z_83799, 3.0), element(z_83799, 0.0), element(z_83799, 1.0), element(z_83799, 2.0), C6_83800, Value(0.0)}; invoke(t187926, NM(1626), SITE(123758), t187927, uint32_t(6)); }); });
} else {
(void)({ const Value t187928 = L3_83665; ({ const Value t187929[] = {element(z_83799, 0.0), element(z_83799, 3.0), element(z_83799, 2.0), element(z_83799, 1.0), C6_83800, Value(0.0)}; invoke(t187928, NM(1626), SITE(123759), t187929, uint32_t(6)); }); });
}
}
}
Value over21_83763 = ({ const Value t187932 = ({ const Value t187931 = ({ const bool t187930 = !truthy(M7_83669); !t187930 ? Value(t187930) : get(element(LG_83680, i_83756->v), NM(1781), SITE(123760)); }); !truthy(t187931) ? t187931 : get(element(LG_83680, add(i_83756->v, Value(1.0))), NM(1781), SITE(123761)); }); !truthy(t187932) ? t187932 : Value(less(get(a2_83759, NM(217), SITE(123762)), Value(17.0), 0)); }); double zm_83764 = (truthy(over21_83763) ? 55.0 : (num(({ Value t187933 = get(a2_83759, NM(108), SITE(123763)); add(t187933, get(d_83762, NM(108), SITE(123764))); })) / 2.0)); Value sm_83765 = add(get(element(LG_83680, i_83756->v), NM(77), SITE(123765)), Value((step5_83758 / 2.0))); Value C5_83766 = ({ const Value t187934 = self; ({ const Value t187935[] = {sm_83765, Value(zm_83764), get(a2_83759, NM(182), SITE(123766)), side7_83721}; invoke(t187934, NM(1706), SITE(123767), t187935, uint32_t(4)); }); }); Value isTown2_83767 = ({ const Value t187942 = ({ const Value t187939 = fine_83657; !truthy(t187939) ? t187939 : Value(!truthy(({ const bool t187938 = less(side7_83721, Value(0.0), 1); !t187938 ? Value(t187938) : ({ const Value t187936 = stops2_83675; ({ const Value t187937[] = {Value(function(w14012, "", 1, {sm_83765}, 2))}; invoke(t187936, NM(55), SITE(123768), t187937, uint32_t(1)); }); }); }))); }); !truthy(t187942) ? t187942 : ({ const Value t187940 = town2_83674; ({ const Value t187941[] = {Value(function(w14013, "", 1, {sm_83765}, 2))}; invoke(t187940, NM(355), SITE(123769), t187941, uint32_t(1)); }); }); });
Box* q2_83768 = box(get(C5_83766, NM(128), SITE(123770))); Box* kind3_83769 = box(Value(0.0));
double wetN_83770 = ({ double t187945 = ({ double t187944 = ({ bool t187943 = !equal(get(a2_83759, NM(488), SITE(123771)), null); (double(t187943) + double(!equal(get(b_83760, NM(488), SITE(123772)), null))); }); (t187944 + double(!equal(get(c2_83761, NM(488), SITE(123773)), null))); }); (t187945 + double(!equal(get(d_83762, NM(488), SITE(123774)), null))); });
Value dry6_83771 = ((wetN_83770 == 3.0) ? (equal(get(a2_83759, NM(488), SITE(123777)), null) ? a2_83759 : (equal(get(b_83760, NM(488), SITE(123776)), null) ? b_83760 : (equal(get(c2_83761, NM(488), SITE(123775)), null) ? c2_83761 : d_83762))) : null); Value bank7_83772 = ({ const Value t187950 = dry6_83771; !truthy(t187950) ? t187950 : Value((({ Value t187949 = get(dry6_83771, NM(182), SITE(123778)); (num(t187949) - ({ Value t187946 = get(a2_83759, NM(182), SITE(123779)); Value t187947 = get(b_83760, NM(182), SITE(123780)); Value t187948 = get(c2_83761, NM(182), SITE(123781)); Jmin(Jmin(Jmin(num(t187946), num(t187947)), num(t187948)), num(get(d_83762, NM(182), SITE(123782)))); })); }) > 2.5)); });
if (((wetN_83770 > 2.0) && !truthy(bank7_83772))) {
{
(void)(q2_83768->v = ({ const Value t187951 = self; ({ const Value t187952[] = {sm_83765}; invoke(t187951, NM(3183), SITE(123783), t187952, uint32_t(1)); }); }));
(void)(kind3_83769->v = Value(1.0));
}
} else {
if (truthy(({ const Value t187955 = ({ const Value t187953 = get(C5_83766, NM(488), SITE(123784)); !truthy(t187953) ? t187953 : Value(!truthy(isTown2_83767)); }); !truthy(t187955) ? t187955 : Value((std::fabs(({ Value t187954 = get(d_83762, NM(182), SITE(123785)); (num(t187954) - num(get(a2_83759, NM(182), SITE(123786)))); })) < 4.0)); }))) {
{
(void)(q2_83768->v = get(C5_83766, NM(128), SITE(123787)));
(void)(kind3_83769->v = Value(1.0));
}
} else {
{
double slope2_83807 = ({ double t187958 = std::fabs(({ Value t187956 = get(d_83762, NM(182), SITE(123788)); (num(t187956) - num(get(a2_83759, NM(182), SITE(123789)))); })); (t187958 / Jmax(0.5, ({ Value t187957 = get(d_83762, NM(217), SITE(123790)); (num(t187957) - num(get(a2_83759, NM(217), SITE(123791)))); }))); }); double run9_83808 = (std::fabs(({ Value t187959 = get(b_83760, NM(182), SITE(123792)); (num(t187959) - num(get(a2_83759, NM(182), SITE(123793)))); })) / Jmax(step5_83758, 6.0)); double wo2_83809 = (num(({ Value t187962 = ({ Value t187961 = ({ Value t187960 = get(a2_83759, NM(1061), SITE(123794)); add(t187960, get(b_83760, NM(1061), SITE(123795))); }); add(t187961, get(c2_83761, NM(1061), SITE(123796))); }); add(t187962, get(d_83762, NM(1061), SITE(123797))); })) / 4.0); double r_83810 = ({ double t187971 = (num(({ const Value t187963[] = {Value(((Jmax(slope2_83807, run9_83808) - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t187963, uint32_t(1)); })) * (1.0 - (0.85 * wo2_83809))); (t187971 * num((truthy(({ const Value t187970 = get(get(C5_83766, NM(90), SITE(123802)), NM(1536), SITE(123803)); truthy(t187970) ? t187970 : M7_83669; })) ? Value(1.0) : ({ const Value t187964[] = {Value(0.24), Value((truthy(({ const Value t187965 = get(get(C5_83766, NM(90), SITE(123798)), NM(478), SITE(123799)); truthy(t187965) ? t187965 : Value(less(get(self, NM(332), SITE(123800)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t187966[] = {({ Value t187969 = ({ const Value t187967[] = {get(w_83658, NM(106), SITE(123801)), Value(58.0), Value(((num(sm_83765) / 46.0) + (zm_83764 / 60.0))), Value((zm_83764 / 38.0))}; call(G.noise_227, undefined, t187967, uint32_t(4)); }); add(t187969, Value((0.22 * num(({ const Value t187968[] = {Value((slope2_83807 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187968, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_225, undefined, t187966, uint32_t(3)); })}; call(G.mix3_223, undefined, t187964, uint32_t(3)); })))); });
(void)(q2_83768->v = ({ const Value t187972[] = {q2_83768->v, ({ const Value t187973 = get(C5_83766, NM(339), SITE(123804)); truthy(t187973) ? t187973 : G.ROCK2_3580; }), Value(r_83810)}; call(G.mixc10_3575, undefined, t187972, uint32_t(3)); }));
if (truthy(({ const Value t187978 = ({ const Value t187976 = get(w_83658, NM(92), SITE(123805)); !truthy(t187976) ? t187976 : Value(({ Value t187975 = get(a2_83759, NM(217), SITE(123806)); less(t187975, ({ const Value t187974 = get(get(w_83658, NM(1746), SITE(123807)), NM(299), SITE(123808)); truthy(t187974) ? t187974 : Value(17.0); }), 0); })); }); !truthy(t187978) ? t187978 : ({ const Value t187977[] = {w_83658, sm_83765}; call(G.near11_3519, undefined, t187977, uint32_t(2)); }); }))) {
(void)(q2_83768->v = ({ const Value t187979 = self; ({ const Value t187980[] = {({ const Value t187981 = get(get(w_83658, NM(1746), SITE(123809)), NM(654), SITE(123810)); truthy(t187981) ? t187981 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t187979, NM(281), SITE(123811), t187980, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t187982 = isTown2_83767; !truthy(t187982) ? t187982 : Value((zm_83764 < 62.0)); }))) {
{
(void)(q2_83768->v = ({ const Value t187983 = self; ({ const Value t187984[] = {({ const Value t187985 = get(get(C5_83766, NM(90), SITE(123812)), NM(1415), SITE(123813)); !t187985.none() ? t187985 : get(get(w_83658, NM(78), SITE(123814)), NM(1415), SITE(123815)); })}; invoke(t187983, NM(939), SITE(123816), t187984, uint32_t(1)); }); }));
if (!truthy(({ const Value t187986 = global(NM(154), SITE(123817)); ({ const Value t187987[] = {q2_83768->v}; invoke(t187986, NM(1467), SITE(123818), t187987, uint32_t(1)); }); }))) {
(void)(q2_83768->v = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_83812 = (({ Value t187992 = ({ const Value t187988 = global(NM(14), SITE(123819)); ({ Arr* t187989 = array(1); spread(t187989, q2_83768->v); const Value t187989r = invoke(t187988, NM(288), SITE(123820), t187989->a, uint32_t(t187989->n)); keep(t187989); t187989r; }); }); (num(t187992) - num(({ const Value t187990 = global(NM(14), SITE(123821)); ({ Arr* t187991 = array(1); spread(t187991, q2_83768->v); const Value t187991r = invoke(t187990, NM(287), SITE(123822), t187991->a, uint32_t(t187991->n)); keep(t187991); t187991r; }); }))); }) < 34.0);
if ((pave2_83812 && less(get(a2_83759, NM(217), SITE(123823)), Value(9.0), 0))) {
{
(void)(kind3_83769->v = Value(5.0));
(void)(q2_83768->v = (equal(j_83757->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t187993 = q2_83768->v; ({ const Value t187994[] = {Value(function(w14014, "", 1, {}, 2))}; invoke(t187993, NM(16), SITE(123824), t187994, uint32_t(1)); }); })));
}
}
(void)(q2_83768->v = ({ const Value t187995 = self; ({ const Value t187996[] = {q2_83768->v, Value(0.6)}; invoke(t187995, NM(281), SITE(123825), t187996, uint32_t(2)); }); }));
}
} else {
{
Value lot4_83814 = (truthy(({ const Value t188001 = ({ const Value t188000 = ({ const Value t187999 = get(get(C5_83766, NM(90), SITE(123827)), NM(1570), SITE(123828)); !truthy(t187999) ? t187999 : Value(!truthy(M7_83669)); }); !truthy(t188000) ? t188000 : Value(!truthy(over21_83763)); }); !truthy(t188001) ? t188001 : Value((zm_83764 < 1300.0)); })) ? ({ const Value t187997 = self; ({ const Value t187998[] = {sm_83765, Value(zm_83764), side7_83721}; invoke(t187997, NM(1730), SITE(123826), t187998, uint32_t(3)); }); }) : null);
if ((equal(j_83757->v, Value(0.0)) && !truthy(over21_83763))) {
(void)(q2_83768->v = ({ const Value t188002[] = {q2_83768->v, ({ const Value t188003 = get(C5_83766, NM(339), SITE(123829)); truthy(t188003) ? t188003 : G.ROCK2_3580; }), Value(0.45)}; call(G.mixc10_3575, undefined, t188002, uint32_t(3)); }));
}
if (truthy(lot4_83814)) {
{
(void)(q2_83768->v = ({ const Value t188004 = lot4_83814; ({ const Value t188005[] = {Value(function(w14015, "", 2, {Value(reinterpret_cast<uint64_t>(q2_83768), 0)}, 2))}; invoke(t188004, NM(16), SITE(123830), t188005, uint32_t(1)); }); }));
if ((zm_83764 < 300.0)) {
(void)(kind3_83769->v = Value(5.0));
}
}
}
(void)(q2_83768->v = ({ const Value t188006 = self; ({ const Value t188007[] = {q2_83768->v}; invoke(t188006, NM(281), SITE(123831), t188007, uint32_t(1)); }); }));
if ((wo2_83809 > 0.02)) {
{
double k2_83817 = (0.9 + (0.2 * num(({ const Value t188008[] = {get(w_83658, NM(106), SITE(123832)), Value(79.0), Value(double(i32(num(sm_83765)) | i32(0.0))), Value(double(i32(zm_83764) | i32(0.0)))}; call(G.hash_226, undefined, t188008, uint32_t(4)); }))));
(void)(q2_83768->v = ({ const Value t188009[] = {q2_83768->v, ({ const Value t188010 = self; ({ const Value t188011[] = {({ const Value t188014 = ({ const Value t188012 = self; ({ const Value t188013[] = {sm_83765, Value(zm_83764), side7_83721}; invoke(t188012, NM(1411), SITE(123833), t188013, uint32_t(3)); }); }); ({ const Value t188015[] = {Value(function(w14016, "", 1, {Value(k2_83817)}, 2))}; invoke(t188014, NM(16), SITE(123834), t188015, uint32_t(1)); }); }), Value(0.5)}; invoke(t188010, NM(281), SITE(123835), t188011, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_83809 * 1.3)))}; call(G.mixc10_3575, undefined, t188009, uint32_t(3)); }));
if ((wo2_83809 > 0.4)) {
(void)(kind3_83769->v = Value(4.0));
}
}
}
}
}
}
Value sh3_83811 = ({ const Value t188016[] = {Value(({ double t188022 = (1.0 + (({ double t188019 = (num(side7_83721) * ({ Value t188017 = get(d_83762, NM(182), SITE(123836)); (num(t188017) - num(get(a2_83759, NM(182), SITE(123837)))); })); (t188019 / Jmax(1.0, ({ Value t188018 = get(d_83762, NM(217), SITE(123838)); (num(t188018) - num(get(a2_83759, NM(217), SITE(123839)))); }))); }) * 0.35)); (t188022 + ({ double t188021 = (({ Value t188020 = get(a2_83759, NM(182), SITE(123840)); (num(t188020) - num(get(b_83760, NM(182), SITE(123841)))); }) / Jmax(step5_83758, 6.0)); (t188021 * (truthy(get(C5_83766, NM(479), SITE(123842))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188016, uint32_t(3)); });
(void)(q2_83768->v = listed({Value((num(element(q2_83768->v, 0.0)) * num(sh3_83811))), Value((num(element(q2_83768->v, 1.0)) * num(sh3_83811))), Value((num(element(q2_83768->v, 2.0)) * num(sh3_83811)))}));
if (truthy(({ const Value t188023 = M7_83669; !truthy(t188023) ? t188023 : Value((step5_83758 < 0.1)); }))) {
{
(void)(kind3_83769->v = Value(3.0));
(void)(q2_83768->v = ({ const Value t188024 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t188025[] = {Value(function(w14017, "", 1, {w_83658, Value(reinterpret_cast<uint64_t>(j_83757), 0), side7_83721}, 2))}; invoke(t188024, NM(16), SITE(123843), t188025, uint32_t(1)); }); }));
Value lo_83819 = (({ Value t188026 = get(d_83762, NM(182), SITE(123844)); less(t188026, get(c2_83761, NM(182), SITE(123845)), 0); }) ? listed({a2_83759, d_83762}) : listed({b_83760, c2_83761})); Value hi_83820 = (({ Value t188027 = get(d_83762, NM(182), SITE(123846)); less(t188027, get(c2_83761, NM(182), SITE(123847)), 0); }) ? listed({b_83760, c2_83761}) : listed({a2_83759, d_83762}));
if ((({ Value t188028 = get(element(hi_83820, 1.0), NM(182), SITE(123848)); (num(t188028) - num(get(element(lo_83819, 1.0), NM(182), SITE(123849)))); }) > 1.5)) {
{
double u_83822 = (0.16 / Jmax(0.4, ({ Value t188029 = get(element(lo_83819, 1.0), NM(217), SITE(123850)); (num(t188029) - num(get(element(lo_83819, 0.0), NM(217), SITE(123851)))); })));
(void)({ const Value t188030 = L3_83665; ({ const Value t188031[] = {({ Value t188032 = element(lo_83819, 1.0); f14018(t188032, element(lo_83819, 0.0), u_83822); }), get(element(lo_83819, 1.0), NM(221), SITE(123852)), get(element(hi_83820, 1.0), NM(221), SITE(123853)), ({ Value t188033 = element(hi_83820, 1.0); f14018(t188033, element(hi_83820, 0.0), u_83822); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t188030, NM(1626), SITE(123854), t188031, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t188035 = ({ const Value t188034 = get(get(C5_83766, NM(90), SITE(123855)), NM(1536), SITE(123856)); !truthy(t188034) ? t188034 : Value((r_83810 > 0.3)); }); !truthy(t188035) ? t188035 : Value(less(get(a2_83759, NM(217), SITE(123857)), Value(8.0), 1)); }))) {
(void)(kind3_83769->v = Value(6.0));
} else {
if (truthy(({ const Value t188037 = ({ const Value t188036 = get(C5_83766, NM(611), SITE(123858)); !truthy(t188036) ? t188036 : Value((wo2_83809 < 0.3)); }); !truthy(t188037) ? t188037 : Value((r_83810 < 0.5)); }))) {
(void)(kind3_83769->v = Value(7.0));
}
}
}
if (((((less(side7_83721, Value(0.0), 0) && !truthy(M7_83669)) && less(get(a2_83759, NM(217), SITE(123859)), Value(1.0), 1)) && less(get(a2_83759, NM(217), SITE(123860)), Value(4.0), 0)) && less(({ const Value t188038 = self; ({ const Value t188039[] = {sm_83765}; invoke(t188038, NM(341), SITE(123861), t188039, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_83829 = element(({ const Value t188040 = get(self, NM(78), SITE(123862)); ({ const Value t188041[] = {Value((num(sm_83765) - 1.0)), add(sm_83765, Value(1.0))}; invoke(t188040, NM(1356), SITE(123863), t188041, uint32_t(2)); }); }), 0.0); Value g_83830 = ({ const Value t188044 = e_83829; !truthy(t188044) ? t188044 : ({ const Value t188043 = ({ const Value t188042[] = {get(get(w_83658, NM(78), SITE(123864)), NM(49), SITE(123865)), get(e_83829, NM(56), SITE(123866))}; call(G.soilOf2_1596, undefined, t188042, uint32_t(2)); }); truthy(t188043) ? t188043 : get(get(C5_83766, NM(90), SITE(123867)), NM(339), SITE(123868)); }); });
if (truthy(g_83830)) {
{
Value t_83831 = ({ const Value t188045 = self; ({ const Value t188046[] = {sm_83765}; invoke(t188045, NM(341), SITE(123869), t188046, uint32_t(1)); }); });
(void)(q2_83768->v = ({ const Value t188047[] = {({ const Value t188050 = ({ const Value t188048 = self; ({ const Value t188049[] = {get(C5_83766, NM(128), SITE(123870))}; invoke(t188048, NM(281), SITE(123871), t188049, uint32_t(1)); }); }); ({ const Value t188051[] = {Value(function(w14020, "", 1, {}, 2))}; invoke(t188050, NM(16), SITE(123872), t188051, uint32_t(1)); }); }), ({ const Value t188056 = ({ const Value t188052 = self; ({ const Value t188053[] = {({ const Value t188054 = self; ({ const Value t188055[] = {g_83830}; invoke(t188054, NM(939), SITE(123873), t188055, uint32_t(1)); }); }), Value(0.3)}; invoke(t188052, NM(281), SITE(123874), t188053, uint32_t(2)); }); }); ({ const Value t188057[] = {Value(function(w14021, "", 1, {w_83658, sm_83765}, 2))}; invoke(t188056, NM(16), SITE(123875), t188057, uint32_t(1)); }); }), ({ const Value t188058[] = {t_83831, Value(0.2), Value(3.4)}; call(G.ease_225, undefined, t188058, uint32_t(3)); })}; call(G.mixc10_3575, undefined, t188047, uint32_t(3)); }));
if (less(t_83831, Value(0.8), 1)) {
{
(void)(kind3_83769->v = Value(7.0));
(void)(q2_83768->v = ({ const Value t188059 = q2_83768->v; ({ const Value t188060[] = {Value(function(w14022, "", 1, {t_83831}, 2))}; invoke(t188059, NM(16), SITE(123876), t188060, uint32_t(1)); }); }));
}
} else {
if (less(kind3_83769->v, Value(5.0), 1)) {
(void)(kind3_83769->v = Value(0.0));
}
}
}
}
}
}
}
}
}
double s0_83773 = Jmod(S03_83660, 4000.0); Value W8_83774 = (truthy(({ const Value t188063 = get(C5_83766, NM(764), SITE(123880)); !truthy(t188063) ? t188063 : Value(equal(kind3_83769->v, Value(7.0))); })) ? Value(function(w14023, "", 1, {Value(s0_83773), Value(S03_83660), C5_83766}, 2)) : (equal(kind3_83769->v, Value(6.0)) ? Value(function(w14024, "", 1, {Value(s0_83773), Value(S03_83660)}, 2)) : (((((equal(kind3_83769->v, Value(7.0)) && less(get(a2_83759, NM(217), SITE(123877)), Value(1.0), 1)) && less(get(a2_83759, NM(217), SITE(123878)), Value(4.0), 0)) && less(side7_83721, Value(0.0), 0)) && less(({ const Value t188061 = self; ({ const Value t188062[] = {sm_83765}; invoke(t188061, NM(341), SITE(123879), t188062, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w14025, "", 1, {w_83658, sm_83765, Value(s0_83773), Value(S03_83660), LG_83680, Value(reinterpret_cast<uint64_t>(i_83756), 0), self}, 2)) : (equal(kind3_83769->v, Value(7.0)) ? Value(function(w14026, "", 1, {Value(s0_83773), Value(S03_83660), C5_83766}, 2)) : Value(function(w14027, "", 1, {Value(s0_83773), Value(S03_83660), side7_83721, Value(reinterpret_cast<uint64_t>(kind3_83769), 0)}, 2))))));
if (truthy(({ const Value t188064 = bank7_83772; !truthy(t188064) ? t188064 : Value((less(side7_83721, Value(0.0), 0) ? (equal(dry6_83771, a2_83759) || equal(dry6_83771, c2_83761)) : (equal(dry6_83771, b_83760) || equal(dry6_83771, d_83762)))); }))) {
{
Value sea_83840 = ({ const Value t188065 = self; ({ const Value t188066[] = {sm_83765}; invoke(t188065, NM(3183), SITE(123881), t188066, uint32_t(1)); }); });
for (Walk t188067((less(side7_83721, Value(0.0), 0) ? listed({listed({d_83762, a2_83759, b_83760}), listed({d_83762, b_83760, c2_83761})}) : listed({listed({a2_83759, d_83762, c2_83761}), listed({a2_83759, c2_83761, b_83760})}))); t188067.next();) { Value t_83841 = t188067.now();
{
bool wet7_83842 = !truthy(({ const Value t188068 = t_83841; ({ const Value t188069[] = {dry6_83771}; invoke(t188068, NM(277), SITE(123882), t188069, uint32_t(1)); }); }));
for (Walk t188070(t_83841); t188070.next();) { Value e_83843 = t188070.now();
if (wet7_83842) {
(void)({ const Value t188071 = L3_83665; ({ const Value t188072[] = {get(e_83843, NM(221), SITE(123883)), sea_83840, Value(1.0), Value((num(add(Value(s0_83773), get(e_83843, NM(77), SITE(123884)))) - S03_83660)), Value((num(side7_83721) * num(get(e_83843, NM(108), SITE(123885)))))}; invoke(t188071, NM(448), SITE(123886), t188072, uint32_t(5)); }); });
} else {
(void)({ const Value t188073 = L3_83665; ({ Arr* t188074 = array(4); t188074->push(get(e_83843, NM(221), SITE(123887))); t188074->push(q2_83768->v); t188074->push(kind3_83769->v); spread(t188074, ({ const Value t188075[] = {e_83843}; call(W8_83774, undefined, t188075, uint32_t(1)); })); const Value t188074r = invoke(t188073, NM(448), SITE(123888), t188074->a, uint32_t(t188074->n)); keep(t188074); t188074r; }); });
}
}
}
}
}
} else {
if (less(side7_83721, Value(0.0), 0)) {
(void)({ const Value t188076 = L3_83665; ({ const Value t188077[] = {get(d_83762, NM(221), SITE(123889)), get(a2_83759, NM(221), SITE(123890)), get(b_83760, NM(221), SITE(123891)), get(c2_83761, NM(221), SITE(123892)), q2_83768->v, kind3_83769->v, ({ const Value t188078[] = {d_83762}; call(W8_83774, undefined, t188078, uint32_t(1)); }), ({ const Value t188079[] = {a2_83759}; call(W8_83774, undefined, t188079, uint32_t(1)); }), ({ const Value t188080[] = {b_83760}; call(W8_83774, undefined, t188080, uint32_t(1)); }), ({ const Value t188081[] = {c2_83761}; call(W8_83774, undefined, t188081, uint32_t(1)); })}; invoke(t188076, NM(1626), SITE(123893), t188077, uint32_t(10)); }); });
} else {
(void)({ const Value t188082 = L3_83665; ({ const Value t188083[] = {get(a2_83759, NM(221), SITE(123894)), get(d_83762, NM(221), SITE(123895)), get(c2_83761, NM(221), SITE(123896)), get(b_83760, NM(221), SITE(123897)), q2_83768->v, kind3_83769->v, ({ const Value t188084[] = {a2_83759}; call(W8_83774, undefined, t188084, uint32_t(1)); }), ({ const Value t188085[] = {d_83762}; call(W8_83774, undefined, t188085, uint32_t(1)); }), ({ const Value t188086[] = {c2_83761}; call(W8_83774, undefined, t188086, uint32_t(1)); }), ({ const Value t188087[] = {b_83760}; call(W8_83774, undefined, t188087, uint32_t(1)); })}; invoke(t188082, NM(1626), SITE(123898), t188083, uint32_t(10)); }); });
}
}
}
} }
} }
}
}
if (truthy(({ Value t188089; t188089 = ({ const Value t188090 = M7_83669; if (t188090.none()) goto L188088; get(t188090, NM(122), SITE(123899)); }); L188088: t188089; }))) {
{ double i_83844 = 0.0;
for (; (i_83844 < NG_83682); (i_83844 = (i_83844 + 1.0))) {
{
Value a2_83845 = element(LG_83680, i_83844); Value b_83846 = element(LG_83680, (i_83844 + 1.0)); double ds_83847 = Jmax(6.0, ({ Value t188092 = get(b_83846, NM(77), SITE(123900)); (num(t188092) - num(get(a2_83845, NM(77), SITE(123901)))); }));
if (truthy(({ const Value t188093 = get(a2_83845, NM(1781), SITE(123902)); !truthy(t188093) ? t188093 : get(b_83846, NM(1781), SITE(123903)); }))) {
{
Value C5_83848 = ({ const Value t188094 = self; ({ const Value t188095[] = {({ Value t188097 = get(a2_83845, NM(77), SITE(123904)); add(t188097, Value((({ Value t188096 = get(b_83846, NM(77), SITE(123905)); (num(t188096) - num(get(a2_83845, NM(77), SITE(123906)))); }) / 2.0))); }), Value(55.0), get(a2_83845, NM(768), SITE(123907)), Value((-1.0))}; invoke(t188094, NM(1706), SITE(123908), t188095, uint32_t(4)); }); }); double up6_83849 = (std::fabs(({ Value t188098 = get(b_83846, NM(768), SITE(123909)); (num(t188098) - num(get(a2_83845, NM(768), SITE(123910)))); })) / ds_83847); Value sh3_83850 = ({ const Value t188099[] = {Value((1.0 + ((({ Value t188100 = get(a2_83845, NM(768), SITE(123911)); (num(t188100) - num(get(b_83846, NM(768), SITE(123912)))); }) / ds_83847) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188099, uint32_t(3)); });
(void)({ const Value t188101 = L3_83665; ({ const Value t188102[] = {({ double t188103 = (-num(get(a2_83845, NM(1665), SITE(123913)))); f14000(a2_83845, Value(t188103), get(a2_83845, NM(768), SITE(123914)), oy_83663); }), ({ Value t188104 = get(a2_83845, NM(1666), SITE(123915)); f14000(a2_83845, t188104, get(a2_83845, NM(3184), SITE(123916)), oy_83663); }), ({ Value t188105 = get(b_83846, NM(1666), SITE(123917)); f14000(b_83846, t188105, get(b_83846, NM(3184), SITE(123918)), oy_83663); }), ({ double t188106 = (-num(get(b_83846, NM(1665), SITE(123919)))); f14000(b_83846, Value(t188106), get(b_83846, NM(768), SITE(123920)), oy_83663); }), ({ const Value t188110 = ({ const Value t188107[] = {get(C5_83848, NM(128), SITE(123921)), ({ const Value t188108 = get(C5_83848, NM(339), SITE(123922)); truthy(t188108) ? t188108 : G.ROCK2_3580; }), Value(Jmax(0.45, num(({ const Value t188109[] = {Value(((up6_83849 - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t188109, uint32_t(1)); }))))}; call(G.mixc10_3575, undefined, t188107, uint32_t(3)); }); ({ const Value t188111[] = {Value(function(w14029, "", 1, {sh3_83850}, 2))}; invoke(t188110, NM(16), SITE(123923), t188111, uint32_t(1)); }); }), Value(0.0), f14028(a2_83845, a2_83845, b_83846), ({ const Value t188112 = f14028(a2_83845, a2_83845, b_83846); ({ const Value t188113[] = {Value(function(w14030, "", 2, {}, 2))}; invoke(t188112, NM(16), SITE(123924), t188113, uint32_t(1)); }); }), ({ const Value t188114 = f14028(b_83846, a2_83845, b_83846); ({ const Value t188115[] = {Value(function(w14031, "", 2, {}, 2))}; invoke(t188114, NM(16), SITE(123925), t188115, uint32_t(1)); }); }), f14028(b_83846, a2_83845, b_83846)}; invoke(t188101, NM(1626), SITE(123926), t188102, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_83669)) {
(void)({ const Value t188116 = get(self, NM(325), SITE(123927)); ({ const Value t188117[] = {self, L3_83665, out10_83666, M7_83669, len2_83654, step4_83655, fine_83657}; invoke(t188116, NM(449), SITE(123928), t188117, uint32_t(7)); }); });
}
{ double i_83858 = 0.0;
for (; (i_83858 < NG_83682); (i_83858 = (i_83858 + 1.0))) {
{
Value a2_83859 = element(LG_83680, i_83858); Value b_83860 = element(LG_83680, (i_83858 + 1.0)); double ds_83861 = ({ Value t188119 = get(b_83860, NM(77), SITE(123929)); (num(t188119) - num(get(a2_83859, NM(77), SITE(123930)))); }); Value m3_83862 = add(get(a2_83859, NM(77), SITE(123931)), Value((ds_83861 / 2.0))); Value bore2_83863 = ({ const Value t188121 = ({ const bool t188120 = !truthy(M7_83669); !t188120 ? Value(t188120) : get(a2_83859, NM(1781), SITE(123932)); }); !truthy(t188121) ? t188121 : get(b_83860, NM(1781), SITE(123933)); });
if ((!truthy(bore2_83863) && !truthy(({ const Value t188122[] = {w_83658, m3_83862}; call(G.at8_3285, undefined, t188122, uint32_t(2)); })))) {
{
if (truthy(({ const bool t188124 = (!truthy(M7_83669) && !truthy(fine_83657)); !t188124 ? Value(t188124) : ({ const Value t188123 = get(a2_83859, NM(1781), SITE(123934)); truthy(t188123) ? t188123 : get(b_83860, NM(1781), SITE(123935)); }); }))) {
{
Value e_83871 = (truthy(get(a2_83859, NM(1781), SITE(123936))) ? a2_83859 : b_83860);
(void)({ const Value t188125 = L3_83665; ({ const Value t188126[] = {({ double t188127 = (-num(get(e_83871, NM(1665), SITE(123937)))); f14000(e_83871, Value(t188127), get(e_83871, NM(200), SITE(123938)), oy_83663); }), ({ Value t188128 = get(e_83871, NM(1666), SITE(123939)); f14000(e_83871, t188128, get(e_83871, NM(200), SITE(123940)), oy_83663); }), ({ Value t188129 = get(e_83871, NM(1666), SITE(123941)); f14000(e_83871, t188129, get(e_83871, NM(3184), SITE(123942)), oy_83663); }), ({ double t188130 = (-num(get(e_83871, NM(1665), SITE(123943)))); f14000(e_83871, Value(t188130), get(e_83871, NM(768), SITE(123944)), oy_83663); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t188125, NM(1626), SITE(123945), t188126, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_83865 = ({ const Value t188131 = self; ({ const Value t188132[] = {m3_83862, Value(55.0), get(a2_83859, NM(768), SITE(123946)), Value((-1.0))}; invoke(t188131, NM(1706), SITE(123947), t188132, uint32_t(4)); }); }); double up6_83866 = (std::fabs(({ Value t188133 = get(b_83860, NM(768), SITE(123948)); (num(t188133) - num(get(a2_83859, NM(768), SITE(123949)))); })) / Jmax(0.1, ds_83861));
Value c2_83867 = get(C5_83865, NM(128), SITE(123950)); double kind3_83868 = 0.0;
if (truthy(({ const Value t188135 = ({ const bool t188134 = !truthy(bore2_83863); !t188134 ? Value(t188134) : get(a2_83859, NM(3185), SITE(123951)); }); !truthy(t188135) ? t188135 : get(b_83860, NM(3185), SITE(123952)); }))) {
{
(void)(c2_83867 = ({ const Value t188138 = ({ const Value t188136 = self; ({ const Value t188137[] = {m3_83862}; invoke(t188136, NM(3183), SITE(123953), t188137, uint32_t(1)); }); }); ({ const Value t188139[] = {Value(function(w14033, "", 1, {}, 2))}; invoke(t188138, NM(16), SITE(123954), t188139, uint32_t(1)); }); }));
(void)(kind3_83868 = 1.0);
}
} else {
{
(void)(c2_83867 = ({ const Value t188145 = ({ const Value t188140 = self; ({ const Value t188141[] = {({ const Value t188142[] = {c2_83867, ({ const Value t188143 = get(C5_83865, NM(339), SITE(123955)); truthy(t188143) ? t188143 : G.ROCK2_3580; }), Value((truthy(bore2_83863) ? (num(({ const Value t188144[] = {Value(((up6_83866 - 0.55) / 0.7))}; call(G.clamp4_222, undefined, t188144, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc10_3575, undefined, t188142, uint32_t(3)); }), Value((truthy(bore2_83863) ? 1.0 : 0.2))}; invoke(t188140, NM(281), SITE(123956), t188141, uint32_t(2)); }); }); ({ const Value t188146[] = {Value(function(w14034, "", 1, {bore2_83863, a2_83859, b_83860, Value(ds_83861)}, 2))}; invoke(t188145, NM(16), SITE(123957), t188146, uint32_t(1)); }); }));
}
}
(void)({ const Value t188147 = L3_83665; ({ const Value t188148[] = {({ double t188149 = (-num(get(a2_83859, NM(1665), SITE(123958)))); f14000(a2_83859, Value(t188149), get(a2_83859, NM(768), SITE(123959)), oy_83663); }), ({ Value t188150 = get(a2_83859, NM(1666), SITE(123960)); f14000(a2_83859, t188150, get(a2_83859, NM(3184), SITE(123961)), oy_83663); }), ({ Value t188151 = get(b_83860, NM(1666), SITE(123962)); f14000(b_83860, t188151, get(b_83860, NM(3184), SITE(123963)), oy_83663); }), ({ double t188152 = (-num(get(b_83860, NM(1665), SITE(123964)))); f14000(b_83860, Value(t188152), get(b_83860, NM(768), SITE(123965)), oy_83663); }), c2_83867, Value(kind3_83868), f14032(a2_83859, get(a2_83859, NM(1665), SITE(123966))), f14032(a2_83859, Value((-num(get(a2_83859, NM(1666), SITE(123967)))))), f14032(b_83860, Value((-num(get(b_83860, NM(1666), SITE(123968)))))), f14032(b_83860, get(b_83860, NM(1665), SITE(123969)))}; invoke(t188147, NM(1626), SITE(123970), t188148, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_83669) && !truthy(get(w_83658, NM(92), SITE(123971))))) {
{
(void)({ Value t188160 = ({ const Value t188158 = ({ const Value t188153[] = {({ const Value t188154 = self; ({ const Value t188155[] = {Value((S03_83660 + (num(len2_83654) / 2.0)))}; invoke(t188154, NM(3183), SITE(123972), t188155, uint32_t(1)); }); }), get(({ const Value t188156 = self; ({ const Value t188157[] = {Value((S03_83660 + (num(len2_83654) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188156, NM(1706), SITE(123973), t188157, uint32_t(4)); }); }), NM(128), SITE(123974)), Value(0.45)}; call(G.mixc10_3575, undefined, t188153, uint32_t(3)); }); ({ const Value t188159[] = {Value(function(w14035, "", 1, {}, 2))}; invoke(t188158, NM(16), SITE(123975), t188159, uint32_t(1)); }); }); f3784(self, L3_83665, out10_83666, t188160, Value(function(w14036, "", 1, {self}, 2))); });
if (truthy(fine_83657)) {
(void)f3796(self, L3_83665, out10_83666);
}
}
}
if (((!truthy(M7_83669) && !truthy(get(w_83658, NM(92), SITE(123976)))) && equal(get(get(w_83658, NM(78), SITE(123977)), NM(49), SITE(123978)), TX(35)))) {
(void)f4275(self, L3_83665, LG_83680, at14_83683, D9_83656);
}
if (((!truthy(M7_83669) && !truthy(get(w_83658, NM(92), SITE(123979)))) && equal(get(get(w_83658, NM(78), SITE(123980)), NM(49), SITE(123981)), TX(33)))) {
(void)f4289(self, L3_83665, P14_83668, at14_83683, out10_83666, fine_83657, Value(function(w14037, "", 2, {tun_83672, bri_83673, town2_83674, stops2_83675}, 2)));
}
if (!truthy(M7_83669)) {
(void)f3663(self, L3_83665, out10_83666, S03_83660, len2_83654, Value(function(w14042, "", 4, {at14_83683, oy_83663}, 2)));
}
if (truthy(lengthOf(lines4_83684, SITE(123982)))) {
(void)({ const Value t188161 = get(self, NM(1067), SITE(123983)); ({ const Value t188162[] = {L3_83665, P14_83668, at14_83683, step4_83655, fine_83657, out10_83666}; invoke(t188161, NM(449), SITE(123984), t188162, uint32_t(6)); }); });
}
if (truthy(({ const Value t188164 = ({ const Value t188163 = fine_83657; !truthy(t188163) ? t188163 : Value(!truthy(M7_83669)); }); !truthy(t188164) ? t188164 : Value(!truthy(get(w_83658, NM(92), SITE(123985)))); }))) {
{
(void)f4245(self, L3_83665, at14_83683, out10_83666);
if (equal(get(get(w_83658, NM(78), SITE(123986)), NM(49), SITE(123987)), TX(653))) {
(void)f4248(self, L3_83665, at14_83683, out10_83666);
}
}
}
if (truthy(({ const Value t188166 = ({ const Value t188165 = fine_83657; !truthy(t188165) ? t188165 : Value(!truthy(M7_83669)); }); !truthy(t188166) ? t188166 : Value(!truthy(get(w_83658, NM(92), SITE(123988)))); }))) {
(void)({ const Value t188167 = self; ({ const Value t188168[] = {L3_83665, at14_83683, P14_83668, Value(S03_83660), len2_83654}; invoke(t188167, NM(3186), SITE(123989), t188168, uint32_t(5)); }); });
}
if ((!truthy(get(w_83658, NM(92), SITE(123990))) && equal(get(get(w_83658, NM(78), SITE(123991)), NM(49), SITE(123992)), TX(42)))) {
(void)f3696(self, L3_83665, out10_83666, step4_83655, fine_83657);
}
if (truthy(({ const Value t188170 = ({ const Value t188169 = fine_83657; !truthy(t188169) ? t188169 : Value(!truthy(M7_83669)); }); !truthy(t188170) ? t188170 : Value(!truthy(get(w_83658, NM(92), SITE(123993)))); }))) {
{
Value free4_83887 = Value(function(w14043, "free4", 2, {tun_83672, bri_83673, town2_83674, stops2_83675}, 2));
(void)f3682(self, L3_83665, out10_83666, S03_83660, len2_83654, free4_83887);
(void)f3679(self, L3_83665, out10_83666, S03_83660, len2_83654, free4_83887);
}
}
if (truthy(fine_83657)) {
{
(void)({ const Value t188171 = self; ({ const Value t188172[] = {L3_83665, P14_83668, at14_83683, out10_83666, made(SHAPE(2005), {tun_83672, bri_83673, town2_83674, stops2_83675, step4_83655, Value(N8_83667), M7_83669})}; invoke(t188171, NM(3187), SITE(123994), t188172, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t188174; t188174 = ({ const Value t188175 = M7_83669; if (t188175.none()) goto L188173; get(t188175, NM(122), SITE(123995)); }); L188173: t188174; }))) {
{
{ double i_83894 = 0.0;
for (; (i_83894 < N8_83667); (i_83894 = (i_83894 + 1.0))) {
if (truthy(get(w_83658, NM(92), SITE(123996)))) {
{
Value a2_83895 = element(P14_83668, i_83894); Value b_83896 = element(P14_83668, (i_83894 + 1.0)); double r_83897 = ({ Value t188178 = ({ Value t188177 = get(a2_83895, NM(77), SITE(123997)); add(t188177, Value((num(step4_83655) / 2.0))); }); (num(t188178) - num(get(get(w_83658, NM(92), SITE(123998)), NM(77), SITE(123999)))); });
if (((r_83897 < (-62.0)) || less(Value(r_83897), get(get(w_83658, NM(92), SITE(124000)), NM(75), SITE(124001)), 1))) {
(void)({ const Value t188179 = L3_83665; ({ const Value t188180[] = {({ double t188181 = (-num(get(a2_83895, NM(1665), SITE(124002)))); f14000(a2_83895, Value(t188181), Value((num(get(a2_83895, NM(200), SITE(124003))) - 0.02)), oy_83663); }), ({ Value t188182 = get(a2_83895, NM(1666), SITE(124004)); f14000(a2_83895, t188182, Value((num(get(a2_83895, NM(200), SITE(124005))) - 0.02)), oy_83663); }), ({ Value t188183 = get(b_83896, NM(1666), SITE(124006)); f14000(b_83896, t188183, Value((num(get(b_83896, NM(200), SITE(124007))) - 0.02)), oy_83663); }), ({ double t188184 = (-num(get(b_83896, NM(1665), SITE(124008)))); f14000(b_83896, Value(t188184), Value((num(get(b_83896, NM(200), SITE(124009))) - 0.02)), oy_83663); }), ({ const Value t188185 = self; ({ const Value t188186[] = {({ const Value t188187 = self; ({ const Value t188188[] = {get(({ Value t188191 = get(get(self, NM(78), SITE(124010)), NM(372), SITE(124011)); element(t188191, element(({ const Value t188189 = w_83658; ({ const Value t188190[] = {get(a2_83895, NM(77), SITE(124012))}; invoke(t188189, NM(400), SITE(124013), t188190, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(124014))}; invoke(t188187, NM(939), SITE(124015), t188188, uint32_t(1)); }); })}; invoke(t188185, NM(281), SITE(124016), t188186, uint32_t(1)); }); }), Value(0.0)}; invoke(t188179, NM(1626), SITE(124017), t188180, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t188193 = !truthy(M7_83669); !t188193 ? Value(t188193) : f13994(({ Value t188192 = get(element(P14_83668, i_83894), NM(77), SITE(124018)); add(t188192, Value((num(step4_83655) / 2.0))); }), bri_83673); }))) {
{
Value a2_83898 = element(P14_83668, i_83894); Value b_83899 = element(P14_83668, (i_83894 + 1.0));
for (Walk t188194(listed({Value((-1.0)), Value(1.0)})); t188194.next();) { Value e_83900 = t188194.now();
{

(void)({ const Value t188195 = L3_83665; ({ const Value t188196[] = {({ double t188197 = f14048(a2_83898, e_83900); f14000(a2_83898, Value(t188197), Value((num(get(a2_83898, NM(200), SITE(124019))) - 1.7)), oy_83663); }), ({ double t188198 = f14048(b_83899, e_83900); f14000(b_83899, Value(t188198), Value((num(get(b_83899, NM(200), SITE(124020))) - 1.7)), oy_83663); }), ({ double t188199 = f14048(b_83899, e_83900); f14000(b_83899, Value(t188199), add(get(b_83899, NM(200), SITE(124021)), Value(0.15)), oy_83663); }), ({ double t188200 = f14048(a2_83898, e_83900); f14000(a2_83898, Value(t188200), add(get(a2_83898, NM(200), SITE(124022)), Value(0.15)), oy_83663); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t188195, NM(1626), SITE(124023), t188196, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_83666, NM(3172), SITE(124024)))) {
(void)({ const Value t188204 = ({ const Value t188201 = get(self, NM(312), SITE(124025)); ({ const Value t188202[] = {TX(1354), ({ const Value t188203[] = {get(out10_83666, NM(3172), SITE(124026))}; construct(global(NM(510), SITE(124027)), t188203, uint32_t(1)); })}; invoke(t188201, NM(1733), SITE(124028), t188202, uint32_t(2)); }); }); set(out10_83666, NM(3172), t188204, SITE(124029)); t188204; });
}
(void)({ const Value t188208 = ({ const Value t188205 = get(self, NM(312), SITE(124030)); ({ const Value t188206[] = {TX(1763), ({ const Value t188207 = L3_83665; invoke(t188207, NM(629), SITE(124031), nullptr, uint32_t(0)); })}; invoke(t188205, NM(1733), SITE(124032), t188206, uint32_t(2)); }); }); set(out10_83666, NM(78), t188208, SITE(124033)); t188208; });
Value off3_83687 = ({ const Value t188209 = near13_83671; ({ const Value t188210[] = {Value(function(w14049, "", 1, {}, 2))}; invoke(t188209, NM(52), SITE(124034), t188210, uint32_t(1)); }); });
Value V3_83689 = Value(array()); Value lights3_83690 = ({ const Value t188211 = near13_83671; ({ const Value t188212[] = {Value(function(w14052, "", 1, {}, 2))}; invoke(t188211, NM(52), SITE(124035), t188212, uint32_t(1)); }); }); Value X_83692 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_83910 = box(Value(0.0));
for (bool t188213 = false;; t188213 = true) { if (t188213) { i_83910 = box(i_83910->v); (i_83910->v = Value((num(i_83910->v) + 1.0)));
 } if (!less(i_83910->v, Value(N8_83667), 0)) break;
{ double j_83911 = 0.0;
for (; (j_83911 < 4.0); (j_83911 = (j_83911 + 1.0))) {
{
Value race_83912 = get(w_83658, NM(92), SITE(124036)); Value rm_83913 = ({ const Value t188217 = race_83912; !truthy(t188217) ? t188217 : Value(({ Value t188216 = ({ Value t188215 = get(element(P14_83668, i_83910->v), NM(77), SITE(124037)); add(t188215, Value((num(step4_83655) / 2.0))); }); (num(t188216) - num(get(race_83912, NM(77), SITE(124038)))); })); });
if (truthy(({ const Value t188218 = race_83912; !truthy(t188218) ? t188218 : Value((less(rm_83913, Value((-62.0)), 0) || less(rm_83913, get(race_83912, NM(75), SITE(124039)), 1))); }))) {
{
continue;
}
}
double lap2_83914 = (std::floor((num(get(element(P14_83668, i_83910->v), NM(77), SITE(124040))) / 11960.0)) * 11960.0); Value C5_83915 = (truthy(j_83911) ? get(self, NM(3188), SITE(124041)) : ({ const Value t188220 = ({ const Value t188219[] = {w_83658, get(element(P14_83668, i_83910->v), NM(77), SITE(124042)), get(element(P14_83668, add(i_83910->v, Value(1.0))), NM(77), SITE(124043))}; call(G.coat2_3342, undefined, t188219, uint32_t(3)); }); set(self, NM(3188), t188220, SITE(124044)); t188220; }));
Value a2_83917 = element(P14_83668, i_83910->v); Value b_83918 = element(P14_83668, add(i_83910->v, Value(1.0)));
(void)f14054(a2_83917, element(X_83692, j_83911), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(a2_83917, element(X_83692, (j_83911 + 1.0)), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(b_83918, element(X_83692, (j_83911 + 1.0)), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(a2_83917, element(X_83692, j_83911), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(b_83918, element(X_83692, (j_83911 + 1.0)), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
(void)f14054(b_83918, element(X_83692, j_83911), lights3_83690, V3_83689, at14_83683, race_83912, lap2_83914, off3_83687, w_83658, P14_83668, i_83910, step4_83655, M7_83669, C5_83915, oy_83663);
}
} }
} }
(void)({ const Value t188224 = (truthy(lengthOf(V3_83689, SITE(124048))) ? ({ const Value t188221 = get(self, NM(312), SITE(124045)); ({ const Value t188222[] = {TX(2787), ({ const Value t188223[] = {V3_83689}; construct(global(NM(510), SITE(124046)), t188223, uint32_t(1)); })}; invoke(t188221, NM(1733), SITE(124047), t188222, uint32_t(2)); }); }) : null); set(out10_83666, NM(412), t188224, SITE(124049)); t188224; });
if (truthy(fine_83657)) {
{
Value m3_83926 = f3868(w_83658, P14_83668, at14_83683, S03_83660, add(Value(S03_83660), len2_83654));
if (truthy(m3_83926)) {
(void)({ const Value t188227 = ({ const Value t188225 = get(self, NM(312), SITE(124050)); ({ const Value t188226[] = {TX(8805), m3_83926}; invoke(t188225, NM(1733), SITE(124051), t188226, uint32_t(2)); }); }); set(out10_83666, NM(2394), t188227, SITE(124052)); t188227; });
}
}
}
if (truthy(fine_83657)) {
{
(void)({ const Value t188228 = self; ({ const Value t188229[] = {out10_83666, P14_83668, made(SHAPE(2006), {tun_83672, bri_83673, town2_83674, stops2_83675})}; invoke(t188228, NM(1361), SITE(124053), t188229, uint32_t(3)); }); });
}
}
return out10_83666;
}
// function 110900
Value w14025(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_83658 = c.fn->held_()[0]; const Value sm_83765 = c.fn->held_()[1]; const double s0_83773 = num(c.fn->held_()[2]); const double S03_83660 = num(c.fn->held_()[3]); const Value LG_83680 = c.fn->held_()[4]; Box* i_83756 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_83837 = c[0]; 
return listed({Value((({ double t188375 = ((({ Value t188374 = ({ const Value t188368[] = {get(get(w_83658, NM(78), SITE(124218)), NM(49), SITE(124219)), ({ Value t188370; t188370 = ({ const Value t188373 = element(({ const Value t188371 = get(self, NM(78), SITE(124220)); ({ const Value t188372[] = {Value((num(sm_83765) - 1.0)), add(sm_83765, Value(1.0))}; invoke(t188371, NM(1356), SITE(124221), t188372, uint32_t(2)); }); }), 0.0); if (t188373.none()) goto L188369; get(t188373, NM(56), SITE(124222)); }); L188369: t188370; })}; call(G.soilOf2_1596, undefined, t188368, uint32_t(2)); }); !equal(t188374, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_83773); (t188375 - num(get(e_83837, NM(77), SITE(124223)))); }) + S03_83660)), Value(({ Value t188376 = get(e_83837, NM(182), SITE(124224)); (num(t188376) - num(get(element(LG_83680, i_83756->v), NM(200), SITE(124225)))); }))});
}
// function 111165
Value w14089(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84113 = c[0]; 
return Value((({ Value t188839 = X_84107->v; less(t188839, Value((num(get(i_84113, NM(77), SITE(124607))) - 5.0)), 1); }) && ({ Value t188840 = X_84107->v; less(t188840, add(get(i_84113, NM(75), SITE(124608)), Value(5.0)), 0); })));
}
// signal 111194
Value w14090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84120 = c[0]; Value i_84121 = c[1]; Value at14_84122 = c[2]; Value out10_84123 = c[3]; 
Value p_84124 = ({ const Value t188841 = self; ({ const Value t188842[] = {Value((num(get(i_84121, NM(77), SITE(124609))) - 1.0)), out10_84123}; invoke(t188841, NM(173), SITE(124610), t188842, uint32_t(2)); }); });
for (Walk t188843(listed({listed({add(({ Value t188845 = get(p_84124, NM(1666), SITE(124611)); add(t188845, Value(G.KERB_981)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t188846 = (-num(get(p_84124, NM(1665), SITE(124612)))); (t188846 - G.KERB_981); }) - 0.07)), Value((-1.0))})})); t188843.next();) { const Value t188844 = listOf(t188843.now()); Value o_84125 = element(t188844, 0.0); Value dir_84126 = element(t188844, 1.0);
{
(void)({ const Value t188847 = self; ({ const Value t188848[] = {L3_84120, p_84124, at14_84122, o_84125, Value(0.14), Value(5.4), Value(0.14), G.DARK9_3579}; invoke(t188847, NM(882), SITE(124613), t188848, uint32_t(8)); }); });
(void)({ const Value t188849 = self; ({ const Value t188850[] = {L3_84120, p_84124, at14_84122, Value((num(o_84125) - (Jsign(num(o_84125)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK9_3579, Value(5.3)}; invoke(t188849, NM(882), SITE(124614), t188850, uint32_t(9)); }); });
(void)({ const Value t188851 = self; ({ const Value t188852[] = {L3_84120, p_84124, at14_84122, Value((num(o_84125) - (Jsign(num(o_84125)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t188851, NM(882), SITE(124615), t188852, uint32_t(9)); }); });
if (less(dir_84126, Value(0.0), 1)) {
(void)({ const Value t188855 = ({ const Value t188854 = out10_84123; Value t188853 = get(t188854, NM(3189), SITE(124616)); if (!truthy(t188853)) { t188853 = Value(array()); set(t188854, NM(3189), t188853, SITE(124617)); } t188853; }); ({ const Value t188856[] = {made(SHAPE(2013), {i_84121, listed({({ const Value t188857[] = {p_84124, Value((num(o_84125) - 2.9)), add(get(p_84124, NM(200), SITE(124618)), Value(5.6))}; call(at14_84122, undefined, t188857, uint32_t(3)); }), ({ const Value t188858[] = {p_84124, Value((num(o_84125) - 2.9)), add(get(p_84124, NM(200), SITE(124619)), Value(5.27))}; call(at14_84122, undefined, t188858, uint32_t(3)); }), ({ const Value t188859[] = {p_84124, Value((num(o_84125) - 2.9)), add(get(p_84124, NM(200), SITE(124620)), Value(4.94))}; call(at14_84122, undefined, t188859, uint32_t(3)); })})})}; invoke(t188855, NM(2), SITE(124621), t188856, uint32_t(1)); }); });
}
}
}
return undefined;
}
// up6 111237
Value f14106(Value X_84183, Box* gb_84172, Value g_84170, Box* ga_84171) { 
return (((({ Value t189013 = gb_84172->v; less(t189013, get(g_84170, NM(96), SITE(124750)), 1); }) && less(X_84183, Value((num(get(g_84170, NM(96), SITE(124751))) - 12.0)), 1)) || (({ Value t189014 = ga_84171->v; less(t189014, get(g_84170, NM(95), SITE(124752)), 0); }) && less(X_84183, add(get(g_84170, NM(95), SITE(124753)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t189011 = g_84170; ({ const Value t189012[] = {X_84183}; invoke(t189011, NM(635), SITE(124749), t189012, uint32_t(1)); }); }));
}
// soft7 112155
Value w14232(const Call& c) { (void)c;     Value u_85089 = c[0]; 
(void)(u_85089 = Value(Jmax(0.0, Jmin(1.0, num(u_85089)))));
return Value(({ double t190768 = ({ Value t190767 = u_85089; (num(t190767) * num(u_85089)); }); (t190768 * (3.0 - (2.0 * num(u_85089)))); }));
}
// tend 112311
Value w14242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85146 = c[0]; Value tex2_85147 = c[1]; Value all6_85148 = c[2]; 
Value q2_85149 = get(self, NM(1631), SITE(126899));
if (!truthy(q2_85149)) {
return undefined;
}
(void)({ const Value t190931 = tex2_85147; set(self, NM(1321), t190931, SITE(126900)); t190931; });
Value A3_85150 = ({ const Value t190932 = tex2_85147; ({ const Value t190933[] = {get(q2_85149, NM(49), SITE(126901))}; invoke(t190932, NM(176), SITE(126902), t190933, uint32_t(1)); }); }); Value g_85151 = get(gl_85146, NM(236), SITE(126903));
if (!truthy(A3_85150)) {
return undefined;
}
if (!truthy(get(self, NM(1380), SITE(126904)))) {
{
(void)({ const Value t190935 = self; Value t190934 = get(t190935, NM(1677), SITE(126905)); if (!truthy(t190934)) { t190934 = Value(array()); set(t190935, NM(1677), t190934, SITE(126906)); } t190934; });
Value i_85153 = ({ const Value t190936 = get(self, NM(1677), SITE(126907)); ({ const Value t190937[] = {Value(function(w14243, "", 1, {self}, 2))}; invoke(t190936, NM(500), SITE(126908), t190937, uint32_t(1)); }); });
Value t_85154 = (less(i_85153, Value(0.0), 0) ? null : element(get(self, NM(1677), SITE(126909)), i_85153));
if (((!truthy(t_85154) || ({ Value t190938 = get(t_85154, NM(4), SITE(126910)); !equal(t190938, get(A3_85150, NM(4), SITE(126911))); })) || ({ Value t190939 = get(t_85154, NM(182), SITE(126912)); !equal(t190939, get(A3_85150, NM(182), SITE(126913))); }))) {
{
if (truthy(t_85154)) {
{
(void)({ const Value t190940 = gl_85146; ({ const Value t190941[] = {t_85154}; invoke(t190940, NM(928), SITE(126914), t190941, uint32_t(1)); }); });
(void)({ const Value t190942 = get(self, NM(1677), SITE(126915)); ({ const Value t190943[] = {i_85153, Value(1.0)}; invoke(t190942, NM(318), SITE(126916), t190943, uint32_t(2)); }); });
}
}
(void)({ const Value t190944 = get(self, NM(1677), SITE(126917)); ({ const Value t190945[] = {(t_85154 = ({ const Value t190946 = gl_85146; ({ const Value t190947[] = {get(A3_85150, NM(4), SITE(126918)), get(A3_85150, NM(182), SITE(126919))}; invoke(t190946, NM(1498), SITE(126920), t190947, uint32_t(2)); }); }))}; invoke(t190944, NM(2), SITE(126921), t190945, uint32_t(1)); }); });
}
}
(void)({ const Value t190948 = t_85154; set(q2_85149, NM(122), t190948, SITE(126922)); t190948; });
}
}
Value n3_85152 = (truthy(({ const Value t190949 = all6_85148; truthy(t190949) ? t190949 : Value(!truthy(element(get(self, NM(135), SITE(126924)), 0.0))); })) ? get(A3_85150, NM(182), SITE(126923)) : Value(128.0));
(void)({ const Value t190950 = g_85151; ({ const Value t190951[] = {get(g_85151, NM(3218), SITE(126925)), get(get(q2_85149, NM(122), SITE(126926)), NM(181), SITE(126927))}; invoke(t190950, NM(3219), SITE(126928), t190951, uint32_t(2)); }); });
(void)({ const Value t190952 = g_85151; ({ const Value t190953[] = {Value(0.0), Value(0.0), get(A3_85150, NM(4), SITE(126929)), get(A3_85150, NM(182), SITE(126930))}; invoke(t190952, NM(3220), SITE(126931), t190953, uint32_t(4)); }); });
(void)({ const Value t190954 = g_85151; ({ const Value t190955[] = {get(g_85151, NM(3221), SITE(126932))}; invoke(t190954, NM(1674), SITE(126933), t190955, uint32_t(1)); }); });
(void)({ const Value t190956 = g_85151; ({ const Value t190957[] = {Value(0.0), get(self, NM(1380), SITE(126934)), get(A3_85150, NM(4), SITE(126935)), n3_85152}; invoke(t190956, NM(3222), SITE(126936), t190957, uint32_t(4)); }); });
(void)({ const Value t190958 = g_85151; ({ const Value t190959[] = {get(g_85151, NM(1673), SITE(126937))}; invoke(t190958, NM(3223), SITE(126938), t190959, uint32_t(1)); }); });
(void)({ const Value t190960 = g_85151; ({ const Value t190961[] = {get(g_85151, NM(3224), SITE(126939))}; invoke(t190960, NM(3223), SITE(126940), t190961, uint32_t(1)); }); });
(void)({ const Value t190962 = gl_85146; ({ const Value t190963[] = {A3_85150, Value(0.0)}; invoke(t190962, NM(919), SITE(126941), t190963, uint32_t(2)); }); });
(void)({ const Value t190964 = gl_85146; ({ const Value t190965[] = {TX(2382), made(SHAPE(2044), {Value(0.0)})}; invoke(t190964, NM(599), SITE(126942), t190965, uint32_t(2)); }); });
(void)({ const Value t190966 = g_85151; ({ const Value t190967[] = {get(get(gl_85146, NM(1626), SITE(126943)), NM(167), SITE(126944))}; invoke(t190966, NM(3225), SITE(126945), t190967, uint32_t(1)); }); });
(void)({ const Value t190968 = g_85151; ({ const Value t190969[] = {get(g_85151, NM(3226), SITE(126946)), Value(0.0), Value(4.0)}; invoke(t190968, NM(3227), SITE(126947), t190969, uint32_t(3)); }); });
(void)({ const Value t190970 = g_85151; ({ const Value t190971[] = {get(g_85151, NM(3221), SITE(126948))}; invoke(t190970, NM(3223), SITE(126949), t190971, uint32_t(1)); }); });
(void)({ const Value t190972 = g_85151; ({ const Value t190973[] = {get(g_85151, NM(3218), SITE(126950)), null}; invoke(t190972, NM(3219), SITE(126951), t190973, uint32_t(2)); }); });
(void)({ const Value t190974 = g_85151; ({ const Value t190975[] = {null}; invoke(t190974, NM(3225), SITE(126952), t190975, uint32_t(1)); }); });
(void)({ const Value t190976 = self; const Value t190978 = get(t190976, NM(1380), SITE(126953)); const Value t190979 = add(t190978, n3_85152); set(t190976, NM(1380), t190979, SITE(126954)); t190979; });
if (({ Value t190980 = get(self, NM(1380), SITE(126955)); less(t190980, get(A3_85150, NM(182), SITE(126956)), 3); })) {
{
(void)({ const Value t190981 = null; set(self, NM(1631), t190981, SITE(126957)); t190981; });
(void)({ const Value t190982 = self; ({ const Value t190983[] = {q2_85149}; invoke(t190982, NM(1034), SITE(126958), t190983, uint32_t(1)); }); });
}
}
return undefined;
}
// below 114007
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85515 = c[0]; Value w_85516 = c[1]; Value y_85517 = c[2]; Value t191782 = c[3]; if (t191782.undef()) t191782 = Value(12.0); Value h4_85518 = t191782; 
(void)({ const Value t191783 = P14_85515; ({ const Value t191784[] = {({ const Value t191785[] = {Value((-num(w_85516))), y_85517, w_85516, add(add(y_85517, h4_85518), Value(14.0)), Value(3.0)}; call(G.bx_3628, undefined, t191785, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191783, NM(181), SITE(127540), t191784, uint32_t(2)); }); });
return undefined;
}
// lid 114229
Value w14342(const Call& c) { (void)c;     Value P14_85561 = c[0]; 
(void)({ const Value t191876 = P14_85561; ({ const Value t191877[] = {TX(8834), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t191876, NM(1806), SITE(127566), t191877, uint32_t(4)); }); });
(void)({ const Value t191878 = P14_85561; ({ const Value t191879[] = {TX(8835), Value(0.7), TX(2505), Value(0.8)}; invoke(t191878, NM(1805), SITE(127567), t191879, uint32_t(4)); }); });
return undefined;
}
// first 115428
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85765 = c[0]; 
(void)({ const Value t193151 = P14_85765; ({ const Value t193152[] = {({ const Value t193153[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3628, undefined, t193153, uint32_t(5)); }), TX(2549)}; invoke(t193151, NM(181), SITE(127919), t193152, uint32_t(2)); }); });
(void)({ const Value t193154 = P14_85765; ({ const Value t193155[] = {({ const Value t193156[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3627, undefined, t193156, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193154, NM(181), SITE(127920), t193155, uint32_t(2)); }); });
for (Walk t193157(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t193157.next();) { Value x_85766 = t193157.now();
(void)({ const Value t193158 = P14_85765; ({ const Value t193159[] = {glue({TX(1643), x_85766, TX(8925), ({ const Value t193160[] = {Value((num(x_85766) * 0.3))}; call(G.N4_3625, undefined, t193160, uint32_t(1)); }), TX(8926)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t193158, NM(183), SITE(127921), t193159, uint32_t(4)); }); });
}
(void)({ const Value t193161 = P14_85765; ({ const Value t193162[] = {TX(8927), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t193161, NM(181), SITE(127922), t193162, uint32_t(2)); }); });
(void)({ const Value t193163 = P14_85765; ({ const Value t193164[] = {TX(8927), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193163, NM(236), SITE(127923), t193164, uint32_t(4)); }); });
return undefined;
}
// function 115849
Value w14470(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85845 = c.fn->held_()[0];   
(void)({ const Value t193763 = P14_85845; ({ const Value t193764[] = {({ const Value t193765[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193765, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193763, NM(181), SITE(128096), t193764, uint32_t(2)); }); });
(void)({ const Value t193766 = P14_85845; ({ const Value t193767[] = {({ const Value t193768[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193768, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193766, NM(236), SITE(128097), t193767, uint32_t(4)); }); });
return undefined;
}
// pair2 116462
Value w14510(const Call& c) { (void)c;     Value x02_85931 = c[0]; Value x12_85932 = c[1]; Value y02_85933 = c[2]; Value y12_85934 = c[3]; Value t194175 = c[4]; if (t194175.undef()) t194175 = Value(3.0); Value r_85935 = t194175; 
return Value(function(w14511, "", 1, {x02_85931, x12_85932, y02_85933, y12_85934, r_85935}, 2));
}
// function 117309
Value w14581(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86111 = c.fn->held_()[0];   
(void)({ const Value t195130 = P14_86111; ({ const Value t195131[] = {({ const Value t195132[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3628, undefined, t195132, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t195130, NM(181), SITE(128507), t195131, uint32_t(3)); }); });
(void)f4554(P14_86111, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// back 118198
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86285 = c[0]; 
(void)({ const Value t196305 = P14_86285; ({ const Value t196306[] = {({ const Value t196307[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3628, undefined, t196307, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196305, NM(181), SITE(128917), t196306, uint32_t(3)); }); });
(void)f4564(P14_86285, TX(46), Value(56.0), 76.0, 10.0, TX(2549), undefined);
(void)f4564(P14_86285, TX(1857), Value(56.0), 56.0, 4.6, TX(2510), undefined);
(void)({ const Value t196308 = P14_86285; ({ const Value t196309[] = {({ const Value t196310[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3630, undefined, t196310, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196308, NM(183), SITE(128918), t196309, uint32_t(4)); }); });
(void)({ const Value t196311[] = {P14_86285, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3691, undefined, t196311, uint32_t(6)); });
(void)({ const Value t196312[] = {P14_86285, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6676, undefined, t196312, uint32_t(6)); });
(void)({ const Value t196313 = P14_86285; ({ const Value t196314[] = {TX(1421), ({ const Value t196315[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3628, undefined, t196315, uint32_t(5)); })}; invoke(t196313, NM(257), SITE(128919), t196314, uint32_t(2)); }); });
return undefined;
}
// bonnet 119829
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86649 = c[0]; 
Value d_86650 = ({ const Value t198913[] = {TX(9592)}; call(G.s_3757, undefined, t198913, uint32_t(1)); });
(void)({ const Value t198914 = P14_86649; ({ const Value t198915[] = {d_86650}; invoke(t198914, NM(181), SITE(129761), t198915, uint32_t(1)); }); });
(void)({ const Value t198916 = P14_86649; ({ const Value t198917[] = {d_86650, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198916, NM(236), SITE(129762), t198917, uint32_t(4)); }); });
return undefined;
}
// front 125983
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88185 = c[0]; 
(void)({ const Value t210594 = P14_88185; ({ const Value t210595[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t210594, NM(539), SITE(133955), t210595, uint32_t(3)); }); });
(void)({ const Value t210596 = P14_88185; ({ const Value t210597[] = {TX(11825), TX(1424)}; invoke(t210596, NM(181), SITE(133956), t210597, uint32_t(2)); }); });
(void)({ const Value t210598 = P14_88185; ({ const Value t210599[] = {TX(11806), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210598, NM(183), SITE(133957), t210599, uint32_t(4)); }); });
(void)({ const Value t210600 = P14_88185; ({ const Value t210601[] = {TX(11826), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210600, NM(96), SITE(133958), t210601, uint32_t(2)); }); });
Value O2_88186 = ({ const Value t210602[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3865, undefined, t210602, uint32_t(1)); });
(void)({ const Value t210603[] = {P14_88185, O2_88186, Value(85.4), Value(111.0), made(SHAPE(2079), {Value(0.4), Value(0.34)})}; call(G.shell3_3869, undefined, t210603, uint32_t(5)); });
(void)({ const Value t210604[] = {P14_88185, ({ const Value t210605[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3865, undefined, t210605, uint32_t(1)); }), ({ const Value t210606[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3865, undefined, t210606, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3870, undefined, t210604, uint32_t(6)); });
(void)({ const Value t210607 = P14_88185; ({ const Value t210608[] = {TX(11827), TX(1424)}; invoke(t210607, NM(96), SITE(133959), t210608, uint32_t(2)); }); });
(void)({ const Value t210609 = P14_88185; ({ const Value t210610[] = {TX(11828), Value(1.0), TX(1424), Value(1.0)}; invoke(t210609, NM(183), SITE(133960), t210610, uint32_t(4)); }); });
(void)({ const Value t210611[] = {P14_88185, TX(11829), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(0.75), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t210611, uint32_t(5)); });
(void)({ const Value t210612 = P14_88185; ({ const Value t210613[] = {TX(11830), Value(0.4), TX(2505), Value(0.4)}; invoke(t210612, NM(1805), SITE(133961), t210613, uint32_t(4)); }); });
(void)({ const Value t210614 = P14_88185; ({ const Value t210615[] = {({ const Value t210616[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3865, undefined, t210616, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1355), Value(0.6)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t210614, NM(236), SITE(133962), t210615, uint32_t(4)); }); });
for (Walk t210617(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t210617.next();) { const Value t210618 = listOf(t210617.now()); Value a2_88188 = element(t210618, 0.0); Value b_88189 = element(t210618, 1.0); Value c2_88190 = element(t210618, 2.0); Value d_88191 = element(t210618, 3.0);
{
(void)({ const Value t210619 = P14_88185; ({ const Value t210620[] = {glue({TX(1643), a2_88188, TX(11831), b_88189, TX(11831), d_88191, TX(11832), c2_88190, TX(11833)}), Value(0.35), TX(2505), Value(0.6)}; invoke(t210619, NM(1805), SITE(133963), t210620, uint32_t(4)); }); });
{ double i_88192 = 0.0;
for (; (i_88192 < 8.0); (i_88192 = (i_88192 + 1.0))) {
{
double y_88193 = (65.4 + (i_88192 * 1.2)); double t_88194 = ((y_88193 - 64.4) / 10.6); Value l_88195 = add(add(a2_88188, Value(((num(c2_88190) - num(a2_88188)) * t_88194))), Value(1.0)); double r_88196 = (num(add(b_88189, Value(((num(d_88191) - num(b_88189)) * t_88194)))) - 1.0);
(void)({ const Value t210622 = P14_88185; ({ const Value t210623[] = {glue({TX(1643), l_88195, TX(1), Value(y_88193), TX(2502), Value(r_88196), TX(1), Value(y_88193)}), Value(0.5), TX(1766), Value(0.8)}; invoke(t210622, NM(1805), SITE(133964), t210623, uint32_t(4)); }); });
(void)({ const Value t210624 = P14_88185; ({ const Value t210625[] = {glue({TX(1643), l_88195, TX(1), Value((y_88193 + 0.5)), TX(2502), Value(r_88196), TX(1), Value((y_88193 + 0.5))}), Value(0.25), TX(1355), Value(0.6)}; invoke(t210624, NM(1805), SITE(133965), t210625, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t210626 = P14_88185; ({ const Value t210627[] = {TX(11834), Value(0.35), TX(2505), Value(0.3)}; invoke(t210626, NM(1805), SITE(133966), t210627, uint32_t(4)); }); });
if (truthy(({ const Value t210629 = get(get(P14_88185, NM(112), SITE(133967)), NM(476), SITE(133968)); !truthy(t210629) ? t210629 : Value(!truthy(({ const Value t210628[] = {P14_88185, TX(180)}; call(G.on2_3871, undefined, t210628, uint32_t(2)); }))); }))) {
(void)({ const Value t210630 = get(get(P14_88185, NM(112), SITE(133969)), NM(476), SITE(133970)); ({ const Value t210631[] = {made(SHAPE(2051), {TX(180), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t210630, NM(2), SITE(133971), t210631, uint32_t(1)); }); });
}
if (truthy(({ const Value t210632[] = {P14_88185, TX(180)}; call(G.on2_3871, undefined, t210632, uint32_t(2)); }))) {
{
(void)({ const Value t210633 = P14_88185; ({ const Value t210634[] = {TX(11835), TX(1416)}; invoke(t210633, NM(96), SITE(133972), t210634, uint32_t(2)); }); });
(void)({ const Value t210635 = P14_88185; ({ const Value t210636[] = {({ const Value t210637[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3867, undefined, t210637, uint32_t(5)); }), TX(1424)}; invoke(t210635, NM(96), SITE(133973), t210636, uint32_t(2)); }); });
(void)({ const Value t210638 = P14_88185; ({ const Value t210639[] = {TX(180), ({ const Value t210640[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3867, undefined, t210640, uint32_t(5)); })}; invoke(t210638, NM(257), SITE(133974), t210639, uint32_t(2)); }); });
}
} else {
{
Value l_88197 = TX(11836);
(void)({ const Value t210641 = P14_88185; ({ const Value t210642[] = {l_88197, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t210641, NM(1806), SITE(133975), t210642, uint32_t(4)); }); });
(void)({ const Value t210643 = P14_88185; ({ const Value t210644[] = {l_88197, Value(0.5), TX(2505), Value(0.8)}; invoke(t210643, NM(1805), SITE(133976), t210644, uint32_t(4)); }); });
}
}
(void)({ const Value t210645 = P14_88185; ({ const Value t210646[] = {({ const Value t210647[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3865, undefined, t210647, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t210645, NM(236), SITE(133977), t210646, uint32_t(4)); }); });
(void)({ const Value t210648 = P14_88185; ({ const Value t210649[] = {TX(11837), Value(0.6), TX(2505), Value(0.7)}; invoke(t210648, NM(183), SITE(133978), t210649, uint32_t(4)); }); });
(void)({ const Value t210650 = P14_88185; ({ const Value t210651[] = {TX(11838), Value(0.4), TX(2505), Value(0.6)}; invoke(t210650, NM(1805), SITE(133979), t210651, uint32_t(4)); }); });
Value g_88187 = ({ const Value t210652[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3865, undefined, t210652, uint32_t(1)); });
(void)({ const Value t210653 = P14_88185; ({ const Value t210654[] = {g_88187, TX(1424)}; invoke(t210653, NM(181), SITE(133980), t210654, uint32_t(2)); }); });
(void)({ const Value t210655 = P14_88185; ({ const Value t210656[] = {g_88187, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t210655, NM(236), SITE(133981), t210656, uint32_t(4)); }); });
{ double x_88198 = (-35.0);
for (; (x_88198 < 36.0); (void)(x_88198 = (x_88198 + 2.2))) {
(void)({ const Value t210658 = P14_88185; ({ const Value t210659[] = {glue({TX(1643), Value(x_88198), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_88198) - 31.0)) * 1.6))), TX(2502), Value(x_88198), TX(11839)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210658, NM(183), SITE(133982), t210659, uint32_t(4)); }); });
} }
{ double y_88199 = 34.0;
for (; (y_88199 < 48.0); (void)(y_88199 = (y_88199 + 2.0))) {
(void)({ const Value t210661 = P14_88185; ({ const Value t210662[] = {glue({TX(11840), Value(y_88199), TX(11841), Value(y_88199)}), Value(0.3), TX(1424), Value(0.5)}; invoke(t210661, NM(183), SITE(133983), t210662, uint32_t(4)); }); });
} }
(void)({ const Value t210663 = P14_88185; ({ const Value t210664[] = {g_88187, Value(0.5), TX(2505), Value(0.7)}; invoke(t210663, NM(183), SITE(133984), t210664, uint32_t(4)); }); });
(void)({ const Value t210665 = P14_88185; ({ const Value t210666[] = {({ const Value t210667[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3867, undefined, t210667, uint32_t(5)); }), TX(1424)}; invoke(t210665, NM(96), SITE(133985), t210666, uint32_t(2)); }); });
(void)({ const Value t210668 = P14_88185; ({ const Value t210669[] = {({ const Value t210670[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3867, undefined, t210670, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t210668, NM(96), SITE(133986), t210669, uint32_t(2)); }); });
(void)({ const Value t210671 = P14_88185; ({ const Value t210672[] = {({ const Value t210673[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3867, undefined, t210673, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t210671, NM(1806), SITE(133987), t210672, uint32_t(4)); }); });
{ double x_88200 = 42.8;
for (; (x_88200 < 55.0); (void)(x_88200 = (x_88200 + 1.5))) {
(void)({ const Value t210675 = P14_88185; ({ const Value t210676[] = {glue({TX(1643), Value(x_88200), TX(11842), Value(x_88200), TX(11843)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t210675, NM(1805), SITE(133988), t210676, uint32_t(4)); }); });
} }
(void)({ const Value t210677 = P14_88185; ({ const Value t210678[] = {TX(11844), TX(1424)}; invoke(t210677, NM(96), SITE(133989), t210678, uint32_t(2)); }); });
(void)({ const Value t210679 = P14_88185; ({ const Value t210680[] = {TX(1857), TX(11845), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t210679, NM(257), SITE(133990), t210680, uint32_t(3)); }); });
{ double i_88201 = 0.0;
for (; (i_88201 < 7.0); (i_88201 = (i_88201 + 1.0))) {
(void)({ const Value t210682 = P14_88185; ({ const Value t210683[] = {glue({TX(1643), Value((58.6 + (i_88201 * 1.6))), TX(11787), Value((58.8 + (i_88201 * 1.6))), TX(11846)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210682, NM(1805), SITE(133991), t210683, uint32_t(4)); }); });
} }
(void)({ const Value t210684 = P14_88185; ({ const Value t210685[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t210684, NM(573), SITE(133992), t210685, uint32_t(4)); }); });
return undefined;
}
// front 126989
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88473 = c[0]; 
Value D9_88474 = ({ const Value t212193[] = {G.F36_3900}; call(G.sym_3833, undefined, t212193, uint32_t(1)); });
(void)({ const Value t212194 = P14_88473; ({ const Value t212195[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t212194, NM(539), SITE(134590), t212195, uint32_t(3)); }); });
(void)({ const Value t212196[] = {P14_88473, Value(130.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t212196, uint32_t(4)); });
(void)({ const Value t212197 = P14_88473; ({ const Value t212198[] = {D9_88474}; invoke(t212197, NM(181), SITE(134591), t212198, uint32_t(1)); }); });
(void)({ const Value t212199[] = {P14_88473, D9_88474, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3837, undefined, t212199, uint32_t(5)); });
Value W8_88475 = TX(12140);
(void)({ const Value t212200[] = {P14_88473, W8_88475, TX(12141), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212200, uint32_t(6)); });
(void)({ const Value t212201 = P14_88473; ({ const Value t212202[] = {W8_88475, Value(0.9), TX(1423), Value(0.95)}; invoke(t212201, NM(183), SITE(134592), t212202, uint32_t(4)); }); });
(void)({ const Value t212203 = P14_88473; ({ const Value t212204[] = {W8_88475, Value(0.3), TX(2505), Value(0.4)}; invoke(t212203, NM(183), SITE(134593), t212204, uint32_t(4)); }); });
(void)({ const Value t212205 = P14_88473; ({ const Value t212206[] = {({ const Value t212207[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3836, undefined, t212207, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212205, NM(181), SITE(134594), t212206, uint32_t(3)); }); });
(void)({ const Value t212208 = P14_88473; ({ const Value t212209[] = {TX(12142), Value(0.8), TX(2549), Value(0.9)}; invoke(t212208, NM(183), SITE(134595), t212209, uint32_t(4)); }); });
Value N8_88476 = TX(12143);
(void)({ const Value t212210 = P14_88473; ({ const Value t212211[] = {N8_88476, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t212210, NM(236), SITE(134596), t212211, uint32_t(4)); }); });
(void)({ const Value t212212 = P14_88473; ({ const Value t212213[] = {TX(12144), Value(0.5), TX(2505), Value(0.85)}; invoke(t212212, NM(1805), SITE(134597), t212213, uint32_t(4)); }); });
(void)({ const Value t212214 = P14_88473; ({ const Value t212215[] = {TX(12145), Value(0.7), TX(1416), Value(0.3)}; invoke(t212214, NM(183), SITE(134598), t212215, uint32_t(4)); }); });
(void)({ const Value t212216 = P14_88473; ({ const Value t212217[] = {TX(12146), Value(1.4), TX(1416), Value(0.2)}; invoke(t212216, NM(1805), SITE(134599), t212217, uint32_t(4)); }); });

(void)({ const Value t212218 = P14_88473; ({ const Value t212219[] = {f15057(1.0), TX(1423)}; invoke(t212218, NM(181), SITE(134600), t212219, uint32_t(2)); }); });
(void)({ const Value t212220 = P14_88473; ({ const Value t212221[] = {f15057(1.1), Value(0.4), TX(2505), Value(0.8)}; invoke(t212220, NM(183), SITE(134601), t212221, uint32_t(4)); }); });
(void)({ const Value t212222 = P14_88473; ({ const Value t212223[] = {f15057(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t212222, NM(181), SITE(134602), t212223, uint32_t(2)); }); });
(void)({ const Value t212224 = P14_88473; ({ const Value t212225[] = {f15057(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t212224, NM(236), SITE(134603), t212225, uint32_t(4)); }); });
(void)({ const Value t212226 = P14_88473; ({ const Value t212227[] = {TX(12147), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212226, NM(1806), SITE(134604), t212227, uint32_t(4)); }); });

(void)({ const Value t212228 = P14_88473; ({ const Value t212229[] = {f15058(1.0), TX(1423)}; invoke(t212228, NM(96), SITE(134605), t212229, uint32_t(2)); }); });
(void)({ const Value t212230 = P14_88473; ({ const Value t212231[] = {f15058(1.1), Value(0.35), TX(2505), Value(0.8)}; invoke(t212230, NM(1805), SITE(134606), t212231, uint32_t(4)); }); });
(void)({ const Value t212232 = P14_88473; ({ const Value t212233[] = {f15058(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212232, NM(96), SITE(134607), t212233, uint32_t(2)); }); });
for (Walk t212234(listed({Value(54.4), Value(68.6)})); t212234.next();) { Value x_88484 = t212234.now();
(void)({ const Value t212235 = P14_88473; ({ const Value t212236[] = {TX(180), ({ const Value t212237[] = {x_88484, Value(71.0), Value(6.4)}; call(G.ell_3835, undefined, t212237, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212235, NM(257), SITE(134608), t212236, uint32_t(3)); }); });
}
{ double x_88485 = 12.2;
for (; (x_88485 < 77.0); (void)(x_88485 = (x_88485 + 1.7))) {
(void)({ const Value t212239 = P14_88473; ({ const Value t212240[] = {glue({TX(1643), Value(x_88485), TX(12148), Value(x_88485), TX(12149)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t212239, NM(1805), SITE(134609), t212240, uint32_t(4)); }); });
} }
{ double y_88486 = 66.4;
for (; (y_88486 < 77.0); (void)(y_88486 = (y_88486 + 2.6))) {
(void)({ const Value t212242 = P14_88473; ({ const Value t212243[] = {glue({TX(12150), Value(y_88486), TX(12151), Value(y_88486)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t212242, NM(1805), SITE(134610), t212243, uint32_t(4)); }); });
} }
(void)({ const Value t212244 = P14_88473; ({ const Value t212245[] = {TX(12152), Value(0.6), TX(1424), Value(1.0)}; invoke(t212244, NM(1805), SITE(134611), t212245, uint32_t(4)); }); });
(void)({ const Value t212246 = P14_88473; ({ const Value t212247[] = {TX(12153), Value(0.25), TX(2549), Value(0.6)}; invoke(t212246, NM(1805), SITE(134612), t212247, uint32_t(4)); }); });
Value s2_88479 = ({ const Value t212248[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3836, undefined, t212248, uint32_t(5)); });
(void)({ const Value t212249 = P14_88473; ({ const Value t212250[] = {s2_88479, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212249, NM(236), SITE(134613), t212250, uint32_t(4)); }); });
(void)({ const Value t212251 = P14_88473; ({ const Value t212252[] = {s2_88479, Value(0.3), TX(2505), Value(0.5)}; invoke(t212251, NM(183), SITE(134614), t212252, uint32_t(4)); }); });
for (Walk t212253(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t212253.next();) { Value x_88487 = t212253.now();
{
(void)({ const Value t212254 = P14_88473; ({ const Value t212255[] = {({ const Value t212256[] = {x_88487, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3836, undefined, t212256, uint32_t(5)); }), TX(1424)}; invoke(t212254, NM(181), SITE(134615), t212255, uint32_t(2)); }); });
(void)({ const Value t212257 = P14_88473; ({ const Value t212258[] = {({ const Value t212259[] = {x_88487, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3836, undefined, t212259, uint32_t(5)); }), Value(0.25), TX(2549), Value(0.8)}; invoke(t212257, NM(183), SITE(134616), t212258, uint32_t(4)); }); });
}
}
Value V3_88480 = ({ const Value t212260[] = {TX(12154)}; call(G.sym_3833, undefined, t212260, uint32_t(1)); });
(void)({ const Value t212261 = P14_88473; ({ const Value t212262[] = {V3_88480, TX(1446)}; invoke(t212261, NM(181), SITE(134617), t212262, uint32_t(2)); }); });
(void)({ const Value t212263 = P14_88473; ({ const Value t212264[] = {V3_88480, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212263, NM(236), SITE(134618), t212264, uint32_t(4)); }); });
(void)({ const Value t212265 = P14_88473; ({ const Value t212266[] = {TX(12155), TX(1424), Value(0.92)}; invoke(t212265, NM(96), SITE(134619), t212266, uint32_t(3)); }); });
(void)({ const Value t212267 = P14_88473; ({ const Value t212268[] = {TX(12156), Value(0.3), TX(2532), Value(0.5)}; invoke(t212267, NM(1805), SITE(134620), t212268, uint32_t(4)); }); });
(void)({ const Value t212269 = P14_88473; ({ const Value t212270[] = {({ const Value t212271[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3835, undefined, t212271, uint32_t(3)); }), TX(1446)}; invoke(t212269, NM(96), SITE(134621), t212270, uint32_t(2)); }); });
(void)({ const Value t212272 = P14_88473; ({ const Value t212273[] = {({ const Value t212274[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3835, undefined, t212274, uint32_t(3)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t212272, NM(1805), SITE(134622), t212273, uint32_t(4)); }); });
(void)({ const Value t212275 = P14_88473; ({ const Value t212276[] = {({ const Value t212277[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3835, undefined, t212277, uint32_t(3)); }), TX(1423)}; invoke(t212275, NM(96), SITE(134623), t212276, uint32_t(2)); }); });
(void)({ const Value t212278 = P14_88473; ({ const Value t212279[] = {TX(1857), ({ const Value t212280[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3835, undefined, t212280, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t212278, NM(257), SITE(134624), t212279, uint32_t(3)); }); });
(void)({ const Value t212281 = P14_88473; ({ const Value t212282[] = {({ const Value t212283[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3835, undefined, t212283, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t212281, NM(1805), SITE(134625), t212282, uint32_t(4)); }); });
(void)({ const Value t212284 = P14_88473; ({ const Value t212285[] = {({ const Value t212286[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3836, undefined, t212286, uint32_t(5)); }), TX(1424)}; invoke(t212284, NM(181), SITE(134626), t212285, uint32_t(2)); }); });
(void)({ const Value t212287 = P14_88473; ({ const Value t212288[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t212287, NM(573), SITE(134627), t212288, uint32_t(4)); }); });
Value M7_88481 = ({ const Value t212289[] = {TX(12157)}; call(G.sym_3833, undefined, t212289, uint32_t(1)); });
(void)({ const Value t212290 = P14_88473; ({ const Value t212291[] = {M7_88481, TX(1423)}; invoke(t212290, NM(181), SITE(134628), t212291, uint32_t(2)); }); });
(void)({ const Value t212292 = P14_88473; ({ const Value t212293[] = {M7_88481, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.6)}), listed({Value(0.4), TX(2505), Value(0.4)}), listed({Value(0.54), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212292, NM(236), SITE(134629), t212293, uint32_t(4)); }); });
(void)({ const Value t212294 = P14_88473; ({ const Value t212295[] = {M7_88481, Value(0.4), TX(2505), Value(0.8)}; invoke(t212294, NM(183), SITE(134630), t212295, uint32_t(4)); }); });
(void)({ const Value t212296 = P14_88473; ({ const Value t212297[] = {TX(12158), Value(0.4), TX(2505), Value(0.4)}; invoke(t212296, NM(1805), SITE(134631), t212297, uint32_t(4)); }); });
(void)({ const Value t212298 = P14_88473; ({ const Value t212299[] = {TX(12159), TX(1423)}; invoke(t212298, NM(96), SITE(134632), t212299, uint32_t(2)); }); });
(void)({ const Value t212300 = P14_88473; ({ const Value t212301[] = {TX(12160), Value(0.4), TX(2505), Value(0.7)}; invoke(t212300, NM(1805), SITE(134633), t212301, uint32_t(4)); }); });
(void)({ const Value t212302 = P14_88473; ({ const Value t212303[] = {TX(12161), Value(0.5), TX(2532), Value(0.7)}; invoke(t212302, NM(1805), SITE(134634), t212303, uint32_t(4)); }); });
return undefined;
}
// draw 130644
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89535 = c[0]; Value L3_89536 = c[1]; Value X_89537 = c[2]; 
const Value t219004 = listOf(({ const Value t219003[] = {P14_89535, L3_89536, X_89537, made(SHAPE(2086), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219003, uint32_t(4)); })); Value x_89538 = element(t219004, 0.0); Value y_89539 = element(t219004, 1.0);
(void)({ const Value t219005[] = {P14_89535, ({ const Value t219006[] = {Value((num(x_89538) * 0.66)), Value(0.0), Value((num(x_89538) * 0.44)), y_89539}; call(G.between4_3967, undefined, t219006, uint32_t(4)); }), Value(0.0), y_89539, Value(0.07)}; call(G.raise_3959, undefined, t219005, uint32_t(5)); });
(void)({ const Value t219007[] = {P14_89535, ({ const Value t219008[] = {Value((num(x_89538) * 0.66)), Value(0.0), Value((num(x_89538) * 0.44)), y_89539}; call(G.two5_3965, undefined, t219008, uint32_t(4)); }), Value(0.36)}; call(G.fold_3958, undefined, t219007, uint32_t(3)); });
(void)({ const Value t219009[] = {P14_89535, Value((num(x_89538) * 0.34)), Value((num(L3_89536) * 0.38))}; call(G.jets_3964, undefined, t219009, uint32_t(3)); });
return undefined;
}
// draw 130651
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89540 = c[0]; Value L3_89541 = c[1]; Value X_89542 = c[2]; 
const Value t219011 = listOf(({ const Value t219010[] = {P14_89540, L3_89541, X_89542, made(SHAPE(2086), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219010, uint32_t(4)); })); Value x_89543 = element(t219011, 0.0); Value y_89544 = element(t219011, 1.0);
(void)({ const Value t219012[] = {P14_89540, glue({TX(2527), ({ const Value t219013[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219013, uint32_t(1)); }), TX(2526), ({ const Value t219014[] = {Value((num(x_89543) * 0.62))}; call(G.N5_3952, undefined, t219014, uint32_t(1)); }), TX(1), ({ const Value t219015[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219015, uint32_t(1)); }), TX(197), ({ const Value t219016[] = {Value((num(x_89543) * 0.56))}; call(G.N5_3952, undefined, t219016, uint32_t(1)); }), TX(1), ({ const Value t219017[] = {Value((num(y_89544) * 0.9))}; call(G.N5_3952, undefined, t219017, uint32_t(1)); }), TX(2557), ({ const Value t219018[] = {Value((num(y_89544) * 0.94))}; call(G.N5_3952, undefined, t219018, uint32_t(1)); }), TX(2526), ({ const Value t219019[] = {Value(((-num(x_89543)) * 0.56))}; call(G.N5_3952, undefined, t219019, uint32_t(1)); }), TX(1), ({ const Value t219020[] = {Value((num(y_89544) * 0.9))}; call(G.N5_3952, undefined, t219020, uint32_t(1)); }), TX(197), ({ const Value t219021[] = {Value(((-num(x_89543)) * 0.62))}; call(G.N5_3952, undefined, t219021, uint32_t(1)); }), TX(1), ({ const Value t219022[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219022, uint32_t(1)); }), TX(2557), ({ const Value t219023[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219023, uint32_t(1)); }), TX(2503)}), Value(0.0), y_89544, Value(0.15)}; call(G.raise_3959, undefined, t219012, uint32_t(5)); });
(void)({ const Value t219024[] = {P14_89540, Value(0.0), Value(0.0), Value((num(y_89544) * 0.14)), Value((num(y_89544) * 0.96)), Value(5.0), Value((num(x_89543) * 0.5)), made(SHAPE(2094), {Value(26.0), Value(34.0)})}; call(G.wing2_3954, undefined, t219024, uint32_t(8)); });
(void)({ const Value t219025[] = {P14_89540, Value((num(x_89543) * 1.42)), Value((num(x_89543) * 1.4)), Value(0.0), add(L3_89541, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219025, uint32_t(8)); });
if (!truthy(get(get(P14_89540, NM(112), SITE(137025)), NM(381), SITE(137026)))) {
(void)({ const Value t219026[] = {P14_89540, glue({TX(2527), ({ const Value t219027[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219027, uint32_t(1)); }), TX(2526), ({ const Value t219028[] = {Value((num(x_89543) * 0.62))}; call(G.N5_3952, undefined, t219028, uint32_t(1)); }), TX(1), ({ const Value t219029[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219029, uint32_t(1)); }), TX(197), ({ const Value t219030[] = {Value((num(x_89543) * 0.56))}; call(G.N5_3952, undefined, t219030, uint32_t(1)); }), TX(1), ({ const Value t219031[] = {Value((num(y_89544) * 0.9))}; call(G.N5_3952, undefined, t219031, uint32_t(1)); }), TX(2557), ({ const Value t219032[] = {Value((num(y_89544) * 0.94))}; call(G.N5_3952, undefined, t219032, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3958, undefined, t219026, uint32_t(4)); });
}

(void)({ const Value t219033 = P14_89540; ({ const Value t219034[] = {f15213(0.0, 8.0, L3_89541), TX(1424), Value(0.9)}; invoke(t219033, NM(181), SITE(137027), t219034, uint32_t(3)); }); });
(void)({ const Value t219035 = P14_89540; ({ const Value t219036[] = {f15213(21.0, 8.0, L3_89541), TX(1424), Value(0.9)}; invoke(t219035, NM(96), SITE(137028), t219036, uint32_t(3)); }); });
(void)({ const Value t219037 = P14_89540; ({ const Value t219038[] = {f15213(0.0, 8.0, L3_89541), Value(0.7), TX(1423), Value(0.8)}; invoke(t219037, NM(183), SITE(137029), t219038, uint32_t(4)); }); });
(void)({ const Value t219039 = P14_89540; ({ const Value t219040[] = {f15213(21.0, 8.0, L3_89541), Value(0.7), TX(1423), Value(0.8)}; invoke(t219039, NM(1805), SITE(137030), t219040, uint32_t(4)); }); });
(void)({ const Value t219041[] = {P14_89540, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2098), {Value(1.2), Value(1.6)})}; call(G.hole3_3960, undefined, t219041, uint32_t(3)); });
(void)({ const Value t219042 = P14_89540; ({ const Value t219043[] = {TX(13363), Value(0.8), TX(2531), Value(1.0)}; invoke(t219042, NM(1805), SITE(137031), t219043, uint32_t(4)); }); });
return undefined;
}
// mesh 131308
Value w15319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_90011 = c[0]; Value data_90012 = c[1]; 
Value m3_90013 = made(SHAPE(498), {(G.ids_3988 = Value((num(G.ids_3988) + 1.0)))});
(void)({ const Value t219873 = self; ({ const Value t219874[] = {TX(1404), get(m3_90013, NM(49), SITE(137281)), kind3_90011, ((instanceOf(data_90012, global(NM(510), SITE(137283))) || ({ Value t219876 = get(data_90012, NM(3128), SITE(137284)); !equal(t219876, get(get(data_90012, NM(1662), SITE(137285)), NM(3128), SITE(137286))); })) ? ({ const Value t219875 = data_90012; invoke(t219875, NM(211), SITE(137282), nullptr, uint32_t(0)); }) : data_90012)}; invoke(t219873, NM(967), SITE(137287), t219874, uint32_t(4)); }); });
return m3_90013;
}
// function 131861
Value w15370(const Call& c) { (void)c;     Value q2_90174 = c[0]; 
return element(q2_90174, 0.0);
}
// use 133048
Value w15481(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_90900 = c.fn->held_()[0]; const Value box10_90895 = c.fn->held_()[1]; const Value S37_90901 = c.fn->held_()[2];  Value kind3_90910 = c[0]; Value more7_90911 = c[1]; 
return ({ const Value t222224 = gl_90900; ({ const Value t222225[] = {kind3_90910, ({ Obj* t222226 = object(5); t222226->put(NM(82), box10_90895); t222226->put(NM(1088), S37_90901); t222226->put(NM(77), Value(0.0)); t222226->put(NM(450), get(self, NM(450), SITE(139406))); copyInto(t222226, more7_90911); Value{t222226}; })}; invoke(t222224, NM(599), SITE(139407), t222225, uint32_t(2)); }); });
}
// run 134526
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91667 = c[0]; Value g_91668 = c[1]; const Value t224430 = c[2]; needObject(t224430); Value v_91669 = get(t224430, NM(167), SITE(141365)); Value f3_91670 = get(t224430, NM(181), SITE(141366)); Value w_91671 = get(t224430, NM(4), SITE(141367)); Value h4_91672 = get(t224430, NM(182), SITE(141368)); Value yh_91673 = get(t224430, NM(612), SITE(141369)); Value gr_91674 = get(t224430, NM(3329), SITE(141370)); Value up6_91675 = get(t224430, NM(635), SITE(141371)); Value dir_91676 = get(t224430, NM(114), SITE(141372)); Value chase_91677 = get(t224430, NM(2715), SITE(141373)); Value hood_91678 = get(t224430, NM(1279), SITE(141374)); Value K_91679 = get(t224430, NM(988), SITE(141375)); Value L3_91680 = get(t224430, NM(171), SITE(141376)); 
double far7_91681 = ((std::fabs(num(v_91669)) * 0.024) * num(({ const Value t224431[] = {Value(std::fabs(num(v_91669))), Value(22.0), Value(72.0)}; call(G.ease_225, undefined, t224431, uint32_t(3)); })));
(void)({ const Value t224432 = g_91668; ({ const Value t224433[] = {get(g_91668, NM(3224), SITE(141377))}; invoke(t224432, NM(3223), SITE(141378), t224433, uint32_t(1)); }); });
if ((far7_91681 > 0.06)) {
{
{
(void)({ const Value t224434 = g_91668; ({ const Value t224435[] = {get(g_91668, NM(3224), SITE(141379))}; invoke(t224434, NM(1674), SITE(141380), t224435, uint32_t(1)); }); });
(void)({ const Value t224436 = g_91668; ({ const Value t224437[] = {get(g_91668, NM(3294), SITE(141381))}; invoke(t224436, NM(3295), SITE(141382), t224437, uint32_t(1)); }); });
(void)({ const Value t224438 = g_91668; ({ const Value t224439[] = {Value(false)}; invoke(t224438, NM(1675), SITE(141383), t224439, uint32_t(1)); }); });
(void)({ const Value t224440 = g_91668; ({ const Value t224441[] = {get(g_91668, NM(1673), SITE(141384))}; invoke(t224440, NM(3223), SITE(141385), t224441, uint32_t(1)); }); });
(void)({ const Value t224442 = g_91668; ({ const Value t224443[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224442, NM(3346), SITE(141386), t224443, uint32_t(4)); }); });
(void)({ const Value t224444 = g_91668; ({ const Value t224445[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224444, NM(3297), SITE(141387), t224445, uint32_t(4)); }); });
(void)({ const Value t224446 = g_91668; ({ const Value t224447[] = {get(g_91668, NM(3303), SITE(141388))}; invoke(t224446, NM(178), SITE(141389), t224447, uint32_t(1)); }); });
{ double n3_91684 = 1.0;
for (; (n3_91684 < 9.0); (n3_91684 = (n3_91684 + 1.0))) {
{
(void)({ const Value t224449 = gl_91667; ({ const Value t224450[] = {TX(13451), made(SHAPE(2169), {({ const Value t224451 = gl_91667; ({ const Value t224452[] = {Value((4.0 * Jpow(1.7, (n3_91684 - 1.0))))}; invoke(t224451, NM(127), SITE(141390), t224452, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_91684)))})}; invoke(t224449, NM(599), SITE(141391), t224450, uint32_t(2)); }); });
(void)({ const Value t224453 = g_91668; ({ const Value t224454[] = {get(get(gl_91667, NM(1626), SITE(141392)), NM(167), SITE(141393))}; invoke(t224453, NM(3225), SITE(141394), t224454, uint32_t(1)); }); });
(void)({ const Value t224455 = g_91668; ({ const Value t224456[] = {get(g_91668, NM(3226), SITE(141395)), Value(0.0), Value(4.0)}; invoke(t224455, NM(3227), SITE(141396), t224456, uint32_t(3)); }); });
}
} }
(void)({ const Value t224457 = g_91668; ({ const Value t224458[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224457, NM(3346), SITE(141397), t224458, uint32_t(4)); }); });
(void)({ const Value t224459 = g_91668; ({ const Value t224460[] = {Value(true)}; invoke(t224459, NM(1675), SITE(141398), t224460, uint32_t(1)); }); });
(void)({ const Value t224461 = g_91668; ({ const Value t224462[] = {get(g_91668, NM(3224), SITE(141399))}; invoke(t224461, NM(3223), SITE(141400), t224462, uint32_t(1)); }); });
}
Value pace5_91682 = ({ const Value t224463 = get(get(self, NM(979), SITE(141401)), NM(183), SITE(141402)); ({ const Value t224464[] = {Value(function(w15625, "", 1, {v_91669}, 2))}; invoke(t224463, NM(52), SITE(141403), t224464, uint32_t(1)); }); });
if (truthy(chase_91677)) {
(void)({ const Value t224465 = pace5_91682; ({ const Value t224466[] = {chase_91677}; invoke(t224465, NM(2), SITE(141404), t224466, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_91682, SITE(141405)))) {
{
(void)({ const Value t224467 = g_91668; ({ const Value t224468[] = {get(g_91668, NM(3224), SITE(141406))}; invoke(t224467, NM(1674), SITE(141407), t224468, uint32_t(1)); }); });
(void)({ const Value t224469 = g_91668; ({ const Value t224470[] = {Value(false)}; invoke(t224469, NM(1675), SITE(141408), t224470, uint32_t(1)); }); });
(void)({ const Value t224471 = g_91668; ({ const Value t224472[] = {get(g_91668, NM(1673), SITE(141409))}; invoke(t224471, NM(3223), SITE(141410), t224472, uint32_t(1)); }); });
(void)({ const Value t224473 = g_91668; ({ const Value t224474[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224473, NM(3346), SITE(141411), t224474, uint32_t(4)); }); });
for (Walk t224475(pace5_91682); t224475.next();) { Value q2_91686 = t224475.now();
(void)({ const Value t224476 = self; ({ const Value t224477[] = {get(q2_91686, NM(221), SITE(141412)), listed({get(q2_91686, NM(7), SITE(141413)), get(q2_91686, NM(8), SITE(141414)), get(q2_91686, NM(108), SITE(141415))}), get(q2_91686, NM(95), SITE(141416)), get(q2_91686, NM(169), SITE(141417)), get(q2_91686, NM(544), SITE(141418)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91679, L3_91680, Value(2.0), get(q2_91686, NM(3088), SITE(141419)), get(q2_91686, NM(112), SITE(141420))}; invoke(t224476, NM(6), SITE(141421), t224477, uint32_t(11)); }); });
}
(void)({ const Value t224478 = g_91668; ({ const Value t224479[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224478, NM(3346), SITE(141422), t224479, uint32_t(4)); }); });
(void)({ const Value t224480 = g_91668; ({ const Value t224481[] = {Value(true)}; invoke(t224480, NM(1675), SITE(141423), t224481, uint32_t(1)); }); });
(void)({ const Value t224482 = g_91668; ({ const Value t224483[] = {get(g_91668, NM(3224), SITE(141424))}; invoke(t224482, NM(3223), SITE(141425), t224483, uint32_t(1)); }); });
}
}
Value t_91683 = ({ const Value t224484 = gl_91667; invoke(t224484, NM(3357), SITE(141426), nullptr, uint32_t(0)); });
(void)({ const Value t224485 = g_91668; ({ const Value t224486[] = {get(g_91668, NM(1673), SITE(141427))}; invoke(t224485, NM(3223), SITE(141428), t224486, uint32_t(1)); }); });
(void)({ const Value t224487 = gl_91667; ({ const Value t224488[] = {TX(6457), made(SHAPE(2170), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t224489[] = {dir_91676, Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t224489, uint32_t(3)); }))) * num(f3_91670)) / num(w_91671)))), Value((1.0 - ((num(yh_91673) - (num(gr_91674) * num(f3_91670))) / num(h4_91672))))}), listed({Value(({ double t224490 = (far7_91681 * num(h4_91672)); (t224490 / (num(up6_91675) * num(f3_91670))); })), Value(({ double t224491 = (far7_91681 * num(w_91671)); (t224491 / (8.5 * num(f3_91670))); })), Value(0.3), Value(far7_91681)})})}; invoke(t224487, NM(599), SITE(141429), t224488, uint32_t(2)); }); });
(void)({ const Value t224492 = gl_91667; ({ const Value t224493[] = {t_91683}; invoke(t224492, NM(919), SITE(141430), t224493, uint32_t(1)); }); });
(void)({ const Value t224494 = gl_91667; ({ const Value t224495[] = {({ Obj* t224496 = object(2); copyInto(t224496, get(gl_91667, NM(1626), SITE(141431))); t224496->put(NM(115), Value(0.0)); Value{t224496}; }), Value(0.0), Value(0.0)}; invoke(t224494, NM(307), SITE(141432), t224495, uint32_t(3)); }); });
(void)({ const Value t224497 = g_91668; ({ const Value t224498[] = {get(get(gl_91667, NM(1626), SITE(141433)), NM(167), SITE(141434))}; invoke(t224497, NM(3225), SITE(141435), t224498, uint32_t(1)); }); });
(void)({ const Value t224499 = g_91668; ({ const Value t224500[] = {get(g_91668, NM(3226), SITE(141436)), Value(0.0), Value(4.0)}; invoke(t224499, NM(3227), SITE(141437), t224500, uint32_t(3)); }); });
(void)({ const Value t224501 = g_91668; ({ const Value t224502[] = {get(g_91668, NM(1673), SITE(141438))}; invoke(t224501, NM(1674), SITE(141439), t224502, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t224503 = g_91668; ({ const Value t224504[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224503, NM(3346), SITE(141440), t224504, uint32_t(4)); }); });
(void)({ const Value t224505 = g_91668; ({ const Value t224506[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224505, NM(3297), SITE(141441), t224506, uint32_t(4)); }); });
(void)({ const Value t224507 = g_91668; ({ const Value t224508[] = {get(g_91668, NM(3303), SITE(141442))}; invoke(t224507, NM(178), SITE(141443), t224508, uint32_t(1)); }); });
(void)({ const Value t224509 = g_91668; ({ const Value t224510[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224509, NM(3346), SITE(141444), t224510, uint32_t(4)); }); });
if (truthy(({ const Value t224511 = hood_91678; !truthy(t224511) ? t224511 : Value(double(i32(num(get(self, NM(115), SITE(141445)))) & i32(1.0))); }))) {
(void)({ const Value t224512 = gl_91667; invoke(t224512, NM(3357), SITE(141446), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224513 = g_91668; ({ const Value t224514[] = {get(g_91668, NM(3224), SITE(141447))}; invoke(t224513, NM(1674), SITE(141448), t224514, uint32_t(1)); }); });
return undefined;
}
// function 134814
Value w15649(const Call& c) { (void)c;   const Value po_91875 = c.fn->held_()[0]; const double k_91886 = num(c.fn->held_()[1]); const Value c2_91883 = c.fn->held_()[2];  const Value t224994 = listOf(c[0]); Value l_91906 = element(t224994, 1.0); Value w_91907 = element(t224994, 2.0); Value e_91908 = element(t224994, 3.0); Value i_91909 = c[1]; 
(void)({ const Value t224995 = po_91875; ({ const Value t224996[] = {listed({element(l_91906, 0.0), element(l_91906, 1.0), element(l_91906, 2.0), Value((num(w_91907) * k_91886))}), Value((4.0 + (num(i_91909) * 4.0)))}; invoke(t224995, NM(179), SITE(141889), t224996, uint32_t(2)); }); });
(void)({ double t224997 = (num(e_91908) * k_91886); f15648(t224997, element(l_91906, 4.0), c2_91883); });
return undefined;
}
// door 135748
Value w15740(const Call& c) { (void)c;     Value D9_92312 = c[0]; 
(void)({ const Value t226295 = D9_92312; ({ const Value t226296[] = {TX(13574), Value(0.5), TX(1424), Value(0.75)}; invoke(t226295, NM(183), SITE(142564), t226296, uint32_t(4)); }); });
(void)({ const Value t226297 = D9_92312; ({ const Value t226298[] = {({ const Value t226299 = D9_92312; ({ const Value t226300[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t226299, NM(82), SITE(142565), t226300, uint32_t(5)); }); }), TX(1424)}; invoke(t226297, NM(181), SITE(142566), t226298, uint32_t(2)); }); });
(void)({ const Value t226301 = D9_92312; ({ const Value t226302[] = {TX(13575), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t226301, NM(236), SITE(142567), t226302, uint32_t(3)); }); });
(void)({ const Value t226303 = D9_92312; ({ const Value t226304[] = {({ const Value t226305 = D9_92312; ({ const Value t226306[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226305, NM(15), SITE(142568), t226306, uint32_t(3)); }); }), TX(1424)}; invoke(t226303, NM(181), SITE(142569), t226304, uint32_t(2)); }); });
(void)({ const Value t226307 = D9_92312; ({ const Value t226308[] = {({ const Value t226309 = D9_92312; ({ const Value t226310[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226309, NM(15), SITE(142570), t226310, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t226307, NM(47), SITE(142571), t226308, uint32_t(4)); }); });
(void)({ const Value t226311 = D9_92312; ({ const Value t226312[] = {TX(13576), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t226311, NM(181), SITE(142572), t226312, uint32_t(4)); }); });
(void)({ const Value t226313 = D9_92312; ({ const Value t226314[] = {TX(13576), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(5.0)}; invoke(t226313, NM(236), SITE(142573), t226314, uint32_t(3)); }); });
(void)({ const Value t226315 = D9_92312; ({ const Value t226316[] = {TX(13577), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226315, NM(181), SITE(142574), t226316, uint32_t(4)); }); });
(void)({ const Value t226317 = D9_92312; ({ const Value t226318[] = {TX(13578), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t226317, NM(183), SITE(142575), t226318, uint32_t(5)); }); });
(void)({ const Value t226319 = D9_92312; ({ const Value t226320[] = {({ const Value t226321 = D9_92312; ({ const Value t226322[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t226321, NM(15), SITE(142576), t226322, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226319, NM(181), SITE(142577), t226320, uint32_t(2)); }); });
return undefined;
}
// gap 137795
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value o_93021 = c[0]; Value u_93022 = c[1]; 
double s2_93023 = (0.5 + ({ double t228582 = (0.5 * std::cos((num(u_93022) * 2.4))); (t228582 * (less(u_93022, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t228583[] = {o_93021, Value(G.STAND2_4228), Value((-2.0)), Value(0.0), TX(13720), TX(13720)}; call(G.pose2_4244, undefined, t228583, uint32_t(6)); });
(void)({ const double t228584 = 0.3; put(o_93021, Value(9.0), Value(t228584)); t228584; });
(void)({ const double t228585 = 0.32; put(o_93021, Value(11.0), Value(t228585)); t228585; });
(void)({ const double t228587 = (-num(({ const Value t228586[] = {Value(0.05), Value(0.18), Value(s2_93023)}; call(G.mix13_4207, undefined, t228586, uint32_t(3)); }))); put(o_93021, Value(13.0), Value(t228587)); t228587; });
return undefined;
}
// kicked 138810
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93356 = c[0]; 
Value g_93357 = get(self, NM(3159), SITE(144906)); Value x_93358 = get(self, NM(222), SITE(144907));
if (((!equal(get(self, NM(56), SITE(144908)), TX(2525)) && !equal(get(self, NM(56), SITE(144909)), TX(2977))) || less(get(self, NM(422), SITE(144910)), Value(2.0), 0))) {
return undefined;
}
bool old3_93359 = less(get(self, NM(395), SITE(144911)), Value(1994.0), 0); Value w_93360 = (({ double t229752 = std::fabs(({ Value t229750 = get(a2_93356, NM(7), SITE(144914)); (num(t229750) - num(add(x_93358, get(g_93357, NM(555), SITE(144915))))); })); (t229752 < std::fabs(({ Value t229751 = get(a2_93356, NM(7), SITE(144916)); (num(t229751) - num(add(x_93358, get(g_93357, NM(359), SITE(144917))))); }))); }) ? get(g_93357, NM(555), SITE(144912)) : get(g_93357, NM(359), SITE(144913)));
if ((old3_93359 && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t229753 = self; ({ const Value t229754[] = {get(G.BIT_3475, NM(3467), SITE(144918)), add(add(x_93358, get(g_93357, NM(534), SITE(144919))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t229753, NM(3160), SITE(144920), t229754, uint32_t(8)); }); });
{ double n3_93361 = 0.0;
for (; (n3_93361 < 5.0); (n3_93361 = (n3_93361 + 1.0))) {
(void)({ const Value t229756 = self; ({ const Value t229757[] = {Value(5.0), ({ Value t229758 = add(add(x_93358, get(g_93357, NM(534), SITE(144921))), Value(0.5)); add(t229758, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3468, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t229756, NM(795), SITE(144922), t229757, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_93359)) {
(void)({ const Value t229759 = self; ({ const Value t229760[] = {get(G.BIT_3475, NM(596), SITE(144923)), add(x_93358, w_93360), get(g_93357, NM(126), SITE(144924)), Value((-num(({ const Value t229761[] = {Value(1.2), Value(2.0)}; call(G.between3_3469, undefined, t229761, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229759, NM(3160), SITE(144925), t229760, uint32_t(8)); }); });
}
}
return undefined;
}
// hole 139659
Value w16024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93765 = c[0]; Value ox_93766 = c[1]; Value y_93767 = c[2]; Value k_93768 = c[3]; 
Value q2_93769 = get(self, NM(851), SITE(146216));
for (Walk t231124(get(q2_93769, NM(183), SITE(146217))); t231124.next();) { Value p_93770 = t231124.now();
(void)({ const Value t231125 = x_93765; ({ const Value t231126[] = {add(ox_93766, Value((num(element(p_93770, 0.0)) * num(k_93768)))), Value((num(y_93767) - (num(element(p_93770, 1.0)) * num(k_93768))))}; invoke(t231125, NM(165), SITE(146218), t231126, uint32_t(2)); }); });
}
{ Value i_93771 = lengthOf(get(q2_93769, NM(126), SITE(146219)), SITE(146220));
for (; truthy(({ const double t231128 = num(i_93771); i_93771 = Value((t231128 - 1.0)); t231128; })); ) {
(void)({ const Value t231129 = x_93765; ({ const Value t231130[] = {add(ox_93766, Value((num(element(({ Value t231131 = get(q2_93769, NM(126), SITE(146221)); element(t231131, i_93771); }), 0.0)) * num(k_93768)))), Value((num(y_93767) - (num(element(({ Value t231132 = get(q2_93769, NM(126), SITE(146222)); element(t231132, i_93771); }), 1.0)) * num(k_93768))))}; invoke(t231129, NM(165), SITE(146223), t231130, uint32_t(2)); }); });
} }
(void)({ const Value t231133 = x_93765; invoke(t231133, NM(164), SITE(146224), nullptr, uint32_t(0)); });
return undefined;
}
// pen7 139882
Value w16049(const Call& c) { (void)c;   const Value k_93872 = c.fn->held_()[0]; const double more7_93906 = num(c.fn->held_()[1]); const Value x_93869 = c.fn->held_()[2]; const Value col_93907 = c.fn->held_()[3]; const Value at14_93896 = c.fn->held_()[4];  Value r_93909 = c[0]; Value l2_93910 = restArgs(c, 1); 
(void)({ const double t231451 = ((num(r_93909) * num(k_93872)) + more7_93906); set(x_93869, NM(162), Value(t231451), SITE(146479)); t231451; });
(void)({ const Value t231452 = col_93907; set(x_93869, NM(158), t231452, SITE(146480)); t231452; });
(void)({ const Value t231453 = x_93869; invoke(t231453, NM(159), SITE(146481), nullptr, uint32_t(0)); });
(void)({ const Value t231454 = l2_93910; ({ const Value t231455[] = {Value(function(w16050, "", 2, {x_93869, at14_93896}, 2))}; invoke(t231454, NM(21), SITE(146482), t231455, uint32_t(1)); }); });
(void)({ const Value t231456 = x_93869; invoke(t231456, NM(163), SITE(146483), nullptr, uint32_t(0)); });
return undefined;
}
// function 140184
Value w16065(const Call& c) { (void)c;   const Value t_94020 = c.fn->held_()[0];  Value i_94021 = c[0]; 
return ({ const Value t231887 = ({ const Value t231885 = Value(Jmin(255.0, (Jround((num(({ const Value t231882[] = {({ const Value t231883 = t_94020; ({ const Value t231884[] = {i_94021, add(i_94021, Value(2.0))}; invoke(t231883, NM(211), SITE(146816), t231884, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146815)), undefined, t231882, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t231886[] = {Value(16.0)}; invoke(t231885, NM(986), SITE(146817), t231886, uint32_t(1)); }); }); ({ const Value t231888[] = {Value(2.0), TX(10)}; invoke(t231887, NM(987), SITE(146818), t231888, uint32_t(2)); }); });
}
// end 140978
Value w16121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232952 = self; invoke(t232952, NM(764), SITE(147781), nullptr, uint32_t(0)); });
(void)({ Value t232954; t232954 = ({ const Value t232955 = get(self, NM(1385), SITE(147782)); if (t232955.none()) goto L232953; invoke(t232955, NM(75), SITE(147783), nullptr, uint32_t(0)); }); L232953: t232954; });
(void)({ const Value t232956 = null; set(self, NM(1385), t232956, SITE(147784)); t232956; });
(void)({ const double t232957 = 0.0; set(self, NM(135), Value(t232957), SITE(147785)); t232957; });
(void)({ const bool t232958 = false; set(self, NM(3506), Value(t232958), SITE(147786)); t232958; });
return undefined;
}
// function 141915
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94919 = c[0]; 
return Value(!truthy(({ const Value t234400 = G.GONE_4320; ({ const Value t234401[] = {get(c2_94919, NM(110), SITE(149280))}; invoke(t234400, NM(57), SITE(149281), t234401, uint32_t(1)); }); })));
}
// row4 141932
Value w16214(const Call& c) { (void)c;     Value cars6_94930 = c[0]; Value by3_94931 = c[1]; 
return ({ const Value t234414 = f4744(cars6_94930, by3_94931); ({ const Value t234415[] = {Value(function(w16215, "", 1, {}, 2))}; invoke(t234414, NM(472), SITE(149299), t234415, uint32_t(1)); }); });
}
// stretch2 142475
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95132 = c[0]; 
return Value((1.0 + ({ double t235099 = (0.35 * num(({ const Value t235093[] = {({ const Value t235094 = get(h4_95132, NM(1857), SITE(150000)); truthy(t235094) ? t235094 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_225, undefined, t235093, uint32_t(3)); }))); double t235100 = (1.5 * num(({ const Value t235095[] = {({ const Value t235096 = get(h4_95132, NM(2907), SITE(150001)); truthy(t235096) ? t235096 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t235095, uint32_t(3)); }))); Jmax(Jmax(t235099, t235100), (1.3 * num(({ const Value t235097[] = {({ const Value t235098 = get(h4_95132, NM(2880), SITE(150002)); truthy(t235098) ? t235098 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_225, undefined, t235097, uint32_t(3)); })))); })));
}
// function 143496
Value w16397(const Call& c) { (void)c;     Value v_95424 = c[0]; 
(void)({ const Value t236394 = null; set(v_95424, NM(627), t236394, SITE(151232)); t236394; });
return undefined;
}
// function 143737
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95517 = c[0]; 
return Value(({ double t236779 = (({ Value t236778 = ({ const Value t236775 = get(e_95517, NM(1620), SITE(151553)); truthy(t236775) ? t236775 : ({ const Value t236774[] = {e_95517, TX(2022), TX(6574), TX(166), TX(1875), TX(14003), TX(118)}; call(G.at12_4391, undefined, t236774, uint32_t(7)); }); }); (num(t236778) * num(({ Value t236777 = ({ Value t236776 = get(e_95517, NM(263), SITE(151554)); add(t236776, get(e_95517, NM(3665), SITE(151555))); }); add(t236777, Value((0.25 * num(get(e_95517, NM(326), SITE(151556)))))); }))); }) * 0.7); (t236779 * double(less(get(e_95517, NM(182), SITE(151557)), Value(1500.0), 0))); }));
}
// function 143739
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value e_95519 = c[0]; 
return Value(({ double t236794 = ({ Value t236791 = ({ Value t236787 = ({ const Value t236786[] = {e_95519, TX(2022), TX(14004), TX(166)}; call(G.at12_4391, undefined, t236786, uint32_t(4)); }); add(t236787, Value((0.7 * num(get(e_95519, NM(1620), SITE(151563)))))); }); (num(t236791) * num(({ Value t236790 = ({ const Value t236788 = e_95519; ({ const Value t236789[] = {Value((-7.0)), Value(0.0)}; invoke(t236788, NM(377), SITE(151564), t236789, uint32_t(2)); }); }); add(t236790, Value((0.3 * num(get(e_95519, NM(326), SITE(151565)))))); }))); }); (t236794 * num(({ const Value t236792 = e_95519; ({ const Value t236793[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t236792, NM(395), SITE(151566), t236793, uint32_t(3)); }); }))); }));
}
// function 143740
Value w16438(const Call& c) { (void)c;     Value e_95520 = c[0]; 
return Value((({ Value t236801 = ({ const Value t236797 = get(e_95520, NM(1620), SITE(151567)); truthy(t236797) ? t236797 : ({ const Value t236795 = e_95520; ({ const Value t236796[] = {TX(57)}; invoke(t236795, NM(53), SITE(151568), t236796, uint32_t(1)); }); }); }); (num(t236801) * num(({ Value t236800 = ({ Value t236799 = ({ Value t236798 = get(e_95520, NM(3665), SITE(151569)); add(t236798, get(e_95520, NM(3664), SITE(151570))); }); add(t236799, Value((0.3 * num(get(e_95520, NM(263), SITE(151571)))))); }); add(t236800, Value((0.3 * num(get(e_95520, NM(326), SITE(151572)))))); }))); }) * 0.35));
}
// function 143761
Value w16458(const Call& c) { (void)c;     Value e_95540 = c[0]; 
return Value((({ double t236976 = ({ Value t236973 = ({ const Value t236969 = e_95540; ({ const Value t236970[] = {TX(14008), TX(191)}; invoke(t236969, NM(53), SITE(151655), t236970, uint32_t(2)); }); }); (num(t236973) * num(({ Value t236972 = get(e_95540, NM(3664), SITE(151656)); add(t236972, Value(({ double t236971 = (0.5 * num(get(e_95540, NM(263), SITE(151657)))); (t236971 * num(get(e_95540, NM(3666), SITE(151658)))); }))); }))); }); (t236976 * num(({ const Value t236974 = e_95540; ({ const Value t236975[] = {Value(60.0), Value(205.0)}; invoke(t236974, NM(395), SITE(151659), t236975, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143882
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value e_95652 = c[0]; 
return Value((({ double t237807 = ({ double t237804 = ({ Value t237800 = ({ Value t237798 = ({ Value t237795 = ({ const Value t237791 = e_95652; ({ const Value t237792[] = {Value(1500.0)}; invoke(t237791, NM(197), SITE(152033), t237792, uint32_t(1)); }); }); add(t237795, Value((0.5 * num(({ const Value t237793 = e_95652; ({ const Value t237794[] = {TX(52)}; invoke(t237793, NM(53), SITE(152034), t237794, uint32_t(1)); }); }))))); }); add(t237798, ({ const Value t237796 = e_95652; ({ const Value t237797[] = {TX(2388), Value(1000.0)}; invoke(t237796, NM(2193), SITE(152035), t237797, uint32_t(2)); }); })); }); (num(t237800) * num(({ const Value t237799[] = {e_95652}; call(G.week_4393, undefined, t237799, uint32_t(1)); }))); }); (t237804 * num(({ Value t237803 = ({ const Value t237801[] = {e_95652, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4392, undefined, t237801, uint32_t(4)); }); add(t237803, ({ const Value t237802[] = {e_95652, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4392, undefined, t237802, uint32_t(4)); })); }))); }); (t237807 * ((equal(get(e_95652, NM(78), SITE(152037)), TX(35)) || equal(get(e_95652, NM(78), SITE(152038)), TX(42))) ? (1.0 - num(({ const Value t237805 = e_95652; ({ const Value t237806[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t237805, NM(395), SITE(152036), t237806, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 143918
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value e_95684 = c[0]; 
return Value(({ double t237992 = ({ double t237989 = ({ double t237986 = ({ Value t237984 = ({ const Value t237980 = e_95684; ({ const Value t237981[] = {Value(186.0), Value(276.0)}; invoke(t237980, NM(395), SITE(152130), t237981, uint32_t(2)); }); }); (num(t237984) * num(({ const Value t237982 = e_95684; ({ const Value t237983[] = {Value(14.0), Value(28.0)}; invoke(t237982, NM(377), SITE(152131), t237983, uint32_t(2)); }); }))); }); (t237986 * num(({ const Value t237985[] = {get(e_95684, NM(104), SITE(152132)), Value(17.0), Value(22.0)}; call(G.up3_4389, undefined, t237985, uint32_t(3)); }))); }); (t237989 * num(({ const Value t237987 = e_95684; ({ const Value t237988[] = {TX(205), TX(14005), TX(14001), TX(1799)}; invoke(t237987, NM(53), SITE(152133), t237988, uint32_t(4)); }); }))); }); (t237992 * (0.4 + (0.6 * num(({ const Value t237990 = e_95684; ({ const Value t237991[] = {Value(37.0)}; invoke(t237990, NM(70), SITE(152134), t237991, uint32_t(1)); }); }))))); }));
}
// function 144148
Value w16776(const Call& c) { (void)c;     Value e_95866 = c[0]; 
return Value(({ double t239065 = ({ Value t239062 = ({ const Value t239058 = e_95866; ({ const Value t239059[] = {Value(2.0), Value(10.0)}; invoke(t239058, NM(377), SITE(152697), t239059, uint32_t(2)); }); }); (num(t239062) * num(({ const Value t239060 = e_95866; ({ const Value t239061[] = {TX(8154)}; invoke(t239060, NM(53), SITE(152698), t239061, uint32_t(1)); }); }))); }); (t239065 * num(({ const Value t239063 = e_95866; ({ const Value t239064[] = {Value(38.0)}; invoke(t239063, NM(70), SITE(152699), t239064, uint32_t(1)); }); }))); }));
}
// function 144151
Value w16789(const Call& c) { (void)c;     Value e_95879 = c[0]; 
return Value((equal(get(e_95879, NM(419), SITE(152751)), TX(1410)) ? 0.8 : (equal(get(e_95879, NM(419), SITE(152750)), TX(2107)) ? 0.6 : (equal(get(e_95879, NM(419), SITE(152749)), TX(156)) ? 0.5 : 0.0))));
}
// set 144886
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240421 = c[0]; if (t240421.undef()) t240421 = Value(object()); const Value t240422 = t240421; needObject(t240422); Value music_96222 = get(t240422, NM(2331), SITE(153958)); Value world_96223 = get(t240422, NM(119), SITE(153959)); Value mic_96224 = get(t240422, NM(726), SITE(153960)); Value volume_96225 = get(t240422, NM(2329), SITE(153961)); 
if (!looseEqual(music_96222, null)) {
(void)({ const Value t240424 = ({ const Value t240423[] = {Value(num(music_96222)), Value(0.0), Value(2.0)}; call(G.lim5_4423, undefined, t240423, uint32_t(3)); }); set(self, NM(2331), t240424, SITE(153962)); t240424; });
}
if (!looseEqual(world_96223, null)) {
(void)({ const Value t240426 = ({ const Value t240425[] = {Value(num(world_96223)), Value(0.0), Value(1.6)}; call(G.lim5_4423, undefined, t240425, uint32_t(3)); }); set(self, NM(119), t240426, SITE(153963)); t240426; });
}
if (!looseEqual(volume_96225, null)) {
(void)({ const Value t240428 = ({ const Value t240427[] = {Value(num(volume_96225)), Value(0.0), Value(1.6)}; call(G.lim5_4423, undefined, t240427, uint32_t(3)); }); set(self, NM(2329), t240428, SITE(153964)); t240428; });
}
if (!looseEqual(mic_96224, null)) {
(void)({ const double t240429 = double(i32(num(mic_96224)) | i32(0.0)); set(self, NM(726), Value(t240429), SITE(153965)); t240429; });
}
if (!truthy(get(self, NM(2331), SITE(153966)))) {
(void)({ const Value t240430 = self; ({ const Value t240431[] = {Value(0.2)}; invoke(t240430, NM(3713), SITE(153967), t240431, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(119), SITE(153968)))) {
{
for (Walk t240432(({ Arr* t240433 = array(1); spread(t240433, get(self, NM(1358), SITE(153969))); Value{t240433}; })); t240432.next();) { Value v_96226 = t240432.now();
(void)({ const Value t240434 = self; ({ const Value t240435[] = {v_96226, Value(0.15)}; invoke(t240434, NM(913), SITE(153970), t240435, uint32_t(2)); }); });
}
(void)({ const Value t240436 = Value(array()); set(self, NM(445), t240436, SITE(153971)); t240436; });
}
}
return undefined;
}
// chain 145415
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96441 = get(get(self, NM(182), SITE(154772)), NM(1992), SITE(154773));
if (equal(c2_96441, get(self, NM(1992), SITE(154774)))) {
{
if (({ Value t241290 = get(self, NM(3728), SITE(154775)); !equal(t241290, get(self, NM(78), SITE(154776))); })) {
(void)({ const Value t241291 = self; invoke(t241291, NM(537), SITE(154777), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t241292 = c2_96441; set(self, NM(1992), t241292, SITE(154778)); t241292; });
(void)({ const Value t241293 = Value(object()); set(self, NM(289), t241293, SITE(154779)); t241293; });
for (Walk t241294(get(self, NM(1358), SITE(154780))); t241294.next();) { Value v_96447 = t241294.now();
(void)({ const Value t241295 = null; set(v_96447, NM(627), t241295, SITE(154781)); t241295; });
}
Value m3_96442 = get(self, NM(939), SITE(154782));
if (truthy(({ Value t241297; t241297 = ({ const Value t241298 = m3_96442; if (t241298.none()) goto L241296; get(t241298, NM(627), SITE(154783)); }); L241296: t241297; }))) {
{
(void)({ const bool t241299 = true; set(m3_96442, NM(2132), Value(t241299), SITE(154784)); t241299; });
(void)({ const Value t241304 = made(SHAPE(2333), {get(m3_96442, NM(135), SITE(154785)), ({ const Value t241300[] = {Value(({ Value t241302 = ({ Value t241301 = get(m3_96442, NM(53), SITE(154786)); add(t241301, get(self, NM(122), SITE(154787))); }); (num(t241302) - num(get(m3_96442, NM(3725), SITE(154788)))); })), Value(0.0), Value((num(get(({ Value t241303 = get(self, NM(3708), SITE(154789)); element(t241303, get(m3_96442, NM(135), SITE(154790))); }), NM(77), SITE(154791))) - 6.0))}; call(G.lim5_4423, undefined, t241300, uint32_t(3)); }), Value(true)}); set(self, NM(939), t241304, SITE(154792)); t241304; });
}
}

(void)({ const Value t241305 = f16946(Value(0.0), c2_96441); set(self, NM(924), t241305, SITE(154793)); t241305; });
Value top2_96446 = ({ const Value t241306 = c2_96441; invoke(t241306, NM(3637), SITE(154794), nullptr, uint32_t(0)); });
(void)({ const double t241307 = (-10.0); set(get(top2_96446, NM(3638), SITE(154795)), NM(495), Value(t241307), SITE(154796)); t241307; });
(void)({ const double t241308 = 8.0; set(get(top2_96446, NM(658), SITE(154797)), NM(495), Value(t241308), SITE(154798)); t241308; });
(void)({ const double t241309 = 8.0; set(get(top2_96446, NM(1865), SITE(154799)), NM(495), Value(t241309), SITE(154800)); t241309; });
(void)({ const double t241310 = 0.004; set(get(top2_96446, NM(3639), SITE(154801)), NM(495), Value(t241310), SITE(154802)); t241310; });
(void)({ const double t241311 = 0.2; set(get(top2_96446, NM(3640), SITE(154803)), NM(495), Value(t241311), SITE(154804)); t241311; });
(void)({ const Value t241312 = f16947(TX(13997), Value(16000.0), undefined, c2_96441); set(self, NM(284), t241312, SITE(154805)); t241312; });
(void)({ const Value t241313 = get(self, NM(284), SITE(154806)); ({ const Value t241314[] = {top2_96446}; invoke(t241313, NM(3636), SITE(154807), t241314, uint32_t(1)); }); });
(void)({ const Value t241315 = top2_96446; ({ const Value t241316[] = {get(self, NM(924), SITE(154808))}; invoke(t241315, NM(3636), SITE(154809), t241316, uint32_t(1)); }); });
(void)({ const Value t241317 = get(self, NM(924), SITE(154810)); ({ const Value t241318[] = {get(c2_96441, NM(3634), SITE(154811))}; invoke(t241317, NM(3636), SITE(154812), t241318, uint32_t(1)); }); });
(void)({ const Value t241319 = f16946(Value(1.0), c2_96441); set(self, NM(2152), t241319, SITE(154813)); t241319; });
(void)({ const Value t241320 = get(self, NM(2152), SITE(154814)); ({ const Value t241321[] = {get(self, NM(284), SITE(154815))}; invoke(t241320, NM(3636), SITE(154816), t241321, uint32_t(1)); }); });
(void)({ const Value t241322 = f16946(Value(1.0), c2_96441); set(self, NM(787), t241322, SITE(154817)); t241322; });
(void)({ const Value t241323 = f16947(TX(14117), Value(560.0), Value(2.4), c2_96441); set(self, NM(3729), t241323, SITE(154818)); t241323; });
(void)({ const double t241324 = 5.0; set(get(get(self, NM(3729), SITE(154819)), NM(627), SITE(154820)), NM(495), Value(t241324), SITE(154821)); t241324; });
(void)({ const Value t241325 = f16947(TX(14117), Value(2700.0), Value(2.0), c2_96441); set(self, NM(3730), t241325, SITE(154822)); t241325; });
(void)({ const double t241326 = 7.0; set(get(get(self, NM(3730), SITE(154823)), NM(627), SITE(154824)), NM(495), Value(t241326), SITE(154825)); t241326; });
(void)({ const Value t241327 = f16947(TX(14118), Value(8000.0), Value(1.6), c2_96441); set(self, NM(3731), t241327, SITE(154826)); t241327; });
(void)({ const Value t241328 = f16946(Value(0.16), c2_96441); set(self, NM(3732), t241328, SITE(154827)); t241328; });
(void)({ const Value t241329 = f16947(TX(13998), Value(300.0), Value(0.8), c2_96441); set(self, NM(3733), t241329, SITE(154828)); t241329; });
(void)({ const Value t241330 = f16947(TX(13998), Value(240.0), undefined, c2_96441); set(self, NM(3734), t241330, SITE(154829)); t241330; });
(void)({ const Value t241332 = ({ const Value t241331 = c2_96441; invoke(t241331, NM(3735), SITE(154830), nullptr, uint32_t(0)); }); set(self, NM(1307), t241332, SITE(154831)); t241332; });
(void)({ const Value t241333 = f16947(TX(14117), Value(1300.0), Value(0.9), c2_96441); set(self, NM(3736), t241333, SITE(154832)); t241333; });
(void)({ const Value t241334 = f16947(TX(13997), Value(4500.0), Value(0.8), c2_96441); set(self, NM(3737), t241334, SITE(154833)); t241334; });
(void)({ const Value t241335 = f16947(TX(13997), Value(5200.0), undefined, c2_96441); set(self, NM(3738), t241335, SITE(154834)); t241335; });
(void)({ const Value t241336 = f16946(Value(1.0), c2_96441); set(self, NM(1056), t241336, SITE(154835)); t241336; });
(void)({ const Value t241337 = f16946(Value(0.0), c2_96441); set(self, NM(371), t241337, SITE(154836)); t241337; });
(void)({ const Value t241338 = f16946(Value(0.16), c2_96441); set(self, NM(3679), t241338, SITE(154837)); t241338; });
(void)({ const Value t241339 = get(self, NM(787), SITE(154838)); ({ const Value t241340[] = {get(self, NM(3733), SITE(154839))}; invoke(t241339, NM(3636), SITE(154840), t241340, uint32_t(1)); }); });
(void)({ const Value t241341 = get(self, NM(3733), SITE(154841)); ({ const Value t241342[] = {get(self, NM(1307), SITE(154842))}; invoke(t241341, NM(3636), SITE(154843), t241342, uint32_t(1)); }); });
(void)({ const Value t241343 = get(self, NM(1307), SITE(154844)); ({ const Value t241344[] = {get(self, NM(3734), SITE(154845))}; invoke(t241343, NM(3636), SITE(154846), t241344, uint32_t(1)); }); });
(void)({ const Value t241345 = get(self, NM(3734), SITE(154847)); ({ const Value t241346[] = {get(self, NM(3729), SITE(154848))}; invoke(t241345, NM(3636), SITE(154849), t241346, uint32_t(1)); }); });
(void)({ const Value t241347 = get(self, NM(3729), SITE(154850)); ({ const Value t241348[] = {get(self, NM(3736), SITE(154851))}; invoke(t241347, NM(3636), SITE(154852), t241348, uint32_t(1)); }); });
(void)({ const Value t241349 = get(self, NM(3736), SITE(154853)); ({ const Value t241350[] = {get(self, NM(3730), SITE(154854))}; invoke(t241349, NM(3636), SITE(154855), t241350, uint32_t(1)); }); });
(void)({ const Value t241351 = get(self, NM(3730), SITE(154856)); ({ const Value t241352[] = {get(self, NM(3737), SITE(154857))}; invoke(t241351, NM(3636), SITE(154858), t241352, uint32_t(1)); }); });
(void)({ const Value t241353 = get(self, NM(3737), SITE(154859)); ({ const Value t241354[] = {get(self, NM(3738), SITE(154860))}; invoke(t241353, NM(3636), SITE(154861), t241354, uint32_t(1)); }); });
(void)({ const Value t241355 = get(self, NM(3738), SITE(154862)); ({ const Value t241356[] = {get(self, NM(1056), SITE(154863))}; invoke(t241355, NM(3636), SITE(154864), t241356, uint32_t(1)); }); });
(void)({ const Value t241357 = get(self, NM(3736), SITE(154865)); ({ const Value t241358[] = {get(self, NM(3731), SITE(154866))}; invoke(t241357, NM(3636), SITE(154867), t241358, uint32_t(1)); }); });
(void)({ const Value t241359 = get(self, NM(3731), SITE(154868)); ({ const Value t241360[] = {get(self, NM(3732), SITE(154869))}; invoke(t241359, NM(3636), SITE(154870), t241360, uint32_t(1)); }); });
(void)({ const Value t241361 = get(self, NM(3732), SITE(154871)); ({ const Value t241362[] = {get(self, NM(1056), SITE(154872))}; invoke(t241361, NM(3636), SITE(154873), t241362, uint32_t(1)); }); });
(void)({ const Value t241363 = get(self, NM(1056), SITE(154874)); ({ const Value t241364[] = {get(self, NM(371), SITE(154875))}; invoke(t241363, NM(3636), SITE(154876), t241364, uint32_t(1)); }); });
(void)({ const Value t241365 = get(self, NM(371), SITE(154877)); ({ const Value t241366[] = {get(self, NM(284), SITE(154878))}; invoke(t241365, NM(3636), SITE(154879), t241366, uint32_t(1)); }); });
for (Walk t241367(G.ABOVE_4432); t241367.next();) { const Value t241368 = listOf(t241367.now()); Value s2_96456 = element(t241368, 0.0); Value g_96457 = element(t241368, 1.0); Value side7_96458 = element(t241368, 2.0); Value dull_96459 = element(t241368, 3.0);
{
Value d_96460 = f16948(s2_96456, c2_96441); Value l_96461 = f16947(TX(13997), dull_96459, undefined, c2_96441); Value e_96462 = f16946(g_96457, c2_96441);
(void)({ const Value t241369 = get(self, NM(3738), SITE(154880)); ({ const Value t241370[] = {d_96460}; invoke(t241369, NM(3636), SITE(154881), t241370, uint32_t(1)); }); });
(void)({ const Value t241371 = d_96460; ({ const Value t241372[] = {l_96461}; invoke(t241371, NM(3636), SITE(154882), t241372, uint32_t(1)); }); });
(void)({ const Value t241373 = l_96461; ({ const Value t241374[] = {e_96462}; invoke(t241373, NM(3636), SITE(154883), t241374, uint32_t(1)); }); });
Value end_96463 = e_96462;
if (truthy(get(c2_96441, NM(3654), SITE(154884)))) {
{
(void)(end_96463 = ({ const Value t241375 = c2_96441; invoke(t241375, NM(3654), SITE(154885), nullptr, uint32_t(0)); }));
(void)({ const Value t241376 = side7_96458; set(get(end_96463, NM(741), SITE(154886)), NM(495), t241376, SITE(154887)); t241376; });
(void)({ const Value t241377 = e_96462; ({ const Value t241378[] = {end_96463}; invoke(t241377, NM(3636), SITE(154888), t241378, uint32_t(1)); }); });
}
}
(void)({ const Value t241379 = end_96463; ({ const Value t241380[] = {get(self, NM(3679), SITE(154889))}; invoke(t241379, NM(3636), SITE(154890), t241380, uint32_t(1)); }); });
}
}
(void)({ const Value t241381 = get(self, NM(3679), SITE(154891)); ({ const Value t241382[] = {get(self, NM(1056), SITE(154892))}; invoke(t241381, NM(3636), SITE(154893), t241382, uint32_t(1)); }); });
(void)({ const Value t241383 = self; invoke(t241383, NM(537), SITE(154894), nullptr, uint32_t(0)); });
return undefined;
}
// mix15 145946
Value w16986(const Call& c) { (void)c;     Value l_96697 = c[0]; Value rnd5_96698 = c[1]; 
(void)(l_96697 = ({ Arr* t242111 = array(1); spread(t242111, l_96697); Value{t242111}; }));
{ Value i_96699 = lengthOf(l_96697, SITE(155580));
for (; less(i_96699, Value(1.0), 1); ) {
{
double j_96700 = double(i32(({ Value t242114 = call(rnd5_96698, undefined, nullptr, uint32_t(0)); (num(t242114) * ({ const double t242113 = num(i_96699); i_96699 = Value((t242113 - 1.0)); t242113; })); })) | i32(0.0));
(void)({ const Value t242115 = listed({element(l_96697, j_96700), ({ Value t242120 = l_96697; element(t242120, i_96699); })}); const Value t242116 = listOf(t242115); ({ Value t242118 = l_96697; ({ const Value t242117 = element(t242116, 0.0); put(t242118, i_96699, t242117); t242117; }); }); ({ const Value t242119 = element(t242116, 1.0); put(l_96697, Value(j_96700), t242119); t242119; }); t242115; });
}
} }
return l_96697;
}
// news 146358
Value w17051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_96883 = c.fn->held_()[0];  Value q2_96888 = c[0]; 
return Value(({ Value t242724 = ({ const Value t242722 = element(q2_96888, 2.0); ({ const Value t242723[] = {Value(function(w17052, "", 2, {q2_96888, lim9_96883, self}, 2)), Value(0.0)}; invoke(t242722, NM(498), SITE(156097), t242723, uint32_t(2)); }); }); (num(t242724) / num(lengthOf(element(q2_96888, 2.0), SITE(156098)))); }));
}
// sweeps 146863
Value w17141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97150 = c[0]; 
Value B12_97151 = get(get(self, NM(1989), SITE(156807)), NM(799), SITE(156808));
{ double i_97152 = 0.0;
for (; ({ double t243491 = i_97152; less(Value(t243491), lengthOf(B12_97151, SITE(156809)), 0); }); (void)(i_97152 = (i_97152 + 11.0))) {
if (((less(element(B12_97151, (i_97152 + 9.0)), Value(0.0), 1) && less(element(B12_97151, (i_97152 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t243492 = element(B12_97151, i_97152); (num(t243492) - num(get(m3_97150, NM(7), SITE(156810)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t243495 = i_97152; ({ const double t243494 = ({ double t243493 = (num(get(m3_97150, NM(7), SITE(156811))) - 0.5); (t243493 - (chance() * 0.16)); }); put(B12_97151, Value(t243495), Value(t243494)); t243494; }); });
(void)({ double t243497 = (i_97152 + 1.0); ({ const double t243496 = (0.02 + (chance() * 0.1)); put(B12_97151, Value(t243497), Value(t243496)); t243496; }); });
(void)({ const double t243498 = 3.0; put(B12_97151, Value((i_97152 + 9.0)), Value(t243498)); t243498; });
}
}
} }
return undefined;
}
// plan 146893
Value w17151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97179 = c[0]; Value h4_97180 = c[1]; 
Value A3_97181 = ({ Value t243531 = G.ART_1315; element(t243531, get(self, NM(110), SITE(156862))); }); Value v_97182 = get(self, NM(167), SITE(156863)); Value len2_97183 = lengthOf(A3_97181, SITE(156864)); double k_97184 = ({ double t243534 = (num(w_97179) / num(({ Value t243532 = add(len2_97183, Value(G.LEFT2_4470)); add(t243532, Value(G.RIGHT2_4471)); }))); double t243535 = ({ double t243533 = (num(h4_97180) * 0.43); (t243533 / num(get(A3_97181, NM(40), SITE(156865)))); }); Jmin(Jmin(t243534, t243535), (num(h4_97180) * 0.3)); }); double g_97185 = Jround((num(h4_97180) - num(({ const Value t243536[] = {Value((0.96 * k_97184)), Value((num(h4_97180) * 0.15)), Value((num(h4_97180) * 0.27))}; call(G.clamp22_4466, undefined, t243536, uint32_t(3)); })))); double rest5_97186 = (num(w_97179) - (k_97184 * num(({ Value t243537 = add(len2_97183, Value(G.LEFT2_4470)); add(t243537, Value(G.RIGHT2_4471)); }))));
(void)({ const double t243538 = k_97184; set(v_97182, NM(135), Value(t243538), SITE(156866)); t243538; });
(void)({ const double t243539 = g_97185; set(v_97182, NM(8), Value(t243539), SITE(156867)); t243539; });
(void)({ const Value t243540 = w_97179; set(v_97182, NM(4), t243540, SITE(156868)); t243540; });
(void)({ const Value t243541 = h4_97180; set(v_97182, NM(182), t243541, SITE(156869)); t243541; });
(void)({ const double t243543 = ({ double t243542 = ((G.LEFT2_4470 * k_97184) + (rest5_97186 * 0.47)); (t243542 - (num(get(A3_97181, NM(534), SITE(156870))) * k_97184)); }); set(self, NM(1058), Value(t243543), SITE(156871)); t243543; });
(void)({ const double t243544 = (rest5_97186 / k_97184); set(self, NM(3769), Value(t243544), SITE(156872)); t243544; });
(void)({ const double t243545 = (g_97185 - (0.3 * k_97184)); set(self, NM(533), Value(t243545), SITE(156873)); t243545; });
(void)({ const double t243546 = (g_97185 - (0.2 * k_97184)); set(self, NM(88), Value(t243546), SITE(156874)); t243546; });
Value sw_97187 = ({ const Value t243547[] = {Value((num(w_97179) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4466, undefined, t243547, uint32_t(3)); });
double y02_97188 = Jmax(15.0, (num(h4_97180) * 0.1)); Value sh3_97189 = ({ const Value t243548[] = {Value((((g_97185 - (num(get(A3_97181, NM(40), SITE(156875))) * k_97184)) - 7.0) - y02_97188)), Value(38.0), Value((num(sw_97187) * 0.46))}; call(G.clamp22_4466, undefined, t243548, uint32_t(3)); });
Value E2_97190 = ({ Value t243550; t243550 = ({ const Value t243551 = get(A3_97181, NM(1049), SITE(156876)); if (t243551.none()) goto L243549; element(t243551, 0.0); }); L243549: t243550; }); double hose2_97191 = (truthy(({ const Value t243560 = ({ const Value t243558 = ({ const Value t243557 = ({ const Value t243556 = E2_97190; !truthy(t243556) ? t243556 : Value(!truthy(({ const Value t243555[] = {get(self, NM(110), SITE(156881))}; call(G.stubs_1590, undefined, t243555, uint32_t(1)); }))); }); !truthy(t243557) ? t243557 : Value(!equal(get(get(self, NM(1989), SITE(156882)), NM(56), SITE(156883)), TX(8796))); }); !truthy(t243558) ? t243558 : Value(less(get(E2_97190, NM(8), SITE(156884)), Value(1.6), 2)); }); !truthy(t243560) ? t243560 : Value(({ Value t243559 = get(E2_97190, NM(7), SITE(156885)); less(t243559, add(get(A3_97181, NM(534), SITE(156886)), Value(0.5)), 2); })); })) ? (num(({ const Value t243552 = get(self, NM(167), SITE(156877)); ({ const Value t243553[] = {Value(({ Value t243554 = get(E2_97190, NM(7), SITE(156878)); Jmin(num(t243554), num(get(A3_97181, NM(534), SITE(156879)))); }))}; invoke(t243552, NM(83), SITE(156880), t243553, uint32_t(1)); }); })) - (0.7 * k_97184)) : 0.0);
if (truthy(hose2_97191)) {
(void)(sw_97187 = ({ const Value t243561[] = {Value((num(add(({ const Value t243562 = get(self, NM(167), SITE(156887)); ({ const Value t243563[] = {get(A3_97181, NM(532), SITE(156888))}; invoke(t243562, NM(83), SITE(156889), t243563, uint32_t(1)); }); }), Value((1.95 * k_97184)))) - hose2_97191)), Value(Jmin(130.0, num(sw_97187))), sw_97187}; call(G.clamp22_4466, undefined, t243561, uint32_t(3)); }));
}
(void)({ const Value t243569 = listed({({ const Value t243564[] = {Value(Jmax(({ Value t243568 = ({ const Value t243565 = get(self, NM(167), SITE(156890)); ({ const Value t243566[] = {Value((num(({ Value t243567 = get(A3_97181, NM(534), SITE(156891)); add(t243567, get(A3_97181, NM(532), SITE(156892))); })) / 2.0))}; invoke(t243565, NM(83), SITE(156893), t243566, uint32_t(1)); }); }); (num(t243568) - (num(sw_97187) / 2.0)); }), hose2_97191)), Value(8.0), Value(((num(w_97179) - num(sw_97187)) - 8.0))}; call(G.clamp22_4466, undefined, t243564, uint32_t(3)); }), Value(y02_97188), sw_97187, sh3_97189}); set(self, NM(341), t243569, SITE(156894)); t243569; });
if (truthy(({ const Value t243571 = get(self, NM(77), SITE(156895)); !truthy(t243571) ? t243571 : ({ const Value t243570[] = {get(self, NM(110), SITE(156896))}; call(G.stubs_1590, undefined, t243570, uint32_t(1)); }); }))) {
{
double a2_97192 = (num(({ const Value t243572 = get(self, NM(167), SITE(156897)); ({ const Value t243573[] = {get(element(({ const Value t243574[] = {get(self, NM(110), SITE(156898))}; call(G.pipesOf2_1589, undefined, t243574, uint32_t(1)); }), 0.0), NM(7), SITE(156899))}; invoke(t243572, NM(83), SITE(156900), t243573, uint32_t(1)); }); })) - 8.0);
if (((a2_97192 - num(sw_97187)) < 8.0)) {
(void)(sw_97187 = Value(Jmax(100.0, (a2_97192 - 8.0))));
}
(void)({ const Value t243576 = listed({Value(Jmax(8.0, ({ Value t243575 = element(get(self, NM(341), SITE(156901)), 0.0); Jmin(num(t243575), (a2_97192 - num(sw_97187))); }))), Value(y02_97188), sw_97187, sh3_97189}); set(self, NM(341), t243576, SITE(156902)); t243576; });
}
}
return undefined;
}
// function 148299
Value w17278(const Call& c) { (void)c;   const Value L3_97873 = c.fn->held_()[0]; const Value q__97902 = c.fn->held_()[1];  Value p_97937 = c[0]; 
return ({ const Value t245784 = ({ const Value t245782 = L3_97873; ({ const Value t245783[] = {p_97937}; invoke(t245782, NM(267), SITE(158648), t245783, uint32_t(1)); }); }); ({ const Value t245785[] = {q__97902}; invoke(t245784, NM(16), SITE(158649), t245785, uint32_t(1)); }); });
}
// poly2 148560
Value f17307(Value l_98161, Value q2_98162, Value ink_98132, Value c2_98119, Value L3_98123, Value K_98118, Value finish2_98116, double m3_98136, double foot8_98135, Value box10_98120, Value s2_98122, Value k_98117) { 
(void)({ const Value t246153 = f17301(q2_98162, L3_98123, K_98118); set(c2_98119, NM(25), t246153, SITE(158969)); t246153; });
(void)({ const Value t246154 = c2_98119; invoke(t246154, NM(159), SITE(158970), nullptr, uint32_t(0)); });
(void)({ const Value t246155 = l_98161; ({ const Value t246156[] = {Value(function(w17308, "", 2, {c2_98119, finish2_98116, Value(m3_98136), Value(foot8_98135), box10_98120, K_98118, s2_98122, k_98117}, 2))}; invoke(t246155, NM(21), SITE(158971), t246156, uint32_t(1)); }); });
(void)({ const Value t246157 = c2_98119; invoke(t246157, NM(161), SITE(158972), nullptr, uint32_t(0)); });
return undefined;
}
// lines 151548
Value w17561(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14353)}), listed({TX(2452), TX(14354), TX(14355)}), listed({TX(2452), TX(14356), TX(14355)}), listed({TX(2), TX(14357)}), listed({TX(2452), TX(14358), TX(14359)}), listed({TX(2452), TX(14360), TX(1355)}), listed({TX(2), TX(14361)}), listed({TX(14362), TX(14363), TX(13737)}), listed({TX(2452), TX(14364), TX(14365)}), listed({TX(2452), TX(14366), TX(180)}), listed({TX(14362), TX(14367), TX(13737)}), listed({TX(2452), TX(14368), TX(3950)})});
}
// then 151591
Value w17570(const Call& c) { (void)c;     Value x_99135 = c[0]; Value k_99136 = c[1]; 
return (equal(k_99136, TX(3937)) ? listed({listed({TX(2451), TX(14406), TX(3950)})}) : listed({listed({TX(14385), TX(14407), TX(14408)})}));
}
// log 151599
Value w17572(const Call& c) { (void)c;     Value x_99140 = c[0]; Value k_99141 = c[1]; 
return (equal(k_99141, TX(3937)) ? TX(14411) : TX(14412));
}
// then 151707
Value w17606(const Call& c) { (void)c;     Value x_99166 = c[0]; Value k_99167 = c[1]; 
return (equal(k_99167, TX(120)) ? listed({listed({TX(1392), TX(3946)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(14537)}), listed({TX(3166), TX(14538), TX(14539)}), listed({TX(2), TX(14540)}), listed({TX(3166), TX(14541), TX(6407)})}) : listed({listed({TX(1392), TX(14542)}), listed({TX(3166), TX(14543), TX(6407)}), listed({TX(2), TX(14544)}), listed({TX(3166), TX(14545), TX(6407)})}));
}
// ask 151759
Value w17621(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14600), TX(14602), TX(14603)}), listed({TX(640), TX(14604), TX(14605)})})});
}
// log 152148
Value w17738(const Call& c) { (void)c;      
return TX(15075);
}
// only 152203
Value w17748(const Call& c) { (void)c;     Value x_99302 = c[0]; 
return Value(!truthy(({ const Value t249500 = listed({TX(2964), TX(2963), TX(2397)}); ({ const Value t249501[] = {get(get(x_99302, NM(181), SITE(162652)), NM(445), SITE(162653))}; invoke(t249500, NM(277), SITE(162654), t249501, uint32_t(1)); }); })));
}
// none 152218
Value w17755(const Call& c) { (void)c;     Value x_99311 = c[0]; 
(void)({ const Value t249508 = TX(2965); set(get(get(x_99311, NM(77), SITE(162662)), NM(1984), SITE(162663)), NM(75), t249508, SITE(162664)); t249508; });
return TX(15130);
}
// tease 152305
Value w17778(const Call& c) { (void)c;     Value x_99338 = c[0]; 
return (equal(get(get(get(x_99338, NM(77), SITE(162731)), NM(1984), SITE(162732)), NM(75), SITE(162733)), TX(2964)) ? TX(15245) : (equal(get(get(get(x_99338, NM(77), SITE(162728)), NM(1984), SITE(162729)), NM(75), SITE(162730)), TX(2965)) ? TX(15246) : TX(15247)));
}
// lines 152357
Value w17801(const Call& c) { Globals& G = *now_; (void)c;     Value x_99353 = c[0]; 
return listed({listed({TX(2), TX(15320)}), listed({TX(2452), TX(15321), TX(14393)}), listed({TX(14362), TX(15322), TX(14483)}), listed({TX(2973), TX(15323), TX(14387)}), listed({TX(2), (truthy(({ const Value t249539[] = {x_99353}; call(G.comes_4583, undefined, t249539, uint32_t(1)); })) ? TX(15324) : TX(15325))}), listed({TX(2885), TX(15326), TX(2382)}), listed({TX(2), (truthy(get(get(x_99353, NM(181), SITE(162760)), NM(1194), SITE(162761))) ? TX(15327) : TX(15328))})});
}
// forNew 152992
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value i_99529 = c[0]; 
return ({ const Value t249775 = ({ const Value t249774 = element(G.CARS4_4615, i_99529); !truthy(t249774) ? t249774 : Value(!truthy(({ const Value t249772 = listed({TX(3025), TX(1159)}); ({ const Value t249773[] = {get(element(G.CARS4_4615, i_99529), NM(56), SITE(162938))}; invoke(t249772, NM(277), SITE(162939), t249773, uint32_t(1)); }); }))); }); !truthy(t249775) ? t249775 : Value(less(get(element(G.CARS4_4615, i_99529), NM(1948), SITE(162940)), Value(3.0), 2)); });
}
// score 153118
Value w17943(const Call& c) { (void)c;     Value s2_99605 = c[0]; Value cls_99606 = c[1]; Value id_99607 = c[2]; Value p_99608 = c[3]; 
Value o_99609 = ({ const Value t249917 = element(get(s2_99605, NM(2031), SITE(163045)), cls_99606); const Value t249918 = id_99607; Value t249916 = element(t249917, t249918); if (!truthy(t249916)) { t249916 = Value(array()); put(t249917, t249918, t249916); } t249916; });
(void)({ const Value t249919 = p_99608; put(o_99609, Value((std::ceil((num(get(s2_99605, NM(1901), SITE(163046))) / 2.0)) - 1.0)), t249919); t249919; });
return undefined;
}
// wayOf 153216
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value km_99660 = c[0]; 
return Value(Jmax(num(km_99660), ({ double t250054 = G.EVENINGKM_4754; Jmin(t250054, (num(km_99660) * G.STAND3_4755)); })));
}
// ok 153598
Value w18020(const Call& c) { (void)c;     Value s2_99728 = c[0]; 
return ({ const Value t250159 = get(s2_99728, NM(1391), SITE(163221)); ({ const Value t250160[] = {Value(function(w18021, "", 1, {}, 2))}; invoke(t250159, NM(55), SITE(163222), t250160, uint32_t(1)); }); });
}
// title 153618
Value w18088(const Call& c) { (void)c;      
return TX(15427);
}
// jobShow 153665
Value w18098(const Call& c) { (void)c;     Value s2_99779 = c[0]; 
return ({ const Value t250248 = get(s2_99779, NM(1034), SITE(163303)); truthy(t250248) ? t250248 : null; });
}
// function 154347
Value w18177(const Call& c) { (void)c;     Value x_100010 = c[0]; 
return Value(!truthy(get(x_100010, NM(1877), SITE(164042))));
}
// function 155764
Value w18316(const Call& c) { (void)c;     Value x_100328 = c[0]; 
return element(get(x_100328, NM(1953), SITE(165117)), 0.0);
}
// function 155858
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100458 = c.fn->held_()[0];  Value k2_100469 = c[0]; 
return (equal(k2_100469, TX(1415)) ? ({ const Value t253001[] = {get(c2_100458, NM(110), SITE(165796)), TX(16101), get(G.SAW_4786, NM(581), SITE(165797))}; call(G.by2_4632, undefined, t253001, uint32_t(3)); }) : element(G.SAW_4786, k2_100469));
}
// function 156875
Value w18538(const Call& c) { (void)c;   const double e_100764 = num(c.fn->held_()[0]); const double u_100763 = num(c.fn->held_()[1]); const double q2_100762 = num(c.fn->held_()[2]); Box* n3_100761 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_100758 = c.fn->held_()[4];  Value p2_100765 = c[0]; 
return ({ const Value t253838 = p2_100765; ({ const Value t253839[] = {Value((0.04 + e_100764)), Value((0.02 + ((0.24 * u_100763) * (0.4 + (0.6 * q2_100762))))), Value((0.006 + (0.012 * Jmod((num(n3_100761->v) * 0.23), 1.0)))), get(get(c2_100758, NM(77), SITE(166813)), NM(479), SITE(166814)), Value(0.0)}; invoke(t253838, NM(112), SITE(166815), t253839, uint32_t(5)); }); });
}
// line8 157131
Value f18573(Value P14_100896, Value u2_100897, Value dk_100889, Value x_100878) { Globals& G = *now_; 
if (less(u2_100897, Value(0.0), 2)) {
return undefined;
}
for (Walk t254227(listed({listed({({ const Value t254229 = dk_100889; truthy(t254229) ? t254229 : TX(209); }), Value(6.4)}), listed({({ const Value t254230 = dk_100889; truthy(t254230) ? t254230 : TX(16236); }), Value(4.0)})})); t254227.next();) { const Value t254228 = listOf(t254227.now()); Value c2_100898 = element(t254228, 0.0); Value w_100899 = element(t254228, 1.0);
{
(void)({ const Value t254231 = c2_100898; set(x_100878, NM(158), t254231, SITE(167173)); t254231; });
(void)({ const Value t254232 = w_100899; set(x_100878, NM(162), t254232, SITE(167174)); t254232; });
(void)({ const Value t254233 = x_100878; invoke(t254233, NM(159), SITE(167175), nullptr, uint32_t(0)); });
(void)({ const Value t254234 = x_100878; ({ Arr* t254235 = array(1); spread(t254235, element(P14_100896, 0.0)); const Value t254235r = invoke(t254234, NM(166), SITE(167176), t254235->a, uint32_t(t254235->n)); keep(t254235); t254235r; }); });
(void)({ const Value t254236 = x_100878; ({ const Value t254237[] = {({ const Value t254238[] = {element(element(P14_100896, 0.0), 0.0), element(element(P14_100896, 1.0), 0.0), u2_100897}; call(G.mix18_4903, undefined, t254238, uint32_t(3)); }), ({ const Value t254239[] = {element(element(P14_100896, 0.0), 1.0), element(element(P14_100896, 1.0), 1.0), u2_100897}; call(G.mix18_4903, undefined, t254239, uint32_t(3)); })}; invoke(t254236, NM(165), SITE(167177), t254237, uint32_t(2)); }); });
(void)({ const Value t254240 = x_100878; invoke(t254240, NM(163), SITE(167178), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// HIGH 157499
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4954);
}
// heightFor 157544
Value w18663(const Call& c) { (void)c;     Value G16_101036 = c[0]; 
return Value((equal(get(G16_101036, NM(56), SITE(167444)), TX(1285)) ? 0.0 : 0.36));
}
// function 159238
Value w18899(const Call& c) { (void)c;   const Value r_101561 = c.fn->held_()[0];  Value p2_101565 = c[0]; 
return ({ const Value t255864 = p2_101565; ({ const Value t255865[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t255867 = listed({TX(16418), TX(16419), TX(16415)}); element(t255867, double(i32((num(({ const Value t255866[] = {Value(2.0)}; call(r_101561, undefined, t255866, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t255864, NM(216), SITE(168467), t255865, uint32_t(6)); }); });
}
// state2 159277
Value w18904(const Call& c) { (void)c;     Value shop2_101580 = c[0]; Value s2_101581 = c[1]; 
return ({ Obj* t255900 = object(2); t255900->put(NM(72), Value(1.0)); copyInto(t255900, (({ Value t255901 = get(get(shop2_101580, NM(554), SITE(168498)), NM(488), SITE(168499)); !equal(t255901, ({ 0.0; undefined; })); }) ? made(SHAPE(1569), {get(get(shop2_101580, NM(554), SITE(168496)), NM(488), SITE(168497))}) : Value(0.0))); Value{t255900}; });
}
// function 160135
Value w19001(const Call& c) { (void)c;   const Value m3_101822 = c.fn->held_()[0];  Value p_101823 = c[0]; 
return ({ const Value t256649 = p_101823; ({ const Value t256650[] = {get(m3_101822, NM(7), SITE(169013)), Value(1.42), Value(function(w19002, "", 1, {}, 2)), Value((-0.05))}; invoke(t256649, NM(431), SITE(169014), t256650, uint32_t(4)); }); });
}
// function 160183
Value w19018(const Call& c) { (void)c;     Value p2_101864 = c[0]; 
(void)({ const Value t256777 = p2_101864; ({ const Value t256778[] = {({ const Value t256779 = global(NM(154), SITE(169103)); ({ const Value t256780[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w19019, "", 2, {}, 2))}; invoke(t256779, NM(100), SITE(169104), t256780, uint32_t(2)); }); }), TX(1661)}; invoke(t256777, NM(221), SITE(169105), t256778, uint32_t(2)); }); });
(void)({ const Value t256781 = p2_101864; ({ const Value t256782[] = {Value(0.0), Value(0.0), Value(0.011), TX(210), Value(0.0)}; invoke(t256781, NM(112), SITE(169106), t256782, uint32_t(5)); }); });
return undefined;
}
// function 160899
Value w19155(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102214 = c.fn->held_()[0]; const Value t_102215 = c.fn->held_()[1]; const Value run9_102216 = c.fn->held_()[2];  Value p_102217 = c[0]; 
return ({ const Value t257738[] = {p_102217, Value((num(get(G16_102214, NM(534), SITE(169669))) - 0.3)), made(SHAPE(865), {t_102215, run9_102216})}; call(G.dropped_5115, undefined, t257738, uint32_t(3)); });
}
// glitter 160998
Value w19163(const Call& c) { (void)c;     Value p_102233 = c[0]; Value x_102234 = c[1]; Value u_102235 = c[2]; Value t_102236 = c[3]; 
(void)({ const Value t257798 = p_102233; ({ const Value t257799[] = {glue({TX(1643), Value((num(x_102234) - (0.16 * num(u_102235)))), TX(16652), x_102234, TX(197), Value(0.03), TX(197), add(x_102234, Value((0.2 * num(u_102235)))), TX(16652), add(x_102234, Value(0.05)), TX(16666), Value((num(x_102234) - (0.16 * num(u_102235)))), TX(16654)}), TX(4400), Value(0.0)}; invoke(t257798, NM(217), SITE(169698), t257799, uint32_t(3)); }); });
{ double n3_102237 = 0.0;
for (; (n3_102237 < 16.0); (n3_102237 = (n3_102237 + 1.0))) {
{
Value a2_102238 = add(x_102234, Value(((((Jmod((n3_102237 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_102235))));
if ((std::sin(({ double t257801 = (num(t_102236) * 3.0); (t257801 + (n3_102237 * 2.0)); })) > (-0.2))) {
(void)({ const Value t257802 = p_102233; ({ const Value t257803[] = {a2_102238, Value((0.012 + ((Jmod((n3_102237 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_102237) & i32(1.0))) ? TX(16667) : TX(3758)), Value(0.0)}; invoke(t257802, NM(112), SITE(169699), t257803, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 162553
Value w19298(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102620 = c.fn->held_()[0]; const double x_102619 = num(c.fn->held_()[1]); const double d_102618 = num(c.fn->held_()[2]); const Value G16_102617 = c.fn->held_()[3]; const Value t0_102621 = c.fn->held_()[4];  Value t_102622 = c[0]; 
Value m3_102623 = ({ const Value t258597 = w_102620; ({ const Value t258598[] = {t_102622}; invoke(t258597, NM(53), SITE(170315), t258598, uint32_t(1)); }); });
if (equal(get(m3_102623, NM(113), SITE(170316)), TX(4364))) {
(void)f5323(m3_102623, Value((x_102619 - (d_102618 * 0.5))), get(G16_102617, NM(2181), SITE(170317)), undefined);
}
return made(SHAPE(2634), {m3_102623, made(SHAPE(2644), {Value(({ Value t258601 = ({ const Value t258599[] = {t_102622, Value(0.2), Value(0.8)}; call(G.S23_5173, undefined, t258599, uint32_t(3)); }); (num(t258601) * (1.0 - num(({ const Value t258600[] = {t_102622, Value((num(get(w_102620, NM(122), SITE(170318))) - 1.4)), Value((num(get(w_102620, NM(122), SITE(170319))) - 0.7))}; call(G.S23_5173, undefined, t258600, uint32_t(3)); })))); })), Value((truthy(({ const Value t258602[] = {t_102622, Value((num(t0_102621) - 0.5)), add(t0_102621, Value(4.0))}; call(G.on9_5174, undefined, t258602, uint32_t(3)); })) ? (0.005 * std::sin((num(t_102622) * 77.0))) : 0.0))})});
}
// stop 162944
Value w19368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259048 = null; set(self, NM(1645), t259048, SITE(170713)); t259048; });
for (Walk t259049(({ Arr* t259050 = array(1); spread(t259050, ({ const Value t259051 = get(self, NM(101), SITE(170714)); invoke(t259051, NM(442), SITE(170715), nullptr, uint32_t(0)); })); Value{t259050}; })); t259049.next();) { Value w_102793 = t259049.now();
(void)({ const Value t259052 = self; ({ const Value t259053[] = {w_102793}; invoke(t259052, NM(2377), SITE(170716), t259053, uint32_t(1)); }); });
}
return undefined;
}
// play 163212
Value w19403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102880 = c[0]; Value t259300 = c[1]; if (t259300.undef()) t259300 = Value(0.0); Value dB_102881 = t259300; Value t259301 = c[2]; if (t259301.undef()) t259301 = Value(0.5); Value at14_102882 = t259301; Value t259302 = c[3]; if (t259302.undef()) t259302 = Value(function(w19404, "due2", 0, {}, 2)); Value due2_102883 = t259302; Value t259303 = c[4]; if (t259303.undef()) t259303 = null; Value end_102884 = t259303; Value t259304 = c[5]; if (t259304.undef()) t259304 = Value(object()); Value o_102885 = t259304; 
Value c2_102886 = get(self, NM(1992), SITE(170919));
if ((!truthy(c2_102886) || !truthy(get(self, NM(627), SITE(170920))))) {
return null;
}
Value mine5_102887 = ({ const Value t259305[] = {({ const Value t259306 = get(self, NM(3966), SITE(170921)); truthy(t259306) ? t259306 : Value(object()); }), k_102880}; call(G.takes_5209, undefined, t259305, uint32_t(2)); }); Value all6_102888 = ({ const Value t259309 = (truthy(lengthOf(mine5_102887, SITE(170924))) ? mine5_102887 : ({ const Value t259307[] = {({ const Value t259308 = get(get(self, NM(121), SITE(170922)), NM(3578), SITE(170923)); truthy(t259308) ? t259308 : Value(object()); }), k_102880}; call(G.takes_5209, undefined, t259307, uint32_t(2)); })); ({ const Value t259310[] = {Value(function(w19405, "", 1, {self}, 2))}; invoke(t259309, NM(52), SITE(170925), t259310, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102888, SITE(170926)))) {
return null;
}
Value n3_102889 = element(all6_102888, double(i32(({ Value t259312 = ({ const Value t259311 = self; invoke(t259311, NM(1269), SITE(170927), nullptr, uint32_t(0)); }); (num(t259312) * num(lengthOf(all6_102888, SITE(170928)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102888, SITE(170929)), Value(1.0), 1) && ({ Value t259313 = n3_102889; equal(t259313, element(get(self, NM(1271), SITE(170930)), k_102880)); }))) {
(void)(n3_102889 = element(all6_102888, ({ Value t259316 = add(({ const Value t259314 = all6_102888; ({ const Value t259315[] = {n3_102889}; invoke(t259314, NM(357), SITE(170931), t259315, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t259316), num(lengthOf(all6_102888, SITE(170932)))); })));
}
(void)({ Value t259318 = get(self, NM(1271), SITE(170933)); ({ const Value t259317 = n3_102889; put(t259318, k_102880, t259317); t259317; }); });
Value q2_102890 = ({ const Value t259319 = self; ({ const Value t259320[] = {n3_102889}; invoke(t259319, NM(3970), SITE(170934), t259320, uint32_t(1)); }); }); Value v_102891 = made(SHAPE(2654), {k_102880, n3_102889, q2_102890, due2_102883, end_102884, o_102885, ({ const Value t259321[] = {add(Value(({ Value t259323 = ({ const Value t259322 = element(G.LEVEL10_5204, k_102880); !t259322.none() ? t259322 : Value((-34.0)); }); (num(t259323) - num(get(q2_102890, NM(183), SITE(170935)))); })), dB_102881)}; call(G.db4_5199, undefined, t259321, uint32_t(1)); }), ({ const Value t259324[] = {Value(((num(at14_102882) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5200, undefined, t259324, uint32_t(3)); }), ({ const Value t259325 = element(G.SOFT6_5208, k_102880); truthy(t259325) ? t259325 : Value(0.03); })});
(void)({ const Value t259326 = self; ({ const Value t259327[] = {c2_102886, v_102891}; invoke(t259326, NM(1188), SITE(170936), t259327, uint32_t(2)); }); });
(void)({ const Value t259328 = get(self, NM(1358), SITE(170937)); ({ const Value t259329[] = {v_102891}; invoke(t259328, NM(232), SITE(170938), t259329, uint32_t(1)); }); });
return v_102891;
}
// function 163392
Value w19420(const Call& c) { (void)c;   const Value x_102931 = c.fn->held_()[0];   
(void)eraseName(x_102931, NM(29));
return undefined;
}
// view 163501
Value w19433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(445), SITE(171371)), NM(447), SITE(171372)), Value(0.5)), Value(1.45), Value(2.0)});
}
// X 163717
Value w19472(const Call& c) { (void)c;   const double cx_103061 = num(c.fn->held_()[0]); const double k_103057 = num(c.fn->held_()[1]);  Value m3_103063 = c[0]; 
return Value((cx_103061 + (num(m3_103063) * k_103057)));
}
// carton 164293
Value w19581(const Call& c) { (void)c;     Value p_103394 = c[0]; Value x_103395 = c[1]; Value y_103396 = c[2]; Value w_103397 = c[3]; Value h4_103398 = c[4]; Value s2_103399 = c[5]; 
return ({ const Value t261167 = p_103394; ({ const Value t261168[] = {x_103395, y_103396, Value(function(w19582, "", 1, {w_103397, h4_103398, s2_103399}, 2))}; invoke(t261167, NM(431), SITE(172813), t261168, uint32_t(3)); }); });
}
// function 164683
Value w19638(const Call& c) { Globals& G = *now_; (void)c;   const Value u_103534 = c.fn->held_()[0]; const Value d_103533 = c.fn->held_()[1];  Value p2_103535 = c[0]; 
(void)({ const Value t261404 = p2_103535; ({ const Value t261405[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4273), G.INK15_5257, Value(0.1)}; invoke(t261404, NM(126), SITE(172979), t261405, uint32_t(7)); }); });

(void)({ const Value t261406 = p2_103535; ({ const Value t261407[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4142), G.INK15_5257, Value(0.1)}; invoke(t261406, NM(126), SITE(172980), t261407, uint32_t(7)); }); });
(void)f19639((-0.05), 0.07, 0.56, 0.115, p2_103535);
(void)f19639((-0.03), (-0.04), 0.64, 0.12, p2_103535);
(void)f19639((-0.04), (-0.155), 0.58, 0.115, p2_103535);
(void)f19639((-0.07), (-0.255), 0.44, 0.1, p2_103535);
(void)({ const Value t261408 = p2_103535; ({ const Value t261409[] = {Value((-0.3)), Value(0.06), Value(function(w19641, "", 1, {}, 2)), Value(0.62)}; invoke(t261408, NM(431), SITE(172981), t261409, uint32_t(4)); }); });
for (Walk t261410(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t261410.next();) { const Value t261411 = listOf(t261410.now()); Value a2_103544 = element(t261411, 0.0); Value b_103545 = element(t261411, 1.0); Value w_103546 = element(t261411, 2.0);
(void)({ const Value t261412 = p2_103535; ({ const Value t261413[] = {listed({listed({a2_103544, b_103545}), listed({add(a2_103544, w_103546), add(b_103545, Value(0.012))})}), TX(16832), Value(0.02)}; invoke(t261412, NM(183), SITE(172982), t261413, uint32_t(3)); }); });
}
for (Walk t261414(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t261414.next();) { const Value t261415 = listOf(t261414.now()); Value a2_103547 = element(t261415, 0.0); Value b_103548 = element(t261415, 1.0);
(void)({ const Value t261416 = p2_103535; ({ const Value t261417[] = {a2_103547, Value((num(b_103548) - 0.035)), Value(0.05), Value(0.07), TX(16833), Value(0.0), Value(0.02)}; invoke(t261416, NM(126), SITE(172983), t261417, uint32_t(7)); }); });
}
Value X_103537 = ({ const Value t261418[] = {Value(0.85), Value(0.19), u_103534}; call(G.mix31_5255, undefined, t261418, uint32_t(3)); });
(void)({ const Value t261419 = p2_103535; ({ const Value t261420[] = {X_103537, Value((-0.112)), Value(0.075), Value(0.144), TX(16817), G.INK15_5257, Value(0.02)}; invoke(t261419, NM(126), SITE(172984), t261420, uint32_t(7)); }); });
(void)({ const Value t261421 = p2_103535; ({ const Value t261422[] = {Value((num(X_103537) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4443), G.INK15_5257, Value(0.012)}; invoke(t261421, NM(126), SITE(172985), t261422, uint32_t(7)); }); });
(void)({ const Value t261423 = p2_103535; ({ const Value t261424[] = {get(d_103533, NM(757), SITE(172986)), add(X_103537, Value(0.037)), Value((-0.06)), Value(0.05), TX(16834), TX(11), Value(600.0)}; invoke(t261423, NM(122), SITE(172987), t261424, uint32_t(7)); }); });
if (less(u_103534, Value(0.97), 1)) {
{ double n3_103549 = 0.0;
for (; (n3_103549 < 4.0); (n3_103549 = (n3_103549 + 1.0))) {
(void)({ const Value t261426 = p2_103535; ({ const Value t261427[] = {listed({listed({({ Value t261428 = add(X_103537, Value(0.04)); add(t261428, Value((0.1 * std::cos(((n3_103549 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_103549 * 1.57) + 0.8)))))}), listed({({ Value t261429 = add(X_103537, Value(0.04)); add(t261429, Value((0.16 * std::cos(((n3_103549 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_103549 * 1.57) + 0.8)))))})}), TX(16835), Value(0.012)}; invoke(t261426, NM(183), SITE(172988), t261427, uint32_t(3)); }); });
} }
}
return undefined;
}
// at13 164714
Value w19648(const Call& c) { (void)c;     Value d_103566 = c[0]; Value o_103567 = c[1]; 
return ({ Obj* t261452 = object(6); t261452->put(NM(110), get(d_103566, NM(110), SITE(173016))); t261452->put(NM(1021), get(d_103566, NM(1021), SITE(173017))); t261452->put(NM(1901), get(d_103566, NM(1901), SITE(173018))); t261452->put(NM(1342), get(d_103566, NM(1342), SITE(173019))); t261452->put(NM(419), TX(2201)); copyInto(t261452, o_103567); Value{t261452}; });
}
// function 165320
Value w19735(const Call& c) { (void)c;   const Value t_103871 = c.fn->held_()[0]; const Value ex_103875 = c.fn->held_()[1]; const Value p_103868 = c.fn->held_()[2];  const Value t262290 = listOf(c[0]); Value b_103901 = element(t262290, 0.0); Value d_103902 = element(t262290, 1.0); Value i_103903 = c[1]; 
{ double n3_103904 = 0.0;
for (; (n3_103904 < 7.0); (n3_103904 = (n3_103904 + 1.0))) {
(void)({ Value t262294 = ({ Value t262292 = add(b_103901, Value(0.12)); add(t262292, Value(((n3_103904 * num(d_103902)) / 7.0))); }); double t262295 = ({ double t262293 = n3_103904; (t262293 + (num(i_103903) * 9.0)); }); f19733(t262294, t262295, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_103871, ex_103875, p_103868); });
} }
return undefined;
}
// place7 165338
Value w19738(const Call& c) { (void)c;     Value d_103915 = c[0]; 
Box* a2_103916 = box(Value(0.0));
return ({ const Value t262298 = ({ const Value t262296 = get(d_103915, NM(1730), SITE(173517)); ({ const Value t262297[] = {Value(0.0), Value(5.0)}; invoke(t262296, NM(211), SITE(173518), t262297, uint32_t(2)); }); }); ({ const Value t262299[] = {Value(function(w19739, "", 1, {Value(reinterpret_cast<uint64_t>(a2_103916), 0)}, 2))}; invoke(t262298, NM(16), SITE(173519), t262299, uint32_t(1)); }); });
}
// step 165908
Value w19816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104153 = c[0]; 
if ((!looseEqual(get(self, NM(1313), SITE(174147)), null) && ({ Value t263147 = ({ const Value t263143 = self; const Value t263145 = get(t263143, NM(1313), SITE(174148)); const Value t263146 = add(t263145, dt_104153); set(t263143, NM(1313), t263146, SITE(174149)); t263146; }); less(t263147, Value(G.SIGNED_5352), 1); }))) {
return ({ const Value t263148 = self; ({ const Value t263149[] = {TX(3013)}; invoke(t263148, NM(2799), SITE(174150), t263149, uint32_t(1)); }); });
}
(void)({ const Value t263150 = self; const Value t263152 = get(t263150, NM(830), SITE(174151)); const Value t263153 = add(t263152, dt_104153); set(t263150, NM(830), t263153, SITE(174152)); t263153; });
Value id_104154 = get(self, NM(101), SITE(174153)); Value was_104155 = get(self, NM(122), SITE(174154));
if (truthy(id_104154)) {
{
Value t_104159 = add(get(self, NM(122), SITE(174155)), dt_104153);
if (equal(id_104154, TX(3014))) {
{
(void)({ const Value t263154 = self; invoke(t263154, NM(1840), SITE(174156), nullptr, uint32_t(0)); });
Value live3_104161 = ({ const Value t263156 = get(self, NM(1916), SITE(174157)); !truthy(t263156) ? t263156 : ({ const Value t263155 = get(get(self, NM(3527), SITE(174158)), NM(932), SITE(174159)); invoke(t263155, NM(2101), SITE(174160), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(336), SITE(174161)))) {
(void)({ const Value t263157 = self; const Value t263159 = get(t263157, NM(2136), SITE(174162)); const Value t263160 = add(t263159, dt_104153); set(t263157, NM(2136), t263160, SITE(174163)); t263160; });
} else {
if (truthy((truthy(live3_104161) ? ({ const Value t263161 = get(get(self, NM(3527), SITE(174164)), NM(932), SITE(174165)); invoke(t263161, NM(1450), SITE(174166), nullptr, uint32_t(0)); }) : Value(({ Value t263162 = t_104159; less(t263162, Value((G.START4_5312 + 0.45)), 1); }))))) {
{
(void)({ const bool t263163 = true; set(self, NM(336), Value(t263163), SITE(174167)); t263163; });
(void)({ const double t263164 = 0.0; set(self, NM(2136), Value(t263164), SITE(174168)); t263164; });
(void)({ const double t263166 = ({ Value t263165 = t_104159; Jmax(num(t263165), G.START4_5312); }); set(self, NM(4001), Value(t263166), SITE(174169)); t263166; });
(void)({ const Value t263168 = (t_104159 = Value(({ Value t263167 = t_104159; Jmax(num(t263167), G.START4_5312); }))); set(self, NM(122), t263168, SITE(174170)); t263168; });
}
} else {
if (truthy(({ const Value t263171 = ({ const Value t263170 = live3_104161; !truthy(t263170) ? t263170 : Value(({ Value t263169 = t_104159; less(t263169, Value((G.START4_5312 + 0.42)), 1); })); }); !truthy(t263171) ? t263171 : Value(less(get(self, NM(1444), SITE(174171)), Value(3.0), 0)); }))) {
{
(void)({ const Value t263172 = self; const Value t263174 = get(t263172, NM(1444), SITE(174172)); const Value t263175 = add(t263174, dt_104153); set(t263172, NM(1444), t263175, SITE(174173)); t263175; });
(void)(t_104159 = Value((G.START4_5312 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t263176 = t_104159; set(self, NM(122), t263176, SITE(174174)); t263176; });
Value snd_104160 = get(get(self, NM(3527), SITE(174175)), NM(902), SITE(174176));
while ((({ Value t263177 = get(self, NM(3623), SITE(174177)); less(t263177, lengthOf(element(G.CUES_5355, id_104154), SITE(174178)), 0); }) && ({ Value t263180 = element(({ Value t263178 = element(G.CUES_5355, id_104154); element(t263178, get(self, NM(3623), SITE(174179))); }), 0.0); less(t263180, ({ Value t263179 = t_104159; add(t263179, Value(G.AHEAD2_5201)); }), 2); }))) {
{
const Value t263186 = listOf(({ Value t263185 = element(G.CUES_5355, id_104154); element(t263185, ({ const Value t263181 = self; const double t263183 = num(get(t263181, NM(3623), SITE(174180))); const double t263184 = (t263183 + 1.0); set(t263181, NM(3623), Value(t263184), SITE(174181)); t263183; })); })); Value at14_104162 = element(t263186, 0.0); Value k_104163 = element(t263186, 1.0); Value dB_104164 = element(t263186, 2.0); Value side7_104165 = element(t263186, 3.0); Value behind6_104166 = element(t263186, 4.0);
if (truthy(snd_104160)) {
{
(void)({ const Value t263187 = (truthy(behind6_104166) ? TX(2848) : TX(4086)); set(snd_104160, NM(419), t263187, SITE(174182)); t263187; });
(void)({ const Value t263188 = snd_104160; ({ const Value t263189[] = {k_104163, dB_104164, side7_104165, Value(function(w19817, "", 0, {at14_104162, self}, 2)), null, made(SHAPE(2710), {behind6_104166})}; invoke(t263188, NM(890), SITE(174183), t263189, uint32_t(6)); }); });
}
}
}
}
if (({ bool t263191 = less(was_104155, element(G.END_5350, id_104154), 0); !(t263191 == ({ Value t263190 = t_104159; less(t263190, element(G.END_5350, id_104154), 0); })); })) {
(void)({ const Value t263192 = self; invoke(t263192, NM(1954), SITE(174184), nullptr, uint32_t(0)); });
}
}
}
for (Walk t263193(listed({TX(3014), TX(3012), TX(3013)})); t263193.next();) { Value k_104167 = t263193.now();
{
Value a2_104168 = ({ const Value t263194 = element(get(self, NM(3593), SITE(174185)), k_104167); truthy(t263194) ? t263194 : Value(0.0); }); double to_104169 = (equal(k_104167, id_104154) ? 1.0 : 0.0);
(void)({ Value t263197 = get(self, NM(3593), SITE(174186)); ({ const Value t263196 = ((std::fabs((to_104169 - num(a2_104168))) < 0.004) ? Value(to_104169) : add(a2_104168, Value(({ double t263195 = (to_104169 - num(a2_104168)); (t263195 * (1.0 - std::exp(((-num(dt_104153)) * 7.0)))); })))); put(t263197, k_104167, t263196); t263196; }); });
}
}
Value c2_104156 = get(self, NM(1343), SITE(174187)); Value g_104157 = ({ const Value t263198 = self; invoke(t263198, NM(1463), SITE(174188), nullptr, uint32_t(0)); }); double q2_104158 = (1.0 - std::exp(((-num(dt_104153)) * 3.4)));
for (Keys t263199(g_104157); t263199.next();) { Value k_104170 = t263199.now();
(void)({ const Value t263203 = ((std::fabs(({ Value t263202 = element(g_104157, k_104170); (num(t263202) - num(element(c2_104156, k_104170))); })) < 0.0008) ? element(g_104157, k_104170) : ({ Value t263201 = element(c2_104156, k_104170); add(t263201, Value((({ Value t263200 = element(g_104157, k_104170); (num(t263200) - num(element(c2_104156, k_104170))); }) * q2_104158))); })); put(c2_104156, k_104170, t263203); t263203; });
}
(void)({ Value t263206 = get(self, NM(1125), SITE(174191)); ({ const double t263205 = Jmin(1.0, num(({ Value t263204 = get(get(self, NM(1125), SITE(174189)), NM(588), SITE(174190)); add(t263204, Value((num(dt_104153) / 0.45))); }))); set(t263206, NM(588), Value(t263205), SITE(174192)); t263205; }); });
(void)({ const Value t263207 = self; invoke(t263207, NM(4007), SITE(174193), nullptr, uint32_t(0)); });
return undefined;
}
// function 166327
Value w19846(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104389 = c.fn->held_()[0];  Value p2_104393 = c[0]; 
(void)({ const Value t263802 = p2_104393; ({ const Value t263803[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t263804 = p2_104393; ({ const Value t263805[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17083)}), listed({Value(0.5), TX(17084)}), listed({Value(1.0), TX(17085)})}; invoke(t263804, NM(236), SITE(174825), t263805, uint32_t(7)); }); })}; invoke(t263802, NM(221), SITE(174826), t263803, uint32_t(2)); }); });
(void)({ const Value t263806 = p2_104393; ({ const Value t263807[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17086)}; invoke(t263806, NM(126), SITE(174827), t263807, uint32_t(5)); }); });
{ double i_104394 = 0.0;
for (; (i_104394 < 11.0); (i_104394 = (i_104394 + 1.0))) {
{
double a2_104395 = ({ double t263810 = ((-1.0) + (i_104394 * 0.2)); (t263810 + (0.02 * std::sin(({ double t263809 = (num(T4_104389) * 0.6); (t263809 + i_104394); })))); }); double l_104396 = (0.07 + (0.05 * num(({ const Value t263811[] = {Value(4.0), Value(i_104394)}; call(G.hash_226, undefined, t263811, uint32_t(2)); })))); Value e_104397 = listed({Value((std::sin(a2_104395) * l_104396)), Value((0.1 + (std::cos(a2_104395) * l_104396)))});
(void)({ const Value t263812 = p2_104393; ({ const Value t263813[] = {listed({listed({Value((std::sin(a2_104395) * 0.015)), Value(0.095)}), e_104397}), TX(17087), Value(0.006)}; invoke(t263812, NM(183), SITE(174828), t263813, uint32_t(3)); }); });
for (Walk t263814(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t263814.next();) { const Value t263815 = listOf(t263814.now()); Value u_104398 = element(t263815, 0.0); Value v_104399 = element(t263815, 1.0);
(void)({ const Value t263816 = p2_104393; ({ const Value t263817[] = {add(element(e_104397, 0.0), u_104398), add(element(e_104397, 1.0), v_104399), Value(0.0125), ({ Value t263818 = listed({TX(17088), TX(17089), TX(17090)}); element(t263818, Jmod(i_104394, 3.0)); }), Value(0.0)}; invoke(t263816, NM(112), SITE(174829), t263817, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 166374
Value w19854(const Call& c) { Globals& G = *now_; (void)c;   Box* i_104441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_104443 = num(c.fn->held_()[1]); const double b_104444 = num(c.fn->held_()[2]);  Value v_104447 = c[0]; 
Value e_104448 = ({ double t263901 = (1.1 + (num(v_104447) * 6.9)); add(Value(t263901), ({ const Value t263900[] = {Value(2.0), i_104441->v}; call(G.hash_226, undefined, t263900, uint32_t(2)); })); });
return listed({Value((a2_104443 + (std::cos(num(e_104448)) * ({ double t263903 = (0.088 + (0.008 * num(({ const Value t263902[] = {Value(3.0), i_104441->v}; call(G.hash_226, undefined, t263902, uint32_t(2)); })))); (t263903 - (0.01 * num(v_104447))); })))), Value(({ double t263906 = (b_104444 + (std::sin(num(e_104448)) * ({ double t263905 = (0.078 + (0.01 * num(({ const Value t263904[] = {Value(4.0), i_104441->v}; call(G.hash_226, undefined, t263904, uint32_t(2)); })))); (t263905 - (0.007 * num(v_104447))); }))); (t263906 + (0.008 * (num(v_104447) - 0.5))); }))});
}
// function 166466
Value w19865(const Call& c) { (void)c;   const Value e_104504 = c.fn->held_()[0]; const Value q2_104502 = c.fn->held_()[1];  Value p_104505 = c[0]; 
return ({ const Value t264041 = p_104505; ({ const Value t264042[] = {Value((-0.078)), Value((-0.045)), Value(function(w19866, "", 1, {e_104504}, 2)), Value((0.1 - (0.05 * num(q2_104502)))), Value(0.0262)}; invoke(t264041, NM(431), SITE(174994), t264042, uint32_t(5)); }); });
}
// live 167772
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value p_105273 = c[0]; Value t_105274 = c[1]; 
Value x_105275 = ({ const Value t265873[] = {Value(4.6), Value(6.7), ({ const Value t265874[] = {t_105274, Value(0.9), Value(4.4)}; call(G.st3_5370, undefined, t265874, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265873, uint32_t(3)); });
(void)({ const Value t265875[] = {p_105273, made(SHAPE(1043), {Value(0.0), Value(2.0)}), x_105275, Value(1.0), made(SHAPE(1045), {Value((num(x_105275) * 3.0)), Value(1.0)})}; call(G.auto_5427, undefined, t265875, uint32_t(5)); });
(void)({ const Value t265876[] = {p_105273, Value(9.15), TX(2621), ({ Obj* t265877 = object(4); t265877->put(NM(122), t_105274); t265877->put(NM(114), Value((-1.0))); t265877->put(NM(113), (less(t_105274, Value(4.5), 0) ? TX(959) : TX(790))); copyInto(t265877, (less(t_105274, Value(4.5), 0) ? made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t265878[] = {Value((num(t_105274) * 5.0))}; call(G.sin9_5418, undefined, t265878, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t265879[] = {Value(((num(t_105274) * 5.0) + 0.4))}; call(G.sin9_5418, undefined, t265879, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t265877}; })}; call(G.man2_5423, undefined, t265876, uint32_t(4)); });
(void)({ const Value t265880[] = {p_105273, t_105274, TX(4419), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2727), {TX(626), TX(627)})}; call(G.walk3_5424, undefined, t265880, uint32_t(5)); });
(void)({ const Value t265881 = p_105273; ({ const Value t265882[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16544), G.INK20_5413}; invoke(t265881, NM(216), SITE(176089), t265882, uint32_t(6)); }); });
return undefined;
}
// eye3 169199
Value w20259(const Call& c) { Globals& G = *now_; (void)c;     Value p_105846 = c[0]; Value a2_105847 = c[1]; Value y_105848 = c[2]; Value t267361 = c[3]; if (t267361.undef()) t267361 = Value(object()); Value o_105849 = t267361; 
(void)({ const Value t267362 = p_105846; ({ const Value t267363[] = {Value((num(a2_105847) - 0.035)), y_105848, Value(0.07), Value(0.5), TX(1636)}; invoke(t267362, NM(126), SITE(176760), t267363, uint32_t(5)); }); });
(void)({ const Value t267364 = p_105846; ({ const Value t267365[] = {Value((num(a2_105847) - 0.13)), add(y_105848, Value(0.5)), Value(0.26), Value(0.17), TX(4480), G.INK21_5468, Value(0.02)}; invoke(t267364, NM(126), SITE(176761), t267365, uint32_t(7)); }); });
(void)({ const Value t267366 = p_105846; ({ const Value t267367[] = {add(a2_105847, Value(0.06)), add(y_105848, Value(0.585)), Value(0.045), TX(1519)}; invoke(t267366, NM(112), SITE(176762), t267367, uint32_t(4)); }); });
(void)({ const Value t267368 = p_105846; ({ const Value t267369[] = {add(a2_105847, Value(0.06)), add(y_105848, Value(0.585)), Value(0.022), (equal(get(o_105849, NM(101), SITE(176763)), Value(0.0)) ? TX(17559) : TX(5744)), Value(0.0)}; invoke(t267368, NM(112), SITE(176764), t267369, uint32_t(5)); }); });
return undefined;
}
// function 169429
Value w20304(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106011 = c.fn->held_()[0]; const Value i_106013 = c.fn->held_()[1];  Value p2_106018 = c[0]; 
return ({ const Value t267753[] = {p2_106018, q2_106011, i_106013}; call(G.under10_5502, undefined, t267753, uint32_t(3)); });
}
// live 170015
Value w20408(const Call& c) { Globals& G = *now_; (void)c;     Value p_106251 = c[0]; Value t_106252 = c[1]; Value q3_106253 = c[2]; 
(void)({ const Value t268544[] = {p_106251, G.BERTS_5508, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14362), made(SHAPE(2744), {t_106252, TX(625), made(SHAPE(2803), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t268545[] = {Value((num(t_106252) * 6.0))}; call(G.sin11_5471, undefined, t268545, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t268546[] = {Value((num(t_106252) * 6.0))}; call(G.cos10_5472, undefined, t268546, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2452), ({ Obj* t268547 = object(2); t268547->put(NM(122), t_106252); copyInto(t268547, (truthy(({ const Value t268548 = q3_106253; ({ const Value t268549[] = {TX(2452), t_106252}; invoke(t268548, NM(2286), SITE(177302), t268549, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : made(SHAPE(1620), {TX(1009), TX(623)}))); Value{t268547}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t268544, uint32_t(6)); });
return undefined;
}
// function 170704
Value w20529(const Call& c) { Globals& G = *now_; (void)c;     Value p_106612 = c[0]; Value w_106613 = c[1]; Value h4_106614 = c[2]; 
(void)({ const Value t269515 = p_106612; ({ const Value t269516[] = {Value((-0.1)), Value((-0.1)), add(w_106613, Value(0.2)), add(h4_106614, Value(0.2)), TX(17930), Value(0.0)}; invoke(t269515, NM(126), SITE(177739), t269516, uint32_t(6)); }); });
{ double i_106615 = 0.0;
for (; (i_106615 < 6.0); (i_106615 = (i_106615 + 1.0))) {
(void)({ const Value t269518 = p_106612; ({ const Value t269519[] = {listed({listed({Value((-0.1)), Value((i_106615 * 0.09))}), listed({add(w_106613, Value(0.1)), Value(((i_106615 * 0.09) + 0.004))})}), TX(17931), Value(0.002)}; invoke(t269518, NM(183), SITE(177740), t269519, uint32_t(3)); }); });
} }
(void)({ const Value t269520 = p_106612; ({ const Value t269521[] = {Value(0.31), Value((num(h4_106614) / 2.0)), Value(function(w20530, "", 1, {}, 2)), Value(0.03)}; invoke(t269520, NM(431), SITE(177741), t269521, uint32_t(4)); }); });
(void)({ const Value t269522 = p_106612; ({ const Value t269523[] = {Value(0.31), Value(((num(h4_106614) / 2.0) + 0.15)), Value(0.008), TX(17651), G.INK21_5468, Value(0.001)}; invoke(t269522, NM(112), SITE(177742), t269523, uint32_t(6)); }); });
return undefined;
}
// function 170707
Value w20530(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106616 = c[0]; 
(void)({ const Value t269524 = p2_106616; ({ const Value t269525[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17591), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t269524, NM(126), SITE(177743), t269525, uint32_t(8)); }); });
(void)({ const Value t269526 = p2_106616; ({ const Value t269527[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t269528 = p2_106616; ({ const Value t269529[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17932)}), listed({Value(0.45), TX(17933)}), listed({Value(0.46), TX(17934)}), listed({Value(1.0), TX(1724)})}; invoke(t269528, NM(236), SITE(177744), t269529, uint32_t(8)); }); }), G.INK21_5468, Value(0.0), Value(0.001)}; invoke(t269526, NM(126), SITE(177745), t269527, uint32_t(8)); }); });
(void)({ const Value t269530 = p2_106616; ({ const Value t269531[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17624), Value(0.0)}; invoke(t269530, NM(126), SITE(177746), t269531, uint32_t(6)); }); });
Value C5_106617 = listed({TX(17278), TX(17737), TX(17738), TX(17598), TX(17935), TX(4601)});
{ double r_106618 = 0.0;
for (; (r_106618 < 2.0); (r_106618 = (r_106618 + 1.0))) {
{ double i_106619 = 0.0;
for (; ({ double t269534 = i_106619; (t269534 < (8.0 - r_106618)); }); (i_106619 = (i_106619 + 1.0))) {
{
double a2_106620 = ({ double t269535 = ((-0.165) + (i_106619 * 0.046)); (t269535 + (r_106618 * 0.023)); }); double b_106621 = ((-0.01) - (r_106618 * 0.055)); bool big3_106622 = ((r_106618 == 0.0) && (i_106619 == 4.0)); double k_106623 = (big3_106622 ? 1.35 : 1.0);
(void)({ const Value t269536 = p2_106616; ({ const Value t269537[] = {glue({TX(1643), Value((a2_106620 - (0.017 * k_106623))), TX(197), Value((b_106621 - 0.05)), TX(1525), Value((a2_106620 - (0.018 * k_106623))), TX(197), Value((b_106621 + (0.008 * k_106623))), TX(197), Value(a2_106620), TX(197), Value((b_106621 + (0.01 * k_106623))), TX(1525), Value((a2_106620 + (0.018 * k_106623))), TX(197), Value((b_106621 + (0.008 * k_106623))), TX(197), Value((a2_106620 + (0.017 * k_106623))), TX(197), Value((b_106621 - 0.05)), TX(3696)}), element(C5_106617, Jmod(({ double t269538 = (i_106619 * 5.0); (t269538 + (r_106618 * 2.0)); }), 6.0)), G.INK21_5468, Value(0.0012)}; invoke(t269536, NM(217), SITE(177747), t269537, uint32_t(4)); }); });
(void)({ const Value t269539 = p2_106616; ({ const Value t269540[] = {Value(a2_106620), Value((b_106621 + (0.026 * k_106623))), Value((0.0145 * k_106623)), ({ Value t269542 = listed({TX(16406), TX(3834), TX(17455), TX(17936)}); element(t269542, Jmod(({ double t269541 = i_106619; (t269541 + r_106618); }), 4.0)); }), G.INK21_5468, Value(0.0011)}; invoke(t269539, NM(112), SITE(177748), t269540, uint32_t(6)); }); });
(void)({ const Value t269543 = get(p2_106616, NM(7), SITE(177749)); invoke(t269543, NM(159), SITE(177750), nullptr, uint32_t(0)); });
(void)({ const Value t269544 = get(p2_106616, NM(7), SITE(177751)); ({ const Value t269545[] = {Value(a2_106620), Value((b_106621 + (0.029 * k_106623))), Value((0.0152 * k_106623)), Value(0.1), Value((M_PI - 0.1))}; invoke(t269544, NM(175), SITE(177752), t269545, uint32_t(5)); }); });
(void)({ Value t269549 = get(p2_106616, NM(7), SITE(177753)); ({ const Value t269548 = ({ Value t269547 = listed({TX(17937), TX(16408), TX(4319), TX(17938)}); element(t269547, Jmod(({ double t269546 = (i_106619 * 3.0); (t269546 + r_106618); }), 4.0)); }); set(t269549, NM(25), t269548, SITE(177754)); t269548; }); });
(void)({ const Value t269550 = get(p2_106616, NM(7), SITE(177755)); invoke(t269550, NM(161), SITE(177756), nullptr, uint32_t(0)); });
for (Walk t269551(listed({Value((-0.005)), Value(0.005)})); t269551.next();) { Value e_106624 = t269551.now();
(void)({ const Value t269552 = p2_106616; ({ const Value t269553[] = {Value((a2_106620 + (num(e_106624) * k_106623))), Value((b_106621 + (0.025 * k_106623))), Value(0.0012), TX(4642), Value(0.0)}; invoke(t269552, NM(112), SITE(177757), t269553, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t269554 = p2_106616; ({ const Value t269555[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16406), G.INK21_5468, Value(0.0012)}; invoke(t269554, NM(112), SITE(177758), t269555, uint32_t(6)); }); });
(void)({ const Value t269556 = p2_106616; ({ const Value t269557[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17939), G.INK21_5468, Value(0.0012)}; invoke(t269556, NM(221), SITE(177759), t269557, uint32_t(4)); }); });
(void)({ const Value t269558 = p2_106616; ({ const Value t269559[] = {TX(17940), TX(4350), Value(0.0)}; invoke(t269558, NM(217), SITE(177760), t269559, uint32_t(3)); }); });
(void)({ const Value t269560 = p2_106616; ({ const Value t269561[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17941), Value(0.004)}; invoke(t269560, NM(183), SITE(177761), t269561, uint32_t(3)); }); });
(void)({ const Value t269562 = p2_106616; ({ const Value t269563[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(337), Value(0.004)}; invoke(t269562, NM(112), SITE(177762), t269563, uint32_t(6)); }); });
for (Walk t269564(listed({Value(0.0), Value(1.0), Value(2.0)})); t269564.next();) { Value g_106625 = t269564.now();
(void)({ const Value t269565 = p2_106616; ({ const Value t269566[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t269567[] = {g_106625}; call(G.cos10_5472, undefined, t269567, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t269568[] = {g_106625}; call(G.sin11_5471, undefined, t269568, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t269569[] = {g_106625}; call(G.cos10_5472, undefined, t269569, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t269570[] = {g_106625}; call(G.sin11_5471, undefined, t269570, uint32_t(1)); })))))})}), TX(17941), Value(0.0012)}; invoke(t269565, NM(183), SITE(177763), t269566, uint32_t(3)); }); });
}
(void)({ const Value t269571[] = {p2_106616, TX(17942), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17941)}; call(G.hand5_5512, undefined, t269571, uint32_t(6)); });
return undefined;
}
// live 170798
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value p_106676 = c[0]; Value t_106677 = c[1]; Value q3_106678 = c[2]; 
double y_106679 = 0.16; double v_106680 = (truthy(get(q3_106678, NM(523), SITE(177815))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_106677) / 7.0))))); double spin_106681 = (less(t_106677, Value(7.0), 0) ? ({ double t269682 = (9.0 * num(t_106677)); (t269682 - (((9.0 * num(t_106677)) * num(t_106677)) / 14.0)); }) : 31.5);
(void)({ const Value t269683 = p_106676; ({ const Value t269684[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t269683, NM(315), SITE(177816), t269684, uint32_t(4)); }); });
(void)({ const Value t269685 = p_106676; ({ const Value t269686[] = {Value(0.98), Value((y_106679 - 0.04)), Value(function(w20549, "", 1, {Value(spin_106681)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t269685, NM(431), SITE(177817), t269686, uint32_t(6)); }); });
{ double i_106683 = 0.0;
for (; (i_106683 < 9.0); (i_106683 = (i_106683 + 1.0))) {
{
double a2_106684 = (0.2 + (i_106683 * 0.2));
(void)({ const Value t269688 = p_106676; ({ const Value t269689[] = {listed({listed({Value(a2_106684), Value((-0.05))}), listed({Value(((a2_106684 + 0.03) + (0.01 * num(({ const Value t269690[] = {add(t_106677, Value(i_106683))}; call(G.sin11_5471, undefined, t269690, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t269691[] = {Value(i_106683), Value(2.0)}; call(G.hash_226, undefined, t269691, uint32_t(2)); })))))})}), (truthy(Jmod(i_106683, 2.0)) ? TX(17956) : TX(17951)), Value(0.012)}; invoke(t269688, NM(183), SITE(177818), t269689, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 170855
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value p_106722 = c[0]; Value t_106723 = c[1]; Value q3_106724 = c[2]; 
double y_106725 = (num(get(q3_106724, NM(200), SITE(177854))) * 0.44);
(void)({ const Value t269763 = p_106722; ({ const Value t269764[] = {Value((-0.1)), Value(y_106725), Value(function(w20563, "", 1, {}, 2)), Value(0.02)}; invoke(t269763, NM(431), SITE(177855), t269764, uint32_t(4)); }); });
(void)({ const Value t269765 = p_106722; ({ const Value t269766[] = {listed({listed({Value(0.4), Value((y_106725 + 0.07))}), listed({Value(0.405), Value((num(get(q3_106724, NM(200), SITE(177856))) * 0.7))})}), TX(4023), Value(0.012)}; invoke(t269765, NM(183), SITE(177857), t269766, uint32_t(3)); }); });
(void)f5993(p_106722, TX(4712), Value(0.14), Value((y_106725 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5520, NM(1986), SITE(177858)));
(void)({ const Value t269767 = p_106722; ({ const Value t269768[] = {listed({listed({Value((-0.1)), Value((y_106725 - 0.32))}), listed({Value(0.12), Value((y_106725 - 0.19))}), listed({Value(0.1), Value((y_106725 - 0.1))}), listed({Value((-0.1)), Value((y_106725 - 0.16))})}), TX(4691), G.INK21_5468, Value(0.003)}; invoke(t269767, NM(221), SITE(177859), t269768, uint32_t(4)); }); });
(void)f5993(p_106722, TX(4712), Value(0.62), Value((y_106725 + 0.24)), Value(0.64), 1.0, ({ Obj* t269769 = object(2); copyInto(t269769, get(G.CUFF_5520, NM(1986), SITE(177860))); t269769->put(NM(114), Value((-1.0))); Value{t269769}; }));
(void)({ const Value t269770 = p_106722; ({ const Value t269771[] = {Value(0.415), Value(((num(get(q3_106724, NM(200), SITE(177861))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4023), G.INK21_5468, Value(0.002), Value(0.001)}; invoke(t269770, NM(126), SITE(177862), t269771, uint32_t(8)); }); });
(void)({ const Value t269772[] = {p_106722, t_106723, Value(0.9), get(q3_106724, NM(200), SITE(177863)), Value(26.0)}; call(G.drops_5490, undefined, t269772, uint32_t(5)); });
return undefined;
}
// function 170900
Value w20572(const Call& c) { (void)c;     Value p2_106752 = c[0]; Value h4_106753 = c[1]; 
return ({ const Value t269846 = p2_106752; ({ const Value t269847[] = {add(element(h4_106753, 0.0), Value(0.09)), Value((num(element(h4_106753, 1.0)) - 0.06)), Value(function(w20573, "", 1, {}, 2))}; invoke(t269846, NM(431), SITE(177899), t269847, uint32_t(3)); }); });
}
// function 170932
Value w20580(const Call& c) { Globals& G = *now_; (void)c;     Value p_106773 = c[0]; Value w_106774 = c[1]; Value h4_106775 = c[2]; 
(void)({ const Value t269895[] = {p_106773, w_106774, h4_106775, TX(17770), TX(17771)}; call(G.night10_5432, undefined, t269895, uint32_t(5)); });
for (Walk t269896(listed({listed({Value(0.12), TX(17774)}), listed({Value(1.42), TX(17775)})})); t269896.next();) { const Value t269897 = listOf(t269896.now()); Value a2_106776 = element(t269897, 0.0); Value c2_106777 = element(t269897, 1.0);
{
(void)({ const Value t269898 = p_106773; ({ const Value t269899[] = {Value((num(a2_106776) - 0.3)), Value((num(h4_106775) * 0.2)), Value(0.72), Value((num(h4_106775) * 0.4)), c2_106777}; invoke(t269898, NM(126), SITE(177921), t269899, uint32_t(5)); }); });
(void)({ const Value t269900 = p_106773; ({ const Value t269901[] = {listed({listed({Value((num(a2_106776) - 0.4)), Value((num(h4_106775) * 0.6))}), listed({add(a2_106776, Value(0.5)), Value((num(h4_106775) * 0.6))}), listed({add(a2_106776, Value(0.36)), Value((num(h4_106775) * 0.74))}), listed({Value((num(a2_106776) - 0.26)), Value((num(h4_106775) * 0.74))})}), TX(17777)}; invoke(t269900, NM(221), SITE(177922), t269901, uint32_t(2)); }); });
(void)({ const Value t269902 = p_106773; ({ const Value t269903[] = {a2_106776, Value((num(h4_106775) * 0.2)), Value(0.16), Value((num(h4_106775) * 0.26)), TX(17740)}; invoke(t269902, NM(126), SITE(177923), t269903, uint32_t(5)); }); });
}
}
(void)({ const Value t269904 = p_106773; ({ const Value t269905[] = {Value((-0.1)), Value((-0.1)), add(w_106774, Value(0.2)), Value((num(h4_106775) * 0.32)), TX(17686), Value(0.0)}; invoke(t269904, NM(126), SITE(177924), t269905, uint32_t(6)); }); });
return undefined;
}
// live 171040
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value p_106836 = c[0]; Value t_106837 = c[1]; Value q3_106838 = c[2]; 
Value h4_106839 = get(q3_106838, NM(200), SITE(177998)); bool later_106840 = less(({ Value t270055; t270055 = ({ const Value t270056 = get(q3_106838, NM(217), SITE(177999)); if (t270056.none()) goto L270054; get(t270056, NM(115), SITE(178000)); }); L270054: t270055; }), Value(20.0), 1);
(void)({ const Value t270057 = p_106836; ({ const Value t270058[] = {Value(0.42), Value((num(h4_106839) * 0.13)), Value(0.34), Value((num(h4_106839) * 0.42)), ({ const Value t270059 = p_106836; ({ const Value t270060[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(1661)}), listed({Value(1.0), TX(4163)})}; invoke(t270059, NM(236), SITE(178001), t270060, uint32_t(7)); }); }), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t270057, NM(126), SITE(178002), t270058, uint32_t(8)); }); });
(void)({ const Value t270061 = p_106836; ({ const Value t270062[] = {Value(0.53), Value((num(h4_106839) * 0.24)), Value(0.12), Value((num(h4_106839) * 0.2)), TX(4480), G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t270061, NM(126), SITE(178003), t270062, uint32_t(8)); }); });
(void)({ const Value t270063 = p_106836; ({ const Value t270064[] = {Value(0.59), Value((num(h4_106839) * 0.34)), Value(0.028), TX(3823), G.INK21_5468, Value(0.003)}; invoke(t270063, NM(112), SITE(178004), t270064, uint32_t(6)); }); });
(void)({ const Value t270065 = p_106836; ({ const Value t270066[] = {Value(0.582), Value(((num(h4_106839) * 0.34) + 0.008)), Value(0.008), TX(18007), Value(0.0)}; invoke(t270065, NM(112), SITE(178005), t270066, uint32_t(5)); }); });
for (Walk t270067(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t270067.next();) { const Value t270068 = listOf(t270067.now()); Value a2_106842 = element(t270068, 0.0); Value b_106843 = element(t270068, 1.0);
(void)({ const Value t270069[] = {p_106836, a2_106842, Value((num(h4_106839) * num(b_106843))), Value(0.015)}; call(G.bolt_5525, undefined, t270069, uint32_t(4)); });
}
if (later_106840) {
{
if (!equal(get(q3_106838, NM(919), SITE(178006)), TX(2482))) {
for (Walk t270070(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t270070.next();) { const Value t270071 = listOf(t270070.now()); Value a2_106844 = element(t270071, 0.0); Value s2_106845 = element(t270071, 1.0);
(void)({ const Value t270072 = p_106836; ({ const Value t270073[] = {add(a2_106844, Value(0.02)), Value((num(h4_106839) * 0.82)), Value(function(w20600, "", 1, {}, 2)), Value(0.0), s2_106845}; invoke(t270072, NM(431), SITE(178007), t270073, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_106841 = (truthy(get(q3_106838, NM(523), SITE(178008))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t270074[] = {Value((num(t_106837) * 2.4))}; call(G.sin11_5471, undefined, t270074, uint32_t(1)); })))));
(void)({ const Value t270075 = p_106836; ({ const Value t270076[] = {Value(0.725), Value((num(h4_106839) * 0.49)), Value(function(w20601, "", 1, {}, 2)), Value(((-0.2) + r_106841))}; invoke(t270075, NM(431), SITE(178009), t270076, uint32_t(4)); }); });
(void)({ const Value t270077 = p_106836; ({ const Value t270078[] = {Value(0.42), Value((num(h4_106839) * 0.6)), Value(0.26), Value(0.035), TX(3852), G.INK21_5468, Value(0.004), Value(0.0025)}; invoke(t270077, NM(126), SITE(178010), t270078, uint32_t(8)); }); });
(void)({ const Value t270079 = p_106836; ({ const Value t270080[] = {Value(0.52), Value(((num(h4_106839) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18008), G.INK21_5468, Value(0.008), Value(0.002)}; invoke(t270079, NM(126), SITE(178011), t270080, uint32_t(8)); }); });
(void)({ const Value t270081 = p_106836; ({ const Value t270082[] = {Value((0.55 + (0.006 * num(({ const Value t270083[] = {Value((num(t_106837) * 0.8))}; call(G.sin11_5471, undefined, t270083, uint32_t(1)); }))))), Value(((num(h4_106839) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16763), TX(18009), Value(0.0014)}; invoke(t270081, NM(216), SITE(178012), t270082, uint32_t(7)); }); });
(void)({ const Value t270084[] = {p_106836, t_106837, Value(0.9), h4_106839, Value(34.0)}; call(G.drops_5490, undefined, t270084, uint32_t(5)); });
return undefined;
}
// live 171144
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value p_106910 = c[0]; Value t_106911 = c[1]; Value q3_106912 = c[2]; 
double y_106913 = ((num(get(q3_106912, NM(200), SITE(178060))) / 2.0) - 0.03); Value u_106914 = ({ const Value t270213[] = {q3_106912, t_106911, Value(0.5), Value(1.1)}; call(G.since_5516, undefined, t270213, uint32_t(4)); });
(void)f5993(p_106910, TX(205), Value(0.1), Value((y_106913 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5520, NM(2005), SITE(178061)));
(void)({ const Value t270214 = p_106910; ({ const Value t270215[] = {Value(0.26), Value(y_106913), Value(function(w20624, "", 1, {u_106914}, 2)), Value(0.1), Value(1.35)}; invoke(t270214, NM(431), SITE(178062), t270215, uint32_t(5)); }); });
return undefined;
}
// has 171360
Value w20666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107025 = c[0]; 
return Value(!!truthy(({ Value t270517; t270517 = ({ const Value t270518 = get(self, NM(1035), SITE(178259)); if (t270518.none()) goto L270516; ({ const Value t270519[] = {who4_107025}; invoke(t270518, NM(57), SITE(178260), t270519, uint32_t(1)); }); }); L270516: t270517; })));
}
// function 171953
Value w20756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107206 = c[0]; 
return Value(({ Value t271425 = get(l2_107206, NM(49), SITE(179220)); equal(t271425, Value(num(element(get(self, NM(53), SITE(179221)), 1.0)))); }));
}
// function 171955
Value w20757(const Call& c) { (void)c;   const Value f3_107204 = c.fn->held_()[0];  Value k_107207 = c[0]; 
return Value((equal(element(get(get(f3_107204, NM(217), SITE(179222)), NM(235), SITE(179223)), k_107207), Value(true)) || less(element(get(get(f3_107204, NM(217), SITE(179224)), NM(235), SITE(179225)), k_107207), Value(0.08), 1)));
}
// line 172283
Value w20847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107400 = c[0]; 
Value r_107401 = get(v_107400, NM(336), SITE(179993)); Value t_107402 = get(r_107401, NM(1983), SITE(179994)); Value me_107403 = get(get(r_107401, NM(930), SITE(179995)), NM(110), SITE(179996)); Value side7_107404 = Value(function(w20848, "side7", 5, {r_107401}, 2));
double lead_107405 = (truthy(t_107402) ? ({ Value t272140 = get(get(r_107401, NM(856), SITE(179997)), NM(2059), SITE(179998)); (num(t272140) - num(get(get(r_107401, NM(856), SITE(179999)), NM(1983), SITE(180000)))); }) : 0.0);
bool help_107407 = (!truthy(t_107402) && !truthy(({ const Value t272141 = self; invoke(t272141, NM(1877), SITE(180001), nullptr, uint32_t(0)); })));
return made(SHAPE(2882), {(truthy(t_107402) ? TX(15856) : (help_107407 ? TX(18244) : TX(15884))), get(get(get(self, NM(77), SITE(180002)), NM(2035), SITE(180003)), NM(64), SITE(180004)), glue({(help_107407 ? TX(2) : ({ const Value t272142 = self; invoke(t272142, NM(2073), SITE(180005), nullptr, uint32_t(0)); })), (truthy(t_107402) ? glue({TX(18245), ({ const Value t272143[] = {get(r_107401, NM(930), SITE(180006)), TX(3040), get(r_107401, NM(2054), SITE(180007)), ((lead_107405 > 0.0) ? glue({TX(18246), ({ const Value t272144 = Value(lead_107405); ({ const Value t272145[] = {Value(2.0)}; invoke(t272144, NM(174), SITE(180008), t272145, uint32_t(1)); }); }), TX(18247)}) : ((lead_107405 < 0.0) ? glue({TX(18248), ({ const Value t272146 = Value((-lead_107405)); ({ const Value t272147[] = {Value(2.0)}; invoke(t272146, NM(174), SITE(180009), t272147, uint32_t(1)); }); }), TX(18249)}) : TX(18250))), get(get(r_107401, NM(930), SITE(180010)), NM(64), SITE(180011))}; call(side7_107404, undefined, t272143, uint32_t(5)); }), ({ const Value t272148[] = {made(SHAPE(2884), {get(t_107402, NM(110), SITE(180012)), get(t_107402, NM(64), SITE(180013))}), get(t_107402, NM(64), SITE(180014)), get(t_107402, NM(2054), SITE(180015)), ({ Value t272149 = get(get(r_107401, NM(856), SITE(180016)), NM(1983), SITE(180017)); f20849(t272149, get(get(r_107401, NM(856), SITE(180018)), NM(2059), SITE(180019)), lead_107405); }), ({ const Value t272150[] = {get(t_107402, NM(110), SITE(180020))}; call(G.carName_4621, undefined, t272150, uint32_t(1)); })}; call(side7_107404, undefined, t272148, uint32_t(5)); }), TX(2694)}) : (help_107407 ? glue({TX(18251), ({ const Value t272151[] = {get(r_107401, NM(930), SITE(180021))}; call(G.pic_5537, undefined, t272151, uint32_t(1)); }), TX(2694), ({ const Value t272152 = self; ({ const Value t272153[] = {r_107401}; invoke(t272152, NM(626), SITE(180022), t272153, uint32_t(1)); }); }), TX(18214), ({ const Value t272154[] = {({ const Value t272155[] = {get(self, NM(77), SITE(180023)), r_107401}; call(G.briefing_4857, undefined, t272155, uint32_t(2)); })}; call(G.h3_5544, undefined, t272154, uint32_t(1)); }), TX(18234)}) : glue({TX(18252), ({ const Value t272156[] = {get(r_107401, NM(930), SITE(180024))}; call(G.pic_5537, undefined, t272156, uint32_t(1)); }), TX(2694)}))), (help_107407 ? TX(2) : glue({TX(18214), ({ const Value t272157[] = {({ const Value t272158[] = {get(self, NM(77), SITE(180025)), r_107401}; call(G.briefing_4857, undefined, t272158, uint32_t(2)); })}; call(G.h3_5544, undefined, t272157, uint32_t(1)); }), TX(2649)})), (truthy(t_107402) ? ({ const Value t272159 = self; invoke(t272159, NM(2387), SITE(180026), nullptr, uint32_t(0)); }) : TX(2))}), TX(18253)});
}
// function 172366
Value w20896(const Call& c) { (void)c;     Value a2_107524 = c[0]; Value b_107525 = c[1]; 
return Value(({ const double t272465 = ({ bool t272463 = !!truthy(get(a2_107524, NM(854), SITE(180334))); (double(t272463) - double(!!truthy(get(b_107525, NM(854), SITE(180335))))); }); truthy(t272465) ? t272465 : ({ bool t272464 = equal(element(get(b_107525, NM(922), SITE(180336)), 0.0), TX(2865)); (double(t272464) - double(equal(element(get(a2_107524, NM(922), SITE(180337)), 0.0), TX(2865)))); }); }));
}
// function 174164
Value w21125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273850 = get(G.body2_5558, NM(18), SITE(181684)); ({ const Value t273851[] = {TX(13787)}; invoke(t273850, NM(2375), SITE(181685), t273851, uint32_t(1)); }); });
}
// venue 174829
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5830;
}
// shift 174830
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value v_107977 = c[0]; 
(void)({ const Value t274721 = v_107977; set(G.S36_5584, NM(2366), t274721, SITE(182496)); t274721; });
(void)({ const Value t274722 = G.store4_4339; ({ const Value t274723[] = {TX(4829), v_107977}; invoke(t274722, NM(179), SITE(182497), t274723, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
return undefined;
}
// covered 174835
Value w21286(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_5780));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f89, "leafwork.js:18 there2"},
{(const void*)w151, "germanykit.js:31 function"},
{(const void*)f297, "germanyland.js:149 r"}, {(const void*)w297, "germanyland.js:149 r"},
{(const void*)w395, "road.js:49 function"},
{(const void*)w445, "road.js:211 function"},
{(const void*)f519, "lampmap.js:6 dipped"},
{(const void*)f536, "figure.js:158 bone0"},
{(const void*)f546, "figure.js:171 go4"},
{(const void*)w687, "fauna.js:216 function"},
{(const void*)f722, "wildkin.js:79 face"},
{(const void*)w881, "restplace.js:63 function"},
{(const void*)f888, "restplace.js:80 shade2"},
{(const void*)w912, "stationlocal.js:57 function"},
{(const void*)w991, "stationlocal.js:109 function"},
{(const void*)g1082, "stationlocal.js:161 function"}, {(const void*)w1082, "stationlocal.js:161 function"},
{(const void*)g1143, "stationwild.js:31 function"}, {(const void*)w1143, "stationwild.js:31 function"},
{(const void*)w1151, "stationwild.js:33 function"},
{(const void*)w1239, "stationwild.js:65 function"},
{(const void*)g1317, "stationrest.js:74 function"}, {(const void*)w1317, "stationrest.js:74 function"},
{(const void*)g1349, "stationmoonrest.js:35 function"}, {(const void*)w1349, "stationmoonrest.js:35 function"},
{(const void*)f1494, "roadsky.js:54 col"}, {(const void*)w1494, "roadsky.js:54 col"},
{(const void*)w1515, "africabeasts.js:109 function"},
{(const void*)f1539, "bodylight.js:21 next"}, {(const void*)w1539, "bodylight.js:21 next"},
{(const void*)f1566, "carpipes.js:43 line8"},
{(const void*)f1576, "carart.js:1193 at14"},
{(const void*)w1631, "carart.js:1302 function"},
{(const void*)w1779, "shopwrecks.js:36 function"},
{(const void*)f1825, "groundwork.js:16 Y"},
{(const void*)w1835, "groundwork.js:26 function"},
{(const void*)w1848, "roadpaint.js:22 function"},
{(const void*)f1980, "roadview.js:223 at14"},
{(const void*)f2131, "roadview.js:594 track3"},
{(const void*)f2180, "roadview.js:679 veh_"},
{(const void*)f2229, "roadview.js:171 near32"},
{(const void*)w2245, "roadview.js:183 function"},
{(const void*)w2277, "roadview.js:272 draw"},
{(const void*)w2311, "roadview.js:575 function"},
{(const void*)w2453, "nevadaview.js:333 function"},
{(const void*)f2483, "nevadaland.js:71 dumps"},
{(const void*)f2611, "africalittles.js:13 file"},
{(const void*)w2691, "africamarket.js:66 function"},
{(const void*)w2696, "africamarket.js:69 function"},
{(const void*)w2843, "africaplaces.js:42 function"},
{(const void*)f2844, "africaplaces.js:45 at14"},
{(const void*)w3113, "mooncity.js:111 function"},
{(const void*)f3196, "mooncity.js:202 apron"}, {(const void*)w3196, "mooncity.js:202 apron"},
{(const void*)f3330, "dreamview.js:33 r"},
{(const void*)f3355, "dreamview.js:98 lattice"},
{(const void*)f3358, "dreamview.js:131 rock"},
{(const void*)w3421, "japantokyo.js:15 function"},
{(const void*)w3741, "borewall.js:9 function"},
{(const void*)f3837, "sites.js:317 stroke"},
{(const void*)w4037, "form3.js:166 function"},
{(const void*)f4038, "form3.js:167 flat10"},
{(const void*)f4069, "houses.js:13 of3"},
{(const void*)w4341, "skin.js:22 function"},
{(const void*)f4495, "solid.js:93 N8"},
{(const void*)w4516, "solid.js:130 function"},
{(const void*)w4523, "solid.js:131 function"},
{(const void*)f4618, "traffic.js:677 roofglass"},
{(const void*)f4619, "traffic.js:678 brush"},
{(const void*)w4647, "rows.js:12 function"},
{(const void*)w4725, "crash.js:132 function"},
{(const void*)w4763, "ground.js:26 slowed"},
{(const void*)w4849, "builder.js:123 function"},
{(const void*)w4851, "builder.js:127 function"},
{(const void*)f4855, "builder.js:14 things20"},
{(const void*)f5060, "career.js:470 sponsorTick"},
{(const void*)w5081, "career.js:689 function"},
{(const void*)w5189, "career.js:923 function"},
{(const void*)w5199, "career.js:928 function"},
{(const void*)f5325, "shopunder.js:15 down3"},
{(const void*)w5372, "shopollie.js:62 function"},
{(const void*)w5433, "shopollie.js:161 at"},
{(const void*)w5505, "shophome.js:57 function"},
{(const void*)w5532, "shophome.js:68 function"},
{(const void*)w5619, "shopshed.js:191 view"},
{(const void*)w5624, "shopshed.js:193 function"},
{(const void*)f5661, "shopshed.js:237 x"},
{(const void*)w5693, "shopshed.js:263 fx"},
{(const void*)w5710, "shopshed.js:280 function"},
{(const void*)w5777, "shopacts.js:39 function"},
{(const void*)w5807, "shopacts.js:76 function"},
{(const void*)w5864, "shoplines.js:39 function"},
{(const void*)w5873, "shopvoice.js:22 function"},
{(const void*)f5888, "shopdeal.js:27 at14"},
{(const void*)w5906, "shopdeal.js:91 function"},
{(const void*)f6012, "main.js:37 moveTo"},
{(const void*)f6266, "dials2.js:16 pick7"},
{(const void*)w6349, "dials2.js:234 max"},
{(const void*)w6353, "dials2.js:245 back"},
{(const void*)w6358, "dials2.js:263 function"},
{(const void*)w6381, "dials2.js:321 back"},
{(const void*)w6429, "dials2.js:425 live"},
{(const void*)w6575, "dials.js:252 live"},
{(const void*)w6660, "dials.js:411 function"},
{(const void*)w6721, "dials.js:500 place"},
{(const void*)w6741, "dials.js:564 worn"},
{(const void*)w6748, "dials.js:577 state"},
{(const void*)w6781, "clocks.js:41 wedge"},
{(const void*)w6805, "clocks.js:159 on"},
{(const void*)w6818, "clocks.js:208 function"},
{(const void*)w6874, "clocks.js:301 function"},
{(const void*)w6877, "clocks.js:303 function"},
{(const void*)w6951, "ready.js:26 rgb2"},
{(const void*)w6992, "motion.js:45 hit"},
{(const void*)w7183, "germanyview.js:89 function"},
{(const void*)w7197, "germanyview.js:126 schnucken"},
{(const void*)w7223, "germanchurches.js:40 function"},
{(const void*)f7250, "germanydom.js:42 at14"},
{(const void*)w7290, "alpsview.js:7 function"},
{(const void*)w7298, "alpsview.js:33 function"},
{(const void*)f7345, "alpsview.js:90 hill2"},
{(const void*)w7366, "alpsview.js:135 football"},
{(const void*)w7411, "germanysights.js:24 gasometer"},
{(const void*)f7510, "germanyland.js:37 W8"},
{(const void*)w7512, "germanyland.js:42 terrace"},
{(const void*)w7638, "germanylittles.js:82 cafe"},
{(const void*)w7639, "germanylittles.js:85 busker"},
{(const void*)w7663, "germanylittles.js:120 borderstone"},
{(const void*)f7791, "roadfast.js:49 put6"},
{(const void*)w7807, "roadfast.js:71 function"},
{(const void*)w7862, "roadknown.js:9 function"},
{(const void*)w7885, "roadroom.js:16 rate"},
{(const void*)w7942, "roadhand.js:65 soft"},
{(const void*)w8121, "figure.js:91 photo"},
{(const void*)w8305, "moonsuit.js:18 hx2"},
{(const void*)w8311, "stationroom.js:7 hash2"},
{(const void*)w8404, "roadstop.js:181 function"},
{(const void*)w8431, "stationlocal.js:15 roofBird"},
{(const void*)w8477, "stationmoonrest.js:7 group3"},
{(const void*)w8727, "stationlife.js:212 function"},
{(const void*)w8789, "stationlife.js:262 guitarcase"},
{(const void*)w8864, "roadherd.js:22 function"},
{(const void*)w8873, "roadherd.js:52 function"},
{(const void*)f9014, "carart.js:1344 t"}, {(const void*)w9014, "carart.js:1344 t"},
{(const void*)w9039, "shopthings.js:1 basket"},
{(const void*)w9165, "roadage.js:123 function"},
{(const void*)f9306, "weather.js:79 add10"},
{(const void*)w9359, "wild.js:57 seat"},
{(const void*)w9389, "wild.js:96 function"},
{(const void*)w9421, "wild.js:152 function"},
{(const void*)w9443, "weatherview.js:75 road"},
{(const void*)w9456, "weatherview.js:83 function"},
{(const void*)w9484, "weatherview.js:179 grit"},
{(const void*)w9490, "shopthings.js:18 field"},
{(const void*)w9553, "shopthings.js:110 function"},
{(const void*)w9605, "shopwrecks.js:62 function"},
{(const void*)w9614, "shopwrecks.js:71 function"},
{(const void*)w9616, "shopwrecks.js:77 function"},
{(const void*)w9648, "outside.js:8 function"},
{(const void*)w9666, "roaddust.js:28 put6"},
{(const void*)w9705, "light.js:47 function"},
{(const void*)w9720, "light.js:183 speck"},
{(const void*)w9736, "stills.js:24 draw"},
{(const void*)w9765, "roadview.js:104 firBig"},
{(const void*)w9828, "alpssights.js:42 watercastle"},
{(const void*)w9962, "alpsland.js:39 has"},
{(const void*)w10010, "alpslittles.js:7 stall2"},
{(const void*)w10023, "alpslittles.js:31 bathing"},
{(const void*)w10032, "alpslittles.js:47 flagthrower"},
{(const void*)w10091, "tow.js:17 function"},
{(const void*)w10095, "nevadaview.js:9 pane2"},
{(const void*)w10307, "nevadaland.js:143 function"},
{(const void*)w10347, "nevadaregions.js:52 function"},
{(const void*)w10372, "lap.js:9 sail"},
{(const void*)w10495, "nevadasights.js:137 minetown"},
{(const void*)f10524, "nevadalittles.js:9 L3"},
{(const void*)w10574, "nevadalittles.js:68 muletrain"},
{(const void*)w10793, "africaplants.js:30 protea"},
{(const void*)w10798, "africaplants.js:32 marula"},
{(const void*)w10871, "africalittles.js:44 hyenas"},
{(const void*)w10900, "africalittles.js:65 maizewomen"},
{(const void*)w11039, "stalls.js:8 bank3"},
{(const void*)w11057, "stalls.js:22 function"},
{(const void*)w11212, "asiaview.js:230 longhouses"},
{(const void*)w11330, "asiaplaces.js:85 louvre"},
{(const void*)w11333, "asiaplaces.js:147 floatvillage"},
{(const void*)w11440, "africaplaces.js:27 atlas"},
{(const void*)w11468, "africaplaces.js:142 function"},
{(const void*)w11478, "africaplaces.js:152 kasbah"},
{(const void*)w11490, "africaplaces.js:166 function"},
{(const void*)w11612, "africa.js:193 season"},
{(const void*)w11618, "asiabazaar.js:9 buyers2"},
{(const void*)w11640, "asiabazaar.js:26 function"},
{(const void*)w11657, "asiabazaar.js:52 back"},
{(const void*)w11781, "floridaview.js:143 X"},
{(const void*)f11790, "floridaview.js:154 wave"},
{(const void*)w11804, "floridaview.js:172 function"},
{(const void*)w11835, "floridaview.js:211 rocketpark"},
{(const void*)w11855, "floridaview.js:234 beachcart"},
{(const void*)w11895, "floridaview.js:275 panther"},
{(const void*)w11932, "floridaplaces.js:9 season2"},
{(const void*)w12045, "floridaplaces.js:229 assembly"},
{(const void*)w12149, "florida.js:11 beach3"},
{(const void*)w12171, "florida.js:59 function"},
{(const void*)w12262, "moonstamp.js:21 round"},
{(const void*)w12440, "mooncity.js:123 look"},
{(const void*)w12463, "mooncity.js:241 roof"},
{(const void*)w12540, "moonsights.js:16 function"},
{(const void*)w12587, "moonrest.js:9 function"},
{(const void*)w12594, "moonrest.js:48 function"},
{(const void*)w12652, "dreamview.js:155 dish"},
{(const void*)w12680, "dream.js:67 function"},
{(const void*)w12704, "japankit.js:17 cicada"},
{(const void*)w12810, "japantokyo.js:156 function"},
{(const void*)w12853, "japanplaces.js:17 farmhouse"},
{(const void*)w12906, "japanplaces.js:71 noticeboard"},
{(const void*)w12973, "japanlittles.js:58 stonelantern"},
{(const void*)w13128, "japan.js:49 function"},
{(const void*)w13183, "stamps.js:30 function"},
{(const void*)w13222, "rails.js:11 near"},
{(const void*)f13237, "rails.js:28 end"},
{(const void*)w13407, "sites.js:171 up"},
{(const void*)w13453, "sites.js:306 function"},
{(const void*)w13614, "moon.js:112 function"},
{(const void*)w13679, "moon.js:155 function"},
{(const void*)w13703, "moon.js:158 function"},
{(const void*)w13987, "scene.js:97 piece"},
{(const void*)w14025, "scene.js:117 function"},
{(const void*)w14089, "scene.js:166 function"},
{(const void*)w14090, "scene.js:172 signal"},
{(const void*)f14106, "scene.js:181 up6"},
{(const void*)w14232, "sky.js:7 soft7"},
{(const void*)w14242, "sky.js:37 tend"},
{(const void*)w14330, "traffic.js:37 below"},
{(const void*)w14342, "traffic.js:82 lid"},
{(const void*)w14429, "traffic.js:257 first"},
{(const void*)w14470, "traffic.js:295 function"},
{(const void*)w14510, "traffic.js:391 pair2"},
{(const void*)w14581, "traffic.js:504 function"},
{(const void*)w14631, "traffic.js:605 back"},
{(const void*)w14740, "eight.js:351 bonnet"},
{(const void*)w15011, "icons.js:402 front"},
{(const void*)w15056, "cars3.js:63 front"},
{(const void*)w15211, "hoods.js:62 draw"},
{(const void*)w15212, "hoods.js:64 draw"},
{(const void*)w15319, "maker.js:6 mesh"},
{(const void*)w15370, "rules.js:38 function"},
{(const void*)w15481, "sunmap.js:22 use"},
{(const void*)w15624, "view.js:94 run"},
{(const void*)w15649, "view.js:151 function"},
{(const void*)w15740, "eight.js:57 door"},
{(const void*)w15918, "scene.js:146 gap"},
{(const void*)w15990, "scene.js:404 kicked"},
{(const void*)w16024, "scene.js:591 hole"},
{(const void*)w16049, "scene.js:627 pen7"},
{(const void*)w16065, "scene.js:679 function"},
{(const void*)w16121, "ride.js:13 end"},
{(const void*)w16203, "order.js:3 function"},
{(const void*)w16214, "order.js:15 row4"},
{(const void*)w16301, "ground.js:24 stretch2"},
{(const void*)w16397, "crowd.js:270 function"},
{(const void*)w16435, "surroundlife.js:23 function"},
{(const void*)w16437, "surroundlife.js:25 function"},
{(const void*)w16438, "surroundlife.js:26 function"},
{(const void*)w16458, "surroundlife.js:47 function"},
{(const void*)w16570, "surroundlife.js:165 function"},
{(const void*)w16602, "surroundlife.js:199 function"},
{(const void*)w16776, "surround.js:164 function"},
{(const void*)w16789, "surround.js:166 function"},
{(const void*)w16882, "station.js:40 set"},
{(const void*)w16945, "station.js:160 chain"},
{(const void*)w16986, "radio.js:19 mix15"},
{(const void*)w17051, "announcer.js:69 news"},
{(const void*)w17141, "stage.js:67 sweeps"},
{(const void*)w17151, "stage.js:76 plan"},
{(const void*)w17278, "venue.js:128 function"},
{(const void*)f17307, "venue.js:168 poly2"},
{(const void*)w17561, "story.js:30 lines"},
{(const void*)w17570, "story.js:54 then"},
{(const void*)w17572, "story.js:56 log"},
{(const void*)w17606, "story.js:120 then"},
{(const void*)w17621, "story.js:147 ask"},
{(const void*)w17738, "story.js:349 log"},
{(const void*)w17748, "story.js:366 only"},
{(const void*)w17755, "story.js:372 none"},
{(const void*)w17778, "story.js:418 tease"},
{(const void*)w17801, "story.js:446 lines"},
{(const void*)w17906, "career.js:213 forNew"},
{(const void*)w17943, "career.js:286 score"},
{(const void*)w17976, "career.js:344 wayOf"},
{(const void*)w18020, "career.js:485 ok"},
{(const void*)w18088, "career.js:502 title"},
{(const void*)w18098, "career.js:531 jobShow"},
{(const void*)w18177, "career.js:613 function"},
{(const void*)w18316, "career.js:1000 function"},
{(const void*)w18399, "career.js:1044 function"},
{(const void*)w18538, "shoprudy.js:71 function"},
{(const void*)f18573, "shopcar.js:41 line8"},
{(const void*)w18629, "shopollie.js:1 HIGH"},
{(const void*)w18663, "shopunder.js:9 heightFor"},
{(const void*)w18899, "shopdrive.js:67 function"},
{(const void*)w18904, "shopdrive.js:70 state2"},
{(const void*)w19001, "shophome.js:131 function"},
{(const void*)w19018, "shophome.js:136 function"},
{(const void*)w19155, "shopshed.js:161 function"},
{(const void*)w19163, "shopshed.js:181 glitter"},
{(const void*)w19298, "shoplife.js:43 at"},
{(const void*)w19368, "shopvoice.js:71 stop"},
{(const void*)w19403, "shopsound.js:45 play"},
{(const void*)w19420, "shop.js:14 function"},
{(const void*)w19433, "shop.js:33 view"},
{(const void*)w19472, "shop.js:69 X"},
{(const void*)w19581, "shopdeal.js:39 carton"},
{(const void*)w19638, "shopbig.js:57 function"},
{(const void*)w19648, "shopbig.js:63 at13"},
{(const void*)w19735, "firstplaces.js:93 function"},
{(const void*)w19738, "firstplaces.js:101 place7"},
{(const void*)w19816, "firstevening.js:66 step"},
{(const void*)w19846, "firstevening.js:143 function"},
{(const void*)w19854, "firstevening.js:151 function"},
{(const void*)w19865, "firstevening.js:168 function"},
{(const void*)w20053, "weekcard.js:78 live"},
{(const void*)w20259, "storyart.js:28 eye3"},
{(const void*)w20304, "storyart.js:68 function"},
{(const void*)w20408, "storyart.js:126 live"},
{(const void*)w20529, "storyart.js:189 function"},
{(const void*)w20530, "storyart.js:189 function"},
{(const void*)w20548, "storyart.js:195 live"},
{(const void*)w20562, "storyart.js:200 live"},
{(const void*)w20572, "storyart.js:204 function"},
{(const void*)w20580, "storyart.js:207 function"},
{(const void*)w20599, "storyart.js:213 live"},
{(const void*)w20623, "storyart.js:221 live"},
{(const void*)w20666, "storyart.js:254 has"},
{(const void*)w20756, "careerview.js:107 function"},
{(const void*)w20757, "careerview.js:107 function"},
{(const void*)w20847, "careerview.js:207 line"},
{(const void*)w20896, "careerview.js:257 function"},
{(const void*)w21125, "main.js:338 function"},
{(const void*)w21276, "main.js:478 venue"},
{(const void*)w21280, "main.js:479 shift"},
{(const void*)w21286, "main.js:479 covered"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
