#include "game.hpp"
// lone 7670
Value f48(Value time_6798, Value rate_6799, Value j_6800, Value seed2_6801) { Globals& G = *now_; if (missing(seed2_6801)) seed2_6801 = Value(0.0); 
double p_6802 = ({ double t444 = ({ double t442 = (num(time_6798) * num(rate_6799)); (t442 * (0.72 + (0.56 * num(({ const Value t441[] = {Value(double(i32(num(seed2_6801)) | i32(0.0))), j_6800, Value(31.0)}; call(G.hash_29, undefined, t441, uint32_t(3)); }))))); }); (t444 + (9.0 * num(({ const Value t443[] = {Value(double(i32(num(seed2_6801)) | i32(0.0))), j_6800, Value(32.0)}; call(G.hash_29, undefined, t443, uint32_t(3)); })))); }); double k_6803 = std::floor(p_6802);
return listed({Value((p_6802 - k_6803)), Value(function(w49, "", 1, {seed2_6801, j_6800, Value(k_6803)}, 2))});
}
// h4 14766
Value f238(double q2_8479, Value sd_8462, Value o_8457) { Globals& G = *now_; 
return ({ const Value t3591[] = {sd_8462, Value((763.0 + q2_8479)), get(o_8457, NM(92), SITE(2294)), get(o_8457, NM(97), SITE(2295))}; call(G.hash_29, undefined, t3591, uint32_t(4)); });
}
// function 17188
Value w306(const Call& c) { (void)c;   Box* x2_8950 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8962 = c[0]; 
return ({ const Value t4652 = ({ const Value t4649 = get(q2_8962, NM(350), SITE(2917)); !truthy(t4649) ? t4649 : Value(({ Value t4648 = x2_8950->v; less(t4648, Value((num(get(q2_8962, NM(0), SITE(2918))) - 90.0)), 1); })); }); !truthy(t4652) ? t4652 : Value(({ Value t4651 = x2_8950->v; less(t4651, add(({ Value t4650 = get(q2_8962, NM(0), SITE(2919)); add(t4650, get(q2_8962, NM(11), SITE(2920))); }), Value(90.0)), 0); })); });
}
// function 16888
Value w333(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9058 = c.fn->held_()[1];  const Value t4765 = listOf(c[0]); Value km_9064 = element(t4765, 1.0); Value i_9065 = c[1]; 
return Value((num(km_9064) * num(({ const Value t4766[] = {Value(0.78), Value(1.28), ({ const Value t4767[] = {seed2_8658->v, Value(21.0), j_9058, i_9065}; call(G.hash_29, undefined, t4767, uint32_t(4)); })}; call(G.mix_26, undefined, t4766, uint32_t(3)); }))));
}
// function 16914
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9097 = c.fn->held_()[0]; Box* wished_8682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9098 = f331(j_9097, journeys9_8668, JOURNEYS_8662, seed2_8658); Value H6_9099 = ({ Arr* t4802 = array(2); spread(t4802, ({ const Value t4803 = l_9098; ({ const Value t4804[] = {wished_8682->v}; invoke(t4803, NM(41), SITE(3057), t4804, uint32_t(1)); }); })); t4802->push(f341(element(f331(add(j_9097, Value(1.0)), journeys9_8668, JOURNEYS_8662, seed2_8658), 0.0), seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662)); Value{t4802}; }); Value n3_9100 = lengthOf(l_9098, SITE(3058)); Value first3_9102 = ({ const Value t4805 = l_9098; ({ const Value t4806[] = {Value(function(w350, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4805, NM(480), SITE(3059), t4806, uint32_t(1)); }); }); double last3_9103 = (less(first3_9102, Value(0.0), 0) ? (-1.0) : ({ double t4811 = (num(lengthOf(l_9098, SITE(3060))) - 1.0); (t4811 - num(({ const Value t4809 = ({ const Value t4808 = ({ Arr* t4807 = array(1); spread(t4807, l_9098); Value{t4807}; }); invoke(t4808, NM(187), SITE(3061), nullptr, uint32_t(0)); }); ({ const Value t4810[] = {Value(function(w351, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4809, NM(480), SITE(3062), t4810, uint32_t(1)); }); }))); }));
{ double i_9108 = (num(n3_9100) - 1.0);
for (; (i_9108 > Jmax(0.0, last3_9103)); (i_9108 = (i_9108 - 1.0))) {
(void)({ double t4817 = i_9108; ({ const Value t4816 = ({ const Value t4813[] = {element(H6_9099, i_9108), Value(({ Value t4814 = element(H6_9099, (i_9108 + 1.0)); (num(t4814) - f349(element(l_9098, i_9108), REG_8661)); })), ({ Value t4815 = element(H6_9099, (i_9108 + 1.0)); add(t4815, Value(f349(element(l_9098, i_9108), REG_8661))); })}; call(G.clamp_25, undefined, t4813, uint32_t(3)); }); put(H6_9099, Value(t4817), t4816); t4816; }); });
} }
{ double i_9109 = 1.0;
for (; ({ double t4819 = i_9109; (t4819 <= ((last3_9103 < 0.0) ? (num(n3_9100) - 1.0) : last3_9103)); }); (i_9109 = (i_9109 + 1.0))) {
(void)({ double t4824 = i_9109; ({ const Value t4823 = ({ const Value t4820[] = {element(H6_9099, i_9109), Value(({ Value t4821 = element(H6_9099, (i_9109 - 1.0)); (num(t4821) - f349(element(l_9098, (i_9109 - 1.0)), REG_8661)); })), ({ Value t4822 = element(H6_9099, (i_9109 - 1.0)); add(t4822, Value(f349(element(l_9098, (i_9109 - 1.0)), REG_8661))); })}; call(G.clamp_25, undefined, t4820, uint32_t(3)); }); put(H6_9099, Value(t4824), t4823); t4823; }); });
} }
return H6_9099;
}
// nameOf2 16924
Value f355(Value t_9114) { Globals& G = *now_; 
return ({ const Value t4833 = element(G.SAME_261, t_9114); truthy(t4833) ? t4833 : t_9114; });
}
// q2 17520
double f412(Value a2_9318) { Globals& G = *now_; 
return ({ double t5061 = Jmod(num(a2_9318), 360.0); (t5061 * G.RAD2_539); });
}
// leg3 22563
Value f504(Value q2_10146, Value far6_10147, Value hx7_10060, Value h4_10059, Value P14_10057, bool going2_10056, Value bone2_10075, Value shorts_10082, Value o_10049, Value skin3_10069, Value tr_10067, bool big3_10058, Value tint4_10054, Value shoe_10070, Box* few_10071, Value got_10072, Value c2_10045, Value line8_10055, double w_10052) { Globals& G = *now_; 
Value a2_10148 = listed({add(hx7_10060, Value((truthy(far6_10147) ? (-0.02) : 0.02))), h4_10059}); Value b_10149 = (truthy(get(P14_10057, NM(618), SITE(4803))) ? listed({add(element(q2_10146, 0.0), hx7_10060), add(h4_10059, element(q2_10146, 1.0))}) : listed({add(element(q2_10146, 0.0), Value((going2_10056 ? 0.0 : 0.0))), add(element(q2_10146, 1.0), Value(0.05))})); const Value t7053 = listOf(({ const Value t7051[] = {a2_10148, b_10149, Value(0.432), Value(0.422), Value((truthy(({ const Value t7052 = get(P14_10057, NM(639), SITE(4804)); !truthy(t7052) ? t7052 : Value(!truthy(far6_10147)); })) ? 1.0 : 1.0))}; call(G.joint_724, undefined, t7051, uint32_t(5)); })); Value kn_10150 = element(t7053, 0.0); Value ft_10151 = element(t7053, 1.0);
if (less(get(P14_10057, NM(620), SITE(4805)), Value(1.2), 1)) {
{
(void)({ const Value t7055 = ({ const Value t7054[] = {element(a2_10148, 0.0), element(ft_10151, 0.0), Value(0.5)}; call(G.mix3_717, undefined, t7054, uint32_t(3)); }); put(kn_10150, Value(0.0), t7055); t7055; });
(void)({ const Value t7057 = add(({ const Value t7056[] = {element(a2_10148, 1.0), element(ft_10151, 1.0), Value(0.5)}; call(G.mix3_717, undefined, t7056, uint32_t(3)); }), Value(0.02)); put(kn_10150, Value(1.0), t7057); t7057; });
}
}
(void)({ Value t7060 = listed({a2_10148, kn_10150, ft_10151}); f497(t7060, Value(0.125), (truthy(({ const Value t7059 = shorts_10082; truthy(t7059) ? t7059 : ({ const Value t7058 = get(o_10049, NM(120), SITE(4806)); !truthy(t7058) ? t7058 : Value(!truthy(get(o_10049, NM(622), SITE(4807)))); }); })) ? skin3_10069 : tr_10067), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
if (truthy(({ const Value t7065 = ({ const Value t7064 = ({ Value t7062; t7062 = ({ const Value t7063 = get(o_10049, NM(622), SITE(4808)); if (t7063.none()) goto L7061; get(t7063, NM(554), SITE(4809)); }); L7061: t7062; }); !truthy(t7064) ? t7064 : Value(!truthy(far6_10147)); }); !truthy(t7065) ? t7065 : Value(big3_10058); }))) {
(void)({ Value t7067 = listed({a2_10148, kn_10150, ft_10151}); f499(t7067, 0.03, ({ const Value t7066[] = {get(get(o_10049, NM(622), SITE(4810)), NM(554), SITE(4811))}; call(tint4_10054, undefined, t7066, uint32_t(1)); }), c2_10045, w_10052); });
}
if (truthy(shorts_10082)) {
(void)f497(listed({a2_10148, ({ const Value t7068[] = {a2_10148, kn_10150, Value(0.9)}; call(G.mid2_720, undefined, t7068, uint32_t(3)); })}), Value(0.15), tr_10067, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052);
}
(void)f497(listed({ft_10151, listed({({ Value t7069 = element(ft_10151, 0.0); add(t7069, Value((truthy(get(P14_10057, NM(618), SITE(4812))) ? 0.0 : 0.11))); }), ({ Value t7070 = element(ft_10151, 1.0); add(t7070, Value((truthy(get(P14_10057, NM(618), SITE(4813))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10070, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052);
return undefined;
}
// skis 23000
Value w556(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4];   
for (Walk t7486(listed({Value(0.0), Value(1.0)})); t7486.next();) { Value e_10239 = t7486.now();
{
double u_10240 = ({ double t7487 = (num(element(S37_10202, 0.0)) - 0.55); (t7487 + (0.05 * num(e_10239))); }); double v_10241 = ({ double t7488 = (num(element(S37_10202, 1.0)) - 0.25); (t7488 - (0.07 * num(e_10239))); });
(void)({ Value t7490 = listed({listed({Value(u_10240), Value(v_10241)}), listed({Value((u_10240 + 1.24)), Value((v_10241 + 0.715))}), listed({Value((u_10240 + 1.36)), Value((v_10241 + 0.84))})}); f516(t7490, 0.05, ({ const Value t7489[] = {(truthy(e_10239) ? TX(369) : TX(370))}; call(tint4_10197, undefined, t7489, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
}
return undefined;
}
// lower2 23781
Value f622(Value L2_10488, Value col_10489, Box* c2_10279) { Globals& G = *now_; 
(void)({ const Value t8475 = c2_10279->v; invoke(t8475, NM(141), SITE(5482), nullptr, uint32_t(0)); });
for (Walk t8476(L2_10488); t8476.next();) { Value l_10490 = t8476.now();
(void)({ Value t8479 = c2_10279->v; Value t8480 = listed({listed({({ const Value t8477[] = {element(element(get(l_10490, NM(584), SITE(5483)), 1.0), 0.0), element(element(get(l_10490, NM(584), SITE(5484)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8477, uint32_t(3)); }), ({ const Value t8478[] = {element(element(get(l_10490, NM(584), SITE(5485)), 1.0), 1.0), element(element(get(l_10490, NM(584), SITE(5486)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8478, uint32_t(3)); })}), element(get(l_10490, NM(584), SITE(5487)), 2.0), element(get(l_10490, NM(584), SITE(5488)), 3.0), element(get(l_10490, NM(584), SITE(5489)), 4.0)}); f609(t8479, t8480, listed({Value((num(element(get(l_10490, NM(30), SITE(5490)), 2.0)) * 0.96)), Value((num(element(get(l_10490, NM(30), SITE(5491)), 2.0)) * 1.02)), Value((num(element(get(l_10490, NM(30), SITE(5492)), 3.0)) * 1.03)), Value((num(element(get(l_10490, NM(30), SITE(5493)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8481 = col_10489; set(c2_10279->v, NM(49), t8481, SITE(5494)); t8481; });
(void)({ const Value t8482 = c2_10279->v; invoke(t8482, NM(143), SITE(5495), nullptr, uint32_t(0)); });
return undefined;
}
// put5 25278
Value f672(Value l_10921, Box* c2_10849) { 
for (Walk t10351(l_10921); t10351.next();) { const Value t10352 = listOf(t10351.now()); Value p_10922 = element(t10352, 0.0); Value w_10923 = element(t10352, 1.0);
(void)f609(c2_10849->v, p_10922, w_10923);
}
return undefined;
}
// when 28842
Value w877(const Call& c) { (void)c;     Value N8_12114 = c[0]; 
return Value((less(get(N8_12114, NM(231), SITE(8790)), Value(325.0), 1) || less(get(N8_12114, NM(231), SITE(8791)), Value(10.0), 0)));
}
// function 29403
Value w982(const Call& c) { (void)c;   const Value S37_12310 = c.fn->held_()[0];  Value c2_12318 = c[0]; 
return Value(({ const double t15080 = (truthy(({ const Value t15078 = S37_12310; ({ const Value t15079[] = {Value(0.7)}; invoke(t15078, NM(584), SITE(9632), t15079, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_12318, NM(738), Value(t15080), SITE(9633)); t15080; }));
}
// function 29939
Value w1069(const Call& c) { (void)c;   const Value S37_12493 = c.fn->held_()[0];  Value b_12499 = c[0]; 
return ({ const Value t16331 = b_12499; ({ const Value t16332[] = {({ const Value t16333 = S37_12493; ({ const Value t16334[] = {TX(964), TX(50), TX(940)}; invoke(t16333, NM(899), SITE(10431), t16334, uint32_t(3)); }); }), Value(8.0)}; invoke(t16331, NM(902), SITE(10432), t16332, uint32_t(2)); }); });
}
// function 30309
Value w1117(const Call& c) { (void)c;   const Value n3_12601 = c.fn->held_()[0]; const Value l_12602 = c.fn->held_()[1];  Value a2_12618 = c[0]; 
(void)({ const double t17239 = 0.0; set(a2_12618, NM(438), Value(t17239), SITE(11072)); t17239; });
(void)({ const Value t17240 = ((equal(n3_12601, Value(1.0)) || !equal(a2_12618, element(l_12602, 0.0))) ? TX(1132) : TX(1128)); set(a2_12618, NM(10), t17240, SITE(11073)); t17240; });
return undefined;
}
// function 30770
Value w1157(const Call& c) { (void)c;   const Value S37_12700 = c.fn->held_()[0];  Value a2_12706 = c[0]; 
return ({ const Value t18072 = Value(function(w1158, "", 0, {S37_12700, a2_12706}, 0)); call(t18072, undefined, nullptr, uint32_t(0)); });
}
// function 31703
Value w1267(const Call& c) { (void)c;     Value a2_12989 = c[0]; 
return ({ const Value t19955 = a2_12989; ({ const Value t19956[] = {Value((-1.0))}; invoke(t19955, NM(904), SITE(12901), t19956, uint32_t(1)); }); });
}
// function 33689
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13331 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22026 = a2_13331; ({ const Value t22027[] = {TX(949), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22026, NM(902), SITE(14209), t22027, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22028 = a2_13331; ({ const Value t22029[] = {Value((-1.0)), G.slow2_996}; invoke(t22028, NM(904), SITE(14210), t22029, uint32_t(2)); }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 34184
Value f1436(Value x_13589, Value z_13590, Value L2_13540, Value w_13553, Value d_13554) { Globals& G = *now_; 
return ({ const Value t22948[] = {L2_13540, x_13589, z_13590, Value((num(w_13553) * 0.5)), Value((num(d_13554) * 0.6))}; call(G.deepIn_1017, undefined, t22948, uint32_t(5)); });
}
// horn3 36623
Value f1459(Value c2_13681, Value q2_13687, double turn4_13706) { 
(void)({ const Value t23411 = c2_13681; invoke(t23411, NM(54), SITE(15287), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23412 = get(q2_13687, NM(984), SITE(15288)); !truthy(t23412) ? t23412 : Value((turn4_13706 < (-0.8))); }))) {
{
(void)({ const Value t23413 = c2_13681; ({ Arr* t23414 = array(1); spread(t23414, get(q2_13687, NM(984), SITE(15289))); const Value t23414r = invoke(t23413, NM(165), SITE(15290), t23414->a, uint32_t(t23414->n)); keep(t23414); t23414r; }); });
(void)({ const Value t23415 = c2_13681; ({ const Value t23416[] = {Value((0.62 * ((-turn4_13706) - 0.8)))}; invoke(t23415, NM(531), SITE(15291), t23416, uint32_t(1)); }); });
(void)({ const Value t23417 = c2_13681; ({ const Value t23418[] = {Value((-num(element(get(q2_13687, NM(984), SITE(15292)), 0.0)))), Value((-num(element(get(q2_13687, NM(984), SITE(15293)), 1.0))))}; invoke(t23417, NM(165), SITE(15294), t23418, uint32_t(2)); }); });
}
}
(void)({ const Value t23419 = c2_13681; ({ const Value t23420[] = {get(q2_13687, NM(764), SITE(15295))}; invoke(t23419, NM(145), SITE(15296), t23420, uint32_t(1)); }); });
(void)({ const Value t23421 = c2_13681; invoke(t23421, NM(61), SITE(15297), nullptr, uint32_t(0)); });
return undefined;
}
// f3 41551
Value f1548(Value x_14558, Value y_14559, double c2_14555, double d_14556) { 
return listed({Value(({ double t25075 = (num(x_14558) * c2_14555); (t25075 - (num(y_14559) * d_14556)); })), Value(({ double t25076 = (num(x_14558) * d_14556); (t25076 + (num(y_14559) * c2_14555)); }))});
}
// function 41824
Value w1574(const Call& c) { (void)c;     Value e_14716 = c[0]; 
return element(e_14716, 0.0);
}
// function 48966
Value w1730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16245 = c[0]; 
(void)({ const Value t28918 = p2_16245; ({ const Value t28919[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1643), G.INK4_1400, Value(0.01)}; invoke(t28918, NM(108), SITE(18845), t28919, uint32_t(7)); }); });
return undefined;
}
// function 50056
Value w1815(const Call& c) { (void)c;   const Value z_16853 = c.fn->held_()[0]; const Value w_16854 = c.fn->held_()[1]; const Value noise3_16826 = c.fn->held_()[2]; const Value sd_16830 = c.fn->held_()[3];  Value X_16856 = c[0]; 
return Value(({ double t30055 = (num(z_16853) - num(w_16854)); (t30055 + (0.16 * num(({ const Value t30054[] = {sd_16830, Value((1746.0 + double(i32(num(z_16853)) | i32(0.0)))), Value((num(X_16856) / 23.0))}; call(noise3_16826, undefined, t30054, uint32_t(3)); })))); }));
}
// function 50167
Value w1837(const Call& c) { (void)c;     Value q2_16984 = c[0]; 
return Value(less(get(q2_16984, NM(172), SITE(19645)), Value(0.3), 1));
}
// rimmed 51260
Value f1918(Value K_17682, Value ink_17683, Value a2_17684) { Globals& G = *now_; 
const Value t31432 = K_17682; needObject(t31432); Value c2_17685 = get(t31432, NM(110), SITE(20214)); Value L2_17686 = get(t31432, NM(154), SITE(20215)); Value css11_17687 = get(t31432, NM(198), SITE(20216)); Value mixc14_17688 = get(t31432, NM(199), SITE(20217)); Value box10_17689 = get(t31432, NM(212), SITE(20218)); Value right_17690 = get(t31432, NM(272), SITE(20219));
if (less(get(L2_17686, NM(192), SITE(20220)), Value(0.02), 0)) {
return ({ const Value t31433[] = {ink_17683, a2_17684}; call(css11_17687, undefined, t31433, uint32_t(2)); });
}
Value g_17691 = ({ const Value t31434 = c2_17685; ({ const Value t31435[] = {get(box10_17689, NM(0), SITE(20221)), Value(0.0), right_17690, Value(0.0)}; invoke(t31434, NM(233), SITE(20222), t31435, uint32_t(4)); }); }); Value S37_17692 = get(L2_17686, NM(91), SITE(20223));
{ double i_17693 = 0.0;
for (; (i_17693 <= 2.0); (i_17693 = (i_17693 + 1.0))) {
(void)({ const Value t31437 = g_17691; ({ const Value t31438[] = {Value((i_17693 / 2.0)), ({ const Value t31439[] = {({ const Value t31440[] = {ink_17683, get(L2_17686, NM(215), SITE(20224)), Value(({ Value t31443 = get(L2_17686, NM(192), SITE(20225)); (num(t31443) * num(({ const Value t31441[] = {Value((0.35 + ({ double t31442 = (0.45 * num(S37_17692)); (t31442 * (i_17693 - 1.0)); })))}; call(G.clamp_25, undefined, t31441, uint32_t(1)); }))); }))}; call(mixc14_17688, undefined, t31440, uint32_t(3)); }), a2_17684}; call(css11_17687, undefined, t31439, uint32_t(2)); })}; invoke(t31437, NM(234), SITE(20226), t31438, uint32_t(2)); }); });
} }
return g_17691;
}
// hornOn 51828
Value f1920(Value w_17699, double dark4_17700) { Globals& G = *now_; if (missing(dark4_17700)) dark4_17700 = 0.0; 
Value l_17701 = ({ const Value t31458[] = {w_17699}; call(G.landOf_1578, undefined, t31458, uint32_t(1)); }); Value t_17702 = ({ const Value t31459 = get(get(l_17701, NM(560), SITE(20236)), NM(105), SITE(20237)); !t31459.none() ? t31459 : Value(0.0); });
(void)({ const Value t31460 = get(get(l_17701, NM(560), SITE(20238)), NM(1316), SITE(20239)); invoke(t31460, NM(764), SITE(20240), nullptr, uint32_t(0)); });
if (((num(t_17702) - num(({ const Value t31461 = get(l_17701, NM(1317), SITE(20241)); !t31461.none() ? t31461 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t31462 = t_17702; set(l_17701, NM(1317), t31462, SITE(20242)); t31462; });
if ((dark4_17700 < 0.4)) {
(void)({ const Value t31463 = get(l_17701, NM(470), SITE(20243)); invoke(t31463, NM(1318), SITE(20244), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t31468 = ({ const Value t31465 = ({ const Value t31464 = get(l_17701, NM(1114), SITE(20245)); truthy(t31464) ? t31464 : Value(array()); }); ({ const Value t31466[] = {Value(function(w1921, "", 1, {l_17701}, 2))}; invoke(t31465, NM(8), SITE(20246), t31466, uint32_t(1)); }); }); !truthy(t31468) ? t31468 : Value(less(({ const Value t31467[] = {get(w_17699, NM(86), SITE(20247)), Value(990.0), Value(double(i32(num(t_17702)) | i32(0.0)))}; call(G.hash_29, undefined, t31467, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t31469 = get(l_17701, NM(1319), SITE(20248)); ({ const Value t31470[] = {made(SHAPE(340), {TX(502), Value(60.0), Value((num(({ const Value t31471[] = {Value(double(i32(num(t_17702)) | i32(0.0)))}; call(G.hash_29, undefined, t31471, uint32_t(1)); })) - 0.5))})}; invoke(t31469, NM(5), SITE(20249), t31470, uint32_t(1)); }); });
}
return undefined;
}
// drawRoad 51932
Value f1924(Value c2_17714_p, Value box10_17715, Value world_17716, Value st4_17717) { Globals& G = *now_; Box* c2_17714 = box(c2_17714_p); Box* rests_17718 = box();
Box* w_17719 = box();
Box* mo_17721 = box();
Box* own8_17722 = box();
Box* vel_17723 = box();
Box* v_17724 = box();
Box* dz_17727 = box();
Box* RG_17728 = box();
Box* time_17729 = box();
Box* gone__17730 = box();
Box* turn4_17731 = box();
Box* land_17732 = box();
Box* len_17733 = box();
Box* k_17734 = box();
Box* f3_17735 = box();
Box* s2_17737 = box();
Box* bored_17739 = box();
Box* here3_17742 = box();
Box* eye3_17743 = box();
Box* H0_17744 = box();
Box* carX_17745 = box();
Box* yh_17747 = box();
Box* bot_17748 = box();
Box* right_17749 = box();
Box* PX_17750 = box();
Box* PY_17751 = box();
Box* view10_17752 = box();
Box* sky2_17753 = box();
Box* sunEl_17754 = box();
Box* sunD_17755 = box();
Box* sunX_17756 = box();
Box* facing_17758 = box();
Box* doy_17760 = box();
Box* autumn2_17761 = box();
Box* bare6_17762 = box();
Box* snow2_17763 = box();
Box* white2_17765 = box();
Box* ra_17766 = box();
Box* rb_17767 = box();
Box* rt_17768 = box();
Box* here__17769 = box();
Box* L2_17771 = box();
Box* WX_17772 = box();
Box* SUN2_17773 = box();
Box* SOFT7_17774 = box();
Box* CASTS_17775 = box();
Box* ROW6_17776 = box();
Box* onGround_17777 = box();
Box* bore_17778 = box();
Box* need3_17779 = box();
Box* lampK_17781 = box();
Box* highK_17782 = box();
Box* stopK_17783 = box();
Box* lamps3_17784 = box();
Box* glare_17786 = box();
Box* hour_17787 = box();
Box* thick_17788 = box();
Box* win3_17791 = box();
Box* now3_17793 = box();
Box* LEAFS2_17796 = box();
Box* GOLDS_17797 = box();
Box* snowy7_17800 = box();
Box* frost_17801 = box();
Box* dry6_17802 = box();
Box* ground4_17804 = box();
Box* rock3_17805 = box();
Box* pale2_17806 = box();
Box* line8_17807 = box();
Box* airy2_17809 = box();
Box* tone3_17811 = box();
Box* smear_17812 = box();
Box* SP_17813 = box();
Box* dew_17814 = box();
Box* big3_17815 = box();
Box* note2_17816 = box();
Box* kit__17818 = box();
Box* keep4_17822 = box();
Box* water5_17827 = box();
Box* inTunnel_17828 = box();
Box* seaNow_17836 = box();
Box* FARS2_17841 = box();
Box* motor_17842 = box();
Box* X02_17846 = box();
Box* X12_17847 = box();
Box* near13_17854 = box();
Box* tunnels_17856 = box();
Box* stations_17857 = box();
Box* stop2_17858 = box();
Box* blocked_17860 = box();
Box* clearOf_17861 = box();
Box* Y_17870 = box();
Box* B12_17871 = box();
Box* hot3_17940 = box();
Box* T4_17950 = box();
Box* out8_17951 = box();
Box* zMe_17952 = box();
Box* me_17953 = box();
Box* carY_17964 = box();
Box* myX_17965 = box();
Box* pitch_17966 = box();
Box* mine5_17969 = box();
Box* across2_17881 = box();
Box* lives_17909 = box();
Box* looks_17912 = box();
Box* folk3_17913 = box();
Box* stroll2_17914 = box();
Box* animal_17915 = box();
Box* herd_17917 = box();
Box* dust2_17918 = box();
Box* blinkOn_17919 = box();
Box* along3_17920 = box();
Box* board9_17944 = box();
Box* ride4_17957 = box();
Box* veh_17959 = box();
Box* headlamp_17961 = box();
across2_17881->v = Value(function(w1944, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 0));
Value forest_17888 = Value(function(w1957, "forest", 6, {world_17716, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(Y_17870), 0), Value(reinterpret_cast<uint64_t>(B12_17871), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(SP_17813), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 0));
Value fronts14_17897 = Value(function(w1977, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), world_17716, Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
Value trees2_17899 = Value(function(w1982, "trees2", 2, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), world_17716, Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(blocked_17860), 0), st4_17717, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(GOLDS_17797), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(SUN2_17773), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(CASTS_17775), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17796), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(sunD_17755), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(ROW6_17776), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 0));
Value rested_17907 = Value(function(w2029, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0)}, 0));
lives_17909->v = Value(function(w2033, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17796), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(gone__17730), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 0));
looks_17912->v = Value(function(w2042, "looks", 1, {world_17716}, 0));
folk3_17913->v = Value(function(w2044, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
stroll2_17914->v = Value(function(w2046, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
animal_17915->v = Value(function(w2047, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
herd_17917->v = Value(function(w2051, "herd", 2, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
dust2_17918->v = Value(function(w2053, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717}, 0));
blinkOn_17919->v = Value(function(w2054, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_17729), 0)}, 0));
along3_17920->v = Value(function(w2055, "along3", 3, {}, 0));
Value rail2_17936 = Value(function(w2085, "rail2", 6, {Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 0));
Value posts3_17942 = Value(function(w2101, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), world_17716, Value(reinterpret_cast<uint64_t>(blocked_17860), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(stop2_17858), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(hot3_17940), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
board9_17944->v = Value(function(w2105, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 0));
Value laneTxt_17945 = Value(function(w2106, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 0));
Value sign4_17946 = Value(function(w2107, "sign4", 2, {world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(board9_17944), 0), st4_17717, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 0));
ride4_17957->v = Value(function(w2120, "ride4", 2, {world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 0));
veh_17959->v = Value(function(w2122, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), world_17716, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
headlamp_17961->v = Value(function(w2135, "headlamp", 8, {world_17716, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 0));
Value self2_17970 = Value(function(w2137, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(zMe_17952), 0), world_17716, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(me_17953), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(myX_17965), 0), Value(reinterpret_cast<uint64_t>(carY_17964), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(stopK_17783), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(bored_17739), 0), st4_17717, Value(reinterpret_cast<uint64_t>(T4_17950), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(pitch_17966), 0), Value(reinterpret_cast<uint64_t>(mine5_17969), 0), Value(reinterpret_cast<uint64_t>(out8_17951), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0)}, 0));
const Value t31484 = box10_17715; needObject(t31484); w_17719->v = get(t31484, NM(30), SITE(20266)); Value h4_17720 = get(t31484, NM(167), SITE(20267)); mo_17721->v = (truthy(({ Value t31486; t31486 = ({ const Value t31487 = get(st4_17717, NM(1322), SITE(20269)); if (t31487.none()) goto L31485; get(t31487, NM(81), SITE(20270)); }); L31485: t31486; })) ? get(st4_17717, NM(1322), SITE(20268)) : null); own8_17722->v = get(st4_17717, NM(64), SITE(20271)); vel_17723->v = ({ const Value t31488 = get(st4_17717, NM(150), SITE(20272)); truthy(t31488) ? t31488 : Value(0.0); }); v_17724->v = Value(std::fabs(num(vel_17723->v))); Value off3_17725 = ({ const Value t31489 = get(st4_17717, NM(833), SITE(20273)); truthy(t31489) ? t31489 : Value(0.0); }); Value nearer_17726 = ({ const Value t31490 = get(st4_17717, NM(183), SITE(20274)); truthy(t31490) ? t31490 : Value(0.0); }); dz_17727->v = Value((num(add(off3_17725, (truthy(mo_17721->v) ? get(mo_17721->v, NM(513), SITE(20275)) : Value(0.0)))) - num(nearer_17726))); RG_17728->v = get(get(world_17716, NM(63), SITE(20276)), NM(371), SITE(20277)); time_17729->v = ({ const Value t31491 = get(st4_17717, NM(105), SITE(20278)); truthy(t31491) ? t31491 : Value(0.0); }); gone__17730->v = ({ const Value t31494 = ({ const Value t31493 = world_17716; Value t31492 = get(t31493, NM(908), SITE(20279)); if (!truthy(t31492)) { t31492 = construct(G.Gone_234, nullptr, uint32_t(0)); set(t31493, NM(908), t31492, SITE(20280)); } t31492; }); ({ const Value t31495[] = {({ const Value t31496 = get(st4_17717, NM(105), SITE(20281)); truthy(t31496) ? t31496 : Value(0.0); })}; invoke(t31494, NM(484), SITE(20282), t31495, uint32_t(1)); }); }); turn4_17731->v = Value(function(w2153, "turn4", 2, {Value(reinterpret_cast<uint64_t>(gone__17730), 0)}, 2)); land_17732->v = ({ const Value t31497 = global(NM(2), SITE(20283)); ({ const Value t31498[] = {({ const Value t31499[] = {world_17716}; call(G.landOf_1578, undefined, t31499, uint32_t(1)); }), made(SHAPE(342), {({ const Value t31500 = get(st4_17717, NM(105), SITE(20284)); truthy(t31500) ? t31500 : Value(0.0); })})}; invoke(t31497, NM(406), SITE(20285), t31498, uint32_t(2)); }); }); len_17733->v = ({ const Value t31501 = get(st4_17717, NM(11), SITE(20286)); truthy(t31501) ? t31501 : Value(4.5); }); k_17734->v = Value(({ Value t31507 = ({ const Value t31505 = get(st4_17717, NM(137), SITE(20287)); truthy(t31505) ? t31505 : Value(({ Value t31503 = ({ const Value t31502[] = {Value((num(w_17719->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp_25, undefined, t31502, uint32_t(3)); }); double t31504 = (num(h4_17720) / 11.5); Jmin(Jmin(num(t31503), t31504), ((num(w_17719->v) * 0.5) / num(len_17733->v))); })); }); (num(t31507) * num(({ const Value t31506 = get(st4_17717, NM(1323), SITE(20288)); truthy(t31506) ? t31506 : Value(1.0); }))); })); f3_17735->v = Value((num(k_17734->v) * num(G.D4_1536))); double aim2_17736 = (num(({ Value t31508 = G.D4_1536; add(t31508, (truthy(mo_17721->v) ? get(mo_17721->v, NM(513), SITE(20289)) : Value(0.0))); })) - num(nearer_17726)); s2_17737->v = ({ double t31515 = ({ double t31513 = (num(own8_17722->v) - num((truthy(mo_17721->v) ? ({ Value t31511 = ({ const Value t31509 = mo_17721->v; ({ const Value t31510[] = {w_17719->v, Value((num(f3_17735->v) / aim2_17736))}; invoke(t31509, NM(1324), SITE(20290), t31510, uint32_t(2)); }); }); add(t31511, Value((num(get(mo_17721->v, NM(202), SITE(20291))) / num(k_17734->v)))); }) : Value(0.0)))); (t31513 + ((((0.5 - num(({ const Value t31512 = get(st4_17717, NM(6), SITE(20292)); truthy(t31512) ? t31512 : Value(0.34); }))) * num(w_17719->v)) * aim2_17736) / num(f3_17735->v))); }); add(Value(t31515), ({ const Value t31514 = get(st4_17717, NM(70), SITE(20293)); truthy(t31514) ? t31514 : Value(0.0); })); });
Value place8_17738 = ({ const Value t31516 = world_17716; ({ const Value t31517[] = {own8_17722->v, get(st4_17717, NM(104), SITE(20294))}; invoke(t31516, NM(6), SITE(20295), t31517, uint32_t(2)); }); }); bored_17739->v = get(place8_17738, NM(432), SITE(20296)); Value beside4_17740 = ({ const Value t31519 = bored_17739->v; !truthy(t31519) ? t31519 : (({ double t31518 = (num(own8_17722->v) - num(get(bored_17739->v, NM(64), SITE(20299)))); (t31518 < (num(get(bored_17739->v, NM(65), SITE(20300))) - num(own8_17722->v))); }) ? Value((num(get(bored_17739->v, NM(64), SITE(20297))) - 1.0)) : add(get(bored_17739->v, NM(65), SITE(20298)), Value(1.0))); }); Value deep4_17741 = ({ const Value t31523 = ({ const Value t31521 = bored_17739->v; !truthy(t31521) ? t31521 : Value((({ Value t31520 = get(st4_17717, NM(64), SITE(20301)); (num(t31520) - num(get(bored_17739->v, NM(64), SITE(20302)))); }) > 40.0)); }); !truthy(t31523) ? t31523 : Value((({ Value t31522 = get(bored_17739->v, NM(65), SITE(20303)); (num(t31522) - num(get(st4_17717, NM(64), SITE(20304)))); }) > 50.0)); }); here3_17742->v = (truthy(({ const Value t31529 = ({ const Value t31528 = ({ const Value t31527 = bored_17739->v; !truthy(t31527) ? t31527 : Value(!truthy(deep4_17741)); }); !truthy(t31528) ? t31528 : Value(!truthy(get(st4_17717, NM(1325), SITE(20307)))); }); !truthy(t31529) ? t31529 : Value(!truthy(get(bored_17739->v, NM(1315), SITE(20308)))); })) ? ({ const Value t31524[] = {place8_17738, ({ const Value t31525 = world_17716; ({ const Value t31526[] = {beside4_17740, get(st4_17717, NM(104), SITE(20305))}; invoke(t31525, NM(6), SITE(20306), t31526, uint32_t(2)); }); })}; call(G.airOf_1599, undefined, t31524, uint32_t(2)); }) : place8_17738); eye3_17743->v = ({ const Value t31533 = ({ Value t31531; t31531 = ({ const Value t31532 = get(get(world_17716, NM(63), SITE(20309)), NM(1326), SITE(20310)); if (t31532.none()) goto L31530; get(t31532, NM(783), SITE(20311)); }); L31530: t31531; }); truthy(t31533) ? t31533 : get(G.CAM_1534, NM(783), SITE(20312)); }); H0_17744->v = ({ Value t31534 = add(get(here3_17742->v, NM(344), SITE(20313)), eye3_17743->v); add(t31534, Value((truthy(mo_17721->v) ? (num(get(mo_17721->v, NM(203), SITE(20314))) / num(k_17734->v)) : 0.0))); }); carX_17745->v = ({ Value t31537 = ({ Value t31535 = get(box10_17715, NM(0), SITE(20315)); add(t31535, Value((num(w_17719->v) / 2.0))); }); add(t31537, ({ const Value t31536 = get(st4_17717, NM(718), SITE(20316)); truthy(t31536) ? t31536 : Value(0.0); })); }); Value roadY_17746 = ({ Value t31543 = get(box10_17715, NM(33), SITE(20317)); add(t31543, Value((num(h4_17720) * num(({ const Value t31542 = ({ const Value t31541 = get(st4_17717, NM(429), SITE(20318)); truthy(t31541) ? t31541 : ({ Value t31539; t31539 = ({ const Value t31540 = get(get(world_17716, NM(63), SITE(20319)), NM(1326), SITE(20320)); if (t31540.none()) goto L31538; get(t31540, NM(429), SITE(20321)); }); L31538: t31539; }); }); truthy(t31542) ? t31542 : Value(0.8); }))))); }); yh_17747->v = Value((num(roadY_17746) - (num(k_17734->v) * num(eye3_17743->v)))); bot_17748->v = add(get(box10_17715, NM(33), SITE(20322)), h4_17720); right_17749->v = add(get(box10_17715, NM(0), SITE(20323)), w_17719->v);
PX_17750->v = Value(function(w2154, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)); PY_17751->v = Value(function(w2155, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)); view10_17752->v = ({ const Value t31546 = get(st4_17717, NM(296), SITE(20324)); !t31546.none() ? t31546 : Value((num(({ const Value t31544 = world_17716; ({ const Value t31545[] = {s2_17737->v}; invoke(t31544, NM(390), SITE(20325), t31545, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_17753->v = ({ const Value t31548 = (({ Value t31547 = get(st4_17717, NM(296), SITE(20326)); equal(t31547, ({ 0.0; undefined; })); }) ? G.swing_1518 : G.real_1519); ({ const Value t31549[] = {({ const Value t31550 = world_17716; ({ const Value t31551[] = {get(st4_17717, NM(104), SITE(20327))}; invoke(t31550, NM(295), SITE(20328), t31551, uint32_t(1)); }); }), view10_17752->v}; call(t31548, undefined, t31549, uint32_t(2)); }); }); sunEl_17754->v = Value(({ Value t31552 = get(get(sky2_17753->v, NM(230), SITE(20329)), NM(298), SITE(20330)); (num(t31552) / G.RAD7_1533); }));
sunD_17755->v = ({ const Value t31553 = Value(function(w2156, "", 1, {}, 2)); ({ const Value t31554[] = {Value((num(get(get(sky2_17753->v, NM(230), SITE(20331)), NM(301), SITE(20332))) - num(view10_17752->v)))}; call(t31553, undefined, t31554, uint32_t(1)); }); }); sunX_17756->v = ({ Value t31557 = ({ Value t31555 = get(box10_17715, NM(0), SITE(20333)); add(t31555, Value((num(w_17719->v) / 2.0))); }); add(t31557, Value((num(f3_17735->v) * num((truthy(get(st4_17717, NM(40), SITE(20334))) ? sunD_17755->v : Value(std::tan(num(({ const Value t31556[] = {sunD_17755->v, Value((-1.35)), Value(1.35)}; call(G.clamp_25, undefined, t31556, uint32_t(3)); }))))))))); }); facing_17758->v = Value((1.0 - num(({ const Value t31558[] = {Value(std::fabs(num(sunD_17755->v))), Value(0.9), Value(1.35)}; call(G.ease_28, undefined, t31558, uint32_t(3)); }))));
doy_17760->v = Value(Jmod(num(({ Value t31559 = get(world_17716, NM(327), SITE(20335)); add(t31559, Value((num(get(st4_17717, NM(104), SITE(20336))) / 24.0))); })), 365.0)); autumn2_17761->v = Value((truthy(get(get(world_17716, NM(63), SITE(20337)), NM(1327), SITE(20338))) ? 0.0 : ({ Value t31562 = ({ const Value t31560[] = {doy_17760->v, Value(262.0), Value(290.0)}; call(G.ease_28, undefined, t31560, uint32_t(3)); }); (num(t31562) * (1.0 - num(({ const Value t31561[] = {doy_17760->v, Value(318.0), Value(335.0)}; call(G.ease_28, undefined, t31561, uint32_t(3)); })))); }))); bare6_17762->v = Value((truthy(get(get(world_17716, NM(63), SITE(20339)), NM(1327), SITE(20340))) ? 0.0 : ({ Value t31565 = ({ const Value t31563[] = {doy_17760->v, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t31563, uint32_t(3)); }); Jmax(num(t31565), (1.0 - num(({ const Value t31564[] = {doy_17760->v, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t31564, uint32_t(3)); })))); })));
snow2_17763->v = ({ const Value t31566[] = {get(world_17716, NM(63), SITE(20341)), doy_17760->v}; call(G.snowAt_550, undefined, t31566, uint32_t(2)); }); double cap3_17764 = Jmin(num(snow2_17763->v), num(({ const Value t31567 = get(get(world_17716, NM(63), SITE(20342)), NM(589), SITE(20343)); truthy(t31567) ? t31567 : Value(9000000000.0); }))); white2_17765->v = Value(({ double t31575 = ({ Value t31570 = ({ const Value t31568[] = {get(here3_17742->v, NM(344), SITE(20344)), Value((num(snow2_17763->v) - 160.0)), add(snow2_17763->v, Value(120.0))}; call(G.ease_28, undefined, t31568, uint32_t(3)); }); (num(t31570) * (1.0 - num(({ const Value t31569[] = {get(here3_17742->v, NM(84), SITE(20345)), Value(6.5), Value(12.0)}; call(G.ease_28, undefined, t31569, uint32_t(3)); })))); }); Jmax(t31575, num(({ const Value t31574 = get(here3_17742->v, NM(826), SITE(20346)); !t31574.none() ? t31574 : Value(({ Value t31573 = ({ const Value t31571[] = {get(here3_17742->v, NM(83), SITE(20347)), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t31571, uint32_t(3)); }); (num(t31573) * num(({ const Value t31572[] = {Value((1.6 - num(get(here3_17742->v, NM(84), SITE(20348))))), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t31572, uint32_t(3)); }))); })); }))); }));
const Value t31578 = listOf(({ const Value t31576 = world_17716; ({ const Value t31577[] = {s2_17737->v}; invoke(t31576, NM(379), SITE(20349), t31577, uint32_t(1)); }); })); ra_17766->v = element(t31578, 0.0); rb_17767->v = element(t31578, 1.0); rt_17768->v = element(t31578, 2.0); here__17769->v = (truthy(bored_17739->v) ? ({ const Value t31579 = world_17716; ({ const Value t31580[] = {beside4_17740, get(st4_17717, NM(104), SITE(20350))}; invoke(t31579, NM(6), SITE(20351), t31580, uint32_t(2)); }); }) : here3_17742->v);
L2_17771->v = ({ const Value t31581 = get(land_17732->v, NM(225), SITE(20352)); ({ const Value t31582[] = {made(SHAPE(343), {get(st4_17717, NM(40), SITE(20353)), sunEl_17754->v, ({ const Value t31583 = Value(function(w2160, "", 1, {}, 2)); ({ const Value t31584[] = {Value((num(get(get(sky2_17753->v, NM(230), SITE(20354)), NM(301), SITE(20355))) - num(view10_17752->v)))}; call(t31583, undefined, t31584, uint32_t(1)); }); }), ({ const Value t31585[] = {sky2_17753->v}; call(G.halfOf2_1520, undefined, t31585, uint32_t(1)); }), Value((less(get(get(sky2_17753->v, NM(299), SITE(20360)), NM(298), SITE(20361)), Value(0.0), 1) ? ({ Value t31587 = get(get(sky2_17753->v, NM(299), SITE(20356)), NM(190), SITE(20357)); (num(t31587) * num(({ const Value t31586[] = {get(get(sky2_17753->v, NM(299), SITE(20358)), NM(298), SITE(20359)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t31586, uint32_t(3)); }))); }) : 0.0)), get(st4_17717, NM(104), SITE(20362)), get(world_17716, NM(86), SITE(20363)), Value(({ Value t31593 = get(here__17769->v, NM(171), SITE(20364)); (num(t31593) * (1.0 - (0.5 * num(({ const Value t31588[] = {({ Value t31590; t31590 = ({ const Value t31592 = get(({ const Value t31591[] = {world_17716}; call(G.heavenOf_1281, undefined, t31591, uint32_t(1)); }), NM(69), SITE(20365)); if (t31592.none()) goto L31589; get(t31592, NM(75), SITE(20366)); }); L31589: t31590; })}; call(G.openOf_1252, undefined, t31588, uint32_t(1)); }))))); })), get(here__17769->v, NM(343), SITE(20367)), get(here__17769->v, NM(83), SITE(20368)), get(here__17769->v, NM(175), SITE(20369)), get(here__17769->v, NM(468), SITE(20370)), get(here__17769->v, NM(169), SITE(20371)), get(here__17769->v, NM(170), SITE(20372)), get(here__17769->v, NM(275), SITE(20373)), ({ const Value t31594[] = {here__17769->v}; call(G.heavyOf_1325, undefined, t31594, uint32_t(1)); }), (({ Value t31597 = get(here__17769->v, NM(1236), SITE(20376)); equal(t31597, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t31595[] = {Value(({ double t31596 = (num(get(here__17769->v, NM(1236), SITE(20374))) * 0.8); (t31596 + (num(get(here__17769->v, NM(1328), SITE(20375))) * 0.6)); }))}; call(G.clamp_25, undefined, t31595, uint32_t(1)); })), get(here__17769->v, NM(868), SITE(20377)), ({ const Value t31598[] = {world_17716, s2_17737->v, get(st4_17717, NM(104), SITE(20378)), Value((num(get(get(sky2_17753->v, NM(230), SITE(20379)), NM(301), SITE(20380))) - num(view10_17752->v))), sunEl_17754->v, here__17769->v}; call(G.spotOf_1576, undefined, t31598, uint32_t(6)); }), white2_17765->v, f2159(TX(40), RG_17728, ra_17766, rt_17768, rb_17767), f2159(TX(1576), RG_17728, ra_17766, rt_17768, rb_17767), Value(((num(w_17719->v) / 2.0) / num(f3_17735->v))), Value(((num(yh_17747->v) - num(get(box10_17715, NM(33), SITE(20381)))) / num(f3_17735->v))), (truthy(get(get(world_17716, NM(63), SITE(20387)), NM(417), SITE(20388))) ? ({ const Value t31599 = get(world_17716, NM(63), SITE(20382)); ({ const Value t31600[] = {ra_17766->v, rb_17767->v, rt_17768->v, s2_17737->v, world_17716, get(st4_17717, NM(104), SITE(20383))}; invoke(t31599, NM(417), SITE(20384), t31600, uint32_t(6)); }); }) : get(get(world_17716, NM(63), SITE(20385)), NM(241), SITE(20386)))})}; invoke(t31581, NM(159), SITE(20389), t31582, uint32_t(1)); }); }); WX_17772->v = f1716(world_17716, here3_17742->v, L2_17771->v, time_17729->v, s2_17737->v);
SUN2_17773->v = ({ Value t31602 = get(L2_17771->v, NM(1016), SITE(20390)); f63(t31602, ({ const Value t31601[] = {Value(4.5), Value(7.5), get(L2_17771->v, NM(1307), SITE(20391))}; call(G.mix_26, undefined, t31601, uint32_t(3)); })); }); SOFT7_17774->v = f58(here__17769->v, Value((truthy(get(get(world_17716, NM(63), SITE(20392)), NM(827), SITE(20393))) ? 1.0 : 0.0))); CASTS_17775->v = Value(array()); ROW6_17776->v = Value(object()); onGround_17777->v = Value(function(w2161, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_17732), 0), world_17716}, 2));
bore_17778->v = ({ const Value t31605 = ({ const Value t31603 = world_17716; ({ const Value t31604[] = {Value((num(own8_17722->v) - 40.0)), add(own8_17722->v, Value(4.0)), TX(45)}; invoke(t31603, NM(73), SITE(20394), t31604, uint32_t(3)); }); }); ({ const Value t31606[] = {Value(function(w2162, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17722), 0)}, 2)), Value(0.0)}; invoke(t31605, NM(478), SITE(20395), t31606, uint32_t(2)); }); }); need3_17779->v = Value(({ Value t31611 = ({ const Value t31607[] = {get(here3_17742->v, NM(83), SITE(20396)), Value(0.2), Value(0.38)}; call(G.ease_28, undefined, t31607, uint32_t(3)); }); Value t31612 = ({ const Value t31608[] = {get(L2_17771->v, NM(1128), SITE(20397)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t31608, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t31611), num(t31612)), num(({ const Value t31609[] = {({ const Value t31610 = get(here3_17742->v, NM(175), SITE(20398)); truthy(t31610) ? t31610 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_28, undefined, t31609, uint32_t(3)); }))), num(bore_17778->v)); })); double auto3_17780 = Jmax(num(({ const Value t31613[] = {get(L2_17771->v, NM(328), SITE(20399)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1503, undefined, t31613, uint32_t(5)); })), num(need3_17779->v)); lampK_17781->v = (truthy(({ const Value t31617 = get(st4_17717, NM(226), SITE(20404)); !truthy(t31617) ? t31617 : Value(({ Value t31616 = get(get(st4_17717, NM(226), SITE(20405)), NM(429), SITE(20406)); !equal(t31616, ({ 0.0; undefined; })); })); })) ? ({ const Value t31614[] = {get(get(st4_17717, NM(226), SITE(20400)), NM(429), SITE(20401))}; call(G.clamp_25, undefined, t31614, uint32_t(1)); }) : Value((({ Value t31615 = get(st4_17717, NM(26), SITE(20403)); equal(t31615, ({ 0.0; undefined; })); }) ? auto3_17780 : num(get(st4_17717, NM(26), SITE(20402)))))); highK_17782->v = ({ const Value t31618[] = {({ const Value t31622 = ({ Value t31620; t31620 = ({ const Value t31621 = get(st4_17717, NM(226), SITE(20407)); if (t31621.none()) goto L31619; get(t31621, NM(407), SITE(20408)); }); L31619: t31620; }); truthy(t31622) ? t31622 : Value(0.0); })}; call(G.clamp_25, undefined, t31618, uint32_t(1)); }); stopK_17783->v = ({ const Value t31623[] = {({ const Value t31627 = ({ Value t31625; t31625 = ({ const Value t31626 = get(st4_17717, NM(226), SITE(20409)); if (t31626.none()) goto L31624; get(t31626, NM(515), SITE(20410)); }); L31624: t31625; }); truthy(t31627) ? t31627 : Value(0.0); })}; call(G.clamp_25, undefined, t31623, uint32_t(1)); }); lamps3_17784->v = Value((less(lampK_17781->v, Value(0.02), 1) || less(highK_17782->v, Value(0.02), 1))); Value dim__17785 = ({ const Value t31630 = ({ const Value t31628 = world_17716; ({ const Value t31629[] = {Value((num(own8_17722->v) - 40.0)), add(own8_17722->v, Value(4.0)), TX(45)}; invoke(t31628, NM(73), SITE(20411), t31629, uint32_t(3)); }); }); ({ const Value t31631[] = {Value(function(w2163, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17722), 0)}, 2)), Value(0.0)}; invoke(t31630, NM(478), SITE(20412), t31631, uint32_t(2)); }); }); glare_17786->v = ({ const Value t31632[] = {get(L2_17771->v, NM(214), SITE(20413)), Value(Jmax(num(get(L2_17771->v, NM(214), SITE(20414))), 0.4)), Value((num(bore_17778->v) * num(dim__17785)))}; call(G.mix_26, undefined, t31632, uint32_t(3)); }); hour_17787->v = Value(Jmod((Jmod(num(get(st4_17717, NM(104), SITE(20415))), 24.0) + 24.0), 24.0)); thick_17788->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_17742->v, NM(169), SITE(20416))))) * 55.0)))); win3_17791->v = get(L2_17771->v, NM(239), SITE(20417));
(void)({ const Value t31633 = hour_17787->v; set(L2_17771->v, NM(82), t31633, SITE(20418)); t31633; });
Value rill_17792 = ({ const Value t31638 = ({ Value t31635; t31635 = ({ const Value t31637 = ({ const Value t31636 = get(element(RG_17728->v, ra_17766->v), NM(400), SITE(20419)); truthy(t31636) ? t31636 : get(element(RG_17728->v, rb_17767->v), NM(400), SITE(20420)); }); if (t31637.none()) goto L31634; get(t31637, NM(401), SITE(20421)); }); L31634: t31635; }); truthy(t31638) ? t31638 : Value(0.0); }); now3_17793->v = Value(function(w2166, "now3", 1, {Value(reinterpret_cast<uint64_t>(doy_17760), 0)}, 2)); LEAFS2_17796->v = (truthy(get(get(world_17716, NM(63), SITE(20426)), NM(1329), SITE(20427))) ? ({ const Value t31639 = get(world_17716, NM(63), SITE(20422)); ({ const Value t31640[] = {get(land_17732->v, NM(830), SITE(20423)), doy_17760->v}; invoke(t31639, NM(1329), SITE(20424), t31640, uint32_t(2)); }); }) : get(land_17732->v, NM(830), SITE(20425))); GOLDS_17797->v = get(land_17732->v, NM(876), SITE(20428)); Value MATS_17798 = get(land_17732->v, NM(206), SITE(20429)); Value SNOW_17799 = ({ const Value t31641 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t31642[] = {Value(function(w2169, "", 2, {Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))}; invoke(t31641, NM(41), SITE(20430), t31642, uint32_t(1)); }); }); snowy7_17800->v = (less(white2_17765->v, Value(0.01), 1) ? ({ const Value t31643[] = {({ const Value t31644[] = {get(L2_17771->v, NM(63), SITE(20431)), SNOW_17799, Value(({ double t31645 = (0.22 + (0.16 * num(get(L2_17771->v, NM(299), SITE(20432))))); (t31645 + (0.62 * num(get(L2_17771->v, NM(231), SITE(20433))))); }))}; call(G.mixc_1468, undefined, t31644, uint32_t(3)); }), ({ const Value t31646[] = {get(L2_17771->v, NM(38), SITE(20434)), get(L2_17771->v, NM(246), SITE(20435)), Value(0.6)}; call(G.mixc_1468, undefined, t31646, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L2_17771->v, NM(231), SITE(20436))))))}; call(G.mixc_1468, undefined, t31643, uint32_t(3)); }) : null); frost_17801->v = Value(function(w2170, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0)}, 2)); dry6_17802->v = Value(function(w2171, "dry6", 1, {world_17716, Value(reinterpret_cast<uint64_t>(bare6_17762), 0)}, 2));
Value hill2_17803 = (truthy(({ const Value t31652 = get(element(RG_17728->v, ra_17766->v), NM(1330), SITE(20442)); truthy(t31652) ? t31652 : get(element(RG_17728->v, rb_17767->v), NM(1330), SITE(20443)); })) ? f2170(({ const Value t31647 = L2_17771->v; ({ const Value t31648[] = {({ const Value t31649[] = {f2166(({ const Value t31650 = get(element(RG_17728->v, ra_17766->v), NM(1330), SITE(20437)); truthy(t31650) ? t31650 : get(element(RG_17728->v, ra_17766->v), NM(342), SITE(20438)); }), doy_17760), f2166(({ const Value t31651 = get(element(RG_17728->v, rb_17767->v), NM(1330), SITE(20439)); truthy(t31651) ? t31651 : get(element(RG_17728->v, rb_17767->v), NM(342), SITE(20440)); }), doy_17760), rt_17768->v}; call(G.mixc_1468, undefined, t31649, uint32_t(3)); })}; invoke(t31647, NM(237), SITE(20441), t31648, uint32_t(1)); }); }), Value(0.7), snowy7_17800, white2_17765) : null); ground4_17804->v = f2170(({ const Value t31653 = L2_17771->v; ({ const Value t31654[] = {f2171(f2167(TX(619), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760), world_17716, bare6_17762)}; invoke(t31653, NM(237), SITE(20444), t31654, uint32_t(1)); }); }), Value(1.08), snowy7_17800, white2_17765); rock3_17805->v = f2170(({ const Value t31655 = L2_17771->v; ({ const Value t31656[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t31655, NM(237), SITE(20445), t31656, uint32_t(1)); }); }), Value(0.35), snowy7_17800, white2_17765); pale2_17806->v = ({ const Value t31657[] = {get(L2_17771->v, NM(204), SITE(20446)), G.WHITE8_1543, Value((0.12 * num(get(L2_17771->v, NM(231), SITE(20447)))))}; call(G.mixc_1468, undefined, t31657, uint32_t(3)); }); line8_17807->v = ({ const Value t31658[] = {({ const Value t31659[] = {ground4_17804->v, ({ const Value t31660 = L2_17771->v; ({ const Value t31661[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t31660, NM(237), SITE(20448), t31661, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1468, undefined, t31659, uint32_t(3)); }), G.BLACK7_1546, Value(0.5)}; call(G.mixc_1468, undefined, t31658, uint32_t(3)); }); Value line__17808 = (truthy(get(get(world_17716, NM(63), SITE(20449)), NM(827), SITE(20450))) ? ({ const Value t31662[] = {line8_17807->v, pale2_17806->v, Value(0.42)}; call(G.mixc_1468, undefined, t31662, uint32_t(3)); }) : line8_17807->v);
airy2_17809->v = Value(function(w2172, "airy2", 1, {st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); tone3_17811->v = Value(function(w2174, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); smear_17812->v = Value((num(v_17724->v) * 0.03));
SP_17813->v = Value(G.STEP7_1538);
dew_17814->v = Value((truthy(get(here3_17742->v, NM(432), SITE(20452))) ? 0.0 : ({ double t31666 = (1.0 - num(f2159(TX(1744), RG_17728, ra_17766, rt_17768, rb_17767))); (t31666 * num(({ const Value t31663[] = {({ Value t31665 = f1909(made(SHAPE(344), {L2_17771->v, here3_17742->v, world_17716, st4_17717, RG_17728->v})); add(t31665, Value((0.8 * num(({ const Value t31664 = get(here3_17742->v, NM(1161), SITE(20451)); truthy(t31664) ? t31664 : Value(0.0); }))))); })}; call(G.clamp_25, undefined, t31663, uint32_t(1)); }))); })));
if (!truthy(get(st4_17717, NM(1325), SITE(20453)))) {
(void)({ const Value t31667 = land_17732->v; ({ const Value t31668[] = {f3_17735->v}; invoke(t31667, NM(137), SITE(20454), t31668, uint32_t(1)); }); });
}
(void)({ const Value t31669 = c2_17714->v; invoke(t31669, NM(54), SITE(20455), nullptr, uint32_t(0)); });
(void)({ const Value t31670 = c2_17714->v; invoke(t31670, NM(141), SITE(20456), nullptr, uint32_t(0)); });
(void)({ const Value t31671 = c2_17714->v; ({ const Value t31672[] = {get(box10_17715, NM(0), SITE(20457)), get(box10_17715, NM(33), SITE(20458)), w_17719->v, h4_17720}; invoke(t31671, NM(235), SITE(20459), t31672, uint32_t(4)); }); });
(void)({ const Value t31673 = c2_17714->v; invoke(t31673, NM(262), SITE(20460), nullptr, uint32_t(0)); });
(void)({ const Value t31674 = TX(72); set(c2_17714->v, NM(138), t31674, SITE(20461)); t31674; });
(void)({ const Value t31675 = TX(656); set(c2_17714->v, NM(139), t31675, SITE(20462)); t31675; });
big3_17815->v = Value(function(w2175, "big3", 3, {st4_17717, Value(reinterpret_cast<uint64_t>(f3_17735), 0)}, 2));
note2_17816->v = null; Value CLOD2_17817 = null; kit__17818->v = null;

Value STILL_17820 = (((!truthy(get(st4_17717, NM(1325), SITE(20465))) && (!truthy(get(st4_17717, NM(267), SITE(20466))) || equal(get(st4_17717, NM(267), SITE(20467)), TX(1745)))) && !truthy(get(st4_17717, NM(1254), SITE(20468)))) ? ({ const Value t31677 = land_17732->v; Value t31676 = get(t31677, NM(1331), SITE(20463)); if (!truthy(t31676)) { t31676 = construct(G.Stills_1526, nullptr, uint32_t(0)); set(t31677, NM(1331), t31676, SITE(20464)); } t31676; }) : null);
if (truthy(STILL_17820)) {
{
Value q2_19781 = ({ const Value t31678 = c2_17714->v; invoke(t31678, NM(1310), SITE(20469), nullptr, uint32_t(0)); }); Value p_19782 = ({ const Value t31679 = L2_17771->v; ({ const Value t31680[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t31679, NM(237), SITE(20470), t31680, uint32_t(1)); }); });
(void)({ const Value t31681 = STILL_17820; ({ const Value t31682[] = {(less(({ Value t31689; t31689 = ({ const Value t31690 = q2_19781; if (t31690.none()) goto L31688; get(t31690, NM(75), SITE(20474)); }); L31688: t31689; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t31683 = get(global(NM(1092), SITE(20471)), NM(1093), SITE(20472)); truthy(t31683) ? t31683 : Value(1.0); })))) : ({ const Value t31687 = ({ Value t31685; t31685 = ({ const Value t31686 = q2_19781; if (t31686.none()) goto L31684; get(t31686, NM(75), SITE(20473)); }); L31684: t31685; }); truthy(t31687) ? t31687 : Value(1.0); })), ({ Arr* t31691 = array(12); spread(t31691, p_19782); spread(t31691, get(L2_17771->v, NM(63), SITE(20475))); spread(t31691, get(L2_17771->v, NM(246), SITE(20476))); spread(t31691, get(L2_17771->v, NM(312), SITE(20477))); t31691->push(Value((num(get(L2_17771->v, NM(189), SITE(20478))) * 200.0))); t31691->push(Value((num(get(L2_17771->v, NM(1307), SITE(20479))) * 120.0))); t31691->push(Value((num(({ const Value t31692 = get(L2_17771->v, NM(91), SITE(20480)); truthy(t31692) ? t31692 : Value(0.0); })) * 50.0))); t31691->push(Value((num(white2_17765->v) * 200.0))); t31691->push(Value((num(hour_17787->v) * 100.0))); t31691->push(Value((num(get(L2_17771->v, NM(214), SITE(20481))) * 60.0))); t31691->push(Value((num(({ const Value t31693 = get(L2_17771->v, NM(1332), SITE(20482)); truthy(t31693) ? t31693 : Value(0.0); })) * 100.0))); t31691->push(Value((({ double t31694 = (num(sunX_17756->v) - num(carX_17745->v)); (t31694 * num(get(L2_17771->v, NM(1307), SITE(20483)))); }) * 0.1))); Value{t31691}; })}; invoke(t31681, NM(1169), SITE(20484), t31682, uint32_t(2)); }); });
}
}
Value still__17821 = Value(function(w2177, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2));
keep4_17822->v = Value(function(w2187, "keep4", 7, {STILL_17820, Value(reinterpret_cast<uint64_t>(c2_17714), 0), still__17821, box10_17715, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2));
Value seaAt_17824 = Value(function(w2192, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), world_17716, Value(reinterpret_cast<uint64_t>(RG_17728), 0)}, 2));
Box* coasts_17825 = box(get(land_17732->v, NM(1333), SITE(20485)));
if ((!truthy(coasts_17825->v) || (std::fabs((num(get(coasts_17825->v, NM(64), SITE(20486))) - num(s2_17737->v))) > 6000.0))) {
{
double S03_19829 = (std::floor((num(s2_17737->v) / 150.0)) * 150.0); Value l_19830 = Value(array()); Value gaps_19831 = Value(array()); bool first3_19832 = f2191(Value((S03_19829 - 42000.0)), world_17716, RG_17728);
bool was_19833 = first3_19832;
{ double q2_19834 = (S03_19829 - 41850.0);
for (; (q2_19834 <= (S03_19829 + 42000.0)); (void)(q2_19834 = (q2_19834 + 150.0))) {
{
bool on13_19835 = f2191(Value(q2_19834), world_17716, RG_17728);
if (!(on13_19835 == was_19833)) {
{
double a2_19836 = (q2_19834 - 150.0); double b_19837 = q2_19834;
{ double i_19838 = 0.0;
for (; (i_19838 < 8.0); (i_19838 = (i_19838 + 1.0))) {
{
double m3_19839 = (({ double t31697 = a2_19836; (t31697 + b_19837); }) / 2.0);
if (({ bool t31698 = f2191(Value(m3_19839), world_17716, RG_17728); (t31698 == was_19833); })) { (void)(a2_19836 = m3_19839);
 } else { (void)(b_19837 = m3_19839);
 }
}
} }
if (truthy(({ const Value t31701 = ({ const bool t31699 = on13_19835; !t31699 ? Value(t31699) : lengthOf(l_19830, SITE(20487)); }); !truthy(t31701) ? t31701 : Value((({ double t31700 = b_19837; (t31700 - num(element(l_19830, (num(lengthOf(l_19830, SITE(20488))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t31702 = gaps_19831; ({ const Value t31703[] = {listed({Value((num(({ const Value t31704 = l_19830; invoke(t31704, NM(188), SITE(20489), nullptr, uint32_t(0)); })) - 2.0)), Value((b_19837 + 2.0))})}; invoke(t31702, NM(5), SITE(20490), t31703, uint32_t(1)); }); });
} else {
(void)({ const Value t31705 = l_19830; ({ const Value t31706[] = {Value(b_19837)}; invoke(t31705, NM(5), SITE(20491), t31706, uint32_t(1)); }); });
}
(void)(was_19833 = on13_19835);
}
}
}
} }
(void)(coasts_17825->v = ({ const Value t31707 = made(SHAPE(345), {s2_17737->v, l_19830, gaps_19831}); set(land_17732->v, NM(1333), t31707, SITE(20492)); t31707; }));
}
}

water5_17827->v = Value(false);
inTunnel_17828->v = ({ const bool t31708 = !equal(get(st4_17717, NM(267), SITE(20493)), TX(1258)); !t31708 ? Value(t31708) : deep4_17741; });
bool rowsOnly_17829 = equal(get(st4_17717, NM(267), SITE(20494)), TX(1746));
if (((!truthy(inTunnel_17828->v) && !truthy(get(st4_17717, NM(1325), SITE(20495)))) && !rowsOnly_17829)) {
{
Value g_19843 = undefined;
(void)({ Value t31711 = c2_17714->v; ({ const Value t31710 = ({ const Value t31709[] = {get(L2_17771->v, NM(246), SITE(20496))}; call(G.css_1467, undefined, t31709, uint32_t(1)); }); set(t31711, NM(49), t31710, SITE(20497)); t31710; }); });
(void)({ const Value t31712 = c2_17714->v; ({ const Value t31713[] = {get(box10_17715, NM(0), SITE(20498)), Value((num(yh_17747->v) - 1.0)), w_17719->v, Value(((num(bot_17748->v) - num(yh_17747->v)) + 1.0))}; invoke(t31712, NM(243), SITE(20499), t31713, uint32_t(4)); }); });
(void)({ Value t31714 = c2_17714->v; Value t31715 = get(box10_17715, NM(0), SITE(20500)); Value t31716 = get(box10_17715, NM(33), SITE(20501)); double t31717 = (num(yh_17747->v) - num(get(box10_17715, NM(33), SITE(20502)))); f1908(t31714, L2_17771->v, t31715, t31716, w_17719->v, t31717, Value(equal(get(st4_17717, NM(267), SITE(20503)), TX(1258)))); });
Value cx_19844 = ({ Value t31718 = get(box10_17715, NM(0), SITE(20504)); add(t31718, Value((num(w_17719->v) * 0.5))); }); Value turn5_19845 = Value(function(w2194, "turn5", 2, {Value(reinterpret_cast<uint64_t>(view10_17752), 0), st4_17717, Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), cx_19844, Value(reinterpret_cast<uint64_t>(yh_17747), 0)}, 2));
Value space2_19846 = ({ const Value t31719 = get(L2_17771->v, NM(1332), SITE(20505)); truthy(t31719) ? t31719 : Value(0.0); }); Value faint_19847 = ({ const Value t31720[] = {({ const Value t31721[] = {L2_17771->v}; call(G.limitMag_1510, undefined, t31721, uint32_t(1)); }), Value(7.0), space2_19846}; call(G.mix_26, undefined, t31720, uint32_t(3)); }); double clear2_19848 = ({ double t31729 = (num(space2_19846) * num(({ const Value t31722[] = {Value(1.5), Value(0.42), get(L2_17771->v, NM(231), SITE(20506))}; call(G.mix_26, undefined, t31722, uint32_t(3)); }))); Jmax(t31729, ({ double t31728 = ({ double t31726 = ({ double t31725 = ({ Value t31724 = get(L2_17771->v, NM(300), SITE(20507)); (num(t31724) * (1.0 - num(({ const Value t31723[] = {get(here3_17742->v, NM(171), SITE(20508)), Value(0.1), Value(0.95)}; call(G.ease_28, undefined, t31723, uint32_t(3)); })))); }); (t31725 * (1.0 - (0.6 * num(get(here3_17742->v, NM(343), SITE(20509)))))); }); (t31726 * (1.0 - (0.45 * num(get(L2_17771->v, NM(299), SITE(20510)))))); }); (t31728 * (1.0 - num(({ const Value t31727[] = {get(L2_17771->v, NM(1128), SITE(20511)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t31727, uint32_t(3)); })))); })); });
if ((clear2_19848 > 0.01)) {
{
Value q2_19854 = ({ const Value t31731 = G.drawRoad_5690; Value t31730 = get(t31731, NM(295), SITE(20512)); if (!truthy(t31730)) { t31730 = made(SHAPE(346), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t31731, NM(295), t31730, SITE(20513)); } t31730; }); Value at14_19855 = listed({get(sky2_17753->v, NM(494), SITE(20514)), view10_17752->v, w_17719->v, ({ Value t31732 = get(box10_17715, NM(0), SITE(20515)); add(t31732, Value((num(yh_17747->v) * 10000.0))); })});
if (truthy(({ const Value t31733 = at14_19855; ({ const Value t31734[] = {Value(function(w2195, "", 2, {q2_19854}, 2))}; invoke(t31733, NM(8), SITE(20516), t31734, uint32_t(1)); }); }))) {
{
(void)({ const Value t31735 = at14_19855; set(q2_19854, NM(6), t31735, SITE(20517)); t31735; });
(void)({ const double t31736 = 0.0; set(get(q2_19854, NM(168), SITE(20518)), NM(7), Value(t31736), SITE(20519)); t31736; });
for (Walk t31737(G.STARS_1552); t31737.next();) { const Value t31738 = listOf(t31737.now()); Value ra2_19858 = element(t31738, 0.0); Value de_19859 = element(t31738, 1.0); Value mag_19860 = element(t31738, 2.0);
{
Value a2_19861 = ({ const Value t31739[] = {Value(({ Value t31741 = get(sky2_17753->v, NM(494), SITE(20520)); (num(t31741) - ({ double t31740 = (num(ra2_19858) * 15.0); (t31740 * G.RAD7_1533); })); })), Value((num(de_19859) * G.RAD7_1533)), get(world_17716, NM(373), SITE(20521))}; call(G.altaz_551, undefined, t31739, uint32_t(3)); });
if (less(get(a2_19861, NM(298), SITE(20522)), Value(0.02), 0)) {
continue;
}
Value p_19862 = ({ Value t31742 = get(a2_19861, NM(301), SITE(20523)); f2194(t31742, get(a2_19861, NM(298), SITE(20524)), view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747); });
if (truthy(({ const Value t31747 = ({ const Value t31745 = ({ const Value t31744 = p_19862; !truthy(t31744) ? t31744 : Value(({ Value t31743 = element(p_19862, 0.0); less(t31743, get(box10_17715, NM(0), SITE(20525)), 1); })); }); !truthy(t31745) ? t31745 : Value(less(element(p_19862, 0.0), right_17749->v, 0)); }); !truthy(t31747) ? t31747 : Value(({ Value t31746 = element(p_19862, 1.0); less(t31746, get(box10_17715, NM(33), SITE(20526)), 1); })); }))) {
(void)({ const Value t31748 = get(q2_19854, NM(168), SITE(20527)); ({ const Value t31749[] = {listed({element(p_19862, 0.0), element(p_19862, 1.0), Value(({ Value t31752 = ({ const Value t31750[] = {Value((1.06 - (num(mag_19860) * 0.155)))}; call(G.clamp_25, undefined, t31750, uint32_t(1)); }); (num(t31752) * num(({ const Value t31751[] = {get(a2_19861, NM(298), SITE(20528)), Value(0.01), Value(0.16)}; call(G.ease_28, undefined, t31751, uint32_t(3)); }))); })), Value((less(mag_19860, Value(1.0), 0) ? 1.9 : (less(mag_19860, Value(2.3), 0) ? 1.5 : (less(mag_19860, Value(4.6), 0) ? 1.05 : 0.8)))), mag_19860})}; invoke(t31748, NM(5), SITE(20529), t31749, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t31753 = TX(1747); set(c2_17714->v, NM(49), t31753, SITE(20530)); t31753; });
for (Walk t31754(get(q2_19854, NM(168), SITE(20531))); t31754.next();) { const Value t31755 = listOf(t31754.now()); Value X_19863 = element(t31755, 0.0); Value Y2_19864 = element(t31755, 1.0); Value b_19865 = element(t31755, 2.0); Value r_19866 = element(t31755, 3.0); Value mag_19867 = element(t31755, 4.0);
{
double a2_19868 = ({ double t31757 = (num(b_19865) * clear2_19848); (t31757 * num(({ const Value t31756[] = {Value(((num(faint_19847) - num(mag_19867)) / 1.6))}; call(G.clamp_25, undefined, t31756, uint32_t(1)); }))); });
if ((a2_19868 < 0.02)) {
continue;
}
(void)({ const double t31758 = a2_19868; set(c2_17714->v, NM(163), Value(t31758), SITE(20532)); t31758; });
Value e_19869 = (truthy(space2_19846) ? Value((num(r_19866) * 1.25)) : r_19866);
(void)({ const Value t31759 = c2_17714->v; ({ const Value t31760[] = {Value((num(X_19863) - (num(e_19869) / 2.0))), Value((num(Y2_19864) - (num(e_19869) / 2.0))), e_19869, e_19869}; invoke(t31759, NM(243), SITE(20533), t31760, uint32_t(4)); }); });
}
}
(void)({ const double t31761 = 1.0; set(c2_17714->v, NM(163), Value(t31761), SITE(20534)); t31761; });
}
}

if (truthy(({ const bool t31762 = !truthy(get(get(world_17716, NM(63), SITE(20535)), NM(827), SITE(20536))); !t31762 ? Value(t31762) : get(sky2_17753->v, NM(493), SITE(20537)); }))) {
for (Walk t31763(get(sky2_17753->v, NM(493), SITE(20538))); t31763.next();) { Value o_19889 = t31763.now();
{
if (less(get(o_19889, NM(298), SITE(20539)), Value(0.015), 0)) {
continue;
}
double a2_19890 = ({ double t31775 = ({ double t31773 = ({ double t31772 = ({ double t31770 = ({ double t31768 = (1.0 - (0.75 * num(({ const Value t31764[] = {sunEl_17754->v, Value((-4.0)), Value(6.0)}; call(G.ease_28, undefined, t31764, uint32_t(3)); })))); (t31768 * num(({ const Value t31765[] = {Value((({ Value t31767 = ({ const Value t31766[] = {L2_17771->v}; call(G.limitMag_1510, undefined, t31766, uint32_t(1)); }); (num(t31767) - num(get(o_19889, NM(496), SITE(20540)))); }) / 2.2))}; call(G.clamp_25, undefined, t31765, uint32_t(1)); }))); }); (t31770 * (1.0 - num(({ const Value t31769[] = {get(here3_17742->v, NM(171), SITE(20541)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t31769, uint32_t(3)); })))); }); (t31772 * (1.0 - num(({ const Value t31771[] = {get(L2_17771->v, NM(1128), SITE(20542)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t31771, uint32_t(3)); })))); }); (t31773 * (1.0 - (0.5 * num(get(here3_17742->v, NM(343), SITE(20543)))))); }); (t31775 * num(({ const Value t31774[] = {get(o_19889, NM(298), SITE(20544)), Value(0.015), Value(0.09)}; call(G.ease_28, undefined, t31774, uint32_t(3)); }))); });
if ((a2_19890 < 0.03)) {
continue;
}
Value p_19891 = ({ Value t31776 = get(o_19889, NM(301), SITE(20545)); f2194(t31776, get(o_19889, NM(298), SITE(20546)), view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747); });
if ((((!truthy(p_19891) || ({ Value t31777 = element(p_19891, 0.0); less(t31777, get(box10_17715, NM(0), SITE(20547)), 0); })) || less(element(p_19891, 0.0), right_17749->v, 1)) || ({ Value t31778 = element(p_19891, 1.0); less(t31778, get(box10_17715, NM(33), SITE(20548)), 0); }))) {
continue;
}
Value r_19892 = ({ const Value t31779[] = {Value((1.5 - (0.22 * num(get(o_19889, NM(496), SITE(20549)))))), Value(0.9), Value(2.3)}; call(G.clamp_25, undefined, t31779, uint32_t(3)); });
if (less(get(o_19889, NM(496), SITE(20550)), Value((-1.5)), 0)) {
{
Value g2_19893 = ({ const Value t31780 = c2_17714->v; ({ const Value t31781[] = {element(p_19891, 0.0), element(p_19891, 1.0), Value(0.0), element(p_19891, 0.0), element(p_19891, 1.0), Value((num(r_19892) * 5.0))}; invoke(t31780, NM(244), SITE(20551), t31781, uint32_t(6)); }); });
(void)({ const Value t31782 = g2_19893; ({ const Value t31783[] = {Value(0.0), ({ const Value t31784[] = {get(o_19889, NM(156), SITE(20552)), Value((0.34 * a2_19890))}; call(G.css_1467, undefined, t31784, uint32_t(2)); })}; invoke(t31782, NM(234), SITE(20553), t31783, uint32_t(2)); }); });
(void)({ const Value t31785 = g2_19893; ({ const Value t31786[] = {Value(0.35), ({ const Value t31787[] = {get(o_19889, NM(156), SITE(20554)), Value((0.08 * a2_19890))}; call(G.css_1467, undefined, t31787, uint32_t(2)); })}; invoke(t31785, NM(234), SITE(20555), t31786, uint32_t(2)); }); });
(void)({ const Value t31788 = g2_19893; ({ const Value t31789[] = {Value(1.0), ({ const Value t31790[] = {get(o_19889, NM(156), SITE(20556)), Value(0.0)}; call(G.css_1467, undefined, t31790, uint32_t(2)); })}; invoke(t31788, NM(234), SITE(20557), t31789, uint32_t(2)); }); });
(void)({ const Value t31791 = g2_19893; set(c2_17714->v, NM(49), t31791, SITE(20558)); t31791; });
(void)({ const Value t31792 = c2_17714->v; ({ const Value t31793[] = {Value(({ Value t31794 = element(p_19891, 0.0); (num(t31794) - (num(r_19892) * 5.0)); })), Value(({ Value t31795 = element(p_19891, 1.0); (num(t31795) - (num(r_19892) * 5.0)); })), Value((num(r_19892) * 10.0)), Value((num(r_19892) * 10.0))}; invoke(t31792, NM(243), SITE(20559), t31793, uint32_t(4)); }); });
}
}
(void)({ Value t31798 = c2_17714->v; ({ const Value t31797 = ({ const Value t31796[] = {get(o_19889, NM(156), SITE(20560)), Value(a2_19890)}; call(G.css_1467, undefined, t31796, uint32_t(2)); }); set(t31798, NM(49), t31797, SITE(20561)); t31797; }); });
(void)({ const Value t31799 = c2_17714->v; invoke(t31799, NM(141), SITE(20562), nullptr, uint32_t(0)); });
(void)({ const Value t31800 = c2_17714->v; ({ const Value t31801[] = {element(p_19891, 0.0), element(p_19891, 1.0), Value((num(r_19892) * 0.62)), Value(0.0), Value(G.TAU32_1532)}; invoke(t31800, NM(158), SITE(20563), t31801, uint32_t(5)); }); });
(void)({ const Value t31802 = c2_17714->v; invoke(t31802, NM(143), SITE(20564), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_17754->v, Value((-3.4)), 1)) {
(void)({ Value t31806 = get(sky2_17753->v, NM(230), SITE(20565)); f2196(t31806, ({ Value t31805 = ({ const Value t31803[] = {Value(5.5), Value(8.5), get(L2_17771->v, NM(594), SITE(20566))}; call(G.mix_26, undefined, t31803, uint32_t(3)); }); (num(t31805) * num(({ const Value t31804[] = {Value(1.0), Value((num(k_17734->v) / 11.0)), Value(0.6)}; call(G.mix_26, undefined, t31804, uint32_t(3)); }))); }), undefined, turn5_19845, box10_17715, k_17734, here3_17742, L2_17771, world_17716, sunEl_17754, c2_17714, view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747, RG_17728, ra_17766, rt_17768, rb_17767); });
}
if (!truthy(get(get(world_17716, NM(63), SITE(20567)), NM(827), SITE(20568)))) {
(void)f2196(get(sky2_17753->v, NM(299), SITE(20569)), 5.2, Value(true), turn5_19845, box10_17715, k_17734, here3_17742, L2_17771, world_17716, sunEl_17754, c2_17714, view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747, RG_17728, ra_17766, rt_17768, rb_17767);
}
(void)f1925(world_17716, view10_17752, c2_17714, L2_17771, box10_17715, right_17749, w_17719, yh_17747, f3_17735, dz_17727, s2_17737, st4_17717, time_17729, here__17769, sky2_17753, sunX_17756, sunEl_17754, carX_17745, here3_17742, k_17734, PX_17750, PY_17751, H0_17744);
(void)({ Value t31808 = made(SHAPE(347), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, box10_17715, right_17749->v, yh_17747->v, f3_17735->v, here3_17742->v, world_17716, st4_17717, time_17729->v, s2_17737->v, sky2_17753->v, view10_17752->v}); f1667(t31808, ({ const Value t31807[] = {world_17716}; call(G.heavenOf_1281, undefined, t31807, uint32_t(1)); })); });
(void)({ Value t31810; t31810 = ({ const Value t31811 = WX_17772->v; if (t31811.none()) goto L31809; ({ const Value t31812[] = {made(SHAPE(348), {c2_17714->v, box10_17715, right_17749->v, f3_17735->v, s2_17737->v, st4_17717, G.css_1467, G.mixc_1468, L2_17771->v, yh_17747->v, here3_17742->v, PX_17750->v, line8_17807->v, G.WHITE8_1543})}; invoke(t31811, NM(295), SITE(20570), t31812, uint32_t(1)); }); }); L31809: t31810; });
(void)f1933(turn5_19845, clear2_19848, time_17729, world_17716, view10_17752, here3_17742, box10_17715, w_17719, f3_17735, st4_17717, yh_17747, L2_17771, c2_17714, h4_17720);
(void)({ Value t31814; t31814 = ({ const Value t31815 = get(world_17716, NM(63), SITE(20571)); const Value t31816 = get(t31815, NM(1334), SITE(20572)); if (t31816.none()) goto L31813; ({ const Value t31817[] = {made(SHAPE(349), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, box10_17715, right_17749->v, yh_17747->v, turn5_19845, sky2_17753->v, Value(clear2_19848), time_17729->v, here3_17742->v, world_17716, s2_17737->v, f3_17735->v, PX_17750->v, PY_17751->v, st4_17717})}; call(t31816, t31815, t31817, uint32_t(1)); }); }); L31813: t31814; });
(void)(water5_17827->v = Value(f1937(w_17719, f3_17735, seaAt_17824, s2_17737, world_17716, L2_17771, here3_17742, c2_17714, yh_17747, bot_17748, box10_17715, sunEl_17754, right_17749, k_17734, pale2_17806, view10_17752, st4_17717, sky2_17753, PX_17750, PY_17751, dz_17727, time_17729, WX_17772, H0_17744, carX_17745)));
(void)f1935(turn5_19845, sky2_17753, here3_17742, L2_17771, sunEl_17754, world_17716, s2_17737, st4_17717, f3_17735, c2_17714);
Value bolt_19850 = f1922(world_17716, land_17732->v, time_17729->v, here3_17742->v);
if (truthy(bolt_19850)) {
{
double lum2_19894 = ({ Value t31818 = get(bolt_19850, NM(117), SITE(20573)); (num(t31818) * (1.0 - (num(get(bolt_19850, NM(1320), SITE(20574))) / 11000.0))); });
(void)({ Value t31821 = c2_17714->v; ({ const Value t31820 = ({ const Value t31819[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_19894))}; call(G.css_1467, undefined, t31819, uint32_t(2)); }); set(t31821, NM(49), t31820, SITE(20575)); t31820; }); });
(void)({ const Value t31822 = c2_17714->v; ({ const Value t31823[] = {get(box10_17715, NM(0), SITE(20576)), get(box10_17715, NM(33), SITE(20577)), w_17719->v, h4_17720}; invoke(t31822, NM(243), SITE(20578), t31823, uint32_t(4)); }); });
if (less(get(bolt_19850, NM(1320), SITE(20579)), Value(5200.0), 0)) {
{
Value X_19895 = ({ Value t31824 = get(box10_17715, NM(0), SITE(20580)); add(t31824, Value(((0.08 + (0.84 * num(get(bolt_19850, NM(6), SITE(20581))))) * num(w_17719->v)))); }); Value Y2_19896 = get(box10_17715, NM(33), SITE(20582));
double foot7_19897 = (num(yh_17747->v) - 3.0);
(void)({ const Value t31825 = c2_17714->v; invoke(t31825, NM(141), SITE(20583), nullptr, uint32_t(0)); });
(void)({ const Value t31826 = c2_17714->v; ({ const Value t31827[] = {X_19895, Y2_19896}; invoke(t31826, NM(148), SITE(20584), t31827, uint32_t(2)); }); });
{ double i_19898 = 1.0;
for (; less(Y2_19896, Value(foot7_19897), 0); (i_19898 = (i_19898 + 1.0))) {
{
(void)(X_19895 = ({ Value t31830 = X_19895; add(t31830, Value(((num(({ const Value t31829[] = {get(world_17716, NM(86), SITE(20585)), Value(1310.0), get(bolt_19850, NM(97), SITE(20586)), Value(i_19898)}; call(G.hash_29, undefined, t31829, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_19896 = ({ Value t31832 = Y2_19896; add(t31832, Value((5.0 + (7.0 * num(({ const Value t31831[] = {get(world_17716, NM(86), SITE(20587)), Value(1311.0), get(bolt_19850, NM(97), SITE(20588)), Value(i_19898)}; call(G.hash_29, undefined, t31831, uint32_t(4)); })))))); }));
(void)({ const Value t31833 = c2_17714->v; ({ const Value t31834[] = {X_19895, Value(Jmin(num(Y2_19896), foot7_19897))}; invoke(t31833, NM(147), SITE(20589), t31834, uint32_t(2)); }); });
if (less(({ const Value t31835[] = {get(world_17716, NM(86), SITE(20590)), Value(1312.0), get(bolt_19850, NM(97), SITE(20591)), Value(i_19898)}; call(G.hash_29, undefined, t31835, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_19899 = (less(({ const Value t31836[] = {get(world_17716, NM(86), SITE(20592)), Value(1313.0), get(bolt_19850, NM(97), SITE(20593)), Value(i_19898)}; call(G.hash_29, undefined, t31836, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t31837 = c2_17714->v; ({ const Value t31838[] = {add(X_19895, Value((d_19899 * 9.0))), add(Y2_19896, Value(7.0))}; invoke(t31837, NM(147), SITE(20594), t31838, uint32_t(2)); }); });
(void)({ const Value t31839 = c2_17714->v; ({ const Value t31840[] = {add(X_19895, Value((d_19899 * 13.0))), add(Y2_19896, Value(15.0))}; invoke(t31839, NM(147), SITE(20595), t31840, uint32_t(2)); }); });
(void)({ const Value t31841 = c2_17714->v; ({ const Value t31842[] = {X_19895, Y2_19896}; invoke(t31841, NM(148), SITE(20596), t31842, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t31843 = TX(72); set(c2_17714->v, NM(138), t31843, SITE(20597)); t31843; });
(void)({ Value t31846 = c2_17714->v; ({ const Value t31845 = ({ const Value t31844[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt_19850, NM(117), SITE(20598)))))}; call(G.css_1467, undefined, t31844, uint32_t(2)); }); set(t31846, NM(140), t31845, SITE(20599)); t31845; }); });
(void)({ const double t31847 = 4.0; set(c2_17714->v, NM(144), Value(t31847), SITE(20600)); t31847; });
(void)({ const Value t31848 = c2_17714->v; invoke(t31848, NM(145), SITE(20601), nullptr, uint32_t(0)); });
(void)({ Value t31851 = c2_17714->v; ({ const Value t31850 = ({ const Value t31849[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt_19850, NM(117), SITE(20602)))))}; call(G.css_1467, undefined, t31849, uint32_t(2)); }); set(t31851, NM(140), t31850, SITE(20603)); t31850; }); });
(void)({ const double t31852 = 1.2; set(c2_17714->v, NM(144), Value(t31852), SITE(20604)); t31852; });
(void)({ const Value t31853 = c2_17714->v; invoke(t31853, NM(145), SITE(20605), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_17717, NM(1325), SITE(20606))) && !rowsOnly_17829)) {
{
(void)({ Value t31856 = c2_17714->v; ({ const Value t31855 = ({ const Value t31854[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css_1467, undefined, t31854, uint32_t(1)); }); set(t31856, NM(49), t31855, SITE(20607)); t31855; }); });
(void)({ const Value t31857 = c2_17714->v; ({ const Value t31858[] = {get(box10_17715, NM(0), SITE(20608)), get(box10_17715, NM(33), SITE(20609)), w_17719->v, h4_17720}; invoke(t31857, NM(243), SITE(20610), t31858, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_17717, NM(267), SITE(20611)), TX(1258))) {
{
(void)({ const Value t31859 = c2_17714->v; invoke(t31859, NM(61), SITE(20612), nullptr, uint32_t(0)); });
return made(SHAPE(350), {L2_17771->v, here3_17742->v, view10_17752->v, f3_17735->v, yh_17747->v});
}
}
seaNow_17836->v = Value((f2168(ra_17766->v, RG_17728) || (f2168(rb_17767->v, RG_17728) && less(rt_17768->v, Value(0.0), 1)))); Value lane3_17837 = ({ const Value t31860 = world_17716; ({ const Value t31861[] = {s2_17737->v}; invoke(t31860, NM(380), SITE(20613), t31861, uint32_t(1)); }); }); FARS2_17841->v = f2197(s2_17737->v, world_17716); motor_17842->v = Value(less(FARS2_17841->v, Value(41.0), 1));
Value DIRTY_17843 = ({ const Value t31863 = G.drawRoad_5690; Value t31862 = get(t31863, NM(1335), SITE(20614)); if (!truthy(t31862)) { t31862 = ({ const Value t31864[] = {Value(400.0)}; construct(global(NM(1118), SITE(20616)), t31864, uint32_t(1)); }); set(t31863, NM(1335), t31862, SITE(20615)); } t31862; }); Value BLIND_17844 = ({ const Value t31866 = G.drawRoad_5690; Value t31865 = get(t31866, NM(1336), SITE(20617)); if (!truthy(t31865)) { t31865 = ({ const Value t31867[] = {Value(400.0)}; construct(global(NM(1118), SITE(20619)), t31867, uint32_t(1)); }); set(t31866, NM(1336), t31865, SITE(20618)); } t31865; }); double dX_17845 = 1.6; X02_17846->v = Value((std::floor(((num(s2_17737->v) - (({ double t31868 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(20620)))) + 6.0); (t31868 * num(add(Value(G.MOST8_1541), dz_17727->v))); }) / num(f3_17735->v))) / dX_17845)) * dX_17845)); X12_17847->v = add(s2_17737->v, Value((({ double t31869 = ((num(right_17749->v) - num(carX_17745->v)) + 6.0); (t31869 * num(add(Value(G.MOST8_1541), dz_17727->v))); }) / num(f3_17735->v)))); double M7_17848 = Jmin(398.0, std::ceil(((num(X12_17847->v) - num(X02_17846->v)) / dX_17845))); Value P14_17849 = ({ const Value t31871 = G.drawRoad_5690; Value t31870 = get(t31871, NM(584), SITE(20621)); if (!truthy(t31870)) { t31870 = ({ const Value t31872[] = {Value(400.0)}; construct(global(NM(490), SITE(20623)), t31872, uint32_t(1)); }); set(t31871, NM(584), t31870, SITE(20622)); } t31870; }); Value V3_17850 = ({ const Value t31874 = G.drawRoad_5690; Value t31873 = get(t31874, NM(150), SITE(20624)); if (!truthy(t31873)) { t31873 = ({ const Value t31875[] = {Value(400.0)}; construct(global(NM(490), SITE(20626)), t31875, uint32_t(1)); }); set(t31874, NM(150), t31873, SITE(20625)); } t31873; }); Value A3_17851 = ({ const Value t31877 = G.drawRoad_5690; Value t31876 = get(t31877, NM(1275), SITE(20627)); if (!truthy(t31876)) { t31876 = ({ const Value t31878[] = {Value(400.0)}; construct(global(NM(490), SITE(20629)), t31878, uint32_t(1)); }); set(t31877, NM(1275), t31876, SITE(20628)); } t31876; }); Value N__17852 = ({ const Value t31880 = G.drawRoad_5690; Value t31879 = get(t31880, NM(1337), SITE(20630)); if (!truthy(t31879)) { t31879 = ({ const Value t31881[] = {Value(400.0)}; construct(global(NM(490), SITE(20632)), t31881, uint32_t(1)); }); set(t31880, NM(1337), t31879, SITE(20631)); } t31879; });
Value Q__17853 = ({ const Value t31883 = G.drawRoad_5690; Value t31882 = get(t31883, NM(1338), SITE(20633)); if (!truthy(t31882)) { t31882 = Value(array()); set(t31883, NM(1338), t31882, SITE(20634)); } t31882; });
{ double i_19904 = 0.0;
for (; (i_19904 <= M7_17848); (i_19904 = (i_19904 + 1.0))) {
{
double X_19905 = num(add(X02_17846->v, Value((i_19904 * dX_17845)))); Value q2_19906 = ({ double t31888 = i_19904; ({ const Value t31887 = ({ const Value t31885 = world_17716; ({ const Value t31886[] = {Value(X_19905)}; invoke(t31885, NM(98), SITE(20635), t31886, uint32_t(1)); }); }); put(Q__17853, Value(t31888), t31887); t31887; }); });
(void)({ double t31892 = i_19904; ({ const Value t31891 = ({ const Value t31889 = world_17716; ({ const Value t31890[] = {Value(X_19905)}; invoke(t31889, NM(344), SITE(20636), t31890, uint32_t(1)); }); }); put(P14_17849, Value(t31892), t31891); t31891; }); });
(void)({ double t31896 = i_19904; ({ const Value t31895 = ({ const Value t31893 = land_17732->v; ({ const Value t31894[] = {Value(X_19905), Value(30.0)}; invoke(t31893, NM(278), SITE(20637), t31894, uint32_t(2)); }); }); put(V3_17850, Value(t31896), t31895); t31895; }); });
(void)({ double t31899 = i_19904; ({ const Value t31898 = ({ const Value t31897[] = {q2_19906}; call(G.farOf_43, undefined, t31897, uint32_t(1)); }); put(A3_17851, Value(t31899), t31898); t31898; }); });
(void)({ double t31902 = i_19904; ({ const Value t31901 = ({ const Value t31900[] = {q2_19906}; call(G.nearOf_42, undefined, t31900, uint32_t(1)); }); put(N__17852, Value(t31902), t31901); t31901; }); });
}
} }
(void)({ const double t31903 = (M7_17848 + 1.0); set(Q__17853, NM(7), Value(t31903), SITE(20638)); t31903; });
{
Value t_19907 = (truthy(inTunnel_17828->v) ? Value(0.0) : get(L2_17771->v, NM(1307), SITE(20639))); Value day17_19908 = (truthy(inTunnel_17828->v) ? Value(0.0) : get(L2_17771->v, NM(231), SITE(20640)));
(void)({ Value t31909 = c2_17714->v; f133(t31909, made(SHAPE(351), {Value((truthy(inTunnel_17828->v) ? 0.0 : ({ Value t31905 = ({ const Value t31904 = get(L2_17771->v, NM(91), SITE(20641)); truthy(t31904) ? t31904 : Value(0.0); }); (num(t31905) * (0.45 + (0.9 * num(t_19907)))); }))), Value((1.0 - (0.45 * num(t_19907)))), ({ const Value t31906[] = {({ const Value t31907[] = {G.WHITE8_1543, get(L2_17771->v, NM(246), SITE(20642)), Value(0.35)}; call(G.mixc_1468, undefined, t31907, uint32_t(3)); }), get(L2_17771->v, NM(215), SITE(20643)), Value((0.8 * num(t_19907)))}; call(G.mixc_1468, undefined, t31906, uint32_t(3)); }), Value(({ double t31908 = (0.015 + (0.15 * num(day17_19908))); (t31908 + (0.22 * num(t_19907))); })), Value((0.1 + (0.13 * num(day17_19908)))), Value((num(w_17719->v) * 0.45)), get(L2_17771->v, NM(189), SITE(20644))})); });
}
near13_17854->v = ({ const Value t31910 = world_17716; ({ const Value t31911[] = {Value((num(X02_17846->v) - 2300.0)), add(X12_17847->v, Value(2300.0))}; invoke(t31910, NM(73), SITE(20645), t31911, uint32_t(2)); }); }); Value bridges_17855 = ({ const Value t31912 = near13_17854->v; ({ const Value t31913[] = {Value(function(w2200, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0)}, 2))}; invoke(t31912, NM(4), SITE(20646), t31913, uint32_t(1)); }); }); tunnels_17856->v = ({ const Value t31914 = near13_17854->v; ({ const Value t31915[] = {Value(function(w2201, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0)}, 2))}; invoke(t31914, NM(4), SITE(20647), t31915, uint32_t(1)); }); }); stations_17857->v = ({ const Value t31916 = near13_17854->v; ({ const Value t31917[] = {Value(function(w2202, "", 1, {}, 2))}; invoke(t31916, NM(4), SITE(20648), t31917, uint32_t(1)); }); }); stop2_17858->v = ({ const Value t31920 = ({ const Value t31918 = stations_17857->v; ({ const Value t31919[] = {Value(function(w2203, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0)}, 2))}; invoke(t31918, NM(332), SITE(20649), t31919, uint32_t(1)); }); }); truthy(t31920) ? t31920 : null; });
blocked_17860->v = Value(function(w2205, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0)}, 2)); clearOf_17861->v = Value(function(w2206, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_17854), 0)}, 2));
Value cuts2_17862 = (truthy(inTunnel_17828->v) ? Value(array()) : ({ const Value t31921 = land_17732->v; ({ const Value t31922[] = {Value((num(X02_17846->v) - 20.0)), add(X12_17847->v, Value(20.0))}; invoke(t31921, NM(1339), SITE(20650), t31922, uint32_t(2)); }); }));
{
Value list4_19922 = get(land_17732->v, NM(1340), SITE(20651));
for (Walk t31923(({ const Value t31924 = get(land_17732->v, NM(1114), SITE(20652)); truthy(t31924) ? t31924 : Value(array()); })); t31923.next();) { Value q2_19923 = t31923.now();
{
Value what_19924 = ({ const Value t31929 = ({ Value t31925 = G.VOICE2_1585; element(t31925, get(q2_19923, NM(18), SITE(20653))); }); truthy(t31929) ? t31929 : ({ Value t31927; t31927 = ({ const Value t31928 = get(get(world_17716, NM(63), SITE(20654)), NM(1341), SITE(20655)); if (t31928.none()) goto L31926; element(t31928, get(q2_19923, NM(18), SITE(20656))); }); L31926: t31927; }); });
if (((!truthy(what_19924) || (std::fabs((num(get(q2_19923, NM(64), SITE(20657))) - num(s2_17737->v))) > 85.0)) || less(get(L2_17771->v, NM(189), SITE(20658)), Value(0.6), 1))) {
continue;
}
Value t_19925 = ({ const Value t31930 = list4_19922; ({ const Value t31931[] = {get(q2_19923, NM(92), SITE(20659))}; invoke(t31930, NM(159), SITE(20660), t31931, uint32_t(1)); }); });
if (equal(t_19925, ({ 0.0; undefined; }))) {
{
if (less(get(list4_19922, NM(160), SITE(20661)), Value(60.0), 1)) {
(void)({ const Value t31932 = list4_19922; invoke(t31932, NM(161), SITE(20662), nullptr, uint32_t(0)); });
}
(void)({ const Value t31933 = list4_19922; ({ const Value t31934[] = {get(q2_19923, NM(92), SITE(20663)), add(time_17729->v, Value((6.0 * num(({ const Value t31935[] = {get(q2_19923, NM(92), SITE(20664)), Value((num(time_17729->v) * 10.0))}; call(G.hash_29, undefined, t31935, uint32_t(2)); })))))}; invoke(t31933, NM(162), SITE(20665), t31934, uint32_t(2)); }); });
}
} else {
if (less(time_17729->v, t_19925, 1)) {
{
(void)({ const Value t31936 = list4_19922; ({ const Value t31937[] = {get(q2_19923, NM(92), SITE(20666)), ({ Value t31939 = add(time_17729->v, Value(3.0)); add(t31939, Value((14.0 * num(({ const Value t31938[] = {get(q2_19923, NM(92), SITE(20667)), Value((num(time_17729->v) * 10.0))}; call(G.hash_29, undefined, t31938, uint32_t(2)); }))))); })}; invoke(t31936, NM(162), SITE(20668), t31937, uint32_t(2)); }); });
if (less(lengthOf(get(land_17732->v, NM(1319), SITE(20669)), SITE(20670)), Value(12.0), 0)) {
(void)({ const Value t31940 = get(land_17732->v, NM(1319), SITE(20671)); ({ const Value t31941[] = {made(SHAPE(340), {what_19924, get(q2_19923, NM(88), SITE(20672)), ({ const Value t31942[] = {Value(((num(get(q2_19923, NM(64), SITE(20673))) - num(s2_17737->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t31942, uint32_t(3)); })})}; invoke(t31940, NM(5), SITE(20674), t31941, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_17864 = (truthy(({ const Value t31953 = inTunnel_17828->v; truthy(t31953) ? t31953 : get(get(world_17716, NM(63), SITE(20682)), NM(827), SITE(20683)); })) ? Value(array()) : ({ const Value t31951 = ({ const Value t31945 = ({ const Value t31943 = get(land_17732->v, NM(309), SITE(20675)); ({ const Value t31944[] = {Value((num(X02_17846->v) - 200.0)), add(X12_17847->v, Value(200.0))}; invoke(t31943, NM(73), SITE(20676), t31944, uint32_t(2)); }); }); ({ const Value t31946[] = {({ const Value t31949 = ({ const Value t31947 = get(land_17732->v, NM(309), SITE(20677)); ({ const Value t31948[] = {Value((num(s2_17737->v) - 14000.0)), add(s2_17737->v, Value(14000.0))}; invoke(t31947, NM(73), SITE(20678), t31948, uint32_t(2)); }); }); ({ const Value t31950[] = {Value(function(w2208, "", 1, {}, 2))}; invoke(t31949, NM(4), SITE(20679), t31950, uint32_t(1)); }); })}; invoke(t31945, NM(366), SITE(20680), t31946, uint32_t(1)); }); }); ({ const Value t31952[] = {Value(function(w2209, "", 3, {Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), box10_17715, Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(right_17749), 0)}, 2))}; invoke(t31951, NM(4), SITE(20681), t31952, uint32_t(1)); }); }));
(void)({ const double t31954 = 0.0; set(get(land_17732->v, NM(303), SITE(20684)), NM(7), Value(t31954), SITE(20685)); t31954; });
Value held6_17865 = ({ const Value t31958 = ({ const bool t31955 = !truthy(inTunnel_17828->v); !t31955 ? Value(t31955) : water5_17827->v; }); !truthy(t31958) ? t31958 : ({ const Value t31956 = listed({ra_17766->v, rb_17767->v}); ({ const Value t31957[] = {Value(function(w2210, "", 1, {Value(reinterpret_cast<uint64_t>(RG_17728), 0)}, 2))}; invoke(t31956, NM(332), SITE(20686), t31957, uint32_t(1)); }); }); });
Value small9_17866 = ({ const Value t31959 = (truthy(inTunnel_17828->v) ? Value(array()) : f2030(s2_17737, world_17716, RG_17728, land_17732, motor_17842, PX_17750, box10_17715, f3_17735, dz_17727, right_17749, clearOf_17861, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760, rested_17907, carX_17745, near13_17854, cuts2_17862, rill_17792, seaNow_17836)); set(land_17732->v, NM(1114), t31959, SITE(20687)); t31959; }); Value air_17867 = ({ const Value t31960 = get(land_17732->v, NM(470), SITE(20688)); ({ const Value t31961[] = {made(SHAPE(352), {s2_17737->v, vel_17723->v, time_17729->v, get(L2_17771->v, NM(189), SITE(20689)), get(here3_17742->v, NM(83), SITE(20690)), get(here3_17742->v, NM(245), SITE(20691)), H0_17744->v, Value(((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(20692)))) / num(f3_17735->v))), Value(((num(right_17749->v) - num(carX_17745->v)) / num(f3_17735->v))), Value((1.0 - num(bare6_17762->v))), autumn2_17761->v})}; invoke(t31960, NM(376), SITE(20693), t31961, uint32_t(1)); }); }); Value things20_17868 = (truthy(({ const Value t31980 = inTunnel_17828->v; truthy(t31980) ? t31980 : Value(rowsOnly_17829); })) ? Value(array()) : ({ const Value t31978 = ({ const Value t31968 = ({ const Value t31966 = ({ const Value t31964 = ({ const Value t31962 = world_17716; ({ const Value t31963[] = {Value((num(s2_17737->v) - 9000.0)), add(s2_17737->v, Value(16000.0)), TX(165)}; invoke(t31962, NM(73), SITE(20694), t31963, uint32_t(3)); }); }); ({ const Value t31965[] = {Value(function(w2211, "", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0)}, 2))}; invoke(t31964, NM(41), SITE(20695), t31965, uint32_t(1)); }); }); ({ const Value t31967[] = {Value(function(w2212, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0)}, 2))}; invoke(t31966, NM(4), SITE(20696), t31967, uint32_t(1)); }); }); ({ const Value t31969[] = {({ const Value t31970 = small9_17866; ({ const Value t31971[] = {Value(function(w2213, "", 1, {}, 2))}; invoke(t31970, NM(4), SITE(20697), t31971, uint32_t(1)); }); }), ({ const Value t31972 = air_17867; ({ const Value t31973[] = {made(SHAPE(353), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, PX_17750->v, PY_17751->v, f3_17735->v, dz_17727->v, time_17729->v, here3_17742->v, line8_17807->v})}; invoke(t31972, NM(1343), SITE(20698), t31973, uint32_t(1)); }); }), (truthy(WX_17772->v) ? ({ const Value t31974 = WX_17772->v; ({ const Value t31975[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t31974, NM(1344), SITE(20699), t31975, uint32_t(1)); }); }) : Value(array())), ({ const Value t31976 = lakes2_17864; ({ const Value t31977[] = {Value(function(w2214, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; invoke(t31976, NM(41), SITE(20700), t31977, uint32_t(1)); }); }), (truthy(held6_17865) ? listed({made(SHAPE(354), {Value(1490.0), Value(function(w2216, "draw", 0, {rill_17792, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))})}) : Value(array()))}; invoke(t31968, NM(366), SITE(20701), t31969, uint32_t(5)); }); }); ({ const Value t31979[] = {Value(function(w2217, "", 2, {}, 2))}; invoke(t31978, NM(21), SITE(20702), t31979, uint32_t(1)); }); }));
double nx_17869 = 0.0;
Y_17870->v = ({ const Value t31982 = G.drawRoad_5690; Value t31981 = get(t31982, NM(33), SITE(20703)); if (!truthy(t31981)) { t31981 = ({ const Value t31983[] = {Value(600.0)}; construct(global(NM(490), SITE(20705)), t31983, uint32_t(1)); }); set(t31982, NM(33), t31981, SITE(20704)); } t31981; }); B12_17871->v = ({ const Value t31985 = G.drawRoad_5690; Value t31984 = get(t31985, NM(76), SITE(20706)); if (!truthy(t31984)) { t31984 = ({ const Value t31986[] = {Value(600.0)}; construct(global(NM(490), SITE(20708)), t31986, uint32_t(1)); }); set(t31985, NM(76), t31984, SITE(20707)); } t31984; });
Value J4_17872 = ({ const Value t31988 = G.drawRoad_5690; Value t31987 = get(t31988, NM(333), SITE(20709)); if (!truthy(t31987)) { t31987 = ({ const Value t31989[] = {Value(600.0)}; construct(global(NM(1118), SITE(20711)), t31989, uint32_t(1)); }); set(t31988, NM(333), t31987, SITE(20710)); } t31987; }); Value FAR11_17873 = ({ const Value t31991 = G.drawRoad_5690; Value t31990 = get(t31991, NM(312), SITE(20712)); if (!truthy(t31990)) { t31990 = ({ const Value t31992[] = {Value(600.0)}; construct(global(NM(490), SITE(20714)), t31992, uint32_t(1)); }); set(t31991, NM(312), t31990, SITE(20713)); } t31990; }); Value RIM3_17874 = ({ const Value t31994 = G.drawRoad_5690; Value t31993 = get(t31994, NM(192), SITE(20715)); if (!truthy(t31993)) { t31993 = ({ const Value t31995[] = {Value(600.0)}; construct(global(NM(490), SITE(20717)), t31995, uint32_t(1)); }); set(t31994, NM(192), t31993, SITE(20716)); } t31993; });

Value gone2_17876 = (truthy(get(get(world_17716, NM(63), SITE(20718)), NM(109), SITE(20719))) ? ({ const Value t31996[] = {f2159(TX(1748), RG_17728, ra_17766, rt_17768, rb_17767), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t31996, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_17717, NM(1325), SITE(20720)))) {
{
Value r_19946 = ({ const Value t31997 = st4_17717; ({ const Value t31998[] = {({ Obj* t31999 = object(32); copyInto(t31999, f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); t31999->put(NM(63), land_17732->v); t31999->put(NM(1344), things20_17868); t31999->put(NM(1114), small9_17866); t31999->put(NM(1345), rested_17907); t31999->put(NM(1346), tunnels_17856->v); t31999->put(NM(431), bridges_17855); t31999->put(NM(1347), stations_17857->v); t31999->put(NM(916), Value(function(w2219, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), MATS_17798, line__17808, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), st4_17717, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(gone__17730), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))); t31999->put(NM(1348), Value(function(w2220, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17796), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(gone__17730), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 2))); t31999->put(NM(359), sign4_17946); t31999->put(NM(1349), Value(function(w2221, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_17944), 0), laneTxt_17945, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))); t31999->put(NM(871), trees2_17899); t31999->put(NM(1350), fronts14_17897); t31999->put(NM(860), posts3_17942); t31999->put(NM(1351), G.SLOT_1575); t31999->put(NM(598), G.Z3_1537); t31999->put(NM(1352), land_17732->v); t31999->put(NM(1353), CASTS_17775->v); t31999->put(NM(154), L2_17771->v); t31999->put(NM(256), tone3_17811->v); t31999->put(NM(1354), need3_17779->v); t31999->put(NM(1355), Value(auto3_17780)); t31999->put(NM(1356), highK_17782->v); t31999->put(NM(1357), LEAFS2_17796->v); t31999->put(NM(1358), GOLDS_17797->v); t31999->put(NM(1330), hill2_17803); t31999->put(NM(315), rock3_17805->v); t31999->put(NM(1264), seaNow_17836->v); t31999->put(NM(1265), rill_17792); t31999->put(NM(868), snowy7_17800->v); t31999->put(NM(1359), Value(function(w2222, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0)}, 2))); Value{t31999}; })}; invoke(t31997, NM(1325), SITE(20721), t31998, uint32_t(1)); }); });
(void)f135();
(void)({ const Value t32000 = c2_17714->v; invoke(t32000, NM(61), SITE(20722), nullptr, uint32_t(0)); });
return r_19946;
}
}

if ((!truthy(inTunnel_17828->v) || rowsOnly_17829)) {
{ Box* n3_19956 = box(Value(0.0));
for (bool t32001 = false;; t32001 = true) { if (t32001) { n3_19956 = box(n3_19956->v); (n3_19956->v = Value((num(n3_19956->v) + 1.0)));
 } if (!({ Value t32002 = n3_19956->v; less(t32002, lengthOf(G.Z3_1537, SITE(20723)), 0); })) break;
{
Value z_19957 = ({ Value t32003 = G.Z3_1537; element(t32003, n3_19956->v); }); double dx_19958 = ((G.STEP7_1538 * num(z_19957)) / num(f3_17735->v));
if ((rowsOnly_17829 && less(z_19957, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32004 = WX_17772->v; !truthy(t32004) ? t32004 : n3_19956->v; }))) {
(void)({ const Value t32005 = WX_17772->v; ({ const Value t32006[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), ({ Value t32007 = G.Z3_1537; element(t32007, (num(n3_19956->v) - 1.0)); }), z_19957}; invoke(t32005, NM(1360), SITE(20724), t32006, uint32_t(3)); }); });
}
(void)(SP_17813->v = Value(({ double t32008 = (G.STEP7_1538 * num(z_19957)); (t32008 / num(add(z_19957, dz_17727->v))); })));
double i0_19959 = (std::floor(((num(s2_17737->v) - ({ double t32009 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(20725)))) / num(f3_17735->v)); (t32009 * num(add(z_19957, dz_17727->v))); })) / dx_19958)) - 1.0); double N8_19960 = (std::ceil((num(w_17719->v) / num(SP_17813->v))) + 4.0); Value col_19961 = (truthy(({ const Value t32015 = hill2_17803; !truthy(t32015) ? t32015 : ({ const Value t32014 = ({ const bool t32011 = less(z_19957, Value(3000.0), 1); t32011 ? Value(t32011) : ({ const Value t32010 = get(element(RG_17728->v, ra_17766->v), NM(1361), SITE(20726)); !truthy(t32010) ? t32010 : Value(less(z_19957, Value(800.0), 1)); }); }); truthy(t32014) ? t32014 : ({ const Value t32013 = ({ const Value t32012 = get(element(RG_17728->v, ra_17766->v), NM(1273), SITE(20727)); truthy(t32012) ? t32012 : get(element(RG_17728->v, rb_17767->v), NM(1273), SITE(20728)); }); !truthy(t32013) ? t32013 : Value(less(z_19957, Value(200.0), 1)); }); }); })) ? f2174(z_19957, hill2_17803, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742) : f2174(z_19957, undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)); Value R3_19962 = ({ Value t32016 = get(land_17732->v, NM(586), SITE(20729)); element(t32016, n3_19956->v); });
double wet6_19963 = 0.0; bool seen2_19964 = false; bool capped_19965 = false;
if (truthy(({ const Value t32017[] = {get(world_17716, NM(63), SITE(20730)), z_19957}; call(G.isMassif_701, undefined, t32017, uint32_t(2)); }))) {
{
Value x03_19970 = f2154(Value((i0_19959 * dx_19958)), z_19957, carX_17745, s2_17737, f3_17735, dz_17727); Value r_19971 = ({ Value t32018 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f473(t32018, num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, Y_17870->v); });
while ((({ double t32019 = nx_17869; less(Value(t32019), lengthOf(things20_17868, SITE(20731)), 0); }) && less(get(element(things20_17868, nx_17869), NM(88), SITE(20732)), z_19957, 3))) {
(void)f1941(element(things20_17868, ({ const double t32020 = nx_17869; nx_17869 = (t32020 + 1.0); t32020; })), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, rests_17718, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, SOFT7_17774, LEAFS2_17796, WX_17772, note2_17816, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}
(void)({ Value t32021 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32022 = n3_19956->v; Value t32023 = SP_17813->v; f474(t32021, num(t32022), z_19957, r_19971, i0_19959, N8_19960, x03_19970, num(t32023), Y_17870->v, add(bot_17748->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_17864, SITE(20733)))) {
{
Value o_19972 = ({ const Value t32025 = ({ const Value t32028 = land_17732->v; Value t32027 = get(t32028, NM(1362), SITE(20734)); if (!truthy(t32027)) { t32027 = Value(array()); set(t32028, NM(1362), t32027, SITE(20735)); } t32027; }); const Value t32026 = n3_19956->v; Value t32024 = element(t32025, t32026); if (!truthy(t32024)) { t32024 = made(SHAPE(355), {({ const Value t32029[] = {Value(600.0)}; construct(global(NM(490), SITE(20736)), t32029, uint32_t(1)); })}); put(t32025, t32026, t32024); } t32024; });
(void)({ const Value t32030 = z_19957; set(o_19972, NM(88), t32030, SITE(20737)); t32030; });
(void)({ const Value t32031 = x03_19970; set(o_19972, NM(304), t32031, SITE(20738)); t32031; });
(void)({ const Value t32032 = SP_17813->v; set(o_19972, NM(305), t32032, SITE(20739)); t32032; });
(void)({ const double t32033 = N8_19960; set(o_19972, NM(155), Value(t32033), SITE(20740)); t32033; });
(void)({ const double t32034 = i0_19959; set(o_19972, NM(306), Value(t32034), SITE(20741)); t32034; });
(void)({ const Value t32037 = f2174(z_19957, ({ const Value t32035 = L2_17771->v; ({ const Value t32036[] = {(less(z_19957, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32035, NM(237), SITE(20742), t32036, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); set(o_19972, NM(156), t32037, SITE(20743)); t32037; });
(void)({ const double t32038 = 0.0; set(o_19972, NM(229), Value(t32038), SITE(20744)); t32038; });
(void)({ const Value t32039 = get(o_19972, NM(207), SITE(20745)); ({ const Value t32040[] = {({ const Value t32041 = Y_17870->v; ({ const Value t32042[] = {Value(0.0), Value(N8_19960)}; invoke(t32041, NM(258), SITE(20746), t32042, uint32_t(2)); }); })}; invoke(t32039, NM(162), SITE(20747), t32040, uint32_t(1)); }); });
(void)({ const Value t32043 = get(land_17732->v, NM(303), SITE(20748)); ({ const Value t32044[] = {o_19972}; invoke(t32043, NM(5), SITE(20749), t32044, uint32_t(1)); }); });
}
}
if (equal(n3_19956->v, Value(3.0))) {
{
(void)({ const Value t32045 = B12_17871->v; ({ const Value t32046[] = {add(bot_17748->v, Value(2.0)), Value(0.0), Value(N8_19960)}; invoke(t32045, NM(143), SITE(20750), t32046, uint32_t(3)); }); });
(void)f1970(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x03_19970, f3_17735, dz_17727, world_17716, B12_17871, Y_17870, PY_17751, land_17732, win3_17791, airy2_17809, PX_17750, keep4_17822, c2_17714, tone3_17811, L2_17771, white2_17765, line8_17807, yh_17747, H0_17744, st4_17717, here3_17742, carX_17745, s2_17737, STILL_17820, still__17821, box10_17715, ground4_17804, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
}
continue;
}
}
double under10_19966 = (truthy(rill_17792) ? (1.0 - num(({ const Value t32047[] = {Value((num(({ const Value t32048 = world_17716; ({ const Value t32049[] = {s2_17737->v}; invoke(t32048, NM(344), SITE(20751), t32049, uint32_t(1)); }); })) - num(rill_17792))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t32047, uint32_t(3)); }))) : 0.0);
{ double i_19973 = 0.0;
for (; (i_19973 < N8_19960); (i_19973 = (i_19973 + 1.0))) {
{
Value q2_19974 = ({ const Value t32051 = land_17732->v; ({ const Value t32052[] = {n3_19956->v, f3_17735->v, Value((i0_19959 + i_19973))}; invoke(t32051, NM(1363), SITE(20752), t32052, uint32_t(3)); }); }); Value H6_19975 = element(get(R3_19962, NM(167), SITE(20753)), q2_19974);
(void)({ double t32054 = i_19973; ({ const double t32053 = f2155(H6_19975, z_19957, yh_17747, H0_17744, f3_17735, dz_17727); put(Y_17870->v, Value(t32054), Value(t32053)); t32053; }); });
(void)({ double t32056 = i_19973; ({ const Value t32055 = add(bot_17748->v, Value(2.0)); put(B12_17871->v, Value(t32056), t32055); t32055; }); });
if (truthy(({ const Value t32059 = ({ const Value t32058 = ({ const Value t32057 = water5_17827->v; !truthy(t32057) ? t32057 : Value(less(z_19957, Value(200.0), 1)); }); !truthy(t32058) ? t32058 : lengthOf(get(coasts_17825->v, NM(168), SITE(20754)), SITE(20755)); }); !truthy(t32059) ? t32059 : Value(!f2192(Value(((i0_19959 + i_19973) * dx_19958)), land_17732, world_17716, RG_17728)); }))) {
{
double o_19976 = ((i0_19959 + i_19973) * dx_19958); Value e_19977 = f2193(o_19976, s2_17737, coasts_17825);
if (!equal(e_19977, null)) {
(void)({ double t32066 = i_19973; ({ const double t32065 = ({ Value t32064 = element(Y_17870->v, i_19973); Jmax(num(t32064), ({ Value t32063 = add(bot_17748->v, Value(2.0)); Jmin(num(t32063), ({ Value t32062 = ({ const Value t32060 = rill_17792; truthy(t32060) ? t32060 : Value(0.0); }); f2155(t32062, Value(({ double t32061 = (num(z_19957) * (num(e_19977) - num(s2_17737->v))); (t32061 / (o_19976 - num(s2_17737->v))); })), yh_17747, H0_17744, f3_17735, dz_17727); })); })); }); put(B12_17871->v, Value(t32066), Value(t32065)); t32065; }); });
}
}
}
if (truthy(({ const Value t32069 = ({ const Value t32067 = water5_17827->v; !truthy(t32067) ? t32067 : Value(less(z_19957, Value(100.0), 1)); }); !truthy(t32069) ? t32069 : ({ const bool t32068 = (less(z_19957, Value(200.0), 1) && f2192(Value(((i0_19959 + i_19973) * dx_19958)), land_17732, world_17716, RG_17728)); t32068 ? Value(t32068) : element(get(R3_19962, NM(439), SITE(20756)), q2_19974); }); }))) {
{
(void)({ double t32073 = i_19973; ({ const double t32072 = ({ Value t32071 = add(bot_17748->v, Value(2.0)); Jmin(num(t32071), ({ double t32070 = f2155((truthy(rill_17792) ? add(rill_17792, (truthy(WX_17772->v) ? get(WX_17772->v, NM(360), SITE(20757)) : Value(0.0))) : Value(0.0)), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); Jmax(t32070, num(element(Y_17870->v, i_19973))); })); }); put(B12_17871->v, Value(t32073), Value(t32072)); t32072; }); });
(wet6_19963 = (wet6_19963 + 1.0));
}
}
if (truthy(element(get(R3_19962, NM(439), SITE(20758)), q2_19974))) {
{
(void)({ double t32076 = i_19973; ({ const double t32075 = ({ Value t32074 = add(bot_17748->v, Value(2.0)); Jmin(num(t32074), f2155((less(element(get(R3_19962, NM(439), SITE(20760)), q2_19974), Value(1.0), 1) ? add(rill_17792, (truthy(WX_17772->v) ? get(WX_17772->v, NM(360), SITE(20759)) : Value(0.0))) : Value(0.0)), z_19957, yh_17747, H0_17744, f3_17735, dz_17727)); }); put(B12_17871->v, Value(t32076), Value(t32075)); t32075; }); });
Value own9_19978 = element(Y_17870->v, i_19973);
if (({ Value t32077 = element(Y_17870->v, i_19973); less(t32077, element(B12_17871->v, i_19973), 1); })) {
(void)({ double t32079 = i_19973; ({ const Value t32078 = element(B12_17871->v, i_19973); put(Y_17870->v, Value(t32079), t32078); t32078; }); });
}
if (((under10_19966 > 0.0) && less(element(get(R3_19962, NM(439), SITE(20761)), q2_19974), Value(1.0), 1))) {
{
(void)({ double t32082 = i_19973; ({ const Value t32081 = ({ const Value t32080[] = {element(Y_17870->v, i_19973), own9_19978, Value(under10_19966)}; call(G.mix_26, undefined, t32080, uint32_t(3)); }); put(Y_17870->v, Value(t32082), t32081); t32081; }); });
(void)({ double t32085 = i_19973; ({ const Value t32084 = ({ const Value t32083[] = {element(B12_17871->v, i_19973), add(bot_17748->v, Value(2.0)), Value(under10_19966)}; call(G.mix_26, undefined, t32083, uint32_t(3)); }); put(B12_17871->v, Value(t32085), t32084); t32084; }); });
}
}
(wet6_19963 = (wet6_19963 + 1.0));
}
}
if (less(element(Y_17870->v, i_19973), bot_17748->v, 0)) {
(void)(seen2_19964 = true);
}
if (less(H6_19975, Value(cap3_17764), 1)) {
(void)(capped_19965 = true);
}
}
} }
(void)({ const Value t32086 = J4_17872; ({ const Value t32087[] = {Value(0.0), Value(0.0), Value(N8_19960)}; invoke(t32086, NM(143), SITE(20762), t32087, uint32_t(3)); }); });
(void)({ const Value t32088 = RIM3_17874; ({ const Value t32089[] = {Value(1000.0), Value(0.0), Value(N8_19960)}; invoke(t32088, NM(143), SITE(20763), t32089, uint32_t(3)); }); });
double close3_19967 = wet6_19963;
if ((!truthy(close3_19967) && less(z_19957, Value(8000.0), 0))) {
{
{ double q2_19979 = 3.0;
for (; ((q2_19979 <= 66.0) && !truthy(close3_19967)); (void)(q2_19979 = (q2_19979 + 7.0))) {
if (truthy(({ const Value t32097 = ({ Value t32093 = get(R3_19962, NM(439), SITE(20764)); element(t32093, ({ const Value t32091 = land_17732->v; ({ const Value t32092[] = {n3_19956->v, f3_17735->v, Value((i0_19959 - q2_19979))}; invoke(t32091, NM(1363), SITE(20765), t32092, uint32_t(3)); }); })); }); truthy(t32097) ? t32097 : ({ Value t32096 = get(R3_19962, NM(439), SITE(20766)); element(t32096, ({ const Value t32094 = land_17732->v; ({ const Value t32095[] = {n3_19956->v, f3_17735->v, Value(((i0_19959 + N8_19960) + q2_19979))}; invoke(t32094, NM(1363), SITE(20767), t32095, uint32_t(3)); }); })); }); }))) {
(void)(close3_19967 = 1.0);
}
} }
}
}
if (truthy(close3_19967)) {
{
Value lv_19980 = ({ const Value t32098 = rill_17792; truthy(t32098) ? t32098 : Value(0.0); }); double wl_19981 = f2155(lv_19980, z_19957, yh_17747, H0_17744, f3_17735, dz_17727); Value open10_19982 = Value(function(w2225, "open10", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959), R3_19962, lv_19980}, 2));
(void)f2218(open10_19982, N8_19960, undefined, FAR11_17873);
{ double i_19985 = 0.0;
for (; (i_19985 < N8_19960); (i_19985 = (i_19985 + 1.0))) {
{
double hi_19986 = (wl_19981 - num(element(Y_17870->v, i_19985)));
if (((hi_19986 < 2.5) || less(element(FAR11_17873, i_19985), Value(1.0), 0))) {
continue;
}
double u_19987 = ({ double t32103 = ({ Value t32100 = element(FAR11_17873, i_19985); (num(t32100) * num(SP_17813->v)); }); (t32103 / ({ double t32102 = (58.0 * num(SP_17813->v)); Jmin(t32102, ((hi_19986 * (1.3 + (0.5 * num(({ const Value t32101[] = {get(world_17716, NM(86), SITE(20768)), add(Value(1713.0), n3_19956->v), Value(((i0_19959 + i_19985) / 9.0))}; call(G.noise_30, undefined, t32101, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_19987 < 1.0)) {
(void)({ const double t32104 = (wl_19981 - (hi_19986 * std::sqrt((1.0 - ((1.0 - u_19987) * (1.0 - u_19987)))))); put(Y_17870->v, Value(i_19985), Value(t32104)); t32104; });
}
}
} }
}
}
if (truthy(({ const double t32106 = close3_19967; !truthy(t32106) ? Value(t32106) : Value(less(z_19957, Value((truthy(({ const Value t32105 = water5_17827->v; !truthy(t32105) ? t32105 : Value(!truthy(rill_17792)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_19988 = f2155(({ const Value t32107 = rill_17792; truthy(t32107) ? t32107 : Value(0.0); }), z_19957, yh_17747, H0_17744, f3_17735, dz_17727);
(void)f2218(Value(function(w2226, "", 1, {R3_19962, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959)}, 2)), N8_19960, undefined, FAR11_17873);
{ double i_19990 = 0.0;
for (; (i_19990 < N8_19960); (i_19990 = (i_19990 + 1.0))) {
if ((less(element(FAR11_17873, i_19990), Value(0.0), 1) && less(element(FAR11_17873, i_19990), Value(100000000.0), 0))) {
(void)({ double t32119 = i_19990; ({ const double t32118 = ({ Value t32117 = element(Y_17870->v, i_19990); Jmax(num(t32117), ({ Value t32116 = element(B12_17871->v, i_19990); Jmin(num(t32116), ({ double t32115 = (sea0_19988 + ({ double t32112 = ({ double t32110 = ({ Value t32109 = element(FAR11_17873, i_19990); (num(t32109) * num(SP_17813->v)); }); (t32110 * (less(z_19957, Value(80.0), 0) ? 1.2 : (less(z_19957, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32112 * (1.0 + (0.4 * num(({ const Value t32111[] = {get(world_17716, NM(86), SITE(20769)), add(Value(1711.0), n3_19956->v), Value(((i0_19959 + i_19990) / 5.0))}; call(G.noise_30, undefined, t32111, uint32_t(3)); }))))); })); (t32115 + ({ double t32114 = (num(bot_17748->v) - sea0_19988); (t32114 * Jmax(under10_19966, num(({ const Value t32113[] = {element(FAR11_17873, i_19990), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t32113, uint32_t(3)); })))); })); })); })); }); put(B12_17871->v, Value(t32119), Value(t32118)); t32118; }); });
}
} }
}
}
if (truthy(({ const Value t32122 = ({ const Value t32121 = ({ const Value t32120 = water5_17827->v; !truthy(t32120) ? t32120 : Value(!truthy(rill_17792)); }); !truthy(t32121) ? t32121 : Value(less(z_19957, Value(200.0), 1)); }); !truthy(t32122) ? t32122 : Value(close3_19967); }))) {
{
Value z2_19991 = ({ Value t32123 = G.Z3_1537; element(t32123, add(n3_19956->v, Value(1.0))); }); Value R22_19992 = ({ Value t32124 = get(land_17732->v, NM(586), SITE(20770)); element(t32124, add(n3_19956->v, Value(1.0))); }); double X2_19993 = ((G.STEP7_1538 * num(z2_19991)) / num(f3_17735->v)); double foot7_19994 = f2155(Value(0.0), z2_19991, yh_17747, H0_17744, f3_17735, dz_17727);
Value wetter_19995 = Value(function(w2227, "wetter", 1, {R3_19962, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959), R22_19992, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(dx_19958), z_19957, Value(reinterpret_cast<uint64_t>(SP_17813), 0), z2_19991, Value(X2_19993), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2));
(void)f2218(wetter_19995, N8_19960, undefined, FAR11_17873);
(void)f2218(Value(function(w2228, "", 1, {wetter_19995, R3_19962, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959), R22_19992, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(dx_19958), z_19957, Value(reinterpret_cast<uint64_t>(SP_17813), 0), z2_19991, Value(X2_19993), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)), N8_19960, RIM3_17874, FAR11_17873);
{ double i_19998 = 0.0;
for (; (i_19998 < N8_19960); (i_19998 = (i_19998 + 1.0))) {
if ((!truthy(({ Value t32128 = get(R3_19962, NM(439), SITE(20771)); element(t32128, ({ const Value t32126 = land_17732->v; ({ const Value t32127[] = {n3_19956->v, f3_17735->v, Value((i0_19959 + i_19998))}; invoke(t32126, NM(1363), SITE(20772), t32127, uint32_t(3)); }); })); })) && less(element(FAR11_17873, i_19998), Value(0.0), 1))) {
{
Value own9_19999 = element(B12_17871->v, i_19998); double to_20000 = Jmin(foot7_19994, num(({ Value t32134 = add(own9_19999, Value(({ double t32131 = ({ Value t32129 = element(FAR11_17873, i_19998); (num(t32129) * num(SP_17813->v)); }); (t32131 * (0.2 + (0.08 * num(({ const Value t32130[] = {get(world_17716, NM(86), SITE(20773)), add(Value(1712.0), n3_19956->v), Value(((i0_19959 + i_19998) / 5.0))}; call(G.noise_30, undefined, t32130, uint32_t(3)); }))))); }))); add(t32134, Value(({ double t32133 = Jmax(0.0, (foot7_19994 - num(own9_19999))); (t32133 * num(({ const Value t32132[] = {element(FAR11_17873, i_19998), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t32132, uint32_t(3)); }))); }))); })));
if (less(Value(to_20000), add(own9_19999, Value(0.5)), 1)) {
{
(void)({ const double t32135 = to_20000; put(B12_17871->v, Value(i_19998), Value(t32135)); t32135; });
(void)({ const double t32136 = 1.0; put(J4_17872, Value(i_19998), Value(t32136)); t32136; });
}
}
}
}
} }
}
}
Value x02_19968 = f2154(Value((i0_19959 * dx_19958)), z_19957, carX_17745, s2_17737, f3_17735, dz_17727);
while ((({ double t32137 = nx_17869; less(Value(t32137), lengthOf(things20_17868, SITE(20774)), 0); }) && ({ Value t32140 = get(element(things20_17868, nx_17869), NM(88), SITE(20775)); less(t32140, (truthy(({ const bool t32139 = equal(z_19957, Value(53.0)); !t32139 ? Value(t32139) : ({ const Value t32138 = get(element(RG_17728->v, ra_17766->v), NM(79), SITE(20776)); truthy(t32138) ? t32138 : get(element(RG_17728->v, rb_17767->v), NM(79), SITE(20777)); }); })) ? Value(60.5) : z_19957), 3); }))) {
(void)f1941(element(things20_17868, ({ const double t32141 = nx_17869; nx_17869 = (t32141 + 1.0); t32141; })), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, rests_17718, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, SOFT7_17774, LEAFS2_17796, WX_17772, note2_17816, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}
if (truthy(({ const Value t32143 = ({ const Value t32142 = lengthOf(lakes2_17864, SITE(20778)); truthy(t32142) ? t32142 : held6_17865; }); !truthy(t32143) ? t32143 : Value(less(z_19957, Value(160.0), 1)); }))) {
{
Value o_20001 = ({ const Value t32145 = ({ const Value t32148 = land_17732->v; Value t32147 = get(t32148, NM(1362), SITE(20779)); if (!truthy(t32147)) { t32147 = Value(array()); set(t32148, NM(1362), t32147, SITE(20780)); } t32147; }); const Value t32146 = n3_19956->v; Value t32144 = element(t32145, t32146); if (!truthy(t32144)) { t32144 = made(SHAPE(355), {({ const Value t32149[] = {Value(600.0)}; construct(global(NM(490), SITE(20781)), t32149, uint32_t(1)); })}); put(t32145, t32146, t32144); } t32144; });
(void)({ const Value t32150 = z_19957; set(o_20001, NM(88), t32150, SITE(20782)); t32150; });
(void)({ const Value t32151 = x02_19968; set(o_20001, NM(304), t32151, SITE(20783)); t32151; });
(void)({ const Value t32152 = SP_17813->v; set(o_20001, NM(305), t32152, SITE(20784)); t32152; });
(void)({ const double t32153 = N8_19960; set(o_20001, NM(155), Value(t32153), SITE(20785)); t32153; });
(void)({ const double t32154 = i0_19959; set(o_20001, NM(306), Value(t32154), SITE(20786)); t32154; });
(void)({ const Value t32155 = f2174(z_19957, ground4_17804->v, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); set(o_20001, NM(156), t32155, SITE(20787)); t32155; });
(void)({ const double t32160 = (less(z_19957, Value(1900.0), 0) ? (9.0 * num(({ const Value t32156[] = {Value(((num(({ const Value t32157[] = {({ const Value t32158 = get(element(RG_17728->v, ra_17766->v), NM(871), SITE(20788)); truthy(t32158) ? t32158 : Value(0.0); }), ({ const Value t32159 = get(element(RG_17728->v, rb_17767->v), NM(871), SITE(20789)); truthy(t32159) ? t32159 : Value(0.0); }), rt_17768->v}; call(G.mix_26, undefined, t32157, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp_25, undefined, t32156, uint32_t(1)); }))) : 0.0); set(o_20001, NM(229), Value(t32160), SITE(20790)); t32160; });
(void)({ const Value t32161 = get(o_20001, NM(207), SITE(20791)); ({ const Value t32162[] = {({ const Value t32163 = Y_17870->v; ({ const Value t32164[] = {Value(0.0), Value(N8_19960)}; invoke(t32163, NM(258), SITE(20792), t32164, uint32_t(2)); }); })}; invoke(t32161, NM(162), SITE(20793), t32162, uint32_t(1)); }); });
(void)({ const Value t32165 = get(land_17732->v, NM(303), SITE(20794)); ({ const Value t32166[] = {o_20001}; invoke(t32165, NM(5), SITE(20795), t32166, uint32_t(1)); }); });
}
}
if (!seen2_19964) {
{
double low9_20002 = 1000000000.0;
{ double i_20003 = 0.0;
for (; (i_20003 < N8_19960); (i_20003 = (i_20003 + 1.0))) {
(void)(low9_20002 = ({ double t32168 = low9_20002; Jmin(t32168, num(element(Y_17870->v, i_20003))); }));
} }
if ((less(z_19957, Value(900.0), 2) && !rowsOnly_17829)) {
{
bool tall_20004 = less(Value(({ double t32170 = low9_20002; (t32170 - ({ double t32169 = (34.0 * num(f3_17735->v)); (t32169 / num(add(z_19957, dz_17727->v))); })); })), bot_17748->v, 0);
if ((tall_20004 && less(n3_19956->v, Value(8.0), 0))) {
(void)f1970(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, f3_17735, dz_17727, world_17716, B12_17871, Y_17870, PY_17751, land_17732, win3_17791, airy2_17809, PX_17750, keep4_17822, c2_17714, tone3_17811, L2_17771, white2_17765, line8_17807, yh_17747, H0_17744, st4_17717, here3_17742, carX_17745, s2_17737, STILL_17820, still__17821, box10_17715, ground4_17804, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
(void)f2223(num(n3_19956->v), z_19957, x02_19968, N8_19960, Value(!tall_20004), c2_17714, Y_17870, SP_17813, bot_17748, ROW6_17776, trees2_17899, RG_17728, ra_17766, rb_17767, world_17716, fronts14_17897, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, blocked_17860, st4_17717, PX_17750, PY_17751, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, snow2_17763, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, FARS2_17841, motor_17842, across2_17881, dry6_17802, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
}
continue;
}
}
if ((less(z_19957, Value(1500.0), 1) && less(gone2_17876, Value(0.0), 1))) {
{
if (less(gone2_17876, Value(0.99), 1)) {
continue;
}
(void)({ Value t32172 = c2_17714->v; ({ const double t32171 = (1.0 - num(gone2_17876)); set(t32172, NM(163), Value(t32171), SITE(20796)); t32171; }); });
}
}
(void)({ const Value t32173 = c2_17714->v; invoke(t32173, NM(141), SITE(20797), nullptr, uint32_t(0)); });
(void)({ const Value t32174 = c2_17714->v; ({ const Value t32175[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32174, NM(148), SITE(20798), t32175, uint32_t(2)); }); });
{ double i_20005 = 1.0;
for (; (i_20005 < N8_19960); (i_20005 = (i_20005 + 1.0))) {
(void)({ const Value t32177 = c2_17714->v; ({ const Value t32178[] = {add(x02_19968, Value(({ double t32179 = i_20005; (t32179 * num(SP_17813->v)); }))), element(Y_17870->v, i_20005)}; invoke(t32177, NM(147), SITE(20799), t32178, uint32_t(2)); }); });
} }
if (truthy(close3_19967)) {
{ double i_20006 = (N8_19960 - 1.0);
for (; (i_20006 >= 0.0); (i_20006 = (i_20006 - 1.0))) {
(void)({ const Value t32181 = c2_17714->v; ({ const Value t32182[] = {add(x02_19968, Value(({ double t32183 = i_20006; (t32183 * num(SP_17813->v)); }))), element(B12_17871->v, i_20006)}; invoke(t32181, NM(147), SITE(20800), t32182, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32184 = c2_17714->v; ({ const Value t32185[] = {add(x02_19968, Value((N8_19960 * num(SP_17813->v)))), add(bot_17748->v, Value(2.0))}; invoke(t32184, NM(147), SITE(20801), t32185, uint32_t(2)); }); });
(void)({ const Value t32186 = c2_17714->v; ({ const Value t32187[] = {x02_19968, add(bot_17748->v, Value(2.0))}; invoke(t32186, NM(147), SITE(20802), t32187, uint32_t(2)); }); });
}
}
(void)({ const Value t32188 = c2_17714->v; invoke(t32188, NM(146), SITE(20803), nullptr, uint32_t(0)); });
(void)({ Value t32194 = c2_17714->v; ({ const Value t32193 = ((less(z_19957, Value(400.0), 1) && (f2173(z_19957, airy2_17809, L2_17771, st4_17717, here3_17742) > 0.04)) ? f1944(z_19957, undefined, undefined, undefined, ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742) : (less(get(L2_17771->v, NM(594), SITE(20805)), Value(0.002), 1) ? f1944(z_19957, (truthy(({ const Value t32191 = hill2_17803; !truthy(t32191) ? t32191 : ({ const bool t32190 = less(z_19957, Value(3000.0), 1); t32190 ? Value(t32190) : ({ const Value t32189 = get(element(RG_17728->v, ra_17766->v), NM(1361), SITE(20804)); !truthy(t32189) ? t32189 : Value(less(z_19957, Value(800.0), 1)); }); }); })) ? hill2_17803 : ground4_17804->v), Value(true), undefined, ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742) : ({ const Value t32192[] = {col_19961}; call(G.css_1467, undefined, t32192, uint32_t(1)); }))); set(t32194, NM(49), t32193, SITE(20806)); t32193; }); });
(void)({ const Value t32195 = c2_17714->v; invoke(t32195, NM(143), SITE(20807), nullptr, uint32_t(0)); });
if ((capped_19965 && less(z_19957, Value(700.0), 1))) {
{
(void)({ const Value t32196 = c2_17714->v; invoke(t32196, NM(141), SITE(20808), nullptr, uint32_t(0)); });
(void)({ const Value t32197 = c2_17714->v; ({ const Value t32198[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32197, NM(148), SITE(20809), t32198, uint32_t(2)); }); });
{ double i_20007 = 1.0;
for (; (i_20007 < N8_19960); (i_20007 = (i_20007 + 1.0))) {
(void)({ const Value t32200 = c2_17714->v; ({ const Value t32201[] = {add(x02_19968, Value(({ double t32202 = i_20007; (t32202 * num(SP_17813->v)); }))), element(Y_17870->v, i_20007)}; invoke(t32200, NM(147), SITE(20810), t32201, uint32_t(2)); }); });
} }
{ double i_20008 = (N8_19960 - 1.0);
for (; (i_20008 >= 0.0); (i_20008 = (i_20008 - 1.0))) {
{
double j_20009 = (i0_19959 + i_20008); double ln_20010 = ({ double t32207 = f2155(Value((cap3_17764 + ({ double t32205 = (60.0 + ((12.0 * num(add(z_19957, dz_17727->v))) / num(f3_17735->v))); (t32205 * num(({ const Value t32204[] = {get(world_17716, NM(86), SITE(20811)), add(Value(730.0), n3_19956->v), Value((j_20009 / 9.0))}; call(G.noise_30, undefined, t32204, uint32_t(3)); }))); }))), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); (t32207 + ((13.0 * (num(({ const Value t32206[] = {get(world_17716, NM(86), SITE(20812)), Value(731.0), Value(j_20009), n3_19956->v}; call(G.hash_29, undefined, t32206, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_20009) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32208 = c2_17714->v; ({ const Value t32209[] = {add(x02_19968, Value(({ double t32210 = i_20008; (t32210 * num(SP_17813->v)); }))), Value(({ Value t32211 = element(Y_17870->v, i_20008); Jmax(num(t32211), Jmin(ln_20010, num(element(B12_17871->v, i_20008)))); }))}; invoke(t32208, NM(147), SITE(20813), t32209, uint32_t(2)); }); });
}
} }
(void)({ Value t32217 = c2_17714->v; ({ const Value t32216 = ({ const Value t32212[] = {({ const Value t32213[] = {col_19961, ({ const Value t32214[] = {get(L2_17771->v, NM(204), SITE(20814)), G.WHITE8_1543, Value((0.25 + (0.5 * num(get(L2_17771->v, NM(231), SITE(20815))))))}; call(G.mixc_1468, undefined, t32214, uint32_t(3)); }), Value(({ double t32215 = (0.26 + (0.34 * num(get(L2_17771->v, NM(231), SITE(20816))))); (t32215 * (1.0 - (f2172(z_19957, st4_17717, here3_17742) * 0.7))); }))}; call(G.mixc_1468, undefined, t32213, uint32_t(3)); })}; call(G.css_1467, undefined, t32212, uint32_t(1)); }); set(t32217, NM(49), t32216, SITE(20817)); t32216; }); });
(void)({ const Value t32218 = c2_17714->v; invoke(t32218, NM(143), SITE(20818), nullptr, uint32_t(0)); });
}
}
{
Value F_2_20011 = ({ const Value t32219 = get(element(RG_17728->v, ra_17766->v), NM(636), SITE(20819)); truthy(t32219) ? t32219 : get(element(RG_17728->v, rb_17767->v), NM(636), SITE(20820)); });
if (truthy(({ const Value t32220 = F_2_20011; !truthy(t32220) ? t32220 : Value(less(z_19957, Value(460.0), 1)); }))) {
(void)({ const Value t32221[] = {n3_19956->v, z_19957, Value(i0_19959), Value(N8_19960), x02_19968, (equal(Value(kindOf(element(F_2_20011, 2.0))), TX(98)) ? listed({element(F_2_20011, 0.0), element(F_2_20011, 1.0), f2166(element(F_2_20011, 2.0), doy_17760)}) : F_2_20011)}; call(forest_17888, undefined, t32221, uint32_t(6)); });
}
}
if (truthy(({ const Value t32223 = ({ const Value t32222 = get(element(RG_17728->v, ra_17766->v), NM(1364), SITE(20821)); truthy(t32222) ? t32222 : get(element(RG_17728->v, rb_17767->v), NM(1364), SITE(20822)); }); !truthy(t32223) ? t32223 : Value(less(z_19957, Value(700.0), 1)); }))) {
{
Value lim9_20012 = ({ const Value t32224 = get(element(RG_17728->v, ra_17766->v), NM(1364), SITE(20823)); truthy(t32224) ? t32224 : get(element(RG_17728->v, rb_17767->v), NM(1364), SITE(20824)); });
bool any2_20013 = false;
(void)({ const Value t32225 = c2_17714->v; invoke(t32225, NM(141), SITE(20825), nullptr, uint32_t(0)); });
(void)({ const Value t32226 = c2_17714->v; ({ const Value t32227[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32226, NM(148), SITE(20826), t32227, uint32_t(2)); }); });
{ double i_20014 = 1.0;
for (; (i_20014 < N8_19960); (i_20014 = (i_20014 + 1.0))) {
(void)({ const Value t32229 = c2_17714->v; ({ const Value t32230[] = {add(x02_19968, Value(({ double t32231 = i_20014; (t32231 * num(SP_17813->v)); }))), element(Y_17870->v, i_20014)}; invoke(t32229, NM(147), SITE(20827), t32230, uint32_t(2)); }); });
} }
{ double i_20015 = (N8_19960 - 1.0);
for (; (i_20015 >= 0.0); (i_20015 = (i_20015 - 1.0))) {
{
double j_20016 = (i0_19959 + i_20015); double y_20017 = f2155(({ Value t32235 = add(lim9_20012, Value((260.0 * num(({ const Value t32233[] = {get(world_17716, NM(86), SITE(20828)), add(Value(735.0), n3_19956->v), Value((j_20016 / 7.0))}; call(G.noise_30, undefined, t32233, uint32_t(3)); }))))); add(t32235, Value((60.0 * num(({ const Value t32234[] = {get(world_17716, NM(86), SITE(20829)), Value(736.0), Value(j_20016), n3_19956->v}; call(G.hash_29, undefined, t32234, uint32_t(4)); }))))); }), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); double e_20018 = ({ Value t32236 = element(Y_17870->v, i_20015); Jmax(num(t32236), Jmin(y_20017, num(element(B12_17871->v, i_20015)))); });
if (less(Value(e_20018), add(element(Y_17870->v, i_20015), Value(1.0)), 1)) {
(void)(any2_20013 = true);
}
(void)({ const Value t32237 = c2_17714->v; ({ const Value t32238[] = {add(x02_19968, Value(({ double t32239 = i_20015; (t32239 * num(SP_17813->v)); }))), Value(e_20018)}; invoke(t32237, NM(147), SITE(20830), t32238, uint32_t(2)); }); });
}
} }
if (any2_20013) {
{
(void)({ Value t32244 = c2_17714->v; ({ const Value t32243 = ({ const Value t32240[] = {f2174(z_19957, ({ const Value t32241 = L2_17771->v; ({ const Value t32242[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32241, NM(237), SITE(20831), t32242, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), Value(0.8)}; call(G.css_1467, undefined, t32240, uint32_t(2)); }); set(t32244, NM(49), t32243, SITE(20832)); t32243; }); });
(void)({ const Value t32245 = c2_17714->v; invoke(t32245, NM(143), SITE(20833), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t32247 = ({ const Value t32246 = get(element(RG_17728->v, ra_17766->v), NM(1047), SITE(20834)); !truthy(t32246) ? t32246 : Value(less(z_19957, Value(700.0), 1)); }); !truthy(t32247) ? t32247 : Value(less(z_19957, Value(20000.0), 0)); }))) {
(void)f1959(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, col_19961, c2_17714, Y_17870, SP_17813, B12_17871, world_17716, airy2_17809, L2_17771, st4_17717, here3_17742);
}
if (truthy(({ const Value t32251 = ({ const Value t32249 = ({ const double t32248 = wet6_19963; !truthy(t32248) ? Value(t32248) : Value(!truthy(rill_17792)); }); !truthy(t32249) ? t32249 : Value(less(z_19957, Value(7600.0), 0)); }); !truthy(t32251) ? t32251 : Value(!truthy(({ const Value t32250 = get(element(RG_17728->v, ra_17766->v), NM(17), SITE(20835)); truthy(t32250) ? t32250 : get(element(RG_17728->v, rb_17767->v), NM(17), SITE(20836)); }))); }))) {
(void)f1961(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, B12_17871, Y_17870, RIM3_17874, RG_17728, ra_17766, rb_17767, world_17716, c2_17714, SP_17813, airy2_17809, time_17729, L2_17771, f3_17735, dz_17727, tone3_17811, rock3_17805, J4_17872, ground4_17804, st4_17717, here3_17742);
}
if ((less(z_19957, Value(1000.0), 0) && less(get(L2_17771->v, NM(231), SITE(20837)), Value(0.001), 1))) {
(void)f1953(num(n3_19956->v), z_19957, i0_19959, N8_19960, x02_19968, dx_19958, FARS2_17841, world_17716, f3_17735, Y_17870, land_17732, RG_17728, PX_17750, box10_17715, right_17749, seaNow_17836, rill_17792, PY_17751, frost_17801, L2_17771, dry6_17802, now3_17793, across2_17881, c2_17714, tone3_17811, carX_17745, s2_17737, dz_17727, yh_17747, H0_17744, doy_17760, bare6_17762, snowy7_17800, white2_17765, ground4_17804, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742);
}
if (((less(z_19957, Value(300.0), 0) && !truthy(get(get(world_17716, NM(63), SITE(20838)), NM(827), SITE(20839)))) && !truthy(inTunnel_17828->v))) {
(void)({ Value t32255 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32256 = n3_19956->v; Value t32257 = ({ const Value t32253 = ({ Value t32252 = G.Z3_1537; element(t32252, add(n3_19956->v, Value(1.0))); }); !t32253.none() ? t32253 : add(FARS2_17841->v, Value(1.2)); }); f1770(t32255, num(t32256), z_19957, t32257, ({ Value t32254 = CLOD2_17817; if (!truthy(t32254)) { t32254 = f1945(RG_17728, rt_17768, ra_17766, rb_17767, world_17716, frost_17801, L2_17771, dry6_17802, now3_17793, bare6_17762, carX_17745, rill_17792, ground4_17804, rock3_17805, here3_17742, autumn2_17761, doy_17760, snowy7_17800, white2_17765); CLOD2_17817 = t32254; } t32254; })); });
}
if ((((less(white2_17765->v, Value(0.6), 1) && less(z_19957, Value(500.0), 0)) && less(z_19957, Value(60.0), 1)) && less(get(L2_17771->v, NM(231), SITE(20840)), Value(0.1), 1))) {
(void)f1946(num(n3_19956->v), z_19957, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, c2_17714, world_17716, PY_17751, land_17732, PX_17750, L2_17771, white2_17765, yh_17747, H0_17744);
}
if (truthy(get(get(world_17716, NM(63), SITE(20841)), NM(459), SITE(20842)))) {
{
if ((under10_19966 > 0.0)) {
{
double hi_20019 = (-1000000000.0);
double j0_20020 = Jround((num(s2_17737->v) / dx_19958));
{ double q2_20022 = (-140.0);
for (; (q2_20022 <= 140.0); (q2_20022 = (q2_20022 + 1.0))) {
(void)(hi_20019 = ({ double t32262 = hi_20019; Jmax(t32262, num(({ Value t32261 = get(R3_19962, NM(167), SITE(20843)); element(t32261, ({ const Value t32259 = land_17732->v; ({ const Value t32260[] = {n3_19956->v, f3_17735->v, Value((j0_20020 + q2_20022))}; invoke(t32259, NM(1363), SITE(20844), t32260, uint32_t(3)); }); })); }))); }));
} }
double top2_20021 = ({ double t32263 = f2155(Value(hi_20019), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); Jmin(t32263, f2155(rill_17792, z_19957, yh_17747, H0_17744, f3_17735, dz_17727)); });
(void)({ const Value t32264 = c2_17714->v; invoke(t32264, NM(54), SITE(20845), nullptr, uint32_t(0)); });
(void)({ const Value t32265 = c2_17714->v; invoke(t32265, NM(141), SITE(20846), nullptr, uint32_t(0)); });
(void)({ const Value t32266 = c2_17714->v; ({ const Value t32267[] = {get(box10_17715, NM(0), SITE(20847)), Value(top2_20021), w_17719->v, Value((num(add(bot_17748->v, Value(2.0))) - top2_20021))}; invoke(t32266, NM(235), SITE(20848), t32267, uint32_t(4)); }); });
(void)({ const Value t32268 = c2_17714->v; invoke(t32268, NM(262), SITE(20849), nullptr, uint32_t(0)); });
(void)({ const Value t32269 = c2_17714->v; const Value t32271 = get(t32269, NM(163), SITE(20850)); const double t32272 = (num(t32271) * (1.0 - under10_19966)); set(t32269, NM(163), Value(t32272), SITE(20851)); t32272; });
}
}
(void)({ const Value t32273 = get(world_17716, NM(63), SITE(20852)); ({ const Value t32274[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), n3_19956->v, z_19957, Value(i0_19959), Value(N8_19960), x02_19968, Value(dx_19958), SP_17813->v, Y_17870->v}; invoke(t32273, NM(459), SITE(20853), t32274, uint32_t(9)); }); });
if ((under10_19966 > 0.0)) {
(void)({ const Value t32275 = c2_17714->v; invoke(t32275, NM(61), SITE(20854), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32276 = c2_17714->v; invoke(t32276, NM(141), SITE(20855), nullptr, uint32_t(0)); });
bool pen7_19969 = false;
{ double i_20023 = 0.0;
for (; (i_20023 < N8_19960); (i_20023 = (i_20023 + 1.0))) {
{
if ((({ Value t32278 = element(Y_17870->v, i_20023); less(t32278, Value((num(element(B12_17871->v, i_20023)) - 0.3)), 0); }) && (less(z_19957, Value(500.0), 1) || less(({ const Value t32279[] = {get(world_17716, NM(86), SITE(20856)), add(Value(740.0), n3_19956->v), Value(((i0_19959 + i_20023) / 16.0))}; call(G.noise_30, undefined, t32279, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_19969) {
(void)({ const Value t32280 = c2_17714->v; ({ const Value t32281[] = {add(x02_19968, Value(({ double t32282 = i_20023; (t32282 * num(SP_17813->v)); }))), element(Y_17870->v, i_20023)}; invoke(t32280, NM(147), SITE(20857), t32281, uint32_t(2)); }); });
} else {
(void)({ const Value t32283 = c2_17714->v; ({ const Value t32284[] = {add(x02_19968, Value(({ double t32285 = i_20023; (t32285 * num(SP_17813->v)); }))), element(Y_17870->v, i_20023)}; invoke(t32283, NM(148), SITE(20858), t32284, uint32_t(2)); }); });
}
(void)(pen7_19969 = true);
}
} else {
(void)(pen7_19969 = false);
}
}
} }
(void)({ Value t32293 = c2_17714->v; ({ const Value t32292 = ({ Value t32290 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32291 = ({ const Value t32286[] = {line8_17807->v, get(L2_17771->v, NM(246), SITE(20859)), Value((f2172(z_19957, st4_17717, here3_17742) * 0.8))}; call(G.mixc_1468, undefined, t32286, uint32_t(3)); }); f1918(t32290, t32291, ({ const Value t32287[] = {Value(({ double t32289 = (less(z_19957, Value(100.0), 0) ? 0.14 : 0.2); (t32289 * (1.0 - num(({ const Value t32288[] = {z_19957, Value(260.0), Value(1500.0)}; call(G.ease_28, undefined, t32288, uint32_t(3)); })))); })), Value(0.5), get(L2_17771->v, NM(192), SITE(20860))}; call(G.mix_26, undefined, t32287, uint32_t(3)); })); }); set(t32293, NM(140), t32292, SITE(20861)); t32292; }); });
(void)({ Value t32295 = c2_17714->v; ({ const double t32294 = (less(z_19957, Value(300.0), 0) ? 0.8 : 0.9); set(t32295, NM(144), Value(t32294), SITE(20862)); t32294; }); });
(void)({ const Value t32296 = c2_17714->v; invoke(t32296, NM(145), SITE(20863), nullptr, uint32_t(0)); });
if (less(gone2_17876, Value(0.0), 1)) {
(void)({ const double t32297 = 1.0; set(c2_17714->v, NM(163), Value(t32297), SITE(20864)); t32297; });
}
if (((rowsOnly_17829 && less(z_19957, Value(9000.0), 1)) && !truthy(get(get(world_17716, NM(63), SITE(20865)), NM(827), SITE(20866))))) {
{
(void)({ const Value t32298 = c2_17714->v; invoke(t32298, NM(54), SITE(20867), nullptr, uint32_t(0)); });
(void)({ const Value t32299 = c2_17714->v; invoke(t32299, NM(141), SITE(20868), nullptr, uint32_t(0)); });
(void)({ const Value t32300 = c2_17714->v; ({ const Value t32301[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32300, NM(148), SITE(20869), t32301, uint32_t(2)); }); });
{ double i_20025 = 1.0;
for (; (i_20025 < N8_19960); (i_20025 = (i_20025 + 1.0))) {
(void)({ const Value t32303 = c2_17714->v; ({ const Value t32304[] = {add(x02_19968, Value(({ double t32305 = i_20025; (t32305 * num(SP_17813->v)); }))), element(Y_17870->v, i_20025)}; invoke(t32303, NM(147), SITE(20870), t32304, uint32_t(2)); }); });
} }
(void)({ const Value t32306 = c2_17714->v; ({ const Value t32307[] = {add(x02_19968, Value((N8_19960 * num(SP_17813->v)))), add(bot_17748->v, Value(2.0))}; invoke(t32306, NM(147), SITE(20871), t32307, uint32_t(2)); }); });
(void)({ const Value t32308 = c2_17714->v; ({ const Value t32309[] = {x02_19968, add(bot_17748->v, Value(2.0))}; invoke(t32308, NM(147), SITE(20872), t32309, uint32_t(2)); }); });
(void)({ const Value t32310 = c2_17714->v; invoke(t32310, NM(146), SITE(20873), nullptr, uint32_t(0)); });
(void)({ const Value t32311 = c2_17714->v; invoke(t32311, NM(262), SITE(20874), nullptr, uint32_t(0)); });
Value g_20024 = ({ const Value t32312 = c2_17714->v; ({ const Value t32313[] = {Value(0.0), Value((num(yh_17747->v) - (0.05 * num(f3_17735->v)))), Value(0.0), yh_17747->v}; invoke(t32312, NM(233), SITE(20875), t32313, uint32_t(4)); }); });
for (Walk t32314(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32314.next();) { const Value t32315 = listOf(t32314.now()); Value u_20026 = element(t32315, 0.0); Value a2_20027 = element(t32315, 1.0);
(void)({ const Value t32316 = g_20024; ({ const Value t32317[] = {u_20026, ({ const Value t32318[] = {get(L2_17771->v, NM(312), SITE(20876)), a2_20027}; call(G.css_1467, undefined, t32318, uint32_t(2)); })}; invoke(t32316, NM(234), SITE(20877), t32317, uint32_t(2)); }); });
}
(void)({ const Value t32319 = g_20024; set(c2_17714->v, NM(49), t32319, SITE(20878)); t32319; });
(void)({ const Value t32320 = c2_17714->v; ({ const Value t32321[] = {get(box10_17715, NM(0), SITE(20879)), Value((num(yh_17747->v) - (0.05 * num(f3_17735->v)))), w_17719->v, Value(({ double t32322 = (num(add(bot_17748->v, Value(2.0))) - num(yh_17747->v)); (t32322 + (0.05 * num(f3_17735->v))); }))}; invoke(t32320, NM(243), SITE(20880), t32321, uint32_t(4)); }); });
(void)({ const Value t32323 = c2_17714->v; invoke(t32323, NM(61), SITE(20881), nullptr, uint32_t(0)); });
}
}
if (((less(z_19957, Value(150.0), 2) && less(z_19957, Value(60.0), 1)) && !truthy(inTunnel_17828->v))) {
(void)({ Value t32325 = ({ Value t32324 = G.Z3_1537; element(t32324, add(n3_19956->v, Value(1.0))); }); Value t32326 = Value(function(w2229, "", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), z_19957}, 2)); f1951(z_19957, t32325, t32326, Value(function(w2230, "", 1, {z_19957, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), world_17716}, 2)), near13_17854, box10_17715, right_17749, c2_17714, tone3_17811, line8_17807, L2_17771, airy2_17809, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, frost_17801, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742); });
}
if (truthy(({ const Value t32328 = ({ const Value t32327 = get(element(RG_17728->v, ra_17766->v), NM(458), SITE(20882)); !truthy(t32327) ? t32327 : Value(less(z_19957, Value(1000.0), 1)); }); !truthy(t32328) ? t32328 : Value(less(z_19957, Value(4000.0), 0)); }))) {
(void)f1966(num(n3_19956->v), z_19957, N8_19960, x02_19968, here3_17742, sunEl_17754, L2_17771, c2_17714, s2_17737, world_17716, PX_17750, SP_17813, Y_17870, time_17729, yh_17747, carX_17745, f3_17735, dz_17727);
}
if ((less(n3_19956->v, Value(3.0), 3) && less(n3_19956->v, Value(8.0), 0))) {
(void)f1970(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, f3_17735, dz_17727, world_17716, B12_17871, Y_17870, PY_17751, land_17732, win3_17791, airy2_17809, PX_17750, keep4_17822, c2_17714, tone3_17811, L2_17771, white2_17765, line8_17807, yh_17747, H0_17744, st4_17717, here3_17742, carX_17745, s2_17737, STILL_17820, still__17821, box10_17715, ground4_17804, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
if ((less(n3_19956->v, Value(4.0), 3) && less(n3_19956->v, Value(10.0), 2))) {
(void)f1967(num(n3_19956->v), world_17716, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, RG_17728, ra_17766, rb_17767, box10_17715, right_17749, water5_17827, seaAt_17824, c2_17714, L2_17771, carX_17745, s2_17737, yh_17747, H0_17744);
}
(void)({ Value t32329 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32330 = n3_19956->v; f1910(t32329, num(t32330), z_19957, (num(dew_17814->v) * (1.0 - (wet6_19963 / N8_19960))), Y_17870->v, N8_19960); });
if (equal(z_19957, Value(260.0))) {
(void)f1942(1.0, inTunnel_17828, L2_17771, w_17719, yh_17747, here3_17742, sunX_17756, box10_17715, c2_17714, bot_17748);
}
if (equal(z_19957, Value(68.0))) {
(void)({ Value t32338 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1912(t32338, ({ double t32337 = ({ double t32336 = ({ double t32333 = (1.0 - (0.6 * num(f2159(TX(40), RG_17728, ra_17766, rt_17768, rb_17767)))); (t32333 * num(({ const Value t32331[] = {Value(((1.5 * num(({ const Value t32332[] = {get(element(RG_17728->v, ra_17766->v), NM(871), SITE(20883)), get(element(RG_17728->v, rb_17767->v), NM(871), SITE(20884)), rt_17768->v}; call(G.mix_26, undefined, t32332, uint32_t(3)); }))) - 0.15))}; call(G.clamp_25, undefined, t32331, uint32_t(1)); }))); }); (t32336 * (1.0 - num(({ const Value t32334[] = {({ const Value t32335 = get(here3_17742->v, NM(175), SITE(20885)); truthy(t32335) ? t32335 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t32334, uint32_t(3)); })))); }); (t32337 * (1.0 - num(f2159(TX(1576), RG_17728, ra_17766, rt_17768, rb_17767)))); })); });
}
(void)f2223(num(n3_19956->v), z_19957, x02_19968, N8_19960, undefined, c2_17714, Y_17870, SP_17813, bot_17748, ROW6_17776, trees2_17899, RG_17728, ra_17766, rb_17767, world_17716, fronts14_17897, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, blocked_17860, st4_17717, PX_17750, PY_17751, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, snow2_17763, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, FARS2_17841, motor_17842, across2_17881, dry6_17802, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
} }
}
if (((rowsOnly_17829 && !truthy(get(get(world_17716, NM(63), SITE(20886)), NM(585), SITE(20887)))) && !truthy(get(get(world_17716, NM(63), SITE(20888)), NM(827), SITE(20889))))) {
{
Value g_20030 = ({ const Value t32339 = c2_17714->v; ({ const Value t32340[] = {Value(0.0), add(yh_17747->v, Value((0.004 * num(f3_17735->v)))), Value(0.0), add(yh_17747->v, Value((0.02 * num(f3_17735->v))))}; invoke(t32339, NM(233), SITE(20890), t32340, uint32_t(4)); }); }); Value q2_20031 = ({ const Value t32341[] = {f2174(Value(7500.0), undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(312), SITE(20891)), Value(0.35)}; call(G.mixc_1468, undefined, t32341, uint32_t(3)); });
(void)({ const Value t32342 = g_20030; ({ const Value t32343[] = {Value(0.0), ({ const Value t32344[] = {q2_20031, Value(0.0)}; call(G.css_1467, undefined, t32344, uint32_t(2)); })}; invoke(t32342, NM(234), SITE(20892), t32343, uint32_t(2)); }); });
(void)({ const Value t32345 = g_20030; ({ const Value t32346[] = {Value(1.0), ({ const Value t32347[] = {q2_20031}; call(G.css_1467, undefined, t32347, uint32_t(1)); })}; invoke(t32345, NM(234), SITE(20893), t32346, uint32_t(2)); }); });
(void)({ const Value t32348 = g_20030; set(c2_17714->v, NM(49), t32348, SITE(20894)); t32348; });
(void)({ const Value t32349 = c2_17714->v; ({ const Value t32350[] = {get(box10_17715, NM(0), SITE(20895)), add(yh_17747->v, Value((0.004 * num(f3_17735->v)))), w_17719->v, Value((num(add(bot_17748->v, Value(2.0))) - num(yh_17747->v)))}; invoke(t32349, NM(243), SITE(20896), t32350, uint32_t(4)); }); });
}
}
if (rowsOnly_17829) {
{
(void)f135();
(void)({ const Value t32351 = c2_17714->v; invoke(t32351, NM(61), SITE(20897), nullptr, uint32_t(0)); });
return made(SHAPE(350), {L2_17771->v, here3_17742->v, view10_17752->v, f3_17735->v, yh_17747->v});
}
}
(void)f1942(0.3, inTunnel_17828, L2_17771, w_17719, yh_17747, here3_17742, sunX_17756, box10_17715, c2_17714, bot_17748);
if (truthy(({ const Value t32352 = get(element(RG_17728->v, ra_17766->v), NM(79), SITE(20898)); truthy(t32352) ? t32352 : get(element(RG_17728->v, rb_17767->v), NM(79), SITE(20899)); }))) {
(void)f1974(near13_17854, X12_17847, X02_17846, FARS2_17841, world_17716, along3_17920, frost_17801, L2_17771, c2_17714, PX_17750, PY_17751, smear_17812, line8_17807, box10_17715, right_17749, tone3_17811, airy2_17809, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742);
}
while (({ double t32353 = nx_17869; less(Value(t32353), lengthOf(things20_17868, SITE(20900)), 0); })) {
(void)f1941(element(things20_17868, ({ const double t32354 = nx_17869; nx_17869 = (t32354 + 1.0); t32354; })), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, rests_17718, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, SOFT7_17774, LEAFS2_17796, WX_17772, note2_17816, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}

if (equal(get(st4_17717, NM(267), SITE(20901)), TX(1745))) {
{
(void)f135();
(void)({ const Value t32355 = c2_17714->v; invoke(t32355, NM(61), SITE(20902), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L2_17771->v, here3_17742->v, view10_17752->v, f3_17735->v, yh_17747->v, f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)});
}
}
Value asphalt_17922 = f1948(frost_17801, L2_17771, snowy7_17800, white2_17765); Value edge5_17924 = Value(function(w2232, "edge5", 1, {Value(M7_17848), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2)); Value back4_17925 = Value(function(w2233, "back4", 1, {Value(M7_17848), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2));
Value solid__17926 = Value(array());
{
Value l_20044 = null;

{ double i_20047 = 0.0;
for (; (i_20047 <= M7_17848); (i_20047 = (i_20047 + 1.0))) {
if (f2234(i_20047, P14_17849, V3_17850)) {
{
if (!truthy(l_20044)) {
(void)({ const Value t32357 = solid__17926; ({ const Value t32358[] = {(l_20044 = Value(array()))}; invoke(t32357, NM(5), SITE(20903), t32358, uint32_t(1)); }); });
}
(void)({ const Value t32359 = l_20044; ({ const Value t32360[] = {Value(i_20047)}; invoke(t32359, NM(5), SITE(20904), t32360, uint32_t(1)); }); });
}
} else {
(void)(l_20044 = null);
}
} }
}
if (!truthy(inTunnel_17828->v)) {
for (Walk t32361(solid__17926); t32361.next();) { Value l_20048 = t32361.now();
{

(void)({ const Value t32362 = c2_17714->v; invoke(t32362, NM(141), SITE(20905), nullptr, uint32_t(0)); });
(void)({ const Value t32363 = l_20048; ({ const Value t32364[] = {Value(function(w2237, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), A3_17851, Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), world_17716, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, V3_17850, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t32363, NM(12), SITE(20906), t32364, uint32_t(1)); }); });
{ double k2_20058 = (num(lengthOf(l_20048, SITE(20907))) - 1.0);
for (; (k2_20058 >= 0.0); (k2_20058 = (k2_20058 - 1.0))) {
(void)({ const Value t32366 = c2_17714->v; ({ Arr* t32367 = array(1); spread(t32367, f2236(element(l_20048, k2_20058), V3_17850, N__17852, A3_17851, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t32367r = invoke(t32366, NM(147), SITE(20908), t32367->a, uint32_t(t32367->n)); keep(t32367); t32367r; }); });
} }
(void)({ const Value t32368 = c2_17714->v; invoke(t32368, NM(146), SITE(20909), nullptr, uint32_t(0)); });
(void)({ Value t32371 = c2_17714->v; ({ const Value t32370 = (less(get(L2_17771->v, NM(594), SITE(20910)), Value(0.002), 1) ? f1944(Value(53.0), ground4_17804->v, Value(true), undefined, ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742) : ({ const Value t32369[] = {ground4_17804->v}; call(G.css_1467, undefined, t32369, uint32_t(1)); })); set(t32371, NM(49), t32370, SITE(20911)); t32370; }); });
(void)({ const Value t32372 = c2_17714->v; invoke(t32372, NM(143), SITE(20912), nullptr, uint32_t(0)); });
if (truthy(seaNow_17836->v)) {
{
(void)({ const Value t32373 = c2_17714->v; invoke(t32373, NM(141), SITE(20913), nullptr, uint32_t(0)); });
(void)({ const Value t32374 = l_20048; ({ const Value t32375[] = {Value(function(w2238, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), A3_17851, Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), world_17716, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, V3_17850, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t32374, NM(12), SITE(20914), t32375, uint32_t(1)); }); });
(void)({ Value t32379 = c2_17714->v; ({ const Value t32378 = ({ const Value t32376[] = {({ const Value t32377[] = {ground4_17804->v, G.BLACK7_1546, Value(0.3)}; call(G.mixc_1468, undefined, t32377, uint32_t(3)); }), Value(0.45)}; call(G.css_1467, undefined, t32376, uint32_t(2)); }); set(t32379, NM(140), t32378, SITE(20915)); t32378; }); });
(void)({ const double t32380 = 0.9; set(c2_17714->v, NM(144), Value(t32380), SITE(20916)); t32380; });
(void)({ const Value t32381 = c2_17714->v; invoke(t32381, NM(145), SITE(20917), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32382(cuts2_17862); t32382.next();) { Value q2_20061 = t32382.now();
(void)f2056(q2_20061, f3_17735, dz_17727, X02_17846, X12_17847, along3_17920, smear_17812, L2_17771, world_17716, RG_17728, frost_17801, PX_17750, PY_17751, c2_17714, LEAFS2_17796, ground4_17804, box10_17715, h4_17720, line8_17807, white2_17765, snowy7_17800, carX_17745, s2_17737, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, inTunnel_17828, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, pale2_17806, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, dry6_17802, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
if (!truthy(inTunnel_17828->v)) {
(void)({ Value t32384; t32384 = ({ const Value t32385 = mo_17721->v; if (t32385.none()) goto L32383; ({ const Value t32386[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32385, NM(829), SITE(20918), t32386, uint32_t(1)); }); }); L32383: t32384; });
}
for (Walk t32387(tunnels_17856->v); t32387.next();) { Value t_20062 = t32387.now();
if (truthy(get(t_20062, NM(1315), SITE(20919)))) {
{
if (!truthy(({ const Value t32388 = get(world_17716, NM(63), SITE(20920)); ({ const Value t32389[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), t_20062}; invoke(t32388, NM(350), SITE(20921), t32389, uint32_t(2)); }); }))) {
(void)f2093(t_20062, world_17716, X02_17846, X12_17847, L2_17771, c2_17714, PX_17750, bot_17748, ground4_17804, PY_17751, s2_17737, pale2_17806, v_17724, k_17734, smear_17812, carX_17745, f3_17735, dz_17727, yh_17747, H0_17744, now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760);
}
(void)({ const Value t32390 = get(world_17716, NM(63), SITE(20922)); ({ const Value t32391[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), t_20062}; invoke(t32390, NM(1365), SITE(20923), t32391, uint32_t(2)); }); });
}
} else {
(void)f2093(t_20062, world_17716, X02_17846, X12_17847, L2_17771, c2_17714, PX_17750, bot_17748, ground4_17804, PY_17751, s2_17737, pale2_17806, v_17724, k_17734, smear_17812, carX_17745, f3_17735, dz_17727, yh_17747, H0_17744, now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760);
}
}
for (Walk t32392(near13_17854->v); t32392.next();) { Value g_20063 = t32392.now();
if (((equal(get(g_20063, NM(9), SITE(20924)), TX(46)) && less(Value((num(get(g_20063, NM(64), SITE(20925))) - 260.0)), X12_17847->v, 0)) && less(add(get(g_20063, NM(65), SITE(20926)), Value(260.0)), X02_17846->v, 1))) {
(void)({ Value t32394; t32394 = ({ const Value t32395 = get(world_17716, NM(63), SITE(20927)); const Value t32396 = get(t32395, NM(1366), SITE(20928)); if (t32396.none()) goto L32393; ({ const Value t32397[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), g_20063, Value(false)}; call(t32396, t32395, t32397, uint32_t(3)); }); }); L32393: t32394; });
}
}
(void)({ Value t32399; t32399 = ({ const Value t32400 = get(world_17716, NM(63), SITE(20929)); const Value t32401 = get(t32400, NM(1367), SITE(20930)); if (t32401.none()) goto L32398; ({ const Value t32402[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; call(t32401, t32400, t32402, uint32_t(1)); }); }); L32398: t32399; });
for (Walk t32403(small9_17866); t32403.next();) { Value q2_20064 = t32403.now();
if (truthy(({ const bool t32406 = !truthy(get(q2_20064, NM(1368), SITE(20931))); !t32406 ? Value(t32406) : ({ const bool t32405 = less(get(q2_20064, NM(88), SITE(20932)), Value(45.0), 2); t32405 ? Value(t32405) : ({ const Value t32404 = motor_17842->v; !truthy(t32404) ? t32404 : Value(less(get(q2_20064, NM(88), SITE(20933)), Value(56.0), 0)); }); }); }))) {
(void)f2034(q2_20064, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
for (Walk t32407(stations_17857->v); t32407.next();) { Value i_20065 = t32407.now();
if ((less(({ Value t32408 = get(i_20065, NM(64), SITE(20934)); add(t32408, get(G.STOP_553, NM(80), SITE(20935))); }), X02_17846->v, 1) && less(Value(({ Value t32409 = get(i_20065, NM(64), SITE(20936)); (num(t32409) - num(get(G.STOP_553, NM(80), SITE(20937)))); })), X12_17847->v, 0))) {
(void)({ const bool t32410 = true; set(i_20065, NM(102), Value(t32410), SITE(20938)); t32410; });
} else {
(void)({ const bool t32411 = false; set(i_20065, NM(102), Value(t32411), SITE(20939)); t32411; });
}
}
(void)({ const Value t32412 = c2_17714->v; invoke(t32412, NM(141), SITE(20940), nullptr, uint32_t(0)); });
{
double zb_20066 = (Jmax(3.0, ({ double t32413 = (num(eye3_17743->v) * num(f3_17735->v)); (t32413 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v));
for (Walk t32414(solid__17926); t32414.next();) { Value l_20067 = t32414.now();
{
(void)({ const Value t32415 = l_20067; ({ const Value t32416[] = {Value(function(w2239, "", 2, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), N__17852, Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, V3_17850, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t32415, NM(12), SITE(20941), t32416, uint32_t(1)); }); });
Value a2_20068 = element(l_20067, 0.0); Value b_20069 = element(l_20067, (num(lengthOf(l_20067, SITE(20942))) - 1.0));
(void)({ const Value t32417 = c2_17714->v; ({ const Value t32418[] = {(equal(b_20069, Value(M7_17848)) ? add(right_17749->v, Value(20.0)) : f2154(add(X02_17846->v, Value((num(b_20069) * dX_17845))), Value(zb_20066), carX_17745, s2_17737, f3_17735, dz_17727)), add(bot_17748->v, Value(2.0))}; invoke(t32417, NM(147), SITE(20943), t32418, uint32_t(2)); }); });
(void)({ const Value t32419 = c2_17714->v; ({ const Value t32420[] = {(truthy(a2_20068) ? f2154(add(X02_17846->v, Value((num(a2_20068) * dX_17845))), Value(zb_20066), carX_17745, s2_17737, f3_17735, dz_17727) : Value((num(get(box10_17715, NM(0), SITE(20944))) - 20.0))), add(bot_17748->v, Value(2.0))}; invoke(t32419, NM(147), SITE(20945), t32420, uint32_t(2)); }); });
(void)({ const Value t32421 = c2_17714->v; invoke(t32421, NM(146), SITE(20946), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t32427 = c2_17714->v; ({ const Value t32426 = ({ const Value t32422[] = {(truthy(inTunnel_17828->v) ? ({ const Value t32423[] = {({ const Value t32424 = L2_17771->v; ({ const Value t32425[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t32424, NM(237), SITE(20947), t32425, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.66)}; call(G.mixc_1468, undefined, t32423, uint32_t(3)); }) : ground4_17804->v)}; call(G.css_1467, undefined, t32422, uint32_t(1)); }); set(t32427, NM(49), t32426, SITE(20948)); t32426; }); });
(void)({ const Value t32428 = c2_17714->v; invoke(t32428, NM(143), SITE(20949), nullptr, uint32_t(0)); });
if ((less(get(L2_17771->v, NM(594), SITE(20950)), Value(0.02), 1) && !truthy(inTunnel_17828->v))) {
{
(void)({ Value t32431 = c2_17714->v; ({ const Value t32430 = ({ double t32429 = (0.15 - (0.01 * num(white2_17765->v))); f1943(t32429, (0.13 - (0.05 * num(white2_17765->v))), c2_17714, box10_17715, right_17749, w_17719, sunX_17756, L2_17771); }); set(t32431, NM(49), t32430, SITE(20951)); t32430; }); });
(void)({ const Value t32432 = c2_17714->v; invoke(t32432, NM(143), SITE(20952), nullptr, uint32_t(0)); });
}
}
for (Walk t32433(tunnels_17856->v); t32433.next();) { Value t_20074 = t32433.now();
{
double a2_20075 = Jmax(0.0, std::ceil((((num(get(t_20074, NM(64), SITE(20953))) - 4.0) - num(X02_17846->v)) / dX_17845))); double b_20076 = Jmin(M7_17848, std::floor(((num(add(get(t_20074, NM(65), SITE(20954)), Value(4.0))) - num(X02_17846->v)) / dX_17845)));
if ((b_20076 <= a2_20075)) {
continue;
}
double zb_20077 = (Jmax(4.0, ({ double t32434 = (num(eye3_17743->v) * num(f3_17735->v)); (t32434 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); double Xa_20078 = num(add(X02_17846->v, Value((a2_20075 * dX_17845)))); double Xb_20079 = num(add(X02_17846->v, Value((b_20076 * dX_17845)))); Value dark4_20080 = ({ const Value t32435[] = {({ const Value t32436 = L2_17771->v; ({ const Value t32437[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t32436, NM(237), SITE(20955), t32437, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.66)}; call(G.mixc_1468, undefined, t32435, uint32_t(3)); });
(void)({ const Value t32438 = c2_17714->v; invoke(t32438, NM(54), SITE(20956), nullptr, uint32_t(0)); });
(void)({ const Value t32439 = c2_17714->v; invoke(t32439, NM(141), SITE(20957), nullptr, uint32_t(0)); });
{ double i_20081 = a2_20075;
for (; (i_20081 <= b_20076); (i_20081 = (i_20081 + 1.0))) {
{
Value x_20082 = ({ Value t32441 = add(X02_17846->v, Value((i_20081 * dX_17845))); f2154(t32441, element(N__17852, i_20081), carX_17745, s2_17737, f3_17735, dz_17727); }); double y_20083 = ({ Value t32442 = add(element(P14_17849, i_20081), Value(0.02)); f2155(t32442, element(N__17852, i_20081), yh_17747, H0_17744, f3_17735, dz_17727); });
if ((i_20081 > a2_20075)) { (void)({ const Value t32443 = c2_17714->v; ({ const Value t32444[] = {x_20082, Value(y_20083)}; invoke(t32443, NM(147), SITE(20958), t32444, uint32_t(2)); }); });
 } else { (void)({ const Value t32445 = c2_17714->v; ({ const Value t32446[] = {x_20082, Value(y_20083)}; invoke(t32445, NM(148), SITE(20959), t32446, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t32447 = c2_17714->v; ({ const Value t32448[] = {f2154(Value(Xb_20079), Value(zb_20077), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32447, NM(147), SITE(20960), t32448, uint32_t(2)); }); });
(void)({ const Value t32449 = c2_17714->v; ({ const Value t32450[] = {f2154(Value(Xa_20078), Value(zb_20077), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32449, NM(147), SITE(20961), t32450, uint32_t(2)); }); });
(void)({ const Value t32451 = c2_17714->v; invoke(t32451, NM(146), SITE(20962), nullptr, uint32_t(0)); });
(void)({ Value t32454 = c2_17714->v; ({ const Value t32453 = ({ const Value t32452[] = {dark4_20080}; call(G.css_1467, undefined, t32452, uint32_t(1)); }); set(t32454, NM(49), t32453, SITE(20963)); t32453; }); });
(void)({ const Value t32455 = c2_17714->v; invoke(t32455, NM(143), SITE(20964), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_17828->v)) {
{
(void)({ Value t32458 = c2_17714->v; ({ const Value t32457 = ({ const Value t32456[] = {line8_17807->v, Value(0.5)}; call(G.css_1467, undefined, t32456, uint32_t(2)); }); set(t32458, NM(140), t32457, SITE(20965)); t32457; }); });
(void)({ const double t32459 = 1.0; set(c2_17714->v, NM(144), Value(t32459), SITE(20966)); t32459; });
(void)({ const Value t32460 = c2_17714->v; invoke(t32460, NM(145), SITE(20967), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32461 = c2_17714->v; invoke(t32461, NM(262), SITE(20968), nullptr, uint32_t(0)); });
(void)({ const Value t32462 = c2_17714->v; invoke(t32462, NM(141), SITE(20969), nullptr, uint32_t(0)); });
{ double j_20084 = 0.0;
for (; (j_20084 < 4.0); (j_20084 = (j_20084 + 1.0))) {
for (Walk t32464(listed({Value(0.0), Value(1.0)})); t32464.next();) { Value back__20085 = t32464.now();
{ double i_20086 = 0.0;
for (; (i_20086 <= 24.0); (i_20086 = (i_20086 + 1.0))) {
{
double u_20087 = (truthy(back__20085) ? (24.0 - i_20086) : i_20086); Value X_20088 = add(s2_17737->v, Value(({ double t32467 = (num(({ Value t32466 = get(box10_17715, NM(0), SITE(20970)); add(t32466, Value(((num(w_17719->v) * u_20087) / 24.0))); })) - num(carX_17745->v)); (t32467 / (num(f3_17735->v) / 26.0)); }))); double y_20089 = ({ double t32474 = ({ double t32472 = ({ double t32470 = (f2155(({ const Value t32468 = world_17716; ({ const Value t32469[] = {s2_17737->v}; invoke(t32468, NM(344), SITE(20971), t32469, uint32_t(1)); }); }), Value(26.0), yh_17747, H0_17744, f3_17735, dz_17727) + 26.0); (t32470 + (j_20084 * 52.0)); }); (t32472 + (22.0 * num(({ const Value t32471[] = {get(world_17716, NM(86), SITE(20972)), Value((655.0 + j_20084)), Value((num(X_20088) / 60.0))}; call(G.noise_30, undefined, t32471, uint32_t(3)); })))); }); (t32474 + (truthy(back__20085) ? (9.0 + (7.0 * num(({ const Value t32473[] = {get(world_17716, NM(86), SITE(20973)), Value((659.0 + j_20084)), Value((num(X_20088) / 34.0))}; call(G.noise_30, undefined, t32473, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t32475 = c2_17714->v; const Value t32476 = element(t32475, (truthy(({ const double t32477 = i_20086; truthy(t32477) ? Value(t32477) : back__20085; })) ? TX(89) : TX(90))); ({ const Value t32478[] = {({ Value t32479 = get(box10_17715, NM(0), SITE(20974)); add(t32479, Value(((num(w_17719->v) * u_20087) / 24.0))); }), Value(y_20089)}; call(t32476, t32475, t32478, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t32483 = c2_17714->v; ({ const Value t32482 = ({ const Value t32480[] = {({ const Value t32481[] = {dark4_20080, pale2_17806->v, Value(0.1)}; call(G.mixc_1468, undefined, t32481, uint32_t(3)); })}; call(G.css_1467, undefined, t32480, uint32_t(1)); }); set(t32483, NM(49), t32482, SITE(20975)); t32482; }); });
(void)({ const Value t32484 = c2_17714->v; invoke(t32484, NM(143), SITE(20976), nullptr, uint32_t(0)); });
(void)({ const Value t32485 = c2_17714->v; invoke(t32485, NM(61), SITE(20977), nullptr, uint32_t(0)); });
if (truthy(get(t_20074, NM(1315), SITE(20978)))) {
(void)({ const Value t32486 = get(world_17716, NM(63), SITE(20979)); ({ const Value t32487[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), t_20074}; invoke(t32486, NM(635), SITE(20980), t32487, uint32_t(2)); }); });
}
}
}
for (Walk t32488(bridges_17855); t32488.next();) { Value b_20090 = t32488.now();
{
double n3_20091 = Jmax(1.0, Jround((num(get(b_20090, NM(11), SITE(20981))) / 42.0))); Value a2_20092 = ({ const Value t32489[] = {({ const Value t32490[] = {line8_17807->v, get(L2_17771->v, NM(63), SITE(20982)), Value(0.35)}; call(G.mixc_1468, undefined, t32490, uint32_t(3)); })}; call(G.css_1467, undefined, t32489, uint32_t(1)); });
(void)({ const Value t32491 = a2_20092; set(c2_17714->v, NM(140), t32491, SITE(20983)); t32491; });
(void)({ Value t32498 = c2_17714->v; ({ const Value t32497 = ({ const Value t32492[] = {({ const Value t32493[] = {({ const Value t32494 = L2_17771->v; ({ const Value t32495[] = {({ const Value t32496[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L2_17771->v, NM(594), SITE(20984))}; call(G.mixc_1468, undefined, t32496, uint32_t(3)); })}; invoke(t32494, NM(237), SITE(20985), t32495, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(20986)), Value(0.3)}; call(G.mixc_1468, undefined, t32493, uint32_t(3)); })}; call(G.css_1467, undefined, t32492, uint32_t(1)); }); set(t32498, NM(49), t32497, SITE(20987)); t32497; }); });
{ double i_20093 = 1.0;
for (; (i_20093 < n3_20091); (i_20093 = (i_20093 + 1.0))) {
{
Value X_20094 = ({ Value t32501 = get(b_20090, NM(64), SITE(20988)); add(t32501, Value((({ Value t32500 = get(b_20090, NM(11), SITE(20989)); (num(t32500) * i_20093); }) / n3_20091))); }); Value x_20095 = f2154(X_20094, Value(31.0), carX_17745, s2_17737, f3_17735, dz_17727); double W8_20096 = ({ double t32502 = (1.3 * num(f3_17735->v)); (t32502 / num(add(Value(31.0), dz_17727->v))); });
if ((less(x_20095, Value((num(get(box10_17715, NM(0), SITE(20990))) - 20.0)), 0) || less(x_20095, add(right_17749->v, Value(20.0)), 1))) {
continue;
}
double y_20097 = f2155(Value((num(({ const Value t32503 = world_17716; ({ const Value t32504[] = {X_20094}; invoke(t32503, NM(344), SITE(20991), t32504, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ const Value t32505 = c2_17714->v; invoke(t32505, NM(141), SITE(20992), nullptr, uint32_t(0)); });
(void)({ const Value t32506 = c2_17714->v; ({ const Value t32507[] = {Value((num(x_20095) - (W8_20096 / 2.0))), Value(y_20097), Value(W8_20096), Value(((num(bot_17748->v) - y_20097) + 4.0))}; invoke(t32506, NM(235), SITE(20993), t32507, uint32_t(4)); }); });
(void)({ const Value t32508 = c2_17714->v; invoke(t32508, NM(143), SITE(20994), nullptr, uint32_t(0)); });
(void)({ const double t32509 = 0.8; set(c2_17714->v, NM(144), Value(t32509), SITE(20995)); t32509; });
(void)({ const Value t32510 = c2_17714->v; invoke(t32510, NM(145), SITE(20996), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t32511(stations_17857->v); t32511.next();) { Value i_20098 = t32511.now();
if (truthy(get(i_20098, NM(102), SITE(20997)))) {
(void)({ const Value t32512 = (equal(get(i_20098, NM(9), SITE(20998)), TX(18)) ? G.restBack_5552 : G.shopBack_5544); ({ const Value t32513[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20098}; call(t32512, undefined, t32513, uint32_t(2)); }); });
}
}
Value tar__17927 = ({ const Value t32514[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), X02_17846->v, X12_17847->v}; call(G.baseOf_1454, undefined, t32514, uint32_t(3)); });
(void)({ const Value t32515 = c2_17714->v; invoke(t32515, NM(141), SITE(20999), nullptr, uint32_t(0)); });
(void)f2232(A3_17851, undefined, M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(N__17852, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t32516 = c2_17714->v; invoke(t32516, NM(146), SITE(21000), nullptr, uint32_t(0)); });
(void)({ Value t32519 = c2_17714->v; ({ const Value t32518 = ({ const Value t32517[] = {tar__17927}; call(G.css_1467, undefined, t32517, uint32_t(1)); }); set(t32519, NM(49), t32518, SITE(21001)); t32518; }); });
(void)({ const Value t32520 = c2_17714->v; invoke(t32520, NM(143), SITE(21002), nullptr, uint32_t(0)); });
Value RR__17928 = made(SHAPE(357), {A3_17851, N__17852, P14_17849, Q__17853, Value(M7_17848), Value(dX_17845), X02_17846->v, X12_17847->v, asphalt_17922, rail2_17936, inTunnel_17828->v, DIRTY_17843, BLIND_17844});
{
Value tops2_20099 = ({ const Value t32521 = world_17716; ({ const Value t32522[] = {X02_17846->v, X12_17847->v}; invoke(t32521, NM(383), SITE(21003), t32522, uint32_t(2)); }); });
{ double i_20100 = 0.0;
for (; (i_20100 <= M7_17848); (i_20100 = (i_20100 + 1.0))) {
{
double X_20101 = num(add(X02_17846->v, Value((i_20100 * dX_17845))));
(void)({ double t32527 = i_20100; ({ const double t32526 = (truthy(({ const Value t32524 = tops2_20099; ({ const Value t32525[] = {Value(function(w2240, "", 1, {Value(X_20101)}, 2))}; invoke(t32524, NM(8), SITE(21004), t32525, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_17843, Value(t32527), Value(t32526)); t32526; }); });
(void)({ double t32531 = i_20100; ({ const double t32530 = (truthy(({ const Value t32528 = world_17716; ({ const Value t32529[] = {Value(X_20101)}; invoke(t32528, NM(382), SITE(21005), t32529, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_17844, Value(t32531), Value(t32530)); t32530; }); });
}
} }
}
(void)({ const Value t32532[] = {Value(function(w2241, "", 0, {RR__17928, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; call(G.plain_321, undefined, t32532, uint32_t(1)); });
(void)({ const Value t32533 = c2_17714->v; invoke(t32533, NM(141), SITE(21006), nullptr, uint32_t(0)); });
(void)f2232(A3_17851, undefined, M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(N__17852, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t32534 = c2_17714->v; invoke(t32534, NM(146), SITE(21007), nullptr, uint32_t(0)); });
if ((less(get(L2_17771->v, NM(594), SITE(21008)), Value(0.02), 1) && !truthy(inTunnel_17828->v))) {
{
(void)({ Value t32536 = c2_17714->v; ({ const Value t32535 = f1943(0.17, 0.11, c2_17714, box10_17715, right_17749, w_17719, sunX_17756, L2_17771); set(t32536, NM(49), t32535, SITE(21009)); t32535; }); });
(void)({ const Value t32537 = c2_17714->v; invoke(t32537, NM(143), SITE(21010), nullptr, uint32_t(0)); });
}
}
double soiled_17929 = (1.0 - ((0.85 * num(({ const Value t32538 = DIRTY_17843; ({ const Value t32539[] = {Value(function(w2242, "", 2, {}, 2)), Value(0.0)}; invoke(t32538, NM(478), SITE(21011), t32539, uint32_t(2)); }); }))) / (M7_17848 + 1.0)));
if (less(get(here3_17742->v, NM(468), SITE(21012)), Value(0.05), 1)) {
{
{
Value g_20105 = ({ const Value t32540 = c2_17714->v; ({ const Value t32541[] = {get(box10_17715, NM(0), SITE(21013)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t32540, NM(233), SITE(21014), t32541, uint32_t(4)); }); });
{ double i_20106 = 0.0;
for (; (i_20106 <= 4.0); (i_20106 = (i_20106 + 1.0))) {
(void)({ const Value t32543 = g_20105; ({ const Value t32544[] = {Value((i_20106 / 4.0)), ({ const Value t32545[] = {({ const Value t32546[] = {({ const Value t32547 = L2_17771->v; ({ const Value t32548[] = {Value((i_20106 / 4.0))}; invoke(t32547, NM(324), SITE(21015), t32548, uint32_t(1)); }); }), G.WHITE8_1543, Value(0.1)}; call(G.mixc_1468, undefined, t32546, uint32_t(3)); }), Value(((0.28 * num(get(here3_17742->v, NM(468), SITE(21016)))) * soiled_17929))}; call(G.css_1467, undefined, t32545, uint32_t(2)); })}; invoke(t32543, NM(234), SITE(21017), t32544, uint32_t(2)); }); });
} }
(void)({ const Value t32549 = g_20105; set(c2_17714->v, NM(49), t32549, SITE(21018)); t32549; });
}
(void)({ const Value t32550 = c2_17714->v; invoke(t32550, NM(143), SITE(21019), nullptr, uint32_t(0)); });
}
}
Value mark_17930 = ({ const Value t32551[] = {get(L2_17771->v, NM(204), SITE(21020)), G.WHITE8_1543, Value((0.45 + (0.3 * num(get(L2_17771->v, NM(231), SITE(21021))))))}; call(G.mixc_1468, undefined, t32551, uint32_t(3)); });
(void)({ const Value t32552[] = {Value(function(w2243, "", 0, {RR__17928, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; call(G.plain_321, undefined, t32552, uint32_t(1)); });
(void)({ Value t32554; t32554 = ({ const Value t32555 = get(world_17716, NM(63), SITE(21022)); const Value t32556 = get(t32555, NM(391), SITE(21023)); if (t32556.none()) goto L32553; ({ const Value t32557[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(358), {A3_17851, N__17852, Value(M7_17848), X02_17846->v, Value(dX_17845), P14_17849})}; call(t32556, t32555, t32557, uint32_t(2)); }); }); L32553: t32554; });
for (Walk t32558(bridges_17855); t32558.next();) { Value b_20107 = t32558.now();
{
Value a2_20108 = ({ const Value t32559[] = {Value(std::floor(((num(get(b_20107, NM(64), SITE(21024))) - num(X02_17846->v)) / dX_17845))), Value(0.0), Value(M7_17848)}; call(G.clamp_25, undefined, t32559, uint32_t(3)); }); Value e_20109 = ({ const Value t32560[] = {Value(std::ceil(((num(get(b_20107, NM(65), SITE(21025))) - num(X02_17846->v)) / dX_17845))), Value(0.0), Value(M7_17848)}; call(G.clamp_25, undefined, t32560, uint32_t(3)); });
(void)({ const Value t32561 = c2_17714->v; invoke(t32561, NM(141), SITE(21026), nullptr, uint32_t(0)); });
{ Value i_20110 = a2_20108;
for (; less(i_20110, e_20109, 2); (i_20110 = Value((num(i_20110) + 1.0)))) {
(void)({ const Value t32563 = c2_17714->v; ({ const Value t32564[] = {({ Value t32565 = add(X02_17846->v, Value((num(i_20110) * dX_17845))); f2154(t32565, element(N__17852, i_20110), carX_17745, s2_17737, f3_17735, dz_17727); }), Value(({ Value t32566 = element(P14_17849, i_20110); f2155(t32566, element(N__17852, i_20110), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t32563, NM(147), SITE(21027), t32564, uint32_t(2)); }); });
} }
{ Value i_20111 = e_20109;
for (; less(i_20111, a2_20108, 3); (i_20111 = Value((num(i_20111) - 1.0)))) {
(void)({ const Value t32568 = c2_17714->v; ({ const Value t32569[] = {({ Value t32570 = add(X02_17846->v, Value((num(i_20111) * dX_17845))); f2154(t32570, element(N__17852, i_20111), carX_17745, s2_17737, f3_17735, dz_17727); }), Value(({ double t32571 = (num(element(P14_17849, i_20111)) - 1.5); f2155(Value(t32571), element(N__17852, i_20111), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t32568, NM(147), SITE(21028), t32569, uint32_t(2)); }); });
} }
(void)({ const Value t32572 = c2_17714->v; invoke(t32572, NM(146), SITE(21029), nullptr, uint32_t(0)); });
(void)({ Value t32579 = c2_17714->v; ({ const Value t32578 = ({ const Value t32573[] = {({ const Value t32574[] = {({ const Value t32575 = L2_17771->v; ({ const Value t32576[] = {({ const Value t32577[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L2_17771->v, NM(594), SITE(21030))}; call(G.mixc_1468, undefined, t32577, uint32_t(3)); })}; invoke(t32575, NM(237), SITE(21031), t32576, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21032)), Value(0.25)}; call(G.mixc_1468, undefined, t32574, uint32_t(3)); })}; call(G.css_1467, undefined, t32573, uint32_t(1)); }); set(t32579, NM(49), t32578, SITE(21033)); t32578; }); });
(void)({ const Value t32580 = c2_17714->v; invoke(t32580, NM(143), SITE(21034), nullptr, uint32_t(0)); });
(void)({ Value t32583 = c2_17714->v; ({ const Value t32582 = ({ const Value t32581[] = {line8_17807->v, Value(0.8)}; call(G.css_1467, undefined, t32581, uint32_t(2)); }); set(t32583, NM(140), t32582, SITE(21035)); t32582; }); });
(void)({ const double t32584 = 0.9; set(c2_17714->v, NM(144), Value(t32584), SITE(21036)); t32584; });
(void)({ const Value t32585 = c2_17714->v; invoke(t32585, NM(145), SITE(21037), nullptr, uint32_t(0)); });
(void)({ Value t32586 = get(b_20107, NM(64), SITE(21038)); f2085(t32586, get(b_20107, NM(65), SITE(21039)), FARS2_17841->v, Value(1.1), Value(1.0), undefined, X02_17846, X12_17847, f3_17735, dz_17727, c2_17714, along3_17920, PX_17750, PY_17751, world_17716, L2_17771, pale2_17806, smear_17812, carX_17745, s2_17737, yh_17747, H0_17744); });
}
}
(void)({ Value t32588; t32588 = ({ const Value t32589 = mo_17721->v; if (t32589.none()) goto L32587; ({ const Value t32590[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32589, NM(391), SITE(21040), t32590, uint32_t(1)); }); }); L32587: t32588; });
if (!truthy(inTunnel_17828->v)) {
(void)({ Value t32592; t32592 = ({ const Value t32593 = get(world_17716, NM(63), SITE(21041)); const Value t32594 = get(t32593, NM(1371), SITE(21042)); if (t32594.none()) goto L32591; ({ const Value t32595[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; call(t32594, t32593, t32595, uint32_t(1)); }); }); L32591: t32592; });
}
if (truthy(({ const bool t32596 = (less(white2_17765->v, Value(0.35), 1) && !truthy(inTunnel_17828->v)); !t32596 ? Value(t32596) : get(get(world_17716, NM(63), SITE(21043)), NM(1372), SITE(21044)); }))) {
(void)f2062(FARS2_17841, f3_17735, dz_17727, world_17716, white2_17765, near13_17854, blocked_17860, bridges_17855, stop2_17858, L2_17771, c2_17714, PX_17750, PY_17751, X02_17846, X12_17847, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744);
}
if (truthy(({ const bool t32597 = !truthy(inTunnel_17828->v); !t32597 ? Value(t32597) : lengthOf(CASTS_17775->v, SITE(21045)); }))) {
{
(void)({ const Value t32598 = Value(function(w2244, "", 0, {Value(M7_17848), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), A3_17851, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), box10_17715, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2)); set(ROW6_17776->v, NM(38), t32598, SITE(21046)); t32598; });
(void)f1979(lengthOf(G.Z3_1537, SITE(21047)), Value(40.0), CASTS_17775, c2_17714, ROW6_17776, L2_17771, SUN2_17773, SOFT7_17774, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
(void)f2081(inTunnel_17828, land_17732, X02_17846, X12_17847, along3_17920, c2_17714, PX_17750, PY_17751, world_17716, frost_17801, asphalt_17922, L2_17771, ground4_17804, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
for (Walk t32599(small9_17866); t32599.next();) { Value q2_20117 = t32599.now();
if (truthy(get(q2_20117, NM(1368), SITE(21048)))) {
(void)f2034(q2_20117, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
} else {
if (truthy(({ const bool t32602 = less(get(q2_20117, NM(88), SITE(21049)), Value(45.0), 1); !t32602 ? Value(t32602) : ({ const Value t32600 = get(land_17732->v, NM(91), SITE(21050)); ({ const Value t32601[] = {get(q2_20117, NM(18), SITE(21051))}; invoke(t32600, NM(1373), SITE(21052), t32601, uint32_t(1)); }); }); }))) {
(void)f2078(q2_20117, world_17716, land_17732, PX_17750, PY_17751, L2_17771, ground4_17804, c2_17714, frost_17801, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
}
}
}
(void)f2071(world_17716, land_17732, X02_17846, X12_17847, rail2_17936, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, c2_17714, along3_17920, L2_17771, pale2_17806, carX_17745, s2_17737, yh_17747, H0_17744);
if (truthy(WX_17772->v)) {
(void)f2088(Value(function(w2245, "", 0, {Value(reinterpret_cast<uint64_t>(WX_17772), 0), Q__17853, Value(M7_17848), edge5_17924, back4_17925, A3_17851, N__17852, P14_17849, Value(dX_17845), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), lane3_17837, asphalt_17922, Value(reinterpret_cast<uint64_t>(stop2_17858), 0), Value(reinterpret_cast<uint64_t>(blocked_17860), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), DIRTY_17843, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2)), inTunnel_17828, tunnels_17856, c2_17714, box10_17715, right_17749, bot_17748, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
hot3_17940->v = Value(function(w2247, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0)}, 2));
(void)f2101(Value(true), X02_17846, X12_17847, RG_17728, world_17716, blocked_17860, land_17732, stop2_17858, near13_17854, f3_17735, dz_17727, smear_17812, mo_17721, PX_17750, PY_17751, hot3_17940, L2_17771, c2_17714, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744, lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, st4_17717, v_17724, vel_17723, k_17734, bot_17748, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
for (Walk t32603(near13_17854->v); t32603.next();) { Value i_20126 = t32603.now();
if ((equal(get(i_20126, NM(9), SITE(21053)), TX(40)) && !truthy(get(i_20126, NM(74), SITE(21054))))) {
(void)f2103(i_20126, near13_17854, X02_17846, X12_17847, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, world_17716, L2_17771, glare_17786, c2_17714, thick_17788, line8_17807, mo_17721, carX_17745, s2_17737, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
}
for (Walk t32604(near13_17854->v); t32604.next();) { Value i_20127 = t32604.now();
(void)f2107(i_20127, hot3_17940->v, world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, L2_17771, c2_17714, near13_17854, board9_17944, st4_17717, PY_17751, line8_17807, pale2_17806, smear_17812, RG_17728, land_17732, carX_17745, s2_17737, yh_17747, H0_17744);
}
for (Walk t32605(({ const Value t32606 = world_17716; ({ const Value t32607[] = {Value((num(X02_17846->v) - 30.0)), add(X12_17847->v, Value(440.0))}; invoke(t32606, NM(384), SITE(21055), t32607, uint32_t(2)); }); })); t32605.next();) { Value e_20128 = t32605.now();
if (less(get(e_20128, NM(96), SITE(21056)), Value(0.0), 1)) {
(void)({ Value t32608 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1882(t32608, e_20128, board9_17944->v, laneTxt_17945, f2199(get(e_20128, NM(64), SITE(21057)), world_17716, land_17732)); });
}
}
(void)({ const Value t32609 = get(world_17716, NM(1374), SITE(21058)); ({ const Value t32610[] = {made(SHAPE(359), {Value((less(get(get(land_17732->v, NM(560), SITE(21059)), NM(904), SITE(21060)), Value(0.5), 1) && less(get(get(land_17732->v, NM(560), SITE(21061)), NM(1376), SITE(21062)), Value(2.0), 0))), own8_17722->v, vel_17723->v, time_17729->v, len_17733->v, get(L2_17771->v, NM(189), SITE(21063)), here3_17742->v, doy_17760->v, get(get(land_17732->v, NM(560), SITE(21064)), NM(168), SITE(21065)), get(land_17732->v, NM(1317), SITE(21066))})}; invoke(t32609, NM(376), SITE(21067), t32610, uint32_t(1)); }); });
Value fuel2_17949 = get(st4_17717, NM(420), SITE(21068)); T4_17950->v = ({ const Value t32611 = get(land_17732->v, NM(560), SITE(21069)); ({ const Value t32612[] = {made(SHAPE(360), {get(st4_17717, NM(9), SITE(21070)), own8_17722->v, vel_17723->v, time_17729->v, get(L2_17771->v, NM(189), SITE(21071)), ({ const Value t32613 = get(st4_17717, NM(560), SITE(21072)); !t32613.none() ? t32613 : Value(1.0); }), get(st4_17717, NM(401), SITE(21073)), made(SHAPE(361), {G.ART_1167}), Value(less(off3_17725, Value(0.4), 1)), get(st4_17717, NM(1269), SITE(21074)), off3_17725, ({ const Value t32614 = get(st4_17717, NM(226), SITE(21075)); !truthy(t32614) ? t32614 : made(SHAPE(362), {lampK_17781->v, highK_17782->v}); }), get(st4_17717, NM(1378), SITE(21076)), len_17733->v, get(st4_17717, NM(104), SITE(21077)), get(st4_17717, NM(1379), SITE(21078)), made(SHAPE(363), {white2_17765->v, Value((less(doy_17760->v, Value(332.0), 1) && less(doy_17760->v, Value(359.0), 0)))}), get(st4_17717, NM(527), SITE(21079)), get(st4_17717, NM(312), SITE(21080))})}; invoke(t32611, NM(376), SITE(21081), t32612, uint32_t(1)); }); }); out8_17951->v = get(T4_17950->v, NM(904), SITE(21082)); zMe_17952->v = Value((num(({ Value t32620 = G.D4_1536; add(t32620, Value(({ Value t32619 = ({ const Value t32615[] = {({ const Value t32616 = world_17716; ({ const Value t32617[] = {own8_17722->v}; invoke(t32616, NM(98), SITE(21083), t32617, uint32_t(1)); }); }), out8_17951->v}; call(G.oursAt_41, undefined, t32615, uint32_t(2)); }); (num(t32619) * (1.0 - num(({ const Value t32618[] = {off3_17725, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t32618, uint32_t(3)); })))); }))); })) - num(off3_17725))); me_17953->v = Value((num(f3_17735->v) / num(add(zMe_17952->v, dz_17727->v)))); Value laneZ3_17954 = Value(function(w2250, "laneZ3", 1, {world_17716}, 2));
Value stage2_17963 = ({ const Value t32621 = get(T4_17950->v, NM(168), SITE(21084)); ({ const Value t32622[] = {Value(function(w2251, "", 1, {laneZ3_17954, Value(reinterpret_cast<uint64_t>(ride4_17957), 0), world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 2))}; invoke(t32621, NM(41), SITE(21085), t32622, uint32_t(1)); }); });
(void)({ const Value t32623 = stage2_17963; ({ const Value t32624[] = {listed({Value((num(zMe_17952->v) - 0.01)), self2_17970})}; invoke(t32623, NM(5), SITE(21086), t32624, uint32_t(1)); }); });
{
Value i_20131 = ({ Value t32626; t32626 = ({ const Value t32627 = fuel2_17949; if (t32627.none()) goto L32625; get(t32627, NM(501), SITE(21087)); }); L32625: t32626; }); Value at14_20132 = (truthy(({ const Value t32628 = i_20131; !truthy(t32628) ? t32628 : Value((std::fabs((num(get(i_20131, NM(64), SITE(21088))) - num(own8_17722->v))) < 300.0)); })) ? i_20131 : null); bool here_2_20133 = ((!!truthy(at14_20132) && less(v_17724->v, Value(0.3), 0)) && less(off3_17725, Value(9.0), 1)); Value id_20135 = get(get(world_17716, NM(63), SITE(21089)), NM(1), SITE(21090));
(void)({ const Value t32629 = get(land_17732->v, NM(1382), SITE(21091)); ({ const Value t32630[] = {made(SHAPE(364), {own8_17722->v, vel_17723->v, get(st4_17717, NM(576), SITE(21092)), time_17729->v, fuel2_17949, len_17733->v, off3_17725, Value(here_2_20133), made(SHAPE(363), {white2_17765->v, Value((less(doy_17760->v, Value(332.0), 1) && less(doy_17760->v, Value(359.0), 0)))})})}; invoke(t32629, NM(376), SITE(21093), t32630, uint32_t(1)); }); });
(void)({ const Value t32631 = get(land_17732->v, NM(852), SITE(21094)); ({ const Value t32632[] = {made(SHAPE(365), {Value((num(s2_17737->v) - num(({ const Value t32636 = ({ Value t32634; t32634 = ({ const Value t32635 = at14_20132; if (t32635.none()) goto L32633; get(t32635, NM(64), SITE(21095)); }); L32633: t32634; }); truthy(t32636) ? t32636 : Value(0.0); })))), dz_17727->v, time_17729->v, v_17724->v, Value(here_2_20133), listed({Value(f2253(get(box10_17715, NM(0), SITE(21096)), s2_17737, carX_17745, dz_17727, f3_17735, at14_20132)), Value(f2253(right_17749->v, s2_17737, carX_17745, dz_17727, f3_17735, at14_20132))}), ({ const Value t32645 = at14_20132; !truthy(t32645) ? t32645 : (({ Value t32644 = ({ Value t32642; t32642 = ({ const Value t32643 = get(land_17732->v, NM(805), SITE(21105)); if (t32643.none()) goto L32641; get(t32643, NM(64), SITE(21106)); }); L32641: t32642; }); equal(t32644, get(at14_20132, NM(64), SITE(21107))); }) ? get(land_17732->v, NM(805), SITE(21097)) : ({ const Value t32640 = made(SHAPE(366), {get(at14_20132, NM(64), SITE(21098)), (equal(get(at14_20132, NM(9), SITE(21099)), TX(18)) ? TX(18) : TX(17)), get(at14_20132, NM(86), SITE(21100)), (equal(get(at14_20132, NM(9), SITE(21102)), TX(18)) ? get(G.WC_944, NM(839), SITE(21101)) : ({ const Value t32637[] = {world_17716, at14_20132}; call(G.doorOf_932, undefined, t32637, uint32_t(2)); })), (equal(get(at14_20132, NM(9), SITE(21103)), TX(18)) ? null : ({ const Value t32638[] = {world_17716, at14_20132}; call(G.roomOf_926, undefined, t32638, uint32_t(2)); })), ({ const Value t32639[] = {id_20135, at14_20132}; call(G.roofTop_931, undefined, t32639, uint32_t(2)); })}); set(land_17732->v, NM(805), t32640, SITE(21104)); t32640; })); }), (truthy(({ const Value t32646 = at14_20132; !truthy(t32646) ? t32646 : Value(less(off3_17725, Value(9.0), 1)); })) ? made(SHAPE(367), {Value((num(own8_17722->v) - num(get(at14_20132, NM(64), SITE(21108))))), zMe_17952->v, len_17733->v}) : null), made(SHAPE(368), {id_20135, Value((!!truthy(at14_20132) && !!truthy(({ Value t32648; t32648 = ({ const Value t32649 = get(world_17716, NM(63), SITE(21109)); const Value t32650 = get(t32649, NM(865), SITE(21110)); if (t32650.none()) goto L32647; ({ const Value t32651[] = {world_17716, get(at14_20132, NM(64), SITE(21111))}; call(t32650, t32649, t32651, uint32_t(2)); }); }); L32647: t32648; })))), (truthy(({ const Value t32655 = ({ const Value t32652 = get(get(world_17716, NM(63), SITE(21113)), NM(865), SITE(21114)); !truthy(t32652) ? t32652 : at14_20132; }); !truthy(t32655) ? t32655 : ({ const Value t32653 = get(world_17716, NM(63), SITE(21115)); ({ const Value t32654[] = {world_17716, get(at14_20132, NM(64), SITE(21116))}; invoke(t32653, NM(865), SITE(21117), t32654, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_17742->v, NM(84), SITE(21112))), (less(get(here3_17742->v, NM(209), SITE(21119)), Value(0.1), 1) ? Value(0.0) : get(here3_17742->v, NM(83), SITE(21118))), Value((less(get(here3_17742->v, NM(209), SITE(21120)), Value(0.15), 1) ? 1.0 : 0.0)), white2_17765->v, get(L2_17771->v, NM(189), SITE(21121)), Value(Jmod(num(get(st4_17717, NM(104), SITE(21122))), 24.0)), ({ const Value t32660 = ({ const Value t32659 = ({ Value t32657; t32657 = ({ const Value t32658 = get(here3_17742->v, NM(245), SITE(21123)); if (t32658.none()) goto L32656; get(t32658, NM(879), SITE(21124)); }); L32656: t32657; }); !t32659.none() ? t32659 : get(here3_17742->v, NM(245), SITE(21125)); }); !t32660.none() ? t32660 : Value(3.0); }), ({ const Value t32661 = get(here3_17742->v, NM(1145), SITE(21126)); truthy(t32661) ? t32661 : Value(0.0); }), doy_17760->v, ({ const Value t32662 = get(st4_17717, NM(927), SITE(21127)); truthy(t32662) ? t32662 : Value(0.0); }), Value(!!truthy(get(st4_17717, NM(764), SITE(21128)))), get(L2_17771->v, NM(230), SITE(21129))})})}; invoke(t32631, NM(376), SITE(21130), t32632, uint32_t(1)); }); });
}
for (Walk t32663(stations_17857->v); t32663.next();) { Value i_20137 = t32663.now();
if (truthy(get(i_20137, NM(102), SITE(21131)))) {
{
Value q2_20138 = (truthy(({ const Value t32666 = ({ const Value t32664 = fuel2_17949; !truthy(t32664) ? t32664 : get(fuel2_17949, NM(501), SITE(21132)); }); !truthy(t32666) ? t32666 : Value((std::fabs(({ Value t32665 = get(get(fuel2_17949, NM(501), SITE(21133)), NM(64), SITE(21134)); (num(t32665) - num(get(i_20137, NM(64), SITE(21135)))); })) < 1.0)); })) ? fuel2_17949 : null);
(void)({ const Value t32667 = stage2_17963; ({ Arr* t32668 = array(3); spread(t32668, (equal(get(i_20137, NM(9), SITE(21141)), TX(18)) ? f805(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20137) : ({ Value t32673 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f779(t32673, i_20137, q2_20138, (({ Value t32672 = ({ Value t32670; t32670 = ({ const Value t32671 = get(get(land_17732->v, NM(852), SITE(21137)), NM(909), SITE(21138)); if (t32671.none()) goto L32669; get(t32671, NM(64), SITE(21139)); }); L32669: t32670; }); equal(t32672, get(i_20137, NM(64), SITE(21140))); }) ? get(land_17732->v, NM(852), SITE(21136)) : null)); }))); spread(t32668, ({ const Value t32674 = get(land_17732->v, NM(1382), SITE(21142)); ({ const Value t32675[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20137}; invoke(t32674, NM(1343), SITE(21143), t32675, uint32_t(2)); }); })); spread(t32668, (({ Value t32681 = ({ Value t32679; t32679 = ({ const Value t32680 = get(get(land_17732->v, NM(852), SITE(21146)), NM(909), SITE(21147)); if (t32680.none()) goto L32678; get(t32680, NM(64), SITE(21148)); }); L32678: t32679; }); equal(t32681, get(i_20137, NM(64), SITE(21149))); }) ? ({ const Value t32676 = get(land_17732->v, NM(852), SITE(21144)); ({ const Value t32677[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32676, NM(1343), SITE(21145), t32677, uint32_t(1)); }); }) : Value(array()))); const Value t32668r = invoke(t32667, NM(5), SITE(21150), t32668->a, uint32_t(t32668->n)); keep(t32668); t32668r; }); });
if (truthy(q2_20138)) {
{
Value p_20139 = f791(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20137, q2_20138, own8_17722->v, len_17733->v, undefined);
if (truthy(p_20139)) {
(void)({ const Value t32682 = stage2_17963; ({ const Value t32683[] = {p_20139}; invoke(t32682, NM(5), SITE(21151), t32683, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t32684(near13_17854->v); t32684.next();) { Value g_20140 = t32684.now();
if (((equal(get(g_20140, NM(9), SITE(21152)), TX(46)) && less(get(g_20140, NM(64), SITE(21153)), X12_17847->v, 0)) && less(get(g_20140, NM(65), SITE(21154)), X02_17846->v, 1))) {
(void)({ const Value t32685 = stage2_17963; ({ const Value t32686[] = {listed({Value(27.4), Value(function(w2254, "", 0, {world_17716, g_20140, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))})}; invoke(t32685, NM(5), SITE(21155), t32686, uint32_t(1)); }); });
}
}
(void)({ const Value t32687 = stage2_17963; ({ Arr* t32688 = array(2); spread(t32688, ({ const Value t32689 = get(world_17716, NM(1374), SITE(21156)); ({ const Value t32690[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32689, NM(1343), SITE(21157), t32690, uint32_t(1)); }); })); spread(t32688, f31(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818))); const Value t32688r = invoke(t32687, NM(5), SITE(21158), t32688->a, uint32_t(t32688->n)); keep(t32688); t32688r; }); });
if (truthy(get(get(world_17716, NM(63), SITE(21159)), NM(1343), SITE(21160)))) {
(void)({ const Value t32691 = stage2_17963; ({ Arr* t32692 = array(1); spread(t32692, ({ const Value t32693 = get(world_17716, NM(63), SITE(21161)); ({ const Value t32694[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32693, NM(1343), SITE(21162), t32694, uint32_t(1)); }); })); const Value t32692r = invoke(t32691, NM(5), SITE(21163), t32692->a, uint32_t(t32692->n)); keep(t32692); t32692r; }); });
}
if (truthy(WX_17772->v)) {
(void)({ const Value t32695 = stage2_17963; ({ Arr* t32696 = array(1); spread(t32696, ({ const Value t32697 = WX_17772->v; ({ const Value t32698[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(369), {get(T4_17950->v, NM(168), SITE(21164)), laneZ3_17954, f2154(own8_17722->v, zMe_17952->v, carX_17745, s2_17737, f3_17735, dz_17727), me_17953->v, zMe_17952->v, len_17733->v, lamps3_17784->v})}; invoke(t32697, NM(1343), SITE(21165), t32698, uint32_t(2)); }); })); const Value t32696r = invoke(t32695, NM(5), SITE(21166), t32696->a, uint32_t(t32696->n)); keep(t32696); t32696r; }); });
}
(void)({ const Value t32699 = stage2_17963; ({ Arr* t32700 = array(1); spread(t32700, f1877(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), time_17729->v)); const Value t32700r = invoke(t32699, NM(5), SITE(21167), t32700->a, uint32_t(t32700->n)); keep(t32700); t32700r; }); });
{
Value d_20141 = ({ const Value t32701[] = {world_17716}; call(G.dustOf_1442, undefined, t32701, uint32_t(1)); });
(void)({ const Value t32702 = d_20141; ({ const Value t32703[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), T4_17950->v, made(SHAPE(370), {own8_17722->v, vel_17723->v, zMe_17952->v, len_17733->v, Value(less(off3_17725, Value(0.4), 1)), white2_17765->v, ({ const Value t32704 = get(st4_17717, NM(98), SITE(21168)); truthy(t32704) ? t32704 : Value(0.0); })})}; invoke(t32702, NM(376), SITE(21169), t32703, uint32_t(3)); }); });
(void)({ const Value t32705 = stage2_17963; ({ Arr* t32706 = array(1); spread(t32706, ({ const Value t32707 = d_20141; ({ const Value t32708[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32707, NM(1343), SITE(21170), t32708, uint32_t(1)); }); })); const Value t32706r = invoke(t32705, NM(5), SITE(21171), t32706->a, uint32_t(t32706->n)); keep(t32706); t32706r; }); });
}
(void)({ const Value t32709 = stage2_17963; ({ const Value t32710[] = {Value(function(w2255, "", 2, {}, 2))}; invoke(t32709, NM(21), SITE(21172), t32710, uint32_t(1)); }); });
carY_17964->v = Value(f2155(get(here3_17742->v, NM(344), SITE(21173)), zMe_17952->v, yh_17747, H0_17744, f3_17735, dz_17727)); myX_17965->v = f2154(own8_17722->v, zMe_17952->v, carX_17745, s2_17737, f3_17735, dz_17727); pitch_17966->v = Value(std::atan((({ Value t32715 = ({ const Value t32711 = world_17716; ({ const Value t32712[] = {add(own8_17722->v, Value(1.3))}; invoke(t32711, NM(344), SITE(21174), t32712, uint32_t(1)); }); }); (num(t32715) - num(({ const Value t32713 = world_17716; ({ const Value t32714[] = {Value((num(own8_17722->v) - 1.3))}; invoke(t32713, NM(344), SITE(21175), t32714, uint32_t(1)); }); }))); }) / 2.6)));
Value tones_17967 = Value(object()); double kin3_17968 = f1919(world_17716, own8_17722->v); mine5_17969->v = made(SHAPE(371), {Value(function(w2256, "tone", 1, {Value(kin3_17968), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), tones_17967, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)), f2121(own8_17722->v, myX_17965->v, off3_17725, world_17716, L2_17771, facing_17758, sunX_17756, w_17719, near13_17854), ({ const Value t32716[] = {({ const Value t32717[] = {({ const Value t32718[] = {({ const Value t32719[] = {get(G.C_113, NM(60), SITE(21176))}; call(G.hex3_1466, undefined, t32719, uint32_t(1)); }), get(L2_17771->v, NM(215), SITE(21177)), Value((0.38 * num(get(L2_17771->v, NM(192), SITE(21178)))))}; call(G.mixc_1468, undefined, t32718, uint32_t(3)); }), ({ const Value t32720[] = {get(L2_17771->v, NM(63), SITE(21179)), G.BLACK7_1546, Value(0.2)}; call(G.mixc_1468, undefined, t32720, uint32_t(3)); }), Value((0.6 * num(get(L2_17771->v, NM(189), SITE(21180)))))}; call(G.mixc_1468, undefined, t32717, uint32_t(3)); })}; call(G.hexOf2_1531, undefined, t32716, uint32_t(1)); })});
for (Walk t32721(stage2_17963); t32721.next();) { Value p_20145 = t32721.now();
(void)({ const Value t32722 = p_20145; const Value t32723 = element(t32722, Value(1.0)); call(t32723, t32722, nullptr, uint32_t(0)); });
}
for (Walk t32724(get(T4_17950->v, NM(168), SITE(21181))); t32724.next();) { Value o_20146 = t32724.now();
if (truthy(({ const Value t32728 = ({ const Value t32727 = ({ const Value t32726 = ({ const bool t32725 = less(get(o_20146, NM(96), SITE(21182)), Value(0.0), 0); !t32725 ? Value(t32725) : get(o_20146, NM(548), SITE(21183)); }); !truthy(t32726) ? t32726 : get(o_20146, NM(1386), SITE(21184)); }); !truthy(t32727) ? t32727 : Value(less(get(o_20146, NM(64), SITE(21185)), own8_17722->v, 1)); }); !truthy(t32728) ? t32728 : Value((Jmod((num(time_17729->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_20147 = f2250(o_20146, world_17716); Value x_20148 = f2154(get(o_20146, NM(64), SITE(21186)), z_20147, carX_17745, s2_17737, f3_17735, dz_17727); double d_20149 = (num(get(o_20146, NM(64), SITE(21187))) - num(own8_17722->v));
if ((less(x_20148, Value((num(right_17749->v) - 6.0)), 0) || (d_20149 > 240.0))) {
continue;
}
(void)({ Value t32734 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); double t32735 = (num(right_17749->v) - 3.0); double t32736 = (f2155(({ const Value t32729 = world_17716; ({ const Value t32730[] = {get(o_20146, NM(64), SITE(21188))}; invoke(t32729, NM(344), SITE(21189), t32730, uint32_t(1)); }); }), z_20147, yh_17747, H0_17744, f3_17735, dz_17727) - 6.0); double t32737 = (34.0 - (10.0 * num(({ const Value t32731[] = {Value((d_20149 / 240.0))}; call(G.clamp_25, undefined, t32731, uint32_t(1)); })))); Value t32738 = G.LAMP2_1545; f1913(t32734, Value(t32735), t32736, t32737, t32738, ({ double t32733 = (0.75 - (0.4 * num(({ const Value t32732[] = {Value((d_20149 / 240.0))}; call(G.clamp_25, undefined, t32732, uint32_t(1)); })))); (t32733 * (0.55 + (0.45 * num(get(L2_17771->v, NM(189), SITE(21190)))))); })); });
}
}
}
if (!truthy(inTunnel_17828->v)) {
{
Value l_20150 = Value(array());
{ Value X_20151 = X02_17846->v;
for (; less(lengthOf(l_20150, SITE(21191)), Value(4.0), 0); ) {
{
Value q2_20152 = ({ const Value t32740 = world_17716; ({ const Value t32741[] = {X_20151}; invoke(t32740, NM(66), SITE(21192), t32741, uint32_t(1)); }); });
(void)({ const Value t32742 = l_20150; ({ const Value t32743[] = {q2_20152}; invoke(t32742, NM(5), SITE(21193), t32743, uint32_t(1)); }); });
if ((less(get(q2_20152, NM(65), SITE(21194)), X12_17847->v, 3) || ({ Value t32744 = get(q2_20152, NM(65), SITE(21195)); less(t32744, X_20151, 2); }))) {
break;
}
(void)(X_20151 = add(get(q2_20152, NM(65), SITE(21196)), Value(0.01)));
}
} }
if (less(lengthOf(l_20150, SITE(21197)), Value(2.0), 0)) {
(void)f2143(get(({ const Value t32745 = world_17716; ({ const Value t32746[] = {s2_17737->v, Value(12.0)}; invoke(t32745, NM(6), SITE(21198), t32746, uint32_t(2)); }); }), NM(355), SITE(21199)), world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, near13_17854, smear_17812, RG_17728, stop2_17858, s2_17737, off3_17725, bare6_17762, frost_17801, L2_17771, dry6_17802, now3_17793, ground4_17804, carX_17745, box10_17715, dz_17727, f3_17735, right_17749, bot_17748, yh_17747, PY_17751, c2_17714, PX_17750, N__17852, edge5_17924, back4_17925, P14_17849, line8_17807, eye3_17743, time_17729, here3_17742, pale2_17806, white2_17765, autumn2_17761, rock3_17805, LEAFS2_17796, stations_17857, doy_17760, snowy7_17800, H0_17744, tone3_17811, airy2_17809, st4_17717, rested_17907, X12_17847, glare_17786, land_17732, sunEl_17754, rests_17718, SOFT7_17774, herd_17917, dust2_17918, veh_17959, turn4_17731, blinkOn_17919, folk3_17913, looks_17912, v_17724, stroll2_17914, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, here__17769, sky2_17753, lamps3_17784, lampK_17781, thick_17788, win3_17791, hour_17787, dew_17814, snow2_17763, ra_17766, rb_17767, rt_17768, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, ride4_17957, lives_17909, animal_17915, headlamp_17961, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, mo_17721, need3_17779, facing_17758, w_17719);
} else {
for (Walk t32747(l_20150); t32747.next();) { Value q2_20153 = t32747.now();
{
double zb_20154 = (Jmax(3.0, ({ double t32748 = (4.6 * num(f3_17735->v)); (t32748 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); Value zt_20155 = add(f2198(s2_17737->v, world_17716), Value(1.0)); Value a2_20157 = (equal(q2_20153, element(l_20150, 0.0)) ? Value((num(X02_17846->v) - 99.0)) : get(q2_20153, NM(78), SITE(21200))); Value b_20158 = (equal(q2_20153, element(l_20150, (num(lengthOf(l_20150, SITE(21202))) - 1.0))) ? add(X12_17847->v, Value(99.0)) : get(q2_20153, NM(65), SITE(21201)));
if (((({ Value t32749 = f2257(b_20158, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727); less(t32749, get(box10_17715, NM(0), SITE(21203)), 2); }) && ({ Value t32750 = f2257(b_20158, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727); less(t32750, get(box10_17715, NM(0), SITE(21204)), 2); })) || (less(f2257(a2_20157, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 3) && less(f2257(a2_20157, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 3)))) {
continue;
}
(void)({ const Value t32751 = c2_17714->v; invoke(t32751, NM(54), SITE(21205), nullptr, uint32_t(0)); });
(void)({ const Value t32752 = c2_17714->v; invoke(t32752, NM(141), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32753 = c2_17714->v; ({ const Value t32754[] = {f2257(a2_20157, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), get(box10_17715, NM(33), SITE(21207))}; invoke(t32753, NM(148), SITE(21208), t32754, uint32_t(2)); }); });
(void)({ const Value t32755 = c2_17714->v; ({ const Value t32756[] = {f2257(b_20158, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), get(box10_17715, NM(33), SITE(21209))}; invoke(t32755, NM(147), SITE(21210), t32756, uint32_t(2)); }); });
(void)({ const Value t32757 = c2_17714->v; ({ const Value t32758[] = {f2257(b_20158, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t32759 = world_17716; ({ const Value t32760[] = {s2_17737->v}; invoke(t32759, NM(344), SITE(21211), t32760, uint32_t(1)); }); }), zt_20155, yh_17747, H0_17744, f3_17735, dz_17727) - 14.0))}; invoke(t32757, NM(147), SITE(21212), t32758, uint32_t(2)); }); });
(void)({ const Value t32761 = c2_17714->v; ({ const Value t32762[] = {f2257(b_20158, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32761, NM(147), SITE(21213), t32762, uint32_t(2)); }); });
(void)({ const Value t32763 = c2_17714->v; ({ const Value t32764[] = {f2257(a2_20157, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32763, NM(147), SITE(21214), t32764, uint32_t(2)); }); });
(void)({ const Value t32765 = c2_17714->v; ({ const Value t32766[] = {f2257(a2_20157, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t32767 = world_17716; ({ const Value t32768[] = {s2_17737->v}; invoke(t32767, NM(344), SITE(21215), t32768, uint32_t(1)); }); }), zt_20155, yh_17747, H0_17744, f3_17735, dz_17727) - 14.0))}; invoke(t32765, NM(147), SITE(21216), t32766, uint32_t(2)); }); });
(void)({ const Value t32769 = c2_17714->v; invoke(t32769, NM(146), SITE(21217), nullptr, uint32_t(0)); });
(void)({ const Value t32770 = c2_17714->v; invoke(t32770, NM(262), SITE(21218), nullptr, uint32_t(0)); });
(void)f2143(get(q2_20153, NM(68), SITE(21219)), world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, near13_17854, smear_17812, RG_17728, stop2_17858, s2_17737, off3_17725, bare6_17762, frost_17801, L2_17771, dry6_17802, now3_17793, ground4_17804, carX_17745, box10_17715, dz_17727, f3_17735, right_17749, bot_17748, yh_17747, PY_17751, c2_17714, PX_17750, N__17852, edge5_17924, back4_17925, P14_17849, line8_17807, eye3_17743, time_17729, here3_17742, pale2_17806, white2_17765, autumn2_17761, rock3_17805, LEAFS2_17796, stations_17857, doy_17760, snowy7_17800, H0_17744, tone3_17811, airy2_17809, st4_17717, rested_17907, X12_17847, glare_17786, land_17732, sunEl_17754, rests_17718, SOFT7_17774, herd_17917, dust2_17918, veh_17959, turn4_17731, blinkOn_17919, folk3_17913, looks_17912, v_17724, stroll2_17914, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, here__17769, sky2_17753, lamps3_17784, lampK_17781, thick_17788, win3_17791, hour_17787, dew_17814, snow2_17763, ra_17766, rb_17767, rt_17768, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, ride4_17957, lives_17909, animal_17915, headlamp_17961, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, mo_17721, need3_17779, facing_17758, w_17719);
(void)({ const Value t32771 = c2_17714->v; invoke(t32771, NM(61), SITE(21220), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2101(Value(false), X02_17846, X12_17847, RG_17728, world_17716, blocked_17860, land_17732, stop2_17858, near13_17854, f3_17735, dz_17727, smear_17812, mo_17721, PX_17750, PY_17751, hot3_17940, L2_17771, c2_17714, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744, lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, st4_17717, v_17724, vel_17723, k_17734, bot_17748, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
if (truthy(mo_17721->v)) {
{
(void)({ const Value t32772 = mo_17721->v; ({ const Value t32773[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32772, NM(183), SITE(21221), t32773, uint32_t(1)); }); });
(void)({ const Value t32774 = mo_17721->v; ({ const Value t32775[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32774, NM(601), SITE(21222), t32775, uint32_t(1)); }); });
}
}
Value pools4_17973 = Value(array());
if (less(glare_17786->v, Value(0.015), 1)) {
{
double far__20205 = ({ double t32776 = (1.0 - (0.75 * num(get(L2_17771->v, NM(1128), SITE(21223))))); (t32776 * (1.0 - (0.5 * num(white2_17765->v)))); });
if (truthy(lamps3_17784->v)) {
(void)({ Value t32780 = add(own8_17722->v, Value((num(len_17733->v) * 0.47))); double t32781 = (((({ double t32778 = (less(off3_17725, Value(2.0), 1) ? 0.4 : 1.0); (t32778 * num(({ const Value t32777[] = {Value(4.4), Value(2.6), f2159(TX(40), RG_17728, ra_17766, rt_17768, rb_17767)}; call(G.mix_26, undefined, t32777, uint32_t(3)); }))); }) * num(glare_17786->v)) * Jmax(num(lampK_17781->v), num(highK_17782->v))) * far__20205); Value t32782 = ({ const Value t32779[] = {Value(80.0), Value(150.0), highK_17782->v}; call(G.mix_26, undefined, t32779, uint32_t(3)); }); f2258(t32780, zMe_17952->v, Value(1.0), t32781, t32782, highK_17782->v, (less(len_17733->v, Value(2.6), 0) ? 0.0 : 0.55), dz_17727, f3_17735, PX_17750, PY_17751, world_17716, right_17749, box10_17715, pools4_17973, c2_17714, yh_17747, white2_17765, L2_17771, carX_17745, RG_17728, here3_17742, edge5_17924, A3_17851, back4_17925, N__17852, bot_17748, s2_17737, H0_17744, ra_17766, rt_17768, rb_17767, M7_17848, X02_17846, dX_17845, P14_17849); });
}
double n3_20206 = 0.0;
for (Walk t32783(get(T4_17950->v, NM(168), SITE(21224))); t32783.next();) { Value o_20207 = t32783.now();
if ((((n3_20206 < 5.0) && (std::fabs((num(get(o_20207, NM(64), SITE(21225))) - num(s2_17737->v))) < 200.0)) && !(f2164(o_20207) || (less(get(o_20207, NM(104), SITE(21226)), Value(2.0), 1) && !truthy(get(o_20207, NM(908), SITE(21227))))))) {
{
(n3_20206 = (n3_20206 + 1.0));
double b_20208 = ({ Value t32789 = f2165(o_20207, L2_17771, world_17716, need3_17779); (num(t32789) * num((equal(({ Value t32787; t32787 = ({ const Value t32788 = stop2_17858->v; if (t32788.none()) goto L32786; get(t32788, NM(9), SITE(21230)); }); L32786: t32787; }), TX(17)) ? ({ const Value t32784[] = {Value(std::fabs(({ double t32785 = (num(get(o_20207, NM(64), SITE(21228))) - 10.0); (t32785 - num(get(stop2_17858->v, NM(64), SITE(21229)))); }))), Value(18.0), Value(34.0)}; call(G.ease_28, undefined, t32784, uint32_t(3)); }) : Value(1.0)))); });
if ((b_20208 > 0.02)) {
(void)({ Value t32792 = ({ Value t32791 = get(o_20207, NM(64), SITE(21231)); add(t32791, Value((({ Value t32790 = get(o_20207, NM(96), SITE(21232)); (num(t32790) * num(get(o_20207, NM(11), SITE(21233)))); }) * 0.47))); }); Value t32793 = f2250(o_20207, world_17716); Value t32794 = get(o_20207, NM(96), SITE(21234)); double t32795 = (((3.6 * num(glare_17786->v)) * b_20208) * far__20205); f2258(t32792, t32793, t32794, t32795, Value(80.0), Value(0.0), (less(get(o_20207, NM(11), SITE(21235)), Value(2.6), 0) ? 0.0 : 0.55), dz_17727, f3_17735, PX_17750, PY_17751, world_17716, right_17749, box10_17715, pools4_17973, c2_17714, yh_17747, white2_17765, L2_17771, carX_17745, RG_17728, here3_17742, edge5_17924, A3_17851, back4_17925, N__17852, bot_17748, s2_17737, H0_17744, ra_17766, rt_17768, rb_17767, M7_17848, X02_17846, dX_17845, P14_17849); });
}
}
}
}
}
}
if (truthy(WX_17772->v)) {
(void)f2088(Value(function(w2265, "", 0, {Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(myX_17965), 0), Value(reinterpret_cast<uint64_t>(carY_17964), 0), Value(reinterpret_cast<uint64_t>(me_17953), 0), Value(reinterpret_cast<uint64_t>(zMe_17952), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), laneZ3_17954, Value(reinterpret_cast<uint64_t>(T4_17950), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2)), inTunnel_17828, tunnels_17856, c2_17714, box10_17715, right_17749, bot_17748, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
} else {
if (less(get(here3_17742->v, NM(83), SITE(21236)), Value(0.02), 1)) {
{
double n3_20209 = Jround((((70.0 * num(get(here3_17742->v, NM(83), SITE(21237)))) * num(w_17719->v)) / 440.0)); double fall2_20210 = (truthy(get(here3_17742->v, NM(209), SITE(21238))) ? 1.4 : 6.5); Value rel_20211 = add(vel_17723->v, get(here3_17742->v, NM(245), SITE(21239))); double a2_20212 = (truthy(get(here3_17742->v, NM(209), SITE(21240))) ? 0.5 : 0.3);
(void)({ Value t32801 = c2_17714->v; ({ const Value t32800 = ({ Value t32799 = c2_17714->v; ({ const Value t32798 = ({ const Value t32796[] = {({ const Value t32797[] = {get(L2_17771->v, NM(204), SITE(21241)), G.WHITE8_1543, Value((truthy(get(here3_17742->v, NM(209), SITE(21242))) ? 0.7 : 0.35))}; call(G.mixc_1468, undefined, t32797, uint32_t(3)); }), Value(a2_20212)}; call(G.css_1467, undefined, t32796, uint32_t(2)); }); set(t32799, NM(140), t32798, SITE(21243)); t32798; }); }); set(t32801, NM(49), t32800, SITE(21244)); t32800; }); });
(void)({ Value t32803 = c2_17714->v; ({ const double t32802 = (truthy(get(here3_17742->v, NM(209), SITE(21245))) ? 1.3 : 0.8); set(t32803, NM(144), Value(t32802), SITE(21246)); t32802; }); });
(void)({ const Value t32804 = c2_17714->v; invoke(t32804, NM(141), SITE(21247), nullptr, uint32_t(0)); });
double expo_20213 = (truthy(get(here3_17742->v, NM(209), SITE(21248))) ? 0.012 : 0.028);
{ double i_20214 = 0.0;
for (; (i_20214 < n3_20209); (i_20214 = (i_20214 + 1.0))) {
{
double z_20215 = (14.0 + (70.0 * num(({ const Value t32806[] = {Value(12.0), Value(i_20214)}; call(G.hash_29, undefined, t32806, uint32_t(2)); })))); double m3_20216 = (num(f3_17735->v) / num(add(Value(z_20215), dz_17727->v))); double W8_20217 = ((num(w_17719->v) / m3_20216) + 6.0); double HH2_20218 = ((num(h4_17720) / m3_20216) + 4.0); double px3_20219 = Jmod((Jmod(({ double t32808 = (num(({ const Value t32807[] = {Value(13.0), Value(i_20214)}; call(G.hash_29, undefined, t32807, uint32_t(2)); })) * W8_20217); (t32808 - num(add(s2_17737->v, f2153(TX(995), get(here3_17742->v, NM(245), SITE(21249)), gone__17730)))); }), W8_20217) + W8_20217), W8_20217); double py2_20220 = Jmod((Jmod(({ double t32812 = ({ double t32810 = (num(({ const Value t32809[] = {Value(14.0), Value(i_20214)}; call(G.hash_29, undefined, t32809, uint32_t(2)); })) * HH2_20218); (t32810 + (num(time_17729->v) * fall2_20210)); }); (t32812 + (truthy(get(here3_17742->v, NM(209), SITE(21250))) ? (std::sin(({ double t32811 = (num(time_17729->v) * 0.9); (t32811 + i_20214); })) * 0.4) : 0.0)); }), HH2_20218) + HH2_20218), HH2_20218); double x_20221 = (num(add(get(box10_17715, NM(0), SITE(21251)), Value((px3_20219 * m3_20216)))) - (3.0 * m3_20216)); double y_20222 = (num(add(get(box10_17715, NM(33), SITE(21252)), Value((py2_20220 * m3_20216)))) - (2.0 * m3_20216)); Value lx2_20223 = ({ const Value t32813[] = {Value(((num(rel_20211) * expo_20213) * m3_20216)), Value((-60.0)), Value(60.0)}; call(G.clamp_25, undefined, t32813, uint32_t(3)); }); double ly2_20224 = Jmax(1.0, ((fall2_20210 * expo_20213) * m3_20216));
(void)({ const Value t32814 = c2_17714->v; ({ const Value t32815[] = {Value(x_20221), Value(y_20222)}; invoke(t32814, NM(148), SITE(21253), t32815, uint32_t(2)); }); });
(void)({ const Value t32816 = c2_17714->v; ({ const Value t32817[] = {add(Value(x_20221), lx2_20223), Value((y_20222 - ly2_20224))}; invoke(t32816, NM(147), SITE(21254), t32817, uint32_t(2)); }); });
}
} }
(void)({ const Value t32818 = c2_17714->v; invoke(t32818, NM(145), SITE(21255), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_17716, NM(63), SITE(21256)), NM(815), SITE(21257)))) {
(void)({ const Value t32819 = get(world_17716, NM(63), SITE(21258)); ({ const Value t32820[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32819, NM(815), SITE(21259), t32820, uint32_t(1)); }); });
}
(void)({ Value t32825 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1917(t32825, (({ double t32824 = ({ Value t32823 = ({ const Value t32821 = get(land_17732->v, NM(783), SITE(21260)); ({ const Value t32822[] = {Value(f1919(world_17716, own8_17722->v)), own8_17722->v, time_17729->v}; invoke(t32821, NM(376), SITE(21261), t32822, uint32_t(3)); }); }); (num(t32823) * num(get(L2_17771->v, NM(231), SITE(21262)))); }); (t32824 * (1.0 - (0.3 * num(get(here3_17742->v, NM(171), SITE(21263)))))); }) * 0.6)); });
(void)f135();
(void)({ const Value t32826 = c2_17714->v; invoke(t32826, NM(61), SITE(21264), nullptr, uint32_t(0)); });
return made(SHAPE(372), {place8_17738, white2_17765->v, myX_17965->v, carY_17964->v, me_17953->v, out8_17951->v, get(mine5_17969->v, NM(190), SITE(21265)), L2_17771->v, Value(Jmax(num(lampK_17781->v), num(highK_17782->v))), Value(auto3_17780), get(mine5_17969->v, NM(256), SITE(21266)), get(mine5_17969->v, NM(205), SITE(21267))});
}
Value w1924(const Call& c) { (void)c;  return Value(f1924(c[0], c[1], c[2], c[3])); }
// lane_ 52386
Value f1940(Value o_18129, double a3_18130, Box* view10_17752, Value box10_17715, Box* w_17719, Box* f3_17735, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
double d_18131 = (num(get(o_18129, NM(301), SITE(21483))) - num(view10_17752->v));
(void)(d_18131 = ({ double t33235 = d_18131; (t33235 - ({ double t33234 = G.TAU32_1532; (t33234 * Jround(({ double t33233 = d_18131; (t33233 / G.TAU32_1532); }))); })); }));
return listed({({ Value t33238 = ({ Value t33236 = get(box10_17715, NM(0), SITE(21484)); add(t33236, Value((num(w_17719->v) * 0.5))); }); add(t33238, Value((num(f3_17735->v) * (truthy(get(st4_17717, NM(40), SITE(21485))) ? d_18131 : std::tan(num(({ const Value t33237[] = {Value(d_18131), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t33237, uint32_t(3)); }))))))); }), Value(({ double t33240 = (a3_18130 * (1.0 - num(({ const Value t33239[] = {Value(std::fabs(d_18131)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t33239, uint32_t(3)); })))); (t33240 * (1.0 - (num(get(here3_17742->v, NM(171), SITE(21486))) * 0.9))); }))});
}
// function 53206
Value w1980(const Call& c) { (void)c;     Value q2_18442 = c[0]; 
return Value(({ Value t34045 = get(q2_18442, NM(1363), SITE(21924)); !equal(t34045, ({ 0.0; undefined; })); }));
}
// span6 55446
Value f2146(double z2_19596, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* dz_17727, Box* f3_17735, Box* right_17749) { 
return listed({Value(((num(s2_17737->v) - (({ double t37658 = (num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(24041)))); (t37658 * num(add(Value(z2_19596), dz_17727->v))); }) / num(f3_17735->v))) - 1.0)), add(add(s2_17737->v, Value((({ double t37659 = (num(right_17749->v) - num(carX_17745->v)); (t37659 * num(add(Value(z2_19596), dz_17727->v))); }) / num(f3_17735->v)))), Value(1.0))});
}
// function 59185
Value w2338(const Call& c) { (void)c;     Value q2_20697 = c[0]; 
return Value((truthy(get(q2_20697, NM(1361), SITE(25250))) ? 1.0 : 0.0));
}
// X 60899
Value f2408(Value a2_21216, Value x_21197, Value m3_21199) { 
return add(x_21197, Value((num(a2_21216) * num(m3_21199))));
}
// function 60991
Value w2413(const Call& c) { (void)c;     Value v_21244 = c[0]; 
return Value((num(v_21244) * 0.8));
}
// function 65844
Value w2488(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21712 = num(c.fn->held_()[0]); const double b_21713 = num(c.fn->held_()[1]);  Value v_21721 = c[0]; 
return listed({Value((a2_21712 + (1.3 * std::cos((num(v_21721) * G.TAU6_273))))), Value(((b_21713 + 8.6) + (1.3 * std::sin((num(v_21721) * G.TAU6_273)))))});
}
// name 68262
Value f2546(double y_22089, double h4_22090, Value on13_22091, Value P14_22073, Value word3_22081, double W8_22084, Value K_22072, Value lit6_22078) { Globals& G = *now_; 
return ({ const Value t42367 = P14_22073; ({ const Value t42368[] = {word3_22081, Value((W8_22084 / 2.0)), Value(y_22089), Value(Jmin(h4_22090, (((W8_22084 * 0.86) / num(lengthOf(word3_22081, SITE(27025)))) * 1.75))), ({ const Value t42369 = K_22072; ({ const Value t42370[] = {(f2545(on13_22091) ? ({ const Value t42371 = K_22072; ({ const Value t42372[] = {G.WHITE10_1986, G.WARM9_1987, Value((0.2 * num(lit6_22078)))}; invoke(t42371, NM(199), SITE(27026), t42372, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t42373 = get(get(K_22072, NM(154), SITE(27027)), NM(231), SITE(27028)); Jmax(num(t42373), (0.6 * num(lit6_22078))); }))))}; invoke(t42369, NM(198), SITE(27029), t42370, uint32_t(2)); }); })}; invoke(t42367, NM(60), SITE(27030), t42368, uint32_t(5)); }); });
}
// out8 69830
Value f2630(Value c2_22711, Value l_22719) { 
(void)({ const Value t43607 = c2_22711; invoke(t43607, NM(141), SITE(27844), nullptr, uint32_t(0)); });
(void)({ const Value t43608 = l_22719; ({ const Value t43609[] = {Value(function(w2631, "", 2, {c2_22711}, 2))}; invoke(t43608, NM(12), SITE(27845), t43609, uint32_t(1)); }); });
(void)({ const Value t43610 = c2_22711; invoke(t43610, NM(146), SITE(27846), nullptr, uint32_t(0)); });
return undefined;
}
// function 69896
Value w2632(const Call& c) { (void)c;   const Value c2_22711 = c.fn->held_()[0];  Value p_22746 = c[0]; Value i_22747 = c[1]; 
return ({ const Value t43614 = c2_22711; const Value t43615 = element(t43614, (truthy(i_22747) ? TX(89) : TX(90))); ({ const Value t43616[] = {element(p_22746, 0.0), element(p_22746, 1.0)}; call(t43615, t43614, t43616, uint32_t(2)); }); });
}
// r 70156
Value f2662(double e_23006, Value sd_22991, Value n3_22975, Box* i_22995) { Globals& G = *now_; 
return ({ const Value t44109[] = {sd_22991, Value(((1960.0 + (num(n3_22975) * 10.0)) + e_23006)), i_22995->v}; call(G.hash_29, undefined, t44109, uint32_t(3)); });
}
// function 71787
Value w2691(const Call& c) { (void)c;   const double X_23258 = num(c.fn->held_()[0]); const Value wide4_23256 = c.fn->held_()[1];  Value q2_23262 = c[0]; 
return Value(((equal(get(q2_23262, NM(9), SITE(28492)), TX(165)) && less(get(q2_23262, NM(88), SITE(28493)), Value(90.0), 0)) && ({ double t44687 = std::fabs(((X_23258 + 2.6) - num(get(q2_23262, NM(64), SITE(28494))))); less(Value(t44687), ({ const Value t44686 = element(wide4_23256, get(q2_23262, NM(149), SITE(28495))); truthy(t44686) ? t44686 : Value(9.0); }), 0); })));
}
// function 72617
Value w2738(const Call& c) { (void)c;   const double fl_23737 = num(c.fn->held_()[0]);  Value __23740 = c[0]; Value e_23741 = c[1]; 
return listed({listed({Value((2.0 + (num(e_23741) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_23741) * 3.6))), Value(((fl_23737 * 3.3) + 1.5))})});
}
// fb2 87362
double f3163(double k_26983, double x_26984, double y_26985, Value sd_26976) { Globals& G = *now_; 
double v_26986 = 0.0; double a2_26987 = 0.55;
{ double o_26988 = 0.0;
for (; (o_26988 < 4.0); (o_26988 = (o_26988 + 1.0))) {
{
double q3_26989 = Jpow(2.0, o_26988); double u_26990 = ((std::cos(x_26984) * 2.1) * q3_26989); double z_26991 = ((std::sin(x_26984) * 2.1) * q3_26989);
(void)(v_26986 = ({ double t53137 = v_26986; (t53137 + (({ double t53136 = a2_26987; (t53136 * num(({ Value t53135 = ({ const Value t53133[] = {sd_26976, Value((k_26983 + o_26988)), Value(((u_26990 * 1.7) + ((y_26985 * 2.3) * q3_26989)))}; call(G.noise_30, undefined, t53133, uint32_t(3)); }); add(t53135, ({ const Value t53134[] = {sd_26976, Value(((k_26983 + o_26988) + 9.0)), Value((((z_26991 * 1.9) - ((y_26985 * 1.7) * q3_26989)) + 40.0))}; call(G.noise_30, undefined, t53134, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_26987 = (a2_26987 * 0.5));
}
} }
return v_26986;
}
// much 89459
Value w3252(const Call& c) { Globals& G = *now_; (void)c;   const double v_27758 = num(c.fn->held_()[0]); const Value K_27753 = c.fn->held_()[1];  Value q2_27776 = c[0]; 
return Value(({ Value t54840 = ({ const Value t54838[] = {Value((v_27758 / 26.0))}; call(G.clamp_25, undefined, t54838, uint32_t(1)); }); (num(t54840) * (0.3 + (0.7 * num(({ const Value t54839[] = {get(get(K_27753, NM(101), SITE(34492)), NM(86), SITE(34493)), Value(3600.0), Value((num(q2_27776) / 90.0))}; call(G.noise_30, undefined, t54839, uint32_t(3)); }))))); }));
}
// planned 91479
Value f3329(Value K_28339, Value key7_28340) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2860, NM(968), SITE(35184)), K_28339)) {
{
(void)(G.PLAN_2860 = Value(object()));
Value near13_28341 = f3330(K_28339, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1765), null);
(void)(G.PLAN_2860 = made(SHAPE(520), {K_28339, get(near13_28341, NM(904), SITE(35185)), get(({ Value t55966 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f3330(K_28339, t55966, TX(2190), get(near13_28341, NM(1427), SITE(35186))); }), NM(904), SITE(35187))}));
}
}
return element(G.PLAN_2860, key7_28340);
}
// function 92082
Value w3393(const Call& c) { (void)c;     Value v_28822 = c[0]; 
return Value((num(v_28822) * 0.8));
}
// r 92368
Value f3423(double n3_29047, Value world_29029, Box* i_29041) { Globals& G = *now_; 
return ({ const Value t57808[] = {get(world_29029, NM(86), SITE(36048)), Value((4700.0 + n3_29047)), i_29041->v}; call(G.hash_29, undefined, t57808, uint32_t(3)); });
}
// F6 98552
Value f3654(Value s2_30803, Value C4_30799, Value sc_30790, Value out8_30794) { 
Value p_30804 = ({ const Value t61689 = C4_30799; ({ const Value t61690[] = {s2_30803}; invoke(t61689, NM(159), SITE(37970), t61690, uint32_t(1)); }); });
if (!truthy(p_30804)) {
(void)({ const Value t61691 = C4_30799; ({ const Value t61692[] = {s2_30803, (p_30804 = ({ const Value t61693 = sc_30790; ({ const Value t61694[] = {s2_30803, out8_30794}; invoke(t61693, NM(156), SITE(37971), t61694, uint32_t(2)); }); }))}; invoke(t61691, NM(162), SITE(37972), t61692, uint32_t(2)); }); });
}
return p_30804;
}
Value w3654(const Call& c) { (void)c; const Value C4_30799 = c.fn->held_()[0]; const Value sc_30790 = c.fn->held_()[1]; const Value out8_30794 = c.fn->held_()[2]; return Value(f3654(c[0], C4_30799, sc_30790, out8_30794)); }
// q2 98602
Value f3663(Value a2_30880, Value b__30881, Value c2_30882, Value d_30883, Value col_30884, Value L2_30854) { Globals& G = *now_; 
return ({ const Value t61735 = L2_30854; ({ const Value t61736[] = {a2_30880, b__30881, c2_30882, d_30883, col_30884, Value(3.0), G.DECK2_3108, G.DECK2_3108, G.DECK2_3108, G.DECK2_3108}; invoke(t61735, NM(1605), SITE(37989), t61736, uint32_t(10)); }); });
}
// street7 102798
Value f3914(Value sc_32390, Value i_32391, Value out8_32392, Value W8_32393, Value off3_32394, Value ground4_32395, Value drawn_32396) { 
Value f3_32397 = get(i_32391, NM(361), SITE(40034)); Value sg_32398 = get(i_32391, NM(91), SITE(40035)); Value M7_32399 = ({ Value t64399 = get(i_32391, NM(90), SITE(40036)); add(t64399, Value((num(W8_32393) / 2.0))); }); Value cols_32400 = construct(global(NM(375), SITE(40037)), nullptr, uint32_t(0)); Value at14_32402 = Value(function(w3916, "at14", 2, {off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392}, 2));
(void)f3895(f3_32397);
Value lots_32404 = construct(global(NM(375), SITE(40038)), nullptr, uint32_t(0)); Value mid6_32406 = construct(global(NM(375), SITE(40039)), nullptr, uint32_t(0));
for (Walk t64400(get(f3_32397, NM(168), SITE(40040))); t64400.next();) { Value s2_32423 = t64400.now();
if (!truthy(get(s2_32423, NM(1271), SITE(40041)))) {
{
Value e_32424 = ({ const Value t64401 = mid6_32406; ({ const Value t64402[] = {get(s2_32423, NM(1691), SITE(40042))}; invoke(t64401, NM(159), SITE(40043), t64402, uint32_t(1)); }); });
if (!truthy(e_32424)) {
(void)({ const Value t64403 = mid6_32406; ({ const Value t64404[] = {get(s2_32423, NM(1691), SITE(40044)), listed({get(s2_32423, NM(304), SITE(40045)), get(s2_32423, NM(610), SITE(40046))})}; invoke(t64403, NM(162), SITE(40047), t64404, uint32_t(2)); }); });
} else {
{
(void)({ const double t64406 = ({ Value t64405 = element(e_32424, 0.0); Jmin(num(t64405), num(get(s2_32423, NM(304), SITE(40048)))); }); put(e_32424, Value(0.0), Value(t64406)); t64406; });
(void)({ const double t64408 = ({ Value t64407 = element(e_32424, 1.0); Jmax(num(t64407), num(get(s2_32423, NM(610), SITE(40049)))); }); put(e_32424, Value(1.0), Value(t64408)); t64408; });
}
}
}
}
}
Value p0_32408 = f3915(Value(0.0), cols_32400, sc_32390, M7_32399, sg_32398, out8_32392); Value side7_32409 = listed({get(p0_32408, NM(110), SITE(40050)), get(p0_32408, NM(97), SITE(40051))});
return made(SHAPE(594), {Value(std::fabs(num(({ const Value t64409[] = {p0_32408}; call(off3_32394, undefined, t64409, uint32_t(1)); })))), listed({Value(((-num(W8_32393)) / 2.0)), Value((num(W8_32393) / 2.0))}), side7_32409, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t64410 = (-num(sg_32398)); (t64410 * num(get(p0_32408, NM(97), SITE(40052)))); })), Value((num(sg_32398) * num(get(p0_32408, NM(110), SITE(40053)))))}), listed({Value((num(sg_32398) * num(get(p0_32408, NM(110), SITE(40054))))), Value((num(sg_32398) * num(get(p0_32408, NM(97), SITE(40055)))))}), Value(function(w3920, "body", 1, {at14_32402, out8_32392, sg_32398, lots_32404, drawn_32396, ground4_32395, off3_32394, M7_32399, cols_32400, sc_32390}, 2)), at14_32402, Value(function(w3922, "sheet", 2, {at14_32402, out8_32392, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, lots_32404, drawn_32396, ground4_32395}, 2))});
}
// y 102940
Value f3935(Value i_32522, Value Y_32508, double s2_32512) { 
return add(Y_32508, Value((s2_32512 * num(add(i_32522, Value(0.65))))));
}
// lamp8 102950
Value f3936(Value px3_32523, Value py2_32524, Value lit6_32525, Value c2_32526, double k_32527, Value x_32506, double r_32513) { Globals& G = *now_; if (missing(k_32527)) k_32527 = 1.0; 
if (truthy(lit6_32525)) {
{
Value g_32528 = ({ const Value t64582 = x_32506; ({ const Value t64583[] = {px3_32523, py2_32524, Value(0.0), px3_32523, py2_32524, Value(((r_32513 * 2.1) * k_32527))}; invoke(t64582, NM(244), SITE(40189), t64583, uint32_t(6)); }); });
(void)({ const Value t64584 = g_32528; ({ const Value t64585[] = {Value(0.0), add(c2_32526, TX(2394))}; invoke(t64584, NM(234), SITE(40190), t64585, uint32_t(2)); }); });
(void)({ const Value t64586 = g_32528; ({ const Value t64587[] = {Value(1.0), add(c2_32526, TX(2395))}; invoke(t64586, NM(234), SITE(40191), t64587, uint32_t(2)); }); });
(void)({ const Value t64588 = g_32528; set(x_32506, NM(49), t64588, SITE(40192)); t64588; });
(void)({ const Value t64589 = x_32506; invoke(t64589, NM(141), SITE(40193), nullptr, uint32_t(0)); });
(void)({ const Value t64590 = x_32506; ({ const Value t64591[] = {px3_32523, py2_32524, Value(((r_32513 * 2.1) * k_32527)), Value(0.0), Value(G.TAU54_3253)}; invoke(t64590, NM(158), SITE(40194), t64591, uint32_t(5)); }); });
(void)({ const Value t64592 = x_32506; invoke(t64592, NM(143), SITE(40195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64593 = x_32506; invoke(t64593, NM(141), SITE(40196), nullptr, uint32_t(0)); });
(void)({ const Value t64594 = x_32506; ({ const Value t64595[] = {px3_32523, py2_32524, Value((r_32513 * k_32527)), Value(0.0), Value(G.TAU54_3253)}; invoke(t64594, NM(158), SITE(40197), t64595, uint32_t(5)); }); });
(void)({ const Value t64596 = (truthy(lit6_32525) ? c2_32526 : TX(243)); set(x_32506, NM(49), t64596, SITE(40198)); t64596; });
(void)({ const Value t64597 = x_32506; invoke(t64597, NM(143), SITE(40199), nullptr, uint32_t(0)); });
(void)({ const Value t64598 = (truthy(lit6_32525) ? TX(1347) : TX(2396)); set(x_32506, NM(140), t64598, SITE(40200)); t64598; });
(void)({ const double t64599 = (truthy(lit6_32525) ? 0.8 : 1.1); set(x_32506, NM(144), Value(t64599), SITE(40201)); t64599; });
(void)({ const Value t64600 = x_32506; invoke(t64600, NM(145), SITE(40202), nullptr, uint32_t(0)); });
return undefined;
}
// function 103615
Value w3966(const Call& c) { (void)c;   const Value y_32692 = c.fn->held_()[0]; const Value s2_32678 = c.fn->held_()[1]; const double ER_32662 = num(c.fn->held_()[2]); const Value out8_32648 = c.fn->held_()[3]; const Value cache2_32653 = c.fn->held_()[4]; const Value sc_32646 = c.fn->held_()[5]; const Value S03_32650 = c.fn->held_()[6];  Value v_32694 = c[0]; 
return ({ Value t65086 = element(v_32694, 0.0); Value t65087 = f3964(element(v_32694, 2.0), s2_32678, ER_32662); f3975(t65086, t65087, add(element(v_32694, 1.0), y_32692), out8_32648, cache2_32653, sc_32646, S03_32650); });
}
// any2 104247
bool f4065(Value k_33343, Value S03_33303, Value S110_33304, Value w_33301) { 
return less(({ Value t65970 = ({ Value t65969 = f4063(S03_33303, k_33343, w_33301); add(t65969, f4063(Value((num(add(S03_33303, S110_33304)) / 2.0)), k_33343, w_33301)); }); add(t65970, f4063(S110_33304, k_33343, w_33301)); }), Value(0.4), 1);
}
// lev 104256
Value f4068(Value p_33358, Value sc_33294) { Globals& G = *now_; 
return add(({ const Value t65978[] = {sc_33294, get(p_33358, NM(64), SITE(41041))}; call(G.levelOf_3351, undefined, t65978, uint32_t(2)); }), Value(0.02));
}
// function 106721
Value w4167(const Call& c) { (void)c;   const Value l_33897 = c.fn->held_()[0]; const Value o_33896 = c.fn->held_()[1];  Value a2_33898 = restArgs(c, 0); 
(void)({ const Value t67175 = l_33897; ({ const Value t67176[] = {a2_33898}; invoke(t67175, NM(5), SITE(41712), t67176, uint32_t(1)); }); });
(void)({ Arr* t67177 = array(1); spread(t67177, a2_33898); const Value t67177r = call(o_33896, undefined, t67177->a, uint32_t(t67177->n)); keep(t67177); t67177r; });
return undefined;
}
// function 107019
Value w4225(const Call& c) { (void)c;   const Value skin3_34062 = c.fn->held_()[0];  Value p_34209 = c[0]; 
return Value(({ Value t67469 = element(p_34209, 2.0); (num(t67469) - num(({ const Value t67467 = skin3_34062; ({ const Value t67468[] = {element(p_34209, 1.0)}; invoke(t67467, NM(530), SITE(41832), t67468, uint32_t(1)); }); }))); }));
}
// function 143767
Value w4566(const Call& c) { (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_35953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_36130 = c.fn->held_()[2]; const Value k_36131 = c.fn->held_()[3]; const Value q2_36133 = c.fn->held_()[4]; const Value s2_36129 = c.fn->held_()[5]; const Value off3_36135 = c.fn->held_()[6];  Value d_36142 = c[0]; 
return ({ const Value t70988[] = {glue({TX(2705), ({ const Value t70989[] = {get(d_36142, NM(92), SITE(43938))}; call(ours3_35953->v, undefined, t70989, uint32_t(1)); })}), listed({TX(1100), get(c2_36130, NM(1), SITE(43939)), k_36131, add(TX(2706), get(d_36142, NM(1), SITE(43940)))}), made(SHAPE(685), {Value(1.0), ({ const Value t70993 = ({ Value t70991; t70991 = ({ const Value t70992 = get(get(q2_36133, NM(80), SITE(43941)), NM(74), SITE(43942)); if (t70992.none()) goto L70990; get(t70992, NM(456), SITE(43943)); }); L70990: t70991; }); truthy(t70993) ? t70993 : TX(26); }), (!truthy(get(get(q2_36133, NM(80), SITE(43945)), NM(74), SITE(43946))) ? TX(2707) : (less(lengthOf(f4573(s2_36129), SITE(43944)), Value(1.0), 1) ? TX(2704) : off3_36135))})}; call(ch2_35949->v, undefined, t70988, uint32_t(3)); });
}
// function 144217
Value w4675(const Call& c) { (void)c;     Value l_36461 = c[0]; 
return get(l_36461, NM(97), SITE(44759));
}
// function 144430
Value w4707(const Call& c) { (void)c;   const Value did_36522 = c.fn->held_()[0];  Value w_36561 = c[0]; 
return ({ const Value t72307 = did_36522; ({ const Value t72308[] = {w_36561}; invoke(t72307, NM(249), SITE(45111), t72308, uint32_t(1)); }); });
}
// function 144542
Value w4720(const Call& c) { Globals& G = *now_; (void)c;     Value i_36597 = c[0]; 
return made(SHAPE(738), {i_36597, ({ const Value t72418[] = {Value(((num(get(element(G.CARS4_4344, i_36597), NM(1914), SITE(45210))) * 0.0075) + 45.0))}; call(G.round52_4334, undefined, t72418, uint32_t(1)); }), ({ const Value t72419[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4344, i_36597), NM(1914), SITE(45211))) * 0.12)))}; call(G.round52_4334, undefined, t72419, uint32_t(1)); })});
}
// verdict 146169
Value f4800(Value s2_36914, Value e_36915, Value me_36916, Value o_36917) { Globals& G = *now_; 
Value n3_36918 = (truthy(get(e_36915, NM(2011), SITE(46456))) ? add(TX(3097), ({ const Value t73628[] = {get(e_36915, NM(2011), SITE(46454))}; call(G.carName_4350, undefined, t73628, uint32_t(1)); })) : ({ const Value t73629[] = {s2_36914, get(e_36915, NM(2002), SITE(46455))}; call(G.nameOf_4435, undefined, t73629, uint32_t(2)); })); Value g_36919 = ({ const Value t73630[] = {get(o_36917, NM(1958), SITE(46457)), Value(3.0)}; call(G.sec4_4335, undefined, t73630, uint32_t(2)); });

return ({ Value t73642 = made(SHAPE(771), {(truthy(get(o_36917, NM(239), SITE(46458))) ? glue({({ const Value t73631[] = {n3_36918}; call(G.cap2_4397, undefined, t73631, uint32_t(1)); }), TX(3169), g_36919, TX(3170)}) : glue({TX(3171), g_36919, TX(3172)})), (truthy(get(o_36917, NM(239), SITE(46459))) ? glue({TX(3173), ({ const Value t73632[] = {n3_36918}; call(G.cap2_4397, undefined, t73632, uint32_t(1)); }), TX(3174)}) : TX(3175)), (truthy(get(o_36917, NM(239), SITE(46463))) ? glue({(truthy(({ const bool t73638 = equal(get(e_36915, NM(9), SITE(46461)), TX(3013)); !t73638 ? Value(t73638) : ({ const Value t73637[] = {get(e_36915, NM(2002), SITE(46462))}; call(G.isRival_4433, undefined, t73637, uint32_t(1)); }); })) ? ({ const Value t73633[] = {({ const Value t73634[] = {({ Value t73635 = G.RIVALS_4387; element(t73635, get(e_36915, NM(2002), SITE(46460))); })}; call(G.he_4395, undefined, t73634, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73633, uint32_t(1)); }) : ({ const Value t73636[] = {n3_36918}; call(G.cap2_4397, undefined, t73636, uint32_t(1)); })), TX(3176)}) : TX(3177)), (truthy(get(o_36917, NM(239), SITE(46470))) ? glue({({ const Value t73639[] = {n3_36918}; call(G.cap2_4397, undefined, t73639, uint32_t(1)); }), TX(3178), f4801(get(get(e_36915, NM(2003), SITE(46464)), NM(1954), SITE(46465))), TX(3179), ({ const Value t73640[] = {get(get(e_36915, NM(2003), SITE(46466)), NM(1956), SITE(46467))}; call(G.an_4336, undefined, t73640, uint32_t(1)); }), TX(3180)}) : glue({f4801(get(me_36916, NM(1954), SITE(46468))), TX(3179), ({ const Value t73641[] = {get(me_36916, NM(1956), SITE(46469))}; call(G.an_4336, undefined, t73641, uint32_t(1)); }), TX(3181), g_36919, TX(3182)})), (truthy(get(o_36917, NM(239), SITE(46471))) ? glue({TX(3183), n3_36918, TX(3184)}) : glue({TX(3185)})), (truthy(get(o_36917, NM(239), SITE(46472))) ? glue({TX(3186), g_36919, TX(3187)}) : glue({TX(3188), g_36919, TX(3187)}))}); element(t73642, get(o_36917, NM(1957), SITE(46473))); });
}
// swap3 146528
Value f4835(Value c2_37036) { Globals& G = *now_; 
if ((!truthy(c2_37036) || !truthy(({ const Value t74237 = G.GONE_4087; ({ const Value t74238[] = {get(c2_37036, NM(92), SITE(47071))}; invoke(t74237, NM(10), SITE(47072), t74238, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t74239 = 14.0; set(c2_37036, NM(92), Value(t74239), SITE(47073)); t74239; });
for (Walk t74240(listed({TX(2576), TX(2577), TX(2578), TX(2359), TX(3369)})); t74240.next();) { Value k_37037 = t74240.now();
(void)eraseAt(c2_37036, k_37037);
}
(void)({ const Value t74241 = Value(array()); set(c2_37036, NM(1839), t74241, SITE(47074)); t74241; });
(void)({ const double t74242 = 1.0; set(c2_37036, NM(1848), Value(t74242), SITE(47075)); t74242; });
return undefined;
}
Value w4835(const Call& c) { (void)c;  return Value(f4835(c[0])); }
// function 147364
Value w4890(const Call& c) { (void)c;   const Value d_37195 = c.fn->held_()[0];  Value q2_37205 = c[0]; 
return Value((num(q2_37205) * (0.2 + (0.8 * num(d_37195)))));
}
// planks 147692
Value f4955(Value p_37400, Value P14_37401, Value open10_37402) { 
const Value t75178 = listOf(get(P14_37401, NM(353), SITE(47705))); Value a2_37403 = element(t75178, 0.0); Value b_37404 = element(t75178, 1.0); double L2_37405 = (num(b_37404) - num(a2_37403)); double n3_37406 = 11.0; double w_37407 = (L2_37405 / n3_37406);
{ double i_37408 = 0.0;
for (; (i_37408 < n3_37406); (i_37408 = (i_37408 + 1.0))) {
if (!truthy(open10_37402)) {
(void)({ const Value t75180 = p_37400; ({ const Value t75181[] = {Value(((i_37408 * w_37407) + 0.006)), Value((-0.055)), Value((w_37407 - 0.012)), Value(0.052), ({ Value t75182 = listed({TX(3630), TX(3579), TX(3631)}); element(t75182, Jmod(i_37408, 3.0)); })}; invoke(t75180, NM(108), SITE(47706), t75181, uint32_t(5)); }); });
}
} }
(void)({ const Value t75183 = p_37400; ({ const Value t75184[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1618)}; invoke(t75183, NM(108), SITE(47707), t75184, uint32_t(5)); }); });
(void)({ const Value t75185 = p_37400; ({ const Value t75186[] = {Value(L2_37405), Value((-0.06)), Value(0.05), Value(0.06), TX(1618)}; invoke(t75185, NM(108), SITE(47708), t75186, uint32_t(5)); }); });
return undefined;
}
Value w4955(const Call& c) { (void)c;  return Value(f4955(c[0], c[1], c[2])); }
// function 148911
Value w5038(const Call& c) { (void)c;   const Value p2_37746 = c.fn->held_()[0];  const Value t75875 = listOf(c[0]); Value a2_37747 = element(t75875, 0.0); Value w2_37748 = element(t75875, 1.0); Value h5_37749 = element(t75875, 2.0); Value q3_37750 = element(t75875, 3.0); Value n3_37751 = c[1]; 
(void)({ const Value t75876 = p2_37746; ({ const Value t75877[] = {a2_37747, Value(0.0), w2_37748, h5_37749, TX(3754), TX(3755), Value(0.02)}; invoke(t75876, NM(108), SITE(48158), t75877, uint32_t(7)); }); });
(void)({ const Value t75878 = p2_37746; ({ const Value t75879[] = {add(a2_37747, Value(0.008)), Value(0.006), Value((num(w2_37748) - 0.016)), Value((num(h5_37749) * (0.35 + (0.1 * Jmod((num(n3_37751) * 3.0), 5.0))))), element(listed({TX(3756), TX(3582), TX(3490), TX(3757), TX(3758), TX(3756), TX(3759)}), n3_37751), Value(0.0)}; invoke(t75878, NM(108), SITE(48159), t75879, uint32_t(6)); }); });
(void)({ const Value t75880 = p2_37746; ({ const Value t75881[] = {Value((num(a2_37747) - 0.004)), Value((num(h5_37749) - 0.015)), add(w2_37748, Value(0.008)), Value(0.022), ({ Value t75882 = listed({TX(1610), TX(1618), TX(1612)}); element(t75882, Jmod(num(n3_37751), 3.0)); })}; invoke(t75880, NM(108), SITE(48160), t75881, uint32_t(5)); }); });
(void)({ const Value t75883 = p2_37746; ({ const Value t75884[] = {add(a2_37747, Value(0.012)), Value((num(h5_37749) * 0.3)), Value((num(w2_37748) - 0.024)), Value(0.042), TX(3743), Value(0.0)}; invoke(t75883, NM(108), SITE(48161), t75884, uint32_t(6)); }); });
(void)({ const Value t75885 = p2_37746; ({ const Value t75886[] = {q3_37750, add(a2_37747, Value((num(w2_37748) / 2.0))), Value(((num(h5_37749) * 0.3) + 0.01)), Value(0.026), TX(3745)}; invoke(t75885, NM(104), SITE(48162), t75886, uint32_t(5)); }); });
return undefined;
}
// function 149371
Value w5078(const Call& c) { (void)c;   const Value t_37839 = c.fn->held_()[0];  Value p2_37855 = c[0]; 
return ({ const Value t76180 = p2_37855; ({ const Value t76181[] = {Value(0.62), Value(0.975), Value(function(w5079, "", 1, {t_37839}, 2))}; invoke(t76180, NM(410), SITE(48318), t76181, uint32_t(3)); }); });
}
// function 150451
Value w5143(const Call& c) { (void)c;   const Value w_38117 = c.fn->held_()[0]; const Value k_38114 = c.fn->held_()[1]; const double top2_38123 = num(c.fn->held_()[2]); const Value X_38115 = c.fn->held_()[3]; const Value P14_38111 = c.fn->held_()[4];  Value p2_38137 = c[0]; 
double L2_38138 = (num(w_38117) / num(k_38114)); double up6_38139 = (top2_38123 / num(k_38114));
{ double y_38140 = 0.2;
for (; (y_38140 < up6_38139); (void)(y_38140 = (y_38140 + 0.16))) {
(void)({ const Value t77124 = p2_38137; ({ const Value t77125[] = {listed({listed({Value(0.0), Value(y_38140)}), listed({Value(L2_38138), Value(y_38140)})}), TX(3957), Value(0.012)}; invoke(t77124, NM(168), SITE(48805), t77125, uint32_t(3)); }); });
} }
{ double a2_38141 = (Jmod((num(({ const Value t77127[] = {get(P14_38111, NM(110), SITE(48806))}; call(X_38115, undefined, t77127, uint32_t(1)); })) / num(k_38114)), 1.2) - 1.2);
for (; (a2_38141 < L2_38138); (void)(a2_38141 = (a2_38141 + 1.2))) {
{
(void)({ const Value t77128 = p2_38137; ({ const Value t77129[] = {Value(a2_38141), Value(0.1), Value(0.07), Value(up6_38139), TX(3958), Value(0.0)}; invoke(t77128, NM(108), SITE(48807), t77129, uint32_t(6)); }); });
(void)({ const Value t77130 = p2_38137; ({ const Value t77131[] = {listed({listed({Value((a2_38141 + 0.07)), Value((0.1 + (up6_38139 * 0.55)))}), listed({Value((a2_38141 + 0.6)), Value(0.1)})}), TX(3958), Value(0.05)}; invoke(t77130, NM(168), SITE(48808), t77131, uint32_t(3)); }); });
}
} }
{ double n3_38142 = 0.0;
for (; (n3_38142 < 5.0); (n3_38142 = (n3_38142 + 1.0))) {
(void)({ const Value t77133 = p2_38137; ({ const Value t77134[] = {Value(Jmod(((n3_38142 * 1.73) + 0.4), L2_38138)), Value((up6_38139 * (0.35 + (0.13 * Jmod(n3_38142, 4.0))))), Value(0.05), Value(0.012), TX(3959), Value(0.0)}; invoke(t77133, NM(108), SITE(48809), t77134, uint32_t(6)); }); });
} }
return undefined;
}
// function 150681
Value w5185(const Call& c) { (void)c;     Value p2_38210 = c[0]; 
(void)({ const Value t77389 = p2_38210; ({ const Value t77390[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4032), Value(1.0), Value(0.006)}; invoke(t77389, NM(108), SITE(48935), t77390, uint32_t(7)); }); });
(void)({ const Value t77391 = p2_38210; ({ const Value t77392[] = {Value(0.1), Value(0.14), Value(0.065), TX(4033), Value(0.0)}; invoke(t77391, NM(94), SITE(48936), t77392, uint32_t(5)); }); });
(void)({ const Value t77393 = p2_38210; ({ const Value t77394[] = {TX(4034), Value(0.1), Value(0.125), Value(0.042), TX(3654)}; invoke(t77393, NM(104), SITE(48937), t77394, uint32_t(5)); }); });
(void)({ const Value t77395 = p2_38210; ({ const Value t77396[] = {TX(4035), Value(0.1), Value(0.02), Value(0.032), TX(3922)}; invoke(t77395, NM(104), SITE(48938), t77396, uint32_t(5)); }); });
return undefined;
}
// function 150714
Value w5194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38228 = c[0]; 
return ({ const Value t77448[] = {p2_38228, Value(object())}; call(G.compressor_1364, undefined, t77448, uint32_t(2)); });
}
// function 150945
Value w5205(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p3_38258 = c[0]; 
(void)({ const Value t77517 = p3_38258; ({ const Value t77518[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4072), Value(0.008)}; invoke(t77517, NM(168), SITE(49024), t77518, uint32_t(3)); }); });
(void)({ const Value t77519 = p3_38258; ({ const Value t77520[] = {TX(4073), TX(4072)}; invoke(t77519, NM(766), SITE(49025), t77520, uint32_t(2)); }); });
(void)({ const Value t77521 = p3_38258; ({ const Value t77522[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4074), Value(0.0)}; invoke(t77521, NM(94), SITE(49026), t77522, uint32_t(5)); }); });
(void)({ const Value t77523 = p3_38258; ({ const Value t77524[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4074), Value(0.0)}; invoke(t77523, NM(584), SITE(49027), t77524, uint32_t(3)); }); });
(void)({ const Value t77525 = p3_38258; ({ const Value t77526[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4074), Value(0.0)}; invoke(t77525, NM(584), SITE(49028), t77526, uint32_t(3)); }); });
if ((Jmod(num(t_38248), 6.0) < 0.2)) {
for (Walk t77527(listed({Value((-0.008)), Value(0.008)})); t77527.next();) { Value d_38259 = t77527.now();
(void)({ const Value t77528 = p3_38258; ({ const Value t77529[] = {d_38259, Value((-0.168)), Value(0.004), TX(3922), Value(0.0)}; invoke(t77528, NM(94), SITE(49029), t77529, uint32_t(5)); }); });
}
}
return undefined;
}
// caught 152132
Value f5352(Value c2_38702) { Globals& G = *now_; 
const Value t78443 = c2_38702; needObject(t78443); Value P14_38703 = get(t78443, NM(614), SITE(49585)); Value G15_38704 = get(t78443, NM(404), SITE(49586)); double hit2_38705 = 1.3; double len_38708 = 13.6; Value d_38709 = ({ const Value t78444[] = {TX(4159), Value((num(get(G15_38704, NM(110), SITE(49587))) - 0.25)), made(SHAPE(879), {Value(4.0), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t78444, uint32_t(3)); });
(void)({ const Value t78453 = ({ const Value t78451 = ({ const Value t78449 = ({ const Value t78447 = ({ const Value t78445 = d_38709; ({ const Value t78446[] = {Value((num(get(G15_38704, NM(514), SITE(49588))) - 0.45)), Value(0.9)}; invoke(t78445, NM(898), SITE(49589), t78446, uint32_t(2)); }); }); ({ const Value t78448[] = {Value(1.0)}; invoke(t78447, NM(625), SITE(49590), t78448, uint32_t(1)); }); }); ({ const Value t78450[] = {TX(51), Value(0.8)}; invoke(t78449, NM(902), SITE(49591), t78450, uint32_t(2)); }); }); ({ const Value t78452[] = {TX(664), Value(40.0), made(SHAPE(98), {TX(613)})}; invoke(t78451, NM(902), SITE(49592), t78452, uint32_t(3)); }); }); invoke(t78453, NM(65), SITE(49593), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(len_38708), listed({Value(9.6)}), Value(function(w5355, "view", 1, {P14_38703, G15_38704}, 2)), Value(array()), listed({listed({Value(0.0), TX(4161), Value(0.0), Value(0.6), Value((hit2_38705 + 1.26))}), listed({Value((hit2_38705 + 0.02)), TX(4149), Value(5.0), Value(0.1), Value((hit2_38705 + 0.88))}), listed({Value((hit2_38705 + 0.02)), TX(4162), Value(4.0), Value(0.15)}), listed({Value((hit2_38705 + 0.9)), TX(3682), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(955), Value(3.0)})}), Value(function(w5356, "at", 1, {P14_38703, G15_38704, Value(hit2_38705), d_38709}, 0))});
}
Value w5352(const Call& c) { (void)c;  return Value(f5352(c[0])); }
// function 155413
Value w5581(const Call& c) { (void)c;   const Value n3_39635 = c.fn->held_()[0];  Value c2_39649 = c[0]; 
return Value(!truthy(({ const Value t80190 = get(n3_39635, NM(1375), SITE(50742)); ({ const Value t80191[] = {Value(function(w5582, "", 1, {c2_39649}, 2))}; invoke(t80190, NM(8), SITE(50743), t80191, uint32_t(1)); }); })));
}
// function 160462
Value w5646(const Call& c) { (void)c;   const Value t_39900 = c.fn->held_()[0];  Value r_39907 = c[0]; Value g_39908 = c[1]; 
return Value(({ double t80620 = (num(r_39907) * num(get(t_39900, NM(2034), SITE(51086)))); (t80620 * num(({ const Value t80619 = element(get(t_39900, NM(2201), SITE(51087)), g_39908); !t80619.none() ? t80619 : Value(1.0); }))); }));
}
// soften 637
Value w5825(const Call& c) { Globals& G = *now_; (void)c;     Value c2_40389 = c[0]; Value css11_40390 = c[1]; Value poly2_40391 = c[2]; Value l_40392 = c[3]; Value soft9_40393 = c[4]; Value paint4_40394 = c[5]; Value name_40395 = c[6]; 
if (!truthy(({ const Value t82806 = G.POINTED_84; ({ const Value t82807[] = {name_40395}; invoke(t82806, NM(196), SITE(53437), t82807, uint32_t(1)); }); }))) {
{
for (Walk t82808((less(soft9_40393, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t82808.next();) { const Value t82809 = listOf(t82808.now()); Value e_40397 = element(t82809, 0.0); Value a2_40398 = element(t82809, 1.0);
{
(void)({ const Value t82810 = c2_40389; invoke(t82810, NM(141), SITE(53438), nullptr, uint32_t(0)); });
{ double i_40399 = 0.0;
for (; ({ double t82812 = i_40399; less(Value(t82812), lengthOf(l_40392, SITE(53439)), 0); }); (void)(i_40399 = (i_40399 + 5.0))) {
(void)({ const Value t82813[] = {c2_40389, element(l_40392, i_40399), element(l_40392, (i_40399 + 1.0)), element(l_40392, (i_40399 + 2.0)), element(l_40392, (i_40399 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t82814 = (num(e_40397) * num(soft9_40393)); (t82814 / ((num(element(l_40392, (i_40399 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_40391, undefined, t82813, uint32_t(6)); });
} }
(void)({ const Value t82816 = ({ const Value t82815[] = {paint4_40394, a2_40398}; call(css11_40390, undefined, t82815, uint32_t(2)); }); set(c2_40389, NM(49), t82816, SITE(53440)); t82816; });
(void)({ const Value t82817 = c2_40389; invoke(t82817, NM(143), SITE(53441), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_40396 = ({ const Value t82818[] = {Value((std::ceil((num(soft9_40393) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t82818, uint32_t(3)); });
{ double k_40400 = 0.0;
for (; less(Value(k_40400), n3_40396, 0); (k_40400 = (k_40400 + 1.0))) {
{
double e_40401 = ({ double t82820 = (truthy(double(i32(k_40400) & i32(1.0))) ? 1.0 : (-1.0)); (t82820 * (0.5 - (((k_40400 + 0.5) / 2.0) / num(n3_40396)))); });
(void)({ const Value t82821 = c2_40389; invoke(t82821, NM(141), SITE(53442), nullptr, uint32_t(0)); });
{ double i_40402 = 0.0;
for (; ({ double t82823 = i_40402; less(Value(t82823), lengthOf(l_40392, SITE(53443)), 0); }); (void)(i_40402 = (i_40402 + 5.0))) {
(void)({ const Value t82824[] = {c2_40389, element(l_40392, i_40402), ({ Value t82825 = element(l_40392, (i_40402 + 1.0)); add(t82825, Value(((e_40401 * num(soft9_40393)) * 1.25))); }), element(l_40392, (i_40402 + 2.0)), element(l_40392, (i_40402 + 3.0))}; call(poly2_40391, undefined, t82824, uint32_t(5)); });
} }
(void)({ const Value t82828 = ({ const Value t82826[] = {paint4_40394, ({ const Value t82827[] = {Value((((1.15 - (2.0 * std::fabs(e_40401))) * 3.6) / num(n3_40396))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t82827, uint32_t(3)); })}; call(css11_40390, undefined, t82826, uint32_t(2)); }); set(c2_40389, NM(49), t82828, SITE(53444)); t82828; });
(void)({ const Value t82829 = c2_40389; invoke(t82829, NM(143), SITE(53445), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// berth 1682
Value w5916(const Call& c) { Globals& G = *now_; (void)c;     Value w_40966 = c[0]; 
if ((!truthy(get(G.low_140, NM(2255), SITE(54629))) || !truthy(call(G.there_142, undefined, nullptr, uint32_t(0))))) {
return ({ const Value t84123[] = {w_40966}; call(G.flanks_145, undefined, t84123, uint32_t(1)); });
}
Value q2_40967 = ({ const Value t84124[] = {Value((num(w_40966) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t84124, uint32_t(3)); });
return (truthy(call(G.held_141, undefined, nullptr, uint32_t(0))) ? (truthy(get(G.EYE_147, NM(2191), SITE(54630))) ? listed({Value(((num(q2_40967) * 2.0) + 14.0)), Value(0.0)}) : listed({q2_40967, q2_40967})) : listed({q2_40967, Value(0.0)}));
}
// setCar 1832
Value w5943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41089 = c[0]; 
(void)({ const Value t84365 = car3_41089; set(self, NM(910), t84365, SITE(54828)); t84365; });
(void)({ const Value t84373 = listed({listed({TX(4761), TX(4764), Value((num(get(car3_41089, NM(1783), SITE(54829))) * 1.1)), get(G.C_113, NM(59), SITE(54830)), Value(0.0), Value(1.0), TX(4742)}), listed({TX(4762), TX(4765), get(car3_41089, NM(2198), SITE(54831)), get(G.C_113, NM(879), SITE(54832)), Value(0.0), get(G.U_107, NM(117), SITE(54833)), get(G.U_107, NM(97), SITE(54834))}), listed({TX(4763), TX(4592), Value(1.0), get(G.C_113, NM(1785), SITE(54835)), Value(0.0), Value(100.0), TX(4454)}), listed({TX(4528), TX(4766), Value(1.0), get(G.C_113, NM(515), SITE(54836)), Value(0.0), Value(100.0), TX(4454)}), (equal(get(car3_41089, NM(1920), SITE(54852)), TX(2822)) ? (truthy(get(car3_41089, NM(1424), SITE(54843))) ? listed({TX(4698), TX(4699), get(car3_41089, NM(2195), SITE(54837)), get(G.C_113, NM(1840), SITE(54838)), Value(0.0), element(get(get(G.U_107, NM(529), SITE(54839)), NM(2409), SITE(54840)), 0.0), ({ const Value t84366 = G.U_107; ({ const Value t84367[] = {TX(4245)}; invoke(t84366, NM(18), SITE(54841), t84367, uint32_t(1)); }); })}) : listed({TX(1346), TX(4767), Value(1.6), get(G.C_113, NM(1840), SITE(54842)), Value((-1.6)), Value(1.0), TX(1346)})) : listed({TX(4539), TX(4715), Value((num(get(car3_41089, NM(1840), SITE(54844))) * 1.8)), get(G.C_113, NM(1840), SITE(54845)), Value(0.0), element(get(get(G.U_107, NM(529), SITE(54846)), NM(1840), SITE(54847)), 0.0), ({ const Value t84368 = G.U_107; ({ const Value t84369[] = {TX(4539)}; invoke(t84368, NM(18), SITE(54848), t84369, uint32_t(1)); }); }), ({ const Value t84370 = element(get(get(G.U_107, NM(529), SITE(54849)), NM(1840), SITE(54850)), 2.0); truthy(t84370) ? t84370 : Value(0.0); }), ({ const Value t84371 = G.U_107; ({ const Value t84372[] = {TX(4539), Value(2.0)}; invoke(t84371, NM(2414), SITE(54851), t84372, uint32_t(2)); }); })}))}); set(self, NM(380), t84373, SITE(54853)); t84373; });
(void)({ const Value t84374 = self; invoke(t84374, NM(161), SITE(54854), nullptr, uint32_t(0)); });
(void)({ const bool t84375 = true; set(get(self, NM(64), SITE(54855)), NM(2260), Value(t84375), SITE(54856)); t84375; });
return undefined;
}
// function 2127
Value w5990(const Call& c) { (void)c;   const Value p_41336 = c.fn->held_()[0];  Value f3_41341 = c[0]; Value i_41342 = c[1]; 
return ({ const Value t84800 = p_41336; ({ const Value t84801[] = {Value(((num(i_41342) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_41341, TX(4838)}; invoke(t84800, NM(2470), SITE(55184), t84801, uint32_t(7)); }); });
}
// max 2914
Value w6047(const Call& c) { (void)c;      
return Value(7000.0);
}
// to 7686
Value w6419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43906 = c[0]; 
double d_43907 = (num(t_43906) - num(({ const Value t91657 = get(self, NM(104), SITE(59574)); !t91657.none() ? t91657 : t_43906; })));
(void)({ const Value t91658 = t_43906; set(self, NM(104), t91658, SITE(59575)); t91658; });
(void)({ const double t91659 = (((d_43907 > 0.0) && (d_43907 < 0.3)) ? d_43907 : 0.0); set(self, NM(2309), Value(t91659), SITE(59576)); t91659; });
({ const Value t91660 = self; const Value t91662 = get(t91660, NM(97), SITE(59577)); const double t91663 = (num(t91662) + 1.0); set(t91660, NM(97), Value(t91663), SITE(59578)); t91663; });
if (less(get(get(self, NM(200), SITE(59579)), NM(160), SITE(59580)), Value(400.0), 1)) {
(void)({ const Value t91664 = get(self, NM(200), SITE(59581)); invoke(t91664, NM(161), SITE(59582), nullptr, uint32_t(0)); });
}
return self;
}
// cab 10728
Value w6630(const Call& c) { (void)c;     Value K_44942 = c[0]; Value X_44943 = c[1]; Value z_44944 = c[2]; Value t93929 = c[3]; if (t93929.undef()) t93929 = TX(2042); Value k_44945 = t93929; Value t93930 = c[4]; if (t93930.undef()) t93930 = TX(6008); Value paint4_44946 = t93930; 
return ({ const Value t93931 = K_44942; ({ const Value t93932[] = {made(SHAPE(430), {k_44945, X_44943, Value(1.0), Value(0.0), Value(4.6), paint4_44946, Value(0.0), Value(1.0), Value(true)}), z_44944, Value(function(w6631, "", 1, {K_44942, z_44944}, 2))}; invoke(t93931, NM(1454), SITE(61088), t93932, uint32_t(3)); }); });
}
// species 11074
Value w6653(const Call& c) { (void)c;     Value r_45154 = c[0]; 
return (less(r_45154, Value(0.8), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// gondola 11616
Value w6692(const Call& c) { (void)c;     Value K_45380 = c[0]; Value i_45381 = c[1]; Value T4_45382 = c[2]; 
(void)f208(K_45380, i_45381, T4_45382, 0.0);
return undefined;
}
// rvtow 18033
Value w7087(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_600, NM(2237), SITE(66178)), get(G.TOW_601, NM(2526), SITE(66179))});
}
// function 18849
Value w7127(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_47946 = c[0]; 
return ({ const Value t102168 = self; ({ const Value t102169[] = {q2_47946, Value(G.TAP_624), TX(6188)}; invoke(t102168, NM(2527), SITE(66583), t102169, uint32_t(3)); }); });
}
// constructor 19048
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47954 = c[0]; 
(void)({ const Value t102182 = w_47954; set(self, NM(30), t102182, SITE(66595)); t102182; });
(void)({ const Value t102183 = construct(global(NM(375), SITE(66596)), nullptr, uint32_t(0)); set(self, NM(200), t102183, SITE(66597)); t102183; });
return self;
}
// constructor 20004
Value w7229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48421 = c[0]; 
(void)({ const Value t103447 = T4_48421; set(self, NM(809), t103447, SITE(67967)); t103447; });
(void)({ const double t103448 = 0.0; set(self, NM(2180), Value(t103448), SITE(67968)); t103448; });
(void)({ const double t103449 = 0.0; set(self, NM(2600), Value(t103449), SITE(67969)); t103449; });
(void)({ const Value t103450 = null; set(self, NM(2154), t103450, SITE(67970)); t103450; });
(void)({ const double t103451 = 0.0; set(self, NM(2545), Value(t103451), SITE(67971)); t103451; });
(void)({ const double t103452 = 0.0; set(self, NM(850), Value(t103452), SITE(67972)); t103452; });
return self;
}
// function 21748
Value w7347(const Call& c) { (void)c;   const Value m3_49259 = c.fn->held_()[0]; const Value o_49248 = c.fn->held_()[1];  Value h4_49270 = c[0]; 
return Value(((!truthy(({ const Value t106038 = get(h4_49270, NM(241), SITE(70915)); !truthy(t106038) ? t106038 : m3_49259; })) && (({ double t106040 = ({ Value t106039 = get(h4_49270, NM(64), SITE(70916)); (num(t106039) - num(get(o_49248, NM(64), SITE(70917)))); }); (t106040 * num(get(o_49248, NM(96), SITE(70918)))); }) > (-20.0))) && (({ double t106042 = ({ Value t106041 = get(h4_49270, NM(64), SITE(70919)); (num(t106041) - num(get(o_49248, NM(64), SITE(70920)))); }); (t106042 * num(get(o_49248, NM(96), SITE(70921)))); }) < 330.0)));
}
// dome 25935
Value w7537(const Call& c) { (void)c;     Value s2_49736 = c[0]; 
Value n3_49737 = ({ const Value t106843 = ({ const Value t106842 = ({ const Value t106840 = s2_49736; ({ const Value t106841[] = {regex(TX(6231), "g")}; invoke(t106840, NM(1026), SITE(71289), t106841, uint32_t(1)); }); }); truthy(t106842) ? t106842 : Value(array()); }); ({ const Value t106844[] = {global(NM(1024), SITE(71290))}; invoke(t106843, NM(41), SITE(71291), t106844, uint32_t(1)); }); }); Value l_49738 = Value(array());
{ double i_49743 = 0.0;
for (; ({ double t106846 = (i_49743 + 1.0); less(Value(t106846), lengthOf(n3_49737, SITE(71292)), 0); }); (void)(i_49743 = (i_49743 + 2.0))) {
if (less(element(n3_49737, (i_49743 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t106847 = l_49738; ({ const Value t106848[] = {listed({element(n3_49737, i_49743), element(n3_49737, (i_49743 + 1.0))})}; invoke(t106847, NM(5), SITE(71293), t106848, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_49738, SITE(71294)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_49739 = ({ const Value t106849 = l_49738; ({ const Value t106850[] = {Value(function(w7538, "", 1, {}, 2))}; invoke(t106849, NM(41), SITE(71295), t106850, uint32_t(1)); }); }); Value b_49740 = ({ const Value t106851 = l_49738; ({ const Value t106852[] = {Value(function(w7539, "", 1, {}, 2))}; invoke(t106851, NM(41), SITE(71296), t106852, uint32_t(1)); }); }); double X_49741 = (num(({ Value t106857 = ({ const Value t106853 = global(NM(39), SITE(71297)); ({ Arr* t106854 = array(1); spread(t106854, a2_49739); const Value t106854r = invoke(t106853, NM(259), SITE(71298), t106854->a, uint32_t(t106854->n)); keep(t106854); t106854r; }); }); add(t106857, ({ const Value t106855 = global(NM(39), SITE(71299)); ({ Arr* t106856 = array(1); spread(t106856, a2_49739); const Value t106856r = invoke(t106855, NM(260), SITE(71300), t106856->a, uint32_t(t106856->n)); keep(t106856); t106856r; }); })); })) / 2.0); double Y_49742 = (num(({ Value t106862 = ({ const Value t106858 = global(NM(39), SITE(71301)); ({ Arr* t106859 = array(1); spread(t106859, b_49740); const Value t106859r = invoke(t106858, NM(259), SITE(71302), t106859->a, uint32_t(t106859->n)); keep(t106859); t106859r; }); }); add(t106862, ({ const Value t106860 = global(NM(39), SITE(71303)); ({ Arr* t106861 = array(1); spread(t106861, b_49740); const Value t106861r = invoke(t106860, NM(260), SITE(71304), t106861->a, uint32_t(t106861->n)); keep(t106861); t106861r; }); })); })) / 2.0);
return listed({Value(X_49741), Value(Y_49742), Value(((num(({ const Value t106863 = global(NM(39), SITE(71305)); ({ Arr* t106864 = array(1); spread(t106864, ({ const Value t106865 = l_49738; ({ const Value t106866[] = {Value(function(w7540, "", 1, {Value(X_49741), Value(Y_49742)}, 2))}; invoke(t106865, NM(41), SITE(71306), t106866, uint32_t(1)); }); })); const Value t106864r = invoke(t106863, NM(260), SITE(71307), t106864->a, uint32_t(t106864->n)); keep(t106864); t106864r; }); })) * 0.9) + 0.012))});
}
// tarmac 26568
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value d_50001 = c[0]; 
return ({ const Value t107368[] = {d_50001, Value(({ double t107371 = G.SIDE2_863; (t107371 * (1.0 - (0.54 * num(({ const Value t107369[] = {({ const Value t107370[] = {d_50001}; call(G.abs4_854, undefined, t107370, uint32_t(1)); }), add(get(G.STOP_553, NM(484), SITE(71662)), Value(6.0)), add(get(G.STOP_553, NM(484), SITE(71663)), Value(40.0))}; call(G.ease_28, undefined, t107369, uint32_t(3)); }))))); }))}; call(G.edge_868, undefined, t107368, uint32_t(2)); });
}
// inLane 26616
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value du_50012 = c[0]; Value yaw_50013 = c[1]; 
return Value((less(({ const Value t107384[] = {du_50012}; call(G.abs4_854, undefined, t107384, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t107385[] = {yaw_50013}; call(G.abs4_854, undefined, t107385, uint32_t(1)); }), Value(0.06), 0)));
}
// function 32985
static Sleeper g7831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_50763 = c.fn->held_()[0]; const Value S37_50759 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t110669 = d_50763; ({ const Value t110670[] = {add(element(get(S37_50759, NM(296), SITE(74370)), 1.0), Value(3.0)), get(S37_50759, NM(88), SITE(74371)), made(SHAPE(175), {Value(2.0)})}; invoke(t110669, NM(898), SITE(74372), t110670, uint32_t(3)); }); })});
(void)({ const bool t110671 = true; set(d_50763, NM(908), Value(t110671), SITE(74373)); t110671; });
co_return undefined;
}
Value w7831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33390
Value w7876(const Call& c) { (void)c;     Value q2_50885 = c[0]; 
return Value(({ const bool t111508 = true; set(q2_50885, NM(908), Value(t111508), SITE(74945)); t111508; }));
}
// clear 34961
Value w7994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t112898(({ Arr* t112899 = array(1); spread(t112899, get(self, NM(2675), SITE(76154))); Value{t112899}; })); t112898.next();) { Value S37_51252 = t112898.now();
(void)({ const Value t112900 = self; ({ const Value t112901[] = {S37_51252}; invoke(t112900, NM(65), SITE(76155), t112901, uint32_t(1)); }); });
}
(void)({ const Value t112903 = ({ const Value t112902 = null; set(self, NM(398), t112902, SITE(76156)); t112902; }); set(self, NM(2678), t112903, SITE(76157)); t112903; });
(void)({ const Value t112904 = Value(array()); set(self, NM(37), t112904, SITE(76158)); t112904; });
(void)({ const Value t112905 = get(self, NM(2673), SITE(76159)); invoke(t112905, NM(161), SITE(76160), nullptr, uint32_t(0)); });
(void)({ const double t112906 = 0.0; set(get(self, NM(904), SITE(76161)), NM(7), Value(t112906), SITE(76162)); t112906; });
return undefined;
}
// function 35080
Value w8023(const Call& c) { (void)c;   const Value E2_51331 = c.fn->held_()[0]; const double near13_51332 = num(c.fn->held_()[1]);  Value q2_51344 = c[0]; 
return (truthy(E2_51331) ? ({ Value t113159 = get(E2_51331, NM(64), SITE(76401)); add(t113159, Value(((num(q2_51344) - num(get(E2_51331, NM(64), SITE(76402)))) * near13_51332))); }) : q2_51344);
}
// indoors 35205
Value w8044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_51452 = get(self, NM(909), SITE(76570));
return (!truthy(P14_51452) ? Value(array()) : ({ const Value t113369 = ({ const Value t113367 = ({ const Value t113366 = self; invoke(t113366, NM(240), SITE(76571), nullptr, uint32_t(0)); }); ({ const Value t113368[] = {Value(function(w8045, "", 1, {}, 2))}; invoke(t113367, NM(4), SITE(76572), t113368, uint32_t(1)); }); }); ({ const Value t113370[] = {Value(function(w8046, "", 1, {self}, 2))}; invoke(t113369, NM(41), SITE(76573), t113370, uint32_t(1)); }); }));
}
// poly 35313
Value w8069(const Call& c) { (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value line8_51494 = c.fn->held_()[3]; const Value x_51491 = c.fn->held_()[4]; const Value m3_51493 = c.fn->held_()[5]; const Value d_51496 = c.fn->held_()[6]; const Value y_51492 = c.fn->held_()[7];  Value p_51507 = c[0]; Value col_51508 = c[1]; Value t113497 = c[2]; if (t113497.undef()) t113497 = Value(true); Value ink_51509 = t113497; 
(void)({ const Value t113498 = c2_51495; invoke(t113498, NM(141), SITE(76688), nullptr, uint32_t(0)); });
(void)({ const Value t113499 = p_51507; ({ const Value t113500[] = {Value(function(w8070, "", 2, {c2_51495, X_51497, Y_51498, x_51491, m3_51493, d_51496, y_51492}, 2))}; invoke(t113499, NM(12), SITE(76689), t113500, uint32_t(1)); }); });
(void)({ const Value t113501 = c2_51495; invoke(t113501, NM(146), SITE(76690), nullptr, uint32_t(0)); });
if (truthy(col_51508)) {
{
(void)({ const Value t113502 = col_51508; set(c2_51495, NM(49), t113502, SITE(76691)); t113502; });
(void)({ const Value t113503 = c2_51495; invoke(t113503, NM(143), SITE(76692), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_51509)) {
{
(void)({ const Value t113504 = line8_51494; set(c2_51495, NM(140), t113504, SITE(76693)); t113504; });
(void)({ const double t113505 = 0.8; set(c2_51495, NM(144), Value(t113505), SITE(76694)); t113505; });
(void)({ const Value t113506 = c2_51495; invoke(t113506, NM(145), SITE(76695), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41301
Value w8259(const Call& c) { (void)c;   const Value q2_52623 = c.fn->held_()[0];  Value b_52630 = c[0]; Value i_52631 = c[1]; 
return Value(({ const double t115801 = Jpow(({ double t115800 = ({ Value t115798 = get(b_52630, NM(0), SITE(78187)); (num(t115798) - num(get(element(q2_52623, i_52631), NM(0), SITE(78188)))); }); Jhypot(t115800, ({ Value t115799 = get(b_52630, NM(33), SITE(78189)); (num(t115799) - num(get(element(q2_52623, i_52631), NM(33), SITE(78190)))); })); }), 0.7); truthy(t115801) ? t115801 : 0.000001; }));
}
// box 43231
Value w8327(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1381;
}
// chain 43237
Value w8333(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1362;
}
// wheel 43280
Value w8376(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1343;
}
// function 43445
Value w8416(const Call& c) { (void)c;   const Value o_52895 = c.fn->held_()[0]; const Value u_52902 = c.fn->held_()[1];   
return Value((num(add(o_52895, u_52902)) - 0.2));
}
// moon 43703
Value w8463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53177 = c[0]; Value S03_53178 = c[1]; Value k_53179 = c[2]; Value throwN_53180 = c[3]; Value area5_53181 = c[4]; Value line8_53182 = c[5]; Value near13_53183 = c[6]; Value far6_53184 = c[7]; Value on13_53185 = c[8]; 
Value w_53186 = get(self, NM(30), SITE(78672)); Value K_53187 = get(self, NM(968), SITE(78673)); Value rate_53188 = get(k_53179, NM(1569), SITE(78674));
{ double X_53189 = (std::ceil((num(S03_53178) / 8.0)) * 8.0);
for (; ({ double t116846 = X_53189; less(Value(t116846), add(S03_53178, Value(G.CELL7_1181)), 0); }); (void)(X_53189 = (X_53189 + 8.0))) {
if (({ Value t116849 = get(({ const Value t116847 = self; ({ const Value t116848[] = {Value(X_53189)}; invoke(t116847, NM(70), SITE(78675), t116848, uint32_t(1)); }); }), NM(179), SITE(78676)); equal(t116849, get(k_53179, NM(179), SITE(78677))); })) {
{
Value Q_53190 = ({ const Value t116850 = w_53186; ({ const Value t116851[] = {Value(X_53189)}; invoke(t116850, NM(98), SITE(78678), t116851, uint32_t(1)); }); }); Value e_53191 = (less(get(Q_53190, NM(485), SITE(78680)), Value(0.5), 1) ? Value(({ double t116852 = G.LANE_32; (t116852 * (num(get(Q_53190, NM(97), SITE(78679))) - 0.5)); })) : ({ const Value t116853[] = {Value(X_53189)}; call(far6_53184, undefined, t116853, uint32_t(1)); }));
(void)({ const Value t116854[] = {listed({listed({Value(X_53189), ({ const Value t116855[] = {Value(X_53189)}; call(near13_53183, undefined, t116855, uint32_t(1)); })}), listed({Value(X_53189), e_53191})}), Value(0.035), Value(0.72), made(SHAPE(1423), {Value(1.0)})}; call(line8_53182, undefined, t116854, uint32_t(4)); });
}
}
} }
(void)({ const Value t116856[] = {Value(({ Value t116858 = get(K_53187, NM(547), SITE(78681)); (num(t116858) * num(({ const Value t116857[] = {Value(0.2), rate_53188}; call(G.max9_1188, undefined, t116857, uint32_t(2)); }))); })), Value(0.0), Value(function(w8464, "", 1, {S03_53178, on13_53185, area5_53181, self}, 2))}; call(throwN_53180, undefined, t116856, uint32_t(3)); });
(void)({ const Value t116859[] = {Value((equal(get(({ const Value t116860 = self; ({ const Value t116861[] = {add(S03_53178, Value(25.0))}; invoke(t116860, NM(70), SITE(78683), t116861, uint32_t(1)); }); }), NM(9), SITE(78684)), TX(2098)) ? 0.0 : (num(get(K_53187, NM(175), SITE(78682))) * 0.7))), Value(8.0), Value(function(w8465, "", 1, {S03_53178, on13_53185, near13_53183, far6_53184, j_53177, area5_53181, k_53179, self}, 2))}; call(throwN_53180, undefined, t116859, uint32_t(3)); });
(void)({ const Value t116862 = self; ({ const Value t116863[] = {j_53177, S03_53178, K_53187, throwN_53180, on13_53185, line8_53182, Value(function(w8468, "", 2, {self}, 2))}; invoke(t116862, NM(2688), SITE(78685), t116863, uint32_t(7)); }); });
(void)({ const Value t116864 = self; ({ const Value t116865[] = {({ const Value t116866 = self; ({ const Value t116867[] = {add(S03_53178, Value(1.0))}; invoke(t116866, NM(1344), SITE(78686), t116867, uint32_t(1)); }); }), S03_53178, line8_53182, area5_53181}; invoke(t116864, NM(787), SITE(78687), t116865, uint32_t(4)); }); });
return undefined;
}
// function 44272
Value w8516(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_53612 = c.fn->held_()[0]; const Value a2_53616 = c.fn->held_()[1]; const Value s2_53618 = c.fn->held_()[2]; const Value w_53617 = c.fn->held_()[3]; const Value ph_53614 = c.fn->held_()[4]; const Value old3_53619 = c.fn->held_()[5];  Value x_53620 = c[0]; Value y_53621 = c[1]; 
double u_53622 = (num(x_53620) / num(W8_53612)); double c2_53623 = ({ double t117455 = (0.5 + (((num(a2_53616) * (num(x_53620) - (num(W8_53612) / 2.0))) / num(W8_53612)) * 4.0)); (t117455 + (0.02 * num(({ const Value t117454[] = {add(Value((num(x_53620) * 0.1)), s2_53618), Value(0.3)}; call(G.fb_1219, undefined, t117454, uint32_t(2)); })))); }); double k_53624 = (num(w_53617) * num(({ const Value t117456[] = {Value(0.45), Value(1.2), Value(u_53622)}; call(G.mix_26, undefined, t117456, uint32_t(3)); }))); double v_53625 = ((num(y_53621) - c2_53623) / k_53624); Value t_53626 = ({ const Value t117457[] = {add(Value((num(x_53620) * 0.9)), s2_53618), Value(({ double t117458 = (num(y_53621) * 1.2); (t117458 + (num(ph_53614) * 0.01)); }))}; call(G.fb_1219, undefined, t117457, uint32_t(2)); }); double b_53627 = std::exp((((-v_53625) * v_53625) * ((v_53625 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1221 = ({ const Value t117459[] = {Value(({ double t117467 = ({ double t117463 = ({ double t117461 = (b_53627 * (1.0 + ((1.1 * num(old3_53619)) * num(t_53626)))); (t117461 * num(({ const Value t117460[] = {Value(u_53622), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t117460, uint32_t(3)); }))); }); (t117463 * (1.0 - num(({ const Value t117462[] = {Value(u_53622), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t117462, uint32_t(3)); })))); }); (t117467 * (1.0 - ({ double t117466 = (0.7 * num(old3_53619)); (t117466 * num(({ const Value t117464[] = {({ const Value t117465[] = {add(Value((num(x_53620) * 0.16)), s2_53618), Value(0.7)}; call(G.fb_1219, undefined, t117465, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t117464, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t117459, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.15 * (1.0 - b_53627))));
return undefined;
}
// day_ 44812
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value h4_53846 = c[0]; 
return Value(({ Value t117726 = ({ const Value t117724[] = {h4_53846, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t117724, uint32_t(3)); }); (num(t117726) * (1.0 - num(({ const Value t117725[] = {h4_53846, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t117725, uint32_t(3)); })))); }));
}
// function 44877
Value w8547(const Call& c) { (void)c;     const Value t117727 = listOf(c[0]); Value z_53847 = element(t117727, 0.0); Value gap3_53848 = element(t117727, 1.0); Value w_53849 = element(t117727, 2.0); Value h4_53850 = element(t117727, 3.0); 
return made(SHAPE(1442), {TX(6457), z_53847, gap3_53848, w_53849, h4_53850, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// draw 45677
Value w8584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_54033 = ({ const Value t118309 = get(self, NM(2419), SITE(79423)); !t118309.none() ? t118309 : Value(12.0); }); Value arid_54034 = ({ const Value t118310 = get(self, NM(458), SITE(79424)); truthy(t118310) ? t118310 : Value(0.0); }); Value l_54035 = ({ const Value t118311 = G.DICE_1297; ({ const Value t118312[] = {Value(function(w8585, "", 1, {T4_54033, arid_54034, self}, 2))}; invoke(t118311, NM(41), SITE(79425), t118312, uint32_t(1)); }); });
double r_54036 = ({ Value t118316 = ({ const Value t118313 = self; invoke(t118313, NM(1250), SITE(79426), nullptr, uint32_t(0)); }); (num(t118316) * num(({ const Value t118314 = l_54035; ({ const Value t118315[] = {Value(function(w8586, "", 2, {}, 2)), Value(0.0)}; invoke(t118314, NM(478), SITE(79427), t118315, uint32_t(2)); }); }))); });
for (Walk t118317(l_54035); t118317.next();) { Value e_54041 = t118317.now();
if (((r_54036 = ({ double t118318 = r_54036; (t118318 - num(element(e_54041, 1.0))); })) <= 0.0)) {
return element(e_54041, 0.0);
}
}
return TX(3006);
}
// tiles 46436
Value w8639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54329 = c[0]; Value e_54330 = c[1]; Value c2_54331 = c[2]; Value P14_54332 = c[3]; Value t_54333 = c[4]; 
(void)({ const Value t119446 = ({ const Value t119445[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_54332, undefined, t119445, uint32_t(1)); }); set(c2_54331, NM(49), t119446, SITE(80418)); t119446; });
{ double i_54334 = 0.0;
for (; (i_54334 < 5.0); (i_54334 = (i_54334 + 1.0))) {
{
(void)({ const Value t119448 = c2_54331; invoke(t119448, NM(54), SITE(80419), nullptr, uint32_t(0)); });
(void)({ const Value t119449 = c2_54331; ({ const Value t119450[] = {Value(({ double t119452 = ((-i_54334) * 0.9); (t119452 + (0.5 * std::sin(({ double t119451 = (num(t_54333) * 2.0); (t119451 + (i_54334 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t119453 = (num(t_54333) * 1.7); (t119453 + (i_54334 * 1.3)); }))))}; invoke(t119449, NM(165), SITE(80420), t119450, uint32_t(2)); }); });
(void)({ const Value t119454 = c2_54331; ({ const Value t119455[] = {Value(({ double t119456 = (num(t_54333) * (4.0 + i_54334)); (t119456 + i_54334); }))}; invoke(t119454, NM(531), SITE(80421), t119455, uint32_t(1)); }); });
(void)({ const Value t119457 = c2_54331; invoke(t119457, NM(141), SITE(80422), nullptr, uint32_t(0)); });
(void)({ const Value t119458 = c2_54331; ({ const Value t119459[] = {Value((-0.2)), Value((-0.06))}; invoke(t119458, NM(148), SITE(80423), t119459, uint32_t(2)); }); });
(void)({ const Value t119460 = c2_54331; ({ const Value t119461[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t119460, NM(329), SITE(80424), t119461, uint32_t(4)); }); });
(void)({ const Value t119462 = c2_54331; ({ const Value t119463[] = {Value(0.2), Value(0.02)}; invoke(t119462, NM(147), SITE(80425), t119463, uint32_t(2)); }); });
(void)({ const Value t119464 = c2_54331; ({ const Value t119465[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t119464, NM(329), SITE(80426), t119465, uint32_t(4)); }); });
(void)({ const Value t119466 = c2_54331; invoke(t119466, NM(146), SITE(80427), nullptr, uint32_t(0)); });
(void)({ const Value t119467 = c2_54331; invoke(t119467, NM(143), SITE(80428), nullptr, uint32_t(0)); });
(void)({ const Value t119468 = c2_54331; invoke(t119468, NM(61), SITE(80429), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// brick 48849
Value w8862(const Call& c) { (void)c;     Value p_55876 = c[0]; Value t123012 = c[1]; if (t123012.undef()) t123012 = TX(3521); Value c2_55877 = t123012; 
(void)({ const Value t123013 = p_55876; ({ const Value t123014[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_55877}; invoke(t123013, NM(108), SITE(83099), t123014, uint32_t(5)); }); });
(void)({ const Value t123015 = p_55876; ({ const Value t123016[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5064), Value(0.008)}; invoke(t123015, NM(168), SITE(83100), t123016, uint32_t(3)); }); });
return undefined;
}
// pipesOf2 49263
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56045 = c[0]; 
return ({ const Value t123364 = ({ const Value t123363 = element(G.OUT2_1422, place8_56045); !truthy(t123363) ? t123363 : ({ Value t123362 = G.STUBS_1427; element(t123362, element(element(G.OUT2_1422, place8_56045), 0.0)); }); }); truthy(t123364) ? t123364 : get(element(G.ART_1167, place8_56045), NM(1030), SITE(83293)); });
}
// piece 49879
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value K_56217 = c[0]; Value R3_56218 = c[1]; Value a2_56219 = c[2]; Value b_56220 = c[3]; Value o0_56221 = c[4]; Value o1_56222 = c[5]; 
const Value t123667 = K_56217; needObject(t123667); Value c2_56223 = get(t123667, NM(110), SITE(83567)); Value PX_56224 = get(t123667, NM(268), SITE(83568)); Value PY_56225 = get(t123667, NM(269), SITE(83569)); Value world_56226 = get(t123667, NM(101), SITE(83570)); Value XS_56227 = ({ const Value t123668 = K_56217; ({ const Value t123669[] = {a2_56219, b_56220, get(R3_56218, NM(1280), SITE(83571))}; invoke(t123668, NM(345), SITE(83572), t123669, uint32_t(3)); }); }); double n3_56228 = (num(lengthOf(XS_56227, SITE(83573))) - 1.0);
{ double k_56229 = 0.0;
for (; (k_56229 <= n3_56228); (k_56229 = (k_56229 + 1.0))) {
{
Value X_56230 = element(XS_56227, k_56229); Value z_56231 = ({ double t123672 = G.OURS_33; add(Value(t123672), ({ const Value t123671[] = {X_56230}; call(o0_56221, undefined, t123671, uint32_t(1)); })); });
(void)({ const Value t123673 = c2_56223; const Value t123674 = element(t123673, (truthy(k_56229) ? TX(89) : TX(90))); ({ const Value t123675[] = {({ const Value t123676[] = {X_56230, z_56231}; call(PX_56224, undefined, t123676, uint32_t(2)); }), ({ const Value t123677[] = {({ const Value t123678 = world_56226; ({ const Value t123679[] = {X_56230}; invoke(t123678, NM(344), SITE(83574), t123679, uint32_t(1)); }); }), z_56231}; call(PY_56225, undefined, t123677, uint32_t(2)); })}; call(t123674, t123673, t123675, uint32_t(2)); }); });
}
} }
{ double k_56232 = n3_56228;
for (; (k_56232 >= 0.0); (k_56232 = (k_56232 - 1.0))) {
{
Value X_56233 = element(XS_56227, k_56232); Value z_56234 = ({ double t123682 = G.OURS_33; add(Value(t123682), ({ const Value t123681[] = {X_56233}; call(o1_56222, undefined, t123681, uint32_t(1)); })); });
(void)({ const Value t123683 = c2_56223; ({ const Value t123684[] = {({ const Value t123685[] = {X_56233, z_56234}; call(PX_56224, undefined, t123685, uint32_t(2)); }), ({ const Value t123686[] = {({ const Value t123687 = world_56226; ({ const Value t123688[] = {X_56233}; invoke(t123687, NM(344), SITE(83575), t123688, uint32_t(1)); }); }), z_56234}; call(PY_56225, undefined, t123686, uint32_t(2)); })}; invoke(t123683, NM(147), SITE(83576), t123684, uint32_t(2)); }); });
}
} }
(void)({ const Value t123689 = c2_56223; invoke(t123689, NM(146), SITE(83577), nullptr, uint32_t(0)); });
return undefined;
}
// function 57564
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     const Value t127459 = listOf(c[0]); Value k_57838 = element(t127459, 0.0); Value f3_57839 = element(t127459, 1.0); 
return listed({k_57838, (truthy(({ const Value t127461 = G.FLOAT_1675; ({ const Value t127462[] = {k_57838}; invoke(t127461, NM(249), SITE(85863), t127462, uint32_t(1)); }); })) ? f3_57839 : ({ const Value t127460[] = {f3_57839}; call(G.ashore_1676, undefined, t127460, uint32_t(1)); }))});
}
// warm4 57568
Value w9238(const Call& c) { (void)c;     Value e_57840 = c[0]; 
return Value(less(get(e_57840, NM(307), SITE(85864)), Value(0.25), 0));
}
// r 58095
Value f9295(double a2_58049, double b_58050, double t_58045, double up6_58044) { 
return listed({Value(((0.5 + (a2_58049 * std::cos(t_58045))) - (b_58050 * std::sin(t_58045)))), Value(((up6_58044 + ((a2_58049 * std::sin(t_58045)) * 0.8)) + ((b_58050 * std::cos(t_58045)) * 0.8)))});
}
// snowy4 58322
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value e_58183 = c[0]; 
return ({ const Value t128164 = ({ const Value t128162[] = {e_58183}; call(G.cold_1706, undefined, t128162, uint32_t(1)); }); !truthy(t128164) ? t128164 : ({ const Value t128163[] = {e_58183}; call(G.day3_1707, undefined, t128163, uint32_t(1)); }); });
}
// species 58538
Value w9336(const Call& c) { (void)c;     Value r_58214 = c[0]; Value d_58215 = c[1]; Value H6_58216 = c[2]; 
return (less(r_58214, Value(0.55), 0) ? listed({TX(1756), Value(9.0), Value(18.0)}) : (less(r_58214, Value(0.74), 0) ? listed({TX(92), Value(7.0), Value(15.0)}) : (less(r_58214, Value(0.88), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)}))));
}
// tube3 58815
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value K_58327 = c[0]; Value P14_58328 = c[1]; Value l_58329 = c[2]; Value col_58330 = c[3]; Value t128463 = c[4]; if (t128463.undef()) t128463 = Value(1.3); Value w_58331 = t128463; Value t128464 = c[5]; if (t128464.undef()) t128464 = Value(1.0); Value on13_58332 = t128464; 
double n3_58333 = (num(get(get(K_58327, NM(154), SITE(86492)), NM(189), SITE(86493))) * num(on13_58332)); Value b_58334 = ({ const Value t128465[] = {Value(n3_58333), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t128465, uint32_t(3)); });
if ((n3_58333 > 0.02)) {
(void)({ const Value t128466 = P14_58328; ({ const Value t128467[] = {l_58329, ({ const Value t128468 = K_58327; ({ const Value t128469[] = {col_58330, Value((0.26 * n3_58333))}; invoke(t128468, NM(198), SITE(86494), t128469, uint32_t(2)); }); }), Value((num(w_58331) * 3.4))}; invoke(t128466, NM(213), SITE(86495), t128467, uint32_t(3)); }); });
}
(void)({ const Value t128470 = P14_58328; ({ const Value t128471[] = {l_58329, ({ const Value t128472 = K_58327; ({ const Value t128473[] = {({ const Value t128474 = K_58327; ({ const Value t128475[] = {({ const Value t128476 = K_58327; ({ const Value t128477[] = {({ const Value t128478 = get(K_58327, NM(154), SITE(86496)); ({ const Value t128479[] = {col_58330}; invoke(t128478, NM(237), SITE(86497), t128479, uint32_t(1)); }); }), get(get(K_58327, NM(154), SITE(86498)), NM(63), SITE(86499)), Value(0.28)}; invoke(t128476, NM(199), SITE(86500), t128477, uint32_t(3)); }); }), ({ const Value t128480 = K_58327; ({ const Value t128481[] = {col_58330, G.WHITE9_1723, Value(0.35)}; invoke(t128480, NM(199), SITE(86501), t128481, uint32_t(3)); }); }), b_58334}; invoke(t128474, NM(199), SITE(86502), t128475, uint32_t(3)); }); }), Value((1.0 - ((num(b_58334) * 0.65) * (1.0 - n3_58333))))}; invoke(t128472, NM(198), SITE(86503), t128473, uint32_t(2)); }); }), w_58331}; invoke(t128470, NM(213), SITE(86504), t128471, uint32_t(3)); }); });
return undefined;
}
// nap 60078
Value w9473(const Call& c) { Globals& G = *now_; (void)c;     Value K_58959 = c[0]; Value q2_58960 = c[1]; Value T4_58961 = c[2]; 
Value P14_58962 = ({ const Value t130354[] = {K_58959, q2_58960, T4_58961}; call(G.straight_1767, undefined, t130354, uint32_t(3)); });
(void)({ const Value t130355 = T4_58961; ({ const Value t130356[] = {get(T4_58961, NM(0), SITE(87677)), get(T4_58961, NM(33), SITE(87678)), Value(0.9)}; invoke(t130355, NM(289), SITE(87679), t130356, uint32_t(3)); }); });
(void)({ const Value t130357[] = {K_58959, P14_58962, Value((-0.3)), Value(Jmod(num(get(q2_58960, NM(92), SITE(87680))), 71.0))}; call(G.sleeper_1771, undefined, t130357, uint32_t(4)); });
if (less(({ const Value t130358 = T4_58961; ({ const Value t130359[] = {Value(3.0)}; invoke(t130358, NM(108), SITE(87681), t130359, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t130360[] = {K_58959, P14_58962, Value(2.0), get(q2_58960, NM(92), SITE(87682))}; call(G.lyingDog_1772, undefined, t130360, uint32_t(4)); });
}
if (less(({ const Value t130361 = T4_58961; ({ const Value t130362[] = {Value(4.0)}; invoke(t130361, NM(108), SITE(87683), t130362, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t130363 = P14_58962; ({ const Value t130364[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t130365 = T4_58961; ({ const Value t130366[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t130365, NM(143), SITE(87684), t130366, uint32_t(1)); }); })}; invoke(t130363, NM(211), SITE(87685), t130364, uint32_t(2)); }); });
(void)({ const Value t130367 = P14_58962; ({ const Value t130368[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_58961, NM(205), SITE(87686)), Value(0.8)}; invoke(t130367, NM(213), SITE(87687), t130368, uint32_t(3)); }); });
(void)({ const Value t130369 = P14_58962; ({ const Value t130370[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t130371 = T4_58961; ({ const Value t130372[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t130371, NM(143), SITE(87688), t130372, uint32_t(1)); }); })}; invoke(t130369, NM(212), SITE(87689), t130370, uint32_t(5)); }); });
}
}
return undefined;
}
// feather 60637
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59325 = c[0]; 
Value l_59326 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_59327 = 0.0;
for (; (e_59327 <= 14.0); (e_59327 = (e_59327 + 1.0))) {
{
double u_59328 = (e_59327 / 14.0);
(void)({ const Value t131146 = l_59326; ({ const Value t131147[] = {listed({Value(((u_59328 - 0.5) * 1.1)), Value(({ double t131149 = ((0.55 + (0.45 * std::sin((M_PI * u_59328)))) * (truthy(double(i32(e_59327) & i32(1.0))) ? 1.0 : 0.8)); (t131149 * (0.85 + (0.25 * num(({ const Value t131148[] = {s2_59325, Value(e_59327)}; call(G.hash_29, undefined, t131148, uint32_t(2)); }))))); }))})}; invoke(t131146, NM(5), SITE(88133), t131147, uint32_t(1)); }); });
}
} }
(void)({ const Value t131150 = l_59326; ({ const Value t131151[] = {listed({Value(0.3), Value(0.0)})}; invoke(t131150, NM(5), SITE(88134), t131151, uint32_t(1)); }); });
return l_59326;
}
// function 61164
Value w9571(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59422 = c.fn->held_()[0]; const Value T4_59421 = c.fn->held_()[1];  Value K3_59425 = c[0]; Value P15_59426 = c[1]; 
return ({ const Value t131323 = P15_59426; ({ const Value t131324[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t131325[] = {K3_59425, Value((double(i32(num(({ Value t131326 = get(p_59422, NM(92), SITE(88236)); add(t131326, get(T4_59421, NM(201), SITE(88237))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1814, undefined, t131325, uint32_t(3)); }), Value(0.16)}; invoke(t131323, NM(227), SITE(88238), t131324, uint32_t(5)); }); });
}
// only2 61389
Value w9595(const Call& c) { (void)c;     Value l_59487 = c[0]; Value k_59488 = restArgs(c, 1); 
return ({ const Value t131428 = l_59487; ({ const Value t131429[] = {Value(function(w9596, "", 1, {k_59488}, 2))}; invoke(t131428, NM(4), SITE(88339), t131429, uint32_t(1)); }); });
}
// dip 61904
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value z_59517 = c[0]; 
return Value((232.0 * num(({ const Value t131450[] = {z_59517, Value(5000.0), Value(14500.0)}; call(G.ease_28, undefined, t131450, uint32_t(3)); }))));
}
// shade3 62415
Value w9651(const Call& c) { (void)c;     Value K_59676 = c[0]; Value P14_59677 = c[1]; Value l_59678 = c[2]; Value d_59679 = c[3]; Value al_59680 = c[4]; 
Value c2_59681 = get(K_59676, NM(110), SITE(88473));
(void)({ const Value t131687 = c2_59681; invoke(t131687, NM(54), SITE(88474), nullptr, uint32_t(0)); });
(void)({ const Value t131688 = P14_59677; ({ const Value t131689[] = {l_59678}; invoke(t131688, NM(210), SITE(88475), t131689, uint32_t(1)); }); });
(void)({ const Value t131690 = c2_59681; invoke(t131690, NM(262), SITE(88476), nullptr, uint32_t(0)); });
(void)({ const Value t131691 = P14_59677; ({ const Value t131692[] = {d_59679, al_59680}; invoke(t131691, NM(218), SITE(88477), t131692, uint32_t(2)); }); });
(void)({ const Value t131693 = c2_59681; invoke(t131693, NM(61), SITE(88478), nullptr, uint32_t(0)); });
return undefined;
}
// function 63611
Value w9760(const Call& c) { (void)c;     Value e_60411 = c[0]; 
return listed({listed({Value((1.0 + (num(e_60411) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_60411) * 0.8))), Value(2.4)})});
}
// L2 63823
Value f9783(Value l_60534, double w_60535, Value k_60536, Value c2_60528, Value x_60530, Value d_60526, double m3_60529, Value y_60531, Value K_60523) { 
(void)({ const Value t134192 = c2_60528; invoke(t134192, NM(141), SITE(89954), nullptr, uint32_t(0)); });
(void)({ const Value t134193 = l_60534; ({ const Value t134194[] = {Value(function(w9784, "", 2, {c2_60528, x_60530, d_60526, Value(m3_60529), y_60531}, 2))}; invoke(t134193, NM(12), SITE(89955), t134194, uint32_t(1)); }); });
(void)({ const double t134195 = w_60535; set(c2_60528, NM(144), Value(t134195), SITE(89956)); t134195; });
(void)({ const Value t134200 = ({ const Value t134196 = K_60523; ({ const Value t134197[] = {({ const Value t134198 = get(K_60523, NM(154), SITE(89957)); ({ const Value t134199[] = {k_60536}; invoke(t134198, NM(237), SITE(89958), t134199, uint32_t(1)); }); })}; invoke(t134196, NM(198), SITE(89959), t134197, uint32_t(1)); }); }); set(c2_60528, NM(140), t134200, SITE(89960)); t134200; });
(void)({ const Value t134201 = c2_60528; invoke(t134201, NM(145), SITE(89961), nullptr, uint32_t(0)); });
return undefined;
}
// yoga 64078
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_60741 = c[0]; Value q2_60742 = c[1]; Value T4_60743 = c[2]; 
if ((less(get(get(K_60741, NM(102), SITE(90283)), NM(83), SITE(90284)), Value(0.1), 1) || !truthy(({ const Value t134628[] = {K_60741}; call(G.day7_1904, undefined, t134628, uint32_t(1)); })))) {
return undefined;
}
Value P14_60744 = f92(K_60741, T4_60743, undefined);
{ double e_60745 = 0.0;
for (; (e_60745 < 3.0); (e_60745 = (e_60745 + 1.0))) {
{
(void)({ const Value t134630 = P14_60744; ({ const Value t134631[] = {Value(((-3.6) + (e_60745 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t134632 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t134632, e_60745); }), Value(false)}; invoke(t134630, NM(212), SITE(90285), t134631, uint32_t(6)); }); });
(void)({ const Value t134633[] = {K_60741, q2_60742, Value(((-2.7) + (e_60745 * 2.6))), made(SHAPE(3), {({ Value t134635 = listed({TX(1025), TX(250), TX(7317)}); element(t134635, Jmod(({ double t134634 = e_60745; (t134634 + std::fabs(num(get(q2_60742, NM(92), SITE(90286))))); }), 3.0)); }), Value(1.0)}), Value(e_60745)}; call(G.doer_1907, undefined, t134633, uint32_t(5)); });
}
} }
return undefined;
}
// busker 64296
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_60870 = c[0]; Value q2_60871 = c[1]; Value T4_60872 = c[2]; 
if (less(get(get(K_60870, NM(102), SITE(90447)), NM(83), SITE(90448)), Value(0.3), 1)) {
return undefined;
}
Value P14_60873 = f92(K_60870, T4_60872, undefined);
(void)({ const Value t134896[] = {K_60870, q2_60871, Value(0.0), made(SHAPE(1507), {Value(1.0), TX(615), Value(2.0), TX(6922)})}; call(G.one4_1905, undefined, t134896, uint32_t(4)); });
(void)({ const Value t134897 = P14_60873; ({ const Value t134898[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t134897, NM(216), SITE(90449), t134898, uint32_t(5)); }); });
(void)({ const Value t134899 = P14_60873; ({ const Value t134900[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t134899, NM(213), SITE(90450), t134900, uint32_t(3)); }); });
(void)({ const Value t134901 = P14_60873; ({ const Value t134902[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t134901, NM(212), SITE(90451), t134902, uint32_t(5)); }); });
(void)({ const Value t134903 = P14_60873; ({ const Value t134904[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t134903, NM(211), SITE(90452), t134904, uint32_t(2)); }); });
{ double e_60874 = 0.0;
for (; (e_60874 < 3.0); (e_60874 = (e_60874 + 1.0))) {
(void)({ const Value t134906[] = {K_60870, q2_60871, Value((3.0 + (e_60874 * 1.0))), made(SHAPE(181), {Value((-1.0)), ((e_60874 == 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value((1.0 + e_60874))}; call(G.one4_1905, undefined, t134906, uint32_t(5)); });
} }
return undefined;
}
// function 64875
Value w9913(const Call& c) { (void)c;   const double w_61234 = num(c.fn->held_()[0]);  Value e_61235 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_61234 + (num(e_61235) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_61234 + (num(e_61235) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_61234 + (num(e_61235) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_61234 + (num(e_61235) * 1.05))))))})});
}
// cattletrail 64991
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K_61310 = c[0]; Value q2_61311 = c[1]; Value T4_61312 = c[2]; 
Value g_61313 = ({ const Value t136027[] = {K_61310, Value(90.0), Value(1.1), Value((num(({ const Value t136028 = T4_61312; ({ const Value t136029[] = {Value(1.0)}; invoke(t136028, NM(108), SITE(91134), t136029, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t136027, uint32_t(4)); }); Value d_61314 = ({ const Value t136030 = get(g_61313, NM(96), SITE(91135)); truthy(t136030) ? t136030 : Value(1.0); });
{ double e_61315 = 0.0;
for (; (e_61315 < 11.0); (e_61315 = (e_61315 + 1.0))) {
(void)({ const Value t136032 = K_61310; ({ const Value t136033[] = {(less(({ const Value t136034[] = {get(q2_61311, NM(92), SITE(91136)), Value(e_61315), Value(4.0)}; call(G.hash_29, undefined, t136034, uint32_t(3)); }), Value(0.2), 0) ? TX(1808) : TX(440)), Value(({ Value t136038 = ({ Value t136035 = get(q2_61311, NM(64), SITE(91137)); add(t136035, get(g_61313, NM(0), SITE(91138))); }); (num(t136038) - (num(d_61314) * num(({ double t136037 = (e_61315 * 2.5); add(Value(t136037), ({ const Value t136036[] = {get(q2_61311, NM(92), SITE(91139)), Value(e_61315)}; call(G.hash_29, undefined, t136036, uint32_t(2)); })); })))); })), ({ Value t136040 = get(q2_61311, NM(88), SITE(91140)); add(t136040, Value((2.2 * num(({ const Value t136039[] = {get(q2_61311, NM(92), SITE(91141)), Value(e_61315), Value(2.0)}; call(G.hash_29, undefined, t136039, uint32_t(3)); }))))); }), made(SHAPE(1608), {d_61314, Value(({ double t136041 = (num(get(K_61310, NM(105), SITE(91142))) * 2.6); (t136041 + (e_61315 * 1.3)); })), ({ Value t136042 = listed({TX(969), TX(7302), TX(943), TX(7348)}); element(t136042, Jmod(e_61315, 4.0)); }), ((Jmod(e_61315, 4.0) == 1.0) ? TX(6963) : ({ 0.0; undefined; })), ({ Value t136043 = get(K_61310, NM(105), SITE(91143)); add(t136043, Value(e_61315)); })})}; invoke(t136032, NM(926), SITE(91144), t136033, uint32_t(4)); }); });
} }
(void)f2475(K_61310, q2_61311, ({ Value t136044 = get(g_61313, NM(0), SITE(91145)); (num(t136044) - (num(d_61314) * 30.6)); }), d_61314, 1.1, T4_61312, MISSING);
(void)({ const Value t136045 = K_61310; ({ const Value t136046[] = {TX(502), Value(({ Value t136048 = ({ Value t136047 = get(q2_61311, NM(64), SITE(91146)); add(t136047, get(g_61313, NM(0), SITE(91147))); }); (num(t136048) - (num(d_61314) * 28.0)); })), get(q2_61311, NM(88), SITE(91148)), made(SHAPE(1512), {d_61314, Value((num(get(K_61310, NM(105), SITE(91149))) * 6.0)), TX(2102)})}; invoke(t136045, NM(926), SITE(91150), t136046, uint32_t(4)); }); });
return undefined;
}
// wing3 65595
Value f9983(double a2_61705, double w_61706, double f3_61707, Value P14_61700, Value st4_61702, Value log_61701, Value i_61698, Value rf_61703) { 
(void)({ const Value t137141 = P14_61700; ({ const Value t137142[] = {Value(a2_61705), Value(0.0), Value(w_61706), Value(2.6), st4_61702}; invoke(t137141, NM(212), SITE(91799), t137142, uint32_t(5)); }); });
(void)({ const Value t137143 = P14_61700; ({ const Value t137144[] = {Value(a2_61705), Value(2.6), Value(w_61706), Value((3.0 * f3_61707)), log_61701}; invoke(t137143, NM(212), SITE(91800), t137144, uint32_t(5)); }); });
if (less(get(P14_61700, NM(200), SITE(91801)), Value(5.0), 1)) {
(void)({ const Value t137145 = P14_61700; ({ const Value t137146[] = {({ const Value t137147 = global(NM(136), SITE(91802)); ({ const Value t137148[] = {made(SHAPE(10), {Value((6.0 * f3_61707))}), Value(function(w9984, "", 2, {Value(a2_61705), Value(w_61706)}, 2))}; invoke(t137147, NM(80), SITE(91803), t137148, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t137145, NM(213), SITE(91804), t137146, uint32_t(3)); }); });
}
{ double e_61710 = 0.0;
for (; (e_61710 < f3_61707); (e_61710 = (e_61710 + 1.0))) {
(void)({ const Value t137150 = P14_61700; ({ const Value t137151[] = {Value((a2_61705 + 1.3)), Value((3.3 + (e_61710 * 3.0))), Value(std::floor(((w_61706 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t137152 = add(get(i_61698, NM(86), SITE(91805)), Value(a2_61705)); add(t137152, Value(e_61710)); }), made(SHAPE(27), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t137150, NM(222), SITE(91806), t137151, uint32_t(10)); }); });
} }
(void)({ const Value t137153 = P14_61700; ({ const Value t137154[] = {Value((a2_61705 + 1.3)), Value(0.6), Value(std::floor(((w_61706 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_61698, NM(86), SITE(91807)), Value(a2_61705)), Value(9.0)), made(SHAPE(27), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t137153, NM(222), SITE(91808), t137154, uint32_t(10)); }); });
(void)({ const Value t137155 = P14_61700; ({ const Value t137156[] = {listed({listed({Value((a2_61705 - 1.1)), Value(((2.6 + (3.0 * f3_61707)) - 0.4))}), listed({Value((a2_61705 + 1.6)), Value(((2.6 + (3.0 * f3_61707)) + 3.2))}), listed({Value(((a2_61705 + w_61706) - 1.6)), Value(((2.6 + (3.0 * f3_61707)) + 3.2))}), listed({Value(((a2_61705 + w_61706) + 1.1)), Value(((2.6 + (3.0 * f3_61707)) - 0.4))})}), ({ const Value t137157 = P14_61700; ({ const Value t137158[] = {rf_61703}; invoke(t137157, NM(217), SITE(91809), t137158, uint32_t(1)); }); })}; invoke(t137155, NM(211), SITE(91810), t137156, uint32_t(2)); }); });
for (Walk t137159(listed({Value(0.22), Value(0.78)})); t137159.next();) { Value e_61711 = t137159.now();
(void)({ const Value t137160 = P14_61700; ({ const Value t137161[] = {Value(((a2_61705 + (num(e_61711) * w_61706)) - 1.2)), Value(((2.6 + (3.0 * f3_61707)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_61701, rf_61703, Value(0.3)}; invoke(t137160, NM(221), SITE(91811), t137161, uint32_t(8)); }); });
}
return undefined;
}
// camel 66594
Value w10056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137681[] = {Value(6.0), G.camel_1965}; call(G.set5_1954, undefined, t137681, uint32_t(2)); });
}
// fig 66594
Value w10061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137686[] = {Value(5.0), Value(function(w10062, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137686, uint32_t(2)); });
}
// sacks 66846
Value w10093(const Call& c) { (void)c;     Value c2_62161 = c[0]; Value a2_62162 = c[1]; Value b_62163 = c[2]; Value y_62164 = c[3]; 
{ double r_62165 = 0.0;
for (; (r_62165 < 3.0); (r_62165 = (r_62165 + 1.0))) {
{ Value x_62166 = add(a2_62162, Value((r_62165 * 0.22)));
for (; ({ Value t137839 = x_62166; less(t137839, Value(({ double t137838 = (num(b_62163) - 0.4); (t137838 - (r_62165 * 0.2)); })), 0); }); (void)(x_62166 = add(x_62166, Value(0.56)))) {
{
Value Y_62167 = add(y_62164, Value((r_62165 * 0.24)));
(void)({ const Value t137840 = c2_62161; ({ const Value t137841[] = {add(x_62166, Value(0.06)), Y_62167}; invoke(t137840, NM(148), SITE(92105), t137841, uint32_t(2)); }); });
(void)({ const Value t137842 = c2_62161; ({ const Value t137843[] = {Value((num(x_62166) - 0.03)), add(Y_62167, Value(0.12)), add(x_62166, Value(0.08)), add(Y_62167, Value(0.24))}; invoke(t137842, NM(329), SITE(92106), t137843, uint32_t(4)); }); });
(void)({ const Value t137844 = c2_62161; ({ const Value t137845[] = {add(x_62166, Value(0.48)), add(Y_62167, Value(0.24))}; invoke(t137844, NM(147), SITE(92107), t137845, uint32_t(2)); }); });
(void)({ const Value t137846 = c2_62161; ({ const Value t137847[] = {add(x_62166, Value(0.58)), add(Y_62167, Value(0.12)), add(x_62166, Value(0.48)), Y_62167}; invoke(t137846, NM(329), SITE(92108), t137847, uint32_t(4)); }); });
(void)({ const Value t137848 = c2_62161; invoke(t137848, NM(146), SITE(92109), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// at5 67505
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K_62660 = c[0]; Value i_62661 = c[1]; Value T4_62662 = c[2]; Value t139087 = c[3]; if (t139087.undef()) t139087 = Value(0.0); Value a2_62663 = t139087; 
Value P14_62664 = ({ const Value t139088[] = {K_62660, add(get(i_62661, NM(64), SITE(92881)), a2_62663), get(i_62661, NM(88), SITE(92882)), get(T4_62662, NM(204), SITE(92883))}; call(G.spot_1992, undefined, t139088, uint32_t(4)); });
(void)({ const double t139089 = 0.9; set(get(K_62660, NM(110), SITE(92884)), NM(144), Value(t139089), SITE(92885)); t139089; });
(void)({ Value t139091 = get(K_62660, NM(110), SITE(92887)); ({ const Value t139090 = get(T4_62662, NM(204), SITE(92886)); set(t139091, NM(140), t139090, SITE(92888)); t139090; }); });
return P14_62664;
}
// function 67635
Value w10218(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_62775 = c.fn->held_()[0]; const Value T4_62768 = c.fn->held_()[1]; const Value i_62767 = c.fn->held_()[2];   
(void)({ const Value t139358 = W8_62775; ({ const Value t139359[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_62768, NM(204), SITE(93065)), Value(0.7)}; invoke(t139358, NM(213), SITE(93066), t139359, uint32_t(3)); }); });
{ double e_62784 = 0.0;
for (; (e_62784 < 5.0); (e_62784 = (e_62784 + 1.0))) {
(void)({ const Value t139361 = W8_62775; ({ const Value t139362[] = {Value(((-1.8) + (e_62784 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t139363 = T4_62768; ({ const Value t139364[] = {({ Value t139366 = G.STRONG_1989; element(t139366, Jmod(num(({ Value t139365 = get(i_62767, NM(86), SITE(93067)); add(t139365, Value((e_62784 * 3.0))); })), 9.0)); })}; invoke(t139363, NM(206), SITE(93068), t139364, uint32_t(1)); }); }), Value(false)}; invoke(t139361, NM(212), SITE(93069), t139362, uint32_t(6)); }); });
} }
return undefined;
}
// quivers 68185
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value K_63115 = c[0]; Value i_63116 = c[1]; Value T4_63117 = c[2]; 
if (!truthy(({ const Value t140546[] = {K_63115, i_63116, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t140546, uint32_t(4)); }))) {
return undefined;
}
Value P14_63118 = ({ const Value t140547[] = {K_63115, i_63116, T4_63117}; call(G.at5_2018, undefined, t140547, uint32_t(3)); }); Value l_63119 = Value(array());
{ double e_63120 = 0.0;
for (; (e_63120 < 11.0); (e_63120 = (e_63120 + 1.0))) {
{
bool big3_63121 = less(({ const Value t140549 = T4_63117; ({ const Value t140550[] = {Value((e_63120 + 50.0))}; invoke(t140549, NM(108), SITE(93911), t140550, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t140551 = l_63119; ({ const Value t140552[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t140555 = (e_63120 * 0.618); add(Value(t140555), ({ const Value t140553 = T4_63117; ({ const Value t140554[] = {Value(70.0)}; invoke(t140553, NM(108), SITE(93912), t140554, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_63121 ? (3.0 + (2.4 * num(({ const Value t140556 = T4_63117; ({ const Value t140557[] = {Value(e_63120)}; invoke(t140556, NM(108), SITE(93913), t140557, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t140558 = T4_63117; ({ const Value t140559[] = {Value(e_63120)}; invoke(t140558, NM(108), SITE(93914), t140559, uint32_t(1)); }); }))))))})}; invoke(t140551, NM(5), SITE(93915), t140552, uint32_t(1)); }); });
}
} }
(void)({ const Value t140560[] = {K_63115, P14_63118, get(T4_63117, NM(206), SITE(93916)), l_63119, get(i_63116, NM(86), SITE(93917)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2023, undefined, t140560, uint32_t(6)); });
{ double e_63122 = 0.0;
for (; (e_63122 < 8.0); (e_63122 = (e_63122 + 1.0))) {
(void)({ double t140569 = ({ double t140565 = ({ double t140562 = (num(get(i_63116, NM(64), SITE(93918))) - 30.0); (t140562 + (e_63122 * 8.4)); }); (t140565 + (3.0 * num(({ const Value t140563 = T4_63117; ({ const Value t140564[] = {Value((e_63122 + 20.0))}; invoke(t140563, NM(108), SITE(93919), t140564, uint32_t(1)); }); })))); }); double t140570 = (num(get(i_63116, NM(88), SITE(93920))) - 1.0); double t140571 = (4.5 + (3.0 * num(({ const Value t140566 = T4_63117; ({ const Value t140567[] = {Value((e_63122 + 30.0))}; invoke(t140566, NM(108), SITE(93921), t140567, uint32_t(1)); }); })))); Value t140572 = ({ Value t140568 = get(i_63116, NM(86), SITE(93922)); add(t140568, Value(e_63122)); }); f2526(K_63115, TX(7532), Value(t140569), Value(t140570), Value(t140571), t140572, get(T4_63117, NM(206), SITE(93923)), undefined, undefined); });
} }
return undefined;
}
// function 68761
Value w10307(const Call& c) { (void)c;   const Value K_63262 = c.fn->held_()[0]; const Value c2_63268 = c.fn->held_()[1]; const Value i_63263 = c.fn->held_()[2];  Value X_63281 = c[0]; Value z_63282 = c[1]; Value o_63283 = c[2]; 
return f10306(X_63281, z_63282, Value(function(w10308, "", 0, {K_63262, X_63281, z_63282, o_63283}, 2)), c2_63268, K_63262, i_63263);
}
// function 68914
Value w10331(const Call& c) { (void)c;   const Value S37_63338 = c.fn->held_()[0];  Value x_63340 = c[0]; Value e_63341 = c[1]; 
if (less(({ const Value t141143 = S37_63338; ({ const Value t141144[] = {add(Value(80.0), e_63341)}; invoke(t141143, NM(108), SITE(94291), t141144, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_63342 = (less(({ const Value t141145 = S37_63338; ({ const Value t141146[] = {add(Value(84.0), e_63341)}; invoke(t141145, NM(108), SITE(94292), t141146, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_63343 = ({ const Value t141147 = S37_63338; ({ const Value t141148[] = {add(Value(88.0), e_63341)}; invoke(t141147, NM(108), SITE(94293), t141148, uint32_t(1)); }); });
if (less(w_63343, Value(0.5), 0)) {
(void)({ Value t141150 = get(S37_63338, NM(968), SITE(94294)); Value t141151 = add(get(S37_63338, NM(90), SITE(94295)), x_63340); double t141152 = ({ double t141149 = (num(get(S37_63338, NM(88), SITE(94296))) - 1.0); (t141149 - (0.3 * num(e_63341))); }); Value t141153 = add(Value((num(get(S37_63338, NM(92), SITE(94297))) * 5.0)), e_63341); f2530(t141150, t141151, Value(t141152), t141153, made(SHAPE(3), {TX(51), Value(d_63342)})); });
} else {
(void)({ const Value t141154 = S37_63338; ({ const Value t141155[] = {x_63340, made(SHAPE(1667), {Value((1.0 + (0.3 * num(e_63341)))), Value(d_63342), Value((less(w_63343, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_63343, Value(0.8), 1) ? TX(49) : TX(51))}), add(Value(9.0), e_63341)}; invoke(t141154, NM(107), SITE(94298), t141155, uint32_t(3)); }); });
}
return undefined;
}
// tea 69108
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63435 = c[0]; 
const Value t141471 = S37_63435; needObject(t141471); Value P14_63436 = get(t141471, NM(614), SITE(94493)); Value mat5_63437 = get(t141471, NM(206), SITE(94494)); Value K_63438 = get(t141471, NM(968), SITE(94495));
(void)({ const Value t141472[] = {S37_63435, Value(0.0), Value(3.4), Value(2.15), ({ const Value t141473 = S37_63435; ({ const Value t141474[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141473, NM(899), SITE(94496), t141474, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t141472, uint32_t(5)); });
(void)({ const Value t141475[] = {S37_63435, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2046, undefined, t141475, uint32_t(4)); });
(void)({ const Value t141476 = P14_63436; ({ const Value t141477[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t141478[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_63437, undefined, t141478, uint32_t(1)); })}; invoke(t141476, NM(211), SITE(94497), t141477, uint32_t(2)); }); });
(void)({ const Value t141479 = S37_63435; ({ const Value t141480[] = {Value(function(w10363, "", 0, {P14_63436, S37_63435, K_63438}, 2))}; invoke(t141479, NM(1015), SITE(94498), t141480, uint32_t(1)); }); });
(void)f2593(S37_63435, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t141481 = S37_63435; ({ const Value t141482[] = {Value((-0.3)), Value(2.0)}; invoke(t141481, NM(1526), SITE(94499), t141482, uint32_t(2)); }); });
return undefined;
}
// lot 74142
Value w10702(const Call& c) { Globals& G = *now_; (void)c;     Value raw_65868 = c[0]; Value i_65869 = c[1]; 
Value own8_65871 = f10703(i_65869, raw_65868);
if (!truthy(double(i32(num(i_65869)) & i32(1.0)))) {
return ({ const Value t148180[] = {i_65869}; call(raw_65868, undefined, t148180, uint32_t(1)); });
}
Value by2_65872 = listed({f10703(Value((num(i_65869) - 1.0)), raw_65868), f10703(add(i_65869, Value(1.0)), raw_65868)});
Value k_65873 = own8_65871;
while (truthy(({ const Value t148181 = by2_65872; ({ const Value t148182[] = {k_65873}; invoke(t148181, NM(249), SITE(98662), t148182, uint32_t(1)); }); }))) {
(void)(k_65873 = Value(Jmod(num(add(k_65873, Value(1.0))), 6.0)));
}
return (equal(k_65873, own8_65871) ? ({ const Value t148183[] = {i_65869}; call(raw_65868, undefined, t148183, uint32_t(1)); }) : Value((num(({ Value t148184 = G.LOTS2_2207; element(t148184, k_65873); })) - 0.03)));
}
// cloth 74940
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_66359 = c[0]; Value X_66360 = c[1]; Value z_66361 = c[2]; Value dir_66362 = c[3]; Value l_66363 = c[4]; Value col_66364 = c[5]; Value ink_66365 = c[6]; 
const Value t149841 = listOf(({ const Value t149840[] = {K_66359, X_66360, z_66361}; call(G.foot4_2120, undefined, t149840, uint32_t(3)); })); Value x_66366 = element(t149841, 0.0); Value y_66367 = element(t149841, 1.0); Value m3_66368 = element(t149841, 2.0); Value P14_66369 = ({ const Value t149842[] = {K_66359, x_66366, y_66367, m3_66368, ({ const Value t149843 = ink_66365; truthy(t149843) ? t149843 : get(K_66359, NM(205), SITE(99624)); }), dir_66362}; call(G.pen5_2078, undefined, t149842, uint32_t(6)); });
(void)({ const double t149844 = 0.8; set(get(K_66359, NM(110), SITE(99625)), NM(144), Value(t149844), SITE(99626)); t149844; });
(void)({ const Value t149845 = P14_66369; ({ const Value t149846[] = {l_66363, ({ const Value t149847 = K_66359; ({ const Value t149848[] = {({ const Value t149849 = K_66359; ({ const Value t149850[] = {({ const Value t149851 = K_66359; ({ const Value t149852[] = {z_66361, ({ const Value t149853 = get(K_66359, NM(154), SITE(99627)); ({ const Value t149854[] = {col_66364}; invoke(t149853, NM(237), SITE(99628), t149854, uint32_t(1)); }); })}; invoke(t149851, NM(256), SITE(99629), t149852, uint32_t(2)); }); }), get(get(K_66359, NM(154), SITE(99630)), NM(63), SITE(99631)), Value((0.3 * num(get(get(K_66359, NM(154), SITE(99632)), NM(189), SITE(99633)))))}; invoke(t149849, NM(199), SITE(99634), t149850, uint32_t(3)); }); })}; invoke(t149847, NM(198), SITE(99635), t149848, uint32_t(1)); }); })}; invoke(t149845, NM(211), SITE(99636), t149846, uint32_t(2)); }); });
return P14_66369;
}
// function 75226
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_66587 = c.fn->held_()[0]; const Value wet6_66588 = c.fn->held_()[1]; const Value most_66589 = c.fn->held_()[2];  Value d_66590 = c[0]; 
return ({ const Value t150385[] = {dry6_66587, wet6_66588, Value((num(({ const Value t150386[] = {d_66590}; call(G.green2_2220, undefined, t150386, uint32_t(1)); })) * num(most_66589)))}; call(G.rgb3_2221, undefined, t150385, uint32_t(3)); });
}
// hot2 75230
Value w10811(const Call& c) { (void)c;     Value e_66594 = c[0]; 
return Value(((less(get(e_66594, NM(189), SITE(100014)), Value(0.3), 0) && less(get(e_66594, NM(297), SITE(100015)), Value(22.0), 1)) && less(get(get(e_66594, NM(102), SITE(100016)), NM(468), SITE(100017)), Value(0.2), 0)));
}
// species 75506
Value w10838(const Call& c) { (void)c;     Value r_66709 = c[0]; 
return (less(r_66709, Value(0.8), 0) ? listed({TX(7644), Value(0.4), Value(1.0)}) : (less(r_66709, Value(0.9), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : (less(r_66709, Value(0.94), 0) ? listed({TX(7507), Value(1.2), Value(2.6)}) : (less(r_66709, Value(0.98), 0) ? listed({TX(2021), Value(1.8), Value(3.6)}) : listed({TX(7532), Value(3.0), Value(5.5)})))));
}
// species 75786
Value w10847(const Call& c) { (void)c;     Value r_66718 = c[0]; 
return (less(r_66718, Value(0.34), 0) ? listed({TX(1963), Value(5.0), Value(9.0)}) : (less(r_66718, Value(0.62), 0) ? listed({TX(1962), Value(6.0), Value(10.0)}) : (less(r_66718, Value(0.8), 0) ? listed({TX(7526), Value(6.0), Value(11.0)}) : listed({TX(2021), Value(3.0), Value(5.0)}))));
}
// function 76761
Value w10908(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66853 = c.fn->held_()[0];   
return ({ const Value t150930[] = {S37_66853, Value(2.6), Value(1.0), made(SHAPE(3), {TX(49), Value((-1.0))})}; call(G.sit_2253, undefined, t150930, uint32_t(4)); });
}
// function 78776
Value w11059(const Call& c) { (void)c;     Value __67564 = c[0]; Value e_67565 = c[1]; 
return listed({add(Value((-9.5)), e_67565), Value(3.35)});
}
// function 79283
Value w11100(const Call& c) { (void)c;     Value __67898 = c[0]; Value e_67899 = c[1]; 
return listed({Value(((-9.6) + (num(e_67899) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_67899)) & i32(1.0)))))});
}
// icecream 79509
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value K_68058 = c[0]; Value q2_68059 = c[1]; Value T4_68060 = c[2]; 
(void)({ const Value t154191[] = {K_68058, made(SHAPE(1183), {TX(705), get(q2_68059, NM(64), SITE(102154)), Value(1.0), Value(0.0), Value(5.4), TX(7811), Value(0.0), Value(1.0)}), Value((num(get(q2_68059, NM(88), SITE(102155))) - 1.2)), (less(get(q2_68059, NM(88), SITE(102158)), Value(52.0), 0) ? get(get(K_68058, NM(101), SITE(102156)), NM(344), SITE(102157)) : Value(function(w11119, "", 1, {K_68058, q2_68059}, 2)))}; call(G.park_2319, undefined, t154191, uint32_t(4)); });
double n3_68061 = (2.0 + double(i32((num(({ const Value t154192 = T4_68060; ({ const Value t154193[] = {Value(1.0)}; invoke(t154192, NM(108), SITE(102159), t154193, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68063 = 0.0;
for (; (j_68063 < n3_68061); (j_68063 = (j_68063 + 1.0))) {
(void)({ const Value t154195 = K_68058; ({ const Value t154196[] = {Value(({ double t154197 = (num(get(q2_68059, NM(64), SITE(102160))) - 1.6); (t154197 - (j_68063 * 0.9)); })), add(get(q2_68059, NM(88), SITE(102161)), Value(0.8)), ({ Obj* t154198 = object(3); copyInto(t154198, ({ const Value t154199 = K_68058; ({ const Value t154200[] = {({ Value t154201 = get(q2_68059, NM(92), SITE(102162)); add(t154201, Value((j_68063 * 3.0))); })}; invoke(t154199, NM(330), SITE(102163), t154200, uint32_t(1)); }); })); t154198->put(NM(117), Value((truthy(double(i32(j_68063) & i32(1.0))) ? 0.68 : 1.0))); t154198->put(NM(96), Value(1.0)); Value{t154198}; })}; invoke(t154195, NM(107), SITE(102164), t154196, uint32_t(3)); }); });
} }
if (less(get(get(K_68058, NM(154), SITE(102165)), NM(189), SITE(102166)), Value(0.02), 1)) {
{
Value P14_68064 = ({ const Value t154202[] = {K_68058, T4_68060}; call(G.small5_2316, undefined, t154202, uint32_t(2)); });
(void)({ const Value t154203[] = {K_68058, P14_68064, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2073, NM(786), SITE(102167)), Value(1.2)}; call(G.tube4_2080, undefined, t154203, uint32_t(5)); });
}
}
return undefined;
}
// ring5 81525
Value f11269(double k_69015, Value c2_68988, Value at14_68998, Value sd_68996, Value i_68986, double zn_68995, double zf_68994) { 
(void)({ const Value t157029 = c2_68988; invoke(t157029, NM(141), SITE(103862), nullptr, uint32_t(0)); });
{ double e_69016 = 0.0;
for (; (e_69016 <= 48.0); (e_69016 = (e_69016 + 1.0))) {
(void)({ const Value t157031 = c2_68988; const Value t157032 = element(t157031, (truthy(e_69016) ? TX(89) : TX(90))); ({ Arr* t157033 = array(1); spread(t157033, ({ Arr* t157034 = array(1); spread(t157034, f11268(k_69015, e_69016, sd_68996, i_68986, zn_68995, zf_68994)); const Value t157034r = call(at14_68998, undefined, t157034->a, uint32_t(t157034->n)); keep(t157034); t157034r; })); const Value t157033r = call(t157032, t157031, t157033->a, uint32_t(t157033->n)); keep(t157033); t157033r; }); });
} }
(void)({ const Value t157035 = c2_68988; invoke(t157035, NM(146), SITE(103863), nullptr, uint32_t(0)); });
return undefined;
}
// function 82000
Value w11321(const Call& c) { (void)c;     Value x_69363 = c[0]; 
return f11319(listed({listed({x_69363, Value(0.4)}), listed({x_69363, Value(13.0)})}));
}
// function 83738
Value w11468(const Call& c) { (void)c;   const Value x_69920 = c.fn->held_()[0]; const Value d_69922 = c.fn->held_()[1];  Value __69923 = c[0]; Value i_69924 = c[1]; 
return add(x_69920, Value((num(i_69924) * num(d_69922))));
}
// area 84168
Value w11515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_70089 = c[0]; Value v_70090 = c[1]; Value t159753 = c[2]; if (t159753.undef()) t159753 = Value(0.34); Value s2_70091 = t159753; 
(void)({ const Value t159754 = self; ({ const Value t159755[] = {l_70089}; invoke(t159754, NM(210), SITE(105456), t159755, uint32_t(1)); }); });
(void)({ const Value t159756 = get(self, NM(110), SITE(105457)); invoke(t159756, NM(146), SITE(105458), nullptr, uint32_t(0)); });
if (truthy(v_70090)) {
{
(void)({ Value t159762 = get(self, NM(110), SITE(105462)); ({ const Value t159761 = (!truthy(({ const Value t159759 = global(NM(136), SITE(105460)); ({ const Value t159760[] = {v_70090}; invoke(t159759, NM(1445), SITE(105461), t159760, uint32_t(1)); }); })) ? v_70090 : ({ const Value t159757 = self; ({ const Value t159758[] = {v_70090}; invoke(t159757, NM(529), SITE(105459), t159758, uint32_t(1)); }); })); set(t159762, NM(49), t159761, SITE(105463)); t159761; }); });
(void)({ const Value t159763 = get(self, NM(110), SITE(105464)); invoke(t159763, NM(143), SITE(105465), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_70091)) {
{
(void)({ const Value t159764 = self; ({ const Value t159765[] = {(equal(s2_70091, Value(true)) ? Value(0.34) : s2_70091)}; invoke(t159764, NM(205), SITE(105466), t159765, uint32_t(1)); }); });
(void)({ const Value t159766 = get(self, NM(110), SITE(105467)); invoke(t159766, NM(145), SITE(105468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stall 84895
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70574 = c[0]; Value w_70575 = c[1]; Value h4_70576 = c[2]; Value sd_70577 = c[3]; 
Value A3_70578 = ({ Value t160717 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t160717, Jmod(num(sd_70577), 5.0)); });
for (Walk t160718(listed({Value((-1.55)), Value(1.5)})); t160718.next();) { Value x_70579 = t160718.now();
(void)({ const Value t160719 = B12_70574; ({ const Value t160720[] = {x_70579, Value(0.0), Value(0.07), Value(2.6), G.POST_2559}; invoke(t160719, NM(212), SITE(105867), t160720, uint32_t(5)); }); });
}
(void)({ const Value t160721 = B12_70574; ({ const Value t160722[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t160721, NM(212), SITE(105868), t160722, uint32_t(5)); }); });
{ double r_70580 = 0.0;
for (; (r_70580 < 2.0); (r_70580 = (r_70580 + 1.0))) {
{ double i_70581 = 0.0;
for (; (i_70581 < 12.0); (i_70581 = (i_70581 + 1.0))) {
(void)({ const Value t160725 = B12_70574; ({ const Value t160726[] = {Value(({ double t160727 = ((-1.5) + (i_70581 * 0.27)); (t160727 + (r_70580 * 0.1)); })), Value((1.13 + (r_70580 * 0.15))), Value(0.13), ({ const Value t160728[] = {B12_70574, ((Jmod(num(sd_70577), 5.0) == 3.0) ? ({ Value t160729 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t160729, double(i32(i_70581) & i32(3.0))); }) : ({ Value t160731 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t160731, double(i32(num(add(Value(({ double t160730 = std::floor((i_70581 / 3.0)); (t160730 + r_70580); })), sd_70577))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2545, undefined, t160728, uint32_t(3)); })}; invoke(t160725, NM(215), SITE(105869), t160726, uint32_t(4)); }); });
} }
} }
{ double e_70582 = 0.0;
for (; (e_70582 < 8.0); (e_70582 = (e_70582 + 1.0))) {
(void)({ const Value t160733 = B12_70574; ({ const Value t160734[] = {listed({listed({Value(((-1.6) + (e_70582 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_70582 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_70582 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_70582 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_70582) & i32(1.0))) ? A3_70578 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t160733, NM(211), SITE(105870), t160734, uint32_t(3)); }); });
} }
if (truthy(get(B12_70574, NM(97), SITE(105871)))) {
{
(void)({ const Value t160735 = B12_70574; ({ const Value t160736[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2519}; invoke(t160735, NM(215), SITE(105872), t160736, uint32_t(4)); }); });
(void)({ const Value t160737 = B12_70574; ({ const Value t160738[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2519, Value(0.6)}; invoke(t160737, NM(288), SITE(105873), t160738, uint32_t(5)); }); });
}
}
return undefined;
}
// remember 85477
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value w_70848 = c[0]; Value k_70849 = c[1]; Value make6_70850 = c[2]; 
Value m3_70851 = ({ const Value t161397 = G.places_2581; ({ const Value t161398[] = {w_70848}; invoke(t161397, NM(159), SITE(106299), t161398, uint32_t(1)); }); });
if (!truthy(m3_70851)) {
(void)({ const Value t161399 = G.places_2581; ({ const Value t161400[] = {w_70848, (m3_70851 = construct(global(NM(375), SITE(106300)), nullptr, uint32_t(0)))}; invoke(t161399, NM(162), SITE(106301), t161400, uint32_t(2)); }); });
}
Value q2_70852 = ({ const Value t161401 = m3_70851; ({ const Value t161402[] = {k_70849}; invoke(t161401, NM(159), SITE(106302), t161402, uint32_t(1)); }); });
if (!truthy(q2_70852)) {
{
if (less(get(m3_70851, NM(160), SITE(106303)), Value(24.0), 1)) {
(void)({ const Value t161403 = m3_70851; ({ const Value t161404[] = {get(({ const Value t161406 = ({ const Value t161405 = m3_70851; invoke(t161405, NM(421), SITE(106304), nullptr, uint32_t(0)); }); invoke(t161406, NM(474), SITE(106305), nullptr, uint32_t(0)); }), NM(475), SITE(106306))}; invoke(t161403, NM(476), SITE(106307), t161404, uint32_t(1)); }); });
}
(void)({ const Value t161407 = m3_70851; ({ const Value t161408[] = {k_70849, (q2_70852 = call(make6_70850, undefined, nullptr, uint32_t(0)))}; invoke(t161407, NM(162), SITE(106308), t161408, uint32_t(2)); }); });
}
}
return q2_70852;
}
// b 85493
Value w11677(const Call& c) { (void)c;   const Value d_70865 = c.fn->held_()[0];  Value z_70869 = c[0]; 
return Value((num(({ Value t161420 = get(d_70865, NM(1039), SITE(106329)); add(t161420, Value(f11675(z_70869, d_70865))); })) - 14.0));
}
// function 85792
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value k_70884 = c[0]; 
return element(G.BEASTS_812, k_70884);
}
// function 87110
Value w11717(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70979 = c.fn->held_()[0]; const Value w_70978 = c.fn->held_()[1]; const Value side7_70980 = c.fn->held_()[2];   
bool hall3_70981 = ({ Value t161628 = get(q2_70979, NM(75), SITE(106483)); !equal(t161628, ({ 0.0; undefined; })); }); Value L2_70982 = (hall3_70981 ? ({ const Value t161629[] = {w_70978, q2_70979}; call(G.hallPlace_2583, undefined, t161629, uint32_t(2)); }) : ({ const Value t161630[] = {w_70978, q2_70979}; call(G.domePlace_2584, undefined, t161630, uint32_t(2)); }));
if (less(side7_70980, Value(0.0), 0)) {
return ({ const Value t161631 = global(NM(2), SITE(106484)); ({ const Value t161632[] = {({ const Value t161633 = global(NM(2), SITE(106485)); ({ const Value t161634[] = {L2_70982}; invoke(t161633, NM(1466), SITE(106486), t161634, uint32_t(1)); }); }), made(SHAPE(1779), {Value(function(w11718, "s", 1, {}, 2)), side7_70980, (hall3_70981 ? get(q2_70979, NM(109), SITE(106487)) : ({ Value t161635 = get(q2_70979, NM(1601), SITE(106488)); add(t161635, get(q2_70979, NM(69), SITE(106489))); }))})}; invoke(t161631, NM(406), SITE(106490), t161632, uint32_t(2)); }); });
}
Value sum5_70983 = (hall3_70981 ? ({ Value t161636 = get(q2_70979, NM(75), SITE(106491)); add(t161636, get(q2_70979, NM(76), SITE(106492))); }) : Value((2.0 * num(get(q2_70979, NM(1039), SITE(106493)))))); Value s2_70984 = Value(function(w11719, "s2", 1, {sum5_70983}, 2)); Value seed2_70985 = add(get(L2_70982, NM(86), SITE(106494)), Value(7.0));
if (hall3_70981) {
{
Value h4_70989 = ({ Obj* t161637 = object(2); copyInto(t161637, q2_70979); t161637->put(NM(86), seed2_70985); Value{t161637}; });
return ({ Obj* t161638 = object(11); copyInto(t161638, ({ const Value t161639[] = {w_70978, q2_70979}; call(G.hallPlace_2583, undefined, t161639, uint32_t(2)); })); t161638->put(NM(167), h4_70989); t161638->put(NM(1), add(TX(1875), seed2_70985)); t161638->put(NM(86), seed2_70985); t161638->put(NM(1580), get(L2_70982, NM(86), SITE(106495))); t161638->put(NM(91), side7_70980); t161638->put(NM(64), s2_70984); t161638->put(NM(312), get(q2_70979, NM(109), SITE(106496))); t161638->put(NM(342), Value(function(w11720, "ground", 1, {w_70978, s2_70984, q2_70979, sum5_70983}, 2))); t161638->put(NM(217), Value(function(w11721, "roof", 2, {h4_70989, w_70978}, 2))); t161638->put(NM(1577), Value(function(w11722, "may", 2, {h4_70989, w_70978}, 2))); Value{t161638}; });
}
}

return made(SHAPE(1780), {q2_70979, add(TX(1506), seed2_70985), seed2_70985, get(L2_70982, NM(86), SITE(106497)), TX(1400), side7_70980, s2_70984, ({ double t161640 = (60.0 - num(get(q2_70979, NM(1601), SITE(106498)))); add(Value(t161640), get(q2_70979, NM(69), SITE(106499))); }), Value(function(w11724, "a", 1, {q2_70979}, 2)), Value(function(w11725, "b", 1, {q2_70979}, 2)), Value(function(w11726, "ground", 1, {w_70978, s2_70984, q2_70979, sum5_70983}, 2)), Value(function(w11727, "may", 2, {q2_70979}, 2))});
}
// sum2 87829
Value w11763(const Call& c) { (void)c;     Value q2_71149 = c[0]; 
return Value(Jmod(Jround(num(get(q2_71149, NM(75), SITE(106682)))), 1000.0));
}
// matOf 89570
Value w11868(const Call& c) { (void)c;     Value K_71715 = c[0]; Value T4_71716 = c[1]; 
Value f3_71717 = Value(function(w11869, "f3", 1, {T4_71716}, 2));
(void)({ const Value t163594 = Value(function(w11870, "", 1, {K_71715}, 2)); set(f3_71717, NM(1610), t163594, SITE(107610)); t163594; });
return f3_71717;
}
// fadeAt 91331
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value u_72607 = c[0]; Value a2_72608 = c[1]; Value b_72609 = c[2]; Value r_72610 = c[3]; 
return Value(({ Value t165525 = ({ const Value t165523[] = {Value(((num(u_72607) - num(a2_72608)) / num(r_72610)))}; call(G.clamp_25, undefined, t165523, uint32_t(1)); }); (num(t165525) * num(({ const Value t165524[] = {Value(((num(b_72609) - num(u_72607)) / num(r_72610)))}; call(G.clamp_25, undefined, t165524, uint32_t(1)); }))); }));
}
// mirror 94810
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_73860 = c[0]; Value q2_73861 = c[1]; Value T4_73862 = c[2]; 
Value P14_73863 = ({ const Value t168538[] = {K_73860, T4_73862}; call(G.at7_2945, undefined, t168538, uint32_t(2)); }); Value f3_73864 = ({ const Value t168539[] = {K_73860}; call(G.near6_2075, undefined, t168539, uint32_t(1)); }); Value o_73865 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_73866 = (less(({ const Value t168540 = T4_73862; ({ const Value t168541[] = {Value(1.0)}; invoke(t168540, NM(108), SITE(110162), t168541, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t168542 = P14_73863; ({ const Value t168543[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t168544[] = {o_73865}; call(f3_73864, undefined, t168544, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_73863, NM(200), SITE(110163))))))}; invoke(t168542, NM(213), SITE(110164), t168543, uint32_t(3)); }); });
{ double e_73867 = 0.0;
for (; (e_73867 < two6_73866); (e_73867 = (e_73867 + 1.0))) {
{
double a2_73868 = ((two6_73866 == 1.0) ? 0.0 : (truthy(e_73867) ? 0.42 : (-0.42)));
(void)({ const Value t168546 = P14_73863; ({ const Value t168547[] = {Value(a2_73868), Value(2.9), Value(0.42), ({ const Value t168548[] = {o_73865}; call(f3_73864, undefined, t168548, uint32_t(1)); })}; invoke(t168546, NM(215), SITE(110165), t168547, uint32_t(4)); }); });
(void)({ const Value t168549 = P14_73863; ({ const Value t168550[] = {Value(a2_73868), Value(2.9), Value(0.35), ({ const Value t168551 = K_73860; ({ const Value t168552[] = {({ const Value t168553 = K_73860; ({ const Value t168554[] = {get(get(K_73860, NM(154), SITE(110166)), NM(246), SITE(110167)), ({ const Value t168555 = get(K_73860, NM(154), SITE(110168)); ({ const Value t168556[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t168555, NM(237), SITE(110169), t168556, uint32_t(1)); }); }), Value(0.4)}; invoke(t168553, NM(199), SITE(110170), t168554, uint32_t(3)); }); })}; invoke(t168551, NM(198), SITE(110171), t168552, uint32_t(1)); }); }), Value(false)}; invoke(t168549, NM(215), SITE(110172), t168550, uint32_t(5)); }); });
(void)({ const Value t168557 = P14_73863; ({ const Value t168558[] = {listed({listed({Value((a2_73868 - 0.33)), Value(2.8)}), listed({Value((a2_73868 + 0.33)), Value(2.86)}), listed({Value((a2_73868 + 0.2)), Value(2.62)}), listed({Value((a2_73868 - 0.2)), Value(2.6)})}), ({ const Value t168559 = K_73860; ({ const Value t168560[] = {({ const Value t168561 = K_73860; ({ const Value t168562[] = {get(get(K_73860, NM(154), SITE(110173)), NM(63), SITE(110174)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t168561, NM(199), SITE(110175), t168562, uint32_t(3)); }); })}; invoke(t168559, NM(198), SITE(110176), t168560, uint32_t(1)); }); }), Value(false)}; invoke(t168557, NM(211), SITE(110177), t168558, uint32_t(3)); }); });
}
} }
(void)({ const Value t168563 = P14_73863; ({ const Value t168564[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t168565[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_73864, undefined, t168565, uint32_t(1)); })}; invoke(t168563, NM(212), SITE(110178), t168564, uint32_t(5)); }); });
return undefined;
}
// couple 95394
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value K_74295 = c[0]; Value q2_74296 = c[1]; Value T4_74297 = c[2]; 
Value P14_74298 = ({ const Value t169918[] = {K_74295, T4_74297}; call(G.at7_2945, undefined, t169918, uint32_t(2)); });
(void)({ const Value t169919 = P14_74298; ({ const Value t169920[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t169922 = ({ const Value t169921[] = {K_74295}; call(G.near6_2075, undefined, t169921, uint32_t(1)); }); ({ const Value t169923[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t169922, undefined, t169923, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_74298, NM(200), SITE(110999))))))}; invoke(t169919, NM(213), SITE(111000), t169920, uint32_t(3)); }); });
(void)({ const Value t169924 = K_74295; ({ const Value t169925[] = {Value((num(get(q2_74296, NM(64), SITE(111001))) - 0.3)), get(q2_74296, NM(88), SITE(111002)), ({ Obj* t169926 = object(3); copyInto(t169926, ({ const Value t169927 = K_74295; ({ const Value t169928[] = {get(q2_74296, NM(92), SITE(111003))}; invoke(t169927, NM(330), SITE(111004), t169928, uint32_t(1)); }); })); t169926->put(NM(95), TX(856)); t169926->put(NM(96), Value(1.0)); Value{t169926}; })}; invoke(t169924, NM(107), SITE(111005), t169925, uint32_t(3)); }); });
(void)({ const Value t169929 = K_74295; ({ const Value t169930[] = {add(get(q2_74296, NM(64), SITE(111006)), Value(0.35)), get(q2_74296, NM(88), SITE(111007)), ({ Obj* t169931 = object(3); copyInto(t169931, ({ const Value t169932 = K_74295; ({ const Value t169933[] = {add(get(q2_74296, NM(92), SITE(111008)), Value(47.0))}; invoke(t169932, NM(330), SITE(111009), t169933, uint32_t(1)); }); })); t169931->put(NM(95), TX(856)); t169931->put(NM(96), Value((-1.0))); Value{t169931}; })}; invoke(t169929, NM(107), SITE(111010), t169930, uint32_t(3)); }); });
return undefined;
}
// function 96206
Value w12378(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74772 = c.fn->held_()[0]; const Value X_74768 = c.fn->held_()[1];  Value q2_74779 = c[0]; 
return ({ const Value t170974[] = {({ const Value t170975[] = {sd_74772, Value(610.0), Value((num(add(X_74768, q2_74779)) / 1300.0))}; call(G.noise_30, undefined, t170975, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t170974, uint32_t(3)); });
}
// species 96567
Value w12389(const Call& c) { (void)c;     Value r_74792 = c[0]; 
return (less(r_74792, Value(0.74), 0) ? listed({TX(2238), Value(5.0), Value(12.0)}) : (less(r_74792, Value(0.88), 0) ? listed({TX(2245), Value(5.0), Value(9.0)}) : listed({TX(8064), Value(5.0), Value(9.0)})));
}
// lamp8 98189
Value w12512(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim10_75314 = c.fn->held_()[0]; const Value m3_75308 = c.fn->held_()[1]; const Value U2_75306 = c.fn->held_()[2]; const Value V3_75307 = c.fn->held_()[3];  Value u_75361 = c[0]; Value y_75362 = c[1]; 
if (less(dim10_75314, Value(0.05), 1)) {
(void)({ const Value t171981 = get(self, NM(226), SITE(112286)); ({ const Value t171982[] = {listed({f12505(u_75361, y_75362, Value(0.0), m3_75308, U2_75306, V3_75307), (less(u_75361, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_75361, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t171981, NM(5), SITE(112287), t171982, uint32_t(1)); }); });
}
return undefined;
}
// one7 101576
Value f12906(Value c3_77358, double n4_77359, Value d_77352) { Globals& G = *now_; 
(void)({ Value t175512 = get(c3_77358, NM(1476), SITE(114607)); ({ const Value t175511 = get(d_77352, NM(747), SITE(114606)); set(t175512, NM(51), t175511, SITE(114608)); t175511; }); });
(void)({ Value t175514 = get(c3_77358, NM(1476), SITE(114610)); ({ const Value t175513 = get(d_77352, NM(186), SITE(114609)); set(t175514, NM(344), t175513, SITE(114611)); t175513; }); });
(void)({ const Value t175515 = c3_77358; ({ const Value t175516[] = {get(d_77352, NM(529), SITE(114612)), Value(0.0), Value(0.0), Value((-num(get(d_77352, NM(529), SITE(114613))))), Value(({ double t175517 = (-num(element(get(d_77352, NM(212), SITE(114614)), 0.0))); (t175517 * num(get(d_77352, NM(529), SITE(114615)))); })), Value(({ Value t175518 = element(get(d_77352, NM(212), SITE(114616)), 3.0); (num(t175518) * num(get(d_77352, NM(529), SITE(114617)))); }))}; invoke(t175515, NM(1020), SITE(114618), t175516, uint32_t(6)); }); });
{ try {
(void)({ const Value t175520 = d_77352; ({ const Value t175521[] = {({ const Value t175522[] = {c3_77358, Value(n4_77359), Value((1.0 / num(get(d_77352, NM(529), SITE(114619)))))}; construct(G.Brush_2529, t175522, uint32_t(3)); })}; invoke(t175520, NM(237), SITE(114620), t175521, uint32_t(1)); }); });
}
 catch (Thrown& t175519) { (void)t175519; 
} }
return undefined;
}
// green3 101744
Value w12942(const Call& c) { (void)c;     Value c2_77555 = c[0]; 
return ({ const Value t175722 = ({ const Value t175720 = c2_77555; !truthy(t175720) ? t175720 : Value(({ Value t175719 = element(c2_77555, 1.0); less(t175719, Value((num(element(c2_77555, 0.0)) * 1.06)), 1); })); }); !truthy(t175722) ? t175722 : Value(({ Value t175721 = element(c2_77555, 1.0); less(t175721, Value((num(element(c2_77555, 2.0)) * 1.12)), 1); })); });
}
// taper2 101916
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value r_77574 = c[0]; 
Value g_77575 = ({ const Value t175754[] = {get(r_77574, NM(584), SITE(114811)), ({ Value t175755 = get(r_77574, NM(611), SITE(114812)); add(t175755, Value((0.3 * num(get(r_77574, NM(167), SITE(114813)))))); })}; call(G.span5_3213, undefined, t175754, uint32_t(2)); });
return ({ const Value t175758 = g_77575; !truthy(t175758) ? t175758 : Value(({ double t175757 = ({ Value t175756 = element(g_77575, 1.0); (num(t175756) - num(element(g_77575, 0.0))); }); (t175757 < (0.96 * num(get(r_77574, NM(30), SITE(114814))))); })); });
}
// function 104768
Value w13129(const Call& c) { (void)c;     Value v_78264 = c[0]; 
return Value((num(v_78264) * 0.94));
}
// function 104813
Value w13147(const Call& c) { (void)c;   const Value X2_78304 = c.fn->held_()[0]; const Value r_78305 = c.fn->held_()[1];  Value q2_78306 = c[0]; 
return Value((less(X2_78304, Value((num(get(q2_78306, NM(64), SITE(116124))) - num(r_78305))), 1) && less(X2_78304, add(get(q2_78306, NM(65), SITE(116125)), r_78305), 0)));
}
// function 104884
Value w13167(const Call& c) { (void)c;     Value i_78364 = c[0]; 
return Value(equal(get(i_78364, NM(9), SITE(116234)), TX(45)));
}
// function 105061
Value w13207(const Call& c) { (void)c;   const Value i_78562 = c.fn->held_()[0]; const Value s2_78563 = c.fn->held_()[1]; const Value f3_78565 = c.fn->held_()[2];  Value o_78567 = c[0]; 
return Value(((!equal(o_78567, i_78562) && less(get(o_78567, NM(64), SITE(116558)), Value(Jmax(num(s2_78563), num(f3_78565))), 0)) && less(get(o_78567, NM(65), SITE(116559)), Value(Jmin(num(s2_78563), num(f3_78565))), 1)));
}
// P14 105112
Value w13217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_78616 = c.fn->held_()[0]; const Value X_78614 = c.fn->held_()[1]; const Value out8_78537 = c.fn->held_()[2]; const Value at14_78536 = c.fn->held_()[3]; const Value side7_78556 = c.fn->held_()[4];  Value o_78620 = c[0]; Value d_78621 = c[1]; 
double w_78622 = (num(d_78621) * (1.35 + (1.6 * (1.0 - num(({ const Value t177972[] = {o_78620, e_78616, add(e_78616, Value(5.0))}; call(G.ease_28, undefined, t177972, uint32_t(3)); })))))); Value c2_78623 = ({ const Value t177973 = self; ({ const Value t177974[] = {add(X_78614, Value(w_78622)), out8_78537}; invoke(t177973, NM(156), SITE(116594), t177974, uint32_t(2)); }); });
return ({ const Value t177975[] = {c2_78623, Value((num(side7_78556) * num(o_78620))), add((less(o_78620, add(e_78616, Value(0.7)), 0) ? get(c2_78623, NM(186), SITE(116595)) : ({ const Value t177976 = self; ({ const Value t177977[] = {c2_78623, side7_78556, o_78620, add(X_78614, Value(w_78622))}; invoke(t177976, NM(1147), SITE(116596), t177977, uint32_t(4)); }); })), Value(0.06))}; call(at14_78536, undefined, t177975, uint32_t(3)); });
}
// sg 105218
Value w13240(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_78813 = c.fn->held_()[0]; const Value b_78814 = c.fn->held_()[1]; const Value i_78827 = c.fn->held_()[2]; const Value out8_78804 = c.fn->held_()[3];  Value X_78829 = c[0]; 
if (((less(X_78829, a2_78813, 3) && less(X_78829, b_78814, 0)) && !truthy(({ const Value t178361 = get(self, NM(299), SITE(116965)); !truthy(t178361) ? t178361 : ({ const Value t178359 = get(self, NM(299), SITE(116966)); ({ const Value t178360[] = {X_78829}; invoke(t178359, NM(3001), SITE(116967), t178360, uint32_t(1)); }); }); })))) {
(void)f13236(made(SHAPE(584), {TX(1219), i_78827, X_78829, Value(1.0)}), out8_78804);
}
return undefined;
}
// function 105359
Value w13257(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0];  Value K_78941 = c[0]; 
return (truthy(get(i_78906, NM(498), SITE(117461))) ? ({ const Value t178701 = K_78941; ({ const Value t178702[] = {get(i_78906, NM(92), SITE(117457))}; invoke(t178701, NM(1349), SITE(117458), t178702, uint32_t(1)); }); }) : ({ const Value t178703 = K_78941; ({ const Value t178704[] = {get(i_78906, NM(92), SITE(117459)), Value(function(w13258, "", 0, {}, 2))}; invoke(t178703, NM(359), SITE(117460), t178704, uint32_t(2)); }); }));
}
// mid4 105798
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79361 = c[0]; Value b_79362 = c[1]; Value t_79363 = c[2]; 
return listed({({ const Value t179350[] = {element(a2_79361, 0.0), element(b_79362, 0.0), t_79363}; call(G.mix_26, undefined, t179350, uint32_t(3)); }), ({ const Value t179351[] = {element(a2_79361, 1.0), element(b_79362, 1.0), t_79363}; call(G.mix_26, undefined, t179351, uint32_t(3)); }), ({ const Value t179352[] = {element(a2_79361, 2.0), element(b_79362, 2.0), t_79363}; call(G.mix_26, undefined, t179352, uint32_t(3)); })});
}
// blur2 106320
Value w13377(const Call& c) { (void)c;     Box* l_79630 = box(c[0]); Value r_79631 = c[1]; 
{ double k_79632 = 0.0;
for (; (k_79632 < 2.0); (k_79632 = (k_79632 + 1.0))) {
{
Value s2_79633 = listed({Value(0.0)});
for (Walk t180088(l_79630->v); t180088.next();) { Value v_79634 = t180088.now();
(void)({ const Value t180089 = s2_79633; ({ const Value t180090[] = {add(({ const Value t180091 = s2_79633; ({ const Value t180092[] = {Value((-1.0))}; invoke(t180091, NM(6), SITE(118840), t180092, uint32_t(1)); }); }), v_79634)}; invoke(t180089, NM(5), SITE(118841), t180090, uint32_t(1)); }); });
}
(void)(l_79630->v = ({ const Value t180093 = l_79630->v; ({ const Value t180094[] = {Value(function(w13378, "", 2, {r_79631, Value(reinterpret_cast<uint64_t>(l_79630), 0), s2_79633}, 2))}; invoke(t180093, NM(41), SITE(118842), t180094, uint32_t(1)); }); }));
}
} }
return l_79630->v;
}
// back 108784
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80003 = c[0]; 
(void)({ const Value t181598[] = {P14_80003, ({ const Value t181599[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t181599, uint32_t(7)); }), Value(function(w13506, "", 0, {P14_80003}, 2))}; call(G.inside9_3420, undefined, t181598, uint32_t(3)); });
(void)({ const Value t181600[] = {P14_80003, TX(8407)}; call(G.line5_3436, undefined, t181600, uint32_t(2)); });
(void)({ const Value t181601[] = {P14_80003, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8408), Value(true), Value(1.6)}; call(G.lam_6156, undefined, t181601, uint32_t(5)); });
(void)({ const Value t181602 = P14_80003; ({ const Value t181603[] = {({ const Value t181604[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3413, undefined, t181604, uint32_t(5)); }), TX(2434)}; invoke(t181602, NM(166), SITE(119281), t181603, uint32_t(2)); }); });
(void)({ const Value t181605 = P14_80003; ({ const Value t181606[] = {TX(1411), ({ const Value t181607[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3413, undefined, t181607, uint32_t(5)); })}; invoke(t181605, NM(225), SITE(119282), t181606, uint32_t(2)); }); });
return undefined;
}
// nose 110179
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80238 = c[0]; 
(void)({ const Value t183000 = P14_80238; ({ const Value t183001[] = {({ const Value t183002[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3413, undefined, t183002, uint32_t(4)); }), TX(1414), Value(0.3)}; invoke(t183000, NM(166), SITE(119683), t183001, uint32_t(3)); }); });
(void)f4346(P14_80238, made(SHAPE(1943), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2448)}), Value(function(w13614, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t183003[] = {P14_80238, Value(53.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t183003, uint32_t(5)); });
(void)({ const Value t183004[] = {P14_80238, Value(86.0), Value(278.0), TX(1416)}; call(G.tops_3492, undefined, t183004, uint32_t(4)); });
return undefined;
}
// nose 111595
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80525 = c[0]; 
(void)({ Value t184776 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4330(P14_80525, t184776, TX(35), made(SHAPE(639), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_80526 = ({ const Value t184777[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3415, undefined, t184777, uint32_t(7)); });
(void)({ const Value t184778 = P14_80525; ({ const Value t184779[] = {d_80526, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t184778, NM(166), SITE(120280), t184779, uint32_t(2)); }); });
(void)({ const Value t184780[] = {P14_80525, TX(173), ({ const Value t184781[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3413, undefined, t184781, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184780, uint32_t(3)); });
(void)({ const Value t184782[] = {P14_80525, TX(1838), ({ const Value t184783[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3413, undefined, t184783, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184782, uint32_t(3)); });
(void)({ const Value t184784[] = {P14_80525, Value(25.0), Value(48.0), TX(2448), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6159, undefined, t184784, uint32_t(7)); });
(void)({ const Value t184785 = P14_80525; ({ const Value t184786[] = {({ const Value t184787[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3413, undefined, t184787, uint32_t(5)); }), TX(2479)}; invoke(t184785, NM(166), SITE(120281), t184786, uint32_t(2)); }); });
(void)({ const Value t184788 = P14_80525; ({ const Value t184789[] = {({ const Value t184790[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3414, undefined, t184790, uint32_t(3)); }), TX(2434)}; invoke(t184788, NM(166), SITE(120282), t184789, uint32_t(2)); }); });
(void)({ const Value t184791 = P14_80525; ({ const Value t184792[] = {({ const Value t184793[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3414, undefined, t184793, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t184791, NM(166), SITE(120283), t184792, uint32_t(2)); }); });
return undefined;
}
// nose 112303
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80659 = c[0]; 
for (Walk t185493(listed({Value(0.0), Value(46.0), Value(92.0)})); t185493.next();) { Value x_80660 = t185493.now();
(void)({ const Value t185494 = P14_80659; ({ const Value t185495[] = {({ const Value t185496[] = {listed({Value((num(x_80660) - (truthy(x_80660) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_80660, Value(5.0)), Value(121.0)}), listed({Value(((num(x_80660) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t185497 = (num(x_80660) * 1.24); (t185497 - (truthy(x_80660) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3412, undefined, t185496, uint32_t(4)); }), TX(1406)}; invoke(t185494, NM(76), SITE(120481), t185495, uint32_t(2)); }); });
}
(void)({ const Value t185498 = P14_80659; ({ const Value t185499[] = {({ const Value t185500[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t185500, uint32_t(5)); }), TX(1345)}; invoke(t185498, NM(166), SITE(120482), t185499, uint32_t(2)); }); });
(void)({ const Value t185501 = P14_80659; ({ const Value t185502[] = {({ const Value t185503[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3413, undefined, t185503, uint32_t(4)); }), TX(2434)}; invoke(t185501, NM(76), SITE(120483), t185502, uint32_t(2)); }); });
return undefined;
}
// function 114552
Value w13868(const Call& c) { (void)c;     const Value t190038 = listOf(c[0]); Value x_81253 = element(t190038, 0.0); Value y_81254 = element(t190038, 1.0); Value c2_81255 = element(t190038, 2.0); 
return listed({Value((-num(x_81253))), y_81254, c2_81255});
}
// under5 116963
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81829 = c[0]; Value w_81830 = c[1]; Value y02_81831 = c[2]; Value y12_81832 = c[3]; 
return ({ const Value t194890 = P14_81829; ({ const Value t194891[] = {({ const Value t194892[] = {Value(0.0), Value((num(add(y02_81831, y12_81832)) / 2.0)), w_81830, Value((num(y12_81832) - num(y02_81831))), Value(2.0)}; call(G.box7_3621, undefined, t194892, uint32_t(5)); }), y02_81831, y12_81832, listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.5), TX(1414), Value(0.85)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t194890, NM(201), SITE(123669), t194891, uint32_t(4)); }); });
}
// g 117747
Value f14011(double d_81999) { Globals& G = *now_; 
return ({ const Value t196249[] = {glue({TX(2443), Value((53.4 + d_81999)), TX(10737), Value((54.0 + d_81999)), TX(10738), Value((54.6 + d_81999)), TX(190), Value((61.0 - d_81999)), TX(10739), Value((62.4 - d_81999)), TX(10740), Value((64.6 - d_81999)), TX(25), Value((76.0 - d_81999)), TX(10741), Value((78.0 - d_81999)), TX(10532), Value((78.8 - d_81999)), TX(2474), Value((78.9 - d_81999))})}; call(G.sym_3618, undefined, t196249, uint32_t(1)); });
}
// function 118523
Value w14054(const Call& c) { (void)c;     Value __82237 = c[0]; Value x_82238 = c[1]; Value y_82239 = c[2]; 
return glue({Value((-num(x_82238))), TX(25), y_82239});
}
// s2 119495
Value f14097(Value d_82462, Value P14_82459, Value c2_82460) { 
(void)({ const Value t199260 = P14_82459; ({ const Value t199261[] = {d_82462, c2_82460}; invoke(t199260, NM(76), SITE(125389), t199261, uint32_t(2)); }); });
(void)({ const Value t199262 = P14_82459; ({ const Value t199263[] = {d_82462, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199262, NM(1753), SITE(125390), t199263, uint32_t(4)); }); });
return undefined;
}
// bonnet 122544
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83233 = c[0]; 
Value d_83234 = ({ const Value t204701[] = {TX(12433)}; call(G.shut_3569, undefined, t204701, uint32_t(1)); });
(void)({ const Value t204702 = P14_83233; ({ const Value t204703[] = {d_83234}; invoke(t204702, NM(166), SITE(127458), t204703, uint32_t(1)); }); });
(void)({ const Value t204704 = P14_83233; ({ const Value t204705[] = {d_83234, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t204704, NM(201), SITE(127459), t204705, uint32_t(4)); }); });
(void)({ const Value t204706 = P14_83233; ({ const Value t204707[] = {({ const Value t204708[] = {TX(12434)}; call(G.run4_3570, undefined, t204708, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t204706, NM(168), SITE(127460), t204707, uint32_t(4)); }); });
(void)({ const Value t204709 = P14_83233; ({ const Value t204710[] = {({ const Value t204711[] = {TX(12435)}; call(G.run4_3570, undefined, t204711, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t204709, NM(168), SITE(127461), t204710, uint32_t(4)); }); });
return undefined;
}
// function 124374
Value w14323(const Call& c) { (void)c;   const Value b_83970 = c.fn->held_()[0];  Value v_83971 = c[0]; Value i_83972 = c[1]; 
return Value((num(v_83971) - num(element(b_83970, i_83972))));
}
// hump 124475
Value w14356(const Call& c) { (void)c;     Value s2_84089 = c[0]; const Value t208244 = c[1]; needObject(t208244); Value top2_84090 = get(t208244, NM(38), SITE(128553)); Value tail3_84091 = c[2]; 
Value Z6_84092 = ({ const Value t208245 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t208246[] = {Value(function(w14357, "", 1, {tail3_84091}, 2))}; invoke(t208245, NM(41), SITE(128554), t208246, uint32_t(1)); }); }); Value H6_84093 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_84094 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t208247 = s2_84089; ({ const Value t208248[] = {({ const Value t208249 = Z6_84092; ({ const Value t208250[] = {Value(function(w14358, "", 2, {W8_84094, top2_84090, H6_84093}, 2))}; invoke(t208249, NM(41), SITE(128555), t208250, uint32_t(1)); }); }), TX(12864)}; invoke(t208247, NM(3054), SITE(128556), t208248, uint32_t(2)); }); });
for (Walk t208251(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t208251.next();) { Value x_84098 = t208251.now();
(void)({ const Value t208252 = s2_84089; ({ const Value t208253[] = {Value((num(x_84098) - 5.0)), add(x_84098, Value(5.0)), add(({ const Value t208254[] = {element(Z6_84092, 3.0)}; call(top2_84090, undefined, t208254, uint32_t(1)); }), Value(9.0)), add(({ const Value t208255[] = {element(Z6_84092, 3.0)}; call(top2_84090, undefined, t208255, uint32_t(1)); }), Value(11.2)), add(element(Z6_84092, 2.0), Value(2.0)), Value((num(element(Z6_84092, 3.0)) - 1.0)), TX(1414)}; invoke(t208252, NM(212), SITE(128557), t208253, uint32_t(7)); }); });
}
return undefined;
}
// born 124868
Value w14406(const Call& c) { (void)c;      
return ({ const Value t208644[] = {({ const Value t208645[] = {TX(12879), TX(12880)}; construct(global(NM(3064), SITE(128936)), t208645, uint32_t(2)); }), made(SHAPE(1990), {TX(12881)})}; construct(global(NM(3065), SITE(128937)), t208644, uint32_t(2)); });
}
// function 125516
Value w14480(const Call& c) { (void)c;   Box* L2_84597 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_84598 = c.fn->held_()[1]; const Value m3_84599 = c.fn->held_()[2];  Value e_84602 = c[0]; Value i_84603 = c[1]; 
Value q2_84604 = ({ const Value t209448 = L2_84597->v; ({ const Value t209449[] = {e_84602}; invoke(t209448, NM(237), SITE(129661), t209449, uint32_t(1)); }); });
{ double k_84605 = 0.0;
for (; (k_84605 < 3.0); (k_84605 = (k_84605 + 1.0))) {
(void)({ double t209454 = ({ double t209452 = (num(i_84603) * 4.0); (t209452 + k_84605); }); ({ const double t209453 = (({ Value t209451 = element(q2_84604, k_84605); (num(t209451) - num(element(z_84598, k_84605))); }) / 255.0); put(m3_84599, Value(t209454), Value(t209453)); t209453; }); });
} }
return undefined;
}
// gl2 126790
Value w14579(const Call& c) { (void)c;     Value A3_85355 = c[0]; 
return ((less(({ Value t211393; t211393 = ({ const Value t211394 = get(get(A3_85355, NM(286), SITE(131331)), NM(3080), SITE(131332)); if (t211394.none()) goto L211392; get(t211394, NM(3077), SITE(131333)); }); L211392: t211393; }), Value(0.02), 1) && ({ Value t211395 = get(get(get(A3_85355, NM(286), SITE(131334)), NM(3080), SITE(131335)), NM(3076), SITE(131336)); !equal(t211395, get(get(get(A3_85355, NM(286), SITE(131337)), NM(3080), SITE(131338)), NM(190), SITE(131339))); })) ? get(get(get(A3_85355, NM(286), SITE(131328)), NM(3080), SITE(131329)), NM(3076), SITE(131330)) : null);
}
// function 127213
Value w14622(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85499 = c.fn->held_()[0]; const Value st4_85465 = c.fn->held_()[1]; const Value s2_85468 = c.fn->held_()[2];   
return ({ const Value t212345 = get(self, NM(1397), SITE(132201)); ({ const Value t212346[] = {self, K_85499, st4_85465, s2_85468}; invoke(t212345, NM(73), SITE(132202), t212346, uint32_t(4)); }); });
}
// P14 127410
Value f14641(Value p_85700, Value O2_85697) { 
return listed({({ Value t212630 = element(p_85700, 0.0); add(t212630, element(O2_85697, 0.0)); }), ({ Value t212631 = element(p_85700, 1.0); add(t212631, element(O2_85697, 1.0)); }), ({ Value t212632 = element(p_85700, 2.0); add(t212632, element(O2_85697, 2.0)); })});
}
// units 128173
Value w14732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t213387 = get(self, NM(832), SITE(133139)); equal(t213387, ({ Value t213386 = get(G.U_107, NM(97), SITE(133140)); add(t213386, get(self, NM(179), SITE(133141))); })); })) {
return undefined;
}
(void)({ const Value t213389 = ({ Value t213388 = get(G.U_107, NM(97), SITE(133142)); add(t213388, get(self, NM(179), SITE(133143))); }); set(self, NM(832), t213389, SITE(133144)); t213389; });
bool mi_86116 = less(get(G.U_107, NM(117), SITE(133145)), Value(1.0), 0);
for (Walk t213390(get(self, NM(154), SITE(133146))); t213390.next();) { Value c2_86118 = t213390.now();
if (equal(get(c2_86118, NM(117), SITE(133147)), TX(4762))) {
{
const Value t213391 = listOf(get(c2_86118, NM(2972), SITE(133148))); Value a2_86119 = element(t213391, 0.0); Value b_86120 = element(t213391, 1.0); Value d_86121 = element(t213391, 2.0); Value e_86122 = element(t213391, 3.0);
(void)({ const Value t213392 = global(NM(2), SITE(133149)); ({ const Value t213393[] = {c2_86118, made(SHAPE(2040), {(mi_86116 ? d_86121 : a2_86119), (mi_86116 ? e_86122 : b_86120), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_86116 ? (equal(e_86122, Value(10.0)) ? 2.0 : 4.0) : (equal(b_86120, Value(40.0)) ? 4.0 : (truthy(get(c2_86118, NM(3177), SITE(133150))) ? 2.0 : 4.0))))})}; invoke(t213392, NM(406), SITE(133151), t213393, uint32_t(2)); }); });
}
}
}
Value s2_86117 = ({ const Value t213394 = get(self, NM(154), SITE(133152)); ({ const Value t213395[] = {Value(function(w14733, "", 1, {}, 2))}; invoke(t213394, NM(332), SITE(133153), t213395, uint32_t(1)); }); });
(void)({ const double t213396 = (mi_86116 ? 220.0 : 350.0); set(self, NM(504), Value(t213396), SITE(133154)); t213396; });
if (truthy(s2_86117)) {
(void)({ const Value t213397 = get(s2_86117, NM(600), SITE(133155)); set(self, NM(504), t213397, SITE(133156)); t213397; });
}
return undefined;
}
// mix11 128607
Value w14770(const Call& c) { (void)c;     Value a2_86400 = c[0]; Value b_86401 = c[1]; Value t_86402 = c[2]; 
return add(a2_86400, Value(((num(b_86401) - num(a2_86400)) * num(t_86402))));
}
// function 128732
Value w14801(const Call& c) { (void)c;     const Value t214322 = listOf(c[0]); Value u_86544 = element(t214322, 0.0); Value v_86545 = element(t214322, 1.0); Value c2_86546 = element(t214322, 2.0); 
return listed({Value((num(u_86544) - 4.6)), v_86545, c2_86546});
}
// function 128746
Value w14807(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_86565 = num(c.fn->held_()[0]); const Value k_86575 = c.fn->held_()[1]; const Value base9_86567 = c.fn->held_()[2]; const Value g_86577 = c.fn->held_()[3]; const Value vf_86562 = c.fn->held_()[4]; const Value o_86576 = c.fn->held_()[5];  const Value t214391 = listOf(c[0]); Value h4_86578 = element(t214391, 0.0); Value m3_86579 = element(t214391, 1.0); 
Value e_86580 = ({ const Value t214392 = self; ({ const Value t214393[] = {Value((num(h4_86578) / H6_86565)), k_86575}; invoke(t214392, NM(837), SITE(133970), t214393, uint32_t(2)); }); }); Value y_86581 = (truthy(h4_86578) ? element(e_86580, 1.0) : ({ const Value t214394[] = {Value((num(element(e_86580, 0.0)) - num(g_86577)))}; call(base9_86567, undefined, t214394, uint32_t(1)); })); double u_86582 = ({ Value t214397 = add((truthy(h4_86578) ? element(e_86580, 0.0) : element(({ const Value t214395 = self; ({ const Value t214396[] = {Value(((num(y_86581) - num(vf_86562)) / H6_86565)), k_86575}; invoke(t214395, NM(837), SITE(133971), t214396, uint32_t(2)); }); }), 0.0)), o_86576); (num(t214397) - (num(g_86577) * num(m3_86579))); });
return listed({Value(u_86582), y_86581});
}
// door 129266
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86723 = c[0]; 
Value I2_86724 = TX(13097); Value M7_86725 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t215033 = D9_86723; ({ const Value t215034[] = {I2_86724, M7_86725}; invoke(t215033, NM(201), SITE(134307), t215034, uint32_t(2)); }); });
(void)({ const Value t215035 = D9_86723; ({ const Value t215036[] = {I2_86724, Value(0.6), TX(2466), Value(0.85)}; invoke(t215035, NM(313), SITE(134308), t215036, uint32_t(4)); }); });
(void)({ const Value t215037 = D9_86723; ({ const Value t215038[] = {({ const Value t215039 = D9_86723; ({ const Value t215040[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t215039, NM(40), SITE(134309), t215040, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t215037, NM(166), SITE(134310), t215038, uint32_t(4)); }); });
(void)({ const Value t215041 = D9_86723; ({ const Value t215042[] = {TX(13098), Value(1.7), TX(1413), Value(1.0), Value(3.0)}; invoke(t215041, NM(168), SITE(134311), t215042, uint32_t(5)); }); });
(void)({ const Value t215043 = D9_86723; ({ const Value t215044[] = {TX(13099), Value(0.35), TX(1557), Value(0.5), Value(3.0)}; invoke(t215043, NM(168), SITE(134312), t215044, uint32_t(5)); }); });
(void)({ const Value t215045[] = {D9_86723, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3914, undefined, t215045, uint32_t(5)); });
(void)({ const Value t215046 = D9_86723; ({ const Value t215047[] = {TX(13100), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t215046, NM(166), SITE(134313), t215047, uint32_t(4)); }); });
(void)({ const Value t215048 = D9_86723; ({ const Value t215049[] = {TX(13101), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t215048, NM(168), SITE(134314), t215049, uint32_t(5)); }); });
{ double i_86726 = 0.0;
for (; (i_86726 < 6.0); (i_86726 = (i_86726 + 1.0))) {
(void)({ const Value t215051 = D9_86723; ({ const Value t215052[] = {listed({listed({Value(4.0), Value((30.0 + (i_86726 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_86726 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t215051, NM(168), SITE(134315), t215052, uint32_t(4)); }); });
} }
(void)({ const Value t215053 = D9_86723; ({ const Value t215054[] = {TX(13102), Value(0.4), TX(2466), Value(0.5)}; invoke(t215053, NM(313), SITE(134316), t215054, uint32_t(4)); }); });
return undefined;
}
// speaker4 130029
Value w14892(const Call& c) { (void)c;     Value D9_86875 = c[0]; Value b_86876 = c[1]; Value h4_86877 = c[2]; Value r_86878 = c[3]; Value t216003 = c[4]; if (t216003.undef()) t216003 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86879 = t216003; 
(void)({ const Value t216004 = D9_86875; ({ const Value t216005[] = {({ const Value t216006 = D9_86875; ({ const Value t216007[] = {b_86876, h4_86877, r_86878}; invoke(t216006, NM(40), SITE(134766), t216007, uint32_t(3)); }); }), col_86879}; invoke(t216004, NM(166), SITE(134767), t216005, uint32_t(2)); }); });
(void)({ const Value t216008 = D9_86875; ({ const Value t216009[] = {({ const Value t216010 = D9_86875; ({ const Value t216011[] = {b_86876, h4_86877, r_86878}; invoke(t216010, NM(40), SITE(134768), t216011, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t216008, NM(313), SITE(134769), t216009, uint32_t(4)); }); });
(void)({ const Value t216012 = D9_86875; ({ const Value t216013[] = {({ const Value t216014 = D9_86875; ({ const Value t216015[] = {b_86876, h4_86877, Value((num(r_86878) * 0.72))}; invoke(t216014, NM(40), SITE(134770), t216015, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t216012, NM(313), SITE(134771), t216013, uint32_t(4)); }); });
return undefined;
}
// door 130191
Value w14901(const Call& c) { (void)c;     Value D9_86910 = c[0]; 
(void)({ const Value t216193 = D9_86910; ({ const Value t216194[] = {TX(13107), Value(0.4), TX(1414), Value(0.8)}; invoke(t216193, NM(168), SITE(134856), t216194, uint32_t(4)); }); });
{ double b_86911 = 4.0;
for (; (b_86911 < 60.0); (void)(b_86911 = (b_86911 + 7.0))) {
(void)({ const Value t216196 = D9_86910; ({ const Value t216197[] = {({ const Value t216198 = D9_86910; ({ const Value t216199[] = {Value(b_86911), Value(1.7), Value(0.5)}; invoke(t216198, NM(40), SITE(134857), t216199, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t216196, NM(166), SITE(134858), t216197, uint32_t(2)); }); });
} }
(void)({ const Value t216200 = D9_86910; ({ const Value t216201[] = {({ const Value t216202 = D9_86910; ({ const Value t216203[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t216202, NM(212), SITE(134859), t216203, uint32_t(5)); }); }), TX(1414)}; invoke(t216200, NM(166), SITE(134860), t216201, uint32_t(2)); }); });
(void)({ const Value t216204 = D9_86910; ({ const Value t216205[] = {TX(13265), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t216204, NM(168), SITE(134861), t216205, uint32_t(5)); }); });
(void)({ const Value t216206 = D9_86910; ({ const Value t216207[] = {TX(13266), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t216206, NM(313), SITE(134862), t216207, uint32_t(4)); }); });
(void)({ const Value t216208 = D9_86910; ({ const Value t216209[] = {({ const Value t216210 = D9_86910; ({ const Value t216211[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t216210, NM(212), SITE(134863), t216211, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216208, NM(166), SITE(134864), t216209, uint32_t(2)); }); });
(void)({ const Value t216212 = D9_86910; ({ const Value t216213[] = {({ const Value t216214 = D9_86910; ({ const Value t216215[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t216214, NM(212), SITE(134865), t216215, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t216212, NM(313), SITE(134866), t216213, uint32_t(4)); }); });
return undefined;
}
// clamp15 130593
Value w14942(const Call& c) { (void)c;     Value x_87074 = c[0]; Value t216727 = c[1]; if (t216727.undef()) t216727 = Value(0.0); Value a2_87075 = t216727; Value t216728 = c[2]; if (t216728.undef()) t216728 = Value(1.0); Value b_87076 = t216728; 
return (less(x_87074, a2_87075, 0) ? a2_87075 : (less(x_87074, b_87076, 1) ? b_87076 : x_87074));
}
// tone3 134625
Value f15236(Value v_88912, Value r_88902, double kin3_88903) { 
Value a2_88913 = ({ const Value t221933 = get(r_88902, NM(241), SITE(139754)); ({ const Value t221934[] = {v_88912}; invoke(t221933, NM(237), SITE(139755), t221934, uint32_t(1)); }); });
return ((kin3_88903 > 0.0) ? ({ const Value t221935 = a2_88913; ({ const Value t221936[] = {Value(function(w15237, "", 2, {v_88912, Value(kin3_88903)}, 2))}; invoke(t221935, NM(41), SITE(139756), t221936, uint32_t(1)); }); }) : a2_88913);
}
Value w15236(const Call& c) { (void)c; const Value r_88902 = c.fn->held_()[0]; const double kin3_88903 = num(c.fn->held_()[1]); return Value(f15236(c[0], r_88902, kin3_88903)); }
// busy 134715
Value w15247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2141), SITE(139788)), NM(903), SITE(139789));
}
// function 135182
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value p_89179 = c[0]; 
return ({ Obj* t222729 = object(4); copyInto(t222729, p_89179); t222729->put(NM(919), Value(({ Value t222730 = get(p_89179, NM(1), SITE(140567)); equal(t222730, get(G.D7_4105, NM(919), SITE(140568))); }))); t222729->put(NM(3351), ({ const Value t222731[] = {add(({ const Value t222732[] = {get(p_89179, NM(1), SITE(140569))}; call(G.pre_4101, undefined, t222732, uint32_t(1)); }), TX(13376)), Value(object())}; call(G.read4_4098, undefined, t222731, uint32_t(2)); })); t222729->put(NM(3352), ({ const Value t222733[] = {add(({ const Value t222734[] = {get(p_89179, NM(1), SITE(140570))}; call(G.pre_4101, undefined, t222734, uint32_t(1)); }), TX(4444)), null}; call(G.read4_4098, undefined, t222733, uint32_t(2)); })); Value{t222729}; });
}
// add 135195
Value w15308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_89183 = c[0]; 
double id_89184 = ({ const Value t222747 = G.D7_4105; const double t222749 = num(get(t222747, NM(474), SITE(140585))); const double t222750 = (t222749 + 1.0); set(t222747, NM(474), Value(t222750), SITE(140586)); t222749; }); Value from3_89185 = ({ const Value t222751[] = {get(G.D7_4105, NM(919), SITE(140587))}; call(G.pre_4101, undefined, t222751, uint32_t(1)); }); Value n3_89186 = ({ const Value t222756 = ({ const Value t222754 = ({ const Value t222753 = ({ const Value t222752 = name_89183; truthy(t222752) ? t222752 : TX(26); }); invoke(t222753, NM(1037), SITE(140588), nullptr, uint32_t(0)); }); ({ const Value t222755[] = {Value(0.0), Value(18.0)}; invoke(t222754, NM(197), SITE(140589), t222755, uint32_t(2)); }); }); truthy(t222756) ? t222756 : glue({TX(13377), Value((id_89184 + 1.0))}); });
for (Walk t222757(G.TAKE_4104); t222757.next();) { Value k_89187 = t222757.now();
{
Value v_89188 = ({ const Value t222758 = global(NM(3347), SITE(140590)); ({ const Value t222759[] = {add(from3_89185, k_89187)}; invoke(t222758, NM(3348), SITE(140591), t222759, uint32_t(1)); }); });
if (!looseEqual(v_89188, null)) {
(void)({ const Value t222760 = global(NM(3347), SITE(140592)); ({ const Value t222761[] = {add(({ const Value t222762[] = {Value(id_89184)}; call(G.pre_4101, undefined, t222762, uint32_t(1)); }), k_89187), v_89188}; invoke(t222760, NM(3350), SITE(140593), t222761, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222763 = get(G.D7_4105, NM(73), SITE(140594)); ({ const Value t222764[] = {made(SHAPE(2121), {Value(id_89184), n3_89186, ({ const Value t222765 = global(NM(491), SITE(140595)); invoke(t222765, NM(919), SITE(140596), nullptr, uint32_t(0)); })})}; invoke(t222763, NM(5), SITE(140597), t222764, uint32_t(1)); }); });
(void)({ const double t222766 = id_89184; set(G.D7_4105, NM(919), Value(t222766), SITE(140598)); t222766; });
(void)({ const Value t222767 = self; invoke(t222767, NM(54), SITE(140599), nullptr, uint32_t(0)); });
return Value(id_89184);
}
// function 135500
Value w15350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_89292 = c.fn->held_()[0]; Box* was_89293 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_89294 = ({ Value t223132 = add(get(t2_89292, NM(3328), SITE(140980)), TX(2419)); add(t223132, get(t2_89292, NM(3370), SITE(140981))); });
if (truthy(({ const bool t223133 = !equal(now3_89294, was_89293->v); !t223133 ? Value(t223133) : get(t2_89292, NM(3328), SITE(140982)); }))) {
{
(void)(was_89293->v = now3_89294);
(void)({ const Value t223134 = self; invoke(t223134, NM(91), SITE(140983), nullptr, uint32_t(0)); });
(void)({ Value t223136; t223136 = ({ const Value t223139 = ({ const Value t223137 = get(self, NM(73), SITE(140984)); ({ const Value t223138[] = {TX(13401)}; invoke(t223137, NM(2264), SITE(140985), t223138, uint32_t(1)); }); }); if (t223139.none()) goto L223135; ({ const Value t223140[] = {made(SHAPE(2126), {TX(13402), TX(34)})}; invoke(t223139, NM(3367), SITE(140986), t223140, uint32_t(1)); }); }); L223135: t223136; });
}
}
return undefined;
}
// function 136746
Value w15477(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_89671 = c.fn->held_()[0];  Value c2_89675 = c[0]; 
return ({ const Value t224734 = ({ const Value t224731 = get(c2_89675, NM(1), SITE(142573)); ({ const Value t224732[] = {kind3_89671}; invoke(t224731, NM(331), SITE(142574), t224732, uint32_t(1)); }); }); !truthy(t224734) ? t224734 : Value(({ Value t224733 = get(c2_89675, NM(1), SITE(142575)); !equal(t224733, get(self, NM(3465), SITE(142576))); })); });
}
// function 136939
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value e_89793 = c[0]; 
return Value((({ Value t225469 = ({ const Value t225466[] = {e_89793, TX(1887), TX(7508), TX(168), TX(13572)}; call(G.at11_4146, undefined, t225466, uint32_t(5)); }); (num(t225469) * num(({ const Value t225467 = e_89793; ({ const Value t225468[] = {Value((-2.0)), Value(3.0)}; invoke(t225467, NM(357), SITE(143012), t225468, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136981
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value e_89832 = c[0]; 
return Value((({ double t225706 = ({ double t225704 = ({ Value t225701 = ({ const Value t225698 = e_89832; ({ const Value t225699[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t225698, NM(374), SITE(143129), t225699, uint32_t(3)); }); }); (num(t225701) * num(({ Value t225700 = get(e_89832, NM(300), SITE(143130)); add(t225700, Value((0.8 * num(get(e_89832, NM(3473), SITE(143131)))))); }))); }); (t225704 * num(({ const Value t225702 = e_89832; ({ const Value t225703[] = {TX(3111), TX(175), TX(40)}; invoke(t225702, NM(6), SITE(143132), t225703, uint32_t(3)); }); }))); }); (t225706 * num(({ const Value t225705[] = {get(e_89832, NM(84), SITE(143133)), Value(9.0), Value(14.0)}; call(G.up3_4144, undefined, t225705, uint32_t(3)); }))); }) * 1.3));
}
// function 136989
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value e_89839 = c[0]; 
return Value((({ double t225763 = ({ double t225760 = ({ Value t225757 = ({ const Value t225754 = e_89839; ({ const Value t225755[] = {TX(1835), TX(3111)}; invoke(t225754, NM(6), SITE(143156), t225755, uint32_t(2)); }); }); (num(t225757) * (truthy(({ const Value t225756[] = {e_89839, TX(2339), TX(13584), TX(2006)}; call(G.at11_4146, undefined, t225756, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t225760 * num(({ const Value t225758 = e_89839; ({ const Value t225759[] = {Value((-2.0)), Value(3.0)}; invoke(t225758, NM(357), SITE(143157), t225759, uint32_t(2)); }); }))); }); (t225763 * num(add(Value(0.15), ({ const Value t225761 = e_89839; ({ const Value t225762[] = {Value(62.0), Value(205.0)}; invoke(t225761, NM(374), SITE(143158), t225762, uint32_t(2)); }); })))); }) * 0.7));
}
// function 137013
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value e_89861 = c[0]; 
return Value(({ Value t225968 = ({ const Value t225965 = e_89861; ({ const Value t225966[] = {TX(13600), Value(1600.0)}; invoke(t225965, NM(2087), SITE(143237), t225966, uint32_t(2)); }); }); (num(t225968) * num(({ const Value t225967[] = {e_89861}; call(G.work_4149, undefined, t225967, uint32_t(1)); }))); }));
}
// function 137022
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value e_89870 = c[0]; 
return Value((({ double t226053 = ({ Value t226051 = ({ const Value t226049[] = {e_89870, TX(144), TX(106), TX(13602), TX(13568), TX(13601), TX(1895)}; call(G.at11_4146, undefined, t226049, uint32_t(7)); }); (num(t226051) * num(({ const Value t226050[] = {e_89870, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4147, undefined, t226050, uint32_t(4)); }))); }); (t226053 * num(({ const Value t226052[] = {e_89870}; call(G.mild_4150, undefined, t226052, uint32_t(1)); }))); }) * 0.4));
}
// function 137057
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value e_89906 = c[0]; 
return Value(({ double t226286 = ({ double t226284 = ({ Value t226282 = ({ const Value t226279[] = {e_89906, TX(1856), TX(6797), TX(13610)}; call(G.at11_4146, undefined, t226279, uint32_t(4)); }); (num(t226282) * num(({ const Value t226280 = e_89906; ({ const Value t226281[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t226280, NM(374), SITE(143388), t226281, uint32_t(3)); }); }))); }); (t226284 * num(({ Value t226283 = get(e_89906, NM(300), SITE(143389)); add(t226283, Value((0.5 * num(get(e_89906, NM(3473), SITE(143390)))))); }))); }); (t226286 * num(({ const Value t226285[] = {get(e_89906, NM(84), SITE(143391)), Value(14.0), Value(18.0)}; call(G.up3_4144, undefined, t226285, uint32_t(3)); }))); }));
}
// run6 137069
Value w15686(const Call& c) { (void)c;     Value a2_89918 = c[0]; Value b_89919 = c[1]; 
return Value(function(w15687, "", 1, {a2_89918, b_89919}, 2));
}
// function 137071
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value e_89921 = c[0]; 
return ({ const Value t226321[] = {get(e_89921, NM(84), SITE(143416)), Value(0.0), Value(4.0)}; call(G.up3_4144, undefined, t226321, uint32_t(3)); });
}
// function 137098
Value w15704(const Call& c) { (void)c;     Value e_89937 = c[0]; 
return Value(1.0);
}
// function 137190
Value w15748(const Call& c) { (void)c;     Value e_89986 = c[0]; 
return Value(({ double t226643 = ({ double t226642 = (equal(get(e_89986, NM(63), SITE(143566)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t226637 = e_89986; ({ const Value t226638[] = {Value(2200.0)}; invoke(t226637, NM(183), SITE(143564), t226638, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t226639 = e_89986; ({ const Value t226640[] = {Value(2200.0)}; invoke(t226639, NM(183), SITE(143565), t226640, uint32_t(1)); }); }))))); (t226642 * ({ double t226641 = (0.7 + (0.8 * num(get(e_89986, NM(3473), SITE(143567))))); (t226641 + (0.5 * num(get(e_89986, NM(300), SITE(143568))))); })); }); (t226643 * double(less(get(e_89986, NM(167), SITE(143569)), Value(1900.0), 0))); }));
}
// function 137282
Value w15834(const Call& c) { (void)c;     Value e_90072 = c[0]; 
return Value((truthy(({ const Value t227220 = e_90072; ({ const Value t227221[] = {TX(143)}; invoke(t227220, NM(6), SITE(143892), t227221, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// C5 138306
Value w15976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_90563 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_90565 = c[0]; Value w_90566 = c[1]; Value d_90567 = c[2]; 
if (truthy(({ const bool t229207 = !equal(get(self, NM(63), SITE(145684)), TX(1559)); t229207 ? Value(t229207) : ({ const Value t229205 = k_90565; ({ const Value t229206[] = {TX(677)}; invoke(t229205, NM(331), SITE(145685), t229206, uint32_t(1)); }); }); }))) {
(void)({ const Value t229208 = self; ({ const Value t229209[] = {k_90565, w_90566, Value((num(d_90567) - 3.0)), made(SHAPE(2143), {get(q2_90563->v, NM(91), SITE(145686)), Value(0.3)})}; invoke(t229208, NM(3430), SITE(145687), t229209, uint32_t(4)); }); });
}
return undefined;
}
// box10 139874
Value f16170(Value a2_91301, Value b_91302, Value c2_91303, Value d_91304, Value f3_91305, Value s3_91306, Value lw_91307, Value r_91308, Value x_91279) { Globals& G = *now_; if (missing(s3_91306)) s3_91306 = G.INK8_4221; if (missing(lw_91307)) lw_91307 = Value(1.0); if (missing(r_91308)) r_91308 = Value(1.5); 
(void)({ const Value t231697 = x_91279; invoke(t231697, NM(141), SITE(148003), nullptr, uint32_t(0)); });
if (truthy(get(x_91279, NM(1486), SITE(148004)))) { (void)({ const Value t231698 = x_91279; ({ const Value t231699[] = {a2_91301, b_91302, c2_91303, d_91304, r_91308}; invoke(t231698, NM(1486), SITE(148005), t231699, uint32_t(5)); }); });
 } else { (void)({ const Value t231700 = x_91279; ({ const Value t231701[] = {a2_91301, b_91302, c2_91303, d_91304}; invoke(t231700, NM(235), SITE(148006), t231701, uint32_t(4)); }); });
 }
if (truthy(f3_91305)) {
{
(void)({ const Value t231702 = f3_91305; set(x_91279, NM(49), t231702, SITE(148007)); t231702; });
(void)({ const Value t231703 = x_91279; invoke(t231703, NM(143), SITE(148008), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_91306)) {
{
(void)({ const Value t231704 = s3_91306; set(x_91279, NM(140), t231704, SITE(148009)); t231704; });
(void)({ const Value t231705 = lw_91307; set(x_91279, NM(144), t231705, SITE(148010)); t231705; });
(void)({ const Value t231706 = x_91279; invoke(t231706, NM(145), SITE(148011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w16170(const Call& c) { (void)c; const Value x_91279 = c.fn->held_()[0]; return Value(f16170(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_91279)); }
// function 142033
Value w16353(const Call& c) { (void)c;      
return undefined;
}
// function 142224
Value w16372(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_92376 = c[0]; 
return ({ const Value t234614 = get(get(self, NM(3339), SITE(150853)), NM(1497), SITE(150854)); ({ const Value t234615[] = {TX(13657), h4_92376}; invoke(t234614, NM(162), SITE(150855), t234615, uint32_t(2)); }); });
}
// function 142989
Value w16465(const Call& c) { (void)c;     Value b_92732 = c[0]; Value i_92733 = c[1]; 
return (truthy(({ const Value t235689 = get(b_92732, NM(3614), SITE(152009)); truthy(t235689) ? t235689 : Value(less(get(b_92732, NM(475), SITE(152010)), Value(0.3), 1)); })) ? i_92733 : Value((-1.0)));
}
// function 143205
Value w16485(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_92798 = c[0]; 
return Value(({ Value t235888 = get(h4_92798, NM(76), SITE(152183)); less(t235888, get(self, NM(809), SITE(152184)), 1); }));
}
// bell4 143817
Value w16502(const Call& c) { (void)c;     Value s2_92827 = c[0]; 
return Value(({ double t235938 = std::sqrt(((-2.0) * std::log((1.0 - f4648(s2_92827))))); (t235938 * std::cos(((2.0 * M_PI) * f4648(s2_92827)))); }));
}
// function 144259
Value w16588(const Call& c) { Globals& G = *now_; (void)c;   const Value i_93005 = c.fn->held_()[0];  Value h4_93006 = c[0]; 
return ({ const bool t236220 = (!equal(get(h4_93006, NM(3664), SITE(152405)), Value(false)) && less(get(h4_93006, NM(457), SITE(152406)), Value(0.0), 1)); !t236220 ? Value(t236220) : ({ const Value t236216 = get(h4_93006, NM(2598), SITE(152407)); ({ const Value t236217[] = {({ const Value t236219 = ({ Value t236218 = made(SHAPE(2305), {TX(13896), TX(1275)}); element(t236218, get(element(G.CARS4_4344, i_93005), NM(9), SITE(152408))); }); truthy(t236219) ? t236219 : TX(2441); })}; invoke(t236216, NM(249), SITE(152409), t236217, uint32_t(1)); }); }); });
}
// text 144665
Value w16649(const Call& c) { Globals& G = *now_; (void)c;     Value r_93091 = c[0]; 
return glue({({ const Value t236401[] = {({ const Value t236402[] = {r_93091}; call(G.he_4395, undefined, t236402, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236401, uint32_t(1)); }), TX(13929), ({ const Value t236403[] = {r_93091}; call(G.he_4395, undefined, t236403, uint32_t(1)); }), TX(13930)});
}
// function 145433
Value w16784(const Call& c) { (void)c;     Value x_93353 = c[0]; 
return Value(!truthy(get(x_93353, NM(1821), SITE(153319))));
}
// function 146657
Value w16879(const Call& c) { (void)c;     Value c2_93554 = c[0]; 
return ({ const Value t237993 = get(c2_93554, NM(1841), SITE(153898)); !truthy(t237993) ? t237993 : Value(less(get(get(c2_93554, NM(1841), SITE(153899)), NM(37), SITE(153900)), Value(0.0), 1)); });
}
// function 146829
Value w16997(const Call& c) { Globals& G = *now_; (void)c;     Value m3_93779 = c[0]; 
return (G.LANDS6_4559 = ({ const Value t239057 = get(m3_93779, NM(3700), SITE(154984)); truthy(t239057) ? t239057 : Value(array()); }));
}
// function 147804
Value w17109(const Call& c) { (void)c;     Value c2_94037 = c[0]; 
double u_94038 = Jmod(num(get(c2_94037, NM(104), SITE(155916))), 3.4); Value a2_94039 = add(element(get(get(c2_94037, NM(614), SITE(155917)), NM(353), SITE(155918)), 0.0), Value((3.3 * 0.28))); Value k_94040 = get(get(c2_94037, NM(2101), SITE(155919)), NM(117), SITE(155920));
if (!truthy(({ Value t239757; t239757 = ({ const Value t239758 = get(get(c2_94037, NM(64), SITE(155921)), NM(910), SITE(155922)); if (t239758.none()) goto L239756; get(t239758, NM(3723), SITE(155923)); }); L239756: t239757; }))) {
(void)({ const Value t239759 = get(c2_94037, NM(584), SITE(155924)); ({ const Value t239760[] = {({ const Value t239761 = c2_94037; ({ const Value t239762[] = {a2_94039}; invoke(t239761, NM(90), SITE(155925), t239762, uint32_t(1)); }); }), get(get(c2_94037, NM(2101), SITE(155926)), NM(33), SITE(155927)), Value(function(w17110, "", 1, {Value(u_94038)}, 2))}; invoke(t239759, NM(6), SITE(155928), t239760, uint32_t(3)); }); });
}
return undefined;
}
// HIGH 149621
Value w17393(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4729);
}
// function 150784
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94962 = c[0]; 
const Value t242220 = c2_94962; needObject(t242220); Value P14_94963 = get(t242220, NM(614), SITE(157792)); Value V3_94964 = get(t242220, NM(2101), SITE(157793)); Value X_94965 = get(t242220, NM(90), SITE(157794)); Value s2_94966 = get(t242220, NM(64), SITE(157795)); Value t_94967 = get(t242220, NM(104), SITE(157796)); Value tube7_94968 = ({ const Value t242221[] = {get(P14_94963, NM(186), SITE(157797)), TX(3942)}; call(G.has7_4737, undefined, t242221, uint32_t(2)); }); double o_94969 = (truthy(get(s2_94966, NM(3748), SITE(157799))) ? 0.0 : (truthy(get(s2_94966, NM(2109), SITE(157798))) ? ((std::sin((num(t_94967) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_94968)) {
{
for (Walk t242222(listed({Value((num(get(P14_94963, NM(110), SITE(157800))) - 1.15)), add(get(P14_94963, NM(110), SITE(157801)), Value(1.15))})); t242222.next();) { Value m3_94970 = t242222.now();
(void)({ const Value t242223 = get(c2_94962, NM(584), SITE(157802)); ({ const Value t242224[] = {({ const Value t242225[] = {m3_94970}; call(X_94965, undefined, t242225, uint32_t(1)); }), Value(({ Value t242227 = get(V3_94964, NM(67), SITE(157803)); (num(t242227) - ({ double t242226 = (G.HIGH7_4729 - 0.06); (t242226 * num(get(V3_94964, NM(117), SITE(157804)))); })); })), Value(function(w17521, "", 1, {Value(o_94969)}, 2))}; invoke(t242223, NM(6), SITE(157805), t242224, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t242228 = get(c2_94962, NM(584), SITE(157806)); ({ const Value t242229[] = {({ const Value t242230[] = {get(P14_94963, NM(225), SITE(157807))}; call(X_94965, undefined, t242230, uint32_t(1)); }), Value(({ Value t242232 = get(V3_94964, NM(67), SITE(157808)); (num(t242232) - ({ double t242231 = G.HIGH7_4729; (t242231 * num(get(V3_94964, NM(117), SITE(157809)))); })); })), Value(function(w17522, "", 1, {Value(o_94969), t_94967, s2_94966}, 2))}; invoke(t242228, NM(6), SITE(157810), t242229, uint32_t(3)); }); });
return undefined;
}
// function 150849
Value w17541(const Call& c) { (void)c;   const Value c2_95005 = c.fn->held_()[0];  Value p_95006 = c[0]; 
(void)({ const Value t242332 = p_95006; ({ const Value t242333[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14969), Value(1.0), Value(0.02)}; invoke(t242332, NM(108), SITE(157898), t242333, uint32_t(7)); }); });
(void)({ const Value t242334 = p_95006; ({ const Value t242335[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_95005, NM(104), SITE(157899))), 8.0) < 0.14) ? TX(5843) : TX(14970)), Value(0.0)}; invoke(t242334, NM(94), SITE(157900), t242335, uint32_t(5)); }); });
return undefined;
}
// function 151362
Value w17629(const Call& c) { (void)c;   const bool truck3_95199 = truthy(c.fn->held_()[0]); const Value shop2_95187 = c.fn->held_()[1];  Value p2_95226 = c[0]; 
(void)({ const Value t243015 = p2_95226; ({ const Value t243016[] = {Value(1.18), Value(0.0), Value(function(w17630, "", 1, {Value(truck3_95199), shop2_95187}, 2))}; invoke(t243015, NM(410), SITE(158354), t243016, uint32_t(3)); }); });
if (equal(get(get(shop2_95187, NM(529), SITE(158355)), NM(1855), SITE(158356)), TX(2500))) {
{
(void)({ const Value t243017 = p2_95226; ({ const Value t243018[] = {Value((-2.05)), Value(0.0), Value(function(w17633, "", 1, {}, 2))}; invoke(t243017, NM(410), SITE(158357), t243018, uint32_t(3)); }); });
(void)({ const Value t243019 = p2_95226; ({ const Value t243020[] = {Value((-1.62)), Value(0.0), Value(function(w17634, "", 1, {}, 2))}; invoke(t243019, NM(410), SITE(158358), t243020, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_95187, NM(529), SITE(158359)), NM(1855), SITE(158360)), TX(4139))) {
(void)({ const Value t243021 = p2_95226; ({ const Value t243022[] = {Value((-1.95)), Value(0.0), Value(function(w17635, "", 1, {}, 2))}; invoke(t243021, NM(410), SITE(158361), t243022, uint32_t(3)); }); });
} else {
if (!truck3_95199) {
(void)({ const Value t243023 = p2_95226; ({ const Value t243024[] = {Value((-1.95)), Value(0.0), Value(function(w17636, "", 1, {}, 2))}; invoke(t243023, NM(410), SITE(158362), t243024, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 151650
Value w17674(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95370 = c.fn->held_()[0]; const Value t_95359 = c.fn->held_()[1];  Value p2_95371 = c[0]; 
(void)({ const Value t243430 = p2_95371; ({ const Value t243431[] = {Value(0.0), Value(0.0), r_95370, TX(1692)}; invoke(t243430, NM(94), SITE(158612), t243431, uint32_t(4)); }); });
(void)({ const Value t243432 = p2_95371; ({ const Value t243433[] = {Value(0.0), Value(0.0), Value((num(r_95370) * 0.55)), TX(3596)}; invoke(t243432, NM(94), SITE(158613), t243433, uint32_t(4)); }); });
(void)({ const Value t243434 = p2_95371; ({ const Value t243435[] = {Value(0.0), Value(0.0), Value((num(r_95370) * 0.16)), TX(1692), Value(0.0)}; invoke(t243434, NM(94), SITE(158614), t243435, uint32_t(5)); }); });
{ double n3_95372 = 0.0;
for (; (n3_95372 < 12.0); (n3_95372 = (n3_95372 + 1.0))) {
(void)({ const Value t243437 = p2_95371; ({ const Value t243438[] = {listed({listed({Value(((std::cos(({ double t243440 = (({ double t243439 = n3_95372; (t243439 * num(G.TAU73_4771)); }) / 12.0); (t243440 + (num(t_95359) * 0.5)); })) * num(r_95370)) * 0.78)), Value(((std::sin(({ double t243442 = (({ double t243441 = n3_95372; (t243441 * num(G.TAU73_4771)); }) / 12.0); (t243442 + (num(t_95359) * 0.5)); })) * num(r_95370)) * 0.78))}), listed({Value((std::cos((({ double t243444 = (({ double t243443 = n3_95372; (t243443 * num(G.TAU73_4771)); }) / 12.0); (t243444 + (num(t_95359) * 0.5)); }) + 0.12)) * num(r_95370))), Value((std::sin((({ double t243446 = (({ double t243445 = n3_95372; (t243445 * num(G.TAU73_4771)); }) / 12.0); (t243446 + (num(t_95359) * 0.5)); }) + 0.12)) * num(r_95370)))})}), TX(5020), Value(0.05)}; invoke(t243437, NM(168), SITE(158615), t243438, uint32_t(3)); }); });
} }
return undefined;
}
// S20 152274
Value w17737(const Call& c) { Globals& G = *now_; (void)c;     Value t_95522 = c[0]; Value a2_95523 = c[1]; Value b_95524 = c[2]; 
return ({ const Value t243722[] = {Value(({ double t243723 = (num(t_95522) - num(a2_95523)); (t243723 / (num(b_95524) - num(a2_95523))); }))}; call(G.ease5_1330, undefined, t243722, uint32_t(1)); });
}
// function 153304
Value w17817(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95721 = c.fn->held_()[0]; const double x_95733 = num(c.fn->held_()[1]); const Value a2_95723 = c.fn->held_()[2]; const Value r_95722 = c.fn->held_()[3]; const Value c2_95719 = c.fn->held_()[4];  Value p2_95737 = c[0]; 
return ({ const Value t244082[] = {p2_95737, get(G15_95721, NM(92), SITE(159052)), get(G15_95721, NM(518), SITE(159053)), Value(((-(x_95733 - num(a2_95723))) / num(r_95722))), get(c2_95719, NM(1002), SITE(159054))}; call(G.wheel3_1343, undefined, t244082, uint32_t(5)); });
}
// function 153690
Value w17919(const Call& c) { (void)c;     Value r_95981 = c[0]; 
if (!truthy(get(r_95981, NM(1196), SITE(159579)))) {
throw Thrown{get(r_95981, NM(2386), SITE(159580))};
}
return ({ const Value t244714 = r_95981; invoke(t244714, NM(1197), SITE(159581), nullptr, uint32_t(0)); });
}
// function 154054
Value w17961(const Call& c) { (void)c;      
return null;
}
// function 154559
Value w18029(const Call& c) { (void)c;     Value a2_96287 = c[0]; Value b_96288 = c[1]; 
return Value(({ Value t245920 = element(a2_96287, 0.0); (num(t245920) - num(element(b_96288, 0.0))); }));
}
// sat 154642
Value w18044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_96195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_96332 = c[0]; 
if ((!truthy(get(get(self, NM(529), SITE(160949)), NM(1855), SITE(160950))) || !truthy(get(_Shop_96195->v, NM(3796), SITE(160951))))) {
return a2_96332;
}
Value q2_96333 = ({ const Value t246105 = _Shop_96195->v; ({ const Value t246106[] = {get(get(self, NM(529), SITE(160952)), NM(1855), SITE(160953)), get(self, NM(404), SITE(160954)), get(get(self, NM(529), SITE(160955)), NM(2029), SITE(160956))}; invoke(t246105, NM(3796), SITE(160957), t246106, uint32_t(3)); }); });
return ({ Obj* t246107 = object(3); copyInto(t246107, a2_96332); t246107->put(NM(429), ({ Arr* t246108 = array(2); spread(t246108, get(q2_96333, NM(429), SITE(160958))); spread(t246108, ({ const Value t246109 = get(a2_96332, NM(429), SITE(160959)); truthy(t246109) ? t246109 : Value(array()); })); Value{t246108}; })); t246107->put(NM(910), ({ Obj* t246110 = object(2); copyInto(t246110, get(q2_96333, NM(910), SITE(160960))); copyInto(t246110, get(a2_96332, NM(910), SITE(160961))); Value{t246110}; })); Value{t246107}; });
}
// function 154902
Value w18087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96514 = c[0]; 
return ({ const Value t246628[] = {p2_96514, made(SHAPE(2512), {Value(1.0)})}; call(G.mug_1371, undefined, t246628, uint32_t(2)); });
}
// function 155014
Value w18119(const Call& c) { (void)c;   const Value id_96559 = c.fn->held_()[0];  Value c3_96569 = c[0]; 
return Value(({ Value t246839 = get(c3_96569, NM(1), SITE(161659)); equal(t246839, Value(num(id_96559))); }));
}
// start 155606
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value d_96805 = c[0]; 
return made(SHAPE(2447), {TX(15288), listed({({ const Value t247310[] = {d_96805, made(SHAPE(2527), {get(d_96805, NM(398), SITE(162039)), get(d_96805, NM(426), SITE(162040)), Value(17.0), Value(function(w18209, "play", 1, {d_96805}, 2))})}; call(G.at13_4954, undefined, t247310, uint32_t(2)); }), ({ const Value t247311[] = {d_96805, made(SHAPE(2528), {TX(3112), Value(17.4), Value(0.0), Value(function(w18210, "play", 1, {d_96805}, 2))})}; call(G.at13_4954, undefined, t247311, uint32_t(2)); })})});
}
// tick 155722
Value w18231(const Call& c) { (void)c;   const Value snd_96844 = c.fn->held_()[0];  Value l_96848 = c[0]; 
return ({ Value t247438; t247438 = ({ const Value t247439 = snd_96844; if (t247439.none()) goto L247437; ({ const Value t247440[] = {l_96848}; invoke(t247439, NM(2306), SITE(162156), t247440, uint32_t(1)); }); }); L247437: t247438; });
}
// live 156145
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value p_97085 = c[0]; Value c2_97086 = c[1]; 
const Value t248027 = c2_97086; needObject(t248027); Value t_97087 = get(t248027, NM(104), SITE(162474)); Value T4_97088 = get(t248027, NM(809), SITE(162475)); Value L2_97089 = ({ const Value t248028 = G.barn_5004; ({ const Value t248029[] = {c2_97086}; invoke(t248028, NM(241), SITE(162476), t248029, uint32_t(1)); }); }); Value car3_97090 = ({ const Value t248031 = c2_97086; Value t248030 = get(t248031, NM(910), SITE(162477)); if (!truthy(t248030)) { t248030 = ({ const Value t248032 = construct(G.ShopCar_4592, nullptr, uint32_t(0)); ({ const Value t248033[] = {get(get(get(c2_97086, NM(766), SITE(162479)), NM(1922), SITE(162480)), NM(92), SITE(162481)), get(get(get(c2_97086, NM(766), SITE(162482)), NM(1922), SITE(162483)), NM(1002), SITE(162484)), ({ const Value t248039 = ({ Value t248035; t248035 = ({ const Value t248036 = get(c2_97086, NM(766), SITE(162485)); const Value t248037 = get(t248036, NM(3233), SITE(162486)); if (t248037.none()) goto L248034; ({ const Value t248038[] = {get(get(get(c2_97086, NM(766), SITE(162487)), NM(1922), SITE(162488)), NM(92), SITE(162489))}; call(t248037, t248036, t248038, uint32_t(1)); }); }); L248034: t248035; }); truthy(t248039) ? t248039 : Value(object()); })}; invoke(t248032, NM(162), SITE(162490), t248033, uint32_t(3)); }); }); set(t248031, NM(910), t248030, SITE(162478)); } t248030; }); double u_97091 = Jpow(num(({ const Value t248040[] = {t_97087, Value((G.PULL_4992 + 0.1)), Value((G.PULL_4992 + 1.35))}; call(G.st_4971, undefined, t248040, uint32_t(3)); })), 1.25); Value run9_97092 = get(c2_97086, NM(311), SITE(162491)); Value turn4_97093 = get(c2_97086, NM(3807), SITE(162492)); double jolt_97094 = (truthy(turn4_97093) ? ({ double t248041 = (std::sin((num(T4_97088) * 46.0)) * 0.006); (t248041 + (std::sin((num(T4_97088) * 31.0)) * 0.004)); }) : (truthy(run9_97092) ? ({ double t248043 = (std::sin((num(T4_97088) * 83.0)) * 0.0022); (t248043 * (1.0 + (2.5 * std::exp(((-num(({ const Value t248042 = get(c2_97086, NM(2033), SITE(162493)); truthy(t248042) ? t248042 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t248044 = p_97085; ({ const Value t248045[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t248046 = G.D1_4997; (t248046 - G.D0_4996); })), Value((({ double t248047 = G.DH_4998; (t248047 - G.FLOOR2_4999); }) + 0.0)), Value(function(w18290, "", 1, {t_97087, Value(jolt_97094), car3_97090, c2_97086, Value(u_97091), T4_97088, L2_97089}, 2))}; invoke(t248044, NM(262), SITE(162494), t248045, uint32_t(5)); }); });
(void)({ const Value t248048[] = {p_97085, c2_97086, Value(true)}; call(G.hens_5003, undefined, t248048, uint32_t(3)); });
return undefined;
}
// rng8 156549
Value w18348(const Call& c) { (void)c;     Box* s2_97336 = box(c[0]); 
return Value(function(w18349, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97336), 0)}, 2));
}
// engine 156827
Value w18380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_97412 = get(self, NM(1842), SITE(163201));
if ((!truthy(e_97412) || !equal(get(self, NM(81), SITE(163202)), TX(2807)))) {
return undefined;
}
Value t_97413 = get(self, NM(104), SITE(163203)); Value go4_97414 = ({ const Value t249043 = get(get(self, NM(3339), SITE(163204)), NM(912), SITE(163205)); invoke(t249043, NM(1432), SITE(163206), nullptr, uint32_t(0)); }); Value want_97415 = ({ const bool t249052 = !truthy(go4_97414); !t249052 ? Value(t249052) : ({ const Value t249051 = ({ const Value t249044 = G.TRY2_4994; ({ const Value t249045[] = {Value(function(w18381, "", 1, {t_97413}, 2))}; invoke(t249044, NM(8), SITE(163207), t249045, uint32_t(1)); }); }); truthy(t249051) ? t249051 : Value((less(t_97413, Value(G.START3_4995), 3) && ({ ({ const Value t249047 = e_97412; Value t249046 = get(t249047, NM(2592), SITE(163208)); if (t249046.none()) { t249046 = ({ const Value t249048 = global(NM(1009), SITE(163210)); invoke(t249048, NM(919), SITE(163211), nullptr, uint32_t(0)); }); set(t249047, NM(2592), t249046, SITE(163209)); } t249046; }); ((({ Value t249050 = ({ const Value t249049 = global(NM(1009), SITE(163212)); invoke(t249049, NM(919), SITE(163213), nullptr, uint32_t(0)); }); (num(t249050) - num(get(e_97412, NM(2592), SITE(163214)))); }) < 6000.0)); }))); }); });
if (!equal(want_97415, get(e_97412, NM(81), SITE(163215)))) {
{
(void)({ const Value t249053 = want_97415; set(e_97412, NM(81), t249053, SITE(163216)); t249053; });
(void)({ const Value t249054 = get(get(self, NM(3339), SITE(163217)), NM(912), SITE(163218)); ({ const Value t249055[] = {want_97415}; invoke(t249054, NM(341), SITE(163219), t249055, uint32_t(1)); }); });
}
}
return undefined;
}
// function 158236
Value w18562(const Call& c) { (void)c;   const Value u_98240 = c.fn->held_()[0]; const Value c2_98247 = c.fn->held_()[1]; const Value a2_98242 = c.fn->held_()[2]; const double e_98249 = num(c.fn->held_()[3]); const double v_98250 = num(c.fn->held_()[4]); const Value b_98243 = c.fn->held_()[5];  Value p2_98256 = c[0]; 
(void)({ const Value t251106 = p2_98256; ({ const Value t251107[] = {listed({f18561(Value(Jmax(0.0, (num(u_98240) - 0.2))), a2_98242, e_98249, v_98250, b_98243), f18561(u_98240, a2_98242, e_98249, v_98250, b_98243)}), c2_98247, Value(0.045)}; invoke(t251106, NM(168), SITE(164802), t251107, uint32_t(3)); }); });
const Value t251108 = listOf(f18561(u_98240, a2_98242, e_98249, v_98250, b_98243)); Value x_98257 = element(t251108, 0.0); Value y_98258 = element(t251108, 1.0);
(void)({ const Value t251109 = p2_98256; ({ const Value t251110[] = {x_98257, y_98258, Value(0.036), TX(15708), Value(0.0)}; invoke(t251109, NM(94), SITE(164803), t251110, uint32_t(5)); }); });
return undefined;
}
// function 158898
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98621 = c[0]; 
(void)({ const Value t251937 = p2_98621; ({ const Value t251938[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15811), G.INK21_5095, Value(0.003)}; invoke(t251937, NM(599), SITE(165178), t251938, uint32_t(7)); }); });
(void)({ const Value t251939 = p2_98621; ({ const Value t251940[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15827), Value(0.0)}; invoke(t251939, NM(599), SITE(165179), t251940, uint32_t(6)); }); });
for (Walk t251941(listed({listed({Value((-0.03)), Value(0.01), TX(4027)}), listed({Value(0.02), Value((-0.012)), TX(15828)}), listed({Value(0.035), Value(0.02), TX(15829)})})); t251941.next();) { const Value t251942 = listOf(t251941.now()); Value a2_98622 = element(t251942, 0.0); Value b_98623 = element(t251942, 1.0); Value c2_98624 = element(t251942, 2.0);
(void)({ const Value t251943 = p2_98621; ({ const Value t251944[] = {a2_98622, b_98623, Value(0.017), c2_98624, G.INK21_5095, Value(0.002)}; invoke(t251943, NM(94), SITE(165180), t251944, uint32_t(6)); }); });
}
return undefined;
}
// sum4 159755
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98993 = c[0]; 
return (truthy(get(c2_98993, NM(457), SITE(165707))) ? ({ Value t253037 = (truthy(get(c2_98993, NM(1999), SITE(165703))) ? TX(4437) : TX(26)); add(t253037, ({ const Value t253036[] = {get(c2_98993, NM(457), SITE(165704))}; call(G.___5141, undefined, t253036, uint32_t(1)); })); }) : (truthy(get(c2_98993, NM(1909), SITE(165706))) ? add(TX(4436), ({ const Value t253038[] = {get(c2_98993, NM(1909), SITE(165705))}; call(G.___5141, undefined, t253038, uint32_t(1)); })) : TX(26)));
}
// play 159916
Value w18840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_99034 = ({ Value t253284; t253284 = ({ const Value t253285 = get(self, NM(474), SITE(165940)); if (t253285.none()) goto L253283; invoke(t253285, NM(208), SITE(165941), nullptr, uint32_t(0)); }); L253283: t253284; });
if (!truthy(({ Value t253287; t253287 = ({ const Value t253288 = get(self, NM(474), SITE(165942)); if (t253288.none()) goto L253286; lengthOf(t253288, SITE(165943)); }); L253286: t253287; }))) {
(void)({ const Value t253289 = null; set(self, NM(474), t253289, SITE(165944)); t253289; });
}
if (truthy(({ const Value t253290 = f3_99034; !truthy(t253290) ? t253290 : Value(!truthy(get(get(self, NM(298), SITE(165945)), NM(931), SITE(165946)))); }))) {
(void)({ const Value t253291 = get(self, NM(489), SITE(165947)); ({ const Value t253292[] = {f3_99034, Value(function(w18841, "", 0, {self}, 2))}; invoke(t253291, NM(350), SITE(165948), t253292, uint32_t(2)); }); });
}
return undefined;
}
// function 160197
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     const Value t253867 = listOf(c[0]); Value to_99166 = element(t253867, 0.0); Value a2_99167 = element(t253867, 1.0); Value b_99168 = element(t253867, 2.0); 
return glue({TX(16094), to_99166, TX(16095), ({ const Value t253868[] = {b_99168}; call(G.h3_5140, undefined, t253868, uint32_t(1)); }), TX(14641), ({ const Value t253869[] = {a2_99167}; call(G.h3_5140, undefined, t253869, uint32_t(1)); }), TX(4477)});
}
// function 160202
Value w18907(const Call& c) { (void)c;     Value g_99175 = c[0]; 
return get(g_99175, NM(1879), SITE(166643));
}
// function 160301
Value w18956(const Call& c) { (void)c;     Value c2_99291 = c[0]; 
return ({ const Value t254191 = ({ const Value t254190 = get(c2_99291, NM(1961), SITE(166947)); truthy(t254190) ? t254190 : Value(array()); }); ({ const Value t254192[] = {Value(function(w18957, "", 2, {}, 2))}; invoke(t254191, NM(452), SITE(166948), t254192, uint32_t(1)); }); });
}
// only 161741
Value w19196(const Call& c) { (void)c;     Value o_99585 = c[0]; Value l_99586 = c[1]; 
return ({ const Value t255578 = global(NM(2), SITE(168265)); ({ const Value t255579[] = {({ const Value t255580 = l_99586; ({ const Value t255581[] = {Value(function(w19197, "", 1, {o_99585}, 2))}; invoke(t255580, NM(41), SITE(168266), t255581, uint32_t(1)); }); })}; invoke(t255578, NM(1065), SITE(168267), t255579, uint32_t(1)); }); });
}
// function 162053
Value w19249(const Call& c) { Globals& G = *now_; (void)c;     Value e_99634 = c[0]; 
if (truthy(get(get(get(e_99634, NM(3357), SITE(168570)), NM(2256), SITE(168571)), NM(2266), SITE(168572)))) {
{
(void)({ Value t255940 = G.S36_5175; ({ const Value t255939 = get(get(get(e_99634, NM(3357), SITE(168573)), NM(2256), SITE(168574)), NM(2266), SITE(168575)); set(t255940, NM(2266), t255939, SITE(168576)); t255939; }); });
(void)({ const Value t255941 = G.store4_4106; ({ const Value t255942[] = {TX(16715), get(G.S36_5175, NM(2266), SITE(168577))}; invoke(t255941, NM(162), SITE(168578), t255942, uint32_t(2)); }); });
(void)f5693();
}
}
return undefined;
}
// function 163010
Value w19367(const Call& c) { (void)c;     Value q2_99726 = c[0]; 
return (truthy(({ Value t256306; t256306 = ({ const Value t256307 = get(q2_99726, NM(1453), SITE(168898)); if (t256307.none()) goto L256305; get(t256307, NM(2300), SITE(168899)); }); L256305: t256306; })) ? get(get(get(q2_99726, NM(1453), SITE(168892)), NM(460), SITE(168893)), NM(941), SITE(168894)) : get(get(get(q2_99726, NM(64), SITE(168895)), NM(460), SITE(168896)), NM(941), SITE(168897)));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f48, "flow.js:11 lone"},
{(const void*)f238, "germanyland.js:83 h4"},
{(const void*)w306, "road.js:138 function"},
{(const void*)w333, "road.js:27 function"},
{(const void*)w348, "road.js:42 function"},
{(const void*)f355, "road.js:48 nameOf2"},
{(const void*)f412, "road.js:225 q2"},
{(const void*)f504, "figure.js:156 leg3"},
{(const void*)w556, "figure.js:196 skis"},
{(const void*)f622, "fauna.js:180 lower2"},
{(const void*)f672, "wildkin.js:48 put5"},
{(const void*)w877, "stationlocal.js:63 when"},
{(const void*)w982, "stationlocal.js:125 function"},
{(const void*)w1069, "stationwild.js:19 function"},
{(const void*)w1117, "stationwild.js:39 function"},
{(const void*)w1157, "stationwild.js:56 function"},
{(const void*)w1267, "stationrest.js:71 function"},
{(const void*)g1364, "stationmoon.js:19 function"}, {(const void*)w1364, "stationmoon.js:19 function"},
{(const void*)f1436, "stationway.js:58 deepOurs"},
{(const void*)f1459, "africabeasts.js:100 horn3"},
{(const void*)f1548, "carart.js:1235 f3"},
{(const void*)w1574, "carart.js:1296 function"},
{(const void*)w1730, "shopwrecks.js:41 function"},
{(const void*)w1815, "roadpaint.js:48 function"},
{(const void*)w1837, "roadpaint.js:66 function"},
{(const void*)f1918, "lightview.js:38 rimmed"},
{(const void*)f1920, "roadview.js:131 hornOn"},
{(const void*)f1924, "roadview.js:153 drawRoad"}, {(const void*)w1924, "roadview.js:153 drawRoad"},
{(const void*)f1940, "roadview.js:245 lane_"},
{(const void*)w1980, "roadview.js:375 function"},
{(const void*)f2146, "roadview.js:705 span6"},
{(const void*)w2338, "nevadaview.js:110 function"},
{(const void*)f2408, "nevadaland.js:86 X"},
{(const void*)w2413, "nevadaland.js:104 function"},
{(const void*)w2488, "nevadacity.js:141 function"},
{(const void*)f2546, "africaview.js:87 name"},
{(const void*)f2630, "asiaview.js:98 out8"},
{(const void*)w2632, "asiaview.js:103 function"},
{(const void*)f2662, "asiaview.js:147 r"},
{(const void*)w2691, "asiaview.js:394 function"},
{(const void*)w2738, "asiaplaces.js:125 function"},
{(const void*)f3163, "moonsky.js:56 fb2"},
{(const void*)w3252, "dreamview.js:56 much"},
{(const void*)f3329, "japantokyo.js:44 planned"},
{(const void*)w3393, "japantokyo.js:163 function"},
{(const void*)f3423, "japantokyo.js:203 r"},
{(const void*)f3654, "bridges.js:12 F6"}, {(const void*)w3654, "bridges.js:12 F6"},
{(const void*)f3663, "bridges.js:30 q2"},
{(const void*)f3914, "houses.js:31 street7"},
{(const void*)f3935, "lineup.js:11 y"},
{(const void*)f3936, "lineup.js:13 lamp8"},
{(const void*)w3966, "meet.js:42 function"},
{(const void*)f4065, "wetland.js:10 any2"},
{(const void*)f4068, "wetland.js:13 lev"},
{(const void*)w4167, "solid.js:34 function"},
{(const void*)w4225, "solid.js:71 function"},
{(const void*)w4566, "builder.js:119 function"},
{(const void*)w4675, "career.js:266 function"},
{(const void*)w4707, "career.js:362 function"},
{(const void*)w4720, "career.js:390 function"},
{(const void*)f4800, "career.js:756 verdict"},
{(const void*)f4835, "career.js:842 swap3"}, {(const void*)w4835, "career.js:842 swap3"},
{(const void*)w4890, "shopyard.js:7 function"},
{(const void*)f4955, "shoprudy.js:56 planks"}, {(const void*)w4955, "shoprudy.js:56 planks"},
{(const void*)w5038, "shopollie.js:66 function"},
{(const void*)w5078, "shopollie.js:132 function"},
{(const void*)w5143, "shophome.js:48 function"},
{(const void*)w5185, "shophome.js:66 function"},
{(const void*)w5194, "shophome.js:70 function"},
{(const void*)w5205, "shophome.js:111 function"},
{(const void*)f5352, "shopshed.js:267 caught"}, {(const void*)w5352, "shopshed.js:267 caught"},
{(const void*)w5581, "shopdeal.js:115 function"},
{(const void*)w5646, "main.js:45 function"},
{(const void*)w5825, "motion.js:30 soften"},
{(const void*)w5916, "draw.js:151 berth"},
{(const void*)w5943, "draw.js:189 setCar"},
{(const void*)w5990, "dials2.js:22 function"},
{(const void*)w6047, "dials2.js:179 max"},
{(const void*)w6419, "flow.js:21 to"},
{(const void*)w6630, "germanydom.js:56 cab"},
{(const void*)w6653, "germanydom.js:105 species"},
{(const void*)w6692, "alpsview.js:70 gondola"},
{(const void*)w7087, "roadcars.js:68 rvtow"},
{(const void*)w7127, "roadhorn.js:69 function"},
{(const void*)w7133, "roaddrivers.js:80 constructor"},
{(const void*)w7229, "roadsolid.js:34 constructor"},
{(const void*)w7347, "traffic.js:151 function"},
{(const void*)w7537, "roadbeasts.js:31 dome"},
{(const void*)w7600, "roadyard.js:14 tarmac"},
{(const void*)w7606, "roadyard.js:41 inLane"},
{(const void*)g7831, "stationplays.js:90 function"}, {(const void*)w7831, "stationplays.js:90 function"},
{(const void*)w7876, "stationplays.js:115 function"},
{(const void*)w7994, "stationlife.js:150 clear"},
{(const void*)w8023, "stationlife.js:183 function"},
{(const void*)w8044, "stationlife.js:210 indoors"},
{(const void*)w8069, "stationlife.js:240 poly"},
{(const void*)w8259, "carart.js:1164 function"},
{(const void*)w8327, "shopthings.js:1 box"},
{(const void*)w8333, "shopthings.js:1 chain"},
{(const void*)w8376, "shopthings.js:1 wheel"},
{(const void*)w8416, "roadage.js:81 function"},
{(const void*)w8463, "roadage.js:146 moon"},
{(const void*)w8516, "cloudpaint.js:153 function"},
{(const void*)w8546, "clouds.js:50 day_"},
{(const void*)w8547, "clouds.js:79 function"},
{(const void*)w8584, "weather.js:57 draw"},
{(const void*)w8639, "wild.js:70 tiles"},
{(const void*)w8862, "shopthings.js:140 brick"},
{(const void*)w8922, "outside.js:11 pipesOf2"},
{(const void*)w8949, "roadpaint.js:13 piece"},
{(const void*)w9237, "alpsland.js:82 function"},
{(const void*)w9238, "alpsregions.js:5 warm4"},
{(const void*)f9295, "alpslittles.js:47 r"},
{(const void*)w9323, "alps.js:4 snowy4"},
{(const void*)w9336, "alps.js:49 species"},
{(const void*)w9366, "nevadaview.js:19 tube3"},
{(const void*)w9473, "nevadaview.js:275 nap"},
{(const void*)w9542, "nevadaland.js:30 feather"},
{(const void*)w9571, "nevadaland.js:139 function"},
{(const void*)w9595, "nevadaregions.js:8 only2"},
{(const void*)w9615, "nevadacanyon.js:10 dip"},
{(const void*)w9651, "nevadasights.js:19 shade3"},
{(const void*)w9760, "nevadasights.js:146 function"},
{(const void*)f9783, "nevadalittles.js:9 L2"},
{(const void*)w9822, "nevadalittles.js:53 yoga"},
{(const void*)w9846, "nevadalittles.js:87 busker"},
{(const void*)w9913, "nevadalittles.js:162 function"},
{(const void*)w9926, "nevadalittles.js:180 cattletrail"},
{(const void*)f9983, "nevadacity.js:101 wing3"},
{(const void*)w10056, "africaplants.js:32 camel"},
{(const void*)w10061, "africaplants.js:32 fig"},
{(const void*)w10093, "africahouses.js:59 sacks"},
{(const void*)w10201, "africaview.js:6 at5"},
{(const void*)w10218, "africaview.js:26 function"},
{(const void*)w10276, "africaview.js:73 quivers"},
{(const void*)w10307, "stalls.js:18 function"},
{(const void*)w10331, "africamarket.js:6 function"},
{(const void*)w10362, "africamarket.js:31 tea"},
{(const void*)w10702, "africaplaces.js:90 lot"},
{(const void*)w10771, "africaplaces.js:191 cloth"},
{(const void*)w10807, "africa.js:8 function"},
{(const void*)w10811, "africa.js:9 hot2"},
{(const void*)w10838, "africa.js:65 species"},
{(const void*)w10847, "africa.js:97 species"},
{(const void*)w10908, "asiabazaar.js:35 function"},
{(const void*)w11059, "floridaview.js:164 function"},
{(const void*)w11100, "floridaview.js:211 function"},
{(const void*)w11118, "floridaview.js:238 icecream"},
{(const void*)f11269, "floridaplaces.js:197 ring5"},
{(const void*)w11321, "floridaplaces.js:240 function"},
{(const void*)w11468, "moonlock.js:12 function"},
{(const void*)w11515, "moonstamp.js:15 area"},
{(const void*)w11594, "moontown.js:53 stall"},
{(const void*)w11664, "mooncity.js:14 remember"},
{(const void*)w11677, "mooncity.js:16 b"},
{(const void*)w11684, "mooncity.js:65 function"},
{(const void*)w11717, "mooncity.js:239 function"},
{(const void*)w11763, "moonlockview.js:35 sum2"},
{(const void*)w11868, "dreamview.js:93 matOf"},
{(const void*)w12027, "japankit.js:185 fadeAt"},
{(const void*)w12224, "japanlittles.js:53 mirror"},
{(const void*)w12287, "japanlittles.js:113 couple"},
{(const void*)w12378, "japan.js:32 function"},
{(const void*)w12389, "japan.js:77 species"},
{(const void*)w12512, "rails.js:78 lamp8"},
{(const void*)f12906, "moon.js:205 one7"},
{(const void*)w12942, "form3.js:11 green3"},
{(const void*)w12947, "form3.js:42 taper2"},
{(const void*)w13129, "scene.js:90 function"},
{(const void*)w13147, "scene.js:98 function"},
{(const void*)w13167, "scene.js:112 function"},
{(const void*)w13207, "scene.js:149 function"},
{(const void*)w13217, "scene.js:158 P14"},
{(const void*)w13240, "scene.js:190 sg"},
{(const void*)w13257, "scene.js:213 function"},
{(const void*)w13318, "scene.js:291 mid4"},
{(const void*)w13377, "skin.js:6 blur2"},
{(const void*)w13505, "traffic.js:249 back"},
{(const void*)w13613, "traffic.js:426 nose"},
{(const void*)w13711, "traffic.js:601 nose"},
{(const void*)w13780, "traffic.js:675 nose"},
{(const void*)w13868, "young.js:11 function"},
{(const void*)w13981, "street.js:13 under5"},
{(const void*)f14011, "street.js:292 g"},
{(const void*)w14054, "icons.js:15 function"},
{(const void*)f14097, "icons.js:443 s2"},
{(const void*)w14203, "cars2.js:246 bonnet"},
{(const void*)w14323, "out.js:6 function"},
{(const void*)w14356, "out.js:40 hump"},
{(const void*)w14406, "mirror.js:3 born"},
{(const void*)w14480, "moonview.js:48 function"},
{(const void*)w14579, "view.js:4 gl2"},
{(const void*)w14622, "view.js:68 function"},
{(const void*)f14641, "view.js:102 P14"},
{(const void*)w14732, "clocks.js:227 units"},
{(const void*)w14770, "room.js:9 mix11"},
{(const void*)w14801, "room.js:45 function"},
{(const void*)w14807, "room.js:51 function"},
{(const void*)w14843, "street.js:47 door"},
{(const void*)w14892, "cars2.js:2 speaker4"},
{(const void*)w14901, "cars2.js:47 door"},
{(const void*)w14942, "glass.js:3 clamp15"},
{(const void*)f15236, "ride.js:61 tone3"}, {(const void*)w15236, "ride.js:61 tone3"},
{(const void*)w15247, "strip.js:16 busy"},
{(const void*)w15302, "profile.js:11 function"},
{(const void*)w15308, "profile.js:15 add"},
{(const void*)w15350, "garage.js:62 function"},
{(const void*)w15477, "crowd.js:289 function"},
{(const void*)w15563, "surroundlife.js:86 function"},
{(const void*)w15602, "surroundlife.js:127 function"},
{(const void*)w15609, "surroundlife.js:134 function"},
{(const void*)w15631, "surroundlife.js:158 function"},
{(const void*)w15640, "surroundlife.js:167 function"},
{(const void*)w15676, "surroundlife.js:200 function"},
{(const void*)w15686, "surroundlife.js:206 run6"},
{(const void*)w15688, "surroundlife.js:208 function"},
{(const void*)w15704, "surroundlife.js:211 function"},
{(const void*)w15748, "surround.js:69 function"},
{(const void*)w15834, "surround.js:160 function"},
{(const void*)w15976, "station.js:107 C5"},
{(const void*)f16170, "stage.js:82 box10"}, {(const void*)w16170, "stage.js:82 box10"},
{(const void*)w16353, "tour.js:54 function"},
{(const void*)w16372, "tour.js:92 function"},
{(const void*)w16465, "pad.js:48 function"},
{(const void*)w16485, "rumble.js:35 function"},
{(const void*)w16502, "career.js:20 bell4"},
{(const void*)w16588, "career.js:283 function"},
{(const void*)w16649, "career.js:454 text"},
{(const void*)w16784, "career.js:580 function"},
{(const void*)w16879, "career.js:895 function"},
{(const void*)w16997, "careerrun.js:6 function"},
{(const void*)w17109, "shoprudy.js:74 function"},
{(const void*)w17393, "shophome.js:1 HIGH"},
{(const void*)w17520, "shophome.js:89 function"},
{(const void*)w17541, "shophome.js:97 function"},
{(const void*)w17629, "shopshed.js:52 function"},
{(const void*)w17674, "shopshed.js:94 function"},
{(const void*)w17737, "shoppaint.js:5 S20"},
{(const void*)w17817, "shoplife.js:28 function"},
{(const void*)w17919, "shopvoice.js:40 function"},
{(const void*)w17961, "shopsound.js:33 function"},
{(const void*)w18029, "shop.js:59 function"},
{(const void*)w18044, "shop.js:78 sat"},
{(const void*)w18087, "shop.js:116 function"},
{(const void*)w18119, "shopview.js:37 function"},
{(const void*)w18208, "shopbig.js:61 start"},
{(const void*)w18231, "shopfilm.js:37 tick"},
{(const void*)w18289, "firstplaces.js:77 live"},
{(const void*)w18348, "firstevening.js:7 rng8"},
{(const void*)w18380, "firstevening.js:74 engine"},
{(const void*)w18562, "lastweek.js:77 function"},
{(const void*)w18664, "weekcard.js:112 function"},
{(const void*)w18813, "careerview.js:62 sum4"},
{(const void*)w18840, "careerview.js:100 play"},
{(const void*)w18905, "careerview.js:177 function"},
{(const void*)w18907, "careerview.js:182 function"},
{(const void*)w18956, "careerview.js:235 function"},
{(const void*)w19196, "main.js:345 only"},
{(const void*)w19249, "main.js:390 function"},
{(const void*)w19367, "main.js:581 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
