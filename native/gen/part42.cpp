#include "game.hpp"
// function 9948
Value w36(const Call& c) { (void)c;     Value p_7853 = c[0]; Value q2_7854 = c[1]; 
return Value(({ const double t451 = ({ Value t449 = get(p_7853, NM(114), SITE(349)); (num(t449) - num(get(q2_7854, NM(114), SITE(350)))); }); truthy(t451) ? t451 : ({ Value t450 = get(p_7853, NM(141), SITE(351)); (num(t450) - num(get(q2_7854, NM(141), SITE(352)))); }); }));
}
// function 10175
Value w63(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_8032 = c.fn->held_()[0]; const Value j_8031 = c.fn->held_()[1]; const double k_8034 = num(c.fn->held_()[2]);  Value e_8035 = c[0]; 
return ({ const Value t647[] = {Value((({ double t648 = double(i32(num(seed2_8032)) | i32(0.0)); (t648 + (97.0 * num(e_8035))); }) + 33.0)), j_8031, Value(k_8034)}; call(G.hash_260, undefined, t647, uint32_t(3)); });
}
// function 10921
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_8406 = c.fn->held_()[0]; const Value add10_8421 = c.fn->held_()[1];  Value t_8422 = c[0]; Value q2_8423 = c[1]; 
if ((less(t_8422, Value(1.0), 3) && (equal(q2_8423, TX(113)) || less(element(({ const Value t1132[] = {q2_8423}; call(G.colourOf_449, undefined, t1132, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t1133 = soft9_8406; ({ const Value t1134[] = {self}; invoke(t1133, NM(241), SITE(800), t1134, uint32_t(1)); }); });
}
(void)({ const Value t1135 = add10_8421; ({ const Value t1136[] = {self, t_8422, q2_8423}; invoke(t1135, NM(237), SITE(801), t1136, uint32_t(3)); }); });
return undefined;
}
// shift 11123
Value w143(const Call& c) { (void)c;   Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8592 = c[0]; Value f3_8593 = c[1]; 
(void)(ox_8587->v = add(ox_8587->v, a2_8592));
(void)call(f3_8593, undefined, nullptr, uint32_t(0));
(void)(ox_8587->v = Value((num(ox_8587->v) - num(a2_8592))));
return undefined;
}
// lit7 14468
Value f247(double n3_9497, Value K_9491, Value L3_9493) { Globals& G = *now_; 
return ({ const Value t3136 = K_9491; ({ const Value t3137[] = {({ const Value t3138 = K_9491; ({ const Value t3139[] = {({ const Value t3140 = L3_9493; ({ const Value t3141[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3140, NM(297), SITE(2047), t3141, uint32_t(1)); }); }), G.WARM6_665, Value((0.8 * num(({ const Value t3142 = L3_9493; ({ const Value t3143[] = {Value(n3_9497), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3142, NM(132), SITE(2048), t3143, uint32_t(4)); }); }))))}; invoke(t3138, NM(264), SITE(2049), t3139, uint32_t(3)); }); })}; invoke(t3136, NM(263), SITE(2050), t3137, uint32_t(1)); }); });
}
// r 14672
Value f257(double n3_9608, Value o_9589) { Globals& G = *now_; 
return ({ const Value t3465[] = {get(o_9589, NM(137), SITE(2243)), Value(n3_9608)}; call(G.hash_260, undefined, t3465, uint32_t(2)); });
}
// safe 20326
double f318(Value w_10096, Value s2_10097) { Globals& G = *now_; 
Value f3_10098 = ({ const Value t4529 = ({ const Value t4527 = ({ const Value t4525 = w_10096; ({ const Value t4526[] = {Value((num(s2_10097) - (60.0 * G.KM_800))), add(s2_10097, Value((60.0 * G.KM_800))), TX(41)}; invoke(t4525, NM(75), SITE(2885), t4526, uint32_t(3)); }); }); ({ const Value t4528[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4527, NM(53), SITE(2886), t4528, uint32_t(1)); }); }); ({ const Value t4530[] = {Value(function(w320, "", 2, {s2_10097}, 2))}; invoke(t4529, NM(68), SITE(2887), t4530, uint32_t(1)); }); });
for (Walk t4531(f3_10098); t4531.next();) { Value i_10102 = t4531.now();
{ double p_10103 = (num(get(i_10102, NM(78), SITE(2888))) - 1500.0);
for (; ({ double t4533 = p_10103; (t4533 > (num(get(i_10102, NM(78), SITE(2889))) - 3500.0)); }); (void)(p_10103 = (p_10103 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4534 = w_10096; ({ const Value t4535[] = {Value(p_10103), Value(12.0)}; invoke(t4534, NM(54), SITE(2890), t4535, uint32_t(2)); }); }), NM(418), SITE(2891)))) < 0.035) && !truthy(({ const Value t4538 = ({ const Value t4536 = w_10096; ({ const Value t4537[] = {Value((p_10103 - 200.0)), Value((p_10103 + 300.0))}; invoke(t4536, NM(75), SITE(2892), t4537, uint32_t(2)); }); }); ({ const Value t4539[] = {Value(function(w321, "", 1, {}, 2))}; invoke(t4538, NM(56), SITE(2893), t4539, uint32_t(1)); }); })))) {
return p_10103;
}
} }
}
return 1200.0;
}
// function 20658
Value w365(const Call& c) { (void)c;   const Value seen2_10226 = c.fn->held_()[0];  Value q2_10420 = c[0]; 
return ({ const Value t5212 = seen2_10226; ({ const Value t5213[] = {element(q2_10420, 0.0)}; invoke(t5212, NM(58), SITE(3299), t5213, uint32_t(1)); }); });
}
// put7 20859
Value f446(Value s2_10673, Value p_10674, Value q2_10675, Value r_10670) { Globals& G = *now_; 
Value A3_10676 = element(G.SHAPES_268, p_10674); Value B13_10677 = element(G.SHAPES_268, q2_10675);
if (({ Value t5539 = get(A3_10676, NM(146), SITE(3596)); !equal(t5539, get(B13_10677, NM(146), SITE(3597))); })) {
(void)({ const Value t5540 = r_10670; ({ const Value t5541[] = {made(SHAPE(72), {Value((num(s2_10673) - num(({ const Value t5542[] = {p_10674, q2_10675}; call(G.taper_286, undefined, t5542, uint32_t(2)); })))), Value(1.0), get(A3_10676, NM(146), SITE(3598)), get(B13_10677, NM(146), SITE(3599))})}; invoke(t5540, NM(2), SITE(3600), t5541, uint32_t(1)); }); });
}
if (({ Value t5543 = get(A3_10676, NM(265), SITE(3601)); !equal(t5543, get(B13_10677, NM(265), SITE(3602))); })) {
(void)({ const Value t5544 = r_10670; ({ const Value t5545[] = {made(SHAPE(72), {add(s2_10673, ({ const Value t5546[] = {p_10674, q2_10675}; call(G.taper_286, undefined, t5546, uint32_t(2)); })), Value((-1.0)), get(B13_10677, NM(265), SITE(3603)), get(A3_10676, NM(265), SITE(3604))})}; invoke(t5544, NM(2), SITE(3605), t5545, uint32_t(1)); }); });
}
return undefined;
}
// each4 20960
Value f465(double a2_10734, Value b_10735, Value f3_10736, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value c2_10737 = f436(Value(a2_10734), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141);
while (true) {
{
(void)({ const Value t5610[] = {c2_10737}; call(f3_10736, undefined, t5610, uint32_t(1)); });
if (less(get(c2_10737, NM(76), SITE(3646)), b_10735, 3)) {
break;
}
(void)(c2_10737 = f436(add(get(c2_10737, NM(76), SITE(3647)), Value(0.01)), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
}
}
return undefined;
}
// sh3 21496
Value f506(Value d_11077, double a2_11078, double b_11079, Value P15_11065) { 
return ({ const Value t6020 = P15_11065; ({ const Value t6021[] = {d_11077, Value(a2_11078), Value(b_11079), listed({listed({Value(0.0), TX(242), Value(0.36)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t6020, NM(266), SITE(3888), t6021, uint32_t(4)); }); });
}
// function 21685
Value w515(const Call& c) { (void)c;     Value a2_11109 = c[0]; Value b_11110 = c[1]; 
return Value(({ Value t6111 = element(element(get(a2_11109, NM(192), SITE(3931)), 0.0), 0.0); (num(t6111) - num(element(element(get(b_11110, NM(192), SITE(3932)), 0.0), 0.0))); }));
}
// function 22436
Value w528(const Call& c) { (void)c;     Value q2_11230 = c[0]; 
return element(q2_11230, 1.0);
}
// tip 23332
Value f556(Value c2_11550, Value q2_11551, Value A3_11552, Value tone3_11553, bool fine_11554) { Globals& G = *now_; 
Value g_11555 = ({ const Value t6865 = c2_11550; ({ const Value t6866[] = {({ Value t6868 = get(q2_11551, NM(604), SITE(4301)); add(t6868, Value(({ Value t6867 = get(q2_11551, NM(606), SITE(4302)); (num(t6867) * num(get(q2_11551, NM(609), SITE(4303)))); }))); }), ({ Value t6870 = get(q2_11551, NM(605), SITE(4304)); add(t6870, Value(({ Value t6869 = get(q2_11551, NM(607), SITE(4305)); (num(t6869) * num(get(q2_11551, NM(609), SITE(4306)))); }))); }), ({ Value t6872 = get(q2_11551, NM(604), SITE(4307)); add(t6872, Value(({ Value t6871 = get(q2_11551, NM(606), SITE(4308)); (num(t6871) * num(get(q2_11551, NM(608), SITE(4309)))); }))); }), ({ Value t6874 = get(q2_11551, NM(605), SITE(4310)); add(t6874, Value(({ Value t6873 = get(q2_11551, NM(607), SITE(4311)); (num(t6873) * num(get(q2_11551, NM(608), SITE(4312)))); }))); })}; invoke(t6865, NM(295), SITE(4313), t6866, uint32_t(4)); }); }); double w_11556 = ({ Value t6875 = get(q2_11551, NM(256), SITE(4314)); (num(t6875) - num(get(q2_11551, NM(255), SITE(4315)))); });
(void)({ const Value t6876 = c2_11550; invoke(t6876, NM(35), SITE(4316), nullptr, uint32_t(0)); });
(void)({ const Value t6877 = A3_11552; set(c2_11550, NM(30), t6877, SITE(4317)); t6877; });
(void)({ const Value t6879 = ({ const Value t6878[] = {g_11555, get(G.METAL_939, NM(610), SITE(4318)), tone3_11553}; call(G.round3_940, undefined, t6878, uint32_t(3)); }); set(c2_11550, NM(27), t6879, SITE(4319)); t6879; });
(void)({ const Value t6880 = c2_11550; ({ const Value t6881[] = {get(q2_11551, NM(254), SITE(4320))}; invoke(t6880, NM(182), SITE(4321), t6881, uint32_t(1)); }); });
(void)({ const Value t6882 = c2_11550; ({ const Value t6883[] = {get(q2_11551, NM(254), SITE(4322))}; invoke(t6882, NM(317), SITE(4323), t6883, uint32_t(1)); }); });
Value s2_11557 = ({ const Value t6884 = c2_11550; ({ const Value t6885[] = {get(q2_11551, NM(255), SITE(4324)), Value(0.0), get(q2_11551, NM(256), SITE(4325)), Value(0.0)}; invoke(t6884, NM(295), SITE(4326), t6885, uint32_t(4)); }); });
(void)({ const Value t6886 = s2_11557; ({ const Value t6887[] = {Value(0.0), TX(309)}; invoke(t6886, NM(45), SITE(4327), t6887, uint32_t(2)); }); });
(void)({ const Value t6888 = s2_11557; ({ const Value t6889[] = {Value(0.45), TX(310)}; invoke(t6888, NM(45), SITE(4328), t6889, uint32_t(2)); }); });
(void)({ const Value t6890 = s2_11557; ({ const Value t6891[] = {Value(1.0), TX(311)}; invoke(t6890, NM(45), SITE(4329), t6891, uint32_t(2)); }); });
(void)({ const Value t6892 = s2_11557; set(c2_11550, NM(27), t6892, SITE(4330)); t6892; });
(void)({ const Value t6893 = c2_11550; ({ const Value t6894[] = {Value((num(get(q2_11551, NM(255), SITE(4331))) - 1.0)), Value((num(get(q2_11551, NM(605), SITE(4332))) - 20.0)), Value((w_11556 + 2.0)), Value(40.0)}; invoke(t6893, NM(46), SITE(4333), t6894, uint32_t(4)); }); });
if (fine_11554) {
{
double h4_11558 = ({ Value t6895 = get(q2_11551, NM(609), SITE(4334)); (num(t6895) - num(get(q2_11551, NM(608), SITE(4335)))); }); double e_11559 = Jmin(1.5, (w_11556 * 0.16)); Value y_11560 = ({ Value t6899 = get(q2_11551, NM(605), SITE(4336)); add(t6899, Value(({ double t6898 = ({ Value t6896 = get(q2_11551, NM(255), SITE(4337)); (num(t6896) - num(get(q2_11551, NM(604), SITE(4338)))); }); (t6898 * ({ double t6897 = (-num(get(q2_11551, NM(606), SITE(4339)))); (t6897 / num(get(q2_11551, NM(607), SITE(4340)))); })); }))); });
(void)({ const Value t6901 = ({ const Value t6900[] = {TX(312)}; call(tone3_11553, undefined, t6900, uint32_t(1)); }); set(c2_11550, NM(27), t6901, SITE(4341)); t6901; });
(void)({ const Value t6902 = c2_11550; invoke(t6902, NM(180), SITE(4342), nullptr, uint32_t(0)); });
(void)({ const Value t6903 = c2_11550; ({ const Value t6904[] = {add(get(q2_11551, NM(255), SITE(4343)), Value((e_11559 * 0.45))), y_11560, Value((e_11559 * 0.62)), Value((h4_11558 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6903, NM(181), SITE(4344), t6904, uint32_t(7)); }); });
(void)({ const Value t6905 = c2_11550; invoke(t6905, NM(182), SITE(4345), nullptr, uint32_t(0)); });
(void)({ const Value t6906 = TX(313); set(c2_11550, NM(27), t6906, SITE(4346)); t6906; });
(void)({ const Value t6907 = c2_11550; ({ const Value t6908[] = {add(get(q2_11551, NM(255), SITE(4347)), Value((e_11559 * 1.35))), Value((num(y_11560) - h4_11558)), Value(0.35), Value((2.0 * h4_11558))}; invoke(t6907, NM(46), SITE(4348), t6908, uint32_t(4)); }); });
}
}
(void)({ const Value t6909 = c2_11550; invoke(t6909, NM(40), SITE(4349), nullptr, uint32_t(0)); });
return undefined;
}
// coatOf2 26458
Value f641(Value q2_12114, Value whole3_12115, Value P15_12026, Value d_12016, Value ctx_12009, Value base10_12037, Value tone3_12027, Value p_12017, Value lv_12022, Value o_12014, double px3_12019, Value a2_12015, Value i_12010, Value lit7_12044, Value topL_12040, Value footL_12041, Value lum2_12030, Value rgb11_12047, Value sun_12031) { Globals& G = *now_; 
if (truthy(({ const Value t8096 = whole3_12115; !truthy(t8096) ? t8096 : ({ const Value t8095 = get(P15_12026, NM(595), SITE(5229)); truthy(t8095) ? t8095 : get(P15_12026, NM(13), SITE(5230)); }); }))) {
{
double l_12124 = (num(element(get(d_12016, NM(533), SITE(5231)), 0.0)) - 4.0); double w_12125 = ((num(element(get(d_12016, NM(533), SITE(5232)), 1.0)) - l_12124) + 4.0); Value h4_12126 = add(({ const Value t8097 = get(d_12016, NM(580), SITE(5233)); truthy(t8097) ? t8097 : get(d_12016, NM(455), SITE(5234)); }), Value(4.0));
(void)({ const Value t8098 = ctx_12009; invoke(t8098, NM(35), SITE(5235), nullptr, uint32_t(0)); });
(void)({ const Value t8099 = ctx_12009; ({ const Value t8100[] = {q2_12114}; invoke(t8099, NM(317), SITE(5236), t8100, uint32_t(1)); }); });
(void)({ const Value t8101 = base10_12037; set(ctx_12009, NM(30), t8101, SITE(5237)); t8101; });
if (truthy(get(P15_12026, NM(595), SITE(5238)))) {
{
(void)({ const Value t8102 = ctx_12009; invoke(t8102, NM(35), SITE(5239), nullptr, uint32_t(0)); });
(void)({ const Value t8103 = ctx_12009; ({ const Value t8104[] = {Value(l_12124), h4_12126}; invoke(t8103, NM(201), SITE(5240), t8104, uint32_t(2)); }); });
(void)({ const Value t8105 = ctx_12009; ({ const Value t8106[] = {Value(1.0), Value((-1.0))}; invoke(t8105, NM(176), SITE(5241), t8106, uint32_t(2)); }); });
(void)({ const Value t8107 = ctx_12009; ({ const Value t8108[] = {f543(P15_12026, w_12125, h4_12126), Value(0.0), Value(0.0), Value(w_12125), h4_12126}; invoke(t8107, NM(47), SITE(5242), t8108, uint32_t(5)); }); });
(void)({ const Value t8109 = ctx_12009; invoke(t8109, NM(40), SITE(5243), nullptr, uint32_t(0)); });
double f4_12127 = (num(({ const Value t8110[] = {({ const Value t8111[] = {TX(386)}; call(tone3_12027, undefined, t8111, uint32_t(1)); })}; call(G.lumOf_985, undefined, t8110, uint32_t(1)); })) / 0.502);
if ((f4_12127 < 0.99)) {
{
(void)({ const Value t8112 = glue({TX(437), Value((1.0 - f4_12127)), TX(22)}); set(ctx_12009, NM(27), t8112, SITE(5244)); t8112; });
(void)({ const Value t8113 = ctx_12009; ({ const Value t8114[] = {Value(l_12124), Value(0.0), Value(w_12125), h4_12126}; invoke(t8113, NM(46), SITE(5245), t8114, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8116 = ({ const Value t8115[] = {get(P15_12026, NM(13), SITE(5246))}; call(tone3_12027, undefined, t8115, uint32_t(1)); }); set(ctx_12009, NM(27), t8116, SITE(5247)); t8116; });
Value Y2_12128 = ({ const Value t8117 = get(d_12016, NM(583), SITE(5248)); truthy(t8117) ? t8117 : Value((num(get(d_12016, NM(455), SITE(5249))) * 0.56)); });
(void)({ const Value t8118 = ctx_12009; invoke(t8118, NM(180), SITE(5250), nullptr, uint32_t(0)); });
if (truthy(get(p_12017, NM(20), SITE(5251)))) {
(void)({ const Value t8119 = ctx_12009; ({ const Value t8120[] = {get(p_12017, NM(20), SITE(5252))}; invoke(t8119, NM(182), SITE(5253), t8120, uint32_t(1)); }); });
} else {
if (truthy(get(P15_12026, NM(651), SITE(5254)))) {
{
(void)({ const Value t8121 = ctx_12009; ({ const Value t8122[] = {Value(l_12124), Value((num(Y2_12128) * 0.2))}; invoke(t8121, NM(187), SITE(5255), t8122, uint32_t(2)); }); });
(void)({ const Value t8123 = ctx_12009; ({ const Value t8124[] = {Value((l_12124 + (w_12125 * 0.42))), Value((num(Y2_12128) * 0.2))}; invoke(t8123, NM(186), SITE(5256), t8124, uint32_t(2)); }); });
(void)({ const Value t8125 = ctx_12009; ({ const Value t8126[] = {Value((l_12124 + (w_12125 * 0.62))), h4_12126}; invoke(t8125, NM(186), SITE(5257), t8126, uint32_t(2)); }); });
(void)({ const Value t8127 = ctx_12009; ({ const Value t8128[] = {Value(l_12124), h4_12126}; invoke(t8127, NM(186), SITE(5258), t8128, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8129 = ctx_12009; ({ const Value t8130[] = {Value(l_12124), Y2_12128, Value(w_12125), h4_12126}; invoke(t8129, NM(245), SITE(5259), t8130, uint32_t(4)); }); });
for (Walk t8131(({ const Value t8133 = get(d_12016, NM(690), SITE(5260)); truthy(t8133) ? t8133 : Value(array()); })); t8131.next();) { const Value t8132 = listOf(t8131.now()); Value a3_12129 = element(t8132, 0.0); Value b2_12130 = element(t8132, 1.0); Value y2_12131 = element(t8132, 2.0);
(void)({ const Value t8134 = ctx_12009; ({ const Value t8135[] = {a3_12129, y2_12131, Value((num(b2_12130) - num(a3_12129))), Value((num(Y2_12128) - num(y2_12131)))}; invoke(t8134, NM(245), SITE(5261), t8135, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t8136 = ctx_12009; invoke(t8136, NM(182), SITE(5262), nullptr, uint32_t(0)); });
(void)({ Value t8138; t8138 = ({ const Value t8139 = get(P15_12026, NM(463), SITE(5263)); if (t8139.none()) goto L8137; ({ const Value t8140[] = {Value(function(w642, "", 2, {p_12017, tone3_12027, ctx_12009}, 2))}; invoke(t8139, NM(21), SITE(5264), t8140, uint32_t(1)); }); }); L8137: t8138; });
}
}
(void)({ const Value t8141 = ctx_12009; invoke(t8141, NM(40), SITE(5265), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8143 = ({ const Value t8142 = whole3_12115; !truthy(t8142) ? t8142 : get(P15_12026, NM(691), SITE(5266)); }); !truthy(t8143) ? t8143 : get(p_12017, NM(691), SITE(5267)); }))) {
{
(void)({ const Value t8144 = ctx_12009; invoke(t8144, NM(35), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t8145 = ctx_12009; ({ const Value t8146[] = {q2_12114}; invoke(t8145, NM(317), SITE(5269), t8146, uint32_t(1)); }); });
(void)({ const Value t8147 = base10_12037; set(ctx_12009, NM(30), t8147, SITE(5270)); t8147; });
(void)({ const Value t8149 = ({ const Value t8148[] = {get(P15_12026, NM(691), SITE(5271))}; call(tone3_12027, undefined, t8148, uint32_t(1)); }); set(ctx_12009, NM(27), t8149, SITE(5272)); t8149; });
(void)({ const Value t8150 = ctx_12009; ({ const Value t8151[] = {get(p_12017, NM(691), SITE(5273))}; invoke(t8150, NM(182), SITE(5274), t8151, uint32_t(1)); }); });
(void)({ const Value t8152 = ctx_12009; invoke(t8152, NM(40), SITE(5275), nullptr, uint32_t(0)); });
}
}
Value m3_12116 = (truthy(({ const Value t8166 = ({ const bool t8165 = (!truthy(whole3_12115) || !truthy(lv_12022)); t8165 ? Value(t8165) : get(o_12014, NM(138), SITE(5293)); }); truthy(t8166) ? t8166 : Value((px3_12019 <= 56.0)); })) ? null : (truthy(({ const Value t8164 = get(o_12014, NM(585), SITE(5291)); !truthy(t8164) ? t8164 : get(d_12016, NM(242), SITE(5292)); })) ? ({ double t8154 = Jmin(3.0, (1500.0 / num(get(d_12016, NM(59), SITE(5276))))); Value t8155 = ({ const Value t8153 = get(d_12016, NM(692), SITE(5277)); truthy(t8153) ? t8153 : Value(((less(get(d_12016, NM(59), SITE(5278)), Value(800.0), 1) && !truthy(get(d_12016, NM(594), SITE(5279)))) ? 3.0 : 1.0)); }); f541(q2_12114, d_12016, t8154, t8155, (truthy(get(d_12016, NM(594), SITE(5281))) ? 0.8 : (truthy(get(d_12016, NM(692), SITE(5280))) ? 0.72 : 1.0))); }) : ({ const Value t8163 = ({ const Value t8156 = get(o_12014, NM(585), SITE(5282)); truthy(t8156) ? t8156 : Value((!truthy(get(d_12016, NM(242), SITE(5283))) && !truthy(get(a2_12015, NM(399), SITE(5284))))); }); !truthy(t8163) ? t8163 : ({ Value t8160 = ({ const Value t8157[] = {i_12010}; call(G.lowOf_981, undefined, t8157, uint32_t(1)); }); double t8161 = (truthy(get(o_12014, NM(585), SITE(5287))) ? 3.0 : (((px3_12019 * num(({ const Value t8158 = get(global(NM(693), SITE(5285)), NM(694), SITE(5286)); truthy(t8158) ? t8158 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t8162 = ({ const Value t8159 = get(o_12014, NM(585), SITE(5288)); truthy(t8159) ? t8159 : get(o_12014, NM(695), SITE(5289)); }); f529(i_12010, d_12016, p_12017, t8160, t8161, t8162, get(o_12014, NM(585), SITE(5290))); }); }))); double f3_12117 = (truthy(m3_12116) ? (Jmin(1.0, ((px3_12019 - 56.0) / 16.0)) * num(get(m3_12116, NM(132), SITE(5294)))) : 0.0);
if ((f3_12117 < 1.0)) {
(void)f639(q2_12114, (1.0 - f3_12117), ctx_12009, topL_12040, footL_12041, P15_12026, o_12014, rgb11_12047, lum2_12030, base10_12037);
}
if ((f3_12117 > 0.0)) {
(void)f640(m3_12116, f3_12117, ctx_12009, base10_12037, o_12014, P15_12026, sun_12031, lum2_12030);
}
if (truthy(({ const Value t8167 = whole3_12115; !truthy(t8167) ? t8167 : element(lit7_12044, 1.0); }))) {
{
const Value t8168 = listOf(element(lit7_12044, 1.0)); Value lx2_12134 = element(t8168, 0.0); Value ly2_12135 = element(t8168, 1.0); Value a__12136 = element(t8168, 2.0); Value c2_12137 = element(t8168, 4.0); Value X02_12138 = element(get(d_12016, NM(533), SITE(5295)), 0.0); Value X12_12139 = element(get(d_12016, NM(533), SITE(5296)), 1.0); double x__12140 = (num(add(X02_12138, X12_12139)) / 2.0); double y__12141 = (num(add(topL_12040, footL_12041)) / 2.0); double h__12142 = ({ double t8169 = ((std::fabs(num(lx2_12134)) * (num(X12_12139) - num(X02_12138))) / 2.0); (t8169 + ((std::fabs(num(ly2_12135)) * (num(topL_12040) - num(footL_12041))) / 2.0)); }); Value g2_12143 = ({ const Value t8170 = ctx_12009; ({ const Value t8171[] = {Value((x__12140 + (num(lx2_12134) * h__12142))), Value((y__12141 + (num(ly2_12135) * h__12142))), Value((x__12140 - (num(lx2_12134) * h__12142))), Value((y__12141 - (num(ly2_12135) * h__12142)))}; invoke(t8170, NM(295), SITE(5297), t8171, uint32_t(4)); }); }); Value n3_12144 = ({ const Value t8174 = ({ const Value t8172 = c2_12137; ({ const Value t8173[] = {regex(TX(384), "gi")}; invoke(t8172, NM(598), SITE(5298), t8173, uint32_t(1)); }); }); ({ const Value t8175[] = {Value(function(w643, "", 1, {}, 2))}; invoke(t8174, NM(16), SITE(5299), t8175, uint32_t(1)); }); });
for (Walk t8176(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t8176.next();) { const Value t8177 = listOf(t8176.now()); Value t_12146 = element(t8177, 0.0); Value v2_12147 = element(t8177, 1.0);
(void)({ const Value t8178 = g2_12143; ({ const Value t8179[] = {t_12146, glue({TX(94), n3_12144, TX(1), Value(({ double t8180 = (num(v2_12147) * num(a__12136)); (t8180 * (0.35 + (0.65 * num(lum2_12030)))); })), TX(22)})}; invoke(t8178, NM(45), SITE(5300), t8179, uint32_t(2)); }); });
}
(void)({ const Value t8181 = base10_12037; set(ctx_12009, NM(30), t8181, SITE(5301)); t8181; });
(void)({ const Value t8182 = g2_12143; set(ctx_12009, NM(27), t8182, SITE(5302)); t8182; });
(void)({ const Value t8183 = ctx_12009; ({ const Value t8184[] = {q2_12114}; invoke(t8183, NM(182), SITE(5303), t8184, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_12115) || !truthy(lv_12022)) || (f3_12117 >= 1.0))) {
return undefined;
}
(void)({ const Value t8185 = ctx_12009; invoke(t8185, NM(35), SITE(5304), nullptr, uint32_t(0)); });
(void)({ const Value t8186 = ctx_12009; ({ const Value t8187[] = {q2_12114}; invoke(t8186, NM(317), SITE(5305), t8187, uint32_t(1)); }); });
double N8_12118 = (equal(lv_12022, Value(2.0)) ? 12.0 : 3.0); Value g_12119 = ({ const Value t8188 = ctx_12009; ({ const Value t8189[] = {Value(0.0), topL_12040, Value(0.0), Value((truthy(get(d_12016, NM(242), SITE(5307))) ? (num(topL_12040) - ((num(topL_12040) - num(footL_12041)) * 0.5)) : (num(get(d_12016, NM(455), SITE(5306))) * 0.54)))}; invoke(t8188, NM(295), SITE(5308), t8189, uint32_t(4)); }); }); double v_12120 = (({ double t8191 = ({ double t8190 = (truthy(get(P15_12026, NM(688), SITE(5310))) ? 0.16 : (truthy(get(o_12014, NM(585), SITE(5309))) ? 0.46 : 0.26)); (t8190 * (less(lum2_12030, Value(0.2), 0) ? 0.7 : 1.0)); }); (t8191 * (truthy(get(d_12016, NM(242), SITE(5311))) ? 0.5 : 1.0)); }) / N8_12118);
(void)({ const Value t8192 = g_12119; ({ const Value t8193[] = {Value(0.0), glue({TX(94), rgb11_12047, TX(1), Value(v_12120), TX(22)})}; invoke(t8192, NM(45), SITE(5312), t8193, uint32_t(2)); }); });
(void)({ const Value t8194 = g_12119; ({ const Value t8195[] = {Value(0.6), glue({TX(94), rgb11_12047, TX(1), Value((v_12120 * 0.7)), TX(22)})}; invoke(t8194, NM(45), SITE(5313), t8195, uint32_t(2)); }); });
(void)({ const Value t8196 = g_12119; ({ const Value t8197[] = {Value(1.0), TX(438)}; invoke(t8196, NM(45), SITE(5314), t8197, uint32_t(2)); }); });
(void)({ const Value t8198 = g_12119; set(ctx_12009, NM(179), t8198, SITE(5315)); t8198; });
(void)({ const double t8199 = (num(base10_12037) * (1.0 - f3_12117)); set(ctx_12009, NM(30), Value(t8199), SITE(5316)); t8199; });
{ double e_12148 = 1.0;
for (; (e_12148 <= N8_12118); (e_12148 = (e_12148 + 1.0))) {
{
(void)({ const double t8202 = (({ double t8201 = (truthy(get(d_12016, NM(242), SITE(5317))) ? 7.0 : 18.0); (t8201 * e_12148); }) / N8_12118); set(ctx_12009, NM(183), Value(t8202), SITE(5318)); t8202; });
(void)({ const Value t8203 = ctx_12009; ({ const Value t8204[] = {q2_12114}; invoke(t8203, NM(184), SITE(5319), t8204, uint32_t(1)); }); });
}
} }
if (truthy(get(d_12016, NM(242), SITE(5320)))) {
{
(void)({ const Value t8205 = ctx_12009; invoke(t8205, NM(40), SITE(5321), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_12121 = ({ const Value t8206[] = {i_12010}; call(G.lowOf_981, undefined, t8206, uint32_t(1)); }); double M7_12122 = (equal(lv_12022, Value(2.0)) ? 8.0 : 3.0); Value b_12123 = ({ const Value t8207 = ctx_12009; ({ const Value t8208[] = {Value(0.0), add(Y_12121, Value(((num(get(d_12016, NM(455), SITE(5322))) - num(Y_12121)) * 0.5))), Value(0.0), Y_12121}; invoke(t8207, NM(295), SITE(5323), t8208, uint32_t(4)); }); });
(void)({ const Value t8209 = b_12123; ({ const Value t8210[] = {Value(0.0), TX(439)}; invoke(t8209, NM(45), SITE(5324), t8210, uint32_t(2)); }); });
(void)({ const Value t8211 = b_12123; ({ const Value t8212[] = {Value(0.6), glue({TX(434), Value((0.5 / M7_12122)), TX(22)})}; invoke(t8211, NM(45), SITE(5325), t8212, uint32_t(2)); }); });
(void)({ const Value t8213 = b_12123; ({ const Value t8214[] = {Value(1.0), glue({TX(434), Value((0.9 / M7_12122)), TX(22)})}; invoke(t8213, NM(45), SITE(5326), t8214, uint32_t(2)); }); });
(void)({ const Value t8215 = b_12123; set(ctx_12009, NM(179), t8215, SITE(5327)); t8215; });
{ double e_12149 = 1.0;
for (; (e_12149 <= M7_12122); (e_12149 = (e_12149 + 1.0))) {
{
(void)({ const double t8217 = ((15.0 * e_12149) / M7_12122); set(ctx_12009, NM(183), Value(t8217), SITE(5328)); t8217; });
(void)({ const Value t8218 = ctx_12009; ({ const Value t8219[] = {q2_12114}; invoke(t8218, NM(184), SITE(5329), t8219, uint32_t(1)); }); });
}
} }
(void)({ const Value t8220 = ctx_12009; invoke(t8220, NM(40), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// rimOf2 26843
Value f660(Value sp_12233, Value m3_12234, Value roll4_12036, Value dir_12018, Value base10_12037, Value ctx_12009, Value o_12014, Value tone3_12027, Value lv_12022, double fin2_12024, Value P15_12026) { Globals& G = *now_; 
double back5_12235 = (num(roll4_12036) * num(dir_12018));
(void)({ const Value t8561 = base10_12037; set(ctx_12009, NM(30), t8561, SITE(5607)); t8561; });
(void)({ const Value t8562 = ctx_12009; invoke(t8562, NM(180), SITE(5608), nullptr, uint32_t(0)); });
(void)({ const Value t8563 = ctx_12009; ({ const Value t8564[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8563, NM(196), SITE(5609), t8564, uint32_t(5)); }); });
(void)({ const Value t8565 = G.VOID_947; set(ctx_12009, NM(27), t8565, SITE(5610)); t8565; });
(void)({ const Value t8566 = ctx_12009; invoke(t8566, NM(182), SITE(5611), nullptr, uint32_t(0)); });
if (({ Value t8567 = get(o_12014, NM(322), SITE(5612)); !equal(t8567, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t8569 = ({ const Value t8568[] = {TX(474)}; call(tone3_12027, undefined, t8568, uint32_t(1)); }); set(ctx_12009, NM(179), t8569, SITE(5613)); t8569; });
(void)({ const double t8570 = 0.12; set(ctx_12009, NM(183), Value(t8570), SITE(5614)); t8570; });
(void)({ const Value t8571 = ctx_12009; invoke(t8571, NM(180), SITE(5615), nullptr, uint32_t(0)); });
(void)({ const Value t8572 = ctx_12009; ({ const Value t8573[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU12_942)}; invoke(t8572, NM(196), SITE(5616), t8573, uint32_t(5)); }); });
(void)({ const Value t8574 = ctx_12009; invoke(t8574, NM(184), SITE(5617), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_12233, NM(626), SITE(5618)))) {
{
double C6_12237 = (({ Value t8575 = element(get(get(sp_12233, NM(626), SITE(5619)), NM(703), SITE(5620)), 0.0); (num(t8575) * G.TAU12_942); }) / 360.0);
(void)({ const Value t8577 = ({ const Value t8576[] = {TX(475)}; call(tone3_12027, undefined, t8576, uint32_t(1)); }); set(ctx_12009, NM(27), t8577, SITE(5621)); t8577; });
(void)({ const Value t8578 = ctx_12009; invoke(t8578, NM(180), SITE(5622), nullptr, uint32_t(0)); });
(void)({ const Value t8579 = ctx_12009; ({ const Value t8580[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_942)}; invoke(t8579, NM(196), SITE(5623), t8580, uint32_t(5)); }); });
(void)({ const Value t8581 = ctx_12009; invoke(t8581, NM(182), SITE(5624), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8582 = get(o_12014, NM(585), SITE(5625)); !truthy(t8582) ? t8582 : get(ctx_12009, NM(702), SITE(5626)); }))) {
{
(void)({ const Value t8583 = f656((back5_12235 + 0.7), 0.12, ctx_12009); set(ctx_12009, NM(27), t8583, SITE(5627)); t8583; });
(void)({ const Value t8584 = ctx_12009; invoke(t8584, NM(182), SITE(5628), nullptr, uint32_t(0)); });
}
}
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8586 = ({ const Value t8585[] = {TX(476)}; call(tone3_12027, undefined, t8585, uint32_t(1)); }); set(ctx_12009, NM(27), t8586, SITE(5629)); t8586; });
(void)({ const Value t8587 = ctx_12009; invoke(t8587, NM(180), SITE(5630), nullptr, uint32_t(0)); });
{ double k2_12239 = 0.0;
for (; (k2_12239 < 72.0); (k2_12239 = (k2_12239 + 1.0))) {
{
Value R5_12240 = ({ Value t8589 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t8589, Jmod(k2_12239, 4.0)); }); double t_12241 = (({ double t8590 = k2_12239; (t8590 * G.TAU12_942); }) / 72.0);
(void)({ const Value t8591 = ctx_12009; ({ const Value t8592[] = {Value(((num(R5_12240) * std::cos(t_12241)) + 0.009)), Value((num(R5_12240) * std::sin(t_12241)))}; invoke(t8591, NM(187), SITE(5631), t8592, uint32_t(2)); }); });
(void)({ const Value t8593 = ctx_12009; ({ const Value t8594[] = {Value((num(R5_12240) * std::cos(t_12241))), Value((num(R5_12240) * std::sin(t_12241))), Value(0.009), Value(0.0), Value(G.TAU12_942)}; invoke(t8593, NM(196), SITE(5632), t8594, uint32_t(5)); }); });
}
} }
(void)({ const double t8595 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8595), SITE(5633)); t8595; });
(void)({ const Value t8596 = ctx_12009; invoke(t8596, NM(182), SITE(5634), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = base10_12037; set(ctx_12009, NM(30), t8597, SITE(5635)); t8597; });
}
}
(void)({ const Value t8599 = ({ const Value t8598[] = {TX(477)}; call(tone3_12027, undefined, t8598, uint32_t(1)); }); set(ctx_12009, NM(27), t8599, SITE(5636)); t8599; });
(void)({ const Value t8600 = ctx_12009; invoke(t8600, NM(180), SITE(5637), nullptr, uint32_t(0)); });
(void)({ const Value t8601 = ctx_12009; ({ const Value t8602[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_942)}; invoke(t8601, NM(196), SITE(5638), t8602, uint32_t(5)); }); });
(void)({ const Value t8603 = ctx_12009; invoke(t8603, NM(182), SITE(5639), nullptr, uint32_t(0)); });
(void)({ const Value t8604 = ctx_12009; invoke(t8604, NM(35), SITE(5640), nullptr, uint32_t(0)); });
(void)({ const Value t8605 = ctx_12009; ({ const Value t8606[] = {Value(((back5_12235 + (less(dir_12018, Value(0.0), 0) ? 0.0 : 0.0)) + C6_12237))}; invoke(t8605, NM(650), SITE(5641), t8606, uint32_t(1)); }); });
(void)({ const Value t8607 = TX(320); set(ctx_12009, NM(178), t8607, SITE(5642)); t8607; });

(void)({ const Value t8608 = TX(91); set(ctx_12009, NM(177), t8608, SITE(5643)); t8608; });
(void)f661(0.5, 0.775, 0.74, TX(389), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.6, 0.755, 0.71, ({ const Value t8609[] = {get(P15_12026, NM(666), SITE(5644)), TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8609, uint32_t(3)); }), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.515, 0.755, 0.56, get(P15_12026, NM(666), SITE(5645)), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.7, 0.755, 0.53, ({ const Value t8610[] = {get(P15_12026, NM(666), SITE(5646)), TX(383), Value(0.45)}; call(G.mix4_975, undefined, t8610, uint32_t(3)); }), MISSING, ctx_12009, tone3_12027, base10_12037);
(void)f661(0.515, 0.56, 0.53, ({ const Value t8611[] = {get(P15_12026, NM(666), SITE(5647)), TX(436), Value(0.42)}; call(G.mix4_975, undefined, t8611, uint32_t(3)); }), MISSING, ctx_12009, tone3_12027, base10_12037);
if (equal(lv_12022, Value(2.0))) {
{
for (Walk t8612(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t8612.next();) { Value e_12247 = t8612.now();
{
(void)({ const Value t8613 = ctx_12009; invoke(t8613, NM(180), SITE(5648), nullptr, uint32_t(0)); });
(void)({ const Value t8614 = ctx_12009; ({ const Value t8615[] = {Value((0.6 * std::cos(num(e_12247)))), Value((0.6 * std::sin(num(e_12247)))), Value(0.062), Value(0.0), Value(G.TAU12_942)}; invoke(t8614, NM(196), SITE(5649), t8615, uint32_t(5)); }); });
(void)({ const Value t8618 = ({ const Value t8616[] = {({ const Value t8617[] = {get(P15_12026, NM(666), SITE(5650)), TX(436), Value(0.2)}; call(G.mix4_975, undefined, t8617, uint32_t(3)); })}; call(tone3_12027, undefined, t8616, uint32_t(1)); }); set(ctx_12009, NM(27), t8618, SITE(5651)); t8618; });
(void)({ const double t8619 = ((num(base10_12037) * fin2_12024) * 0.8); set(ctx_12009, NM(30), Value(t8619), SITE(5652)); t8619; });
(void)({ const Value t8620 = ctx_12009; invoke(t8620, NM(182), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8621 = ctx_12009; invoke(t8621, NM(180), SITE(5654), nullptr, uint32_t(0)); });
(void)({ const Value t8622 = ctx_12009; ({ const Value t8623[] = {Value((0.608 * std::cos(num(e_12247)))), Value((0.608 * std::sin(num(e_12247)))), Value(0.046), Value(0.0), Value(G.TAU12_942)}; invoke(t8622, NM(196), SITE(5655), t8623, uint32_t(5)); }); });
(void)({ const Value t8626 = ({ const Value t8624[] = {({ const Value t8625[] = {get(P15_12026, NM(666), SITE(5656)), TX(383), Value(0.18)}; call(G.mix4_975, undefined, t8625, uint32_t(3)); })}; call(tone3_12027, undefined, t8624, uint32_t(1)); }); set(ctx_12009, NM(27), t8626, SITE(5657)); t8626; });
(void)({ const Value t8627 = ctx_12009; invoke(t8627, NM(182), SITE(5658), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8629 = ({ const Value t8628[] = {TX(389)}; call(tone3_12027, undefined, t8628, uint32_t(1)); }); set(ctx_12009, NM(27), t8629, SITE(5659)); t8629; });
for (Walk t8630(listed({Value((-0.63)), Value(0.63)})); t8630.next();) { Value e_12248 = t8630.now();
{
(void)({ const Value t8631 = ctx_12009; invoke(t8631, NM(180), SITE(5660), nullptr, uint32_t(0)); });
(void)({ const Value t8632 = ctx_12009; ({ const Value t8633[] = {Value((0.68 * std::cos(num(e_12248)))), Value((0.68 * std::sin(num(e_12248)))), Value(0.024), Value(0.0), Value(G.TAU12_942)}; invoke(t8632, NM(196), SITE(5661), t8633, uint32_t(5)); }); });
(void)({ const Value t8634 = ctx_12009; invoke(t8634, NM(182), SITE(5662), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8635 = base10_12037; set(ctx_12009, NM(30), t8635, SITE(5663)); t8635; });
(void)({ const Value t8636 = ctx_12009; invoke(t8636, NM(40), SITE(5664), nullptr, uint32_t(0)); });
(void)({ const Value t8637 = TX(91); set(ctx_12009, NM(178), t8637, SITE(5665)); t8637; });
}
} else {
if (truthy(({ const Value t8638 = element(sp_12233, 3.0); truthy(t8638) ? t8638 : element(sp_12233, 4.0); }))) {
{
(void)({ const Value t8640 = ({ const Value t8639[] = {TX(478)}; call(tone3_12027, undefined, t8639, uint32_t(1)); }); set(ctx_12009, NM(27), t8640, SITE(5666)); t8640; });
(void)({ const Value t8641 = ctx_12009; invoke(t8641, NM(180), SITE(5667), nullptr, uint32_t(0)); });
(void)({ const Value t8642 = ctx_12009; ({ const Value t8643[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_942)}; invoke(t8642, NM(196), SITE(5668), t8643, uint32_t(5)); }); });
(void)({ const Value t8644 = ctx_12009; invoke(t8644, NM(182), SITE(5669), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8645 = get(o_12014, NM(585), SITE(5670)); !truthy(t8645) ? t8645 : get(ctx_12009, NM(702), SITE(5671)); }))) {
{
(void)({ const Value t8646 = f656((back5_12235 + 0.7), 0.8, ctx_12009); set(ctx_12009, NM(27), t8646, SITE(5672)); t8646; });
(void)({ const Value t8647 = ctx_12009; invoke(t8647, NM(182), SITE(5673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8649 = ({ const Value t8648[] = {TX(479)}; call(tone3_12027, undefined, t8648, uint32_t(1)); }); set(ctx_12009, NM(27), t8649, SITE(5674)); t8649; });
(void)({ const Value t8650 = ctx_12009; invoke(t8650, NM(180), SITE(5675), nullptr, uint32_t(0)); });
(void)({ const Value t8651 = ctx_12009; ({ const Value t8652[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_942)}; invoke(t8651, NM(196), SITE(5676), t8652, uint32_t(5)); }); });
(void)({ const Value t8653 = ctx_12009; invoke(t8653, NM(182), SITE(5677), nullptr, uint32_t(0)); });
(void)({ const Value t8654 = ctx_12009; invoke(t8654, NM(35), SITE(5678), nullptr, uint32_t(0)); });
(void)({ const Value t8655 = ctx_12009; ({ const Value t8656[] = {Value(back5_12235)}; invoke(t8655, NM(650), SITE(5679), t8656, uint32_t(1)); }); });
(void)({ const Value t8658 = ({ const Value t8657[] = {get(P15_12026, NM(666), SITE(5680))}; call(tone3_12027, undefined, t8657, uint32_t(1)); }); set(ctx_12009, NM(179), t8658, SITE(5681)); t8658; });
(void)({ const Value t8659 = TX(320); set(ctx_12009, NM(178), t8659, SITE(5682)); t8659; });
(void)({ const double t8660 = 0.24; set(ctx_12009, NM(183), Value(t8660), SITE(5683)); t8660; });
(void)({ const Value t8661 = ctx_12009; invoke(t8661, NM(180), SITE(5684), nullptr, uint32_t(0)); });
(void)({ const Value t8662 = ctx_12009; ({ const Value t8663[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t8662, NM(196), SITE(5685), t8663, uint32_t(5)); }); });
(void)({ const Value t8664 = ctx_12009; invoke(t8664, NM(184), SITE(5686), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = ctx_12009; invoke(t8665, NM(40), SITE(5687), nullptr, uint32_t(0)); });
(void)({ const Value t8666 = TX(91); set(ctx_12009, NM(178), t8666, SITE(5688)); t8666; });
}
}
}
}
Value g_12236 = ({ const Value t8667 = ctx_12009; ({ const Value t8668[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t8667, NM(44), SITE(5689), t8668, uint32_t(6)); }); });
(void)({ const Value t8669 = g_12236; ({ const Value t8670[] = {Value(0.0), ({ const Value t8671[] = {({ const Value t8672[] = {m3_12234, TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8672, uint32_t(3)); })}; call(tone3_12027, undefined, t8671, uint32_t(1)); })}; invoke(t8669, NM(45), SITE(5690), t8670, uint32_t(2)); }); });
(void)({ const Value t8673 = g_12236; ({ const Value t8674[] = {Value(0.35), ({ const Value t8675[] = {m3_12234}; call(tone3_12027, undefined, t8675, uint32_t(1)); })}; invoke(t8673, NM(45), SITE(5691), t8674, uint32_t(2)); }); });
(void)({ const Value t8676 = g_12236; ({ const Value t8677[] = {Value(0.82), ({ const Value t8678[] = {({ const Value t8679[] = {m3_12234, TX(436), Value(0.18)}; call(G.mix4_975, undefined, t8679, uint32_t(3)); })}; call(tone3_12027, undefined, t8678, uint32_t(1)); })}; invoke(t8676, NM(45), SITE(5692), t8677, uint32_t(2)); }); });
(void)({ const Value t8680 = g_12236; ({ const Value t8681[] = {Value(0.93), ({ const Value t8682[] = {({ const Value t8683[] = {m3_12234, TX(383), Value(0.28)}; call(G.mix4_975, undefined, t8683, uint32_t(3)); })}; call(tone3_12027, undefined, t8682, uint32_t(1)); })}; invoke(t8680, NM(45), SITE(5693), t8681, uint32_t(2)); }); });
(void)({ const Value t8684 = g_12236; ({ const Value t8685[] = {Value(1.0), ({ const Value t8686[] = {({ const Value t8687[] = {m3_12234, TX(436), Value(0.4)}; call(G.mix4_975, undefined, t8687, uint32_t(3)); })}; call(tone3_12027, undefined, t8686, uint32_t(1)); })}; invoke(t8684, NM(45), SITE(5694), t8685, uint32_t(2)); }); });
if (truthy(element(sp_12233, 4.0))) {
{
(void)({ const Value t8688 = g_12236; set(ctx_12009, NM(179), t8688, SITE(5695)); t8688; });
(void)({ const Value t8689 = TX(320); set(ctx_12009, NM(178), t8689, SITE(5696)); t8689; });
(void)({ const Value t8690 = element(sp_12233, 4.0); set(ctx_12009, NM(183), t8690, SITE(5697)); t8690; });
(void)({ const Value t8691 = ctx_12009; ({ const Value t8692[] = {element(sp_12233, 0.0)}; invoke(t8691, NM(184), SITE(5698), t8692, uint32_t(1)); }); });
(void)({ const double t8693 = 0.11; set(ctx_12009, NM(183), Value(t8693), SITE(5699)); t8693; });
(void)({ const Value t8694 = ctx_12009; invoke(t8694, NM(180), SITE(5700), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = ctx_12009; ({ const Value t8696[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU12_942)}; invoke(t8695, NM(196), SITE(5701), t8696, uint32_t(5)); }); });
(void)({ const Value t8697 = ctx_12009; invoke(t8697, NM(184), SITE(5702), nullptr, uint32_t(0)); });
(void)({ const Value t8698 = TX(91); set(ctx_12009, NM(178), t8698, SITE(5703)); t8698; });
(void)({ const Value t8701 = ({ const Value t8699[] = {({ const Value t8700[] = {m3_12234, TX(436), Value(0.25)}; call(G.mix4_975, undefined, t8700, uint32_t(3)); })}; call(tone3_12027, undefined, t8699, uint32_t(1)); }); set(ctx_12009, NM(27), t8701, SITE(5704)); t8701; });
(void)({ const Value t8702 = ctx_12009; invoke(t8702, NM(180), SITE(5705), nullptr, uint32_t(0)); });
(void)({ const Value t8703 = ctx_12009; ({ const Value t8704[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU12_942)}; invoke(t8703, NM(196), SITE(5706), t8704, uint32_t(5)); }); });
(void)({ const Value t8705 = ctx_12009; invoke(t8705, NM(182), SITE(5707), nullptr, uint32_t(0)); });
(void)({ const Value t8708 = ({ const Value t8706[] = {({ const Value t8707[] = {m3_12234, TX(436), Value(0.7)}; call(G.mix4_975, undefined, t8707, uint32_t(3)); })}; call(tone3_12027, undefined, t8706, uint32_t(1)); }); set(ctx_12009, NM(27), t8708, SITE(5708)); t8708; });
(void)({ const Value t8709 = ctx_12009; invoke(t8709, NM(180), SITE(5709), nullptr, uint32_t(0)); });
(void)({ const Value t8710 = ctx_12009; ({ const Value t8711[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU12_942)}; invoke(t8710, NM(196), SITE(5710), t8711, uint32_t(5)); }); });
(void)({ const Value t8712 = ctx_12009; invoke(t8712, NM(182), SITE(5711), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8713 = g_12236; set(ctx_12009, NM(27), t8713, SITE(5712)); t8713; });
if (truthy(element(sp_12233, 3.0))) {
{
(void)({ const Value t8714 = ctx_12009; ({ const Value t8715[] = {element(sp_12233, 3.0), TX(284)}; invoke(t8714, NM(182), SITE(5713), t8715, uint32_t(2)); }); });
if (truthy(({ const Value t8716 = get(o_12014, NM(585), SITE(5714)); !truthy(t8716) ? t8716 : get(ctx_12009, NM(702), SITE(5715)); }))) {
{
(void)({ const Value t8717 = ctx_12009; invoke(t8717, NM(35), SITE(5716), nullptr, uint32_t(0)); });
(void)({ const Value t8718 = ctx_12009; invoke(t8718, NM(180), SITE(5717), nullptr, uint32_t(0)); });
(void)({ const Value t8719 = ctx_12009; ({ const Value t8720[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8719, NM(196), SITE(5718), t8720, uint32_t(5)); }); });
double hub2_12249 = (truthy(get(sp_12233, NM(626), SITE(5719))) ? 0.1 : 0.3);
(void)({ const Value t8721 = ctx_12009; ({ const Value t8722[] = {Value(hub2_12249), Value(0.0)}; invoke(t8721, NM(187), SITE(5720), t8722, uint32_t(2)); }); });
(void)({ const Value t8723 = ctx_12009; ({ const Value t8724[] = {Value(0.0), Value(0.0), Value(hub2_12249), Value(0.0), Value(G.TAU12_942)}; invoke(t8723, NM(196), SITE(5721), t8724, uint32_t(5)); }); });
(void)({ const Value t8725 = ctx_12009; ({ const Value t8726[] = {TX(284)}; invoke(t8725, NM(317), SITE(5722), t8726, uint32_t(1)); }); });
(void)({ const Value t8729 = f656(back5_12235, ({ Value t8728 = ({ const Value t8727[] = {m3_12234}; call(G.lumOf_985, undefined, t8727, uint32_t(1)); }); (num(t8728) * (truthy(get(sp_12233, NM(626), SITE(5723))) ? 0.6 : 1.0)); }), ctx_12009); set(ctx_12009, NM(27), t8729, SITE(5724)); t8729; });
(void)({ const Value t8730 = ctx_12009; ({ const Value t8731[] = {element(sp_12233, 3.0), TX(284)}; invoke(t8730, NM(182), SITE(5725), t8731, uint32_t(2)); }); });
(void)({ const Value t8732 = ctx_12009; invoke(t8732, NM(40), SITE(5726), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_12233, NM(626), SITE(5727)))) {
{
Value S37_12250 = get(sp_12233, NM(626), SITE(5728)); Value up6_12252 = listed({Value(std::sin(back5_12235)), Value(std::cos(back5_12235))});
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8733 = ctx_12009; invoke(t8733, NM(35), SITE(5729), nullptr, uint32_t(0)); });
(void)({ const Value t8734 = ctx_12009; ({ const Value t8735[] = {element(sp_12233, 3.0), TX(284)}; invoke(t8734, NM(317), SITE(5730), t8735, uint32_t(2)); }); });
(void)({ const Value t8738 = ({ const Value t8736[] = {({ const Value t8737[] = {m3_12234, TX(436), Value(0.62)}; call(G.mix4_975, undefined, t8737, uint32_t(3)); })}; call(tone3_12027, undefined, t8736, uint32_t(1)); }); set(ctx_12009, NM(179), t8738, SITE(5731)); t8738; });
for (Walk t8739(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t8739.next();) { const Value t8740 = listOf(t8739.now()); Value w_12265 = element(t8740, 0.0); Value v_12266 = element(t8740, 1.0);
{
(void)({ const Value t8741 = w_12265; set(ctx_12009, NM(183), t8741, SITE(5732)); t8741; });
(void)({ const double t8742 = ((num(base10_12037) * fin2_12024) * num(v_12266)); set(ctx_12009, NM(30), Value(t8742), SITE(5733)); t8742; });
(void)({ const Value t8743 = ctx_12009; ({ const Value t8744[] = {element(sp_12233, 0.0)}; invoke(t8743, NM(184), SITE(5734), t8744, uint32_t(1)); }); });
}
}
(void)({ const double t8745 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8745), SITE(5735)); t8745; });
for (Walk t8746(listed({listed({Value(0.91), Value(0.04), TX(480), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(481), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(383), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(481), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(383), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(480), Value(0.6)})})); t8746.next();) { const Value t8747 = listOf(t8746.now()); Value R6_12267 = element(t8747, 0.0); Value w_12268 = element(t8747, 1.0); Value h4_12269 = element(t8747, 2.0); Value v_12270 = element(t8747, 3.0);
{
(void)({ const Value t8748 = ctx_12009; invoke(t8748, NM(180), SITE(5736), nullptr, uint32_t(0)); });
{ double k2_12271 = 0.0;
for (; (k2_12271 < 5.0); (k2_12271 = (k2_12271 + 1.0))) {
{
double t_12272 = ({ double t8751 = ((G.TAU12_942 / 4.0) - (back5_12235 * 0.0)); (t8751 + (({ double t8750 = k2_12271; (t8750 * G.TAU12_942); }) / 5.0)); }); double e_12273 = 0.0;
(void)({ const Value t8752 = ctx_12009; ({ const Value t8753[] = {Value((num(R6_12267) * std::cos((t_12272 + e_12273)))), Value((num(R6_12267) * std::sin((t_12272 + e_12273))))}; invoke(t8752, NM(187), SITE(5737), t8753, uint32_t(2)); }); });
(void)({ const Value t8754 = ctx_12009; ({ const Value t8755[] = {Value(0.0), Value(0.0), R6_12267, Value((t_12272 + e_12273)), Value(((t_12272 + (G.TAU12_942 / 5.0)) - e_12273))}; invoke(t8754, NM(196), SITE(5738), t8755, uint32_t(5)); }); });
}
} }
(void)({ const Value t8757 = ({ const Value t8756[] = {h4_12269}; call(tone3_12027, undefined, t8756, uint32_t(1)); }); set(ctx_12009, NM(179), t8757, SITE(5739)); t8757; });
(void)({ const Value t8758 = w_12268; set(ctx_12009, NM(183), t8758, SITE(5740)); t8758; });
(void)({ const Value t8759 = TX(320); set(ctx_12009, NM(178), t8759, SITE(5741)); t8759; });
(void)({ const double t8760 = ((num(base10_12037) * fin2_12024) * num(v_12270)); set(ctx_12009, NM(30), Value(t8760), SITE(5742)); t8760; });
(void)({ const Value t8761 = ctx_12009; invoke(t8761, NM(184), SITE(5743), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8762 = TX(91); set(ctx_12009, NM(178), t8762, SITE(5744)); t8762; });
(void)({ const Value t8763 = ctx_12009; invoke(t8763, NM(40), SITE(5745), nullptr, uint32_t(0)); });
(void)({ const double t8764 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8764), SITE(5746)); t8764; });
(void)({ const Value t8765 = g_12236; set(ctx_12009, NM(27), t8765, SITE(5747)); t8765; });
(void)({ const Value t8766 = ctx_12009; ({ const Value t8767[] = {get(S37_12250, NM(623), SITE(5748))}; invoke(t8766, NM(182), SITE(5749), t8767, uint32_t(1)); }); });
if (truthy(get(ctx_12009, NM(702), SITE(5750)))) {
{
(void)({ const Value t8769 = f656(back5_12235, (num(({ const Value t8768[] = {m3_12234}; call(G.lumOf_985, undefined, t8768, uint32_t(1)); })) * 0.6), ctx_12009); set(ctx_12009, NM(27), t8769, SITE(5751)); t8769; });
(void)({ const Value t8770 = ctx_12009; ({ const Value t8771[] = {get(S37_12250, NM(623), SITE(5752))}; invoke(t8770, NM(182), SITE(5753), t8771, uint32_t(1)); }); });
}
}
(void)({ const double t8772 = 0.012; set(ctx_12009, NM(183), Value(t8772), SITE(5754)); t8772; });
(void)({ const Value t8775 = ({ const Value t8773[] = {({ const Value t8774[] = {m3_12234, TX(436), Value(0.6)}; call(G.mix4_975, undefined, t8774, uint32_t(3)); })}; call(tone3_12027, undefined, t8773, uint32_t(1)); }); set(ctx_12009, NM(179), t8775, SITE(5755)); t8775; });
(void)({ const double t8776 = ((num(base10_12037) * fin2_12024) * 0.6); set(ctx_12009, NM(30), Value(t8776), SITE(5756)); t8776; });
(void)({ const Value t8777 = ctx_12009; ({ const Value t8778[] = {get(S37_12250, NM(625), SITE(5757))}; invoke(t8777, NM(184), SITE(5758), t8778, uint32_t(1)); }); });
for (Walk t8779(listed({listed({Value(0.042), TX(383), Value(0.2)}), listed({Value(0.013), TX(383), Value(0.55)})})); t8779.next();) { const Value t8780 = listOf(t8779.now()); Value w_12274 = element(t8780, 0.0); Value h4_12275 = element(t8780, 1.0); Value v_12276 = element(t8780, 2.0);
{
(void)({ const Value t8781 = w_12274; set(ctx_12009, NM(183), t8781, SITE(5759)); t8781; });
(void)({ const Value t8783 = ({ const Value t8782[] = {h4_12275}; call(tone3_12027, undefined, t8782, uint32_t(1)); }); set(ctx_12009, NM(179), t8783, SITE(5760)); t8783; });
(void)({ const double t8784 = ((num(base10_12037) * fin2_12024) * num(v_12276)); set(ctx_12009, NM(30), Value(t8784), SITE(5761)); t8784; });
(void)({ const Value t8785 = ctx_12009; ({ const Value t8786[] = {get(S37_12250, NM(624), SITE(5762))}; invoke(t8785, NM(184), SITE(5763), t8786, uint32_t(1)); }); });
}
}
(void)({ const Value t8788 = ({ const Value t8787[] = {TX(481)}; call(tone3_12027, undefined, t8787, uint32_t(1)); }); set(ctx_12009, NM(179), t8788, SITE(5764)); t8788; });
(void)({ const double t8789 = 0.036; set(ctx_12009, NM(183), Value(t8789), SITE(5765)); t8789; });
(void)({ const double t8790 = ((num(base10_12037) * fin2_12024) * 0.3); set(ctx_12009, NM(30), Value(t8790), SITE(5766)); t8790; });
(void)({ const Value t8791 = ctx_12009; invoke(t8791, NM(180), SITE(5767), nullptr, uint32_t(0)); });
{ double k2_12277 = 0.0;
for (; (k2_12277 < 5.0); (k2_12277 = (k2_12277 + 1.0))) {
{
double t_12278 = ({ double t8794 = (G.TAU12_942 / 4.0); (t8794 + (({ double t8793 = k2_12277; (t8793 * G.TAU12_942); }) / 5.0)); });
(void)({ const Value t8795 = ctx_12009; ({ const Value t8796[] = {Value((0.36 * std::cos(t_12278))), Value((0.36 * std::sin(t_12278)))}; invoke(t8795, NM(187), SITE(5768), t8796, uint32_t(2)); }); });
(void)({ const Value t8797 = ctx_12009; ({ const Value t8798[] = {Value((0.21 * std::cos(t_12278))), Value((0.21 * std::sin(t_12278)))}; invoke(t8797, NM(186), SITE(5769), t8798, uint32_t(2)); }); });
}
} }
(void)({ const Value t8799 = ctx_12009; invoke(t8799, NM(184), SITE(5770), nullptr, uint32_t(0)); });
}
}
const Value t8800 = listOf(get(S37_12250, NM(704), SITE(5771))); Value N8_12253 = element(t8800, 0.0); Value R5_12254 = element(t8800, 1.0); Value size3_12255 = element(t8800, 2.0); Value from3_12256 = element(t8800, 3.0);
(void)({ const double t8801 = (num(base10_12037) * (equal(lv_12022, Value(2.0)) ? fin2_12024 : 0.6)); set(ctx_12009, NM(30), Value(t8801), SITE(5772)); t8801; });
{ double k2_12279 = 0.0;
for (; less(Value(k2_12279), N8_12253, 0); (k2_12279 = (k2_12279 + 1.0))) {
{
double t_12280 = (({ Value t8803 = add(from3_12256, Value(((k2_12279 * 360.0) / num(N8_12253)))); (num(t8803) * G.TAU12_942); }) / 360.0); double x2_12281 = ((num(R5_12254) / 100.0) * std::cos(t_12280)); double y2_12282 = ((num(R5_12254) / 100.0) * std::sin(t_12280)); double z_12283 = (num(size3_12255) / 100.0);
(void)({ const Value t8804 = ctx_12009; invoke(t8804, NM(180), SITE(5773), nullptr, uint32_t(0)); });
(void)({ const Value t8805 = ctx_12009; ({ const Value t8806[] = {Value(x2_12281), Value(y2_12282), Value((z_12283 * 1.25)), Value(0.0), Value(G.TAU12_942)}; invoke(t8805, NM(196), SITE(5774), t8806, uint32_t(5)); }); });
(void)({ const Value t8808 = ({ const Value t8807[] = {TX(482)}; call(tone3_12027, undefined, t8807, uint32_t(1)); }); set(ctx_12009, NM(27), t8808, SITE(5775)); t8808; });
(void)({ const Value t8809 = ctx_12009; invoke(t8809, NM(182), SITE(5776), nullptr, uint32_t(0)); });
(void)({ const Value t8810 = ctx_12009; invoke(t8810, NM(180), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8811 = ctx_12009; ({ const Value t8812[] = {Value(x2_12281), Value(y2_12282), Value((z_12283 * 0.86)), Value(0.0), Value(G.TAU12_942)}; invoke(t8811, NM(196), SITE(5778), t8812, uint32_t(5)); }); });
(void)({ const Value t8815 = ({ double t8813 = (x2_12281 + ((num(element(up6_12252, 0.0)) * z_12283) * 0.3)); double t8814 = (y2_12282 + ((num(element(up6_12252, 1.0)) * z_12283) * 0.3)); f662(t8813, t8814, z_12283, listed({listed({Value(0.0), TX(483)}), listed({Value(0.55), TX(484)}), listed({Value(1.0), TX(485)})}), ctx_12009, tone3_12027); }); set(ctx_12009, NM(27), t8815, SITE(5779)); t8815; });
(void)({ const Value t8816 = ctx_12009; invoke(t8816, NM(182), SITE(5780), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8817 = base10_12037; set(ctx_12009, NM(30), t8817, SITE(5781)); t8817; });
double c2_12257 = (num(element(get(S37_12250, NM(109), SITE(5782)), 0.0)) / 100.0);
(void)({ const Value t8818 = ctx_12009; invoke(t8818, NM(180), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8819 = ctx_12009; ({ const Value t8820[] = {Value(0.0), Value(0.0), Value((c2_12257 * 1.12)), Value(0.0), Value(G.TAU12_942)}; invoke(t8819, NM(196), SITE(5784), t8820, uint32_t(5)); }); });
(void)({ const Value t8823 = ({ const Value t8821[] = {({ const Value t8822[] = {m3_12234, TX(436), Value(0.55)}; call(G.mix4_975, undefined, t8822, uint32_t(3)); })}; call(tone3_12027, undefined, t8821, uint32_t(1)); }); set(ctx_12009, NM(27), t8823, SITE(5785)); t8823; });
(void)({ const Value t8824 = ctx_12009; invoke(t8824, NM(182), SITE(5786), nullptr, uint32_t(0)); });
(void)({ const Value t8825 = ctx_12009; invoke(t8825, NM(180), SITE(5787), nullptr, uint32_t(0)); });
(void)({ const Value t8826 = ctx_12009; ({ const Value t8827[] = {Value(0.0), Value(0.0), Value(c2_12257), Value(0.0), Value(G.TAU12_942)}; invoke(t8826, NM(196), SITE(5788), t8827, uint32_t(5)); }); });
(void)({ const Value t8832 = ({ double t8830 = ((num(element(up6_12252, 0.0)) * c2_12257) * 0.4); double t8831 = ((num(element(up6_12252, 1.0)) * c2_12257) * 0.4); f662(t8830, t8831, (c2_12257 * 1.5), listed({listed({Value(0.0), ({ const Value t8828[] = {element(get(S37_12250, NM(109), SITE(5789)), 1.0), TX(383), Value(0.25)}; call(G.mix4_975, undefined, t8828, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_12250, NM(109), SITE(5790)), 1.0)}), listed({Value(1.0), ({ const Value t8829[] = {element(get(S37_12250, NM(109), SITE(5791)), 1.0), TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8829, uint32_t(3)); })})}), ctx_12009, tone3_12027); }); set(ctx_12009, NM(27), t8832, SITE(5792)); t8832; });
(void)({ const Value t8833 = ctx_12009; invoke(t8833, NM(182), SITE(5793), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t8834 = ctx_12009; invoke(t8834, NM(180), SITE(5794), nullptr, uint32_t(0)); });
(void)({ const Value t8835 = ctx_12009; ({ const Value t8836[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8835, NM(196), SITE(5795), t8836, uint32_t(5)); }); });
(void)({ const Value t8837 = ctx_12009; invoke(t8837, NM(182), SITE(5796), nullptr, uint32_t(0)); });
if (less(element(sp_12233, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t8838 = G.VOID_947; set(ctx_12009, NM(27), t8838, SITE(5797)); t8838; });
(void)({ const Value t8839 = ctx_12009; ({ const Value t8840[] = {element(sp_12233, 0.0)}; invoke(t8839, NM(182), SITE(5798), t8840, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// boardAt 29288
Value f738(Value w_12866, Value s2_12867, Value town2_12868) { Globals& G = *now_; 
Value id_12869 = ({ const Value t10459[] = {w_12866, s2_12867}; call(G.kitAt_1084, undefined, t10459, uint32_t(2)); }); Value B13_12870 = element(G.BOARD_1106, id_12869);
if (!truthy(B13_12870)) {
return null;
}
const Value t10464 = listOf((truthy(({ const Value t10463 = ({ const bool t10460 = !truthy(town2_12868); !t10460 ? Value(t10460) : get(B13_12870, NM(765), SITE(7062)); }); !truthy(t10463) ? t10463 : Value(less(get(({ const Value t10461 = w_12866; ({ const Value t10462[] = {s2_12867}; invoke(t10461, NM(147), SITE(7063), t10462, uint32_t(1)); }); }), NM(535), SITE(7064)), Value(0.5), 1)); })) ? get(B13_12870, NM(765), SITE(7059)) : (truthy(town2_12868) ? get(B13_12870, NM(130), SITE(7060)) : get(B13_12870, NM(439), SITE(7061))))); Value fill_12871 = element(t10464, 0.0); Value ink2_12872 = element(t10464, 1.0); Value rim4_12873 = element(t10464, 2.0);
return made(SHAPE(112), {fill_12871, ink2_12872, rim4_12873, Value(!!truthy(get(B13_12870, NM(240), SITE(7065))))});
}
// pouch 33841
Value w802(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3]; const Value S37_13332 = c.fn->held_()[4]; const Value tint4_13327 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7]; const Value line9_13328 = c.fn->held_()[8];   
(void)({ const Value t11759[] = {listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.07))}), listed({add(x_13335, Value(0.07)), Value((num(y_13336) - 0.07))}), listed({add(x_13335, Value(0.055)), add(y_13336, Value(0.07))}), listed({add(x_13335, Value(0.025)), add(y_13336, Value(0.1))}), listed({Value((num(x_13335) - 0.005)), add(y_13336, Value(0.1))}), listed({Value((num(x_13335) - 0.035)), add(y_13336, Value(0.07))})}), it_13337}; call(area5_13330, undefined, t11759, uint32_t(2)); });
(void)({ Value t11760 = add(x_13335, Value(0.01)); f798(t11760, add(y_13336, Value(0.1)), S37_13332, tint4_13327, c2_13324, w_13325, line9_13328); });
return undefined;
}
// hammer 34025
Value w850(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11966 = listed({listed({Value((num(x_13335) - 0.02)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.2))})}); f796(t11966, 0.03, ({ const Value t11965[] = {TX(724)}; call(tint4_13327, undefined, t11965, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11968 = listed({listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.23))}), listed({add(x_13335, Value(0.22)), add(y_13336, Value(0.14))})}); f796(t11968, 0.07, ({ const Value t11967[] = {TX(90)}; call(tint4_13327, undefined, t11967, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// set8 37613
Value f998(Value q2_14433, Value me_14435, Value mid5_14426) { Globals& G = *now_; 
(void)({ const Value t15991 = get(q2_14433, NM(78), SITE(10446)); set(me_14435, NM(7), t15991, SITE(10447)); t15991; });
(void)({ const Value t15993 = ({ const Value t15992[] = {Value((num(get(q2_14433, NM(78), SITE(10448))) - num(mid5_14426))), get(q2_14433, NM(569), SITE(10449))}; call(G.lat_1353, undefined, t15992, uint32_t(2)); }); set(me_14435, NM(8), t15993, SITE(10450)); t15993; });
Value a2_14442 = ({ Value t15997 = get(q2_14433, NM(767), SITE(10451)); add(t15997, (({ Value t15996 = ({ const Value t15995[] = {Value((num(get(q2_14433, NM(78), SITE(10454))) - num(mid5_14426)))}; call(G.abs4_1340, undefined, t15995, uint32_t(1)); }); less(t15996, Value((num(get(G.STOP_813, NM(534), SITE(10455))) - 2.0)), 1); }) ? ({ const Value t15994[] = {Value((num(get(q2_14433, NM(78), SITE(10452))) - num(mid5_14426))), get(q2_14433, NM(569), SITE(10453))}; call(G.slope_1357, undefined, t15994, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t15999 = ({ const Value t15998[] = {a2_14442}; call(G.cos5_1342, undefined, t15998, uint32_t(1)); }); set(me_14435, NM(160), t15999, SITE(10456)); t15999; });
(void)({ const Value t16001 = ({ const Value t16000[] = {a2_14442}; call(G.sin5_1341, undefined, t16000, uint32_t(1)); }); set(me_14435, NM(78), t16001, SITE(10457)); t16001; });
return undefined;
}
// near13 37809
bool f1003(Value v_14485, double r_14486, Value p_14474) { Globals& G = *now_; 
return less(({ const Value t16083[] = {Value((num(v_14485) - num(get(p_14474, NM(1008), SITE(10506)))))}; call(G.abs5_1390, undefined, t16083, uint32_t(1)); }), Value(r_14486), 0);
}
// go4 39008
Value f1080(Value K_14921, Value B13_14937, Value T5_14936, Value R5_14938, Value i_14922, Value box10_14933) { Globals& G = *now_; 
return ({ const Value t17124[] = {K_14921, B13_14937, T5_14936, R5_14938, made(SHAPE(133), {({ const Value t17125 = get(i_14922, NM(137), SITE(11163)); truthy(t17125) ? t17125 : Value(1.0); }), Value(array()), box10_14933})}; call(G.drawRoom_6590, undefined, t17124, uint32_t(5)); });
}
Value w1080(const Call& c) { (void)c; const Value K_14921 = c.fn->held_()[0]; const Value B13_14937 = c.fn->held_()[1]; const Value T5_14936 = c.fn->held_()[2]; const Value R5_14938 = c.fn->held_()[3]; const Value i_14922 = c.fn->held_()[4]; const Value box10_14933 = c.fn->held_()[5]; return Value(f1080(K_14921, B13_14937, T5_14936, R5_14938, i_14922, box10_14933)); }
// r 39736
Value f1109(Value n4_15113, Value i_15094) { Globals& G = *now_; 
return ({ const Value t17541[] = {({ const Value t17542 = get(i_15094, NM(137), SITE(11480)); truthy(t17542) ? t17542 : Value(1.0); }), n4_15113}; call(G.hash_260, undefined, t17541, uint32_t(2)); });
}
Value w1109(const Call& c) { (void)c; const Value i_15094 = c.fn->held_()[0]; return Value(f1109(c[0], i_15094)); }
// function 40459
Value w1192(const Call& c) { (void)c;     Value a2_15412 = c[0]; 
return Value(({ const double t18704 = (-1.0); set(a2_15412, NM(145), Value(t18704), SITE(12105)); t18704; }));
}
// when 40606
Value w1220(const Call& c) { (void)c;     Value N8_15465 = c[0]; 
return Value(less(get(N8_15465, NM(302), SITE(12296)), Value(8.0), 1));
}
// function 41159
Value w1317(const Call& c) { (void)c;     Value S38_15661 = c[0]; 
return ({ Obj* t20212 = object(6); copyInto(t20212, ({ const Value t20213 = S38_15661; ({ const Value t20214[] = {({ const Value t20215 = S38_15661; ({ const Value t20216[] = {TX(996), TX(1219), TX(40), TX(995)}; invoke(t20215, NM(1063), SITE(13164), t20216, uint32_t(4)); }); })}; invoke(t20213, NM(696), SITE(13165), t20214, uint32_t(1)); }); })); t20212->put(NM(104), Value(2.0)); t20212->put(NM(105), TX(1379)); t20212->put(NM(92), TX(1380)); t20212->put(NM(98), TX(1381)); t20212->put(NM(94), Value(1.0)); Value{t20212}; });
}
// function 41177
static Sleeper g1323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_15671 = c.fn->held_()[0]; const Value v_15668 = c.fn->held_()[1]; Box* i_15670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_15667 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20256 = a2_15671; ({ const Value t20257[] = {Value(({ double t20258 = (num(get(v_15668, NM(7), SITE(13189))) - 2.6); (t20258 + (num(i_15670->v) * 1.05)); })), Value((num(get(v_15668, NM(115), SITE(13190))) - 0.1))}; invoke(t20256, NM(1062), SITE(13191), t20257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20259 = a2_15671; ({ const Value t20260[] = {({ const Value t20261 = S37_15667; ({ const Value t20262[] = {TX(1055), TX(1385), TX(68), TX(67)}; invoke(t20261, NM(1063), SITE(13192), t20262, uint32_t(4)); }); }), ({ const Value t20263 = S37_15667; ({ const Value t20264[] = {Value(6.0), Value(10.0)}; invoke(t20263, NM(146), SITE(13193), t20264, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20259, NM(1066), SITE(13194), t20260, uint32_t(3)); }); })});
if ((Jmod(num(i_15670->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t20265 = a2_15671; ({ const Value t20266[] = {({ const Value t20267 = S37_15667; ({ const Value t20268[] = {Value(6.0), Value(10.0)}; invoke(t20267, NM(146), SITE(13195), t20268, uint32_t(2)); }); })}; invoke(t20265, NM(388), SITE(13196), t20266, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t20269[] = {S37_15667, a2_15671, ({ const Value t20270 = S37_15667; ({ const Value t20271[] = {Value(4.0), Value(9.0)}; invoke(t20270, NM(146), SITE(13197), t20271, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t20269, uint32_t(3)); })});
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41290
Value w1341(const Call& c) { (void)c;   const Value S37_15711 = c.fn->held_()[0];   
return ({ const Value t20553 = S37_15711; ({ const Value t20554[] = {({ const Value t20555 = S37_15711; ({ const Value t20556[] = {TX(1042), made(SHAPE(259), {TX(1325), TX(1387), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t20555, NM(696), SITE(13371), t20556, uint32_t(2)); }); }), TX(13)}; invoke(t20553, NM(1064), SITE(13372), t20554, uint32_t(2)); }); });
}
// function 41308
static Sleeper g1346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15720 = c[0]; 
const Value t20581 = listOf(({ const Value t20578[] = {S37_15720, ({ const Value t20579 = S37_15720; ({ const Value t20580[] = {TX(40), TX(1219), TX(996)}; invoke(t20579, NM(1063), SITE(13387), t20580, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_1475, undefined, t20578, uint32_t(3)); })); Value a2_15721 = element(t20581, 0.0); Value b_15722 = element(t20581, 1.0);
(void)(co_await Each{({ const Value t20582 = S37_15720; ({ const Value t20583[] = {({ const Value t20584 = a2_15721; ({ const Value t20585[] = {add(get(S37_15720, NM(7), SITE(13388)), Value(0.5)), get(S37_15720, NM(139), SITE(13389))}; invoke(t20584, NM(1062), SITE(13390), t20585, uint32_t(2)); }); }), ({ const Value t20586 = b_15722; ({ const Value t20587[] = {Value((num(get(S37_15720, NM(7), SITE(13391))) - 0.5)), get(S37_15720, NM(139), SITE(13392))}; invoke(t20586, NM(1062), SITE(13393), t20587, uint32_t(2)); }); })}; invoke(t20582, NM(300), SITE(13394), t20583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20588 = a2_15721; ({ const Value t20589[] = {TX(800), Value(2.4)}; invoke(t20588, NM(1066), SITE(13395), t20589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20590 = S37_15720; ({ const Value t20591[] = {({ const Value t20592 = a2_15721; ({ const Value t20593[] = {TX(946), Value(5.0)}; invoke(t20592, NM(1066), SITE(13396), t20593, uint32_t(2)); }); }), ({ const Value t20594 = b_15722; ({ const Value t20595[] = {TX(69), Value(5.0)}; invoke(t20594, NM(1066), SITE(13397), t20595, uint32_t(2)); }); })}; invoke(t20590, NM(300), SITE(13398), t20591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20596 = S37_15720; ({ const Value t20597[] = {({ const Value t20598 = a2_15721; ({ const Value t20599[] = {TX(69), Value(2.0)}; invoke(t20598, NM(1066), SITE(13399), t20599, uint32_t(2)); }); }), ({ const Value t20600 = b_15722; ({ const Value t20601[] = {TX(1241), Value(1.7)}; invoke(t20600, NM(1066), SITE(13400), t20601, uint32_t(2)); }); })}; invoke(t20596, NM(300), SITE(13401), t20597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20602[] = {S37_15720, a2_15721, b_15722, Value(10.0)}; call(G.chat_6633, undefined, t20602, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20603 = S37_15720; ({ const Value t20604[] = {({ const Value t20605 = a2_15721; ({ const Value t20606[] = {Value(1.0)}; invoke(t20605, NM(581), SITE(13402), t20606, uint32_t(1)); }); }), ({ const Value t20607 = b_15722; ({ const Value t20608[] = {Value(1.0)}; invoke(t20607, NM(581), SITE(13403), t20608, uint32_t(1)); }); })}; invoke(t20603, NM(300), SITE(13404), t20604, uint32_t(2)); }); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41508
Value w1374(const Call& c) { (void)c;     Value b_15781 = c[0]; 
return ({ const Value t21040 = b_15781; ({ const Value t21041[] = {TX(1056), Value(2.5)}; invoke(t21040, NM(1066), SITE(13660), t21041, uint32_t(2)); }); });
}
// function 42240
Value w1445(const Call& c) { (void)c;   const Value S37_15959 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1];  Value a2_15968 = c[0]; 
return (({ Value t22614 = get(get(S37_15959, NM(1071), SITE(14755)), NM(1005), SITE(14756)); !equal(t22614, ({ 0.0; undefined; })); }) ? ({ const Value t22610 = a2_15968; ({ const Value t22611[] = {made(SHAPE(240), {Value(true)})}; invoke(t22610, NM(476), SITE(14753), t22611, uint32_t(1)); }); }) : ({ const Value t22612 = a2_15968; ({ const Value t22613[] = {s2_15960, made(SHAPE(240), {Value(true)})}; invoke(t22612, NM(581), SITE(14754), t22613, uint32_t(2)); }); }));
}
// function 43270
Value w1570(const Call& c) { (void)c;     Value a2_16273 = c[0]; 
return ({ const Value t24663 = a2_16273; ({ const Value t24664[] = {TX(1241), Value(3.0)}; invoke(t24663, NM(1066), SITE(16125), t24664, uint32_t(2)); }); });
}
// function 49679
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_17272 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_17271 = c.fn->held_()[1]; const Value o_17254 = c.fn->held_()[2]; const Value flat11_17258 = c.fn->held_()[3]; const Value ox_17269 = c.fn->held_()[4]; const Value oy_17270 = c.fn->held_()[5]; const Value knit_17268 = c.fn->held_()[6]; const Value melt_17265 = c.fn->held_()[7]; const Value foot8_17257 = c.fn->held_()[8]; const Value fine_17261 = c.fn->held_()[9]; const Value rough_17259 = c.fn->held_()[10]; const Value wisp_17262 = c.fn->held_()[11]; const Value fray_17266 = c.fn->held_()[12]; const Value soft9_17260 = c.fn->held_()[13]; const Value bump3_17267 = c.fn->held_()[14]; const Value dark5_17263 = c.fn->held_()[15]; const Value high4_17264 = c.fn->held_()[16];  Value x_17273 = c[0]; Value y_17274 = c[1]; 
if (!equal(y_17274, row7_17272->v)) {
{
(void)(row7_17272->v = y_17274);
(void)({ const double t28690 = 0.0; set(near13_17271, NM(55), Value(t28690), SITE(19058)); t28690; });
for (Walk t28691(o_17254); t28691.next();) { Value q3_17287 = t28691.now();
if (({ double t28692 = std::fabs((num(y_17274) - num(element(q3_17287, 1.0)))); (t28692 < ((num(element(q3_17287, 2.0)) / num(flat11_17258)) * 1.5)); })) {
(void)({ const Value t28693 = near13_17271; ({ const Value t28694[] = {q3_17287}; invoke(t28693, NM(2), SITE(19059), t28694, uint32_t(1)); }); });
}
}
}
}
Value s1_17275 = ({ const Value t28695[] = {add(Value((num(x_17273) * 0.55)), ox_17269), add(Value((num(y_17274) * 0.55)), oy_17270)}; call(G.fb_1632, undefined, t28695, uint32_t(2)); }); Value s2_17276 = ({ const Value t28696[] = {add(Value((num(x_17273) * 1.7)), oy_17270), add(Value((num(y_17274) * 1.7)), ox_17269)}; call(G.fb_1632, undefined, t28696, uint32_t(2)); }); Value xx_17277 = ({ Value t28697 = add(x_17273, Value((0.06 * num(s1_17275)))); add(t28697, Value((0.025 * num(s2_17276)))); }); Value yy_17278 = ({ Value t28698 = add(y_17274, Value((0.045 * num(s1_17275)))); add(t28698, Value((0.015 * num(s2_17276)))); });
Value q2_17279 = Value((-3.0)); Value z_17280 = Value((less(knit_17268, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28699(near13_17271); t28699.next();) { const Value t28700 = listOf(t28699.now()); Value cx_17288 = element(t28700, 0.0); Value cy_17289 = element(t28700, 1.0); Value r_17290 = element(t28700, 2.0); Value f3_17291 = element(t28700, 3.0);
{
double dx_17292 = ((num(xx_17277) - num(cx_17288)) / num(r_17290)); double dy_17293 = (((num(yy_17278) - num(cy_17289)) * num(flat11_17258)) / num(r_17290)); double d_17294 = ((1.0 - (dx_17292 * dx_17292)) - (dy_17293 * dy_17293));
if ((d_17294 < (-1.6))) {
continue;
}
(void)(q2_17279 = ({ const Value t28701[] = {q2_17279, Value(d_17294), melt_17265}; call(G.join_1639, undefined, t28701, uint32_t(3)); }));
if (less(knit_17268, Value(0.06), 1)) {
(void)(z_17280 = ({ const Value t28702[] = {z_17280, Value(({ double t28703 = (0.7 * num(f3_17291)); (t28703 + (num(r_17290) * ((1.05 * d_17294) - 0.55))); })), knit_17268}; call(G.join_1639, undefined, t28702, uint32_t(3)); }));
} else {
if ((d_17294 > 0.0)) {
(void)(z_17280 = ({ const Value t28704[] = {z_17280, add(f3_17291, Value((num(r_17290) * std::sqrt(d_17294)))), knit_17268}; call(G.join_1639, undefined, t28704, uint32_t(3)); }));
}
}
}
}
if (less(q2_17279, Value((-0.95)), 0)) {
{
(void)(G.A_1634 = (G.H2_1635 = (G.O_1636 = Value(0.0))));
return undefined;
}
}
Value up6_17281 = ({ const Value t28705[] = {Value(((num(y_17274) - num(foot8_17257)) / 0.14))}; call(G.clamp4_256, undefined, t28705, uint32_t(1)); }); Value g_17282 = ({ const Value t28706[] = {add(Value(((num(x_17273) * num(fine_17261)) * 0.42)), ox_17269), add(Value(((num(y_17274) * num(fine_17261)) * 0.42)), oy_17270)}; call(G.wo_1633, undefined, t28706, uint32_t(2)); }); Value g2_17283 = ({ const Value t28707[] = {add(Value((num(x_17273) * num(fine_17261))), oy_17270), add(Value((num(y_17274) * num(fine_17261))), ox_17269)}; call(G.wo_1633, undefined, t28707, uint32_t(2)); }); Value s3_17284 = ({ const Value t28708[] = {add(Value((num(x_17273) * 4.1)), ox_17269), add(Value((num(y_17274) * 4.1)), oy_17270)}; call(G.fb_1632, undefined, t28708, uint32_t(2)); });
(void)(q2_17279 = ({ Value t28713 = q2_17279; add(t28713, Value(({ double t28712 = ({ double t28711 = ({ double t28710 = (num(rough_17259) * ({ double t28709 = ((num(g_17282) - 0.52) * 0.95); (t28709 + ((num(g2_17283) - 0.5) * 0.5)); })); (t28710 * (0.35 + (0.65 * num(up6_17281)))); }); (t28711 + (num(wisp_17262) * num(s2_17276))); }); (t28712 + (num(fray_17266) * num(s3_17284))); }))); }));
Value base10_17285 = ({ Value t28714 = add(foot8_17257, Value((0.016 * num(s1_17275)))); add(t28714, Value((0.014 * num(s2_17276)))); }); Value body3_17286 = ({ const Value t28715[] = {q2_17279, Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t28715, uint32_t(3)); });
(void)(G.A_1634 = Value(({ Value t28719 = ({ const Value t28716[] = {q2_17279, Value((-0.08)), add(soft9_17260, Value((0.2 * (1.0 - num(up6_17281)))))}; call(G.ease_259, undefined, t28716, uint32_t(3)); }); (num(t28719) * num(({ const Value t28717[] = {y_17274, Value((num(base10_17285) - 0.03)), ({ Value t28718 = add(base10_17285, Value(0.045)); add(t28718, Value((0.03 * num(wisp_17262)))); })}; call(G.ease_259, undefined, t28717, uint32_t(3)); }))); })));
(void)(G.H2_1635 = ({ Value t28722 = z_17280; add(t28722, Value(({ double t28721 = ((({ double t28720 = (0.07 * num(g_17282)); (t28720 + (0.026 * num(g2_17283))); }) * num(bump3_17267)) * num(rough_17259)); (t28721 * (0.4 + (0.6 * num(body3_17286)))); }))); }));
(void)(G.O_1636 = Value(({ double t28726 = ({ double t28725 = ({ double t28724 = (num(dark5_17263) * (1.0 - num(({ const Value t28723[] = {y_17274, foot8_17257, add(foot8_17257, Value((0.42 * num(high4_17264))))}; call(G.ease_259, undefined, t28723, uint32_t(3)); })))); (t28724 * (0.55 + (0.45 * num(body3_17286)))); }); (t28725 + ((0.2 * (1.0 - num(g_17282))) * num(body3_17286))); }); (t28726 + (0.05 * num(s2_17276))); })));
return undefined;
}
// clean 50346
Value f1806(Value w_17568, Value h4_17569, Value was_17570, Value wasg_17571) { Globals& G = *now_; 
Value t_17572 = call(G.now2_1653, undefined, nullptr, uint32_t(0));
if (truthy(was_17570)) {
(void)f1805(was_17570, wasg_17571);
}
double at15_17573 = (-1.0);
{ double i_17576 = 0.0;
for (; ({ double t29111 = i_17576; less(Value(t29111), lengthOf(G.old_1651, SITE(19110)), 0); }); (i_17576 = (i_17576 + 1.0))) {
{
Value q2_17577 = ({ Value t29112 = G.old_1651; element(t29112, i_17576); });
if (({ double t29113 = (num(t_17572) - num(get(q2_17577, NM(54), SITE(19111)))); (t29113 < G.REST_1648); })) {
break;
}
if ((((at15_17573 < 0.0) && equal(get(get(q2_17577, NM(831), SITE(19112)), NM(29), SITE(19113)), w_17568)) && equal(get(get(q2_17577, NM(831), SITE(19114)), NM(42), SITE(19115)), h4_17569))) {
(void)(at15_17573 = i_17576);
}
}
} }
Value hit3_17574 = ((at15_17573 >= 0.0) ? element(({ const Value t29114 = G.old_1651; ({ const Value t29115[] = {Value(at15_17573), Value(1.0)}; invoke(t29114, NM(344), SITE(19116), t29115, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t29119 = lengthOf(G.old_1651, SITE(19117)); !truthy(t29119) ? t29119 : Value((({ double t29116 = (num(t_17572) - num(get(element(G.old_1651, 0.0), NM(54), SITE(19118)))); (t29116 > G.LONG4_1649); }) || (({ Value t29117 = G.held2_1652; less(t29117, Value(G.MOST6_1650), 1); }) && ({ double t29118 = (num(t_17572) - num(get(element(G.old_1651, 0.0), NM(54), SITE(19119)))); (t29118 > G.REST_1648); })))); }))) {
(void)({ const Value t29120[] = {({ const Value t29121 = G.old_1651; invoke(t29121, NM(272), SITE(19120), nullptr, uint32_t(0)); })}; call(G.wipe_1655, undefined, t29120, uint32_t(1)); });
}
if (truthy(hit3_17574)) {
{
(void)(G.held2_1652 = Value(({ Value t29123 = G.held2_1652; (num(t29123) - num(({ const Value t29122[] = {hit3_17574}; call(G.size_1654, undefined, t29122, uint32_t(1)); }))); })));
return hit3_17574;
}
}
Value can5_17575 = ({ const Value t29124 = global(NM(5), SITE(19121)); ({ const Value t29125[] = {TX(19)}; invoke(t29124, NM(41), SITE(19122), t29125, uint32_t(1)); }); });
(void)({ const Value t29126 = w_17568; set(can5_17575, NM(29), t29126, SITE(19123)); t29126; });
(void)({ const Value t29127 = h4_17569; set(can5_17575, NM(42), t29127, SITE(19124)); t29127; });
return made(SHAPE(337), {can5_17575, ({ const Value t29128 = can5_17575; ({ const Value t29129[] = {TX(20)}; invoke(t29128, NM(43), SITE(19125), t29129, uint32_t(1)); }); })});
}
// red 60317
Value f2220(Value x_21212, Value yy_21213, Value a2_21214, Box* L3_19957, double m3_21185, double haze2_21189, Box* c2_19900, Box* X_21186, Box* y_21187) { Globals& G = *now_; if (missing(a2_21214)) a2_21214 = Value(1.0); 
if (less(get(L3_19957->v, NM(224), SITE(24103)), Value(0.02), 0)) {
return undefined;
}
Value q2_21215 = ({ const Value t37625[] = {Value(((1.6 * m3_21185) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_256, undefined, t37625, uint32_t(3)); });
(void)({ Value t37628 = c2_19900->v; ({ const Value t37627 = ({ const Value t37626[] = {G.RED8_1973, Value(((num(get(L3_19957->v, NM(224), SITE(24104))) * num(a2_21214)) * (0.9 - (0.5 * haze2_21189))))}; call(G.css2_1896, undefined, t37626, uint32_t(2)); }); set(t37628, NM(27), t37627, SITE(24105)); t37627; }); });
(void)({ const Value t37629 = c2_19900->v; ({ const Value t37630[] = {Value(({ Value t37632 = ({ Value t37631 = X_21186->v; add(t37631, Value((num(x_21212) * m3_21185))); }); (num(t37632) - (num(q2_21215) / 2.0)); })), Value(({ double t37634 = ({ Value t37633 = y_21187->v; (num(t37633) - (num(yy_21213) * m3_21185)); }); (t37634 - (num(q2_21215) / 2.0)); })), q2_21215, q2_21215}; invoke(t37629, NM(46), SITE(24106), t37630, uint32_t(4)); }); });
return undefined;
}
Value w2220(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21185 = num(c.fn->held_()[1]); const double haze2_21189 = num(c.fn->held_()[2]); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2220(c[0], c[1], c[2], L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187)); }
// tone 61064
Value w2250(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21503 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_21514 = c[0]; 
return ({ const Value t38187[] = {({ const Value t38188[] = {f2385(z_21503, ({ const Value t38189 = L3_19957->v; ({ const Value t38190[] = {v2_21514}; invoke(t38189, NM(297), SITE(24439), t38190, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24440)), Value((0.35 * num(get(L3_19957->v, NM(224), SITE(24441)))))}; call(G.mixc2_1897, undefined, t38188, uint32_t(3)); })}; call(G.css2_1896, undefined, t38187, uint32_t(1)); });
}
// function 61581
Value w2292(const Call& c) { (void)c;     Value q2_21744 = c[0]; 
return q2_21744;
}
// at15 62517
Value f2359(Value X_22287, Value u_22288, Box* PX_19936, double z_22135, Box* PY_19937, double m3_22136, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(X_22287, Value(z_22135), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ double t40266 = f2365(Value(f2355(X_22287, world_19902)), Value(z_22135), yh_19933, H0_19930, f3_19921, dz_19913); (t40266 - (num(u_22288) * m3_22136)); }))});
}
// fade 58324
double f2384(Value z_22359, Box* airy2_19998, Box* L3_19957, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ double t40324 = (f2383(z_22359, st4_19903, here3_19928) * 0.92); (t40324 + ({ double t40323 = ({ double t40322 = (0.2 * num(get(L3_19957->v, NM(293), SITE(25691)))); (t40322 * num(({ const Value t40321[] = {z_22359, Value(200.0), Value(9000.0)}; call(G.ease_259, undefined, t40321, uint32_t(3)); }))); }); (t40323 * (1.0 - f2383(z_22359, st4_19903, here3_19928))); })); });
}
// keep 58348
Value w2391(const Call& c) { (void)c;   Box* K_22374 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_22377 = c[0]; Value x_22378 = c[1]; Value y_22379 = c[2]; Value m3_22380 = c[3]; Value b_22381 = c[4]; Value f4_22382 = c[5]; Value mk_22383 = c[6]; 
return ({ const Value t40345[] = {K_22374->v, ({ Value t40347; t40347 = ({ const Value t40348 = mk_22383; if (t40348.none()) goto L40346; ({ const Value t40349[] = {K_22374->v}; call(t40348, undefined, t40349, uint32_t(1)); }); }); L40346: t40347; })}; call(f4_22382, undefined, t40345, uint32_t(2)); });
}
// coastOf 58409
Value f2404(double X_22424, Box* s2_19923, Box* coasts_20014) { 
if (less(Value(X_22424), s2_19923->v, 1)) {
{
{ Value i_22425 = lengthOf(get(coasts_20014->v, NM(204), SITE(25723)), SITE(25724));
for (; truthy(({ const double t40399 = num(i_22425); i_22425 = Value((t40399 - 1.0)); t40399; })); ) {
if (less(({ Value t40400 = get(coasts_20014->v, NM(204), SITE(25725)); element(t40400, i_22425); }), Value(X_22424), 0)) {
return (less(({ Value t40402 = get(coasts_20014->v, NM(204), SITE(25727)); element(t40402, i_22425); }), s2_19923->v, 1) ? ({ Value t40401 = get(coasts_20014->v, NM(204), SITE(25726)); element(t40401, i_22425); }) : null);
}
} }
}
} else {
for (Walk t40403(get(coasts_20014->v, NM(204), SITE(25728))); t40403.next();) { Value q2_22426 = t40403.now();
if (less(q2_22426, Value(X_22424), 1)) {
return (less(q2_22426, s2_19923->v, 0) ? q2_22426 : null);
}
}
}
return null;
}
// feet4 62740
Value f2492(Value v_22913, Value st4_22850) { 
return (equal(get(st4_22850, NM(1009), SITE(26290)), TX(982)) ? add(Value(Jround((num(v_22913) * 3.281))), TX(1922)) : add(v_22913, TX(1843)));
}
// function 62784
Value w2505(const Call& c) { (void)c;   const Value x_22851 = c.fn->held_()[0]; const double a2_22856 = num(c.fn->held_()[1]); const Value b_22857 = c.fn->held_()[2]; const Value w_22853 = c.fn->held_()[3];  Value q2_22954 = c[0]; 
return ({ Value t41157 = f2487(get(q2_22954, NM(78), SITE(26326)), x_22851, a2_22856, b_22857, w_22853); add(t41157, get(q2_22954, NM(1543), SITE(26327))); });
}
// function 68139
Value w2653(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23967 = c.fn->held_()[0];  Value t_23977 = c[0]; 
return ({ const Value t43226[] = {K_23967, t_23977}; call(G.greats_2258, undefined, t43226, uint32_t(2)); });
}
// function 75334
Value w2780(const Call& c) { (void)c;     Value __24779 = c[0]; Value e_24780 = c[1]; 
return listed({listed({Value((0.2 + (num(e_24780) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_24780) * 0.35))), Value(2.6)})});
}
// either3 81188
Value f3002(Value k_26667, Value A3_26664, Value B13_26665) { 
return ({ const Value t49011 = element(A3_26664, k_26667); truthy(t49011) ? t49011 : element(B13_26665, k_26667); });
}
// function 87266
Value w3089(const Call& c) { (void)c;   const double a2_27458 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]);  Value __27469 = c[0]; Value e_27470 = c[1]; 
return listed({listed({Value(a2_27458), Value((1.2 + (num(e_27470) * 0.6)))}), listed({Value((a2_27458 + w_27459)), Value((1.2 + (num(e_27470) * 0.6)))})});
}
// sloughs 87595
Value f3095(Value K_27487, Value water5_27488, Value weed_27489) { Globals& G = *now_; 
const Value t50753 = K_27487; needObject(t50753); Value c2_27490 = get(t50753, NM(160), SITE(31992)); Value css12_27491 = get(t50753, NM(263), SITE(31993)); Value mixc17_27492 = get(t50753, NM(264), SITE(31994)); Value L3_27493 = get(t50753, NM(192), SITE(31995)); Value world_27494 = get(t50753, NM(150), SITE(31996)); Value PX_27495 = get(t50753, NM(323), SITE(31997)); Value PY_27496 = get(t50753, NM(324), SITE(31998)); Value box10_27497 = get(t50753, NM(113), SITE(31999)); Value right_27498 = get(t50753, NM(327), SITE(32000)); Value f3_27499 = get(t50753, NM(202), SITE(32001)); Value dz_27500 = get(t50753, NM(314), SITE(32002)); double m3_27501 = (num(f3_27499) / num(add(Value(68.0), dz_27500))); double a2_27502 = (std::floor(({ double t50757 = ({ Value t50756 = get(K_27487, NM(78), SITE(32003)); (num(t50756) - (({ Value t50755 = ({ const Value t50754[] = {get(K_27487, NM(78), SITE(32004)), Value(68.0)}; call(PX_27495, undefined, t50754, uint32_t(2)); }); (num(t50755) - num(get(box10_27497, NM(7), SITE(32005)))); }) / m3_27501)); }); (t50757 / G.POOL2_2845); })) - 1.0); double b_27503 = (std::ceil(({ Value t50760 = ({ Value t50759 = get(K_27487, NM(78), SITE(32006)); add(t50759, Value(((num(right_27498) - num(({ const Value t50758[] = {get(K_27487, NM(78), SITE(32007)), Value(68.0)}; call(PX_27495, undefined, t50758, uint32_t(2)); }))) / m3_27501))); }); (num(t50760) / G.POOL2_2845); })) + 1.0);
{ Box* i_27504 = box(Value(a2_27502));
for (bool t50761 = false;; t50761 = true) { if (t50761) { i_27504 = box(i_27504->v); (i_27504->v = Value((num(i_27504->v) + 1.0)));
 } if (!less(i_27504->v, Value(b_27503), 2)) break;
{
Value q2_27505 = ({ const Value t50762[] = {get(world_27494, NM(137), SITE(32008)), i_27504->v}; call(G.pool3_2846, undefined, t50762, uint32_t(2)); });
if ((!truthy(q2_27505) || less(({ const Value t50763[] = {K_27487, element(q2_27505, 0.0), TX(2135)}; call(G.share6_2852, undefined, t50763, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_27506 = ({ const Value t50764[] = {K_27487, element(q2_27505, 0.0)}; call(G.levOf_2851, undefined, t50764, uint32_t(2)); });
(void)({ const Value t50766 = ({ const Value t50765[] = {weed_27489}; call(css12_27491, undefined, t50765, uint32_t(1)); }); set(c2_27490, NM(27), t50766, SITE(32009)); t50766; });
(void)f3096(1.06, c2_27490, i_27504, PX_27495, q2_27505, PY_27496, H6_27506);
(void)({ const Value t50767 = c2_27490; invoke(t50767, NM(182), SITE(32010), nullptr, uint32_t(0)); });
(void)({ const Value t50769 = ({ const Value t50768[] = {water5_27488}; call(css12_27491, undefined, t50768, uint32_t(1)); }); set(c2_27490, NM(27), t50769, SITE(32011)); t50769; });
(void)f3096(1.0, c2_27490, i_27504, PX_27495, q2_27505, PY_27496, H6_27506);
(void)({ const Value t50770 = c2_27490; invoke(t50770, NM(182), SITE(32012), nullptr, uint32_t(0)); });
if (less(get(L3_27493, NM(293), SITE(32013)), Value(0.05), 1)) {
{
(void)({ const Value t50773 = ({ const Value t50771[] = {({ const Value t50772[] = {get(L3_27493, NM(303), SITE(32014)), G.WHITE17_2814, Value(0.3)}; call(mixc17_27492, undefined, t50772, uint32_t(3)); }), Value((0.26 * num(get(L3_27493, NM(293), SITE(32015)))))}; call(css12_27491, undefined, t50771, uint32_t(2)); }); set(c2_27490, NM(27), t50773, SITE(32016)); t50773; });
(void)({ const Value t50774 = c2_27490; invoke(t50774, NM(180), SITE(32017), nullptr, uint32_t(0)); });
{ double e_27513 = 0.0;
for (; (e_27513 < 5.0); (e_27513 = (e_27513 + 1.0))) {
{
double z_27514 = (60.0 + (6.0 * num(({ const Value t50776[] = {i_27504->v, Value(e_27513), Value(7.0)}; call(G.hash_260, undefined, t50776, uint32_t(3)); }))));
(void)({ const Value t50777 = c2_27490; ({ const Value t50778[] = {({ const Value t50779[] = {({ Value t50782 = element(q2_27505, 0.0); add(t50782, Value(({ double t50781 = (num(element(q2_27505, 1.0)) * 1.3); (t50781 * (num(({ const Value t50780[] = {i_27504->v, Value(e_27513), Value(8.0)}; call(G.hash_260, undefined, t50780, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27514)}; call(PX_27495, undefined, t50779, uint32_t(2)); }), ({ const Value t50783[] = {H6_27506, Value(z_27514)}; call(PY_27496, undefined, t50783, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t50784[] = {i_27504->v, Value(e_27513), Value(9.0)}; call(G.hash_260, undefined, t50784, uint32_t(3)); })))) * m3_27501)), Value(0.9)}; invoke(t50777, NM(245), SITE(32018), t50778, uint32_t(4)); }); });
}
} }
(void)({ const Value t50785 = c2_27490; invoke(t50785, NM(182), SITE(32019), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50790 = ({ const Value t50786[] = {({ const Value t50787[] = {weed_27489, ({ const Value t50788 = L3_27493; ({ const Value t50789[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t50788, NM(297), SITE(32020), t50789, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_27492, undefined, t50787, uint32_t(3)); })}; call(css12_27491, undefined, t50786, uint32_t(1)); }); set(c2_27490, NM(27), t50790, SITE(32021)); t50790; });
(void)({ const Value t50791 = c2_27490; invoke(t50791, NM(180), SITE(32022), nullptr, uint32_t(0)); });
{ double e_27515 = 0.0;
for (; (e_27515 < 9.0); (e_27515 = (e_27515 + 1.0))) {
{
double z_27516 = (59.5 + (7.0 * num(({ const Value t50793[] = {i_27504->v, Value(e_27515), Value(10.0)}; call(G.hash_260, undefined, t50793, uint32_t(3)); })))); Value x_27517 = ({ const Value t50794[] = {({ Value t50797 = element(q2_27505, 0.0); add(t50797, Value(({ double t50796 = (num(element(q2_27505, 1.0)) * 1.5); (t50796 * (num(({ const Value t50795[] = {i_27504->v, Value(e_27515), Value(11.0)}; call(G.hash_260, undefined, t50795, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27516)}; call(PX_27495, undefined, t50794, uint32_t(2)); }); double w_27518 = ((0.3 + (0.4 * num(({ const Value t50798[] = {i_27504->v, Value(e_27515), Value(12.0)}; call(G.hash_260, undefined, t50798, uint32_t(3)); })))) * m3_27501);
(void)({ const Value t50799 = c2_27490; ({ const Value t50800[] = {add(x_27517, Value(w_27518)), ({ const Value t50801[] = {H6_27506, Value(z_27516)}; call(PY_27496, undefined, t50801, uint32_t(2)); })}; invoke(t50799, NM(187), SITE(32023), t50800, uint32_t(2)); }); });
(void)({ const Value t50802 = c2_27490; ({ const Value t50803[] = {x_27517, ({ const Value t50804[] = {H6_27506, Value(z_27516)}; call(PY_27496, undefined, t50804, uint32_t(2)); }), Value(w_27518), Value(Jmax(0.6, (w_27518 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t50802, NM(181), SITE(32024), t50803, uint32_t(7)); }); });
}
} }
(void)({ const Value t50805 = c2_27490; invoke(t50805, NM(182), SITE(32025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lining 94018
Value f3340(Value K_29293, Value t_29294) { Globals& G = *now_; 
const Value t55161 = K_29293; needObject(t55161); Value c2_29295 = get(t55161, NM(160), SITE(34596)); Value PX_29296 = get(t55161, NM(323), SITE(34597)); Value PY_29297 = get(t55161, NM(324), SITE(34598)); Value world_29298 = get(t55161, NM(150), SITE(34599)); Value X02_29299 = get(t55161, NM(148), SITE(34600)); Value X12_29300 = get(t55161, NM(149), SITE(34601)); Value L3_29301 = get(t55161, NM(192), SITE(34602)); double a2_29302 = Jmax(num(add(get(t_29294, NM(78), SITE(34603)), Value(1.0))), num(X02_29299)); double b_29303 = Jmin((num(get(t_29294, NM(76), SITE(34604))) - 1.0), num(X12_29300));
if ((b_29303 <= a2_29302)) {
return undefined;
}
double z_29304 = 37.0; Value tone3_29305 = ({ Value t55163 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t55163, ({ const Value t55162 = get(t_29294, NM(647), SITE(34605)); truthy(t55162) ? t55162 : Value(0.0); })); });
(void)({ const Value t55164 = c2_29295; invoke(t55164, NM(180), SITE(34606), nullptr, uint32_t(0)); });
{ double X_29314 = (std::floor((a2_29302 / 6.0)) * 6.0);
for (; (X_29314 <= b_29303); (void)(X_29314 = (X_29314 + 6.0))) {
{
if ((((X_29314 < a2_29302) || !f3342(X_29314, t_29294)) || !f3342((X_29314 + 6.0), t_29294))) {
continue;
}
Value xa_29315 = ({ const Value t55166[] = {Value(X_29314), Value(z_29304)}; call(PX_29296, undefined, t55166, uint32_t(2)); }); Value xb_29316 = ({ const Value t55167[] = {Value((X_29314 + 6.0)), Value(z_29304)}; call(PX_29296, undefined, t55167, uint32_t(2)); }); Value y02_29317 = ({ const Value t55168[] = {add(f3341(X_29314, world_29298), Value(6.1)), Value(z_29304)}; call(PY_29297, undefined, t55168, uint32_t(2)); }); Value y12_29318 = ({ const Value t55169[] = {f3341(X_29314, world_29298), Value(z_29304)}; call(PY_29297, undefined, t55169, uint32_t(2)); });
(void)({ const Value t55170 = c2_29295; ({ const Value t55171[] = {xa_29315, y02_29317, Value(((num(xb_29316) - num(xa_29315)) + 0.6)), Value((num(y12_29318) - num(y02_29317)))}; invoke(t55170, NM(245), SITE(34607), t55171, uint32_t(4)); }); });
}
} }
(void)({ const Value t55172 = f3344(listed({Value(70.0), Value(72.0), Value(78.0)}), K_29293); set(c2_29295, NM(27), t55172, SITE(34608)); t55172; });
(void)({ const Value t55173 = c2_29295; invoke(t55173, NM(182), SITE(34609), nullptr, uint32_t(0)); });
(void)({ const Value t55174 = c2_29295; invoke(t55174, NM(180), SITE(34610), nullptr, uint32_t(0)); });
for (Walk t55175(listed({Value(1.1), Value(4.6), Value(5.1)})); t55175.next();) { Value h4_29319 = t55175.now();
{ double X_29320 = (std::floor((a2_29302 / 6.0)) * 6.0);
for (; (X_29320 <= b_29303); (void)(X_29320 = (X_29320 + 6.0))) {
if ((((X_29320 >= a2_29302) && f3342(X_29320, t_29294)) && f3342((X_29320 + 6.0), t_29294))) {
{
(void)({ const Value t55177 = c2_29295; ({ const Value t55178[] = {({ const Value t55179[] = {Value(X_29320), Value(z_29304)}; call(PX_29296, undefined, t55179, uint32_t(2)); }), ({ const Value t55180[] = {add(f3341(X_29320, world_29298), h4_29319), Value(z_29304)}; call(PY_29297, undefined, t55180, uint32_t(2)); })}; invoke(t55177, NM(187), SITE(34611), t55178, uint32_t(2)); }); });
(void)({ const Value t55181 = c2_29295; ({ const Value t55182[] = {add(({ const Value t55183[] = {Value((X_29320 + 6.0)), Value(z_29304)}; call(PX_29296, undefined, t55183, uint32_t(2)); }), Value(0.5)), ({ const Value t55184[] = {add(f3341((X_29320 + 6.0), world_29298), h4_29319), Value(z_29304)}; call(PY_29297, undefined, t55184, uint32_t(2)); })}; invoke(t55181, NM(186), SITE(34612), t55182, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t55185 = f3344(listed({Value(140.0), Value(142.0), Value(144.0)}), K_29293); set(c2_29295, NM(179), t55185, SITE(34613)); t55185; });
(void)({ const double t55186 = 1.2; set(c2_29295, NM(183), Value(t55186), SITE(34614)); t55186; });
(void)({ const Value t55187 = c2_29295; invoke(t55187, NM(184), SITE(34615), nullptr, uint32_t(0)); });
double calm2_29309 = (1.0 - (0.85 * num(({ const Value t55188[] = {Value((num(get(K_29293, NM(398), SITE(34616))) / 1.2))}; call(G.clamp4_256, undefined, t55188, uint32_t(1)); }))));
if ((calm2_29309 > 0.1)) {
{
(void)({ const Value t55189 = c2_29295; invoke(t55189, NM(180), SITE(34617), nullptr, uint32_t(0)); });
{ double X_29321 = (std::ceil((a2_29302 / 12.0)) * 12.0);
for (; (X_29321 < b_29303); (void)(X_29321 = (X_29321 + 12.0))) {
{
if (!f3342(X_29321, t_29294)) {
continue;
}
(void)({ const Value t55191 = c2_29295; ({ const Value t55192[] = {({ const Value t55193[] = {Value(X_29321), Value(28.6)}; call(PX_29296, undefined, t55193, uint32_t(2)); }), ({ const Value t55194[] = {add(f3341(X_29321, world_29298), Value(6.2)), Value(28.6)}; call(PY_29297, undefined, t55194, uint32_t(2)); })}; invoke(t55191, NM(187), SITE(34618), t55192, uint32_t(2)); }); });
(void)({ const Value t55195 = c2_29295; ({ const Value t55196[] = {({ const Value t55197[] = {Value(X_29321), Value(z_29304)}; call(PX_29296, undefined, t55197, uint32_t(2)); }), ({ const Value t55198[] = {add(f3341(X_29321, world_29298), Value(6.1)), Value(z_29304)}; call(PY_29297, undefined, t55198, uint32_t(2)); })}; invoke(t55195, NM(186), SITE(34619), t55196, uint32_t(2)); }); });
(void)({ const Value t55199 = c2_29295; ({ const Value t55200[] = {({ const Value t55201[] = {Value(X_29321), Value(z_29304)}; call(PX_29296, undefined, t55201, uint32_t(2)); }), ({ const Value t55202[] = {f3341(X_29321, world_29298), Value(z_29304)}; call(PY_29297, undefined, t55202, uint32_t(2)); })}; invoke(t55199, NM(186), SITE(34620), t55200, uint32_t(2)); }); });
}
} }
(void)({ const Value t55205 = ({ const Value t55203 = K_29293; ({ const Value t55204[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_29309))}; invoke(t55203, NM(263), SITE(34621), t55204, uint32_t(2)); }); }); set(c2_29295, NM(179), t55205, SITE(34622)); t55205; });
(void)({ const double t55206 = 2.6; set(c2_29295, NM(183), Value(t55206), SITE(34623)); t55206; });
(void)({ const Value t55207 = c2_29295; invoke(t55207, NM(184), SITE(34624), nullptr, uint32_t(0)); });
(void)({ const Value t55210 = ({ const Value t55208 = K_29293; ({ const Value t55209[] = {tone3_29305, Value((0.22 * calm2_29309))}; invoke(t55208, NM(263), SITE(34625), t55209, uint32_t(2)); }); }); set(c2_29295, NM(179), t55210, SITE(34626)); t55210; });
(void)({ const double t55211 = 0.8; set(c2_29295, NM(183), Value(t55211), SITE(34627)); t55211; });
(void)({ const Value t55212 = c2_29295; invoke(t55212, NM(184), SITE(34628), nullptr, uint32_t(0)); });
}
}
{ double X_29322 = (std::ceil((a2_29302 / 96.0)) * 96.0);
for (; (X_29322 < b_29303); (void)(X_29322 = (X_29322 + 96.0))) {
{
if ((!f3342((X_29322 - 4.0), t_29294) || !f3342((X_29322 + 4.0), t_29294))) {
continue;
}
double m3_29323 = ({ Value t55214 = get(K_29293, NM(202), SITE(34629)); (num(t55214) / num(add(Value(z_29304), get(K_29293, NM(314), SITE(34630))))); }); Value Q6_29324 = ({ const Value t55215[] = {K_29293, ({ const Value t55216[] = {Value(X_29322), Value(z_29304)}; call(PX_29296, undefined, t55216, uint32_t(2)); }), ({ const Value t55217[] = {f3341(X_29322, world_29298), Value(z_29304)}; call(PY_29297, undefined, t55217, uint32_t(2)); }), Value(m3_29323), ({ const Value t55218 = K_29293; ({ const Value t55219[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t55218, NM(263), SITE(34631), t55219, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t55215, uint32_t(5)); });
(void)({ const Value t55220 = Q6_29324; ({ const Value t55221[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t55222 = K_29293; ({ const Value t55223[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t55222, NM(263), SITE(34632), t55223, uint32_t(1)); }); })}; invoke(t55220, NM(113), SITE(34633), t55221, uint32_t(5)); }); });
(void)({ const Value t55224 = Q6_29324; ({ const Value t55225[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t55226 = K_29293; ({ const Value t55227[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t55226, NM(263), SITE(34634), t55227, uint32_t(2)); }); })}; invoke(t55224, NM(113), SITE(34635), t55225, uint32_t(5)); }); });
(void)({ const Value t55228[] = {K_29293, ({ const Value t55229 = Q6_29324; ({ const Value t55230[] = {Value(0.0)}; invoke(t55229, NM(114), SITE(34636), t55230, uint32_t(1)); }); }), ({ const Value t55231 = Q6_29324; ({ const Value t55232[] = {Value(2.4)}; invoke(t55231, NM(271), SITE(34637), t55232, uint32_t(1)); }); }), Value((3.4 * m3_29323)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2514, undefined, t55228, uint32_t(6)); });
(void)({ const Value t55233 = Q6_29324; ({ const Value t55234[] = {({ const Value t55236 = Value((({ double t55235 = X_29322; (t55235 - num(get(t_29294, NM(78), SITE(34638)))); }) / 1000.0)); ({ const Value t55237[] = {Value(1.0)}; invoke(t55236, NM(195), SITE(34639), t55237, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t55238 = K_29293; ({ const Value t55239[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t55238, NM(263), SITE(34640), t55239, uint32_t(2)); }); })}; invoke(t55233, NM(39), SITE(34641), t55234, uint32_t(5)); }); });
}
} }
(void)({ L3_29301; undefined; });
return undefined;
}
// function 95029
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29869 = c.fn->held_()[0]; const double sd_29870 = num(c.fn->held_()[1]);  Value B13_29873 = c[0]; 
return ({ const Value t56308 = G.PANEL_3106; const Value t56309 = element(t56308, k_29869); ({ const Value t56310[] = {B13_29873, Value(12.0), Value(G.H3_3087), Value(sd_29870)}; call(t56309, t56308, t56310, uint32_t(4)); }); });
}
// stands 95394
Value f3444(Value K_30092, Value w_30093) { Globals& G = *now_; 
double m3_30094 = ({ Value t56844 = get(K_30092, NM(202), SITE(35640)); (num(t56844) / num(({ Value t56843 = get(w_30093, NM(139), SITE(35641)); add(t56843, get(K_30092, NM(314), SITE(35642))); }))); }); Value x_30095 = ({ const Value t56845 = K_30092; ({ const Value t56846[] = {get(w_30093, NM(114), SITE(35643)), get(w_30093, NM(139), SITE(35644))}; invoke(t56845, NM(323), SITE(35645), t56846, uint32_t(2)); }); });
if ((less(x_30095, Value((num(get(get(K_30092, NM(113), SITE(35646)), NM(7), SITE(35647))) - 20.0)), 0) || less(x_30095, add(get(K_30092, NM(327), SITE(35648)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_30093, NM(798), SITE(35649)))) {
(void)({ Value t56853 = ({ const Value t56847 = K_30092; ({ const Value t56848[] = {add(({ const Value t56849 = get(K_30092, NM(150), SITE(35650)); ({ const Value t56850[] = {get(w_30093, NM(114), SITE(35651))}; invoke(t56849, NM(42), SITE(35652), t56850, uint32_t(1)); }); }), Value(0.22)), get(w_30093, NM(139), SITE(35653))}; invoke(t56847, NM(324), SITE(35654), t56848, uint32_t(2)); }); }); f3469(K_30092, x_30095, t56853, m3_30094, made(SHAPE(536), {get(w_30093, NM(50), SITE(35655)), get(w_30093, NM(145), SITE(35656)), get(w_30093, NM(144), SITE(35657)), ({ const Value t56851 = K_30092; ({ const Value t56852[] = {G.BLACK17_3090, Value(0.55)}; invoke(t56851, NM(263), SITE(35658), t56852, uint32_t(2)); }); }), Value(function(w3445, "tone", 1, {K_30092}, 2))})); });
} else {
(void)({ Value t56855 = get(w_30093, NM(114), SITE(35659)); Value t56856 = get(w_30093, NM(139), SITE(35660)); f3219(K_30092, t56855, t56856, ({ Obj* t56854 = object(7); copyInto(t56854, f3216(get(w_30093, NM(50), SITE(35661)))); copyInto(t56854, (truthy(get(w_30093, NM(86), SITE(35662))) ? made(SHAPE(537), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t56854, (truthy(get(w_30093, NM(724), SITE(35663))) ? made(SHAPE(538), {Value(4.0), TX(2265), TX(1658)}) : Value(0.0))); t56854->put(NM(145), get(w_30093, NM(145), SITE(35664))); t56854->put(NM(144), get(w_30093, NM(144), SITE(35665))); t56854->put(NM(50), Value(Jmod(num(get(w_30093, NM(50), SITE(35666))), 97.0))); t56854->put(NM(610), Value(0.8)); Value{t56854}; }), 0.22); });
}
return undefined;
}
// frame5 96264
Value f3462(double d_30212, double y_30213, double t_30214, Value x_30202, double r_30206) { 
return listed({listed({Value((num(x_30202) - d_30212)), Value(y_30213)}), listed({Value((num(x_30202) - d_30212)), Value((t_30214 - r_30206))}), listed({Value(((num(x_30202) - d_30212) + r_30206)), Value(t_30214)}), listed({Value((num(add(add(x_30202, Value(1.0)), Value(d_30212))) - r_30206)), Value(t_30214)}), listed({add(add(x_30202, Value(1.0)), Value(d_30212)), Value((t_30214 - r_30206))}), listed({add(add(x_30202, Value(1.0)), Value(d_30212)), Value(y_30213)})});
}
// over15 96450
Value f3473(Value K_30291, Value n3_30292, Value z_30293, Value i0_30294, Value N8_30295, Value x02_30296, Value dx_30297, Value SP_30298, Value Y_30299) { Globals& G = *now_; 
const Value t57338 = K_30291; needObject(t57338); Value c2_30300 = get(t57338, NM(160), SITE(35946)); Value L3_30301 = get(t57338, NM(192), SITE(35947)); Value world_30302 = get(t57338, NM(150), SITE(35948)); Value f3_30303 = get(t57338, NM(202), SITE(35949)); Value dz_30304 = get(t57338, NM(314), SITE(35950)); Value PX_30305 = get(t57338, NM(323), SITE(35951)); Value PY_30306 = get(t57338, NM(324), SITE(35952)); Value css12_30307 = get(t57338, NM(263), SITE(35953)); Value mixc17_30308 = get(t57338, NM(264), SITE(35954)); Value right_30309 = get(t57338, NM(327), SITE(35955)); Value box10_30310 = get(t57338, NM(113), SITE(35956)); Value RG_30311 = get(t57338, NM(400), SITE(35957)); Value ra_30312 = get(t57338, NM(401), SITE(35958)); Value rb_30313 = get(t57338, NM(403), SITE(35959)); Value rt_30314 = get(t57338, NM(1508), SITE(35960)); double moon3_30315 = 1.0; Value cold3_30316 = (truthy(get(element(get(K_30291, NM(400), SITE(35965)), ra_30312), NM(310), SITE(35966))) ? Value((truthy(get(element(get(K_30291, NM(400), SITE(35961)), rb_30313), NM(310), SITE(35962))) ? 1.0 : (1.0 - num(rt_30314)))) : (truthy(get(element(get(K_30291, NM(400), SITE(35963)), rb_30313), NM(310), SITE(35964))) ? rt_30314 : Value(0.0))); Value sd_30319 = get(world_30302, NM(137), SITE(35967)); Value z2_30320 = ({ const Value t57340 = ({ Value t57339 = G.Zs_3188; element(t57339, add(n3_30292, Value(1.0))); }); truthy(t57340) ? t57340 : Value(40.0); }); Value ground5_30321 = ({ const Value t57341 = L3_30301; ({ const Value t57342[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t57341, NM(297), SITE(35968), t57342, uint32_t(1)); }); });
if ((less(z_30293, Value(100.0), 3) && less(get(L3_30301, NM(293), SITE(35969)), Value(0.02), 1))) {
{
Value side7_30328 = ({ const Value t57343[] = {Value((num(get(L3_30301, NM(115), SITE(35970))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t57343, uint32_t(3)); }); double S_3_30329 = ({ const double t57344 = Jsign(num(side7_30328)); truthy(t57344) ? t57344 : 1.0; }); double A3_30330 = std::fabs(num(side7_30328));
if ((A3_30330 > 0.05)) {
{
(void)({ const Value t57345 = c2_30300; invoke(t57345, NM(180), SITE(35971), nullptr, uint32_t(0)); });
Value D10_30331 = ({ const Value t57347 = G.over15_7002; Value t57346 = get(t57347, NM(248), SITE(35972)); if (!truthy(t57346)) { t57346 = ({ const Value t57348[] = {Value(600.0)}; construct(global(NM(540), SITE(35974)), t57348, uint32_t(1)); }); set(t57347, NM(248), t57346, SITE(35973)); } t57346; });
{ double i_30333 = 0.0;
for (; less(Value(i_30333), N8_30295, 0); (i_30333 = (i_30333 + 1.0))) {
{
double v_30334 = 0.0;
{ double e_30335 = (-3.0);
for (; (e_30335 <= 3.0); (e_30335 = (e_30335 + 1.0))) {
{
Value a2_30336 = ({ const Value t57351[] = {Value(({ double t57352 = i_30333; (t57352 + e_30335); })), Value(0.0), Value((num(N8_30295) - 2.0))}; call(G.clamp4_256, undefined, t57351, uint32_t(3)); });
(void)(v_30334 = ({ double t57354 = v_30334; (t57354 + (({ Value t57353 = element(Y_30299, add(a2_30336, Value(1.0))); (num(t57353) - num(element(Y_30299, a2_30336))); }) * (-S_3_30329))); }));
}
} }
(void)({ double t57357 = i_30333; ({ const Value t57356 = ({ const Value t57355[] = {Value(((v_30334 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_256, undefined, t57355, uint32_t(3)); }); put(D10_30331, Value(t57357), t57356); t57356; }); });
}
} }
double dark5_30332 = ({ double t57363 = ({ double t57360 = (({ double t57359 = (0.46 - (0.1 * num(cold3_30316))); (t57359 + (0.34 * num(({ const Value t57358 = get(L3_30301, NM(479), SITE(35975)); truthy(t57358) ? t57358 : Value(0.0); })))); }) * A3_30330); (t57360 * num(get(L3_30301, NM(293), SITE(35976)))); }); (t57363 * (1.0 - (0.85 * num(({ const Value t57361 = K_30291; ({ const Value t57362[] = {z_30293}; invoke(t57361, NM(319), SITE(35977), t57362, uint32_t(1)); }); }))))); });
if (less(z_30293, Value(1000.0), 1)) {
{
double G17_30337 = (num(z_30293) * 0.11); double m3_30338 = (num(f3_30303) / num(add(z_30293, dz_30304))); double a2_30339 = (std::floor((({ Value t57366 = get(K_30291, NM(78), SITE(35978)); (num(t57366) - (({ Value t57365 = ({ const Value t57364[] = {get(K_30291, NM(78), SITE(35979)), z_30293}; call(PX_30305, undefined, t57364, uint32_t(2)); }); (num(t57365) - num(get(box10_30310, NM(7), SITE(35980)))); }) / m3_30338)); }) / G17_30337)) - 1.0); double b_30340 = (std::ceil((num(({ Value t57368 = get(K_30291, NM(78), SITE(35981)); add(t57368, Value(((num(right_30309) - num(({ const Value t57367[] = {get(K_30291, NM(78), SITE(35982)), z_30293}; call(PX_30305, undefined, t57367, uint32_t(2)); }))) / m3_30338))); })) / G17_30337)) + 1.0);
{ Box* i_30341 = box(Value(a2_30339));
for (bool t57369 = false;; t57369 = true) { if (t57369) { i_30341 = box(i_30341->v); (i_30341->v = Value((num(i_30341->v) + 1.0)));
 } if (!less(i_30341->v, Value(b_30340), 2)) break;
{
double X_30343 = (num(({ Value t57370 = add(i_30341->v, Value(0.15)); add(t57370, Value((0.7 * num(f3476(1.0, sd_30319, n3_30292, i_30341))))); })) * G17_30337); Value x_30344 = ({ const Value t57371[] = {Value(X_30343), z_30293}; call(PX_30305, undefined, t57371, uint32_t(2)); }); Value y_30345 = add(f3475(X_30343, Y_30299, N8_30295, dx_30297, i0_30294), Value(0.5)); double d_30346 = (((0.1 + (0.1 * num(f3476(2.0, sd_30319, n3_30292, i_30341)))) * num(z_30293)) * m3_30338); double w_30347 = (((0.035 + (0.05 * num(f3476(3.0, sd_30319, n3_30292, i_30341)))) * num(z_30293)) * m3_30338); double o_30348 = (((0.35 + (0.6 * num(f3476(4.0, sd_30319, n3_30292, i_30341)))) * d_30346) * (-S_3_30329));
if (less(f3476(0.0, sd_30319, n3_30292, i_30341), Value(0.5), 1)) {
continue;
}
(void)({ const Value t57372 = c2_30300; ({ const Value t57373[] = {x_30344, f3477(0.0, X_30343, m3_30338, Y_30299, N8_30295, dx_30297, i0_30294)}; invoke(t57372, NM(187), SITE(35983), t57373, uint32_t(2)); }); });
(void)({ const Value t57374 = c2_30300; ({ const Value t57375[] = {Value((num(x_30344) - ((S_3_30329 * w_30347) * 0.5))), f3477((((-S_3_30329) * w_30347) * 0.5), X_30343, m3_30338, Y_30299, N8_30295, dx_30297, i0_30294), Value((num(x_30344) - (S_3_30329 * w_30347))), f3477(((-S_3_30329) * w_30347), X_30343, m3_30338, Y_30299, N8_30295, dx_30297, i0_30294)}; invoke(t57374, NM(243), SITE(35984), t57375, uint32_t(4)); }); });
(void)({ const Value t57376 = c2_30300; ({ const Value t57377[] = {Value(((num(x_30344) - (S_3_30329 * w_30347)) + (o_30348 * 0.2))), add(y_30345, Value((d_30346 * 0.5))), Value((num(add(x_30344, Value(o_30348))) - ((S_3_30329 * w_30347) * 0.5))), add(y_30345, Value(d_30346))}; invoke(t57376, NM(243), SITE(35985), t57377, uint32_t(4)); }); });
(void)({ const Value t57378 = c2_30300; ({ const Value t57379[] = {add(x_30344, Value((o_30348 * 0.1))), add(y_30345, Value((d_30346 * 0.55))), x_30344, y_30345}; invoke(t57378, NM(243), SITE(35986), t57379, uint32_t(4)); }); });
(void)({ const Value t57380 = c2_30300; invoke(t57380, NM(185), SITE(35987), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57383 = ({ const Value t57381[] = {({ const Value t57382[] = {get(L3_30301, NM(79), SITE(35988)), G.BLACK19_3167, Value(0.55)}; call(mixc17_30308, undefined, t57382, uint32_t(3)); }), Value((0.22 * dark5_30332))}; call(css12_30307, undefined, t57381, uint32_t(2)); }); set(c2_30300, NM(27), t57383, SITE(35989)); t57383; });
(void)({ const Value t57384 = c2_30300; invoke(t57384, NM(182), SITE(35990), nullptr, uint32_t(0)); });
(void)({ const Value t57385 = c2_30300; invoke(t57385, NM(180), SITE(35991), nullptr, uint32_t(0)); });
}
}
{ double i_30352 = 0.0;
for (; less(Value(i_30352), N8_30295, 0); (i_30352 = (i_30352 + 1.0))) {
(void)({ const Value t57387 = c2_30300; const Value t57388 = element(t57387, (truthy(i_30352) ? TX(116) : TX(117))); ({ const Value t57389[] = {add(x02_30296, Value((i_30352 * num(SP_30298)))), add(element(Y_30299, i_30352), Value(0.4))}; call(t57388, t57387, t57389, uint32_t(2)); }); });
} }
{ double i_30353 = (num(N8_30295) - 1.0);
for (; (i_30353 >= 0.0); (i_30353 = (i_30353 - 1.0))) {
(void)({ const Value t57391 = c2_30300; ({ const Value t57392[] = {add(x02_30296, Value((i_30353 * num(SP_30298)))), ({ Value t57395 = add(element(Y_30299, i_30353), Value(0.4)); add(t57395, Value(({ Value t57394 = element(D10_30331, i_30353); (num(t57394) * (17.0 + (5.0 * num(({ const Value t57393[] = {sd_30319, add(Value(3010.0), n3_30292), Value((num(add(i0_30294, Value(i_30353))) / 7.0))}; call(G.noise_261, undefined, t57393, uint32_t(3)); }))))); }))); })}; invoke(t57391, NM(186), SITE(35992), t57392, uint32_t(2)); }); });
} }
(void)({ const Value t57396 = c2_30300; invoke(t57396, NM(185), SITE(35993), nullptr, uint32_t(0)); });
(void)({ const Value t57399 = ({ const Value t57397[] = {({ const Value t57398[] = {get(L3_30301, NM(79), SITE(35994)), G.BLACK19_3167, Value(0.55)}; call(mixc17_30308, undefined, t57398, uint32_t(3)); }), Value(dark5_30332)}; call(css12_30307, undefined, t57397, uint32_t(2)); }); set(c2_30300, NM(27), t57399, SITE(35995)); t57399; });
(void)({ const Value t57400 = c2_30300; invoke(t57400, NM(182), SITE(35996), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3358(K_30291, n3_30292, z_30293, z2_30320);
if (equal(n3_30292, Value(3.0))) {
(void)f3412(K_30291);
}
if ((less(z_30293, Value(1000.0), 1) || less(z_30293, Value(60.0), 0))) {
return undefined;
}
Value sun_30323 = listed({get(L3_30301, NM(115), SITE(35997)), Value((-std::cos(std::asin(num(({ const Value t57401[] = {get(L3_30301, NM(115), SITE(35998)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t57401, uint32_t(3)); }))))))});
{
double G17_30355 = (num(z_30293) * 0.44); const Value t57402 = listOf(f3478(G17_30355, K_30291, PX_30305, z_30293, box10_30310, dz_30304, f3_30303, right_30309)); Value a2_30356 = element(t57402, 0.0); Value b_30357 = element(t57402, 1.0); Value l_30358 = Value(array());
{ Box* i_30359 = box(a2_30356);
for (bool t57403 = false;; t57403 = true) { if (t57403) { i_30359 = box(i_30359->v); (i_30359->v = Value((num(i_30359->v) + 1.0)));
 } if (!less(i_30359->v, b_30357, 2)) break;
{ Box* e_30360 = box(Value(0.0));
for (bool t57404 = false;; t57404 = true) { if (t57404) { e_30360 = box(e_30360->v); (e_30360->v = Value((num(e_30360->v) + 1.0)));
 } if (!less(e_30360->v, Value(3.0), 0)) break;
{
double X_30362 = (num(({ Value t57405 = i_30359->v; add(t57405, f3479(1.0, sd_30319, n3_30292, e_30360, i_30359)); })) * G17_30355);
if ((({ Value t57407 = f3479(0.0, sd_30319, n3_30292, e_30360, i_30359); less(t57407, ({ Value t57406 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t57406, e_30360->v); }), 1); }) || less(({ const Value t57408 = world_30302; ({ const Value t57409[] = {Value(X_30362), Value(function(w3480, "", 1, {}, 2))}; invoke(t57408, NM(329), SITE(35999), t57409, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_30363 = ((num(z_30293) - num(z2_30320)) / 2.0); double R5_30364 = (half6_30363 * (truthy(e_30360->v) ? (0.1 + (0.16 * num(f3479(2.0, sd_30319, n3_30292, e_30360, i_30359)))) : (0.3 + (0.55 * Jpow(num(f3479(2.0, sd_30319, n3_30292, e_30360, i_30359)), 1.5))))); Value zc_30365 = ({ const Value t57410[] = {add(z2_30320, Value((R5_30364 * 1.12))), Value((num(z_30293) - (R5_30364 * 1.12))), f3479(3.0, sd_30319, n3_30292, e_30360, i_30359)}; call(G.mix3_257, undefined, t57410, uint32_t(3)); });
if (((((less(({ const Value t57411 = get(K_30291, NM(79), SITE(36000)); ({ const Value t57412[] = {Value(X_30362), zc_30365}; invoke(t57411, NM(333), SITE(36001), t57412, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t57413 = get(K_30291, NM(79), SITE(36002)); ({ const Value t57414[] = {Value((X_30362 + (R5_30364 * 1.3))), zc_30365}; invoke(t57413, NM(333), SITE(36003), t57414, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57415 = get(K_30291, NM(79), SITE(36004)); ({ const Value t57416[] = {Value((X_30362 - (R5_30364 * 1.3))), zc_30365}; invoke(t57415, NM(333), SITE(36005), t57416, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57417[] = {world_30302, Value(X_30362), zc_30365}; call(G.levelled_2956, undefined, t57417, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t57420 = ({ const Value t57418[] = {world_30302, Value((X_30362 + R5_30364)), zc_30365}; call(G.levelled_2956, undefined, t57418, uint32_t(3)); }); add(t57420, ({ const Value t57419[] = {world_30302, Value((X_30362 - R5_30364)), zc_30365}; call(G.levelled_2956, undefined, t57419, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_30366 = ({ const Value t57421 = K_30291; ({ const Value t57422[] = {({ const Value t57423 = get(K_30291, NM(79), SITE(36006)); ({ const Value t57424[] = {Value(X_30362), z2_30320}; invoke(t57423, NM(54), SITE(36007), t57424, uint32_t(2)); }); }), z2_30320}; invoke(t57421, NM(324), SITE(36008), t57422, uint32_t(2)); }); }); Value H6_30367 = ({ const Value t57425 = get(K_30291, NM(79), SITE(36009)); ({ const Value t57426[] = {Value(X_30362), zc_30365}; invoke(t57425, NM(54), SITE(36010), t57426, uint32_t(2)); }); }); Value y12_30368 = ({ const Value t57427[] = {H6_30367, Value((num(zc_30365) - R5_30364))}; call(PY_30306, undefined, t57427, uint32_t(2)); }); Value y2_30369 = ({ const Value t57428[] = {H6_30367, add(zc_30365, Value(R5_30364))}; call(PY_30306, undefined, t57428, uint32_t(2)); }); Value x_30370 = ({ const Value t57429[] = {Value(X_30362), zc_30365}; call(PX_30305, undefined, t57429, uint32_t(2)); }); double rx_30371 = ({ double t57430 = (R5_30364 * num(f3_30303)); (t57430 / num(add(zc_30365, dz_30304))); });
(void)({ lo_30366; undefined; });
if (((((((num(y12_30368) - num(y2_30369)) < 0.7) || (rx_30371 < 1.6)) || less(x_30370, Value((num(get(box10_30310, NM(7), SITE(36011))) - (rx_30371 * 1.3))), 0)) || less(x_30370, add(right_30309, Value((rx_30371 * 1.3))), 1)) || less(y2_30369, Value((num(f3475(X_30362, Y_30299, N8_30295, dx_30297, i0_30294)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t57431 = l_30358; ({ const Value t57432[] = {listed({x_30370, Value((num(add(y12_30368, y2_30369)) / 2.0)), Value(rx_30371), Value(((num(y12_30368) - num(y2_30369)) / 2.0)), Value(((less(f3479(6.0, sd_30319, n3_30292, e_30360, i_30359), Value(0.62), 0) && (R5_30364 > (num(z_30293) * 0.03))) ? 1.0 : 0.0))})}; invoke(t57431, NM(2), SITE(36012), t57432, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_30358, SITE(36013)))) {
{
Value d_30375 = get(L3_30301, NM(293), SITE(36014));
(void)f3481(1.16, MISSING, MISSING, c2_30300, l_30358);
(void)({ const Value t57437 = ({ const Value t57433[] = {({ const Value t57434 = K_30291; ({ const Value t57435[] = {z_30293, ({ const Value t57436[] = {ground5_30321, G.WHITE23_3166, Value(0.16)}; call(mixc17_30308, undefined, t57436, uint32_t(3)); })}; invoke(t57434, NM(313), SITE(36015), t57435, uint32_t(2)); }); }), Value((0.55 * moon3_30315))}; call(css12_30307, undefined, t57433, uint32_t(2)); }); set(c2_30300, NM(27), t57437, SITE(36016)); t57437; });
(void)({ const Value t57438 = c2_30300; invoke(t57438, NM(182), SITE(36017), nullptr, uint32_t(0)); });
(void)f3481(1.0, MISSING, MISSING, c2_30300, l_30358);
(void)({ const Value t57444 = ({ const Value t57439[] = {({ const Value t57440[] = {({ const Value t57441 = K_30291; ({ const Value t57442[] = {z_30293, ground5_30321}; invoke(t57441, NM(313), SITE(36018), t57442, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t57443 = get(L3_30301, NM(479), SITE(36019)); truthy(t57443) ? t57443 : Value(0.0); })))) * num(d_30375))))}; call(mixc17_30308, undefined, t57440, uint32_t(3)); }), Value(moon3_30315)}; call(css12_30307, undefined, t57439, uint32_t(2)); }); set(c2_30300, NM(27), t57444, SITE(36020)); t57444; });
(void)({ const Value t57445 = c2_30300; invoke(t57445, NM(182), SITE(36021), nullptr, uint32_t(0)); });
(void)f3481(0.74, ((-num(element(sun_30323, 0.0))) * 0.22), 0.16, c2_30300, l_30358);
(void)({ const Value t57450 = ({ const Value t57446[] = {({ const Value t57447 = K_30291; ({ const Value t57448[] = {z_30293, ({ const Value t57449[] = {ground5_30321, G.BLACK19_3167, Value(0.16)}; call(mixc17_30308, undefined, t57449, uint32_t(3)); })}; invoke(t57447, NM(313), SITE(36022), t57448, uint32_t(2)); }); }), Value(moon3_30315)}; call(css12_30307, undefined, t57446, uint32_t(2)); }); set(c2_30300, NM(27), t57450, SITE(36023)); t57450; });
(void)({ const Value t57451 = c2_30300; invoke(t57451, NM(182), SITE(36024), nullptr, uint32_t(0)); });
if (less(cold3_30316, Value(0.02), 1)) {
{
(void)({ const Value t57452 = c2_30300; invoke(t57452, NM(180), SITE(36025), nullptr, uint32_t(0)); });
for (Walk t57453(l_30358); t57453.next();) { const Value t57454 = listOf(t57453.now()); Value x_30383 = element(t57454, 0.0); Value y_30384 = element(t57454, 1.0); Value rx_30385 = element(t57454, 2.0); Value ry_30386 = element(t57454, 3.0); Value ice_30387 = element(t57454, 4.0);
if (truthy(ice_30387)) {
{
(void)({ const Value t57455 = c2_30300; ({ const Value t57456[] = {Value(({ double t57457 = (num(x_30383) - ((num(element(sun_30323, 0.0)) * 0.3) * num(rx_30385))); (t57457 + (num(rx_30385) * 0.6)); })), add(y_30384, Value((0.24 * num(ry_30386))))}; invoke(t57455, NM(187), SITE(36026), t57456, uint32_t(2)); }); });
(void)({ const Value t57458 = c2_30300; ({ const Value t57459[] = {Value((num(x_30383) - ((num(element(sun_30323, 0.0)) * 0.3) * num(rx_30385)))), add(y_30384, Value((0.24 * num(ry_30386)))), Value((num(rx_30385) * 0.6)), Value((num(ry_30386) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57458, NM(181), SITE(36027), t57459, uint32_t(7)); }); });
}
}
}
(void)({ const Value t57465 = ({ const Value t57460[] = {({ const Value t57461 = K_30291; ({ const Value t57462[] = {z_30293, ({ const Value t57463 = L3_30301; ({ const Value t57464[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t57463, NM(297), SITE(36028), t57464, uint32_t(1)); }); })}; invoke(t57461, NM(313), SITE(36029), t57462, uint32_t(2)); }); }), Value((0.62 * num(cold3_30316)))}; call(css12_30307, undefined, t57460, uint32_t(2)); }); set(c2_30300, NM(27), t57465, SITE(36030)); t57465; });
(void)({ const Value t57466 = c2_30300; invoke(t57466, NM(182), SITE(36031), nullptr, uint32_t(0)); });
}
}
(void)f3481(1.04, MISSING, MISSING, c2_30300, l_30358);
(void)({ const Value t57468 = ({ const Value t57467[] = {get(K_30291, NM(36), SITE(36032)), Value((0.34 * moon3_30315))}; call(css12_30307, undefined, t57467, uint32_t(2)); }); set(c2_30300, NM(179), t57468, SITE(36033)); t57468; });
(void)({ const double t57469 = 0.8; set(c2_30300, NM(183), Value(t57469), SITE(36034)); t57469; });
(void)({ const Value t57470 = c2_30300; invoke(t57470, NM(184), SITE(36035), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_30301, NM(293), SITE(36036)), Value(0.05), 1)) {
{
double g_30388 = (num(z_30293) * 0.085); const Value t57471 = listOf(f3478(g_30388, K_30291, PX_30305, z_30293, box10_30310, dz_30304, f3_30303, right_30309)); Value p0_30389 = element(t57471, 0.0); Value p1_30390 = element(t57471, 1.0); double S37_30391 = (less(element(sun_30323, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_30392 = Value(array()); Value pale2_30393 = Value(array());
{ Box* i_30395 = box(p0_30389);
for (bool t57472 = false;; t57472 = true) { if (t57472) { i_30395 = box(i_30395->v); (i_30395->v = Value((num(i_30395->v) + 1.0)));
 } if (!less(i_30395->v, p1_30390, 2)) break;
{ Box* e_30396 = box(Value(0.0));
for (bool t57473 = false;; t57473 = true) { if (t57473) { e_30396 = box(e_30396->v); (e_30396->v = Value((num(e_30396->v) + 1.0)));
 } if (!less(e_30396->v, Value(2.0), 0)) break;
{

if (less(f3482(0.0, sd_30319, n3_30292, e_30396, i_30395), Value(0.5), 1)) {
continue;
}
double X_30398 = (num(({ Value t57474 = i_30395->v; add(t57474, f3482(1.0, sd_30319, n3_30292, e_30396, i_30395)); })) * g_30388); Value zc_30399 = ({ const Value t57475[] = {add(z2_30320, Value(1.0)), Value((num(z_30293) - 1.0)), f3482(2.0, sd_30319, n3_30292, e_30396, i_30395)}; call(G.mix3_257, undefined, t57475, uint32_t(3)); }); double R5_30400 = (num(z_30293) * (0.003 + (0.009 * Jpow(num(f3482(3.0, sd_30319, n3_30292, e_30396, i_30395)), 2.0))));
if ((less(({ const Value t57476 = get(K_30291, NM(79), SITE(36037)); ({ const Value t57477[] = {Value(X_30398), zc_30399}; invoke(t57476, NM(333), SITE(36038), t57477, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t57478[] = {world_30302, Value(X_30398), zc_30399}; call(G.levelled_2956, undefined, t57478, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_30401 = ({ const Value t57479[] = {Value(X_30398), zc_30399}; call(PX_30305, undefined, t57479, uint32_t(2)); }); Value y_30402 = ({ const Value t57480[] = {({ const Value t57481 = get(K_30291, NM(79), SITE(36039)); ({ const Value t57482[] = {Value(X_30398), zc_30399}; invoke(t57481, NM(54), SITE(36040), t57482, uint32_t(2)); }); }), zc_30399}; call(PY_30306, undefined, t57480, uint32_t(2)); }); double rx_30403 = ({ double t57483 = (R5_30400 * num(f3_30303)); (t57483 / num(add(zc_30399, dz_30304))); });
if ((less(y_30402, add(f3475(X_30398, Y_30299, N8_30295, dx_30297, i0_30294), Value(1.5)), 0) || (rx_30403 < 0.8))) {
continue;
}
(void)({ const Value t57484 = dark5_30392; ({ const Value t57485[] = {x_30401, y_30402, Value(rx_30403)}; invoke(t57484, NM(2), SITE(36041), t57485, uint32_t(3)); }); });
(void)({ const Value t57486 = pale2_30393; ({ const Value t57487[] = {Value((num(x_30401) - ((S37_30391 * rx_30403) * 0.5))), add(y_30402, Value((rx_30403 * 0.16))), Value((rx_30403 * 0.8))}; invoke(t57486, NM(2), SITE(36042), t57487, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t57492 = ({ const Value t57488[] = {({ const Value t57489 = K_30291; ({ const Value t57490[] = {z_30293, ({ const Value t57491[] = {ground5_30321, G.WHITE23_3166, Value(0.13)}; call(mixc17_30308, undefined, t57491, uint32_t(3)); })}; invoke(t57489, NM(313), SITE(36043), t57490, uint32_t(2)); }); }), Value((0.8 * num(get(L3_30301, NM(293), SITE(36044)))))}; call(css12_30307, undefined, t57488, uint32_t(2)); }); set(c2_30300, NM(27), t57492, SITE(36045)); t57492; });
(void)f3483(pale2_30393, 0.2, c2_30300);
(void)({ const Value t57498 = ({ const Value t57493[] = {({ const Value t57494[] = {({ const Value t57495 = K_30291; ({ const Value t57496[] = {z_30293, ground5_30321}; invoke(t57495, NM(313), SITE(36046), t57496, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t57497 = get(L3_30301, NM(479), SITE(36047)); truthy(t57497) ? t57497 : Value(0.0); })))))}; call(mixc17_30308, undefined, t57494, uint32_t(3)); }), Value((0.75 * num(get(L3_30301, NM(293), SITE(36048)))))}; call(css12_30307, undefined, t57493, uint32_t(2)); }); set(c2_30300, NM(27), t57498, SITE(36049)); t57498; });
(void)f3483(dark5_30392, 0.15, c2_30300);
}
}
}
return undefined;
}
Value w3473(const Call& c) { (void)c;  return Value(f3473(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 97082
Value w3507(const Call& c) { (void)c;   const Value c2_30561 = c.fn->held_()[0];  Value p_30578 = c[0]; Value e_30579 = c[1]; 
return ({ const Value t57867 = c2_30561; const Value t57868 = element(t57867, (truthy(e_30579) ? TX(116) : TX(117))); ({ const Value t57869[] = {element(p_30578, 0.0), element(p_30578, 1.0)}; call(t57868, t57867, t57869, uint32_t(2)); }); });
}
// lo 98232
Value f3532(double X_30751, Value PY_30735, Value land2_30733, Value n3_30720, Value K_30719, double dx2_30741, Value z2_30738) { 
return ({ const Value t58293[] = {({ Value t58297 = get(({ Value t58294 = get(land2_30733, NM(775), SITE(36574)); element(t58294, add(n3_30720, Value(1.0))); }), NM(203), SITE(36575)); element(t58297, ({ const Value t58295 = land2_30733; ({ const Value t58296[] = {add(n3_30720, Value(1.0)), get(K_30719, NM(202), SITE(36576)), Value(Jround((X_30751 / dx2_30741)))}; invoke(t58295, NM(1417), SITE(36577), t58296, uint32_t(3)); }); })); }), z2_30738}; call(PY_30735, undefined, t58293, uint32_t(2)); });
}
// function 99086
Value w3610(const Call& c) { (void)c;     Value v_31409 = c[0]; 
return Value((num(v_31409) * 0.74));
}
// function 99098
Value w3613(const Call& c) { (void)c;   const Value a2_31392 = c.fn->held_()[0]; const double g_31402 = num(c.fn->held_()[1]); const double h4_31401 = num(c.fn->held_()[2]); const Value w_31393 = c.fn->held_()[3];  Value __31416 = c[0]; Value e_31417 = c[1]; 
return listed({listed({add(a2_31392, Value(0.1)), Value(((g_31402 + (num(e_31417) * h4_31401)) + 1.0))}), listed({Value((num(add(a2_31392, w_31393)) - 0.1)), Value(((g_31402 + (num(e_31417) * h4_31401)) + 1.0))})});
}
// poles 99569
Value f3664(Value K_31733) { Globals& G = *now_; 
const Value t60585 = K_31733; needObject(t60585); Value PX_31734 = get(t60585, NM(323), SITE(37695)); Value PY_31735 = get(t60585, NM(324), SITE(37696)); Value f3_31736 = get(t60585, NM(202), SITE(37697)); Value dz_31737 = get(t60585, NM(314), SITE(37698)); Value world_31738 = get(t60585, NM(150), SITE(37699)); Value c2_31739 = get(t60585, NM(160), SITE(37700)); Value z_31740 = add(get(K_31733, NM(1510), SITE(37701)), Value(3.2)); double m3_31741 = (num(f3_31736) / num(add(z_31740, dz_31737))); double G17_31742 = 31.0; double a2_31743 = std::floor(((num(get(K_31733, NM(148), SITE(37702))) - 40.0) / G17_31742)); double b_31744 = std::ceil((num(add(get(K_31733, NM(149), SITE(37703)), Value(40.0))) / G17_31742)); Value f__31745 = ({ const Value t60586[] = {K_31733}; call(G.near6_2510, undefined, t60586, uint32_t(1)); }); Value wire4_31746 = ({ const Value t60587 = K_31733; ({ const Value t60588[] = {get(K_31733, NM(49), SITE(37704)), Value(0.62)}; invoke(t60587, NM(263), SITE(37705), t60588, uint32_t(2)); }); });
{ Box* i_31750 = box(Value(a2_31743));
for (bool t60589 = false;; t60589 = true) { if (t60589) { i_31750 = box(i_31750->v); (i_31750->v = Value((num(i_31750->v) + 1.0)));
 } if (!less(i_31750->v, Value(b_31744), 2)) break;
{
double X_31751 = ((num(i_31750->v) * G17_31742) + 4.0);
if (!truthy(f3665(X_31751, K_31733))) {
continue;
}
Value P15_31752 = ({ const Value t60590[] = {K_31733, ({ const Value t60591[] = {Value(X_31751), z_31740}; call(PX_31734, undefined, t60591, uint32_t(2)); }), ({ const Value t60592[] = {({ const Value t60593 = world_31738; ({ const Value t60594[] = {Value(X_31751)}; invoke(t60593, NM(42), SITE(37706), t60594, uint32_t(1)); }); }), z_31740}; call(PY_31735, undefined, t60592, uint32_t(2)); }), Value(m3_31741)}; call(G.pen6_3233, undefined, t60590, uint32_t(4)); }); Value q2_31754 = ({ const Value t60595[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__31745, undefined, t60595, uint32_t(1)); }); double H6_31755 = 10.4;
if (truthy(f3665((X_31751 + G17_31742), K_31733))) {
{
Value l_31757 = Value(array()); double dy_31758 = ({ Value t60600 = ({ const Value t60596 = world_31738; ({ const Value t60597[] = {Value((X_31751 + G17_31742))}; invoke(t60596, NM(42), SITE(37707), t60597, uint32_t(1)); }); }); (num(t60600) - num(({ const Value t60598 = world_31738; ({ const Value t60599[] = {Value(X_31751)}; invoke(t60598, NM(42), SITE(37708), t60599, uint32_t(1)); }); }))); });
for (Walk t60601(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t60601.next();) { const Value t60602 = listOf(t60601.now()); Value h4_31759 = element(t60602, 0.0); Value sag_31760 = element(t60602, 1.0);
{
Value w_31761 = Value(array());
{ double e_31762 = 0.0;
for (; (e_31762 <= 6.0); (e_31762 = (e_31762 + 1.0))) {
{
double u_31763 = (e_31762 / 6.0);
(void)({ const Value t60604 = w_31761; ({ const Value t60605[] = {listed({Value((u_31763 * G17_31742)), Value(({ Value t60606 = add(h4_31759, Value((dy_31758 * u_31763))); (num(t60606) - (((num(sag_31760) * 4.0) * u_31763) * (1.0 - u_31763))); }))})}; invoke(t60604, NM(2), SITE(37709), t60605, uint32_t(1)); }); });
}
} }
(void)({ const Value t60607 = l_31757; ({ const Value t60608[] = {w_31761}; invoke(t60607, NM(2), SITE(37710), t60608, uint32_t(1)); }); });
}
}
(void)({ const Value t60609 = P15_31752; ({ const Value t60610[] = {l_31757, wire4_31746, Value(0.9)}; invoke(t60609, NM(276), SITE(37711), t60610, uint32_t(3)); }); });
if (less(f3666(1.0, world_31738, i_31750), Value(0.7), 0)) {
(void)({ const Value t60611 = P15_31752; ({ const Value t60612[] = {listed({listed({listed({Value((G17_31742 * 0.3)), Value((6.6 + (dy_31758 * 0.3)))}), listed({Value((G17_31742 * 0.34)), Value(5.2)}), listed({Value((G17_31742 * 0.42)), Value(4.4)})})}), wire4_31746, Value(0.7)}; invoke(t60611, NM(276), SITE(37712), t60612, uint32_t(3)); }); });
}
}
}
(void)({ const Value t60613 = P15_31752; ({ const Value t60614[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_31755)}), listed({Value(0.11), Value(H6_31755)}), listed({Value(0.17), Value(0.0)})}), q2_31754}; invoke(t60613, NM(275), SITE(37713), t60614, uint32_t(2)); }); });
(void)({ const Value t60615 = P15_31752; ({ const Value t60616[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t60617[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__31745, undefined, t60617, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_31741)))}; invoke(t60615, NM(276), SITE(37714), t60616, uint32_t(3)); }); });
if (less(f3666(2.0, world_31738, i_31750), Value(0.55), 0)) {
{
(void)({ const Value t60618 = P15_31752; ({ const Value t60619[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60620[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31745, undefined, t60620, uint32_t(1)); })}; invoke(t60618, NM(113), SITE(37715), t60619, uint32_t(5)); }); });
(void)({ const Value t60621 = P15_31752; ({ const Value t60622[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60623[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31745, undefined, t60623, uint32_t(1)); })}; invoke(t60621, NM(113), SITE(37716), t60622, uint32_t(5)); }); });
}
}
(void)({ const Value t60624 = P15_31752; ({ const Value t60625[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t60626[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__31745, undefined, t60626, uint32_t(1)); }), Value(false)}; invoke(t60624, NM(113), SITE(37717), t60625, uint32_t(6)); }); });
if (less(f3666(3.0, world_31738, i_31750), Value(0.4), 0)) {
(void)({ const Value t60627[] = {K_31733, P15_31752, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t60628[] = {listed({TX(2334), TX(2335), TX(2336), TX(2337), TX(2338), TX(2339)}), f3666(4.0, world_31738, i_31750)}; call(G.pickOf3_3297, undefined, t60628, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(567), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3248, undefined, t60627, uint32_t(9)); });
}
if (less(f3666(5.0, world_31738, i_31750), Value(0.6), 0)) {
{
(void)({ const Value t60629 = P15_31752; ({ const Value t60630[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_31754, Value(1.4)}; invoke(t60629, NM(276), SITE(37718), t60630, uint32_t(3)); }); });
if (less(({ const Value t60631[] = {K_31733}; call(G.eve3_3242, undefined, t60631, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t60632[] = {K_31733, ({ const Value t60633 = P15_31752; ({ const Value t60634[] = {Value(1.2)}; invoke(t60633, NM(114), SITE(37719), t60634, uint32_t(1)); }); }), ({ const Value t60635 = P15_31752; ({ const Value t60636[] = {Value(5.6)}; invoke(t60635, NM(271), SITE(37720), t60636, uint32_t(1)); }); }), Value((3.0 * m3_31741)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t60637[] = {K_31733}; call(G.eve3_3242, undefined, t60637, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60632, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// r 99577
Value f3666(double n3_31756, Value world_31738, Box* i_31750) { Globals& G = *now_; 
return ({ const Value t60645[] = {get(world_31738, NM(137), SITE(37724)), Value((4700.0 + n3_31756)), i_31750->v}; call(G.hash_260, undefined, t60645, uint32_t(3)); });
}
// function 100247
Value w3723(const Call& c) { (void)c;     Value w_32137 = c[0]; 
return Value(less(lengthOf(w_32137, SITE(38247)), Value(4.0), 0));
}
// lanterngate 100325
Value f3729(Value K_32188, Value i_32189, Value T5_32190) { Globals& G = *now_; 
Value P15_32191 = ({ const Value t61852[] = {K_32188, T5_32190}; call(G.at7_3349, undefined, t61852, uint32_t(2)); }); Value s2_32192 = get(i_32189, NM(137), SITE(38324));
(void)f3696(K_32188, P15_32191, 0.0, 11.6, made(SHAPE(581), {Value(1.0), TX(2382), TX(2383), s2_32192}));
for (Walk t61853(listed({Value((-1.0)), Value(1.0)})); t61853.next();) { Value d_32194 = t61853.now();
{
(void)({ const Value t61854[] = {K_32188, P15_32191, Value((num(d_32194) * 9.0)), Value(2.4)}; call(G.lantern_3343, undefined, t61854, uint32_t(4)); });
}
}
Value t_32193 = ({ const Value t61855[] = {K_32188}; call(G.hourOf_3231, undefined, t61855, uint32_t(1)); });
if ((less(t_32193, Value(6.0), 1) && less(t_32193, Value(22.0), 0))) {
{
{ double e_32195 = 0.0;
for (; (e_32195 < 5.0); (e_32195 = (e_32195 + 1.0))) {
(void)({ const Value t61857[] = {K_32188, get(i_32189, NM(78), SITE(38325)), Value(({ double t61858 = (num(get(i_32189, NM(139), SITE(38326))) - 0.7); (t61858 - (0.2 * Jmod(e_32195, 3.0))); })), Value(({ double t61859 = (num(s2_32192) * 5.0); (t61859 + e_32195); })), Value(24.0), Value((0.7 + (0.1 * e_32195))), ((Jmod(e_32195, 3.0) == 0.0) ? made(SHAPE(580), {TX(2384)}) : Value(object()))}; call(G.goes_3353, undefined, t61857, uint32_t(7)); });
} }
(void)({ const Value t61860[] = {K_32188, add(get(i_32189, NM(78), SITE(38327)), Value(7.0)), Value((num(get(i_32189, NM(139), SITE(38328))) - 0.7)), Value(2.0), s2_32192, Value(5.0), made(SHAPE(140), {TX(950)})}; call(G.crowd_3351, undefined, t61860, uint32_t(7)); });
}
}
return undefined;
}
Value w3729(const Call& c) { (void)c;  return Value(f3729(c[0], c[1], c[2])); }
// ledwall 100685
Value f3753(Value K_32459, Value i_32460, Value T5_32461) { Globals& G = *now_; 
Value P15_32462 = ({ const Value t62691[] = {K_32459, T5_32461}; call(G.at7_3349, undefined, t62691, uint32_t(2)); }); Value f3_32463 = ({ const Value t62692[] = {K_32459}; call(G.near6_2510, undefined, t62692, uint32_t(1)); }); Value s2_32464 = get(i_32460, NM(137), SITE(38724));
(void)({ const Value t62693 = P15_32462; ({ const Value t62694[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62695[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_32463, undefined, t62695, uint32_t(1)); })}; invoke(t62693, NM(113), SITE(38725), t62694, uint32_t(5)); }); });
(void)({ const Value t62696[] = {K_32459, P15_32462, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_32464, made(SHAPE(558), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3249, undefined, t62696, uint32_t(10)); });
(void)({ const Value t62697[] = {K_32459, P15_32462, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_32464}; call(G.face2_3358, undefined, t62697, uint32_t(8)); });
(void)({ const Value t62698[] = {K_32459, P15_32462, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t62699[] = {get(G.WORD_3239, NM(1676), SITE(38726)), ({ const Value t62700 = T5_32461; ({ const Value t62701[] = {Value(1.0)}; invoke(t62700, NM(158), SITE(38727), t62701, uint32_t(1)); }); })}; call(G.pickOf3_3297, undefined, t62699, uint32_t(2)); }), ({ Value t62703 = G.BAND_3229; element(t62703, ({ const Value t62702[] = {s2_32464, Value(8.0)}; call(G.mod2_3296, undefined, t62702, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3248, undefined, t62698, uint32_t(9)); });
return undefined;
}
Value w3753(const Call& c) { (void)c;  return Value(f3753(c[0], c[1], c[2])); }
// nearwall 101782
Value f3775(Value K_32593) { Globals& G = *now_; 
if ((!truthy(get(({ Value t63045 = get(K_32593, NM(400), SITE(38905)); element(t63045, get(K_32593, NM(401), SITE(38906))); }), NM(1182), SITE(38907))) && !truthy(get(({ Value t63046 = get(K_32593, NM(400), SITE(38908)); element(t63046, get(K_32593, NM(403), SITE(38909))); }), NM(1182), SITE(38910))))) {
return undefined;
}
Value F7_32594 = ({ const Value t63047[] = {K_32593}; call(G.near6_2510, undefined, t63047, uint32_t(1)); }); double z_32595 = 23.4; const Value t63048 = K_32593; needObject(t63048); Value c2_32596 = get(t63048, NM(160), SITE(38911)); Value PX_32597 = get(t63048, NM(323), SITE(38912)); Value PY_32598 = get(t63048, NM(324), SITE(38913)); Value world_32599 = get(t63048, NM(150), SITE(38914));
for (Walk t63049(({ const Value t63051[] = {K_32593, Value(10.0), Value(function(w3776, "", 1, {K_32593}, 2))}; call(G.runs2_3381, undefined, t63051, uint32_t(3)); })); t63049.next();) { const Value t63050 = listOf(t63049.now()); Value a2_32601 = element(t63050, 0.0); Value b_32602 = element(t63050, 1.0);
{
(void)({ const Value t63052 = c2_32596; invoke(t63052, NM(180), SITE(38915), nullptr, uint32_t(0)); });
{ Value X_32603 = a2_32601;
for (; less(X_32603, b_32602, 2); (void)(X_32603 = add(X_32603, Value(10.0)))) {
(void)({ const Value t63054 = c2_32596; ({ const Value t63055[] = {({ const Value t63056[] = {X_32603, Value(z_32595)}; call(PX_32597, undefined, t63056, uint32_t(2)); }), ({ const Value t63057[] = {add(({ const Value t63058 = world_32599; ({ const Value t63059[] = {X_32603}; invoke(t63058, NM(42), SITE(38916), t63059, uint32_t(1)); }); }), Value(0.62)), Value(z_32595)}; call(PY_32598, undefined, t63057, uint32_t(2)); })}; invoke(t63054, NM(186), SITE(38917), t63055, uint32_t(2)); }); });
} }
(void)({ const Value t63060 = c2_32596; ({ const Value t63061[] = {({ const Value t63062[] = {b_32602, Value(z_32595)}; call(PX_32597, undefined, t63062, uint32_t(2)); }), add(get(K_32593, NM(321), SITE(38918)), Value(6.0))}; invoke(t63060, NM(186), SITE(38919), t63061, uint32_t(2)); }); });
(void)({ const Value t63063 = c2_32596; ({ const Value t63064[] = {({ const Value t63065[] = {a2_32601, Value(z_32595)}; call(PX_32597, undefined, t63065, uint32_t(2)); }), add(get(K_32593, NM(321), SITE(38920)), Value(6.0))}; invoke(t63063, NM(186), SITE(38921), t63064, uint32_t(2)); }); });
(void)({ const Value t63066 = c2_32596; invoke(t63066, NM(185), SITE(38922), nullptr, uint32_t(0)); });
(void)({ const Value t63068 = ({ const Value t63067[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F7_32594, undefined, t63067, uint32_t(1)); }); set(c2_32596, NM(27), t63068, SITE(38923)); t63068; });
(void)({ const Value t63069 = c2_32596; invoke(t63069, NM(182), SITE(38924), nullptr, uint32_t(0)); });
for (Walk t63070(listed({listed({a2_32601, Value((-1.0))}), listed({b_32602, Value(1.0)})})); t63070.next();) { const Value t63071 = listOf(t63070.now()); Value q2_32604 = element(t63071, 0.0); Value d_32605 = element(t63071, 1.0);
if ((less(({ const Value t63072[] = {K_32593, add(q2_32604, Value((6.0 * num(d_32605))))}; call(G.deckAt2_3380, undefined, t63072, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t63073[] = {K_32593, add(q2_32604, Value((6.0 * num(d_32605))))}; call(G.deckAt2_3380, undefined, t63073, uint32_t(2)); })))) {
{
Value h4_32606 = ({ const Value t63074 = world_32599; ({ const Value t63075[] = {q2_32604}; invoke(t63074, NM(42), SITE(38925), t63075, uint32_t(1)); }); });
(void)({ const Value t63076 = c2_32596; invoke(t63076, NM(180), SITE(38926), nullptr, uint32_t(0)); });
(void)({ const Value t63077 = c2_32596; ({ const Value t63078[] = {({ const Value t63079[] = {q2_32604, Value(z_32595)}; call(PX_32597, undefined, t63079, uint32_t(2)); }), ({ const Value t63080[] = {add(h4_32606, Value(0.62)), Value(z_32595)}; call(PY_32598, undefined, t63080, uint32_t(2)); })}; invoke(t63077, NM(187), SITE(38927), t63078, uint32_t(2)); }); });
(void)({ const Value t63081 = c2_32596; ({ const Value t63082[] = {({ const Value t63083[] = {add(q2_32604, Value((1.6 * num(d_32605)))), Value(z_32595)}; call(PX_32597, undefined, t63083, uint32_t(2)); }), ({ const Value t63084[] = {add(h4_32606, Value(0.62)), Value(z_32595)}; call(PY_32598, undefined, t63084, uint32_t(2)); })}; invoke(t63081, NM(186), SITE(38928), t63082, uint32_t(2)); }); });
(void)({ const Value t63085 = c2_32596; ({ const Value t63086[] = {({ const Value t63087[] = {add(q2_32604, Value((13.0 * num(d_32605)))), Value(z_32595)}; call(PX_32597, undefined, t63087, uint32_t(2)); }), ({ const Value t63088[] = {Value((num(h4_32606) - 4.4)), Value(z_32595)}; call(PY_32598, undefined, t63088, uint32_t(2)); })}; invoke(t63085, NM(186), SITE(38929), t63086, uint32_t(2)); }); });
(void)({ const Value t63089 = c2_32596; ({ const Value t63090[] = {({ const Value t63091[] = {q2_32604, Value(z_32595)}; call(PX_32597, undefined, t63091, uint32_t(2)); }), ({ const Value t63092[] = {Value((num(h4_32606) - 4.4)), Value(z_32595)}; call(PY_32598, undefined, t63092, uint32_t(2)); })}; invoke(t63089, NM(186), SITE(38930), t63090, uint32_t(2)); }); });
(void)({ const Value t63093 = c2_32596; invoke(t63093, NM(185), SITE(38931), nullptr, uint32_t(0)); });
(void)({ const Value t63094 = c2_32596; invoke(t63094, NM(182), SITE(38932), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t63095[] = {K_32593, a2_32601, b_32602, Value(z_32595), Value(0.5), Value(0.62), ({ const Value t63096[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F7_32594, undefined, t63096, uint32_t(1)); })}; call(G.band3_3382, undefined, t63095, uint32_t(7)); });
(void)({ const Value t63097[] = {K_32593, a2_32601, b_32602, Value(z_32595), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t63098 = K_32593; ({ const Value t63099[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t63100[] = {get(K_32593, NM(398), SITE(38933))}; call(G.clamp4_256, undefined, t63100, uint32_t(1)); }))))))}; invoke(t63098, NM(263), SITE(38934), t63099, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3383, undefined, t63097, uint32_t(9)); });
}
}
return undefined;
}
// towers2 104811
Value f3810(Value sc_32890, Value L3_32891, Value out10_32892, double S03_32893, Value len2_32894, Value put7_32895) { Globals& G = *now_; 
Value w_32896 = get(sc_32890, NM(4), SITE(39202)); Value sd_32897 = get(w_32896, NM(137), SITE(39203));
if (truthy(({ const bool t63624 = !equal(get(get(w_32896, NM(79), SITE(39204)), NM(50), SITE(39205)), TX(79)); t63624 ? Value(t63624) : get(w_32896, NM(123), SITE(39206)); }))) {
return undefined;
}
Value any2_32898 = ({ const Value t63625 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t63626[] = {Value(function(w3811, "", 1, {w_32896, Value(S03_32893), len2_32894}, 2))}; invoke(t63625, NM(56), SITE(39207), t63626, uint32_t(1)); }); });
if (!truthy(any2_32898)) {
return undefined;
}
for (Walk t63627(listed({Value((-1.0)), Value(1.0)})); t63627.next();) { Value side7_32901 = t63627.now();
for (Walk t63628(listed({listed({G.KARST2_3494, TX(2068)}), listed({G.KARST2_3494, TX(2069)}), listed({G.STACKS2_3495, TX(2070)})})); t63628.next();) { const Value t63629 = listOf(t63628.now()); Value T5_32902 = element(t63629, 0.0); Value kind3_32903 = element(t63629, 1.0);
for (Keys t63630(T5_32902); t63630.next();) { Value key7_32904 = t63630.now();
{
double z_32905 = num(key7_32904); const Value t63631 = listOf(element(T5_32902, key7_32904)); Value G17_32906 = element(t63631, 0.0); Value p_32907 = element(t63631, 1.0); Value lo_32908 = element(t63631, 2.0); Value hi_32909 = element(t63631, 3.0); Value n3_32910 = ({ const Value t63632[] = {Value(z_32905)}; call(G.rowOf2_3489, undefined, t63632, uint32_t(1)); });
if (((equal(kind3_32903, TX(2069)) && (z_32905 < 1000.0)) || (less(side7_32901, Value(0.0), 1) && !equal(kind3_32903, TX(2068))))) {
continue;
}
{ double i_32911 = (std::floor((S03_32893 / num(G17_32906))) - 1.0);
for (; ({ double t63634 = ((i_32911 + 0.1) * num(G17_32906)); less(Value(t63634), add(Value(S03_32893), len2_32894), 0); }); (i_32911 = (i_32911 + 1.0))) {
{
double j_32912 = ({ double t63635 = i_32911; (t63635 + (less(side7_32901, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); }); double X_32914 = (({ double t63636 = (i_32911 + 0.1); (t63636 + (0.8 * num(f3813(1.0, sd_32897, n3_32910, j_32912)))); }) * num(G17_32906));
if ((((X_32914 < S03_32893) || less(Value(X_32914), add(Value(S03_32893), len2_32894), 3)) || less(f3813(0.0, sd_32897, n3_32910, j_32912), p_32907, 1))) {
continue;
}
Value a2_32915 = ({ const Value t63637 = w_32896; ({ const Value t63638[] = {Value(X_32914), Value(function(w3814, "", 1, {kind3_32903}, 2))}; invoke(t63637, NM(329), SITE(39208), t63638, uint32_t(2)); }); });
if ((less(a2_32915, Value((equal(kind3_32903, TX(2070)) ? 0.5 : 0.2)), 0) || (equal(kind3_32903, TX(2070)) ? less(({ const Value t63639[] = {sd_32897, Value(1911.0), Value(((X_32914 / 2100.0) + z_32905))}; call(G.noise_261, undefined, t63639, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t63641 = ({ const Value t63640[] = {sd_32897, Value(1910.0), Value(((X_32914 + (less(side7_32901, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_261, undefined, t63640, uint32_t(3)); }); less(t63641, Value(((1.0 - (2.0 * num((equal(kind3_32903, TX(2069)) ? Value(0.62) : a2_32915)))) * 0.42)), 1); })))) {
continue;
}
bool sea_32916 = !equal(kind3_32903, TX(2068)); double h4_32917 = ({ Value t63643 = ({ const Value t63642[] = {lo_32908, hi_32909, Value(Jpow(num(f3813(3.0, sd_32897, n3_32910, j_32912)), 1.5))}; call(G.mix3_257, undefined, t63642, uint32_t(3)); }); (num(t63643) * (equal(kind3_32903, TX(2069)) ? 0.8 : 1.0)); });
if ((sea_32916 && equal(({ const Value t63644 = sc_32890; ({ const Value t63645[] = {Value(X_32914), Value(z_32905), Value((-1.0))}; invoke(t63644, NM(1509), SITE(39209), t63645, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t63648 = (h4_32917 * num(({ const Value t63646[] = {Value(0.55), Value(1.25), ({ const Value t63647[] = {Value(j_32912), Value(4.0)}; call(G.hash_260, undefined, t63647, uint32_t(2)); })}; call(G.mix3_257, undefined, t63646, uint32_t(3)); }))); f3815(sc_32890, L3_32891, out10_32892, X_32914, z_32905, side7_32901, h4_32917, t63648, add(Value((j_32912 * 31.0)), n3_32910), sea_32916, put7_32895); });
if (less(f3813(6.0, sd_32897, n3_32910, j_32912), Value(0.5), 0)) {
{
double q2_32920 = (h4_32917 * (0.42 + (0.3 * num(f3813(9.0, sd_32897, n3_32910, j_32912)))));
(void)({ double t63652 = (X_32914 + ({ double t63649 = (h4_32917 * (less(f3813(7.0, sd_32897, n3_32910, j_32912), Value(0.5), 0) ? (-1.0) : 1.0)); (t63649 * (0.5 + (0.3 * num(f3813(8.0, sd_32897, n3_32910, j_32912))))); })); double t63653 = (q2_32920 * num(({ const Value t63650[] = {Value(0.55), Value(1.25), ({ const Value t63651[] = {Value((j_32912 + 5000.0)), Value(4.0)}; call(G.hash_260, undefined, t63651, uint32_t(2)); })}; call(G.mix3_257, undefined, t63650, uint32_t(3)); }))); f3815(sc_32890, L3_32891, out10_32892, t63652, z_32905, side7_32901, q2_32920, t63653, add(Value(((j_32912 + 5000.0) * 31.0)), n3_32910), sea_32916, put7_32895); });
}
}
}
} }
}
}
}
}
return undefined;
}
// W9 104841
Value f3820(double a2_32963, double y_32964, double wide4_32928, Value seed2_32929) { 
return listed({Value((((a2_32963 * wide4_32928) * 0.33) + Jmod(num(seed2_32929), 97.0))), Value((y_32964 * 1.6))});
}
// function 105723
Value w3961(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_34015 = c.fn->held_()[0]; const Value A3_34014 = c.fn->held_()[1]; Box* near13_34011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_33972 = c.fn->held_()[3];   
(void)({ const Value t65484 = A3_34014; Value t65483 = get(t65484, NM(1417), SITE(40481)); if (t65483.none()) { t65483 = ({ const Value t65485[] = {get(own9_34015, NM(139), SITE(40483))}; call(G.rowOf2_3489, undefined, t65485, uint32_t(1)); }); set(t65484, NM(1417), t65483, SITE(40482)); } t65483; });
double sg_34026 = (truthy(get(near13_34011->v, NM(312), SITE(40484))) ? (-1.0) : 1.0); Value D10_34027 = ({ const Value t65486 = l_33972; ({ const Value t65487[] = {Value(function(w3962, "", 1, {A3_34014}, 2))}; invoke(t65486, NM(16), SITE(40485), t65487, uint32_t(1)); }); }); double m3_34028 = num(({ const Value t65488 = global(NM(14), SITE(40486)); ({ Arr* t65489 = array(1); spread(t65489, ({ const Value t65490 = D10_34027; ({ const Value t65491[] = {get(global(NM(14), SITE(40487)), NM(1724), SITE(40488))}; invoke(t65490, NM(16), SITE(40489), t65491, uint32_t(1)); }); })); const Value t65489r = invoke(t65488, NM(251), SITE(40490), t65489->a, uint32_t(t65489->n)); keep(t65489); t65489r; }); }));
return ({ const Value t65492 = D10_34027; ({ const Value t65493[] = {Value(function(w3963, "", 1, {Value(sg_34026), Value(m3_34028)}, 2))}; invoke(t65492, NM(16), SITE(40491), t65493, uint32_t(1)); }); });
}
// arch 107030
Value f4055(Value q2_34604, double n3_34605) { if (missing(n3_34605)) n3_34605 = 24.0; 
double a2_34606 = ((-num(get(q2_34604, NM(1698), SITE(41090)))) - 1.0); Value b_34607 = add(get(q2_34604, NM(1699), SITE(41091)), Value(1.0)); double m3_34608 = (num(add(Value(a2_34606), b_34607)) / 2.0); double r_34609 = ((num(b_34607) - a2_34606) / 2.0); Value l_34610 = listed({listed({Value(a2_34606), Value(0.0)})});
{ double i_34611 = 0.0;
for (; (i_34611 <= n3_34605); (i_34611 = (i_34611 + 1.0))) {
{
double u_34612 = (-std::cos(((M_PI * i_34611) / n3_34605)));
(void)({ const Value t66344 = l_34610; ({ const Value t66345[] = {listed({Value((m3_34608 + (r_34609 * u_34612))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_34612 * u_34612)))), 0.92))))})}; invoke(t66344, NM(2), SITE(41092), t66345, uint32_t(1)); }); });
}
} }
(void)({ const Value t66346 = l_34610; ({ const Value t66347[] = {listed({b_34607, Value(0.0)})}; invoke(t66346, NM(2), SITE(41093), t66347, uint32_t(1)); }); });
return l_34610;
}
// mid5 107398
double f4103(Value p_35033) { 
return (num(({ double t67164 = (-num(get(p_35033, NM(1698), SITE(41481)))); add(Value(t67164), get(p_35033, NM(1699), SITE(41482))); })) / 2.0);
}
// css12 107540
Value f4113(Value v_35167, Value tone3_35128) { 
const Value t67300 = listOf(({ const Value t67299[] = {v_35167}; call(tone3_35128, undefined, t67299, uint32_t(1)); })); Value r_35168 = element(t67300, 0.0); Value g_35169 = element(t67300, 1.0); Value b_35170 = element(t67300, 2.0);
return glue({TX(2477), Value(double(i32(num(r_35168)) | i32(0.0))), TX(1), Value(double(i32(num(g_35169)) | i32(0.0))), TX(1), Value(double(i32(num(b_35170)) | i32(0.0))), TX(22)});
}
// sheetOf 107772
Value f4129(Value tone3_35269, Value key7_35270, double w_35271, Value set8_35272) { Globals& G = *now_; if (missing(w_35271)) w_35271 = 32.0; if (missing(set8_35272)) set8_35272 = null; 
(void)(key7_35270 = ({ Value t67338 = key7_35270; add(t67338, ({ const Value t67337 = set8_35272; truthy(t67337) ? t67337 : TX(2); })); }));
Value s2_35273 = ({ const Value t67339 = G.kept7_3667; ({ const Value t67340[] = {key7_35270}; invoke(t67339, NM(197), SITE(41560), t67340, uint32_t(1)); }); });
if (!truthy(s2_35273)) {
{
if (less(get(G.kept7_3667, NM(198), SITE(41561)), Value(3.0), 1)) {
(void)({ const Value t67341 = G.kept7_3667; ({ const Value t67342[] = {get(({ const Value t67344 = ({ const Value t67343 = G.kept7_3667; invoke(t67343, NM(469), SITE(41562), nullptr, uint32_t(0)); }); invoke(t67344, NM(526), SITE(41563), nullptr, uint32_t(0)); }), NM(527), SITE(41564))}; invoke(t67341, NM(528), SITE(41565), t67342, uint32_t(1)); }); });
}
(void)(s2_35273 = ({ const Value t67345 = global(NM(5), SITE(41566)); ({ const Value t67346[] = {TX(19)}; invoke(t67345, NM(41), SITE(41567), t67346, uint32_t(1)); }); }));
(void)({ Value t67348 = s2_35273; ({ const double t67347 = (G.FANS_3648 * w_35271); set(t67348, NM(29), Value(t67347), SITE(41568)); t67347; }); });
(void)({ Value t67350 = s2_35273; ({ const double t67349 = ((G.FRAMES_3649 * 2.0) * w_35271); set(t67350, NM(42), Value(t67349), SITE(41569)); t67349; }); });
(void)f4127(({ const Value t67351 = s2_35273; ({ const Value t67352[] = {TX(20)}; invoke(t67351, NM(43), SITE(41570), t67352, uint32_t(1)); }); }), w_35271, tone3_35269, set8_35272);
(void)({ const Value t67353 = G.kept7_3667; ({ const Value t67354[] = {key7_35270, s2_35273}; invoke(t67353, NM(200), SITE(41571), t67354, uint32_t(2)); }); });
}
}
return s2_35273;
}
// depth 112466
Value f4271(Value s2_36375, Value H6_36376) { Globals& G = *now_; 
const Value t69253 = s2_36375; needObject(t69253); Value w_36377 = get(t69253, NM(4), SITE(42706)); Value h4_36378 = get(t69253, NM(203), SITE(42707)); Value r_36379 = get(t69253, NM(279), SITE(42708)); bool apex_36380 = (({ Value t69254 = get(s2_36375, NM(13), SITE(42709)); less(t69254, Value((0.3 * num(get(s2_36375, NM(479), SITE(42710))))), 0); }) && less(lengthOf(get(s2_36375, NM(254), SITE(42711)), SITE(42712)), Value(4.0), 1));
Value dome3_36381 = ({ const Value t69261 = ({ const Value t69258 = ({ const Value t69257 = ({ const Value t69255 = r_36379; !truthy(t69255) ? t69255 : get(r_36379, NM(15), SITE(42713)); }); !truthy(t69257) ? t69257 : Value(({ Value t69256 = get(r_36379, NM(203), SITE(42714)); less(t69256, Value((0.62 * num(get(r_36379, NM(4), SITE(42715))))), 0); })); }); !truthy(t69258) ? t69258 : Value(less(h4_36378, Value((1.4 * num(w_36377))), 1)); }); !truthy(t69261) ? t69261 : Value(({ Value t69260 = ({ const Value t69259[] = {Value((num(get(r_36379, NM(4), SITE(42716))) - num(w_36377)))}; call(G.abs10_3787, undefined, t69259, uint32_t(1)); }); less(t69260, Value((0.25 * num(w_36377))), 0); })); });
bool cone5_36382 = ((((((!truthy(r_36379) && !truthy(get(s2_36375, NM(1205), SITE(42717)))) && less(w_36377, Value(11.0), 0)) && less(h4_36378, Value((0.85 * num(w_36377))), 1)) && ({ Value t69262 = get(s2_36375, NM(13), SITE(42718)); less(t69262, Value((0.2 * num(w_36377))), 0); })) && less(lengthOf(get(s2_36375, NM(254), SITE(42719)), SITE(42720)), Value(9.0), 0)) && less(get(s2_36375, NM(182), SITE(42721)), Value(0.62), 0));
(void)({ const Value t69279 = (truthy(({ const Value t69278 = ({ const Value t69266 = ({ const Value t69264 = ({ const Value t69263 = get(s2_36375, NM(285), SITE(42722)); truthy(t69263) ? t69263 : dome3_36381; }); truthy(t69264) ? t69264 : Value(cone5_36382); }); truthy(t69266) ? t69266 : Value(((({ Value t69265 = get(H6_36376, NM(15), SITE(42723)); !equal(t69265, ({ 0.0; undefined; })); }) && less(h4_36378, get(H6_36376, NM(15), SITE(42724)), 3)) && less(w_36377, Value(200.0), 0))); }); truthy(t69278) ? t69278 : ({ const Value t69277 = ({ const Value t69275 = ({ const Value t69274 = ({ const Value t69268 = ({ const bool t69267 = !less(get(H6_36376, NM(15), SITE(42725)), h4_36378, 1); !t69267 ? Value(t69267) : get(s2_36375, NM(15), SITE(42726)); }); !truthy(t69268) ? t69268 : Value(!equal(get(s2_36375, NM(1777), SITE(42727)), TX(2489))); }); !truthy(t69274) ? t69274 : Value(({ Value t69273 = ({ const Value t69269[] = {Value(({ Value t69272 = ({ Value t69270 = get(s2_36375, NM(255), SITE(42728)); add(t69270, get(s2_36375, NM(256), SITE(42729))); }); (num(t69272) - (2.0 * num(({ const Value t69271[] = {get(s2_36375, NM(254), SITE(42730))}; call(G.middle2_3801, undefined, t69271, uint32_t(1)); })))); }))}; call(G.abs10_3787, undefined, t69269, uint32_t(1)); }); less(t69273, Value((0.12 * num(w_36377))), 0); })); }); !truthy(t69275) ? t69275 : Value(!((equal(get(s2_36375, NM(1777), SITE(42731)), TX(70)) && less(w_36377, Value(14.0), 1)) && less(w_36377, Value((1.5 * num(h4_36378))), 1))); }); !truthy(t69277) ? t69277 : Value(({ Value t69276 = get(s2_36375, NM(13), SITE(42732)); less(t69276, Value((num(get(s2_36375, NM(479), SITE(42733))) * 1.05)), 0); })); }); })) ? TX(1937) : TX(2491)); set(s2_36375, NM(57), t69279, SITE(42734)); t69279; });
if (truthy(({ const bool t69282 = equal(get(s2_36375, NM(1777), SITE(42735)), TX(70)); !t69282 ? Value(t69282) : ({ const Value t69281 = get(H6_36376, NM(1782), SITE(42736)); truthy(t69281) ? t69281 : Value((((({ Value t69280 = get(s2_36375, NM(13), SITE(42737)); less(t69280, Value((1.03 * num(get(s2_36375, NM(479), SITE(42738))))), 1); }) && less(w_36377, Value((2.6 * num(h4_36378))), 1)) && less(w_36377, Value(5.0), 1)) && !truthy(r_36379))); }); }))) {
{
(void)({ const Value t69283 = TX(2492); set(s2_36375, NM(57), t69283, SITE(42739)); t69283; });
(void)({ const Value t69286 = ({ const Value t69285 = get(H6_36376, NM(1006), SITE(42740)); truthy(t69285) ? t69285 : ({ const Value t69284[] = {Value((0.2 * num(w_36377))), Value(1.5), Value(34.0)}; call(G.clamp4_256, undefined, t69284, uint32_t(3)); }); }); set(s2_36375, NM(1006), t69286, SITE(42741)); t69286; });
return undefined;
}
}
if (truthy(({ const bool t69297 = (!truthy(r_36379) && equal(get(s2_36375, NM(1777), SITE(42742)), TX(70))); !t69297 ? Value(t69297) : ({ const Value t69296 = ({ const Value t69294 = ({ const Value t69288 = ({ const Value t69287 = get(H6_36376, NM(1385), SITE(42743)); !truthy(t69287) ? t69287 : Value(less(h4_36378, get(H6_36376, NM(1385), SITE(42744)), 3)); }); !truthy(t69288) ? t69288 : Value(less(w_36377, Value(24.0), 1)); }); truthy(t69294) ? t69294 : ({ const Value t69293 = ({ const Value t69291 = ({ const Value t69290 = ({ const Value t69289[] = {get(s2_36375, NM(160), SITE(42745))}; call(G.green3_3794, undefined, t69289, uint32_t(1)); }); !truthy(t69290) ? t69290 : Value(less(w_36377, Value(30.0), 1)); }); !truthy(t69291) ? t69291 : Value(less(h4_36378, Value(4.0), 1)); }); !truthy(t69293) ? t69293 : Value(({ Value t69292 = get(s2_36375, NM(13), SITE(42746)); less(t69292, Value((0.93 * num(get(s2_36375, NM(479), SITE(42747))))), 0); })); }); }); truthy(t69296) ? t69296 : Value((((less(w_36377, Value(14.0), 1) && less(get(s2_36375, NM(182), SITE(42748)), Value(0.56), 0)) && ({ Value t69295 = get(s2_36375, NM(13), SITE(42749)); less(t69295, Value((0.12 * num(w_36377))), 0); })) && less(lengthOf(get(s2_36375, NM(254), SITE(42750)), SITE(42751)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t69298 = TX(957); set(s2_36375, NM(57), t69298, SITE(42752)); t69298; });
(void)({ const Value t69301 = ({ const Value t69300 = get(H6_36376, NM(1006), SITE(42753)); truthy(t69300) ? t69300 : ({ const Value t69299[] = {Value((((less(get(s2_36375, NM(182), SITE(42754)), Value(0.56), 0) || (less(get(s2_36375, NM(182), SITE(42755)), Value(0.64), 0) && less(lengthOf(get(s2_36375, NM(254), SITE(42756)), SITE(42757)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_36377))), Value(10.0), Value(260.0)}; call(G.clamp4_256, undefined, t69299, uint32_t(3)); }); }); set(s2_36375, NM(1006), t69301, SITE(42758)); t69301; });
return undefined;
}
}
if (equal(get(s2_36375, NM(57), SITE(42759)), TX(1937))) {
(void)({ const Value t69302 = w_36377; set(s2_36375, NM(1006), t69302, SITE(42760)); t69302; });
} else {
if (equal(get(s2_36375, NM(1777), SITE(42761)), TX(2489))) {
(void)({ const Value t69304 = ({ const Value t69303 = get(H6_36376, NM(631), SITE(42762)); truthy(t69303) ? t69303 : Value(0.3); }); set(s2_36375, NM(1006), t69304, SITE(42763)); t69304; });
} else {
if (equal(get(s2_36375, NM(1777), SITE(42764)), TX(1863))) {
(void)({ const Value t69305 = w_36377; set(s2_36375, NM(1006), t69305, SITE(42765)); t69305; });
} else {
if (truthy(r_36379)) {
{
Value rise_36383 = get(r_36379, NM(203), SITE(42766));
if (truthy(({ const Value t69312 = ({ const Value t69306 = get(r_36379, NM(15), SITE(42767)); !truthy(t69306) ? t69306 : Value(less(get(r_36379, NM(4), SITE(42768)), Value(26.0), 0)); }); !truthy(t69312) ? t69312 : Value(({ Value t69311 = ({ const Value t69307[] = {Value(({ Value t69310 = ({ Value t69308 = get(r_36379, NM(255), SITE(42769)); add(t69308, get(r_36379, NM(256), SITE(42770))); }); (num(t69310) - (2.0 * num(({ const Value t69309[] = {get(r_36379, NM(254), SITE(42771))}; call(G.middle2_3801, undefined, t69309, uint32_t(1)); })))); }))}; call(G.abs10_3787, undefined, t69307, uint32_t(1)); }); less(t69311, Value((0.1 * num(get(r_36379, NM(4), SITE(42772))))), 0); })); }))) { (void)({ const Value t69313 = TX(1937); set(r_36379, NM(57), t69313, SITE(42773)); t69313; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t69323 = ({ const bool t69317 = ((({ Value t69314 = get(r_36379, NM(203), SITE(42774)); less(t69314, Value((0.9 * num(get(r_36379, NM(4), SITE(42775))))), 1); }) && less(get(r_36379, NM(4), SITE(42776)), Value(26.0), 0)) && ({ Value t69315 = get(r_36379, NM(13), SITE(42777)); less(t69315, Value((0.9 * num(get(r_36379, NM(479), SITE(42778))))), 0); })); !t69317 ? Value(t69317) : ({ const Value t69316[] = {r_36379}; call(G.taper2_3800, undefined, t69316, uint32_t(1)); }); }); !truthy(t69323) ? t69323 : Value(({ Value t69322 = ({ const Value t69318[] = {Value(({ Value t69321 = ({ Value t69319 = get(r_36379, NM(255), SITE(42779)); add(t69319, get(r_36379, NM(256), SITE(42780))); }); (num(t69321) - (2.0 * num(({ const Value t69320[] = {get(r_36379, NM(254), SITE(42781))}; call(G.middle2_3801, undefined, t69320, uint32_t(1)); })))); }))}; call(G.abs10_3787, undefined, t69318, uint32_t(1)); }); less(t69322, Value((0.1 * num(get(r_36379, NM(4), SITE(42782))))), 0); })); }))) {
(void)({ const Value t69324 = TX(1937); set(r_36379, NM(57), t69324, SITE(42783)); t69324; });
}
(void)({ const Value t69327 = ((equal(get(r_36379, NM(57), SITE(42784)), TX(1937)) || (({ Value t69326 = get(r_36379, NM(13), SITE(42785)); less(t69326, Value((0.24 * num(get(r_36379, NM(479), SITE(42786))))), 0); }) && (less(w_36377, Value(9.0), 0) || less(h4_36378, Value((1.3 * num(w_36377))), 1)))) ? w_36377 : ({ const Value t69325[] = {Value((2.35 * num(rise_36383))), Value(Jmin(4.2, num(w_36377))), Value(Jmax(6.0, Jmin((1.15 * num(w_36377)), 30.0)))}; call(G.clamp4_256, undefined, t69325, uint32_t(3)); })); set(s2_36375, NM(1006), t69327, SITE(42787)); t69327; });
}
} else {
if (apex_36380) {
(void)({ const Value t69329 = ({ const Value t69328[] = {Value((1.35 * num(w_36377))), Value(3.0), Value(40.0)}; call(G.clamp4_256, undefined, t69328, uint32_t(3)); }); set(s2_36375, NM(1006), t69329, SITE(42788)); t69329; });
} else {
(void)({ const Value t69332 = (less(h4_36378, Value((1.35 * num(w_36377))), 1) ? ({ const Value t69330[] = {w_36377, Value(0.4), Value(55.0)}; call(G.clamp4_256, undefined, t69330, uint32_t(3)); }) : ({ const Value t69331[] = {Value((0.62 * num(w_36377))), Value(1.6), Value((less(w_36377, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_256, undefined, t69331, uint32_t(3)); })); set(s2_36375, NM(1006), t69332, SITE(42789)); t69332; });
}
}
}
}
}
if (truthy(({ const Value t69335 = ({ const Value t69334 = ({ const Value t69333 = get(H6_36376, NM(1586), SITE(42790)); !truthy(t69333) ? t69333 : Value(equal(get(s2_36375, NM(1777), SITE(42791)), TX(70))); }); !truthy(t69334) ? t69334 : Value(equal(get(s2_36375, NM(57), SITE(42792)), TX(2491))); }); !truthy(t69335) ? t69335 : Value(less(w_36377, Value(2.2), 1)); }))) {
(void)({ const double t69337 = ({ Value t69336 = get(s2_36375, NM(1006), SITE(42793)); Jmax(num(t69336), num(get(H6_36376, NM(1586), SITE(42794)))); }); set(s2_36375, NM(1006), Value(t69337), SITE(42795)); t69337; });
}
if (truthy(get(H6_36376, NM(159), SITE(42796)))) {
(void)({ const double t69339 = ({ Value t69338 = get(s2_36375, NM(1006), SITE(42797)); Jmin(num(t69338), num(get(H6_36376, NM(159), SITE(42798)))); }); set(s2_36375, NM(1006), Value(t69339), SITE(42799)); t69339; });
}
if (truthy(({ const Value t69340 = get(H6_36376, NM(1006), SITE(42800)); !truthy(t69340) ? t69340 : Value(!(equal(get(s2_36375, NM(1777), SITE(42801)), TX(2489)) && less(get(H6_36376, NM(1006), SITE(42802)), Value(5.0), 1))); }))) {
(void)({ const Value t69341 = get(H6_36376, NM(1006), SITE(42803)); set(s2_36375, NM(1006), t69341, SITE(42804)); t69341; });
}
return undefined;
}
// function 112994
Value w4364(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36815 = c.fn->held_()[0]; const double b_36828 = num(c.fn->held_()[1]); const double h4_36829 = num(c.fn->held_()[2]);  Value q2_36830 = c[0]; 
return Value(((((less(({ const Value t70081[] = {Value((num(get(q2_36830, NM(7), SITE(43452))) - num(x_36815)))}; call(G.abs10_3787, undefined, t70081, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_36828), get(q2_36830, NM(127), SITE(43453)), 1)) && less(Value(b_36828), ({ Value t70082 = get(q2_36830, NM(127), SITE(43454)); add(t70082, get(q2_36830, NM(4), SITE(43455))); }), 0)) && less(Value(h4_36829), get(q2_36830, NM(8), SITE(43456)), 1)) && less(Value(h4_36829), ({ Value t70083 = get(q2_36830, NM(8), SITE(43457)); add(t70083, get(q2_36830, NM(203), SITE(43458))); }), 0)));
}
// function 113553
Value w4450(const Call& c) { (void)c;   const double n3_37327 = num(c.fn->held_()[0]); const double more8_37339 = num(c.fn->held_()[1]); const double cx_37328 = num(c.fn->held_()[2]); const Value at15_37324 = c.fn->held_()[3]; const Value f3_37323 = c.fn->held_()[4]; const double y_37340 = num(c.fn->held_()[5]); const double cb_37329 = num(c.fn->held_()[6]);  Value __37341 = c[0]; Value e_37342 = c[1]; 
double a2_37343 = (((num(e_37342) / n3_37327) * M_PI) * 2.0); double c2_37344 = std::cos(a2_37343); double s2_37345 = std::sin(a2_37343); double w_37346 = ((more8_37339 + (2.6 * std::sin(((a2_37343 * 3.0) + cx_37328)))) + (1.5 * std::sin(((a2_37343 * 7.0) + 1.0))));
return ({ const Value t70774[] = {Value((cx_37328 + ((Jsign(c2_37344) * Jpow(std::fabs(c2_37344), 0.6)) * ((({ Value t70775 = get(f3_37323, NM(256), SITE(44065)); (num(t70775) - num(get(f3_37323, NM(255), SITE(44066)))); }) / 2.0) + w_37346)))), Value(y_37340), Value((cb_37329 + ((Jsign(s2_37345) * Jpow(std::fabs(s2_37345), 0.6)) * ((({ Value t70776 = get(f3_37323, NM(1780), SITE(44067)); (num(t70776) - num(get(f3_37323, NM(1779), SITE(44068)))); }) / 2.0) + w_37346))))}; call(at15_37324, undefined, t70774, uint32_t(3)); });
}
// function 114784
Value w4525(const Call& c) { (void)c;   const Value seats2_37740 = c.fn->held_()[0]; const double a2_37725 = num(c.fn->held_()[1]); const Value b_37726 = c.fn->held_()[2]; const Value s2_37764 = c.fn->held_()[3]; const Value S37_37738 = c.fn->held_()[4]; const Value low9_37768 = c.fn->held_()[5]; const Value sc_37720 = c.fn->held_()[6]; const Value S03_37724 = c.fn->held_()[7]; const Value cache2_37727 = c.fn->held_()[8]; const Value out10_37722 = c.fn->held_()[9];  const Value t71973 = listOf(c[0]); Value X_37783 = element(t71973, 0.0); Value d_37784 = element(t71973, 1.0); Value y_37785 = element(t71973, 2.0); Value who3_37786 = element(t71973, 3.0); Value die2_37787 = element(t71973, 4.0); Value h4_37788 = element(t71973, 5.0); Value sit2_37789 = element(t71973, 6.0); 
if (f4537(X_37783, a2_37725, b_37726)) {
(void)({ const Value t71974 = seats2_37740; ({ const Value t71975[] = {listed({({ Value t71977 = f4521(d_37784, s2_37764); f4535(X_37783, t71977, ({ Value t71976 = (truthy(sit2_37789) ? Value((num(y_37785) - 0.46)) : y_37785); add(t71976, f4522((less(d_37784, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_37783) / 8.0)) * 8.0)), Value((Jround((num(d_37784) / 4.0)) * 4.0))})), S37_37738, low9_37768, a2_37725, b_37726, sc_37720, s2_37764, S03_37724, cache2_37727, out10_37722)); }), out10_37722, cache2_37727, sc_37720, S03_37724); }), who3_37786, die2_37787, h4_37788})}; invoke(t71974, NM(2), SITE(44811), t71975, uint32_t(1)); }); });
}
return undefined;
}
// pt 115259
Value f4590(double t_38225, Value a2_38219, Value b_38220, Value sag_38221) { 
return listed({({ Value t72586 = element(a2_38219, 0.0); add(t72586, Value((({ Value t72585 = element(b_38220, 0.0); (num(t72585) - num(element(a2_38219, 0.0))); }) * t_38225))); }), Value(({ Value t72589 = ({ Value t72588 = element(a2_38219, 1.0); add(t72588, Value((({ Value t72587 = element(b_38220, 1.0); (num(t72587) - num(element(a2_38219, 1.0))); }) * t_38225))); }); (num(t72589) - (((4.0 * num(sag_38221)) * t_38225) * (1.0 - t_38225))); })), ({ Value t72591 = element(a2_38219, 2.0); add(t72591, Value((({ Value t72590 = element(b_38220, 2.0); (num(t72590) - num(element(a2_38219, 2.0))); }) * t_38225))); })});
}
// X 115531
double f4629(double i2_38511, double s0_38456, Value l_38468, Value P15_38451) { 
return ({ Value t72962 = add(Value(s0_38456), get(element(l_38468, i2_38511), NM(78), SITE(45507))); (num(t72962) - num(get(element(P15_38451, 0.0), NM(78), SITE(45508)))); });
}
// split3 118596
Value f4669(Value poly2_38723, Value f3_38724) { 
Value v_38725 = ({ const Value t73178 = poly2_38723; ({ const Value t73179[] = {Value(function(w4670, "", 1, {f3_38724}, 2))}; invoke(t73178, NM(16), SITE(45610), t73179, uint32_t(1)); }); });
if (truthy(({ const Value t73180 = v_38725; ({ const Value t73181[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t73180, NM(331), SITE(45611), t73181, uint32_t(1)); }); }))) {
return listed({null, poly2_38723});
}
if (truthy(({ const Value t73182 = v_38725; ({ const Value t73183[] = {Value(function(w4672, "", 1, {}, 2))}; invoke(t73182, NM(331), SITE(45612), t73183, uint32_t(1)); }); }))) {
return listed({poly2_38723, null});
}
Value a2_38726 = Value(array()); Value b_38727 = Value(array());
(void)({ const Value t73184 = poly2_38723; ({ const Value t73185[] = {Value(function(w4673, "", 2, {poly2_38723, v_38725, a2_38726, b_38727}, 2))}; invoke(t73184, NM(21), SITE(45613), t73185, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_38726, SITE(45614)), Value(2.0), 1) ? a2_38726 : null), (less(lengthOf(b_38727, SITE(45615)), Value(2.0), 1) ? b_38727 : null)});
}
// function 118898
Value w4736(const Call& c) { (void)c;     Value v_39064 = c[0]; 
return ({ const Value t73627 = v_39064; ({ const Value t73628[] = {Value(1.0)}; invoke(t73627, NM(195), SITE(45885), t73628, uint32_t(1)); }); });
}
// top3 119043
Value f4751(double m4_39176, Value Ol_39089, Value len2_39081) { Globals& G = *now_; 
return element(({ const Value t74572 = Ol_39089; ({ const Value t74573[] = {({ const Value t74574[] = {Value((num(len2_39081) - m4_39176)), Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74574, uint32_t(3)); })}; invoke(t74572, NM(54), SITE(46420), t74573, uint32_t(1)); }); }), 0.0);
}
// function 119074
Value w4757(const Call& c) { (void)c;   const Value wideH_39109 = c.fn->held_()[0]; const Value Lh_39101 = c.fn->held_()[1]; const double zH_39102 = num(c.fn->held_()[2]); const Value E2_39069 = c.fn->held_()[3]; const Value w_39079 = c.fn->held_()[4]; const Value len2_39081 = c.fn->held_()[5]; const Value Ol_39089 = c.fn->held_()[6];  Value __39189 = c[0]; Value y_39190 = c[1]; 
return Value(f4755(Value(Jmin(num(y_39190), (num(Lh_39101) - 2.0))), zH_39102, E2_39069, w_39079, len2_39081, Ol_39089));
}
// function 119227
Value w4782(const Call& c) { (void)c;   const Value ring7_39327 = c.fn->held_()[0]; const Value n3_39328 = c.fn->held_()[1]; const Value m3_39329 = c.fn->held_()[2]; const double M7_39323 = num(c.fn->held_()[3]);  Value l_39387 = c[0]; Value i_39388 = c[1]; 
return ({ const Value t74710 = l_39387; ({ const Value t74711[] = {Value(function(w4783, "", 2, {ring7_39327, i_39388, n3_39328, l_39387, m3_39329, Value(M7_39323)}, 2))}; invoke(t74710, NM(16), SITE(46487), t74711, uint32_t(1)); }); });
}
// function 119360
Value w4822(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_39317 = c.fn->held_()[0]; const Value l_39526 = c.fn->held_()[1];  Value y_39527 = c[0]; 
Value v_39528 = ({ const Value t74926[] = {Value((num(y_39527) - num(base10_39317))), Value(0.0), Value((num(lengthOf(l_39526, SITE(46579))) - 1.0))}; call(G.clamp4_256, undefined, t74926, uint32_t(3)); }); double a2_39529 = std::floor(num(v_39528)); double b_39530 = Jmin((num(lengthOf(l_39526, SITE(46580))) - 1.0), (a2_39529 + 1.0));
return ((equal(element(l_39526, a2_39529), null) || equal(element(l_39526, b_39530), null)) ? null : ((std::fabs(({ Value t74928 = element(l_39526, a2_39529); (num(t74928) - num(element(l_39526, b_39530))); })) > 4.0) ? element(l_39526, a2_39529) : ({ const Value t74927[] = {element(l_39526, a2_39529), element(l_39526, b_39530), Value((num(v_39528) - a2_39529))}; call(G.mix3_257, undefined, t74927, uint32_t(3)); })));
}
// function 119716
Value w4891(const Call& c) { (void)c;   const double dir_40021 = num(c.fn->held_()[0]); const Value V5_39120 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3];  Value q2_40022 = c[0]; 
double x02_40023 = (num(({ Value t75139 = element(get(q2_40022, NM(113), SITE(46661)), 0.0); add(t75139, element(get(q2_40022, NM(113), SITE(46662)), 2.0)); })) / 200.0); const Value t75142 = listOf(({ double t75141 = (num(({ Value t75140 = element(get(q2_40022, NM(113), SITE(46663)), 1.0); add(t75140, element(get(q2_40022, NM(113), SITE(46664)), 3.0)); })) / 200.0); f4889(x02_40023, t75141, dir_40021, get(q2_40022, NM(57), SITE(46665)), V5_39120, len2_39081, E2_39069); })); Value x_40024 = element(t75142, 0.0); Value y_40025 = element(t75142, 1.0); Value z_40026 = element(t75142, 2.0);
return made(SHAPE(698), {get(q2_40022, NM(57), SITE(46666)), ((x02_40023 < 0.0) ? Value((-num(x_40024))) : x_40024), y_40025, Value((({ double t75145 = ({ Value t75143 = element(get(q2_40022, NM(113), SITE(46667)), 2.0); (num(t75143) - num(element(get(q2_40022, NM(113), SITE(46668)), 0.0))); }); Jmax(t75145, ({ Value t75144 = element(get(q2_40022, NM(113), SITE(46669)), 3.0); (num(t75144) - num(element(get(q2_40022, NM(113), SITE(46670)), 1.0))); })); }) / 200.0)), z_40026});
}
// function 137569
Value w4989(const Call& c) { (void)c;   const Value top3_40488 = c.fn->held_()[0]; const Value c2_40506 = c.fn->held_()[1];  Value i_40507 = c[0]; 
return (less(i_40507, lengthOf(top3_40488, SITE(47304)), 0) ? c2_40506 : lengthOf(top3_40488, SITE(47303)));
}
// function 139974
Value w5030(const Call& c) { (void)c;   const Value T5_40854 = c.fn->held_()[0];  Value n3_40875 = c[0]; Value i_40876 = c[1]; 
return add(n3_40875, Value(((num(element(get(T5_40854, NM(287), SITE(47813)), i_40876)) - num(n3_40875)) * 0.38)));
}
// person4 144486
Value f5067(Value c2_41226, Value X_41227, Value ground5_41228, Value k_41229, Value a2_41230) { Globals& G = *now_; 
Value s2_41231 = get(a2_41230, NM(78), SITE(48209)); Value L3_41232 = get(a2_41230, NM(122), SITE(48210));
(void)(G.Fx_4690 = X_41227);
(void)(G.Fy_4691 = (num(ground5_41228) - (num(get(a2_41230, NM(8), SITE(48211))) * num(k_41229))));
(void)(G.Fk_4692 = k_41229);
(void)(G.Fc_4693 = std::cos(num(get(a2_41230, NM(801), SITE(48212)))));
(void)(G.Fs_4694 = std::sin(num(get(a2_41230, NM(801), SITE(48213)))));
double near13_41233 = ((G.Fc_4693 >= 0.0) ? 1.0 : 0.0); bool back5_41234 = (G.Fs_4694 < (-0.5)); bool thin2_41235 = less(k_41229, Value(14.0), 0); Value lean5_41236 = element(s2_41231, 1.0); double shx_41237 = (std::sin(num(lean5_41236)) * G.TR2_4665); Value shy_41238 = ({ Value t77836 = element(s2_41231, 0.0); add(t77836, Value((std::cos(num(lean5_41236)) * G.TR2_4665))); }); Value nod_41239 = ({ double t77837 = (num(lean5_41236) * 0.6); add(Value(t77837), element(s2_41231, 2.0)); }); double hx7_41240 = ((shx_41237 + (std::sin(num(lean5_41236)) * 0.1)) + (std::sin(num(nod_41239)) * 0.15)); Value hy2_41241 = add(add(shy_41238, Value(0.07)), Value((std::cos(num(nod_41239)) * 0.15))); Value far7_41242 = ((std::fabs(G.Fc_4693) < 0.5) ? get(L3_41232, NM(49), SITE(48214)) : TX(2692));
(void)({ const Value t77838 = c2_41226; invoke(t77838, NM(35), SITE(48215), nullptr, uint32_t(0)); });
(void)({ const Value t77840 = ({ const Value t77839 = TX(91); set(c2_41226, NM(177), t77839, SITE(48216)); t77839; }); set(c2_41226, NM(178), t77840, SITE(48217)); t77840; });
if (({ Value t77841 = get(a2_41230, NM(648), SITE(48218)); !equal(t77841, ({ 0.0; undefined; })); })) {
(void)({ const Value t77842 = c2_41226; const Value t77844 = get(t77842, NM(30), SITE(48219)); const double t77845 = (num(t77844) * num(get(a2_41230, NM(648), SITE(48220)))); set(t77842, NM(30), Value(t77845), SITE(48221)); t77845; });
}
(void)f5065(c2_41226, a2_41230, (1.0 - near13_41233), shx_41237, shy_41238, far7_41242);
if (back5_41234) {
(void)f5065(c2_41226, a2_41230, near13_41233, shx_41237, shy_41238, get(L3_41232, NM(49), SITE(48222)));
}
if (truthy(({ const Value t77846 = get(a2_41230, NM(58), SITE(48223)); !truthy(t77846) ? t77846 : Value((back5_41234 || ((equal(get(a2_41230, NM(58), SITE(48224)), TX(2693)) || equal(get(a2_41230, NM(58), SITE(48225)), TX(343))) && (near13_41233 == 1.0)))); }))) {
(void)f5072(c2_41226, a2_41230, k_41229);
}
(void)f5066(c2_41226, a2_41230, (1.0 - near13_41233), far7_41242);
(void)f5066(c2_41226, a2_41230, near13_41233, get(L3_41232, NM(49), SITE(48226)));
(void)({ double t77853 = (0.17 + (0.12 * std::fabs(G.Fs_4694))); Value t77854 = ({ const Value t77847[] = {Value(0.0), Value(0.0)}; call(G.fx_4695, undefined, t77847, uint32_t(2)); }); Value t77855 = ({ const Value t77848[] = {add(element(s2_41231, 0.0), Value(0.02))}; call(G.fy_4696, undefined, t77848, uint32_t(1)); }); Value t77856 = ({ const Value t77849[] = {Value((shx_41237 * 0.5)), Value(0.0)}; call(G.fx_4695, undefined, t77849, uint32_t(2)); }); Value t77857 = ({ const Value t77850[] = {Value((num(add(element(s2_41231, 0.0), shy_41238)) / 2.0))}; call(G.fy_4696, undefined, t77850, uint32_t(1)); }); Value t77858 = ({ const Value t77851[] = {Value(shx_41237), Value(0.0)}; call(G.fx_4695, undefined, t77851, uint32_t(2)); }); Value t77859 = ({ const Value t77852[] = {Value((num(shy_41238) - 0.08))}; call(G.fy_4696, undefined, t77852, uint32_t(1)); }); Value t77860 = get(L3_41232, NM(49), SITE(48227)); f5064(c2_41226, t77853, t77854, t77855, t77856, t77857, t77858, t77859, t77860, get(L3_41232, NM(182), SITE(48228))); });
if ((equal(get(a2_41230, NM(116), SITE(48229)), TX(2694)) && !thin2_41235)) {
{
(void)({ const Value t77861 = get(L3_41232, NM(104), SITE(48230)); set(c2_41226, NM(179), t77861, SITE(48231)); t77861; });
(void)({ const double t77862 = Jmax(1.0, (0.045 * num(k_41229))); set(c2_41226, NM(183), Value(t77862), SITE(48232)); t77862; });
(void)({ const Value t77863 = c2_41226; invoke(t77863, NM(180), SITE(48233), nullptr, uint32_t(0)); });
(void)({ const Value t77864 = c2_41226; ({ const Value t77865[] = {({ const Value t77866[] = {Value(((shx_41237 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4695, undefined, t77866, uint32_t(2)); }), ({ const Value t77867[] = {add(element(s2_41231, 0.0), Value(0.27))}; call(G.fy_4696, undefined, t77867, uint32_t(1)); })}; invoke(t77864, NM(187), SITE(48234), t77865, uint32_t(2)); }); });
(void)({ const Value t77868 = c2_41226; ({ const Value t77869[] = {({ const Value t77870[] = {Value(((shx_41237 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4695, undefined, t77870, uint32_t(2)); }), ({ const Value t77871[] = {add(element(s2_41231, 0.0), Value(0.27))}; call(G.fy_4696, undefined, t77871, uint32_t(1)); })}; invoke(t77868, NM(186), SITE(48235), t77869, uint32_t(2)); }); });
(void)({ const Value t77872 = c2_41226; invoke(t77872, NM(184), SITE(48236), nullptr, uint32_t(0)); });
}
}
Value HX_41243 = ({ const Value t77873[] = {Value(hx7_41240), Value(0.0)}; call(G.fx_4695, undefined, t77873, uint32_t(2)); }); Value HY_41244 = ({ const Value t77874[] = {hy2_41241}; call(G.fy_4696, undefined, t77874, uint32_t(1)); }); double R5_41245 = ({ double t77875 = (less(k_41229, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t77875, ((truthy(get(a2_41230, NM(599), SITE(48237))) ? 0.148 : 0.112) * num(k_41229))); });
(void)({ const double t77876 = (less(k_41229, Value(11.0), 0) ? 0.7 : (thin2_41235 ? 1.0 : 1.2)); set(c2_41226, NM(183), Value(t77876), SITE(48238)); t77876; });
(void)({ const Value t77877 = get(L3_41232, NM(49), SITE(48239)); set(c2_41226, NM(179), t77877, SITE(48240)); t77877; });
(void)({ const Value t77879 = (truthy(({ const Value t77878 = get(a2_41230, NM(599), SITE(48243)); !truthy(t77878) ? t77878 : get(L3_41232, NM(1885), SITE(48244)); })) ? get(L3_41232, NM(104), SITE(48241)) : get(L3_41232, NM(90), SITE(48242))); set(c2_41226, NM(27), t77879, SITE(48245)); t77879; });
(void)({ const Value t77880 = c2_41226; invoke(t77880, NM(180), SITE(48246), nullptr, uint32_t(0)); });
(void)({ const Value t77881 = c2_41226; ({ const Value t77882[] = {HX_41243, HY_41244, Value(R5_41245), Value(0.0), Value(G.TAU62_4642)}; invoke(t77881, NM(196), SITE(48247), t77882, uint32_t(5)); }); });
(void)({ const Value t77883 = c2_41226; invoke(t77883, NM(182), SITE(48248), nullptr, uint32_t(0)); });
(void)({ const Value t77884 = c2_41226; invoke(t77884, NM(184), SITE(48249), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_41230, NM(599), SITE(48250))) && !thin2_41235)) {
{
double d_41246 = ((G.Fc_4693 < 0.0) ? M_PI : 0.0); double open11_41247 = (back5_41234 ? 0.0 : ((std::fabs(G.Fc_4693) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t77885 = get(L3_41232, NM(162), SITE(48251)); set(c2_41226, NM(27), t77885, SITE(48252)); t77885; });
(void)({ const Value t77886 = c2_41226; invoke(t77886, NM(180), SITE(48253), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4693) > 0.5) && !back5_41234)) {
(void)({ const Value t77887 = c2_41226; ({ const Value t77888[] = {HX_41243, HY_41244, Value(R5_41245), Value((truthy(d_41246) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_41246) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t77887, NM(196), SITE(48254), t77888, uint32_t(5)); }); });
} else {
(void)({ const Value t77889 = c2_41226; ({ const Value t77890[] = {HX_41243, HY_41244, Value(R5_41245), Value((back5_41234 ? 0.0 : (M_PI + (0.25 * open11_41247)))), Value((back5_41234 ? G.TAU62_4642 : ((-0.25) * open11_41247)))}; invoke(t77889, NM(196), SITE(48255), t77890, uint32_t(5)); }); });
}
(void)({ const Value t77891 = c2_41226; invoke(t77891, NM(185), SITE(48256), nullptr, uint32_t(0)); });
(void)({ const Value t77892 = c2_41226; invoke(t77892, NM(182), SITE(48257), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t77894 = ({ const Value t77893 = get(a2_41230, NM(599), SITE(48258)); !truthy(t77893) ? t77893 : Value(!thin2_41235); }); !truthy(t77894) ? t77894 : Value(!back5_41234); }))) {
{
(void)({ const Value t77895 = (truthy(get(L3_41232, NM(1885), SITE(48260))) ? TX(2695) : get(L3_41232, NM(104), SITE(48259))); set(c2_41226, NM(27), t77895, SITE(48261)); t77895; });
(void)({ const Value t77896 = get(L3_41232, NM(49), SITE(48262)); set(c2_41226, NM(179), t77896, SITE(48263)); t77896; });
(void)({ const double t77897 = 0.9; set(c2_41226, NM(183), Value(t77897), SITE(48264)); t77897; });
(void)({ const Value t77898 = c2_41226; invoke(t77898, NM(35), SITE(48265), nullptr, uint32_t(0)); });
(void)({ const Value t77899 = c2_41226; ({ const Value t77900[] = {HX_41243, HY_41244}; invoke(t77899, NM(201), SITE(48266), t77900, uint32_t(2)); }); });
double d_41248 = ((G.Fc_4693 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t77901 = c2_41226; ({ const Value t77902[] = {Value(({ double t77903 = (num(nod_41239) * d_41248); (t77903 * std::fabs(G.Fc_4693)); }))}; invoke(t77901, NM(650), SITE(48267), t77902, uint32_t(1)); }); });
(void)({ const Value t77904 = c2_41226; invoke(t77904, NM(180), SITE(48268), nullptr, uint32_t(0)); });
if (!truthy(get(L3_41232, NM(1885), SITE(48269)))) {
{
(void)({ const Value t77905 = c2_41226; ({ const Value t77906[] = {Value(0.0), Value(0.0), Value((R5_41245 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t77905, NM(196), SITE(48270), t77906, uint32_t(5)); }); });
(void)({ const Value t77907 = c2_41226; invoke(t77907, NM(182), SITE(48271), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4693) > 0.5)) {
{
(void)({ const Value t77908 = c2_41226; ({ const Value t77909[] = {Value(((d_41248 * R5_41245) * 0.28)), Value(((-R5_41245) * 0.36))}; invoke(t77908, NM(187), SITE(48272), t77909, uint32_t(2)); }); });
(void)({ const Value t77910 = c2_41226; ({ const Value t77911[] = {Value(((d_41248 * R5_41245) * 0.92)), Value(((-R5_41245) * 0.3))}; invoke(t77910, NM(186), SITE(48273), t77911, uint32_t(2)); }); });
(void)({ const Value t77912 = c2_41226; ({ const Value t77913[] = {Value(((d_41248 * R5_41245) * 0.96)), Value((R5_41245 * 0.2))}; invoke(t77912, NM(186), SITE(48274), t77913, uint32_t(2)); }); });
(void)({ const Value t77914 = c2_41226; ({ const Value t77915[] = {Value(((d_41248 * R5_41245) * 0.34)), Value((R5_41245 * 0.24))}; invoke(t77914, NM(186), SITE(48275), t77915, uint32_t(2)); }); });
}
} else {
(void)({ const Value t77916 = c2_41226; ({ const Value t77917[] = {Value((((-R5_41245) * 0.62) + ((G.Fc_4693 * R5_41245) * 0.3))), Value(((-R5_41245) * 0.36)), Value((R5_41245 * 1.24)), Value((R5_41245 * 0.56))}; invoke(t77916, NM(245), SITE(48276), t77917, uint32_t(4)); }); });
}
(void)({ const Value t77918 = c2_41226; invoke(t77918, NM(185), SITE(48277), nullptr, uint32_t(0)); });
(void)({ const Value t77919 = c2_41226; invoke(t77919, NM(182), SITE(48278), nullptr, uint32_t(0)); });
(void)({ const Value t77920 = c2_41226; invoke(t77920, NM(184), SITE(48279), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77921 = c2_41226; invoke(t77921, NM(40), SITE(48280), nullptr, uint32_t(0)); });
}
}
if (!back5_41234) {
{
(void)f5065(c2_41226, a2_41230, near13_41233, shx_41237, shy_41238, get(L3_41232, NM(49), SITE(48281)));
if ((std::fabs(G.Fc_4693) < 0.5)) {
(void)f5065(c2_41226, a2_41230, (1.0 - near13_41233), shx_41237, shy_41238, get(L3_41232, NM(49), SITE(48282)));
}
if (truthy(({ const Value t77922 = get(a2_41230, NM(58), SITE(48283)); !truthy(t77922) ? t77922 : Value(!((equal(get(a2_41230, NM(58), SITE(48284)), TX(2693)) || equal(get(a2_41230, NM(58), SITE(48285)), TX(343))) && (near13_41233 == 1.0))); }))) {
(void)f5072(c2_41226, a2_41230, k_41229);
}
}
}
(void)({ const Value t77923 = c2_41226; invoke(t77923, NM(40), SITE(48286), nullptr, uint32_t(0)); });
return undefined;
}
Value w5067(const Call& c) { (void)c;  return Value(f5067(c[0], c[1], c[2], c[3], c[4])); }
// function 158372
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42049 = c.fn->held_()[0];  Value k2_42051 = c[0]; 
return Value(({ Value t79559 = get(element(G.DOOMED_123, k2_42051), NM(6), SITE(49636)); equal(t79559, get(c2_42049, NM(141), SITE(49637))); }));
}
// function 159899
Value w5298(const Call& c) { (void)c;     Value t2_42262 = c[0]; 
return Value(less(element(t2_42262, 2.0), Value(99.0), 0));
}
// drawThem 162147
Value f5468(Value s2_42835, Value e_42836, Value vsYou_42837) { Globals& G = *now_; if (missing(vsYou_42837)) vsYou_42837 = Value(true); 
Value id_42838 = (truthy(vsYou_42837) ? get(e_42836, NM(2178), SITE(51794)) : get(e_42836, NM(2178), SITE(51795)));
if (truthy(get(e_42836, NM(2186), SITE(51796)))) {
{
double b_42842 = ({ Value t81970 = ({ Value t81968 = get(({ Value t81967 = G.T4_5075; element(t81967, get(e_42836, NM(2186), SITE(51797))); }), NM(1938), SITE(51798)); element(t81968, get(e_42836, NM(1374), SITE(51799))); }); (num(t81970) * num(({ const Value t81969[] = {s2_42835, e_42836, get(e_42836, NM(2186), SITE(51800)), get(e_42836, NM(1374), SITE(51801))}; call(G.flatK_5165, undefined, t81969, uint32_t(4)); }))); });
return made(SHAPE(836), {get(e_42836, NM(2186), SITE(51802)), ({ const Value t81971[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t81972[] = {s2_42835}; call(G.bell4_5063, undefined, t81972, uint32_t(1)); }))))))}; call(G.r3_5057, undefined, t81971, uint32_t(1)); }), ({ const Value t81973[] = {Value((b_42842 * (1.01 + (0.012 * num(({ const Value t81974[] = {s2_42835}; call(G.bell4_5063, undefined, t81974, uint32_t(1)); }))))))}; call(G.r3_5057, undefined, t81973, uint32_t(1)); }), null});
}
}
Value f3_42839 = ({ const Value t81975[] = {e_42836, id_42838}; call(G.fieldOf_5284, undefined, t81975, uint32_t(2)); }); Value p_42840 = ({ const Value t81976[] = {s2_42835, id_42838}; call(G.person5_5178, undefined, t81976, uint32_t(2)); }); Value r_42841 = ({ const Value t81977[] = {s2_42835, id_42838, get(e_42836, NM(1374), SITE(51803)), made(SHAPE(837), {({ const Value t81978 = get(e_42836, NM(2131), SITE(51804)); !truthy(t81978) ? t81978 : Value(!truthy(get(e_42836, NM(572), SITE(51805)))); }), vsYou_42837, Value((truthy(f3_42839) ? ({ double t81989 = ({ double t81983 = ({ Value t81981 = ({ Value t81980 = get(({ Value t81979 = G.T4_5075; element(t81979, get(f3_42839, NM(141), SITE(51806))); }), NM(1938), SITE(51807)); element(t81980, get(e_42836, NM(1374), SITE(51808))); }); (num(t81981) * num(get(f3_42839, NM(164), SITE(51809)))); }); (t81983 * num(({ const Value t81982[] = {s2_42835, e_42836, get(f3_42839, NM(141), SITE(51810)), get(e_42836, NM(1374), SITE(51811))}; call(G.flatK_5165, undefined, t81982, uint32_t(4)); }))); }); (t81989 / ({ double t81988 = ({ Value t81986 = ({ Value t81985 = get(({ Value t81984 = G.T4_5075; element(t81984, get(p_42840, NM(141), SITE(51812))); }), NM(1938), SITE(51813)); element(t81985, get(e_42836, NM(1374), SITE(51814))); }); (num(t81986) * num(get(p_42840, NM(706), SITE(51815)))); }); (t81988 * num(({ const Value t81987[] = {s2_42835, e_42836, get(p_42840, NM(141), SITE(51816)), get(e_42836, NM(1374), SITE(51817))}; call(G.flatK_5165, undefined, t81987, uint32_t(4)); }))); })); }) : (truthy(get(e_42836, NM(266), SITE(51823))) ? (1.0 + ({ Value t81993 = ({ const Value t81990 = get(get(e_42836, NM(266), SITE(51818)), NM(409), SITE(51819)); truthy(t81990) ? t81990 : Value(0.0); }); (num(t81993) / num(({ Value t81992 = get(({ Value t81991 = G.T4_5075; element(t81991, get(p_42840, NM(141), SITE(51820))); }), NM(1938), SITE(51821)); element(t81992, get(e_42836, NM(1374), SITE(51822))); }))); })) : 1.0)))})}; call(G.theirRun_7360, undefined, t81977, uint32_t(4)); });
if (equal(get(e_42836, NM(57), SITE(51824)), TX(3327))) {
{
(void)({ const Value t81996 = ({ const Value t81994[] = {(less(get(r_42841, NM(1508), SITE(51828)), Value(0.0), 0) ? get(r_42841, NM(1508), SITE(51825)) : Value(({ Value t81995 = get(r_42841, NM(1508), SITE(51826)); (num(t81995) * num(get(e_42836, NM(1473), SITE(51827)))); })))}; call(G.r3_5057, undefined, t81994, uint32_t(1)); }); set(r_42841, NM(1508), t81996, SITE(51829)); t81996; });
}
}
if (((equal(get(e_42836, NM(57), SITE(51830)), TX(856)) && ({ Value t81998 = get(get(s2_42835, NM(2006), SITE(51831)), NM(2193), SITE(51832)); equal(t81998, ({ const Value t81997[] = {s2_42835}; call(G.stamp2_5173, undefined, t81997, uint32_t(1)); })); })) && equal(id_42838, TX(3393)))) {
(void)({ const bool t81999 = true; set(e_42836, NM(911), Value(t81999), SITE(51833)); t81999; });
}
return ({ Obj* t82000 = object(2); copyInto(t82000, r_42841); t82000->put(NM(141), (truthy(f3_42839) ? get(f3_42839, NM(141), SITE(51834)) : get(p_42840, NM(141), SITE(51835)))); Value{t82000}; });
}
// build 162772
Value w5519(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];   
Value c2_43063 = element(({ const Value t83111 = ({ const Value t83109 = get(s2_43060, NM(1431), SITE(53059)); ({ const Value t83110[] = {Value(function(w5520, "", 1, {}, 2))}; invoke(t83109, NM(53), SITE(53060), t83110, uint32_t(1)); }); }); ({ const Value t83112[] = {Value(function(w5521, "", 2, {}, 2))}; invoke(t83111, NM(68), SITE(53061), t83112, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83113[] = {c2_43063, TX(3680)}; call(G.need2_5246, undefined, t83113, uint32_t(2)); });
Value p_43064 = ({ const Value t83114[] = {c2_43063}; call(G.buildPrice_5296, undefined, t83114, uint32_t(1)); });
(void)({ const Value t83115[] = {s2_43060, p_43064}; call(G.cash_5249, undefined, t83115, uint32_t(2)); });
(void)f5338(s2_43060, Value((-num(p_43064))), TX(2991));
(void)({ const double t83116 = Jmax(num(get(c2_43063, NM(1917), SITE(53062))), 95.0); set(c2_43063, NM(1917), Value(t83116), SITE(53063)); t83116; });
(void)({ const double t83117 = Jmax(num(get(c2_43063, NM(1924), SITE(53064))), 90.0); set(c2_43063, NM(1924), Value(t83117), SITE(53065)); t83117; });
(void)({ const double t83118 = Jmax(num(get(c2_43063, NM(1999), SITE(53066))), 90.0); set(c2_43063, NM(1999), Value(t83118), SITE(53067)); t83118; });
(void)({ const double t83120 = ({ Value t83119 = get(c2_43063, NM(6), SITE(53068)); Jmax(num(t83119), Jmin(92.0, num(add(get(c2_43063, NM(6), SITE(53069)), Value(20.0))))); }); set(c2_43063, NM(6), Value(t83120), SITE(53070)); t83120; });
(void)({ const Value t83121 = Value(array()); set(c2_43063, NM(1992), t83121, SITE(53071)); t83121; });
(void)eraseName(c2_43063, NM(430));
(void)({ const double t83122 = 0.8; set(c2_43063, NM(2000), Value(t83122), SITE(53072)); t83122; });
(void)({ const double t83123 = 0.0; set(c2_43063, NM(611), Value(t83123), SITE(53073)); t83123; });
(void)({ const Value t83124 = null; set(c2_43063, NM(750), t83124, SITE(53074)); t83124; });
(void)({ const double t83125 = 9999.0; set(c2_43063, NM(1538), Value(t83125), SITE(53075)); t83125; });
(void)({ const Value t83126 = null; set(c2_43063, NM(1995), t83126, SITE(53076)); t83126; });
(void)({ const Value t83127[] = {c2_43063, Value(0.35)}; call(G.learn_5192, undefined, t83127, uint32_t(2)); });
(void)({ const Value t83130 = ({ const Value t83128[] = {({ Value t83129 = get(s2_43060, NM(2050), SITE(53077)); add(t83129, Value(((100.0 - num(get(s2_43060, NM(2050), SITE(53078)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t83128, uint32_t(3)); }); set(s2_43060, NM(2050), t83130, SITE(53079)); t83130; });
(void)({ const Value t83131[] = {s2_43060, glue({TX(3681), ({ const Value t83132[] = {get(c2_43063, NM(141), SITE(53080))}; call(G.the_5080, undefined, t83132, uint32_t(1)); }), TX(3682)})}; call(G.note_5136, undefined, t83131, uint32_t(2)); });
return undefined;
}
// function 164019
Value w5639(const Call& c) { (void)c;     Value p2_43423 = c[0]; 
return ({ const Value t84105 = p2_43423; ({ const Value t84106[] = {Value(0.115), Value(0.014), Value(function(w5640, "", 1, {}, 2))}; invoke(t84105, NM(458), SITE(53777), t84106, uint32_t(3)); }); });
}
// onStand 164576
Value f5676(Value p_43570, Value u_43571) { 
(void)({ const Value t84419 = p_43570; ({ const Value t84420[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t84419, NM(341), SITE(54013), t84420, uint32_t(3)); }); });
(void)({ const Value t84421 = p_43570; ({ const Value t84422[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1723), Value(0.05)}; invoke(t84421, NM(285), SITE(54014), t84422, uint32_t(3)); }); });
(void)({ const Value t84423 = p_43570; ({ const Value t84424[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1723), Value(0.055)}; invoke(t84423, NM(285), SITE(54015), t84424, uint32_t(3)); }); });
for (Walk t84425(listed({Value(0.02), Value(0.94)})); t84425.next();) { Value q2_43572 = t84425.now();
(void)({ const Value t84426 = p_43570; ({ const Value t84427[] = {q2_43572, Value(0.035), Value(0.035), TX(555)}; invoke(t84426, NM(143), SITE(54016), t84427, uint32_t(4)); }); });
}
(void)({ const Value t84428 = p_43570; ({ const Value t84429[] = {Value(0.42), Value(0.62), Value(function(w5677, "", 1, {u_43571}, 2))}; invoke(t84428, NM(458), SITE(54017), t84429, uint32_t(3)); }); });
return undefined;
}
// function 165540
Value w5765(const Call& c) { Globals& G = *now_; (void)c;     Value p4_43884 = c[0]; 
return ({ const Value t85172[] = {p4_43884, Value(0.1), TX(4142)}; call(G.spanner_1798, undefined, t85172, uint32_t(3)); });
}
// at15 166151
Value f5802(Value id_44062, Value P15_44020) { 
return element(get(P15_44020, NM(54), SITE(54616)), id_44062);
}
// function 167110
Value w5892(const Call& c) { (void)c;     Value p3_44294 = c[0]; 
(void)({ const Value t86478 = p3_44294; ({ const Value t86479[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t86478, NM(341), SITE(55089), t86479, uint32_t(3)); }); });
for (Walk t86480(listed({Value(0.03), Value(0.37)})); t86480.next();) { Value a2_44295 = t86480.now();
(void)({ const Value t86481 = p3_44294; ({ const Value t86482[] = {listed({listed({a2_44295, Value(0.0)}), listed({a2_44295, Value(2.28)})}), TX(4374), Value(0.03)}; invoke(t86481, NM(285), SITE(55090), t86482, uint32_t(3)); }); });
}
{ double n3_44296 = 0.0;
for (; (n3_44296 < 8.0); (n3_44296 = (n3_44296 + 1.0))) {
(void)({ const Value t86484 = p3_44294; ({ const Value t86485[] = {Value(0.04), Value((0.2 + (n3_44296 * 0.27))), Value(0.32), Value(0.025), TX(1783)}; invoke(t86484, NM(158), SITE(55091), t86485, uint32_t(5)); }); });
} }
(void)({ const Value t86486 = p3_44294; ({ const Value t86487[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4330), Value(0.0)}; invoke(t86486, NM(158), SITE(55092), t86487, uint32_t(6)); }); });
(void)({ const Value t86488 = p3_44294; ({ const Value t86489[] = {TX(4375), Value(0.2), Value(1.045), Value(0.055), TX(4312)}; invoke(t86488, NM(153), SITE(55093), t86489, uint32_t(5)); }); });
return undefined;
}
// function 168405
Value w6000(const Call& c) { (void)c;   const Value G17_44608 = c.fn->held_()[0];  Value p_44626 = c[0]; 
return ({ const Value t87246 = p_44626; ({ const Value t87247[] = {add(get(G17_44608, NM(716), SITE(55533)), Value(0.1)), Value(1.36), Value(function(w6001, "", 1, {}, 2))}; invoke(t87246, NM(458), SITE(55534), t87247, uint32_t(3)); }); });
}
// function 168919
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45046 = c.fn->held_()[0]; const Value n3_45047 = c.fn->held_()[1]; const Value nx_45072 = c.fn->held_()[2]; const double wait_45055 = num(c.fn->held_()[3]); const Value r_45052 = c.fn->held_()[4]; const Value c2_45045 = c.fn->held_()[5];  Value p2_45085 = c[0]; 
return ({ const Value t88081[] = {p2_45085, get(G17_45046, NM(141), SITE(56101)), n3_45047, Value(((-(num(nx_45072) - wait_45055)) / num(r_45052))), get(c2_45045, NM(1160), SITE(56102))}; call(G.wheel4_1772, undefined, t88081, uint32_t(5)); });
}
// drop2 169050
Value f6161(Value c2_45204, Value what_45205) { Globals& G = *now_; 
const Value t88295 = c2_45204; needObject(t88295); Value G17_45206 = get(t88295, NM(452), SITE(56215)); bool lift6_45207 = equal(get(c2_45204, NM(696), SITE(56216)), TX(2958)); double up6_45208 = (lift6_45207 ? 1.62 : 0.0); double F7_45209 = (lift6_45207 ? 0.0 : (-G.DEEP5_5349)); bool engine3_45210 = equal(what_45205, TX(1441)); Value X_45211 = (engine3_45210 ? get(G17_45206, NM(1996), SITE(56217)) : ({ const Value t88296[] = {get(G17_45206, NM(113), SITE(56218)), Value((num(get(G17_45206, NM(160), SITE(56219))) - 1.3)), add(get(G17_45206, NM(160), SITE(56220)), Value(1.3))}; call(G.clamp42_5598, undefined, t88296, uint32_t(3)); })); double y02_45212 = (up6_45208 + (engine3_45210 ? 0.22 : (num(get(G17_45206, NM(713), SITE(56221))) - 0.03))); double y12_45213 = (F7_45209 + (engine3_45210 ? 0.98 : 1.0)); Value mx_45214 = add(X_45211, Value((({ Value t88297 = (engine3_45210 ? X_45211 : get(G17_45206, NM(113), SITE(56222))); less(t88297, get(G17_45206, NM(160), SITE(56223)), 1); }) ? (-0.62) : 0.62))); double dir_45215 = Jsign((num(X_45211) - num(mx_45214))); double k_45216 = (engine3_45210 ? 0.5 : 1.0);
return made(SHAPE(891), {what_45205, listed({X_45211, Value((lift6_45207 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_45205, TX(2801)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_45204, NM(696), SITE(56224)), (equal(what_45205, TX(2801)) ? TX(2801) : (equal(what_45205, TX(1441)) ? (equal(get(c2_45204, NM(696), SITE(56225)), TX(2956)) ? TX(4577) : TX(1441)) : TX(2800)))})}), ({ Arr* t88298 = array(3); t88298->push(listed({Value(0.02), TX(4002)})); t88298->push(listed({Value(0.86), TX(4003), Value(0.0), Value(0.5), Value(1.85)})); spread(t88298, (engine3_45210 ? Value(array()) : listed({listed({Value(3.36), TX(238)}), listed({Value(3.8), TX(238)}), listed({Value(4.22), TX(4002)})}))); Value{t88298}; }), Value(function(w6162, "at", 1, {Value(engine3_45210), Value(y02_45212), Value(y12_45213), what_45205, c2_45204, mx_45214, Value(dir_45215), Value(F7_45209), X_45211, Value(up6_45208), Value(lift6_45207), G17_45206}, 0))});
}
// function 171743
Value w6259(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45640 = c.fn->held_()[0]; const Value what_45638 = c.fn->held_()[1];  Value p_45643 = c[0]; 
return ({ const Value t89063[] = {p_45643, x_45640, Value(1.13), what_45638}; call(G.over21_5705, undefined, t89063, uint32_t(4)); });
}
// filmsFor 172220
Value f6328(Value a2_45893, Value s2_45894, Value n3_45895, Value show4_45896) { 
Value l_45897 = Value(array());
for (Walk t89485(listed({Value(function(w6329, "", 0, {a2_45893, s2_45894, n3_45895, show4_45896}, 2)), Value(function(w6330, "", 0, {a2_45893, s2_45894, n3_45895}, 2)), Value(function(w6331, "", 0, {a2_45893, s2_45894, n3_45895}, 2))})); t89485.next();) { Value f3_45898 = t89485.now();
{ try {
Value q2_45899 = call(f3_45898, undefined, nullptr, uint32_t(0));
if (truthy(q2_45899)) {
(void)({ const Value t89487 = l_45897; ({ const Value t89488[] = {q2_45899}; invoke(t89487, NM(2), SITE(57080), t89488, uint32_t(1)); }); });
}
}
 catch (Thrown& t89486) { (void)t89486; Value e_45900 = t89486.v;
(void)({ const Value t89489 = global(NM(2352), SITE(57081)); ({ const Value t89490[] = {TX(4687), e_45900}; invoke(t89489, NM(32), SITE(57082), t89490, uint32_t(2)); }); });
} }
}
for (Walk t89491(l_45897); t89491.next();) { Value f3_45901 = t89491.now();
{
Value c2_45902 = (equal(get(f3_45901, NM(50), SITE(57093)), TX(4527)) ? ({ const Value t89492 = get(n3_45895, NM(1431), SITE(57083)); ({ const Value t89493[] = {Value((-1.0))}; invoke(t89492, NM(54), SITE(57084), t89493, uint32_t(1)); }); }) : (equal(get(f3_45901, NM(50), SITE(57092)), TX(4653)) ? ({ const Value t89494 = get(n3_45895, NM(1431), SITE(57085)); ({ const Value t89495[] = {Value((-1.0))}; invoke(t89494, NM(54), SITE(57086), t89495, uint32_t(1)); }); }) : (equal(get(f3_45901, NM(50), SITE(57091)), TX(2822)) ? ({ const Value t89496 = get(n3_45895, NM(1431), SITE(57087)); ({ const Value t89497[] = {Value(function(w6332, "", 1, {f3_45901}, 2))}; invoke(t89496, NM(381), SITE(57088), t89497, uint32_t(1)); }); }) : ({ const Value t89498 = get(s2_45894, NM(1431), SITE(57089)); ({ const Value t89499[] = {Value(function(w6333, "", 1, {f3_45901}, 2))}; invoke(t89498, NM(381), SITE(57090), t89499, uint32_t(1)); }); }))));
if (less(({ Value t89501; t89501 = ({ const Value t89502 = c2_45902; if (t89502.none()) goto L89500; get(t89502, NM(1917), SITE(57094)); }); L89500: t89501; }), Value(0.0), 1)) {
(void)({ const Value t89503 = f5471(n3_45895, c2_45902); set(f3_45901, NM(2353), t89503, SITE(57095)); t89503; });
}
}
}
return l_45897;
}
// keepWear 180006
Value f6380() { Globals& G = *now_; 
Value t_46120 = get(G.host3_6020, NM(577), SITE(57601));
if (truthy(({ const Value t90119 = ({ const Value t90116 = ({ const Value t90114 = ({ const Value t90112 = get(G.S36_6039, NM(1847), SITE(57602)); truthy(t90112) ? t90112 : Value(!equal(get(get(G.S36_6039, NM(2396), SITE(57603)), NM(2397), SITE(57604)), Value(2.0))); }); truthy(t90114) ? t90114 : Value(({ Value t90113 = get(G.S36_6039, NM(2390), SITE(57605)); equal(t90113, ({ 0.0; undefined; })); })); }); truthy(t90116) ? t90116 : Value(({ Value t90115 = get(t_46120, NM(1917), SITE(57606)); equal(t90115, ({ 0.0; undefined; })); })); }); truthy(t90119) ? t90119 : Value((({ Value t90118 = ({ const Value t90117 = global(NM(576), SITE(57607)); invoke(t90117, NM(577), SITE(57608), nullptr, uint32_t(0)); }); (num(t90118) - num(get(G.S36_6039, NM(2394), SITE(57609)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t90121 = get(G.S36_6039, NM(156), SITE(57614)); Value t90122 = get(G.S36_6039, NM(2390), SITE(57615)); ({ const Value t90120 = listed({Value(Jmax(0.0, num(get(t_46120, NM(1917), SITE(57610))))), Value(Jmax(0.0, num(get(t_46120, NM(1924), SITE(57611))))), get(t_46120, NM(1755), SITE(57612)), Value((less(get(t_46120, NM(2001), SITE(57613)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t90121, t90122, t90120); t90120; }); });
(void)({ const Value t90123 = G.store4_4778; ({ const Value t90124[] = {TX(4814), get(G.S36_6039, NM(156), SITE(57616))}; invoke(t90123, NM(200), SITE(57617), t90124, uint32_t(2)); }); });
return undefined;
}
Value w6380(const Call& c) { (void)c;  return Value(f6380()); }
// drums 1439
Value f6680(Value p_47224, Value s2_47225, Value x_47226, Value y_47227, double h4_47228, double n3_47229, Value ink2_47230, Value bed3_47231, Value SOFT9_47210) { if (missing(ink2_47230)) ink2_47230 = TX(5251); if (missing(bed3_47231)) bed3_47231 = TX(5252); 
if (truthy(get(p_47224, NM(2181), SITE(61353)))) {
return undefined;
}
if (truthy(get(p_47224, NM(547), SITE(61354)))) {
(void)({ const Value t93743 = p_47224; ({ const Value t93744[] = {s2_47225, x_47226, y_47227}; invoke(t93743, NM(2047), SITE(61355), t93744, uint32_t(3)); }); });
}
(void)(s2_47225 = ({ const Value t93745 = Value(toStr(s2_47225)); ({ const Value t93746[] = {Value(n3_47229), TX(231)}; invoke(t93745, NM(1129), SITE(61356), t93746, uint32_t(2)); }); }));
double w_47232 = (h4_47228 * 0.82); double W9_47233 = (n3_47229 * w_47232);
(void)({ const Value t93747 = p_47224; ({ const Value t93748[] = {Value(((num(x_47226) - (W9_47233 / 2.0)) - 2.0)), Value((num(y_47227) - (h4_47228 * 0.68))), Value((W9_47233 + 4.0)), Value((h4_47228 * 1.36)), Value(2.0), TX(5253), TX(5254)}; invoke(t93747, NM(113), SITE(61357), t93748, uint32_t(7)); }); });
{ double i_47234 = 0.0;
for (; (i_47234 < n3_47229); (i_47234 = (i_47234 + 1.0))) {
{
double l_47235 = ({ double t93750 = (num(x_47226) - (W9_47233 / 2.0)); (t93750 + (i_47234 * w_47232)); });
(void)({ const Value t93751 = p_47224; ({ const Value t93752[] = {Value((l_47235 + 0.6)), Value((num(y_47227) - (h4_47228 * 0.62))), Value((w_47232 - 1.2)), Value((h4_47228 * 1.24)), bed3_47231}; invoke(t93751, NM(245), SITE(61358), t93752, uint32_t(5)); }); });
(void)({ const Value t93753 = p_47224; ({ const Value t93754[] = {Value((l_47235 + 0.6)), Value((num(y_47227) - (h4_47228 * 0.62))), Value((w_47232 - 1.2)), Value((h4_47228 * 0.22)), TX(426)}; invoke(t93753, NM(245), SITE(61359), t93754, uint32_t(5)); }); });
(void)({ const Value t93755 = p_47224; ({ const Value t93756[] = {Value((l_47235 + 0.6)), add(y_47227, Value((h4_47228 * 0.4))), Value((w_47232 - 1.2)), Value((h4_47228 * 0.22)), TX(426)}; invoke(t93755, NM(245), SITE(61360), t93756, uint32_t(5)); }); });
if (equal(({ Value t93757 = s2_47225; element(t93757, i_47234); }), TX(231))) {
(void)({ const Value t93758 = p_47224; ({ const Value t93759[] = {Value((l_47235 + 0.6)), Value((num(y_47227) - (h4_47228 * 0.62))), Value((w_47232 - 1.2)), Value((h4_47228 * 1.24)), TX(5255)}; invoke(t93758, NM(245), SITE(61361), t93759, uint32_t(5)); }); });
} else {
(void)({ const Value t93760 = p_47224; ({ const Value t93761[] = {({ Value t93762 = s2_47225; element(t93762, i_47234); }), Value((l_47235 + (w_47232 / 2.0))), y_47227, Value((h4_47228 * 0.8)), ink2_47230, SOFT9_47210}; invoke(t93760, NM(2582), SITE(61362), t93761, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 1704
Value w6710(const Call& c) { (void)c;   const Value TALL9_47207 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value TOP13_47214 = c.fn->held_()[2]; const Value bodyOf3_47204 = c.fn->held_()[3]; const Value figured_47222 = c.fn->held_()[4]; const Value LEAN0_47212 = c.fn->held_()[5];  Value p_47389 = c[0]; Value S37_47390 = c[1]; Value D10_47391 = c[2]; 
(void)({ const Value t94123 = p_47389; ({ const Value t94124[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t94125 = p_47389; ({ const Value t94126[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5352), TX(5353), TX(5354)}; invoke(t94125, NM(618), SITE(61576), t94126, uint32_t(7)); }); }), TX(5355), Value(1.6)}; invoke(t94123, NM(307), SITE(61577), t94124, uint32_t(5)); }); });
(void)({ const Value t94127 = p_47389; ({ const Value t94128[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5356), TX(15)}; invoke(t94127, NM(307), SITE(61578), t94128, uint32_t(4)); }); });
for (Walk t94129(listed({Value((-1.0)), Value(1.0)})); t94129.next();) { Value m3_47392 = t94129.now();
{
(void)({ const Value t94130 = p_47389; ({ const Value t94131[] = {Value(((num(m3_47392) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5357), TX(5358), Value(1.2)}; invoke(t94130, NM(113), SITE(61579), t94131, uint32_t(8)); }); });
(void)({ const Value t94132 = p_47389; ({ const Value t94133[] = {Value((num(m3_47392) * 68.0)), Value((-12.0)), Value(63.0), TX(565), TX(5359)}; invoke(t94132, NM(838), SITE(61580), t94133, uint32_t(5)); }); });
}
}
(void)({ const Value t94134 = p_47389; ({ const Value t94135[] = {S37_47390, get(S37_47390, NM(24), SITE(61581)), get(S37_47390, NM(251), SITE(61582)), Value(58.0), Value(6.0), TX(5360)}; invoke(t94134, NM(1047), SITE(61583), t94135, uint32_t(6)); }); });
(void)({ const Value t94136 = p_47389; ({ const Value t94137[] = {S37_47390, Value(61.0), made(SHAPE(1165), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5361), TX(5361), TX(5362)})})}; invoke(t94136, NM(2583), SITE(61584), t94137, uint32_t(3)); }); });
(void)({ const Value t94138 = p_47389; ({ const Value t94139[] = {S37_47390, Value(42.0), Value(13.0), TX(5361), made(SHAPE(1163), {TALL9_47207, TX(5363)})}; invoke(t94138, NM(2584), SITE(61585), t94139, uint32_t(5)); }); });
(void)({ const Value t94140 = p_47389; ({ const Value t94141[] = {add(TX(5364), get(S37_47390, NM(2585), SITE(61586))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5365)}; invoke(t94140, NM(109), SITE(61587), t94141, uint32_t(5)); }); });
(void)({ Value t94142 = f6681(D10_47391, TOP13_47214, bodyOf3_47204); f6692(p_47389, 68.0, (-12.0), 66.0, t94142, made(SHAPE(589), {TX(5361)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94143 = p_47389; ({ const Value t94144[] = {get(U2_47203, NM(146), SITE(61588)), Value(68.0), Value((-31.0)), Value(8.0), TX(5365)}; invoke(t94143, NM(109), SITE(61589), t94144, uint32_t(5)); }); });
(void)({ const Value t94145 = listed({TX(5366), TX(5367), TX(5368), TX(5369)}); ({ const Value t94146[] = {Value(function(w6711, "", 2, {p_47389}, 2))}; invoke(t94145, NM(21), SITE(61590), t94146, uint32_t(1)); }); });
return undefined;
}
// back 2901
Value w6800(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value SANS3_47206 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2];  Value p_48056 = c[0]; Value S37_48057 = c[1]; Value D10_48058 = c[2]; 
Value W9_48059 = TX(5724);
(void)({ const Value t95894 = p_48056; ({ const Value t95895[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t95896 = p_48056; ({ const Value t95897[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5725), TX(5722), TX(5277)}; invoke(t95896, NM(618), SITE(62611), t95897, uint32_t(7)); }); }), TX(5726), Value(1.2)}; invoke(t95894, NM(113), SITE(62612), t95895, uint32_t(8)); }); });
(void)({ const Value t95898 = p_48056; ({ const Value t95899[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t95900 = p_48056; ({ const Value t95901[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5727), TX(5728), TX(5729)}; invoke(t95900, NM(618), SITE(62613), t95901, uint32_t(7)); }); }), TX(5730), Value(0.6)}; invoke(t95898, NM(113), SITE(62614), t95899, uint32_t(8)); }); });
{ double x_48065 = (-160.0);
for (; (x_48065 < 170.0); (void)(x_48065 = (x_48065 + 20.0))) {
{
(void)({ const Value t95903 = p_48056; ({ const Value t95904[] = {Value(x_48065), Value(89.0), Value(2.2), TX(4177)}; invoke(t95903, NM(262), SITE(62615), t95904, uint32_t(4)); }); });
(void)({ const Value t95905 = p_48056; ({ const Value t95906[] = {Value((x_48065 - 0.5)), Value(88.4), Value(1.1), TX(1718)}; invoke(t95905, NM(262), SITE(62616), t95906, uint32_t(4)); }); });
}
} }
for (Walk t95907(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t95907.next();) { const Value t95908 = listOf(t95907.now()); Value a2_48066 = element(t95908, 0.0); Value b_48067 = element(t95908, 1.0);
(void)({ const Value t95909 = p_48056; ({ const Value t95910[] = {a2_48066, b_48067, Value(3.8), Value((num(a2_48066) - num(b_48067)))}; invoke(t95909, NM(2594), SITE(62617), t95910, uint32_t(4)); }); });
}
(void)({ const Value t95911 = p_48056; ({ const Value t95912[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t95913 = p_48056; ({ const Value t95914[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5731), TX(485)}; invoke(t95913, NM(618), SITE(62618), t95914, uint32_t(6)); }); })}; invoke(t95911, NM(262), SITE(62619), t95912, uint32_t(4)); }); });
(void)({ const Value t95915 = p_48056; ({ const Value t95916[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5287)}; invoke(t95915, NM(262), SITE(62620), t95916, uint32_t(4)); }); });
(void)({ const Value t95917 = p_48056; ({ const Value t95918[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5732), TX(5585)}; invoke(t95917, NM(838), SITE(62621), t95918, uint32_t(5)); }); });
(void)({ const Value t95919 = p_48056; ({ const Value t95920[] = {S37_48057, get(S37_48057, NM(24), SITE(62622)), get(S37_48057, NM(251), SITE(62623)), Value(84.0), Value(5.0), TX(5701)}; invoke(t95919, NM(1047), SITE(62624), t95920, uint32_t(6)); }); });
(void)({ const Value t95921 = p_48056; ({ const Value t95922[] = {S37_48057, Value(84.0), made(SHAPE(1191), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_48059, W9_48059, TX(5733)}), Value(5.0), TX(5531)})}; invoke(t95921, NM(2583), SITE(62625), t95922, uint32_t(3)); }); });
(void)({ const Value t95923 = p_48056; ({ const Value t95924[] = {S37_48057, Value(57.0), Value(17.0), W9_48059, made(SHAPE(1163), {made(SHAPE(1136), {Value(0.54), Value(0.15), Value(1.0)}), TX(5629)})}; invoke(t95923, NM(2584), SITE(62626), t95924, uint32_t(5)); }); });
(void)({ const Value t95925 = p_48056; ({ const Value t95926[] = {add(TX(5320), get(S37_48057, NM(2585), SITE(62627))), Value((-66.0)), Value(34.0), Value(7.0), TX(5733), made(SHAPE(1166), {Value(54.0)})}; invoke(t95925, NM(109), SITE(62628), t95926, uint32_t(6)); }); });
(void)({ const Value t95927 = p_48056; ({ const Value t95928[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t95929 = p_48056; ({ const Value t95930[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5731), TX(485)}; invoke(t95929, NM(618), SITE(62629), t95930, uint32_t(6)); }); })}; invoke(t95927, NM(262), SITE(62630), t95928, uint32_t(4)); }); });
(void)({ const Value t95931 = p_48056; ({ const Value t95932[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5287)}; invoke(t95931, NM(262), SITE(62631), t95932, uint32_t(4)); }); });
(void)({ const Value t95933 = p_48056; ({ const Value t95934[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5732), TX(5585)}; invoke(t95933, NM(838), SITE(62632), t95934, uint32_t(5)); }); });
{ double k_48068 = 0.0;
for (; (k_48068 <= 20.0); (k_48068 = (k_48068 + 1.0))) {
{
Value w_48069 = ({ const Value t95936[] = {Value(((-120.0) + (12.0 * k_48068)))}; call(clk2_47192, undefined, t95936, uint32_t(1)); }); double c2_48070 = std::cos(num(w_48069)); double s2_48071 = std::sin(num(w_48069)); bool b_48072 = (Jmod(k_48068, 5.0) == 0.0);
(void)({ const Value t95937 = p_48056; ({ const Value t95938[] = {((k_48068 > 12.0) ? TX(5701) : W9_48059), Value((b_48072 ? 2.8 : 1.2)), Value((98.0 + (c2_48070 * 48.0))), Value(((-22.0) + (s2_48071 * 48.0))), Value((98.0 + (c2_48070 * (b_48072 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_48071 * (b_48072 ? 39.0 : 43.0))))}; invoke(t95937, NM(49), SITE(62633), t95938, uint32_t(6)); }); });
if ((Jmod(k_48068, 10.0) == 0.0)) {
(void)({ const Value t95939 = p_48056; ({ const Value t95940[] = {Value(toStr(Value((k_48068 / 10.0)))), Value((98.0 + (c2_48070 * 26.0))), Value(((-22.0) + (s2_48071 * 26.0))), Value(13.0), W9_48059, ({ Obj* t95941 = object(2); copyInto(t95941, SANS3_47206); t95941->put(NM(2433), Value(20.0)); Value{t95941}; })}; invoke(t95939, NM(2582), SITE(62634), t95940, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95942 = p_48056; ({ const Value t95943[] = {TX(3106), Value(98.0), Value(6.0), Value(7.0), TX(5733)}; invoke(t95942, NM(109), SITE(62635), t95943, uint32_t(5)); }); });
(void)f6801(TX(5734), 7.0, (-86.0), 54.0, p_48056);
(void)f6801(TX(5226), 124.0, (-86.0), 30.0, p_48056);
(void)({ const Value t95944 = p_48056; ({ const Value t95945[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5735), TX(5736), Value(1.4)}; invoke(t95944, NM(113), SITE(62636), t95945, uint32_t(8)); }); });
(void)({ const Value t95946 = p_48056; ({ const Value t95947[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5735), TX(5736), Value(1.4)}; invoke(t95946, NM(113), SITE(62637), t95947, uint32_t(8)); }); });
(void)({ const Value t95948 = p_48056; ({ const Value t95949[] = {get(U2_47203, NM(146), SITE(62638)), Value(113.0), Value(66.0), Value(6.0), TX(5737), made(SHAPE(1176), {Value(5.0), Value(18.0)})}; invoke(t95948, NM(109), SITE(62639), t95949, uint32_t(6)); }); });
return undefined;
}
// function 3457
Value w6855(const Call& c) { (void)c;   const Value p_48420 = c.fn->held_()[0];  const Value t96782 = listOf(c[0]); Value c2_48436 = element(t96782, 0.0); Value on13_48437 = element(t96782, 1.0); Value i_48438 = c[1]; 
return ({ const Value t96783 = p_48420; ({ const Value t96784[] = {Value((-3.4)), Value(((-52.0) + (num(i_48438) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_48437) ? c2_48436 : TX(5381))}; invoke(t96783, NM(113), SITE(63116), t96784, uint32_t(6)); }); });
}
// back 4956
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value p_49090 = c[0]; Value S37_49091 = c[1]; 
Value x_49092 = get(p_49090, NM(7), SITE(63899));
(void)({ const Value t97971 = p_49090; ({ const Value t97972[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t97973 = p_49090; ({ const Value t97974[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5263), TX(5907), TX(5255), TX(5340)}; invoke(t97973, NM(618), SITE(63900), t97974, uint32_t(8)); }); })}; invoke(t97971, NM(113), SITE(63901), t97972, uint32_t(6)); }); });
(void)({ const Value t97975 = p_49090; ({ const Value t97976[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t97977 = p_49090; ({ const Value t97978[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(483), TX(5908), TX(5422)}; invoke(t97977, NM(618), SITE(63902), t97978, uint32_t(7)); }); }), TX(5255)}; invoke(t97975, NM(113), SITE(63903), t97976, uint32_t(7)); }); });
(void)({ const Value t97979 = p_49090; ({ const Value t97980[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t97979, NM(2594), SITE(63904), t97980, uint32_t(4)); }); });
(void)({ const Value t97981 = p_49090; ({ const Value t97982[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t97981, NM(2594), SITE(63905), t97982, uint32_t(4)); }); });
(void)({ const Value t97983 = p_49090; ({ const Value t97984[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t97985 = p_49090; ({ const Value t97986[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t97985, NM(601), SITE(63906), t97986, uint32_t(3)); }); })}; invoke(t97983, NM(262), SITE(63907), t97984, uint32_t(4)); }); });
(void)({ const Value t97987 = p_49090; ({ const Value t97988[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1777)}; invoke(t97987, NM(48), SITE(63908), t97988, uint32_t(5)); }); });
(void)({ const Value t97989 = p_49090; ({ const Value t97990[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5527)}; invoke(t97989, NM(262), SITE(63909), t97990, uint32_t(4)); }); });
(void)({ const Value t97991 = p_49090; ({ const Value t97992[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5909)}; invoke(t97991, NM(262), SITE(63910), t97992, uint32_t(4)); }); });
(void)({ const Value t97993 = p_49090; ({ const Value t97994[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5910), ({ const Value t97995 = p_49090; ({ const Value t97996[] = {S37_49091, Value(0.0)}; invoke(t97995, NM(1425), SITE(63911), t97996, uint32_t(2)); }); }), ({ const Value t97997 = p_49090; ({ const Value t97998[] = {S37_49091, get(S37_49091, NM(251), SITE(63912))}; invoke(t97997, NM(1425), SITE(63913), t97998, uint32_t(2)); }); })}; invoke(t97993, NM(48), SITE(63914), t97994, uint32_t(7)); }); });
(void)({ const Value t97999 = p_49090; ({ const Value t98000[] = {S37_49091, Value(62.0), made(SHAPE(1206), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(291), TX(291), TX(5911)}), TX(5427)})}; invoke(t97999, NM(2583), SITE(63915), t98000, uint32_t(3)); }); });
(void)({ const Value t98001 = p_49090; ({ const Value t98002[] = {S37_49091, get(S37_49091, NM(24), SITE(63916)), get(S37_49091, NM(251), SITE(63917)), Value(65.0), Value(5.0), TX(5427)}; invoke(t98001, NM(1047), SITE(63918), t98002, uint32_t(6)); }); });
(void)({ const Value t98003 = p_49090; ({ const Value t98004[] = {S37_49091, Value(41.0), Value(16.5), TX(383), made(SHAPE(1163), {({ Obj* t98005 = object(3); copyInto(t98005, G.BOLD_162); t98005->put(NM(4), Value(0.56)); t98005->put(NM(153), Value(0.19)); Value{t98005}; }), TX(5912)})}; invoke(t98003, NM(2584), SITE(63919), t98004, uint32_t(5)); }); });
(void)({ const Value t98006 = p_49090; ({ const Value t98007[] = {add(TX(5517), get(S37_49091, NM(2585), SITE(63920))), Value(0.0), Value(29.0), Value(8.0), TX(5877), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98006, NM(109), SITE(63921), t98007, uint32_t(6)); }); });
(void)({ const Value t98008 = p_49090; ({ const Value t98009[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t98010 = p_49090; ({ const Value t98011[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t98010, NM(1758), SITE(63922), t98011, uint32_t(3)); }); }), TX(5255)}; invoke(t98008, NM(307), SITE(63923), t98009, uint32_t(4)); }); });
(void)({ const Value t98012 = p_49090; ({ const Value t98013[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5263), TX(477)}; invoke(t98012, NM(299), SITE(63924), t98013, uint32_t(7)); }); });
(void)({ const Value t98014 = p_49090; ({ const Value t98015[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5263), TX(477)}; invoke(t98014, NM(299), SITE(63925), t98015, uint32_t(7)); }); });
return undefined;
}
// back 5850
Value w7034(const Call& c) { (void)c; Value self = c.self;    Value p_49434 = c[0]; Value S37_49435 = c[1]; 
(void)({ const Value t99341 = p_49434; ({ const Value t99342[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(565), TX(5932), Value(1.6)}; invoke(t99341, NM(307), SITE(64757), t99342, uint32_t(5)); }); });
(void)({ const Value t99343 = p_49434; ({ const Value t99344[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5586), TX(6082)}; invoke(t99343, NM(307), SITE(64758), t99344, uint32_t(4)); }); });
for (Walk t99345(listed({Value((-1.0)), Value(1.0)})); t99345.next();) { Value m3_49437 = t99345.now();
{
(void)({ const Value t99346 = self; ({ const Value t99347[] = {p_49434, m3_49437, Value(0.0), Value(1.0), TX(6183)}; invoke(t99346, NM(662), SITE(64759), t99347, uint32_t(5)); }); });
(void)({ const Value t99348 = self; ({ const Value t99349[] = {p_49434, m3_49437, Value(({ Value t99350 = get(S37_49435, NM(24), SITE(64760)); (num(t99350) / num(get(S37_49435, NM(251), SITE(64761)))); })), Value(1.0), TX(6184)}; invoke(t99348, NM(662), SITE(64762), t99349, uint32_t(5)); }); });
}
}
double st4_49436 = ({ Value t99353 = get(S37_49435, NM(2605), SITE(64763)); (num(t99353) * ((({ Value t99352 = get(S37_49435, NM(251), SITE(64768)); (num(t99352) / num(get(S37_49435, NM(2605), SITE(64769)))); }) > 9.0) ? (less(get(p_49434, NM(164), SITE(64764)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t99351 = get(S37_49435, NM(251), SITE(64765)); (num(t99351) / num(get(S37_49435, NM(2605), SITE(64766)))); }) > 6.0) && less(get(p_49434, NM(164), SITE(64767)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_49438 = 0.0;
for (; ({ double t99355 = v_49438; less(Value(t99355), get(S37_49435, NM(251), SITE(64770)), 2); }); (void)(v_49438 = (v_49438 + st4_49436))) {
{
double f3_49439 = ({ double t99356 = v_49438; (t99356 / num(get(S37_49435, NM(251), SITE(64771)))); }); const Value t99359 = listOf(({ const Value t99357 = self; ({ const Value t99358[] = {Value(f3_49439), Value(1.0)}; invoke(t99357, NM(54), SITE(64772), t99358, uint32_t(2)); }); })); Value a2_49440 = element(t99359, 0.0); Value b_49441 = element(t99359, 1.0); Value z_49442 = (({ double t99360 = v_49438; less(Value(t99360), get(S37_49435, NM(24), SITE(64773)), 3); }) ? TX(391) : TX(383));
(void)({ const Value t99361 = p_49434; ({ const Value t99362[] = {Value(toStr(Value(({ double t99363 = v_49438; (t99363 / num(get(S37_49435, NM(2585), SITE(64774)))); })))), ((f3_49439 < 0.4) ? Value((num(a2_49440) - 9.0)) : a2_49440), ((f3_49439 < 0.4) ? add(b_49441, Value(((f3_49439 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49441) - 9.5))), Value((9.6 + (f3_49439 * 2.0))), z_49442, made(SHAPE(1180), {Value(700.0)})}; invoke(t99361, NM(39), SITE(64775), t99362, uint32_t(6)); }); });
(void)({ const Value t99364 = p_49434; ({ const Value t99365[] = {Value(toStr(Value(({ double t99366 = v_49438; (t99366 / num(get(S37_49435, NM(2585), SITE(64776)))); })))), Value(((f3_49439 < 0.4) ? (9.0 - num(a2_49440)) : (-num(a2_49440)))), ((f3_49439 < 0.4) ? add(b_49441, Value(((f3_49439 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49441) - 9.5))), Value((9.6 + (f3_49439 * 2.0))), z_49442, made(SHAPE(1180), {Value(700.0)})}; invoke(t99364, NM(39), SITE(64777), t99365, uint32_t(6)); }); });
}
} }
(void)({ const Value t99367 = p_49434; ({ const Value t99368[] = {add(add(TX(5270), get(S37_49435, NM(2585), SITE(64778))), TX(6185)), Value(0.0), Value((-70.0)), Value(7.6), TX(6186)}; invoke(t99367, NM(109), SITE(64779), t99368, uint32_t(5)); }); });
for (Walk t99369(listed({listed({Value((-1.0)), TX(238)}), listed({Value(1.0), TX(5713)})})); t99369.next();) { const Value t99370 = listOf(t99369.now()); Value q2_49443 = element(t99370, 0.0); Value n3_49444 = element(t99370, 1.0);
(void)({ const Value t99371 = p_49434; ({ const Value t99372[] = {n3_49444, Value((num(q2_49443) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_49434, NM(164), SITE(64780)))))), TX(6186)}; invoke(t99371, NM(407), SITE(64781), t99372, uint32_t(5)); }); });
}
return undefined;
}
// back 6305
Value w7082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49660 = c[0]; Value S37_49661 = c[1]; Value D10_49662 = c[2]; 
(void)({ const Value t100007 = p_49660; ({ const Value t100008[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6293), TX(6294), Value(1.4)}; invoke(t100007, NM(307), SITE(65189), t100008, uint32_t(5)); }); });
(void)({ const Value t100009 = p_49660; ({ const Value t100010[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6295), TX(6296)}; invoke(t100009, NM(113), SITE(65190), t100010, uint32_t(7)); }); });
(void)({ const Value t100011 = p_49660; ({ const Value t100012[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t100013 = p_49660; ({ const Value t100014[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6297), TX(6298)}; invoke(t100013, NM(618), SITE(65191), t100014, uint32_t(6)); }); }), TX(4125)}; invoke(t100011, NM(307), SITE(65192), t100012, uint32_t(4)); }); });
(void)({ const Value t100015 = get(p_49660, NM(7), SITE(65193)); invoke(t100015, NM(35), SITE(65194), nullptr, uint32_t(0)); });
(void)({ const Value t100016 = get(p_49660, NM(7), SITE(65195)); invoke(t100016, NM(317), SITE(65196), nullptr, uint32_t(0)); });
for (Walk t100017(listed({Value((-1.0)), Value(1.0)})); t100017.next();) { Value m3_49665 = t100017.now();
(void)({ const Value t100018 = p_49660; ({ const Value t100019[] = {TX(6299), Value(1.4), Value((num(m3_49665) * 12.0)), Value((-32.0)), Value((num(m3_49665) * 66.0)), Value(92.0)}; invoke(t100018, NM(49), SITE(65197), t100019, uint32_t(6)); }); });
}
(void)({ const Value t100020 = p_49660; ({ const Value t100021[] = {TX(6300), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t100020, NM(49), SITE(65198), t100021, uint32_t(6)); }); });
(void)({ const Value t100022 = get(p_49660, NM(7), SITE(65199)); invoke(t100022, NM(40), SITE(65200), nullptr, uint32_t(0)); });
(void)({ const Value t100023[] = {Value(26.0), Value(function(w7083, "", 2, {p_49660, S37_49661, self}, 2))}; call(G.rowOf_167, undefined, t100023, uint32_t(2)); });
(void)({ const Value t100024[] = {Value(14.0), Value(function(w7084, "", 2, {p_49660, self}, 2))}; call(G.rowOf_167, undefined, t100024, uint32_t(2)); });
double n3_49663 = ({ Value t100025 = get(S37_49661, NM(251), SITE(65201)); (num(t100025) / num(get(S37_49661, NM(2605), SITE(65202)))); }); double e_49664 = Jmax(num(({ const Value t100026 = p_49660; ({ const Value t100027[] = {S37_49661, Value((108.0 / n3_49663)), Value(9.0), Value(0.75)}; invoke(t100026, NM(331), SITE(65203), t100027, uint32_t(4)); }); })), 1.0);
{ double i_49670 = 0.0;
for (; (i_49670 <= n3_49663); (void)(i_49670 = (i_49670 + e_49664))) {
(void)({ const Value t100029 = p_49660; ({ const Value t100030[] = {Value(({ double t100032 = ({ double t100031 = i_49670; (t100031 * num(get(S37_49661, NM(2605), SITE(65204)))); }); (t100032 / num(get(S37_49661, NM(2585), SITE(65205)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_49670 / n3_49663)))) - 13.0)), Value((79.0 - (98.0 * (i_49670 / n3_49663)))), Value(9.0), (({ double t100034 = ({ double t100033 = i_49670; (t100033 * num(get(S37_49661, NM(2605), SITE(65206)))); }); less(Value(t100034), get(S37_49661, NM(24), SITE(65207)), 3); }) ? TX(6301) : TX(6302)), ({ Obj* t100035 = object(2); copyInto(t100035, G.SQUARE_161); t100035->put(NM(301), Value(1.0)); Value{t100035}; })}; invoke(t100029, NM(2582), SITE(65208), t100030, uint32_t(6)); }); });
} }
(void)({ const Value t100036 = p_49660; ({ const Value t100037[] = {({ const Value t100038[] = {D10_49662}; call(G.two_152, undefined, t100038, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6303), made(SHAPE(1166), {Value(32.0)})}; invoke(t100036, NM(109), SITE(65209), t100037, uint32_t(6)); }); });
return undefined;
}
// function 6378
Value w7092(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49702 = c.fn->held_()[0]; const Value S37_49703 = c.fn->held_()[1];  Value i_49707 = c[0]; Value f3_49708 = c[1]; 
return ({ const Value t100132 = self; ({ const Value t100133[] = {p_49702, f3_49708, (({ double t100134 = (num(f3_49708) * num(get(S37_49703, NM(251), SITE(65272)))); less(Value(t100134), get(S37_49703, NM(24), SITE(65273)), 3); }) ? TX(6322) : TX(6323))}; invoke(t100132, NM(1639), SITE(65274), t100133, uint32_t(3)); }); });
}
// pos 6445
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49741 = c[0]; Value r_49742 = c[1]; 
Value f3_49743 = ({ const Value t100214[] = {Value((num(r_49742) / num(get(S37_49741, NM(251), SITE(65331)))))}; call(G.clamp2_128, undefined, t100214, uint32_t(1)); });
return listed({({ const Value t100215 = self; ({ const Value t100216[] = {f3_49743}; invoke(t100215, NM(114), SITE(65332), t100216, uint32_t(1)); }); }), Value((num(({ const Value t100217 = self; ({ const Value t100218[] = {f3_49743}; invoke(t100217, NM(562), SITE(65333), t100218, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// live 6449
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49744 = c[0]; Value S37_49745 = c[1]; Value D10_49746 = c[2]; Value v_49747 = c[3]; 
(void)({ const Value t100219[] = {Value(36.0), Value(function(w7106, "", 2, {v_49747, S37_49745, p_49744, self}, 2))}; call(G.rowOf_167, undefined, t100219, uint32_t(2)); });
(void)({ const Value t100220 = p_49744; ({ const Value t100221[] = {get(v_49747, NM(1045), SITE(65334)), Value(88.0), Value((-46.0)), Value(44.0), TX(6336), TX(6337), made(SHAPE(1167), {Value(3.0), Value(84.0)})}; invoke(t100220, NM(2589), SITE(65335), t100221, uint32_t(7)); }); });
(void)({ const Value t100222 = p_49744; ({ const Value t100223[] = {get(v_49747, NM(2590), SITE(65336)), Value(90.0), Value((-10.0)), Value(9.6), TX(6338)}; invoke(t100222, NM(39), SITE(65337), t100223, uint32_t(5)); }); });
(void)({ const Value t100224 = p_49744; ({ const Value t100225[] = {get(v_49747, NM(38), SITE(65338)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t100226 = v_49747; ({ const Value t100227[] = {TX(6339), TX(6340)}; invoke(t100226, NM(269), SITE(65339), t100227, uint32_t(2)); }); }), TX(6335), made(SHAPE(1166), {Value(40.0)})}; invoke(t100224, NM(2589), SITE(65340), t100225, uint32_t(7)); }); });
return undefined;
}
// live 6687
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49855 = c[0]; Value S37_49856 = c[1]; Value D10_49857 = c[2]; Value v_49858 = c[3]; 
Value x_49859 = get(p_49855, NM(7), SITE(65578));
(void)({ const Value t100570 = x_49859; invoke(t100570, NM(35), SITE(65579), nullptr, uint32_t(0)); });
(void)({ const Value t100571 = x_49859; invoke(t100571, NM(180), SITE(65580), nullptr, uint32_t(0)); });
(void)({ const Value t100572 = x_49859; ({ const Value t100573[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_127)}; invoke(t100572, NM(196), SITE(65581), t100573, uint32_t(5)); }); });
(void)({ const Value t100574 = x_49859; invoke(t100574, NM(317), SITE(65582), nullptr, uint32_t(0)); });
(void)({ const Value t100575 = p_49855; ({ const Value t100576[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t100577 = p_49855; ({ const Value t100578[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5425), TX(6393), TX(6394), TX(6393), TX(5425)}; invoke(t100577, NM(618), SITE(65583), t100578, uint32_t(9)); }); })}; invoke(t100575, NM(245), SITE(65584), t100576, uint32_t(5)); }); });
{ double q2_49861 = 0.0;
for (; ({ double t100581 = q2_49861; less(Value(t100581), add(get(S37_49856, NM(251), SITE(65586)), Value(1.0)), 2); }); (void)(q2_49861 = ({ double t100579 = q2_49861; (t100579 + (num(get(S37_49856, NM(2605), SITE(65585))) / 10.0)); }))) {
{
const Value t100584 = listOf(({ const Value t100582 = self; ({ const Value t100583[] = {S37_49856, Value(q2_49861), get(v_49858, NM(0), SITE(65587))}; invoke(t100582, NM(794), SITE(65588), t100583, uint32_t(3)); }); })); Value a2_49862 = element(t100584, 0.0); Value px3_49863 = element(t100584, 1.0);
if ((std::fabs(num(a2_49862)) > 1.45)) {
continue;
}
double c2_49864 = std::cos(num(a2_49862)); double i_49865 = Jround(({ double t100585 = q2_49861; (t100585 / (num(get(S37_49856, NM(2605), SITE(65589))) / 10.0)); })); bool red_49866 = ({ double t100586 = q2_49861; (t100586 >= (num(get(S37_49856, NM(24), SITE(65590))) - 1.0)); }); double h4_49867 = ((Jmod(i_49865, 10.0) == 0.0) ? 14.0 : ((Jmod(i_49865, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t100587 = p_49855; ({ const Value t100588[] = {Value((num(px3_49863) - (1.2 * c2_49864))), Value((-34.0)), Value((2.4 * c2_49864)), Value(h4_49867), (red_49866 ? TX(5363) : TX(6395))}; invoke(t100587, NM(245), SITE(65591), t100588, uint32_t(5)); }); });
if ((Jmod(i_49865, 10.0) == 0.0)) {
{
(void)({ const Value t100589 = x_49859; invoke(t100589, NM(35), SITE(65592), nullptr, uint32_t(0)); });
(void)({ const Value t100590 = x_49859; ({ const Value t100591[] = {px3_49863, Value(7.0)}; invoke(t100590, NM(201), SITE(65593), t100591, uint32_t(2)); }); });
(void)({ const Value t100592 = x_49859; ({ const Value t100593[] = {Value((Jmax(0.25, c2_49864) * (1.0 + (0.12 * c2_49864)))), Value((1.0 + (0.12 * c2_49864)))}; invoke(t100592, NM(176), SITE(65594), t100593, uint32_t(2)); }); });
(void)({ const Value t100594 = p_49855; ({ const Value t100595[] = {Value(({ double t100596 = q2_49861; (t100596 / num(get(S37_49856, NM(2585), SITE(65595)))); })), Value(0.0), Value(0.0), Value(30.0), (red_49866 ? TX(5363) : TX(6395)), ({ Obj* t100597 = object(2); copyInto(t100597, G.AIR2_163); t100597->put(NM(2433), Value(44.0)); Value{t100597}; })}; invoke(t100594, NM(2582), SITE(65596), t100595, uint32_t(6)); }); });
(void)({ const Value t100598 = x_49859; invoke(t100598, NM(40), SITE(65597), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_49860 = ({ const Value t100599 = x_49859; ({ const Value t100600[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t100599, NM(44), SITE(65598), t100600, uint32_t(6)); }); });
(void)({ const Value t100601 = g_49860; ({ const Value t100602[] = {Value(0.0), TX(6396)}; invoke(t100601, NM(45), SITE(65599), t100602, uint32_t(2)); }); });
(void)({ const Value t100603 = g_49860; ({ const Value t100604[] = {Value(0.45), TX(6397)}; invoke(t100603, NM(45), SITE(65600), t100604, uint32_t(2)); }); });
(void)({ const Value t100605 = g_49860; ({ const Value t100606[] = {Value(1.0), TX(4181)}; invoke(t100605, NM(45), SITE(65601), t100606, uint32_t(2)); }); });
(void)({ const Value t100607 = g_49860; set(x_49859, NM(27), t100607, SITE(65602)); t100607; });
(void)({ const Value t100608 = x_49859; ({ const Value t100609[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t100608, NM(46), SITE(65603), t100609, uint32_t(4)); }); });
(void)({ const Value t100610 = x_49859; invoke(t100610, NM(40), SITE(65604), nullptr, uint32_t(0)); });
(void)({ const Value t100611 = p_49855; ({ const Value t100612[] = {TX(5298), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t100611, NM(49), SITE(65605), t100612, uint32_t(6)); }); });
(void)({ const Value t100613 = p_49855; ({ const Value t100614[] = {TX(5298), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t100613, NM(49), SITE(65606), t100614, uint32_t(6)); }); });
(void)({ const Value t100615 = p_49855; ({ const Value t100616[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5581)}; invoke(t100615, NM(113), SITE(65607), t100616, uint32_t(6)); }); });
(void)({ const Value t100617 = p_49855; ({ const Value t100618[] = {get(v_49858, NM(1045), SITE(65608)), Value(66.0), Value((-17.0)), Value(20.0), TX(6395), ({ Obj* t100619 = object(2); copyInto(t100619, G.AIR2_163); t100619->put(NM(2433), Value(50.0)); Value{t100619}; })}; invoke(t100617, NM(2582), SITE(65609), t100618, uint32_t(6)); }); });
(void)({ const Value t100620 = p_49855; ({ const Value t100621[] = {get(v_49858, NM(2590), SITE(65610)), Value(66.0), Value(6.0), Value(8.4), TX(6392), made(SHAPE(1166), {Value(40.0)})}; invoke(t100620, NM(39), SITE(65611), t100621, uint32_t(6)); }); });
(void)({ const Value t100622 = p_49855; ({ const Value t100623[] = {get(v_49858, NM(38), SITE(65612)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t100624 = v_49858; ({ const Value t100625[] = {TX(6398), TX(6399)}; invoke(t100624, NM(269), SITE(65613), t100625, uint32_t(2)); }); }), ({ Obj* t100626 = object(1); copyInto(t100626, G.AIR2_163); Value{t100626}; })}; invoke(t100622, NM(2582), SITE(65614), t100623, uint32_t(6)); }); });
return undefined;
}
// function 7164
Value w7168(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_50098 = c.fn->held_()[0]; const Value at15_50104 = c.fn->held_()[1]; const double y_50102 = num(c.fn->held_()[2]); const double w_50100 = num(c.fn->held_()[3]);  const Value t101229 = listOf(c[0]); Value name_50105 = element(t101229, 0.0); Value v_50106 = element(t101229, 1.0); Value i_50107 = c[1]; 
if (less(v_50106, Value(99.5), 0)) {
(void)({ const Value t101230 = self; ({ const Value t101231[] = {x_50098, name_50105, element(at15_50104, i_50107), Value(y_50102), Value(w_50100), v_50106}; invoke(t101230, NM(156), SITE(66284), t101231, uint32_t(6)); }); });
}
return undefined;
}
// S 7370
Value w7202(const Call& c) { (void)c;     Value k_50237 = c[0]; Value x_50238 = c[1]; Value y_50239 = c[2]; Value r_50240 = c[3]; Value o_50241 = c[4]; 
return ({ Obj* t101473 = object(5); t101473->put(NM(164), k_50237); t101473->put(NM(7), x_50238); t101473->put(NM(8), y_50239); t101473->put(NM(158), r_50240); copyInto(t101473, o_50241); Value{t101473}; });
}
// function 7430
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50295 = c[0]; 
return ({ Value t101543 = G.SAYS_214; element(t101543, get(c2_50295, NM(164), SITE(66582))); });
}
// function 8093
Value w7286(const Call& c) { (void)c;     Value c2_50581 = c[0]; 
return listed({get(c2_50581, NM(7), SITE(67197)), get(c2_50581, NM(271), SITE(67198)), get(c2_50581, NM(158), SITE(67199)), ({ const Value t102197 = ({ const Value t102196 = get(c2_50581, NM(146), SITE(67200)); truthy(t102196) ? t102196 : ({ Value t102194; t102194 = ({ const Value t102195 = get(c2_50581, NM(2630), SITE(67201)); if (t102195.none()) goto L102193; element(t102195, 0.0); }); L102193: t102194; }); }); truthy(t102197) ? t102197 : get(c2_50581, NM(269), SITE(67202)); })});
}
// taper 9013
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51079 = c[0]; Value b_51080 = c[1]; 
return Value(((({ Value t103485 = ({ const Value t103481 = G.WIDE3_285; ({ const Value t103482[] = {a2_51079}; invoke(t103481, NM(58), SITE(68364), t103482, uint32_t(1)); }); }); !equal(t103485, ({ const Value t103483 = G.WIDE3_285; ({ const Value t103484[] = {b_51080}; invoke(t103483, NM(58), SITE(68365), t103484, uint32_t(1)); }); })); }) || (equal(a2_51079, TX(6549)) || equal(b_51080, TX(6549)))) ? 130.0 : 75.0));
}
// th 9665
Value w7461(const Call& c) { (void)c;     Value p_51509 = c[0]; 
return ({ const Value t104282 = Value((num(p_51509) * 20.9)); ({ const Value t104283[] = {Value(2.0)}; invoke(t104282, NM(195), SITE(69001), t104283, uint32_t(1)); }); });
}
// workOf 10832
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value name_51747 = c[0]; Value sh3_51748 = c[1]; 
Value w_51749 = ({ const Value t104595 = G.store_441; ({ const Value t104596[] = {sh3_51748}; invoke(t104595, NM(197), SITE(69220), t104596, uint32_t(1)); }); });
if (({ Value t104597 = w_51749; equal(t104597, ({ 0.0; undefined; })); })) {
{
double s2_51750 = 0.0;
Value l_51751 = (truthy(get(sh3_51748, NM(229), SITE(69223))) ? ({ const Value t104598 = get(sh3_51748, NM(229), SITE(69221)); ({ const Value t104599[] = {Value((-1.0))}; invoke(t104598, NM(54), SITE(69222), t104599, uint32_t(1)); }); }) : sh3_51748);
for (Walk t104600(l_51751); t104600.next();) { Value p_51752 = t104600.now();
(void)(s2_51750 = Jmod(({ double t104602 = ({ double t104601 = (s2_51750 * 31.0); (t104601 + std::fabs(double(i32((num(element(p_51752, 0.0)) * 997.0)) | i32(0.0)))); }); (t104602 + double(i32((num(element(p_51752, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t104603 = G.store_441; ({ const Value t104604[] = {sh3_51748, (w_51749 = ({ Value t104607 = ({ const Value t104605 = name_51747; ({ const Value t104606[] = {regex(TX(6561), ""), TX(2)}; invoke(t104605, NM(1573), SITE(69224), t104606, uint32_t(2)); }); }); f88(t104607, sh3_51748, s2_51750); }))}; invoke(t104603, NM(200), SITE(69225), t104604, uint32_t(2)); }); });
}
}
return w_51749;
}
// partOf 11812
Value w7578(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51881 = c[0]; Value b_51882 = c[1]; Value d_51883 = c[2]; Value e_51884 = c[3]; Value f3_51885 = c[4]; 
if (!truthy(G.c_474)) {
return call(f3_51885, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_474, NM(339), SITE(69354)), Value(true))) {
{
Value o_51887 = G.c_474; Value was2_51888 = listed({get(o_51887, NM(2722), SITE(69355)), get(o_51887, NM(2723), SITE(69356)), get(o_51887, NM(2724), SITE(69357)), get(o_51887, NM(2725), SITE(69358))});
(void)({ const Value t104788 = a2_51881; set(o_51887, NM(2722), t104788, SITE(69359)); t104788; });
(void)({ const Value t104789 = b_51882; set(o_51887, NM(2723), t104789, SITE(69360)); t104789; });
(void)({ const Value t104790 = d_51883; set(o_51887, NM(2724), t104790, SITE(69361)); t104790; });
(void)({ const Value t104791 = e_51884; set(o_51887, NM(2725), t104791, SITE(69362)); t104791; });
(void)call(f3_51885, undefined, nullptr, uint32_t(0));
(void)({ const Value t104792 = was2_51888; const Value t104793 = listOf(t104792); ({ const Value t104794 = element(t104793, 0.0); set(o_51887, NM(2722), t104794, SITE(69363)); t104794; }); ({ const Value t104795 = element(t104793, 1.0); set(o_51887, NM(2723), t104795, SITE(69364)); t104795; }); ({ const Value t104796 = element(t104793, 2.0); set(o_51887, NM(2724), t104796, SITE(69365)); t104796; }); ({ const Value t104797 = element(t104793, 3.0); set(o_51887, NM(2725), t104797, SITE(69366)); t104797; }); t104792; });
return undefined;
}
}
Value was_51886 = listed({G.x0_475, G.y0_476, G.x1_477, G.y1_478});
(void)(G.x0_475 = a2_51881);
(void)(G.y0_476 = b_51882);
(void)(G.x1_477 = d_51883);
(void)(G.y1_478 = e_51884);
(void)call(f3_51885, undefined, nullptr, uint32_t(0));
(void)({ const Value t104798 = was_51886; const Value t104799 = listOf(t104798); G.x0_475 = element(t104799, 0.0); G.y0_476 = element(t104799, 1.0); G.x1_477 = element(t104799, 2.0); G.y1_478 = element(t104799, 3.0); t104798; });
return undefined;
}
// cell 11934
Value w7584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51897 = c[0]; 
Value b_51898 = ({ const Value t104813 = get(self, NM(1648), SITE(69381)); ({ const Value t104814[] = {i_51897}; invoke(t104813, NM(197), SITE(69382), t104814, uint32_t(1)); }); });
if (({ Value t104815 = b_51898; !equal(t104815, ({ 0.0; undefined; })); })) {
return b_51898;
}
Value w_51899 = get(self, NM(4), SITE(69383)); Value sd_51900 = get(w_51899, NM(137), SITE(69384)); Value RG_51902 = get(get(w_51899, NM(79), SITE(69385)), NM(419), SITE(69386));
(void)(b_51898 = null);
{ double t_51904 = 0.0;
for (; ((t_51904 < 7.0) && !truthy(b_51898)); (t_51904 = (t_51904 + 1.0))) {
{
double s2_51905 = ({ Value t104819 = ({ Value t104818 = add(i_51897, Value(0.2)); add(t104818, Value((0.6 * num(({ const Value t104817[] = {sd_51900, Value((2620.0 + t_51904)), i_51897}; call(G.hash_260, undefined, t104817, uint32_t(3)); }))))); }); (num(t104819) * G.CELL3_509); }); const Value t104822 = listOf(({ const Value t104820 = w_51899; ({ const Value t104821[] = {Value(s2_51905)}; invoke(t104820, NM(427), SITE(69387), t104821, uint32_t(1)); }); })); Value ka_51906 = element(t104822, 0.0); Value kb_51907 = element(t104822, 1.0); Value u_51908 = element(t104822, 2.0); Value name_51909 = (less(u_51908, Value(0.5), 1) ? kb_51907 : ka_51906); Value T5_51910 = element(get(self, NM(1100), SITE(69388)), name_51909);
if ((!truthy(T5_51910) || ({ Value t104823 = f7585(0.0, sd_51900, i_51897); less(t104823, element(T5_51910, 0.0), 1); }))) {
continue;
}
(void)(b_51898 = ({ const Value t104824 = self; ({ const Value t104825[] = {Value(s2_51905), element(T5_51910, (1.0 + ({ double t104828 = ({ double t104827 = std::floor(({ Value t104826 = f7585(1.0, sd_51900, i_51897); (num(t104826) * (num(lengthOf(T5_51910, SITE(69389))) - 1.0)); })); (t104827 + double(i32(t_51904) >> (u32(1.0) & 31))); }); Jmod(t104828, (num(lengthOf(T5_51910, SITE(69390))) - 1.0)); }))), name_51909, i_51897, Value(t_51904)}; invoke(t104824, NM(578), SITE(69391), t104825, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1648), SITE(69392)), NM(198), SITE(69393)), Value(400.0), 1)) {
(void)({ const Value t104829 = get(self, NM(1648), SITE(69394)); invoke(t104829, NM(199), SITE(69395), nullptr, uint32_t(0)); });
}
(void)({ const Value t104830 = get(self, NM(1648), SITE(69396)); ({ const Value t104831[] = {i_51897, b_51898}; invoke(t104830, NM(200), SITE(69397), t104831, uint32_t(2)); }); });
return b_51898;
}
// clock 12970
Value w7667(const Call& c) { (void)c;     Value P15_52435 = c[0]; Value a2_52436 = c[1]; Value b_52437 = c[2]; Value r_52438 = c[3]; 
(void)({ const Value t106044 = P15_52435; ({ const Value t106045[] = {a2_52436, b_52437, r_52438, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t106044, NM(262), SITE(70289), t106045, uint32_t(4)); }); });
(void)({ const Value t106046 = P15_52435; ({ const Value t106047[] = {listed({listed({listed({a2_52436, b_52437}), listed({a2_52436, add(b_52437, Value((num(r_52438) * 0.7)))})}), listed({listed({a2_52436, b_52437}), listed({add(a2_52436, Value((num(r_52438) * 0.5))), add(b_52437, Value((num(r_52438) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t106046, NM(276), SITE(70290), t106047, uint32_t(3)); }); });
return undefined;
}
// florida 13999
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value i_52942 = c[0]; 
return (equal(get(i_52942, NM(122), SITE(71132)), TX(140)) ? TX(2) : ({ const Value t107419 = ({ const Value t107418[] = {i_52942, listed({listed({TX(6631), G.BAIT_635}), listed({TX(142), G.SEA_636})})}; call(G.second2_639, undefined, t107418, uint32_t(2)); }); truthy(t107419) ? t107419 : TX(2); }));
}
// function 14028
Value w7779(const Call& c) { Globals& G = *now_; (void)c;   const Value k_52964 = c.fn->held_()[0];   
return ({ const Value t107475[] = {element(G.SLABS_606, k_52964), Value(15.7)}; call(G.slabTop_609, undefined, t107475, uint32_t(2)); });
}
// function 14035
Value w7789(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52972 = c.fn->held_()[0];   
return (truthy(get(S37_52972, NM(408), SITE(71174))) ? ({ const Value t107489[] = {S37_52972, Value((num(({ Value t107490 = get(S37_52972, NM(1017), SITE(71171)); add(t107490, get(S37_52972, NM(1018), SITE(71172))); })) / 2.0))}; call(G.slabTop_609, undefined, t107489, uint32_t(2)); }) : ({ const Value t107491[] = {S37_52972, get(S37_52972, NM(1017), SITE(71173))}; call(G.slabTop_609, undefined, t107491, uint32_t(2)); }));
}
// function 14252
Value w7825(const Call& c) { (void)c;     Value x_53151 = c[0]; 
return listed({listed({x_53151, Value(0.0)}), listed({x_53151, Value(16.3)})});
}
// function 16637
Value w7993(const Call& c) { (void)c;     const Value t111196 = listOf(c[0]); Value x_54234 = element(t111196, 0.0); Value y_54235 = element(t111196, 1.0); 
return listed({add(x_54234, Value(0.7)), Value((num(y_54235) - 2.2))});
}
// paddle 17254
Value w8031(const Call& c) { Globals& G = *now_; (void)c;     Value K_54591 = c[0]; Value i_54592 = c[1]; Value T5_54593 = c[2]; 
Value A3_54594 = ({ const Value t112274[] = {K_54591, i_54592, T5_54593, Value(4.0), Value(520.0)}; call(G.afloat_713, undefined, t112274, uint32_t(5)); });
if (!truthy(A3_54594)) {
return undefined;
}
Value P15_54595 = ({ Value t112275 = get(A3_54594, NM(562), SITE(74390)); f139(K_54591, t112275, made(SHAPE(231), {get(A3_54594, NM(145), SITE(74391))})); });
(void)({ const Value t112276[] = {K_54591, P15_54595, Value((-31.0)), Value(34.0)}; call(G.wake2_712, undefined, t112276, uint32_t(4)); });
(void)({ const Value t112277 = P15_54595; ({ const Value t112278[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t112277, NM(275), SITE(74392), t112278, uint32_t(2)); }); });
(void)({ const Value t112279 = P15_54595; ({ const Value t112280[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_54594, NM(265), SITE(74393))))))}; invoke(t112279, NM(276), SITE(74394), t112280, uint32_t(3)); }); });
(void)({ const Value t112281 = P15_54595; ({ const Value t112282[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t112281, NM(113), SITE(74395), t112282, uint32_t(5)); }); });
(void)({ const Value t112283 = P15_54595; ({ const Value t112284[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_54592, NM(137), SITE(74396)), made(SHAPE(455), {Value(1.0)})}; invoke(t112283, NM(284), SITE(74397), t112284, uint32_t(10)); }); });
(void)({ const Value t112285 = P15_54595; ({ const Value t112286[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t112285, NM(113), SITE(74398), t112286, uint32_t(5)); }); });
(void)({ const Value t112287 = P15_54595; ({ const Value t112288[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_54595, NM(269), SITE(74399)), Value(0.8)}; invoke(t112287, NM(276), SITE(74400), t112288, uint32_t(3)); }); });
(void)({ const Value t112289 = P15_54595; ({ const Value t112290[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t112289, NM(275), SITE(74401), t112290, uint32_t(2)); }); });
(void)({ const Value t112291 = P15_54595; ({ const Value t112292[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t112291, NM(275), SITE(74402), t112292, uint32_t(2)); }); });
Value l_54596 = Value(array());
{ double e_54597 = 0.0;
for (; (e_54597 < 7.0); (e_54597 = (e_54597 + 1.0))) {
{
double u_54598 = ((e_54597 / 6.0) * M_PI);
(void)({ const Value t112294 = l_54596; ({ const Value t112295[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_54598) * 4.2))), Value((1.2 + (std::sin(u_54598) * 3.6)))})})}; invoke(t112294, NM(2), SITE(74403), t112295, uint32_t(1)); }); });
}
} }
(void)({ const Value t112296 = P15_54595; ({ const Value t112297[] = {l_54596, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t112296, NM(276), SITE(74404), t112297, uint32_t(3)); }); });
(void)({ const Value t112298 = P15_54595; ({ const Value t112299[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t112298, NM(113), SITE(74405), t112299, uint32_t(5)); }); });
(void)({ const Value t112300 = P15_54595; ({ const Value t112301[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t112300, NM(113), SITE(74406), t112301, uint32_t(5)); }); });
(void)({ const Value t112302 = P15_54595; ({ const Value t112303[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t112302, NM(113), SITE(74407), t112303, uint32_t(6)); }); });
(void)({ const Value t112304 = P15_54595; ({ const Value t112305[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t112304, NM(290), SITE(74408), t112305, uint32_t(8)); }); });
{ double e_54599 = 0.0;
for (; (e_54599 < 13.0); (e_54599 = (e_54599 + 1.0))) {
if (((less(({ const Value t112307 = T5_54593; ({ const Value t112308[] = {Value(5.0), Value(e_54599)}; invoke(t112307, NM(158), SITE(74409), t112308, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_54591, NM(151), SITE(74410)), NM(134), SITE(74411)), Value(0.1), 0)) && less(get(get(K_54591, NM(192), SITE(74412)), NM(378), SITE(74413)), Value((-3.0)), 1))) {
(void)({ const Value t112309 = P15_54595; ({ const Value t112310[] = {Value(((-23.0) + (e_54599 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t112311 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112311, Jmod(e_54599, 4.0)); }), Value(false)}; invoke(t112309, NM(113), SITE(74414), t112310, uint32_t(6)); }); });
}
} }
(void)({ const Value t112312 = P15_54595; ({ const Value t112313[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_54595, NM(269), SITE(74415)), Value(0.8)}; invoke(t112312, NM(276), SITE(74416), t112313, uint32_t(3)); }); });
(void)({ const Value t112314[] = {K_54591, P15_54595, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_471, undefined, t112314, uint32_t(5)); });
return undefined;
}
// merlons 17651
Value f8059(double a2_54821, double b_54822, double w_54823, Value q2_54824, Value P15_54813, Value T5_54807, double g_54808) { 
{ double e_54825 = 0.0;
for (; (e_54825 <= std::floor(((w_54823 / 2.4) - 0.5))); (e_54825 = (e_54825 + 1.0))) {
(void)({ const Value t113126 = P15_54813; ({ const Value t113127[] = {Value(((a2_54821 + (e_54825 * 2.4)) + 0.2)), Value((b_54822 - 0.1)), Value(1.3), Value(1.5), q2_54824, Value(((num(get(T5_54807, NM(265), SITE(74911))) * g_54808) > 1.2))}; invoke(t113126, NM(113), SITE(74912), t113127, uint32_t(6)); }); });
} }
return undefined;
}
// shade 18298
Value w8127(const Call& c) { (void)c;     Value sd_55253 = c[0]; Value e_55254 = c[1]; Value n3_55255 = c[2]; 
double v_55257 = f8128(e_55254, sd_55253, n3_55255);
return Value(((v_55257 == f8128(Value((num(e_55254) - 1.0)), sd_55253, n3_55255)) ? Jmod((v_55257 + 1.0), num(n3_55255)) : v_55257));
}
// function 19125
Value w8179(const Call& c) { (void)c;   const Value K_55375 = c.fn->held_()[0]; const Value q2_55376 = c.fn->held_()[1];  Value X2_55382 = c[0]; 
return ({ const Value t114238 = get(K_55375, NM(79), SITE(75613)); ({ const Value t114239[] = {X2_55382, get(q2_55376, NM(139), SITE(75614))}; invoke(t114238, NM(54), SITE(75615), t114239, uint32_t(2)); }); });
}
// pt 19656
Value f8227(double a2_55706, Value o_55707, Value T5_55694, Value X_55696, Value d_55697, Value K_55692, Value P15_55700) { 
const Value t115086 = listOf(({ const Value t115083 = T5_55694; ({ const Value t115084[] = {Value(({ double t115085 = (num(X_55696) - (num(d_55697) * 3.8)); (t115085 + (a2_55706 * num(d_55697))); }))}; invoke(t115083, NM(54), SITE(76136), t115084, uint32_t(1)); }); })); Value x12_55708 = element(t115086, 0.0); Value y12_55709 = element(t115086, 1.0);
(void)({ const Value t115087 = K_55692; ({ const Value t115088[] = {get(P15_55700, NM(160), SITE(76137)), x12_55708, Value((num(y12_55709) - (0.62 * num(get(T5_55694, NM(265), SITE(76138)))))), get(T5_55694, NM(265), SITE(76139)), ({ Obj* t115089 = object(9); copyInto(t115089, o_55707); t115089->put(NM(92), ({ const Value t115090 = T5_55694; ({ const Value t115091[] = {get(o_55707, NM(160), SITE(76140))}; invoke(t115090, NM(182), SITE(76141), t115091, uint32_t(1)); }); })); t115089->put(NM(98), ({ const Value t115092 = T5_55694; ({ const Value t115093[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t115092, NM(182), SITE(76142), t115093, uint32_t(1)); }); })); t115089->put(NM(90), ({ const Value t115094 = T5_55694; ({ const Value t115095[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t115094, NM(182), SITE(76143), t115095, uint32_t(1)); }); })); t115089->put(NM(105), ({ const Value t115096 = T5_55694; ({ const Value t115097[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115096, NM(182), SITE(76144), t115097, uint32_t(1)); }); })); t115089->put(NM(144), TX(1197)); t115089->put(NM(145), d_55697); t115089->put(NM(49), get(T5_55694, NM(269), SITE(76145))); t115089->put(NM(154), get(K_55692, NM(154), SITE(76146))); Value{t115089}; })}; invoke(t115087, NM(1523), SITE(76147), t115088, uint32_t(5)); }); });
return undefined;
}
// soft2 22468
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56179 = c[0]; Value b_56180 = c[1]; Value v_56181 = c[2]; 
(void)(v_56181 = ({ const Value t116047[] = {Value(({ double t116048 = (num(v_56181) - num(a2_56179)); (t116048 / (num(b_56180) - num(a2_56179))); }))}; call(G.clamp5_889, undefined, t116047, uint32_t(1)); }));
return Value(({ double t116050 = ({ Value t116049 = v_56181; (num(t116049) * num(v_56181)); }); (t116050 * (3.0 - (2.0 * num(v_56181)))); }));
}
// darkRed 23118
Value w8384(const Call& c) { (void)c;     Value b_56370 = c[0]; 
return Value((((less(element(b_56370, 0.0), Value(124.0), 0) && less(element(b_56370, 0.0), Value(34.0), 1)) && ({ Value t116377 = element(b_56370, 0.0); less(t116377, Value((num(element(b_56370, 1.0)) * 1.8)), 1); })) && ({ Value t116378 = element(b_56370, 0.0); less(t116378, Value((num(element(b_56370, 2.0)) * 1.4)), 1); })));
}
// tailAt 26331
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value i_56547 = c[0]; 
if (truthy(element(G.TAILS_978, i_56547))) {
return element(G.TAILS_978, i_56547);
}
Value best2_56548 = null;
for (Walk t116758(({ const Value t116759 = get(element(G.D2_949, i_56547), NM(665), SITE(76982)); ({ const Value t116760[] = {TX(322)}; invoke(t116759, NM(20), SITE(76983), t116760, uint32_t(1)); }); })); t116758.next();) { Value part2_56549 = t116758.now();
{
Value b_56550 = ({ const Value t116767 = ({ const Value t116761 = regex(TX(6860), ""); ({ const Value t116762[] = {part2_56549}; invoke(t116761, NM(231), SITE(76984), t116762, uint32_t(1)); }); }); !truthy(t116767) ? t116767 : ({ const Value t116765 = ({ const Value t116763 = part2_56549; ({ const Value t116764[] = {regex(TX(6861), "g")}; invoke(t116763, NM(598), SITE(76985), t116764, uint32_t(1)); }); }); ({ const Value t116766[] = {global(NM(597), SITE(76986))}; invoke(t116765, NM(16), SITE(76987), t116766, uint32_t(1)); }); }); });
if (truthy(b_56550)) {
{
Value q2_56554 = listed({({ Value t116768 = element(b_56550, 0.0); add(t116768, Value((num(element(b_56550, 2.0)) / 2.0))); }), ({ Value t116769 = element(b_56550, 1.0); add(t116769, Value((num(element(b_56550, 3.0)) / 2.0))); })});
if ((!truthy(best2_56548) || ({ Value t116770 = element(q2_56554, 0.0); less(t116770, element(best2_56548, 0.0), 0); }))) {
(void)(best2_56548 = q2_56554);
}
continue;
}
}
Value n3_56551 = ({ const Value t116774 = ({ const Value t116773 = ({ const Value t116771 = part2_56549; ({ const Value t116772[] = {regex(TX(335), "g")}; invoke(t116771, NM(598), SITE(76988), t116772, uint32_t(1)); }); }); truthy(t116773) ? t116773 : Value(array()); }); ({ const Value t116775[] = {Value(function(w8440, "", 1, {}, 2))}; invoke(t116774, NM(16), SITE(76989), t116775, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_56551, SITE(76990)))) {
continue;
}
double x_56552 = ({ Value t116778 = ({ const Value t116776 = n3_56551; ({ const Value t116777[] = {Value(function(w8441, "", 2, {}, 2)), Value(0.0)}; invoke(t116776, NM(470), SITE(76991), t116777, uint32_t(2)); }); }); (num(t116778) / num(lengthOf(n3_56551, SITE(76992)))); }); double y_56553 = ({ Value t116781 = ({ const Value t116779 = n3_56551; ({ const Value t116780[] = {Value(function(w8442, "", 2, {}, 2)), Value(0.0)}; invoke(t116779, NM(470), SITE(76993), t116780, uint32_t(2)); }); }); (num(t116781) / num(lengthOf(n3_56551, SITE(76994)))); });
if ((!truthy(best2_56548) || less(Value(x_56552), element(best2_56548, 0.0), 0))) {
(void)(best2_56548 = listed({Value(x_56552), Value(y_56553)}));
}
}
}
return ({ Value t116783 = G.TAILS_978; ({ const Value t116782 = best2_56548; put(t116783, i_56547, t116782); t116782; }); });
}
// flash 28920
Value w8525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_56805 = get(self, NM(562), SITE(77440)); Value s2_56806 = get(T5_56805, NM(78), SITE(77441));
(void)({ const double t117397 = Jmin(6.0, num(add(get(self, NM(2266), SITE(77442)), Value(1.0)))); set(self, NM(2266), Value(t117397), SITE(77443)); t117397; });
if (less(get(self, NM(2266), SITE(77444)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t117398 = self; ({ const Value t117399[] = {Value(true)}; invoke(t117398, NM(547), SITE(77445), t117399, uint32_t(1)); }); });
double n3_56807 = 0.0;
for (Walk t117400(get(T5_56805, NM(204), SITE(77446))); t117400.next();) { Value o_56808 = t117400.now();
{
double d_56809 = (num(get(o_56808, NM(78), SITE(77447))) - num(s2_56806));
if (truthy(({ const Value t117406 = ({ const Value t117404 = ({ const Value t117401 = get(o_56808, NM(553), SITE(77448)); truthy(t117401) ? t117401 : get(o_56808, NM(743), SITE(77449)); }); truthy(t117404) ? t117404 : ({ const Value t117402 = G.SILENT_1055; ({ const Value t117403[] = {get(o_56808, NM(164), SITE(77450))}; invoke(t117402, NM(58), SITE(77451), t117403, uint32_t(1)); }); }); }); truthy(t117406) ? t117406 : Value(!truthy((less(get(o_56808, NM(145), SITE(77453)), Value(0.0), 0) ? Value(((d_56809 > 12.0) && (d_56809 < 150.0))) : ({ const Value t117405 = get(o_56808, NM(765), SITE(77452)); !truthy(t117405) ? t117405 : Value((std::fabs(d_56809) < 25.0)); })))); }))) {
continue;
}
if (((n3_56807 < 2.0) && ({ Value t117409 = ({ const Value t117407 = self; invoke(t117407, NM(1305), SITE(77454), nullptr, uint32_t(0)); }); less(t117409, ({ const Value t117408 = get(get(get(self, NM(1191), SITE(77455)), NM(1982), SITE(77456)), NM(983), SITE(77457)); !t117408.none() ? t117408 : Value(0.22); }), 0); }))) {
{
(n3_56807 = (n3_56807 + 1.0));
(void)({ const Value t117410 = get(self, NM(2025), SITE(77458)); ({ const Value t117411[] = {made(SHAPE(1389), {o_56808, Value((0.4 + (0.7 * num(({ const Value t117412 = self; invoke(t117412, NM(1305), SITE(77459), nullptr, uint32_t(0)); }))))), Value(function(w8526, "do", 1, {}, 2))})}; invoke(t117410, NM(2), SITE(77460), t117411, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// policeAt 29208
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value w_56847 = c[0]; Value s2_56848 = c[1]; 
return (equal(get(get(w_56847, NM(79), SITE(77541)), NM(50), SITE(77542)), TX(43)) ? ({ Value t117479 = made(SHAPE(1391), {TX(610), TX(613)}); element(t117479, ({ const Value t117478[] = {w_56847, s2_56848}; call(G.kitAt_1084, undefined, t117478, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// car 29383
Value w8555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56886 = c[0]; 
Value art2_56887 = ({ Value t117588; t117588 = ({ const Value t117589 = get(get(self, NM(562), SITE(77652)), NM(1433), SITE(77653)); if (t117589.none()) goto L117587; get(t117589, NM(1437), SITE(77654)); }); L117587: t117588; });
Value l_56888 = ({ const Value t117590 = get(q2_56886, NM(1431), SITE(77655)); ({ const Value t117591[] = {Value(function(w8556, "", 1, {art2_56887}, 2))}; invoke(t117590, NM(53), SITE(77656), t117591, uint32_t(1)); }); });
return ({ const Value t117592[] = {(truthy(lengthOf(l_56888, SITE(77658))) ? l_56888 : get(q2_56886, NM(1431), SITE(77657))), ({ const Value t117593 = self; invoke(t117593, NM(1305), SITE(77659), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t117592, uint32_t(2)); });
}
// want 32034
Value w8808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58267 = c[0]; Value v_58268 = c[1]; Value st4_58269 = c[2]; Value N8_58270 = c[3]; 
bool moto2_58271 = less(N8_58270, Value(1.0), 1);
if (less(get(self, NM(1089), SITE(81631)), Value((-0.2)), 1)) {
(void)({ const double t121378 = 0.0; set(self, NM(2878), Value(t121378), SITE(81632)); t121378; });
}
(void)({ const double t121379 = 99.0; set(self, NM(2675), Value(t121379), SITE(81633)); t121379; });
(void)({ const Value t121380 = null; set(self, NM(2543), t121380, SITE(81634)); t121380; });
(void)({ const bool t121381 = false; set(self, NM(1090), Value(t121381), SITE(81635)); t121381; });
if (truthy(get(st4_58269, NM(706), SITE(81636)))) {
return Value(0.0);
}
if (truthy(({ const Value t121385 = ({ const Value t121382 = get(get(self, NM(681), SITE(81637)), NM(132), SITE(81638)); !truthy(t121382) ? t121382 : get(get(self, NM(681), SITE(81639)), NM(2834), SITE(81640)); }); !truthy(t121385) ? t121385 : Value(!truthy(({ const Value t121383 = get(self, NM(765), SITE(81641)); ({ const Value t121384[] = {s2_58267}; invoke(t121383, NM(2879), SITE(81642), t121384, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t121386 = false; set(self, NM(115), Value(t121386), SITE(81643)); t121386; });
return ({ const Value t121387 = get(self, NM(681), SITE(81644)); ({ const Value t121388[] = {({ const Value t121389 = get(self, NM(2826), SITE(81645)); truthy(t121389) ? t121389 : Value(0.0); }), s2_58267, v_58268, N8_58270}; invoke(t121387, NM(2384), SITE(81646), t121388, uint32_t(4)); }); });
}
}
if (less(v_58268, Value((-0.3)), 0)) {
{
(void)({ const Value t121393 = ({ const bool t121392 = less(v_58268, Value((-5.0)), 1); !t121392 ? Value(t121392) : ({ const bool t121391 = less(v_58268, add(get(self, NM(698), SITE(81647)), Value(0.002)), 1); t121391 ? Value(t121391) : ({ const Value t121390 = get(self, NM(115), SITE(81648)); !truthy(t121390) ? t121390 : Value(less(v_58268, Value((-1.5)), 1)); }); }); }); set(self, NM(115), t121393, SITE(81649)); t121393; });
if (!truthy(get(self, NM(115), SITE(81650)))) {
return ({ const Value t121394 = get(self, NM(681), SITE(81651)); ({ const Value t121395[] = {({ const Value t121396 = get(self, NM(2826), SITE(81652)); truthy(t121396) ? t121396 : Value(0.0); }), s2_58267, v_58268, N8_58270}; invoke(t121394, NM(2384), SITE(81653), t121395, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t121397 = get(self, NM(2068), SITE(81654)); !truthy(t121397) ? t121397 : Value(!less(get(self, NM(581), SITE(81655)), Value((-0.45)), 0)); }))) {
(void)({ const bool t121398 = false; set(self, NM(115), Value(t121398), SITE(81656)); t121398; });
} else {
if (truthy(({ const bool t121409 = less(v_58268, Value(0.5), 0); t121409 ? Value(t121409) : ({ const Value t121408 = ({ const bool t121401 = less(v_58268, Value(6.0), 0); !t121401 ? Value(t121401) : ({ const Value t121399 = self; ({ const Value t121400[] = {v_58268}; invoke(t121399, NM(1712), SITE(81657), t121400, uint32_t(1)); }); }); }); !truthy(t121408) ? t121408 : ({ const Value t121407 = ({ const Value t121402 = get(self, NM(115), SITE(81658)); truthy(t121402) ? t121402 : Value(less(get(self, NM(1089), SITE(81659)), Value((-1.8)), 0)); }); truthy(t121407) ? t121407 : Value(less(({ const Value t121406 = ({ Value t121405 = ({ const Value t121403 = get(self, NM(2878), SITE(81660)); truthy(t121403) ? t121403 : Value(0.0); }); add(t121405, ({ const Value t121404 = get(self, NM(2826), SITE(81661)); truthy(t121404) ? t121404 : Value(0.0); })); }); set(self, NM(2878), t121406, SITE(81662)); t121406; }), Value(1.3), 1)); }); }); }))) {
(void)({ const Value t121411 = ({ const Value t121410 = get(self, NM(115), SITE(81663)); truthy(t121410) ? t121410 : Value(less(v_58268, Value(5.0), 0)); }); set(self, NM(115), t121411, SITE(81664)); t121411; });
} else {
if (less(v_58268, Value(3.5), 1)) {
(void)({ const bool t121412 = false; set(self, NM(115), Value(t121412), SITE(81665)); t121412; });
}
}
}
}
if (truthy(({ const Value t121415 = get(self, NM(115), SITE(81666)); !truthy(t121415) ? t121415 : Value(!truthy(({ const Value t121413 = get(self, NM(765), SITE(81667)); ({ const Value t121414[] = {s2_58267}; invoke(t121413, NM(2879), SITE(81668), t121414, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(581), SITE(81669)), Value(0.3), 1)) {
{
for (Walk t121416(get(self, NM(204), SITE(81670))); t121416.next();) { Value o_58279 = t121416.now();
if ((((less(get(o_58279, NM(145), SITE(81671)), Value(0.0), 1) && !truthy(get(o_58279, NM(553), SITE(81672)))) && less(get(o_58279, NM(54), SITE(81673)), Value(0.6), 0)) && ({ double t121419 = std::fabs((num(get(o_58279, NM(78), SITE(81674))) - num(s2_58267))); (t121419 < ({ double t121418 = ((num(({ Value t121417 = get(o_58279, NM(59), SITE(81675)); add(t121417, get(self, NM(59), SITE(81676))); })) / 2.0) + 2.0); (t121418 + (num(get(o_58279, NM(188), SITE(81677))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(581), SITE(81678)), Value((-0.35)), 0) && !truthy(({ const Value t121420 = get(self, NM(765), SITE(81679)); ({ const Value t121421[] = {s2_58267}; invoke(t121420, NM(2879), SITE(81680), t121421, uint32_t(1)); }); })))) {
{
for (Walk t121422(get(self, NM(204), SITE(81681))); t121422.next();) { Value o_58280 = t121422.now();
if (((less(get(o_58280, NM(145), SITE(81682)), Value(0.0), 1) && !truthy(get(o_58280, NM(553), SITE(81683)))) && (less(get(o_58280, NM(54), SITE(81684)), Value(0.5), 0) || equal(get(o_58280, NM(549), SITE(81685)), Value(0.0))))) {
{
double d_58281 = (num(get(o_58280, NM(78), SITE(81686))) - num(s2_58267)); double g_58282 = (std::fabs(d_58281) - (num(({ Value t121423 = get(o_58280, NM(59), SITE(81687)); add(t121423, get(self, NM(59), SITE(81688))); })) / 2.0));
if (((g_58282 < 3.0) || (((d_58281 < 0.0) && less(get(o_58280, NM(188), SITE(81689)), v_58268, 1)) && ((g_58282 / (num(get(o_58280, NM(188), SITE(81690))) - num(v_58268))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t121424 = get(get(self, NM(681), SITE(81691)), NM(132), SITE(81692)); truthy(t121424) ? t121424 : get(self, NM(1075), SITE(81693)); }))) {
return ({ const Value t121425 = get(self, NM(681), SITE(81694)); ({ const Value t121426[] = {({ const Value t121427 = get(self, NM(2826), SITE(81695)); truthy(t121427) ? t121427 : Value(0.0); }), s2_58267, v_58268, N8_58270}; invoke(t121425, NM(2384), SITE(81696), t121426, uint32_t(4)); }); });
}
bool need3_58272 = false; bool slip3_58273 = less(get(self, NM(581), SITE(81697)), Value(0.6), 0); double t_58274 = 99.0; Value hit3_58275 = null;
for (Walk t121428(get(self, NM(204), SITE(81698))); t121428.next();) { Value o_58283 = t121428.now();
if ((((less(get(o_58283, NM(145), SITE(81699)), Value(0.0), 1) && !truthy(get(o_58283, NM(553), SITE(81700)))) && (less(get(o_58283, NM(54), SITE(81701)), Value(0.7), 0) || ((equal(get(o_58283, NM(549), SITE(81702)), Value(0.0)) && less(get(o_58283, NM(54), SITE(81703)), Value(1.1), 0)) && less(get(o_58283, NM(78), SITE(81704)), s2_58267, 1)))) && ((equal(get(o_58283, NM(549), SITE(81705)), Value(0.0)) || less(get(o_58283, NM(54), SITE(81706)), Value(0.3), 0)) || ((less(get(o_58283, NM(54), SITE(81707)), Value(0.62), 0) && ({ Value t121429 = get(o_58283, NM(78), SITE(81708)); less(t121429, Value((num(s2_58267) - 6.0)), 1); })) && ((num(get(o_58283, NM(78), SITE(81709))) - num(s2_58267)) < 14.0))))) {
{
double half6_58284 = (num(({ Value t121430 = get(o_58283, NM(59), SITE(81710)); add(t121430, get(self, NM(59), SITE(81711))); })) / 2.0); double gap3_58285 = ((num(get(o_58283, NM(78), SITE(81712))) - num(s2_58267)) - half6_58284); double rel_58286 = ({ double t121431 = Jmax(num(v_58268), num(get(self, NM(1161), SITE(81713)))); (t121431 - num(get(o_58283, NM(188), SITE(81714)))); });
if ((gap3_58285 > 0.0)) {
{
if ((rel_58286 > 0.6)) {
{
double q2_58287 = (gap3_58285 / rel_58286);
if (less(Value((q2_58287 - 2.8)), get(self, NM(2675), SITE(81715)), 0)) {
(void)({ const double t121432 = Jmax(0.0, (q2_58287 - 2.8)); set(self, NM(2675), Value(t121432), SITE(81716)); t121432; });
}
if ((gap3_58285 < ({ double t121433 = (rel_58286 * ((less(get(self, NM(1062), SITE(81717)), Value(0.0), 1) && !moto2_58271) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t121433), (truthy(get(self, NM(1161), SITE(81718))) ? (5.0 + (num(v_58268) * 2.2)) : 0.0)); }))) {
{
(void)(need3_58272 = true);
(void)(slip3_58273 = false);
if ((q2_58287 < t_58274)) {
{
(void)(t_58274 = q2_58287);
(void)(hit3_58275 = o_58283);
}
}
}
}
}
} else {
if ((((rel_58286 > 0.02) && (gap3_58285 < 2.5)) || (less(get(self, NM(581), SITE(81719)), Value(0.3), 1) && (gap3_58285 < (2.0 + (num(v_58268) * 0.05)))))) {
{
(void)(need3_58272 = true);
(void)(slip3_58273 = false);
}
}
}
}
} else {
if ((gap3_58285 > ((-2.0) * half6_58284))) {
{
if ((less(get(self, NM(581), SITE(81720)), Value(0.12), 1) || less(get(o_58283, NM(54), SITE(81721)), Value((-0.25)), 0))) {
{
(void)(need3_58272 = true);
(void)(t_58274 = 0.0);
(void)(hit3_58275 = o_58283);
}
}
}
} else {
if ((less(get(self, NM(581), SITE(81722)), Value(0.3), 1) && (gap3_58285 > ((((-2.0) * half6_58284) - 2.0) - (Jmax(0.0, num(v_58268)) * 0.08))))) {
(void)(need3_58272 = true);
}
}
}
}
}
}
if (truthy(({ const bool t121434 = !moto2_58271; t121434 ? Value(t121434) : get(self, NM(115), SITE(81723)); }))) {
(void)({ const bool t121435 = false; set(self, NM(12), Value(t121435), SITE(81724)); t121435; });
}
if ((less(v_58268, Value(3.0), 1) && !less(get(self, NM(1161), SITE(81725)), Value(0.0), 1))) {
{
Value a2_58288 = ({ const Value t121436 = get(self, NM(981), SITE(81726)); ({ const Value t121437[] = {s2_58267, v_58268, N8_58270}; invoke(t121436, NM(1097), SITE(81727), t121437, uint32_t(3)); }); });
if (!equal(a2_58288, null)) {
return a2_58288;
}
}
}
if ((!need3_58272 && !truthy(get(self, NM(12), SITE(81728))))) {
return Value(0.0);
}
if (truthy(({ const bool t121441 = (need3_58272 && slip3_58273); !t121441 ? Value(t121441) : ({ const bool t121440 = less(get(self, NM(581), SITE(81729)), Value(0.3), 1); t121440 ? Value(t121440) : ({ const Value t121439 = ({ const Value t121438 = hit3_58275; !truthy(t121438) ? t121438 : Value(less(get(hit3_58275, NM(54), SITE(81730)), Value((-0.25)), 0)); }); !truthy(t121439) ? t121439 : Value((t_58274 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t121442 = hit3_58275; !truthy(t121442) ? t121442 : Value(less(get(hit3_58275, NM(54), SITE(81731)), Value((-0.2)), 0)); }))) {
(void)({ Value t121445 = hit3_58275; ({ const double t121444 = Jmax(num(({ const Value t121443 = get(hit3_58275, NM(2307), SITE(81732)); truthy(t121443) ? t121443 : Value(0.0); })), 0.5); set(t121445, NM(2307), Value(t121444), SITE(81733)); t121444; }); });
}
return Value(0.42);
}
}
bool over23_58276 = less(get(self, NM(581), SITE(81734)), Value(0.75), 1); double more8_58277 = (truthy(hit3_58275) ? Jmax(0.0, (num(({ const Value t121446 = get(get(self, NM(681), SITE(81735)), NM(766), SITE(81736)); ({ const Value t121447[] = {hit3_58275, Value(1.85)}; invoke(t121446, NM(716), SITE(81737), t121447, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_58278 = false;
for (Walk t121448(get(self, NM(204), SITE(81738))); t121448.next();) { Value q2_58289 = t121448.now();
if (((less(get(q2_58289, NM(145), SITE(81739)), Value(0.0), 1) && !truthy(get(q2_58289, NM(553), SITE(81740)))) && ((less(get(q2_58289, NM(54), SITE(81741)), Value(0.45), 1) && less(get(q2_58289, NM(54), SITE(81742)), Value(1.5), 0)) || equal(get(q2_58289, NM(549), SITE(81743)), Value(1.0))))) {
{
double d_58290 = (num(get(q2_58289, NM(78), SITE(81744))) - num(s2_58267)); double g_58291 = (std::fabs(d_58290) - (num(({ Value t121449 = get(q2_58289, NM(59), SITE(81745)); add(t121449, get(self, NM(59), SITE(81746))); })) / 2.0)); double dv3_58292 = ((d_58290 > 0.0) ? (num(v_58268) - num(get(q2_58289, NM(188), SITE(81747)))) : (num(get(q2_58289, NM(188), SITE(81748))) - num(v_58268)));
if ((over23_58276 ? ((d_58290 > 0.0) && ((g_58291 < 0.8) || ((dv3_58292 > 0.0) && ((g_58291 / dv3_58292) < 1.5)))) : ((g_58291 < 2.5) || ((dv3_58292 > 0.0) && ((g_58291 / dv3_58292) < ((d_58290 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_58278 = true);
}
}
}
}
if ((!moto2_58271 && !over23_58276)) {
{
for (Walk t121450(get(self, NM(204), SITE(81749))); t121450.next();) { Value q2_58293 = t121450.now();
if ((((((less(get(q2_58293, NM(145), SITE(81750)), Value(0.0), 0) && !truthy(get(q2_58293, NM(553), SITE(81751)))) && less(get(q2_58293, NM(188), SITE(81752)), Value(4.0), 0)) && less(get(q2_58293, NM(54), SITE(81753)), Value((-1.45)), 1)) && ({ Value t121451 = get(q2_58293, NM(78), SITE(81754)); less(t121451, Value((num(s2_58267) - 6.0)), 1); })) && ({ double t121452 = (num(get(q2_58293, NM(78), SITE(81755))) - num(s2_58267)); (t121452 < (40.0 + (num(v_58268) * 7.0))); }))) {
(void)(block7_58278 = true);
}
}
}
}
if (truthy(({ const Value t121454 = ({ const bool t121453 = (less(get(self, NM(1058), SITE(81756)), Value(0.0), 1) && !moto2_58271); !t121453 ? Value(t121453) : hit3_58275; }); !truthy(t121454) ? t121454 : Value((t_58274 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_58271 && !over23_58276) && !block7_58278) && need3_58272) && less(get(self, NM(581), SITE(81757)), Value(0.3), 0)) && !less(get(self, NM(1062), SITE(81758)), Value(0.0), 1)) && !truthy(({ const Value t121455 = get(self, NM(981), SITE(81759)); ({ const Value t121456[] = {s2_58267, (less(get(self, NM(1161), SITE(81761)), v_58268, 1) ? Value((num(add(v_58268, get(self, NM(1161), SITE(81760)))) / 2.0)) : v_58268), hit3_58275, Value(t_58274)}; invoke(t121455, NM(2880), SITE(81762), t121456, uint32_t(4)); }); })))) {
{
if ((t_58274 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t121463 = ({ const Value t121462 = ({ const Value t121461 = ({ const Value t121459 = ({ const Value t121458 = ({ const bool t121457 = moto2_58271; !t121457 ? Value(t121457) : hit3_58275; }); !truthy(t121458) ? t121458 : Value(less(get(hit3_58275, NM(549), SITE(81763)), Value(0.0), 1)); }); !truthy(t121459) ? t121459 : Value(less(get(hit3_58275, NM(54), SITE(81764)), Value(0.25), 1)); }); !truthy(t121461) ? t121461 : Value(({ Value t121460 = get(hit3_58275, NM(54), SITE(81765)); less(t121460, add(get(self, NM(581), SITE(81766)), Value(0.1)), 1); })); }); !truthy(t121462) ? t121462 : Value(less(get(self, NM(581), SITE(81767)), Value(0.5), 0)); }); !truthy(t121463) ? t121463 : Value((t_58274 < (1.7 + more8_58277))); }))) {
{
(void)({ const bool t121464 = true; set(self, NM(1090), Value(t121464), SITE(81768)); t121464; });
(void)({ const double t121465 = 1.0; set(hit3_58275, NM(2072), Value(t121465), SITE(81769)); t121465; });
(void)({ Value t121468 = hit3_58275; ({ const double t121467 = Jmax(num(({ const Value t121466 = get(hit3_58275, NM(2802), SITE(81770)); truthy(t121466) ? t121466 : Value(0.0); })), 0.5); set(t121468, NM(2802), Value(t121467), SITE(81771)); t121467; }); });
(void)({ const bool t121469 = true; set(hit3_58275, NM(1161), Value(t121469), SITE(81772)); t121469; });
return Value(0.0);
}
}
if (truthy(({ const Value t121471 = ({ const Value t121470 = hit3_58275; !truthy(t121470) ? t121470 : Value((less(get(self, NM(581), SITE(81773)), Value(0.6), 0) || block7_58278)); }); !truthy(t121471) ? t121471 : Value((t_58274 < (1.7 + more8_58277))); }))) {
{
(void)({ const bool t121472 = true; set(self, NM(1090), Value(t121472), SITE(81774)); t121472; });
for (Walk t121473(get(self, NM(204), SITE(81775))); t121473.next();) { Value o_58294 = t121473.now();
if (((((((less(get(o_58294, NM(145), SITE(81776)), Value(0.0), 1) && !truthy(get(o_58294, NM(553), SITE(81777)))) && less(get(o_58294, NM(54), SITE(81778)), Value(0.45), 0)) && less(get(o_58294, NM(54), SITE(81779)), Value((-0.45)), 1)) && less(get(o_58294, NM(78), SITE(81780)), s2_58267, 1)) && less(v_58268, get(o_58294, NM(188), SITE(81781)), 1)) && (({ double t121476 = ({ double t121475 = (num(get(o_58294, NM(78), SITE(81782))) - num(s2_58267)); (t121475 - (num(({ Value t121474 = get(o_58294, NM(59), SITE(81783)); add(t121474, get(self, NM(59), SITE(81784))); })) / 2.0)); }); (t121476 / (num(v_58268) - num(get(o_58294, NM(188), SITE(81785))))); }) < (1.7 + more8_58277)))) {
{
(void)({ const double t121477 = (-0.5); set(o_58294, NM(2072), Value(t121477), SITE(81786)); t121477; });
(void)({ const double t121479 = Jmax(num(({ const Value t121478 = get(o_58294, NM(2802), SITE(81787)); truthy(t121478) ? t121478 : Value(0.0); })), 0.5); set(o_58294, NM(2802), Value(t121479), SITE(81788)); t121479; });
(void)({ const bool t121480 = true; set(o_58294, NM(1161), Value(t121480), SITE(81789)); t121480; });
}
}
}
}
}
if (!block7_58278) {
return ((less(N8_58270, Value(2.0), 1) && need3_58272) ? ({ const Value t121481 = self; ({ const Value t121482[] = {s2_58267, v_58268}; invoke(t121481, NM(2881), SITE(81790), t121482, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_58270, Value(2.0), 1) && less(get(self, NM(581), SITE(81791)), Value(1.4), 1))) {
return ({ const Value t121483 = self; ({ const Value t121484[] = {s2_58267, v_58268}; invoke(t121483, NM(2881), SITE(81792), t121484, uint32_t(2)); }); });
}
if (!need3_58272) {
{
if (over23_58276) {
(void)({ const bool t121485 = false; set(self, NM(12), Value(t121485), SITE(81793)); t121485; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t121492 = !over23_58276; !t121492 ? Value(t121492) : ({ const bool t121491 = (t_58274 > 1.15); t121491 ? Value(t121491) : ({ const Value t121490 = ({ const bool t121486 = less(get(self, NM(1161), SITE(81794)), Value(0.0), 1); !t121486 ? Value(t121486) : hit3_58275; }); !truthy(t121490) ? t121490 : Value(({ double t121489 = ({ double t121488 = (num(get(hit3_58275, NM(78), SITE(81795))) - num(s2_58267)); (t121488 - (num(({ Value t121487 = get(hit3_58275, NM(59), SITE(81796)); add(t121487, get(self, NM(59), SITE(81797))); })) / 2.0)); }); (t121489 > (1.15 * (num(v_58268) - num(get(hit3_58275, NM(188), SITE(81798)))))); })); }); }); }))) {
return Value(0.0);
}
if (over23_58276) {
(void)({ const bool t121493 = true; set(self, NM(1090), Value(t121493), SITE(81799)); t121493; });
}
if (truthy(hit3_58275)) {
{
if (less(get(hit3_58275, NM(54), SITE(81800)), Value(0.45), 0)) {
(void)({ const double t121494 = 0.8; set(hit3_58275, NM(2307), Value(t121494), SITE(81801)); t121494; });
}
(void)({ const Value t121495 = hit3_58275; set(self, NM(2543), t121495, SITE(81802)); t121495; });
for (Walk t121496(get(self, NM(204), SITE(81803))); t121496.next();) { Value o_58295 = t121496.now();
if (((((((less(get(o_58295, NM(145), SITE(81804)), Value(0.0), 1) && !truthy(get(o_58295, NM(553), SITE(81805)))) && less(get(o_58295, NM(54), SITE(81806)), Value(0.45), 0)) && equal(get(o_58295, NM(549), SITE(81807)), Value(0.0))) && less(get(o_58295, NM(78), SITE(81808)), s2_58267, 1)) && less(v_58268, get(o_58295, NM(188), SITE(81809)), 1)) && (({ double t121499 = ({ double t121498 = (num(get(o_58295, NM(78), SITE(81810))) - num(s2_58267)); (t121498 - (num(({ Value t121497 = get(o_58295, NM(59), SITE(81811)); add(t121497, get(self, NM(59), SITE(81812))); })) / 2.0)); }); (t121499 / (num(v_58268) - num(get(o_58295, NM(188), SITE(81813))))); }) < 2.6))) {
(void)({ const double t121501 = Jmax(num(({ const Value t121500 = get(o_58295, NM(2307), SITE(81814)); truthy(t121500) ? t121500 : Value(0.0); })), 0.8); set(o_58295, NM(2307), Value(t121501), SITE(81815)); t121501; });
}
}
}
}
return Value(0.42);
}
// pocket 33061
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value t_58569 = c[0]; 
Value u_58570 = ({ const Value t122557[] = {t_58569, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1203, undefined, t122557, uint32_t(4)); });
return made(SHAPE(1442), {({ const Value t122558[] = {Value(0.05), Value((-0.03)), u_58570}; call(G.mix5_1201, undefined, t122558, uint32_t(3)); }), Value(0.885), ({ Value t122561 = ({ const Value t122559[] = {Value((-0.07)), Value(0.0), u_58570}; call(G.mix5_1201, undefined, t122559, uint32_t(3)); }); add(t122561, Value((0.008 * num(({ const Value t122560[] = {Value((num(t_58569) * 0.8))}; call(G.sin2_1192, undefined, t122560, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t122562[] = {Value(0.17), Value(0.1), u_58570}; call(G.mix5_1201, undefined, t122562, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t122563[] = {Value((-0.03)), Value((-0.09)), u_58570}; call(G.mix5_1201, undefined, t122563, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t122564[] = {Value((num(t_58569) * 0.3))}; call(G.sin2_1192, undefined, t122564, uint32_t(1)); }))))});
}
// under 33140
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value t_58620 = c[0]; 
return made(SHAPE(1454), {Value(0.14), Value(((-num(G.PI3_1197)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t122645[] = {Value((num(t_58620) * 5.0))}; call(G.sin2_1192, undefined, t122645, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// trumpet 33170
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value t_58638 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t122688[] = {Value((num(t_58638) * 12.0))}; call(G.sin2_1192, undefined, t122688, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// tug 33196
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value t_58658 = c[0]; 
return made(SHAPE(1466), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t122722[] = {Value((num(t_58658) * 6.0))}; call(G.sin2_1192, undefined, t122722, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// shiver 33247
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value t_58694 = c[0]; 
return made(SHAPE(1477), {listed({Value((0.18 + (0.012 * num(({ const Value t122778[] = {Value((num(t_58694) * 40.0))}; call(G.sin2_1192, undefined, t122778, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t122779[] = {Value((num(t_58694) * 37.0))}; call(G.sin2_1192, undefined, t122779, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t122780[] = {Value((num(t_58694) * 43.0))}; call(G.sin2_1192, undefined, t122780, uint32_t(1)); })))), Value((0.025 * num(({ const Value t122781[] = {({ const Value t122782[] = {Value((num(t_58694) * 5.0))}; call(G.sin2_1192, undefined, t122782, uint32_t(1)); })}; call(G.abs_1194, undefined, t122781, uint32_t(1)); })))), Value(0.14)});
}
// function 34406
Value w8983(const Call& c) { (void)c;     Value x_58832 = c[0]; Value i_58833 = c[1]; 
return glue({TX(260), x_58832, TX(6917), add(x_58832, Value(0.06)), TX(6918), Value((num(x_58832) - 0.03)), TX(231), Value((0.56 + (0.05 * double(i32(num(i_58833)) & i32(1.0))))), TX(462), add(x_58832, Value(0.14)), TX(6918), add(x_58832, Value(0.09)), TX(6919)});
}
// own3 37175
Value w9018(const Call& c) { (void)c;     Value o_58992 = c[0]; 
Value q2_58993 = glue({({ const Value t123281 = get(o_58992, NM(50), SITE(83333)); !t123281.none() ? t123281 : TX(2); }), get(o_58992, NM(92), SITE(83334)), get(o_58992, NM(98), SITE(83335)), get(o_58992, NM(90), SITE(83336))});
double h4_58994 = 7.0;
{ double i_58995 = 0.0;
for (; ({ double t123283 = i_58995; less(Value(t123283), lengthOf(q2_58993, SITE(83337)), 0); }); (i_58995 = (i_58995 + 1.0))) {
(void)(h4_58994 = double(i32(num(({ double t123286 = (h4_58994 * 31.0); add(Value(t123286), ({ const Value t123284 = q2_58993; ({ const Value t123285[] = {Value(i_58995)}; invoke(t123284, NM(172), SITE(83338), t123285, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_58994) >> (u32(0.0) & 31)), 997.0));
}
// roofTop 39184
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value id_59734 = c[0]; Value i_59735 = c[1]; Value front6_59736 = c[2]; 
Value known5_59737 = (truthy(front6_59736) ? ({ const Value t125344[] = {id_59734, i_59735}; call(G.topAhead_654, undefined, t125344, uint32_t(2)); }) : ({ const Value t125345[] = {id_59734, i_59735}; call(G.topSide_655, undefined, t125345, uint32_t(2)); }));
return ({ const Value t125346 = known5_59737; truthy(t125346) ? t125346 : Value(function(w9192, "", 1, {front6_59736, id_59734, i_59735}, 2)); });
}
// lid 39885
Value w9256(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59989 = c[0]; Value look7_59990 = c[1]; Value P15_59991 = c[2]; Value a2_59992 = c[3]; Value b_59993 = c[4]; Value y_59994 = c[5]; Value h4_59995 = c[6]; 
Value col_59996 = ({ const Value t126232[] = {get(look7_59990, NM(279), SITE(85533))}; call(P15_59991, undefined, t126232, uint32_t(1)); });
if (equal(get(look7_59990, NM(57), SITE(85534)), TX(194))) {
{
(void)({ const Value t126233 = B13_59989; ({ const Value t126234[] = {Value((num(a2_59992) - 0.4)), y_59994, Value(((num(b_59993) - num(a2_59992)) + 0.8)), Value(0.34), col_59996}; invoke(t126233, NM(245), SITE(85535), t126234, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_59990, NM(57), SITE(85536)), TX(989))) {
{
(void)({ const Value t126235 = B13_59989; ({ const Value t126236[] = {listed({listed({Value((num(a2_59992) - 0.6)), Value((num(y_59994) - 0.18))}), listed({add(a2_59992, Value(0.5)), add(y_59994, Value((num(h4_59995) * 0.9)))}), listed({Value((num(add(a2_59992, b_59993)) / 2.0)), add(y_59994, Value((num(h4_59995) * 1.15)))}), listed({Value((num(b_59993) - 0.5)), add(y_59994, Value((num(h4_59995) * 0.9)))}), listed({add(b_59993, Value(0.6)), Value((num(y_59994) - 0.18))})}), col_59996}; invoke(t126235, NM(307), SITE(85537), t126236, uint32_t(2)); }); });
Value l2_59998 = Value(array());
{ double q2_59999 = 0.0;
for (; (q2_59999 < 11.0); (q2_59999 = (q2_59999 + 1.0))) {
{
double u_60000 = (q2_59999 / 10.0);
(void)({ const Value t126238 = l2_59998; ({ const Value t126239[] = {listed({listed({Value(({ double t126240 = (num(a2_59992) - 0.4); (t126240 + (((num(b_59993) - num(a2_59992)) + 0.8) * u_60000)); })), Value((num(y_59994) - 0.12))}), listed({({ const Value t126241[] = {add(a2_59992, Value(0.7)), Value((num(b_59993) - 0.7)), Value(u_60000)}; call(G.mix3_257, undefined, t126241, uint32_t(3)); }), add(y_59994, Value((num(h4_59995) * 0.85)))})})}; invoke(t126238, NM(2), SITE(85538), t126239, uint32_t(1)); }); });
}
} }
(void)({ const Value t126242 = B13_59989; ({ const Value t126243[] = {l2_59998, Value(0.7), Value(0.35)}; invoke(t126242, NM(276), SITE(85539), t126243, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_59990, NM(57), SITE(85540)), TX(953))) {
{
(void)({ const Value t126244 = B13_59989; ({ const Value t126245[] = {listed({listed({Value((num(a2_59992) - 0.8)), add(y_59994, Value(0.16))}), listed({Value((num(a2_59992) - 0.3)), y_59994}), listed({add(b_59993, Value(0.3)), y_59994}), listed({add(b_59993, Value(0.8)), add(y_59994, Value(0.16))}), listed({Value((num(b_59993) - 0.5)), add(y_59994, h4_59995)}), listed({add(a2_59992, Value(0.5)), add(y_59994, h4_59995)})}), col_59996}; invoke(t126244, NM(307), SITE(85541), t126245, uint32_t(2)); }); });
(void)({ const Value t126246 = B13_59989; ({ const Value t126247[] = {add(a2_59992, Value(0.4)), Value((num(add(y_59994, h4_59995)) - 0.06)), Value(((num(b_59993) - num(a2_59992)) - 0.8)), Value(0.14), ({ const Value t126248[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_59991, undefined, t126248, uint32_t(1)); })}; invoke(t126246, NM(245), SITE(85542), t126247, uint32_t(5)); }); });
}
} else {
(void)({ const Value t126249 = B13_59989; ({ const Value t126250[] = {listed({listed({Value((num(a2_59992) - 0.5)), y_59994}), listed({add(a2_59992, Value(0.2)), add(y_59994, h4_59995)}), listed({Value((num(b_59993) - 0.2)), add(y_59994, h4_59995)}), listed({add(b_59993, Value(0.5)), y_59994})}), col_59996}; invoke(t126249, NM(307), SITE(85543), t126250, uint32_t(2)); }); });
}
Value l_59997 = Value(array());
{ double q2_60001 = 1.0;
for (; (q2_60001 < 4.0); (q2_60001 = (q2_60001 + 1.0))) {
(void)({ const Value t126252 = l_59997; ({ const Value t126253[] = {listed({listed({Value((num(a2_59992) - 0.3)), add(y_59994, Value(((num(h4_59995) * q2_60001) / 4.0)))}), listed({add(b_59993, Value(0.3)), add(y_59994, Value(((num(h4_59995) * q2_60001) / 4.0)))})})}; invoke(t126252, NM(2), SITE(85544), t126253, uint32_t(1)); }); });
} }
(void)({ const Value t126254 = B13_59989; ({ const Value t126255[] = {l_59997, Value(0.7), Value(0.3)}; invoke(t126254, NM(276), SITE(85545), t126255, uint32_t(3)); }); });
if ((less(get(look7_59990, NM(273), SITE(85546)), Value(0.25), 1) && equal(get(look7_59990, NM(57), SITE(85547)), TX(190)))) {
{
double s2_60002 = (0.3 * num(get(look7_59990, NM(273), SITE(85548))));
(void)({ const Value t126256 = B13_59989; ({ const Value t126257[] = {listed({listed({Value((num(a2_59992) - 0.42)), add(y_59994, Value(0.16))}), listed({add(a2_59992, Value(0.16)), add(y_59994, h4_59995)}), listed({add(a2_59992, Value(0.3)), add(add(y_59994, h4_59995), Value(s2_60002))}), listed({Value((num(b_59993) - 0.3)), add(add(y_59994, h4_59995), Value(s2_60002))}), listed({Value((num(b_59993) - 0.16)), add(y_59994, h4_59995)}), listed({add(b_59993, Value(0.42)), add(y_59994, Value(0.16))}), listed({add(b_59993, Value(0.1)), add(y_59994, Value(0.3))}), listed({({ const Value t126258[] = {a2_59992, b_59993, Value(0.7)}; call(G.mix3_257, undefined, t126258, uint32_t(3)); }), add(y_59994, Value(0.2))}), listed({({ const Value t126259[] = {a2_59992, b_59993, Value(0.45)}; call(G.mix3_257, undefined, t126259, uint32_t(3)); }), add(y_59994, Value(0.36))}), listed({({ const Value t126260[] = {a2_59992, b_59993, Value(0.2)}; call(G.mix3_257, undefined, t126260, uint32_t(3)); }), add(y_59994, Value(0.22))})}), get(look7_59990, NM(1036), SITE(85549))}; invoke(t126256, NM(307), SITE(85550), t126257, uint32_t(2)); }); });
}
}
return undefined;
}
// ride3 41367
Value w9296(const Call& c) { (void)c;     Value S37_60120 = c[0]; Value kind3_60121 = c[1]; Value car3_60122 = c[2]; Value t126839 = c[3]; if (t126839.undef()) t126839 = Value(object()); Value o_60123 = t126839; 
Value p_60124 = ({ const Value t126840 = S37_60120; ({ const Value t126841[] = {kind3_60121, get(car3_60122, NM(7), SITE(85972)), Value((num(get(car3_60122, NM(139), SITE(85973))) - 0.1)), o_60123}; invoke(t126840, NM(684), SITE(85974), t126841, uint32_t(4)); }); });
(void)({ const Value t126842 = S37_60120; ({ const Value t126843[] = {({ const Value t126844 = Value(function(w9297, "", 0, {car3_60122, S37_60120, p_60124, o_60123}, 0)); call(t126844, undefined, nullptr, uint32_t(0)); })}; invoke(t126842, NM(343), SITE(85975), t126843, uint32_t(1)); }); });
return p_60124;
}
// function 44714
static Sleeper g9364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60312 = c[0]; 
Value a2_60313 = ({ const Value t128159 = S37_60312; ({ const Value t128160[] = {TX(1008), TX(13)}; invoke(t128159, NM(1064), SITE(86921), t128160, uint32_t(2)); }); }); Value b_60314 = ({ const Value t128161 = S37_60312; ({ const Value t128162[] = {TX(1008), TX(9)}; invoke(t128161, NM(1064), SITE(86922), t128162, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128163 = S37_60312; ({ const Value t128164[] = {({ const Value t128165 = a2_60313; ({ const Value t128166[] = {Value((num(get(S37_60312, NM(7), SITE(86923))) - 0.5)), get(S37_60312, NM(139), SITE(86924)), made(SHAPE(293), {Value(function(w9365, "stop", 0, {}, 2))})}; invoke(t128165, NM(1062), SITE(86925), t128166, uint32_t(3)); }); }), ({ const Value t128167 = b_60314; ({ const Value t128168[] = {add(get(S37_60312, NM(7), SITE(86926)), Value(0.5)), get(S37_60312, NM(139), SITE(86927))}; invoke(t128167, NM(1062), SITE(86928), t128168, uint32_t(2)); }); })}; invoke(t128163, NM(300), SITE(86929), t128164, uint32_t(2)); }); })});
Value j_60315 = get(get(S37_60312, NM(577), SITE(86930)), NM(79), SITE(86931));
(void)(co_await Each{({ const Value t128169 = S37_60312; ({ const Value t128170[] = {({ const Value t128171 = a2_60313; ({ const Value t128172[] = {(equal(j_60315, TX(79)) ? TX(1358) : ({ const Value t128173 = S37_60312; ({ const Value t128174[] = {TX(1442), TX(1447), TX(1291)}; invoke(t128173, NM(1063), SITE(86932), t128174, uint32_t(3)); }); })), Value(2.0)}; invoke(t128171, NM(1066), SITE(86933), t128172, uint32_t(2)); }); }), ({ const Value t128175 = b_60314; ({ const Value t128176[] = {(equal(j_60315, TX(79)) ? TX(1358) : TX(1442)), Value(2.0)}; invoke(t128175, NM(1066), SITE(86934), t128176, uint32_t(2)); }); })}; invoke(t128169, NM(300), SITE(86935), t128170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128177[] = {S37_60312, a2_60313, b_60314, ({ const Value t128178 = S37_60312; ({ const Value t128179[] = {Value(10.0), Value(26.0)}; invoke(t128178, NM(146), SITE(86936), t128179, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t128177, uint32_t(4)); })});
(void)(co_await Each{({ const Value t128180 = S37_60312; ({ const Value t128181[] = {({ const Value t128182 = a2_60313; ({ const Value t128183[] = {TX(1291), Value(1.4)}; invoke(t128182, NM(1066), SITE(86937), t128183, uint32_t(2)); }); }), ({ const Value t128184 = b_60314; ({ const Value t128185[] = {TX(1291), Value(1.4)}; invoke(t128184, NM(1066), SITE(86938), t128185, uint32_t(2)); }); })}; invoke(t128180, NM(300), SITE(86939), t128181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128186 = S37_60312; ({ const Value t128187[] = {({ const Value t128188 = a2_60313; ({ const Value t128189[] = {Value(1.0)}; invoke(t128188, NM(581), SITE(86940), t128189, uint32_t(1)); }); }), ({ const Value t128190 = b_60314; ({ const Value t128191[] = {Value((-1.0))}; invoke(t128190, NM(581), SITE(86941), t128191, uint32_t(1)); }); })}; invoke(t128186, NM(300), SITE(86942), t128187, uint32_t(2)); }); })});
co_return undefined;
}
Value w9364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46614
Value w9521(const Call& c) { (void)c;     Value x_60802 = c[0]; 
return made(SHAPE(1544), {x_60802, null});
}
// case 47135
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_61268 = c[0]; Value a2_61269 = c[1]; Value x_61270 = c[2]; Value y_61271 = c[3]; Value m3_61272 = c[4]; Value t_61273 = c[5]; Value line9_61274 = c[6]; 
return ({ const Value t131118 = ({ const Value t131117[] = {K_61268, a2_61269, x_61270, y_61271, m3_61272, line9_61274}; call(G.pen2_1554, undefined, t131117, uint32_t(6)); }); ({ const Value t131119[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t131120[] = {({ const Value t131121 = get(a2_61269, NM(171), SITE(89301)); truthy(t131121) ? t131121 : TX(7048); })}; call(t_61273, undefined, t131120, uint32_t(1)); })}; invoke(t131118, NM(113), SITE(89302), t131119, uint32_t(5)); }); });
}
// hung 48951
Value w9722(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1840;
}
// extinguisher 48994
Value w9760(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1807;
}
// times 49100
Value w9794(const Call& c) { (void)c;     Value c2_61891 = c[0]; Value k_61892 = c[1]; 
return listed({Value((num(element(c2_61891, 0.0)) * num(k_61892))), Value((num(element(c2_61891, 1.0)) * num(k_61892))), Value((num(element(c2_61891, 2.0)) * num(k_61892)))});
}
// function 49201
Value w9823(const Call& c) { (void)c;   const Value k_61978 = c.fn->held_()[0];  Value v_61985 = c[0]; Value i_61986 = c[1]; 
return Value((num(v_61985) / num(element(get(k_61978, NM(318), SITE(90553)), i_61986))));
}
// near13 49257
double f9840(Value X_62063, Value w_62017) { Globals& G = *now_; 
return ({ Value t132942 = ({ const Value t132939[] = {({ const Value t132940 = w_62017; ({ const Value t132941[] = {X_62063}; invoke(t132940, NM(147), SITE(90655), t132941, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t132939, uint32_t(1)); }); (num(t132942) - G.OURS_265); });
}
Value w9840(const Call& c) { (void)c; const Value w_62017 = c.fn->held_()[0]; return Value(f9840(c[0], w_62017)); }
// function 49286
Value w9850(const Call& c) { (void)c;   const Value X_62095 = c.fn->held_()[0]; const Value o_62096 = c.fn->held_()[1];  const Value t132987 = listOf(c[0]); Value x_62104 = element(t132987, 0.0); Value y_62105 = element(t132987, 1.0); 
return listed({add(X_62095, y_62105), Value((num(o_62096) - num(x_62104)))});
}
// h4 49413
Value w9871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X02_62234 = c.fn->held_()[0]; Box* e_62237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_62236 = c.fn->held_()[2]; const Value d_62235 = c.fn->held_()[3];  Value q2_62245 = c[0]; 
return ({ const Value t133216 = self; ({ const Value t133217[] = {add(Value(240.0), q2_62245), ({ const Value t133218[] = {X02_62234}; call(G.round5_1600, undefined, t133218, uint32_t(1)); }), Value(({ double t133220 = ({ double t133219 = (num(e_62237->v) * 4.0); (t133219 + (less(u_62236, Value(0.0), 1) ? 1.0 : 0.0)); }); (t133220 + (less(d_62235, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t133216, NM(203), SITE(90707), t133217, uint32_t(3)); }); });
}
// function 49484
Value w9882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62320 = c.fn->held_()[0]; const Value dirt2_62327 = c.fn->held_()[1]; const Value area5_62323 = c.fn->held_()[2]; const Value j_62319 = c.fn->held_()[3];  Value h4_62329 = c[0]; 
Value X_62330 = add(S03_62320, Value(({ Value t133337 = ({ const Value t133336[] = {Value(0.0)}; call(h4_62329, undefined, t133336, uint32_t(1)); }); (num(t133337) * G.CELL7_1594); }))); double l_62331 = (5.0 + (14.0 * num(({ const Value t133338[] = {Value(1.0)}; call(h4_62329, undefined, t133338, uint32_t(1)); })))); Value o_62332 = ({ Value t133340 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133340, double(i32((num(({ const Value t133339[] = {Value(2.0)}; call(h4_62329, undefined, t133339, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t133343 = ({ const Value t133341[] = {X_62330}; call(dirt2_62327, undefined, t133341, uint32_t(1)); }); !truthy(t133343) ? t133343 : ({ const Value t133342[] = {add(X_62330, Value(l_62331))}; call(dirt2_62327, undefined, t133342, uint32_t(1)); }); }))) {
(void)({ const Value t133344[] = {({ const Value t133345 = self; ({ const Value t133346[] = {add(X_62330, Value((l_62331 / 2.0))), o_62332, Value((0.45 + (0.5 * num(({ const Value t133347[] = {Value(3.0)}; call(h4_62329, undefined, t133347, uint32_t(1)); }))))), Value((l_62331 / 1.6)), ({ double t133350 = (num(j_62319) * 3.0); add(Value(t133350), ({ const Value t133348[] = {Value((num(({ const Value t133349[] = {Value(4.0)}; call(h4_62329, undefined, t133349, uint32_t(1)); })) * 900.0))}; call(G.floor4_1599, undefined, t133348, uint32_t(1)); })); })}; invoke(t133345, NM(1859), SITE(90742), t133346, uint32_t(5)); }); }), Value((less(({ const Value t133351[] = {Value(5.0)}; call(h4_62329, undefined, t133351, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(245), {Value(3.0)})}; call(area5_62323, undefined, t133344, uint32_t(3)); });
}
return undefined;
}
// function 49604
Value w9910(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_62435 = c.fn->held_()[0]; const Value g_62437 = c.fn->held_()[1];  Value x_62440 = c[0]; Value y_62441 = c[1]; 
(void)(x_62440 = Value((num(x_62440) * num(P15_62435))));
(void)(y_62441 = Value((num(y_62441) * num(P15_62435))));
double i_62442 = std::floor(num(x_62440)); double j_62443 = std::floor(num(y_62441)); double u_62444 = (num(x_62440) - i_62442); double v_62445 = (num(y_62441) - j_62443); double s2_62447 = (((u_62444 * u_62444) * u_62444) * ((u_62444 * ((u_62444 * 6.0) - 15.0)) + 10.0)); double t_62448 = (((v_62445 * v_62445) * v_62445) * ((v_62445 * ((v_62445 * 6.0) - 15.0)) + 10.0));
return ({ const Value t133567[] = {({ const Value t133568[] = {Value(f9911(0.0, 0.0, u_62444, v_62445, j_62443, P15_62435, i_62442, g_62437)), Value(f9911(1.0, 0.0, (u_62444 - 1.0), v_62445, j_62443, P15_62435, i_62442, g_62437)), Value(s2_62447)}; call(G.mix3_257, undefined, t133568, uint32_t(3)); }), ({ const Value t133569[] = {Value(f9911(0.0, 1.0, u_62444, (v_62445 - 1.0), j_62443, P15_62435, i_62442, g_62437)), Value(f9911(1.0, 1.0, (u_62444 - 1.0), (v_62445 - 1.0), j_62443, P15_62435, i_62442, g_62437)), Value(s2_62447)}; call(G.mix3_257, undefined, t133569, uint32_t(3)); }), Value(t_62448)}; call(G.mix3_257, undefined, t133567, uint32_t(3)); });
}
// seeing 51458
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value base10_63216 = c[0]; Value rain2_63217 = c[1]; Value snowy7_63218 = c[2]; Value fog_63219 = c[3]; Value sand3_63220 = c[4]; 
Value i_63221 = ({ const Value t134840[] = {rain2_63217}; call(G.mmh_1713, undefined, t134840, uint32_t(1)); });
double k_63222 = ({ double t134842 = ({ double t134841 = (3.912 / num(base10_63216)); (t134841 + (((1.0 - num(snowy7_63218)) * 0.00036) * Jpow(num(i_63221), 0.63))); }); (t134842 + ((num(snowy7_63218) * 0.009) * Jpow(num(rain2_63217), 1.5))); });
if (less(fog_63219, Value(0.0), 1)) {
(void)(k_63222 = ({ double t134846 = k_63222; (t134846 + ({ double t134845 = (num(({ const Value t134843[] = {fog_63219, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134843, uint32_t(3)); })) * 3.912); (t134845 / std::exp(num(({ const Value t134844[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_63219), 0.55))}; call(G.mix3_257, undefined, t134844, uint32_t(3)); })))); })); }));
}
if (less(sand3_63220, Value(0.0), 1)) {
(void)(k_63222 = ({ double t134850 = k_63222; (t134850 + ({ double t134849 = (num(({ const Value t134847[] = {sand3_63220, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134847, uint32_t(3)); })) * 3.912); (t134849 / std::exp(num(({ const Value t134848[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_63220), 0.6))}; call(G.mix3_257, undefined, t134848, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_63222));
}
// seat 52392
Value w10084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63577 = c[0]; Value col_63578 = c[1]; Value y_63579 = c[2]; 
(void)({ const Value t136134 = col_63578; set(c2_63577, NM(179), t136134, SITE(92612)); t136134; });
Value w_63580 = get(c2_63577, NM(183), SITE(92613));
(void)({ const double t136135 = Jmax(0.07, (num(w_63580) * 1.3)); set(c2_63577, NM(183), Value(t136135), SITE(92614)); t136135; });
(void)({ const Value t136136 = c2_63577; invoke(t136136, NM(180), SITE(92615), nullptr, uint32_t(0)); });
(void)({ const Value t136137 = c2_63577; ({ const Value t136138[] = {Value((-0.22)), y_63579}; invoke(t136137, NM(187), SITE(92616), t136138, uint32_t(2)); }); });
(void)({ const Value t136139 = c2_63577; ({ const Value t136140[] = {Value((-0.18)), add(y_63579, Value(0.45))}; invoke(t136139, NM(186), SITE(92617), t136140, uint32_t(2)); }); });
(void)({ const Value t136141 = c2_63577; ({ const Value t136142[] = {Value((-0.3)), add(y_63579, Value(0.95))}; invoke(t136141, NM(186), SITE(92618), t136142, uint32_t(2)); }); });
(void)({ const Value t136143 = c2_63577; ({ const Value t136144[] = {Value(0.24), y_63579}; invoke(t136143, NM(187), SITE(92619), t136144, uint32_t(2)); }); });
(void)({ const Value t136145 = c2_63577; ({ const Value t136146[] = {Value(0.2), add(y_63579, Value(0.45))}; invoke(t136145, NM(186), SITE(92620), t136146, uint32_t(2)); }); });
(void)({ const Value t136147 = c2_63577; ({ const Value t136148[] = {Value((-0.18)), add(y_63579, Value(0.45))}; invoke(t136147, NM(186), SITE(92621), t136148, uint32_t(2)); }); });
(void)({ const Value t136149 = c2_63577; ({ const Value t136150[] = {Value(0.2), add(y_63579, Value(0.45))}; invoke(t136149, NM(187), SITE(92622), t136150, uint32_t(2)); }); });
(void)({ const Value t136151 = c2_63577; ({ const Value t136152[] = {Value(0.2), add(y_63579, Value(0.66))}; invoke(t136151, NM(186), SITE(92623), t136152, uint32_t(2)); }); });
(void)({ const Value t136153 = c2_63577; ({ const Value t136154[] = {Value((-0.23)), add(y_63579, Value(0.66))}; invoke(t136153, NM(186), SITE(92624), t136154, uint32_t(2)); }); });
(void)({ const Value t136155 = c2_63577; invoke(t136155, NM(184), SITE(92625), nullptr, uint32_t(0)); });
(void)({ const Value t136156 = w_63580; set(c2_63577, NM(183), t136156, SITE(92626)); t136156; });
return undefined;
}
// foot8 53149
Value w10144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_63856 = c.fn->held_()[0]; const double slim4_63871 = num(c.fn->held_()[1]); const Value time_63862 = c.fn->held_()[2]; const Value c2_63857 = c.fn->held_()[3]; const Value K_63855 = c.fn->held_()[4]; const Value z_63864 = c.fn->held_()[5]; const double m3_63865 = num(c.fn->held_()[6]); const Value soil_63876 = c.fn->held_()[7]; const double dusty2_63882 = num(c.fn->held_()[8]); const Value G17_63866 = c.fn->held_()[9];  Value front6_63914 = c[0]; Value a2_63915 = c[1]; 
double R5_63916 = (num(get(q2_63856, NM(158), SITE(93529))) * slim4_63871);
{ double i_63917 = 0.0;
for (; (i_63917 < 14.0); (i_63917 = (i_63917 + 1.0))) {
{
const Value t137364 = listOf(f62(time_63862, Value(0.45), Value(i_63917), Value(86.0))); Value u_63918 = element(t137364, 0.0); Value r_63919 = element(t137364, 1.0); double an2_63920 = ({ double t137367 = ({ Value t137366 = ({ const Value t137365[] = {Value(1.0)}; call(r_63919, undefined, t137365, uint32_t(1)); }); (num(t137366) * G.TAU27_1739); }); (t137367 + (num(time_63862) * 1.7)); }); bool F7_63921 = (std::sin(an2_63920) > 0.0);
if (!equal(Value(F7_63921), front6_63914)) {
continue;
}
double d_63922 = ((R5_63916 * (1.1 + (1.6 * num(u_63918)))) + 6.0);
(void)({ const Value t137368 = get(self, NM(188), SITE(93530)); ({ const Value t137369[] = {c2_63857, add(({ const Value t137370 = K_63855; ({ const Value t137371[] = {get(q2_63856, NM(114), SITE(93531)), z_63864}; invoke(t137370, NM(323), SITE(93532), t137371, uint32_t(2)); }); }), Value(((std::cos(an2_63920) * d_63922) * m3_63865))), f10138(Value((4.0 + ((34.0 * num(u_63918)) * (1.0 + (R5_63916 / 40.0))))), K_63855, G17_63866, z_63864), Value(((((R5_63916 * 1.1) + 20.0) * m3_63865) * (0.7 + (0.8 * num(u_63918))))), Value((((15.0 + (R5_63916 * 0.7)) * m3_63865) * num(add(Value(0.6), u_63918)))), soil_63876, Value(((num(a2_63915) * (1.0 - num(u_63918))) * dusty2_63882))}; invoke(t137368, NM(572), SITE(93533), t137369, uint32_t(7)); }); });
}
} }
return undefined;
}
// hoist 54590
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value p_65013 = c[0]; Value t139274 = c[1]; if (t139274.undef()) t139274 = Value(object()); Value s2_65014 = t139274; 
Value a2_65015 = ({ const Value t139275 = get(s2_65014, NM(682), SITE(95101)); truthy(t139275) ? t139275 : Value(0.0); }); Value L3_65016 = ({ const Value t139276 = get(s2_65014, NM(581), SITE(95102)); !t139276.none() ? t139276 : Value(1.05); }); Value e_65017 = listed({Value(((-num(add(L3_65016, Value(0.2)))) * std::cos(num(a2_65015)))), Value((1.42 + (num(add(L3_65016, Value(0.2))) * std::sin(num(a2_65015)))))}); Value Y_65018 = TX(4142);
(void)({ const Value t139277 = p_65013; ({ const Value t139278[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t139277, NM(341), SITE(95103), t139278, uint32_t(3)); }); });
(void)({ const Value t139279 = p_65013; ({ const Value t139280[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_65018, Value(0.07)}; invoke(t139279, NM(285), SITE(95104), t139280, uint32_t(3)); }); });
(void)({ const Value t139281 = p_65013; ({ const Value t139282[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_65018, Value(0.075)}; invoke(t139281, NM(285), SITE(95105), t139282, uint32_t(3)); }); });
(void)({ const Value t139283 = p_65013; ({ const Value t139284[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_65018, Value(0.04)}; invoke(t139283, NM(285), SITE(95106), t139284, uint32_t(3)); }); });
for (Walk t139285(listed({Value((-1.27)), Value(0.2)})); t139285.next();) { Value q2_65020 = t139285.now();
(void)({ const Value t139286 = p_65013; ({ const Value t139287[] = {q2_65020, Value(0.045), Value(0.045), TX(535)}; invoke(t139286, NM(143), SITE(95107), t139287, uint32_t(4)); }); });
}
Value m3_65019 = listed({Value(((-0.62) * std::cos(num(a2_65015)))), Value(((1.42 + (0.62 * std::sin(num(a2_65015)))) - 0.04))});
(void)({ const Value t139288 = p_65013; ({ const Value t139289[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t139290[] = {Value(0.06), element(m3_65019, 0.0), Value(0.62)}; call(G.mix6_1758, undefined, t139290, uint32_t(3)); }), ({ const Value t139291[] = {Value(0.62), element(m3_65019, 1.0), Value(0.62)}; call(G.mix6_1758, undefined, t139291, uint32_t(3)); })})}), TX(4190), Value(0.075)}; invoke(t139288, NM(285), SITE(95108), t139289, uint32_t(3)); }); });
(void)({ const Value t139292 = p_65013; ({ const Value t139293[] = {listed({listed({({ const Value t139294[] = {Value(0.06), element(m3_65019, 0.0), Value(0.55)}; call(G.mix6_1758, undefined, t139294, uint32_t(3)); }), ({ const Value t139295[] = {Value(0.62), element(m3_65019, 1.0), Value(0.55)}; call(G.mix6_1758, undefined, t139295, uint32_t(3)); })}), m3_65019}), TX(7162), Value(0.032)}; invoke(t139292, NM(285), SITE(95109), t139293, uint32_t(3)); }); });
(void)({ const Value t139296 = p_65013; ({ const Value t139297[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_65015)))), Value((1.42 + (0.62 * std::sin(num(a2_65015)))))})}), Y_65018, Value(0.085)}; invoke(t139296, NM(285), SITE(95110), t139297, uint32_t(3)); }); });
(void)({ const Value t139298 = p_65013; ({ const Value t139299[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_65015)))), Value((1.42 + (0.6 * std::sin(num(a2_65015)))))}), e_65017}), TX(7163), Value(0.06)}; invoke(t139298, NM(285), SITE(95111), t139299, uint32_t(3)); }); });
(void)({ const Value t139300 = p_65013; ({ const Value t139301[] = {Value(0.0), Value(1.42), Value(0.035), TX(1723)}; invoke(t139300, NM(143), SITE(95112), t139301, uint32_t(4)); }); });
if (({ Value t139302 = get(s2_65014, NM(1027), SITE(95113)); !equal(t139302, ({ 0.0; undefined; })); })) {
(void)({ const Value t139303 = p_65013; ({ const Value t139304[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_65014, NM(1027), SITE(95114))))))})}), G.STEEL3_1765, Value(0.022)}; invoke(t139303, NM(285), SITE(95115), t139304, uint32_t(3)); }); });
}
return e_65017;
}
// chain 54606
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value p_65021 = c[0]; Value a2_65022 = c[1]; Value b_65023 = c[2]; Value load_65024 = c[3]; 
double n3_65025 = Jmax(2.0, Jround((({ double t139307 = ({ Value t139305 = element(b_65023, 0.0); (num(t139305) - num(element(a2_65022, 0.0))); }); Jhypot(t139307, ({ Value t139306 = element(b_65023, 1.0); (num(t139306) - num(element(a2_65022, 1.0))); })); }) / 0.045)));
{ double i_65026 = 0.0;
for (; (i_65026 < n3_65025); (i_65026 = (i_65026 + 1.0))) {
{
double u_65027 = ((i_65026 + 0.5) / n3_65025); Value X_65028 = ({ const Value t139309[] = {element(a2_65022, 0.0), element(b_65023, 0.0), Value(u_65027)}; call(G.mix6_1758, undefined, t139309, uint32_t(3)); }); Value Y_65029 = ({ const Value t139310[] = {element(a2_65022, 1.0), element(b_65023, 1.0), Value(u_65027)}; call(G.mix6_1758, undefined, t139310, uint32_t(3)); });
(void)({ const Value t139311 = p_65021; ({ const Value t139312[] = {X_65028, Y_65029, Value(0.016), Value(0.0), (truthy(double(i32(i_65026) & i32(1.0))) ? TX(1723) : TX(4374)), Value(0.007)}; invoke(t139311, NM(143), SITE(95116), t139312, uint32_t(6)); }); });
}
} }
return undefined;
}
// plan 55317
Value w10361(const Call& c) { (void)c;     Value i_65326 = c[0]; Value wide4_65327 = c[1]; Value G17_65328 = c[2]; 
return made(SHAPE(1633), {Value(array()), Value(object()), add(get(G17_65328, NM(160), SITE(95591)), Value(0.2)), Value((num(get(G17_65328, NM(665), SITE(95592))) - 0.5)), add(get(G17_65328, NM(716), SITE(95593)), Value(0.9)), add(get(G17_65328, NM(716), SITE(95594)), Value(1.4)), add(get(G17_65328, NM(716), SITE(95595)), Value(0.02))});
}
// function 63516
Value w10593(const Call& c) { (void)c;   const Value a2_66730 = c.fn->held_()[0]; const double flat11_66733 = num(c.fn->held_()[1]);  Value q2_66743 = c[0]; 
return Value((({ Value t143321 = element(q2_66743, 0.0); less(t143321, add(a2_66730, Value((flat11_66733 * 0.4))), 1); }) && less(element(q2_66743, 1.0), Value((-15.0)), 1)));
}
// function 63536
Value w10594(const Call& c) { (void)c;     Value __66751 = c[0]; Value e_66752 = c[1]; 
return listed({Value(((-134.0) + (num(e_66752) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_66752)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// paddle 63749
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_66873 = c[0]; Value i_66874 = c[1]; Value T5_66875 = c[2]; 
for (Walk t143695(listed({Value(0.0), Value(1.0)})); t143695.next();) { Value e_66876 = t143695.now();
{
(void)({ const Value t143696 = get(K_66873, NM(160), SITE(97757)); invoke(t143696, NM(35), SITE(97758), nullptr, uint32_t(0)); });
(void)({ const Value t143697 = G.sights3_716; ({ const Value t143698[] = {K_66873, i_66874, ({ Obj* t143699 = object(2); copyInto(t143699, T5_66875); t143699->put(NM(158), Value(function(w10610, "r", 1, {T5_66875, e_66876}, 2))); Value{t143699}; })}; invoke(t143697, NM(3057), SITE(97759), t143698, uint32_t(3)); }); });
(void)({ const Value t143700 = get(K_66873, NM(160), SITE(97760)); invoke(t143700, NM(40), SITE(97761), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64242
Value w10685(const Call& c) { (void)c;   const Value c2_67204 = c.fn->held_()[0]; const double h4_67205 = num(c.fn->held_()[1]); const double full_67206 = num(c.fn->held_()[2]);  Value p_67207 = c[0]; Value e_67208 = c[1]; 
return ({ const Value t144471 = c2_67204; const Value t144472 = element(t144471, (truthy(e_67208) ? TX(116) : TX(117))); ({ const Value t144473[] = {get(p_67207, NM(7), SITE(98249)), Value(({ Value t144474 = get(p_67207, NM(8), SITE(98250)); (num(t144474) - ((h4_67205 * (0.8 + (0.4 * num(get(p_67207, NM(203), SITE(98251)))))) * (0.4 + (0.6 * full_67206)))); }))}; call(t144472, t144471, t144473, uint32_t(2)); }); });
}
// has 64308
Value w10696(const Call& c) { (void)c;     Value R5_67268 = c[0]; 
return get(R5_67268, NM(1901), SITE(98316));
}
// autumn 64546
Value w10722(const Call& c) { Globals& G = *now_; (void)c;     Value e_67363 = c[0]; 
return ({ const bool t144772 = (less(get(e_67363, NM(359), SITE(98430)), Value(250.0), 1) && less(get(e_67363, NM(359), SITE(98431)), Value(310.0), 0)); !t144772 ? Value(t144772) : ({ const Value t144771[] = {e_67363}; call(G.day2_2114, undefined, t144771, uint32_t(1)); }); });
}
// board3 64834
Value w10754(const Call& c) { (void)c;     Value P15_67436 = c[0]; Value t_67437 = c[1]; Value a2_67438 = c[2]; Value b_67439 = c[3]; Value size2_67440 = c[4]; Value q2_67441 = c[5]; Value post2_67442 = c[6]; 
double w_67443 = (((num(lengthOf(t_67437, SITE(98507))) * num(size2_67440)) * 0.62) + 0.5);
if (!equal(post2_67442, ({ 0.0; undefined; }))) {
(void)({ const Value t144840 = P15_67436; ({ const Value t144841[] = {listed({listed({listed({Value((num(a2_67438) - (w_67443 * 0.4))), post2_67442}), listed({Value((num(a2_67438) - (w_67443 * 0.4))), b_67439})}), listed({listed({add(a2_67438, Value((w_67443 * 0.4))), post2_67442}), listed({add(a2_67438, Value((w_67443 * 0.4))), b_67439})})}), get(P15_67436, NM(269), SITE(98508)), Value(Jmax(1.0, (0.07 * num(get(P15_67436, NM(265), SITE(98509))))))}; invoke(t144840, NM(276), SITE(98510), t144841, uint32_t(3)); }); });
}
(void)({ const Value t144842 = P15_67436; ({ const Value t144843[] = {Value((num(a2_67438) - (w_67443 / 2.0))), b_67439, Value(w_67443), Value((num(size2_67440) * 1.3)), q2_67441}; invoke(t144842, NM(113), SITE(98511), t144843, uint32_t(5)); }); });
(void)({ const Value t144844 = P15_67436; ({ const Value t144845[] = {t_67437, a2_67438, add(b_67439, Value((num(size2_67440) * 0.32))), size2_67440, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t144844, NM(39), SITE(98512), t144845, uint32_t(5)); }); });
return undefined;
}
// function 65573
Value w10818(const Call& c) { (void)c;   const Value h4_67738 = c.fn->held_()[0]; const Value s2_67740 = c.fn->held_()[1];  Value e_67745 = c[0]; 
double u_67746 = ({ double t145508 = (0.3 + (0.15 * num(e_67745))); (t145508 + (0.05 * num(({ const Value t145507[] = {s2_67740, add(Value(20.0), e_67745)}; call(h4_67738, undefined, t145507, uint32_t(2)); })))); }); double w_67747 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_67746)))))); double d_67748 = (less(({ const Value t145509[] = {s2_67740, add(Value(30.0), e_67745)}; call(h4_67738, undefined, t145509, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_67747) * d_67748)), Value((u_67746 - 0.04))}), listed({Value((((-w_67747) * 0.7) * d_67748)), Value((u_67746 + 0.03))}), listed({Value(((w_67747 * 0.5) * d_67748)), Value((u_67746 + 0.045))}), listed({Value(((w_67747 * 0.1) * d_67748)), Value(u_67746)})});
}
// ghosttown 66453
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_68078 = c[0]; Value i_68079 = c[1]; Value T5_68080 = c[2]; 
const Value t146269 = T5_68080; needObject(t146269); Value r_68081 = get(t146269, NM(158), SITE(99306)); double n3_68082 = (6.0 + double(i32((num(({ const Value t146270[] = {Value(1.0)}; call(r_68081, undefined, t146270, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_68084 = ({ const Value t146271 = T5_68080; ({ const Value t146272[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t146271, NM(270), SITE(99307), t146272, uint32_t(1)); }); }); Value P15_68085 = ({ const Value t146273[] = {K_68078, get(T5_68080, NM(114), SITE(99308)), add(get(T5_68080, NM(8), SITE(99309)), Value(1.0)), get(T5_68080, NM(265), SITE(99310)), get(T5_68080, NM(49), SITE(99311))}; call(G.pen4_2165, undefined, t146273, uint32_t(5)); });
(void)({ const double t146274 = 0.9; set(get(K_68078, NM(160), SITE(99312)), NM(183), Value(t146274), SITE(99313)); t146274; });
double a2_68086 = ((-n3_68082) * 5.6);
{ double j_68088 = 0.0;
for (; (j_68088 < n3_68082); (j_68088 = (j_68088 + 1.0))) {
{
double w_68089 = (6.0 + (4.0 * num(({ const Value t146276[] = {Value((10.0 + j_68088))}; call(r_68081, undefined, t146276, uint32_t(1)); })))); double h4_68090 = (3.0 + (1.6 * num(({ const Value t146277[] = {Value((20.0 + j_68088))}; call(r_68081, undefined, t146277, uint32_t(1)); })))); double lean5_68091 = ((num(({ const Value t146278[] = {Value((30.0 + j_68088))}; call(r_68081, undefined, t146278, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_68092 = ({ const Value t146279[] = {Value((40.0 + j_68088))}; call(r_68081, undefined, t146279, uint32_t(1)); }); Value f3_68093 = f10895(({ const Value t146280[] = {Value((50.0 + j_68088))}; call(r_68081, undefined, t146280, uint32_t(1)); }), T5_68080);
if ((j_68088 == double(i32(n3_68082) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t146281 = P15_68085; ({ const Value t146282[] = {Value(a2_68086), Value(0.0), Value(7.0), Value(4.0), f3_68093}; invoke(t146281, NM(113), SITE(99314), t146282, uint32_t(5)); }); });
(void)({ const Value t146283 = P15_68085; ({ const Value t146284[] = {listed({listed({Value((a2_68086 - 0.4)), Value(3.9)}), listed({Value((a2_68086 + 3.5)), Value(7.4)}), listed({Value((a2_68086 + 7.4)), Value(3.9)})}), f3_68093}; invoke(t146283, NM(275), SITE(99315), t146284, uint32_t(2)); }); });
(void)({ const Value t146285 = P15_68085; ({ const Value t146286[] = {Value((a2_68086 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_68093}; invoke(t146285, NM(113), SITE(99316), t146286, uint32_t(5)); }); });
(void)({ const Value t146287 = P15_68085; ({ const Value t146288[] = {listed({listed({Value((a2_68086 + 2.2)), Value(9.6)}), listed({Value((a2_68086 + 3.5)), Value(13.6)}), listed({Value((a2_68086 + 4.8)), Value(9.6)})}), ({ const Value t146289 = T5_68080; ({ const Value t146290[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t146289, NM(270), SITE(99317), t146290, uint32_t(1)); }); })}; invoke(t146287, NM(275), SITE(99318), t146288, uint32_t(2)); }); });
(void)({ const Value t146291 = P15_68085; ({ const Value t146292[] = {Value((a2_68086 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_68084}; invoke(t146291, NM(113), SITE(99319), t146292, uint32_t(5)); }); });
(void)({ const Value t146293 = P15_68085; ({ const Value t146294[] = {listed({listed({listed({Value((a2_68086 + 3.5)), Value(13.6)}), listed({Value((a2_68086 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_68086 + 3.1)), Value(14.2)}), listed({Value((a2_68086 + 3.9)), Value(14.2)})})})}; invoke(t146293, NM(276), SITE(99320), t146294, uint32_t(1)); }); });
(void)(a2_68086 = (a2_68086 + 11.0));
continue;
}
}
(void)({ const Value t146295 = P15_68085; ({ const Value t146296[] = {listed({listed({Value(a2_68086), Value(0.0)}), listed({Value((a2_68086 + lean5_68091)), Value(h4_68090)}), listed({Value(((a2_68086 + w_68089) + lean5_68091)), Value(h4_68090)}), listed({Value((a2_68086 + w_68089)), Value(0.0)})}), f3_68093}; invoke(t146295, NM(275), SITE(99321), t146296, uint32_t(2)); }); });
if (less(kind3_68092, Value(0.45), 0)) {
(void)({ const Value t146297 = P15_68085; ({ const Value t146298[] = {listed({listed({Value(((a2_68086 + lean5_68091) - 0.3)), Value((h4_68090 - 0.3))}), listed({Value(((a2_68086 + lean5_68091) - 0.3)), Value((h4_68090 + 2.0))}), listed({Value(((a2_68086 + (w_68089 * 0.5)) + lean5_68091)), Value((h4_68090 + 2.5))}), listed({Value((((a2_68086 + w_68089) + lean5_68091) + 0.3)), Value((h4_68090 + 1.8))}), listed({Value((((a2_68086 + w_68089) + lean5_68091) + 0.3)), Value((h4_68090 - 0.3))})}), f3_68093}; invoke(t146297, NM(275), SITE(99322), t146298, uint32_t(2)); }); });
} else {
{
(void)({ const Value t146299 = P15_68085; ({ const Value t146300[] = {listed({listed({Value(((a2_68086 + lean5_68091) - 0.5)), Value(h4_68090)}), listed({Value(((a2_68086 + (w_68089 * 0.5)) + lean5_68091)), Value((h4_68090 + 2.4))}), listed({Value((((a2_68086 + w_68089) + lean5_68091) + 0.5)), Value(h4_68090)})}), f3_68093}; invoke(t146299, NM(275), SITE(99323), t146300, uint32_t(2)); }); });
if (less(({ const Value t146301[] = {Value((60.0 + j_68088))}; call(r_68081, undefined, t146301, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146302 = P15_68085; ({ const Value t146303[] = {listed({listed({Value(((a2_68086 + (w_68089 * 0.55)) + lean5_68091)), Value((h4_68090 + 0.4))}), listed({Value(((a2_68086 + (w_68089 * 0.6)) + lean5_68091)), Value((h4_68090 + 1.7))}), listed({Value(((a2_68086 + (w_68089 * 0.8)) + lean5_68091)), Value((h4_68090 + 0.6))})}), hole5_68084, Value(false)}; invoke(t146302, NM(275), SITE(99324), t146303, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146304 = P15_68085; ({ const Value t146305[] = {Value((a2_68086 + (w_68089 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_68084}; invoke(t146304, NM(113), SITE(99325), t146305, uint32_t(5)); }); });
(void)({ const Value t146306 = P15_68085; ({ const Value t146307[] = {Value((a2_68086 + (w_68089 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_68084}; invoke(t146306, NM(113), SITE(99326), t146307, uint32_t(5)); }); });
if (less(get(T5_68080, NM(265), SITE(99327)), Value(1.8), 1)) {
{
Value l_68094 = Value(array());
{ double e_68095 = 1.0;
for (; (e_68095 < 6.0); (e_68095 = (e_68095 + 1.0))) {
(void)({ const Value t146309 = l_68094; ({ const Value t146310[] = {listed({listed({Value(({ double t146311 = a2_68086; (t146311 + ((w_68089 * e_68095) / 6.0)); })), Value(0.1)}), listed({Value((({ double t146312 = a2_68086; (t146312 + ((w_68089 * e_68095) / 6.0)); }) + lean5_68091)), Value((h4_68090 - 0.1))})})}; invoke(t146309, NM(2), SITE(99328), t146310, uint32_t(1)); }); });
} }
(void)({ const Value t146313 = P15_68085; ({ const Value t146314[] = {l_68094, ({ const Value t146315 = K_68078; ({ const Value t146316[] = {G.BLACK8_2160, Value(0.16)}; invoke(t146315, NM(263), SITE(99329), t146316, uint32_t(2)); }); }), Value(0.6)}; invoke(t146313, NM(276), SITE(99330), t146314, uint32_t(3)); }); });
(void)({ const Value t146317 = P15_68085; ({ const Value t146318[] = {listed({listed({listed({Value((a2_68086 + (w_68089 * 0.5))), Value(0.9)}), listed({Value((a2_68086 + (w_68089 * 0.82))), Value(2.3)})})}), f3_68093, Value(1.4)}; invoke(t146317, NM(276), SITE(99331), t146318, uint32_t(3)); }); });
}
}
(void)(a2_68086 = ({ double t146320 = a2_68086; (t146320 + ((w_68089 + 1.5) + (4.0 * num(({ const Value t146319[] = {Value((70.0 + j_68088))}; call(r_68081, undefined, t146319, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t146321[] = {Value(3.0)}; call(r_68081, undefined, t146321, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t146322 = P15_68085; ({ const Value t146323[] = {listed({listed({listed({Value((a2_68086 + 3.0)), Value(0.0)}), listed({Value((a2_68086 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_68086 + 7.0)), Value(0.0)}), listed({Value((a2_68086 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_68086 + 3.0)), Value(0.0)}), listed({Value((a2_68086 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_68086 + 7.0)), Value(0.0)}), listed({Value((a2_68086 + 3.6)), Value(7.0)})})})}; invoke(t146322, NM(276), SITE(99332), t146323, uint32_t(1)); }); });
(void)({ const Value t146324 = P15_68085; ({ const Value t146325[] = {Value((a2_68086 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10895(Value(0.5), T5_68080)}; invoke(t146324, NM(113), SITE(99333), t146325, uint32_t(5)); }); });
}
}
(void)({ const Value t146326 = P15_68085; ({ const Value t146327[] = {listed({listed({listed({Value((((-n3_68082) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_68082) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_68082) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_68082) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t146326, NM(276), SITE(99334), t146327, uint32_t(1)); }); });
if ((less(get(get(K_68078, NM(192), SITE(99335)), NM(352), SITE(99336)), Value(0.4), 1) && (Jmod(num(get(i_68079, NM(137), SITE(99337))), 5.0) == 0.0))) {
{
(void)({ Value t146331 = get(K_68078, NM(160), SITE(99339)); ({ const Value t146330 = ({ const Value t146328 = T5_68080; ({ const Value t146329[] = {Value(0.8)}; invoke(t146328, NM(225), SITE(99338), t146329, uint32_t(1)); }); }); set(t146331, NM(27), t146330, SITE(99340)); t146330; }); });
(void)({ const Value t146332 = get(K_68078, NM(160), SITE(99341)); ({ const Value t146333[] = {({ const Value t146334 = P15_68085; ({ const Value t146335[] = {Value((((-n3_68082) * 5.6) + 5.0))}; invoke(t146334, NM(114), SITE(99342), t146335, uint32_t(1)); }); }), ({ const Value t146336 = P15_68085; ({ const Value t146337[] = {Value(1.8)}; invoke(t146336, NM(271), SITE(99343), t146337, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t146332, NM(46), SITE(99344), t146333, uint32_t(4)); }); });
}
}
return undefined;
}
// function 66758
Value w10910(const Call& c) { (void)c;   const Value K_68233 = c.fn->held_()[0]; const Value i_68234 = c.fn->held_()[1];  Value X_68255 = c[0]; 
return ({ const Value t146967 = get(K_68233, NM(79), SITE(99720)); ({ const Value t146968[] = {X_68255, Value((num(get(i_68234, NM(139), SITE(99721))) - 9.0))}; invoke(t146967, NM(54), SITE(99722), t146968, uint32_t(2)); }); });
}
// sleeper 66943
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_68380 = c[0]; Value P15_68381 = c[1]; Value a2_68382 = c[2]; Value seed2_68383 = c[3]; 
Value o_68384 = ({ const Value t147431 = K_68380; ({ const Value t147432[] = {seed2_68383}; invoke(t147431, NM(379), SITE(100057), t147432, uint32_t(1)); }); }); const Value t147433 = K_68380; needObject(t147433); Value c2_68385 = get(t147433, NM(160), SITE(100058)); Value L3_68386 = get(t147433, NM(192), SITE(100059)); Value w_68388 = get(P15_68381, NM(265), SITE(100060)); double breath_68389 = (0.012 * std::sin(num(add(Value((num(get(K_68380, NM(154), SITE(100061))) * 1.5)), seed2_68383)))); Value wood4_68391 = ({ const Value t147434 = K_68380; ({ const Value t147435[] = {({ const Value t147436 = K_68380; ({ const Value t147437[] = {({ const Value t147438 = L3_68386; ({ const Value t147439[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t147438, NM(297), SITE(100062), t147439, uint32_t(1)); }); }), get(L3_68386, NM(79), SITE(100063)), Value(0.1)}; invoke(t147436, NM(264), SITE(100064), t147437, uint32_t(3)); }); })}; invoke(t147434, NM(263), SITE(100065), t147435, uint32_t(1)); }); });
(void)({ const Value t147440 = P15_68381; ({ const Value t147441[] = {listed({listed({listed({f10934((-0.42), a2_68382), Value(0.0)}), listed({f10934((-0.2), a2_68382), Value(0.46)}), listed({f10934((-0.52), a2_68382), Value(1.12)})}), listed({listed({f10934((-0.2), a2_68382), Value(0.46)}), listed({f10934(0.2, a2_68382), Value(0.52)}), listed({f10934(0.02, a2_68382), Value(0.0)})})}), wood4_68391, Value(Jmax(1.3, (0.06 * num(w_68388))))}; invoke(t147440, NM(276), SITE(100066), t147441, uint32_t(3)); }); });
(void)({ const Value t147442 = P15_68381; ({ const Value t147443[] = {listed({listed({listed({f10934(0.78, a2_68382), Value(0.0)}), listed({f10934(0.78, a2_68382), Value(0.62)})}), listed({listed({f10934(0.5, a2_68382), Value(0.6)}), listed({f10934(1.5, a2_68382), Value(0.6)})}), listed({listed({f10934(1.4, a2_68382), Value(0.0)}), listed({f10934(1.4, a2_68382), Value(0.62)})})}), wood4_68391, Value(Jmax(1.2, (0.05 * num(w_68388))))}; invoke(t147442, NM(276), SITE(100067), t147443, uint32_t(3)); }); });
(void)({ Value t147444 = listed({listed({f10934((-0.12), a2_68382), Value(0.58)}), listed({f10934(0.34, a2_68382), Value(0.74)}), listed({f10934(0.86, a2_68382), Value(0.7)}), listed({f10934(0.98, a2_68382), Value(0.86)})}); f10935(t147444, f10933(get(o_68384, NM(98), SITE(100068)), K_68380, L3_68386), 0.13, c2_68385, P15_68381, w_68388); });
(void)({ Value t147445 = listed({listed({f10934((-0.14), a2_68382), Value(0.6)}), listed({f10934((-0.34), a2_68382), Value((1.06 + breath_68389))})}); f10935(t147445, f10933(get(o_68384, NM(92), SITE(100069)), K_68380, L3_68386), 0.24, c2_68385, P15_68381, w_68388); });
(void)({ Value t147446 = listed({listed({f10934((-0.32), a2_68382), Value((1.0 + breath_68389))}), listed({f10934((-0.08), a2_68382), Value((0.8 + breath_68389))}), listed({f10934(0.06, a2_68382), Value((0.82 + breath_68389))})}); f10935(t147446, f10933(get(o_68384, NM(92), SITE(100070)), K_68380, L3_68386), 0.08, c2_68385, P15_68381, w_68388); });
(void)({ const Value t147447 = P15_68381; ({ const Value t147448[] = {f10934((-0.4), a2_68382), Value((1.27 + breath_68389)), Value(0.115), f10933(get(o_68384, NM(90), SITE(100071)), K_68380, L3_68386), Value(true)}; invoke(t147447, NM(262), SITE(100072), t147448, uint32_t(5)); }); });
(void)({ const Value t147449 = P15_68381; ({ const Value t147450[] = {({ const Value t147451 = listed({listed({f10934((-0.56), a2_68382), Value(1.42)}), listed({f10934((-0.5), a2_68382), Value(1.5)}), listed({f10934((-0.3), a2_68382), Value(1.44)}), listed({f10934((-0.24), a2_68382), Value(1.3)}), listed({f10934((-0.14), a2_68382), Value(1.22)}), listed({f10934((-0.2), a2_68382), Value(1.17)}), listed({f10934((-0.36), a2_68382), Value(1.32)})}); ({ const Value t147452[] = {Value(function(w10936, "", 1, {Value(breath_68389)}, 2))}; invoke(t147451, NM(16), SITE(100073), t147452, uint32_t(1)); }); }), f10933(({ Value t147453 = G.HATS2_2203; element(t147453, Jmod(num(seed2_68383), 4.0)); }), K_68380, L3_68386)}; invoke(t147449, NM(275), SITE(100074), t147450, uint32_t(2)); }); });
(void)({ const Value t147454 = TX(320); set(c2_68385, NM(178), t147454, SITE(100075)); t147454; });
(void)({ const Value t147455 = TX(1669); set(c2_68385, NM(177), t147455, SITE(100076)); t147455; });
return undefined;
}
// photo 67150
Value w10968(const Call& c) { (void)c;     Value K_68556 = c[0]; Value q2_68557 = c[1]; Value T5_68558 = c[2]; 
double len2_68559 = 5.0;
(void)({ const Value t147901 = K_68556; ({ const Value t147902[] = {made(SHAPE(462), {({ Value t147905 = listed({TX(2131), TX(639), TX(239), TX(6674)}); element(t147905, double(i32((num(({ const Value t147903 = T5_68558; ({ const Value t147904[] = {Value(1.0)}; invoke(t147903, NM(158), SITE(100384), t147904, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_68557, NM(78), SITE(100385))) - 6.0)), Value(1.0), Value(0.0), Value(len2_68559), ({ Value t147908 = listed({TX(7643), TX(7644), TX(7645), TX(7646)}); element(t147908, double(i32((num(({ const Value t147906 = T5_68558; ({ const Value t147907[] = {Value(2.0)}; invoke(t147906, NM(158), SITE(100386), t147907, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68557, NM(139), SITE(100387)), get(get(K_68556, NM(150), SITE(100388)), NM(42), SITE(100389))}; invoke(t147901, NM(1513), SITE(100390), t147902, uint32_t(3)); }); });
{ double j_68560 = 0.0;
for (; ({ double t147912 = j_68560; (t147912 < (2.0 + double(i32((num(({ const Value t147910 = T5_68558; ({ const Value t147911[] = {Value(3.0)}; invoke(t147910, NM(158), SITE(100391), t147911, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68560 = (j_68560 + 1.0))) {
(void)({ const Value t147913 = K_68556; ({ const Value t147914[] = {({ Value t147915 = get(q2_68557, NM(78), SITE(100392)); add(t147915, Value((j_68560 * 1.5))); }), ({ Value t147916 = get(q2_68557, NM(139), SITE(100393)); add(t147916, Value((0.3 * j_68560))); }), ({ Obj* t147917 = object(6); copyInto(t147917, ({ const Value t147918 = K_68556; ({ const Value t147919[] = {({ Value t147920 = get(q2_68557, NM(141), SITE(100394)); add(t147920, Value(j_68560)); })}; invoke(t147918, NM(379), SITE(100395), t147919, uint32_t(1)); }); })); t147917->put(NM(104), Value((less(({ const Value t147921 = T5_68558; ({ const Value t147922[] = {Value((6.0 + j_68560))}; invoke(t147921, NM(158), SITE(100396), t147922, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147917->put(NM(105), TX(7647)); t147917->put(NM(144), ((j_68560 == 1.0) ? TX(1291) : TX(70))); t147917->put(NM(58), ((j_68560 == 0.0) ? TX(950) : ({ 0.0; undefined; }))); t147917->put(NM(145), Value((truthy(j_68560) ? (-1.0) : 1.0))); Value{t147917}; })}; invoke(t147913, NM(157), SITE(100397), t147914, uint32_t(3)); }); });
} }
return undefined;
}
// palmRow 68200
Value w11051(const Call& c) { (void)c;     Value town2_68966 = c[0]; 
return Value(function(w11052, "", 3, {town2_68966}, 2));
}
// ridge3 68946
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69062 = c[0]; Value k_69063 = c[1]; Value x_69064 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t148850[] = {sd_69062, k_69063, x_69064}; call(G.noise_261, undefined, t148850, uint32_t(3)); })))));
}
// function 69400
Value w11126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69160 = c.fn->held_()[0]; const Value i_69161 = c.fn->held_()[1]; const Value z_69162 = c.fn->held_()[2];  const Value t148955 = listOf(c[0]); Value d_69164 = element(t148955, 0.0); Value o_69165 = element(t148955, 1.0); Value e_69166 = c[1]; 
if (equal(get(o_69165, NM(144), SITE(100997)), TX(1197))) {
(void)({ const Value t148956[] = {K_69160, add(get(i_69161, NM(78), SITE(100998)), d_69164), z_69162, ({ const Value t148957 = get(o_69165, NM(145), SITE(100999)); truthy(t148957) ? t148957 : Value(1.0); }), add(get(i_69161, NM(137), SITE(101000)), e_69166)}; call(G.chair_2337, undefined, t148956, uint32_t(5)); });
}
(void)({ const Value t148958 = K_69160; ({ const Value t148959[] = {add(get(i_69161, NM(78), SITE(101001)), d_69164), z_69162, ({ Obj* t148960 = object(2); copyInto(t148960, ({ const Value t148961 = K_69160; ({ const Value t148962[] = {({ Value t148963 = get(i_69161, NM(137), SITE(101002)); add(t148963, Value((num(e_69166) * 7.0))); })}; invoke(t148961, NM(379), SITE(101003), t148962, uint32_t(1)); }); })); copyInto(t148960, o_69165); Value{t148960}; })}; invoke(t148958, NM(157), SITE(101004), t148959, uint32_t(3)); }); });
return undefined;
}
// function 69781
Value w11170(const Call& c) { (void)c;     Value v_69461 = c[0]; 
return Value((num(v_69461) * 0.93));
}
// volcano 69891
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value K_69527 = c[0]; Value i_69528 = c[1]; Value T5_69529 = c[2]; 
Value P15_69530 = ({ const Value t149876[] = {K_69527, T5_69529}; call(G.kit3_2317, undefined, t149876, uint32_t(2)); }); Value d_69531 = get(get(K_69527, NM(192), SITE(101523)), NM(224), SITE(101524)); double u_69532 = Jmod((num(get(K_69527, NM(154), SITE(101525))) / 46.0), 1.0); double fire4_69533 = ({ double t149880 = ({ Value t149879 = ({ const Value t149877[] = {Value(u_69532), Value(0.04), Value(0.12)}; call(G.ease_259, undefined, t149877, uint32_t(3)); }); (num(t149879) * (1.0 - num(({ const Value t149878[] = {Value(u_69532), Value(0.42), Value(0.52)}; call(G.ease_259, undefined, t149878, uint32_t(3)); })))); }); (t149880 * (0.35 + (0.65 * num(d_69531)))); });
(void)({ const Value t149881 = P15_69530; ({ const Value t149882[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t149881, NM(275), SITE(101526), t149882, uint32_t(2)); }); });
(void)({ const Value t149883 = P15_69530; ({ const Value t149884[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t149883, NM(280), SITE(101527), t149884, uint32_t(2)); }); });
for (Walk t149885(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t149885.next();) { const Value t149886 = listOf(t149885.now()); Value a2_69534 = element(t149886, 0.0); Value b_69535 = element(t149886, 1.0);
(void)({ const Value t149887 = P15_69530; ({ const Value t149888[] = {listed({listed({listed({a2_69534, b_69535}), listed({Value((num(a2_69534) - 0.6)), Value((num(b_69535) * 0.5))}), listed({Value((num(a2_69534) - 1.6)), Value(0.6)})})}), ({ const Value t149889 = K_69527; ({ const Value t149890[] = {({ const Value t149891 = K_69527; ({ const Value t149892[] = {({ const Value t149893 = K_69527; ({ const Value t149894[] = {get(get(K_69527, NM(192), SITE(101528)), NM(79), SITE(101529)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_69527, NM(192), SITE(101530)), NM(293), SITE(101531))))))}; invoke(t149893, NM(264), SITE(101532), t149894, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_69533)}; invoke(t149891, NM(264), SITE(101533), t149892, uint32_t(3)); }); }), Value(0.8)}; invoke(t149889, NM(263), SITE(101534), t149890, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_69530, NM(265), SITE(101535))))))}; invoke(t149887, NM(276), SITE(101536), t149888, uint32_t(3)); }); });
}
if ((fire4_69533 > 0.02)) {
{
{ double e_69536 = 0.0;
for (; (e_69536 < 9.0); (e_69536 = (e_69536 + 1.0))) {
{
Value v_69537 = ({ Value t149896 = get(K_69527, NM(154), SITE(101537)); f61(t149896, 0.7, e_69536, Value(9.0), undefined); });
(void)({ Value t149906 = get(K_69527, NM(160), SITE(101538)); Value t149907 = ({ const Value t149897 = P15_69530; ({ const Value t149898[] = {Value(({ double t149900 = ((num(({ const Value t149899[] = {Value(e_69536), Value(3.0)}; call(G.hash_260, undefined, t149899, uint32_t(2)); })) - 0.5) * 5.0); (t149900 * num(add(Value(1.0), v_69537))); }))}; invoke(t149897, NM(114), SITE(101539), t149898, uint32_t(1)); }); }); Value t149908 = ({ const Value t149901 = P15_69530; ({ const Value t149902[] = {Value((13.6 + (num(v_69537) * 11.0)))}; invoke(t149901, NM(271), SITE(101540), t149902, uint32_t(1)); }); }); double t149909 = ({ double t149903 = (1.5 + (2.0 * num(v_69537))); (t149903 * num(get(P15_69530, NM(265), SITE(101541)))); }); Value t149910 = ({ const Value t149904 = K_69527; ({ const Value t149905[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_69537}; invoke(t149904, NM(264), SITE(101542), t149905, uint32_t(3)); }); }); double t149911 = ((0.5 * fire4_69533) * (1.0 - num(v_69537))); f69(t149906, t149907, t149908, t149909, t149910, Value(t149911), Value(e_69536)); });
}
} }
(void)({ const Value t149912 = P15_69530; ({ const Value t149913[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_69533))}; invoke(t149912, NM(289), SITE(101543), t149913, uint32_t(5)); }); });
}
}
for (Walk t149914(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t149914.next();) { Value a2_69538 = t149914.now();
(void)({ const Value t149915[] = {P15_69530, a2_69538, Value((-0.5)), Value((9.0 + double(i32(num(a2_69538)) & i32(3.0)))), Value(double(i32(num(a2_69538)) & i32(15.0)))}; call(G.palm2_2043, undefined, t149915, uint32_t(5)); });
}
(void)({ const Value t149916 = P15_69530; ({ const Value t149917[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t149916, NM(113), SITE(101544), t149917, uint32_t(5)); }); });
(void)({ const Value t149918[] = {K_69527, i_69528, Value((num(get(i_69528, NM(139), SITE(101545))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-10.0)), made(SHAPE(1346), {Value(1.0), TX(1291)})}), listed({Value(9.0), made(SHAPE(231), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1706), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2323, undefined, t149918, uint32_t(4)); });
return undefined;
}
// smelter 70570
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_69908 = c[0]; Value i_69909 = c[1]; Value T5_69910 = c[2]; 
Value g_69911 = ({ const Value t151027 = K_69908; ({ const Value t151028[] = {Value(0.62), get(T5_69910, NM(265), SITE(102240))}; invoke(t151027, NM(34), SITE(102241), t151028, uint32_t(2)); }); }); Value P15_69912 = ({ const Value t151029[] = {K_69908, T5_69910, made(SHAPE(1332), {g_69911, Value((less(({ const Value t151030 = T5_69910; ({ const Value t151031[] = {Value(1.0)}; invoke(t151030, NM(158), SITE(102242), t151031, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151029, uint32_t(3)); });
(void)({ const Value t151032 = P15_69912; ({ const Value t151033[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t151032, NM(275), SITE(102243), t151033, uint32_t(2)); }); });
(void)({ const Value t151034 = P15_69912; ({ const Value t151035[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t151034, NM(285), SITE(102244), t151035, uint32_t(6)); }); });
for (Walk t151036(listed({Value(104.0), Value(122.0), Value(138.0)})); t151036.next();) { Value b_69913 = t151036.now();
(void)({ const Value t151037 = P15_69912; ({ const Value t151038[] = {listed({listed({listed({Value((45.4 + ((num(b_69913) - 104.0) * 0.02))), b_69913}), listed({Value(55.0), b_69913})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_69912, NM(265), SITE(102245))))))}; invoke(t151037, NM(276), SITE(102246), t151038, uint32_t(3)); }); });
}
(void)({ const Value t151039 = P15_69912; ({ const Value t151040[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t151039, NM(287), SITE(102247), t151040, uint32_t(4)); }); });
(void)({ const Value t151041 = P15_69912; ({ const Value t151042[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t151041, NM(287), SITE(102248), t151042, uint32_t(4)); }); });
(void)({ const Value t151043 = P15_69912; ({ const Value t151044[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t151043, NM(290), SITE(102249), t151044, uint32_t(7)); }); });
for (Walk t151045(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2321}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2322}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2321})})); t151045.next();) { const Value t151046 = listOf(t151045.now()); Value a2_69914 = element(t151046, 0.0); Value w_69915 = element(t151046, 1.0); Value h4_69916 = element(t151046, 2.0); Value q2_69917 = element(t151046, 3.0);
{
(void)({ const Value t151047 = P15_69912; ({ const Value t151048[] = {a2_69914, Value((-10.0)), w_69915, add(h4_69916, Value(10.0)), q2_69917}; invoke(t151047, NM(113), SITE(102250), t151048, uint32_t(5)); }); });
(void)({ const Value t151049 = P15_69912; ({ const Value t151050[] = {listed({listed({Value((num(a2_69914) - 1.0)), h4_69916}), listed({add(a2_69914, Value((num(w_69915) / 2.0))), add(h4_69916, Value((num(w_69915) * 0.16)))}), listed({add(add(a2_69914, w_69915), Value(1.0)), h4_69916})}), ({ const Value t151051 = q2_69917; ({ const Value t151052[] = {Value(function(w11241, "", 1, {}, 2))}; invoke(t151051, NM(16), SITE(102251), t151052, uint32_t(1)); }); })}; invoke(t151049, NM(275), SITE(102252), t151050, uint32_t(2)); }); });
(void)({ const Value t151053 = P15_69912; ({ const Value t151054[] = {add(a2_69914, Value((num(w_69915) * 0.7))), Value(0.0), Value((num(w_69915) * 0.3)), h4_69916, Value(0.14)}; invoke(t151053, NM(281), SITE(102253), t151054, uint32_t(5)); }); });
(void)({ const Value t151055 = P15_69912; ({ const Value t151056[] = {add(a2_69914, Value(2.0)), Value((num(h4_69916) * 0.4)), Value(double(i32((num(w_69915) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_69916) * 0.24)), Value(2.6), Value(2.4), add(get(i_69909, NM(137), SITE(102254)), a2_69914), made(SHAPE(460), {Value(0.9)})}; invoke(t151055, NM(284), SITE(102255), t151056, uint32_t(10)); }); });
}
}
(void)({ const Value t151057 = P15_69912; ({ const Value t151058[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t151057, NM(286), SITE(102256), t151058, uint32_t(5)); }); });
{ double e_69919 = 0.0;
for (; (e_69919 < 7.0); (e_69919 = (e_69919 + 1.0))) {
(void)({ const Value t151060 = P15_69912; ({ const Value t151061[] = {Value(((-34.0) + (e_69919 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t151060, NM(287), SITE(102257), t151061, uint32_t(4)); }); });
} }
(void)({ const Value t151062 = P15_69912; ({ const Value t151063[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t151062, NM(289), SITE(102258), t151063, uint32_t(5)); }); });
return undefined;
}
// function 70805
Value w11265(const Call& c) { (void)c;     Value a2_70067 = c[0]; 
return listed({listed({a2_70067, Value(0.0)}), listed({a2_70067, Value(2.7)})});
}
// lying2 70940
Value w11283(const Call& c) { (void)c;     Value K_70160 = c[0]; Value q2_70161 = c[1]; Value d_70162 = c[2]; Value k_70163 = c[3]; Value len2_70164 = c[4]; Value paint4_70165 = c[5]; Value t151729 = c[6]; if (t151729.undef()) t151729 = Value(1.0); Value dir_70166 = t151729; Value t151730 = c[7]; if (t151730.undef()) t151730 = Value(object()); Value o_70167 = t151730; 
return ({ const Value t151731 = K_70160; ({ const Value t151732[] = {({ Obj* t151733 = object(10); t151733->put(NM(164), k_70163); t151733->put(NM(78), add(get(q2_70161, NM(78), SITE(102673)), d_70162)); t151733->put(NM(145), dir_70166); t151733->put(NM(188), Value(0.0)); t151733->put(NM(59), len2_70164); t151733->put(NM(297), paint4_70165); t151733->put(NM(565), Value(0.0)); t151733->put(NM(706), Value(1.0)); t151733->put(NM(720), Value(true)); copyInto(t151733, o_70167); Value{t151733}; }), get(q2_70161, NM(139), SITE(102674)), Value(function(w11284, "", 1, {q2_70161, K_70160}, 2))}; invoke(t151731, NM(1513), SITE(102675), t151732, uint32_t(3)); }); });
}
// cars3 72145
Value w11427(const Call& c) { (void)c;     Value K_70932 = c[0]; Value i_70933 = c[1]; Value z_70934 = c[2]; Value l_70935 = c[3]; 
for (Walk t153601(l_70935); t153601.next();) { const Value t153602 = listOf(t153601.now()); Value d_70936 = element(t153602, 0.0); Value k_70937 = element(t153602, 1.0); Value paint4_70938 = element(t153602, 2.0); Value t153603 = element(t153602, 3.0); if (t153603.undef()) t153603 = Value(1.0); Value dir_70939 = t153603; Value t153604 = element(t153602, 4.0); if (t153604.undef()) t153604 = Value(4.7); Value len2_70940 = t153604;
(void)({ const Value t153605 = K_70932; ({ const Value t153606[] = {made(SHAPE(462), {k_70937, add(get(i_70933, NM(78), SITE(103867)), d_70936), dir_70939, Value(0.0), len2_70940, paint4_70938, Value(0.0), Value(1.0), Value(true)}), z_70934, Value(function(w11428, "", 1, {z_70934, K_70932}, 2))}; invoke(t153605, NM(1513), SITE(103868), t153606, uint32_t(3)); }); });
}
return undefined;
}
// function 72396
Value w11449(const Call& c) { (void)c;     Value u_71104 = c[0]; 
return listed({Value((-num(f11445((58.0 + (num(u_71104) * 92.0)))))), Value((58.0 + (num(u_71104) * 92.0)))});
}
// mulecorral 72683
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_71283 = c[0]; Value i_71284 = c[1]; Value T5_71285 = c[2]; 
Value P15_71286 = ({ const Value t154595[] = {K_71283, ({ const Value t154596[] = {K_71283, i_71284, T5_71285}; call(G.atRoad_2361, undefined, t154596, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154595, uint32_t(2)); });
(void)({ const Value t154597 = P15_71286; ({ const Value t154598[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t154597, NM(113), SITE(104435), t154598, uint32_t(5)); }); });
(void)({ const Value t154599 = P15_71286; ({ const Value t154600[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t154601 = P15_71286; ({ const Value t154602[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t154601, NM(279), SITE(104436), t154602, uint32_t(1)); }); })}; invoke(t154599, NM(275), SITE(104437), t154600, uint32_t(2)); }); });
(void)({ const Value t154603 = P15_71286; ({ const Value t154604[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t154603, NM(113), SITE(104438), t154604, uint32_t(5)); }); });
Value l_71287 = Value(array());
for (Walk t154605(listed({Value(0.5), Value(1.0), Value(1.45)})); t154605.next();) { Value b_71288 = t154605.now();
(void)({ const Value t154606 = l_71287; ({ const Value t154607[] = {listed({listed({Value((-10.0)), b_71288}), listed({Value(16.0), b_71288})})}; invoke(t154606, NM(2), SITE(104439), t154607, uint32_t(1)); }); });
}
{ double e_71289 = 0.0;
for (; (e_71289 < 11.0); (e_71289 = (e_71289 + 1.0))) {
(void)({ const Value t154609 = l_71287; ({ const Value t154610[] = {listed({listed({Value(((-10.0) + (e_71289 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_71289 * 2.6))), Value(1.6)})})}; invoke(t154609, NM(2), SITE(104440), t154610, uint32_t(1)); }); });
} }
{ double e_71290 = 0.0;
for (; (e_71290 < 7.0); (e_71290 = (e_71290 + 1.0))) {
{
Value h4_71291 = ({ const Value t154612[] = {get(i_71284, NM(137), SITE(104441)), Value(e_71290)}; call(G.hash_260, undefined, t154612, uint32_t(2)); });
(void)({ const Value t154613 = K_71283; ({ const Value t154614[] = {TX(1095), add(Value(({ double t154615 = (num(get(i_71284, NM(78), SITE(104442))) - 7.0); (t154615 + (e_71290 * 3.1)); })), h4_71291), Value((num(get(i_71284, NM(139), SITE(104443))) - 0.1)), made(SHAPE(1770), {Value((less(h4_71291, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t154616[] = {Value(std::sin(({ double t154617 = (num(get(K_71283, NM(154), SITE(104444))) * 0.15); (t154617 + (e_71290 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t154616, uint32_t(3)); }), ({ Value t154618 = get(K_71283, NM(154), SITE(104445)); add(t154618, Value(e_71290)); }), ({ Value t154619 = listed({TX(7931), TX(8048), TX(6599), TX(7597)}); element(t154619, double(i32((num(h4_71291) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t154613, NM(1087), SITE(104446), t154614, uint32_t(4)); }); });
}
} }
(void)({ const Value t154620 = P15_71286; ({ const Value t154621[] = {l_71287, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_71286, NM(265), SITE(104447))))))}; invoke(t154620, NM(276), SITE(104448), t154621, uint32_t(3)); }); });
{ double e_71292 = 0.0;
for (; (e_71292 < 4.0); (e_71292 = (e_71292 + 1.0))) {
(void)({ const Value t154623 = P15_71286; ({ const Value t154624[] = {listed({listed({Value(((-9.0) + (e_71292 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_71292 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_71292 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_71292 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_71292 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t154623, NM(275), SITE(104449), t154624, uint32_t(2)); }); });
} }
(void)({ const Value t154625 = P15_71286; ({ const Value t154626[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t154625, NM(113), SITE(104450), t154626, uint32_t(5)); }); });
(void)({ const Value t154627[] = {K_71283, i_71284, Value((num(get(i_71284, NM(139), SITE(104451))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1662), {Value(1.0), Value(2.0), TX(8049), TX(951)})}), listed({Value(8.0), made(SHAPE(1659), {Value((-1.0)), Value(2.0), TX(7948)})}), listed({Value(12.0), made(SHAPE(1706), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2362, undefined, t154627, uint32_t(4)); });
(void)({ const Value t154628 = P15_71286; ({ const Value t154629[] = {Value(22.0), Value(0.0), Value(5.0), TX(123), Value(3.0)}; invoke(t154628, NM(291), SITE(104452), t154629, uint32_t(5)); }); });
return undefined;
}
// impala 74028
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value K_71827 = c[0]; Value q2_71828 = c[1]; Value T5_71829 = c[2]; 
(void)({ Value t155373 = ({ const Value t155372[] = {T5_71829, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2437, undefined, t155372, uint32_t(4)); }); f2758(K_71827, q2_71828, T5_71829, TX(1675), t155373, 22.0, made(SHAPE(1776), {Value(function(w11607, "each", 2, {}, 2))})); });
return undefined;
}
// meerkats 74132
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value K_71929 = c[0]; Value q2_71930 = c[1]; Value T5_71931 = c[2]; 
Value P15_71932 = ({ const Value t155548[] = {K_71929, q2_71930, T5_71931}; call(G.straight2_2436, undefined, t155548, uint32_t(3)); }); Value n3_71933 = ({ const Value t155549[] = {T5_71931, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2437, undefined, t155549, uint32_t(4)); });
(void)({ const Value t155550 = P15_71932; ({ const Value t155551[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t155552 = T5_71931; ({ const Value t155553[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t155552, NM(182), SITE(104902), t155553, uint32_t(1)); }); })}; invoke(t155550, NM(275), SITE(104903), t155551, uint32_t(2)); }); });
{ double j_71934 = 0.0;
for (; less(Value(j_71934), n3_71933, 0); (j_71934 = (j_71934 + 1.0))) {
(void)({ const Value t155555 = K_71929; ({ const Value t155556[] = {TX(1217), Value(({ double t155560 = ({ double t155557 = (num(get(q2_71930, NM(78), SITE(104904))) - 1.2); (t155557 + ((j_71934 * 2.6) / num(n3_71933))); }); (t155560 + (0.2 * num(({ const Value t155558 = T5_71931; ({ const Value t155559[] = {Value((20.0 + j_71934))}; invoke(t155558, NM(158), SITE(104905), t155559, uint32_t(1)); }); })))); })), get(q2_71930, NM(139), SITE(104906)), made(SHAPE(1798), {Value(((std::sin(({ double t155561 = (num(get(K_71929, NM(154), SITE(104907))) * 0.7); (t155561 + (j_71934 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t155562 = P15_71932; ({ const Value t155563[] = {Value((0.12 + (0.1 * double(i32(j_71934) & i32(1.0)))))}; invoke(t155562, NM(271), SITE(104908), t155563, uint32_t(1)); }); }), Value(1.15)})}; invoke(t155555, NM(1087), SITE(104909), t155556, uint32_t(4)); }); });
} }
return undefined;
}
// charcoal 74336
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_72095 = c[0]; Value q2_72096 = c[1]; Value T5_72097 = c[2]; 
Value P15_72098 = ({ const Value t156086[] = {K_72095, q2_72096, T5_72097}; call(G.straight2_2436, undefined, t156086, uint32_t(3)); });
{ double e_72099 = 0.0;
for (; (e_72099 < 5.0); (e_72099 = (e_72099 + 1.0))) {
{
double a2_72100 = ((-1.8) + (e_72099 * 0.8)); double h4_72101 = (1.0 + (0.2 * num(({ const Value t156088 = T5_72097; ({ const Value t156089[] = {Value((e_72099 + 5.0))}; invoke(t156088, NM(158), SITE(105236), t156089, uint32_t(1)); }); }))));
(void)({ const Value t156090 = P15_72098; ({ const Value t156091[] = {listed({listed({Value((a2_72100 - 0.3)), Value(0.0)}), listed({Value((a2_72100 - 0.34)), Value((h4_72101 * 0.7))}), listed({Value((a2_72100 - 0.2)), Value(h4_72101)}), listed({Value((a2_72100 + 0.2)), Value(h4_72101)}), listed({Value((a2_72100 + 0.34)), Value((h4_72101 * 0.7))}), listed({Value((a2_72100 + 0.3)), Value(0.0)})}), ({ const Value t156092 = T5_72097; ({ const Value t156093[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t156092, NM(182), SITE(105237), t156093, uint32_t(1)); }); })}; invoke(t156090, NM(275), SITE(105238), t156091, uint32_t(2)); }); });
(void)({ const Value t156094 = P15_72098; ({ const Value t156095[] = {listed({listed({Value((a2_72100 - 0.2)), Value(h4_72101)}), listed({Value((a2_72100 - 0.1)), Value((h4_72101 + 0.2))}), listed({Value((a2_72100 + 0.12)), Value((h4_72101 + 0.2))}), listed({Value((a2_72100 + 0.2)), Value(h4_72101)})}), ({ const Value t156096 = T5_72097; ({ const Value t156097[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t156096, NM(182), SITE(105239), t156097, uint32_t(1)); }); })}; invoke(t156094, NM(275), SITE(105240), t156095, uint32_t(2)); }); });
}
} }
(void)({ const Value t156098[] = {K_72095, ({ const Value t156099[] = {K_72095, get(q2_72096, NM(141), SITE(105241)), Value((-1.3))}; call(G.day10_2419, undefined, t156099, uint32_t(3)); }), Value(function(w11664, "", 0, {K_72095, q2_72096}, 2))}; call(G.show_2421, undefined, t156098, uint32_t(3)); });
return undefined;
}
// farm 74850
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_72432 = c[0]; Value i_72433 = c[1]; Value T5_72434 = c[2]; 
if (!truthy(({ const Value t157118[] = {K_72432, i_72433, Value((-50.0)), Value(50.0)}; call(G.wide2_2457, undefined, t157118, uint32_t(4)); }))) {
return undefined;
}
Value white2_72435 = ({ const Value t157119 = T5_72434; ({ const Value t157120[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157119, NM(270), SITE(105935), t157120, uint32_t(1)); }); }); Value th2_72436 = ({ const Value t157121 = T5_72434; ({ const Value t157122[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t157121, NM(270), SITE(105936), t157122, uint32_t(1)); }); }); Value lit7_72437 = ({ const Value t157123[] = {K_72432, get(i_72433, NM(137), SITE(105937))}; call(G.inside5_2455, undefined, t157123, uint32_t(2)); }); Value P15_72438 = ({ const Value t157124[] = {K_72432, i_72433, T5_72434}; call(G.at6_2456, undefined, t157124, uint32_t(3)); });
for (Walk t157125(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t157125.next();) { const Value t157126 = listOf(t157125.now()); Value a2_72440 = element(t157126, 0.0); Value h4_72441 = element(t157126, 1.0);
(void)({ Value t157127 = add(get(i_72433, NM(78), SITE(105938)), a2_72440); Value t157128 = add(get(i_72433, NM(139), SITE(105939)), Value(3.0)); Value t157129 = add(get(i_72433, NM(137), SITE(105940)), a2_72440); f2757(K_72432, TX(8142), t157127, t157128, h4_72441, t157129, get(T5_72434, NM(270), SITE(105941)), undefined, undefined); });
}
(void)({ const Value t157130 = P15_72438; ({ const Value t157131[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_72436}; invoke(t157130, NM(275), SITE(105942), t157131, uint32_t(2)); }); });
(void)({ const Value t157132 = P15_72438; ({ const Value t157133[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_72435}; invoke(t157132, NM(113), SITE(105943), t157133, uint32_t(5)); }); });
for (Walk t157134(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t157134.next();) { Value x_72442 = t157134.now();
{
double c2_72443 = (truthy(x_72442) ? 0.8 : 1.15);
(void)({ const Value t157135 = P15_72438; ({ const Value t157136[] = {listed({listed({Value((num(x_72442) - (2.6 * c2_72443))), Value(3.0)}), listed({Value((num(x_72442) - (2.5 * c2_72443))), Value(4.0)}), listed({Value((num(x_72442) - (1.9 * c2_72443))), Value(4.3)}), listed({Value((num(x_72442) - (1.8 * c2_72443))), Value(5.4)}), listed({Value((num(x_72442) - (1.1 * c2_72443))), Value(5.7)}), listed({Value((num(x_72442) - (0.8 * c2_72443))), Value(6.8)}), listed({x_72442, Value(7.3)}), listed({add(x_72442, Value((0.8 * c2_72443))), Value(6.8)}), listed({add(x_72442, Value((1.1 * c2_72443))), Value(5.7)}), listed({add(x_72442, Value((1.8 * c2_72443))), Value(5.4)}), listed({add(x_72442, Value((1.9 * c2_72443))), Value(4.3)}), listed({add(x_72442, Value((2.5 * c2_72443))), Value(4.0)}), listed({add(x_72442, Value((2.6 * c2_72443))), Value(3.0)})}), white2_72435}; invoke(t157135, NM(275), SITE(105944), t157136, uint32_t(2)); }); });
(void)({ const Value t157137 = P15_72438; ({ const Value t157138[] = {Value((num(x_72442) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t157139 = K_72432; ({ const Value t157140[] = {({ const Value t157141 = K_72432; ({ const Value t157142[] = {({ const Value t157143 = get(K_72432, NM(192), SITE(105945)); ({ const Value t157144[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t157143, NM(297), SITE(105946), t157144, uint32_t(1)); }); }), G.WARM12_2425, lit7_72437}; invoke(t157141, NM(264), SITE(105947), t157142, uint32_t(3)); }); })}; invoke(t157139, NM(263), SITE(105948), t157140, uint32_t(1)); }); })}; invoke(t157137, NM(113), SITE(105949), t157138, uint32_t(5)); }); });
}
}
for (Walk t157145(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t157145.next();) { Value x_72444 = t157145.now();
(void)({ const Value t157146 = P15_72438; ({ const Value t157147[] = {x_72444, Value(0.9), Value(1.1), Value(1.6), ({ const Value t157148 = K_72432; ({ const Value t157149[] = {({ const Value t157150 = K_72432; ({ const Value t157151[] = {({ const Value t157152 = get(K_72432, NM(192), SITE(105950)); ({ const Value t157153[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t157152, NM(297), SITE(105951), t157153, uint32_t(1)); }); }), G.WARM12_2425, Value((less(({ const Value t157154 = T5_72434; ({ const Value t157155[] = {add(x_72444, Value(40.0))}; invoke(t157154, NM(158), SITE(105952), t157155, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit7_72437)) : 0.0))}; invoke(t157150, NM(264), SITE(105953), t157151, uint32_t(3)); }); })}; invoke(t157148, NM(263), SITE(105954), t157149, uint32_t(1)); }); })}; invoke(t157146, NM(113), SITE(105955), t157147, uint32_t(5)); }); });
}
(void)({ const Value t157156 = P15_72438; ({ const Value t157157[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t157158 = T5_72434; ({ const Value t157159[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t157158, NM(270), SITE(105956), t157159, uint32_t(1)); }); })}; invoke(t157156, NM(113), SITE(105957), t157157, uint32_t(5)); }); });
(void)({ const Value t157160 = P15_72438; ({ const Value t157161[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t157162 = T5_72434; ({ const Value t157163[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t157162, NM(270), SITE(105958), t157163, uint32_t(1)); }); })}; invoke(t157160, NM(113), SITE(105959), t157161, uint32_t(5)); }); });
Value Q6_72439 = ({ const Value t157164[] = {K_72432, i_72433, T5_72434, Value(42.0)}; call(G.at6_2456, undefined, t157164, uint32_t(4)); });
(void)({ const Value t157165[] = {K_72432, Q6_72439, get(T5_72434, NM(270), SITE(105960)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2459, undefined, t157165, uint32_t(5)); });
(void)({ const Value t157166[] = {K_72432, Q6_72439, get(T5_72434, NM(270), SITE(105961)), Value(2.6), Value(7.0)}; call(G.dam_2460, undefined, t157166, uint32_t(5)); });
{ double j_72445 = 0.0;
for (; (j_72445 < 6.0); (j_72445 = (j_72445 + 1.0))) {
(void)({ const Value t157168 = K_72432; ({ const Value t157169[] = {TX(1564), Value(({ double t157170 = (num(get(i_72433, NM(78), SITE(105962))) - 44.0); (t157170 + (j_72445 * 2.4)); })), Value((num(get(i_72433, NM(139), SITE(105963))) - 2.0)), made(SHAPE(1816), {Value((truthy(double(i32(j_72445) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8138), TX(8138)})}; invoke(t157168, NM(1087), SITE(105964), t157169, uint32_t(4)); }); });
} }
(void)({ const Value t157171 = K_72432; ({ const Value t157172[] = {made(SHAPE(462), {TX(1614), add(get(i_72433, NM(78), SITE(105965)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7924), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72433, NM(139), SITE(105966))) - 2.0)), get(get(K_72432, NM(150), SITE(105967)), NM(42), SITE(105968))}; invoke(t157171, NM(1513), SITE(105969), t157172, uint32_t(3)); }); });
return undefined;
}
// function 74970
Value w11740(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72514 = c.fn->held_()[0]; const Value i_72515 = c.fn->held_()[1]; const Value T5_72516 = c.fn->held_()[2];   
return ({ const Value t157414 = G.things5_2464; ({ const Value t157415[] = {K_72514, i_72515, T5_72516}; invoke(t157414, NM(3100), SITE(106145), t157415, uint32_t(3)); }); });
}
// function 75299
Value w11768(const Call& c) { (void)c;     Value a2_72723 = c[0]; 
return listed({listed({a2_72723, Value(0.4)}), listed({add(a2_72723, Value(0.4)), Value(4.6)})});
}
// r 76457
Value w11881(const Call& c) { Globals& G = *now_; (void)c;   const Value i_73103 = c.fn->held_()[0]; Box* e_73114 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_73115 = c[0]; 
return ({ const Value t159300[] = {get(i_73103, NM(137), SITE(107331)), n3_73115, e_73114->v}; call(G.hash_260, undefined, t159300, uint32_t(3)); });
}
// cranes 78154
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_73966 = c[0]; Value i_73967 = c[1]; Value T5_73968 = c[2]; 
const Value t161502 = T5_73968; needObject(t161502); Value r_73969 = get(t161502, NM(158), SITE(108652)); double m3_73970 = Jmax(num(get(T5_73968, NM(265), SITE(108653))), 0.3); Value P15_73971 = ({ const Value t161503[] = {K_73966, get(T5_73968, NM(114), SITE(108654)), add(get(T5_73968, NM(8), SITE(108655)), Value(2.0)), Value(m3_73970), get(T5_73968, NM(49), SITE(108656))}; call(G.pen5_2513, undefined, t161503, uint32_t(5)); }); Value q2_73972 = ({ const Value t161504 = T5_73968; ({ const Value t161505[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t161504, NM(270), SITE(108657), t161505, uint32_t(1)); }); });
(void)({ const double t161506 = 0.9; set(get(K_73966, NM(160), SITE(108658)), NM(183), Value(t161506), SITE(108659)); t161506; });
{ double j_73973 = 0.0;
for (; (j_73973 < 4.0); (j_73973 = (j_73973 + 1.0))) {
{
double a2_73974 = ((j_73973 - 1.5) * 62.0); double h4_73975 = (34.0 + (46.0 * num(({ const Value t161508[] = {Value(j_73973)}; call(r_73969, undefined, t161508, uint32_t(1)); })))); double turn6_73976 = ((std::sin(({ double t161509 = (num(get(K_73966, NM(154), SITE(108660))) * 0.05); (t161509 + (j_73973 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t161510 = P15_73971; ({ const Value t161511[] = {Value((a2_73974 - 12.0)), Value(0.0), Value(24.0), Value(h4_73975), q2_73972}; invoke(t161510, NM(113), SITE(108661), t161511, uint32_t(5)); }); });
if ((m3_73970 > 0.4)) {
(void)({ const Value t161512 = P15_73971; ({ const Value t161513[] = {({ const Value t161514 = global(NM(175), SITE(108662)); ({ const Value t161515[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12010, "", 2, {Value(a2_73974), Value(h4_73975)}, 2))}; invoke(t161514, NM(131), SITE(108663), t161515, uint32_t(2)); }); }), ({ const Value t161516 = K_73966; ({ const Value t161517[] = {G.BLACK11_2505, Value(0.22)}; invoke(t161516, NM(263), SITE(108664), t161517, uint32_t(2)); }); }), Value(0.7)}; invoke(t161512, NM(276), SITE(108665), t161513, uint32_t(3)); }); });
}
(void)({ const Value t161518 = P15_73971; ({ const Value t161519[] = {listed({listed({listed({Value((a2_73974 + 15.0)), Value(0.0)}), listed({Value((a2_73974 + 15.0)), Value((h4_73975 + 24.0))})}), listed({listed({Value(((a2_73974 + 15.0) - (12.0 * turn6_73976))), Value((h4_73975 + 18.0))}), listed({Value(((a2_73974 + 15.0) + (40.0 * turn6_73976))), Value((h4_73975 + 18.0))})}), listed({listed({Value((a2_73974 + 15.0)), Value((h4_73975 + 24.0))}), listed({Value(((a2_73974 + 15.0) + (34.0 * turn6_73976))), Value((h4_73975 + 18.0))})}), listed({listed({Value((a2_73974 + 15.0)), Value((h4_73975 + 24.0))}), listed({Value(((a2_73974 + 15.0) - (10.0 * turn6_73976))), Value((h4_73975 + 18.0))})}), listed({listed({Value(((a2_73974 + 15.0) + (26.0 * turn6_73976))), Value((h4_73975 + 18.0))}), listed({Value(((a2_73974 + 15.0) + (26.0 * turn6_73976))), Value((h4_73975 + 4.0))})})}), ({ const Value t161520 = T5_73968; ({ const Value t161521[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t161520, NM(270), SITE(108666), t161521, uint32_t(1)); }); }), Value(1.1)}; invoke(t161518, NM(276), SITE(108667), t161519, uint32_t(3)); }); });
if (less(get(get(K_73966, NM(192), SITE(108668)), NM(224), SITE(108669)), Value(0.01), 1)) {
(void)({ const Value t161522 = T5_73968; ({ const Value t161523[] = {Value((((a2_73974 + 15.0) * m3_73970) / num(get(T5_73968, NM(265), SITE(108670))))), Value((((h4_73975 + 24.0) * m3_73970) / num(get(T5_73968, NM(265), SITE(108671)))))}; invoke(t161522, NM(24), SITE(108672), t161523, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 78237
Value w12017(const Call& c) { (void)c;   const Value h4_74030 = c.fn->held_()[0];  Value e_74033 = c[0]; 
return ({ const Value t161694[] = {({ const Value t161695 = h4_74030; ({ const Value t161696[] = {e_74033, add(e_74033, Value(2.0))}; invoke(t161695, NM(232), SITE(108772), t161696, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(108771)), undefined, t161694, uint32_t(2)); });
}
// function 78983
Value w12062(const Call& c) { (void)c;     Value y_74458 = c[0]; 
return listed({listed({Value((-6.0)), y_74458}), listed({Value((-2.1)), y_74458})});
}
// function 79954
Value w12107(const Call& c) { (void)c;     const Value t163560 = listOf(c[0]); Value a2_74715 = element(t163560, 0.0); 
return listed({listed({a2_74715, Value(0.9)}), listed({a2_74715, Value(2.3)})});
}
// posthall 80045
Value w12115(const Call& c) { Globals& G = *now_; (void)c;     Value K_74775 = c[0]; Value i_74776 = c[1]; Value T5_74777 = c[2]; 
Value P15_74778 = ({ const Value t163768[] = {K_74775, i_74776, T5_74777}; call(G.PT_2591, undefined, t163768, uint32_t(3)); }); const Value t163769 = T5_74777; needObject(t163769); Value r_74779 = get(t163769, NM(158), SITE(110164)); Value wall5_74780 = ({ const Value t163770 = T5_74777; ({ const Value t163771[] = {({ Value t163773 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t163773, double(i32((num(({ const Value t163772[] = {Value(1.0)}; call(r_74779, undefined, t163772, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163770, NM(270), SITE(110165), t163771, uint32_t(1)); }); }); Value pale2_74781 = ({ const Value t163774 = T5_74777; ({ const Value t163775[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t163774, NM(270), SITE(110166), t163775, uint32_t(1)); }); }); Value roof5_74782 = ({ const Value t163776 = T5_74777; ({ const Value t163777[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t163776, NM(270), SITE(110167), t163777, uint32_t(1)); }); }); Value sh3_74783 = ({ const Value t163778 = T5_74777; ({ const Value t163779[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t163778, NM(270), SITE(110168), t163779, uint32_t(1)); }); });
(void)({ const Value t163780 = P15_74778; ({ const Value t163781[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t163782 = T5_74777; ({ const Value t163783[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t163782, NM(270), SITE(110169), t163783, uint32_t(1)); }); })}; invoke(t163780, NM(113), SITE(110170), t163781, uint32_t(5)); }); });
(void)({ const Value t163784 = P15_74778; ({ const Value t163785[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall5_74780}; invoke(t163784, NM(113), SITE(110171), t163785, uint32_t(5)); }); });
(void)({ const Value t163786 = P15_74778; ({ const Value t163787[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall5_74780}; invoke(t163786, NM(113), SITE(110172), t163787, uint32_t(5)); }); });
(void)({ const Value t163788 = P15_74778; ({ const Value t163789[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof5_74782}; invoke(t163788, NM(275), SITE(110173), t163789, uint32_t(2)); }); });
(void)({ const Value t163790 = P15_74778; ({ const Value t163791[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof5_74782}; invoke(t163790, NM(275), SITE(110174), t163791, uint32_t(2)); }); });
(void)({ const Value t163792 = P15_74778; ({ const Value t163793[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall5_74780}; invoke(t163792, NM(513), SITE(110175), t163793, uint32_t(2)); }); });
(void)({ const Value t163794 = P15_74778; ({ const Value t163795[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_74781}; invoke(t163794, NM(113), SITE(110176), t163795, uint32_t(5)); }); });
(void)({ const Value t163796 = P15_74778; ({ const Value t163797[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_74781, Value(false)}; invoke(t163796, NM(113), SITE(110177), t163797, uint32_t(6)); }); });

for (Walk t163798(listed({Value((-1.0)), Value(1.0)})); t163798.next();) { Value d_74791 = t163798.now();
{ double e_74792 = 0.0;
for (; (e_74792 < 5.0); (e_74792 = (e_74792 + 1.0))) {
{
(void)({ double t163802 = (num(d_74791) * (8.0 + (e_74792 * 3.0))); f12116(t163802, 1.6, 0.85, 2.6, ({ const Value t163800[] = {Value(({ double t163801 = (10.0 + e_74792); (t163801 + (less(d_74791, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74779, undefined, t163800, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781); });
(void)({ double t163805 = (num(d_74791) * (8.0 + (e_74792 * 3.0))); f12116(t163805, 5.5, 0.85, 2.7, ({ const Value t163803[] = {Value(({ double t163804 = (20.0 + e_74792); (t163804 + (less(d_74791, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74779, undefined, t163803, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781); });
}
} }
}
(void)({ const Value t163806 = P15_74778; ({ const Value t163807[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t163808 = K_74775; ({ const Value t163809[] = {({ const Value t163810 = K_74775; ({ const Value t163811[] = {({ const Value t163812 = get(K_74775, NM(192), SITE(110178)); ({ const Value t163813[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t163812, NM(297), SITE(110179), t163813, uint32_t(1)); }); }), G.WARM15_2586, Value((0.7 * num(get(get(K_74775, NM(192), SITE(110180)), NM(224), SITE(110181)))))}; invoke(t163810, NM(264), SITE(110182), t163811, uint32_t(3)); }); })}; invoke(t163808, NM(263), SITE(110183), t163809, uint32_t(1)); }); })}; invoke(t163806, NM(513), SITE(110184), t163807, uint32_t(2)); }); });
(void)f12116((-3.8), 6.0, 0.8, 2.8, ({ const Value t163814[] = {Value(31.0)}; call(r_74779, undefined, t163814, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781);
(void)f12116(3.8, 6.0, 0.8, 2.8, ({ const Value t163815[] = {Value(32.0)}; call(r_74779, undefined, t163815, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781);
(void)({ const Value t163816 = P15_74778; ({ const Value t163817[] = {Value(0.0), Value(9.3), Value(1.25), pale2_74781}; invoke(t163816, NM(262), SITE(110185), t163817, uint32_t(4)); }); });
double h4_74785 = Jmod(num(get(get(K_74775, NM(152), SITE(110186)), NM(153), SITE(110187))), 12.0);
(void)({ const Value t163818 = P15_74778; ({ const Value t163819[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_74785 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_74785 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_74785, 1.0) * G.TAU41_2584)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_74785, 1.0) * G.TAU41_2584)) * 0.95)))})})}), get(T5_74777, NM(49), SITE(110188)), Value(1.1)}; invoke(t163818, NM(276), SITE(110189), t163819, uint32_t(3)); }); });
(void)({ const Value t163820[] = {K_74775, P15_74778, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t163821 = T5_74777; ({ const Value t163822[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t163821, NM(270), SITE(110190), t163822, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t163820, uint32_t(6)); });
(void)({ const Value t163823[] = {K_74775, P15_74778, Value(26.0), Value(11.0), Value(5.0), ({ const Value t163824 = T5_74777; ({ const Value t163825[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t163824, NM(270), SITE(110191), t163825, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t163823, uint32_t(6)); });
if (less(get(get(K_74775, NM(192), SITE(110192)), NM(224), SITE(110193)), Value(0.01), 1)) {
(void)({ const Value t163826[] = {K_74775, P15_74778, ({ const Value t163827 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t163828[] = {Value(function(w12117, "", 1, {}, 2))}; invoke(t163827, NM(16), SITE(110194), t163828, uint32_t(1)); }); }), G.WARM15_2586, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t163826, uint32_t(6)); });
}
return undefined;
}
// function 81922
Value w12264(const Call& c) { (void)c;   const Value K_75899 = c.fn->held_()[0]; const Value i_75900 = c.fn->held_()[1];   
(void)({ const Value t167005 = K_75899; ({ const Value t167006[] = {Value((num(get(i_75900, NM(78), SITE(112055))) - 3.0)), Value((num(get(i_75900, NM(139), SITE(112056))) - 1.2)), ({ Obj* t167007 = object(3); copyInto(t167007, ({ const Value t167008 = K_75899; ({ const Value t167009[] = {get(i_75900, NM(137), SITE(112057))}; invoke(t167008, NM(379), SITE(112058), t167009, uint32_t(1)); }); })); t167007->put(NM(144), TX(951)); t167007->put(NM(145), Value(1.0)); Value{t167007}; })}; invoke(t167005, NM(157), SITE(112059), t167006, uint32_t(3)); }); });
(void)({ const Value t167010 = K_75899; ({ const Value t167011[] = {add(get(i_75900, NM(78), SITE(112060)), Value(4.6)), Value((num(get(i_75900, NM(139), SITE(112061))) - 1.2)), ({ Obj* t167012 = object(3); copyInto(t167012, ({ const Value t167013 = K_75899; ({ const Value t167014[] = {add(get(i_75900, NM(137), SITE(112062)), Value(1.0))}; invoke(t167013, NM(379), SITE(112063), t167014, uint32_t(1)); }); })); t167012->put(NM(144), TX(951)); t167012->put(NM(145), Value((-1.0))); Value{t167012}; })}; invoke(t167010, NM(157), SITE(112064), t167011, uint32_t(3)); }); });
(void)({ const Value t167015 = K_75899; ({ const Value t167016[] = {add(get(i_75900, NM(78), SITE(112065)), Value(13.6)), Value((num(get(i_75900, NM(139), SITE(112066))) - 1.0)), ({ Obj* t167017 = object(4); copyInto(t167017, ({ const Value t167018 = K_75899; ({ const Value t167019[] = {add(get(i_75900, NM(137), SITE(112067)), Value(2.0))}; invoke(t167018, NM(379), SITE(112068), t167019, uint32_t(1)); }); })); t167017->put(NM(144), TX(1197)); t167017->put(NM(718), TX(2055)); t167017->put(NM(145), Value((-1.0))); Value{t167017}; })}; invoke(t167015, NM(157), SITE(112069), t167016, uint32_t(3)); }); });
return undefined;
}
// blanketriders 82343
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K_76198 = c[0]; Value q2_76199 = c[1]; Value T5_76200 = c[2]; 
double n3_76201 = (1.0 + double(i32((num(({ const Value t167905 = T5_76200; ({ const Value t167906[] = {Value(1.0)}; invoke(t167905, NM(158), SITE(112659), t167906, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_76202 = (less(({ const Value t167907 = T5_76200; ({ const Value t167908[] = {Value(2.0)}; invoke(t167907, NM(158), SITE(112660), t167908, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_76203 = less(({ const Value t167909 = T5_76200; ({ const Value t167910[] = {Value(4.0)}; invoke(t167909, NM(158), SITE(112661), t167910, uint32_t(1)); }); }), Value(0.7), 0); const Value t167912 = listOf((run9_76203 ? ({ const Value t167911[] = {K_76198, T5_76200, Value(1.7), Value(36.0)}; call(G.pace2_2655, undefined, t167911, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_76204 = element(t167912, 0.0); Value a2_76205 = element(t167912, 1.0); Value f3_76206 = get(T5_76200, NM(182), SITE(112662));
(void)({ const Value t167913[] = {K_76198, a2_76205, Value(function(w12309, "", 0, {Value(n3_76201), q2_76199, Value(dir_76202), u_76204, K_76198, T5_76200, Value(run9_76203), f3_76206}, 2))}; call(G.faded_2656, undefined, t167913, uint32_t(3)); });
return undefined;
}
// function 82360
Value w12311(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76215 = c.fn->held_()[0]; const Value q2_76216 = c.fn->held_()[1]; const double dir_76218 = num(c.fn->held_()[2]); const Value u_76219 = c.fn->held_()[3]; const Value T5_76217 = c.fn->held_()[4]; const Value f3_76221 = c.fn->held_()[5];   
(void)({ Value t167947 = ({ Value t167946 = get(q2_76216, NM(78), SITE(112677)); add(t167946, Value((dir_76218 * num(add(u_76219, Value(2.2)))))); }); Value t167948 = get(q2_76216, NM(139), SITE(112678)); Value t167949 = get(q2_76216, NM(141), SITE(112679)); f3033(K_76215, t167947, t167948, t167949, Value(dir_76218), Value((num(u_76219) * 4.0))); });
{ double j_76222 = 0.0;
for (; (j_76222 < 2.0); (j_76222 = (j_76222 + 1.0))) {
{
Value X_76223 = ({ Value t167951 = get(q2_76216, NM(78), SITE(112680)); add(t167951, Value((dir_76218 * (num(u_76219) - (j_76222 * 2.8))))); }); const Value t167953 = listOf(({ const Value t167952[] = {K_76215, X_76223, get(q2_76216, NM(139), SITE(112681))}; call(G.foot4_2560, undefined, t167952, uint32_t(3)); })); Value x_76224 = element(t167953, 0.0); Value y_76225 = element(t167953, 1.0); Value m3_76226 = element(t167953, 2.0); Value P15_76227 = ({ const Value t167954[] = {K_76215, x_76224, y_76225, m3_76226, get(T5_76217, NM(269), SITE(112682)), Value(dir_76218)}; call(G.pen5_2513, undefined, t167954, uint32_t(6)); });
(void)({ const Value t167955 = K_76215; ({ const Value t167956[] = {TX(8111), X_76223, get(q2_76216, NM(139), SITE(112683)), made(SHAPE(1866), {Value(dir_76218), Value(({ double t167957 = (num(u_76219) * 1.8); (t167957 + j_76222); })), ({ Value t167958 = get(K_76215, NM(154), SITE(112684)); add(t167958, Value(j_76222)); }), (truthy(j_76222) ? TX(8251) : TX(8250)), Value(1.14)})}; invoke(t167955, NM(1087), SITE(112685), t167956, uint32_t(4)); }); });
(void)({ const Value t167959 = P15_76227; ({ const Value t167960[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t167961[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_76221, undefined, t167961, uint32_t(1)); })}; invoke(t167959, NM(513), SITE(112686), t167960, uint32_t(2)); }); });
(void)({ const Value t167962 = P15_76227; ({ const Value t167963[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T5_76217, NM(269), SITE(112687)), Value(0.7)}; invoke(t167962, NM(276), SITE(112688), t167963, uint32_t(3)); }); });
}
} }
return undefined;
}
// green2 82397
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value d_76247 = c[0]; 
return (less(d_76247, Value(105.0), 0) ? Value(1.0) : (less(d_76247, Value(170.0), 0) ? Value((1.0 - num(({ const Value t168014[] = {d_76247, Value(105.0), Value(170.0)}; call(G.ease_259, undefined, t168014, uint32_t(3)); })))) : ({ const Value t168015[] = {d_76247, Value(322.0), Value(362.0)}; call(G.ease_259, undefined, t168015, uint32_t(3)); })));
}
// hills2 82440
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value X_76318 = c[0]; Value z_76319 = c[1]; Value base10_76320 = c[2]; Value k_76321 = c[3]; Value sd_76322 = c[4]; 
Value n3_76323 = ({ const Value t168095[] = {sd_76322, k_76321, X_76318, z_76319}; call(G.roll2_2670, undefined, t168095, uint32_t(4)); }); double off3_76324 = Jmax(0.0, (num(z_76319) - 45.0));
return Value((num(({ Value t168102 = ({ Value t168099 = add(base10_76320, Value(((num(({ const Value t168096[] = {Value(off3_76324), Value(10.0), Value(220.0)}; call(G.ease_259, undefined, t168096, uint32_t(3)); })) * 7.0) * num(n3_76323)))); add(t168099, Value(({ Value t168098 = ({ const Value t168097[] = {z_76319, Value(120.0), Value(1800.0)}; call(G.ease_259, undefined, t168097, uint32_t(3)); }); (num(t168098) * (16.0 + (74.0 * num(add(n3_76323, Value(0.2)))))); }))); }); add(t168102, Value(({ Value t168101 = ({ const Value t168100[] = {z_76319, Value(1500.0), Value(15000.0)}; call(G.ease_259, undefined, t168100, uint32_t(3)); }); (num(t168101) * (120.0 + (330.0 * num(n3_76323)))); }))); })) - 1.2));
}
// species 82775
Value w12352(const Call& c) { (void)c;     Value r_76378 = c[0]; 
return (less(r_76378, Value(0.22), 0) ? listed({TX(8274), Value(2.4), Value(4.4)}) : (less(r_76378, Value(0.4), 0) ? listed({TX(2060), Value(5.0), Value(9.0)}) : (less(r_76378, Value(0.56), 0) ? listed({TX(8142), Value(9.0), Value(17.0)}) : (less(r_76378, Value(0.7), 0) ? listed({TX(8110), Value(1.4), Value(2.3)}) : (less(r_76378, Value(0.8), 0) ? listed({TX(82), Value(4.0), Value(7.0)}) : (less(r_76378, Value(0.88), 0) ? listed({TX(8132), Value(1.4), Value(3.0)}) : listed({TX(8269), Value(1.8), Value(3.6)})))))));
}
// species 83308
Value w12369(const Call& c) { (void)c;     Value r_76396 = c[0]; Value d_76397 = c[1]; 
return (less(d_76397, Value(5.0), 0) ? (less(r_76396, Value(0.66), 0) ? listed({TX(8249), Value(7.0), Value(14.0)}) : (less(r_76396, Value(0.82), 0) ? listed({TX(8135), Value(3.0), Value(6.0)}) : listed({TX(97), Value(1.0), Value(2.4)}))) : (less(r_76396, Value(0.3), 0) ? listed({TX(1893), Value(0.6), Value(1.4)}) : (less(r_76396, Value(0.5), 0) ? listed({TX(8249), Value(6.0), Value(12.0)}) : (less(r_76396, Value(0.8), 0) ? listed({TX(124), Value(0.5), Value(2.0)}) : listed({TX(8135), Value(3.0), Value(5.0)})))));
}
// function 85758
Value w12561(const Call& c) { (void)c;   const double H6_77056 = num(c.fn->held_()[0]);  Value x_77072 = c[0]; 
return listed({listed({x_77072, Value((H6_77056 + 0.4))}), listed({x_77072, Value((H6_77056 + 1.4))})});
}
// reeflight 85997
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_77263 = c[0]; Value i_77264 = c[1]; Value T5_77265 = c[2]; 
Value P15_77266 = ({ const Value t170212[] = {K_77263, i_77264, T5_77265}; call(G.float_2760, undefined, t170212, uint32_t(3)); }); Value q2_77267 = ({ const Value t170213 = T5_77265; ({ const Value t170214[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t170213, NM(270), SITE(113895), t170214, uint32_t(1)); }); }); const Value t170215 = K_77263; needObject(t170215); Value L3_77268 = get(t170215, NM(192), SITE(113896)); Value time_77269 = get(t170215, NM(154), SITE(113897));
(void)({ const Value t170216 = P15_77266; ({ const Value t170217[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_77267, Value(1.1)}; invoke(t170216, NM(276), SITE(113898), t170217, uint32_t(3)); }); });
(void)({ const Value t170218 = P15_77266; ({ const Value t170219[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t170220 = T5_77265; ({ const Value t170221[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t170220, NM(270), SITE(113899), t170221, uint32_t(1)); }); })}; invoke(t170218, NM(113), SITE(113900), t170219, uint32_t(5)); }); });
(void)({ const Value t170222 = P15_77266; ({ const Value t170223[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t170224 = K_77263; ({ const Value t170225[] = {({ const Value t170226 = K_77263; ({ const Value t170227[] = {({ const Value t170228 = L3_77268; ({ const Value t170229[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t170228, NM(297), SITE(113901), t170229, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_77268, NM(224), SITE(113902)))))}; invoke(t170226, NM(264), SITE(113903), t170227, uint32_t(3)); }); })}; invoke(t170224, NM(263), SITE(113904), t170225, uint32_t(1)); }); })}; invoke(t170222, NM(113), SITE(113905), t170223, uint32_t(5)); }); });
(void)({ const Value t170230 = P15_77266; ({ const Value t170231[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_77267}; invoke(t170230, NM(275), SITE(113906), t170231, uint32_t(2)); }); });
double a2_77270 = Jpow(Jmax(0.0, std::sin(num(({ double t170232 = (num(time_77269) * 0.9); add(Value(t170232), get(i_77264, NM(137), SITE(113907))); })))), 10.0);
(void)({ const Value t170233[] = {K_77263, ({ const Value t170234 = P15_77266; ({ const Value t170235[] = {Value(0.0)}; invoke(t170234, NM(114), SITE(113908), t170235, uint32_t(1)); }); }), ({ const Value t170236 = P15_77266; ({ const Value t170237[] = {Value(30.0)}; invoke(t170236, NM(271), SITE(113909), t170237, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_77270))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_77270)) * num(get(L3_77268, NM(224), SITE(113910)))))}; call(G.glow3_2514, undefined, t170233, uint32_t(6)); });
return undefined;
}
// roosters 87055
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K_78032 = c[0]; Value q2_78033 = c[1]; Value T5_78034 = c[2]; 
Value f3_78035 = get(T5_78034, NM(182), SITE(115498));
{ double j_78036 = 0.0;
for (; (j_78036 < 5.0); (j_78036 = (j_78036 + 1.0))) {
{
Value X_78037 = ({ Value t172733 = ({ Value t172731 = get(q2_78033, NM(78), SITE(115499)); add(t172731, Value(((num(({ const Value t172729 = T5_78034; ({ const Value t172730[] = {Value(j_78036)}; invoke(t172729, NM(158), SITE(115500), t172730, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t172733, Value((0.4 * std::sin(({ double t172732 = (num(get(K_78032, NM(154), SITE(115501))) * 0.7); (t172732 + (j_78036 * 2.0)); }))))); }); const Value t172735 = listOf(({ const Value t172734[] = {K_78032, X_78037, get(q2_78033, NM(139), SITE(115502))}; call(G.foot4_2560, undefined, t172734, uint32_t(3)); })); Value x_78038 = element(t172735, 0.0); Value y_78039 = element(t172735, 1.0); Value m3_78040 = element(t172735, 2.0); Value P15_78041 = ({ const Value t172736[] = {K_78032, x_78038, y_78039, m3_78040, get(T5_78034, NM(269), SITE(115503)), Value((less(({ const Value t172737 = T5_78034; ({ const Value t172738[] = {Value((10.0 + j_78036))}; invoke(t172737, NM(158), SITE(115504), t172738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t172736, uint32_t(6)); }); double k_78042 = (truthy(j_78036) ? 0.8 : 1.15); double peck_78043 = (truthy(({ const double t172740 = j_78036; !truthy(t172740) ? Value(t172740) : Value((std::sin(({ double t172739 = (num(get(K_78032, NM(154), SITE(115505))) * 2.2); (t172739 + j_78036); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t172741 = P15_78041; ({ const Value t172742[] = {listed({f12683(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_78042), f12683(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_78042)}), ({ const Value t172743[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_78035, undefined, t172743, uint32_t(1)); }), Value(1.0)}; invoke(t172741, NM(276), SITE(115506), t172742, uint32_t(3)); }); });
(void)({ const Value t172744 = P15_78041; ({ const Value t172745[] = {f12683(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_78043))}), listed({Value(0.26), Value((0.54 - peck_78043))}), listed({Value(0.36), Value((0.48 - peck_78043))}), listed({Value(0.28), Value((0.6 - peck_78043))}), listed({Value(0.14), Value((0.62 - peck_78043)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_78042), ({ const Value t172746[] = {(truthy(j_78036) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_78035, undefined, t172746, uint32_t(1)); }), Value(less(m3_78040, Value(5.0), 1))}; invoke(t172744, NM(513), SITE(115507), t172745, uint32_t(3)); }); });
if (!truthy(j_78036)) {
(void)({ const Value t172747 = P15_78041; ({ const Value t172748[] = {f12683(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_78042), ({ const Value t172749[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_78035, undefined, t172749, uint32_t(1)); })}; invoke(t172747, NM(513), SITE(115508), t172748, uint32_t(2)); }); });
}
(void)({ const Value t172750 = P15_78041; ({ const Value t172751[] = {listed({f12683(listed({listed({Value(0.2), Value((0.62 - peck_78043))}), listed({Value(0.28), Value((0.66 - peck_78043))})}), k_78042)}), ({ const Value t172752[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_78035, undefined, t172752, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_78040))))}; invoke(t172750, NM(276), SITE(115509), t172751, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88482
Value w12764(const Call& c) { (void)c;     Value __78514 = c[0]; Value e_78515 = c[1]; 
return listed({Value(((-36.0) + (num(e_78515) * 9.0))), Value(3.6)});
}
// spongeboats 88857
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_78801 = c[0]; Value i_78802 = c[1]; Value T5_78803 = c[2]; 
Value F7_78804 = ({ const Value t174956[] = {K_78801, i_78802, T5_78803}; call(G.float_2760, undefined, t174956, uint32_t(3)); }); Value P15_78805 = ({ const Value t174957[] = {K_78801, ({ const Value t174958 = F7_78804; ({ const Value t174959[] = {Value(0.0)}; invoke(t174958, NM(114), SITE(116723), t174959, uint32_t(1)); }); }), ({ const Value t174960 = F7_78804; ({ const Value t174961[] = {Value(1.0)}; invoke(t174960, NM(271), SITE(116724), t174961, uint32_t(1)); }); }), get(F7_78804, NM(265), SITE(116725)), get(T5_78803, NM(49), SITE(116726))}; call(G.pen5_2513, undefined, t174957, uint32_t(5)); }); const Value t174962 = T5_78803; needObject(t174962); Value mat5_78806 = get(t174962, NM(270), SITE(116727)); Value r_78807 = get(t174962, NM(158), SITE(116728));
(void)({ const Value t174963 = P15_78805; ({ const Value t174964[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t174965[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_78806, undefined, t174965, uint32_t(1)); })}; invoke(t174963, NM(113), SITE(116729), t174964, uint32_t(5)); }); });
(void)({ const Value t174966 = P15_78805; ({ const Value t174967[] = {({ const Value t174968[] = {P15_78805, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2862, undefined, t174968, uint32_t(6)); }), ({ const Value t174969[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78806, undefined, t174969, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_78805, NM(265), SITE(116730))))))}; invoke(t174966, NM(276), SITE(116731), t174967, uint32_t(3)); }); });
{ double e_78808 = 0.0;
for (; (e_78808 < 3.0); (e_78808 = (e_78808 + 1.0))) {
{
Value z_78809 = add(get(i_78802, NM(139), SITE(116732)), Value(5.0)); double X_78810 = ({ double t174971 = (num(get(i_78802, NM(78), SITE(116733))) - 17.0); (t174971 + (e_78808 * 16.5)); }); Value Q6_78811 = ({ const Value t174972[] = {K_78801, ({ const Value t174973 = K_78801; ({ const Value t174974[] = {Value(X_78810), z_78809}; invoke(t174973, NM(323), SITE(116734), t174974, uint32_t(2)); }); }), ({ const Value t174975 = K_78801; ({ const Value t174976[] = {Value((0.07 * std::sin(({ double t174977 = (num(get(K_78801, NM(154), SITE(116735))) * 0.9); (t174977 + e_78808); })))), z_78809}; invoke(t174975, NM(324), SITE(116736), t174976, uint32_t(2)); }); }), Value(({ Value t174978 = get(K_78801, NM(202), SITE(116737)); (num(t174978) / num(add(z_78809, get(K_78801, NM(314), SITE(116738))))); })), get(T5_78803, NM(49), SITE(116739)), Value((truthy(double(i32(e_78808) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t174972, uint32_t(6)); }); Value blue2_78812 = ({ const Value t174979[] = {({ Value t174981 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t174981, Jmod(num(({ double t174980 = e_78808; add(Value(t174980), get(i_78802, NM(137), SITE(116740))); })), 3.0)); })}; call(mat5_78806, undefined, t174979, uint32_t(1)); });
(void)({ const Value t174982 = Q6_78811; ({ const Value t174983[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t174984[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78806, undefined, t174984, uint32_t(1)); })}; invoke(t174982, NM(513), SITE(116741), t174983, uint32_t(2)); }); });
(void)({ const Value t174985 = Q6_78811; ({ const Value t174986[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_78812, Value(false)}; invoke(t174985, NM(513), SITE(116742), t174986, uint32_t(3)); }); });
(void)({ const Value t174987 = Q6_78811; ({ const Value t174988[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t174989[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78806, undefined, t174989, uint32_t(1)); })}; invoke(t174987, NM(113), SITE(116743), t174988, uint32_t(5)); }); });
(void)({ const Value t174990 = Q6_78811; ({ const Value t174991[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_78812}; invoke(t174990, NM(113), SITE(116744), t174991, uint32_t(5)); }); });
(void)({ const Value t174992 = Q6_78811; ({ const Value t174993[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t174994[] = {K_78801, Value(0.3)}; call(G.glass_2830, undefined, t174994, uint32_t(2)); })}; invoke(t174992, NM(113), SITE(116745), t174993, uint32_t(5)); }); });
(void)({ const Value t174995 = Q6_78811; ({ const Value t174996[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t174997[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_78806, undefined, t174997, uint32_t(1)); }), Value(1.7)}; invoke(t174995, NM(276), SITE(116746), t174996, uint32_t(3)); }); });
(void)({ const Value t174998 = Q6_78811; ({ const Value t174999[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t175000[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78806, undefined, t175000, uint32_t(1)); }), Value(0.9)}; invoke(t174998, NM(276), SITE(116747), t174999, uint32_t(3)); }); });
{ double k_78813 = 0.0;
for (; (k_78813 < 9.0); (k_78813 = (k_78813 + 1.0))) {
(void)({ const Value t175002 = Q6_78811; ({ const Value t175003[] = {({ const Value t175004[] = {Value(double(i32(num(({ Value t175005 = get(i_78802, NM(137), SITE(116748)); add(t175005, Value(k_78813)); }))) & i32(1023.0))), Value(((-4.2) + (k_78813 * 0.66))), Value((5.3 + (k_78813 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2527, undefined, t175004, uint32_t(7)); }), ({ const Value t175006[] = {(truthy(double(i32(k_78813) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_78806, undefined, t175006, uint32_t(1)); }), Value(false)}; invoke(t175002, NM(275), SITE(116749), t175003, uint32_t(3)); }); });
} }
}
} }
{ double e_78814 = 0.0;
for (; (e_78814 < 10.0); (e_78814 = (e_78814 + 1.0))) {
(void)({ const Value t175008 = P15_78805; ({ const Value t175009[] = {({ const Value t175010[] = {Value(e_78814), Value((18.0 + (Jmod(e_78814, 4.0) * 1.0))), Value((1.4 + (double(i32(e_78814) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t175010, uint32_t(7)); }), ({ const Value t175011[] = {(truthy(double(i32(e_78814) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_78806, undefined, t175011, uint32_t(1)); })}; invoke(t175008, NM(275), SITE(116750), t175009, uint32_t(2)); }); });
} }
if (truthy(({ const Value t175012[] = {K_78801}; call(G.day13_2827, undefined, t175012, uint32_t(1)); }))) {
{
(void)({ const Value t175013[] = {K_78801, P15_78805, Value(16.0), Value(1.1), ({ const Value t175014[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_78806, undefined, t175014, uint32_t(1)); }), ({ const Value t175015[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78806, undefined, t175015, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t175013, uint32_t(7)); });
(void)({ const Value t175016[] = {K_78801, P15_78805, Value((-22.0)), Value(1.1), ({ const Value t175017[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_78806, undefined, t175017, uint32_t(1)); }), ({ const Value t175018[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78806, undefined, t175018, uint32_t(1)); }), Value(1.0)}; call(G.body_2832, undefined, t175016, uint32_t(7)); });
}
}
(void)({ const Value t175019[] = {K_78801, P15_78805, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t175019, uint32_t(6)); });
return undefined;
}
// bigdish 89127
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K_78975 = c[0]; Value i_78976 = c[1]; Value T5_78977 = c[2]; 
Value P15_78978 = ({ const Value t175608[] = {K_78975, T5_78977}; call(G.P04_2822, undefined, t175608, uint32_t(2)); }); const Value t175609 = T5_78977; needObject(t175609); Value mat5_78979 = get(t175609, NM(270), SITE(117029)); Value m3_78980 = get(t175609, NM(265), SITE(117030)); Value w_78981 = ({ const Value t175610[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_78979, undefined, t175610, uint32_t(1)); }); Value g_78982 = ({ const Value t175611[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_78979, undefined, t175611, uint32_t(1)); }); double a2_78983 = (0.5 + (0.24 * std::sin(num(({ double t175612 = (num(get(K_78975, NM(154), SITE(117031))) * 0.01); add(Value(t175612), get(i_78976, NM(137), SITE(117032))); }))))); const Value t175613 = K_78975; needObject(t175613); Value c2_78984 = get(t175613, NM(160), SITE(117033));
(void)({ const Value t175614 = P15_78978; ({ const Value t175615[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t175616[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_78979, undefined, t175616, uint32_t(1)); })}; invoke(t175614, NM(113), SITE(117034), t175615, uint32_t(5)); }); });
(void)({ const Value t175617 = P15_78978; ({ const Value t175618[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t175619[] = {K_78975, Value(0.4)}; call(G.pane3_2512, undefined, t175619, uint32_t(2)); })}; invoke(t175617, NM(113), SITE(117035), t175618, uint32_t(5)); }); });
(void)({ const Value t175620 = P15_78978; ({ const Value t175621[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_78982}; invoke(t175620, NM(275), SITE(117036), t175621, uint32_t(2)); }); });
(void)({ const Value t175622 = c2_78984; invoke(t175622, NM(35), SITE(117037), nullptr, uint32_t(0)); });
(void)({ const Value t175623 = c2_78984; ({ const Value t175624[] = {({ const Value t175625 = P15_78978; ({ const Value t175626[] = {Value(0.0)}; invoke(t175625, NM(114), SITE(117038), t175626, uint32_t(1)); }); }), ({ const Value t175627 = P15_78978; ({ const Value t175628[] = {Value(12.2)}; invoke(t175627, NM(271), SITE(117039), t175628, uint32_t(1)); }); })}; invoke(t175623, NM(201), SITE(117040), t175624, uint32_t(2)); }); });
(void)({ const Value t175629 = c2_78984; ({ const Value t175630[] = {Value((-a2_78983))}; invoke(t175629, NM(650), SITE(117041), t175630, uint32_t(1)); }); });
Value D10_78985 = ({ const Value t175631[] = {K_78975, Value(0.0), Value(0.0), Value((num(m3_78980) * 0.62)), get(T5_78977, NM(49), SITE(117042))}; call(G.pen5_2513, undefined, t175631, uint32_t(5)); });
(void)({ const Value t175632 = D10_78985; ({ const Value t175633[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_78981}; invoke(t175632, NM(513), SITE(117043), t175633, uint32_t(2)); }); });
(void)({ const Value t175634 = D10_78985; ({ const Value t175635[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_78982}; invoke(t175634, NM(513), SITE(117044), t175635, uint32_t(2)); }); });
(void)({ const Value t175636 = D10_78985; ({ const Value t175637[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_78982, Value(1.2)}; invoke(t175636, NM(276), SITE(117045), t175637, uint32_t(3)); }); });
(void)({ const Value t175638 = D10_78985; ({ const Value t175639[] = {Value(0.0), Value(13.0), Value(0.8), w_78981}; invoke(t175638, NM(262), SITE(117046), t175639, uint32_t(4)); }); });
(void)({ const Value t175640 = D10_78985; ({ const Value t175641[] = {({ const Value t175642 = global(NM(175), SITE(117047)); ({ const Value t175643[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12827, "", 2, {}, 2))}; invoke(t175642, NM(131), SITE(117048), t175643, uint32_t(2)); }); }), g_78982, Value(1.0)}; invoke(t175640, NM(276), SITE(117049), t175641, uint32_t(3)); }); });
(void)({ const Value t175644 = c2_78984; invoke(t175644, NM(40), SITE(117050), nullptr, uint32_t(0)); });
(void)({ const Value t175645 = P15_78978; ({ const Value t175646[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_78982, Value(1.0)}; invoke(t175645, NM(276), SITE(117051), t175646, uint32_t(3)); }); });
(void)({ const Value t175647[] = {K_78975, P15_78978, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_2815, Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t175647, uint32_t(6)); });
return undefined;
}
// canoes 89300
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value K_79105 = c[0]; Value q2_79106 = c[1]; Value T5_79107 = c[2]; 
Value f3_79108 = get(T5_79107, NM(182), SITE(117279)); const Value t176024 = listOf(({ const Value t176023[] = {K_79105, T5_79107, Value(1.1), Value(34.0)}; call(G.pace3_2865, undefined, t176023, uint32_t(4)); })); Value u_79109 = element(t176024, 0.0); Value a2_79110 = element(t176024, 1.0); double dir_79111 = (less(({ const Value t176025 = T5_79107; ({ const Value t176026[] = {Value(1.0)}; invoke(t176025, NM(158), SITE(117280), t176026, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t176027[] = {K_79105, a2_79110, Value(function(w12849, "", 0, {q2_79106, Value(dir_79111), u_79109, K_79105, T5_79107, f3_79108}, 2))}; call(G.faded2_2866, undefined, t176027, uint32_t(3)); });
return undefined;
}
// launchcrowd 89531
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K_79286 = c[0]; Value q2_79287 = c[1]; Value T5_79288 = c[2]; 
Value P15_79289 = ({ const Value t176541[] = {K_79286, T5_79288}; call(G.S0_2864, undefined, t176541, uint32_t(2)); }); Value f3_79290 = get(T5_79288, NM(182), SITE(117573));
{ double e_79292 = 0.0;
for (; (e_79292 < 5.0); (e_79292 = (e_79292 + 1.0))) {
{
double a2_79293 = ((-4.5) + (e_79292 * 2.1));
(void)({ const Value t176543 = P15_79289; ({ const Value t176544[] = {listed({listed({listed({Value((a2_79293 - 0.3)), Value(0.0)}), listed({Value((a2_79293 + 0.2)), Value(0.5)}), listed({Value((a2_79293 - 0.3)), Value(0.5)}), listed({Value((a2_79293 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_79293 - 0.3)), Value(0.5)}), listed({Value((a2_79293 - 0.42)), Value(1.05)})})}), ({ const Value t176545[] = {({ Value t176547 = G.SHADE_2754; element(t176547, Jmod(double(i32(num(({ double t176546 = e_79292; add(Value(t176546), get(q2_79287, NM(141), SITE(117574))); }))) & i32(1023.0)), 6.0)); })}; call(f3_79290, undefined, t176545, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T5_79288, NM(265), SITE(117575))))))}; invoke(t176543, NM(276), SITE(117576), t176544, uint32_t(3)); }); });
(void)({ const Value t176548 = K_79286; ({ const Value t176549[] = {add(get(q2_79287, NM(78), SITE(117577)), Value(a2_79293)), get(q2_79287, NM(139), SITE(117578)), ({ Obj* t176550 = object(6); copyInto(t176550, ({ const Value t176551 = K_79286; ({ const Value t176552[] = {({ Value t176553 = get(q2_79287, NM(141), SITE(117579)); add(t176553, Value(e_79292)); })}; invoke(t176551, NM(379), SITE(117580), t176552, uint32_t(1)); }); })); t176550->put(NM(144), ((e_79292 == 2.0) ? TX(70) : TX(1197))); t176550->put(NM(718), TX(1375)); t176550->put(NM(145), Value(1.0)); t176550->put(NM(58), ((e_79292 == 2.0) ? TX(950) : ((e_79292 == 3.0) ? TX(949) : ({ 0.0; undefined; })))); t176550->put(NM(164), Value(((e_79292 == 4.0) ? 0.7 : 1.0))); Value{t176550}; })}; invoke(t176548, NM(157), SITE(117581), t176549, uint32_t(3)); }); });
}
} }
(void)({ const Value t176554 = P15_79289; ({ const Value t176555[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t176556[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_79290, undefined, t176556, uint32_t(1)); })}; invoke(t176554, NM(113), SITE(117582), t176555, uint32_t(5)); }); });
(void)({ const Value t176557 = P15_79289; ({ const Value t176558[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t176559[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_79290, undefined, t176559, uint32_t(1)); }), Value(1.2)}; invoke(t176557, NM(276), SITE(117583), t176558, uint32_t(3)); }); });
(void)({ const Value t176560 = P15_79289; ({ const Value t176561[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t176562[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_79290, undefined, t176562, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T5_79288, NM(265), SITE(117584))))))}; invoke(t176560, NM(276), SITE(117585), t176561, uint32_t(3)); }); });
(void)({ const Value t176563 = P15_79289; ({ const Value t176564[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t176565[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_79290, undefined, t176565, uint32_t(1)); }), Value(1.3)}; invoke(t176563, NM(276), SITE(117586), t176564, uint32_t(3)); }); });
double s2_79291 = (0.1 * std::sin((num(get(K_79286, NM(154), SITE(117587))) * 2.6)));
(void)({ const Value t176566 = P15_79289; ({ const Value t176567[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_79291))}), listed({Value((-5.0)), Value((2.0 + s2_79291))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t176568[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_79290, undefined, t176568, uint32_t(1)); })}; invoke(t176566, NM(275), SITE(117588), t176567, uint32_t(2)); }); });
return undefined;
}
// isCity 89702
Value w12889(const Call& c) { (void)c;     Value K_79364 = c[0]; Value X_79365 = c[1]; 
return Value(equal(get(({ const Value t176728 = get(K_79364, NM(150), SITE(117668)); ({ const Value t176729[] = {X_79365, Value(12.0)}; invoke(t176728, NM(54), SITE(117669), t176729, uint32_t(2)); }); }), NM(404), SITE(117670)), TX(63)));
}
// round 91399
Value w13037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79783 = c[0]; Value y_79784 = c[1]; Value w_79785 = c[2]; Value h4_79786 = c[3]; Value t177451 = c[4]; if (t177451.undef()) t177451 = Value(0.3); Value a2_79787 = t177451; 
const Value t177452 = self; needObject(t177452); Value c2_79788 = get(t177452, NM(160), SITE(118200)); Value g_79789 = ({ const Value t177453 = c2_79788; ({ const Value t177454[] = {x_79783, Value(0.0), add(x_79783, w_79785), Value(0.0)}; invoke(t177453, NM(295), SITE(118201), t177454, uint32_t(4)); }); });
(void)({ const Value t177455 = g_79789; ({ const Value t177456[] = {Value(0.0), ({ const Value t177457[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_79787}; call(G.css3_2960, undefined, t177457, uint32_t(2)); })}; invoke(t177455, NM(45), SITE(118202), t177456, uint32_t(2)); }); });
(void)({ const Value t177458 = g_79789; ({ const Value t177459[] = {Value(0.3), ({ const Value t177460[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(146), SITE(118203)))))))}; call(G.css3_2960, undefined, t177460, uint32_t(2)); })}; invoke(t177458, NM(45), SITE(118204), t177459, uint32_t(2)); }); });
(void)({ const Value t177461 = g_79789; ({ const Value t177462[] = {Value(0.62), ({ const Value t177463[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79787) * 0.15))}; call(G.css3_2960, undefined, t177463, uint32_t(2)); })}; invoke(t177461, NM(45), SITE(118205), t177462, uint32_t(2)); }); });
(void)({ const Value t177464 = g_79789; ({ const Value t177465[] = {Value(1.0), ({ const Value t177466[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79787) * 1.25))}; call(G.css3_2960, undefined, t177466, uint32_t(2)); })}; invoke(t177464, NM(45), SITE(118206), t177465, uint32_t(2)); }); });
(void)({ const Value t177467 = g_79789; set(c2_79788, NM(27), t177467, SITE(118207)); t177467; });
(void)({ const Value t177468 = c2_79788; ({ const Value t177469[] = {x_79783, y_79784, w_79785, h4_79786}; invoke(t177468, NM(46), SITE(118208), t177469, uint32_t(4)); }); });
return undefined;
}
// hang 91646
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79936 = c[0]; Value w_79937 = c[1]; Value h4_79938 = c[2]; Value sd_79939 = c[3]; 
double n3_79941 = Jmax(3.0, Jround((num(h4_79938) / 16.0))); Value st4_79942 = ({ Value t177715 = G.STONE3_2969; element(t177715, Jmod(num(add(sd_79939, Value(3.0))), 5.0)); });
double y_79943 = 8.0;
{ double i_79946 = 0.0;
for (; (i_79946 < n3_79941); (i_79946 = (i_79946 + 1.0))) {
{
double W9_79947 = ({ double t177717 = (num(w_79937) * (1.0 - (0.62 * Jpow((i_79946 / n3_79941), 1.2)))); (t177717 * (0.94 + (0.12 * num(f13064(i_79946, sd_79939))))); }); double hh_79948 = (num(h4_79938) / n3_79941);
(void)({ const Value t177718 = B13_79936; ({ const Value t177719[] = {Value(((-W9_79947) / 2.0)), Value(((-y_79943) - hh_79948)), Value(W9_79947), Value((hh_79948 + (truthy(i_79946) ? 0.0 : 8.0))), (truthy(double(i32(i_79946) & i32(1.0))) ? ({ const Value t177720[] = {st4_79942, element(G.METAL2_2970, 0.0), Value(0.3)}; call(G.mixc3_2961, undefined, t177720, uint32_t(3)); }) : st4_79942)}; invoke(t177718, NM(113), SITE(118319), t177719, uint32_t(5)); }); });
(void)({ const Value t177721 = B13_79936; ({ const Value t177722[] = {Value((((-W9_79947) / 2.0) + 0.8)), Value(((W9_79947 / 2.0) - 0.8)), Value((((-y_79943) - hh_79948) + 0.8)), Value(((-y_79943) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79939, Value(i_79946)), Value(0.66)}; invoke(t177721, NM(1643), SITE(118320), t177722, uint32_t(10)); }); });
if (truthy(({ const double t177723 = i_79946; !truthy(t177723) ? Value(t177723) : Value(less(f13064((i_79946 + 9.0), sd_79939), Value(0.6), 0)); }))) {
(void)({ const Value t177724 = B13_79936; ({ const Value t177725[] = {Value((((-W9_79947) / 2.0) - 0.6)), Value(((-y_79943) - 0.8)), Value((W9_79947 + 1.2)), Value(1.4), add(sd_79939, Value(i_79946))}; invoke(t177724, NM(72), SITE(118321), t177725, uint32_t(5)); }); });
}
(void)(y_79943 = (y_79943 + hh_79948));
}
} }
(void)({ const Value t177726 = B13_79936; ({ const Value t177727[] = {Value(((-num(w_79937)) / 2.0)), Value((-y_79943)), w_79937, Value(y_79943), Value(0.24)}; invoke(t177726, NM(15), SITE(118322), t177727, uint32_t(5)); }); });
double R5_79944 = (num(w_79937) * 0.2);
(void)({ const Value t177728 = B13_79936; ({ const Value t177729[] = {listed({listed({Value((-R5_79944)), Value((-y_79943))}), listed({Value(((-R5_79944) * 1.2)), Value(((-y_79943) - (R5_79944 * 1.6))), Value(0.0), Value(((-y_79943) - (R5_79944 * 1.9)))}), listed({Value((R5_79944 * 1.2)), Value(((-y_79943) - (R5_79944 * 1.6))), Value(R5_79944), Value((-y_79943))})}), ({ const Value t177730 = B13_79936; ({ const Value t177731[] = {G.WARM20_2962, Value(0.9), Value(0.3)}; invoke(t177730, NM(132), SITE(118323), t177731, uint32_t(3)); }); })}; invoke(t177728, NM(275), SITE(118324), t177729, uint32_t(2)); }); });
(void)({ const Value t177732 = B13_79936; ({ const Value t177733[] = {listed({listed({Value(((-R5_79944) * 1.05)), Value(((-y_79943) - (R5_79944 * 0.7)))}), listed({Value((R5_79944 * 1.05)), Value(((-y_79943) - (R5_79944 * 0.7)))})})}; invoke(t177732, NM(49), SITE(118325), t177733, uint32_t(1)); }); });
if (truthy(get(B13_79936, NM(146), SITE(118326)))) {
(void)({ const Value t177734 = B13_79936; ({ const Value t177735[] = {Value(0.0), Value(((-y_79943) - R5_79944)), Value((R5_79944 * 3.0)), G.WARM20_2962, Value(0.5)}; invoke(t177734, NM(240), SITE(118327), t177735, uint32_t(5)); }); });
}
(void)({ const Value t177736 = B13_79936; ({ const Value t177737[] = {listed({listed({Value(0.0), Value(((-y_79943) - (R5_79944 * 1.9)))}), listed({Value(0.0), Value((((-y_79943) - (R5_79944 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t177736, NM(49), SITE(118328), t177737, uint32_t(3)); }); });
return undefined;
}
// css4 91808
Value w13081(const Call& c) { (void)c;     Value q2_80065 = c[0]; 
return glue({TX(2477), Value(double(i32(num(element(q2_80065, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80065, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80065, 2.0))) | i32(0.0))), TX(22)});
}
// function 91809
Value w13083(const Call& c) { (void)c;   const Value k_80068 = c.fn->held_()[0];  Value v_80069 = c[0]; 
return Value(((num(v_80069) * num(k_80068)) + 14.0));
}
// market 91952
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80171 = c[0]; Value w_80172 = c[1]; Value h4_80173 = c[2]; Value sd_80174 = c[3]; Value n3_80175 = c[4]; 
Value S37_80176 = listed({listed({TX(8636), G.TEAL_2965}), listed({TX(8637), G.AMBER_2966}), listed({TX(8638), G.WARM20_2962}), listed({TX(8639), G.ROSE_2964}), listed({TX(8640), G.VIOLET_2967}), listed({TX(8641), G.AMBER_2966}), listed({TX(8642), G.WARM20_2962}), listed({TX(8643), G.ROSE_2964}), listed({TX(8644), G.AMBER_2966}), listed({TX(8645), G.TEAL_2965}), listed({TX(8646), G.COOL2_2963}), listed({TX(8647), G.TEAL_2965}), listed({TX(8648), G.ROSE_2964}), listed({TX(8649), G.VIOLET_2967}), listed({TX(8650), G.COOL2_2963}), listed({TX(8651), G.TEAL_2965}), listed({TX(8652), G.AMBER_2966}), listed({TX(8653), G.WARM20_2962}), listed({TX(8654), G.AMBER_2966}), listed({TX(8655), G.ROSE_2964}), listed({TX(8656), G.COOL2_2963}), listed({TX(8657), G.VIOLET_2967})});
{ Box* s2_80177 = box(Value(0.0));
for (bool t178173 = false;; t178173 = true) { if (t178173) { s2_80177 = box(s2_80177->v); (s2_80177->v = Value((num(s2_80177->v) + 1.0)));
 } if (!less(s2_80177->v, Value(3.0), 0)) break;
{
double W9_80179 = 4.76; double x_80180 = ((-7.2) + (num(s2_80177->v) * 4.82)); double H6_80181 = ({ double t178174 = (num(h4_80173) - 1.4); (t178174 - (2.6 * num(f13097(1.0, sd_80174, s2_80177)))); }); Value wall5_80182 = ({ Value t178175 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t178175, std::floor((5.0 * num(f13097(2.0, sd_80174, s2_80177))))); }); const Value t178178 = listOf(({ const Value t178176[] = {S37_80176, ({ double t178177 = (num(n3_80175) * 3.0); add(Value(t178177), s2_80177->v); })}; call(G.nameAt_2995, undefined, t178176, uint32_t(2)); })); Value name_80183 = element(t178178, 0.0); Value q2_80184 = element(t178178, 1.0);
(void)({ const Value t178179 = B13_80171; ({ const Value t178180[] = {Value(x_80180), Value(0.0), Value(W9_80179), Value(H6_80181), wall5_80182}; invoke(t178179, NM(113), SITE(118498), t178180, uint32_t(5)); }); });
(void)({ const Value t178181 = B13_80171; ({ const Value t178182[] = {Value((x_80180 + 0.2)), Value(0.3), Value((W9_80179 - 0.4)), Value(2.6), ({ const Value t178183 = B13_80171; ({ const Value t178184[] = {G.WARM20_2962, Value(1.0), Value(0.5)}; invoke(t178183, NM(132), SITE(118499), t178184, uint32_t(3)); }); }), Value(0.6)}; invoke(t178181, NM(113), SITE(118500), t178182, uint32_t(6)); }); });
{ double e_80188 = 0.0;
for (; (e_80188 < 3.0); (e_80188 = (e_80188 + 1.0))) {
{
(void)({ const Value t178186 = B13_80171; ({ const Value t178187[] = {listed({listed({Value(((x_80180 + 0.3) + (e_80188 * 1.45))), Value(0.0)}), listed({Value(((x_80180 + 0.25) + (e_80188 * 1.45))), Value(0.8)}), listed({Value(((x_80180 + 1.6) + (e_80188 * 1.45))), Value(0.8)}), listed({Value(((x_80180 + 1.55) + (e_80188 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t178186, NM(275), SITE(118501), t178187, uint32_t(3)); }); });
{ double k_80189 = 0.0;
for (; (k_80189 < 7.0); (k_80189 = (k_80189 + 1.0))) {
(void)({ const Value t178189 = B13_80171; ({ const Value t178190[] = {Value(({ double t178191 = ((x_80180 + 0.4) + (e_80188 * 1.45)); (t178191 + (k_80189 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_80189) & i32(1.0))))), Value(0.13), ({ const Value t178192[] = {B13_80171, ({ Value t178194 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t178194, Jmod(num(add(({ double t178193 = e_80188; add(Value(t178193), s2_80177->v); }), sd_80174)), 5.0)); }), Value(0.75)}; call(G.dim_2988, undefined, t178192, uint32_t(3)); })}; invoke(t178189, NM(262), SITE(118502), t178190, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t178195 = B13_80171; ({ const Value t178196[] = {Value((x_80180 + 0.1)), Value(3.2), Value((W9_80179 - 0.2)), Value(0.8), (truthy(get(B13_80171, NM(146), SITE(118504))) ? ({ const Value t178197[] = {({ const Value t178198 = q2_80184; ({ const Value t178199[] = {Value(function(w13098, "", 1, {}, 2))}; invoke(t178198, NM(16), SITE(118503), t178199, uint32_t(1)); }); })}; call(G.css4_2987, undefined, t178197, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t178195, NM(113), SITE(118505), t178196, uint32_t(6)); }); });
(void)({ const Value t178200 = B13_80171; ({ const Value t178201[] = {name_80183, Value((x_80180 + (W9_80179 / 2.0))), Value(3.38), Value(0.52), q2_80184}; invoke(t178200, NM(39), SITE(118506), t178201, uint32_t(5)); }); });
Value A3_80185 = ({ Value t178202 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t178202, std::floor((4.0 * num(f13097(3.0, sd_80174, s2_80177))))); });
{ double e_80191 = 0.0;
for (; (e_80191 < 8.0); (e_80191 = (e_80191 + 1.0))) {
(void)({ const Value t178204 = B13_80171; ({ const Value t178205[] = {listed({listed({Value((x_80180 + ((e_80191 * W9_80179) / 8.0))), Value(3.15)}), listed({Value(((x_80180 - 0.15) + ((e_80191 * (W9_80179 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_80180 - 0.15) + (((e_80191 + 1.0) * (W9_80179 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_80180 + (((e_80191 + 1.0) * W9_80179) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_80191) & i32(1.0))) ? A3_80185 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t178204, NM(275), SITE(118507), t178205, uint32_t(3)); }); });
} }
double f3_80186 = Jmax(1.0, std::floor(((H6_80181 - 4.4) / 2.8)));
{ double i_80192 = 0.0;
for (; (i_80192 < f3_80186); (i_80192 = (i_80192 + 1.0))) {
{
(void)({ const Value t178207[] = {B13_80171, Value((x_80180 + 0.5)), Value((4.6 + (i_80192 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2962, Value(less(f13097((10.0 + i_80192), sd_80174, s2_80177), Value(0.7), 0))}; call(G.win2_2989, undefined, t178207, uint32_t(7)); });
(void)({ const Value t178208[] = {B13_80171, Value((x_80180 + 2.8)), Value((4.6 + (i_80192 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2962, Value(less(f13097((14.0 + i_80192), sd_80174, s2_80177), Value(0.7), 0))}; call(G.win2_2989, undefined, t178208, uint32_t(7)); });
if (less(f13097((18.0 + i_80192), sd_80174, s2_80177), Value(0.6), 0)) {
{
double y_80193 = (6.5 + (i_80192 * 2.8));
(void)({ const Value t178209 = B13_80171; ({ const Value t178210[] = {listed({listed({Value((x_80180 + 0.2)), Value(y_80193)}), listed({Value(((x_80180 + W9_80179) - 0.2)), Value((y_80193 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t178209, NM(49), SITE(118508), t178210, uint32_t(3)); }); });
{ double k_80194 = 0.0;
for (; (k_80194 < 6.0); (k_80194 = (k_80194 + 1.0))) {
(void)({ const Value t178212 = B13_80171; ({ const Value t178213[] = {Value(((x_80180 + 0.4) + (k_80194 * 0.7))), Value(((y_80193 - 0.62) - (0.1 * double(i32(k_80194) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t178214[] = {B13_80171, ({ Value t178216 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t178216, double(i32(num(({ double t178215 = k_80194; add(Value(t178215), s2_80177->v); }))) & i32(3.0))); })}; call(G.dim_2988, undefined, t178214, uint32_t(2)); }), Value(0.0)}; invoke(t178212, NM(113), SITE(118509), t178213, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f13097(4.0, sd_80174, s2_80177), Value(0.6), 0)) {
(void)({ const Value t178217 = B13_80171; ({ const Value t178218[] = {Value(x_80180), Value(H6_80181), Value(W9_80179), Value(0.9), add(sd_80174, s2_80177->v), Value(1.0)}; invoke(t178217, NM(72), SITE(118510), t178218, uint32_t(6)); }); });
} else {
{
(void)({ const Value t178219 = B13_80171; ({ const Value t178220[] = {Value((x_80180 + 1.0)), Value(H6_80181), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t178219, NM(113), SITE(118511), t178220, uint32_t(5)); }); });
(void)({ const Value t178221 = B13_80171; ({ const Value t178222[] = {Value((x_80180 + 1.2)), Value((H6_80181 + 0.3)), Value(1.2), Value(0.5), ({ const Value t178223 = B13_80171; ({ const Value t178224[] = {G.COOL2_2963, Value(0.7), Value(0.3)}; invoke(t178223, NM(132), SITE(118512), t178224, uint32_t(3)); }); })}; invoke(t178221, NM(113), SITE(118513), t178222, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// hoop 92115
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80261 = c[0]; 
(void)({ const Value t178407 = B13_80261; ({ const Value t178408[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t178407, NM(49), SITE(118585), t178408, uint32_t(3)); }); });
(void)({ const Value t178409 = B13_80261; ({ const Value t178410[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE18_2982, Value(0.6)}; invoke(t178409, NM(113), SITE(118586), t178410, uint32_t(6)); }); });
(void)({ const Value t178411 = B13_80261; ({ const Value t178412[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t178411, NM(49), SITE(118587), t178412, uint32_t(3)); }); });
for (Walk t178413(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t178413.next();) { Value x_80262 = t178413.now();
(void)({ const Value t178414 = B13_80261; ({ const Value t178415[] = {listed({listed({x_80262, Value(6.2)}), listed({Value((1.32 + ((num(x_80262) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE18_2982, Value(0.03), Value(0.8)}; invoke(t178414, NM(49), SITE(118588), t178415, uint32_t(4)); }); });
}
(void)({ const Value t178416 = B13_80261; ({ const Value t178417[] = {TX(8658), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t178416, NM(39), SITE(118589), t178417, uint32_t(5)); }); });
return undefined;
}
// hx5 92634
Value w13174(const Call& c) { (void)c;     Value s2_80481 = c[0]; 
return ({ const Value t178985 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t178986[] = {Value(function(w13175, "", 1, {s2_80481}, 2))}; invoke(t178985, NM(16), SITE(118971), t178986, uint32_t(1)); }); });
}
// roof 92671
Value w13187(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0]; const Value w_80520 = c.fn->held_()[1];  Value X_80526 = c[0]; Value z_80527 = c[1]; 
return Value(f3172(h4_80521, X_80526, z_80527, get(w_80520, NM(137), SITE(119012))));
}
// port 94872
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80746 = c[0]; Value w_80747 = c[1]; Value h4_80748 = c[2]; Value sd_80749 = c[3]; 
Value col_80750 = G.HULL2_3102;
(void)({ const Value t179442 = B13_80746; ({ const Value t179443[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3103, Value(0.3)}; invoke(t179442, NM(113), SITE(119291), t179443, uint32_t(6)); }); });
for (Walk t179444(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3087 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3087 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3087 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3087 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3087 - 4.75))})})); t179444.next();) { const Value t179445 = listOf(t179444.now()); Value x_80751 = element(t179445, 0.0); Value y_80752 = element(t179445, 1.0); Value W9_80753 = element(t179445, 2.0); Value h__80754 = element(t179445, 3.0);
(void)({ const Value t179446 = B13_80746; ({ const Value t179447[] = {x_80751, y_80752, W9_80753, h__80754, col_80750, Value(0.0)}; invoke(t179446, NM(113), SITE(119292), t179447, uint32_t(6)); }); });
}
for (Walk t179448(listed({Value((-5.1)), Value(0.5)})); t179448.next();) { Value x_80755 = t179448.now();
{
for (Walk t179449(listed({listed({x_80755, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_80755, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_80755, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_80755, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t179449.next();) { const Value t179450 = listOf(t179449.now()); Value px3_80756 = element(t179450, 0.0); Value py2_80757 = element(t179450, 1.0); Value sx_80758 = element(t179450, 2.0); Value sy_80759 = element(t179450, 3.0);
(void)({ const Value t179451 = B13_80746; ({ const Value t179452[] = {listed({listed({px3_80756, py2_80757}), listed({add(px3_80756, Value((num(sx_80758) * 0.7))), py2_80757}), listed({px3_80756, py2_80757, px3_80756, add(py2_80757, Value((num(sy_80759) * 0.7)))})}), col_80750, Value(0.0)}; invoke(t179451, NM(275), SITE(119293), t179452, uint32_t(3)); }); });
}
(void)({ const Value t179453 = B13_80746; ({ const Value t179454[] = {listed({listed({add(x_80755, Value(0.7)), Value(1.75)}), listed({add(x_80755, Value(3.9)), Value(1.75)}), listed({add(x_80755, Value(4.6)), Value(1.75), add(x_80755, Value(4.6)), Value(2.45)}), listed({add(x_80755, Value(4.6)), Value(4.05)}), listed({add(x_80755, Value(4.6)), Value(4.75), add(x_80755, Value(3.9)), Value(4.75)}), listed({add(x_80755, Value(0.7)), Value(4.75)}), listed({x_80755, Value(4.75), x_80755, Value(4.05)}), listed({x_80755, Value(2.45)}), listed({x_80755, Value(1.75), add(x_80755, Value(0.7)), Value(1.75)})}), TX(8696), Value(0.75)}; invoke(t179453, NM(275), SITE(119294), t179454, uint32_t(3)); }); });
(void)({ const Value t179455 = B13_80746; ({ const Value t179456[] = {listed({listed({add(x_80755, Value(0.5)), Value(2.2)}), listed({add(x_80755, Value(2.1)), Value(4.5)})}), G.WHITE20_3089, Value(0.1), Value(0.16)}; invoke(t179455, NM(49), SITE(119295), t179456, uint32_t(4)); }); });
(void)({ const Value t179457 = B13_80746; ({ const Value t179458[] = {listed({listed({add(x_80755, Value(1.0)), Value(2.1)}), listed({add(x_80755, Value(2.7)), Value(4.6)})}), G.WHITE20_3089, Value(0.22), Value(0.1)}; invoke(t179457, NM(49), SITE(119296), t179458, uint32_t(4)); }); });
{ double e_80760 = 0.0;
for (; (e_80760 < 9.0); (e_80760 = (e_80760 + 1.0))) {
{
(void)({ const Value t179460 = B13_80746; ({ const Value t179461[] = {({ Value t179462 = add(x_80755, Value(0.25)); add(t179462, Value((e_80760 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179460, NM(262), SITE(119297), t179461, uint32_t(4)); }); });
(void)({ const Value t179463 = B13_80746; ({ const Value t179464[] = {({ Value t179465 = add(x_80755, Value(0.25)); add(t179465, Value((e_80760 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179463, NM(262), SITE(119298), t179464, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t179466[] = {B13_80746, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3104, undefined, t179466, uint32_t(4)); });
(void)({ const Value t179467[] = {B13_80746, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179467, uint32_t(2)); });
(void)({ sd_80749; undefined; });
return undefined;
}
// standing 95492
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K_80891 = c[0]; Value X_80892 = c[1]; Value z_80893 = c[2]; Value o_80894 = c[3]; 
return ({ const Value t179760[] = {K_80891, X_80892, z_80893, o_80894}; call(G.who_3186, undefined, t179760, uint32_t(4)); });
}
// r 95496
Value f13309(double n4_80908, Value i_80896) { Globals& G = *now_; 
return ({ const Value t179850[] = {get(i_80896, NM(137), SITE(119494)), Value(n4_80908)}; call(G.hash_260, undefined, t179850, uint32_t(2)); });
}
// function 95734
Value w13321(const Call& c) { (void)c;   const Value K_80999 = c.fn->held_()[0]; const Value i_81000 = c.fn->held_()[1];  Value q2_81027 = c[0]; 
return ({ const Value t180266 = get(K_80999, NM(79), SITE(119745)); ({ const Value t180267[] = {q2_81027, Value((num(get(i_81000, NM(139), SITE(119746))) - 6.0))}; invoke(t180266, NM(54), SITE(119747), t180267, uint32_t(2)); }); });
}
// open 95966
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K_81142 = c[0]; Value i_81143 = c[1]; Value B13_81144 = c[2]; Value T5_81145 = c[3]; Value P15_81146 = c[4]; Value mat5_81147 = c[5]; 
const Value t180529 = K_81142; needObject(t180529); Value L3_81148 = get(t180529, NM(192), SITE(119912)); Value sd_81149 = ({ const Value t180530 = get(i_81143, NM(137), SITE(119913)); truthy(t180530) ? t180530 : Value(1.0); }); bool dome3_81150 = less(({ const Value t180531[] = {sd_81149, Value(8811.0)}; call(G.hash_260, undefined, t180531, uint32_t(2)); }), Value(0.5), 0); Value hull6_81151 = ({ const Value t180532[] = {i_81143, G.HULL3_3138, Value(1.0)}; call(G.pickOf2_3142, undefined, t180532, uint32_t(3)); });
(void)({ const Value t180533 = P15_81146; ({ const Value t180534[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t180535[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_81147, undefined, t180535, uint32_t(1)); })}; invoke(t180533, NM(513), SITE(119914), t180534, uint32_t(2)); }); });
(void)({ const Value t180536 = P15_81146; ({ const Value t180537[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t180536, NM(276), SITE(119915), t180537, uint32_t(3)); }); });
if (dome3_81150) {
{
(void)({ const Value t180538 = get(K_81142, NM(160), SITE(119916)); invoke(t180538, NM(35), SITE(119917), nullptr, uint32_t(0)); });
(void)({ const Value t180539 = get(K_81142, NM(160), SITE(119918)); invoke(t180539, NM(180), SITE(119919), nullptr, uint32_t(0)); });
(void)({ const Value t180540 = get(K_81142, NM(160), SITE(119920)); ({ const Value t180541[] = {({ const Value t180542 = P15_81146; ({ const Value t180543[] = {Value((-30.0))}; invoke(t180542, NM(114), SITE(119921), t180543, uint32_t(1)); }); }), ({ const Value t180544 = P15_81146; ({ const Value t180545[] = {Value(30.0)}; invoke(t180544, NM(271), SITE(119922), t180545, uint32_t(1)); }); }), Value((60.0 * num(get(P15_81146, NM(265), SITE(119923))))), Value(({ Value t180550 = ({ const Value t180546 = P15_81146; ({ const Value t180547[] = {Value(6.5)}; invoke(t180546, NM(271), SITE(119924), t180547, uint32_t(1)); }); }); (num(t180550) - num(({ const Value t180548 = P15_81146; ({ const Value t180549[] = {Value(30.0)}; invoke(t180548, NM(271), SITE(119925), t180549, uint32_t(1)); }); }))); }))}; invoke(t180540, NM(245), SITE(119926), t180541, uint32_t(4)); }); });
(void)({ const Value t180551 = get(K_81142, NM(160), SITE(119927)); invoke(t180551, NM(317), SITE(119928), nullptr, uint32_t(0)); });
(void)({ const Value t180552 = get(K_81142, NM(160), SITE(119929)); ({ const Value t180553[] = {Value(0.0), Value(((-5.2) * num(get(P15_81146, NM(265), SITE(119930)))))}; invoke(t180552, NM(201), SITE(119931), t180553, uint32_t(2)); }); });
(void)f3495(K_81142, P15_81146, Value((-2.4)), Value(4.6), made(SHAPE(545), {mat5_81147, sd_81149, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t180554 = get(K_81142, NM(160), SITE(119932)); invoke(t180554, NM(40), SITE(119933), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t180555 = P15_81146; ({ const Value t180556[] = {f3501(P15_81146, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t180555, NM(276), SITE(119934), t180556, uint32_t(3)); }); });
(void)f3499(K_81142, P15_81146, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t180557[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_81147, undefined, t180557, uint32_t(1)); }), undefined);
(void)({ const Value t180558 = P15_81146; ({ const Value t180559[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t180560[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_81147, undefined, t180560, uint32_t(1)); })}; invoke(t180558, NM(113), SITE(119935), t180559, uint32_t(5)); }); });
(void)({ const Value t180561 = P15_81146; ({ const Value t180562[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t180561, NM(276), SITE(119936), t180562, uint32_t(1)); }); });
}
}
(void)({ const Value t180563 = P15_81146; ({ const Value t180564[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t180565[] = {hull6_81151}; call(mat5_81147, undefined, t180565, uint32_t(1)); })}; invoke(t180563, NM(513), SITE(119937), t180564, uint32_t(2)); }); });
for (Walk t180566(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t180566.next();) { Value x_81152 = t180566.now();
(void)({ const Value t180567 = P15_81146; ({ const Value t180568[] = {x_81152, Value(0.0), Value(0.3), Value(((less(x_81152, Value((-9.0)), 1) && less(x_81152, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t180569[] = {({ const Value t180570 = hull6_81151; ({ const Value t180571[] = {Value(function(w13340, "", 1, {}, 2))}; invoke(t180570, NM(16), SITE(119938), t180571, uint32_t(1)); }); })}; call(mat5_81147, undefined, t180569, uint32_t(1)); })}; invoke(t180567, NM(113), SITE(119939), t180568, uint32_t(5)); }); });
}
(void)({ const Value t180572 = P15_81146; ({ const Value t180573[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t180572, NM(276), SITE(119940), t180573, uint32_t(3)); }); });
(void)({ const Value t180574 = P15_81146; ({ const Value t180575[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t180576[] = {get(T5_81145, NM(1011), SITE(119941))}; call(mat5_81147, undefined, t180576, uint32_t(1)); })}; invoke(t180574, NM(113), SITE(119942), t180575, uint32_t(5)); }); });
(void)({ const Value t180577 = P15_81146; ({ const Value t180578[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t180579[] = {get(T5_81145, NM(1011), SITE(119943))}; call(mat5_81147, undefined, t180579, uint32_t(1)); })}; invoke(t180577, NM(113), SITE(119944), t180578, uint32_t(5)); }); });
(void)({ const Value t180580 = T5_81145; ({ const Value t180581[] = {B13_81144}; invoke(t180580, NM(446), SITE(119945), t180581, uint32_t(1)); }); });
(void)({ const Value t180582 = P15_81146; ({ const Value t180583[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180584[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180584, uint32_t(1)); })}; invoke(t180582, NM(113), SITE(119946), t180583, uint32_t(5)); }); });
(void)({ const Value t180585 = P15_81146; ({ const Value t180586[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180587[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180587, uint32_t(1)); })}; invoke(t180585, NM(113), SITE(119947), t180586, uint32_t(5)); }); });
(void)({ const Value t180588 = P15_81146; ({ const Value t180589[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t180590[] = {get(T5_81145, NM(1011), SITE(119948))}; call(mat5_81147, undefined, t180590, uint32_t(1)); })}; invoke(t180588, NM(513), SITE(119949), t180589, uint32_t(2)); }); });
(void)({ const Value t180591 = P15_81146; ({ const Value t180592[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t180593[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_81147, undefined, t180593, uint32_t(1)); }), Value(2.0)}; invoke(t180591, NM(276), SITE(119950), t180592, uint32_t(3)); }); });
{
Value R5_81154 = ({ Value t180595; t180595 = ({ const Value t180596 = get(T5_81145, NM(942), SITE(119951)); if (t180596.none()) goto L180594; get(t180596, NM(446), SITE(119952)); }); L180594: t180595; }); Value busy3_81155 = ({ const Value t180601 = R5_81154; !truthy(t180601) ? t180601 : ({ const Value t180600 = ({ Value t180598; t180598 = ({ const Value t180599 = get(R5_81154, NM(1016), SITE(119953)); if (t180599.none()) goto L180597; lengthOf(t180599, SITE(119954)); }); L180597: t180598; }); truthy(t180600) ? t180600 : Value(less(get(R5_81154, NM(399), SITE(119955)), Value(0.02), 1)); }); }); Value q2_81156 = (truthy(busy3_81155) ? G.AMBER2_3135 : G.MINT_3136);
for (Walk t180602(listed({Value(0.55), Value(1.75)})); t180602.next();) { Value x_81157 = t180602.now();
{
(void)({ const Value t180603 = P15_81146; ({ const Value t180604[] = {x_81157, Value(3.1), Value(0.13), ({ const Value t180605 = K_81142; ({ const Value t180606[] = {q2_81156}; invoke(t180605, NM(263), SITE(119956), t180606, uint32_t(1)); }); })}; invoke(t180603, NM(262), SITE(119957), t180604, uint32_t(4)); }); });
(void)({ const Value t180607[] = {K_81142, ({ const Value t180608 = P15_81146; ({ const Value t180609[] = {x_81157}; invoke(t180608, NM(114), SITE(119958), t180609, uint32_t(1)); }); }), ({ const Value t180610 = P15_81146; ({ const Value t180611[] = {Value(3.1)}; invoke(t180610, NM(271), SITE(119959), t180611, uint32_t(1)); }); }), Value((0.9 * num(get(P15_81146, NM(265), SITE(119960))))), q2_81156, Value((0.2 + (0.4 * num(get(L3_81148, NM(224), SITE(119961))))))}; call(G.glow3_2514, undefined, t180607, uint32_t(6)); });
}
}
}
(void)({ const Value t180612 = P15_81146; ({ const Value t180613[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t180614[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_81147, undefined, t180614, uint32_t(1)); })}; invoke(t180612, NM(113), SITE(119962), t180613, uint32_t(5)); }); });
(void)({ const Value t180615 = P15_81146; ({ const Value t180616[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t180617[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_81147, undefined, t180617, uint32_t(1)); })}; invoke(t180615, NM(113), SITE(119963), t180616, uint32_t(5)); }); });
(void)({ const Value t180618[] = {({ Obj* t180619 = object(2); copyInto(t180619, K_81142); t180619->put(NM(192), ({ const Value t180620[] = {L3_81148, Value(0.55)}; call(G.bright2_3140, undefined, t180620, uint32_t(2)); })); Value{t180619}; }), P15_81146, ({ const Value t180621[] = {i_81143, get(G.NAMES8_3143, NM(399), SITE(119964))}; call(G.pickOf2_3142, undefined, t180621, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t180622[] = {i_81143, listed({G.CYAN_3134, G.AMBER2_3135, G.MINT_3136}), Value(2.0)}; call(G.pickOf2_3142, undefined, t180622, uint32_t(3)); })}; call(G.neonText2_2516, undefined, t180618, uint32_t(7)); });
(void)({ const Value t180623 = P15_81146; ({ const Value t180624[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t180625[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_81147, undefined, t180625, uint32_t(1)); })}; invoke(t180623, NM(113), SITE(119965), t180624, uint32_t(5)); }); });
(void)({ const Value t180626 = P15_81146; ({ const Value t180627[] = {TX(8715), Value(6.1), Value(3.83), Value(0.38), ({ const Value t180628 = K_81142; ({ const Value t180629[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t180628, NM(263), SITE(119966), t180629, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180626, NM(39), SITE(119967), t180627, uint32_t(7)); }); });
(void)({ const Value t180630 = P15_81146; ({ const Value t180631[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t180632[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_81147, undefined, t180632, uint32_t(1)); })}; invoke(t180630, NM(113), SITE(119968), t180631, uint32_t(5)); }); });
for (Walk t180633(listed({Value((-17.5)), Value((-10.8))})); t180633.next();) { Value x_81158 = t180633.now();
(void)({ const Value t180634 = P15_81146; ({ const Value t180635[] = {x_81158, Value(0.0), Value(0.16), Value(5.6), ({ const Value t180636[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180636, uint32_t(1)); })}; invoke(t180634, NM(113), SITE(119969), t180635, uint32_t(5)); }); });
}
for (Walk t180637(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8716)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8717)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8718)})})); t180637.next();) { const Value t180638 = listOf(t180637.now()); Value x_81159 = element(t180638, 0.0); Value q2_81160 = element(t180638, 1.0); Value t_81161 = element(t180638, 2.0);
{
(void)({ const Value t180639 = P15_81146; ({ const Value t180640[] = {listed({listed({Value((num(x_81159) - 0.9)), Value(0.3)}), listed({Value((num(x_81159) - 0.9)), Value(3.6)}), listed({Value((num(x_81159) - 0.9)), Value(4.5), x_81159, Value(4.5)}), listed({add(x_81159, Value(0.9)), Value(4.5), add(x_81159, Value(0.9)), Value(3.6)}), listed({add(x_81159, Value(0.9)), Value(0.3)})}), ({ const Value t180641[] = {q2_81160}; call(mat5_81147, undefined, t180641, uint32_t(1)); })}; invoke(t180639, NM(513), SITE(119970), t180640, uint32_t(2)); }); });
(void)({ const Value t180642 = P15_81146; ({ const Value t180643[] = {listed({listed({listed({Value((num(x_81159) - 0.9)), Value(1.2)}), listed({add(x_81159, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_81159) - 0.9)), Value(3.2)}), listed({add(x_81159, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t180642, NM(276), SITE(119971), t180643, uint32_t(3)); }); });
(void)({ const Value t180644 = P15_81146; ({ const Value t180645[] = {t_81161, x_81159, Value(1.9), Value(0.7), get(T5_81145, NM(269), SITE(119972))}; invoke(t180644, NM(39), SITE(119973), t180645, uint32_t(5)); }); });
}
}
(void)({ const Value t180646 = P15_81146; ({ const Value t180647[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t180648[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81147, undefined, t180648, uint32_t(1)); }), Value(3.0)}; invoke(t180646, NM(276), SITE(119974), t180647, uint32_t(3)); }); });
{ double e_81162 = 0.0;
for (; (e_81162 < 5.0); (e_81162 = (e_81162 + 1.0))) {
(void)({ const Value t180650 = P15_81146; ({ const Value t180651[] = {Value((11.2 + (e_81162 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t180652[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_81147, undefined, t180652, uint32_t(1)); })}; invoke(t180650, NM(113), SITE(119975), t180651, uint32_t(5)); }); });
} }
(void)({ const Value t180653 = P15_81146; ({ const Value t180654[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t180653, NM(276), SITE(119976), t180654, uint32_t(3)); }); });
for (Walk t180655(listed({Value(11.6), Value(16.6)})); t180655.next();) { Value x_81163 = t180655.now();
(void)({ const Value t180656 = P15_81146; ({ const Value t180657[] = {x_81163, Value(0.0), Value(0.16), Value(0.5), ({ const Value t180658[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_81147, undefined, t180658, uint32_t(1)); })}; invoke(t180656, NM(113), SITE(119977), t180657, uint32_t(5)); }); });
}
(void)({ const Value t180659[] = {K_81142, P15_81146, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3133, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t180659, uint32_t(6)); });
return undefined;
}
// either2 96410
Value w13372(const Call& c) { (void)c;     Value K_81346 = c[0]; Value k_81347 = c[1]; 
return ({ const Value t181178 = element(({ Value t181176 = get(K_81346, NM(400), SITE(120269)); element(t181176, get(K_81346, NM(401), SITE(120270))); }), k_81347); truthy(t181178) ? t181178 : element(({ Value t181177 = get(K_81346, NM(400), SITE(120271)); element(t181177, get(K_81346, NM(403), SITE(120272))); }), k_81347); });
}
// rocketgarden 97019
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K_81582 = c[0]; Value i_81583 = c[1]; Value T5_81584 = c[2]; 
Value P15_81585 = ({ const Value t181778[] = {K_81582, i_81583, T5_81584}; call(G.begin2_3176, undefined, t181778, uint32_t(3)); }); Value mat5_81586 = ({ const Value t181779[] = {K_81582, T5_81584}; call(G.matOf_3193, undefined, t181779, uint32_t(2)); });
(void)({ const Value t181780 = P15_81585; ({ const Value t181781[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t181782[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_81586, undefined, t181782, uint32_t(1)); })}; invoke(t181780, NM(113), SITE(120616), t181781, uint32_t(5)); }); });
for (Walk t181783(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t181783.next();) { const Value t181784 = listOf(t181783.now()); Value x_81587 = element(t181784, 0.0); Value h4_81588 = element(t181784, 1.0); Value b_81589 = element(t181784, 2.0); Value f3_81590 = element(t181784, 3.0);
{
(void)f3503(K_81582, P15_81585, x_81587, h4_81588, mat5_81586, made(SHAPE(1954), {b_81589, f3_81590}));
(void)({ const Value t181785[] = {K_81582, P15_81585, x_81587, add(h4_81588, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_81587}; call(G.blinker_3194, undefined, t181785, uint32_t(7)); });
}
}
(void)({ const Value t181786 = P15_81585; ({ const Value t181787[] = {f3501(P15_81585, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t181786, NM(276), SITE(120617), t181787, uint32_t(3)); }); });
(void)({ const Value t181788 = P15_81585; ({ const Value t181789[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t181788, NM(276), SITE(120618), t181789, uint32_t(3)); }); });
if (less(get(get(K_81582, NM(192), SITE(120619)), NM(224), SITE(120620)), Value(0.02), 1)) {
for (Walk t181790(listed({Value((-30.0)), Value(30.0)})); t181790.next();) { Value x_81591 = t181790.now();
(void)({ const Value t181791[] = {K_81582, ({ const Value t181792 = P15_81585; ({ const Value t181793[] = {x_81591}; invoke(t181792, NM(114), SITE(120621), t181793, uint32_t(1)); }); }), ({ const Value t181794 = P15_81585; ({ const Value t181795[] = {Value(6.0)}; invoke(t181794, NM(271), SITE(120622), t181795, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81585, NM(265), SITE(120623))))), G.WARM23_3165, Value((0.4 * num(get(get(K_81582, NM(192), SITE(120624)), NM(224), SITE(120625)))))}; call(G.glow3_2514, undefined, t181791, uint32_t(6)); });
}
}
return undefined;
}
// dayOf2 97655
Value w13457(const Call& c) { (void)c;     Value K_81821 = c[0]; 
return Value(Jmod(num(({ Value t182334 = get(get(K_81821, NM(150), SITE(120967)), NM(377), SITE(120968)); add(t182334, Value((num(get(get(K_81821, NM(152), SITE(120969)), NM(153), SITE(120970))) / 24.0))); })), 365.0));
}
// function 97660
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_81828 = c.fn->held_()[0]; const Value K_81825 = c.fn->held_()[1]; const Value P15_81831 = c.fn->held_()[2];  Value t_81832 = c[0]; Value a2_81833 = c[1]; Value b_81834 = c[2]; Value h4_81835 = c[3]; Value col_81836 = c[4]; Value t182341 = c[5]; if (t182341.undef()) t182341 = TX(11); Value al_81837 = t182341; Value t182342 = c[6]; if (t182342.undef()) t182342 = Value(700.0); Value w_81838 = t182342; 
if (((num(h4_81835) * num(m3_81828)) < 3.2)) {
return undefined;
}
const Value t182343 = K_81825; needObject(t182343); Value c2_81839 = get(t182343, NM(160), SITE(120976));
(void)({ const Value t182345 = ({ const Value t182344[] = {Value((num(h4_81835) * num(m3_81828))), w_81838}; call(G.JF_3232, undefined, t182344, uint32_t(2)); }); set(c2_81839, NM(26), t182345, SITE(120977)); t182345; });
(void)({ const Value t182346 = al_81837; set(c2_81839, NM(31), t182346, SITE(120978)); t182346; });
(void)({ const Value t182347 = col_81836; set(c2_81839, NM(27), t182347, SITE(120979)); t182347; });
(void)({ const Value t182348 = c2_81839; ({ const Value t182349[] = {t_81832, ({ const Value t182350 = P15_81831; ({ const Value t182351[] = {a2_81833}; invoke(t182350, NM(114), SITE(120980), t182351, uint32_t(1)); }); }), ({ const Value t182352 = P15_81831; ({ const Value t182353[] = {b_81834}; invoke(t182352, NM(271), SITE(120981), t182353, uint32_t(1)); }); })}; invoke(t182348, NM(33), SITE(120982), t182349, uint32_t(3)); }); });
(void)({ const Value t182354 = TX(13); set(c2_81839, NM(31), t182354, SITE(120983)); t182354; });
return undefined;
}
// plate4 97776
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value K_81922 = c[0]; Value P15_81923 = c[1]; Value a2_81924 = c[2]; Value b_81925 = c[3]; Value w_81926 = c[4]; Value h4_81927 = c[5]; Value t_81928 = c[6]; Value q2_81929 = c[7]; Value t182496 = c[8]; if (t182496.undef()) t182496 = Value(object()); Value o_81930 = t182496; 
Value ink2_81931 = ({ const Value t182499 = get(o_81930, NM(269), SITE(121055)); truthy(t182499) ? t182499 : (less(({ Value t182498 = ({ Value t182497 = element(q2_81929, 0.0); add(t182497, element(q2_81929, 1.0)); }); add(t182498, element(q2_81929, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_81932 = ({ const Value t182500 = get(o_81930, NM(132), SITE(121056)); !t182500.none() ? t182500 : Value(1.0); });
if (!equal(get(o_81930, NM(1220), SITE(121057)), Value(0.0))) {
(void)({ const Value t182501[] = {K_81922, P15_81923, a2_81924, b_81925, w_81926, h4_81927, q2_81929, Value(((num(({ const Value t182502 = get(o_81930, NM(1220), SITE(121058)); !t182502.none() ? t182502 : Value(1.0); })) * 0.5) * num(on13_81932)))}; call(G.halo4_3247, undefined, t182501, uint32_t(8)); });
}
(void)({ const Value t182503[] = {Value(function(w13494, "", 0, {P15_81923, a2_81924, b_81925, w_81926, h4_81927, K_81922, q2_81929, on13_81932, o_81930}, 2))}; call(G.plain_506, undefined, t182503, uint32_t(1)); });
if (!truthy(t_81928)) {
return undefined;
}
Value col_81933 = ({ const Value t182504 = K_81922; ({ const Value t182505[] = {({ const Value t182506 = K_81922; ({ const Value t182507[] = {({ const Value t182508 = get(K_81922, NM(192), SITE(121059)); ({ const Value t182509[] = {ink2_81931}; invoke(t182508, NM(297), SITE(121060), t182509, uint32_t(1)); }); }), ink2_81931, Value((num(({ const Value t182510[] = {K_81922}; call(G.eve3_3242, undefined, t182510, uint32_t(1)); })) * num(on13_81932)))}; invoke(t182506, NM(264), SITE(121061), t182507, uint32_t(3)); }); }), Value(0.97)}; invoke(t182504, NM(263), SITE(121062), t182505, uint32_t(2)); }); });
if (truthy(get(o_81930, NM(919), SITE(121063)))) {
{
Value n3_81934 = lengthOf(({ Arr* t182511 = array(1); spread(t182511, t_81928); Value{t182511}; }), SITE(121064)); double e_81935 = ({ double t182512 = (num(w_81926) * 0.82); Jmin(t182512, ((num(h4_81927) / num(n3_81934)) / 1.1)); });
(void)({ const Value t182513[] = {K_81922, P15_81923, t_81928, add(a2_81924, Value((num(w_81926) / 2.0))), Value(({ Value t182514 = add(b_81925, h4_81927); (num(t182514) - ((num(h4_81927) - ((num(n3_81934) * e_81935) * 1.08)) / 2.0)); })), Value(e_81935), col_81933, get(o_81930, NM(4), SITE(121065))}; call(G.down2_3241, undefined, t182513, uint32_t(8)); });
}
} else {
{
Value n3_81936 = ({ const Value t182516 = ({ Arr* t182515 = array(1); spread(t182515, t_81928); Value{t182515}; }); ({ const Value t182517[] = {Value(function(w13495, "", 2, {}, 2)), Value(0.0)}; invoke(t182516, NM(470), SITE(121066), t182517, uint32_t(2)); }); }); double e_81937 = ({ double t182518 = (num(h4_81927) * 0.74); Jmin(t182518, ((num(w_81926) * 0.92) / num(n3_81936))); });
(void)({ const Value t182519 = P15_81923; ({ const Value t182520[] = {t_81928, add(a2_81924, Value((num(w_81926) / 2.0))), Value((num(add(b_81925, Value((num(h4_81927) / 2.0)))) - (e_81937 * 0.36))), Value(e_81937), col_81933, TX(11), ({ const Value t182521 = get(o_81930, NM(4), SITE(121067)); truthy(t182521) ? t182521 : Value(700.0); })}; invoke(t182519, NM(39), SITE(121068), t182520, uint32_t(7)); }); });
}
}
return undefined;
}
// nightly 98666
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value K_82411 = c[0]; Value x_82412 = c[1]; Value y_82413 = c[2]; Value w_82414 = c[3]; Value h4_82415 = c[4]; Value cw_82416 = c[5]; Value ch2_82417 = c[6]; Value seed2_82418 = c[7]; Value t183337 = c[8]; if (t183337.undef()) t183337 = Value(1.0); Value al_82419 = t183337; 
double n3_82420 = (num(({ const Value t183338[] = {K_82411}; call(G.eve3_3242, undefined, t183338, uint32_t(1)); })) * num(al_82419));
if ((((n3_82420 < 0.03) || less(w_82414, Value(1.0), 0)) || less(h4_82415, Value(1.0), 0))) {
return undefined;
}
double u_82421 = ((double(i32((num(({ const Value t183339[] = {seed2_82418, Value(71.0)}; call(G.hash_260, undefined, t183339, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_82422 = ((double(i32((num(({ const Value t183340[] = {seed2_82418, Value(72.0)}; call(G.hash_260, undefined, t183340, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_82425 = (num(cw_82416) * 2.2); double px3_82426 = ((want_82425 > 10.0) ? 14.0 : ((want_82425 > 5.0) ? 7.0 : 4.0)); Value t_82427 = ({ const Value t183341[] = {K_82411, Value(px3_82426), Value(f13570(({ double t183343 = (0.45 * num(({ const Value t183342[] = {K_82411}; call(G.eve3_3242, undefined, t183342, uint32_t(1)); }))); Jmax(t183343, num(f13569(u_82421, 0.75, K_82411))); }))), Value(f13570((num(f13569(v_82422, 0.35, K_82411)) * 0.95))), Value(((u_82421 < 0.5) ? f13570((num(f13569(v_82422, 0.55, K_82411)) * 0.8)) : 0.0))}; call(G.nightTex_3310, undefined, t183341, uint32_t(5)); });
if (!truthy(t_82427)) {
return undefined;
}
const Value t183344 = K_82411; needObject(t183344); Value c2_82428 = get(t183344, NM(160), SITE(121436)); double sx_82429 = (num(cw_82416) / px3_82426); double sy_82430 = (num(ch2_82417) / px3_82426); double ox_82431 = (num(({ const Value t183345[] = {Value((num(seed2_82418) * 5.0)), Value(16.0)}; call(G.mod2_3296, undefined, t183345, uint32_t(2)); })) * px3_82426); double oy_82432 = (num(({ const Value t183346[] = {Value((num(seed2_82418) * 11.0)), Value(32.0)}; call(G.mod2_3296, undefined, t183346, uint32_t(2)); })) * px3_82426);
(void)({ const Value t183347 = c2_82428; invoke(t183347, NM(35), SITE(121437), nullptr, uint32_t(0)); });
(void)({ const Value t183348 = c2_82428; const Value t183350 = get(t183348, NM(30), SITE(121438)); const double t183351 = (num(t183350) * n3_82420); set(t183348, NM(30), Value(t183351), SITE(121439)); t183351; });
(void)({ const Value t183352 = c2_82428; ({ const Value t183353[] = {x_82412, y_82413}; invoke(t183352, NM(201), SITE(121440), t183353, uint32_t(2)); }); });
(void)({ const Value t183354 = c2_82428; ({ const Value t183355[] = {Value(sx_82429), Value(sy_82430)}; invoke(t183354, NM(176), SITE(121441), t183355, uint32_t(2)); }); });
(void)({ const Value t183356 = c2_82428; ({ const Value t183357[] = {Value((-ox_82431)), Value((-oy_82432))}; invoke(t183356, NM(201), SITE(121442), t183357, uint32_t(2)); }); });
(void)({ const Value t183358 = t_82427; set(c2_82428, NM(27), t183358, SITE(121443)); t183358; });
(void)({ const Value t183359 = c2_82428; ({ const Value t183360[] = {Value(ox_82431), Value(oy_82432), Value((num(w_82414) / sx_82429)), Value((num(h4_82415) / sy_82430))}; invoke(t183359, NM(46), SITE(121444), t183360, uint32_t(4)); }); });
(void)({ const Value t183361 = c2_82428; invoke(t183361, NM(40), SITE(121445), nullptr, uint32_t(0)); });
return undefined;
}
// function 100946
Value w13645(const Call& c) { (void)c;   Box* q2_82849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __82852 = c[0]; Value e_82853 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_82853)) / 12.0))), Value(f13644((num(e_82853) / 12.0), q2_82849))});
}
// white 103359
Value w13881(const Call& c) { (void)c;     Value e_84367 = c[0]; 
return Value(less(get(e_84367, NM(358), SITE(124244)), Value(0.4), 1));
}
// f3 103361
Value w13884(const Call& c) { (void)c;      
return Value(true);
}
// species 103920
Value w13917(const Call& c) { (void)c;     Value r_84496 = c[0]; 
return (less(r_84496, Value(0.4), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : (less(r_84496, Value(0.7), 0) ? listed({TX(2401), Value(12.0), Value(22.0)}) : listed({TX(8728), Value(7.0), Value(12.0)})));
}
// reset 104110
Value w13927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84515 = c[0]; 
(void)({ const Value t188698 = construct(global(NM(423), SITE(124267)), nullptr, uint32_t(0)); set(self, NM(2581), t188698, SITE(124268)); t188698; });
(void)({ const Value t188699 = construct(global(NM(423), SITE(124269)), nullptr, uint32_t(0)); set(self, NM(3162), t188699, SITE(124270)); t188699; });
(void)({ const double t188700 = (std::floor((num(s2_84515) / 50.0)) * 50.0); set(self, NM(129), Value(t188700), SITE(124271)); t188700; });
const Value t188703 = listOf(({ const Value t188701 = self; ({ const Value t188702[] = {get(self, NM(129), SITE(124272))}; invoke(t188701, NM(1069), SITE(124273), t188702, uint32_t(1)); }); })); Value a2_84516 = element(t188703, 0.0); Value k0_84517 = element(t188703, 1.0); Value x02_84518 = element(t188703, 2.0); Value z0_84519 = element(t188703, 3.0);
(void)({ const double t188704 = 1.0; set(self, NM(146), Value(t188704), SITE(124274)); t188704; });
(void)({ const double t188705 = 0.0; set(self, NM(265), Value(t188705), SITE(124275)); t188705; });
(void)({ const double t188706 = G.BLOCK2_3467; set(self, NM(143), Value(t188706), SITE(124276)); t188706; });
double N8_84520 = (G.BLOCK2_3467 * 2.0);
(void)({ const Value t188708 = ({ const Value t188707[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124277)), t188707, uint32_t(1)); }); set(self, NM(114), t188708, SITE(124278)); t188708; });
(void)({ const Value t188710 = ({ const Value t188709[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124279)), t188709, uint32_t(1)); }); set(self, NM(787), t188710, SITE(124280)); t188710; });
(void)({ const Value t188712 = ({ const Value t188711[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124281)), t188711, uint32_t(1)); }); set(self, NM(1425), t188712, SITE(124282)); t188712; });
(void)({ const Value t188714 = ({ const Value t188713[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124283)), t188713, uint32_t(1)); }); set(self, NM(1130), t188714, SITE(124284)); t188714; });
(void)({ Value t188716 = get(self, NM(1425), SITE(124285)); ({ const Value t188715 = a2_84516; put(t188716, get(self, NM(143), SITE(124286)), t188715); t188715; }); });
(void)({ Value t188718 = get(self, NM(1130), SITE(124287)); ({ const Value t188717 = k0_84517; put(t188718, get(self, NM(143), SITE(124288)), t188717); t188717; }); });
(void)({ Value t188720 = get(self, NM(114), SITE(124289)); ({ const Value t188719 = x02_84518; put(t188720, get(self, NM(143), SITE(124290)), t188719); t188719; }); });
(void)({ Value t188722 = get(self, NM(787), SITE(124291)); ({ const Value t188721 = z0_84519; put(t188722, get(self, NM(143), SITE(124292)), t188721); t188721; }); });
return undefined;
}
// function 104586
Value w13984(const Call& c) { (void)c;      
return undefined;
}
// tube 106226
Value w14094(const Call& c) { (void)c;     Value T5_85356 = c[0]; Value sc_85357 = c[1]; Value L3_85358 = c[2]; Value i_85359 = c[3]; 
const Value t190089 = T5_85356; needObject(t190089); Value box10_85360 = get(t190089, NM(113), SITE(125219)); double s2_85361 = (num(get(i_85359, NM(78), SITE(125220))) - 2.6);
(void)({ const Value t190090[] = {Value((s2_85361 + 0.4)), Value((s2_85361 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box10_85360, undefined, t190090, uint32_t(7)); });
return undefined;
}
// function 108671
Value w14280(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value bam_86458 = c.fn->held_()[1];  Value X_86538 = c[0]; Value i_86539 = c[1]; Value h4_86540 = c[2]; 
(void)({ double t192039 = (1.15 + (0.35 * num(call(h4_86540, undefined, nullptr, uint32_t(0))))); f14269(X_86538, 0.2, t192039, (0.1 * (num(({ const Value t192038[] = {Value(1.0)}; call(h4_86540, undefined, t192038, uint32_t(1)); })) - 0.5)), K_86453, bam_86458); });
Value E2_86541 = add(X_86538, Value(2.3));
for (Walk t192040(listed({Value(0.42), Value(0.86)})); t192040.next();) { Value y_86542 = t192040.now();
{
(void)({ const Value t192041 = K_86453; ({ const Value t192042[] = {Value((num(X_86538) - 0.15)), add(y_86542, Value((0.08 * (num(({ const Value t192043[] = {Value(2.0), y_86542}; call(h4_86540, undefined, t192043, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_86541, Value(0.12)), add(y_86542, Value((0.1 * (num(({ const Value t192044[] = {Value(3.0), y_86542}; call(h4_86540, undefined, t192044, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t192045[] = {bam_86458, Value((0.84 + (0.2 * num(({ const Value t192046[] = {Value(4.0), y_86542}; call(h4_86540, undefined, t192046, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t192045, uint32_t(2)); })}; invoke(t192041, NM(741), SITE(126241), t192042, uint32_t(8)); }); });
}
}
if (less(({ const Value t192047[] = {Value(5.0)}; call(h4_86540, undefined, t192047, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192048 = K_86453; ({ const Value t192049[] = {X_86538, Value(0.1), Value(0.13), E2_86541, Value(0.82), Value(0.13), Value(0.05), ({ const Value t192050[] = {bam_86458, Value(0.8)}; call(G.dim8_3669, undefined, t192050, uint32_t(2)); })}; invoke(t192048, NM(741), SITE(126242), t192049, uint32_t(8)); }); });
}
for (Walk t192051(listed({Value(0.42), Value(0.86)})); t192051.next();) { Value y_86543 = t192051.now();
(void)({ const Value t192052 = K_86453; ({ const Value t192053[] = {Value((num(X_86538) - 0.06)), add(X_86538, Value(0.07)), Value((num(y_86543) - 0.04)), add(y_86543, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t192052, NM(367), SITE(126243), t192053, uint32_t(6)); }); });
}
if (less(({ const Value t192054[] = {Value(6.0)}; call(h4_86540, undefined, t192054, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t192055 = K_86453; ({ const Value t192056[] = {listed({listed({add(X_86538, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_86538, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_86538, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_86538, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t192057 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t192057, Jmod(num(i_86539), 3.0)); })}; invoke(t192055, NM(801), SITE(126244), t192056, uint32_t(2)); }); });
}
return undefined;
}
// function 109269
Value w14320(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1]; const Value PAINTS2_86754 = c.fn->held_()[2];  Value q2_86792 = c[0]; 
(void)({ const Value t193063 = K_86744; ({ const Value t193064[] = {q2_86792, Value(3.2), Value(2.8), element(SHEET4_86752, 1.0), made(SHAPE(2011), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t193065[] = {element(PAINTS2_86754, 3.0), Value(0.95)}; call(G.dim8_3669, undefined, t193065, uint32_t(2)); })})}; invoke(t193063, NM(1750), SITE(126754), t193064, uint32_t(5)); }); });
(void)({ const Value t193066 = K_86744; ({ const Value t193067[] = {add(q2_86792, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3670, NM(1758), SITE(126755))}; invoke(t193066, NM(262), SITE(126756), t193067, uint32_t(5)); }); });
(void)({ const Value t193068 = K_86744; ({ const Value t193069[] = {add(q2_86792, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3670, NM(224), SITE(126757))}; invoke(t193068, NM(262), SITE(126758), t193069, uint32_t(5)); }); });
{ double i_86793 = 0.0;
for (; (i_86793 < 7.0); (i_86793 = (i_86793 + 1.0))) {
(void)({ const Value t193071 = K_86744; ({ const Value t193072[] = {({ Value t193073 = add(q2_86792, Value(3.0)); add(t193073, Value((i_86793 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t193074 = add(q2_86792, Value(3.3)); add(t193074, Value((i_86793 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t193071, NM(741), SITE(126759), t193072, uint32_t(8)); }); });
} }
return undefined;
}
// add10 110920
Value f14413(Value d_87181, double i_87182, Value q2_87183, Value h4_87184, Value col_87185, double sway2_87186, Value w_87135, Value s2_87156, Value side7_87154, Value all6_87145, Value bay4_87172, Value cut3_87171, Value sc_87129, Value out10_87130, Box* p_87170) { Globals& G = *now_; if (missing(sway2_87186)) sway2_87186 = 1.0; 
if (!truthy(q2_87183)) {
return undefined;
}
Value e_87187 = f14412(d_87181, (num(({ const Value t193985[] = {get(w_87135, NM(137), SITE(127370)), Value((6100.0 + i_87182)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193985, uint32_t(4)); })) - 0.5), bay4_87172, cut3_87171, side7_87154, sc_87129, s2_87156, out10_87130, p_87170);
if (truthy(e_87187)) {
(void)({ const Value t193986 = all6_87145; ({ const Value t193987[] = {listed({s2_87156, d_87181, e_87187, q2_87183, h4_87184, col_87185, Value(sway2_87186), Value(less(({ const Value t193988[] = {get(w_87135, NM(137), SITE(127371)), Value((6120.0 + i_87182)), s2_87156}; call(G.hash_260, undefined, t193988, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t193986, NM(2), SITE(127372), t193987, uint32_t(1)); }); });
}
return undefined;
}
// function 112124
Value w14669(const Call& c) { (void)c;     Value e_88495 = c[0]; 
return Value(({ Value t195907 = get(get(e_88495, NM(248), SITE(128727)), NM(7), SITE(128728)); !equal(t195907, ({ 0.0; undefined; })); }));
}
// function 112124
Value w14671(const Call& c) { (void)c;     Value a2_88497 = c[0]; Value b_88498 = c[1]; 
return Value(({ Value t195910 = element(b_88498, 0.0); (num(t195910) - num(element(a2_88497, 0.0))); }));
}
// apartX 113076
Value w14732(const Call& c) { (void)c;     Value a2_88784 = c[0]; Value b_88785 = c[1]; 
return Value(({ double t196280 = ({ double t196276 = ({ Value t196274 = element(a2_88784, 0.0); (num(t196274) - num(element(b_88785, 2.0))); }); Jmax(Jmax(0.0, t196276), ({ Value t196275 = element(b_88785, 0.0); (num(t196275) - num(element(a2_88784, 2.0))); })); }); Jhypot(t196280, ({ double t196279 = ({ Value t196277 = element(a2_88784, 1.0); (num(t196277) - num(element(b_88785, 3.0))); }); Jmax(Jmax(0.0, t196279), ({ Value t196278 = element(b_88785, 1.0); (num(t196278) - num(element(a2_88784, 3.0))); })); })); }));
}
// function 115675
Value w14847(const Call& c) { (void)c;   const Value k_89111 = c.fn->held_()[0];  Value n3_89113 = c[0]; 
return listed({n3_89113, k_89111});
}
// at15 116388
Value f14949(Value p_89717, Value o_89718, Value h4_89719, Value oy_89667) { Globals& G = *now_; 
(void)(o_89718 = ({ const Value t198634[] = {p_89717, o_89718}; call(G.bow2_3475, undefined, t198634, uint32_t(2)); }));
return listed({({ Value t198636 = get(p_89717, NM(7), SITE(130864)); add(t198636, Value(({ Value t198635 = get(p_89717, NM(160), SITE(130865)); (num(t198635) * num(o_89718)); }))); }), Value((num(h4_89719) - num(oy_89667))), ({ Value t198638 = get(p_89717, NM(139), SITE(130866)); add(t198638, Value(({ Value t198637 = get(p_89717, NM(146), SITE(130867)); (num(t198637) * num(o_89718)); }))); })});
}
Value w14949(const Call& c) { (void)c; const Value oy_89667 = c.fn->held_()[0]; return Value(f14949(c[0], c[1], c[2], oy_89667)); }
// W9 116626
Value f14984(Value e_89917, Value o_89918) { Globals& G = *now_; 
return listed({({ const Value t198812[] = {get(e_89917, NM(78), SITE(131055))}; call(G.toFro3_3986, undefined, t198812, uint32_t(1)); }), o_89918});
}
// function 117018
Value w15070(const Call& c) { (void)c;   Box* X_90263 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_90265 = c[0]; 
return ({ const Value t199520 = ({ const Value t199518 = get(q2_90265, NM(1069), SITE(131638)); !truthy(t199518) ? t199518 : Value(({ Value t199517 = add(X_90263->v, Value(2.6)); less(t199517, get(q2_90265, NM(126), SITE(131639)), 1); })); }); !truthy(t199520) ? t199520 : Value(({ double t199519 = (num(X_90263->v) - 0.9); less(Value(t199519), get(q2_90265, NM(127), SITE(131640)), 0); })); });
}
// constructor 117992
Value w15196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91193 = c[0]; Value world_91194 = c[1]; 
(void)({ const Value t201346 = gl_91193; set(self, NM(339), t201346, SITE(133630)); t201346; });
(void)({ const Value t201347 = world_91194; set(self, NM(4), t201347, SITE(133631)); t201347; });
(void)({ const Value t201352 = ({ const Value t201350 = ({ const Value t201348 = global(NM(5), SITE(133632)); ({ const Value t201349[] = {TX(19)}; invoke(t201348, NM(41), SITE(133633), t201349, uint32_t(1)); }); }); ({ const Value t201351[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t201350, NM(43), SITE(133634), t201351, uint32_t(2)); }); }); set(self, NM(160), t201352, SITE(133635)); t201352; });
(void)({ const Value t201353 = Value(array()); set(self, NM(164), t201353, SITE(133636)); t201353; });
(void)({ const double t201354 = 0.0; set(self, NM(2077), Value(t201354), SITE(133637)); t201354; });
return self;
}
// back 120220
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91684 = c[0]; 
(void)({ const Value t202617 = P15_91684; ({ const Value t202618[] = {TX(9026), Value(0.5), TX(2576), Value(0.7)}; invoke(t202617, NM(204), SITE(134588), t202618, uint32_t(4)); }); });
(void)({ const Value t202619[] = {P15_91684, TX(9027)}; call(G.line5_4048, undefined, t202619, uint32_t(2)); });
(void)({ const Value t202620 = P15_91684; ({ const Value t202621[] = {({ const Value t202622[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_4027, undefined, t202622, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202620, NM(202), SITE(134589), t202621, uint32_t(3)); }); });
(void)({ const Value t202623 = P15_91684; ({ const Value t202624[] = {({ const Value t202625[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx2_4025, undefined, t202625, uint32_t(4)); }), TX(2581), Value(0.6)}; invoke(t202623, NM(202), SITE(134590), t202624, uint32_t(3)); }); });
(void)({ const Value t202626[] = {P15_91684, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(9028), Value(false), Value(2.4)}; call(G.lam_7252, undefined, t202626, uint32_t(5)); });
(void)({ const Value t202627 = P15_91684; ({ const Value t202628[] = {TX(362), ({ const Value t202629[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx2_4025, undefined, t202629, uint32_t(5)); })}; invoke(t202627, NM(287), SITE(134591), t202628, uint32_t(2)); }); });
(void)({ const Value t202630 = P15_91684; ({ const Value t202631[] = {({ const Value t202632[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx2_4025, undefined, t202632, uint32_t(5)); }), TX(8997)}; invoke(t202630, NM(127), SITE(134592), t202631, uint32_t(2)); }); });
return undefined;
}
// over 120405
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91721 = c[0]; 
(void)({ const Value t202810[] = {P15_91721, Value(52.0), Value(150.0), Value(159.0), G.BLU_4060}; call(G.beam_4059, undefined, t202810, uint32_t(5)); });
return undefined;
}
// back 120653
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91778 = c[0]; 
for (Walk t203022(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t203022.next();) { const Value t203023 = listOf(t203022.now()); Value y_91779 = element(t203023, 0.0); Value x_91780 = element(t203023, 1.0);
(void)({ const Value t203024 = P15_91778; ({ const Value t203025[] = {({ const Value t203026[] = {Value((num(x_91780) - 4.0)), y_91779, add(x_91780, Value(3.0)), add(y_91779, Value(6.0)), Value(1.4)}; call(G.bx2_4025, undefined, t203026, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t203024, NM(127), SITE(134720), t203025, uint32_t(3)); }); });
}
(void)({ const Value t203027 = P15_91778; ({ const Value t203028[] = {TX(9064), Value(0.9), TX(2576), Value(0.9)}; invoke(t203027, NM(204), SITE(134721), t203028, uint32_t(4)); }); });
(void)({ const Value t203029 = P15_91778; ({ const Value t203030[] = {TX(9065), Value(0.6), TX(2576), Value(0.7)}; invoke(t203029, NM(570), SITE(134722), t203030, uint32_t(4)); }); });
(void)({ const Value t203031[] = {P15_91778, ({ const Value t203032[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_4024, undefined, t203032, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane5_4067, undefined, t203031, uint32_t(4)); });
(void)({ const Value t203033[] = {P15_91778, Value(36.0), Value(57.0), TX(2581), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7255, undefined, t203033, uint32_t(7)); });
(void)({ const Value t203034 = P15_91778; ({ const Value t203035[] = {({ const Value t203036[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx2_4025, undefined, t203036, uint32_t(5)); }), TX(242)}; invoke(t203034, NM(202), SITE(134723), t203035, uint32_t(2)); }); });
(void)({ const Value t203037[] = {P15_91778, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(9066), Value(true), Value(1.6)}; call(G.lam_7252, undefined, t203037, uint32_t(5)); });
(void)({ const Value t203038 = P15_91778; ({ const Value t203039[] = {({ const Value t203040[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx2_4025, undefined, t203040, uint32_t(5)); }), TX(2581)}; invoke(t203038, NM(202), SITE(134724), t203039, uint32_t(2)); }); });
(void)({ const Value t203041 = P15_91778; ({ const Value t203042[] = {({ const Value t203043[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx2_4025, undefined, t203043, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t203041, NM(202), SITE(134725), t203042, uint32_t(3)); }); });
(void)({ const Value t203044[] = {P15_91778, Value(95.0), TX(2597), Value((-30.0))}; call(G.plate5_7256, undefined, t203044, uint32_t(4)); });
(void)({ const Value t203045 = P15_91778; ({ const Value t203046[] = {TX(362), ({ const Value t203047[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx2_4025, undefined, t203047, uint32_t(5)); })}; invoke(t203045, NM(287), SITE(134726), t203046, uint32_t(2)); }); });
(void)({ const Value t203048[] = {P15_91778, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203048, uint32_t(4)); });
return undefined;
}
// nose 120845
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91807 = c[0]; 
(void)({ const Value t203254 = P15_91807; ({ const Value t203255[] = {({ const Value t203256[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t203256, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.3), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t203254, NM(266), SITE(134779), t203255, uint32_t(4)); }); });
(void)({ const Value t203257 = P15_91807; ({ const Value t203258[] = {({ const Value t203259[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203259, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203257, NM(266), SITE(134780), t203258, uint32_t(4)); }); });
(void)({ const Value t203260[] = {P15_91807, TX(9080), TX(9081)}; call(G.line5_4048, undefined, t203260, uint32_t(3)); });
(void)f4930(P15_91807, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t203261[] = {P15_91807, Value(94.0)}; call(G.vanface_4078, undefined, t203261, uint32_t(2)); });
Value d_91808 = ({ const Value t203262[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203262, uint32_t(7)); });
(void)({ const Value t203263[] = {P15_91807, d_91808, Value(76.0), Value(100.0)}; call(G.hole2_4050, undefined, t203263, uint32_t(4)); });
(void)({ const Value t203264[] = {P15_91807, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203264, uint32_t(9)); });
(void)({ const Value t203265[] = {P15_91807, Value(36.0), Value(72.0), TX(2581), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7255, undefined, t203265, uint32_t(7)); });
(void)({ const Value t203266[] = {P15_91807, ({ const Value t203267[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t203267, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_4050, undefined, t203266, uint32_t(4)); });
(void)({ const Value t203268 = P15_91807; ({ const Value t203269[] = {({ const Value t203270[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t203270, uint32_t(4)); }), TX(242)}; invoke(t203268, NM(127), SITE(134781), t203269, uint32_t(2)); }); });
(void)({ const Value t203271[] = {P15_91807, Value(61.0), TX(2597)}; call(G.plate5_7256, undefined, t203271, uint32_t(3)); });
return undefined;
}
// nose 120972
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91836 = c[0]; 
Value o_91837 = ({ const Value t203413[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t203413, uint32_t(7)); });
(void)({ const Value t203414 = P15_91836; ({ const Value t203415[] = {o_91837, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(356)}), listed({Value(0.25), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t203414, NM(266), SITE(134821), t203415, uint32_t(4)); }); });
(void)({ const Value t203416 = P15_91836; ({ const Value t203417[] = {({ const Value t203418[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx2_4025, undefined, t203418, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t203416, NM(202), SITE(134822), t203417, uint32_t(3)); }); });
(void)({ const Value t203419 = P15_91836; ({ const Value t203420[] = {({ const Value t203421[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx2_4025, undefined, t203421, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t203419, NM(202), SITE(134823), t203420, uint32_t(3)); }); });
(void)({ const Value t203422[] = {P15_91836, ({ const Value t203423[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx2_4025, undefined, t203423, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_4068, undefined, t203422, uint32_t(5)); });
(void)f4930(P15_91836, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t203424 = P15_91836; ({ const Value t203425[] = {({ const Value t203426[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t203426, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t203424, NM(266), SITE(134824), t203425, uint32_t(4)); }); });
(void)f4912(P15_91836, ({ const Value t203427[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4024, undefined, t203427, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t203428 = P15_91836; ({ const Value t203429[] = {TX(1937), ({ const Value t203430[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx2_4025, undefined, t203430, uint32_t(5)); })}; invoke(t203428, NM(287), SITE(134825), t203429, uint32_t(2)); }); });
(void)({ const Value t203431[] = {P15_91836, ({ const Value t203432[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_4027, undefined, t203432, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_4050, undefined, t203431, uint32_t(4)); });
(void)({ const Value t203433[] = {P15_91836, Value(34.0), Value(53.0), TX(2603), Value(73.0), Value(64.0)}; call(G.bump2_7255, undefined, t203433, uint32_t(6)); });
(void)({ const Value t203434 = P15_91836; ({ const Value t203435[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t203434, NM(631), SITE(134826), t203435, uint32_t(4)); }); });
(void)({ const Value t203436 = P15_91836; ({ const Value t203437[] = {({ const Value t203438[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx2_4025, undefined, t203438, uint32_t(5)); }), G.KEI_4044}; invoke(t203436, NM(202), SITE(134827), t203437, uint32_t(2)); }); });
return undefined;
}
// first 122433
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92059 = c[0]; Value back5_92060 = c[1]; 
if (truthy(back5_92060)) {
{
Value c2_92061 = ({ const Value t204888[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx2_4025, undefined, t204888, uint32_t(5)); });
(void)({ const Value t204889 = P15_92059; ({ const Value t204890[] = {c2_92061, TX(2632)}; invoke(t204889, NM(202), SITE(135241), t204890, uint32_t(2)); }); });
(void)({ const Value t204891 = P15_92059; ({ const Value t204892[] = {c2_92061, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204891, NM(266), SITE(135242), t204892, uint32_t(4)); }); });
(void)({ const Value t204893[] = {P15_92059, ({ const Value t204894[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx2_4025, undefined, t204894, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_4068, undefined, t204893, uint32_t(5)); });
Value b_92062 = ({ const Value t204895[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx2_4025, undefined, t204895, uint32_t(5)); });
(void)({ const Value t204896 = P15_92059; ({ const Value t204897[] = {b_92062, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t204896, NM(202), SITE(135243), t204897, uint32_t(2)); }); });
(void)({ const Value t204898 = P15_92059; ({ const Value t204899[] = {b_92062, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204898, NM(266), SITE(135244), t204899, uint32_t(4)); }); });
}
}
for (Walk t204900(listed({Value(60.0)})); t204900.next();) { Value x_92063 = t204900.now();
{
(void)({ const Value t204901 = P15_92059; ({ const Value t204902[] = {({ const Value t204903[] = {Value((num(x_92063) - 7.0)), Value(296.0), add(x_92063, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx2_4025, undefined, t204903, uint32_t(5)); }), TX(2581)}; invoke(t204901, NM(127), SITE(135245), t204902, uint32_t(2)); }); });
(void)({ const Value t204904 = P15_92059; ({ const Value t204905[] = {({ const Value t204906[] = {Value((num(x_92063) - 6.0)), Value(301.0), add(x_92063, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4025, undefined, t204906, uint32_t(5)); }), TX(365)}; invoke(t204904, NM(127), SITE(135246), t204905, uint32_t(2)); }); });
(void)({ const Value t204907 = P15_92059; ({ const Value t204908[] = {({ const Value t204909[] = {Value((num(x_92063) - 6.0)), Value(301.0), add(x_92063, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4025, undefined, t204909, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t204907, NM(1869), SITE(135247), t204908, uint32_t(4)); }); });
}
}
if (!truthy(back5_92060)) {
(void)({ const Value t204910 = P15_92059; ({ const Value t204911[] = {({ const Value t204912[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx2_4025, undefined, t204912, uint32_t(4)); }), TX(387)}; invoke(t204910, NM(202), SITE(135248), t204911, uint32_t(2)); }); });
}
return undefined;
}
// back 124032
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92395 = c[0]; 
(void)({ const Value t206880 = P15_92395; ({ const Value t206881[] = {({ const Value t206882[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4025, undefined, t206882, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206880, NM(202), SITE(135958), t206881, uint32_t(3)); }); });
(void)f4911(P15_92395, TX(47), Value(56.0), 76.0, 10.0, TX(2619), undefined);
(void)f4911(P15_92395, TX(1937), Value(56.0), 56.0, 4.6, TX(2581), undefined);
(void)({ const Value t206883 = P15_92395; ({ const Value t206884[] = {({ const Value t206885[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_4027, undefined, t206885, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t206883, NM(204), SITE(135959), t206884, uint32_t(4)); }); });
(void)({ const Value t206886[] = {P15_92395, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_4088, undefined, t206886, uint32_t(6)); });
(void)({ const Value t206887[] = {P15_92395, Value(29.0), Value(42.0), TX(2603), Value(73.0), Value(66.0)}; call(G.bump2_7255, undefined, t206887, uint32_t(6)); });
(void)({ const Value t206888 = P15_92395; ({ const Value t206889[] = {TX(362), ({ const Value t206890[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx2_4025, undefined, t206890, uint32_t(5)); })}; invoke(t206888, NM(287), SITE(135960), t206889, uint32_t(2)); }); });
return undefined;
}
// nose 124070
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92400 = c[0]; 
(void)f4959(P15_92400);
(void)({ const Value t206914[] = {P15_92400, TX(212), ({ const Value t206915[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4025, undefined, t206915, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206914, uint32_t(3)); });
(void)({ const Value t206916[] = {P15_92400, TX(1937), ({ const Value t206917[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t206917, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206916, uint32_t(3)); });
return undefined;
}
// bonnet 127664
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93376 = c[0]; 
Value b_93377 = ({ const Value t213552[] = {TX(10483)}; call(G.shut_4183, undefined, t213552, uint32_t(1)); });
(void)({ const Value t213553 = P15_93376; ({ const Value t213554[] = {b_93377, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213553, NM(266), SITE(138213), t213554, uint32_t(4)); }); });
(void)({ const Value t213555 = P15_93376; ({ const Value t213556[] = {({ const Value t213557[] = {TX(10484)}; call(G.run4_4184, undefined, t213557, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213555, NM(204), SITE(138214), t213556, uint32_t(4)); }); });
(void)({ const Value t213558 = P15_93376; ({ const Value t213559[] = {({ const Value t213560[] = {TX(10485)}; call(G.run4_4184, undefined, t213560, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213558, NM(204), SITE(138215), t213559, uint32_t(4)); }); });
(void)({ const Value t213561 = P15_93376; ({ const Value t213562[] = {({ const Value t213563[] = {TX(10486)}; call(G.run4_4184, undefined, t213563, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213561, NM(204), SITE(138216), t213562, uint32_t(4)); }); });
(void)({ const Value t213564 = P15_93376; ({ const Value t213565[] = {({ const Value t213566[] = {TX(10487)}; call(G.shut_4183, undefined, t213566, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t213564, NM(266), SITE(138217), t213565, uint32_t(4)); }); });
return undefined;
}
// rear 128659
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93532 = c[0]; 
(void)({ const Value t215631 = P15_93532; ({ const Value t215632[] = {TX(10890), Value(0.9), TX(363), Value(1.0)}; invoke(t215631, NM(570), SITE(138898), t215632, uint32_t(4)); }); });
(void)({ const Value t215633 = P15_93532; ({ const Value t215634[] = {({ const Value t215635[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4185, undefined, t215635, uint32_t(4)); }), TX(2602)}; invoke(t215633, NM(127), SITE(138899), t215634, uint32_t(2)); }); });
(void)({ const Value t215636 = P15_93532; ({ const Value t215637[] = {({ const Value t215638[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov3_4185, undefined, t215638, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t215636, NM(1869), SITE(138900), t215637, uint32_t(4)); }); });
(void)({ const Value t215639[] = {P15_93532, ({ const Value t215640[] = {TX(10891)}; call(G.run4_4184, undefined, t215640, uint32_t(1)); }), Value(2.5), TX(363)}; call(G.tube6_4207, undefined, t215639, uint32_t(4)); });
(void)({ const Value t215641[] = {P15_93532, TX(10892), Value(3.8), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215641, uint32_t(5)); });
(void)({ const Value t215642 = P15_93532; ({ const Value t215643[] = {({ const Value t215644[] = {TX(10893)}; call(G.half2_4181, undefined, t215644, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215642, NM(202), SITE(138901), t215643, uint32_t(2)); }); });
(void)({ const Value t215645 = P15_93532; ({ const Value t215646[] = {({ const Value t215647[] = {TX(10894)}; call(G.shut_4183, undefined, t215647, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215645, NM(1869), SITE(138902), t215646, uint32_t(4)); }); });
(void)({ const Value t215648 = P15_93532; ({ const Value t215649[] = {({ const Value t215650[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_4186, undefined, t215650, uint32_t(5)); }), TX(242)}; invoke(t215648, NM(127), SITE(138903), t215649, uint32_t(2)); }); });
(void)({ const Value t215651 = P15_93532; ({ const Value t215652[] = {TX(10895), Value(0.4), TX(363), Value(0.6)}; invoke(t215651, NM(570), SITE(138904), t215652, uint32_t(4)); }); });
(void)({ const Value t215653[] = {P15_93532, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215653, uint32_t(3)); });
(void)({ const Value t215654[] = {P15_93532, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t215654, uint32_t(2)); });
(void)({ const Value t215655[] = {P15_93532, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t215655, uint32_t(2)); });
(void)({ const Value t215656[] = {P15_93532, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215656, uint32_t(3)); });
(void)({ const Value t215657[] = {P15_93532, ({ const Value t215658[] = {TX(10896)}; call(G.half2_4181, undefined, t215658, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4200, undefined, t215657, uint32_t(4)); });
(void)({ const Value t215659[] = {P15_93532, Value(143.0)}; call(G.hat3_4202, undefined, t215659, uint32_t(2)); });
(void)({ const Value t215660 = P15_93532; ({ const Value t215661[] = {({ const Value t215662[] = {TX(10897)}; call(G.half2_4181, undefined, t215662, uint32_t(1)); }), TX(10898)}; invoke(t215660, NM(202), SITE(138905), t215661, uint32_t(2)); }); });
(void)({ const Value t215663 = P15_93532; ({ const Value t215664[] = {({ const Value t215665[] = {TX(10897)}; call(G.half2_4181, undefined, t215665, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t215663, NM(266), SITE(138906), t215664, uint32_t(4)); }); });
(void)({ const Value t215666 = P15_93532; ({ const Value t215667[] = {({ const Value t215668[] = {TX(10899)}; call(G.shut_4183, undefined, t215668, uint32_t(1)); }), TX(242)}; invoke(t215666, NM(127), SITE(138907), t215667, uint32_t(2)); }); });
(void)({ const Value t215669 = P15_93532; ({ const Value t215670[] = {({ const Value t215671[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov3_4185, undefined, t215671, uint32_t(3)); }), TX(363)}; invoke(t215669, NM(127), SITE(138908), t215670, uint32_t(2)); }); });
for (Walk t215672(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t215672.next();) { const Value t215673 = listOf(t215672.now()); Value x_93534 = element(t215673, 0.0); Value y_93535 = element(t215673, 1.0);
{
(void)({ const Value t215674 = P15_93532; ({ const Value t215675[] = {({ const Value t215676[] = {x_93534, y_93535, Value(5.0)}; call(G.ov3_4185, undefined, t215676, uint32_t(3)); }), TX(363)}; invoke(t215674, NM(202), SITE(138909), t215675, uint32_t(2)); }); });
(void)({ const Value t215677 = P15_93532; ({ const Value t215678[] = {({ const Value t215679[] = {x_93534, y_93535, Value(5.0)}; call(G.ov3_4185, undefined, t215679, uint32_t(3)); }), Value((num(y_93535) - 5.0)), add(y_93535, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215677, NM(266), SITE(138910), t215678, uint32_t(4)); }); });
(void)({ const Value t215680 = P15_93532; ({ const Value t215681[] = {({ const Value t215682[] = {x_93534, y_93535, Value(5.0)}; call(G.ov3_4185, undefined, t215682, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215680, NM(204), SITE(138911), t215681, uint32_t(4)); }); });
(void)({ const Value t215683 = P15_93532; ({ const Value t215684[] = {({ const Value t215685[] = {x_93534, Value((num(y_93535) - 0.3)), Value(3.6)}; call(G.ov3_4185, undefined, t215685, uint32_t(3)); }), TX(242)}; invoke(t215683, NM(202), SITE(138912), t215684, uint32_t(2)); }); });
(void)({ const Value t215686 = P15_93532; ({ const Value t215687[] = {({ const Value t215688[] = {x_93534, Value((num(y_93535) - 0.3)), Value(3.6)}; call(G.ov3_4185, undefined, t215688, uint32_t(3)); }), Value(0.4), TX(2602), Value(0.8)}; invoke(t215686, NM(204), SITE(138913), t215687, uint32_t(4)); }); });
}
}
(void)({ const Value t215689[] = {P15_93532, Value(32.2), Value(15.4)}; call(G.tread_4206, undefined, t215689, uint32_t(3)); });
(void)({ const Value t215690 = P15_93532; ({ const Value t215691[] = {TX(10900), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215690, NM(570), SITE(138914), t215691, uint32_t(4)); }); });
Value g_93533 = ({ const Value t215692[] = {TX(10901)}; call(G.half2_4181, undefined, t215692, uint32_t(1)); });
(void)({ const Value t215693 = P15_93532; ({ const Value t215694[] = {g_93533}; invoke(t215693, NM(202), SITE(138915), t215694, uint32_t(1)); }); });
(void)({ const Value t215695 = P15_93532; ({ const Value t215696[] = {g_93533, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.4), TX(1850), Value(0.15)}), listed({Value(0.8), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t215695, NM(266), SITE(138916), t215696, uint32_t(4)); }); });
(void)({ const Value t215697 = P15_93532; ({ const Value t215698[] = {g_93533, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.25), TX(1850), Value(0.0)}), listed({Value(0.4), TX(289), Value(0.35)}), listed({Value(0.55), TX(1850), Value(0.0)}), listed({Value(0.75), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t215697, NM(1868), SITE(138917), t215698, uint32_t(4)); }); });
(void)({ const Value t215699 = P15_93532; ({ const Value t215700[] = {g_93533, Value(0.45), TX(2576), Value(0.8)}; invoke(t215699, NM(204), SITE(138918), t215700, uint32_t(4)); }); });
(void)({ const Value t215701 = P15_93532; ({ const Value t215702[] = {({ const Value t215703[] = {TX(10902)}; call(G.half2_4181, undefined, t215703, uint32_t(1)); }), TX(363)}; invoke(t215701, NM(202), SITE(138919), t215702, uint32_t(2)); }); });
(void)({ const Value t215704 = P15_93532; ({ const Value t215705[] = {({ const Value t215706[] = {TX(10903)}; call(G.arch2_4182, undefined, t215706, uint32_t(1)); }), Value(0.3), TX(242), Value(0.5)}; invoke(t215704, NM(204), SITE(138920), t215705, uint32_t(4)); }); });
(void)({ const Value t215707 = P15_93532; ({ const Value t215708[] = {({ const Value t215709[] = {TX(10904)}; call(G.shut_4183, undefined, t215709, uint32_t(1)); }), TX(363)}; invoke(t215707, NM(127), SITE(138921), t215708, uint32_t(2)); }); });
(void)({ const Value t215710 = P15_93532; ({ const Value t215711[] = {TX(10905), Value(0.3), TX(242), Value(0.6)}; invoke(t215710, NM(570), SITE(138922), t215711, uint32_t(4)); }); });
(void)({ const Value t215712 = P15_93532; ({ const Value t215713[] = {({ const Value t215714[] = {TX(10906)}; call(G.half2_4181, undefined, t215714, uint32_t(1)); }), TX(10898)}; invoke(t215712, NM(202), SITE(138923), t215713, uint32_t(2)); }); });
(void)({ const Value t215715 = P15_93532; ({ const Value t215716[] = {({ const Value t215717[] = {TX(10906)}; call(G.half2_4181, undefined, t215717, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t215715, NM(266), SITE(138924), t215716, uint32_t(4)); }); });
(void)({ const Value t215718 = P15_93532; ({ const Value t215719[] = {({ const Value t215720[] = {TX(10906)}; call(G.half2_4181, undefined, t215720, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215718, NM(204), SITE(138925), t215719, uint32_t(4)); }); });
(void)({ const Value t215721[] = {P15_93532, ({ const Value t215722[] = {TX(10907)}; call(G.run4_4184, undefined, t215722, uint32_t(1)); }), Value(1.2), TX(363)}; call(G.tube6_4207, undefined, t215721, uint32_t(4)); });
(void)({ const Value t215723 = P15_93532; ({ const Value t215724[] = {({ const Value t215725[] = {TX(10908)}; call(G.run4_4184, undefined, t215725, uint32_t(1)); }), Value(1.6), TX(363), Value(1.0)}; invoke(t215723, NM(570), SITE(138926), t215724, uint32_t(4)); }); });
(void)({ const Value t215726 = P15_93532; ({ const Value t215727[] = {({ const Value t215728[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4185, undefined, t215728, uint32_t(3)); }), TX(363)}; invoke(t215726, NM(127), SITE(138927), t215727, uint32_t(2)); }); });
(void)({ const Value t215729 = P15_93532; ({ const Value t215730[] = {({ const Value t215731[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4185, undefined, t215731, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215729, NM(1869), SITE(138928), t215730, uint32_t(4)); }); });
(void)({ const Value t215732 = P15_93532; ({ const Value t215733[] = {TX(1937), ({ const Value t215734[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov3_4185, undefined, t215734, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t215732, NM(287), SITE(138929), t215733, uint32_t(3)); }); });
(void)({ const Value t215735 = P15_93532; ({ const Value t215736[] = {({ const Value t215737[] = {TX(10909)}; call(G.half2_4181, undefined, t215737, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215735, NM(266), SITE(138930), t215736, uint32_t(4)); }); });
(void)({ const Value t215738 = P15_93532; ({ const Value t215739[] = {TX(47), ({ const Value t215740[] = {TX(10910)}; call(G.shut_4183, undefined, t215740, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t215738, NM(287), SITE(138931), t215739, uint32_t(3)); }); });
(void)({ const Value t215741 = P15_93532; ({ const Value t215742[] = {TX(10911), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t215741, NM(204), SITE(138932), t215742, uint32_t(4)); }); });
(void)({ const Value t215743 = P15_93532; ({ const Value t215744[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t215743, NM(631), SITE(138933), t215744, uint32_t(4)); }); });
return undefined;
}
// draw 131530
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94235 = c[0]; 

for (Walk t220616(listed({Value(14.0), Value(166.0), Value(270.0)})); t220616.next();) { Value a2_94246 = t220616.now();
(void)f15960(a2_94246, undefined, P15_94235);
}
(void)({ const Value t220617[] = {P15_94235, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4277, undefined, t220617, uint32_t(5)); });
(void)({ const Value t220618 = P15_94235; ({ const Value t220619[] = {({ const Value t220620[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4267, undefined, t220620, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t220618, NM(204), SITE(140794), t220619, uint32_t(4)); }); });
(void)({ const Value t220621 = P15_94235; ({ const Value t220622[] = {({ const Value t220623[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4267, undefined, t220623, uint32_t(3)); }), TX(363)}; invoke(t220621, NM(202), SITE(140795), t220622, uint32_t(2)); }); });
(void)({ const Value t220624 = P15_94235; ({ const Value t220625[] = {({ const Value t220626[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4267, undefined, t220626, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2602)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t220624, NM(266), SITE(140796), t220625, uint32_t(4)); }); });
(void)({ const Value t220627 = P15_94235; ({ const Value t220628[] = {({ const Value t220629[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4267, undefined, t220629, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t220627, NM(204), SITE(140797), t220628, uint32_t(4)); }); });
(void)({ const Value t220630 = P15_94235; ({ const Value t220631[] = {({ const Value t220632[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4267, undefined, t220632, uint32_t(3)); }), TX(242)}; invoke(t220630, NM(202), SITE(140798), t220631, uint32_t(2)); }); });
(void)({ const Value t220633 = P15_94235; ({ const Value t220634[] = {({ const Value t220635[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4267, undefined, t220635, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t220633, NM(202), SITE(140799), t220634, uint32_t(2)); }); });
return undefined;
}
// X 131992
double f15977(double x_94348, Value s2_94345) { 
return (33.0 + (num(s2_94345) * x_94348));
}
// draw 134604
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95049 = c[0]; 
Value c2_95050 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_95051 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t225913[] = {P15_95049, Value(4.0), Value(25.0)}; call(G.stalks_4195, undefined, t225913, uint32_t(3)); });
for (Walk t225914(listed({Value((-1.0)), Value(1.0)})); t225914.next();) { Value k_95053 = t225914.now();
{
(void)({ const Value t225915[] = {P15_95049, listed({listed({Value((num(k_95053) * 4.0)), Value(0.4)}), listed({Value((num(k_95053) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_95050}; call(G.spoke2_4193, undefined, t225915, uint32_t(5)); });
(void)({ const Value t225916[] = {P15_95049, listed({listed({Value((num(k_95053) * 3.0)), Value((-3.0))}), listed({Value((num(k_95053) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_95050}; call(G.spoke2_4193, undefined, t225916, uint32_t(5)); });
(void)({ const Value t225917 = P15_95049; ({ const Value t225918[] = {glue({TX(260), Value((num(k_95053) * 7.0)), TX(12952), Value((num(k_95053) * 17.0)), TX(12953)}), Value(0.8), e_95051, Value(0.9)}; invoke(t225917, NM(204), SITE(142839), t225918, uint32_t(4)); }); });
(void)({ const Value t225919 = P15_95049; ({ const Value t225920[] = {glue({TX(260), Value((num(k_95053) * 5.6)), TX(12954), Value((num(k_95053) * 10.4)), TX(12955)}), Value(0.8), e_95051, Value(0.9)}; invoke(t225919, NM(204), SITE(142840), t225920, uint32_t(4)); }); });
}
}
(void)({ const Value t225921[] = {P15_95049, Value(19.4), Value(2.5), c2_95050}; call(G.rim2_4192, undefined, t225921, uint32_t(4)); });
Value h4_95052 = ({ const Value t225922[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov3_4185, undefined, t225922, uint32_t(3)); });
(void)({ const Value t225923 = P15_95049; ({ const Value t225924[] = {h4_95052, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t225923, NM(266), SITE(142841), t225924, uint32_t(4)); }); });
(void)({ const Value t225925 = P15_95049; ({ const Value t225926[] = {h4_95052, Value(0.4), TX(242), Value(0.8)}; invoke(t225925, NM(204), SITE(142842), t225926, uint32_t(4)); }); });
(void)({ const Value t225927 = P15_95049; ({ const Value t225928[] = {({ const Value t225929[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov3_4185, undefined, t225929, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t225927, NM(204), SITE(142843), t225928, uint32_t(4)); }); });
return undefined;
}
// draw 134962
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95110 = c[0]; 
(void)({ const Value t226654[] = {P15_95110, Value(3.8), Value(25.0)}; call(G.stalks_4195, undefined, t226654, uint32_t(3)); });
Value c2_95111 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t226655(listed({Value((-1.0)), Value(1.0)})); t226655.next();) { Value k_95113 = t226655.now();
{
(void)({ const Value t226656[] = {P15_95110, listed({listed({Value((num(k_95113) * 6.0)), Value(2.6)}), listed({Value((num(k_95113) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_95111}; call(G.spoke2_4193, undefined, t226656, uint32_t(5)); });
(void)({ const Value t226657[] = {P15_95110, listed({listed({Value((num(k_95113) * 6.0)), Value((-5.0))}), listed({Value((num(k_95113) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_95111}; call(G.spoke2_4193, undefined, t226657, uint32_t(5)); });
}
}
(void)({ const Value t226658[] = {P15_95110, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4192, undefined, t226658, uint32_t(4)); });
Value h4_95112 = ({ const Value t226659[] = {TX(13099)}; call(G.half2_4181, undefined, t226659, uint32_t(1)); });
(void)({ const Value t226660 = P15_95110; ({ const Value t226661[] = {h4_95112, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226660, NM(266), SITE(143097), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = P15_95110; ({ const Value t226663[] = {h4_95112, Value(0.45), TX(242), Value(0.8)}; invoke(t226662, NM(204), SITE(143098), t226663, uint32_t(4)); }); });
(void)({ const Value t226664 = P15_95110; ({ const Value t226665[] = {({ const Value t226666[] = {TX(13100)}; call(G.arch2_4182, undefined, t226666, uint32_t(1)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t226664, NM(204), SITE(143099), t226665, uint32_t(4)); }); });
return undefined;
}
// draw 136540
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95731 = c[0]; Value L3_95732 = c[1]; Value X_95733 = c[2]; 

(void)({ const Value t229559[] = {P15_95731, glue({TX(260), ({ const Value t229560[] = {Value((num(({ const Value t229561[] = {Value(2.0)}; call(X_95733, undefined, t229561, uint32_t(1)); })) * 0.78))}; call(G.N5_4351, undefined, t229560, uint32_t(1)); }), TX(13490), ({ const Value t229562[] = {Value((num(({ const Value t229563[] = {Value(9.0)}; call(X_95733, undefined, t229563, uint32_t(1)); })) * 0.66))}; call(G.N5_4351, undefined, t229562, uint32_t(1)); }), TX(1), ({ const Value t229564[] = {Value((num(L3_95732) * 0.3))}; call(G.N5_4351, undefined, t229564, uint32_t(1)); }), TX(231), ({ const Value t229565[] = {Value((num(({ const Value t229566[] = {Value((num(L3_95732) * 0.6))}; call(X_95733, undefined, t229566, uint32_t(1)); })) * 0.56))}; call(G.N5_4351, undefined, t229565, uint32_t(1)); }), TX(1), ({ const Value t229567[] = {Value((num(L3_95732) * 0.5))}; call(G.N5_4351, undefined, t229567, uint32_t(1)); }), TX(12283), ({ const Value t229568[] = {Value((num(L3_95732) - 26.0))}; call(G.N5_4351, undefined, t229568, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4357, undefined, t229559, uint32_t(4)); });
(void)({ const Value t229569[] = {P15_95731, Value((num(({ const Value t229570[] = {Value(8.0)}; call(X_95733, undefined, t229570, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_95732, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229569, uint32_t(8)); });
(void)({ const Value t229571[] = {P15_95731, Value((num(({ const Value t229572[] = {Value(2.0)}; call(X_95733, undefined, t229572, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_95732) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2150), {Value((-6.0))})}; call(G.swell_4352, undefined, t229571, uint32_t(8)); });
(void)({ const Value t229573 = P15_95731; ({ const Value t229574[] = {glue({TX(260), ({ const Value t229575[] = {Value((num(({ const Value t229576[] = {Value(2.0)}; call(X_95733, undefined, t229576, uint32_t(1)); })) * 0.62))}; call(G.N5_4351, undefined, t229575, uint32_t(1)); }), TX(13490), ({ const Value t229577[] = {Value((num(({ const Value t229578[] = {Value(9.0)}; call(X_95733, undefined, t229578, uint32_t(1)); })) * 0.6))}; call(G.N5_4351, undefined, t229577, uint32_t(1)); }), TX(1), ({ const Value t229579[] = {Value((num(L3_95732) * 0.3))}; call(G.N5_4351, undefined, t229579, uint32_t(1)); }), TX(12906), ({ const Value t229580[] = {Value((num(L3_95732) * 0.5))}; call(G.N5_4351, undefined, t229580, uint32_t(1)); }), TX(13491), ({ const Value t229581[] = {Value((num(L3_95732) - 24.0))}; call(G.N5_4351, undefined, t229581, uint32_t(1)); }), TX(13492), ({ const Value t229582[] = {Value((num(L3_95732) - 14.0))}; call(G.N5_4351, undefined, t229582, uint32_t(1)); }), TX(2627), ({ const Value t229583[] = {Value((num(L3_95732) - 12.0))}; call(G.N5_4351, undefined, t229583, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229573, NM(570), SITE(144014), t229574, uint32_t(4)); }); });
(void)({ const Value t229584[] = {P15_95731, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_95732) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1573), {Value(10.0)})}; call(G.swell_4352, undefined, t229584, uint32_t(8)); });
(void)({ const Value t229585[] = {P15_95731, f16190(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_95733, L3_95732), made(SHAPE(2174), {Value(2.0), Value(0.25)})}; call(G.hole3_4359, undefined, t229585, uint32_t(3)); });
{ double k_95746 = 1.0;
for (; (k_95746 < 5.0); (k_95746 = (k_95746 + 1.0))) {
{
double e_95747 = (k_95746 * 4.9); Value a2_95748 = glue({TX(12831), ({ const Value t229587[] = {Value(((num(L3_95732) - 47.0) - e_95747))}; call(G.N5_4351, undefined, t229587, uint32_t(1)); }), TX(13493), ({ const Value t229588[] = {Value(((num(L3_95732) - 50.0) - e_95747))}; call(G.N5_4351, undefined, t229588, uint32_t(1)); }), TX(231), ({ const Value t229589[] = {Value((34.0 + (k_95746 * 1.4)))}; call(G.N5_4351, undefined, t229589, uint32_t(1)); }), TX(1), ({ const Value t229590[] = {Value(((num(L3_95732) - 61.0) - (e_95747 * 0.9)))}; call(G.N5_4351, undefined, t229590, uint32_t(1)); })});
(void)({ const Value t229591 = P15_95731; ({ const Value t229592[] = {a2_95748, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t229591, NM(570), SITE(144015), t229592, uint32_t(4)); }); });
(void)({ const Value t229593 = P15_95731; ({ const Value t229594[] = {a2_95748, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t229593, NM(570), SITE(144016), t229594, uint32_t(4)); }); });
}
} }
(void)({ const Value t229595[] = {P15_95731, f16190(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_95733, L3_95732), made(SHAPE(2175), {Value(1.2)})}; call(G.hole3_4359, undefined, t229595, uint32_t(3)); });
(void)({ Value t229596 = f16188(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_95733, L3_95732); f16192(t229596, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_95731); });
(void)({ Value t229597 = f16188(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_95733, L3_95732); f16192(t229597, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_95731); });
(void)({ Value t229600 = glue({TX(260), ({ const Value t229598[] = {Value((58.0 + 4.0))}; call(G.N5_4351, undefined, t229598, uint32_t(1)); }), TX(1), ({ const Value t229599[] = {Value((num(L3_95732) - 33.0))}; call(G.N5_4351, undefined, t229599, uint32_t(1)); }), TX(13494)}); f16192(t229600, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_95731); });
(void)({ Value t229601 = f16188(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_95733, L3_95732); f16192(t229601, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_95731); });
(void)({ Value t229602 = f16188(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_95733, L3_95732); f16192(t229602, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_95731); });
(void)({ Value t229603 = f16188(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_95733, L3_95732); f16192(t229603, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_95731); });
(void)({ Value t229604 = f16188(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_95733, L3_95732); f16192(t229604, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_95731); });
return undefined;
}
// function 136765
Value w16217(const Call& c) { (void)c;   const Value b_95865 = c.fn->held_()[0];  Value v_95866 = c[0]; Value i_95867 = c[1]; 
return Value((num(v_95866) - num(element(b_95865, i_95867))));
}
// function 136856
Value w16246(const Call& c) { (void)c;   const Value s2_95972 = c.fn->held_()[0];  Value v_95974 = c[0]; 
return Value((num(v_95974) * num(s2_95972)));
}
// blown 136922
Value w16263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96053 = c[0]; const Value t230134 = c[1]; needObject(t230134); Value top3_96054 = get(t230134, NM(13), SITE(144205)); Value tail3_96055 = c[2]; 
(void)({ top3_96054; undefined; });
double y_96056 = 38.0;
(void)f16265((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13502), s2_96053, y_96056);
(void)f16265((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(183), s2_96053, y_96056);
for (Walk t230135(listed({Value((-1.0)), Value(1.0)})); t230135.next();) { Value d_96071 = t230135.now();
{
double C6_96072 = std::cos((M_PI / 4.0));
(void)({ const Value t230136 = s2_96053; ({ const Value t230137[] = {listed({f16267((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_96071, C6_96072, y_96056), f16267((-9.0), 9.0, (-12.0), 7.0, 0.28, d_96071, C6_96072, y_96056)}), TX(2602)}; invoke(t230136, NM(3346), SITE(144206), t230137, uint32_t(2)); }); });
(void)({ const Value t230138 = s2_96053; ({ const Value t230139[] = {listed({f16267((-7.0), 7.0, 7.0, 14.0, (-0.31), d_96071, C6_96072, y_96056), f16267((-7.0), 7.0, 7.0, 14.0, 0.26, d_96071, C6_96072, y_96056)}), TX(2619)}; invoke(t230138, NM(3346), SITE(144207), t230139, uint32_t(2)); }); });
{ double q3_96083 = 0.0;
for (; (q3_96083 < 4.0); (q3_96083 = (q3_96083 + 1.0))) {
{
double u_96084 = ((-0.24) + (q3_96083 * 0.13));
(void)({ const Value t230141 = s2_96053; ({ const Value t230142[] = {listed({listed({Value((num(d_96071) * 30.0)), Value((y_96056 + 30.0)), Value(f16264(Value(u_96084)))}), listed({Value((num(d_96071) * 40.0)), Value((y_96056 + 24.0)), Value(f16264(Value((u_96084 + 0.03))))}), listed({Value((num(d_96071) * 48.0)), Value((y_96056 + 28.0)), Value(f16264(Value((u_96084 + 0.08))))}), listed({Value((num(d_96071) * 53.0)), Value((y_96056 + 46.0)), Value(f16264(Value((u_96084 + 0.13))))})}), Value(2.5), TX(2619), made(SHAPE(2178), {TX(356)})}; invoke(t230141, NM(870), SITE(144208), t230142, uint32_t(4)); }); });
}
} }
}
}
(void)f16265((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(183), s2_96053, y_96056);
(void)f16265((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2619), s2_96053, y_96056);
{ double e_96085 = 0.0;
for (; (e_96085 < 8.0); (e_96085 = (e_96085 + 1.0))) {
for (Walk t230144(listed({Value((-1.0)), Value(1.0)})); t230144.next();) { Value d_96086 = t230144.now();
(void)({ double t230145 = ((num(d_96086) * 15.6) - 0.7); double t230146 = ((num(d_96086) * 15.6) + 0.7); double t230147 = ((-0.27) + (e_96085 * 0.062)); f16265(t230145, t230146, 52.0, 68.0, t230147, ((-0.25) + (e_96085 * 0.062)), TX(13502), s2_96053, y_96056); });
}
} }
(void)f16265((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13502), s2_96053, y_96056);
(void)({ const Value t230148 = s2_96053; ({ const Value t230149[] = {({ const Value t230150 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t230151[] = {Value(function(w16268, "", 1, {Value(y_96056)}, 2))}; invoke(t230150, NM(16), SITE(144209), t230151, uint32_t(1)); }); }), TX(46)}; invoke(t230148, NM(3346), SITE(144210), t230149, uint32_t(2)); }); });
for (Walk t230152(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t230152.next();) { Value x_96088 = t230152.now();
(void)({ const Value t230153 = s2_96053; ({ const Value t230154[] = {listed({listed({x_96088, Value((y_96056 + 85.0)), Value(f16264(Value(0.19)))}), listed({x_96088, Value((y_96056 + 85.0)), Value(f16264(Value(0.215)))})}), Value(3.6), TX(356), made(SHAPE(1003), {Value(10.0)})}; invoke(t230153, NM(870), SITE(144211), t230154, uint32_t(4)); }); });
}
for (Walk t230155(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t230155.next();) { const Value t230156 = listOf(t230155.now()); Value h4_96089 = element(t230156, 0.0); Value r_96090 = element(t230156, 1.0);
(void)({ const Value t230157 = s2_96053; ({ const Value t230158[] = {listed({listed({Value(0.0), add(Value(y_96056), h4_96089), Value(f16264(Value(0.3)))}), listed({Value(0.0), add(Value(y_96056), h4_96089), Value(f16264(Value(0.42)))})}), r_96090, TX(2619), made(SHAPE(1003), {Value(14.0)})}; invoke(t230157, NM(870), SITE(144212), t230158, uint32_t(4)); }); });
}
for (Walk t230159(listed({Value((-1.0)), Value(1.0)})); t230159.next();) { Value d_96091 = t230159.now();
(void)({ const Value t230160 = s2_96053; ({ const Value t230161[] = {Value(((num(d_96091) * 6.8) - 0.6)), Value(((num(d_96091) * 6.8) + 0.6)), Value((y_96056 + 17.0)), Value((y_96056 + 60.0)), Value(f16264(Value(0.41))), Value(f16264(Value(0.345))), TX(242)}; invoke(t230160, NM(113), SITE(144213), t230161, uint32_t(7)); }); });
}
(void)({ const Value t230162 = s2_96053; ({ const Value t230163[] = {listed({listed({Value((-14.0)), Value((y_96056 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_96056 + 22.0)), Value(f16264(Value((-0.36))))})}), Value(9.0), TX(183), made(SHAPE(1003), {Value(10.0)})}; invoke(t230162, NM(870), SITE(144214), t230163, uint32_t(4)); }); });
Value a2_96059 = listed({Value(2.0), Value(118.0)}); Value b_96060 = listed({Value((-50.0)), Value(152.0)}); Value N8_96061 = ({ const Value t230164[] = {listed({Value(0.0), Value(({ Value t230165 = element(a2_96059, 0.0); (num(t230165) - num(element(b_96060, 0.0))); })), Value(({ Value t230166 = element(b_96060, 1.0); (num(t230166) - num(element(a2_96059, 1.0))); }))})}; call(G.unit_4378, undefined, t230164, uint32_t(1)); });
(void)({ const Value t230167 = s2_96053; ({ const Value t230168[] = {listed({listed({f16269((-50.0), a2_96059, 0.0, N8_96061), f16269(50.0, a2_96059, 0.0, N8_96061), f16269(50.0, a2_96059, 3.4, N8_96061), f16269((-50.0), a2_96059, 3.4, N8_96061)}), listed({f16269((-47.0), b_96060, 0.0, N8_96061), f16269(47.0, b_96060, 0.0, N8_96061), f16269(47.0, b_96060, 3.4, N8_96061), f16269((-47.0), b_96060, 3.4, N8_96061)})}), TX(387)}; invoke(t230167, NM(3346), SITE(144215), t230168, uint32_t(2)); }); });
return undefined;
}
// stopsFor 137613
Value w16334(const Call& c) { (void)c;     Value level2_96276 = c[0]; 
return Value(less(level2_96276, Value(1.0), 2));
}
// at 138020
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96577 = c[0]; Value o_96578 = c[1]; Value h4_96579 = c[2]; 
Value A3_96580 = get(self, NM(1425), SITE(145450)); Value p_96581 = ({ const Value t231432 = get(A3_96580, NM(1471), SITE(145451)); ({ const Value t231433[] = {s2_96577, ({ const Value t231435 = self; Value t231434 = get(t231435, NM(3369), SITE(145452)); if (!truthy(t231434)) { t231434 = Value(object()); set(t231435, NM(3369), t231434, SITE(145453)); } t231434; })}; invoke(t231432, NM(54), SITE(145454), t231433, uint32_t(2)); }); }); Value e_96582 = get(A3_96580, NM(954), SITE(145455));
return listed({Value(({ Value t231437 = ({ Value t231436 = get(p_96581, NM(7), SITE(145456)); add(t231436, Value((std::cos(num(get(p_96581, NM(126), SITE(145457)))) * num(o_96578)))); }); (num(t231437) - num(element(e_96582, 0.0))); })), Value(({ Value t231438 = add(get(p_96581, NM(8), SITE(145458)), h4_96579); (num(t231438) - num(element(e_96582, 1.0))); })), Value(({ Value t231440 = ({ Value t231439 = get(p_96581, NM(139), SITE(145459)); add(t231439, Value((std::sin(num(get(p_96581, NM(126), SITE(145460)))) * num(o_96578)))); }); (num(t231440) - num(element(e_96582, 2.0))); }))});
}
// quad2 138111
Value f16406(Value a2_96668, Value b_96669, Value c2_96670, Value d_96671, Value col_96672, double k_96673, Box* n3_96666, Value v_96665) { 
if (({ Value t231664 = add(n3_96666->v, Value(54.0)); less(t231664, lengthOf(v_96665, SITE(145605)), 1); })) {
return undefined;
}
for (Walk t231665(listed({a2_96668, b_96669, c2_96670, a2_96668, c2_96670, d_96671})); t231665.next();) { Value p_96674 = t231665.now();
{
(void)({ double t231668 = ({ const double t231666 = num(n3_96666->v); n3_96666->v = Value((t231666 + 1.0)); t231666; }); ({ const Value t231667 = element(p_96674, 0.0); put(v_96665, Value(t231668), t231667); t231667; }); });
(void)({ double t231671 = ({ const double t231669 = num(n3_96666->v); n3_96666->v = Value((t231669 + 1.0)); t231669; }); ({ const Value t231670 = element(p_96674, 1.0); put(v_96665, Value(t231671), t231670); t231670; }); });
(void)({ double t231674 = ({ const double t231672 = num(n3_96666->v); n3_96666->v = Value((t231672 + 1.0)); t231672; }); ({ const Value t231673 = element(p_96674, 2.0); put(v_96665, Value(t231674), t231673); t231673; }); });
(void)({ const double t231676 = 0.0; put(v_96665, Value(({ const double t231675 = num(n3_96666->v); n3_96666->v = Value((t231675 + 1.0)); t231675; })), Value(t231676)); t231676; });
(void)({ const double t231678 = 0.0; put(v_96665, Value(({ const double t231677 = num(n3_96666->v); n3_96666->v = Value((t231677 + 1.0)); t231677; })), Value(t231678)); t231678; });
(void)({ double t231681 = ({ const double t231679 = num(n3_96666->v); n3_96666->v = Value((t231679 + 1.0)); t231679; }); ({ const double t231680 = (num(element(col_96672, 0.0)) / 255.0); put(v_96665, Value(t231681), Value(t231680)); t231680; }); });
(void)({ double t231684 = ({ const double t231682 = num(n3_96666->v); n3_96666->v = Value((t231682 + 1.0)); t231682; }); ({ const double t231683 = (num(element(col_96672, 1.0)) / 255.0); put(v_96665, Value(t231684), Value(t231683)); t231683; }); });
(void)({ double t231687 = ({ const double t231685 = num(n3_96666->v); n3_96666->v = Value((t231685 + 1.0)); t231685; }); ({ const double t231686 = (num(element(col_96672, 2.0)) / 255.0); put(v_96665, Value(t231687), Value(t231686)); t231686; }); });
(void)({ const double t231689 = k_96673; put(v_96665, Value(({ const double t231688 = num(n3_96666->v); n3_96666->v = Value((t231688 + 1.0)); t231688; })), Value(t231689)); t231689; });
}
}
return undefined;
}
// settle 140336
Value w16557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234117 = c[0]; if (t234117.undef()) t234117 = Value(9000.0); Value ms_97637 = t234117; 
Value t_97638 = ({ const Value t234118 = global(NM(576), SITE(147676)); invoke(t234118, NM(577), SITE(147677), nullptr, uint32_t(0)); }); Value M7_97639 = get(self, NM(1731), SITE(147678));
do {
{
(void)({ const Value t234119 = M7_97639; ({ const Value t234120[] = {Value(1000000000.0), Value(200.0)}; invoke(t234119, NM(424), SITE(147679), t234120, uint32_t(2)); }); });
}
} while (truthy(({ const Value t234123 = ({ const Value t234121 = get(M7_97639, NM(1652), SITE(147680)); truthy(t234121) ? t234121 : lengthOf(get(M7_97639, NM(726), SITE(147681)), SITE(147682)); }); !truthy(t234123) ? t234123 : Value(less(Value((num(({ const Value t234122 = global(NM(576), SITE(147683)); invoke(t234122, NM(577), SITE(147684), nullptr, uint32_t(0)); })) - num(t_97638))), ms_97637, 0)); })));
return undefined;
}
// function 140606
Value w16581(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_97653 = c.fn->held_()[0]; const Value sc_97691 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2]; const Value eye4_97674 = c.fn->held_()[3]; const Value lit7_97692 = c.fn->held_()[4];  Value w2_97773 = c[0]; 
(void)({ const Value t234926 = gl_97653; ({ const Value t234927[] = {TX(13525), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_97773})}; invoke(t234926, NM(200), SITE(148469), t234927, uint32_t(2)); }); });
for (Walk t234928(({ const Value t234933 = ({ const Value t234931 = ({ Arr* t234929 = array(1); spread(t234929, ({ const Value t234930 = get(sc_97691, NM(363), SITE(148470)); invoke(t234930, NM(1333), SITE(148471), nullptr, uint32_t(0)); })); Value{t234929}; }); ({ const Value t234932[] = {Value(function(w16582, "", 1, {s2_97652}, 2))}; invoke(t234931, NM(53), SITE(148472), t234932, uint32_t(1)); }); }); ({ const Value t234934[] = {Value(function(w16583, "", 2, {}, 2))}; invoke(t234933, NM(68), SITE(148473), t234934, uint32_t(1)); }); })); t234928.next();) { Value q2_97777 = t234928.now();
{
(void)({ const Value t234935 = gl_97653; ({ const Value t234936[] = {get(q2_97777, NM(153), SITE(148474))}; invoke(t234935, NM(1063), SITE(148475), t234936, uint32_t(1)); }); });
(void)f16578(q2_97777, gl_97653, lit7_97692);
Value e_97778 = ({ const Value t234937 = self; ({ const Value t234938[] = {q2_97777, eye4_97674}; invoke(t234937, NM(3458), SITE(148476), t234938, uint32_t(2)); }); }); double d_97779 = ({ const double t234940 = ({ Value t234939 = element(e_97778, 0.0); Jhypot(num(t234939), num(element(e_97778, 2.0))); }); truthy(t234940) ? t234940 : 1.0; });
(void)({ const Value t234941 = gl_97653; ({ const Value t234942[] = {TX(642), e_97778}; invoke(t234941, NM(200), SITE(148477), t234942, uint32_t(2)); }); });
(void)({ const Value t234943 = gl_97653; ({ const Value t234944[] = {TX(836), (truthy(get(q2_97777, NM(1120), SITE(148481))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_97777, NM(573), SITE(148480))) ? listed({Value(std::sin(num(get(q2_97777, NM(126), SITE(148478))))), Value((-std::cos(num(get(q2_97777, NM(126), SITE(148479))))))}) : listed({Value(((-num(element(e_97778, 2.0))) / d_97779)), Value((num(element(e_97778, 0.0)) / d_97779))})))}; invoke(t234943, NM(200), SITE(148482), t234944, uint32_t(2)); }); });
(void)({ const Value t234945 = gl_97653; ({ const Value t234946[] = {get(q2_97777, NM(265), SITE(148483))}; invoke(t234945, NM(334), SITE(148484), t234946, uint32_t(1)); }); });
}
}
return undefined;
}
// door 141494
Value w16697(const Call& c) { (void)c;     Value D10_98479 = c[0]; 
(void)({ const Value t236397 = D10_98479; ({ const Value t236398[] = {TX(13586), Value(0.4), TX(242), Value(0.7)}; invoke(t236397, NM(204), SITE(149556), t236398, uint32_t(4)); }); });
Value I2_98480 = TX(13587);
(void)({ const Value t236399 = D10_98479; ({ const Value t236400[] = {I2_98480, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t236399, NM(202), SITE(149557), t236400, uint32_t(2)); }); });
(void)({ const Value t236401 = D10_98479; ({ const Value t236402[] = {I2_98480, listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(263), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t236401, NM(266), SITE(149558), t236402, uint32_t(2)); }); });
{ double b_98481 = 8.0;
for (; (b_98481 < 60.0); (void)(b_98481 = (b_98481 + 2.6))) {
(void)({ const Value t236404 = D10_98479; ({ const Value t236405[] = {listed({listed({Value(b_98481), Value(8.0)}), listed({Value((b_98481 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t236404, NM(204), SITE(149559), t236405, uint32_t(4)); }); });
} }
(void)({ const Value t236406 = D10_98479; ({ const Value t236407[] = {I2_98480, Value(0.4), TX(242), Value(0.8)}; invoke(t236406, NM(48), SITE(149560), t236407, uint32_t(4)); }); });
(void)({ const Value t236408 = D10_98479; ({ const Value t236409[] = {({ const Value t236410 = D10_98479; ({ const Value t236411[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t236410, NM(113), SITE(149561), t236411, uint32_t(5)); }); }), TX(242)}; invoke(t236408, NM(202), SITE(149562), t236409, uint32_t(2)); }); });
(void)({ const Value t236412 = D10_98479; ({ const Value t236413[] = {({ const Value t236414 = D10_98479; ({ const Value t236415[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t236414, NM(113), SITE(149563), t236415, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.2)}; invoke(t236412, NM(202), SITE(149564), t236413, uint32_t(4)); }); });
(void)({ const Value t236416 = D10_98479; ({ const Value t236417[] = {TX(13588), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t236416, NM(204), SITE(149565), t236417, uint32_t(5)); }); });
(void)({ const Value t236418 = D10_98479; ({ const Value t236419[] = {TX(13589), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t236418, NM(204), SITE(149566), t236419, uint32_t(5)); }); });
for (Walk t236420(listed({Value(27.0), Value(45.0)})); t236420.next();) { Value b_98482 = t236420.now();
(void)({ const Value t236421 = D10_98479; ({ const Value t236422[] = {({ const Value t236423 = D10_98479; ({ const Value t236424[] = {b_98482, Value(12.8), Value(0.9)}; invoke(t236423, NM(15), SITE(149567), t236424, uint32_t(3)); }); }), TX(2619), Value(1.0), Value(3.0)}; invoke(t236421, NM(202), SITE(149568), t236422, uint32_t(4)); }); });
}
(void)({ const Value t236425 = D10_98479; ({ const Value t236426[] = {TX(13590), Value(0.4), TX(242), Value(0.7)}; invoke(t236425, NM(48), SITE(149569), t236426, uint32_t(4)); }); });
return undefined;
}
// function 143346
Value w16829(const Call& c) { (void)c;     Value c2_98966 = c[0]; 
return get(c2_98966, NM(719), SITE(151064));
}
// thumb 144103
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value o_99245 = c[0]; Value u_99246 = c[1]; 
(void)({ const Value t239304[] = {o_99245, Value(G.STAND2_4666), Value((-1.0)), Value((-3.0)), TX(1086), TX(2186)}; call(G.pose2_4682, undefined, t239304, uint32_t(6)); });
Value s2_99247 = ({ const Value t239305[] = {Value((num(u_99246) * 4.0))}; call(G.ease9_4649, undefined, t239305, uint32_t(1)); });
(void)({ const Value t239307 = ({ const Value t239306[] = {Value(0.05), Value(0.5), s2_99247}; call(G.mix13_4648, undefined, t239306, uint32_t(3)); }); put(o_99245, Value(11.0), t239307); t239307; });
(void)({ const Value t239309 = ({ const Value t239308[] = {Value((-0.62)), Value(0.04), s2_99247}; call(G.mix13_4648, undefined, t239308, uint32_t(3)); }); put(o_99245, Value(12.0), t239309); t239309; });
return undefined;
}
// writes 145331
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99662 = c[0]; Value dt_99663 = c[1]; Value v_99664 = c[2]; Value w_99665 = c[3]; 
Value R5_99666 = get(self, NM(1887), SITE(152527)); Value g_99667 = get(self, NM(3236), SITE(152528)); Value x_99668 = ({ Value t240849 = get(self, NM(255), SITE(152529)); add(t240849, ({ const Value t240848 = get(self, NM(371), SITE(152530)); truthy(t240848) ? t240848 : Value(0.0); })); }); double m3_99669 = (num(({ Value t240850 = get(g_99667, NM(716), SITE(152531)); add(t240850, get(g_99667, NM(665), SITE(152532))); })) / 2.0); Value lock2_99670 = ({ const Value t240851 = get(t_99662, NM(1119), SITE(152533)); truthy(t240851) ? t240851 : Value(0.0); }); Value hot3_99671 = ({ const Value t240852[] = {Value(((num(({ const Value t240853 = get(t_99662, NM(2465), SITE(152534)); !t240853.none() ? t240853 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4647, undefined, t240852, uint32_t(3)); }); double over23_99672 = (truthy(get(self, NM(2060), SITE(152535))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_99665)) - std::fabs(num(v_99664)))) * (((num(w_99665) * num(v_99664)) < (-0.5)) ? 0.0 : 1.0))); bool two8_99673 = equal(get(self, NM(57), SITE(152536)), TX(1555)); bool foot8_99674 = less(({ const Value t240854 = get(t_99662, NM(666), SITE(152537)); truthy(t240854) ? t240854 : Value(0.0); }), Value(0.05), 1); Value tar5_99675 = ({ const Value t240855 = get(self, NM(1427), SITE(152538)); !t240855.none() ? t240855 : Value((truthy(get(self, NM(60), SITE(152539))) ? 0.0 : 1.0)); });
(void)({ const Value t240856 = R5_99666; ({ const Value t240857[] = {dt_99663}; invoke(t240856, NM(424), SITE(152540), t240857, uint32_t(1)); }); });
{ double a2_99676 = 0.0;
for (; (a2_99676 < 2.0); (a2_99676 = (a2_99676 + 1.0))) {
{
Value d_99677 = (truthy(a2_99676) ? get(g_99667, NM(387), SITE(152541)) : get(g_99667, NM(727), SITE(152542))); bool spins_99678 = (truthy(a2_99676) ? less(get(self, NM(1925), SITE(152543)), Value(0.0), 1) : !equal(get(self, NM(1925), SITE(152544)), Value(1.0))); bool held6_99679 = (foot8_99674 || (two8_99673 ? (a2_99676 == 1.0) : (a2_99676 == 0.0)));
(void)({ const Value t240859 = R5_99666; ({ const Value t240860[] = {Value(a2_99676), add(x_99668, d_99677), ({ Value t240864 = ({ const Value t240861 = get(self, NM(115), SITE(152545)); truthy(t240861) ? t240861 : Value(0.0); }); add(t240864, Value(({ Value t240863 = ({ const Value t240862 = get(self, NM(391), SITE(152546)); truthy(t240862) ? t240862 : Value(0.0); }); (num(t240863) * (num(d_99677) - m3_99669)); }))); }), (truthy(get(self, NM(2060), SITE(152547))) ? Value(0.0) : ({ const Value t240865[] = {(held6_99679 ? lock2_99670 : Value(0.0)), Value((spins_99678 ? over23_99672 : 0.0)), Value(std::fabs(num(v_99664))), hot3_99671, tar5_99675}; call(G.black_4470, undefined, t240865, uint32_t(5)); })), dt_99663}; invoke(t240859, NM(3581), SITE(152548), t240860, uint32_t(5)); }); });
}
} }
return undefined;
}
// X 146038
Value f17010(Value m3_100049, Value ox_100041, Value k_100043) { 
return add(ox_100041, Value((num(m3_100049) * num(k_100043))));
}
// truck 146394
Value w17041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100210 = c[0]; Value v_100211 = c[1]; 
Value r_100212 = get(self, NM(2173), SITE(153971));
if (!truthy(r_100212)) {
return undefined;
}
Value k_100213 = get(v_100211, NM(164), SITE(153972)); Value y_100214 = get(v_100211, NM(8), SITE(153973)); Value X_100215 = ({ const Value t242415 = v_100211; ({ const Value t242416[] = {get(r_100212, NM(7), SITE(153974))}; invoke(t242415, NM(114), SITE(153975), t242416, uint32_t(1)); }); });
if ((less(X_100215, Value((-20.0)), 0) || ({ double t242417 = (num(X_100215) - (7.0 * num(k_100213))); less(Value(t242417), get(v_100211, NM(4), SITE(153976)), 1); }))) {
return undefined;
}

Value Tn_100218 = ({ const Value t242418 = get(self, NM(313), SITE(153977)); truthy(t242418) ? t242418 : Value(function(w17044, "", 1, {}, 2)); });
(void)({ const Value t242420 = ({ const Value t242419 = get(self, NM(2618), SITE(153978)); truthy(t242419) ? t242419 : G.EDGE4_4685; }); set(x_100210, NM(179), t242420, SITE(153979)); t242420; });
(void)({ const Value t242422 = ({ const Value t242421[] = {TX(13887)}; call(Tn_100218, undefined, t242421, uint32_t(1)); }); set(x_100210, NM(27), t242422, SITE(153980)); t242422; });
(void)({ const double t242423 = 1.2; set(x_100210, NM(183), Value(t242423), SITE(153981)); t242423; });
(void)({ const Value t242424 = x_100210; invoke(t242424, NM(180), SITE(153982), nullptr, uint32_t(0)); });
{ double i_100223 = 0.0;
for (; ({ double t242426 = i_100223; less(Value(t242426), lengthOf(G.TRUCK_4713, SITE(153983)), 0); }); (void)(i_100223 = (i_100223 + 2.0))) {
(void)({ const Value t242427 = x_100210; ({ const Value t242428[] = {Value(f17042(({ Value t242429 = G.TRUCK_4713; element(t242429, i_100223); }), X_100215, k_100213)), Value(f17043(({ Value t242430 = G.TRUCK_4713; element(t242430, (i_100223 + 1.0)); }), y_100214, k_100213))}; invoke(t242427, NM(186), SITE(153984), t242428, uint32_t(2)); }); });
} }
(void)({ const Value t242431 = x_100210; invoke(t242431, NM(185), SITE(153985), nullptr, uint32_t(0)); });
(void)({ const Value t242432 = x_100210; invoke(t242432, NM(182), SITE(153986), nullptr, uint32_t(0)); });
(void)({ const Value t242433 = x_100210; invoke(t242433, NM(184), SITE(153987), nullptr, uint32_t(0)); });
(void)({ const Value t242434 = x_100210; invoke(t242434, NM(180), SITE(153988), nullptr, uint32_t(0)); });
(void)({ const Value t242435 = x_100210; ({ const Value t242436[] = {Value(f17042(Value(3.75), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242435, NM(187), SITE(153989), t242436, uint32_t(2)); }); });
(void)({ const Value t242437 = x_100210; ({ const Value t242438[] = {Value(f17042(Value(4.6), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242437, NM(186), SITE(153990), t242438, uint32_t(2)); }); });
(void)({ const Value t242439 = x_100210; ({ const Value t242440[] = {Value(f17042(Value(5.02), X_100215, k_100213)), Value(f17043(Value(1.45), y_100214, k_100213))}; invoke(t242439, NM(186), SITE(153991), t242440, uint32_t(2)); }); });
(void)({ const Value t242441 = x_100210; ({ const Value t242442[] = {Value(f17042(Value(3.75), X_100215, k_100213)), Value(f17043(Value(1.45), y_100214, k_100213))}; invoke(t242441, NM(186), SITE(153992), t242442, uint32_t(2)); }); });
(void)({ const Value t242443 = x_100210; invoke(t242443, NM(185), SITE(153993), nullptr, uint32_t(0)); });
(void)({ const Value t242445 = ({ const Value t242444[] = {TX(13888)}; call(Tn_100218, undefined, t242444, uint32_t(1)); }); set(x_100210, NM(27), t242445, SITE(153994)); t242445; });
(void)({ const Value t242446 = x_100210; invoke(t242446, NM(182), SITE(153995), nullptr, uint32_t(0)); });
(void)({ const Value t242447 = x_100210; invoke(t242447, NM(184), SITE(153996), nullptr, uint32_t(0)); });
(void)({ const Value t242449 = ({ const Value t242448[] = {TX(13889)}; call(Tn_100218, undefined, t242448, uint32_t(1)); }); set(x_100210, NM(179), t242449, SITE(153997)); t242449; });
(void)({ const double t242450 = 1.6; set(x_100210, NM(183), Value(t242450), SITE(153998)); t242450; });
(void)({ const Value t242451 = x_100210; invoke(t242451, NM(180), SITE(153999), nullptr, uint32_t(0)); });
(void)({ const Value t242452 = x_100210; ({ const Value t242453[] = {Value(f17042(Value(2.3), X_100215, k_100213)), Value(f17043(Value(1.0), y_100214, k_100213))}; invoke(t242452, NM(187), SITE(154000), t242453, uint32_t(2)); }); });
(void)({ const Value t242454 = x_100210; ({ const Value t242455[] = {Value(f17042(Value(0.15), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242454, NM(186), SITE(154001), t242455, uint32_t(2)); }); });
(void)({ const Value t242456 = x_100210; ({ const Value t242457[] = {Value(f17042(Value(1.2), X_100215, k_100213)), Value(f17043(Value(1.0), y_100214, k_100213))}; invoke(t242456, NM(186), SITE(154002), t242457, uint32_t(2)); }); });
(void)({ const Value t242458 = x_100210; ({ const Value t242459[] = {Value(f17042(Value(0.15), X_100215, k_100213)), Value(f17043(Value(2.1), y_100214, k_100213))}; invoke(t242458, NM(187), SITE(154003), t242459, uint32_t(2)); }); });
(void)({ const Value t242460 = x_100210; ({ const Value t242461[] = {Value(f17042(({ const Value t242462[] = {Value(0.15), Value((-0.5)), get(r_100212, NM(3588), SITE(154004))}; call(G.mix13_4648, undefined, t242462, uint32_t(3)); }), X_100215, k_100213)), Value(f17043(({ const Value t242463[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_100212, NM(664), SITE(154005)))))), get(r_100212, NM(3588), SITE(154006))}; call(G.mix13_4648, undefined, t242463, uint32_t(3)); }), y_100214, k_100213))}; invoke(t242460, NM(186), SITE(154007), t242461, uint32_t(2)); }); });
(void)({ const Value t242464 = x_100210; invoke(t242464, NM(184), SITE(154008), nullptr, uint32_t(0)); });
for (Walk t242465(listed({Value(1.25), Value(5.1)})); t242465.next();) { Value q2_100224 = t242465.now();
{
double a2_100225 = f17042(q2_100224, X_100215, k_100213); double b_100226 = f17043(Value(0.42), y_100214, k_100213); double R5_100227 = (0.42 * num(k_100213));
(void)({ const double t242466 = 1.1; set(x_100210, NM(183), Value(t242466), SITE(154009)); t242466; });
(void)({ const Value t242468 = ({ const Value t242467 = get(self, NM(2618), SITE(154010)); truthy(t242467) ? t242467 : G.EDGE4_4685; }); set(x_100210, NM(179), t242468, SITE(154011)); t242468; });
for (Walk t242469(listed({listed({Value(1.0), TX(512)}), listed({Value(0.6), TX(2700)}), listed({Value(0.46), TX(13890)}), listed({Value(0.2), TX(7211)})})); t242469.next();) { const Value t242470 = listOf(t242469.now()); Value m3_100228 = element(t242470, 0.0); Value c2_100229 = element(t242470, 1.0);
{
(void)({ const Value t242472 = ({ const Value t242471[] = {c2_100229}; call(Tn_100218, undefined, t242471, uint32_t(1)); }); set(x_100210, NM(27), t242472, SITE(154012)); t242472; });
(void)({ const Value t242473 = x_100210; invoke(t242473, NM(180), SITE(154013), nullptr, uint32_t(0)); });
(void)({ const Value t242474 = x_100210; ({ const Value t242475[] = {Value(a2_100225), Value(b_100226), Value((R5_100227 * num(m3_100228))), Value(0.0), Value(G.TAU62_4642)}; invoke(t242474, NM(196), SITE(154014), t242475, uint32_t(5)); }); });
(void)({ const Value t242476 = x_100210; invoke(t242476, NM(182), SITE(154015), nullptr, uint32_t(0)); });
if (less(m3_100228, Value(0.5), 1)) {
(void)({ const Value t242477 = x_100210; invoke(t242477, NM(184), SITE(154016), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t242479 = ({ const Value t242478[] = {TX(512)}; call(Tn_100218, undefined, t242478, uint32_t(1)); }); set(x_100210, NM(27), t242479, SITE(154017)); t242479; });
{ double n3_100230 = 0.0;
for (; (n3_100230 < 6.0); (n3_100230 = (n3_100230 + 1.0))) {
{
Value u_100231 = ({ Value t242482 = get(r_100212, NM(4), SITE(154018)); add(t242482, Value((({ double t242481 = n3_100230; (t242481 * G.TAU62_4642); }) / 6.0))); });
(void)({ const Value t242483 = x_100210; invoke(t242483, NM(180), SITE(154019), nullptr, uint32_t(0)); });
(void)({ const Value t242484 = x_100210; ({ const Value t242485[] = {Value((a2_100225 + ((std::cos(num(u_100231)) * R5_100227) * 0.36))), Value((b_100226 + ((std::sin(num(u_100231)) * R5_100227) * 0.36))), Value((R5_100227 * 0.075)), Value(0.0), Value(G.TAU62_4642)}; invoke(t242484, NM(196), SITE(154020), t242485, uint32_t(5)); }); });
(void)({ const Value t242486 = x_100210; invoke(t242486, NM(182), SITE(154021), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_100219 = std::sin((num(get(self, NM(154), SITE(154022))) * 9.0));
(void)({ const Value t242487 = ((s2_100219 > 0.0) ? get(G.C_30, NM(32), SITE(154023)) : TX(13891)); set(x_100210, NM(27), t242487, SITE(154024)); t242487; });
(void)({ const Value t242488 = x_100210; ({ const Value t242489[] = {Value(f17042(Value(4.2), X_100215, k_100213)), Value(f17043(Value(2.38), y_100214, k_100213)), Value((0.3 * num(k_100213))), Value((0.12 * num(k_100213)))}; invoke(t242488, NM(46), SITE(154025), t242489, uint32_t(4)); }); });
if ((s2_100219 > 0.4)) {
{
(void)({ const Value t242490 = get(G.C_30, NM(32), SITE(154026)); set(x_100210, NM(179), t242490, SITE(154027)); t242490; });
(void)({ const double t242491 = 0.5; set(x_100210, NM(30), Value(t242491), SITE(154028)); t242491; });
(void)({ const double t242492 = 1.0; set(x_100210, NM(183), Value(t242492), SITE(154029)); t242492; });
(void)({ const Value t242493 = x_100210; invoke(t242493, NM(180), SITE(154030), nullptr, uint32_t(0)); });
{ double d_100232 = (-1.0);
for (; (d_100232 < 2.0); (void)(d_100232 = (d_100232 + 2.0))) {
{
(void)({ const Value t242495 = x_100210; ({ const Value t242496[] = {Value(({ double t242497 = f17042(Value(4.05), X_100215, k_100213); (t242497 + ((d_100232 * 0.4) * num(k_100213))); })), Value(f17043(Value(2.45), y_100214, k_100213))}; invoke(t242495, NM(187), SITE(154031), t242496, uint32_t(2)); }); });
(void)({ const Value t242498 = x_100210; ({ const Value t242499[] = {Value(({ double t242500 = f17042(Value(4.05), X_100215, k_100213); (t242500 + ((d_100232 * 0.8) * num(k_100213))); })), Value(f17043(Value(2.6), y_100214, k_100213))}; invoke(t242498, NM(186), SITE(154032), t242499, uint32_t(2)); }); });
}
} }
(void)({ const Value t242501 = x_100210; invoke(t242501, NM(184), SITE(154033), nullptr, uint32_t(0)); });
(void)({ const double t242502 = 1.0; set(x_100210, NM(30), Value(t242502), SITE(154034)); t242502; });
}
}
return undefined;
}
// function 146690
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_100345 = c.fn->held_()[0];  Value i_100349 = c[0]; 
return Value(((num(({ const Value t242876[] = {add(Value((num(n3_100345) * 7.0)), i_100349)}; call(G.rand_4726, undefined, t242876, uint32_t(1)); })) * 2.0) - 1.0));
}
// waits 147335
Value w17106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2210), SITE(155112)))) {
return made(SHAPE(2293), {get(self, NM(2210), SITE(155113))});
}
if ((!truthy(({ const Value t243730 = self; invoke(t243730, NM(1445), SITE(155114), nullptr, uint32_t(0)); })) && less(get(self, NM(164), SITE(155115)), Value(0.0), 2))) {
return null;
}
Value A3_100761 = get(self, NM(1425), SITE(155116));
if (truthy(get(self, NM(2153), SITE(155117)))) {
return made(SHAPE(555), {Value(1.0)});
}
if (!truthy(({ const Value t243731 = self; invoke(t243731, NM(1445), SITE(155118), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2195), {({ const Value t243732[] = {A3_100761, ({ const Value t243733 = get(self, NM(3615), SITE(155119)); truthy(t243733) ? t243733 : Value(0.0); }), get(self, NM(214), SITE(155120))}; call(G.parts2_250, undefined, t243732, uint32_t(3)); })});
}
// function 148670
Value w17252(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_101298 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_101310 = c.fn->held_()[3];  Value e_101332 = c[0]; 
if (({ Value t245624 = get(e_101332, NM(2425), SITE(157065)); !equal(t245624, id_101293->v); })) {
return undefined;
}
if ((({ Value t245625 = get(e_101332, NM(2517), SITE(157066)); (num(t245625) - num(last4_101298->v)); }) > 90.0)) {
(void)(vx_101297->v = Value(0.0));
}
(void)({ const Value t245626[] = {Value(true)}; call(end_101310, undefined, t245626, uint32_t(1)); });
return undefined;
}
// labels 148850
Value w17282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_101411 = get(({ Value t245977 = get(get(self, NM(3636), SITE(157448)), NM(1431), SITE(157449)); element(t245977, get(self, NM(141), SITE(157450))); }), NM(1205), SITE(157451)); Value t_101412 = get(self, NM(153), SITE(157452)); Value o_101413 = Value(function(w17283, "o", 2, {self}, 2)); Value car3_101414 = ({ const Value t245978 = self; invoke(t245978, NM(1072), SITE(157453), nullptr, uint32_t(0)); });
(void)({ const Value t245979[] = {TX(4974), ({ const Value t245980 = G.U_21; ({ const Value t245981[] = {TX(4974), Value(({ Value t245982 = get(s2_101411, NM(1994), SITE(157454)); (num(t245982) * num(get(t_101412, NM(1994), SITE(157455)))); })), Value(2.0)}; invoke(t245980, NM(78), SITE(157456), t245981, uint32_t(3)); }); })}; call(o_101413, undefined, t245979, uint32_t(2)); });
(void)({ const Value t245983[] = {TX(4583), (truthy(get(t_101412, NM(2129), SITE(157458))) ? glue({TX(4862), Value(Jround((num(get(t_101412, NM(2129), SITE(157457))) * 100.0))), TX(4881)}) : TX(237))}; call(o_101413, undefined, t245983, uint32_t(2)); });
(void)({ const Value t245984[] = {TX(14005), glue({({ const Value t245986 = Value(Jround(({ Value t245985 = get(s2_101411, NM(1922), SITE(157459)); (num(t245985) * num(get(t_101412, NM(1923), SITE(157460)))); }))); ({ const Value t245987[] = {TX(14092)}; invoke(t245986, NM(1493), SITE(157461), t245987, uint32_t(1)); }); }), TX(2747)})}; call(o_101413, undefined, t245984, uint32_t(2)); });
(void)({ const Value t245988[] = {TX(41), ({ const Value t245989 = G.U_21; ({ const Value t245990[] = {TX(5062), get(t_101412, NM(468), SITE(157462)), Value(1.0)}; invoke(t245989, NM(78), SITE(157463), t245990, uint32_t(3)); }); })}; call(o_101413, undefined, t245988, uint32_t(2)); });
(void)({ const Value t245991[] = {TX(4598), glue({Value(Jround((num(({ const Value t245992 = get(t_101412, NM(326), SITE(157464)); !t245992.none() ? t245992 : Value(1.0); })) * 100.0))), TX(4881)})}; call(o_101413, undefined, t245991, uint32_t(2)); });
(void)({ const Value t245993[] = {TX(2237), glue({({ const Value t245997 = Value((Jround((num(({ Value t245996 = get(s2_101411, NM(1941), SITE(157465)); add(t245996, Value(({ Value t245995 = get(t_101412, NM(2413), SITE(157466)); (num(t245995) * ({ Value t245994 = get(s2_101411, NM(1922), SITE(157467)); (num(t245994) - num(get(s2_101411, NM(1941), SITE(157468)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t245998[] = {TX(14092)}; invoke(t245997, NM(1493), SITE(157469), t245998, uint32_t(1)); }); }), TX(2747)})}; call(o_101413, undefined, t245993, uint32_t(2)); });
(void)({ const Value t245999[] = {TX(4599), glue({TX(5270), ({ const Value t246000 = get(t_101412, NM(2215), SITE(157470)); ({ const Value t246001[] = {Value(2.0)}; invoke(t246000, NM(195), SITE(157471), t246001, uint32_t(1)); }); })})}; call(o_101413, undefined, t245999, uint32_t(2)); });
(void)({ const Value t246002 = get(car3_101414, NM(1942), SITE(157472)); ({ const Value t246003[] = {Value(function(w17284, "", 2, {o_101413, s2_101411}, 2))}; invoke(t246002, NM(21), SITE(157473), t246003, uint32_t(1)); }); });
double p_101415 = (({ Value t246004 = (equal(get(s2_101411, NM(2099), SITE(157475)), TX(1203)) ? Value(1.0) : get(t_101412, NM(1994), SITE(157474))); (num(t246004) * (1.0 + (0.55 * num(get(t_101412, NM(2129), SITE(157476)))))); }) - 1.12); double rev_101416 = (num(get(t_101412, NM(1923), SITE(157477))) - 1.025); double sec7_101417 = Jmax(0.0, ((p_101415 > 0.0) ? ((1.3 * Jpow((p_101415 / 0.1), 1.65)) + (p_101415 * 24.0)) : 0.0)); double rr2_101418 = ((rev_101416 > 0.0) ? (2.4 * Jpow((rev_101416 / 0.045), 2.1)) : 0.0); Value hard_101419 = ({ const Value t246005 = get(self, NM(3636), SITE(157478)); invoke(t246005, NM(3669), SITE(157479), nullptr, uint32_t(0)); }); double worst_101420 = ((sec7_101417 + rr2_101418) * num(hard_101419));
(void)({ Value t246009 = ({ const Value t246006 = get(self, NM(113), SITE(157480)); ({ const Value t246007[] = {TX(14100)}; invoke(t246006, NM(2437), SITE(157481), t246007, uint32_t(1)); }); }); ({ const Value t246008 = (!truthy(hard_101419) ? TX(14093) : ((worst_101420 < 0.5) ? TX(14094) : glue({TX(13988), ((worst_101420 < 4.0) ? TX(14095) : ((worst_101420 < 11.0) ? TX(14096) : TX(14097))), TX(14098), Value(Jmax(1.0, Jround((100.0 / worst_101420)))), TX(14099)}))); set(t246009, NM(83), t246008, SITE(157482)); t246008; }); });
return undefined;
}
// function 149807
Value w17366(const Call& c) { (void)c;     Value a2_101667 = c[0]; Value b_101668 = c[1]; 
return Value(({ const double t247126 = ({ Value t247124 = get(a2_101667, NM(3719), SITE(158530)); (num(t247124) - num(get(b_101668, NM(3719), SITE(158531)))); }); truthy(t247126) ? t247126 : ({ Value t247125 = get(a2_101667, NM(534), SITE(158532)); (num(t247125) - num(get(b_101668, NM(534), SITE(158533)))); }); }));
}
// function 150212
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value e_101860 = c[0]; 
return Value(({ double t248026 = (equal(get(e_101860, NM(79), SITE(159219)), TX(35)) ? (num(({ const Value t248021[] = {e_101860, TX(14149), TX(14150), TX(6939)}; call(G.at13_4830, undefined, t248021, uint32_t(4)); })) * 0.5) : (num(({ const Value t248022 = e_101860; ({ const Value t248023[] = {TX(214)}; invoke(t248022, NM(54), SITE(159218), t248023, uint32_t(1)); }); })) * 0.5)); (t248026 * num(({ Value t248025 = ({ Value t248024 = get(e_101860, NM(293), SITE(159220)); add(t248024, get(e_101860, NM(3774), SITE(159221))); }); add(t248025, Value((0.3 * num(get(e_101860, NM(352), SITE(159222)))))); }))); }));
}
// function 150242
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value e_101887 = c[0]; 
return Value(({ double t248202 = ({ Value t248201 = ({ const Value t248200[] = {e_101887, TX(14156), TX(1982), TX(14159), TX(14157)}; call(G.at13_4830, undefined, t248200, uint32_t(5)); }); (num(t248201) * num(get(e_101887, NM(352), SITE(159305)))); }); (t248202 * (equal(get(e_101887, NM(404), SITE(159306)), TX(14159)) ? 0.6 : 1.0)); }));
}
// function 150467
Value w17648(const Call& c) { (void)c;     Value e_102054 = c[0]; 
return Value((({ double t249183 = ({ Value t249180 = ({ const Value t249176 = e_102054; ({ const Value t249177[] = {TX(239), TX(1882), TX(1934)}; invoke(t249176, NM(54), SITE(159752), t249177, uint32_t(3)); }); }); (num(t249180) * num(({ const Value t249178 = e_102054; ({ const Value t249179[] = {Value(8.0), Value(18.0)}; invoke(t249178, NM(405), SITE(159753), t249179, uint32_t(2)); }); }))); }); (t249183 * num(({ const Value t249181 = e_102054; ({ const Value t249182[] = {Value(50.0), Value(270.0)}; invoke(t249181, NM(422), SITE(159754), t249182, uint32_t(2)); }); }))); }) * 0.45));
}
// function 150502
Value w17682(const Call& c) { (void)c;     Value e_102088 = c[0]; 
return Value((({ double t249441 = ({ double t249440 = ({ Value t249437 = ({ Value t249434 = get(e_102088, NM(352), SITE(159890)); add(t249434, Value((0.6 * num(get(e_102088, NM(3774), SITE(159891)))))); }); (num(t249437) * num(({ const Value t249435 = e_102088; ({ const Value t249436[] = {TX(1845), TX(14145), TX(1912)}; invoke(t249435, NM(54), SITE(159892), t249436, uint32_t(3)); }); }))); }); (t249440 * num(({ const Value t249438 = e_102088; ({ const Value t249439[] = {Value(75.0), Value(280.0)}; invoke(t249438, NM(422), SITE(159893), t249439, uint32_t(2)); }); }))); }); (t249441 * double(less(get(e_102088, NM(135), SITE(159894)), Value(8.0), 1))); }) * 1.4));
}
// function 150511
Value w17689(const Call& c) { (void)c;     Value e_102095 = c[0]; 
return Value((({ Value t249483 = ({ const Value t249479 = e_102095; ({ const Value t249480[] = {TX(1982)}; invoke(t249479, NM(54), SITE(159918), t249480, uint32_t(1)); }); }); (num(t249483) * num(({ const Value t249481 = e_102095; ({ const Value t249482[] = {Value((-1.0)), Value(5.0)}; invoke(t249481, NM(405), SITE(159919), t249482, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150581
Value w17753(const Call& c) { (void)c;     Value e_102159 = c[0]; 
return Value(({ double t249902 = ({ double t249901 = ({ Value t249898 = ({ const Value t249894 = e_102159; ({ const Value t249895[] = {Value(75.0), Value(195.0)}; invoke(t249894, NM(422), SITE(160155), t249895, uint32_t(2)); }); }); (num(t249898) * num(({ const Value t249896 = e_102159; ({ const Value t249897[] = {Value((-3.0)), Value(3.0)}; invoke(t249896, NM(405), SITE(160156), t249897, uint32_t(2)); }); }))); }); (t249901 * num(({ const Value t249899 = e_102159; ({ const Value t249900[] = {TX(1934), TX(1882), TX(14139), TX(239)}; invoke(t249899, NM(54), SITE(160157), t249900, uint32_t(4)); }); }))); }); (t249902 * (truthy(get(e_102159, NM(1794), SITE(160158))) ? 0.5 : 1.0)); }));
}
// function 150582
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value e_102165 = c[0]; 
return Value(({ double t249959 = ({ double t249957 = ({ double t249956 = ({ Value t249953 = ({ const Value t249950 = e_102165; ({ const Value t249951[] = {Value(140.0), Value(215.0)}; invoke(t249950, NM(422), SITE(160182), t249951, uint32_t(2)); }); }); (num(t249953) * num(({ Value t249952 = get(e_102165, NM(3774), SITE(160183)); add(t249952, get(e_102165, NM(352), SITE(160184))); }))); }); (t249956 * num(({ const Value t249954 = e_102165; ({ const Value t249955[] = {TX(1882)}; invoke(t249954, NM(54), SITE(160185), t249955, uint32_t(1)); }); }))); }); (t249957 * double(less(get(e_102165, NM(203), SITE(160186)), Value(1400.0), 0))); }); (t249959 * num(({ const Value t249958[] = {get(e_102165, NM(135), SITE(160187)), Value(10.0), Value(15.0)}; call(G.up4_4850, undefined, t249958, uint32_t(3)); }))); }));
}
// far7 150806
Value w17803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_102270 = c[0]; 
return Value(({ double t250494 = std::fabs(({ Value t250493 = get(r_102270, NM(7), SITE(160619)); (num(t250493) - num(get(self, NM(1819), SITE(160620)))); })); (t250494 > Jmax(420.0, (num(element(element(get(r_102270, NM(561), SITE(160621)), 2.0), 1.0)) * 2.2))); }));
}
// function 150838
Value w17811(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_102301 = c[0]; 
return Value(!truthy(({ const Value t250594 = get(self, NM(942), SITE(160708)); ({ const Value t250595[] = {Value(function(w17812, "", 1, {g_102301}, 2))}; invoke(t250594, NM(56), SITE(160709), t250595, uint32_t(1)); }); })));
}
// C6 151638
Value w17899(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_102649 = num(c.fn->held_()[0]);  Value k_102659 = c[0]; Value w_102660 = c[1]; Value d_102661 = c[2]; 
return ({ const Value t251920 = self; ({ const Value t251921[] = {k_102659, w_102660, Value((num(d_102661) - 3.0)), made(SHAPE(2406), {Value(side7_102649), Value(0.3), TX(3386)})}; invoke(t251920, NM(3732), SITE(161968), t251921, uint32_t(4)); }); });
}
// function 154692
Value w18247(const Call& c) { (void)c;     Value f3_104164 = c[0]; Value i_104165 = c[1]; 
return ({ const Value t256511 = i_104165; set(f3_104164, NM(141), t256511, SITE(165993)); t256511; });
}
// yo 154976
Value f18294(double o_104455, Value far7_104435, double y02_104431, Value near13_104434) { 
return ((o_104455 < (-3.7)) ? add(far7_104435, Value((((o_104455 + 3.7) * (num(far7_104435) - y02_104431)) / 3.25))) : add(near13_104434, Value(((o_104455 * (num(near13_104434) - num(far7_104435))) / 3.7))));
}
// eye4 155296
double f18325(double x_104611, double dir_104607, double way3_104606, Value goes2_104605) { Globals& G = *now_; 
double e_104612 = ((x_104611 * dir_104607) + (way3_104606 * G.EYE6_4932));
return f18324(Value(((((x_104611 * dir_104607) < 22.0) ? Jmin(e_104612, num(get(G.STOP_813, NM(534), SITE(166879)))) : e_104612) * dir_104607)), goes2_104605);
}
// air 155392
Value w18332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104644 = c[0]; 
double q2_104645 = (num(v_104644) / Jmax(6.0, num(({ const Value t257519 = get(self, NM(3900), SITE(166904)); truthy(t257519) ? t257519 : Value(20.0); }))));
return Value(({ double t257522 = ({ double t257521 = Jmin(num(get(self, NM(3897), SITE(166905))), 0.35); (t257521 * num(({ const Value t257520[] = {Value((num(v_104644) / 6.0))}; call(G.clamp25_4951, undefined, t257520, uint32_t(1)); }))); }); (t257522 + (Jmax(0.0, (num(get(self, NM(3897), SITE(166906))) - 0.35)) * Jmin(1.2, (q2_104645 * q2_104645)))); }));
}
// say6 155667
Value w18349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_104749 = c.fn->held_()[0];  Value k_104761 = c[0]; Value x_104762 = c[1]; Value t257984 = c[2]; if (t257984.undef()) t257984 = Value(0.0); Value near13_104763 = t257984; 
Value w_104764 = element(get(self, NM(2117), SITE(167340)), k_104761);
if (((equal(w_104764, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_104764) - num(x_104762)))), near13_104763, 1)) || (equal(x_104762, Value(0.0)) && !equal(w_104764, Value(0.0))))) {
{
(void)({ const Value t257985 = x_104762; put(get(self, NM(2117), SITE(167341)), k_104761, t257985); t257985; });
(void)({ const Value t257986[] = {k_104761, x_104762}; call(send2_104749, undefined, t257986, uint32_t(2)); });
}
}
return undefined;
}
// function 155752
Value w18352(const Call& c) { (void)c;     Value n3_104776 = c[0]; 
return (equal(n3_104776, TX(7089)) ? TX(14341) : n3_104776);
}
// function 156877
Value w18481(const Call& c) { (void)c;   const double y_105060 = num(c.fn->held_()[0]); const double a2_105288 = num(c.fn->held_()[1]); const Value L0_105092 = c.fn->held_()[2]; const double e_105065 = num(c.fn->held_()[3]); const Value x_105038 = c.fn->held_()[4]; const Value at15_105263 = c.fn->held_()[5]; const Value soft9_105063 = c.fn->held_()[6]; const Value range3_105098 = c.fn->held_()[7]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value L3_105289 = c[0]; Value i2_105290 = c[1]; 
return f18474(((y_105060 - 46.0) + (num(i2_105290) * 16.0)), L3_105289, Value(a2_105288), L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
}
// tease 159053
Value w18691(const Call& c) { (void)c;      
return TX(14800);
}
// log 159095
Value w18703(const Call& c) { (void)c;      
return TX(14854);
}
// tease 159127
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value x_105930 = c[0]; 
return glue({TX(14898), (truthy(({ const Value t261447[] = {x_105930}; call(G.signed_5035, undefined, t261447, uint32_t(1)); })) ? TX(14899) : TX(2))});
}
// oneIn 162506
Value w19314(const Call& c) { Globals& G = *now_; (void)c;     Value p_106885 = c[0]; 
double n3_106886 = Jmax(2.0, Jround((1.0 / num(p_106885))));
return glue({TX(15883), ({ const Value t263638 = element(G.WORD2_5288, n3_106886); truthy(t263638) ? t263638 : ((n3_106886 < 18.0) ? TX(15884) : ((n3_106886 < 30.0) ? TX(15885) : TX(3351))); })});
}
// function 163072
Value w19390(const Call& c) { (void)c;     Value x_107062 = c[0]; 
return ({ const bool t264372 = !truthy(get(x_107062, NM(1956), SITE(173714))); !t264372 ? Value(t264372) : ({ const Value t264371 = get(x_107062, NM(1976), SITE(173715)); truthy(t264371) ? t264371 : get(x_107062, NM(2151), SITE(173716)); }); });
}
// function 163098
Value w19420(const Call& c) { (void)c;     Value x_107115 = c[0]; 
return ({ const Value t264771 = ({ const Value t264770 = get(x_107115, NM(1976), SITE(174066)); truthy(t264770) ? t264770 : get(x_107115, NM(1956), SITE(174067)); }); truthy(t264771) ? t264771 : get(x_107115, NM(2151), SITE(174068)); });
}
// function 163239
Value w19512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265183 = self; invoke(t265183, NM(2478), SITE(174528), nullptr, uint32_t(0)); });
}
// function 163293
Value w19521(const Call& c) { (void)c;     Value l_107290 = c[0]; 
return get(l_107290, NM(50), SITE(174636));
}
// set 164240
Value w19627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107522 = c[0]; Value coat3_107523 = c[1]; Value t265920 = c[2]; if (t265920.undef()) t265920 = Value(object()); Value info_107524 = t265920; 
(void)({ const Value t265921 = i_107522; set(self, NM(141), t265921, SITE(175476)); t265921; });
(void)({ const Value t265922 = coat3_107523; set(self, NM(1160), t265922, SITE(175477)); t265922; });
(void)({ const Value t265923 = get(self, NM(1183), SITE(175478)); ({ const Value t265924[] = {i_107522, ({ Obj* t265925 = object(2); copyInto(t265925, info_107524); t265925->put(NM(1471), null); Value{t265925}; })}; invoke(t265923, NM(2385), SITE(175479), t265924, uint32_t(2)); }); });
(void)({ const double t265926 = 0.0; set(get(self, NM(1183), SITE(175480)), NM(449), Value(t265926), SITE(175481)); t265926; });
(void)({ const Value t265927 = f5655(i_107522, get(self, NM(1183), SITE(175482))); set(self, NM(266), t265927, SITE(175483)); t265927; });
return self;
}
// lifting 164698
Value w19674(const Call& c) { (void)c;     Value p_107700 = c[0]; Value G17_107701 = c[1]; Value up6_107702 = c[2]; Value near13_107703 = c[3]; 
return f5658(p_107700, G17_107701, up6_107702, near13_107703);
}
// extras 166033
Value w19908(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_7457;
}
// idle 166038
Value w19913(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_7456;
}
// at 167501
Value w20093(const Call& c) { (void)c;   const Value w_108602 = c.fn->held_()[0];  Value t_108604 = c[0]; 
return made(SHAPE(2665), {({ const Value t268829 = w_108602; ({ const Value t268830[] = {t_108604}; invoke(t268829, NM(54), SITE(177717), t268830, uint32_t(1)); }); })});
}
// function 167552
Value w20116(const Call& c) { (void)c;   const Value f3_108641 = c.fn->held_()[0];  Value q2_108642 = c[0]; 
return ({ const bool t268963 = !equal(({ Value t268960; t268960 = ({ const Value t268961 = get(q2_108642, NM(452), SITE(177797)); if (t268961.none()) goto L268959; get(t268961, NM(57), SITE(177798)); }); L268959: t268960; }), TX(1615)); !t268963 ? Value(t268963) : ({ const Value t268962[] = {q2_108642}; call(f3_108641, undefined, t268962, uint32_t(1)); }); });
}
// function 168054
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value r_108848 = c.fn->held_()[0]; const Value t_108837 = c.fn->held_()[1];  Value p2_108849 = c[0]; 
(void)({ const Value t269581 = p2_108849; ({ const Value t269582[] = {Value(0.0), Value(0.0), r_108848, TX(1796)}; invoke(t269581, NM(143), SITE(178154), t269582, uint32_t(4)); }); });
(void)({ const Value t269583 = p2_108849; ({ const Value t269584[] = {Value(0.0), Value(0.0), Value((num(r_108848) * 0.55)), TX(3922)}; invoke(t269583, NM(143), SITE(178155), t269584, uint32_t(4)); }); });
(void)({ const Value t269585 = p2_108849; ({ const Value t269586[] = {Value(0.0), Value(0.0), Value((num(r_108848) * 0.16)), TX(1796), Value(0.0)}; invoke(t269585, NM(143), SITE(178156), t269586, uint32_t(5)); }); });
{ double n3_108850 = 0.0;
for (; (n3_108850 < 12.0); (n3_108850 = (n3_108850 + 1.0))) {
(void)({ const Value t269588 = p2_108849; ({ const Value t269589[] = {listed({listed({Value(((std::cos(({ double t269591 = (({ double t269590 = n3_108850; (t269590 * num(G.TAU74_5541)); }) / 12.0); (t269591 + (num(t_108837) * 0.5)); })) * num(r_108848)) * 0.78)), Value(((std::sin(({ double t269593 = (({ double t269592 = n3_108850; (t269592 * num(G.TAU74_5541)); }) / 12.0); (t269593 + (num(t_108837) * 0.5)); })) * num(r_108848)) * 0.78))}), listed({Value((std::cos((({ double t269595 = (({ double t269594 = n3_108850; (t269594 * num(G.TAU74_5541)); }) / 12.0); (t269595 + (num(t_108837) * 0.5)); }) + 0.12)) * num(r_108848))), Value((std::sin((({ double t269597 = (({ double t269596 = n3_108850; (t269596 * num(G.TAU74_5541)); }) / 12.0); (t269597 + (num(t_108837) * 0.5)); }) + 0.12)) * num(r_108848)))})}), TX(5456), Value(0.05)}; invoke(t269588, NM(204), SITE(178157), t269589, uint32_t(3)); }); });
} }
return undefined;
}
// view 168092
Value w20197(const Call& c) { Globals& G = *now_; (void)c;   const double a2_108892 = num(c.fn->held_()[0]);  Value t_108898 = c[0]; 
return listed({Value((a2_108892 + 0.9)), Value(1.15), ({ const Value t269684[] = {Value(1.35), Value(1.6), ({ const Value t269685[] = {t_108898, Value(0.0), Value(5.0)}; call(G.S19_5543, undefined, t269685, uint32_t(3)); })}; call(G.mix25_5538, undefined, t269684, uint32_t(3)); })});
}
// play 168102
Value w20213(const Call& c) { (void)c;   const Value d_108916 = c.fn->held_()[0];  Value c2_108918 = c[0]; 
return f6073(c2_108918, d_108916);
}
// backseat 168292
Value w20232(const Call& c) { (void)c;     Value p_108958 = c[0]; Value x_108959 = c[1]; Value y_108960 = c[2]; 
(void)({ const Value t269811 = p_108958; ({ const Value t269812[] = {Value((num(x_108959) - 0.9)), Value((num(y_108960) - 0.7)), Value(1.8), Value(1.4), TX(3849), Value(0.0)}; invoke(t269811, NM(158), SITE(178285), t269812, uint32_t(6)); }); });
(void)({ const Value t269813 = p_108958; ({ const Value t269814[] = {x_108959, y_108960, Value(function(w20233, "", 1, {}, 2))}; invoke(t269813, NM(458), SITE(178286), t269814, uint32_t(3)); }); });
return undefined;
}
// function 168391
Value w20240(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108991 = c.fn->held_()[0];  Value p2_108992 = c[0]; 
(void)({ const Value t269856 = p2_108992; ({ const Value t269857[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7291), G.INK14_5542, Value(0.004)}; invoke(t269856, NM(247), SITE(178302), t269857, uint32_t(7)); }); });
(void)({ const Value t269858 = p2_108992; ({ const Value t269859[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16882), Value(0.0)}; invoke(t269858, NM(247), SITE(178303), t269859, uint32_t(6)); }); });
{ double n3_108993 = 0.0;
for (; (n3_108993 < 2.0); (n3_108993 = (n3_108993 + 1.0))) {
(void)({ const Value t269861 = p2_108992; ({ const Value t269862[] = {glue({TX(260), Value(((-0.04) + (n3_108993 * 0.03))), TX(16883)}), Value(0.0), glue({TX(16884), Value((0.45 + (0.2 * std::sin(({ double t269863 = (num(t_108991) * 5.0); (t269863 + n3_108993); }))))), TX(22)}), Value(0.006)}; invoke(t269861, NM(248), SITE(178304), t269862, uint32_t(4)); }); });
} }
return undefined;
}
// function 170783
Value w20502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_109697 = c[0]; 
return Value(({ Value t271714 = element(l_109697, 1.0); !equal(t271714, ({ const Value t271713[] = {get(self, NM(446), SITE(179929))}; call(G.HOST_5674, undefined, t271713, uint32_t(1)); })); }));
}
// layer 171074
Value f20553(Value n3_109850, Value a2_109829, Value live3_109839, Value run9_109818, bool marta_109828, Value c2_109840) { 
if (!truthy(get(a2_109829, NM(2067), SITE(180740)))) {
{
for (Keys t272537(live3_109839); t272537.next();) { Value id_109851 = t272537.now();
if ((equal(element(element(live3_109839, id_109851), 0.0), n3_109850) && !truthy(({ const Value t272539 = ({ const Value t272538 = run9_109818; !truthy(t272538) ? t272538 : Value(marta_109828); }); !truthy(t272539) ? t272539 : Value(equal(id_109851, TX(16964))); })))) {
(void)({ const Value t272540 = element(live3_109839, id_109851); const Value t272541 = element(t272540, Value(1.0)); ({ const Value t272542[] = {c2_109840}; call(t272541, t272540, t272542, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// low9 171085
Value f20555(Value f3_109853, Value p_109835, Value X_109836, Value V5_109815, bool marta_109828, Value k_109817) { 
return ({ const Value t272546 = p_109835; ({ const Value t272547[] = {({ const Value t272548[] = {Value(0.0)}; call(X_109836, undefined, t272548, uint32_t(1)); }), Value(({ Value t272549 = get(V5_109815, NM(8), SITE(180743)); (num(t272549) - ((marta_109828 ? 0.13 : 0.2) * num(k_109817))); })), f3_109853}; invoke(t272546, NM(54), SITE(180744), t272547, uint32_t(3)); }); });
}
// job 171404
Value w20621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110030 = c[0]; Value was_110031 = c[1]; Value next3_110032 = c[2]; 
Value gone2_110033 = ({ const Value t272953 = get(was_110031, NM(1431), SITE(181164)); ({ const Value t272954[] = {Value(function(w20622, "", 1, {next3_110032}, 2))}; invoke(t272953, NM(381), SITE(181165), t272954, uint32_t(1)); }); }); Value m3_110034 = get(get(self, NM(388), SITE(181166)), NM(2694), SITE(181167));
if (truthy(({ const Value t272955 = gone2_110033; !truthy(t272955) ? t272955 : Value(!truthy(get(m3_110034, NM(486), SITE(181168)))); }))) {
{
(void)({ const Value t272957 = made(SHAPE(1087), {get(gone2_110033, NM(141), SITE(181169)), ({ const Value t272956[] = {gone2_110033}; call(G.coatOf_5149, undefined, t272956, uint32_t(1)); })}); set(m3_110034, NM(486), t272957, SITE(181170)); t272957; });
(void)({ const Value t272958 = get(self, NM(388), SITE(181171)); invoke(t272958, NM(35), SITE(181172), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t272965 = ({ const Value t272960 = ({ const bool t272959 = equal(element(a2_110030, 0.0), TX(2490)); !t272959 ? Value(t272959) : get(was_110031, NM(2072), SITE(181173)); }); !truthy(t272960) ? t272960 : Value(!truthy(get(get(was_110031, NM(2072), SITE(181174)), NM(439), SITE(181175)))); }); !truthy(t272965) ? t272965 : ({ Value t272962; t272962 = ({ const Value t272963 = get(get(was_110031, NM(2072), SITE(181176)), NM(1993), SITE(181177)); if (t272963.none()) goto L272961; ({ const Value t272964[] = {Value(function(w20624, "", 1, {}, 2))}; invoke(t272963, NM(56), SITE(181178), t272964, uint32_t(1)); }); }); L272961: t272962; }); }))) {
{
(void)({ const Value t272966 = (truthy(get(get(was_110031, NM(2072), SITE(181185)), NM(2201), SITE(181186))) ? TX(16985) : (truthy(get(get(was_110031, NM(2072), SITE(181183)), NM(2086), SITE(181184))) ? glue({get(get(was_110031, NM(2072), SITE(181179)), NM(2086), SITE(181180)), TX(16986), (less(get(get(was_110031, NM(2072), SITE(181181)), NM(2086), SITE(181182)), Value(1.0), 1) ? TX(8038) : TX(2))}) : TX(16987))); set(m3_110034, NM(1311), t272966, SITE(181187)); t272966; });
(void)({ const Value t272967 = get(self, NM(388), SITE(181188)); invoke(t272967, NM(35), SITE(181189), nullptr, uint32_t(0)); });
}
}
Value own9_110035 = ({ const Value t272968 = self; ({ const Value t272969[] = {a2_110030, was_110031, next3_110032}; invoke(t272968, NM(1912), SITE(181190), t272969, uint32_t(3)); }); });
if (!equal(own9_110035, ({ 0.0; undefined; }))) {
return own9_110035;
}
Value id_110036 = (equal(element(a2_110030, 0.0), TX(2703)) ? element(a2_110030, 2.0) : element(a2_110030, 1.0)); Value b_110037 = ({ const Value t272970 = get(was_110031, NM(1431), SITE(181191)); ({ const Value t272971[] = {Value(function(w20625, "", 1, {id_110036}, 2))}; invoke(t272970, NM(381), SITE(181192), t272971, uint32_t(1)); }); }); Value c2_110038 = ({ const Value t272972 = get(next3_110032, NM(1431), SITE(181193)); ({ const Value t272973[] = {Value(function(w20626, "", 1, {id_110036}, 2))}; invoke(t272972, NM(381), SITE(181194), t272973, uint32_t(1)); }); }); Value spare4_110039 = ({ const bool t272977 = equal(element(a2_110030, 0.0), TX(2937)); !t272977 ? Value(t272977) : ({ Value t272975; t272975 = ({ const Value t272976 = b_110037; if (t272976.none()) goto L272974; get(t272976, NM(1995), SITE(181195)); }); L272974: t272975; }); }); Value act5_110040 = (truthy(spare4_110039) ? f6218(listed({TX(951), id_110036, get(get(b_110037, NM(1995), SITE(181196)), NM(116), SITE(181197))})) : f6218(a2_110030));
if ((!truthy(act5_110040) || !truthy(c2_110038))) {
return null;
}
Value who3_110041 = (truthy(spare4_110039) ? TX(2952) : ({ const Value t272979 = ({ const Value t272978[] = {a2_110030}; call(G.whoFor_5620, undefined, t272978, uint32_t(1)); }); truthy(t272979) ? t272979 : null; })); Value room8_110042 = ({ const Value t272980 = self; ({ const Value t272981[] = {who3_110041}; invoke(t272980, NM(54), SITE(181198), t272981, uint32_t(1)); }); });
return ({ const Value t272982 = self; ({ const Value t272983[] = {next3_110032, id_110036, room8_110042, act5_110040, made(SHAPE(2761), {(equal(element(a2_110030, 0.0), TX(2703)) ? element(a2_110030, 1.0) : element(a2_110030, 2.0)), (equal(element(a2_110030, 0.0), TX(1090)) ? ({ const Value t272984[] = {b_110037}; call(G.coatOf_5149, undefined, t272984, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_110030, 0.0), TX(4601)) ? Value(num(element(a2_110030, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_110041, TX(2952)) && !equal(({ const Value t272985[] = {room8_110042}; call(G.HOST_5674, undefined, t272985, uint32_t(1)); }), who3_110041)) ? who3_110041 : null), Value((equal(who3_110041, TX(2956)) && ({ Value t272988 = ({ const Value t272986[] = {c2_110038}; call(G.loose2_5680, undefined, t272986, uint32_t(1)); }); less(t272988, ({ const Value t272987[] = {b_110037}; call(G.loose2_5680, undefined, t272987, uint32_t(1)); }), 1); }))), Value(function(w20627, "engine", 1, {next3_110032, c2_110038, self}, 2))})}; invoke(t272982, NM(1037), SITE(181199), t272983, uint32_t(5)); }); });
}
// function 171410
Value w20624(const Call& c) { (void)c;     Value l_110045 = c[0]; 
return Value(equal(get(l_110045, NM(1158), SITE(181205)), TX(3097)));
}
// hand3 173019
Value w20867(const Call& c) { (void)c;     Value p_110852 = c[0]; Value s2_110853 = c[1]; Value a2_110854 = c[2]; Value b_110855 = c[3]; Value z_110856 = c[4]; Value col_110857 = c[5]; Value w_110858 = c[6]; 
return ({ const Value t274908 = ({ Arr* t274907 = array(1); spread(t274907, s2_110853); Value{t274907}; }); ({ const Value t274909[] = {Value(function(w20868, "", 2, {p_110852, a2_110854, z_110856, b_110855, col_110857, w_110858}, 2))}; invoke(t274908, NM(21), SITE(182478), t274909, uint32_t(1)); }); });
}
// wall 173354
Value w20905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275375 = self; needObject(t275375); Value L3_110974 = get(t275375, NM(192), SITE(182963)); Value w_110975 = get(t275375, NM(4), SITE(182964)); Value pd_110976 = get(t275375, NM(3901), SITE(182965)); double s2_110977 = ({ double t275376 = (1700.0 / (num(w_110975) * num(pd_110976))); Jmin(t275376, num((truthy(get(self, NM(479), SITE(182967))) ? Value(1.0) : get(L3_110974, NM(2), SITE(182966))))); }); Value c2_110978 = ({ const Value t275377 = self; ({ const Value t275378[] = {Value(((num(w_110975) * num(pd_110976)) * s2_110977)), Value(((num(get(L3_110974, NM(562), SITE(182968))) * num(pd_110976)) * s2_110977))}; invoke(t275377, NM(1535), SITE(182969), t275378, uint32_t(2)); }); }); Value x_110979 = ({ const Value t275379 = c2_110978; ({ const Value t275380[] = {TX(20)}; invoke(t275379, NM(43), SITE(182970), t275380, uint32_t(1)); }); }); Value P15_110980 = get(L3_110974, NM(2749), SITE(182971)); Value R5_110981 = ({ const Value t275381[] = {Value(5.0)}; call(G.rng8_5803, undefined, t275381, uint32_t(1)); }); Value r_110982 = get(L3_110974, NM(446), SITE(182972));
(void)({ const Value t275382 = x_110979; ({ const Value t275383[] = {Value((num(pd_110976) * s2_110977)), Value((num(pd_110976) * s2_110977))}; invoke(t275382, NM(176), SITE(182973), t275383, uint32_t(2)); }); });
(void)({ const Value t275384 = TX(17262); set(x_110979, NM(27), t275384, SITE(182974)); t275384; });
(void)({ const Value t275385 = x_110979; ({ const Value t275386[] = {Value(0.0), Value(0.0), w_110975, get(L3_110974, NM(562), SITE(182975))}; invoke(t275385, NM(46), SITE(182976), t275386, uint32_t(4)); }); });
{ double a2_110992 = 0.0;
for (; less(Value(a2_110992), w_110975, 0); (void)(a2_110992 = ({ double t275387 = a2_110992; (t275387 + (num(r_110982) * 0.11)); }))) {
{
(void)({ const Value t275389 = TX(17263); set(x_110979, NM(27), t275389, SITE(182977)); t275389; });
(void)({ const Value t275390 = x_110979; ({ const Value t275391[] = {Value(a2_110992), Value(0.0), Value((num(r_110982) * 0.05)), get(L3_110974, NM(562), SITE(182978))}; invoke(t275390, NM(46), SITE(182979), t275391, uint32_t(4)); }); });
}
} }
{ double i_110993 = 0.0;
for (; ({ double t275393 = i_110993; (t275393 < ((num(w_110975) * num(get(L3_110974, NM(562), SITE(182980)))) / 900.0)); }); (i_110993 = (i_110993 + 1.0))) {
{
(void)({ const Value t275394 = (less(call(R5_110981, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17264) : TX(17265)); set(x_110979, NM(27), t275394, SITE(182981)); t275394; });
(void)({ const Value t275395 = x_110979; ({ const Value t275396[] = {Value((num(call(R5_110981, undefined, nullptr, uint32_t(0))) * num(w_110975))), Value(({ Value t275397 = call(R5_110981, undefined, nullptr, uint32_t(0)); (num(t275397) * num(get(L3_110974, NM(562), SITE(182982)))); })), Value((2.0 + (5.0 * num(call(R5_110981, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t275395, NM(46), SITE(182983), t275396, uint32_t(4)); }); });
}
} }
double q2_110983 = (num(r_110982) * 0.1); Value y02_110984 = ({ Value t275399 = ({ Value t275398 = get(P15_110980, NM(8), SITE(182984)); add(t275398, get(P15_110980, NM(203), SITE(182985))); }); add(t275399, Value((num(r_110982) * 0.07))); });
(void)({ const Value t275400 = TX(17266); set(x_110979, NM(27), t275400, SITE(182986)); t275400; });
(void)({ const Value t275401 = x_110979; ({ const Value t275402[] = {Value(0.0), y02_110984, w_110975, Value((num(get(L3_110974, NM(562), SITE(182987))) - num(y02_110984)))}; invoke(t275401, NM(46), SITE(182988), t275402, uint32_t(4)); }); });
{ Value y2_110994 = y02_110984; double n3_110995 = 0.0;
for (; ({ Value t275404 = y2_110994; less(t275404, get(L3_110974, NM(562), SITE(182989)), 0); }); (void)(y2_110994 = add(y2_110994, Value(q2_110983))), (n3_110995 = (n3_110995 + 1.0))) {
{ double a2_110996 = (-Jmod((num(w_110975) / 2.0), q2_110983));
for (; less(Value(a2_110996), w_110975, 0); (void)(a2_110996 = (a2_110996 + q2_110983))) {
{
(void)({ const Value t275408 = glue({TX(94), (less(call(R5_110981, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17267) : TX(17268)), TX(1), ({ const Value t275406 = Value((0.12 * num(call(R5_110981, undefined, nullptr, uint32_t(0))))); ({ const Value t275407[] = {Value(3.0)}; invoke(t275406, NM(195), SITE(182990), t275407, uint32_t(1)); }); }), TX(22)}); set(x_110979, NM(27), t275408, SITE(182991)); t275408; });
(void)({ const Value t275409 = x_110979; ({ const Value t275410[] = {Value(a2_110996), y2_110994, Value(q2_110983), Value(q2_110983)}; invoke(t275409, NM(46), SITE(182992), t275410, uint32_t(4)); }); });
(void)({ const Value t275411 = TX(17269); set(x_110979, NM(179), t275411, SITE(182993)); t275411; });
(void)({ const double t275412 = 1.0; set(x_110979, NM(183), Value(t275412), SITE(182994)); t275412; });
(void)({ const Value t275413 = x_110979; ({ const Value t275414[] = {Value(a2_110996), y2_110994, Value(q2_110983), Value(q2_110983)}; invoke(t275413, NM(389), SITE(182995), t275414, uint32_t(4)); }); });
if (!truthy(n3_110995)) {
{
(void)({ const Value t275415 = TX(4210); set(x_110979, NM(27), t275415, SITE(182996)); t275415; });
(void)({ const Value t275416 = x_110979; ({ const Value t275417[] = {Value((a2_110996 + 1.0)), y2_110994, Value((q2_110983 - 2.0)), Value((num(r_110982) * 0.022))}; invoke(t275416, NM(46), SITE(182997), t275417, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_110985 = (num(r_110982) * 0.062); double g_110986 = (num(r_110982) * 0.045);
(void)({ const Value t275418 = TX(16771); set(x_110979, NM(27), t275418, SITE(182998)); t275418; });
(void)({ const Value t275419 = x_110979; ({ const Value t275420[] = {Value((((num(get(P15_110980, NM(7), SITE(182999))) - f3_110985) - g_110986) + 3.0)), Value((((num(get(P15_110980, NM(8), SITE(183000))) - f3_110985) - g_110986) + 4.0)), add(get(P15_110980, NM(4), SITE(183001)), Value((2.0 * (f3_110985 + g_110986)))), add(get(P15_110980, NM(203), SITE(183002)), Value((2.0 * (f3_110985 + g_110986))))}; invoke(t275419, NM(46), SITE(183003), t275420, uint32_t(4)); }); });
(void)({ double t275421 = ((num(get(P15_110980, NM(7), SITE(183004))) - f3_110985) - g_110986); double t275422 = ((num(get(P15_110980, NM(8), SITE(183005))) - f3_110985) - g_110986); Value t275423 = add(get(P15_110980, NM(4), SITE(183006)), Value((2.0 * (f3_110985 + g_110986)))); f20906(Value(t275421), Value(t275422), t275423, add(add(add(get(P15_110980, NM(203), SITE(183007)), Value(f3_110985)), Value(g_110986)), Value(g_110986)), TX(17270), x_110979); });
(void)({ double t275424 = (num(get(P15_110980, NM(7), SITE(183008))) - g_110986); double t275425 = (num(get(P15_110980, NM(8), SITE(183009))) - g_110986); Value t275426 = add(get(P15_110980, NM(4), SITE(183010)), Value((2.0 * g_110986))); f20906(Value(t275424), Value(t275425), t275426, add(get(P15_110980, NM(203), SITE(183011)), Value((2.0 * g_110986))), TX(17271), x_110979); });
(void)({ const Value t275427 = TX(17272); set(x_110979, NM(27), t275427, SITE(183012)); t275427; });
(void)({ const Value t275428 = x_110979; ({ const Value t275429[] = {Value((num(get(P15_110980, NM(7), SITE(183013))) - g_110986)), Value((num(get(P15_110980, NM(8), SITE(183014))) - g_110986)), add(get(P15_110980, NM(4), SITE(183015)), Value((2.0 * g_110986))), Value((g_110986 * 0.35))}; invoke(t275428, NM(46), SITE(183016), t275429, uint32_t(4)); }); });
(void)({ Value t275432 = add(({ Value t275430 = get(P15_110980, NM(7), SITE(183017)); add(t275430, get(P15_110980, NM(4), SITE(183018))); }), Value((g_110986 * 0.22))); Value t275433 = ({ Value t275431 = get(P15_110980, NM(8), SITE(183019)); add(t275431, Value((num(get(P15_110980, NM(203), SITE(183020))) * 0.46))); }); f20906(t275432, t275433, Value((g_110986 * 0.5)), Value((num(r_110982) * 0.05)), TX(17208), x_110979); });
(void)({ const Value t275434 = x_110979; invoke(t275434, NM(180), SITE(183021), nullptr, uint32_t(0)); });
(void)({ const Value t275435 = x_110979; ({ const Value t275436[] = {add(({ Value t275437 = get(P15_110980, NM(7), SITE(183022)); add(t275437, get(P15_110980, NM(4), SITE(183023))); }), Value((g_110986 * 0.3))), ({ Value t275439 = ({ Value t275438 = get(P15_110980, NM(8), SITE(183024)); add(t275438, Value((num(get(P15_110980, NM(203), SITE(183025))) * 0.46))); }); add(t275439, Value((num(r_110982) * 0.01))); }), Value((g_110986 * 0.34)), Value((num(r_110982) * 0.13)), Value(2.0)}; invoke(t275435, NM(1544), SITE(183026), t275436, uint32_t(5)); }); });
(void)({ const Value t275440 = TX(498); set(x_110979, NM(27), t275440, SITE(183027)); t275440; });
(void)({ const Value t275441 = x_110979; invoke(t275441, NM(182), SITE(183028), nullptr, uint32_t(0)); });
(void)({ const Value t275442 = x_110979; invoke(t275442, NM(184), SITE(183029), nullptr, uint32_t(0)); });
(void)({ double t275446 = ({ double t275443 = ((num(get(P15_110980, NM(7), SITE(183030))) - f3_110985) - g_110986); (t275443 - (num(r_110982) * 0.05)); }); Value t275447 = add(({ Value t275444 = get(P15_110980, NM(8), SITE(183031)); add(t275444, get(P15_110980, NM(203), SITE(183032))); }), Value(g_110986)); Value t275448 = ({ Value t275445 = add(get(P15_110980, NM(4), SITE(183033)), Value((2.0 * (f3_110985 + g_110986)))); add(t275445, Value((num(r_110982) * 0.1))); }); f20906(Value(t275446), t275447, t275448, Value((num(r_110982) * 0.05)), TX(17273), x_110979); });
(void)({ const Value t275449 = TX(17274); set(x_110979, NM(27), t275449, SITE(183034)); t275449; });
(void)({ const Value t275450 = x_110979; ({ const Value t275451[] = {Value(({ double t275452 = ((num(get(P15_110980, NM(7), SITE(183035))) - f3_110985) - g_110986); (t275452 - (num(r_110982) * 0.05)); })), ({ Value t275454 = add(({ Value t275453 = get(P15_110980, NM(8), SITE(183036)); add(t275453, get(P15_110980, NM(203), SITE(183037))); }), Value(g_110986)); add(t275454, Value((num(r_110982) * 0.05))); }), ({ Value t275455 = add(get(P15_110980, NM(4), SITE(183038)), Value((2.0 * (f3_110985 + g_110986)))); add(t275455, Value((num(r_110982) * 0.1))); }), Value((num(r_110982) * 0.02))}; invoke(t275450, NM(46), SITE(183039), t275451, uint32_t(4)); }); });
Value m3_110988 = ({ const Value t275456 = self; ({ const Value t275457[] = {Value((num(w_110975) / 4.0)), Value((num(get(L3_110974, NM(562), SITE(183040))) / 4.0))}; invoke(t275456, NM(1535), SITE(183041), t275457, uint32_t(2)); }); }); Value y_110989 = ({ const Value t275458 = m3_110988; ({ const Value t275459[] = {TX(20)}; invoke(t275458, NM(43), SITE(183042), t275459, uint32_t(1)); }); });
(void)({ const Value t275460 = y_110989; ({ const Value t275461[] = {Value(0.25), Value(0.25)}; invoke(t275460, NM(176), SITE(183043), t275461, uint32_t(2)); }); });
(void)({ const Value t275462 = TX(17275); set(y_110989, NM(27), t275462, SITE(183044)); t275462; });
(void)({ const Value t275463 = y_110989; ({ const Value t275464[] = {Value(0.0), Value(0.0), w_110975, get(L3_110974, NM(562), SITE(183045))}; invoke(t275463, NM(46), SITE(183046), t275464, uint32_t(4)); }); });
(void)({ const Value t275465 = TX(623); set(y_110989, NM(238), t275465, SITE(183047)); t275465; });
Value lx2_110990 = get(get(L3_110974, NM(287), SITE(183048)), NM(7), SITE(183049)); double D10_110991 = Jmax(num(w_110975), num(get(L3_110974, NM(562), SITE(183050))));
(void)({ Value t275466 = add(get(L3_110974, NM(562), SITE(183051)), Value((D10_110991 * 0.04))); f1856(y_110989, lx2_110990, t275466, Value((D10_110991 * 0.62)), Value((D10_110991 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t275468 = ({ Value t275467 = get(get(L3_110974, NM(287), SITE(183052)), NM(8), SITE(183053)); add(t275467, get(get(L3_110974, NM(287), SITE(183054)), NM(158), SITE(183055))); }); f1856(y_110989, lx2_110990, t275468, Value((D10_110991 * 0.3)), Value((D10_110991 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t275471 = ({ Value t275469 = get(get(L3_110974, NM(703), SITE(183056)), NM(7), SITE(183057)); add(t275469, Value((num(get(get(L3_110974, NM(703), SITE(183058)), NM(4), SITE(183059))) / 2.0))); }); Value t275472 = ({ Value t275470 = get(get(L3_110974, NM(703), SITE(183060)), NM(8), SITE(183061)); add(t275470, Value((num(get(get(L3_110974, NM(703), SITE(183062)), NM(4), SITE(183063))) * 0.7))); }); double t275473 = (num(get(get(L3_110974, NM(703), SITE(183064)), NM(4), SITE(183065))) * 1.3); double t275474 = (num(get(get(L3_110974, NM(703), SITE(183066)), NM(4), SITE(183067))) * 1.5); f1856(y_110989, t275471, t275472, Value(t275473), Value(t275474), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t275475 = TX(1948); set(x_110979, NM(238), t275475, SITE(183068)); t275475; });
(void)({ const Value t275476 = x_110979; ({ const Value t275477[] = {m3_110988, Value(1.0), Value(1.0), Value((num(get(m3_110988, NM(29), SITE(183069))) - 2.0)), Value((num(get(m3_110988, NM(42), SITE(183070))) - 2.0)), Value(0.0), Value(0.0), w_110975, get(L3_110974, NM(562), SITE(183071))}; invoke(t275476, NM(47), SITE(183072), t275477, uint32_t(9)); }); });
(void)({ const Value t275478 = TX(110); set(x_110979, NM(238), t275478, SITE(183073)); t275478; });
(void)({ const Value t275479 = x_110979; ({ const Value t275480[] = {get(P15_110980, NM(7), SITE(183074)), get(P15_110980, NM(8), SITE(183075)), get(P15_110980, NM(4), SITE(183076)), get(P15_110980, NM(203), SITE(183077))}; invoke(t275479, NM(1835), SITE(183078), t275480, uint32_t(4)); }); });
return made(SHAPE(921), {c2_110978});
}
// night10 174816
Value w21095(const Call& c) { (void)c;     Value p_111858 = c[0]; Value w_111859 = c[1]; Value h4_111860 = c[2]; Value a2_111861 = c[3]; Value b_111862 = c[4]; 
(void)({ const Value t277485 = p_111858; ({ const Value t277486[] = {Value((-0.1)), Value((-0.1)), add(w_111859, Value(0.2)), add(h4_111860, Value(0.2)), ({ const Value t277487 = p_111858; ({ const Value t277488[] = {Value(0.0), Value(0.0), Value(0.0), h4_111860, listed({Value(0.0), b_111862}), listed({Value(1.0), a2_111861})}; invoke(t277487, NM(266), SITE(184528), t277488, uint32_t(6)); }); }), Value(0.0)}; invoke(t277485, NM(158), SITE(184529), t277486, uint32_t(6)); }); });
return undefined;
}
// function 175101
Value w21130(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112017 = truthy(c.fn->held_()[0]); const double hit3_112019 = num(c.fn->held_()[1]); const Value on13_112018 = c.fn->held_()[2];  Value p3_112022 = c[0]; 
(void)({ const Value t277938 = p3_112022; ({ const Value t277939[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17559), G.INK21_5868, Value(0.01)}; invoke(t277938, NM(158), SITE(184701), t277939, uint32_t(7)); }); });
(void)({ const Value t277940 = p3_112022; ({ const Value t277941[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17520), Value(0.0)}; invoke(t277940, NM(158), SITE(184702), t277941, uint32_t(6)); }); });
(void)({ const Value t277942 = p3_112022; ({ const Value t277943[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_112017 ? TX(17560) : TX(17552)), Value(0.0)}; invoke(t277942, NM(143), SITE(184703), t277943, uint32_t(5)); }); });
(void)({ const Value t277944 = p3_112022; ({ const Value t277945[] = {Value(0.0), Value((hit3_112019 * (-0.008))), Value(function(w21131, "", 1, {Value(dead2_112017), on13_112018}, 2))}; invoke(t277944, NM(458), SITE(184704), t277945, uint32_t(3)); }); });
return undefined;
}
// phood 175437
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112159 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.3), TX(1475), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1475), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1463), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1032), Value((-13.0)), Value(0.6)})}), Value(function(w21187, "back", 3, {}, 2)), Value(function(w21188, "live", 2, {}, 2))});
}
// function 175683
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112268 = c[0]; 
(void)({ const Value t278597 = p2_112268; ({ const Value t278598[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t278597, NM(341), SITE(184970), t278598, uint32_t(3)); }); });
(void)({ const Value t278599 = p2_112268; ({ const Value t278600[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1748)}; invoke(t278599, NM(254), SITE(184971), t278600, uint32_t(2)); }); });
(void)({ const Value t278601 = p2_112268; ({ const Value t278602[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4114), G.INK21_5868, Value(0.02)}; invoke(t278601, NM(158), SITE(184972), t278602, uint32_t(7)); }); });
(void)({ const Value t278603 = p2_112268; ({ const Value t278604[] = {Value(0.12), Value(0.1), Value(0.05), TX(3922)}; invoke(t278603, NM(143), SITE(184973), t278604, uint32_t(4)); }); });
(void)({ const Value t278605 = p2_112268; ({ const Value t278606[] = {Value(0.26), Value(0.08), Value(0.03), TX(1723)}; invoke(t278605, NM(143), SITE(184974), t278606, uint32_t(4)); }); });
(void)({ const Value t278607 = p2_112268; ({ const Value t278608[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1747), Value(0.025)}; invoke(t278607, NM(204), SITE(184975), t278608, uint32_t(3)); }); });
(void)({ const Value t278609 = p2_112268; ({ const Value t278610[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3922)}; invoke(t278609, NM(158), SITE(184976), t278610, uint32_t(5)); }); });
return undefined;
}
// function 175748
Value w21243(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112281 = c.fn->held_()[0];  Value p2_112289 = c[0]; 
(void)({ const Value t278701 = p2_112289; ({ const Value t278702[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t278701, NM(341), SITE(185008), t278702, uint32_t(3)); }); });
(void)({ const Value t278703 = p2_112289; ({ const Value t278704[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1723), G.INK21_5868, Value(0.03)}; invoke(t278703, NM(158), SITE(185009), t278704, uint32_t(7)); }); });
(void)({ const Value t278705 = p2_112289; ({ const Value t278706[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1722)}; invoke(t278705, NM(158), SITE(185010), t278706, uint32_t(5)); }); });
(void)({ const Value t278707 = p2_112289; ({ const Value t278708[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1722), Value(0.03)}; invoke(t278707, NM(196), SITE(185011), t278708, uint32_t(7)); }); });
(void)({ const Value t278709 = p2_112289; ({ const Value t278710[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_112281, Value(2.3), 1) ? TX(17552) : TX(4138)), Value(0.0)}; invoke(t278709, NM(143), SITE(185012), t278710, uint32_t(5)); }); });
(void)({ const Value t278711 = p2_112289; ({ const Value t278712[] = {TX(17652), Value(0.0), TX(5275), Value(0.03)}; invoke(t278711, NM(248), SITE(185013), t278712, uint32_t(4)); }); });
return undefined;
}
// function 175871
Value w21263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112342 = c.fn->held_()[0];  Value p2_112351 = c[0]; 
(void)({ const Value t278882 = p2_112351; ({ const Value t278883[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1824), G.INK21_5868, Value(0.012)}; invoke(t278882, NM(158), SITE(185064), t278883, uint32_t(7)); }); });
(void)({ const Value t278884 = p2_112351; ({ const Value t278885[] = {Value((less(t_112342, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16609), Value(0.0)}; invoke(t278884, NM(158), SITE(185065), t278885, uint32_t(6)); }); });
for (Walk t278886(listed({Value((-0.055)), Value(0.055)})); t278886.next();) { Value a2_112352 = t278886.now();
(void)({ const Value t278887 = p2_112351; ({ const Value t278888[] = {a2_112352, Value(0.018), Value(0.018), TX(1796)}; invoke(t278887, NM(143), SITE(185066), t278888, uint32_t(4)); }); });
}
return undefined;
}
// sleeve 176185
Value w21316(const Call& c) { (void)c;     Value p_112490 = c[0]; Value q2_112491 = c[1]; Value c2_112492 = c[2]; Value w_112493 = c[3]; 
return ({ const Value t279262 = p_112490; ({ const Value t279263[] = {q2_112491, c2_112492, w_112493}; invoke(t279262, NM(285), SITE(185311), t279263, uint32_t(3)); }); });
}
// table9 176590
Value w21351(const Call& c) { (void)c;     Value p_112672 = c[0]; Value a2_112673 = c[1]; Value w_112674 = c[2]; Value t279544 = c[3]; if (t279544.undef()) t279544 = Value(0.74); Value y_112675 = t279544; Value t279545 = c[4]; if (t279545.undef()) t279545 = TX(17515); Value c2_112676 = t279545; 
(void)({ const Value t279546 = p_112672; ({ const Value t279547[] = {a2_112673, Value((num(y_112675) - 0.05)), w_112674, Value(0.05), ({ const Value t279548 = p_112672; ({ const Value t279549[] = {Value(0.0), Value((num(y_112675) - 0.05)), Value(0.0), y_112675, listed({Value(0.0), TX(17379)}), listed({Value(1.0), TX(17377)})}; invoke(t279548, NM(266), SITE(185430), t279549, uint32_t(6)); }); })}; invoke(t279546, NM(158), SITE(185431), t279547, uint32_t(5)); }); });
for (Walk t279550(listed({Value(0.06), Value((num(w_112674) - 0.13))})); t279550.next();) { Value x_112677 = t279550.now();
(void)({ const Value t279551 = p_112672; ({ const Value t279552[] = {add(a2_112673, x_112677), Value(0.0), Value(0.07), Value((num(y_112675) - 0.05)), c2_112676}; invoke(t279551, NM(158), SITE(185432), t279552, uint32_t(5)); }); });
}
return undefined;
}
// over 176706
Value w21371(const Call& c) { (void)c;     Value p_112739 = c[0]; 
(void)({ const Value t279749 = p_112739; ({ const Value t279750[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4547), Value(0.02)}; invoke(t279749, NM(204), SITE(185528), t279750, uint32_t(3)); }); });
(void)({ const Value t279751 = p_112739; ({ const Value t279752[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1723)}; invoke(t279751, NM(254), SITE(185529), t279752, uint32_t(2)); }); });
(void)({ const Value t279753 = p_112739; ({ const Value t279754[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279753, NM(240), SITE(185530), t279754, uint32_t(5)); }); });
return undefined;
}
// live 176788
Value w21384(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112773 = c.fn->held_()[0];  Value p_112777 = c[0]; Value t_112778 = c[1]; Value q2_112779 = c[2]; 
if (truthy(({ const Value t279839 = q2_112779; ({ const Value t279840[] = {TX(2526)}; invoke(t279839, NM(58), SITE(185595), t279840, uint32_t(1)); }); }))) {
(void)({ const Value t279841 = q2_112779; ({ const Value t279842[] = {p_112777, t_112778, TX(2526), Value(1.2), made(SHAPE(578), {TX(69)})}; invoke(t279841, NM(2055), SITE(185596), t279842, uint32_t(5)); }); });
}
(void)({ const Value t279843 = q2_112779; ({ const Value t279844[] = {p_112777, t_112778, TX(2528), Value(3.55), made(SHAPE(1082), {TX(4760), Value(1.0)})}; invoke(t279843, NM(2055), SITE(185597), t279844, uint32_t(5)); }); });
if (truthy(get(o_112773, NM(1072), SITE(185598)))) {
{
(void)({ const Value t279845 = o_112773; ({ const Value t279846[] = {p_112777, t_112778, q2_112779}; invoke(t279845, NM(1072), SITE(185599), t279846, uint32_t(3)); }); });
}
}
(void)({ const Value t279847[] = {p_112777, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5939, undefined, t279847, uint32_t(5)); });
(void)({ const Value t279848[] = {p_112777, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5939, undefined, t279848, uint32_t(5)); });
if (truthy(get(o_112773, NM(942), SITE(185600)))) {
(void)({ const Value t279849 = o_112773; ({ const Value t279850[] = {p_112777, t_112778, q2_112779}; invoke(t279849, NM(942), SITE(185601), t279850, uint32_t(3)); }); });
}
return undefined;
}
// mick 177085
Value w21439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280267[] = {Value(false)}; call(G.SHED_5955, undefined, t280267, uint32_t(1)); });
}
// village 177321
Value w21481(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17980), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17981), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17982), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w21482, "back", 3, {}, 2)), Value(function(w21483, "live", 3, {}, 2))});
}
// bertnear 178132
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113439 = c[0]; 
return ({ const Value t281753[] = {Value(2.05), Value(0.0), Value(function(w21628, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4470), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17977), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w21629, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281753, uint32_t(4)); });
}
// lands 179125
Value w21811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_113914 = get(G.Runs_5336, NM(577), SITE(187535));
if (truthy(r_113914)) {
(void)({ const Value t283192[] = {get(r_113914, NM(1046), SITE(187536)), get(r_113914, NM(79), SITE(187537))}; call(G.useLands_5232, undefined, t283192, uint32_t(2)); });
}
return undefined;
}
// function 179257
Value w21829(const Call& c) { (void)c;   const Value f3_113941 = c.fn->held_()[0];  Value k_113944 = c[0]; 
return Value((equal(element(get(get(f3_113941, NM(248), SITE(187826)), NM(265), SITE(187827)), k_113944), Value(true)) || less(element(get(get(f3_113941, NM(248), SITE(187828)), NM(265), SITE(187829)), k_113944), Value(0.08), 1)));
}
// function 179523
Value w21890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114083 = c[0]; 
return ({ const Value t283987 = self; ({ const Value t283988[] = {c2_114083}; invoke(t283987, NM(1417), SITE(188437), t283988, uint32_t(1)); }); });
}
// handTo 180696
Value w22076(const Call& c) { Globals& G = *now_; (void)c;     Value to2_114438 = c[0]; Value e_114439 = c[1]; 
(void)(G.passing_6103 = true);
(void)({ const Value t285318 = to2_114438; ({ const Value t285319[] = {({ const Value t285320[] = {TX(4876), made(SHAPE(2977), {get(e_114439, NM(2425), SITE(189688)), get(e_114439, NM(2420), SITE(189689)), get(e_114439, NM(2421), SITE(189690)), get(e_114439, NM(2520), SITE(189691)), Value(true)})}; construct(global(NM(2524), SITE(189692)), t285320, uint32_t(2)); })}; invoke(t285318, NM(2526), SITE(189693), t285319, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
return undefined;
}
// function 181002
Value w22112(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285537[] = {Value(true)}; call(G.horn2_6158, undefined, t285537, uint32_t(1)); });
}
// function 181233
Value w22162(const Call& c) { Globals& G = *now_; (void)c;     Value b_114503 = c[0]; Value i_114504 = c[1]; 
return ({ const Value t285736[] = {b_114503, Value(function(w22163, "", 0, {i_114504}, 2)), Value(function(w22164, "", 0, {}, 2))}; call(G.press2_6102, undefined, t285736, uint32_t(3)); });
}
// muchKey 181331
Value w22183(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(348), SITE(190240)), TX(2859)) ? TX(18713) : (equal(get(G.S36_6039, NM(348), SITE(190239)), TX(39)) ? TX(18714) : TX(2)));
}
// newDriver 182425
Value w22434(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6380();
(void)({ const Value t287148 = G.drivers_4780; ({ const Value t287149[] = {TX(2)}; invoke(t287148, NM(241), SITE(191354), t287149, uint32_t(1)); }); });
(void)({ const Value t287150 = G.store4_4778; ({ const Value t287151[] = {TX(19179), Value(1.0)}; invoke(t287150, NM(200), SITE(191355), t287151, uint32_t(2)); }); });
(void)({ const Value t287152 = global(NM(2651), SITE(191356)); invoke(t287152, NM(4170), SITE(191357), nullptr, uint32_t(0)); });
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w36, "townfolk.js:25 function"},
{(const void*)w63, "flow.js:11 function"},
{(const void*)w112, "mould.js:24 function"},
{(const void*)w143, "germanykit.js:8 shift"},
{(const void*)f247, "germanystation.js:117 lit7"},
{(const void*)f257, "alpsview.js:27 r"},
{(const void*)f318, "road.js:10 safe"},
{(const void*)w365, "road.js:142 function"},
{(const void*)f446, "road.js:190 put7"},
{(const void*)f465, "road.js:216 each4"},
{(const void*)f506, "loads.js:58 sh3"},
{(const void*)w515, "carlines.js:78 function"},
{(const void*)w528, "carforms.js:393 function"},
{(const void*)f556, "carpipes.js:34 tip"},
{(const void*)f641, "carart.js:1367 coatOf2"},
{(const void*)f660, "carart.js:1416 rimOf2"},
{(const void*)f738, "roadkit.js:71 boardAt"},
{(const void*)w802, "figure.js:205 pouch"},
{(const void*)w850, "figure.js:212 hammer"},
{(const void*)f998, "roadyard.js:43 set8"},
{(const void*)f1003, "stationroom.js:14 near13"},
{(const void*)f1080, "roadstop.js:45 go4"}, {(const void*)w1080, "roadstop.js:45 go4"},
{(const void*)f1109, "restplace.js:37 r"}, {(const void*)w1109, "restplace.js:37 r"},
{(const void*)w1192, "stationlocal.js:70 function"},
{(const void*)w1220, "stationlocal.js:90 when"},
{(const void*)w1317, "stationlocal.js:149 function"},
{(const void*)g1323, "stationlocal.js:151 function"}, {(const void*)w1323, "stationlocal.js:151 function"},
{(const void*)w1341, "stationlocal.js:163 function"},
{(const void*)g1346, "stationlocal.js:168 function"}, {(const void*)w1346, "stationlocal.js:168 function"},
{(const void*)w1374, "stationwild.js:19 function"},
{(const void*)w1445, "stationwild.js:54 function"},
{(const void*)w1570, "stationrest.js:71 function"},
{(const void*)w1793, "cloudpaint.js:30 function"},
{(const void*)f1806, "leaf.js:8 clean"},
{(const void*)f2220, "roadview.js:527 red"}, {(const void*)w2220, "roadview.js:527 red"},
{(const void*)w2250, "roadview.js:593 tone"},
{(const void*)w2292, "roadview.js:687 function"},
{(const void*)f2359, "roadview.js:824 at15"},
{(const void*)f2384, "roadview.js:205 fade"},
{(const void*)w2391, "roadview.js:215 keep"},
{(const void*)f2404, "roadview.js:223 coastOf"},
{(const void*)f2492, "roadview.js:872 feet4"},
{(const void*)w2505, "roadview.js:886 function"},
{(const void*)w2653, "nevadaland.js:129 function"},
{(const void*)w2780, "africaview.js:88 function"},
{(const void*)f3002, "africaplaces.js:62 either3"},
{(const void*)w3089, "floridaview.js:342 function"},
{(const void*)f3095, "floridaplaces.js:48 sloughs"},
{(const void*)f3340, "mooncity.js:199 lining"},
{(const void*)w3416, "moonlockview.js:42 function"},
{(const void*)f3444, "moonlockview.js:108 stands"},
{(const void*)f3462, "moonrest.js:19 frame5"},
{(const void*)f3473, "dreamview.js:29 over15"}, {(const void*)w3473, "dreamview.js:29 over15"},
{(const void*)w3507, "dreamview.js:131 function"},
{(const void*)f3532, "japankit.js:141 lo"},
{(const void*)w3610, "japantokyo.js:135 function"},
{(const void*)w3613, "japantokyo.js:135 function"},
{(const void*)f3664, "japantokyo.js:206 poles"},
{(const void*)f3666, "japantokyo.js:206 r"},
{(const void*)w3723, "japansights.js:39 function"},
{(const void*)f3729, "japansights.js:50 lanterngate"}, {(const void*)w3729, "japansights.js:50 lanterngate"},
{(const void*)f3753, "japansights.js:89 ledwall"}, {(const void*)w3753, "japansights.js:89 ledwall"},
{(const void*)f3775, "japanroad.js:21 nearwall"},
{(const void*)f3810, "coarse.js:44 towers2"},
{(const void*)f3820, "coarse.js:52 W9"},
{(const void*)w3961, "earth.js:82 function"},
{(const void*)f4055, "portal.js:21 arch"},
{(const void*)f4103, "borewall.js:52 mid5"},
{(const void*)f4113, "fans.js:31 css12"},
{(const void*)f4129, "fans.js:66 sheetOf"},
{(const void*)f4271, "form3.js:50 depth"},
{(const void*)w4364, "form3.js:136 function"},
{(const void*)w4450, "houses.js:47 function"},
{(const void*)w4525, "meet.js:43 function"},
{(const void*)f4590, "lines.js:17 pt"},
{(const void*)f4629, "cliffs.js:15 X"},
{(const void*)f4669, "skin.js:15 split3"},
{(const void*)w4736, "solid.js:23 function"},
{(const void*)f4751, "solid.js:42 top3"},
{(const void*)w4757, "solid.js:47 function"},
{(const void*)w4782, "solid.js:66 function"},
{(const void*)w4822, "solid.js:78 function"},
{(const void*)w4891, "solid.js:150 function"},
{(const void*)w4989, "rows.js:11 function"},
{(const void*)w5030, "rear.js:52 function"},
{(const void*)f5067, "scene.js:213 person4"}, {(const void*)w5067, "scene.js:213 person4"},
{(const void*)w5227, "builder.js:16 function"},
{(const void*)w5298, "story.js:568 function"},
{(const void*)f5468, "career.js:739 drawThem"},
{(const void*)w5519, "career.js:886 build"},
{(const void*)w5639, "shoprudy.js:40 function"},
{(const void*)f5676, "shopmarta.js:26 onStand"},
{(const void*)w5765, "shopollie.js:94 function"},
{(const void*)f5802, "shopdrive.js:34 at15"},
{(const void*)w5892, "shophome.js:69 function"},
{(const void*)w6000, "shopshed.js:219 function"},
{(const void*)w6126, "shopacts.js:23 function"},
{(const void*)f6161, "shopacts.js:71 drop2"},
{(const void*)w6259, "shopdeal.js:84 function"},
{(const void*)f6328, "shopfilm.js:50 filmsFor"},
{(const void*)f6380, "main.js:77 keepWear"}, {(const void*)w6380, "main.js:77 keepWear"},
{(const void*)f6680, "dials2.js:6 drums"},
{(const void*)w6710, "dials2.js:60 back"},
{(const void*)w6800, "dials2.js:309 back"},
{(const void*)w6855, "dials2.js:427 function"},
{(const void*)w6972, "dials.js:175 back"},
{(const void*)w7034, "dials.js:335 back"},
{(const void*)w7082, "dials.js:410 back"},
{(const void*)w7092, "dials.js:419 function"},
{(const void*)w7104, "dials.js:427 pos"},
{(const void*)w7105, "dials.js:428 live"},
{(const void*)w7131, "dials.js:459 live"},
{(const void*)w7168, "dials.js:579 function"},
{(const void*)w7202, "clocks.js:27 S"},
{(const void*)w7212, "clocks.js:47 function"},
{(const void*)w7286, "clocks.js:264 function"},
{(const void*)w7407, "roadshape.js:56 taper"},
{(const void*)w7461, "peoples.js:19 th"},
{(const void*)w7535, "leafwork.js:51 workOf"},
{(const void*)w7578, "form.js:54 partOf"},
{(const void*)w7584, "water.js:46 cell"},
{(const void*)w7667, "germanchurches.js:7 clock"},
{(const void*)w7766, "pumproofs.js:24 florida"},
{(const void*)w7779, "pumproofs.js:39 function"},
{(const void*)w7789, "pumproofs.js:40 function"},
{(const void*)w7825, "germanystation.js:47 function"},
{(const void*)w7993, "germanysights.js:33 function"},
{(const void*)w8031, "germanysights.js:106 paddle"},
{(const void*)f8059, "germanysights.js:161 merlons"},
{(const void*)w8127, "germanyland.js:111 shade"},
{(const void*)w8179, "germanylittles.js:5 function"},
{(const void*)f8227, "germanylittles.js:91 pt"},
{(const void*)w8348, "bodylight.js:5 soft2"},
{(const void*)w8384, "paint.js:108 darkRed"},
{(const void*)w8439, "carart.js:1333 tailAt"},
{(const void*)w8525, "roadhorn.js:61 flash"},
{(const void*)w8541, "roadkit.js:31 policeAt"},
{(const void*)w8555, "roadfast.js:24 car"},
{(const void*)w8808, "traffic.js:134 want"},
{(const void*)w8837, "figure.js:14 pocket"},
{(const void*)w8873, "figure.js:51 under"},
{(const void*)w8885, "figure.js:63 trumpet"},
{(const void*)w8902, "figure.js:80 tug"},
{(const void*)w8938, "figure.js:116 shiver"},
{(const void*)w8983, "fauna.js:119 function"},
{(const void*)w9018, "roadbeasts.js:61 own3"},
{(const void*)w9191, "roadstop.js:92 roofTop"},
{(const void*)w9256, "restplace.js:73 lid"},
{(const void*)w9296, "stationwild.js:7 ride3"},
{(const void*)g9364, "stationplays.js:104 function"}, {(const void*)w9364, "stationplays.js:104 function"},
{(const void*)w9521, "stationlife.js:160 function"},
{(const void*)w9623, "stationlife.js:263 case"},
{(const void*)w9722, "shopwrecks.js:1 hung"},
{(const void*)w9760, "shopthings.js:1 extinguisher"},
{(const void*)w9794, "roadage.js:42 times"},
{(const void*)w9823, "roadage.js:74 function"},
{(const void*)f9840, "roadage.js:90 near13"}, {(const void*)w9840, "roadage.js:90 near13"},
{(const void*)w9850, "roadage.js:97 function"},
{(const void*)w9871, "roadage.js:134 h4"},
{(const void*)w9882, "roadage.js:150 function"},
{(const void*)w9910, "cloudpaint.js:10 function"},
{(const void*)w10007, "weather.js:52 seeing"},
{(const void*)w10084, "wild.js:57 seat"},
{(const void*)w10144, "wild.js:150 foot8"},
{(const void*)w10259, "shopthings.js:92 hoist"},
{(const void*)w10260, "shopthings.js:93 chain"},
{(const void*)w10361, "shopwrecks.js:107 plan"},
{(const void*)w10593, "alpssights.js:80 function"},
{(const void*)w10594, "alpssights.js:82 function"},
{(const void*)w10609, "alpssights.js:105 paddle"},
{(const void*)w10685, "alpsland.js:25 function"},
{(const void*)w10696, "alpsland.js:37 has"},
{(const void*)w10722, "alpsregions.js:5 autumn"},
{(const void*)w10754, "alpslittles.js:11 board3"},
{(const void*)w10818, "alps.js:65 function"},
{(const void*)w10894, "nevadaview.js:176 ghosttown"},
{(const void*)w10910, "nevadaview.js:219 function"},
{(const void*)w10932, "nevadaview.js:255 sleeper"},
{(const void*)w10968, "nevadaview.js:288 photo"},
{(const void*)w11051, "nevadaland.js:143 palmRow"},
{(const void*)w11097, "nevadacanyon.js:10 ridge3"},
{(const void*)w11126, "nevadasights.js:7 function"},
{(const void*)w11170, "nevadasights.js:55 function"},
{(const void*)w11181, "nevadasights.js:66 volcano"},
{(const void*)w11240, "nevadasights.js:135 smelter"},
{(const void*)w11265, "nevadasights.js:161 function"},
{(const void*)w11283, "nevadalittles.js:19 lying2"},
{(const void*)w11427, "nevadacity.js:8 cars3"},
{(const void*)w11449, "nevadacity.js:51 function"},
{(const void*)w11473, "nevadacity.js:105 mulecorral"},
{(const void*)w11606, "africalittles.js:37 impala"},
{(const void*)w11632, "africalittles.js:52 meerkats"},
{(const void*)w11663, "africalittles.js:77 charcoal"},
{(const void*)w11727, "africaview.js:43 farm"},
{(const void*)w11740, "africaview.js:55 function"},
{(const void*)w11768, "africaview.js:79 function"},
{(const void*)w11881, "africamarket.js:77 r"},
{(const void*)w12009, "asiaview.js:296 cranes"},
{(const void*)w12017, "asiaview.js:307 function"},
{(const void*)w12062, "asiaview.js:414 function"},
{(const void*)w12107, "asiaplaces.js:164 function"},
{(const void*)w12115, "asiaplaces.js:172 posthall"},
{(const void*)w12264, "africaplaces.js:172 function"},
{(const void*)w12308, "africaplaces.js:231 blanketriders"},
{(const void*)w12311, "africaplaces.js:233 function"},
{(const void*)w12314, "africa.js:7 green2"},
{(const void*)w12331, "africa.js:22 hills2"},
{(const void*)w12352, "africa.js:75 species"},
{(const void*)w12369, "africa.js:137 species"},
{(const void*)w12561, "floridaview.js:149 function"},
{(const void*)w12579, "floridaview.js:174 reeflight"},
{(const void*)w12682, "floridaview.js:293 roosters"},
{(const void*)w12764, "floridaplaces.js:174 function"},
{(const void*)w12807, "floridaplaces.js:213 spongeboats"},
{(const void*)w12826, "floridaplaces.js:235 bigdish"},
{(const void*)w12848, "floridaplaces.js:256 canoes"},
{(const void*)w12875, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12889, "floridacity.js:8 isCity"},
{(const void*)w13037, "moonstamp.js:21 round"},
{(const void*)w13063, "moonstamp.js:68 hang"},
{(const void*)w13081, "moontown.js:13 css4"},
{(const void*)w13083, "moontown.js:13 function"},
{(const void*)w13096, "moontown.js:40 market"},
{(const void*)w13116, "moontown.js:59 hoop"},
{(const void*)w13174, "mooncity.js:5 hx5"},
{(const void*)w13187, "mooncity.js:15 roof"},
{(const void*)w13270, "moonlockview.js:23 port"},
{(const void*)w13307, "moonsights.js:5 standing"},
{(const void*)f13309, "moonsights.js:9 r"},
{(const void*)w13321, "moonsights.js:34 function"},
{(const void*)w13339, "moonstation.js:18 open"},
{(const void*)w13372, "dreamview.js:9 either2"},
{(const void*)w13413, "dreamview.js:126 rocketgarden"},
{(const void*)w13457, "japankit.js:7 dayOf2"},
{(const void*)w13461, "japankit.js:10 function"},
{(const void*)w13493, "japankit.js:50 plate4"},
{(const void*)w13568, "japantokyo.js:35 nightly"},
{(const void*)w13645, "japanplaces.js:33 function"},
{(const void*)w13881, "japan.js:4 white"},
{(const void*)w13884, "japan.js:5 f3"},
{(const void*)w13917, "japan.js:86 species"},
{(const void*)w13927, "track.js:9 reset"},
{(const void*)w13984, "stamps.js:55 function"},
{(const void*)w14094, "roofs.js:107 tube"},
{(const void*)w14280, "sites.js:144 function"},
{(const void*)w14320, "sites.js:228 function"},
{(const void*)f14413, "close.js:28 add10"},
{(const void*)w14669, "moon.js:221 function"},
{(const void*)w14671, "moon.js:221 function"},
{(const void*)w14732, "form3.js:170 apartX"},
{(const void*)w14847, "scene.js:20 function"},
{(const void*)f14949, "scene.js:184 at15"}, {(const void*)w14949, "scene.js:184 at15"},
{(const void*)f14984, "scene.js:208 W9"},
{(const void*)w15070, "scene.js:285 function"},
{(const void*)w15196, "sky.js:9 constructor"},
{(const void*)w15318, "traffic.js:100 back"},
{(const void*)w15333, "traffic.js:131 over"},
{(const void*)w15354, "traffic.js:176 back"},
{(const void*)w15366, "traffic.js:196 nose"},
{(const void*)w15375, "traffic.js:222 nose"},
{(const void*)w15481, "traffic.js:413 first"},
{(const void*)w15591, "traffic.js:606 back"},
{(const void*)w15596, "traffic.js:610 nose"},
{(const void*)w15789, "young.js:254 bonnet"},
{(const void*)w15827, "young.js:604 rear"},
{(const void*)w15959, "icons.js:307 draw"},
{(const void*)f15977, "icons.js:496 X"},
{(const void*)w16071, "cars2.js:137 draw"},
{(const void*)w16088, "cars2.js:260 draw"},
{(const void*)w16187, "hoods.js:87 draw"},
{(const void*)w16217, "out.js:6 function"},
{(const void*)w16246, "out.js:31 function"},
{(const void*)w16263, "out.js:59 blown"},
{(const void*)w16334, "rules.js:41 stopsFor"},
{(const void*)w16396, "moonview.js:70 at"},
{(const void*)f16406, "moonview.js:89 quad2"},
{(const void*)w16557, "view.js:33 settle"},
{(const void*)w16581, "view.js:75 function"},
{(const void*)w16697, "young.js:9 door"},
{(const void*)w16829, "cab.js:74 function"},
{(const void*)w16892, "scene.js:136 thumb"},
{(const void*)w16982, "scene.js:438 writes"},
{(const void*)f17010, "scene.js:596 X"},
{(const void*)w17041, "scene.js:654 truck"},
{(const void*)w17065, "crash.js:33 function"},
{(const void*)w17106, "ride.js:16 waits"},
{(const void*)w17252, "garage.js:41 function"},
{(const void*)w17282, "garage.js:82 labels"},
{(const void*)w17366, "crowd.js:241 function"},
{(const void*)w17462, "surroundlife.js:61 function"},
{(const void*)w17489, "surroundlife.js:90 function"},
{(const void*)w17648, "surround.js:47 function"},
{(const void*)w17682, "surround.js:82 function"},
{(const void*)w17689, "surround.js:90 function"},
{(const void*)w17753, "surround.js:160 function"},
{(const void*)w17759, "surround.js:161 function"},
{(const void*)w17803, "surround.js:216 far7"},
{(const void*)w17811, "surround.js:222 function"},
{(const void*)w17899, "station.js:112 C6"},
{(const void*)w18247, "venue.js:119 function"},
{(const void*)f18294, "venue.js:166 yo"},
{(const void*)f18325, "roaddock.js:49 eye4"},
{(const void*)w18332, "roadaid.js:13 air"},
{(const void*)w18349, "roadfeel.js:11 say6"},
{(const void*)w18352, "tour.js:17 function"},
{(const void*)w18481, "tour.js:257 function"},
{(const void*)w18691, "story.js:140 tease"},
{(const void*)w18703, "story.js:163 log"},
{(const void*)w18712, "story.js:184 tease"},
{(const void*)w19314, "career.js:815 oneIn"},
{(const void*)w19390, "career.js:1001 function"},
{(const void*)w19420, "career.js:1011 function"},
{(const void*)w19512, "careerrun.js:18 function"},
{(const void*)w19521, "careerrun.js:36 function"},
{(const void*)w19627, "shopcar.js:6 set"},
{(const void*)w19674, "shopmarta.js:48 lifting"},
{(const void*)w19908, "shophome.js:1 extras"},
{(const void*)w19913, "shophome.js:1 idle"},
{(const void*)w20093, "shophome.js:137 at"},
{(const void*)w20116, "shophome.js:148 function"},
{(const void*)w20181, "shopshed.js:94 function"},
{(const void*)w20197, "shopshed.js:109 view"},
{(const void*)w20213, "shopshed.js:115 play"},
{(const void*)w20232, "shopshed.js:178 backseat"},
{(const void*)w20240, "shopshed.js:213 function"},
{(const void*)w20502, "shop.js:30 function"},
{(const void*)f20553, "shop.js:83 layer"},
{(const void*)f20555, "shop.js:84 low9"},
{(const void*)w20621, "shopview.js:33 job"},
{(const void*)w20624, "shopview.js:35 function"},
{(const void*)w20867, "firstevening.js:32 hand3"},
{(const void*)w20905, "firstevening.js:99 wall"},
{(const void*)w21095, "weekcard.js:32 night10"},
{(const void*)w21130, "weekcard.js:84 function"},
{(const void*)w21186, "weekcard.js:124 phood"},
{(const void*)w21232, "weekcard.js:151 function"},
{(const void*)w21243, "weekcard.js:160 function"},
{(const void*)w21263, "weekcard.js:175 function"},
{(const void*)w21316, "storynear.js:23 sleeve"},
{(const void*)w21351, "storyart.js:42 table9"},
{(const void*)w21371, "storyart.js:63 over"},
{(const void*)w21384, "storyart.js:76 live"},
{(const void*)w21439, "storyart.js:105 mick"},
{(const void*)w21481, "storyart.js:127 village"},
{(const void*)w21627, "storyart.js:198 bertnear"},
{(const void*)w21811, "careerview.js:77 lands"},
{(const void*)w21829, "careerview.js:107 function"},
{(const void*)w21890, "careerview.js:182 function"},
{(const void*)w22076, "main.js:227 handTo"},
{(const void*)w22112, "main.js:270 function"},
{(const void*)w22162, "main.js:301 function"},
{(const void*)w22183, "main.js:313 muchKey"},
{(const void*)w22434, "main.js:529 newDriver"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
