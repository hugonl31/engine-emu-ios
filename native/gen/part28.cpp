#include "game.hpp"
// glass 11375
Value f86(Value P15_9310, Value d_9311, Value y02_9312, Value y12_9313, Value f3_9314) { Globals& G = *now_; if (missing(f3_9314)) f3_9314 = Value(1.6); 
(void)({ const Value t939 = P15_9310; ({ const Value t940[] = {d_9311, Value((2.0 * num(f3_9314))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9310; ({ const Value t942[] = {d_9311, y02_9312, y12_9313, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// ink2 20114
Value f222(Value v_10255) { 
return glue({TX(227), v_10255, TX(22)});
}
// wall6 20148
Value f223(double dx_10258, double dy_10259, Value f3_10260, double v_10261, Value c2_10233, Value A3_10235, Value q2_10234) { if (missing(v_10261)) v_10261 = 1.0; 
(void)({ const Value t3053 = c2_10233; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10235) * v_10261); set(c2_10233, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10233; ({ const Value t3056[] = {Value(dx_10258), Value(dy_10259)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10260; set(c2_10233, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10233; ({ const Value t3059[] = {get(q2_10234, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10233; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// function 20235
Value w228(const Call& c) { (void)c;   const double x02_10287 = num(c.fn->held_()[0]); const double x12_10288 = num(c.fn->held_()[1]); const double y02_10289 = num(c.fn->held_()[2]); const double y12_10290 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10308 = element(t3148, 0.0); Value y_10309 = element(t3148, 1.0); 
return Value((((less(x_10308, Value((x02_10287 - 7.0)), 1) && less(x_10308, Value((x12_10288 + 7.0)), 0)) && less(y_10309, Value((y02_10289 - 5.0)), 1)) && less(y_10309, Value((y12_10290 + 5.0)), 0)));
}
// curve9 23465
Value f244(Value pts3_10438, Value loop2_10439, Value go4_10388, Value p_10378) { 
Value n3_10440 = lengthOf(pts3_10438, SITE(1721));
if (!truthy(n3_10440)) {
return undefined;
}
Value m3_10442 = (truthy(loop2_10439) ? n3_10440 : Value((num(n3_10440) - 1.0)));

Value s2_10444 = element(pts3_10438, 0.0);
if (truthy(({ const Value t3395 = loop2_10439; !truthy(t3395) ? t3395 : get(s2_10444, NM(61), SITE(1722)); }))) {
{
Value e_10452 = f245((num(n3_10440) - 1.0), loop2_10439, pts3_10438, n3_10440); double f3_10453 = ({ double t3398 = ({ Value t3396 = get(s2_10444, NM(8), SITE(1723)); (num(t3396) - num(get(e_10452, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10444, NM(7), SITE(1725)); (num(t3397) - num(get(e_10452, NM(7), SITE(1726)))); })); }); double g_10454 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10444, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10444, NM(7), SITE(1730)))); })); }) - f3_10453);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10439, pts3_10438, n3_10440); f246(s2_10444, t3411, ({ double t3409 = (num(get(s2_10444, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10454), std::cos(g_10454)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10444, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10444, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10452, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10444, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10452, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10444, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10388, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10444, NM(7), SITE(1740)), get(s2_10444, NM(8), SITE(1741))}; call(go4_10388, undefined, t3412, uint32_t(2)); });
}
double i_10445 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10439; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10444, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10438; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10378, ({ Arr* t3417 = array(2); spread(t3417, pts3_10438); t3417->push(s2_10444); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10439; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10444, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10438, i_10445), NM(186), SITE(1745)))) {
(i_10445 = (i_10445 + 1.0));
}
(void)({ const Value t3419 = p_10378; ({ const Value t3420[] = {get(element(pts3_10438, i_10445), NM(7), SITE(1746)), get(element(pts3_10438, i_10445), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10456 = add(Value(i_10445), m3_10442);
for (; less(Value(i_10445), e_10456, 0); ) {
{
Value a2_10457 = f245(i_10445, loop2_10439, pts3_10438, n3_10440); Value b_10458 = f245((i_10445 + 1.0), loop2_10439, pts3_10438, n3_10440); Value nxt_10459 = (truthy(({ const Value t3422 = loop2_10439; truthy(t3422) ? t3422 : Value(less(Value((i_10445 + 2.0)), n3_10440, 0)); })) ? f245((i_10445 + 2.0), loop2_10439, pts3_10438, n3_10440) : null);
if (truthy(get(b_10458, NM(129), SITE(1749)))) {
{
(void)f238(p_10378, a2_10457, b_10458);
(i_10445 = (i_10445 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10457, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10458, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10458, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10459; }))) {
{
double f3_10461 = ({ double t3427 = ({ Value t3425 = get(b_10458, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10457, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10458, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10457, NM(7), SITE(1756)))); })); });
double g_10462 = (({ double t3430 = ({ Value t3428 = get(nxt_10459, NM(8), SITE(1757)); (num(t3428) - num(get(b_10458, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10459, NM(7), SITE(1759)); (num(t3429) - num(get(b_10458, NM(7), SITE(1760)))); })); }) - f3_10461);
(void)(g_10462 = ({ double t3431 = std::sin(g_10462); std::atan2(t3431, std::cos(g_10462)); }));
double m4_10463 = ({ double t3439 = ({ Value t3432 = get(b_10458, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10462 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10458, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10457, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10458, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10457, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10459, NM(7), SITE(1766)); (num(t3436) - num(get(b_10458, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10459, NM(8), SITE(1768)); (num(t3437) - num(get(b_10458, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10458, a2_10457, m4_10463)); Value x_10464 = element(t3441, 0.0); Value y_10465 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10458, nxt_10459, m4_10463)); Value u_10466 = element(t3442, 0.0); Value v_10467 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10378; ({ const Value t3444[] = {x_10464, y_10465}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10464, y_10465}); f238(p_10378, t3445, made(SHAPE(34), {u_10466, v_10467, Value(std::tan((g_10462 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10378; ({ const Value t3447[] = {get(b_10458, NM(7), SITE(1771)), get(b_10458, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10445 = (i_10445 + 1.0));
continue;
}
}
Value run10_10460 = listed({a2_10457});
do {
(void)({ const Value t3448 = run10_10460; ({ const Value t3449[] = {f245((i_10445 = (i_10445 + 1.0)), loop2_10439, pts3_10438, n3_10440)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10445), e_10456, 0) && !truthy(get(f245(i_10445, loop2_10439, pts3_10438, n3_10440), NM(186), SITE(1775)))));
(void)f237(p_10378, run10_10460, undefined);
}
} }
return undefined;
}
// function 23513
Value w248(const Call& c) { (void)c;     Value t_10468 = c[0]; 
return get(t_10468, NM(209), SITE(1787));
}
// go4 23572
Value f258(Value P15_10554, Value Q6_10555, double d2_10556) { 
double l_10557 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10555, 0.0); (num(t3594) - num(element(P15_10554, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10555, 1.0); (num(t3595) - num(element(P15_10554, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10558 = (Jmin(d2_10556, (l_10557 * 0.4)) / l_10557);
return listed({({ Value t3599 = element(P15_10554, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10555, 0.0); (num(t3598) - num(element(P15_10554, 0.0))); }) * m3_10558))); }), ({ Value t3601 = element(P15_10554, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10555, 1.0); (num(t3600) - num(element(P15_10554, 1.0))); }) * m3_10558))); })});
}
// function 24159
Value w317(const Call& c) { (void)c;   const Value p_10785 = c.fn->held_()[0]; const Value tone3_10795 = c.fn->held_()[1]; const Value ctx_10777 = c.fn->held_()[2]; const Value d_10784 = c.fn->held_()[3];  Value c2_10903 = c[0]; Value n3_10904 = c[1]; 
return ({ const Value t4548 = element(p_10785, add(TX(369), n3_10904)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10903}; call(tone3_10795, undefined, t4543, uint32_t(1)); }); set(ctx_10777, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10784, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10777, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10777; ({ const Value t4547[] = {element(p_10785, add(TX(369), n3_10904))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// lone 37675
Value f380(Value time_11328, Value rate_11329, Value j_11330, Value seed2_11331) { Globals& G = *now_; if (missing(seed2_11331)) seed2_11331 = Value(0.0); 
double p_11332 = ({ double t5844 = ({ double t5842 = (num(time_11328) * num(rate_11329)); (t5842 * (0.72 + (0.56 * num(({ const Value t5841[] = {Value(double(i32(num(seed2_11331)) | i32(0.0))), j_11330, Value(31.0)}; call(G.hash_268, undefined, t5841, uint32_t(3)); }))))); }); (t5844 + (9.0 * num(({ const Value t5843[] = {Value(double(i32(num(seed2_11331)) | i32(0.0))), j_11330, Value(32.0)}; call(G.hash_268, undefined, t5843, uint32_t(3)); })))); }); double k_11333 = std::floor(p_11332);
return listed({Value((p_11332 - k_11333)), Value(function(w381, "", 1, {seed2_11331, j_11330, Value(k_11333)}, 2))});
}
// quadraticCurveTo 37884
Value w403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11434 = c[0]; Value b_11435 = c[1]; Value x_11436 = c[2]; Value y_11437 = c[3]; 
Value o_11438 = ({ Value t5979; t5979 = ({ const Value t5980 = cur_11378->v; if (t5980.none()) goto L5978; element(t5980, (num(lengthOf(cur_11378->v, SITE(3614))) - 1.0)); }); L5978: t5979; });
if (truthy(o_11438)) {
{
Value m3_11439 = f393(self, a2_11434, b_11435, M7_11376); Value e_11440 = f393(self, x_11436, y_11437, M7_11376);
if (({ Value t5981 = lengthOf(cur_11378->v, SITE(3615)); less(t5981, Value(G.MOST3_1004), 0); })) {
for (Walk t5982(listed({Value(0.33), Value(0.67), Value(1.0)})); t5982.next();) { Value t_11441 = t5982.now();
(void)({ const Value t5983 = cur_11378->v; ({ const Value t5984[] = {({ const Value t5985 = listed({Value(0.0), Value(1.0)}); ({ const Value t5986[] = {Value(function(w404, "", 1, {t_11441, o_11438, m3_11439, e_11440}, 2))}; invoke(t5985, NM(16), SITE(3616), t5986, uint32_t(1)); }); })}; invoke(t5983, NM(2), SITE(3617), t5984, uint32_t(1)); }); });
}
} else {
(void)({ const double t5987 = 1.0; set(cur_11378->v, NM(474), Value(t5987), SITE(3618)); t5987; });
}
(void)({ const double t5988 = 1.0; set(cur_11378->v, NM(15), Value(t5988), SITE(3619)); t5988; });
}
} else {
(void)f394(self, x_11436, y_11437, Value(1.0), cur_11378, subs_11377, M7_11376);
}
(void)({ const Value t5989 = get(own9_11375, NM(327), SITE(3620)); ({ const Value t5990[] = {self, a2_11434, b_11435, x_11436, y_11437}; invoke(t5989, NM(467), SITE(3621), t5990, uint32_t(5)); }); });
return undefined;
}
// onto2 38821
Value f464(Value x_11877, Value f3_11878) { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return call(f3_11878, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6776 = equal(get(G.c_1045, NM(537), SITE(4097)), Value(true)); !t6776 ? Value(t6776) : get(x_11877, NM(537), SITE(4098)); }))) {
{
Value was2_11882 = G.c_1045;
(void)(G.c_1045 = x_11877);
(void)({ const Value t6777 = global(NM(539), SITE(4099)); ({ const Value t6778[] = {x_11877}; invoke(t6777, NM(453), SITE(4100), t6778, uint32_t(1)); }); });
{ Finally fin_6779([&] {
(void)({ const Value t6780 = global(NM(539), SITE(4101)); ({ const Value t6781[] = {x_11877}; invoke(t6780, NM(101), SITE(4102), t6781, uint32_t(1)); }); });
(void)(G.c_1045 = was2_11882);
});
{
return call(f3_11878, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
Value was_11879 = G.c_1045; Value q2_11880 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049, G.kx_1053, G.ky_1054}); Value l_11881 = ({ const Value t6782 = G.stack2_1055; ({ const Value t6783[] = {Value(0.0)}; invoke(t6782, NM(540), SITE(4103), t6783, uint32_t(1)); }); });
for (Walk t6784(G.NAMES2_1044); t6784.next();) { Value k_11883 = t6784.now();
(void)({ const Value t6785 = element(G.OWN_1075, k_11883); put(x_11877, k_11883, t6785); t6785; });
}
(void)(G.c_1045 = x_11877);
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
{ Finally fin_6786([&] {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
for (Walk t6787(G.NAMES2_1044); t6787.next();) { Value k_11884 = t6787.now();
(void)eraseAt(x_11877, k_11884);
}
(void)(G.c_1045 = was_11879);
(void)({ const Value t6788 = q2_11880; const Value t6789 = listOf(t6788); G.x0_1046 = element(t6789, 0.0); G.y0_1047 = element(t6789, 1.0); G.x1_1048 = element(t6789, 2.0); G.y1_1049 = element(t6789, 3.0); G.kx_1053 = element(t6789, 4.0); G.ky_1054 = element(t6789, 5.0); t6788; });
(void)({ const double t6790 = 0.0; set(G.stack2_1055, NM(82), Value(t6790), SITE(4104)); t6790; });
(void)({ const Value t6791 = G.stack2_1055; ({ Arr* t6792 = array(1); spread(t6792, l_11881); const Value t6792r = invoke(t6791, NM(2), SITE(4105), t6792->a, uint32_t(t6792->n)); keep(t6792); t6792r; }); });
});
{
return call(f3_11878, undefined, nullptr, uint32_t(0));
}
}
}
// function 43663
Value w574(const Call& c) { (void)c;   const Value a2_12841 = c.fn->held_()[0]; Box* x_12867 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_12842 = num(c.fn->held_()[2]);  const Value t8896 = listOf(c[0]); Value u_12870 = element(t8896, 0.0); Value v_12871 = element(t8896, 1.0); 
return listed({add(add(a2_12841, x_12867->v), u_12870), add(Value(b_12842), v_12871)});
}
// long4 45374
Value f583(double a2_12906, double w2_12907, double H7_12908, double R6_12909, Value wall6_12910, Value roof6_12911, double hip_12912, Value walls2_12891, Value dim15_12885, Value css12_12878, Value mixc18_12879, Value K2_12872, Value o_12876, Value L5_12880, Value c2_12877, Value X_12887, Value Yb_12888, Value x_12873, Value m3_12875, Value y_12874) { if (missing(hip_12912)) hip_12912 = 0.0; 
(void)({ const Value t9001 = walls2_12891; ({ const Value t9002[] = {listed({Value(a2_12906), Value(w2_12907), Value(H7_12908), Value(0.0)})}; invoke(t9001, NM(2), SITE(5508), t9002, uint32_t(1)); }); });
(void)({ Value t9003 = listed({listed({Value(a2_12906), Value(0.0)}), listed({Value(a2_12906), Value(H7_12908)}), listed({Value((a2_12906 + w2_12907)), Value(H7_12908)}), listed({Value((a2_12906 + w2_12907)), Value(0.0)})}); f582(t9003, f578(wall6_12910, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t9004 = listed({listed({Value((a2_12906 - 0.5)), Value((H7_12908 - 0.2))}), listed({Value((a2_12906 + hip_12912)), Value((H7_12908 + R6_12909))}), listed({Value(((a2_12906 + w2_12907) - hip_12912)), Value((H7_12908 + R6_12909))}), listed({Value(((a2_12906 + w2_12907) + 0.5)), Value((H7_12908 - 0.2))})}); f582(t9004, f579(roof6_12911, K2_12872, dim15_12885, css12_12878, mixc18_12879, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
return undefined;
}
// X 56506
Value f937(double i_15179, Value x02_15140, double SP_15141) { 
return add(x02_15140, Value((i_15179 * SP_15141)));
}
// balloon 58371
Value w1041(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15592 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value tint4_15585 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
double b_15638 = (0.08 * num(({ const Value t14457[] = {Value((num(time_15592) * 1.6))}; call(G.sin4_1932, undefined, t14457, uint32_t(1)); })));
(void)f992(listed({listed({x_15593, y_15594}), listed({add(add(x_15593, Value(0.05)), Value(b_15638)), add(y_15594, Value(0.8))})}), 0.008, undefined, line10_15586, c2_15582, w_15583);
(void)({ const Value t14458 = c2_15582; invoke(t14458, NM(119), SITE(9386), nullptr, uint32_t(0)); });
(void)({ const Value t14459 = c2_15582; ({ const Value t14460[] = {add(add(x_15593, Value(0.06)), Value((b_15638 * 1.3))), add(y_15594, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14459, NM(324), SITE(9387), t14460, uint32_t(7)); }); });
(void)({ const Value t14461 = it_15595; set(c2_15582, NM(27), t14461, SITE(9388)); t14461; });
(void)({ const Value t14462 = c2_15582; invoke(t14462, NM(204), SITE(9389), nullptr, uint32_t(0)); });
(void)({ Value t14464 = listed({listed({add(x_15593, Value(b_15638)), add(y_15594, Value(1.12))}), listed({add(add(x_15593, Value(0.02)), Value(b_15638)), add(y_15594, Value(1.16))})}); f992(t14464, 0.02, ({ const Value t14463[] = {TX(847)}; call(tint4_15585, undefined, t14463, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// flute 58466
Value w1063(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4];   
return ({ Value t14577 = listed({listed({add(element(S44_15590, 0.0), Value(0.13)), add(element(S44_15590, 1.0), Value(0.17))}), listed({add(element(S44_15590, 0.0), Value(0.55)), add(element(S44_15590, 1.0), Value(0.02))})}); f992(t14577, 0.025, ({ const Value t14576[] = {TX(878)}; call(tint4_15585, undefined, t14576, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// headAt 58938
Value f1095(Value f3_15814, Box* c2_15674, Value N8_15741, Value face7_15748, double squeeze2_15747, double hs_15739, Value ha_15742) { 
(void)({ const Value t15183 = c2_15674->v; invoke(t15183, NM(35), SITE(9671), nullptr, uint32_t(0)); });
(void)({ const Value t15184 = c2_15674->v; ({ const Value t15185[] = {element(N8_15741, 0.0), element(N8_15741, 1.0)}; invoke(t15184, NM(187), SITE(9672), t15185, uint32_t(2)); }); });
if (truthy(face7_15748)) {
{
(void)({ const Value t15186 = c2_15674->v; ({ const Value t15187[] = {Value(0.03), Value(0.02)}; invoke(t15186, NM(187), SITE(9673), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = c2_15674->v; ({ const Value t15189[] = {Value((squeeze2_15747 * hs_15739)), Value(hs_15739)}; invoke(t15188, NM(188), SITE(9674), t15189, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t15190 = c2_15674->v; ({ const Value t15191[] = {ha_15742}; invoke(t15190, NM(279), SITE(9675), t15191, uint32_t(1)); }); });
(void)({ const Value t15192 = c2_15674->v; ({ const Value t15193[] = {Value((hs_15739 * squeeze2_15747)), Value(hs_15739)}; invoke(t15192, NM(188), SITE(9676), t15193, uint32_t(2)); }); });
}
}
(void)call(f3_15814, undefined, nullptr, uint32_t(0));
(void)({ const Value t15194 = c2_15674->v; invoke(t15194, NM(40), SITE(9677), nullptr, uint32_t(0)); });
return undefined;
}
// function 62666
Value w1227(const Call& c) { (void)c;   const Value c2_16845 = c.fn->held_()[0];  const Value t19079 = listOf(c[0]); Value x_16871 = element(t19079, 0.0); Value y_16872 = element(t19079, 1.0); Value e_16873 = c[1]; 
return ({ const Value t19080 = c2_16845; const Value t19081 = element(t19080, (truthy(e_16873) ? TX(257) : TX(258))); ({ const Value t19082[] = {x_16871, y_16872}; call(t19081, t19080, t19082, uint32_t(2)); }); });
}
// function 62823
Value w1245(const Call& c) { (void)c;   const Value near14_16968 = c.fn->held_()[0]; const Value i_16952 = c.fn->held_()[1];  Value X_16989 = c[0]; 
return add(f1241(X_16989, i_16952), Value(0.25));
}
// function 62900
Value w1261(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17031 = c.fn->held_()[0];  const Value t19363 = listOf(c[0]); Value x_17068 = element(t19363, 0.0); Value y_17069 = element(t19363, 1.0); Value q2_17070 = c[1]; 
return ({ const Value t19364 = c2_17031; const Value t19365 = element(t19364, (truthy(q2_17070) ? TX(257) : TX(258))); ({ const Value t19366[] = {({ const Value t19367 = self; ({ const Value t19368[] = {x_17068}; invoke(t19367, NM(481), SITE(12283), t19368, uint32_t(1)); }); }), ({ const Value t19369 = self; ({ const Value t19370[] = {y_17069}; invoke(t19369, NM(485), SITE(12284), t19370, uint32_t(1)); }); })}; call(t19365, t19364, t19366, uint32_t(2)); }); });
}
// function 64415
Value w1388(const Call& c) { (void)c;     Value S44_17587 = c[0]; 
return ({ Obj* t21058 = object(3); copyInto(t21058, ({ const Value t21059 = S44_17587; ({ const Value t21060[] = {TX(1123)}; invoke(t21059, NM(425), SITE(13292), t21060, uint32_t(1)); }); })); t21058->put(NM(286), Value(1.0)); t21058->put(NM(588), ({ const Value t21061 = S44_17587; ({ const Value t21062[] = {TX(1420), TX(1421)}; invoke(t21061, NM(1137), SITE(13293), t21062, uint32_t(2)); }); })); Value{t21058}; });
}
// function 64580
Value w1420(const Call& c) { (void)c;   const Value S44_17645 = c.fn->held_()[0];  Value b_17651 = c[0]; 
return ({ const Value t21427 = b_17651; ({ const Value t21428[] = {({ const Value t21429 = S44_17645; ({ const Value t21430[] = {TX(1240), TX(1432), TX(1075)}; invoke(t21429, NM(1137), SITE(13536), t21430, uint32_t(3)); }); }), Value(7.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t21427, NM(1140), SITE(13537), t21428, uint32_t(3)); }); });
}
// h4 64716
Value f1435(Value S44_17680) { 
return ({ const Value t21688 = S44_17680; ({ const Value t21689[] = {listed({TX(1324)}), listed({TX(1467), TX(1078)}), listed({TX(1468)}), listed({TX(1469)}), listed({TX(1324), TX(1470)})}; invoke(t21688, NM(1137), SITE(13729), t21689, uint32_t(5)); }); });
}
// n 65072
Value w1499(const Call& c) { (void)c;     Value S44_17817 = c[0]; 
return ({ const Value t22452 = S44_17817; ({ const Value t22453[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22452, NM(1137), SITE(14280), t22453, uint32_t(3)); }); });
}
// function 65405
Value w1554(const Call& c) { (void)c;     Value a2_17932 = c[0]; 
return ({ const Value t23227 = a2_17932; ({ const Value t23228[] = {Value(1.0)}; invoke(t23227, NM(143), SITE(14749), t23228, uint32_t(1)); }); });
}
// function 65750
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18028 = c[0]; 
Value m3_18029 = ({ const Value t23996 = S44_18028; ({ const Value t23997[] = {TX(1367), (equal(get(get(S44_18028, NM(1145), SITE(15285)), NM(83), SITE(15286)), TX(55)) ? TX(9) : TX(78))}; invoke(t23996, NM(1138), SITE(15287), t23997, uint32_t(2)); }); }); Value b_18030 = (co_await Each{({ const Value t23998[] = {S44_18028, m3_18029, add(get(S44_18028, NM(7), SITE(15288)), Value(0.5))}; call(G.bring_7554, undefined, t23998, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23999 = m3_18029; ({ const Value t24000[] = {Value(1.0)}; invoke(t23999, NM(143), SITE(15289), t24000, uint32_t(1)); }); })});
Value l_18031 = ({ const Value t24001 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24002[] = {Value(function(w1592, "", 1, {S44_18028}, 2))}; invoke(t24001, NM(16), SITE(15290), t24002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24003 = S44_18028; ({ Arr* t24004 = array(1); spread(t24004, ({ const Value t24005 = l_18031; ({ const Value t24006[] = {Value(function(w1593, "", 2, {S44_18028}, 2))}; invoke(t24005, NM(16), SITE(15291), t24006, uint32_t(1)); }); })); const Value t24004r = invoke(t24003, NM(292), SITE(15292), t24004->a, uint32_t(t24004->n)); keep(t24004); t24004r; }); })});
(void)({ const Value t24007 = S44_18028; ({ const Value t24008[] = {TX(1425), Value((-14.0)), b_18030}; invoke(t24007, NM(1122), SITE(15293), t24008, uint32_t(3)); }); });
(void)({ const double t24009 = 1.0; set(b_18030, NM(1160), Value(t24009), SITE(15294)); t24009; });
{ double i_18036 = 0.0;
for (; (i_18036 < 4.0); (i_18036 = (i_18036 + 1.0))) {
{
(void)({ const Value t24011 = l_18031; ({ const Value t24012[] = {Value(function(w1594, "", 1, {S44_18028}, 2))}; invoke(t24011, NM(21), SITE(15295), t24012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24013 = S44_18028; ({ const Value t24014[] = {Value(3.0)}; invoke(t24013, NM(859), SITE(15296), t24014, uint32_t(1)); }); })});
}
} }
Value a2_18032 = ({ const Value t24015 = S44_18028; ({ const Value t24016[] = {TX(1367), (equal(get(get(S44_18028, NM(1145), SITE(15297)), NM(83), SITE(15298)), TX(55)) ? TX(9) : TX(78))}; invoke(t24015, NM(1138), SITE(15299), t24016, uint32_t(2)); }); });
(void)({ const Value t24017 = TX(1081); set(a2_18032, NM(84), t24017, SITE(15300)); t24017; });
(void)({ const Value t24018 = S44_18028; ({ const Value t24019[] = {TX(1510), Value((-14.0)), a2_18032}; invoke(t24018, NM(1122), SITE(15301), t24019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24020 = S44_18028; ({ const Value t24021[] = {({ const Value t24022 = a2_18032; ({ const Value t24023[] = {add(get(S44_18028, NM(7), SITE(15302)), Value(1.4)), get(S44_18028, NM(522), SITE(15303)), made(SHAPE(282), {Value(true)})}; invoke(t24022, NM(1136), SITE(15304), t24023, uint32_t(3)); }); }), ({ const Value t24024 = Value(function(w1595, "", 0, {S44_18028, l_18031}, 0)); call(t24024, undefined, nullptr, uint32_t(0)); })}; invoke(t24020, NM(292), SITE(15305), t24021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24025 = a2_18032; ({ const Value t24026[] = {TX(1213), Value(2.0)}; invoke(t24025, NM(1140), SITE(15306), t24026, uint32_t(2)); }); })});
(void)({ const double t24027 = 0.0; set(b_18030, NM(1160), Value(t24027), SITE(15307)); t24027; });
(void)(co_await Each{({ const Value t24028 = a2_18032; ({ const Value t24029[] = {TX(588), Value(4.0)}; invoke(t24028, NM(1140), SITE(15308), t24029, uint32_t(2)); }); })});
(void)({ const Value t24030 = ({ 0.0; undefined; }); set(a2_18032, NM(84), t24030, SITE(15309)); t24030; });
(void)(co_await Each{({ const Value t24031[] = {S44_18028, a2_18032, b_18030}; call(G.takeIn_7555, undefined, t24031, uint32_t(3)); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67627
Value w1810(const Call& c) { (void)c;   const Value p_18597 = c.fn->held_()[0];  Value a2_18598 = c[0]; Value i_18599 = c[1]; 
return ({ const Value t27959 = a2_18598; ({ const Value t27960[] = {p_18597, Value((3.6 + (num(i_18599) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t27959, NM(1140), SITE(17894), t27960, uint32_t(3)); }); });
}
// B14 69121
Value f1839(Value id_18740, double r4_18741, Value o_18742, Value f3_18743, Value P15_18727, Value MO_18728) { 
return ({ const Value t28770[] = {id_18740, Value(r4_18741), ({ Obj* t28771 = object(4); t28771->put(NM(1120), MO_18728); t28771->put(NM(548), Value(1.0)); t28771->put(NM(729), Value(true)); copyInto(t28771, o_18742); Value{t28771}; }), f3_18743}; call(P15_18727, undefined, t28770, uint32_t(4)); });
}
// function 69384
static Sleeper g1878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18839 = c[0]; 
Value t_18840 = ({ const Value t29421 = S44_18839; ({ const Value t29422[] = {TX(1346), TX(13)}; invoke(t29421, NM(1138), SITE(18876), t29422, uint32_t(2)); }); }); Value l_18841 = ({ const Value t29423[] = {S44_18839, listed({TX(1123), TX(1372), TX(1122)}), Value(3.0)}; call(G.group5_2188, undefined, t29423, uint32_t(3)); });
(void)({ const Value t29424 = ({ 0.0; undefined; }); set(t_18840, NM(84), t29424, SITE(18877)); t29424; });
(void)({ const Value t29425 = TX(1780); set(t_18840, NM(906), t29425, SITE(18878)); t29425; });
(void)({ const Value t29426 = l_18841; ({ const Value t29427[] = {Value(function(w1879, "", 1, {}, 2))}; invoke(t29426, NM(21), SITE(18879), t29427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29428 = S44_18839; ({ Arr* t29429 = array(2); t29429->push(({ const Value t29430 = t_18840; ({ const Value t29431[] = {add(get(S44_18839, NM(7), SITE(18880)), Value(2.2)), get(S44_18839, NM(522), SITE(18881))}; invoke(t29430, NM(1136), SITE(18882), t29431, uint32_t(2)); }); })); spread(t29429, ({ const Value t29432 = l_18841; ({ const Value t29433[] = {Value(function(w1880, "", 2, {S44_18839}, 2))}; invoke(t29432, NM(16), SITE(18883), t29433, uint32_t(1)); }); })); const Value t29429r = invoke(t29428, NM(292), SITE(18884), t29429->a, uint32_t(t29429->n)); keep(t29429); t29429r; }); })});
(void)({ const double t29434 = (-1.0); set(t_18840, NM(370), Value(t29434), SITE(18885)); t29434; });
(void)({ const Value t29435 = l_18841; ({ const Value t29436[] = {Value(function(w1881, "", 1, {}, 2))}; invoke(t29435, NM(21), SITE(18886), t29436, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29437 = S44_18839; ({ Arr* t29438 = array(2); t29438->push(({ const Value t29439 = t_18840; ({ const Value t29440[] = {TX(635), Value(4.0)}; invoke(t29439, NM(1140), SITE(18887), t29440, uint32_t(2)); }); })); spread(t29438, ({ const Value t29441 = l_18841; ({ const Value t29442[] = {Value(function(w1882, "", 1, {}, 2))}; invoke(t29441, NM(16), SITE(18888), t29442, uint32_t(1)); }); })); const Value t29438r = invoke(t29437, NM(292), SITE(18889), t29438->a, uint32_t(t29438->n)); keep(t29438); t29438r; }); })});
(void)(co_await Each{({ const Value t29443[] = {S44_18839, t_18840, add(get(S44_18839, NM(7), SITE(18890)), Value(0.6)), Value(0.12)}; call(G.bound_7569, undefined, t29443, uint32_t(4)); })});
(void)({ const double t29444 = (-1.0); set(t_18840, NM(370), Value(t29444), SITE(18891)); t29444; });
for (Walk t29445(l_18841); t29445.next();) { Value a2_18847 = t29445.now();
{
Value x_18848 = get(a2_18847, NM(7), SITE(18892));
(void)(co_await Each{({ const Value t29446[] = {S44_18839, a2_18847, add(x_18848, Value(1.6)), ({ const Value t29447 = S44_18839; ({ const Value t29448[] = {Value(0.3), Value(0.9)}; invoke(t29447, NM(126), SITE(18893), t29448, uint32_t(2)); }); })}; call(G.bound_7569, undefined, t29446, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29449 = a2_18847; ({ const Value t29450[] = {({ const Value t29451 = S44_18839; ({ const Value t29452[] = {TX(1264), TX(1386), TX(1183)}; invoke(t29451, NM(1137), SITE(18894), t29452, uint32_t(3)); }); }), Value(1.6)}; invoke(t29449, NM(1140), SITE(18895), t29450, uint32_t(2)); }); })});
(void)({ const double t29453 = (-1.0); set(a2_18847, NM(370), Value(t29453), SITE(18896)); t29453; });
(void)(co_await Each{({ const Value t29454 = a2_18847; ({ const Value t29455[] = {x_18848, get(S44_18839, NM(522), SITE(18897))}; invoke(t29454, NM(1136), SITE(18898), t29455, uint32_t(2)); }); })});
(void)({ const double t29456 = 1.0; set(a2_18847, NM(370), Value(t29456), SITE(18899)); t29456; });
}
}
(void)({ const Value t29457 = S44_18839; ({ const Value t29458[] = {TX(1184), Value((-20.0)), element(l_18841, 0.0)}; invoke(t29457, NM(1122), SITE(18900), t29458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29459 = S44_18839; ({ Arr* t29460 = array(2); t29460->push(({ const Value t29461 = t_18840; ({ const Value t29462[] = {TX(1265), Value(2.0)}; invoke(t29461, NM(1140), SITE(18901), t29462, uint32_t(2)); }); })); spread(t29460, ({ const Value t29463 = l_18841; ({ const Value t29464[] = {Value(function(w1883, "", 1, {}, 2))}; invoke(t29463, NM(16), SITE(18902), t29464, uint32_t(1)); }); })); const Value t29460r = invoke(t29459, NM(292), SITE(18903), t29460->a, uint32_t(t29460->n)); keep(t29460); t29460r; }); })});
(void)(co_await Each{({ const Value t29465 = S44_18839; ({ Arr* t29466 = array(2); t29466->push(({ const Value t29467 = t_18840; ({ const Value t29468[] = {Value(1.0)}; invoke(t29467, NM(143), SITE(18904), t29468, uint32_t(1)); }); })); spread(t29466, ({ const Value t29469 = l_18841; ({ const Value t29470[] = {Value(function(w1884, "", 1, {}, 2))}; invoke(t29469, NM(16), SITE(18905), t29470, uint32_t(1)); }); })); const Value t29466r = invoke(t29465, NM(292), SITE(18906), t29466->a, uint32_t(t29466->n)); keep(t29466); t29466r; }); })});
co_return undefined;
}
Value w1878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// recipe 74077
Value f1995(Value o_19926, Value q2_19927, Value out10_19928) { Globals& G = *now_; if (missing(out10_19928)) out10_19928 = Value(object()); 
const Value t31841 = q2_19927; needObject(t31841); Value land3_19929 = get(t31841, NM(104), SITE(20497)); Value seed2_19930 = get(t31841, NM(516), SITE(20498)); Value s2_19931 = get(t31841, NM(103), SITE(20499)); Value t_19932 = get(t31841, NM(174), SITE(20500)); Value t31842 = get(t31841, NM(502), SITE(20501)); if (t31842.undef()) t31842 = Value(200.0); Value day17_19933 = t31842; Value t31843 = get(t31841, NM(651), SITE(20502)); if (t31843.undef()) t31843 = Value(0.87); Value lat2_19934 = t31843; Value t31844 = get(t31841, NM(547), SITE(20503)); if (t31844.undef()) t31844 = Value(30.0); Value el2_19935 = t31844; Value c2_19936 = ({ const Value t31845[] = {({ const Value t31846 = get(o_19926, NM(551), SITE(20504)); !t31846.none() ? t31846 : Value(0.0); })}; call(G.clamp4_264, undefined, t31845, uint32_t(1)); }); Value R6_19937 = ({ const Value t31847 = get(q2_19927, NM(623), SITE(20505)); truthy(t31847) ? t31847 : Value(object()); }); Value sere_19939 = f1996(TX(1802), R6_19937); double h4_19940 = Jmod((Jmod(num(t_19932), 24.0) + 24.0), 24.0); double doy_19941 = ({ double t31850 = ({ double t31849 = ({ Value t31848 = add(day17_19933, Value((num(t_19932) / 24.0))); Jmod(num(t31848), G.YEAR3_2328); }); (t31849 + G.YEAR3_2328); }); Jmod(t31850, G.YEAR3_2328); }); bool south_19942 = less(lat2_19934, Value(0.0), 0); Value T6_19943 = add(Value((num(day17_19933) * 24.0)), t_19932); Value temp_19944 = ({ const Value t31851 = get(o_19926, NM(608), SITE(20506)); !t31851.none() ? t31851 : Value(15.0); }); Value rain2_19945 = ({ const Value t31852[] = {({ const Value t31854 = ({ const Value t31853 = get(o_19926, NM(456), SITE(20507)); !t31853.none() ? t31853 : get(o_19926, NM(542), SITE(20508)); }); !t31854.none() ? t31854 : Value(0.0); })}; call(G.clamp4_264, undefined, t31852, uint32_t(1)); }); Value fit5_19946 = ({ const Value t31855 = element(G.FIT_2332, land3_19929); truthy(t31855) ? t31855 : get(G.FIT_2332, NM(816), SITE(20509)); });
double summer3_19947 = (0.5 - (0.5 * std::cos(({ double t31856 = ((doy_19941 - (south_19942 ? 202.0 : 20.0)) / G.YEAR3_2328); (t31856 * G.TAU26_2326); })))); Value warm16_19948 = ({ const Value t31857[] = {temp_19944, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31857, uint32_t(3)); }); double grow3_19949 = ({ double t31859 = (num(({ const Value t31858[] = {Value(h4_19940)}; call(G.day__2334, undefined, t31858, uint32_t(1)); })) * num(warm16_19948)); (t31859 * (1.0 - (0.2 * num(sere_19939)))); }); double late3_19950 = ({ double t31864 = ({ Value t31862 = ({ const Value t31860[] = {Value(h4_19940), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31860, uint32_t(3)); }); (num(t31862) * (1.0 - num(({ const Value t31861[] = {Value(h4_19940), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31861, uint32_t(3)); })))); }); (t31864 * num(({ const Value t31863[] = {temp_19944, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31863, uint32_t(3)); }))); }); Value sea_19951 = f1996(TX(618), R6_19937); double low__19952 = (equal(land3_19929, TX(56)) ? 0.7 : (equal(land3_19929, TX(48)) ? (0.7 - (0.45 * num(sere_19939))) : 0.0)); Value crag2_19953 = ({ const Value t31865[] = {Value(low__19952), Value(0.7), f1996(TX(1803), R6_19937)}; call(G.mix3_265, undefined, t31865, uint32_t(3)); }); Value hills6_19954 = ({ const Value t31866[] = {crag2_19953, Value(1.0), f1996(TX(594), R6_19937)}; call(G.mix3_265, undefined, t31866, uint32_t(3)); }); Value wind_19955 = ({ const Value t31867[] = {Value((num(({ const Value t31868 = get(o_19926, NM(541), SITE(20510)); !t31868.none() ? t31868 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31867, uint32_t(1)); }); double frost_19956 = (1.0 - num(({ const Value t31869[] = {temp_19944, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); })));
Value own9_19957 = made(SHAPE(381), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19949))), Value(((0.22 + (1.5 * grow3_19949)) + (0.5 * num(sea_19951)))), Value((0.2 + (1.2 * grow3_19949))), Value((0.05 + ((1.3 * grow3_19949) * (0.4 + (0.6 * summer3_19947))))), Value((0.15 + ((0.8 * num(warm16_19948)) * (0.4 + (0.6 * summer3_19947))))), Value(((1.9 * late3_19950) * (((equal(land3_19929, TX(47)) || equal(land3_19929, TX(487))) || equal(land3_19929, TX(527))) ? (0.25 + (0.75 * summer3_19947)) : (summer3_19947 * summer3_19947)))), Value((1.1 - (0.3 * grow3_19949))), Value(1.0), Value((((1.1 - (0.4 * grow3_19949)) + (0.5 * num(sea_19951))) + (0.3 * frost_19956))), Value((({ double t31870 = (1.05 + (0.4 * num(sea_19951))); (t31870 + (0.3 * num(wind_19955))); }) - (0.25 * grow3_19949))), Value(({ double t31876 = (0.55 + (0.7 * ({ double t31875 = ({ Value t31873 = ({ const Value t31871[] = {Value(h4_19940), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31871, uint32_t(3)); }); (num(t31873) * (1.0 - num(({ const Value t31872[] = {Value(h4_19940), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31872, uint32_t(3)); })))); }); Jmax(t31875, num(({ const Value t31874[] = {Value(h4_19940), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31874, uint32_t(3)); }))); }))); (t31876 + (0.3 * num(sea_19951))); })), Value(((0.3 + (0.75 * grow3_19949)) + (0.25 * num(wind_19955)))), Value((0.1 + ((((0.9 * late3_19950) + (0.3 * num(wind_19955))) * (0.35 + (0.65 * summer3_19947))) * num(warm16_19948)))), Value((0.7 + (0.6 * frost_19956))), Value(({ double t31877 = (0.25 + (0.9 * num(hills6_19954))); (t31877 * (0.55 + (0.8 * num(wind_19955)))); })), Value((0.4 + (0.4 * num(wind_19955)))), Value((((({ double t31880 = (1.5 * num(({ const Value t31878[] = {Value(h4_19940), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31878, uint32_t(3)); }))); (t31880 * (1.0 - num(({ const Value t31879[] = {Value(h4_19940), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31879, uint32_t(3)); })))); }) * summer3_19947) * num(warm16_19948)) + 0.12)), Value((((0.1 + ({ double t31883 = (1.25 * num(({ const Value t31881[] = {Value(h4_19940), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); (t31883 * (1.0 - num(({ const Value t31882[] = {Value(h4_19940), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31882, uint32_t(3)); })))); })) * summer3_19947) * num(warm16_19948)))});
(void)({ const Value t31884 = own9_19957; const Value t31886 = get(t31884, NM(1276), SITE(20511)); const double t31887 = (num(t31886) * (1.0 - (0.6 * num(sere_19939)))); set(t31884, NM(1276), Value(t31887), SITE(20512)); t31887; });
(void)({ const Value t31888 = own9_19957; const Value t31890 = get(t31888, NM(1186), SITE(20513)); const double t31891 = (num(t31890) * (1.0 - (0.5 * num(sere_19939)))); set(t31888, NM(1186), Value(t31891), SITE(20514)); t31891; });
if (equal(land3_19929, TX(487))) {
{
(void)({ const Value t31892 = own9_19957; const Value t31894 = get(t31892, NM(1276), SITE(20515)); const double t31895 = (num(t31894) * (1.0 + (3.0 * num(sea_19951)))); set(t31892, NM(1276), Value(t31895), SITE(20516)); t31895; });
(void)({ const Value t31896 = own9_19957; const Value t31898 = get(t31896, NM(1186), SITE(20517)); const double t31899 = (num(t31898) * (1.0 + (1.5 * num(sea_19951)))); set(t31896, NM(1186), Value(t31899), SITE(20518)); t31899; });
(void)({ const Value t31900 = own9_19957; const Value t31902 = get(t31900, NM(1271), SITE(20519)); const double t31903 = (num(t31902) * (1.0 - (0.9 * num(sea_19951)))); set(t31900, NM(1271), Value(t31903), SITE(20520)); t31903; });
(void)({ const Value t31904 = own9_19957; const Value t31906 = get(t31904, NM(1269), SITE(20521)); const double t31907 = (num(t31906) * (1.0 - (0.85 * num(sea_19951)))); set(t31904, NM(1269), Value(t31907), SITE(20522)); t31907; });
}
}
Value w_19958 = ({ const Value t31909 = out10_19928; Value t31908 = get(t31909, NM(4), SITE(20523)); if (!truthy(t31908)) { t31908 = Value(object()); set(t31909, NM(4), t31908, SITE(20524)); } t31908; });
double sum5_19959 = 0.0;
{ double i_19972 = 0.0;
for (; ({ double t31911 = i_19972; less(Value(t31911), lengthOf(G.NAMES4_2330, SITE(20525)), 0); }); (i_19972 = (i_19972 + 1.0))) {
{
Value k_19973 = ({ Value t31912 = G.NAMES4_2330; element(t31912, i_19972); }); double n3_19974 = ({ double t31917 = (0.68 * num(({ const Value t31913[] = {seed2_19930, Value((3000.0 + i_19972)), Value(({ double t31914 = (num(s2_19931) / G.WAY2_2336); (t31914 + (num(T6_19943) * G.HOURS_2337)); }))}; call(G.noise_269, undefined, t31913, uint32_t(3)); }))); (t31917 + (0.42 * num(({ const Value t31915[] = {seed2_19930, Value((3040.0 + i_19972)), Value(({ double t31916 = (num(s2_19931) / (G.WAY2_2336 * 0.43)); (t31916 - ((num(T6_19943) * G.HOURS_2337) * 1.3)); }))}; call(G.noise_269, undefined, t31915, uint32_t(3)); })))); }); double v_19975 = ({ double t31922 = (({ double t31921 = ({ Value t31919 = ({ const Value t31918 = element(fit5_19946, k_19973); !t31918.none() ? t31918 : Value(1.0); }); (num(t31919) * num(element(own9_19957, k_19973))); }); (t31921 * num(add(Value(0.004), ({ const Value t31920[] = {c2_19936, get(element(G.SKIES_2329, k_19973), NM(186), SITE(20526))}; call(G.bell2_2333, undefined, t31920, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19974))); Jpow(t31922, G.SHARP2_2335); });
(void)({ const double t31923 = v_19975; put(w_19958, k_19973, Value(t31923)); t31923; });
(void)(sum5_19959 = (sum5_19959 + v_19975));
}
} }
Value a2_19960 = ({ const Value t31925 = out10_19928; Value t31924 = get(t31925, NM(60), SITE(20527)); if (!truthy(t31924)) { t31924 = Value(object()); set(t31925, NM(60), t31924, SITE(20528)); } t31924; });
for (Walk t31926(G.OF2_2331); t31926.next();) { Value k_19976 = t31926.now();
(void)({ const double t31927 = 0.0; put(a2_19960, k_19976, Value(t31927)); t31927; });
}
Value top3_19961 = TX(118); double most2_19962 = 0.0;
for (Walk t31928(G.NAMES4_2330); t31928.next();) { Value k_19977 = t31928.now();
{
double v_19978 = ({ const Value t31929 = w_19958; const Value t31930 = k_19977; const Value t31931 = element(t31929, t31930); const double t31932 = (num(t31931) / sum5_19959); put(t31929, t31930, Value(t31932)); t31932; });
if ((v_19978 > most2_19962)) {
{
(void)(most2_19962 = v_19978);
(void)(top3_19961 = k_19977);
}
}
Value e_19979 = element(G.SKIES_2329, k_19977);
for (Keys t31933(e_19979); t31933.next();) { Value m3_19980 = t31933.now();
if (!equal(m3_19980, TX(76))) {
(void)({ const Value t31934 = a2_19960; const Value t31935 = m3_19980; const Value t31936 = element(t31934, t31935); const Value t31937 = add(t31936, Value((v_19978 * num(element(e_19979, m3_19980))))); put(t31934, t31935, t31937); t31937; });
}
}
}
}
Value wet7_19963 = ({ const Value t31938[] = {rain2_19945, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31938, uint32_t(3)); }); double dry6_19964 = (1.0 - num(wet7_19963));
for (Walk t31939(G.OF2_2331); t31939.next();) { Value k_19981 = t31939.now();
(void)({ const Value t31940 = a2_19960; const Value t31941 = k_19981; const Value t31942 = element(t31940, t31941); const double t31943 = (num(t31942) * num((((equal(k_19981, TX(1119)) || equal(k_19981, TX(1805))) || equal(k_19981, TX(1806))) ? Value(1.0) : ((equal(k_19981, TX(1804)) || equal(k_19981, TX(1800))) ? ({ const Value t31944[] = {Value(1.0), Value(0.35), wet7_19963}; call(G.mix3_265, undefined, t31944, uint32_t(3)); }) : Value((dry6_19964 * num(({ const Value t31945[] = {Value(1.0), Value(0.6), wet7_19963}; call(G.mix3_265, undefined, t31945, uint32_t(3)); })))))))); put(t31940, t31941, Value(t31943)); t31943; });
}
(void)({ const double t31947 = ({ Value t31946 = get(a2_19960, NM(268), SITE(20529)); Jmax(num(t31946), (0.9 * num(wet7_19963))); }); set(a2_19960, NM(268), Value(t31947), SITE(20530)); t31947; });
(void)({ const double t31950 = ({ double t31949 = ({ Value t31948 = get(a2_19960, NM(1253), SITE(20531)); (num(t31948) * (1.0 - (0.3 * num(wet7_19963)))); }); Jmax(t31949, (0.55 * num(wet7_19963))); }); set(a2_19960, NM(1253), Value(t31950), SITE(20532)); t31950; });
(void)({ const double t31954 = ({ Value t31953 = get(a2_19960, NM(1254), SITE(20533)); Jmax(num(t31953), ({ double t31952 = (0.7 * num(wet7_19963)); (t31952 * (1.0 - num(({ const Value t31951[] = {rain2_19945, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31951, uint32_t(3)); })))); })); }); set(a2_19960, NM(1254), Value(t31954), SITE(20534)); t31954; });
if (less(get(o_19926, NM(1271), SITE(20535)), Value(0.02), 1)) {
(void)({ const double t31959 = ({ Value t31958 = get(a2_19960, NM(1280), SITE(20536)); Jmax(num(t31958), ({ double t31957 = (0.8 * num(({ const Value t31955[] = {get(o_19926, NM(1271), SITE(20537))}; call(G.clamp4_264, undefined, t31955, uint32_t(1)); }))); (t31957 * (1.0 - num(({ const Value t31956[] = {c2_19936, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31956, uint32_t(3)); })))); })); }); set(a2_19960, NM(1280), Value(t31959), SITE(20538)); t31959; });
}
(void)({ const double t31973 = ({ double t31972 = ({ Value t31967 = get(a2_19960, NM(1281), SITE(20539)); double t31968 = (0.95 * num(({ const Value t31960[] = {rain2_19945, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31960, uint32_t(3)); }))); double t31969 = (0.8 * num(({ const Value t31961[] = {({ const Value t31962 = get(o_19926, NM(1271), SITE(20540)); !t31962.none() ? t31962 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31961, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31967), t31968), t31969), ({ double t31966 = (0.7 * num(({ const Value t31963[] = {({ const Value t31964 = get(o_19926, NM(541), SITE(20541)); !t31964.none() ? t31964 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31963, uint32_t(3)); }))); (t31966 * num(({ const Value t31965[] = {c2_19936, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31965, uint32_t(3)); }))); })); }); (t31972 * (1.0 - num(({ const Value t31970[] = {({ const Value t31971 = get(o_19926, NM(564), SITE(20542)); !t31971.none() ? t31971 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31970, uint32_t(3)); })))); }); set(a2_19960, NM(1281), Value(t31973), SITE(20543)); t31973; });
Value heap5_19965 = ({ const Value t31974[] = {Value(0.35), Value(1.0), Value(({ double t31976 = (0.6 * num(sea_19951)); Jmax(Jmax(grow3_19949, t31976), (0.55 * num(({ const Value t31975[] = {c2_19936, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31975, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31974, uint32_t(3)); });
(void)({ const Value t31977 = a2_19960; const Value t31979 = get(t31977, NM(1282), SITE(20544)); const double t31980 = (num(t31979) * num(heap5_19965)); set(t31977, NM(1282), Value(t31980), SITE(20545)); t31980; });
(void)({ const Value t31981 = a2_19960; const Value t31983 = get(t31981, NM(1283), SITE(20546)); const double t31984 = (num(t31983) * num(heap5_19965)); set(t31981, NM(1283), Value(t31984), SITE(20547)); t31984; });
(void)({ const Value t31985 = a2_19960; const Value t31987 = get(t31985, NM(1284), SITE(20548)); const double t31988 = (num(t31987) * ({ Value t31990 = ({ const Value t31989[] = {el2_19935, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31989, uint32_t(3)); }); (num(t31990) * ((equal(land3_19929, TX(487)) || equal(land3_19929, TX(527))) ? 0.4 : 1.0)); })); set(t31985, NM(1284), Value(t31988), SITE(20549)); t31988; });
double calm2_19966 = (1.0 - num(({ const Value t31991[] = {({ const Value t31993 = ({ const Value t31992 = get(o_19926, NM(1005), SITE(20550)); !t31992.none() ? t31992 : get(o_19926, NM(541), SITE(20551)); }); !t31993.none() ? t31993 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31991, uint32_t(3)); }))); double dawn_19967 = ({ Value t31996 = ({ const Value t31994[] = {Value(h4_19940), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31994, uint32_t(3)); }); (num(t31996) * (1.0 - num(({ const Value t31995[] = {Value(h4_19940), Value((8.4 + (2.0 * frost_19956))), Value((10.4 + (2.2 * frost_19956)))}; call(G.ease_267, undefined, t31995, uint32_t(3)); })))); }); double eve6_19968 = ({ double t31999 = (num(({ const Value t31997[] = {Value(h4_19940), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31997, uint32_t(3)); })) * 0.4); (t31999 + ((h4_19940 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31998[] = {Value(h4_19940), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31998, uint32_t(3)); })))) : 0.0)); }); Value chance_19969 = ({ const Value t32000[] = {({ Value t32004 = ({ const Value t32001[] = {seed2_19930, Value(3090.0), Value(({ double t32002 = (num(s2_19931) / 26000.0); (t32002 + (num(T6_19943) * 0.11)); }))}; call(G.noise_269, undefined, t32001, uint32_t(3)); }); add(t32004, Value((0.25 * (1.0 - num(({ const Value t32003[] = {temp_19944, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t32003, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t32000, uint32_t(3)); }); Value damp_19970 = ({ const Value t32005[] = {Value((equal(land3_19929, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19939}; call(G.mix3_265, undefined, t32005, uint32_t(3)); });
(void)({ const Value t32027 = ({ const Value t32006[] = {Value(({ double t32026 = ({ double t32022 = ({ double t32009 = (((num(({ const Value t32007[] = {Value((dawn_19967 + eve6_19968))}; call(G.clamp4_264, undefined, t32007, uint32_t(1)); })) * calm2_19966) * num(chance_19969)) * num(damp_19970)); (t32009 * (1.0 - num(({ const Value t32008[] = {c2_19936, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })))); }); double t32023 = (({ double t32016 = (({ double t32013 = (0.8 * num(({ const Value t32010[] = {({ const Value t32011 = get(o_19926, NM(729), SITE(20552)); !t32011.none() ? t32011 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32010, uint32_t(3)); }))); (t32013 * (1.0 - num(({ const Value t32012[] = {rain2_19945, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t32012, uint32_t(3)); })))); }) * calm2_19966); (t32016 * num(({ const Value t32014[] = {({ const Value t32015[] = {seed2_19930, Value(3091.0), Value((num(s2_19931) / 15000.0))}; call(G.noise_269, undefined, t32015, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t32014, uint32_t(3)); }))); }) * num(damp_19970)); Jmax(Jmax(t32022, t32023), ({ double t32021 = (0.75 * num(({ const Value t32017[] = {({ const Value t32018 = get(o_19926, NM(1285), SITE(20553)); !t32018.none() ? t32018 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t32017, uint32_t(3)); }))); (t32021 * (1.0 - num(({ const Value t32019[] = {({ const Value t32020 = get(o_19926, NM(1285), SITE(20554)); !t32020.none() ? t32020 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t32019, uint32_t(3)); })))); })); }); (t32026 * (1.0 - num(({ const Value t32024[] = {({ const Value t32025 = get(o_19926, NM(1286), SITE(20555)); !t32025.none() ? t32025 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t32024, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t32006, uint32_t(1)); }); set(out10_19928, NM(1255), t32027, SITE(20556)); t32027; });
(void)({ const Value t32039 = ({ const Value t32028[] = {Value(({ double t32038 = ({ double t32034 = ({ double t32032 = ({ double t32030 = ((equal(land3_19929, TX(56)) ? 1.0 : (0.5 * num(({ const Value t32029[] = {Value((num(hills6_19954) * 4.0))}; call(G.clamp4_264, undefined, t32029, uint32_t(1)); })))) * calm2_19966); (t32030 * (1.0 - num(wet7_19963))); }); (t32032 * (1.0 - num(({ const Value t32031[] = {c2_19936, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t32031, uint32_t(3)); })))); }); (t32034 * num(({ const Value t32033[] = {Value(dawn_19967), Value((1.0 - (0.45 * grow3_19949))), Value(frost_19956)}; call(G.mix3_265, undefined, t32033, uint32_t(3)); }))); }); (t32038 * num(({ const Value t32035[] = {add(({ const Value t32036[] = {seed2_19930, Value(3092.0), Value(({ double t32037 = (num(s2_19931) / 40000.0); (t32037 + (num(T6_19943) * 0.05)); }))}; call(G.noise_269, undefined, t32036, uint32_t(3)); }), Value((0.5 * frost_19956))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t32035, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t32028, uint32_t(1)); }); set(out10_19928, NM(531), t32039, SITE(20557)); t32039; });
{
double ln_19982 = (std::fabs(num(lat2_19934)) / G.RAD5_2327); double week2_19983 = (south_19942 ? std::fabs((Jmod(((doy_19941 - 355.0) + 547.0), G.YEAR3_2328) - 182.0)) : std::fabs((doy_19941 - 178.0)));
(void)({ Value t32053 = get(out10_19928, NM(60), SITE(20558)); ({ const double t32052 = ({ double t32051 = ({ double t32048 = ({ double t32046 = ({ double t32044 = ({ Value t32042 = ({ const Value t32040[] = {Value(ln_19982), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t32040, uint32_t(3)); }); (num(t32042) * (1.0 - num(({ const Value t32041[] = {Value(week2_19983), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t32041, uint32_t(3)); })))); }); (t32044 * num(({ const Value t32043[] = {Value((-num(el2_19935))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t32043, uint32_t(3)); }))); }); (t32046 * (1.0 - num(({ const Value t32045[] = {Value((-num(el2_19935))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t32045, uint32_t(3)); })))); }); (t32048 * (1.0 - num(({ const Value t32047[] = {c2_19936, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t32047, uint32_t(3)); })))); }); (t32051 * num(({ const Value t32049[] = {({ const Value t32050[] = {seed2_19930, Value(3093.0), Value(((std::floor(((num(T6_19943) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t32050, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t32049, uint32_t(3)); }))); }); set(t32053, NM(1287), Value(t32052), SITE(20559)); t32052; }); });
}
(void)({ const double t32059 = ({ Value t32058 = ({ const Value t32054[] = {get(a2_19960, NM(1288), SITE(20560)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t32054, uint32_t(3)); }); (num(t32058) * num(({ const Value t32055[] = {({ const Value t32056[] = {seed2_19930, Value(3094.0), Value(({ double t32057 = (num(s2_19931) / 30000.0); (t32057 + (num(T6_19943) * 0.3)); }))}; call(G.noise_269, undefined, t32056, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t32055, uint32_t(3)); }))); }); set(out10_19928, NM(1289), Value(t32059), SITE(20561)); t32059; });
(void)({ const Value t32060 = top3_19961; set(out10_19928, NM(13), t32060, SITE(20562)); t32060; });
(void)({ const double t32061 = most2_19962; set(out10_19928, NM(3), Value(t32061), SITE(20563)); t32061; });
(void)({ const Value t32062 = c2_19936; set(out10_19928, NM(1078), t32062, SITE(20564)); t32062; });
return out10_19928;
}
// function 80234
Value w2164(const Call& c) { (void)c;   const Value z_21287 = c.fn->held_()[0];  Value X_21289 = c[0]; 
return add(z_21287, Value(0.16));
}
// rim1 80342
double f2180(Value q2_21415) { 
return (28.35 - (Jmin(0.0, num(get(q2_21415, NM(203), SITE(22297)))) * 0.9));
}
Value w2180(const Call& c) { (void)c;  return Value(f2180(c[0])); }
// R6 82560
Value f2283(double n3_22505, Value world_22181, Box* i_22483) { Globals& G = *now_; 
return ({ const Value t37461[] = {get(world_22181, NM(516), SITE(24019)), Value((912.0 + n3_22505)), i_22483->v}; call(G.hash_268, undefined, t37461, uint32_t(3)); });
}
// lean_ 83361
double f2319(double X_22825, Value i_22826, Value way5_22827, Value R6_22763, Box* land3_22197, double n3_22753, Box* f3_22200, double i0_22756, double dx_22755, Value z_22754, Value z2_22770, Value R22_22772, double dx2_22771, Value world_22181) { Globals& G = *now_; 
double a3_22828 = ((({ Value t38177 = ({ Value t38173 = get(R6_22763, NM(140), SITE(24412)); element(t38173, ({ const Value t38171 = land3_22197->v; ({ const Value t38172[] = {Value(n3_22753), f3_22200->v, add(add(Value(i0_22756), i_22826), Value(1.0))}; invoke(t38171, NM(1502), SITE(24413), t38172, uint32_t(3)); }); })); }); (num(t38177) - num(({ Value t38176 = get(R6_22763, NM(140), SITE(24414)); element(t38176, ({ const Value t38174 = land3_22197->v; ({ const Value t38175[] = {Value(n3_22753), f3_22200->v, Value((num(add(Value(i0_22756), i_22826)) - 1.0))}; invoke(t38174, NM(1502), SITE(24415), t38175, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22755)) * num(way5_22827)); double t_22829 = ({ double t38184 = Jmax(0.0, ({ double t38182 = ({ Value t38181 = ({ Value t38180 = get(R6_22763, NM(140), SITE(24416)); element(t38180, ({ const Value t38178 = land3_22197->v; ({ const Value t38179[] = {Value(n3_22753), f3_22200->v, add(Value(i0_22756), i_22826)}; invoke(t38178, NM(1502), SITE(24417), t38179, uint32_t(3)); }); })); }); (num(t38181) - num(f2316(X_22825, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181))); }); (t38182 / Jmax(4.0, (num(z_22754) - num(z2_22770)))); })); (t38184 * (1.0 + (0.9 * num(({ const Value t38183[] = {Value((num(z_22754) - num(z2_22770))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38183, uint32_t(3)); }))))); });
return ((a3_22828 < 0.0) ? 0.0 : Jhypot(a3_22828, t_22829));
}
// put7 85142
Value f2460(Value n3_23887, Value x2_23888, Value y2_23889, Value col_23890, Value o_23891, Box* c2_22179, double m3_23868, Value ink2_23871, Value fill_23872, Box* tone3_22280, Value z_23865, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { if (missing(o_23891)) o_23891 = Value(object()); 
return ({ Value t41043 = c2_22179->v; f931(t41043, n3_23887, x2_23888, y2_23889, Value(m3_23868), ({ Obj* t41042 = object(4); t41042->put(NM(49), ink2_23871); t41042->put(NM(204), f2458(col_23890, undefined, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41042->put(NM(4), Value(1.0)); copyInto(t41042, o_23891); Value{t41042}; })); });
}
Value w2460(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23868 = num(c.fn->held_()[1]); const Value ink2_23871 = c.fn->held_()[2]; const Value fill_23872 = c.fn->held_()[3]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23865 = c.fn->held_()[5]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22182 = c.fn->held_()[9]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2460(c[0], c[1], c[2], c[3], c[4], c2_22179, m3_23868, ink2_23871, fill_23872, tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// area6 88582
Value f2759(Value l_25584, Value q2_25585, Value c2_25561, Value X_25570, Value Yb_25571, Value x_25557, Value m3_25559, Value y_25558) { 
(void)({ const Value t44454 = c2_25561; invoke(t44454, NM(119), SITE(28188), nullptr, uint32_t(0)); });
{ double i_25586 = 0.0;
for (; ({ double t44456 = i_25586; less(Value(t44456), lengthOf(l_25584, SITE(28189)), 0); }); (i_25586 = (i_25586 + 1.0))) {
(void)({ const Value t44457 = c2_25561; const Value t44458 = element(t44457, (truthy(i_25586) ? TX(257) : TX(258))); ({ const Value t44459[] = {f2757(element(element(l_25584, i_25586), 0.0), x_25557, m3_25559), Value(f2758(element(element(l_25584, i_25586), 1.0), y_25558, m3_25559))}; call(t44458, t44457, t44459, uint32_t(2)); }); });
} }
(void)({ const Value t44460 = c2_25561; invoke(t44460, NM(277), SITE(28190), nullptr, uint32_t(0)); });
(void)({ const Value t44461 = q2_25585; set(c2_25561, NM(27), t44461, SITE(28191)); t44461; });
(void)({ const Value t44462 = c2_25561; invoke(t44462, NM(204), SITE(28192), nullptr, uint32_t(0)); });
(void)({ const Value t44463 = c2_25561; invoke(t44463, NM(291), SITE(28193), nullptr, uint32_t(0)); });
return undefined;
}
// function 88713
Value w2768(const Call& c) { (void)c;     Value l_25623 = c[0]; 
return Value(equal(l_25623, TX(2081)));
}
// function 88722
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const double X_25638 = num(c.fn->held_()[0]);  Value q2_25639 = c[0]; 
return ({ const Value t44587 = ({ const bool t44584 = equal(get(q2_25639, NM(83), SITE(28287)), TX(587)); !t44584 ? Value(t44584) : ({ Value t44583 = G.ROOM5_2749; element(t44583, get(q2_25639, NM(603), SITE(28288))); }); }); !truthy(t44587) ? t44587 : Value(({ double t44586 = std::fabs((X_25638 - num(get(q2_25639, NM(103), SITE(28289))))); less(Value(t44586), add(({ Value t44585 = G.ROOM5_2749; element(t44585, get(q2_25639, NM(603), SITE(28290))); }), Value(8.0)), 0); })); });
}
// h4 93402
Value f2941(double o_26814, Value sd_26684, Value at20_26788, Box* e_26802, Box* g_26807) { Globals& G = *now_; 
return ({ const Value t46998[] = {sd_26684, Value((1690.0 + o_26814)), at20_26788, ({ double t46999 = (num(e_26802->v) * 8.0); add(Value(t46999), g_26807->v); })}; call(G.hash_268, undefined, t46998, uint32_t(4)); });
}
// bazaar 100762
Value f3076(Value K2_27805, Value P15_27806, Value r4_27807, Value mat5_27808, Value i_27809, Value W9_27810, Value X_27811, Value kind3_27812) { Globals& G = *now_; if (missing(kind3_27812)) kind3_27812 = TX(2179); 
const Value t49090 = K2_27805; needObject(t49090); Value L5_27813 = get(t49090, NM(207), SITE(31026)); Value w_27814 = add(W9_27810, Value(0.03)); Value u_27815 = ({ const Value t49091[] = {Value(1.0)}; call(r4_27807, undefined, t49091, uint32_t(1)); }); Value q2_27816 = ({ Value t49093 = G.STRONG_3112; element(t49093, double(i32((num(({ const Value t49092[] = {Value(2.0)}; call(r4_27807, undefined, t49092, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27817 = ({ Value t49097 = G.STRONG_3112; element(t49097, Jmod(({ double t49096 = (double(i32((num(({ const Value t49094[] = {Value(2.0)}; call(r4_27807, undefined, t49094, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t49096 + double(i32((num(({ const Value t49095[] = {Value(3.0)}; call(r4_27807, undefined, t49095, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27818 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27819 = less(get(P15_27806, NM(302), SITE(31027)), Value(4.0), 1); Value name_27821 = ({ const Value t49098[] = {({ const Value t49100 = ({ const Value t49099[] = {get(K2_27805, NM(515), SITE(31028)), X_27811, TX(2175)}; call(G.wordAt_1196, undefined, t49099, uint32_t(3)); }); truthy(t49100) ? t49100 : listed({TX(2176)}); }), i_27809}; call(G.pickOf_1198, undefined, t49098, uint32_t(2)); });
(void)({ const Value t49101 = P15_27806; ({ const Value t49102[] = {Value(0.0), Value(0.0), w_27814, Value(0.16), ({ const Value t49103[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27808, undefined, t49103, uint32_t(1)); })}; invoke(t49101, NM(488), SITE(31029), t49102, uint32_t(5)); }); });
if (less(u_27815, Value(0.4), 0)) {
{
double H7_27838 = (6.8 + (0.5 * num(({ const Value t49104[] = {Value(4.0)}; call(r4_27807, undefined, t49104, uint32_t(1)); })))); double n3_27839 = 2.0;
(void)({ const Value t49105 = P15_27806; ({ const Value t49106[] = {Value(0.0), Value(0.1), w_27814, Value(H7_27838), ({ const Value t49107[] = {q2_27816}; call(mat5_27808, undefined, t49107, uint32_t(1)); })}; invoke(t49105, NM(488), SITE(31030), t49106, uint32_t(5)); }); });
(void)({ const Value t49108 = P15_27806; ({ const Value t49109[] = {Value(0.0), Value(0.1), w_27814, Value(0.9), ({ const Value t49110[] = {q22_27817}; call(mat5_27808, undefined, t49110, uint32_t(1)); }), Value(false)}; invoke(t49108, NM(488), SITE(31031), t49109, uint32_t(6)); }); });
{ double e_27840 = 0.0;
for (; (e_27840 < n3_27839); (e_27840 = (e_27840 + 1.0))) {
(void)({ double t49112 = ((num(w_27814) * (e_27840 + 0.16)) / n3_27839); double t49113 = ((num(w_27814) / n3_27839) * 0.7); f3079(t49112, t49113, 2.4, e_27840, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
} }
(void)({ const Value t49114 = P15_27806; ({ const Value t49115[] = {Value((-0.4)), Value(3.05), add(w_27814, Value(0.8)), Value(0.28), ({ const Value t49116[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27808, undefined, t49116, uint32_t(1)); })}; invoke(t49114, NM(488), SITE(31032), t49115, uint32_t(5)); }); });
(void)({ const Value t49117 = P15_27806; ({ const Value t49118[] = {({ const Value t49119 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t49120[] = {Value(function(w3082, "", 1, {w_27814}, 2))}; invoke(t49119, NM(16), SITE(31033), t49120, uint32_t(1)); }); }), ({ const Value t49121[] = {pale2_27818}; call(mat5_27808, undefined, t49121, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27806, NM(302), SITE(31034))))))}; invoke(t49117, NM(210), SITE(31035), t49118, uint32_t(3)); }); });
(void)({ const Value t49122 = P15_27806; ({ const Value t49123[] = {Value(0.2), Value(3.42), Value((num(w_27814) - 0.4)), Value(0.92), ({ const Value t49124[] = {pale2_27818}; call(mat5_27808, undefined, t49124, uint32_t(1)); })}; invoke(t49122, NM(488), SITE(31036), t49123, uint32_t(5)); }); });
(void)({ double t49125 = (num(w_27814) / 2.0); f3078(name_27821, t49125, 3.62, 0.62, pale2_27818, (num(w_27814) * 0.9), P15_27806, K2_27805, L5_27813); });
if (big4_27819) {
(void)({ const Value t49126 = P15_27806; ({ const Value t49127[] = {({ Arr* t49128 = array(2); t49128->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27814, Value(0.3)), Value(4.5)})})); spread(t49128, ({ const Value t49129 = global(NM(122), SITE(31037)); ({ const Value t49130[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3083, "", 2, {w_27814}, 2))}; invoke(t49129, NM(123), SITE(31038), t49130, uint32_t(2)); }); })); Value{t49128}; }), ({ const Value t49131 = K2_27805; ({ const Value t49132[] = {({ const Value t49133 = L5_27813; ({ const Value t49134[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t49133, NM(193), SITE(31039), t49134, uint32_t(1)); }); }), Value(0.55)}; invoke(t49131, NM(479), SITE(31040), t49132, uint32_t(2)); }); }), Value(0.9)}; invoke(t49126, NM(210), SITE(31041), t49127, uint32_t(3)); }); });
}
{ double e_27844 = 0.0;
for (; (e_27844 < 3.0); (e_27844 = (e_27844 + 1.0))) {
{
double a2_27845 = (num(w_27814) * (0.1 + (0.3 * e_27844)));
(void)({ const Value t49136 = P15_27806; ({ const Value t49137[] = {Value(a2_27845), Value(4.75), Value(1.1), Value(1.25), ({ const Value t49138[] = {K2_27805, ({ const Value t49139[] = {Value((12.0 + e_27844))}; call(r4_27807, undefined, t49139, uint32_t(1)); })}; call(G.pane6_2848, undefined, t49138, uint32_t(2)); })}; invoke(t49136, NM(488), SITE(31042), t49137, uint32_t(5)); }); });
if (big4_27819) {
(void)({ const Value t49140 = P15_27806; ({ const Value t49141[] = {listed({listed({listed({Value((a2_27845 + 0.55)), Value(4.75)}), listed({Value((a2_27845 + 0.55)), Value(6.0)})})}), ({ const Value t49142[] = {pale2_27818}; call(mat5_27808, undefined, t49142, uint32_t(1)); }), Value(0.9)}; invoke(t49140, NM(210), SITE(31043), t49141, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49143 = P15_27806; ({ const Value t49144[] = {listed({listed({Value((-0.2)), Value(H7_27838)}), listed({Value((-0.2)), Value((H7_27838 + 0.5))}), listed({Value((num(w_27814) * 0.3)), Value((H7_27838 + 0.5))}), listed({Value((num(w_27814) * 0.35)), Value((H7_27838 + 1.1))}), listed({Value((num(w_27814) * 0.65)), Value((H7_27838 + 1.1))}), listed({Value((num(w_27814) * 0.7)), Value((H7_27838 + 0.5))}), listed({add(w_27814, Value(0.2)), Value((H7_27838 + 0.5))}), listed({add(w_27814, Value(0.2)), Value(H7_27838)})}), ({ const Value t49145[] = {q22_27817}; call(mat5_27808, undefined, t49145, uint32_t(1)); })}; invoke(t49143, NM(487), SITE(31044), t49144, uint32_t(2)); }); });
if (big4_27819) {
(void)({ const Value t49146 = P15_27806; ({ const Value t49147[] = {glue({Value((1950.0 + double(i32((num(({ const Value t49148[] = {Value(6.0)}; call(r4_27807, undefined, t49148, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27814) / 2.0)), Value((H7_27838 + 0.4)), Value(0.5), ({ const Value t49149 = K2_27805; ({ const Value t49150[] = {(f3077(q22_27817) ? G.WHITE13_3159 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t49149, NM(479), SITE(31045), t49150, uint32_t(2)); }); })}; invoke(t49146, NM(39), SITE(31046), t49147, uint32_t(5)); }); });
}
}
} else {
if (less(u_27815, Value(0.72), 0)) {
{
double H7_27846 = 4.3;
(void)({ const Value t49151 = P15_27806; ({ const Value t49152[] = {Value(0.0), Value(0.1), w_27814, Value(H7_27846), ({ const Value t49153[] = {q2_27816}; call(mat5_27808, undefined, t49153, uint32_t(1)); })}; invoke(t49151, NM(488), SITE(31047), t49152, uint32_t(5)); }); });
{ double e_27847 = 0.0;
for (; (e_27847 < 2.0); (e_27847 = (e_27847 + 1.0))) {
{
(void)({ double t49155 = ((num(w_27814) * (e_27847 + 0.16)) / 2.0); double t49156 = ((num(w_27814) / 2.0) * 0.68); f3079(t49155, t49156, 2.2, e_27847, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
}
} }
(void)({ const Value t49157 = P15_27806; ({ const Value t49158[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27814, Value(3.3)}), listed({add(w_27814, Value(0.5)), Value(2.7)})}), ({ const Value t49159[] = {({ Value t49161 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t49161, double(i32((num(({ const Value t49160[] = {Value(5.0)}; call(r4_27807, undefined, t49160, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27808, undefined, t49159, uint32_t(1)); })}; invoke(t49157, NM(487), SITE(31048), t49158, uint32_t(2)); }); });
if (big4_27819) {
(void)({ const Value t49162 = P15_27806; ({ const Value t49163[] = {({ const Value t49164 = global(NM(122), SITE(31049)); ({ const Value t49165[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3084, "", 2, {w_27814}, 2))}; invoke(t49164, NM(123), SITE(31050), t49165, uint32_t(2)); }); }), ({ const Value t49166 = K2_27805; ({ const Value t49167[] = {G.BLACK11_3160, Value(0.14)}; invoke(t49166, NM(479), SITE(31051), t49167, uint32_t(2)); }); }), Value(0.7)}; invoke(t49162, NM(210), SITE(31052), t49163, uint32_t(3)); }); });
}
(void)({ const Value t49168 = P15_27806; ({ const Value t49169[] = {({ const Value t49170 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49171[] = {Value(function(w3085, "", 1, {w_27814}, 2))}; invoke(t49170, NM(16), SITE(31053), t49171, uint32_t(1)); }); }), ({ const Value t49172[] = {mat5_27808}; call(G.S_wood_3184, undefined, t49172, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27806, NM(302), SITE(31054))))))}; invoke(t49168, NM(210), SITE(31055), t49169, uint32_t(3)); }); });
(void)({ const Value t49173 = P15_27806; ({ const Value t49174[] = {Value((-0.1)), Value(3.3), add(w_27814, Value(0.2)), Value(1.4), ({ const Value t49175[] = {q22_27817}; call(mat5_27808, undefined, t49175, uint32_t(1)); })}; invoke(t49173, NM(488), SITE(31056), t49174, uint32_t(5)); }); });
(void)({ double t49176 = (num(w_27814) / 2.0); f3078(name_27821, t49176, 3.62, 0.8, q22_27817, (num(w_27814) * 0.92), P15_27806, K2_27805, L5_27813); });
}
} else {
if (less(u_27815, Value(0.86), 0)) {
{
double H7_27851 = 3.4;
(void)({ const Value t49177 = P15_27806; ({ const Value t49178[] = {Value(0.0), Value(0.1), w_27814, Value(H7_27851), ({ const Value t49179[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27808, undefined, t49179, uint32_t(1)); })}; invoke(t49177, NM(488), SITE(31057), t49178, uint32_t(5)); }); });
(void)({ double t49180 = (num(w_27814) * 0.1); f3079(t49180, (num(w_27814) * 0.34), 2.3, 0.0, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
(void)({ double t49181 = (num(w_27814) * 0.56); f3079(t49181, (num(w_27814) * 0.34), 2.3, 1.0, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
(void)({ const Value t49182 = P15_27806; ({ const Value t49183[] = {Value((-0.2)), Value(H7_27851), add(w_27814, Value(0.4)), Value(0.3), ({ const Value t49184[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27808, undefined, t49184, uint32_t(1)); })}; invoke(t49182, NM(488), SITE(31058), t49183, uint32_t(5)); }); });
(void)({ const Value t49185 = P15_27806; ({ const Value t49186[] = {({ const Value t49187 = global(NM(122), SITE(31059)); ({ const Value t49188[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3086, "", 2, {w_27814, Value(H7_27851)}, 2))}; invoke(t49187, NM(123), SITE(31060), t49188, uint32_t(2)); }); }), ({ const Value t49189[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27808, undefined, t49189, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27806, NM(302), SITE(31061))))))}; invoke(t49185, NM(210), SITE(31062), t49186, uint32_t(3)); }); });
if (big4_27819) {
(void)({ const Value t49190 = P15_27806; ({ const Value t49191[] = {({ const Value t49192 = global(NM(122), SITE(31063)); ({ const Value t49193[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3087, "", 2, {w_27814, Value(H7_27851)}, 2))}; invoke(t49192, NM(123), SITE(31064), t49193, uint32_t(2)); }); }), ({ const Value t49194 = K2_27805; ({ const Value t49195[] = {({ const Value t49196 = L5_27813; ({ const Value t49197[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t49196, NM(193), SITE(31065), t49197, uint32_t(1)); }); }), Value(0.7)}; invoke(t49194, NM(479), SITE(31066), t49195, uint32_t(2)); }); }), Value(0.8)}; invoke(t49190, NM(210), SITE(31067), t49191, uint32_t(3)); }); });
}
{ double e_27856 = 0.0;
for (; (e_27856 < 3.0); (e_27856 = (e_27856 + 1.0))) {
(void)({ const Value t49199 = P15_27806; ({ const Value t49200[] = {Value(({ double t49201 = (num(w_27814) * 0.08); (t49201 + (e_27856 * 1.3)); })), Value((H7_27851 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27856))), ({ const Value t49202[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27808, undefined, t49202, uint32_t(1)); })}; invoke(t49199, NM(488), SITE(31068), t49200, uint32_t(5)); }); });
} }
(void)({ const Value t49203 = P15_27806; ({ const Value t49204[] = {Value((num(w_27814) * 0.2)), Value(2.7), Value((num(w_27814) * 0.6)), Value(0.6), ({ const Value t49205[] = {pale2_27818}; call(mat5_27808, undefined, t49205, uint32_t(1)); })}; invoke(t49203, NM(488), SITE(31069), t49204, uint32_t(5)); }); });
(void)({ double t49206 = (num(w_27814) / 2.0); f3078(name_27821, t49206, 2.84, 0.42, pale2_27818, (num(w_27814) * 0.56), P15_27806, K2_27805, L5_27813); });
}
} else {
{
(void)({ Value t49211 = (less(({ const Value t49207[] = {Value(7.0)}; call(r4_27807, undefined, t49207, uint32_t(1)); }), Value(0.5), 0) ? TX(2178) : TX(2177)); Value t49212 = add(X_27811, Value((num(w_27814) / 2.0))); double t49213 = (7.0 + (2.4 * num(({ const Value t49208[] = {Value(8.0)}; call(r4_27807, undefined, t49208, uint32_t(1)); })))); Value t49214 = ({ 0.0; undefined; }); f3001(K2_27805, t49211, t49212, Value(60.4), Value(t49213), i_27809, mat5_27808, t49214, ({ const Value t49209 = P15_27806; ({ const Value t49210[] = {Value(0.0)}; invoke(t49209, NM(485), SITE(31070), t49210, uint32_t(1)); }); })); });
(void)({ const Value t49215[] = {K2_27805, ({ const Value t49216[] = {K2_27805, i_27809, Value((-2.0))}; call(G.day10_3104, undefined, t49216, uint32_t(3)); }), Value(function(w3088, "", 0, {K2_27805, X_27811, i_27809}, 2))}; call(G.show_3106, undefined, t49215, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3076(const Call& c) { (void)c;  return Value(f3076(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 100874
Value w3093(const Call& c) { (void)c;   const Value z_27865 = c.fn->held_()[0]; const double X_27878 = num(c.fn->held_()[1]);  Value q2_27883 = c[0]; 
return Value((((equal(get(q2_27883, NM(83), SITE(31134)), TX(587)) && less(get(q2_27883, NM(522), SITE(31135)), Value(55.0), 1)) && ({ Value t49305 = get(q2_27883, NM(522), SITE(31136)); less(t49305, add(z_27865, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27883, NM(103), SITE(31137))) - X_27878)) < 34.0)));
}
// ok2 101860
bool f3151(double X_28377, Value K2_28358) { 
return less(({ const Value t50316 = get(K2_28358, NM(515), SITE(31737)); ({ const Value t50317[] = {Value(X_28377), Value(function(w3152, "", 1, {}, 2))}; invoke(t50316, NM(267), SITE(31738), t50317, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 103393
Value w3169(const Call& c) { (void)c;   const double X_28536 = num(c.fn->held_()[0]); const Value wide4_28534 = c.fn->held_()[1];  Value q2_28540 = c[0]; 
return Value(((equal(get(q2_28540, NM(83), SITE(31944)), TX(587)) && less(get(q2_28540, NM(522), SITE(31945)), Value(90.0), 0)) && ({ double t50682 = std::fabs(((X_28536 + 2.6) - num(get(q2_28540, NM(103), SITE(31946))))); less(Value(t50682), ({ const Value t50681 = element(wide4_28534, get(q2_28540, NM(603), SITE(31947))); truthy(t50681) ? t50681 : Value(9.0); }), 0); })));
}
// function 104287
Value w3226(const Call& c) { (void)c;   const double X_29110 = num(c.fn->held_()[0]); const Value wide4_29107 = c.fn->held_()[1];  Value q2_29116 = c[0]; 
return Value(((equal(get(q2_29116, NM(83), SITE(32621)), TX(587)) && less(get(q2_29116, NM(522), SITE(32622)), Value(90.0), 0)) && ({ double t51987 = std::fabs(((X_29110 + 11.0) - num(get(q2_29116, NM(103), SITE(32623))))); less(Value(t51987), add(({ const Value t51986 = element(wide4_29107, get(q2_29116, NM(603), SITE(32624))); truthy(t51986) ? t51986 : Value(9.0); }), Value(11.0)), 0); })));
}
// fronts11 111618
Value f3317(Value K2_29968) { Globals& G = *now_; 
const Value t53697 = K2_29968; needObject(t53697); Value world_29969 = get(t53697, NM(515), SITE(33626)); Value right3_29970 = get(t53697, NM(526), SITE(33627)); Value box11_29971 = get(t53697, NM(488), SITE(33628)); Value PX_29972 = get(t53697, NM(523), SITE(33629)); Value PY_29973 = get(t53697, NM(524), SITE(33630)); Value f3_29974 = get(t53697, NM(116), SITE(33631)); Value dz_29975 = get(t53697, NM(517), SITE(33632)); Value s2_29976 = get(t53697, NM(103), SITE(33633)); Value around2_29977 = get(t53697, NM(450), SITE(33634)); Value clearOf_29978 = get(t53697, NM(530), SITE(33635)); Value c2_29979 = get(t53697, NM(186), SITE(33636)); double z_29980 = 60.0; double m3_29981 = (num(f3_29974) / num(add(Value(z_29980), dz_29975))); Value mat5_29982 = ({ const Value t53698[] = {K2_29968}; call(G.near6_3195, undefined, t53698, uint32_t(1)); }); Value ink2_29983 = ({ const Value t53699 = K2_29968; ({ const Value t53700[] = {get(K2_29968, NM(49), SITE(33637)), Value(0.7)}; invoke(t53699, NM(479), SITE(33638), t53700, uint32_t(2)); }); }); Value wide4_29985 = made(SHAPE(538), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53701[] = {K2_29968, TX(486)}; call(G.either_3468, undefined, t53701, uint32_t(2)); }))) {
{
if ((({ Value t53703 = ({ Value t53702 = get(K2_29968, NM(619), SITE(33639)); element(t53702, get(K2_29968, NM(620), SITE(33640))); }); equal(t53703, get(get(get(world_29969, NM(104), SITE(33641)), NM(649), SITE(33642)), NM(1716), SITE(33643))); }) || ({ Value t53705 = ({ Value t53704 = get(K2_29968, NM(619), SITE(33644)); element(t53704, get(K2_29968, NM(622), SITE(33645))); }); equal(t53705, get(get(get(world_29969, NM(104), SITE(33646)), NM(649), SITE(33647)), NM(1716), SITE(33648))); }))) {
(void)f3319(18.0, true, G.hotel2_7802, s2_29976, PX_29972, z_29980, box11_29971, m3_29981, right3_29970, world_29969, K2_29968, c2_29979, ink2_29983, clearOf_29978, around2_29977, wide4_29985, PY_29973, mat5_29982);
}
if ((({ Value t53707 = ({ Value t53706 = get(K2_29968, NM(619), SITE(33649)); element(t53706, get(K2_29968, NM(620), SITE(33650))); }); equal(t53707, get(get(get(world_29969, NM(104), SITE(33651)), NM(649), SITE(33652)), NM(462), SITE(33653))); }) || ({ Value t53709 = ({ Value t53708 = get(K2_29968, NM(619), SITE(33654)); element(t53708, get(K2_29968, NM(622), SITE(33655))); }); equal(t53709, get(get(get(world_29969, NM(104), SITE(33656)), NM(649), SITE(33657)), NM(462), SITE(33658))); }))) {
(void)f3319(12.5, false, G.conch_7803, s2_29976, PX_29972, z_29980, box11_29971, m3_29981, right3_29970, world_29969, K2_29968, c2_29979, ink2_29983, clearOf_29978, around2_29977, wide4_29985, PY_29973, mat5_29982);
}
}
}
return undefined;
}
Value w3317(const Call& c) { (void)c;  return Value(f3317(c[0])); }
// stepLocks 115433
Value f3394(Value w_30689, Value dt_30690, Value me_30691, Value cars6_30692) { Globals& G = *now_; if (missing(cars6_30692)) cars6_30692 = Value(array()); 
Box* A3_30693 = box(({ const Value t55415 = G.all3_3618; ({ const Value t55416[] = {w_30689}; invoke(t55415, NM(75), SITE(34476), t55416, uint32_t(1)); }); }));
if (!truthy(A3_30693->v)) {
(void)({ const Value t55417 = G.all3_3618; ({ const Value t55418[] = {w_30689, (A3_30693->v = made(SHAPE(544), {construct(global(NM(653), SITE(34477)), nullptr, uint32_t(0)), get(me_30691, NM(103), SITE(34478)), get(me_30691, NM(296), SITE(34479)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55417, NM(76), SITE(34480), t55418, uint32_t(2)); }); });
}
bool jump_30694 = ({ double t55420 = std::fabs(({ Value t55419 = get(me_30691, NM(103), SITE(34481)); (num(t55419) - num(get(A3_30693->v, NM(103), SITE(34482)))); })); (t55420 > (30.0 + (std::fabs(num(get(me_30691, NM(296), SITE(34483)))) * 0.6))); });
if (less(dt_30690, Value(0.0), 1)) {
(void)({ Value t55425 = A3_30693->v; ({ const Value t55424 = (jump_30694 ? Value(0.0) : ({ const Value t55421[] = {get(A3_30693->v, NM(60), SITE(34484)), ({ const Value t55422[] = {Value((({ Value t55423 = get(me_30691, NM(296), SITE(34485)); (num(t55423) - num(get(A3_30693->v, NM(296), SITE(34486)))); }) / num(dt_30690))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55422, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30690) * 12.0)))}; call(G.mix3_265, undefined, t55421, uint32_t(3)); })); set(t55425, NM(60), t55424, SITE(34487)); t55424; }); });
}
(void)({ Value t55427 = A3_30693->v; ({ const Value t55426 = get(me_30691, NM(103), SITE(34488)); set(t55427, NM(103), t55426, SITE(34489)); t55426; }); });
(void)({ Value t55429 = A3_30693->v; ({ const Value t55428 = get(me_30691, NM(296), SITE(34490)); set(t55429, NM(296), t55428, SITE(34491)); t55428; }); });
(void)({ const Value t55430 = A3_30693->v; const Value t55432 = get(t55430, NM(174), SITE(34492)); const Value t55433 = add(t55432, dt_30690); set(t55430, NM(174), t55433, SITE(34493)); t55433; });
if (less(get(me_30691, NM(296), SITE(34494)), Value(0.25), 1)) {
(void)({ const double t55434 = 1.0; set(A3_30693->v, NM(370), Value(t55434), SITE(34495)); t55434; });
} else {
if (less(get(me_30691, NM(296), SITE(34496)), Value((-0.25)), 0)) {
(void)({ const double t55435 = (-1.0); set(A3_30693->v, NM(370), Value(t55435), SITE(34497)); t55435; });
}
}
Value near14_30695 = ({ const Value t55436[] = {w_30689, Value((num(get(me_30691, NM(103), SITE(34498))) - 1300.0)), add(get(me_30691, NM(103), SITE(34499)), Value(1300.0))}; call(G.locksNear_3614, undefined, t55436, uint32_t(3)); }); Value shut3_30696 = Value(array());
for (Walk t55437(({ const Value t55438 = get(A3_30693->v, NM(863), SITE(34500)); invoke(t55438, NM(112), SITE(34501), nullptr, uint32_t(0)); })); t55437.next();) { Value id_30697 = t55437.now();
if (!truthy(({ const Value t55439 = near14_30695; ({ const Value t55440[] = {Value(function(w3395, "", 1, {id_30697}, 2))}; invoke(t55439, NM(73), SITE(34502), t55440, uint32_t(1)); }); }))) {
(void)({ const Value t55441 = get(A3_30693->v, NM(863), SITE(34503)); ({ const Value t55442[] = {id_30697}; invoke(t55441, NM(115), SITE(34504), t55442, uint32_t(1)); }); });
}
}
for (Walk t55443(near14_30695); t55443.next();) { Value q2_30699 = t55443.now();
{
Box* S44_30700 = box(({ const Value t55444 = get(A3_30693->v, NM(863), SITE(34505)); ({ const Value t55445[] = {get(q2_30699, NM(80), SITE(34506))}; invoke(t55444, NM(75), SITE(34507), t55445, uint32_t(1)); }); })); bool settle5_30701 = jump_30694;
if (!truthy(S44_30700->v)) {
{
(void)({ const Value t55446 = get(A3_30693->v, NM(863), SITE(34508)); ({ const Value t55447[] = {get(q2_30699, NM(80), SITE(34509)), (S44_30700->v = ({ const Value t55448[] = {q2_30699}; call(G.fresh2_3619, undefined, t55448, uint32_t(1)); }))}; invoke(t55446, NM(76), SITE(34510), t55447, uint32_t(2)); }); });
(void)(settle5_30701 = true);
}
}
Value n3_30702 = lengthOf(get(q2_30699, NM(1718), SITE(34511)), SITE(34512)); Value eager_30703 = ({ const Value t55450 = ({ const Value t55449[] = {n3_30702}; construct(global(NM(205), SITE(34513)), t55449, uint32_t(1)); }); ({ const Value t55451[] = {Value(99.0)}; invoke(t55450, NM(204), SITE(34514), t55451, uint32_t(1)); }); }); Value mine7_30704 = ({ const Value t55452[] = {n3_30702}; construct(global(NM(77), SITE(34515)), t55452, uint32_t(1)); }); Value held6_30705 = ({ const Value t55453[] = {n3_30702}; construct(global(NM(77), SITE(34516)), t55453, uint32_t(1)); }); Value asks_30706 = Value(array()); Value under13_30707 = ({ const Value t55454 = global(NM(122), SITE(34517)); ({ const Value t55455[] = {made(SHAPE(6), {n3_30702}), Value(function(w3396, "", 0, {}, 2))}; invoke(t55454, NM(123), SITE(34518), t55455, uint32_t(2)); }); });

if ((({ Value t55456 = get(me_30691, NM(103), SITE(34519)); less(t55456, Value((num(get(q2_30699, NM(60), SITE(34520))) - 600.0)), 1); }) && ({ Value t55457 = get(me_30691, NM(103), SITE(34521)); less(t55457, add(get(q2_30699, NM(129), SITE(34522)), Value(600.0)), 0); }))) {
(void)({ Value t55458 = get(me_30691, NM(103), SITE(34523)); Value t55459 = get(me_30691, NM(296), SITE(34524)); f3399(t55458, t55459, get(me_30691, NM(85), SITE(34525)), true, undefined, A3_30693, n3_30702, q2_30699, S44_30700, held6_30705, eager_30703, mine7_30704, under13_30707, asks_30706); });
}
Value there2_30710 = ({ const Value t55460 = cars6_30692; ({ const Value t55461[] = {Value(function(w3400, "", 1, {q2_30699}, 2))}; invoke(t55460, NM(70), SITE(34526), t55461, uint32_t(1)); }); });
for (Walk t55462(there2_30710); t55462.next();) { Value o_30753 = t55462.now();
{
if (less(get(o_30753, NM(1245), SITE(34527)), Value(0.3), 0)) {
{ double k_30754 = 0.0;
for (; less(Value(k_30754), n3_30702, 0); (k_30754 = (k_30754 + 1.0))) {
{
double x_30755 = ({ double t55467 = ({ double t55466 = ({ Value t55465 = ({ Value t55464 = get(q2_30699, NM(1718), SITE(34528)); element(t55464, k_30754); }); (num(t55465) - num(get(o_30753, NM(103), SITE(34529)))); }); (t55466 * num(get(o_30753, NM(370), SITE(34530)))); }); (t55467 - (num(get(o_30753, NM(85), SITE(34531))) / 2.0)); });
if ((((x_30755 > 0.0) && (x_30755 < 140.0)) && less(({ Value t55468 = get(S44_30700->v, NM(171), SITE(34532)); element(t55468, k_30754); }), Value(0.5), 0))) {
(void)({ const double t55469 = Jmin(num(get(o_30753, NM(296), SITE(34533))), std::sqrt((3.0 * Jmax(0.0, (x_30755 - 8.0))))); set(o_30753, NM(296), Value(t55469), SITE(34534)); t55469; });
}
}
} }
}
(void)({ Value t55471 = get(o_30753, NM(103), SITE(34535)); double t55472 = ({ Value t55470 = get(o_30753, NM(296), SITE(34536)); (num(t55470) * num(get(o_30753, NM(370), SITE(34537)))); }); f3399(t55471, Value(t55472), get(o_30753, NM(85), SITE(34538)), false, o_30753, A3_30693, n3_30702, q2_30699, S44_30700, held6_30705, eager_30703, mine7_30704, under13_30707, asks_30706); });
}
}
Box* tail4_30711 = box(Value(0.0));
if (less(get(me_30691, NM(296), SITE(34539)), Value((-0.3)), 0)) {
for (Walk t55473(({ const Value t55476 = ({ const Value t55474 = there2_30710; ({ const Value t55475[] = {Value(function(w3401, "", 1, {me_30691}, 2))}; invoke(t55474, NM(70), SITE(34540), t55475, uint32_t(1)); }); }); ({ const Value t55477[] = {Value(function(w3402, "", 2, {}, 2))}; invoke(t55476, NM(78), SITE(34541), t55477, uint32_t(1)); }); })); t55473.next();) { Value o_30759 = t55473.now();
{
double x_30760 = ({ Value t55478 = get(me_30691, NM(103), SITE(34542)); (num(t55478) - num(get(o_30759, NM(103), SITE(34543)))); });
if (({ double t55480 = (x_30760 - (num(get(o_30759, NM(85), SITE(34544))) / 2.0)); less(Value(t55480), add(({ const Value t55479 = tail4_30711->v; truthy(t55479) ? t55479 : Value((num(get(me_30691, NM(85), SITE(34545))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30711->v = Value(({ Value t55481 = tail4_30711->v; Jmax(num(t55481), (x_30760 + (num(get(o_30759, NM(85), SITE(34546))) / 2.0))); })));
}
}
}
if (truthy(tail4_30711->v)) {
(void)({ Value t55485 = ({ Value t55483 = get(me_30691, NM(103), SITE(34547)); add(t55483, Value((({ double t55482 = (num(get(me_30691, NM(85), SITE(34548))) / 2.0); (t55482 - num(tail4_30711->v)); }) / 2.0))); }); Value t55486 = get(me_30691, NM(296), SITE(34549)); f3399(t55485, t55486, ({ Value t55484 = tail4_30711->v; add(t55484, Value((num(get(me_30691, NM(85), SITE(34550))) / 2.0))); }), true, undefined, A3_30693, n3_30702, q2_30699, S44_30700, held6_30705, eager_30703, mine7_30704, under13_30707, asks_30706); });
}
double u_30712 = std::fabs(num(get(me_30691, NM(296), SITE(34551)))); bool close3_30713 = (({ Value t55487 = get(me_30691, NM(103), SITE(34552)); less(t55487, Value(((num(get(q2_30699, NM(60), SITE(34553))) - 60.0) - (u_30712 * 7.0))), 1); }) && ({ Value t55488 = get(me_30691, NM(103), SITE(34554)); less(t55488, add(add(get(q2_30699, NM(129), SITE(34555)), Value(60.0)), Value((u_30712 * 7.0))), 0); })); bool idle5_30714 = (((u_30712 < 0.7) && ({ Value t55489 = get(me_30691, NM(103), SITE(34556)); less(t55489, get(q2_30699, NM(60), SITE(34557)), 1); })) && ({ Value t55490 = get(me_30691, NM(103), SITE(34558)); less(t55490, get(q2_30699, NM(129), SITE(34559)), 0); })); Value open11_30716 = ({ const Value t55491[] = {n3_30702}; construct(global(NM(77), SITE(34560)), t55491, uint32_t(1)); });
double given3_30717 = 0.0;
{ double k_30763 = 0.0;
for (; less(Value(k_30763), n3_30702, 0); (k_30763 = (k_30763 + 1.0))) {
{
Value g_30764 = ({ Value t55493 = get(S44_30700->v, NM(1720), SITE(34561)); element(t55493, k_30763); });
for (Walk t55494(g_30764); t55494.next();) { Value o_30765 = t55494.now();
{
double x_30766 = ({ double t55497 = ({ Value t55496 = ({ Value t55495 = get(q2_30699, NM(1718), SITE(34562)); element(t55495, k_30763); }); (num(t55496) - num(get(o_30765, NM(103), SITE(34563)))); }); (t55497 * num(get(o_30765, NM(370), SITE(34564)))); });
if ((((x_30766 < (((-num(get(o_30765, NM(85), SITE(34565)))) / 2.0) - 2.0)) || !truthy(({ const Value t55498 = there2_30710; ({ const Value t55499[] = {o_30765}; invoke(t55498, NM(443), SITE(34566), t55499, uint32_t(1)); }); }))) || (less(get(o_30765, NM(296), SITE(34567)), Value(0.2), 0) && (x_30766 > 26.0)))) {
(void)({ const Value t55500 = g_30764; ({ const Value t55501[] = {o_30765}; invoke(t55500, NM(115), SITE(34568), t55501, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30764, NM(111), SITE(34569)))) {
(given3_30717 = (given3_30717 + 1.0));
}
if (truthy(({ const Value t55504 = ({ const Value t55503 = ({ const Value t55502 = element(mine7_30704, k_30763); !truthy(t55502) ? t55502 : Value(less(element(eager_30703, k_30763), Value(98.0), 0)); }); truthy(t55503) ? t55503 : element(held6_30705, k_30763); }); truthy(t55504) ? t55504 : get(g_30764, NM(111), SITE(34570)); }))) {
(void)({ const double t55505 = 1.0; put(open11_30716, Value(k_30763), Value(t55505)); t55505; });
} else {
if ((less(({ Value t55506 = get(S44_30700->v, NM(171), SITE(34571)); element(t55506, k_30763); }), Value(0.0), 1) || less(({ Value t55507 = get(S44_30700->v, NM(296), SITE(34572)); element(t55507, k_30763); }), Value(0.0), 1))) {
(void)({ const double t55508 = 2.0; put(open11_30716, Value(k_30763), Value(t55508)); t55508; });
}
}
}
} }
Value W9_30718 = get(S44_30700->v, NM(1721), SITE(34573)); Value now5_30719 = get(A3_30693->v, NM(174), SITE(34574));
for (Walk t55509(({ const Value t55510 = W9_30718; invoke(t55510, NM(112), SITE(34575), nullptr, uint32_t(0)); })); t55509.next();) { Value o_30768 = t55509.now();
if (!truthy(({ const Value t55511 = there2_30710; ({ const Value t55512[] = {o_30768}; invoke(t55511, NM(443), SITE(34576), t55512, uint32_t(1)); }); }))) {
(void)({ const Value t55513 = W9_30718; ({ const Value t55514[] = {o_30768}; invoke(t55513, NM(115), SITE(34577), t55514, uint32_t(1)); }); });
}
}
(void)({ const Value t55515 = asks_30706; ({ const Value t55516[] = {Value(function(w3405, "", 2, {W9_30718, now5_30719}, 2))}; invoke(t55515, NM(78), SITE(34578), t55516, uint32_t(1)); }); });
bool refused_30721 = false; double long4_30722 = (truthy(lengthOf(asks_30706, SITE(34579))) ? f3404(element(element(asks_30706, 0.0), 2.0), W9_30718, now5_30719) : 0.0); Value whose2_30723 = ({ Value t55518; t55518 = ({ const Value t55519 = element(asks_30706, 0.0); if (t55519.none()) goto L55517; element(t55519, 1.0); }); L55517: t55518; });
for (Walk t55520(asks_30706); t55520.next();) { const Value t55521 = listOf(t55520.now()); Value t_30771 = element(t55521, 0.0); Value k_30772 = element(t55521, 1.0); Value o_30773 = element(t55521, 2.0);
{
Value g_30774 = element(get(S44_30700->v, NM(1720), SITE(34580)), k_30772);
if (!truthy(({ const Value t55522 = g_30774; ({ const Value t55523[] = {o_30773}; invoke(t55522, NM(84), SITE(34581), t55523, uint32_t(1)); }); }))) {
{
double left_30775 = 0.0; bool full_30776 = false;
{ double j_30779 = 0.0;
for (; less(Value(j_30779), n3_30702, 0); (j_30779 = (j_30779 + 1.0))) {
if (((!equal(Value(j_30779), k_30772) && !truthy(element(open11_30716, j_30779))) && !(close3_30713 && f3403(Value(j_30779), q2_30699, me_30691, A3_30693, idle5_30714, tail4_30711, u_30712)))) {
(left_30775 = (left_30775 + 1.0));
}
} }
for (Walk t55525(there2_30710); t55525.next();) { Value r4_30780 = t55525.now();
if (((!equal(r4_30780, o_30773) && ({ Value t55526 = get(r4_30780, NM(370), SITE(34582)); equal(t55526, get(o_30773, NM(370), SITE(34583))); })) && less(get(r4_30780, NM(296), SITE(34584)), Value(3.0), 0))) {
{
double x_30781 = ({ double t55529 = ({ double t55528 = ({ Value t55527 = get(r4_30780, NM(103), SITE(34585)); (num(t55527) - num(element(get(q2_30699, NM(1718), SITE(34586)), k_30772))); }); (t55528 * num(get(o_30773, NM(370), SITE(34587)))); }); (t55529 - (num(get(r4_30780, NM(85), SITE(34588))) / 2.0)); });
if (((x_30781 > ((-num(get(r4_30780, NM(85), SITE(34589)))) - 1.0)) && less(Value(x_30781), add(get(o_30773, NM(85), SITE(34590)), Value(5.0)), 0))) {
(void)(full_30776 = true);
}
}
}
}
if (((({ Value t55530 = get(o_30773, NM(370), SITE(34591)); equal(t55530, get(A3_30693->v, NM(370), SITE(34592))); }) && (u_30712 > 0.5)) && (u_30712 < 3.0))) {
{
double x_30782 = ({ double t55533 = ({ double t55532 = ({ Value t55531 = get(me_30691, NM(103), SITE(34593)); (num(t55531) - num(element(get(q2_30699, NM(1718), SITE(34594)), k_30772))); }); (t55532 * num(get(o_30773, NM(370), SITE(34595)))); }); (t55533 - (num(get(me_30691, NM(85), SITE(34596))) / 2.0)); });
if (((x_30782 > ((-num(get(me_30691, NM(85), SITE(34597)))) - 1.0)) && less(Value(x_30782), add(get(o_30773, NM(85), SITE(34598)), Value(5.0)), 0))) {
(void)(full_30776 = true);
}
}
}
double most2_30777 = (less(n3_30702, Value(4.0), 0) ? 1.0 : ({ double t55534 = ((close3_30713 && (u_30712 > 3.0)) ? 1.0 : (close3_30713 ? 2.0 : (num(n3_30702) - 2.0))); (t55534 + (((f3404(o_30773, W9_30718, now5_30719) > 8.0) && (left_30775 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30778 = ({ const Value t55540 = ({ const Value t55539 = ({ const bool t55536 = (!full_30776 && (left_30775 > 0.0)); !t55536 ? Value(t55536) : ({ const Value t55535 = get(g_30774, NM(111), SITE(34599)); truthy(t55535) ? t55535 : Value((given3_30717 < most2_30777)); }); }); !truthy(t55539) ? t55539 : Value(((((long4_30722 < 8.0) || equal(k_30772, whose2_30723)) || (f3404(o_30773, W9_30718, now5_30719) > 7.0)) || (({ double t55538 = ({ Value t55537 = element(get(q2_30699, NM(1718), SITE(34600)), k_30772); (num(t55537) - num(get(o_30773, NM(103), SITE(34601)))); }); (t55538 * num(get(o_30773, NM(370), SITE(34602)))); }) < 0.0))); }); !truthy(t55540) ? t55540 : Value(!((((close3_30713 && f3403(k_30772, q2_30699, me_30691, A3_30693, idle5_30714, tail4_30711, u_30712)) && !truthy(element(mine7_30704, k_30772))) && equal(element(get(S44_30700->v, NM(171), SITE(34603)), k_30772), Value(0.0))) && (u_30712 > 8.0))); });
if ((!truthy(ok2_30778) && !(less(get(S44_30700->v, NM(859), SITE(34604)), Value(40.0), 1) && !full_30776))) {
{
(void)(refused_30721 = true);
if ((less(get(o_30773, NM(296), SITE(34605)), Value(1.0), 0) && !truthy(({ const Value t55541 = W9_30718; ({ const Value t55542[] = {o_30773}; invoke(t55541, NM(84), SITE(34606), t55542, uint32_t(1)); }); })))) {
(void)({ const Value t55543 = W9_30718; ({ const Value t55544[] = {o_30773, now5_30719}; invoke(t55543, NM(76), SITE(34607), t55544, uint32_t(2)); }); });
}
(void)f3397(k_30772, get(o_30773, NM(370), SITE(34608)), g_30774, shut3_30696, q2_30699, S44_30700, under13_30707);
continue;
}
}
if (truthy(({ const Value t55546 = ({ const bool t55545 = !truthy(ok2_30778); !t55545 ? Value(t55545) : get(q2_30699, NM(271), SITE(34609)); }); !truthy(t55546) ? t55546 : Value(!truthy(left_30775)); }))) {
({ const Value t55547 = S44_30700->v; const Value t55549 = get(t55547, NM(1722), SITE(34610)); const double t55550 = (num(t55549) + 1.0); set(t55547, NM(1722), Value(t55550), SITE(34611)); t55550; });
}
if (!truthy(get(g_30774, NM(111), SITE(34612)))) {
(given3_30717 = (given3_30717 + 1.0));
}
(void)({ const Value t55551 = g_30774; ({ const Value t55552[] = {o_30773}; invoke(t55551, NM(307), SITE(34613), t55552, uint32_t(1)); }); });
(void)({ const double t55553 = 1.0; put(open11_30716, k_30772, Value(t55553)); t55553; });
(void)({ const double t55554 = 0.0; set(S44_30700->v, NM(859), Value(t55554), SITE(34614)); t55554; });
(void)({ const Value t55555 = W9_30718; ({ const Value t55556[] = {o_30773}; invoke(t55555, NM(115), SITE(34615), t55556, uint32_t(1)); }); });
}
}
(void)({ const double t55557 = Jmin(num(element(eager_30703, k_30772)), Jmax(0.2, num(t_30771))); put(eager_30703, k_30772, Value(t55557)); t55557; });
}
}
(void)({ Value t55559 = S44_30700->v; ({ const Value t55558 = (refused_30721 ? add(get(S44_30700->v, NM(859), SITE(34616)), dt_30690) : Value(0.0)); set(t55559, NM(859), t55558, SITE(34617)); t55558; }); });
bool sealed_30724 = false;

{ double k_30787 = 0.0;
for (; less(Value(k_30787), n3_30702, 0); (k_30787 = (k_30787 + 1.0))) {
if ((!truthy(get(({ Value t55561 = get(S44_30700->v, NM(1720), SITE(34618)); element(t55561, k_30787); }), NM(111), SITE(34619))) || less(({ Value t55562 = get(S44_30700->v, NM(171), SITE(34620)); element(t55562, k_30787); }), Value(0.0), 1))) {
(void)({ Value t55564 = get(S44_30700->v, NM(527), SITE(34621)); ({ const double t55563 = 0.0; put(t55564, Value(k_30787), Value(t55563)); t55563; }); });
}
} }
{ Box* k_30788 = box(Value(0.0));
for (bool t55565 = false;; t55565 = true) { if (t55565) { k_30788 = box(k_30788->v); (k_30788->v = Value((num(k_30788->v) + 1.0)));
 } if (!less(k_30788->v, n3_30702, 0)) break;
if (truthy(({ const Value t55573 = ({ const Value t55568 = ({ const bool t55567 = ((f3406(k_30788->v, S44_30700) && !truthy(element(mine7_30704, k_30788->v))) && !truthy(element(held6_30705, k_30788->v))); !t55567 ? Value(t55567) : get(({ Value t55566 = get(S44_30700->v, NM(1720), SITE(34622)); element(t55566, k_30788->v); }), NM(111), SITE(34623)); }); !truthy(t55568) ? t55568 : Value((less(f3407(S44_30700), Value(1.0), 1) || !truthy(get(q2_30699, NM(271), SITE(34624))))); }); !truthy(t55573) ? t55573 : ({ const Value t55571 = ({ Arr* t55569 = array(1); spread(t55569, ({ Value t55570 = get(S44_30700->v, NM(1720), SITE(34625)); element(t55570, k_30788->v); })); Value{t55569}; }); ({ const Value t55572[] = {Value(function(w3409, "", 1, {q2_30699, Value(reinterpret_cast<uint64_t>(k_30788), 0)}, 2))}; invoke(t55571, NM(73), SITE(34626), t55572, uint32_t(1)); }); }); }))) {
(void)({ Value t55575 = get(S44_30700->v, NM(527), SITE(34627)); ({ const double t55574 = 1.0; put(t55575, k_30788->v, Value(t55574)); t55574; }); });
}
} }
bool few2_30727 = less(f3407(S44_30700), Value(2.0), 0);
if (truthy(({ const Value t55580 = ({ const Value t55577 = ({ const bool t55576 = few2_30727; !t55576 ? Value(t55576) : get(q2_30699, NM(271), SITE(34628)); }); !truthy(t55577) ? t55577 : Value(!settle5_30701); }); !truthy(t55580) ? t55580 : ({ const Value t55578 = mine7_30704; ({ const Value t55579[] = {Value(function(w3410, "", 2, {eager_30703, Value(reinterpret_cast<uint64_t>(S44_30700), 0)}, 2))}; invoke(t55578, NM(73), SITE(34629), t55579, uint32_t(1)); }); }); }))) {
{
{ Box* k_30792 = box(Value(0.0));
for (bool t55581 = false;; t55581 = true) { if (t55581) { k_30792 = box(k_30792->v); (k_30792->v = Value((num(k_30792->v) + 1.0)));
 } if (!less(k_30792->v, n3_30702, 0)) break;
if (truthy(({ const Value t55588 = ({ const bool t55583 = (!truthy(element(mine7_30704, k_30792->v)) && !truthy(element(held6_30705, k_30792->v))); !t55583 ? Value(t55583) : get(({ Value t55582 = get(S44_30700->v, NM(1720), SITE(34630)); element(t55582, k_30792->v); }), NM(111), SITE(34631)); }); !truthy(t55588) ? t55588 : Value(!truthy(({ const Value t55586 = ({ Arr* t55584 = array(1); spread(t55584, ({ Value t55585 = get(S44_30700->v, NM(1720), SITE(34632)); element(t55585, k_30792->v); })); Value{t55584}; }); ({ const Value t55587[] = {Value(function(w3411, "", 1, {q2_30699, Value(reinterpret_cast<uint64_t>(k_30792), 0)}, 2))}; invoke(t55586, NM(73), SITE(34633), t55587, uint32_t(1)); }); }))); }))) {
{
for (Walk t55589(({ Value t55590 = get(S44_30700->v, NM(1720), SITE(34634)); element(t55590, k_30792->v); })); t55589.next();) { Value o_30795 = t55589.now();
if (!truthy(({ const Value t55591 = W9_30718; ({ const Value t55592[] = {o_30795}; invoke(t55591, NM(84), SITE(34635), t55592, uint32_t(1)); }); }))) {
(void)({ const Value t55593 = W9_30718; ({ const Value t55594[] = {o_30795, now5_30719}; invoke(t55593, NM(76), SITE(34636), t55594, uint32_t(2)); }); });
}
}
(void)({ const Value t55596 = ({ Value t55595 = get(S44_30700->v, NM(1720), SITE(34637)); element(t55595, k_30792->v); }); invoke(t55596, NM(478), SITE(34638), nullptr, uint32_t(0)); });
(void)({ Value t55598 = get(S44_30700->v, NM(527), SITE(34639)); ({ const double t55597 = 0.0; put(t55598, k_30792->v, Value(t55597)); t55597; }); });
(void)({ const double t55599 = 2.0; put(open11_30716, k_30792->v, Value(t55599)); t55599; });
(void)f3397(k_30792->v, Value(1.0), undefined, shut3_30696, q2_30699, S44_30700, under13_30707);
(void)f3397(k_30792->v, Value((-1.0)), undefined, shut3_30696, q2_30699, S44_30700, under13_30707);
}
}
} }
}
}
if (truthy(({ const Value t55601 = ({ const bool t55600 = few2_30727; !t55600 ? Value(t55600) : get(q2_30699, NM(271), SITE(34640)); }); !truthy(t55601) ? t55601 : Value(!settle5_30701); }))) {
{
{ double k_30796 = 0.0;
for (; less(Value(k_30796), n3_30702, 0); (k_30796 = (k_30796 + 1.0))) {
if ((((f3406(Value(k_30796), S44_30700) && equal(element(open11_30716, k_30796), Value(1.0))) && !truthy(element(held6_30705, k_30796))) && (!truthy(element(mine7_30704, k_30796)) || less(element(eager_30703, k_30796), Value(0.95), 1)))) {
{
(void)({ const double t55603 = 0.0; put(open11_30716, Value(k_30796), Value(t55603)); t55603; });
if (!truthy(element(mine7_30704, k_30796))) {
for (Walk t55604(({ Value t55605 = get(S44_30700->v, NM(1720), SITE(34641)); element(t55605, k_30796); })); t55604.next();) { Value o_30797 = t55604.now();
(void)({ double t55606 = k_30796; f3397(Value(t55606), get(o_30797, NM(370), SITE(34642)), undefined, shut3_30696, q2_30699, S44_30700, under13_30707); });
}
}
}
}
} }
}
}
for (Walk t55607(asks_30706); t55607.next();) { const Value t55608 = listOf(t55607.now()); Value t_30798 = element(t55608, 0.0); Value k_30799 = element(t55608, 1.0); Value o_30800 = element(t55608, 2.0);
if (truthy(({ const Value t55613 = ({ const Value t55612 = ({ const Value t55611 = ({ const Value t55609 = element(get(S44_30700->v, NM(1720), SITE(34643)), k_30799); ({ const Value t55610[] = {o_30800}; invoke(t55609, NM(84), SITE(34644), t55610, uint32_t(1)); }); }); !truthy(t55611) ? t55611 : Value(less(element(get(S44_30700->v, NM(171), SITE(34645)), k_30799), Value(0.97), 0)); }); !truthy(t55612) ? t55612 : Value(!truthy(element(get(S44_30700->v, NM(527), SITE(34646)), k_30799))); }); !truthy(t55613) ? t55613 : Value(less(t_30798, Value((((1.0 - num(element(get(S44_30700->v, NM(171), SITE(34647)), k_30799))) * 1.1) + 0.35)), 0)); }))) {
(void)f3397(k_30799, get(o_30800, NM(370), SITE(34648)), undefined, shut3_30696, q2_30699, S44_30700, under13_30707);
}
}
{ double k_30801 = 0.0;
for (; less(Value(k_30801), n3_30702, 0); (k_30801 = (k_30801 + 1.0))) {
{
double want_30802 = (equal(element(open11_30716, k_30801), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30701) {
{
(void)({ Value t55616 = get(S44_30700->v, NM(171), SITE(34649)); ({ const double t55615 = want_30802; put(t55616, Value(k_30801), Value(t55615)); t55615; }); });
(void)({ Value t55618 = get(S44_30700->v, NM(296), SITE(34650)); ({ const double t55617 = 0.0; put(t55618, Value(k_30801), Value(t55617)); t55617; }); });
}
} else {
{
Value T6_30805 = (truthy(want_30802) ? ({ const Value t55619[] = {Value(((num(element(eager_30703, k_30801)) - 0.3) * 0.86)), Value((truthy(element(held6_30705, k_30801)) ? 0.7 : (less(element(eager_30703, k_30801), Value(1.3), 0) ? 0.8 : G.QUICK_3608))), Value(G.CALM4_3609)}; call(G.clamp4_264, undefined, t55619, uint32_t(3)); }) : (truthy(({ const bool t55621 = few2_30727; !t55621 ? Value(t55621) : get(q2_30699, NM(271), SITE(34651)); })) ? Value(0.85) : ({ const Value t55620[] = {Value((17.0 / Jmax(5.0, u_30712))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55620, uint32_t(3)); }))); double a2_30806 = (4.6 / (num(T6_30805) * num(T6_30805))); double d_30807 = (want_30802 - num(({ Value t55622 = get(S44_30700->v, NM(171), SITE(34652)); element(t55622, k_30801); }))); double to2_30808 = (Jsign(d_30807) * Jmin(std::sqrt(((2.0 * a2_30806) * std::fabs(d_30807))), (2.1 / num(T6_30805))));
(void)({ const Value t55623 = get(S44_30700->v, NM(296), SITE(34653)); const Value t55624 = Value(k_30801); const Value t55625 = element(t55623, t55624); const Value t55626 = add(t55625, ({ const Value t55627[] = {Value((to2_30808 - num(({ Value t55628 = get(S44_30700->v, NM(296), SITE(34654)); element(t55628, k_30801); })))), Value((((-a2_30806) * num(dt_30690)) * 1.6)), Value(((a2_30806 * num(dt_30690)) * 1.6))}; call(G.clamp4_264, undefined, t55627, uint32_t(3)); })); put(t55623, t55624, t55626); t55626; });
Value x_30809 = ({ Value t55631 = ({ Value t55629 = get(S44_30700->v, NM(171), SITE(34655)); element(t55629, k_30801); }); add(t55631, Value((num(({ Value t55630 = get(S44_30700->v, NM(296), SITE(34656)); element(t55630, k_30801); })) * num(dt_30690)))); });
if ((truthy(want_30802) ? less(x_30809, Value(0.996), 1) : less(x_30809, Value(0.004), 0))) {
{
(void)(x_30809 = Value(want_30802));
(void)({ Value t55633 = get(S44_30700->v, NM(296), SITE(34657)); ({ const double t55632 = 0.0; put(t55633, Value(k_30801), Value(t55632)); t55632; }); });
}
}
(void)({ Value t55636 = get(S44_30700->v, NM(171), SITE(34658)); double t55637 = k_30801; ({ const Value t55635 = ({ const Value t55634[] = {x_30809}; call(G.clamp4_264, undefined, t55634, uint32_t(1)); }); put(t55636, Value(t55637), t55635); t55635; }); });
}
}
Value at19_30803 = ({ Value t55638 = get(q2_30699, NM(1718), SITE(34659)); element(t55638, k_30801); }); bool here3_30804 = (!settle5_30701 && (std::fabs((num(at19_30803) - num(get(me_30691, NM(103), SITE(34660))))) < 45.0));
if (((here3_30804 && !equal(({ Value t55639 = get(S44_30700->v, NM(296), SITE(34661)); element(t55639, k_30801); }), Value(0.0))) && !truthy(({ Value t55640 = get(S44_30700->v, NM(1136), SITE(34662)); element(t55640, k_30801); })))) {
(void)({ const Value t55641 = get(S44_30700->v, NM(143), SITE(34663)); ({ const Value t55642[] = {made(SHAPE(545), {TX(1509), Value((-13.0)), Value(0.5), at19_30803})}; invoke(t55641, NM(2), SITE(34664), t55642, uint32_t(1)); }); });
}
if (truthy(({ const Value t55646 = ({ const bool t55644 = here3_30804; !t55644 ? Value(t55644) : ({ Value t55643 = get(S44_30700->v, NM(1136), SITE(34665)); element(t55643, k_30801); }); }); !truthy(t55646) ? t55646 : Value(equal(({ Value t55645 = get(S44_30700->v, NM(296), SITE(34666)); element(t55645, k_30801); }), Value(0.0))); }))) {
(void)({ const Value t55647 = get(S44_30700->v, NM(143), SITE(34667)); ({ const Value t55648[] = {made(SHAPE(545), {TX(1442), Value((truthy(want_30802) ? (-20.0) : (-12.0))), Value(0.62), at19_30803})}; invoke(t55647, NM(2), SITE(34668), t55648, uint32_t(1)); }); });
}
(void)({ Value t55651 = get(S44_30700->v, NM(1136), SITE(34670)); double t55652 = k_30801; ({ const double t55650 = (!equal(({ Value t55649 = get(S44_30700->v, NM(296), SITE(34669)); element(t55649, k_30801); }), Value(0.0)) ? 1.0 : 0.0); put(t55651, Value(t55652), Value(t55650)); t55650; }); });
if ((equal(({ Value t55653 = get(S44_30700->v, NM(171), SITE(34671)); element(t55653, k_30801); }), Value(0.0)) && equal(({ Value t55654 = get(S44_30700->v, NM(296), SITE(34672)); element(t55654, k_30801); }), Value(0.0)))) {
(void)(sealed_30724 = true);
}
}
} }
if (less(dt_30690, Value(0.0), 1)) {
for (Walk t55655(there2_30710); t55655.next();) { Value o_30810 = t55655.now();
{ double k_30811 = 0.0;
for (; less(Value(k_30811), n3_30702, 0); (k_30811 = (k_30811 + 1.0))) {
{
double x_30812 = ({ double t55660 = ({ double t55659 = ({ Value t55658 = ({ Value t55657 = get(q2_30699, NM(1718), SITE(34673)); element(t55657, k_30811); }); (num(t55658) - num(get(o_30810, NM(103), SITE(34674)))); }); (t55659 * num(get(o_30810, NM(370), SITE(34675)))); }); (t55660 - (num(get(o_30810, NM(85), SITE(34676))) / 2.0)); });
if ((((x_30812 < (-0.2)) || (x_30812 > 30.0)) || less(({ Value t55661 = get(S44_30700->v, NM(171), SITE(34677)); element(t55661, k_30811); }), Value(0.97), 3))) {
continue;
}
double left_30813 = (less(({ Value t55665 = get(S44_30700->v, NM(296), SITE(34680)); element(t55665, k_30811); }), Value(0.0), 1) ? ({ double t55664 = (0.99 - num(({ Value t55662 = get(S44_30700->v, NM(171), SITE(34678)); element(t55662, k_30811); }))); (t55664 / num(({ Value t55663 = get(S44_30700->v, NM(296), SITE(34679)); element(t55663, k_30811); }))); }) : 99.0);
if ((x_30812 < (num(get(o_30810, NM(296), SITE(34681))) * left_30813))) {
(void)({ const double t55666 = Jmin(num(get(o_30810, NM(296), SITE(34682))), Jmax((x_30812 / (left_30813 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30812 - 0.5)))))); set(o_30810, NM(296), Value(t55666), SITE(34683)); t55666; });
}
}
} }
}
}
if (truthy(({ const Value t55668 = ({ const bool t55667 = !sealed_30724; !t55667 ? Value(t55667) : get(q2_30699, NM(271), SITE(34684)); }); !truthy(t55668) ? t55668 : Value(!settle5_30701); }))) {
(void)({ Value t55671 = S44_30700->v; ({ const Value t55670 = add(({ const Value t55669 = get(S44_30700->v, NM(1724), SITE(34685)); truthy(t55669) ? t55669 : Value(0.0); }), dt_30690); set(t55671, NM(1724), t55670, SITE(34686)); t55670; }); });
}
const Value t55673 = listOf(({ const Value t55672[] = {q2_30699}; call(G.ends3_3616, undefined, t55672, uint32_t(1)); })); Value lo_30728 = element(t55673, 0.0); Value hi_30729 = element(t55673, 1.0); Value flow2_30731 = ({ const Value t55674[] = {get(q2_30699, NM(1719), SITE(34687))}; construct(global(NM(205), SITE(34688)), t55674, uint32_t(1)); });
(void)({ const Value t55675 = get(S44_30700->v, NM(425), SITE(34689)); ({ const Value t55676[] = {Value(0.0)}; invoke(t55675, NM(204), SITE(34690), t55676, uint32_t(1)); }); });
for (Walk t55677(cars6_30692); t55677.next();) { Value o_30815 = t55677.now();
{
if (truthy(get(o_30815, NM(757), SITE(34691)))) {
continue;
}
Value i_30816 = ({ const Value t55678[] = {q2_30699, get(o_30815, NM(103), SITE(34692))}; call(G.roomAt_3617, undefined, t55678, uint32_t(2)); });
if ((less(i_30816, Value(0.0), 3) && less(i_30816, get(q2_30699, NM(1719), SITE(34693)), 0))) {
(void)({ Value t55681 = get(S44_30700->v, NM(425), SITE(34698)); ({ const Value t55680 = (less(get(o_30815, NM(296), SITE(34697)), Value(0.3), 1) ? get(o_30815, NM(370), SITE(34694)) : ({ const Value t55679 = element(get(S44_30700->v, NM(425), SITE(34695)), i_30816); truthy(t55679) ? t55679 : get(o_30815, NM(370), SITE(34696)); })); put(t55681, i_30816, t55680); t55680; }); });
}
}
}
{
Value i_30817 = ({ const Value t55682[] = {q2_30699, get(me_30691, NM(103), SITE(34699))}; call(G.roomAt_3617, undefined, t55682, uint32_t(2)); });
if ((less(i_30817, Value(0.0), 3) && less(i_30817, get(q2_30699, NM(1719), SITE(34700)), 0))) {
(void)({ Value t55684 = get(S44_30700->v, NM(425), SITE(34702)); ({ const Value t55683 = get(A3_30693->v, NM(370), SITE(34701)); put(t55684, i_30817, t55683); t55683; }); });
}
}
{ double k_30818 = 0.0;
for (; less(Value(k_30818), n3_30702, 0); (k_30818 = (k_30818 + 1.0))) {
if (less(({ Value t55686 = get(S44_30700->v, NM(171), SITE(34703)); element(t55686, k_30818); }), Value(0.0), 1)) {
{
double f3_30819 = (({ double t55689 = ({ Value t55687 = f3412(Value((k_30818 - 1.0)), lo_30728, q2_30699, hi_30729, S44_30700); (num(t55687) - num(f3412(Value(k_30818), lo_30728, q2_30699, hi_30729, S44_30700))); }); (t55689 * (1.0 - std::exp((((-2.6) * num(({ Value t55688 = get(S44_30700->v, NM(171), SITE(34704)); element(t55688, k_30818); }))) * num(dt_30690))))); }) * 0.5);
if ((k_30818 > 0.0)) {
(void)({ const Value t55690 = flow2_30731; const Value t55691 = Value((k_30818 - 1.0)); const Value t55692 = element(t55690, t55691); const double t55693 = (num(t55692) - f3_30819); put(t55690, t55691, Value(t55693)); t55693; });
}
if (({ double t55694 = k_30818; less(Value(t55694), get(q2_30699, NM(1719), SITE(34705)), 0); })) {
(void)({ const Value t55695 = flow2_30731; const Value t55696 = Value(k_30818); const Value t55697 = element(t55695, t55696); const Value t55698 = add(t55697, Value(f3_30819)); put(t55695, t55696, t55698); t55698; });
}
}
}
} }
{ double i_30820 = 0.0;
for (; ({ double t55700 = i_30820; less(Value(t55700), get(q2_30699, NM(1719), SITE(34706)), 0); }); (i_30820 = (i_30820 + 1.0))) {
{
bool calm2_30821 = (!truthy(({ Value t55701 = get(S44_30700->v, NM(171), SITE(34707)); element(t55701, i_30820); })) && !truthy(({ Value t55702 = get(S44_30700->v, NM(171), SITE(34708)); element(t55702, (i_30820 + 1.0)); }))); Value goal_30822 = (truthy(({ const Value t55708 = ({ const Value t55707 = ({ Value t55706 = get(S44_30700->v, NM(425), SITE(34710)); element(t55706, i_30820); }); !truthy(t55707) ? t55707 : Value(calm2_30821); }); !truthy(t55708) ? t55708 : get(q2_30699, NM(271), SITE(34711)); })) ? f3412(({ double t55704 = i_30820; add(Value(t55704), ({ Value t55703 = get(S44_30700->v, NM(425), SITE(34709)); element(t55703, i_30820); })); }), lo_30728, q2_30699, hi_30729, S44_30700) : ({ const Value t55705[] = {q2_30699, Value(i_30820)}; call(G.rest_3615, undefined, t55705, uint32_t(2)); })); Value was_30823 = ({ Value t55709 = get(S44_30700->v, NM(124), SITE(34712)); element(t55709, i_30820); }); Value pump_30824 = (settle5_30701 ? Value(0.0) : ({ const Value t55710[] = {Value((num(goal_30822) - num(({ Value t55711 = get(S44_30700->v, NM(124), SITE(34713)); element(t55711, i_30820); })))), Value(((-0.15) * num(dt_30690))), Value((0.15 * num(dt_30690)))}; call(G.clamp4_264, undefined, t55710, uint32_t(3)); }));
(void)({ Value t55717 = get(S44_30700->v, NM(124), SITE(34715)); double t55718 = i_30820; ({ const Value t55716 = (settle5_30701 ? ({ const Value t55712[] = {q2_30699, Value(i_30820)}; call(G.rest_3615, undefined, t55712, uint32_t(2)); }) : ({ const Value t55713[] = {add(({ Value t55715 = ({ Value t55714 = get(S44_30700->v, NM(124), SITE(34714)); element(t55714, i_30820); }); add(t55715, element(flow2_30731, i_30820)); }), pump_30824)}; call(G.clamp4_264, undefined, t55713, uint32_t(1)); })); put(t55717, Value(t55718), t55716); t55716; }); });
if (less(dt_30690, Value(0.0), 1)) {
(void)({ Value t55723 = get(S44_30700->v, NM(473), SITE(34718)); double t55724 = i_30820; ({ const Value t55722 = ({ const Value t55719[] = {({ Value t55720 = get(S44_30700->v, NM(473), SITE(34716)); element(t55720, i_30820); }), Value(((num(({ Value t55721 = get(S44_30700->v, NM(124), SITE(34717)); element(t55721, i_30820); })) - num(was_30823)) / num(dt_30690))), Value(Jmin(1.0, (num(dt_30690) * 6.0)))}; call(G.mix3_265, undefined, t55719, uint32_t(3)); }); put(t55723, Value(t55724), t55722); t55722; }); });
}
(void)({ Value t55731 = get(S44_30700->v, NM(1725), SITE(34722)); double t55732 = i_30820; ({ const Value t55730 = ({ const Value t55725[] = {({ Value t55729 = ({ Value t55726 = get(S44_30700->v, NM(1725), SITE(34719)); element(t55726, i_30820); }); add(t55729, Value((truthy(({ const Value t55728 = ({ Value t55727 = get(S44_30700->v, NM(425), SITE(34720)); element(t55727, i_30820); }); !truthy(t55728) ? t55728 : Value(!truthy(get(q2_30699, NM(271), SITE(34721)))); })) ? (num(dt_30690) / 0.5) : ((-num(dt_30690)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55725, uint32_t(1)); }); put(t55731, Value(t55732), t55730); t55730; }); });
}
} }
{
Value i_30825 = ({ const Value t55733[] = {q2_30699, get(me_30691, NM(103), SITE(34723))}; call(G.roomAt_3617, undefined, t55733, uint32_t(2)); }); double d_30826 = ({ double t55736 = std::fabs(num(({ const Value t55734 = element(get(S44_30700->v, NM(473), SITE(34724)), i_30825); truthy(t55734) ? t55734 : Value(0.0); }))); (t55736 + (num(({ const Value t55735 = element(get(S44_30700->v, NM(1725), SITE(34725)), i_30825); truthy(t55735) ? t55735 : Value(0.0); })) * 0.1)); });
if ((((less(i_30825, Value(0.0), 3) && less(i_30825, get(q2_30699, NM(1719), SITE(34726)), 0)) && (d_30826 > 0.025)) && ({ Value t55737 = get(A3_30693->v, NM(174), SITE(34727)); less(t55737, get(S44_30700->v, NM(1726), SITE(34728)), 1); }))) {
{
(void)({ Value t55739 = S44_30700->v; ({ const Value t55738 = add(get(A3_30693->v, NM(174), SITE(34729)), Value(1.5)); set(t55739, NM(1726), t55738, SITE(34730)); t55738; }); });
(void)({ const Value t55740 = get(S44_30700->v, NM(143), SITE(34731)); ({ const Value t55741[] = {made(SHAPE(545), {TX(2291), Value(((-27.0) + (60.0 * Jmin(0.2, d_30826)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30693->v, NM(174), SITE(34732))), 1.0)))), add(get(me_30691, NM(103), SITE(34733)), Value(6.0))})}; invoke(t55740, NM(2), SITE(34734), t55741, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30700->v, NM(143), SITE(34735)), SITE(34736)), Value(6.0), 1)) {
(void)({ const Value t55742 = get(S44_30700->v, NM(143), SITE(34737)); ({ const Value t55743[] = {Value(0.0), Value((num(lengthOf(get(S44_30700->v, NM(143), SITE(34738)), SITE(34739))) - 6.0))}; invoke(t55742, NM(540), SITE(34740), t55743, uint32_t(2)); }); });
}
}
}
}
return shut3_30696;
}
Value w3394(const Call& c) { (void)c;  return Value(f3394(c[0], c[1], c[2], c[3])); }
// sunLamps 117269
Value f3453(Value K2_31103, Value Q6_31104, double z_31105, double cell3_31106, Value day17_31107, double len3_31108) { Globals& G = *now_; if (missing(len3_31108)) len3_31108 = 0.56; 
if (truthy(get(K2_31103, NM(1728), SITE(35164)))) {
return undefined;
}
const Value t56336 = listOf(({ const Value t56335[] = {K2_31103, Value(z_31105), Value(cell3_31106)}; call(G.span3_3705, undefined, t56335, uint32_t(3)); })); Value x02_31109 = element(t56336, 0.0); Value x12_31110 = element(t56336, 1.0); const Value t56337 = K2_31103; needObject(t56337); Value c2_31111 = get(t56337, NM(186), SITE(35165)); Value col_31112 = ({ const Value t56338 = K2_31103; ({ const Value t56339[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31107}; invoke(t56338, NM(480), SITE(35166), t56339, uint32_t(3)); }); }); double a2_31113 = (0.25 + (0.75 * num(day17_31107)));
{ double i_31114 = std::floor((num(x02_31109) / cell3_31106));
for (; ({ double t56341 = i_31114; (t56341 <= std::ceil((num(x12_31110) / cell3_31106))); }); (i_31114 = (i_31114 + 1.0))) {
{
double X_31115 = (i_31114 * cell3_31106); double R6_31116 = (({ Value t56348 = ({ const Value t56342 = Q6_31104; ({ const Value t56343[] = {Value(X_31115), Value(z_31105)}; invoke(t56342, NM(491), SITE(35167), t56343, uint32_t(2)); }); }); Value t56349 = ({ const Value t56344 = Q6_31104; ({ const Value t56345[] = {Value((X_31115 + (cell3_31106 * len3_31108))), Value(z_31105)}; invoke(t56344, NM(491), SITE(35168), t56345, uint32_t(2)); }); }); Jmin(Jmin(num(t56348), num(t56349)), num(({ const Value t56346 = Q6_31104; ({ const Value t56347[] = {Value((X_31115 + ((cell3_31106 * len3_31108) / 2.0))), Value(z_31105)}; invoke(t56346, NM(491), SITE(35169), t56347, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_31116 < 30.0)) {
continue;
}
Value xa_31117 = ({ const Value t56350 = K2_31103; ({ const Value t56351[] = {Value(X_31115), Value(z_31105)}; invoke(t56350, NM(523), SITE(35170), t56351, uint32_t(2)); }); }); Value xb_31118 = ({ const Value t56352 = K2_31103; ({ const Value t56353[] = {Value((X_31115 + (cell3_31106 * len3_31108))), Value(z_31105)}; invoke(t56352, NM(523), SITE(35171), t56353, uint32_t(2)); }); }); Value y_31119 = ({ const Value t56354 = K2_31103; ({ const Value t56355[] = {add(({ const Value t56356 = Q6_31104; ({ const Value t56357[] = {Value(X_31115)}; invoke(t56356, NM(611), SITE(35172), t56357, uint32_t(1)); }); }), Value(R6_31116)), Value(z_31105)}; invoke(t56354, NM(524), SITE(35173), t56355, uint32_t(2)); }); }); double h4_31120 = Jmax(1.4, ({ double t56358 = (3.0 * num(get(K2_31103, NM(116), SITE(35174)))); (t56358 / num(add(Value(z_31105), get(K2_31103, NM(517), SITE(35175))))); }));
if (less(y_31119, Value((num(get(get(K2_31103, NM(488), SITE(35176)), NM(8), SITE(35177))) - 60.0)), 0)) {
continue;
}
double r4_31121 = (26.0 + (9000.0 / (z_31105 + 90.0))); Value g_31122 = ({ const Value t56359 = c2_31111; ({ const Value t56360[] = {Value(0.0), Value((num(y_31119) - (r4_31121 * 0.3))), Value(0.0), add(y_31119, Value(r4_31121))}; invoke(t56359, NM(301), SITE(35178), t56360, uint32_t(4)); }); });
(void)({ const Value t56361 = g_31122; ({ const Value t56362[] = {Value(0.0), ({ const Value t56363 = K2_31103; ({ const Value t56364[] = {col_31112, Value(0.0)}; invoke(t56363, NM(479), SITE(35179), t56364, uint32_t(2)); }); })}; invoke(t56361, NM(45), SITE(35180), t56362, uint32_t(2)); }); });
(void)({ const Value t56365 = g_31122; ({ const Value t56366[] = {Value(0.24), ({ const Value t56367 = K2_31103; ({ const Value t56368[] = {col_31112, Value((0.34 * a2_31113))}; invoke(t56367, NM(479), SITE(35181), t56368, uint32_t(2)); }); })}; invoke(t56365, NM(45), SITE(35182), t56366, uint32_t(2)); }); });
(void)({ const Value t56369 = g_31122; ({ const Value t56370[] = {Value(1.0), ({ const Value t56371 = K2_31103; ({ const Value t56372[] = {col_31112, Value(0.0)}; invoke(t56371, NM(479), SITE(35183), t56372, uint32_t(2)); }); })}; invoke(t56369, NM(45), SITE(35184), t56370, uint32_t(2)); }); });
(void)({ const Value t56373 = g_31122; set(c2_31111, NM(27), t56373, SITE(35185)); t56373; });
(void)({ const Value t56374 = c2_31111; invoke(t56374, NM(119), SITE(35186), nullptr, uint32_t(0)); });
(void)({ const Value t56375 = c2_31111; ({ const Value t56376[] = {xa_31117, Value((num(y_31119) - (r4_31121 * 0.3)))}; invoke(t56375, NM(326), SITE(35187), t56376, uint32_t(2)); }); });
(void)({ const Value t56377 = c2_31111; ({ const Value t56378[] = {xb_31118, Value((num(y_31119) - (r4_31121 * 0.3)))}; invoke(t56377, NM(276), SITE(35188), t56378, uint32_t(2)); }); });
(void)({ const Value t56379 = c2_31111; ({ const Value t56380[] = {add(xb_31118, Value((r4_31121 * 0.5))), add(y_31119, Value(r4_31121))}; invoke(t56379, NM(276), SITE(35189), t56380, uint32_t(2)); }); });
(void)({ const Value t56381 = c2_31111; ({ const Value t56382[] = {Value((num(xa_31117) - (r4_31121 * 0.5))), add(y_31119, Value(r4_31121))}; invoke(t56381, NM(276), SITE(35190), t56382, uint32_t(2)); }); });
(void)({ const Value t56383 = c2_31111; invoke(t56383, NM(204), SITE(35191), nullptr, uint32_t(0)); });
(void)({ const Value t56388 = ({ const Value t56384 = K2_31103; ({ const Value t56385[] = {({ const Value t56386 = K2_31103; ({ const Value t56387[] = {col_31112, G.WHITE20_3702, Value(0.5)}; invoke(t56386, NM(480), SITE(35192), t56387, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_31107))))}; invoke(t56384, NM(479), SITE(35193), t56385, uint32_t(2)); }); }); set(c2_31111, NM(27), t56388, SITE(35194)); t56388; });
(void)({ const Value t56389 = c2_31111; ({ const Value t56390[] = {xa_31117, Value((num(y_31119) - (h4_31120 / 2.0))), Value((num(xb_31118) - num(xa_31117))), Value(h4_31120)}; invoke(t56389, NM(46), SITE(35195), t56390, uint32_t(4)); }); });
}
} }
return undefined;
}
// garden 118159
Value f3553(Value K2_31679, Value Q6_31680, double z_31681, double share9_31682) { Globals& G = *now_; 
double G23_31683 = (9.0 + (z_31681 * 0.02)); const Value t57792 = listOf(({ const Value t57791[] = {K2_31679, Value(z_31681), Value(10.0)}; call(G.span3_3705, undefined, t57791, uint32_t(3)); })); Value x02_31684 = element(t57792, 0.0); Value x12_31685 = element(t57792, 1.0);
{ Box* i_31686 = box(Value(std::floor((num(x02_31684) / G23_31683))));
for (bool t57793 = false;; t57793 = true) { if (t57793) { i_31686 = box(i_31686->v); (i_31686->v = Value((num(i_31686->v) + 1.0)));
 } if (!({ Value t57794 = i_31686->v; less(t57794, Value(std::ceil((num(x12_31685) / G23_31683))), 2); })) break;
{

if (less(f3554(0.0, Q6_31680, z_31681, i_31686), Value(share9_31682), 1)) {
continue;
}
double X_31688 = (num(({ Value t57795 = i_31686->v; add(t57795, f3554(1.0, Q6_31680, z_31681, i_31686)); })) * G23_31683); double sd_31689 = double(i32((num(f3554(2.0, Q6_31680, z_31681, i_31686)) * 9.0)) | i32(0.0)); double w_31690 = (6.0 + Jmod(sd_31689, 4.0)); double h4_31691 = (8.0 + Jmod(sd_31689, 5.0));
if ((less(Value(X_31688), add(({ const Value t57796 = Q6_31680; ({ const Value t57797[] = {Value(z_31681)}; invoke(t57796, NM(60), SITE(36008), t57797, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31688 > (num(({ const Value t57798 = Q6_31680; ({ const Value t57799[] = {Value(z_31681)}; invoke(t57798, NM(129), SITE(36009), t57799, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57800[] = {K2_31679, glue({TX(2338), Value(w_31690), TX(254), Value(h4_31691), TX(254), Value(sd_31689)}), Value((w_31690 * 1.5)), Value((-0.3)), Value(((h4_31691 * 1.25) + 1.0)), ({ const Value t57801 = K2_31679; ({ const Value t57802[] = {Value(X_31688), Value(z_31681)}; invoke(t57801, NM(523), SITE(36010), t57802, uint32_t(2)); }); }), ({ const Value t57803 = K2_31679; ({ const Value t57804[] = {({ const Value t57805 = Q6_31680; ({ const Value t57806[] = {Value(X_31688)}; invoke(t57805, NM(611), SITE(36011), t57806, uint32_t(1)); }); }), Value(z_31681)}; invoke(t57803, NM(524), SITE(36012), t57804, uint32_t(2)); }); }), Value(({ Value t57807 = get(K2_31679, NM(116), SITE(36013)); (num(t57807) / num(add(Value(z_31681), get(K2_31679, NM(517), SITE(36014))))); })), Value(function(w3555, "", 1, {Value(w_31690), Value(h4_31691), Value(sd_31689)}, 2))}; call(G.lay2_7829, undefined, t57800, uint32_t(9)); });
}
} }
return undefined;
}
// stands 119849
Value f3688(Value K2_32722, Value w_32723) { Globals& G = *now_; 
double m3_32724 = ({ Value t60107 = get(K2_32722, NM(116), SITE(37434)); (num(t60107) / num(({ Value t60106 = get(w_32723, NM(522), SITE(37435)); add(t60106, get(K2_32722, NM(517), SITE(37436))); }))); }); Value x_32725 = ({ const Value t60108 = K2_32722; ({ const Value t60109[] = {get(w_32723, NM(481), SITE(37437)), get(w_32723, NM(522), SITE(37438))}; invoke(t60108, NM(523), SITE(37439), t60109, uint32_t(2)); }); });
if ((less(x_32725, Value((num(get(get(K2_32722, NM(488), SITE(37440)), NM(7), SITE(37441))) - 20.0)), 0) || less(x_32725, add(get(K2_32722, NM(526), SITE(37442)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32723, NM(896), SITE(37443)))) {
(void)({ Value t60116 = ({ const Value t60110 = K2_32722; ({ const Value t60111[] = {add(({ const Value t60112 = get(K2_32722, NM(515), SITE(37444)); ({ const Value t60113[] = {get(w_32723, NM(481), SITE(37445))}; invoke(t60112, NM(42), SITE(37446), t60113, uint32_t(1)); }); }), Value(0.22)), get(w_32723, NM(522), SITE(37447))}; invoke(t60110, NM(524), SITE(37448), t60111, uint32_t(2)); }); }); f3713(K2_32722, x_32725, t60116, m3_32724, made(SHAPE(594), {get(w_32723, NM(80), SITE(37449)), get(w_32723, NM(370), SITE(37450)), get(w_32723, NM(361), SITE(37451)), ({ const Value t60114 = K2_32722; ({ const Value t60115[] = {G.BLACK18_3776, Value(0.55)}; invoke(t60114, NM(479), SITE(37452), t60115, uint32_t(2)); }); }), Value(function(w3689, "tone", 1, {K2_32722}, 2))})); });
} else {
(void)({ Value t60118 = get(w_32723, NM(481), SITE(37453)); Value t60119 = get(w_32723, NM(522), SITE(37454)); f3463(K2_32722, t60118, t60119, ({ Obj* t60117 = object(7); copyInto(t60117, f3460(get(w_32723, NM(80), SITE(37455)))); copyInto(t60117, (truthy(get(w_32723, NM(583), SITE(37456))) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t60117, (truthy(get(w_32723, NM(281), SITE(37457))) ? made(SHAPE(596), {Value(4.0), TX(2379), TX(1780)}) : Value(0.0))); t60117->put(NM(370), get(w_32723, NM(370), SITE(37458))); t60117->put(NM(361), get(w_32723, NM(361), SITE(37459))); t60117->put(NM(80), Value(Jmod(num(get(w_32723, NM(80), SITE(37460))), 97.0))); t60117->put(NM(323), Value(0.8)); Value{t60117}; }), 0.22); });
}
return undefined;
}
// door5 121740
Value f3763(double x_33261, double y_33262, Value P15_33237, Value dark5_33248, Value warm16_33250, Value L5_33243, Value K2_33236) { Globals& G = *now_; if (missing(y_33262)) y_33262 = 0.0; 
(void)({ const Value t61264 = P15_33237; ({ const Value t61265[] = {Value((x_33261 - 1.2)), Value(y_33262), Value(2.4), Value(2.9), dark5_33248}; invoke(t61264, NM(488), SITE(38166), t61265, uint32_t(5)); }); });
(void)({ const Value t61266 = P15_33237; ({ const Value t61267[] = {Value((x_33261 - 0.8)), Value((y_33262 + 0.1)), Value(1.6), Value(2.4), warm16_33250}; invoke(t61266, NM(488), SITE(38167), t61267, uint32_t(5)); }); });
if (less(get(L5_33243, NM(65), SITE(38168)), Value(0.02), 1)) {
(void)({ const Value t61268[] = {K2_33236, ({ const Value t61269 = P15_33237; ({ const Value t61270[] = {Value(x_33261)}; invoke(t61269, NM(481), SITE(38169), t61270, uint32_t(1)); }); }), ({ const Value t61271 = P15_33237; ({ const Value t61272[] = {Value((y_33262 + 1.6))}; invoke(t61271, NM(485), SITE(38170), t61272, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33237, NM(302), SITE(38171))))), G.WARM24_3851, Value((0.5 * num(get(L5_33243, NM(65), SITE(38172)))))}; call(G.glow3_3199, undefined, t61268, uint32_t(6)); });
}
return undefined;
}
// function 124397
Value w3949(const Call& c) { (void)c;   const double a2_34603 = num(c.fn->held_()[0]); const double w_34604 = num(c.fn->held_()[1]); const double y12_34612 = num(c.fn->held_()[2]);  Value __34623 = c[0]; Value e_34624 = c[1]; 
return listed({listed({Value((a2_34603 + (w_34604 * (0.1 + (0.1 * num(e_34624)))))), Value((y12_34612 + 0.8))}), listed({Value((a2_34603 + (w_34604 * (0.1 + (0.1 * num(e_34624)))))), Value((y12_34612 + 1.15))})});
}
// tunnelmouth 124759
Value f3972(Value K2_34801, Value i_34802, Value T6_34803) { Globals& G = *now_; 
Value P15_34804 = ({ const Value t65029[] = {K2_34801, T6_34803}; call(G.at10_4036, undefined, t65029, uint32_t(2)); }); Value f3_34805 = ({ const Value t65030[] = {K2_34801}; call(G.near6_3195, undefined, t65030, uint32_t(1)); }); const Value t65031 = K2_34801; needObject(t65031); Value L5_34806 = get(t65031, NM(207), SITE(40081)); Value n3_34807 = ({ const Value t65032[] = {K2_34801}; call(G.eve3_3928, undefined, t65032, uint32_t(1)); });
(void)({ const Value t65033 = P15_34804; ({ const Value t65034[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t65035 = K2_34801; ({ const Value t65036[] = {({ const Value t65037 = K2_34801; ({ const Value t65038[] = {({ const Value t65039 = K2_34801; ({ const Value t65040[] = {({ const Value t65041 = L5_34806; ({ const Value t65042[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t65041, NM(193), SITE(40082), t65042, uint32_t(1)); }); }), get(L5_34806, NM(506), SITE(40083)), Value(0.3)}; invoke(t65039, NM(480), SITE(40084), t65040, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34807)))}; invoke(t65037, NM(480), SITE(40085), t65038, uint32_t(3)); }); }), Value(0.9)}; invoke(t65035, NM(479), SITE(40086), t65036, uint32_t(2)); }); })}; invoke(t65033, NM(488), SITE(40087), t65034, uint32_t(5)); }); });
(void)({ const Value t65043 = P15_34804; ({ const Value t65044[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t65045 = K2_34801; ({ const Value t65046[] = {({ const Value t65047 = K2_34801; ({ const Value t65048[] = {({ const Value t65049 = L5_34806; ({ const Value t65050[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t65049, NM(193), SITE(40088), t65050, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34807))))}; invoke(t65047, NM(480), SITE(40089), t65048, uint32_t(3)); }); })}; invoke(t65045, NM(479), SITE(40090), t65046, uint32_t(1)); }); })}; invoke(t65043, NM(488), SITE(40091), t65044, uint32_t(5)); }); });
(void)({ const Value t65051 = P15_34804; ({ const Value t65052[] = {({ const Value t65053 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t65054[] = {Value(function(w3973, "", 1, {}, 2))}; invoke(t65053, NM(16), SITE(40092), t65054, uint32_t(1)); }); }), ({ const Value t65055[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34805, undefined, t65055, uint32_t(1)); }), Value(1.0)}; invoke(t65051, NM(210), SITE(40093), t65052, uint32_t(3)); }); });
(void)({ const Value t65056 = P15_34804; ({ const Value t65057[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t65058[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34805, undefined, t65058, uint32_t(1)); })}; invoke(t65056, NM(488), SITE(40094), t65057, uint32_t(5)); }); });
(void)({ const Value t65059[] = {K2_34801, P15_34804, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2490), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3934, undefined, t65059, uint32_t(9)); });
(void)({ const Value t65060[] = {K2_34801, P15_34804, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2491), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4042, undefined, t65060, uint32_t(8)); });
Value t_34808 = ({ const Value t65061[] = {K2_34801}; call(G.hourOf_3917, undefined, t65061, uint32_t(1)); });
if ((less(t_34808, Value(5.5), 1) || less(t_34808, Value(0.5), 0))) {
{ double e_34810 = 0.0;
for (; (e_34810 < 3.0); (e_34810 = (e_34810 + 1.0))) {
(void)({ const Value t65063[] = {K2_34801, add(get(i_34802, NM(103), SITE(40095)), Value(3.0)), Value((num(get(i_34802, NM(522), SITE(40096))) - 0.5)), Value(({ double t65064 = (num(get(i_34802, NM(516), SITE(40097))) * 5.0); (t65064 + e_34810); })), Value(26.0), Value(1.2)}; call(G.goes_4040, undefined, t65063, uint32_t(6)); });
} }
}
(void)({ const Value t65065[] = {K2_34801, P15_34804, Value((-8.0)), Value(6.5), TX(2433), ({ const Value t65066[] = {get(i_34802, NM(516), SITE(40098)), Value(6.0)}; call(G.mod2_3982, undefined, t65066, uint32_t(2)); })}; call(G.grow2_3969, undefined, t65065, uint32_t(6)); });
return undefined;
}
Value w3972(const Call& c) { (void)c;  return Value(f3972(c[0], c[1], c[2])); }
// levelcrossing 124946
Value f3988(Value K2_34952, Value i_34953, Value T6_34954) { Globals& G = *now_; 
Value P15_34955 = ({ const Value t65458[] = {K2_34952, T6_34954}; call(G.at10_4036, undefined, t65458, uint32_t(2)); }); Value f3_34956 = ({ const Value t65459[] = {K2_34952}; call(G.near6_3195, undefined, t65459, uint32_t(1)); }); const Value t65460 = K2_34952; needObject(t65460); Value L5_34957 = get(t65460, NM(207), SITE(40249)); Value c2_34958 = get(t65460, NM(186), SITE(40250)); Value s2_34959 = get(i_34953, NM(516), SITE(40251)); Value z2_34960 = add(get(i_34953, NM(522), SITE(40252)), Value(7.0)); double m22_34961 = ({ Value t65461 = get(K2_34952, NM(116), SITE(40253)); (num(t65461) / num(add(z2_34960, get(K2_34952, NM(517), SITE(40254))))); }); Value Q6_34962 = ({ const Value t65462[] = {K2_34952, ({ const Value t65463 = K2_34952; ({ const Value t65464[] = {get(i_34953, NM(103), SITE(40255)), z2_34960}; invoke(t65463, NM(523), SITE(40256), t65464, uint32_t(2)); }); }), Value(({ Value t65465 = get(T6_34954, NM(8), SITE(40257)); (num(t65465) - ((0.4 * num(get(T6_34954, NM(302), SITE(40258)))) * 1.0)); })), Value(m22_34961), get(T6_34954, NM(49), SITE(40259))}; call(G.pen6_3919, undefined, t65462, uint32_t(5)); }); const Value t65467 = ({ const Value t65466[] = {i_34953, get(K2_34952, NM(507), SITE(40260))}; call(G.gateAt_1279, undefined, t65466, uint32_t(2)); }); needObject(t65467); Value t_34963 = get(t65467, NM(174), SITE(40261)); Value on14_34964 = get(t65467, NM(220), SITE(40262)); double dir_34965 = (truthy(double(i32(num(s2_34959)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34966 = 17.0; double x_34967 = (((num(t_34963) - 20.0) * v_34966) * dir_34965); double low9_34968 = ({ Value t65470 = ({ const Value t65468[] = {t_34963, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65468, uint32_t(3)); }); (num(t65470) * (1.0 - num(({ const Value t65469[] = {t_34963, Value((20.0 + (num(add(get(G.GATE2_4047, NM(85), SITE(40263)), Value(60.0))) / v_34966))), Value((23.0 + (num(add(get(G.GATE2_4047, NM(85), SITE(40264)), Value(60.0))) / v_34966)))}; call(G.ease_267, undefined, t65469, uint32_t(3)); })))); });
(void)({ const Value t65471 = P15_34955; ({ const Value t65472[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65473[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34956, undefined, t65473, uint32_t(1)); }), Value(false)}; invoke(t65471, NM(487), SITE(40265), t65472, uint32_t(3)); }); });
(void)({ const Value t65474 = P15_34955; ({ const Value t65475[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65476[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34956, undefined, t65476, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34955, NM(302), SITE(40266))))))}; invoke(t65474, NM(210), SITE(40267), t65475, uint32_t(3)); }); });
(void)({ const Value t65477 = P15_34955; ({ const Value t65478[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65479[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34956, undefined, t65479, uint32_t(1)); }), Value(false)}; invoke(t65477, NM(487), SITE(40268), t65478, uint32_t(3)); }); });
(void)({ const Value t65480 = P15_34955; ({ const Value t65481[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65482[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34956, undefined, t65482, uint32_t(1)); }), Value(false)}; invoke(t65480, NM(487), SITE(40269), t65481, uint32_t(3)); }); });
{
Value l_34970 = Value(array());
{ double e_34971 = 0.0;
for (; (e_34971 < 150.0); (e_34971 = (e_34971 + 1.0))) {
{
double a2_34972 = ((-60.0) + (e_34971 * 0.8));
if ((std::fabs(a2_34972) > 4.8)) {
(void)({ const Value t65484 = l_34970; ({ const Value t65485[] = {listed({listed({Value(a2_34972), Value(0.5)}), listed({Value((a2_34972 - (0.04 * Jsign(a2_34972)))), Value(0.02)})})}; invoke(t65484, NM(2), SITE(40270), t65485, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65486 = P15_34955; ({ const Value t65487[] = {l_34970, ({ const Value t65488[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34956, undefined, t65488, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34955, NM(302), SITE(40271))))))}; invoke(t65486, NM(210), SITE(40272), t65487, uint32_t(3)); }); });
}
(void)({ const Value t65489 = P15_34955; ({ const Value t65490[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65491[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34956, undefined, t65491, uint32_t(1)); }), Value(false)}; invoke(t65489, NM(487), SITE(40273), t65490, uint32_t(3)); }); });
(void)({ const Value t65492 = P15_34955; ({ const Value t65493[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65494[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34956, undefined, t65494, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34955, NM(302), SITE(40274))))))}; invoke(t65492, NM(210), SITE(40275), t65493, uint32_t(3)); }); });
if ((std::fabs(x_34967) < 160.0)) {
{ double e_34973 = 0.0;
for (; (e_34973 < 4.0); (e_34973 = (e_34973 + 1.0))) {
(void)({ double t65497 = (x_34967 - ((dir_34965 * e_34973) * 20.2)); bool t65498 = (e_34973 == 0.0); bool t65499 = (e_34973 == 3.0); f3990(K2_34952, Q6_34962, t65497, dir_34965, t65498, t65499, ({ const Value t65496[] = {s2_34959, Value(4.0)}; call(G.mod2_3982, undefined, t65496, uint32_t(2)); })); });
} }
}
Value poles3_34969 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65500 = P15_34955; ({ const Value t65501[] = {({ Arr* t65502 = array(3); spread(t65502, ({ const Value t65503 = poles3_34969; ({ const Value t65504[] = {Value(function(w3989, "", 1, {}, 2))}; invoke(t65503, NM(16), SITE(40276), t65504, uint32_t(1)); }); })); t65502->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65502->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65502}; }), ({ const Value t65505[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34956, undefined, t65505, uint32_t(1)); }), Value(1.0)}; invoke(t65500, NM(210), SITE(40277), t65501, uint32_t(3)); }); });
for (Walk t65506(listed({Value((-1.0)), Value(1.0)})); t65506.next();) { Value d_34975 = t65506.now();
{
double a2_34976 = (num(d_34975) * 5.4);
(void)({ const Value t65507 = P15_34955; ({ const Value t65508[] = {Value((a2_34976 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65509[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34956, undefined, t65509, uint32_t(1)); })}; invoke(t65507, NM(488), SITE(40278), t65508, uint32_t(5)); }); });
{ double e_34983 = 0.0;
for (; (e_34983 < 4.0); (e_34983 = (e_34983 + 1.0))) {
(void)({ const Value t65511 = P15_34955; ({ const Value t65512[] = {Value((a2_34976 - 0.09)), Value((0.4 + (e_34983 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65513[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34956, undefined, t65513, uint32_t(1)); }), Value(false)}; invoke(t65511, NM(488), SITE(40279), t65512, uint32_t(6)); }); });
} }
(void)({ const Value t65514 = P15_34955; ({ const Value t65515[] = {listed({listed({listed({Value((a2_34976 - 0.8)), Value(4.4)}), listed({Value((a2_34976 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34976 - 0.8)), Value(3.4)}), listed({Value((a2_34976 + 0.8)), Value(4.4)})})}), ({ const Value t65516[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34956, undefined, t65516, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34955, NM(302), SITE(40280))))))}; invoke(t65514, NM(210), SITE(40281), t65515, uint32_t(3)); }); });
(void)({ const Value t65517 = P15_34955; ({ const Value t65518[] = {Value((a2_34976 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65519[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34956, undefined, t65519, uint32_t(1)); })}; invoke(t65517, NM(488), SITE(40282), t65518, uint32_t(5)); }); });
for (Walk t65520(listed({Value((-0.5)), Value(0.5)})); t65520.next();) { Value u_34984 = t65520.now();
{
Value hot3_34985 = ({ const Value t65522 = on14_34964; !truthy(t65522) ? t65522 : Value(({ double t65521 = double(i32(std::floor((num(get(K2_34952, NM(507), SITE(40283))) * 1.7))) & i32(1.0)); (t65521 == (less(u_34984, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65523 = P15_34955; ({ const Value t65524[] = {add(Value(a2_34976), u_34984), Value(2.75), Value(0.18), (truthy(hot3_34985) ? ({ const Value t65525 = K2_34952; ({ const Value t65526[] = {G.RED17_3912}; invoke(t65525, NM(479), SITE(40284), t65526, uint32_t(1)); }); }) : ({ const Value t65527[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34956, undefined, t65527, uint32_t(1)); })), Value(false)}; invoke(t65523, NM(349), SITE(40285), t65524, uint32_t(5)); }); });
if (truthy(hot3_34985)) {
(void)({ const Value t65528[] = {K2_34952, ({ const Value t65529 = P15_34955; ({ const Value t65530[] = {add(Value(a2_34976), u_34984)}; invoke(t65529, NM(481), SITE(40286), t65530, uint32_t(1)); }); }), ({ const Value t65531 = P15_34955; ({ const Value t65532[] = {Value(2.75)}; invoke(t65531, NM(485), SITE(40287), t65532, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34955, NM(302), SITE(40288))))), G.RED17_3912, Value(0.5)}; call(G.glow3_3199, undefined, t65528, uint32_t(6)); });
}
}
}
double an2_34977 = ((1.0 - low9_34968) * 1.45); double L__34978 = 4.8; double px3_34979 = (a2_34976 - (num(d_34975) * 0.1)); double ex_34980 = (px3_34979 - ((num(d_34975) * L__34978) * std::cos(an2_34977))); double ey_34981 = (1.0 + (L__34978 * std::sin(an2_34977)));
(void)({ const Value t65533 = P15_34955; ({ const Value t65534[] = {listed({listed({listed({Value(px3_34979), Value(1.0)}), listed({Value(ex_34980), Value(ey_34981)})})}), ({ const Value t65535[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34956, undefined, t65535, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34955, NM(302), SITE(40289))))))}; invoke(t65533, NM(210), SITE(40290), t65534, uint32_t(3)); }); });
Value l_34982 = Value(array());
{ double e_34986 = 0.0;
for (; (e_34986 < 5.0); (e_34986 = (e_34986 + 1.0))) {
(void)({ const Value t65537 = l_34982; ({ const Value t65538[] = {listed({listed({({ const Value t65539[] = {Value(px3_34979), Value(ex_34980), Value(((e_34986 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65539, uint32_t(3)); }), ({ const Value t65540[] = {Value(1.0), Value(ey_34981), Value(((e_34986 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65540, uint32_t(3)); })}), listed({({ const Value t65541[] = {Value(px3_34979), Value(ex_34980), Value(((e_34986 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65541, uint32_t(3)); }), ({ const Value t65542[] = {Value(1.0), Value(ey_34981), Value(((e_34986 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65542, uint32_t(3)); })})})}; invoke(t65537, NM(2), SITE(40291), t65538, uint32_t(1)); }); });
} }
(void)({ const Value t65543 = P15_34955; ({ const Value t65544[] = {l_34982, ({ const Value t65545[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34956, undefined, t65545, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34955, NM(302), SITE(40292))))))}; invoke(t65543, NM(210), SITE(40293), t65544, uint32_t(3)); }); });
}
}
(void)({ const Value t65546 = P15_34955; ({ const Value t65547[] = {TX(2534), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65546, NM(39), SITE(40294), t65547, uint32_t(5)); }); });
if (truthy(({ const Value t65550 = on14_34964; !truthy(t65550) ? t65550 : Value(less(({ const Value t65548 = T6_34954; ({ const Value t65549[] = {Value(6.0)}; invoke(t65548, NM(61), SITE(40295), t65549, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65551[] = {K2_34952, add(get(i_34953, NM(103), SITE(40296)), Value(3.0)), Value((num(get(i_34953, NM(522), SITE(40297))) - 1.0)), Value(2.0), s2_34959, Value(3.0)}; call(G.crowd3_4038, undefined, t65551, uint32_t(6)); });
(void)G.goes_4040;
}
}
return undefined;
}
Value w3988(const Call& c) { (void)c;  return Value(f3988(c[0], c[1], c[2])); }
// function 126232
Value w4019(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35208 = c.fn->held_()[0];  Value X_35222 = c[0]; 
return ({ const Value t66299[] = {K2_35208, X_35222, Value((-1.0))}; call(G.deckAt2_4067, undefined, t66299, uint32_t(3)); });
}
// robed2 126407
Value f4031(Value K2_35336, Value X_35337, Value z_35338, Value seed2_35339, Value o_35340) { Globals& G = *now_; if (missing(o_35340)) o_35340 = Value(object()); 
Value l_35341 = (truthy(get(o_35340, NM(1071), SITE(40851))) ? G.COTTON2_4078 : G.SILK2_4077); Value q2_35342 = ({ const Value t66517 = get(o_35340, NM(178), SITE(40852)); truthy(t66517) ? t66517 : element(l_35341, ({ const Value t66515[] = {Value(({ double t66516 = (num(seed2_35339) * 5.0); (t66516 + double(i32(num(seed2_35339)) >> (u32(2.0) & 31))); })), lengthOf(l_35341, SITE(40853))}; call(G.mod2_3982, undefined, t66515, uint32_t(2)); })); }); Value b_35343 = ({ const Value t66522 = get(o_35340, NM(138), SITE(40854)); truthy(t66522) ? t66522 : (truthy(get(o_35340, NM(1071), SITE(40855))) ? ({ Value t66519 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66519, ({ const Value t66518[] = {seed2_35339, Value(3.0)}; call(G.mod2_3982, undefined, t66518, uint32_t(2)); })); }) : ({ Value t66521 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66521, ({ const Value t66520[] = {seed2_35339, Value(4.0)}; call(G.mod2_3982, undefined, t66520, uint32_t(2)); })); })); }); const Value t66523 = o_35340; needObject(t66523); Value t66524 = get(t66523, NM(370), SITE(40856)); if (t66524.undef()) t66524 = Value(1.0); Value dir_35344 = t66524; Value walk6_35345 = get(t66523, NM(784), SITE(40857)); Value pose4_35346 = get(t66523, NM(361), SITE(40858)); Value t66525 = get(t66523, NM(152), SITE(40859)); if (t66525.undef()) t66525 = Value(1.0); Value k_35347 = t66525; Value has10_35348 = get(t66523, NM(84), SITE(40860)); Value x_35349 = ({ const Value t66526 = K2_35336; ({ const Value t66527[] = {X_35337, z_35338}; invoke(t66526, NM(523), SITE(40861), t66527, uint32_t(2)); }); });
if ((less(x_35349, Value((num(get(get(K2_35336, NM(488), SITE(40862)), NM(7), SITE(40863))) - 30.0)), 0) || less(x_35349, add(get(K2_35336, NM(526), SITE(40864)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66528 = K2_35336; ({ const Value t66529[] = {X_35337, z_35338, ({ Obj* t66530 = object(9); copyInto(t66530, ({ const Value t66531 = K2_35336; ({ const Value t66532[] = {seed2_35339}; invoke(t66531, NM(578), SITE(40865), t66532, uint32_t(1)); }); })); t66530->put(NM(588), ({ const Value t66533[] = {q2_35342}; call(G.hex7_4076, undefined, t66533, uint32_t(1)); })); t66530->put(NM(258), ({ const Value t66534[] = {({ const Value t66535 = q2_35342; ({ const Value t66536[] = {Value(function(w4032, "", 1, {}, 2))}; invoke(t66535, NM(16), SITE(40866), t66536, uint32_t(1)); }); })}; call(G.hex7_4076, undefined, t66534, uint32_t(1)); })); t66530->put(NM(370), dir_35344); t66530->put(NM(784), walk6_35345); t66530->put(NM(361), pose4_35346); t66530->put(NM(152), k_35347); t66530->put(NM(84), has10_35348); copyInto(t66530, ({ const Value t66537 = get(o_35340, NM(147), SITE(40867)); truthy(t66537) ? t66537 : Value(object()); })); Value{t66530}; })}; invoke(t66528, NM(579), SITE(40868), t66529, uint32_t(3)); }); });
double m3_35350 = (({ Value t66538 = get(K2_35336, NM(116), SITE(40869)); (num(t66538) / num(add(z_35338, get(K2_35336, NM(517), SITE(40870))))); }) * num(k_35347)); double y_35351 = ({ Value t66547 = ({ Value t66545 = ({ const Value t66539 = K2_35336; ({ const Value t66540[] = {(less(z_35338, Value(52.0), 0) ? ({ const Value t66541 = get(K2_35336, NM(515), SITE(40871)); ({ const Value t66542[] = {X_35337}; invoke(t66541, NM(42), SITE(40872), t66542, uint32_t(1)); }); }) : ({ const Value t66543 = get(K2_35336, NM(104), SITE(40873)); ({ const Value t66544[] = {X_35337, z_35338}; invoke(t66543, NM(81), SITE(40874), t66544, uint32_t(2)); }); })), z_35338}; invoke(t66539, NM(524), SITE(40875), t66540, uint32_t(2)); }); }); add(t66545, Value((less(z_35338, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66547) - (num(({ const Value t66546 = get(o_35340, NM(145), SITE(40876)); truthy(t66546) ? t66546 : Value(0.0); })) * m3_35350)); });
if (((m3_35350 < 6.0) || equal(pose4_35346, TX(1324)))) {
return undefined;
}
Value P15_35352 = ({ const Value t66548[] = {K2_35336, x_35349, Value(y_35351), Value(m3_35350), ({ const Value t66549 = K2_35336; ({ const Value t66550[] = {get(K2_35336, NM(49), SITE(40877)), Value(0.5)}; invoke(t66549, NM(479), SITE(40878), t66550, uint32_t(2)); }); }), dir_35344}; call(G.pen6_3919, undefined, t66548, uint32_t(6)); }); Value f3_35353 = ({ const Value t66551[] = {K2_35336}; call(G.near6_3195, undefined, t66551, uint32_t(1)); }); double st6_35354 = (equal(walk6_35345, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35345)))));
(void)({ const Value t66552 = P15_35352; ({ const Value t66553[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35354)), Value(0.1)}), listed({Value((0.2 + st6_35354)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66554[] = {q2_35342}; call(f3_35353, undefined, t66554, uint32_t(1)); }), Value((m3_35350 > 14.0))}; invoke(t66552, NM(487), SITE(40879), t66553, uint32_t(3)); }); });
(void)({ const Value t66555 = P15_35352; ({ const Value t66556[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35354)), Value(0.12)})})}), ({ const Value t66557[] = {({ const Value t66558[] = {q2_35342, G.BLACK21_3911, Value(0.3)}; call(G.rgb9_3923, undefined, t66558, uint32_t(3)); })}; call(f3_35353, undefined, t66557, uint32_t(1)); }), Value(0.7)}; invoke(t66555, NM(210), SITE(40880), t66556, uint32_t(3)); }); });
(void)({ const Value t66559 = P15_35352; ({ const Value t66560[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66561[] = {b_35343}; call(f3_35353, undefined, t66561, uint32_t(1)); }), Value(false)}; invoke(t66559, NM(488), SITE(40881), t66560, uint32_t(6)); }); });
if ((!equal(get(o_35340, NM(1785), SITE(40882)), Value(1.0)) && (m3_35350 > 7.0))) {
(void)({ const Value t66562 = P15_35352; ({ const Value t66563[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66564[] = {b_35343}; call(f3_35353, undefined, t66564, uint32_t(1)); }), Value(false)}; invoke(t66562, NM(488), SITE(40883), t66563, uint32_t(6)); }); });
}
if (!equal(get(o_35340, NM(1786), SITE(40884)), Value(0.0))) {
(void)({ const Value t66565 = P15_35352; ({ const Value t66566[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66567[] = {({ const Value t66568[] = {q2_35342, G.BLACK21_3911, Value(0.1)}; call(G.rgb9_3923, undefined, t66568, uint32_t(3)); })}; call(f3_35353, undefined, t66567, uint32_t(1)); }), Value(false)}; invoke(t66565, NM(487), SITE(40885), t66566, uint32_t(3)); }); });
}
return undefined;
}
// dress6 127502
Value f4035(Value K2_35388, Value o_35389, Value z_35390, Value H7_35391) { Globals& G = *now_; 
if (!truthy(({ const Value t66639 = G.DRESSED3_4101; ({ const Value t66640[] = {get(o_35389, NM(152), SITE(40911))}; invoke(t66639, NM(84), SITE(40912), t66640, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35392 = ({ const Value t66641 = K2_35388; ({ const Value t66642[] = {get(o_35389, NM(103), SITE(40913)), z_35390}; invoke(t66641, NM(523), SITE(40914), t66642, uint32_t(2)); }); }); double m3_35393 = ({ Value t66643 = get(K2_35388, NM(116), SITE(40915)); (num(t66643) / num(add(z_35390, get(K2_35388, NM(517), SITE(40916))))); }); Value y_35394 = ({ const Value t66644 = K2_35388; ({ const Value t66645[] = {({ const Value t66646[] = {get(o_35389, NM(103), SITE(40917))}; call(H7_35391, undefined, t66646, uint32_t(1)); }), z_35390}; invoke(t66644, NM(524), SITE(40918), t66645, uint32_t(2)); }); }); const Value t66647 = K2_35388; needObject(t66647); Value c2_35395 = get(t66647, NM(186), SITE(40919)); Value L5_35396 = get(t66647, NM(207), SITE(40920)); Value time_35397 = get(t66647, NM(507), SITE(40921));
if (((less(x_35392, Value((num(get(get(K2_35388, NM(488), SITE(40922)), NM(7), SITE(40923))) - (9.0 * m3_35393))), 0) || less(x_35392, add(get(K2_35388, NM(526), SITE(40924)), Value((9.0 * m3_35393))), 1)) || (m3_35393 < 4.0))) {
return undefined;
}
double id_35398 = double(i32(std::fabs(num(({ const Value t66648 = get(o_35389, NM(80), SITE(40925)); !t66648.none() ? t66648 : Value(Jround(num(get(o_35389, NM(103), SITE(40926))))); })))) | i32(0.0));
(void)({ const Value t66649 = c2_35395; invoke(t66649, NM(35), SITE(40927), nullptr, uint32_t(0)); });
(void)({ const Value t66650 = c2_35395; ({ const Value t66651[] = {x_35392, y_35394}; invoke(t66650, NM(187), SITE(40928), t66651, uint32_t(2)); }); });
(void)({ const Value t66652 = c2_35395; ({ const Value t66653[] = {Value((-std::atan((({ Value t66656 = ({ const Value t66654[] = {add(get(o_35389, NM(103), SITE(40929)), Value(1.0))}; call(H7_35391, undefined, t66654, uint32_t(1)); }); (num(t66656) - num(({ const Value t66655[] = {Value((num(get(o_35389, NM(103), SITE(40930))) - 1.0))}; call(H7_35391, undefined, t66655, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66652, NM(279), SITE(40931), t66653, uint32_t(1)); }); });
Value P15_35400 = ({ const Value t66657[] = {K2_35388, Value(0.0), Value(0.0), Value(m3_35393), ({ const Value t66658 = K2_35388; ({ const Value t66659[] = {get(K2_35388, NM(49), SITE(40932)), Value(0.7)}; invoke(t66658, NM(479), SITE(40933), t66659, uint32_t(2)); }); }), get(o_35389, NM(370), SITE(40934))}; call(G.pen6_3919, undefined, t66657, uint32_t(6)); }); Value on14_35402 = (truthy(get(o_35389, NM(442), SITE(40935))) ? Value(0.0) : ({ const Value t66660[] = {K2_35388}; call(G.eve3_3928, undefined, t66660, uint32_t(1)); }));
(void)({ const double t66661 = 0.8; set(c2_35395, NM(290), Value(t66661), SITE(40936)); t66661; });
if (equal(get(o_35389, NM(152), SITE(40937)), TX(2495))) {
{
(void)({ const Value t66662 = P15_35400; ({ const Value t66663[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35402, Value(0.05), 1) ? ({ const Value t66664 = K2_35388; ({ const Value t66665[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35402))))}; invoke(t66664, NM(479), SITE(40938), t66665, uint32_t(2)); }); }) : f4037(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35388))}; invoke(t66662, NM(488), SITE(40939), t66663, uint32_t(5)); }); });
if (less(on14_35402, Value(0.1), 1)) {
(void)({ const Value t66666[] = {K2_35388, ({ const Value t66667 = P15_35400; ({ const Value t66668[] = {Value(0.0)}; invoke(t66667, NM(481), SITE(40940), t66668, uint32_t(1)); }); }), ({ const Value t66669 = P15_35400; ({ const Value t66670[] = {Value(1.86)}; invoke(t66669, NM(485), SITE(40941), t66670, uint32_t(1)); }); }), Value((1.1 * m3_35393)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35402)))}; call(G.glow3_3199, undefined, t66666, uint32_t(6)); });
}
(void)({ const Value t66671 = P15_35400; ({ const Value t66672[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66673 = K2_35388; ({ const Value t66674[] = {(less(f4036(1.0, id_35398), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35402))))}; invoke(t66673, NM(479), SITE(40942), t66674, uint32_t(2)); }); }), Value(false)}; invoke(t66671, NM(488), SITE(40943), t66672, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35389, NM(152), SITE(40944)), TX(2545))) {
{
Value q2_35406 = element(G.LINER_4100, Jmod(id_35398, 4.0));
(void)({ const Value t66675 = P15_35400; ({ const Value t66676[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4037(q2_35406, MISSING, K2_35388), Value(false)}; invoke(t66675, NM(488), SITE(40945), t66676, uint32_t(6)); }); });
(void)({ const Value t66677 = P15_35400; ({ const Value t66678[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4037(q2_35406, MISSING, K2_35388), Value(false)}; invoke(t66677, NM(488), SITE(40946), t66678, uint32_t(6)); }); });
(void)({ const Value t66679 = P15_35400; ({ const Value t66680[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4037(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35388)}; invoke(t66679, NM(488), SITE(40947), t66680, uint32_t(5)); }); });
(void)({ const Value t66681 = P15_35400; ({ const Value t66682[] = {add(element(listed({TX(2546), TX(2547), TX(2548), TX(2549), TX(2550)}), Jmod(id_35398, 5.0)), TX(2551)), Value((less(get(o_35389, NM(370), SITE(40948)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66683 = K2_35388; ({ const Value t66684[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35402))))}; invoke(t66683, NM(479), SITE(40949), t66684, uint32_t(2)); }); })}; invoke(t66681, NM(39), SITE(40950), t66682, uint32_t(5)); }); });
if (less(on14_35402, Value(0.05), 1)) {
{
Value lit8_35407 = ({ const Value t66685 = K2_35388; ({ const Value t66686[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35402)))}; invoke(t66685, NM(479), SITE(40951), t66686, uint32_t(2)); }); });
for (Walk t66687(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66687.next();) { const Value t66688 = listOf(t66687.now()); Value a2_35408 = element(t66688, 0.0); Value b_35409 = element(t66688, 1.0);
(void)({ const Value t66689 = P15_35400; ({ const Value t66690[] = {a2_35408, Value(1.36), Value((num(b_35409) - num(a2_35408))), Value(1.04), lit8_35407, Value(false)}; invoke(t66689, NM(488), SITE(40952), t66690, uint32_t(6)); }); });
}
for (Walk t66691(listed({Value((-0.28)), Value(0.37)})); t66691.next();) { Value a2_35410 = t66691.now();
(void)({ const Value t66692 = P15_35400; ({ const Value t66693[] = {a2_35410, Value(0.56), Value(0.57), Value(1.94), lit8_35407, Value(false)}; invoke(t66692, NM(488), SITE(40953), t66693, uint32_t(6)); }); });
}
{ double e_35411 = 0.0;
for (; (e_35411 < 6.0); (e_35411 = (e_35411 + 1.0))) {
if (less(f4036((10.0 + e_35411), id_35398), Value(0.7), 0)) {
{
Value x2_35412 = ({ Value t66695 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66695, e_35411); }); Value q3_35413 = ({ const Value t66696 = K2_35388; ({ const Value t66697[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35402)))}; invoke(t66696, NM(479), SITE(40954), t66697, uint32_t(2)); }); });
(void)({ const Value t66698 = P15_35400; ({ const Value t66699[] = {x2_35412, Value(1.84), Value(0.13), q3_35413, Value(false)}; invoke(t66698, NM(349), SITE(40955), t66699, uint32_t(5)); }); });
(void)({ const Value t66700 = P15_35400; ({ const Value t66701[] = {listed({listed({Value((num(x2_35412) - 0.24)), Value(1.36)}), listed({Value((num(x2_35412) - 0.17)), Value(1.68)}), listed({add(x2_35412, Value(0.17)), Value(1.68)}), listed({add(x2_35412, Value(0.24)), Value(1.36)})}), q3_35413, Value(false)}; invoke(t66700, NM(487), SITE(40956), t66701, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35389, NM(152), SITE(40957)), TX(2552))) {
{
Value q2_35414 = element(G.LINER_4100, Jmod(id_35398, 5.0));
(void)({ const Value t66702 = P15_35400; ({ const Value t66703[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4037(q2_35414, MISSING, K2_35388), Value(false)}; invoke(t66702, NM(488), SITE(40958), t66703, uint32_t(6)); }); });
(void)({ const Value t66704 = P15_35400; ({ const Value t66705[] = {element(listed({TX(2553), TX(2554), TX(2555), TX(2556), TX(2557)}), Jmod(id_35398, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4037(G.WHITE25_3908, 0.05, K2_35388)}; invoke(t66704, NM(39), SITE(40959), t66705, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35389, NM(152), SITE(40960)), TX(2439)) || equal(get(o_35389, NM(152), SITE(40961)), TX(2442))) || equal(get(o_35389, NM(152), SITE(40962)), TX(2530)))) {
{
if ((m3_35393 > 7.0)) {
(void)({ const Value t66706 = P15_35400; ({ const Value t66707[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4037(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35388), Value(false)}; invoke(t66706, NM(488), SITE(40963), t66707, uint32_t(6)); }); });
}
if (((equal(get(o_35389, NM(152), SITE(40964)), TX(2530)) && !truthy(get(o_35389, NM(172), SITE(40965)))) && less(f4036(1.0, id_35398), Value(0.62), 0))) {
{
Value u_35415 = f4036(2.0, id_35398);
if (less(u_35415, Value(0.3), 0)) {
{
{ double e_35416 = 0.0;
for (; (e_35416 < 4.0); (e_35416 = (e_35416 + 1.0))) {
(void)({ const Value t66709 = P15_35400; ({ const Value t66710[] = {Value(((-1.6) + (e_35416 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66711[] = {Value(id_35398), Value(e_35416)}; call(G.hash_268, undefined, t66711, uint32_t(2)); }))))), f4037(({ Value t66712 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66712, Jmod(e_35416, 3.0)); }), MISSING, K2_35388)}; invoke(t66709, NM(488), SITE(40966), t66710, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35415, Value(0.55), 0)) {
{
(void)({ const Value t66713 = P15_35400; ({ const Value t66714[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4037(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35388)}; invoke(t66713, NM(487), SITE(40967), t66714, uint32_t(2)); }); });
}
} else {
if (less(u_35415, Value(0.8), 0)) {
{
(void)({ const Value t66715 = P15_35400; ({ const Value t66716[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4037(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35388), Value(1.3)}; invoke(t66715, NM(210), SITE(40968), t66716, uint32_t(3)); }); });
(void)({ const Value t66717 = P15_35400; ({ const Value t66718[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4037(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35388)}; invoke(t66717, NM(488), SITE(40969), t66718, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66719 = P15_35400; ({ const Value t66720[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4037(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35388)}; invoke(t66719, NM(488), SITE(40970), t66720, uint32_t(5)); }); });
(void)({ const Value t66721 = P15_35400; ({ const Value t66722[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66723 = K2_35388; ({ const Value t66724[] = {G.BLACK21_3911, Value(0.3)}; invoke(t66723, NM(479), SITE(40971), t66724, uint32_t(2)); }); }), Value(0.7)}; invoke(t66721, NM(210), SITE(40972), t66722, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35389, NM(152), SITE(40973)), TX(2558))) {
{
Value a2_35417 = ({ const Value t66725 = K2_35388; ({ const Value t66726[] = {add(TX(2559), Value(Jmod(id_35398, 40.0))), Value(1.4)}; invoke(t66725, NM(610), SITE(40974), t66726, uint32_t(2)); }); });
(void)({ const Value t66727 = c2_35395; invoke(t66727, NM(119), SITE(40975), nullptr, uint32_t(0)); });
{ double e_35418 = 0.0;
for (; (e_35418 < 4.0); (e_35418 = (e_35418 + 1.0))) {
{
double u_35419 = Jmod((Jmod(num(add(a2_35417, Value((e_35418 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66729 = c2_35395; ({ const Value t66730[] = {({ const Value t66731 = P15_35400; ({ const Value t66732[] = {Value((((-3.4) + (u_35419 * 1.2)) + e_35418))}; invoke(t66731, NM(481), SITE(40976), t66732, uint32_t(1)); }); }), ({ const Value t66733 = P15_35400; ({ const Value t66734[] = {Value(1.6)}; invoke(t66733, NM(485), SITE(40977), t66734, uint32_t(1)); }); })}; invoke(t66729, NM(326), SITE(40978), t66730, uint32_t(2)); }); });
(void)({ const Value t66735 = c2_35395; ({ const Value t66736[] = {({ const Value t66737 = P15_35400; ({ const Value t66738[] = {Value((((-2.4) + u_35419) + e_35418))}; invoke(t66737, NM(481), SITE(40979), t66738, uint32_t(1)); }); }), ({ const Value t66739 = P15_35400; ({ const Value t66740[] = {Value(2.4)}; invoke(t66739, NM(485), SITE(40980), t66740, uint32_t(1)); }); }), ({ const Value t66741 = P15_35400; ({ const Value t66742[] = {Value((((-2.2) + (u_35419 * 1.2)) + e_35418))}; invoke(t66741, NM(481), SITE(40981), t66742, uint32_t(1)); }); }), ({ const Value t66743 = P15_35400; ({ const Value t66744[] = {Value(3.3)}; invoke(t66743, NM(485), SITE(40982), t66744, uint32_t(1)); }); })}; invoke(t66735, NM(327), SITE(40983), t66736, uint32_t(4)); }); });
}
} }
(void)({ const Value t66745 = f4037(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35388); set(c2_35395, NM(289), t66745, SITE(40984)); t66745; });
(void)({ const double t66746 = 1.4; set(c2_35395, NM(290), Value(t66746), SITE(40985)); t66746; });
(void)({ const Value t66747 = c2_35395; invoke(t66747, NM(291), SITE(40986), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35420 = element(G.BAND_3915, Jmod(id_35398, 7.0));
(void)({ const Value t66748 = P15_35400; ({ const Value t66749[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4037(({ const Value t66750 = K2_35388; ({ const Value t66751[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35420, Value(0.3)}; invoke(t66750, NM(480), SITE(40987), t66751, uint32_t(3)); }); }), 0.1, K2_35388)}; invoke(t66748, NM(488), SITE(40988), t66749, uint32_t(5)); }); });
(void)({ const Value t66752 = P15_35400; ({ const Value t66753[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4037(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35388), Value(false)}; invoke(t66752, NM(722), SITE(40989), t66753, uint32_t(3)); }); });
(void)({ const Value t66754 = P15_35400; ({ const Value t66755[] = {Value(1.7), Value(2.5), Value(0.56), f4037(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35388), Value(false)}; invoke(t66754, NM(349), SITE(40990), t66755, uint32_t(5)); }); });
(void)({ const Value t66756 = P15_35400; ({ const Value t66757[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4037(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35388), Value(false)}; invoke(t66756, NM(487), SITE(40991), t66757, uint32_t(3)); }); });
if (less(on14_35402, Value(0.05), 1)) {
{
Value cols3_35421 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35422 = std::floor((num(time_35397) * 1.6));
for (Walk t66758(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66758.next();) { const Value t66759 = listOf(t66758.now()); Value yy_35423 = element(t66759, 0.0); Value a2_35424 = element(t66759, 1.0); Value b_35425 = element(t66759, 2.0); Value n3_35426 = element(t66759, 3.0); Value s2_35427 = element(t66759, 4.0);
(void)({ const Value t66760[] = {K2_35388, P15_35400, ({ const Value t66761 = global(NM(122), SITE(40992)); ({ const Value t66762[] = {made(SHAPE(6), {n3_35426}), Value(function(w4038, "", 2, {a2_35424, b_35425, n3_35426, yy_35423}, 2))}; invoke(t66761, NM(123), SITE(40993), t66762, uint32_t(2)); }); }), element(cols3_35421, Jmod(num(add(s2_35427, Value(k_35422))), 4.0)), on14_35402, Value(1.3)}; call(G.lampRow_3258, undefined, t66760, uint32_t(6)); });
}
(void)({ const Value t66763 = c2_35395; invoke(t66763, NM(35), SITE(40994), nullptr, uint32_t(0)); });
(void)({ const Value t66764 = c2_35395; ({ const Value t66765[] = {Value(1.0), Value(0.22)}; invoke(t66764, NM(188), SITE(40995), t66765, uint32_t(2)); }); });
(void)({ const Value t66766[] = {K2_35388, Value(0.0), Value(0.0), Value((7.0 * m3_35393)), element(cols3_35421, Jmod(k_35422, 4.0)), Value((0.5 * num(on14_35402)))}; call(G.glow3_3199, undefined, t66766, uint32_t(6)); });
(void)({ const Value t66767 = c2_35395; invoke(t66767, NM(40), SITE(40996), nullptr, uint32_t(0)); });
(void)({ const Value t66768[] = {K2_35388, P15_35400, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35421, Jmod((k_35422 + 2.0), 4.0)), Value(1.3), on14_35402}; call(G.tube6_3200, undefined, t66768, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66769 = c2_35395; invoke(t66769, NM(40), SITE(40997), nullptr, uint32_t(0)); });
return undefined;
}
Value w4035(const Call& c) { (void)c;  return Value(f4035(c[0], c[1], c[2], c[3])); }
// rag 134894
double f4467(Value k_38639, double j_38640, bool whole3_38630, Value h4_38628, double w_38626) { 
return (whole3_38630 ? 0.0 : ((0.34 * (num(({ const Value t71945[] = {Value((92.0 + j_38640)), k_38639}; call(h4_38628, undefined, t71945, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38626 / 1.4))));
}
// side8 135157
Value f4508(Value lo_38876, Value hi_38877, Value p_38869) { 
Value out10_38878 = Value(array());
{ double i_38879 = 0.0;
for (; ({ double t72276 = i_38879; less(Value(t72276), lengthOf(p_38869, SITE(44359)), 0); }); (i_38879 = (i_38879 + 1.0))) {
{
Value q2_38880 = element(p_38869, i_38879); Value r4_38881 = element(p_38869, ({ double t72277 = (i_38879 + 1.0); Jmod(t72277, num(lengthOf(p_38869, SITE(44360)))); })); bool a2_38882 = (less(element(q2_38880, 1.0), lo_38876, 3) && less(element(q2_38880, 1.0), hi_38877, 2)); Value cross6_38883 = ({ const Value t72280 = ({ const Value t72278 = listed({lo_38876, hi_38877}); ({ const Value t72279[] = {Value(function(w4509, "", 1, {q2_38880, r4_38881}, 2))}; invoke(t72278, NM(70), SITE(44361), t72279, uint32_t(1)); }); }); ({ const Value t72281[] = {Value(function(w4510, "", 2, {r4_38881, q2_38880}, 2))}; invoke(t72280, NM(78), SITE(44362), t72281, uint32_t(1)); }); });
if (a2_38882) {
(void)({ const Value t72282 = out10_38878; ({ const Value t72283[] = {q2_38880}; invoke(t72282, NM(2), SITE(44363), t72283, uint32_t(1)); }); });
}
for (Walk t72284(cross6_38883); t72284.next();) { Value v_38887 = t72284.now();
(void)({ const Value t72285 = out10_38878; ({ const Value t72286[] = {listed({({ Value t72291 = element(q2_38880, 0.0); add(t72291, Value(({ double t72290 = ({ double t72288 = ({ Value t72287 = element(r4_38881, 0.0); (num(t72287) - num(element(q2_38880, 0.0))); }); (t72288 * (num(v_38887) - num(element(q2_38880, 1.0)))); }); (t72290 / ({ Value t72289 = element(r4_38881, 1.0); (num(t72289) - num(element(q2_38880, 1.0))); })); }))); }), v_38887})}; invoke(t72285, NM(2), SITE(44364), t72286, uint32_t(1)); }); });
}
}
} }
return out10_38878;
}
// function 135223
Value w4516(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38830 = num(c.fn->held_()[0]); const Value S110_38831 = c.fn->held_()[1]; const Value P15_38828 = c.fn->held_()[2]; const double step5_38835 = num(c.fn->held_()[3]); const Value at19_38829 = c.fn->held_()[4];  Value q2_38941 = c[0]; 
return ((less(element(q2_38941, 0.0), Value((S03_38830 - 0.000001)), 3) && ({ Value t72358 = element(q2_38941, 0.0); less(t72358, add(S110_38831, Value(0.000001)), 2); })) ? ({ Value t72357 = ({ const Value t72355[] = {Value(S03_38830), ({ const Value t72356[] = {S110_38831, element(q2_38941, 0.0)}; call(G.min10_4418, undefined, t72356, uint32_t(2)); })}; call(G.max10_4419, undefined, t72355, uint32_t(2)); }); f4500(t72357, element(q2_38941, 1.0), P15_38828, S03_38830, step5_38835, at19_38829); }) : null);
}
// ds 138553
double f4734(Value x_40400, Value b_40401, Value sg_40359, double cs2_40368, double sn_40369) { 
return ({ double t74909 = (less(sg_40359, Value(0.0), 0) ? (num(x_40400) * cs2_40368) : ((-num(x_40400)) * cs2_40368)); (t74909 + (num(b_40401) * sn_40369)); });
}
// function 139721
Value w4818(const Call& c) { (void)c;   const Value c2_40895 = c.fn->held_()[0]; const Value x_40896 = c.fn->held_()[1]; const double e_40911 = num(c.fn->held_()[2]); const Value y_40897 = c.fn->held_()[3]; const Value m3_40898 = c.fn->held_()[4];  const Value t75892 = listOf(c[0]); Value a2_40917 = element(t75892, 0.0); Value b_40918 = element(t75892, 1.0); Value i_40919 = c[1]; 
return (truthy(i_40919) ? ({ const Value t75893 = c2_40895; ({ const Value t75894[] = {add(x_40896, Value((num(a2_40917) * e_40911))), Value((num(y_40897) - (num(b_40918) * num(m3_40898))))}; invoke(t75893, NM(276), SITE(47263), t75894, uint32_t(2)); }); }) : ({ const Value t75895 = c2_40895; ({ const Value t75896[] = {add(x_40896, Value((num(a2_40917) * e_40911))), Value((num(y_40897) - (num(b_40918) * num(m3_40898))))}; invoke(t75895, NM(326), SITE(47264), t75896, uint32_t(2)); }); }));
}
// ok2 140824
Value f4957(double X_41858, Value q2_41849, Value out10_41848) { Globals& G = *now_; 
return ({ const bool t77451 = (less(Value(X_41858), get(q2_41849, NM(60), SITE(48183)), 1) && less(Value(X_41858), get(q2_41849, NM(129), SITE(48184)), 0)); !t77451 ? Value(t77451) : ({ const Value t77450[] = {get(out10_41848, NM(100), SITE(48185)), Value(X_41858), Value(14.0)}; call(G.clear_999, undefined, t77450, uint32_t(3)); }); });
}
// function 140871
Value w4962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41880 = c.fn->held_()[0]; const Value id_41874 = c.fn->held_()[1];  const Value t77486 = listOf(c[0]); Value zr_41887 = element(t77486, 0.0); Value W9_41888 = element(t77486, 1.0); Value high4_41889 = element(t77486, 2.0); Value per_41890 = element(t77486, 3.0); Value t77487 = element(t77486, 4.0); if (t77487.undef()) t77487 = zr_41887; Value z_41891 = t77487; 
Value q2_41892 = Value(array());
{ Box* x_41893 = box(Value((std::ceil(((num(get(c2_41880, NM(461), SITE(48208))) / num(W9_41888)) - 0.5)) * num(W9_41888))));
for (bool t77488 = false;; t77488 = true) { if (t77488) { x_41893 = box(x_41893->v); (void)(x_41893->v = add(x_41893->v, W9_41888));
 } if (!({ Value t77490 = ({ Value t77489 = x_41893->v; add(t77489, Value((num(W9_41888) / 2.0))); }); less(t77490, get(c2_41880, NM(101), SITE(48209)), 2); })) break;
{
Value i_41894 = made(SHAPE(736), {zr_41887, z_41891, W9_41888, Value((-1.0)), element(G.DRAW2_4684, id_41874)});
(void)({ const Value t77491 = q2_41892; ({ const Value t77492[] = {made(SHAPE(737), {({ Value t77493 = x_41893->v; add(t77493, Value((num(W9_41888) / 2.0))); }), z_41891, listed({add(W9_41888, Value(1.0)), high4_41889, per_41890}), Value(function(w4963, "paint", 1, {i_41894, Value(reinterpret_cast<uint64_t>(x_41893), 0), W9_41888}, 2))})}; invoke(t77491, NM(2), SITE(48210), t77492, uint32_t(1)); }); });
}
} }
return q2_41892;
}
// function 144161
Value w5019(const Call& c) { (void)c;   const Value poly2_42187 = c.fn->held_()[0]; const Value v_42189 = c.fn->held_()[1]; const Value a2_42190 = c.fn->held_()[2]; const Value b_42191 = c.fn->held_()[3];  Value q2_42195 = c[0]; Value i_42196 = c[1]; 
Value r4_42197 = element(poly2_42187, ({ Value t77806 = add(i_42196, Value(1.0)); Jmod(num(t77806), num(lengthOf(poly2_42187, SITE(48365)))); })); Value s2_42198 = element(v_42189, i_42196); Value t_42199 = element(v_42189, ({ Value t77807 = add(i_42196, Value(1.0)); Jmod(num(t77807), num(lengthOf(poly2_42187, SITE(48366)))); }));
if (less(s2_42198, Value(0.0), 2)) {
(void)({ const Value t77808 = a2_42190; ({ const Value t77809[] = {q2_42195}; invoke(t77808, NM(2), SITE(48367), t77809, uint32_t(1)); }); });
}
if (less(s2_42198, Value(0.0), 3)) {
(void)({ const Value t77810 = b_42191; ({ const Value t77811[] = {q2_42195}; invoke(t77810, NM(2), SITE(48368), t77811, uint32_t(1)); }); });
}
if (((num(s2_42198) * num(t_42199)) < 0.0)) {
{
double k_42200 = (num(s2_42198) / (num(s2_42198) - num(t_42199))); Value m3_42201 = made(SHAPE(741), {({ const Value t77812 = get(q2_42195, NM(124), SITE(48369)); ({ const Value t77813[] = {Value(function(w5020, "", 2, {r4_42197, Value(k_42200)}, 2))}; invoke(t77812, NM(16), SITE(48370), t77813, uint32_t(1)); }); }), ({ const Value t77814 = get(q2_42195, NM(126), SITE(48371)); ({ const Value t77815[] = {Value(function(w5021, "", 2, {r4_42197, Value(k_42200)}, 2))}; invoke(t77814, NM(16), SITE(48372), t77815, uint32_t(1)); }); })});
(void)({ const Value t77816 = a2_42190; ({ const Value t77817[] = {m3_42201}; invoke(t77816, NM(2), SITE(48373), t77817, uint32_t(1)); }); });
(void)({ const Value t77818 = b_42191; ({ const Value t77819[] = {m3_42201}; invoke(t77818, NM(2), SITE(48374), t77819, uint32_t(1)); }); });
}
}
return undefined;
}
// function 144207
Value w5032(const Call& c) { (void)c;     Value v_42281 = c[0]; Value i_42282 = c[1]; 
return (truthy(v_42281) ? i_42282 : Value((-1.0)));
}
// function 144316
Value w5047(const Call& c) { (void)c;   const Value y_42389 = c.fn->held_()[0]; const Value trim__42232 = c.fn->held_()[1]; const Value two11_42217 = c.fn->held_()[2]; const Value body__42231 = c.fn->held_()[3];  Value v_42393 = c[0]; Value e_42394 = c[1]; 
return Value((num(element(f5027(add(y_42389, Value(2.0)), trim__42232, two11_42217, body__42231), e_42394)) - num(v_42393)));
}
// Y 144537
double f5093(Value v_42630, double y_42622, double th2_42567, double kE_42568) { 
return (((y_42622 + th2_42567) - 2.0) - (num(v_42630) * kE_42568));
}
// function 144920
Value w5163(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0];  Value p_42997 = c[0]; 
return Value(({ double t79657 = std::fabs(num(element(p_42997, 0.0))); (t79657 - num(({ const Value t79656[] = {get(E2_42547, NM(1055), SITE(49440)), element(p_42997, 2.0)}; call(G.line6_4765, undefined, t79656, uint32_t(2)); }))); }));
}
// function 146622
Value w5300(const Call& c) { (void)c;     Value i_43760 = c[0]; 
return Value((equal(get(i_43760, NM(83), SITE(49716)), TX(54)) || equal(get(i_43760, NM(83), SITE(49717)), TX(55))));
}
// limb3 152138
Value f5362(Value c2_44370, double w_44371, Value x02_44372, Value y02_44373, Value x12_44374, Value y12_44375, Value x2_44376, Value y2_44377, Value tint4_44378, Value fill_44379) { Globals& G = *now_; 
bool thin4_44380 = less(G.Fk_5082, Value(14.0), 0);
(void)({ const Value t81464 = c2_44370; invoke(t81464, NM(119), SITE(50614), nullptr, uint32_t(0)); });
(void)({ const Value t81465 = c2_44370; ({ const Value t81466[] = {x02_44372, y02_44373}; invoke(t81465, NM(326), SITE(50615), t81466, uint32_t(2)); }); });
(void)({ const Value t81467 = c2_44370; ({ const Value t81468[] = {x12_44374, y12_44375}; invoke(t81467, NM(276), SITE(50616), t81468, uint32_t(2)); }); });
(void)({ const Value t81469 = c2_44370; ({ const Value t81470[] = {x2_44376, y2_44377}; invoke(t81469, NM(276), SITE(50617), t81470, uint32_t(2)); }); });
(void)({ const double t81471 = (less(G.Fk_5082, Value(11.0), 0) ? Jmax(1.1, ((w_44371 * num(G.Fk_5082)) + 0.5)) : Jmax((thin4_44380 ? 2.2 : 3.0), ((w_44371 * num(G.Fk_5082)) + 1.7))); set(c2_44370, NM(290), Value(t81471), SITE(50618)); t81471; });
(void)({ const Value t81472 = (less(G.Fk_5082, Value(11.0), 0) ? fill_44379 : tint4_44378); set(c2_44370, NM(289), t81472, SITE(50619)); t81472; });
(void)({ const Value t81473 = c2_44370; invoke(t81473, NM(291), SITE(50620), nullptr, uint32_t(0)); });
if (less(G.Fk_5082, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81474 = Jmax((thin4_44380 ? 0.7 : 1.0), (w_44371 * num(G.Fk_5082))); set(c2_44370, NM(290), Value(t81474), SITE(50621)); t81474; });
(void)({ const Value t81475 = fill_44379; set(c2_44370, NM(289), t81475, SITE(50622)); t81475; });
(void)({ const Value t81476 = c2_44370; invoke(t81476, NM(291), SITE(50623), nullptr, uint32_t(0)); });
return undefined;
}
// wall5 157095
Value f5447(Value o_44946, Value track3_44947, Value damage_44948, double round14_44949) { Globals& G = *now_; 
if (!truthy(track3_44947)) {
return undefined;
}
double x_44950 = ({ Value t82665 = get(o_44946, NM(103), SITE(51417)); (num(t82665) - num(get(track3_44947, NM(461), SITE(51418)))); }); Value k_44951 = ({ const Value t82666 = track3_44947; ({ const Value t82667[] = {Value(x_44950)}; invoke(t82666, NM(152), SITE(51419), t82667, uint32_t(1)); }); }); Value h4_44952 = ({ const Value t82668[] = {o_44946}; call(G.halfWide_5220, undefined, t82668, uint32_t(1)); });
(void)({ const Value t82669 = add(element(get(track3_44947, NM(2049), SITE(51420)), k_44951), h4_44952); set(o_44946, NM(2047), t82669, SITE(51421)); t82669; });
(void)({ const double t82670 = (num(element(get(track3_44947, NM(2050), SITE(51422)), k_44951)) - num(h4_44952)); set(o_44946, NM(2046), Value(t82670), SITE(51423)); t82670; });
if (truthy(get(o_44946, NM(1077), SITE(51424)))) {
return undefined;
}
bool low9_44953 = ({ Value t82671 = get(o_44946, NM(8), SITE(51425)); less(t82671, get(o_44946, NM(2047), SITE(51426)), 0); }); bool high4_44954 = ({ Value t82672 = get(o_44946, NM(8), SITE(51427)); less(t82672, get(o_44946, NM(2046), SITE(51428)), 1); });
if ((!low9_44953 && !high4_44954)) {
return undefined;
}
(void)({ const Value t82673 = (low9_44953 ? get(o_44946, NM(2047), SITE(51429)) : get(o_44946, NM(2046), SITE(51430))); set(o_44946, NM(8), t82673, SITE(51431)); t82673; });
Value u_44955 = (low9_44953 ? Value((-num(get(o_44946, NM(866), SITE(51432))))) : get(o_44946, NM(866), SITE(51433)));
if ((less(u_44955, Value(0.0), 1) && !truthy(round14_44949))) {
{
if (less(u_44955, Value(G.FREE2_5227), 3)) {
(void)f5439(o_44946, G.WALL6_5223, u_44955, damage_44948);
}
(void)({ const double t82676 = Jmax(0.0, ({ Value t82675 = get(o_44946, NM(296), SITE(51434)); (num(t82675) - ({ Value t82674 = get(o_44946, NM(296), SITE(51435)); Jmin(num(t82674), (0.5 * num(u_44955))); })); })); set(o_44946, NM(296), Value(t82676), SITE(51436)); t82676; });
(void)({ const double t82677 = ((low9_44953 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44955)))); set(o_44946, NM(866), Value(t82677), SITE(51437)); t82677; });
}
} else {
if (less(u_44955, Value(0.0), 1)) {
(void)({ const double t82678 = 0.0; set(o_44946, NM(866), Value(t82678), SITE(51438)); t82678; });
}
}
return undefined;
}
// cells3 165203
Value f5479(Value h4_45246, double v_45247) { Globals& G = *now_; if (missing(v_45247)) v_45247 = 0.0; 
Value n3_45248 = get(h4_45246, NM(219), SITE(51883)); Value s2_45249 = get(h4_45246, NM(81), SITE(51884)); Value names6_45250 = ({ const Value t83286 = ({ const Value t83284 = ({ const Value t83283 = get(n3_45248, NM(1567), SITE(51885)); truthy(t83283) ? t83283 : Value(array()); }); ({ const Value t83285[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t83284, NM(70), SITE(51886), t83285, uint32_t(1)); }); }); ({ const Value t83287[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t83286, NM(16), SITE(51887), t83287, uint32_t(1)); }); }); Value wide4_45251 = ({ const Value t83288 = names6_45250; ({ const Value t83289[] = {Value(function(w5482, "", 2, {}, 2)), TX(2)}; invoke(t83288, NM(132), SITE(51888), t83289, uint32_t(2)); }); }); Value k_45252 = ({ const Value t83290[] = {Value(Jmax(0.0, num(({ const Value t83291 = get(n3_45248, NM(12), SITE(51889)); truthy(t83291) ? t83291 : Value(0.0); }))))}; call(G.far6_5476, undefined, t83290, uint32_t(1)); }); bool rolls_45253 = (equal(get(n3_45248, NM(1913), SITE(51890)), TX(2896)) || (equal(get(n3_45248, NM(1913), SITE(51891)), TX(2897)) && ((v_45247 > 3.0) || less(get(n3_45248, NM(174), SITE(51892)), Value(3.0), 1))));
Value L5_45257 = listed({made(SHAPE(811), {TX(2898), TX(2899), glue({get(n3_45248, NM(1145), SITE(51893)), TX(255), get(n3_45248, NM(267), SITE(51894))}), TX(2900)}), made(SHAPE(812), {TX(13), TX(2901), ({ const Value t83292 = k_45252; ({ const Value t83293[] = {Value((less(k_45252, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t83292, NM(437), SITE(51895), t83293, uint32_t(1)); }); }), call(G.LEN_5477, undefined, nullptr, uint32_t(0)), (less(k_45252, Value(9.95), 3) ? TX(2902) : TX(2903))}), made(SHAPE(813), {TX(2904), (truthy(get(n3_45248, NM(656), SITE(51898))) ? glue({TX(2905), ({ const Value t83294[] = {get(get(n3_45248, NM(656), SITE(51896)), NM(91), SITE(51897))}; call(G.first2_5479, undefined, t83294, uint32_t(1)); })}) : TX(2906)), f5484(get(n3_45248, NM(656), SITE(51899)), rolls_45253), f5485(get(n3_45248, NM(656), SITE(51900)), rolls_45253), TX(2902), glue({TX(2905), wide4_45251}), TX(2906)}), made(SHAPE(814), {TX(2907), (truthy(get(n3_45248, NM(1507), SITE(51903))) ? glue({TX(2908), ({ const Value t83295[] = {get(get(n3_45248, NM(1507), SITE(51901)), NM(91), SITE(51902))}; call(G.first2_5479, undefined, t83295, uint32_t(1)); })}) : TX(2909)), f5484(get(n3_45248, NM(1507), SITE(51904)), rolls_45253), f5485(get(n3_45248, NM(1507), SITE(51905)), rolls_45253), TX(2902), (truthy(({ const Value t83297 = ({ const bool t83296 = rolls_45253; !t83296 ? Value(t83296) : get(n3_45248, NM(1507), SITE(51907)); }); !truthy(t83297) ? t83297 : Value(less(get(get(n3_45248, NM(1507), SITE(51908)), NM(359), SITE(51909)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51906)) : Value(0.0)), glue({TX(2908), wide4_45251}), TX(2909)})});
{
Value t_45266 = ({ const Value t83298 = get(h4_45246, NM(507), SITE(51910)); truthy(t83298) ? t83298 : Value(0.0); });
if (((!truthy(get(h4_45246, NM(626), SITE(51911))) || ((num(t_45266) - num(get(get(h4_45246, NM(626), SITE(51912)), NM(174), SITE(51913)))) > 0.33)) || less(t_45266, get(get(h4_45246, NM(626), SITE(51914)), NM(174), SITE(51915)), 0))) {
(void)({ const Value t83303 = made(SHAPE(815), {t_45266, f5476(h4_45246, s2_45249, v_45247, ({ Value t83300; t83300 = ({ const Value t83302 = ({ const Value t83301 = get(h4_45246, NM(626), SITE(51916)); if (t83301.none()) goto L83299; get(t83301, NM(779), SITE(51917)); }); if (t83302.none()) goto L83299; get(t83302, NM(765), SITE(51918)); }); L83299: t83300; }))}); set(h4_45246, NM(626), t83303, SITE(51919)); t83303; });
}
Value q2_45267 = get(get(h4_45246, NM(626), SITE(51920)), NM(779), SITE(51921)); const Value t83309 = listOf((truthy(q2_45267) ? ({ const Value t83305 = ({ const Value t83304[] = {Value(Jmax(10.0, num(get(q2_45267, NM(473), SITE(51922)))))}; call(G.near11_5478, undefined, t83304, uint32_t(1)); }); ({ const Value t83306[] = {TX(67)}; invoke(t83305, NM(20), SITE(51923), t83306, uint32_t(1)); }); }) : (({ Value t83308 = get(n3_45248, NM(12), SITE(51924)); less(t83308, Value(G.LOOK8_5482), 0); }) ? listed({TX(2910), TX(2)}) : listed({add(TX(2911), Value(Jround(num(({ const Value t83307[] = {Value(G.LOOK8_5482)}; call(G.far6_5476, undefined, t83307, uint32_t(1)); }))))), call(G.LEN_5477, undefined, nullptr, uint32_t(0))})))); Value a2_45268 = element(t83309, 0.0); Value u_45269 = element(t83309, 1.0); Value told6_45270 = ({ const Value t83311 = q2_45267; !truthy(t83311) ? t83311 : Value(({ Value t83310 = get(h4_45246, NM(677), SITE(51925)); less(t83310, Value(G.CALL_5474), 2); })); });
(void)({ const Value t83312 = L5_45257; ({ const Value t83313[] = {Value(1.0), Value(0.0), made(SHAPE(816), {TX(1005), (truthy(u_45269) ? TX(2912) : TX(2913)), (truthy(u_45269) ? TX(2914) : TX(2913)), a2_45268, u_45269, TX(2915), Value((truthy(q2_45267) ? ({ Value t83314 = get(q2_45267, NM(271), SITE(51926)); (num(t83314) * (truthy(get(h4_45246, NM(397), SITE(51927))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t83316; t83316 = ({ const Value t83317 = q2_45267; if (t83317.none()) goto L83315; get(t83317, NM(2076), SITE(51928)); }); L83315: t83316; }), (truthy(told6_45270) ? Value(toStr(({ const Value t83318[] = {get(q2_45267, NM(296), SITE(51929))}; call(G.right2_5485, undefined, t83318, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51930)), Value(({ Value t83319 = get(h4_45246, NM(677), SITE(51931)); less(t83319, Value(G.CALL_5474), 2); })), (truthy(({ Value t83321; t83321 = ({ const Value t83322 = q2_45267; if (t83322.none()) goto L83320; get(t83322, NM(765), SITE(51933)); }); L83320: t83321; })) ? get(G.C_30, NM(32), SITE(51932)) : Value(0.0))})}; invoke(t83312, NM(540), SITE(51934), t83313, uint32_t(3)); }); });
}
if (truthy(get(h4_45246, NM(391), SITE(51935)))) {
{
Value q2_45271 = ({ const Value t83323[] = {L5_45257, TX(13)}; call(G.of3_5490, undefined, t83323, uint32_t(2)); });
(void)({ const Value t83324 = TX(2916); set(q2_45271, NM(556), t83324, SITE(51936)); t83324; });
(void)({ const Value t83325 = get(q2_45271, NM(125), SITE(51937)); set(q2_45271, NM(1013), t83325, SITE(51938)); t83325; });
(void)({ const Value t83326 = TX(2902); set(q2_45271, NM(4), t83326, SITE(51939)); t83326; });
if (truthy(get(h4_45246, NM(2080), SITE(51940)))) {
(void)({ const Value t83327 = get(h4_45246, NM(2080), SITE(51945)); const Value t83328 = listOf(t83327); ({ const Value t83329 = element(t83328, 0.0); set(q2_45271, NM(126), t83329, SITE(51941)); t83329; }); ({ const Value t83330 = element(t83328, 1.0); set(q2_45271, NM(174), t83330, SITE(51942)); t83330; }); ({ const Value t83331 = element(t83328, 2.0); set(q2_45271, NM(125), t83331, SITE(51943)); t83331; }); ({ const Value t83332 = element(t83328, 3.0); set(q2_45271, NM(186), t83332, SITE(51944)); t83332; }); t83327; });
}
}
}
double H7_45258 = std::ceil(num(({ const Value t83333[] = {({ const Value t83334 = get(n3_45248, NM(2034), SITE(51946)); !t83334.none() ? t83334 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp30_5469, undefined, t83333, uint32_t(3)); })));
(void)({ const Value t83335 = L5_45257; ({ const Value t83336[] = {made(SHAPE(817), {TX(2917), TX(2918), Value(toStr(Value(H7_45258))), TX(2919), ((H7_45258 > 60.0) ? Value(0.0) : ({ const Value t83337[] = {Value(H7_45258)}; call(G.well_5486, undefined, t83337, uint32_t(1)); })), Value((H7_45258 / 100.0)), ({ const Value t83338[] = {Value(H7_45258)}; call(G.well_5486, undefined, t83338, uint32_t(1)); })})}; invoke(t83335, NM(2), SITE(51947), t83336, uint32_t(1)); }); });
if (truthy(get(n3_45248, NM(143), SITE(51948)))) {
(void)({ const Value t83339 = TX(2920); set(element(L5_45257, 0.0), NM(174), t83339, SITE(51949)); t83339; });
}
if (truthy(({ const Value t83340 = get(n3_45248, NM(143), SITE(51950)); truthy(t83340) ? t83340 : Value(equal(get(n3_45248, NM(1913), SITE(51951)), TX(2896))); }))) {
{
for (Walk t83341(L5_45257); t83341.next();) { Value q2_45272 = t83341.now();
if (truthy(({ const bool t83344 = equal(get(q2_45272, NM(152), SITE(51952)), TX(1005)); t83344 ? Value(t83344) : ({ const Value t83343 = ({ const Value t83342 = get(n3_45248, NM(143), SITE(51953)); !truthy(t83342) ? t83342 : Value(!equal(get(q2_45272, NM(152), SITE(51954)), TX(2898))); }); !truthy(t83343) ? t83343 : Value(!equal(get(q2_45272, NM(152), SITE(51955)), TX(2917))); }); }))) {
{
(void)({ const Value t83350 = ({ const Value t83349 = ({ const Value t83348 = ({ const Value t83347 = ({ const Value t83346 = ({ const Value t83345 = TX(2); set(q2_45272, NM(125), t83345, SITE(51956)); t83345; }); set(q2_45272, NM(2078), t83346, SITE(51957)); t83346; }); set(q2_45272, NM(174), t83347, SITE(51958)); t83347; }); set(q2_45272, NM(556), t83348, SITE(51959)); t83348; }); set(q2_45272, NM(302), t83349, SITE(51960)); t83349; }); set(q2_45272, NM(126), t83350, SITE(51961)); t83350; });
(void)({ const double t83352 = ({ const double t83351 = 0.0; set(q2_45272, NM(186), Value(t83351), SITE(51962)); t83351; }); set(q2_45272, NM(271), Value(t83352), SITE(51963)); t83352; });
}
}
}
}
}
return L5_45257;
}
// function 165339
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45318 = c.fn->held_()[0];  Value k_45325 = c[0]; 
return ({ const Value t83422[] = {L5_45318, k_45325}; call(G.of3_5490, undefined, t83422, uint32_t(2)); });
}
// function 171758
Value w5557(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45774 = c[0]; 
return ({ const Value t84181 = listed({TX(3028), TX(3029)}); ({ const Value t84182[] = {get(element(FAULTS2_45662->v, get(x2_45774, NM(116), SITE(52764))), NM(1946), SITE(52765))}; invoke(t84181, NM(443), SITE(52766), t84182, uint32_t(1)); }); });
}
// hear2 173246
Value f5683(Value s2_46136, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value st6_46137 = get(s2_46136, NM(2212), SITE(53738));
if (!truthy(st6_46137)) {
return undefined;
}
Value x_46138 = f5695(s2_46136, n3_46079, D11_46078);
(void)({ const Value t85157 = TX(2); set(st6_46137, NM(1182), t85157, SITE(53739)); t85157; });
if (less(({ const Value t85158[] = {({ const Value t85159 = get(s2_46136, NM(516), SITE(53740)); truthy(t85159) ? t85159 : Value(1.0); }), get(x_46138, NM(1463), SITE(53741)), get(s2_46136, NM(2188), SITE(53742)), Value(77.0)}; call(G.hash_268, undefined, t85158, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_46139 = ({ const Value t85160 = G.TALK2_5725; ({ const Value t85161[] = {Value(function(w5684, "", 1, {st6_46137, x_46138}, 2))}; invoke(t85160, NM(70), SITE(53743), t85161, uint32_t(1)); }); });
if (!truthy(lengthOf(l_46139, SITE(53744)))) {
{
if (less(get(x_46138, NM(126), SITE(53745)), Value(40.0), 1)) {
(void)({ const Value t85162 = Value(array()); set(st6_46137, NM(2131), t85162, SITE(53746)); t85162; });
}
return undefined;
}
}
Value near14_46140 = ({ const Value t85163 = l_46139; ({ const Value t85164[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t85163, NM(70), SITE(53747), t85164, uint32_t(1)); }); }); Value from4_46141 = (truthy(({ const Value t85167 = lengthOf(near14_46140, SITE(53748)); !truthy(t85167) ? t85167 : Value(less(({ const Value t85165[] = {({ const Value t85166 = get(s2_46136, NM(516), SITE(53749)); truthy(t85166) ? t85166 : Value(1.0); }), get(x_46138, NM(1463), SITE(53750)), get(s2_46136, NM(2188), SITE(53751)), Value(78.0)}; call(G.hash_268, undefined, t85165, uint32_t(4)); }), Value(0.7), 0)); })) ? near14_46140 : l_46139); Value t_46142 = element(from4_46141, std::floor(({ Value t85170 = ({ const Value t85168[] = {({ const Value t85169 = get(s2_46136, NM(516), SITE(53752)); truthy(t85169) ? t85169 : Value(1.0); }), get(x_46138, NM(1463), SITE(53753)), get(s2_46136, NM(2188), SITE(53754)), Value(79.0)}; call(G.hash_268, undefined, t85168, uint32_t(4)); }); (num(t85170) * num(lengthOf(from4_46141, SITE(53755)))); })));
(void)({ const Value t85171 = element(t_46142, 0.0); set(st6_46137, NM(1182), t85171, SITE(53756)); t85171; });
(void)({ const Value t85172 = get(st6_46137, NM(2131), SITE(53757)); ({ const Value t85173[] = {element(t_46142, 0.0)}; invoke(t85172, NM(2), SITE(53758), t85173, uint32_t(1)); }); });
return undefined;
}
Value w5683(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5683(c[0], ctx_46080, n3_46079, D11_46078)); }
// function 173268
Value w5688(const Call& c) { (void)c;   const Value l_46149 = c.fn->held_()[0]; const Value x_46151 = c.fn->held_()[1];  Value k2_46159 = c[0]; 
return ({ const bool t85219 = !truthy(element(element(l_46149, k2_46159), 1.0)); t85219 ? Value(t85219) : ({ const Value t85216 = element(l_46149, k2_46159); const Value t85217 = element(t85216, Value(1.0)); ({ const Value t85218[] = {x_46151}; call(t85217, t85216, t85218, uint32_t(1)); }); }); });
}
// function 173272
Value w5690(const Call& c) { (void)c;   const Value q2_46152 = c.fn->held_()[0];  Value k2_46161 = c[0]; 
return Value(!truthy(({ const Value t85222 = q2_46152; ({ const Value t85223[] = {k2_46161}; invoke(t85222, NM(443), SITE(53789), t85223, uint32_t(1)); }); })));
}
// away3 173306
Value f5708(Value s2_46212, Value half6_46213, Value D11_46078, Value TRIPS_46100) { 
if ((!truthy(get(s2_46212, NM(2212), SITE(53901))) || ({ Value t85314 = ({ const Value t85312 = D11_46078; ({ const Value t85313[] = {s2_46212}; invoke(t85312, NM(1463), SITE(53902), t85313, uint32_t(1)); }); }); less(t85314, get(get(s2_46212, NM(2212), SITE(53903)), NM(81), SITE(53904)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_46100, Jmod(({ Value t85316 = get(s2_46212, NM(652), SITE(53905)); (num(t85316) - std::ceil(({ Value t85315 = get(get(s2_46212, NM(2212), SITE(53906)), NM(81), SITE(53907)); (num(t85315) / num(get(D11_46078, NM(2224), SITE(53908)))); }))); }), 4.0)), half6_46213);
}
Value w5708(const Call& c) { (void)c; const Value D11_46078 = c.fn->held_()[0]; const Value TRIPS_46100 = c.fn->held_()[1]; return Value(f5708(c[0], c[1], D11_46078, TRIPS_46100)); }
// function 173561
Value w5757(const Call& c) { (void)c;   const Value c2_46382 = c.fn->held_()[0];  Value x_46392 = c[0]; 
return Value(!equal(x_46392, c2_46382));
}
// function 174429
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46696 = c.fn->held_()[0];  Value c2_46700 = c[0]; 
return ({ const Value t86776 = ({ const Value t86775[] = {s2_46696, c2_46700}; call(G.ready6_5868, undefined, t86775, uint32_t(2)); }); !truthy(t86776) ? t86776 : Value(!truthy(get(c2_46700, NM(2161), SITE(55202)))); });
}
// function 174550
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46740 = c.fn->held_()[0]; const Value s2_46739 = c.fn->held_()[1];  Value k2_46746 = c[0]; 
return ({ const bool t86896 = (!truthy(get(element(G.SITS4_5936, k2_46746), NM(670), SITE(55307))) && !truthy(({ const Value t86892 = seen4_46740; ({ const Value t86893[] = {k2_46746}; invoke(t86892, NM(443), SITE(55308), t86893, uint32_t(1)); }); }))); !t86896 ? Value(t86896) : ({ const Value t86894 = element(G.SITS4_5936, k2_46746); ({ const Value t86895[] = {s2_46739}; invoke(t86894, NM(1336), SITE(55309), t86895, uint32_t(1)); }); }); });
}
// function 174555
Value w5858(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46739 = c.fn->held_()[0];  Value id2_46747 = c[0]; 
return Value(({ Value t86898 = get(element(get(s2_46739, NM(2181), SITE(55310)), id2_46747), NM(143), SITE(55311)); less(t86898, ({ const Value t86897[] = {s2_46739}; call(G.stamp2_5870, undefined, t86897, uint32_t(1)); }), 2); }));
}
// function 176558
Value w5989(const Call& c) { (void)c;     Value x_47208 = c[0]; 
return element(x_47208, 1.0);
}
// page 177306
Value f6013(Value p_47252, Value m3_47253, Value o_47254) { Globals& G = *now_; if (missing(o_47254)) o_47254 = Value(object()); 
const Value t89081 = listOf(element(G.PAGES2_6038, m3_47253)); Value i_47255 = element(t89081, 0.0); Value coat3_47256 = element(t89081, 1.0); Value words2_47257 = element(t89081, 2.0); Value A3_47258 = element(G.ART2_708, i_47255); double S44_47259 = ({ double t89082 = (0.33 / num(lengthOf(A3_47258, SITE(57552)))); Jmin(t89082, (0.17 / num(get(A3_47258, NM(42), SITE(57553))))); }); double W9_47260 = 0.374; double H7_47261 = 0.285; double x02_47262 = 0.023; double y02_47263 = 0.3;
(void)({ const Value t89083 = p_47252; ({ const Value t89084[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3993)}; invoke(t89083, NM(61), SITE(57554), t89084, uint32_t(5)); }); });
{ double n4_47267 = 0.0;
for (; (n4_47267 < 9.0); (n4_47267 = (n4_47267 + 1.0))) {
(void)({ const Value t89086 = p_47252; ({ const Value t89087[] = {Value((0.05 + (n4_47267 * 0.04))), Value(0.607), Value(0.006), TX(1843), Value(0.0)}; invoke(t89086, NM(171), SITE(57555), t89087, uint32_t(5)); }); });
} }
(void)({ const Value t89088 = p_47252; ({ const Value t89089[] = {Value(0.21), Value(0.632), Value(0.009), TX(1903)}; invoke(t89088, NM(171), SITE(57556), t89089, uint32_t(4)); }); });
(void)({ const Value t89090 = p_47252; ({ const Value t89091[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), Value(function(w6014, "", 1, {A3_47258, Value(x02_47262), Value(W9_47260), Value(S44_47259), Value(y02_47263), Value(H7_47261), i_47255, coat3_47256, m3_47253}, 2))}; invoke(t89090, NM(121), SITE(57557), t89091, uint32_t(5)); }); });
(void)({ const Value t89092 = p_47252; ({ const Value t89093[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), Value(0.0), TX(3994), Value(0.0), Value(0.003)}; invoke(t89092, NM(61), SITE(57558), t89093, uint32_t(8)); }); });
(void)({ const Value t89094 = p_47252; ({ const Value t89095[] = {add(TX(3995), ({ const Value t89096 = element(G.MONTHS_6037, m3_47253); invoke(t89096, NM(1697), SITE(57559), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3996)}; invoke(t89094, NM(174), SITE(57560), t89095, uint32_t(5)); }); });
(void)({ const Value t89097 = p_47252; ({ const Value t89098[] = {words2_47257, Value(0.21), Value(0.222), Value(0.0235), TX(3997), TX(11), Value(500.0)}; invoke(t89097, NM(174), SITE(57561), t89098, uint32_t(7)); }); });
Value n3_47264 = element(G.DAYS_6039, m3_47253); double first4_47265 = Jmod(num(add(({ const Value t89101 = ({ const Value t89099[] = {({ const Value t89100 = get(o_47254, NM(652), SITE(57562)); truthy(t89100) ? t89100 : Value(2026.0); }), m3_47253, Value(1.0)}; construct(global(NM(745), SITE(57563)), t89099, uint32_t(3)); }); invoke(t89101, NM(2406), SITE(57564), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47266 = ({ const Value t89102 = get(o_47254, NM(502), SITE(57565)); truthy(t89102) ? t89102 : Value(12.0); });
{ double d_47321 = 1.0;
for (; less(Value(d_47321), n3_47264, 2); (d_47321 = (d_47321 + 1.0))) {
{
double q2_47322 = ((d_47321 + first4_47265) - 1.0); double a2_47323 = (0.057 + (Jmod(q2_47322, 7.0) * 0.051)); double b_47324 = (0.178 - (double(i32((q2_47322 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t89104 = p_47252; ({ const Value t89105[] = {Value(toStr(Value(d_47321))), Value(a2_47323), Value(b_47324), Value(0.022), ((Jmod(q2_47322, 7.0) == 6.0) ? TX(3998) : TX(3999)), TX(11), Value(600.0)}; invoke(t89104, NM(174), SITE(57566), t89105, uint32_t(7)); }); });
if (less(Value(d_47321), t_47266, 0)) {
(void)({ const Value t89106 = p_47252; ({ const Value t89107[] = {listed({listed({Value((a2_47323 - 0.012)), Value((b_47324 - 0.001))}), listed({Value((a2_47323 + 0.012)), Value((b_47324 + 0.016))})}), TX(4000), Value(0.0025)}; invoke(t89106, NM(117), SITE(57567), t89107, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178910
Value w6156(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1];  Value p2_47833 = c[0]; 
return ({ const Value t90341 = p2_47833; ({ const Value t90342[] = {Value(0.0), Value(0.0), Value((num(w_47816) / num(k_47813))), Value(0.14), TX(4278)}; invoke(t90341, NM(61), SITE(58323), t90342, uint32_t(5)); }); });
}
// function 179476
Value w6211(const Call& c) { (void)c;     Value p2_47989 = c[0]; 
return ({ const Value t90742 = p2_47989; ({ const Value t90743[] = {Value(0.98), Value(0.735), Value(function(w6212, "", 1, {}, 2))}; invoke(t90742, NM(638), SITE(58531), t90743, uint32_t(3)); }); });
}
// plan8 180306
Value f6273(Value i_48220, Value wide4_48221, Value G23_48222, Value q2_48223) { Globals& G = *now_; if (missing(wide4_48221)) wide4_48221 = Value(0.0); if (missing(q2_48223)) q2_48223 = Value(object()); 
if (truthy(({ const Value t91501 = G23_48222; !truthy(t91501) ? t91501 : Value(!truthy(({ const Value t91500[] = {G23_48222}; call(G.fits2_6202, undefined, t91500, uint32_t(1)); }))); }))) {
return f6229(i_48220, wide4_48221, G23_48222, made(SHAPE(1036), {TX(3336)}));
}
Value H7_48224 = ({ const Value t91502 = get(q2_48223, NM(690), SITE(58893)); truthy(t91502) ? t91502 : G.NONE11_6204; }); Value A3_48225 = element(G.ART2_708, i_48220); double c2_48226 = (num(({ Value t91503 = get(A3_48225, NM(394), SITE(58894)); add(t91503, get(A3_48225, NM(166), SITE(58895))); })) / 2.0); double h4_48227 = ({ double t91504 = G.HALF8_6201; Jmax(t91504, (num(lengthOf(A3_48225, SITE(58896))) / 2.0)); }); double l_48228 = ((c2_48226 - h4_48227) - 0.22); double r4_48229 = ((c2_48226 + h4_48227) + 0.2); Value W9_48230 = Value(array()); Value bench2_48232 = ({ const Value t91505[] = {H7_48224, TX(2021)}; call(G.has9_6206, undefined, t91505, uint32_t(2)); });
(void)f6274(TX(2021), (l_48228 - 1.62), 0.0, TX(2606), made(SHAPE(287), {(truthy(bench2_48232) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6193, NM(2453), SITE(58897)))}), W9_48230);
double top3_48233 = (truthy(bench2_48232) ? 0.88 : 0.8);
if (truthy(bench2_48232)) {
(void)f6274(TX(4091), (l_48228 - 0.5), 0.88, TX(2021), undefined, W9_48230);
}
(void)f6274(TX(4092), (l_48228 - 1.56), top3_48233, TX(2021), undefined, W9_48230);
(void)f6274(TX(4489), (l_48228 - 1.14), top3_48233, TX(2021), made(SHAPE(287), {listed({Value(0.3), Value(0.06)})}), W9_48230);
(void)f6274(TX(1538), (l_48228 - 0.74), top3_48233, TX(2021), made(SHAPE(287), {listed({Value(0.16), Value(0.09)})}), W9_48230);
(void)f6274(TX(4490), (l_48228 - 1.6), 1.24, TX(1535), made(SHAPE(287), {listed({Value(1.25), Value(0.78)})}), W9_48230);
(void)f6274(TX(4096), (c2_48226 - 2.0), 1.4, TX(1535), made(SHAPE(287), {listed({Value(0.92), Value(0.72)})}), W9_48230);
(void)f6274(TX(4097), (c2_48226 - 0.94), 1.42, TX(1535), made(SHAPE(287), {listed({Value(0.4), Value(0.59)})}), W9_48230);
(void)f6274(TX(567), (c2_48226 - 0.34), 1.9, TX(1535), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48230);
(void)({ const Value t91508 = ({ const Value t91506 = get(H7_48224, NM(1485), SITE(58898)); ({ const Value t91507[] = {Value((-2.0))}; invoke(t91506, NM(74), SITE(58899), t91507, uint32_t(1)); }); }); ({ const Value t91509[] = {Value(function(w6275, "", 2, {Value(c2_48226), W9_48230}, 2))}; invoke(t91508, NM(21), SITE(58900), t91509, uint32_t(1)); }); });
{ double n3_48243 = 0.0;
for (; ({ double t91511 = n3_48243; (t91511 < Jmin(5.0, num(get(H7_48224, NM(2294), SITE(58901))))); }); (n3_48243 = (n3_48243 + 1.0))) {
(void)({ Value t91512 = add(TX(1078), Value(n3_48243)); double t91513 = ((c2_48226 + 1.12) - (n3_48243 * 0.15)); f6274(t91512, t91513, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.13), Value(0.24)})}), W9_48230); });
} }
(void)f6274(TX(4105), (c2_48226 - 0.34), 1.36, TX(1535), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48230);
(void)f6274(TX(528), (c2_48226 - 0.3), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_48230);
if (truthy(get(get(H7_48224, NM(38), SITE(58902)), NM(310), SITE(58903)))) {
(void)f6274(TX(2775), (c2_48226 + 0.42), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.3), Value(0.26)})}), W9_48230);
}
(void)f6274(TX(4255), (c2_48226 + 0.8), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.46), Value(0.15)})}), W9_48230);
(void)f6274(TX(4491), (c2_48226 + 1.52), 1.72, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.24)})}), W9_48230);
if (truthy(get(H7_48224, NM(1224), SITE(58904)))) {
(void)f6274(TX(3025), (c2_48226 + 1.56), 1.2, TX(1535), made(SHAPE(287), {listed({Value(0.3), Value(0.4)})}), W9_48230);
}
(void)f6274(TX(4492), (r4_48229 + 0.04), 0.0, TX(2606), undefined, W9_48230);
(void)f6274(TX(4493), (r4_48229 + 0.1), 0.85, TX(4492), made(SHAPE(287), {listed({Value(0.2), Value(0.26)})}), W9_48230);
(void)f6274(TX(4494), (r4_48229 + 0.14), 1.42, TX(1535), undefined, W9_48230);
(void)f6274(TX(77), (r4_48229 + 0.76), 0.0, TX(2606), undefined, W9_48230);
(void)f6274(TX(4495), (r4_48229 + 0.92), 2.24, TX(1535), made(SHAPE(287), {listed({Value(0.14), Value(0.06)})}), W9_48230);
if (truthy(get(get(H7_48224, NM(38), SITE(58905)), NM(2454), SITE(58906)))) {
(void)f6274(TX(3360), (r4_48229 + 0.8), 1.44, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.32)})}), W9_48230);
}
if (truthy(lengthOf(get(H7_48224, NM(2199), SITE(58907)), SITE(58908)))) {
(void)f6274(TX(53), (r4_48229 + 1.38), 0.0, TX(2606), made(SHAPE(994), {TX(4496)}), W9_48230);
} else {
if (truthy(({ const Value t91514[] = {H7_48224, TX(4210)}; call(G.has9_6206, undefined, t91514, uint32_t(2)); }))) {
(void)f6274(TX(4210), (r4_48229 + 1.42), 0.0, TX(2606), undefined, W9_48230);
} else {
(void)f6274(TX(71), (r4_48229 + 1.42), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.5), Value(0.9)})}), W9_48230);
}
}
(void)f6274(TX(1372), (r4_48229 + 1.46), 1.06, TX(1535), made(SHAPE(287), {listed({Value(0.56), Value(1.1)})}), W9_48230);
if (less(wide4_48221, Value(0.9), 1)) {
(void)f6274(TX(1582), (l_48228 - 2.12), 0.0, TX(2606), undefined, W9_48230);
}
if (truthy(({ const Value t91517 = ({ const bool t91516 = less(wide4_48221, Value(0.75), 1); !t91516 ? Value(t91516) : ({ const Value t91515[] = {H7_48224, TX(4210)}; call(G.has9_6206, undefined, t91515, uint32_t(2)); }); }); !truthy(t91517) ? t91517 : lengthOf(get(H7_48224, NM(2199), SITE(58909)), SITE(58910)); }))) {
(void)f6274(TX(4210), (r4_48229 + 2.3), 0.0, TX(2606), undefined, W9_48230);
}
if (truthy(({ const Value t91518[] = {H7_48224, TX(4497)}; call(G.has9_6206, undefined, t91518, uint32_t(2)); }))) {
(void)f6274(TX(4090), (l_48228 - 1.42), 0.155, TX(2021), undefined, W9_48230);
}
return made(SHAPE(1037), {W9_48230, ({ const Value t91519 = global(NM(50), SITE(58911)); ({ const Value t91520[] = {({ const Value t91521 = W9_48230; ({ const Value t91522[] = {Value(function(w6276, "", 1, {}, 2))}; invoke(t91521, NM(16), SITE(58912), t91522, uint32_t(1)); }); })}; invoke(t91519, NM(1388), SITE(58913), t91520, uint32_t(1)); }); }), Value(l_48228), Value(r4_48229), Value(c2_48226), Value((l_48228 - 0.62)), Value((l_48228 - 0.06)), H7_48224, Value(top3_48233), Value((c2_48226 + 0.15)), Value((r4_48229 + 0.34)), Value(1.0)});
}
Value w6273(const Call& c) { (void)c;  return Value(f6273(c[0], c[1], c[2], c[3])); }
// function 180755
Value w6312(const Call& c) { (void)c;   const double L5_48334 = num(c.fn->held_()[0]);  Value p3_48337 = c[0]; 
return ({ const Value t91925 = p3_48337; ({ const Value t91926[] = {Value(0.16), Value(function(w6313, "", 0, {p3_48337, Value(L5_48334)}, 2))}; invoke(t91925, NM(1200), SITE(59137), t91926, uint32_t(2)); }); });
}
// function 180823
Value w6329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48364 = c[0]; 
return ({ const Value t92016[] = {p2_48364, Value(object())}; call(G.compressor_2458, undefined, t92016, uint32_t(2)); });
}
// function 181864
Value w6382(const Call& c) { (void)c;     Value p2_48519 = c[0]; 
(void)({ const Value t92470 = p2_48519; ({ const Value t92471[] = {TX(4675), TX(4666)}; invoke(t92470, NM(473), SITE(59406), t92471, uint32_t(2)); }); });
return undefined;
}
// at 181923
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48539 = num(c.fn->held_()[0]); const Value z_48544 = c.fn->held_()[1]; const Value r4_48543 = c.fn->held_()[2]; const Value G23_48538 = c.fn->held_()[3]; const Value t2_48545 = c.fn->held_()[4]; const Value w_48542 = c.fn->held_()[5]; const Value d_48536 = c.fn->held_()[6]; const Value P15_48537 = c.fn->held_()[7]; const double run9_48540 = num(c.fn->held_()[8]);  Value t_48552 = c[0]; 
double dx_48553 = f6394(Jmin(num(t_48552), t1_48539), run9_48540, t1_48539); bool going2_48554 = less(t_48552, Value(t1_48539), 0); Value M7_48555 = listed({({ const Value t92568 = z_48544; ({ const Value t92569[] = {t_48552}; invoke(t92568, NM(81), SITE(59462), t92569, uint32_t(1)); }); }), ({ const Value t92570 = r4_48543; ({ const Value t92571[] = {t_48552}; invoke(t92570, NM(81), SITE(59463), t92571, uint32_t(1)); }); })});
if (going2_48554) {
{
(void)({ const Value t92572 = M7_48555; ({ const Value t92573[] = {Value(function(w6397, "", 2, {G23_48538, Value(dx_48553)}, 2))}; invoke(t92572, NM(21), SITE(59464), t92573, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92574[] = {t_48552, t2_48545, add(t2_48545, Value(1.4))}; call(G.on7_6243, undefined, t92574, uint32_t(3)); }))) {
(void)({ Value t92575 = element(M7_48555, 1.0); Value t92576 = add(element(w_48542, 0.0), Value(0.1)); Value t92577 = add(element(w_48542, 1.0), Value(0.06)); f6116(t92575, t92576, t92577, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1046), {({ Obj* t92578 = object(5); t92578->put(NM(482), Value(dx_48553)); t92578->put(NM(374), Value((dx_48553 / num(get(get(G23_48538, NM(149), SITE(59465)), NM(61), SITE(59466)))))); t92578->put(NM(710), Value((dx_48553 / num(get(get(G23_48538, NM(149), SITE(59467)), NM(61), SITE(59468)))))); t92578->put(NM(698), Value(0.0)); copyInto(t92578, ({ const Value t92579[] = {d_48536}; call(G.low7_6264, undefined, t92579, uint32_t(1)); })); Value{t92578}; }), ({ const Value t92580 = M7_48555; ({ const Value t92581[] = {global(NM(332), SITE(59469))}; invoke(t92580, NM(70), SITE(59470), t92581, uint32_t(1)); }); }), made(SHAPE(1047), {Value(1.0), Value((less(t_48552, Value((num(get(z_48544, NM(174), SITE(59471))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92582[] = {d_48536, G23_48538, get(({ const Value t92583[] = {d_48536}; call(G.low7_6264, undefined, t92583, uint32_t(1)); }), NM(380), SITE(59472)), Value(dx_48553)}; call(G.ghost_6267, undefined, t92582, uint32_t(4)); })}), listed({Value(function(w6398, "", 1, {t_48552, t2_48545, G23_48538, z_48544, P15_48537}, 2))})});
}
// function 182128
Value w6446(const Call& c) { (void)c;     Value p2_48717 = c[0]; 
(void)({ const Value t92801 = p2_48717; ({ const Value t92802[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1867), Value(0.014)}; invoke(t92801, NM(117), SITE(59645), t92802, uint32_t(3)); }); });
for (Walk t92803(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92803.next();) { Value a2_48718 = t92803.now();
(void)({ const Value t92804 = p2_48717; ({ const Value t92805[] = {listed({listed({a2_48718, Value(0.11)}), listed({a2_48718, Value(0.17)})}), TX(1867), Value(0.006)}; invoke(t92804, NM(117), SITE(59646), t92805, uint32_t(3)); }); });
}
return undefined;
}
// at 182182
Value w6466(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48779 = num(c.fn->held_()[0]); const Value d_48783 = c.fn->held_()[1]; const Value P15_48777 = c.fn->held_()[2]; const Value G23_48778 = c.fn->held_()[3];  Value t_48787 = c[0]; 
Value dx_48788 = f6464(t_48787, hit3_48779); double push_48789 = ({ Value t92912 = ({ const Value t92910[] = {t_48787, Value(hit3_48779), Value((hit3_48779 + 0.3))}; call(G.S37_6242, undefined, t92910, uint32_t(3)); }); (num(t92912) * (1.0 - (0.25 * num(({ const Value t92911[] = {t_48787, Value((hit3_48779 + 0.3)), Value((hit3_48779 + 0.8))}; call(G.S37_6242, undefined, t92911, uint32_t(3)); }))))); }); Value M7_48790 = ({ const Value t92915 = listed({({ const Value t92913 = d_48783; ({ const Value t92914[] = {t_48787}; invoke(t92913, NM(81), SITE(59722), t92914, uint32_t(1)); }); })}); ({ const Value t92916[] = {global(NM(332), SITE(59723))}; invoke(t92915, NM(70), SITE(59724), t92916, uint32_t(1)); }); });
if (truthy(element(M7_48790, 0.0))) {
{
if ((({ Value t92917 = get(element(M7_48790, 0.0), NM(784), SITE(59725)); equal(t92917, ({ 0.0; undefined; })); }) && less(t_48787, Value(8.0), 0))) {
(void)({ const Value t92918 = TX(1404); set(element(M7_48790, 0.0), NM(84), t92918, SITE(59726)); t92918; });
(void)({ const Value t92919 = TX(4724); set(element(M7_48790, 0.0), NM(792), t92919, SITE(59727)); t92919; });
}
}
}
Value a2_48791 = ({ Value t92920 = listed({listed({Value(0.0), add(get(P15_48777, NM(526), SITE(59728)), Value(0.5)), TX(509)}), listed({Value(4.4), add(get(P15_48777, NM(526), SITE(59729)), Value(0.5)), TX(509)}), listed({Value(6.6), add(get(P15_48777, NM(186), SITE(59730)), Value(0.9)), TX(1238)}), listed({Value(9.0), add(get(P15_48777, NM(186), SITE(59731)), Value(0.9)), TX(1239)}), listed({Value(10.4), add(get(P15_48777, NM(186), SITE(59732)), Value(0.4)), TX(1238)})}); f6115(t_48787, TX(2776), t92920, made(SHAPE(273), {Value((-1.0))})); }); Value b_48792 = ({ Value t92921 = listed({listed({Value(0.0), add(get(P15_48777, NM(526), SITE(59733)), Value(1.2)), TX(509)}), listed({Value(5.0), add(get(P15_48777, NM(526), SITE(59734)), Value(1.2)), TX(509)}), listed({Value(7.4), add(get(P15_48777, NM(186), SITE(59735)), Value(2.0)), TX(1572)}), listed({Value(10.0), add(get(P15_48777, NM(186), SITE(59736)), Value(2.0)), TX(1239)})}); f6115(t_48787, TX(4725), t92921, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48793 = ({ Value t92922 = listed({listed({Value(0.0), Value((num(get(P15_48777, NM(12), SITE(59737))) - 0.6)), TX(509)}), listed({Value(6.2), Value((num(get(P15_48777, NM(12), SITE(59738))) - 0.6)), TX(509)}), listed({Value(7.4), add(get(P15_48777, NM(117), SITE(59739)), Value(0.35)), TX(1213)}), listed({Value(8.9), add(get(P15_48777, NM(117), SITE(59740)), Value(0.35)), TX(1238)}), listed({Value(9.8), add(get(P15_48777, NM(117), SITE(59741)), Value(0.35)), TX(1446)}), listed({Value(10.6), add(get(P15_48777, NM(117), SITE(59742)), Value(0.35)), TX(1213)})}); f6115(t_48787, TX(3052), t92922, made(SHAPE(273), {Value(1.0)})); });
if (less(t_48787, Value(10.2), 1)) {
(void)({ const double t92923 = 1.0; set(r4_48793, NM(286), Value(t92923), SITE(59743)); t92923; });
}
if ((({ Value t92924 = get(r4_48793, NM(784), SITE(59744)); equal(t92924, ({ 0.0; undefined; })); }) || less(t_48787, Value(6.3), 1))) {
(void)({ const Value t92925 = TX(3052); set(r4_48793, NM(256), t92925, SITE(59745)); t92925; });
}
return made(SHAPE(1081), {made(SHAPE(1082), {dx_48788, Value((num(dx_48788) / 0.33)), Value((num(dx_48788) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92927 = ({ Arr* t92926 = array(4); spread(t92926, M7_48790); t92926->push(a2_48791); t92926->push(b_48792); t92926->push(r4_48793); Value{t92926}; }); ({ const Value t92928[] = {Value(function(w6467, "", 1, {P15_48777}, 2))}; invoke(t92927, NM(70), SITE(59746), t92928, uint32_t(1)); }); }), listed({Value(function(w6468, "", 1, {P15_48777, Value(push_48789)}, 2))}), listed({Value(function(w6469, "", 1, {P15_48777, Value(push_48789), t_48787}, 2))}), Value(function(w6472, "fx", 2, {Value(hit3_48779), t_48787, G23_48778, P15_48777}, 2))});
}
// function 182344
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48938 = c[0]; 
(void)({ const Value t93202[] = {p2_48938, Value(0.46)}; call(G.packed_2515, undefined, t93202, uint32_t(2)); });
(void)({ const Value t93203 = p2_48938; ({ const Value t93204[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4758), Value(0.0)}; invoke(t93203, NM(124), SITE(59931), t93204, uint32_t(3)); }); });
(void)({ const Value t93205 = p2_48938; ({ const Value t93206[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4759), Value(0.05)}; invoke(t93205, NM(117), SITE(59932), t93206, uint32_t(3)); }); });
return undefined;
}
// function 182785
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49301 = c.fn->held_()[0]; const Value hx7_49308 = c.fn->held_()[1]; const Value hy2_49307 = c.fn->held_()[2];  Value p_49309 = c[0]; 
if (truthy(({ const Value t93874[] = {t_49301, Value(0.75), Value(3.12)}; call(G.on9_6301, undefined, t93874, uint32_t(3)); }))) {
(void)({ const Value t93875 = p_49309; ({ const Value t93876[] = {Value((num(hx7_49308) - 0.02)), Value((num(hy2_49307) - 0.05)), Value(function(w6607, "", 1, {t_49301}, 2)), Value((less(t_49301, Value(2.1), 0) ? ({ double t93878 = (0.14 * std::sin((num(t_49301) * 16.0))); (t93878 * num(({ const Value t93877[] = {t_49301, Value(1.2), Value(1.4)}; call(G.S39_6300, undefined, t93877, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93879[] = {t_49301, Value(2.05), Value(2.3)}; call(G.on9_6301, undefined, t93879, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49301) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93875, NM(638), SITE(60329), t93876, uint32_t(6)); }); });
}
return undefined;
}
// function 185255
Value w6677(const Call& c) { (void)c;     Value q2_49624 = c[0]; 
return ({ const Value t94443 = ({ Arr* t94440 = array(1); spread(t94440, ({ const Value t94441 = Value(toStr(q2_49624)); ({ const Value t94442[] = {regex(TX(4861), "g")}; invoke(t94441, NM(2501), SITE(60707), t94442, uint32_t(1)); }); })); Value{t94440}; }); ({ const Value t94444[] = {Value(function(w6678, "", 1, {}, 2))}; invoke(t94443, NM(16), SITE(60708), t94444, uint32_t(1)); }); });
}
// cup2 185585
Value f6732(Value c2_49832, Value d_49833) { Globals& G = *now_; 
const Value t94812 = c2_49832; needObject(t94812); Value P15_49834 = get(t94812, NM(892), SITE(61010)); Value G23_49835 = get(t94812, NM(678), SITE(61011)); bool first4_49836 = equal(get(d_49833, NM(83), SITE(61012)), TX(4897)); Value a2_49837 = ({ const Value t94813[] = {P15_49834, Value(1.75)}; call(G.spot6_6418, undefined, t94813, uint32_t(2)); }); double h4_49838 = (first4_49836 ? 0.17 : 0.44); double t1_49839 = 1.1; double up6_49840 = 2.7; double off3_49841 = 5.2; double len3_49842 = 8.4; Value shots_49843 = listed({Value(3.5), Value(4.5)}); Value hx7_49844 = add(a2_49837, Value(0.38)); double down5_49845 = std::sqrt((((first4_49836 ? 1.62 : 1.66) + (0.86 * h4_49838)) / 4.9));
return made(SHAPE(1078), {Value(len3_49842), Value(function(w6733, "view", 1, {G23_49835, a2_49837}, 2)), ({ Arr* t94814 = array(3); t94814->push(listed({Value(0.5), TX(4730), (first4_49836 ? TX(4900) : TX(4901))})); t94814->push(listed({Value(3.0), TX(4735), TX(4902)})); spread(t94814, (first4_49836 ? Value(array()) : listed({listed({Value(6.2), TX(3159), TX(4903)})}))); Value{t94814}; }), ({ Arr* t94815 = array(4); spread(t94815, (first4_49836 ? listed({listed({Value((t1_49839 + 1.1)), TX(1423), Value(2.0)})}) : listed({listed({Value(2.8), TX(4898)}), listed({Value((off3_49841 + 0.5)), TX(1184), Value(0.0), Value(0.4)})}))); t94815->push(listed({element(shots_49843, 0.0), TX(1668), Value(0.0), Value(0.7)})); t94815->push(listed({element(shots_49843, 1.0), TX(1668), Value(0.0), Value(0.7)})); t94815->push(listed({Value((off3_49841 + down5_49845)), TX(4247), Value((-5.0)), Value(0.6)})); Value{t94815}; }), Value(function(w6734, "at", 1, {a2_49837, Value(t1_49839), Value(off3_49841), Value(up6_49840), Value(first4_49836), hx7_49844, Value(h4_49838), shots_49843, d_49833, P15_49834}, 0))});
}
Value w6732(const Call& c) { (void)c;  return Value(f6732(c[0], c[1])); }
// moved 198798
Value w6927(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97938[] = {(truthy(get(G.pad2_7200, NM(220), SITE(64225))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t97938, uint32_t(1)); });
}
// clear 1252
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99549(({ Arr* t99550 = array(4); spread(t99550, get(self, NM(112), SITE(65741))); t99550->push(TX(1667)); t99550->push(TX(199)); t99550->push(TX(5385)); Value{t99550}; })); t99549.next();) { Value k_51248 = t99549.now();
(void)({ Value t99553 = get(self, NM(2718), SITE(65744)); ({ const Value t99552 = ({ const Value t99551[] = {get(self, NM(126), SITE(65742))}; construct(global(NM(205), SITE(65743)), t99551, uint32_t(1)); }); put(t99553, k_51248, t99552); t99552; }); });
}
(void)({ const double t99554 = 0.0; set(self, NM(532), Value(t99554), SITE(65745)); t99554; });
return undefined;
}
// bend 1615
Value w7178(const Call& c) { (void)c;     Value r4_51538 = c[0]; 
double m3_51539 = ((std::ceil(((num(r4_51538) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51539), Value(118.0)})});
}
// live 2639
Value w7255(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2];  Value p_52068 = c[0]; Value S44_52069 = c[1]; Value D11_52070 = c[2]; Value v_52071 = c[3]; 
Value t_52072 = get(v_52071, NM(174), SITE(67014)); Value I2_52073 = TX(5900);
(void)({ const Value t101549 = p_52068; ({ const Value t101550[] = {Value(toStr(get(v_52071, NM(1119), SITE(67015)))), Value((-45.5)), Value(60.0), Value(11.5), I2_52073, ({ Obj* t101551 = object(2); copyInto(t101551, SANS3_51416); t101551->put(NM(1961), Value(25.0)); Value{t101551}; })}; invoke(t101549, NM(2747), SITE(67016), t101550, uint32_t(6)); }); });
(void)({ const Value t101552 = p_52068; ({ const Value t101553[] = {get(v_52071, NM(38), SITE(67017)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101554 = v_52071; ({ const Value t101555[] = {I2_52073, TX(5901)}; invoke(t101554, NM(190), SITE(67018), t101555, uint32_t(2)); }); }), ({ Obj* t101556 = object(2); copyInto(t101556, SANS3_51416); t101556->put(NM(1961), Value(9.0)); Value{t101556}; })}; invoke(t101552, NM(2747), SITE(67019), t101553, uint32_t(6)); }); });
(void)({ const Value t101557 = p_52068; ({ const Value t101558[] = {Value(106.0), Value((-49.0)), ({ const Value t101559[] = {Value(((-120.0) + (240.0 * num(({ const Value t101560[] = {Value((num((truthy(get(v_52071, NM(220), SITE(67021))) ? ({ const Value t101561 = get(t_52072, NM(2711), SITE(67020)); truthy(t101561) ? t101561 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101560, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101559, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101557, NM(1520), SITE(67022), t101558, uint32_t(8)); }); });
(void)({ const Value t101562 = p_52068; ({ const Value t101563[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5902)}; invoke(t101562, NM(349), SITE(67023), t101563, uint32_t(4)); }); });
(void)({ const Value t101564 = p_52068; ({ const Value t101565[] = {Value(106.0), Value(47.0), ({ const Value t101566[] = {Value(((-120.0) + (240.0 * num(({ const Value t101567[] = {Value(((num(({ const Value t101568 = get(t_52072, NM(2710), SITE(67024)); !t101568.none() ? t101568 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101567, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101566, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101564, NM(1520), SITE(67025), t101565, uint32_t(8)); }); });
(void)({ const Value t101569 = p_52068; ({ const Value t101570[] = {Value(106.0), Value(47.0), Value(5.0), TX(5902)}; invoke(t101569, NM(349), SITE(67026), t101570, uint32_t(4)); }); });
(void)({ const Value t101571 = p_52068; ({ const Value t101572[] = {Value((-48.0)), Value(0.0), ({ const Value t101573 = p_52068; ({ const Value t101574[] = {S44_52069, get(v_52071, NM(0), SITE(67027))}; invoke(t101573, NM(1510), SITE(67028), t101574, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(4.0), TX(5885), Value(16.0)}; invoke(t101571, NM(1520), SITE(67029), t101572, uint32_t(8)); }); });
(void)({ const Value t101575 = p_52068; ({ const Value t101576[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101577 = p_52068; ({ const Value t101578[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5903), TX(1916)}; invoke(t101577, NM(335), SITE(67030), t101578, uint32_t(6)); }); })}; invoke(t101575, NM(349), SITE(67031), t101576, uint32_t(4)); }); });
return undefined;
}
// max 2881
Value w7274(const Call& c) { (void)c;     Value r4_52226 = c[0]; 
return Value((std::ceil(((num(r4_52226) * 1.1) / 1000.0)) * 1000.0));
}
// function 3227
Value w7305(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52446 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52451 = c.fn->held_()[3]; const Value hub2_52452 = c.fn->held_()[4];  Value f3_52453 = c[0]; Value i_52454 = c[1]; 
const Value t102496 = listOf(element(get(self, NM(1262), SITE(67557)), i_52454)); Value X_52455 = element(t102496, 0.0); Value y_52456 = element(t102496, 1.0);
(void)({ const Value t102497 = p_52446; ({ const Value t102498[] = {X_52455, y_52456, ({ const Value t102499[] = {Value(((-120.0) + (240.0 * num(({ const Value t102500[] = {f3_52453, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102500, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102499, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52451, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102497, NM(1520), SITE(67558), t102498, uint32_t(9)); }); });
(void)({ const Value t102501 = p_52446; ({ const Value t102502[] = {X_52455, y_52456, Value(5.0), hub2_52452}; invoke(t102501, NM(349), SITE(67559), t102502, uint32_t(4)); }); });
(void)({ const Value t102503 = p_52446; ({ const Value t102504[] = {X_52455, y_52456, Value(5.0), Value(0.7), TX(5957)}; invoke(t102503, NM(48), SITE(67560), t102504, uint32_t(5)); }); });
return undefined;
}
// function 4313
Value w7356(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52757 = c.fn->held_()[0];  Value k_52758 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52758), NM(1145), SITE(68002)), place9_52757));
}
// weave 4748
Value w7405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53087 = c[0]; Value t_53088 = c[1]; Value w_53089 = c[2]; Value h4_53090 = c[3]; Value t103727 = c[4]; if (t103727.undef()) t103727 = Value(4.0); Value k_53091 = t103727; 
Value x_53092 = get(self, NM(7), SITE(68323));
(void)({ const Value t103728 = x_53092; invoke(t103728, NM(35), SITE(68324), nullptr, uint32_t(0)); });
(void)({ const Value t103729 = x_53092; invoke(t103729, NM(121), SITE(68325), nullptr, uint32_t(0)); });
(void)({ const Value t103730 = self; ({ const Value t103731[] = {l_53087, t_53088, w_53089, h4_53090, TX(685)}; invoke(t103730, NM(120), SITE(68326), t103731, uint32_t(5)); }); });
{ double j_53093 = 0.0;
for (; less(Value((j_53093 * num(k_53091))), h4_53090, 0); (j_53093 = (j_53093 + 1.0))) {
{ double i_53094 = double(i32(j_53093) & i32(1.0));
for (; less(Value((i_53094 * num(k_53091))), w_53089, 0); (void)(i_53094 = (i_53094 + 2.0))) {
(void)({ const Value t103734 = self; ({ const Value t103735[] = {add(l_53087, Value((i_53094 * num(k_53091)))), add(t_53088, Value((j_53093 * num(k_53091)))), k_53091, k_53091, (truthy(double(i32(j_53093) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103734, NM(120), SITE(68327), t103735, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103736 = x_53092; invoke(t103736, NM(40), SITE(68328), nullptr, uint32_t(0)); });
return undefined;
}
// zone 4834
Value w7409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53113 = c[0]; Value f3_53114 = c[1]; Value t_53115 = c[2]; Value r4_53116 = c[3]; Value w_53117 = c[4]; Value c2_53118 = c[5]; 
(void)({ const Value t103839 = self; ({ const Value t103840[] = {get(S44_53113, NM(7), SITE(68393)), get(S44_53113, NM(8), SITE(68394)), r4_53116, w_53117, c2_53118, ({ const Value t103841 = self; ({ const Value t103842[] = {S44_53113, f3_53114}; invoke(t103841, NM(1510), SITE(68395), t103842, uint32_t(2)); }); }), ({ const Value t103843 = self; ({ const Value t103844[] = {S44_53113, t_53115}; invoke(t103843, NM(1510), SITE(68396), t103844, uint32_t(2)); }); })}; invoke(t103839, NM(48), SITE(68397), t103840, uint32_t(7)); }); });
return undefined;
}
// crystal 4929
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53218 = c[0]; 
Value h4_53219 = ({ const Value t104019[] = {q2_53218}; call(G.hue_149, undefined, t104019, uint32_t(1)); });
return Value((((({ Value t104020 = get(h4_53219, NM(127), SITE(68527)); (num(t104020) - num(get(h4_53219, NM(61), SITE(68528)))); }) >= 6.0) && (({ Value t104021 = get(h4_53219, NM(127), SITE(68529)); (num(t104021) - num(get(h4_53219, NM(129), SITE(68530)))); }) >= 7.0)) && less(get(h4_53219, NM(117), SITE(68531)), Value(0.4), 1)));
}
// function 6221
Value w7540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53796 = c.fn->held_()[0];  Value i_53802 = c[0]; Value f3_53803 = c[1]; 
return ({ const Value t105980 = self; ({ const Value t105981[] = {p_53796, f3_53803, TX(6527)}; invoke(t105980, NM(433), SITE(69765), t105981, uint32_t(3)); }); });
}
// pos 6589
Value w7590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53988 = c[0]; Value r4_53989 = c[1]; 
Value f3_53990 = ({ const Value t106495[] = {Value((num(r4_53989) / num(get(S44_53988, NM(130), SITE(70108)))))}; call(G.clamp2_136, undefined, t106495, uint32_t(1)); });
return listed({({ const Value t106496 = self; ({ const Value t106497[] = {f3_53990}; invoke(t106496, NM(481), SITE(70109), t106497, uint32_t(1)); }); }), Value((num(({ const Value t106498 = self; ({ const Value t106499[] = {f3_53990}; invoke(t106498, NM(807), SITE(70110), t106499, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// back 6611
Value w7593(const Call& c) { (void)c; Value self = c.self;    Value p_53997 = c[0]; Value S44_53998 = c[1]; 
(void)({ const Value t106515 = p_53997; ({ const Value t106516[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106517 = p_53997; ({ const Value t106518[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106517, NM(312), SITE(70125), t106518, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106515, NM(509), SITE(70126), t106516, uint32_t(5)); }); });
(void)({ const Value t106519 = p_53997; ({ const Value t106520[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106521 = p_53997; ({ const Value t106522[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106521, NM(335), SITE(70127), t106522, uint32_t(6)); }); }), TX(6623)}; invoke(t106519, NM(509), SITE(70128), t106520, uint32_t(4)); }); });
(void)({ const Value t106523 = p_53997; ({ const Value t106524[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106523, NM(488), SITE(70129), t106524, uint32_t(8)); }); });
double n3_53999 = ({ Value t106525 = get(S44_53998, NM(130), SITE(70130)); (num(t106525) / num(get(S44_53998, NM(2770), SITE(70131)))); });
(void)({ const Value t106526 = p_53997; ({ const Value t106527[] = {({ const Value t106528 = self; ({ const Value t106529[] = {Value(({ Value t106530 = get(S44_53998, NM(24), SITE(70132)); (num(t106530) / num(get(S44_53998, NM(130), SITE(70133)))); }))}; invoke(t106528, NM(481), SITE(70134), t106529, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106531 = self; ({ const Value t106532[] = {Value(({ Value t106533 = get(S44_53998, NM(24), SITE(70135)); (num(t106533) / num(get(S44_53998, NM(130), SITE(70136)))); }))}; invoke(t106531, NM(481), SITE(70137), t106532, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106526, NM(120), SITE(70138), t106527, uint32_t(5)); }); });
{ double i_54001 = 0.0;
for (; (i_54001 <= (n3_53999 * 5.0)); (i_54001 = (i_54001 + 1.0))) {
{
double f3_54002 = ((i_54001 / n3_53999) / 5.0); bool b_54003 = (Jmod(i_54001, 5.0) == 0.0);
(void)({ const Value t106535 = p_53997; ({ const Value t106536[] = {TX(6626), Value((b_54003 ? 2.4 : 1.1)), ({ const Value t106537 = self; ({ const Value t106538[] = {Value(f3_54002)}; invoke(t106537, NM(481), SITE(70139), t106538, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106539 = self; ({ const Value t106540[] = {Value(f3_54002)}; invoke(t106539, NM(481), SITE(70140), t106540, uint32_t(1)); }); }), Value((b_54003 ? (-25.0) : (-20.0)))}; invoke(t106535, NM(49), SITE(70141), t106536, uint32_t(6)); }); });
}
} }
Value e_54000 = ({ const Value t106541 = p_53997; ({ const Value t106542[] = {S44_53998, Value((264.0 / n3_53999)), Value(12.0), Value(1.02)}; invoke(t106541, NM(529), SITE(70142), t106542, uint32_t(4)); }); });
{ Value i_54004 = Value(0.0);
for (; less(i_54004, Value(n3_53999), 2); (void)(i_54004 = add(i_54004, e_54000))) {
(void)({ const Value t106544 = p_53997; ({ const Value t106545[] = {Value(({ double t106547 = ({ Value t106546 = i_54004; (num(t106546) * num(get(S44_53998, NM(2770), SITE(70143)))); }); (t106547 / num(get(S44_53998, NM(2750), SITE(70144)))); })), ({ const Value t106548 = self; ({ const Value t106549[] = {Value((num(i_54004) / n3_53999))}; invoke(t106548, NM(481), SITE(70145), t106549, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106551 = ((264.0 / n3_53999) * num(e_54000)); (t106551 / num(lengthOf(Value(toStr(Value(({ Value t106550 = get(S44_53998, NM(130), SITE(70146)); (num(t106550) / num(get(S44_53998, NM(2750), SITE(70147)))); })))), SITE(70148)))); }) * 0.92))), (({ double t106553 = ({ Value t106552 = i_54004; (num(t106552) * num(get(S44_53998, NM(2770), SITE(70149)))); }); less(Value(t106553), get(S44_53998, NM(24), SITE(70150)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1272), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106544, NM(2747), SITE(70151), t106545, uint32_t(6)); }); });
} }
(void)({ const Value t106554 = p_53997; ({ const Value t106555[] = {add(TX(6627), get(S44_53998, NM(2750), SITE(70152))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1373), {TX(5979)})}; invoke(t106554, NM(440), SITE(70153), t106555, uint32_t(6)); }); });
(void)({ const Value t106556 = p_53997; ({ const Value t106557[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106556, NM(488), SITE(70154), t106557, uint32_t(7)); }); });
(void)({ const Value t106558 = p_53997; ({ const Value t106559[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106558, NM(488), SITE(70155), t106559, uint32_t(7)); }); });
return undefined;
}
// each 7033
Value w7635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54216 = c[0]; Value L5_54217 = c[1]; Value f3_54218 = c[2]; 
(void)({ const Value t107104 = get(L5_54217, NM(2781), SITE(70575)); ({ const Value t107105[] = {Value(function(w7636, "", 2, {x_54216, f3_54218, self}, 2))}; invoke(t107104, NM(21), SITE(70576), t107105, uint32_t(1)); }); });
return undefined;
}
// v 7505
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value t_54475 = c[0]; 
return Value((truthy(get(t_54475, NM(2543), SITE(71322))) ? 13.9 : (truthy(({ const Value t107770[] = {t_54475}; call(G.lit_238, undefined, t107770, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// tx 7527
Value w7690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54499 = c[0]; Value x_54500 = c[1]; Value y_54501 = c[2]; Value h4_54502 = c[3]; Value c2_54503 = c[4]; Value t107783 = c[5]; if (t107783.undef()) t107783 = TX(11); Value al_54504 = t107783; Value t107784 = c[6]; if (t107784.undef()) t107784 = Value(600.0); Value w_54505 = t107784; Value t107785 = c[7]; if (t107785.undef()) t107785 = Value(1.0); Value sx_54506 = t107785; 
if (({ double t107786 = (num(h4_54502) * num(get(self, NM(2789), SITE(71328)))); (t107786 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54507 = get(self, NM(7), SITE(71329)); double f3_54508 = (1.0 / 32.0);
(void)({ const Value t107787 = q2_54507; invoke(t107787, NM(35), SITE(71330), nullptr, uint32_t(0)); });
(void)({ const Value t107788 = q2_54507; ({ const Value t107789[] = {x_54500, y_54501}; invoke(t107788, NM(187), SITE(71331), t107789, uint32_t(2)); }); });
(void)({ const Value t107790 = q2_54507; ({ const Value t107791[] = {Value((((num(h4_54502) / 0.7) * f3_54508) * num(sx_54506))), Value(((num(h4_54502) / 0.7) * f3_54508))}; invoke(t107790, NM(188), SITE(71332), t107791, uint32_t(2)); }); });
(void)({ const Value t107792 = glue({w_54505, TX(6716)}); set(q2_54507, NM(26), t107792, SITE(71333)); t107792; });
(void)({ const Value t107793 = al_54504; set(q2_54507, NM(31), t107793, SITE(71334)); t107793; });
(void)({ const Value t107794 = TX(2630); set(q2_54507, NM(1897), t107794, SITE(71335)); t107794; });
(void)({ const Value t107795 = c2_54503; set(q2_54507, NM(27), t107795, SITE(71336)); t107795; });
(void)({ const Value t107796 = q2_54507; ({ const Value t107797[] = {s2_54499, Value(0.0), Value((0.35 * 32.0))}; invoke(t107796, NM(33), SITE(71337), t107797, uint32_t(3)); }); });
(void)({ const Value t107798 = q2_54507; invoke(t107798, NM(40), SITE(71338), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7809
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value p_54628 = c[0]; Value v_54629 = c[1]; 
(void)({ const Value t108002 = p_54628; ({ const Value t108003[] = {get(v_54629, NM(1119), SITE(71511)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t108002, NM(2681), SITE(71512), t108003, uint32_t(5)); }); });
(void)({ const Value t108004 = p_54628; ({ const Value t108005[] = {get(G.U_21, NM(126), SITE(71513)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t108004, NM(2791), SITE(71514), t108005, uint32_t(5)); }); });
(void)({ const Value t108006 = p_54628; ({ const Value t108007[] = {get(v_54629, NM(38), SITE(71515)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t108006, NM(2681), SITE(71516), t108007, uint32_t(5)); }); });
return undefined;
}
// small 8010
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value i_54696 = c[0]; Value C7_54697 = c[1]; 
Value q2_54698 = ({ const Value t108143 = G.minor_230; ({ const Value t108144[] = {i_54696}; invoke(t108143, NM(75), SITE(71632), t108144, uint32_t(1)); }); });
if (!truthy(q2_54698)) {
{
Value D11_54699 = ({ const Value t108145[] = {i_54696, C7_54697}; call(G.chief_236, undefined, t108145, uint32_t(2)); });
(void)({ const Value t108146 = G.minor_230; ({ const Value t108147[] = {i_54696, (q2_54698 = ({ const Value t108151 = ({ const Value t108149 = ({ const Value t108148[] = {i_54696}; call(G.norm_225, undefined, t108148, uint32_t(1)); }); ({ const Value t108150[] = {Value(function(w7742, "", 2, {D11_54699}, 2))}; invoke(t108149, NM(70), SITE(71633), t108150, uint32_t(1)); }); }); ({ const Value t108152[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t108151, NM(16), SITE(71634), t108152, uint32_t(1)); }); }))}; invoke(t108146, NM(76), SITE(71635), t108147, uint32_t(2)); }); });
}
}
return q2_54698;
}
// function 8641
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55096 = c[0]; 
return ({ const Value t109175 = self; ({ const Value t109176[] = {TX(6814), Value(toStr(({ const Value t109180 = ({ Value t109178; t109178 = ({ const Value t109179 = get(e_55096, NM(2836), SITE(72656)); if (t109179.none()) goto L109177; get(t109179, NM(1620), SITE(72657)); }); L109177: t109178; }); truthy(t109180) ? t109180 : get(e_55096, NM(2836), SITE(72658)); })))}; invoke(t109175, NM(2832), SITE(72659), t109176, uint32_t(2)); }); });
}
// draw 8982
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55228 = c[0]; Value b_55229 = c[1]; Value L5_55230 = c[2]; Value soil_55231 = c[3]; Value hor_55232 = c[4]; Value t109604 = c[5]; if (t109604.undef()) t109604 = TX(2); Value name_55233 = t109604; Value t109605 = c[6]; if (t109605.undef()) t109605 = Value(1.0); Value seed2_55234 = t109605; Value t109606 = c[7]; if (t109606.undef()) t109606 = ({ Value t109607 = get(b_55229, NM(8), SITE(73068)); add(t109607, Value((num(get(b_55229, NM(140), SITE(73069))) * 0.5))); }); Value mid6_55235 = t109606; 
if (less(get(self, NM(152), SITE(73070)), Value(0.0), 2)) {
return undefined;
}
double a2_55236 = ({ double t109609 = ({ Value t109608 = get(self, NM(152), SITE(73071)); (num(t109608) * num(get(self, NM(152), SITE(73072)))); }); (t109609 * (3.0 - (2.0 * num(get(self, NM(152), SITE(73073)))))); }); Value top3_55237 = ({ const Value t109610[] = {({ const Value t109614 = ({ Value t109612; t109612 = ({ const Value t109613 = L5_55230; if (t109613.none()) goto L109611; get(t109613, NM(13), SITE(73074)); }); L109611: t109612; }); truthy(t109614) ? t109614 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109610, uint32_t(3)); }); Value low9_55238 = ({ const Value t109615[] = {({ const Value t109619 = ({ Value t109617; t109617 = ({ const Value t109618 = L5_55230; if (t109618.none()) goto L109616; get(t109618, NM(506), SITE(73075)); }); L109616: t109617; }); truthy(t109619) ? t109619 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109615, uint32_t(3)); }); Value g_55239 = ({ const Value t109620[] = {({ const Value t109621 = soil_55231; truthy(t109621) ? t109621 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109620, uint32_t(3)); }); Value y_55240 = ({ Value t109622 = get(b_55229, NM(8), SITE(73076)); add(t109622, Value((num(get(b_55229, NM(140), SITE(73077))) * num(hor_55232)))); });
Value all6_55242 = ({ Value t109624 = get(b_55229, NM(140), SITE(73078)); add(t109624, ({ const Value t109623 = get(b_55229, NM(394), SITE(73079)); truthy(t109623) ? t109623 : Value(0.0); })); });
(void)({ const Value t109625 = x_55228; invoke(t109625, NM(35), SITE(73080), nullptr, uint32_t(0)); });
(void)({ const Value t109626 = x_55228; invoke(t109626, NM(119), SITE(73081), nullptr, uint32_t(0)); });
(void)({ const Value t109627 = x_55228; ({ const Value t109628[] = {get(b_55229, NM(7), SITE(73082)), get(b_55229, NM(8), SITE(73083)), get(b_55229, NM(4), SITE(73084)), all6_55242}; invoke(t109627, NM(120), SITE(73085), t109628, uint32_t(4)); }); });
(void)({ const Value t109629 = x_55228; invoke(t109629, NM(121), SITE(73086), nullptr, uint32_t(0)); });
Value q2_55243 = ({ const Value t109630 = x_55228; ({ const Value t109631[] = {Value(0.0), get(b_55229, NM(8), SITE(73087)), Value(0.0), ({ Value t109632 = get(b_55229, NM(8), SITE(73088)); add(t109632, get(b_55229, NM(140), SITE(73089))); })}; invoke(t109630, NM(301), SITE(73090), t109631, uint32_t(4)); }); }); double h4_55244 = Jmin(0.96, Jmax(0.06, num(hor_55232)));
for (Walk t109633(listed({listed({Value(0.0), top3_55237}), listed({Value((h4_55244 * 0.62)), ({ const Value t109635[] = {top3_55237, low9_55238, Value(0.55)}; call(G.mixc_260, undefined, t109635, uint32_t(3)); })}), listed({Value((h4_55244 * 0.9)), low9_55238}), listed({Value(Jmin(1.0, (h4_55244 + 0.07))), ({ const Value t109636[] = {low9_55238, g_55239, Value(0.62)}; call(G.mixc_260, undefined, t109636, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55244 + 0.2))), g_55239}), listed({Value(1.0), ({ const Value t109637[] = {g_55239, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109637, uint32_t(3)); })})})); t109633.next();) { const Value t109634 = listOf(t109633.now()); Value p_55249 = element(t109634, 0.0); Value c2_55250 = element(t109634, 1.0);
(void)({ const Value t109638 = q2_55243; ({ const Value t109639[] = {Value(Jmin(1.0, num(p_55249))), ({ const Value t109640[] = {c2_55250, Value(a2_55236)}; call(G.rgb2_261, undefined, t109640, uint32_t(2)); })}; invoke(t109638, NM(45), SITE(73091), t109639, uint32_t(2)); }); });
}
(void)({ const Value t109641 = q2_55243; set(x_55228, NM(27), t109641, SITE(73092)); t109641; });
(void)({ const Value t109642 = x_55228; ({ const Value t109643[] = {get(b_55229, NM(7), SITE(73093)), get(b_55229, NM(8), SITE(73094)), get(b_55229, NM(4), SITE(73095)), all6_55242}; invoke(t109642, NM(46), SITE(73096), t109643, uint32_t(4)); }); });
double R6_55245 = Jmin(num(get(b_55229, NM(4), SITE(73097))), 520.0);
{ double n3_55258 = 0.0;
for (; (n3_55258 < 4.0); (n3_55258 = (n3_55258 + 1.0))) {
(void)({ Value t109650 = ({ Value t109647 = get(b_55229, NM(7), SITE(73098)); add(t109647, Value((({ Value t109646 = get(b_55229, NM(4), SITE(73099)); (num(t109646) * ({ double t109645 = n3_55258; (t109645 + f7872(n3_55258, seed2_55234)); })); }) / 4.0))); }); double t109651 = (num(y_55240) - ({ double t109648 = (num(get(b_55229, NM(140), SITE(73100))) * h4_55244); (t109648 * (0.25 + (0.5 * f7872((n3_55258 + 9.0), seed2_55234)))); })); double t109652 = (R6_55245 * (0.24 + (0.2 * f7872((n3_55258 + 5.0), seed2_55234)))); f7873(t109650, Value(t109651), t109652, (R6_55245 * 0.06), ({ const Value t109649[] = {low9_55238, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109649, uint32_t(3)); }), 0.22, x_55228, a2_55236); });
} }
{ double n3_55259 = 0.0;
for (; (n3_55259 < 7.0); (n3_55259 = (n3_55259 + 1.0))) {
(void)({ Value t109658 = ({ Value t109656 = get(b_55229, NM(7), SITE(73101)); add(t109656, Value((({ Value t109655 = get(b_55229, NM(4), SITE(73102)); (num(t109655) * ({ double t109654 = n3_55259; (t109654 + f7872((n3_55259 + 20.0), seed2_55234)); })); }) / 7.0))); }); Value t109659 = add(y_55240, Value(((R6_55245 * 0.008) * n3_55259))); double t109660 = (R6_55245 * (0.13 + (0.15 * f7872((n3_55259 + 30.0), seed2_55234)))); double t109661 = (R6_55245 * (0.035 + (0.05 * f7872((n3_55259 + 40.0), seed2_55234)))); f7873(t109658, t109659, t109660, t109661, ({ const Value t109657[] = {g_55239, (truthy(double(i32(n3_55259) & i32(1.0))) ? G.NIGHT_262 : low9_55238), Value((0.28 + (0.25 * f7872((n3_55259 + 50.0), seed2_55234))))}; call(G.mixc_260, undefined, t109657, uint32_t(3)); }), 0.7, x_55228, a2_55236); });
} }
{ double n3_55260 = 0.0;
for (; (n3_55260 < 5.0); (n3_55260 = (n3_55260 + 1.0))) {
(void)({ Value t109668 = ({ Value t109664 = get(b_55229, NM(7), SITE(73103)); add(t109664, Value(({ Value t109663 = get(b_55229, NM(4), SITE(73104)); (num(t109663) * f7872((n3_55260 + 60.0), seed2_55234)); }))); }); Value t109669 = add(y_55240, Value(({ double t109666 = (num(({ Value t109665 = get(b_55229, NM(8), SITE(73105)); add(t109665, get(b_55229, NM(140), SITE(73106))); })) - num(y_55240)); (t109666 * (0.3 + (0.6 * f7872((n3_55260 + 70.0), seed2_55234)))); }))); double t109670 = (R6_55245 * (0.22 + (0.2 * f7872((n3_55260 + 80.0), seed2_55234)))); double t109671 = (R6_55245 * (0.05 + (0.05 * f7872((n3_55260 + 90.0), seed2_55234)))); f7873(t109668, t109669, t109670, t109671, ({ const Value t109667[] = {g_55239, (truthy(double(i32(n3_55260) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109667, uint32_t(3)); }), 0.5, x_55228, a2_55236); });
} }
if (truthy(name_55233)) {
{
(void)({ const double t109672 = a2_55236; set(x_55228, NM(30), Value(t109672), SITE(73107)); t109672; });
(void)({ const Value t109673 = TX(11); set(x_55228, NM(31), t109673, SITE(73108)); t109673; });
(void)({ const Value t109674 = TX(2630); set(x_55228, NM(1897), t109674, SITE(73109)); t109674; });
(void)({ const Value t109676 = ({ const Value t109675[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109675, uint32_t(2)); }); set(x_55228, NM(26), t109676, SITE(73110)); t109676; });
(void)({ const Value t109677 = TX(6826); set(x_55228, NM(37), t109677, SITE(73111)); t109677; });
(void)({ const double t109678 = 8.0; set(x_55228, NM(25), Value(t109678), SITE(73112)); t109678; });
(void)({ const Value t109679 = TX(4409); set(x_55228, NM(27), t109679, SITE(73113)); t109679; });
(void)({ const Value t109680 = x_55228; ({ const Value t109681[] = {name_55233, ({ Value t109682 = get(b_55229, NM(7), SITE(73114)); add(t109682, Value((num(get(b_55229, NM(4), SITE(73115))) / 2.0))); }), Value((num(mid6_55235) - 12.0))}; invoke(t109680, NM(33), SITE(73116), t109681, uint32_t(3)); }); });
}
}
(void)({ const Value t109683 = x_55228; invoke(t109683, NM(40), SITE(73117), nullptr, uint32_t(0)); });
return undefined;
}
// stray 10646
Value w7994(const Call& c) { Globals& G = *now_; (void)c;     Value o_55977 = c[0]; Value town2_55978 = c[1]; 
return Value((!truthy(town2_55978) && equal(({ const Value t111008[] = {o_55977}; call(G.carried_394, undefined, t111008, uint32_t(1)); }), TX(87))));
}
// front 11253
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56277 = c[0]; 
(void)({ const Value t111504[] = {P15_56277, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111504, uint32_t(3)); });
return undefined;
}
// spare 12137
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56507 = c[0]; Value x_56508 = c[1]; Value y_56509 = c[2]; Value r4_56510 = c[3]; Value t112255 = c[4]; if (t112255.undef()) t112255 = TX(152); Value hub2_56511 = t112255; 
(void)({ const Value t112256 = P15_56507; ({ const Value t112257[] = {({ const Value t112258[] = {x_56508, y_56509, r4_56510}; call(G.ov3_446, undefined, t112258, uint32_t(3)); }), TX(154)}; invoke(t112256, NM(116), SITE(74412), t112257, uint32_t(2)); }); });
(void)({ const Value t112259 = P15_56507; ({ const Value t112260[] = {({ const Value t112261[] = {x_56508, y_56509, Value((num(r4_56510) * 0.97))}; call(G.ov3_446, undefined, t112261, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t112259, NM(117), SITE(74413), t112260, uint32_t(4)); }); });
(void)({ const Value t112262 = P15_56507; ({ const Value t112263[] = {({ const Value t112264[] = {x_56508, y_56509, Value((num(r4_56510) * 0.8))}; call(G.ov3_446, undefined, t112264, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t112262, NM(117), SITE(74414), t112263, uint32_t(4)); }); });
(void)({ const Value t112265 = P15_56507; ({ const Value t112266[] = {({ const Value t112267[] = {x_56508, y_56509, Value((num(r4_56510) * 0.6))}; call(G.ov3_446, undefined, t112267, uint32_t(3)); }), hub2_56511}; invoke(t112265, NM(116), SITE(74415), t112266, uint32_t(2)); }); });
(void)({ const Value t112268 = P15_56507; ({ const Value t112269[] = {({ const Value t112270[] = {x_56508, y_56509, Value((num(r4_56510) * 0.6))}; call(G.ov3_446, undefined, t112270, uint32_t(3)); }), Value((num(y_56509) - (num(r4_56510) * 0.6))), add(y_56509, Value((num(r4_56510) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t112268, NM(127), SITE(74416), t112269, uint32_t(4)); }); });
(void)({ const Value t112271 = P15_56507; ({ const Value t112272[] = {({ const Value t112273[] = {x_56508, y_56509, Value((num(r4_56510) * 0.2))}; call(G.ov3_446, undefined, t112273, uint32_t(3)); }), TX(119)}; invoke(t112271, NM(116), SITE(74417), t112272, uint32_t(2)); }); });
{ double i_56512 = 0.0;
for (; (i_56512 < 5.0); (i_56512 = (i_56512 + 1.0))) {
{
double a2_56513 = ((i_56512 * 1.2566) + 0.3);
(void)({ const Value t112275 = P15_56507; ({ const Value t112276[] = {({ const Value t112277[] = {add(x_56508, Value(((std::cos(a2_56513) * num(r4_56510)) * 0.34))), add(y_56509, Value(((std::sin(a2_56513) * num(r4_56510)) * 0.34))), Value((num(r4_56510) * 0.055))}; call(G.ov3_446, undefined, t112277, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t112275, NM(116), SITE(74418), t112276, uint32_t(3)); }); });
}
} }
return undefined;
}
// first 13625
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56755 = c[0]; 
(void)({ const Value t113951[] = {P15_56755, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113951, uint32_t(3)); });
return undefined;
}
// first 13656
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56761 = c[0]; 
(void)({ const Value t113988[] = {P15_56761, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113988, uint32_t(3)); });
(void)({ const Value t113989 = P15_56761; ({ const Value t113990[] = {({ const Value t113991[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113991, uint32_t(5)); }), TX(129)}; invoke(t113989, NM(129), SITE(74890), t113990, uint32_t(2)); }); });
(void)({ const Value t113992 = P15_56761; ({ const Value t113993[] = {({ const Value t113994[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113994, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113992, NM(135), SITE(74891), t113993, uint32_t(4)); }); });
return undefined;
}
// back 13910
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56791 = c[0]; 
Value l_56792 = ({ const Value t114127[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t114127, uint32_t(5)); });
(void)f117(P15_56791, 104.0, 198.0, 312.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t114128 = P15_56791; ({ const Value t114129[] = {l_56792, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t114128, NM(116), SITE(74931), t114129, uint32_t(2)); }); });
(void)({ const Value t114130 = P15_56791; ({ const Value t114131[] = {l_56792, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t114130, NM(127), SITE(74932), t114131, uint32_t(4)); }); });
{ double x_56793 = 8.0;
for (; (x_56793 < 104.0); (void)(x_56793 = (x_56793 + 12.0))) {
(void)({ const Value t114133 = P15_56791; ({ const Value t114134[] = {glue({TX(89), Value(x_56793), TX(7091), Value(x_56793), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t114133, NM(128), SITE(74933), t114134, uint32_t(4)); }); });
} }
(void)({ const Value t114135 = P15_56791; ({ const Value t114136[] = {l_56792, Value(0.9), TX(70), Value(0.7)}; invoke(t114135, NM(117), SITE(74934), t114136, uint32_t(4)); }); });
(void)({ const Value t114137 = P15_56791; ({ const Value t114138[] = {({ const Value t114139[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t114139, uint32_t(5)); }), TX(119)}; invoke(t114137, NM(129), SITE(74935), t114138, uint32_t(2)); }); });
(void)({ const Value t114140 = P15_56791; ({ const Value t114141[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t114140, NM(128), SITE(74936), t114141, uint32_t(4)); }); });
(void)f131(P15_56791, 92.0, made(SHAPE(1315), {Value(104.0)}));
(void)({ const Value t114142[] = {P15_56791, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t114142, uint32_t(3)); });
(void)({ const Value t114143 = P15_56791; ({ const Value t114144[] = {({ const Value t114145[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t114145, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t114143, NM(129), SITE(74937), t114144, uint32_t(2)); }); });
return undefined;
}
// back 14497
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56919 = c[0]; 
(void)({ const Value t114735 = P15_56919; ({ const Value t114736[] = {({ const Value t114737[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114737, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114735, NM(131), SITE(75127), t114736, uint32_t(4)); }); });
(void)f117(P15_56919, 121.0, 132.0, 395.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56920 = 150.0;
for (; (y_56920 < 390.0); (void)(y_56920 = (y_56920 + 22.0))) {
(void)({ const Value t114739 = P15_56919; ({ const Value t114740[] = {glue({TX(7074), Value(y_56920), TX(7075), Value((y_56920 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114739, NM(128), SITE(75128), t114740, uint32_t(4)); }); });
} }
(void)f118(P15_56919, 128.0, undefined);
(void)({ const Value t114741[] = {P15_56919, Value(138.0)}; call(G.sheets_522, undefined, t114741, uint32_t(2)); });
(void)({ const Value t114742[] = {P15_56919, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114742, uint32_t(3)); });
return undefined;
}
// wire 15372
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57101 = c[0]; Value x_57102 = c[1]; Value r4_57103 = c[2]; Value w_57104 = c[3]; 
Value d_57105 = ({ const Value t115926[] = {Value((num(x_57102) - (num(w_57104) / 2.0))), Value(0.0), add(x_57102, Value((num(w_57104) / 2.0))), Value((2.0 * num(r4_57103))), Value((num(w_57104) * 0.3))}; call(G.bx3_445, undefined, t115926, uint32_t(5)); });
(void)({ const Value t115927 = P15_57101; ({ const Value t115928[] = {d_57105, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115927, NM(129), SITE(75577), t115928, uint32_t(2)); }); });
(void)({ const Value t115929 = P15_57101; ({ const Value t115930[] = {d_57105, Value(0.0), Value((2.0 * num(r4_57103))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115929, NM(135), SITE(75578), t115930, uint32_t(4)); }); });
{ double i_57106 = 0.0;
for (; (i_57106 < 9.0); (i_57106 = (i_57106 + 1.0))) {
{
Value y_57107 = ({ const Value t115932[] = {Value(2.0), Value(((2.0 * num(r4_57103)) - 6.0)), Value((i_57106 / 8.0))}; call(G.I_443, undefined, t115932, uint32_t(3)); });
(void)({ const Value t115933 = P15_57101; ({ const Value t115934[] = {glue({TX(89), Value(((num(x_57102) - (num(w_57104) / 2.0)) + 1.0)), TX(1), ({ const Value t115935[] = {y_57107}; call(G.N2_442, undefined, t115935, uint32_t(1)); }), TX(69), x_57102, TX(1), ({ const Value t115936[] = {add(y_57107, Value(5.0))}; call(G.N2_442, undefined, t115936, uint32_t(1)); }), TX(69), Value((num(add(x_57102, Value((num(w_57104) / 2.0)))) - 1.0)), TX(1), ({ const Value t115937[] = {y_57107}; call(G.N2_442, undefined, t115937, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115933, NM(128), SITE(75579), t115934, uint32_t(4)); }); });
}
} }
(void)({ const Value t115938 = P15_57101; ({ const Value t115939[] = {d_57105, Value(0.7), TX(70), Value(0.8)}; invoke(t115938, NM(128), SITE(75580), t115939, uint32_t(4)); }); });
return undefined;
}
// nose 15594
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57139 = c[0]; 
(void)({ Value t116148 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57139, t116148, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_57140 = ({ const Value t116149[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t116149, uint32_t(6)); });
(void)({ const Value t116150 = P15_57139; ({ const Value t116151[] = {n3_57140, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116150, NM(127), SITE(75650), t116151, uint32_t(4)); }); });
(void)({ const Value t116152 = P15_57139; ({ const Value t116153[] = {n3_57140, Value(0.6), TX(123), Value(0.6)}; invoke(t116152, NM(117), SITE(75651), t116153, uint32_t(4)); }); });
(void)({ const Value t116154 = P15_57139; ({ const Value t116155[] = {({ const Value t116156[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t116156, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116154, NM(116), SITE(75652), t116155, uint32_t(2)); }); });
(void)({ const Value t116157[] = {P15_57139, TX(117), ({ const Value t116158[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t116158, uint32_t(5)); })}; call(G.strip_564, undefined, t116157, uint32_t(3)); });
(void)({ const Value t116159[] = {P15_57139, TX(143), ({ const Value t116160[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t116160, uint32_t(5)); })}; call(G.strip_564, undefined, t116159, uint32_t(3)); });
(void)({ const Value t116161 = P15_57139; ({ const Value t116162[] = {({ const Value t116163[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t116163, uint32_t(5)); }), TX(165)}; invoke(t116161, NM(116), SITE(75653), t116162, uint32_t(2)); }); });
(void)({ const Value t116164[] = {P15_57139, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7286, undefined, t116164, uint32_t(6)); });
return undefined;
}
// g 15803
Value f8417(Value P15_57184, Value e_57186, Value back6_57185) { Globals& G = *now_; 
(void)({ const Value t116352 = P15_57184; ({ const Value t116353[] = {e_57186, (truthy(back6_57185) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116352, NM(116), SITE(75709), t116353, uint32_t(2)); }); });
(void)({ const Value t116354 = P15_57184; ({ const Value t116355[] = {e_57186, Value(183.0), Value(245.0), (truthy(back6_57185) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116354, NM(127), SITE(75710), t116355, uint32_t(4)); }); });
for (Walk t116356(listed({Value(0.7), Value(0.4)})); t116356.next();) { Value q2_57188 = t116356.now();
(void)({ const Value t116357 = P15_57184; ({ const Value t116358[] = {({ const Value t116359[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57188))), Value((31.0 * num(q2_57188)))}; call(G.ov3_446, undefined, t116359, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116357, NM(117), SITE(75711), t116358, uint32_t(4)); }); });
}
{ double i_57189 = 0.0;
for (; (i_57189 < 6.0); (i_57189 = (i_57189 + 1.0))) {
(void)({ const Value t116361 = P15_57184; ({ const Value t116362[] = {glue({TX(7233), ({ const Value t116363[] = {Value(((-50.0) + (33.0 * std::cos((i_57189 * 1.047)))))}; call(G.N2_442, undefined, t116363, uint32_t(1)); }), TX(1), ({ const Value t116364[] = {Value((214.0 + (31.0 * std::sin((i_57189 * 1.047)))))}; call(G.N2_442, undefined, t116364, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116361, NM(117), SITE(75712), t116362, uint32_t(4)); }); });
} }
(void)({ const Value t116365 = P15_57184; ({ const Value t116366[] = {e_57186, Value(0.8), TX(70), Value(0.7)}; invoke(t116365, NM(117), SITE(75713), t116366, uint32_t(4)); }); });
return undefined;
}
// back 15862
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57199 = c[0]; 
(void)({ const Value t116411[] = {P15_57199, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116411, uint32_t(5)); });
(void)({ const Value t116412 = P15_57199; ({ const Value t116413[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116412, NM(117), SITE(75728), t116413, uint32_t(4)); }); });
(void)({ const Value t116414[] = {P15_57199, ({ const Value t116415[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116415, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116414, uint32_t(5)); });
(void)({ const Value t116416 = P15_57199; ({ const Value t116417[] = {({ const Value t116418[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116418, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116416, NM(117), SITE(75729), t116417, uint32_t(4)); }); });
(void)({ const Value t116419[] = {P15_57199, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116419, uint32_t(6)); });
(void)({ const Value t116420[] = {P15_57199, TX(60), ({ const Value t116421[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116421, uint32_t(5)); })}; call(G.strip_564, undefined, t116420, uint32_t(3)); });
(void)({ const Value t116422[] = {P15_57199, TX(143), ({ const Value t116423[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116423, uint32_t(5)); })}; call(G.strip_564, undefined, t116422, uint32_t(3)); });
(void)({ const Value t116424 = P15_57199; ({ const Value t116425[] = {TX(287), ({ const Value t116426[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116426, uint32_t(5)); })}; invoke(t116424, NM(133), SITE(75730), t116425, uint32_t(2)); }); });
(void)({ const Value t116427[] = {P15_57199, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7286, undefined, t116427, uint32_t(6)); });
(void)({ const Value t116428 = P15_57199; ({ const Value t116429[] = {TX(144), ({ const Value t116430[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116430, uint32_t(5)); })}; invoke(t116428, NM(133), SITE(75731), t116429, uint32_t(2)); }); });
(void)({ const Value t116431 = P15_57199; ({ const Value t116432[] = {({ const Value t116433[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116433, uint32_t(4)); }), TX(119)}; invoke(t116431, NM(129), SITE(75732), t116432, uint32_t(2)); }); });
return undefined;
}
// function 16032
Value w8436(const Call& c) { (void)c;   const Value P15_57231 = c.fn->held_()[0];   
return f132(P15_57231, 138.0, 150.0, 80.0);
}
// bonnet 16562
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57355 = c[0]; 
Value d_57356 = ({ const Value t117417[] = {TX(7408)}; call(G.s_576, undefined, t117417, uint32_t(1)); });
(void)({ const Value t117418 = P15_57355; ({ const Value t117419[] = {d_57356}; invoke(t117418, NM(116), SITE(76050), t117419, uint32_t(1)); }); });
(void)({ const Value t117420 = P15_57355; ({ const Value t117421[] = {d_57356, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117420, NM(127), SITE(76051), t117421, uint32_t(4)); }); });
(void)({ const Value t117422 = P15_57355; ({ const Value t117423[] = {({ const Value t117424[] = {TX(7409)}; call(G.s_576, undefined, t117424, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117422, NM(117), SITE(76052), t117423, uint32_t(4)); }); });
(void)({ const Value t117425 = P15_57355; ({ const Value t117426[] = {({ const Value t117427[] = {TX(7410)}; call(G.s_576, undefined, t117427, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117425, NM(117), SITE(76053), t117426, uint32_t(4)); }); });
return undefined;
}
// v 16945
Value f8491(Value q2_57433, Value x_57427, Value z_57429, Value y_57428) { Globals& G = *now_; 
return ({ const Value t118304[] = {add(({ const Value t118309 = ({ const Value t118307 = ({ const Value t118305 = q2_57433; ({ const Value t118306[] = {TX(67)}; invoke(t118305, NM(20), SITE(76355), t118306, uint32_t(1)); }); }); ({ const Value t118308[] = {Value(function(w8492, "", 1, {x_57427, z_57429, y_57428}, 2))}; invoke(t118307, NM(16), SITE(76356), t118308, uint32_t(1)); }); }); ({ const Value t118310[] = {TX(67)}; invoke(t118309, NM(17), SITE(76357), t118310, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118304, uint32_t(1)); });
}
// draw 16980
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57442 = c[0]; 
Value R6_57443 = ({ const Value t118320[] = {TX(7612)}; call(G.m_577, undefined, t118320, uint32_t(1)); });
(void)({ const Value t118321 = P15_57442; ({ const Value t118322[] = {R6_57443, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t118321, NM(117), SITE(76363), t118322, uint32_t(4)); }); });
(void)({ const Value t118323 = P15_57442; ({ const Value t118324[] = {R6_57443, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t118323, NM(117), SITE(76364), t118324, uint32_t(4)); }); });
(void)({ const Value t118325 = P15_57442; ({ const Value t118326[] = {({ const Value t118327[] = {TX(7613)}; call(G.s_576, undefined, t118327, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118325, NM(128), SITE(76365), t118326, uint32_t(4)); }); });
(void)({ const Value t118328 = P15_57442; ({ const Value t118329[] = {({ const Value t118330[] = {TX(7614)}; call(G.s_576, undefined, t118330, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118328, NM(129), SITE(76366), t118329, uint32_t(2)); }); });
(void)({ const Value t118331 = P15_57442; ({ const Value t118332[] = {({ const Value t118333[] = {TX(7615)}; call(G.s_576, undefined, t118333, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t118331, NM(129), SITE(76367), t118332, uint32_t(2)); }); });
(void)({ const Value t118334 = P15_57442; ({ const Value t118335[] = {({ const Value t118336[] = {TX(7615)}; call(G.s_576, undefined, t118336, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t118334, NM(128), SITE(76368), t118335, uint32_t(4)); }); });
(void)({ const Value t118337 = P15_57442; ({ const Value t118338[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t118337, NM(128), SITE(76369), t118338, uint32_t(4)); }); });
(void)({ const Value t118339 = P15_57442; ({ const Value t118340[] = {({ const Value t118341[] = {TX(7617)}; call(G.s_576, undefined, t118341, uint32_t(1)); }), TX(70)}; invoke(t118339, NM(129), SITE(76370), t118340, uint32_t(2)); }); });
(void)({ const Value t118342 = P15_57442; ({ const Value t118343[] = {({ const Value t118344[] = {TX(7618)}; call(G.s_576, undefined, t118344, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118342, NM(116), SITE(76371), t118343, uint32_t(2)); }); });
(void)({ const Value t118345 = P15_57442; ({ const Value t118346[] = {({ const Value t118347[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118347, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118345, NM(116), SITE(76372), t118346, uint32_t(2)); }); });
(void)({ const Value t118348 = P15_57442; ({ const Value t118349[] = {({ const Value t118350[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118350, uint32_t(5)); }), TX(59)}; invoke(t118348, NM(116), SITE(76373), t118349, uint32_t(2)); }); });
Value H7_57444 = ({ const Value t118351[] = {TX(7619)}; call(G.m_577, undefined, t118351, uint32_t(1)); });
(void)({ const Value t118352 = P15_57442; ({ const Value t118353[] = {H7_57444, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118352, NM(116), SITE(76374), t118353, uint32_t(2)); }); });
(void)({ const Value t118354 = P15_57442; ({ const Value t118355[] = {H7_57444, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118354, NM(127), SITE(76375), t118355, uint32_t(4)); }); });
(void)({ const Value t118356 = P15_57442; ({ const Value t118357[] = {H7_57444, Value(0.35), TX(70), Value(0.8)}; invoke(t118356, NM(117), SITE(76376), t118357, uint32_t(4)); }); });
Value I2_57445 = ({ const Value t118358[] = {TX(7620)}; call(G.m_577, undefined, t118358, uint32_t(1)); });
(void)({ const Value t118359 = P15_57442; ({ const Value t118360[] = {I2_57445, Value(0.35), TX(70), Value(0.75)}; invoke(t118359, NM(117), SITE(76377), t118360, uint32_t(4)); }); });
return undefined;
}
// q2 17248
Value f8501(Value t_57527, Value k_57525) { Globals& G = *now_; 
return ({ const Value t118936[] = {({ const Value t118941 = ({ const Value t118939 = ({ const Value t118937 = t_57527; ({ const Value t118938[] = {TX(67)}; invoke(t118937, NM(20), SITE(76566), t118938, uint32_t(1)); }); }); ({ const Value t118940[] = {Value(function(w8502, "", 1, {k_57525}, 2))}; invoke(t118939, NM(16), SITE(76567), t118940, uint32_t(1)); }); }); ({ const Value t118942[] = {TX(67)}; invoke(t118941, NM(17), SITE(76568), t118942, uint32_t(1)); }); })}; call(G.s_576, undefined, t118936, uint32_t(1)); });
}
// front 17733
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57632 = c[0]; 
(void)({ const Value t119910 = P15_57632; ({ const Value t119911[] = {({ const Value t119912[] = {TX(7910)}; call(G.m_577, undefined, t119912, uint32_t(1)); }), TX(92)}; invoke(t119910, NM(116), SITE(76914), t119911, uint32_t(2)); }); });
(void)({ const Value t119913 = P15_57632; ({ const Value t119914[] = {({ const Value t119915[] = {TX(7910)}; call(G.m_577, undefined, t119915, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119913, NM(127), SITE(76915), t119914, uint32_t(4)); }); });
(void)({ const Value t119916 = P15_57632; ({ const Value t119917[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119916, NM(117), SITE(76916), t119917, uint32_t(4)); }); });
(void)({ const Value t119918 = P15_57632; ({ const Value t119919[] = {({ const Value t119920[] = {TX(7912)}; call(G.s_576, undefined, t119920, uint32_t(1)); })}; invoke(t119918, NM(129), SITE(76917), t119919, uint32_t(1)); }); });
(void)({ const Value t119921 = P15_57632; ({ const Value t119922[] = {({ const Value t119923[] = {TX(7912)}; call(G.s_576, undefined, t119923, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119921, NM(128), SITE(76918), t119922, uint32_t(4)); }); });
(void)({ const Value t119924 = P15_57632; ({ const Value t119925[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119924, NM(150), SITE(76919), t119925, uint32_t(3)); }); });
Value B14_57633 = ({ const Value t119926[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119926, uint32_t(2)); });
(void)({ const Value t119927 = P15_57632; ({ const Value t119928[] = {({ const Value t119929[] = {TX(7913)}; call(G.m_577, undefined, t119929, uint32_t(1)); }), TX(70)}; invoke(t119927, NM(116), SITE(76920), t119928, uint32_t(2)); }); });
(void)({ const Value t119930 = P15_57632; ({ const Value t119931[] = {B14_57633}; invoke(t119930, NM(116), SITE(76921), t119931, uint32_t(1)); }); });
(void)({ const Value t119932[] = {P15_57632, B14_57633, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119932, uint32_t(6)); });
(void)({ const Value t119933 = P15_57632; ({ const Value t119934[] = {({ const Value t119935[] = {TX(7914)}; call(G.s_576, undefined, t119935, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119933, NM(135), SITE(76922), t119934, uint32_t(4)); }); });
(void)({ const Value t119936 = P15_57632; ({ const Value t119937[] = {({ const Value t119938[] = {TX(7915)}; call(G.s_576, undefined, t119938, uint32_t(1)); })}; invoke(t119936, NM(129), SITE(76923), t119937, uint32_t(1)); }); });
(void)({ const Value t119939 = P15_57632; ({ const Value t119940[] = {({ const Value t119941[] = {TX(7915)}; call(G.s_576, undefined, t119941, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119939, NM(128), SITE(76924), t119940, uint32_t(4)); }); });
(void)({ const Value t119942 = P15_57632; ({ const Value t119943[] = {({ const Value t119944[] = {TX(7916)}; call(G.s_576, undefined, t119944, uint32_t(1)); }), TX(281)}; invoke(t119942, NM(129), SITE(76925), t119943, uint32_t(2)); }); });
Value I2_57634 = ({ const Value t119945[] = {TX(7917)}; call(G.s_576, undefined, t119945, uint32_t(1)); });
(void)({ const Value t119946 = P15_57632; ({ const Value t119947[] = {I2_57634, TX(70)}; invoke(t119946, NM(129), SITE(76926), t119947, uint32_t(2)); }); });
(void)({ const Value t119948 = P15_57632; ({ const Value t119949[] = {I2_57634, Value(0.8), TX(281), Value(0.9)}; invoke(t119948, NM(128), SITE(76927), t119949, uint32_t(4)); }); });
(void)({ const Value t119950 = P15_57632; ({ const Value t119951[] = {I2_57634, Value(0.35), TX(123), Value(0.7)}; invoke(t119950, NM(128), SITE(76928), t119951, uint32_t(4)); }); });
Value W9_57635 = ({ const Value t119952[] = {TX(7918)}; call(G.s_576, undefined, t119952, uint32_t(1)); });
(void)({ const Value t119953 = P15_57632; ({ const Value t119954[] = {W9_57635, TX(92)}; invoke(t119953, NM(129), SITE(76929), t119954, uint32_t(2)); }); });
(void)({ const Value t119955 = P15_57632; ({ const Value t119956[] = {W9_57635, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119955, NM(135), SITE(76930), t119956, uint32_t(4)); }); });
(void)({ const Value t119957 = P15_57632; ({ const Value t119958[] = {W9_57635, Value(0.35), TX(70), Value(0.6)}; invoke(t119957, NM(128), SITE(76931), t119958, uint32_t(4)); }); });
(void)({ const Value t119959 = P15_57632; ({ const Value t119960[] = {({ const Value t119961[] = {TX(7919)}; call(G.s_576, undefined, t119961, uint32_t(1)); })}; invoke(t119959, NM(129), SITE(76932), t119960, uint32_t(1)); }); });
Value A3_57636 = ({ const Value t119962[] = {TX(7920)}; call(G.m_577, undefined, t119962, uint32_t(1)); });
(void)({ const Value t119963 = P15_57632; ({ const Value t119964[] = {A3_57636, TX(70)}; invoke(t119963, NM(116), SITE(76933), t119964, uint32_t(2)); }); });
(void)({ const Value t119965 = P15_57632; ({ const Value t119966[] = {A3_57636, Value(0.8), TX(113), Value(0.6)}; invoke(t119965, NM(117), SITE(76934), t119966, uint32_t(4)); }); });
(void)({ const Value t119967 = P15_57632; ({ const Value t119968[] = {A3_57636, Value(0.35), TX(123), Value(0.8)}; invoke(t119967, NM(117), SITE(76935), t119968, uint32_t(4)); }); });
(void)({ const Value t119969 = P15_57632; ({ const Value t119970[] = {({ const Value t119971[] = {TX(7921)}; call(G.s_576, undefined, t119971, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119969, NM(135), SITE(76936), t119970, uint32_t(4)); }); });
Value H7_57637 = ({ const Value t119972[] = {TX(7922)}; call(G.m_577, undefined, t119972, uint32_t(1)); });
(void)({ const Value t119973 = P15_57632; ({ const Value t119974[] = {({ const Value t119975[] = {TX(7923)}; call(G.m_577, undefined, t119975, uint32_t(1)); }), TX(70)}; invoke(t119973, NM(116), SITE(76937), t119974, uint32_t(2)); }); });
(void)({ const Value t119976 = P15_57632; ({ const Value t119977[] = {H7_57637, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119976, NM(116), SITE(76938), t119977, uint32_t(2)); }); });
(void)({ const Value t119978 = P15_57632; ({ const Value t119979[] = {H7_57637, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119978, NM(127), SITE(76939), t119979, uint32_t(4)); }); });
Value V5_57638 = ({ const Value t119980[] = {TX(7924)}; call(G.m_577, undefined, t119980, uint32_t(1)); });
(void)({ const Value t119981 = P15_57632; ({ const Value t119982[] = {V5_57638, TX(70)}; invoke(t119981, NM(116), SITE(76940), t119982, uint32_t(2)); }); });
(void)({ const Value t119983 = P15_57632; ({ const Value t119984[] = {V5_57638, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119983, NM(127), SITE(76941), t119984, uint32_t(4)); }); });
(void)({ const Value t119985 = P15_57632; ({ const Value t119986[] = {H7_57637, Value(0.4), TX(70), Value(0.7)}; invoke(t119985, NM(117), SITE(76942), t119986, uint32_t(4)); }); });
(void)({ const Value t119987 = P15_57632; ({ const Value t119988[] = {({ const Value t119989[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119989, uint32_t(5)); })}; invoke(t119987, NM(129), SITE(76943), t119988, uint32_t(1)); }); });
(void)({ const Value t119990 = P15_57632; ({ const Value t119991[] = {({ const Value t119992[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119992, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119990, NM(135), SITE(76944), t119991, uint32_t(4)); }); });
(void)({ const Value t119993 = P15_57632; ({ const Value t119994[] = {({ const Value t119995[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119995, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119993, NM(128), SITE(76945), t119994, uint32_t(4)); }); });
(void)({ const Value t119996 = P15_57632; ({ const Value t119997[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t119996, NM(128), SITE(76946), t119997, uint32_t(4)); }); });
for (Walk t119998(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119998.next();) { const Value t119999 = listOf(t119998.now()); Value a2_57643 = element(t119999, 0.0); Value b_57644 = element(t119999, 1.0); Value c2_57645 = element(t119999, 2.0); Value d_57646 = element(t119999, 3.0); Value w_57647 = element(t119999, 4.0);
{
(void)({ const Value t120000 = P15_57632; ({ const Value t120001[] = {glue({TX(89), a2_57643, TX(1), b_57644, TX(69), c2_57645, TX(1), d_57646}), w_57647, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t120000, NM(128), SITE(76947), t120001, uint32_t(4)); }); });
(void)({ const Value t120002 = P15_57632; ({ const Value t120003[] = {glue({TX(89), a2_57643, TX(1), add(b_57644, Value((num(w_57647) * 0.25))), TX(69), c2_57645, TX(1), add(d_57646, Value((num(w_57647) * 0.25)))}), Value((num(w_57647) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t120002, NM(128), SITE(76948), t120003, uint32_t(4)); }); });
}
}
(void)({ const Value t120004 = P15_57632; ({ const Value t120005[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t120004, NM(150), SITE(76949), t120005, uint32_t(3)); }); });
(void)({ const Value t120006 = P15_57632; ({ const Value t120007[] = {({ const Value t120008[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t120008, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t120006, NM(135), SITE(76950), t120007, uint32_t(4)); }); });
(void)({ const Value t120009 = P15_57632; ({ const Value t120010[] = {({ const Value t120011[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t120011, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t120009, NM(128), SITE(76951), t120010, uint32_t(4)); }); });
Value N8_57639 = ({ const Value t120012[] = {TX(7926)}; call(G.m_577, undefined, t120012, uint32_t(1)); });
(void)({ const Value t120013 = P15_57632; ({ const Value t120014[] = {N8_57639}; invoke(t120013, NM(116), SITE(76952), t120014, uint32_t(1)); }); });
(void)({ const Value t120015 = P15_57632; ({ const Value t120016[] = {N8_57639, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120015, NM(127), SITE(76953), t120016, uint32_t(4)); }); });
(void)({ const Value t120017 = P15_57632; ({ const Value t120018[] = {N8_57639, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.22), TX(1974), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1974), Value(0.05)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t120017, NM(131), SITE(76954), t120018, uint32_t(4)); }); });
(void)({ const Value t120019 = P15_57632; ({ const Value t120020[] = {N8_57639, Value(0.4), TX(123), Value(0.7)}; invoke(t120019, NM(117), SITE(76955), t120020, uint32_t(4)); }); });
(void)({ const Value t120021 = P15_57632; ({ const Value t120022[] = {({ const Value t120024 = ({ const Value t120023[] = {TX(7927)}; call(G.m_577, undefined, t120023, uint32_t(1)); }); ({ const Value t120025[] = {TX(91), TX(2)}; invoke(t120024, NM(1662), SITE(76956), t120025, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t120021, NM(117), SITE(76957), t120022, uint32_t(4)); }); });
(void)({ const Value t120026 = P15_57632; ({ const Value t120027[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t120026, NM(117), SITE(76958), t120027, uint32_t(4)); }); });
(void)({ const Value t120028 = P15_57632; ({ const Value t120029[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t120028, NM(128), SITE(76959), t120029, uint32_t(4)); }); });
(void)({ const Value t120030 = P15_57632; ({ const Value t120031[] = {({ const Value t120032[] = {TX(7930)}; call(G.s_576, undefined, t120032, uint32_t(1)); }), TX(281)}; invoke(t120030, NM(129), SITE(76960), t120031, uint32_t(2)); }); });
(void)({ const Value t120033 = P15_57632; ({ const Value t120034[] = {({ const Value t120035[] = {TX(7931)}; call(G.s_576, undefined, t120035, uint32_t(1)); })}; invoke(t120033, NM(129), SITE(76961), t120034, uint32_t(1)); }); });
Value X_57640 = ({ const Value t120036[] = {TX(7932)}; call(G.m_577, undefined, t120036, uint32_t(1)); });
Value Y_57641 = ({ const Value t120037[] = {TX(7933)}; call(G.s_576, undefined, t120037, uint32_t(1)); });
(void)({ const Value t120038 = P15_57632; ({ const Value t120039[] = {Y_57641, TX(92)}; invoke(t120038, NM(129), SITE(76962), t120039, uint32_t(2)); }); });
(void)({ const Value t120040 = P15_57632; ({ const Value t120041[] = {Y_57641, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t120040, NM(135), SITE(76963), t120041, uint32_t(4)); }); });
(void)({ const Value t120042 = P15_57632; ({ const Value t120043[] = {Y_57641, Value(0.35), TX(70), Value(0.6)}; invoke(t120042, NM(128), SITE(76964), t120043, uint32_t(4)); }); });
(void)({ const Value t120044 = P15_57632; ({ const Value t120045[] = {({ const Value t120046[] = {TX(7934)}; call(G.s_576, undefined, t120046, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t120044, NM(128), SITE(76965), t120045, uint32_t(4)); }); });
(void)({ const Value t120047 = P15_57632; ({ const Value t120048[] = {X_57640, TX(92)}; invoke(t120047, NM(116), SITE(76966), t120048, uint32_t(2)); }); });
(void)({ const Value t120049 = P15_57632; ({ const Value t120050[] = {X_57640, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t120049, NM(127), SITE(76967), t120050, uint32_t(4)); }); });
(void)({ const Value t120051 = P15_57632; ({ const Value t120052[] = {X_57640, Value(0.35), TX(70), Value(0.6)}; invoke(t120051, NM(117), SITE(76968), t120052, uint32_t(4)); }); });
(void)({ const Value t120053 = P15_57632; ({ const Value t120054[] = {({ const Value t120055[] = {TX(7935)}; call(G.s_576, undefined, t120055, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t120053, NM(117), SITE(76969), t120054, uint32_t(4)); }); });
Value Z7_57642 = ({ const Value t120056[] = {TX(7936)}; call(G.s_576, undefined, t120056, uint32_t(1)); });
(void)({ const Value t120057 = P15_57632; ({ const Value t120058[] = {Z7_57642}; invoke(t120057, NM(129), SITE(76970), t120058, uint32_t(1)); }); });
(void)({ const Value t120059 = P15_57632; ({ const Value t120060[] = {Z7_57642, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120059, NM(135), SITE(76971), t120060, uint32_t(4)); }); });
(void)({ const Value t120061 = P15_57632; ({ const Value t120062[] = {Z7_57642, Value(0.35), TX(123), Value(0.7)}; invoke(t120061, NM(128), SITE(76972), t120062, uint32_t(4)); }); });
return undefined;
}
// R2 27346
Value w8800(const Call& c) { (void)c;     Value n3_58762 = c[0]; 
return Value((Jround((num(n3_58762) * 100.0)) / 100.0));
}
// front 27959
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58918 = c[0]; 
(void)({ const Value t126594[] = {P15_58918, glue({TX(8943)})}; call(G.draw_786, undefined, t126594, uint32_t(2)); });
{ double y_58920 = 57.0;
for (; (y_58920 < 65.0); (void)(y_58920 = (y_58920 + 1.3))) {
(void)({ const Value t126596 = P15_58918; ({ const Value t126597[] = {glue({TX(8944), ({ const Value t126598[] = {Value(y_58920)}; call(G.R2_778, undefined, t126598, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126596, NM(117), SITE(79436), t126597, uint32_t(4)); }); });
} }
(void)({ const Value t126599[] = {P15_58918, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126599, uint32_t(3)); });
(void)({ const Value t126600[] = {P15_58918, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126600, uint32_t(5)); });
(void)({ const Value t126601[] = {P15_58918, glue({TX(8946)})}; call(G.draw_786, undefined, t126601, uint32_t(2)); });
Value L5_58919 = ({ const Value t126602[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126602, uint32_t(3)); });
(void)({ const Value t126603 = P15_58918; ({ const Value t126604[] = {L5_58919, TX(116)}; invoke(t126603, NM(116), SITE(79437), t126604, uint32_t(2)); }); });
(void)({ const Value t126605 = P15_58918; ({ const Value t126606[] = {L5_58919, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126605, NM(127), SITE(79438), t126606, uint32_t(4)); }); });
(void)({ const Value t126607 = P15_58918; ({ const Value t126608[] = {L5_58919, Value(0.4), TX(70), Value(0.65)}; invoke(t126607, NM(117), SITE(79439), t126608, uint32_t(4)); }); });
(void)({ const Value t126609 = P15_58918; ({ const Value t126610[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126609, NM(133), SITE(79440), t126610, uint32_t(3)); }); });
(void)({ const Value t126611 = P15_58918; ({ const Value t126612[] = {({ const Value t126613[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126613, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126611, NM(127), SITE(79441), t126612, uint32_t(4)); }); });
for (Walk t126614(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126614.next();) { Value x_58921 = t126614.now();
(void)({ const Value t126615 = P15_58918; ({ const Value t126616[] = {glue({TX(89), x_58921, TX(1), ({ const Value t126617[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58921) * num(x_58921))))))}; call(G.R2_778, undefined, t126617, uint32_t(1)); }), TX(7684), ({ const Value t126618[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58921) * num(x_58921))))))}; call(G.R2_778, undefined, t126618, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126615, NM(117), SITE(79442), t126616, uint32_t(4)); }); });
}
return undefined;
}
// front 28104
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58934 = c[0]; 
(void)({ const Value t126756[] = {P15_58934, glue({TX(8965)})}; call(G.draw_786, undefined, t126756, uint32_t(2)); });
(void)({ const Value t126757[] = {P15_58934, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126757, uint32_t(5)); });
(void)({ const Value t126758[] = {P15_58934, glue({TX(8966)})}; call(G.draw_786, undefined, t126758, uint32_t(2)); });
(void)({ const Value t126759[] = {P15_58934, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126759, uint32_t(4)); });
(void)({ const Value t126760[] = {P15_58934, glue({TX(8967)})}; call(G.draw_786, undefined, t126760, uint32_t(2)); });
(void)({ const Value t126761[] = {P15_58934, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126761, uint32_t(5)); });
return undefined;
}
// under2 28252
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59004 = c[0]; Value w_59005 = c[1]; Value y02_59006 = c[2]; Value y12_59007 = c[3]; 
return ({ const Value t126964 = P15_59004; ({ const Value t126965[] = {({ const Value t126966[] = {Value(0.0), Value((num(add(y02_59006, y12_59007)) / 2.0)), w_59005, Value((num(y12_59007) - num(y02_59006))), Value(2.0)}; call(G.box5_806, undefined, t126966, uint32_t(5)); }), y02_59006, y12_59007, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126964, NM(127), SITE(79556), t126965, uint32_t(4)); }); });
}
// front 28355
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59049 = c[0]; 
Value D11_59050 = ({ const Value t127107[] = {G.F9_814}; call(G.sym_803, undefined, t127107, uint32_t(1)); });
(void)({ const Value t127108 = P15_59049; ({ const Value t127109[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t127108, NM(150), SITE(79607), t127109, uint32_t(3)); }); });
(void)({ const Value t127110 = P15_59049; ({ const Value t127111[] = {D11_59050}; invoke(t127110, NM(116), SITE(79608), t127111, uint32_t(1)); }); });
(void)({ const Value t127112[] = {P15_59049, D11_59050, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t127112, uint32_t(5)); });
(void)({ const Value t127113[] = {P15_59049, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t127113, uint32_t(5)); });
(void)({ const Value t127114 = P15_59049; ({ const Value t127115[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t127114, NM(117), SITE(79609), t127115, uint32_t(4)); }); });
(void)({ const Value t127116 = P15_59049; ({ const Value t127117[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t127116, NM(117), SITE(79610), t127117, uint32_t(4)); }); });
Value N8_59051 = TX(9011);
(void)({ const Value t127118 = P15_59049; ({ const Value t127119[] = {N8_59051, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t127118, NM(127), SITE(79611), t127119, uint32_t(4)); }); });
(void)({ const Value t127120 = P15_59049; ({ const Value t127121[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t127120, NM(128), SITE(79612), t127121, uint32_t(4)); }); });
(void)({ const Value t127122 = P15_59049; ({ const Value t127123[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t127122, NM(128), SITE(79613), t127123, uint32_t(4)); }); });
(void)({ const Value t127124 = P15_59049; ({ const Value t127125[] = {({ const Value t127126[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t127126, uint32_t(3)); }), TX(123)}; invoke(t127124, NM(129), SITE(79614), t127125, uint32_t(2)); }); });
Value L5_59052 = TX(9014);
(void)({ const Value t127127 = P15_59049; ({ const Value t127128[] = {L5_59052, TX(70)}; invoke(t127127, NM(129), SITE(79615), t127128, uint32_t(2)); }); });
(void)({ const Value t127129 = P15_59049; ({ const Value t127130[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127129, NM(129), SITE(79616), t127130, uint32_t(2)); }); });
(void)({ const Value t127131 = P15_59049; ({ const Value t127132[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t127131, NM(133), SITE(79617), t127132, uint32_t(3)); }); });
(void)({ const Value t127133 = P15_59049; ({ const Value t127134[] = {({ const Value t127135[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t127135, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t127133, NM(129), SITE(79618), t127134, uint32_t(2)); }); });
(void)({ const Value t127136 = P15_59049; ({ const Value t127137[] = {TX(117), ({ const Value t127138[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t127138, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127136, NM(133), SITE(79619), t127137, uint32_t(3)); }); });
(void)({ const Value t127139 = P15_59049; ({ const Value t127140[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t127139, NM(133), SITE(79620), t127140, uint32_t(3)); }); });
(void)({ const Value t127141 = P15_59049; ({ const Value t127142[] = {({ const Value t127143[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t127143, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t127141, NM(129), SITE(79621), t127142, uint32_t(3)); }); });
for (Walk t127144(listed({Value(69.0), Value(71.0), Value(73.0)})); t127144.next();) { Value x_59055 = t127144.now();
(void)({ const Value t127145 = P15_59049; ({ const Value t127146[] = {glue({TX(89), x_59055, TX(9018), add(x_59055, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127145, NM(128), SITE(79622), t127146, uint32_t(4)); }); });
}
(void)({ const Value t127147 = P15_59049; ({ const Value t127148[] = {L5_59052, Value(0.5), TX(123), Value(0.8)}; invoke(t127147, NM(128), SITE(79623), t127148, uint32_t(4)); }); });
Value G23_59053 = TX(9020);
(void)({ const Value t127149 = P15_59049; ({ const Value t127150[] = {G23_59053, TX(70)}; invoke(t127149, NM(116), SITE(79624), t127150, uint32_t(2)); }); });
{ double i_59056 = (-7.0);
for (; (i_59056 < 8.0); (i_59056 = (i_59056 + 1.0))) {
{
double x_59057 = (i_59056 * 4.0);
(void)({ const Value t127152 = P15_59049; ({ const Value t127153[] = {glue({TX(89), Value((x_59057 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_59056) * 0.1))), TX(69), Value((x_59057 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_59056) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127152, NM(117), SITE(79625), t127153, uint32_t(4)); }); });
(void)({ const Value t127154 = P15_59049; ({ const Value t127155[] = {glue({TX(89), Value((x_59057 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_59056) * 0.1))), TX(69), Value((x_59057 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_59056) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127154, NM(117), SITE(79626), t127155, uint32_t(4)); }); });
}
} }
(void)({ const Value t127156 = P15_59049; ({ const Value t127157[] = {G23_59053, Value(0.6), TX(123), Value(0.8)}; invoke(t127156, NM(117), SITE(79627), t127157, uint32_t(4)); }); });
(void)({ const Value t127158 = P15_59049; ({ const Value t127159[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t127158, NM(135), SITE(79628), t127159, uint32_t(4)); }); });
(void)({ const Value t127160 = P15_59049; ({ const Value t127161[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t127160, NM(117), SITE(79629), t127161, uint32_t(4)); }); });
Value M7_59054 = TX(9023);
(void)({ const Value t127162 = P15_59049; ({ const Value t127163[] = {M7_59054, TX(70)}; invoke(t127162, NM(116), SITE(79630), t127163, uint32_t(2)); }); });
(void)({ const Value t127164[] = {P15_59049, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t127164, uint32_t(5)); });
(void)({ const Value t127165 = P15_59049; ({ const Value t127166[] = {({ const Value t127167[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t127167, uint32_t(3)); }), TX(119)}; invoke(t127165, NM(129), SITE(79631), t127166, uint32_t(2)); }); });
(void)({ const Value t127168 = P15_59049; ({ const Value t127169[] = {TX(7020), ({ const Value t127170[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t127170, uint32_t(3)); })}; invoke(t127168, NM(133), SITE(79632), t127169, uint32_t(2)); }); });
(void)({ const Value t127171 = P15_59049; ({ const Value t127172[] = {M7_59054, Value(0.5), TX(123), Value(0.7)}; invoke(t127171, NM(117), SITE(79633), t127172, uint32_t(4)); }); });
(void)({ const Value t127173 = P15_59049; ({ const Value t127174[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t127173, NM(136), SITE(79634), t127174, uint32_t(4)); }); });
(void)({ const Value t127175 = P15_59049; ({ const Value t127176[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t127175, NM(128), SITE(79635), t127176, uint32_t(4)); }); });
(void)({ const Value t127177 = P15_59049; ({ const Value t127178[] = {TX(9025), TX(70)}; invoke(t127177, NM(116), SITE(79636), t127178, uint32_t(2)); }); });
(void)({ const Value t127179 = P15_59049; ({ const Value t127180[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t127179, NM(128), SITE(79637), t127180, uint32_t(4)); }); });
(void)({ const Value t127181 = P15_59049; ({ const Value t127182[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t127181, NM(128), SITE(79638), t127182, uint32_t(4)); }); });
return undefined;
}
// bonnet 29208
Value w8897(const Call& c) { (void)c;     Value P15_59217 = c[0]; 
(void)({ const Value t128512 = P15_59217; ({ const Value t128513[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128512, NM(127), SITE(80178), t128513, uint32_t(4)); }); });
(void)({ const Value t128514 = P15_59217; ({ const Value t128515[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128514, NM(117), SITE(80179), t128515, uint32_t(4)); }); });
return undefined;
}
// rear 32264
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60058 = c[0]; 
Value D11_60059 = ({ const Value t133749[] = {G.B39_877}; call(G.sym_803, undefined, t133749, uint32_t(1)); });
(void)({ const Value t133750 = P15_60058; ({ const Value t133751[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133750, NM(150), SITE(82227), t133751, uint32_t(3)); }); });
(void)({ const Value t133752[] = {P15_60058, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133752, uint32_t(4)); });
(void)({ const Value t133753 = P15_60058; ({ const Value t133754[] = {D11_60059}; invoke(t133753, NM(116), SITE(82228), t133754, uint32_t(1)); }); });
(void)({ const Value t133755[] = {P15_60058, D11_60059, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133755, uint32_t(5)); });
(void)({ const Value t133756[] = {P15_60058, D11_60059, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133756, uint32_t(7)); });
(void)({ const Value t133757[] = {P15_60058, D11_60059, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133757, uint32_t(7)); });
Value W9_60060 = TX(10368);
(void)({ const Value t133758[] = {P15_60058, W9_60060, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133758, uint32_t(5)); });
{ double y_60065 = 109.0;
for (; (y_60065 < 133.0); (void)(y_60065 = (y_60065 + 2.0))) {
(void)({ const Value t133760 = P15_60058; ({ const Value t133761[] = {glue({TX(89), Value((-(56.4 - ((y_60065 - 109.0) * 0.37)))), TX(1), Value(y_60065), TX(125), Value((y_60065 - 1.4)), TX(67), Value((56.4 - ((y_60065 - 109.0) * 0.37))), TX(1), Value(y_60065)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133760, NM(117), SITE(82229), t133761, uint32_t(4)); }); });
} }
(void)({ const Value t133762 = P15_60058; ({ const Value t133763[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133762, NM(128), SITE(82230), t133763, uint32_t(4)); }); });
(void)({ const Value t133764 = P15_60058; ({ const Value t133765[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133764, NM(127), SITE(82231), t133765, uint32_t(4)); }); });
Value K2_60061 = TX(10372);
(void)({ const Value t133766 = P15_60058; ({ const Value t133767[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133766, NM(127), SITE(82232), t133767, uint32_t(4)); }); });
(void)({ const Value t133768 = P15_60058; ({ const Value t133769[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1974), Value(0.34)})})}; invoke(t133768, NM(127), SITE(82233), t133769, uint32_t(4)); }); });
(void)({ const Value t133770 = P15_60058; ({ const Value t133771[] = {K2_60061, Value(0.55), TX(123), Value(0.85)}; invoke(t133770, NM(128), SITE(82234), t133771, uint32_t(4)); }); });
(void)({ const Value t133772 = P15_60058; ({ const Value t133773[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133772, NM(117), SITE(82235), t133773, uint32_t(4)); }); });
(void)({ const Value t133774 = P15_60058; ({ const Value t133775[] = {({ const Value t133776[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133776, uint32_t(3)); }), TX(281)}; invoke(t133774, NM(116), SITE(82236), t133775, uint32_t(2)); }); });
(void)({ const Value t133777 = P15_60058; ({ const Value t133778[] = {({ const Value t133779[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133779, uint32_t(3)); }), TX(152)}; invoke(t133777, NM(116), SITE(82237), t133778, uint32_t(2)); }); });
(void)({ const Value t133780 = P15_60058; ({ const Value t133781[] = {({ const Value t133782[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133782, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133780, NM(116), SITE(82238), t133781, uint32_t(3)); }); });
Value L5_60062 = TX(10376);
(void)({ const Value t133783 = P15_60058; ({ const Value t133784[] = {L5_60062, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133783, NM(129), SITE(82239), t133784, uint32_t(2)); }); });
(void)({ const Value t133785 = P15_60058; ({ const Value t133786[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133785, NM(133), SITE(82240), t133786, uint32_t(3)); }); });
(void)({ const Value t133787 = P15_60058; ({ const Value t133788[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133787, NM(133), SITE(82241), t133788, uint32_t(3)); }); });
(void)({ const Value t133789 = P15_60058; ({ const Value t133790[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133789, NM(133), SITE(82242), t133790, uint32_t(3)); }); });
{ double y_60066 = 75.0;
for (; (y_60066 < 84.0); (void)(y_60066 = (y_60066 + 1.4))) {
(void)({ const Value t133792 = P15_60058; ({ const Value t133793[] = {glue({TX(89), Value((47.0 + ((y_60066 - 73.0) * 0.4))), TX(1), Value(y_60066), TX(10380), Value((y_60066 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133792, NM(128), SITE(82243), t133793, uint32_t(4)); }); });
} }
(void)({ const Value t133794 = P15_60058; ({ const Value t133795[] = {L5_60062, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133794, NM(135), SITE(82244), t133795, uint32_t(4)); }); });
(void)({ const Value t133796 = P15_60058; ({ const Value t133797[] = {L5_60062, Value(0.5), TX(123), Value(0.85)}; invoke(t133796, NM(128), SITE(82245), t133797, uint32_t(4)); }); });
(void)({ const Value t133798 = P15_60058; ({ const Value t133799[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133798, NM(133), SITE(82246), t133799, uint32_t(3)); }); });
(void)({ const Value t133800 = P15_60058; ({ const Value t133801[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133800, NM(128), SITE(82247), t133801, uint32_t(4)); }); });
(void)({ const Value t133802 = P15_60058; ({ const Value t133803[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133802, NM(128), SITE(82248), t133803, uint32_t(4)); }); });
(void)({ const Value t133804 = P15_60058; ({ const Value t133805[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133804, NM(128), SITE(82249), t133805, uint32_t(4)); }); });
(void)({ const Value t133806 = P15_60058; ({ const Value t133807[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133806, NM(135), SITE(82250), t133807, uint32_t(4)); }); });
Value N8_60063 = TX(10386);
(void)({ const Value t133808 = P15_60058; ({ const Value t133809[] = {N8_60063, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t133808, NM(127), SITE(82251), t133809, uint32_t(4)); }); });
(void)({ const Value t133810 = P15_60058; ({ const Value t133811[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133810, NM(117), SITE(82252), t133811, uint32_t(4)); }); });
(void)({ const Value t133812 = P15_60058; ({ const Value t133813[] = {({ const Value t133814[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133814, uint32_t(5)); }), TX(70)}; invoke(t133812, NM(116), SITE(82253), t133813, uint32_t(2)); }); });
for (Walk t133815(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133815.next();) { Value x_60067 = t133815.now();
(void)({ const Value t133816 = P15_60058; ({ const Value t133817[] = {({ const Value t133818[] = {x_60067, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133818, uint32_t(4)); }), TX(281)}; invoke(t133816, NM(116), SITE(82254), t133817, uint32_t(2)); }); });
}
(void)({ const Value t133819 = P15_60058; ({ const Value t133820[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133819, NM(117), SITE(82255), t133820, uint32_t(4)); }); });
(void)({ const Value t133821 = P15_60058; ({ const Value t133822[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133821, NM(128), SITE(82256), t133822, uint32_t(4)); }); });
(void)({ const Value t133823 = P15_60058; ({ const Value t133824[] = {TX(10390), Value(0.5), TX(1974), Value(0.8)}; invoke(t133823, NM(117), SITE(82257), t133824, uint32_t(4)); }); });
(void)({ const Value t133825 = P15_60058; ({ const Value t133826[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133825, NM(136), SITE(82258), t133826, uint32_t(4)); }); });
(void)({ const Value t133827 = P15_60058; ({ const Value t133828[] = {TX(10391), TX(70)}; invoke(t133827, NM(116), SITE(82259), t133828, uint32_t(2)); }); });
(void)({ const Value t133829 = P15_60058; ({ const Value t133830[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133829, NM(153), SITE(82260), t133830, uint32_t(5)); }); });
Value G23_60064 = TX(10392);
(void)({ const Value t133831 = P15_60058; ({ const Value t133832[] = {({ const Value t133833[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133833, uint32_t(4)); }), TX(281)}; invoke(t133831, NM(116), SITE(82261), t133832, uint32_t(2)); }); });
(void)({ const Value t133834 = P15_60058; ({ const Value t133835[] = {G23_60064}; invoke(t133834, NM(116), SITE(82262), t133835, uint32_t(1)); }); });
(void)({ const Value t133836 = P15_60058; ({ const Value t133837[] = {G23_60064, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133836, NM(127), SITE(82263), t133837, uint32_t(4)); }); });
(void)({ const Value t133838 = P15_60058; ({ const Value t133839[] = {G23_60064, Value(0.4), TX(123), Value(0.65)}; invoke(t133838, NM(117), SITE(82264), t133839, uint32_t(4)); }); });
(void)({ const Value t133840 = P15_60058; ({ const Value t133841[] = {TX(287), TX(10393)}; invoke(t133840, NM(133), SITE(82265), t133841, uint32_t(2)); }); });
if (!truthy(get(get(P15_60058, NM(171), SITE(82266)), NM(1194), SITE(82267)))) {
{
Value U2_60068 = TX(10394); Value T6_60069 = TX(10395);
(void)({ const Value t133842 = P15_60058; ({ const Value t133843[] = {T6_60069}; invoke(t133842, NM(116), SITE(82268), t133843, uint32_t(1)); }); });
(void)({ const Value t133844 = P15_60058; ({ const Value t133845[] = {T6_60069, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133844, NM(127), SITE(82269), t133845, uint32_t(4)); }); });
(void)({ const Value t133846 = P15_60058; ({ const Value t133847[] = {T6_60069, Value(0.35), TX(123), Value(0.6)}; invoke(t133846, NM(117), SITE(82270), t133847, uint32_t(4)); }); });
(void)({ const Value t133848 = P15_60058; ({ const Value t133849[] = {U2_60068}; invoke(t133848, NM(129), SITE(82271), t133849, uint32_t(1)); }); });
(void)({ const Value t133850 = P15_60058; ({ const Value t133851[] = {U2_60068, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133850, NM(135), SITE(82272), t133851, uint32_t(4)); }); });
(void)({ const Value t133852 = P15_60058; ({ const Value t133853[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133852, NM(128), SITE(82273), t133853, uint32_t(4)); }); });
(void)({ const Value t133854 = P15_60058; ({ const Value t133855[] = {U2_60068, Value(0.4), TX(123), Value(0.65)}; invoke(t133854, NM(128), SITE(82274), t133855, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 33070
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60279 = c[0]; 
Value T6_60280 = TX(10644);
(void)({ const Value t135131 = P15_60279; ({ const Value t135132[] = {T6_60280, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t135131, NM(116), SITE(82783), t135132, uint32_t(2)); }); });
(void)({ const Value t135133 = P15_60279; ({ const Value t135134[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t135133, NM(127), SITE(82784), t135134, uint32_t(4)); }); });
Value B14_60281 = TX(10646);
(void)({ const Value t135135 = P15_60279; ({ const Value t135136[] = {B14_60281, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t135135, NM(127), SITE(82785), t135136, uint32_t(4)); }); });
(void)({ const Value t135137 = P15_60279; ({ const Value t135138[] = {B14_60281, Value(0.4), TX(70), Value(0.9)}; invoke(t135137, NM(117), SITE(82786), t135138, uint32_t(4)); }); });
for (Walk t135139(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t135139.next();) { const Value t135140 = listOf(t135139.now()); Value x_60284 = element(t135140, 0.0); Value w_60285 = element(t135140, 1.0);
{
(void)({ const Value t135141 = P15_60279; ({ const Value t135142[] = {({ const Value t135143[] = {x_60284, Value((-28.0)), w_60285, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t135143, uint32_t(5)); }), TX(70)}; invoke(t135141, NM(116), SITE(82787), t135142, uint32_t(2)); }); });
{ double i_60286 = 1.0;
for (; (i_60286 < 6.0); (i_60286 = (i_60286 + 1.0))) {
(void)({ const Value t135145 = P15_60279; ({ const Value t135146[] = {glue({TX(89), Value(({ double t135147 = (num(x_60284) - (num(w_60285) / 2.0)); (t135147 + ((num(w_60285) * i_60286) / 6.0)); })), TX(10647), Value(({ double t135148 = (num(x_60284) - (num(w_60285) / 2.0)); (t135148 + ((num(w_60285) * i_60286) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t135145, NM(117), SITE(82788), t135146, uint32_t(4)); }); });
} }
(void)({ const Value t135149 = P15_60279; ({ const Value t135150[] = {glue({TX(89), Value(((num(x_60284) - (num(w_60285) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60284, Value((num(w_60285) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t135149, NM(117), SITE(82789), t135150, uint32_t(4)); }); });
}
}
(void)({ const Value t135151 = P15_60279; ({ const Value t135152[] = {({ const Value t135153[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t135153, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t135151, NM(116), SITE(82790), t135152, uint32_t(2)); }); });
(void)({ const Value t135154 = P15_60279; ({ const Value t135155[] = {({ const Value t135156[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t135156, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t135154, NM(117), SITE(82791), t135155, uint32_t(4)); }); });
(void)({ const Value t135157 = P15_60279; ({ const Value t135158[] = {({ const Value t135159[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t135159, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t135157, NM(116), SITE(82792), t135158, uint32_t(2)); }); });
(void)({ const Value t135160 = P15_60279; ({ const Value t135161[] = {({ const Value t135162[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t135162, uint32_t(5)); }), TX(70)}; invoke(t135160, NM(116), SITE(82793), t135161, uint32_t(2)); }); });
{ double k_60287 = (-1.0);
for (; (k_60287 < 2.0); (k_60287 = (k_60287 + 1.0))) {
(void)({ const Value t135164 = P15_60279; ({ const Value t135165[] = {glue({TX(10651), Value(((-30.4) + (k_60287 * 1.7))), TX(10652), Value(((-30.4) + (k_60287 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t135164, NM(117), SITE(82794), t135165, uint32_t(4)); }); });
} }
(void)({ const Value t135166 = P15_60279; ({ const Value t135167[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t135166, NM(116), SITE(82795), t135167, uint32_t(2)); }); });
(void)({ const Value t135168 = P15_60279; ({ const Value t135169[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t135168, NM(127), SITE(82796), t135169, uint32_t(4)); }); });
(void)({ const Value t135170 = P15_60279; ({ const Value t135171[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t135170, NM(117), SITE(82797), t135171, uint32_t(4)); }); });
Value C7_60282 = TX(10655);
(void)({ const Value t135172 = P15_60279; ({ const Value t135173[] = {C7_60282, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t135172, NM(116), SITE(82798), t135173, uint32_t(2)); }); });
(void)({ const Value t135174 = P15_60279; ({ const Value t135175[] = {C7_60282, Value(0.4), TX(70), Value(0.8)}; invoke(t135174, NM(117), SITE(82799), t135175, uint32_t(4)); }); });
for (Walk t135176(listed({TX(10656), TX(10657)})); t135176.next();) { Value d_60288 = t135176.now();
{
(void)({ const Value t135177 = P15_60279; ({ const Value t135178[] = {d_60288, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t135177, NM(127), SITE(82800), t135178, uint32_t(4)); }); });
(void)({ const Value t135179 = P15_60279; ({ const Value t135180[] = {d_60288, Value(0.3), TX(70), Value(0.8)}; invoke(t135179, NM(117), SITE(82801), t135180, uint32_t(4)); }); });
}
}
for (Walk t135181(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t135181.next();) { const Value t135182 = listOf(t135181.now()); Value x_60289 = element(t135182, 0.0); Value y_60290 = element(t135182, 1.0);
{
(void)({ const Value t135183 = P15_60279; ({ const Value t135184[] = {({ const Value t135185[] = {x_60289, y_60290, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t135185, uint32_t(4)); }), TX(70)}; invoke(t135183, NM(116), SITE(82802), t135184, uint32_t(2)); }); });
(void)({ const Value t135186 = P15_60279; ({ const Value t135187[] = {({ const Value t135188[] = {x_60289, add(y_60290, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t135188, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135186, NM(116), SITE(82803), t135187, uint32_t(3)); }); });
}
}
(void)({ const Value t135189 = P15_60279; ({ const Value t135190[] = {({ const Value t135191[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t135191, uint32_t(5)); }), TX(70)}; invoke(t135189, NM(116), SITE(82804), t135190, uint32_t(2)); }); });
(void)({ const Value t135192 = P15_60279; ({ const Value t135193[] = {({ const Value t135194[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t135194, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t135192, NM(116), SITE(82805), t135193, uint32_t(2)); }); });
(void)({ const Value t135195 = P15_60279; ({ const Value t135196[] = {({ const Value t135197[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135197, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135195, NM(116), SITE(82806), t135196, uint32_t(2)); }); });
(void)({ const Value t135198 = P15_60279; ({ const Value t135199[] = {({ const Value t135200[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135200, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135198, NM(116), SITE(82807), t135199, uint32_t(2)); }); });
(void)({ const Value t135201 = P15_60279; ({ const Value t135202[] = {({ const Value t135203[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t135203, uint32_t(4)); }), TX(152)}; invoke(t135201, NM(116), SITE(82808), t135202, uint32_t(2)); }); });
(void)({ const Value t135204 = P15_60279; ({ const Value t135205[] = {({ const Value t135206[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t135206, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135204, NM(116), SITE(82809), t135205, uint32_t(2)); }); });
(void)({ const Value t135207[] = {P15_60279, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t135207, uint32_t(6)); });
Value H7_60283 = TX(10658);
(void)({ const Value t135208 = P15_60279; ({ const Value t135209[] = {H7_60283, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t135208, NM(116), SITE(82810), t135209, uint32_t(2)); }); });
(void)({ const Value t135210 = P15_60279; ({ const Value t135211[] = {H7_60283, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t135210, NM(127), SITE(82811), t135211, uint32_t(4)); }); });
(void)({ const Value t135212 = P15_60279; ({ const Value t135213[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t135212, NM(116), SITE(82812), t135213, uint32_t(2)); }); });
(void)({ const Value t135214[] = {P15_60279, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t135214, uint32_t(5)); });
(void)({ const Value t135215 = P15_60279; ({ const Value t135216[] = {({ const Value t135217[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135217, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t135215, NM(116), SITE(82813), t135216, uint32_t(2)); }); });
(void)({ const Value t135218 = P15_60279; ({ const Value t135219[] = {({ const Value t135220[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135220, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135218, NM(117), SITE(82814), t135219, uint32_t(4)); }); });
{ double i_60291 = (-1.0);
for (; (i_60291 < 2.0); (i_60291 = (i_60291 + 1.0))) {
(void)({ const Value t135222 = P15_60279; ({ const Value t135223[] = {glue({TX(89), Value((23.6 + i_60291)), TX(10660), Value((23.6 + i_60291)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t135222, NM(117), SITE(82815), t135223, uint32_t(4)); }); });
} }
return undefined;
}
// function 33636
Value w9083(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60385 = c.fn->held_()[0];   
Value b_60386 = ({ const Value t136215[] = {TX(10851)}; call(G.shut_739, undefined, t136215, uint32_t(1)); });
(void)({ const Value t136216 = P15_60385; ({ const Value t136217[] = {b_60386, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136216, NM(127), SITE(83162), t136217, uint32_t(4)); }); });
(void)({ const Value t136218 = P15_60385; ({ const Value t136219[] = {({ const Value t136220[] = {TX(10852)}; call(G.run2_740, undefined, t136220, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136218, NM(117), SITE(83163), t136219, uint32_t(4)); }); });
(void)({ const Value t136221 = P15_60385; ({ const Value t136222[] = {({ const Value t136223[] = {TX(10853)}; call(G.run2_740, undefined, t136223, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136221, NM(117), SITE(83164), t136222, uint32_t(4)); }); });
(void)({ const Value t136224 = P15_60385; ({ const Value t136225[] = {({ const Value t136226[] = {TX(10854)}; call(G.run2_740, undefined, t136226, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136224, NM(117), SITE(83165), t136225, uint32_t(4)); }); });
return undefined;
}
// draw 35267
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60939 = c[0]; Value L5_60940 = c[1]; Value X_60941 = c[2]; 
const Value t139315 = listOf(({ const Value t139314[] = {P15_60939, L5_60940, X_60941, made(SHAPE(1479), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t139314, uint32_t(4)); })); Value x_60942 = element(t139315, 0.0); Value y_60943 = element(t139315, 1.0);
for (Walk t139316(listed({Value(0.24)})); t139316.next();) { Value s2_60944 = t139316.now();
{
(void)({ const Value t139317[] = {P15_60939, Value((num(x_60942) * num(add(s2_60944, Value(0.32))))), Value((num(x_60942) * num(add(s2_60944, Value(0.26))))), Value((num(y_60943) * 0.22)), Value((num(y_60943) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139317, uint32_t(8)); });
(void)({ const Value t139318[] = {P15_60939, Value((num(x_60942) * num(s2_60944))), Value((num(x_60942) * num(add(s2_60944, Value(0.02))))), Value((num(y_60943) * 0.22)), Value((num(y_60943) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139318, uint32_t(8)); });
if (!truthy(get(get(P15_60939, NM(171), SITE(84194)), NM(628), SITE(84195)))) {
(void)({ const Value t139319 = P15_60939; ({ const Value t139320[] = {glue({TX(89), ({ const Value t139321[] = {Value((num(x_60942) * num(s2_60944)))}; call(G.N3_922, undefined, t139321, uint32_t(1)); }), TX(1), ({ const Value t139322[] = {Value((num(y_60943) * 0.22))}; call(G.N3_922, undefined, t139322, uint32_t(1)); }), TX(69), ({ const Value t139323[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.32)))))}; call(G.N3_922, undefined, t139323, uint32_t(1)); }), TX(1), ({ const Value t139324[] = {Value((num(y_60943) * 0.22))}; call(G.N3_922, undefined, t139324, uint32_t(1)); }), TX(69), ({ const Value t139325[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.26)))))}; call(G.N3_922, undefined, t139325, uint32_t(1)); }), TX(1), ({ const Value t139326[] = {Value((num(y_60943) - 10.0))}; call(G.N3_922, undefined, t139326, uint32_t(1)); }), TX(69), ({ const Value t139327[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.02)))))}; call(G.N3_922, undefined, t139327, uint32_t(1)); }), TX(1), ({ const Value t139328[] = {Value((num(y_60943) - 10.0))}; call(G.N3_922, undefined, t139328, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t139319, NM(129), SITE(84196), t139320, uint32_t(3)); }); });
}
(void)({ const Value t139329[] = {P15_60939, glue({TX(89), ({ const Value t139330[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.32)))))}; call(G.N3_922, undefined, t139330, uint32_t(1)); }), TX(1), ({ const Value t139331[] = {Value((num(y_60943) * 0.22))}; call(G.N3_922, undefined, t139331, uint32_t(1)); }), TX(69), ({ const Value t139332[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.26)))))}; call(G.N3_922, undefined, t139332, uint32_t(1)); }), TX(1), ({ const Value t139333[] = {Value((num(y_60943) - 10.0))}; call(G.N3_922, undefined, t139333, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t139329, uint32_t(3)); });
}
}
(void)({ const Value t139334[] = {P15_60939, Value(0.0), Value(0.0), Value(0.0), add(L5_60940, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t139334, uint32_t(7)); });
if (!truthy(get(get(P15_60939, NM(171), SITE(84197)), NM(628), SITE(84198)))) {
(void)({ const Value t139335 = P15_60939; ({ const Value t139336[] = {glue({TX(11325), ({ const Value t139337[] = {add(y_60943, Value(4.0))}; call(G.N3_922, undefined, t139337, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t139335, NM(117), SITE(84199), t139336, uint32_t(4)); }); });
}
return undefined;
}
// draw 35521
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61120 = c[0]; Value L5_61121 = c[1]; Value X_61122 = c[2]; 
Value q2_61123 = ({ const Value t139749[] = {Value((num(L5_61121) * 0.5))}; call(X_61122, undefined, t139749, uint32_t(1)); });
(void)({ const Value t139750 = P15_61120; ({ const Value t139751[] = {({ const Value t139752[] = {Value(((-num(q2_61123)) * 0.05)), Value((num(L5_61121) * 0.36)), Value((num(q2_61123) * 0.05)), Value((num(L5_61121) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139752, uint32_t(5)); }), Value((num(L5_61121) * 0.34)), Value((num(L5_61121) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139750, NM(127), SITE(84250), t139751, uint32_t(4)); }); });
(void)({ const Value t139753 = P15_61120; ({ const Value t139754[] = {glue({TX(89), ({ const Value t139755[] = {Value(((-num(q2_61123)) * 0.5))}; call(G.N3_922, undefined, t139755, uint32_t(1)); }), TX(1), ({ const Value t139756[] = {Value((num(L5_61121) * 0.3))}; call(G.N3_922, undefined, t139756, uint32_t(1)); }), TX(69), ({ const Value t139757[] = {Value((num(q2_61123) * 0.5))}; call(G.N3_922, undefined, t139757, uint32_t(1)); }), TX(1), ({ const Value t139758[] = {Value((num(L5_61121) * 0.3))}; call(G.N3_922, undefined, t139758, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139753, NM(117), SITE(84251), t139754, uint32_t(4)); }); });
for (Walk t139759(listed({Value((-1.0)), Value(1.0)})); t139759.next();) { Value s2_61124 = t139759.now();
{
(void)({ const Value t139760 = P15_61120; ({ const Value t139761[] = {({ const Value t139762[] = {Value((less(s2_61124, Value(0.0), 1) ? (num(q2_61123) * 0.6) : ((-num(q2_61123)) * 0.98))), Value(0.0), Value((less(s2_61124, Value(0.0), 1) ? (num(q2_61123) * 0.98) : ((-num(q2_61123)) * 0.6))), Value((num(L5_61121) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139762, uint32_t(5)); }), Value(0.0), Value((num(L5_61121) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139760, NM(127), SITE(84252), t139761, uint32_t(4)); }); });
(void)({ const Value t139763 = P15_61120; ({ const Value t139764[] = {glue({TX(89), ({ const Value t139765[] = {Value(((num(s2_61124) * num(q2_61123)) * 0.56))}; call(G.N3_922, undefined, t139765, uint32_t(1)); }), TX(1), ({ const Value t139766[] = {Value((num(L5_61121) * 0.06))}; call(G.N3_922, undefined, t139766, uint32_t(1)); }), TX(90), ({ const Value t139767[] = {Value(((num(s2_61124) * num(q2_61123)) * 0.52))}; call(G.N3_922, undefined, t139767, uint32_t(1)); }), TX(1), ({ const Value t139768[] = {Value((num(L5_61121) * 0.5))}; call(G.N3_922, undefined, t139768, uint32_t(1)); }), TX(67), ({ const Value t139769[] = {Value(((num(s2_61124) * num(q2_61123)) * 0.44))}; call(G.N3_922, undefined, t139769, uint32_t(1)); }), TX(1), ({ const Value t139770[] = {Value((num(L5_61121) * 0.86))}; call(G.N3_922, undefined, t139770, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139763, NM(117), SITE(84253), t139764, uint32_t(4)); }); });
}
}
return undefined;
}
// d 35664
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61243 = c[0]; Value t139966 = c[1]; if (t139966.undef()) t139966 = Value(true); Value shut3_61244 = t139966; Value t139967 = c[2]; if (t139967.undef()) t139967 = Value(0.0); Value o_61245 = t139967; 
return ({ const Value t139968 = self; ({ const Value t139969[] = {({ const Value t139971 = (equal(Value(kindOf(t_61243)), TX(495)) ? ({ const Value t139970[] = {t_61243}; call(G.list2_948, undefined, t139970, uint32_t(1)); }) : t_61243); ({ const Value t139972[] = {Value(function(w9231, "", 1, {o_61245, self}, 2))}; invoke(t139971, NM(16), SITE(84309), t139972, uint32_t(1)); }); }), shut3_61244}; invoke(t139968, NM(124), SITE(84310), t139969, uint32_t(2)); }); });
}
// door 37116
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61692 = c[0]; 
(void)({ const Value t141920 = D11_61692; ({ const Value t141921[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141920, NM(117), SITE(85275), t141921, uint32_t(4)); }); });
{ double k_61694 = (-20.0);
for (; (k_61694 < 80.0); (void)(k_61694 = (k_61694 + 3.0))) {
{
(void)({ const Value t141923 = D11_61692; ({ const Value t141924[] = {listed({listed({Value(k_61694), Value(6.0)}), listed({Value((k_61694 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141923, NM(117), SITE(85276), t141924, uint32_t(4)); }); });
(void)({ const Value t141925 = D11_61692; ({ const Value t141926[] = {listed({listed({Value((k_61694 + 24.0)), Value(6.0)}), listed({Value(k_61694), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141925, NM(117), SITE(85277), t141926, uint32_t(4)); }); });
}
} }
Value I2_61693 = TX(11565);
(void)({ const Value t141927 = D11_61692; ({ const Value t141928[] = {I2_61693, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141927, NM(116), SITE(85278), t141928, uint32_t(2)); }); });
(void)({ const Value t141929 = D11_61692; ({ const Value t141930[] = {I2_61693, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141929, NM(48), SITE(85279), t141930, uint32_t(4)); }); });
(void)({ const Value t141931 = D11_61692; ({ const Value t141932[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141931, NM(117), SITE(85280), t141932, uint32_t(5)); }); });
(void)({ const Value t141933 = D11_61692; ({ const Value t141934[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141933, NM(117), SITE(85281), t141934, uint32_t(5)); }); });
(void)({ const Value t141935[] = {D11_61692, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141935, uint32_t(6)); });
(void)({ const Value t141936 = D11_61692; ({ const Value t141937[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141936, NM(117), SITE(85282), t141937, uint32_t(4)); }); });
for (Walk t141938(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141938.next();) { const Value t141939 = listOf(t141938.now()); Value b_61695 = element(t141939, 0.0); Value h4_61696 = element(t141939, 1.0);
(void)({ const Value t141940 = D11_61692; ({ const Value t141941[] = {({ const Value t141942 = D11_61692; ({ const Value t141943[] = {b_61695, h4_61696, Value(0.8)}; invoke(t141942, NM(15), SITE(85283), t141943, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141940, NM(116), SITE(85284), t141941, uint32_t(3)); }); });
}
return undefined;
}
// function 37490
Value w9362(const Call& c) { (void)c;   const double s2_61762 = num(c.fn->held_()[0]); const Value edge8_61765 = c.fn->held_()[1]; const Value n3_61763 = c.fn->held_()[2];  Value y_61777 = c[0]; 
return Value((s2_61762 * num(({ const Value t142255[] = {n3_61763, y_61777}; call(edge8_61765, undefined, t142255, uint32_t(2)); }))));
}
// clip 38685
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62038 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142658 = get(G.P2_1043, NM(121), SITE(85761)); ({ const Value t142659[] = {self, l_62038}; invoke(t142658, NM(469), SITE(85762), t142659, uint32_t(2)); }); });
return undefined;
}
// function 41490
Value w9729(const Call& c) { (void)c;     Value __63466 = c[0]; Value e_63467 = c[1]; 
return listed({listed({Value(({ double t146200 = ((-8.6) + (num(e_63467) * 0.76)); (t146200 + (0.14 * Jmod(num(e_63467), 3.0))); })), Value((truthy(double(i32(num(e_63467)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146201 = ((-8.55) + (num(e_63467) * 0.76)); (t146201 + (0.1 * Jmod(num(e_63467), 4.0))); })), Value((truthy(double(i32(num(e_63467)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// refuge 41997
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63640 = c[0]; Value i_63641 = c[1]; Value T6_63642 = c[2]; 
const Value t146592 = K2_63640; needObject(t146592); Value c2_63643 = get(t146592, NM(186), SITE(88339)); const Value t146593 = T6_63642; needObject(t146593); Value m3_63644 = get(t146593, NM(302), SITE(88340)); Value X_63645 = get(t146593, NM(481), SITE(88341)); Value y_63646 = get(t146593, NM(8), SITE(88342)); Value mat5_63647 = get(t146593, NM(484), SITE(88343)); double w_63648 = 17.0;
(void)({ const Value t146594 = get(T6_63642, NM(49), SITE(88344)); set(c2_63643, NM(289), t146594, SITE(88345)); t146594; });
(void)({ const double t146595 = 0.8; set(c2_63643, NM(290), Value(t146595), SITE(88346)); t146595; });

(void)({ Value t146597 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63648), Value(0.0)}), listed({Value((w_63648 + 4.0)), Value((-4.0))})}); f9776(t146597, ({ const Value t146596[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63647, undefined, t146596, uint32_t(1)); }), c2_63643, X_63645, m3_63644, y_63646); });
(void)({ Value t146599 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63648), Value(7.5)}), listed({Value(w_63648), Value(0.0)})}); f9776(t146599, ({ const Value t146598[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63647, undefined, t146598, uint32_t(1)); }), c2_63643, X_63645, m3_63644, y_63646); });
(void)({ Value t146602 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63648 - 2.0)), Value(11.5)}), listed({Value((w_63648 + 1.0)), Value(7.3)})}); f9776(t146602, (less(get(K2_63640, NM(559), SITE(88347)), Value(0.3), 1) ? ({ const Value t146600[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63647, undefined, t146600, uint32_t(1)); }) : ({ const Value t146601[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63647, undefined, t146601, uint32_t(1)); })), c2_63643, X_63645, m3_63644, y_63646); });
{ double f3_63655 = 0.0;
for (; (f3_63655 < 2.0); (f3_63655 = (f3_63655 + 1.0))) {
{ double e_63656 = 0.0;
for (; (e_63656 < 6.0); (e_63656 = (e_63656 + 1.0))) {
{
(void)({ const Value t146616 = ({ const Value t146605 = K2_63640; ({ const Value t146606[] = {({ const Value t146607[] = {K2_63640, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146608 = get(K2_63640, NM(207), SITE(88348)); ({ const Value t146609[] = {({ const Value t146610 = T6_63642; ({ const Value t146611[] = {Value(4.0), Value(({ double t146612 = (e_63656 * 2.0); (t146612 + f3_63655); }))}; invoke(t146610, NM(61), SITE(88349), t146611, uint32_t(2)); }); }), ({ const Value t146613 = T6_63642; ({ const Value t146614[] = {Value(14.0), Value(({ double t146615 = (e_63656 * 2.0); (t146615 + f3_63655); }))}; invoke(t146613, NM(61), SITE(88350), t146614, uint32_t(2)); }); })}; invoke(t146608, NM(154), SITE(88351), t146609, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146607, uint32_t(3)); })}; invoke(t146605, NM(479), SITE(88352), t146606, uint32_t(1)); }); }); set(c2_63643, NM(27), t146616, SITE(88353)); t146616; });
(void)({ const Value t146617 = c2_63643; ({ const Value t146618[] = {add(X_63645, Value(((1.4 + (e_63656 * 2.7)) * num(m3_63644)))), Value((num(y_63646) - ((2.6 + (f3_63655 * 3.2)) * num(m3_63644)))), Value(Jmax(1.0, (1.1 * num(m3_63644)))), Value(Jmax(1.0, (1.3 * num(m3_63644))))}; invoke(t146617, NM(46), SITE(88354), t146618, uint32_t(4)); }); });
if (less(m3_63644, Value(1.0), 1)) {
{
(void)({ const Value t146620 = ({ const Value t146619[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63647, undefined, t146619, uint32_t(1)); }); set(c2_63643, NM(27), t146620, SITE(88355)); t146620; });
(void)({ const Value t146621 = c2_63643; ({ const Value t146622[] = {add(X_63645, Value(((0.9 + (e_63656 * 2.7)) * num(m3_63644)))), Value((num(y_63646) - ((2.6 + (f3_63655 * 3.2)) * num(m3_63644)))), Value((0.45 * num(m3_63644))), Value((1.3 * num(m3_63644)))}; invoke(t146621, NM(46), SITE(88356), t146622, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146624 = ({ const Value t146623[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63647, undefined, t146623, uint32_t(1)); }); set(c2_63643, NM(27), t146624, SITE(88357)); t146624; });
if (less(m3_63644, Value(0.7), 1)) {
(void)({ const Value t146625 = c2_63643; ({ const Value t146626[] = {add(X_63645, Value((7.9 * num(m3_63644)))), Value((num(y_63646) - (2.3 * num(m3_63644)))), Value((1.3 * num(m3_63644))), Value((2.3 * num(m3_63644)))}; invoke(t146625, NM(46), SITE(88358), t146626, uint32_t(4)); }); });
}
(void)({ Value t146627 = add(X_63645, Value(((w_63648 + 2.5) * num(m3_63644)))); f535(K2_63640, t146627, y_63646, Value(Jmax(num(m3_63644), 0.8)), 8.0, get(i_63641, NM(516), SITE(88359))); });
return undefined;
}
// stags 42620
Value w9834(const Call& c) { (void)c;     Value K2_63990 = c[0]; Value q2_63991 = c[1]; 
(void)({ const Value t147482 = K2_63990; ({ const Value t147483[] = {q2_63991, TX(2028), made(SHAPE(1539), {Value(5.0), Value(13.0)})}; invoke(t147482, NM(1579), SITE(88943), t147483, uint32_t(3)); }); });
return undefined;
}
// kites 43347
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64328 = c[0]; Value q2_64329 = c[1]; Value T6_64330 = c[2]; 
const Value t148771 = K2_64328; needObject(t148771); Value c2_64331 = get(t148771, NM(186), SITE(89953));
{ double j_64332 = 0.0;
for (; (j_64332 < 4.0); (j_64332 = (j_64332 + 1.0))) {
{
Value a2_64333 = ({ const Value t148773[] = {K2_64328, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t148774 = T6_64330; ({ const Value t148775[] = {Value(j_64332)}; invoke(t148774, NM(61), SITE(89954), t148775, uint32_t(1)); }); }))))), Value((num(({ const Value t148776 = T6_64330; ({ const Value t148777[] = {Value((j_64332 + 4.0))}; invoke(t148776, NM(61), SITE(89955), t148777, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148773, uint32_t(5)); }); Value X_64334 = ({ Value t148778 = get(q2_64329, NM(103), SITE(89956)); add(t148778, get(a2_64333, NM(7), SITE(89957))); }); const Value t148781 = listOf(({ const Value t148779 = T6_64330; ({ const Value t148780[] = {X_64334}; invoke(t148779, NM(81), SITE(89958), t148780, uint32_t(1)); }); })); Value x_64335 = element(t148781, 0.0); Value y_64336 = element(t148781, 1.0); Value m3_64337 = get(T6_64330, NM(302), SITE(89959));
if ((less(x_64335, Value((-40.0)), 0) || less(x_64335, add(get(K2_64328, NM(526), SITE(89960)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t148782 = K2_64328; ({ const Value t148783[] = {X_64334, get(q2_64329, NM(522), SITE(89961)), ({ Obj* t148784 = object(3); copyInto(t148784, ({ const Value t148785 = K2_64328; ({ const Value t148786[] = {({ Value t148787 = get(q2_64329, NM(532), SITE(89962)); add(t148787, Value(j_64332)); })}; invoke(t148785, NM(578), SITE(89963), t148786, uint32_t(1)); }); })); t148784->put(NM(370), get(a2_64333, NM(370), SITE(89964))); t148784->put(NM(361), TX(490)); Value{t148784}; })}; invoke(t148782, NM(579), SITE(89965), t148783, uint32_t(3)); }); });
Value kx2_64338 = add(x_64335, Value(((num(get(a2_64333, NM(370), SITE(89966))) * 9.0) * num(m3_64337)))); double ky2_64339 = (num(y_64336) - ((15.0 + (2.0 * std::sin(({ double t148788 = (num(get(K2_64328, NM(507), SITE(89967))) * 0.8); (t148788 + j_64332); })))) * num(m3_64337))); double R6_64340 = Jmax(3.0, (3.6 * num(m3_64337)));
(void)({ const Value t148792 = ({ const Value t148789 = T6_64330; ({ const Value t148790[] = {({ Value t148791 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t148791, j_64332); })}; invoke(t148789, NM(204), SITE(89968), t148790, uint32_t(1)); }); }); set(c2_64331, NM(27), t148792, SITE(89969)); t148792; });
(void)({ const Value t148793 = c2_64331; invoke(t148793, NM(119), SITE(89970), nullptr, uint32_t(0)); });
(void)({ const Value t148794 = c2_64331; ({ const Value t148795[] = {Value((num(kx2_64338) - R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148794, NM(326), SITE(89971), t148795, uint32_t(2)); }); });
(void)({ const Value t148796 = c2_64331; ({ const Value t148797[] = {kx2_64338, Value((ky2_64339 - R6_64340)), add(kx2_64338, Value(R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148796, NM(327), SITE(89972), t148797, uint32_t(4)); }); });
(void)({ const Value t148798 = c2_64331; ({ const Value t148799[] = {kx2_64338, Value((ky2_64339 - (R6_64340 * 0.3))), Value((num(kx2_64338) - R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148798, NM(327), SITE(89973), t148799, uint32_t(4)); }); });
(void)({ const Value t148800 = c2_64331; invoke(t148800, NM(204), SITE(89974), nullptr, uint32_t(0)); });
(void)({ const Value t148801 = get(T6_64330, NM(190), SITE(89975)); set(c2_64331, NM(289), t148801, SITE(89976)); t148801; });
(void)({ const double t148802 = 0.5; set(c2_64331, NM(290), Value(t148802), SITE(89977)); t148802; });
(void)({ const Value t148803 = c2_64331; invoke(t148803, NM(119), SITE(89978), nullptr, uint32_t(0)); });
(void)({ const Value t148804 = c2_64331; ({ const Value t148805[] = {Value((num(kx2_64338) - R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148804, NM(326), SITE(89979), t148805, uint32_t(2)); }); });
(void)({ const Value t148806 = c2_64331; ({ const Value t148807[] = {x_64335, Value((num(y_64336) - num(m3_64337)))}; invoke(t148806, NM(276), SITE(89980), t148807, uint32_t(2)); }); });
(void)({ const Value t148808 = c2_64331; ({ const Value t148809[] = {add(kx2_64338, Value(R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148808, NM(276), SITE(89981), t148809, uint32_t(2)); }); });
(void)({ const Value t148810 = c2_64331; invoke(t148810, NM(35), SITE(89982), nullptr, uint32_t(0)); });
(void)({ const double t148811 = 0.5; set(c2_64331, NM(30), Value(t148811), SITE(89983)); t148811; });
(void)({ const Value t148812 = c2_64331; invoke(t148812, NM(291), SITE(89984), nullptr, uint32_t(0)); });
(void)({ const Value t148813 = c2_64331; invoke(t148813, NM(40), SITE(89985), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// furnace 43770
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64458 = c[0]; Value i_64459 = c[1]; Value T6_64460 = c[2]; 
Value P15_64461 = f419(K2_64458, T6_64460, made(SHAPE(1552), {Value((less(({ const Value t149083 = T6_64460; ({ const Value t149084[] = {Value(1.0)}; invoke(t149083, NM(61), SITE(90160), t149084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64462 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64463 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149085(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149085.next();) { const Value t149086 = listOf(t149085.now()); Value a2_64464 = element(t149086, 0.0); Value h4_64465 = element(t149086, 1.0);
(void)({ const Value t149087 = P15_64461; ({ const Value t149088[] = {a2_64464, Value(0.0), Value(6.4), h4_64465, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149087, NM(496), SITE(90161), t149088, uint32_t(6)); }); });
}
for (Walk t149089(listed({Value((-44.0)), Value(14.0)})); t149089.next();) { Value a2_64466 = t149089.now();
{
{ double e_64467 = 0.0;
for (; (e_64467 < 3.0); (e_64467 = (e_64467 + 1.0))) {
{
(void)({ const Value t149091 = P15_64461; ({ const Value t149092[] = {Value(({ double t149093 = (num(a2_64466) - 15.0); (t149093 + (e_64467 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64462}; invoke(t149091, NM(496), SITE(90162), t149092, uint32_t(5)); }); });
(void)({ const Value t149094 = P15_64461; ({ const Value t149095[] = {listed({listed({Value(({ double t149096 = (num(a2_64466) - 15.0); (t149096 + (e_64467 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149097 = (num(a2_64466) - 13.4); (t149097 + (e_64467 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149098 = (num(a2_64466) - 9.4); (t149098 + (e_64467 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149099 = (num(a2_64466) - 7.8); (t149099 + (e_64467 * 8.4)); })), Value(31.0)})}), rust2_64462}; invoke(t149094, NM(487), SITE(90163), t149095, uint32_t(2)); }); });
}
} }
(void)({ const Value t149100 = P15_64461; ({ const Value t149101[] = {listed({listed({add(a2_64466, Value(14.0)), Value(0.0)}), listed({add(a2_64466, Value(12.0)), Value(13.0)}), listed({add(a2_64466, Value(14.4)), Value(34.0)}), listed({add(a2_64466, Value(24.6)), Value(34.0)}), listed({add(a2_64466, Value(27.0)), Value(13.0)}), listed({add(a2_64466, Value(25.0)), Value(0.0)})}), dark5_64463}; invoke(t149100, NM(487), SITE(90164), t149101, uint32_t(2)); }); });
(void)({ const Value t149102 = P15_64461; ({ const Value t149103[] = {listed({listed({add(a2_64466, Value(11.0)), Value(0.0)}), listed({add(a2_64466, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64466, Value(28.0)), Value(0.0)}), listed({add(a2_64466, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149102, NM(497), SITE(90165), t149103, uint32_t(5)); }); });
(void)({ const Value t149104 = P15_64461; ({ const Value t149105[] = {listed({listed({listed({add(a2_64466, Value(9.0)), Value(58.0)}), listed({add(a2_64466, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64466, Value(9.0)), Value(38.0)}), listed({add(a2_64466, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64466, Value(15.0)), Value(34.0)}), listed({add(a2_64466, Value(15.0)), Value(66.0)}), listed({add(a2_64466, Value(24.0)), Value(66.0)}), listed({add(a2_64466, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64466, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64466) - 18.0)), Value(38.0)}), listed({Value((num(a2_64466) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64460, NM(302), SITE(90166))))))}; invoke(t149104, NM(210), SITE(90167), t149105, uint32_t(3)); }); });
(void)({ const Value t149106 = P15_64461; ({ const Value t149107[] = {add(a2_64466, Value(13.0)), Value(48.0), Value((num(a2_64466) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149106, NM(489), SITE(90168), t149107, uint32_t(6)); }); });
}
}
(void)({ const Value t149108 = P15_64461; ({ const Value t149109[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1033}; invoke(t149108, NM(488), SITE(90169), t149109, uint32_t(5)); }); });
(void)({ const Value t149110 = P15_64461; ({ const Value t149111[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64459, NM(516), SITE(90170))}; invoke(t149110, NM(495), SITE(90171), t149111, uint32_t(9)); }); });
(void)({ const Value t149112 = P15_64461; ({ const Value t149113[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1033}; invoke(t149112, NM(488), SITE(90172), t149113, uint32_t(5)); }); });
(void)({ const Value t149114 = P15_64461; ({ const Value t149115[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64460, NM(302), SITE(90173))))))}; invoke(t149114, NM(210), SITE(90174), t149115, uint32_t(3)); }); });
for (Walk t149116(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149116.next();) { const Value t149117 = listOf(t149116.now()); Value a2_64468 = element(t149117, 0.0); Value b_64469 = element(t149117, 1.0); Value q2_64470 = element(t149117, 2.0);
(void)({ const Value t149118 = P15_64461; ({ const Value t149119[] = {a2_64468, b_64469, Value(34.0), q2_64470, Value(0.5), Value(0.3)}; invoke(t149118, NM(498), SITE(90175), t149119, uint32_t(6)); }); });
}
return undefined;
}
// port 44948
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value X_65141 = c[0]; Value z_65142 = c[1]; Value base11_65143 = c[2]; Value k_65144 = c[3]; Value sd_65145 = c[4]; Value w_65146 = c[5]; 
Value V5_65147 = get(G.LEVEL2_1328, NM(636), SITE(91464)); Value B14_65148 = ({ const Value t151286[] = {w_65146, X_65141}; call(G.far3_1114, undefined, t151286, uint32_t(2)); }); Value q2_65149 = ({ const Value t151287[] = {sd_65145, add(Value(1440.0), k_65144), Value((num(X_65141) / ((num(z_65142) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151287, uint32_t(3)); });
if (less(z_65142, Value(62.0), 0)) {
return Value((num(base11_65143) - 0.8));
}
if (less(z_65142, Value(80.0), 0)) {
return Value(({ Value t151288 = add(V5_65147, Value(2.6)); Jmax(num(t151288), (num(base11_65143) - 5.0)); }));
}
if (((less(z_65142, Value(262.0), 0) && less(z_65142, B14_65148, 0)) || (less(z_65142, Value(300.0), 0) && less(B14_65148, Value(262.0), 1)))) {
return Value((num(V5_65147) - 4.0));
}
if (less(z_65142, Value(1000.0), 0)) {
return ({ Value t151289 = add(V5_65147, Value(5.6)); add(t151289, Value((0.5 * num(q2_65149)))); });
}
return ({ Value t151293 = ({ Value t151292 = add(V5_65147, Value(8.0)); add(t151292, Value(({ double t151291 = (less(z_65142, Value(3000.0), 1) ? 26.0 : 9.0); (t151291 * num(add(Value(0.5), ({ const Value t151290[] = {sd_65145, add(Value(1441.0), k_65144), Value((num(X_65141) / ((num(z_65142) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151290, uint32_t(3)); })))); }))); }); add(t151293, Value((2.0 * num(q2_65149)))); });
}
// over4 45302
Value w10009(const Call& c) { (void)c;     Value first4_65415 = c[0]; 
return Value(function(w10010, "", 9, {first4_65415}, 2));
}
// one4 46294
Value w10076(const Call& c) { (void)c;     Value K2_65619 = c[0]; Value q2_65620 = c[1]; Value d_65621 = c[2]; Value o_65622 = c[3]; Value t152210 = c[4]; if (t152210.undef()) t152210 = Value(0.0); Value i_65623 = t152210; 
return ({ const Value t152211 = K2_65619; ({ const Value t152212[] = {add(get(q2_65620, NM(103), SITE(92070)), d_65621), get(q2_65620, NM(522), SITE(92071)), ({ Obj* t152213 = object(2); copyInto(t152213, ({ const Value t152214 = K2_65619; ({ const Value t152215[] = {add(Value((num(get(q2_65620, NM(532), SITE(92072))) * 3.0)), i_65623)}; invoke(t152214, NM(578), SITE(92073), t152215, uint32_t(1)); }); })); copyInto(t152213, o_65622); Value{t152213}; })}; invoke(t152211, NM(579), SITE(92074), t152212, uint32_t(3)); }); });
}
// umbrella 46299
Value w10080(const Call& c) { (void)c;     Value P15_65642 = c[0]; Value a2_65643 = c[1]; Value h4_65644 = c[2]; Value w_65645 = c[3]; Value q2_65646 = c[4]; 
(void)({ const Value t152230 = P15_65642; ({ const Value t152231[] = {listed({listed({listed({a2_65643, Value(0.0)}), listed({a2_65643, h4_65644})})}), get(P15_65642, NM(190), SITE(92083)), Value(1.0)}; invoke(t152230, NM(210), SITE(92084), t152231, uint32_t(3)); }); });
(void)({ const Value t152232 = P15_65642; ({ const Value t152233[] = {listed({listed({Value((num(a2_65643) - num(w_65645))), Value((num(h4_65644) - 0.5))}), listed({Value((num(a2_65643) - (num(w_65645) * 0.5))), Value((num(h4_65644) - 0.05))}), listed({a2_65643, add(h4_65644, Value(0.15))}), listed({add(a2_65643, Value((num(w_65645) * 0.5))), Value((num(h4_65644) - 0.05))}), listed({add(a2_65643, w_65645), Value((num(h4_65644) - 0.5))})}), q2_65646}; invoke(t152232, NM(487), SITE(92085), t152233, uint32_t(2)); }); });
return undefined;
}
// beachboat 46435
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65725 = c[0]; Value q2_65726 = c[1]; Value T6_65727 = c[2]; 
Value P15_65728 = f419(K2_65725, T6_65727, made(SHAPE(273), {Value((less(({ const Value t152451 = T6_65727; ({ const Value t152452[] = {Value(1.0)}; invoke(t152451, NM(61), SITE(92215), t152452, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65729 = ({ Value t152455 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152455, double(i32((num(({ const Value t152453 = T6_65727; ({ const Value t152454[] = {Value(2.0)}; invoke(t152453, NM(61), SITE(92216), t152454, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152456 = T6_65727; ({ const Value t152457[] = {get(T6_65727, NM(7), SITE(92217)), get(T6_65727, NM(8), SITE(92218)), Value(4.0)}; invoke(t152456, NM(239), SITE(92219), t152457, uint32_t(3)); }); });
(void)({ const Value t152458 = P15_65728; ({ const Value t152459[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65729}; invoke(t152458, NM(487), SITE(92220), t152459, uint32_t(2)); }); });
(void)({ const Value t152460 = P15_65728; ({ const Value t152461[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152460, NM(210), SITE(92221), t152461, uint32_t(3)); }); });
(void)({ const Value t152462 = P15_65728; ({ const Value t152463[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152462, NM(488), SITE(92222), t152463, uint32_t(5)); }); });
(void)({ const Value t152464 = P15_65728; ({ const Value t152465[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65728, NM(190), SITE(92223)), Value(0.9)}; invoke(t152464, NM(210), SITE(92224), t152465, uint32_t(3)); }); });
(void)({ const Value t152466 = P15_65728; ({ const Value t152467[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152466, NM(487), SITE(92225), t152467, uint32_t(2)); }); });
{ double e_65730 = 0.0;
for (; (e_65730 < 4.0); (e_65730 = (e_65730 + 1.0))) {
(void)({ const Value t152469 = P15_65728; ({ const Value t152470[] = {({ Arr* t152471 = array(2); t152471->push(listed({listed({Value((5.4 + (e_65730 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65730 * 1.4))), Value(2.0)})})); spread(t152471, ((e_65730 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65730 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65730 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65730 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152471}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152469, NM(210), SITE(92226), t152470, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152472[] = {K2_65725}; call(G.out_1386, undefined, t152472, uint32_t(1)); }))) {
(void)({ const Value t152473[] = {K2_65725, q2_65726, Value(5.6), made(SHAPE(1579), {TX(1080), TX(11721), Value(1.0), Value(3.0), TX(843)})}; call(G.one4_1388, undefined, t152473, uint32_t(4)); });
}
return undefined;
}
// pinkpipes 46745
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65905 = c[0]; Value q2_65906 = c[1]; Value T6_65907 = c[2]; 
Value P15_65908 = f419(K2_65905, T6_65907, undefined); Value l_65909 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t152932 = P15_65908; ({ const Value t152933[] = {listed({l_65909}), get(T6_65907, NM(190), SITE(92501)), Value(Jmax(3.4, (0.5 * num(get(T6_65907, NM(302), SITE(92502))))))}; invoke(t152932, NM(210), SITE(92503), t152933, uint32_t(3)); }); });
(void)({ const Value t152934 = P15_65908; ({ const Value t152935[] = {listed({l_65909}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_65907, NM(302), SITE(92504))))))}; invoke(t152934, NM(210), SITE(92505), t152935, uint32_t(3)); }); });
for (Walk t152936(({ const Value t152938 = l_65909; ({ const Value t152939[] = {Value(1.0), Value((-1.0))}; invoke(t152938, NM(74), SITE(92506), t152939, uint32_t(2)); }); })); t152936.next();) { const Value t152937 = listOf(t152936.now()); Value a2_65910 = element(t152937, 0.0); Value b_65911 = element(t152937, 1.0);
(void)({ const Value t152940 = P15_65908; ({ const Value t152941[] = {a2_65910, b_65911, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t152940, NM(349), SITE(92507), t152941, uint32_t(4)); }); });
}
(void)({ const Value t152942 = P15_65908; ({ const Value t152943[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t152942, NM(488), SITE(92508), t152943, uint32_t(5)); }); });
(void)({ const Value t152944 = P15_65908; ({ const Value t152945[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t152944, NM(488), SITE(92509), t152945, uint32_t(5)); }); });
{ double e_65912 = 0.0;
for (; (e_65912 < 4.0); (e_65912 = (e_65912 + 1.0))) {
{
(void)({ const Value t152947 = P15_65908; ({ const Value t152948[] = {Value(((-4.0) + (e_65912 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_65912) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t152947, NM(488), SITE(92510), t152948, uint32_t(6)); }); });
(void)({ const Value t152949 = P15_65908; ({ const Value t152950[] = {listed({listed({listed({Value(((-3.9) + (e_65912 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_65912 * 1.5))), Value(0.7)})})}), get(P15_65908, NM(190), SITE(92511)), Value(0.9)}; invoke(t152949, NM(210), SITE(92512), t152950, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152951[] = {K2_65905}; call(G.out_1386, undefined, t152951, uint32_t(1)); }))) {
(void)({ const Value t152952 = K2_65905; ({ const Value t152953[] = {Value((num(get(q2_65906, NM(103), SITE(92513))) - 0.6)), get(q2_65906, NM(522), SITE(92514)), made(SHAPE(1541), {TX(11762), TX(11762), Value(4.0), TX(11766), TX(1080), Value(1.0)})}; invoke(t152952, NM(579), SITE(92515), t152953, uint32_t(3)); }); });
}
return undefined;
}
// lookout 46836
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65959 = c[0]; Value q2_65960 = c[1]; Value T6_65961 = c[2]; 
Value P15_65962 = f419(K2_65959, T6_65961, undefined);
(void)({ const Value t153081 = P15_65962; ({ const Value t153082[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153081, NM(210), SITE(92614), t153082, uint32_t(3)); }); });
(void)({ const Value t153083 = P15_65962; ({ const Value t153084[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153083, NM(488), SITE(92615), t153084, uint32_t(5)); }); });
(void)({ const Value t153085 = P15_65962; ({ const Value t153086[] = {({ Arr* t153087 = array(2); t153087->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153087, ({ const Value t153088 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153089[] = {Value(function(w10128, "", 1, {}, 2))}; invoke(t153088, NM(16), SITE(92616), t153089, uint32_t(1)); }); })); Value{t153087}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153085, NM(210), SITE(92617), t153086, uint32_t(3)); }); });
(void)({ const Value t153090 = P15_65962; ({ const Value t153091[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153090, NM(210), SITE(92618), t153091, uint32_t(3)); }); });
if (truthy(({ const Value t153092[] = {K2_65959}; call(G.out_1386, undefined, t153092, uint32_t(1)); }))) {
{ double e_65964 = 0.0;
for (; (e_65964 < 3.0); (e_65964 = (e_65964 + 1.0))) {
{
const Value t153097 = listOf(({ const Value t153094 = T6_65961; ({ const Value t153095[] = {Value(({ double t153096 = (num(get(q2_65960, NM(103), SITE(92619))) - 2.0); (t153096 + (e_65964 * 1.7)); }))}; invoke(t153094, NM(81), SITE(92620), t153095, uint32_t(1)); }); })); Value x_65965 = element(t153097, 0.0); Value y_65966 = element(t153097, 1.0);
(void)({ const Value t153098 = K2_65959; ({ const Value t153099[] = {get(P15_65962, NM(186), SITE(92621)), x_65965, Value((num(y_65966) - (2.9 * num(get(T6_65961, NM(302), SITE(92622)))))), get(T6_65961, NM(302), SITE(92623)), ({ Obj* t153100 = object(8); copyInto(t153100, ({ const Value t153101 = K2_65959; ({ const Value t153102[] = {({ Value t153103 = get(q2_65960, NM(532), SITE(92624)); add(t153103, Value(e_65964)); })}; invoke(t153101, NM(578), SITE(92625), t153102, uint32_t(1)); }); })); t153100->put(NM(588), ({ const Value t153104 = T6_65961; ({ const Value t153105[] = {({ Value t153106 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153106, e_65964); })}; invoke(t153104, NM(204), SITE(92626), t153105, uint32_t(1)); }); })); t153100->put(NM(258), ({ const Value t153107 = T6_65961; ({ const Value t153108[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153107, NM(204), SITE(92627), t153108, uint32_t(1)); }); })); t153100->put(NM(284), ({ const Value t153109 = T6_65961; ({ const Value t153110[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153109, NM(204), SITE(92628), t153110, uint32_t(1)); }); })); t153100->put(NM(84), ((e_65964 == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); t153100->put(NM(370), Value((truthy(double(i32(e_65964) & i32(1.0))) ? 1.0 : (-1.0)))); t153100->put(NM(49), get(T6_65961, NM(190), SITE(92629))); t153100->put(NM(507), get(K2_65959, NM(507), SITE(92630))); Value{t153100}; })}; invoke(t153098, NM(1614), SITE(92631), t153099, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153111 = P15_65962; ({ const Value t153112[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153111, NM(488), SITE(92632), t153112, uint32_t(5)); }); });
(void)({ const Value t153113 = P15_65962; ({ const Value t153114[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_65962, NM(190), SITE(92633)), Value(1.0)}; invoke(t153113, NM(210), SITE(92634), t153114, uint32_t(3)); }); });
return undefined;
}
// function 47564
Value w10174(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66171 = c[0]; 
return element(l_66171, std::floor(({ Value t153640 = f10172(a2_66164, b_66165, c2_66166, n3_66167); (num(t153640) * num(lengthOf(l_66171, SITE(92933)))); })));
}
// function 48504
Value w10191(const Call& c) { (void)c;     Value r4_66218 = c[0]; 
return get(r4_66218, NM(1253), SITE(92982));
}
// tracks 48930
Value w10242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66424 = c[0]; 
Value R6_66425 = get(({ const Value t154083 = get(self, NM(4), SITE(93267)); ({ const Value t154084[] = {X_66424}; invoke(t154083, NM(455), SITE(93268), t154084, uint32_t(1)); }); }), NM(329), SITE(93269));
return Value(!!truthy(({ Value t154086; t154086 = ({ const Value t154087 = get(R6_66425, NM(589), SITE(93270)); if (t154087.none()) goto L154085; ({ const Value t154088[] = {Value(function(w10243, "", 1, {self}, 2))}; invoke(t154087, NM(73), SITE(93271), t154088, uint32_t(1)); }); }); L154085: t154086; })));
}
// function 52161
Value w10513(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67582 = c[0]; 
return Value(({ Value t156444 = get(o_67582, NM(103), SITE(95098)); less(t156444, Value((num(s2_67555) - 500.0)), 0); }));
}
// other 52684
Value w10581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67849 = c[0]; 
return ({ const Value t157083 = get(get(self, NM(807), SITE(95743)), NM(117), SITE(95744)); ({ const Value t157084[] = {Value(function(w10582, "", 1, {s2_67849}, 2))}; invoke(t157083, NM(73), SITE(95745), t157084, uint32_t(1)); }); });
}
// rail_ 53641
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68363 = c[0]; Value v_68364 = c[1]; Value dt_68365 = c[2]; 
Value T6_68366 = get(self, NM(807), SITE(96898)); Value q2_68367 = get(T6_68366, NM(707), SITE(96899));
(void)({ const bool t158272 = false; set(self, NM(3050), Value(t158272), SITE(96900)); t158272; });
if (truthy(({ const Value t158275 = get(self, NM(2077), SITE(96901)); !truthy(t158275) ? t158275 : Value(!({ Value t158274 = get(T6_68366, NM(143), SITE(96902)); less(t158274, Value((num(({ Value t158273 = get(q2_68367, NM(126), SITE(96903)); add(t158273, get(q2_68367, NM(302), SITE(96904))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t158276 = false; set(self, NM(2077), Value(t158276), SITE(96905)); t158276; });
}
if ((((!truthy(get(self, NM(459), SITE(96906))) || less(v_68364, Value(3.0), 0)) || !truthy(q2_68367)) || !({ Value t158278 = get(T6_68366, NM(143), SITE(96907)); less(t158278, Value((num(({ Value t158277 = get(q2_68367, NM(126), SITE(96908)); add(t158277, get(q2_68367, NM(302), SITE(96909))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_68368 = (num(get(T6_68366, NM(85), SITE(96910))) / 2.0); Value w_68369 = ({ const Value t158279[] = {T6_68366}; call(G.halfOf_1802, undefined, t158279, uint32_t(1)); });
Value top3_68370 = Value(99.0); double at19_68371 = 0.0;
{ double X_68373 = std::floor((num(s2_68363) - h4_68368)); Value e_68374 = ({ Value t158281 = add(s2_68363, Value(h4_68368)); add(t158281, Value(Jmax(2.0, (num(v_68364) * 0.45)))); });
for (; less(Value(X_68373), e_68374, 2); (X_68373 = (X_68373 + 1.0))) {
{
Value B14_68375 = ({ const Value t158282 = self; ({ const Value t158283[] = {Value(X_68373)}; invoke(t158282, NM(1851), SITE(96911), t158283, uint32_t(1)); }); });
if (!truthy(B14_68375)) {
continue;
}
double far8_68376 = (Jmax(0.0, ((X_68373 - num(s2_68363)) - h4_68368)) / num(v_68364)); Value o_68377 = add(({ const Value t158284 = self; ({ const Value t158285[] = {Value(({ double t158287 = ({ double t158286 = ((num(get(B14_68375, NM(522), SITE(96912))) - 0.05) - num(w_68369)); (t158286 - G.OURS_289); }); (t158287 / G.LANE_288); })), ({ const Value t158288 = get(T6_68366, NM(4), SITE(96913)); ({ const Value t158289[] = {Value(X_68373)}; invoke(t158288, NM(661), SITE(96914), t158289, uint32_t(1)); }); })}; invoke(t158284, NM(143), SITE(96915), t158285, uint32_t(2)); }); }), Value((far8_68376 * 1.9)));
if (less(o_68377, top3_68370, 0)) {
{
(void)(top3_68370 = o_68377);
(void)(at19_68371 = far8_68376);
}
}
}
} }
if (!({ Value t158290 = get(T6_68366, NM(143), SITE(96916)); less(t158290, top3_68370, 1); })) {
return undefined;
}
Value was_68372 = get(T6_68366, NM(143), SITE(96917));
(void)({ const Value t158291 = get(T6_68366, NM(507), SITE(96918)); set(self, NM(3047), t158291, SITE(96919)); t158291; });
(void)({ const double t158294 = ({ Value t158293 = top3_68370; Jmax(num(t158293), ({ Value t158292 = get(T6_68366, NM(143), SITE(96920)); (num(t158292) - (1.9 * num(dt_68365))); })); }); set(T6_68366, NM(143), Value(t158294), SITE(96921)); t158294; });
if (less(get(T6_68366, NM(1592), SITE(96922)), Value((-0.1)), 1)) {
(void)({ const double t158295 = 0.0; set(T6_68366, NM(1592), Value(t158295), SITE(96923)); t158295; });
}
(void)({ const bool t158296 = ((at19_68371 < 0.03) && ((num(was_68372) - num(top3_68370)) < 0.3)); set(self, NM(3050), Value(t158296), SITE(96924)); t158296; });
return undefined;
}
// fresh 53737
Value w10683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158371 = (-9.0); set(self, NM(3047), Value(t158371), SITE(97010)); t158371; });
(void)({ const bool t158376 = ({ const bool t158375 = ({ const bool t158374 = ({ const bool t158373 = ({ const bool t158372 = false; set(self, NM(3050), Value(t158372), SITE(97011)); t158372; }); set(self, NM(2077), Value(t158373), SITE(97012)); t158373; }); set(self, NM(2655), Value(t158374), SITE(97013)); t158374; }); set(self, NM(3045), Value(t158375), SITE(97014)); t158375; }); set(self, NM(3030), Value(t158376), SITE(97015)); t158376; });
(void)({ const Value t158377 = null; set(self, NM(2989), t158377, SITE(97016)); t158377; });
(void)({ Value t158379; t158379 = ({ const Value t158380 = get(self, NM(2953), SITE(97017)); if (t158380.none()) goto L158378; invoke(t158380, NM(478), SITE(97018), nullptr, uint32_t(0)); }); L158378: t158379; });
(void)({ const double t158381 = 0.0; set(self, NM(62), Value(t158381), SITE(97019)); t158381; });
(void)({ const double t158382 = (-9.0); set(self, NM(2396), Value(t158382), SITE(97020)); t158382; });
(void)({ const double t158383 = 0.0; set(self, NM(117), Value(t158383), SITE(97021)); t158383; });
(void)({ const Value t158384 = null; set(self, NM(152), t158384, SITE(97022)); t158384; });
(void)({ const Value t158385 = null; set(self, NM(779), t158385, SITE(97023)); t158385; });
(void)({ const Value t158386 = null; set(self, NM(359), t158386, SITE(97024)); t158386; });
(void)({ const Value t158387 = null; set(self, NM(146), t158387, SITE(97025)); t158387; });
(void)({ const bool t158388 = false; set(self, NM(629), Value(t158388), SITE(97026)); t158388; });
(void)({ const double t158389 = 0.0; set(self, NM(3016), Value(t158389), SITE(97027)); t158389; });
(void)({ const Value t158390 = get(self, NM(1565), SITE(97028)); ({ const Value t158391[] = {Value(0.0)}; invoke(t158390, NM(204), SITE(97029), t158391, uint32_t(1)); }); });
(void)({ const double t158392 = 0.0; set(self, NM(3052), Value(t158392), SITE(97030)); t158392; });
return undefined;
}
// function 55117
Value w10777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t160326 = self; invoke(t160326, NM(1391), SITE(99048), nullptr, uint32_t(0)); });
}
// function 57338
Value w10963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_70078 = c.fn->held_()[0]; const Value on14_70085 = c.fn->held_()[1]; const Value area6_70081 = c.fn->held_()[2];  Value h4_70092 = c[0]; 
double X_70093 = (8.0 * num(({ const Value t163309[] = {Value((num(add(S03_70078, Value(({ Value t163311 = ({ const Value t163310[] = {Value(0.0)}; call(h4_70092, undefined, t163310, uint32_t(1)); }); (num(t163311) * G.CELL8_1903); })))) / 8.0))}; call(G.floor_1910, undefined, t163309, uint32_t(1)); }))); Value o_70094 = (less(({ const Value t163314[] = {Value(1.0)}; call(h4_70092, undefined, t163314, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t163312 = self; ({ const Value t163313[] = {Value(X_70093), Value((-1.0)), Value(0.0)}; invoke(t163312, NM(753), SITE(102009), t163313, uint32_t(3)); }); }));
if ((equal(o_70094, null) || !truthy(({ const Value t163315[] = {Value(X_70093), Value((X_70093 + 8.0))}; call(on14_70085, undefined, t163315, uint32_t(2)); })))) {
return undefined;
}
double f3_70095 = (less(({ const Value t163318[] = {Value(2.0)}; call(h4_70092, undefined, t163318, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t163316[] = {Value(3.0)}; call(h4_70092, undefined, t163316, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t163317[] = {Value(3.0)}; call(h4_70092, undefined, t163317, uint32_t(1)); }))))); double n3_70096 = (less(({ const Value t163319[] = {Value(4.0)}; call(h4_70092, undefined, t163319, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t163320[] = {listed({listed({Value(X_70093), Value((num(o_70094) - 1.8))}), listed({Value((X_70093 + (8.0 * n3_70096))), Value((num(o_70094) - 1.8))}), listed({Value((X_70093 + (8.0 * n3_70096))), add(o_70094, Value(1.8))}), listed({Value(X_70093), add(o_70094, Value(1.8))})}), Value(f3_70095), made(SHAPE(1695), {Value(0.35)})}; call(area6_70081, undefined, t163320, uint32_t(3)); });
return undefined;
}
// cough 57459
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value t_70200 = c[0]; 
double j_70201 = ({ Value t163499 = ({ const Value t163497[] = {Value(0.0), ({ const Value t163498[] = {Value((num(t_70200) * 11.0))}; call(G.sin4_1932, undefined, t163498, uint32_t(1)); })}; call(G.max4_1935, undefined, t163497, uint32_t(2)); }); (num(t163499) * ((Jmod(num(t_70200), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1706), {Value((0.12 + (0.16 * j_70201))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_70201))});
}
// bend 57483
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value t_70213 = c[0]; 
return made(SHAPE(1714), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t163519[] = {Value((num(t_70213) * 2.0))}; call(G.sin4_1932, undefined, t163519, uint32_t(1)); })))))});
}
// trumpet 57542
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value t_70251 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t163589[] = {Value((num(t_70251) * 12.0))}; call(G.sin4_1932, undefined, t163589, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// P6 60464
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70477 = c[0]; 
return (G.DOM4_2013 ? ({ const Value t163947[] = {s2_70477}; construct(global(NM(274), SITE(102186)), t163947, uint32_t(1)); }) : s2_70477);
}
// function 62510
Value w11246(const Call& c) { (void)c;     Value v_70907 = c[0]; 
return Value((num(v_70907) * 0.8));
}
// park 63255
Value w11298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_71132 = get(self, NM(532), SITE(103424)); Value land3_71133 = get(get(get(self, NM(4), SITE(103425)), NM(104), SITE(103426)), NM(843), SITE(103427)); Value R6_71134 = ({ const Value t165944 = ({ Value t165943 = G.PARKED_2121; element(t165943, get(get(get(self, NM(4), SITE(103428)), NM(104), SITE(103429)), NM(80), SITE(103430))); }); truthy(t165944) ? t165944 : get(G.PARKED_2121, NM(816), SITE(103431)); }); Value c2_71135 = get(land3_71133, NM(193), SITE(103432));
(void)({ const Value t165946 = self; Value t165945 = get(t165946, NM(219), SITE(103433)); if (!truthy(t165945)) { t165945 = made(SHAPE(479), {Value(0.0)}); set(t165946, NM(219), t165945, SITE(103434)); } t165945; });
for (Walk t165947(listed({listed({element(R6_71134, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_71134, 1.0), Value((-26.0)), Value(0.55)})})); t165947.next();) { const Value t165948 = listOf(t165947.now()); Value l_71136 = element(t165948, 0.0); Value at19_71137 = element(t165948, 1.0); Value odds_71138 = element(t165948, 2.0);
{
if (less(({ const Value t165949 = self; invoke(t165949, NM(61), SITE(103435), nullptr, uint32_t(0)); }), odds_71138, 1)) {
continue;
}
Value k_71139 = element(l_71136, double(i32(({ Value t165951 = ({ const Value t165950 = self; invoke(t165950, NM(61), SITE(103436), nullptr, uint32_t(0)); }); (num(t165951) * num(lengthOf(l_71136, SITE(103437)))); })) | i32(0.0))); Value rear2_71140 = (equal(k_71139, TX(176)) ? ({ Value t165954 = G.HAULS2_2122; element(t165954, double(i32(({ Value t165953 = ({ const Value t165952 = self; invoke(t165952, NM(61), SITE(103438), nullptr, uint32_t(0)); }); (num(t165953) * num(lengthOf(G.HAULS2_2122, SITE(103439)))); })) | i32(0.0))); }) : TX(2)); Value len3_71141 = get(f884(k_71139, rear2_71140), NM(85), SITE(103440)); Value g_71142 = made(SHAPE(1760), {TX(394), get(G.YARD_1743, NM(807), SITE(103441)), Value(0.0), Value((-2.0)), k_71139, rear2_71140, Value(1.0), len3_71141, ({ Value t165955 = add(get(i_71132, NM(103), SITE(103442)), at19_71137); add(t165955, Value((less(at19_71137, Value(0.0), 1) ? ((num(len3_71141) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_71135, double(i32(({ Value t165957 = ({ const Value t165956 = self; invoke(t165956, NM(61), SITE(103443), nullptr, uint32_t(0)); }); (num(t165957) * num(lengthOf(c2_71135, SITE(103444)))); })) | i32(0.0))), TX(2611), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165958 = self; invoke(t165958, NM(61), SITE(103445), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165959 = get(g_71142, NM(1132), SITE(103446)); set(g_71142, NM(103), t165959, SITE(103447)); t165959; });
Value L5_71143 = (equal(Value(kindOf(get(land3_71133, NM(1569), SITE(103451)))), TX(505)) ? ({ const Value t165960 = land3_71133; ({ const Value t165961[] = {k_71139, get(self, NM(219), SITE(103448))}; invoke(t165960, NM(1569), SITE(103449), t165961, uint32_t(2)); }); }) : ({ Value t165963; t165963 = ({ const Value t165964 = get(land3_71133, NM(1569), SITE(103450)); if (t165964.none()) goto L165962; element(t165964, k_71139); }); L165962: t165963; }));
if (truthy(({ const Value t165967 = L5_71143; !truthy(t165967) ? t165967 : Value(({ Value t165966 = ({ const Value t165965 = self; invoke(t165965, NM(61), SITE(103452), nullptr, uint32_t(0)); }); less(t165966, element(L5_71143, 1.0), 0); })); }))) {
(void)({ const Value t165970 = element(({ const Value t165968[] = {element(L5_71143, 0.0), ({ const Value t165969 = self; invoke(t165969, NM(61), SITE(103453), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t165968, uint32_t(2)); }), 0.0); set(g_71142, NM(834), t165970, SITE(103454)); t165970; });
}
(void)({ const Value t165971 = get(self, NM(117), SITE(103455)); ({ const Value t165972[] = {g_71142}; invoke(t165971, NM(2), SITE(103456), t165972, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63286
Value w11313(const Call& c) { (void)c;   const Value i_71177 = c.fn->held_()[0];  Value g2_71189 = c[0]; 
return Value((equal(get(g2_71189, NM(753), SITE(103583)), TX(1565)) && (std::fabs(({ Value t166110 = get(g2_71189, NM(103), SITE(103584)); (num(t166110) - num(get(i_71177, NM(103), SITE(103585)))); })) < 60.0)));
}
// constructor 70043
Value w11531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71931 = c[0]; Value play_71932 = c[1]; Value spot7_71933 = c[2]; 
(void)({ const Value t169822 = life_71931; set(self, NM(1093), t169822, SITE(106511)); t169822; });
(void)({ const Value t169823 = play_71932; set(self, NM(1112), t169823, SITE(106512)); t169823; });
(void)({ const Value t169824 = spot7_71933; set(self, NM(1059), t169824, SITE(106513)); t169824; });
(void)({ const Value t169829 = ({ const Value t169828 = ({ Value t169826; t169826 = ({ const Value t169827 = spot7_71933; if (t169827.none()) goto L169825; get(t169827, NM(7), SITE(106514)); }); L169825: t169826; }); !t169828.none() ? t169828 : Value(0.0); }); set(self, NM(7), t169829, SITE(106515)); t169829; });
(void)({ const Value t169834 = ({ const Value t169833 = ({ Value t169831; t169831 = ({ const Value t169832 = spot7_71933; if (t169832.none()) goto L169830; get(t169832, NM(522), SITE(106516)); }); L169830: t169831; }); !t169833.none() ? t169833 : get(G.Z2_2220, NM(784), SITE(106517)); }); set(self, NM(522), t169834, SITE(106518)); t169834; });
(void)({ const Value t169835 = Value(array()); set(self, NM(117), t169835, SITE(106519)); t169835; });
(void)({ const Value t169836 = Value(array()); set(self, NM(1623), t169836, SITE(106520)); t169836; });
(void)({ const double t169837 = 0.0; set(self, NM(174), Value(t169837), SITE(106521)); t169837; });
(void)({ const Value t169838 = Value(array()); set(self, NM(1516), t169838, SITE(106522)); t169838; });
return self;
}
// inCar 70227
Value w11560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72007 = c[0]; 
Value L5_72008 = self; bool near14_72010 = (equal(get(g_72007, NM(753), SITE(106724)), TX(1565)) || equal(get(g_72007, NM(753), SITE(106725)), TX(1391)));
return ({ Obj* t170090 = object(12); t170090->put(NM(127), g_72007); accessor(t170090, NM(7), Value(function(w11562, "x", 0, {g_72007, L5_72008}, 0)), false); accessor(t170090, NM(522), Value(function(w11563, "z", 0, {g_72007}, 0)), false); accessor(t170090, NM(271), Value(function(w11564, "side", 0, {g_72007, Value(near14_72010)}, 0)), false); t170090->put(NM(85), get(g_72007, NM(85), SITE(106726))); accessor(t170090, NM(158), Value(function(w11565, "back", 0, {g_72007}, 0)), false); accessor(t170090, NM(149), Value(function(w11566, "front", 0, {g_72007}, 0)), false); t170090->put(NM(143), Value(function(w11567, "out", 1, {L5_72008, Value(near14_72010)}, 0))); t170090->put(NM(1147), Value(function(w11568, "into", 1, {L5_72008, g_72007}, 0))); t170090->put(NM(1148), Value(function(w11569, "start", 0, {L5_72008}, 0))); t170090->put(NM(1149), Value(function(w11570, "leave", 0, {g_72007, L5_72008}, 0))); t170090->put(NM(1170), Value(function(w11571, "dash", 0, {g_72007, L5_72008}, 0))); Value{t170090}; });
}
// dash 70257
Value w11571(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0]; const Value L5_72008 = c.fn->held_()[1];   
(void)({ const bool t170134 = false; set(g_72007, NM(737), Value(t170134), SITE(106759)); t170134; });
(void)({ const Value t170135 = get(g_72007, NM(174), SITE(106760)); set(g_72007, NM(101), t170135, SITE(106761)); t170135; });
(void)({ const bool t170136 = true; set(g_72007, NM(1164), Value(t170136), SITE(106762)); t170136; });
(void)({ const Value t170137 = L5_72008; ({ const Value t170138[] = {TX(5031), Value((-10.0)), self}; invoke(t170137, NM(1122), SITE(106763), t170138, uint32_t(3)); }); });
return undefined;
}
// before 70562
Value w11609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_72142 = ({ const Value t170626 = self; ({ const Value t170627[] = {Value(0.0), G.CALM2_2229}; invoke(t170626, NM(1137), SITE(107265), t170627, uint32_t(2)); }); });
if (!truthy(p_72142)) {
return undefined;
}
Value S44_72143 = ({ const Value t170628 = self; ({ const Value t170629[] = {p_72142, get(p_72142, NM(1059), SITE(107266))}; invoke(t170628, NM(1112), SITE(107267), t170629, uint32_t(2)); }); }); double T6_72144 = (6.0 + (40.0 * num(({ const Value t170630 = self; invoke(t170630, NM(1391), SITE(107268), nullptr, uint32_t(0)); }))));
{ try {
{ double t_72145 = 0.0;
for (; truthy(({ const bool t170635 = (t_72145 < T6_72144); !t170635 ? Value(t170635) : ({ const Value t170633 = get(self, NM(3166), SITE(107269)); ({ const Value t170634[] = {S44_72143}; invoke(t170633, NM(443), SITE(107270), t170634, uint32_t(1)); }); }); })); (void)(t_72145 = (t_72145 + 0.1))) {
{
(void)({ const Value t170636 = self; const Value t170638 = get(t170636, NM(174), SITE(107271)); const Value t170639 = add(t170638, Value(0.1)); set(t170636, NM(174), t170639, SITE(107272)); t170639; });
if (!truthy(({ const Value t170640 = S44_72143; ({ const Value t170641[] = {Value(0.1)}; invoke(t170640, NM(655), SITE(107273), t170641, uint32_t(1)); }); }))) {
(void)({ const Value t170642 = self; ({ const Value t170643[] = {S44_72143}; invoke(t170642, NM(101), SITE(107274), t170643, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t170631) { (void)t170631; Value e_72146 = t170631.v;
(void)({ const Value t170644 = self; ({ const Value t170645[] = {S44_72143}; invoke(t170644, NM(101), SITE(107275), t170645, uint32_t(1)); }); });
if (truthy(get(self, NM(3167), SITE(107276)))) {
throw Thrown{({ const Value t170646 = global(NM(50), SITE(107277)); ({ const Value t170647[] = {e_72146, made(SHAPE(1796), {get(p_72142, NM(80), SITE(107278))})}; invoke(t170646, NM(55), SITE(107279), t170647, uint32_t(2)); }); })};
}
} }
(void)({ const double t170648 = 0.0; set(get(self, NM(143), SITE(107280)), NM(82), Value(t170648), SITE(107281)); t170648; });
return undefined;
}
// inside 70737
Value w11648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72283 = c[0]; Value z_72284 = c[1]; 
Value P15_72285 = get(get(self, NM(1145), SITE(107612)), NM(103), SITE(107613));
return ({ const Value t170966 = ({ const Value t170964 = get(get(self, NM(1524), SITE(107614)), NM(117), SITE(107615)); ({ const Value t170965[] = {Value(function(w11649, "", 1, {x_72283, P15_72285, z_72284}, 2))}; invoke(t170964, NM(208), SITE(107616), t170965, uint32_t(1)); }); }); truthy(t170966) ? t170966 : null; });
}
// bench 71049
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72558 = c[0]; Value a2_72559 = c[1]; Value x_72560 = c[2]; Value y_72561 = c[3]; Value m3_72562 = c[4]; Value t_72563 = c[5]; Value line10_72564 = c[6]; 
Value P15_72565 = ({ const Value t171449[] = {K2_72558, a2_72559, x_72560, y_72561, m3_72562, line10_72564}; call(G.pen2_2236, undefined, t171449, uint32_t(6)); }); Value q2_72566 = ({ const Value t171450[] = {TX(11995)}; call(t_72563, undefined, t171450, uint32_t(1)); });
(void)({ const Value t171451 = P15_72565; ({ const Value t171452[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72566}; invoke(t171451, NM(488), SITE(107902), t171452, uint32_t(5)); }); });
(void)({ const Value t171453 = P15_72565; ({ const Value t171454[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72566, Value(0.06)}; invoke(t171453, NM(49), SITE(107903), t171454, uint32_t(3)); }); });
(void)({ const Value t171455 = P15_72565; ({ const Value t171456[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72566, Value(0.06)}; invoke(t171455, NM(49), SITE(107904), t171456, uint32_t(3)); }); });
return undefined;
}
// constructor 75155
Value w11996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174544 = c[0]; if (t174544.undef()) t174544 = Value(object()); const Value t174545 = t174544; needObject(t174545); Value world_74117 = get(t174545, NM(515), SITE(109865)); Value t174546 = get(t174545, NM(3192), SITE(109866)); if (t174546.undef()) t174546 = Value(0.0); Value choice2_74118 = t174546; Value t174547 = get(t174545, NM(1391), SITE(109867)); if (t174547.undef()) t174547 = get(global(NM(14), SITE(109868)), NM(1392), SITE(109869)); Value rnd5_74119 = t174547; Value t174548 = get(t174545, NM(780), SITE(109870)); if (t174548.undef()) t174548 = null; Value live3_74120 = t174548; Value t174549 = get(t174545, NM(3193), SITE(109871)); if (t174549.undef()) t174549 = Value(true); Value instant_74121 = t174549; Value t174550 = get(t174545, NM(459), SITE(109872)); if (t174550.undef()) t174550 = null; Value own9_74122 = t174550; 
(void)({ const Value t174552 = ({ Obj* t174551 = object(2); copyInto(t174551, G.OWN4_2365); copyInto(t174551, own9_74122); Value{t174551}; }); set(self, NM(459), t174552, SITE(109873)); t174552; });
(void)({ const Value t174554 = ({ Obj* t174553 = object(1); copyInto(t174553, get(self, NM(459), SITE(109874))); Value{t174553}; }); set(self, NM(3182), t174554, SITE(109875)); t174554; });
(void)({ const Value t174555 = listed({Value(0.0), Value(0.0)}); set(self, NM(3194), t174555, SITE(109876)); t174555; });
(void)({ const Value t174556 = world_74117; set(self, NM(515), t174556, SITE(109877)); t174556; });
(void)({ const Value t174557 = get(world_74117, NM(104), SITE(109878)); set(self, NM(104), t174557, SITE(109879)); t174557; });
(void)({ const Value t174558 = get(world_74117, NM(516), SITE(109880)); set(self, NM(516), t174558, SITE(109881)); t174558; });
(void)({ const Value t174559 = rnd5_74119; set(self, NM(1391), t174559, SITE(109882)); t174559; });
{
Value q2_74123 = get(get(self, NM(104), SITE(109883)), NM(1145), SITE(109884));
(void)({ const Value t174562 = (truthy(q2_74123) ? made(SHAPE(1851), {get(q2_74123, NM(91), SITE(109885)), get(q2_74123, NM(651), SITE(109886)), get(q2_74123, NM(1330), SITE(109887)), get(q2_74123, NM(1121), SITE(109888))}) : ({ const Value t174561 = ({ Value t174560 = G.PLACES3_2371; element(t174560, get(get(self, NM(104), SITE(109889)), NM(80), SITE(109890))); }); truthy(t174561) ? t174561 : get(G.PLACES3_2371, NM(816), SITE(109891)); })); set(self, NM(1145), t174562, SITE(109892)); t174562; });
}
(void)({ const Value t174563 = live3_74120; set(self, NM(780), t174563, SITE(109893)); t174563; });
(void)({ const bool t174564 = !!truthy(get(get(self, NM(104), SITE(109894)), NM(3196), SITE(109895))); set(self, NM(294), Value(t174564), SITE(109896)); t174564; });
(void)({ const Value t174565 = TX(3549); set(self, NM(219), t174565, SITE(109897)); t174565; });
(void)({ const Value t174566 = null; set(self, NM(1313), t174566, SITE(109898)); t174566; });
(void)({ const double t174567 = 0.0; set(self, NM(1316), Value(t174567), SITE(109899)); t174567; });
(void)({ const double t174568 = 1.0; set(self, NM(125), Value(t174568), SITE(109900)); t174568; });
(void)({ const double t174569 = 1.0; set(self, NM(604), Value(t174569), SITE(109901)); t174569; });
(void)({ const double t174570 = 0.0; set(self, NM(507), Value(t174570), SITE(109902)); t174570; });
(void)({ const double t174571 = 0.0; set(self, NM(113), Value(t174571), SITE(109903)); t174571; });
(void)({ const double t174572 = 0.0; set(self, NM(103), Value(t174572), SITE(109904)); t174572; });
(void)({ const double t174573 = 12.0; set(self, NM(174), Value(t174573), SITE(109905)); t174573; });
(void)({ const double t174574 = 0.0; set(self, NM(1245), Value(t174574), SITE(109906)); t174574; });
(void)({ const double t174575 = 0.0; set(self, NM(1164), Value(t174575), SITE(109907)); t174575; });
(void)({ const double t174576 = 0.0; set(self, NM(127), Value(t174576), SITE(109908)); t174576; });
(void)({ const Value t174577 = listed({Value(Jmod(num(get(self, NM(516), SITE(109909))), 6.0)), Value(Jmod(num(get(self, NM(516), SITE(109910))), 5.0))}); set(self, NM(96), t174577, SITE(109911)); t174577; });
(void)({ const Value t174578 = listed({Value(0.45), Value(0.35)}); set(self, NM(1543), t174578, SITE(109912)); t174578; });
(void)({ const double t174579 = 2.0; set(self, NM(1394), Value(t174579), SITE(109913)); t174579; });
(void)({ const double t174580 = 0.14; set(self, NM(1920), Value(t174580), SITE(109914)); t174580; });
(void)({ const double t174581 = 4.0; set(self, NM(563), Value(t174581), SITE(109915)); t174581; });
(void)({ const double t174582 = 0.0; set(self, NM(123), Value(t174582), SITE(109916)); t174582; });
(void)({ const double t174583 = 0.0; set(self, NM(3033), Value(t174583), SITE(109917)); t174583; });
(void)({ const double t174584 = 0.0; set(self, NM(3197), Value(t174584), SITE(109918)); t174584; });
(void)({ const bool t174585 = true; set(self, NM(3198), Value(t174585), SITE(109919)); t174585; });
(void)({ const double t174586 = 0.0; set(self, NM(3199), Value(t174586), SITE(109920)); t174586; });
(void)({ const double t174587 = 0.0; set(self, NM(3200), Value(t174587), SITE(109921)); t174587; });
(void)({ const Value t174588 = null; set(self, NM(3201), t174588, SITE(109922)); t174588; });
(void)({ const double t174589 = 4.0; set(self, NM(3202), Value(t174589), SITE(109923)); t174589; });
(void)({ const double t174590 = 0.0; set(self, NM(721), Value(t174590), SITE(109924)); t174590; });
(void)({ const double t174591 = 100000.0; set(self, NM(1100), Value(t174591), SITE(109925)); t174591; });
(void)({ const Value t174592 = Value(array()); set(self, NM(3203), t174592, SITE(109926)); t174592; });
(void)({ const Value t174593 = made(SHAPE(1852), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(611), t174593, SITE(109927)); t174593; });
(void)({ const Value t174594 = call(G.blank_2386, undefined, nullptr, uint32_t(0)); set(self, NM(1510), t174594, SITE(109928)); t174594; });
(void)({ const Value t174595 = call(G.blank_2386, undefined, nullptr, uint32_t(0)); set(self, NM(365), t174595, SITE(109929)); t174595; });
(void)({ const Value t174596 = construct(global(NM(653), SITE(109930)), nullptr, uint32_t(0)); set(self, NM(3204), t174596, SITE(109931)); t174596; });
(void)({ const Value t174597 = construct(global(NM(653), SITE(109932)), nullptr, uint32_t(0)); set(self, NM(3205), t174597, SITE(109933)); t174597; });
(void)({ const Value t174598 = construct(global(NM(653), SITE(109934)), nullptr, uint32_t(0)); set(self, NM(3206), t174598, SITE(109935)); t174598; });
(void)({ const bool t174599 = true; set(self, NM(3207), Value(t174599), SITE(109936)); t174599; });
(void)({ const Value t174600 = self; set(world_74117, NM(668), t174600, SITE(109937)); t174600; });
if (!truthy(get(self, NM(294), SITE(109938)))) {
(void)({ const Value t174601 = Value(function(w11997, "", 3, {self}, 2)); set(world_74117, NM(732), t174601, SITE(109939)); t174601; });
}
(void)({ const Value t174602 = instant_74121; set(self, NM(1398), t174602, SITE(109940)); t174602; });
(void)({ const Value t174603 = self; ({ const Value t174604[] = {choice2_74118, instant_74121}; invoke(t174603, NM(691), SITE(109941), t174604, uint32_t(2)); }); });
return self;
}
// add11 75284
Value f12008(Value k_74154, double w_74155, Value l_74150) { 
return ({ const Value t174678 = l_74150; ({ const Value t174679[] = {listed({k_74154, Value(w_74155)})}; invoke(t174678, NM(2), SITE(110013), t174679, uint32_t(1)); }); });
}
// function 75692
Value w12035(const Call& c) { (void)c;   const double x_74323 = num(c.fn->held_()[0]); const Value wide4_74325 = c.fn->held_()[1];  Value q3_74330 = c[0]; 
return Value(({ double t175431 = std::fabs((num(get(q3_74330, NM(7), SITE(110685))) - x_74323)); less(Value(t175431), add(get(q3_74330, NM(4), SITE(110686)), wide4_74325), 0); }));
}
// breath 76627
Value w12107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74648 = c[0]; Value x_74649 = c[1]; Value y_74650 = c[2]; Value m3_74651 = c[3]; Value d_74652 = c[4]; Value seed2_74653 = c[5]; Value t176645 = c[6]; if (t176645.undef()) t176645 = Value(1.0); Value big4_74654 = t176645; 
if (less(m3_74651, Value(6.0), 0)) {
return undefined;
}
double T6_74655 = 3.4; double u_74656 = Jmod(num(({ double t176647 = (num(get(K2_74648, NM(507), SITE(111595))) / T6_74655); add(Value(t176647), ({ const Value t176646[] = {Value(double(i32(num(seed2_74653)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t176646, uint32_t(2)); })); })), 1.0); double a2_74657 = ({ double t176652 = ({ double t176650 = ((1.0 - num(({ const Value t176648[] = {get(get(K2_74648, NM(504), SITE(111596)), NM(608), SITE(111597)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t176648, uint32_t(3)); }))) * 0.95); (t176650 * num(({ const Value t176649[] = {Value(u_74656), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t176649, uint32_t(3)); }))); }); (t176652 * (1.0 - num(({ const Value t176651[] = {Value(u_74656), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t176651, uint32_t(3)); })))); });
if ((a2_74657 < 0.02)) {
return undefined;
}
(void)({ const Value t176653 = get(self, NM(296), SITE(111598)); ({ const Value t176654[] = {get(K2_74648, NM(186), SITE(111599)), Value(({ Value t176655 = add(x_74649, Value((((num(d_74652) * (0.12 + (0.9 * u_74656))) * num(m3_74651)) * num(big4_74654)))); (num(t176655) - (((num(get(get(K2_74648, NM(504), SITE(111600)), NM(505), SITE(111601))) * 0.05) * u_74656) * num(m3_74651))); })), Value((num(y_74650) - ((0.35 * u_74656) * num(m3_74651)))), Value((((0.12 + (0.55 * u_74656)) * num(m3_74651)) * num(big4_74654))), Value((((0.09 + (0.34 * u_74656)) * num(m3_74651)) * num(big4_74654))), ({ const Value t176656 = K2_74648; ({ const Value t176657[] = {get(get(K2_74648, NM(207), SITE(111602)), NM(506), SITE(111603)), get(K2_74648, NM(1234), SITE(111604)), Value(0.85)}; invoke(t176656, NM(480), SITE(111605), t176657, uint32_t(3)); }); }), Value(a2_74657)}; invoke(t176653, NM(211), SITE(111606), t176654, uint32_t(7)); }); });
return undefined;
}
// sky 77031
Value w12145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74895 = c[0]; 
const Value t177207 = K2_74895; needObject(t177207); Value c2_74896 = get(t177207, NM(186), SITE(112096)); Value box11_74897 = get(t177207, NM(488), SITE(112097)); Value right3_74898 = get(t177207, NM(526), SITE(112098)); Value css12_74899 = get(t177207, NM(479), SITE(112099)); Value mixc18_74900 = get(t177207, NM(480), SITE(112100)); Value L5_74901 = get(t177207, NM(207), SITE(112101)); Value yh_74902 = get(t177207, NM(872), SITE(112102)); Value s2_74903 = get(t177207, NM(103), SITE(112103)); Value here3_74904 = get(t177207, NM(504), SITE(112104)); double H7_74905 = (num(yh_74902) - num(get(box11_74897, NM(8), SITE(112105)))); double hide_74906 = ({ double t177211 = (0.96 * num(get(self, NM(1067), SITE(112106)))); double t177212 = (0.8 * num(({ const Value t177208[] = {get(self, NM(3243), SITE(112107)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t177208, uint32_t(3)); }))); double t177213 = (0.97 * num(({ const Value t177209[] = {get(here3_74904, NM(564), SITE(112108)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177209, uint32_t(3)); }))); Jmax(Jmax(Jmax(t177211, t177212), t177213), (0.5 * num(({ const Value t177210[] = {get(here3_74904, NM(542), SITE(112109)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t177210, uint32_t(3)); })))); });
if ((hide_74906 > 0.02)) {
{
Value g_74908 = ({ const Value t177214 = c2_74896; ({ const Value t177215[] = {Value(0.0), get(box11_74897, NM(8), SITE(112110)), Value(0.0), add(yh_74902, Value(2.0))}; invoke(t177214, NM(301), SITE(112111), t177215, uint32_t(4)); }); });
(void)({ const Value t177216 = g_74908; ({ const Value t177217[] = {Value(0.0), ({ const Value t177218[] = {get(L5_74901, NM(13), SITE(112112)), Value(hide_74906)}; call(css12_74899, undefined, t177218, uint32_t(2)); })}; invoke(t177216, NM(45), SITE(112113), t177217, uint32_t(2)); }); });
(void)({ const Value t177219 = g_74908; ({ const Value t177220[] = {Value(1.0), ({ const Value t177221[] = {get(L5_74901, NM(506), SITE(112114)), Value(hide_74906)}; call(css12_74899, undefined, t177221, uint32_t(2)); })}; invoke(t177219, NM(45), SITE(112115), t177220, uint32_t(2)); }); });
(void)({ const Value t177222 = g_74908; set(c2_74896, NM(27), t177222, SITE(112116)); t177222; });
(void)({ const Value t177223 = c2_74896; ({ const Value t177224[] = {get(box11_74897, NM(7), SITE(112117)), get(box11_74897, NM(8), SITE(112118)), Value((num(right3_74898) - num(get(box11_74897, NM(7), SITE(112119))))), Value((H7_74905 + 2.0))}; invoke(t177223, NM(46), SITE(112120), t177224, uint32_t(4)); }); });
}
}
double h4_74907 = ({ double t177226 = ({ Value t177225 = get(self, NM(850), SITE(112121)); (num(t177225) * (1.0 - num(get(self, NM(1067), SITE(112122))))); }); (t177226 * (1.0 - num(get(here3_74904, NM(564), SITE(112123))))); });
if ((h4_74907 > 0.04)) {
for (Walk t177227(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t177227.next();) { const Value t177228 = listOf(t177227.now()); Value e_74909 = element(t177228, 0.0); Value low9_74910 = element(t177228, 1.0); Value sc_74911 = element(t177228, 2.0); Value al_74912 = element(t177228, 3.0); Value sp_74913 = element(t177228, 4.0);
{
Value y02_74914 = ({ Value t177229 = get(box11_74897, NM(8), SITE(112124)); add(t177229, Value(((H7_74905 * num(low9_74910)) * (0.55 + (0.45 * h4_74907))))); }); double off3_74915 = ({ double t177231 = ({ double t177230 = ((num(s2_74903) * 0.05) * num(sp_74913)); (t177230 - ((num(get(self, NM(1308), SITE(112125))) * 1.6) * num(sp_74913))); }); (t177231 + (900.0 * num(e_74909))); }); Value col_74916 = ({ const Value t177232[] = {({ const Value t177233[] = {get(L5_74901, NM(13), SITE(112126)), get(L5_74901, NM(104), SITE(112127)), Value((0.3 + (0.12 * num(e_74909))))}; call(mixc18_74900, undefined, t177233, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74901, NM(502), SITE(112128)))))}; call(mixc18_74900, undefined, t177232, uint32_t(3)); }); Value g_74917 = ({ const Value t177234 = c2_74896; ({ const Value t177235[] = {Value(0.0), get(box11_74897, NM(8), SITE(112129)), Value(0.0), add(y02_74914, Value(34.0))}; invoke(t177234, NM(301), SITE(112130), t177235, uint32_t(4)); }); });
(void)({ const Value t177236 = g_74917; ({ const Value t177237[] = {Value(0.0), ({ const Value t177238[] = {col_74916, Value((num(al_74912) * h4_74907))}; call(css12_74899, undefined, t177238, uint32_t(2)); })}; invoke(t177236, NM(45), SITE(112131), t177237, uint32_t(2)); }); });
(void)({ const Value t177239 = g_74917; ({ const Value t177240[] = {Value(0.62), ({ const Value t177241[] = {col_74916, Value(((num(al_74912) * h4_74907) * 0.9))}; call(css12_74899, undefined, t177241, uint32_t(2)); })}; invoke(t177239, NM(45), SITE(112132), t177240, uint32_t(2)); }); });
(void)({ const Value t177242 = g_74917; ({ const Value t177243[] = {Value(1.0), ({ const Value t177244[] = {col_74916, Value(0.0)}; call(css12_74899, undefined, t177244, uint32_t(2)); })}; invoke(t177242, NM(45), SITE(112133), t177243, uint32_t(2)); }); });
(void)({ const Value t177245 = g_74917; set(c2_74896, NM(27), t177245, SITE(112134)); t177245; });
(void)({ const Value t177246 = c2_74896; invoke(t177246, NM(119), SITE(112135), nullptr, uint32_t(0)); });
double x02_74918 = ({ double t177247 = (num(get(box11_74897, NM(7), SITE(112136))) - 12.0); (t177247 - Jmod((Jmod(num(add(get(box11_74897, NM(7), SITE(112137)), Value(off3_74915))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t177248 = c2_74896; ({ const Value t177249[] = {Value(x02_74918), get(box11_74897, NM(8), SITE(112138))}; invoke(t177248, NM(326), SITE(112139), t177249, uint32_t(2)); }); });
{ double x_74919 = x02_74918;
for (; ({ double t177251 = x_74919; less(Value(t177251), add(right3_74898, Value(12.0)), 2); }); (void)(x_74919 = (x_74919 + 12.0))) {
{
double u_74920 = ((x_74919 + off3_74915) / num(sc_74911));
(void)({ const Value t177252 = c2_74896; ({ const Value t177253[] = {Value(x_74919), Value(({ double t177259 = ({ double t177257 = ({ double t177255 = (num(y02_74914) - 14.0); (t177255 + (34.0 * std::fabs(num(({ const Value t177254[] = {Value(61.0), e_74909, Value(u_74920)}; call(G.noise_269, undefined, t177254, uint32_t(3)); }))))); }); (t177257 + (15.0 * std::fabs(num(({ const Value t177256[] = {Value(62.0), e_74909, Value((u_74920 * 2.7))}; call(G.noise_269, undefined, t177256, uint32_t(3)); }))))); }); (t177259 + (4.0 * num(({ const Value t177258[] = {Value(63.0), e_74909, Value((u_74920 * 7.0))}; call(G.noise_269, undefined, t177258, uint32_t(3)); })))); }))}; invoke(t177252, NM(276), SITE(112140), t177253, uint32_t(2)); }); });
}
} }
(void)({ const Value t177260 = c2_74896; ({ const Value t177261[] = {add(right3_74898, Value(12.0)), get(box11_74897, NM(8), SITE(112141))}; invoke(t177260, NM(276), SITE(112142), t177261, uint32_t(2)); }); });
(void)({ const Value t177262 = c2_74896; invoke(t177262, NM(277), SITE(112143), nullptr, uint32_t(0)); });
(void)({ const Value t177263 = c2_74896; invoke(t177263, NM(204), SITE(112144), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t177264 = self; ({ const Value t177265[] = {K2_74895}; invoke(t177264, NM(1491), SITE(112145), t177265, uint32_t(1)); }); });
return undefined;
}
// function 77246
Value w12169(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75077 = c[0]; 
return Value((num(element(get(R6_75020, NM(1510), SITE(112450)), i_75077)) - 0.7));
}
// flood 77344
Value w12173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75175 = c[0]; Value R6_75176 = c[1]; 
const Value t177704 = K2_75175; needObject(t177704); Value c2_75177 = get(t177704, NM(186), SITE(112531)); Value css12_75178 = get(t177704, NM(479), SITE(112532)); Value mixc18_75179 = get(t177704, NM(480), SITE(112533)); Value L5_75180 = get(t177704, NM(207), SITE(112534)); Value PX_75181 = get(t177704, NM(523), SITE(112535)); Value PY_75182 = get(t177704, NM(524), SITE(112536)); Value world_75183 = get(t177704, NM(515), SITE(112537)); Value f3_75184 = get(t177704, NM(116), SITE(112538)); Value dz_75185 = get(t177704, NM(517), SITE(112539)); Value WHITE36_75186 = get(t177704, NM(1234), SITE(112540)); Value time_75187 = get(t177704, NM(507), SITE(112541)); Value l_75188 = ({ const Value t177707 = ({ const Value t177705 = get(self, NM(1013), SITE(112542)); ({ const Value t177706[] = {Value((num(get(K2_75175, NM(613), SITE(112543))) - 90.0)), add(get(K2_75175, NM(614), SITE(112544)), Value(90.0))}; invoke(t177705, NM(1979), SITE(112545), t177706, uint32_t(2)); }); }); set(self, NM(1978), t177707, SITE(112546)); t177707; });
if (!truthy(lengthOf(l_75188, SITE(112547)))) {
return undefined;
}
for (Walk t177708(l_75188); t177708.next();) { Value q2_75189 = t177708.now();
{
if ((({ Value t177709 = get(q2_75189, NM(428), SITE(112548)); less(t177709, get(K2_75175, NM(613), SITE(112549)), 0); }) || ({ Value t177710 = get(q2_75189, NM(123), SITE(112550)); less(t177710, get(K2_75175, NM(614), SITE(112551)), 1); }))) {
continue;
}
Value back6_75190 = add(get(R6_75176, NM(1601), SITE(112552)), Value(9.0)); double low9_75191 = 23.0; Value y02_75192 = ({ const Value t177711[] = {get(q2_75189, NM(13), SITE(112553)), back6_75190}; call(PY_75182, undefined, t177711, uint32_t(2)); }); Value y12_75193 = ({ const Value t177712[] = {get(q2_75189, NM(13), SITE(112554)), Value(low9_75191)}; call(PY_75182, undefined, t177712, uint32_t(2)); }); Value g_75194 = ({ const Value t177713 = c2_75177; ({ const Value t177714[] = {Value(0.0), y02_75192, Value(0.0), y12_75193}; invoke(t177713, NM(301), SITE(112555), t177714, uint32_t(4)); }); }); Value mud_75195 = ({ const Value t177715[] = {({ const Value t177716 = L5_75180; ({ const Value t177717[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177716, NM(193), SITE(112556), t177717, uint32_t(1)); }); }), get(L5_75180, NM(506), SITE(112557)), Value(0.3)}; call(mixc18_75179, undefined, t177715, uint32_t(3)); });
(void)({ const Value t177718 = g_75194; ({ const Value t177719[] = {Value(0.0), ({ const Value t177720[] = {({ const Value t177721[] = {get(L5_75180, NM(506), SITE(112558)), WHITE36_75186, Value((0.12 * num(get(L5_75180, NM(502), SITE(112559)))))}; call(mixc18_75179, undefined, t177721, uint32_t(3)); }), Value(0.95)}; call(css12_75178, undefined, t177720, uint32_t(2)); })}; invoke(t177718, NM(45), SITE(112560), t177719, uint32_t(2)); }); });
(void)({ const Value t177722 = g_75194; ({ const Value t177723[] = {Value(0.45), ({ const Value t177724[] = {({ const Value t177725[] = {mud_75195, get(L5_75180, NM(506), SITE(112561)), Value(0.45)}; call(mixc18_75179, undefined, t177725, uint32_t(3)); }), Value(0.94)}; call(css12_75178, undefined, t177724, uint32_t(2)); })}; invoke(t177722, NM(45), SITE(112562), t177723, uint32_t(2)); }); });
(void)({ const Value t177726 = g_75194; ({ const Value t177727[] = {Value(0.66), ({ const Value t177728[] = {mud_75195, Value(0.88)}; call(css12_75178, undefined, t177728, uint32_t(2)); })}; invoke(t177726, NM(45), SITE(112563), t177727, uint32_t(2)); }); });
(void)({ const Value t177729 = g_75194; ({ const Value t177730[] = {Value(1.0), ({ const Value t177731[] = {mud_75195, Value(0.0)}; call(css12_75178, undefined, t177731, uint32_t(2)); })}; invoke(t177729, NM(45), SITE(112564), t177730, uint32_t(2)); }); });
Value a2_75196 = get(q2_75189, NM(123), SITE(112565)); Value b_75197 = get(q2_75189, NM(428), SITE(112566)); double e_75198 = 5.0;
(void)({ const Value t177732 = c2_75177; invoke(t177732, NM(119), SITE(112567), nullptr, uint32_t(0)); });
(void)({ const Value t177733 = c2_75177; ({ const Value t177734[] = {({ const Value t177735[] = {a2_75196, Value(32.0)}; call(PX_75181, undefined, t177735, uint32_t(2)); }), ({ const Value t177736[] = {get(q2_75189, NM(13), SITE(112568)), Value(32.0)}; call(PY_75182, undefined, t177736, uint32_t(2)); })}; invoke(t177733, NM(326), SITE(112569), t177734, uint32_t(2)); }); });
(void)({ const Value t177737 = c2_75177; ({ const Value t177738[] = {({ const Value t177739[] = {add(a2_75196, Value(e_75198)), back6_75190}; call(PX_75181, undefined, t177739, uint32_t(2)); }), y02_75192, ({ const Value t177740[] = {add(a2_75196, Value((e_75198 * 3.0))), back6_75190}; call(PX_75181, undefined, t177740, uint32_t(2)); }), y02_75192}; invoke(t177737, NM(327), SITE(112570), t177738, uint32_t(4)); }); });
(void)({ const Value t177741 = c2_75177; ({ const Value t177742[] = {({ const Value t177743[] = {Value((num(b_75197) - (e_75198 * 3.0))), back6_75190}; call(PX_75181, undefined, t177743, uint32_t(2)); }), y02_75192}; invoke(t177741, NM(276), SITE(112571), t177742, uint32_t(2)); }); });
(void)({ const Value t177744 = c2_75177; ({ const Value t177745[] = {({ const Value t177746[] = {Value((num(b_75197) - e_75198)), back6_75190}; call(PX_75181, undefined, t177746, uint32_t(2)); }), y02_75192, ({ const Value t177747[] = {b_75197, Value(32.0)}; call(PX_75181, undefined, t177747, uint32_t(2)); }), ({ const Value t177748[] = {get(q2_75189, NM(13), SITE(112572)), Value(32.0)}; call(PY_75182, undefined, t177748, uint32_t(2)); })}; invoke(t177744, NM(327), SITE(112573), t177745, uint32_t(4)); }); });
(void)({ const Value t177749 = c2_75177; ({ const Value t177750[] = {({ const Value t177751[] = {Value((num(b_75197) - e_75198)), Value(low9_75191)}; call(PX_75181, undefined, t177751, uint32_t(2)); }), y12_75193, ({ const Value t177752[] = {Value((num(b_75197) - (e_75198 * 3.0))), Value(low9_75191)}; call(PX_75181, undefined, t177752, uint32_t(2)); }), y12_75193}; invoke(t177749, NM(327), SITE(112574), t177750, uint32_t(4)); }); });
(void)({ const Value t177753 = c2_75177; ({ const Value t177754[] = {({ const Value t177755[] = {add(a2_75196, Value((e_75198 * 3.0))), Value(low9_75191)}; call(PX_75181, undefined, t177755, uint32_t(2)); }), y12_75193}; invoke(t177753, NM(276), SITE(112575), t177754, uint32_t(2)); }); });
(void)({ const Value t177756 = c2_75177; ({ const Value t177757[] = {({ const Value t177758[] = {add(a2_75196, Value(e_75198)), Value(low9_75191)}; call(PX_75181, undefined, t177758, uint32_t(2)); }), y12_75193, ({ const Value t177759[] = {a2_75196, Value(32.0)}; call(PX_75181, undefined, t177759, uint32_t(2)); }), ({ const Value t177760[] = {get(q2_75189, NM(13), SITE(112576)), Value(32.0)}; call(PY_75182, undefined, t177760, uint32_t(2)); })}; invoke(t177756, NM(327), SITE(112577), t177757, uint32_t(4)); }); });
(void)({ const Value t177761 = g_75194; set(c2_75177, NM(27), t177761, SITE(112578)); t177761; });
(void)({ const Value t177762 = c2_75177; invoke(t177762, NM(204), SITE(112579), nullptr, uint32_t(0)); });
(void)({ const Value t177763 = c2_75177; invoke(t177763, NM(119), SITE(112580), nullptr, uint32_t(0)); });
{ double i_75199 = 0.0;
for (; (i_75199 < 26.0); (i_75199 = (i_75199 + 1.0))) {
{
Value z_75200 = ({ const Value t177765[] = {Value((low9_75191 + 1.0)), Value((num(back6_75190) - 1.0)), ({ const Value t177766[] = {Value(5.0), Value(i_75199)}; call(G.hash_268, undefined, t177766, uint32_t(2)); })}; call(G.mix3_265, undefined, t177765, uint32_t(3)); }); Value X_75201 = ({ Value t177770 = ({ const Value t177767[] = {add(a2_75196, Value(6.0)), Value((num(b_75197) - 6.0)), ({ const Value t177768[] = {Value(6.0), Value(i_75199)}; call(G.hash_268, undefined, t177768, uint32_t(2)); })}; call(G.mix3_265, undefined, t177767, uint32_t(3)); }); add(t177770, Value((std::sin(({ double t177769 = (num(time_75187) * 0.7); (t177769 + i_75199); })) * 0.8))); }); double w_75202 = ({ double t177772 = ((0.5 + (1.4 * num(({ const Value t177771[] = {Value(7.0), Value(i_75199)}; call(G.hash_268, undefined, t177771, uint32_t(2)); })))) * num(f3_75184)); (t177772 / num(add(z_75200, dz_75185))); }); Value x_75203 = ({ const Value t177773[] = {X_75201, z_75200}; call(PX_75181, undefined, t177773, uint32_t(2)); }); Value y_75204 = ({ const Value t177774[] = {get(q2_75189, NM(13), SITE(112581)), z_75200}; call(PY_75182, undefined, t177774, uint32_t(2)); });
(void)({ const Value t177775 = c2_75177; ({ const Value t177776[] = {Value((num(x_75203) - w_75202)), y_75204}; invoke(t177775, NM(326), SITE(112582), t177776, uint32_t(2)); }); });
(void)({ const Value t177777 = c2_75177; ({ const Value t177778[] = {x_75203, Value((num(y_75204) - 0.9)), add(x_75203, Value(w_75202)), y_75204}; invoke(t177777, NM(327), SITE(112583), t177778, uint32_t(4)); }); });
}
} }
(void)({ const Value t177781 = ({ const Value t177779[] = {({ const Value t177780[] = {get(L5_75180, NM(506), SITE(112584)), WHITE36_75186, Value(0.5)}; call(mixc18_75179, undefined, t177780, uint32_t(3)); }), Value(0.4)}; call(css12_75178, undefined, t177779, uint32_t(2)); }); set(c2_75177, NM(289), t177781, SITE(112585)); t177781; });
(void)({ const double t177782 = 0.8; set(c2_75177, NM(290), Value(t177782), SITE(112586)); t177782; });
(void)({ const Value t177783 = c2_75177; invoke(t177783, NM(291), SITE(112587), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// creeper 78133
Value w12238(const Call& c) { (void)c;     Value p_75886 = c[0]; 
for (Walk t178907(listed({Value(0.1), Value(0.5), Value(0.92)})); t178907.next();) { Value a2_75887 = t178907.now();
(void)({ const Value t178908 = p_75886; ({ const Value t178909[] = {a2_75887, Value(0.028), Value(0.028), TX(661)}; invoke(t178908, NM(171), SITE(113502), t178909, uint32_t(4)); }); });
}
(void)({ const Value t178910 = p_75886; ({ const Value t178911[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12094), Value(1.0), Value(0.015)}; invoke(t178910, NM(61), SITE(113503), t178911, uint32_t(7)); }); });
(void)({ const Value t178912 = p_75886; ({ const Value t178913[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4430), Value(1.0), Value(0.02)}; invoke(t178912, NM(61), SITE(113504), t178913, uint32_t(7)); }); });
return undefined;
}
// function 78610
Value w12286(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76051 = c.fn->held_()[0]; const Value f3_76052 = c.fn->held_()[1]; const Value d_76053 = c.fn->held_()[2]; const Value w_76054 = c.fn->held_()[3];  Value p2_76065 = c[0]; 
return ({ const Value t179532[] = {p2_76065, s2_76051, f3_76052, d_76053, w_76054}; call(G.head3_2480, undefined, t179532, uint32_t(5)); });
}
// un 80625
Value w12437(const Call& c) { (void)c;     Value s2_76714 = c[0]; Value r4_76715 = c[1]; 
Value b_76716 = ({ const Value t180790[] = {s2_76714}; call(global(NM(3262), SITE(114648)), undefined, t180790, uint32_t(1)); }); Value n3_76717 = lengthOf(r4_76715, SITE(114649)); Value f3_76718 = ({ const Value t180791[] = {lengthOf(b_76716, SITE(114650))}; construct(global(NM(205), SITE(114651)), t180791, uint32_t(1)); });
{ double i_76719 = 0.0;
for (; ({ double t180793 = i_76719; less(Value(t180793), lengthOf(b_76716, SITE(114652)), 0); }); (i_76719 = (i_76719 + 1.0))) {
{
const Value t180794 = listOf(element(r4_76715, Jmod(i_76719, num(n3_76717)))); Value lo_76720 = element(t180794, 0.0); Value hi_76721 = element(t180794, 1.0);
(void)({ double t180799 = i_76719; ({ const Value t180798 = add(lo_76720, Value((({ double t180797 = (num(hi_76721) - num(lo_76720)); (t180797 * num(({ const Value t180795 = b_76716; ({ const Value t180796[] = {Value(i_76719)}; invoke(t180795, NM(738), SITE(114653), t180796, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76718, Value(t180799), t180798); t180798; }); });
}
} }
return f3_76718;
}
// cactus 82033
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77260 = c[0]; 
double a2_77261 = (0.3 + (0.2 * num(({ const Value t181923[] = {s2_77260, Value(1.0)}; call(G.hash_268, undefined, t181923, uint32_t(2)); })))); double b_77262 = (0.4 + (0.2 * num(({ const Value t181924[] = {s2_77260, Value(2.0)}; call(G.hash_268, undefined, t181924, uint32_t(2)); })))); double w_77263 = 0.045;
return listed({listed({Value((-w_77263)), Value(0.0)}), listed({Value((-w_77263)), Value(a2_77261)}), listed({Value((-0.2)), Value(a2_77261)}), listed({Value((-0.2)), Value((a2_77261 + 0.3))}), listed({Value((-0.13)), Value((a2_77261 + 0.3))}), listed({Value((-0.13)), Value((a2_77261 + 0.08))}), listed({Value((-w_77263)), Value((a2_77261 + 0.08))}), listed({Value((-w_77263)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_77263), Value(0.97)}), listed({Value(w_77263), Value((b_77262 + 0.08))}), listed({Value(0.14), Value((b_77262 + 0.08))}), listed({Value(0.14), Value((b_77262 + 0.24))}), listed({Value(0.21), Value((b_77262 + 0.24))}), listed({Value(0.21), Value(b_77262)}), listed({Value(w_77263), Value(b_77262)}), listed({Value(w_77263), Value(0.0)})});
}
// at7 88015
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77989 = c[0]; Value X_77990 = c[1]; Value z_77991 = c[2]; Value t183806 = c[3]; if (t183806.undef()) t183806 = Value(0.0); Value seed2_77992 = t183806; 
return f419(K2_77989, made(SHAPE(76), {({ const Value t183807 = K2_77989; ({ const Value t183808[] = {X_77990, z_77991}; invoke(t183807, NM(523), SITE(116430), t183808, uint32_t(2)); }); }), add(({ const Value t183809 = K2_77989; ({ const Value t183810[] = {({ const Value t183811 = get(K2_77989, NM(104), SITE(116431)); ({ const Value t183812[] = {X_77990, z_77991}; invoke(t183811, NM(81), SITE(116432), t183812, uint32_t(2)); }); }), z_77991}; invoke(t183809, NM(524), SITE(116433), t183810, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183813 = get(K2_77989, NM(116), SITE(116434)); (num(t183813) / num(add(z_77991, get(K2_77989, NM(517), SITE(116435))))); })), ({ const Value t183814[] = {K2_77989, z_77991}; call(G.matAt2_2740, undefined, t183814, uint32_t(2)); }), ({ const Value t183815 = K2_77989; ({ const Value t183816[] = {({ const Value t183817 = K2_77989; ({ const Value t183818[] = {get(K2_77989, NM(49), SITE(116436)), get(get(K2_77989, NM(207), SITE(116437)), NM(506), SITE(116438)), ({ const Value t183819 = K2_77989; ({ const Value t183820[] = {z_77991}; invoke(t183819, NM(519), SITE(116439), t183820, uint32_t(1)); }); })}; invoke(t183817, NM(480), SITE(116440), t183818, uint32_t(3)); }); }), Value(0.55)}; invoke(t183815, NM(479), SITE(116441), t183816, uint32_t(2)); }); }), Value(function(w12637, "r", 1, {seed2_77992}, 2))}), undefined);
}
// function 88038
Value w12646(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78019 = c.fn->held_()[0];  Value K2_78020 = c[0]; Value n3_78021 = c[1]; Value z_78022 = c[2]; Value i0_78023 = c[3]; Value N8_78024 = c[4]; Value x02_78025 = c[5]; Value dx_78026 = c[6]; Value SP_78027 = c[7]; Value Y_78028 = c[8]; 
(void)({ const Value t183851[] = {K2_78020, n3_78021, z_78022, i0_78023, N8_78024, x02_78025, dx_78026, SP_78027, Y_78028}; call(first4_78019, undefined, t183851, uint32_t(9)); });
if (((!truthy(get(({ Value t183852 = get(K2_78020, NM(619), SITE(116474)); element(t183852, get(K2_78020, NM(620), SITE(116475))); }), NM(1636), SITE(116476))) && !truthy(get(({ Value t183853 = get(K2_78020, NM(619), SITE(116477)); element(t183853, get(K2_78020, NM(622), SITE(116478))); }), NM(1636), SITE(116479)))) || !truthy(element(G.rows4_2745, z_78022)))) {
return undefined;
}
for (Walk t183854(element(G.rows4_2745, z_78022)); t183854.next();) { Value zz_78029 = t183854.now();
(void)f454(K2_78020, made(SHAPE(513), {zz_78029, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_78029, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_78029), Value(10.0), Value(true), Value(function(w12647, "has", 1, {}, 2)), Value(function(w12648, "draw", 3, {}, 2))}));
}
return undefined;
}
// snow 88379
Value w12685(const Call& c) { (void)c;     Value e_78207 = c[0]; 
return Value((less(get(e_78207, NM(559), SITE(116817)), Value(0.5), 1) && less(get(e_78207, NM(65), SITE(116818)), Value(0.6), 0)));
}
// dolomites 88444
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value X_78256 = c[0]; Value z_78257 = c[1]; Value base11_78258 = c[2]; Value k_78259 = c[3]; Value sd_78260 = c[4]; 
double off3_78261 = Jmax(0.0, (num(z_78257) - 36.0)); Value R6_78262 = ({ const Value t184471[] = {sd_78260, add(Value(1430.0), k_78259), Value((num(X_78256) / ((num(z_78257) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184471, uint32_t(3)); }); Value q2_78263 = ({ const Value t184472[] = {sd_78260, add(Value(1440.0), k_78259), Value((num(X_78256) / ((num(z_78257) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t184472, uint32_t(3)); });
if (less(z_78257, Value(620.0), 0)) {
return Value(({ Value t184475 = add(base11_78258, Value((off3_78261 * ({ double t184473 = (0.018 + (0.034 * num(R6_78262))); (t184473 + (0.012 * num(q2_78263))); })))); (num(t184475) - (2.4 * num(({ const Value t184474[] = {Value(off3_78261), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184474, uint32_t(3)); })))); }));
}
Value M7_78264 = ({ const Value t184476[] = {sd_78260, X_78256, z_78257}; call(G.crag_2773, undefined, t184476, uint32_t(3)); }); Value jag_78265 = ({ const Value t184477[] = {sd_78260, k_78259, X_78256, z_78257}; call(G.jags_2772, undefined, t184477, uint32_t(4)); });
return ({ Value t184480 = add(base11_78258, Value((less(z_78257, Value(1200.0), 0) ? ({ double t184478 = (16.0 + (26.0 * num(R6_78262))); (t184478 + (num(M7_78264) * (40.0 + (46.0 * num(jag_78265))))); }) : ({ double t184479 = (34.0 + (44.0 * num(R6_78262))); (t184479 + (num(M7_78264) * (84.0 + (116.0 * num(jag_78265))))); })))); add(t184480, Value((5.0 * num(q2_78263)))); });
}
// species 88936
Value w12755(const Call& c) { (void)c;     Value r4_78491 = c[0]; 
return (less(r4_78491, Value(0.5), 0) ? listed({TX(499), Value(9.0), Value(18.0)}) : (less(r4_78491, Value(0.8), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78491, Value(0.9), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)}))));
}
// solar 90871
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79291 = c[0]; Value i_79292 = c[1]; Value T6_79293 = c[2]; 
const Value t186675 = K2_79291; needObject(t186675); Value c2_79294 = get(t186675, NM(186), SITE(118130)); Value css12_79295 = get(t186675, NM(479), SITE(118131)); Value L5_79296 = get(t186675, NM(207), SITE(118132)); Value sun_79297 = get(L5_79296, NM(501), SITE(118133));
(void)({ const double t186676 = 0.8; set(get(K2_79291, NM(186), SITE(118134)), NM(290), Value(t186676), SITE(118135)); t186676; });
{ double j_79298 = 0.0;
for (; (j_79298 < 3.0); (j_79298 = (j_79298 + 1.0))) {
{
Value x_79299 = ({ const Value t186678 = K2_79291; ({ const Value t186679[] = {({ Value t186683 = ({ Value t186680 = get(i_79292, NM(103), SITE(118136)); add(t186680, Value(((j_79298 - 1.0) * 900.0))); }); add(t186683, Value((200.0 * num(({ const Value t186681 = T6_79293; ({ const Value t186682[] = {Value(j_79298)}; invoke(t186681, NM(61), SITE(118137), t186682, uint32_t(1)); }); }))))); }), get(i_79292, NM(522), SITE(118138))}; invoke(t186678, NM(523), SITE(118139), t186679, uint32_t(2)); }); }); Value P15_79300 = ({ const Value t186684[] = {K2_79291, x_79299, get(T6_79293, NM(8), SITE(118140)), Value((num(get(T6_79293, NM(302), SITE(118141))) * 1.5)), get(T6_79293, NM(49), SITE(118142))}; call(G.pen4_2849, undefined, t186684, uint32_t(5)); });
(void)({ const Value t186688 = ({ const Value t186685[] = {({ const Value t186686 = K2_79291; ({ const Value t186687[] = {get(L5_79296, NM(506), SITE(118143)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_79296, NM(502), SITE(118144)))))}; invoke(t186686, NM(480), SITE(118145), t186687, uint32_t(3)); }); }), Value(0.7)}; call(css12_79295, undefined, t186685, uint32_t(2)); }); set(c2_79294, NM(27), t186688, SITE(118146)); t186688; });
{ double e_79301 = 0.0;
for (; (e_79301 < 26.0); (e_79301 = (e_79301 + 1.0))) {
{
double a2_79302 = ((e_79301 - 12.5) * 22.0);
(void)({ const Value t186690 = c2_79294; ({ const Value t186691[] = {({ const Value t186692 = P15_79300; ({ const Value t186693[] = {Value(a2_79302)}; invoke(t186692, NM(481), SITE(118147), t186693, uint32_t(1)); }); }), ({ const Value t186694 = P15_79300; ({ const Value t186695[] = {Value(((-1.0) - (6.0 * num(({ const Value t186696[] = {Value(e_79301), Value(3.0)}; call(G.hash_268, undefined, t186696, uint32_t(2)); })))))}; invoke(t186694, NM(485), SITE(118148), t186695, uint32_t(1)); }); }), Value((15.0 * num(get(P15_79300, NM(302), SITE(118149))))), Value(1.1)}; invoke(t186690, NM(46), SITE(118150), t186691, uint32_t(4)); }); });
}
} }
(void)({ const Value t186697 = P15_79300; ({ const Value t186698[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t186699 = T6_79293; ({ const Value t186700[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t186699, NM(484), SITE(118151), t186700, uint32_t(1)); }); })}; invoke(t186697, NM(487), SITE(118152), t186698, uint32_t(2)); }); });
(void)({ const Value t186701 = P15_79300; ({ const Value t186702[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_79297, Value(0.2), 1) ? ({ const Value t186703[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_79297))))}; call(css12_79295, undefined, t186703, uint32_t(2)); }) : ({ const Value t186704 = T6_79293; ({ const Value t186705[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t186704, NM(484), SITE(118153), t186705, uint32_t(1)); }); }))}; invoke(t186701, NM(488), SITE(118154), t186702, uint32_t(5)); }); });
if (less(sun_79297, Value(0.2), 1)) {
(void)({ const Value t186706[] = {K2_79291, x_79299, ({ const Value t186707 = P15_79300; ({ const Value t186708[] = {Value(131.0)}; invoke(t186707, NM(485), SITE(118155), t186708, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_79297)))}; call(G.glow2_2850, undefined, t186706, uint32_t(6)); });
}
(void)({ const Value t186709 = T6_79293; ({ const Value t186710[] = {Value(({ double t186713 = ((j_79298 - 1.0) * 900.0); (t186713 + (200.0 * num(({ const Value t186711 = T6_79293; ({ const Value t186712[] = {Value(j_79298)}; invoke(t186711, NM(61), SITE(118156), t186712, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t186709, NM(24), SITE(118157), t186710, uint32_t(2)); }); });
}
} }
return undefined;
}
// rider4 91209
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79496 = c[0]; Value X_79497 = c[1]; Value z_79498 = c[2]; Value dir_79499 = c[3]; Value seed2_79500 = c[4]; Value walk6_79501 = c[5]; 
double m3_79502 = ({ Value t187502 = get(K2_79496, NM(116), SITE(118671)); (num(t187502) / num(add(z_79498, get(K2_79496, NM(517), SITE(118672))))); }); Value x_79503 = ({ const Value t187503 = K2_79496; ({ const Value t187504[] = {X_79497, z_79498}; invoke(t187503, NM(523), SITE(118673), t187504, uint32_t(2)); }); }); Value y_79504 = ({ const Value t187505 = K2_79496; ({ const Value t187506[] = {({ const Value t187507 = get(K2_79496, NM(104), SITE(118674)); ({ const Value t187508[] = {X_79497, z_79498}; invoke(t187507, NM(81), SITE(118675), t187508, uint32_t(2)); }); }), z_79498}; invoke(t187505, NM(524), SITE(118676), t187506, uint32_t(2)); }); }); Value P15_79505 = ({ const Value t187509[] = {K2_79496, x_79503, y_79504, Value(m3_79502), ({ const Value t187510 = K2_79496; ({ const Value t187511[] = {get(K2_79496, NM(49), SITE(118677)), Value(0.85)}; invoke(t187510, NM(479), SITE(118678), t187511, uint32_t(2)); }); }), dir_79499}; call(G.pen4_2849, undefined, t187509, uint32_t(6)); }); Value o_79506 = ({ const Value t187512 = K2_79496; ({ const Value t187513[] = {seed2_79500}; invoke(t187512, NM(578), SITE(118679), t187513, uint32_t(1)); }); }); double bob_79508 = (equal(walk6_79501, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79501) * 2.0)))); const Value t187514 = K2_79496; needObject(t187514); Value c2_79509 = get(t187514, NM(186), SITE(118680));
(void)({ const Value t187515 = K2_79496; ({ const Value t187516[] = {TX(2141), X_79497, z_79498, made(SHAPE(540), {dir_79499, walk6_79501, Value(((equal(walk6_79501, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79496, NM(507), SITE(118681))) * 0.13)), seed2_79500))) > 0.3)) ? 1.0 : 0.0)), ({ Value t187517 = listed({TX(12535), TX(901), TX(12536), TX(12537)}); element(t187517, Jmod(num(seed2_79500), 4.0)); }), TX(12538), add(Value((num(get(K2_79496, NM(507), SITE(118682))) * 1.4)), seed2_79500)})}; invoke(t187515, NM(1161), SITE(118683), t187516, uint32_t(4)); }); });
(void)({ const Value t187518 = TX(225); set(c2_79509, NM(325), t187518, SITE(118684)); t187518; });
Value leg3_79510 = listed({listed({Value(0.02), Value((1.66 + bob_79508))}), listed({Value(0.26), Value((1.22 + bob_79508))}), listed({Value(0.14), Value((0.82 + bob_79508))}), listed({Value(0.3), Value((0.8 + bob_79508))})}); double w_79511 = Jmax(1.3, (0.15 * m3_79502));
(void)({ const Value t187519 = P15_79505; ({ const Value t187520[] = {listed({leg3_79510}), ({ const Value t187521 = K2_79496; ({ const Value t187522[] = {get(K2_79496, NM(49), SITE(118685)), Value(0.8)}; invoke(t187521, NM(479), SITE(118686), t187522, uint32_t(2)); }); }), Value((w_79511 + 1.4))}; invoke(t187519, NM(210), SITE(118687), t187520, uint32_t(3)); }); });
(void)({ const Value t187523 = P15_79505; ({ const Value t187524[] = {listed({leg3_79510}), f12959(get(o_79506, NM(258), SITE(118688)), K2_79496, z_79498), Value(w_79511)}; invoke(t187523, NM(210), SITE(118689), t187524, uint32_t(3)); }); });
(void)({ const Value t187525 = P15_79505; ({ const Value t187526[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79508))}), listed({Value(0.03), Value((2.2 + bob_79508))})})}), f12959(get(o_79506, NM(588), SITE(118690)), K2_79496, z_79498), Value(Jmax(2.0, (0.26 * m3_79502)))}; invoke(t187525, NM(210), SITE(118691), t187526, uint32_t(3)); }); });
(void)({ const Value t187527 = P15_79505; ({ const Value t187528[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79508))}), listed({Value(0.2), Value((1.86 + bob_79508))}), listed({Value(0.46), Value((1.84 + bob_79508))})})}), f12959(get(o_79506, NM(588), SITE(118692)), K2_79496, z_79498), Value(Jmax(1.1, (0.1 * m3_79502)))}; invoke(t187527, NM(210), SITE(118693), t187528, uint32_t(3)); }); });
(void)({ const Value t187529 = P15_79505; ({ const Value t187530[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79508))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t187531 = K2_79496; ({ const Value t187532[] = {get(K2_79496, NM(49), SITE(118694)), Value(0.6)}; invoke(t187531, NM(479), SITE(118695), t187532, uint32_t(2)); }); }), Value(0.7)}; invoke(t187529, NM(210), SITE(118696), t187530, uint32_t(3)); }); });
(void)({ const Value t187533 = P15_79505; ({ const Value t187534[] = {Value(0.05), Value((2.4 + bob_79508)), Value(0.125), f12959(get(o_79506, NM(284), SITE(118697)), K2_79496, z_79498)}; invoke(t187533, NM(349), SITE(118698), t187534, uint32_t(4)); }); });
(void)({ const Value t187535 = P15_79505; ({ const Value t187536[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79508))}), listed({Value((-0.08)), Value((2.47 + bob_79508))}), listed({Value((-0.06)), Value((2.66 + bob_79508))}), listed({Value(0.14), Value((2.66 + bob_79508))}), listed({Value(0.17), Value((2.47 + bob_79508))}), listed({Value(0.32), Value((2.45 + bob_79508))}), listed({Value(0.3), Value((2.42 + bob_79508))}), listed({Value((-0.18)), Value((2.42 + bob_79508))})}), f12959(({ Value t187537 = G.HATS2_2889; element(t187537, Jmod(num(seed2_79500), 4.0)); }), K2_79496, z_79498), Value((m3_79502 > 6.0))}; invoke(t187535, NM(487), SITE(118699), t187536, uint32_t(3)); }); });
(void)({ const Value t187538 = TX(241); set(c2_79509, NM(325), t187538, SITE(118700)); t187538; });
return undefined;
}
// tiedhorse 91332
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79616 = c[0]; Value q2_79617 = c[1]; Value T6_79618 = c[2]; 
Value P15_79619 = ({ const Value t187785[] = {K2_79616, q2_79617, T6_79618}; call(G.straight2_2888, undefined, t187785, uint32_t(3)); }); Value wood5_79620 = ({ const Value t187786 = T6_79618; ({ const Value t187787[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t187786, NM(204), SITE(118895), t187787, uint32_t(1)); }); });
(void)({ const Value t187788 = P15_79619; ({ const Value t187789[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79620, Value(Jmax(1.6, (0.1 * num(get(T6_79618, NM(302), SITE(118896))))))}; invoke(t187788, NM(210), SITE(118897), t187789, uint32_t(3)); }); });
{ double j_79621 = 0.0;
for (; ({ double t187793 = j_79621; (t187793 < (1.0 + double(i32((num(({ const Value t187791 = T6_79618; ({ const Value t187792[] = {Value(1.0)}; invoke(t187791, NM(61), SITE(118898), t187792, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79621 = (j_79621 + 1.0))) {
(void)({ const Value t187794 = K2_79616; ({ const Value t187795[] = {TX(2141), Value(({ double t187796 = (num(get(q2_79617, NM(103), SITE(118899))) - 1.2); (t187796 + (j_79621 * 2.6)); })), add(get(q2_79617, NM(522), SITE(118900)), Value(0.4)), made(SHAPE(1929), {Value((truthy(j_79621) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187799 = listed({TX(12535), TX(12536), TX(901)}); element(t187799, double(i32((num(({ const Value t187797 = T6_79618; ({ const Value t187798[] = {Value((2.0 + j_79621))}; invoke(t187797, NM(61), SITE(118901), t187798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t187800 = (num(get(K2_79616, NM(507), SITE(118902))) * 1.6); (t187800 + j_79621); }))})}; invoke(t187794, NM(1161), SITE(118903), t187795, uint32_t(4)); }); });
} }
if (less(({ const Value t187801 = T6_79618; ({ const Value t187802[] = {Value(5.0)}; invoke(t187801, NM(61), SITE(118904), t187802, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187803 = K2_79616; ({ const Value t187804[] = {add(get(q2_79617, NM(103), SITE(118905)), Value(3.0)), get(q2_79617, NM(522), SITE(118906)), ({ Obj* t187805 = object(3); copyInto(t187805, ({ const Value t187806[] = {K2_79616, Value(Jmod(num(get(q2_79617, NM(532), SITE(118907))), 61.0))}; call(G.cowboy_2890, undefined, t187806, uint32_t(2)); })); t187805->put(NM(361), TX(509)); t187805->put(NM(370), Value((-1.0))); Value{t187805}; })}; invoke(t187803, NM(579), SITE(118908), t187804, uint32_t(3)); }); });
}
return undefined;
}
// hitch 91416
Value w12994(const Call& c) { (void)c;      
return undefined;
}
// golden 91811
Value w13026(const Call& c) { (void)c;     Value a2_79852 = c[0]; Value b_79853 = c[1]; 
return Value(function(w13027, "", 1, {a2_79852, b_79853}, 2));
}
// over10 92178
Value w13062(const Call& c) { (void)c;     Value first4_80002 = c[0]; Value water5_80003 = c[1]; 
return Value(function(w13063, "", 9, {first4_80002, water5_80003}, 2));
}
// species 92839
Value w13112(const Call& c) { (void)c;     Value r4_80167 = c[0]; 
return (less(r4_80167, Value(0.8), 0) ? listed({TX(12811), Value(9.0), Value(16.0)}) : listed({TX(12812), Value(3.0), Value(6.0)}));
}
// hotspring 95197
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81211 = c[0]; Value i_81212 = c[1]; Value T6_81213 = c[2]; 
Value P15_81214 = ({ const Value t191671[] = {K2_81211, T6_81213}; call(G.kit3_3002, undefined, t191671, uint32_t(2)); });
(void)({ const Value t191672 = P15_81214; ({ const Value t191673[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t191674 = K2_81211; ({ const Value t191675[] = {({ const Value t191676 = K2_81211; ({ const Value t191677[] = {get(get(K2_81211, NM(207), SITE(121189)), NM(506), SITE(121190)), ({ const Value t191678 = get(K2_81211, NM(207), SITE(121191)); ({ const Value t191679[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t191678, NM(193), SITE(121192), t191679, uint32_t(1)); }); }), Value(0.5)}; invoke(t191676, NM(480), SITE(121193), t191677, uint32_t(3)); }); })}; invoke(t191674, NM(479), SITE(121194), t191675, uint32_t(1)); }); }), Value(false)}; invoke(t191672, NM(487), SITE(121195), t191673, uint32_t(3)); }); });
(void)({ const Value t191680 = P15_81214; ({ const Value t191681[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t191680, NM(488), SITE(121196), t191681, uint32_t(5)); }); });
(void)({ const Value t191682 = P15_81214; ({ const Value t191683[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t191682, NM(210), SITE(121197), t191683, uint32_t(3)); }); });
(void)({ const Value t191684 = P15_81214; ({ const Value t191685[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t191684, NM(210), SITE(121198), t191685, uint32_t(3)); }); });
if (less(get(get(K2_81211, NM(207), SITE(121199)), NM(577), SITE(121200)), Value((-9.0)), 1)) {
for (Walk t191686(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t191686.next();) { const Value t191687 = listOf(t191686.now()); Value a2_81215 = element(t191687, 0.0); Value h4_81216 = element(t191687, 1.0);
{
(void)({ const Value t191688 = P15_81214; ({ const Value t191689[] = {Value((num(a2_81215) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t191688, NM(488), SITE(121201), t191689, uint32_t(6)); }); });
(void)({ const Value t191690 = P15_81214; ({ const Value t191691[] = {a2_81215, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t191690, NM(349), SITE(121202), t191691, uint32_t(4)); }); });
if (truthy(h4_81216)) {
(void)({ const Value t191692 = P15_81214; ({ const Value t191693[] = {listed({listed({Value((num(a2_81215) - 0.42)), Value(1.78)}), listed({add(a2_81215, Value(0.42)), Value(1.78)}), listed({add(a2_81215, Value(0.2)), Value(2.02)}), listed({Value((num(a2_81215) - 0.2)), Value(2.02)})}), ({ const Value t191694 = K2_81211; ({ const Value t191695[] = {h4_81216}; invoke(t191694, NM(1602), SITE(121203), t191695, uint32_t(1)); }); })}; invoke(t191692, NM(487), SITE(121204), t191693, uint32_t(2)); }); });
}
}
}
}
{ double e_81217 = 0.0;
for (; (e_81217 < 7.0); (e_81217 = (e_81217 + 1.0))) {
{
Value u_81218 = ({ Value t191697 = get(K2_81211, NM(507), SITE(121205)); f379(t191697, 0.09, e_81217, Value(7.0), undefined); });
(void)({ Value t191708 = get(K2_81211, NM(186), SITE(121206)); Value t191709 = ({ const Value t191698 = P15_81214; ({ const Value t191699[] = {Value(({ double t191700 = ((-3.0) + e_81217); (t191700 + (num(u_81218) * 2.0)); }))}; invoke(t191698, NM(481), SITE(121207), t191699, uint32_t(1)); }); }); Value t191710 = ({ const Value t191701 = P15_81214; ({ const Value t191702[] = {Value((1.4 + (num(u_81218) * 3.6)))}; invoke(t191701, NM(485), SITE(121208), t191702, uint32_t(1)); }); }); double t191711 = ({ double t191703 = (0.5 + (1.0 * num(u_81218))); (t191703 * num(get(P15_81214, NM(302), SITE(121209)))); }); Value t191712 = ({ const Value t191704 = K2_81211; ({ const Value t191705[] = {get(get(K2_81211, NM(207), SITE(121210)), NM(506), SITE(121211)), G.WHITE3_1030, Value(0.3)}; invoke(t191704, NM(480), SITE(121212), t191705, uint32_t(3)); }); }); double t191713 = ({ double t191707 = (0.26 * (1.0 - num(u_81218))); (t191707 * (1.0 - (0.5 * num(({ const Value t191706[] = {get(get(K2_81211, NM(504), SITE(121213)), NM(608), SITE(121214)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t191706, uint32_t(3)); }))))); }); f417(t191708, t191709, t191710, t191711, t191712, Value(t191713), Value(e_81217)); });
}
} }
(void)({ const Value t191714[] = {K2_81211, i_81212, Value((num(get(i_81212, NM(522), SITE(121215))) - 1.0)), listed({listed({Value((-16.0)), TX(1738), ({ Value t191715 = G.PAINT_3012; element(t191715, Jmod(num(get(i_81212, NM(516), SITE(121216))), 7.0)); })})})}; call(G.cars2_3009, undefined, t191714, uint32_t(4)); });
return undefined;
}
// logpile 95976
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81725 = c[0]; Value q2_81726 = c[1]; Value T6_81727 = c[2]; 
Value P15_81728 = f419(K2_81725, T6_81727, undefined);
{ double r4_81729 = 0.0;
for (; (r4_81729 < 3.0); (r4_81729 = (r4_81729 + 1.0))) {
{ double e_81730 = 0.0;
for (; ({ double t192879 = e_81730; (t192879 < (8.0 - r4_81729)); }); (e_81730 = (e_81730 + 1.0))) {
{
(void)({ const Value t192880 = P15_81728; ({ const Value t192881[] = {Value(({ double t192882 = ((-2.4) + (e_81730 * 0.7)); (t192882 + (r4_81729 * 0.35)); })), Value((0.34 + (r4_81729 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192880, NM(349), SITE(121994), t192881, uint32_t(4)); }); });
(void)({ const Value t192883 = P15_81728; ({ const Value t192884[] = {Value(({ double t192885 = ((-2.4) + (e_81730 * 0.7)); (t192885 + (r4_81729 * 0.35)); })), Value((0.34 + (r4_81729 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192883, NM(349), SITE(121995), t192884, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192886[] = {K2_81725}; call(G.snowy6_3026, undefined, t192886, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192890 = less(({ const Value t192887 = T6_81727; ({ const Value t192888[] = {Value(1.0)}; invoke(t192887, NM(61), SITE(121996), t192888, uint32_t(1)); }); }), Value(0.5), 0); !t192890 ? Value(t192890) : ({ const Value t192889[] = {K2_81725}; call(G.out5_3025, undefined, t192889, uint32_t(1)); }); }))) {
(void)({ const Value t192891[] = {K2_81725, q2_81726, Value(4.2), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3028, undefined, t192891, uint32_t(4)); });
}
return undefined;
}
// beehives 96377
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81987 = c[0]; Value q2_81988 = c[1]; Value T6_81989 = c[2]; 
Value P15_81990 = f419(K2_81987, T6_81989, undefined);
{ double e_81991 = 0.0;
for (; (e_81991 < 6.0); (e_81991 = (e_81991 + 1.0))) {
{
double a2_81992 = ((-3.4) + (e_81991 * 1.15)); double h4_81993 = (2.0 + double(i32(num(({ double t193497 = (e_81991 * 7.0); add(Value(t193497), get(q2_81988, NM(532), SITE(122359))); }))) & i32(1.0)));
{ double r4_81994 = 0.0;
for (; (r4_81994 < h4_81993); (r4_81994 = (r4_81994 + 1.0))) {
(void)({ const Value t193499 = P15_81990; ({ const Value t193500[] = {Value(a2_81992), Value((0.15 + (r4_81994 * 0.42))), Value(0.8), Value(0.42), ({ Value t193502 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t193502, Jmod(({ double t193501 = e_81991; (t193501 + r4_81994); }), 3.0)); })}; invoke(t193499, NM(488), SITE(122360), t193500, uint32_t(5)); }); });
} }
(void)({ const Value t193503 = P15_81990; ({ const Value t193504[] = {Value((a2_81992 - 0.05)), Value((0.15 + (h4_81993 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t193503, NM(488), SITE(122361), t193504, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t193505[] = {K2_81987}; call(G.out5_3025, undefined, t193505, uint32_t(1)); }))) {
{
(void)({ const Value t193506[] = {K2_81987, q2_81988, Value(4.6), made(SHAPE(1979), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1080)})}; call(G.one7_3028, undefined, t193506, uint32_t(4)); });
{ double e_81995 = 0.0;
for (; (e_81995 < 8.0); (e_81995 = (e_81995 + 1.0))) {
(void)({ const Value t193508 = P15_81990; ({ const Value t193509[] = {Value(({ double t193512 = ((-2.6) + (5.0 * num(({ const Value t193510[] = {Value(e_81995), Value(2.0)}; call(G.hash_268, undefined, t193510, uint32_t(2)); })))); (t193512 + (0.4 * std::sin(({ double t193511 = (num(get(K2_81987, NM(507), SITE(122362))) * 3.0); (t193511 + (e_81995 * 2.0)); })))); })), Value(({ double t193515 = (1.5 + (0.7 * num(({ const Value t193513[] = {Value(e_81995), Value(3.0)}; call(G.hash_268, undefined, t193513, uint32_t(2)); })))); (t193515 + (0.3 * std::sin(({ double t193514 = (num(get(K2_81987, NM(507), SITE(122363))) * 4.0); (t193514 + e_81995); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t193508, NM(349), SITE(122364), t193509, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// cattletrail 96406
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82006 = c[0]; Value q2_82007 = c[1]; Value T6_82008 = c[2]; 
Value g_82009 = ({ const Value t193569[] = {K2_82006, Value(90.0), Value(1.1), Value((num(({ const Value t193570 = T6_82008; ({ const Value t193571[] = {Value(1.0)}; invoke(t193570, NM(61), SITE(122410), t193571, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193569, uint32_t(4)); }); Value d_82010 = ({ const Value t193572 = get(g_82009, NM(370), SITE(122411)); truthy(t193572) ? t193572 : Value(1.0); });
{ double e_82011 = 0.0;
for (; (e_82011 < 11.0); (e_82011 = (e_82011 + 1.0))) {
(void)({ const Value t193574 = K2_82006; ({ const Value t193575[] = {(less(({ const Value t193576[] = {get(q2_82007, NM(532), SITE(122412)), Value(e_82011), Value(4.0)}; call(G.hash_268, undefined, t193576, uint32_t(3)); }), Value(0.2), 0) ? TX(2033) : TX(910)), Value(({ Value t193580 = ({ Value t193577 = get(q2_82007, NM(103), SITE(122413)); add(t193577, get(g_82009, NM(7), SITE(122414))); }); (num(t193580) - (num(d_82010) * num(({ double t193579 = (e_82011 * 2.5); add(Value(t193579), ({ const Value t193578[] = {get(q2_82007, NM(532), SITE(122415)), Value(e_82011)}; call(G.hash_268, undefined, t193578, uint32_t(2)); })); })))); })), ({ Value t193582 = get(q2_82007, NM(522), SITE(122416)); add(t193582, Value((2.2 * num(({ const Value t193581[] = {get(q2_82007, NM(532), SITE(122417)), Value(e_82011), Value(2.0)}; call(G.hash_268, undefined, t193581, uint32_t(3)); }))))); }), made(SHAPE(2011), {d_82010, Value(({ double t193583 = (num(get(K2_82006, NM(507), SITE(122418))) * 2.6); (t193583 + (e_82011 * 1.3)); })), ({ Value t193584 = listed({TX(1437), TX(12871), TX(1411), TX(12917)}); element(t193584, Jmod(e_82011, 4.0)); }), ((Jmod(e_82011, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t193585 = get(K2_82006, NM(507), SITE(122419)); add(t193585, Value(e_82011)); })})}; invoke(t193574, NM(1161), SITE(122420), t193575, uint32_t(4)); }); });
} }
(void)f2950(K2_82006, q2_82007, ({ Value t193586 = get(g_82009, NM(7), SITE(122421)); (num(t193586) - (num(d_82010) * 30.6)); }), d_82010, 1.1, T6_82008, MISSING);
(void)({ const Value t193587 = K2_82006; ({ const Value t193588[] = {TX(970), Value(({ Value t193590 = ({ Value t193589 = get(q2_82007, NM(103), SITE(122422)); add(t193589, get(g_82009, NM(7), SITE(122423))); }); (num(t193590) - (num(d_82010) * 28.0)); })), get(q2_82007, NM(522), SITE(122424)), made(SHAPE(1916), {d_82010, Value((num(get(K2_82006, NM(507), SITE(122425))) * 6.0)), TX(2308)})}; invoke(t193587, NM(1161), SITE(122426), t193588, uint32_t(4)); }); });
return undefined;
}
// day8 96490
Value w13452(const Call& c) { (void)c;     Value K2_82048 = c[0]; 
return Value((less(get(get(K2_82048, NM(207), SITE(122492)), NM(577), SITE(122493)), Value((-3.0)), 1) && less(get(get(K2_82048, NM(504), SITE(122494)), NM(542), SITE(122495)), Value(0.3), 0)));
}
// lightball 96599
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82152 = c[0]; Value i_82153 = c[1]; Value T6_82154 = c[2]; 
Value P15_82155 = ({ const Value t193879[] = {K2_82152, T6_82154}; call(G.kit4_3044, undefined, t193879, uint32_t(2)); }); Value c2_82156 = get(K2_82152, NM(186), SITE(122617)); double R6_82157 = 78.0; double h4_82158 = 34.0; Value d_82159 = get(get(K2_82152, NM(207), SITE(122618)), NM(65), SITE(122619)); Value L5_82160 = get(K2_82152, NM(207), SITE(122620)); Value x_82161 = ({ const Value t193880 = P15_82155; ({ const Value t193881[] = {Value(0.0)}; invoke(t193880, NM(481), SITE(122621), t193881, uint32_t(1)); }); }); Value y_82162 = ({ const Value t193882 = P15_82155; ({ const Value t193883[] = {Value(h4_82158)}; invoke(t193882, NM(485), SITE(122622), t193883, uint32_t(1)); }); }); double r4_82163 = (R6_82157 * num(get(P15_82155, NM(302), SITE(122623)))); double lum2_82164 = (0.5 + (0.5 * num(d_82159))); double u_82165 = ({ double t193884 = (num(get(K2_82152, NM(507), SITE(122624))) / 14.0); (t193884 + Jmod(num(get(i_82153, NM(516), SITE(122625))), 5.0)); }); double e0_82166 = std::floor(u_82165); Value f3_82167 = ({ const Value t193885[] = {Value((u_82165 - e0_82166)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193885, uint32_t(3)); });
(void)({ const Value t193886 = P15_82155; ({ const Value t193887[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193886, NM(488), SITE(122626), t193887, uint32_t(5)); }); });
(void)({ const Value t193888 = P15_82155; ({ const Value t193889[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_82153, NM(516), SITE(122627)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t193888, NM(495), SITE(122628), t193889, uint32_t(10)); }); });
if (less(d_82159, Value(0.02), 1)) {
(void)({ const Value t193890[] = {K2_82152, x_82161, Value((num(y_82162) - (r4_82163 * 0.1))), Value((r4_82163 * 1.9)), ({ const Value t193891[] = {K2_82152, Value(Jmod(num(get(i_82153, NM(516), SITE(122629))), 7.0)), Value(14.0)}; call(G.hue2_2936, undefined, t193891, uint32_t(3)); }), Value((0.3 * num(d_82159)))}; call(G.glow2_2850, undefined, t193890, uint32_t(6)); });
}
(void)({ const Value t193892 = c2_82156; invoke(t193892, NM(35), SITE(122630), nullptr, uint32_t(0)); });
(void)({ const Value t193893 = c2_82156; invoke(t193893, NM(119), SITE(122631), nullptr, uint32_t(0)); });
(void)({ const Value t193894 = c2_82156; ({ const Value t193895[] = {Value(((num(x_82161) - r4_82163) - 2.0)), Value(((num(y_82162) - r4_82163) - 2.0)), Value(((2.0 * r4_82163) + 4.0)), Value(((r4_82163 + 2.0) + (32.0 * num(get(P15_82155, NM(302), SITE(122632))))))}; invoke(t193894, NM(120), SITE(122633), t193895, uint32_t(4)); }); });
(void)({ const Value t193896 = c2_82156; invoke(t193896, NM(121), SITE(122634), nullptr, uint32_t(0)); });
(void)({ const Value t193897 = c2_82156; invoke(t193897, NM(119), SITE(122635), nullptr, uint32_t(0)); });
(void)({ const Value t193898 = c2_82156; ({ const Value t193899[] = {x_82161, y_82162, Value(r4_82163), Value(0.0), Value(G.TAU7_1029)}; invoke(t193898, NM(275), SITE(122636), t193899, uint32_t(5)); }); });
(void)({ const Value t193908 = ({ const Value t193900 = K2_82152; ({ const Value t193901[] = {({ const Value t193902 = K2_82152; ({ const Value t193903[] = {({ const Value t193904 = K2_82152; ({ const Value t193905[] = {get(i_82153, NM(522), SITE(122637)), ({ const Value t193906 = L5_82160; ({ const Value t193907[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193906, NM(193), SITE(122638), t193907, uint32_t(1)); }); })}; invoke(t193904, NM(372), SITE(122639), t193905, uint32_t(2)); }); }), get(L5_82160, NM(506), SITE(122640)), Value(0.1)}; invoke(t193902, NM(480), SITE(122641), t193903, uint32_t(3)); }); })}; invoke(t193900, NM(479), SITE(122642), t193901, uint32_t(1)); }); }); set(c2_82156, NM(27), t193908, SITE(122643)); t193908; });
(void)({ const Value t193909 = c2_82156; invoke(t193909, NM(204), SITE(122644), nullptr, uint32_t(0)); });
(void)({ const Value t193910 = c2_82156; invoke(t193910, NM(121), SITE(122645), nullptr, uint32_t(0)); });
(void)({ const Value t193911 = TX(225); set(c2_82156, NM(303), t193911, SITE(122646)); t193911; });
for (Walk t193912((less(f3_82167, Value(0.0), 1) ? listed({listed({Value(e0_82166), Value(1.0)}), listed({Value((e0_82166 + 1.0)), f3_82167})}) : listed({listed({Value(e0_82166), Value(1.0)})}))); t193912.next();) { const Value t193913 = listOf(t193912.now()); Value k_82207 = element(t193913, 0.0); Value al_82208 = element(t193913, 1.0);
{
(void)({ const double t193914 = (num(al_82208) * lum2_82164); set(c2_82156, NM(30), Value(t193914), SITE(122647)); t193914; });
(void)f13470(Jmod((Jmod(num(k_82207), 6.0) + 6.0), 6.0), K2_82152, c2_82156, x_82161, r4_82163, y_82162, i_82153, L5_82160, d_82159);
}
}
(void)({ const double t193915 = 1.0; set(c2_82156, NM(30), Value(t193915), SITE(122648)); t193915; });
Value g_82169 = ({ const Value t193916 = c2_82156; ({ const Value t193917[] = {Value((num(x_82161) - (r4_82163 * 0.3))), Value((num(y_82162) - (r4_82163 * 0.35))), Value((r4_82163 * 0.2)), x_82161, y_82162, Value(r4_82163)}; invoke(t193916, NM(44), SITE(122649), t193917, uint32_t(6)); }); });
(void)({ const Value t193918 = g_82169; ({ const Value t193919[] = {Value(0.0), ({ const Value t193920 = K2_82152; ({ const Value t193921[] = {G.WHITE3_1030, Value((0.1 * num(get(L5_82160, NM(502), SITE(122650)))))}; invoke(t193920, NM(479), SITE(122651), t193921, uint32_t(2)); }); })}; invoke(t193918, NM(45), SITE(122652), t193919, uint32_t(2)); }); });
(void)({ const Value t193922 = g_82169; ({ const Value t193923[] = {Value(0.7), ({ const Value t193924 = K2_82152; ({ const Value t193925[] = {G.BLACK3_1032, Value(0.0)}; invoke(t193924, NM(479), SITE(122653), t193925, uint32_t(2)); }); })}; invoke(t193922, NM(45), SITE(122654), t193923, uint32_t(2)); }); });
(void)({ const Value t193926 = g_82169; ({ const Value t193927[] = {Value(1.0), ({ const Value t193928 = K2_82152; ({ const Value t193929[] = {G.BLACK3_1032, Value(0.42)}; invoke(t193928, NM(479), SITE(122655), t193929, uint32_t(2)); }); })}; invoke(t193926, NM(45), SITE(122656), t193927, uint32_t(2)); }); });
(void)({ const Value t193930 = g_82169; set(c2_82156, NM(27), t193930, SITE(122657)); t193930; });
(void)({ const Value t193931 = c2_82156; ({ const Value t193932[] = {Value((num(x_82161) - r4_82163)), Value((num(y_82162) - r4_82163)), Value((2.0 * r4_82163)), Value((2.0 * r4_82163))}; invoke(t193931, NM(46), SITE(122658), t193932, uint32_t(4)); }); });
if ((r4_82163 > 60.0)) {
{
(void)({ const Value t193935 = ({ const Value t193933 = K2_82152; ({ const Value t193934[] = {G.BLACK3_1032, Value(0.16)}; invoke(t193933, NM(479), SITE(122659), t193934, uint32_t(2)); }); }); set(c2_82156, NM(289), t193935, SITE(122660)); t193935; });
(void)({ const double t193936 = 0.7; set(c2_82156, NM(290), Value(t193936), SITE(122661)); t193936; });
(void)({ const Value t193937 = c2_82156; invoke(t193937, NM(119), SITE(122662), nullptr, uint32_t(0)); });
{ double e_82209 = 1.0;
for (; (e_82209 < 6.0); (e_82209 = (e_82209 + 1.0))) {
{
(void)({ const Value t193939 = c2_82156; ({ const Value t193940[] = {add(x_82161, Value((r4_82163 * std::cos((e_82209 * 0.52))))), y_82162}; invoke(t193939, NM(326), SITE(122663), t193940, uint32_t(2)); }); });
(void)({ const Value t193941 = c2_82156; ({ const Value t193942[] = {x_82161, y_82162, Value(std::fabs((r4_82163 * std::cos((e_82209 * 0.52))))), Value(r4_82163), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193941, NM(324), SITE(122664), t193942, uint32_t(7)); }); });
}
} }
{ double e_82210 = (-4.0);
for (; (e_82210 < 5.0); (e_82210 = (e_82210 + 1.0))) {
{
double q2_82211 = (std::sqrt((1.0 - Jpow((e_82210 / 5.0), 2.0))) * r4_82163);
(void)({ const Value t193944 = c2_82156; ({ const Value t193945[] = {Value((num(x_82161) - q2_82211)), Value((num(y_82162) - ((e_82210 / 5.0) * r4_82163)))}; invoke(t193944, NM(326), SITE(122665), t193945, uint32_t(2)); }); });
(void)({ const Value t193946 = c2_82156; ({ const Value t193947[] = {add(x_82161, Value(q2_82211)), Value((num(y_82162) - ((e_82210 / 5.0) * r4_82163)))}; invoke(t193946, NM(276), SITE(122666), t193947, uint32_t(2)); }); });
}
} }
(void)({ const Value t193948 = c2_82156; invoke(t193948, NM(291), SITE(122667), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193949 = c2_82156; invoke(t193949, NM(40), SITE(122668), nullptr, uint32_t(0)); });
(void)({ const Value t193950 = c2_82156; invoke(t193950, NM(119), SITE(122669), nullptr, uint32_t(0)); });
(void)({ const Value t193951 = c2_82156; ({ const Value t193952[] = {x_82161, y_82162, Value(r4_82163), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193951, NM(275), SITE(122670), t193952, uint32_t(5)); }); });
(void)({ const Value t193957 = ({ const Value t193953 = K2_82152; ({ const Value t193954[] = {({ const Value t193955 = K2_82152; ({ const Value t193956[] = {get(L5_82160, NM(104), SITE(122671)), get(L5_82160, NM(506), SITE(122672)), Value(0.4)}; invoke(t193955, NM(480), SITE(122673), t193956, uint32_t(3)); }); }), Value(0.7)}; invoke(t193953, NM(479), SITE(122674), t193954, uint32_t(2)); }); }); set(c2_82156, NM(289), t193957, SITE(122675)); t193957; });
(void)({ const double t193958 = 1.0; set(c2_82156, NM(290), Value(t193958), SITE(122676)); t193958; });
(void)({ const Value t193959 = c2_82156; invoke(t193959, NM(291), SITE(122677), nullptr, uint32_t(0)); });
for (Walk t193960(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193960.next();) { Value a2_82212 = t193960.now();
(void)({ const Value t193961[] = {P15_82155, a2_82212, Value(0.0), Value((11.0 + double(i32(num(a2_82212)) & i32(3.0)))), Value(double(i32(num(a2_82212)) & i32(15.0)))}; call(G.palm2_2727, undefined, t193961, uint32_t(5)); });
}
return undefined;
}
// at19 96821
Value f13484(double a2_82276, double b_82277, Value u_82278, double vx_82268, double vy_82269) { Globals& G = *now_; 
return listed({({ const Value t194436[] = {Value(a2_82276), Value(vx_82268), u_82278}; call(G.mix3_265, undefined, t194436, uint32_t(3)); }), ({ const Value t194437[] = {Value(b_82277), Value(vy_82269), u_82278}; call(G.mix3_265, undefined, t194437, uint32_t(3)); })});
}
// plain4 97392
Value w13522(const Call& c) { (void)c;     const Value t194908 = c[0]; needObject(t194908); Value t194909 = get(t194908, NM(450), SITE(123253)); if (t194909.undef()) t194909 = Value(420.0); Value near14_82497 = t194909; Value t194910 = get(t194908, NM(57), SITE(123254)); if (t194910.undef()) t194910 = Value(1000.0); Value far8_82498 = t194910; Value t194911 = get(t194908, NM(1799), SITE(123255)); if (t194911.undef()) t194911 = Value(0.016); Value fan2_82499 = t194911; Value t194912 = get(t194908, NM(4), SITE(123256)); if (t194912.undef()) t194912 = Value(9000.0); Value w_82500 = t194912; Value t194913 = get(t194908, NM(92), SITE(123257)); if (t194913.undef()) t194913 = Value(1.0); Value rough_82501 = t194913; Value t194914 = get(t194908, NM(271), SITE(123258)); if (t194914.undef()) t194914 = Value(0.0); Value side8_82502 = t194914; Value t194915 = get(t194908, NM(3324), SITE(123259)); if (t194915.undef()) t194915 = Value(0.0); Value crag2_82503 = t194915; 
return Value(function(w13523, "", 5, {side8_82502, rough_82501, fan2_82499, crag2_82503, near14_82497, far8_82498, w_82500}, 2));
}
// each 98394
Value w13637(const Call& c) { (void)c;     Value j_82983 = c[0]; 
return made(SHAPE(2029), {Value(true), Value((truthy(j_82983) ? 0.5 : 1.0))});
}
// termites 98436
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83023 = c[0]; Value q2_83024 = c[1]; Value T6_83025 = c[2]; 
Value P15_83026 = ({ const Value t195572[] = {K2_83023, q2_83024, T6_83025}; call(G.straight3_3121, undefined, t195572, uint32_t(3)); }); Value n3_83027 = ({ const Value t195573[] = {T6_83025, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3122, undefined, t195573, uint32_t(4)); });
{ double j_83028 = 0.0;
for (; less(Value(j_83028), n3_83027, 0); (j_83028 = (j_83028 + 1.0))) {
{
double x_83029 = (j_83028 * 3.4); double h4_83030 = (1.3 + (1.7 * num(({ const Value t195575 = T6_83025; ({ const Value t195576[] = {Value((3.0 + j_83028))}; invoke(t195575, NM(61), SITE(123502), t195576, uint32_t(1)); }); })))); Value l_83031 = Value(array()); Value r4_83032 = Value(array());
{ double e_83033 = 0.0;
for (; (e_83033 <= 6.0); (e_83033 = (e_83033 + 1.0))) {
{
double u_83034 = (e_83033 / 6.0); double w_83035 = (((Jpow((1.0 - u_83034), 0.7) * h4_83030) * 0.36) + 0.05);
(void)({ const Value t195578 = l_83031; ({ const Value t195579[] = {listed({Value(((x_83029 - (w_83035 * (0.85 + (0.3 * num(({ const Value t195580 = T6_83025; ({ const Value t195581[] = {Value(({ double t195582 = (10.0 + (j_83028 * 9.0)); (t195582 + e_83033); }))}; invoke(t195580, NM(61), SITE(123503), t195581, uint32_t(1)); }); })))))) + (u_83034 * 0.14))), Value((u_83034 * h4_83030))})}; invoke(t195578, NM(2), SITE(123504), t195579, uint32_t(1)); }); });
(void)({ const Value t195583 = r4_83032; ({ const Value t195584[] = {listed({Value(((x_83029 + (w_83035 * (0.85 + (0.3 * num(({ const Value t195585 = T6_83025; ({ const Value t195586[] = {Value(({ double t195587 = (40.0 + (j_83028 * 9.0)); (t195587 + e_83033); }))}; invoke(t195585, NM(61), SITE(123505), t195586, uint32_t(1)); }); })))))) + (u_83034 * 0.14))), Value((u_83034 * h4_83030))})}; invoke(t195583, NM(1190), SITE(123506), t195584, uint32_t(1)); }); });
}
} }
(void)({ const Value t195588 = T6_83025; ({ const Value t195589[] = {({ const Value t195590 = P15_83026; ({ const Value t195591[] = {Value(x_83029)}; invoke(t195590, NM(481), SITE(123507), t195591, uint32_t(1)); }); }), ({ const Value t195592 = P15_83026; ({ const Value t195593[] = {Value(0.0)}; invoke(t195592, NM(485), SITE(123508), t195593, uint32_t(1)); }); }), Value(0.9)}; invoke(t195588, NM(239), SITE(123509), t195589, uint32_t(3)); }); });
(void)({ const Value t195594 = P15_83026; ({ const Value t195595[] = {({ Arr* t195596 = array(2); spread(t195596, l_83031); spread(t195596, r4_83032); Value{t195596}; }), ({ const Value t195597 = T6_83025; ({ const Value t195598[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t195597, NM(204), SITE(123510), t195598, uint32_t(1)); }); })}; invoke(t195594, NM(487), SITE(123511), t195595, uint32_t(2)); }); });
(void)({ const Value t195599 = P15_83026; ({ const Value t195600[] = {({ Arr* t195601 = array(3); t195601->push(listed({Value((x_83029 + 0.1)), Value((h4_83030 * 0.98))})); spread(t195601, ({ const Value t195602 = r4_83032; ({ const Value t195603[] = {Value(0.0), Value(7.0)}; invoke(t195602, NM(74), SITE(123512), t195603, uint32_t(2)); }); })); t195601->push(listed({Value((x_83029 + 0.1)), Value(0.0)})); Value{t195601}; }), ({ const Value t195604 = K2_83023; ({ const Value t195605[] = {G.BLACK10_3111, Value(0.15)}; invoke(t195604, NM(479), SITE(123513), t195605, uint32_t(2)); }); }), Value(false)}; invoke(t195599, NM(487), SITE(123514), t195600, uint32_t(3)); }); });
}
} }
return undefined;
}
// rocks2 98974
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83417 = c[0]; Value P15_83418 = c[1]; Value mat5_83419 = c[2]; Value l_83420 = c[3]; Value s2_83421 = c[4]; Value t196704 = c[5]; if (t196704.undef()) t196704 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83422 = t196704; 
for (Walk t196705(l_83420); t196705.next();) { const Value t196706 = listOf(t196705.now()); Value x_83423 = element(t196706, 0.0); Value y_83424 = element(t196706, 1.0); Value r4_83425 = element(t196706, 2.0); Value t196707 = element(t196706, 3.0); if (t196707.undef()) t196707 = Value(0.8); Value k_83426 = t196707;
{
double n3_83427 = 11.0; Value g_83428 = Value(array());
{ double e_83429 = 0.0;
for (; (e_83429 < n3_83427); (e_83429 = (e_83429 + 1.0))) {
{
double a2_83430 = ({ double t196709 = (e_83429 / n3_83427); (t196709 * G.TAU39_3108); }); double q2_83431 = (num(r4_83425) * (0.9 + (0.2 * num(({ const Value t196710[] = {s2_83421, Value(e_83429), Value(Jround(({ double t196711 = (num(x_83423) * 7.0); (t196711 + (num(y_83424) * 13.0)); })))}; call(G.hash_268, undefined, t196710, uint32_t(3)); })))));
(void)({ const Value t196712 = g_83428; ({ const Value t196713[] = {listed({add(x_83423, Value((std::cos(a2_83430) * q2_83431))), Value(Jmax((-0.2), num(add(y_83424, Value(((std::sin(a2_83430) * q2_83431) * num(k_83426)))))))})}; invoke(t196712, NM(2), SITE(124222), t196713, uint32_t(1)); }); });
}
} }
(void)({ const Value t196714 = P15_83418; ({ const Value t196715[] = {g_83428, ({ const Value t196716[] = {({ const Value t196717 = K2_83417; ({ const Value t196718[] = {col_83422, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t196719[] = {s2_83421, Value(Jround(({ double t196720 = (num(x_83423) * 5.0); (t196720 + (num(r4_83425) * 9.0)); })))}; call(G.hash_268, undefined, t196719, uint32_t(2)); }))))}; invoke(t196717, NM(480), SITE(124223), t196718, uint32_t(3)); }); })}; call(mat5_83419, undefined, t196716, uint32_t(1)); })}; invoke(t196714, NM(487), SITE(124224), t196715, uint32_t(2)); }); });
(void)({ const Value t196721 = P15_83418; ({ const Value t196722[] = {listed({listed({add(x_83423, Value((num(r4_83425) * 0.15))), add(y_83424, Value(((num(r4_83425) * 0.75) * num(k_83426))))}), listed({add(x_83423, Value((num(r4_83425) * 0.7))), add(y_83424, Value(((num(r4_83425) * 0.55) * num(k_83426))))}), listed({add(x_83423, Value((num(r4_83425) * 0.95))), y_83424}), listed({add(x_83423, Value((num(r4_83425) * 0.7))), Value(Jmax((-0.2), (num(y_83424) - ((num(r4_83425) * 0.6) * num(k_83426)))))}), listed({add(x_83423, Value((num(r4_83425) * 0.1))), Value(Jmax((-0.2), (num(y_83424) - ((num(r4_83425) * 0.8) * num(k_83426)))))}), listed({add(x_83423, Value((num(r4_83425) * 0.45))), y_83424})}), ({ const Value t196723 = K2_83417; ({ const Value t196724[] = {G.BLACK10_3111, Value(0.15)}; invoke(t196723, NM(479), SITE(124225), t196724, uint32_t(2)); }); }), Value(false)}; invoke(t196721, NM(487), SITE(124226), t196722, uint32_t(3)); }); });
}
}
return undefined;
}
// palm4 101051
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84441 = c[0]; 
double bend4_84442 = ((num(({ const Value t199708[] = {s2_84441, Value(1.0)}; call(G.hash_268, undefined, t199708, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84443 = Value(array()); double n3_84445 = 7.0; Value bark2_84446 = Value(array());
{ double i_84450 = 0.0;
for (; (i_84450 <= n3_84445); (i_84450 = (i_84450 + 1.0))) {
(void)({ const Value t199710 = bark2_84446; ({ const Value t199711[] = {listed({Value(({ double t199712 = f13948((i_84450 / n3_84445), bend4_84442); (t199712 - (truthy(i_84450) ? 0.011 : 0.02)); })), Value(((i_84450 / n3_84445) * 0.8))})}; invoke(t199710, NM(2), SITE(126157), t199711, uint32_t(1)); }); });
} }
{ double i_84451 = n3_84445;
for (; (i_84451 >= 0.0); (i_84451 = (i_84451 - 1.0))) {
(void)({ const Value t199714 = bark2_84446; ({ const Value t199715[] = {listed({Value(({ double t199716 = f13948((i_84451 / n3_84445), bend4_84442); (t199716 + (truthy(i_84451) ? 0.011 : 0.02)); })), Value(((i_84451 / n3_84445) * 0.8))})}; invoke(t199714, NM(2), SITE(126158), t199715, uint32_t(1)); }); });
} }
(void)({ const Value t199717 = m3_84443; ({ const Value t199718[] = {bark2_84446}; invoke(t199717, NM(2), SITE(126159), t199718, uint32_t(1)); }); });
double k_84447 = (9.0 + double(i32((num(({ const Value t199719[] = {s2_84441, Value(2.0)}; call(G.hash_268, undefined, t199719, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84452 = 0.0;
for (; (i_84452 < k_84447); (i_84452 = (i_84452 + 1.0))) {
{
double u_84453 = (i_84452 / (k_84447 - 1.0)); Value a2_84454 = ({ Value t199723 = ({ const Value t199721[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84453)}; call(G.mix3_265, undefined, t199721, uint32_t(3)); }); add(t199723, Value((0.14 * (num(({ const Value t199722[] = {s2_84441, Value(i_84452), Value(3.0)}; call(G.hash_268, undefined, t199722, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199724 = m3_84443; ({ const Value t199725[] = {({ const Value t199726[] = {Value(f13948(1.0, bend4_84442)), Value(0.8), a2_84454, Value((0.27 + (0.06 * num(({ const Value t199727[] = {s2_84441, Value(i_84452), Value(4.0)}; call(G.hash_268, undefined, t199727, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84454)))))), Value(0.035)}; call(G.frond_3212, undefined, t199726, uint32_t(6)); })}; invoke(t199724, NM(2), SITE(126160), t199725, uint32_t(1)); }); });
}
} }
{ double e_84455 = 0.0;
for (; (e_84455 < 3.0); (e_84455 = (e_84455 + 1.0))) {
(void)({ const Value t199729 = m3_84443; ({ const Value t199730[] = {({ const Value t199731[] = {add(s2_84441, Value(e_84455)), Value(({ double t199732 = f13948(1.0, bend4_84442); (t199732 + ((e_84455 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3211, undefined, t199731, uint32_t(6)); })}; invoke(t199729, NM(2), SITE(126161), t199730, uint32_t(1)); }); });
} }
Value g_84448 = ({ const Value t199733[] = {m3_84443}; call(G.many3_3207, undefined, t199733, uint32_t(1)); });
(void)({ const Value t199734 = bark2_84446; set(g_84448, NM(52), t199734, SITE(126162)); t199734; });
(void)({ const double t199735 = 14.0; set(g_84448, NM(56), Value(t199735), SITE(126163)); t199735; });
(void)({ const Value t199736 = listed({listed({Value(((bend4_84442 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13948(1.0, bend4_84442) - 0.02)), Value(0.72)}), listed({Value((f13948(1.0, bend4_84442) - 0.24)), Value(0.68)}), listed({Value((f13948(1.0, bend4_84442) - 0.2)), Value(0.86)}), listed({Value(f13948(1.0, bend4_84442)), Value(1.0)}), listed({Value((f13948(1.0, bend4_84442) + 0.2)), Value(0.88)}), listed({Value((f13948(1.0, bend4_84442) + 0.25)), Value(0.7)}), listed({Value((f13948(1.0, bend4_84442) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84448, NM(57), t199736, SITE(126164)); t199736; });
return g_84448;
}
// function 101278
Value w13994(const Call& c) { (void)c;     const Value t200035 = listOf(c[0]); Value x_84629 = element(t200035, 0.0); Value y_84630 = element(t200035, 1.0); 
return glue({TX(89), Value((num(x_84629) - 0.17)), TX(67), Value((num(y_84630) - 0.62)), TX(1829), Value((num(y_84630) - 0.24)), TX(393), x_84629, TX(67), Value((num(y_84630) - 0.1)), TX(67), add(x_84629, Value(0.17)), TX(67), Value((num(y_84630) - 0.24)), TX(1829), Value((num(y_84630) - 0.62)), TX(13114), add(x_84629, Value(0.12)), TX(67), y_84630, TX(13115), add(x_84629, Value(0.12)), TX(67), add(y_84630, Value(0.01)), TX(4008)});
}
// verge3 105002
Value w14204(const Call& c) { (void)c;     Value K2_86362 = c[0]; Value q2_86363 = c[1]; 
return Value(function(w14205, "", 1, {q2_86363, K2_86362}, 2));
}
// shadow2 105424
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86640 = c[0]; Value P15_86641 = c[1]; Value l_86642 = c[2]; Value t205867 = c[3]; if (t205867.undef()) t205867 = Value(0.13); Value a2_86643 = t205867; 
if (less(get(get(K2_86640, NM(207), SITE(130009)), NM(501), SITE(130010)), Value(0.05), 1)) {
(void)({ const Value t205868[] = {({ const Value t205869[] = {K2_86640}; call(G.sunSide_1027, undefined, t205869, uint32_t(1)); }), Value(function(w14238, "", 2, {P15_86641, l_86642, K2_86640, a2_86643}, 2))}; call(G.halves_1028, undefined, t205868, uint32_t(2)); });
}
return undefined;
}
// date 105427
Value w14241(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205879[] = {Value(6.0), ({ const Value t205880[] = {Value(function(w14242, "", 1, {}, 2))}; call(G.mid3_3228, undefined, t205880, uint32_t(1)); })}; call(G.set7_3205, undefined, t205879, uint32_t(2)); });
}
// goattree 106698
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87330 = c[0]; Value q2_87331 = c[1]; Value T6_87332 = c[2]; 
Value f3_87333 = get(T6_87332, NM(204), SITE(131131)); double h4_87334 = 5.4; Value P15_87335 = ({ const Value t207863[] = {K2_87330, get(T6_87332, NM(7), SITE(131132)), get(T6_87332, NM(8), SITE(131133)), get(T6_87332, NM(302), SITE(131134)), get(T6_87332, NM(190), SITE(131135))}; call(G.pen5_3198, undefined, t207863, uint32_t(5)); });
(void)({ const Value t207864 = T6_87332; ({ const Value t207865[] = {get(T6_87332, NM(7), SITE(131136)), get(T6_87332, NM(8), SITE(131137)), Value(3.0)}; invoke(t207864, NM(239), SITE(131138), t207865, uint32_t(3)); }); });
(void)({ Value t207866 = get(q2_87331, NM(103), SITE(131139)); Value t207867 = get(q2_87331, NM(522), SITE(131140)); Value t207868 = get(q2_87331, NM(532), SITE(131141)); Value t207869 = listed({Value(122.0), Value(104.0), Value(86.0)}); f3001(K2_87330, TX(13076), t207866, t207867, Value((h4_87334 * 1.15)), t207868, f3_87333, t207869, get(T6_87332, NM(8), SITE(131142))); });
(void)({ const Value t207870 = P15_87335; ({ const Value t207871[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207872[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_87333, undefined, t207872, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_87332, NM(302), SITE(131143))))))}; invoke(t207870, NM(210), SITE(131144), t207871, uint32_t(3)); }); });

const Value t207873 = K2_87330; needObject(t207873); Value c2_87337 = get(t207873, NM(186), SITE(131145));
(void)({ const Value t207874 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207875[] = {Value(function(w14343, "", 2, {c2_87337, T6_87332, K2_87330, q2_87331}, 2))}; invoke(t207874, NM(21), SITE(131146), t207875, uint32_t(1)); }); });
(void)f14342(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_87330, q2_87331);
(void)({ const Value t207876 = K2_87330; ({ const Value t207877[] = {add(get(q2_87331, NM(103), SITE(131147)), Value(4.0)), get(q2_87331, NM(522), SITE(131148)), ({ Obj* t207878 = object(4); copyInto(t207878, ({ const Value t207879 = K2_87330; ({ const Value t207880[] = {get(q2_87331, NM(532), SITE(131149))}; invoke(t207879, NM(578), SITE(131150), t207880, uint32_t(1)); }); })); t207878->put(NM(361), TX(1324)); t207878->put(NM(818), TX(2173)); t207878->put(NM(370), Value((-1.0))); Value{t207878}; })}; invoke(t207876, NM(579), SITE(131151), t207877, uint32_t(3)); }); });
return undefined;
}
// carpets 106718
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87347 = c[0]; Value q2_87348 = c[1]; Value T6_87349 = c[2]; 
Value P15_87350 = ({ const Value t207890[] = {K2_87347, get(T6_87349, NM(7), SITE(131160)), get(T6_87349, NM(8), SITE(131161)), get(T6_87349, NM(302), SITE(131162)), get(T6_87349, NM(190), SITE(131163))}; call(G.pen5_3198, undefined, t207890, uint32_t(5)); }); Value f3_87351 = get(T6_87349, NM(204), SITE(131164));
(void)({ const Value t207891 = P15_87350; ({ const Value t207892[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207893[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87351, undefined, t207893, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_87349, NM(302), SITE(131165))))))}; invoke(t207891, NM(210), SITE(131166), t207892, uint32_t(3)); }); });
{ double e_87352 = 0.0;
for (; (e_87352 < 6.0); (e_87352 = (e_87352 + 1.0))) {
{
double a2_87353 = ((-4.0) + (e_87352 * 1.36)); Value q0_87354 = ({ Value t207896 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207896, Jmod(double(i32(num(({ double t207895 = e_87352; add(Value(t207895), get(q2_87348, NM(532), SITE(131167))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207897 = P15_87350; ({ const Value t207898[] = {Value(a2_87353), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207899[] = {q0_87354}; call(f3_87351, undefined, t207899, uint32_t(1)); })}; invoke(t207897, NM(488), SITE(131168), t207898, uint32_t(5)); }); });
if (less(get(T6_87349, NM(302), SITE(131169)), Value(5.0), 1)) {
{
(void)({ const Value t207900 = P15_87350; ({ const Value t207901[] = {Value((a2_87353 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207902[] = {({ const Value t207903 = K2_87347; ({ const Value t207904[] = {q0_87354, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207903, NM(480), SITE(131170), t207904, uint32_t(3)); }); })}; call(f3_87351, undefined, t207902, uint32_t(1)); }), Value(false)}; invoke(t207900, NM(488), SITE(131171), t207901, uint32_t(6)); }); });
(void)({ const Value t207905 = P15_87350; ({ const Value t207906[] = {listed({listed({Value((a2_87353 + 0.62)), Value(0.74)}), listed({Value((a2_87353 + 0.3)), Value(1.26)}), listed({Value((a2_87353 + 0.62)), Value(1.8)}), listed({Value((a2_87353 + 0.94)), Value(1.26)})}), ({ const Value t207907[] = {q0_87354}; call(f3_87351, undefined, t207907, uint32_t(1)); }), Value(false)}; invoke(t207905, NM(487), SITE(131172), t207906, uint32_t(3)); }); });
(void)({ const Value t207908 = P15_87350; ({ const Value t207909[] = {listed({listed({listed({Value((a2_87353 + 0.08)), Value(0.34)}), listed({Value((a2_87353 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_87353 + 0.6)), Value(0.34)}), listed({Value((a2_87353 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_87353 + 1.14)), Value(0.34)}), listed({Value((a2_87353 + 1.14)), Value(0.22)})})}), get(T6_87349, NM(190), SITE(131173)), Value(0.7)}; invoke(t207908, NM(210), SITE(131174), t207909, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207910 = add(get(q2_87348, NM(103), SITE(131175)), Value(5.2)); Value t207911 = get(q2_87348, NM(522), SITE(131176)); f3276(K2_87347, t207910, t207911, get(q2_87348, NM(532), SITE(131177)), Value((-1.0)), undefined); });
return undefined;
}
// cococlimb 106794
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87398 = c[0]; Value q2_87399 = c[1]; Value T6_87400 = c[2]; 
Value f3_87401 = get(T6_87400, NM(204), SITE(131285)); double H7_87402 = 11.0; Value P15_87403 = ({ const Value t208054[] = {K2_87398, get(T6_87400, NM(7), SITE(131286)), get(T6_87400, NM(8), SITE(131287)), get(T6_87400, NM(302), SITE(131288)), get(T6_87400, NM(190), SITE(131289))}; call(G.pen5_3198, undefined, t208054, uint32_t(5)); }); const Value t208055 = K2_87398; needObject(t208055); Value c2_87404 = get(t208055, NM(186), SITE(131290)); Value g_87405 = element(get(get(K2_87398, NM(508), SITE(131291)), NM(3336), SITE(131292)), 2.0); double u_87406 = (0.46 + (0.38 * std::sin(({ double t208058 = (num(get(K2_87398, NM(507), SITE(131293))) * 0.08); (t208058 + (6.0 * num(({ const Value t208056 = T6_87400; ({ const Value t208057[] = {Value(1.0)}; invoke(t208056, NM(61), SITE(131294), t208057, uint32_t(1)); }); })))); })))); double y_87407 = ((H7_87402 * 0.8) * u_87406); double s2_87408 = (0.1 * std::sin((num(get(K2_87398, NM(507), SITE(131295))) * 1.5))); Value tr_87409 = ({ const Value t208059 = get(g_87405, NM(52), SITE(131296)); truthy(t208059) ? t208059 : null; }); double X_87410 = (truthy(tr_87409) ? (num(({ const Value t208060[] = {Value((num(({ Value t208063 = element(element(tr_87409, 0.0), 0.0); add(t208063, element(({ const Value t208061 = tr_87409; ({ const Value t208062[] = {Value((-1.0))}; invoke(t208061, NM(81), SITE(131297), t208062, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t208064 = element(element(tr_87409, double(i32((num(lengthOf(tr_87409, SITE(131298))) / 2.0)) | i32(0.0))), 0.0); add(t208064, element(element(tr_87409, (double(i32((num(lengthOf(tr_87409, SITE(131299))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87406)}; call(G.mix3_265, undefined, t208060, uint32_t(3)); })) * H7_87402) : 0.0);
(void)({ const Value t208065 = c2_87404; invoke(t208065, NM(119), SITE(131300), nullptr, uint32_t(0)); });
(void)({ const Value t208066 = K2_87398; ({ const Value t208067[] = {c2_87404, g_87405, get(T6_87400, NM(7), SITE(131301)), get(T6_87400, NM(8), SITE(131302)), Value((H7_87402 * num(get(T6_87400, NM(302), SITE(131303)))))}; invoke(t208066, NM(509), SITE(131304), t208067, uint32_t(5)); }); });
(void)({ const Value t208069 = ({ const Value t208068[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87401, undefined, t208068, uint32_t(1)); }); set(c2_87404, NM(27), t208069, SITE(131305)); t208069; });
(void)({ const Value t208070 = c2_87404; invoke(t208070, NM(204), SITE(131306), nullptr, uint32_t(0)); });
(void)({ const Value t208073 = ({ const Value t208071 = K2_87398; ({ const Value t208072[] = {get(K2_87398, NM(49), SITE(131307)), Value(0.5)}; invoke(t208071, NM(479), SITE(131308), t208072, uint32_t(2)); }); }); set(c2_87404, NM(289), t208073, SITE(131309)); t208073; });
(void)({ const Value t208074 = c2_87404; invoke(t208074, NM(291), SITE(131310), nullptr, uint32_t(0)); });
if (truthy(tr_87409)) {
{
(void)({ const Value t208075 = c2_87404; invoke(t208075, NM(119), SITE(131311), nullptr, uint32_t(0)); });
(void)({ const Value t208076 = K2_87398; ({ const Value t208077[] = {c2_87404, tr_87409, get(T6_87400, NM(7), SITE(131312)), get(T6_87400, NM(8), SITE(131313)), Value((H7_87402 * num(get(T6_87400, NM(302), SITE(131314)))))}; invoke(t208076, NM(509), SITE(131315), t208077, uint32_t(5)); }); });
(void)({ const Value t208079 = ({ const Value t208078[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87401, undefined, t208078, uint32_t(1)); }); set(c2_87404, NM(27), t208079, SITE(131316)); t208079; });
(void)({ const Value t208080 = c2_87404; invoke(t208080, NM(204), SITE(131317), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t208081 = P15_87403; ({ const Value t208082[] = {listed({listed({listed({Value((X_87410 + 0.2)), Value((y_87407 + 0.8))}), listed({Value((X_87410 + 0.44)), Value(((y_87407 + 0.4) + s2_87408))}), listed({Value((X_87410 + 0.16)), Value((y_87407 + s2_87408))})}), listed({listed({Value((X_87410 + 0.3)), Value((y_87407 + 1.3))}), listed({Value((X_87410 + 0.1)), Value(((y_87407 + 1.6) + s2_87408))})})}), ({ const Value t208083[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87401, undefined, t208083, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87400, NM(302), SITE(131318))))))}; invoke(t208081, NM(210), SITE(131319), t208082, uint32_t(3)); }); });
(void)({ const Value t208084 = P15_87403; ({ const Value t208085[] = {listed({listed({Value((X_87410 + 0.16)), Value((y_87407 + 0.8))}), listed({Value((X_87410 + 0.2)), Value((y_87407 + 1.4))}), listed({Value((X_87410 + 0.46)), Value((y_87407 + 1.4))}), listed({Value((X_87410 + 0.42)), Value((y_87407 + 0.8))})}), ({ const Value t208086[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87401, undefined, t208086, uint32_t(1)); })}; invoke(t208084, NM(487), SITE(131320), t208085, uint32_t(2)); }); });
(void)({ const Value t208087 = P15_87403; ({ const Value t208088[] = {Value((X_87410 + 0.3)), Value((y_87407 + 1.56)), Value(0.12), ({ const Value t208089[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87401, undefined, t208089, uint32_t(1)); })}; invoke(t208087, NM(349), SITE(131321), t208088, uint32_t(4)); }); });
{ double e_87411 = 0.0;
for (; (e_87411 < 4.0); (e_87411 = (e_87411 + 1.0))) {
(void)({ const Value t208091 = P15_87403; ({ const Value t208092[] = {Value((1.6 + (e_87411 * 0.36))), Value(0.17), Value(0.17), ({ const Value t208093[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87401, undefined, t208093, uint32_t(1)); })}; invoke(t208091, NM(349), SITE(131322), t208092, uint32_t(4)); }); });
} }
(void)({ const Value t208094 = K2_87398; ({ const Value t208095[] = {add(get(q2_87399, NM(103), SITE(131323)), Value(3.6)), get(q2_87399, NM(522), SITE(131324)), ({ Obj* t208096 = object(2); copyInto(t208096, ({ const Value t208097 = K2_87398; ({ const Value t208098[] = {get(q2_87399, NM(532), SITE(131325))}; invoke(t208097, NM(578), SITE(131326), t208098, uint32_t(1)); }); })); t208096->put(NM(370), Value((-1.0))); Value{t208096}; })}; invoke(t208094, NM(579), SITE(131327), t208095, uint32_t(3)); }); });
return undefined;
}
// by 106871
Value w14361(const Call& c) { (void)c;     Value dry6_87467 = c[0]; Value wet7_87468 = c[1]; Value t208213 = c[2]; if (t208213.undef()) t208213 = Value(1.0); Value most2_87469 = t208213; 
return Value(function(w14362, "", 1, {dry6_87467, wet7_87468, most2_87469}, 2));
}
// sand2 106923
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value X_87557 = c[0]; Value z_87558 = c[1]; Value base11_87559 = c[2]; Value k_87560 = c[3]; Value sd_87561 = c[4]; 
Value n3_87562 = ({ const Value t208314[] = {sd_87561, k_87560, X_87557, z_87558}; call(G.roll3_3357, undefined, t208314, uint32_t(4)); }); double off3_87563 = Jmax(0.0, (num(z_87558) - 45.0)); Value low9_87564 = add(add(base11_87559, Value(((num(({ const Value t208315[] = {Value(off3_87563), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208315, uint32_t(3)); })) * 1.2) * num(n3_87562)))), Value((off3_87563 * 0.003)));
if (less(z_87558, Value(420.0), 0)) {
return low9_87564;
}
double w_87565 = ((num(z_87558) * 0.2) + 260.0); double a2_87566 = (1.0 - std::fabs(num(({ const Value t208316[] = {sd_87561, add(k_87560, Value(100.0)), Value((num(X_87557) / w_87565))}; call(G.noise_269, undefined, t208316, uint32_t(3)); })))); double b_87567 = (1.0 - std::fabs(num(({ const Value t208317[] = {sd_87561, add(k_87560, Value(120.0)), Value((num(X_87557) / (w_87565 * 0.42)))}; call(G.noise_269, undefined, t208317, uint32_t(3)); })))); Value on14_87568 = ({ const Value t208318[] = {({ const Value t208319[] = {sd_87561, add(k_87560, Value(160.0)), Value((num(X_87557) / 5200.0))}; call(G.noise_269, undefined, t208319, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t208318, uint32_t(3)); }); double tall2_87569 = (less(z_87558, Value(700.0), 0) ? 26.0 : (less(z_87558, Value(1300.0), 0) ? 70.0 : (less(z_87558, Value(2600.0), 0) ? 130.0 : (less(z_87558, Value(5000.0), 0) ? 200.0 : (less(z_87558, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87564, Value(({ double t208320 = ((tall2_87569 * num(on14_87568)) * ((0.1 + (0.66 * Jpow(a2_87566, 2.2))) + (((0.26 * b_87567) * b_87567) * a2_87566))); (t208320 * (less(z_87558, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// flowers 108360
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87710 = c[0]; 
const Value t208665 = S44_87710; needObject(t208665); Value P15_87711 = get(t208665, NM(892), SITE(131594)); Value mat5_87712 = get(t208665, NM(484), SITE(131595)); Value r4_87713 = get(t208665, NM(61), SITE(131596));
(void)({ const Value t208666 = S44_87710; ({ const Value t208667[] = {Value(function(w14455, "", 0, {S44_87710, P15_87711, mat5_87712, r4_87713}, 2))}; invoke(t208666, NM(233), SITE(131597), t208667, uint32_t(1)); }); });
(void)({ const Value t208668[] = {S44_87710, Value(0.4)}; call(G.seller2_3382, undefined, t208668, uint32_t(2)); });
(void)({ const Value t208669[] = {S44_87710, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3383, undefined, t208669, uint32_t(2)); });
if (less(({ const Value t208670[] = {Value(2.0)}; call(r4_87713, undefined, t208670, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208671[] = {S44_87710, Value((-0.6)), ({ const Value t208672 = S44_87710; ({ const Value t208673[] = {G.CLOTHS_3162, Value(3.0)}; invoke(t208672, NM(1137), SITE(131598), t208673, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7732, undefined, t208671, uint32_t(4)); });
}
return undefined;
}
// lorry 108391
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87728 = c[0]; 
const Value t208727 = S44_87728; needObject(t208727); Value K2_87729 = get(t208727, NM(1204), SITE(131628)); Value P15_87730 = get(t208727, NM(892), SITE(131629));
(void)({ const Value t208728 = K2_87729; ({ const Value t208729[] = {made(SHAPE(521), {TX(1738), get(S44_87728, NM(481), SITE(131630)), Value((less(({ const Value t208730 = S44_87728; ({ const Value t208731[] = {Value(4.0)}; invoke(t208730, NM(61), SITE(131631), t208731, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t208732 = listed({TX(13121), TX(13217), TX(13132)}); element(t208732, Jmod(num(get(S44_87728, NM(532), SITE(131632))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87728, NM(522), SITE(131633)), get(get(K2_87729, NM(515), SITE(131634)), NM(42), SITE(131635))}; invoke(t208728, NM(1604), SITE(131636), t208729, uint32_t(3)); }); });
double d_87731 = (less(({ const Value t208733 = S44_87728; ({ const Value t208734[] = {Value(4.0)}; invoke(t208733, NM(61), SITE(131637), t208734, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t208735 = S44_87728; ({ const Value t208736[] = {Value(function(w14460, "", 0, {S44_87728, Value(d_87731)}, 2))}; invoke(t208735, NM(233), SITE(131638), t208736, uint32_t(1)); }); });
(void)({ const Value t208737[] = {S44_87728, listed({Value((d_87731 * 1.6))})}; call(G.buyers2_3383, undefined, t208737, uint32_t(2)); });
(void)({ P15_87730; undefined; });
return undefined;
}
// blimp 110609
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88560 = c[0]; Value i_88561 = c[1]; Value T6_88562 = c[2]; 
const Value t210822 = K2_88560; needObject(t210822); Value c2_88563 = get(t210822, NM(186), SITE(132802)); Value css12_88564 = get(t210822, NM(479), SITE(132803)); Value L5_88565 = get(t210822, NM(207), SITE(132804)); Value time_88566 = get(t210822, NM(507), SITE(132805)); Value z_88567 = get(i_88561, NM(522), SITE(132806)); const Value t210826 = listOf(({ const Value t210823[] = {add(time_88566, Value((num(({ const Value t210824 = T6_88562; ({ const Value t210825[] = {Value(2.0)}; invoke(t210824, NM(61), SITE(132807), t210825, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2996, undefined, t210823, uint32_t(4)); })); Value u_88568 = element(t210826, 0.0); Value off3_88569 = element(t210826, 1.0); Value h4_88570 = element(t210826, 2.0); double dir_88571 = (less(h4_88570, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88572 = ({ Value t210828 = get(K2_88560, NM(116), SITE(132808)); (num(t210828) / num(({ Value t210827 = add(z_88567, off3_88569); add(t210827, get(K2_88560, NM(517), SITE(132809))); }))); }); Value x_88573 = ({ const Value t210829 = K2_88560; ({ const Value t210830[] = {add(get(i_88561, NM(103), SITE(132810)), u_88568), add(z_88567, off3_88569)}; invoke(t210829, NM(523), SITE(132811), t210830, uint32_t(2)); }); }); double calm2_88574 = (1.0 - num(({ const Value t210831[] = {get(get(K2_88560, NM(504), SITE(132812)), NM(541), SITE(132813)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210831, uint32_t(3)); }))); double y_88575 = ({ Value t210837 = add(get(get(K2_88560, NM(488), SITE(132814)), NM(8), SITE(132815)), Value(104.0)); Jmax(num(t210837), ({ Value t210836 = ({ const Value t210832 = K2_88560; ({ const Value t210833[] = {add(({ const Value t210834 = get(K2_88560, NM(515), SITE(132816)); ({ const Value t210835[] = {get(i_88561, NM(103), SITE(132817))}; invoke(t210834, NM(42), SITE(132818), t210835, uint32_t(1)); }); }), Value(10.0)), z_88567}; invoke(t210832, NM(524), SITE(132819), t210833, uint32_t(2)); }); }); (num(t210836) - ((0.062 * num(z_88567)) * m3_88572)); })); }); Value P15_88576 = ({ const Value t210838[] = {K2_88560, Value(0.0), Value(0.0), Value(Jmax((m3_88572 * 1.5), 1.0)), get(T6_88562, NM(49), SITE(132820)), Value(dir_88571)}; call(G.pen5_3198, undefined, t210838, uint32_t(6)); });
if (((less(x_88573, Value(({ Value t210839 = get(get(K2_88560, NM(488), SITE(132821)), NM(7), SITE(132822)); (num(t210839) - (40.0 * num(get(P15_88576, NM(302), SITE(132823))))); })), 0) || less(x_88573, ({ Value t210840 = get(K2_88560, NM(526), SITE(132824)); add(t210840, Value((40.0 * num(get(P15_88576, NM(302), SITE(132825)))))); }), 1)) || (calm2_88574 < 0.02))) {
return undefined;
}
(void)({ const Value t210841 = c2_88563; invoke(t210841, NM(35), SITE(132826), nullptr, uint32_t(0)); });
(void)({ const Value t210842 = c2_88563; ({ const Value t210843[] = {x_88573, Value((y_88575 + (2.0 * std::sin((num(time_88566) * 0.3)))))}; invoke(t210842, NM(187), SITE(132827), t210843, uint32_t(2)); }); });
(void)({ const Value t210844 = c2_88563; ({ const Value t210845[] = {Value(Jmax(0.3, std::fabs(num(h4_88570)))), Value(1.0)}; invoke(t210844, NM(188), SITE(132828), t210845, uint32_t(2)); }); });
(void)({ const double t210846 = calm2_88574; set(c2_88563, NM(30), Value(t210846), SITE(132829)); t210846; });
(void)({ const double t210847 = 0.9; set(c2_88563, NM(290), Value(t210847), SITE(132830)); t210847; });
for (Walk t210848(listed({Value((-1.0)), Value(1.0)})); t210848.next();) { Value d_88578 = t210848.now();
(void)({ const Value t210849 = P15_88576; ({ const Value t210850[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88578)))}), listed({Value((-27.0)), Value((10.6 * num(d_88578)))}), listed({Value((-33.0)), Value((10.6 * num(d_88578)))}), listed({Value((-30.5)), Value((2.0 * num(d_88578)))}), listed({Value((-22.0)), Value((2.0 * num(d_88578)))})}), ({ const Value t210851 = T6_88562; ({ const Value t210852[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210851, NM(484), SITE(132831), t210852, uint32_t(1)); }); })}; invoke(t210849, NM(487), SITE(132832), t210850, uint32_t(2)); }); });
}
(void)({ const Value t210853 = c2_88563; invoke(t210853, NM(119), SITE(132833), nullptr, uint32_t(0)); });
(void)({ const Value t210854 = c2_88563; ({ const Value t210855[] = {({ const Value t210856 = P15_88576; ({ const Value t210857[] = {Value(0.0)}; invoke(t210856, NM(481), SITE(132834), t210857, uint32_t(1)); }); }), ({ const Value t210858 = P15_88576; ({ const Value t210859[] = {Value(0.0)}; invoke(t210858, NM(485), SITE(132835), t210859, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88576, NM(302), SITE(132836))))), Value((8.4 * num(get(P15_88576, NM(302), SITE(132837))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t210854, NM(324), SITE(132838), t210855, uint32_t(7)); }); });
Value g_88577 = ({ const Value t210860 = c2_88563; ({ const Value t210861[] = {Value(0.0), ({ const Value t210862 = P15_88576; ({ const Value t210863[] = {Value(8.0)}; invoke(t210862, NM(485), SITE(132839), t210863, uint32_t(1)); }); }), Value(0.0), ({ const Value t210864 = P15_88576; ({ const Value t210865[] = {Value((-8.0))}; invoke(t210864, NM(485), SITE(132840), t210865, uint32_t(1)); }); })}; invoke(t210860, NM(301), SITE(132841), t210861, uint32_t(4)); }); });
(void)({ const Value t210866 = g_88577; ({ const Value t210867[] = {Value(0.0), ({ const Value t210868 = T6_88562; ({ const Value t210869[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210868, NM(484), SITE(132842), t210869, uint32_t(1)); }); })}; invoke(t210866, NM(45), SITE(132843), t210867, uint32_t(2)); }); });
(void)({ const Value t210870 = g_88577; ({ const Value t210871[] = {Value(1.0), ({ const Value t210872[] = {({ const Value t210873 = K2_88560; ({ const Value t210874[] = {({ const Value t210875 = L5_88565; ({ const Value t210876[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210875, NM(193), SITE(132844), t210876, uint32_t(1)); }); }), get(L5_88565, NM(104), SITE(132845)), Value(0.25)}; invoke(t210873, NM(480), SITE(132846), t210874, uint32_t(3)); }); })}; call(css12_88564, undefined, t210872, uint32_t(1)); })}; invoke(t210870, NM(45), SITE(132847), t210871, uint32_t(2)); }); });
(void)({ const Value t210877 = g_88577; set(c2_88563, NM(27), t210877, SITE(132848)); t210877; });
(void)({ const Value t210878 = c2_88563; invoke(t210878, NM(204), SITE(132849), nullptr, uint32_t(0)); });
(void)({ const Value t210879 = get(P15_88576, NM(190), SITE(132850)); set(c2_88563, NM(289), t210879, SITE(132851)); t210879; });
(void)({ const Value t210880 = c2_88563; invoke(t210880, NM(291), SITE(132852), nullptr, uint32_t(0)); });
(void)({ const Value t210881 = P15_88576; ({ const Value t210882[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210883 = T6_88562; ({ const Value t210884[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210883, NM(484), SITE(132853), t210884, uint32_t(1)); }); })}; invoke(t210881, NM(488), SITE(132854), t210882, uint32_t(5)); }); });
(void)({ const Value t210885 = P15_88576; ({ const Value t210886[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210887[] = {get(K2_88560, NM(49), SITE(132855)), Value(0.25)}; call(css12_88564, undefined, t210887, uint32_t(2)); }), Value(0.7)}; invoke(t210885, NM(210), SITE(132856), t210886, uint32_t(3)); }); });
if (less(get(L5_88565, NM(65), SITE(132857)), Value(0.1), 1)) {
(void)({ const Value t210888[] = {K2_88560, P15_88576, ({ Value t210890 = listed({TX(13362), TX(13363), TX(13364)}); element(t210890, Jmod(std::floor(num(({ double t210889 = (num(time_88566) / 6.0); add(Value(t210889), get(i_88561, NM(516), SITE(132858))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3193, NM(1116), SITE(132859))}; call(G.neonText2_3201, undefined, t210888, uint32_t(7)); });
}
(void)({ const Value t210891[] = {K2_88560, P15_88576, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3258, undefined, t210891, uint32_t(4)); });
(void)({ const Value t210892 = c2_88563; invoke(t210892, NM(40), SITE(132860), nullptr, uint32_t(0)); });
return undefined;
}
// photographer 111190
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88976 = c[0]; Value q2_88977 = c[1]; Value T6_88978 = c[2]; 
(void)({ const Value t212113 = K2_88976; ({ const Value t212114[] = {Value((num(get(q2_88977, NM(103), SITE(133603))) - 2.6)), get(q2_88977, NM(522), SITE(133604)), ({ Obj* t212115 = object(3); copyInto(t212115, ({ const Value t212116 = K2_88976; ({ const Value t212117[] = {get(q2_88977, NM(532), SITE(133605))}; invoke(t212116, NM(578), SITE(133606), t212117, uint32_t(1)); }); })); t212115->put(NM(84), TX(1079)); t212115->put(NM(370), Value(1.0)); Value{t212115}; })}; invoke(t212113, NM(579), SITE(133607), t212114, uint32_t(3)); }); });
(void)({ const Value t212118 = K2_88976; ({ const Value t212119[] = {add(get(q2_88977, NM(103), SITE(133608)), Value(1.6)), get(q2_88977, NM(522), SITE(133609)), ({ Obj* t212120 = object(6); copyInto(t212120, ({ const Value t212121 = K2_88976; ({ const Value t212122[] = {add(get(q2_88977, NM(532), SITE(133610)), Value(3.0))}; invoke(t212121, NM(578), SITE(133611), t212122, uint32_t(1)); }); })); t212120->put(NM(588), TX(13412)); t212120->put(NM(258), TX(13412)); t212120->put(NM(361), TX(1417)); t212120->put(NM(507), Value((num(get(K2_88976, NM(507), SITE(133612))) * 0.3))); t212120->put(NM(370), Value((-1.0))); Value{t212120}; })}; invoke(t212118, NM(579), SITE(133613), t212119, uint32_t(3)); }); });
Value P15_88979 = ({ const Value t212123[] = {K2_88976, T6_88978}; call(G.small6_3446, undefined, t212123, uint32_t(2)); });
(void)({ const Value t212124 = P15_88979; ({ const Value t212125[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88978, NM(190), SITE(133614)), Value(1.0)}; invoke(t212124, NM(210), SITE(133615), t212125, uint32_t(3)); }); });
(void)({ const Value t212126 = P15_88979; ({ const Value t212127[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t212128 = T6_88978; ({ const Value t212129[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t212128, NM(204), SITE(133616), t212129, uint32_t(1)); }); })}; invoke(t212126, NM(487), SITE(133617), t212127, uint32_t(2)); }); });
return undefined;
}
// function 112673
Value w14785(const Call& c) { (void)c;     Value __89552 = c[0]; Value e_89553 = c[1]; 
return listed({Value(((-176.0) + (num(e_89553) * 44.0))), Value(20.0)});
}
// function 116282
Value w15131(const Call& c) { (void)c;     Value p_91294 = c[0]; 
return element(p_91294, 0.0);
}
// r4 119403
Value f15320(double n3_91992, Value sd_91985, Box* i_91986) { Globals& G = *now_; 
return ({ const Value t219780[] = {sd_91985, add(Value(20.0), i_91986->v), Value(n3_91992)}; call(G.hash_268, undefined, t219780, uint32_t(3)); });
}
// p 119641
Value f15331(Value z_92040, Value h4_92041, Value d_92042, Value K2_92036, Value X_92037, Value G23_92038) { if (missing(d_92042)) d_92042 = Value(0.0); 
return listed({({ const Value t219875 = K2_92036; ({ const Value t219876[] = {add(X_92037, d_92042), z_92040}; invoke(t219875, NM(523), SITE(138063), t219876, uint32_t(2)); }); }), ({ const Value t219877 = K2_92036; ({ const Value t219878[] = {add(G23_92038, h4_92041), z_92040}; invoke(t219877, NM(524), SITE(138064), t219878, uint32_t(2)); }); })});
}
Value w15331(const Call& c) { (void)c; const Value K2_92036 = c.fn->held_()[0]; const Value X_92037 = c.fn->held_()[1]; const Value G23_92038 = c.fn->held_()[2]; return Value(f15331(c[0], c[1], c[2], K2_92036, X_92037, G23_92038)); }
// paint 119886
Value w15340(const Call& c) { (void)c;     Value q2_92067 = c[0]; 
return q2_92067;
}
// farcity 119950
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92096 = c[0]; Value i_92097 = c[1]; Value T6_92098 = c[2]; 
const Value t219939 = K2_92096; needObject(t219939); Value c2_92099 = get(t219939, NM(186), SITE(138096)); Value L5_92100 = get(t219939, NM(207), SITE(138097)); Value m3_92101 = get(T6_92098, NM(302), SITE(138098)); Value X_92102 = get(T6_92098, NM(481), SITE(138099)); double R6_92104 = ((330.0 + (190.0 * num(f15353(1.0, i_92097)))) * num(m3_92101)); double H7_92105 = (R6_92104 * 0.42); Value y_92106 = add(get(T6_92098, NM(8), SITE(138100)), Value(2.0)); Value n3_92107 = get(L5_92100, NM(65), SITE(138101));
if ((({ Value t219940 = add(X_92102, Value((R6_92104 * 1.8))); less(t219940, get(get(K2_92096, NM(488), SITE(138102)), NM(7), SITE(138103)), 0); }) || ({ double t219941 = (num(X_92102) - (R6_92104 * 1.8)); less(Value(t219941), get(K2_92096, NM(526), SITE(138104)), 1); }))) {
return undefined;
}
if (less(n3_92107, Value(0.02), 1)) {
{
(void)({ const Value t219942 = c2_92099; invoke(t219942, NM(35), SITE(138105), nullptr, uint32_t(0)); });
(void)({ const Value t219943 = c2_92099; ({ const Value t219944[] = {X_92102, y_92106}; invoke(t219943, NM(187), SITE(138106), t219944, uint32_t(2)); }); });
(void)({ const Value t219945 = c2_92099; ({ const Value t219946[] = {Value(1.0), Value(0.16)}; invoke(t219945, NM(188), SITE(138107), t219946, uint32_t(2)); }); });
(void)({ const Value t219947[] = {K2_92096, Value(0.0), Value(0.0), Value((R6_92104 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_92107)))}; call(G.glow3_3199, undefined, t219947, uint32_t(6)); });
(void)({ const Value t219948 = c2_92099; invoke(t219948, NM(40), SITE(138108), nullptr, uint32_t(0)); });
}
}

(void)f15354(1.0, MISSING, c2_92099, X_92102, R6_92104, y_92106, H7_92105);
(void)({ const Value t219957 = ({ const Value t219949 = K2_92096; ({ const Value t219950[] = {({ const Value t219951 = K2_92096; ({ const Value t219952[] = {({ const Value t219953 = K2_92096; ({ const Value t219954[] = {({ const Value t219955 = L5_92100; ({ const Value t219956[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219955, NM(193), SITE(138109), t219956, uint32_t(1)); }); }), get(L5_92100, NM(104), SITE(138110)), Value(0.3)}; invoke(t219953, NM(480), SITE(138111), t219954, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_92107)))}; invoke(t219951, NM(480), SITE(138112), t219952, uint32_t(3)); }); }), Value(0.8)}; invoke(t219949, NM(479), SITE(138113), t219950, uint32_t(2)); }); }); set(c2_92099, NM(27), t219957, SITE(138114)); t219957; });
(void)({ const Value t219958 = c2_92099; invoke(t219958, NM(204), SITE(138115), nullptr, uint32_t(0)); });
(void)({ const Value t219959 = c2_92099; invoke(t219959, NM(35), SITE(138116), nullptr, uint32_t(0)); });
(void)f15354(0.985, MISSING, c2_92099, X_92102, R6_92104, y_92106, H7_92105);
(void)({ const Value t219960 = c2_92099; invoke(t219960, NM(121), SITE(138117), nullptr, uint32_t(0)); });
if (less(n3_92107, Value(0.02), 1)) {
{
Value g_92114 = ({ const Value t219961 = c2_92099; ({ const Value t219962[] = {Value(0.0), Value((num(y_92106) - H7_92105)), Value(0.0), y_92106}; invoke(t219961, NM(301), SITE(138118), t219962, uint32_t(4)); }); });
(void)({ const Value t219963 = g_92114; ({ const Value t219964[] = {Value(0.0), ({ const Value t219965 = K2_92096; ({ const Value t219966[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_92107)))}; invoke(t219965, NM(479), SITE(138119), t219966, uint32_t(2)); }); })}; invoke(t219963, NM(45), SITE(138120), t219964, uint32_t(2)); }); });
(void)({ const Value t219967 = g_92114; ({ const Value t219968[] = {Value(1.0), ({ const Value t219969 = K2_92096; ({ const Value t219970[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_92107)))}; invoke(t219969, NM(479), SITE(138121), t219970, uint32_t(2)); }); })}; invoke(t219967, NM(45), SITE(138122), t219968, uint32_t(2)); }); });
(void)({ const Value t219971 = g_92114; set(c2_92099, NM(27), t219971, SITE(138123)); t219971; });
(void)({ const Value t219972 = c2_92099; ({ const Value t219973[] = {Value((num(X_92102) - R6_92104)), Value((num(y_92106) - H7_92105)), Value((2.0 * R6_92104)), Value(H7_92105)}; invoke(t219972, NM(46), SITE(138124), t219973, uint32_t(4)); }); });
}
}
{ Box* e_92115 = box(Value(0.0));
for (bool t219974 = false;; t219974 = true) { if (t219974) { e_92115 = box(e_92115->v); (e_92115->v = Value((num(e_92115->v) + 1.0)));
 } if (!less(e_92115->v, Value(15.0), 0)) break;
{
double u_92116 = (((num(add(e_92115->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_92117 = (Jpow(std::sin(std::acos(u_92116)), 0.86) * H7_92105); double h4_92118 = Jmin((top3_92117 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219975[] = {get(i_92097, NM(516), SITE(138125)), e_92115->v, Value(2.0)}; call(G.hash_268, undefined, t219975, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_92116))))) * num(m3_92101))); double w_92119 = ((14.0 + (14.0 * num(({ const Value t219976[] = {get(i_92097, NM(516), SITE(138126)), e_92115->v, Value(3.0)}; call(G.hash_268, undefined, t219976, uint32_t(3)); })))) * num(m3_92101)); Value k_92120 = ({ Value t219978 = listed({TX(13642), TX(1109), TX(2339), TX(2340), TX(2341)}); element(t219978, double(i32((num(({ const Value t219977[] = {get(i_92097, NM(516), SITE(138127)), e_92115->v, Value(4.0)}; call(G.hash_268, undefined, t219977, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_92121 = Jmax(16.0, (Jround(((h4_92118 / num(m3_92101)) / 12.0)) * 12.0)); double wm_92122 = Jmax(12.0, (Jround(((w_92119 / num(m3_92101)) / 4.0)) * 4.0));
(void)({ const Value t219979[] = {K2_92096, glue({TX(13643), k_92120, TX(254), Value(wm_92122), TX(254), Value(hm_92121), TX(254), Value(Jmod(num(e_92115->v), 5.0))}), Value((wm_92122 * 1.4)), Value((-2.0)), Value((hm_92121 + 8.0)), add(X_92102, Value((u_92116 * R6_92104))), y_92106, m3_92101, Value(function(w15355, "", 1, {k_92120, Value(wm_92122), Value(hm_92121), Value(reinterpret_cast<uint64_t>(e_92115), 0)}, 2))}; call(G.lay2_7829, undefined, t219979, uint32_t(9)); });
}
} }
(void)({ const Value t219986 = ({ const Value t219980 = K2_92096; ({ const Value t219981[] = {({ const Value t219982 = K2_92096; ({ const Value t219983[] = {({ const Value t219984 = L5_92100; ({ const Value t219985[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219984, NM(193), SITE(138128), t219985, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_92107)))}; invoke(t219982, NM(480), SITE(138129), t219983, uint32_t(3)); }); })}; invoke(t219980, NM(479), SITE(138130), t219981, uint32_t(1)); }); }); set(c2_92099, NM(27), t219986, SITE(138131)); t219986; });
(void)({ const Value t219987 = c2_92099; ({ const Value t219988[] = {Value((num(X_92102) - R6_92104)), Value((num(y_92106) - (7.0 * num(m3_92101)))), Value((2.0 * R6_92104)), Value(9.0)}; invoke(t219987, NM(46), SITE(138132), t219988, uint32_t(4)); }); });
(void)({ const Value t219989 = c2_92099; invoke(t219989, NM(40), SITE(138133), nullptr, uint32_t(0)); });
(void)({ const Value t219996 = ({ const Value t219990 = K2_92096; ({ const Value t219991[] = {({ const Value t219992 = K2_92096; ({ const Value t219993[] = {({ const Value t219994 = L5_92100; ({ const Value t219995[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219994, NM(193), SITE(138134), t219995, uint32_t(1)); }); }), G.WHITE22_3809, Value((0.3 * num(n3_92107)))}; invoke(t219992, NM(480), SITE(138135), t219993, uint32_t(3)); }); }), Value(0.6)}; invoke(t219990, NM(479), SITE(138136), t219991, uint32_t(2)); }); }); set(c2_92099, NM(289), t219996, SITE(138137)); t219996; });
(void)({ const double t219997 = 0.9; set(c2_92099, NM(290), Value(t219997), SITE(138138)); t219997; });
(void)f15354(1.0, MISSING, c2_92099, X_92102, R6_92104, y_92106, H7_92105);
(void)({ const Value t219998 = c2_92099; invoke(t219998, NM(291), SITE(138139), nullptr, uint32_t(0)); });
(void)({ const Value t219999 = c2_92099; invoke(t219999, NM(119), SITE(138140), nullptr, uint32_t(0)); });
for (Walk t220000(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t220000.next();) { Value u_92124 = t220000.now();
{ double e_92125 = 0.0;
for (; (e_92125 <= 10.0); (e_92125 = (e_92125 + 1.0))) {
{
double a2_92126 = (((e_92125 / 10.0) * M_PI) / 2.0); Value x_92127 = add(X_92102, Value(((num(u_92124) * R6_92104) * std::cos(a2_92126)))); double yy_92128 = (num(y_92106) - (Jpow(std::sin(a2_92126), 0.86) * H7_92105));
(void)({ const Value t220002 = c2_92099; const Value t220003 = element(t220002, (truthy(e_92125) ? TX(257) : TX(258))); ({ const Value t220004[] = {x_92127, Value(yy_92128)}; call(t220003, t220002, t220004, uint32_t(2)); }); });
}
} }
}
for (Walk t220005(listed({Value(0.4), Value(0.75)})); t220005.next();) { Value v_92129 = t220005.now();
{
double h4_92130 = (Jpow(std::sin(num(v_92129)), 0.86) * H7_92105);
(void)({ const Value t220006 = c2_92099; ({ const Value t220007[] = {Value((num(X_92102) - (R6_92104 * std::cos(num(v_92129))))), Value((num(y_92106) - h4_92130))}; invoke(t220006, NM(326), SITE(138141), t220007, uint32_t(2)); }); });
(void)({ const Value t220008 = c2_92099; ({ const Value t220009[] = {add(X_92102, Value((R6_92104 * std::cos(num(v_92129))))), Value((num(y_92106) - h4_92130))}; invoke(t220008, NM(276), SITE(138142), t220009, uint32_t(2)); }); });
}
}
(void)({ const Value t220016 = ({ const Value t220010 = K2_92096; ({ const Value t220011[] = {({ const Value t220012 = K2_92096; ({ const Value t220013[] = {({ const Value t220014 = L5_92100; ({ const Value t220015[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t220014, NM(193), SITE(138143), t220015, uint32_t(1)); }); }), G.WHITE22_3809, Value(0.3)}; invoke(t220012, NM(480), SITE(138144), t220013, uint32_t(3)); }); }), Value(0.3)}; invoke(t220010, NM(479), SITE(138145), t220011, uint32_t(2)); }); }); set(c2_92099, NM(289), t220016, SITE(138146)); t220016; });
(void)({ const double t220017 = 0.7; set(c2_92099, NM(290), Value(t220017), SITE(138147)); t220017; });
(void)({ const Value t220018 = c2_92099; invoke(t220018, NM(291), SITE(138148), nullptr, uint32_t(0)); });
if (less(get(L5_92100, NM(513), SITE(138149)), Value(0.1), 1)) {
{
(void)({ const Value t220019[] = {({ const Value t220020[] = {get(L5_92100, NM(271), SITE(138150))}; call(G.sunLean_1026, undefined, t220020, uint32_t(1)); }), Value(function(w15356, "", 2, {K2_92096, L5_92100, c2_92099, X_92102, Value(R6_92104), y_92106, Value(H7_92105)}, 2))}; call(G.halves_1028, undefined, t220019, uint32_t(2)); });
}
}
return undefined;
}
// add7 121083
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value name_92581 = c[0]; Value q2_92582 = c[1]; Value can5_92583 = c[2]; 
for (Walk t221392(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t221392.next();) { Value k_92584 = t221392.now();
if (equal(Value(kindOf(element(q2_92582, k_92584))), TX(495))) {
(void)({ const Value t221394 = ({ const Value t221393[] = {element(q2_92582, k_92584)}; call(G.P23_2836, undefined, t221393, uint32_t(1)); }); put(q2_92582, k_92584, t221394); t221394; });
}
}
(void)({ const Value t221396 = G.CARS_1682; const Value t221397 = name_92581; Value t221395 = element(t221396, t221397); if (!truthy(t221395)) { t221395 = q2_92582; put(t221396, t221397, t221395); } t221395; });
(void)({ const Value t221399 = G.CAN_1716; const Value t221400 = name_92581; Value t221398 = element(t221399, t221400); if (!truthy(t221398)) { t221398 = can5_92583; put(t221399, t221400, t221398); } t221398; });
return undefined;
}
// snowOn2 122554
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value d_93451 = c[0]; 
Value l_93452 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93453 = 1.0;
for (; ({ double t223247 = i_93453; less(Value(t223247), lengthOf(l_93452, SITE(139939)), 0); }); (i_93453 = (i_93453 + 1.0))) {
if (less(d_93451, element(element(l_93452, i_93453), 0.0), 2)) {
return ({ const Value t223248[] = {element(element(l_93452, (i_93453 - 1.0)), 1.0), element(element(l_93452, i_93453), 1.0), Value(({ double t223250 = (num(d_93451) - num(element(element(l_93452, (i_93453 - 1.0)), 0.0))); (t223250 / ({ Value t223249 = element(element(l_93452, i_93453), 0.0); (num(t223249) - num(element(element(l_93452, (i_93453 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t223248, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// yy 125417
double f15691(double u_94056, Box* q2_94054) { 
return ((16.6 - (num(q2_94054->v) * 3.4)) - (5.0 * std::sin((u_94056 * M_PI))));
}
// y 125559
double f15709(double u_94175, Value K2_94165) { 
return ((14.0 - (5.0 * std::sin((u_94175 * M_PI)))) + (0.2 * std::sin(((num(get(K2_94165, NM(507), SITE(140714))) * 0.9) + (u_94175 * 6.0)))));
}
// boat3 126103
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94542 = c[0]; Value P15_94543 = c[1]; Value s2_94544 = c[2]; Value q2_94545 = c[3]; 
Value b_94546 = ({ Value t225934 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225934, ({ const Value t225933[] = {s2_94544, Value(3.0)}; call(G.mod2_3982, undefined, t225933, uint32_t(2)); })); });
(void)({ const Value t225935 = P15_94543; ({ const Value t225936[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225937[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94545, undefined, t225937, uint32_t(1)); })}; invoke(t225935, NM(722), SITE(141315), t225936, uint32_t(2)); }); });
(void)({ const Value t225938 = P15_94543; ({ const Value t225939[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225940[] = {b_94546}; call(q2_94545, undefined, t225940, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94543, NM(302), SITE(141316))))))}; invoke(t225938, NM(210), SITE(141317), t225939, uint32_t(3)); }); });
(void)({ const Value t225941 = P15_94543; ({ const Value t225942[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225943[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94545, undefined, t225943, uint32_t(1)); })}; invoke(t225941, NM(488), SITE(141318), t225942, uint32_t(5)); }); });
(void)({ const Value t225944 = P15_94543; ({ const Value t225945[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225946[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94545, undefined, t225946, uint32_t(1)); }), Value(false)}; invoke(t225944, NM(488), SITE(141319), t225945, uint32_t(6)); }); });
(void)({ const Value t225947 = P15_94543; ({ const Value t225948[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225949[] = {b_94546}; call(q2_94545, undefined, t225949, uint32_t(1)); }), Value(false)}; invoke(t225947, NM(488), SITE(141320), t225948, uint32_t(6)); }); });
(void)({ const Value t225950 = P15_94543; ({ const Value t225951[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225952[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94545, undefined, t225952, uint32_t(1)); }), Value(1.0)}; invoke(t225950, NM(210), SITE(141321), t225951, uint32_t(3)); }); });
{ double e_94547 = 0.0;
for (; (e_94547 < 4.0); (e_94547 = (e_94547 + 1.0))) {
(void)({ const Value t225954 = P15_94543; ({ const Value t225955[] = {Value(((-3.6) + (e_94547 * 1.1))), Value((3.4 + (0.33 * e_94547))), Value(0.22), ({ const Value t225956 = K2_94542; ({ const Value t225957[] = {({ const Value t225958 = K2_94542; ({ const Value t225959[] = {({ const Value t225960 = get(K2_94542, NM(207), SITE(141322)); ({ const Value t225961[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225960, NM(193), SITE(141323), t225961, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225962[] = {K2_94542}; call(G.eve3_3928, undefined, t225962, uint32_t(1)); })}; invoke(t225958, NM(480), SITE(141324), t225959, uint32_t(3)); }); })}; invoke(t225956, NM(479), SITE(141325), t225957, uint32_t(1)); }); }), Value(false)}; invoke(t225954, NM(349), SITE(141326), t225955, uint32_t(5)); }); });
} }
if (less(({ const Value t225963[] = {K2_94542}; call(G.eve3_3928, undefined, t225963, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225964[] = {K2_94542, ({ const Value t225965 = P15_94543; ({ const Value t225966[] = {Value((-1.6))}; invoke(t225965, NM(481), SITE(141327), t225966, uint32_t(1)); }); }), ({ const Value t225967 = P15_94543; ({ const Value t225968[] = {Value(3.0)}; invoke(t225967, NM(485), SITE(141328), t225968, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94543, NM(302), SITE(141329))))), G.WARM25_3909, Value((0.3 * num(({ const Value t225969[] = {K2_94542}; call(G.eve3_3928, undefined, t225969, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225964, uint32_t(6)); });
}
return undefined;
}
// function 126404
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value v_94671 = c[0]; 
return ({ const Value t226176 = ({ const Value t226174 = Value(Jround(num(({ const Value t226173[] = {v_94671, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t226173, uint32_t(3)); })))); ({ const Value t226175[] = {Value(16.0)}; invoke(t226174, NM(1202), SITE(141455), t226175, uint32_t(1)); }); }); ({ const Value t226177[] = {Value(2.0), TX(10)}; invoke(t226176, NM(1203), SITE(141456), t226177, uint32_t(2)); }); });
}
// fieldshrine 126748
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94915 = c[0]; Value q2_94916 = c[1]; Value T6_94917 = c[2]; 
Value P15_94918 = ({ const Value t226902[] = {K2_94915, T6_94917}; call(G.at11_4075, undefined, t226902, uint32_t(2)); }); Value f3_94919 = ({ const Value t226903[] = {K2_94915}; call(G.near6_3195, undefined, t226903, uint32_t(1)); });
(void)({ const Value t226904[] = {K2_94915, P15_94918, Value((-1.6)), Value(8.0), TX(2447), ({ const Value t226905[] = {get(q2_94916, NM(532), SITE(141847)), Value(6.0)}; call(G.mod2_3982, undefined, t226905, uint32_t(2)); })}; call(G.grow2_3969, undefined, t226904, uint32_t(6)); });
(void)({ const Value t226906[] = {K2_94915, P15_94918, Value(2.4), Value(6.0), TX(2390), ({ const Value t226907[] = {add(get(q2_94916, NM(532), SITE(141848)), Value(1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t226907, uint32_t(2)); })}; call(G.grow2_3969, undefined, t226906, uint32_t(6)); });
(void)({ const Value t226908[] = {K2_94915, P15_94918, Value((-0.6)), Value(2.4), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t226908, uint32_t(6)); });
(void)({ const Value t226909 = P15_94918; ({ const Value t226910[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226911[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94919, undefined, t226911, uint32_t(1)); })}; invoke(t226909, NM(488), SITE(141849), t226910, uint32_t(5)); }); });
(void)({ const Value t226912 = P15_94918; ({ const Value t226913[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226914[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94919, undefined, t226914, uint32_t(1)); })}; invoke(t226912, NM(488), SITE(141850), t226913, uint32_t(5)); }); });
(void)({ const Value t226915 = P15_94918; ({ const Value t226916[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226917[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94919, undefined, t226917, uint32_t(1)); })}; invoke(t226915, NM(487), SITE(141851), t226916, uint32_t(2)); }); });
return undefined;
}
// deliveryman 126930
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95068 = c[0]; Value q2_95069 = c[1]; Value T6_95070 = c[2]; 
(void)({ const Value t227301[] = {K2_95068, get(q2_95069, NM(103), SITE(142092)), get(q2_95069, NM(522), SITE(142093)), get(q2_95069, NM(532), SITE(142094)), Value(36.0), Value(1.3), Value(object()), Value(function(w15838, "", 3, {K2_95068, q2_95069, T6_95070}, 2))}; call(G.goes_4040, undefined, t227301, uint32_t(8)); });
return undefined;
}
// species 128448
Value w15967(const Call& c) { (void)c;     Value r4_95717 = c[0]; 
return (less(r4_95717, Value(0.4), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : (less(r4_95717, Value(0.7), 0) ? listed({TX(2389), Value(12.0), Value(22.0)}) : listed({TX(2390), Value(7.0), Value(12.0)})));
}
// function 129052
Value w16031(const Call& c) { (void)c;   const Value k2_96021 = c.fn->held_()[0]; const Value ox2_96019 = c.fn->held_()[1]; const Value m4_96018 = c.fn->held_()[2];  Value X_96030 = c[0]; 
return Value((((num(X_96030) / num(k2_96021)) - num(ox2_96019)) / num(m4_96018)));
}
// family 131236
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96579 = c[0]; Value sc_96580 = c[1]; Value L5_96581 = c[2]; Value i_96582 = c[3]; 
const Value t230318 = T6_96579; needObject(t230318); Value a2_96583 = get(t230318, NM(60), SITE(143914)); Value box11_96584 = get(t230318, NM(488), SITE(143915)); Value m3_96585 = get(i_96582, NM(103), SITE(143916)); Value W9_96586 = G.FAMILY_1229; Value c2_96587 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96588 = add(m3_96585, get(W9_96586, NM(60), SITE(143917))); Value q2_96589 = add(m3_96585, get(W9_96586, NM(129), SITE(143918))); Value acc_96590 = ({ const Value t230319[] = {get(sc_96580, NM(4), SITE(143919)), i_96582}; call(G.capColour_1253, undefined, t230319, uint32_t(2)); }); Value y02_96591 = ({ const Value t230320 = W9_96586; ({ const Value t230321[] = {get(W9_96586, NM(1095), SITE(143920))}; invoke(t230320, NM(140), SITE(143921), t230321, uint32_t(1)); }); }); Value y12_96592 = ({ const Value t230322 = W9_96586; ({ const Value t230323[] = {get(W9_96586, NM(1096), SITE(143922))}; invoke(t230322, NM(140), SITE(143923), t230323, uint32_t(1)); }); }); Value t_96593 = get(W9_96586, NM(174), SITE(143924));
(void)({ const Value t230324 = L5_96581; ({ const Value t230325[] = {({ const Value t230326[] = {p_96588, get(W9_96586, NM(1095), SITE(143925)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230326, uint32_t(3)); }), ({ const Value t230327[] = {p_96588, get(W9_96586, NM(1096), SITE(143926)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230327, uint32_t(3)); }), ({ const Value t230328[] = {q2_96589, get(W9_96586, NM(1096), SITE(143927)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230328, uint32_t(3)); }), ({ const Value t230329[] = {q2_96589, get(W9_96586, NM(1095), SITE(143928)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230329, uint32_t(3)); }), ({ const Value t230330 = sc_96580; ({ const Value t230331[] = {c2_96587}; invoke(t230330, NM(512), SITE(143929), t230331, uint32_t(1)); }); }), Value(3.0)}; invoke(t230324, NM(767), SITE(143930), t230325, uint32_t(6)); }); });
(void)({ const Value t230332[] = {T6_96579, L5_96581, m3_96585, listed({listed({get(W9_96586, NM(129), SITE(143931)), get(W9_96586, NM(1095), SITE(143932))}), listed({get(W9_96586, NM(129), SITE(143933)), get(W9_96586, NM(1096), SITE(143934))}), listed({get(W9_96586, NM(60), SITE(143935)), get(W9_96586, NM(1096), SITE(143936))}), listed({get(W9_96586, NM(60), SITE(143937)), get(W9_96586, NM(1095), SITE(143938))})}), Value(function(w16153, "", 2, {W9_96586}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96586, NM(60), SITE(143939)), get(W9_96586, NM(129), SITE(143940)), get(W9_96586, NM(1095), SITE(143941)), get(W9_96586, NM(1096), SITE(143942))}), Value(2.0)}; call(G.soffit_4300, undefined, t230332, uint32_t(8)); });
(void)({ const Value t230333 = L5_96581; ({ const Value t230334[] = {({ const Value t230335[] = {p_96588, get(W9_96586, NM(1095), SITE(143943)), y02_96591}; call(a2_96583, undefined, t230335, uint32_t(3)); }), ({ const Value t230336[] = {p_96588, get(W9_96586, NM(1096), SITE(143944)), y12_96592}; call(a2_96583, undefined, t230336, uint32_t(3)); }), ({ const Value t230337[] = {p_96588, get(W9_96586, NM(1096), SITE(143945)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230337, uint32_t(3)); }), ({ const Value t230338[] = {p_96588, get(W9_96586, NM(1095), SITE(143946)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230338, uint32_t(3)); }), acc_96590, Value(3.0)}; invoke(t230333, NM(767), SITE(143947), t230334, uint32_t(6)); }); });
(void)({ const Value t230339 = L5_96581; ({ const Value t230340[] = {({ const Value t230341[] = {q2_96589, get(W9_96586, NM(1096), SITE(143948)), y12_96592}; call(a2_96583, undefined, t230341, uint32_t(3)); }), ({ const Value t230342[] = {q2_96589, get(W9_96586, NM(1095), SITE(143949)), y02_96591}; call(a2_96583, undefined, t230342, uint32_t(3)); }), ({ const Value t230343[] = {q2_96589, get(W9_96586, NM(1095), SITE(143950)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230343, uint32_t(3)); }), ({ const Value t230344[] = {q2_96589, get(W9_96586, NM(1096), SITE(143951)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230344, uint32_t(3)); }), acc_96590, Value(3.0)}; invoke(t230339, NM(767), SITE(143952), t230340, uint32_t(6)); }); });
(void)({ const Value t230345 = L5_96581; ({ const Value t230346[] = {({ const Value t230347[] = {q2_96589, get(W9_96586, NM(1095), SITE(143953)), y02_96591}; call(a2_96583, undefined, t230347, uint32_t(3)); }), ({ const Value t230348[] = {p_96588, get(W9_96586, NM(1095), SITE(143954)), y02_96591}; call(a2_96583, undefined, t230348, uint32_t(3)); }), ({ const Value t230349[] = {p_96588, get(W9_96586, NM(1095), SITE(143955)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230349, uint32_t(3)); }), ({ const Value t230350[] = {q2_96589, get(W9_96586, NM(1095), SITE(143956)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230350, uint32_t(3)); }), acc_96590, Value(3.0)}; invoke(t230345, NM(767), SITE(143957), t230346, uint32_t(6)); }); });
for (Walk t230351(listed({Value((-5.6)), Value((-0.8))})); t230351.next();) { Value s2_96596 = t230351.now();
(void)({ const Value t230352[] = {Value((num(add(m3_96585, s2_96596)) - 0.08)), add(add(m3_96585, s2_96596), Value(0.08)), Value((G.P13_4294 - 0.08)), Value((G.P13_4294 + 0.08)), Value(0.15), ({ const Value t230353 = W9_96586; ({ const Value t230354[] = {Value(G.P13_4294)}; invoke(t230353, NM(140), SITE(143958), t230354, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96584, undefined, t230352, uint32_t(7)); });
}
return null;
}
// h4 132649
Value f16253(Value v_97201) { Globals& G = *now_; 
return ({ const Value t231166 = element(G.HUE3_4381, v_97201); truthy(t231166) ? t231166 : get(G.HUE3_4381, NM(1835), SITE(144459)); });
}
// tyres 133759
Value w16352(const Call& c) { (void)c;   const Value lime_97845 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1]; const Value a2_97842 = c.fn->held_()[2]; const Value b_97843 = c.fn->held_()[3]; const Value g_97844 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5];  Value A3_97893 = c[0]; Value B14_97894 = c[1]; 
return f16345(A3_97893, B14_97894, 0.74, Value(function(w16353, "", 3, {lime_97845, K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// curb 133851
Value w16369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97974 = c[0]; Value a2_97975 = c[1]; Value b_97976 = c[2]; 
(void)({ const Value t232609 = K2_97974; ({ const Value t232610[] = {a2_97975, b_97976, Value(0.0), Value(0.14), Value(0.1), ({ const Value t232611[] = {get(G.C2_4392, NM(3410), SITE(145115)), Value(0.8)}; call(G.dim10_4391, undefined, t232611, uint32_t(2)); })}; invoke(t232609, NM(568), SITE(145116), t232610, uint32_t(6)); }); });
(void)({ const Value t232612 = K2_97974; ({ const Value t232613[] = {a2_97975, b_97976, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4392, NM(3410), SITE(145117))}; invoke(t232612, NM(675), SITE(145118), t232613, uint32_t(7)); }); });
return undefined;
}
// hands 134832
Value w16420(const Call& c) { Globals& G = *now_; (void)c;     Value hour_98279 = c[0]; 
double min13_98280 = std::floor(((num(add(hour_98279, Value(G.FAST2_4410))) * 60.0) + 0.000001)); double h4_98281 = ((Jmod((Jmod((min13_98280 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_98282 = ((Jmod((Jmod((min13_98280 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16421(h4_98281, 0.52, 0.085), f16421(m3_98282, 0.84, 0.055)});
}
// r4 135943
double f16475(double i_98477, Value p_98473) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t234253[] = {p_98473, Value(i_98477), Value(32.0)}; call(G.hash_268, undefined, t234253, uint32_t(3)); }))));
}
// near 136190
Value w16505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98663 = c[0]; Value b_98664 = c[1]; 
Value w_98665 = get(self, NM(4), SITE(146308)); Value T6_98666 = construct(global(NM(306), SITE(146309)), nullptr, uint32_t(0));
for (Walk t234610(listed({a2_98663, b_98664})); t234610.next();) { Value s2_98670 = t234610.now();
{
Value t2_98671 = get(({ const Value t234611 = w_98665; ({ const Value t234612[] = {s2_98670}; invoke(t234611, NM(455), SITE(146310), t234612, uint32_t(1)); }); }), NM(176), SITE(146311));
if (truthy(({ const Value t234616 = ({ const Value t234614 = t2_98671; !truthy(t234614) ? t234614 : Value(({ Value t234613 = get(t2_98671, NM(101), SITE(146312)); less(t234613, Value((num(a2_98663) - 60.0)), 1); })); }); !truthy(t234616) ? t234616 : Value(({ Value t234615 = get(t2_98671, NM(103), SITE(146313)); less(t234615, add(b_98664, Value(60.0)), 0); })); }))) {
(void)({ const Value t234617 = T6_98666; ({ const Value t234618[] = {t2_98671}; invoke(t234617, NM(307), SITE(146314), t234618, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98666, NM(111), SITE(146315)))) {
{
for (Walk t234619(({ const Value t234620 = w_98665; ({ const Value t234621[] = {Value((num(a2_98663) - 60.0)), add(b_98664, Value(60.0)), TX(61)}; invoke(t234620, NM(100), SITE(146316), t234621, uint32_t(3)); }); })); t234619.next();) { Value t2_98672 = t234619.now();
if ((({ Value t234622 = get(t2_98672, NM(101), SITE(146317)); less(t234622, Value((num(a2_98663) - 60.0)), 1); }) && ({ Value t234623 = get(t2_98672, NM(103), SITE(146318)); less(t234623, add(b_98664, Value(60.0)), 0); }))) {
(void)({ const Value t234624 = T6_98666; ({ const Value t234625[] = {({ const Value t234626 = self; ({ const Value t234627[] = {t2_98672}; invoke(t234626, NM(424), SITE(146319), t234627, uint32_t(1)); }); })}; invoke(t234624, NM(307), SITE(146320), t234625, uint32_t(1)); }); });
}
}
}
}
Value domes2_98667 = ({ const Value t234629 = ({ const Value t234628[] = {w_98665, Value((num(a2_98663) - 60.0)), add(b_98664, Value(60.0))}; call(G.domesNear_3641, undefined, t234628, uint32_t(3)); }); ({ const Value t234630[] = {Value(function(w16506, "", 1, {a2_98663, b_98664}, 2))}; invoke(t234629, NM(70), SITE(146321), t234630, uint32_t(1)); }); }); Value locks2_98668 = ({ const Value t234631[] = {w_98665, Value((num(a2_98663) - 20.0)), add(b_98664, Value(20.0))}; call(G.locksNear_3614, undefined, t234631, uint32_t(3)); });
if (((!truthy(get(T6_98666, NM(111), SITE(146322))) && !truthy(lengthOf(domes2_98667, SITE(146323)))) && !truthy(lengthOf(locks2_98668, SITE(146324))))) {
return null;
}
Value t_98669 = ({ const Value t234633 = element(({ Arr* t234632 = array(1); spread(t234632, T6_98666); Value{t234632}; }), 0.0); truthy(t234633) ? t234633 : null; });
return made(SHAPE(2281), {t_98669, (truthy(t_98669) ? ({ const Value t234634 = get(t_98669, NM(102), SITE(146325)); ({ const Value t234635[] = {Value(function(w16507, "", 1, {a2_98663, b_98664}, 2))}; invoke(t234634, NM(70), SITE(146326), t234635, uint32_t(1)); }); }) : Value(array())), domes2_98667, locks2_98668});
}
// closed 136205
Value w16508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98675 = c[0]; Value b_98676 = c[1]; 
return ({ const Value t234643 = ({ const Value t234642[] = {get(self, NM(4), SITE(146333)), a2_98675, b_98676}; call(G.locksNear_3614, undefined, t234642, uint32_t(3)); }); ({ const Value t234644[] = {Value(function(w16509, "", 1, {}, 2))}; invoke(t234643, NM(16), SITE(146334), t234644, uint32_t(1)); }); });
}
// function 136588
Value w16600(const Call& c) { (void)c;   Box* s2_99154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_99155 = c[0]; 
return Value((std::fabs((num(g_99155) - num(s2_99154->v))) < 1.1));
}
// manyOf 141138
Value w16938(const Call& c) { (void)c;     Value c2_100558 = c[0]; 
return Value((less(c2_100558, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100558, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// left0 141260
Value w16952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100599 = c[0]; Value z_100600 = c[1]; 
Value w_100601 = get(self, NM(4), SITE(148687)); Value l_100602 = get(self, NM(104), SITE(148688));
if (truthy(get(self, NM(548), SITE(148689)))) {
{
Value H7_100604 = ({ const Value t237895 = w_100601; ({ const Value t237896[] = {X_100599}; invoke(t237895, NM(42), SITE(148690), t237896, uint32_t(1)); }); });
return (less(z_100600, Value(53.0), 3) ? Value(f16953(z_100600, l_100602, X_100599, H7_100604)) : (less(z_100600, Value(45.0), 2) ? Value((num(H7_100604) - (0.06 * Jmin(1.0, (num(z_100600) - 30.0))))) : ({ const Value t237897[] = {H7_100604, Value(f16953(Value(53.0), l_100602, X_100599, H7_100604)), Value(((num(z_100600) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237897, uint32_t(3)); })));
}
}
Value e_100603 = (((less(z_100600, Value(45.0), 1) && less(z_100600, Value(64.0), 0)) && !truthy(get(w_100601, NM(457), SITE(148693)))) ? ({ const Value t237898 = get(self, NM(271), SITE(148691)); ({ const Value t237899[] = {X_100599}; invoke(t237898, NM(677), SITE(148692), t237899, uint32_t(1)); }); }) : Value(45.0));
return (less(z_100600, add(e_100603, Value(8.0)), 3) ? ({ const Value t237900 = l_100602; ({ const Value t237901[] = {X_100599, z_100600, Value((-1.0)), Value(function(w16954, "", 0, {l_100602, X_100599, z_100600}, 2))}; invoke(t237900, NM(3480), SITE(148694), t237901, uint32_t(4)); }); }) : (less(z_100600, e_100603, 2) ? Value(({ Value t237904 = ({ const Value t237902 = w_100601; ({ const Value t237903[] = {X_100599}; invoke(t237902, NM(42), SITE(148695), t237903, uint32_t(1)); }); }); (num(t237904) - (0.06 * Jmin(1.0, (num(z_100600) - 30.0)))); })) : ({ const Value t237905[] = {({ const Value t237906 = w_100601; ({ const Value t237907[] = {X_100599}; invoke(t237906, NM(42), SITE(148696), t237907, uint32_t(1)); }); }), ({ const Value t237908 = l_100602; ({ const Value t237909[] = {X_100599, add(e_100603, Value(8.0))}; invoke(t237908, NM(81), SITE(148697), t237909, uint32_t(2)); }); }), Value(((num(z_100600) - num(e_100603)) / 8.0))}; call(G.mix3_265, undefined, t237905, uint32_t(3)); })));
}
// function 142065
Value w17068(const Call& c) { (void)c;   const Value sh4_101342 = c.fn->held_()[0];  Value v_101345 = c[0]; 
return Value((num(v_101345) * num(sh4_101342)));
}
// function 142413
Value w17140(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value i_101645 = c[0]; 
return Value((less(X_101638, Value((num(get(i_101645, NM(103), SITE(150466))) - 5.0)), 1) && less(X_101638, add(get(i_101645, NM(101), SITE(150467)), Value(5.0)), 0)));
}
// function 142466
Value w17156(const Call& c) { (void)c;     Value i_101712 = c[0]; 
return Value(equal(get(i_101712, NM(83), SITE(150609)), TX(592)));
}
// mixc13 143935
Value w17324(const Call& c) { (void)c;     Value a2_102856 = c[0]; Value b_102857 = c[1]; Value t_102858 = c[2]; 
return ({ const Value t242743 = a2_102856; ({ const Value t242744[] = {Value(function(w17325, "", 2, {b_102857, t_102858}, 2))}; invoke(t242743, NM(16), SITE(153381), t242744, uint32_t(1)); }); });
}
// f 143968
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102876 = c[0]; Value t242792 = c[1]; if (t242792.undef()) t242792 = TX(120); Value col_102877 = t242792; Value t242793 = c[2]; if (t242793.undef()) t242793 = Value(1.0); Value a2_102878 = t242793; 
if (truthy(({ const Value t242794 = get(self, NM(775), SITE(153420)); !truthy(t242794) ? t242794 : Value(equal(col_102877, TX(120))); }))) {
(void)({ const Value t242796 = element(({ const Value t242795[] = {d_102876}; call(G.path3_4750, undefined, t242795, uint32_t(1)); }), 0.0); set(self, NM(284), t242796, SITE(153421)); t242796; });
}
(void)({ const Value t242797 = self; ({ const Value t242798[] = {element(({ const Value t242799[] = {d_102876}; call(G.path3_4750, undefined, t242799, uint32_t(1)); }), 0.0), col_102877, a2_102878}; invoke(t242797, NM(3563), SITE(153422), t242798, uint32_t(3)); }); });
return undefined;
}
// grad 143994
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102896 = c[0]; Value g_102897 = c[1]; Value stops2_102898 = c[2]; 
for (Walk t242832(stops2_102898); t242832.next();) { const Value t242833 = listOf(t242832.now()); Value t_102899 = element(t242833, 0.0); Value col_102900 = element(t242833, 1.0); Value t242834 = element(t242833, 2.0); if (t242834.undef()) t242834 = Value(1.0); Value a2_102901 = t242834;
(void)({ const Value t242835 = g_102897; ({ const Value t242836[] = {t_102899, ({ const Value t242837 = self; ({ const Value t242838[] = {col_102900, a2_102901}; invoke(t242837, NM(479), SITE(153439), t242838, uint32_t(2)); }); })}; invoke(t242835, NM(45), SITE(153440), t242836, uint32_t(2)); }); });
}
(void)({ const Value t242839 = g_102897; set(get(self, NM(186), SITE(153441)), NM(27), t242839, SITE(153442)); t242839; });
(void)({ const Value t242840 = get(self, NM(186), SITE(153443)); ({ const Value t242841[] = {p_102896}; invoke(t242840, NM(204), SITE(153444), t242841, uint32_t(1)); }); });
return undefined;
}
// unit3 145385
Value w17380(const Call& c) { (void)c;     Value v_103060 = c[0]; 
double g_103061 = num(({ const Value t243104 = ({ const Value t243102 = global(NM(14), SITE(153615)); ({ Arr* t243103 = array(1); spread(t243103, v_103060); const Value t243103r = invoke(t243102, NM(1882), SITE(153616), t243103->a, uint32_t(t243103->n)); keep(t243103); t243103r; }); }); truthy(t243104) ? t243104 : Value(1.0); }));
return ({ const Value t243105 = v_103060; ({ const Value t243106[] = {Value(function(w17381, "", 1, {Value(g_103061)}, 2))}; invoke(t243105, NM(16), SITE(153617), t243106, uint32_t(1)); }); });
}
// blown 145539
Value w17423(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103241 = c[0]; const Value t243373 = c[1]; needObject(t243373); Value top3_103242 = get(t243373, NM(13), SITE(153760)); Value tail4_103243 = c[2]; 
(void)({ top3_103242; undefined; });
double y_103244 = 38.0;
(void)f17425((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13931), s2_103241, y_103244);
(void)f17425((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(568), s2_103241, y_103244);
for (Walk t243374(listed({Value((-1.0)), Value(1.0)})); t243374.next();) { Value d_103259 = t243374.now();
{
double C7_103260 = std::cos((M_PI / 4.0));
(void)({ const Value t243375 = s2_103241; ({ const Value t243376[] = {listed({f17427((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_103259, C7_103260, y_103244), f17427((-9.0), 9.0, (-12.0), 7.0, 0.28, d_103259, C7_103260, y_103244)}), TX(128)}; invoke(t243375, NM(3567), SITE(153761), t243376, uint32_t(2)); }); });
(void)({ const Value t243377 = s2_103241; ({ const Value t243378[] = {listed({f17427((-7.0), 7.0, 7.0, 14.0, (-0.31), d_103259, C7_103260, y_103244), f17427((-7.0), 7.0, 7.0, 14.0, 0.26, d_103259, C7_103260, y_103244)}), TX(152)}; invoke(t243377, NM(3567), SITE(153762), t243378, uint32_t(2)); }); });
{ double q3_103271 = 0.0;
for (; (q3_103271 < 4.0); (q3_103271 = (q3_103271 + 1.0))) {
{
double u_103272 = ((-0.24) + (q3_103271 * 0.13));
(void)({ const Value t243380 = s2_103241; ({ const Value t243381[] = {listed({listed({Value((num(d_103259) * 30.0)), Value((y_103244 + 30.0)), Value(f17424(Value(u_103272)))}), listed({Value((num(d_103259) * 40.0)), Value((y_103244 + 24.0)), Value(f17424(Value((u_103272 + 0.03))))}), listed({Value((num(d_103259) * 48.0)), Value((y_103244 + 28.0)), Value(f17424(Value((u_103272 + 0.08))))}), listed({Value((num(d_103259) * 53.0)), Value((y_103244 + 46.0)), Value(f17424(Value((u_103272 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2367), {TX(281)})}; invoke(t243380, NM(961), SITE(153763), t243381, uint32_t(4)); }); });
}
} }
}
}
(void)f17425((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(568), s2_103241, y_103244);
(void)f17425((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_103241, y_103244);
{ double e_103273 = 0.0;
for (; (e_103273 < 8.0); (e_103273 = (e_103273 + 1.0))) {
for (Walk t243383(listed({Value((-1.0)), Value(1.0)})); t243383.next();) { Value d_103274 = t243383.now();
(void)({ double t243384 = ((num(d_103274) * 15.6) - 0.7); double t243385 = ((num(d_103274) * 15.6) + 0.7); double t243386 = ((-0.27) + (e_103273 * 0.062)); f17425(t243384, t243385, 52.0, 68.0, t243386, ((-0.25) + (e_103273 * 0.062)), TX(13931), s2_103241, y_103244); });
}
} }
(void)f17425((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13931), s2_103241, y_103244);
(void)({ const Value t243387 = s2_103241; ({ const Value t243388[] = {({ const Value t243389 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t243390[] = {Value(function(w17428, "", 1, {Value(y_103244)}, 2))}; invoke(t243389, NM(16), SITE(153764), t243390, uint32_t(1)); }); }), TX(59)}; invoke(t243387, NM(3567), SITE(153765), t243388, uint32_t(2)); }); });
for (Walk t243391(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t243391.next();) { Value x_103276 = t243391.now();
(void)({ const Value t243392 = s2_103241; ({ const Value t243393[] = {listed({listed({x_103276, Value((y_103244 + 85.0)), Value(f17424(Value(0.19)))}), listed({x_103276, Value((y_103244 + 85.0)), Value(f17424(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1117), {Value(10.0)})}; invoke(t243392, NM(961), SITE(153766), t243393, uint32_t(4)); }); });
}
for (Walk t243394(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t243394.next();) { const Value t243395 = listOf(t243394.now()); Value h4_103277 = element(t243395, 0.0); Value r4_103278 = element(t243395, 1.0);
(void)({ const Value t243396 = s2_103241; ({ const Value t243397[] = {listed({listed({Value(0.0), add(Value(y_103244), h4_103277), Value(f17424(Value(0.3)))}), listed({Value(0.0), add(Value(y_103244), h4_103277), Value(f17424(Value(0.42)))})}), r4_103278, TX(152), made(SHAPE(1117), {Value(14.0)})}; invoke(t243396, NM(961), SITE(153767), t243397, uint32_t(4)); }); });
}
for (Walk t243398(listed({Value((-1.0)), Value(1.0)})); t243398.next();) { Value d_103279 = t243398.now();
(void)({ const Value t243399 = s2_103241; ({ const Value t243400[] = {Value(((num(d_103279) * 6.8) - 0.6)), Value(((num(d_103279) * 6.8) + 0.6)), Value((y_103244 + 17.0)), Value((y_103244 + 60.0)), Value(f17424(Value(0.41))), Value(f17424(Value(0.345))), TX(70)}; invoke(t243399, NM(488), SITE(153768), t243400, uint32_t(7)); }); });
}
(void)({ const Value t243401 = s2_103241; ({ const Value t243402[] = {listed({listed({Value((-14.0)), Value((y_103244 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_103244 + 22.0)), Value(f17424(Value((-0.36))))})}), Value(9.0), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243401, NM(961), SITE(153769), t243402, uint32_t(4)); }); });
Value a2_103247 = listed({Value(2.0), Value(118.0)}); Value b_103248 = listed({Value((-50.0)), Value(152.0)}); Value N8_103249 = ({ const Value t243403[] = {listed({Value(0.0), Value(({ Value t243404 = element(a2_103247, 0.0); (num(t243404) - num(element(b_103248, 0.0))); })), Value(({ Value t243405 = element(b_103248, 1.0); (num(t243405) - num(element(a2_103247, 1.0))); }))})}; call(G.unit3_4774, undefined, t243403, uint32_t(1)); });
(void)({ const Value t243406 = s2_103241; ({ const Value t243407[] = {listed({listed({f17429((-50.0), a2_103247, 0.0, N8_103249), f17429(50.0, a2_103247, 0.0, N8_103249), f17429(50.0, a2_103247, 3.4, N8_103249), f17429((-50.0), a2_103247, 3.4, N8_103249)}), listed({f17429((-47.0), b_103248, 0.0, N8_103249), f17429(47.0, b_103248, 0.0, N8_103249), f17429(47.0, b_103248, 3.4, N8_103249), f17429((-47.0), b_103248, 3.4, N8_103249)})}), TX(120)}; invoke(t243406, NM(3567), SITE(153770), t243407, uint32_t(2)); }); });
return undefined;
}
// gone 145710
Value w17446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103323 = c[0]; 
if (truthy(t_103323)) {
(void)({ const Value t243503 = get(self, NM(3569), SITE(153844)); ({ const Value t243504[] = {listed({TX(4127), get(t_103323, NM(80), SITE(153845))})}; invoke(t243503, NM(2), SITE(153846), t243504, uint32_t(1)); }); });
}
return undefined;
}
// home 145965
Value w17473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243809; t243809 = ({ const Value t243810 = get(self, NM(152), SITE(154248)); if (t243810.none()) goto L243808; invoke(t243810, NM(3578), SITE(154249), nullptr, uint32_t(0)); }); L243808: t243809; });
(void)({ Value t243812; t243812 = ({ const Value t243813 = get(self, NM(145), SITE(154250)); if (t243813.none()) goto L243811; invoke(t243813, NM(3578), SITE(154251), nullptr, uint32_t(0)); }); L243811: t243812; });
(void)({ const Value t243815 = ({ const Value t243814 = null; set(self, NM(145), t243814, SITE(154252)); t243814; }); set(self, NM(152), t243815, SITE(154253)); t243815; });
(void)({ const Value t243817 = ({ const Value t243816[] = {made(SHAPE(1942), {get(self, NM(4), SITE(154254))}), Value(function(w17474, "", 0, {self}, 2))}; construct(G.Maker_4790, t243816, uint32_t(2)); }); set(self, NM(302), t243817, SITE(154255)); t243817; });
(void)({ const bool t243818 = true; set(get(self, NM(302), SITE(154256)), NM(459), Value(t243818), SITE(154257)); t243818; });
if (truthy(get(self, NM(1294), SITE(154258)))) {
{
(void)({ const Value t243819 = get(self, NM(302), SITE(154259)); ({ const Value t243820[] = {({ Obj* t243821 = object(2); copyInto(t243821, get(self, NM(1294), SITE(154260))); t243821->put(NM(2665), get(self, NM(161), SITE(154261))); Value{t243821}; })}; invoke(t243819, NM(81), SITE(154262), t243820, uint32_t(1)); }); });
}
}
(void)({ const Value t243822 = get(self, NM(450), SITE(154263)); invoke(t243822, NM(478), SITE(154264), nullptr, uint32_t(0)); });
(void)({ const Value t243823 = get(self, NM(62), SITE(154265)); invoke(t243823, NM(478), SITE(154266), nullptr, uint32_t(0)); });
(void)({ const Value t243824 = get(self, NM(53), SITE(154267)); invoke(t243824, NM(478), SITE(154268), nullptr, uint32_t(0)); });
return undefined;
}
// step 146040
Value w17485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243890 = c[0]; if (t243890.undef()) t243890 = Value(1200000.0); Value most2_103414 = t243890; Value t243891 = c[1]; if (t243891.undef()) t243891 = Value(6.0); Value made5_103415 = t243891; Value t243892 = c[2]; if (t243892.undef()) t243892 = Value(5.0); Value long4_103416 = t243892; 
Value gl_103417 = get(self, NM(537), SITE(154340));
if (truthy(get(self, NM(302), SITE(154341)))) {
(void)({ const Value t243895 = ({ const Value t243893 = get(self, NM(302), SITE(154342)); ({ const Value t243894[] = {made5_103415, Value(2.0)}; invoke(t243893, NM(655), SITE(154343), t243894, uint32_t(2)); }); }); set(self, NM(147), t243895, SITE(154344)); t243895; });
}
Value n3_103418 = Value(0.0); double i_103419 = 0.0; Value up6_103420 = Value(0.0);
Value t0_103421 = ({ const Value t243896 = global(NM(218), SITE(154345)); invoke(t243896, NM(219), SITE(154346), nullptr, uint32_t(0)); });
if (((less(most2_103414, Value(2000000.0), 0) && ((num(t0_103421) - num(({ const Value t243897 = get(self, NM(1340), SITE(154347)); truthy(t243897) ? t243897 : t0_103421; }))) > 22.0)) && less(lengthOf(get(self, NM(779), SITE(154348)), SITE(154349)), Value(240.0), 0))) {
(void)(most2_103414 = Value(Jmin(num(most2_103414), 400000.0)));
}
(void)({ const Value t243898 = t0_103421; set(self, NM(1340), t243898, SITE(154350)); t243898; });
{ for (; (({ double t243900 = i_103419; less(Value(t243900), lengthOf(get(self, NM(779), SITE(154351)), SITE(154352)), 0); }) && (({ Value t243901 = n3_103418; less(t243901, most2_103414, 0); }) && less(Value((num(({ const Value t243902 = global(NM(218), SITE(154353)); invoke(t243902, NM(219), SITE(154354), nullptr, uint32_t(0)); })) - num(t0_103421))), long4_103416, 0))); (i_103419 = (i_103419 + 1.0))) {
{
Value b_103422 = ({ const Value t243906 = ({ const Value t243903 = self; ({ const Value t243904[] = {({ Value t243905 = get(self, NM(779), SITE(154355)); element(t243905, i_103419); })}; invoke(t243903, NM(764), SITE(154356), t243904, uint32_t(1)); }); }); truthy(t243906) ? t243906 : Value(0.0); });
(void)(n3_103418 = add(n3_103418, b_103422));
if (truthy(get(({ Value t243907 = get(self, NM(779), SITE(154357)); element(t243907, i_103419); }), NM(145), SITE(154358)))) {
(void)(up6_103420 = add(up6_103420, b_103422));
}
}
} }
if (truthy(i_103419)) {
(void)({ const Value t243908 = get(self, NM(779), SITE(154359)); ({ const Value t243909[] = {Value(0.0), Value(i_103419)}; invoke(t243908, NM(540), SITE(154360), t243909, uint32_t(2)); }); });
}
while (truthy(({ const Value t243910 = lengthOf(get(self, NM(1771), SITE(154361)), SITE(154362)); !truthy(t243910) ? t243910 : Value((((num(t0_103421) - num(element(element(get(self, NM(1771), SITE(154363)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1771), SITE(154364)), SITE(154365)), Value(400.0), 1))); }))) {
{
const Value t243912 = listOf(({ const Value t243911 = get(self, NM(1771), SITE(154366)); invoke(t243911, NM(224), SITE(154367), nullptr, uint32_t(0)); })); Value w_103423 = element(t243912, 1.0); Value q2_103424 = element(t243912, 2.0);
if (equal(w_103423, TX(5045))) { (void)({ const Value t243913 = gl_103417; ({ const Value t243914[] = {q2_103424}; invoke(t243913, NM(710), SITE(154368), t243914, uint32_t(1)); }); });
 } else { (void)({ const Value t243915 = gl_103417; ({ const Value t243916[] = {q2_103424}; invoke(t243915, NM(1144), SITE(154369), t243916, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243918 = ({ Value t243917 = n3_103418; less(t243917, up6_103420, 1); }); !t243918 ? Value(t243918) : get(self, NM(152), SITE(154370)); }))) {
(void)({ const Value t243919 = get(self, NM(152), SITE(154371)); ({ const Value t243920[] = {made(SHAPE(2387), {Value(({ Value t243921 = n3_103418; (num(t243921) - num(up6_103420)); }))})}; invoke(t243919, NM(2819), SITE(154372), t243920, uint32_t(1)); }); });
}
if (truthy(({ const Value t243922 = up6_103420; !truthy(t243922) ? t243922 : get(self, NM(145), SITE(154373)); }))) {
(void)({ const Value t243923 = get(self, NM(145), SITE(154374)); ({ const Value t243924[] = {made(SHAPE(2387), {up6_103420})}; invoke(t243923, NM(2819), SITE(154375), t243924, uint32_t(1)); }); });
}
return n3_103418;
}
// full 146164
Value w17489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103452 = c[0]; Value t244079 = c[1]; if (t244079.undef()) t244079 = Value(1500.0); Value far8_103453 = t244079; 
double b_103454 = (less(far8_103453, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103455 = std::floor(((num(s2_103452) - b_103454) / 100.0));
for (; ({ double t244081 = k_103455; (t244081 < std::floor((num(add(s2_103452, far8_103453)) / 100.0))); }); (k_103455 = (k_103455 + 1.0))) {
if (!truthy(({ const Value t244082 = get(self, NM(450), SITE(154512)); ({ const Value t244083[] = {Value(k_103455)}; invoke(t244082, NM(84), SITE(154513), t244083, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103456 = std::floor(((num(s2_103452) - b_103454) / 200.0));
for (; ({ double t244085 = k_103456; (t244085 < std::floor((num(add(s2_103452, far8_103453)) / 200.0))); }); (k_103456 = (k_103456 + 1.0))) {
if (!truthy(({ const Value t244086 = get(self, NM(53), SITE(154514)); ({ const Value t244087[] = {Value(k_103456)}; invoke(t244086, NM(84), SITE(154515), t244087, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t244089; t244089 = element(({ const Value t244090 = get(self, NM(544), SITE(154516)); if (t244090.none()) goto L244088; get(t244090, NM(152), SITE(154517)); }), 0.0); L244088: t244089; })));
}
// one11 146717
Value f17565(Value q2_103808, Value i_103809, Box* was_103806, Value gl_103804, Value O2_103803) { 
if (({ Value t244797 = was_103806->v; !equal(t244797, get(i_103809, NM(174), SITE(155136))); })) {
(void)({ const Value t244798 = gl_103804; ({ const Value t244799[] = {(was_103806->v = get(i_103809, NM(174), SITE(155137)))}; invoke(t244798, NM(1137), SITE(155138), t244799, uint32_t(1)); }); });
}
(void)({ const Value t244800 = gl_103804; ({ const Value t244801[] = {TX(624), ({ const Value t244802[] = {q2_103808}; call(O2_103803, undefined, t244802, uint32_t(1)); })}; invoke(t244800, NM(76), SITE(155139), t244801, uint32_t(2)); }); });
(void)({ const Value t244803 = gl_103804; ({ const Value t244804[] = {get(i_103809, NM(302), SITE(155140))}; invoke(t244803, NM(451), SITE(155141), t244804, uint32_t(1)); }); });
return undefined;
}
// FS 147317
Value w17609(const Call& c) { Globals& G = *now_; (void)c;     Value out10_104203 = c[0]; Value body3_104204 = c[1]; 
return glue({TX(13960), G.COMMON_4855, TX(67), ({ const Value t245767 = out10_104203; ({ const Value t245768[] = {regex(TX(13962), "g"), TX(1297)}; invoke(t245767, NM(1662), SITE(155912), t245768, uint32_t(2)); }); }), TX(13965), body3_104204});
}
// constructor 148467
Value w17678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247000 = ({ const Value t246999[] = {Value(60000.0)}; construct(global(NM(205), SITE(157066)), t246999, uint32_t(1)); }); set(self, NM(60), t247000, SITE(157067)); t247000; });
(void)({ const double t247001 = 0.0; set(self, NM(126), Value(t247001), SITE(157068)); t247001; });
(void)({ const Value t247002 = construct(global(NM(653), SITE(157069)), nullptr, uint32_t(0)); set(self, NM(211), t247002, SITE(157070)); t247002; });
return self;
}
// function 149056
Value w17714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104793 = c[0]; 
return ({ const Value t247393 = get(self, NM(173), SITE(157351)); ({ const Value t247394[] = {({ Obj* t247395 = object(2); copyInto(t247395, q2_104793); t247395->put(NM(268), ({ const Value t247396 = self; ({ const Value t247397[] = {get(q2_104793, NM(268), SITE(157352)), get(q2_104793, NM(656), SITE(157353))}; invoke(t247396, NM(345), SITE(157354), t247397, uint32_t(2)); }); })); Value{t247395}; })}; invoke(t247393, NM(3582), SITE(157355), t247394, uint32_t(1)); }); });
}
// function 149487
Value w17762(const Call& c) { (void)c;   const Value s2_104946 = c.fn->held_()[0];  Value q3_105074 = c[0]; 
return ({ const Value t248518 = ({ const bool t248517 = less((truthy(get(q3_105074, NM(212), SITE(158361))) ? ({ Value t248516 = get(q3_105074, NM(481), SITE(158358)); add(t248516, get(q3_105074, NM(322), SITE(158359))); }) : get(q3_105074, NM(481), SITE(158360))), s2_104946, 1); !t248517 ? Value(t248517) : get(q3_105074, NM(174), SITE(158362)); }); !truthy(t248518) ? t248518 : get(q3_105074, NM(302), SITE(158363)); });
}
// function 149556
Value w17770(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value st6_104942 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2];   
return ({ const Value t248574 = get(self, NM(2348), SITE(158413)); ({ const Value t248575[] = {self, K2_104983, st6_104942, s2_104946}; invoke(t248574, NM(100), SITE(158414), t248575, uint32_t(4)); }); });
}
// function 150573
Value w17877(const Call& c) { (void)c;   const Value cx_105769 = c.fn->held_()[0]; const Value D11_105736 = c.fn->held_()[1]; Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105770 = num(c.fn->held_()[3]);  const Value t250273 = listOf(c[0]); Value X_105791 = element(t250273, 0.0); Value Y_105792 = element(t250273, 1.0); Value R7_105793 = element(t250273, 2.0); 
return listed({add(cx_105769, Value(({ double t250274 = (num(X_105791) - num(get(D11_105736, NM(7), SITE(160006)))); (t250274 * num(get(q2_105733->v, NM(152), SITE(160007)))); }))), Value((cy_105770 - ({ double t250275 = (num(Y_105792) - num(get(D11_105736, NM(8), SITE(160008)))); (t250275 * num(get(q2_105733->v, NM(152), SITE(160009)))); }))), Value((num(R7_105793) * num(get(q2_105733->v, NM(152), SITE(160010)))))});
}
// key3 152105
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value t_106494 = c[0]; Value x_106495 = c[1]; Value hip_106496 = c[2]; Value lean6_106497 = c[3]; Value nod_106498 = c[4]; Value L5_106499 = c[5]; Value R6_106500 = c[6]; Value l_106501 = c[7]; Value r4_106502 = c[8]; Value face7_106503 = c[9]; Value t251728 = c[10]; if (t251728.undef()) t251728 = Value(1.0); Value layer_106504 = t251728; 
Value v_106505 = ({ const Value t251729[] = {Value(15.0)}; construct(global(NM(205), SITE(161000)), t251729, uint32_t(1)); }); Value a2_106506 = (truthy(({ const Value t251730 = global(NM(122), SITE(161001)); ({ const Value t251731[] = {l_106501}; invoke(t251730, NM(773), SITE(161002), t251731, uint32_t(1)); }); })) ? l_106501 : element(G.SPOTS_5070, l_106501)); Value b_106507 = (truthy(({ const Value t251732 = global(NM(122), SITE(161003)); ({ const Value t251733[] = {r4_106502}; invoke(t251732, NM(773), SITE(161004), t251733, uint32_t(1)); }); })) ? r4_106502 : element(G.SPOTS_5070, r4_106502));
(void)({ const Value t251734 = v_106505; ({ const Value t251735[] = {listed({hip_106496, Value((num(lean6_106497) * G.D6_5033)), Value((num(nod_106498) * G.D6_5033)), element(L5_106499, 0.0), element(L5_106499, 1.0), Value(({ Value t251737 = ({ const Value t251736 = element(L5_106499, 2.0); truthy(t251736) ? t251736 : Value(0.0); }); (num(t251737) * G.D6_5033); })), element(R6_106500, 0.0), element(R6_106500, 1.0), Value(({ Value t251739 = ({ const Value t251738 = element(R6_106500, 2.0); truthy(t251738) ? t251738 : Value(0.0); }); (num(t251739) * G.D6_5033); })), element(a2_106506, 0.0), element(a2_106506, 1.0), element(b_106507, 0.0), element(b_106507, 1.0), x_106495, Value((num(face7_106503) * G.D6_5033))})}; invoke(t251734, NM(76), SITE(161005), t251735, uint32_t(1)); }); });
return made(SHAPE(2453), {t_106494, v_106505, layer_106504});
}
// function 152847
Value w18042(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106737 = c[0]; 
return ({ const Value t252599 = self; ({ const Value t252600[] = {s2_106737}; invoke(t252599, NM(3807), SITE(161659), t252600, uint32_t(1)); }); });
}
// clocks 155120
Value w18188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107921 = c[0]; 
Value i_107922 = get(self, NM(1146), SITE(164704));
if (!truthy(({ Value t255909; t255909 = ({ const Value t255910 = element(G.ENDS_940, i_107922); if (t255910.none()) goto L255908; get(t255910, NM(1582), SITE(164705)); }); L255908: t255909; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107923 = ({ const Value t255911[] = {box11_107921}; call(G.scaleOf_5127, undefined, t255911, uint32_t(1)); }); Value m3_107924 = ({ const Value t255912[] = {i_107922, box11_107921, k_107923}; call(G.aside5_4989, undefined, t255912, uint32_t(3)); }); Value D11_107925 = ({ const Value t255913[] = {i_107922, get(element(G.ENDS_940, i_107922), NM(1582), SITE(164706))}; call(G.chief_236, undefined, t255913, uint32_t(2)); }); Value l_107926 = ({ const Value t255915 = ({ const Value t255914[] = {i_107922}; call(G.reach_228, undefined, t255914, uint32_t(1)); }); truthy(t255915) ? t255915 : listed({get(D11_107925, NM(7), SITE(164707)), get(D11_107925, NM(7), SITE(164708))}); });
return listed({Value(f18189(({ Value t255917 = element(l_107926, 0.0); Jmin(num(t255917), ({ Value t255916 = get(D11_107925, NM(7), SITE(164709)); (num(t255916) - num(get(D11_107925, NM(61), SITE(164710)))); })); }), box11_107921, m3_107924, k_107923)), Value(f18189(({ Value t255919 = element(l_107926, 1.0); Jmax(num(t255919), num(({ Value t255918 = get(D11_107925, NM(7), SITE(164711)); add(t255918, get(D11_107925, NM(61), SITE(164712))); }))); }), box11_107921, m3_107924, k_107923))});
}
// function 156301
Value w18309(const Call& c) { (void)c;     Value c2_108449 = c[0]; 
return glue({TX(14140), ({ const Value t257790 = c2_108449; ({ const Value t257791[] = {Value(0.0)}; invoke(t257790, NM(738), SITE(166583), t257791, uint32_t(1)); }); }), TX(243)});
}
// function 156465
Value w18338(const Call& c) { (void)c;   const Value t_108510 = c.fn->held_()[0]; const Value open11_108513 = c.fn->held_()[1];  const Value t258095 = listOf(c[0]); Value n3_108534 = element(t258095, 0.0); Value k_108535 = c[1]; 
return glue({TX(14243), k_108535, TX(5155), (equal(k_108535, ({ const Value t258096 = get(t_108510, NM(995), SITE(166914)); truthy(t258096) ? t258096 : Value(0.0); })) ? TX(2613) : TX(2)), TX(14238), (truthy(open11_108513) ? TX(2) : TX(2958)), TX(5143), n3_108534, TX(5149)});
}
// done2 156556
Value w18349(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108554 = c.fn->held_()[1]; const Value f3_108557 = c.fn->held_()[2];  Value keep4_108560 = c[0]; 
if (truthy(over25_108558->v)) {
return undefined;
}
(void)(over25_108558->v = Value(true));
if (truthy(keep4_108560)) {
(void)f5409(c2_108554, get(f3_108557, NM(114), SITE(167019)));
}
(void)({ const Value t258198 = f3_108557; invoke(t258198, NM(1407), SITE(167020), nullptr, uint32_t(0)); });
(void)({ const Value t258199 = self; ({ const Value t258200[] = {get(self, NM(532), SITE(167021))}; invoke(t258199, NM(137), SITE(167022), t258200, uint32_t(1)); }); });
(void)({ Value t258202; t258202 = ({ const Value t258203 = get(self, NM(3876), SITE(167023)); const Value t258204 = get(t258203, NM(2322), SITE(167024)); if (t258204.none()) goto L258201; call(t258204, t258203, nullptr, uint32_t(0)); }); L258201: t258202; });
return undefined;
}
// tick 157758
Value w18442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108867 = c[0]; const Value t259090 = c[1]; needObject(t259090); Value v_108868 = get(t259090, NM(296), SITE(167854)); Value t259091 = get(t259090, NM(751), SITE(167855)); if (t259091.undef()) t259091 = Value(0.0); Value ask2_108869 = t259091; Value t259092 = get(t259090, NM(722), SITE(167856)); if (t259092.undef()) t259092 = Value(0.0); Value curve9_108870 = t259092; Value t259093 = get(t259090, NM(2020), SITE(167857)); if (t259093.undef()) t259093 = Value(0.9); Value mu_108871 = t259093; Value t259094 = get(t259090, NM(834), SITE(167858)); if (t259094.undef()) t259094 = Value(1.0); Value load_108872 = t259094; Value t259095 = get(t259090, NM(647), SITE(167859)); if (t259095.undef()) t259095 = listed({Value((-1.0)), Value(1.0)}); Value room9_108873 = t259095; Value t259096 = get(t259090, NM(568), SITE(167860)); if (t259096.undef()) t259096 = null; Value wall6_108874 = t259096; Value t259097 = get(t259090, NM(1538), SITE(167861)); if (t259097.undef()) t259097 = Value(0.5); Value loose3_108875 = t259097; Value t259098 = get(t259090, NM(615), SITE(167862)); if (t259098.undef()) t259098 = Value(0.0); Value along4_108876 = t259098; Value t259099 = get(t259090, NM(2027), SITE(167863)); if (t259099.undef()) t259099 = Value(0.0); Value gas_108877 = t259099; Value t259100 = get(t259090, NM(392), SITE(167864)); if (t259100.undef()) t259100 = Value(0.0); Value brake_108878 = t259100; Value t259101 = get(t259090, NM(110), SITE(167865)); if (t259101.undef()) t259101 = Value(false); Value wild3_108879 = t259101; Value t259102 = get(t259090, NM(567), SITE(167866)); if (t259102.undef()) t259102 = Value(0.0); Value bank7_108880 = t259102; Value t259103 = get(t259090, NM(203), SITE(167867)); if (t259103.undef()) t259103 = null; Value hard_108881 = t259103; 
double a2_108882 = ({ const double t259104 = std::fabs(num(v_108868)); set(self, NM(60), Value(t259104), SITE(167868)); t259104; }); double beyond_108883 = ({ double t259107 = ({ Value t259105 = element(room9_108873, 0.0); (num(t259105) - num(get(self, NM(8), SITE(167869)))); }); Jmax(Jmax(t259107, ({ Value t259106 = get(self, NM(8), SITE(167870)); (num(t259106) - num(element(room9_108873, 1.0))); })), 0.0); }); Value off3_108884 = ({ const Value t259109 = ({ const Value t259108[] = {Value((beyond_108883 / 1.6))}; call(G.clamp27_5265, undefined, t259108, uint32_t(1)); }); set(self, NM(442), t259109, SITE(167871)); t259109; }); double A3_108885 = (({ double t259111 = ({ double t259110 = (num(mu_108871) * num(load_108872)); (t259110 * G.G20_5264); }); (t259111 * (1.0 - (num(off3_108884) * (1.0 - num(loose3_108875))))); }) + 0.000001);
double out10_108886 = ({ double t259112 = ((num(v_108868) * num(v_108868)) * num(curve9_108870)); (t259112 - (G.G20_5264 * std::sin(num(bank7_108880)))); });
{
double o_108901 = ((a2_108882 > 8.0) ? (std::sqrt(({ double t259114 = std::fabs(out10_108886); (t259114 / ({ double t259113 = (num(mu_108871) * num(load_108872)); (t259113 * G.G20_5264); })); })) - 1.0) : 0.0);
if (less(Value(o_108901), get(self, NM(2058), SITE(167872)), 1)) {
{
(void)({ const double t259115 = o_108901; set(self, NM(2058), Value(t259115), SITE(167873)); t259115; });
(void)({ const double t259116 = std::fabs(num(curve9_108870)); set(self, NM(2059), Value(t259116), SITE(167874)); t259116; });
}
} else {
if ((o_108901 < 0.01)) {
(void)({ const Value t259117 = self; const Value t259119 = get(t259117, NM(2058), SITE(167875)); const double t259120 = (num(t259119) * std::exp(((-num(h4_108867)) / 1.2))); set(t259117, NM(2058), Value(t259120), SITE(167876)); t259120; });
}
}
}
(void)({ const Value t259121 = self; const Value t259123 = get(t259121, NM(2055), SITE(167877)); const Value t259124 = add(t259123, h4_108867); set(t259121, NM(2055), t259124, SITE(167878)); t259124; });
if (less(get(self, NM(2056), SITE(167879)), Value(0.0), 1)) {
{
double d_108902 = ({ Value t259125 = get(self, NM(2056), SITE(167880)); Jmin(num(t259125), (70.0 * num(h4_108867))); });
(void)({ const Value t259126 = self; const Value t259128 = get(t259126, NM(2056), SITE(167881)); const double t259129 = (num(t259128) - d_108902); set(t259126, NM(2056), Value(t259129), SITE(167882)); t259129; });
(void)({ const Value t259130 = self; const Value t259132 = get(t259130, NM(2057), SITE(167883)); const double t259133 = (num(t259132) - d_108902); set(t259130, NM(2057), Value(t259133), SITE(167884)); t259133; });
}
}
Value held6_108887 = ({ const Value t259138 = ({ const Value t259134 = get(self, NM(2077), SITE(167885)); !truthy(t259134) ? t259134 : Value(!truthy(get(self, NM(610), SITE(167886)))); }); !truthy(t259138) ? t259138 : Value(({ double t259137 = ({ double t259135 = out10_108886; (t259135 * num(get(self, NM(2077), SITE(167887)))); }); (t259137 > ({ double t259136 = ((0.9 * num(mu_108871)) * num(load_108872)); (t259136 * G.G20_5264); })); })); });
if (truthy(get(self, NM(2077), SITE(167888)))) {
{
if (((a2_108882 < 2.0) || (!truthy(held6_108887) && ((less(get(self, NM(2077), SITE(167891)), Value(0.0), 1) ? ({ Value t259139 = element(room9_108873, 1.0); (num(t259139) - num(get(self, NM(8), SITE(167889)))); }) : ({ Value t259140 = get(self, NM(8), SITE(167890)); (num(t259140) - num(element(room9_108873, 0.0))); })) > 0.4)))) {
(void)({ const double t259141 = 0.0; set(self, NM(2077), Value(t259141), SITE(167892)); t259141; });
} else {
{
(void)(ask2_108869 = Value((truthy(held6_108887) ? 0.0 : ((-0.7) * num(get(self, NM(2077), SITE(167893)))))));
(void)(out10_108886 = 0.0);
}
}
}
}
Value lon_108888 = ({ const Value t259142[] = {Value((std::fabs(num(along4_108876)) / (A3_108885 * 1.1)))}; call(G.clamp27_5265, undefined, t259142, uint32_t(1)); }); double have3_108889 = (A3_108885 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108888) * num(lon_108888))))));
if (truthy(get(self, NM(610), SITE(167894)))) {
return ({ const Value t259143 = self; ({ const Value t259144[] = {h4_108867, Value(a2_108882), Value(A3_108885), Value(out10_108886), wall6_108874}; invoke(t259143, NM(15), SITE(167895), t259144, uint32_t(5)); }); });
}
(void)({ const Value t259145 = self; const Value t259147 = get(t259145, NM(125), SITE(167896)); const Value t259148 = add(t259147, Value(({ double t259152 = ({ Value t259150 = ({ const Value t259149[] = {ask2_108869, Value((-1.0)), Value(1.0)}; call(G.clamp27_5265, undefined, t259149, uint32_t(3)); }); (num(t259150) - num(get(self, NM(125), SITE(167897)))); }); (t259152 * (1.0 - std::exp(({ double t259151 = (-num(h4_108867)); (t259151 / num(get(self, NM(1520), SITE(167898)))); })))); }))); set(t259145, NM(125), t259148, SITE(167899)); t259148; });
double top3_108890 = Jmin((0.26 * a2_108882), (5.4 * std::sqrt(Jmin(1.2, (A3_108885 / G.G20_5264))))); double firm2_108891 = (0.6 * have3_108889); Value want_108892 = ({ const Value t259153[] = {Value(({ double t259155 = ({ double t259154 = (num(get(self, NM(125), SITE(167900))) * top3_108890); (t259154 - num(get(self, NM(866), SITE(167901)))); }); (t259155 / num(get(self, NM(1247), SITE(167902)))); })), Value((-firm2_108891)), Value(firm2_108891)}; call(G.clamp27_5265, undefined, t259153, uint32_t(3)); });
(void)({ const Value t259156 = self; const Value t259158 = get(t259156, NM(268), SITE(167903)); const Value t259159 = add(t259158, Value(({ double t259161 = (num(want_108892) - num(get(self, NM(268), SITE(167904)))); (t259161 * (1.0 - std::exp(({ double t259160 = (-num(h4_108867)); (t259160 / num(get(self, NM(2078), SITE(167905)))); })))); }))); set(t259156, NM(268), t259159, SITE(167906)); t259159; });
double need3_108893 = ({ Value t259162 = get(self, NM(268), SITE(167907)); (num(t259162) - out10_108886); }); double use_108894 = ({ const double t259163 = (std::fabs(need3_108893) / have3_108889); set(self, NM(855), Value(t259163), SITE(167908)); t259163; }); Value over25_108895 = ({ const Value t259164[] = {Value(use_108894), Value(1.0), Value(1.5)}; call(G.ease14_5266, undefined, t259164, uint32_t(3)); }); double all6_108896 = (A3_108885 * (1.0 - (0.07 * num(over25_108895)))); double scrub3_108897 = ((a2_108882 < 1.0) ? 0.0 : Jmin((0.45 * A3_108885), ({ double t259167 = (((have3_108889 * 0.12) * Jpow(Jmin(1.0, use_108894), 2.0)) + ((0.24 * A3_108885) * num(over25_108895))); (t259167 + ({ double t259166 = (num(off3_108884) * 1.5); (t259166 * num(({ const Value t259165[] = {Value(a2_108882), Value(1.0), Value(9.0)}; call(G.ease14_5266, undefined, t259165, uint32_t(3)); }))); })); }))); double got_108898 = ({ const double t259169 = (Jsign(need3_108893) * Jmin((have3_108889 * num(({ const Value t259168[] = {Value(use_108894)}; call(G.give_5276, undefined, t259168, uint32_t(1)); }))), std::sqrt(((all6_108896 * all6_108896) - (scrub3_108897 * scrub3_108897))))); set(self, NM(867), Value(t259169), SITE(167909)); t259169; });
(void)({ const double t259170 = scrub3_108897; set(self, NM(1546), Value(t259170), SITE(167910)); t259170; });
(void)({ const double t259171 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108898 / A3_108885), 2.0))))); set(self, NM(2060), Value(t259171), SITE(167911)); t259171; });
(void)({ const Value t259172 = self; const Value t259174 = get(t259172, NM(866), SITE(167912)); const Value t259175 = add(t259174, Value(((got_108898 + out10_108886) * num(h4_108867)))); set(t259172, NM(866), t259175, SITE(167913)); t259175; });
double most2_108899 = (0.5 * a2_108882);
if ((std::fabs(num(get(self, NM(866), SITE(167914)))) > most2_108899)) {
(void)({ const double t259176 = (Jsign(num(get(self, NM(866), SITE(167915)))) * most2_108899); set(self, NM(866), Value(t259176), SITE(167916)); t259176; });
}
(void)({ const Value t259177 = self; const Value t259179 = get(t259177, NM(8), SITE(167917)); const Value t259180 = add(t259179, Value((num(get(self, NM(866), SITE(167918))) * num(h4_108867)))); set(t259177, NM(8), t259180, SITE(167919)); t259180; });
(void)({ const Value t259185 = ((a2_108882 < 4.0) ? Value(0.0) : ({ const Value t259181[] = {Value(({ double t259184 = (0.38 * num(({ const Value t259182[] = {Value(use_108894), Value(0.7), Value(1.06)}; call(G.ease14_5266, undefined, t259182, uint32_t(3)); }))); (t259184 + (0.62 * num(({ const Value t259183[] = {Value((std::fabs(out10_108886) / have3_108889)), Value(0.95), Value(1.4)}; call(G.ease14_5266, undefined, t259183, uint32_t(3)); })))); }))}; call(G.clamp27_5265, undefined, t259181, uint32_t(1)); })); set(self, NM(219), t259185, SITE(167920)); t259185; });
(void)({ const Value t259186 = self; const Value t259188 = get(t259186, NM(394), SITE(167921)); const Value t259189 = add(t259188, Value(({ double t259194 = ({ double t259193 = (truthy(get(self, NM(736), SITE(167922))) ? 0.0 : ({ double t259192 = (((-Jsign(got_108898)) * 0.07) * num(({ const Value t259190[] = {Value(use_108894), Value(0.6), Value(1.3)}; call(G.ease14_5266, undefined, t259190, uint32_t(3)); }))); (t259192 * num(({ const Value t259191[] = {Value(a2_108882), Value(5.0), Value(14.0)}; call(G.ease14_5266, undefined, t259191, uint32_t(3)); }))); })); (t259193 - num(get(self, NM(394), SITE(167923)))); }); (t259194 * (1.0 - std::exp(((-num(h4_108867)) / 0.16)))); }))); set(t259186, NM(394), t259189, SITE(167924)); t259189; });
(void)({ const Value t259196 = ({ double t259195 = ((a2_108882 > 0.5) ? (-std::atan2(num(get(self, NM(866), SITE(167925))), Jmax(4.0, a2_108882))) : 0.0); add(Value(t259195), get(self, NM(394), SITE(167926))); }); set(self, NM(857), t259196, SITE(167927)); t259196; });
Value bad_108900 = ({ const Value t259203 = ({ const Value t259202 = ({ const Value t259198 = ({ const Value t259197 = wild3_108879; !truthy(t259197) ? t259197 : Value(!truthy(get(self, NM(736), SITE(167928)))); }); !truthy(t259198) ? t259198 : Value((a2_108882 > 14.0)); }); !truthy(t259202) ? t259202 : Value(({ double t259201 = std::fabs(out10_108886); (t259201 > ({ double t259200 = ({ double t259199 = ((1.3 * num(mu_108871)) * num(load_108872)); (t259199 * G.G20_5264); }); (t259200 * (1.0 - (0.3 * num(off3_108884)))); })); })); }); !truthy(t259203) ? t259203 : Value((less(gas_108877, Value(0.85), 1) || less(brake_108878, Value(0.9), 1))); });
(void)({ const Value t259205 = (truthy(bad_108900) ? add(get(self, NM(2002), SITE(167929)), h4_108867) : Value(Jmax(0.0, ({ Value t259204 = get(self, NM(2002), SITE(167930)); (num(t259204) - (2.0 * num(h4_108867))); })))); set(self, NM(2002), t259205, SITE(167931)); t259205; });
if (less(get(self, NM(2002), SITE(167932)), Value(0.7), 1)) {
{
(void)({ const double t259206 = 0.0; set(self, NM(2002), Value(t259206), SITE(167933)); t259206; });
(void)({ const Value t259209 = made(SHAPE(2541), {Value(0.0), ({ const Value t259207[] = {Value((a2_108882 / (0.6 * A3_108885))), Value(1.4), Value(7.0)}; call(G.clamp27_5265, undefined, t259207, uint32_t(3)); }), Value(({ const double t259208 = Jsign(num(curve9_108870)); truthy(t259208) ? t259208 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108882 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(610), t259209, SITE(167934)); t259209; });
}
}
if (truthy(held6_108887)) {
{
(void)({ const double t259211 = ({ Value t259210 = get(self, NM(1546), SITE(167935)); Jmax(num(t259210), ((0.5 * A3_108885) + (1.5 * num(off3_108884)))); }); set(self, NM(1546), Value(t259211), SITE(167936)); t259211; });
(void)({ const double t259212 = Jmax(num(get(self, NM(219), SITE(167937))), 0.5); set(self, NM(219), Value(t259212), SITE(167938)); t259212; });
}
}
(void)({ const Value t259213 = self; ({ const Value t259214[] = {wall6_108874, h4_108867, hard_108881, Value((got_108898 + out10_108886)), Value(A3_108885)}; invoke(t259213, NM(1159), SITE(167939), t259214, uint32_t(5)); }); });
return undefined;
}
// at 158553
Value w18494(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109258 = c.fn->held_()[0]; const Value c2_109257 = c.fn->held_()[1];  Value s2_109261 = c[0]; 
Value q2_109262 = ({ const Value t260031 = w_109258; ({ const Value t260032[] = {s2_109261}; invoke(t260031, NM(661), SITE(168722), t260032, uint32_t(1)); }); }); Value k_109263 = ({ const Value t260033 = w_109258; ({ const Value t260034[] = {s2_109261}; invoke(t260033, NM(455), SITE(168723), t260034, uint32_t(1)); }); }); double x_109264 = (num(s2_109261) - num(get(k_109263, NM(461), SITE(168724)))); Value curve9_109265 = element(({ const Value t260035 = k_109263; ({ const Value t260036[] = {Value(x_109264)}; invoke(t260035, NM(683), SITE(168725), t260036, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2545), {Value((num(get(c2_109257, NM(101), SITE(168726))) - num(s2_109261))), curve9_109265, element(({ const Value t260037 = k_109263; ({ const Value t260038[] = {Value(x_109264)}; invoke(t260037, NM(227), SITE(168727), t260038, uint32_t(1)); }); }), 1.0), ({ const Value t260039[] = {curve9_109265}; call(G.safeAt_5323, undefined, t260039, uint32_t(1)); }), ({ Value t260042 = ({ const Value t260040[] = {q2_109262, Value(1.0)}; call(G.lanesOf_300, undefined, t260040, uint32_t(2)); }); add(t260042, (truthy(get(c2_109257, NM(629), SITE(168728))) ? ({ const Value t260041[] = {q2_109262, Value((-1.0))}; call(G.lanesOf_300, undefined, t260041, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t260043 = G.HALF_290; add(Value(t260043), get(q2_109262, NM(203), SITE(168729))); }), Value((truthy(({ const Value t260048 = get(c2_109257, NM(629), SITE(168731)); !truthy(t260048) ? t260048 : Value(less(get(q2_109262, NM(740), SITE(168732)), Value(0.5), 0)); })) ? ({ Value t260045 = ({ const Value t260044[] = {q2_109262}; call(G.farOf_299, undefined, t260044, uint32_t(1)); }); (num(t260045) - G.OURS_289); }) : ({ double t260047 = G.HALF_290; (t260047 + ({ double t260046 = G.LANE_288; (t260046 * (num(get(q2_109262, NM(126), SITE(168730))) - 1.0)); })); })))})});
}
// who 158825
Value w18530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260355 = get(self, NM(60), SITE(169073)); ({ const Value t260356[] = {({ const Value t260361 = ({ const Value t260360 = ({ Value t260358; t260358 = ({ const Value t260359 = get(self, NM(1400), SITE(169074)); if (t260359.none()) goto L260357; get(t260359, NM(2030), SITE(169075)); }); L260357: t260358; }); truthy(t260360) ? t260360 : get(self, NM(3966), SITE(169076)); }); truthy(t260361) ? t260361 : TX(14307); })}; invoke(t260355, NM(3967), SITE(169077), t260356, uint32_t(1)); }); });
}
// ease31 159766
Value f18608(Value v_109592, double to2_109593, double s2_109594, Value dt_109589) { 
return add(v_109592, Value(({ double t261536 = (to2_109593 - num(v_109592)); (t261536 * Jmin(1.0, (num(dt_109589) / s2_109594))); })));
}
// function 160263
Value w18724(const Call& c) { (void)c;     Value e_109865 = c[0]; 
return Value(({ double t262697 = (({ double t262696 = ({ Value t262693 = ({ const Value t262689 = e_109865; ({ const Value t262690[] = {TX(26), TX(486), TX(608), TX(14451)}; invoke(t262689, NM(81), SITE(171317), t262690, uint32_t(4)); }); }); (num(t262693) * num(({ const Value t262691 = e_109865; ({ const Value t262692[] = {Value((-1.0)), Value(4.0)}; invoke(t262691, NM(624), SITE(171318), t262692, uint32_t(2)); }); }))); }); (t262696 * num(({ const Value t262694 = e_109865; ({ const Value t262695[] = {Value(275.0), Value(112.0)}; invoke(t262694, NM(652), SITE(171319), t262695, uint32_t(2)); }); }))); }) * 0.8); (t262697 * double(less(get(e_109865, NM(140), SITE(171320)), Value(1900.0), 0))); }));
}
// function 160267
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109869 = c[0]; 
return Value(({ double t262724 = (equal(get(e_109869, NM(104), SITE(171330)), TX(48)) ? (num(({ const Value t262719[] = {e_109869, TX(14455), TX(14456), TX(11887)}; call(G.at16_5367, undefined, t262719, uint32_t(4)); })) * 0.5) : (num(({ const Value t262720 = e_109869; ({ const Value t262721[] = {TX(600)}; invoke(t262720, NM(81), SITE(171329), t262721, uint32_t(1)); }); })) * 0.5)); (t262724 * num(({ Value t262723 = ({ Value t262722 = get(e_109869, NM(502), SITE(171331)); add(t262722, get(e_109869, NM(426), SITE(171332))); }); add(t262723, Value((0.3 * num(get(e_109869, NM(549), SITE(171333)))))); }))); }));
}
// function 160329
Value w18785(const Call& c) { (void)c;     Value e_109926 = c[0]; 
return Value(({ double t263073 = ({ Value t263071 = ({ const Value t263068 = e_109926; ({ const Value t263069[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t263068, NM(81), SITE(171500), t263069, uint32_t(4)); }); }); (num(t263071) * (truthy(({ const Value t263070 = get(e_109926, NM(1449), SITE(171501)); truthy(t263070) ? t263070 : Value(less(get(e_109926, NM(542), SITE(171502)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t263073 * num(({ Value t263072 = get(e_109926, NM(549), SITE(171503)); add(t263072, Value((0.7 * num(get(e_109926, NM(426), SITE(171504)))))); }))); }));
}
// function 160358
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value e_109952 = c[0]; 
return Value(({ double t263286 = ({ Value t263282 = get(e_109952, NM(1751), SITE(171592)); (num(t263282) * (1.0 - num(({ const Value t263281[] = {get(e_109952, NM(608), SITE(171593)), Value((-7.0)), Value((-3.0))}; call(G.up3_5365, undefined, t263281, uint32_t(3)); })))); }); (t263286 * num(({ Value t263285 = ({ Value t263284 = ({ double t263283 = (0.4 * num(get(e_109952, NM(502), SITE(171594)))); add(Value(t263283), get(e_109952, NM(426), SITE(171595))); }); add(t263284, get(e_109952, NM(549), SITE(171596))); }); add(t263285, get(e_109952, NM(4086), SITE(171597))); }))); }));
}
// function 160382
Value w18834(const Call& c) { Globals& G = *now_; (void)c;     Value e_109975 = c[0]; 
return Value((({ double t263504 = ({ Value t263501 = (equal(get(e_109975, NM(104), SITE(171679)), TX(487)) ? ({ const Value t263497[] = {e_109975, TX(2231), TX(13074), TX(14463), TX(14492), TX(13105), TX(14493)}; call(G.at16_5367, undefined, t263497, uint32_t(7)); }) : Value((0.5 * num(({ const Value t263498[] = {e_109975, TX(14468), TX(14470), TX(2103)}; call(G.at16_5367, undefined, t263498, uint32_t(4)); }))))); (num(t263501) * num(add(({ const Value t263499 = e_109975; ({ const Value t263500[] = {Value(1300.0)}; invoke(t263499, NM(450), SITE(171680), t263500, uint32_t(1)); }); }), Value(0.3)))); }); (t263504 * num(({ Value t263503 = ({ Value t263502 = get(e_109975, NM(4086), SITE(171681)); add(t263502, get(e_109975, NM(426), SITE(171682))); }); add(t263503, Value((0.3 * num(get(e_109975, NM(502), SITE(171683)))))); }))); }) * 0.7));
}
// big2 160406
Value w18855(const Call& c) { Globals& G = *now_; (void)c;     Value e_109996 = c[0]; 
return ({ const Value t263613[] = {e_109996, TX(572), TX(512), TX(513), TX(11730), TX(581), TX(52), TX(14454), TX(2106), TX(2122), TX(11654), TX(14472), TX(14459), TX(14461), TX(2248), TX(488), TX(2111), TX(777), TX(14483), TX(14476), TX(2275), TX(2106)}; call(G.at16_5367, undefined, t263613, uint32_t(22)); });
}
// function 160416
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value e_110007 = c[0]; 
return Value(({ double t263712 = ({ double t263709 = ({ double t263707 = ({ double t263706 = ({ Value t263703 = ({ const Value t263700 = e_110007; ({ const Value t263701[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t263700, NM(652), SITE(171786), t263701, uint32_t(3)); }); }); (num(t263703) * num(({ const Value t263702[] = {get(e_110007, NM(608), SITE(171787)), Value(24.0), Value(28.0)}; call(G.up3_5365, undefined, t263702, uint32_t(3)); }))); }); (t263706 * num(({ const Value t263704 = e_110007; ({ const Value t263705[] = {Value(8.0), Value(20.0)}; invoke(t263704, NM(624), SITE(171788), t263705, uint32_t(2)); }); }))); }); (t263707 * double(less(get(e_110007, NM(633), SITE(171789)), Value(11.5), 0))); }); (t263709 * num(({ const Value t263708[] = {e_110007, TX(571), TX(1293), TX(14478), TX(14479), TX(2106)}; call(G.at16_5367, undefined, t263708, uint32_t(6)); }))); }); (t263712 * num(({ const Value t263710 = e_110007; ({ const Value t263711[] = {Value(45.0)}; invoke(t263710, NM(96), SITE(171790), t263711, uint32_t(1)); }); }))); }));
}
// function 160443
Value w18884(const Call& c) { Globals& G = *now_; (void)c;     Value e_110028 = c[0]; 
return Value(({ Value t263751 = get(e_110028, NM(1078), SITE(171814)); (num(t263751) * num(({ const Value t263749 = ({ const Value t263748[] = {Value(14.5), Value(21.5)}; call(G.run6_5384, undefined, t263748, uint32_t(2)); }); ({ const Value t263750[] = {e_110028}; call(t263749, undefined, t263750, uint32_t(1)); }); }))); }));
}
// function 160640
Value w19035(const Call& c) { (void)c;     Value e_110184 = c[0]; 
return ({ const Value t264722 = e_110184; ({ const Value t264723[] = {TX(618)}; invoke(t264722, NM(81), SITE(172334), t264723, uint32_t(1)); }); });
}
// function 160642
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value e_110190 = c[0]; 
return Value(({ double t264772 = ({ double t264769 = ({ Value t264766 = ({ const Value t264763 = e_110190; ({ const Value t264764[] = {Value(140.0), Value(280.0)}; invoke(t264763, NM(652), SITE(172357), t264764, uint32_t(2)); }); }); (num(t264766) * num(({ const Value t264765[] = {get(e_110190, NM(608), SITE(172358)), Value(24.0), Value(30.0)}; call(G.up4_5387, undefined, t264765, uint32_t(3)); }))); }); (t264769 * num(({ const Value t264767 = e_110190; ({ const Value t264768[] = {Value(6.0), Value(20.0)}; invoke(t264767, NM(624), SITE(172359), t264768, uint32_t(2)); }); }))); }); (t264772 * num(({ const Value t264770 = e_110190; ({ const Value t264771[] = {TX(2240), TX(14457), TX(486)}; invoke(t264770, NM(81), SITE(172360), t264771, uint32_t(3)); }); }))); }));
}
// function 160935
Value w19082(const Call& c) { (void)c;   const Value r4_110313 = c.fn->held_()[0]; const Value m3_110316 = c.fn->held_()[1];  Value q2_110329 = c[0]; 
return Value((({ Value t265419 = get(q2_110329, NM(296), SITE(172960)); equal(t265419, get(r4_110313, NM(296), SITE(172961))); }) && !truthy(get(m3_110316, NM(4107), SITE(172962)))));
}
// function 161375
Value w19131(const Call& c) { (void)c;     Value v_110527 = c[0]; 
return ({ const Value t266054 = get(get(v_110527, NM(124), SITE(173569)), NM(81), SITE(173570)); !truthy(t266054) ? t266054 : Value(!truthy(({ Value t266051; t266051 = ({ const Value t266052 = get(get(v_110527, NM(124), SITE(173571)), NM(296), SITE(173572)); if (t266052.none()) goto L266050; ({ const Value t266053[] = {TX(252)}; invoke(t266052, NM(202), SITE(173573), t266053, uint32_t(1)); }); }); L266050: t266051; }))); });
}
// noise 161483
Value w19149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266304 = c[0]; if (t266304.undef()) t266304 = Value(object()); const Value t266305 = t266304; needObject(t266305); Value what_110590 = get(t266305, NM(603), SITE(173796)); Value t266306 = get(t266305, NM(1458), SITE(173797)); if (t266306.undef()) t266306 = Value(40.0); Value dist_110591 = t266306; Value t266307 = get(t266305, NM(987), SITE(173798)); if (t266307.undef()) t266307 = Value(0.0); Value pan3_110592 = t266307; Value t266308 = get(t266305, NM(677), SITE(173799)); if (t266308.undef()) t266308 = Value(1.0); Value level2_110593 = t266308; 
if (truthy(({ const Value t266312 = ({ const bool t266311 = (!truthy(get(self, NM(2113), SITE(173800))) || !truthy(what_110590)); t266311 ? Value(t266311) : ({ const Value t266309 = G.NOT_MINE_5412; ({ const Value t266310[] = {what_110590}; invoke(t266309, NM(84), SITE(173801), t266310, uint32_t(1)); }); }); }); truthy(t266312) ? t266312 : get(self, NM(1135), SITE(173802)); }))) {
return Value(false);
}
if (equal(what_110590, TX(12055))) {
{
(void)({ const Value t266315 = ({ const Value t266313[] = {Value(({ const double t266314 = num(level2_110593); truthy(t266314) ? t266314 : 0.0; }))}; call(G.lim5_5399, undefined, t266313, uint32_t(1)); }); set(self, NM(542), t266315, SITE(173803)); t266315; });
(void)({ const Value t266316 = get(self, NM(174), SITE(173804)); set(self, NM(3245), t266316, SITE(173805)); t266316; });
return Value(true);
}
}
if (truthy(({ const bool t266317 = equal(what_110590, TX(1968)); !t266317 ? Value(t266317) : get(self, NM(1893), SITE(173806)); }))) {
{
(void)({ const Value t266318 = get(self, NM(4128), SITE(173807)); ({ const Value t266319[] = {Value((Jmax(80.0, num(dist_110591)) / G.SOUND_5402))}; invoke(t266318, NM(1271), SITE(173808), t266319, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110590, TX(1968))) {
{
double d_110599 = Jmax(80.0, num(dist_110591)); Value k2_110600 = ((d_110599 < 900.0) ? TX(14537) : ((d_110599 < 2600.0) ? ({ Value t266321 = listed({TX(14538), TX(14539)}); element(t266321, double(i32((num(({ const Value t266320 = self; invoke(t266320, NM(1391), SITE(173809), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t266323 = listed({TX(14539), TX(14540)}); element(t266323, double(i32((num(({ const Value t266322 = self; invoke(t266322, NM(1391), SITE(173810), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110599 > 16000.0) || ({ Value t266325 = get(self, NM(174), SITE(173811)); less(t266325, ({ const Value t266324 = get(get(self, NM(698), SITE(173812)), NM(1271), SITE(173813)); !t266324.none() ? t266324 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t266327 = get(self, NM(698), SITE(173815)); ({ const Value t266326 = add(get(self, NM(174), SITE(173814)), Value(3.0)); set(t266327, NM(1271), t266326, SITE(173816)); t266326; }); });
(void)({ const Value t266328 = get(self, NM(4128), SITE(173817)); ({ const Value t266329[] = {Value((d_110599 / G.SOUND_5402))}; invoke(t266328, NM(1271), SITE(173818), t266329, uint32_t(1)); }); });
(void)({ const Value t266330 = self; ({ const Value t266331[] = {k2_110600, Value((d_110599 / G.SOUND_5402)), Value((1.0 - (13.0 * std::log10((d_110599 / 300.0))))), made(SHAPE(2626), {Value((num(pan3_110592) * 0.5)), ({ const Value t266332[] = {Value((d_110599 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5399, undefined, t266332, uint32_t(3)); }), Value(2.0)})}; invoke(t266330, NM(4045), SITE(173819), t266331, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110594 = element(G.SAYS2_5409, what_110590);
if ((!truthy(q2_110594) || ({ Value t266334 = get(self, NM(174), SITE(173820)); less(t266334, ({ const Value t266333 = element(get(self, NM(698), SITE(173821)), what_110590); !t266333.none() ? t266333 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110595 = ({ const Value t266335[] = {Value((1.15 - Jpow((num(get(self, NM(1992), SITE(173822))) / 95.0), 1.4)))}; call(G.lim5_5399, undefined, t266335, uint32_t(1)); });
if (less(by3_110595, Value(0.08), 0)) {
return Value(false);
}
Value all6_110596 = ({ const Value t266336 = element(q2_110594, 0.0); ({ const Value t266337[] = {Value(function(w19150, "", 1, {self}, 2))}; invoke(t266336, NM(206), SITE(173823), t266337, uint32_t(1)); }); }); Value L5_110597 = ({ const Value t266338 = all6_110596; ({ const Value t266339[] = {Value(function(w19151, "", 1, {all6_110596, what_110590, self}, 2))}; invoke(t266338, NM(70), SITE(173824), t266339, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110597, SITE(173825)))) {
return Value(false);
}
Value k_110598 = element(L5_110597, double(i32(({ Value t266341 = ({ const Value t266340 = self; invoke(t266340, NM(1391), SITE(173826), nullptr, uint32_t(0)); }); (num(t266341) * num(lengthOf(L5_110597, SITE(173827)))); })) | i32(0.0)));
(void)({ const Value t266344 = k_110598; put(({ const Value t266343 = self; Value t266342 = get(t266343, NM(2131), SITE(173828)); if (!truthy(t266342)) { t266342 = Value(object()); set(t266343, NM(2131), t266342, SITE(173829)); } t266342; }), what_110590, t266344); t266344; });
(void)({ Value t266349 = get(self, NM(698), SITE(173832)); ({ const Value t266348 = ({ Value t266347 = get(self, NM(174), SITE(173830)); add(t266347, Value(({ Value t266346 = element(q2_110594, 2.0); (num(t266346) * (0.8 + (0.6 * num(({ const Value t266345 = self; invoke(t266345, NM(1391), SITE(173831), nullptr, uint32_t(0)); }))))); }))); }); put(t266349, what_110590, t266348); t266348; }); });
(void)({ const Value t266350 = self; ({ const Value t266351[] = {k_110598, Value((0.05 + (0.2 * num(({ const Value t266352 = self; invoke(t266352, NM(1391), SITE(173833), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110594, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110591)) / 10.0)))) + (20.0 * std::log10(num(by3_110595))))), made(SHAPE(2627), {pan3_110592, dist_110591, Value((equal(what_110590, TX(12061)) ? 1.0 : 0.0)), Value(({ Value t266355 = ({ const Value t266353 = element(q2_110594, 3.0); truthy(t266353) ? t266353 : Value(1.0); }); (num(t266355) * (0.96 + (0.08 * num(({ const Value t266354 = self; invoke(t266354, NM(1391), SITE(173834), nullptr, uint32_t(0)); }))))); }))})}; invoke(t266350, NM(4045), SITE(173835), t266351, uint32_t(4)); }); });
return Value(true);
}
// function 161506
Value w19151(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110596 = c.fn->held_()[0]; const Value what_110590 = c.fn->held_()[1];  Value k2_110602 = c[0]; 
return Value((less(lengthOf(all6_110596, SITE(173837)), Value(2.0), 0) || !equal(k2_110602, ({ Value t266359; t266359 = ({ const Value t266360 = get(self, NM(2131), SITE(173838)); if (t266360.none()) goto L266358; element(t266360, what_110590); }); L266358: t266359; }))));
}
// G23 162288
Value f19226(Value n4_110920, double v_110921, double s2_110922, Value a2_110907) { if (missing(s2_110922)) s2_110922 = 0.5; 
return ({ const Value t267532 = get(n4_110920, NM(886), SITE(174994)); ({ const Value t267533[] = {Value(v_110921), a2_110907, Value(s2_110922)}; invoke(t267532, NM(4050), SITE(174995), t267533, uint32_t(3)); }); });
}
// function 162756
Value w19284(const Call& c) { (void)c;   const Value m3_111131 = c.fn->held_()[0];  Value c3_111137 = c[0]; 
return Value(!truthy(({ const Value t268160 = ({ const bool t268157 = equal(get(c3_111137, NM(1126), SITE(175585)), TX(3239)); !t268157 ? Value(t268157) : ({ Value t268155; t268155 = ({ const Value t268156 = m3_111131; if (t268156.none()) goto L268154; get(t268156, NM(502), SITE(175586)); }); L268154: t268155; }); }); truthy(t268160) ? t268160 : ({ const Value t268159 = ({ const bool t268158 = equal(get(c3_111137, NM(1126), SITE(175587)), TX(7020)); !t268158 ? Value(t268158) : m3_111131; }); !truthy(t268159) ? t268159 : Value(!truthy(get(m3_111131, NM(502), SITE(175588)))); }); })));
}
// function 163045
Value w19373(const Call& c) { (void)c;     Value x_111374 = c[0]; 
return (equal(Value(kindOf(x_111374)), TX(495)) ? add(TX(12240), x_111374) : x_111374);
}
// cup4 163490
Value f19411(double a2_111553, Value c2_111554, Value box11_111519, Box* q2_111523, Value k_111511, double y_111548, Value x_111508) { Globals& G = *now_; 
return ({ Value t269545 = ({ Value t269544 = q2_111523->v; add(t269544, Value((a2_111553 * num(k_111511)))); }); double t269546 = (y_111548 - (0.095 * num(k_111511))); double t269547 = (0.08 * num(k_111511)); double t269548 = (0.095 * num(k_111511)); f19409(t269545, Value(t269546), Value(t269547), Value(t269548), c2_111554, G.INK8_5445, Value(0.6), Value(0.6), x_111508); });
}
// function 163959
Value w19435(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const double a3_111747 = num(c.fn->held_()[1]); const double d_111746 = num(c.fn->held_()[2]); const Value k_111721 = c.fn->held_()[3]; const double y2_111748 = num(c.fn->held_()[4]); const double shake_111728 = num(c.fn->held_()[5]); const Value g_111723 = c.fn->held_()[6];   
(void)({ const Value t269962 = x_111719; invoke(t269962, NM(119), SITE(177045), nullptr, uint32_t(0)); });
(void)({ const Value t269963 = x_111719; ({ const Value t269964[] = {Value((a3_111747 - ((0.16 * d_111746) * num(k_111721)))), Value(y2_111748)}; invoke(t269963, NM(326), SITE(177046), t269964, uint32_t(2)); }); });
(void)({ const Value t269965 = x_111719; ({ const Value t269966[] = {Value((a3_111747 - ((0.36 * d_111746) * num(k_111721)))), Value((y2_111748 + shake_111728)), Value((a3_111747 - ((0.36 * d_111746) * num(k_111721)))), Value((num(g_111723) - (0.02 * num(k_111721))))}; invoke(t269965, NM(327), SITE(177047), t269966, uint32_t(4)); }); });
return undefined;
}
// draw 164176
Value w19445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111826 = c[0]; Value light5_111827 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(177207)), NM(7), SITE(177208)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2066), SITE(177209)))) {
(void)({ Value t270212; t270212 = ({ const Value t270214 = ({ const Value t270213 = get(G.CHIP_48, NM(514), SITE(177210)); if (t270213.none()) goto L270211; get(t270213, NM(2428), SITE(177211)); }); if (t270214.none()) goto L270211; ({ const Value t270215[] = {Value(false)}; invoke(t270214, NM(2650), SITE(177212), t270215, uint32_t(1)); }); }); L270211: t270212; });
}
(void)({ Value t270217; t270217 = ({ const Value t270218 = get(self, NM(103), SITE(177213)); const Value t270219 = get(t270218, NM(2650), SITE(177214)); if (t270219.none()) goto L270216; ({ const Value t270220[] = {get(G.CHIP_48, NM(2066), SITE(177215))}; call(t270219, t270218, t270220, uint32_t(1)); }); }); L270216: t270217; });
{ Finally fin_270221([&] {
(void)({ Value t270223; t270223 = ({ const Value t270224 = get(self, NM(103), SITE(177216)); const Value t270225 = get(t270224, NM(101), SITE(177217)); if (t270225.none()) goto L270222; call(t270225, t270224, nullptr, uint32_t(0)); }); L270222: t270223; });
});
{
(void)({ const Value t270226 = self; ({ const Value t270227[] = {t_111826, light5_111827}; invoke(t270226, NM(193), SITE(177218), t270227, uint32_t(2)); }); });
}
}
return undefined;
}
// function 165773
Value w19628(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112708 = c.fn->held_()[0];  Value q2_112737 = c[0]; 
return Value((less(get(q2_112737, NM(103), SITE(179230)), s2_112708, 1) && (equal(get(q2_112737, NM(83), SITE(179231)), TX(54)) || ({ double t272414 = (num(get(q2_112737, NM(103), SITE(179232))) - num(s2_112708)); less(Value(t272414), ({ Value t272413 = get(G.REST6_5504, NM(626), SITE(179233)); add(t272413, get(G.STOP_1423, NM(123), SITE(179234))); }), 0); }))));
}
// today 167694
Value w19762(const Call& c) { (void)c;      
Value d_113508 = construct(global(NM(745), SITE(181592)), nullptr, uint32_t(0));
return Value(Jround(((num(d_113508) - num(({ const Value t274923[] = {({ const Value t274924 = d_113508; invoke(t274924, NM(4231), SITE(181593), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(745), SITE(181594)), t274923, uint32_t(3)); }))) / 86400000.0)));
}
// rare 167834
Value w19775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_113544 = ({ const Value t275118 = ({ Value t275115; t275115 = ({ const Value t275116 = get(self, NM(3876), SITE(181822)); const Value t275117 = get(t275116, NM(2444), SITE(181823)); if (t275117.none()) goto L275114; call(t275117, t275116, nullptr, uint32_t(0)); }); L275114: t275115; }); truthy(t275118) ? t275118 : Value(object()); });
return Value((less(({ const Value t275119 = get(c2_113544, NM(652), SITE(181824)); truthy(t275119) ? t275119 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t275120 = get(c2_113544, NM(2003), SITE(181825)); truthy(t275120) ? t275120 : Value(0.0); }), Value(380.0), 1)));
}
// load 168017
Value w19797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t275327 = ({ const Value t275326 = get(self, NM(1850), SITE(182109)); !truthy(t275326) ? t275326 : Value(!truthy(get(self, NM(1603), SITE(182110)))); }); !truthy(t275327) ? t275327 : Value(!truthy(get(self, NM(2977), SITE(182111)))); }))) {
(void)({ const Value t275332 = ({ const Value t275330 = ({ const Value t275328 = global(NM(3257), SITE(182112)); ({ const Value t275329[] = {G.ride_exports_4816}; invoke(t275328, NM(3258), SITE(182113), t275329, uint32_t(1)); }); }); ({ const Value t275331[] = {Value(function(w19798, "", 1, {self}, 2)), Value(function(w19799, "", 1, {self}, 2))}; invoke(t275330, NM(1340), SITE(182114), t275331, uint32_t(2)); }); }); set(self, NM(2977), t275332, SITE(182115)); t275332; });
}
return undefined;
}
// function 168354
Value w19822(const Call& c) { (void)c;   const Value o_113682 = c.fn->held_()[0];  Value q3_113683 = c[0]; Value i2_113684 = c[1]; 
return Value((std::fabs((num(q3_113683) - num(({ const Value t275934 = element(o_113682, i2_113684); !t275934.none() ? t275934 : Value((-1.0)); })))) > 0.004));
}
// need3 169018
Value f19902(Value L5_114101, double air_114105, Value x_113866) { 
return ({ const Value t277373 = L5_114101; ({ const Value t277374[] = {Value(function(w19903, "", 2, {Value(air_114105), x_113866}, 2)), Value((-air_114105))}; invoke(t277373, NM(132), SITE(184574), t277374, uint32_t(2)); }); });
}
// function 170072
Value w20003(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114556 = c.fn->held_()[0]; const Value c2_114559 = c.fn->held_()[1];  Value a2_114560 = c[0]; 
return ({ const Value t278436 = ({ const Value t278429 = G.LONG11_5632; ({ const Value t278430[] = {a2_114560}; invoke(t278429, NM(84), SITE(185525), t278430, uint32_t(1)); }); }); !truthy(t278436) ? t278436 : ({ const Value t278432 = ({ const Value t278431[] = {element(m3_114556, a2_114560)}; call(G.codes_5630, undefined, t278431, uint32_t(1)); }); ({ const Value t278433[] = {({ const Value t278434 = c2_114559; ({ const Value t278435[] = {Value(0.0), Value((-1.0))}; invoke(t278434, NM(74), SITE(185526), t278435, uint32_t(2)); }); })}; invoke(t278432, NM(443), SITE(185527), t278433, uint32_t(1)); }); }); });
}
// get 170091
Value w20010(const Call& c) { (void)c;      
return ({ const Value t278461 = ({ Value t278458; t278458 = ({ const Value t278459 = global(NM(2667), SITE(185542)); const Value t278460 = get(t278459, NM(4304), SITE(185543)); if (t278460.none()) goto L278457; call(t278460, t278459, nullptr, uint32_t(0)); }); L278457: t278458; }); truthy(t278461) ? t278461 : Value(array()); });
}
// no 170120
Value w20014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t278478 = self; invoke(t278478, NM(2176), SITE(185561), nullptr, uint32_t(0)); }))));
}
// hit 170389
Value w20048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114669 = c[0]; Value s2_114670 = c[1]; Value w_114671 = c[2]; Value t278837 = c[3]; if (t278837.undef()) t278837 = Value(0.0); Value after_114672 = t278837; 
(void)({ const Value t278838 = get(self, NM(1985), SITE(185889)); ({ const Value t278839[] = {made(SHAPE(2786), {({ Value t278840 = get(self, NM(807), SITE(185890)); add(t278840, Value((num(after_114672) / 1000.0))); }), ({ Value t278841 = get(self, NM(807), SITE(185891)); add(t278841, Value((num(add(after_114672, ms_114669)) / 1000.0))); }), s2_114670, w_114671})}; invoke(t278838, NM(2), SITE(185892), t278839, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1985), SITE(185893)), SITE(185894)), Value(12.0), 1)) {
(void)({ const Value t278842 = get(self, NM(1985), SITE(185895)); invoke(t278842, NM(224), SITE(185896), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171218
Value w20100(const Call& c) { (void)c;     Value b_114950 = c[0]; 
return get(b_114950, NM(85), SITE(186888));
}
// function 171225
Value w20102(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114941 = c.fn->held_()[0]; const double longest2_114939 = num(c.fn->held_()[1]);  Value b_114953 = c[0]; Value k_114954 = c[1]; 
return ({ const Value t279822 = self; ({ const Value t279823[] = {b_114953, element(taken2_114941, k_114954), Value(longest2_114939)}; invoke(t279822, NM(891), SITE(186890), t279823, uint32_t(3)); }); });
}
// met 171337
Value w20116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114987 = c[0]; Value b_114988 = c[1]; Value u_114989 = c[2]; Value side8_114990 = c[3]; Value fresh5_114991 = c[4]; 
({ const Value t279913 = self; const Value t279915 = get(t279913, NM(3203), SITE(187048)); const double t279916 = (num(t279915) + 1.0); set(t279913, NM(3203), Value(t279916), SITE(187049)); t279916; });
if ((!truthy(side8_114990) && !(less(get(a2_114987, NM(507), SITE(187050)), Value(0.0), 1) || less(get(b_114988, NM(507), SITE(187051)), Value(0.0), 1)))) {
{
Value q2_114996 = (({ Value t279917 = get(a2_114987, NM(103), SITE(187052)); less(t279917, get(b_114988, NM(103), SITE(187053)), 0); }) ? a2_114987 : b_114988); Value f3_114997 = (equal(q2_114996, a2_114987) ? b_114988 : a2_114987); Value z_114998 = get(self, NM(148), SITE(187054));
if (truthy(({ const Value t279918 = get(q2_114996, NM(3936), SITE(187055)); !truthy(t279918) ? t279918 : Value(!truthy(get(q2_114996, NM(143), SITE(187056)))); }))) {
{
if (!truthy(get(f3_114997, NM(3936), SITE(187057)))) {
({ const Value t279919 = z_114998; const Value t279921 = get(t279919, NM(670), SITE(187058)); const double t279922 = (num(t279921) + 1.0); set(t279919, NM(670), Value(t279922), SITE(187059)); t279922; });
} else {
if (truthy(get(f3_114997, NM(1077), SITE(187060)))) {
{
if (((std::fabs(({ Value t279923 = get(f3_114997, NM(8), SITE(187061)); (num(t279923) - num(get(self, NM(1173), SITE(187062)))); })) > 0.9) || (std::fabs(num(get(f3_114997, NM(866), SITE(187063)))) > 0.9))) {
({ const Value t279924 = z_114998; const Value t279926 = get(t279924, NM(460), SITE(187064)); const double t279927 = (num(t279926) + 1.0); set(t279924, NM(460), Value(t279927), SITE(187065)); t279927; });
} else {
{
({ const Value t279928 = z_114998; const Value t279930 = get(t279928, NM(2682), SITE(187066)); const double t279931 = (num(t279930) + 1.0); set(t279928, NM(2682), Value(t279931), SITE(187067)); t279931; });
if (less(u_114989, Value(1.5), 1)) {
({ const Value t279932 = z_114998; const Value t279934 = get(t279932, NM(203), SITE(187068)); const double t279935 = (num(t279934) + 1.0); set(t279932, NM(203), Value(t279935), SITE(187069)); t279935; });
}
}
}
}
} else {
if (truthy(get(q2_114996, NM(1077), SITE(187070)))) {
({ const Value t279936 = z_114998; const Value t279938 = get(t279936, NM(4330), SITE(187071)); const double t279939 = (num(t279938) + 1.0); set(t279936, NM(4330), Value(t279939), SITE(187072)); t279939; });
} else {
({ const Value t279940 = z_114998; const Value t279942 = get(t279940, NM(2211), SITE(187073)); const double t279943 = (num(t279942) + 1.0); set(t279940, NM(2211), Value(t279943), SITE(187074)); t279943; });
}
}
}
}
}
}
}
Value m3_114992 = (truthy(get(a2_114987, NM(1077), SITE(187076))) ? a2_114987 : (truthy(get(b_114988, NM(1077), SITE(187075))) ? b_114988 : null));
Value all6_114993 = ({ Value t279944 = get(a2_114987, NM(2011), SITE(187077)); add(t279944, get(b_114988, NM(2011), SITE(187078))); });
if (!truthy(get(b_114988, NM(3936), SITE(187079)))) {
(void)({ const Value t279945 = b_114988; const Value t279947 = get(t279945, NM(3811), SITE(187080)); const Value t279948 = add(t279947, Value((2.0 * Jpow(((num(u_114989) * num(get(a2_114987, NM(2011), SITE(187081)))) / num(all6_114993)), 2.0)))); set(t279945, NM(3811), t279948, SITE(187082)); t279948; });
}
if (!truthy(get(a2_114987, NM(3936), SITE(187083)))) {
(void)({ const Value t279949 = a2_114987; const Value t279951 = get(t279949, NM(3811), SITE(187084)); const Value t279952 = add(t279951, Value((2.0 * Jpow(((num(u_114989) * num(get(b_114988, NM(2011), SITE(187085)))) / num(all6_114993)), 2.0)))); set(t279949, NM(3811), t279952, SITE(187086)); t279952; });
}
if (truthy(get(a2_114987, NM(3936), SITE(187087)))) {
(void)({ const Value t279953 = u_114989; set(a2_114987, NM(1294), t279953, SITE(187088)); t279953; });
}
if (truthy(get(b_114988, NM(3936), SITE(187089)))) {
(void)({ const Value t279954 = u_114989; set(b_114988, NM(1294), t279954, SITE(187090)); t279954; });
}
if (!truthy(m3_114992)) {
return undefined;
}
Value o_114994 = (equal(m3_114992, a2_114987) ? b_114988 : a2_114987); Value h4_114995 = get(self, NM(860), SITE(187091));
if (truthy(fresh5_114991)) {
({ const Value t279955 = h4_114995; const Value t279957 = get(t279955, NM(126), SITE(187092)); const double t279958 = (num(t279957) + 1.0); set(t279955, NM(126), Value(t279958), SITE(187093)); t279958; });
}
if (truthy(({ const Value t279959 = get(o_114994, NM(2039), SITE(187094)); !truthy(t279959) ? t279959 : get(self, NM(2609), SITE(187095)); }))) {
(void)({ const Value t279960 = get(self, NM(2609), SITE(187096)); ({ const Value t279961[] = {self, m3_114992, o_114994, u_114989, side8_114990}; invoke(t279960, NM(860), SITE(187097), t279961, uint32_t(5)); }); });
}
if (less(u_114989, get(h4_114995, NM(3006), SITE(187098)), 3)) {
{
(void)({ const double t279962 = Jmax(num(u_114989), 0.05); set(h4_114995, NM(3006), Value(t279962), SITE(187099)); t279962; });
(void)({ const double t279964 = (truthy(side8_114990) ? Jsign(({ Value t279963 = get(o_114994, NM(8), SITE(187100)); (num(t279963) - num(get(m3_114992, NM(8), SITE(187101)))); })) : 0.0); set(h4_114995, NM(271), Value(t279964), SITE(187102)); t279964; });
(void)({ const Value t279965 = (truthy(get(o_114994, NM(3936), SITE(187104))) ? get(o_114994, NM(91), SITE(187103)) : G.NONE10_5693); set(h4_114995, NM(425), t279965, SITE(187105)); t279965; });
}
}
return undefined;
}
// act 172323
Value w20180(const Call& c) { (void)c;     Value x_115149 = c[0]; Value k_115150 = c[1]; 
(void)({ Value t280343 = get(x_115149, NM(116), SITE(187583)); ({ const double t280342 = (equal(k_115150, TX(3556)) ? 1.0 : 0.0); set(t280343, NM(2225), Value(t280342), SITE(187584)); t280342; }); });
return undefined;
}
// only 172360
Value w20191(const Call& c) { (void)c;     Value x_115159 = c[0]; 
return get(x_115159, NM(154), SITE(187587));
}
// only 172381
Value w20199(const Call& c) { (void)c;     Value x_115166 = c[0]; 
return Value(!truthy(get(x_115166, NM(154), SITE(187592))));
}
// tease 172384
Value w20200(const Call& c) { (void)c;      
return TX(15134);
}
// lines 172625
Value w20275(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15004), TX(577)}), listed({TX(2), TX(15440)}), listed({TX(2652), TX(15441), TX(6779)})});
}
// only 172641
Value w20281(const Call& c) { Globals& G = *now_; (void)c;     Value x_115238 = c[0]; 
return Value(!truthy(({ const Value t280397[] = {x_115238}; call(G.know_5716, undefined, t280397, uint32_t(1)); })));
}
// ask 172723
Value w20307(const Call& c) { (void)c;      
return listed({TX(15563), listed({listed({TX(3239), TX(15564), TX(15565)}), listed({TX(3238), TX(15566), TX(15567)}), listed({TX(2595), TX(15568), TX(15569)}), listed({TX(3059), TX(15570), TX(15571)})})});
}
// log 172912
Value w20351(const Call& c) { (void)c;     Value x_115313 = c[0]; Value k_115314 = c[1]; Value was_115315 = c[2]; 
return (truthy(was_115315) ? TX(15756) : TX(15757));
}
// then 172942
Value w20357(const Call& c) { (void)c;     Value x_115323 = c[0]; Value k_115324 = c[1]; 
return ({ Arr* t280475 = array(4); spread(t280475, (equal(k_115324, TX(14959)) ? listed({listed({TX(2651), TX(15799), TX(14980)})}) : listed({listed({TX(2651), TX(15800), TX(14980)})}))); t280475->push(listed({TX(248), TX(15768)})); t280475->push(listed({TX(14949), TX(15801), TX(15802)})); t280475->push(listed({TX(2), TX(15803), TX(15691)})); Value{t280475}; });
}
// free2 174654
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115788 = c[0]; 
(void)({ const Value t281205[] = {Value(((!truthy(get(s2_115788, NM(2255), SITE(188422))) && !truthy(get(s2_115788, NM(2222), SITE(188423)))) && !truthy(get(s2_115788, NM(159), SITE(188424))))), TX(16023)}; call(G.need2_5943, undefined, t281205, uint32_t(2)); });
return undefined;
}
// enter 175336
Value w20782(const Call& c) { (void)c;     Value s2_116028 = c[0]; Value key7_116029 = c[1]; Value ref_116030 = c[2]; Value t282258 = c[3]; if (t282258.undef()) t282258 = Value(0.0); Value cover3_116031 = t282258; 
(void)f5884(s2_116028, key7_116029, ref_116030, num(cover3_116031));
return undefined;
}
// next 175425
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116061 = c[0]; 
Value e_116062 = get(s2_116061, NM(2255), SITE(189303));
(void)({ const Value t282378[] = {Value(equal(({ Value t282380; t282380 = ({ const Value t282381 = e_116062; if (t282381.none()) goto L282379; get(t282381, NM(1913), SITE(189304)); }); L282379: t282380; }), TX(3307))), TX(16067)}; call(G.need2_5943, undefined, t282378, uint32_t(2)); });
(void)f5896(s2_116061);
return undefined;
}
// u 175520
Value f20821(double k_116112, Value s2_116107, Value day17_116110, Value id_116108) { Globals& G = *now_; 
return ({ const Value t282462[] = {({ const Value t282463 = get(s2_116107, NM(516), SITE(189381)); truthy(t282463) ? t282463 : Value(1.0); }), add(day17_116110, Value((400.0 * num(get(s2_116107, NM(652), SITE(189382)))))), Value(double(i32(num(id_116108)) | i32(0.0))), Value(k_116112)}; call(G.hash_268, undefined, t282462, uint32_t(4)); });
}
// oneIn 176139
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value p_116161 = c[0]; 
double n3_116162 = Jmax(2.0, Jround((1.0 / num(p_116161))));
return glue({TX(16258), ({ const Value t282566 = element(G.WORD2_5985, n3_116162); truthy(t282566) ? t282566 : ((n3_116162 < 18.0) ? TX(16259) : ((n3_116162 < 30.0) ? TX(16260) : TX(3605))); })});
}
// function 176695
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116319 = c[0]; 
return ({ const Value t283210[] = {q2_116319}; call(G.sec5_5758, undefined, t283210, uint32_t(1)); });
}
// function 176806
Value w21004(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116470 = c.fn->held_()[0];  Value f3_116482 = c[0]; 
return get(({ const Value t283980[] = {f3_116482, get(c2_116470, NM(532), SITE(190939))}; call(G.faultOf_5799, undefined, t283980, uint32_t(2)); }), NM(91), SITE(190940));
}
// function 176880
Value w21045(const Call& c) { (void)c;      
return Value(0.0);
}
// lampOf 177295
Value w21116(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6053;
}
// plan 177933
Value w21172(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8381;
}
// function 178359
Value w21211(const Call& c) { (void)c;   const Value c2_116991 = c.fn->held_()[0];  Value p_116992 = c[0]; 
return ({ Value t285416 = get(c2_116991, NM(174), SITE(192581)); f6114(p_116992, t285416, get(c2_116991, NM(103), SITE(192582))); });
}
// DIM 178508
Value w21247(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6110;
}
// things 179749
Value w21467(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6228;
}
// function 181095
Value w21610(const Call& c) { (void)c;     const Value t287632 = listOf(c[0]); Value t_117837 = element(t287632, 0.0); Value q2_117838 = element(t287632, 2.0); 
return listed({t_117837, TX(4645), q2_117838});
}
// function 181169
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117887 = c[0]; 
const Value t287773 = c2_117887; needObject(t287773); Value P15_117888 = get(t287773, NM(892), SITE(194332)); Value w_117889 = ({ const Value t287774[] = {TX(3155), get(P15_117888, NM(690), SITE(194333))}; construct(G.Way2_6083, t287774, uint32_t(2)); });
(void)({ const Value t287789 = ({ const Value t287787 = ({ const Value t287785 = ({ const Value t287783 = ({ const Value t287781 = ({ const Value t287779 = ({ const Value t287777 = ({ const Value t287775 = w_117889; ({ const Value t287776[] = {Value(1.0)}; invoke(t287775, NM(169), SITE(194334), t287776, uint32_t(1)); }); }); ({ const Value t287778[] = {TX(1385), Value(3.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287777, NM(1140), SITE(194335), t287778, uint32_t(3)); }); }); ({ const Value t287780[] = {TX(1446), Value(1.6)}; invoke(t287779, NM(1140), SITE(194336), t287780, uint32_t(2)); }); }); ({ const Value t287782[] = {TX(1385), Value(2.6), made(SHAPE(2967), {TX(4621), TX(4378), made(SHAPE(1065), {Value(0.6)})})}; invoke(t287781, NM(1140), SITE(194337), t287782, uint32_t(3)); }); }); ({ const Value t287784[] = {TX(1386), Value(1.4)}; invoke(t287783, NM(1140), SITE(194338), t287784, uint32_t(2)); }); }); ({ const Value t287786[] = {TX(1385), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287785, NM(1140), SITE(194339), t287786, uint32_t(3)); }); }); ({ const Value t287788[] = {TX(1265), Value(1.4)}; invoke(t287787, NM(1140), SITE(194340), t287788, uint32_t(2)); }); }); invoke(t287789, NM(101), SITE(194341), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117889, NM(174), SITE(194342)), Value(array()), Value(array()), Value(function(w21628, "at", 1, {w_117889, P15_117888}, 2))});
}
// function 181241
Value w21652(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117950 = c.fn->held_()[0];  Value c2_117952 = c[0]; 
return (truthy(get(get(c2_117952, NM(892), SITE(194478)), NM(143), SITE(194479))) ? ({ const Value t287994 = get(G.STORIES2_6234, NM(1905), SITE(194477)); const Value t287995 = element(t287994, Value(1.0)); ({ const Value t287996[] = {c2_117952}; call(t287995, t287994, t287996, uint32_t(1)); }); }) : ({ const Value t287997[] = {c2_117952}; call(f3_117950, undefined, t287997, uint32_t(1)); }));
}
// state 181548
Value w21696(const Call& c) { (void)c;     Value shop2_118044 = c[0]; Value s2_118045 = c[1]; 
return made(SHAPE(2973), {Value(1.0)});
}
// function 181631
Value w21711(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118089 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_118092 = c[0]; 
(void)({ const Value t288433 = p_118092; ({ const Value t288434[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t288435 = listed({TX(4448), TX(1837), TX(4162), TX(4449), TX(1944)}); element(t288435, Jmod(num(n3_118089->v), 5.0)); }), G.INK14_6241, Value(0.06)}; invoke(t288433, NM(61), SITE(194741), t288434, uint32_t(7)); }); });
(void)({ const Value t288436 = p_118092; ({ const Value t288437[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t288438 = listed({TX(4450), TX(4451), TX(4144)}); element(t288438, Jmod(num(n3_118089->v), 3.0)); }), G.INK14_6241, Value(0.01)}; invoke(t288436, NM(171), SITE(194742), t288437, uint32_t(6)); }); });
(void)({ const Value t288439 = p_118092; ({ const Value t288440[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t288441 = listed({TX(6533), TX(17199), TX(4625)}); element(t288441, Jmod(num(n3_118089->v), 3.0)); }), Value(0.06)}; invoke(t288439, NM(275), SITE(194743), t288440, uint32_t(7)); }); });
if (equal(n3_118089->v, Value(4.0))) {
(void)({ const Value t288442 = p_118092; ({ const Value t288443[] = {Value(0.02), Value(0.54), Value(function(w21712, "", 1, {}, 2))}; invoke(t288442, NM(638), SITE(194744), t288443, uint32_t(3)); }); });
}
return undefined;
}
// tyre4 181710
Value f21724(double x_118139, Value y_118140, double l_118141, Value p_118135) { Globals& G = *now_; if (missing(l_118141)) l_118141 = 1.0; 
(void)({ const Value t288583 = p_118135; ({ const Value t288584[] = {Value((x_118139 - (l_118141 / 2.0))), y_118140, Value(l_118141), Value(0.3), TX(1916), G.INK14_6241, Value(0.05)}; invoke(t288583, NM(61), SITE(194826), t288584, uint32_t(7)); }); });
{ double a2_118142 = (((-l_118141) / 2.0) + 0.06);
for (; (a2_118142 < ((l_118141 / 2.0) - 0.04)); (void)(a2_118142 = (a2_118142 + 0.09))) {
(void)({ const Value t288586 = p_118135; ({ const Value t288587[] = {listed({listed({Value((x_118139 + a2_118142)), add(y_118140, Value(0.03))}), listed({Value((x_118139 + a2_118142)), add(y_118140, Value(0.27))})}), TX(17218), Value(0.02)}; invoke(t288586, NM(117), SITE(194827), t288587, uint32_t(3)); }); });
} }
return undefined;
}
// function 181783
Value w21742(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118201 = c[0]; 
(void)({ const Value t288695 = p2_118201; ({ const Value t288696[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t288695, NM(61), SITE(194877), t288696, uint32_t(7)); }); });
return undefined;
}
// function 182388
Value w21796(const Call& c) { (void)c;   const Value c2_118323 = c.fn->held_()[0];  Value n3_118324 = c[0]; 
return ({ const Value t288924[] = {({ const Value t288925 = c2_118323; ({ const Value t288926[] = {n3_118324, add(n3_118324, Value(2.0))}; invoke(t288925, NM(74), SITE(195005), t288926, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(195004)), undefined, t288924, uint32_t(2)); });
}
// side7 182665
Value w21806(const Call& c) { (void)c;     Value G23_118370 = c[0]; 
return Value((truthy(get(G23_118370, NM(148), SITE(195050))) ? (-1.0) : 1.0));
}
// function 183361
Value w21856(const Call& c) { (void)c;     Value c2_118486 = c[0]; 
return ({ const Value t289172 = get(get(c2_118486, NM(678), SITE(195190)), NM(1146), SITE(195191)); !truthy(t289172) ? t289172 : Value(less(get(get(c2_118486, NM(678), SITE(195192)), NM(85), SITE(195193)), Value(5.0), 0)); });
}
// function 184135
Value w22009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118881 = c[0]; 
return ({ const bool t290260 = !truthy(({ const Value t290256 = get(self, NM(2269), SITE(196114)); ({ const Value t290257[] = {k_118881}; invoke(t290256, NM(84), SITE(196115), t290257, uint32_t(1)); }); })); !t290260 ? Value(t290260) : ({ const Value t290258 = get(self, NM(2269), SITE(196116)); ({ const Value t290259[] = {k_118881}; invoke(t290258, NM(307), SITE(196117), t290259, uint32_t(1)); }); }); });
}
// function 184176
Value w22017(const Call& c) { (void)c;   Box* top3_118898 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118906 = c[0]; 
return Value(less(s2_118906, Value((num(top3_118898->v) * 0.0251)), 1));
}
// function 184456
Value w22043(const Call& c) { (void)c;     Value id_118995 = c[0]; Value n3_118996 = c[1]; 
return made(SHAPE(3020), {id_118995, Value((truthy(n3_118996) ? 38.0 : 8.5))});
}
// function 185080
Value w22161(const Call& c) { (void)c;   const Value id_119331 = c.fn->held_()[0];  Value q2_119338 = c[0]; 
return Value(({ Value t291973 = get(q2_119338, NM(80), SITE(197824)); equal(t291973, ({ const Value t291972[] = {id_119331}; call(global(NM(414), SITE(197825)), undefined, t291972, uint32_t(1)); })); }));
}
// hem 186098
double f22333(Value a2_119797, Value u_119790) { 
return ({ double t293073 = ({ double t293070 = (0.2 + (0.035 * std::sin((num(a2_119797) * 5.1)))); (t293070 + (0.02 * std::sin(((num(a2_119797) * 11.0) + 1.0)))); }); (t293073 + ({ double t293072 = (0.05 * std::sin(({ double t293071 = (num(u_119790) * 9.0); (t293071 + (num(a2_119797) * 2.0)); }))); (t293072 * Jmin(1.0, (num(u_119790) * 6.0))); })); });
}
// function 186684
Value w22407(const Call& c) { (void)c;     Value t_120144 = c[0]; Value n3_120145 = c[1]; 
return listed({listed({Value((num(t_120144) - 0.45)), TX(1143), Value((-3.0)), Value((0.3 + (num(n3_120145) * 0.1))), Value(0.0)}), listed({t_120144, TX(1668), Value((-3.0)), Value((0.15 + (num(n3_120145) * 0.16))), Value(0.6)})});
}
// function 186795
Value w22424(const Call& c) { (void)c;      
return Value(0.0);
}
// settle 186954
Value w22438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294279 = ({ const Value t294278 = self; invoke(t294278, NM(809), SITE(199475), nullptr, uint32_t(0)); }); set(self, NM(1464), t294279, SITE(199476)); t294279; });
(void)({ const double t294280 = 1.0; set(get(self, NM(446), SITE(199477)), NM(845), Value(t294280), SITE(199478)); t294280; });
for (Walk t294281(listed({TX(3346), TX(3344), TX(3345)})); t294281.next();) { Value k_120219 = t294281.now();
(void)({ Value t294283 = get(self, NM(4016), SITE(199480)); ({ const double t294282 = (equal(k_120219, get(self, NM(220), SITE(199479))) ? 1.0 : 0.0); put(t294283, k_120219, Value(t294282)); t294282; }); });
}
(void)({ const Value t294284 = self; ({ const Value t294285[] = {Value(true)}; invoke(t294284, NM(4469), SITE(199481), t294285, uint32_t(1)); }); });
return undefined;
}
// function 187020
Value w22445(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_120240 = c.fn->held_()[0]; const bool low9_120232 = truthy(c.fn->held_()[1]); const double l_120236 = num(c.fn->held_()[2]); const double col_120239 = num(c.fn->held_()[3]); const Value h4_120230 = c.fn->held_()[4]; const double foot8_120241 = num(c.fn->held_()[5]);  Value id_120251 = c[0]; Value i_120252 = c[1]; 
Value s2_120253 = get(element(get(self, NM(4457), SITE(199596)), id_120251), NM(22), SITE(199597)); double y02_120254 = (num(get(L5_120240, NM(13), SITE(199598))) - (low9_120232 ? 2.0 : 8.0));
(void)({ const Value t294369 = global(NM(50), SITE(199599)); ({ const Value t294370[] = {s2_120253, made(SHAPE(3075), {add(Value(((l_120236 + (num(i_120252) * col_120239)) + 3.0)), TX(8)), add(Value((col_120239 - 6.0)), TX(8)), add(Value(y02_120254), TX(8)), add(Value((((num(h4_120230) - foot8_120241) - y02_120254) - 2.0)), TX(8))})}; invoke(t294369, NM(55), SITE(199600), t294370, uint32_t(2)); }); });
return undefined;
}
// text 187843
Value w22551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120758 = c[0]; Value s2_120759 = c[1]; Value a2_120760 = c[2]; Value b_120761 = c[3]; Value size2_120762 = c[4]; Value w_120763 = c[5]; Value col_120764 = c[6]; Value t295530 = c[7]; if (t295530.undef()) t295530 = Value(600.0); Value bold_120765 = t295530; 
Value x_120766 = get(p_120758, NM(7), SITE(200551));
(void)({ const Value t295531 = glue({bold_120765, TX(12071)}); set(x_120766, NM(26), t295531, SITE(200552)); t295531; });
double wide4_120767 = ((num(get(({ const Value t295532 = x_120766; ({ const Value t295533[] = {s2_120759}; invoke(t295532, NM(28), SITE(200553), t295533, uint32_t(1)); }); }), NM(29), SITE(200554))) / 20.0) * num(size2_120762));
(void)({ const Value t295534 = p_120758; ({ const Value t295535[] = {s2_120759, a2_120760, b_120761, (less(Value(wide4_120767), w_120763, 1) ? Value(((num(size2_120762) * num(w_120763)) / wide4_120767)) : size2_120762), col_120764, TX(11), bold_120765}; invoke(t295534, NM(174), SITE(200555), t295535, uint32_t(7)); }); });
return undefined;
}
// bar3 188606
Value w22654(const Call& c) { (void)c;     Value p_121233 = c[0]; Value w_121234 = c[1]; Value y02_121235 = c[2]; 
(void)({ const Value t296684 = p_121233; ({ const Value t296685[] = {Value((-0.1)), Value((num(y02_121235) - 0.1)), add(w_121234, Value(0.2)), Value(((0.99 - num(y02_121235)) + 0.06)), ({ const Value t296686 = p_121233; ({ const Value t296687[] = {Value(0.0), y02_121235, Value(0.0), Value(0.95), listed({Value(0.0), TX(17871)}), listed({Value(1.0), TX(17872)})}; invoke(t296686, NM(127), SITE(201272), t296687, uint32_t(6)); }); }), Value(0.0)}; invoke(t296684, NM(61), SITE(201273), t296685, uint32_t(6)); }); });
{ double a2_121236 = 0.5;
for (; less(Value(a2_121236), w_121234, 0); (void)(a2_121236 = (a2_121236 + 0.72))) {
(void)({ const Value t296689 = p_121233; ({ const Value t296690[] = {listed({listed({Value(a2_121236), y02_121235}), listed({Value(a2_121236), Value(0.93)})}), TX(17873), Value(0.012)}; invoke(t296689, NM(117), SITE(201274), t296690, uint32_t(3)); }); });
} }
(void)({ const Value t296691 = p_121233; ({ const Value t296692[] = {Value((-0.1)), Value(0.93), add(w_121234, Value(0.2)), Value(0.06), ({ const Value t296693 = p_121233; ({ const Value t296694[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17874)}), listed({Value(1.0), TX(17875)})}; invoke(t296693, NM(127), SITE(201275), t296694, uint32_t(6)); }); })}; invoke(t296691, NM(61), SITE(201276), t296692, uint32_t(5)); }); });
return undefined;
}
// function 189240
Value w22753(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121519 = c[0]; 
(void)({ const Value t297444[] = {p3_121519, made(SHAPE(1035), {TX(17969)})}; call(G.drum_2468, undefined, t297444, uint32_t(2)); });
(void)({ const Value t297445 = p3_121519; ({ const Value t297446[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17970), G.INK21_6567, Value(0.01)}; invoke(t297445, NM(61), SITE(201593), t297446, uint32_t(7)); }); });
(void)({ const Value t297447 = p3_121519; ({ const Value t297448[] = {TX(17971), TX(12076), G.INK21_6567, Value(0.008)}; invoke(t297447, NM(473), SITE(201594), t297448, uint32_t(4)); }); });
(void)({ const Value t297449 = p3_121519; ({ const Value t297450[] = {Value(0.255), Value(0.465), Value(0.011), TX(17914), Value(0.0)}; invoke(t297449, NM(171), SITE(201595), t297450, uint32_t(5)); }); });
(void)({ const Value t297451 = p3_121519; ({ const Value t297452[] = {Value(0.325), Value(0.465), Value(0.011), TX(17914), Value(0.0)}; invoke(t297451, NM(171), SITE(201596), t297452, uint32_t(5)); }); });
(void)({ const Value t297453 = p3_121519; ({ const Value t297454[] = {Value(0.29), Value(0.37), Value(0.014), TX(1916), Value(0.0)}; invoke(t297453, NM(171), SITE(201597), t297454, uint32_t(5)); }); });
return undefined;
}
// live 189260
Value w22755(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121520 = c.fn->held_()[0];  Value p_121521 = c[0]; Value t_121522 = c[1]; 
double a2_121523 = 3.9;
bool up6_121524 = (less(t_121522, Value(3.8), 1) && less(t_121522, Value(7.4), 0)); bool big4_121525 = less(({ const Value t297455[] = {get(q2_121520, NM(1077), SITE(201598))}; call(G.long3_6579, undefined, t297455, uint32_t(1)); }), Value(6.0), 1);
if (big4_121525) {
(void)f22756(q2_121520, p_121521, a2_121523);
}
(void)({ const Value t297456 = p_121521; ({ const Value t297457[] = {Value((big4_121525 ? 4.7 : ({ double t297460 = (a2_121523 + (num(({ const Value t297458[] = {get(q2_121520, NM(1077), SITE(201599))}; call(G.long3_6579, undefined, t297458, uint32_t(1)); })) / 2.0)); (t297460 - (less(({ const Value t297459[] = {get(q2_121520, NM(1077), SITE(201600))}; call(G.long3_6579, undefined, t297459, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22757, "", 1, {t_121522, Value(up6_121524)}, 2))}; invoke(t297456, NM(638), SITE(201601), t297457, uint32_t(3)); }); });
if (!big4_121525) {
(void)f22756(q2_121520, p_121521, a2_121523);
}
return undefined;
}
// function 189568
Value w22809(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121665 = c[0]; 
(void)({ const Value t297919 = p2_121665; ({ const Value t297920[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18046), G.INK21_6567, Value(0.01)}; invoke(t297919, NM(61), SITE(201749), t297920, uint32_t(7)); }); });
(void)({ const Value t297921 = p2_121665; ({ const Value t297922[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297921, NM(61), SITE(201750), t297922, uint32_t(7)); }); });
return undefined;
}
// strip3 190465
Value w22929(const Call& c) { Globals& G = *now_; (void)c;     Value p_122085 = c[0]; Value w_122086 = c[1]; Value h4_122087 = c[2]; Value t298857 = c[3]; if (t298857.undef()) t298857 = Value(object()); Value o_122088 = t298857; 
(void)({ Arr* t298858 = array(4); t298858->push(p_122085); t298858->push(w_122086); t298858->push(h4_122087); spread(t298858, ({ const Value t298859 = get(o_122088, NM(544), SITE(202266)); truthy(t298859) ? t298859 : listed({TX(18196), TX(18197)}); })); const Value t298858r = call(G.night10_6586, undefined, t298858->a, uint32_t(t298858->n)); keep(t298858); t298858r; });
if (truthy(get(o_122088, NM(2525), SITE(202267)))) {
(void)({ const Value t298860[] = {p_122085, w_122086, h4_122087, Value(1.6)}; call(G.stars_6634, undefined, t298860, uint32_t(4)); });
}
if (truthy(get(o_122088, NM(551), SITE(202268)))) {
{
(void)({ const Value t298861[] = {p_122085, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6633, undefined, t298861, uint32_t(4)); });
(void)({ const Value t298862[] = {p_122085, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6633, undefined, t298862, uint32_t(5)); });
}
}
(void)({ Arr* t298863 = array(4); t298863->push(p_122085); t298863->push(w_122086); t298863->push(Value(0.72)); spread(t298863, ({ const Value t298864 = get(o_122088, NM(2528), SITE(202269)); truthy(t298864) ? t298864 : Value(array()); })); const Value t298863r = call(G.hills4_6631, undefined, t298863->a, uint32_t(t298863->n)); keep(t298863); t298863r; });
(void)({ const Value t298865[] = {p_122085, w_122086, Value(0.62), get(o_122088, NM(475), SITE(202270))}; call(G.trees2_6632, undefined, t298865, uint32_t(4)); });
(void)({ const Value t298866 = p_122085; ({ const Value t298867[] = {Value((-0.1)), Value(0.3), add(w_122086, Value(0.2)), Value(0.36), ({ const Value t298868 = get(o_122088, NM(57), SITE(202271)); truthy(t298868) ? t298868 : TX(17858); }), Value(0.0)}; invoke(t298866, NM(61), SITE(202272), t298867, uint32_t(6)); }); });
if (({ Value t298869 = get(o_122088, NM(2526), SITE(202273)); !equal(t298869, ({ 0.0; undefined; })); })) {
(void)({ const Value t298870[] = {p_122085, get(o_122088, NM(2526), SITE(202274)), Value(0.55), ({ const Value t298871 = get(o_122088, NM(2527), SITE(202275)); truthy(t298871) ? t298871 : Value(0.3); }), made(SHAPE(3134), {get(o_122088, NM(66), SITE(202276)), get(o_122088, NM(507), SITE(202277))})}; call(G.tower5_6642, undefined, t298870, uint32_t(5)); });
}
(void)({ const Value t298872[] = {p_122085, w_122086, ({ const Value t298873 = get(o_122088, NM(670), SITE(202278)); truthy(t298873) ? t298873 : TX(18198); }), Value(0.42)}; call(G.tarmac2_6588, undefined, t298872, uint32_t(4)); });
(void)({ const Value t298874 = p_122085; ({ const Value t298875[] = {Value((-0.1)), Value(0.4), add(w_122086, Value(0.2)), Value(0.03), TX(18199), Value(0.0)}; invoke(t298874, NM(61), SITE(202279), t298875, uint32_t(6)); }); });
return undefined;
}
// function 190589
Value w22949(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122135 = c[0]; 
(void)({ const Value t299011 = p2_122135; ({ const Value t299012[] = {Value(0.0), Value(0.0), Value(0.085), TX(17743), G.INK22_6622, Value(0.002)}; invoke(t299011, NM(171), SITE(202344), t299012, uint32_t(6)); }); });
(void)({ const Value t299013 = p2_122135; ({ const Value t299014[] = {Value(0.0), Value(0.0), Value(0.068), TX(17879), G.INK22_6622, Value(0.001)}; invoke(t299013, NM(171), SITE(202345), t299014, uint32_t(6)); }); });
(void)({ const Value t299015 = p2_122135; ({ const Value t299016[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4786), G.INK22_6622, Value(0.002)}; invoke(t299015, NM(61), SITE(202346), t299016, uint32_t(7)); }); });
(void)({ const Value t299017 = p2_122135; ({ const Value t299018[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17460), Value(0.0)}; invoke(t299017, NM(61), SITE(202347), t299018, uint32_t(6)); }); });
return undefined;
}
// back 190848
Value w22999(const Call& c) { Globals& G = *now_; (void)c;     Value p_122235 = c[0]; Value w_122236 = c[1]; Value h4_122237 = c[2]; 
(void)({ const Value t299380 = p_122235; ({ const Value t299381[] = {Value((-0.1)), Value(0.0), add(w_122236, Value(0.2)), add(h4_122237, Value(0.2)), ({ const Value t299382 = p_122235; ({ const Value t299383[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18297)}), listed({Value(1.0), TX(18298)})}; invoke(t299382, NM(127), SITE(202495), t299383, uint32_t(6)); }); }), Value(0.0)}; invoke(t299380, NM(61), SITE(202496), t299381, uint32_t(6)); }); });
(void)({ const Value t299384 = p_122235; ({ const Value t299385[] = {Value((-0.1)), Value(0.0), add(w_122236, Value(0.2)), Value(0.82), TX(18299), Value(0.0)}; invoke(t299384, NM(61), SITE(202497), t299385, uint32_t(6)); }); });
(void)({ const Value t299386 = p_122235; ({ const Value t299387[] = {Value((-0.1)), Value(0.8), add(w_122236, Value(0.2)), Value(0.05), TX(18300)}; invoke(t299386, NM(61), SITE(202498), t299387, uint32_t(5)); }); });
(void)({ const Value t299388 = p_122235; ({ const Value t299389[] = {glue({TX(18301), Value((num(w_122236) / 2.0)), TX(18302), add(w_122236, Value(0.1)), TX(18303)}), TX(17279)}; invoke(t299388, NM(473), SITE(202499), t299389, uint32_t(2)); }); });
for (Walk t299390(listed({Value(0.18), Value(1.42), Value(2.66)})); t299390.next();) { Value a2_122238 = t299390.now();
{
(void)({ const Value t299391 = p_122235; ({ const Value t299392[] = {a2_122238, Value(1.12), Value(1.08), Value(0.78), ({ const Value t299393 = p_122235; ({ const Value t299394[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18304)}), listed({Value(0.35), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t299393, NM(127), SITE(202500), t299394, uint32_t(7)); }); }), TX(18300), Value(0.08), Value(0.05)}; invoke(t299391, NM(61), SITE(202501), t299392, uint32_t(8)); }); });
(void)({ const Value t299395 = p_122235; ({ const Value t299396[] = {listed({listed({a2_122238, Value(1.9)}), listed({add(a2_122238, Value(0.22)), Value(1.9)}), listed({add(a2_122238, Value(0.1)), Value(1.12)}), listed({a2_122238, Value(1.12)})}), TX(18307)}; invoke(t299395, NM(124), SITE(202502), t299396, uint32_t(2)); }); });
}
}
(void)({ const Value t299397 = p_122235; ({ const Value t299398[] = {Value((-0.1)), Value((-2.0)), add(w_122236, Value(0.2)), Value(2.02), ({ const Value t299399 = p_122235; ({ const Value t299400[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18308)}), listed({Value(1.0), TX(18309)})}; invoke(t299399, NM(127), SITE(202503), t299400, uint32_t(6)); }); }), Value(0.0)}; invoke(t299397, NM(61), SITE(202504), t299398, uint32_t(6)); }); });
(void)({ const Value t299401 = p_122235; ({ const Value t299402[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17460), G.INK22_6622, Value(0.03)}; invoke(t299401, NM(61), SITE(202505), t299402, uint32_t(7)); }); });
(void)({ const Value t299403 = p_122235; ({ const Value t299404[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18310), G.INK22_6622, Value(0.02)}; invoke(t299403, NM(61), SITE(202506), t299404, uint32_t(7)); }); });
(void)({ const Value t299405 = p_122235; ({ const Value t299406[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t299405, NM(61), SITE(202507), t299406, uint32_t(6)); }); });
(void)({ const Value t299407 = p_122235; ({ const Value t299408[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t299407, NM(496), SITE(202508), t299408, uint32_t(3)); }); });
(void)({ const Value t299409 = p_122235; ({ const Value t299410[] = {Value(3.82), Value(0.86), Value(function(w23000, "", 1, {}, 2))}; invoke(t299409, NM(638), SITE(202509), t299410, uint32_t(3)); }); });
(void)({ const Value t299411 = p_122235; ({ const Value t299412[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18166)}; invoke(t299411, NM(61), SITE(202510), t299412, uint32_t(5)); }); });
(void)({ const Value t299413 = p_122235; ({ const Value t299414[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18311), Value(0.0)}; invoke(t299413, NM(61), SITE(202511), t299414, uint32_t(6)); }); });
{ double r4_122240 = 0.0;
for (; (r4_122240 < 2.0); (r4_122240 = (r4_122240 + 1.0))) {
{ double i_122241 = 0.0;
for (; (i_122241 < 6.0); (i_122241 = (i_122241 + 1.0))) {
{
(void)({ const Value t299417 = p_122235; ({ const Value t299418[] = {Value((0.4 + (i_122241 * 0.068))), Value((2.13 + (r4_122240 * 0.06))), Value((0.018 + (truthy(({ const double t299419 = r4_122240; !truthy(t299419) ? Value(t299419) : Value((i_122241 == 3.0)); })) ? 0.006 : 0.0))), TX(16985), Value(0.0)}; invoke(t299417, NM(171), SITE(202512), t299418, uint32_t(5)); }); });
(void)({ const Value t299420 = p_122235; ({ const Value t299421[] = {Value((0.38 + (i_122241 * 0.068))), Value((2.05 + (r4_122240 * 0.06))), Value(0.04), Value(0.065), ({ Value t299423 = listed({TX(17854), TX(18312), TX(18313), TX(18173)}); element(t299423, Jmod(({ double t299422 = i_122241; (t299422 + r4_122240); }), 4.0)); }), Value(0.0)}; invoke(t299420, NM(61), SITE(202513), t299421, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t299424 = p_122235; ({ const Value t299425[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4033), Value(0.006)}; invoke(t299424, NM(117), SITE(202514), t299425, uint32_t(3)); }); });
(void)({ const Value t299426 = p_122235; ({ const Value t299427[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4033), Value(0.005)}; invoke(t299426, NM(171), SITE(202515), t299427, uint32_t(6)); }); });
(void)({ const Value t299428 = p_122235; ({ const Value t299429[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17879)}; invoke(t299428, NM(61), SITE(202516), t299429, uint32_t(5)); }); });
{ double i_122242 = 0.0;
for (; (i_122242 < 26.0); (i_122242 = (i_122242 + 1.0))) {
(void)({ const Value t299431 = p_122235; ({ const Value t299432[] = {Value((1.0 + (i_122242 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t299433[] = {Value(i_122242), Value(2.0)}; call(G.hash_268, undefined, t299433, uint32_t(2)); }))))), ({ Value t299435 = listed({TX(4470), TX(17854), TX(17395), TX(18289)}); element(t299435, double(i32((num(({ const Value t299434[] = {Value(i_122242), Value(5.0)}; call(G.hash_268, undefined, t299434, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6622, Value(0.004)}; invoke(t299431, NM(61), SITE(202517), t299432, uint32_t(7)); }); });
} }
for (Walk t299436(listed({Value(0.75), Value(2.6)})); t299436.next();) { Value a2_122243 = t299436.now();
{
(void)({ const Value t299437 = p_122235; ({ const Value t299438[] = {Value((num(a2_122243) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17854), G.INK22_6622, Value(0.03)}; invoke(t299437, NM(61), SITE(202518), t299438, uint32_t(7)); }); });
(void)({ const Value t299439 = p_122235; ({ const Value t299440[] = {add(a2_122243, Value((less(a2_122243, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17854), G.INK22_6622, Value(0.04)}; invoke(t299439, NM(61), SITE(202519), t299440, uint32_t(7)); }); });
}
}
(void)({ const Value t299441[] = {p_122235, Value(1.22), Value(0.92), Value(0.72), TX(1843)}; call(G.table9_6648, undefined, t299441, uint32_t(5)); });
for (Walk t299442(listed({Value(1.42), Value(1.98)})); t299442.next();) { Value a2_122244 = t299442.now();
(void)({ const Value t299443 = p_122235; ({ const Value t299444[] = {a2_122244, Value(0.72), Value(function(w23001, "", 1, {a2_122244}, 2))}; invoke(t299443, NM(638), SITE(202520), t299444, uint32_t(3)); }); });
}
(void)({ const Value t299445 = p_122235; ({ const Value t299446[] = {Value(1.7), Value(0.72), Value(function(w23002, "", 1, {}, 2))}; invoke(t299445, NM(638), SITE(202521), t299446, uint32_t(3)); }); });
return undefined;
}
// over 191367
Value w23083(const Call& c) { (void)c;     Value p_122451 = c[0]; 
for (Walk t300099(listed({Value(2.6), Value(5.0)})); t300099.next();) { Value a2_122452 = t300099.now();
{
(void)({ const Value t300100 = p_122451; ({ const Value t300101[] = {listed({listed({a2_122452, Value(5.0)}), listed({a2_122452, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t300100, NM(117), SITE(202797), t300101, uint32_t(3)); }); });
(void)({ const Value t300102 = p_122451; ({ const Value t300103[] = {listed({listed({Value((num(a2_122452) - 0.25)), Value(2.48)}), listed({add(a2_122452, Value(0.25)), Value(2.48)}), listed({add(a2_122452, Value(0.11)), Value(2.66)}), listed({Value((num(a2_122452) - 0.11)), Value(2.66)})}), TX(17435)}; invoke(t300102, NM(124), SITE(202798), t300103, uint32_t(2)); }); });
(void)({ const Value t300104 = p_122451; ({ const Value t300105[] = {a2_122452, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t300104, NM(470), SITE(202799), t300105, uint32_t(5)); }); });
}
}
return undefined;
}
// function 192416
Value w23292(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_123105 = c.fn->held_()[0]; const Value W9_123108 = c.fn->held_()[1]; const double h4_123112 = num(c.fn->held_()[2]);  Value p2_123115 = c[0]; 
return ({ const Value t301690 = E2_123105; ({ const Value t301691[] = {p2_123115, W9_123108, Value(h4_123112), self}; invoke(t301690, NM(158), SITE(203645), t301691, uint32_t(4)); }); });
}
// road6 193067
Value w23401(const Call& c) { Globals& G = *now_; (void)c;     Value p_123486 = c[0]; Value w_123487 = c[1]; Value o_123488 = c[2]; 
(void)({ const Value t302746[] = {p_123486, w_123487, (equal(get(o_123488, NM(633), SITE(204560)), Value(6.0)) ? TX(17899) : ((equal(get(o_123488, NM(104), SITE(204558)), TX(487)) || equal(get(o_123488, NM(104), SITE(204559)), TX(48))) ? TX(18837) : TX(18838))), Value(G.FAR16_6711)}; call(G.tarmac2_6588, undefined, t302746, uint32_t(4)); });
(void)({ const Value t302747 = p_123486; ({ const Value t302748[] = {Value((-0.1)), Value((G.FAR16_6711 - 0.025)), add(w_123487, Value(0.2)), Value(0.03), TX(18839), Value(0.0)}; invoke(t302747, NM(61), SITE(204561), t302748, uint32_t(6)); }); });
{ double a2_123489 = 0.2;
for (; less(Value(a2_123489), w_123487, 0); (void)(a2_123489 = (a2_123489 + 1.5))) {
(void)({ const Value t302750 = p_123486; ({ const Value t302751[] = {Value(a2_123489), Value(0.205), Value(0.8), Value(0.028), TX(18840), Value(0.0)}; invoke(t302750, NM(61), SITE(204562), t302751, uint32_t(6)); }); });
} }
return undefined;
}
// easel 193089
Value w23406(const Call& c) { Globals& G = *now_; (void)c;     Value p_123509 = c[0]; Value a2_123510 = c[1]; Value l_123511 = c[2]; Value t_123512 = c[3]; 
(void)({ const Value t302785 = p_123509; ({ const Value t302786[] = {listed({listed({Value((num(a2_123510) - 0.62)), Value(0.0)}), listed({Value((num(a2_123510) - 0.3)), Value(1.9)})}), TX(17879), Value(0.05)}; invoke(t302785, NM(496), SITE(204572), t302786, uint32_t(3)); }); });
(void)({ const Value t302787 = p_123509; ({ const Value t302788[] = {listed({listed({add(a2_123510, Value(0.62)), Value(0.0)}), listed({add(a2_123510, Value(0.3)), Value(1.9)})}), TX(17879), Value(0.05)}; invoke(t302787, NM(496), SITE(204573), t302788, uint32_t(3)); }); });
(void)({ const Value t302789 = p_123509; ({ const Value t302790[] = {Value((num(a2_123510) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18138), G.INK23_6705, Value(0.02)}; invoke(t302789, NM(61), SITE(204574), t302790, uint32_t(7)); }); });
(void)({ const Value t302791 = p_123509; ({ const Value t302792[] = {Value((num(a2_123510) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17879), Value(0.0), Value(0.04)}; invoke(t302791, NM(61), SITE(204575), t302792, uint32_t(8)); }); });
if (!truthy(({ Value t302794; t302794 = ({ const Value t302795 = l_123511; if (t302795.none()) goto L302793; lengthOf(t302795, SITE(204576)); }); L302793: t302794; }))) {
return undefined;
}
double n3_123513 = Jmax(2.0, std::ceil((num(lengthOf(l_123511, SITE(204577))) * num(t_123512)))); Value P15_123514 = ({ const Value t302798 = ({ const Value t302796 = l_123511; ({ const Value t302797[] = {Value(0.0), Value(n3_123513)}; invoke(t302796, NM(74), SITE(204578), t302797, uint32_t(2)); }); }); ({ const Value t302799[] = {Value(function(w23407, "", 1, {a2_123510}, 2))}; invoke(t302798, NM(16), SITE(204579), t302799, uint32_t(1)); }); });
(void)({ const Value t302800 = p_123509; ({ const Value t302801[] = {P15_123514, TX(18785), Value(0.05)}; invoke(t302800, NM(117), SITE(204580), t302801, uint32_t(3)); }); });
(void)({ const Value t302802 = p_123509; ({ const Value t302803[] = {element(element(P15_123514, 0.0), 0.0), element(element(P15_123514, 0.0), 1.0), Value(0.05), TX(18138), TX(18846), Value(0.025)}; invoke(t302802, NM(171), SITE(204581), t302803, uint32_t(6)); }); });
if (less(t_123512, Value(1.0), 3)) {
{
Value z_123517 = ({ const Value t302804 = P15_123514; ({ const Value t302805[] = {Value((-1.0))}; invoke(t302804, NM(81), SITE(204582), t302805, uint32_t(1)); }); });
(void)({ const Value t302806 = p_123509; ({ const Value t302807[] = {listed({listed({element(z_123517, 0.0), element(z_123517, 1.0)}), listed({element(z_123517, 0.0), add(element(z_123517, 1.0), Value(0.24))})}), TX(18846), Value(0.018)}; invoke(t302806, NM(117), SITE(204583), t302807, uint32_t(3)); }); });
{ double i_123518 = 0.0;
for (; (i_123518 < 6.0); (i_123518 = (i_123518 + 1.0))) {
(void)({ const Value t302809 = p_123509; ({ const Value t302810[] = {({ Value t302811 = element(z_123517, 0.0); add(t302811, Value((Jmod(i_123518, 3.0) * 0.05))); }), ({ Value t302812 = add(element(z_123517, 1.0), Value(0.14)); add(t302812, Value((double(i32((i_123518 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_123518, 2.0)) ? TX(18846) : TX(6411)), Value(0.0)}; invoke(t302809, NM(61), SITE(204584), t302810, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// reveal 194084
Value w23601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123943 = c[0]; 
Value b_123944 = ({ const Value t304228 = ({ Arr* t304225 = array(1); spread(t304225, ({ const Value t304226 = get(self, NM(547), SITE(205833)); ({ const Value t304227[] = {TX(18972)}; invoke(t304226, NM(2590), SITE(205834), t304227, uint32_t(1)); }); })); Value{t304225}; }); ({ const Value t304229[] = {Value(function(w23602, "", 1, {id_123943}, 2))}; invoke(t304228, NM(208), SITE(205835), t304229, uint32_t(1)); }); }); Value p_123945 = ({ const Value t304230 = get(self, NM(547), SITE(205836)); ({ const Value t304231[] = {TX(18917)}; invoke(t304230, NM(2586), SITE(205837), t304231, uint32_t(1)); }); });
if ((!truthy(b_123944) || !truthy(p_123945))) {
return undefined;
}
Value a2_123946 = ({ const Value t304232 = b_123944; invoke(t304232, NM(11), SITE(205838), nullptr, uint32_t(0)); }); Value e_123947 = ({ const Value t304234 = ({ const Value t304233 = get(b_123944, NM(4507), SITE(205839)); truthy(t304233) ? t304233 : b_123944; }); invoke(t304234, NM(11), SITE(205840), nullptr, uint32_t(0)); }); Value q2_123948 = ({ const Value t304235 = p_123945; invoke(t304235, NM(11), SITE(205841), nullptr, uint32_t(0)); }); double by3_123949 = ({ double t304238 = (({ Value t304236 = get(e_123947, NM(2096), SITE(205842)); (num(t304236) - num(get(q2_123948, NM(2096), SITE(205843)))); }) + 12.0); Jmin(t304238, (({ Value t304237 = get(a2_123946, NM(13), SITE(205844)); (num(t304237) - num(get(q2_123948, NM(13), SITE(205845)))); }) - 8.0)); });
if ((by3_123949 > 0.0)) {
(void)({ const Value t304239 = p_123945; ({ const Value t304240[] = {made(SHAPE(3268), {Value(by3_123949), (truthy(({ Value t304242; t304242 = ({ const Value t304243 = get(self, NM(3876), SITE(205846)); const Value t304244 = get(t304243, NM(2584), SITE(205847)); if (t304244.none()) goto L304241; call(t304244, t304243, nullptr, uint32_t(0)); }); L304241: t304242; })) ? TX(14254) : TX(307))})}; invoke(t304239, NM(4508), SITE(205848), t304240, uint32_t(1)); }); });
}
return undefined;
}
// function 194109
Value w23613(const Call& c) { (void)c;   const Value i_123975 = c.fn->held_()[0];  Value c2_123976 = c[0]; 
return Value(equal(get(c2_123976, NM(532), SITE(205885)), i_123975));
}
// slip 194240
Value w23675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124121 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(206374)), NM(2222), SITE(206375)), NM(670), SITE(206376)))) {
return ({ const Value t304783 = self; ({ const Value t304784[] = {v_124121}; invoke(t304783, NM(3087), SITE(206377), t304784, uint32_t(1)); }); });
}
Value p_124122 = get(get(self, NM(103), SITE(206378)), NM(2222), SITE(206379)); Value sum5_124123 = element(get(v_124121, NM(2186), SITE(206380)), 0.0); const Value t304787 = listOf(({ const Value t304785 = self; ({ const Value t304786[] = {v_124121}; invoke(t304785, NM(4512), SITE(206381), t304786, uint32_t(1)); }); })); Value tin_124124 = element(t304787, 0.0); Value facts_124125 = element(t304787, 1.0);
return made(SHAPE(3233), {get(p_124122, NM(91), SITE(206382)), (truthy(get(p_124122, NM(2266), SITE(206383))) ? TX(16505) : TX(2)), glue({(truthy(({ const Value t304792 = get(p_124122, NM(2266), SITE(206387)); truthy(t304792) ? t304792 : ({ const Value t304790 = get(p_124122, NM(2104), SITE(206388)); ({ const Value t304791[] = {Value(function(w23676, "", 1, {}, 2))}; invoke(t304790, NM(73), SITE(206389), t304791, uint32_t(1)); }); }); })) ? ({ const Value t304788 = self; ({ const Value t304789[] = {(truthy(get(p_124122, NM(2266), SITE(206384))) ? TX(19016) : TX(3021)), Value(object()), made(SHAPE(3275), {get(p_124122, NM(2210), SITE(206385))})}; invoke(t304788, NM(4488), SITE(206386), t304789, uint32_t(3)); }); }) : TX(2)), TX(19108), (truthy(get(p_124122, NM(2266), SITE(206390))) ? TX(3062) : TX(2)), TX(5098), (truthy(get(p_124122, NM(255), SITE(206398))) ? get(p_124122, NM(255), SITE(206391)) : (truthy(get(p_124122, NM(2266), SITE(206397))) ? TX(19109) : (truthy(get(p_124122, NM(2235), SITE(206396))) ? glue({get(p_124122, NM(2235), SITE(206392)), TX(19110), (less(get(p_124122, NM(2235), SITE(206393)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2887)}) : (truthy(({ const Value t304793 = get(p_124122, NM(2104), SITE(206394)); ({ const Value t304794[] = {Value(function(w23677, "", 1, {}, 2))}; invoke(t304793, NM(73), SITE(206395), t304794, uint32_t(1)); }); })) ? TX(19111) : TX(3149))))), TX(2849), tin_124124, (truthy(lengthOf(facts_124125, SITE(206400))) ? ({ const Value t304795 = self; ({ const Value t304796[] = {facts_124125}; invoke(t304795, NM(1998), SITE(206399), t304796, uint32_t(1)); }); }) : TX(2)), TX(18693), ({ const Value t304797[] = {get(v_124121, NM(39), SITE(206401))}; call(G.h3_6769, undefined, t304797, uint32_t(1)); }), TX(2804), (truthy(lengthOf(get(p_124122, NM(2104), SITE(206405)), SITE(206406))) ? glue({TX(19112), ({ const Value t304800 = ({ const Value t304798 = get(p_124122, NM(2104), SITE(206402)); ({ const Value t304799[] = {Value(function(w23678, "", 2, {}, 2))}; invoke(t304798, NM(16), SITE(206403), t304799, uint32_t(1)); }); }); ({ const Value t304801[] = {TX(2)}; invoke(t304800, NM(17), SITE(206404), t304801, uint32_t(1)); }); }), TX(2860)}) : TX(2)), TX(19113), ({ const Value t304802[] = {get(sum5_124123, NM(39), SITE(206407))}; call(G.h3_6769, undefined, t304802, uint32_t(1)); }), TX(2804)}), ({ const Value t304803 = self; ({ const Value t304804[] = {element(get(sum5_124123, NM(2183), SITE(206408)), 0.0)}; invoke(t304803, NM(2191), SITE(206409), t304804, uint32_t(1)); }); })});
}
// function 195510
Value w23831(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t305968 = G.byUp_6899; !truthy(t305968) ? Value(t305968) : Value(equal(get(get(G.host4_6791, NM(219), SITE(207538)), NM(38), SITE(207539)), Value(0.0))); }))) {
{
(void)(G.footOnly_6896 = Value(true));
(void)({ const Value t305969 = G.host4_6791; ({ const Value t305970[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305969, NM(2539), SITE(207540), t305970, uint32_t(2)); }); });
}
}
return undefined;
}
// auto2 195901
Value w23897(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t306277; t306277 = ({ const Value t306278 = get(G.S43_6810, NM(1146), SITE(207821)); if (t306278.none()) goto L306276; get(t306278, NM(411), SITE(207822)); }); L306276: t306277; }))));
}
// function 195942
Value w23910(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124442 = c.fn->held_()[0];   
return ({ const Value t306327 = ({ const Value t306323 = G.tour_7129; ({ const Value t306324[] = {(truthy(i_124442) ? TX(9) : TX(13)), Value((truthy(i_124442) ? 1.0 : (-1.0)))}; invoke(t306323, NM(737), SITE(207863), t306324, uint32_t(2)); }); }); truthy(t306327) ? t306327 : ({ const Value t306325 = G.tour_7129; ({ const Value t306326[] = {Value((truthy(i_124442) ? 1.0 : (-1.0)))}; invoke(t306325, NM(2625), SITE(207864), t306326, uint32_t(1)); }); }); });
}
// groupOf 196403
Value w23981(const Call& c) { Globals& G = *now_; (void)c;     Value k_124538 = c[0]; Value on14_124539 = c[1]; 
return ({ const Value t306672 = ({ Value t306666; t306666 = ({ const Value t306671 = ({ const Value t306669 = ({ const Value t306668 = ({ const Value t306667 = element(G.BAND4_7064, k_124538); truthy(t306667) ? t306667 : Value(array()); }); invoke(t306668, NM(212), SITE(208165), nullptr, uint32_t(0)); }); ({ const Value t306670[] = {Value(function(w23982, "", 1, {on14_124539}, 2))}; invoke(t306669, NM(208), SITE(208166), t306670, uint32_t(1)); }); }); if (t306671.none()) goto L306665; element(t306671, 0.0); }); L306665: t306666; }); truthy(t306672) ? t306672 : TX(2); });
}
// raceBits 197344
Value w24197(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124801 = get(G.evening2_7047, NM(736), SITE(209298)); Value g_124802 = get(G.evening2_7047, NM(1128), SITE(209299)); Value w_124803 = (truthy(two11_124801) ? ({ const Value t307951 = G.evening2_7047; invoke(t307951, NM(477), SITE(209300), nullptr, uint32_t(0)); }) : null); Value on14_124804 = ({ const Value t307956 = ({ const Value t307954 = g_124802; !truthy(t307954) ? t307954 : ({ const Value t307952 = G.COURSES_5325; ({ const Value t307953[] = {Value(function(w24198, "", 1, {w_124803}, 2))}; invoke(t307952, NM(208), SITE(209301), t307953, uint32_t(1)); }); }); }); truthy(t307956) ? t307956 : ({ const Value t307955[] = {get(G.pick6_7139, NM(104), SITE(209302))}; call(G.chosenIn_7143, undefined, t307955, uint32_t(1)); }); }); Value more8_124805 = ({ const Value t307957 = G.evening2_7047; invoke(t307957, NM(2183), SITE(209303), nullptr, uint32_t(0)); });
return glue({TX(14359), ({ const Value t307958[] = {TX(2), (truthy(g_124802) ? ({ const Value t307959[] = {TX(19765), TX(19382), f24199(get(({ const Value t307960 = G.LANDS2_4153; ({ const Value t307961[] = {Value(function(w24200, "", 1, {on14_124804}, 2))}; invoke(t307960, NM(208), SITE(209304), t307961, uint32_t(1)); }); }), NM(91), SITE(209305)))}; call(G.line9_7056, undefined, t307959, uint32_t(3)); }) : ({ const Value t307962[] = {TX(19766), TX(19382), ({ const Value t307965 = ({ const Value t307963 = G.LANDS2_4153; ({ const Value t307964[] = {Value(function(w24201, "", 2, {}, 2))}; invoke(t307963, NM(16), SITE(209306), t307964, uint32_t(1)); }); }); ({ const Value t307966[] = {Value(function(w24202, "", 1, {}, 2))}; invoke(t307965, NM(70), SITE(209307), t307966, uint32_t(1)); }); }), get(G.pick6_7139, NM(104), SITE(209308))}; call(G.ask_7059, undefined, t307962, uint32_t(4)); })), (truthy(lengthOf(more8_124805, SITE(209310))) ? ({ const Value t307967[] = {TX(19021), TX(19767), ({ Arr* t307968 = array(2); t307968->push(listed({TX(305), TX(14372)})); spread(t307968, more8_124805); Value{t307968}; }), ({ const Value t307969 = get(G.evening2_7047, NM(2537), SITE(209309)); truthy(t307969) ? t307969 : TX(305); })}; call(G.ask_7059, undefined, t307967, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_7047, NM(2537), SITE(209312))) ? ({ const Value t307970 = G.evening2_7047; invoke(t307970, NM(1567), SITE(209311), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124802) ? ({ const Value t307971[] = {TX(19768), TX(3961), f24199(({ Value t307972 = listed({TX(14372), TX(19769), TX(2), TX(19770)}); element(t307972, get(w_124803, NM(2181), SITE(209313))); }))}; call(G.line9_7056, undefined, t307971, uint32_t(3)); }) : ({ const Value t307973[] = {TX(19734), TX(3961), ({ Arr* t307974 = array(3); spread(t307974, (truthy(two11_124801) ? listed({listed({Value(0.0), TX(14372)})}) : Value(array()))); t307974->push(listed({Value(1.0), TX(19769)})); t307974->push(listed({Value(3.0), TX(19770)})); Value{t307974}; }), (truthy(two11_124801) ? get(w_124803, NM(2181), SITE(209314)) : get(G.pick6_7139, NM(2181), SITE(209315)))}; call(G.ask_7059, undefined, t307973, uint32_t(4)); }))}; call(G.group7_7062, undefined, t307958, uint32_t(5)); }), (truthy(get(G.evening2_7047, NM(2537), SITE(209320))) ? ({ const Value t307975 = G.evening2_7047; invoke(t307975, NM(432), SITE(209316), nullptr, uint32_t(0)); }) : glue({TX(19771), get(on14_124804, NM(91), SITE(209317)), TX(14835), get(on14_124804, NM(2274), SITE(209318)), TX(19772), ({ const Value t307976 = G.U_21; ({ const Value t307977[] = {TX(5324), ({ const Value t307978[] = {on14_124804}; call(G.fuelTo_7150, undefined, t307978, uint32_t(1)); }), Value(0.0)}; invoke(t307976, NM(103), SITE(209319), t307977, uint32_t(3)); }); }), TX(19773)})), TX(14361), (truthy(g_124802) ? ({ const Value t307982 = ({ const Value t307980 = f5523(on14_124804, ({ const Value t307979[] = {on14_124804}; call(G.aboutOf_7146, undefined, t307979, uint32_t(1)); }), true); ({ const Value t307981[] = {regex(TX(19774), ""), TX(19775)}; invoke(t307980, NM(1662), SITE(209321), t307981, uint32_t(2)); }); }); ({ const Value t307983[] = {TX(5149), TX(2849)}; invoke(t307982, NM(1662), SITE(209322), t307983, uint32_t(2)); }); }) : ({ const Value t307987 = ({ const Value t307985 = ({ const Value t307984[] = {get(G.pick6_7139, NM(104), SITE(209323))}; call(G.coursesIn_7142, undefined, t307984, uint32_t(1)); }); ({ const Value t307986[] = {Value(function(w24203, "", 1, {on14_124804}, 2))}; invoke(t307985, NM(16), SITE(209324), t307986, uint32_t(1)); }); }); ({ const Value t307988[] = {TX(2)}; invoke(t307987, NM(17), SITE(209325), t307988, uint32_t(1)); }); })), TX(2849)});
}
// function 198824
Value w24339(const Call& c) { (void)c;     Value w_124977 = c[0]; 
return ({ const Value t308742 = get(global(NM(5), SITE(209946)), NM(4458), SITE(209947)); ({ const Value t308743[] = {add(w_124977, TX(19854))}; invoke(t308742, NM(834), SITE(209948), t308743, uint32_t(1)); }); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f86, "traffic.js:21 glass"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f380, "flow.js:11 lone"},
{(const void*)w403, "mould.js:35 quadraticCurveTo"},
{(const void*)f464, "form.js:58 onto2"},
{(const void*)w574, "window.js:22 function"},
{(const void*)f583, "germanyland.js:85 long4"},
{(const void*)f937, "massif.js:22 X"},
{(const void*)w1041, "figure.js:212 balloon"},
{(const void*)w1063, "figure.js:213 flute"},
{(const void*)f1095, "fauna.js:156 headAt"},
{(const void*)w1227, "stationkinds.js:138 function"},
{(const void*)w1245, "roadstop.js:20 function"},
{(const void*)w1261, "roadstop.js:37 function"},
{(const void*)w1388, "stationlocal.js:72 function"},
{(const void*)w1420, "stationlocal.js:95 function"},
{(const void*)f1435, "stationlocal.js:110 h4"},
{(const void*)w1499, "stationlocal.js:143 n"},
{(const void*)w1554, "stationwild.js:17 function"},
{(const void*)g1591, "stationwild.js:33 function"}, {(const void*)w1591, "stationwild.js:33 function"},
{(const void*)w1810, "stationmoonrest.js:41 function"},
{(const void*)f1839, "stationmoon.js:11 B14"},
{(const void*)g1878, "stationmoon.js:30 function"}, {(const void*)w1878, "stationmoon.js:30 function"},
{(const void*)f1995, "clouds.js:53 recipe"},
{(const void*)w2164, "roadpaint.js:50 function"},
{(const void*)f2180, "roadpaint.js:68 rim1"}, {(const void*)w2180, "roadpaint.js:68 rim1"},
{(const void*)f2283, "roadview.js:254 R6"},
{(const void*)f2319, "roadview.js:394 lean_"},
{(const void*)f2460, "roadview.js:635 put7"}, {(const void*)w2460, "roadview.js:635 put7"},
{(const void*)f2759, "alpsland.js:50 area6"},
{(const void*)w2768, "alpsland.js:78 function"},
{(const void*)w2770, "alpsland.js:81 function"},
{(const void*)f2941, "nevadacanyon.js:49 h4"},
{(const void*)f3076, "africamarket.js:62 bazaar"}, {(const void*)w3076, "africamarket.js:62 bazaar"},
{(const void*)w3093, "africamarket.js:90 function"},
{(const void*)f3151, "asiaview.js:197 ok2"},
{(const void*)w3169, "asiaview.js:437 function"},
{(const void*)w3226, "asiaplaces.js:137 function"},
{(const void*)f3317, "floridaview.js:314 fronts11"}, {(const void*)w3317, "floridaview.js:314 fronts11"},
{(const void*)f3394, "moonlock.js:38 stepLocks"}, {(const void*)w3394, "moonlock.js:38 stepLocks"},
{(const void*)f3453, "mooncity.js:48 sunLamps"},
{(const void*)f3553, "mooncity.js:172 garden"},
{(const void*)f3688, "moonlockview.js:108 stands"},
{(const void*)f3763, "dreamview.js:175 door5"},
{(const void*)w3949, "japantowns.js:30 function"},
{(const void*)f3972, "japansights.js:44 tunnelmouth"}, {(const void*)w3972, "japansights.js:44 tunnelmouth"},
{(const void*)f3988, "japansights.js:71 levelcrossing"}, {(const void*)w3988, "japansights.js:71 levelcrossing"},
{(const void*)w4019, "japanroad.js:16 function"},
{(const void*)f4031, "japanlittles.js:22 robed2"},
{(const void*)f4035, "japancars.js:22 dress6"}, {(const void*)w4035, "japancars.js:22 dress6"},
{(const void*)f4467, "sites.js:318 rag"},
{(const void*)f4508, "mend.js:19 side8"},
{(const void*)w4516, "mend.js:23 function"},
{(const void*)f4734, "houses.js:16 ds"},
{(const void*)w4818, "cast.js:51 function"},
{(const void*)f4957, "tokyo.js:41 ok2"},
{(const void*)w4962, "skyline.js:14 function"},
{(const void*)w5019, "skin.js:15 function"},
{(const void*)w5032, "skin.js:22 function"},
{(const void*)w5047, "skin.js:34 function"},
{(const void*)f5093, "solid.js:39 Y"},
{(const void*)w5163, "solid.js:81 function"},
{(const void*)w5300, "moonview.js:38 function"},
{(const void*)f5362, "scene.js:200 limb3"},
{(const void*)f5447, "body.js:54 wall5"},
{(const void*)f5479, "board.js:26 cells3"},
{(const void*)w5492, "board.js:57 function"},
{(const void*)w5557, "builder.js:28 function"},
{(const void*)f5683, "story.js:566 hear2"}, {(const void*)w5683, "story.js:566 hear2"},
{(const void*)w5688, "story.js:573 function"},
{(const void*)w5690, "story.js:573 function"},
{(const void*)f5708, "story.js:587 away3"}, {(const void*)w5708, "story.js:587 away3"},
{(const void*)w5757, "careerroad.js:68 function"},
{(const void*)w5846, "career.js:441 function"},
{(const void*)w5857, "career.js:508 function"},
{(const void*)w5858, "career.js:508 function"},
{(const void*)w5989, "career.js:932 function"},
{(const void*)f6013, "shopcal.js:7 page"},
{(const void*)w6156, "shopollie.js:53 function"},
{(const void*)w6211, "shopollie.js:132 function"},
{(const void*)f6273, "shophome.js:13 plan8"}, {(const void*)w6273, "shophome.js:13 plan8"},
{(const void*)w6312, "shophome.js:64 function"},
{(const void*)w6329, "shophome.js:70 function"},
{(const void*)w6382, "shopshed.js:138 function"},
{(const void*)w6396, "shopshed.js:164 at"},
{(const void*)w6446, "shopshed.js:226 function"},
{(const void*)w6466, "shopshed.js:251 at"},
{(const void*)w6521, "shopshed.js:296 function"},
{(const void*)w6606, "shopacts.js:84 function"},
{(const void*)w6677, "shopdeal.js:26 function"},
{(const void*)f6732, "shopbig.js:29 cup2"}, {(const void*)w6732, "shopbig.js:29 cup2"},
{(const void*)w6927, "main.js:815 moved"},
{(const void*)w7123, "draw.js:318 clear"},
{(const void*)w7178, "dials2.js:32 bend"},
{(const void*)w7255, "dials2.js:240 live"},
{(const void*)w7274, "dials2.js:293 max"},
{(const void*)w7305, "dials2.js:364 function"},
{(const void*)w7356, "swaps.js:420 function"},
{(const void*)w7405, "dials.js:96 weave"},
{(const void*)w7409, "dials.js:111 zone"},
{(const void*)w7425, "dials.js:135 crystal"},
{(const void*)w7540, "dials.js:379 function"},
{(const void*)w7590, "dials.js:427 pos"},
{(const void*)w7593, "dials.js:430 back"},
{(const void*)w7635, "dials.js:525 each"},
{(const void*)w7683, "clocks.js:22 v"},
{(const void*)w7690, "clocks.js:36 tx"},
{(const void*)w7716, "clocks.js:138 on"},
{(const void*)w7741, "clocks.js:217 small"},
{(const void*)w7819, "report.js:17 function"},
{(const void*)w7871, "ready.js:35 draw"},
{(const void*)w7994, "loads.js:11 stray"},
{(const void*)w8069, "threewheel.js:61 front"},
{(const void*)w8149, "traffic.js:161 spare"},
{(const void*)w8259, "traffic.js:362 first"},
{(const void*)w8262, "traffic.js:366 first"},
{(const void*)w8276, "traffic.js:405 back"},
{(const void*)w8324, "traffic.js:475 back"},
{(const void*)w8380, "traffic.js:583 wire"},
{(const void*)w8398, "traffic.js:610 nose"},
{(const void*)f8417, "traffic.js:639 g"},
{(const void*)w8422, "traffic.js:646 back"},
{(const void*)w8436, "traffic.js:660 function"},
{(const void*)w8479, "eight.js:142 bonnet"},
{(const void*)f8491, "eight.js:277 v"},
{(const void*)w8493, "eight.js:287 draw"},
{(const void*)f8501, "eight.js:379 q2"},
{(const void*)w8515, "eight.js:536 front"},
{(const void*)w8800, "bikes.js:8 R2"},
{(const void*)w8839, "bikes.js:436 front"},
{(const void*)w8844, "bikes.js:525 front"},
{(const void*)w8859, "street.js:13 under2"},
{(const void*)w8866, "street.js:73 front"},
{(const void*)w8897, "street.js:356 bonnet"},
{(const void*)w9036, "cars3.js:223 rear"},
{(const void*)w9059, "cars3.js:441 dash"},
{(const void*)w9083, "cars2.js:189 function"},
{(const void*)w9169, "hoods.js:59 draw"},
{(const void*)w9202, "hoods.js:99 draw"},
{(const void*)w9230, "room.js:26 d"},
{(const void*)w9345, "cars2.js:21 door"},
{(const void*)w9362, "blades.js:31 function"},
{(const void*)w9428, "form.js:42 clip"},
{(const void*)w9729, "germanystation.js:71 function"},
{(const void*)w9775, "alpsview.js:41 refuge"},
{(const void*)w9834, "alpsview.js:131 stags"},
{(const void*)w9873, "alpsview.js:170 kites"},
{(const void*)w9890, "germanysights.js:26 furnace"},
{(const void*)w9973, "germanyland.js:15 port"},
{(const void*)w10009, "germanyland.js:63 over4"},
{(const void*)w10076, "germanylittles.js:4 one4"},
{(const void*)w10080, "germanylittles.js:7 umbrella"},
{(const void*)w10093, "germanylittles.js:32 beachboat"},
{(const void*)w10119, "germanylittles.js:80 pinkpipes"},
{(const void*)w10127, "germanylittles.js:94 lookout"},
{(const void*)w10174, "road.js:7 function"},
{(const void*)w10191, "roadlamps.js:10 function"},
{(const void*)w10242, "roadside.js:85 tracks"},
{(const void*)w10513, "roadfast.js:63 function"},
{(const void*)w10581, "roadclose.js:48 other"},
{(const void*)w10675, "roadhand.js:32 rail_"},
{(const void*)w10683, "roadhand.js:49 fresh"},
{(const void*)w10777, "traffic.js:19 function"},
{(const void*)w10963, "roadage.js:160 function"},
{(const void*)w11006, "figure.js:28 cough"},
{(const void*)w11012, "figure.js:34 bend"},
{(const void*)w11040, "figure.js:63 trumpet"},
{(const void*)w11142, "wildkin.js:6 P6"},
{(const void*)w11246, "stationkinds.js:90 function"},
{(const void*)w11298, "roadstop.js:129 park"},
{(const void*)w11313, "roadstop.js:140 function"},
{(const void*)w11531, "stationlife.js:71 constructor"},
{(const void*)w11560, "stationlife.js:106 inCar"},
{(const void*)w11571, "stationlife.js:106 dash"},
{(const void*)w11609, "stationlife.js:164 before"},
{(const void*)w11648, "stationlife.js:205 inside"},
{(const void*)w11704, "stationlife.js:262 bench"},
{(const void*)w11996, "weather.js:58 constructor"},
{(const void*)f12008, "weather.js:87 add11"},
{(const void*)w12035, "weather.js:203 function"},
{(const void*)w12107, "wild.js:112 breath"},
{(const void*)w12145, "weatherview.js:51 sky"},
{(const void*)w12169, "weatherview.js:89 function"},
{(const void*)w12173, "weatherview.js:104 flood"},
{(const void*)w12238, "shopthings.js:60 creeper"},
{(const void*)w12286, "shopthings.js:128 function"},
{(const void*)w12437, "skytable.js:5 un"},
{(const void*)w12533, "roadview.js:145 cactus"},
{(const void*)w12636, "alpsvillage.js:6 at7"},
{(const void*)w12646, "alpsvillage.js:16 function"},
{(const void*)w12685, "alpsvillage.js:83 snow"},
{(const void*)w12697, "alpsland.js:19 dolomites"},
{(const void*)w12755, "alpsregions.js:28 species"},
{(const void*)w12926, "nevadaview.js:204 solar"},
{(const void*)w12958, "nevadaview.js:257 rider4"},
{(const void*)w12982, "nevadaview.js:280 tiedhorse"},
{(const void*)w12994, "nevadaview.js:291 hitch"},
{(const void*)w13026, "nevadaland.js:6 golden"},
{(const void*)w13062, "nevadaland.js:72 over10"},
{(const void*)w13112, "nevadaregions.js:27 species"},
{(const void*)w13298, "nevadasights.js:165 hotspring"},
{(const void*)w13392, "nevadalittles.js:121 logpile"},
{(const void*)w13441, "nevadalittles.js:176 beehives"},
{(const void*)w13443, "nevadalittles.js:180 cattletrail"},
{(const void*)w13452, "nevadacity.js:5 day8"},
{(const void*)w13469, "nevadacity.js:30 lightball"},
{(const void*)f13484, "nevadacity.js:65 at19"},
{(const void*)w13522, "nevada.js:7 plain4"},
{(const void*)w13637, "africalittles.js:36 each"},
{(const void*)w13647, "africalittles.js:42 termites"},
{(const void*)w13726, "africaview.js:12 rocks2"},
{(const void*)w13947, "asiaview.js:42 palm4"},
{(const void*)w13994, "asiaview.js:80 function"},
{(const void*)w14204, "asiaplaces.js:216 verge3"},
{(const void*)w14237, "africaplaces.js:8 shadow2"},
{(const void*)w14241, "africaplaces.js:11 date"},
{(const void*)w14341, "africaplaces.js:215 goattree"},
{(const void*)w14344, "africaplaces.js:217 carpets"},
{(const void*)w14351, "africaplaces.js:229 cococlimb"},
{(const void*)w14361, "africa.js:8 by"},
{(const void*)w14378, "africa.js:29 sand2"},
{(const void*)w14454, "asiabazaar.js:30 flowers"},
{(const void*)w14459, "asiabazaar.js:34 lorry"},
{(const void*)w14639, "floridaview.js:190 blimp"},
{(const void*)w14686, "floridaview.js:246 photographer"},
{(const void*)w14785, "floridaplaces.js:151 function"},
{(const void*)w15131, "moontown.js:16 function"},
{(const void*)f15320, "moonlockview.js:28 r4"},
{(const void*)f15331, "moonlockview.js:73 p"}, {(const void*)w15331, "moonlockview.js:73 p"},
{(const void*)w15340, "moonlockview.js:118 paint"},
{(const void*)w15352, "moonsights.js:8 farcity"},
{(const void*)w15429, "dreamview.js:63 add7"},
{(const void*)w15586, "japankit.js:120 snowOn2"},
{(const void*)f15691, "japanplaces.js:33 yy"},
{(const void*)f15709, "japanplaces.js:43 y"},
{(const void*)w15753, "japanplaces.js:93 boat3"},
{(const void*)w15776, "japanlittles.js:19 function"},
{(const void*)w15816, "japanlittles.js:72 fieldshrine"},
{(const void*)w15837, "japanlittles.js:91 deliveryman"},
{(const void*)w15967, "japan.js:86 species"},
{(const void*)w16031, "stamps.js:24 function"},
{(const void*)w16152, "roofs.js:58 family"},
{(const void*)f16253, "fans.js:25 h4"},
{(const void*)w16352, "sites.js:141 tyres"},
{(const void*)w16369, "sites.js:153 curb"},
{(const void*)w16420, "sites.js:306 hands"},
{(const void*)f16475, "close.js:17 r4"},
{(const void*)w16505, "moon.js:23 near"},
{(const void*)w16508, "moon.js:25 closed"},
{(const void*)w16600, "moon.js:113 function"},
{(const void*)w16938, "scene.js:42 manyOf"},
{(const void*)w16952, "scene.js:57 left0"},
{(const void*)w17068, "scene.js:217 function"},
{(const void*)w17140, "scene.js:283 function"},
{(const void*)w17156, "scene.js:296 function"},
{(const void*)w17324, "pen.js:14 mixc13"},
{(const void*)w17331, "pen.js:25 f"},
{(const void*)w17336, "pen.js:29 grad"},
{(const void*)w17380, "out.js:6 unit3"},
{(const void*)w17423, "out.js:59 blown"},
{(const void*)w17446, "maker.js:10 gone"},
{(const void*)w17473, "mirror.js:16 home"},
{(const void*)w17485, "mirror.js:26 step"},
{(const void*)w17489, "mirror.js:44 full"},
{(const void*)f17565, "moonview.js:60 one11"},
{(const void*)w17609, "gl.js:64 FS"},
{(const void*)w17678, "fall.js:32 constructor"},
{(const void*)w17714, "view.js:8 function"},
{(const void*)w17762, "view.js:80 function"},
{(const void*)w17770, "view.js:83 function"},
{(const void*)w17877, "cab.js:77 function"},
{(const void*)w17993, "scene.js:192 key3"},
{(const void*)w18042, "scene.js:392 function"},
{(const void*)w18188, "ride.js:51 clocks"},
{(const void*)w18309, "garage.js:13 function"},
{(const void*)w18338, "garage.js:58 function"},
{(const void*)w18349, "garage.js:72 done2"},
{(const void*)w18442, "wheel.js:38 tick"},
{(const void*)w18494, "courses.js:43 at"},
{(const void*)w18530, "evening.js:23 who"},
{(const void*)f18608, "crowd.js:203 ease31"},
{(const void*)w18724, "surroundlife.js:57 function"},
{(const void*)w18728, "surroundlife.js:61 function"},
{(const void*)w18785, "surroundlife.js:121 function"},
{(const void*)w18811, "surroundlife.js:149 function"},
{(const void*)w18834, "surroundlife.js:173 function"},
{(const void*)w18855, "surroundlife.js:197 big2"},
{(const void*)w18866, "surroundlife.js:202 function"},
{(const void*)w18884, "surroundlife.js:210 function"},
{(const void*)w19035, "surround.js:164 function"},
{(const void*)w19041, "surround.js:166 function"},
{(const void*)w19082, "surround.js:229 function"},
{(const void*)w19131, "station.js:37 function"},
{(const void*)w19149, "station.js:72 noise"},
{(const void*)w19151, "station.js:76 function"},
{(const void*)f19226, "station.js:217 G23"},
{(const void*)w19284, "announcer.js:47 function"},
{(const void*)w19373, "announcer.js:126 function"},
{(const void*)f19411, "stage.js:92 cup4"},
{(const void*)w19435, "stage.js:146 function"},
{(const void*)w19445, "stage.js:165 draw"},
{(const void*)w19628, "roaddock.js:33 function"},
{(const void*)w19762, "tour.js:19 today"},
{(const void*)w19775, "tour.js:37 rare"},
{(const void*)w19797, "tour.js:77 load"},
{(const void*)w19822, "tour.js:136 function"},
{(const void*)f19902, "tour.js:311 need3"},
{(const void*)w20003, "pad.js:16 function"},
{(const void*)w20010, "pad.js:31 get"},
{(const void*)w20014, "pad.js:35 no"},
{(const void*)w20048, "rumble.js:11 hit"},
{(const void*)w20100, "heat.js:37 function"},
{(const void*)w20102, "heat.js:37 function"},
{(const void*)w20116, "heat.js:58 met"},
{(const void*)w20180, "story.js:94 act"},
{(const void*)w20191, "story.js:115 only"},
{(const void*)w20199, "story.js:127 only"},
{(const void*)w20200, "story.js:127 tease"},
{(const void*)w20275, "story.js:265 lines"},
{(const void*)w20281, "story.js:275 only"},
{(const void*)w20307, "story.js:318 ask"},
{(const void*)w20351, "story.js:386 log"},
{(const void*)w20357, "story.js:402 then"},
{(const void*)w20701, "career.js:547 free2"},
{(const void*)w20782, "career.js:624 enter"},
{(const void*)w20791, "career.js:634 next"},
{(const void*)f20821, "career.js:670 u"},
{(const void*)w20844, "career.js:820 oneIn"},
{(const void*)w20912, "career.js:1001 function"},
{(const void*)w21004, "career.js:1052 function"},
{(const void*)w21045, "careerrun.js:6 function"},
{(const void*)w21116, "shoprudy.js:1 lampOf"},
{(const void*)w21172, "shopmarta.js:1 plan"},
{(const void*)w21211, "shopmarta.js:39 function"},
{(const void*)w21247, "shopollie.js:1 DIM"},
{(const void*)w21467, "shophome.js:1 things"},
{(const void*)w21610, "shophome.js:122 function"},
{(const void*)w21627, "shophome.js:134 function"},
{(const void*)w21652, "shophome.js:144 function"},
{(const void*)w21696, "shopshed.js:55 state"},
{(const void*)w21711, "shopshed.js:72 function"},
{(const void*)f21724, "shopshed.js:88 tyre4"},
{(const void*)w21742, "shopshed.js:102 function"},
{(const void*)w21796, "shoppaint.js:8 function"},
{(const void*)w21806, "shopacts.js:43 side7"},
{(const void*)w21856, "shoplife.js:23 function"},
{(const void*)w22009, "shopsound.js:30 function"},
{(const void*)w22017, "shopsound.js:36 function"},
{(const void*)w22043, "shop.js:22 function"},
{(const void*)w22161, "shopview.js:25 function"},
{(const void*)f22333, "firstplaces.js:48 hem"},
{(const void*)w22407, "firstevening.js:23 function"},
{(const void*)w22424, "firstevening.js:45 function"},
{(const void*)w22438, "firstevening.js:74 settle"},
{(const void*)w22445, "firstevening.js:85 function"},
{(const void*)w22551, "tin.js:59 text"},
{(const void*)w22654, "weekcard.js:51 bar3"},
{(const void*)w22753, "weekcard.js:135 function"},
{(const void*)w22755, "weekcard.js:138 live"},
{(const void*)w22809, "weekcard.js:175 function"},
{(const void*)w22929, "storyart.js:71 strip3"},
{(const void*)w22949, "storyart.js:91 function"},
{(const void*)w22999, "storyart.js:114 back"},
{(const void*)w23083, "storyart.js:151 over"},
{(const void*)w23292, "storyart.js:264 function"},
{(const void*)w23401, "roadcards.js:50 road6"},
{(const void*)w23406, "roadcards.js:55 easel"},
{(const void*)w23601, "careerview.js:173 reveal"},
{(const void*)w23613, "careerview.js:182 function"},
{(const void*)w23675, "careerview.js:255 slip"},
{(const void*)w23831, "main.js:266 function"},
{(const void*)w23897, "main.js:310 auto2"},
{(const void*)w23910, "main.js:315 function"},
{(const void*)w23981, "main.js:398 groupOf"},
{(const void*)w24197, "main.js:559 raceBits"},
{(const void*)w24339, "main.js:819 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
