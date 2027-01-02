#include "game.hpp"
// front 12100
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9416 = c.fn->held_()[0]; const Value low9_9420 = c.fn->held_()[1]; const Value s2_9417 = c.fn->held_()[2];  Value P15_9424 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9416, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9416, NM(174), SITE(617)); })); t1299.next();) { Value t_9425 = t1299.now();
(void)({ const Value t1301 = P15_9424; ({ Arr* t1302 = array(1); spread(t1302, t_9425); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9416, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9416, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9424, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9416, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9416, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9416, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9416, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9416, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9420) - 8.0)); }), ({ const Value t1309 = get(q2_9416, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9416; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9424, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9424; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9417}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9416, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9424, ({ const Value t1319[] = {s2_9417}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9416, P15_9424}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9424, s2_9417, ({ const Value t1320 = get(q2_9416, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9416; ({ const Value t1322[] = {P15_9424}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9416, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9424); spread(t1323, ({ const Value t1324 = get(q2_9416, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9416, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9416, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9424; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9417}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9416; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9424, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// stripes2 14877
Value f136(Value P15_9562) { Globals& G = *now_; 
Value b_9563 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9562; ({ const Value t1801[] = {b_9563, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9562, b_9563, Value(function(w137, "", 0, {P15_9562}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9562; ({ const Value t1804[] = {b_9563, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// function 19245
Value w164(const Call& c) { (void)c;   const double x02_9712 = num(c.fn->held_()[0]); const double s2_9711 = num(c.fn->held_()[1]); const Value high4_9713 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9728 = element(t2220, 0.0); Value y_9729 = element(t2220, 1.0); 
return listed({Value(((num(x_9728) - x02_9712) * s2_9711)), Value(((num(high4_9713) - num(y_9729)) * s2_9711))});
}
// pic4 19660
Value f184(Value q3_10013, double w_9983, double h4_9984) { 
Value c3_10014 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9983; set(c3_10014, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9984; set(c3_10014, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_10014; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_10013, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_10014;
}
// function 19701
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_10015 = c.fn->held_()[0]; const Value al_10026 = c.fn->held_()[1]; const Value B14_10016 = c.fn->held_()[2]; const Value fu_10027 = c.fn->held_()[3]; const Value H7_10018 = c.fn->held_()[4]; const Value kn_10024 = c.fn->held_()[5];  Value k_10032 = c[0]; Value n3_10033 = c[1]; 
Value S44_10034 = (truthy(get(s2_10015, NM(253), SITE(1226))) ? element(get(s2_10015, NM(253), SITE(1222)), n3_10033) : listed({element(get(s2_10015, NM(252), SITE(1223)), 0.0), element(get(s2_10015, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_10015, NM(252), SITE(1225)), 2.0)) * num(k_10032)))})); Value a2_10035 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_10034, al_10026, Value((-num(get(B14_10016, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_10027, get(B14_10016, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_10036 = ({ const Value t2697[] = {H7_10018, listed({Value(0.0), Value(0.0), Value((num(get(B14_10016, NM(246), SITE(1229))) * num(k_10032)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_10037 = ({ const Value t2698[] = {h4_10036, a2_10035, get(B14_10016, NM(263), SITE(1230)), get(B14_10016, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_10032) * num(kn_10024)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_10036, get(r4_10037, NM(58), SITE(1232)), get(r4_10037, NM(101), SITE(1233)), S44_10034, al_10026, fu_10027, get(r4_10037, NM(214), SITE(1234))});
}
// function 19933
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// function 37792
Value w390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11350 = c.fn->held_()[0]; const Value add11_11365 = c.fn->held_()[1];  Value t_11366 = c[0]; Value q2_11367 = c[1]; 
if ((less(t_11366, Value(1.0), 3) && (equal(q2_11367, TX(496)) || less(element(({ const Value t5882[] = {q2_11367}; call(G.colourOf_1008, undefined, t5882, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t5883 = soft9_11350; ({ const Value t5884[] = {self}; invoke(t5883, NM(307), SITE(3563), t5884, uint32_t(1)); }); });
}
(void)({ const Value t5885 = add11_11365; ({ const Value t5886[] = {self, t_11366, q2_11367}; invoke(t5885, NM(467), SITE(3564), t5886, uint32_t(3)); }); });
return undefined;
}
// tube 38214
Value w438(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11534 = num(c.fn->held_()[1]); const Value css12_11530 = c.fn->held_()[2]; const Value L5_11532 = c.fn->held_()[3]; const Value c2_11529 = c.fn->held_()[4];  Value a2_11647 = c[0]; Value b_11648 = c[1]; Value w_11649 = c[2]; Value h4_11650 = c[3]; Value q2_11651 = c[4]; Value t6261 = c[5]; if (t6261.undef()) t6261 = w_11649; Value w1_11652 = t6261; 
double e_11653 = ((num(w_11649) - num(w1_11652)) / 2.0);
(void)({ const Value t6262 = P15_11547->v; ({ const Value t6263[] = {f439(0.0, 1.0, a2_11647, w_11649, b_11648, e_11653, w1_11652, h4_11650), q2_11651, Value(false)}; invoke(t6262, NM(487), SITE(3768), t6263, uint32_t(3)); }); });
if (((m3_11534 * num(w_11649)) > 2.0)) {
{
(void)({ const Value t6264 = P15_11547->v; ({ const Value t6265[] = {f439(0.62, 1.0, a2_11647, w_11649, b_11648, e_11653, w1_11652, h4_11650), Value(0.16)}; invoke(t6264, NM(215), SITE(3769), t6265, uint32_t(2)); }); });
(void)({ const Value t6266 = P15_11547->v; ({ const Value t6267[] = {f439(0.84, 1.0, a2_11647, w_11649, b_11648, e_11653, w1_11652, h4_11650), Value(0.16)}; invoke(t6266, NM(215), SITE(3770), t6267, uint32_t(2)); }); });
(void)({ const Value t6268 = P15_11547->v; ({ const Value t6269[] = {f439(0.1, 0.28, a2_11647, w_11649, b_11648, e_11653, w1_11652, h4_11650)}; invoke(t6268, NM(314), SITE(3771), t6269, uint32_t(1)); }); });
(void)({ const Value t6271 = ({ const Value t6270[] = {G.WHITE3_1030, Value((0.12 * num(get(L5_11532, NM(502), SITE(3772)))))}; call(css12_11530, undefined, t6270, uint32_t(2)); }); set(c2_11529, NM(27), t6271, SITE(3773)); t6271; });
(void)({ const Value t6272 = c2_11529; invoke(t6272, NM(204), SITE(3774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6273 = P15_11547->v; ({ const Value t6274[] = {listed({listed({listed({a2_11647, b_11648}), listed({add(a2_11647, Value(e_11653)), add(b_11648, h4_11650)}), listed({Value((num(add(a2_11647, w_11649)) - e_11653)), add(b_11648, h4_11650)}), listed({add(a2_11647, w_11649), b_11648})})})}; invoke(t6273, NM(210), SITE(3775), t6274, uint32_t(1)); }); });
return undefined;
}
// lamps 38242
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11532 = c.fn->held_()[0]; const Value X_11540 = c.fn->held_()[1]; const Value Y_11541 = c.fn->held_()[2]; const Value c2_11529 = c.fn->held_()[3]; const Value css12_11530 = c.fn->held_()[4]; const Value x_11536 = c.fn->held_()[5]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11534 = num(c.fn->held_()[7]); const Value dir_11535 = c.fn->held_()[8]; const double y_11537 = num(c.fn->held_()[9]);  Value n3_11676 = c[0]; Value at19_11677 = c[1]; Value t6298 = c[2]; if (t6298.undef()) t6298 = Value(1.5); Value r4_11678 = t6298; Value t6299 = c[3]; if (t6299.undef()) t6299 = G.WARM3_1031; Value q2_11679 = t6299; Value t6300 = c[4]; if (t6300.undef()) t6300 = Value(0.4); Value p_11680 = t6300; 
Value v_11681 = ({ const Value t6301 = L5_11532; ({ const Value t6302[] = {p_11680, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6301, NM(220), SITE(3784), t6302, uint32_t(4)); }); }); Value l_11682 = Value(array());
{ double k_11683 = 0.0;
for (; less(Value(k_11683), n3_11676, 0); (k_11683 = (k_11683 + 1.0))) {
{
const Value t6305 = listOf(({ const Value t6304[] = {Value(k_11683)}; call(at19_11677, undefined, t6304, uint32_t(1)); })); Value a2_11684 = element(t6305, 0.0); Value b_11685 = element(t6305, 1.0); Value al_11686 = element(t6305, 2.0); double e_11687 = Jround((num(({ const Value t6306[] = {Value((num(v_11681) * num(al_11686)))}; call(G.clamp4_264, undefined, t6306, uint32_t(1)); })) * 20.0));
if (truthy(e_11687)) {
(void)({ const Value t6310 = ({ const Value t6308 = l_11682; const Value t6309 = Value(e_11687); Value t6307 = element(t6308, t6309); if (!truthy(t6307)) { t6307 = Value(array()); put(t6308, t6309, t6307); } t6307; }); ({ const Value t6311[] = {Value(({ Value t6312 = f420(a2_11684, x_11536, ox_11546, m3_11534, dir_11535); (num(t6312) - (num(r4_11678) / 2.0)); })), Value(({ double t6313 = f421(b_11685, y_11537, m3_11534); (t6313 - (num(r4_11678) / 2.0)); }))}; invoke(t6310, NM(2), SITE(3785), t6311, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6314 = l_11682; ({ const Value t6315[] = {Value(function(w444, "", 2, {c2_11529, r4_11678, css12_11530, q2_11679}, 2))}; invoke(t6314, NM(21), SITE(3786), t6315, uint32_t(1)); }); });
return undefined;
}
// onto2 38821
Value f464(Value x_11878, Value f3_11879) { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return call(f3_11879, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6776 = equal(get(G.c_1045, NM(537), SITE(4097)), Value(true)); !t6776 ? Value(t6776) : get(x_11878, NM(537), SITE(4098)); }))) {
{
Value was2_11883 = G.c_1045;
(void)(G.c_1045 = x_11878);
(void)({ const Value t6777 = global(NM(539), SITE(4099)); ({ const Value t6778[] = {x_11878}; invoke(t6777, NM(453), SITE(4100), t6778, uint32_t(1)); }); });
{ Finally fin_6779([&] {
(void)({ const Value t6780 = global(NM(539), SITE(4101)); ({ const Value t6781[] = {x_11878}; invoke(t6780, NM(101), SITE(4102), t6781, uint32_t(1)); }); });
(void)(G.c_1045 = was2_11883);
});
{
return call(f3_11879, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
Value was_11880 = G.c_1045; Value q2_11881 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049, G.kx_1053, G.ky_1054}); Value l_11882 = ({ const Value t6782 = G.stack2_1055; ({ const Value t6783[] = {Value(0.0)}; invoke(t6782, NM(540), SITE(4103), t6783, uint32_t(1)); }); });
for (Walk t6784(G.NAMES2_1044); t6784.next();) { Value k_11884 = t6784.now();
(void)({ const Value t6785 = element(G.OWN_1075, k_11884); put(x_11878, k_11884, t6785); t6785; });
}
(void)(G.c_1045 = x_11878);
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
{ Finally fin_6786([&] {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
for (Walk t6787(G.NAMES2_1044); t6787.next();) { Value k_11885 = t6787.now();
(void)eraseAt(x_11878, k_11885);
}
(void)(G.c_1045 = was_11880);
(void)({ const Value t6788 = q2_11881; const Value t6789 = listOf(t6788); G.x0_1046 = element(t6789, 0.0); G.y0_1047 = element(t6789, 1.0); G.x1_1048 = element(t6789, 2.0); G.y1_1049 = element(t6789, 3.0); G.kx_1053 = element(t6789, 4.0); G.ky_1054 = element(t6789, 5.0); t6788; });
(void)({ const double t6790 = 0.0; set(G.stack2_1055, NM(82), Value(t6790), SITE(4104)); t6790; });
(void)({ const Value t6791 = G.stack2_1055; ({ Arr* t6792 = array(1); spread(t6792, l_11882); const Value t6792r = invoke(t6791, NM(2), SITE(4105), t6792->a, uint32_t(t6792->n)); keep(t6792); t6792r; }); });
});
{
return call(f3_11879, undefined, nullptr, uint32_t(0));
}
}
}
// function 39795
Value w498(const Call& c) { (void)c;     Value R6_12246 = c[0]; 
return Value((truthy(get(R6_12246, NM(90), SITE(4539))) ? 1.0 : 0.0));
}
// chimney3 45476
Value f589(Value form2_12948, Value r4_12931, Value P15_12932, Value w_12938, double H7_12942, bool behind6_12949, Value o_12929) { 
if ((!equal(form2_12948, TX(577)) && less(({ const Value t9266[] = {Value(5.0)}; call(r4_12931, undefined, t9266, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9267 = P15_12932; ({ const Value t9268[] = {Value((num(w_12938) * (less(({ const Value t9271[] = {Value(19.0)}; call(r4_12931, undefined, t9271, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9269[] = {Value(6.0)}; call(r4_12931, undefined, t9269, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9270[] = {Value(6.0)}; call(r4_12931, undefined, t9270, uint32_t(1)); }))))))), Value((H7_12942 + (behind6_12949 ? (num(w_12938) * 0.2) : Jmin(2.2, (truthy(get(o_12929, NM(627), SITE(5659))) ? (num(get(o_12929, NM(627), SITE(5658))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_12949 ? (2.4 + (num(w_12938) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9267, NM(488), SITE(5660), t9268, uint32_t(5)); }); });
}
return undefined;
}
// function 47866
Value w654(const Call& c) { (void)c;   Box* top3_13235 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13432 = c[0]; 
return Value(({ Value t10153 = get(q2_13432, NM(7), SITE(6195)); less(t10153, top3_13235->v, 0); }));
}
// function 48007
Value w685(const Call& c) { (void)c;   const Value x_13532 = c.fn->held_()[0];  Value q2_13534 = c[0]; 
return Value((std::fabs((num(q2_13534) - num(x_13532))) > 8000.0));
}
// nameOf3 47640
Value f723(Value t_13649) { Globals& G = *now_; 
return ({ const Value t10387 = element(G.SAME_987, t_13649); truthy(t10387) ? t10387 : t_13649; });
}
// orbit 48260
Value w781(const Call& c) { Globals& G = *now_; (void)c;   const double d_13836 = num(c.fn->held_()[0]);  const Value t10616 = listOf(c[0]); Value l0_13855 = element(t10616, 0.0); Value n3_13856 = element(t10616, 1.0); Value a2_13857 = element(t10616, 2.0); Value k_13858 = element(t10616, 3.0); Value w_13859 = element(t10616, 4.0); Value i_13860 = element(t10616, 5.0); Value N8_13861 = element(t10616, 6.0); 
double M_2_13862 = f780(Value((num(add(l0_13855, Value((num(n3_13856) * d_13836)))) - num(w_13859)))); double v_13863 = ({ double t10618 = ({ double t10617 = f780(add(l0_13855, Value((num(n3_13856) * d_13836)))); (t10617 + ((2.0 * num(k_13858)) * std::sin(M_2_13862))); }); (t10618 + (((1.25 * num(k_13858)) * num(k_13858)) * std::sin((2.0 * M_2_13862)))); }); double r4_13864 = ({ double t10619 = (num(a2_13857) * (1.0 - (num(k_13858) * num(k_13858)))); (t10619 / (1.0 + (num(k_13858) * std::cos((v_13863 - (num(w_13859) * G.RAD4_1409)))))); });
return listed({Value((r4_13864 * std::cos(v_13863))), Value((r4_13864 * std::sin(v_13863))), Value(({ double t10620 = (r4_13864 * std::sin((num(i_13860) * G.RAD4_1409))); (t10620 * std::sin((v_13863 - (num(N8_13861) * G.RAD4_1409)))); })), Value(r4_13864)});
}
// h4 49349
Value f827(double e_14228, Value w_14195, Value side8_14199, double f3_14197, double j_14198) { Globals& G = *now_; 
return ({ const Value t11147[] = {get(w_14195, NM(516), SITE(6960)), Value(((5210.0 + e_14228) + (less(side8_14199, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_14197), Value(j_14198)}; call(G.hash_268, undefined, t11147, uint32_t(4)); });
}
// function 49511
Value w848(const Call& c) { (void)c;   const double x_14335 = num(c.fn->held_()[0]); const double y_14336 = num(c.fn->held_()[1]);  Value __14337 = c[0]; Value i_14338 = c[1]; 
double u_14339 = ((num(i_14338) / 12.0) * M_PI);
return listed({Value((x_14335 - (std::cos(u_14339) * 0.6))), Value((y_14336 + (std::sin(u_14339) * 0.28)))});
}
// function 50837
Value w889(const Call& c) { (void)c;   const Value o_14722 = c.fn->held_()[0];  Value e_14724 = c[0]; 
return add(element(e_14724, 0.0), o_14722);
}
// officer 51376
Value f908(Value c2_14914, Value X_14915, Value win3_14916, double w_14917, Value line10_14918, Value tone3_14919, Value look7_14920, Value time_14921) { Globals& G = *now_; 
bool us_14922 = ((equal(look7_14920, TX(724)) || equal(look7_14920, TX(736))) || equal(look7_14920, TX(734))); Value vest_14923 = ((us_14922 || equal(look7_14920, TX(727))) ? TX(754) : (equal(look7_14920, TX(731)) ? TX(755) : TX(756))); double nod_14924 = (0.02 * std::sin((num(time_14921) * 1.3))); double top3_14925 = 1.46;
(void)({ const Value t12552 = line10_14918; set(c2_14914, NM(289), t12552, SITE(8133)); t12552; });
(void)({ const double t12553 = w_14917; set(c2_14914, NM(290), Value(t12553), SITE(8134)); t12553; });

(void)f909(listed({listed({add(X_14915, Value(0.12)), Value((-0.06))}), listed({add(X_14915, Value(0.1)), Value(0.42)}), listed({add(X_14915, Value(0.06)), Value(0.84)})}), 0.13, TX(757), c2_14914, line10_14918, w_14917, tone3_14919);
(void)f909(listed({listed({Value((num(X_14915) - 0.1)), Value((-0.06))}), listed({Value((num(X_14915) - 0.06)), Value(0.42)}), listed({X_14915, Value(0.84)})}), 0.13, TX(757), c2_14914, line10_14918, w_14917, tone3_14919);
(void)({ const Value t12554 = c2_14914; invoke(t12554, NM(119), SITE(8135), nullptr, uint32_t(0)); });
(void)({ const Value t12555 = c2_14914; ({ const Value t12556[] = {Value((num(X_14915) - 0.13)), Value(0.82)}; invoke(t12555, NM(326), SITE(8136), t12556, uint32_t(2)); }); });
(void)({ const Value t12557 = c2_14914; ({ const Value t12558[] = {add(X_14915, Value(0.16)), Value(0.82)}; invoke(t12557, NM(276), SITE(8137), t12558, uint32_t(2)); }); });
(void)({ const Value t12559 = c2_14914; ({ const Value t12560[] = {add(X_14915, Value(0.08)), Value(top3_14925)}; invoke(t12559, NM(276), SITE(8138), t12560, uint32_t(2)); }); });
(void)({ const Value t12561 = c2_14914; ({ const Value t12562[] = {Value((num(X_14915) - 0.16)), Value((top3_14925 - 0.02))}; invoke(t12561, NM(276), SITE(8139), t12562, uint32_t(2)); }); });
(void)({ const Value t12563 = c2_14914; invoke(t12563, NM(277), SITE(8140), nullptr, uint32_t(0)); });
(void)({ const Value t12565 = ({ const Value t12564[] = {vest_14923}; call(tone3_14919, undefined, t12564, uint32_t(1)); }); set(c2_14914, NM(27), t12565, SITE(8141)); t12565; });
(void)({ const Value t12566 = c2_14914; invoke(t12566, NM(204), SITE(8142), nullptr, uint32_t(0)); });
(void)({ const Value t12567 = line10_14918; set(c2_14914, NM(289), t12567, SITE(8143)); t12567; });
(void)({ const double t12568 = w_14917; set(c2_14914, NM(290), Value(t12568), SITE(8144)); t12568; });
(void)({ const Value t12569 = c2_14914; invoke(t12569, NM(291), SITE(8145), nullptr, uint32_t(0)); });
if (equal(vest_14923, TX(756))) {
{
(void)({ const Value t12571 = ({ const Value t12570[] = {TX(739)}; call(tone3_14919, undefined, t12570, uint32_t(1)); }); set(c2_14914, NM(27), t12571, SITE(8146)); t12571; });
(void)({ const Value t12572 = c2_14914; ({ const Value t12573[] = {Value((num(X_14915) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12572, NM(46), SITE(8147), t12573, uint32_t(4)); }); });
}
}
(void)f909(listed({listed({Value((num(X_14915) - 0.04)), Value((top3_14925 - 0.09))}), listed({Value((num(X_14915) - 0.2)), Value(1.14)}), listed({Value((num(X_14915) - 0.4)), Value((1.18 + nod_14924))})}), 0.08, vest_14923, c2_14914, line10_14918, w_14917, tone3_14919);
(void)({ const Value t12575 = ({ const Value t12574[] = {TX(739)}; call(tone3_14919, undefined, t12574, uint32_t(1)); }); set(c2_14914, NM(27), t12575, SITE(8148)); t12575; });
(void)({ const Value t12576 = c2_14914; ({ const Value t12577[] = {Value((num(X_14915) - 0.5)), Value((1.17 + nod_14924)), Value(0.15), Value(0.1)}; invoke(t12576, NM(46), SITE(8149), t12577, uint32_t(4)); }); });
double hx7_14927 = (num(X_14915) - 0.12); double hy2_14928 = ((top3_14925 + 0.15) + nod_14924);
(void)({ const Value t12578 = c2_14914; invoke(t12578, NM(119), SITE(8150), nullptr, uint32_t(0)); });
(void)({ const Value t12579 = c2_14914; ({ const Value t12580[] = {Value(hx7_14927), Value(hy2_14928), Value(0.115), Value(0.0), Value(G.TAU14_1669)}; invoke(t12579, NM(275), SITE(8151), t12580, uint32_t(5)); }); });
(void)({ const Value t12582 = ({ const Value t12581[] = {TX(374)}; call(tone3_14919, undefined, t12581, uint32_t(1)); }); set(c2_14914, NM(27), t12582, SITE(8152)); t12582; });
(void)({ const Value t12583 = c2_14914; invoke(t12583, NM(204), SITE(8153), nullptr, uint32_t(0)); });
(void)({ const double t12584 = (w_14917 * 0.8); set(c2_14914, NM(290), Value(t12584), SITE(8154)); t12584; });
(void)({ const Value t12585 = c2_14914; invoke(t12585, NM(291), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12586 = c2_14914; invoke(t12586, NM(119), SITE(8156), nullptr, uint32_t(0)); });
if (us_14922) {
{
(void)({ const Value t12587 = c2_14914; ({ const Value t12588[] = {Value((hx7_14927 - 0.24)), Value((hy2_14928 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12587, NM(120), SITE(8157), t12588, uint32_t(4)); }); });
(void)({ const Value t12589 = c2_14914; ({ const Value t12590[] = {Value((hx7_14927 + 0.1)), Value((hy2_14928 + 0.08))}; invoke(t12589, NM(326), SITE(8158), t12590, uint32_t(2)); }); });
(void)({ const Value t12591 = c2_14914; ({ const Value t12592[] = {Value((hx7_14927 + 0.07)), Value((hy2_14928 + 0.2))}; invoke(t12591, NM(276), SITE(8159), t12592, uint32_t(2)); }); });
(void)({ const Value t12593 = c2_14914; ({ const Value t12594[] = {Value((hx7_14927 - 0.1)), Value((hy2_14928 + 0.2))}; invoke(t12593, NM(276), SITE(8160), t12594, uint32_t(2)); }); });
(void)({ const Value t12595 = c2_14914; ({ const Value t12596[] = {Value((hx7_14927 - 0.12)), Value((hy2_14928 + 0.08))}; invoke(t12595, NM(276), SITE(8161), t12596, uint32_t(2)); }); });
(void)({ const Value t12597 = c2_14914; invoke(t12597, NM(277), SITE(8162), nullptr, uint32_t(0)); });
(void)({ const Value t12599 = ({ const Value t12598[] = {TX(758)}; call(tone3_14919, undefined, t12598, uint32_t(1)); }); set(c2_14914, NM(27), t12599, SITE(8163)); t12599; });
}
} else {
{
(void)({ const Value t12600 = c2_14914; ({ const Value t12601[] = {Value((hx7_14927 - 0.19)), Value((hy2_14928 + 0.04))}; invoke(t12600, NM(326), SITE(8164), t12601, uint32_t(2)); }); });
(void)({ const Value t12602 = c2_14914; ({ const Value t12603[] = {Value((hx7_14927 + 0.12)), Value((hy2_14928 + 0.05))}; invoke(t12602, NM(276), SITE(8165), t12603, uint32_t(2)); }); });
(void)({ const Value t12604 = c2_14914; ({ const Value t12605[] = {Value((hx7_14927 + 0.14)), Value((hy2_14928 + 0.15))}; invoke(t12604, NM(276), SITE(8166), t12605, uint32_t(2)); }); });
(void)({ const Value t12606 = c2_14914; ({ const Value t12607[] = {Value((hx7_14927 - 0.13)), Value((hy2_14928 + 0.17))}; invoke(t12606, NM(276), SITE(8167), t12607, uint32_t(2)); }); });
(void)({ const Value t12608 = c2_14914; invoke(t12608, NM(277), SITE(8168), nullptr, uint32_t(0)); });
(void)({ const Value t12610 = ({ const Value t12609[] = {(equal(look7_14920, TX(716)) ? TX(725) : TX(759))}; call(tone3_14919, undefined, t12609, uint32_t(1)); }); set(c2_14914, NM(27), t12610, SITE(8169)); t12610; });
}
}
(void)({ const Value t12611 = c2_14914; invoke(t12611, NM(204), SITE(8170), nullptr, uint32_t(0)); });
(void)({ const Value t12612 = c2_14914; invoke(t12612, NM(291), SITE(8171), nullptr, uint32_t(0)); });
(void)({ win3_14916; undefined; });
return undefined;
}
// function 51823
Value w913(const Call& c) { (void)c;     Value a2_14946 = c[0]; Value e_14947 = c[1]; 
return add(a2_14946, element(e_14947, 1.0));
}
// gascan 58294
Value w1017(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ double t14377 = (num(x_15594) - 0.14); double t14378 = (num(y_15595) - 0.34); f991(Value(t14377), Value(t14378), 0.3, 0.3, ({ const Value t14376[] = {TX(826)}; call(tint4_15586, undefined, t14376, uint32_t(1)); }), undefined, area6_15589); });
(void)f992(listed({listed({Value((num(x_15594) - 0.06)), Value((num(y_15595) - 0.04))}), listed({add(x_15594, Value(0.04)), Value((num(y_15595) - 0.04))})}), 0.03, undefined, line10_15587, c2_15583, w_15584);
return undefined;
}
// rake 58315
Value w1022(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14393 = listed({listed({Value((num(x_15594) - 0.06)), add(y_15595, Value(0.5))}), listed({add(x_15594, Value(0.2)), Value(0.05)})}); f992(t14393, 0.028, ({ const Value t14392[] = {TX(830)}; call(tint4_15586, undefined, t14392, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14395 = listed({listed({add(x_15594, Value(0.08)), Value(0.04)}), listed({add(x_15594, Value(0.34)), Value(0.04)})}); f992(t14395, 0.04, ({ const Value t14394[] = {TX(655)}; call(tint4_15586, undefined, t14394, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// neck 60661
Value f1153(Box* c2_16245, double walks2_16251, double bob_16270, Value eat_16261, Box* N8_16274, Value B14_16265) { Globals& G = *now_; 
(void)({ const Value t17317 = c2_16245->v; invoke(t17317, NM(119), SITE(10977), nullptr, uint32_t(0)); });
if (truthy(walks2_16251)) {
(void)({ Value t17320 = c2_16245->v; Value t17321 = listed({listed({Value(0.12), Value((0.37 + bob_16270))}), listed({Value(0.215), add(({ const Value t17318[] = {Value(0.42), Value(0.34), eat_16261}; call(G.mix3_265, undefined, t17318, uint32_t(3)); }), Value(bob_16270))}), listed({add(element(N8_16274->v, 0.0), Value(0.012)), Value(({ Value t17319 = add(element(N8_16274->v, 1.0), Value(0.06)); (num(t17319) - (0.05 * num(eat_16261))); }))})}); f1088(t17320, t17321, listed({Value(0.05), Value((0.072 * num(B14_16265))), Value(0.058)})); });
} else {
(void)({ Value t17322 = c2_16245->v; Value t17323 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16274->v, 0.0), Value(0.004)), add(element(N8_16274->v, 1.0), Value(0.07))})}); f1088(t17322, t17323, listed({Value(0.07), Value((0.08 * num(B14_16265))), Value(0.064)})); });
}
return undefined;
}
// filler 63551
Value f1280(Value K2_17174, Value i_17175, Value me_17176, Value s2_17177, Value len3_17178, Value ahead3_17179) { Globals& G = *now_; if (missing(ahead3_17179)) ahead3_17179 = Value(false); 
if ((!truthy(me_17176) || (!equal(get(me_17176, NM(754), SITE(12476)), TX(490)) && !truthy(({ const bool t19643 = equal(get(me_17176, NM(754), SITE(12477)), TX(1108)); !t19643 ? Value(t19643) : get(me_17176, NM(450), SITE(12478)); }))))) {
return null;
}
const Value t19644 = K2_17174; needObject(t19644); Value c2_17180 = get(t19644, NM(186), SITE(12479)); Value z_17181 = ({ const Value t19645[] = {({ const Value t19646 = get(me_17176, NM(442), SITE(12480)); !t19646.none() ? t19646 : get(G.STOP_1423, NM(442), SITE(12481)); })}; call(G.nozzle_1749, undefined, t19645, uint32_t(1)); }); Value car3_17182 = add(z_17181, Value((less(z_17181, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19648 = listOf(({ const Value t19647[] = {len3_17178}; call(G.capOf_2127, undefined, t19647, uint32_t(1)); })); Value x_17183 = element(t19648, 0.0); Value near14_17184 = element(t19648, 1.0); double px3_17185 = ({ Value t19650 = ({ const Value t19649[] = {i_17175, get(me_17176, NM(1107), SITE(12482))}; call(G.dockAt_1429, undefined, t19649, uint32_t(2)); }); (num(t19650) - num(get(i_17175, NM(103), SITE(12483)))); });
return listed({z_17181, Value(function(w1281, "", 0, {K2_17174, z_17181, i_17175, s2_17177, x_17183, Value(px3_17185), ahead3_17179, car3_17182, near14_17184, c2_17180, me_17176}, 2))});
}
// function 66170
Value w1631(const Call& c) { (void)c;   const Value S44_18124 = c.fn->held_()[0]; const Value s2_18125 = c.fn->held_()[1];  Value a2_18131 = c[0]; Value i_18132 = c[1]; 
return ({ const Value t24916 = a2_18131; ({ const Value t24917[] = {({ Value t24918 = get(S44_18124, NM(7), SITE(15913)); add(t24918, Value((num(s2_18125) * (num(i_18132) * 0.9)))); }), get(S44_18124, NM(522), SITE(15914))}; invoke(t24916, NM(1136), SITE(15915), t24917, uint32_t(2)); }); });
}
// function 66315
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18154 = c.fn->held_()[0]; const Value g_18156 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25180 = S44_18154; ({ const Value t25181[] = {Value(1.0)}; invoke(t25180, NM(859), SITE(16120), t25181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25182 = g_18156; ({ const Value t25183[] = {Value((num(element(get(S44_18154, NM(545), SITE(16121)), 0.0)) - 4.0)), get(G.Z_2175, NM(784), SITE(16122)), made(SHAPE(271), {Value(0.8)})}; invoke(t25182, NM(1136), SITE(16123), t25183, uint32_t(3)); }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67020
Value w1742(const Call& c) { (void)c;     Value a2_18383 = c[0]; 
return ({ const Value t26561 = a2_18383; ({ const Value t26562[] = {Value(1.0)}; invoke(t26561, NM(143), SITE(17000), t26562, uint32_t(1)); }); });
}
// function 67342
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18500 = c[0]; 
Value a2_18501 = ({ const Value t27224 = S44_18500; ({ const Value t27225[] = {({ const Value t27226 = S44_18500; ({ const Value t27227[] = {TX(1346), TX(1123)}; invoke(t27226, NM(1137), SITE(17435), t27227, uint32_t(2)); }); }), TX(13)}; invoke(t27224, NM(1138), SITE(17436), t27225, uint32_t(2)); }); }); Value b_18502 = ({ const Value t27228 = S44_18500; ({ const Value t27229[] = {({ const Value t27230 = S44_18500; ({ const Value t27231[] = {TX(53), TX(1122), TX(1169)}; invoke(t27230, NM(1137), SITE(17437), t27231, uint32_t(3)); }); }), TX(9)}; invoke(t27228, NM(1138), SITE(17438), t27229, uint32_t(2)); }); }); Value p_18503 = ({ const Value t27232 = S44_18500; ({ const Value t27233[] = {({ const Value t27234 = S44_18500; ({ const Value t27235[] = {G.DOGS_2170}; invoke(t27234, NM(1137), SITE(17439), t27235, uint32_t(1)); }); }), a2_18501}; invoke(t27232, NM(1139), SITE(17440), t27233, uint32_t(2)); }); }); Value q2_18504 = ({ const Value t27236 = S44_18500; ({ const Value t27237[] = {({ const Value t27238 = S44_18500; ({ const Value t27239[] = {G.DOGS_2170}; invoke(t27238, NM(1137), SITE(17441), t27239, uint32_t(1)); }); }), b_18502}; invoke(t27236, NM(1139), SITE(17442), t27237, uint32_t(2)); }); });
(void)({ const Value t27241 = ({ const Value t27240 = ({ 0.0; undefined; }); set(b_18502, NM(84), t27240, SITE(17443)); t27240; }); set(a2_18501, NM(84), t27241, SITE(17444)); t27241; });
(void)(co_await Each{({ const Value t27242 = S44_18500; ({ const Value t27243[] = {({ const Value t27244 = a2_18501; ({ const Value t27245[] = {Value((num(get(S44_18500, NM(7), SITE(17445))) - 1.2)), get(S44_18500, NM(522), SITE(17446)), G.slow2_2169}; invoke(t27244, NM(1136), SITE(17447), t27245, uint32_t(3)); }); }), ({ const Value t27246 = b_18502; ({ const Value t27247[] = {add(get(S44_18500, NM(7), SITE(17448)), Value(1.2)), get(S44_18500, NM(522), SITE(17449)), G.slow2_2169}; invoke(t27246, NM(1136), SITE(17450), t27247, uint32_t(3)); }); })}; invoke(t27242, NM(292), SITE(17451), t27243, uint32_t(2)); }); })});
(void)({ const bool t27249 = ({ const bool t27248 = true; set(q2_18504, NM(1141), Value(t27248), SITE(17452)); t27248; }); set(p_18503, NM(1141), Value(t27249), SITE(17453)); t27249; });
(void)(co_await Each{({ const Value t27250 = S44_18500; ({ const Value t27251[] = {({ const Value t27252 = p_18503; ({ const Value t27253[] = {Value((num(get(S44_18500, NM(7), SITE(17454))) - 0.45)), Value((num(get(S44_18500, NM(522), SITE(17455))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27252, NM(1136), SITE(17456), t27253, uint32_t(3)); }); }), ({ const Value t27254 = q2_18504; ({ const Value t27255[] = {add(get(S44_18500, NM(7), SITE(17457)), Value(0.45)), Value((num(get(S44_18500, NM(522), SITE(17458))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27254, NM(1136), SITE(17459), t27255, uint32_t(3)); }); })}; invoke(t27250, NM(292), SITE(17460), t27251, uint32_t(2)); }); })});
(void)({ const double t27256 = 1.0; set(p_18503, NM(370), Value(t27256), SITE(17461)); t27256; });
(void)({ const double t27257 = (-1.0); set(q2_18504, NM(370), Value(t27257), SITE(17462)); t27257; });
(void)({ const double t27259 = ({ const double t27258 = 9.0; set(q2_18504, NM(999), Value(t27258), SITE(17463)); t27258; }); set(p_18503, NM(999), Value(t27259), SITE(17464)); t27259; });
(void)(co_await Each{({ const Value t27260[] = {S44_18500, a2_18501, b_18502, ({ const Value t27261 = S44_18500; ({ const Value t27262[] = {Value(9.0), Value(18.0)}; invoke(t27261, NM(126), SITE(17465), t27262, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27260, uint32_t(4)); })});
(void)({ const bool t27264 = ({ const bool t27263 = false; set(q2_18504, NM(1141), Value(t27263), SITE(17466)); t27263; }); set(p_18503, NM(1141), Value(t27264), SITE(17467)); t27264; });
(void)({ const double t27266 = ({ const double t27265 = 5.0; set(q2_18504, NM(999), Value(t27265), SITE(17468)); t27265; }); set(p_18503, NM(999), Value(t27266), SITE(17469)); t27266; });
(void)(co_await Each{({ const Value t27267 = S44_18500; ({ const Value t27268[] = {({ const Value t27269 = a2_18501; ({ const Value t27270[] = {Value(1.0), G.slow2_2169}; invoke(t27269, NM(143), SITE(17470), t27270, uint32_t(2)); }); }), ({ const Value t27271 = b_18502; ({ const Value t27272[] = {Value((-1.0)), G.slow2_2169}; invoke(t27271, NM(143), SITE(17471), t27272, uint32_t(2)); }); })}; invoke(t27267, NM(292), SITE(17472), t27268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67537
static Sleeper g1793(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18560 = c[0]; 
Value a2_18561 = ({ const Value t27667 = S44_18560; ({ const Value t27668[] = {({ const Value t27669 = S44_18560; ({ const Value t27670[] = {TX(1172), TX(53), TX(1123), TX(1403)}; invoke(t27669, NM(1137), SITE(17719), t27670, uint32_t(4)); }); }), TX(13)}; invoke(t27667, NM(1138), SITE(17720), t27668, uint32_t(2)); }); }); Value b_18562 = ({ const Value t27671 = S44_18560; ({ const Value t27672[] = {({ const Value t27673 = S44_18560; ({ const Value t27674[] = {TX(1346), TX(1123)}; invoke(t27673, NM(1137), SITE(17721), t27674, uint32_t(2)); }); }), TX(13)}; invoke(t27671, NM(1138), SITE(17722), t27672, uint32_t(2)); }); });
(void)({ const Value t27676 = ({ const Value t27675 = ({ 0.0; undefined; }); set(b_18562, NM(84), t27675, SITE(17723)); t27675; }); set(a2_18561, NM(84), t27676, SITE(17724)); t27676; });
(void)({ const Value t27677 = b_18562; const Value t27679 = get(t27677, NM(7), SITE(17725)); const double t27680 = (num(t27679) - 1.0); set(t27677, NM(7), Value(t27680), SITE(17726)); t27680; });
(void)({ const Value t27681 = S44_18560; ({ const Value t27682[] = {({ const Value t27683 = b_18562; ({ const Value t27684[] = {Value((G.SCOPE_2135 + 1.7)), Value(26.8), G.slow2_2169}; invoke(t27683, NM(1136), SITE(17727), t27684, uint32_t(3)); }); })}; invoke(t27681, NM(453), SITE(17728), t27682, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27685 = a2_18561; ({ const Value t27686[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.35), G.slow2_2169}; invoke(t27685, NM(1136), SITE(17729), t27686, uint32_t(3)); }); })});
(void)({ const double t27687 = 1.0; set(a2_18561, NM(370), Value(t27687), SITE(17730)); t27687; });
(void)(co_await Each{({ const Value t27688 = a2_18561; ({ const Value t27689[] = {TX(1418), ({ const Value t27690 = S44_18560; ({ const Value t27691[] = {Value(9.0), Value(16.0)}; invoke(t27690, NM(126), SITE(17731), t27691, uint32_t(2)); }); })}; invoke(t27688, NM(1140), SITE(17732), t27689, uint32_t(2)); }); })});
(void)({ const double t27692 = (-1.0); set(b_18562, NM(370), Value(t27692), SITE(17733)); t27692; });
(void)(co_await Each{({ const Value t27693 = S44_18560; ({ const Value t27694[] = {({ const Value t27695 = a2_18561; ({ const Value t27696[] = {TX(929), Value(2.6)}; invoke(t27695, NM(1140), SITE(17734), t27696, uint32_t(2)); }); }), ({ const Value t27697 = b_18562; ({ const Value t27698[] = {TX(1133), Value(2.6)}; invoke(t27697, NM(1140), SITE(17735), t27698, uint32_t(2)); }); })}; invoke(t27693, NM(292), SITE(17736), t27694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27699 = a2_18561; ({ const Value t27700[] = {Value((G.SCOPE_2135 + 0.9)), Value(26.4), G.slow2_2169}; invoke(t27699, NM(1136), SITE(17737), t27700, uint32_t(3)); }); })});
(void)({ const Value t27701 = S44_18560; ({ const Value t27702[] = {({ const Value t27703 = a2_18561; ({ const Value t27704[] = {Value((G.SCOPE_2135 + 2.2)), Value(26.6), G.slow2_2169}; invoke(t27703, NM(1136), SITE(17738), t27704, uint32_t(3)); }); })}; invoke(t27701, NM(453), SITE(17739), t27702, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27705 = b_18562; ({ const Value t27706[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.3), G.slow2_2169}; invoke(t27705, NM(1136), SITE(17740), t27706, uint32_t(3)); }); })});
(void)({ const double t27707 = 1.0; set(b_18562, NM(370), Value(t27707), SITE(17741)); t27707; });
(void)({ const double t27708 = 1.0; set(a2_18561, NM(370), Value(t27708), SITE(17742)); t27708; });
(void)(co_await Each{({ const Value t27709 = S44_18560; ({ const Value t27710[] = {({ const Value t27711 = b_18562; ({ const Value t27712[] = {TX(1418), ({ const Value t27713 = S44_18560; ({ const Value t27714[] = {Value(7.0), Value(12.0)}; invoke(t27713, NM(126), SITE(17743), t27714, uint32_t(2)); }); })}; invoke(t27711, NM(1140), SITE(17744), t27712, uint32_t(2)); }); }), ({ const Value t27715 = a2_18561; ({ const Value t27716[] = {TX(637), Value(8.0)}; invoke(t27715, NM(1140), SITE(17745), t27716, uint32_t(2)); }); })}; invoke(t27709, NM(292), SITE(17746), t27710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27717 = S44_18560; ({ const Value t27718[] = {({ const Value t27719 = a2_18561; ({ const Value t27720[] = {Value((G.SCOPE_2135 + 4.8)), Value(26.4), G.slow2_2169}; invoke(t27719, NM(1136), SITE(17747), t27720, uint32_t(3)); }); }), ({ const Value t27721 = b_18562; ({ const Value t27722[] = {Value((G.SCOPE_2135 + 3.9)), Value(26.5), G.slow2_2169}; invoke(t27721, NM(1136), SITE(17748), t27722, uint32_t(3)); }); })}; invoke(t27717, NM(292), SITE(17749), t27718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27723[] = {S44_18560, a2_18561, b_18562, ({ const Value t27724 = S44_18560; ({ const Value t27725[] = {Value(8.0), Value(14.0)}; invoke(t27724, NM(126), SITE(17750), t27725, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27723, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27726 = S44_18560; ({ const Value t27727[] = {({ const Value t27728 = a2_18561; ({ const Value t27729[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27728, NM(1140), SITE(17751), t27729, uint32_t(3)); }); }), ({ const Value t27730 = b_18562; ({ const Value t27731[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27730, NM(1140), SITE(17752), t27731, uint32_t(3)); }); })}; invoke(t27726, NM(292), SITE(17753), t27727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27732 = S44_18560; ({ const Value t27733[] = {({ const Value t27734 = a2_18561; ({ const Value t27735[] = {Value(1.0), G.slow2_2169}; invoke(t27734, NM(143), SITE(17754), t27735, uint32_t(2)); }); }), ({ const Value t27736 = b_18562; ({ const Value t27737[] = {Value(1.0), G.slow2_2169}; invoke(t27736, NM(143), SITE(17755), t27737, uint32_t(2)); }); })}; invoke(t27732, NM(292), SITE(17756), t27733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67567
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18567 = c[0]; 
Value a2_18568 = ({ const Value t27778 = S44_18567; ({ const Value t27779[] = {({ const Value t27780 = S44_18567; ({ const Value t27781[] = {TX(1139), TX(1123), TX(1346), TX(1130)}; invoke(t27780, NM(1137), SITE(17781), t27781, uint32_t(4)); }); }), ({ const Value t27782 = S44_18567; ({ const Value t27783[] = {TX(13), TX(9)}; invoke(t27782, NM(1137), SITE(17782), t27783, uint32_t(2)); }); })}; invoke(t27778, NM(1138), SITE(17783), t27779, uint32_t(2)); }); });
(void)({ const Value t27784 = ({ 0.0; undefined; }); set(a2_18568, NM(84), t27784, SITE(17784)); t27784; });
(void)(co_await Each{({ const Value t27785 = a2_18568; ({ const Value t27786[] = {get(S44_18567, NM(7), SITE(17785)), get(S44_18567, NM(522), SITE(17786)), G.slow2_2169}; invoke(t27785, NM(1136), SITE(17787), t27786, uint32_t(3)); }); })});
for (Walk t27787(listed({TX(1182), TX(1498), ({ const Value t27788 = S44_18567; ({ const Value t27789[] = {TX(1433), TX(1511)}; invoke(t27788, NM(1137), SITE(17788), t27789, uint32_t(2)); }); }), TX(1182)})); t27787.next();) { Value p_18569 = t27787.now();
(void)(co_await Each{({ const Value t27790 = a2_18568; ({ const Value t27791[] = {p_18569, ({ const Value t27792 = S44_18567; ({ const Value t27793[] = {Value(3.0), Value(4.5)}; invoke(t27792, NM(126), SITE(17789), t27793, uint32_t(2)); }); })}; invoke(t27790, NM(1140), SITE(17790), t27791, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27794 = S44_18567; ({ const Value t27795[] = {Value(0.5)}; invoke(t27794, NM(124), SITE(17791), t27795, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27796[] = {S44_18567, a2_18568, add(get(S44_18567, NM(7), SITE(17792)), Value(1.5)), Value(0.4)}; call(G.leap_7552, undefined, t27796, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27797[] = {S44_18567, a2_18568, ({ const Value t27798 = S44_18567; ({ const Value t27799[] = {Value(6.0), Value(14.0)}; invoke(t27798, NM(126), SITE(17793), t27799, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t27797, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27800 = a2_18568; ({ const Value t27801[] = {Value(0.0), G.slow2_2169}; invoke(t27800, NM(143), SITE(17794), t27801, uint32_t(2)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T6 69587
Value f1915(Value x2_18938, Value z2_18939) { Globals& G = *now_; 
return ((less(z2_18939, Value(24.8), 1) && less(z2_18939, Value(26.0), 0)) ? ({ const Value t29798 = G.TABLES_2128; ({ const Value t29799[] = {Value(function(w1916, "", 1, {x2_18938}, 2))}; invoke(t29798, NM(208), SITE(19124), t29799, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// side8 69608
Value f1919(Value q2_18953) { Globals& G = *now_; 
return (less(q2_18953, Value((num(({ Value t29808 = get(G.H_2204, NM(60), SITE(19127)); add(t29808, get(G.H_2204, NM(129), SITE(19128))); })) / 2.0)), 0) ? get(G.H_2204, NM(60), SITE(19125)) : get(G.H_2204, NM(129), SITE(19126)));
}
// horn3 72211
Value f1952(Value c2_19139, Value q2_19145, double turn8_19164) { 
(void)({ const Value t30459 = c2_19139; invoke(t30459, NM(35), SITE(19714), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30460 = get(q2_19145, NM(1216), SITE(19715)); !truthy(t30460) ? t30460 : Value((turn8_19164 < (-0.8))); }))) {
{
(void)({ const Value t30461 = c2_19139; ({ Arr* t30462 = array(1); spread(t30462, get(q2_19145, NM(1216), SITE(19716))); const Value t30462r = invoke(t30461, NM(187), SITE(19717), t30462->a, uint32_t(t30462->n)); keep(t30462); t30462r; }); });
(void)({ const Value t30463 = c2_19139; ({ const Value t30464[] = {Value((0.62 * ((-turn8_19164) - 0.8)))}; invoke(t30463, NM(279), SITE(19718), t30464, uint32_t(1)); }); });
(void)({ const Value t30465 = c2_19139; ({ const Value t30466[] = {Value((-num(element(get(q2_19145, NM(1216), SITE(19719)), 0.0)))), Value((-num(element(get(q2_19145, NM(1216), SITE(19720)), 1.0))))}; invoke(t30465, NM(187), SITE(19721), t30466, uint32_t(2)); }); });
}
}
(void)({ const Value t30467 = c2_19139; ({ const Value t30468[] = {get(q2_19145, NM(1028), SITE(19722))}; invoke(t30467, NM(291), SITE(19723), t30468, uint32_t(1)); }); });
(void)({ const Value t30469 = c2_19139; invoke(t30469, NM(40), SITE(19724), nullptr, uint32_t(0)); });
return undefined;
}
// function 74207
Value w2000(const Call& c) { (void)c;     Value a2_20012 = c[0]; Value q2_20013 = c[1]; 
return Value(Jmax(num(a2_20012), ({ double t32089 = std::fabs(num(element(q2_20013, 1.0))); (t32089 + (num(element(q2_20013, 3.0)) / 2.0)); })));
}
// function 76941
Value w2048(const Call& c) { (void)c;     Value p_20513 = c[0]; 
return element(p_20513, 1.0);
}
// thick 79327
double f2096(Value X_20777, Value sd_20721, Box* e_20775) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33706 = (0.08 + (0.24 * num(({ const Value t33702[] = {sd_20721, Value((1094.0 + double(i32(num(e_20775->v)) & i32(3.0)))), Value(({ double t33703 = (num(X_20777) / 5.5); (t33703 + (num(e_20775->v) * 2.0)); }))}; call(G.noise_269, undefined, t33702, uint32_t(3)); })))); (t33706 + (0.05 * num(({ const Value t33704[] = {sd_20721, Value(1098.0), ({ double t33705 = (num(X_20777) / 0.9); add(Value(t33705), e_20775->v); })}; call(G.noise_269, undefined, t33704, uint32_t(3)); })))); }));
}
// verge2 79699
Value w2131(const Call& c) { (void)c;     Value world_21089 = c[0]; Value s2_21090 = c[1]; Value t34025 = c[2]; if (t34025.undef()) t34025 = Value(object()); const Value t34026 = t34025; needObject(t34026); Value t34027 = get(t34026, NM(559), SITE(21851)); if (t34027.undef()) t34027 = Value(0.0); Value white2_21091 = t34027; Value t34028 = get(t34026, NM(729), SITE(21852)); if (t34028.undef()) t34028 = Value(0.0); Value wet7_21092 = t34028; 
Value L5_21093 = get(world_21089, NM(104), SITE(21853));
if (truthy(({ const Value t34031 = get(L5_21093, NM(601), SITE(21854)); !truthy(t34031) ? t34031 : Value(!truthy(({ const Value t34029 = L5_21093; ({ const Value t34030[] = {world_21089, s2_21090}; invoke(t34029, NM(601), SITE(21855), t34030, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_21091, Value(0.3), 1)) {
return TX(1953);
}
Value R6_21094 = ({ const Value t34032 = world_21089; ({ const Value t34033[] = {s2_21090}; invoke(t34032, NM(665), SITE(21856), t34033, uint32_t(1)); }); });
if (truthy(get(R6_21094, NM(1415), SITE(21857)))) {
return ((less(wet7_21092, Value(0.5), 1) && !equal(get(R6_21094, NM(1415), SITE(21859)), TX(613))) ? TX(1954) : get(R6_21094, NM(1415), SITE(21858)));
}
if (truthy(get(R6_21094, NM(719), SITE(21860)))) {
return (equal(get(L5_21093, NM(80), SITE(21864)), TX(48)) ? TX(613) : (less(wet7_21092, Value(0.5), 1) ? TX(1954) : (truthy(({ const bool t34036 = equal(get(L5_21093, NM(80), SITE(21861)), TX(487)); !t34036 ? Value(t34036) : ({ const Value t34034 = regex(TX(1957), "i"); ({ const Value t34035[] = {get(R6_21094, NM(91), SITE(21862))}; invoke(t34034, NM(72), SITE(21863), t34035, uint32_t(1)); }); }); })) ? TX(1955) : TX(1956))));
}
if (truthy(({ const Value t34040 = get(R6_21094, NM(1416), SITE(21865)); truthy(t34040) ? t34040 : ({ const Value t34039 = ({ const Value t34037 = regex(TX(1958), "i"); ({ const Value t34038[] = {get(R6_21094, NM(91), SITE(21866))}; invoke(t34037, NM(72), SITE(21867), t34038, uint32_t(1)); }); }); !truthy(t34039) ? t34039 : Value(equal(get(L5_21093, NM(80), SITE(21868)), TX(47))); }); }))) {
return TX(1955);
}
return (less(wet7_21092, Value(0.5), 1) ? TX(1954) : TX(1120));
}
// function 80499
Value w2231(const Call& c) { (void)c;   const Value c2_21531 = c.fn->held_()[0]; const Value PX_21532 = c.fn->held_()[1]; const double X_21540 = num(c.fn->held_()[2]); const double z_21541 = num(c.fn->held_()[3]); const Value PY_21533 = c.fn->held_()[4]; const Value H7_21537 = c.fn->held_()[5];  const Value t34743 = listOf(c[0]); Value a2_21543 = element(t34743, 0.0); Value b_21544 = element(t34743, 1.0); Value k_21545 = c[1]; 
return ({ const Value t34744 = c2_21531; const Value t34745 = element(t34744, (truthy(k_21545) ? TX(257) : TX(258))); ({ const Value t34746[] = {({ const Value t34747[] = {add(Value(X_21540), a2_21543), add(Value(z_21541), b_21544)}; call(PX_21532, undefined, t34747, uint32_t(2)); }), ({ const Value t34748[] = {({ const Value t34749[] = {add(Value(X_21540), a2_21543)}; call(H7_21537, undefined, t34749, uint32_t(1)); }), add(Value(z_21541), b_21544)}; call(PY_21533, undefined, t34748, uint32_t(2)); })}; call(t34745, t34744, t34746, uint32_t(2)); }); });
}
// tab 80790
Value f2243(Value T6_21778, double n3_21779, double m3_21780, Value el2_21657, Value wa_21681) { Globals& G = *now_; 
Value at19_21781 = ({ const Value t35461[] = {G.SE_2570, el2_21657, G.W4_2593}; call(G.near42_2592, undefined, t35461, uint32_t(3)); }); Value o_21782 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21783 = 0.0;
for (; (a2_21783 < 3.0); (a2_21783 = (a2_21783 + 1.0))) {
if (less(element(wa_21681, a2_21783), Value(0.001), 1)) {
{ double k_21784 = 0.0;
for (; (k_21784 < 4.0); (k_21784 = (k_21784 + 1.0))) {
{
double g_21785 = ({ Value t35465 = ({ Value t35464 = G.W4_2593; element(t35464, k_21784); }); (num(t35465) * num(element(wa_21681, a2_21783))); });
if (truthy(g_21785)) {
{
double j_21786 = (((({ double t35467 = (num(add(Value(({ double t35466 = a2_21783; (t35466 * num(G.NS_2582)); })), at19_21781)) - 1.0); (t35467 + k_21784); }) * n3_21779) + m3_21780) * 3.0);
(void)({ const Value t35468 = o_21782; const Value t35469 = Value(0.0); const Value t35470 = element(t35468, t35469); const Value t35471 = add(t35470, Value((g_21785 * num(element(T6_21778, j_21786))))); put(t35468, t35469, t35471); t35471; });
(void)({ const Value t35472 = o_21782; const Value t35473 = Value(1.0); const Value t35474 = element(t35472, t35473); const Value t35475 = add(t35474, Value((g_21785 * num(element(T6_21778, (j_21786 + 1.0)))))); put(t35472, t35473, t35475); t35475; });
(void)({ const Value t35476 = o_21782; const Value t35477 = Value(2.0); const Value t35478 = element(t35476, t35477); const Value t35479 = add(t35478, Value((g_21785 * num(element(T6_21778, (j_21786 + 2.0)))))); put(t35476, t35477, t35479); t35479; });
}
}
}
} }
}
} }
return o_21782;
}
// share9 81022
double f2252(double s2_21889, double k_21890) { 
return (s2_21889 / (s2_21889 + k_21890));
}
// J5 83386
double f2322(Value q2_22841, Value world_22189, double n3_22761) { Globals& G = *now_; 
return ((num(({ const Value t38195[] = {get(world_22189, NM(516), SITE(24430)), Value((1745.0 + n3_22761)), q2_22841}; call(G.hash_268, undefined, t38195, uint32_t(3)); })) - 0.5) * 9.0);
}
// function 84459
Value w2422(const Call& c) { (void)c;   const Value l_23528 = c.fn->held_()[0]; Box* i_23572 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23581 = 9.0; double b2_23582 = (-9.0); double d2_23583 = 9.0; double e2_23584 = (-9.0);
for (Walk t39852(({ const Value t39853 = get(element(l_23528, i_23572->v), NM(51), SITE(25334)); truthy(t39853) ? t39853 : listed({element(l_23528, i_23572->v)}); })); t39852.next();) { Value p_23585 = t39852.now();
for (Walk t39854(p_23585); t39854.next();) { const Value t39855 = listOf(t39854.now()); Value x_23586 = element(t39855, 0.0); Value y_23587 = element(t39855, 1.0);
{
(void)(a3_23581 = Jmin(a3_23581, num(x_23586)));
(void)(b2_23582 = Jmax(b2_23582, num(x_23586)));
(void)(d2_23583 = Jmin(d2_23583, num(y_23587)));
(void)(e2_23584 = Jmax(e2_23584, num(y_23587)));
}
}
}
return listed({Value(a3_23581), Value(b2_23582), Value(d2_23583), Value(e2_23584)});
}
// track3 85786
Value f2501(Value q2_24173, Value world_22189, Box* land3_22205, Box* PX_22223, Box* PY_22224, Box* L5_22245, Box* ground9_22281, Box* c2_22187, Box* frost_22278, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* snowy7_22277, Box* white2_22239) { Globals& G = *now_; 
double z0_24174 = (num(f2636(get(q2_24173, NM(103), SITE(26363)), world_22189)) - 0.02); Value z1_24175 = add(get(q2_24173, NM(522), SITE(26364)), Value(1.5));
Value col_24177 = ({ const Value t41624[] = {({ const Value t41625 = L5_22245->v; ({ const Value t41626[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41625, NM(193), SITE(26365), t41626, uint32_t(1)); }); }), ground9_22281->v, Value(0.45)}; call(G.mixc3_2579, undefined, t41624, uint32_t(3)); });
(void)f2503((-1.0), (-0.32), 0.85, c2_22187, z0_24174, z1_24175, frost_22278, col_24177, q2_24173, world_22189, land3_22205, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, snowy7_22277, white2_22239);
(void)f2503(0.32, 1.0, 0.85, c2_22187, z0_24174, z1_24175, frost_22278, col_24177, q2_24173, world_22189, land3_22205, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, snowy7_22277, white2_22239);
(void)f2503((-0.32), 0.32, 0.4, c2_22187, z0_24174, z1_24175, frost_22278, col_24177, q2_24173, world_22189, land3_22205, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, snowy7_22277, white2_22239);
return undefined;
}
// run9 85968
Value f2525(double h0_24293, double h1_24294, Value col_24295, double al_24296, Box* c2_22187, double q2_24257, double ia_24255, double ib_24256, Box* PX_22223, double TZ2_24242, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value world_22189, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
(void)({ const Value t41993 = c2_22187->v; invoke(t41993, NM(119), SITE(26573), nullptr, uint32_t(0)); });
{ double i_24297 = 0.0;
for (; (i_24297 <= q2_24257); (i_24297 = (i_24297 + 1.0))) {
{
double X_24298 = (ia_24255 + (((ib_24256 - ia_24255) * i_24297) / q2_24257));
(void)({ const Value t41995 = c2_22187->v; ({ const Value t41996[] = {f2592(Value(X_24298), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add(f2524(Value(X_24298), world_22189), Value(h1_24294)), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41995, NM(276), SITE(26574), t41996, uint32_t(2)); }); });
}
} }
{ double i_24299 = q2_24257;
for (; (i_24299 >= 0.0); (i_24299 = (i_24299 - 1.0))) {
{
double X_24300 = (ia_24255 + (((ib_24256 - ia_24255) * i_24299) / q2_24257));
(void)({ const Value t41998 = c2_22187->v; ({ const Value t41999[] = {f2592(Value(X_24300), Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add(f2524(Value(X_24300), world_22189), Value(h0_24293)), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41998, NM(276), SITE(26575), t41999, uint32_t(2)); }); });
}
} }
(void)({ const Value t42000 = c2_22187->v; invoke(t42000, NM(277), SITE(26576), nullptr, uint32_t(0)); });
(void)({ Value t42003 = c2_22187->v; ({ const Value t42002 = ({ const Value t42001[] = {col_24295, Value(al_24296)}; call(G.css2_2578, undefined, t42001, uint32_t(2)); }); set(t42003, NM(27), t42002, SITE(26577)); t42002; }); });
(void)({ const Value t42004 = c2_22187->v; invoke(t42004, NM(204), SITE(26578), nullptr, uint32_t(0)); });
return undefined;
}
// function 82872
Value w2644(const Call& c) { (void)c;   Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24999 = c[0]; 
return Value(((equal(get(i_24999, NM(83), SITE(27507)), TX(592)) && less(get(i_24999, NM(103), SITE(27508)), X1_22324->v, 0)) && less(get(i_24999, NM(101), SITE(27509)), X0_22323->v, 1)));
}
// top3 85505
Value f2685(Value i_25177, Box* X0_22323, double dX_22322, Value A3_22328, Box* seaNow_22313, Value world_22189, Box* PX_22223, Box* PY_22224, Value P15_22326, Value V5_22327, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double X_25178 = num(add(X0_22323->v, Value((num(i_25177) * dX_22322)))); Value z_25179 = ({ Value t43688 = element(A3_22328, i_25177); add(t43688, Value((truthy(seaNow_22313->v) ? (4.2 + (1.2 * num(({ const Value t43687[] = {get(world_22189, NM(516), SITE(27605)), Value(645.0), Value((X_25178 / 9.0))}; call(G.noise_269, undefined, t43687, uint32_t(3)); })))) : 5.0))); });
return listed({f2592(Value(X_25178), z_25179, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(Value(({ Value t43690 = element(P15_22326, i_25177); (num(t43690) - ({ Value t43689 = element(V5_22327, i_25177); (num(t43689) * (less(element(V5_22327, i_25177), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25179, yh_22220, H0_22217, f3_22208, dz_22200))});
}
// function 88762
Value w2776(const Call& c) { (void)c;   const double w_25651 = num(c.fn->held_()[0]);  Value __25664 = c[0]; Value q2_25665 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25665) * 0.43)))}), listed({Value((w_25651 - 0.6)), Value((1.2 + (num(q2_25665) * 0.43)))})});
}
// f3 93391
Value f2940(double X_26792, Value sd_26692, Value n3_26677, Value w_26784) { Globals& G = *now_; 
return ({ Value t47002 = ({ const Value t46999[] = {sd_26692, ({ Value t47000 = add(Value(1730.0), n3_26677); add(t47000, Value(double(i32(num(w_26784)) | i32(0.0)))); }), Value((X_26792 / num(w_26784)))}; call(G.noise_269, undefined, t46999, uint32_t(3)); }); add(t47002, Value((0.4 * num(({ const Value t47001[] = {sd_26692, add(Value(1737.0), n3_26677), Value((X_26792 / (num(w_26784) * 0.37)))}; call(G.noise_269, undefined, t47001, uint32_t(3)); }))))); });
}
// function 97194
Value w2960(const Call& c) { (void)c;     Value a2_26964 = c[0]; Value b_26965 = c[1]; 
return Value(({ Value t47394 = lengthOf(b_26965, SITE(29922)); (num(t47394) - num(lengthOf(a2_26964, SITE(29923)))); }));
}
// function 97370
Value w2981(const Call& c) { (void)c;   const Value X_27094 = c.fn->held_()[0];  Value q3_27095 = c[0]; 
return Value(((equal(get(q3_27095, NM(83), SITE(30143)), TX(587)) && less(get(q3_27095, NM(522), SITE(30144)), Value(100.0), 0)) && (std::fabs((num(get(q3_27095, NM(103), SITE(30145))) - num(X_27094))) < 50.0)));
}
// Y 99755
Value w3029(const Call& c) { (void)c;   const Value P15_27346 = c.fn->held_()[0]; const double H7_27376 = num(c.fn->held_()[1]);  Value b_27382 = c[0]; 
return ({ const Value t48308 = P15_27346; ({ const Value t48309[] = {add(add(b_27382, Value(H7_27376)), Value(0.4))}; invoke(t48308, NM(485), SITE(30495), t48309, uint32_t(1)); }); });
}
// function 103791
Value w3184(const Call& c) { (void)c;   const Value z_28679 = c.fn->held_()[0];  Value q2_28702 = c[0]; 
return Value(((((equal(get(q2_28702, NM(83), SITE(32158)), TX(587)) && ({ Value t51069 = get(q2_28702, NM(522), SITE(32159)); less(t51069, add(z_28679, Value(60.0)), 0); })) && ({ Value t51070 = get(q2_28702, NM(522), SITE(32160)); less(t51070, Value((num(z_28679) - 60.0)), 1); })) || equal(get(q2_28702, NM(83), SITE(32161)), TX(54))) || equal(get(q2_28702, NM(83), SITE(32162)), TX(55))));
}
// function 105490
Value w3233(const Call& c) { (void)c;     Value q2_29140 = c[0]; 
return ({ const Value t52063 = get(q2_29140, NM(1708), SITE(32695)); truthy(t52063) ? t52063 : Value(0.0); });
}
// dress4 111583
Value f3312(Value K2_29948, Value o_29949, Value z_29950, Value H7_29951) { Globals& G = *now_; 
if ((f2782(K2_29948, o_29949, z_29950, H7_29951) || !truthy(({ const Value t53665 = G.DRESSED2_3492; ({ const Value t53666[] = {get(o_29949, NM(152), SITE(33609))}; invoke(t53665, NM(84), SITE(33610), t53666, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53667 = K2_29948; needObject(t53667); Value L5_29952 = get(t53667, NM(207), SITE(33611)); double id_29953 = std::fabs(num(({ const Value t53668 = get(o_29949, NM(80), SITE(33612)); truthy(t53668) ? t53668 : Value(0.0); })));
if (equal(get(o_29949, NM(152), SITE(33613)), TX(2244))) {
(void)f3313(1.0, Value(function(w3316, "", 3, {Value(id_29953)}, 2)), K2_29948, o_29949, z_29950, H7_29951);
} else {
if (equal(get(o_29949, NM(152), SITE(33614)), TX(2245))) {
(void)f3313(1.0, Value(function(w3317, "", 3, {}, 2)), K2_29948, o_29949, z_29950, H7_29951);
} else {
(void)f3313(0.0, Value(function(w3318, "", 3, {o_29949, Value(id_29953), L5_29952, z_29950, K2_29948}, 2)), K2_29948, o_29949, z_29950, H7_29951);
}
}
return undefined;
}
Value w3312(const Call& c) { (void)c;  return Value(f3312(c[0], c[1], c[2], c[3])); }
// spanishhouse 112382
Value f3365(Value K2_30415, Value P15_30416, Value r4_30417, Value mat5_30418, Value i_30419, Value W9_30420, Value X_30421) { Globals& G = *now_; 
const Value t54627 = K2_30415; needObject(t54627); Value L5_30422 = get(t54627, NM(207), SITE(34095)); Value w_30423 = add(W9_30420, Value(0.03)); double kind3_30424 = double(i32((num(({ const Value t54628[] = {Value(1.0)}; call(r4_30417, undefined, t54628, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30425 = (!(kind3_30424 == 3.0) && less(({ const Value t54629[] = {Value(2.0)}; call(r4_30417, undefined, t54629, uint32_t(1)); }), Value(0.72), 0)); double h4_30426 = (two11_30425 ? 6.6 : 3.8); Value wall6_30427 = ({ const Value t54630[] = {({ Value t54632 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54632, double(i32((num(({ const Value t54631[] = {Value(3.0)}; call(r4_30417, undefined, t54631, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30418, undefined, t54630, uint32_t(1)); }); Value wood5_30428 = ({ const Value t54633[] = {({ Value t54635 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54635, double(i32((num(({ const Value t54634[] = {Value(4.0)}; call(r4_30417, undefined, t54634, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30418, undefined, t54633, uint32_t(1)); }); Value tile2_30429 = ({ const Value t54636[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30418, undefined, t54636, uint32_t(1)); }); bool big4_30430 = less(get(P15_30416, NM(302), SITE(34096)), Value(4.0), 1); Value sh4_30431 = ({ const Value t54637[] = {({ Value t54639 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54639, double(i32((num(({ const Value t54638[] = {Value(5.0)}; call(r4_30417, undefined, t54638, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30418, undefined, t54637, uint32_t(1)); });
if ((kind3_30424 == 4.0)) {
{
(void)({ const Value t54640 = P15_30416; ({ const Value t54641[] = {Value(0.0), Value(0.0), w_30423, Value(3.0), wall6_30427}; invoke(t54640, NM(488), SITE(34097), t54641, uint32_t(5)); }); });
(void)({ const Value t54642 = P15_30416; ({ const Value t54643[] = {Value((-0.05)), Value(2.9), add(w_30423, Value(0.1)), Value(0.35), tile2_30429}; invoke(t54642, NM(488), SITE(34098), t54643, uint32_t(5)); }); });
double x_30432 = (num(w_30423) * 0.5);
(void)({ const Value t54644 = P15_30416; ({ const Value t54645[] = {listed({listed({Value((x_30432 - 1.3)), Value(0.0)}), listed({Value((x_30432 - 1.3)), Value(2.3)}), listed({Value((x_30432 - 1.2)), Value(3.6), Value(x_30432), Value(3.7)}), listed({Value((x_30432 + 1.2)), Value(3.6), Value((x_30432 + 1.3)), Value(2.3)}), listed({Value((x_30432 + 1.3)), Value(0.0)})}), wall6_30427}; invoke(t54644, NM(722), SITE(34099), t54645, uint32_t(2)); }); });
(void)({ const Value t54646 = P15_30416; ({ const Value t54647[] = {listed({listed({Value((x_30432 - 0.95)), Value(0.0)}), listed({Value((x_30432 - 0.95)), Value(2.2)}), listed({Value((x_30432 - 0.9)), Value(3.1), Value(x_30432), Value(3.15)}), listed({Value((x_30432 + 0.9)), Value(3.1), Value((x_30432 + 0.95)), Value(2.2)}), listed({Value((x_30432 + 0.95)), Value(0.0)})}), ({ const Value t54648[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30418, undefined, t54648, uint32_t(1)); })}; invoke(t54646, NM(722), SITE(34100), t54647, uint32_t(2)); }); });
(void)({ const Value t54649 = P15_30416; ({ const Value t54650[] = {({ const Value t54651 = global(NM(122), SITE(34101)); ({ const Value t54652[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3366, "", 2, {Value(x_30432)}, 2))}; invoke(t54651, NM(123), SITE(34102), t54652, uint32_t(2)); }); }), ({ const Value t54653[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30418, undefined, t54653, uint32_t(1)); }), Value(1.0)}; invoke(t54649, NM(210), SITE(34103), t54650, uint32_t(3)); }); });
{ double e_30435 = 0.0;
for (; (e_30435 < 7.0); (e_30435 = (e_30435 + 1.0))) {
(void)({ const Value t54655 = P15_30416; ({ const Value t54656[] = {({ const Value t54657[] = {Value(({ double t54658 = (num(i_30419) * 7.0); (t54658 + e_30435); })), Value((0.7 + ((e_30435 * num(w_30423)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54659[] = {Value((30.0 + e_30435))}; call(r4_30417, undefined, t54659, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t54657, uint32_t(7)); }), ({ const Value t54660[] = {(truthy(Jmod(e_30435, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30418, undefined, t54660, uint32_t(1)); }), Value(false)}; invoke(t54655, NM(487), SITE(34104), t54656, uint32_t(3)); }); });
} }
(void)({ double t54662 = (num(w_30423) * 0.16); f3307(K2_30415, P15_30416, Value(t54662), Value(8.0), i_30419, ({ const Value t54661[] = {G.LEAF2_3504}; call(mat5_30418, undefined, t54661, uint32_t(1)); }), TX(2249)); });
}
} else {
{
(void)({ const Value t54663 = P15_30416; ({ const Value t54664[] = {Value(0.0), Value(0.0), w_30423, Value(h4_30426), wall6_30427}; invoke(t54663, NM(488), SITE(34105), t54664, uint32_t(5)); }); });
if (less(({ const Value t54665[] = {Value(6.0)}; call(r4_30417, undefined, t54665, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30436 = 0.0;
for (; ({ double t54667 = e_30436; (t54667 < ((num(w_30423) / 1.6) - 1.0)); }); (e_30436 = (e_30436 + 1.0))) {
(void)({ const Value t54668 = P15_30416; ({ const Value t54669[] = {Value((0.2 + (e_30436 * 1.6))), Value(h4_30426), Value(0.8), Value(0.6), wall6_30427}; invoke(t54668, NM(488), SITE(34106), t54669, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54670 = P15_30416; ({ const Value t54671[] = {listed({listed({Value((-0.4)), Value((h4_30426 - 0.1))}), listed({Value(0.8), Value((h4_30426 + 1.9))}), listed({Value((num(w_30423) - 0.8)), Value((h4_30426 + 1.9))}), listed({add(w_30423, Value(0.4)), Value((h4_30426 - 0.1))})}), (less(({ const Value t54673[] = {Value(7.0)}; call(r4_30417, undefined, t54673, uint32_t(1)); }), Value(0.6), 0) ? tile2_30429 : ({ const Value t54672[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30418, undefined, t54672, uint32_t(1)); }))}; invoke(t54670, NM(487), SITE(34107), t54671, uint32_t(2)); }); });
}
if (big4_30430) {
{ double e_30437 = 0.0;
for (; (e_30437 < 5.0); (e_30437 = (e_30437 + 1.0))) {
(void)({ const Value t54675 = P15_30416; ({ const Value t54676[] = {({ const Value t54677[] = {Value(({ double t54678 = (num(i_30419) * 9.0); (t54678 + e_30437); })), Value((num(w_30423) * num(({ const Value t54679[] = {Value((40.0 + e_30437))}; call(r4_30417, undefined, t54679, uint32_t(1)); })))), Value((h4_30426 * num(({ const Value t54680[] = {Value((45.0 + e_30437))}; call(r4_30417, undefined, t54680, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t54677, uint32_t(7)); }), ({ const Value t54681[] = {K2_30415, Value(0.06)}; call(G.dark3_3510, undefined, t54681, uint32_t(2)); }), Value(false)}; invoke(t54675, NM(487), SITE(34108), t54676, uint32_t(3)); }); });
} }
}
if ((kind3_30424 == 1.0)) {
{ double e_30438 = 0.0;
for (; (e_30438 < 3.0); (e_30438 = (e_30438 + 1.0))) {
{
double x_30439 = ((num(w_30423) * (e_30438 + 0.5)) / 3.0);
(void)({ const Value t54683 = P15_30416; ({ const Value t54684[] = {listed({listed({Value((x_30439 - 1.0)), Value(0.0)}), listed({Value((x_30439 - 1.0)), Value(1.9)}), listed({Value((x_30439 - 1.0)), Value(2.8), Value(x_30439), Value(2.85)}), listed({Value((x_30439 + 1.0)), Value(2.8), Value((x_30439 + 1.0)), Value(1.9)}), listed({Value((x_30439 + 1.0)), Value(0.0)})}), ({ const Value t54685 = K2_30415; ({ const Value t54686[] = {({ const Value t54687 = K2_30415; ({ const Value t54688[] = {({ const Value t54689 = L5_30422; ({ const Value t54690[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54689, NM(193), SITE(34109), t54690, uint32_t(1)); }); }), G.WARM19_3501, Value((0.6 * num(get(L5_30422, NM(65), SITE(34110)))))}; invoke(t54687, NM(480), SITE(34111), t54688, uint32_t(3)); }); })}; invoke(t54685, NM(479), SITE(34112), t54686, uint32_t(1)); }); })}; invoke(t54683, NM(722), SITE(34113), t54684, uint32_t(2)); }); });
}
} }
} else {
{
double x_30440 = (num(w_30423) * (0.2 + (0.1 * num(({ const Value t54691[] = {Value(8.0)}; call(r4_30417, undefined, t54691, uint32_t(1)); })))));
(void)({ const Value t54692 = P15_30416; ({ const Value t54693[] = {Value((x_30440 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30428}; invoke(t54692, NM(488), SITE(34114), t54693, uint32_t(5)); }); });
if (less(({ const Value t54694[] = {Value(9.0)}; call(r4_30417, undefined, t54694, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30441 = (num(w_30423) * 0.5); double b_30442 = (num(w_30423) * 0.4);
(void)({ const Value t54695 = P15_30416; ({ const Value t54696[] = {Value(a2_30441), Value(0.5), Value(b_30442), Value(1.8), ({ const Value t54697[] = {K2_30415, ({ const Value t54698[] = {Value(10.0)}; call(r4_30417, undefined, t54698, uint32_t(1)); })}; call(G.glass2_3516, undefined, t54697, uint32_t(2)); })}; invoke(t54695, NM(488), SITE(34115), t54696, uint32_t(5)); }); });
(void)({ const Value t54699 = P15_30416; ({ const Value t54700[] = {listed({listed({Value((a2_30441 - 0.2)), Value(2.5)}), listed({Value((a2_30441 - 0.5)), Value(2.0)}), listed({Value(((a2_30441 + b_30442) + 0.5)), Value(2.0)}), listed({Value(((a2_30441 + b_30442) + 0.2)), Value(2.5)})}), ({ const Value t54701[] = {({ Value t54703 = G.SHADE_3441; element(t54703, double(i32((num(({ const Value t54702[] = {Value(11.0)}; call(r4_30417, undefined, t54702, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30418, undefined, t54701, uint32_t(1)); })}; invoke(t54699, NM(487), SITE(34116), t54700, uint32_t(2)); }); });
(void)({ const Value t54704 = P15_30416; ({ const Value t54705[] = {({ Value t54707 = listed({TX(2267), TX(2268), TX(2269), TX(2270), TX(2271), TX(2272), TX(2273)}); element(t54707, double(i32((num(({ const Value t54706[] = {Value(12.0)}; call(r4_30417, undefined, t54706, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30441 + (b_30442 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54708[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30418, undefined, t54708, uint32_t(1)); })}; invoke(t54704, NM(39), SITE(34117), t54705, uint32_t(5)); }); });
}
} else {
for (Walk t54709(listed({Value(0.52), Value(0.78)})); t54709.next();) { Value q2_30443 = t54709.now();
{
(void)({ const Value t54710 = P15_30416; ({ const Value t54711[] = {Value((num(w_30423) * num(q2_30443))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54712[] = {K2_30415, ({ const Value t54713[] = {i_30419, Value(double(i32((num(q2_30443) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54713, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54712, uint32_t(2)); })}; invoke(t54710, NM(488), SITE(34118), t54711, uint32_t(5)); }); });
(void)({ const Value t54714 = P15_30416; ({ const Value t54715[] = {Value(((num(w_30423) * num(q2_30443)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30431}; invoke(t54714, NM(488), SITE(34119), t54715, uint32_t(5)); }); });
(void)({ const Value t54716 = P15_30416; ({ const Value t54717[] = {Value(((num(w_30423) * num(q2_30443)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30431}; invoke(t54716, NM(488), SITE(34120), t54717, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30425) {
{
for (Walk t54718(listed({Value(0.18), Value(0.46), Value(0.74)})); t54718.next();) { Value q2_30444 = t54718.now();
{
(void)({ const Value t54719 = P15_30416; ({ const Value t54720[] = {Value((num(w_30423) * num(q2_30444))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54721[] = {K2_30415, ({ const Value t54722[] = {i_30419, Value(double(i32((num(q2_30444) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54722, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54721, uint32_t(2)); })}; invoke(t54719, NM(488), SITE(34121), t54720, uint32_t(5)); }); });
if (big4_30430) {
{
(void)({ const Value t54723 = P15_30416; ({ const Value t54724[] = {Value(((num(w_30423) * num(q2_30444)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30431}; invoke(t54723, NM(488), SITE(34122), t54724, uint32_t(5)); }); });
(void)({ const Value t54725 = P15_30416; ({ const Value t54726[] = {Value(((num(w_30423) * num(q2_30444)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30431}; invoke(t54725, NM(488), SITE(34123), t54726, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54727[] = {Value(13.0)}; call(r4_30417, undefined, t54727, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30445 = 0.3; double b_30446 = (num(w_30423) - 0.3);
(void)({ const Value t54728 = P15_30416; ({ const Value t54729[] = {listed({listed({listed({Value(a2_30445), Value(3.3)}), listed({Value(a2_30445), Value(3.0)})}), listed({listed({Value(b_30446), Value(3.3)}), listed({Value(b_30446), Value(3.0)})})}), wood5_30428, Value(2.0)}; invoke(t54728, NM(210), SITE(34124), t54729, uint32_t(3)); }); });
(void)({ const Value t54730 = P15_30416; ({ const Value t54731[] = {Value(a2_30445), Value(3.1), Value((b_30446 - a2_30445)), Value(0.24), wood5_30428}; invoke(t54730, NM(488), SITE(34125), t54731, uint32_t(5)); }); });
(void)({ const Value t54732 = P15_30416; ({ const Value t54733[] = {({ Arr* t54734 = array(2); t54734->push(listed({listed({Value(a2_30445), Value(4.2)}), listed({Value(b_30446), Value(4.2)})})); spread(t54734, ({ const Value t54735 = global(NM(122), SITE(34126)); ({ const Value t54736[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3367, "", 2, {Value(a2_30445), Value(b_30446)}, 2))}; invoke(t54735, NM(123), SITE(34127), t54736, uint32_t(2)); }); })); Value{t54734}; }), wood5_30428, Value(1.0)}; invoke(t54732, NM(210), SITE(34128), t54733, uint32_t(3)); }); });
(void)({ const Value t54737 = P15_30416; ({ const Value t54738[] = {({ const Value t54739 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54740[] = {Value(function(w3368, "", 1, {Value(a2_30445), Value(b_30446)}, 2))}; invoke(t54739, NM(16), SITE(34129), t54740, uint32_t(1)); }); }), wood5_30428, Value(Jmax(1.2, (0.13 * num(get(P15_30416, NM(302), SITE(34130))))))}; invoke(t54737, NM(210), SITE(34131), t54738, uint32_t(3)); }); });
(void)({ const Value t54741 = P15_30416; ({ const Value t54742[] = {listed({listed({Value((a2_30445 - 0.3)), Value(5.9)}), listed({Value(a2_30445), Value(6.5)}), listed({Value(b_30446), Value(6.5)}), listed({Value((b_30446 + 0.3)), Value(5.9)})}), wood5_30428}; invoke(t54741, NM(487), SITE(34132), t54742, uint32_t(2)); }); });
if (less(({ const Value t54743[] = {Value(14.0)}; call(r4_30417, undefined, t54743, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30450 = 0.0;
for (; (e_30450 < 4.0); (e_30450 = (e_30450 + 1.0))) {
(void)({ const Value t54745 = P15_30416; ({ const Value t54746[] = {({ const Value t54747[] = {add(i_30419, Value(e_30450)), Value(((a2_30445 + 1.0) + ((e_30450 * ((b_30446 - a2_30445) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t54747, uint32_t(7)); }), ({ const Value t54748[] = {(truthy(double(i32(e_30450) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30418, undefined, t54748, uint32_t(1)); }), Value(false)}; invoke(t54745, NM(487), SITE(34133), t54746, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54749[] = {Value(15.0)}; call(r4_30417, undefined, t54749, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30422, NM(65), SITE(34134)), Value(0.8), 0))) {
(void)({ const Value t54750[] = {K2_30415, add(X_30421, Value((num(w_30423) * 0.4))), i_30419, made(SHAPE(124), {(less(({ const Value t54751[] = {Value(16.0)}; call(r4_30417, undefined, t54751, uint32_t(1)); }), Value(0.4), 0) ? TX(1324) : TX(509)), Value((less(({ const Value t54752[] = {Value(17.0)}; call(r4_30417, undefined, t54752, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3541, undefined, t54750, uint32_t(4)); });
}
(void)({ const Value t54753[] = {K2_30415, P15_30416, listed({listed({Value((num(w_30423) * 0.34)), Value(2.7)})}), G.WARM19_3501, Value(1.0), Value(2.2)}; call(G.lampRow_3258, undefined, t54753, uint32_t(6)); });
return undefined;
}
Value w3365(const Call& c) { (void)c;  return Value(f3365(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// soon2 115505
bool f3405(Value k_30769, Value q2_30707, Value me_30699, Box* A3_30701, bool idle5_30722, Box* tail4_30719, double u_30720) { 
double x_30770 = ({ double t55791 = ({ Value t55790 = element(get(q2_30707, NM(1718), SITE(34780)), k_30769); (num(t55790) - num(get(me_30699, NM(103), SITE(34781)))); }); (t55791 * num(get(A3_30701->v, NM(370), SITE(34782)))); });
return ((idle5_30722 && (std::fabs(x_30770) < 60.0)) || ((x_30770 > ((-8.0) - num(get(me_30699, NM(85), SITE(34783))))) && less(Value(x_30770), add(add(tail4_30719->v, Value((u_30720 * 7.0))), Value(16.0)), 0)));
}
// basalt 118123
Value f3553(double z_31679, double hi_31680, Value K2_31635, Value Q6_31636) { 
return f3440(K2_31635, Q6_31636, Value(z_31679), made(SHAPE(574), {TX(2337), Value(33.0), Value(1.0), listed({Value((hi_31680 * 0.4)), Value(hi_31680)}), Value(7.0)}));
}
// over17 120916
Value f3719(Value K2_32929, Value n3_32930, Value z_32931, Value i0_32932, Value N8_32933, Value x02_32934, Value dx_32935, Value SP_32936, Value Y_32937) { Globals& G = *now_; 
const Value t60611 = K2_32929; needObject(t60611); Value c2_32938 = get(t60611, NM(186), SITE(37752)); Value L5_32939 = get(t60611, NM(207), SITE(37753)); Value world_32940 = get(t60611, NM(515), SITE(37754)); Value f3_32941 = get(t60611, NM(116), SITE(37755)); Value dz_32942 = get(t60611, NM(517), SITE(37756)); Value PX_32943 = get(t60611, NM(523), SITE(37757)); Value PY_32944 = get(t60611, NM(524), SITE(37758)); Value css12_32945 = get(t60611, NM(479), SITE(37759)); Value mixc18_32946 = get(t60611, NM(480), SITE(37760)); Value right3_32947 = get(t60611, NM(526), SITE(37761)); Value box11_32948 = get(t60611, NM(488), SITE(37762)); Value RG_32949 = get(t60611, NM(619), SITE(37763)); Value ra_32950 = get(t60611, NM(620), SITE(37764)); Value rb_32951 = get(t60611, NM(622), SITE(37765)); Value rt_32952 = get(t60611, NM(1600), SITE(37766)); double moon3_32953 = 1.0; Value cold3_32954 = (truthy(get(element(get(K2_32929, NM(619), SITE(37771)), ra_32950), NM(512), SITE(37772))) ? Value((truthy(get(element(get(K2_32929, NM(619), SITE(37767)), rb_32951), NM(512), SITE(37768))) ? 1.0 : (1.0 - num(rt_32952)))) : (truthy(get(element(get(K2_32929, NM(619), SITE(37769)), rb_32951), NM(512), SITE(37770))) ? rt_32952 : Value(0.0))); Value sd_32957 = get(world_32940, NM(516), SITE(37773)); Value z2_32958 = ({ const Value t60613 = ({ Value t60612 = G.Zs_3874; element(t60612, add(n3_32930, Value(1.0))); }); truthy(t60613) ? t60613 : Value(40.0); }); Value ground9_32959 = ({ const Value t60614 = L5_32939; ({ const Value t60615[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60614, NM(193), SITE(37774), t60615, uint32_t(1)); }); });
if ((less(z_32931, Value(100.0), 3) && less(get(L5_32939, NM(502), SITE(37775)), Value(0.02), 1))) {
{
Value side8_32966 = ({ const Value t60616[] = {Value((num(get(L5_32939, NM(271), SITE(37776))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60616, uint32_t(3)); }); double S_3_32967 = ({ const double t60617 = Jsign(num(side8_32966)); truthy(t60617) ? t60617 : 1.0; }); double A3_32968 = std::fabs(num(side8_32966));
if ((A3_32968 > 0.05)) {
{
(void)({ const Value t60618 = c2_32938; invoke(t60618, NM(119), SITE(37777), nullptr, uint32_t(0)); });
Value D11_32969 = ({ const Value t60620 = G.over17_7932; Value t60619 = get(t60620, NM(473), SITE(37778)); if (!truthy(t60619)) { t60619 = ({ const Value t60621[] = {Value(600.0)}; construct(global(NM(205), SITE(37780)), t60621, uint32_t(1)); }); set(t60620, NM(473), t60619, SITE(37779)); } t60619; });
{ double i_32971 = 0.0;
for (; less(Value(i_32971), N8_32933, 0); (i_32971 = (i_32971 + 1.0))) {
{
double v_32972 = 0.0;
{ double e_32973 = (-3.0);
for (; (e_32973 <= 3.0); (e_32973 = (e_32973 + 1.0))) {
{
Value a2_32974 = ({ const Value t60624[] = {Value(({ double t60625 = i_32971; (t60625 + e_32973); })), Value(0.0), Value((num(N8_32933) - 2.0))}; call(G.clamp4_264, undefined, t60624, uint32_t(3)); });
(void)(v_32972 = ({ double t60627 = v_32972; (t60627 + (({ Value t60626 = element(Y_32937, add(a2_32974, Value(1.0))); (num(t60626) - num(element(Y_32937, a2_32974))); }) * (-S_3_32967))); }));
}
} }
(void)({ double t60630 = i_32971; ({ const Value t60629 = ({ const Value t60628[] = {Value(((v_32972 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60628, uint32_t(3)); }); put(D11_32969, Value(t60630), t60629); t60629; }); });
}
} }
double dark5_32970 = ({ double t60636 = ({ double t60633 = (({ double t60632 = (0.46 - (0.1 * num(cold3_32954))); (t60632 + (0.34 * num(({ const Value t60631 = get(L5_32939, NM(433), SITE(37781)); truthy(t60631) ? t60631 : Value(0.0); })))); }) * A3_32968); (t60633 * num(get(L5_32939, NM(502), SITE(37782)))); }); (t60636 * (1.0 - (0.85 * num(({ const Value t60634 = K2_32929; ({ const Value t60635[] = {z_32931}; invoke(t60634, NM(519), SITE(37783), t60635, uint32_t(1)); }); }))))); });
if (less(z_32931, Value(1000.0), 1)) {
{
double G23_32975 = (num(z_32931) * 0.11); double m3_32976 = (num(f3_32941) / num(add(z_32931, dz_32942))); double a2_32977 = (std::floor((({ Value t60639 = get(K2_32929, NM(103), SITE(37784)); (num(t60639) - (({ Value t60638 = ({ const Value t60637[] = {get(K2_32929, NM(103), SITE(37785)), z_32931}; call(PX_32943, undefined, t60637, uint32_t(2)); }); (num(t60638) - num(get(box11_32948, NM(7), SITE(37786)))); }) / m3_32976)); }) / G23_32975)) - 1.0); double b_32978 = (std::ceil((num(({ Value t60641 = get(K2_32929, NM(103), SITE(37787)); add(t60641, Value(((num(right3_32947) - num(({ const Value t60640[] = {get(K2_32929, NM(103), SITE(37788)), z_32931}; call(PX_32943, undefined, t60640, uint32_t(2)); }))) / m3_32976))); })) / G23_32975)) + 1.0);
{ Box* i_32979 = box(Value(a2_32977));
for (bool t60642 = false;; t60642 = true) { if (t60642) { i_32979 = box(i_32979->v); (i_32979->v = Value((num(i_32979->v) + 1.0)));
 } if (!less(i_32979->v, Value(b_32978), 2)) break;
{
double X_32981 = (num(({ Value t60643 = add(i_32979->v, Value(0.15)); add(t60643, Value((0.7 * num(f3722(1.0, sd_32957, n3_32930, i_32979))))); })) * G23_32975); Value x_32982 = ({ const Value t60644[] = {Value(X_32981), z_32931}; call(PX_32943, undefined, t60644, uint32_t(2)); }); Value y_32983 = add(f3721(X_32981, Y_32937, N8_32933, dx_32935, i0_32932), Value(0.5)); double d_32984 = (((0.1 + (0.1 * num(f3722(2.0, sd_32957, n3_32930, i_32979)))) * num(z_32931)) * m3_32976); double w_32985 = (((0.035 + (0.05 * num(f3722(3.0, sd_32957, n3_32930, i_32979)))) * num(z_32931)) * m3_32976); double o_32986 = (((0.35 + (0.6 * num(f3722(4.0, sd_32957, n3_32930, i_32979)))) * d_32984) * (-S_3_32967));
if (less(f3722(0.0, sd_32957, n3_32930, i_32979), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60645 = c2_32938; ({ const Value t60646[] = {x_32982, f3723(0.0, X_32981, m3_32976, Y_32937, N8_32933, dx_32935, i0_32932)}; invoke(t60645, NM(326), SITE(37789), t60646, uint32_t(2)); }); });
(void)({ const Value t60647 = c2_32938; ({ const Value t60648[] = {Value((num(x_32982) - ((S_3_32967 * w_32985) * 0.5))), f3723((((-S_3_32967) * w_32985) * 0.5), X_32981, m3_32976, Y_32937, N8_32933, dx_32935, i0_32932), Value((num(x_32982) - (S_3_32967 * w_32985))), f3723(((-S_3_32967) * w_32985), X_32981, m3_32976, Y_32937, N8_32933, dx_32935, i0_32932)}; invoke(t60647, NM(327), SITE(37790), t60648, uint32_t(4)); }); });
(void)({ const Value t60649 = c2_32938; ({ const Value t60650[] = {Value(((num(x_32982) - (S_3_32967 * w_32985)) + (o_32986 * 0.2))), add(y_32983, Value((d_32984 * 0.5))), Value((num(add(x_32982, Value(o_32986))) - ((S_3_32967 * w_32985) * 0.5))), add(y_32983, Value(d_32984))}; invoke(t60649, NM(327), SITE(37791), t60650, uint32_t(4)); }); });
(void)({ const Value t60651 = c2_32938; ({ const Value t60652[] = {add(x_32982, Value((o_32986 * 0.1))), add(y_32983, Value((d_32984 * 0.55))), x_32982, y_32983}; invoke(t60651, NM(327), SITE(37792), t60652, uint32_t(4)); }); });
(void)({ const Value t60653 = c2_32938; invoke(t60653, NM(277), SITE(37793), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60656 = ({ const Value t60654[] = {({ const Value t60655[] = {get(L5_32939, NM(104), SITE(37794)), G.BLACK20_3853, Value(0.55)}; call(mixc18_32946, undefined, t60655, uint32_t(3)); }), Value((0.22 * dark5_32970))}; call(css12_32945, undefined, t60654, uint32_t(2)); }); set(c2_32938, NM(27), t60656, SITE(37795)); t60656; });
(void)({ const Value t60657 = c2_32938; invoke(t60657, NM(204), SITE(37796), nullptr, uint32_t(0)); });
(void)({ const Value t60658 = c2_32938; invoke(t60658, NM(119), SITE(37797), nullptr, uint32_t(0)); });
}
}
{ double i_32990 = 0.0;
for (; less(Value(i_32990), N8_32933, 0); (i_32990 = (i_32990 + 1.0))) {
(void)({ const Value t60660 = c2_32938; const Value t60661 = element(t60660, (truthy(i_32990) ? TX(257) : TX(258))); ({ const Value t60662[] = {add(x02_32934, Value((i_32990 * num(SP_32936)))), add(element(Y_32937, i_32990), Value(0.4))}; call(t60661, t60660, t60662, uint32_t(2)); }); });
} }
{ double i_32991 = (num(N8_32933) - 1.0);
for (; (i_32991 >= 0.0); (i_32991 = (i_32991 - 1.0))) {
(void)({ const Value t60664 = c2_32938; ({ const Value t60665[] = {add(x02_32934, Value((i_32991 * num(SP_32936)))), ({ Value t60668 = add(element(Y_32937, i_32991), Value(0.4)); add(t60668, Value(({ Value t60667 = element(D11_32969, i_32991); (num(t60667) * (17.0 + (5.0 * num(({ const Value t60666[] = {sd_32957, add(Value(3010.0), n3_32930), Value((num(add(i0_32932, Value(i_32991))) / 7.0))}; call(G.noise_269, undefined, t60666, uint32_t(3)); }))))); }))); })}; invoke(t60664, NM(276), SITE(37798), t60665, uint32_t(2)); }); });
} }
(void)({ const Value t60669 = c2_32938; invoke(t60669, NM(277), SITE(37799), nullptr, uint32_t(0)); });
(void)({ const Value t60672 = ({ const Value t60670[] = {({ const Value t60671[] = {get(L5_32939, NM(104), SITE(37800)), G.BLACK20_3853, Value(0.55)}; call(mixc18_32946, undefined, t60671, uint32_t(3)); }), Value(dark5_32970)}; call(css12_32945, undefined, t60670, uint32_t(2)); }); set(c2_32938, NM(27), t60672, SITE(37801)); t60672; });
(void)({ const Value t60673 = c2_32938; invoke(t60673, NM(204), SITE(37802), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3604(K2_32929, n3_32930, z_32931, z2_32958);
if (equal(n3_32930, Value(3.0))) {
(void)f3658(K2_32929);
}
if ((less(z_32931, Value(1000.0), 1) || less(z_32931, Value(60.0), 0))) {
return undefined;
}
Value sun_32961 = listed({get(L5_32939, NM(271), SITE(37803)), Value((-std::cos(std::asin(num(({ const Value t60674[] = {get(L5_32939, NM(271), SITE(37804)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60674, uint32_t(3)); }))))))});
{
double G23_32993 = (num(z_32931) * 0.44); const Value t60675 = listOf(f3724(G23_32993, K2_32929, PX_32943, z_32931, box11_32948, dz_32942, f3_32941, right3_32947)); Value a2_32994 = element(t60675, 0.0); Value b_32995 = element(t60675, 1.0); Value l_32996 = Value(array());
{ Box* i_32997 = box(a2_32994);
for (bool t60676 = false;; t60676 = true) { if (t60676) { i_32997 = box(i_32997->v); (i_32997->v = Value((num(i_32997->v) + 1.0)));
 } if (!less(i_32997->v, b_32995, 2)) break;
{ Box* e_32998 = box(Value(0.0));
for (bool t60677 = false;; t60677 = true) { if (t60677) { e_32998 = box(e_32998->v); (e_32998->v = Value((num(e_32998->v) + 1.0)));
 } if (!less(e_32998->v, Value(3.0), 0)) break;
{
double X_33000 = (num(({ Value t60678 = i_32997->v; add(t60678, f3725(1.0, sd_32957, n3_32930, e_32998, i_32997)); })) * G23_32993);
if ((({ Value t60680 = f3725(0.0, sd_32957, n3_32930, e_32998, i_32997); less(t60680, ({ Value t60679 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60679, e_32998->v); }), 1); }) || less(({ const Value t60681 = world_32940; ({ const Value t60682[] = {Value(X_33000), Value(function(w3726, "", 1, {}, 2))}; invoke(t60681, NM(267), SITE(37805), t60682, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_33001 = ((num(z_32931) - num(z2_32958)) / 2.0); double R6_33002 = (half6_33001 * (truthy(e_32998->v) ? (0.1 + (0.16 * num(f3725(2.0, sd_32957, n3_32930, e_32998, i_32997)))) : (0.3 + (0.55 * Jpow(num(f3725(2.0, sd_32957, n3_32930, e_32998, i_32997)), 1.5))))); Value zc_33003 = ({ const Value t60683[] = {add(z2_32958, Value((R6_33002 * 1.12))), Value((num(z_32931) - (R6_33002 * 1.12))), f3725(3.0, sd_32957, n3_32930, e_32998, i_32997)}; call(G.mix3_265, undefined, t60683, uint32_t(3)); });
if (((((less(({ const Value t60684 = get(K2_32929, NM(104), SITE(37806)); ({ const Value t60685[] = {Value(X_33000), zc_33003}; invoke(t60684, NM(531), SITE(37807), t60685, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60686 = get(K2_32929, NM(104), SITE(37808)); ({ const Value t60687[] = {Value((X_33000 + (R6_33002 * 1.3))), zc_33003}; invoke(t60686, NM(531), SITE(37809), t60687, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60688 = get(K2_32929, NM(104), SITE(37810)); ({ const Value t60689[] = {Value((X_33000 - (R6_33002 * 1.3))), zc_33003}; invoke(t60688, NM(531), SITE(37811), t60689, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60690[] = {world_32940, Value(X_33000), zc_33003}; call(G.levelled_3642, undefined, t60690, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60693 = ({ const Value t60691[] = {world_32940, Value((X_33000 + R6_33002)), zc_33003}; call(G.levelled_3642, undefined, t60691, uint32_t(3)); }); add(t60693, ({ const Value t60692[] = {world_32940, Value((X_33000 - R6_33002)), zc_33003}; call(G.levelled_3642, undefined, t60692, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_33004 = ({ const Value t60694 = K2_32929; ({ const Value t60695[] = {({ const Value t60696 = get(K2_32929, NM(104), SITE(37812)); ({ const Value t60697[] = {Value(X_33000), z2_32958}; invoke(t60696, NM(81), SITE(37813), t60697, uint32_t(2)); }); }), z2_32958}; invoke(t60694, NM(524), SITE(37814), t60695, uint32_t(2)); }); }); Value H7_33005 = ({ const Value t60698 = get(K2_32929, NM(104), SITE(37815)); ({ const Value t60699[] = {Value(X_33000), zc_33003}; invoke(t60698, NM(81), SITE(37816), t60699, uint32_t(2)); }); }); Value y12_33006 = ({ const Value t60700[] = {H7_33005, Value((num(zc_33003) - R6_33002))}; call(PY_32944, undefined, t60700, uint32_t(2)); }); Value y2_33007 = ({ const Value t60701[] = {H7_33005, add(zc_33003, Value(R6_33002))}; call(PY_32944, undefined, t60701, uint32_t(2)); }); Value x_33008 = ({ const Value t60702[] = {Value(X_33000), zc_33003}; call(PX_32943, undefined, t60702, uint32_t(2)); }); double rx_33009 = ({ double t60703 = (R6_33002 * num(f3_32941)); (t60703 / num(add(zc_33003, dz_32942))); });
(void)({ lo_33004; undefined; });
if (((((((num(y12_33006) - num(y2_33007)) < 0.7) || (rx_33009 < 1.6)) || less(x_33008, Value((num(get(box11_32948, NM(7), SITE(37817))) - (rx_33009 * 1.3))), 0)) || less(x_33008, add(right3_32947, Value((rx_33009 * 1.3))), 1)) || less(y2_33007, Value((num(f3721(X_33000, Y_32937, N8_32933, dx_32935, i0_32932)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60704 = l_32996; ({ const Value t60705[] = {listed({x_33008, Value((num(add(y12_33006, y2_33007)) / 2.0)), Value(rx_33009), Value(((num(y12_33006) - num(y2_33007)) / 2.0)), Value(((less(f3725(6.0, sd_32957, n3_32930, e_32998, i_32997), Value(0.62), 0) && (R6_33002 > (num(z_32931) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60704, NM(2), SITE(37818), t60705, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32996, SITE(37819)))) {
{
Value d_33013 = get(L5_32939, NM(502), SITE(37820));
(void)f3727(1.16, MISSING, MISSING, c2_32938, l_32996);
(void)({ const Value t60710 = ({ const Value t60706[] = {({ const Value t60707 = K2_32929; ({ const Value t60708[] = {z_32931, ({ const Value t60709[] = {ground9_32959, G.WHITE24_3852, Value(0.16)}; call(mixc18_32946, undefined, t60709, uint32_t(3)); })}; invoke(t60707, NM(372), SITE(37821), t60708, uint32_t(2)); }); }), Value((0.55 * moon3_32953))}; call(css12_32945, undefined, t60706, uint32_t(2)); }); set(c2_32938, NM(27), t60710, SITE(37822)); t60710; });
(void)({ const Value t60711 = c2_32938; invoke(t60711, NM(204), SITE(37823), nullptr, uint32_t(0)); });
(void)f3727(1.0, MISSING, MISSING, c2_32938, l_32996);
(void)({ const Value t60717 = ({ const Value t60712[] = {({ const Value t60713[] = {({ const Value t60714 = K2_32929; ({ const Value t60715[] = {z_32931, ground9_32959}; invoke(t60714, NM(372), SITE(37824), t60715, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60716 = get(L5_32939, NM(433), SITE(37825)); truthy(t60716) ? t60716 : Value(0.0); })))) * num(d_33013))))}; call(mixc18_32946, undefined, t60713, uint32_t(3)); }), Value(moon3_32953)}; call(css12_32945, undefined, t60712, uint32_t(2)); }); set(c2_32938, NM(27), t60717, SITE(37826)); t60717; });
(void)({ const Value t60718 = c2_32938; invoke(t60718, NM(204), SITE(37827), nullptr, uint32_t(0)); });
(void)f3727(0.74, ((-num(element(sun_32961, 0.0))) * 0.22), 0.16, c2_32938, l_32996);
(void)({ const Value t60723 = ({ const Value t60719[] = {({ const Value t60720 = K2_32929; ({ const Value t60721[] = {z_32931, ({ const Value t60722[] = {ground9_32959, G.BLACK20_3853, Value(0.16)}; call(mixc18_32946, undefined, t60722, uint32_t(3)); })}; invoke(t60720, NM(372), SITE(37828), t60721, uint32_t(2)); }); }), Value(moon3_32953)}; call(css12_32945, undefined, t60719, uint32_t(2)); }); set(c2_32938, NM(27), t60723, SITE(37829)); t60723; });
(void)({ const Value t60724 = c2_32938; invoke(t60724, NM(204), SITE(37830), nullptr, uint32_t(0)); });
if (less(cold3_32954, Value(0.02), 1)) {
{
(void)({ const Value t60725 = c2_32938; invoke(t60725, NM(119), SITE(37831), nullptr, uint32_t(0)); });
for (Walk t60726(l_32996); t60726.next();) { const Value t60727 = listOf(t60726.now()); Value x_33021 = element(t60727, 0.0); Value y_33022 = element(t60727, 1.0); Value rx_33023 = element(t60727, 2.0); Value ry_33024 = element(t60727, 3.0); Value ice_33025 = element(t60727, 4.0);
if (truthy(ice_33025)) {
{
(void)({ const Value t60728 = c2_32938; ({ const Value t60729[] = {Value(({ double t60730 = (num(x_33021) - ((num(element(sun_32961, 0.0)) * 0.3) * num(rx_33023))); (t60730 + (num(rx_33023) * 0.6)); })), add(y_33022, Value((0.24 * num(ry_33024))))}; invoke(t60728, NM(326), SITE(37832), t60729, uint32_t(2)); }); });
(void)({ const Value t60731 = c2_32938; ({ const Value t60732[] = {Value((num(x_33021) - ((num(element(sun_32961, 0.0)) * 0.3) * num(rx_33023)))), add(y_33022, Value((0.24 * num(ry_33024)))), Value((num(rx_33023) * 0.6)), Value((num(ry_33024) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60731, NM(324), SITE(37833), t60732, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60738 = ({ const Value t60733[] = {({ const Value t60734 = K2_32929; ({ const Value t60735[] = {z_32931, ({ const Value t60736 = L5_32939; ({ const Value t60737[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60736, NM(193), SITE(37834), t60737, uint32_t(1)); }); })}; invoke(t60734, NM(372), SITE(37835), t60735, uint32_t(2)); }); }), Value((0.62 * num(cold3_32954)))}; call(css12_32945, undefined, t60733, uint32_t(2)); }); set(c2_32938, NM(27), t60738, SITE(37836)); t60738; });
(void)({ const Value t60739 = c2_32938; invoke(t60739, NM(204), SITE(37837), nullptr, uint32_t(0)); });
}
}
(void)f3727(1.04, MISSING, MISSING, c2_32938, l_32996);
(void)({ const Value t60741 = ({ const Value t60740[] = {get(K2_32929, NM(36), SITE(37838)), Value((0.34 * moon3_32953))}; call(css12_32945, undefined, t60740, uint32_t(2)); }); set(c2_32938, NM(289), t60741, SITE(37839)); t60741; });
(void)({ const double t60742 = 0.8; set(c2_32938, NM(290), Value(t60742), SITE(37840)); t60742; });
(void)({ const Value t60743 = c2_32938; invoke(t60743, NM(291), SITE(37841), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32939, NM(502), SITE(37842)), Value(0.05), 1)) {
{
double g_33026 = (num(z_32931) * 0.085); const Value t60744 = listOf(f3724(g_33026, K2_32929, PX_32943, z_32931, box11_32948, dz_32942, f3_32941, right3_32947)); Value p0_33027 = element(t60744, 0.0); Value p1_33028 = element(t60744, 1.0); double S44_33029 = (less(element(sun_32961, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_33030 = Value(array()); Value pale2_33031 = Value(array());
{ Box* i_33033 = box(p0_33027);
for (bool t60745 = false;; t60745 = true) { if (t60745) { i_33033 = box(i_33033->v); (i_33033->v = Value((num(i_33033->v) + 1.0)));
 } if (!less(i_33033->v, p1_33028, 2)) break;
{ Box* e_33034 = box(Value(0.0));
for (bool t60746 = false;; t60746 = true) { if (t60746) { e_33034 = box(e_33034->v); (e_33034->v = Value((num(e_33034->v) + 1.0)));
 } if (!less(e_33034->v, Value(2.0), 0)) break;
{

if (less(f3728(0.0, sd_32957, n3_32930, e_33034, i_33033), Value(0.5), 1)) {
continue;
}
double X_33036 = (num(({ Value t60747 = i_33033->v; add(t60747, f3728(1.0, sd_32957, n3_32930, e_33034, i_33033)); })) * g_33026); Value zc_33037 = ({ const Value t60748[] = {add(z2_32958, Value(1.0)), Value((num(z_32931) - 1.0)), f3728(2.0, sd_32957, n3_32930, e_33034, i_33033)}; call(G.mix3_265, undefined, t60748, uint32_t(3)); }); double R6_33038 = (num(z_32931) * (0.003 + (0.009 * Jpow(num(f3728(3.0, sd_32957, n3_32930, e_33034, i_33033)), 2.0))));
if ((less(({ const Value t60749 = get(K2_32929, NM(104), SITE(37843)); ({ const Value t60750[] = {Value(X_33036), zc_33037}; invoke(t60749, NM(531), SITE(37844), t60750, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60751[] = {world_32940, Value(X_33036), zc_33037}; call(G.levelled_3642, undefined, t60751, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_33039 = ({ const Value t60752[] = {Value(X_33036), zc_33037}; call(PX_32943, undefined, t60752, uint32_t(2)); }); Value y_33040 = ({ const Value t60753[] = {({ const Value t60754 = get(K2_32929, NM(104), SITE(37845)); ({ const Value t60755[] = {Value(X_33036), zc_33037}; invoke(t60754, NM(81), SITE(37846), t60755, uint32_t(2)); }); }), zc_33037}; call(PY_32944, undefined, t60753, uint32_t(2)); }); double rx_33041 = ({ double t60756 = (R6_33038 * num(f3_32941)); (t60756 / num(add(zc_33037, dz_32942))); });
if ((less(y_33040, add(f3721(X_33036, Y_32937, N8_32933, dx_32935, i0_32932), Value(1.5)), 0) || (rx_33041 < 0.8))) {
continue;
}
(void)({ const Value t60757 = dark5_33030; ({ const Value t60758[] = {x_33039, y_33040, Value(rx_33041)}; invoke(t60757, NM(2), SITE(37847), t60758, uint32_t(3)); }); });
(void)({ const Value t60759 = pale2_33031; ({ const Value t60760[] = {Value((num(x_33039) - ((S44_33029 * rx_33041) * 0.5))), add(y_33040, Value((rx_33041 * 0.16))), Value((rx_33041 * 0.8))}; invoke(t60759, NM(2), SITE(37848), t60760, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60765 = ({ const Value t60761[] = {({ const Value t60762 = K2_32929; ({ const Value t60763[] = {z_32931, ({ const Value t60764[] = {ground9_32959, G.WHITE24_3852, Value(0.13)}; call(mixc18_32946, undefined, t60764, uint32_t(3)); })}; invoke(t60762, NM(372), SITE(37849), t60763, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32939, NM(502), SITE(37850)))))}; call(css12_32945, undefined, t60761, uint32_t(2)); }); set(c2_32938, NM(27), t60765, SITE(37851)); t60765; });
(void)f3729(pale2_33031, 0.2, c2_32938);
(void)({ const Value t60771 = ({ const Value t60766[] = {({ const Value t60767[] = {({ const Value t60768 = K2_32929; ({ const Value t60769[] = {z_32931, ground9_32959}; invoke(t60768, NM(372), SITE(37852), t60769, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60770 = get(L5_32939, NM(433), SITE(37853)); truthy(t60770) ? t60770 : Value(0.0); })))))}; call(mixc18_32946, undefined, t60767, uint32_t(3)); }), Value((0.75 * num(get(L5_32939, NM(502), SITE(37854)))))}; call(css12_32945, undefined, t60766, uint32_t(2)); }); set(c2_32938, NM(27), t60771, SITE(37855)); t60771; });
(void)f3729(dark5_33030, 0.15, c2_32938);
}
}
}
return undefined;
}
Value w3719(const Call& c) { (void)c;  return Value(f3719(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 122863
Value w3800(const Call& c) { (void)c;     Value q2_33562 = c[0]; 
return Value(equal(get(q2_33562, NM(83), SITE(38574)), TX(55)));
}
// skyline4 123204
Value f3824(Value K2_33756, Value z_33757, Value i0_33758, Value N8_33759, Value x02_33760, Value dx_33761, Value SP_33762, Value Y_33763, Value key7_33764) { Globals& G = *now_; if (missing(key7_33764)) key7_33764 = TX(1994); 
const Value t62172 = K2_33756; needObject(t62172); Value c2_33765 = get(t62172, NM(186), SITE(38740)); Value L5_33766 = get(t62172, NM(207), SITE(38741)); Value css12_33767 = get(t62172, NM(479), SITE(38742)); Value mixc18_33768 = get(t62172, NM(480), SITE(38743)); Value tone3_33769 = get(t62172, NM(372), SITE(38744)); Value world_33770 = get(t62172, NM(515), SITE(38745)); Value G23_33771 = element(G.GRID_4000, z_33757);
if (!truthy(G23_33771)) {
return undefined;
}
Value sd_33772 = get(world_33770, NM(516), SITE(38746)); double m3_33773 = ({ Value t62173 = get(K2_33756, NM(116), SITE(38747)); (num(t62173) / num(add(z_33757, get(K2_33756, NM(517), SITE(38748))))); }); Value air_33774 = ({ const Value t62174 = K2_33756; ({ const Value t62175[] = {z_33757}; invoke(t62174, NM(519), SITE(38749), t62175, uint32_t(1)); }); }); double dim15_33775 = (0.06 + (0.5 * (1.0 - num(get(L5_33766, NM(502), SITE(38750)))))); double k_33776 = Jmax(0.35, (1.0 - num(air_33774))); double sun_33777 = std::sin(({ Value t62178 = get(get(get(K2_33756, NM(544), SITE(38751)), NM(501), SITE(38752)), NM(550), SITE(38753)); (num(t62178) - (num(({ const Value t62176 = world_33770; ({ const Value t62177[] = {get(K2_33756, NM(103), SITE(38754))}; invoke(t62176, NM(669), SITE(38755), t62177, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33778 = ({ const Value t62179[] = {get(L5_33766, NM(501), SITE(38756)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t62179, uint32_t(3)); });
double top3_33779 = (num(get(K2_33756, NM(872), SITE(38757))) - 300.0); Value gl_33780 = ({ const Value t62180 = G.GLASS9_3999; ({ const Value t62181[] = {Value(function(w3825, "", 1, {c2_33765, Value(top3_33779), K2_33756, mixc18_33768, tone3_33769, z_33757, L5_33766, Value(dim15_33775), css12_33767}, 2))}; invoke(t62180, NM(16), SITE(38758), t62181, uint32_t(1)); }); }); Value wall6_33781 = ({ const Value t62182 = G.BODY3_3998; ({ const Value t62183[] = {Value(function(w3826, "", 1, {css12_33767, mixc18_33768, tone3_33769, z_33757, L5_33766, Value(dim15_33775)}, 2))}; invoke(t62182, NM(16), SITE(38759), t62183, uint32_t(1)); }); }); Value side8_33782 = ({ const Value t62184 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t62185[] = {Value(function(w3827, "", 1, {css12_33767, mixc18_33768, tone3_33769, z_33757, L5_33766, Value(dim15_33775), shone_33778, Value(sun_33777)}, 2))}; invoke(t62184, NM(16), SITE(38760), t62185, uint32_t(1)); }); }); Value dark5_33783 = ({ const Value t62186[] = {({ const Value t62187[] = {({ const Value t62188[] = {z_33757, ({ const Value t62189 = L5_33766; ({ const Value t62190[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t62189, NM(193), SITE(38761), t62190, uint32_t(1)); }); })}; call(tone3_33769, undefined, t62188, uint32_t(2)); }), get(L5_33766, NM(104), SITE(38762)), Value((dim15_33775 + 0.1))}; call(mixc18_33768, undefined, t62187, uint32_t(3)); })}; call(css12_33767, undefined, t62186, uint32_t(1)); }); Value beacon3_33784 = Value(array());
for (Walk t62191(({ const Value t62193 = element(f3816(K2_33756, key7_33764), z_33757); truthy(t62193) ? t62193 : Value(array()); })); t62191.next();) { const Value t62192 = t62191.now(); needObject(t62192); Value r4_33792 = get(t62192, NM(61), SITE(38763)); Value i_33793 = get(t62192, NM(532), SITE(38764)); Value X_33794 = get(t62192, NM(481), SITE(38765)); Value lk_33795 = get(t62192, NM(1767), SITE(38766)); Value w_33796 = get(t62192, NM(4), SITE(38767)); Value h4_33797 = get(t62192, NM(140), SITE(38768)); Value x_33798 = get(t62192, NM(7), SITE(38769)); Value W9_33799 = get(t62192, NM(1013), SITE(38770)); Value H7_33800 = get(t62192, NM(552), SITE(38771)); Value y_33801 = get(t62192, NM(8), SITE(38772)); Value t_33802 = get(t62192, NM(174), SITE(38773)); Value glass3_33803 = get(t62192, NM(228), SITE(38774)); Value u_33804 = get(t62192, NM(125), SITE(38775)); Value kind3_33805 = get(t62192, NM(83), SITE(38776)); Value cw_33806 = get(t62192, NM(879), SITE(38777)); Value cr_33807 = get(t62192, NM(1768), SITE(38778)); Value form2_33808 = get(t62192, NM(628), SITE(38779)); Value low9_33809 = get(t62192, NM(433), SITE(38780));
{
if ((less(z_33757, Value(600.0), 0) && !truthy(get(get(K2_33756, NM(268), SITE(38781)), NM(1463), SITE(38782))))) {
{
double D11_33815 = Jmin(num(w_33796), 20.0); Value l_33816 = (({ Value t62198 = add(x_33798, W9_33799); less(t62198, ({ const Value t62196 = K2_33756; ({ const Value t62197[] = {get(K2_33756, NM(103), SITE(38785)), z_33757}; invoke(t62196, NM(523), SITE(38786), t62197, uint32_t(2)); }); }), 0); }) ? add(x_33798, W9_33799) : (less(x_33798, ({ const Value t62194 = K2_33756; ({ const Value t62195[] = {get(K2_33756, NM(103), SITE(38783)), z_33757}; invoke(t62194, NM(523), SITE(38784), t62195, uint32_t(2)); }); }), 1) ? x_33798 : null));
if (!equal(l_33816, null)) {
{
Value x2_33817 = ({ const Value t62199 = K2_33756; ({ const Value t62200[] = {add(X_33794, (equal(l_33816, x_33798) ? Value(0.0) : w_33796)), add(z_33757, Value(D11_33815))}; invoke(t62199, NM(523), SITE(38787), t62200, uint32_t(2)); }); }); double q2_33818 = ({ Value t62202 = add(z_33757, get(K2_33756, NM(517), SITE(38788))); (num(t62202) / num(({ Value t62201 = add(z_33757, Value(D11_33815)); add(t62201, get(K2_33756, NM(517), SITE(38789))); }))); }); Value y2_33819 = ({ Value t62203 = get(K2_33756, NM(872), SITE(38790)); add(t62203, Value(((num(t_33802) - num(get(K2_33756, NM(872), SITE(38791)))) * q2_33818))); });
(void)({ const Value t62204 = c2_33765; invoke(t62204, NM(119), SITE(38792), nullptr, uint32_t(0)); });
(void)({ const Value t62205 = c2_33765; ({ const Value t62206[] = {l_33816, t_33802}; invoke(t62205, NM(326), SITE(38793), t62206, uint32_t(2)); }); });
(void)({ const Value t62207 = c2_33765; ({ const Value t62208[] = {x2_33817, y2_33819}; invoke(t62207, NM(276), SITE(38794), t62208, uint32_t(2)); }); });
(void)({ const Value t62209 = c2_33765; ({ const Value t62210[] = {x2_33817, Value(Jmin(num(y_33801), num(add(low9_33809, Value(2.0)))))}; invoke(t62209, NM(276), SITE(38795), t62210, uint32_t(2)); }); });
(void)({ const Value t62211 = c2_33765; ({ const Value t62212[] = {l_33816, Value(Jmin(num(y_33801), num(add(low9_33809, Value(2.0)))))}; invoke(t62211, NM(276), SITE(38796), t62212, uint32_t(2)); }); });
(void)({ const Value t62213 = c2_33765; invoke(t62213, NM(277), SITE(38797), nullptr, uint32_t(0)); });
(void)({ const Value t62214 = element(element(side8_33782, (equal(l_33816, x_33798) ? 0.0 : 1.0)), u_33804); set(c2_33765, NM(27), t62214, SITE(38798)); t62214; });
(void)({ const Value t62215[] = {Value(Jmin(num(l_33816), num(x2_33817))), Value(Jmin(num(t_33802), num(y2_33819))), Value(Jmax(num(l_33816), num(x2_33817))), y_33801, Value(function(w3829, "", 0, {c2_33765}, 2))}; call(G.partOf_1076, undefined, t62215, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62216 = (truthy(glass3_33803) ? element(gl_33780, Jmod(num(u_33804), 4.0)) : element(wall6_33781, u_33804)); set(c2_33765, NM(27), t62216, SITE(38799)); t62216; });
(void)({ const Value t62217 = c2_33765; invoke(t62217, NM(119), SITE(38800), nullptr, uint32_t(0)); });
Value a2_33810 = x_33798; Value b_33811 = W9_33799; Value tt_33812 = t_33802;
double foot8_33813 = Jmin(num(y_33801), num(add(low9_33809, Value(2.0)))); double Hs_33814 = (foot8_33813 - num(t_33802));
if (less(form2_33808, Value(0.2), 0)) {
{
(void)({ const Value t62218 = c2_33765; ({ const Value t62219[] = {x_33798, Value(foot8_33813)}; invoke(t62218, NM(326), SITE(38801), t62219, uint32_t(2)); }); });
(void)({ const Value t62220 = c2_33765; ({ const Value t62221[] = {x_33798, add(t_33802, Value((10.0 * m3_33773)))}; invoke(t62220, NM(276), SITE(38802), t62221, uint32_t(2)); }); });
(void)({ const Value t62222 = c2_33765; ({ const Value t62223[] = {add(x_33798, Value((num(W9_33799) * 0.4))), t_33802}; invoke(t62222, NM(276), SITE(38803), t62223, uint32_t(2)); }); });
(void)({ const Value t62224 = c2_33765; ({ const Value t62225[] = {add(x_33798, W9_33799), t_33802}; invoke(t62224, NM(276), SITE(38804), t62225, uint32_t(2)); }); });
(void)({ const Value t62226 = c2_33765; ({ const Value t62227[] = {add(x_33798, W9_33799), Value(foot8_33813)}; invoke(t62226, NM(276), SITE(38805), t62227, uint32_t(2)); }); });
(void)({ const Value t62228 = c2_33765; invoke(t62228, NM(277), SITE(38806), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33808, Value(0.42), 0)) {
{
(void)({ const Value t62229 = c2_33765; ({ const Value t62230[] = {x_33798, add(t_33802, Value((num(H7_33800) * 0.3))), W9_33799, Value(Jmax(0.0, (Hs_33814 - (num(H7_33800) * 0.3))))}; invoke(t62229, NM(120), SITE(38807), t62230, uint32_t(4)); }); });
(void)({ const Value t62231 = c2_33765; ({ const Value t62232[] = {add(x_33798, Value((num(W9_33799) * 0.14))), t_33802, Value((num(W9_33799) * 0.72)), Value((num(H7_33800) * 0.32))}; invoke(t62231, NM(120), SITE(38808), t62232, uint32_t(4)); }); });
}
} else {
if (less(form2_33808, Value(0.56), 0)) {
{
double R6_33820 = (num(W9_33799) * 0.3);
(void)({ const Value t62233 = c2_33765; ({ const Value t62234[] = {x_33798, Value(foot8_33813)}; invoke(t62233, NM(326), SITE(38809), t62234, uint32_t(2)); }); });
(void)({ const Value t62235 = c2_33765; ({ const Value t62236[] = {x_33798, add(t_33802, Value(R6_33820))}; invoke(t62235, NM(276), SITE(38810), t62236, uint32_t(2)); }); });
(void)({ const Value t62237 = c2_33765; ({ const Value t62238[] = {x_33798, t_33802, add(x_33798, Value(R6_33820)), t_33802}; invoke(t62237, NM(327), SITE(38811), t62238, uint32_t(4)); }); });
(void)({ const Value t62239 = c2_33765; ({ const Value t62240[] = {Value((num(add(x_33798, W9_33799)) - R6_33820)), t_33802}; invoke(t62239, NM(276), SITE(38812), t62240, uint32_t(2)); }); });
(void)({ const Value t62241 = c2_33765; ({ const Value t62242[] = {add(x_33798, W9_33799), t_33802, add(x_33798, W9_33799), add(t_33802, Value(R6_33820))}; invoke(t62241, NM(327), SITE(38813), t62242, uint32_t(4)); }); });
(void)({ const Value t62243 = c2_33765; ({ const Value t62244[] = {add(x_33798, W9_33799), Value(foot8_33813)}; invoke(t62243, NM(276), SITE(38814), t62244, uint32_t(2)); }); });
(void)({ const Value t62245 = c2_33765; invoke(t62245, NM(277), SITE(38815), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62246 = c2_33765; ({ const Value t62247[] = {x_33798, t_33802, W9_33799, Value(Jmax(1.0, Hs_33814))}; invoke(t62246, NM(120), SITE(38816), t62247, uint32_t(4)); }); });
}
}
}
if ((less(z_33757, Value(400.0), 1) || less(get(L5_33766, NM(65), SITE(38817)), Value(0.6), 1))) {
(void)({ const Value t62248[] = {Value(function(w3830, "", 0, {c2_33765}, 2))}; call(G.plain2_1077, undefined, t62248, uint32_t(1)); });
} else {
(void)({ const Value t62249[] = {x_33798, t_33802, add(x_33798, W9_33799), y_33801, Value(function(w3831, "", 0, {c2_33765}, 2))}; call(G.partOf_1076, undefined, t62249, uint32_t(5)); });
}
if ((less(form2_33808, Value(0.42), 0) && less(form2_33808, Value(0.2), 3))) {
{
(void)(a2_33810 = add(x_33798, Value((num(W9_33799) * 0.14))));
(void)(b_33811 = Value((num(W9_33799) * 0.72)));
(void)(tt_33812 = t_33802);
}
}
(void)({ const Value t62250[] = {K2_33756, kind3_33805, a2_33810, add(tt_33812, Value((2.0 * m3_33773))), b_33811, Value((({ double t62251 = (num(low9_33809) - num(tt_33812)); Jmin(t62251, (num(H7_33800) * ((less(form2_33808, Value(0.42), 0) && less(form2_33808, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33773))), cw_33806, cr_33807, Value(({ double t62252 = ((truthy(glass3_33803) ? 0.85 : 0.75) * k_33776); (t62252 * (0.12 + (0.88 * num(get(L5_33766, NM(502), SITE(38818)))))); })), i_33793}; call(G.cover2_3994, undefined, t62250, uint32_t(10)); });
if ((less(form2_33808, Value(0.42), 0) && less(form2_33808, Value(0.2), 3))) {
(void)({ const Value t62253[] = {K2_33756, kind3_33805, x_33798, add(t_33802, Value((num(H7_33800) * 0.3))), W9_33799, Value(({ double t62255 = ({ double t62254 = (num(low9_33809) - num(t_33802)); (t62254 - (num(H7_33800) * 0.3)); }); Jmin(t62255, (num(H7_33800) * 0.7)); })), cw_33806, cr_33807, Value(((0.8 * k_33776) * (0.12 + (0.88 * num(get(L5_33766, NM(502), SITE(38819))))))), add(i_33793, Value(1.0))}; call(G.cover2_3994, undefined, t62253, uint32_t(10)); });
}
(void)({ const Value t62256[] = {K2_33756, a2_33810, add(tt_33812, Value((3.0 * m3_33773))), b_33811, Value(((num(low9_33809) - num(tt_33812)) - (3.0 * m3_33773))), cw_33806, cr_33807, add(Value((num(i_33793) * 7.0)), z_33757), Value((k_33776 * (truthy(glass3_33803) ? 0.9 : 0.8)))}; call(G.nightly_3997, undefined, t62256, uint32_t(9)); });
if ((m3_33773 > 0.8)) {
{
Value q2_33821 = ({ const Value t62257[] = {Value(8.0)}; call(r4_33792, undefined, t62257, uint32_t(1)); });
if (less(q2_33821, Value(0.5), 0)) {
{
(void)({ const Value t62258 = dark5_33783; set(c2_33765, NM(27), t62258, SITE(38820)); t62258; });
(void)({ const Value t62259 = c2_33765; ({ const Value t62260[] = {add(x_33798, Value((num(W9_33799) * (0.2 + (0.3 * num(({ const Value t62261[] = {Value(9.0)}; call(r4_33792, undefined, t62261, uint32_t(1)); }))))))), Value((num(t_33802) - (3.0 * m3_33773))), Value((num(W9_33799) * 0.3)), Value(((3.0 * m3_33773) + 0.5))}; invoke(t62259, NM(46), SITE(38821), t62260, uint32_t(4)); }); });
}
} else {
if ((less(q2_33821, Value(0.62), 0) && less(h4_33797, Value(60.0), 1))) {
{
(void)({ const Value t62262 = c2_33765; invoke(t62262, NM(119), SITE(38822), nullptr, uint32_t(0)); });
(void)({ const Value t62263 = c2_33765; ({ const Value t62264[] = {add(x_33798, Value((num(W9_33799) * 0.5))), t_33802}; invoke(t62263, NM(326), SITE(38823), t62264, uint32_t(2)); }); });
(void)({ const Value t62265 = c2_33765; ({ const Value t62266[] = {add(x_33798, Value((num(W9_33799) * 0.5))), Value((num(t_33802) - (13.0 * m3_33773)))}; invoke(t62265, NM(276), SITE(38824), t62266, uint32_t(2)); }); });
(void)({ const Value t62267 = c2_33765; ({ const Value t62268[] = {Value((num(add(x_33798, Value((num(W9_33799) * 0.5)))) - (4.0 * m3_33773))), Value((num(t_33802) - (10.0 * m3_33773)))}; invoke(t62267, NM(326), SITE(38825), t62268, uint32_t(2)); }); });
(void)({ const Value t62269 = c2_33765; ({ const Value t62270[] = {add(add(x_33798, Value((num(W9_33799) * 0.5))), Value((13.0 * m3_33773))), Value((num(t_33802) - (17.0 * m3_33773)))}; invoke(t62269, NM(276), SITE(38826), t62270, uint32_t(2)); }); });
(void)({ const Value t62276 = ({ const Value t62271[] = {({ const Value t62272[] = {({ const Value t62273[] = {z_33757, ({ const Value t62274 = L5_33766; ({ const Value t62275[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62274, NM(193), SITE(38827), t62275, uint32_t(1)); }); })}; call(tone3_33769, undefined, t62273, uint32_t(2)); }), get(L5_33766, NM(104), SITE(38828)), Value(dim15_33775)}; call(mixc18_33768, undefined, t62272, uint32_t(3)); })}; call(css12_33767, undefined, t62271, uint32_t(1)); }); set(c2_33765, NM(289), t62276, SITE(38829)); t62276; });
(void)({ const double t62277 = Jmax(0.8, (0.5 * m3_33773)); set(c2_33765, NM(290), Value(t62277), SITE(38830)); t62277; });
(void)({ const Value t62278 = c2_33765; invoke(t62278, NM(291), SITE(38831), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33797, Value(60.0), 0) && ({ Value t62280 = ({ const Value t62279[] = {Value(10.0)}; call(r4_33792, undefined, t62279, uint32_t(1)); }); less(t62280, Value((equal(lk_33795, TX(2111)) ? 0.7 : 0.34)), 0); })) && (m3_33773 > 1.5))) {
{
Value col_33822 = ({ const Value t62281[] = {({ const Value t62282 = G.BAND_3915; ({ const Value t62283[] = {Value(0.0), Value(8.0)}; invoke(t62282, NM(74), SITE(38832), t62283, uint32_t(2)); }); }), ({ const Value t62284[] = {Value(11.0)}; call(r4_33792, undefined, t62284, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t62281, uint32_t(2)); }); Value P15_33823 = ({ const Value t62285[] = {K2_33756, x_33798, t_33802, Value(m3_33773)}; call(G.pen6_3919, undefined, t62285, uint32_t(4)); });
(void)({ const Value t62286[] = {K2_33756, P15_33823, Value((num(w_33796) * 0.12)), Value(0.8), Value((num(w_33796) * 0.76)), Value(4.6), ({ const Value t62287[] = {({ Arr* t62288 = array(5); spread(t62288, get(G.WORD_3925, NM(1769), SITE(38833))); spread(t62288, ({ const Value t62289 = get(G.WORD_3925, NM(1770), SITE(38834)); ({ const Value t62290[] = {Value(0.0), Value(1.0)}; invoke(t62289, NM(74), SITE(38835), t62290, uint32_t(2)); }); })); t62288->push(TX(2401)); t62288->push(TX(2402)); t62288->push(TX(2403)); Value{t62288}; }), ({ const Value t62291[] = {Value(12.0)}; call(r4_33792, undefined, t62291, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t62287, uint32_t(2)); }), (less(({ const Value t62292[] = {Value(13.0)}; call(r4_33792, undefined, t62292, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33822), made(SHAPE(612), {({ const Value t62293[] = {K2_33756}; call(G.signOn_3984, undefined, t62293, uint32_t(1)); }), (less(({ const Value t62294[] = {Value(13.0)}; call(r4_33792, undefined, t62294, uint32_t(1)); }), Value(0.4), 0) ? col_33822 : null), Value(false)})}; call(G.plate5_3934, undefined, t62286, uint32_t(9)); });
}
}
}
}
if ((less(h4_33797, Value(62.0), 1) && less(({ const Value t62295[] = {K2_33756}; call(G.eve3_3928, undefined, t62295, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62296 = beacon3_33784; ({ const Value t62297[] = {add(x_33798, Value((num(W9_33799) * 0.06))), t_33802, add(x_33798, Value((num(W9_33799) * 0.94))), t_33802}; invoke(t62296, NM(2), SITE(38836), t62297, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33784, SITE(38837)))) {
{
double a2_33824 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33756, NM(507), SITE(38838))) * 2.1)), z_33757))), 2.0))); Value q2_33825 = ({ const Value t62298[] = {Value((1.5 * m3_33773)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62298, uint32_t(3)); });
(void)({ const Value t62299 = c2_33765; invoke(t62299, NM(119), SITE(38839), nullptr, uint32_t(0)); });
{ double i_33826 = 0.0;
for (; ({ double t62301 = i_33826; less(Value(t62301), lengthOf(beacon3_33784, SITE(38840)), 0); }); (void)(i_33826 = (i_33826 + 2.0))) {
(void)({ const Value t62302 = c2_33765; ({ const Value t62303[] = {Value(({ Value t62304 = element(beacon3_33784, i_33826); (num(t62304) - (num(q2_33825) / 2.0)); })), Value((num(element(beacon3_33784, (i_33826 + 1.0))) - num(q2_33825))), q2_33825, q2_33825}; invoke(t62302, NM(120), SITE(38841), t62303, uint32_t(4)); }); });
} }
(void)({ const Value t62307 = ({ const Value t62305[] = {G.RED17_3912, Value((num(({ const Value t62306[] = {K2_33756}; call(G.eve3_3928, undefined, t62306, uint32_t(1)); })) * a2_33824))}; call(css12_33767, undefined, t62305, uint32_t(2)); }); set(c2_33765, NM(27), t62307, SITE(38842)); t62307; });
(void)({ const Value t62308 = c2_33765; invoke(t62308, NM(204), SITE(38843), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 123208
Value w3825(const Call& c) { (void)c;   const Value c2_33765 = c.fn->held_()[0]; const double top3_33779 = num(c.fn->held_()[1]); const Value K2_33756 = c.fn->held_()[2]; const Value mixc18_33768 = c.fn->held_()[3]; const Value tone3_33769 = c.fn->held_()[4]; const Value z_33757 = c.fn->held_()[5]; const Value L5_33766 = c.fn->held_()[6]; const double dim15_33775 = num(c.fn->held_()[7]); const Value css12_33767 = c.fn->held_()[8];  Value q2_33785 = c[0]; 
Value g_33786 = ({ const Value t62309 = c2_33765; ({ const Value t62310[] = {Value(0.0), Value(top3_33779), Value(0.0), get(K2_33756, NM(872), SITE(38844))}; invoke(t62309, NM(301), SITE(38845), t62310, uint32_t(4)); }); });
Value b_33787 = ({ const Value t62311[] = {({ const Value t62312[] = {z_33757, ({ const Value t62313 = L5_33766; ({ const Value t62314[] = {q2_33785}; invoke(t62313, NM(193), SITE(38846), t62314, uint32_t(1)); }); })}; call(tone3_33769, undefined, t62312, uint32_t(2)); }), get(L5_33766, NM(104), SITE(38847)), Value(dim15_33775)}; call(mixc18_33768, undefined, t62311, uint32_t(3)); });
(void)({ const Value t62315 = g_33786; ({ const Value t62316[] = {Value(0.0), ({ const Value t62317[] = {({ const Value t62318[] = {b_33787, get(L5_33766, NM(13), SITE(38848)), Value(((0.5 * num(get(L5_33766, NM(502), SITE(38849)))) + 0.06))}; call(mixc18_33768, undefined, t62318, uint32_t(3)); })}; call(css12_33767, undefined, t62317, uint32_t(1)); })}; invoke(t62315, NM(45), SITE(38850), t62316, uint32_t(2)); }); });
(void)({ const Value t62319 = g_33786; ({ const Value t62320[] = {Value(0.7), ({ const Value t62321[] = {({ const Value t62322[] = {b_33787, get(L5_33766, NM(506), SITE(38851)), Value(((0.34 * num(get(L5_33766, NM(502), SITE(38852)))) + 0.05))}; call(mixc18_33768, undefined, t62322, uint32_t(3)); })}; call(css12_33767, undefined, t62321, uint32_t(1)); })}; invoke(t62319, NM(45), SITE(38853), t62320, uint32_t(2)); }); });
(void)({ const Value t62323 = g_33786; ({ const Value t62324[] = {Value(1.0), ({ const Value t62325[] = {({ const Value t62326[] = {b_33787, get(L5_33766, NM(506), SITE(38854)), Value(((0.5 * num(get(L5_33766, NM(502), SITE(38855)))) + 0.08))}; call(mixc18_33768, undefined, t62326, uint32_t(3)); })}; call(css12_33767, undefined, t62325, uint32_t(1)); })}; invoke(t62323, NM(45), SITE(38856), t62324, uint32_t(2)); }); });
return g_33786;
}
// half6 123298
Value f3833(double h4_33845) { Globals& G = *now_; 
return ((h4_33845 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33845 / 145.0)), 1.7)) + 11.0)) : ((h4_33845 < 250.0) ? ({ const Value t62405[] = {Value(9.0), Value(3.6), Value(((h4_33845 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62405, uint32_t(3)); }) : ({ const Value t62406[] = {Value(2.6), Value(0.8), Value(((h4_33845 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62406, uint32_t(3)); })));
}
// top3 123812
Value f3891(Value X_34233, Value z_34234, Value h4_34235, Value PY_34203, Value world_34201) { 
return ({ const Value t63543[] = {add(({ const Value t63544 = world_34201; ({ const Value t63545[] = {X_34233}; invoke(t63544, NM(42), SITE(39350), t63545, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34235)))), z_34234}; call(PY_34203, undefined, t63543, uint32_t(2)); });
}
// function 123917
Value w3905(const Call& c) { (void)c;   const double G23_34299 = num(c.fn->held_()[0]);  Value e_34319 = c[0]; 
return listed({listed({Value(0.0), e_34319}), listed({Value(G23_34299), e_34319})});
}
// over18 127694
Value f4041(Value K2_35438, Value n3_35439, Value z_35440, Value i0_35441, Value N8_35442, Value x02_35443, Value dx_35444, Value SP_35445, Value Y_35446) { Globals& G = *now_; 
Value A3_35447 = ({ Value t66788 = get(K2_35438, NM(619), SITE(41014)); element(t66788, get(K2_35438, NM(620), SITE(41015))); }); Value B14_35448 = ({ Value t66789 = get(K2_35438, NM(619), SITE(41016)); element(t66789, get(K2_35438, NM(622), SITE(41017))); });
(void)({ const Value t66790[] = {Value(function(w4043, "", 0, {z_35440, K2_35438, n3_35439, i0_35441, N8_35442, x02_35443, dx_35444, SP_35445, Y_35446, A3_35447, B14_35448}, 2))}; call(G.plain2_1077, undefined, t66790, uint32_t(1)); });
(void)f3936(K2_35438, n3_35439, z_35440, i0_35441, N8_35442, x02_35443, dx_35444, SP_35445, Y_35446);
if (truthy(({ const Value t66791 = f4042(TX(2190), A3_35447, B14_35448); !truthy(t66791) ? t66791 : Value(((equal(z_35440, Value(3600.0)) || equal(z_35440, Value(1800.0))) || equal(z_35440, Value(480.0)))); }))) {
(void)f3807(K2_35438, n3_35439, z_35440, i0_35441, N8_35442, x02_35443, dx_35444, SP_35445, Y_35446);
}
return undefined;
}
Value w4041(const Call& c) { (void)c;  return Value(f4041(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// either3 127695
Value f4042(Value k_35450, Value A3_35447, Value B14_35448) { 
return ({ const Value t66792 = element(A3_35447, k_35450); truthy(t66792) ? t66792 : element(B14_35448, k_35450); });
}
// crowns 129487
Value f4060(Value sc_35581, Value X_35582, Value z_35583, Value side8_35584) { Globals& G = *now_; 
Value w_35585 = get(sc_35581, NM(4), SITE(41086));
if (!equal(get(get(w_35585, NM(104), SITE(41087)), NM(80), SITE(41088)), TX(531))) {
return f1178(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35586 = ({ const Value t66982[] = {z_35583}; call(G.rowOf2_4189, undefined, t66982, uint32_t(1)); }); Value sd_35587 = get(w_35585, NM(516), SITE(41089)); Value x_35588 = add(X_35582, Value((less(side8_35584, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35589 = ({ Value t66984 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66984, (less(({ const Value t66983[] = {sd_35587, Value(80.0), Value(double(i32((num(x_35588) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66983, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66987 = ({ const Value t66985[] = {sd_35587, add(Value(3585.0), n3_35586), Value((num(x_35588) / 130.0))}; call(G.noise_269, undefined, t66985, uint32_t(3)); }); add(t66987, Value((0.3 * num(({ const Value t66986[] = {sd_35587, add(Value(3586.0), n3_35586), Value((num(x_35588) / 40.0))}; call(G.noise_269, undefined, t66986, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35589;
}
Value d_35590 = get(sc_35581, NM(560), SITE(41090)); Value r4_35591 = ({ const Value t66988 = G.WHEN_3921; ({ const Value t66989[] = {d_35590}; invoke(t66988, NM(53), SITE(41091), t66989, uint32_t(1)); }); }); double b_35592 = ({ Value t66992 = ({ const Value t66990 = G.WHEN_3921; ({ const Value t66991[] = {d_35590}; invoke(t66990, NM(294), SITE(41092), t66991, uint32_t(1)); }); }); (num(t66992) * (1.0 - num(r4_35591))); });
return ({ const Value t66993[] = {({ const Value t66994[] = {f1178((less(({ const Value t66995[] = {sd_35587, Value(81.0), Value(double(i32((num(x_35588) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66995, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66996[] = {sd_35587, Value(82.0), Value(double(i32((num(x_35588) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66996, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35591}; call(G.mixc6_4186, undefined, t66994, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35592 * 0.85))}; call(G.mixc6_4186, undefined, t66993, uint32_t(3)); });
}
// sheer 130214
Value f4190(Value o_36369, Value l_36370) { Globals& G = *now_; 
double g_36371 = 0.0;
{ double i_36372 = 0.0;
for (; (i_36372 < 4.0); (i_36372 = (i_36372 + 1.0))) {
{
Value a2_36373 = element(l_36370, i_36372); Value b_36374 = element(l_36370, double(i32((i_36372 + 1.0)) & i32(3.0))); double m3_36375 = ({ double t68284 = ({ Value t68282 = get(a2_36373, NM(103), SITE(42065)); (num(t68282) - num(get(b_36374, NM(103), SITE(42066)))); }); Jhypot(t68284, ({ Value t68283 = get(a2_36373, NM(522), SITE(42067)); (num(t68283) - num(get(b_36374, NM(522), SITE(42068)))); })); });
if ((m3_36375 > 0.5)) {
(void)(g_36371 = ({ double t68286 = g_36371; Jmax(t68286, (std::fabs(({ Value t68285 = get(a2_36373, NM(140), SITE(42069)); (num(t68285) - num(get(b_36374, NM(140), SITE(42070)))); })) / m3_36375)); }));
}
}
} }
return ({ const Value t68287[] = {Value(g_36371), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68287, uint32_t(3)); });
}
// function 130455
Value w4232(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36654 = num(c.fn->held_()[0]); Box* m3_36678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36655 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36680 = c[0]; 
return ({ const Value t68717[] = {Value(key7_36654), ({ Value t68718 = add(Value(1850.0), e_36680); add(t68718, Value((50.0 * num(m3_36678->v)))); }), i_36655->v}; call(G.hash_268, undefined, t68717, uint32_t(3)); });
}
// fruit2 130867
Value w4305(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37302 = c[0]; Value out10_37303 = c[1]; Value S03_37304 = c[2]; Value S110_37305 = c[3]; Value all6_37306 = c[4]; const Value t69735 = c[5]; needObject(t69735); Value tun_37307 = get(t69735, NM(1797), SITE(43046)); Value bri_37308 = get(t69735, NM(1813), SITE(43047)); Value town2_37309 = get(t69735, NM(462), SITE(43048)); Value stops2_37310 = get(t69735, NM(1814), SITE(43049)); 
Value w_37311 = get(sc_37302, NM(4), SITE(43050)); Value sd_37312 = get(w_37311, NM(516), SITE(43051)); Value look7_37313 = ({ Value t69737 = (less(get(sc_37302, NM(559), SITE(43052)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69737, ({ const Value t69736 = get(get(sc_37302, NM(268), SITE(43053)), NM(1468), SITE(43054)); truthy(t69736) ? t69736 : TX(2); })); }); Value keep4_37314 = f4245(sc_37302, S03_37304, S110_37305);
for (Walk t69738(listed({Value((-1.0)), Value(1.0)})); t69738.next();) { Value side8_37315 = t69738.now();
{ Value s2_37316 = S03_37304;
for (; less(s2_37316, S110_37305, 0); ) {
{
Value P15_37317 = f2075(w_37311, s2_37316, side8_37315);
if (!truthy(P15_37317)) {
{
(void)(s2_37316 = add(s2_37316, Value(4.0)));
continue;
}
}
double end2_37318 = Jmin(num(S110_37305), num(get(P15_37317, NM(61), SITE(43055)))); bool cane2_37319 = (equal(get(P15_37317, NM(83), SITE(43056)), TX(2563)) && !truthy(({ const Value t69740[] = {P15_37317, get(sc_37302, NM(560), SITE(43057))}; call(G.cutNow_2531, undefined, t69740, uint32_t(2)); })));
bool orange_37320 = equal(get(P15_37317, NM(83), SITE(43058)), TX(1951));
if ((equal(get(P15_37317, NM(83), SITE(43059)), TX(1950)) || equal(get(P15_37317, NM(83), SITE(43060)), TX(1948)))) {
(void)({ Value t69741 = s2_37316; f4290(sc_37302, out10_37303, P15_37317, t69741, end2_37318, side8_37315, all6_37306, look7_37313, keep4_37314, Value(function(w4306, "", 2, {tun_37307, bri_37308, town2_37309, stops2_37310}, 2))); });
}
if (((!equal(get(P15_37317, NM(83), SITE(43061)), TX(1949)) && !orange_37320) && !cane2_37319)) {
{
(void)(s2_37316 = add(get(P15_37317, NM(61), SITE(43062)), Value(0.1)));
continue;
}
}
Value G23_37321 = (cane2_37319 ? Value(2.4) : get(get(P15_37317, NM(1204), SITE(43063)), NM(1502), SITE(43064))); Value D11_37322 = (cane2_37319 ? listed({Value((num(get(get(P15_37317, NM(1204), SITE(43065)), NM(123), SITE(43066))) - 0.2))}) : ({ const Value t69744 = ({ const Value t69742 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69743[] = {Value(function(w4311, "", 1, {P15_37317}, 2))}; invoke(t69742, NM(16), SITE(43067), t69743, uint32_t(1)); }); }); ({ const Value t69745[] = {Value(function(w4312, "", 1, {P15_37317}, 2))}; invoke(t69744, NM(70), SITE(43068), t69745, uint32_t(1)); }); })); Value F6_37323 = ({ Value t69746 = get(P15_37317, NM(83), SITE(43069)); f2079(t69746, get(sc_37302, NM(560), SITE(43070))); });
{ Box* i_37332 = box(Value(std::ceil((({ Value t69748 = s2_37316; (num(t69748) - num(get(P15_37317, NM(117), SITE(43071)))); }) / num(G23_37321)))));
for (bool t69747 = false;; t69747 = true) { if (t69747) { i_37332 = box(i_37332->v); (i_37332->v = Value((num(i_37332->v) + 1.0)));
 } if (!less(({ Value t69749 = get(P15_37317, NM(117), SITE(43072)); add(t69749, Value((num(i_37332->v) * num(G23_37321)))); }), Value(end2_37318), 0)) break;
{ Box* j_37333 = box(Value(0.0));
for (bool t69750 = false;; t69750 = true) { if (t69750) { j_37333 = box(j_37333->v); (j_37333->v = Value((num(j_37333->v) + 1.0)));
 } if (!({ Value t69751 = j_37333->v; less(t69751, lengthOf(D11_37322, SITE(43073)), 0); })) break;
{
Value X_37335 = ({ Value t69752 = get(P15_37317, NM(117), SITE(43074)); add(t69752, Value((num(i_37332->v) * num(G23_37321)))); }); Value d_37336 = ({ Value t69753 = element(D11_37322, j_37333->v); add(t69753, Value((0.5 * (num(f4313(Value(0.0), sd_37312, P15_37317, i_37332, j_37333)) - 0.5)))); });
if (less(({ const Value t69754 = get(out10_37303, NM(1810), SITE(43075)); truthy(t69754) ? t69754 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69769 = ({ const Value t69766 = ({ const Value t69762 = ({ const Value t69759 = ({ const bool t69756 = (!cane2_37319 && less(f4313(Value(1.0), sd_37312, P15_37317, i_37332, j_37333), Value(0.96), 1)); t69756 ? Value(t69756) : ({ const Value t69755[] = {keep4_37314, X_37335, d_37336, side8_37315}; call(G.held3_4266, undefined, t69755, uint32_t(4)); }); }); truthy(t69759) ? t69759 : ({ const Value t69757 = tun_37307; ({ const Value t69758[] = {Value(function(w4314, "", 1, {X_37335}, 2))}; invoke(t69757, NM(73), SITE(43076), t69758, uint32_t(1)); }); }); }); truthy(t69762) ? t69762 : ({ const Value t69760 = bri_37308; ({ const Value t69761[] = {Value(function(w4315, "", 1, {X_37335}, 2))}; invoke(t69760, NM(73), SITE(43077), t69761, uint32_t(1)); }); }); }); truthy(t69766) ? t69766 : ({ const bool t69765 = less(side8_37315, Value(0.0), 1); !t69765 ? Value(t69765) : ({ const Value t69763 = stops2_37310; ({ const Value t69764[] = {Value(function(w4316, "", 1, {X_37335}, 2))}; invoke(t69763, NM(73), SITE(43078), t69764, uint32_t(1)); }); }); }); }); truthy(t69769) ? t69769 : ({ const Value t69767 = town2_37309; ({ const Value t69768[] = {Value(function(w4317, "", 1, {X_37335}, 2))}; invoke(t69767, NM(73), SITE(43079), t69768, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37337 = ({ const Value t69770 = sc_37302; ({ const Value t69771[] = {X_37335, out10_37303}; invoke(t69770, NM(178), SITE(43080), t69771, uint32_t(2)); }); }); Value o_37338 = add((less(side8_37315, Value(0.0), 0) ? get(p_37337, NM(768), SITE(43081)) : get(p_37337, NM(774), SITE(43082))), d_37336); Value z_37339 = ({ const Value t69772 = sc_37302; ({ const Value t69773[] = {p_37337, Value((num(side8_37315) * num(o_37338)))}; invoke(t69772, NM(776), SITE(43083), t69773, uint32_t(2)); }); }); Value h4_37340 = ({ const Value t69774 = sc_37302; ({ const Value t69775[] = {p_37337, side8_37315, o_37338, X_37335}; invoke(t69774, NM(775), SITE(43084), t69775, uint32_t(4)); }); });
if ((less(({ const Value t69776 = get(sc_37302, NM(104), SITE(43085)); ({ const Value t69777[] = {X_37335, z_37339, side8_37315}; invoke(t69776, NM(531), SITE(43086), t69777, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69778 = sc_37302; ({ const Value t69779[] = {X_37335, z_37339, h4_37340}; invoke(t69778, NM(777), SITE(43087), t69779, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37341 = (num(({ const Value t69780 = sc_37302; ({ const Value t69781[] = {({ const Value t69782 = sc_37302; ({ const Value t69783[] = {add(X_37335, Value(2.0)), out10_37303}; invoke(t69782, NM(178), SITE(43088), t69783, uint32_t(2)); }); }), side8_37315, o_37338, add(X_37335, Value(2.0))}; invoke(t69780, NM(775), SITE(43089), t69781, uint32_t(4)); }); })) - num(h4_37340)); double hd_37342 = (num(({ const Value t69784 = sc_37302; ({ const Value t69785[] = {p_37337, side8_37315, add(o_37338, Value(2.0)), X_37335}; invoke(t69784, NM(775), SITE(43090), t69785, uint32_t(4)); }); })) - num(h4_37340));
if ((Jhypot(hx7_37341, hd_37342) > 1.4)) {
continue;
}
(void)({ Value t69789 = get(sc_37302, NM(268), SITE(43091)); double t69790 = (cane2_37319 ? ({ double t69787 = ({ Value t69786 = get(get(P15_37317, NM(1204), SITE(43092)), NM(227), SITE(43093)); (num(t69786) * num(get(F6_37323, NM(145), SITE(43094)))); }); (t69787 * (1.02 + (0.22 * num(f4313(Value(2.0), sd_37312, P15_37317, i_37332, j_37333))))); }) : ({ Value t69788 = get(get(P15_37317, NM(1204), SITE(43095)), NM(227), SITE(43096)); (num(t69788) * (orange_37320 ? (0.84 + (0.2 * num(f4313(Value(2.0), sd_37312, P15_37317, i_37332, j_37333)))) : (1.02 + (0.24 * num(f4313(Value(2.0), sd_37312, P15_37317, i_37332, j_37333)))))); })); Value t69791 = Value(function(w4318, "", 1, {sd_37312, P15_37317, Value(reinterpret_cast<uint64_t>(i_37332), 0), Value(reinterpret_cast<uint64_t>(j_37333), 0)}, 2)); Value t69792 = i_37332->v; f4249(out10_37303, all6_37306, t69789, p_37337, side8_37315, o_37338, X_37335, h4_37340, hx7_37341, hd_37342, (cane2_37319 ? TX(2575) : (orange_37320 ? TX(1962) : TX(2576))), Value(t69790), Value(0.01), t69791, num(t69792), look7_37313, Value(0.0), Value(!cane2_37319), Value((!cane2_37319 && less(d_37336, Value(30.0), 0)))); });
if (truthy(({ const Value t69794 = ({ const bool t69793 = orange_37320; !t69793 ? Value(t69793) : get(F6_37323, NM(1404), SITE(43097)); }); !truthy(t69794) ? t69794 : Value(less(d_37336, Value(22.0), 0)); }))) {
(void)({ Value t69795 = get(get(P15_37317, NM(1204), SITE(43098)), NM(227), SITE(43099)); Value t69796 = Value(function(w4319, "", 1, {sd_37312, P15_37317, Value(reinterpret_cast<uint64_t>(i_37332), 0), Value(reinterpret_cast<uint64_t>(j_37333), 0)}, 2)); f4302(sc_37302, out10_37303, p_37337, side8_37315, o_37338, X_37335, h4_37340, t69795, t69796, get(F6_37323, NM(1404), SITE(43100)), MISSING); });
}
if (((((!orange_37320 && !cane2_37319) && less(d_37336, Value(20.0), 0)) && less(get(sc_37302, NM(560), SITE(43101)), Value(232.0), 1)) && less(get(sc_37302, NM(560), SITE(43102)), Value(284.0), 0))) {
(void)({ Value t69797 = get(get(P15_37317, NM(1204), SITE(43103)), NM(227), SITE(43104)); f4302(sc_37302, out10_37303, p_37337, side8_37315, o_37338, X_37335, h4_37340, t69797, Value(function(w4320, "", 1, {sd_37312, P15_37317, Value(reinterpret_cast<uint64_t>(i_37332), 0), Value(reinterpret_cast<uint64_t>(j_37333), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37316 = add(get(P15_37317, NM(61), SITE(43105)), Value(0.1)));
}
} }
}
return undefined;
}
// function 130990
Value w4333(const Call& c) { (void)c;   const bool fresh5_37454 = truthy(c.fn->held_()[0]);  Value v_37475 = c[0]; 
return Value((num(v_37475) * (fresh5_37454 ? 0.5 : 0.62)));
}
// roof5 131485
bool f4356(Value T6_37663, Value sc_37664, Value L5_37665, Value i_37666, Value out10_37667, Value acc_37668) { Globals& G = *now_; 
Value k_37669 = ({ const Value t70308[] = {get(get(get(sc_37664, NM(4), SITE(43454)), NM(104), SITE(43455)), NM(80), SITE(43456)), i_37666}; call(G.kindOf2_1242, undefined, t70308, uint32_t(2)); }); Value S44_37670 = element(G.SLABS_1177, k_37669); Value f3_37671 = (truthy(S44_37670) ? Value(function(w4357, "", 0, {T6_37663, sc_37664, L5_37665, i_37666, S44_37670}, 2)) : element(G.BUILD2_4309, k_37669));
(void)({ Value t70310; t70310 = ({ const Value t70311 = G.BESIDE3_4312; const Value t70312 = element(t70311, k_37669); if (t70312.none()) goto L70309; ({ const Value t70313[] = {T6_37663, sc_37664, L5_37665, i_37666}; call(t70312, t70311, t70313, uint32_t(4)); }); }); L70309: t70310; });
if (equal(k_37669, TX(176))) {
{ Value s2_37675 = add(get(i_37666, NM(103), SITE(43457)), Value(17.0));
for (; ({ Value t70315 = s2_37675; less(t70315, add(get(i_37666, NM(103), SITE(43458)), Value(80.0)), 0); }); (void)(s2_37675 = add(s2_37675, Value(7.875)))) {
{ double o_37676 = 28.5;
for (; (o_37676 < 50.0); (void)(o_37676 = (o_37676 + 5.5))) {
{

(void)({ const Value t70317 = L5_37665; ({ const Value t70318[] = {({ Value t70319 = s2_37675; f4358(t70319, o_37676, T6_37663); }), ({ Value t70320 = s2_37675; f4358(t70320, (o_37676 + 5.5), T6_37663); }), ({ Value t70321 = add(s2_37675, Value(7.875)); f4358(t70321, (o_37676 + 5.5), T6_37663); }), ({ Value t70322 = add(s2_37675, Value(7.875)); f4358(t70322, o_37676, T6_37663); }), ({ const Value t70323 = sc_37664; ({ const Value t70324[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70323, NM(512), SITE(43459), t70324, uint32_t(1)); }); }), Value(3.0)}; invoke(t70317, NM(767), SITE(43460), t70318, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37671)) {
return false;
}
Value y_37672 = ({ const Value t70325[] = {T6_37663, sc_37664, L5_37665, i_37666, acc_37668}; call(f3_37671, undefined, t70325, uint32_t(5)); }); const Value t70326 = T6_37663; needObject(t70326); Value a2_37673 = get(t70326, NM(60), SITE(43461)); Value m3_37674 = get(i_37666, NM(103), SITE(43462));
for (Walk t70327((truthy(S44_37670) ? listed({add(get(S44_37670, NM(60), SITE(43463)), Value(2.0)), Value((num(get(S44_37670, NM(129), SITE(43464))) - 2.0))}) : (equal(k_37669, TX(534)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37669, TX(524)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37669, TX(533)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70327.next();) { Value s2_37680 = t70327.now();
for (Walk t70328((truthy(S44_37670) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70328.next();) { Value o_37681 = t70328.now();
{
if ((equal(k_37669, TX(529)) && !truthy(s2_37680))) {
continue;
}
double h4_37682 = (num((truthy(S44_37670) ? ({ const Value t70329 = S44_37670; ({ const Value t70330[] = {o_37681}; invoke(t70329, NM(140), SITE(43465), t70330, uint32_t(1)); }); }) : (equal(k_37669, TX(534)) ? ({ const Value t70331 = G.FLYING_1227; ({ const Value t70332[] = {o_37681}; invoke(t70331, NM(140), SITE(43466), t70332, uint32_t(1)); }); }) : (equal(k_37669, TX(533)) ? ({ const Value t70333 = G.FAMILY_1229; ({ const Value t70334[] = {o_37681}; invoke(t70333, NM(140), SITE(43467), t70334, uint32_t(1)); }); }) : ({ const Value t70337 = y_37672; !t70337.none() ? t70337 : ({ const Value t70335 = G.SWEPT_1243; ({ const Value t70336[] = {s2_37680, o_37681}; invoke(t70335, NM(140), SITE(43468), t70336, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37669, TX(530))) {
(void)({ const Value t70338[] = {L5_37665, listed({({ const Value t70339[] = {add(add(m3_37674, s2_37680), Value(0.8)), Value((num(o_37681) - 0.3)), Value(h4_37682)}; call(a2_37673, undefined, t70339, uint32_t(3)); }), ({ const Value t70340[] = {add(add(m3_37674, s2_37680), Value(0.8)), add(o_37681, Value(0.3)), Value(h4_37682)}; call(a2_37673, undefined, t70340, uint32_t(3)); }), ({ const Value t70341[] = {Value((num(add(m3_37674, s2_37680)) - 0.8)), add(o_37681, Value(0.3)), Value(h4_37682)}; call(a2_37673, undefined, t70341, uint32_t(3)); }), ({ const Value t70342[] = {Value((num(add(m3_37674, s2_37680)) - 0.8)), Value((num(o_37681) - 0.3)), Value(h4_37682)}; call(a2_37673, undefined, t70342, uint32_t(3)); })})}; call(G.pane8_4307, undefined, t70338, uint32_t(2)); });
}
(void)({ const Value t70343 = get(out10_37667, NM(197), SITE(43469)); ({ const Value t70344[] = {made(SHAPE(675), {({ const Value t70345[] = {add(m3_37674, s2_37680), o_37681, Value((h4_37682 - 0.08))}; call(a2_37673, undefined, t70345, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70346[] = {add(m3_37674, s2_37680), o_37681, Value(0.06)}; call(a2_37673, undefined, t70346, uint32_t(3)); })})}; invoke(t70343, NM(2), SITE(43470), t70344, uint32_t(1)); }); });
}
}
}
return true;
}
// pt 132613
Value f4428(Value f3_38344, Value o_38345, double i_38346, double r4_38347, double E2_38342, double y_38340, Value out10_38001) { 
return f4394(f3_38344, add(o_38345, Value((r4_38347 * std::cos((((i_38346 / E2_38342) * 2.0) * M_PI))))), Value((y_38340 + (r4_38347 * std::sin((((i_38346 / E2_38342) * 2.0) * M_PI))))), out10_38001);
}
// deep4 134969
double f4479(Value n3_38713, Value j_38709) { Globals& G = *now_; 
Value q3_38714 = ({ const Value t72028[] = {n3_38713, add(Value(653.0), j_38709)}; call(G.hash_268, undefined, t72028, uint32_t(2)); }); Value big4_38715 = ({ const Value t72029[] = {Value(std::floor((num(n3_38713) / 5.0))), add(Value(655.0), j_38709)}; call(G.hash_268, undefined, t72029, uint32_t(2)); });
return ({ double t72031 = (0.08 + (0.34 * num(q3_38714))); (t72031 + (less(big4_38715, Value(0.34), 0) ? (0.75 * num(({ const Value t72030[] = {n3_38713, add(Value(657.0), j_38709)}; call(G.hash_268, undefined, t72030, uint32_t(2)); }))) : 0.0)); });
}
// clear2 137696
bool f4594(Value i_39663, Value j_39664, Value box11_39657) { Globals& G = *now_; 
return less(({ const Value t73707[] = {element(element(box11_39657, i_39663), 0.0), element(element(box11_39657, i_39663), 1.0), element(element(box11_39657, j_39664), 0.0), element(element(box11_39657, j_39664), 1.0)}; call(G.cross4_4518, undefined, t73707, uint32_t(4)); }), Value(0.15), 1);
}
// function 138262
Value w4708(const Call& c) { (void)c;   const Value p_40183 = c.fn->held_()[0];  Value e_40185 = c[0]; 
return Value(equal(element(e_40185, 0.0), p_40183));
}
// places2 139941
Value f4837(Value S44_40990, Value E2_40988, double a2_40977, Value b_40978, Value L5_40973, Value F6_40989, bool home2_40991, Value m3_40975, Value sc_40972, Value S03_40976, Value seats3_40992, Value out10_40974, Value cache2_40979) { Globals& G = *now_; 
if (truthy(get(S44_40990, NM(491), SITE(47361)))) {
(void)f4838(S44_40990, E2_40988, a2_40977, b_40978, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
}
Value wide4_40997 = ({ const Value t76201 = get(S44_40990, NM(62), SITE(47362)); truthy(t76201) ? t76201 : Value(12.1); });
{ double X_41013 = a2_40977;
for (; less(Value(X_41013), b_40978, 0); (void)(X_41013 = (X_41013 + 20.0))) {
if ((({ double t76203 = X_41013; less(Value(t76203), add(E2_40988, Value(40.0)), 0); }) && ({ double t76204 = X_41013; (t76204 > ((-G.BACK4_4618) - 20.0)); }))) {
for (Walk t76205(listed({Value((-1.0)), Value(1.0)})); t76205.next();) { Value s2_41014 = t76205.now();
{
double o_41015 = (less(s2_41014, Value(0.0), 0) ? G.EL2_4613 : G.ER2_4614);
(void)({ double t76206 = X_41013; double t76207 = (X_41013 + 20.0); double t76208 = (o_41015 + (num(s2_41014) * (truthy(get(S44_40990, NM(491), SITE(47363))) ? 17.2 : 12.2))); f4860(Value(t76206), Value(t76207), o_41015, Value(t76208), Value((-0.005)), f4839(X_41013, S44_40990, sc_40972), 0.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
}
} }
(void)({ wide4_40997; undefined; });
for (Walk t76209(listed({Value((-1.0)), Value(1.0)})); t76209.next();) { Value s2_41016 = t76209.now();
{ Box* n3_41017 = box(Value(std::floor(((a2_40977 - 45.0) / G.G15_4621))));
for (bool t76210 = false;; t76210 = true) { if (t76210) { n3_41017 = box(n3_41017->v); (n3_41017->v = Value((num(n3_41017->v) + 1.0)));
 } if (!less(Value((({ Value t76211 = n3_41017->v; (num(t76211) * G.G15_4621); }) - 10.0)), b_40978, 0)) break;
{
Value K2_41018 = f4453(S44_40990, n3_41017->v, s2_41016, F6_40989, 1.0);
if (truthy(({ const bool t76212 = home2_40991; !t76212 ? Value(t76212) : get(m3_40975, NM(425), SITE(47364)); }))) {
{
if ((less(s2_41016, Value(0.0), 0) && equal(n3_41017->v, Value(1.0)))) {
{
(void)({ const Value t76215 = ({ const Value t76213 = get(K2_41018, NM(116), SITE(47365)); ({ const Value t76214[] = {Value(function(w4840, "", 1, {}, 2))}; invoke(t76213, NM(70), SITE(47366), t76214, uint32_t(1)); }); }); set(K2_41018, NM(116), t76215, SITE(47367)); t76215; });
(void)({ const double t76216 = 0.0; set(get(K2_41018, NM(579), SITE(47368)), NM(82), Value(t76216), SITE(47369)); t76216; });
}
}
(void)f4798(K2_41018, f4797(m3_40975, get(m3_40975, NM(425), SITE(47370))));
}
}
Value low9_41020 = construct(global(NM(653), SITE(47371)), nullptr, uint32_t(0));
for (Walk t76217(get(K2_41018, NM(116), SITE(47372))); t76217.next();) { Value f3_41029 = t76217.now();
{
double X_41030 = (num(({ Value t76218 = element(element(get(f3_41029, NM(124), SITE(47373)), 0.0), 0.0); add(t76218, element(element(get(f3_41029, NM(124), SITE(47374)), 2.0), 0.0)); })) / 2.0);
if (!f4857(Value(X_41030), a2_40977, b_40978)) {
continue;
}
Value y_41031 = f4842(get(f3_41029, NM(127), SITE(47375)), S44_40990, low9_41020, a2_40977, b_40978, sc_40972, s2_41016, S03_40976, cache2_40979, out10_40974); Value q2_41032 = ({ const Value t76219 = get(f3_41029, NM(124), SITE(47376)); ({ const Value t76220[] = {Value(function(w4843, "", 1, {y_41031, s2_41016, out10_40974, cache2_40979, sc_40972, S03_40976}, 2))}; invoke(t76219, NM(16), SITE(47377), t76220, uint32_t(1)); }); });
(void)({ const Value t76221 = L5_40973; ({ const Value t76222[] = {element(q2_41032, 0.0), element(q2_41032, 1.0), element(q2_41032, 2.0), element(q2_41032, 3.0), (truthy(get(f3_41029, NM(174), SITE(47386))) ? f4858(get(f3_41029, NM(186), SITE(47378)), sc_40972) : (((equal(get(f3_41029, NM(152), SITE(47381)), Value(2.0)) && (std::fabs(({ Value t76225 = element(element(get(f3_41029, NM(124), SITE(47382)), 1.0), 0.0); (num(t76225) - num(element(element(get(f3_41029, NM(124), SITE(47383)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76226 = element(element(get(f3_41029, NM(124), SITE(47384)), 2.0), 1.0); (num(t76226) - num(element(element(get(f3_41029, NM(124), SITE(47385)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76223 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76224[] = {Value(function(w4844, "", 1, {f3_41029}, 2))}; invoke(t76223, NM(16), SITE(47379), t76224, uint32_t(1)); }); }) : get(f3_41029, NM(186), SITE(47380)))), get(f3_41029, NM(152), SITE(47387))}; invoke(t76221, NM(767), SITE(47388), t76222, uint32_t(6)); }); });
}
}
(void)({ const Value t76227 = get(K2_41018, NM(579), SITE(47389)); ({ const Value t76228[] = {Value(function(w4845, "", 1, {seats3_40992, Value(a2_40977), b_40978, s2_41016, S44_40990, low9_41020, sc_40972, S03_40976, cache2_40979, out10_40974}, 2))}; invoke(t76227, NM(21), SITE(47390), t76228, uint32_t(1)); }); });
(void)({ const Value t76229 = get(K2_41018, NM(197), SITE(47391)); ({ const Value t76230[] = {Value(function(w4846, "", 2, {S44_40990, out10_40974, Value(reinterpret_cast<uint64_t>(n3_41017), 0), s2_41016, Value(a2_40977), b_40978, cache2_40979, sc_40972, S03_40976}, 2))}; invoke(t76229, NM(21), SITE(47392), t76230, uint32_t(1)); }); });
}
} }
}
{
double n3_41044 = 0.0;
for (Walk t76231(f4454(S44_40990, Value(a2_40977), Value(Jmin(num(b_40978), num(E2_40988))), F6_40989)); t76231.next();) { Value q2_41045 = t76231.now();
if (truthy(({ const Value t76234 = ({ const Value t76232 = get(q2_41045, NM(186), SITE(47393)); !truthy(t76232) ? t76232 : Value(f4857(element(element(get(q2_41045, NM(124), SITE(47394)), 0.0), 0.0), a2_40977, b_40978)); }); !truthy(t76234) ? t76234 : Value(({ Value t76233 = element(element(get(q2_41045, NM(124), SITE(47395)), 1.0), 0.0); less(t76233, Value((-G.BACK4_4618)), 1); })); }))) {
{
double h4_41046 = (truthy(get(q2_41045, NM(522), SITE(47397))) ? (0.01 + (0.004 * num(get(q2_41045, NM(522), SITE(47396))))) : (0.008 + (0.004 * Jmod(({ const double t76235 = n3_41044; n3_41044 = (t76235 + 1.0); t76235; }), 3.0))));
(void)({ const Value t76236 = L5_40973; ({ Arr* t76237 = array(3); spread(t76237, ({ const Value t76238 = get(q2_41045, NM(124), SITE(47398)); ({ const Value t76239[] = {Value(function(w4847, "", 2, {Value(h4_41046), q2_41045, out10_40974, cache2_40979, sc_40972, S03_40976}, 2))}; invoke(t76238, NM(16), SITE(47399), t76239, uint32_t(1)); }); })); t76237->push(f4858(get(q2_41045, NM(186), SITE(47400)), sc_40972)); t76237->push(Value(0.0)); const Value t76237r = invoke(t76236, NM(767), SITE(47401), t76237->a, uint32_t(t76237->n)); keep(t76237); t76237r; }); });
}
}
}
}
if (equal(get(S44_40990, NM(93), SITE(47402)), Value(1.0))) {
{
Value lime_41050 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76240(listed({Value((G.EL2_4613 + 0.2)), Value((G.ER2_4614 - 0.2)), Value(G.MID3_4619)})); t76240.next();) { Value o_41051 = t76240.now();
{ double X_41052 = (std::ceil((a2_40977 / 5.0)) * 5.0);
for (; less(Value(X_41052), b_40978, 0); (void)(X_41052 = (X_41052 + 5.0))) {
if ((({ double t76242 = X_41052; (t76242 > (-G.BACK4_4618)); }) && less(Value(X_41052), E2_40988, 0))) {
(void)({ double t76244 = X_41052; double t76245 = ({ double t76243 = X_41052; (t76243 + (equal(o_41051, Value(G.MID3_4619)) ? 2.4 : 5.0)); }); double t76246 = (num(o_41051) - 0.05); f4860(Value(t76244), Value(t76245), t76246, add(o_41051, Value(0.05)), Value(0.012), lime_41050, 3.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
} }
}
if (f4857(Value(0.0), a2_40977, b_40978)) {
{
(void)({ double t76247 = (G.EL2_4613 + 0.2); f4860(Value((-0.1)), Value(0.1), t76247, Value((G.ER2_4614 - 0.2)), Value(0.014), lime_41050, 3.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76248 = (G.EL2_4613 + 0.2); f4860(Value((-0.4)), Value((-0.34)), t76248, Value((G.ER2_4614 - 0.2)), Value(0.014), lime_41050, 3.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
if (f4857(F6_40989, a2_40977, b_40978)) {
{ double i_41053 = 0.0;
for (; (i_41053 < 16.0); (i_41053 = (i_41053 + 1.0))) {
for (Walk t76250(listed({Value(0.0), Value(1.0)})); t76250.next();) { Value j_41054 = t76250.now();
(void)({ Value t76253 = add(F6_40989, Value((num(j_41054) * 0.6))); Value t76254 = add(add(F6_40989, Value((num(j_41054) * 0.6))), Value(0.6)); double t76255 = ({ double t76251 = (G.EL2_4613 + 0.2); (t76251 + (i_41053 * 0.62)); }); double t76256 = (({ double t76252 = (G.EL2_4613 + 0.2); (t76252 + (i_41053 * 0.62)); }) + 0.62); f4860(t76253, t76254, t76255, Value(t76256), Value(0.014), (truthy(double(i32(num(add(Value(i_41053), j_41054))) & i32(1.0))) ? lime_41050 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
} }
}
}
}
return undefined;
}
// B14 140729
double f4943(Value p_41762, Value F6_41750) { Globals& G = *now_; 
return ({ double t77352 = f4942(p_41762); (t77352 - G.WIDE13_4671); });
}
Value w4943(const Call& c) { (void)c; const Value F6_41750 = c.fn->held_()[0]; return Value(f4943(c[0], F6_41750)); }
// tone 144408
Value w5070(const Call& c) { (void)c;     Value q2_42487 = c[0]; 
return q2_42487;
}
// function 144546
Value w5096(const Call& c) { (void)c;   const Value s2_42635 = c.fn->held_()[0];  const Value t79294 = listOf(c[0]); Value a2_42639 = element(t79294, 0.0); Value b_42640 = element(t79294, 1.0); Value i_42641 = c[1]; 
return listed({add(a2_42639, Value((truthy(a2_42639) ? 3.0 : 0.0))), add(b_42640, Value((less(i_42641, Value((num(lengthOf(s2_42635, SITE(49275))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// wideH 144636
double f5104(Value y_42668, double zH_42593, Value E2_42555, Value w_42568, Value len3_42570, Value Ol_42578) { Globals& G = *now_; 
Value z_42669 = add(Value(zH_42593), y_42668); Value t_42670 = f5103(z_42669, Ol_42578, len3_42570); Value s2_42671 = get(E2_42555, NM(141), SITE(49280));
Value q2_42672 = Value(0.0);
{ double i_42673 = 1.0;
for (; ({ double t79315 = i_42673; less(Value(t79315), lengthOf(s2_42671, SITE(49281)), 0); }); (i_42673 = (i_42673 + 1.0))) {
if (({ double t79316 = (num(t_42670) - 3.0); less(Value(t79316), element(element(s2_42671, i_42673), 1.0), 2); })) {
{
(void)(q2_42672 = ({ const Value t79317[] = {element(element(s2_42671, (i_42673 - 1.0)), 0.0), element(element(s2_42671, i_42673), 0.0), ({ const Value t79318[] = {Value(({ double t79321 = ({ double t79319 = (num(t_42670) - 3.0); (t79319 - num(element(element(s2_42671, (i_42673 - 1.0)), 1.0))); }); (t79321 / Jmax(0.01, ({ Value t79320 = element(element(s2_42671, i_42673), 1.0); (num(t79320) - num(element(element(s2_42671, (i_42673 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79318, uint32_t(1)); })}; call(G.mix3_265, undefined, t79317, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79324 = ({ const Value t79322 = q2_42672; truthy(t79322) ? t79322 : Value((num(w_42568) / 2.0)); }); (num(t79324) * num(({ const Value t79323[] = {get(E2_42555, NM(142), SITE(49282)), Value((num(z_42669) / num(len3_42570)))}; call(G.line6_4765, undefined, t79323, uint32_t(2)); }))); });
}
Value w5104(const Call& c) { (void)c; const double zH_42593 = num(c.fn->held_()[0]); const Value E2_42555 = c.fn->held_()[1]; const Value w_42568 = c.fn->held_()[2]; const Value len3_42570 = c.fn->held_()[3]; const Value Ol_42578 = c.fn->held_()[4]; return Value(f5104(c[0], zH_42593, E2_42555, w_42568, len3_42570, Ol_42578)); }
// lid7 144718
Value f5114(double z_42748, Value E2_42555, Value Ol_42578, Value len3_42570) { Globals& G = *now_; 
return (truthy(({ const Value t79372 = get(E2_42555, NM(1253), SITE(49307)); !truthy(t79372) ? t79372 : Value(less(Value(z_42748), element(({ const Value t79370 = get(E2_42555, NM(1253), SITE(49308)); ({ const Value t79371[] = {Value((-1.0))}; invoke(t79370, NM(81), SITE(49309), t79371, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79369[] = {get(E2_42555, NM(1253), SITE(49306)), Value(z_42748)}; call(G.line6_4765, undefined, t79369, uint32_t(2)); }) : f5103(Value(z_42748), Ol_42578, len3_42570));
}
// function 145123
Value w5213(const Call& c) { (void)c;     Value q2_43284 = c[0]; 
return Value((({ Value t79821 = element(q2_43284, 0.0); (num(t79821) - (num(element(q2_43284, 2.0)) / 2.0)); }) - 1.0));
}
// lens3 147557
Value w5308(const Call& c) { Globals& G = *now_; (void)c;     const Value t80226 = c[0]; needObject(t80226); Value yaw_43782 = get(t80226, NM(857), SITE(49737)); Value pitch_43783 = get(t80226, NM(380), SITE(49738)); Value t80227 = get(t80226, NM(374), SITE(49739)); if (t80227.undef()) t80227 = Value(0.0); Value roll6_43784 = t80227; Value F6_43785 = get(t80226, NM(514), SITE(49740)); Value asp_43786 = get(t80226, NM(1971), SITE(49741)); Value t80228 = get(t80226, NM(330), SITE(49742)); if (t80228.undef()) t80228 = Value(0.0); Value cy_43787 = t80228; Value t80229 = get(t80226, NM(450), SITE(49743)); if (t80229.undef()) t80229 = Value(0.35); Value near14_43788 = t80229; Value t80230 = get(t80226, NM(57), SITE(49744)); if (t80230.undef()) t80230 = Value(60000.0); Value far8_43789 = t80230; 
double cy__43790 = std::cos(num(yaw_43782)); double sy_43791 = std::sin(num(yaw_43782)); double cp_43792 = std::cos(num(pitch_43783)); double sp_43793 = std::sin(num(pitch_43783)); double cr_43794 = std::cos(num(roll6_43784)); double sr_43795 = std::sin(num(roll6_43784));
Box* X_43796 = box(listed({Value(cy__43790), Value(0.0), Value(sy_43791)})); Value f3_43797 = listed({Value((sy_43791 * cp_43792)), Value(sp_43793), Value(((-cy__43790) * cp_43792))}); Box* Y_43798 = box(listed({Value(((-sy_43791) * sp_43793)), Value(cp_43792), Value((cy__43790 * sp_43793))}));
Value X1_43799 = ({ const Value t80231 = X_43796->v; ({ const Value t80232[] = {Value(function(w5309, "", 2, {Value(cr_43794), Value(reinterpret_cast<uint64_t>(Y_43798), 0), Value(sr_43795)}, 2))}; invoke(t80231, NM(16), SITE(49745), t80232, uint32_t(1)); }); }); Value Y1_43800 = ({ const Value t80233 = Y_43798->v; ({ const Value t80234[] = {Value(function(w5310, "", 2, {Value(cr_43794), Value(reinterpret_cast<uint64_t>(X_43796), 0), Value(sr_43795)}, 2))}; invoke(t80233, NM(16), SITE(49746), t80234, uint32_t(1)); }); });
(void)(X_43796->v = X1_43799);
(void)(Y_43798->v = Y1_43800);
Value m3_43801 = call(G.M42_4866, undefined, nullptr, uint32_t(0)); double a2_43802 = ({ Value t80235 = add(far8_43789, near14_43788); (num(t80235) / (num(far8_43789) - num(near14_43788))); }); double b_43803 = ({ double t80236 = (((-2.0) * num(far8_43789)) * num(near14_43788)); (t80236 / (num(far8_43789) - num(near14_43788))); });
{ double i_43808 = 0.0;
for (; (i_43808 < 3.0); (i_43808 = (i_43808 + 1.0))) {
{
(void)({ double t80240 = (i_43808 * 4.0); ({ const double t80239 = (num(({ Value t80238 = X_43796->v; element(t80238, i_43808); })) * num(F6_43785)); put(m3_43801, Value(t80240), Value(t80239)); t80239; }); });
(void)({ double t80244 = ((i_43808 * 4.0) + 1.0); ({ const double t80243 = ({ double t80242 = ((num(({ Value t80241 = Y_43798->v; element(t80241, i_43808); })) * num(F6_43785)) * num(asp_43786)); (t80242 + (num(cy_43787) * num(element(f3_43797, i_43808)))); }); put(m3_43801, Value(t80244), Value(t80243)); t80243; }); });
(void)({ double t80246 = ((i_43808 * 4.0) + 2.0); ({ const double t80245 = (num(element(f3_43797, i_43808)) * a2_43802); put(m3_43801, Value(t80246), Value(t80245)); t80245; }); });
(void)({ double t80248 = ((i_43808 * 4.0) + 3.0); ({ const Value t80247 = element(f3_43797, i_43808); put(m3_43801, Value(t80248), t80247); t80247; }); });
}
} }
(void)({ const double t80249 = b_43803; put(m3_43801, Value(14.0), Value(t80249)); t80249; });
(void)({ const double t80252 = ({ const double t80251 = ({ const double t80250 = 0.0; put(m3_43801, Value(15.0), Value(t80250)); t80250; }); put(m3_43801, Value(13.0), Value(t80251)); t80251; }); put(m3_43801, Value(12.0), Value(t80252)); t80252; });
return m3_43801;
}
// function 158088
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const double want_45124 = num(c.fn->held_()[0]);  Value q2_45132 = c[0]; 
return Value(({ double t83086 = std::fabs(((num(get(q2_45132, NM(174), SITE(51755))) / want_45124) - 1.0)); (t83086 <= G.NEAR7_5301); }));
}
// corner3 160486
double f5462(Value d_45168, Value T6_45169, Value hum2_45170) { 
double a2_45171 = 200.0; double b_45172 = 20000.0;
if (((f5461(b_45172, T6_45169, hum2_45170) * num(d_45168)) < 12.0)) {
return b_45172;
}
{ double i_45173 = 0.0;
for (; (i_45173 < 18.0); (i_45173 = (i_45173 + 1.0))) {
{
double m3_45174 = std::sqrt(({ double t83099 = a2_45171; (t83099 * b_45172); }));
if (((f5461(m3_45174, T6_45169, hum2_45170) * num(d_45168)) < 12.0)) {
(void)(a2_45171 = m3_45174);
} else {
(void)(b_45172 = m3_45174);
}
}
} }
return a2_45171;
}
// nearest 170382
Value f5539(Value from4_45599, Value list5_45600, Value dir_45601) { 
Value a2_45602 = ({ const Value t83923 = from4_45599; invoke(t83923, NM(11), SITE(52434), nullptr, uint32_t(0)); }); double ax2_45603 = (num(({ Value t83924 = get(a2_45602, NM(12), SITE(52435)); add(t83924, get(a2_45602, NM(526), SITE(52436))); })) / 2.0); double ay2_45604 = (num(({ Value t83925 = get(a2_45602, NM(13), SITE(52437)); add(t83925, get(a2_45602, NM(2096), SITE(52438))); })) / 2.0);
Value best2_45605 = null; double cost_45606 = 1000000000.0;
for (Walk t83926(list5_45600); t83926.next();) { Value e_45607 = t83926.now();
{
if (equal(e_45607, from4_45599)) {
continue;
}
Value b_45608 = ({ const Value t83927 = e_45607; invoke(t83927, NM(11), SITE(52439), nullptr, uint32_t(0)); }); double dx_45609 = ((num(({ Value t83928 = get(b_45608, NM(12), SITE(52440)); add(t83928, get(b_45608, NM(526), SITE(52441))); })) / 2.0) - ax2_45603); double dy_45610 = ((num(({ Value t83929 = get(b_45608, NM(13), SITE(52442)); add(t83929, get(b_45608, NM(2096), SITE(52443))); })) / 2.0) - ay2_45604); double gap3_45611 = (equal(dir_45601, TX(286)) ? ({ Value t83930 = get(a2_45602, NM(13), SITE(52444)); (num(t83930) - num(get(b_45608, NM(2096), SITE(52445)))); }) : (equal(dir_45601, TX(3003)) ? ({ Value t83931 = get(b_45608, NM(13), SITE(52446)); (num(t83931) - num(get(a2_45602, NM(2096), SITE(52447)))); }) : (equal(dir_45601, TX(13)) ? ({ Value t83932 = get(a2_45602, NM(12), SITE(52448)); (num(t83932) - num(get(b_45608, NM(526), SITE(52449)))); }) : ({ Value t83933 = get(b_45608, NM(12), SITE(52450)); (num(t83933) - num(get(a2_45602, NM(526), SITE(52451)))); }))));
if (((gap3_45611 < (-3.0)) && !(((((equal(dir_45601, TX(286)) ? (-dy_45610) : (equal(dir_45601, TX(3003)) ? dy_45610 : 0.0)) > 6.0) && (({ double t83936 = ({ Value t83934 = get(a2_45602, NM(526), SITE(52452)); Jmin(num(t83934), num(get(b_45608, NM(526), SITE(52453)))); }); (t83936 - ({ Value t83935 = get(a2_45602, NM(12), SITE(52454)); Jmax(num(t83935), num(get(b_45608, NM(12), SITE(52455)))); })); }) > 20.0)) && !truthy(({ const Value t83937 = from4_45599; ({ const Value t83938[] = {e_45607}; invoke(t83937, NM(2097), SITE(52456), t83938, uint32_t(1)); }); }))) && !truthy(({ const Value t83939 = e_45607; ({ const Value t83940[] = {from4_45599}; invoke(t83939, NM(2097), SITE(52457), t83940, uint32_t(1)); }); }))))) {
continue;
}
double side8_45612 = ((equal(dir_45601, TX(286)) || equal(dir_45601, TX(3003))) ? ((Jmax(0.0, ({ double t83943 = ({ Value t83941 = get(a2_45602, NM(12), SITE(52458)); Jmax(num(t83941), num(get(b_45608, NM(12), SITE(52459)))); }); (t83943 - ({ Value t83942 = get(a2_45602, NM(526), SITE(52460)); Jmin(num(t83942), num(get(b_45608, NM(526), SITE(52461)))); })); })) * 2.0) + (std::fabs(dx_45609) * 0.2)) : ((Jmax(0.0, ({ double t83946 = ({ Value t83944 = get(a2_45602, NM(13), SITE(52462)); Jmax(num(t83944), num(get(b_45608, NM(13), SITE(52463)))); }); (t83946 - ({ Value t83945 = get(a2_45602, NM(2096), SITE(52464)); Jmin(num(t83945), num(get(b_45608, NM(2096), SITE(52465)))); })); })) * 6.0) + (std::fabs(dy_45610) * 0.3))); double c2_45613 = (Jmax(0.0, gap3_45611) + side8_45612);
if ((c2_45613 < cost_45606)) {
{
(void)(cost_45606 = c2_45613);
(void)(best2_45605 = e_45607);
}
}
}
}
return best2_45605;
}
Value w5539(const Call& c) { (void)c;  return Value(f5539(c[0], c[1], c[2])); }
// function 171792
Value w5559(const Call& c) { (void)c;   Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45782 = c[0]; 
return ({ const Value t84191 = listed({TX(3028), TX(3029)}); ({ const Value t84192[] = {get(element(FAULTS2_45670->v, get(x2_45782, NM(116), SITE(52776))), NM(1946), SITE(52777))}; invoke(t84191, NM(443), SITE(52778), t84192, uint32_t(1)); }); });
}
// hands2 171768
Value f5620(Value x_45949) { 
return ({ Arr* t84660 = array(3); t84660->push(TX(3155)); t84660->push(TX(3159)); spread(t84660, (truthy(({ const Value t84661 = listed({TX(178), TX(3183)}); ({ const Value t84662[] = {get(x_45949, NM(1946), SITE(53293))}; invoke(t84661, NM(443), SITE(53294), t84662, uint32_t(1)); }); })) ? listed({TX(3160)}) : Value(array()))); Value{t84660}; });
}
// enter 173457
Value w5741(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46243 = c.fn->held_()[0]; const Value own9_46244 = c.fn->held_()[1]; const Value need3_46232 = c.fn->held_()[2]; const Value may_46254 = c.fn->held_()[3]; const Value terms_46257 = c.fn->held_()[4]; const Value cash3_46245 = c.fn->held_()[5]; const Value evening3_46242 = c.fn->held_()[6]; const Value day17_46259 = c.fn->held_()[7]; const Value pay3_46234 = c.fn->held_()[8]; const Value stamp3_46231 = c.fn->held_()[9]; const Value D11_46228 = c.fn->held_()[10]; const Value ready7_46241 = c.fn->held_()[11]; const Value round53_46238 = c.fn->held_()[12]; const Value speedOf_46251 = c.fn->held_()[13]; const Value wrecks_46255 = c.fn->held_()[14]; const Value worth3_46239 = c.fn->held_()[15]; const Value RIVALS2_46230 = c.fn->held_()[16]; const Value CARS7_46229 = c.fn->held_()[17];  Value s2_46322 = c[0]; Value id_46323 = c[1]; 
(void)({ const Value t85463[] = {s2_46322}; call(free4_46243, undefined, t85463, uint32_t(1)); });
Value q2_46324 = ({ Value t85465; t85465 = ({ const Value t85466 = get(s2_46322, NM(2090), SITE(54057)); if (t85466.none()) goto L85464; get(t85466, NM(219), SITE(54058)); }); L85464: t85465; }); Value c2_46325 = ({ const Value t85467[] = {s2_46322, id_46323}; call(own9_46244, undefined, t85467, uint32_t(2)); });
(void)({ const Value t85468[] = {q2_46324, TX(3296)}; call(need3_46232, undefined, t85468, uint32_t(2)); });
Value no_46326 = f5722(s2_46322, c2_46325, D11_46228, stamp3_46231, ready7_46241);
(void)({ const Value t85469[] = {Value(!truthy(no_46326)), no_46326}; call(need3_46232, undefined, t85469, uint32_t(2)); });
(void)({ const Value t85470[] = {Value(less(get(s2_46322, NM(2121), SITE(54059)), Value(0.0), 3)), TX(3297)}; call(need3_46232, undefined, t85470, uint32_t(2)); });
Value t_46327 = f5726(s2_46322, c2_46325, undefined, round53_46238, speedOf_46251, D11_46228, wrecks_46255, worth3_46239);
(void)({ const Value t85471[] = {s2_46322, get(t_46327, NM(2249), SITE(54060))}; call(cash3_46245, undefined, t85471, uint32_t(2)); });
(void)({ const Value t85472[] = {s2_46322}; call(evening3_46242, undefined, t85472, uint32_t(1)); });
Value k_46328 = ({ const Value t85473[] = {get(q2_46324, NM(80), SITE(54061))}; call(G.courseIn_5748, undefined, t85473, uint32_t(1)); }); Value rival_46329 = f5728(s2_46322, c2_46325, q2_46324, speedOf_46251, RIVALS2_46230, stamp3_46231, D11_46228, CARS7_46229);
(void)({ const Value t85476 = made(SHAPE(892), {TX(3298), TX(3298), get(k_46328, NM(91), SITE(54062)), f5730(s2_46322, stamp3_46231), get(q2_46324, NM(80), SITE(54063)), get(q2_46324, NM(104), SITE(54064)), get(c2_46325, NM(80), SITE(54065)), get(c2_46325, NM(532), SITE(54066)), TX(2398), TX(2), get(t_46327, NM(2249), SITE(54067)), get(t_46327, NM(2248), SITE(54068)), get(t_46327, NM(87), SITE(54069)), get(q2_46324, NM(2250), SITE(54070)), rival_46329, Value((1.0 + std::floor((num(({ const Value t85474[] = {({ const Value t85475 = get(s2_46322, NM(516), SITE(54071)); truthy(t85475) ? t85475 : Value(1.0); }), get(q2_46324, NM(4), SITE(54072)), Value(4160.0), get(c2_46325, NM(80), SITE(54073))}; call(G.hash_268, undefined, t85474, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46322, NM(2255), t85476, SITE(54074)); t85476; });
(void)({ const Value t85477[] = {s2_46322, Value((-num(get(t_46327, NM(2249), SITE(54075))))), TX(3299)}; call(pay3_46234, undefined, t85477, uint32_t(3)); });
(void)f5733(s2_46322, stamp3_46231);
Value b_46330 = f5731(s2_46322, TX(2398), made(SHAPE(893), {rival_46329}));
if (truthy(b_46330)) {
{
(void)({ const Value t85478 = b_46330; set(get(s2_46322, NM(2255), SITE(54076)), NM(2217), t85478, SITE(54077)); t85478; });
(void)({ Value t85481 = get(get(s2_46322, NM(2090), SITE(54078)), NM(2251), SITE(54079)); Value t85482 = get(b_46330, NM(152), SITE(54080)); ({ const Value t85480 = ({ const Value t85479[] = {s2_46322}; call(stamp3_46231, undefined, t85479, uint32_t(1)); }); put(t85481, t85482, t85480); t85480; }); });
}
}
return undefined;
}
// function 173709
Value w5767(const Call& c) { (void)c;     Value d_46417 = c[0]; 
return get(d_46417, NM(2022), SITE(54438));
}
// function 174429
Value w5843(const Call& c) { Globals& G = *now_; (void)c;     Value i_46688 = c[0]; 
return made(SHAPE(936), {i_46688, ({ const Value t86733[] = {Value(((num(get(element(G.CARS6_5767, i_46688), NM(2261), SITE(55170))) * 0.0075) + 45.0))}; call(G.round52_5757, undefined, t86733, uint32_t(1)); }), ({ const Value t86734[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5767, i_46688), NM(2261), SITE(55171))) * 0.12)))}; call(G.round52_5757, undefined, t86734, uint32_t(1)); })});
}
// function 175828
Value w5910(const Call& c) { (void)c;   const Value car3_46926 = c.fn->held_()[0];  Value q2_46931 = c[0]; 
return Value(({ Value t87591 = get(q2_46931, NM(80), SITE(55995)); equal(t87591, get(car3_46926, NM(80), SITE(55996))); }));
}
// function 176603
Value w6000(const Call& c) { (void)c;   const Value s2_47170 = c.fn->held_()[0];  Value g_47225 = c[0]; 
return ({ Obj* t88978 = object(2); copyInto(t88978, g_47225); t88978->put(NM(2183), ({ const Value t88979 = get(g_47225, NM(2183), SITE(57439)); ({ const Value t88980[] = {Value(function(w6001, "", 1, {s2_47170}, 2))}; invoke(t88979, NM(16), SITE(57440), t88980, uint32_t(1)); }); })); Value{t88978}; });
}
// function 179540
Value w6220(const Call& c) { (void)c;   const Value X_48006 = c.fn->held_()[0]; const Value y_48014 = c.fn->held_()[1]; const Value G23_48004 = c.fn->held_()[2]; const double down5_48013 = num(c.fn->held_()[3]); const Value show4_48015 = c.fn->held_()[4]; const Value hx7_48019 = c.fn->held_()[5]; const double dir_48010 = num(c.fn->held_()[6]); const Value hy2_48020 = c.fn->held_()[7]; const bool clu_48011 = truthy(c.fn->held_()[8]); const bool fresh5_48017 = truthy(c.fn->held_()[9]); const double nose2_48016 = num(c.fn->held_()[10]); const Value t_48012 = c.fn->held_()[11];  Value p_48021 = c[0]; 
(void)({ const Value t90788 = p_48021; ({ const Value t90789[] = {X_48006, Value(0.0), Value(function(w6221, "", 1, {y_48014}, 2))}; invoke(t90788, NM(638), SITE(58560), t90789, uint32_t(3)); }); });
(void)({ const Value t90790 = p_48021; ({ const Value t90791[] = {X_48006, y_48014, Value(function(w6222, "", 1, {G23_48004, Value(down5_48013)}, 2)), Value(0.0), get(G23_48004, NM(2418), SITE(58561)), Value(1.0)}; invoke(t90790, NM(638), SITE(58562), t90791, uint32_t(6)); }); });
if (truthy(show4_48015)) {
(void)({ const Value t90792 = p_48021; ({ const Value t90793[] = {add(hx7_48019, Value((dir_48010 * 0.04))), add(hy2_48020, Value(0.02)), Value(function(w6223, "", 1, {Value(clu_48011), Value(fresh5_48017)}, 2)), Value((clu_48011 ? 0.0 : (0.25 * dir_48010))), Value((clu_48011 ? 1.15 : 0.9))}; invoke(t90792, NM(638), SITE(58563), t90793, uint32_t(5)); }); });
}
if (truthy(({ const Value t90795 = ({ const Value t90794 = show4_48015; !truthy(t90794) ? t90794 : Value((nose2_48016 > 0.5)); }); !truthy(t90795) ? t90795 : Value(!clu_48011); }))) {
{ double n3_48025 = 0.0;
for (; (n3_48025 < 3.0); (n3_48025 = (n3_48025 + 1.0))) {
(void)({ const Value t90797 = p_48021; ({ const Value t90798[] = {listed({listed({add(hx7_48019, Value((dir_48010 * (0.02 + (n3_48025 * 0.03))))), add(hy2_48020, Value(0.06))}), listed({add(hx7_48019, Value((dir_48010 * (0.03 + (n3_48025 * 0.03))))), ({ Value t90800 = add(hy2_48020, Value(0.1)); add(t90800, Value((0.02 * std::sin(({ double t90799 = (num(t_48012) * 6.0); (t90799 + n3_48025); }))))); })})}), TX(4393), Value(0.006)}; invoke(t90797, NM(117), SITE(58564), t90798, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179886
Value w6238(const Call& c) { (void)c;     Value q2_48133 = c[0]; 
return Value((num(q2_48133) * 0.8));
}
// function 181995
Value w6406(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48581 = c.fn->held_()[0];  Value p2_48588 = c[0]; 
(void)({ const Value t92641 = p2_48588; ({ const Value t92642[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t92641, NM(61), SITE(59530), t92642, uint32_t(7)); }); });
(void)({ const Value t92643 = l_48581; ({ const Value t92644[] = {Value(function(w6407, "", 2, {p2_48588}, 2))}; invoke(t92643, NM(21), SITE(59531), t92644, uint32_t(1)); }); });
(void)({ const Value t92645 = p2_48588; ({ const Value t92646[] = {Value(0.095), Value(0.05), Value(0.02), TX(4450), G.INK14_6241, Value(0.004)}; invoke(t92645, NM(171), SITE(59532), t92646, uint32_t(6)); }); });
return undefined;
}
// function 182317
Value w6506(const Call& c) { (void)c;   const Value P15_48876 = c.fn->held_()[0];  Value p_48901 = c[0]; 
(void)({ const Value t93098 = p_48901; ({ const Value t93099[] = {glue({TX(89), Value((num(get(P15_48876, NM(12), SITE(59868))) - 0.2)), TX(4738), Value((num(get(P15_48876, NM(186), SITE(59869))) - 2.7)), TX(4739), Value((num(get(P15_48876, NM(186), SITE(59870))) - 1.9)), TX(4740), get(P15_48876, NM(186), SITE(59871)), TX(4741), add(get(P15_48876, NM(526), SITE(59872)), Value(1.0)), TX(4742), Value((num(get(P15_48876, NM(12), SITE(59873))) - 0.2)), TX(4008)}), TX(4743), Value(0.0)}; invoke(t93098, NM(473), SITE(59874), t93099, uint32_t(3)); }); });
return undefined;
}
// function 182353
Value w6516(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48924 = c[0]; 
(void)({ const Value t93154 = p2_48924; ({ const Value t93155[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6240, TX(4162), Value(0.007)}; invoke(t93154, NM(275), SITE(59902), t93155, uint32_t(7)); }); });
(void)({ const Value t93156 = p2_48924; ({ const Value t93157[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1867), Value(0.012)}; invoke(t93156, NM(117), SITE(59903), t93157, uint32_t(3)); }); });
return undefined;
}
// view 182703
Value w6577(const Call& c) { (void)c;   const double cut3_49206 = num(c.fn->held_()[0]); const Value ex_49202 = c.fn->held_()[1]; const bool lift6_49203 = truthy(c.fn->held_()[2]); const Value mx_49201 = c.fn->held_()[3]; const Value d_49200 = c.fn->held_()[4];  Value t_49211 = c[0]; 
return (less(t_49211, Value(cut3_49206), 0) ? listed({ex_49202, Value((lift6_49203 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49201) - (num(d_49200) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 182898
Value w6630(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49380 = c.fn->held_()[0]; const double y_49381 = num(c.fn->held_()[1]); const Value t_49383 = c.fn->held_()[2]; const bool w_49386 = truthy(c.fn->held_()[3]); const Value a2_49385 = c.fn->held_()[4];  Value p_49387 = c[0]; 
(void)({ const Value t93998 = p_49387; ({ const Value t93999[] = {X_49380, Value(y_49381), Value(0.17), Value(0.1), glue({TX(4826), Value((0.85 * (1.0 - num(({ const Value t94000[] = {t_49383, Value(1.0), Value(3.2)}; call(G.S39_6300, undefined, t94000, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93998, NM(472), SITE(60407), t93999, uint32_t(6)); }); });
if (w_49386) {
(void)({ const Value t94001 = p_49387; ({ const Value t94002[] = {Value((num(a2_49385) - 0.07)), Value((y_49381 - 0.035)), Value(0.14), Value(0.07), TX(4827), Value(1.0), Value(0.01)}; invoke(t94001, NM(61), SITE(60408), t94002, uint32_t(7)); }); });
}
if (w_49386) {
{ double n3_49388 = 0.0;
for (; (n3_49388 < 6.0); (n3_49388 = (n3_49388 + 1.0))) {
{
Value f3_49389 = f379(t_49383, 1.7, n3_49388, Value(6.0), undefined);
(void)({ const Value t94004 = p_49387; ({ const Value t94005[] = {add(X_49380, Value((0.2 * std::sin((n3_49388 * 7.0))))), Value((y_49381 - (num(f3_49389) * (y_49381 - 0.02)))), Value(0.007), glue({TX(4828), Value((0.8 * (1.0 - num(f3_49389)))), TX(22)}), Value(0.0)}; invoke(t94004, NM(171), SITE(60409), t94005, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 182997
Value w6650(const Call& c) { (void)c;     Value l_49476 = c[0]; 
return Value(!equal(element(l_49476, 1.0), TX(3155)));
}
// function 185591
Value w6724(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49797 = c.fn->held_()[0];  Value l_49803 = c[0]; 
return ({ const Value t94787 = element(l_49803, 2.0); !truthy(t94787) ? t94787 : Value(!truthy(({ const Value t94786 = get(d_49797, NM(1520), SITE(60990)); !truthy(t94786) ? t94786 : Value(({ Value t94785 = element(l_49803, 1.0); equal(t94785, ({ const Value t94784[] = {get(d_49797, NM(647), SITE(60991))}; call(G.HOST_6373, undefined, t94784, uint32_t(1)); })); })); }))); });
}
// function 190072
Value w6787(const Call& c) { (void)c;   const Value f3_50072 = c.fn->held_()[0]; const Value o_50071 = c.fn->held_()[1];  Value p4_50094 = c[0]; 
return f6779(p4_50094, f3_50072, o_50071);
}
// sitIn 197278
Value f6885() { Globals& G = *now_; 
if (!G.shut2_6825) {
return undefined;
}
(void)({ const Value t96604 = G.tour_7129; invoke(t96604, NM(460), SITE(62707), nullptr, uint32_t(0)); });
(void)(G.shut2_6825 = truthy((G.inD_7133 = Value(false))));
(void)({ const Value t96605 = get(G.body2_6784, NM(18), SITE(62708)); ({ const Value t96606[] = {TX(638)}; invoke(t96605, NM(2593), SITE(62709), t96606, uint32_t(1)); }); });
return undefined;
}
// getItem 13
Value w6942(const Call& c) { (void)c;      
return null;
}
// setCar 555
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50758 = c[0]; 
(void)({ const Value t98517 = ({ const Value t98516[] = {car3_50758}; call(G.channels_63, undefined, t98516, uint32_t(1)); }); set(self, NM(127), t98517, SITE(64807)); t98517; });
(void)({ const Value t98518 = Value(object()); set(self, NM(2708), t98518, SITE(64808)); t98518; });
(void)({ const Value t98519 = get(self, NM(1005), SITE(64809)); invoke(t98519, NM(478), SITE(64810), nullptr, uint32_t(0)); });
(void)({ const bool t98520 = true; set(get(self, NM(103), SITE(64811)), NM(2580), Value(t98520), SITE(64812)); t98520; });
return undefined;
}
// pos 621
double f7020(Value q2_50824, Value low9_50811, Value top3_50808, double W9_50816) { Globals& G = *now_; 
return (num(({ const Value t98620[] = {Value(({ double t98621 = (num(q2_50824) - num(low9_50811)); (t98621 / (num(top3_50808) - num(low9_50811))); }))}; call(G.clamp_34, undefined, t98620, uint32_t(1)); })) * W9_50816);
}
// suits 731
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50841 = c[0]; 
Value id_50842 = glue({get(G.U_21, NM(126), SITE(64991)), ({ const Value t98683 = G.U_21; ({ const Value t98684[] = {TX(5388)}; invoke(t98683, NM(91), SITE(64992), t98684, uint32_t(1)); }); }), ({ const Value t98685 = G.U_21; ({ const Value t98686[] = {TX(5297)}; invoke(t98685, NM(91), SITE(64993), t98686, uint32_t(1)); }); }), ({ const Value t98690 = ({ Value t98688; t98688 = ({ const Value t98689 = get(car3_50841, NM(2359), SITE(64994)); if (t98689.none()) goto L98687; get(t98689, NM(2304), SITE(64995)); }); L98687: t98688; }); truthy(t98690) ? t98690 : Value(0.0); })});
if ((equal(({ Value t98692; t98692 = ({ const Value t98693 = G.fit_86; if (t98693.none()) goto L98691; get(t98693, NM(1146), SITE(64996)); }); L98691: t98692; }), car3_50841) && equal(get(G.fit_86, NM(80), SITE(64997)), id_50842))) {
return get(G.fit_86, NM(207), SITE(64998));
}
Value all6_50843 = ({ const Value t98694[] = {car3_50841}; call(G.byKey_89, undefined, t98694, uint32_t(1)); }); Value air_50844 = ({ const bool t98695 = !equal(get(car3_50841, NM(2073), SITE(64999)), TX(1330)); !t98695 ? Value(t98695) : TX(5228); }); Value heat_50845 = (truthy(get(all6_50843, NM(2710), SITE(65000))) ? TX(5417) : TX(5413)); Value L5_50846 = listed({heat_50845, ({ const Value t98696 = air_50844; truthy(t98696) ? t98696 : (truthy(get(all6_50843, NM(2711), SITE(65001))) ? TX(5415) : TX(5413)); })});
if (({ Value t98697 = element(L5_50846, 0.0); equal(t98697, element(L5_50846, 1.0)); })) {
(void)({ const Value t98698 = TX(2864); put(L5_50846, Value(1.0), t98698); t98698; });
}
(void)(G.fit_86 = made(SHAPE(1264), {car3_50841, id_50842, ({ const Value t98703 = ({ const Value t98701 = ({ const Value t98699 = L5_50846; ({ const Value t98700[] = {Value(function(w7036, "", 1, {all6_50843}, 2))}; invoke(t98699, NM(16), SITE(65002), t98700, uint32_t(1)); }); }); ({ const Value t98702[] = {global(NM(332), SITE(65003))}; invoke(t98701, NM(70), SITE(65004), t98702, uint32_t(1)); }); }); ({ const Value t98704[] = {Value(function(w7037, "", 1, {}, 2))}; invoke(t98703, NM(16), SITE(65005), t98704, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(65006));
}
// worn4 1011
Value w7099(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__51062 = c.fn->held_()[0]; const Value x_51066 = c.fn->held_()[1]; const Value grey2_51050 = c.fn->held_()[2]; const Value G23_51046 = c.fn->held_()[3];  Value l_51081 = c[0]; Value y_51082 = c[1]; 
Value X_51083 = l_51081;
for (Walk t99247(worn__51062); t99247.next();) { const Value t99248 = listOf(t99247.now()); Value n3_51084 = element(t99248, 0.0); Value q2_51085 = element(t99248, 1.0);
{
(void)({ const Value t99249 = self; ({ const Value t99250[] = {x_51066, n3_51084, X_51083, y_51082, q2_51085, grey2_51050, get(G23_51046, NM(2059), SITE(65497))}; invoke(t99249, NM(2251), SITE(65498), t99250, uint32_t(7)); }); });
(void)(X_51083 = ({ Value t99251 = X_51083; add(t99251, Value((truthy(get(G23_51046, NM(2059), SITE(65499))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// draw 1451
Value w7156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51383 = c[0]; Value ratios_51384 = c[1]; Value shiftAt_51385 = c[2]; Value trap_51386 = c[3]; 
Value x_51387 = ({ const Value t99856 = get(self, NM(103), SITE(66014)); invoke(t99856, NM(1293), SITE(66015), nullptr, uint32_t(0)); });
if (!truthy(x_51387)) {
return undefined;
}
const Value t99857 = get(self, NM(103), SITE(66016)); needObject(t99857); Value w_51388 = get(t99857, NM(4), SITE(66017)); Value h4_51389 = get(t99857, NM(140), SITE(66018)); double end2_51390 = (num(trap_51386) * num(get(G.U_21, NM(152), SITE(66019)))); double foot8_51391 = 18.0; Value red_51392 = get(car3_51383, NM(2006), SITE(66020)); double vmax_51394 = (f7157(red_51392, element(ratios_51384, (num(lengthOf(ratios_51384, SITE(66021))) - 1.0))) * 1.04);
double step5_51397 = ((vmax_51394 > 160.0) ? 50.0 : 20.0);
{ double v_51403 = step5_51397;
for (; (v_51403 < vmax_51394); (void)(v_51403 = (v_51403 + step5_51397))) {
{
(void)({ const Value t99859 = TX(357); set(x_51387, NM(27), t99859, SITE(66022)); t99859; });
(void)({ const Value t99860 = x_51387; ({ const Value t99861[] = {Value(f7158(v_51403, vmax_51394, w_51388)), Value(0.0), Value(1.0), Value((num(h4_51389) - foot8_51391))}; invoke(t99860, NM(46), SITE(66023), t99861, uint32_t(4)); }); });
(void)({ const Value t99862[] = {x_51387, Value(toStr(Value(v_51403))), Value(f7158(v_51403, vmax_51394, w_51388)), Value((num(h4_51389) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(66024)), TX(11)}; call(G.label_60, undefined, t99862, uint32_t(7)); });
}
} }
(void)({ const Value t99863 = TX(5478); set(x_51387, NM(27), t99863, SITE(66025)); t99863; });
(void)({ const Value t99864 = x_51387; ({ const Value t99865[] = {Value(0.0), Value(f7159(red_51392, h4_51389, foot8_51391, red_51392)), w_51388, Value(1.0)}; invoke(t99864, NM(46), SITE(66026), t99865, uint32_t(4)); }); });
if (truthy(trap_51386)) {
{
(void)({ const Value t99866 = get(G.C_30, NM(1119), SITE(66027)); set(x_51387, NM(27), t99866, SITE(66028)); t99866; });
(void)({ const Value t99867 = x_51387; ({ const Value t99868[] = {Value(f7158(Jmin(end2_51390, vmax_51394), vmax_51394, w_51388)), Value(0.0), Value(1.0), Value((num(h4_51389) - foot8_51391))}; invoke(t99867, NM(46), SITE(66029), t99868, uint32_t(4)); }); });
(void)({ const Value t99869[] = {x_51387, TX(5480), Value((f7158(Jmin(end2_51390, vmax_51394), vmax_51394, w_51388) - 4.0)), Value(((num(h4_51389) - foot8_51391) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(66030)), TX(9)}; call(G.label_60, undefined, t99869, uint32_t(7)); });
}
}
Box* from4_51398 = box(Value(0.0));
(void)({ const Value t99870 = ratios_51384; ({ const Value t99871[] = {Value(function(w7160, "", 2, {shiftAt_51385, red_51392, ratios_51384, x_51387, Value(reinterpret_cast<uint64_t>(from4_51398), 0), Value(vmax_51394), w_51388, h4_51389, Value(foot8_51391)}, 2))}; invoke(t99870, NM(21), SITE(66031), t99871, uint32_t(1)); }); });
return undefined;
}
// live 1859
Value w7201(const Call& c) { (void)c;   const Value fuel2_51416 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value volt2_51418 = c.fn->held_()[3]; const Value SOFT11_51428 = c.fn->held_()[4];  Value p_51647 = c[0]; Value S44_51648 = c[1]; Value D11_51649 = c[2]; Value v_51650 = c[3]; 
Value t_51651 = get(v_51650, NM(174), SITE(66372));
double y_51652 = (12.0 - (76.0 * num(({ const Value t100443[] = {t_51651, D11_51649}; call(fuel2_51416, undefined, t100443, uint32_t(2)); }))));
(void)({ const Value t100444 = p_51647; ({ const Value t100445[] = {Value(81.0), Value((y_51652 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100444, NM(120), SITE(66373), t100445, uint32_t(5)); }); });
(void)({ const Value t100446 = p_51647; ({ const Value t100447[] = {Value(114.0), Value((-34.0)), ({ const Value t100448[] = {Value(((-44.0) + (88.0 * num(({ const Value t100449[] = {({ const Value t100450[] = {t_51651}; call(volt2_51418, undefined, t100450, uint32_t(1)); })}; call(clamp67_51412, undefined, t100449, uint32_t(1)); })))))}; call(clk2_51410, undefined, t100448, uint32_t(1)); }), TX(1393), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100446, NM(1520), SITE(66374), t100447, uint32_t(9)); }); });
(void)({ const Value t100451 = p_51647; ({ const Value t100452[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100453 = get(v_51650, NM(220), SITE(66375)); !truthy(t100453) ? t100453 : Value(!truthy(get(t_51651, NM(2543), SITE(66376)))); }), TX(5664)}; invoke(t100451, NM(133), SITE(66377), t100452, uint32_t(6)); }); });
(void)f7162(p_51647, get(v_51650, NM(1119), SITE(66378)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51428);
(void)({ const Value t100454 = p_51647; ({ const Value t100455[] = {get(v_51650, NM(2755), SITE(66379)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t100454, NM(39), SITE(66380), t100455, uint32_t(6)); }); });
(void)({ const Value t100456 = p_51647; ({ const Value t100457[] = {get(v_51650, NM(38), SITE(66381)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100458 = v_51650; ({ const Value t100459[] = {TX(5668), TX(5677)}; invoke(t100458, NM(190), SITE(66382), t100459, uint32_t(2)); }); }), ({ Obj* t100460 = object(2); copyInto(t100460, SOFT11_51428); t100460->put(NM(1961), Value(18.0)); Value{t100460}; })}; invoke(t100456, NM(2747), SITE(66383), t100457, uint32_t(6)); }); });
(void)({ const Value t100461 = p_51647; ({ const Value t100462[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100463 = p_51647; ({ const Value t100464[] = {S44_51648, get(v_51650, NM(0), SITE(66384))}; invoke(t100463, NM(1510), SITE(66385), t100464, uint32_t(2)); }); }), TX(1393), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100461, NM(1520), SITE(66386), t100462, uint32_t(8)); }); });
(void)({ const Value t100465 = p_51647; ({ const Value t100466[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100465, NM(349), SITE(66387), t100466, uint32_t(4)); }); });
return undefined;
}
// back 2567
Value w7252(const Call& c) { (void)c;   const Value LEAN4_51426 = c.fn->held_()[0];  Value p_52042 = c[0]; Value S44_52043 = c[1]; Value D11_52044 = c[2]; 
Value W9_52045 = TX(4381);
(void)({ const Value t101450 = p_52042; ({ const Value t101451[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101452 = p_52042; ({ const Value t101453[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101452, NM(335), SITE(66966), t101453, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101450, NM(509), SITE(66967), t101451, uint32_t(5)); }); });
(void)({ const Value t101454 = p_52042; ({ const Value t101455[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101454, NM(509), SITE(66968), t101455, uint32_t(5)); }); });
(void)({ const Value t101456 = p_52042; ({ const Value t101457[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101456, NM(349), SITE(66969), t101457, uint32_t(4)); }); });
(void)({ const Value t101458 = p_52042; ({ const Value t101459[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101460 = p_52042; ({ const Value t101461[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101460, NM(312), SITE(66970), t101461, uint32_t(3)); }); })}; invoke(t101458, NM(48), SITE(66971), t101459, uint32_t(5)); }); });
(void)({ const Value t101462 = p_52042; ({ const Value t101463[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101462, NM(48), SITE(66972), t101463, uint32_t(5)); }); });
(void)({ const Value t101464 = p_52042; ({ const Value t101465[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101464, NM(930), SITE(66973), t101465, uint32_t(5)); }); });
(void)({ const Value t101466 = p_52042; ({ const Value t101467[] = {S44_52043, get(S44_52043, NM(24), SITE(66974)), get(S44_52043, NM(130), SITE(66975)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101466, NM(1121), SITE(66976), t101467, uint32_t(6)); }); });
(void)({ const Value t101468 = p_52042; ({ const Value t101469[] = {S44_52043, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_52045, TX(5881), W9_52045}), TX(5547)})}; invoke(t101468, NM(2748), SITE(66977), t101469, uint32_t(3)); }); });
(void)({ const Value t101470 = p_52042; ({ const Value t101471[] = {S44_52043, Value(64.0), Value(14.0), W9_52045, made(SHAPE(1298), {LEAN4_51426, TX(5531)})}; invoke(t101470, NM(2749), SITE(66978), t101471, uint32_t(5)); }); });
(void)({ const Value t101472 = p_52042; ({ const Value t101473[] = {add(add(TX(5534), get(S44_52043, NM(2750), SITE(66979))), TX(2829)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1301), {Value(52.0)})}; invoke(t101472, NM(440), SITE(66980), t101473, uint32_t(6)); }); });
for (Walk t101474(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101474.next();) { const Value t101475 = listOf(t101474.now()); Value x_52046 = element(t101475, 0.0); Value n3_52047 = element(t101475, 1.0);
{
(void)({ const Value t101476 = p_52042; ({ const Value t101477[] = {Value((num(x_52046) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101476, NM(488), SITE(66981), t101477, uint32_t(8)); }); });
(void)({ const Value t101478 = p_52042; ({ const Value t101479[] = {n3_52047, x_52046, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1301), {Value(28.0)})}; invoke(t101478, NM(440), SITE(66982), t101479, uint32_t(6)); }); });
{ double i_52048 = 1.0;
for (; (i_52048 < 4.0); (i_52048 = (i_52048 + 1.0))) {
(void)({ const Value t101481 = p_52042; ({ const Value t101482[] = {TX(5882), Value(1.0), Value((num(x_52046) - 9.0)), Value(((-24.0) + (i_52048 * 18.5))), Value((num(x_52046) - 6.0)), Value(((-24.0) + (i_52048 * 18.5)))}; invoke(t101481, NM(49), SITE(66983), t101482, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// cell 6467
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53928 = c[0]; Value m3_53929 = c[1]; Value f3_53930 = c[2]; Value c2_53931 = c[3]; Value t106336 = c[4]; if (t106336.undef()) t106336 = Value(26.0); Value n3_53932 = t106336; 
const Value t106339 = listOf(({ const Value t106337 = self; ({ const Value t106338[] = {m3_53929, f3_53930}; invoke(t106337, NM(892), SITE(70003), t106338, uint32_t(2)); }); })); Value x_53933 = element(t106339, 0.0); Value y_53934 = element(t106339, 1.0); Value w_53935 = ({ const Value t106340[] = {Value(20.0), Value(9.0), f3_53930}; call(G.mix_138, undefined, t106340, uint32_t(3)); }); double h4_53936 = ((100.0 / num(n3_53932)) * 0.74);
(void)({ const Value t106341 = p_53928; ({ const Value t106342[] = {listed({Value((num(x_53933) - ({ double t106343 = (num(w_53935) / 2.0); (t106343 * (less(m3_53929, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53934, Value((h4_53936 / 2.0))), add(x_53933, Value((num(w_53935) / 2.0))), add(y_53934, Value((h4_53936 / 2.0))), Value(({ Value t106344 = add(x_53933, Value((num(w_53935) / 2.0))); (num(t106344) - ((num(m3_53929) * h4_53936) * 0.6)); })), Value((num(y_53934) - (h4_53936 / 2.0))), Value(({ double t106345 = (num(x_53933) - (num(w_53935) / 2.0)); (t106345 - ((num(m3_53929) * h4_53936) * 0.6)); })), Value((num(y_53934) - (h4_53936 / 2.0)))})}; invoke(t106341, NM(314), SITE(70004), t106342, uint32_t(1)); }); });
(void)({ const Value t106346 = c2_53931; set(get(p_53928, NM(7), SITE(70005)), NM(27), t106346, SITE(70006)); t106346; });
(void)({ const Value t106347 = get(p_53928, NM(7), SITE(70007)); invoke(t106347, NM(204), SITE(70008), nullptr, uint32_t(0)); });
return undefined;
}
// back 6611
Value w7595(const Call& c) { (void)c; Value self = c.self;    Value p_54005 = c[0]; Value S44_54006 = c[1]; 
(void)({ const Value t106525 = p_54005; ({ const Value t106526[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106527 = p_54005; ({ const Value t106528[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106527, NM(312), SITE(70137), t106528, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106525, NM(509), SITE(70138), t106526, uint32_t(5)); }); });
(void)({ const Value t106529 = p_54005; ({ const Value t106530[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106531 = p_54005; ({ const Value t106532[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106531, NM(335), SITE(70139), t106532, uint32_t(6)); }); }), TX(6623)}; invoke(t106529, NM(509), SITE(70140), t106530, uint32_t(4)); }); });
(void)({ const Value t106533 = p_54005; ({ const Value t106534[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106533, NM(488), SITE(70141), t106534, uint32_t(8)); }); });
double n3_54007 = ({ Value t106535 = get(S44_54006, NM(130), SITE(70142)); (num(t106535) / num(get(S44_54006, NM(2770), SITE(70143)))); });
(void)({ const Value t106536 = p_54005; ({ const Value t106537[] = {({ const Value t106538 = self; ({ const Value t106539[] = {Value(({ Value t106540 = get(S44_54006, NM(24), SITE(70144)); (num(t106540) / num(get(S44_54006, NM(130), SITE(70145)))); }))}; invoke(t106538, NM(481), SITE(70146), t106539, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106541 = self; ({ const Value t106542[] = {Value(({ Value t106543 = get(S44_54006, NM(24), SITE(70147)); (num(t106543) / num(get(S44_54006, NM(130), SITE(70148)))); }))}; invoke(t106541, NM(481), SITE(70149), t106542, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106536, NM(120), SITE(70150), t106537, uint32_t(5)); }); });
{ double i_54009 = 0.0;
for (; (i_54009 <= (n3_54007 * 5.0)); (i_54009 = (i_54009 + 1.0))) {
{
double f3_54010 = ((i_54009 / n3_54007) / 5.0); bool b_54011 = (Jmod(i_54009, 5.0) == 0.0);
(void)({ const Value t106545 = p_54005; ({ const Value t106546[] = {TX(6626), Value((b_54011 ? 2.4 : 1.1)), ({ const Value t106547 = self; ({ const Value t106548[] = {Value(f3_54010)}; invoke(t106547, NM(481), SITE(70151), t106548, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106549 = self; ({ const Value t106550[] = {Value(f3_54010)}; invoke(t106549, NM(481), SITE(70152), t106550, uint32_t(1)); }); }), Value((b_54011 ? (-25.0) : (-20.0)))}; invoke(t106545, NM(49), SITE(70153), t106546, uint32_t(6)); }); });
}
} }
Value e_54008 = ({ const Value t106551 = p_54005; ({ const Value t106552[] = {S44_54006, Value((264.0 / n3_54007)), Value(12.0), Value(1.02)}; invoke(t106551, NM(529), SITE(70154), t106552, uint32_t(4)); }); });
{ Value i_54012 = Value(0.0);
for (; less(i_54012, Value(n3_54007), 2); (void)(i_54012 = add(i_54012, e_54008))) {
(void)({ const Value t106554 = p_54005; ({ const Value t106555[] = {Value(({ double t106557 = ({ Value t106556 = i_54012; (num(t106556) * num(get(S44_54006, NM(2770), SITE(70155)))); }); (t106557 / num(get(S44_54006, NM(2750), SITE(70156)))); })), ({ const Value t106558 = self; ({ const Value t106559[] = {Value((num(i_54012) / n3_54007))}; invoke(t106558, NM(481), SITE(70157), t106559, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106561 = ((264.0 / n3_54007) * num(e_54008)); (t106561 / num(lengthOf(Value(toStr(Value(({ Value t106560 = get(S44_54006, NM(130), SITE(70158)); (num(t106560) / num(get(S44_54006, NM(2750), SITE(70159)))); })))), SITE(70160)))); }) * 0.92))), (({ double t106563 = ({ Value t106562 = i_54012; (num(t106562) * num(get(S44_54006, NM(2770), SITE(70161)))); }); less(Value(t106563), get(S44_54006, NM(24), SITE(70162)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1272), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106554, NM(2747), SITE(70163), t106555, uint32_t(6)); }); });
} }
(void)({ const Value t106564 = p_54005; ({ const Value t106565[] = {add(TX(6627), get(S44_54006, NM(2750), SITE(70164))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1373), {TX(5979)})}; invoke(t106564, NM(440), SITE(70165), t106565, uint32_t(6)); }); });
(void)({ const Value t106566 = p_54005; ({ const Value t106567[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106566, NM(488), SITE(70166), t106567, uint32_t(7)); }); });
(void)({ const Value t106568 = p_54005; ({ const Value t106569[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106568, NM(488), SITE(70167), t106569, uint32_t(7)); }); });
return undefined;
}
// X 7707
double f7710(double i_54596, double n3_54590) { 
return ((-13.2) + ((i_54596 / n3_54590) * 26.4));
}
// kindOf 9068
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55301 = c[0]; 
return element(G.KIND2_273, n3_55301);
}
// spring 9688
Value w7914(const Call& c) { (void)c;     Value q2_55404 = c[0]; Value to2_55405 = c[1]; Value w_55406 = c[2]; Value dt_55407 = c[3]; 
double e_55408 = std::exp(((-num(w_55406)) * num(dt_55407))); double d_55409 = (num(get(q2_55404, NM(7), SITE(73208))) - num(to2_55405)); double j_55410 = (num(({ Value t109895 = get(q2_55404, NM(296), SITE(73209)); add(t109895, Value((num(w_55406) * d_55409))); })) * num(dt_55407));
(void)({ const double t109897 = (({ Value t109896 = get(q2_55404, NM(296), SITE(73210)); (num(t109896) - (num(w_55406) * j_55410)); }) * e_55408); set(q2_55404, NM(296), Value(t109897), SITE(73211)); t109897; });
(void)({ const Value t109898 = add(to2_55405, Value(((d_55409 + j_55410) * e_55408))); set(q2_55404, NM(7), t109898, SITE(73212)); t109898; });
return undefined;
}
// pic 10195
Value w7952(const Call& c) { (void)c;     Value w_55792 = c[0]; Value d_55793 = c[1]; 
return glue({TX(6831), w_55792, TX(6832), w_55792, TX(6833), d_55793, TX(5180)});
}
// next 10261
Value w7957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110656 = Jmod(num(add(get(self, NM(1230), SITE(73838)), Value(1.0))), 5.0); set(self, NM(1230), Value(t110656), SITE(73839)); t110656; });
if (truthy(({ const Value t110657 = get(self, NM(1892), SITE(73840)); !truthy(t110657) ? t110657 : Value(!truthy(get(self, NM(1230), SITE(73841)))); }))) {
(void)({ const double t110658 = 1.0; set(self, NM(1230), Value(t110658), SITE(73842)); t110658; });
}
(void)({ const double t110659 = 0.0; set(self, NM(698), Value(t110659), SITE(73843)); t110659; });
return ({ Value t110660 = G.WIPES_356; element(t110660, get(self, NM(1230), SITE(73844))); });
}
// livery 11860
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56445 = c[0]; Value s2_56446 = c[1]; Value t112019 = c[2]; if (t112019.undef()) t112019 = get(get(P15_56445, NM(171), SITE(74338)), NM(829), SITE(74339)); Value k_56447 = t112019; 
return ({ const Value t112020[] = {P15_56445, ({ const Value t112021[] = {s2_56446}; call(G.shell_450, undefined, t112021, uint32_t(1)); }), Value(function(w8127, "", 0, {k_56447, P15_56445}, 2))}; call(G.inside3_452, undefined, t112020, uint32_t(3)); });
}
// lid 11988
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56476 = c[0]; 
if (truthy(get(get(P15_56476, NM(171), SITE(74376)), NM(829), SITE(74377)))) {
(void)({ const Value t112138[] = {P15_56476, G.PATROL_484}; call(G.livery_478, undefined, t112138, uint32_t(2)); });
}
(void)({ const Value t112139 = P15_56476; ({ const Value t112140[] = {({ const Value t112141[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112141, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112139, NM(127), SITE(74378), t112140, uint32_t(4)); }); });
return undefined;
}
// face 12747
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56613 = c[0]; 
(void)({ const Value t113007 = P15_56613; ({ const Value t113008[] = {({ const Value t113009[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t113009, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t113007, NM(116), SITE(74624), t113008, uint32_t(3)); }); });
return undefined;
}
// nose 13010
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56663 = c[0]; 
(void)({ const Value t113321 = P15_56663; ({ const Value t113322[] = {({ const Value t113323[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113323, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113321, NM(116), SITE(74714), t113322, uint32_t(2)); }); });
(void)({ const Value t113324 = P15_56663; ({ const Value t113325[] = {({ const Value t113326[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113326, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113324, NM(127), SITE(74715), t113325, uint32_t(4)); }); });
for (Walk t113327(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113327.next();) { const Value t113328 = listOf(t113327.now()); Value k_56666 = element(t113328, 0.0); Value x_56667 = element(t113328, 1.0);
{
(void)({ const Value t113329 = P15_56663; ({ const Value t113330[] = {({ const Value t113331[] = {x_56667, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t113331, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113329, NM(129), SITE(74716), t113330, uint32_t(2)); }); });
(void)({ const Value t113332 = P15_56663; ({ const Value t113333[] = {({ const Value t113334[] = {x_56667, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113334, uint32_t(3)); }), (equal(k_56666, TX(279)) ? TX(59) : TX(149))}; invoke(t113332, NM(129), SITE(74717), t113333, uint32_t(2)); }); });
(void)({ const Value t113335 = P15_56663; ({ const Value t113336[] = {({ const Value t113337[] = {x_56667, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113337, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113335, NM(135), SITE(74718), t113336, uint32_t(4)); }); });
}
}
(void)({ const Value t113338 = P15_56663; ({ const Value t113339[] = {({ const Value t113340[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113340, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t113338, NM(116), SITE(74719), t113339, uint32_t(3)); }); });
(void)f115(P15_56663, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t113341 = P15_56663; ({ const Value t113342[] = {TX(7051), Value(3.0), TX(70), Value(1.0)}; invoke(t113341, NM(117), SITE(74720), t113342, uint32_t(4)); }); });
Value m3_56664 = ({ const Value t113343[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t113343, uint32_t(10)); });
(void)({ const Value t113344 = P15_56663; ({ const Value t113345[] = {m3_56664}; invoke(t113344, NM(116), SITE(74721), t113345, uint32_t(1)); }); });
(void)({ const Value t113346 = P15_56663; ({ const Value t113347[] = {m3_56664, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t113346, NM(127), SITE(74722), t113347, uint32_t(4)); }); });
(void)({ const Value t113348 = P15_56663; ({ const Value t113349[] = {m3_56664, Value(0.7), TX(123), Value(0.7)}; invoke(t113348, NM(117), SITE(74723), t113349, uint32_t(4)); }); });
(void)({ const Value t113350 = P15_56663; ({ const Value t113351[] = {TX(7052), Value(0.5), TX(123), Value(0.6)}; invoke(t113350, NM(128), SITE(74724), t113351, uint32_t(4)); }); });
Value g_56665 = ({ const Value t113352[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113352, uint32_t(5)); });
(void)({ const Value t113353[] = {P15_56663, g_56665, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t113353, uint32_t(4)); });
(void)({ const Value t113354[] = {P15_56663, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113354, uint32_t(9)); });
(void)({ const Value t113355 = P15_56663; ({ const Value t113356[] = {g_56665, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t113355, NM(117), SITE(74725), t113356, uint32_t(4)); }); });
(void)f96(P15_56663, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t113357 = P15_56663; ({ const Value t113358[] = {TX(143), ({ const Value t113359[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t113359, uint32_t(5)); })}; invoke(t113357, NM(133), SITE(74726), t113358, uint32_t(2)); }); });
(void)({ const Value t113360 = P15_56663; ({ const Value t113361[] = {({ const Value t113362[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113362, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113360, NM(116), SITE(74727), t113361, uint32_t(2)); }); });
(void)({ const Value t113363 = P15_56663; ({ const Value t113364[] = {({ const Value t113365[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113365, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113363, NM(127), SITE(74728), t113364, uint32_t(4)); }); });
(void)({ const Value t113366 = P15_56663; ({ const Value t113367[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113366, NM(136), SITE(74729), t113367, uint32_t(4)); }); });
(void)({ const Value t113368 = P15_56663; ({ const Value t113369[] = {TX(7053), Value(2.0), TX(119), Value(1.0)}; invoke(t113368, NM(128), SITE(74730), t113369, uint32_t(4)); }); });
(void)({ const Value t113370 = P15_56663; ({ const Value t113371[] = {({ const Value t113372[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113372, uint32_t(4)); }), TX(119)}; invoke(t113370, NM(129), SITE(74731), t113371, uint32_t(2)); }); });
return undefined;
}
// pair 13832
Value w8272(const Call& c) { (void)c;     Value x02_56784 = c[0]; Value x12_56785 = c[1]; Value y02_56786 = c[2]; Value y12_56787 = c[3]; Value t114059 = c[4]; if (t114059.undef()) t114059 = Value(3.0); Value r4_56788 = t114059; 
return Value(function(w8273, "", 1, {x02_56784, x12_56785, y02_56786, y12_56787, r4_56788}, 2));
}
// first 14814
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56984 = c[0]; Value back6_56985 = c[1]; 
(void)({ const Value t115142 = P15_56984; ({ const Value t115143[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t115142, NM(150), SITE(75260), t115143, uint32_t(3)); }); });
(void)({ const Value t115144 = P15_56984; ({ const Value t115145[] = {({ const Value t115146[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115146, uint32_t(5)); }), TX(152)}; invoke(t115144, NM(129), SITE(75261), t115145, uint32_t(2)); }); });
(void)({ const Value t115147 = P15_56984; ({ const Value t115148[] = {({ const Value t115149[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t115149, uint32_t(5)); }), TX(152)}; invoke(t115147, NM(129), SITE(75262), t115148, uint32_t(2)); }); });
(void)({ const Value t115150 = P15_56984; ({ const Value t115151[] = {({ const Value t115152[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t115152, uint32_t(5)); }), TX(152)}; invoke(t115150, NM(116), SITE(75263), t115151, uint32_t(2)); }); });
(void)({ const Value t115153 = P15_56984; ({ const Value t115154[] = {({ const Value t115155[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t115155, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115153, NM(127), SITE(75264), t115154, uint32_t(4)); }); });
(void)({ const Value t115156 = P15_56984; ({ const Value t115157[] = {({ const Value t115158[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t115158, uint32_t(4)); }), TX(129)}; invoke(t115156, NM(129), SITE(75265), t115157, uint32_t(2)); }); });
(void)({ const Value t115159 = P15_56984; ({ const Value t115160[] = {({ const Value t115161[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t115161, uint32_t(4)); }), TX(152)}; invoke(t115159, NM(129), SITE(75266), t115160, uint32_t(2)); }); });
(void)({ const Value t115162 = P15_56984; ({ const Value t115163[] = {TX(7153), Value(0.9), TX(70), Value(0.4)}; invoke(t115162, NM(128), SITE(75267), t115163, uint32_t(4)); }); });
Value t_56986 = ({ const Value t115164[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t115164, uint32_t(7)); });
(void)({ const Value t115165 = P15_56984; ({ const Value t115166[] = {t_56986, TX(113)}; invoke(t115165, NM(116), SITE(75268), t115166, uint32_t(2)); }); });
(void)({ const Value t115167 = P15_56984; ({ const Value t115168[] = {t_56986, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115167, NM(127), SITE(75269), t115168, uint32_t(4)); }); });
(void)({ const Value t115169 = P15_56984; ({ const Value t115170[] = {t_56986, Value(0.5), TX(123), Value(0.6)}; invoke(t115169, NM(117), SITE(75270), t115170, uint32_t(4)); }); });
Value c2_56987 = ({ const Value t115171[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t115171, uint32_t(4)); });
(void)({ const Value t115172 = P15_56984; ({ const Value t115173[] = {c2_56987, TX(113)}; invoke(t115172, NM(116), SITE(75271), t115173, uint32_t(2)); }); });
(void)({ const Value t115174 = P15_56984; ({ const Value t115175[] = {c2_56987, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115174, NM(127), SITE(75272), t115175, uint32_t(4)); }); });
(void)({ const Value t115176 = P15_56984; ({ const Value t115177[] = {c2_56987, Value(0.5), TX(123), Value(0.6)}; invoke(t115176, NM(117), SITE(75273), t115177, uint32_t(4)); }); });
(void)({ const Value t115178 = P15_56984; ({ const Value t115179[] = {({ const Value t115180[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t115180, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t115178, NM(116), SITE(75274), t115179, uint32_t(3)); }); });
(void)({ const Value t115181 = P15_56984; ({ const Value t115182[] = {({ const Value t115183[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t115183, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t115181, NM(117), SITE(75275), t115182, uint32_t(4)); }); });
if (truthy(back6_56985)) {
{
(void)({ const Value t115184 = P15_56984; ({ const Value t115185[] = {({ const Value t115186[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t115186, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t115184, NM(116), SITE(75276), t115185, uint32_t(2)); }); });
(void)({ const Value t115187 = P15_56984; ({ const Value t115188[] = {({ const Value t115189[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t115189, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t115187, NM(117), SITE(75277), t115188, uint32_t(4)); }); });
}
}
for (Walk t115190(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t115190.next();) { Value x_56988 = t115190.now();
(void)({ const Value t115191 = P15_56984; ({ const Value t115192[] = {glue({TX(89), x_56988, TX(7154), Value((num(x_56988) * 1.3)), TX(7155)}), Value(2.0), TX(119), Value(1.0)}; invoke(t115191, NM(117), SITE(75278), t115192, uint32_t(4)); }); });
}
return undefined;
}
// tyre 14926
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57001 = c[0]; Value r4_57002 = c[1]; Value w_57003 = c[2]; Value t115260 = c[3]; if (t115260.undef()) t115260 = Value(0.0); Value y_57004 = t115260; 
Value d_57005 = ({ const Value t115261[] = {Value(((-num(w_57003)) / 2.0)), y_57004, Value((num(w_57003) / 2.0)), add(y_57004, Value((2.0 * num(r4_57002)))), Value((num(w_57003) * 0.45))}; call(G.bx3_445, undefined, t115261, uint32_t(5)); });
(void)({ const Value t115262 = P15_57001; ({ const Value t115263[] = {d_57005, TX(154)}; invoke(t115262, NM(116), SITE(75304), t115263, uint32_t(2)); }); });
(void)({ const Value t115264 = P15_57001; ({ const Value t115265[] = {d_57005, Value(((-num(w_57003)) / 2.0)), Value((num(w_57003) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t115264, NM(131), SITE(75305), t115265, uint32_t(4)); }); });
if (less(w_57003, Value(8.0), 1)) {
{ double i_57006 = 1.0;
for (; (i_57006 < 9.0); (i_57006 = (i_57006 + 1.0))) {
(void)({ const Value t115267 = P15_57001; ({ const Value t115268[] = {glue({TX(89), Value((num(w_57003) * 0.12)), TX(1), add(y_57004, Value((({ double t115269 = (num(r4_57002) * 2.0); (t115269 * i_57006); }) / 9.0))), TX(69), Value((num(w_57003) * 0.42)), TX(1), add(add(y_57004, Value((({ double t115270 = (num(r4_57002) * 2.0); (t115270 * i_57006); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t115267, NM(128), SITE(75306), t115268, uint32_t(4)); }); });
} }
}
return undefined;
}
// first 15943
Value w8431(const Call& c) { (void)c;     Value P15_57218 = c[0]; 
(void)({ const Value t116505 = P15_57218; ({ const Value t116506[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116505, NM(117), SITE(75759), t116506, uint32_t(4)); }); });
(void)({ const Value t116507 = P15_57218; ({ const Value t116508[] = {TX(7242), TX(165)}; invoke(t116507, NM(116), SITE(75760), t116508, uint32_t(2)); }); });
(void)({ const Value t116509 = P15_57218; ({ const Value t116510[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116509, NM(127), SITE(75761), t116510, uint32_t(4)); }); });
return undefined;
}
// first 16170
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57261 = c[0]; 
(void)({ const Value t116745[] = {P15_57261, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116745, uint32_t(3)); });
(void)({ const Value t116746[] = {P15_57261, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116746, uint32_t(4)); });
return undefined;
}
// dash 16742
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57391 = c[0]; 
(void)({ const Value t117823 = P15_57391; ({ const Value t117824[] = {({ const Value t117825[] = {TX(7501)}; call(G.s_576, undefined, t117825, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117823, NM(116), SITE(76201), t117824, uint32_t(2)); }); });
(void)({ const Value t117826 = P15_57391; ({ const Value t117827[] = {({ const Value t117828[] = {TX(7502)}; call(G.s_576, undefined, t117828, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117826, NM(127), SITE(76202), t117827, uint32_t(4)); }); });
(void)({ const Value t117829 = P15_57391; ({ const Value t117830[] = {({ const Value t117831[] = {TX(7503)}; call(G.s_576, undefined, t117831, uint32_t(1)); }), TX(70)}; invoke(t117829, NM(116), SITE(76203), t117830, uint32_t(2)); }); });
(void)({ const Value t117832 = P15_57391; ({ const Value t117833[] = {({ const Value t117834[] = {TX(7503)}; call(G.s_576, undefined, t117834, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117832, NM(117), SITE(76204), t117833, uint32_t(4)); }); });
(void)({ const Value t117835 = P15_57391; ({ const Value t117836[] = {TX(7504), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117835, NM(117), SITE(76205), t117836, uint32_t(4)); }); });
{ double y_57393 = (-29.4);
for (; (y_57393 > (-37.6)); (void)(y_57393 = (y_57393 - 1.9))) {
(void)({ const Value t117838 = P15_57391; ({ const Value t117839[] = {glue({TX(7505), Value(y_57393), TX(7506), Value((y_57393 - 0.1)), TX(7507)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117838, NM(117), SITE(76206), t117839, uint32_t(4)); }); });
} }
(void)({ const Value t117840 = P15_57391; ({ const Value t117841[] = {({ const Value t117842[] = {TX(7508)}; call(G.s_576, undefined, t117842, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117840, NM(116), SITE(76207), t117841, uint32_t(2)); }); });
(void)({ const Value t117843 = P15_57391; ({ const Value t117844[] = {({ const Value t117845[] = {TX(7509)}; call(G.s_576, undefined, t117845, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117843, NM(116), SITE(76208), t117844, uint32_t(2)); }); });
(void)({ const Value t117846 = P15_57391; ({ const Value t117847[] = {({ const Value t117848[] = {TX(7510)}; call(G.s_576, undefined, t117848, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117846, NM(116), SITE(76209), t117847, uint32_t(3)); }); });
(void)({ const Value t117849 = P15_57391; ({ const Value t117850[] = {({ const Value t117851[] = {TX(7511)}; call(G.s_576, undefined, t117851, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117849, NM(116), SITE(76210), t117850, uint32_t(2)); }); });
(void)({ const Value t117852 = P15_57391; ({ const Value t117853[] = {({ const Value t117854[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117854, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117852, NM(116), SITE(76211), t117853, uint32_t(2)); }); });
(void)({ const Value t117855 = P15_57391; ({ const Value t117856[] = {({ const Value t117857[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117857, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117855, NM(116), SITE(76212), t117856, uint32_t(2)); }); });
(void)({ const Value t117858 = P15_57391; ({ const Value t117859[] = {({ const Value t117860[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117860, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117858, NM(116), SITE(76213), t117859, uint32_t(2)); }); });
(void)({ const Value t117861 = P15_57391; ({ const Value t117862[] = {({ const Value t117863[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117863, uint32_t(3)); }), TX(70)}; invoke(t117861, NM(116), SITE(76214), t117862, uint32_t(2)); }); });
(void)({ const Value t117864 = P15_57391; ({ const Value t117865[] = {({ const Value t117866[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117866, uint32_t(3)); }), TX(70)}; invoke(t117864, NM(116), SITE(76215), t117865, uint32_t(2)); }); });
for (Walk t117867(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117867.next();) { Value x_57394 = t117867.now();
{
(void)({ const Value t117868 = P15_57391; ({ const Value t117869[] = {({ const Value t117870[] = {x_57394, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117870, uint32_t(3)); }), TX(70)}; invoke(t117868, NM(116), SITE(76216), t117869, uint32_t(2)); }); });
(void)({ const Value t117871 = P15_57391; ({ const Value t117872[] = {({ const Value t117873[] = {x_57394, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117873, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117871, NM(117), SITE(76217), t117872, uint32_t(4)); }); });
}
}
(void)({ const Value t117874 = P15_57391; ({ const Value t117875[] = {({ const Value t117876[] = {TX(7512)}; call(G.s_576, undefined, t117876, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117874, NM(117), SITE(76218), t117875, uint32_t(4)); }); });
Value H7_57392 = ({ const Value t117877[] = {TX(7513)}; call(G.s_576, undefined, t117877, uint32_t(1)); });
(void)({ const Value t117878 = P15_57391; ({ const Value t117879[] = {H7_57392, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117878, NM(116), SITE(76219), t117879, uint32_t(2)); }); });
(void)({ const Value t117880 = P15_57391; ({ const Value t117881[] = {H7_57392, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117880, NM(127), SITE(76220), t117881, uint32_t(4)); }); });
(void)({ const Value t117882 = P15_57391; ({ const Value t117883[] = {({ const Value t117884[] = {TX(7514)}; call(G.s_576, undefined, t117884, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117882, NM(116), SITE(76221), t117883, uint32_t(2)); }); });
(void)({ const Value t117885 = P15_57391; ({ const Value t117886[] = {({ const Value t117887[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117887, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117885, NM(116), SITE(76222), t117886, uint32_t(2)); }); });
(void)({ const Value t117888 = P15_57391; ({ const Value t117889[] = {({ const Value t117890[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117890, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117888, NM(117), SITE(76223), t117889, uint32_t(4)); }); });
(void)({ const Value t117891 = P15_57391; ({ const Value t117892[] = {({ const Value t117893[] = {TX(7515)}; call(G.s_576, undefined, t117893, uint32_t(1)); }), TX(70)}; invoke(t117891, NM(116), SITE(76224), t117892, uint32_t(2)); }); });
(void)({ const Value t117894 = P15_57391; ({ const Value t117895[] = {({ const Value t117896[] = {TX(7516)}; call(G.s_576, undefined, t117896, uint32_t(1)); }), TX(70)}; invoke(t117894, NM(116), SITE(76225), t117895, uint32_t(2)); }); });
(void)({ const Value t117897 = P15_57391; ({ const Value t117898[] = {({ const Value t117899[] = {TX(7517)}; call(G.s_576, undefined, t117899, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117897, NM(116), SITE(76226), t117898, uint32_t(2)); }); });
return undefined;
}
// dash 18059
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57731 = c[0]; 
Value TW_57732 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120523 = P15_57731; ({ const Value t120524[] = {({ const Value t120525[] = {TX(8024)}; call(G.s_576, undefined, t120525, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120523, NM(116), SITE(77147), t120524, uint32_t(2)); }); });
(void)({ const Value t120526 = P15_57731; ({ const Value t120527[] = {({ const Value t120528[] = {TX(8024)}; call(G.s_576, undefined, t120528, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120526, NM(127), SITE(77148), t120527, uint32_t(4)); }); });
(void)({ const Value t120529 = P15_57731; ({ const Value t120530[] = {({ const Value t120531[] = {TX(8025)}; call(G.s_576, undefined, t120531, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120529, NM(116), SITE(77149), t120530, uint32_t(2)); }); });
(void)({ const Value t120532 = P15_57731; ({ const Value t120533[] = {({ const Value t120534[] = {TX(8025)}; call(G.s_576, undefined, t120534, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120532, NM(127), SITE(77150), t120533, uint32_t(4)); }); });
for (Walk t120535(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120535.next();) { Value x_57739 = t120535.now();
(void)({ const Value t120536 = P15_57731; ({ const Value t120537[] = {glue({TX(89), x_57739, TX(8026), add(x_57739, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120536, NM(117), SITE(77151), t120537, uint32_t(4)); }); });
}
Value K2_57734 = ({ const Value t120538[] = {TX(8028)}; call(G.s_576, undefined, t120538, uint32_t(1)); });
(void)({ const Value t120539 = P15_57731; ({ const Value t120540[] = {K2_57734, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120539, NM(116), SITE(77152), t120540, uint32_t(2)); }); });
(void)({ const Value t120541 = P15_57731; ({ const Value t120542[] = {K2_57734, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120541, NM(127), SITE(77153), t120542, uint32_t(4)); }); });
(void)({ const Value t120543 = P15_57731; ({ const Value t120544[] = {K2_57734, Value(0.4), TX(70), Value(0.8)}; invoke(t120543, NM(117), SITE(77154), t120544, uint32_t(4)); }); });
(void)({ const Value t120545 = P15_57731; ({ const Value t120546[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120545, NM(117), SITE(77155), t120546, uint32_t(4)); }); });
(void)({ const Value t120547 = P15_57731; ({ const Value t120548[] = {({ const Value t120549[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120549, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120547, NM(116), SITE(77156), t120548, uint32_t(3)); }); });
(void)({ const Value t120550 = P15_57731; ({ const Value t120551[] = {({ const Value t120552[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120552, uint32_t(3)); }), TX(70)}; invoke(t120550, NM(116), SITE(77157), t120551, uint32_t(2)); }); });
(void)({ const Value t120553 = P15_57731; ({ const Value t120554[] = {({ const Value t120555[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120555, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120553, NM(116), SITE(77158), t120554, uint32_t(2)); }); });
(void)({ const Value t120556 = P15_57731; ({ const Value t120557[] = {({ const Value t120558[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120558, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120556, NM(116), SITE(77159), t120557, uint32_t(3)); }); });
for (Walk t120559(listed({Value((-27.6)), Value((-30.4))})); t120559.next();) { Value y_57740 = t120559.now();
{
(void)({ const Value t120560 = P15_57731; ({ const Value t120561[] = {({ const Value t120562[] = {Value(28.6), y_57740, Value(1.0)}; call(G.ring_579, undefined, t120562, uint32_t(3)); }), TX(152)}; invoke(t120560, NM(116), SITE(77160), t120561, uint32_t(2)); }); });
(void)({ const Value t120563 = P15_57731; ({ const Value t120564[] = {glue({TX(8030), y_57740, TX(8031), add(y_57740, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120563, NM(117), SITE(77161), t120564, uint32_t(4)); }); });
}
}
(void)({ const Value t120565 = P15_57731; ({ const Value t120566[] = {({ const Value t120567[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120567, uint32_t(5)); }), TX(70)}; invoke(t120565, NM(116), SITE(77162), t120566, uint32_t(2)); }); });
{ double y_57741 = (-38.2);
for (; (y_57741 < (-34.0)); (void)(y_57741 = (y_57741 + 1.2))) {
(void)({ const Value t120569 = P15_57731; ({ const Value t120570[] = {glue({TX(8032), Value(y_57741), TX(8033), Value(y_57741)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120569, NM(117), SITE(77163), t120570, uint32_t(4)); }); });
} }
Value Q6_57735 = ({ const Value t120571[] = {TX(8034)}; call(G.s_576, undefined, t120571, uint32_t(1)); });
(void)({ const Value t120572 = P15_57731; ({ const Value t120573[] = {Q6_57735, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120572, NM(116), SITE(77164), t120573, uint32_t(2)); }); });
(void)({ const Value t120574 = P15_57731; ({ const Value t120575[] = {Q6_57735, Value(0.35), TX(70), Value(0.8)}; invoke(t120574, NM(117), SITE(77165), t120575, uint32_t(4)); }); });
for (Walk t120576(listed({Value((-20.8)), Value((-24.4))})); t120576.next();) { Value y_57742 = t120576.now();
{ double x_57743 = 41.0;
for (; (x_57743 < 57.0); (void)(x_57743 = (x_57743 + 3.0))) {
{
(void)({ const Value t120578 = P15_57731; ({ const Value t120579[] = {({ const Value t120580[] = {Value(x_57743), y_57742, Value(1.0)}; call(G.ring_579, undefined, t120580, uint32_t(3)); }), TX(70)}; invoke(t120578, NM(116), SITE(77166), t120579, uint32_t(2)); }); });
(void)({ const Value t120581 = P15_57731; ({ const Value t120582[] = {({ const Value t120583[] = {Value(x_57743), y_57742, Value(0.5)}; call(G.ring_579, undefined, t120583, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120581, NM(116), SITE(77167), t120582, uint32_t(2)); }); });
}
} }
}
for (Walk t120584(listed({Value((-29.4)), Value((-34.2))})); t120584.next();) { Value y_57744 = t120584.now();
{ double x_57745 = 41.6;
for (; (x_57745 < 56.0); (void)(x_57745 = (x_57745 + 4.4))) {
{
(void)({ const Value t120586 = P15_57731; ({ const Value t120587[] = {({ const Value t120588[] = {Value(x_57745), y_57744, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120588, uint32_t(5)); }), TX(70)}; invoke(t120586, NM(116), SITE(77168), t120587, uint32_t(2)); }); });
(void)({ const Value t120589 = P15_57731; ({ const Value t120590[] = {({ const Value t120591[] = {Value(x_57745), y_57744, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120591, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120589, NM(117), SITE(77169), t120590, uint32_t(4)); }); });
}
} }
}
{ double x_57746 = 41.0;
for (; (x_57746 < 57.0); (void)(x_57746 = (x_57746 + 3.0))) {
{
(void)({ const Value t120593 = P15_57731; ({ const Value t120594[] = {({ const Value t120595[] = {Value(x_57746), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120595, uint32_t(3)); }), TX(70)}; invoke(t120593, NM(116), SITE(77170), t120594, uint32_t(2)); }); });
(void)({ const Value t120596 = P15_57731; ({ const Value t120597[] = {({ const Value t120598[] = {Value(x_57746), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120598, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120596, NM(116), SITE(77171), t120597, uint32_t(2)); }); });
}
} }
for (Walk t120599(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120599.next();) { const Value t120600 = listOf(t120599.now()); Value x_57747 = element(t120600, 0.0); Value c2_57748 = element(t120600, 1.0);
{
(void)({ const Value t120601 = P15_57731; ({ const Value t120602[] = {({ const Value t120603[] = {x_57747, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120603, uint32_t(5)); }), TX(70)}; invoke(t120601, NM(116), SITE(77172), t120602, uint32_t(2)); }); });
(void)({ const Value t120604 = P15_57731; ({ const Value t120605[] = {({ const Value t120606[] = {x_57747, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120606, uint32_t(5)); }), c2_57748}; invoke(t120604, NM(116), SITE(77173), t120605, uint32_t(2)); }); });
}
}
Value Z7_57736 = ({ const Value t120607[] = {TX(8035)}; call(G.s_576, undefined, t120607, uint32_t(1)); });
(void)({ const Value t120608 = P15_57731; ({ const Value t120609[] = {Z7_57736, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120608, NM(116), SITE(77174), t120609, uint32_t(2)); }); });
(void)({ const Value t120610 = P15_57731; ({ const Value t120611[] = {Z7_57736, Value(0.35), TX(70), Value(0.8)}; invoke(t120610, NM(117), SITE(77175), t120611, uint32_t(4)); }); });
(void)({ const Value t120612 = P15_57731; ({ const Value t120613[] = {({ const Value t120614[] = {TX(8036)}; call(G.s_576, undefined, t120614, uint32_t(1)); }), TX(70)}; invoke(t120612, NM(116), SITE(77176), t120613, uint32_t(2)); }); });
{ double y_57749 = (-36.0);
for (; (y_57749 < (-31.6)); (void)(y_57749 = (y_57749 + 1.1))) {
(void)({ const Value t120616 = P15_57731; ({ const Value t120617[] = {glue({TX(8037), Value(y_57749), TX(8038), Value(y_57749)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120616, NM(117), SITE(77177), t120617, uint32_t(4)); }); });
} }
(void)f8527(TX(8039), 3.2, P15_57731);
(void)({ const Value t120618 = P15_57731; ({ const Value t120619[] = {({ const Value t120620[] = {TX(8040)}; call(G.s_576, undefined, t120620, uint32_t(1)); }), TW_57732}; invoke(t120618, NM(116), SITE(77178), t120619, uint32_t(2)); }); });
(void)({ const Value t120621 = P15_57731; ({ const Value t120622[] = {({ const Value t120623[] = {TX(8040)}; call(G.s_576, undefined, t120623, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120621, NM(127), SITE(77179), t120622, uint32_t(4)); }); });
(void)({ const Value t120624 = P15_57731; ({ const Value t120625[] = {({ const Value t120626[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120626, uint32_t(3)); }), TX(70)}; invoke(t120624, NM(116), SITE(77180), t120625, uint32_t(2)); }); });
(void)({ const Value t120627 = P15_57731; ({ const Value t120628[] = {({ const Value t120629[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120629, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120627, NM(117), SITE(77181), t120628, uint32_t(4)); }); });
(void)({ const Value t120630 = P15_57731; ({ const Value t120631[] = {({ const Value t120632[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120632, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120630, NM(116), SITE(77182), t120631, uint32_t(3)); }); });
(void)({ const Value t120633 = P15_57731; ({ const Value t120634[] = {({ const Value t120635[] = {TX(7430)}; call(G.s_576, undefined, t120635, uint32_t(1)); }), TX(70)}; invoke(t120633, NM(116), SITE(77183), t120634, uint32_t(2)); }); });
(void)({ const Value t120636 = P15_57731; ({ const Value t120637[] = {({ const Value t120638[] = {TX(8041)}; call(G.s_576, undefined, t120638, uint32_t(1)); }), TX(70)}; invoke(t120636, NM(116), SITE(77184), t120637, uint32_t(2)); }); });
(void)({ const Value t120639 = P15_57731; ({ const Value t120640[] = {({ const Value t120641[] = {TX(8042)}; call(G.s_576, undefined, t120641, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120639, NM(116), SITE(77185), t120640, uint32_t(2)); }); });
return undefined;
}
// lamp 19595
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57903 = c[0]; Value dim15_57904 = c[1]; 
double up6_57905 = ({ double t121365 = std::sin(({ Value t121364 = ({ const Value t121363[] = {add(f3_57903, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121363, uint32_t(3)); }); (num(t121364) * G.RAD_609); })); (t121365 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57906 = ({ const Value t121366[] = {Value((2.0 * num(f3_57903)))}; call(G.round4_615, undefined, t121366, uint32_t(1)); }); double coat3_57907 = ({ double t121369 = (0.05 + (0.15 * num(({ const Value t121367[] = {Value(5.0), Value(14.0), f3_57903}; call(G.soft2_611, undefined, t121367, uint32_t(3)); })))); (t121369 + (0.3 * Jpow(std::sin(({ double t121368 = Jmax(0.0, (num(f3_57903) - 3.0)); (t121368 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121370[] = {Value(({ double t121372 = (coat3_57907 * num(seen4_57906)); (t121372 + (0.08 * num(({ const Value t121371[] = {Value(20.0), Value(70.0), f3_57903}; call(G.soft2_611, undefined, t121371, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121370, uint32_t(3)); }), ({ const Value t121373[] = {Value(({ double t121377 = ((up6_57905 < 1.0) ? (((1.0 - up6_57905) * 0.82) * num(dim15_57904)) : 0.0); (t121377 + ({ double t121376 = (0.1 * (1.0 - num(({ const Value t121374[] = {Value(0.03), Value(0.3), seen4_57906}; call(G.soft2_611, undefined, t121374, uint32_t(3)); })))); (t121376 * num(({ const Value t121375[] = {Value((-24.0)), Value((-4.0)), f3_57903}; call(G.soft2_611, undefined, t121375, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121373, uint32_t(3)); })});
}
// p 19721
Value f8574(double a2_57958, double u_57959, Value l_57956) { Globals& G = *now_; 
return ({ const Value t121478[] = {({ const Value t121479[] = {get(l_57956, NM(252), SITE(77518)), get(l_57956, NM(265), SITE(77519)), Value(a2_57958)}; call(G.add_626, undefined, t121479, uint32_t(3)); }), get(l_57956, NM(266), SITE(77520)), Value(u_57959)}; call(G.add_626, undefined, t121478, uint32_t(3)); });
}
// sitting 19991
Value w8596(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58020 = c[0]; 
return f185(({ const Value t121592[] = {S44_58020}; call(G.seatOf_655, undefined, t121592, uint32_t(1)); }));
}
// fromSide 20037
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58079 = c[0]; Value S44_58080 = c[1]; Value t121694 = c[2]; if (t121694.undef()) t121694 = ({ const Value t121695 = G.BARE_651; ({ const Value t121696[] = {key7_58079}; invoke(t121695, NM(84), SITE(77668), t121696, uint32_t(1)); }); }); Value bare6_58081 = t121694; 
return ({ const Value t121697[] = {add(TX(295), key7_58079), Value(function(w8622, "", 0, {S44_58080, bare6_58081}, 2))}; call(G.shape3_664, undefined, t121697, uint32_t(2)); });
}
// PEAK 23848
Value w8654(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121963 = G.peak_698; if (t121963.none()) { t121963 = ({ const Value t121964[] = {TX(8170)}; call(G.make2_690, undefined, t121964, uint32_t(1)); }); G.peak_698 = t121963; } t121963; });
}
// function 23964
Value w8662(const Call& c) { (void)c;     const Value t122015 = listOf(c[0]); Value x_58228 = element(t122015, 0.0); Value y_58229 = element(t122015, 1.0); 
return made(SHAPE(33), {Value((num(x_58228) / 100.0)), Value((num(y_58229) / 100.0))});
}
// function 25430
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58355 = c[0]; 
return ({ const Value t122297[] = {({ const Value t122298[] = {s2_58355}; call(G.list_734, undefined, t122298, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t122297, uint32_t(2)); });
}
// function 26706
Value w8775(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58652 = c.fn->held_()[0];   
Value b_58653 = ({ const Value t124988[] = {TX(8703)}; call(G.shut_739, undefined, t124988, uint32_t(1)); });
(void)({ const Value t124989 = P15_58652; ({ const Value t124990[] = {b_58653, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124989, NM(127), SITE(78860), t124990, uint32_t(4)); }); });
(void)({ const Value t124991 = P15_58652; ({ const Value t124992[] = {({ const Value t124993[] = {TX(8704)}; call(G.run2_740, undefined, t124993, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124991, NM(117), SITE(78861), t124992, uint32_t(4)); }); });
(void)({ const Value t124994 = P15_58652; ({ const Value t124995[] = {({ const Value t124996[] = {TX(8705)}; call(G.run2_740, undefined, t124996, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124994, NM(117), SITE(78862), t124995, uint32_t(4)); }); });
(void)({ const Value t124997 = P15_58652; ({ const Value t124998[] = {({ const Value t124999[] = {TX(8706)}; call(G.run2_740, undefined, t124999, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124997, NM(117), SITE(78863), t124998, uint32_t(4)); }); });
(void)({ const Value t125000 = P15_58652; ({ const Value t125001[] = {({ const Value t125002[] = {TX(8707)}; call(G.run2_740, undefined, t125002, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t125000, NM(117), SITE(78864), t125001, uint32_t(4)); }); });
return undefined;
}
// dash 27309
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58765 = c[0]; 
(void)({ const Value t126115 = P15_58765; ({ const Value t126116[] = {({ const Value t126117[] = {TX(8878)}; call(G.run2_740, undefined, t126117, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126115, NM(128), SITE(79240), t126116, uint32_t(4)); }); });
Value h4_58766 = ({ const Value t126118[] = {TX(8879)}; call(G.shut_739, undefined, t126118, uint32_t(1)); });
(void)({ const Value t126119 = P15_58765; ({ const Value t126120[] = {h4_58766, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t126119, NM(116), SITE(79241), t126120, uint32_t(2)); }); });
(void)({ const Value t126121 = P15_58765; ({ const Value t126122[] = {h4_58766, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t126121, NM(127), SITE(79242), t126122, uint32_t(4)); }); });
(void)({ const Value t126123 = P15_58765; ({ const Value t126124[] = {h4_58766, Value(0.5), TX(70), Value(0.8)}; invoke(t126123, NM(117), SITE(79243), t126124, uint32_t(4)); }); });
(void)({ const Value t126125 = P15_58765; ({ const Value t126126[] = {({ const Value t126127[] = {TX(8880)}; call(G.shut_739, undefined, t126127, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t126125, NM(116), SITE(79244), t126126, uint32_t(2)); }); });
Value y_58767 = ({ const Value t126128[] = {TX(8881)}; call(G.half_737, undefined, t126128, uint32_t(1)); });
(void)({ const Value t126129 = P15_58765; ({ const Value t126130[] = {y_58767, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t126129, NM(116), SITE(79245), t126130, uint32_t(2)); }); });
(void)({ const Value t126131 = P15_58765; ({ const Value t126132[] = {y_58767, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126131, NM(127), SITE(79246), t126132, uint32_t(4)); }); });
(void)({ const Value t126133 = P15_58765; ({ const Value t126134[] = {y_58767, Value(0.4), TX(70), Value(0.8)}; invoke(t126133, NM(117), SITE(79247), t126134, uint32_t(4)); }); });
(void)({ const Value t126135 = P15_58765; ({ const Value t126136[] = {({ const Value t126137[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t126137, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t126135, NM(129), SITE(79248), t126136, uint32_t(2)); }); });
(void)({ const Value t126138 = P15_58765; ({ const Value t126139[] = {({ const Value t126140[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t126140, uint32_t(3)); }), TX(59)}; invoke(t126138, NM(129), SITE(79249), t126139, uint32_t(2)); }); });
(void)({ const Value t126141 = P15_58765; ({ const Value t126142[] = {({ const Value t126143[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t126143, uint32_t(3)); }), TX(128)}; invoke(t126141, NM(116), SITE(79250), t126142, uint32_t(2)); }); });
(void)({ const Value t126144 = P15_58765; ({ const Value t126145[] = {({ const Value t126146[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t126146, uint32_t(3)); }), TX(70)}; invoke(t126144, NM(116), SITE(79251), t126145, uint32_t(2)); }); });
(void)({ const Value t126147 = P15_58765; ({ const Value t126148[] = {({ const Value t126149[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t126149, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t126147, NM(129), SITE(79252), t126148, uint32_t(2)); }); });
Value t_58768 = ({ const Value t126150[] = {TX(8882)}; call(G.half_737, undefined, t126150, uint32_t(1)); });
(void)({ const Value t126151 = P15_58765; ({ const Value t126152[] = {t_58768}; invoke(t126151, NM(116), SITE(79253), t126152, uint32_t(1)); }); });
(void)({ const Value t126153 = P15_58765; ({ const Value t126154[] = {t_58768, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t126153, NM(127), SITE(79254), t126154, uint32_t(4)); }); });
(void)({ const Value t126155 = P15_58765; ({ const Value t126156[] = {t_58768, Value(0.45), TX(123), Value(0.7)}; invoke(t126155, NM(117), SITE(79255), t126156, uint32_t(4)); }); });
return undefined;
}
// rear 27568
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58905 = c[0]; 
(void)({ const Value t126436[] = {P15_58905, glue({TX(8896)})}; call(G.draw_786, undefined, t126436, uint32_t(2)); });
(void)({ const Value t126437 = P15_58905; ({ const Value t126438[] = {G.wing_794, TX(128)}; invoke(t126437, NM(129), SITE(79405), t126438, uint32_t(2)); }); });
(void)({ const Value t126439 = P15_58905; ({ const Value t126440[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126439, NM(135), SITE(79406), t126440, uint32_t(4)); }); });
(void)({ const Value t126441[] = {P15_58905, glue({TX(8897)})}; call(G.draw_786, undefined, t126441, uint32_t(2)); });
(void)({ const Value t126442[] = {P15_58905, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126442, uint32_t(4)); });
(void)({ const Value t126443[] = {P15_58905, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126443, uint32_t(3)); });
(void)({ const Value t126444[] = {P15_58905, glue({TX(8898)})}; call(G.draw_786, undefined, t126444, uint32_t(2)); });
(void)({ const Value t126445 = P15_58905; ({ const Value t126446[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126445, NM(136), SITE(79407), t126446, uint32_t(4)); }); });
return undefined;
}
// sym 28223
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value d_58966 = c[0]; 
Value s2_58967 = ({ const Value t126937[] = {d_58966}; call(G.cut_802, undefined, t126937, uint32_t(1)); });
Value e_58968 = d_58966;
{ double i_58969 = (num(lengthOf(s2_58967, SITE(79553))) - 1.0);
for (; (i_58969 > 0.0); (i_58969 = (i_58969 - 1.0))) {
{
Value pts3_58970 = ({ Arr* t126939 = array(2); spread(t126939, ({ const Value t126940 = element(element(s2_58967, (i_58969 - 1.0)), 1.0); ({ const Value t126941[] = {Value((-2.0))}; invoke(t126940, NM(74), SITE(79554), t126941, uint32_t(1)); }); })); spread(t126939, element(element(s2_58967, i_58969), 1.0)); Value{t126939}; }); Value r4_58971 = Value(array());
{ double k_58972 = (num(lengthOf(pts3_58970, SITE(79555))) - 4.0);
for (; (k_58972 >= 0.0); (void)(k_58972 = (k_58972 - 2.0))) {
(void)({ const Value t126943 = r4_58971; ({ const Value t126944[] = {Value((-num(element(pts3_58970, k_58972)))), element(pts3_58970, (k_58972 + 1.0))}; invoke(t126943, NM(2), SITE(79556), t126944, uint32_t(2)); }); });
} }
(void)(e_58968 = ({ Value t126947 = e_58968; add(t126947, glue({TX(67), element(element(s2_58967, i_58969), 0.0), ({ const Value t126945 = r4_58971; ({ const Value t126946[] = {TX(67)}; invoke(t126945, NM(17), SITE(79557), t126946, uint32_t(1)); }); })})); }));
}
} }
return add(e_58968, TX(91));
}
// under2 28252
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59012 = c[0]; Value w_59013 = c[1]; Value y02_59014 = c[2]; Value y12_59015 = c[3]; 
return ({ const Value t126974 = P15_59012; ({ const Value t126975[] = {({ const Value t126976[] = {Value(0.0), Value((num(add(y02_59014, y12_59015)) / 2.0)), w_59013, Value((num(y12_59015) - num(y02_59014))), Value(2.0)}; call(G.box5_806, undefined, t126976, uint32_t(5)); }), y02_59014, y12_59015, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126974, NM(127), SITE(79568), t126975, uint32_t(4)); }); });
}
// rear 29119
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59206 = c[0]; 
Value D11_59207 = ({ const Value t128381[] = {G.B35_823}; call(G.sym_803, undefined, t128381, uint32_t(1)); });
(void)({ const Value t128382 = P15_59206; ({ const Value t128383[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128382, NM(150), SITE(80131), t128383, uint32_t(3)); }); });
(void)({ const Value t128384[] = {P15_59206, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128384, uint32_t(4)); });
(void)({ const Value t128385 = P15_59206; ({ const Value t128386[] = {({ const Value t128387[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128387, uint32_t(5)); }), TX(128)}; invoke(t128385, NM(116), SITE(80132), t128386, uint32_t(2)); }); });
(void)({ const Value t128388 = P15_59206; ({ const Value t128389[] = {({ const Value t128390[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128390, uint32_t(5)); }), TX(70)}; invoke(t128388, NM(116), SITE(80133), t128389, uint32_t(2)); }); });
(void)({ const Value t128391 = P15_59206; ({ const Value t128392[] = {D11_59207}; invoke(t128391, NM(116), SITE(80134), t128392, uint32_t(1)); }); });
(void)({ const Value t128393[] = {P15_59206, D11_59207, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128393, uint32_t(5)); });
(void)({ const Value t128394[] = {P15_59206, D11_59207, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128394, uint32_t(7)); });
(void)({ const Value t128395[] = {P15_59206, D11_59207, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128395, uint32_t(7)); });
(void)({ const Value t128396[] = {P15_59206, D11_59207, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128396, uint32_t(7)); });
Value W9_59208 = TX(9297);
(void)({ const Value t128397[] = {P15_59206, W9_59208, TX(9298), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128397, uint32_t(6)); });
(void)({ const Value t128398 = P15_59206; ({ const Value t128399[] = {W9_59208, Value(0.45), TX(123), Value(0.7)}; invoke(t128398, NM(117), SITE(80135), t128399, uint32_t(4)); }); });
(void)({ const Value t128400 = P15_59206; ({ const Value t128401[] = {({ const Value t128402[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128402, uint32_t(4)); }), TX(70)}; invoke(t128400, NM(116), SITE(80136), t128401, uint32_t(2)); }); });
(void)({ const Value t128403 = P15_59206; ({ const Value t128404[] = {TX(9299), Value(1.2), TX(70), Value(1.0)}; invoke(t128403, NM(117), SITE(80137), t128404, uint32_t(4)); }); });
(void)({ const Value t128405 = P15_59206; ({ const Value t128406[] = {TX(9300), Value(0.8), TX(70), Value(1.0)}; invoke(t128405, NM(117), SITE(80138), t128406, uint32_t(4)); }); });
Value S44_59209 = TX(9301);
(void)({ const Value t128407 = P15_59206; ({ const Value t128408[] = {S44_59209}; invoke(t128407, NM(116), SITE(80139), t128408, uint32_t(1)); }); });
(void)({ const Value t128409 = P15_59206; ({ const Value t128410[] = {S44_59209, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128409, NM(127), SITE(80140), t128410, uint32_t(4)); }); });
(void)({ const Value t128411 = P15_59206; ({ const Value t128412[] = {TX(9302), Value(0.5), TX(123), Value(0.85)}; invoke(t128411, NM(117), SITE(80141), t128412, uint32_t(4)); }); });
(void)({ const Value t128413 = P15_59206; ({ const Value t128414[] = {TX(287), TX(9303), TX(6947)}; invoke(t128413, NM(133), SITE(80142), t128414, uint32_t(3)); }); });
(void)({ const Value t128415 = P15_59206; ({ const Value t128416[] = {TX(9304), Value(0.55), TX(123), Value(0.85)}; invoke(t128415, NM(128), SITE(80143), t128416, uint32_t(4)); }); });
(void)({ const Value t128417 = P15_59206; ({ const Value t128418[] = {TX(9305), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128417, NM(135), SITE(80144), t128418, uint32_t(4)); }); });
Value H7_59210 = TX(9306);
(void)({ const Value t128419 = P15_59206; ({ const Value t128420[] = {H7_59210, TX(119)}; invoke(t128419, NM(116), SITE(80145), t128420, uint32_t(2)); }); });
(void)({ const Value t128421 = P15_59206; ({ const Value t128422[] = {H7_59210, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128421, NM(127), SITE(80146), t128422, uint32_t(4)); }); });
(void)({ const Value t128423 = P15_59206; ({ const Value t128424[] = {H7_59210, Value(0.5), TX(123), Value(0.7)}; invoke(t128423, NM(117), SITE(80147), t128424, uint32_t(4)); }); });
(void)({ const Value t128425 = P15_59206; ({ const Value t128426[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128425, NM(136), SITE(80148), t128426, uint32_t(4)); }); });
(void)({ const Value t128427 = P15_59206; ({ const Value t128428[] = {({ const Value t128429[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128429, uint32_t(5)); }), TX(70)}; invoke(t128427, NM(116), SITE(80149), t128428, uint32_t(2)); }); });
Value L5_59211 = TX(9307);
(void)({ const Value t128430 = P15_59206; ({ const Value t128431[] = {L5_59211, TX(70)}; invoke(t128430, NM(129), SITE(80150), t128431, uint32_t(2)); }); });
(void)({ const Value t128432 = P15_59206; ({ const Value t128433[] = {TX(60), TX(9308), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128432, NM(133), SITE(80151), t128433, uint32_t(3)); }); });
(void)({ const Value t128434 = P15_59206; ({ const Value t128435[] = {TX(143), TX(9309), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128434, NM(133), SITE(80152), t128435, uint32_t(3)); }); });
(void)({ const Value t128436 = P15_59206; ({ const Value t128437[] = {TX(144), TX(9310), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128436, NM(133), SITE(80153), t128437, uint32_t(3)); }); });
for (Walk t128438(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128438.next();) { Value y_59213 = t128438.now();
(void)({ const Value t128439 = P15_59206; ({ const Value t128440[] = {glue({TX(9311), y_59213, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59213) - 74.0)), 1.6) * 0.072)))), TX(1), y_59213}), Value(0.25), TX(6947), Value(0.55)}; invoke(t128439, NM(128), SITE(80154), t128440, uint32_t(4)); }); });
}
(void)({ const Value t128441 = P15_59206; ({ const Value t128442[] = {L5_59211, Value(0.45), TX(123), Value(0.8)}; invoke(t128441, NM(128), SITE(80155), t128442, uint32_t(4)); }); });
(void)({ const Value t128443 = P15_59206; ({ const Value t128444[] = {TX(9312), Value(0.5), TX(123), Value(0.7)}; invoke(t128443, NM(128), SITE(80156), t128444, uint32_t(4)); }); });
Value K2_59212 = TX(9313);
(void)({ const Value t128445 = P15_59206; ({ const Value t128446[] = {K2_59212, TX(119)}; invoke(t128445, NM(129), SITE(80157), t128446, uint32_t(2)); }); });
(void)({ const Value t128447 = P15_59206; ({ const Value t128448[] = {K2_59212, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128447, NM(135), SITE(80158), t128448, uint32_t(4)); }); });
(void)({ const Value t128449 = P15_59206; ({ const Value t128450[] = {K2_59212, Value(0.4), TX(123), Value(0.7)}; invoke(t128449, NM(128), SITE(80159), t128450, uint32_t(4)); }); });
return undefined;
}
// rear 32492
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60113 = c[0]; 
Value D11_60114 = ({ const Value t134143[] = {G.B40_880}; call(G.sym_803, undefined, t134143, uint32_t(1)); }); Value Q6_60115 = TX(10462);
(void)({ const Value t134144 = P15_60113; ({ const Value t134145[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134144, NM(150), SITE(82396), t134145, uint32_t(3)); }); });
(void)({ const Value t134146[] = {P15_60113, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t134146, uint32_t(4)); });
(void)({ const Value t134147 = P15_60113; ({ const Value t134148[] = {({ const Value t134149[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t134149, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t134147, NM(116), SITE(82397), t134148, uint32_t(2)); }); });
(void)({ const Value t134150 = P15_60113; ({ const Value t134151[] = {Q6_60115, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134150, NM(129), SITE(82398), t134151, uint32_t(2)); }); });
(void)({ const Value t134152 = P15_60113; ({ const Value t134153[] = {D11_60114}; invoke(t134152, NM(116), SITE(82399), t134153, uint32_t(1)); }); });
(void)({ const Value t134154[] = {P15_60113, D11_60114, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t134154, uint32_t(5)); });
(void)({ const Value t134155 = P15_60113; ({ const Value t134156[] = {Q6_60115, Value(0.3), TX(123), Value(0.7)}; invoke(t134155, NM(128), SITE(82400), t134156, uint32_t(4)); }); });
Value W9_60116 = TX(10463);
(void)({ const Value t134157 = P15_60113; ({ const Value t134158[] = {W9_60116, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t134157, NM(116), SITE(82401), t134158, uint32_t(2)); }); });
(void)({ const Value t134159 = P15_60113; ({ const Value t134160[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t134159, NM(127), SITE(82402), t134160, uint32_t(4)); }); });
{ double y_60125 = 100.0;
for (; (y_60125 < 132.0); (void)(y_60125 = (y_60125 + 2.6))) {
(void)({ const Value t134162 = P15_60113; ({ const Value t134163[] = {glue({TX(89), Value(((-55.0) + ((y_60125 - 98.0) * 0.125))), TX(1), Value(y_60125), TX(69), Value((55.0 - ((y_60125 - 98.0) * 0.125))), TX(1), Value(y_60125)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t134162, NM(117), SITE(82403), t134163, uint32_t(4)); }); });
} }
(void)({ const Value t134164 = P15_60113; ({ const Value t134165[] = {W9_60116, Value(0.5), TX(123), Value(0.8)}; invoke(t134164, NM(117), SITE(82404), t134165, uint32_t(4)); }); });
(void)({ const Value t134166 = P15_60113; ({ const Value t134167[] = {TX(10465), Value(0.9), TX(70)}; invoke(t134166, NM(117), SITE(82405), t134167, uint32_t(3)); }); });
(void)({ const Value t134168 = P15_60113; ({ const Value t134169[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t134168, NM(117), SITE(82406), t134169, uint32_t(4)); }); });
(void)({ const Value t134170 = P15_60113; ({ const Value t134171[] = {({ const Value t134172[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t134172, uint32_t(4)); }), TX(70)}; invoke(t134170, NM(116), SITE(82407), t134171, uint32_t(2)); }); });
Value G23_60117 = TX(10467);
(void)({ const Value t134173 = P15_60113; ({ const Value t134174[] = {G23_60117, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134173, NM(127), SITE(82408), t134174, uint32_t(4)); }); });
(void)({ const Value t134175 = P15_60113; ({ const Value t134176[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t134175, NM(117), SITE(82409), t134176, uint32_t(4)); }); });
Value N8_60118 = TX(10469);
(void)({ const Value t134177 = P15_60113; ({ const Value t134178[] = {N8_60118, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t134177, NM(127), SITE(82410), t134178, uint32_t(4)); }); });
(void)({ const Value t134179 = P15_60113; ({ const Value t134180[] = {N8_60118, Value(0.35), TX(123), Value(0.5)}; invoke(t134179, NM(117), SITE(82411), t134180, uint32_t(4)); }); });
Value Y_60119 = TX(10470);
(void)({ const Value t134181 = P15_60113; ({ const Value t134182[] = {Y_60119, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134181, NM(127), SITE(82412), t134182, uint32_t(4)); }); });
(void)({ const Value t134183 = P15_60113; ({ const Value t134184[] = {Y_60119, Value(0.4), TX(123), Value(0.6)}; invoke(t134183, NM(117), SITE(82413), t134184, uint32_t(4)); }); });
(void)({ const Value t134185 = P15_60113; ({ const Value t134186[] = {({ const Value t134187[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t134187, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134185, NM(116), SITE(82414), t134186, uint32_t(3)); }); });
(void)({ const Value t134188 = P15_60113; ({ const Value t134189[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t134188, NM(136), SITE(82415), t134189, uint32_t(4)); }); });
(void)({ const Value t134190 = P15_60113; ({ const Value t134191[] = {({ const Value t134192[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134192, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134190, NM(116), SITE(82416), t134191, uint32_t(3)); }); });
(void)({ const Value t134193 = P15_60113; ({ const Value t134194[] = {({ const Value t134195[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134195, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134193, NM(116), SITE(82417), t134194, uint32_t(3)); }); });
(void)({ const Value t134196 = P15_60113; ({ const Value t134197[] = {({ const Value t134198[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t134198, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134196, NM(116), SITE(82418), t134197, uint32_t(3)); }); });


Value L5_60122 = f9045(66.0, 136.4);
(void)({ const Value t134199 = P15_60113; ({ const Value t134200[] = {L5_60122, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t134199, NM(129), SITE(82419), t134200, uint32_t(2)); }); });
(void)({ const Value t134201 = P15_60113; ({ const Value t134202[] = {TX(60), f9045(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t134201, NM(133), SITE(82420), t134202, uint32_t(3)); }); });
(void)({ const Value t134203 = P15_60113; ({ const Value t134204[] = {TX(143), f9045(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t134203, NM(133), SITE(82421), t134204, uint32_t(3)); }); });
(void)({ const Value t134205 = P15_60113; ({ const Value t134206[] = {TX(144), f9045(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t134205, NM(133), SITE(82422), t134206, uint32_t(3)); }); });
(void)({ const Value t134207 = P15_60113; ({ const Value t134208[] = {TX(60), f9045(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t134207, NM(133), SITE(82423), t134208, uint32_t(3)); }); });
(void)({ const Value t134209 = P15_60113; ({ const Value t134210[] = {f9045(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t134209, NM(129), SITE(82424), t134210, uint32_t(2)); }); });
{ double y_60139 = 68.0;
for (; (y_60139 < 135.0); (void)(y_60139 = (y_60139 + 1.9))) {
(void)({ const Value t134212 = P15_60113; ({ const Value t134213[] = {glue({TX(89), add(f9044(y_60139, 0.0), Value(0.6)), TX(1), Value(y_60139), TX(69), Value((num(f9044(y_60139, 1.0)) - 0.6)), TX(1), Value(y_60139)}), Value(0.22), TX(70), Value(0.3)}; invoke(t134212, NM(128), SITE(82425), t134213, uint32_t(4)); }); });
} }
(void)({ const Value t134214 = P15_60113; ({ const Value t134215[] = {L5_60122, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134214, NM(135), SITE(82426), t134215, uint32_t(4)); }); });
(void)({ const Value t134216 = P15_60113; ({ const Value t134217[] = {L5_60122, Value(0.5), TX(123), Value(0.85)}; invoke(t134216, NM(128), SITE(82427), t134217, uint32_t(4)); }); });
Value U2_60123 = TX(10471);
(void)({ const Value t134218 = P15_60113; ({ const Value t134219[] = {U2_60123, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134218, NM(116), SITE(82428), t134219, uint32_t(2)); }); });
(void)({ const Value t134220 = P15_60113; ({ const Value t134221[] = {U2_60123, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t134220, NM(127), SITE(82429), t134221, uint32_t(4)); }); });
(void)({ const Value t134222 = P15_60113; ({ const Value t134223[] = {U2_60123, Value(0.4), TX(123), Value(0.8)}; invoke(t134222, NM(117), SITE(82430), t134223, uint32_t(4)); }); });
(void)({ const Value t134224 = P15_60113; ({ const Value t134225[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134224, NM(127), SITE(82431), t134225, uint32_t(4)); }); });
(void)({ const Value t134226 = P15_60113; ({ const Value t134227[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t134226, NM(117), SITE(82432), t134227, uint32_t(4)); }); });
(void)({ const Value t134228 = P15_60113; ({ const Value t134229[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t134228, NM(117), SITE(82433), t134229, uint32_t(4)); }); });
(void)({ const Value t134230 = P15_60113; ({ const Value t134231[] = {({ const Value t134232[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t134232, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t134230, NM(116), SITE(82434), t134231, uint32_t(3)); }); });
(void)({ const Value t134233 = P15_60113; ({ const Value t134234[] = {({ const Value t134235[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t134235, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t134233, NM(116), SITE(82435), t134234, uint32_t(3)); }); });
(void)({ const Value t134236 = P15_60113; ({ const Value t134237[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t134236, NM(128), SITE(82436), t134237, uint32_t(4)); }); });
(void)({ const Value t134238 = P15_60113; ({ const Value t134239[] = {TX(10476), TX(70)}; invoke(t134238, NM(116), SITE(82437), t134239, uint32_t(2)); }); });
(void)({ const Value t134240 = P15_60113; ({ const Value t134241[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t134240, NM(153), SITE(82438), t134241, uint32_t(5)); }); });
Value R6_60124 = TX(10477);
(void)({ const Value t134242 = P15_60113; ({ const Value t134243[] = {R6_60124}; invoke(t134242, NM(116), SITE(82439), t134243, uint32_t(1)); }); });
(void)({ const Value t134244 = P15_60113; ({ const Value t134245[] = {R6_60124, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134244, NM(127), SITE(82440), t134245, uint32_t(4)); }); });
(void)({ const Value t134246 = P15_60113; ({ const Value t134247[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t134246, NM(117), SITE(82441), t134247, uint32_t(4)); }); });
return undefined;
}
// draw 35291
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60963 = c[0]; Value L5_60964 = c[1]; Value X_60965 = c[2]; 
const Value t139361 = listOf(({ const Value t139360[] = {P15_60963, L5_60964, X_60965, made(SHAPE(1479), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139360, uint32_t(4)); })); Value x_60966 = element(t139361, 0.0); Value y_60967 = element(t139361, 1.0);
(void)({ const Value t139362[] = {P15_60963, glue({TX(122), ({ const Value t139363[] = {Value((num(y_60967) * 0.18))}; call(G.N3_922, undefined, t139363, uint32_t(1)); }), TX(124), ({ const Value t139364[] = {Value((num(x_60966) * 0.62))}; call(G.N3_922, undefined, t139364, uint32_t(1)); }), TX(1), ({ const Value t139365[] = {Value((num(y_60967) * 0.18))}; call(G.N3_922, undefined, t139365, uint32_t(1)); }), TX(67), ({ const Value t139366[] = {Value((num(x_60966) * 0.56))}; call(G.N3_922, undefined, t139366, uint32_t(1)); }), TX(1), ({ const Value t139367[] = {Value((num(y_60967) * 0.9))}; call(G.N3_922, undefined, t139367, uint32_t(1)); }), TX(160), ({ const Value t139368[] = {Value((num(y_60967) * 0.94))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(124), ({ const Value t139369[] = {Value(((-num(x_60966)) * 0.56))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(1), ({ const Value t139370[] = {Value((num(y_60967) * 0.9))}; call(G.N3_922, undefined, t139370, uint32_t(1)); }), TX(67), ({ const Value t139371[] = {Value(((-num(x_60966)) * 0.62))}; call(G.N3_922, undefined, t139371, uint32_t(1)); }), TX(1), ({ const Value t139372[] = {Value((num(y_60967) * 0.18))}; call(G.N3_922, undefined, t139372, uint32_t(1)); }), TX(160), ({ const Value t139373[] = {Value((num(y_60967) * 0.18))}; call(G.N3_922, undefined, t139373, uint32_t(1)); }), TX(91)}), Value(0.0), y_60967, Value(0.15)}; call(G.raise_929, undefined, t139362, uint32_t(5)); });
(void)({ const Value t139374[] = {P15_60963, Value(0.0), Value(0.0), Value((num(y_60967) * 0.14)), Value((num(y_60967) * 0.96)), Value(5.0), Value((num(x_60966) * 0.5)), made(SHAPE(1488), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139374, uint32_t(8)); });
(void)({ const Value t139375[] = {P15_60963, Value((num(x_60966) * 1.42)), Value((num(x_60966) * 1.4)), Value(0.0), add(L5_60964, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139375, uint32_t(8)); });
if (!truthy(get(get(P15_60963, NM(171), SITE(84212)), NM(628), SITE(84213)))) {
(void)({ const Value t139376[] = {P15_60963, glue({TX(122), ({ const Value t139377[] = {Value((num(y_60967) * 0.18))}; call(G.N3_922, undefined, t139377, uint32_t(1)); }), TX(124), ({ const Value t139378[] = {Value((num(x_60966) * 0.62))}; call(G.N3_922, undefined, t139378, uint32_t(1)); }), TX(1), ({ const Value t139379[] = {Value((num(y_60967) * 0.18))}; call(G.N3_922, undefined, t139379, uint32_t(1)); }), TX(67), ({ const Value t139380[] = {Value((num(x_60966) * 0.56))}; call(G.N3_922, undefined, t139380, uint32_t(1)); }), TX(1), ({ const Value t139381[] = {Value((num(y_60967) * 0.9))}; call(G.N3_922, undefined, t139381, uint32_t(1)); }), TX(160), ({ const Value t139382[] = {Value((num(y_60967) * 0.94))}; call(G.N3_922, undefined, t139382, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139376, uint32_t(4)); });
}

(void)({ const Value t139383 = P15_60963; ({ const Value t139384[] = {f9175(0.0, 8.0, L5_60964), TX(70), Value(0.9)}; invoke(t139383, NM(116), SITE(84214), t139384, uint32_t(3)); }); });
(void)({ const Value t139385 = P15_60963; ({ const Value t139386[] = {f9175(21.0, 8.0, L5_60964), TX(70), Value(0.9)}; invoke(t139385, NM(129), SITE(84215), t139386, uint32_t(3)); }); });
(void)({ const Value t139387 = P15_60963; ({ const Value t139388[] = {f9175(0.0, 8.0, L5_60964), Value(0.7), TX(116), Value(0.8)}; invoke(t139387, NM(117), SITE(84216), t139388, uint32_t(4)); }); });
(void)({ const Value t139389 = P15_60963; ({ const Value t139390[] = {f9175(21.0, 8.0, L5_60964), Value(0.7), TX(116), Value(0.8)}; invoke(t139389, NM(128), SITE(84217), t139390, uint32_t(4)); }); });
(void)({ const Value t139391[] = {P15_60963, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1492), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139391, uint32_t(3)); });
(void)({ const Value t139392 = P15_60963; ({ const Value t139393[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139392, NM(128), SITE(84218), t139393, uint32_t(4)); }); });
return undefined;
}
// draw 35489
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61102 = c[0]; Value L5_61103 = c[1]; Value X_61104 = c[2]; 
const Value t139684 = listOf(({ const Value t139683[] = {P15_61102, L5_61103, X_61104, made(SHAPE(1479), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139683, uint32_t(4)); })); Value x_61105 = element(t139684, 0.0); Value y_61106 = element(t139684, 1.0);
(void)({ const Value t139685[] = {P15_61102, ({ const Value t139686[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_61106) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139686, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139685, uint32_t(4)); });
(void)({ const Value t139687 = P15_61102; ({ const Value t139688[] = {glue({TX(122), ({ const Value t139689[] = {Value((num(L5_61103) * 0.13))}; call(G.N3_922, undefined, t139689, uint32_t(1)); }), TX(11334), ({ const Value t139690[] = {Value((num(L5_61103) * 0.13))}; call(G.N3_922, undefined, t139690, uint32_t(1)); }), TX(10506), ({ const Value t139691[] = {Value((num(y_61106) - 4.0))}; call(G.N3_922, undefined, t139691, uint32_t(1)); }), TX(127), ({ const Value t139692[] = {Value((num(y_61106) - 4.0))}; call(G.N3_922, undefined, t139692, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139687, NM(128), SITE(84246), t139688, uint32_t(4)); }); });
Value q2_61107 = ({ const Value t139693[] = {Value((num(L5_61103) - 40.0))}; call(X_61104, undefined, t139693, uint32_t(1)); });
(void)({ const Value t139694[] = {P15_61102, Value((num(q2_61107) * 0.52)), Value((num(q2_61107) * 0.9)), Value((num(L5_61103) - 76.0)), Value((num(L5_61103) - 44.0))}; call(G.lid3_933, undefined, t139694, uint32_t(5)); });
(void)({ x_61105; undefined; });
return undefined;
}
// draw 35551
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61155 = c[0]; Value L5_61156 = c[1]; Value X_61157 = c[2]; 
double y_61158 = (num(L5_61156) - 4.0); double q2_61159 = (num(({ const Value t139816[] = {Value((y_61158 - 6.0))}; call(X_61157, undefined, t139816, uint32_t(1)); })) * 0.74);
(void)({ const Value t139817 = P15_61155; ({ const Value t139818[] = {glue({TX(89), ({ const Value t139819[] = {Value((-q2_61159))}; call(G.N3_922, undefined, t139819, uint32_t(1)); }), TX(1), ({ const Value t139820[] = {Value((y_61158 - 8.0))}; call(G.N3_922, undefined, t139820, uint32_t(1)); }), TX(90), ({ const Value t139821[] = {Value(((-q2_61159) * 0.5))}; call(G.N3_922, undefined, t139821, uint32_t(1)); }), TX(1), ({ const Value t139822[] = {Value((y_61158 + 0.6))}; call(G.N3_922, undefined, t139822, uint32_t(1)); }), TX(160), ({ const Value t139823[] = {Value((y_61158 + 1.0))}; call(G.N3_922, undefined, t139823, uint32_t(1)); }), TX(90), ({ const Value t139824[] = {Value((q2_61159 * 0.5))}; call(G.N3_922, undefined, t139824, uint32_t(1)); }), TX(1), ({ const Value t139825[] = {Value((y_61158 + 0.6))}; call(G.N3_922, undefined, t139825, uint32_t(1)); }), TX(67), ({ const Value t139826[] = {Value(q2_61159)}; call(G.N3_922, undefined, t139826, uint32_t(1)); }), TX(1), ({ const Value t139827[] = {Value((y_61158 - 8.0))}; call(G.N3_922, undefined, t139827, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139817, NM(117), SITE(84269), t139818, uint32_t(4)); }); });
(void)({ const Value t139828[] = {P15_61155, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139828, uint32_t(3)); });
return undefined;
}
// function 35668
Value w9235(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61258 = c.fn->held_()[0];  const Value t139994 = listOf(c[0]); Value b_61260 = element(t139994, 0.0); Value h4_61261 = element(t139994, 1.0); 
return element(({ const Value t139995 = self; ({ const Value t139996[] = {b_61260, h4_61261, o_61258}; invoke(t139995, NM(81), SITE(84329), t139996, uint32_t(3)); }); }), 1.0);
}
// door 36252
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61529 = c[0]; 
(void)({ const Value t140845 = D11_61529; ({ const Value t140846[] = {({ const Value t140847 = D11_61529; ({ const Value t140848[] = {Value(0.0), Value(60.0)}; invoke(t140847, NM(1274), SITE(84774), t140848, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140845, NM(127), SITE(84775), t140846, uint32_t(2)); }); });
Value I2_61530 = TX(11407);
(void)({ const Value t140849 = D11_61529; ({ const Value t140850[] = {I2_61530, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140849, NM(116), SITE(84776), t140850, uint32_t(2)); }); });
(void)({ const Value t140851 = D11_61529; ({ const Value t140852[] = {I2_61530, Value(0.6), TX(70), Value(0.8)}; invoke(t140851, NM(48), SITE(84777), t140852, uint32_t(4)); }); });
(void)({ const Value t140853 = D11_61529; ({ const Value t140854[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140853, NM(117), SITE(84778), t140854, uint32_t(4)); }); });
(void)({ const Value t140855 = D11_61529; ({ const Value t140856[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140855, NM(117), SITE(84779), t140856, uint32_t(4)); }); });
(void)({ const Value t140857 = D11_61529; ({ const Value t140858[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140857, NM(117), SITE(84780), t140858, uint32_t(4)); }); });
(void)({ const Value t140859 = D11_61529; ({ const Value t140860[] = {({ const Value t140861 = D11_61529; ({ const Value t140862[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140861, NM(488), SITE(84781), t140862, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140859, NM(116), SITE(84782), t140860, uint32_t(4)); }); });
(void)({ const Value t140863 = D11_61529; ({ const Value t140864[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140863, NM(117), SITE(84783), t140864, uint32_t(5)); }); });
(void)({ const Value t140865 = D11_61529; ({ const Value t140866[] = {({ const Value t140867 = D11_61529; ({ const Value t140868[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140867, NM(15), SITE(84784), t140868, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140865, NM(116), SITE(84785), t140866, uint32_t(4)); }); });
(void)({ const Value t140869[] = {D11_61529, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140869, uint32_t(5)); });
(void)({ const Value t140870 = D11_61529; ({ const Value t140871[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140870, NM(117), SITE(84786), t140871, uint32_t(5)); }); });
(void)({ const Value t140872 = D11_61529; ({ const Value t140873[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140872, NM(117), SITE(84787), t140873, uint32_t(5)); }); });
return undefined;
}
// door 36777
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61647 = c[0]; 
(void)({ const Value t141529 = D11_61647; ({ const Value t141530[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141529, NM(117), SITE(85098), t141530, uint32_t(4)); }); });
Value I2_61648 = TX(11499);
(void)({ const Value t141531 = D11_61647; ({ const Value t141532[] = {I2_61648, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141531, NM(116), SITE(85099), t141532, uint32_t(2)); }); });
for (Walk t141533(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141533.next();) { Value h4_61649 = t141533.now();
{
(void)({ const Value t141534 = D11_61647; ({ const Value t141535[] = {listed({listed({Value(4.0), h4_61649}), listed({Value(60.0), h4_61649})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141534, NM(117), SITE(85100), t141535, uint32_t(4)); }); });
(void)({ const Value t141536 = D11_61647; ({ const Value t141537[] = {listed({listed({Value(4.0), add(h4_61649, Value(0.5))}), listed({Value(60.0), add(h4_61649, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141536, NM(117), SITE(85101), t141537, uint32_t(4)); }); });
}
}
(void)({ const Value t141538 = D11_61647; ({ const Value t141539[] = {I2_61648, Value(0.4), TX(70), Value(0.7)}; invoke(t141538, NM(48), SITE(85102), t141539, uint32_t(4)); }); });
(void)({ const Value t141540 = D11_61647; ({ const Value t141541[] = {({ const Value t141542 = D11_61647; ({ const Value t141543[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141542, NM(488), SITE(85103), t141543, uint32_t(5)); }); }), TX(70)}; invoke(t141540, NM(116), SITE(85104), t141541, uint32_t(2)); }); });
(void)({ const Value t141544 = D11_61647; ({ const Value t141545[] = {({ const Value t141546 = D11_61647; ({ const Value t141547[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141546, NM(488), SITE(85105), t141547, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141544, NM(116), SITE(85106), t141545, uint32_t(4)); }); });
(void)({ const Value t141548[] = {D11_61647, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141548, uint32_t(6)); });
(void)({ const Value t141549 = D11_61647; ({ const Value t141550[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141549, NM(116), SITE(85107), t141550, uint32_t(4)); }); });
(void)({ const Value t141551 = D11_61647; ({ const Value t141552[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141551, NM(117), SITE(85108), t141552, uint32_t(5)); }); });
(void)({ const Value t141553[] = {D11_61647, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141553, uint32_t(4)); });
return undefined;
}
// translate 38699
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62049 = c[0]; Value y_62050 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142674 = get(G.P2_1043, NM(187), SITE(85779)); ({ const Value t142675[] = {self, x_62049, y_62050}; invoke(t142674, NM(467), SITE(85780), t142675, uint32_t(3)); }); });
return undefined;
}
// resetTransform 38721
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142682 = get(G.P2_1043, NM(2912), SITE(85787)); ({ const Value t142683[] = {self}; invoke(t142682, NM(467), SITE(85788), t142683, uint32_t(1)); }); });
return undefined;
}
// wet 39023
Value w9463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62189 = c[0]; Value z_62190 = c[1]; 
if (((({ Value t142926 = get(self, NM(60), SITE(86025)); equal(t142926, ({ 0.0; undefined; })); }) || less(X_62189, get(self, NM(60), SITE(86026)), 0)) || less(X_62189, get(self, NM(129), SITE(86027)), 1))) {
(void)({ const Value t142927 = self; ({ const Value t142928[] = {X_62189, X_62189}; invoke(t142927, NM(100), SITE(86028), t142928, uint32_t(2)); }); });
}
for (Walk t142929(get(self, NM(117), SITE(86029))); t142929.next();) { Value b_62191 = t142929.now();
{
Value S44_62192 = ({ const Value t142930 = self; ({ const Value t142931[] = {b_62191, X_62189}; invoke(t142930, NM(572), SITE(86030), t142931, uint32_t(2)); }); });
if (truthy(({ const Value t142933 = ({ const Value t142932 = S44_62192; !truthy(t142932) ? t142932 : Value(less(z_62190, Value((num(get(b_62191, NM(450), SITE(86031))) * 0.93)), 1)); }); !truthy(t142933) ? t142933 : Value(less(z_62190, Value((num(element(S44_62192, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// still4 39149
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62205 = c[0]; Value H7_62206 = c[1]; Value far8_62207 = c[2]; Value own9_62208 = c[3]; 
return ({ Value t142962 = ({ const Value t142957 = K2_62205; ({ const Value t142958[] = {H7_62206, far8_62207}; invoke(t142957, NM(524), SITE(86056), t142958, uint32_t(2)); }); }); double t142963 = (0.58 - (0.5 * num(({ const Value t142959[] = {K2_62205}; call(G.roughOf_1092, undefined, t142959, uint32_t(1)); })))); f473(K2_62205, H7_62206, far8_62207, t142962, t142963, ({ const Value t142960 = get(K2_62205, NM(207), SITE(86057)); ({ const Value t142961[] = {own9_62208}; invoke(t142960, NM(193), SITE(86058), t142961, uint32_t(1)); }); }), Value(90.0)); });
}
// wideOf 41007
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value t_63156 = c[0]; 
Value k_63157 = ({ const Value t145339 = ({ Value t145338 = G.EM_1202; element(t145338, ({ const Value t145337[] = {t_63156}; call(G.script_1200, undefined, t145337, uint32_t(1)); })); }); truthy(t145339) ? t145339 : Value(0.54); });
Value n3_63158 = Value(0.0);
{ double i_63159 = 0.0;
for (; ({ double t145341 = i_63159; less(Value(t145341), lengthOf(t_63156, SITE(87561)), 0); }); (i_63159 = (i_63159 + 1.0))) {
if (!truthy(({ const Value t145342[] = {({ const Value t145343 = t_63156; ({ const Value t145344[] = {Value(i_63159)}; invoke(t145343, NM(738), SITE(87562), t145344, uint32_t(1)); }); })}; call(G.mark_1199, undefined, t145342, uint32_t(1)); }))) {
(void)(n3_63158 = ({ Value t145347 = n3_63158; add(t145347, (less(({ const Value t145345 = t_63156; ({ const Value t145346[] = {Value(i_63159)}; invoke(t145345, NM(738), SITE(87563), t145346, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_63157)); }));
}
} }
return n3_63158;
}
// japan 41143
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value i_63192 = c[0]; 
return (equal(get(i_63192, NM(256), SITE(87611)), TX(525)) ? TX(2) : (equal(get(i_63192, NM(623), SITE(87610)), TX(1293)) ? (truthy(Jmod(num(({ const Value t145407 = get(i_63192, NM(716), SITE(87609)); !t145407.none() ? t145407 : Value(0.0); })), 2.0)) ? TX(53) : TX(2184)) : ({ const Value t145409 = ({ const Value t145408[] = {i_63192, listed({listed({TX(2184), G.RICE_1238}), listed({TX(53), G.TILES_1239})})}; call(G.second3_1240, undefined, t145408, uint32_t(2)); }); truthy(t145409) ? t145409 : TX(2); })));
}
// inIndia 41162
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value w_63202 = c[0]; Value i_63203 = c[1]; 
return Value((equal(get(get(w_63202, NM(104), SITE(87625)), NM(80), SITE(87626)), TX(527)) && equal(({ const Value t145441[] = {w_63202, get(i_63203, NM(103), SITE(87627))}; call(G.peopleAt_1189, undefined, t145441, uint32_t(2)); }), TX(1297))));
}
// q2 42028
Value f9781(Value l_63683, Value f3_63684, Value c2_63668, Value X_63672, Value m3_63671, Value y_63673) { 
(void)({ const Value t146726 = c2_63668; invoke(t146726, NM(119), SITE(88436), nullptr, uint32_t(0)); });
(void)({ const Value t146727 = l_63683; ({ const Value t146728[] = {Value(function(w9782, "", 2, {c2_63668, X_63672, m3_63671, y_63673}, 2))}; invoke(t146727, NM(21), SITE(88437), t146728, uint32_t(1)); }); });
(void)({ const Value t146729 = c2_63668; invoke(t146729, NM(277), SITE(88438), nullptr, uint32_t(0)); });
(void)({ const Value t146730 = f3_63684; set(c2_63668, NM(27), t146730, SITE(88439)); t146730; });
(void)({ const Value t146731 = c2_63668; invoke(t146731, NM(204), SITE(88440), nullptr, uint32_t(0)); });
(void)({ const Value t146732 = c2_63668; invoke(t146732, NM(291), SITE(88441), nullptr, uint32_t(0)); });
return undefined;
}
// function 42030
Value w9782(const Call& c) { (void)c;   const Value c2_63668 = c.fn->held_()[0]; const Value X_63672 = c.fn->held_()[1]; const Value m3_63671 = c.fn->held_()[2]; const Value y_63673 = c.fn->held_()[3];  const Value t146733 = listOf(c[0]); Value a2_63685 = element(t146733, 0.0); Value b_63686 = element(t146733, 1.0); Value e_63687 = c[1]; 
return ({ const Value t146734 = c2_63668; const Value t146735 = element(t146734, (truthy(e_63687) ? TX(257) : TX(258))); ({ const Value t146736[] = {add(X_63672, Value((num(a2_63685) * num(m3_63671)))), Value((num(y_63673) - (num(b_63686) * num(m3_63671))))}; call(t146735, t146734, t146736, uint32_t(2)); }); });
}
// rise 42164
double f9794(Value a3_63776, double peak3_63747, double W9_63746, double h4_63745, Value i_63742, Value K2_63741, Value P15_63744) { 
return ({ double t146983 = f9790(a3_63776, peak3_63747, W9_63746, h4_63745, i_63742, K2_63741, P15_63744); (t146983 - f9789(a3_63776, K2_63741, i_63742, P15_63744)); });
}
// balloonup 43075
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64201 = c[0]; Value q2_64202 = c[1]; Value T6_64203 = c[2]; 
const Value t148275 = K2_64201; needObject(t148275); Value c2_64204 = get(t148275, NM(186), SITE(89561)); const Value t148276 = T6_64203; needObject(t148276); Value x_64205 = get(t148276, NM(7), SITE(89562)); Value y_64206 = get(t148276, NM(8), SITE(89563)); Value m3_64207 = get(t148276, NM(302), SITE(89564)); double up6_64208 = (4.0 + (3.0 * std::sin(num(({ double t148277 = (num(get(K2_64201, NM(507), SITE(89565))) * 0.05); add(Value(t148277), get(q2_64202, NM(532), SITE(89566))); }))))); double R6_64209 = (8.5 * num(m3_64207)); double Y_64210 = (num(y_64206) - ((up6_64208 + 17.0) * num(m3_64207)));
{ double e_64211 = 0.0;
for (; (e_64211 < 7.0); (e_64211 = (e_64211 + 1.0))) {
{
(void)({ const Value t148281 = ({ const Value t148279 = T6_64203; ({ const Value t148280[] = {(truthy(double(i32(e_64211) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148279, NM(204), SITE(89567), t148280, uint32_t(1)); }); }); set(c2_64204, NM(27), t148281, SITE(89568)); t148281; });
(void)({ const Value t148282 = c2_64204; invoke(t148282, NM(119), SITE(89569), nullptr, uint32_t(0)); });
(void)({ const Value t148283 = c2_64204; ({ const Value t148284[] = {x_64205, Value(Y_64210), Value((R6_64209 * (1.0 - (e_64211 / 7.0)))), Value((R6_64209 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148283, NM(324), SITE(89570), t148284, uint32_t(7)); }); });
(void)({ const Value t148285 = c2_64204; invoke(t148285, NM(204), SITE(89571), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148286 = get(T6_64203, NM(190), SITE(89572)); set(c2_64204, NM(289), t148286, SITE(89573)); t148286; });
(void)({ const double t148287 = 0.8; set(c2_64204, NM(290), Value(t148287), SITE(89574)); t148287; });
(void)({ const Value t148288 = c2_64204; invoke(t148288, NM(119), SITE(89575), nullptr, uint32_t(0)); });
(void)({ const Value t148289 = c2_64204; ({ const Value t148290[] = {x_64205, Value(Y_64210), Value(R6_64209), Value((R6_64209 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148289, NM(324), SITE(89576), t148290, uint32_t(7)); }); });
(void)({ const Value t148291 = c2_64204; ({ const Value t148292[] = {Value((num(x_64205) - (R6_64209 * 0.5))), Value((Y_64210 + (R6_64209 * 0.94)))}; invoke(t148291, NM(326), SITE(89577), t148292, uint32_t(2)); }); });
(void)({ const Value t148293 = c2_64204; ({ const Value t148294[] = {Value((num(x_64205) - (0.8 * num(m3_64207)))), Value((num(y_64206) - ((up6_64208 + 1.4) * num(m3_64207))))}; invoke(t148293, NM(276), SITE(89578), t148294, uint32_t(2)); }); });
(void)({ const Value t148295 = c2_64204; ({ const Value t148296[] = {add(x_64205, Value((R6_64209 * 0.5))), Value((Y_64210 + (R6_64209 * 0.94)))}; invoke(t148295, NM(326), SITE(89579), t148296, uint32_t(2)); }); });
(void)({ const Value t148297 = c2_64204; ({ const Value t148298[] = {add(x_64205, Value((0.8 * num(m3_64207)))), Value((num(y_64206) - ((up6_64208 + 1.4) * num(m3_64207))))}; invoke(t148297, NM(276), SITE(89580), t148298, uint32_t(2)); }); });
(void)({ const Value t148299 = c2_64204; invoke(t148299, NM(291), SITE(89581), nullptr, uint32_t(0)); });
(void)({ const Value t148302 = ({ const Value t148300 = T6_64203; ({ const Value t148301[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148300, NM(204), SITE(89582), t148301, uint32_t(1)); }); }); set(c2_64204, NM(27), t148302, SITE(89583)); t148302; });
(void)({ const Value t148303 = c2_64204; ({ const Value t148304[] = {Value((num(x_64205) - (0.8 * num(m3_64207)))), Value((num(y_64206) - ((up6_64208 + 1.4) * num(m3_64207)))), Value((1.6 * num(m3_64207))), Value((1.3 * num(m3_64207)))}; invoke(t148303, NM(46), SITE(89584), t148304, uint32_t(4)); }); });
for (Walk t148305(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148305.next();) { Value e_64212 = t148305.now();
(void)({ const Value t148306 = K2_64201; ({ const Value t148307[] = {add(get(q2_64202, NM(103), SITE(89585)), e_64212), get(q2_64202, NM(522), SITE(89586)), ({ Obj* t148308 = object(3); copyInto(t148308, ({ const Value t148309 = K2_64201; ({ const Value t148310[] = {add(get(q2_64202, NM(532), SITE(89587)), e_64212)}; invoke(t148309, NM(578), SITE(89588), t148310, uint32_t(1)); }); })); t148308->put(NM(361), TX(1417)); t148308->put(NM(370), Value((less(e_64212, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148308}; })}; invoke(t148306, NM(579), SITE(89589), t148307, uint32_t(3)); }); });
}
return undefined;
}
// ruin 44634
Value w9943(const Call& c) { (void)c;     Value K2_64961 = c[0]; Value i_64962 = c[1]; Value T6_64963 = c[2]; 
double g_64964 = (num(({ const Value t150656 = K2_64961; ({ const Value t150657[] = {Value(0.5), get(T6_64963, NM(302), SITE(91098))}; invoke(t150656, NM(34), SITE(91099), t150657, uint32_t(2)); }); })) * 1.2); Value P15_64965 = f419(K2_64961, T6_64963, made(SHAPE(1560), {Value(g_64964), Value((less(({ const Value t150658 = T6_64963; ({ const Value t150659[] = {Value(1.0)}; invoke(t150658, NM(61), SITE(91100), t150659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_64966 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150660 = P15_64965; ({ const Value t150661[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_64963, NM(1413), SITE(91101))}; invoke(t150660, NM(487), SITE(91102), t150661, uint32_t(2)); }); });
(void)({ const Value t150662 = P15_64965; ({ const Value t150663[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_64966}; invoke(t150662, NM(487), SITE(91103), t150663, uint32_t(2)); }); });
(void)({ const Value t150664 = P15_64965; ({ const Value t150665[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_64966}; invoke(t150664, NM(487), SITE(91104), t150665, uint32_t(2)); }); });
(void)({ const Value t150666 = P15_64965; ({ const Value t150667[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_64966}; invoke(t150666, NM(487), SITE(91105), t150667, uint32_t(2)); }); });
(void)({ const Value t150668 = P15_64965; ({ const Value t150669[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1564), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150668, NM(495), SITE(91106), t150669, uint32_t(10)); }); });
(void)({ const Value t150670 = P15_64965; ({ const Value t150671[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1564), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150670, NM(495), SITE(91107), t150671, uint32_t(10)); }); });
(void)({ const Value t150672 = P15_64965; ({ const Value t150673[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1564), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150672, NM(495), SITE(91108), t150673, uint32_t(10)); }); });
(void)({ const Value t150674 = P15_64965; ({ const Value t150675[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150674, NM(215), SITE(91109), t150675, uint32_t(2)); }); });
(void)({ const Value t150676 = P15_64965; ({ const Value t150677[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150676, NM(500), SITE(91110), t150677, uint32_t(5)); }); });
(void)({ const Value t150678 = P15_64965; ({ const Value t150679[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150678, NM(500), SITE(91111), t150679, uint32_t(5)); }); });
(void)({ const Value t150680 = P15_64965; ({ const Value t150681[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_64965, NM(190), SITE(91112)), Value(0.8)}; invoke(t150680, NM(210), SITE(91113), t150681, uint32_t(3)); }); });
double t_64967 = (num(get(K2_64961, NM(507), SITE(91114))) * 3.0);
(void)({ const Value t150682 = P15_64965; ({ const Value t150683[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_64967))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_64967))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t150682, NM(487), SITE(91115), t150683, uint32_t(2)); }); });
(void)({ const Value t150684 = P15_64965; ({ const Value t150685[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t150684, NM(493), SITE(91116), t150685, uint32_t(3)); }); });
return undefined;
}
// allotment 46350
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65695 = c[0]; Value q2_65696 = c[1]; Value T6_65697 = c[2]; 
{ double e_65698 = 0.0;
for (; (e_65698 < 3.0); (e_65698 = (e_65698 + 1.0))) {
{
const Value t152339 = listOf(({ const Value t152336 = T6_65697; ({ const Value t152337[] = {({ Value t152338 = get(q2_65696, NM(103), SITE(92143)); add(t152338, Value(((e_65698 - 1.0) * 9.0))); })}; invoke(t152336, NM(81), SITE(92144), t152337, uint32_t(1)); }); })); Value x_65699 = element(t152339, 0.0); Value y_65700 = element(t152339, 1.0); Value P15_65701 = f419(K2_65695, ({ Obj* t152340 = object(3); copyInto(t152340, T6_65697); t152340->put(NM(7), x_65699); t152340->put(NM(8), y_65700); Value{t152340}; }), undefined); double s2_65702 = ({ double t152341 = (num(get(q2_65696, NM(532), SITE(92145))) * 5.0); (t152341 + e_65698); }); Value sum5_65703 = ({ const Value t152342 = get(K2_65695, NM(1483), SITE(92146)); !t152342.none() ? t152342 : Value((1.0 - num(get(K2_65695, NM(294), SITE(92147))))); });
(void)({ const Value t152343 = P15_65701; ({ const Value t152344[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152346 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152346, double(i32((num(({ const Value t152345[] = {Value(s2_65702), Value(1.0)}; call(G.hash_268, undefined, t152345, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152343, NM(494), SITE(92148), t152344, uint32_t(8)); }); });
(void)({ const Value t152347 = P15_65701; ({ const Value t152348[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65702)}; invoke(t152347, NM(495), SITE(92149), t152348, uint32_t(9)); }); });
(void)({ const Value t152349 = P15_65701; ({ const Value t152350[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152349, NM(488), SITE(92150), t152350, uint32_t(5)); }); });
if (less(sum5_65703, Value(0.4), 1)) {
{
{ double u_65704 = 0.0;
for (; (u_65704 < 5.0); (u_65704 = (u_65704 + 1.0))) {
{
(void)({ const Value t152352 = P15_65701; ({ const Value t152353[] = {listed({listed({listed({Value((2.2 + (u_65704 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65704 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152352, NM(210), SITE(92151), t152353, uint32_t(3)); }); });
(void)({ const Value t152354 = P15_65701; ({ const Value t152355[] = {Value((2.2 + (u_65704 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152354, NM(490), SITE(92152), t152355, uint32_t(6)); }); });
}
} }
(void)({ const Value t152356[] = {P15_65701, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1393, undefined, t152356, uint32_t(5)); });
}
}
(void)({ const Value t152357 = P15_65701; ({ const Value t152358[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152357, NM(488), SITE(92153), t152358, uint32_t(5)); }); });
if (less(({ const Value t152359[] = {Value(s2_65702), Value(2.0)}; call(G.hash_268, undefined, t152359, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152360 = P15_65701; ({ const Value t152361[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65701, NM(190), SITE(92154)), Value(1.0)}; invoke(t152360, NM(210), SITE(92155), t152361, uint32_t(3)); }); });
(void)({ const Value t152362 = P15_65701; ({ const Value t152363[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152364 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152364, double(i32(e_65698) & i32(1.0))); })}; invoke(t152362, NM(487), SITE(92156), t152363, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152367 = ({ const Value t152365[] = {K2_65695}; call(G.out_1386, undefined, t152365, uint32_t(1)); }); !truthy(t152367) ? t152367 : ({ const Value t152366[] = {K2_65695}; call(G.warm3_1387, undefined, t152366, uint32_t(1)); }); }))) {
{
(void)({ const Value t152368[] = {K2_65695, q2_65696, Value((2.9 - 9.0)), made(SHAPE(1575), {TX(1080), TX(1393), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152368, uint32_t(4)); });
(void)({ const Value t152369[] = {K2_65695, q2_65696, Value(6.0), made(SHAPE(1576), {TX(1324), TX(1501)}), Value(1.0)}; call(G.one4_1388, undefined, t152369, uint32_t(5)); });
}
}
return undefined;
}
// reedstacks 46660
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65866 = c[0]; Value q2_65867 = c[1]; Value T6_65868 = c[2]; 
Value P15_65869 = f419(K2_65866, T6_65868, undefined);
{ double e_65870 = 0.0;
for (; (e_65870 < 6.0); (e_65870 = (e_65870 + 1.0))) {
{
double a2_65871 = ((e_65870 - 2.5) * 2.2);
(void)({ const Value t152805 = P15_65869; ({ const Value t152806[] = {listed({listed({Value((a2_65871 - 0.9)), Value(0.0)}), listed({Value((a2_65871 - 0.16)), Value(2.2)}), listed({Value((a2_65871 - 0.3)), Value(2.8)}), listed({Value((a2_65871 + 0.3)), Value(2.8)}), listed({Value((a2_65871 + 0.16)), Value(2.2)}), listed({Value((a2_65871 + 0.9)), Value(0.0)})}), ({ Value t152807 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t152807, double(i32(e_65870) & i32(1.0))); })}; invoke(t152805, NM(487), SITE(92428), t152806, uint32_t(2)); }); });
(void)({ const Value t152808 = P15_65869; ({ const Value t152809[] = {listed({listed({listed({Value((a2_65871 - 0.2)), Value(2.1)}), listed({Value((a2_65871 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_65871 - 0.5)), Value(0.1)}), listed({Value((a2_65871 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_65871 + 0.5)), Value(0.1)}), listed({Value((a2_65871 + 0.1)), Value(2.0)})})}), get(P15_65869, NM(190), SITE(92429)), Value(0.7)}; invoke(t152808, NM(210), SITE(92430), t152809, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t152811 = less(get(K2_65866, NM(294), SITE(92431)), Value(0.5), 1); !t152811 ? Value(t152811) : ({ const Value t152810[] = {K2_65866}; call(G.out_1386, undefined, t152810, uint32_t(1)); }); }))) {
(void)({ const Value t152812[] = {K2_65866, q2_65867, Value(8.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(11763), Value((-1.0))})}; call(G.one4_1388, undefined, t152812, uint32_t(4)); });
}
return undefined;
}
// verge_ 48993
Value w10259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66488 = c[0]; Value side8_66489 = c[1]; 
Value v_66490 = ({ const Value t154214 = self; ({ const Value t154215[] = {s2_66488, side8_66489}; invoke(t154214, NM(2943), SITE(93350), t154215, uint32_t(2)); }); });
if (truthy(({ const Value t154216 = get(get(self, NM(4), SITE(93351)), NM(457), SITE(93352)); truthy(t154216) ? t154216 : Value(less(v_66490, Value(0.2), 2)); }))) {
return v_66490;
}
Value r4_66491 = ({ const Value t154217 = self; ({ const Value t154218[] = {Value((num(s2_66488) - 5.0)), add(s2_66488, Value(5.0)), side8_66489}; invoke(t154217, NM(2449), SITE(93353), t154218, uint32_t(3)); }); });
return (equal(r4_66491, null) ? v_66490 : Value(Jmax(0.2, Jmin(num(v_66490), (num(r4_66491) - 0.2)))));
}
// high4 49889
Value w10349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_67034 = c[0]; 
return ({ const Value t155203 = self; ({ const Value t155204[] = {X_67034}; invoke(t155203, NM(227), SITE(94060), t155204, uint32_t(1)); }); });
}
// hashOf 50740
Value w10417(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67240 = c[0]; Value b_67241 = c[1]; 
return ({ const Value t155486[] = {Value(double(i32(num(a2_67240)) | i32(0.0))), Value(47.0), b_67241}; call(G.hash_268, undefined, t155486, uint32_t(3)); });
}
// hear 52209
Value w10520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67614 = c[0]; 
Value T6_67615 = get(self, NM(807), SITE(95177)); Value t_67616 = get(T6_67615, NM(507), SITE(95178));
if ((less(t_67616, get(self, NM(2131), SITE(95179)), 3) && ((num(t_67616) - num(get(self, NM(2131), SITE(95180)))) < 0.095))) {
return undefined;
}
(void)({ const Value t156516 = t_67616; set(self, NM(2131), t156516, SITE(95181)); t156516; });
Value L5_67617 = get(T6_67615, NM(117), SITE(95182)); Value S44_67618 = get(self, NM(2990), SITE(95183)); Value gone2_67620 = Value(array());
for (Walk t156517(S44_67618); t156517.next();) { const Value t156518 = listOf(t156517.now()); Value o_67624 = element(t156518, 0.0); Value id_67625 = element(t156518, 1.0);
if (truthy(({ const Value t156525 = ({ const Value t156522 = ({ const bool t156521 = !truthy(({ const Value t156519 = L5_67617; ({ const Value t156520[] = {o_67624}; invoke(t156519, NM(443), SITE(95184), t156520, uint32_t(1)); }); })); t156521 ? Value(t156521) : get(o_67624, NM(757), SITE(95185)); }); truthy(t156522) ? t156522 : Value(!truthy(get(o_67624, NM(1122), SITE(95186)))); }); truthy(t156525) ? t156525 : Value(({ double t156524 = std::fabs(({ Value t156523 = get(o_67624, NM(103), SITE(95187)); (num(t156523) - num(get(T6_67615, NM(103), SITE(95188)))); })); (t156524 > (f10521(o_67624) * 1.06)); })); }))) {
{
(void)({ const Value t156526 = S44_67618; ({ const Value t156527[] = {o_67624}; invoke(t156526, NM(115), SITE(95189), t156527, uint32_t(1)); }); });
(void)({ const Value t156528 = gone2_67620; ({ const Value t156529[] = {id_67625}; invoke(t156528, NM(2), SITE(95190), t156529, uint32_t(1)); }); });
}
}
}
Value want_67621 = ({ const Value t156532 = ({ const Value t156530 = L5_67617; ({ const Value t156531[] = {Value(function(w10522, "", 1, {S44_67618, T6_67615}, 2))}; invoke(t156530, NM(70), SITE(95191), t156531, uint32_t(1)); }); }); ({ const Value t156533[] = {Value(function(w10523, "", 2, {T6_67615}, 2))}; invoke(t156532, NM(78), SITE(95192), t156533, uint32_t(1)); }); });
for (Walk t156534(want_67621); t156534.next();) { Value o_67629 = t156534.now();
{
Value used_67630 = ({ const Value t156535[] = {({ Arr* t156536 = array(3); spread(t156536, ({ const Value t156537 = S44_67618; invoke(t156537, NM(1419), SITE(95193), nullptr, uint32_t(0)); })); spread(t156536, gone2_67620); spread(t156536, ({ const Value t156538 = get(self, NM(1176), SITE(95194)); ({ const Value t156539[] = {Value(function(w10524, "", 1, {}, 2))}; invoke(t156538, NM(16), SITE(95195), t156539, uint32_t(1)); }); })); Value{t156536}; })}; construct(global(NM(306), SITE(95196)), t156535, uint32_t(1)); });
Value id_67631 = ({ const Value t156540 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t156541[] = {Value(function(w10525, "", 1, {used_67630}, 2))}; invoke(t156540, NM(208), SITE(95197), t156541, uint32_t(1)); }); });
if (truthy(({ const bool t156542 = !truthy(id_67631); !t156542 ? Value(t156542) : get(o_67629, NM(838), SITE(95198)); }))) {
{
Value b_67634 = element(({ const Value t156547 = ({ const Value t156545 = ({ Arr* t156543 = array(1); spread(t156543, ({ const Value t156544 = S44_67618; invoke(t156544, NM(112), SITE(95199), nullptr, uint32_t(0)); })); Value{t156543}; }); ({ const Value t156546[] = {Value(function(w10526, "", 1, {}, 2))}; invoke(t156545, NM(70), SITE(95200), t156546, uint32_t(1)); }); }); ({ const Value t156548[] = {Value(function(w10527, "", 2, {T6_67615}, 2))}; invoke(t156547, NM(78), SITE(95201), t156548, uint32_t(1)); }); }), 0.0);
if (truthy(b_67634)) {
{
(void)({ const Value t156549 = gone2_67620; ({ const Value t156550[] = {({ const Value t156551 = S44_67618; ({ const Value t156552[] = {b_67634}; invoke(t156551, NM(75), SITE(95202), t156552, uint32_t(1)); }); })}; invoke(t156549, NM(2), SITE(95203), t156550, uint32_t(1)); }); });
(void)({ const Value t156553 = S44_67618; ({ const Value t156554[] = {b_67634}; invoke(t156553, NM(115), SITE(95204), t156554, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67631)) {
(void)({ const Value t156555 = S44_67618; ({ const Value t156556[] = {o_67629, id_67631}; invoke(t156555, NM(76), SITE(95205), t156556, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156559 = ({ const Value t156557 = get(self, NM(1176), SITE(95206)); ({ const Value t156558[] = {Value(function(w10528, "", 1, {}, 2))}; invoke(t156557, NM(70), SITE(95207), t156558, uint32_t(1)); }); }); set(self, NM(1176), t156559, SITE(95208)); t156559; });
for (Walk t156560(gone2_67620); t156560.next();) { Value id_67639 = t156560.now();
(void)({ const Value t156561 = get(self, NM(1176), SITE(95209)); ({ const Value t156562[] = {made(SHAPE(1633), {id_67639, Value(3.0)})}; invoke(t156561, NM(2), SITE(95210), t156562, uint32_t(1)); }); });
}
Value out10_67622 = Value(array());
for (Walk t156563(S44_67618); t156563.next();) { const Value t156564 = listOf(t156563.now()); Value o_67640 = element(t156564, 0.0); Value id_67641 = element(t156564, 1.0);
{
double full_67642 = ({ Value t156565 = get(o_67640, NM(851), SITE(95211)); (num(t156565) / Jmax(5.0, num(get(o_67640, NM(296), SITE(95212))))); }); Value pull2_67643 = ({ Value t156568 = ({ const Value t156566 = get(o_67640, NM(60), SITE(95213)); truthy(t156566) ? t156566 : Value(0.0); }); add(t156568, Value((full_67642 * Jpow(({ Value t156567 = get(o_67640, NM(296), SITE(95214)); (num(t156567) / num(get(o_67640, NM(13), SITE(95215)))); }), 3.0)))); });
(void)({ const Value t156569 = out10_67622; ({ const Value t156570[] = {made(SHAPE(1634), {id_67641, get(o_67640, NM(1122), SITE(95216)), Value(({ Value t156571 = get(o_67640, NM(103), SITE(95217)); (num(t156571) - num(get(T6_67615, NM(103), SITE(95218)))); })), ({ const Value t156572 = get(T6_67615, NM(1454), SITE(95219)); ({ const Value t156573[] = {o_67640}; invoke(t156572, NM(271), SITE(95220), t156573, uint32_t(1)); }); }), Value(({ Value t156574 = get(o_67640, NM(296), SITE(95221)); (num(t156574) * num(get(o_67640, NM(370), SITE(95222)))); })), (truthy(get(o_67640, NM(838), SITE(95223))) ? Value(1.0) : ({ const Value t156575[] = {Value((num(pull2_67643) / full_67642)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156575, uint32_t(3)); }))})}; invoke(t156569, NM(2), SITE(95224), t156570, uint32_t(1)); }); });
}
}
for (Walk t156576(get(self, NM(1176), SITE(95225))); t156576.next();) { Value q2_67644 = t156576.now();
(void)({ const Value t156577 = out10_67622; ({ const Value t156578[] = {made(SHAPE(1634), {get(q2_67644, NM(80), SITE(95226)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156577, NM(2), SITE(95227), t156578, uint32_t(1)); }); });
}
(void)({ const Value t156579 = self; ({ const Value t156580[] = {out10_67622, t_67616}; invoke(t156579, NM(698), SITE(95228), t156580, uint32_t(2)); }); });
(void)({ const Value t156581 = out10_67622; set(T6_67615, NM(450), t156581, SITE(95229)); t156581; });
(void)({ st6_67614; undefined; });
return undefined;
}
// drop4 52244
Value w10531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67649 = c.fn->held_()[0]; const Value t_67646 = c.fn->held_()[1];  Value o_67655 = c[0]; 
(void)({ const Value t156646 = get(self, NM(12), SITE(95286)); ({ const Value t156647[] = {made(SHAPE(1635), {({ const Value t156648 = M7_67649; ({ const Value t156649[] = {o_67655}; invoke(t156648, NM(75), SITE(95287), t156649, uint32_t(1)); }); }), t_67646, Value(3.0)})}; invoke(t156646, NM(2), SITE(95288), t156647, uint32_t(1)); }); });
(void)({ const Value t156650 = M7_67649; ({ const Value t156651[] = {o_67655}; invoke(t156650, NM(115), SITE(95289), t156651, uint32_t(1)); }); });
return undefined;
}
// gate 52554
Value w10576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67784 = c[0]; Value v_67785 = c[1]; Value hit3_67786 = c[2]; Value t_67787 = c[3]; 
Value T6_67788 = get(self, NM(807), SITE(95526));
if (truthy(({ const bool t156914 = !truthy(hit3_67786); t156914 ? Value(t156914) : get(self, NM(1254), SITE(95527)); }))) {
return Value(true);
}
double half6_67789 = (num(({ Value t156915 = get(hit3_67786, NM(85), SITE(95528)); add(t156915, get(T6_67788, NM(85), SITE(95529))); })) / 2.0);
if (truthy(({ const bool t156917 = ({ Value t156916 = get(T6_67788, NM(1233), SITE(95530)); less(t156916, get(T6_67788, NM(296), SITE(95531)), 1); }); !t156917 ? Value(t156917) : get(get(T6_67788, NM(4), SITE(95532)), NM(81), SITE(95533)); }))) {
{
Value c2_67791 = ({ const Value t156918 = get(T6_67788, NM(762), SITE(95534)); ({ const Value t156919[] = {add(s2_67784, Value(70.0))}; invoke(t156918, NM(81), SITE(95535), t156919, uint32_t(1)); }); });
if (truthy(({ const Value t156921 = ({ const Value t156920 = get(c2_67791, NM(662), SITE(95536)); truthy(t156920) ? t156920 : get(c2_67791, NM(695), SITE(95537)); }); truthy(t156921) ? t156921 : Value(less(get(c2_67791, NM(722), SITE(95538)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67790 = add(({ const Value t156922 = self; ({ const Value t156923[] = {Value(((num(get(hit3_67786, NM(103), SITE(95539))) - num(s2_67784)) - half6_67789)), Value(half6_67789), Value((num(v_67785) - num(get(hit3_67786, NM(296), SITE(95540)))))}; invoke(t156922, NM(394), SITE(95541), t156923, uint32_t(3)); }); }), Value(1.0));
for (Walk t156924(get(T6_67788, NM(117), SITE(95542))); t156924.next();) { Value o_67792 = t156924.now();
if (((less(get(o_67792, NM(370), SITE(95543)), Value(0.0), 0) && !truthy(get(o_67792, NM(757), SITE(95544)))) && less(get(o_67792, NM(296), SITE(95545)), Value(3.0), 1))) {
{
double d_67793 = (num(get(o_67792, NM(103), SITE(95546))) - num(s2_67784));
if (((d_67793 < 0.0) || less(Value(d_67793), add(Value(G.FAR_1779), v_67785), 1))) {
continue;
}
double tm_67794 = ({ double t156926 = (d_67793 - (num(({ Value t156925 = get(o_67792, NM(85), SITE(95547)); add(t156925, get(T6_67788, NM(85), SITE(95548))); })) / 2.0)); (t156926 / num(add(v_67785, get(o_67792, NM(296), SITE(95549))))); });
if ((less(Value(tm_67794), need3_67790, 0) && (tm_67794 > (-0.2)))) {
{
if ((({ Value t156928 = get(T6_67788, NM(507), SITE(95550)); (num(t156928) - num(({ const Value t156927 = get(self, NM(1576), SITE(95551)); truthy(t156927) ? t156927 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t156929 = get(self, NM(1973), SITE(95552)); const Value t156931 = get(t156929, NM(859), SITE(95553)); const double t156932 = (num(t156931) + 1.0); set(t156929, NM(859), Value(t156932), SITE(95554)); t156932; });
}
(void)({ const Value t156933 = get(T6_67788, NM(507), SITE(95555)); set(self, NM(1576), t156933, SITE(95556)); t156933; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// partsOf 53029
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value o_67998 = c[0]; 
if (truthy(get(o_67998, NM(1518), SITE(96184)))) {
return null;
}
Value id_67999 = ({ Value t157509 = get(o_67998, NM(152), SITE(96185)); add(t157509, ({ const Value t157508 = get(o_67998, NM(148), SITE(96186)); truthy(t157508) ? t157508 : TX(2); })); });
Value p_68000 = ({ const Value t157510 = G.kinds3_1789; ({ const Value t157511[] = {id_67999}; invoke(t157510, NM(75), SITE(96187), t157511, uint32_t(1)); }); });
if (!truthy(p_68000)) {
(void)({ const Value t157512 = G.kinds3_1789; ({ const Value t157513[] = {id_67999, (p_68000 = ({ const Value t157515 = get(({ Value t157514 = get(o_67998, NM(152), SITE(96188)); f884(t157514, get(o_67998, NM(148), SITE(96189))); }), NM(815), SITE(96190)); ({ const Value t157516[] = {Value(function(w10613, "", 3, {}, 2))}; invoke(t157515, NM(16), SITE(96191), t157516, uint32_t(1)); }); }))}; invoke(t157512, NM(76), SITE(96192), t157513, uint32_t(2)); }); });
}
return p_68000;
}
// lean 53187
Value w10626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_68066 = c[0]; 
Value T6_68067 = get(self, NM(807), SITE(96349)); Value me_68068 = ({ const Value t157642[] = {T6_68067}; call(G.mine2_1791, undefined, t157642, uint32_t(1)); }); Value v_68069 = get(T6_68067, NM(296), SITE(96350));
Box* need3_68070 = box(Value(0.0)); Box* when2_68071 = box(Value(9.0)); Box* who3_68072 = box(null);
if (less(v_68069, Value(3.0), 1)) {
for (Walk t157643(get(T6_68067, NM(117), SITE(96351))); t157643.next();) { Value o_68077 = t157643.now();
{
if (truthy(get(o_68077, NM(757), SITE(96352)))) {
continue;
}
double u_68078 = (num(v_68069) - ({ Value t157644 = get(o_68077, NM(296), SITE(96353)); (num(t157644) * num(get(o_68077, NM(370), SITE(96354)))); })); double d_68079 = ({ Value t157645 = get(o_68077, NM(103), SITE(96355)); (num(t157645) - num(get(T6_68067, NM(103), SITE(96356)))); }); double far8_68080 = (less(get(o_68077, NM(370), SITE(96357)), Value(0.0), 1) ? G.SOON2_1796 : 1.7);
if ((((u_68078 < 0.5) || (d_68079 < ({ double t157646 = ((-num(get(o_68077, NM(85), SITE(96358)))) / 2.0); (t157646 - num(get(me_68068, NM(140), SITE(96359)))); }))) || (({ double t157647 = (d_68079 - (num(get(o_68077, NM(85), SITE(96360))) / 2.0)); (t157647 - num(get(me_68068, NM(140), SITE(96361)))); }) > (u_68078 * far8_68080)))) {
continue;
}
(void)({ const Value t157648 = f925(T6_68067, o_68077, G.B_1797); ({ const Value t157649[] = {Value(function(w10627, "", 2, {me_68068, Value(u_68078), Value(far8_68080), o_68077, T6_68067, want_68066, Value(reinterpret_cast<uint64_t>(when2_68071), 0), Value(reinterpret_cast<uint64_t>(need3_68070), 0), Value(reinterpret_cast<uint64_t>(who3_68072), 0), self}, 2))}; invoke(t157648, NM(21), SITE(96362), t157649, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_68072->v)) {
{
if ((({ const Value t157650 = self; const Value t157652 = get(t157650, NM(1091), SITE(96363)); const double t157653 = (num(t157652) - num(get(T6_68067, NM(3031), SITE(96364)))); set(t157650, NM(1091), Value(t157653), SITE(96365)); t157653; }) < 0.0)) {
(void)({ const double t157654 = 0.0; set(self, NM(2981), Value(t157654), SITE(96366)); t157654; });
}
}
} else {
{
(void)({ const Value t157655 = who3_68072->v; set(self, NM(425), t157655, SITE(96367)); t157655; });
if (!truthy(get(self, NM(2981), SITE(96368)))) {
({ const Value t157656 = self; const Value t157658 = get(t157656, NM(3028), SITE(96369)); const double t157659 = (num(t157658) + 1.0); set(t157656, NM(3028), Value(t157659), SITE(96370)); t157659; });
}
(void)({ const Value t157660 = need3_68070->v; set(self, NM(2981), t157660, SITE(96371)); t157660; });
(void)({ const double t157661 = 0.25; set(self, NM(1091), Value(t157661), SITE(96372)); t157661; });
(void)({ const bool t157662 = true; set(T6_68067, NM(1164), Value(t157662), SITE(96373)); t157662; });
}
}
if (!truthy(get(self, NM(2981), SITE(96374)))) {
return want_68066;
}
const Value t157665 = listOf(({ const Value t157663 = self; ({ const Value t157664[] = {(less(when2_68071->v, Value(9.0), 0) ? add(when2_68071->v, Value(0.1)) : Value(0.3))}; invoke(t157663, NM(647), SITE(96375), t157664, uint32_t(1)); }); })); Value lo_68073 = element(t157665, 0.0); Value hi_68074 = element(t157665, 1.0); Value y_68075 = ({ const Value t157666[] = {({ Value t157670 = (less(when2_68071->v, Value(9.0), 0) ? ({ const Value t157667 = self; ({ const Value t157668[] = {when2_68071->v}; invoke(t157667, NM(783), SITE(96376), t157668, uint32_t(1)); }); }) : Value((-num(({ const Value t157669[] = {get(T6_68067, NM(707), SITE(96377)), want_68066}; call(G.oursAt_297, undefined, t157669, uint32_t(2)); }))))); add(t157670, get(self, NM(2981), SITE(96378))); }), lo_68073, hi_68074}; call(G.clamp4_264, undefined, t157666, uint32_t(3)); }); double a2_68076 = ({ double t157671 = (-num(y_68075)); (t157671 / G.LANE3_1794); });
return ((a2_68076 < 0.0) ? Value(((-num(y_68075)) / 2.4)) : ({ const Value t157672 = get(T6_68067, NM(1520), SITE(96379)); ({ const Value t157673[] = {Value(a2_68076)}; invoke(t157672, NM(143), SITE(96380), t157673, uint32_t(1)); }); }));
}
// lag 53326
Value w10639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68144 = c[0]; Value dz_68145 = c[1]; Value a2_68146 = c[2]; 
double u_68147 = (({ Value t157849 = ({ const Value t157848 = get(o_68144, NM(803), SITE(96539)); truthy(t157848) ? t157848 : Value(0.0); }); (num(t157849) * num(get(o_68144, NM(370), SITE(96540)))); }) * Jsign(num(dz_68145)));
return Value(((u_68147 < (-0.05)) ? (((-2.0) * u_68147) / num(a2_68146)) : 0.0));
}
// step 54792
Value w10756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68924 = c[0]; Value dt_68925 = c[1]; Value A3_68926 = c[2]; Value gap3_68927 = c[3]; Value want_68928 = c[4]; Value N8_68929 = c[5]; 
Value T6_68930 = get(self, NM(807), SITE(98716)); Value v_68931 = get(T6_68930, NM(296), SITE(98717));
Value small11_68932 = ({ const Value t160011 = ({ const bool t160005 = less(N8_68929, Value(2.0), 0); t160005 ? Value(t160005) : ({ const Value t160004 = get(o_68924, NM(225), SITE(98718)); !truthy(t160004) ? t160004 : Value(less(get(o_68924, NM(1294), SITE(98719)), Value(1.0), 0)); }); }); truthy(t160011) ? t160011 : Value(less(({ double t160010 = ({ Value t160008 = ({ const Value t160006 = self; ({ const Value t160007[] = {o_68924}; invoke(t160006, NM(1328), SITE(98720), t160007, uint32_t(1)); }); }); (num(t160008) * G.LANE4_1825); }); add(Value(t160010), ({ const Value t160009[] = {o_68924}; call(G.halfOf_1802, undefined, t160009, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t160017 = get(o_68924, NM(3009), SITE(98721)); !truthy(t160017) ? t160017 : ({ const Value t160016 = ({ const bool t160014 = ((!truthy(small11_68932) || ({ Value t160012 = get(self, NM(12), SITE(98722)); less(t160012, Value((G.GONE_1829 + 1.0)), 2); })) || ({ Value t160013 = get(o_68924, NM(3010), SITE(98723)); !equal(t160013, ({ 0.0; undefined; })); })); t160014 ? Value(t160014) : get(o_68924, NM(1144), SITE(98724)); }); truthy(t160016) ? t160016 : Value(({ Value t160015 = get(o_68924, NM(2707), SITE(98725)); !equal(t160015, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t160018 = self; ({ const Value t160019[] = {o_68924}; invoke(t160018, NM(1131), SITE(98726), t160019, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t160030 = ({ const Value t160029 = ({ const Value t160028 = ({ const Value t160027 = ({ const Value t160025 = ({ const Value t160024 = ({ const Value t160022 = ({ const bool t160021 = ((!truthy(small11_68932) || less(get(o_68924, NM(370), SITE(98727)), Value(0.0), 0)) || ({ Value t160020 = get(self, NM(12), SITE(98728)); less(t160020, Value((G.GONE_1829 + 1.0)), 2); })); t160021 ? Value(t160021) : get(o_68924, NM(838), SITE(98729)); }); truthy(t160022) ? t160022 : get(o_68924, NM(2980), SITE(98730)); }); truthy(t160024) ? t160024 : Value(({ Value t160023 = get(o_68924, NM(3010), SITE(98731)); !equal(t160023, ({ 0.0; undefined; })); })); }); truthy(t160025) ? t160025 : get(o_68924, NM(1144), SITE(98732)); }); truthy(t160027) ? t160027 : Value(({ Value t160026 = get(o_68924, NM(2707), SITE(98733)); !equal(t160026, ({ 0.0; undefined; })); })); }); truthy(t160028) ? t160028 : Value(less(get(o_68924, NM(3083), SITE(98734)), Value(0.0), 1)); }); truthy(t160029) ? t160029 : get(o_68924, NM(753), SITE(98735)); }); truthy(t160030) ? t160030 : get(o_68924, NM(15), SITE(98736)); }))) {
return undefined;
}
Value need3_68933 = ({ const Value t160031 = self; ({ const Value t160032[] = {o_68924}; invoke(t160031, NM(1328), SITE(98737), t160032, uint32_t(1)); }); }); Value L22_68934 = ({ Value t160033 = get(o_68924, NM(85), SITE(98738)); add(t160033, get(T6_68930, NM(85), SITE(98739))); });
if (equal(get(o_68924, NM(3009), SITE(98740)), Value(2.0))) {
{
if (less(gap3_68927, Value((((-num(L22_68934)) - 3.0) - (0.2 * Jmax(0.0, num(v_68931))))), 0)) {
{
({ const Value t160034 = get(self, NM(1973), SITE(98741)); const Value t160036 = get(t160034, NM(1633), SITE(98742)); const double t160037 = (num(t160036) + 1.0); set(t160034, NM(1633), Value(t160037), SITE(98743)); t160037; });
(void)({ const Value t160038 = self; ({ const Value t160039[] = {o_68924}; invoke(t160038, NM(1131), SITE(98744), t160039, uint32_t(1)); }); });
(void)({ const double t160040 = 0.0; set(o_68924, NM(2055), Value(t160040), SITE(98745)); t160040; });
return undefined;
}
}
if (((({ Value t160041 = get(o_68924, NM(103), SITE(98746)); less(t160041, get(T6_68930, NM(103), SITE(98747)), 0); }) && less(v_68931, Value(0.5), 1)) && ((less(v_68931, Value((num(want_68928) - 1.0)), 1) || (less(gap3_68927, Value(((-num(L22_68934)) * 0.7)), 1) && ({ Value t160045 = ({ const Value t160042 = self; ({ const Value t160043[] = {o_68924}; invoke(t160042, NM(166), SITE(98748), t160043, uint32_t(1)); }); }); less(t160045, Value((1.0 + (({ Value t160044 = get(o_68924, NM(296), SITE(98749)); (num(t160044) * num(get(o_68924, NM(296), SITE(98750)))); }) / 6.0))), 0); }))) || ((less(v_68931, add(get(o_68924, NM(296), SITE(98751)), Value(1.0)), 1) && less(get(T6_68930, NM(1163), SITE(98752)), Value(0.4), 1)) && less(gap3_68927, Value(((-num(L22_68934)) / 2.0)), 1))))) {
{
(void)({ const double t160046 = 3.0; set(o_68924, NM(3009), Value(t160046), SITE(98753)); t160046; });
({ const Value t160047 = get(self, NM(1973), SITE(98754)); const Value t160049 = get(t160047, NM(1266), SITE(98755)); const double t160050 = (num(t160049) + 1.0); set(t160047, NM(1266), Value(t160050), SITE(98756)); t160050; });
}
} else {
{
if (({ Value t160051 = add(need3_68933, Value(0.04)); less(t160051, get(o_68924, NM(1145), SITE(98757)), 1); })) {
(void)({ const double t160052 = Jmin(1.0, num(add(need3_68933, Value(0.06)))); set(o_68924, NM(1145), Value(t160052), SITE(98758)); t160052; });
}
if ((((less(gap3_68927, Value(1.0), 1) && !truthy(({ const Value t160053 = self; ({ const Value t160054[] = {o_68924}; invoke(t160053, NM(159), SITE(98759), t160054, uint32_t(1)); }); }))) && ({ double t160055 = (Jpow((num(get(o_68924, NM(296), SITE(98760))) - num(v_68931)), 2.0) / 8.0); (t160055 < (num(gap3_68927) - 0.5)); })) && (({ const Value t160056 = o_68924; const Value t160058 = get(t160056, NM(3084), SITE(98761)); const double t160059 = (num(t160058) - num(dt_68925)); set(t160056, NM(3084), Value(t160059), SITE(98762)); t160059; }) < 0.0))) {
{
(void)({ const double t160060 = 0.25; set(o_68924, NM(3084), Value(t160060), SITE(98763)); t160060; });
if (!truthy(({ const Value t160061 = self; ({ const Value t160062[] = {o_68924, gap3_68927, need3_68933, want_68928, Value(true)}; invoke(t160061, NM(1314), SITE(98764), t160062, uint32_t(5)); }); }))) {
{
(void)({ const Value t160063 = self; ({ const Value t160064[] = {o_68924}; invoke(t160063, NM(1131), SITE(98765), t160064, uint32_t(1)); }); });
(void)({ const double t160065 = 1.0; set(o_68924, NM(3009), Value(t160065), SITE(98766)); t160065; });
return undefined;
}
}
}
}
(void)({ const Value t160066 = self; ({ const Value t160067[] = {o_68924, gap3_68927, need3_68933}; invoke(t160066, NM(737), SITE(98767), t160067, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68924, NM(3009), SITE(98768)), Value(3.0))) {
{
if ((less(gap3_68927, Value(1.2), 1) || ({ Value t160068 = get(o_68924, NM(103), SITE(98769)); less(t160068, get(T6_68930, NM(103), SITE(98770)), 1); }))) {
{
(void)({ const Value t160069 = self; ({ const Value t160070[] = {o_68924}; invoke(t160069, NM(1131), SITE(98771), t160070, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t160071 = self; ({ const Value t160072[] = {o_68924, gap3_68927, need3_68933}; invoke(t160071, NM(737), SITE(98772), t160072, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t160076 = ({ const bool t160075 = less(need3_68933, add(get(o_68924, NM(81), SITE(98773)), Value(0.02)), 0); t160075 ? Value(t160075) : ({ const Value t160073 = self; ({ const Value t160074[] = {o_68924}; invoke(t160073, NM(159), SITE(98774), t160074, uint32_t(1)); }); }); }); truthy(t160076) ? t160076 : Value(less(gap3_68927, Value((((-num(get(o_68924, NM(85), SITE(98775)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68924, NM(3009), SITE(98776)))) {
(void)({ const Value t160077 = self; ({ const Value t160078[] = {o_68924}; invoke(t160077, NM(1131), SITE(98777), t160078, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68926, NM(425), SITE(98778)), T6_68930) && !truthy(({ const Value t160081 = ({ const Value t160079 = get(T6_68930, NM(1163), SITE(98779)); !truthy(t160079) ? t160079 : Value(less(gap3_68927, Value((40.0 + (num(get(o_68924, NM(296), SITE(98780))) * 4.0))), 0)); }); !truthy(t160081) ? t160081 : Value((equal(get(A3_68926, NM(425), SITE(98781)), null) || (equal(get(get(A3_68926, NM(425), SITE(98782)), NM(3009), SITE(98783)), Value(2.0)) && ({ Value t160080 = get(get(A3_68926, NM(425), SITE(98784)), NM(103), SITE(98785)); less(t160080, get(o_68924, NM(103), SITE(98786)), 1); })))); }))) || less(want_68928, add(v_68931, Value(1.6)), 0)) || less(gap3_68927, Value((25.0 + (num(get(o_68924, NM(296), SITE(98787))) * 7.0))), 1)) || (std::fabs(num(v_68931)) > 23.0))) {
{
if (truthy(get(o_68924, NM(3009), SITE(98788)))) {
(void)({ const Value t160082 = self; ({ const Value t160083[] = {o_68924}; invoke(t160082, NM(1131), SITE(98789), t160083, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1851), SITE(98790)), Value(2.0), 1) && ({ Value t160085 = ({ const Value t160084 = get(o_68924, NM(3085), SITE(98791)); truthy(t160084) ? t160084 : Value(0.0); }); less(t160085, Value((G.BACK2_1830 - 2.5)), 1); }))) {
(void)({ const double t160086 = (G.BACK2_1830 - 2.5); set(o_68924, NM(3085), Value(t160086), SITE(98792)); t160086; });
}
if (!truthy(get(o_68924, NM(3009), SITE(98793)))) {
{
(void)({ const double t160087 = 1.0; set(o_68924, NM(3009), Value(t160087), SITE(98794)); t160087; });
(void)({ const double t160088 = 0.0; set(o_68924, NM(3079), Value(t160088), SITE(98795)); t160088; });
({ const Value t160089 = get(self, NM(1973), SITE(98796)); const Value t160091 = get(t160089, NM(1721), SITE(98797)); const double t160092 = (num(t160091) + 1.0); set(t160089, NM(1721), Value(t160092), SITE(98798)); t160092; });
(void)({ const double t160094 = (less(v_68931, Value((num(want_68928) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t160093 = T6_68930; invoke(t160093, NM(1391), SITE(98799), nullptr, uint32_t(0)); })))) : 0.0); set(o_68924, NM(3084), Value(t160094), SITE(98800)); t160094; });
}
}
(void)({ const Value t160095 = o_68924; const Value t160097 = get(t160095, NM(3079), SITE(98801)); const Value t160098 = add(t160097, dt_68925); set(t160095, NM(3079), t160098, SITE(98802)); t160098; });
if ((({ const Value t160099 = o_68924; const Value t160101 = get(t160099, NM(3084), SITE(98803)); const double t160102 = (num(t160101) - num(dt_68925)); set(t160099, NM(3084), Value(t160102), SITE(98804)); t160102; }) > 0.0)) {
return undefined;
}
(void)({ const double t160103 = 0.2; set(o_68924, NM(3084), Value(t160103), SITE(98805)); t160103; });
if (truthy(({ const Value t160104 = self; ({ const Value t160105[] = {o_68924, gap3_68927, need3_68933, want_68928}; invoke(t160104, NM(1314), SITE(98806), t160105, uint32_t(4)); }); }))) {
{
(void)({ const double t160106 = 2.0; set(o_68924, NM(3009), Value(t160106), SITE(98807)); t160106; });
(void)({ const Value t160107 = self; ({ const Value t160108[] = {o_68924, gap3_68927, need3_68933}; invoke(t160107, NM(737), SITE(98808), t160108, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68924, NM(1291), SITE(98809)), Value(4.0)) && (std::fabs(num(v_68931)) < 3.0))) {
(void)({ const Value t160109 = self; ({ const Value t160110[] = {o_68924}; invoke(t160109, NM(751), SITE(98810), t160110, uint32_t(1)); }); });
}
}
return undefined;
}
// wave 56779
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value d_69600 = c[0]; 
return Value(((std::fabs(num(d_69600)) < G.APART3_1884) ? Jpow(std::cos(({ double t162395 = (num(d_69600) * M_PI); (t162395 / (2.0 * G.APART3_1884)); })), 2.0) : 0.0));
}
// function 56823
Value w10869(const Call& c) { (void)c;     Value v_69618 = c[0]; 
return Value(Jround((num(v_69618) * 4.0)));
}
// moon 57335
Value w10964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70087 = c[0]; Value S03_70088 = c[1]; Value k_70089 = c[2]; Value throwN_70090 = c[3]; Value area6_70091 = c[4]; Value line10_70092 = c[5]; Value near14_70093 = c[6]; Value far8_70094 = c[7]; Value on14_70095 = c[8]; 
Value w_70096 = get(self, NM(4), SITE(102016)); Value K2_70097 = get(self, NM(1204), SITE(102017)); Value rate_70098 = get(k_70089, NM(1723), SITE(102018));
{ double X_70099 = (std::ceil((num(S03_70088) / 8.0)) * 8.0);
for (; ({ double t163301 = X_70099; less(Value(t163301), add(S03_70088, Value(G.CELL8_1903)), 0); }); (void)(X_70099 = (X_70099 + 8.0))) {
if (({ Value t163304 = get(({ const Value t163302 = self; ({ const Value t163303[] = {Value(X_70099)}; invoke(t163302, NM(256), SITE(102019), t163303, uint32_t(1)); }); }), NM(221), SITE(102020)); equal(t163304, get(k_70089, NM(221), SITE(102021))); })) {
{
Value Q6_70100 = ({ const Value t163305 = w_70096; ({ const Value t163306[] = {Value(X_70099)}; invoke(t163305, NM(661), SITE(102022), t163306, uint32_t(1)); }); }); Value e_70101 = (less(get(Q6_70100, NM(740), SITE(102024)), Value(0.5), 1) ? Value(({ double t163307 = G.LANE_288; (t163307 * (num(get(Q6_70100, NM(126), SITE(102023))) - 0.5)); })) : ({ const Value t163308[] = {Value(X_70099)}; call(far8_70094, undefined, t163308, uint32_t(1)); }));
(void)({ const Value t163309[] = {listed({listed({Value(X_70099), ({ const Value t163310[] = {Value(X_70099)}; call(near14_70093, undefined, t163310, uint32_t(1)); })}), listed({Value(X_70099), e_70101})}), Value(0.035), Value(0.72), made(SHAPE(1693), {Value(1.0)})}; call(line10_70092, undefined, t163309, uint32_t(4)); });
}
}
} }
(void)({ const Value t163311[] = {Value(({ Value t163313 = get(K2_70097, NM(136), SITE(102025)); (num(t163313) * num(({ const Value t163312[] = {Value(0.2), rate_70098}; call(G.max3_1913, undefined, t163312, uint32_t(2)); }))); })), Value(0.0), Value(function(w10965, "", 1, {S03_70088, on14_70095, area6_70091, self}, 2))}; call(throwN_70090, undefined, t163311, uint32_t(3)); });
(void)({ const Value t163314[] = {Value((equal(get(({ const Value t163315 = self; ({ const Value t163316[] = {add(S03_70088, Value(25.0))}; invoke(t163315, NM(256), SITE(102027), t163316, uint32_t(1)); }); }), NM(83), SITE(102028)), TX(2304)) ? 0.0 : (num(get(K2_70097, NM(564), SITE(102026))) * 0.7))), Value(8.0), Value(function(w10966, "", 1, {S03_70088, on14_70095, near14_70093, far8_70094, j_70087, area6_70091, k_70089, self}, 2))}; call(throwN_70090, undefined, t163314, uint32_t(3)); });
(void)({ const Value t163317 = self; ({ const Value t163318[] = {j_70087, S03_70088, K2_70097, throwN_70090, on14_70095, line10_70092, Value(function(w10969, "", 2, {self}, 2))}; invoke(t163317, NM(3130), SITE(102029), t163318, uint32_t(7)); }); });
(void)({ const Value t163319 = self; ({ const Value t163320[] = {({ const Value t163321 = self; ({ const Value t163322[] = {add(S03_70088, Value(1.0))}; invoke(t163321, NM(1485), SITE(102030), t163322, uint32_t(1)); }); }), S03_70088, line10_70092, area6_70091}; invoke(t163319, NM(1043), SITE(102031), t163320, uint32_t(4)); }); });
return undefined;
}
// stand 57432
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value t_70189 = c[0]; 
return made(SHAPE(1704), {Value((0.02 * num(({ const Value t163467[] = {Value((num(t_70189) * 0.7))}; call(G.sin4_1932, undefined, t163467, uint32_t(1)); })))), G.D4_1945, G.E_1946});
}
// drink 57448
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value t_70202 = c[0]; 
Value u_70203 = ({ const Value t163499[] = {t_70202, Value(5.0), Value(1.4)}; call(G.tog_1943, undefined, t163499, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163500[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_70203}; call(G.mid2_1944, undefined, t163500, uint32_t(3)); }), G.E_1946, Value(((-0.35) * num(u_70203)))});
}
// lick 57456
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value t_70206 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t163505[] = {Value((num(t_70206) * 3.0))}; call(G.sin4_1932, undefined, t163505, uint32_t(1)); })))))}), G.E_1946, Value((0.08 * num(({ const Value t163506[] = {Value((num(t_70206) * 3.0))}; call(G.sin4_1932, undefined, t163506, uint32_t(1)); }))))});
}
// sitdrink 57496
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value t_70231 = c[0]; 
Value u_70232 = ({ const Value t163544[] = {t_70231, Value(6.0), Value(1.4)}; call(G.tog_1943, undefined, t163544, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.0), ({ const Value t163545[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_70232}; call(G.mid2_1944, undefined, t163545, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_70232)))});
}
// write 57586
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value t_70291 = c[0]; 
return made(SHAPE(1709), {listed({Value((0.3 + (0.02 * num(({ const Value t163650[] = {Value((num(t_70291) * 14.0))}; call(G.sin4_1932, undefined, t163650, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// macaqueWalk 61250
Value w11162(const Call& c) { (void)c;      
return Value(0.4);
}
// path 61755
Value w11193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70655 = c[0]; Value z0_70656 = c[1]; Value x12_70657 = c[2]; Value z1_70658 = c[3]; 
Value G23_70659 = get(get(self, NM(124), SITE(102379)), NM(678), SITE(102380)); Value m3_70660 = get(G.IN_2080, NM(1090), SITE(102381)); Value out10_70661 = Value(array());
if (truthy(({ const Value t164266 = G23_70659; !truthy(t164266) ? t164266 : Value(((({ double t164264 = (num(z0_70656) - num(m3_70660)); (t164264 * (num(z1_70658) - num(m3_70660))); }) < 0.0) || less(({ const Value t164265[] = {Value((num(z0_70656) - num(m3_70660)))}; call(G.abs6_2073, undefined, t164265, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70662 = ({ const Value t164271 = element(({ const Value t164269 = ({ const Value t164267 = listed({x02_70655, x12_70657, get(get(self, NM(124), SITE(102382)), NM(1084), SITE(102383)), Value((num(element(G23_70659, 0.0)) - 0.4)), add(element(G23_70659, 1.0), Value(0.4))}); ({ const Value t164268[] = {Value(function(w11194, "", 1, {G23_70659, self}, 2))}; invoke(t164267, NM(70), SITE(102384), t164268, uint32_t(1)); }); }); ({ const Value t164270[] = {Value(function(w11195, "", 2, {x02_70655, x12_70657}, 2))}; invoke(t164269, NM(78), SITE(102385), t164270, uint32_t(1)); }); }), 0.0); !t164271.none() ? t164271 : get(get(self, NM(124), SITE(102386)), NM(1084), SITE(102387)); });
(void)({ const Value t164272 = out10_70661; ({ const Value t164273[] = {listed({c2_70662, z0_70656}), listed({c2_70662, z1_70658})}; invoke(t164272, NM(2), SITE(102388), t164273, uint32_t(2)); }); });
}
}
(void)({ const Value t164274 = out10_70661; ({ const Value t164275[] = {listed({x12_70657, z1_70658})}; invoke(t164274, NM(2), SITE(102389), t164275, uint32_t(1)); }); });
return ({ const Value t164276 = out10_70661; ({ const Value t164277[] = {Value(function(w11196, "", 1, {}, 2))}; invoke(t164276, NM(16), SITE(102390), t164277, uint32_t(1)); }); });
}
// function 61762
Value w11196(const Call& c) { (void)c;     const Value t164285 = listOf(c[0]); Value x_70666 = element(t164285, 0.0); Value z_70667 = element(t164285, 1.0); 
return listed({x_70666, z_70667, Value(true)});
}
// function 66668
Value w11397(const Call& c) { (void)c;   const Value from4_71478 = c.fn->held_()[0];  Value a2_71497 = c[0]; 
return ({ const Value t167364 = a2_71497; ({ const Value t167365[] = {Value((equal(from4_71478, TX(13)) ? (-1.0) : 1.0))}; invoke(t167364, NM(143), SITE(104702), t167365, uint32_t(1)); }); });
}
// deep 69640
Value w11509(const Call& c) { (void)c;     Value x_71816 = c[0]; Value z_71817 = c[1]; Value b_71818 = c[2]; Value X_71819 = c[3]; Value Z7_71820 = c[4]; Value w_71821 = c[5]; Value d_71822 = c[6]; 
double u_71823 = ((num(x_71816) - num(X_71819)) / num(w_71821)); double v_71824 = ((num(z_71817) - num(Z7_71820)) / num(d_71822));
return Value(((u_71823 * u_71823) + (v_71824 * v_71824)));
}
// car 70217
static Sleeper g11560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t170090 = c[0]; if (t170090.undef()) t170090 = Value(object()); Value o_72015 = t170090; 
Value g_72016 = ({ const Value t170091 = get(get(self, NM(1093), SITE(106735)), NM(1524), SITE(106736)); ({ const Value t170092[] = {({ Obj* t170093 = object(3); t170093->put(NM(737), Value(true)); t170093->put(NM(753), TX(1565)); copyInto(t170093, o_72015); Value{t170093}; })}; invoke(t170091, NM(3143), SITE(106737), t170092, uint32_t(1)); }); });
if (!truthy(g_72016)) {
co_return null;
}
(void)({ const Value t170094 = get(self, NM(1516), SITE(106738)); ({ const Value t170095[] = {g_72016}; invoke(t170094, NM(2), SITE(106739), t170095, uint32_t(1)); }); });
(void)({ const Value t170096 = self; set(g_72016, NM(2217), t170096, SITE(106740)); t170096; });
(void)(co_await Each{({ const Value t170097 = self; ({ const Value t170098[] = {Value(function(w11561, "", 0, {g_72016}, 2)), Value(75.0)}; invoke(t170097, NM(1151), SITE(106741), t170098, uint32_t(2)); }); })});
if (less(get(g_72016, NM(174), SITE(106742)), Value(0.0), 0)) {
{
(void)({ const bool t170099 = false; set(g_72016, NM(737), Value(t170099), SITE(106743)); t170099; });
co_return null;
}
}
(void)(co_await Each{({ const Value t170100 = self; ({ const Value t170101[] = {Value(0.8)}; invoke(t170100, NM(859), SITE(106744), t170101, uint32_t(1)); }); })});
co_return ({ const Value t170102 = self; ({ const Value t170103[] = {g_72016}; invoke(t170102, NM(3162), SITE(106745), t170103, uint32_t(1)); }); });
}
Value w11560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 70268
Value w11574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_72027 = c[0]; Value t170153 = c[1]; if (t170153.undef()) t170153 = Value((-14.0)); Value dB_72028 = t170153; Value t170154 = c[2]; if (t170154.undef()) t170154 = self; Value at19_72029 = t170154; Value t170155 = c[3]; if (t170155.undef()) t170155 = Value(0.0); Value wait_72030 = t170155; 
double dull_72031 = 0.0;
if (truthy(get(get(self, NM(1093), SITE(106787)), NM(1135), SITE(106788)))) {
{
(void)(dull_72031 = (truthy(({ const Value t170161 = ({ Value t170157; t170157 = ({ const Value t170158 = get(self, NM(1112), SITE(106789)); if (t170158.none()) goto L170156; get(t170158, NM(459), SITE(106790)); }); L170156: t170157; }); !truthy(t170161) ? t170161 : ({ const Value t170159 = G.DULL_2225; ({ const Value t170160[] = {k_72027}; invoke(t170159, NM(84), SITE(106791), t170160, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_72031) && !truthy(({ const Value t170162 = G.RADIO_2226; ({ const Value t170163[] = {k_72027}; invoke(t170162, NM(84), SITE(106792), t170163, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_72028 = Value(({ Value t170164 = dB_72028; (num(t170164) - (truthy(dull_72031) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t170165 = get(get(self, NM(1093), SITE(106793)), NM(143), SITE(106794)); ({ const Value t170166[] = {made(SHAPE(1790), {k_72027, dB_72028, ({ const Value t170170 = ({ Value t170168; t170168 = ({ const Value t170169 = at19_72029; if (t170169.none()) goto L170167; get(t170169, NM(7), SITE(106795)); }); L170167: t170168; }); !t170170.none() ? t170170 : get(self, NM(7), SITE(106796)); }), ({ const Value t170174 = ({ Value t170172; t170172 = ({ const Value t170173 = at19_72029; if (t170173.none()) goto L170171; get(t170173, NM(522), SITE(106797)); }); L170171: t170172; }); !t170174.none() ? t170174 : get(self, NM(522), SITE(106798)); }), wait_72030, Value(dull_72031)})}; invoke(t170165, NM(2), SITE(106799), t170166, uint32_t(1)); }); });
return undefined;
}
// function 70286
Value w11578(const Call& c) { (void)c;     Value q2_72038 = c[0]; 
return Value(!truthy(get(q2_72038, NM(862), SITE(106852))));
}
// function 70665
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_72212 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_72230 = c.fn->held_()[1]; const Value w_72213 = c.fn->held_()[2];  Value S44_72232 = c[0]; 
return ({ const Value t170873 = ({ const Value t170870 = ({ const Value t170868 = get(S44_72232, NM(1059), SITE(107516)); !truthy(t170868) ? t170868 : get(get(S44_72232, NM(1059), SITE(107517)), NM(4), SITE(107518)); }); !truthy(t170870) ? t170870 : Value(({ Value t170869 = get(get(S44_72232, NM(1059), SITE(107519)), NM(1121), SITE(107520)); equal(t170869, zn_72212->v); })); }); !truthy(t170873) ? t170873 : Value(({ Value t170872 = ({ const Value t170871[] = {Value((num(get(get(S44_72232, NM(1059), SITE(107521)), NM(7), SITE(107522))) - num(x_72230)))}; call(G.abs8_2214, undefined, t170871, uint32_t(1)); }); less(t170872, Value((num(add(get(get(S44_72232, NM(1059), SITE(107523)), NM(4), SITE(107524)), w_72213)) / 2.0)), 0); })); });
}
// lane 70702
Value w11643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72264 = c[0]; 
Value M7_72265 = get(self, NM(2682), SITE(107575));
return (({ Value t170920 = ({ const Value t170919[] = {Value((num(x_72264) - num(get(M7_72265, NM(7), SITE(107579)))))}; call(G.abs8_2214, undefined, t170919, uint32_t(1)); }); less(t170920, Value((num(get(M7_72265, NM(85), SITE(107580))) / 2.0)), 0); }) ? get(M7_72265, NM(522), SITE(107576)) : Value((30.0 - ({ double t170918 = ({ double t170915 = (30.0 - num(get(M7_72265, NM(522), SITE(107577)))); (t170915 * num(({ const Value t170914[] = {x_72264, Value(14.1)}; call(G.lat_1751, undefined, t170914, uint32_t(2)); }))); }); (t170918 / num(({ const Value t170916[] = {Value(1.0), ({ const Value t170917[] = {get(M7_72265, NM(7), SITE(107578)), Value(14.1)}; call(G.lat_1751, undefined, t170917, uint32_t(2)); })}; call(G.max9_2213, undefined, t170916, uint32_t(2)); }))); }))));
}
// hit3 70708
Value f11645(Value g_72272, Value u_72273, Value w_72274, Value P15_72270) { Globals& G = *now_; 
return ({ const Value t170951[] = {g_72272, add(u_72273, P15_72270), w_72274, Value(((num(({ const Value t170952[] = {g_72272}; call(G.width_1758, undefined, t170952, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_72272, NM(858), SITE(107606)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near4_2230, undefined, t170951, uint32_t(5)); });
}
// h4 72524
Value f11784(double e_73106, double i_73107, Value w_73103, Value n3_73101) { Globals& G = *now_; if (missing(i_73107)) i_73107 = 0.0; 
return ({ const Value t172688[] = {get(w_73103, NM(516), SITE(108750)), Value((1900.0 + e_73106)), n3_73101, Value(i_73107)}; call(G.hash_268, undefined, t172688, uint32_t(4)); });
}
// clutch 72937
Value w11840(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2451;
}
// P22 77881
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value d_75738 = c[0]; 
Value q2_75739 = ({ const Value t178621 = G.paths_2427; ({ const Value t178622[] = {d_75738}; invoke(t178621, NM(75), SITE(113320), t178622, uint32_t(1)); }); });
if (!truthy(q2_75739)) {
(void)({ const Value t178623 = G.paths_2427; ({ const Value t178624[] = {d_75738, (q2_75739 = ({ const Value t178625[] = {d_75738}; construct(global(NM(274), SITE(113321)), t178625, uint32_t(1)); }))}; invoke(t178623, NM(76), SITE(113322), t178624, uint32_t(2)); }); });
}
return q2_75739;
}
// r 77930
Value w12211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75761 = c[0]; Value b_75762 = c[1]; Value w_75763 = c[2]; Value h4_75764 = c[3]; Value f3_75765 = c[4]; Value t178676 = c[5]; if (t178676.undef()) t178676 = Value(1.0); Value s2_75766 = t178676; Value t178677 = c[6]; if (t178677.undef()) t178677 = Value(0.0); Value r4_75767 = t178677; Value lw_75768 = c[7]; 
Value x_75769 = get(self, NM(7), SITE(113364));
(void)({ const Value t178678 = x_75769; invoke(t178678, NM(119), SITE(113365), nullptr, uint32_t(0)); });
if (truthy(r4_75767)) {
(void)({ const Value t178679 = x_75769; ({ const Value t178680[] = {a2_75761, b_75762, w_75763, h4_75764, r4_75767}; invoke(t178679, NM(1634), SITE(113366), t178680, uint32_t(5)); }); });
} else {
(void)({ const Value t178681 = x_75769; ({ const Value t178682[] = {a2_75761, b_75762, w_75763, h4_75764}; invoke(t178681, NM(120), SITE(113367), t178682, uint32_t(4)); }); });
}
if (truthy(f3_75765)) {
{
(void)({ const Value t178683 = f3_75765; set(x_75769, NM(27), t178683, SITE(113368)); t178683; });
(void)({ const Value t178684 = x_75769; invoke(t178684, NM(204), SITE(113369), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178685 = self; ({ const Value t178686[] = {s2_75766, lw_75768}; invoke(t178685, NM(190), SITE(113370), t178686, uint32_t(2)); }); });
return undefined;
}
// jacket 78527
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value p_76021 = c[0]; 
(void)({ const Value t179392 = p_76021; ({ const Value t179393[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2430}; invoke(t179392, NM(171), SITE(113771), t179393, uint32_t(4)); }); });
(void)({ const Value t179394 = p_76021; ({ const Value t179395[] = {TX(12169), ({ const Value t179396 = p_76021; ({ const Value t179397[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12170)}), listed({Value(0.5), TX(12171)}), listed({Value(1.0), TX(12172)})}; invoke(t179396, NM(127), SITE(113772), t179397, uint32_t(7)); }); })}; invoke(t179394, NM(473), SITE(113773), t179395, uint32_t(2)); }); });
(void)({ const Value t179398 = p_76021; ({ const Value t179399[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12173), Value(0.012)}; invoke(t179398, NM(117), SITE(113774), t179399, uint32_t(3)); }); });
(void)({ const Value t179400 = p_76021; ({ const Value t179401[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2644)}; invoke(t179400, NM(61), SITE(113775), t179401, uint32_t(5)); }); });
(void)({ const Value t179402 = p_76021; ({ const Value t179403[] = {TX(12174), Value((-0.1)), Value(0.508), Value(0.034), TX(4135)}; invoke(t179402, NM(174), SITE(113776), t179403, uint32_t(5)); }); });
(void)({ const Value t179404 = p_76021; ({ const Value t179405[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179404, NM(117), SITE(113777), t179405, uint32_t(3)); }); });
(void)({ const Value t179406 = p_76021; ({ const Value t179407[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179406, NM(117), SITE(113778), t179407, uint32_t(3)); }); });
return undefined;
}
// function 78865
Value w12321(const Call& c) { (void)c;   const Value s2_76138 = c.fn->held_()[0];  Value p2_76140 = c[0]; 
return f2070(p2_76140, s2_76138);
}
// hump 78867
Value w12322(const Call& c) { (void)c;     Value p_76141 = c[0]; Value G23_76142 = c[1]; Value t179723 = c[2]; if (t179723.undef()) t179723 = Value(0.0); Value pitch_76143 = t179723; Value t179724 = c[3]; if (t179724.undef()) t179724 = Value(0.0); Value j_76144 = t179724; Value t179725 = c[4]; if (t179725.undef()) t179725 = Value(object()); Value o_76145 = t179725; 
if (truthy(get(o_76145, NM(294), SITE(113949)))) {
return undefined;
}
const Value t179726 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_76146 = element(t179726, 0.0); Value hy2_76147 = element(t179726, 1.0); double a2_76148 = (((num(({ const Value t179727 = get(o_76145, NM(164), SITE(113950)); truthy(t179727) ? t179727 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t179728 = p_76141; ({ const Value t179729[] = {Value(0.0), get(G23_76142, NM(61), SITE(113951)), Value(function(w12325, "", 1, {G23_76142, p_76141, hx7_76146, hy2_76147, Value(a2_76148)}, 2)), pitch_76143}; invoke(t179728, NM(638), SITE(113952), t179729, uint32_t(4)); }); });
return undefined;
}
// ready4 79106
Value w12367(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2518));
}
// function 79814
Value w12409(const Call& c) { (void)c;     Value v_76488 = c[0]; 
return Value((num(v_76488) * 1.08));
}
// penstock 87686
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77791 = c[0]; Value i_77792 = c[1]; Value T6_77793 = c[2]; 
Value g_77794 = ({ const Value t183214 = K2_77791; ({ const Value t183215[] = {Value(0.45), get(T6_77793, NM(302), SITE(116054))}; invoke(t183214, NM(34), SITE(116055), t183215, uint32_t(2)); }); }); Value P15_77795 = f419(K2_77791, T6_77793, made(SHAPE(1560), {g_77794, Value((less(({ const Value t183216 = T6_77793; ({ const Value t183217[] = {Value(1.0)}; invoke(t183216, NM(61), SITE(116056), t183217, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77796 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77797 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77798 = ({ const Value t183220 = get(({ Value t183218 = get(K2_77791, NM(619), SITE(116057)); element(t183218, get(K2_77791, NM(620), SITE(116058))); }), NM(3189), SITE(116059)); truthy(t183220) ? t183220 : get(({ Value t183219 = get(K2_77791, NM(619), SITE(116060)); element(t183219, get(K2_77791, NM(622), SITE(116061))); }), NM(3189), SITE(116062)); });
(void)({ const Value t183221 = ups_77796; ({ const Value t183222[] = {Value(function(w12612, "", 2, {hill2_77797, i_77792, ups_77796}, 2))}; invoke(t183221, NM(21), SITE(116063), t183222, uint32_t(1)); }); });
(void)({ const Value t183223 = P15_77795; ({ const Value t183224[] = {hill2_77797, ({ const Value t183225[] = {K2_77791, get(i_77792, NM(522), SITE(116064)), (truthy(R6_77798) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1295, undefined, t183225, uint32_t(4)); })}; invoke(t183223, NM(487), SITE(116065), t183224, uint32_t(2)); }); });
(void)({ const Value t183226 = P15_77795; ({ const Value t183227[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t183226, NM(215), SITE(116066), t183227, uint32_t(2)); }); });
(void)({ const Value t183228 = P15_77795; ({ const Value t183229[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t183228, NM(215), SITE(116067), t183229, uint32_t(2)); }); });
if (!truthy(R6_77798)) {
{ double e_77804 = 0.0;
for (; (e_77804 < 26.0); (e_77804 = (e_77804 + 1.0))) {
{
Value u_77805 = ({ const Value t183231[] = {get(i_77792, NM(516), SITE(116068)), Value((80.0 + e_77804))}; call(G.hash_268, undefined, t183231, uint32_t(2)); }); double a2_77806 = (40.0 + (620.0 * num(u_77805))); double b_77807 = (((((a2_77806 < 236.0) ? ((a2_77806 - 10.0) * 0.6) : ((a2_77806 > 450.0) ? (150.0 - ((a2_77806 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t183232[] = {get(i_77792, NM(516), SITE(116069)), Value((110.0 + e_77804))}; call(G.hash_268, undefined, t183232, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77806 > (130.0 - (b_77807 * 0.2))) || (b_77807 < ((a2_77806 * 0.55) - 14.0)))) {
(void)({ const Value t183233 = P15_77795; ({ const Value t183234[] = {Value(a2_77806), Value(b_77807), Value((15.0 + (7.0 * num(({ const Value t183235[] = {get(i_77792, NM(516), SITE(116070)), Value((140.0 + e_77804))}; call(G.hash_268, undefined, t183235, uint32_t(2)); }))))), TX(499), Value(e_77804)}; invoke(t183233, NM(500), SITE(116071), t183234, uint32_t(5)); }); });
}
}
} }
}
for (Walk t183236(listed({Value(0.0), Value(7.0)})); t183236.next();) { Value d_77808 = t183236.now();
{
(void)({ const Value t183237 = P15_77795; ({ const Value t183238[] = {listed({listed({listed({d_77808, Value(8.0)}), listed({add(Value(34.0), d_77808), Value(44.0)}), listed({add(Value(60.0), d_77808), Value(92.0)}), listed({add(Value(106.0), d_77808), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77795, NM(302), SITE(116072))))))}; invoke(t183237, NM(210), SITE(116073), t183238, uint32_t(3)); }); });
(void)({ const Value t183239 = P15_77795; ({ const Value t183240[] = {listed({listed({listed({Value((num(d_77808) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77808), Value(44.0)}), listed({add(Value(59.0), d_77808), Value(92.0)}), listed({add(Value(105.0), d_77808), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t183239, NM(210), SITE(116074), t183240, uint32_t(3)); }); });
}
}
for (Walk t183241(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t183241.next();) { const Value t183242 = listOf(t183241.now()); Value a2_77809 = element(t183242, 0.0); Value b_77810 = element(t183242, 1.0);
(void)({ const Value t183243 = P15_77795; ({ const Value t183244[] = {Value((num(a2_77809) - 3.0)), Value((num(b_77810) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t183243, NM(488), SITE(116075), t183244, uint32_t(5)); }); });
}
(void)({ const Value t183245 = P15_77795; ({ const Value t183246[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t183245, NM(488), SITE(116076), t183246, uint32_t(5)); }); });
(void)({ const Value t183247 = P15_77795; ({ const Value t183248[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t183247, NM(282), SITE(116077), t183248, uint32_t(8)); }); });
(void)({ const Value t183249 = P15_77795; ({ const Value t183250[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77792, NM(516), SITE(116078)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t183249, NM(495), SITE(116079), t183250, uint32_t(10)); }); });
(void)({ const Value t183251 = P15_77795; ({ const Value t183252[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t183251, NM(488), SITE(116080), t183252, uint32_t(5)); }); });
(void)({ const Value t183253 = P15_77795; ({ const Value t183254[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77795, NM(190), SITE(116081)), Value(1.0)}; invoke(t183253, NM(210), SITE(116082), t183254, uint32_t(3)); }); });
return undefined;
}
// has4 88465
Value w12701(const Call& c) { (void)c;     Value K2_78286 = c[0]; Value k_78287 = c[1]; 
return ({ const Value t184507 = element(({ Value t184505 = get(K2_78286, NM(619), SITE(116847)); element(t184505, get(K2_78286, NM(620), SITE(116848))); }), k_78287); truthy(t184507) ? t184507 : element(({ Value t184506 = get(K2_78286, NM(619), SITE(116849)); element(t184506, get(K2_78286, NM(622), SITE(116850))); }), k_78287); });
}
// bigboards 91131
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79447 = c[0]; Value i_79448 = c[1]; Value T6_79449 = c[2]; 
const Value t187316 = T6_79449; needObject(t187316); Value r4_79450 = get(t187316, NM(61), SITE(118530)); Value P15_79451 = ({ const Value t187317[] = {K2_79447, get(T6_79449, NM(481), SITE(118531)), add(get(T6_79449, NM(8), SITE(118532)), Value(1.0)), get(T6_79449, NM(302), SITE(118533)), get(T6_79449, NM(49), SITE(118534))}; call(G.pen4_2849, undefined, t187317, uint32_t(5)); }); Value mat5_79452 = ({ const Value t187318[] = {K2_79447}; call(G.near5_2847, undefined, t187318, uint32_t(1)); }); Value l_79453 = get(get(get(get(K2_79447, NM(515), SITE(118535)), NM(104), SITE(118536)), NM(1568), SITE(118537)), NM(3299), SITE(118538));
(void)({ const double t187319 = 1.0; set(get(K2_79447, NM(186), SITE(118539)), NM(290), Value(t187319), SITE(118540)); t187319; });
{ double j_79454 = 0.0;
for (; (j_79454 < 3.0); (j_79454 = (j_79454 + 1.0))) {
{
double a2_79455 = ((-30.0) + (j_79454 * 28.0)); Value col_79456 = ({ Value t187322 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t187322, double(i32((num(({ const Value t187321[] = {Value(j_79454)}; call(r4_79450, undefined, t187321, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79457 = less(({ Value t187323 = element(col_79456, 0.0); add(t187323, element(col_79456, 1.0)); }), Value(330.0), 1); Value t_79458 = element(l_79453, ({ Value t187325 = ({ Value t187324 = get(i_79448, NM(516), SITE(118541)); add(t187324, Value((j_79454 * 3.0))); }); Jmod(num(t187325), num(lengthOf(l_79453, SITE(118542)))); })); bool old3_79459 = less(({ const Value t187326[] = {Value((10.0 + j_79454))}; call(r4_79450, undefined, t187326, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t187327 = P15_79451; ({ const Value t187328[] = {listed({listed({listed({Value((a2_79455 - 4.0)), Value(0.0)}), listed({Value((a2_79455 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79455 + 4.0)), Value(0.0)}), listed({Value((a2_79455 + 4.0)), Value(3.0)})})}), ({ const Value t187329[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79452, undefined, t187329, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79449, NM(302), SITE(118543))))))}; invoke(t187327, NM(210), SITE(118544), t187328, uint32_t(3)); }); });
(void)({ const Value t187330 = P15_79451; ({ const Value t187331[] = {Value((a2_79455 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t187332[] = {(old3_79459 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79456)}; call(mat5_79452, undefined, t187332, uint32_t(1)); })}; invoke(t187330, NM(488), SITE(118545), t187331, uint32_t(5)); }); });
if (old3_79459) {
{
(void)({ const Value t187333 = P15_79451; ({ const Value t187334[] = {listed({listed({Value((a2_79455 - 8.0)), Value(3.0)}), listed({Value((a2_79455 - 8.0)), Value(6.0)}), listed({Value((a2_79455 - 5.0)), Value(5.2)}), listed({Value((a2_79455 - 4.4)), Value(3.0)})}), ({ const Value t187335[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79452, undefined, t187335, uint32_t(1)); }), Value(false)}; invoke(t187333, NM(487), SITE(118546), t187334, uint32_t(3)); }); });
(void)({ const Value t187336 = P15_79451; ({ const Value t187337[] = {TX(12522), Value(a2_79455), Value(5.1), Value(1.3), ({ const Value t187338 = K2_79447; ({ const Value t187339[] = {G.BLACK9_2844, Value(0.4)}; invoke(t187338, NM(479), SITE(118547), t187339, uint32_t(2)); }); })}; invoke(t187336, NM(39), SITE(118548), t187337, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187340 = P15_79451; ({ const Value t187341[] = {t_79458, Value(a2_79455), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79458, SITE(118549)))))), ({ const Value t187342 = K2_79447; ({ const Value t187343[] = {(lightc_79457 ? G.BLACK9_2844 : G.WHITE11_2842), Value(0.9)}; invoke(t187342, NM(479), SITE(118550), t187343, uint32_t(2)); }); })}; invoke(t187340, NM(39), SITE(118551), t187341, uint32_t(5)); }); });
if (less(({ const Value t187344[] = {Value((20.0 + j_79454))}; call(r4_79450, undefined, t187344, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t187345 = P15_79451; ({ const Value t187346[] = {({ Value t187348 = listed({TX(12523), TX(12524), TX(2040)}); element(t187348, double(i32((num(({ const Value t187347[] = {Value((30.0 + j_79454))}; call(r4_79450, undefined, t187347, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79455), Value(3.6), Value(0.85), ({ const Value t187349 = K2_79447; ({ const Value t187350[] = {(lightc_79457 ? G.BLACK9_2844 : G.WHITE11_2842), Value(0.7)}; invoke(t187349, NM(479), SITE(118552), t187350, uint32_t(2)); }); })}; invoke(t187345, NM(39), SITE(118553), t187346, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79447, NM(207), SITE(118554)), NM(65), SITE(118555)), Value(0.01), 1)) {
for (Walk t187351(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t187351.next();) { Value e_79460 = t187351.now();
{
(void)({ Value t187355 = get(K2_79447, NM(186), SITE(118559)); ({ const Value t187354 = ({ const Value t187352 = K2_79447; ({ const Value t187353[] = {G.WARM12_2843, get(get(K2_79447, NM(207), SITE(118556)), NM(65), SITE(118557))}; invoke(t187352, NM(479), SITE(118558), t187353, uint32_t(2)); }); }); set(t187355, NM(27), t187354, SITE(118560)); t187354; }); });
(void)({ const Value t187356 = get(K2_79447, NM(186), SITE(118561)); ({ const Value t187357[] = {({ const Value t187358 = P15_79451; ({ const Value t187359[] = {add(Value(a2_79455), e_79460)}; invoke(t187358, NM(481), SITE(118562), t187359, uint32_t(1)); }); }), ({ const Value t187360 = P15_79451; ({ const Value t187361[] = {Value(2.7)}; invoke(t187360, NM(485), SITE(118563), t187361, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t187356, NM(46), SITE(118564), t187357, uint32_t(4)); }); });
(void)({ const Value t187362[] = {K2_79447, ({ const Value t187363 = P15_79451; ({ const Value t187364[] = {add(Value(a2_79455), e_79460)}; invoke(t187363, NM(481), SITE(118565), t187364, uint32_t(1)); }); }), ({ const Value t187365 = P15_79451; ({ const Value t187366[] = {Value(3.6)}; invoke(t187365, NM(485), SITE(118566), t187366, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79449, NM(302), SITE(118567))))), G.WARM12_2843, Value((0.3 * num(get(get(K2_79447, NM(207), SITE(118568)), NM(65), SITE(118569)))))}; call(G.glow2_2850, undefined, t187362, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 91299
Value w12976(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79580 = c.fn->held_()[0]; const Value q2_79581 = c.fn->held_()[1]; const Value T6_79582 = c.fn->held_()[2];   
return ({ const Value t187719 = G.littles3_2896; ({ const Value t187720[] = {K2_79580, q2_79581, T6_79582}; invoke(t187719, NM(3300), SITE(118842), t187720, uint32_t(3)); }); });
}
// hitcher 91376
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79651 = c[0]; Value q2_79652 = c[1]; Value T6_79653 = c[2]; 
Value P15_79654 = ({ const Value t187889[] = {K2_79651, q2_79652, T6_79653}; call(G.straight2_2888, undefined, t187889, uint32_t(3)); }); Value o_79655 = ({ const Value t187890 = K2_79651; ({ const Value t187891[] = {get(q2_79652, NM(532), SITE(118973))}; invoke(t187890, NM(578), SITE(118974), t187891, uint32_t(1)); }); }); Value word5_79656 = ({ Value t187892 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187892, Jmod(num(get(q2_79652, NM(532), SITE(118975))), 5.0)); });
(void)({ const Value t187893 = K2_79651; ({ const Value t187894[] = {get(q2_79652, NM(103), SITE(118976)), get(q2_79652, NM(522), SITE(118977)), ({ Obj* t187895 = object(5); copyInto(t187895, o_79655); t187895->put(NM(297), Value((less(({ const Value t187896 = T6_79653; ({ const Value t187897[] = {Value(2.0)}; invoke(t187896, NM(61), SITE(118978), t187897, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187895->put(NM(597), ({ Value t187898 = G.HATS2_2889; element(t187898, Jmod(num(get(q2_79652, NM(532), SITE(118979))), 4.0)); })); t187895->put(NM(361), ((std::fabs(({ Value t187899 = get(q2_79652, NM(103), SITE(118980)); (num(t187899) - num(get(K2_79651, NM(103), SITE(118981)))); })) < 70.0) ? TX(1417) : TX(509))); t187895->put(NM(370), Value((-1.0))); Value{t187895}; })}; invoke(t187893, NM(579), SITE(118982), t187894, uint32_t(3)); }); });
(void)({ const Value t187900 = P15_79654; ({ const Value t187901[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187902 = T6_79653; ({ const Value t187903[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187902, NM(204), SITE(118983), t187903, uint32_t(1)); }); })}; invoke(t187900, NM(487), SITE(118984), t187901, uint32_t(2)); }); });
(void)({ const Value t187904 = P15_79654; ({ const Value t187905[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187906 = T6_79653; ({ const Value t187907[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187906, NM(204), SITE(118985), t187907, uint32_t(1)); }); })}; invoke(t187904, NM(487), SITE(118986), t187905, uint32_t(2)); }); });
(void)({ const Value t187908 = P15_79654; ({ const Value t187909[] = {word5_79656, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187910 = K2_79651; ({ const Value t187911[] = {G.BLACK9_2844, Value(0.85)}; invoke(t187910, NM(479), SITE(118987), t187911, uint32_t(2)); }); })}; invoke(t187908, NM(39), SITE(118988), t187909, uint32_t(5)); }); });
return undefined;
}
// r4 91767
Value f13020(double n3_79841, Value i_79831) { Globals& G = *now_; 
return ({ const Value t188443[] = {get(i_79831, NM(516), SITE(119343)), Value(n3_79841)}; call(G.hash_268, undefined, t188443, uint32_t(2)); });
}
// snowy5 92707
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value e_80160 = c[0]; 
return ({ const bool t188931 = less(get(e_80160, NM(559), SITE(119598)), Value(0.4), 1); !t188931 ? Value(t188931) : ({ const Value t188930[] = {e_80160}; call(G.day4_2960, undefined, t188930, uint32_t(1)); }); });
}
// share4 93269
Value w13133(const Call& c) { (void)c;     Value K2_80235 = c[0]; Value k_80236 = c[1]; 
return Value(function(w13134, "", 1, {K2_80235, k_80236}, 2));
}
// sail 93735
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80266 = c[0]; Value t_80267 = c[1]; Value v_80268 = c[2]; Value half6_80269 = c[3]; Value R6_80270 = c[4]; Value t189058 = c[5]; if (t189058.undef()) t189058 = Value(0.0); Value x_80271 = t189058; 
return (truthy(({ Value t189061; t189061 = ({ const Value t189062 = get(K2_80266, NM(268), SITE(119658)); if (t189062.none()) goto L189060; get(t189062, NM(1463), SITE(119659)); }); L189060: t189061; })) ? listed({x_80271, Value(0.0), Value(1.0)}) : ({ const Value t189059[] = {t_80267, v_80268, half6_80269, R6_80270}; call(G.lap_2996, undefined, t189059, uint32_t(4)); }));
}
// floorOf2 93744
Value w13151(const Call& c) { (void)c;     Value K2_80286 = c[0]; Value X_80287 = c[1]; Value z_80288 = c[2]; 
double h4_80289 = (-1000000000.0);
{ double e_80290 = (-3.0);
for (; (e_80290 <= 3.0); (e_80290 = (e_80290 + 1.0))) {
(void)(h4_80289 = ({ double t189069 = h4_80289; Jmax(t189069, num(({ const Value t189067 = get(K2_80286, NM(104), SITE(119660)); ({ const Value t189068[] = {add(X_80287, Value((e_80290 * 60.0))), z_80288}; invoke(t189067, NM(81), SITE(119661), t189068, uint32_t(2)); }); }))); }));
} }
return Value(h4_80289);
}
// function 93803
Value w13162(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80329 = c.fn->held_()[0]; const Value P15_80330 = c.fn->held_()[1]; const Value l_80338 = c.fn->held_()[2]; const Value a2_80331 = c.fn->held_()[3]; const Value w_80333 = c.fn->held_()[4]; const Value b_80332 = c.fn->held_()[5]; const Value h4_80334 = c.fn->held_()[6];  Value d_80345 = c[0]; Value share9_80346 = c[1]; 
return ({ const Value t189171[] = {K2_80329, P15_80330, l_80338, listed({listed({Value((num(a2_80331) - ((num(d_80345) * num(w_80333)) * 0.06))), add(b_80332, Value((num(h4_80334) * 1.04)))}), listed({Value((num(a2_80331) - ((num(d_80345) * num(w_80333)) * 0.7))), add(b_80332, Value((num(h4_80334) * 1.04)))}), listed({Value((num(a2_80331) - ((num(d_80345) * num(w_80333)) * 0.7))), b_80332}), listed({add(a2_80331, Value(((num(d_80345) * num(w_80333)) * 0.3))), b_80332}), listed({Value((num(a2_80331) - ((num(d_80345) * num(w_80333)) * 0.1))), add(b_80332, Value((num(h4_80334) * 0.3)))})}), Value((0.2 * num(share9_80346)))}; call(G.shade5_3015, undefined, t189171, uint32_t(5)); });
}
// balanced 94143
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80593 = c[0]; Value i_80594 = c[1]; Value T6_80595 = c[2]; 
Value P15_80596 = ({ const Value t189800[] = {K2_80593, T6_80595, made(SHAPE(273), {Value((less(({ const Value t189801 = T6_80595; ({ const Value t189802[] = {Value(1.0)}; invoke(t189801, NM(61), SITE(120062), t189802, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189800, uint32_t(3)); }); Value R_2_80597 = ({ const Value t189809 = ({ Value t189804; t189804 = ({ const Value t189808 = ({ Value t189807 = get(K2_80593, NM(619), SITE(120063)); element(t189807, get(({ const Value t189805 = get(K2_80593, NM(515), SITE(120064)); ({ const Value t189806[] = {get(i_80594, NM(103), SITE(120065)), Value(12.0)}; invoke(t189805, NM(81), SITE(120066), t189806, uint32_t(2)); }); }), NM(623), SITE(120067))); }); if (t189808.none()) goto L189803; get(t189808, NM(566), SITE(120068)); }); L189803: t189804; }); truthy(t189809) ? t189809 : G.RED11_3004; }); Value q0_80598 = ({ const Value t189810 = K2_80593; ({ const Value t189811[] = {R_2_80597, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t189810, NM(480), SITE(120069), t189811, uint32_t(3)); }); }); Value q1_80599 = ({ const Value t189812 = q0_80598; ({ const Value t189813[] = {Value(function(w13201, "", 1, {}, 2))}; invoke(t189812, NM(16), SITE(120070), t189813, uint32_t(1)); }); });
(void)({ const Value t189814[] = {K2_80593, P15_80596, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80598, Value(6.0), Value(0.3)}; call(G.beds_3014, undefined, t189814, uint32_t(6)); });
(void)({ const Value t189815 = P15_80596; ({ const Value t189816[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189815, NM(215), SITE(120071), t189816, uint32_t(2)); }); });
(void)({ const Value t189817[] = {K2_80593, P15_80596, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80594, NM(516), SITE(120072)), q1_80599}; call(G.block3_3013, undefined, t189817, uint32_t(8)); });
{ double e_80601 = 0.0;
for (; (e_80601 < 3.0); (e_80601 = (e_80601 + 1.0))) {
(void)({ const Value t189819[] = {K2_80593, P15_80596, ({ Value t189820 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189820, e_80601); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189821 = get(i_80594, NM(516), SITE(120073)); add(t189821, Value(e_80601)); }), q1_80599}; call(G.block3_3013, undefined, t189819, uint32_t(8)); });
} }
(void)({ const Value t189822[] = {K2_80593, i_80594, Value((num(get(i_80594, NM(522), SITE(120074))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value(9.0), made(SHAPE(124), {TX(1417), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189822, uint32_t(4)); });
return undefined;
}
// loghill 95061
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81128 = c[0]; Value i_81129 = c[1]; Value T6_81130 = c[2]; 
Value P15_81131 = ({ const Value t191409[] = {K2_81128, T6_81130, made(SHAPE(273), {Value((less(({ const Value t191410 = T6_81130; ({ const Value t191411[] = {Value(1.0)}; invoke(t191410, NM(61), SITE(121042), t191411, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191409, uint32_t(3)); }); Value s2_81132 = get(i_81129, NM(516), SITE(121043));
(void)({ const Value t191412 = P15_81131; ({ const Value t191413[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t191414 = K2_81128; ({ const Value t191415[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t191414, NM(512), SITE(121044), t191415, uint32_t(2)); }); })}; invoke(t191412, NM(487), SITE(121045), t191413, uint32_t(2)); }); });
(void)({ const Value t191416 = P15_81131; ({ const Value t191417[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t191416, NM(487), SITE(121046), t191417, uint32_t(3)); }); });
{ double e_81133 = 0.0;
for (; (e_81133 < 13.0); (e_81133 = (e_81133 + 1.0))) {
{
double a2_81134 = ({ double t191420 = ((-26.0) + (e_81133 * 4.4)); (t191420 + (2.0 * num(({ const Value t191419[] = {s2_81132, Value(e_81133)}; call(G.hash_268, undefined, t191419, uint32_t(2)); })))); }); double b_81135 = ((6.4 - (std::fabs(a2_81134) * 0.19)) * num(({ const Value t191421[] = {s2_81132, Value(e_81133), Value(1.0)}; call(G.hash_268, undefined, t191421, uint32_t(3)); }))); double len3_81136 = (2.0 + (5.0 * num(({ const Value t191422[] = {s2_81132, Value(e_81133), Value(2.0)}; call(G.hash_268, undefined, t191422, uint32_t(3)); })))); double t_81137 = (0.7 + (0.5 * num(({ const Value t191423[] = {s2_81132, Value(e_81133), Value(3.0)}; call(G.hash_268, undefined, t191423, uint32_t(3)); })))); double u_81138 = (0.3 * (num(({ const Value t191424[] = {s2_81132, Value(e_81133), Value(4.0)}; call(G.hash_268, undefined, t191424, uint32_t(3)); })) - 0.5));
(void)({ const Value t191425 = P15_81131; ({ const Value t191426[] = {Value(a2_81134), Value((b_81135 + (t_81137 / 2.0))), Value((a2_81134 + len3_81136)), Value(((b_81135 + (t_81137 / 2.0)) + (u_81138 * len3_81136))), Value(t_81137), ({ Value t191427 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t191427, Jmod(e_81133, 3.0)); })}; invoke(t191425, NM(489), SITE(121047), t191426, uint32_t(6)); }); });
(void)({ const Value t191428 = P15_81131; ({ const Value t191429[] = {Value(a2_81134), Value((b_81135 + (t_81137 / 2.0))), Value((t_81137 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t191428, NM(349), SITE(121048), t191429, uint32_t(4)); }); });
(void)({ const Value t191430 = P15_81131; ({ const Value t191431[] = {Value(a2_81134), Value((b_81135 + (t_81137 / 2.0))), Value((t_81137 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t191430, NM(349), SITE(121049), t191431, uint32_t(5)); }); });
}
} }
(void)({ const Value t191432[] = {K2_81128, i_81129, Value((num(get(i_81129, NM(522), SITE(121050))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(299), {TX(1079), Value(1.0)})})})}; call(G.people3_3008, undefined, t191432, uint32_t(4)); });
return undefined;
}
// function 95091
Value w13285(const Call& c) { Globals& G = *now_; (void)c;   const double a2_81154 = num(c.fn->held_()[0]); const double W9_81144 = num(c.fn->held_()[1]);  Value q2_81157 = c[0]; 
return listed({listed({Value((a2_81154 + ((num(q2_81157) * W9_81144) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_81157)) / 6.0)))))}), listed({Value((a2_81154 + (W9_81144 * num(({ const Value t191486[] = {Value((num(q2_81157) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t191486, uint32_t(3)); }))))), Value(3.0)})});
}
// beehives 96386
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81999 = c[0]; Value q2_82000 = c[1]; Value T6_82001 = c[2]; 
Value P15_82002 = f419(K2_81999, T6_82001, undefined);
{ double e_82003 = 0.0;
for (; (e_82003 < 6.0); (e_82003 = (e_82003 + 1.0))) {
{
double a2_82004 = ((-3.4) + (e_82003 * 1.15)); double h4_82005 = (2.0 + double(i32(num(({ double t193515 = (e_82003 * 7.0); add(Value(t193515), get(q2_82000, NM(532), SITE(122382))); }))) & i32(1.0)));
{ double r4_82006 = 0.0;
for (; (r4_82006 < h4_82005); (r4_82006 = (r4_82006 + 1.0))) {
(void)({ const Value t193517 = P15_82002; ({ const Value t193518[] = {Value(a2_82004), Value((0.15 + (r4_82006 * 0.42))), Value(0.8), Value(0.42), ({ Value t193520 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t193520, Jmod(({ double t193519 = e_82003; (t193519 + r4_82006); }), 3.0)); })}; invoke(t193517, NM(488), SITE(122383), t193518, uint32_t(5)); }); });
} }
(void)({ const Value t193521 = P15_82002; ({ const Value t193522[] = {Value((a2_82004 - 0.05)), Value((0.15 + (h4_82005 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t193521, NM(488), SITE(122384), t193522, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t193523[] = {K2_81999}; call(G.out5_3025, undefined, t193523, uint32_t(1)); }))) {
{
(void)({ const Value t193524[] = {K2_81999, q2_82000, Value(4.6), made(SHAPE(1979), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1080)})}; call(G.one7_3028, undefined, t193524, uint32_t(4)); });
{ double e_82007 = 0.0;
for (; (e_82007 < 8.0); (e_82007 = (e_82007 + 1.0))) {
(void)({ const Value t193526 = P15_82002; ({ const Value t193527[] = {Value(({ double t193530 = ((-2.6) + (5.0 * num(({ const Value t193528[] = {Value(e_82007), Value(2.0)}; call(G.hash_268, undefined, t193528, uint32_t(2)); })))); (t193530 + (0.4 * std::sin(({ double t193529 = (num(get(K2_81999, NM(507), SITE(122385))) * 3.0); (t193529 + (e_82007 * 2.0)); })))); })), Value(({ double t193533 = (1.5 + (0.7 * num(({ const Value t193531[] = {Value(e_82007), Value(3.0)}; call(G.hash_268, undefined, t193531, uint32_t(2)); })))); (t193533 + (0.3 * std::sin(({ double t193532 = (num(get(K2_81999, NM(507), SITE(122386))) * 4.0); (t193532 + e_82007); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t193526, NM(349), SITE(122387), t193527, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// cattletrail 96415
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82018 = c[0]; Value q2_82019 = c[1]; Value T6_82020 = c[2]; 
Value g_82021 = ({ const Value t193587[] = {K2_82018, Value(90.0), Value(1.1), Value((num(({ const Value t193588 = T6_82020; ({ const Value t193589[] = {Value(1.0)}; invoke(t193588, NM(61), SITE(122433), t193589, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193587, uint32_t(4)); }); Value d_82022 = ({ const Value t193590 = get(g_82021, NM(370), SITE(122434)); truthy(t193590) ? t193590 : Value(1.0); });
{ double e_82023 = 0.0;
for (; (e_82023 < 11.0); (e_82023 = (e_82023 + 1.0))) {
(void)({ const Value t193592 = K2_82018; ({ const Value t193593[] = {(less(({ const Value t193594[] = {get(q2_82019, NM(532), SITE(122435)), Value(e_82023), Value(4.0)}; call(G.hash_268, undefined, t193594, uint32_t(3)); }), Value(0.2), 0) ? TX(2033) : TX(910)), Value(({ Value t193598 = ({ Value t193595 = get(q2_82019, NM(103), SITE(122436)); add(t193595, get(g_82021, NM(7), SITE(122437))); }); (num(t193598) - (num(d_82022) * num(({ double t193597 = (e_82023 * 2.5); add(Value(t193597), ({ const Value t193596[] = {get(q2_82019, NM(532), SITE(122438)), Value(e_82023)}; call(G.hash_268, undefined, t193596, uint32_t(2)); })); })))); })), ({ Value t193600 = get(q2_82019, NM(522), SITE(122439)); add(t193600, Value((2.2 * num(({ const Value t193599[] = {get(q2_82019, NM(532), SITE(122440)), Value(e_82023), Value(2.0)}; call(G.hash_268, undefined, t193599, uint32_t(3)); }))))); }), made(SHAPE(2011), {d_82022, Value(({ double t193601 = (num(get(K2_82018, NM(507), SITE(122441))) * 2.6); (t193601 + (e_82023 * 1.3)); })), ({ Value t193602 = listed({TX(1437), TX(12871), TX(1411), TX(12917)}); element(t193602, Jmod(e_82023, 4.0)); }), ((Jmod(e_82023, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t193603 = get(K2_82018, NM(507), SITE(122442)); add(t193603, Value(e_82023)); })})}; invoke(t193592, NM(1161), SITE(122443), t193593, uint32_t(4)); }); });
} }
(void)f2952(K2_82018, q2_82019, ({ Value t193604 = get(g_82021, NM(7), SITE(122444)); (num(t193604) - (num(d_82022) * 30.6)); }), d_82022, 1.1, T6_82020, MISSING);
(void)({ const Value t193605 = K2_82018; ({ const Value t193606[] = {TX(970), Value(({ Value t193608 = ({ Value t193607 = get(q2_82019, NM(103), SITE(122445)); add(t193607, get(g_82021, NM(7), SITE(122446))); }); (num(t193608) - (num(d_82022) * 28.0)); })), get(q2_82019, NM(522), SITE(122447)), made(SHAPE(1916), {d_82022, Value((num(get(K2_82018, NM(507), SITE(122448))) * 6.0)), TX(2308)})}; invoke(t193605, NM(1161), SITE(122449), t193606, uint32_t(4)); }); });
return undefined;
}
// function 96503
Value w13457(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82064 = c.fn->held_()[0]; const Value i_82065 = c.fn->held_()[1]; const Value z_82066 = c.fn->held_()[2];  const Value t193719 = listOf(c[0]); Value d_82068 = element(t193719, 0.0); Value o_82069 = element(t193719, 1.0); Value e_82070 = c[1]; 
if (equal(get(o_82069, NM(361), SITE(122535)), TX(1324))) {
(void)({ const Value t193720[] = {K2_82064, add(get(i_82065, NM(103), SITE(122536)), d_82068), z_82066, ({ const Value t193721 = get(o_82069, NM(370), SITE(122537)); truthy(t193721) ? t193721 : Value(1.0); }), add(get(i_82065, NM(516), SITE(122538)), e_82070)}; call(G.chair_3022, undefined, t193720, uint32_t(5)); });
}
(void)({ const Value t193722 = K2_82064; ({ const Value t193723[] = {add(get(i_82065, NM(103), SITE(122539)), d_82068), z_82066, ({ Obj* t193724 = object(2); copyInto(t193724, ({ const Value t193725 = K2_82064; ({ const Value t193726[] = {({ Value t193727 = get(i_82065, NM(516), SITE(122540)); add(t193727, Value((num(e_82070) * 7.0))); })}; invoke(t193725, NM(578), SITE(122541), t193726, uint32_t(1)); }); })); copyInto(t193724, o_82069); Value{t193724}; })}; invoke(t193722, NM(579), SITE(122542), t193723, uint32_t(3)); }); });
return undefined;
}
// c0 96768
Value f13475(Value P15_82228, Value q2_82230) { Globals& G = *now_; 
Value l_82235 = ({ const Value t194176[] = {Value(12.0), Value(function(w13476, "", 1, {}, 2))}; call(G.ring2_3053, undefined, t194176, uint32_t(2)); });
(void)({ const Value t194177 = P15_82228; ({ const Value t194178[] = {listed({l_82235}), q2_82230, Value(Jmax(1.4, (1.2 * num(get(P15_82228, NM(302), SITE(122800))))))}; invoke(t194177, NM(210), SITE(122801), t194178, uint32_t(3)); }); });
return undefined;
}
// rimpoint 96977
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82377 = c[0]; Value i_82378 = c[1]; Value T6_82379 = c[2]; 
Value P15_82380 = ({ const Value t194584[] = {K2_82377, ({ const Value t194585[] = {K2_82377, i_82378, T6_82379}; call(G.atRoad_3046, undefined, t194585, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194584, uint32_t(2)); });
for (Walk t194586(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t194586.next();) { const Value t194587 = listOf(t194586.now()); Value a2_82381 = element(t194587, 0.0); Value h4_82382 = element(t194587, 1.0); Value n3_82383 = element(t194587, 2.0);
(void)({ const Value t194588 = P15_82380; ({ const Value t194589[] = {a2_82381, Value((-0.2)), h4_82382, TX(503), n3_82383}; invoke(t194588, NM(500), SITE(123034), t194589, uint32_t(5)); }); });
}
(void)({ const Value t194590 = P15_82380; ({ const Value t194591[] = {({ Arr* t194592 = array(5); t194592->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t194592->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t194592->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t194592->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t194592, ({ const Value t194593 = global(NM(122), SITE(123035)); ({ const Value t194594[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13499, "", 2, {}, 2))}; invoke(t194593, NM(123), SITE(123036), t194594, uint32_t(2)); }); })); Value{t194592}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_82380, NM(302), SITE(123037))))))}; invoke(t194590, NM(210), SITE(123038), t194591, uint32_t(3)); }); });
(void)({ const Value t194595 = P15_82380; ({ const Value t194596[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t194595, NM(210), SITE(123039), t194596, uint32_t(3)); }); });
(void)({ const Value t194597 = P15_82380; ({ const Value t194598[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t194597, NM(487), SITE(123040), t194598, uint32_t(2)); }); });
(void)({ const Value t194599 = P15_82380; ({ const Value t194600[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194599, NM(487), SITE(123041), t194600, uint32_t(2)); }); });
(void)({ const Value t194601 = P15_82380; ({ const Value t194602[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_82380, NM(190), SITE(123042)), Value(1.2)}; invoke(t194601, NM(210), SITE(123043), t194602, uint32_t(3)); }); });
(void)({ const Value t194603[] = {K2_82377, i_82378, Value((num(get(i_82378, NM(522), SITE(123044))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-2.4)), made(SHAPE(1574), {Value(1.0), TX(509)})}), listed({Value(0.6), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}), listed({Value(4.6), made(SHAPE(1574), {Value(1.0), TX(1080)})}), listed({Value(7.4), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(12955)})}), listed({Value(8.3), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3047, undefined, t194603, uint32_t(4)); });
return undefined;
}
// bare3 98033
Value w13575(const Call& c) { (void)c;     Value l_82814 = c[0]; 
(void)({ const bool t195253 = true; set(l_82814, NM(294), Value(t195253), SITE(123346)); t195253; });
return l_82814;
}
// taxirank 99543
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83790 = c[0]; Value i_83791 = c[1]; Value T6_83792 = c[2]; 
if (!truthy(({ const Value t197909[] = {K2_83790, i_83791, Value((-30.0)), Value(30.0)}; call(G.wide2_3142, undefined, t197909, uint32_t(4)); }))) {
return undefined;
}
Value P15_83793 = ({ const Value t197910[] = {K2_83790, i_83791, T6_83792}; call(G.at9_3141, undefined, t197910, uint32_t(3)); }); Value n3_83794 = ({ const Value t197911[] = {K2_83790, get(i_83791, NM(516), SITE(125095))}; call(G.lamp4_3105, undefined, t197911, uint32_t(2)); });
{ double e_83795 = 0.0;
for (; (e_83795 < 7.0); (e_83795 = (e_83795 + 1.0))) {
(void)({ const Value t197913 = K2_83790; ({ const Value t197914[] = {made(SHAPE(2057), {TX(1508), Value(({ double t197916 = ({ double t197915 = (num(get(i_83791, NM(103), SITE(125096))) - 21.0); (t197915 + (e_83795 * 6.4)); }); (t197916 + double(i32(e_83795) & i32(1.0))); })), Value(((Jmod(e_83795, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197919 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197919, double(i32((num(({ const Value t197917 = T6_83792; ({ const Value t197918[] = {Value(e_83795)}; invoke(t197917, NM(61), SITE(125097), t197918, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197920 = T6_83792; ({ const Value t197921[] = {Value((e_83795 + 10.0))}; invoke(t197920, NM(61), SITE(125098), t197921, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197922 = add(get(i_83791, NM(522), SITE(125099)), Value(1.0)); add(t197922, Value((Jmod(e_83795, 2.0) * 3.0))); }), get(get(K2_83790, NM(515), SITE(125100)), NM(42), SITE(125101))}; invoke(t197913, NM(1604), SITE(125102), t197914, uint32_t(3)); }); });
} }
(void)({ const Value t197923 = P15_83793; ({ const Value t197924[] = {({ const Value t197925 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197926[] = {Value(function(w13788, "", 1, {}, 2))}; invoke(t197925, NM(16), SITE(125103), t197926, uint32_t(1)); }); }), ({ const Value t197927 = T6_83792; ({ const Value t197928[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197927, NM(484), SITE(125104), t197928, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83793, NM(302), SITE(125105))))))}; invoke(t197923, NM(210), SITE(125106), t197924, uint32_t(3)); }); });
(void)({ const Value t197929 = P15_83793; ({ const Value t197930[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197931 = T6_83792; ({ const Value t197932[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197931, NM(484), SITE(125107), t197932, uint32_t(1)); }); })}; invoke(t197929, NM(487), SITE(125108), t197930, uint32_t(2)); }); });
if (less(n3_83794, Value(0.01), 1)) {
for (Walk t197933(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197933.next();) { Value a2_83797 = t197933.now();
(void)({ const Value t197934[] = {K2_83790, ({ const Value t197935 = P15_83793; ({ const Value t197936[] = {a2_83797}; invoke(t197935, NM(481), SITE(125109), t197936, uint32_t(1)); }); }), ({ const Value t197937 = P15_83793; ({ const Value t197938[] = {Value(4.1)}; invoke(t197937, NM(485), SITE(125110), t197938, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83793, NM(302), SITE(125111))))), G.WARM13_3110, Value((0.4 * num(n3_83794)))}; call(G.glow2_2850, undefined, t197934, uint32_t(6)); });
}
}
(void)({ const Value t197939 = P15_83793; ({ const Value t197940[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197941 = K2_83790; ({ const Value t197942[] = {G.WHITE12_3109, Value(0.9)}; invoke(t197941, NM(479), SITE(125112), t197942, uint32_t(2)); }); })}; invoke(t197939, NM(39), SITE(125113), t197940, uint32_t(5)); }); });
{ double j_83798 = 0.0;
for (; (j_83798 < 9.0); (j_83798 = (j_83798 + 1.0))) {
(void)({ const Value t197944 = K2_83790; ({ const Value t197945[] = {Value(({ double t197949 = ({ double t197946 = (num(get(i_83791, NM(103), SITE(125114))) - 22.0); (t197946 + (j_83798 * 5.2)); }); (t197949 + (num(({ const Value t197947 = T6_83792; ({ const Value t197948[] = {Value((30.0 + j_83798))}; invoke(t197947, NM(61), SITE(125115), t197948, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83791, NM(522), SITE(125116))) - 1.0)), ({ Obj* t197950 = object(4); copyInto(t197950, ({ const Value t197951 = K2_83790; ({ const Value t197952[] = {Value(Jmod(num(({ Value t197953 = get(i_83791, NM(516), SITE(125117)); add(t197953, Value(j_83798)); })), 97.0))}; invoke(t197951, NM(578), SITE(125118), t197952, uint32_t(1)); }); })); t197950->put(NM(361), ({ Value t197954 = listed({TX(509), TX(1417), TX(636), TX(509), TX(1324)}); element(t197954, Jmod(j_83798, 5.0)); })); t197950->put(NM(84), ((Jmod(j_83798, 4.0) == 3.0) ? TX(510) : ({ 0.0; undefined; }))); t197950->put(NM(370), Value((truthy(double(i32(j_83798) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197950}; })}; invoke(t197944, NM(579), SITE(125119), t197945, uint32_t(3)); }); });
} }
return undefined;
}
// quivers 99634
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83855 = c[0]; Value i_83856 = c[1]; Value T6_83857 = c[2]; 
if (!truthy(({ const Value t198126[] = {K2_83855, i_83856, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198126, uint32_t(4)); }))) {
return undefined;
}
Value P15_83858 = ({ const Value t198127[] = {K2_83855, i_83856, T6_83857}; call(G.at9_3141, undefined, t198127, uint32_t(3)); }); Value l_83859 = Value(array());
{ double e_83860 = 0.0;
for (; (e_83860 < 11.0); (e_83860 = (e_83860 + 1.0))) {
{
bool big4_83861 = less(({ const Value t198129 = T6_83857; ({ const Value t198130[] = {Value((e_83860 + 50.0))}; invoke(t198129, NM(61), SITE(125218), t198130, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t198131 = l_83859; ({ const Value t198132[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t198135 = (e_83860 * 0.618); add(Value(t198135), ({ const Value t198133 = T6_83857; ({ const Value t198134[] = {Value(70.0)}; invoke(t198133, NM(61), SITE(125219), t198134, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83861 ? (3.0 + (2.4 * num(({ const Value t198136 = T6_83857; ({ const Value t198137[] = {Value(e_83860)}; invoke(t198136, NM(61), SITE(125220), t198137, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t198138 = T6_83857; ({ const Value t198139[] = {Value(e_83860)}; invoke(t198138, NM(61), SITE(125221), t198139, uint32_t(1)); }); }))))))})}; invoke(t198131, NM(2), SITE(125222), t198132, uint32_t(1)); }); });
}
} }
(void)({ const Value t198140[] = {K2_83855, P15_83858, get(T6_83857, NM(484), SITE(125223)), l_83859, get(i_83856, NM(516), SITE(125224)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3146, undefined, t198140, uint32_t(6)); });
{ double e_83862 = 0.0;
for (; (e_83862 < 8.0); (e_83862 = (e_83862 + 1.0))) {
(void)({ double t198149 = ({ double t198145 = ({ double t198142 = (num(get(i_83856, NM(103), SITE(125225))) - 30.0); (t198142 + (e_83862 * 8.4)); }); (t198145 + (3.0 * num(({ const Value t198143 = T6_83857; ({ const Value t198144[] = {Value((e_83862 + 20.0))}; invoke(t198143, NM(61), SITE(125226), t198144, uint32_t(1)); }); })))); }); double t198150 = (num(get(i_83856, NM(522), SITE(125227))) - 1.0); double t198151 = (4.5 + (3.0 * num(({ const Value t198146 = T6_83857; ({ const Value t198147[] = {Value((e_83862 + 30.0))}; invoke(t198146, NM(61), SITE(125228), t198147, uint32_t(1)); }); })))); Value t198152 = ({ Value t198148 = get(i_83856, NM(516), SITE(125229)); add(t198148, Value(e_83862)); }); f3003(K2_83855, TX(13098), Value(t198149), Value(t198150), Value(t198151), t198152, get(T6_83857, NM(484), SITE(125230)), undefined, undefined); });
} }
return undefined;
}
// function 100245
Value w13838(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_84043 = c.fn->held_()[0];  Value X_84052 = c[0]; Value z_84053 = c[1]; Value o_84054 = c[2]; 
return ({ const Value t198702[] = {K2_84043, null, Value(function(w13839, "", 1, {X_84052, z_84053, o_84054}, 2))}; call(G.alive_2632, undefined, t198702, uint32_t(3)); });
}
// tuft3 100393
Value w13855(const Call& c) { (void)c;     Value S44_84096 = c[0]; Value x_84097 = c[1]; Value y_84098 = c[2]; 
return ({ const Value t198800 = get(S44_84096, NM(892), SITE(125639)); ({ const Value t198801[] = {listed({listed({Value((num(x_84097) - 0.16)), y_84098}), listed({Value((num(x_84097) - 0.3)), add(y_84098, Value(0.3))}), listed({Value((num(x_84097) - 0.08)), add(y_84098, Value(0.22))}), listed({x_84097, add(y_84098, Value(0.42))}), listed({add(x_84097, Value(0.1)), add(y_84098, Value(0.22))}), listed({add(x_84097, Value(0.3)), add(y_84098, Value(0.3))}), listed({add(x_84097, Value(0.16)), y_84098})}), ({ const Value t198802 = S44_84096; ({ const Value t198803[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t198802, NM(484), SITE(125640), t198803, uint32_t(1)); }); }), Value(false)}; invoke(t198800, NM(487), SITE(125641), t198801, uint32_t(3)); }); });
}
// temple 102127
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84833 = c[0]; Value i_84834 = c[1]; Value T6_84835 = c[2]; 
const Value t200442 = T6_84835; needObject(t200442); Value r4_84836 = get(t200442, NM(61), SITE(126519)); double dir_84837 = (less(({ const Value t200443[] = {Value(1.0)}; call(r4_84836, undefined, t200443, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84838 = ({ const Value t200444[] = {K2_84833, i_84834, T6_84835, Value(27.0), Value(dir_84837)}; call(G.street2_3256, undefined, t200444, uint32_t(5)); }); Value wall6_84839 = ({ const Value t200445 = T6_84835; ({ const Value t200446[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t200445, NM(484), SITE(126520), t200446, uint32_t(1)); }); }); Value tile2_84840 = ({ const Value t200447 = T6_84835; ({ const Value t200448[] = {({ Value t200450 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t200450, double(i32((num(({ const Value t200449[] = {Value(2.0)}; call(r4_84836, undefined, t200449, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200447, NM(484), SITE(126521), t200448, uint32_t(1)); }); }); Value gold2_84841 = ({ const Value t200451 = T6_84835; ({ const Value t200452[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t200451, NM(484), SITE(126522), t200452, uint32_t(1)); }); }); Value rim4_84842 = ({ const Value t200453 = T6_84835; ({ const Value t200454[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t200453, NM(484), SITE(126523), t200454, uint32_t(1)); }); }); const Value t200455 = K2_84833; needObject(t200455); Value c2_84843 = get(t200455, NM(186), SITE(126524)); Value L5_84844 = get(t200455, NM(207), SITE(126525));
(void)({ const double t200456 = 0.9; set(c2_84843, NM(290), Value(t200456), SITE(126526)); t200456; });
(void)({ const Value t200457 = P15_84838; ({ const Value t200458[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t200459 = T6_84835; ({ const Value t200460[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t200459, NM(484), SITE(126527), t200460, uint32_t(1)); }); })}; invoke(t200457, NM(488), SITE(126528), t200458, uint32_t(5)); }); });
(void)({ const Value t200461 = P15_84838; ({ const Value t200462[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84839}; invoke(t200461, NM(488), SITE(126529), t200462, uint32_t(5)); }); });
{ double e_84846 = 0.0;
for (; (e_84846 < 7.0); (e_84846 = (e_84846 + 1.0))) {
(void)({ const Value t200464 = P15_84838; ({ const Value t200465[] = {Value(((-8.6) + (e_84846 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t200466 = T6_84835; ({ const Value t200467[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t200466, NM(484), SITE(126530), t200467, uint32_t(1)); }); }), Value(false)}; invoke(t200464, NM(488), SITE(126531), t200465, uint32_t(6)); }); });
} }
(void)({ const Value t200468 = P15_84838; ({ const Value t200469[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t200470[] = {K2_84833, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200470, uint32_t(3)); })}; invoke(t200468, NM(488), SITE(126532), t200469, uint32_t(5)); }); });
for (Walk t200471(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t200471.next();) { const Value t200472 = listOf(t200471.now()); Value w_84847 = element(t200472, 0.0); Value y_84848 = element(t200472, 1.0); Value h4_84849 = element(t200472, 2.0);
{
(void)({ const Value t200473 = P15_84838; ({ const Value t200474[] = {listed({listed({Value((-num(w_84847))), y_84848}), listed({Value(((-num(w_84847)) * 0.82)), add(y_84848, Value(0.5)), Value(((-num(w_84847)) * 0.62)), add(y_84848, h4_84849)}), listed({Value((num(w_84847) * 0.62)), add(y_84848, h4_84849)}), listed({Value((num(w_84847) * 0.82)), add(y_84848, Value(0.5)), w_84847, y_84848})}), tile2_84840}; invoke(t200473, NM(722), SITE(126533), t200474, uint32_t(2)); }); });
(void)({ const Value t200475 = P15_84838; ({ const Value t200476[] = {listed({listed({listed({Value((-num(w_84847))), y_84848}), listed({w_84847, y_84848})})}), rim4_84842, Value(Jmax(1.0, (0.3 * num(get(T6_84835, NM(302), SITE(126534))))))}; invoke(t200475, NM(210), SITE(126535), t200476, uint32_t(3)); }); });
for (Walk t200477(listed({Value((-1.0)), Value(1.0)})); t200477.next();) { Value d_84850 = t200477.now();
(void)({ const Value t200478 = P15_84838; ({ const Value t200479[] = {listed({listed({Value(((num(d_84850) * num(w_84847)) * 0.62)), add(y_84848, h4_84849)}), listed({Value((num(d_84850) * (num(w_84847) * 0.7))), add(add(y_84848, h4_84849), Value(0.2)), Value((num(d_84850) * (num(w_84847) * 0.74))), add(add(y_84848, h4_84849), Value(1.5))})}), null, rim4_84842}; invoke(t200478, NM(722), SITE(126536), t200479, uint32_t(3)); }); });
}
}
}
double S44_84845 = 18.5;
(void)({ const Value t200480 = P15_84838; ({ const Value t200481[] = {Value((S44_84845 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t200482 = T6_84835; ({ const Value t200483[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t200482, NM(484), SITE(126537), t200483, uint32_t(1)); }); })}; invoke(t200480, NM(488), SITE(126538), t200481, uint32_t(5)); }); });
(void)({ const Value t200484 = P15_84838; ({ const Value t200485[] = {listed({listed({Value((S44_84845 - 5.0)), Value(2.4)}), listed({Value((S44_84845 - 4.9)), Value(4.4), Value((S44_84845 - 4.0)), Value(5.0)}), listed({Value((S44_84845 - 3.4)), Value(8.6), Value((S44_84845 - 1.4)), Value(9.6)}), listed({Value((S44_84845 - 0.8)), Value(13.0), Value(S44_84845), Value(19.0)}), listed({Value((S44_84845 + 0.8)), Value(13.0), Value((S44_84845 + 1.4)), Value(9.6)}), listed({Value((S44_84845 + 3.4)), Value(8.6), Value((S44_84845 + 4.0)), Value(5.0)}), listed({Value((S44_84845 + 4.9)), Value(4.4), Value((S44_84845 + 5.0)), Value(2.4)})}), gold2_84841}; invoke(t200484, NM(722), SITE(126539), t200485, uint32_t(2)); }); });
if (less(get(T6_84835, NM(302), SITE(126540)), Value(1.6), 1)) {
(void)({ const Value t200486 = P15_84838; ({ const Value t200487[] = {listed({listed({listed({Value((S44_84845 - 4.0)), Value(5.0)}), listed({Value((S44_84845 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84845 - 1.5)), Value(9.6)}), listed({Value((S44_84845 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84845 - 1.1)), Value(11.0)}), listed({Value((S44_84845 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84845 - 0.8)), Value(12.4)}), listed({Value((S44_84845 + 0.8)), Value(12.4)})})})}; invoke(t200486, NM(210), SITE(126541), t200487, uint32_t(1)); }); });
}
if (less(get(L5_84844, NM(501), SITE(126542)), Value(0.1), 1)) {
{
(void)({ const Value t200490 = ({ const Value t200488 = K2_84833; ({ const Value t200489[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84844, NM(501), SITE(126543)))))}; invoke(t200488, NM(479), SITE(126544), t200489, uint32_t(2)); }); }); set(c2_84843, NM(27), t200490, SITE(126545)); t200490; });
(void)({ const Value t200491 = c2_84843; ({ const Value t200492[] = {Value((num(({ const Value t200493 = P15_84838; ({ const Value t200494[] = {Value((S44_84845 + ((1.4 * num(({ const Value t200495[] = {K2_84833}; call(G.sunSide_1027, undefined, t200495, uint32_t(1)); }))) * dir_84837)))}; invoke(t200493, NM(481), SITE(126546), t200494, uint32_t(1)); }); })) - 0.8)), ({ const Value t200496 = P15_84838; ({ const Value t200497[] = {Value(8.4)}; invoke(t200496, NM(485), SITE(126547), t200497, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84835, NM(302), SITE(126548)))))}; invoke(t200491, NM(46), SITE(126549), t200492, uint32_t(4)); }); });
}
}
(void)({ const Value t200498[] = {K2_84833, ({ const Value t200499 = P15_84838; ({ const Value t200500[] = {Value(S44_84845)}; invoke(t200499, NM(481), SITE(126550), t200500, uint32_t(1)); }); }), ({ const Value t200501 = P15_84838; ({ const Value t200502[] = {Value(6.0)}; invoke(t200501, NM(485), SITE(126551), t200502, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84835, NM(302), SITE(126552))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84844, NM(65), SITE(126553)))))}; call(G.glow3_3199, undefined, t200498, uint32_t(6)); });
if (less(get(L5_84844, NM(65), SITE(126554)), Value(0.01), 1)) {
{
(void)({ const Value t200505 = ({ const Value t200503 = K2_84833; ({ const Value t200504[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84844, NM(65), SITE(126555)))))}; invoke(t200503, NM(479), SITE(126556), t200504, uint32_t(2)); }); }); set(c2_84843, NM(27), t200505, SITE(126557)); t200505; });
(void)({ const Value t200506 = c2_84843; ({ const Value t200507[] = {Value(({ Value t200510 = ({ const Value t200508 = P15_84838; ({ const Value t200509[] = {Value(S44_84845)}; invoke(t200508, NM(481), SITE(126558), t200509, uint32_t(1)); }); }); (num(t200510) - (3.4 * num(get(T6_84835, NM(302), SITE(126559))))); })), ({ const Value t200511 = P15_84838; ({ const Value t200512[] = {Value(9.0)}; invoke(t200511, NM(485), SITE(126560), t200512, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84835, NM(302), SITE(126561))))), Value((6.6 * num(get(T6_84835, NM(302), SITE(126562)))))}; invoke(t200506, NM(46), SITE(126563), t200507, uint32_t(4)); }); });
}
}
if (less(({ const Value t200513[] = {Value(4.0)}; call(r4_84836, undefined, t200513, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t200514 = P15_84838; ({ const Value t200515[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t200516 = T6_84835; ({ const Value t200517[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t200516, NM(484), SITE(126564), t200517, uint32_t(1)); }); }), Value(1.2)}; invoke(t200514, NM(210), SITE(126565), t200515, uint32_t(3)); }); });
(void)({ const Value t200518 = P15_84838; ({ const Value t200519[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84833, NM(507), SITE(126566))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t200520 = T6_84835; ({ const Value t200521[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t200520, NM(484), SITE(126567), t200521, uint32_t(1)); }); })}; invoke(t200518, NM(487), SITE(126568), t200519, uint32_t(2)); }); });
}
return undefined;
}
// lantern 103249
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85661 = c[0]; Value q2_85662 = c[1]; Value T6_85663 = c[2]; 
Value P15_85664 = ({ const Value t202985[] = {K2_85661, get(T6_85663, NM(7), SITE(128263)), get(T6_85663, NM(8), SITE(128264)), get(T6_85663, NM(302), SITE(128265)), get(T6_85663, NM(190), SITE(128266))}; call(G.pen5_3198, undefined, t202985, uint32_t(5)); }); Value l_85665 = Value(array()); double k_85666 = double(i32((num(({ const Value t202986 = T6_85663; ({ const Value t202987[] = {Value(1.0)}; invoke(t202986, NM(61), SITE(128267), t202987, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85667 = 0.0;
for (; (e_85667 <= 12.0); (e_85667 = (e_85667 + 1.0))) {
(void)({ const Value t202989 = l_85665; ({ const Value t202990[] = {listed({Value(((-5.0) + ((e_85667 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85667 / 12.0) * M_PI)))))})}; invoke(t202989, NM(2), SITE(128268), t202990, uint32_t(1)); }); });
} }
(void)({ const Value t202991 = P15_85664; ({ const Value t202992[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85665}), get(T6_85663, NM(190), SITE(128269)), Value(0.9)}; invoke(t202991, NM(210), SITE(128270), t202992, uint32_t(3)); }); });
{ double e_85668 = 1.0;
for (; (e_85668 < 12.0); (e_85668 = (e_85668 + 1.0))) {
{
const Value t202994 = listOf(element(l_85665, e_85668)); Value a2_85669 = element(t202994, 0.0); Value b_85670 = element(t202994, 1.0); Value q22_85671 = ({ Value t202996 = G.NEON3_3193; element(t202996, ({ Value t202995 = G.COLS4_3194; element(t202995, Jmod((e_85668 + k_85666), 7.0)); })); }); double y_85672 = ({ double t202998 = (num(b_85670) - 0.38); (t202998 + (0.02 * std::sin(({ double t202997 = (num(get(K2_85661, NM(507), SITE(128271))) * 2.0); (t202997 + e_85668); })))); });
(void)({ const Value t202999[] = {K2_85661, ({ const Value t203000 = P15_85664; ({ const Value t203001[] = {a2_85669}; invoke(t203000, NM(481), SITE(128272), t203001, uint32_t(1)); }); }), ({ const Value t203002 = P15_85664; ({ const Value t203003[] = {Value(y_85672)}; invoke(t203002, NM(485), SITE(128273), t203003, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85663, NM(302), SITE(128274))))), q22_85671, Value((0.4 * num(get(get(K2_85661, NM(207), SITE(128275)), NM(65), SITE(128276)))))}; call(G.glow3_3199, undefined, t202999, uint32_t(6)); });
(void)({ const Value t203004 = get(K2_85661, NM(186), SITE(128277)); invoke(t203004, NM(119), SITE(128278), nullptr, uint32_t(0)); });
(void)({ const Value t203005 = get(K2_85661, NM(186), SITE(128279)); ({ const Value t203006[] = {({ const Value t203007 = P15_85664; ({ const Value t203008[] = {a2_85669}; invoke(t203007, NM(481), SITE(128280), t203008, uint32_t(1)); }); }), ({ const Value t203009 = P15_85664; ({ const Value t203010[] = {Value(y_85672)}; invoke(t203009, NM(485), SITE(128281), t203010, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85663, NM(302), SITE(128282))))), Value((0.3 * num(get(T6_85663, NM(302), SITE(128283))))), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t203005, NM(324), SITE(128284), t203006, uint32_t(7)); }); });
(void)({ Value t203020 = get(K2_85661, NM(186), SITE(128292)); ({ const Value t203019 = ({ const Value t203011 = K2_85661; ({ const Value t203012[] = {({ const Value t203013 = K2_85661; ({ const Value t203014[] = {({ const Value t203015 = get(K2_85661, NM(207), SITE(128285)); ({ const Value t203016[] = {q22_85671}; invoke(t203015, NM(193), SITE(128286), t203016, uint32_t(1)); }); }), ({ const Value t203017 = K2_85661; ({ const Value t203018[] = {q22_85671, G.WHITE14_3188, Value(0.2)}; invoke(t203017, NM(480), SITE(128287), t203018, uint32_t(3)); }); }), get(get(K2_85661, NM(207), SITE(128288)), NM(65), SITE(128289))}; invoke(t203013, NM(480), SITE(128290), t203014, uint32_t(3)); }); }), Value(0.95)}; invoke(t203011, NM(479), SITE(128291), t203012, uint32_t(2)); }); }); set(t203020, NM(27), t203019, SITE(128293)); t203019; }); });
(void)({ const Value t203021 = get(K2_85661, NM(186), SITE(128294)); invoke(t203021, NM(204), SITE(128295), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 103528
Value w14110(const Call& c) { (void)c;     const Value t203134 = listOf(c[0]); Value k_85701 = element(t203134, 0.0); Value g_85702 = element(t203134, 1.0); 
return listed({k_85701, Value(function(w14111, "", 0, {g_85702}, 2))});
}
// function 104479
Value w14155(const Call& c) { (void)c;   const Value a2_85968 = c.fn->held_()[0];  Value __85969 = c[0]; Value e_85970 = c[1]; 
return listed({listed({add(Value((num(a2_85968) - 4.0)), e_85970), Value(0.15)}), listed({add(Value((num(a2_85968) - 4.0)), e_85970), Value(1.0)})});
}
// berrystall 105156
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86473 = c[0]; Value q2_86474 = c[1]; Value T6_86475 = c[2]; 
Value P15_86476 = ({ const Value t205380[] = {K2_86473, get(T6_86475, NM(7), SITE(129673)), get(T6_86475, NM(8), SITE(129674)), get(T6_86475, NM(302), SITE(129675)), get(T6_86475, NM(190), SITE(129676))}; call(G.pen5_3198, undefined, t205380, uint32_t(5)); }); Value f3_86477 = get(T6_86475, NM(204), SITE(129677)); const Value t205381 = K2_86473; needObject(t205381); Value L5_86478 = get(t205381, NM(207), SITE(129678));
(void)({ const Value t205382 = T6_86475; ({ const Value t205383[] = {get(T6_86475, NM(7), SITE(129679)), get(T6_86475, NM(8), SITE(129680)), Value(2.4)}; invoke(t205382, NM(239), SITE(129681), t205383, uint32_t(3)); }); });
(void)({ const double t205384 = 0.9; set(get(K2_86473, NM(186), SITE(129682)), NM(290), Value(t205384), SITE(129683)); t205384; });
(void)({ const Value t205385 = P15_86476; ({ const Value t205386[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t205387[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86477, undefined, t205387, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86475, NM(302), SITE(129684))))))}; invoke(t205385, NM(210), SITE(129685), t205386, uint32_t(3)); }); });
{ double e_86479 = 0.0;
for (; (e_86479 < 8.0); (e_86479 = (e_86479 + 1.0))) {
(void)({ const Value t205389 = P15_86476; ({ const Value t205390[] = {listed({listed({Value(((-2.6) + (e_86479 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86479 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86479 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86479 * 0.65))), Value(2.3)})}), ({ const Value t205391[] = {(truthy(double(i32(e_86479) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86477, undefined, t205391, uint32_t(1)); }), Value(false)}; invoke(t205389, NM(487), SITE(129686), t205390, uint32_t(3)); }); });
} }
(void)({ const Value t205392 = P15_86476; ({ const Value t205393[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t205392, NM(210), SITE(129687), t205393, uint32_t(1)); }); });
(void)({ const Value t205394 = K2_86473; ({ const Value t205395[] = {add(get(q2_86474, NM(103), SITE(129688)), Value(0.5)), add(get(q2_86474, NM(522), SITE(129689)), Value(0.4)), ({ Obj* t205396 = object(4); copyInto(t205396, ({ const Value t205397 = K2_86473; ({ const Value t205398[] = {get(q2_86474, NM(532), SITE(129690))}; invoke(t205397, NM(578), SITE(129691), t205398, uint32_t(1)); }); })); t205396->put(NM(370), Value((-1.0))); t205396->put(NM(297), Value(3.0)); t205396->put(NM(361), TX(509)); Value{t205396}; })}; invoke(t205394, NM(579), SITE(129692), t205395, uint32_t(3)); }); });
(void)({ const Value t205399 = P15_86476; ({ const Value t205400[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t205401[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86477, undefined, t205401, uint32_t(1)); })}; invoke(t205399, NM(488), SITE(129693), t205400, uint32_t(5)); }); });
{ double j_86480 = 0.0;
for (; (j_86480 < 4.0); (j_86480 = (j_86480 + 1.0))) {
{
(void)({ const Value t205403 = P15_86476; ({ const Value t205404[] = {Value(((-1.9) + j_86480)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t205405[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86477, undefined, t205405, uint32_t(1)); })}; invoke(t205403, NM(488), SITE(129694), t205404, uint32_t(5)); }); });
{ double e_86481 = 0.0;
for (; (e_86481 < 5.0); (e_86481 = (e_86481 + 1.0))) {
(void)({ const Value t205407 = P15_86476; ({ const Value t205408[] = {Value(({ double t205409 = ((-1.76) + j_86480); (t205409 + (e_86481 * 0.13)); })), Value((1.02 + (double(i32(e_86481) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t205410[] = {((j_86480 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86480 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86477, undefined, t205410, uint32_t(1)); }), Value(false)}; invoke(t205407, NM(349), SITE(129695), t205408, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t205411 = T6_86475; ({ const Value t205412[] = {Value(1.0)}; invoke(t205411, NM(61), SITE(129696), t205412, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205413 = K2_86473; ({ const Value t205414[] = {Value((num(get(q2_86474, NM(103), SITE(129697))) - 3.0)), get(q2_86474, NM(522), SITE(129698)), ({ Obj* t205415 = object(3); copyInto(t205415, ({ const Value t205416 = K2_86473; ({ const Value t205417[] = {add(get(q2_86474, NM(532), SITE(129699)), Value(2.0))}; invoke(t205416, NM(578), SITE(129700), t205417, uint32_t(1)); }); })); t205415->put(NM(370), Value(1.0)); t205415->put(NM(84), TX(1078)); Value{t205415}; })}; invoke(t205413, NM(579), SITE(129701), t205414, uint32_t(3)); }); });
}
if (less(get(L5_86478, NM(65), SITE(129702)), Value(0.01), 1)) {
(void)({ const Value t205418[] = {K2_86473, P15_86476, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3275, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t205418, uint32_t(6)); });
}
return undefined;
}
// species 107070
Value w14390(const Call& c) { (void)c;     Value r4_87595 = c[0]; Value d_87596 = c[1]; 
return (less(r4_87595, Value(0.3), 0) ? listed({TX(647), Value(5.0), Value(10.0)}) : (less(r4_87595, Value(0.5), 0) ? listed({TX(2230), Value(3.0), Value(6.5)}) : (less(r4_87595, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87595, Value((0.6 + (num(d_87596) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87595, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2571), Value(1.6), Value(3.6)}))))));
}
// function 108518
Value w14481(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87794 = c.fn->held_()[0]; const Value sd_87796 = c.fn->held_()[1];  Value i_87797 = c[0]; Value X_87798 = c[1]; Value m3_87799 = c[2]; 
double b_87800 = std::floor((num(i_87797) / 5.0)); double j_87801 = Jmod((Jmod(num(i_87797), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208855[] = {K2_87794, X_87798}; call(G.isTown_3389, undefined, t208855, uint32_t(2)); })) || !truthy(({ const Value t208856[] = {K2_87794, add(X_87798, Value(2.2)), Value(2.4)}; call(G.room3_3392, undefined, t208856, uint32_t(3)); }))) || ((j_87801 == 4.0) && less(({ const Value t208857[] = {sd_87796, Value(3341.0), Value(b_87800)}; call(G.hash_268, undefined, t208857, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208860 = ({ const Value t208858[] = {K2_87794, X_87798}; call(G.isTown_3389, undefined, t208858, uint32_t(2)); }); !truthy(t208860) ? t208860 : ({ const Value t208859[] = {K2_87794, add(X_87798, Value(2.2)), Value(3.0)}; call(G.room3_3392, undefined, t208859, uint32_t(3)); }); }))) {
(void)({ const Value t208861[] = {K2_87794, add(X_87798, Value(2.0)), m3_87799, i_87797}; call(G.tree2_3399, undefined, t208861, uint32_t(4)); });
}
return undefined;
}
}
(void)f3280(K2_87794, i_87797, X_87798, m3_87799);
return undefined;
}
// function 110568
Value w14635(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88545 = c.fn->held_()[0]; const Value w_88546 = c.fn->held_()[1]; const Value h4_88547 = c.fn->held_()[2];  Value u_88548 = c[0]; 
return listed({listed({Value((num(a2_88545) - (num(w_88546) * num(({ const Value t210753[] = {Value(0.6), Value(0.16), u_88548}; call(G.mix3_265, undefined, t210753, uint32_t(3)); }))))), Value((num(({ const Value t210754[] = {Value(2.6), Value(5.6), u_88548}; call(G.mix3_265, undefined, t210754, uint32_t(3)); })) * num(h4_88547)))}), listed({add(a2_88545, Value((num(w_88546) * num(({ const Value t210755[] = {Value(0.6), Value(0.16), u_88548}; call(G.mix3_265, undefined, t210755, uint32_t(3)); }))))), Value((num(({ const Value t210756[] = {Value(2.6), Value(5.6), u_88548}; call(G.mix3_265, undefined, t210756, uint32_t(3)); })) * num(h4_88547)))})});
}
// snow 114486
Value w14977(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 115325
Value w15027(const Call& c) { (void)c;     Value p_90794 = c[0]; 
return add(({ const Value t217315 = Value((std::floor((num(p_90794) * 190.0)) / 100.0)); ({ const Value t217316[] = {Value(2.0)}; invoke(t217315, NM(437), SITE(136631), t217316, uint32_t(1)); }); }), TX(14));
}
// levelled 115751
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value w_90941 = c[0]; Value X_90942 = c[1]; Value z_90943 = c[2]; 
double q2_90944 = 0.0;
for (Walk t217536(listed({X_90942, Value((num(X_90942) - 1200.0)), add(X_90942, Value(1200.0))})); t217536.next();) { Value s2_90945 = t217536.now();
{
Value d_90946 = get(({ const Value t217537[] = {w_90941, s2_90945}; call(G.chapter_3629, undefined, t217537, uint32_t(2)); }), NM(1075), SITE(136809));
if (truthy(d_90946)) {
(void)(q2_90944 = ({ double t217540 = q2_90944; Jmax(t217540, (1.0 - num(({ const Value t217538[] = {Value(({ double t217539 = (num(X_90942) - num(get(d_90946, NM(331), SITE(136810)))); Jhypot(t217539, (num(z_90943) - num(get(d_90946, NM(1753), SITE(136811))))); })), add(get(d_90946, NM(329), SITE(136812)), Value(10.0)), add(get(d_90946, NM(329), SITE(136813)), Value(260.0))}; call(G.ease_267, undefined, t217538, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90944);
}
// bed 116505
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91439 = c[0]; Value w_91440 = c[1]; Value h4_91441 = c[2]; Value sd_91442 = c[3]; 
(void)({ const Value t218496 = B14_91439; ({ const Value t218497[] = {Value(((-num(w_91440)) / 2.0)), Value(0.0), w_91440, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t218496, NM(488), SITE(137230), t218497, uint32_t(5)); }); });
{ double i_91443 = 0.0;
for (; ({ double t218499 = i_91443; (t218499 < ((num(w_91440) / 0.5) - 0.5)); }); (i_91443 = (i_91443 + 1.0))) {
{
double x_91444 = ({ double t218500 = (((-num(w_91440)) / 2.0) + 0.3); (t218500 + (i_91443 * 0.5)); }); double k_91445 = Jmod(num(sd_91442), 4.0);
if ((k_91445 == 0.0)) {
{
(void)({ const Value t218501 = B14_91439; ({ const Value t218502[] = {Value(x_91444), Value(0.44), Value(0.2), element(G.LEAFS_3654, 1.0)}; invoke(t218501, NM(349), SITE(137231), t218502, uint32_t(4)); }); });
(void)({ const Value t218503 = B14_91439; ({ const Value t218504[] = {Value(x_91444), Value(0.5), Value(0.12), element(G.LEAFS_3654, 3.0)}; invoke(t218503, NM(349), SITE(137232), t218504, uint32_t(4)); }); });
}
} else {
if ((k_91445 == 1.0)) {
{
(void)({ const Value t218505 = B14_91439; ({ const Value t218506[] = {listed({listed({Value(x_91444), Value(0.3)}), listed({Value(x_91444), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t218505, NM(49), SITE(137233), t218506, uint32_t(3)); }); });
(void)({ const Value t218507 = B14_91439; ({ const Value t218508[] = {Value((x_91444 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91442, Value(i_91443)), Value(1.0)}; invoke(t218507, NM(97), SITE(137234), t218508, uint32_t(6)); }); });
(void)({ const Value t218509 = B14_91439; ({ const Value t218510[] = {Value((x_91444 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218509, NM(349), SITE(137235), t218510, uint32_t(4)); }); });
(void)({ const Value t218511 = B14_91439; ({ const Value t218512[] = {Value((x_91444 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218511, NM(349), SITE(137236), t218512, uint32_t(4)); }); });
}
} else {
if ((k_91445 == 2.0)) {
{
(void)({ const Value t218513 = B14_91439; ({ const Value t218514[] = {listed({listed({Value(x_91444), Value(0.3)}), listed({Value((x_91444 - 0.12)), Value(0.75)})}), element(G.LEAFS_3654, 3.0), Value(0.06)}; invoke(t218513, NM(49), SITE(137237), t218514, uint32_t(3)); }); });
(void)({ const Value t218515 = B14_91439; ({ const Value t218516[] = {listed({listed({Value(x_91444), Value(0.3)}), listed({Value((x_91444 + 0.12)), Value(0.8)})}), element(G.LEAFS_3654, 3.0), Value(0.06)}; invoke(t218515, NM(49), SITE(137238), t218516, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t218517 = B14_91439; ({ const Value t218518[] = {Value(x_91444), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t218517, NM(349), SITE(137239), t218518, uint32_t(4)); }); });
(void)({ const Value t218519 = B14_91439; ({ const Value t218520[] = {Value((x_91444 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3654, 0.0)}; invoke(t218519, NM(349), SITE(137240), t218520, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// chess 116552
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91463 = c[0]; 
(void)({ const Value t218562 = B14_91463; ({ const Value t218563[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3655, 2.0)}; invoke(t218562, NM(488), SITE(137255), t218563, uint32_t(5)); }); });
(void)({ const Value t218564 = B14_91463; ({ const Value t218565[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3655, 1.0)}; invoke(t218564, NM(488), SITE(137256), t218565, uint32_t(5)); }); });
{ double i_91464 = 0.0;
for (; (i_91464 < 6.0); (i_91464 = (i_91464 + 1.0))) {
(void)({ const Value t218567 = B14_91463; ({ const Value t218568[] = {Value(((-0.38) + (i_91464 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91464, 3.0)))), ((i_91464 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t218567, NM(488), SITE(137257), t218568, uint32_t(6)); }); });
} }
for (Walk t218569(listed({Value((-1.0)), Value(1.0)})); t218569.next();) { Value s2_91465 = t218569.now();
(void)({ const Value t218570 = B14_91463; ({ const Value t218571[] = {Value(((num(s2_91465) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3655, 1.0)}; invoke(t218570, NM(488), SITE(137258), t218571, uint32_t(5)); }); });
}
return undefined;
}
// clock 116596
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91481 = c[0]; Value w_91482 = c[1]; Value h4_91483 = c[2]; 
(void)({ const Value t218629 = B14_91481; ({ const Value t218630[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91483, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t218629, NM(488), SITE(137284), t218630, uint32_t(5)); }); });
(void)({ const Value t218631 = B14_91481; ({ const Value t218632[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218631, NM(488), SITE(137285), t218632, uint32_t(5)); }); });
(void)({ const Value t218633 = B14_91481; ({ const Value t218634[] = {Value((-1.8)), h4_91483, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218633, NM(488), SITE(137286), t218634, uint32_t(5)); }); });
(void)({ const Value t218635[] = {B14_91481, listed({listed({Value((-1.9)), add(h4_91483, Value(0.5))}), listed({Value(0.0), add(h4_91483, Value(5.0))}), listed({Value(1.9), add(h4_91483, Value(0.5))})}), element(G.ROOFS4_3679, 0.0)}; call(G.tiles2_3677, undefined, t218635, uint32_t(3)); });
(void)({ const Value t218636 = B14_91481; ({ const Value t218637[] = {listed({listed({Value(0.0), add(h4_91483, Value(5.0))}), listed({Value(0.0), add(h4_91483, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t218636, NM(49), SITE(137287), t218637, uint32_t(3)); }); });
(void)({ const Value t218638 = B14_91481; ({ const Value t218639[] = {Value(0.0), add(h4_91483, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t218638, NM(349), SITE(137288), t218639, uint32_t(4)); }); });
(void)({ const Value t218640 = B14_91481; ({ const Value t218641[] = {Value(0.0), Value((num(h4_91483) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t218640, NM(349), SITE(137289), t218641, uint32_t(4)); }); });
(void)({ const Value t218642 = B14_91481; ({ const Value t218643[] = {Value(0.0), Value((num(h4_91483) - 1.8)), Value(1.0), ({ const Value t218644 = B14_91481; ({ const Value t218645[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t218644, NM(220), SITE(137290), t218645, uint32_t(3)); }); })}; invoke(t218642, NM(349), SITE(137291), t218643, uint32_t(4)); }); });
{ double i_91484 = 0.0;
for (; (i_91484 < 12.0); (i_91484 = (i_91484 + 1.0))) {
{
double a2_91485 = ({ double t218647 = (i_91484 / 12.0); (t218647 * G.TAU48_3666); });
(void)({ const Value t218648 = B14_91481; ({ const Value t218649[] = {listed({listed({Value((std::cos(a2_91485) * 0.78)), Value(((num(h4_91483) - 1.8) + (std::sin(a2_91485) * 0.78)))}), listed({Value((std::cos(a2_91485) * 0.92)), Value(((num(h4_91483) - 1.8) + (std::sin(a2_91485) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t218648, NM(49), SITE(137292), t218649, uint32_t(3)); }); });
}
} }
{ double y_91486 = 2.4;
for (; ({ double t218651 = y_91486; (t218651 < (num(h4_91483) - 4.0)); }); (void)(y_91486 = (y_91486 + 3.0))) {
(void)({ const Value t218652[] = {B14_91481, Value((-0.45)), Value(y_91486), Value(0.9), Value(1.4), G.WARM21_3648, Value(1.0), Value(0.0)}; call(G.win2_3675, undefined, t218652, uint32_t(8)); });
} }
(void)({ const Value t218653 = B14_91481; ({ const Value t218654[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t218653, NM(487), SITE(137293), t218654, uint32_t(3)); }); });
return undefined;
}
// busker 116767
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91584 = c[0]; 
Value k_91585 = (truthy(double(i32(num(get(E2_91584, NM(532), SITE(137449)))) & i32(1.0))) ? TX(1426) : TX(1204));
if (less(get(E2_91584, NM(1141), SITE(137450)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218892 = E2_91584; ({ const Value t218893[] = {Value(1.0), Value(0.0), made(SHAPE(2155), {k_91585, (equal(k_91585, TX(1204)) ? TX(1204) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218892, NM(425), SITE(137451), t218893, uint32_t(3)); }); });
(void)({ const Value t218894 = get(E2_91584, NM(892), SITE(137452)); ({ const Value t218895[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218896 = E2_91584; ({ const Value t218897[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218896, NM(178), SITE(137453), t218897, uint32_t(1)); }); }), Value(true)}; invoke(t218894, NM(488), SITE(137454), t218895, uint32_t(6)); }); });
for (Walk t218898(({ const Value t218900 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218900, NM(71), SITE(137455), nullptr, uint32_t(0)); })); t218898.next();) { const Value t218899 = listOf(t218898.now()); Value i_91586 = element(t218899, 0.0); Value x_91587 = element(t218899, 1.0);
if (less(({ const Value t218901 = E2_91584; ({ const Value t218902[] = {add(Value(10.0), i_91586)}; invoke(t218901, NM(61), SITE(137456), t218902, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218903 = E2_91584; ({ const Value t218904[] = {add(Value(2.0), i_91586), x_91587, ({ Obj* t218905 = object(3); t218905->put(NM(361), element(listed({TX(1432), TX(509), TX(637)}), i_91586)); t218905->put(NM(370), Value((-1.0))); copyInto(t218905, (equal(i_91586, Value(1.0)) ? made(SHAPE(595), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218905}; })}; invoke(t218903, NM(425), SITE(137457), t218904, uint32_t(3)); }); });
}
}
(void)({ const Value t218906[] = {E2_91584, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3691, undefined, t218906, uint32_t(5)); });
return undefined;
}
// span3 117099
Value w15222(const Call& c) { (void)c;     Value K2_91696 = c[0]; Value z_91697 = c[1]; Value t219186 = c[2]; if (t219186.undef()) t219186 = Value(0.0); Value pad3_91698 = t219186; 
if (truthy(get(K2_91696, NM(604), SITE(137661)))) {
return ({ const Value t219187 = K2_91696; ({ const Value t219188[] = {z_91697, pad3_91698}; invoke(t219187, NM(604), SITE(137662), t219188, uint32_t(2)); }); });
}
double q2_91699 = ({ Value t219189 = add(z_91697, get(K2_91696, NM(517), SITE(137663))); (num(t219189) / num(get(K2_91696, NM(116), SITE(137664)))); }); Value c2_91700 = ({ const Value t219190 = K2_91696; ({ const Value t219191[] = {get(K2_91696, NM(103), SITE(137665)), z_91697}; invoke(t219190, NM(523), SITE(137666), t219191, uint32_t(2)); }); });
return listed({Value((({ Value t219192 = get(K2_91696, NM(103), SITE(137667)); (num(t219192) - ((num(c2_91700) - num(get(get(K2_91696, NM(488), SITE(137668)), NM(7), SITE(137669)))) * q2_91699)); }) - num(pad3_91698))), add(({ Value t219193 = get(K2_91696, NM(103), SITE(137670)); add(t219193, Value(((num(get(K2_91696, NM(526), SITE(137671))) - num(c2_91700)) * q2_91699))); }), pad3_91698)});
}
// may 118762
Value w15285(const Call& c) { (void)c;   const Value h4_91869 = c.fn->held_()[0]; const Value w_91858 = c.fn->held_()[1];  Value X_91873 = c[0]; Value z_91874 = c[1]; 
return Value((f3418(h4_91869, X_91873, z_91874, get(w_91858, NM(516), SITE(137885))) - 10.0));
}
// a 118765
Value w15287(const Call& c) { (void)c;   const Value q2_91859 = c.fn->held_()[0];  Value z_91876 = c[0]; 
return Value((({ Value t219470 = get(q2_91859, NM(331), SITE(137889)); (num(t219470) - f15286(z_91876, q2_91859)); }) + 14.0));
}
// quadOf 119649
Value w15332(const Call& c) { (void)c;     Value K2_92048 = c[0]; Value X_92049 = c[1]; 
Value G23_92050 = ({ const Value t219891 = get(K2_92048, NM(515), SITE(138084)); ({ const Value t219892[] = {X_92049}; invoke(t219891, NM(42), SITE(138085), t219892, uint32_t(1)); }); }); Value p_92051 = Value(function(w15333, "p", 2, {K2_92048, X_92049, G23_92050}, 2));
return made(SHAPE(2183), {G23_92050, p_92051, Value(function(w15334, "quad", 5, {K2_92048, p_92051, X_92049, G23_92050}, 2))});
}
// PY 119895
Value w15337(const Call& c) { (void)c;   const Value S44_92067 = c.fn->held_()[0];  Value y_92071 = c[0]; 
return Value(((-num(y_92071)) * num(S44_92067)));
}
// r4 119960
Value f15355(double n4_92121, Value i_92109) { Globals& G = *now_; 
return ({ const Value t220039[] = {get(i_92109, NM(516), SITE(138174)), Value(n4_92121)}; call(G.hash_268, undefined, t220039, uint32_t(2)); });
}
// turn2 120877
Value w15420(const Call& c) { (void)c;     Value t_92563 = c[0]; Value v_92564 = c[1]; Value half6_92565 = c[2]; 
double T6_92566 = ((2.0 * num(half6_92565)) / num(v_92564)); double q2_92567 = Jmod((Jmod((num(t_92563) / T6_92566), 2.0) + 2.0), 2.0);
return ((q2_92567 < 1.0) ? listed({Value((((q2_92567 * 2.0) - 1.0) * num(half6_92565))), Value(1.0)}) : listed({Value(((3.0 - (q2_92567 * 2.0)) * num(half6_92565))), Value((-1.0))}));
}
// function 121449
Value w15457(const Call& c) { (void)c;   const Value A3_92760 = c.fn->held_()[0]; const Value B14_92761 = c.fn->held_()[1];  Value __92766 = c[0]; Value e_92767 = c[1]; 
return f15456(Value((num(e_92767) / 16.0)), A3_92760, B14_92761);
}
// treeOf 122502
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value k_93420 = c[0]; Value s2_93421 = c[1]; 
return ({ const Value t223156 = ({ Value t223154 = ({ const Value t223153 = ({ const Value t223151 = ({ Value t223146; t223146 = ({ const Value t223147 = G.POOL3_3962; if (t223147.none()) goto L223145; element(t223147, k_93420); }); L223145: t223146; }); truthy(t223151) ? t223151 : ({ Value t223149; t223149 = ({ const Value t223150 = element(G.HELD_3961, k_93420); if (t223150.none()) goto L223148; element(t223150, 0.0); }); L223148: t223149; }); }); truthy(t223153) ? t223153 : ({ const Value t223152[] = {Value(1.0), G.sugi_3944}; call(G.set7_3205, undefined, t223152, uint32_t(2)); }); }); element(t223154, Jmod(num(s2_93421), 6.0)); }); truthy(t223156) ? t223156 : element(({ const Value t223155[] = {Value(1.0), G.sugi_3944}; call(G.set7_3205, undefined, t223155, uint32_t(2)); }), 0.0); });
}
// function 122581
Value w15591(const Call& c) { (void)c;   const Value mid6_93475 = c.fn->held_()[0];  Value a3_93481 = c[0]; Value b_93482 = c[1]; 
return Value(({ double t223307 = std::fabs((num(get(a3_93481, NM(103), SITE(139995))) - num(mid6_93475))); (t223307 - std::fabs((num(get(b_93482, NM(103), SITE(139996))) - num(mid6_93475)))); }));
}
// r4 123082
Value f15610(double e_93579, double k_93580, double n3_93581) { Globals& G = *now_; 
return ({ const Value t223480[] = {Value((777.0 + n3_93581)), Value(e_93579), Value(k_93580)}; call(G.hash_268, undefined, t223480, uint32_t(3)); });
}
// rail 123700
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93682 = c[0]; Value P15_93683 = c[1]; Value r4_93684 = c[2]; Value i_93685 = c[3]; Value G23_93686 = c[4]; Value X_93687 = c[5]; 
double n3_93688 = ((std::fabs(num(i_93685)) * 4.0) + 9.0);
if (less(({ const Value t223592[] = {Value(1.0)}; call(r4_93684, undefined, t223592, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t223593[] = {K2_93682, P15_93683, Value(0.0), G23_93686, Value(n3_93688), X_93687, Value((7.0 + double(i32((num(({ const Value t223594[] = {Value(2.0)}; call(r4_93684, undefined, t223594, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_4008, undefined, t223593, uint32_t(8)); });
} else {
(void)({ const Value t223595[] = {K2_93682, X_93687, G23_93686, Value(function(w15630, "", 0, {K2_93682, P15_93683, G23_93686, Value(n3_93688), X_93687, r4_93684}, 2)), Value(function(w15631, "", 0, {K2_93682, P15_93683, G23_93686, Value(n3_93688), X_93687, r4_93684}, 2))}; call(G.pair2_4010, undefined, t223595, uint32_t(5)); });
}
return undefined;
}
// function 124277
Value w15656(const Call& c) { (void)c;   const double a2_93790 = num(c.fn->held_()[0]); const double W9_93788 = num(c.fn->held_()[1]); const Value b_93780 = c.fn->held_()[2]; const Value h4_93781 = c.fn->held_()[3];  Value __93792 = c[0]; Value i_93793 = c[1]; 
return listed({listed({Value(((a2_93790 + 0.2) + ((num(i_93793) * (W9_93788 - 0.4)) / 4.0))), add(b_93780, Value((num(h4_93781) * 0.36)))}), listed({Value(((a2_93790 + 0.2) + ((num(i_93793) * (W9_93788 - 0.4)) / 4.0))), add(b_93780, Value((num(h4_93781) * 0.7)))})});
}
// shinkansen 125310
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93978 = c[0]; Value i_93979 = c[1]; Value T6_93980 = c[2]; 
Value w_93981 = ({ const Value t224133 = G.SLOPES_4053; ({ const Value t224134[] = {get(K2_93978, NM(515), SITE(140399))}; invoke(t224133, NM(75), SITE(140400), t224134, uint32_t(1)); }); });
if (!truthy(w_93981)) {
(void)({ const Value t224135 = G.SLOPES_4053; ({ const Value t224136[] = {get(K2_93978, NM(515), SITE(140401)), (w_93981 = construct(global(NM(653), SITE(140402)), nullptr, uint32_t(0)))}; invoke(t224135, NM(76), SITE(140403), t224136, uint32_t(2)); }); });
}
Box* l_93982 = box(({ const Value t224137 = w_93981; ({ const Value t224138[] = {get(i_93979, NM(103), SITE(140404))}; invoke(t224137, NM(75), SITE(140405), t224138, uint32_t(1)); }); }));
if (!truthy(l_93982->v)) {
{
Value g_93985 = Value(array());
{ double e_93987 = (-15.0);
for (; (e_93987 <= 15.0); (e_93987 = (e_93987 + 1.0))) {
(void)({ const Value t224140 = g_93985; ({ const Value t224141[] = {Value(({ Value t224147 = ({ const Value t224142 = get(K2_93978, NM(104), SITE(140406)); ({ const Value t224143[] = {({ Value t224144 = get(i_93979, NM(103), SITE(140407)); add(t224144, Value((e_93987 * 100.0))); }), get(i_93979, NM(522), SITE(140408))}; invoke(t224142, NM(81), SITE(140409), t224143, uint32_t(2)); }); }); (num(t224147) - num(({ const Value t224145 = get(K2_93978, NM(104), SITE(140410)); ({ const Value t224146[] = {get(i_93979, NM(103), SITE(140411)), get(i_93979, NM(522), SITE(140412))}; invoke(t224145, NM(81), SITE(140413), t224146, uint32_t(2)); }); }))); }))}; invoke(t224140, NM(2), SITE(140414), t224141, uint32_t(1)); }); });
} }
Value k_93986 = ({ const Value t224148[] = {Value((({ Value t224149 = element(g_93985, 30.0); (num(t224149) - num(element(g_93985, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t224148, uint32_t(3)); });
(void)({ const Value t224150 = w_93981; ({ const Value t224151[] = {get(i_93979, NM(103), SITE(140415)), (l_93982->v = made(SHAPE(2214), {g_93985, k_93986, ({ const Value t224152 = global(NM(14), SITE(140416)); ({ Arr* t224153 = array(2); t224153->push(Value(0.0)); spread(t224153, ({ const Value t224154 = g_93985; ({ const Value t224155[] = {Value(function(w15683, "", 2, {k_93986}, 2))}; invoke(t224154, NM(16), SITE(140417), t224155, uint32_t(1)); }); })); const Value t224153r = invoke(t224152, NM(130), SITE(140418), t224153->a, uint32_t(t224153->n)); keep(t224153); t224153r; }); })}))}; invoke(t224150, NM(76), SITE(140419), t224151, uint32_t(2)); }); });
}
}
Value low9_93983 = Value(function(w15684, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93982), 0)}, 2)); Value c0_93984 = get(K2_93978, NM(186), SITE(140420));
(void)({ const Value t224156 = c0_93984; invoke(t224156, NM(35), SITE(140421), nullptr, uint32_t(0)); });
(void)({ const Value t224157 = c0_93984; ({ const Value t224158[] = {Value(1.0), Value((-num(get(l_93982->v, NM(152), SITE(140422))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t224161 = ({ Value t224159 = get(l_93982->v, NM(152), SITE(140423)); (num(t224159) * num(get(T6_93980, NM(481), SITE(140424)))); }); (t224161 - ({ Value t224160 = get(l_93982->v, NM(145), SITE(140425)); (num(t224160) * num(get(T6_93980, NM(302), SITE(140426)))); })); }))}; invoke(t224157, NM(1536), SITE(140427), t224158, uint32_t(6)); }); });
(void)({ const Value t224162[] = {K2_93978, i_93979, T6_93980, low9_93983}; call(G.line5_4054, undefined, t224162, uint32_t(4)); });
(void)({ const Value t224163 = c0_93984; invoke(t224163, NM(40), SITE(140428), nullptr, uint32_t(0)); });
return undefined;
}
// footbridge 125566
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94177 = c[0]; Value i_94178 = c[1]; Value T6_94179 = c[2]; 
Value P15_94180 = ({ const Value t224724[] = {K2_94177, T6_94179}; call(G.at10_4036, undefined, t224724, uint32_t(2)); }); Value q2_94181 = get(T6_94179, NM(484), SITE(140711)); double w_94182 = 46.0;
Value deck4_94184 = Value(array()); Value top3_94185 = Value(array()); Value l_94186 = Value(array());
{ double e_94188 = 0.0;
for (; (e_94188 <= 16.0); (e_94188 = (e_94188 + 1.0))) {
{
double u_94189 = (e_94188 / 16.0);
(void)({ const Value t224726 = deck4_94184; ({ const Value t224727[] = {listed({Value(((-w_94182) + ((2.0 * w_94182) * u_94189))), Value(f15711(u_94189, K2_94177))})}; invoke(t224726, NM(2), SITE(140712), t224727, uint32_t(1)); }); });
(void)({ const Value t224728 = top3_94185; ({ const Value t224729[] = {listed({Value(((-w_94182) + ((2.0 * w_94182) * u_94189))), Value((22.0 - (11.4 * std::sin((u_94189 * M_PI)))))})}; invoke(t224728, NM(2), SITE(140713), t224729, uint32_t(1)); }); });
(void)({ const Value t224730 = l_94186; ({ const Value t224731[] = {listed({element(deck4_94184, e_94188), element(top3_94185, e_94188)})}; invoke(t224730, NM(2), SITE(140714), t224731, uint32_t(1)); }); });
}
} }
for (Walk t224732(listed({Value((-w_94182)), Value(w_94182)})); t224732.next();) { Value a2_94190 = t224732.now();
{
(void)({ const Value t224733 = P15_94180; ({ const Value t224734[] = {Value((num(a2_94190) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t224735[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_94181, undefined, t224735, uint32_t(1)); })}; invoke(t224733, NM(488), SITE(140715), t224734, uint32_t(5)); }); });
(void)({ const Value t224736 = P15_94180; ({ const Value t224737[] = {listed({listed({Value((num(a2_94190) - ((14.0 * Jsign(num(a2_94190))) * (-1.0)))), Value((-8.0))}), listed({add(a2_94190, Value(((14.0 * Jsign(num(a2_94190))) * (-0.2)))), Value(13.0)}), listed({add(a2_94190, Value((Jsign(num(a2_94190)) * 26.0))), Value(18.0)}), listed({add(a2_94190, Value((Jsign(num(a2_94190)) * 30.0))), Value((-8.0))})}), ({ const Value t224738[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_94181, undefined, t224738, uint32_t(1)); })}; invoke(t224736, NM(487), SITE(140716), t224737, uint32_t(2)); }); });
(void)({ const Value t224739[] = {K2_94177, P15_94180, add(a2_94190, Value((Jsign(num(a2_94190)) * 12.0))), Value(13.0), TX(2479), Value(1.0), null, Value(12.0)}; call(G.grow2_3969, undefined, t224739, uint32_t(8)); });
(void)({ const Value t224740[] = {K2_94177, P15_94180, add(a2_94190, Value((Jsign(num(a2_94190)) * 20.0))), Value(17.0), TX(2389), Value(2.0), null, Value(14.0)}; call(G.grow2_3969, undefined, t224740, uint32_t(8)); });
}
}
(void)({ const Value t224741 = P15_94180; ({ const Value t224742[] = {l_94186, get(T6_94179, NM(49), SITE(140717)), Value(0.7)}; invoke(t224741, NM(210), SITE(140718), t224742, uint32_t(3)); }); });
(void)({ const Value t224743 = P15_94180; ({ const Value t224744[] = {listed({top3_94185}), ({ const Value t224745[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_94181, undefined, t224745, uint32_t(1)); }), Value(1.4)}; invoke(t224743, NM(210), SITE(140719), t224744, uint32_t(3)); }); });
(void)({ const Value t224746 = P15_94180; ({ const Value t224747[] = {listed({deck4_94184}), ({ const Value t224748[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_94181, undefined, t224748, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_94180, NM(302), SITE(140720))))))}; invoke(t224746, NM(210), SITE(140721), t224747, uint32_t(3)); }); });
if (less(get(get(K2_94177, NM(207), SITE(140722)), NM(502), SITE(140723)), Value(0.3), 1)) {
{ double e_94191 = 0.0;
for (; (e_94191 < 2.0); (e_94191 = (e_94191 + 1.0))) {
{
double u_94192 = Jmod(num(({ double t224753 = ({ double t224750 = (num(get(K2_94177, NM(507), SITE(140724))) * 0.012); (t224750 + (e_94191 * 0.37)); }); add(Value(t224753), ({ const Value t224751 = T6_94179; ({ const Value t224752[] = {Value(3.0)}; invoke(t224751, NM(61), SITE(140725), t224752, uint32_t(1)); }); })); })), 1.0); double x_94193 = ((-w_94182) + ((2.0 * w_94182) * u_94192)); Value k_94194 = ({ const Value t224754 = K2_94177; ({ const Value t224755[] = {({ Value t224756 = get(i_94178, NM(516), SITE(140726)); add(t224756, Value(e_94191)); })}; invoke(t224754, NM(578), SITE(140727), t224755, uint32_t(1)); }); }); double a2_94195 = Jmin(Jmin(1.0, (u_94192 * 12.0)), ((1.0 - u_94192) * 12.0));
(void)({ const Value t224757 = P15_94180; ({ const Value t224758[] = {listed({listed({listed({Value(x_94193), Value((f15711(u_94192, K2_94177) + 0.4))}), listed({Value(x_94193), Value((f15711(u_94192, K2_94177) + 1.6))})})}), ({ const Value t224759 = K2_94177; ({ const Value t224760[] = {({ const Value t224761 = K2_94177; ({ const Value t224762[] = {get(k_94194, NM(588), SITE(140728))}; invoke(t224761, NM(1602), SITE(140729), t224762, uint32_t(1)); }); }), Value(a2_94195)}; invoke(t224759, NM(479), SITE(140730), t224760, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_94180, NM(302), SITE(140731))))))}; invoke(t224757, NM(210), SITE(140732), t224758, uint32_t(3)); }); });
(void)({ const Value t224763 = P15_94180; ({ const Value t224764[] = {Value(x_94193), Value((f15711(u_94192, K2_94177) + 1.9)), Value(0.2), ({ const Value t224765 = K2_94177; ({ const Value t224766[] = {({ const Value t224767 = K2_94177; ({ const Value t224768[] = {get(k_94194, NM(283), SITE(140733))}; invoke(t224767, NM(1602), SITE(140734), t224768, uint32_t(1)); }); }), Value(a2_94195)}; invoke(t224765, NM(479), SITE(140735), t224766, uint32_t(2)); }); }), Value(false)}; invoke(t224763, NM(349), SITE(140736), t224764, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// laketorii 125670
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94250 = c[0]; Value i_94251 = c[1]; Value T6_94252 = c[2]; 
Value P15_94253 = ({ const Value t224948[] = {K2_94250, get(T6_94252, NM(481), SITE(140811)), ({ const Value t224949 = K2_94250; ({ const Value t224950[] = {Value(0.0), get(i_94251, NM(522), SITE(140812))}; invoke(t224949, NM(524), SITE(140813), t224950, uint32_t(2)); }); }), get(T6_94252, NM(302), SITE(140814)), get(T6_94252, NM(49), SITE(140815))}; call(G.pen6_3919, undefined, t224948, uint32_t(5)); });
(void)({ const Value t224951[] = {K2_94250, P15_94253, Value(0.0), Value(9.0), G.VERM_3913, made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t224951, uint32_t(6)); });
(void)({ const Value t224952[] = {K2_94250, P15_94253, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4058, undefined, t224952, uint32_t(4)); });
(void)({ const Value t224953 = P15_94253; ({ const Value t224954[] = {({ const Value t224955[] = {get(i_94251, NM(516), SITE(140816)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t224955, uint32_t(7)); }), ({ const Value t224956 = T6_94252; ({ const Value t224957[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224956, NM(484), SITE(140817), t224957, uint32_t(1)); }); })}; invoke(t224953, NM(487), SITE(140818), t224954, uint32_t(2)); }); });
return undefined;
}
// vending 126508
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94755 = c[0]; Value q2_94756 = c[1]; Value T6_94757 = c[2]; 
Value P15_94758 = ({ const Value t226327[] = {K2_94755, T6_94757}; call(G.at11_4075, undefined, t226327, uint32_t(2)); }); double n3_94759 = (1.0 + double(i32((num(({ const Value t226328 = T6_94757; ({ const Value t226329[] = {Value(1.0)}; invoke(t226328, NM(61), SITE(141530), t226329, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94760 = ({ const Value t226330[] = {K2_94755}; call(G.near6_3195, undefined, t226330, uint32_t(1)); }); const Value t226331 = K2_94755; needObject(t226331); Value L5_94761 = get(t226331, NM(207), SITE(141531));
(void)({ const Value t226332 = T6_94757; ({ const Value t226333[] = {get(T6_94757, NM(7), SITE(141532)), get(T6_94757, NM(8), SITE(141533)), Value((n3_94759 * 0.7))}; invoke(t226332, NM(239), SITE(141534), t226333, uint32_t(3)); }); });
(void)({ const Value t226334 = P15_94758; ({ const Value t226335[] = {Value((((-n3_94759) * 0.55) - 0.1)), Value(0.0), Value(((n3_94759 * 1.1) + 0.2)), Value(0.08), ({ const Value t226336[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94760, undefined, t226336, uint32_t(1)); })}; invoke(t226334, NM(488), SITE(141535), t226335, uint32_t(5)); }); });
{ double e_94762 = 0.0;
for (; (e_94762 < n3_94759); (e_94762 = (e_94762 + 1.0))) {
(void)({ double t226339 = (((-n3_94759) * 0.55) + (e_94762 * 1.1)); f3848(K2_94755, P15_94758, Value(t226339), ({ Value t226338 = get(q2_94756, NM(532), SITE(141536)); add(t226338, Value(e_94762)); }), MISSING); });
} }
(void)({ const Value t226340 = P15_94758; ({ const Value t226341[] = {Value(((n3_94759 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t226342[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94760, undefined, t226342, uint32_t(1)); })}; invoke(t226340, NM(488), SITE(141537), t226341, uint32_t(5)); }); });
(void)({ const Value t226343 = P15_94758; ({ const Value t226344[] = {Value(((n3_94759 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t226345[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94760, undefined, t226345, uint32_t(1)); }), Value(false)}; invoke(t226343, NM(349), SITE(141538), t226344, uint32_t(5)); }); });
(void)({ const Value t226346 = P15_94758; ({ const Value t226347[] = {Value(((n3_94759 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t226348[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94760, undefined, t226348, uint32_t(1)); }), Value(false)}; invoke(t226346, NM(349), SITE(141539), t226347, uint32_t(5)); }); });
if (less(({ const Value t226349[] = {K2_94755}; call(G.eve3_3928, undefined, t226349, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226350 = get(K2_94755, NM(186), SITE(141540)); invoke(t226350, NM(35), SITE(141541), nullptr, uint32_t(0)); });
(void)({ const Value t226351 = get(K2_94755, NM(186), SITE(141542)); ({ const Value t226352[] = {({ const Value t226353 = P15_94758; ({ const Value t226354[] = {Value(0.0)}; invoke(t226353, NM(481), SITE(141543), t226354, uint32_t(1)); }); }), ({ const Value t226355 = P15_94758; ({ const Value t226356[] = {Value((-0.05))}; invoke(t226355, NM(485), SITE(141544), t226356, uint32_t(1)); }); })}; invoke(t226351, NM(187), SITE(141545), t226352, uint32_t(2)); }); });
(void)({ const Value t226357 = get(K2_94755, NM(186), SITE(141546)); ({ const Value t226358[] = {Value(1.0), Value(0.16)}; invoke(t226357, NM(188), SITE(141547), t226358, uint32_t(2)); }); });
(void)({ const Value t226359[] = {K2_94755, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94758, NM(302), SITE(141548))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t226360[] = {K2_94755}; call(G.eve3_3928, undefined, t226360, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226359, uint32_t(6)); });
(void)({ const Value t226361 = get(K2_94755, NM(186), SITE(141549)); invoke(t226361, NM(40), SITE(141550), nullptr, uint32_t(0)); });
{ double e_94763 = 0.0;
for (; (e_94763 < 4.0); (e_94763 = (e_94763 + 1.0))) {
{
double a2_94764 = ({ double t226364 = ({ Value t226363 = get(K2_94755, NM(507), SITE(141551)); (num(t226363) * (1.7 + (e_94763 * 0.3))); }); (t226364 + (e_94763 * 2.0)); });
(void)({ const Value t226365 = P15_94758; ({ const Value t226366[] = {Value((std::sin(a2_94764) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94764 * 1.7) + e_94763))))), Value(0.03), ({ const Value t226367 = K2_94755; ({ const Value t226368[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t226369[] = {K2_94755}; call(G.eve3_3928, undefined, t226369, uint32_t(1)); }))))}; invoke(t226367, NM(479), SITE(141552), t226368, uint32_t(2)); }); }), Value(false)}; invoke(t226365, NM(349), SITE(141553), t226366, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t226370 = T6_94757; ({ const Value t226371[] = {Value(3.0)}; invoke(t226370, NM(61), SITE(141554), t226371, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t226372[] = {K2_94755}; call(G.hourOf_3917, undefined, t226372, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t226373 = K2_94755; ({ const Value t226374[] = {Value((num(get(q2_94756, NM(103), SITE(141555))) - 0.3)), Value((num(get(q2_94756, NM(522), SITE(141556))) - 0.3)), ({ Obj* t226375 = object(3); copyInto(t226375, ({ const Value t226376 = K2_94755; ({ const Value t226377[] = {get(q2_94756, NM(532), SITE(141557))}; invoke(t226376, NM(578), SITE(141558), t226377, uint32_t(1)); }); })); t226375->put(NM(361), TX(490)); t226375->put(NM(370), Value(1.0)); Value{t226375}; })}; invoke(t226373, NM(579), SITE(141559), t226374, uint32_t(3)); }); });
}
return undefined;
}
// honestystall 126588
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94797 = c[0]; Value q2_94798 = c[1]; Value T6_94799 = c[2]; 
Value P15_94800 = ({ const Value t226510[] = {K2_94797, T6_94799}; call(G.at11_4075, undefined, t226510, uint32_t(2)); }); Value f3_94801 = ({ const Value t226511[] = {K2_94797}; call(G.near6_3195, undefined, t226511, uint32_t(1)); }); Value d_94802 = ({ const Value t226512[] = {K2_94797}; call(G.dayOf2_3916, undefined, t226512, uint32_t(1)); }); Value G23_94803 = ((less(d_94802, Value(100.0), 0) || less(d_94802, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94802, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t226513 = T6_94799; ({ const Value t226514[] = {get(T6_94799, NM(7), SITE(141632)), get(T6_94799, NM(8), SITE(141633)), Value(1.4)}; invoke(t226513, NM(239), SITE(141634), t226514, uint32_t(3)); }); });
(void)({ const Value t226515 = P15_94800; ({ const Value t226516[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t226517[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94801, undefined, t226517, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94800, NM(302), SITE(141635))))))}; invoke(t226515, NM(210), SITE(141636), t226516, uint32_t(3)); }); });
for (Walk t226518(listed({Value(0.5), Value(1.05)})); t226518.next();) { Value y_94804 = t226518.now();
{
(void)({ const Value t226519 = P15_94800; ({ const Value t226520[] = {Value((-1.3)), y_94804, Value(2.6), Value(0.07), ({ const Value t226521[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94801, undefined, t226521, uint32_t(1)); })}; invoke(t226519, NM(488), SITE(141637), t226520, uint32_t(5)); }); });
{ double e_94805 = 0.0;
for (; (e_94805 < 8.0); (e_94805 = (e_94805 + 1.0))) {
(void)({ const Value t226523 = P15_94800; ({ const Value t226524[] = {({ const Value t226525[] = {({ Value t226526 = get(q2_94798, NM(532), SITE(141638)); add(t226526, Value(e_94805)); }), Value(((-1.1) + (e_94805 * 0.32))), add(y_94804, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t226525, uint32_t(7)); }), ({ const Value t226527[] = {element(G23_94803, Jmod(({ double t226528 = e_94805; (t226528 + (less(y_94804, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94801, undefined, t226527, uint32_t(1)); }), Value(false)}; invoke(t226523, NM(487), SITE(141639), t226524, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t226529 = P15_94800; ({ const Value t226530[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t226531[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94801, undefined, t226531, uint32_t(1)); })}; invoke(t226529, NM(487), SITE(141640), t226530, uint32_t(2)); }); });
(void)({ const Value t226532 = P15_94800; ({ const Value t226533[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t226534[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94801, undefined, t226534, uint32_t(1)); })}; invoke(t226532, NM(488), SITE(141641), t226533, uint32_t(5)); }); });
(void)({ const Value t226535 = P15_94800; ({ const Value t226536[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t226537[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94801, undefined, t226537, uint32_t(1)); })}; invoke(t226535, NM(39), SITE(141642), t226536, uint32_t(5)); }); });
(void)({ const Value t226538 = P15_94800; ({ const Value t226539[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t226540[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94801, undefined, t226540, uint32_t(1)); })}; invoke(t226538, NM(488), SITE(141643), t226539, uint32_t(5)); }); });
return undefined;
}
// schoolkids 126629
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94832 = c[0]; Value q2_94833 = c[1]; Value T6_94834 = c[2]; 
bool small11_94835 = less(({ const Value t226603 = T6_94834; ({ const Value t226604[] = {Value(5.0)}; invoke(t226603, NM(61), SITE(141693), t226604, uint32_t(1)); }); }), Value(0.45), 0); double n3_94836 = (2.0 + double(i32((num(({ const Value t226605 = T6_94834; ({ const Value t226606[] = {Value(3.0)}; invoke(t226605, NM(61), SITE(141694), t226606, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t226607[] = {K2_94832, q2_94833, T6_94834, Value(n3_94836), Value(60.0), Value((small11_94835 ? 0.95 : 1.25)), Value(function(w15807, "", 4, {K2_94832, q2_94833, Value(small11_94835)}, 2))}; call(G.walkers3_4079, undefined, t226607, uint32_t(7)); });
return undefined;
}
// fireflies 126777
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94942 = c[0]; Value q2_94943 = c[1]; Value T6_94944 = c[2]; 
const Value t226955 = K2_94942; needObject(t226955); Value c2_94945 = get(t226955, NM(186), SITE(141891)); Value L5_94946 = get(t226955, NM(207), SITE(141892)); Value time_94947 = get(t226955, NM(507), SITE(141893));
if (less(get(get(K2_94942, NM(504), SITE(141894)), NM(542), SITE(141895)), Value(0.3), 1)) {
return undefined;
}
{ double j_94948 = 0.0;
for (; (j_94948 < 22.0); (j_94948 = (j_94948 + 1.0))) {
{
double p_94949 = Jpow(Jmax(0.0, std::sin(({ double t226958 = (num(time_94947) * (1.5 + (0.2 * Jmod(j_94948, 3.0)))); (t226958 + (4.0 * num(({ const Value t226957[] = {get(q2_94943, NM(532), SITE(141896)), Value(j_94948)}; call(G.hash_268, undefined, t226957, uint32_t(2)); })))); }))), 3.0);
if ((p_94949 < 0.05)) {
continue;
}
Value x_94950 = ({ Value t226963 = get(T6_94944, NM(7), SITE(141897)); add(t226963, Value(({ double t226962 = ({ double t226961 = ((num(({ const Value t226959[] = {get(q2_94943, NM(532), SITE(141898)), Value(j_94948), Value(1.0)}; call(G.hash_268, undefined, t226959, uint32_t(3)); })) - 0.5) * 26.0); (t226961 + (1.4 * std::sin(({ double t226960 = (num(time_94947) * 0.3); (t226960 + j_94948); })))); }); (t226962 * num(get(T6_94944, NM(302), SITE(141899)))); }))); }); double y_94951 = ({ Value t226968 = get(T6_94944, NM(8), SITE(141900)); (num(t226968) - ({ double t226967 = ({ double t226966 = (0.4 + (2.2 * num(({ const Value t226964[] = {get(q2_94943, NM(532), SITE(141901)), Value(j_94948), Value(2.0)}; call(G.hash_268, undefined, t226964, uint32_t(3)); })))); (t226966 + (0.4 * std::sin(({ double t226965 = (num(time_94947) * 0.5); (t226965 + (j_94948 * 2.0)); })))); }); (t226967 * num(get(T6_94944, NM(302), SITE(141902)))); })); });
(void)({ const Value t226969[] = {K2_94942, x_94950, Value(y_94951), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94949) * num(({ const Value t226970[] = {K2_94942}; call(G.eve3_3928, undefined, t226970, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226969, uint32_t(6)); });
(void)({ const Value t226974 = ({ const Value t226971 = K2_94942; ({ const Value t226972[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94949 * num(({ const Value t226973[] = {K2_94942}; call(G.eve3_3928, undefined, t226973, uint32_t(1)); }))))}; invoke(t226971, NM(479), SITE(141903), t226972, uint32_t(2)); }); }); set(c2_94945, NM(27), t226974, SITE(141904)); t226974; });
(void)({ const Value t226975 = c2_94945; ({ const Value t226976[] = {Value((num(x_94950) - 0.8)), Value((y_94951 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226975, NM(46), SITE(141905), t226976, uint32_t(4)); }); });
}
} }
return undefined;
}
// nobori 126994
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95107 = c[0]; Value q2_95108 = c[1]; Value T6_95109 = c[2]; 
Value P15_95110 = ({ const Value t227470[] = {K2_95107, T6_95109}; call(G.at11_4075, undefined, t227470, uint32_t(2)); }); double n3_95111 = (3.0 + double(i32((num(({ const Value t227471 = T6_95109; ({ const Value t227472[] = {Value(1.0)}; invoke(t227471, NM(61), SITE(142193), t227472, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_95112 = ({ Value t227476 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t227473[] = {K2_95107}; call(G.dayOf2_3916, undefined, t227473, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t227474[] = {K2_95107}; call(G.dayOf2_3916, undefined, t227474, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2404), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t227476, ({ const Value t227475[] = {get(q2_95108, NM(532), SITE(142194)), Value(6.0)}; call(G.mod2_3982, undefined, t227475, uint32_t(2)); })); });
{ double e_95113 = 0.0;
for (; (e_95113 < n3_95111); (e_95113 = (e_95113 + 1.0))) {
(void)({ double t227478 = ((e_95113 - (n3_95111 / 2.0)) * 1.5); Value t227479 = element(l_95112, 1.0); Value t227480 = element(l_95112, 0.0); f3989(K2_95107, P15_95110, t227478, 2.7, t227479, t227480, get(q2_95108, NM(532), SITE(142195))); });
} }
return undefined;
}
// steamvent 127377
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95401 = c[0]; Value q2_95402 = c[1]; Value T6_95403 = c[2]; 
Value P15_95404 = ({ const Value t228294[] = {K2_95401, T6_95403}; call(G.at11_4075, undefined, t228294, uint32_t(2)); }); Value f3_95405 = ({ const Value t228295[] = {K2_95401}; call(G.near6_3195, undefined, t228295, uint32_t(1)); });
(void)({ const Value t228296 = T6_95403; ({ const Value t228297[] = {get(T6_95403, NM(7), SITE(142664)), get(T6_95403, NM(8), SITE(142665)), Value(0.8)}; invoke(t228296, NM(239), SITE(142666), t228297, uint32_t(3)); }); });
(void)({ const Value t228298 = P15_95404; ({ const Value t228299[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t228300[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_95405, undefined, t228300, uint32_t(1)); })}; invoke(t228298, NM(488), SITE(142667), t228299, uint32_t(5)); }); });
(void)({ const Value t228301 = P15_95404; ({ const Value t228302[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t228303[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_95405, undefined, t228303, uint32_t(1)); }), Value(2.2)}; invoke(t228301, NM(210), SITE(142668), t228302, uint32_t(3)); }); });
{ double e_95406 = 0.0;
for (; (e_95406 < 3.0); (e_95406 = (e_95406 + 1.0))) {
(void)({ const Value t228305 = P15_95404; ({ const Value t228306[] = {Value(((-0.6) + (e_95406 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t228307[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95405, undefined, t228307, uint32_t(1)); }), Value(false)}; invoke(t228305, NM(488), SITE(142669), t228306, uint32_t(6)); }); });
} }
(void)({ const Value t228308[] = {K2_95401, P15_95404, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_95402, NM(532), SITE(142670))}; call(G.steam_3977, undefined, t228308, uint32_t(8)); });
return undefined;
}
// tunercars 127441
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95453 = c[0]; Value q2_95454 = c[1]; Value T6_95455 = c[2]; 
Value l_95456 = listed({TX(137), TX(139), TX(2440)});
{ double e_95457 = 0.0;
for (; (e_95457 < 2.0); (e_95457 = (e_95457 + 1.0))) {
(void)({ const Value t228449[] = {K2_95453, Value(({ double t228450 = (num(get(q2_95454, NM(103), SITE(142749))) - 2.6); (t228450 + (e_95457 * 5.4)); })), get(q2_95454, NM(522), SITE(142750)), element(l_95456, ({ const Value t228451[] = {({ Value t228452 = get(q2_95454, NM(532), SITE(142751)); add(t228452, Value(e_95457)); }), Value(2.0)}; call(G.mod2_3982, undefined, t228451, uint32_t(2)); })), Value((truthy(e_95457) ? (-1.0) : 1.0)), ({ Value t228453 = get(q2_95454, NM(532), SITE(142752)); add(t228453, Value((e_95457 * 3.0))); })}; call(G.park3_4039, undefined, t228449, uint32_t(6)); });
} }
(void)({ const Value t228454[] = {K2_95453, get(q2_95454, NM(103), SITE(142753)), Value((num(get(q2_95454, NM(522), SITE(142754))) - 0.5)), Value(3.0), get(q2_95454, NM(532), SITE(142755)), Value(5.0), Value(object())}; call(G.crowd3_4038, undefined, t228454, uint32_t(7)); });
if (less(({ const Value t228455[] = {K2_95453}; call(G.eve3_3928, undefined, t228455, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95458 = ({ const Value t228456[] = {K2_95453, T6_95455}; call(G.at11_4075, undefined, t228456, uint32_t(2)); });
(void)({ const Value t228457 = get(K2_95453, NM(186), SITE(142756)); invoke(t228457, NM(35), SITE(142757), nullptr, uint32_t(0)); });
(void)({ const Value t228458 = get(K2_95453, NM(186), SITE(142758)); ({ const Value t228459[] = {({ const Value t228460 = P15_95458; ({ const Value t228461[] = {Value(0.0)}; invoke(t228460, NM(481), SITE(142759), t228461, uint32_t(1)); }); }), ({ const Value t228462 = P15_95458; ({ const Value t228463[] = {Value(0.0)}; invoke(t228462, NM(485), SITE(142760), t228463, uint32_t(1)); }); })}; invoke(t228458, NM(187), SITE(142761), t228459, uint32_t(2)); }); });
(void)({ const Value t228464 = get(K2_95453, NM(186), SITE(142762)); ({ const Value t228465[] = {Value(1.0), Value(0.18)}; invoke(t228464, NM(188), SITE(142763), t228465, uint32_t(2)); }); });
(void)({ const Value t228466[] = {K2_95453, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95458, NM(302), SITE(142764))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t228467[] = {K2_95453}; call(G.eve3_3928, undefined, t228467, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t228466, uint32_t(6)); });
(void)({ const Value t228468 = get(K2_95453, NM(186), SITE(142765)); invoke(t228468, NM(40), SITE(142766), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 127685
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95569 = c[0]; Value X_95570 = c[1]; 
double m3_95571 = ({ Value t228757 = get(K2_95569, NM(116), SITE(142919)); (num(t228757) / num(add(Value(62.0), get(K2_95569, NM(517), SITE(142920))))); }); Value P15_95572 = ({ const Value t228758[] = {K2_95569, ({ const Value t228759 = K2_95569; ({ const Value t228760[] = {X_95570, Value(62.0)}; invoke(t228759, NM(523), SITE(142921), t228760, uint32_t(2)); }); }), ({ const Value t228761 = K2_95569; ({ const Value t228762[] = {({ const Value t228763 = get(K2_95569, NM(515), SITE(142922)); ({ const Value t228764[] = {X_95570}; invoke(t228763, NM(42), SITE(142923), t228764, uint32_t(1)); }); }), Value(62.0)}; invoke(t228761, NM(524), SITE(142924), t228762, uint32_t(2)); }); }), Value(m3_95571)}; call(G.pen6_3919, undefined, t228758, uint32_t(4)); });
(void)({ const double t228765 = 0.9; set(get(K2_95569, NM(186), SITE(142925)), NM(290), Value(t228765), SITE(142926)); t228765; });
(void)f3939(K2_95569, P15_95572, 0.0, 28.0, made(SHAPE(643), {Value(1.0), TX(2499)}));
return undefined;
}
// f3 127898
Value w15936(const Call& c) { (void)c;      
return Value(true);
}
// species 128043
Value w15959(const Call& c) { (void)c;     Value r4_95719 = c[0]; 
return (less(r4_95719, Value(0.3), 0) ? listed({TX(2389), Value(9.0), Value(17.0)}) : (less(r4_95719, Value(0.5), 0) ? listed({TX(2446), Value(8.0), Value(14.0)}) : (less(r4_95719, Value(0.66), 0) ? listed({TX(2540), Value(3.0), Value(5.0)}) : (less(r4_95719, Value(0.84), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : listed({TX(2578), Value(7.0), Value(11.0)})))));
}
// lay_ 128845
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95845 = c[0]; Value o_95846 = c[1]; 
double d_95847 = std::fabs(num(o_95846)); Value a2_95848 = ({ const Value t229283 = self; ({ const Value t229284[] = {s2_95845, Value(d_95847)}; invoke(t229283, NM(169), SITE(143201), t229284, uint32_t(2)); }); }); Value t_95849 = ({ const Value t229285 = self; ({ const Value t229286[] = {s2_95845, Value(d_95847), a2_95848}; invoke(t229285, NM(1184), SITE(143202), t229286, uint32_t(3)); }); }); double c2_95850 = std::cos(num(a2_95848)); double n3_95851 = std::sin(num(a2_95848));
return listed({Value(({ double t229287 = (c2_95850 * num(o_95846)); (t229287 + (n3_95851 * num(t_95849))); })), Value(({ double t229288 = (n3_95851 * num(o_95846)); (t229288 - (c2_95850 * num(t_95849))); }))});
}
// draw5 129032
Value w16024(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95965 = c.fn->held_()[0]; const Value draw__95978 = c.fn->held_()[1];  Value K2_96009 = c[0]; 
if (truthy(({ const Value t229496 = get(at19_95965, NM(3397), SITE(143372)); !truthy(t229496) ? t229496 : Value((less(get(get(K2_96009, NM(207), SITE(143373)), NM(65), SITE(143374)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(143375)), NM(104), SITE(143376)), NM(80), SITE(143377)), TX(191)))); }))) {
(void)({ Value t229497 = get(K2_96009, NM(186), SITE(143378)); f384(t229497, Value(function(w16025, "", 0, {draw__95978, K2_96009}, 2))); });
} else {
(void)({ const Value t229498[] = {K2_96009}; call(draw__95978, undefined, t229498, uint32_t(1)); });
}
return undefined;
}
// free 129160
Value w16043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96004 = c.fn->held_()[0];   
return ({ const Value t229610 = get(self, NM(537), SITE(143471)); ({ const Value t229611[] = {t_96004}; invoke(t229610, NM(1144), SITE(143472), t229611, uint32_t(1)); }); });
}
// far_ 129964
Value w16095(const Call& c) { (void)c;     Value a2_96251 = c[0]; Value b_96252 = c[1]; 
return Value(({ double t229903 = ({ Value t229901 = element(get(a2_96251, NM(124), SITE(143752)), 0.0); (num(t229901) - num(element(get(b_96252, NM(124), SITE(143753)), 0.0))); }); Jhypot(t229903, ({ Value t229902 = element(get(a2_96251, NM(124), SITE(143754)), 2.0); (num(t229902) - num(element(get(b_96252, NM(124), SITE(143755)), 2.0))); })); }));
}
// build 133936
Value w16379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98041 = c[0]; Value X_98042 = c[1]; Value near14_98043 = c[2]; Value s2_98044 = c[3]; 
Value n3_98045 = get(K2_98041, NM(126), SITE(145193));
if (truthy(get(get(K2_98041, NM(1903), SITE(145194)), NM(90), SITE(145195)))) {
{
(void)({ const Value t232736 = K2_98041; ({ const Value t232737[] = {add(X_98042, Value(12.0)), Value(30.0)}; invoke(t232736, NM(81), SITE(145196), t232737, uint32_t(2)); }); });
(void)({ const Value t232738 = K2_98041; ({ const Value t232739[] = {Value((num(X_98042) - 4.0)), add(X_98042, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t232738, NM(675), SITE(145197), t232739, uint32_t(7)); }); });
(void)({ const Value t232740 = K2_98041; ({ const Value t232741[] = {Value((num(X_98042) - 4.0)), add(X_98042, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t232740, NM(675), SITE(145198), t232741, uint32_t(7)); }); });
(void)({ const Value t232742 = K2_98041; ({ const Value t232743[] = {Value((num(X_98042) - 4.0)), add(X_98042, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t232742, NM(675), SITE(145199), t232743, uint32_t(7)); }); });
if (less(near14_98043, Value(0.3), 1)) {
{ double i_98046 = 0.0;
for (; ({ double t232745 = i_98046; (t232745 < (9.0 * num(near14_98043))); }); (i_98046 = (i_98046 + 1.0))) {
{
Value u_98047 = ({ const Value t232746 = K2_98041; invoke(t232746, NM(61), SITE(145200), nullptr, uint32_t(0)); }); double d_98048 = (27.5 + (8.0 * num(u_98047)));
(void)({ const Value t232747 = K2_98041; ({ const Value t232748[] = {add(X_98042, Value((25.0 * num(({ const Value t232749 = K2_98041; invoke(t232749, NM(61), SITE(145201), nullptr, uint32_t(0)); }))))), Value(d_98048), Value((0.1 + ((4.9 * (d_98048 - 26.0)) / 10.0))), Value(1.0)}; invoke(t232747, NM(1785), SITE(145202), t232748, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_98044, Value(0.0), 0)) {
{
if (equal(n3_98045, Value((-1.0)))) {
{
(void)({ const Value t232750 = K2_98041; ({ const Value t232751[] = {add(X_98042, Value(8.0)), Value(9.0)}; invoke(t232750, NM(81), SITE(145203), t232751, uint32_t(2)); }); });
(void)({ const Value t232752 = K2_98041; ({ const Value t232753[] = {add(X_98042, Value(1.0)), add(X_98042, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4392, NM(1835), SITE(145204))}; invoke(t232752, NM(488), SITE(145205), t232753, uint32_t(7)); }); });
(void)({ const Value t232754 = K2_98041; ({ const Value t232755[] = {add(X_98042, Value(5.0)), add(X_98042, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4392, NM(1835), SITE(145206))}; invoke(t232754, NM(488), SITE(145207), t232755, uint32_t(7)); }); });
(void)({ const Value t232756 = K2_98041; ({ const Value t232757[] = {add(X_98042, Value(4.4)), add(X_98042, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t232756, NM(488), SITE(145208), t232757, uint32_t(7)); }); });
(void)({ const Value t232758 = K2_98041; ({ const Value t232759[] = {add(X_98042, Value(4.7)), add(X_98042, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4392, NM(228), SITE(145209))}; invoke(t232758, NM(568), SITE(145210), t232759, uint32_t(6)); }); });
{ double i_98049 = 1.0;
for (; (i_98049 < 5.0); (i_98049 = (i_98049 + 1.0))) {
(void)({ const Value t232761 = K2_98041; ({ const Value t232762[] = {Value((num(({ Value t232763 = add(X_98042, Value(4.7)); add(t232763, Value((i_98049 * 1.52))); })) - 0.05)), add(({ Value t232764 = add(X_98042, Value(4.7)); add(t232764, Value((i_98049 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4392, NM(1835), SITE(145211))}; invoke(t232761, NM(568), SITE(145212), t232762, uint32_t(6)); }); });
} }
(void)({ const Value t232765 = K2_98041; ({ const Value t232766[] = {add(X_98042, Value(4.0)), add(X_98042, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t232767[] = {get(G.C2_4392, NM(65), SITE(145213)), Value(1.6)}; call(G.dim10_4391, undefined, t232767, uint32_t(2)); })}; invoke(t232765, NM(488), SITE(145214), t232766, uint32_t(7)); }); });
{ double i_98050 = 0.0;
for (; (i_98050 < 4.0); (i_98050 = (i_98050 + 1.0))) {
(void)({ const Value t232769 = K2_98041; ({ const Value t232770[] = {({ Value t232771 = add(X_98042, Value(2.2)); add(t232771, Value((i_98050 * 3.8))); }), ({ Value t232772 = add(X_98042, Value(4.0)); add(t232772, Value((i_98050 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4392, NM(228), SITE(145215))}; invoke(t232769, NM(568), SITE(145216), t232770, uint32_t(6)); }); });
} }
(void)({ const Value t232773 = K2_98041; ({ const Value t232774[] = {add(X_98042, Value(21.0)), Value(9.0)}; invoke(t232773, NM(1221), SITE(145217), t232774, uint32_t(2)); }); });
(void)({ const Value t232775 = K2_98041; ({ const Value t232776[] = {X_98042, add(X_98042, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t232775, NM(1838), SITE(145218), t232776, uint32_t(4)); }); });
}
} else {
if (equal(n3_98045, Value(2.0))) {
{
(void)({ const Value t232777 = K2_98041; ({ const Value t232778[] = {add(X_98042, Value(12.0)), Value(14.0)}; invoke(t232777, NM(81), SITE(145219), t232778, uint32_t(2)); }); });
Value a2_98051 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_98052 = 0.0;
for (; (i_98052 < 4.0); (i_98052 = (i_98052 + 1.0))) {
{
Value L5_98053 = element(a2_98051, i_98052); Value M7_98054 = element(a2_98051, (i_98052 + 1.0)); Value Q6_98055 = element(a2_98051, (8.0 - i_98052)); Value P15_98056 = element(a2_98051, (7.0 - i_98052));
(void)({ const Value t232780 = K2_98041; ({ const Value t232781[] = {listed({listed({add(X_98042, element(L5_98053, 0.0)), element(L5_98053, 1.0), Value(14.0)}), listed({add(X_98042, element(Q6_98055, 0.0)), element(Q6_98055, 1.0), Value(14.0)}), listed({add(X_98042, element(P15_98056, 0.0)), element(P15_98056, 1.0), Value(14.0)}), listed({add(X_98042, element(M7_98054, 0.0)), element(M7_98054, 1.0), Value(14.0)})}), ({ const Value t232782[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_98052)))}; call(G.dim10_4391, undefined, t232782, uint32_t(2)); })}; invoke(t232780, NM(169), SITE(145220), t232781, uint32_t(2)); }); });
}
} }
(void)({ const Value t232783 = K2_98041; ({ const Value t232784[] = {add(X_98042, Value(3.4)), add(X_98042, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t232783, NM(568), SITE(145221), t232784, uint32_t(6)); }); });
{ double i_98057 = 0.0;
for (; (i_98057 < 3.0); (i_98057 = (i_98057 + 1.0))) {
(void)({ const Value t232786 = K2_98041; ({ const Value t232787[] = {({ Value t232788 = add(X_98042, Value(3.4)); add(t232788, Value((i_98057 * 1.6))); }), ({ Value t232789 = add(X_98042, Value(4.9)); add(t232789, Value((i_98057 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t232786, NM(568), SITE(145222), t232787, uint32_t(6)); }); });
} }
{ double i_98058 = 0.0;
for (; (i_98058 < 8.0); (i_98058 = (i_98058 + 1.0))) {
{
Value L5_98059 = element(a2_98051, i_98058); Value M7_98060 = element(a2_98051, (i_98058 + 1.0));
(void)({ const Value t232791 = K2_98041; ({ const Value t232792[] = {listed({listed({add(X_98042, element(L5_98059, 0.0)), element(L5_98059, 1.0), Value(14.0)}), listed({add(X_98042, element(M7_98060, 0.0)), element(M7_98060, 1.0), Value(14.0)}), listed({add(X_98042, element(M7_98060, 0.0)), element(M7_98060, 1.0), Value(30.0)}), listed({add(X_98042, element(L5_98059, 0.0)), element(L5_98059, 1.0), Value(30.0)})}), ({ const Value t232793[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_98058)))}; call(G.dim10_4391, undefined, t232793, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232791, NM(169), SITE(145223), t232792, uint32_t(4)); }); });
}
} }
(void)({ const Value t232794 = K2_98041; ({ const Value t232795[] = {add(X_98042, Value(9.0)), Value(12.0), ({ const Value t232796 = K2_98041; ({ const Value t232797[] = {G.CARS3_4395}; invoke(t232796, NM(1137), SITE(145224), t232797, uint32_t(1)); }); })}; invoke(t232794, NM(1146), SITE(145225), t232795, uint32_t(3)); }); });
(void)({ const Value t232798 = K2_98041; ({ const Value t232799[] = {X_98042, add(X_98042, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232798, NM(1838), SITE(145226), t232799, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232800[] = {K2_98041, X_98042, near14_98043, s2_98044, made(SHAPE(1769), {Value(1.0)})}; call(G.fields_8107, undefined, t232800, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232801[] = {K2_98041, X_98042, near14_98043, s2_98044, made(SHAPE(1769), {Value(2.0)})}; call(G.fields_8107, undefined, t232801, uint32_t(5)); });
}
if ((Jmod(num(n3_98045), 2.0) == 0.0)) {
(void)({ const Value t232802 = K2_98041; ({ const Value t232803[] = {Value((num(X_98042) - 2.6)), Value(3.0)}; invoke(t232802, NM(3415), SITE(145227), t232803, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98045), 3.0) == 1.0)) {
(void)({ const Value t232804 = K2_98041; ({ const Value t232805[] = {add(X_98042, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232806 = K2_98041; ({ const Value t232807[] = {listed({get(G.C2_4392, NM(1664), SITE(145228)), get(G.C2_4392, NM(24), SITE(145229)), get(G.C2_4392, NM(1841), SITE(145230))})}; invoke(t232806, NM(1137), SITE(145231), t232807, uint32_t(1)); }); }), get(G.C2_4392, NM(559), SITE(145232))}; invoke(t232804, NM(3416), SITE(145233), t232805, uint32_t(5)); }); });
}
return undefined;
}
// put7 134338
Value f16397(double w_98176, Value fn_98177, Box* x_98159, Value g_98156) { 
while (!({ Value t233574 = x_98159->v; f16394(t233574, add(x_98159->v, Value(w_98176)), g_98156); })) {
(void)(x_98159->v = add(x_98159->v, Value(1.5)));
}
(void)({ const Value t233575[] = {x_98159->v}; call(fn_98177, undefined, t233575, uint32_t(1)); });
(void)(x_98159->v = add(x_98159->v, Value((w_98176 + 1.0))));
return undefined;
}
// idOf2 135101
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value w_98310 = c[0]; 
return (truthy(({ Value t233962 = G.SITES_4406; element(t233962, ({ Value t233960; t233960 = ({ const Value t233961 = w_98310; if (t233961.none()) goto L233959; get(t233961, NM(1903), SITE(145847)); }); L233959: t233960; })); })) ? get(w_98310, NM(1903), SITE(145844)) : ({ const Value t233958 = ({ Value t233957 = G.LANDS3_4407; element(t233957, ({ Value t233955; t233955 = get(({ const Value t233956 = w_98310; if (t233956.none()) goto L233954; get(t233956, NM(104), SITE(145845)); }), NM(80), SITE(145846)); L233954: t233955; })); }); truthy(t233958) ? t233958 : TX(3336); }));
}
// narrow 136217
Value w16512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98690 = c[0]; 
if (truthy(({ const Value t234664 = ({ const Value t234663[] = {get(self, NM(4), SITE(146360)), Value((num(s2_98690) - 2.0)), add(s2_98690, Value(2.0))}; call(G.locksNear_3614, undefined, t234663, uint32_t(3)); }); ({ const Value t234665[] = {Value(function(w16513, "", 1, {s2_98690}, 2))}; invoke(t234664, NM(73), SITE(146361), t234665, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98691 = get(({ const Value t234666 = get(self, NM(4), SITE(146362)); ({ const Value t234667[] = {s2_98690}; invoke(t234666, NM(455), SITE(146363), t234667, uint32_t(1)); }); }), NM(176), SITE(146364));
return ({ const bool t234674 = (((!!truthy(t_98691) && less(s2_98690, get(t_98691, NM(103), SITE(146365)), 1)) && less(s2_98690, get(t_98691, NM(101), SITE(146366)), 0)) && !truthy(({ const Value t234668 = get(t_98691, NM(102), SITE(146367)); ({ const Value t234669[] = {Value(function(w16514, "", 1, {s2_98690}, 2))}; invoke(t234668, NM(73), SITE(146368), t234669, uint32_t(1)); }); }))); t234674 ? Value(t234674) : ({ const Value t234672 = ({ const Value t234670 = get(self, NM(4), SITE(146369)); ({ const Value t234671[] = {Value((num(s2_98690) - 1.0)), add(s2_98690, Value(1.0)), TX(61)}; invoke(t234670, NM(100), SITE(146370), t234671, uint32_t(3)); }); }); ({ const Value t234673[] = {Value(function(w16515, "", 1, {s2_98690}, 2))}; invoke(t234672, NM(73), SITE(146371), t234673, uint32_t(1)); }); }); });
}
// function 136895
Value w16694(const Call& c) { (void)c;   const Value h4_99607 = c.fn->held_()[0];  Value s2_99614 = c[0]; 
return Value((less(s2_99614, add(get(h4_99607, NM(60), SITE(147111)), Value(14.0)), 1) && less(s2_99614, Value((num(get(h4_99607, NM(129), SITE(147112))) - 14.0)), 0)));
}
// function 136900
Value w16696(const Call& c) { (void)c;   const Value o_99616 = c.fn->held_()[0];  Value f3_99618 = c[0]; 
return Value((num(({ const Value t235961[] = {f3_99618}; call(o_99616, undefined, t235961, uint32_t(1)); })) - 0.8));
}
// step 137089
Value w16735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t236220 = !truthy(get(self, NM(1084), SITE(147356))); !t236220 ? Value(t236220) : get(self, NM(3455), SITE(147357)); }))) {
{
(void)({ const Value t236221 = self; invoke(t236221, NM(256), SITE(147358), nullptr, uint32_t(0)); });
(void)({ const Value t236223 = ({ const Value t236222 = self; invoke(t236222, NM(3455), SITE(147359), nullptr, uint32_t(0)); }); set(self, NM(1084), t236223, SITE(147360)); t236223; });
(void)({ const Value t236226 = ({ Arr* t236224 = array(1); spread(t236224, ({ const Value t236225 = get(self, NM(1084), SITE(147361)); invoke(t236225, NM(1419), SITE(147362), nullptr, uint32_t(0)); })); Value{t236224}; }); set(self, NM(100), t236226, SITE(147363)); t236226; });
(void)({ const double t236227 = 0.0; set(self, NM(81), Value(t236227), SITE(147364)); t236227; });
return undefined;
}
}
if (!truthy(get(self, NM(1084), SITE(147365)))) {
{
(void)({ const Value t236228 = self; invoke(t236228, NM(256), SITE(147366), nullptr, uint32_t(0)); });
(void)({ const Value t236229 = get(self, NM(126), SITE(147367)); set(self, NM(3456), t236229, SITE(147368)); t236229; });
Value D11_99808 = ({ const Value t236230 = construct(global(NM(653), SITE(147369)), nullptr, uint32_t(0)); set(self, NM(1084), t236230, SITE(147370)); t236230; }); Value w_99809 = get(get(self, NM(1424), SITE(147371)), NM(4), SITE(147372)); Value q2_99810 = get(self, NM(779), SITE(147373)); Value a2_99811 = ({ const Value t236232 = get(q2_99810, NM(60), SITE(147374)); !t236232.none() ? t236232 : Value(({ Value t236231 = get(q2_99810, NM(331), SITE(147375)); (num(t236231) - num(get(q2_99810, NM(329), SITE(147376)))); })); }); Value b_99812 = ({ const Value t236234 = get(q2_99810, NM(129), SITE(147377)); !t236234.none() ? t236234 : ({ Value t236233 = get(q2_99810, NM(331), SITE(147378)); add(t236233, get(q2_99810, NM(329), SITE(147379))); }); });
(void)({ const Value t236235 = construct(global(NM(653), SITE(147380)), nullptr, uint32_t(0)); set(self, NM(425), t236235, SITE(147381)); t236235; });
for (Walk t236236(listed({Value((-1.0)), Value(1.0)})); t236236.next();) { Value side8_99813 = t236236.now();
{
Value Q6_99814 = ({ const Value t236237[] = {w_99809, q2_99810, side8_99813}; call(G.place32_3747, undefined, t236237, uint32_t(3)); });
(void)f3620(w_99809, Q6_99814, a2_99811, b_99812, Value(function(w16736, "", 2, {Q6_99814, D11_99808, side8_99813, self}, 2)), undefined);
}
}
if (!equal(get(q2_99810, NM(83), SITE(147382)), TX(1995))) {
(void)({ const Value t236238 = self; ({ const Value t236239[] = {a2_99811, b_99812}; invoke(t236238, NM(1838), SITE(147383), t236239, uint32_t(2)); }); });
}
(void)({ const Value t236242 = ({ Arr* t236240 = array(1); spread(t236240, ({ const Value t236241 = D11_99808; invoke(t236241, NM(1419), SITE(147384), nullptr, uint32_t(0)); })); Value{t236240}; }); set(self, NM(100), t236242, SITE(147385)); t236242; });
(void)({ const double t236243 = 0.0; set(self, NM(81), Value(t236243), SITE(147386)); t236243; });
return undefined;
}
}
if (({ Value t236244 = get(self, NM(81), SITE(147387)); less(t236244, lengthOf(get(self, NM(100), SITE(147388)), SITE(147389)), 0); })) {
{
(void)({ const Value t236245 = self; ({ const Value t236246[] = {({ Value t236251 = get(self, NM(100), SITE(147390)); element(t236251, ({ const Value t236247 = self; const double t236249 = num(get(t236247, NM(81), SITE(147391))); const double t236250 = (t236249 + 1.0); set(t236247, NM(81), Value(t236250), SITE(147392)); t236249; })); })}; invoke(t236245, NM(3457), SITE(147393), t236246, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(147394)))) {
{
(void)({ const Value t236254 = ({ const Value t236252 = get(self, NM(100), SITE(147395)); ({ const Value t236253[] = {Value(function(w16737, "", 1, {}, 2))}; invoke(t236252, NM(70), SITE(147396), t236253, uint32_t(1)); }); }); set(self, NM(100), t236254, SITE(147397)); t236254; });
(void)({ const Value t236255 = self; invoke(t236255, NM(790), SITE(147398), nullptr, uint32_t(0)); });
(void)({ const Value t236258 = ({ const Value t236256 = get(get(self, NM(1424), SITE(147399)), NM(537), SITE(147400)); ({ const Value t236257[] = {get(self, NM(3453), SITE(147401)), get(self, NM(3454), SITE(147402))}; invoke(t236256, NM(1442), SITE(147403), t236257, uint32_t(2)); }); }); set(self, NM(174), t236258, SITE(147404)); t236258; });
(void)({ const Value t236260 = ({ const Value t236259 = get(self, NM(100), SITE(147405)); invoke(t236259, NM(74), SITE(147406), nullptr, uint32_t(0)); }); set(self, NM(3458), t236260, SITE(147407)); t236260; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3458), SITE(147408)), SITE(147409)))) {
{
(void)({ const Value t236261 = self; ({ const Value t236262[] = {({ const Value t236263 = get(self, NM(3458), SITE(147410)); invoke(t236263, NM(79), SITE(147411), nullptr, uint32_t(0)); })}; invoke(t236261, NM(691), SITE(147412), t236262, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t236264 = get(get(self, NM(1424), SITE(147413)), NM(537), SITE(147414)); ({ const Value t236265[] = {get(self, NM(174), SITE(147415))}; invoke(t236264, NM(3401), SITE(147416), t236265, uint32_t(1)); }); });
(void)({ const bool t236266 = true; set(self, NM(2113), Value(t236266), SITE(147417)); t236266; });
return undefined;
}
// function 137225
Value w16747(const Call& c) { (void)c;     Value a2_99888 = c[0]; Value b_99889 = c[1]; 
return Value(({ const double t236401 = ({ Value t236399 = get(b_99889, NM(552), SITE(147537)); (num(t236399) - num(get(a2_99888, NM(552), SITE(147538)))); }); truthy(t236401) ? t236401 : ({ Value t236400 = get(b_99889, NM(1013), SITE(147539)); (num(t236400) - num(get(a2_99888, NM(1013), SITE(147540)))); }); }));
}
// read4 138478
Value w16819(const Call& c) { Globals& G = *now_; (void)c;     Value what_100222 = c[0]; Value ground9_100223 = c[1]; 
Value H7_100224 = (truthy(ground9_100223) ? ({ Obj* t236890 = object(2); copyInto(t236890, ({ const Value t236891[] = {what_100222}; call(G.hintOf_4551, undefined, t236891, uint32_t(1)); })); t236890->put(NM(611), ground9_100223); Value{t236890}; }) : ({ const Value t236892[] = {what_100222}; call(G.hintOf_4551, undefined, t236892, uint32_t(1)); }));
return (truthy(get(H7_100224, NM(212), SITE(147949))) ? null : Value(function(w16820, "", 1, {H7_100224}, 2)));
}
// beams2 138839
Value w16851(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100243 = c[0]; Value t236917 = c[1]; if (t236917.undef()) t236917 = Value(0.0); Value phase2_100244 = t236917; Value t236918 = c[2]; if (t236918.undef()) t236918 = Value(0.0); Value foul_100245 = t236918; 
return made(SHAPE(2299), {Value(((less(phase2_100244, Value(3.0), 0) && less(pos_100243, Value(({ double t236919 = G.FIRST3_4557; (t236919 - G.EARLY_4559); })), 3)) && less(pos_100243, Value(({ double t236920 = G.FIRST3_4557; (t236920 + G.WIDE11_4558); })), 0))), Value(((less(phase2_100244, Value(3.0), 0) && less(pos_100243, Value((-G.EARLY_4559)), 3)) && less(pos_100243, Value(G.WIDE11_4558), 0))), Value((less(foul_100245, Value(0.0), 1) || (equal(phase2_100244, Value(0.0)) && less(pos_100243, Value(G.WIDE11_4558), 3))))});
}
// mixc12 141062
Value w16930(const Call& c) { (void)c;     Value a2_100534 = c[0]; Value b_100535 = c[1]; Value t_100536 = c[2]; 
return listed({({ Value t237632 = element(a2_100534, 0.0); add(t237632, Value((({ Value t237631 = element(b_100535, 0.0); (num(t237631) - num(element(a2_100534, 0.0))); }) * num(t_100536)))); }), ({ Value t237634 = element(a2_100534, 1.0); add(t237634, Value((({ Value t237633 = element(b_100535, 1.0); (num(t237633) - num(element(a2_100534, 1.0))); }) * num(t_100536)))); }), ({ Value t237636 = element(a2_100534, 2.0); add(t237636, Value((({ Value t237635 = element(b_100535, 2.0); (num(t237635) - num(element(a2_100534, 2.0))); }) * num(t_100536)))); })});
}
// sheet 141635
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100922 = c[0]; Value side8_100923 = c[1]; Value o_100924 = c[2]; Value X_100925 = c[3]; 
double d_100926 = (num(o_100924) - num((less(side8_100923, Value(0.0), 0) ? get(p_100922, NM(768), SITE(149159)) : get(p_100922, NM(774), SITE(149160))))); double k_100927 = std::floor((num(X_100925) / G.PIECE_4692)); Value D11_100928 = ({ const Value t238494 = self; ({ const Value t238495[] = {Value(k_100927)}; invoke(t238494, NM(3490), SITE(149161), t238495, uint32_t(1)); }); }); double N8_100929 = (num(lengthOf(D11_100928, SITE(149162))) - 1.0);
if (((d_100926 <= 0.0) || less(Value(d_100926), element(D11_100928, N8_100929), 3))) {
{
Value q2_100949 = (equal(X_100925, get(p_100922, NM(103), SITE(149163))) ? p_100922 : ({ Obj* t238496 = object(2); copyInto(t238496, p_100922); t238496->put(NM(103), X_100925); Value{t238496}; }));
return ({ const Value t238497 = self; ({ const Value t238498[] = {q2_100949, side8_100923, o_100924, ({ const Value t238499 = self; ({ const Value t238500[] = {p_100922, Value((num(side8_100923) * num(o_100924)))}; invoke(t238499, NM(776), SITE(149164), t238500, uint32_t(2)); }); })}; invoke(t238497, NM(1005), SITE(149165), t238498, uint32_t(4)); }); });
}
}
Value l_100930 = ({ const Value t238501 = self; ({ const Value t238502[] = {Value(k_100927)}; invoke(t238501, NM(3492), SITE(149166), t238502, uint32_t(1)); }); });
double i_100931 = 0.0; double e_100932 = (num(lengthOf(l_100930, SITE(149167))) - 1.0);
while ((({ double t238503 = e_100932; (t238503 - i_100931); }) > 1.0)) {
{
double m3_100950 = double(i32(({ double t238504 = i_100931; (t238504 + e_100932); })) >> (u32(1.0) & 31));
if (less(get(element(l_100930, m3_100950), NM(103), SITE(149168)), X_100925, 2)) {
(void)(i_100931 = m3_100950);
} else {
(void)(e_100932 = m3_100950);
}
}
}
Box* A3_100933 = box(element(l_100930, i_100931)); Box* B14_100934 = box(element(l_100930, (i_100931 + 1.0)));
double n3_100935 = (less(side8_100923, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100936 = ({ const Value t238507 = ({ const Value t238505 = get(A3_100933->v, NM(319), SITE(149169)); truthy(t238505) ? t238505 : get(B14_100934->v, NM(319), SITE(149170)); }); !truthy(t238507) ? t238507 : Value(less(Value(d_100926), element(D11_100928, ({ const Value t238506[] = {D11_100928}; call(G.outer_4702, undefined, t238506, uint32_t(1)); })), 1)); });
if (truthy(wide4_100936)) {
{
(void)(A3_100933->v = ({ const Value t238508 = get(A3_100933->v, NM(319), SITE(149171)); truthy(t238508) ? t238508 : A3_100933->v; }));
(void)(B14_100934->v = ({ const Value t238509 = get(B14_100934->v, NM(320), SITE(149172)); truthy(t238509) ? t238509 : B14_100934->v; }));
}
}
Value u_100937 = ({ const Value t238510[] = {Value(({ double t238512 = (num(X_100925) - num(get(A3_100933->v, NM(103), SITE(149173)))); (t238512 / ({ Value t238511 = get(B14_100934->v, NM(103), SITE(149174)); (num(t238511) - num(get(A3_100933->v, NM(103), SITE(149175)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238510, uint32_t(3)); }); double r4_100938 = std::fabs(num(({ const Value t238513[] = {p_100922, Value((num(side8_100923) * num(o_100924)))}; call(G.bow2_4175, undefined, t238513, uint32_t(2)); }))); Value at19_100939 = Value(function(w17002, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100933), 0), side8_100923, Value(reinterpret_cast<uint64_t>(B14_100934), 0), Value(n3_100935), u_100937, self}, 2));
double j_100940 = (N8_100929 - 1.0);
while (((j_100940 > 0.0) && less(element(D11_100928, j_100940), Value(d_100926), 1))) {
(j_100940 = (j_100940 - 1.0));
}
while (((j_100940 > 0.0) && less(({ const Value t238514[] = {Value(j_100940)}; call(at19_100939, undefined, t238514, uint32_t(1)); }), Value(r4_100938), 1))) {
(j_100940 = (j_100940 - 1.0));
}
while (((j_100940 < (N8_100929 - 1.0)) && less(({ const Value t238515[] = {Value((j_100940 + 1.0))}; call(at19_100939, undefined, t238515, uint32_t(1)); }), Value(r4_100938), 0))) {
(j_100940 = (j_100940 + 1.0));
}
Value r0_100941 = ({ const Value t238516[] = {Value(j_100940)}; call(at19_100939, undefined, t238516, uint32_t(1)); }); Value r12_100942 = ({ const Value t238517[] = {Value((j_100940 + 1.0))}; call(at19_100939, undefined, t238517, uint32_t(1)); }); Value v_100943 = (((num(r12_100942) - num(r0_100941)) > 0.01) ? ({ const Value t238518[] = {Value(({ double t238519 = (r4_100938 - num(r0_100941)); (t238519 / (num(r12_100942) - num(r0_100941))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238518, uint32_t(3)); }) : Value(0.0)); Value a2_100944 = ({ Value t238520 = element(get(A3_100933->v, NM(140), SITE(149176)), n3_100935); element(t238520, j_100940); }); Value c2_100945 = ({ Value t238521 = element(get(B14_100934->v, NM(140), SITE(149177)), n3_100935); element(t238521, (j_100940 + 1.0)); }); Value f3_100946 = ({ Value t238522 = element(get(A3_100933->v, NM(140), SITE(149178)), n3_100935); element(t238522, (j_100940 + 1.0)); }); Value b_100947 = ({ Value t238523 = element(get(B14_100934->v, NM(140), SITE(149179)), n3_100935); element(t238523, j_100940); });
Value C7_100948 = get(self, NM(1734), SITE(149180));
(void)({ const Value t238524 = A3_100933->v; set(C7_100948, NM(60), t238524, SITE(149181)); t238524; });
(void)({ const Value t238525 = B14_100934->v; set(C7_100948, NM(129), t238525, SITE(149182)); t238525; });
(void)({ const double t238526 = j_100940; set(C7_100948, NM(580), Value(t238526), SITE(149183)); t238526; });
(void)({ const Value t238527 = u_100937; set(C7_100948, NM(125), t238527, SITE(149184)); t238527; });
(void)({ const Value t238528 = v_100943; set(C7_100948, NM(296), t238528, SITE(149185)); t238528; });
if (truthy(({ const Value t238531 = wide4_100936; !truthy(t238531) ? t238531 : Value(({ double t238530 = j_100940; equal(Value(t238530), ({ const Value t238529[] = {D11_100928}; call(G.outer_4702, undefined, t238529, uint32_t(1)); })); })); }))) {
{
double m3_100952 = ({ double t238539 = ({ Value t238537 = get(element(l_100930, double(i32(num(({ Value t238536 = ({ const Value t238532 = l_100930; ({ const Value t238533[] = {A3_100933->v}; invoke(t238532, NM(229), SITE(149186), t238533, uint32_t(1)); }); }); add(t238536, ({ const Value t238534 = l_100930; ({ const Value t238535[] = {B14_100934->v}; invoke(t238534, NM(229), SITE(149187), t238535, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(149188)); (num(t238537) - num(get(A3_100933->v, NM(103), SITE(149189)))); }); (t238539 / ({ Value t238538 = get(B14_100934->v, NM(103), SITE(149190)); (num(t238538) - num(get(A3_100933->v, NM(103), SITE(149191)))); })); });
if (less(u_100937, Value((m3_100952 * (1.0 - num(v_100943)))), 2)) {
return ({ Value t238540 = add(a2_100944, Value((num(v_100943) * (num(f3_100946) - num(a2_100944))))); add(t238540, Value((num(u_100937) * (num(b_100947) - num(a2_100944))))); });
}
if (less(u_100937, Value((m3_100952 + ((1.0 - m3_100952) * num(v_100943)))), 3)) {
return Value(({ Value t238542 = add(b_100947, Value((num(v_100943) * (num(c2_100945) - num(b_100947))))); (num(t238542) - ({ double t238541 = (1.0 - num(u_100937)); (t238541 * (num(b_100947) - num(a2_100944))); })); }));
}
double w_100953 = (num(u_100937) - ((1.0 - num(v_100943)) * m3_100952));
return Value(({ double t238546 = ({ double t238545 = ({ double t238544 = (1.0 - num(v_100943)); (t238544 * num(({ const Value t238543[] = {a2_100944, b_100947, Value(m3_100952)}; call(G.mix3_265, undefined, t238543, uint32_t(3)); }))); }); (t238545 + (w_100953 * num(c2_100945))); }); (t238546 + ((num(v_100943) - w_100953) * num(f3_100946))); }));
}
}
return (less(side8_100923, Value(0.0), 1) ? (less(v_100943, u_100937, 1) ? ({ Value t238547 = add(a2_100944, Value((num(v_100943) * (num(f3_100946) - num(a2_100944))))); add(t238547, Value((num(u_100937) * (num(c2_100945) - num(f3_100946))))); }) : ({ Value t238548 = add(a2_100944, Value((num(u_100937) * (num(b_100947) - num(a2_100944))))); add(t238548, Value((num(v_100943) * (num(c2_100945) - num(b_100947))))); })) : (less(add(u_100937, v_100943), Value(1.0), 0) ? ({ Value t238549 = add(a2_100944, Value((num(u_100937) * (num(b_100947) - num(a2_100944))))); add(t238549, Value((num(v_100943) * (num(f3_100946) - num(a2_100944))))); }) : ({ Value t238552 = add(c2_100945, Value(({ double t238550 = (1.0 - num(u_100937)); (t238550 * (num(f3_100946) - num(c2_100945))); }))); add(t238552, Value(({ double t238551 = (1.0 - num(v_100943)); (t238551 * (num(b_100947) - num(c2_100945))); }))); })));
}
// both2 141693
Value w17006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100981 = c.fn->held_()[0]; const Value t_100983 = c.fn->held_()[1]; const Value b_100982 = c.fn->held_()[2];  Value k_100994 = c[0]; 
Value p_100995 = ({ const Value t238664 = self; ({ const Value t238665[] = {element(element(get(get(self, NM(104), SITE(149266)), NM(619), SITE(149267)), a2_100981), k_100994)}; invoke(t238664, NM(219), SITE(149268), t238665, uint32_t(1)); }); }); Value q2_100996 = ((less(t_100983, Value(0.002), 1) && !equal(a2_100981, b_100982)) ? ({ const Value t238666 = self; ({ const Value t238667[] = {element(element(get(get(self, NM(104), SITE(149269)), NM(619), SITE(149270)), b_100982), k_100994)}; invoke(t238666, NM(219), SITE(149271), t238667, uint32_t(1)); }); }) : p_100995);
return (truthy(({ const Value t238670 = p_100995; !truthy(t238670) ? t238670 : q2_100996; })) ? ({ const Value t238668[] = {p_100995, q2_100996, t_100983}; call(G.mixc12_4711, undefined, t238668, uint32_t(3)); }) : ({ const Value t238669 = p_100995; truthy(t238669) ? t238669 : q2_100996; }));
}
// foot 141717
Value w17009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101005 = c[0]; Value z_101006 = c[1]; Value side8_101007 = c[2]; Value v_101008 = c[3]; 
Value M7_101009 = ({ const Value t238672 = self; Value t238671 = get(t238672, NM(1854), SITE(149272)); if (t238671.none()) { t238671 = construct(global(NM(653), SITE(149274)), nullptr, uint32_t(0)); set(t238672, NM(1854), t238671, SITE(149273)); } t238671; }); double c2_101010 = std::floor((num(X_101005) / 50.0));
Value l_101011 = ({ const Value t238673 = M7_101009; ({ const Value t238674[] = {Value(c2_101010)}; invoke(t238673, NM(75), SITE(149275), t238674, uint32_t(1)); }); }); Value b_101012 = null;
if (!truthy(l_101011)) {
{
if (less(get(M7_101009, NM(111), SITE(149276)), Value(400.0), 1)) {
(void)({ const Value t238675 = M7_101009; invoke(t238675, NM(478), SITE(149277), nullptr, uint32_t(0)); });
}
(void)({ const Value t238676 = M7_101009; ({ const Value t238677[] = {Value(c2_101010), (l_101011 = ({ const Value t238680 = ({ const Value t238678 = get(self, NM(4), SITE(149278)); ({ const Value t238679[] = {Value((num(X_101005) - 800.0)), add(X_101005, Value(800.0)), TX(592)}; invoke(t238678, NM(100), SITE(149279), t238679, uint32_t(3)); }); }); ({ const Value t238681[] = {Value(function(w17010, "", 1, {}, 2))}; invoke(t238680, NM(70), SITE(149280), t238681, uint32_t(1)); }); }))}; invoke(t238676, NM(76), SITE(149281), t238677, uint32_t(2)); }); });
}
}
for (Walk t238682(l_101011); t238682.next();) { Value q2_101014 = t238682.now();
if (((((!truthy(get(q2_101014, NM(137), SITE(149282))) && less(get(q2_101014, NM(693), SITE(149283)), Value(14.0), 1)) && less(X_101005, Value((num(get(q2_101014, NM(103), SITE(149284))) - 170.0)), 1)) && less(X_101005, add(get(q2_101014, NM(101), SITE(149285)), Value(170.0)), 0)) && (!truthy(b_101012) || ({ Value t238683 = get(q2_101014, NM(693), SITE(149286)); less(t238683, get(b_101012, NM(693), SITE(149287)), 1); })))) {
(void)(b_101012 = q2_101014);
}
}
if ((!truthy(b_101012) || less(v_101008, Value((0.4 * num(get(b_101012, NM(693), SITE(149288))))), 0))) {
return Value(0.0);
}
(void)({ const Value t238684 = get(self, NM(104), SITE(149289)); ({ const Value t238685[] = {b_101012, X_101005, z_101006, side8_101007}; invoke(t238684, NM(3272), SITE(149290), t238685, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(149291)), NM(3270), SITE(149292));
}
// stopAt 141828
Value f17034(Value s2_101162, Value stops2_101136) { 
return ({ const Value t239291 = stops2_101136; ({ const Value t239292[] = {Value(function(w17035, "", 1, {s2_101162}, 2))}; invoke(t239291, NM(208), SITE(149823), t239292, uint32_t(1)); }); });
}
// u 143304
Value f17268(double m3_102534, Value c2_102522) { Globals& G = *now_; 
return ({ const Value t241798[] = {Value(({ double t241800 = (m3_102534 - num(get(c2_102522, NM(321), SITE(152363)))); (t241800 / ({ Value t241799 = get(c2_102522, NM(322), SITE(152364)); (num(t241799) - num(get(c2_102522, NM(321), SITE(152365)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t241798, uint32_t(3)); });
}
// constructor 145729
Value w17450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_103337 = c[0]; Value say6_103338 = c[1]; 
(void)({ const Value t243528 = ({ const Value t243527[] = {say6_103338}; construct(G.Pen4_4789, t243527, uint32_t(1)); }); set(self, NM(537), t243528, SITE(153874)); t243528; });
(void)({ const Value t243529 = say6_103338; set(self, NM(1182), t243529, SITE(153875)); t243529; });
Value land3_103339 = ({ const Value t243535 = ({ Value t243531; t243531 = ({ const Value t243532 = get(set8_103337, NM(515), SITE(153876)); if (t243532.none()) goto L243530; get(t243532, NM(104), SITE(153877)); }); L243530: t243531; }); truthy(t243535) ? t243535 : ({ const Value t243533 = G.LANDS2_4153; ({ const Value t243534[] = {Value(function(w17451, "", 1, {set8_103337}, 2))}; invoke(t243533, NM(208), SITE(153878), t243534, uint32_t(1)); }); }); });
(void)({ const Value t243538 = ({ const Value t243537 = get(set8_103337, NM(515), SITE(153879)); truthy(t243537) ? t243537 : ({ Value t243536 = get(set8_103337, NM(516), SITE(153880)); f622(t243536, made(SHAPE(2373), {land3_103339, get(set8_103337, NM(502), SITE(153881)), get(set8_103337, NM(652), SITE(153882)), get(set8_103337, NM(654), SITE(153883))})); }); }); set(self, NM(4), t243538, SITE(153884)); t243538; });
if (truthy(get(set8_103337, NM(1933), SITE(153885)))) {
(void)({ Value t243540 = get(self, NM(4), SITE(153887)); ({ const Value t243539 = get(set8_103337, NM(1933), SITE(153886)); set(t243540, NM(1933), t243539, SITE(153888)); t243539; }); });
}
if (truthy(get(set8_103337, NM(3389), SITE(153889)))) {
(void)({ Value t243542 = get(self, NM(4), SITE(153891)); ({ const Value t243541 = get(set8_103337, NM(3389), SITE(153890)); set(t243542, NM(3389), t243541, SITE(153892)); t243541; }); });
}
if (truthy(({ const Value t243543 = get(set8_103337, NM(457), SITE(153893)); !truthy(t243543) ? t243543 : Value(!truthy(get(set8_103337, NM(515), SITE(153894)))); }))) {
(void)({ const Value t243545 = ({ Value t243544 = get(self, NM(4), SITE(153895)); f4822(t243544, get(set8_103337, NM(457), SITE(153896))); }); set(self, NM(4), t243545, SITE(153897)); t243545; });
}
if (!truthy(get(set8_103337, NM(515), SITE(153898)))) {
(void)({ const Value t243546 = self; ({ const Value t243547[] = {set8_103337}; invoke(t243546, NM(732), SITE(153899), t243547, uint32_t(1)); }); });
}
(void)({ const Value t243549 = ({ const Value t243548[] = {get(self, NM(4), SITE(153900))}; construct(G.Track_4167, t243548, uint32_t(1)); }); set(self, NM(1565), t243549, SITE(153901)); t243549; });
(void)({ const double t243550 = 0.0; set(self, NM(1974), Value(t243550), SITE(153902)); t243550; });
(void)({ const Value t243552 = ({ const Value t243551[] = {get(self, NM(537), SITE(153903)), get(self, NM(4), SITE(153904))}; construct(G.SkyPaint_4744, t243551, uint32_t(2)); }); set(self, NM(544), t243552, SITE(153905)); t243552; });
if (!truthy(get(set8_103337, NM(544), SITE(153906)))) {
{
(void)({ const Value t243554 = ({ const Value t243553[] = {get(self, NM(537), SITE(153907)), get(self, NM(4), SITE(153908))}; construct(G.Stamps_4183, t243553, uint32_t(2)); }); set(self, NM(3570), t243554, SITE(153909)); t243554; });
(void)({ const Value t243555[] = {TX(13937), get(get(get(self, NM(3570), SITE(153910)), NM(2866), SITE(153911)), NM(80), SITE(153912))}; call(say6_103338, undefined, t243555, uint32_t(2)); });
}
}
(void)({ const Value t243556 = null; set(self, NM(2217), t243556, SITE(153913)); t243556; });
(void)({ const Value t243557 = null; set(self, NM(1313), t243557, SITE(153914)); t243557; });
(void)({ const Value t243558 = construct(global(NM(653), SITE(153915)), nullptr, uint32_t(0)); set(self, NM(2251), t243558, SITE(153916)); t243558; });
(void)({ const double t243559 = 0.0; set(self, NM(126), Value(t243559), SITE(153917)); t243559; });
return self;
}
// function 146434
Value w17529(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103558 = c.fn->held_()[0]; const Value m3_103595 = c.fn->held_()[1]; const Value id_103596 = c.fn->held_()[2];   
return ({ const Value t244440 = K2_103558; ({ const Value t244441[] = {get(m3_103595, NM(481), SITE(154851)), get(m3_103595, NM(522), SITE(154852)), ({ Obj* t244442 = object(2); copyInto(t244442, ({ const Value t244443[] = {m3_103595, K2_103558}; call(G.herdsman_2271, undefined, t244443, uint32_t(2)); })); t244442->put(NM(370), ({ const Value t244449 = ({ Value t244445; t244445 = ({ const Value t244448 = ({ const Value t244446 = get(self, NM(779), SITE(154853)); ({ const Value t244447[] = {id_103596}; invoke(t244446, NM(75), SITE(154854), t244447, uint32_t(1)); }); }); if (t244448.none()) goto L244444; get(t244448, NM(428), SITE(154855)); }); L244444: t244445; }); truthy(t244449) ? t244449 : Value(1.0); })); Value{t244442}; })}; invoke(t244440, NM(579), SITE(154856), t244441, uint32_t(3)); }); });
}
// draw 147062
Value w17596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104052 = c[0]; Value K2_104053 = c[1]; Value st6_104054 = c[2]; Value s2_104055 = c[3]; 
(void)({ const double t245370 = 0.0; set(self, NM(3602), Value(t245370), SITE(155529)); t245370; });
(void)({ const Value t245371 = self; ({ const Value t245372[] = {A3_104052, K2_104053, s2_104055}; invoke(t245371, NM(1978), SITE(155530), t245372, uint32_t(3)); }); });
const Value t245374 = ({ const Value t245373 = get(self, NM(537), SITE(155531)); !truthy(t245373) ? t245373 : made(SHAPE(2392), {get(self, NM(537), SITE(155532)), get(A3_104052, NM(4), SITE(155533))}); }); needObject(t245374); Value gl_104056 = get(t245374, NM(537), SITE(155534)); Value w_104057 = get(t245374, NM(4), SITE(155535)); Value here3_104058 = get(K2_104053, NM(504), SITE(155536)); Value q2_104059 = made(SHAPE(2393), {get(st6_104054, NM(174), SITE(155537)), ({ const Value t245375 = get(here3_104058, NM(542), SITE(155538)); truthy(t245375) ? t245375 : Value(0.0); }), get(here3_104058, NM(608), SITE(155539)), Value(1.0), ({ const Value t245376[] = {w_104057, s2_104055}; call(G.wearAt_1211, undefined, t245376, uint32_t(2)); })}); Value l_104060 = (truthy(get(A3_104052, NM(548), SITE(155543))) ? ({ Value t245377 = add(s2_104055, Value(1.0)); Value t245378 = add(s2_104055, Value(G.FAR11_4841)); Value t245379 = get(st6_104054, NM(507), SITE(155540)); f5295(w_104057, t245377, t245378, t245379, get(st6_104054, NM(174), SITE(155541))); }) : ({ Value t245380 = add(s2_104055, Value(1.0)); Value t245381 = add(s2_104055, Value(G.FAR11_4841)); f823(w_104057, t245380, t245381, get(st6_104054, NM(507), SITE(155542)), q2_104059); }));
if (!truthy(lengthOf(l_104060, SITE(155544)))) {
{
if (truthy(({ const Value t245386 = get(self, NM(174), SITE(155545)); !truthy(t245386) ? t245386 : Value((({ const Value t245382 = self; const Value t245384 = get(t245382, NM(2025), SITE(155546)); const double t245385 = (num(t245384) + 1.0); set(t245382, NM(2025), Value(t245385), SITE(155547)); t245385; }) > 1200.0)); }))) {
(void)({ const Value t245387 = self; invoke(t245387, NM(1131), SITE(155548), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t245388 = 0.0; set(self, NM(2025), Value(t245388), SITE(155549)); t245388; });
Value key7_104061 = ({ Value t245391 = ({ Value t245390 = ({ Value t245389 = get(get(w_104057, NM(104), SITE(155550)), NM(80), SITE(155551)); add(t245389, get(q2_104059, NM(785), SITE(155552))); }); add(t245390, (less(get(q2_104059, NM(608), SITE(155554)), Value(21.0), 1) ? TX(979) : (less(get(q2_104059, NM(608), SITE(155553)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t245391, (less(get(q2_104059, NM(542), SITE(155555)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(155556)))) {
{
(void)({ const Value t245396 = ({ const Value t245392 = gl_104056; ({ const Value t245393[] = {Value(({ double t245394 = G.W7_4835; (t245394 * G.COLS5_4839); })), Value(({ double t245395 = G.H6_4836; (t245395 * G.KINDS3_1545); }))}; invoke(t245392, NM(1442), SITE(155557), t245393, uint32_t(2)); }); }); set(self, NM(174), t245396, SITE(155558)); t245396; });
(void)({ const double t245397 = 0.0; set(self, NM(126), Value(t245397), SITE(155559)); t245397; });
(void)({ const Value t245398 = key7_104061; set(self, NM(221), t245398, SITE(155560)); t245398; });
}
}
if ((!equal(key7_104061, get(self, NM(221), SITE(155561))) && ({ Value t245399 = get(self, NM(126), SITE(155562)); less(t245399, Value((G.KINDS3_1545 * 2.0)), 3); }))) {
{
(void)({ const Value t245400 = key7_104061; set(self, NM(221), t245400, SITE(155563)); t245400; });
(void)({ const double t245401 = 0.0; set(self, NM(126), Value(t245401), SITE(155564)); t245401; });
(void)({ const double t245402 = 1.0; set(self, NM(1763), Value(t245402), SITE(155565)); t245402; });
}
}
if (({ Value t245403 = get(self, NM(126), SITE(155566)); less(t245403, Value(G.KINDS3_1545), 0); })) {
{
(void)({ const Value t245404 = self; ({ const Value t245405[] = {get(w_104057, NM(104), SITE(155567)), Value(({ const Value t245406 = self; const double t245408 = num(get(t245406, NM(126), SITE(155568))); const double t245409 = (t245408 + 1.0); set(t245406, NM(126), Value(t245409), SITE(155569)); t245408; })), q2_104059}; invoke(t245404, NM(1502), SITE(155570), t245405, uint32_t(3)); }); });
if (({ Value t245410 = get(self, NM(126), SITE(155571)); equal(t245410, Value(G.KINDS3_1545)); })) {
{
(void)({ const double t245411 = (G.KINDS3_1545 * 2.0); set(self, NM(126), Value(t245411), SITE(155572)); t245411; });
(void)({ const double t245412 = 0.0; set(self, NM(1763), Value(t245412), SITE(155573)); t245412; });
}
}
}
}
if ((({ Value t245413 = get(self, NM(126), SITE(155574)); less(t245413, Value(G.KINDS3_1545), 0); }) && !truthy(get(self, NM(1763), SITE(155575))))) {
return Value(0.0);
}
const Value t245414 = A3_104052; needObject(t245414); Value T6_104062 = get(t245414, NM(1565), SITE(155576)); Value eye5_104063 = get(t245414, NM(287), SITE(155577)); Value d_104064 = get(self, NM(473), SITE(155578));
for (Walk t245415(l_104060); t245415.next();) { Value p_104068 = t245415.now();
{
Value e_104069 = ({ const Value t245416 = T6_104062; ({ const Value t245417[] = {get(p_104068, NM(481), SITE(155579)), Value(object())}; invoke(t245416, NM(81), SITE(155580), t245417, uint32_t(2)); }); });
(void)({ const double t245421 = ({ Value t245420 = ({ Value t245419 = get(e_104069, NM(7), SITE(155581)); add(t245419, Value(({ double t245418 = std::cos(num(get(e_104069, NM(60), SITE(155582)))); (t245418 * num(get(p_104068, NM(171), SITE(155583)))); }))); }); (num(t245420) - num(element(eye5_104063, 0.0))); }); set(p_104068, NM(7), Value(t245421), SITE(155584)); t245421; });
(void)({ const double t245425 = ({ Value t245424 = ({ const Value t245422 = w_104057; ({ const Value t245423[] = {get(p_104068, NM(481), SITE(155585))}; invoke(t245422, NM(42), SITE(155586), t245423, uint32_t(1)); }); }); (num(t245424) - num(element(eye5_104063, 1.0))); }); set(p_104068, NM(8), Value(t245425), SITE(155587)); t245425; });
(void)({ const double t245429 = ({ Value t245428 = ({ Value t245427 = get(e_104069, NM(522), SITE(155588)); add(t245427, Value(({ double t245426 = std::sin(num(get(e_104069, NM(60), SITE(155589)))); (t245426 * num(get(p_104068, NM(171), SITE(155590)))); }))); }); (num(t245428) - num(element(eye5_104063, 2.0))); }); set(p_104068, NM(4), Value(t245429), SITE(155591)); t245429; });
(void)({ const double t245431 = ({ Value t245430 = get(p_104068, NM(7), SITE(155592)); Jhypot(num(t245430), num(get(p_104068, NM(4), SITE(155593)))); }); set(p_104068, NM(57), Value(t245431), SITE(155594)); t245431; });
(void)({ const double t245433 = ({ double t245432 = std::sin(num(get(e_104069, NM(60), SITE(155595)))); (t245432 * num(get(p_104068, NM(370), SITE(155596)))); }); set(p_104068, NM(1180), Value(t245433), SITE(155597)); t245433; });
(void)({ const double t245435 = ({ double t245434 = (-std::cos(num(get(e_104069, NM(60), SITE(155598))))); (t245434 * num(get(p_104068, NM(370), SITE(155599)))); }); set(p_104068, NM(2083), Value(t245435), SITE(155600)); t245435; });
}
}
(void)({ const Value t245436 = l_104060; ({ const Value t245437[] = {Value(function(w17597, "", 2, {}, 2))}; invoke(t245436, NM(78), SITE(155601), t245437, uint32_t(1)); }); });
double j_104065 = 0.0;
if (({ Value t245438 = lengthOf(l_104060, SITE(155602)); less(t245438, Value(G.MOST15_4840), 1); })) {
(void)({ const Value t245439 = l_104060; ({ const Value t245440[] = {Value(0.0), Value(({ Value t245441 = lengthOf(l_104060, SITE(155603)); (num(t245441) - G.MOST15_4840); }))}; invoke(t245439, NM(540), SITE(155604), t245440, uint32_t(2)); }); });
}
for (Walk t245442(l_104060); t245442.next();) { Value p_104072 = t245442.now();
{
if ((({ Value t245443 = get(p_104072, NM(57), SITE(155605)); less(t245443, Value(G.FAR11_4841), 1); }) || less(get(p_104072, NM(57), SITE(155606)), Value(1.4), 0))) {
continue;
}
Value a2_104073 = ({ const Value t245444 = get(p_104072, NM(57), SITE(155607)); truthy(t245444) ? t245444 : Value(1.0); }); double ex_104074 = ((-num(get(p_104072, NM(7), SITE(155608)))) / num(a2_104073)); double ez_104075 = ((-num(get(p_104072, NM(4), SITE(155609)))) / num(a2_104073)); double to2_104076 = ({ double t245445 = (num(get(p_104072, NM(1180), SITE(155610))) * ex_104074); (t245445 + (num(get(p_104072, NM(2083), SITE(155611))) * ez_104075)); }); double step5_104077 = (({ Value t245447 = get(p_104072, NM(784), SITE(155613)); equal(t245447, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t245446 = get(p_104072, NM(784), SITE(155612)); (num(t245446) / G.TAU61_4842); }), 1.0) + 1.0), 1.0)); double cx_104078 = (-ez_104075); double cz_104079 = ex_104074;
Value f3_104080 = undefined; double flip4_104081 = 1.0;
if (({ Value t245448 = get(p_104072, NM(784), SITE(155614)); equal(t245448, ({ 0.0; undefined; })); })) {
{
(void)(f3_104080 = Value(20.0));
(void)(flip4_104081 = ((({ double t245449 = (num(get(p_104072, NM(1180), SITE(155615))) * cx_104078); (t245449 + (num(get(p_104072, NM(2083), SITE(155616))) * cz_104079)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_104076) > 0.8) && !equal(get(p_104072, NM(361), SITE(155617)), TX(635)))) {
(void)(f3_104080 = Value(21.0));
}
}
} else {
if ((to2_104076 > 0.74)) {
(void)(f3_104080 = Value(std::floor((step5_104077 * 6.0))));
} else {
if ((to2_104076 < (-0.74))) {
(void)(f3_104080 = Value((6.0 + std::floor((step5_104077 * 6.0)))));
} else {
{
(void)(f3_104080 = Value((12.0 + std::floor((step5_104077 * 8.0)))));
(void)(flip4_104081 = ((({ double t245450 = (num(get(p_104072, NM(1180), SITE(155618))) * cx_104078); (t245450 + (num(get(p_104072, NM(2083), SITE(155619))) * cz_104079)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t245451 = f3_104080; set(p_104072, NM(116), t245451, SITE(155620)); t245451; });
(void)({ const double t245452 = flip4_104081; set(p_104072, NM(1201), Value(t245452), SITE(155621)); t245452; });
double u0_104082 = ({ Value t245453 = add(f3_104080, Value(0.02)); (num(t245453) / G.COLS5_4839); }); double u1_104083 = ({ Value t245454 = add(f3_104080, Value(0.98)); (num(t245454) / G.COLS5_4839); }); double v0_104084 = ({ Value t245455 = get(p_104072, NM(126), SITE(155622)); (num(t245455) / G.KINDS3_1545); }); double v1_104085 = ({ Value t245456 = add(get(p_104072, NM(126), SITE(155623)), Value(1.0)); (num(t245456) / G.KINDS3_1545); }); double x02_104086 = ((-G.WIDE14_4838) / 2.0); double x12_104087 = (G.WIDE14_4838 / 2.0); double y02_104088 = ({ double t245457 = ((-5.0) / G.H6_4836); (t245457 * G.HIGH4_4837); }); double y12_104089 = ({ double t245459 = G.HIGH4_4837; (t245459 - ({ double t245458 = (5.0 / G.H6_4836); (t245458 * G.HIGH4_4837); })); });
for (Walk t245460(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245460.next();) { const Value t245461 = listOf(t245460.now()); Value u_104090 = element(t245461, 0.0); Value v_104091 = element(t245461, 1.0);
{
double X_104092 = (truthy(u_104090) ? x12_104087 : x02_104086);
(void)({ double t245464 = ({ const double t245462 = j_104065; j_104065 = (t245462 + 1.0); t245462; }); ({ const Value t245463 = add(get(p_104072, NM(7), SITE(155624)), Value((cx_104078 * X_104092))); put(d_104064, Value(t245464), t245463); t245463; }); });
(void)({ double t245468 = ({ const double t245466 = j_104065; j_104065 = (t245466 + 1.0); t245466; }); ({ const Value t245467 = ({ Value t245465 = get(p_104072, NM(8), SITE(155625)); add(t245465, Value((truthy(v_104091) ? y02_104088 : y12_104089))); }); put(d_104064, Value(t245468), t245467); t245467; }); });
(void)({ double t245471 = ({ const double t245469 = j_104065; j_104065 = (t245469 + 1.0); t245469; }); ({ const Value t245470 = add(get(p_104072, NM(4), SITE(155626)), Value((cz_104079 * X_104092))); put(d_104064, Value(t245471), t245470); t245470; }); });
(void)({ double t245475 = ({ const double t245473 = j_104065; j_104065 = (t245473 + 1.0); t245473; }); ({ const double t245474 = (({ double t245472 = (truthy(u_104090) ? 1.0 : 0.0); (t245472 == ((flip4_104081 > 0.0) ? 1.0 : 0.0)); }) ? u1_104083 : u0_104082); put(d_104064, Value(t245475), Value(t245474)); t245474; }); });
(void)({ double t245478 = ({ const double t245476 = j_104065; j_104065 = (t245476 + 1.0); t245476; }); ({ const double t245477 = (truthy(v_104091) ? v1_104085 : v0_104084); put(d_104064, Value(t245478), Value(t245477)); t245477; }); });
}
}
}
}
if (!truthy(j_104065)) {
return Value(0.0);
}
(void)({ const Value t245479 = self; ({ const Value t245480[] = {A3_104052, l_104060}; invoke(t245479, NM(3604), SITE(155627), t245480, uint32_t(2)); }); });
(void)({ const Value t245481 = gl_104056; ({ const Value t245482[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245481, NM(76), SITE(155628), t245482, uint32_t(2)); }); });
Value D11_104066 = ({ const Value t245486 = ({ Value t245484; t245484 = ({ const Value t245485 = get(gl_104056, NM(3595), SITE(155629)); if (t245485.none()) goto L245483; get(t245485, NM(3596), SITE(155630)); }); L245483: t245484; }); truthy(t245486) ? t245486 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_104067 = ({ Value t245489 = ({ const Value t245487[] = {w_104057, s2_104055}; call(G.glowOf2_1551, undefined, t245487, uint32_t(2)); }); (num(t245489) * num(({ const Value t245488 = get(get(K2_104053, NM(207), SITE(155631)), NM(65), SITE(155632)); truthy(t245488) ? t245488 : Value(0.0); }))); });
(void)({ const Value t245490 = gl_104056; ({ const Value t245491[] = {TX(3276), (truthy(get(A3_104052, NM(548), SITE(155635))) ? ({ const Value t245492 = get(A3_104052, NM(548), SITE(155633)); ({ const Value t245493[] = {s2_104055}; invoke(t245492, NM(559), SITE(155634), t245493, uint32_t(1)); }); }) : listed({add(element(D11_104066, 0.0), Value((0.4 * g_104067))), add(element(D11_104066, 1.0), Value((0.335 * g_104067))), add(element(D11_104066, 2.0), Value((0.25 * g_104067)))}))}; invoke(t245490, NM(76), SITE(155636), t245491, uint32_t(2)); }); });
(void)({ const Value t245494 = gl_104056; ({ const Value t245495[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4841), Value(0.0)})}; invoke(t245494, NM(76), SITE(155637), t245495, uint32_t(2)); }); });
(void)({ const Value t245496 = gl_104056; ({ const Value t245497[] = {get(self, NM(174), SITE(155638))}; invoke(t245496, NM(1137), SITE(155639), t245497, uint32_t(1)); }); });
(void)({ const Value t245498 = gl_104056; ({ const Value t245499[] = {TX(2618), d_104064, Value(j_104065)}; invoke(t245498, NM(780), SITE(155640), t245499, uint32_t(3)); }); });
return lengthOf(l_104060, SITE(155641));
}
// function 147633
Value w17619(const Call& c) { (void)c;   const Value from4_104255 = c.fn->held_()[0]; const Value to2_104256 = c.fn->held_()[1];  Value q2_104271 = c[0]; 
return Value((less(add(get(q2_104271, NM(103), SITE(156158)), Value(100.0)), from4_104255, 1) && less(get(q2_104271, NM(103), SITE(156159)), to2_104256, 0)));
}
// clamp16 147715
Value w17622(const Call& c) { (void)c;     Value x_104291 = c[0]; Value t246023 = c[1]; if (t246023.undef()) t246023 = Value(0.0); Value a2_104292 = t246023; Value t246024 = c[2]; if (t246024.undef()) t246024 = Value(1.0); Value b_104293 = t246024; 
return (less(x_104291, a2_104292, 0) ? a2_104292 : (less(x_104291, b_104293, 1) ? b_104293 : x_104291));
}
// hex11 150207
Value w17835(const Call& c) { (void)c;     Value s2_105591 = c[0]; 
Value q2_105592 = ({ const Value t249642 = regex(TX(13933), "i"); ({ const Value t249643[] = {({ const Value t249644 = s2_105591; truthy(t249644) ? t249644 : TX(2); })}; invoke(t249642, NM(476), SITE(159329), t249643, uint32_t(1)); }); });
return (truthy(q2_105592) ? ({ const Value t249645 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t249646[] = {Value(function(w17836, "", 1, {q2_105592}, 2))}; invoke(t249645, NM(16), SITE(159330), t249646, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// wants 153292
Value w18069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1464), SITE(162441));
}
// function 153912
Value w18099(const Call& c) { (void)c;   const Value x_107256 = c.fn->held_()[0]; const Value P15_107264 = c.fn->held_()[1]; const Value k_107259 = c.fn->held_()[2]; const Value hx7_107269 = c.fn->held_()[3]; const double C1_107267 = num(c.fn->held_()[4]); const double S110_107268 = num(c.fn->held_()[5]); const double hy2_107270 = num(c.fn->held_()[6]);  Value p_107285 = c[0]; 
return ({ const Value t254275 = x_107256; ({ Arr* t254276 = array(1); spread(t254276, f18096(p_107285, 0.012, P15_107264, k_107259, hx7_107269, C1_107267, S110_107268, hy2_107270)); const Value t254276r = invoke(t254275, NM(276), SITE(163239), t254276->a, uint32_t(t254276->n)); keep(t254276); t254276r; }); });
}
// stand 154343
Value w18131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107447 = c[0]; Value u_107448 = c[1]; Value h4_107449 = c[2]; Value pitch_107450 = c[3]; Value heave_107451 = c[4]; Value lie2_107452 = c[5]; 
Value C7_107453 = get(self, NM(186), SITE(163750)); Value s2_107454 = get(self, NM(516), SITE(163751)); double big4_107455 = Jmin(1.0, num(h4_107449)); Value k_107456 = get(C7_107453, NM(83), SITE(163752)); double heavy2_107457 = ((equal(k_107456, TX(770)) || equal(k_107456, TX(773))) ? 0.35 : 1.0); double sw_107458 = (1.0 - std::exp(((-Jmax(0.0, (num(u_107448) - 0.03))) * 5.5))); double way4_107459 = ({ const double t254854 = (less(element(s2_107454, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(762), Value(t254854), SITE(163753)); t254854; });
(void)({ const double t254855 = ((((way4_107459 * (0.06 + (0.17 * std::fabs(num(element(s2_107454, 0.0)))))) * big4_107455) * sw_107458) * heavy2_107457); set(p_107447, NM(857), Value(t254855), SITE(163754)); t254855; });
(void)({ const double t254858 = ({ double t254857 = (-std::sin(num(get(p_107447, NM(857), SITE(163755))))); (t254857 * ({ double t254856 = (num(get(C7_107453, NM(85), SITE(163756))) / 2.0); (t254856 - num(get(p_107447, NM(1991), SITE(163757)))); })); }); set(p_107447, NM(271), Value(t254858), SITE(163758)); t254858; });
(void)({ const double t254861 = ({ double t254860 = ({ double t254859 = ((((way4_107459 * 0.1) * big4_107455) * heavy2_107457) * std::exp(((-num(u_107448)) * 2.6))); (t254859 * std::sin(((num(u_107448) * G.TAU64_5113) * 1.35))); }); (t254860 + ((num(element(s2_107454, 1.0)) * 0.012) * big4_107455)); }); set(p_107447, NM(374), Value(t254861), SITE(163759)); t254861; });
(void)({ const Value t254862 = heave_107451; set(p_107447, NM(145), t254862, SITE(163760)); t254862; });
if (truthy(pitch_107450)) {
(void)({ const Value t254863 = self; ({ const Value t254864[] = {p_107447, pitch_107450, get(C7_107453, NM(149), SITE(163761))}; invoke(t254863, NM(245), SITE(163762), t254864, uint32_t(3)); }); });
}
if (less(lie2_107452, Value(0.0), 1)) {
{
(void)({ const double t254866 = ({ double t254865 = ((way4_107459 * num(lie2_107452)) * 82.0); (t254865 * G.D7_5114); }); set(p_107447, NM(374), Value(t254866), SITE(163763)); t254866; });
(void)({ const Value t254867 = p_107447; const Value t254869 = get(t254867, NM(145), SITE(163764)); const Value t254870 = add(t254869, Value((0.16 * num(lie2_107452)))); set(t254867, NM(145), t254870, SITE(163765)); t254870; });
(void)({ const Value t254871 = p_107447; const Value t254873 = get(t254871, NM(380), SITE(163766)); const double t254874 = (num(t254873) * (1.0 - num(lie2_107452))); set(t254871, NM(380), Value(t254874), SITE(163767)); t254874; });
}
}
return undefined;
}
// floor 155718
Value w18242(const Call& c) { (void)c;   const Value f3_108135 = c.fn->held_()[0];   
return Value((truthy(get(f3_108135, NM(260), SITE(166119))) ? 0.797 : 0.715));
}
// base8 156101
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value i_108402 = c[0]; 
return Value(({ const double t257631 = (num(({ Value t257629; t257629 = ({ const Value t257630 = element(G.BOOK_5143, i_108402); if (t257630.none()) goto L257628; get(t257630, NM(456), SITE(166462)); }); L257628: t257629; })) / 1000.0); truthy(t257631) ? t257631 : 0.0; }));
}
// function 156115
Value w18267(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108404 = c[0]; 
return Value(!truthy(({ const Value t257635 = G.GONE2_5151; ({ const Value t257636[] = {get(c2_108404, NM(532), SITE(166464))}; invoke(t257635, NM(84), SITE(166465), t257636, uint32_t(1)); }); })));
}
// function 156116
Value w18271(const Call& c) { (void)c;     Value c2_108408 = c[0]; 
return Value(equal(get(get(c2_108408, NM(1274), SITE(166472)), NM(3886), SITE(166473)), Value(6.0)));
}
// dyno 156332
Value w18315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108467 = c[0]; Value t_108468 = c[1]; 
const Value t257831 = get(self, NM(3876), SITE(166637)); needObject(t257831); Value cars6_108469 = get(t257831, NM(1516), SITE(166638)); Value store5_108470 = get(t257831, NM(1645), SITE(166639)); Value s2_108471 = get(element(cars6_108469, i_108467), NM(1274), SITE(166640)); Value key7_108472 = glue({get(t_108468, NM(2070), SITE(166641)), TX(254), get(t_108468, NM(2007), SITE(166642))});
if ((equal(get(t_108468, NM(2070), SITE(166643)), Value(1.0)) && equal(get(t_108468, NM(2007), SITE(166644)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3876), SITE(166645)), NM(3896), SITE(166646)), NM(2548), SITE(166647)), NM(2359), SITE(166648)))) {
(void)({ const Value t257832 = store5_108470; ({ const Value t257833[] = {add(TX(14149), i_108467), null}; invoke(t257832, NM(76), SITE(166649), t257833, uint32_t(2)); }); });
}
(void)({ const Value t257834 = self; invoke(t257834, NM(3897), SITE(166650), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t257836; t257836 = ({ const Value t257839 = ({ const Value t257837 = store5_108470; ({ const Value t257838[] = {add(TX(14149), i_108467), null}; invoke(t257837, NM(75), SITE(166651), t257838, uint32_t(2)); }); }); if (t257839.none()) goto L257835; get(t257839, NM(221), SITE(166652)); }); L257835: t257836; }), key7_108472)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(166653)))) {
{
(void)({ const Value t257842 = ({ const Value t257840[] = {({ const Value t257841[] = {TX(14150), TX(13947)}; construct(global(NM(3575), SITE(166654)), t257841, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(166655)), t257840, uint32_t(2)); }); set(self, NM(4), t257842, SITE(166656)); t257842; });
(void)({ Value t257844 = get(self, NM(4), SITE(166657)); ({ const Value t257843 = Value(function(w18316, "", 1, {store5_108470, cars6_108469, self}, 2)); set(t257844, NM(3577), t257843, SITE(166658)); t257843; }); });
}
}
(void)({ const Value t257845 = key7_108472; set(self, NM(221), t257845, SITE(166659)); t257845; });
(void)({ const Value t257846 = get(self, NM(4), SITE(166660)); ({ const Value t257847[] = {made(SHAPE(2526), {i_108467, key7_108472, t_108468, get(s2_108471, NM(2025), SITE(166661)), get(s2_108471, NM(2006), SITE(166662))})}; invoke(t257846, NM(2819), SITE(166663), t257847, uint32_t(1)); }); });
return undefined;
}
// fresh3 158136
Value w18470(const Call& c) { (void)c;     Value f3_109011 = c[0]; 
return Value((less(f3_109011, Value(0.45), 0) ? 1.0 : (less(f3_109011, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_109011) - 0.45) / 0.12)))));
}
// waits 158844
Value w18535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2537), SITE(169105))) && !truthy(get(self, NM(736), SITE(169106)))));
}
// ease31 159775
Value f18610(Value v_109604, double to2_109605, double s2_109606, Value dt_109601) { 
return add(v_109604, Value(({ double t261554 = (to2_109605 - num(v_109604)); (t261554 * Jmin(1.0, (num(dt_109601) / s2_109606))); })));
}
// function 160451
Value w18885(const Call& c) { Globals& G = *now_; (void)c;     Value e_110039 = c[0]; 
return Value(({ Value t263765 = get(e_110039, NM(1078), SITE(171836)); (num(t263765) * num(({ const Value t263763 = ({ const Value t263762[] = {Value(8.6), Value(16.4)}; call(G.run6_5384, undefined, t263762, uint32_t(2)); }); ({ const Value t263764[] = {e_110039}; call(t263763, undefined, t263764, uint32_t(1)); }); }))); }));
}
// function 160645
Value w19021(const Call& c) { (void)c;     Value e_110180 = c[0]; 
return Value(({ double t264618 = ({ double t264617 = ({ Value t264614 = ({ const Value t264610 = e_110180; ({ const Value t264611[] = {Value(75.0), Value(195.0)}; invoke(t264610, NM(652), SITE(172289), t264611, uint32_t(2)); }); }); (num(t264614) * num(({ const Value t264612 = e_110180; ({ const Value t264613[] = {Value((-3.0)), Value(3.0)}; invoke(t264612, NM(624), SITE(172290), t264613, uint32_t(2)); }); }))); }); (t264617 * num(({ const Value t264615 = e_110180; ({ const Value t264616[] = {TX(2057), TX(179), TX(14445), TX(265)}; invoke(t264615, NM(81), SITE(172291), t264616, uint32_t(4)); }); }))); }); (t264618 * (truthy(get(e_110180, NM(1886), SITE(172292))) ? 0.5 : 1.0)); }));
}
// cast 160869
Value w19070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110281 = c[0]; 
Value e_110282 = get(self, NM(472), SITE(172706)); Value t_110283 = get(self, NM(174), SITE(172707)); Value far8_110284 = Value(function(w19071, "far8", 1, {self}, 2));
(void)({ const Value t265164 = ({ const Value t265162 = get(self, NM(780), SITE(172708)); ({ const Value t265163[] = {Value(function(w19072, "", 1, {far8_110284, t_110283, self}, 2))}; invoke(t265162, NM(70), SITE(172709), t265163, uint32_t(1)); }); }); set(self, NM(780), t265164, SITE(172710)); t265164; });
double rich_110285 = (less(get(e_110282, NM(542), SITE(172714)), Value(0.25), 1) ? 2.0 : (less(get(e_110282, NM(549), SITE(172713)), Value(0.5), 1) ? 3.0 : ((less(get(e_110282, NM(4086), SITE(172711)), Value(0.5), 1) || less(get(e_110282, NM(426), SITE(172712)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_110286 = Jround(({ double t265173 = ({ double t265172 = (rich_110285 * (truthy(({ const Value t265170 = ({ const Value t265169 = ({ const Value t265168 = ({ const Value t265167 = ({ const Value t265165 = e_110282; ({ const Value t265166[] = {Value(70.0), Value(200.0)}; invoke(t265165, NM(652), SITE(172715), t265166, uint32_t(2)); }); }); truthy(t265167) ? t265167 : Value(equal(get(e_110282, NM(104), SITE(172716)), TX(487))); }); truthy(t265168) ? t265168 : Value(equal(get(e_110282, NM(104), SITE(172717)), TX(2601))); }); truthy(t265169) ? t265169 : Value(equal(get(e_110282, NM(104), SITE(172718)), TX(531))); }); truthy(t265170) ? t265170 : Value(equal(get(e_110282, NM(104), SITE(172719)), TX(47))); })) ? 1.25 : 0.9)); (t265172 * (truthy(({ const Value t265171 = get(e_110282, NM(1886), SITE(172720)); !truthy(t265171) ? t265171 : Value(less(get(e_110282, NM(608), SITE(172721)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t265173 * (1.0 - (0.65 * num(get(e_110282, NM(172), SITE(172722)))))); }));
(void)({ const double t265174 = want_110286; set(self, NM(2537), Value(t265174), SITE(172723)); t265174; });
if (((less(lengthOf(get(self, NM(780), SITE(172724)), SITE(172725)), Value(want_110286), 3) || less(t_110283, get(self, NM(113), SITE(172726)), 0)) || less(kmh_110281, Value(62.0), 1))) {
return undefined;
}
Value W9_110287 = Value(array());
Value sum5_110288 = Value(0.0);
Value busy3_110289 = ({ const bool t265177 = less(t_110283, get(self, NM(4093), SITE(172727)), 0); t265177 ? Value(t265177) : ({ const Value t265175 = get(self, NM(780), SITE(172728)); ({ const Value t265176[] = {Value(function(w19073, "", 1, {}, 2))}; invoke(t265175, NM(73), SITE(172729), t265176, uint32_t(1)); }); }); });
for (Keys t265178(G.VOX_5393); t265178.next();) { Value v_110294 = t265178.now();
{
Value V5_110295 = element(G.VOX_5393, v_110294);
if (truthy(({ const Value t265180 = get(element(V5_110295, 7.0), NM(4105), SITE(172730)); truthy(t265180) ? t265180 : ({ const Value t265179 = get(element(V5_110295, 7.0), NM(2148), SITE(172731)); !truthy(t265179) ? t265179 : busy3_110289; }); }))) {
continue;
}
Value n3_110296 = lengthOf(({ const Value t265181 = get(self, NM(780), SITE(172732)); ({ const Value t265182[] = {Value(function(w19074, "", 1, {v_110294}, 2))}; invoke(t265181, NM(70), SITE(172733), t265182, uint32_t(1)); }); }), SITE(172734));
if (less(n3_110296, ({ const Value t265183 = get(element(V5_110295, 7.0), NM(3), SITE(172735)); !t265183.none() ? t265183 : Value(2.0); }), 3)) {
continue;
}
Value w_110297 = ({ const Value t265184 = self; ({ const Value t265185[] = {v_110294}; invoke(t265184, NM(2124), SITE(172736), t265185, uint32_t(1)); }); });
if (!truthy(w_110297)) {
continue;
}
double ago_110298 = (num(t_110283) - num(({ const Value t265188 = ({ const Value t265186 = get(self, NM(12), SITE(172737)); ({ const Value t265187[] = {v_110294}; invoke(t265186, NM(75), SITE(172738), t265187, uint32_t(1)); }); }); !t265188.none() ? t265188 : Value((-1000000000.0)); })));
if (truthy(({ const Value t265191 = ({ const Value t265189 = get(element(V5_110295, 7.0), NM(1563), SITE(172739)); !truthy(t265189) ? t265189 : Value(less(Value(ago_110298), get(element(V5_110295, 7.0), NM(1563), SITE(172740)), 0)); }); truthy(t265191) ? t265191 : ({ const Value t265190 = get(element(V5_110295, 7.0), NM(1563), SITE(172741)); !truthy(t265190) ? t265190 : Value(less(t_110283, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_110297 = Value(({ Value t265193 = w_110297; (num(t265193) * (0.06 + (0.94 * num(({ const Value t265192[] = {Value((ago_110298 / 260.0))}; call(G.lim4_5386, undefined, t265192, uint32_t(1)); }))))); })));
(void)(w_110297 = Value(({ Value t265194 = w_110297; (num(t265194) * (truthy(n3_110296) ? (truthy(get(element(V5_110295, 7.0), NM(4107), SITE(172742))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t265195 = W9_110287; ({ const Value t265196[] = {listed({v_110294, w_110297})}; invoke(t265195, NM(2), SITE(172743), t265196, uint32_t(1)); }); });
(void)(sum5_110288 = ({ Value t265197 = sum5_110288; add(t265197, w_110297); }));
}
}
(void)({ const Value t265199 = add(t_110283, Value((less(lengthOf(get(self, NM(780), SITE(172745)), SITE(172746)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t265198 = self; invoke(t265198, NM(1391), SITE(172744), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t265199, SITE(172747)); t265199; });
if (less(sum5_110288, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t265202 = ({ Value t265201 = ({ const Value t265200 = self; invoke(t265200, NM(1391), SITE(172748), nullptr, uint32_t(0)); }); less(t265201, Value((num(sum5_110288) * 1.6)), 1); }); !t265202 ? Value(t265202) : lengthOf(get(self, NM(780), SITE(172749)), SITE(172750)); }))) {
return undefined;
}
double q2_110290 = ({ Value t265204 = ({ const Value t265203 = self; invoke(t265203, NM(1391), SITE(172751), nullptr, uint32_t(0)); }); (num(t265204) * num(sum5_110288)); });
for (Walk t265205(W9_110287); t265205.next();) { const Value t265206 = listOf(t265205.now()); Value v_110300 = element(t265206, 0.0); Value w_110301 = element(t265206, 1.0);
if (((q2_110290 = (q2_110290 - num(w_110301))) <= 0.0)) {
{
(void)({ const Value t265207 = self; ({ const Value t265208[] = {v_110300}; invoke(t265207, NM(17), SITE(172752), t265208, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 161515
Value w19152(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110613 = c[0]; 
return ({ const Value t266374 = self; ({ const Value t266375[] = {k2_110613}; invoke(t266374, NM(3126), SITE(173859), t266375, uint32_t(1)); }); });
}
// turn 162506
Value w19249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267806 = c[0]; if (t267806.undef()) t267806 = Value(0.25); Value s2_111033 = t267806; 
if (truthy(({ const Value t267808 = get(self, NM(143), SITE(175250)); !truthy(t267808) ? t267808 : Value(({ Value t267807 = get(self, NM(2220), SITE(175251)); equal(t267807, get(get(self, NM(140), SITE(175252)), NM(2220), SITE(175253))); })); }))) {
{ try {
(void)({ const Value t267810 = get(get(self, NM(143), SITE(175254)), NM(886), SITE(175255)); ({ const Value t267811[] = {({ const Value t267812 = self; invoke(t267812, NM(886), SITE(175256), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(175257)), NM(4048), SITE(175258)), s2_111033}; invoke(t267810, NM(4050), SITE(175259), t267811, uint32_t(3)); }); });
(void)({ const Value t267813 = get(get(self, NM(568), SITE(175260)), NM(4068), SITE(175261)); ({ const Value t267814[] = {element(({ Value t267815 = G.PLACE3_5418; element(t267815, get(self, NM(972), SITE(175262))); }), 1.0), get(get(self, NM(2220), SITE(175263)), NM(4048), SITE(175264)), Value((num(s2_111033) / 3.0))}; invoke(t267813, NM(4050), SITE(175265), t267814, uint32_t(3)); }); });
}
 catch (Thrown& t267809) { (void)t267809; 
} }
}
return undefined;
}
// function 162517
Value w19252(const Call& c) { (void)c;   const Value m3_111034 = c.fn->held_()[0];  Value k_111040 = c[0]; 
return element(m3_111034, k_111040);
}
// names 162711
Value w19276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(175513)), NM(425), SITE(175514)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1195), SITE(175515)), SITE(175516))))) {
return listed({TX(1974)});
}
if (!truthy(get(self, NM(4176), SITE(175517)))) {
{
double n3_111119 = ({ Value t268075 = ({ const Value t268072 = self; invoke(t268072, NM(1391), SITE(175518), nullptr, uint32_t(0)); }); (num(t268075) * num(({ const Value t268073 = get(self, NM(1195), SITE(175519)); ({ const Value t268074[] = {Value(function(w19277, "", 2, {}, 2)), Value(0.0)}; invoke(t268073, NM(132), SITE(175520), t268074, uint32_t(2)); }); }))); }); double k_111120 = 0.0;
while ((({ double t268076 = k_111120; (t268076 < (num(lengthOf(get(self, NM(1195), SITE(175521)), SITE(175522))) - 1.0)); }) && ((n3_111119 = ({ double t268078 = n3_111119; (t268078 - num(element(({ Value t268077 = get(self, NM(1195), SITE(175523)); element(t268077, k_111120); }), 1.0))); })) > 0.0))) {
(k_111120 = (k_111120 + 1.0));
}
(void)({ const Value t268080 = element(({ Value t268079 = get(self, NM(1195), SITE(175524)); element(t268079, k_111120); }), 0.0); set(self, NM(4176), t268080, SITE(175525)); t268080; });
}
}
return listed({TX(1974), get(self, NM(4176), SITE(175526))});
}
// function 162901
Value w19322(const Call& c) { (void)c;     Value c2_111262 = c[0]; 
return get(c2_111262, NM(110), SITE(175802));
}
// helps 163234
Value w19391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111427 = c[0]; Value dt_111428 = c[1]; 
Value m3_111429 = get(self, NM(1785), SITE(176253)); Value sc_111430 = get(self, NM(2217), SITE(176254)); Value A3_111431 = ({ Value t269006 = G.ART2_708; element(t269006, get(self, NM(532), SITE(176255))); }); Value home2_111432 = add(({ Value t269007 = get(A3_111431, NM(166), SITE(176256)); add(t269007, Value((equal(get(sc_111430, NM(83), SITE(176257)), TX(529)) ? 0.7 : 1.62))); }), Value(1.02)); Value near14_111433 = add(get(A3_111431, NM(166), SITE(176258)), Value(0.47)); Value bad_111434 = (less(get(t_111427, NM(1326), SITE(176263)), Value(0.02), 1) ? TX(2936) : (less(get(t_111427, NM(2001), SITE(176262)), Value(0.0), 2) ? TX(1567) : (less(get(t_111427, NM(2008), SITE(176261)), Value(0.0), 2) ? TX(178) : (less(get(t_111427, NM(2260), SITE(176260)), Value(0.0), 1) ? TX(11935) : (less(get(t_111427, NM(2596), SITE(176259)), Value(0.0), 2) ? TX(14048) : TX(2))))));
if ((equal(get(m3_111429, NM(7), SITE(176264)), null) || ({ Value t269008 = get(m3_111429, NM(532), SITE(176265)); !equal(t269008, get(self, NM(532), SITE(176266))); }))) {
{
(void)({ const Value t269009 = home2_111432; set(m3_111429, NM(7), t269009, SITE(176267)); t269009; });
(void)({ const Value t269010 = get(self, NM(532), SITE(176268)); set(m3_111429, NM(532), t269010, SITE(176269)); t269010; });
(void)({ const Value t269011 = Value(array()); set(m3_111429, NM(779), t269011, SITE(176270)); t269011; });
(void)({ const Value t269012 = TX(2); set(m3_111429, NM(84), t269012, SITE(176271)); t269012; });
(void)({ const double t269013 = 0.0; set(m3_111429, NM(1964), Value(t269013), SITE(176272)); t269013; });
}
}
if (truthy(({ const Value t269018 = get(self, NM(2515), SITE(176273)); !truthy(t269018) ? t269018 : Value((({ const Value t269014 = get(self, NM(2515), SITE(176274)); const Value t269016 = get(t269014, NM(174), SITE(176275)); const double t269017 = (num(t269016) - num(dt_111428)); set(t269014, NM(174), Value(t269017), SITE(176276)); t269017; }) <= 0.0)); }))) {
(void)({ const Value t269019 = null; set(self, NM(2515), t269019, SITE(176277)); t269019; });
}
if ((!equal(bad_111434, get(m3_111429, NM(1691), SITE(176278))) && !truthy(({ const Value t269021 = ({ const bool t269020 = equal(get(m3_111429, NM(1691), SITE(176279)), TX(2936)); !t269020 ? Value(t269020) : bad_111434; }); !truthy(t269021) ? t269021 : Value(less(get(sc_111430, NM(2640), SITE(176280)), Value(0.95), 0)); })))) {
{
Value was_111437 = get(m3_111429, NM(1691), SITE(176281));
(void)({ const Value t269022 = bad_111434; set(m3_111429, NM(1691), t269022, SITE(176282)); t269022; });
(void)({ const Value t269023 = Value(array()); set(m3_111429, NM(779), t269023, SITE(176283)); t269023; });
(void)({ const Value t269024 = TX(2); set(m3_111429, NM(84), t269024, SITE(176284)); t269024; });
if (!truthy(bad_111434)) {
{
if ((std::fabs((num(get(m3_111429, NM(7), SITE(176285))) - num(home2_111432))) > 0.05)) {
(void)({ const Value t269025 = listed({made(SHAPE(2662), {home2_111432, Value(2.2)})}); set(m3_111429, NM(779), t269025, SITE(176286)); t269025; });
}
(void)({ const double t269026 = 0.0; set(m3_111429, NM(174), Value(t269026), SITE(176287)); t269026; });
}
} else {
if (!equal(was_111437, TX(2936))) {
{
Value back6_111441 = listed({made(SHAPE(2663), {Value(0.0)}), f19393(home2_111432, MISSING), made(SHAPE(2664), {Value(0.0)})}); Value still13_111442 = made(SHAPE(2665), {Value(1.0), TX(1386)}); Value w_111443 = (equal(get(sc_111430, NM(2009), SITE(176291)), Value(1.0)) ? get(({ const Value t269027 = get(A3_111431, NM(236), SITE(176288)); ({ const Value t269028[] = {Value((-1.0))}; invoke(t269027, NM(81), SITE(176289), t269028, uint32_t(1)); }); }), NM(7), SITE(176290)) : Value(0.0));
(void)({ const Value t269041 = element(made(SHAPE(2666), {({ Arr* t269029 = array(9); t269029->push(f19392(({ const Value t269030[] = {get(G.SAY5_5452, NM(1326), SITE(176292))}; call(G.any_5451, undefined, t269030, uint32_t(1)); }))); t269029->push(f19394(TX(1386), 0.5, undefined)); t269029->push(made(SHAPE(2664), {Value(1.0)})); t269029->push(f19393(near14_111433, 3.0)); t269029->push(made(SHAPE(2667), {Value(6.6), TX(1217), TX(2786)})); t269029->push(f19394(TX(509), 1.2, TX(2786))); t269029->push(f19392(({ const Value t269031[] = {get(G.SAY5_5452, NM(143), SITE(176293))}; call(G.any_5451, undefined, t269031, uint32_t(1)); }))); t269029->push(f19394(TX(509), 2.4, TX(2786))); spread(t269029, back6_111441); Value{t269029}; }), ({ Arr* t269032 = array(8); t269032->push(still13_111442); t269032->push(f19394(TX(1386), 1.0, undefined)); t269032->push(f19393(near14_111433, MISSING)); t269032->push(f19394(TX(1213), 1.6, undefined)); t269032->push(f19392(({ const Value t269033[] = {get(G.SAY5_5452, NM(2001), SITE(176294))}; call(G.any_5451, undefined, t269033, uint32_t(1)); }))); t269032->push(f19394(TX(1446), 2.6, undefined)); t269032->push(f19394(TX(1380), 3.4, TX(4621))); spread(t269032, back6_111441); Value{t269032}; }), ({ Arr* t269034 = array(8); t269034->push(still13_111442); t269034->push(f19394(TX(1386), 0.8, undefined)); t269034->push(f19393(near14_111433, MISSING)); t269034->push(f19394(TX(1572), 2.6, undefined)); t269034->push(f19392(({ const Value t269035[] = {get(G.SAY5_5452, NM(488), SITE(176295))}; call(G.any_5451, undefined, t269035, uint32_t(1)); }))); t269034->push(f19394(TX(1213), 2.6, undefined)); t269034->push(f19394(TX(1380), 3.2, TX(4621))); spread(t269034, back6_111441); Value{t269034}; }), ({ Arr* t269036 = array(12); t269036->push(still13_111442); t269036->push(f19394(TX(1213), 1.4, undefined)); t269036->push(f19392(({ const Value t269037[] = {get(G.SAY5_5452, NM(995), SITE(176296))}; call(G.any_5451, undefined, t269037, uint32_t(1)); }))); t269036->push(f19394(TX(1241), 2.6, undefined)); t269036->push(f19393(near14_111433, MISSING)); t269036->push(made(SHAPE(2663), {Value(1.0)})); t269036->push(made(SHAPE(2668), {add(w_111443, Value(0.5)), Value(1.1), Value(1.0)})); t269036->push(made(SHAPE(2669), {TX(588), Value(5.0), TX(1081), Value(1.0)})); t269036->push(made(SHAPE(2670), {Value(({ double t269039 = (num(get(A3_111431, NM(394), SITE(176297))) - 0.1); Jmin(t269039, num(add(({ const Value t269038 = get(sc_111430, NM(3463), SITE(176298)); !t269038.none() ? t269038 : Value((num(get(A3_111431, NM(394), SITE(176299))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(588)})); t269036->push(f19394(TX(1213), 1.4, undefined)); t269036->push(f19393(near14_111433, 1.5)); spread(t269036, back6_111441); Value{t269036}; }), listed({f19394(TX(1213), 1.5, undefined), f19392(({ const Value t269040[] = {get(G.SAY5_5452, NM(575), SITE(176300))}; call(G.any_5451, undefined, t269040, uint32_t(1)); })), f19394(TX(1183), 2.6, undefined)})}), bad_111434); set(m3_111429, NM(779), t269041, SITE(176301)); t269041; });
}
}
}
}
}
Value s2_111435 = element(get(m3_111429, NM(779), SITE(176302)), 0.0);
(void)({ const double t269042 = 0.0; set(m3_111429, NM(762), Value(t269042), SITE(176303)); t269042; });
if (!truthy(s2_111435)) {
{
if (truthy(({ const Value t269043 = get(m3_111429, NM(1691), SITE(176304)); !truthy(t269043) ? t269043 : Value(less(get(m3_111429, NM(174), SITE(176305)), Value(0.0), 2)); }))) {
{
(void)({ const Value t269045 = ({ const Value t269044[] = {listed({TX(1400), TX(31), TX(1213), TX(1076), TX(31)})}; call(G.any_5451, undefined, t269044, uint32_t(1)); }); set(m3_111429, NM(361), t269045, SITE(176306)); t269045; });
(void)({ const double t269046 = (5.0 + (chance() * 6.0)); set(m3_111429, NM(174), Value(t269046), SITE(176307)); t269046; });
}
}
return undefined;
}
}
if (({ Value t269047 = get(s2_111435, NM(174), SITE(176308)); equal(t269047, ({ 0.0; undefined; })); })) {
(void)({ const double t269048 = 0.0; set(s2_111435, NM(174), Value(t269048), SITE(176309)); t269048; });
}
(void)({ const Value t269049 = s2_111435; const Value t269051 = get(t269049, NM(174), SITE(176310)); const Value t269052 = add(t269051, dt_111428); set(t269049, NM(174), t269052, SITE(176311)); t269052; });
bool done2_111436 = true;
if (({ Value t269053 = get(s2_111435, NM(84), SITE(176312)); !equal(t269053, ({ 0.0; undefined; })); })) {
(void)({ const Value t269054 = get(s2_111435, NM(84), SITE(176313)); set(m3_111429, NM(84), t269054, SITE(176314)); t269054; });
}
if (truthy(get(s2_111435, NM(757), SITE(176315)))) {
{
(void)({ const Value t269055 = get(s2_111435, NM(361), SITE(176316)); set(m3_111429, NM(361), t269055, SITE(176317)); t269055; });
(void)(done2_111436 = less(get(self, NM(1119), SITE(176318)), Value(0.4), 0));
}
} else {
if (({ Value t269056 = get(s2_111435, NM(1964), SITE(176319)); !equal(t269056, ({ 0.0; undefined; })); })) {
(void)({ const Value t269057 = get(s2_111435, NM(1964), SITE(176320)); set(m3_111429, NM(1964), t269057, SITE(176321)); t269057; });
} else {
if (truthy(get(s2_111435, NM(1182), SITE(176322)))) {
(void)({ const Value t269058 = made(SHAPE(2671), {get(s2_111435, NM(1182), SITE(176323)), Value(3.4)}); set(self, NM(2515), t269058, SITE(176324)); t269058; });
} else {
if (({ Value t269059 = get(s2_111435, NM(2445), SITE(176325)); !equal(t269059, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t269060 = (truthy(get(s2_111435, NM(2445), SITE(176326))) ? TX(2786) : TX(2)); set(m3_111429, NM(84), t269060, SITE(176327)); t269060; });
if (({ Value t269061 = get(self, NM(2038), SITE(176328)); !equal(t269061, Value(!!truthy(get(s2_111435, NM(2445), SITE(176329))))); })) {
{
(void)({ const bool t269062 = !!truthy(get(s2_111435, NM(2445), SITE(176330))); set(self, NM(2038), Value(t269062), SITE(176331)); t269062; });
(void)({ const bool t269063 = true; set(get(self, NM(103), SITE(176332)), NM(2580), Value(t269063), SITE(176333)); t269063; });
}
}
}
} else {
if (({ Value t269064 = get(s2_111435, NM(428), SITE(176334)); !equal(t269064, ({ 0.0; undefined; })); })) {
{
double d_111450 = ({ Value t269065 = get(s2_111435, NM(428), SITE(176335)); (num(t269065) - num(get(m3_111429, NM(7), SITE(176336)))); }); double e_111451 = (num(get(s2_111435, NM(296), SITE(176337))) * num(dt_111428));
(void)(done2_111436 = (std::fabs(d_111450) <= e_111451));
(void)({ const Value t269066 = (done2_111436 ? get(s2_111435, NM(428), SITE(176338)) : add(get(m3_111429, NM(7), SITE(176339)), Value((Jsign(d_111450) * e_111451)))); set(m3_111429, NM(7), t269066, SITE(176340)); t269066; });
(void)({ const Value t269068 = ({ const double t269067 = Jsign(d_111450); truthy(t269067) ? Value(t269067) : get(m3_111429, NM(370), SITE(176341)); }); set(m3_111429, NM(370), t269068, SITE(176342)); t269068; });
(void)({ const double t269069 = (truthy(get(s2_111435, NM(361), SITE(176343))) ? 0.0 : 1.0); set(m3_111429, NM(762), Value(t269069), SITE(176344)); t269069; });
(void)({ const Value t269071 = add(({ const Value t269070 = get(m3_111429, NM(655), SITE(176345)); truthy(t269070) ? t269070 : Value(0.0); }), Value((e_111451 / 0.42))); set(m3_111429, NM(655), t269071, SITE(176346)); t269071; });
if (truthy(get(s2_111435, NM(361), SITE(176347)))) {
(void)({ const Value t269072 = get(s2_111435, NM(361), SITE(176348)); set(m3_111429, NM(361), t269072, SITE(176349)); t269072; });
}
if (truthy(get(s2_111435, NM(940), SITE(176350)))) {
{
(void)({ const Value t269073 = TX(1081); set(m3_111429, NM(84), t269073, SITE(176351)); t269073; });
(void)({ const Value t269074 = self; ({ const Value t269075[] = {m3_111429}; invoke(t269074, NM(4183), SITE(176352), t269075, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t269076 = get(s2_111435, NM(361), SITE(176353)); set(m3_111429, NM(361), t269076, SITE(176354)); t269076; });
(void)(done2_111436 = ({ Value t269078 = get(s2_111435, NM(174), SITE(176355)); less(t269078, ({ const Value t269077 = get(s2_111435, NM(103), SITE(176356)); !t269077.none() ? t269077 : get(s2_111435, NM(1804), SITE(176357)); }), 3); }));
if (truthy(get(s2_111435, NM(940), SITE(176358)))) {
(void)({ const Value t269079 = self; ({ const Value t269080[] = {m3_111429}; invoke(t269079, NM(4183), SITE(176359), t269080, uint32_t(1)); }); });
}
if (truthy(get(s2_111435, NM(1804), SITE(176360)))) {
{
(void)({ const Value t269082 = ({ const Value t269081 = get(sc_111430, NM(945), SITE(176361)); truthy(t269081) ? t269081 : Value(object()); }); set(sc_111430, NM(945), t269082, SITE(176362)); t269082; });
(void)({ const Value t269083 = sc_111430; ({ const Value t269084[] = {made(SHAPE(2672), {add(get(m3_111429, NM(7), SITE(176363)), Value(0.1)), Value(M_PI), get(s2_111435, NM(174), SITE(176364))}), dt_111428}; invoke(t269083, NM(3815), SITE(176365), t269084, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_111435, NM(428), SITE(176366))) && !equal(get(s2_111435, NM(428), SITE(176367)), Value(0.0)))) {
(void)({ const double t269088 = (truthy(({ const Value t269087 = get(m3_111429, NM(1964), SITE(176371)); !truthy(t269087) ? t269087 : get(s2_111435, NM(940), SITE(176372)); })) ? (-1.0) : (truthy(({ const bool t269086 = ({ Value t269085 = get(m3_111429, NM(7), SITE(176368)); less(t269085, get(A3_111431, NM(166), SITE(176369)), 1); }); t269086 ? Value(t269086) : get(m3_111429, NM(1964), SITE(176370)); })) ? (-1.0) : 1.0)); set(m3_111429, NM(370), Value(t269088), SITE(176373)); t269088; });
}
if (done2_111436) {
{
(void)({ const Value t269089 = get(m3_111429, NM(779), SITE(176374)); invoke(t269089, NM(224), SITE(176375), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_111429, NM(779), SITE(176376)), SITE(176377)))) {
{
(void)({ const double t269090 = 0.0; set(m3_111429, NM(174), Value(t269090), SITE(176378)); t269090; });
(void)({ const Value t269091 = TX(2); set(m3_111429, NM(84), t269091, SITE(176379)); t269091; });
}
}
}
}
return undefined;
}
// room 163415
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111520 = c[0]; Value w_111521 = c[1]; Value h4_111522 = c[2]; 
const Value t269239 = get(self, NM(296), SITE(176550)); needObject(t269239); Value k_111523 = get(t269239, NM(152), SITE(176551)); Value X_111524 = get(t269239, NM(481), SITE(176552)); Value g_111525 = get(get(self, NM(296), SITE(176553)), NM(8), SITE(176554)); Value A3_111526 = ({ Value t269240 = G.ART2_708; element(t269240, get(self, NM(532), SITE(176555))); }); bool plane2_111527 = equal(get(get(self, NM(2217), SITE(176556)), NM(83), SITE(176557)), TX(529)); Value W9_111528 = get(self, NM(158), SITE(176558)); Value B14_111529 = get(self, NM(456), SITE(176559)); double top3_111530 = Jmax(8.0, (num(h4_111522) * 0.055)); Value box11_111531 = Value(function(w19411, "box11", 5, {x_111520}, 2)); Value foot8_111532 = Value(function(w19412, "foot8", 3, {x_111520, k_111523}, 2));
Value G23_111533 = ({ const Value t269241 = x_111520; ({ const Value t269242[] = {Value(0.0), Value(top3_111530), Value(0.0), W9_111528}; invoke(t269241, NM(301), SITE(176560), t269242, uint32_t(4)); }); });
(void)({ const Value t269243 = G23_111533; ({ const Value t269244[] = {Value(0.0), TX(333)}; invoke(t269243, NM(45), SITE(176561), t269244, uint32_t(2)); }); });
(void)({ const Value t269245 = G23_111533; ({ const Value t269246[] = {Value(0.22), TX(14572)}; invoke(t269245, NM(45), SITE(176562), t269246, uint32_t(2)); }); });
(void)({ const Value t269247 = G23_111533; ({ const Value t269248[] = {Value(1.0), TX(14573)}; invoke(t269247, NM(45), SITE(176563), t269248, uint32_t(2)); }); });
(void)({ const Value t269249 = G23_111533; set(x_111520, NM(27), t269249, SITE(176564)); t269249; });
(void)({ const Value t269250 = x_111520; ({ const Value t269251[] = {Value(0.0), Value(0.0), w_111521, W9_111528}; invoke(t269250, NM(46), SITE(176565), t269251, uint32_t(4)); }); });
(void)({ const Value t269252 = TX(14574); set(x_111520, NM(27), t269252, SITE(176566)); t269252; });
double P15_111534 = (2.1 * num(k_111523));
{ double q3_111554 = Jmod(({ Value t269255 = ({ const Value t269254[] = {get(A3_111526, NM(394), SITE(176567))}; call(X_111524, undefined, t269254, uint32_t(1)); }); (num(t269255) - (0.9 * num(k_111523))); }), P15_111534);
for (; less(Value(q3_111554), w_111521, 0); (void)(q3_111554 = (q3_111554 + P15_111534))) {
(void)({ const Value t269256 = x_111520; ({ const Value t269257[] = {Value(q3_111554), Value(top3_111530), Value(1.0), Value((num(W9_111528) - top3_111530))}; invoke(t269256, NM(46), SITE(176568), t269257, uint32_t(4)); }); });
} }
(void)({ const Value t269258 = TX(14575); set(x_111520, NM(27), t269258, SITE(176569)); t269258; });
(void)({ const Value t269259 = x_111520; ({ const Value t269260[] = {Value(0.0), Value((num(W9_111528) - (2.1 * num(k_111523)))), w_111521, Value(1.0)}; invoke(t269259, NM(46), SITE(176570), t269260, uint32_t(4)); }); });
(void)({ const Value t269261 = TX(4224); set(x_111520, NM(27), t269261, SITE(176571)); t269261; });
(void)({ const Value t269262 = x_111520; ({ const Value t269263[] = {Value(0.0), Value((num(W9_111528) - (0.32 * num(k_111523)))), w_111521, Value((0.32 * num(k_111523)))}; invoke(t269262, NM(46), SITE(176572), t269263, uint32_t(4)); }); });
(void)({ const Value t269264 = G.RED21_5450; set(x_111520, NM(27), t269264, SITE(176573)); t269264; });
(void)({ const Value t269265 = x_111520; ({ const Value t269266[] = {Value(0.0), Value((num(W9_111528) - (0.34 * num(k_111523)))), w_111521, Value(Jmax(1.0, (0.025 * num(k_111523))))}; invoke(t269265, NM(46), SITE(176574), t269266, uint32_t(4)); }); });
(void)({ const Value t269267 = TX(14576); set(x_111520, NM(27), t269267, SITE(176575)); t269267; });
(void)({ const Value t269268 = x_111520; ({ const Value t269269[] = {Value(0.0), Value(0.0), w_111521, Value(top3_111530)}; invoke(t269268, NM(46), SITE(176576), t269269, uint32_t(4)); }); });
(void)({ const Value t269270 = TX(14577); set(x_111520, NM(27), t269270, SITE(176577)); t269270; });
(void)({ const Value t269271 = x_111520; ({ const Value t269272[] = {Value(0.0), Value((top3_111530 - 1.0)), w_111521, Value(1.0)}; invoke(t269271, NM(46), SITE(176578), t269272, uint32_t(4)); }); });
(void)(G23_111533 = ({ const Value t269273 = x_111520; ({ const Value t269274[] = {Value(0.0), W9_111528, Value(0.0), g_111525}; invoke(t269273, NM(301), SITE(176579), t269274, uint32_t(4)); }); }));
(void)({ const Value t269275 = G23_111533; ({ const Value t269276[] = {Value(0.0), TX(4204)}; invoke(t269275, NM(45), SITE(176580), t269276, uint32_t(2)); }); });
(void)({ const Value t269277 = G23_111533; ({ const Value t269278[] = {Value(1.0), TX(435)}; invoke(t269277, NM(45), SITE(176581), t269278, uint32_t(2)); }); });
(void)({ const Value t269279 = G23_111533; set(x_111520, NM(27), t269279, SITE(176582)); t269279; });
(void)({ const Value t269280 = x_111520; ({ const Value t269281[] = {Value(0.0), W9_111528, w_111521, Value((num(g_111525) - num(W9_111528)))}; invoke(t269280, NM(46), SITE(176583), t269281, uint32_t(4)); }); });
for (Walk t269282(listed({Value(0.17), Value(0.5), Value(0.83)})); t269282.next();) { Value f3_111555 = t269282.now();
{
double L5_111556 = (num(w_111521) * num(f3_111555)); double l_111557 = Jmin(130.0, (num(w_111521) * 0.2));
(void)({ double t269283 = (num(h4_111522) * 0.3); f2046(x_111520, Value(L5_111556), Value((top3_111530 + 4.0)), Value((l_111557 * 0.95)), Value(t269283), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t269284 = (num(h4_111522) * 0.28); f2046(x_111520, Value(L5_111556), W9_111528, Value((l_111557 * 0.8)), Value(t269284), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t269285 = TX(14578); set(x_111520, NM(27), t269285, SITE(176584)); t269285; });
(void)({ const Value t269286 = x_111520; ({ const Value t269287[] = {Value((L5_111556 - (l_111557 / 2.0))), Value((top3_111530 - 3.0)), Value(l_111557), Value(3.0)}; invoke(t269286, NM(46), SITE(176585), t269287, uint32_t(4)); }); });
(void)({ const Value t269288 = TX(4854); set(x_111520, NM(27), t269288, SITE(176586)); t269288; });
(void)({ const Value t269289 = x_111520; ({ const Value t269290[] = {Value((L5_111556 - (l_111557 * 0.45))), add(W9_111528, Value(((num(g_111525) - num(W9_111528)) * 0.45))), Value((l_111557 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_111523))))}; invoke(t269289, NM(46), SITE(176587), t269290, uint32_t(4)); }); });
}
}
Box* q2_111535 = box(Value((0.16 * num(k_111523))));
bool door5_111536 = ((num(get(self, NM(2257), SITE(176588))) * 0.47) > 1.5);
if (door5_111536) {
{
(void)({ Value t269291 = q2_111535->v; double t269292 = (num(W9_111528) - (2.15 * num(k_111523))); double t269293 = (1.05 * num(k_111523)); f19411(t269291, Value(t269292), Value(t269293), Value((2.15 * num(k_111523))), TX(14579), TX(14580), Value(1.4), undefined, x_111520); });
(void)({ const Value t269294 = TX(14051); set(x_111520, NM(289), t269294, SITE(176589)); t269294; });
(void)({ const double t269295 = (0.1 * num(k_111523)); set(x_111520, NM(290), Value(t269295), SITE(176590)); t269295; });
(void)({ const Value t269296 = x_111520; invoke(t269296, NM(119), SITE(176591), nullptr, uint32_t(0)); });
(void)({ const Value t269297 = x_111520; ({ const Value t269298[] = {({ Value t269299 = q2_111535->v; add(t269299, Value((0.22 * num(k_111523)))); }), Value((num(W9_111528) - (1.95 * num(k_111523))))}; invoke(t269297, NM(326), SITE(176592), t269298, uint32_t(2)); }); });
(void)({ const Value t269300 = x_111520; ({ const Value t269301[] = {({ Value t269302 = q2_111535->v; add(t269302, Value((0.62 * num(k_111523)))); }), Value((num(W9_111528) - (0.3 * num(k_111523))))}; invoke(t269300, NM(276), SITE(176593), t269301, uint32_t(2)); }); });
(void)({ const Value t269303 = x_111520; invoke(t269303, NM(291), SITE(176594), nullptr, uint32_t(0)); });
(void)({ Value t269305 = ({ Value t269304 = q2_111535->v; add(t269304, Value((0.9 * num(k_111523)))); }); double t269306 = (num(W9_111528) - (1.15 * num(k_111523))); double t269307 = (0.05 * num(k_111523)); double t269308 = (0.34 * num(k_111523)); f19411(t269305, Value(t269306), Value(t269307), Value(t269308), G.DARK16_5449, null, undefined, undefined, x_111520); });
(void)(q2_111535->v = ({ Value t269309 = q2_111535->v; add(t269309, Value((1.35 * num(k_111523)))); }));
}
}
{
double cw_111558 = (0.98 * num(k_111523)); double ch2_111559 = (1.5 * num(k_111523)); double y_111560 = ({ double t269310 = (num(B14_111529) - ch2_111559); (t269310 - (0.1 * num(k_111523))); });
(void)f19412(add(q2_111535->v, Value((cw_111558 / 2.0))), B14_111529, Value((cw_111558 * 0.62)), undefined, x_111520, k_111523);
(void)(G23_111533 = ({ const Value t269311 = x_111520; ({ const Value t269312[] = {q2_111535->v, Value(0.0), add(q2_111535->v, Value(cw_111558)), Value(0.0)}; invoke(t269311, NM(301), SITE(176595), t269312, uint32_t(4)); }); }));
(void)({ const Value t269313 = G23_111533; ({ const Value t269314[] = {Value(0.0), TX(12231)}; invoke(t269313, NM(45), SITE(176596), t269314, uint32_t(2)); }); });
(void)({ const Value t269315 = G23_111533; ({ const Value t269316[] = {Value(0.35), TX(4206)}; invoke(t269315, NM(45), SITE(176597), t269316, uint32_t(2)); }); });
(void)({ const Value t269317 = G23_111533; ({ const Value t269318[] = {Value(1.0), TX(12231)}; invoke(t269317, NM(45), SITE(176598), t269318, uint32_t(2)); }); });
(void)({ Value t269319 = q2_111535->v; Value t269320 = G23_111533; f19411(t269319, Value(y_111560), Value(cw_111558), Value(ch2_111559), t269320, G.INK8_5445, Value(1.1), Value(2.0), x_111520); });
double Y_111561 = (y_111560 + (0.07 * num(k_111523)));
for (Walk t269321(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t269321.next();) { Value d_111563 = t269321.now();
{
(void)({ Value t269323 = ({ Value t269322 = q2_111535->v; add(t269322, Value((0.06 * num(k_111523)))); }); double t269324 = Y_111561; double t269325 = (cw_111558 - (0.12 * num(k_111523))); f19411(t269323, Value(t269324), Value(t269325), Value(((num(d_111563) * num(k_111523)) - 1.0)), TX(14581), TX(14582), Value(0.7), Value(0.8), x_111520); });
(void)({ const Value t269326 = TX(4069); set(x_111520, NM(27), t269326, SITE(176599)); t269326; });
(void)({ const Value t269327 = x_111520; ({ const Value t269328[] = {({ Value t269329 = q2_111535->v; add(t269329, Value((0.27 * num(k_111523)))); }), Value(({ double t269330 = Y_111561; (t269330 + Jmax(1.0, (0.025 * num(k_111523)))); })), Value((cw_111558 - (0.54 * num(k_111523)))), Value(Jmax(1.0, (0.03 * num(k_111523))))}; invoke(t269327, NM(46), SITE(176600), t269328, uint32_t(4)); }); });
(void)(Y_111561 = ({ double t269332 = Y_111561; (t269332 + ({ double t269331 = (num(d_111563) * num(k_111523)); (t269331 + (0.02 * num(k_111523))); })); }));
}
}
(void)({ const Value t269333 = G.INK8_5445; set(x_111520, NM(27), t269333, SITE(176601)); t269333; });
for (Walk t269334(listed({Value(0.14), Value(0.84)})); t269334.next();) { Value e_111564 = t269334.now();
{
(void)({ const Value t269335 = x_111520; invoke(t269335, NM(119), SITE(176602), nullptr, uint32_t(0)); });
(void)({ const Value t269336 = x_111520; ({ const Value t269337[] = {({ Value t269338 = q2_111535->v; add(t269338, Value((num(e_111564) * num(k_111523)))); }), Value((num(B14_111529) - (0.05 * num(k_111523)))), Value((0.055 * num(k_111523))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269336, NM(275), SITE(176603), t269337, uint32_t(5)); }); });
(void)({ const Value t269339 = x_111520; invoke(t269339, NM(204), SITE(176604), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269340 = listed({q2_111535->v, Value(y_111560), Value(cw_111558)}); set(self, NM(254), t269340, SITE(176605)); t269340; });
(void)({ Value t269344 = get(self, NM(2217), SITE(176607)); ({ const double t269343 = (({ Value t269342 = ({ Value t269341 = add(q2_111535->v, Value(cw_111558)); add(t269341, Value((0.12 * num(k_111523)))); }); (num(t269342) - num(get(self, NM(331), SITE(176606)))); }) / num(k_111523)); set(t269344, NM(3463), Value(t269343), SITE(176608)); t269343; }); });
(void)({ const Value t269347 = listed({add(q2_111535->v, Value((cw_111558 / 2.0))), Value(({ double t269345 = (top3_111530 + (0.3 * num(k_111523))); Jmax(t269345, (y_111560 - (0.62 * num(k_111523)))); })), Value((({ double t269346 = (y_111560 - (0.62 * num(k_111523))); (t269346 > (top3_111530 + (0.27 * num(k_111523)))); }) ? (0.2 * num(k_111523)) : 0.0))}); set(self, NM(2306), t269347, SITE(176609)); t269347; });

(void)({ Value t269349 = ({ Value t269348 = q2_111535->v; add(t269348, Value((0.05 * num(k_111523)))); }); double t269350 = (y_111560 - (0.34 * num(k_111523))); double t269351 = (0.29 * num(k_111523)); double t269352 = (0.34 * num(k_111523)); f19411(t269349, Value(t269350), Value(t269351), Value(t269352), TX(4218), G.INK8_5445, Value(0.8), Value(1.5), x_111520); });
(void)({ const Value t269353 = G.DARK16_5449; set(x_111520, NM(27), t269353, SITE(176610)); t269353; });
(void)({ const Value t269354 = x_111520; ({ const Value t269355[] = {({ Value t269356 = q2_111535->v; add(t269356, Value((0.09 * num(k_111523)))); }), Value((y_111560 - (0.3 * num(k_111523)))), Value((0.21 * num(k_111523))), Value((0.07 * num(k_111523)))}; invoke(t269354, NM(46), SITE(176611), t269355, uint32_t(4)); }); });
(void)({ const Value t269357 = x_111520; ({ const Value t269358[] = {({ Value t269359 = q2_111535->v; add(t269359, Value((0.1 * num(k_111523)))); }), Value((y_111560 - (0.17 * num(k_111523)))), Value((0.19 * num(k_111523))), Value((0.13 * num(k_111523)))}; invoke(t269357, NM(46), SITE(176612), t269358, uint32_t(4)); }); });
(void)f19413(0.155, TX(2781), box11_111531, q2_111535, k_111523, y_111560, x_111520);
(void)f19413(0.385, TX(2781), box11_111531, q2_111535, k_111523, y_111560, x_111520);
(void)f19413(0.48, TX(2781), box11_111531, q2_111535, k_111523, y_111560, x_111520);
(void)f19413(0.585, G.RED21_5450, box11_111531, q2_111535, k_111523, y_111560, x_111520);
{
double a2_111567 = num(({ Value t269360 = q2_111535->v; add(t269360, Value((0.69 * num(k_111523)))); })); double b_111568 = (y_111560 - (0.17 * num(k_111523))); double c2_111569 = (0.27 * num(k_111523)); double d_111570 = (0.17 * num(k_111523));
(void)({ const Value t269361 = G.INK8_5445; set(x_111520, NM(289), t269361, SITE(176613)); t269361; });
(void)({ const double t269362 = Jmax(0.9, (0.02 * num(k_111523))); set(x_111520, NM(290), Value(t269362), SITE(176614)); t269362; });
(void)({ const Value t269363 = x_111520; invoke(t269363, NM(119), SITE(176615), nullptr, uint32_t(0)); });
(void)({ const Value t269364 = x_111520; ({ const Value t269365[] = {Value((a2_111567 + (0.04 * num(k_111523)))), Value(b_111568)}; invoke(t269364, NM(326), SITE(176616), t269365, uint32_t(2)); }); });
(void)({ const Value t269366 = x_111520; ({ const Value t269367[] = {Value((a2_111567 + (0.04 * num(k_111523)))), Value((b_111568 - (0.045 * num(k_111523))))}; invoke(t269366, NM(276), SITE(176617), t269367, uint32_t(2)); }); });
(void)({ const Value t269368 = x_111520; ({ const Value t269369[] = {Value(((a2_111567 + c2_111569) - (0.04 * num(k_111523)))), Value((b_111568 - (0.045 * num(k_111523))))}; invoke(t269368, NM(276), SITE(176618), t269369, uint32_t(2)); }); });
(void)({ const Value t269370 = x_111520; ({ const Value t269371[] = {Value(((a2_111567 + c2_111569) - (0.04 * num(k_111523)))), Value(b_111568)}; invoke(t269370, NM(276), SITE(176619), t269371, uint32_t(2)); }); });
(void)({ const Value t269372 = x_111520; invoke(t269372, NM(291), SITE(176620), nullptr, uint32_t(0)); });
(void)({ const double t269373 = Jmax(0.6, (0.008 * num(k_111523))); set(x_111520, NM(290), Value(t269373), SITE(176621)); t269373; });
(void)({ const Value t269374 = TX(12157); set(x_111520, NM(289), t269374, SITE(176622)); t269374; });
(void)({ const Value t269375 = x_111520; invoke(t269375, NM(119), SITE(176623), nullptr, uint32_t(0)); });
(void)({ const Value t269376 = x_111520; ({ const Value t269377[] = {Value(((a2_111567 + c2_111569) - (0.02 * num(k_111523)))), Value(b_111568)}; invoke(t269376, NM(326), SITE(176624), t269377, uint32_t(2)); }); });
(void)({ const Value t269378 = x_111520; ({ const Value t269379[] = {Value(((a2_111567 + c2_111569) + (0.1 * num(k_111523)))), Value((b_111568 - (0.34 * num(k_111523))))}; invoke(t269378, NM(276), SITE(176625), t269379, uint32_t(2)); }); });
(void)({ const Value t269380 = x_111520; invoke(t269380, NM(291), SITE(176626), nullptr, uint32_t(0)); });
(void)f19411(Value(a2_111567), Value(b_111568), Value(c2_111569), Value(d_111570), TX(14583), G.INK8_5445, Value(0.8), Value(1.5), x_111520);
(void)({ const Value t269381 = TX(14584); set(x_111520, NM(27), t269381, SITE(176627)); t269381; });
(void)({ const Value t269382 = x_111520; invoke(t269382, NM(119), SITE(176628), nullptr, uint32_t(0)); });
(void)({ const Value t269383 = x_111520; ({ const Value t269384[] = {Value((a2_111567 + (d_111570 * 0.5))), Value((b_111568 + (d_111570 * 0.52))), Value((d_111570 * 0.37)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269383, NM(275), SITE(176629), t269384, uint32_t(5)); }); });
(void)({ const Value t269385 = x_111520; invoke(t269385, NM(204), SITE(176630), nullptr, uint32_t(0)); });
if (less(k_111523, Value(34.0), 1)) {
{
(void)({ const Value t269386 = TX(421); set(x_111520, NM(289), t269386, SITE(176631)); t269386; });
(void)({ const double t269387 = 0.5; set(x_111520, NM(290), Value(t269387), SITE(176632)); t269387; });
for (Walk t269388(listed({Value(0.14), Value(0.26)})); t269388.next();) { Value r4_111571 = t269388.now();
{
(void)({ const Value t269389 = x_111520; invoke(t269389, NM(119), SITE(176633), nullptr, uint32_t(0)); });
(void)({ const Value t269390 = x_111520; ({ const Value t269391[] = {Value((a2_111567 + (d_111570 * 0.5))), Value((b_111568 + (d_111570 * 0.52))), Value((d_111570 * num(r4_111571))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269390, NM(275), SITE(176634), t269391, uint32_t(5)); }); });
(void)({ const Value t269392 = x_111520; invoke(t269392, NM(291), SITE(176635), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269393 = TX(4981); set(x_111520, NM(27), t269393, SITE(176636)); t269393; });
(void)({ const Value t269394 = x_111520; ({ const Value t269395[] = {Value((a2_111567 + (d_111570 * 0.98))), Value((b_111568 + (d_111570 * 0.2))), Value((c2_111569 - (d_111570 * 1.1))), Value((d_111570 * 0.24))}; invoke(t269394, NM(46), SITE(176637), t269395, uint32_t(4)); }); });
(void)({ const Value t269396 = G.RED21_5450; set(x_111520, NM(27), t269396, SITE(176638)); t269396; });
(void)({ const Value t269397 = x_111520; ({ const Value t269398[] = {Value((a2_111567 + (d_111570 * 1.2))), Value((b_111568 + (d_111570 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_111523)))), Value((d_111570 * 0.24))}; invoke(t269397, NM(46), SITE(176639), t269398, uint32_t(4)); }); });
(void)({ const Value t269399 = TX(12157); set(x_111520, NM(27), t269399, SITE(176640)); t269399; });
for (Walk t269400(listed({Value(1.1), Value(1.42)})); t269400.next();) { Value e_111572 = t269400.now();
{
(void)({ const Value t269401 = x_111520; invoke(t269401, NM(119), SITE(176641), nullptr, uint32_t(0)); });
(void)({ const Value t269402 = x_111520; ({ const Value t269403[] = {Value((a2_111567 + (d_111570 * num(e_111572)))), Value((b_111568 + (d_111570 * 0.7))), Value((d_111570 * 0.1)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269402, NM(275), SITE(176642), t269403, uint32_t(5)); }); });
(void)({ const Value t269404 = x_111520; invoke(t269404, NM(204), SITE(176643), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111573 = (num(w_111521) - (0.1 * num(k_111523))); double s3_111574 = (0.34 * num(k_111523)); double y_111575 = (num(W9_111528) - (1.98 * num(k_111523))); const Value t269405 = listOf(get(self, NM(568), SITE(176644))); Value wx_111576 = element(t269405, 0.0); Value wy_111577 = element(t269405, 1.0); Value ww_111578 = element(t269405, 2.0); Value wh_111579 = element(t269405, 3.0); double r4_111580 = ({ Value t269408 = ({ Value t269407 = ({ const Value t269406[] = {get(A3_111526, NM(166), SITE(176645))}; call(X_111524, undefined, t269406, uint32_t(1)); }); add(t269407, Value((1.52 * num(k_111523)))); }); Jmax(num(t269408), num((less(Value(y_111575), add(add(wy_111577, wh_111579), Value(4.0)), 0) ? add(add(wx_111576, ww_111578), Value(8.0)) : Value(0.0)))); });
if (((r4_111580 + s3_111574) < e_111573)) {
{
(void)f19411(Value(r4_111580), Value(y_111575), Value(s3_111574), Value(s3_111574), TX(14585), G.INK8_5445, Value(0.7), Value((s3_111574 / 2.0)), x_111520);
(void)({ const Value t269409 = TX(200); set(x_111520, NM(289), t269409, SITE(176646)); t269409; });
(void)({ const double t269410 = Jmax(1.0, (0.035 * num(k_111523))); set(x_111520, NM(290), Value(t269410), SITE(176647)); t269410; });
(void)({ const Value t269411 = x_111520; invoke(t269411, NM(119), SITE(176648), nullptr, uint32_t(0)); });
(void)({ const Value t269412 = x_111520; ({ const Value t269413[] = {Value((r4_111580 + (s3_111574 / 2.0))), Value((y_111575 + (s3_111574 * 0.5))), Value((s3_111574 * 0.22)), Value(M_PI), Value(G.TAU66_5443)}; invoke(t269412, NM(275), SITE(176649), t269413, uint32_t(5)); }); });
(void)({ const Value t269414 = x_111520; invoke(t269414, NM(291), SITE(176650), nullptr, uint32_t(0)); });
(void)({ const Value t269415 = TX(200); set(x_111520, NM(27), t269415, SITE(176651)); t269415; });
for (Walk t269416(listed({Value((-1.0)), Value(1.0)})); t269416.next();) { Value d_111583 = t269416.now();
{
(void)({ const Value t269417 = x_111520; invoke(t269417, NM(119), SITE(176652), nullptr, uint32_t(0)); });
(void)({ const Value t269418 = x_111520; ({ const Value t269419[] = {Value(((r4_111580 + (s3_111574 / 2.0)) + ((num(d_111583) * s3_111574) * 0.22))), Value((y_111575 + (s3_111574 * 0.56))), Value((s3_111574 * 0.08)), Value((s3_111574 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269418, NM(324), SITE(176653), t269419, uint32_t(7)); }); });
(void)({ const Value t269420 = x_111520; invoke(t269420, NM(204), SITE(176654), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111584 = ({ Value t269422 = ({ const Value t269421[] = {get(A3_111526, NM(166), SITE(176655))}; call(X_111524, undefined, t269421, uint32_t(1)); }); add(t269422, Value((2.86 * num(k_111523)))); });
if ((less(add(a2_111584, Value((0.15 * num(k_111523)))), w_111521, 0) && !truthy(get(self, NM(2038), SITE(176656))))) {
{
(void)({ double t269423 = (num(W9_111528) - (1.2 * num(k_111523))); double t269424 = (0.155 * num(k_111523)); double t269425 = (0.5 * num(k_111523)); f19411(a2_111584, Value(t269423), Value(t269424), Value(t269425), TX(828), G.INK8_5445, Value(0.8), Value(2.5), x_111520); });
(void)({ Value t269426 = add(a2_111584, Value((0.048 * num(k_111523)))); double t269427 = (num(W9_111528) - (1.28 * num(k_111523))); double t269428 = (0.06 * num(k_111523)); double t269429 = (0.09 * num(k_111523)); f19411(t269426, Value(t269427), Value(t269428), Value(t269429), G.DARK16_5449, null, undefined, undefined, x_111520); });
(void)({ const Value t269430 = TX(2781); set(x_111520, NM(27), t269430, SITE(176657)); t269430; });
(void)({ const Value t269431 = x_111520; ({ const Value t269432[] = {add(a2_111584, Value((0.032 * num(k_111523)))), Value((num(W9_111528) - (1.0 * num(k_111523)))), Value((0.09 * num(k_111523))), Value((0.1 * num(k_111523)))}; invoke(t269431, NM(46), SITE(176658), t269432, uint32_t(4)); }); });
}
}
}
bool stand9_111581 = ((num(get(self, NM(2257), SITE(176659))) * 0.53) > 1.9);
double pw_111582 = ({ double t269435 = (1.5 * num(k_111523)); Jmin(t269435, ({ double t269434 = (e_111573 - num(({ const Value t269433[] = {get(A3_111526, NM(166), SITE(176660))}; call(X_111524, undefined, t269433, uint32_t(1)); }))); (t269434 - (3.2 * num(k_111523))); })); });
if (({ double t269436 = pw_111582; (t269436 > (1.05 * num(k_111523))); })) {
{
if (stand9_111581) {
(void)(pw_111582 = ({ double t269437 = pw_111582; Jmin(t269437, ((((num(B14_111529) - (1.28 * num(k_111523))) - top3_111530) - 5.0) / 0.56)); }));
}
double px3_111585 = ({ double t269438 = (e_111573 - pw_111582); (t269438 - (0.02 * num(k_111523))); }); double ph_111586 = (pw_111582 * 0.56); double py2_111587 = Jmax((top3_111530 + 5.0), ((num(W9_111528) - (2.62 * num(k_111523))) - (ph_111586 * 0.3)));
(void)({ double t269439 = pw_111582; f19411(Value(px3_111585), Value(py2_111587), Value(t269439), Value(ph_111586), TX(441), G.INK8_5445, Value(1.3), Value(0.5), x_111520); });
(void)({ double t269441 = ({ double t269440 = (px3_111585 + (pw_111582 * 0.5)); (t269440 - ((1.14 * pw_111582) * 0.185)); }); double t269442 = (pw_111582 * 0.185); f301(x_111520, Value(27.0), Value(t269441), Value((py2_111587 + (ph_111586 * 0.7))), Value(t269442), made(SHAPE(998), {TX(403), TX(1891)})); });
if ((pw_111582 > 58.0)) {
{
(void)({ const Value t269443 = TX(14586); set(x_111520, NM(27), t269443, SITE(176661)); t269443; });
(void)({ const Value t269445 = ({ const Value t269444[] = {Value(Jmax(7.0, (pw_111582 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t269444, uint32_t(2)); }); set(x_111520, NM(26), t269445, SITE(176662)); t269445; });
(void)({ const Value t269446 = TX(11); set(x_111520, NM(31), t269446, SITE(176663)); t269446; });
(void)({ const Value t269447 = x_111520; ({ const Value t269448[] = {TX(14587), Value((px3_111585 + (pw_111582 / 2.0))), Value((py2_111587 + (ph_111586 * 0.92)))}; invoke(t269447, NM(33), SITE(176664), t269448, uint32_t(3)); }); });
}
}
}
}
if (stand9_111581) {
(void)({ const Value t269449 = self; ({ const Value t269450[] = {x_111520, Value((num(w_111521) - (0.95 * num(k_111523)))), B14_111529, k_111523, box11_111531, foot8_111532}; invoke(t269449, NM(891), SITE(176665), t269450, uint32_t(6)); }); });
}
}
(void)(G23_111533 = ({ const Value t269451 = x_111520; ({ const Value t269452[] = {Value(0.0), g_111525, Value(0.0), h4_111522}; invoke(t269451, NM(301), SITE(176666), t269452, uint32_t(4)); }); }));
(void)({ const Value t269453 = G23_111533; ({ const Value t269454[] = {Value(0.0), TX(6185)}; invoke(t269453, NM(45), SITE(176667), t269454, uint32_t(2)); }); });
(void)({ const Value t269455 = G23_111533; ({ const Value t269456[] = {Value(1.0), TX(2683)}; invoke(t269455, NM(45), SITE(176668), t269456, uint32_t(2)); }); });
(void)({ const Value t269457 = G23_111533; set(x_111520, NM(27), t269457, SITE(176669)); t269457; });
(void)({ const Value t269458 = x_111520; ({ const Value t269459[] = {Value(0.0), g_111525, w_111521, Value((num(h4_111522) - num(g_111525)))}; invoke(t269458, NM(46), SITE(176670), t269459, uint32_t(4)); }); });
Box* s2_111537 = box(Value(7.0));

{ double n3_111588 = double(i32(((num(w_111521) * (num(h4_111522) - num(g_111525))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t269461 = n3_111588; n3_111588 = (t269461 - 1.0); t269461; })); ) {
{
(void)({ const Value t269462 = ((f19414(s2_111537) < 0.5) ? TX(14588) : TX(949)); set(x_111520, NM(27), t269462, SITE(176671)); t269462; });
double r4_111589 = (0.5 + (f19414(s2_111537) * 1.1));
(void)({ const Value t269463 = x_111520; ({ const Value t269464[] = {Value((f19414(s2_111537) * num(w_111521))), ({ Value t269466 = add(g_111525, Value(3.0)); add(t269466, Value(({ double t269465 = f19414(s2_111537); (t269465 * (num(h4_111522) - num(g_111525))); }))); }), Value((r4_111589 * 1.6)), Value(r4_111589)}; invoke(t269463, NM(46), SITE(176672), t269464, uint32_t(4)); }); });
}
} }
(void)({ const Value t269467 = TX(4613); set(x_111520, NM(27), t269467, SITE(176673)); t269467; });
(void)({ const Value t269468 = x_111520; ({ const Value t269469[] = {Value(0.0), g_111525, w_111521, Value(1.2)}; invoke(t269468, NM(46), SITE(176674), t269469, uint32_t(4)); }); });
(void)({ const Value t269470 = TX(14061); set(x_111520, NM(27), t269470, SITE(176675)); t269470; });
(void)({ const Value t269471 = x_111520; ({ const Value t269472[] = {Value(0.0), add(g_111525, Value(1.2)), w_111521, Value(Jmax(1.0, (0.035 * num(k_111523))))}; invoke(t269471, NM(46), SITE(176676), t269472, uint32_t(4)); }); });
if (plane2_111527) {
return undefined;
}
double D11_111539 = (num(h4_111522) - num(g_111525)); Value rolls_111540 = get(self, NM(1186), SITE(176677)); Value ends4_111541 = Value(array());
for (Walk t269473(rolls_111540); t269473.next();) { Value a2_111590 = t269473.now();
{
Value c2_111591 = ({ const Value t269474[] = {get(a2_111590, NM(7), SITE(176678))}; call(X_111524, undefined, t269474, uint32_t(1)); }); double l_111592 = (num(c2_111591) - (0.92 * num(k_111523))); Value r4_111593 = add(c2_111591, Value((0.92 * num(k_111523))));
if (truthy(({ const Value t269478 = lengthOf(ends4_111541, SITE(176679)); !truthy(t269478) ? t269478 : Value(less(Value(l_111592), ({ Value t269477 = element(({ const Value t269475 = ends4_111541; ({ const Value t269476[] = {Value((-1.0))}; invoke(t269475, NM(81), SITE(176680), t269476, uint32_t(1)); }); }), 1.0); add(t269477, Value((0.2 * num(k_111523)))); }), 0)); }))) {
(void)({ const Value t269481 = r4_111593; put(({ const Value t269479 = ends4_111541; ({ const Value t269480[] = {Value((-1.0))}; invoke(t269479, NM(81), SITE(176681), t269480, uint32_t(1)); }); }), Value(1.0), t269481); t269481; });
} else {
(void)({ const Value t269482 = ends4_111541; ({ const Value t269483[] = {listed({Value(l_111592), r4_111593})}; invoke(t269482, NM(2), SITE(176682), t269483, uint32_t(1)); }); });
}
}
}
for (Walk t269484(ends4_111541); t269484.next();) { const Value t269485 = listOf(t269484.now()); Value l_111594 = element(t269485, 0.0); Value r4_111595 = element(t269485, 1.0);
{
(void)(G23_111533 = ({ const Value t269486 = x_111520; ({ const Value t269487[] = {Value(0.0), g_111525, Value(0.0), h4_111522}; invoke(t269486, NM(301), SITE(176683), t269487, uint32_t(4)); }); }));
(void)({ const Value t269488 = G23_111533; ({ const Value t269489[] = {Value(0.0), TX(14589)}; invoke(t269488, NM(45), SITE(176684), t269489, uint32_t(2)); }); });
(void)({ const Value t269490 = G23_111533; ({ const Value t269491[] = {Value(1.0), TX(14590)}; invoke(t269490, NM(45), SITE(176685), t269491, uint32_t(2)); }); });
(void)({ const Value t269492 = G23_111533; set(x_111520, NM(27), t269492, SITE(176686)); t269492; });
(void)({ const Value t269493 = x_111520; ({ const Value t269494[] = {l_111594, g_111525, Value((num(r4_111595) - num(l_111594))), Value((D11_111539 - (0.05 * num(k_111523))))}; invoke(t269493, NM(46), SITE(176687), t269494, uint32_t(4)); }); });
(void)({ const Value t269495 = TX(4200); set(x_111520, NM(289), t269495, SITE(176688)); t269495; });
(void)({ const double t269496 = 1.0; set(x_111520, NM(290), Value(t269496), SITE(176689)); t269496; });
(void)({ const Value t269497 = x_111520; ({ const Value t269498[] = {add(l_111594, Value(0.5)), add(g_111525, Value(0.5)), Value(((num(r4_111595) - num(l_111594)) - 1.0)), Value(((D11_111539 - (0.05 * num(k_111523))) - 1.0))}; invoke(t269497, NM(607), SITE(176690), t269498, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2217), SITE(176691)), NM(2009), SITE(176692)), Value(2.0)) && less(lengthOf(rolls_111540, SITE(176693)), Value(1.0), 1))) {
{
Value a2_111596 = ({ const Value t269499[] = {get(element(rolls_111540, 0.0), NM(7), SITE(176694))}; call(X_111524, undefined, t269499, uint32_t(1)); }); Value b_111597 = ({ const Value t269500[] = {get(({ const Value t269501 = rolls_111540; ({ const Value t269502[] = {Value((-1.0))}; invoke(t269501, NM(81), SITE(176695), t269502, uint32_t(1)); }); }), NM(7), SITE(176696))}; call(X_111524, undefined, t269500, uint32_t(1)); }); Value y_111598 = add(g_111525, Value((G.DRUM_5444 * num(k_111523))));
(void)({ const Value t269503 = TX(14591); set(x_111520, NM(27), t269503, SITE(176697)); t269503; });
(void)({ const Value t269504 = x_111520; ({ const Value t269505[] = {a2_111596, Value((num(y_111598) - (0.09 * num(k_111523)))), Value((num(b_111597) - num(a2_111596))), Value((0.18 * num(k_111523)))}; invoke(t269504, NM(46), SITE(176698), t269505, uint32_t(4)); }); });
(void)({ double t269506 = (num(y_111598) - (0.035 * num(k_111523))); double t269507 = (num(b_111597) - num(a2_111596)); double t269508 = (0.07 * num(k_111523)); Value t269509 = G.STEEL12_5448; f19411(a2_111596, Value(t269506), Value(t269507), Value(t269508), t269509, G.INK8_5445, Value(0.7), Value(0.0), x_111520); });
}
}
for (Walk t269510(rolls_111540); t269510.next();) { Value a2_111599 = t269510.now();
{
Value c2_111600 = ({ const Value t269511[] = {get(a2_111599, NM(7), SITE(176699))}; call(X_111524, undefined, t269511, uint32_t(1)); }); Value y_111601 = add(g_111525, Value((G.DRUM_5444 * num(k_111523))));
(void)({ const Value t269512 = TX(14592); set(x_111520, NM(27), t269512, SITE(176700)); t269512; });
(void)({ const Value t269513 = G.INK8_5445; set(x_111520, NM(289), t269513, SITE(176701)); t269513; });
(void)({ const double t269514 = 0.8; set(x_111520, NM(290), Value(t269514), SITE(176702)); t269514; });
(void)({ const Value t269515 = x_111520; invoke(t269515, NM(119), SITE(176703), nullptr, uint32_t(0)); });
(void)({ const Value t269516 = x_111520; ({ const Value t269517[] = {Value((num(c2_111600) - (0.1 * num(k_111523)))), y_111601}; invoke(t269516, NM(326), SITE(176704), t269517, uint32_t(2)); }); });
(void)({ const Value t269518 = x_111520; ({ const Value t269519[] = {add(c2_111600, Value((0.1 * num(k_111523)))), y_111601}; invoke(t269518, NM(276), SITE(176705), t269519, uint32_t(2)); }); });
(void)({ const Value t269520 = x_111520; ({ const Value t269521[] = {add(c2_111600, Value((0.3 * num(k_111523)))), Value((num(h4_111522) - (0.05 * num(k_111523))))}; invoke(t269520, NM(276), SITE(176706), t269521, uint32_t(2)); }); });
(void)({ const Value t269522 = x_111520; ({ const Value t269523[] = {Value((num(c2_111600) - (0.3 * num(k_111523)))), Value((num(h4_111522) - (0.05 * num(k_111523))))}; invoke(t269522, NM(276), SITE(176707), t269523, uint32_t(2)); }); });
(void)({ const Value t269524 = x_111520; invoke(t269524, NM(277), SITE(176708), nullptr, uint32_t(0)); });
(void)({ const Value t269525 = x_111520; invoke(t269525, NM(204), SITE(176709), nullptr, uint32_t(0)); });
(void)({ const Value t269526 = x_111520; invoke(t269526, NM(291), SITE(176710), nullptr, uint32_t(0)); });
}
}
for (Walk t269527(ends4_111541); t269527.next();) { const Value t269528 = listOf(t269527.now()); Value l_111602 = element(t269528, 0.0); Value r4_111603 = element(t269528, 1.0);
{
Value cut3_111604 = ({ const Value t269531 = ({ const Value t269529 = rolls_111540; ({ const Value t269530[] = {Value(function(w19415, "", 1, {X_111524}, 2))}; invoke(t269529, NM(16), SITE(176711), t269530, uint32_t(1)); }); }); ({ const Value t269532[] = {Value(function(w19416, "", 1, {l_111602, r4_111603}, 2))}; invoke(t269531, NM(70), SITE(176712), t269532, uint32_t(1)); }); });
Value p_111605 = l_111602;
for (Walk t269533(({ Arr* t269534 = array(2); spread(t269534, cut3_111604); t269534->push(null); Value{t269534}; })); t269533.next();) { Value c2_111608 = t269533.now();
{
Value e_111609 = (equal(c2_111608, null) ? r4_111603 : Value((num(c2_111608) - (0.33 * num(k_111523)))));
if (less(e_111609, p_111605, 1)) {
{
(void)({ Value t269535 = p_111605; double t269536 = (num(g_111525) - 0.5); double t269537 = (num(e_111609) - num(p_111605)); double t269538 = Jmax(2.0, (0.05 * num(k_111523))); f19411(t269535, Value(t269536), Value(t269537), Value(t269538), TX(4199), G.INK8_5445, Value(0.6), Value(0.0), x_111520); });
{ Value u_111610 = add(p_111605, Value(1.0));
for (; ({ Value t269540 = u_111610; less(t269540, Value((num(e_111609) - 3.0)), 0); }); (void)(u_111610 = add(u_111610, Value(7.0)))) {
{
(void)({ const Value t269541 = TX(14593); set(x_111520, NM(27), t269541, SITE(176713)); t269541; });
(void)({ const Value t269542 = x_111520; ({ const Value t269543[] = {u_111610, add(g_111525, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_111523))))}; invoke(t269542, NM(46), SITE(176714), t269543, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111605 = (equal(c2_111608, null) ? r4_111603 : add(c2_111608, Value((0.33 * num(k_111523))))));
}
}
}
}
{
const Value t269544 = listOf(element(ends4_111541, 0.0)); Value l_111611 = element(t269544, 0.0); double y_111612 = ((num(h4_111522) - (0.05 * num(k_111523))) - 1.0);
(void)({ const Value t269545 = TX(1867); set(x_111520, NM(27), t269545, SITE(176715)); t269545; });
(void)({ const Value t269546 = x_111520; ({ const Value t269547[] = {add(l_111611, Value((0.13 * num(k_111523)))), Value((y_111612 - (0.055 * num(k_111523)))), Value((0.075 * num(k_111523))), Value((0.055 * num(k_111523)))}; invoke(t269546, NM(46), SITE(176716), t269547, uint32_t(4)); }); });
(void)({ const Value t269548 = TX(14589); set(x_111520, NM(27), t269548, SITE(176717)); t269548; });
(void)({ const Value t269549 = x_111520; ({ const Value t269550[] = {add(l_111611, Value((0.15 * num(k_111523)))), Value((y_111612 - (0.055 * num(k_111523)))), Value((0.035 * num(k_111523))), Value((0.02 * num(k_111523)))}; invoke(t269549, NM(46), SITE(176718), t269550, uint32_t(4)); }); });
}
return undefined;
}
// drums 163787
Value w19430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111682 = c[0]; 
const Value t269741 = get(self, NM(296), SITE(176859)); needObject(t269741); Value k_111683 = get(t269741, NM(152), SITE(176860)); Value X_111684 = get(t269741, NM(481), SITE(176861)); Value g_111685 = get(get(self, NM(296), SITE(176862)), NM(8), SITE(176863)); double R6_111686 = (G.DRUM_5444 * num(k_111683)); Value blur3_111687 = ({ const Value t269742[] = {Value(((num(({ const Value t269743 = get(self, NM(1119), SITE(176864)); truthy(t269743) ? t269743 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp29_5442, undefined, t269742, uint32_t(1)); }); double a0_111688 = ({ double t269745 = (-num(({ const Value t269744 = get(self, NM(762), SITE(176865)); truthy(t269744) ? t269744 : Value(0.0); }))); (t269745 / G.DRUM_5444); });
for (Walk t269746(get(self, NM(1186), SITE(176866))); t269746.next();) { Value a2_111689 = t269746.now();
{
Value c2_111690 = ({ const Value t269747[] = {get(a2_111689, NM(7), SITE(176867))}; call(X_111684, undefined, t269747, uint32_t(1)); }); Value y_111691 = add(add(g_111685, Value(R6_111686)), Value(0.6));
(void)({ const Value t269748 = x_111682; invoke(t269748, NM(35), SITE(176868), nullptr, uint32_t(0)); });
(void)({ const Value t269749 = x_111682; invoke(t269749, NM(119), SITE(176869), nullptr, uint32_t(0)); });
(void)({ const Value t269750 = x_111682; ({ const Value t269751[] = {c2_111690, y_111691, Value(R6_111686), Value(0.0), Value(G.TAU66_5443)}; invoke(t269750, NM(275), SITE(176870), t269751, uint32_t(5)); }); });
Value G23_111692 = ({ const Value t269752 = x_111682; ({ const Value t269753[] = {Value((num(c2_111690) - R6_111686)), Value((num(y_111691) - R6_111686)), add(c2_111690, Value(R6_111686)), add(y_111691, Value(R6_111686))}; invoke(t269752, NM(301), SITE(176871), t269753, uint32_t(4)); }); });
(void)({ const Value t269754 = G23_111692; ({ const Value t269755[] = {Value(0.0), TX(12157)}; invoke(t269754, NM(45), SITE(176872), t269755, uint32_t(2)); }); });
(void)({ const Value t269756 = G23_111692; ({ const Value t269757[] = {Value(0.5), TX(4321)}; invoke(t269756, NM(45), SITE(176873), t269757, uint32_t(2)); }); });
(void)({ const Value t269758 = G23_111692; ({ const Value t269759[] = {Value(1.0), TX(4200)}; invoke(t269758, NM(45), SITE(176874), t269759, uint32_t(2)); }); });
(void)({ const Value t269760 = G23_111692; set(x_111682, NM(27), t269760, SITE(176875)); t269760; });
(void)({ const Value t269761 = x_111682; invoke(t269761, NM(204), SITE(176876), nullptr, uint32_t(0)); });
(void)({ const Value t269762 = G.INK8_5445; set(x_111682, NM(289), t269762, SITE(176877)); t269762; });
(void)({ const double t269763 = 1.0; set(x_111682, NM(290), Value(t269763), SITE(176878)); t269763; });
(void)({ const Value t269764 = x_111682; invoke(t269764, NM(291), SITE(176879), nullptr, uint32_t(0)); });
(void)({ const Value t269765 = x_111682; invoke(t269765, NM(119), SITE(176880), nullptr, uint32_t(0)); });
(void)({ const Value t269766 = x_111682; ({ const Value t269767[] = {c2_111690, y_111691, Value((R6_111686 * 0.86)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269766, NM(275), SITE(176881), t269767, uint32_t(5)); }); });
(void)({ const Value t269768 = TX(23); set(x_111682, NM(27), t269768, SITE(176882)); t269768; });
(void)({ const Value t269769 = x_111682; invoke(t269769, NM(204), SITE(176883), nullptr, uint32_t(0)); });
(void)({ const Value t269770 = glue({TX(14602), Value((0.75 * (1.0 - num(blur3_111687)))), TX(22)}); set(x_111682, NM(27), t269770, SITE(176884)); t269770; });
{ double n3_111693 = 0.0;
for (; (n3_111693 < 5.0); (n3_111693 = (n3_111693 + 1.0))) {
{
double u_111694 = (a0_111688 + (({ double t269772 = n3_111693; (t269772 * G.TAU66_5443); }) / 5.0));
(void)({ const Value t269773 = x_111682; invoke(t269773, NM(119), SITE(176885), nullptr, uint32_t(0)); });
(void)({ const Value t269774 = x_111682; ({ const Value t269775[] = {c2_111690, y_111691, Value((R6_111686 * 0.84)), Value(u_111694), Value((u_111694 + 0.42))}; invoke(t269774, NM(275), SITE(176886), t269775, uint32_t(5)); }); });
(void)({ const Value t269776 = x_111682; ({ const Value t269777[] = {c2_111690, y_111691, Value((R6_111686 * 0.5)), Value((u_111694 + 0.36)), Value((u_111694 + 0.06)), Value(true)}; invoke(t269776, NM(275), SITE(176887), t269777, uint32_t(6)); }); });
(void)({ const Value t269778 = x_111682; invoke(t269778, NM(277), SITE(176888), nullptr, uint32_t(0)); });
(void)({ const Value t269779 = x_111682; invoke(t269779, NM(204), SITE(176889), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111687)) {
{
(void)({ const Value t269780 = x_111682; invoke(t269780, NM(119), SITE(176890), nullptr, uint32_t(0)); });
(void)({ const Value t269781 = x_111682; ({ const Value t269782[] = {c2_111690, y_111691, Value((R6_111686 * 0.84)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269781, NM(275), SITE(176891), t269782, uint32_t(5)); }); });
(void)({ const Value t269783 = glue({TX(14602), Value((0.3 * num(blur3_111687))), TX(22)}); set(x_111682, NM(27), t269783, SITE(176892)); t269783; });
(void)({ const Value t269784 = x_111682; invoke(t269784, NM(204), SITE(176893), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269785 = glue({TX(14603), Value((1.0 - (0.8 * num(blur3_111687)))), TX(22)}); set(x_111682, NM(289), t269785, SITE(176894)); t269785; });
(void)({ const double t269786 = Jmax(1.4, (0.035 * num(k_111683))); set(x_111682, NM(290), Value(t269786), SITE(176895)); t269786; });
(void)({ const Value t269787 = x_111682; invoke(t269787, NM(119), SITE(176896), nullptr, uint32_t(0)); });
(void)({ const Value t269788 = x_111682; ({ const Value t269789[] = {c2_111690, y_111691, Value((R6_111686 * 0.93)), Value((a0_111688 - 0.13)), Value((a0_111688 + 0.13))}; invoke(t269788, NM(275), SITE(176897), t269789, uint32_t(5)); }); });
(void)({ const Value t269790 = x_111682; invoke(t269790, NM(291), SITE(176898), nullptr, uint32_t(0)); });
(void)({ const Value t269791 = x_111682; invoke(t269791, NM(119), SITE(176899), nullptr, uint32_t(0)); });
(void)({ const Value t269792 = x_111682; ({ const Value t269793[] = {c2_111690, y_111691, Value((R6_111686 * 0.5)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269792, NM(275), SITE(176900), t269793, uint32_t(5)); }); });
(void)({ const Value t269794 = TX(2784); set(x_111682, NM(27), t269794, SITE(176901)); t269794; });
(void)({ const Value t269795 = x_111682; invoke(t269795, NM(204), SITE(176902), nullptr, uint32_t(0)); });
if (less(get(self, NM(470), SITE(176903)), Value(0.04), 1)) {
{
(void)({ const Value t269796 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(470), SITE(176904)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(470), SITE(176905)))))) | i32(0.0))), TX(14604), Value((0.85 * num(get(self, NM(470), SITE(176906))))), TX(22)}); set(x_111682, NM(27), t269796, SITE(176907)); t269796; });
(void)({ const Value t269797 = x_111682; invoke(t269797, NM(119), SITE(176908), nullptr, uint32_t(0)); });
(void)({ const Value t269798 = x_111682; ({ const Value t269799[] = {c2_111690, y_111691, Value((R6_111686 * 0.46)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269798, NM(275), SITE(176909), t269799, uint32_t(5)); }); });
(void)({ const Value t269800 = x_111682; invoke(t269800, NM(204), SITE(176910), nullptr, uint32_t(0)); });
}
}
{ double n3_111695 = 0.0;
for (; (n3_111695 < 8.0); (n3_111695 = (n3_111695 + 1.0))) {
{
double u_111696 = (({ double t269802 = n3_111695; (t269802 * G.TAU66_5443); }) / 8.0);
(void)({ const Value t269803 = TX(14605); set(x_111682, NM(27), t269803, SITE(176911)); t269803; });
(void)({ const Value t269804 = x_111682; invoke(t269804, NM(119), SITE(176912), nullptr, uint32_t(0)); });
(void)({ const Value t269805 = x_111682; ({ const Value t269806[] = {add(c2_111690, Value(((std::cos(u_111696) * R6_111686) * 0.34))), add(y_111691, Value(((std::sin(u_111696) * R6_111686) * 0.34))), Value((R6_111686 * 0.09)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269805, NM(275), SITE(176913), t269806, uint32_t(5)); }); });
(void)({ const Value t269807 = x_111682; invoke(t269807, NM(204), SITE(176914), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t269808 = x_111682; invoke(t269808, NM(119), SITE(176915), nullptr, uint32_t(0)); });
(void)({ const Value t269809 = x_111682; ({ const Value t269810[] = {c2_111690, y_111691, Value((R6_111686 * 0.13)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269809, NM(275), SITE(176916), t269810, uint32_t(5)); }); });
(void)({ const Value t269811 = TX(2782); set(x_111682, NM(27), t269811, SITE(176917)); t269811; });
(void)({ const Value t269812 = x_111682; invoke(t269812, NM(204), SITE(176918), nullptr, uint32_t(0)); });
(void)({ const Value t269813 = G.INK8_5445; set(x_111682, NM(289), t269813, SITE(176919)); t269813; });
(void)({ const double t269814 = 0.8; set(x_111682, NM(290), Value(t269814), SITE(176920)); t269814; });
(void)({ const Value t269815 = x_111682; invoke(t269815, NM(291), SITE(176921), nullptr, uint32_t(0)); });
(void)({ const Value t269816 = x_111682; invoke(t269816, NM(40), SITE(176922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// id 164388
Value w19461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270572 = ({ const Value t270571 = get(self, NM(4191), SITE(177547)); truthy(t270571) ? t270571 : ({ Value t270570 = G.LANDS3_4407; element(t270570, ({ const Value t270569 = get(get(self, NM(3870), SITE(177548)), NM(80), SITE(177549)); !t270569.none() ? t270569 : ({ Value t270566; t270566 = ({ const Value t270568 = ({ const Value t270567 = get(get(self, NM(3870), SITE(177550)), NM(515), SITE(177551)); if (t270567.none()) goto L270565; get(t270567, NM(104), SITE(177552)); }); if (t270568.none()) goto L270565; get(t270568, NM(80), SITE(177553)); }); L270565: t270566; }); })); }); }); truthy(t270572) ? t270572 : TX(3336); });
}
// ahead2 166213
Value w19653(const Call& c) { (void)c;     Value a2_112881 = c[0]; Value b_112882 = c[1]; 
return (!truthy(a2_112881) ? b_112882 : ((!truthy(b_112882) || ({ Value t272852 = get(a2_112881, NM(473), SITE(179652)); less(t272852, get(b_112882, NM(473), SITE(179653)), 0); })) ? a2_112881 : b_112882));
}
// visit 167850
Value w19778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113557 = c[0]; 
(void)({ const Value t275139 = self; invoke(t275139, NM(137), SITE(181849), nullptr, uint32_t(0)); });
(void)({ const Value t275141 = self; Value t275140 = get(t275141, NM(690), SITE(181850)); if (t275140.none()) { t275140 = made(SHAPE(2742), {get(self, NM(76), SITE(181852)), get(self, NM(400), SITE(181853)), get(self, NM(1316), SITE(181854)), get(self, NM(1912), SITE(181855)), get(self, NM(2603), SITE(181856)), get(self, NM(1124), SITE(181857)), made(SHAPE(2743), {get(self, NM(502), SITE(181858)), get(self, NM(633), SITE(181859)), get(get(self, NM(76), SITE(181860)), NM(668), SITE(181861)), get(get(self, NM(2475), SITE(181862)), NM(219), SITE(181863))})}); set(t275141, NM(690), t275140, SITE(181851)); } t275140; });
Value H7_113558 = get(self, NM(690), SITE(181864)); Value land3_113559 = ({ const Value t275142 = get(o_113557, NM(104), SITE(181865)); !t275142.none() ? t275142 : get(get(H7_113558, NM(76), SITE(181866)), NM(104), SITE(181867)); });
Box* n3_113560 = box(Value(0.0));
(void)({ const Value t275145 = ({ Obj* t275143 = object(3); copyInto(t275143, get(H7_113558, NM(76), SITE(181868))); t275143->put(NM(104), land3_113559); t275143->put(NM(668), ({ const Value t275144 = get(o_113557, NM(4), SITE(181869)); !t275144.none() ? t275144 : get(get(H7_113558, NM(76), SITE(181870)), NM(668), SITE(181871)); })); Value{t275143}; }); set(self, NM(76), t275145, SITE(181872)); t275145; });
(void)({ const Value t275148 = ({ Obj* t275146 = object(1); copyInto(t275146, (truthy(get(o_113557, NM(81), SITE(181878))) ? Value(object()) : (equal(land3_113559, get(get(H7_113558, NM(76), SITE(181876)), NM(104), SITE(181877))) ? get(H7_113558, NM(400), SITE(181873)) : ({ Value t275147 = get(H7_113558, NM(1316), SITE(181874)); element(t275147, get(element(G.LANDS2_4153, land3_113559), NM(80), SITE(181875))); })))); Value{t275146}; }); set(self, NM(400), t275148, SITE(181879)); t275148; });
if (truthy(get(o_113557, NM(81), SITE(181880)))) {
(void)({ Value t275150 = get(self, NM(400), SITE(181882)); ({ const Value t275149 = get(o_113557, NM(516), SITE(181881)); set(t275150, NM(516), t275149, SITE(181883)); t275149; }); });
} else {
(void)({ const Value t275152 = get(self, NM(400), SITE(181886)); Value t275151 = get(t275152, NM(516), SITE(181884)); if (t275151.none()) { t275151 = get(o_113557, NM(516), SITE(181887)); set(t275152, NM(516), t275151, SITE(181885)); } t275151; });
}
(void)({ const Value t275154 = (truthy(get(o_113557, NM(81), SITE(181893))) ? Value(5000.0) : (equal(land3_113559, get(get(H7_113558, NM(76), SITE(181891)), NM(104), SITE(181892))) ? get(H7_113558, NM(1912), SITE(181888)) : ({ const Value t275153 = get(get(self, NM(400), SITE(181889)), NM(103), SITE(181890)); !t275153.none() ? t275153 : Value(1200.0); }))); set(self, NM(1912), t275154, SITE(181894)); t275154; });
(void)({ const Value t275156 = (equal(land3_113559, get(get(H7_113558, NM(76), SITE(181898)), NM(104), SITE(181899))) ? get(H7_113558, NM(2603), SITE(181895)) : ({ const Value t275155 = get(get(self, NM(400), SITE(181896)), NM(2603), SITE(181897)); !t275155.none() ? t275155 : Value(0.0); })); set(self, NM(2603), t275156, SITE(181900)); t275156; });
(void)({ const Value t275157 = made(SHAPE(2744), {get(o_113557, NM(654), SITE(181901)), get(o_113557, NM(502), SITE(181902)), Value(function(w19779, "rnd", 0, {o_113557, Value(reinterpret_cast<uint64_t>(n3_113560), 0)}, 2))}); set(self, NM(1128), t275157, SITE(181903)); t275157; });
(void)({ const Value t275158 = null; set(self, NM(515), t275158, SITE(181904)); t275158; });
(void)({ const Value t275159 = self; invoke(t275159, NM(137), SITE(181905), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_113557, NM(140), SITE(181906)), null)) {
(void)({ const Value t275160 = get(o_113557, NM(140), SITE(181907)); set(self, NM(633), t275160, SITE(181908)); t275160; });
}
return undefined;
}
// function 168395
Value w19826(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113702 = c[0]; Value v2_113703 = c[1]; 
return ({ const Value t276002 = get(self, NM(3876), SITE(182888)); ({ const Value t276003[] = {TX(3010), made(SHAPE(1211), {k_113702, v2_113703})}; invoke(t276002, NM(2539), SITE(182889), t276003, uint32_t(2)); }); });
}
// wear 168563
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113782 = restArgs(c, 0); 
(void)({ Arr* t276283 = array(1); spread(t276283, a2_113782); const Value t276283r = call(G.wear_112, undefined, t276283->a, uint32_t(t276283->n)); keep(t276283); t276283r; });
return undefined;
}
// lit8 168660
Value f19856(double on14_113873, Value x_113839) { 
(void)({ const Value t276547 = (truthy(on14_113873) ? TX(15) : TX(496)); set(x_113839, NM(37), t276547, SITE(183617)); t276547; });
(void)({ const double t276548 = (truthy(on14_113873) ? 5.0 : 0.0); set(x_113839, NM(25), Value(t276548), SITE(183618)); t276548; });
return undefined;
}
// on14 168861
Value w19879(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113912 = c.fn->held_()[0]; const Value y2_114016 = c.fn->held_()[1];  Value X_114035 = c[0]; 
return ({ const Value t277297 = inside13_113912; !truthy(t277297) ? t277297 : ({ const Value t277295 = get(self, NM(1603), SITE(184564)); ({ const Value t277296[] = {element(X_114035, 0.0), Value((num(y2_114016) - 10.0)), element(X_114035, 1.0), add(y2_114016, Value(1.0))}; invoke(t277295, NM(176), SITE(184565), t277296, uint32_t(4)); }); }); });
}
// function 169112
Value w19913(const Call& c) { (void)c;     Value q2_114149 = c[0]; 
return listed({element(q2_114149, 0.0), element(q2_114149, 1.0), element(q2_114149, 3.0), element(q2_114149, 4.0)});
}
// $2 169578
Value f19954(Value q2_114349, Value el2_114327) { 
return ({ const Value t277915 = el2_114327; ({ const Value t277916[] = {q2_114349}; invoke(t277915, NM(2586), SITE(185037), t277916, uint32_t(1)); }); });
}
// run9 170059
Value f20001(Value y02_114558, Value y12_114559, Value l_114560, Value x_114549) { 
Value g_114561 = ({ const Value t278468 = x_114549; ({ const Value t278469[] = {Value(0.0), y02_114558, Value(0.0), y12_114559}; invoke(t278468, NM(301), SITE(185596), t278469, uint32_t(4)); }); });
for (Walk t278470(l_114560); t278470.next();) { const Value t278471 = listOf(t278470.now()); Value a2_114562 = element(t278471, 0.0); Value c2_114563 = element(t278471, 1.0);
(void)({ const Value t278472 = g_114561; ({ const Value t278473[] = {a2_114562, c2_114563}; invoke(t278472, NM(45), SITE(185597), t278473, uint32_t(2)); }); });
}
return g_114561;
}
// function 170111
Value w20008(const Call& c) { (void)c;     Value a2_114579 = c[0]; 
return listed({element(a2_114579, 0.0), element(a2_114579, 2.0)});
}
// function 171231
Value w20098(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114945 = c.fn->held_()[0]; Box* n3_114946 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t279888[] = {seed2_114945, Value(513.0), (n3_114946->v = Value((num(n3_114946->v) + 1.0)))}; call(G.hash_268, undefined, t279888, uint32_t(3)); });
}
// then 172261
Value w20155(const Call& c) { (void)c;     Value x_115138 = c[0]; Value k_115139 = c[1]; 
return (equal(k_115139, TX(9)) ? listed({listed({TX(248), TX(14966)}), listed({TX(2), TX(14967)})}) : listed({listed({TX(248), TX(14966)}), listed({TX(2), TX(14968)})}));
}
// none 172533
Value w20238(const Call& c) { (void)c;     Value x_115219 = c[0]; Value D11_115220 = c[1]; 
(void)f5675(x_115219, TX(2), D11_115220);
return (equal(get(get(x_115219, NM(116), SITE(187721)), NM(2210), SITE(187722)), TX(3233)) ? TX(15316) : TX(15317));
}
// tease 172543
Value w20239(const Call& c) { (void)c;      
return TX(15318);
}
// carName 173724
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value i_115461 = c[0]; 
return ({ const Value t280642 = ({ Value t280640; t280640 = ({ const Value t280641 = element(G.T5_5772, i_115461); if (t280641.none()) goto L280639; get(t280641, NM(91), SITE(188050)); }); L280639: t280640; }); truthy(t280642) ? t280642 : add(TX(15938), i_115461); });
}
// function 173990
Value w20526(const Call& c) { (void)c;     Value x_115586 = c[0]; Value y_115587 = c[1]; 
return Value((num(x_115586) - num(y_115587)));
}
// function 174104
Value w20550(const Call& c) { (void)c;     const Value t280952 = listOf(c[0]); Value n3_115636 = element(t280952, 0.0); Value name_115637 = element(t280952, 1.0); Value note2_115638 = element(t280952, 2.0); Value price2_115639 = element(t280952, 3.0); Value joke_115640 = element(t280952, 4.0); Value too_115641 = element(t280952, 5.0); 
return made(SHAPE(2826), {n3_115636, name_115637, note2_115638, price2_115639, Value(!!truthy(joke_115640)), listed({TX(2744), too_115641}), Value(true)});
}
// ok 174573
Value w20677(const Call& c) { (void)c;     Value s2_115780 = c[0]; 
return ({ const bool t281235 = (!truthy(get(get(s2_115780, NM(2158), SITE(188471)), NM(2327), SITE(188472))) && !truthy(get(get(s2_115780, NM(2158), SITE(188473)), NM(1193), SITE(188474)))); !t281235 ? Value(t281235) : lengthOf(get(s2_115780, NM(1516), SITE(188475)), SITE(188476)); });
}
// dyno 174934
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115916 = c[0]; Value id_115917 = c[1]; 
(void)({ const Value t281698[] = {s2_115916}; call(G.free2_5944, undefined, t281698, uint32_t(1)); });
Value c2_115918 = ({ const Value t281699[] = {s2_115916, id_115917}; call(G.own8_5871, undefined, t281699, uint32_t(2)); });
(void)({ const Value t281700[] = {({ const Value t281702 = c2_115918; !truthy(t281702) ? t281702 : ({ const Value t281701[] = {s2_115916, c2_115918}; call(G.ready6_5868, undefined, t281701, uint32_t(2)); }); }), TX(3422)}; call(G.need2_5943, undefined, t281700, uint32_t(2)); });
(void)({ const Value t281703[] = {s2_115916, Value(200.0)}; call(G.cash_5946, undefined, t281703, uint32_t(2)); });
(void)({ const Value t281704[] = {s2_115916}; call(G.evening_5945, undefined, t281704, uint32_t(1)); });
(void)f5776(s2_115916, Value((-200.0)), TX(3206));
(void)({ const Value t281705[] = {s2_115916, TX(3011), get(c2_115918, NM(532), SITE(188820)), TX(3177), listed({TX(16087), TX(1131)}), Value(6.0), Value(false)}; call(G.show3_5940, undefined, t281705, uint32_t(7)); });
if (truthy(get(c2_115918, NM(2161), SITE(188821)))) {
{
(void)({ const Value t281706 = G.W8_6022; ({ const Value t281707[] = {s2_115916, c2_115918, TX(3011)}; invoke(t281706, NM(2139), SITE(188822), t281707, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281708 = G.W8_6022; ({ const Value t281709[] = {s2_115916, c2_115918}; invoke(t281708, NM(446), SITE(188823), t281709, uint32_t(2)); }); });
for (Walk t281710(get(c2_115918, NM(2147), SITE(188824))); t281710.next();) { Value x_115920 = t281710.now();
if (truthy(({ const Value t281711 = listed({TX(3028), TX(3029), TX(3183)}); ({ const Value t281712[] = {get(({ Value t281713 = G.FAULTS_5789; element(t281713, get(x_115920, NM(116), SITE(188825))); }), NM(1946), SITE(188826))}; invoke(t281711, NM(443), SITE(188827), t281712, uint32_t(1)); }); }))) {
(void)({ const bool t281715 = ({ const bool t281714 = true; set(x_115920, NM(2131), Value(t281714), SITE(188828)); t281714; }); set(x_115920, NM(833), Value(t281715), SITE(188829)); t281715; });
}
}
(void)({ const Value t281717 = ({ const Value t281716[] = {s2_115916}; call(G.stamp2_5870, undefined, t281716, uint32_t(1)); }); set(c2_115918, NM(2066), t281717, SITE(188830)); t281717; });
if (truthy(get(c2_115918, NM(845), SITE(188831)))) {
(void)({ const bool t281718 = true; set(get(c2_115918, NM(845), SITE(188832)), NM(1336), Value(t281718), SITE(188833)); t281718; });
}
Value k_115919 = ({ Value t281719 = G.CARS6_5767; element(t281719, get(c2_115918, NM(532), SITE(188834))); });
(void)({ const Value t281720[] = {s2_115916, glue({TX(16088), ({ const Value t281721[] = {get(c2_115918, NM(532), SITE(188835))}; call(G.the_5777, undefined, t281721, uint32_t(1)); }), TX(3039), ((less(get(k_115919, NM(886), SITE(188839)), Value(0.02), 1) && ({ Value t281725 = get(c2_115918, NM(2155), SITE(188840)); !equal(t281725, get(k_115919, NM(2155), SITE(188841))); })) ? glue({TX(16089), ({ const Value t281722[] = {({ const Value t281723[] = {get(c2_115918, NM(532), SITE(188836)), get(k_115919, NM(2155), SITE(188837))}; call(G.finalName_5952, undefined, t281723, uint32_t(2)); })}; call(G.low6_5831, undefined, t281722, uint32_t(1)); }), TX(16090), ({ const Value t281724[] = {get(k_115919, NM(886), SITE(188838))}; call(G.sec5_5758, undefined, t281724, uint32_t(1)); }), TX(16091)}) : TX(16092))})}; call(G.note_5833, undefined, t281720, uint32_t(2)); });
return undefined;
}
// function 175179
Value w20772(const Call& c) { (void)c;     Value l_116012 = c[0]; 
return get(l_116012, NM(2105), SITE(189232));
}
// clampDial 175998
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value e_116175 = c[0]; Value v_116176 = c[1]; 
Value c2_116177 = ({ Value t282633 = G.CLASSES_5803; element(t282633, get(e_116175, NM(2310), SITE(189546))); });
return ({ const Value t282634[] = {(truthy(({ const Value t282636 = c2_116177; !truthy(t282636) ? t282636 : Value(equal(get(e_116175, NM(1458), SITE(189549)), Value(2.0))); })) ? ({ const Value t282635[] = {v_116176, get(c2_116177, NM(319), SITE(189547)), get(c2_116177, NM(320), SITE(189548))}; call(G.clamp43_5752, undefined, t282635, uint32_t(3)); }) : v_116176)}; call(G.r2_5753, undefined, t282634, uint32_t(1)); });
}
// function 176729
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116336 = c[0]; 
return ({ const Value t283281[] = {q2_116336}; call(G.sec5_5758, undefined, t283281, uint32_t(1)); });
}
// function 176792
Value w20971(const Call& c) { (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value f3_116437 = c[0]; 
return Value(!equal(f3_116437, get(c2_116397, NM(2155), SITE(190766))));
}
// function 177299
Value w21111(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_116757 = c.fn->held_()[0]; const Value S44_116756 = c.fn->held_()[1]; const Value car3_116753 = c.fn->held_()[2]; const Value broke_116754 = c.fn->held_()[3];   
Value t2_116760 = get(host5_116757, NM(219), SITE(192004));
if ((({ Value t284826 = get(S44_116756, NM(2542), SITE(192005)); equal(t284826, get(car3_116753, NM(532), SITE(192006))); }) && (less(get(t2_116760, NM(2001), SITE(192007)), Value(0.0), 2) || less(get(t2_116760, NM(2008), SITE(192008)), Value(0.0), 2)))) {
{
(void)({ const Value t284827[] = {get(self, NM(221), SITE(192010))}; call(global(NM(2556), SITE(192009)), undefined, t284827, uint32_t(1)); });
(void)({ const Value t284828[] = {Value(function(w21112, "", 0, {S44_116756, broke_116754}, 2)), Value(2600.0)}; call(global(NM(223), SITE(192011)), undefined, t284828, uint32_t(2)); });
}
}
return undefined;
}
// function 178134
Value w21191(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116936 = c.fn->held_()[0]; const Value i_116935 = c.fn->held_()[1]; const Value w_116934 = c.fn->held_()[2]; const Value paper2_116898 = c.fn->held_()[3];  Value p2_116937 = c[0]; 
(void)({ const Value t285287 = get(p2_116937, NM(7), SITE(192476)); invoke(t285287, NM(119), SITE(192477), nullptr, uint32_t(0)); });
{ double q2_116938 = 0.0;
for (; (q2_116938 <= 22.0); (q2_116938 = (q2_116938 + 1.0))) {
{
double e_116939 = ({ double t285289 = (q2_116938 / 22.0); (t285289 * num(G.TAU71_6059)); }); double m3_116940 = (num(r4_116936) * ({ double t285290 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116938 * 5.1)), i_116935))))); (t285290 + (truthy(double(i32(q2_116938) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t285291 = get(p2_116937, NM(7), SITE(192478)); ({ const Value t285292[] = {Value((std::cos(e_116939) * m3_116940)), Value(Jmax(((-num(get(w_116934, NM(61), SITE(192479)))) + 0.004), (std::sin(e_116939) * m3_116940)))}; invoke(t285291, NM(276), SITE(192480), t285292, uint32_t(2)); }); });
}
} }
(void)({ const Value t285293 = get(p2_116937, NM(7), SITE(192481)); invoke(t285293, NM(277), SITE(192482), nullptr, uint32_t(0)); });
(void)({ Value t285297 = get(p2_116937, NM(7), SITE(192484)); ({ const Value t285296 = ({ const Value t285294 = p2_116937; ({ Arr* t285295 = array(5); t285295->push(Value((-num(r4_116936)))); t285295->push(r4_116936); t285295->push(r4_116936); t285295->push(Value((-num(r4_116936)))); spread(t285295, (truthy(paper2_116898) ? listed({listed({Value(0.0), TX(16814)}), listed({Value(0.35), TX(661)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4783)}), listed({Value(1.0), TX(435)})}))); const Value t285295r = invoke(t285294, NM(127), SITE(192483), t285295->a, uint32_t(t285295->n)); keep(t285295); t285295r; }); }); set(t285297, NM(27), t285296, SITE(192485)); t285296; }); });
(void)({ const Value t285298 = get(p2_116937, NM(7), SITE(192486)); invoke(t285298, NM(204), SITE(192487), nullptr, uint32_t(0)); });
(void)({ const Value t285299 = p2_116937; ({ const Value t285300[] = {Value(1.0), Value(0.008)}; invoke(t285299, NM(190), SITE(192488), t285300, uint32_t(2)); }); });
{ double q2_116941 = 0.0;
for (; (q2_116941 < 7.0); (q2_116941 = (q2_116941 + 1.0))) {
{
Value e_116942 = add(Value((q2_116941 * 0.9)), i_116935);
(void)({ const Value t285302 = p2_116937; ({ const Value t285303[] = {listed({listed({Value(((std::cos(num(e_116942)) * num(r4_116936)) * 0.25)), Value(((std::sin(num(e_116942)) * num(r4_116936)) * 0.25))}), listed({Value(((std::cos(num(add(e_116942, Value(0.25)))) * num(r4_116936)) * 0.82)), Value(((std::sin(num(add(e_116942, Value(0.25)))) * num(r4_116936)) * 0.82))})}), (truthy(paper2_116898) ? TX(16815) : TX(16816)), Value(0.009)}; invoke(t285302, NM(117), SITE(192489), t285303, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 178339
Value w21200(const Call& c) { (void)c;     Value c2_116984 = c[0]; 
return ({ const Value t285409 = c2_116984; ({ const Value t285410[] = {TX(4096), Value(function(w21201, "", 1, {c2_116984}, 2))}; invoke(t285409, NM(2445), SITE(192562), t285410, uint32_t(2)); }); });
}
// function 178339
Value w21201(const Call& c) { (void)c;   const Value c2_116984 = c.fn->held_()[0];  Value p_116985 = c[0]; 
return ({ Value t285411 = get(get(get(get(c2_116984, NM(892), SITE(192563)), NM(81), SITE(192564)), NM(2420), SITE(192565)), NM(4), SITE(192566)); Value t285412 = get(get(get(get(c2_116984, NM(892), SITE(192567)), NM(81), SITE(192568)), NM(2420), SITE(192569)), NM(140), SITE(192570)); Value t285413 = get(c2_116984, NM(103), SITE(192571)); f6025(p_116985, t285411, t285412, t285413, get(c2_116984, NM(174), SITE(192572)), TX(2605)); });
}
// PARK 178547
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6114);
}
// function 179154
Value w21320(const Call& c) { (void)c;     Value p2_117210 = c[0]; 
(void)({ const Value t285940 = p2_117210; ({ const Value t285941[] = {TX(16894), TX(4302), TX(16895), Value(0.014)}; invoke(t285940, NM(473), SITE(192974), t285941, uint32_t(4)); }); });
(void)({ const Value t285942 = p2_117210; ({ const Value t285943[] = {TX(16896), Value(0.0), TX(4302), Value(0.05)}; invoke(t285942, NM(473), SITE(192975), t285943, uint32_t(4)); }); });
(void)({ const Value t285944 = p2_117210; ({ const Value t285945[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16897), Value(1.0)}; invoke(t285944, NM(61), SITE(192976), t285945, uint32_t(6)); }); });
(void)({ const Value t285946 = p2_117210; ({ const Value t285947[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2644)}; invoke(t285946, NM(61), SITE(192977), t285947, uint32_t(5)); }); });
(void)({ const Value t285948 = p2_117210; ({ const Value t285949[] = {TX(16898), Value((-0.19)), Value(0.012), Value(0.024), TX(16899)}; invoke(t285948, NM(174), SITE(192978), t285949, uint32_t(5)); }); });
(void)({ const Value t285950 = p2_117210; ({ const Value t285951[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16900), Value(1.0), Value(0.01)}; invoke(t285950, NM(61), SITE(192979), t285951, uint32_t(7)); }); });
(void)({ const Value t285952 = p2_117210; ({ const Value t285953[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4298)}; invoke(t285952, NM(61), SITE(192980), t285953, uint32_t(5)); }); });
(void)({ const Value t285954 = p2_117210; ({ const Value t285955[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4311)}; invoke(t285954, NM(61), SITE(192981), t285955, uint32_t(5)); }); });
(void)({ const Value t285956 = p2_117210; ({ const Value t285957[] = {Value(0.13), Value(0.035), Value(0.012), TX(1867)}; invoke(t285956, NM(171), SITE(192982), t285957, uint32_t(4)); }); });
(void)({ const Value t285958 = p2_117210; ({ const Value t285959[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2644), TX(4378), Value(0.008)}; invoke(t285958, NM(61), SITE(192983), t285959, uint32_t(7)); }); });
(void)({ const Value t285960 = p2_117210; ({ const Value t285961[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4135)}; invoke(t285960, NM(174), SITE(192984), t285961, uint32_t(5)); }); });
return undefined;
}
// parked 179167
Value w21321(const Call& c) { (void)c;     Value p_117211 = c[0]; Value V5_117212 = c[1]; Value P15_117213 = c[2]; 
return ({ const Value t285962 = p_117211; ({ const Value t285963[] = {({ const Value t285964 = V5_117212; ({ const Value t285965[] = {get(P15_117213, NM(186), SITE(192985))}; invoke(t285964, NM(481), SITE(192986), t285965, uint32_t(1)); }); }), Value(({ Value t285966 = get(V5_117212, NM(8), SITE(192987)); (num(t285966) - (0.32 * num(get(V5_117212, NM(152), SITE(192988))))); })), Value(function(w21322, "", 1, {P15_117213}, 2))}; invoke(t285962, NM(81), SITE(192989), t285963, uint32_t(3)); }); });
}
// function 179357
Value w21357(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117302 = num(c.fn->held_()[0]); const double R6_117303 = num(c.fn->held_()[1]);  Value p_117305 = c[0]; 
(void)({ const Value t286209 = p_117305; ({ const Value t286210[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4290)}; invoke(t286209, NM(61), SITE(193173), t286210, uint32_t(5)); }); });
Value l_117307 = ({ const Value t286211 = listed({Value(0.0), Value(M_PI)}); ({ const Value t286212[] = {Value(function(w21359, "", 2, {Value(a2_117302)}, 2))}; invoke(t286211, NM(78), SITE(193174), t286212, uint32_t(1)); }); });
(void)f21358(element(l_117307, 0.0), a2_117302, R6_117303, p_117305);
(void)({ const Value t286213 = p_117305; ({ const Value t286214[] = {Value(0.0), Value(0.0), Value(0.075), TX(16933)}; invoke(t286213, NM(171), SITE(193175), t286214, uint32_t(4)); }); });
(void)({ const Value t286215 = p_117305; ({ const Value t286216[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6116}; invoke(t286215, NM(171), SITE(193176), t286216, uint32_t(4)); }); });
(void)f21358(element(l_117307, 1.0), a2_117302, R6_117303, p_117305);
return undefined;
}
// function 179807
Value w21488(const Call& c) { (void)c;   Box* s2_117531 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117531->v = Value(Jmod((num(s2_117531->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 181565
Value w21696(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118052 = c[0]; 
return ({ const Value t288377[] = {p3_118052, Value(1.0)}; call(G.lying_2438, undefined, t288377, uint32_t(2)); });
}
// what 181774
Value w21729(const Call& c) { (void)c;     Value p2_118174 = c[0]; 
return f6355(p2_118174, Value(object()));
}
// at 181831
Value w21750(const Call& c) { (void)c;   const Value out10_118229 = c.fn->held_()[0]; const Value z_118227 = c.fn->held_()[1];  Value t_118234 = c[0]; 
return made(SHAPE(1186), {listed({({ const Value t288802 = out10_118229; ({ const Value t288803[] = {t_118234}; invoke(t288802, NM(81), SITE(194982), t288803, uint32_t(1)); }); }), ({ const Value t288804 = z_118227; ({ const Value t288805[] = {t_118234}; invoke(t288804, NM(81), SITE(194983), t288805, uint32_t(1)); }); })})});
}
// at 183438
Value w21872(const Call& c) { (void)c;   const double stop2_118537 = num(c.fn->held_()[0]); const Value P15_118531 = c.fn->held_()[1]; const Value w_118536 = c.fn->held_()[2]; const Value r4_118533 = c.fn->held_()[3]; const Value G23_118532 = c.fn->held_()[4]; const Value a2_118534 = c.fn->held_()[5]; const Value c2_118530 = c.fn->held_()[6]; const double v_118535 = num(c.fn->held_()[7]);  Value t_118541 = c[0]; 
double back6_118542 = ((({ double t289336 = Jmin((stop2_118537 - 0.5), (num(get(P15_118531, NM(526), SITE(195357))) - 0.9)); (t289336 - num(get(P15_118531, NM(690), SITE(195358)))); }) / 1.9) + 1.9); Value m3_118543 = ({ const Value t289337 = w_118536; ({ const Value t289338[] = {t_118541}; invoke(t289337, NM(81), SITE(195359), t289338, uint32_t(1)); }); }); double x_118544 = (less(t_118541, Value(back6_118542), 0) ? Jmin(num(f21871(t_118541, a2_118534, v_118535)), stop2_118537) : Jmin(stop2_118537, ((num(get(m3_118543, NM(7), SITE(195360))) - 0.1) - num(r4_118533)))); bool gone2_118545 = less(t_118541, Value((num(get(w_118536, NM(174), SITE(195361))) - 0.1)), 1);
if ((({ Value t289339 = get(m3_118543, NM(784), SITE(195362)); !equal(t289339, ({ 0.0; undefined; })); }) && less(t_118541, Value(back6_118542), 1))) {
{
(void)({ const double t289340 = (-1.0); set(m3_118543, NM(370), Value(t289340), SITE(195363)); t289340; });
(void)({ const double t289341 = 1.0; set(m3_118543, NM(400), Value(t289341), SITE(195364)); t289341; });
(void)({ const Value t289342 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_118543, NM(892), t289342, SITE(195365)); t289342; });
}
}
return made(SHAPE(2952), {m3_118543, (gone2_118545 ? Value(array()) : listed({Value(function(w21873, "", 1, {Value(x_118544), r4_118533, G23_118532, a2_118534, c2_118530}, 2))}))});
}
// stop 183989
Value w21991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290195 = null; set(self, NM(1771), t290195, SITE(196083)); t290195; });
for (Walk t290196(({ Arr* t290197 = array(1); spread(t290197, ({ const Value t290198 = get(self, NM(220), SITE(196084)); invoke(t290198, NM(112), SITE(196085), nullptr, uint32_t(0)); })); Value{t290197}; })); t290196.next();) { Value w_118858 = t290196.now();
(void)({ const Value t290199 = self; ({ const Value t290200[] = {w_118858}; invoke(t290199, NM(2595), SITE(196086), t290200, uint32_t(1)); }); });
}
return undefined;
}
// function 184191
Value w22016(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118879 = c.fn->held_()[0];  Value k_118906 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t290352[] = {I2_118879, k_118906}; call(G.takes_6363, undefined, t290352, uint32_t(2)); }), SITE(196219))));
}
// leave 185203
Value w22190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(606), SITE(198070)), NM(221), SITE(198071)), null)) {
(void)({ Value t292216; t292216 = ({ const Value t292217 = get(self, NM(3876), SITE(198072)); const Value t292218 = get(t292217, NM(2349), SITE(198073)); if (t292218.none()) goto L292215; call(t292218, t292217, nullptr, uint32_t(0)); }); L292215: t292216; });
}
if (truthy(get(get(self, NM(606), SITE(198074)), NM(563), SITE(198075)))) {
(void)({ const Value t292219 = get(self, NM(606), SITE(198076)); invoke(t292219, NM(1764), SITE(198077), nullptr, uint32_t(0)); });
}
(void)({ const Value t292220 = null; set(get(self, NM(606), SITE(198078)), NM(221), t292220, SITE(198079)); t292220; });
(void)({ const Value t292221 = get(self, NM(1122), SITE(198080)); invoke(t292221, NM(4436), SITE(198081), nullptr, uint32_t(0)); });
return undefined;
}
// at17 185759
Value w22271(const Call& c) { (void)c;     Value d_119631 = c[0]; Value o_119632 = c[1]; 
return ({ Obj* t292599 = object(6); t292599->put(NM(532), get(d_119631, NM(532), SITE(198386))); t292599->put(NM(1232), get(d_119631, NM(1232), SITE(198387))); t292599->put(NM(2136), get(d_119631, NM(2136), SITE(198388))); t292599->put(NM(1463), get(d_119631, NM(1463), SITE(198389))); t292599->put(NM(647), TX(2387)); copyInto(t292599, o_119632); Value{t292599}; });
}
// arm3 186039
Value w22325(const Call& c) { (void)c;   const Value p_119759 = c.fn->held_()[0]; Box* arm3_119764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119763 = c.fn->held_()[2];  Value a2_119765 = c[0]; Value b_119766 = c[1]; Value l_119767 = c[2]; Value d_119768 = c[3]; Value w_119769 = c[4]; 
if (less(l_119767, Value(0.16), 0)) {
return undefined;
}
Value e_119770 = listed({add(a2_119765, Value((std::cos(num(d_119768)) * num(l_119767)))), add(b_119766, Value((std::sin(num(d_119768)) * num(l_119767))))});
(void)({ const Value t292976 = p_119759; ({ const Value t292977[] = {listed({listed({a2_119765, b_119766}), e_119770}), TX(17438), w_119769}; invoke(t292976, NM(117), SITE(198688), t292977, uint32_t(3)); }); });
double n3_119771 = (less(l_119767, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119772 = 0.0;
for (; (i_119772 < n3_119771); (i_119772 = (i_119772 + 1.0))) {
(void)({ Arr* t292979 = array(4); spread(t292979, e_119770); t292979->push(Value((num(l_119767) * (0.62 + (0.16 * num(call(R6_119763, undefined, nullptr, uint32_t(0)))))))); t292979->push(({ Value t292981 = ({ Value t292980 = add(d_119768, Value(((i_119772 - ((n3_119771 - 1.0) / 2.0)) * 0.62))); add(t292980, Value(((num(call(R6_119763, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t292981, Value((((M_PI / 2.0) - num(d_119768)) * 0.08))); })); t292979->push(Value((num(w_119769) * 0.62))); const Value t292979r = call(arm3_119764->v, undefined, t292979->a, uint32_t(t292979->n)); keep(t292979); t292979r; });
} }
return undefined;
}
// function 186849
Value w22430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120207 = c[0]; 
return Value(({ Value t294167 = element(q2_120207, 0.0); less(t294167, get(self, NM(174), SITE(199381)), 3); }));
}
// still 187764
Value w22540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t295475 = ({ Value t295472; t295472 = ({ const Value t295473 = get(self, NM(3876), SITE(200509)); const Value t295474 = get(t295473, NM(2584), SITE(200510)); if (t295474.none()) goto L295471; call(t295474, t295473, nullptr, uint32_t(0)); }); L295471: t295472; }); !t295475.none() ? t295475 : Value(2.0); })));
}
// function 187971
Value w22566(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120819 = c.fn->held_()[0];  Value p2_120820 = c[0]; 
(void)({ const Value t295761 = p2_120820; ({ const Value t295762[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295761, NM(239), SITE(200761), t295762, uint32_t(4)); }); });
(void)({ const Value t295763 = p2_120820; ({ const Value t295764[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t295763, NM(124), SITE(200762), t295764, uint32_t(2)); }); });
(void)({ const Value t295765 = p2_120820; ({ const Value t295766[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t295767 = p2_120820; ({ const Value t295768[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17769)}), listed({Value(0.5), TX(17770)}), listed({Value(1.0), TX(17771)})}; invoke(t295767, NM(127), SITE(200763), t295768, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t295765, NM(61), SITE(200764), t295766, uint32_t(7)); }); });
(void)({ const Value t295769 = p2_120820; ({ const Value t295770[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17772), G.INK19_6520, Value(0.0), Value(0.0016)}; invoke(t295769, NM(61), SITE(200765), t295770, uint32_t(8)); }); });
(void)({ const Value t295771 = p2_120820; ({ const Value t295772[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22567, "", 1, {q2_120819}, 2))}; invoke(t295771, NM(121), SITE(200766), t295772, uint32_t(5)); }); });
(void)({ const Value t295773 = p2_120820; ({ const Value t295774[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1913), Value(0.003)}; invoke(t295773, NM(117), SITE(200767), t295774, uint32_t(3)); }); });
(void)({ const Value t295775 = p2_120820; ({ const Value t295776[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14051), Value(0.003)}; invoke(t295775, NM(117), SITE(200768), t295776, uint32_t(3)); }); });
return undefined;
}
// mid5 188525
Value w22639(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121142 = c[0]; 
return Value((num(({ Value t296549 = get(({ Value t296547 = G.ART2_708; element(t296547, get(q2_121142, NM(532), SITE(201284))); }), NM(394), SITE(201285)); add(t296549, get(({ Value t296548 = G.ART2_708; element(t296548, get(q2_121142, NM(532), SITE(201286))); }), NM(166), SITE(201287))); })) / 2.0));
}
// board9 188660
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value p_121266 = c[0]; Value w_121267 = c[1]; Value h4_121268 = c[2]; Value t296794 = c[3]; if (t296794.undef()) t296794 = Value(0.0); Value y_121269 = t296794; 
(void)({ const Value t296795 = p_121266; ({ const Value t296796[] = {Value((-0.05)), Value((num(y_121269) - 0.05)), add(w_121267, Value(0.1)), add(h4_121268, Value(0.1)), TX(17883), Value(0.0)}; invoke(t296795, NM(61), SITE(201373), t296796, uint32_t(6)); }); });
{ double i_121270 = 0.0;
for (; ({ double t296798 = (i_121270 * 0.19); less(Value(t296798), add(h4_121268, Value(0.1)), 0); }); (i_121270 = (i_121270 + 1.0))) {
{
(void)({ const Value t296799 = p_121266; ({ const Value t296800[] = {listed({listed({Value(0.0), add(y_121269, Value((i_121270 * 0.19)))}), listed({w_121267, add(y_121269, Value((i_121270 * 0.19)))})}), TX(17884), Value(0.004)}; invoke(t296799, NM(117), SITE(201374), t296800, uint32_t(3)); }); });
{ double n3_121271 = 0.0;
for (; (n3_121271 < 9.0); (n3_121271 = (n3_121271 + 1.0))) {
{
double a2_121272 = (num(({ const Value t296802[] = {Value(i_121270), Value(n3_121271)}; call(G.hash_268, undefined, t296802, uint32_t(2)); })) * num(w_121267)); Value b_121273 = ({ Value t296804 = add(add(y_121269, Value((i_121270 * 0.19))), Value(0.02)); add(t296804, Value((0.15 * num(({ const Value t296803[] = {Value(i_121270), Value(n3_121271), Value(2.0)}; call(G.hash_268, undefined, t296803, uint32_t(3)); }))))); });
(void)({ const Value t296805 = p_121266; ({ const Value t296806[] = {listed({listed({Value(a2_121272), b_121273}), listed({Value(((a2_121272 + 0.1) + (0.2 * num(({ const Value t296807[] = {Value(i_121270), Value(n3_121271), Value(3.0)}; call(G.hash_268, undefined, t296807, uint32_t(3)); }))))), add(b_121273, Value(0.004))})}), TX(17885), Value(0.0025)}; invoke(t296805, NM(117), SITE(201375), t296806, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// live 188990
Value w22710(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121403 = c.fn->held_()[0];  Value p_121407 = c[0]; Value t_121408 = c[1]; 
Value how_121409 = ({ const Value t297193 = ({ Value t297192 = G.PUMP2_6591; element(t297192, get(q2_121403, NM(391), SITE(201538))); }); truthy(t297193) ? t297193 : Value(array()); }); Value like_121410 = made(SHAPE(1201), {({ const Value t297194 = get(q2_121403, NM(1733), SITE(201539)); !t297194.none() ? t297194 : Value(11.0); }), Value(1.0)}); Value L5_121411 = ({ const Value t297195[] = {like_121410}; call(G.long3_6579, undefined, t297195, uint32_t(1)); });
if (equal(element(how_121409, 0.0), TX(5258))) {
{
double X_121414 = (4.75 + (num(L5_121411) / 2.0)); double a2_121415 = (less(element(how_121409, 1.0), Value(0.0), 0) ? 4.35 : (X_121414 + ({ double t297196 = (num(L5_121411) * 0.5); (t297196 * num(element(how_121409, 1.0))); })));
(void)({ const Value t297197[] = {p_121407, get(q2_121403, NM(1077), SITE(201540)), Value((2.0 - (num(({ const Value t297198[] = {get(q2_121403, NM(1077), SITE(201541))}; call(G.long3_6579, undefined, t297198, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6581, undefined, t297197, uint32_t(4)); });
(void)({ const Value t297199 = p_121407; ({ const Value t297200[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t297199, NM(496), SITE(201542), t297200, uint32_t(3)); }); });
(void)({ const Value t297201[] = {p_121407, Value(2.42), TX(3155), made(SHAPE(3104), {t_121408, Value((-1.0)), TX(490), made(SHAPE(3105), {Value((0.1 * num(({ const Value t297202[] = {Value((num(t_121408) * 0.8))}; call(G.sin10_6572, undefined, t297202, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6577, undefined, t297201, uint32_t(4)); });
if (less(element(how_121409, 1.0), Value(0.0), 3)) {
(void)({ const Value t297203 = p_121407; ({ const Value t297204[] = {Value(0.0), Value(0.16), Value(function(w22711, "", 1, {Value(a2_121415), how_121409, t_121408}, 2))}; invoke(t297203, NM(638), SITE(201543), t297204, uint32_t(3)); }); });
}
(void)({ const Value t297205[] = {p_121407, like_121410, Value(X_121414), Value(1.0)}; call(G.auto_6581, undefined, t297205, uint32_t(4)); });
if (less(element(how_121409, 1.0), Value(0.0), 0)) {
(void)({ const Value t297206[] = {p_121407, Value(a2_121415), element(how_121409, 2.0), made(SHAPE(3101), {t_121408, element(how_121409, 3.0), (less(t_121408, Value(3.0), 0) ? TX(509) : ({ const Value t297207 = element(how_121409, 4.0); truthy(t297207) ? t297207 : TX(635); }))})}; call(G.man2_6577, undefined, t297206, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_121412 = equal(get(q2_121403, NM(391), SITE(201544)), TX(1617)); double u_121413 = (slow5_121412 ? (num(t_121408) / 7.4) : ((num(t_121408) - 1.4) / 4.0));
if (((!truthy(element(how_121409, 0.0)) && (u_121413 > 0.0)) && (u_121413 < 1.0))) {
{
Value x_121417 = (slow5_121412 ? ({ const Value t297208[] = {Value(3.0), Value(9.0), Value(u_121413)}; call(G.mix37_6569, undefined, t297208, uint32_t(3)); }) : ({ const Value t297209[] = {Value(5.0), Value(14.0), Value((u_121413 * u_121413))}; call(G.mix37_6569, undefined, t297209, uint32_t(3)); }));
(void)({ const Value t297210 = p_121407; ({ const Value t297211[] = {get(like_121410, NM(532), SITE(201545)), x_121417, Value(0.22), Value(0.94), made(SHAPE(1873), {Value(1.0), Value(1.0), Value((num(x_121417) * 3.0))})}; invoke(t297210, NM(1146), SITE(201546), t297211, uint32_t(5)); }); });
if ((equal(get(q2_121403, NM(391), SITE(201547)), TX(17949)) && (u_121413 > 0.4))) {
(void)({ const Value t297212[] = {p_121407, t_121408, Value((num(x_121417) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6584, undefined, t297212, uint32_t(11)); });
}
}
}
if (truthy(get(q2_121403, NM(3472), SITE(201548)))) {
(void)({ const Value t297213[] = {p_121407, Value(9.3), t_121408, Value((u_121413 > 1.0))}; call(G.boy_6592, undefined, t297213, uint32_t(4)); });
}
if (equal(element(how_121409, 0.0), TX(1092))) {
(void)({ const Value t297214 = p_121407; ({ const Value t297215[] = {Value(0.0), Value(0.1), Value(function(w22712, "", 1, {t_121408}, 2))}; invoke(t297214, NM(638), SITE(201549), t297215, uint32_t(3)); }); });
}
if (equal(element(how_121409, 0.0), TX(17950))) {
(void)({ const Value t297216[] = {p_121407, t_121408, element(how_121409, 1.0), (less(element(how_121409, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t297217[] = {get(q2_121403, NM(1077), SITE(201550))}; call(G.long3_6579, undefined, t297217, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t297218[] = {get(q2_121403, NM(1077), SITE(201551))}; call(G.long3_6579, undefined, t297218, uint32_t(1)); })))))})})), made(SHAPE(124), {(less(t_121408, Value(3.6), 0) ? TX(4670) : TX(635)), Value((less(element(how_121409, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6578, undefined, t297216, uint32_t(5)); });
}
(void)({ const Value t297219[] = {p_121407, get(q2_121403, NM(1077), SITE(201552)), Value(((3.9 + (num(({ const Value t297220[] = {get(q2_121403, NM(1077), SITE(201553))}; call(G.long3_6579, undefined, t297220, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6581, undefined, t297219, uint32_t(4)); });
(void)({ const Value t297221 = p_121407; ({ const Value t297222[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t297221, NM(496), SITE(201554), t297222, uint32_t(3)); }); });
(void)({ const Value t297223[] = {p_121407, Value(3.45), TX(3155), made(SHAPE(3106), {t_121408, TX(490), made(SHAPE(3105), {Value((0.14 * num(({ const Value t297224[] = {Value((num(t_121408) * 0.8))}; call(G.sin10_6572, undefined, t297224, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6577, undefined, t297223, uint32_t(4)); });
return undefined;
}
// back 189455
Value w22788(const Call& c) { Globals& G = *now_; (void)c;     Value p_121606 = c[0]; Value w_121607 = c[1]; Value h4_121608 = c[2]; 
(void)({ const Value t297743[] = {p_121606, w_121607, h4_121608, TX(18007), TX(18008)}; call(G.night10_6586, undefined, t297743, uint32_t(5)); });
{ double i_121609 = 0.0;
for (; (i_121609 < 9.0); (i_121609 = (i_121609 + 1.0))) {
(void)({ const Value t297745 = p_121606; ({ const Value t297746[] = {listed({listed({Value(((i_121609 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_121609 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t297747[] = {Value(i_121609), Value(3.0)}; call(G.hash_268, undefined, t297747, uint32_t(2)); })))))}), listed({Value(((i_121609 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_121609, 2.0)) ? TX(18009) : TX(18010)), Value(0.0)}; invoke(t297745, NM(124), SITE(201760), t297746, uint32_t(3)); }); });
} }
(void)({ const Value t297748 = p_121606; ({ const Value t297749[] = {Value((-0.1)), Value(0.3), add(w_121607, Value(0.2)), Value(0.16), TX(18011), Value(0.0)}; invoke(t297748, NM(61), SITE(201761), t297749, uint32_t(6)); }); });
(void)({ const Value t297750[] = {p_121606, w_121607, TX(18012), Value(0.3)}; call(G.tarmac2_6588, undefined, t297750, uint32_t(4)); });
{ double a2_121610 = 0.2;
for (; less(Value(a2_121610), w_121607, 0); (void)(a2_121610 = (a2_121610 + 1.6))) {
(void)({ const Value t297752 = p_121606; ({ const Value t297753[] = {Value(a2_121610), Value(0.1), Value(0.8), Value(0.035), TX(18013), Value(0.0)}; invoke(t297752, NM(61), SITE(201762), t297753, uint32_t(6)); }); });
} }
for (Walk t297754(listed({Value(0.55), Value((-0.55))})); t297754.next();) { Value r4_121611 = t297754.now();
(void)({ const Value t297755 = p_121606; ({ const Value t297756[] = {Value(5.9), Value((-0.1)), Value(function(w22789, "", 1, {}, 2)), Value((num(r4_121611) * 0.5)), Value(1.2), Value(0.9)}; invoke(t297755, NM(638), SITE(201763), t297756, uint32_t(6)); }); });
}
return undefined;
}
// function 190407
Value w22913(const Call& c) { (void)c;     Value p_122054 = c[0]; 
return ({ const Value t298801 = p_122054; ({ const Value t298802[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298801, NM(470), SITE(202272), t298802, uint32_t(5)); }); });
}
// back 190729
Value w22972(const Call& c) { Globals& G = *now_; (void)c;     Value p_122197 = c[0]; Value w_122198 = c[1]; Value h4_122199 = c[2]; 
(void)({ const Value t299254[] = {p_122197, w_122198, h4_122199, TX(18258), TX(18259)}; call(G.night10_6586, undefined, t299254, uint32_t(5)); });
(void)({ const Value t299255[] = {p_122197, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6633, undefined, t299255, uint32_t(5)); });
(void)({ const Value t299256[] = {p_122197, w_122198, Value(0.72)}; call(G.hills4_6631, undefined, t299256, uint32_t(3)); });
(void)({ const Value t299257[] = {p_122197, w_122198, Value(0.62)}; call(G.trees2_6632, undefined, t299257, uint32_t(3)); });
(void)({ const Value t299258 = p_122197; ({ const Value t299259[] = {Value((-0.1)), Value(0.2), add(w_122198, Value(0.2)), Value(0.46), TX(17862), Value(0.0)}; invoke(t299258, NM(61), SITE(202501), t299259, uint32_t(6)); }); });
(void)({ const Value t299260[] = {p_122197, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6642, undefined, t299260, uint32_t(4)); });
(void)({ const Value t299261[] = {p_122197, w_122198, Value(0.2), TX(18260), TX(18261), Value(40.0)}; call(G.grass2_6630, undefined, t299261, uint32_t(6)); });
(void)({ const Value t299262 = p_122197; ({ const Value t299263[] = {Value(1.85), Value(0.0), Value(function(w22973, "", 1, {}, 2)), Value(0.022)}; invoke(t299262, NM(638), SITE(202502), t299263, uint32_t(4)); }); });
return undefined;
}
// hall 190874
Value w22999(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299449[] = {Value(0.0)}; call(G.HALL4_6657, undefined, t299449, uint32_t(1)); });
}
// function 191367
Value w23081(const Call& c) { (void)c;   const Value p_122445 = c.fn->held_()[0]; const Value C7_122450 = c.fn->held_()[1]; const Value q3_122447 = c.fn->held_()[2]; const Value t_122446 = c.fn->held_()[3]; const Value back6_122448 = c.fn->held_()[4];  Value who3_122453 = c[0]; Value i_122454 = c[1]; 
(void)({ const Value t300150 = p_122445; ({ const Value t300151[] = {Value((num(f23080(i_122454, back6_122448)) - 0.03)), Value(0.16), Value(function(w23082, "", 1, {i_122454, C7_122450}, 2))}; invoke(t300150, NM(638), SITE(202875), t300151, uint32_t(3)); }); });
(void)({ const Value t300152 = q3_122447; ({ const Value t300153[] = {p_122445, t_122446, who3_122453, f23080(i_122454, back6_122448), ({ Obj* t300154 = object(6); t300154->put(NM(370), Value((truthy(Jmod(num(i_122454), 2.0)) ? (-1.0) : 1.0))); t300154->put(NM(818), Value(1.0)); t300154->put(NM(361), ({ Value t300155 = listed({TX(1467), TX(1623), TX(1468)}); element(t300155, Jmod(num(i_122454), 3.0)); })); copyInto(t300154, (truthy(Jmod(num(i_122454), 3.0)) ? Value(object()) : made(SHAPE(182), {TX(1078)}))); t300154->put(NM(1833), Value(1.0)); t300154->put(NM(239), Value(0.0)); Value{t300154}; }), Value(0.16)}; invoke(t300152, NM(2205), SITE(202876), t300153, uint32_t(6)); }); });
return undefined;
}
// function 191387
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122461 = c[0]; 
(void)({ const Value t300165 = p2_122461; ({ const Value t300166[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18418), G.INK22_6622, Value(0.02)}; invoke(t300165, NM(61), SITE(202881), t300166, uint32_t(7)); }); });
(void)({ const Value t300167 = p2_122461; ({ const Value t300168[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18418), G.INK22_6622, Value(0.006)}; invoke(t300167, NM(61), SITE(202882), t300168, uint32_t(7)); }); });
return undefined;
}
// function 192299
Value w23274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123062 = c[0]; 
(void)({ const Value t301535 = p3_123062; ({ const Value t301536[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17399), G.INK22_6622, Value(0.002)}; invoke(t301535, NM(171), SITE(203536), t301536, uint32_t(6)); }); });
(void)({ const Value t301537 = p3_123062; ({ const Value t301538[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18632), G.INK22_6622, Value(0.001)}; invoke(t301537, NM(171), SITE(203537), t301538, uint32_t(6)); }); });
(void)({ const Value t301539 = p3_123062; ({ const Value t301540[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17399), G.INK22_6622, Value(0.0018)}; invoke(t301539, NM(124), SITE(203538), t301540, uint32_t(4)); }); });
for (Walk t301541(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t301541.next();) { Value b_123063 = t301541.now();
(void)({ const Value t301542 = p3_123062; ({ const Value t301543[] = {listed({listed({Value(0.008), b_123063}), listed({Value(0.016), Value((num(b_123063) - 0.004))}), listed({Value(0.008), Value((num(b_123063) - 0.009))})}), TX(17399), G.INK22_6622, Value(0.0014)}; invoke(t301542, NM(124), SITE(203539), t301543, uint32_t(4)); }); });
}
return undefined;
}
// function 192367
Value w23283(const Call& c) { (void)c;     Value q2_123086 = c[0]; 
return element(q2_123086, 1.0);
}
// function 192668
Value w23321(const Call& c) { (void)c;   const Value h4_123194 = c.fn->held_()[0];  Value c2_123197 = c[0]; 
return glue({TX(18666), get(c2_123197, NM(152), SITE(204074)), TX(14238), (truthy(get(c2_123197, NM(442), SITE(204075))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t302067[] = {get(c2_123197, NM(2184), SITE(204076))}; call(h4_123194, undefined, t302067, uint32_t(1)); }), TX(2964), ({ const Value t302068[] = {({ const Value t302069 = get(c2_123197, NM(442), SITE(204077)); truthy(t302069) ? t302069 : get(c2_123197, NM(717), SITE(204078)); })}; call(h4_123194, undefined, t302068, uint32_t(1)); }), TX(14231)});
}
// live 193423
Value w23469(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123695 = c.fn->held_()[0]; const Value l_123696 = c.fn->held_()[1]; const Value q2_123694 = c.fn->held_()[2];  Value p_123698 = c[0]; Value t_123699 = c[1]; 
(void)({ const Value t303234[] = {p_123698, Value((num(W9_123695) - 1.5)), Value(1.35), Value(less(t_123699, Value(0.5), 1))}; call(G.timeboard_6759, undefined, t303234, uint32_t(4)); });
Value a2_123700 = ({ const Value t303235[] = {Value(((-num(l_123696)) * 0.6)), Value((num(W9_123695) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t303236[] = {Value((num(t_123699) / 4.0))}; call(G.clamp66_6706, undefined, t303236, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6707, undefined, t303235, uint32_t(3)); });
(void)({ const Value t303237[] = {p_123698, get(q2_123694, NM(1077), SITE(204821)), a2_123700, Value(1.0), made(SHAPE(3249), {Value(true), Value((num(a2_123700) * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t303237, uint32_t(5)); });
(void)({ const Value t303238[] = {p_123698, Value((num(W9_123695) - 0.9)), TX(3160), made(SHAPE(3101), {t_123699, Value((-1.0)), (less(t_123699, Value(3.4), 0) ? TX(637) : TX(1265))})}; call(G.man2_6577, undefined, t303238, uint32_t(4)); });
return undefined;
}
// live 193462
Value w23476(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123713 = c.fn->held_()[0]; const Value q2_123712 = c.fn->held_()[1]; const double c2_123714 = num(c.fn->held_()[2]); const Value e_123715 = c.fn->held_()[3];  Value p_123717 = c[0]; Value t_123718 = c[1]; 
double g_123719 = (num(t_123718) - 1.2);
if ((g_123719 > 0.0)) {
(void)({ const Value t303261 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t303262[] = {Value(function(w23477, "", 1, {Value(g_123719), W9_123713, p_123717}, 2))}; invoke(t303261, NM(21), SITE(204827), t303262, uint32_t(1)); }); });
}
(void)({ const Value t303263[] = {p_123717, Value((-0.1)), W9_123713, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303263, uint32_t(5)); });
(void)({ const Value t303264[] = {p_123717, q2_123712, Value(c2_123714), t_123718}; call(G.mine5_6755, undefined, t303264, uint32_t(4)); });
if (truthy(get(q2_123712, NM(2161), SITE(204828)))) {
(void)({ const Value t303265[] = {p_123717, t_123718, Value((num(e_123715) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6584, undefined, t303265, uint32_t(11)); });
}
(void)({ const Value t303266 = p_123717; ({ const Value t303267[] = {add(e_123715, Value(0.75)), Value(0.0), Value(function(w23480, "", 1, {}, 2))}; invoke(t303266, NM(638), SITE(204829), t303267, uint32_t(3)); }); });
(void)({ const Value t303268[] = {p_123717, add(e_123715, Value(0.7)), TX(3155), made(SHAPE(3251), {t_123718, TX(1467), Value(1.0), TX(1078), Value(1.0)}), Value(0.001)}; call(G.man2_6577, undefined, t303268, uint32_t(5)); });
(void)({ const Value t303269[] = {p_123717, add(e_123715, Value(2.0)), TX(3496), made(SHAPE(3101), {t_123718, Value((-1.0)), (less(t_123718, Value(3.5), 0) ? TX(4998) : TX(1241))})}; call(G.man2_6577, undefined, t303269, uint32_t(4)); });
return undefined;
}
// me 193663
Value w23521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123802 = ({ const Value t303535 = get(f5972(get(self, NM(103), SITE(205030))), NM(1146), SITE(205031)); truthy(t303535) ? t303535 : element(get(get(self, NM(103), SITE(205032)), NM(1516), SITE(205033)), 0.0); });
return (truthy(c2_123802) ? made(SHAPE(1201), {get(c2_123802, NM(532), SITE(205034)), ({ const Value t303536[] = {c2_123802}; call(G.coatOf2_5846, undefined, t303536, uint32_t(1)); })}) : null);
}
// function 194198
Value w23647(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_124056 = c[0]; 
return glue({TX(19007), Value((num(({ const Value t304685 = get(self, NM(100), SITE(206286)); ({ const Value t304686[] = {c2_124056}; invoke(t304685, NM(2), SITE(206287), t304686, uint32_t(1)); }); })) - 1.0)), TX(14238), (truthy(get(c2_124056, NM(442), SITE(206288))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304687[] = {get(c2_124056, NM(2184), SITE(206289))}; call(G.h3_6769, undefined, t304687, uint32_t(1)); }), (truthy(({ const Value t304689[] = {c2_124056}; call(G.sum4_6772, undefined, t304689, uint32_t(1)); })) ? glue({TX(2964), ({ const Value t304688[] = {c2_124056}; call(G.sum4_6772, undefined, t304688, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// down4 195913
Value w23896(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306334 = true; set(G.S43_6810, NM(1878), Value(t306334), SITE(207889)); t306334; });
if (truthy(({ const Value t306336 = ({ const Value t306335 = get(G.S43_6810, NM(1905), SITE(207890)); !truthy(t306335) ? t306335 : Value(equal(get(get(G.host4_6791, NM(219), SITE(207891)), NM(38), SITE(207892)), Value(0.0))); }); !truthy(t306336) ? t306336 : Value(!truthy(get(get(G.host4_6791, NM(219), SITE(207893)), NM(2608), SITE(207894)))); }))) {
return (truthy(({ const Value t306339[] = {get(G.host4_6791, NM(219), SITE(207897))}; call(G.noBack_6979, undefined, t306339, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6791, NM(219), SITE(207895)), NM(1992), SITE(207896)), Value(5.0), 0) ? ({ const Value t306337[] = {Value(true)}; call(G.walk5_6977, undefined, t306337, uint32_t(1)); }) : ({ const Value t306338[] = {TX(19277), TX(5299), Value(1500.0)}; call(G.say4_8515, undefined, t306338, uint32_t(3)); })));
}
(void)({ const Value t306340 = G.host4_6791; ({ const Value t306341[] = {TX(5200), made(SHAPE(107), {Value((-1.0))})}; invoke(t306340, NM(2539), SITE(207898), t306341, uint32_t(2)); }); });
return undefined;
}
// function 196495
Value w24014(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124609 = c[0]; 
return ({ const Value t306937[] = {({ const Value t306940 = ({ const Value t306938 = a2_124609; ({ const Value t306939[] = {Value(0.0), Value(2.0)}; invoke(t306938, NM(74), SITE(208443), t306939, uint32_t(2)); }); }); ({ const Value t306941[] = {TX(2)}; invoke(t306940, NM(17), SITE(208444), t306941, uint32_t(1)); }); }), ({ const Value t306944 = ({ const Value t306942 = a2_124609; ({ const Value t306943[] = {Value(2.0)}; invoke(t306942, NM(74), SITE(208445), t306943, uint32_t(1)); }); }); ({ const Value t306945[] = {TX(2)}; invoke(t306944, NM(17), SITE(208446), t306945, uint32_t(1)); }); })}; call(G.cols2_7063, undefined, t306937, uint32_t(2)); });
}
// function 196921
Value w24124(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124735 = c.fn->held_()[0];  Value t_124752 = c[0]; 
if (truthy(({ const Value t307835 = G.drivers_5173; ({ const Value t307836[] = {t_124752}; invoke(t307835, NM(4539), SITE(209170), t307836, uint32_t(1)); }); }))) {
(void)({ const Value t307837 = global(NM(2815), SITE(209171)); invoke(t307837, NM(4516), SITE(209172), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t307838 = TX(19763); set(b_124735, NM(109), t307838, SITE(209173)); t307838; });
}
return undefined;
}
// function 197057
Value w24128(const Call& c) { Globals& G = *now_; (void)c;     Value e_124761 = c[0]; 
if ((equal(get(get(e_124761, NM(3895), SITE(209178)), NM(80), SITE(209179)), TX(19764)) && !truthy(get(get(e_124761, NM(3895), SITE(209180)), NM(114), SITE(209181))))) {
{
(void)({ Value t307844 = get(e_124761, NM(3895), SITE(209187)); ({ const Value t307843 = (truthy(({ const Value t307841 = regex(TX(14350), ""); ({ const Value t307842[] = {get(get(G.drivers_5173, NM(219), SITE(209184)), NM(91), SITE(209185))}; invoke(t307841, NM(72), SITE(209186), t307842, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5173, NM(219), SITE(209182)), NM(91), SITE(209183))); set(t307844, NM(114), t307843, SITE(209188)); t307843; }); });
(void)({ Value t307846 = get(e_124761, NM(3895), SITE(209191)); ({ const Value t307845 = get(get(G.drivers_5173, NM(219), SITE(209189)), NM(91), SITE(209190)); set(t307846, NM(4540), t307845, SITE(209192)); t307845; }); });
}
}
return undefined;
}
// function 197831
Value w24285(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w113, "traffic.js:153 front"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)w390, "mould.js:24 function"},
{(const void*)w438, "germanykit.js:26 tube"},
{(const void*)w443, "germanykit.js:31 lamps"},
{(const void*)f464, "form.js:58 onto2"},
{(const void*)w498, "germanyview.js:113 function"},
{(const void*)f589, "germanyland.js:117 chimney3"},
{(const void*)w654, "road.js:134 function"},
{(const void*)w685, "road.js:168 function"},
{(const void*)f723, "road.js:48 nameOf3"},
{(const void*)w781, "road.js:240 orbit"},
{(const void*)f827, "townfolk.js:32 h4"},
{(const void*)w848, "townfolk.js:76 function"},
{(const void*)w889, "roadcars.js:75 function"},
{(const void*)f908, "roadcars.js:172 officer"},
{(const void*)w913, "roaddrivers.js:69 function"},
{(const void*)w1017, "figure.js:208 gascan"},
{(const void*)w1022, "figure.js:210 rake"},
{(const void*)f1153, "wildkin.js:53 neck"},
{(const void*)f1280, "roadstop.js:196 filler"},
{(const void*)w1631, "stationwild.js:54 function"},
{(const void*)g1653, "stationwild.js:57 function"}, {(const void*)w1653, "stationwild.js:57 function"},
{(const void*)w1742, "stationrest.js:63 function"},
{(const void*)g1775, "stationmoonrest.js:16 function"}, {(const void*)w1775, "stationmoonrest.js:16 function"},
{(const void*)g1793, "stationmoonrest.js:34 function"}, {(const void*)w1793, "stationmoonrest.js:34 function"},
{(const void*)g1797, "stationmoonrest.js:36 function"}, {(const void*)w1797, "stationmoonrest.js:36 function"},
{(const void*)f1915, "stationway.js:28 T6"},
{(const void*)f1919, "stationway.js:30 side8"},
{(const void*)f1952, "africabeasts.js:100 horn3"},
{(const void*)w2000, "clouds.js:109 function"},
{(const void*)w2048, "weatherview.js:22 function"},
{(const void*)f2096, "roadcut.js:26 thick"},
{(const void*)w2131, "roaddust.js:12 verge2"},
{(const void*)w2231, "roadpaint.js:98 function"},
{(const void*)f2243, "light.js:64 tab"},
{(const void*)f2252, "light.js:119 share9"},
{(const void*)f2322, "roadview.js:395 J5"},
{(const void*)w2422, "roadview.js:571 function"},
{(const void*)f2501, "roadview.js:739 track3"},
{(const void*)f2525, "roadview.js:765 run9"},
{(const void*)w2644, "roadview.js:311 function"},
{(const void*)f2685, "roadview.js:694 top3"},
{(const void*)w2776, "alpsland.js:86 function"},
{(const void*)f2940, "nevadacanyon.js:47 f3"},
{(const void*)w2960, "nevadacity.js:132 function"},
{(const void*)w2981, "nevadacity.js:160 function"},
{(const void*)w3029, "africaview.js:91 Y"},
{(const void*)w3184, "asiaplaces.js:49 function"},
{(const void*)w3233, "africaplaces.js:35 function"},
{(const void*)f3312, "floridaview.js:303 dress4"}, {(const void*)w3312, "floridaview.js:303 dress4"},
{(const void*)f3365, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3365, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3405, "moonlock.js:52 soon2"},
{(const void*)f3553, "mooncity.js:164 basalt"},
{(const void*)f3719, "dreamview.js:29 over17"}, {(const void*)w3719, "dreamview.js:29 over17"},
{(const void*)w3800, "japankit.js:170 function"},
{(const void*)f3824, "japantokyo.js:56 skyline4"},
{(const void*)w3825, "japantokyo.js:58 function"},
{(const void*)f3833, "japantokyo.js:72 half6"},
{(const void*)f3891, "japantokyo.js:174 top3"},
{(const void*)w3905, "japantokyo.js:193 function"},
{(const void*)f4041, "japanview.js:10 over18"}, {(const void*)w4041, "japanview.js:10 over18"},
{(const void*)f4042, "japanview.js:11 either3"},
{(const void*)f4060, "coarse.js:40 crowns"},
{(const void*)f4190, "earth.js:89 sheer"},
{(const void*)w4232, "gorge.js:24 function"},
{(const void*)w4305, "sown.js:47 fruit2"},
{(const void*)w4333, "craters.js:12 function"},
{(const void*)f4356, "roofs.js:128 roof5"},
{(const void*)f4428, "borewall.js:68 pt"},
{(const void*)f4479, "sites.js:329 deep4"},
{(const void*)f4594, "form3.js:68 clear2"},
{(const void*)w4708, "form3.js:178 function"},
{(const void*)f4837, "meet.js:38 places2"},
{(const void*)f4943, "tokyo.js:15 B14"}, {(const void*)w4943, "tokyo.js:15 B14"},
{(const void*)w5070, "solid.js:13 tone"},
{(const void*)w5096, "solid.js:39 function"},
{(const void*)f5104, "solid.js:45 wideH"}, {(const void*)w5104, "solid.js:45 wideH"},
{(const void*)f5114, "solid.js:55 lid7"},
{(const void*)w5213, "solid.js:117 function"},
{(const void*)w5308, "gl.js:344 lens3"},
{(const void*)w5457, "rivals.js:48 function"},
{(const void*)f5462, "surround.js:15 corner3"},
{(const void*)f5539, "pad.js:85 nearest"}, {(const void*)w5539, "pad.js:85 nearest"},
{(const void*)w5559, "builder.js:28 function"},
{(const void*)f5620, "builder.js:18 hands2"},
{(const void*)w5741, "careerroad.js:37 enter"},
{(const void*)w5767, "career.js:75 function"},
{(const void*)w5843, "career.js:426 function"},
{(const void*)w5910, "career.js:752 function"},
{(const void*)w6000, "career.js:937 function"},
{(const void*)w6220, "shopollie.js:144 function"},
{(const void*)w6238, "shopdrive.js:33 function"},
{(const void*)w6406, "shopshed.js:173 function"},
{(const void*)w6506, "shopshed.js:280 function"},
{(const void*)w6516, "shopshed.js:287 function"},
{(const void*)w6577, "shopacts.js:46 view"},
{(const void*)w6630, "shopacts.js:123 function"},
{(const void*)w6650, "shopacts.js:174 function"},
{(const void*)w6724, "shopbig.js:12 function"},
{(const void*)w6787, "storynear.js:75 function"},
{(const void*)f6885, "main.js:544 sitIn"},
{(const void*)w6942, "shim.js:2 getItem"},
{(const void*)w7009, "draw.js:122 setCar"},
{(const void*)f7020, "draw.js:146 pos"},
{(const void*)w7035, "draw.js:193 suits"},
{(const void*)w7099, "draw.js:269 worn4"},
{(const void*)w7156, "draw.js:379 draw"},
{(const void*)w7201, "dials2.js:79 live"},
{(const void*)w7252, "dials2.js:225 back"},
{(const void*)w7574, "dials.js:413 cell"},
{(const void*)w7595, "dials.js:430 back"},
{(const void*)f7710, "clocks.js:95 X"},
{(const void*)w7884, "leafwork.js:9 kindOf"},
{(const void*)w7914, "motion.js:25 spring"},
{(const void*)w7952, "keysigns.js:3 pic"},
{(const void*)w7957, "wipers.js:11 next"},
{(const void*)w8126, "traffic.js:113 livery"},
{(const void*)w8138, "traffic.js:135 lid"},
{(const void*)w8190, "traffic.js:248 face"},
{(const void*)w8211, "traffic.js:275 nose"},
{(const void*)w8272, "traffic.js:391 pair"},
{(const void*)w8351, "traffic.js:515 first"},
{(const void*)w8357, "traffic.js:532 tyre"},
{(const void*)w8431, "traffic.js:654 first"},
{(const void*)w8454, "traffic.js:672 first"},
{(const void*)w8487, "eight.js:202 dash"},
{(const void*)w8526, "eight.js:631 dash"},
{(const void*)w8557, "bodylight.js:59 lamp"},
{(const void*)f8574, "bones.js:22 p"},
{(const void*)w8596, "dusk.js:18 sitting"},
{(const void*)w8621, "dusk.js:40 fromSide"},
{(const void*)w8654, "carart.js:1445 PEAK"},
{(const void*)w8662, "carart.js:1473 function"},
{(const void*)w8716, "young.js:13 function"},
{(const void*)w8775, "young.js:481 function"},
{(const void*)w8800, "young.js:659 dash"},
{(const void*)w8832, "bikes.js:103 rear"},
{(const void*)w8853, "street.js:4 sym"},
{(const void*)w8861, "street.js:13 under2"},
{(const void*)w8897, "street.js:325 rear"},
{(const void*)w9043, "cars3.js:283 rear"},
{(const void*)w9174, "hoods.js:64 draw"},
{(const void*)w9200, "hoods.js:95 draw"},
{(const void*)w9209, "hoods.js:104 draw"},
{(const void*)w9235, "room.js:27 function"},
{(const void*)w9293, "street.js:41 door"},
{(const void*)w9331, "icons.js:48 door"},
{(const void*)w9433, "form.js:43 translate"},
{(const void*)w9437, "form.js:44 resetTransform"},
{(const void*)w9463, "water.js:81 wet"},
{(const void*)w9470, "waterface.js:29 still4"},
{(const void*)w9644, "peoples.js:51 wideOf"},
{(const void*)w9660, "pumproofs.js:25 japan"},
{(const void*)w9667, "pumproofs.js:35 inIndia"},
{(const void*)f9781, "alpsview.js:44 q2"},
{(const void*)w9782, "alpsview.js:44 function"},
{(const void*)f9794, "alpsview.js:63 rise"},
{(const void*)w9858, "alpsview.js:153 balloonup"},
{(const void*)w9943, "germanysights.js:128 ruin"},
{(const void*)w10090, "germanylittles.js:20 allotment"},
{(const void*)w10115, "germanylittles.js:69 reedstacks"},
{(const void*)w10259, "roadside.js:105 verge_"},
{(const void*)w10349, "townside.js:85 high4"},
{(const void*)w10417, "roadcars.js:5 hashOf"},
{(const void*)w10520, "roadfast.js:75 hear"},
{(const void*)w10531, "roadfast.js:81 drop4"},
{(const void*)w10576, "roadclose.js:18 gate"},
{(const void*)w10612, "roadsolid.js:17 partsOf"},
{(const void*)w10626, "roadsolid.js:60 lean"},
{(const void*)w10639, "roadroom.js:22 lag"},
{(const void*)w10756, "roadpast.js:41 step"},
{(const void*)w10864, "townlight.js:8 wave"},
{(const void*)w10869, "townlight.js:17 function"},
{(const void*)w10964, "roadage.js:158 moon"},
{(const void*)w10991, "figure.js:10 stand"},
{(const void*)w11003, "figure.js:23 drink"},
{(const void*)w11005, "figure.js:25 lick"},
{(const void*)w11021, "figure.js:41 sitdrink"},
{(const void*)w11074, "figure.js:95 write"},
{(const void*)w11162, "wildkin.js:139 macaqueWalk"},
{(const void*)w11193, "stationroom.js:22 path"},
{(const void*)w11196, "stationroom.js:22 function"},
{(const void*)w11397, "stationrest.js:32 function"},
{(const void*)w11509, "stationway.js:36 deep"},
{(const void*)g11560, "stationlife.js:105 car"}, {(const void*)w11560, "stationlife.js:105 car"},
{(const void*)w11574, "stationlife.js:108 snd"},
{(const void*)w11578, "stationlife.js:112 function"},
{(const void*)w11636, "stationlife.js:187 function"},
{(const void*)w11643, "stationlife.js:200 lane"},
{(const void*)f11645, "stationlife.js:201 hit3"},
{(const void*)f11784, "roadherd.js:17 h4"},
{(const void*)w11840, "shopthings.js:1 clutch"},
{(const void*)w12204, "shopthings.js:16 P22"},
{(const void*)w12211, "shopthings.js:25 r"},
{(const void*)w12274, "shopthings.js:116 jacket"},
{(const void*)w12321, "shopwrecks.js:62 function"},
{(const void*)w12322, "shopwrecks.js:67 hump"},
{(const void*)w12367, "outside.js:13 ready4"},
{(const void*)w12409, "roaddust.js:51 function"},
{(const void*)w12611, "alpssights.js:71 penstock"},
{(const void*)w12701, "alpsland.js:22 has4"},
{(const void*)w12951, "nevadaview.js:239 bigboards"},
{(const void*)w12976, "nevadaview.js:274 function"},
{(const void*)w12990, "nevadaview.js:284 hitcher"},
{(const void*)f13020, "nevadaview.js:350 r4"},
{(const void*)w13104, "nevadaregions.js:6 snowy5"},
{(const void*)w13133, "nevadacanyon.js:29 share4"},
{(const void*)w13147, "lap.js:9 sail"},
{(const void*)w13151, "lap.js:18 floorOf2"},
{(const void*)w13162, "nevadasights.js:15 function"},
{(const void*)w13200, "nevadasights.js:55 balanced"},
{(const void*)w13283, "nevadasights.js:150 loghill"},
{(const void*)w13285, "nevadasights.js:153 function"},
{(const void*)w13443, "nevadalittles.js:176 beehives"},
{(const void*)w13445, "nevadalittles.js:180 cattletrail"},
{(const void*)w13457, "nevadacity.js:7 function"},
{(const void*)f13475, "nevadacity.js:51 c0"},
{(const void*)w13498, "nevadacity.js:88 rimpoint"},
{(const void*)w13575, "africaplants.js:34 bare3"},
{(const void*)w13787, "africaview.js:66 taxirank"},
{(const void*)w13798, "africaview.js:74 quivers"},
{(const void*)w13838, "stalls.js:22 function"},
{(const void*)w13855, "africamarket.js:7 tuft3"},
{(const void*)w14022, "asiaview.js:258 temple"},
{(const void*)w14104, "asiaview.js:410 lantern"},
{(const void*)w14110, "asiaview.js:458 function"},
{(const void*)w14155, "asiaplaces.js:166 function"},
{(const void*)w14214, "asiaplaces.js:231 berrystall"},
{(const void*)w14390, "africa.js:55 species"},
{(const void*)w14481, "asiabazaar.js:57 function"},
{(const void*)w14635, "floridaview.js:184 function"},
{(const void*)w14977, "florida.js:26 snow"},
{(const void*)w15027, "florida.js:155 function"},
{(const void*)w15069, "moonplace.js:46 levelled"},
{(const void*)w15154, "moontown.js:51 bed"},
{(const void*)w15158, "moontown.js:55 chess"},
{(const void*)w15166, "moontown.js:62 clock"},
{(const void*)w15190, "moontown.js:91 busker"},
{(const void*)w15222, "mooncity.js:6 span3"},
{(const void*)w15285, "mooncity.js:241 may"},
{(const void*)w15287, "mooncity.js:242 a"},
{(const void*)w15332, "moonlockview.js:73 quadOf"},
{(const void*)w15337, "moonlockview.js:118 PY"},
{(const void*)f15355, "moonsights.js:9 r4"},
{(const void*)w15420, "dreamview.js:10 turn2"},
{(const void*)w15457, "dreamview.js:122 function"},
{(const void*)w15580, "japankit.js:106 treeOf"},
{(const void*)w15591, "japankit.js:121 function"},
{(const void*)f15610, "japantokyo.js:26 r4"},
{(const void*)w15629, "japantokyo.js:154 rail"},
{(const void*)w15656, "japantowns.js:12 function"},
{(const void*)w15682, "japanplaces.js:20 shinkansen"},
{(const void*)w15710, "japanplaces.js:43 footbridge"},
{(const void*)w15716, "japanplaces.js:51 laketorii"},
{(const void*)w15795, "japanlittles.js:51 vending"},
{(const void*)w15800, "japanlittles.js:57 honestystall"},
{(const void*)w15806, "japanlittles.js:61 schoolkids"},
{(const void*)w15820, "japanlittles.js:74 fireflies"},
{(const void*)w15844, "japanlittles.js:96 nobori"},
{(const void*)w15889, "japanlittles.js:143 steamvent"},
{(const void*)w15897, "japanlittles.js:150 tunercars"},
{(const void*)w15919, "japanview.js:7 function"},
{(const void*)w15936, "japan.js:5 f3"},
{(const void*)w15959, "japan.js:47 species"},
{(const void*)w15997, "track.js:46 lay_"},
{(const void*)w16024, "stamps.js:22 draw5"},
{(const void*)w16043, "stamps.js:34 free"},
{(const void*)w16095, "earth.js:35 far_"},
{(const void*)w16379, "sites.js:171 build"},
{(const void*)f16397, "sites.js:219 put7"},
{(const void*)w16427, "sites.js:358 idOf2"},
{(const void*)w16512, "moon.js:26 narrow"},
{(const void*)w16694, "moon.js:161 function"},
{(const void*)w16696, "moon.js:161 function"},
{(const void*)w16735, "moon.js:192 step"},
{(const void*)w16747, "moon.js:214 function"},
{(const void*)w16819, "houses.js:8 read4"},
{(const void*)w16851, "lineup.js:7 beams2"},
{(const void*)w16930, "scene.js:14 mixc12"},
{(const void*)w17001, "scene.js:144 sheet"},
{(const void*)w17006, "scene.js:156 both2"},
{(const void*)w17009, "scene.js:162 foot"},
{(const void*)f17034, "scene.js:191 stopAt"},
{(const void*)f17268, "scene.js:449 u"},
{(const void*)w17450, "maker.js:14 constructor"},
{(const void*)w17529, "herd.js:22 function"},
{(const void*)w17596, "folk.js:27 draw"},
{(const void*)w17619, "sunmap.js:22 function"},
{(const void*)w17622, "rubber.js:5 clamp16"},
{(const void*)w17835, "cab.js:7 hex11"},
{(const void*)w18069, "scene.js:516 wants"},
{(const void*)w18099, "scene.js:611 function"},
{(const void*)w18131, "crash.js:25 stand"},
{(const void*)w18242, "strip.js:71 floor"},
{(const void*)w18265, "carbook.js:16 base8"},
{(const void*)w18267, "order.js:3 function"},
{(const void*)w18271, "order.js:4 function"},
{(const void*)w18315, "garage.js:23 dyno"},
{(const void*)w18470, "rivals.js:60 fresh3"},
{(const void*)w18535, "evening.js:26 waits"},
{(const void*)f18610, "crowd.js:203 ease31"},
{(const void*)w18885, "surroundlife.js:210 function"},
{(const void*)w19021, "surround.js:160 function"},
{(const void*)w19070, "surround.js:215 cast"},
{(const void*)w19152, "station.js:76 function"},
{(const void*)w19249, "radio.js:31 turn"},
{(const void*)w19252, "radio.js:34 function"},
{(const void*)w19276, "announcer.js:29 names"},
{(const void*)w19322, "announcer.js:79 function"},
{(const void*)w19391, "stage.js:41 helps"},
{(const void*)w19410, "stage.js:82 room"},
{(const void*)w19430, "stage.js:126 drums"},
{(const void*)w19461, "venue.js:34 id"},
{(const void*)w19653, "roadaid.js:58 ahead2"},
{(const void*)w19778, "tour.js:40 visit"},
{(const void*)w19826, "tour.js:137 function"},
{(const void*)w19844, "tour.js:203 wear"},
{(const void*)f19856, "tour.js:227 lit8"},
{(const void*)w19879, "tour.js:264 on14"},
{(const void*)w19913, "tour.js:324 function"},
{(const void*)f19954, "hello.js:31 $2"},
{(const void*)f20001, "hello.js:103 run9"},
{(const void*)w20008, "pad.js:19 function"},
{(const void*)w20098, "heat.js:33 function"},
{(const void*)w20155, "story.js:38 then"},
{(const void*)w20238, "story.js:195 none"},
{(const void*)w20239, "story.js:199 tease"},
{(const void*)w20458, "career.js:79 carName"},
{(const void*)w20526, "career.js:242 function"},
{(const void*)w20550, "career.js:299 function"},
{(const void*)w20677, "career.js:502 ok"},
{(const void*)w20744, "career.js:573 dyno"},
{(const void*)w20772, "career.js:601 function"},
{(const void*)w20846, "career.js:785 clampDial"},
{(const void*)w20915, "career.js:1001 function"},
{(const void*)w20971, "career.js:1028 function"},
{(const void*)w21111, "careerrun.js:128 function"},
{(const void*)w21191, "shopcar.js:35 function"},
{(const void*)w21200, "shopmarta.js:32 function"},
{(const void*)w21201, "shopmarta.js:32 function"},
{(const void*)w21255, "shopollie.js:1 PARK"},
{(const void*)w21320, "shopollie.js:79 function"},
{(const void*)w21321, "shopollie.js:81 parked"},
{(const void*)w21357, "shopollie.js:108 function"},
{(const void*)w21488, "shopdrive.js:4 function"},
{(const void*)w21696, "shopshed.js:54 function"},
{(const void*)w21729, "shopshed.js:94 what"},
{(const void*)w21750, "shopshed.js:109 at"},
{(const void*)w21872, "shoplife.js:28 at"},
{(const void*)w21991, "shopvoice.js:71 stop"},
{(const void*)w22016, "shopsound.js:33 function"},
{(const void*)w22190, "shopview.js:51 leave"},
{(const void*)w22271, "shopbig.js:63 at17"},
{(const void*)w22325, "firstplaces.js:18 arm3"},
{(const void*)w22430, "firstevening.js:48 function"},
{(const void*)w22540, "tin.js:42 still"},
{(const void*)w22566, "tin.js:86 function"},
{(const void*)w22639, "weekcard.js:27 mid5"},
{(const void*)w22661, "weekcard.js:54 board9"},
{(const void*)w22710, "weekcard.js:105 live"},
{(const void*)w22788, "weekcard.js:156 back"},
{(const void*)w22913, "storyart.js:58 function"},
{(const void*)w22972, "storyart.js:98 back"},
{(const void*)w22999, "storyart.js:112 hall"},
{(const void*)w23081, "storyart.js:147 function"},
{(const void*)w23084, "storyart.js:149 function"},
{(const void*)w23274, "storyart.js:231 function"},
{(const void*)w23283, "storyart.js:247 function"},
{(const void*)w23321, "storyview.js:59 function"},
{(const void*)w23469, "roadcards.js:99 live"},
{(const void*)w23476, "roadcards.js:103 live"},
{(const void*)w23521, "careerview.js:72 me"},
{(const void*)w23647, "careerview.js:211 function"},
{(const void*)w23896, "main.js:306 down4"},
{(const void*)w24014, "main.js:423 function"},
{(const void*)w24124, "main.js:504 function"},
{(const void*)w24128, "main.js:515 function"},
{(const void*)w24285, "main.js:634 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
