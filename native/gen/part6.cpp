#include "game.hpp"
// function 13542
Value w123(const Call& c) { (void)c;     Value v_9468 = c[0]; 
return add(v_9468, Value(((255.0 - num(v_9468)) * 0.28)));
}
// podend 15648
Value f144(Value P15_9605) { Globals& G = *now_; 
Value d_9606 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9605, d_9606, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9605; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9605; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9605; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// function 25248
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10794 = c.fn->held_()[0];  Value c2_11172 = c[0]; 
return ({ const Value t5706[] = {c2_11172, get(P15_10794, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// function 37792
Value w390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11349 = c.fn->held_()[0]; const Value add11_11364 = c.fn->held_()[1];  Value t_11365 = c[0]; Value q2_11366 = c[1]; 
if ((less(t_11365, Value(1.0), 3) && (equal(q2_11366, TX(496)) || less(element(({ const Value t5882[] = {q2_11366}; call(G.colourOf_1008, undefined, t5882, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t5883 = soft9_11349; ({ const Value t5884[] = {self}; invoke(t5883, NM(307), SITE(3563), t5884, uint32_t(1)); }); });
}
(void)({ const Value t5885 = add11_11364; ({ const Value t5886[] = {self, t_11365, q2_11366}; invoke(t5885, NM(467), SITE(3564), t5886, uint32_t(3)); }); });
return undefined;
}
// puff 38033
Value f417(Value c2_11510, Value x_11511, Value y_11512, double r4_11513, Value col_11514, Value a2_11515, Value n3_11516) { Globals& G = *now_; if (missing(n3_11516)) n3_11516 = Value(0.0); 
if (truthy(G.list3_1021)) {
{
if (less(a2_11515, Value(0.004), 1)) {
(void)({ const Value t6071[] = {c2_11510, x_11511, y_11512, Value(r4_11513), col_11514, a2_11515, n3_11516}; call(G.ball_1025, undefined, t6071, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11515, Value(0.004), 1) || !(r4_11513 > 0.2))) {
return undefined;
}
const Value t6074 = listOf(({ const Value t6072 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6073[] = {Value(function(w418, "", 1, {col_11514}, 2))}; invoke(t6072, NM(16), SITE(3660), t6073, uint32_t(1)); }); })); Value p_11517 = element(t6074, 0.0); Value q2_11518 = element(t6074, 1.0); Value s2_11519 = element(t6074, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11513 < 1.6))) {
{
(void)({ const Value t6077 = glue({TX(218), p_11517, TX(1), q2_11518, TX(1), s2_11519, TX(1), ({ const Value t6075 = Value((num(a2_11515) * 0.8)); ({ const Value t6076[] = {Value(3.0)}; invoke(t6075, NM(437), SITE(3661), t6076, uint32_t(1)); }); }), TX(22)}); set(c2_11510, NM(27), t6077, SITE(3662)); t6077; });
(void)({ const Value t6078 = c2_11510; invoke(t6078, NM(119), SITE(3663), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = c2_11510; ({ const Value t6080[] = {x_11511, y_11512, Value(r4_11513), Value(0.0), Value((M_PI * 2.0))}; invoke(t6079, NM(275), SITE(3664), t6080, uint32_t(5)); }); });
(void)({ const Value t6081 = c2_11510; invoke(t6081, NM(204), SITE(3665), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11520 = ({ double t6084 = ({ double t6083 = ({ double t6082 = double(int32_t(u32(num(p_11517)) << (u32(18.0) & 31))); double(i32(t6082) | i32(double(int32_t(u32(num(q2_11518)) << (u32(10.0) & 31))))); }); double(i32(t6083) | i32(double(int32_t(u32(num(s2_11519)) << (u32(2.0) & 31))))); }); double(i32(t6084) | i32(Jmod((Jmod(num(n3_11516), 3.0) + 3.0), 3.0))); });
Value cv_11521 = ({ const Value t6085 = G.kept7_1017; ({ const Value t6086[] = {Value(k_11520)}; invoke(t6085, NM(75), SITE(3666), t6086, uint32_t(1)); }); });
if (({ Value t6087 = cv_11521; equal(t6087, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1017, NM(111), SITE(3667)), Value(72.0), 1)) {
(void)({ const Value t6088 = G.kept7_1017; invoke(t6088, NM(478), SITE(3668), nullptr, uint32_t(0)); });
}
(void)({ const Value t6089 = G.kept7_1017; ({ const Value t6090[] = {Value(k_11520), (cv_11521 = ({ const Value t6091[] = {p_11517, q2_11518, s2_11519, Value(Jmod((Jmod(num(n3_11516), 3.0) + 3.0), 3.0))}; call(G.make3_1020, undefined, t6091, uint32_t(4)); }))}; invoke(t6089, NM(76), SITE(3669), t6090, uint32_t(2)); }); });
}
}
if (!truthy(cv_11521)) {
return undefined;
}
Value al_11522 = get(c2_11510, NM(30), SITE(3670)); double R6_11523 = (r4_11513 * 1.25);
(void)({ const double t6092 = (num(al_11522) * Jmin(1.0, (num(a2_11515) * 1.5))); set(c2_11510, NM(30), Value(t6092), SITE(3671)); t6092; });
(void)({ const Value t6093 = c2_11510; ({ const Value t6094[] = {cv_11521, Value((num(x_11511) - R6_11523)), Value((num(y_11512) - R6_11523)), Value((R6_11523 * 2.0)), Value((R6_11523 * 2.0))}; invoke(t6093, NM(47), SITE(3672), t6094, uint32_t(5)); }); });
(void)({ const Value t6095 = al_11522; set(c2_11510, NM(30), t6095, SITE(3673)); t6095; });
return undefined;
}
// text 38332
Value w450(const Call& c) { (void)c;   const double m3_11533 = num(c.fn->held_()[0]); const Value c2_11528 = c.fn->held_()[1]; const Value K2_11525 = c.fn->held_()[2]; const Value css12_11529 = c.fn->held_()[3]; const Value mixc18_11530 = c.fn->held_()[4]; const Value L5_11531 = c.fn->held_()[5]; const Value X_11539 = c.fn->held_()[6]; const Value Y_11540 = c.fn->held_()[7]; const Value x_11535 = c.fn->held_()[8]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11534 = c.fn->held_()[10]; const double y_11536 = num(c.fn->held_()[11]);  Value t_11739 = c[0]; Value a2_11740 = c[1]; Value b_11741 = c[2]; Value size2_11742 = c[3]; Value t6453 = c[4]; if (t6453.undef()) t6453 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_11743 = t6453; Value t6454 = c[5]; if (t6454.undef()) t6454 = TX(11); Value align_11744 = t6454; Value t6455 = c[6]; if (t6455.undef()) t6455 = Value(1.0); Value al_11745 = t6455; 
double px3_11746 = (num(size2_11742) * m3_11533);
if ((px3_11746 < 5.0)) {
return undefined;
}
(void)({ const Value t6456 = c2_11528; invoke(t6456, NM(35), SITE(3853), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = ({ const Value t6457 = K2_11525; ({ const Value t6458[] = {Value(px3_11746), Value(700.0)}; invoke(t6457, NM(514), SITE(3854), t6458, uint32_t(2)); }); }); set(c2_11528, NM(26), t6459, SITE(3855)); t6459; });
(void)({ const Value t6460 = align_11744; set(c2_11528, NM(31), t6460, SITE(3856)); t6460; });
(void)({ const Value t6463 = ({ const Value t6461[] = {({ const Value t6462[] = {q2_11743, get(L5_11531, NM(104), SITE(3857)), Value((0.25 * num(get(L5_11531, NM(65), SITE(3858)))))}; call(mixc18_11530, undefined, t6462, uint32_t(3)); }), al_11745}; call(css12_11529, undefined, t6461, uint32_t(2)); }); set(c2_11528, NM(27), t6463, SITE(3859)); t6463; });
(void)({ const Value t6464 = c2_11528; ({ const Value t6465[] = {t_11739, f420(a2_11740, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11741, y_11536, m3_11533))}; invoke(t6464, NM(33), SITE(3860), t6465, uint32_t(3)); }); });
(void)({ const Value t6466 = c2_11528; invoke(t6466, NM(40), SITE(3861), nullptr, uint32_t(0)); });
return undefined;
}
// function 39122
Value w471(const Call& c) { (void)c;   const Value sun_11977 = c.fn->held_()[0]; const Value lo_11978 = c.fn->held_()[1]; const Value hi_11979 = c.fn->held_()[2];  Value g_11980 = c[0]; 
return Value(((equal(element(g_11980, 5.0), sun_11977) && less(element(g_11980, 4.0), lo_11978, 1)) && less(element(g_11980, 4.0), hi_11979, 2)));
}
// off3 39163
double f476(double i_12064, Value T6_12060, Value PX_12021, Value box11_12023, double pad3_12040, Value right3_12024) { 
const Value t7159 = listOf(element(T6_12060, i_12064)); Value X_12065 = element(t7159, 0.0); Value n3_12066 = element(t7159, 1.0); Value q2_12067 = element(t7159, 2.0); Value a2_12068 = ({ const Value t7160[] = {X_12065, n3_12066}; call(PX_12021, undefined, t7160, uint32_t(2)); }); Value e_12069 = ({ const Value t7161[] = {X_12065, q2_12067}; call(PX_12021, undefined, t7161, uint32_t(2)); });
return ((Jmax(num(a2_12068), num(e_12069)) < (num(get(box11_12023, NM(7), SITE(4391))) - pad3_12040)) ? (-1.0) : (less(Value(Jmin(num(a2_12068), num(e_12069))), add(right3_12024, Value(pad3_12040)), 1) ? 1.0 : 0.0));
}
// narrow 40389
Value f518(Value P15_12392, double a2_12393, double w_12394, double h4_12395, Value q2_12396, double i_12397, Value m3_12398) { 
double R6_12399 = Jmin((w_12394 * 0.85), 8.0);
(void)({ const Value t7733 = P15_12392; ({ const Value t7734[] = {Value(a2_12393), Value((-2.0)), Value(w_12394), Value((h4_12395 + 2.0)), q2_12396}; invoke(t7733, NM(488), SITE(4706), t7734, uint32_t(5)); }); });
double k_12401 = double(i32((num(f519(1.0, i_12397)) * 3.0)) | i32(0.0));
if ((k_12401 == 0.0)) {
(void)({ const Value t7735 = P15_12392; ({ const Value t7736[] = {Value(a2_12393), Value((h4_12395 - 0.1)), Value(w_12394), Value(0.1), Value(R6_12399), q2_12396, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t7735, NM(494), SITE(4707), t7736, uint32_t(8)); }); });
} else {
if ((k_12401 == 1.0)) {
{
(void)({ const Value t7737 = P15_12392; ({ const Value t7738[] = {listed({listed({Value(a2_12393), Value(h4_12395)}), listed({Value(a2_12393), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + (w_12394 * 0.16))), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + (w_12394 * 0.16))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.34))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.34))), Value((h4_12395 + R6_12399))}), listed({Value((a2_12393 + (w_12394 * 0.66))), Value((h4_12395 + R6_12399))}), listed({Value((a2_12393 + (w_12394 * 0.66))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.84))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.84))), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + w_12394)), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + w_12394)), Value(h4_12395)})}), q2_12396}; invoke(t7737, NM(487), SITE(4708), t7738, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7739 = P15_12392; ({ const Value t7740[] = {listed({listed({Value((a2_12393 - 0.2)), Value((h4_12395 - 0.1))}), listed({Value((a2_12393 + (w_12394 * 0.12))), Value((h4_12395 + (R6_12399 * 0.9)))}), listed({Value((a2_12393 + (w_12394 * 0.88))), Value((h4_12395 + (R6_12399 * 0.9)))}), listed({Value(((a2_12393 + w_12394) + 0.2)), Value((h4_12395 - 0.1))})}), ({ const Value t7741 = P15_12392; ({ const Value t7742[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7741, NM(491), SITE(4709), t7742, uint32_t(1)); }); })}; invoke(t7739, NM(487), SITE(4710), t7740, uint32_t(2)); }); });
if (less(m3_12398, Value(1.2), 1)) {
{ double e_12406 = 0.0; double l_12407 = ((w_12394 > 9.5) ? 3.0 : 2.0);
for (; (e_12406 < l_12407); (e_12406 = (e_12406 + 1.0))) {
{
double u_12408 = ((a2_12393 + ((w_12394 * (e_12406 + 1.0)) / (l_12407 + 1.0))) - 0.85);
(void)({ const Value t7744 = P15_12392; ({ const Value t7745[] = {Value(u_12408), Value((h4_12395 + 1.0)), Value(1.7), Value(2.1), q2_12396}; invoke(t7744, NM(488), SITE(4711), t7745, uint32_t(5)); }); });
(void)({ const Value t7746 = P15_12392; ({ const Value t7747[] = {listed({listed({Value((u_12408 - 0.2)), Value((h4_12395 + 3.1))}), listed({Value((u_12408 + 0.2)), Value((h4_12395 + 3.7))}), listed({Value((u_12408 + 1.5)), Value((h4_12395 + 3.7))}), listed({Value((u_12408 + 1.9)), Value((h4_12395 + 3.1))})}), ({ const Value t7748 = P15_12392; ({ const Value t7749[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7748, NM(491), SITE(4712), t7749, uint32_t(1)); }); })}; invoke(t7746, NM(487), SITE(4713), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12392; ({ const Value t7751[] = {Value((u_12408 + 0.4)), Value((h4_12395 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12397 * 5.0) + e_12406)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7750, NM(495), SITE(4714), t7751, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12401 < 2.0) && less(m3_12398, Value(1.2), 1))) {
{
(void)({ const Value t7752 = P15_12392; ({ const Value t7753[] = {Value(((a2_12393 + (w_12394 / 2.0)) - 0.5)), Value((h4_12395 + (R6_12399 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12397 * 5.0) + 9.0)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7752, NM(495), SITE(4715), t7753, uint32_t(10)); }); });
if ((w_12394 > 7.5)) {
(void)({ const Value t7754 = P15_12392; ({ const Value t7755[] = {Value(((a2_12393 + (w_12394 * 0.27)) - 0.4)), Value((h4_12395 + 0.55)), Value(2.0), Value(1.0), Value((w_12394 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12397 * 5.0) + 11.0)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7754, NM(495), SITE(4716), t7755, uint32_t(10)); }); });
}
}
}
double fl_12402 = Jmax(3.0, Jround(((h4_12395 - 3.4) / 3.0))); double n3_12403 = Jmax(2.0, Jround((w_12394 / 2.6))); double up6_12404 = ((h4_12395 - 4.4) / (fl_12402 - 1.0));
(void)({ const Value t7756 = P15_12392; ({ const Value t7757[] = {Value((a2_12393 + (w_12394 * 0.14))), Value(4.5), Value(n3_12403), Value((fl_12402 - 1.0)), Value((((w_12394 * 0.74) / (n3_12403 - 0.28)) * 0.98)), Value(up6_12404), Value((((w_12394 * 0.74) / n3_12403) * 0.52)), Value(1.7), Value(((i_12397 * 7.0) + 3.0)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7756, NM(495), SITE(4717), t7757, uint32_t(10)); }); });
return undefined;
}
// rise 43482
double f560(double X_12750, double A3_12741, Value g_12708, Value B14_12742, Value sd_12743) { Globals& G = *now_; 
return ({ double t8678 = ({ Value t8674 = ({ const Value t8672[] = {Value(X_12750), Value(A3_12741), add(get(g_12708, NM(103), SITE(5349)), Value(10.0))}; call(G.ease_267, undefined, t8672, uint32_t(3)); }); (num(t8674) * (1.0 - num(({ const Value t8673[] = {Value(X_12750), Value((num(get(g_12708, NM(101), SITE(5350))) - 10.0)), B14_12742}; call(G.ease_267, undefined, t8673, uint32_t(3)); })))); }); (t8678 * ({ double t8677 = (12.0 + (3.4 * num(({ const Value t8675[] = {sd_12743, Value(850.0), Value((X_12750 / 60.0))}; call(G.noise_269, undefined, t8675, uint32_t(3)); })))); (t8677 + (1.1 * num(({ const Value t8676[] = {sd_12743, Value(851.0), Value((X_12750 / 13.0))}; call(G.noise_269, undefined, t8676, uint32_t(3)); })))); })); });
}
// leg3 49453
Value f846(double d_14318, double s2_14290, double co_14291, bool back6_14286, Value o_14284, double sway2_14298, double hip_14292, Value L5_14294) { 
double swing3_14319 = ((d_14318 > 0.0) ? s2_14290 : (-s2_14290)); double lift6_14320 = (Jmax(0.0, ((d_14318 > 0.0) ? co_14291 : (-co_14291))) * 0.12); double X_14321 = (d_14318 * 0.09); double y_14322 = ((0.05 + lift6_14320) + (((back6_14286 ? 0.045 : (-0.02)) * swing3_14319) * 0.6)); double kx2_14323 = (X_14321 * 1.12); double ky2_14324 = (0.46 + (lift6_14320 * 0.55)); Value bare6_14325 = ({ const Value t11296 = get(o_14284, NM(590), SITE(7103)); truthy(t11296) ? t11296 : get(o_14284, NM(151), SITE(7104)); });
(void)({ Value t11297 = listed({listed({Value(((d_14318 * 0.085) + sway2_14298)), Value((hip_14292 - 0.03))}), listed({Value(kx2_14323), Value(ky2_14324)}), listed({Value(X_14321), Value(y_14322)})}); f843(t11297, 0.125, (truthy(bare6_14325) ? get(o_14284, NM(284), SITE(7105)) : get(o_14284, NM(258), SITE(7106))), L5_14294); });
if (truthy(get(o_14284, NM(590), SITE(7107)))) {
(void)({ Value t11298 = listed({listed({Value(((d_14318 * 0.085) + sway2_14298)), Value((hip_14292 - 0.03))}), listed({Value(kx2_14323), Value((ky2_14324 + 0.05))})}); f843(t11298, 0.15, get(o_14284, NM(258), SITE(7108)), L5_14294); });
}
(void)({ Value t11300 = listed({listed({Value(X_14321), Value((y_14322 - 0.005))}), listed({Value((X_14321 + (d_14318 * 0.02))), Value(((y_14322 - 0.02) - (back6_14286 ? 0.0 : 0.015)))})}); f843(t11300, 0.085, ({ const Value t11299 = get(o_14284, NM(273), SITE(7109)); truthy(t11299) ? t11299 : TX(640); }), L5_14294); });
return undefined;
}
// dab 50090
Value f853(Value c2_14373, Value x_14374, Value y_14375, double rx_14376, Value ry_14377, Value paint4_14378, double a2_14379) { Globals& G = *now_; 
(void)({ const Value t11360 = ({ const Value t11358[] = {({ const Value t11359[] = {Value(a2_14379), Value(5.0)}; call(G.each_1588, undefined, t11359, uint32_t(2)); })}; call(paint4_14378, undefined, t11358, uint32_t(1)); }); set(c2_14373, NM(27), t11360, SITE(7158)); t11360; });
{ double e_14380 = 0.0;
for (; (e_14380 < 5.0); (e_14380 = (e_14380 + 1.0))) {
{
double k_14381 = (0.5 + (0.22 * e_14380));
(void)({ const Value t11362 = c2_14373; invoke(t11362, NM(119), SITE(7159), nullptr, uint32_t(0)); });
(void)({ const Value t11363 = c2_14373; ({ const Value t11364[] = {x_14374, y_14375, Value((rx_14376 * k_14381)), Value((num(ry_14377) * k_14381)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t11363, NM(324), SITE(7160), t11364, uint32_t(7)); }); });
(void)({ const Value t11365 = c2_14373; invoke(t11365, NM(204), SITE(7161), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mirror5 50574
Value f877(Value c2_14617, Value k_14618, Value T6_14619, Value body3_14620, double w_14621, bool cab3_14622) { Globals& G = *now_; 
Value q2_14623 = (cab3_14622 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1645, k_14618));
if (!truthy(q2_14623)) {
return undefined;
}
const Value t11821 = listOf(q2_14623); Value x_14624 = element(t11821, 0.0); Value y_14625 = element(t11821, 1.0); Value t11822 = element(t11821, 2.0); if (t11822.undef()) t11822 = Value(0.0); Value big4_14626 = t11822;
(void)({ const Value t11824 = (truthy(big4_14626) ? ({ const Value t11823[] = {TX(681)}; call(T6_14619, undefined, t11823, uint32_t(1)); }) : body3_14620); set(c2_14617, NM(27), t11824, SITE(7503)); t11824; });
(void)({ const Value t11826 = ({ const Value t11825[] = {TX(446)}; call(T6_14619, undefined, t11825, uint32_t(1)); }); set(c2_14617, NM(289), t11826, SITE(7504)); t11826; });
(void)({ const double t11827 = (w_14621 * 0.8); set(c2_14617, NM(290), Value(t11827), SITE(7505)); t11827; });
(void)({ const Value t11828 = c2_14617; invoke(t11828, NM(119), SITE(7506), nullptr, uint32_t(0)); });
if (less(big4_14626, Value(1.0), 1)) {
{
(void)({ const Value t11829 = c2_14617; ({ const Value t11830[] = {Value((num(x_14624) - 0.04)), y_14625, Value(0.16), Value(0.5)}; invoke(t11829, NM(120), SITE(7507), t11830, uint32_t(4)); }); });
(void)({ const Value t11831 = c2_14617; ({ const Value t11832[] = {x_14624, add(y_14625, Value(0.56))}; invoke(t11831, NM(326), SITE(7508), t11832, uint32_t(2)); }); });
(void)({ const Value t11833 = c2_14617; ({ const Value t11834[] = {Value((num(x_14624) - 0.22)), add(y_14625, Value(0.6))}; invoke(t11833, NM(276), SITE(7509), t11834, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14626)) {
(void)({ const Value t11835 = c2_14617; ({ const Value t11836[] = {Value((num(x_14624) - 0.1)), y_14625, Value(0.17), Value(0.3)}; invoke(t11835, NM(120), SITE(7510), t11836, uint32_t(4)); }); });
} else {
(void)({ const Value t11837 = c2_14617; ({ const Value t11838[] = {Value((num(x_14624) - 0.02)), add(y_14625, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1624)}; invoke(t11837, NM(324), SITE(7511), t11838, uint32_t(7)); }); });
}
}
(void)({ const Value t11839 = c2_14617; invoke(t11839, NM(204), SITE(7512), nullptr, uint32_t(0)); });
(void)({ const Value t11840 = c2_14617; invoke(t11840, NM(291), SITE(7513), nullptr, uint32_t(0)); });
return undefined;
}
// straw3 58174
Value f994(Value a2_15611, Value b_15612, Value S44_15590, Value tint4_15585, Value c2_15582, Value w_15583, Value line10_15586) { Globals& G = *now_; 
Value p_15613 = listed({add(element(S44_15590, 0.0), Value(0.13)), add(element(S44_15590, 1.0), Value(0.1))}); Value d_15614 = ({ const Value t14236[] = {Value((num(element(p_15613, 0.0)) - num(a2_15611))), Value((num(element(p_15613, 1.0)) - num(b_15612)))}; call(G.hypot2_1938, undefined, t14236, uint32_t(2)); });
if (less(d_15614, Value(0.36), 1)) {
{
(void)({ Value t14238 = listed({listed({a2_15611, b_15612}), listed({add(a2_15611, Value(0.02)), add(b_15612, Value(0.1))})}); f992(t14238, 0.014, ({ const Value t14237[] = {TX(802)}; call(tint4_15585, undefined, t14237, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
}
(void)({ const Value t14240 = ({ const Value t14239[] = {TX(802)}; call(tint4_15585, undefined, t14239, uint32_t(1)); }); set(c2_15582, NM(289), t14240, SITE(9330)); t14240; });
(void)({ const Value t14242 = ({ const Value t14241[] = {Value(0.014), Value((0.9 * num(w_15583)))}; call(G.max4_1935, undefined, t14241, uint32_t(2)); }); set(c2_15582, NM(290), t14242, SITE(9331)); t14242; });
(void)({ const Value t14243 = c2_15582; invoke(t14243, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14244 = c2_15582; ({ const Value t14245[] = {a2_15611, b_15612}; invoke(t14244, NM(326), SITE(9333), t14245, uint32_t(2)); }); });
(void)({ const Value t14246 = c2_15582; ({ const Value t14247[] = {add(a2_15611, Value(0.01)), add(b_15612, Value(0.09)), element(p_15613, 0.0), element(p_15613, 1.0)}; invoke(t14246, NM(327), SITE(9334), t14247, uint32_t(4)); }); });
(void)({ const Value t14248 = c2_15582; invoke(t14248, NM(291), SITE(9335), nullptr, uint32_t(0)); });
return undefined;
}
// corn 58266
Value w1010(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14344 = (num(x_15593) - 0.02); double t14345 = (num(y_15594) - 0.02); f991(Value(t14344), Value(t14345), 0.05, 0.2, ({ const Value t14343[] = {TX(819)}; call(tint4_15585, undefined, t14343, uint32_t(1)); }), undefined, area6_15588); });
}
// function 62104
Value w1213(const Call& c) { (void)c;   const Value x_16770 = c.fn->held_()[0]; const double y02_16780 = num(c.fn->held_()[1]); const double h4_16781 = num(c.fn->held_()[2]); const bool till2_16779 = truthy(c.fn->held_()[3]); const Value w_16771 = c.fn->held_()[4];  Value e_16783 = c[0]; 
return listed({listed({x_16770, Value((y02_16780 + ((num(e_16783) * h4_16781) / (till2_16779 ? 4.0 : 5.0))))}), listed({add(x_16770, w_16771), Value((y02_16780 + ((num(e_16783) * h4_16781) / (till2_16779 ? 4.0 : 5.0))))})});
}
// function 63689
Value w1306(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value x_17297 = c.fn->held_()[2]; const Value r4_17269 = c.fn->held_()[3]; const Value q2_17298 = c.fn->held_()[4]; const Value i_17256 = c.fn->held_()[5];  Value K3_17301 = c[0]; Value B14_17302 = c[1]; 
return f1332(B14_17302, look7_17267, P15_17268, x_17297, f1295(add(Value(20.0), q2_17298), i_17256));
}
// function 63719
Value w1312(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17268 = c.fn->held_()[0];  Value B14_17318 = c[0]; 
(void)({ const Value t19938 = B14_17318; ({ const Value t19939[] = {Value((G.SCOPE_2135 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19940[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17268, undefined, t19940, uint32_t(1)); })}; invoke(t19938, NM(120), SITE(12682), t19939, uint32_t(5)); }); });
(void)({ const Value t19941 = B14_17318; ({ const Value t19942[] = {listed({listed({Value((G.SCOPE_2135 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2135 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2135 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2135 + 0.3)), Value(1.12)})}), ({ const Value t19943[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17268, undefined, t19943, uint32_t(1)); })}; invoke(t19941, NM(509), SITE(12683), t19942, uint32_t(2)); }); });
return undefined;
}
// fill 63792
Value f1327(Value list5_17401, Value col_17402, double al_17403, Value c2_17357, Value K2_17351, Value X_17365, Value Y_17366, double T6_17362, Value css12_17358) { if (missing(al_17403)) al_17403 = 1.0; 
if ((!truthy(({ Value t20101; t20101 = ({ const Value t20102 = list5_17401; if (t20102.none()) goto L20100; lengthOf(t20102, SITE(12791)); }); L20100: t20101; })) || (al_17403 < 0.02))) {
return undefined;
}
(void)({ const Value t20103 = c2_17357; invoke(t20103, NM(119), SITE(12792), nullptr, uint32_t(0)); });
for (Walk t20104(list5_17401); t20104.next();) { Value q2_17404 = t20104.now();
(void)({ const Value t20105 = K2_17351; ({ const Value t20106[] = {c2_17357, q2_17404, X_17365, Y_17366, Value(T6_17362)}; invoke(t20105, NM(509), SITE(12793), t20106, uint32_t(5)); }); });
}
(void)({ const Value t20108 = ({ const Value t20107[] = {col_17402, Value(al_17403)}; call(css12_17358, undefined, t20107, uint32_t(2)); }); set(c2_17357, NM(27), t20108, SITE(12794)); t20108; });
(void)({ const Value t20109 = c2_17357; invoke(t20109, NM(204), SITE(12795), nullptr, uint32_t(0)); });
return undefined;
}
// function 64334
static Sleeper g1366(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17547 = c[0]; 
Value l_17548 = ({ const Value t20871[] = {S44_17547, listed({TX(1403), TX(1169), TX(1123), TX(1172)}), Value(3.0)}; call(G.group2_2157, undefined, t20871, uint32_t(3)); }); Value b_17549 = ({ const Value t20872 = S44_17547; ({ const Value t20873[] = {TX(1404), get(S44_17547, NM(7), SITE(13172)), Value((num(get(S44_17547, NM(522), SITE(13173))) - 0.1))}; invoke(t20872, NM(411), SITE(13174), t20873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20874 = S44_17547; ({ Arr* t20875 = array(1); spread(t20875, ({ const Value t20876 = l_17548; ({ const Value t20877[] = {Value(function(w1367, "", 2, {S44_17547}, 2))}; invoke(t20876, NM(16), SITE(13175), t20877, uint32_t(1)); }); })); const Value t20875r = invoke(t20874, NM(292), SITE(13176), t20875->a, uint32_t(t20875->n)); keep(t20875); t20875r; }); })});
double at19_17550 = 0.0;
{ double i_17553 = 0.0;
for (; (i_17553 < 9.0); (i_17553 = (i_17553 + 1.0))) {
{
double to2_17554 = Jmod(({ double t20881 = (at19_17550 + 1.0); (t20881 + (truthy(({ const Value t20879 = S44_17547; ({ const Value t20880[] = {Value(0.5)}; invoke(t20879, NM(124), SITE(13177), t20880, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17555 = element(l_17548, at19_17550); Value q2_17556 = element(l_17548, to2_17554);
(void)(co_await Each{({ const Value t20882 = p_17555; ({ const Value t20883[] = {({ Value t20885 = get(b_17549, NM(7), SITE(13178)); add(t20885, Value((({ Value t20884 = get(q2_17556, NM(7), SITE(13179)); less(t20884, get(p_17555, NM(7), SITE(13180)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17547, NM(522), SITE(13181)), made(SHAPE(282), {Value(true)})}; invoke(t20882, NM(1136), SITE(13182), t20883, uint32_t(3)); }); })});
(void)({ const double t20887 = (({ Value t20886 = get(q2_17556, NM(7), SITE(13183)); less(t20886, get(p_17555, NM(7), SITE(13184)), 1); }) ? 1.0 : (-1.0)); set(p_17555, NM(370), Value(t20887), SITE(13185)); t20887; });
(void)({ const Value t20888 = S44_17547; ({ const Value t20889[] = {TX(1404), Value((-20.0)), p_17555}; invoke(t20888, NM(1122), SITE(13186), t20889, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20890 = p_17555; ({ const Value t20891[] = {TX(1216), Value(0.5)}; invoke(t20890, NM(1140), SITE(13187), t20891, uint32_t(2)); }); })});
Value x02_17557 = get(b_17549, NM(7), SITE(13188));
double t_17558 = 0.0;
while ((t_17558 < 1.0)) {
{
(void)(t_17558 = ({ double t20892 = t_17558; (t20892 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20895 = add(x02_17557, Value(({ double t20894 = (({ Value t20893 = get(q2_17556, NM(7), SITE(13189)); (num(t20893) - (less(get(q2_17556, NM(7), SITE(13190)), x02_17557, 1) ? 0.4 : (-0.4))); }) - num(x02_17557)); (t20894 * Jmin(1.0, t_17558)); }))); set(b_17549, NM(7), t20895, SITE(13191)); t20895; });
(void)({ const double t20900 = Jmax(0.0, ({ double t20899 = ({ double t20898 = (num(({ const Value t20896 = S44_17547; ({ const Value t20897[] = {Value(0.9), Value(1.0)}; invoke(t20896, NM(126), SITE(13192), t20897, uint32_t(2)); }); })) * 2.2); (t20898 * t_17558); }); (t20899 * (1.0 - t_17558)); })); set(b_17549, NM(145), Value(t20900), SITE(13193)); t20900; });
}
}
(void)({ const double t20901 = 0.0; set(b_17549, NM(145), Value(t20901), SITE(13194)); t20901; });
(void)(at19_17550 = to2_17554);
if (truthy(({ const Value t20902 = S44_17547; ({ const Value t20903[] = {Value(0.12)}; invoke(t20902, NM(124), SITE(13195), t20903, uint32_t(1)); }); }))) {
{
(void)({ const Value t20904 = S44_17547; ({ const Value t20905[] = {TX(1240), Value((-18.0)), q2_17556}; invoke(t20904, NM(1122), SITE(13196), t20905, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20906 = q2_17556; ({ const Value t20907[] = {TX(1240), Value(2.0)}; invoke(t20906, NM(1140), SITE(13197), t20907, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20908 = true; set(b_17549, NM(1144), Value(t20908), SITE(13198)); t20908; });
(void)(co_await Each{({ const Value t20909 = S44_17547; ({ Arr* t20910 = array(1); spread(t20910, ({ const Value t20911 = l_17548; ({ const Value t20912[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20911, NM(16), SITE(13199), t20912, uint32_t(1)); }); })); const Value t20910r = invoke(t20909, NM(292), SITE(13200), t20910->a, uint32_t(t20910->n)); keep(t20910); t20910r; }); })});
co_return undefined;
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65016
Value w1491(const Call& c) { (void)c;   const Value S44_17793 = c.fn->held_()[0];  Value a2_17799 = c[0]; Value i_17800 = c[1]; 
return ({ const Value t22353 = a2_17799; ({ const Value t22354[] = {Value(({ Value t22355 = add(get(S44_17793, NM(7), SITE(14205)), Value(1.2)); (num(t22355) - (num(i_17800) * 0.8)); })), get(S44_17793, NM(522), SITE(14206))}; invoke(t22353, NM(1136), SITE(14207), t22354, uint32_t(2)); }); });
}
// function 65125
Value w1511(const Call& c) { (void)c;   const Value l_17833 = c.fn->held_()[0];   
return ({ const Value t22581 = l_17833; ({ const Value t22582[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t22581, NM(529), SITE(14361), t22582, uint32_t(1)); }); });
}
// cuff 65337
static Sleeper g1541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17907 = c[0]; Value c2_17908 = c[1]; Value r4_17909 = c[2]; 
(void)(co_await Each{({ const Value t23016 = c2_17908; ({ const Value t23017[] = {Value(({ Value t23018 = get(r4_17909, NM(7), SITE(14634)); (num(t23018) - (num(get(r4_17909, NM(370), SITE(14635))) * 0.55)); })), get(r4_17909, NM(522), SITE(14636)), made(SHAPE(282), {Value(true)})}; invoke(t23016, NM(1136), SITE(14637), t23017, uint32_t(3)); }); })});
(void)({ const double t23020 = (({ Value t23019 = get(r4_17909, NM(7), SITE(14638)); less(t23019, get(c2_17908, NM(7), SITE(14639)), 1); }) ? 1.0 : (-1.0)); set(c2_17908, NM(370), Value(t23020), SITE(14640)); t23020; });
(void)({ const Value t23021 = get(c2_17908, NM(370), SITE(14641)); set(r4_17909, NM(370), t23021, SITE(14642)); t23021; });
(void)({ const Value t23022 = S44_17907; ({ const Value t23023[] = {TX(1520), Value((-16.0)), r4_17909}; invoke(t23022, NM(1122), SITE(14643), t23023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23024 = S44_17907; ({ const Value t23025[] = {({ const Value t23026 = c2_17908; ({ const Value t23027[] = {TX(1521), Value(3.0)}; invoke(t23026, NM(1140), SITE(14644), t23027, uint32_t(2)); }); }), ({ const Value t23028 = r4_17909; ({ const Value t23029[] = {TX(1522), Value(3.0)}; invoke(t23028, NM(1140), SITE(14645), t23029, uint32_t(2)); }); })}; invoke(t23024, NM(292), SITE(14646), t23025, uint32_t(2)); }); })});
(void)({ const Value t23031 = ({ const Value t23030 = TX(1522); set(r4_17909, NM(361), t23030, SITE(14647)); t23030; }); set(r4_17909, NM(698), t23031, SITE(14648)); t23031; });
(void)({ const double t23032 = 0.0; set(r4_17909, NM(912), Value(t23032), SITE(14649)); t23032; });
co_return undefined;
}
Value w1541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65703
static Sleeper g1587(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18017 = c[0]; 
Value a2_18018 = ({ const Value t23905 = S44_18017; ({ const Value t23906[] = {TX(1370), null, made(SHAPE(288), {Value((num(element(get(S44_18017, NM(545), SITE(15208)), 0.0)) - 1.0)), get(S44_18017, NM(522), SITE(15209))})}; invoke(t23905, NM(1139), SITE(15210), t23906, uint32_t(3)); }); }); Value b_18019 = ({ const Value t23907 = S44_18017; ({ const Value t23908[] = {TX(1370), null, made(SHAPE(288), {add(element(get(S44_18017, NM(545), SITE(15211)), 1.0), Value(1.0)), get(S44_18017, NM(522), SITE(15212))})}; invoke(t23907, NM(1139), SITE(15213), t23908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23909 = S44_18017; ({ const Value t23910[] = {({ const Value t23911 = a2_18018; ({ const Value t23912[] = {Value((num(get(S44_18017, NM(7), SITE(15214))) - 0.5)), get(S44_18017, NM(522), SITE(15215))}; invoke(t23911, NM(1136), SITE(15216), t23912, uint32_t(2)); }); }), ({ const Value t23913 = b_18019; ({ const Value t23914[] = {add(get(S44_18017, NM(7), SITE(15217)), Value(0.5)), get(S44_18017, NM(522), SITE(15218))}; invoke(t23913, NM(1136), SITE(15219), t23914, uint32_t(2)); }); })}; invoke(t23909, NM(292), SITE(15220), t23910, uint32_t(2)); }); })});
(void)({ const double t23915 = 1.0; set(a2_18018, NM(370), Value(t23915), SITE(15221)); t23915; });
(void)({ const double t23916 = (-1.0); set(b_18019, NM(370), Value(t23916), SITE(15222)); t23916; });
(void)({ const Value t23917 = S44_18017; ({ const Value t23918[] = {TX(1589), Value((-14.0)), a2_18018}; invoke(t23917, NM(1122), SITE(15223), t23918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23919 = S44_18017; ({ const Value t23920[] = {Value(3.0)}; invoke(t23919, NM(859), SITE(15224), t23920, uint32_t(1)); }); })});
(void)({ const Value t23921 = S44_18017; ({ const Value t23922[] = {TX(1541), Value((-10.0)), a2_18018}; invoke(t23921, NM(1122), SITE(15225), t23922, uint32_t(3)); }); });
Value f3_18020 = ({ const Value t23923 = S44_18017; ({ const Value t23924[] = {TX(1590), get(S44_18017, NM(7), SITE(15226)), Value((num(get(S44_18017, NM(522), SITE(15227))) - 0.1))}; invoke(t23923, NM(411), SITE(15228), t23924, uint32_t(3)); }); });
Value t_18021 = Value(0.0);
while (less(t_18021, Value(2.2), 0)) {
{
(void)(t_18021 = ({ Value t23925 = t_18021; add(t23925, (co_await Rest{undefined})); }));
(void)({ const double t23927 = ({ double t23926 = (num(get(S44_18017, NM(7), SITE(15229))) - 0.3); (t23926 + (0.2 * std::sin((num(t_18021) * 17.0)))); }); set(a2_18018, NM(7), Value(t23927), SITE(15230)); t23927; });
(void)({ const Value t23929 = ({ Value t23928 = add(get(S44_18017, NM(7), SITE(15231)), Value(0.3)); add(t23928, Value((0.2 * std::cos((num(t_18021) * 15.0))))); }); set(b_18019, NM(7), t23929, SITE(15232)); t23929; });
}
}
(void)({ const bool t23930 = true; set(f3_18020, NM(1144), Value(t23930), SITE(15233)); t23930; });
Value o_18022 = ({ const Value t23931 = S44_18017; ({ const Value t23932[] = {TX(1135), ({ const Value t23933 = S44_18017; ({ const Value t23934[] = {TX(13), TX(9)}; invoke(t23933, NM(1137), SITE(15234), t23934, uint32_t(2)); }); })}; invoke(t23931, NM(1138), SITE(15235), t23932, uint32_t(2)); }); });
(void)({ const Value t23935 = S44_18017; ({ const Value t23936[] = {({ const Value t23937 = Value(function(w1588, "", 0, {o_18022, S44_18017}, 0)); call(t23937, undefined, nullptr, uint32_t(0)); })}; invoke(t23935, NM(453), SITE(15236), t23936, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23938 = S44_18017; ({ const Value t23939[] = {({ const Value t23940 = a2_18018; ({ const Value t23941[] = {Value((num(element(get(S44_18017, NM(545), SITE(15237)), 0.0)) - 1.0)), get(S44_18017, NM(522), SITE(15238)), made(SHAPE(271), {Value(5.0)})}; invoke(t23940, NM(1136), SITE(15239), t23941, uint32_t(3)); }); }), ({ const Value t23942 = b_18019; ({ const Value t23943[] = {add(element(get(S44_18017, NM(545), SITE(15240)), 1.0), Value(1.0)), get(S44_18017, NM(522), SITE(15241)), made(SHAPE(271), {Value(5.0)})}; invoke(t23942, NM(1136), SITE(15242), t23943, uint32_t(3)); }); })}; invoke(t23938, NM(292), SITE(15243), t23939, uint32_t(2)); }); })});
(void)({ const bool t23945 = ({ const bool t23944 = true; set(b_18019, NM(1144), Value(t23944), SITE(15244)); t23944; }); set(a2_18018, NM(1144), Value(t23945), SITE(15245)); t23945; });
(void)(co_await Each{({ const Value t23946 = S44_18017; ({ const Value t23947[] = {Value(function(w1589, "", 0, {o_18022}, 2)), Value(60.0)}; invoke(t23946, NM(1151), SITE(15246), t23947, uint32_t(2)); }); })});
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66421
Value w1664(const Call& c) { (void)c;   const Value S44_18180 = c.fn->held_()[0];  Value m3_18187 = c[0]; Value i_18188 = c[1]; 
(void)({ const Value t25421 = TX(1036); set(m3_18187, NM(1161), t25421, SITE(16299)); t25421; });
(void)({ const double t25422 = 1.0; set(m3_18187, NM(1006), Value(t25422), SITE(16300)); t25422; });
if (less(i_18188, Value(3.0), 0)) {
{
(void)({ const double t25423 = (equal(i_18188, Value(1.0)) ? 2.35 : 1.0); set(m3_18187, NM(145), Value(t25423), SITE(16301)); t25423; });
(void)({ const Value t25424 = get(S44_18180, NM(522), SITE(16302)); set(m3_18187, NM(522), t25424, SITE(16303)); t25424; });
}
}
return undefined;
}
// function 66773
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18288 = c[0]; 
Value a2_18289 = ({ const Value t25993 = S44_18288; ({ const Value t25994[] = {({ const Value t25995 = S44_18288; ({ const Value t25996[] = {TX(1139), TX(1123), TX(1346)}; invoke(t25995, NM(1137), SITE(16640), t25996, uint32_t(3)); }); }), ({ const Value t25997 = S44_18288; ({ const Value t25998[] = {TX(13), TX(9)}; invoke(t25997, NM(1137), SITE(16641), t25998, uint32_t(2)); }); })}; invoke(t25993, NM(1138), SITE(16642), t25994, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25999 = a2_18289; ({ const Value t26000[] = {add(get(G.WC_2131, NM(129), SITE(16643)), Value(0.85)), get(G.Z_2175, NM(568), SITE(16644))}; invoke(t25999, NM(1136), SITE(16645), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = (-1.0); set(a2_18289, NM(370), Value(t26001), SITE(16646)); t26001; });
(void)(co_await Each{({ const Value t26002 = a2_18289; ({ const Value t26003[] = {TX(117), Value(2.0)}; invoke(t26002, NM(1140), SITE(16647), t26003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26004 = a2_18289; ({ const Value t26005[] = {TX(1126), ({ const Value t26006 = S44_18288; ({ const Value t26007[] = {Value(7.0), Value(12.0)}; invoke(t26006, NM(126), SITE(16648), t26007, uint32_t(2)); }); }), made(SHAPE(182), {TX(1215)})}; invoke(t26004, NM(1140), SITE(16649), t26005, uint32_t(3)); }); })});
(void)({ const Value t26008 = S44_18288; ({ const Value t26009[] = {TX(1441), Value((-26.0)), a2_18289}; invoke(t26008, NM(1122), SITE(16650), t26009, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26010 = a2_18289; ({ const Value t26011[] = {TX(1238), Value(1.8)}; invoke(t26010, NM(1140), SITE(16651), t26011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26012 = a2_18289; ({ const Value t26013[] = {TX(1142), Value(1.6), made(SHAPE(182), {TX(1231)})}; invoke(t26012, NM(1140), SITE(16652), t26013, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26014 = a2_18289; invoke(t26014, NM(143), SITE(16653), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66839
Value w1714(const Call& c) { (void)c;     Value a2_18313 = c[0]; Value i_18314 = c[1]; 
return Value(({ const double t26148 = (truthy(i_18314) ? (-1.0) : 1.0); set(a2_18313, NM(370), Value(t26148), SITE(16737)); t26148; }));
}
// function 67573
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18569 = c[0]; 
Value a2_18570 = ({ const Value t27802 = S44_18569; ({ const Value t27803[] = {({ const Value t27804 = S44_18569; ({ const Value t27805[] = {TX(1123), TX(1139), TX(1169), TX(1346)}; invoke(t27804, NM(1137), SITE(17795), t27805, uint32_t(4)); }); }), ({ const Value t27806 = S44_18569; ({ const Value t27807[] = {TX(13), TX(9)}; invoke(t27806, NM(1137), SITE(17796), t27807, uint32_t(2)); }); })}; invoke(t27802, NM(1138), SITE(17797), t27803, uint32_t(2)); }); });
(void)({ const Value t27808 = ({ 0.0; undefined; }); set(a2_18570, NM(84), t27808, SITE(17798)); t27808; });
(void)(co_await Each{({ const Value t27809 = a2_18570; ({ const Value t27810[] = {get(S44_18569, NM(7), SITE(17799)), get(S44_18569, NM(522), SITE(17800)), G.slow2_2169}; invoke(t27809, NM(1136), SITE(17801), t27810, uint32_t(3)); }); })});
Value b_18571 = ({ const Value t27811 = S44_18569; ({ const Value t27812[] = {TX(1398), get(S44_18569, NM(7), SITE(17802)), add(get(S44_18569, NM(522), SITE(17803)), Value(0.1)), made(SHAPE(280), {({ const Value t27813 = S44_18569; ({ const Value t27814[] = {TX(1732), TX(812), TX(1733)}; invoke(t27813, NM(1137), SITE(17804), t27814, uint32_t(3)); }); })})}; invoke(t27811, NM(411), SITE(17805), t27812, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27815 = a2_18570; ({ const Value t27816[] = {TX(117), Value(1.8)}; invoke(t27815, NM(1140), SITE(17806), t27816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27817 = a2_18570; ({ const Value t27818[] = {TX(1083), Value(5.0)}; invoke(t27817, NM(1140), SITE(17807), t27818, uint32_t(2)); }); })});
Value t0_18572 = get(S44_18569, NM(174), SITE(17808)); Value T6_18573 = ({ const Value t27819 = S44_18569; ({ const Value t27820[] = {Value(30.0), Value(60.0)}; invoke(t27819, NM(126), SITE(17809), t27820, uint32_t(2)); }); });
while (less(Value((num(get(S44_18569, NM(174), SITE(17810))) - num(t0_18572))), T6_18573, 0)) {
(void)(co_await Each{({ const Value t27821 = a2_18570; ({ const Value t27822[] = {TX(1672), Value(8.0)}; invoke(t27821, NM(1140), SITE(17811), t27822, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27823 = a2_18570; ({ const Value t27824[] = {TX(1083), Value(3.0)}; invoke(t27823, NM(1140), SITE(17812), t27824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27825 = a2_18570; ({ const Value t27826[] = {TX(1182), Value(3.3)}; invoke(t27825, NM(1140), SITE(17813), t27826, uint32_t(2)); }); })});
(void)({ const bool t27827 = true; set(b_18571, NM(1144), Value(t27827), SITE(17814)); t27827; });
(void)(co_await Each{({ const Value t27828 = a2_18570; ({ const Value t27829[] = {Value(0.0), G.slow2_2169}; invoke(t27828, NM(143), SITE(17815), t27829, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69302
Value w1868(const Call& c) { (void)c;     Value a2_18807 = c[0]; 
return ({ const Value t29247 = ({ 0.0; undefined; }); set(a2_18807, NM(84), t29247, SITE(18747)); t29247; });
}
// valley2 75033
Value f2023(Value K2_20337, Value H7_20338, Value a2_20339, Value was_20340, Value z_20341) { Globals& G = *now_; 
if ((less(z_20341, Value(480.0), 0) || less(was_20340, Value(16000.0), 1))) {
return undefined;
}
const Value t32597 = K2_20337; needObject(t32597); Value c2_20342 = get(t32597, NM(186), SITE(21085)); Value css12_20343 = get(t32597, NM(479), SITE(21086)); Value mixc18_20344 = get(t32597, NM(480), SITE(21087)); Value L5_20345 = get(t32597, NM(207), SITE(21088)); Value box11_20346 = get(t32597, NM(488), SITE(21089)); Value right3_20347 = get(t32597, NM(526), SITE(21090)); Value s2_20348 = get(t32597, NM(103), SITE(21091)); Value PX_20349 = get(t32597, NM(523), SITE(21092)); Value PY_20350 = get(t32597, NM(524), SITE(21093)); Value f3_20351 = get(t32597, NM(116), SITE(21094)); Value dz_20352 = get(t32597, NM(517), SITE(21095)); Value world_20353 = get(t32597, NM(515), SITE(21096)); Value land3_20354 = get(t32597, NM(104), SITE(21097)); Value here3_20355 = get(t32597, NM(504), SITE(21098)); Value bot_20356 = get(t32597, NM(521), SITE(21099)); double zz_20357 = std::sqrt((num(was_20340) * num(z_20341))); double m3_20358 = (num(f3_20351) / num(add(Value(zz_20357), dz_20352))); double G23_20359 = 2600.0; Value eye5_20360 = ({ const Value t32598 = get(K2_20337, NM(873), SITE(21100)); !t32598.none() ? t32598 : get(here3_20355, NM(42), SITE(21101)); }); Value x02_20361 = ({ const Value t32599[] = {s2_20348, Value(zz_20357)}; call(PX_20349, undefined, t32599, uint32_t(2)); });

Value P15_20364 = Value(array());
double y02_20365 = 1000000000.0; double y12_20366 = (-1000000000.0);
{ double x_20381 = (num(get(box11_20346, NM(7), SITE(21102))) - 20.0);
for (; ({ double t32601 = x_20381; less(Value(t32601), add(right3_20347, Value(40.0)), 2); }); (void)(x_20381 = (x_20381 + 20.0))) {
{
Value X_20382 = add(s2_20348, Value(((x_20381 - num(x02_20361)) / m3_20358))); Value y_20383 = ({ const Value t32602[] = {Value(({ double t32604 = f2025(X_20382, G23_20359, zz_20357, H7_20338, z_20341, eye5_20360, land3_20354); (t32604 + ((2.2 + (zz_20357 * 0.0006)) * num(({ const Value t32603[] = {get(H7_20338, NM(516), SITE(21103)), Value(3451.0), Value((num(X_20382) / 170.0)), z_20341}; call(G.noise_269, undefined, t32603, uint32_t(4)); })))); })), Value(zz_20357)}; call(PY_20350, undefined, t32602, uint32_t(2)); });
(void)({ const Value t32605 = P15_20364; ({ const Value t32606[] = {Value(x_20381), y_20383}; invoke(t32605, NM(2), SITE(21104), t32606, uint32_t(2)); }); });
(void)(y02_20365 = Jmin(y02_20365, num(y_20383)));
(void)(y12_20366 = Jmax(y12_20366, num(y_20383)));
}
} }
if (({ double t32608 = y02_20365; less(Value(t32608), ({ const Value t32607 = bot_20356; !t32607.none() ? t32607 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20367 = ({ const Value t32609[] = {({ const Value t32610[] = {get(L5_20345, NM(506), SITE(21105)), get(L5_20345, NM(57), SITE(21106)), Value(0.3)}; call(mixc18_20344, undefined, t32610, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20345, NM(502), SITE(21107))))))}; call(mixc18_20344, undefined, t32609, uint32_t(3)); }); double soft9_20368 = Jmax(3.0, (16.0 * m3_20358)); Value g_20369 = ({ const Value t32611 = c2_20342; ({ const Value t32612[] = {Value(0.0), Value(y02_20365), Value(0.0), Value((y12_20366 + soft9_20368))}; invoke(t32611, NM(301), SITE(21108), t32612, uint32_t(4)); }); }); double k_20370 = ({ double t32616 = (0.9 * num(({ const Value t32613[] = {a2_20339, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32613, uint32_t(3)); }))); (t32616 * (1.0 - num(({ const Value t32614[] = {({ const Value t32615 = get(here3_20355, NM(1255), SITE(21109)); truthy(t32615) ? t32615 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32614, uint32_t(3)); })))); });
(void)({ const Value t32617 = g_20369; ({ const Value t32618[] = {Value(0.0), ({ const Value t32619[] = {({ const Value t32620[] = {col_20367, element(({ const Value t32621 = L5_20345; ({ const Value t32622[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32621, NM(551), SITE(21110), t32622, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20344, undefined, t32620, uint32_t(3)); }), Value((0.55 * k_20370))}; call(css12_20343, undefined, t32619, uint32_t(2)); })}; invoke(t32617, NM(45), SITE(21111), t32618, uint32_t(2)); }); });
(void)({ const Value t32623 = g_20369; ({ const Value t32624[] = {Value(1.0), ({ const Value t32625[] = {col_20367, Value(k_20370)}; call(css12_20343, undefined, t32625, uint32_t(2)); })}; invoke(t32623, NM(45), SITE(21112), t32624, uint32_t(2)); }); });
(void)({ const Value t32626 = g_20369; set(c2_20342, NM(27), t32626, SITE(21113)); t32626; });
(void)({ const Value t32627 = c2_20342; invoke(t32627, NM(119), SITE(21114), nullptr, uint32_t(0)); });
(void)({ const Value t32628 = c2_20342; ({ const Value t32629[] = {element(P15_20364, 0.0), element(P15_20364, 1.0)}; invoke(t32628, NM(326), SITE(21115), t32629, uint32_t(2)); }); });
{ double i_20384 = 2.0;
for (; ({ double t32631 = i_20384; less(Value(t32631), lengthOf(P15_20364, SITE(21116)), 0); }); (void)(i_20384 = (i_20384 + 2.0))) {
(void)({ const Value t32632 = c2_20342; ({ const Value t32633[] = {element(P15_20364, i_20384), element(P15_20364, (i_20384 + 1.0))}; invoke(t32632, NM(276), SITE(21117), t32633, uint32_t(2)); }); });
} }
double foot8_20371 = ({ Value t32635 = ({ const Value t32634 = bot_20356; !t32634.none() ? t32634 : Value(1000000000.0); }); Jmin(num(t32635), ((y12_20366 + (90.0 * m3_20358)) + 12.0)); });
(void)({ const Value t32636 = c2_20342; ({ const Value t32637[] = {add(right3_20347, Value(40.0)), Value(foot8_20371)}; invoke(t32636, NM(276), SITE(21118), t32637, uint32_t(2)); }); });
(void)({ const Value t32638 = c2_20342; ({ const Value t32639[] = {Value((num(get(box11_20346, NM(7), SITE(21119))) - 20.0)), Value(foot8_20371)}; invoke(t32638, NM(276), SITE(21120), t32639, uint32_t(2)); }); });
(void)({ const Value t32640 = c2_20342; invoke(t32640, NM(277), SITE(21121), nullptr, uint32_t(0)); });
(void)({ const Value t32641 = c2_20342; invoke(t32641, NM(204), SITE(21122), nullptr, uint32_t(0)); });
return undefined;
}
// put7 75890
Value f2044(Value kind3_20483, double n3_20484, Value hues_20485, Value o_20486, Value l_20459) { 
if ((n3_20484 >= 0.6)) {
(void)({ const Value t32813 = l_20459; ({ const Value t32814[] = {({ Obj* t32815 = object(10); t32815->put(NM(83), kind3_20483); t32815->put(NM(126), Value(n3_20484)); t32815->put(NM(1396), hues_20485); t32815->put(NM(111), Value(0.035)); t32815->put(NM(227), Value(2.4)); t32815->put(NM(319), Value(0.28)); t32815->put(NM(320), Value(0.62)); t32815->put(NM(87), Value(0.0)); t32815->put(NM(757), Value(false)); copyInto(t32815, o_20486); Value{t32815}; })}; invoke(t32813, NM(2), SITE(21237), t32814, uint32_t(1)); }); });
}
return undefined;
}
// function 79481
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value c2_20699 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2]; const Value PX_20703 = c.fn->held_()[3]; const Value z_20709 = c.fn->held_()[4]; const Value PY_20704 = c.fn->held_()[5]; const Value world_20705 = c.fn->held_()[6];  Value X_20896 = c[0]; Value t_20897 = c[1]; Value i_20898 = c[2]; 
double v_20899 = ({ double t33787 = (num(t_20897) - 0.8); (t33787 * Jpow(num(({ const Value t33786[] = {sd_20720, Value(1062.0), i_20898}; call(G.hash_268, undefined, t33786, uint32_t(3)); })), 1.6)); }); double r4_20900 = (0.14 + (0.26 * num(({ const Value t33788[] = {sd_20720, Value(1063.0), i_20898}; call(G.hash_268, undefined, t33788, uint32_t(3)); })))); const Value t33789 = listOf(f2101(X_20896, Value(v_20899), PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20901 = element(t33789, 0.0); Value y_20902 = element(t33789, 1.0);
{ double e_20903 = (-2.0);
for (; (e_20903 <= 2.0); (e_20903 = (e_20903 + 1.0))) {
{
(void)({ const Value t33791 = c2_20699; ({ const Value t33792[] = {add(x_20901, Value(((((e_20903 * 0.35) - 0.1) * r4_20900) * num(m3_20710)))), y_20902}; invoke(t33791, NM(326), SITE(21680), t33792, uint32_t(2)); }); });
(void)({ const Value t33793 = c2_20699; ({ const Value t33794[] = {add(x_20901, Value((((e_20903 * 0.62) * r4_20900) * num(m3_20710)))), Value((num(y_20902) - (((1.1 - ({ double t33795 = (0.16 * e_20903); (t33795 * e_20903); })) * r4_20900) * num(m3_20710))))}; invoke(t33793, NM(276), SITE(21681), t33794, uint32_t(2)); }); });
(void)({ const Value t33796 = c2_20699; ({ const Value t33797[] = {add(x_20901, Value(((((e_20903 * 0.35) + 0.1) * r4_20900) * num(m3_20710)))), y_20902}; invoke(t33796, NM(276), SITE(21682), t33797, uint32_t(2)); }); });
}
} }
return undefined;
}
// g 80206
double f2160(Value X_21274, Value t_21240) { 
return f2159(X_21274, 7.0, t_21240);
}
Value w2160(const Call& c) { (void)c; const Value t_21240 = c.fn->held_()[0]; return Value(f2160(c[0], t_21240)); }
// end2 83248
Value f2309(Value i_22707, double to2_22708, bool back7_22709, Value k2_22701, double m3_22689, Box* c2_22179, Value world_22181, Box* X0_22315, double dX_22314, Box* PX_22215, Value za_22687, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value P15_22318, Value V5_22319, Box* yh_22212, Box* H0_22209, Value way4_22682, Value zc_22688) { Globals& G = *now_; 
if (!truthy(k2_22701)) {
return undefined;
}
Value A_3_22710 = f2307(i_22707, k2_22701, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181); Value B_2_22711 = f2308(i_22707, k2_22701, PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209); double L__22712 = ({ double t37949 = ({ Value t37947 = element(B_2_22711, 0.0); (num(t37947) - num(element(A_3_22710, 0.0))); }); Jhypot(t37949, ({ Value t37948 = element(B_2_22711, 1.0); (num(t37948) - num(element(A_3_22710, 1.0))); })); }); double g_22713 = (1.5 * m3_22689); double N_e_22714 = Jmin(40.0, std::ceil((L__22712 / g_22713)));
{ double e_22715 = 1.0;
for (; (e_22715 < N_e_22714); (e_22715 = (e_22715 + 1.0))) {
{
double j_22716 = (back7_22709 ? (N_e_22714 - e_22715) : e_22715); double v2_22717 = ((j_22716 * g_22713) / L__22712);
(void)({ const Value t37951 = c2_22179->v; ({ const Value t37952[] = {({ Value t37958 = ({ const Value t37953[] = {element(A_3_22710, 0.0), element(B_2_22711, 0.0), Value(v2_22717)}; call(G.mix3_265, undefined, t37953, uint32_t(3)); }); add(t37958, Value(({ double t37957 = ((((to2_22708 * num(k2_22701)) * m3_22689) * 0.8) * Jmin(Jmin(1.0, ((L__22712 / g_22713) - j_22716)), (40.0 - j_22716))); (t37957 * Jmax(0.0, ({ double t37956 = (0.9 + (1.4 * num(({ const Value t37954[] = {get(world_22181, NM(516), SITE(24323)), Value(1766.0), Value(((j_22716 / 2.1) + (90.0 * Jround((num(add(X0_22315->v, Value((num(i_22707) * dX_22314)))) / dX_22314)))))}; call(G.noise_269, undefined, t37954, uint32_t(3)); })))); (t37956 + (1.1 * (num(({ const Value t37955[] = {get(world_22181, NM(516), SITE(24324)), Value(1767.0), Value((j_22716 + (64.0 * Jround((num(add(X0_22315->v, Value((num(i_22707) * dX_22314)))) / dX_22314)))))}; call(G.hash_268, undefined, t37955, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37959[] = {element(A_3_22710, 1.0), element(B_2_22711, 1.0), Value(v2_22717)}; call(G.mix3_265, undefined, t37959, uint32_t(3)); })}; invoke(t37951, NM(276), SITE(24325), t37952, uint32_t(2)); }); });
}
} }
return undefined;
}
// side8 83399
Value f2325(Value j_22855, double way__22856, bool up6_22857, double k2_22848, double u0_22846, Value x02_22758, Box* SP_22282, Value Y2_22759, double u1_22847, Box* land3_22197, double i0_22756, double dx_22755, Value z_22754, double M_2_22817, Box* c2_22179, Value world_22181, double n3_22753, Value way4_22807, Value from4_22762, Box* PX_22215, Value z2_22770, Box* PY_22216, Value R6_22763, Box* f3_22200, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bot_22213) { Globals& G = *now_; 
if (!truthy(k2_22848)) {
return undefined;
}
Value A4_22858 = (truthy(u0_22846) ? f2322(j_22855, u0_22846, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209) : listed({add(x02_22758, Value((num(j_22855) * num(SP_22282->v)))), element(Y2_22759, j_22855)})); Value E2_22859 = f2323(j_22855, u1_22847, k2_22848, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, way4_22807, dx_22755, M_2_22817, world_22181, bot_22213, z_22754, from4_22762, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209); double wide4_22860 = std::fabs(({ Value t38231 = element(E2_22859, 0.0); (num(t38231) - num(element(A4_22858, 0.0))); })); double L__22861 = ({ const double t38233 = Jhypot(wide4_22860, ({ Value t38232 = element(E2_22859, 1.0); (num(t38232) - num(element(A4_22858, 1.0))); })); truthy(t38233) ? t38233 : 1.0; }); Value foot_2_22862 = ({ const Value t38234[] = {({ const Value t38235 = land3_22197->v; ({ const Value t38236[] = {Value((num(add(Value(i0_22756), j_22855)) * dx_22755)), z_22754}; invoke(t38235, NM(531), SITE(24434), t38236, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38234, uint32_t(3)); }); double gap__22863 = Jmax((2.2 * M_2_22817), (L__22861 / 24.0)); double t_22864 = std::ceil(((L__22861 / gap__22863) - 0.000001));
{ double g_22865 = 1.0;
for (; (g_22865 < t_22864); (g_22865 = (g_22865 + 1.0))) {
{
double G_2_22866 = (up6_22857 ? (t_22864 - g_22865) : g_22865); double v2_22867 = ((G_2_22866 * gap__22863) / L__22861); double in__22868 = Jmin(1.0, ((L__22861 / gap__22863) - G_2_22866));
(void)({ const Value t38238 = c2_22179->v; ({ const Value t38239[] = {({ Value t38242 = ({ const Value t38240[] = {element(A4_22858, 0.0), element(E2_22859, 0.0), Value(v2_22867)}; call(G.mix3_265, undefined, t38240, uint32_t(3)); }); add(t38242, Value(((((((in__22868 * way__22856) * k2_22848) * M_2_22817) * 1.5) * num(({ const Value t38241[] = {get(world_22181, NM(516), SITE(24435)), Value((1753.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22855)) * 8.0) + G_2_22866))}; call(G.hash_268, undefined, t38241, uint32_t(3)); }))) * (1.0 - (wide4_22860 / L__22861))))); }), Value(({ Value t38248 = ({ const Value t38243[] = {element(A4_22858, 1.0), element(E2_22859, 1.0), Value(v2_22867)}; call(G.mix3_265, undefined, t38243, uint32_t(3)); }); (num(t38248) - ({ double t38247 = ((((in__22868 * num(foot_2_22862)) * wide4_22860) / L__22861) * M_2_22817); (t38247 * ({ double t38246 = (1.4 + (2.6 * num(({ const Value t38244[] = {get(world_22181, NM(516), SITE(24436)), Value((1757.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22855)) * 8.0) + (G_2_22866 * 0.45)))}; call(G.noise_269, undefined, t38244, uint32_t(3)); })))); (t38246 + (1.2 * num(({ const Value t38245[] = {get(world_22181, NM(516), SITE(24437)), Value((1758.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22855)) * 8.0) + (G_2_22866 * 1.3)))}; call(G.noise_269, undefined, t38245, uint32_t(3)); })))); })); })); }))}; invoke(t38238, NM(276), SITE(24438), t38239, uint32_t(2)); }); });
}
} }
return undefined;
}
// in_ 83890
Value f2369(double u_23214, Value at__23180, Value n3_23158, Value E2_23167, Box* land3_22197, Value b_23163, double turn9_23171, Box* f3_22200, Box* dz_22192, Box* WX_22238, Value FRONT5_22329) { Globals& G = *now_; 
Value p__23215 = f2368(Value(u_23214), n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329);
return ({ const Value t38963 = p__23215; !truthy(t38963) ? t38963 : ({ const Value t38961 = get(G.ROCK_2650, NM(117), SITE(24774)); ({ const Value t38962[] = {Value(function(w2370, "", 1, {p__23215}, 2))}; invoke(t38961, NM(73), SITE(24775), t38962, uint32_t(1)); }); }); });
}
// function 83922
Value w2374(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23243 = c[0]; Value q2_23244 = c[1]; 
return ({ const Value t38989 = c2_22179->v; const Value t38990 = element(t38989, (truthy(q2_23244) ? TX(257) : TX(258))); ({ const Value t38991[] = {element(p_23243, 0.0), element(p_23243, 1.0)}; call(t38990, t38989, t38991, uint32_t(2)); }); });
}
// function 84198
Value w2398(const Call& c) { (void)c;   const double u_23404 = num(c.fn->held_()[0]);  Value v2_23408 = c[0]; 
return Value((num(v2_23408) * u_23404));
}
// function 82897
Value w2656(const Call& c) { (void)c;   const Value st6_22182 = c.fn->held_()[0]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22180 = c.fn->held_()[9]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22181 = c.fn->held_()[11]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_25018 = c[0]; 
return made(SHAPE(437), {Value((num(get(b_25018, NM(450), SITE(27549))) * 0.985)), Value(function(w2657, "draw", 0, {b_25018, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))});
}
// draw 82897
Value w2657(const Call& c) { (void)c;   const Value b_25018 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f474(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), b_25018);
}
// RZ 85475
Value f2679(double i_25150, Value z_25151) { 
return (equal(Value(kindOf(z_25151)), TX(1963)) ? z_25151 : element(z_25151, i_25150));
}
// feet4 86982
Value f2726(Value v_25424, Value st6_25361) { 
return (equal(get(st6_25361, NM(1087), SITE(27982)), TX(1110)) ? add(Value(Jround((num(v_25424) * 3.281))), TX(2045)) : add(v_25424, TX(1967)));
}
// function 86999
Value w2735(const Call& c) { (void)c;   const Value q2_25449 = c.fn->held_()[0]; const Value st6_25361 = c.fn->held_()[1]; const double past_25400 = num(c.fn->held_()[2]); const double own9_25399 = num(c.fn->held_()[3]); const double per_25388 = num(c.fn->held_()[4]);  Value o_25450 = c[0]; 
return Value((((equal(o_25450, q2_25449) || !truthy(get(get(o_25450, NM(174), SITE(28004)), NM(220), SITE(28005)))) || (({ Value t44159 = get(st6_25361, NM(103), SITE(28006)); (num(t44159) - num(get(o_25450, NM(103), SITE(28007)))); }) > past_25400)) || !(({ Value t44160 = get(o_25450, NM(103), SITE(28008)); less(t44160, get(q2_25449, NM(103), SITE(28009)), 0); }) ? f2731(o_25450, q2_25449, own9_25399, past_25400, per_25388) : f2731(q2_25449, o_25450, own9_25399, past_25400, per_25388))));
}
// outline5 90253
Value f2788(Value c2_25695, Value Q6_25707, Value o_25694, Value y_25691) { 
(void)({ const Value t44770 = c2_25695; invoke(t44770, NM(119), SITE(28419), nullptr, uint32_t(0)); });
(void)({ const Value t44771 = Q6_25707; ({ const Value t44772[] = {Value(function(w2789, "", 2, {c2_25695}, 2))}; invoke(t44771, NM(21), SITE(28420), t44772, uint32_t(1)); }); });
(void)({ const Value t44773 = c2_25695; ({ const Value t44774[] = {({ Value t44778 = element(({ const Value t44775 = Q6_25707; ({ const Value t44776[] = {Value((-1.0))}; invoke(t44775, NM(81), SITE(28421), t44776, uint32_t(1)); }); }), 0.0); add(t44778, ({ const Value t44777 = get(o_25694, NM(434), SITE(28422)); truthy(t44777) ? t44777 : Value(0.0); })); }), ({ Value t44780 = add(y_25691, Value(5.0)); add(t44780, ({ const Value t44779 = get(o_25694, NM(434), SITE(28423)); truthy(t44779) ? t44779 : Value(0.0); })); })}; invoke(t44773, NM(276), SITE(28424), t44774, uint32_t(2)); }); });
(void)({ const Value t44781 = c2_25695; ({ const Value t44782[] = {Value(({ Value t44784 = element(element(Q6_25707, 0.0), 0.0); (num(t44784) - num(({ const Value t44783 = get(o_25694, NM(434), SITE(28425)); truthy(t44783) ? t44783 : Value(0.0); }))); })), ({ Value t44786 = add(y_25691, Value(5.0)); add(t44786, ({ const Value t44785 = get(o_25694, NM(434), SITE(28426)); truthy(t44785) ? t44785 : Value(0.0); })); })}; invoke(t44781, NM(276), SITE(28427), t44782, uint32_t(2)); }); });
(void)({ const Value t44787 = c2_25695; invoke(t44787, NM(277), SITE(28428), nullptr, uint32_t(0)); });
return undefined;
}
// fronts4 91584
Value f2828(Value K2_26005) { Globals& G = *now_; 
const Value t45278 = K2_26005; needObject(t45278); Value c2_26006 = get(t45278, NM(186), SITE(28735)); Value world_26007 = get(t45278, NM(515), SITE(28736)); Value right3_26008 = get(t45278, NM(526), SITE(28737)); Value box11_26009 = get(t45278, NM(488), SITE(28738)); Value PX_26010 = get(t45278, NM(523), SITE(28739)); Value PY_26011 = get(t45278, NM(524), SITE(28740)); Value f3_26012 = get(t45278, NM(116), SITE(28741)); Value dz_26013 = get(t45278, NM(517), SITE(28742)); Value L5_26014 = get(t45278, NM(207), SITE(28743)); Value s2_26015 = get(t45278, NM(103), SITE(28744)); Value around2_26016 = get(t45278, NM(450), SITE(28745)); Value clearOf_26017 = get(t45278, NM(530), SITE(28746)); double z_26018 = 60.0; double m3_26019 = (num(f3_26012) / num(add(Value(z_26018), dz_26013))); double G23_26020 = 15.5; double a2_26021 = std::floor(((num(s2_26015) - ((({ Value t45280 = ({ const Value t45279[] = {s2_26015, Value(z_26018)}; call(PX_26010, undefined, t45279, uint32_t(2)); }); (num(t45280) - num(get(box11_26009, NM(7), SITE(28747)))); }) + 90.0) / m3_26019)) / G23_26020)); double b_26022 = std::ceil((num(add(s2_26015, Value((((num(right3_26008) - num(({ const Value t45281[] = {s2_26015, Value(z_26018)}; call(PX_26010, undefined, t45281, uint32_t(2)); }))) + 20.0) / m3_26019)))) / G23_26020)); Value mat5_26023 = ({ const Value t45282[] = {K2_26005}; call(G.near5_2847, undefined, t45282, uint32_t(1)); }); Value ink2_26024 = ({ const Value t45283 = K2_26005; ({ const Value t45284[] = {get(K2_26005, NM(49), SITE(28748)), Value(0.75)}; invoke(t45283, NM(479), SITE(28749), t45284, uint32_t(2)); }); });
(void)({ const double t45285 = 1.0; set(c2_26006, NM(290), Value(t45285), SITE(28750)); t45285; });
(void)({ const Value t45286 = ink2_26024; set(c2_26006, NM(289), t45286, SITE(28751)); t45286; });
{ Box* i_26025 = box(Value(a2_26021));
for (bool t45287 = false;; t45287 = true) { if (t45287) { i_26025 = box(i_26025->v); (i_26025->v = Value((num(i_26025->v) + 1.0)));
 } if (!less(i_26025->v, Value(b_26022), 2)) break;
{
double X_26026 = (num(i_26025->v) * G23_26020); Value t_26028 = ({ const Value t45288[] = {K2_26005, Value(X_26026)}; call(G.homeAt_996, undefined, t45288, uint32_t(2)); });
if (truthy(({ const bool t45294 = ((!truthy(t_26028) || (less(f2829(Value(0.0), world_26007, i_26025), Value(0.84), 1) && ({ Value t45290 = i_26025->v; !equal(t45290, element(({ const Value t45289[] = {world_26007, t_26028, Value(G23_26020), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45289, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45291[] = {Value((X_26026 + 8.0)), Value(26.0)}; call(clearOf_26017, undefined, t45291, uint32_t(2)); }))); t45294 ? Value(t45294) : ({ const Value t45292 = around2_26016; ({ const Value t45293[] = {Value(function(w2830, "", 1, {Value(X_26026)}, 2))}; invoke(t45292, NM(73), SITE(28752), t45293, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_26029 = element(({ const Value t45295[] = {world_26007, t_26028, Value(G23_26020), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45295, uint32_t(5)); }), 0.0);
Value q2_26030 = ({ const Value t45296[] = {get(world_26007, NM(516), SITE(28753)), i_26025->v}; call(G.plot_2901, undefined, t45296, uint32_t(2)); });
(void)({ Value t45302 = ({ const Value t45297[] = {K2_26005, ({ const Value t45298[] = {Value(X_26026), Value(z_26018)}; call(PX_26010, undefined, t45298, uint32_t(2)); }), add(({ const Value t45299[] = {({ const Value t45300 = world_26007; ({ const Value t45301[] = {Value((X_26026 + 7.0))}; invoke(t45300, NM(42), SITE(28754), t45301, uint32_t(1)); }); }), Value(z_26018)}; call(PY_26011, undefined, t45299, uint32_t(2)); }), Value(2.0)), Value(m3_26019), ink2_26024}; call(G.pen4_2849, undefined, t45297, uint32_t(5)); }); Value t45303 = Value(function(w2831, "", 1, {Value(reinterpret_cast<uint64_t>(i_26025), 0), chapel_26029, q2_26030, world_26007}, 2)); f2832(K2_26005, t45302, t45303, mat5_26023, num(i_26025->v)); });
}
} }
return undefined;
}
Value w2828(const Call& c) { (void)c;  return Value(f2828(c[0])); }
// function 98923
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27323 = c.fn->held_()[0]; const Value P15_27328 = c.fn->held_()[1]; const Value X_27324 = c.fn->held_()[2]; const Value z_27325 = c.fn->held_()[3]; const Value i_27326 = c.fn->held_()[4];   
(void)f3000(K2_27323, P15_27328, 4.4, 0.9);
(void)({ const Value t48155[] = {K2_27323, ({ const Value t48156 = P15_27328; ({ const Value t48157[] = {Value((-3.0))}; invoke(t48156, NM(481), SITE(30417), t48157, uint32_t(1)); }); }), ({ const Value t48158 = P15_27328; ({ const Value t48159[] = {Value(1.7)}; invoke(t48158, NM(485), SITE(30418), t48159, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27328, NM(302), SITE(30419))))), G.WARM13_3110, Value((0.35 * num(get(get(K2_27323, NM(207), SITE(30420)), NM(65), SITE(30421)))))}; call(G.glow2_2850, undefined, t48155, uint32_t(6)); });
(void)({ const Value t48160 = K2_27323; ({ const Value t48161[] = {add(X_27324, Value(5.7)), z_27325, ({ Obj* t48162 = object(4); copyInto(t48162, ({ const Value t48163 = K2_27323; ({ const Value t48164[] = {i_27326}; invoke(t48163, NM(578), SITE(30422), t48164, uint32_t(1)); }); })); t48162->put(NM(361), TX(1324)); t48162->put(NM(818), TX(2173)); t48162->put(NM(370), Value((-1.0))); Value{t48162}; })}; invoke(t48160, NM(579), SITE(30423), t48161, uint32_t(3)); }); });
(void)({ const Value t48165 = K2_27323; ({ const Value t48166[] = {add(X_27324, Value(3.0)), z_27325, ({ Obj* t48167 = object(4); copyInto(t48167, ({ const Value t48168 = K2_27323; ({ const Value t48169[] = {add(i_27326, Value(1.0))}; invoke(t48168, NM(578), SITE(30424), t48169, uint32_t(1)); }); })); t48167->put(NM(361), TX(1324)); t48167->put(NM(818), TX(2173)); t48167->put(NM(370), Value(1.0)); Value{t48167}; })}; invoke(t48165, NM(579), SITE(30425), t48166, uint32_t(3)); }); });
(void)({ const Value t48170[] = {K2_27323, P15_27328, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3117, undefined, t48170, uint32_t(6)); });
return undefined;
}
// function 99740
Value w3025(const Call& c) { (void)c;   const double W9_27350 = num(c.fn->held_()[0]);  Value __27371 = c[0]; Value e_27372 = c[1]; 
return listed({listed({Value(((W9_27350 * num(e_27372)) / 12.0)), Value(3.3)}), listed({Value(((W9_27350 * num(e_27372)) / 12.0)), Value(4.2)})});
}
// function 99761
Value w3031(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27375 = c.fn->held_()[0]; const Value P15_27397 = c.fn->held_()[1]; const double X_27394 = num(c.fn->held_()[2]); const double z_27386 = num(c.fn->held_()[3]); Box* i_27393 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48333 = get(K2_27375, NM(186), SITE(30509)); invoke(t48333, NM(35), SITE(30510), nullptr, uint32_t(0)); });
(void)({ const Value t48334 = get(K2_27375, NM(186), SITE(30511)); ({ const Value t48335[] = {Value(0.0), Value(({ Value t48339 = ({ const Value t48336 = P15_27397; ({ const Value t48337[] = {Value(0.0)}; invoke(t48336, NM(485), SITE(30512), t48337, uint32_t(1)); }); }); (num(t48339) - num(({ const Value t48338[] = {K2_27375, Value((X_27394 + 6.0)), Value((z_27386 - 1.0))}; call(G.floor5_3114, undefined, t48338, uint32_t(3)); }))); }))}; invoke(t48334, NM(187), SITE(30513), t48335, uint32_t(2)); }); });
{ double j_27400 = 0.0;
for (; (j_27400 < 3.0); (j_27400 = (j_27400 + 1.0))) {
(void)({ const Value t48341 = K2_27375; ({ const Value t48342[] = {Value(((X_27394 + 4.0) + (j_27400 * 1.7))), Value((z_27386 - 1.0)), ({ Obj* t48343 = object(4); copyInto(t48343, ({ const Value t48344 = K2_27375; ({ const Value t48345[] = {({ Value t48346 = i_27393->v; add(t48346, Value(j_27400)); })}; invoke(t48344, NM(578), SITE(30514), t48345, uint32_t(1)); }); })); t48343->put(NM(361), TX(1324)); t48343->put(NM(818), TX(1388)); t48343->put(NM(370), Value((truthy(j_27400) ? (-1.0) : 1.0))); Value{t48343}; })}; invoke(t48341, NM(579), SITE(30515), t48342, uint32_t(3)); }); });
} }
(void)({ const Value t48347 = get(K2_27375, NM(186), SITE(30516)); invoke(t48347, NM(40), SITE(30517), nullptr, uint32_t(0)); });
return undefined;
}
// function 100268
Value w3062(const Call& c) { (void)c;   const Value K2_27650 = c.fn->held_()[0]; const double i_27653 = num(c.fn->held_()[1]); const Value o_27654 = c.fn->held_()[2]; const Value S44_27664 = c.fn->held_()[3]; const Value X_27651 = c.fn->held_()[4]; const Value z_27652 = c.fn->held_()[5];  Value x_27680 = c[0]; Value t48907 = c[1]; if (t48907.undef()) t48907 = Value(object()); Value q2_27681 = t48907; Value t48908 = c[2]; if (t48908.undef()) t48908 = Value(0.0); Value e_27682 = t48908; 
Value lk_27683 = ({ Obj* t48909 = object(2); copyInto(t48909, ({ const Value t48910 = K2_27650; ({ const Value t48911[] = {Value(double(i32(num(add(Value((i_27653 * 3.0)), e_27682))) & i32(8191.0)))}; invoke(t48910, NM(578), SITE(30889), t48911, uint32_t(1)); }); })); copyInto(t48909, q2_27681); Value{t48909}; });
if (truthy(get(o_27654, NM(579), SITE(30890)))) { (void)({ const Value t48912 = o_27654; ({ const Value t48913[] = {S44_27664, x_27680, lk_27683, e_27682}; invoke(t48912, NM(579), SITE(30891), t48913, uint32_t(4)); }); });
 } else { (void)({ const Value t48914 = K2_27650; ({ const Value t48915[] = {add(X_27651, x_27680), Value((num(z_27652) - num(({ const Value t48916 = get(q2_27681, NM(450), SITE(30892)); truthy(t48916) ? t48916 : Value(0.5); })))), lk_27683}; invoke(t48914, NM(579), SITE(30893), t48915, uint32_t(3)); }); });
 }
return undefined;
}
// function 101330
Value w3102(const Call& c) { (void)c;   const Value c2_27899 = c.fn->held_()[0];   
return ({ const Value t49435 = c2_27899; invoke(t49435, NM(204), SITE(31211), nullptr, uint32_t(0)); });
}
// karst 101460
Value f3112(Value K2_28005, Value n3_28006, Value z_28007, Value i0_28008, Value N8_28009, Value x02_28010, Value dx_28011, Value SP_28012, Value Y_28013, bool isles2_28014, Value stacks2_28015) { Globals& G = *now_; 
const Value t49555 = listOf((truthy(stacks2_28015) ? element(G.STACKS_3236, z_28007) : element(G.KARST_3234, z_28007))); Value G23_28016 = element(t49555, 0.0); Value p_28017 = element(t49555, 1.0); Value lo_28018 = element(t49555, 2.0); Value hi_28019 = element(t49555, 3.0); Value sd_28020 = get(get(K2_28005, NM(515), SITE(31285)), NM(516), SITE(31286)); double m3_28021 = ({ Value t49556 = get(K2_28005, NM(116), SITE(31287)); (num(t49556) / num(add(z_28007, get(K2_28005, NM(517), SITE(31288))))); }); Value sun_28022 = ({ const Value t49557[] = {K2_28005}; call(G.sunSide_1027, undefined, t49557, uint32_t(1)); }); Value l_28023 = Value(array());
{ Box* i_28024 = box(Value((std::floor(((num(i0_28008) * num(dx_28011)) / num(G23_28016))) - 1.0)));
for (bool t49558 = false;; t49558 = true) { if (t49558) { i_28024 = box(i_28024->v); (i_28024->v = Value((num(i_28024->v) + 1.0)));
 } if (!({ Value t49559 = i_28024->v; less(t49559, Value((std::ceil(((num(add(i0_28008, N8_28009)) * num(dx_28011)) / num(G23_28016))) + 1.0)), 2); })) break;
{
Value r4_28025 = Value(function(w3113, "r4", 1, {sd_28020, n3_28006, Value(reinterpret_cast<uint64_t>(i_28024), 0)}, 2)); double X_28026 = (num(({ Value t49560 = add(i_28024->v, Value(0.1)); add(t49560, Value((0.8 * num(f3113(Value(1.0), sd_28020, n3_28006, i_28024))))); })) * num(G23_28016)); Value a2_28027 = ({ const Value t49561 = get(K2_28005, NM(515), SITE(31289)); ({ const Value t49562[] = {Value(X_28026), Value(function(w3114, "", 1, {stacks2_28015, Value(isles2_28014)}, 2))}; invoke(t49561, NM(267), SITE(31290), t49562, uint32_t(2)); }); });
if (((less(f3113(Value(0.0), sd_28020, n3_28006, i_28024), p_28017, 1) || less(a2_28027, Value((truthy(stacks2_28015) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_28015) ? less(({ const Value t49563[] = {sd_28020, Value(1911.0), add(Value((X_28026 / 2100.0)), z_28007)}; call(G.noise_269, undefined, t49563, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49564[] = {sd_28020, Value(X_28026), (isles2_28014 ? Value(0.62) : a2_28027)}; call(G.towering_3235, undefined, t49564, uint32_t(3)); }))))) {
continue;
}
double h4_28028 = ((num(({ const Value t49565[] = {lo_28018, hi_28019, Value(Jpow(num(f3113(Value(3.0), sd_28020, n3_28006, i_28024)), 1.5))}; call(G.mix3_265, undefined, t49565, uint32_t(3)); })) * m3_28021) * (isles2_28014 ? 0.8 : 1.0)); Value x_28029 = ({ const Value t49566 = K2_28005; ({ const Value t49567[] = {Value(X_28026), z_28007}; invoke(t49566, NM(523), SITE(31291), t49567, uint32_t(2)); }); }); Value y_28030 = (isles2_28014 ? add(({ const Value t49568 = K2_28005; ({ const Value t49569[] = {Value(0.0), z_28007}; invoke(t49568, NM(524), SITE(31292), t49569, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_28013, ({ const Value t49570[] = {Value(Jround(((num(x_28029) - num(x02_28010)) / num(SP_28012)))), Value(0.0), Value((num(N8_28009) - 1.0))}; call(G.clamp4_264, undefined, t49570, uint32_t(3)); })), Value(1.6)));
if ((less(x_28029, Value((num(get(get(K2_28005, NM(488), SITE(31293)), NM(7), SITE(31294))) - (h4_28028 * 1.5))), 0) || less(x_28029, add(get(K2_28005, NM(526), SITE(31295)), Value((h4_28028 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49571 = l_28023; ({ const Value t49572[] = {listed({x_28029, y_28030, Value(h4_28028), i_28024->v, r4_28025})}; invoke(t49571, NM(2), SITE(31296), t49572, uint32_t(1)); }); });
if (less(f3113(Value(6.0), sd_28020, n3_28006, i_28024), Value(0.5), 0)) {
(void)({ const Value t49573 = l_28023; ({ const Value t49574[] = {listed({add(x_28029, Value(({ double t49575 = (h4_28028 * (less(f3113(Value(7.0), sd_28020, n3_28006, i_28024), Value(0.5), 0) ? (-1.0) : 1.0)); (t49575 * (0.5 + (0.3 * num(f3113(Value(8.0), sd_28020, n3_28006, i_28024))))); }))), y_28030, Value((h4_28028 * (0.42 + (0.3 * num(f3113(Value(9.0), sd_28020, n3_28006, i_28024)))))), add(i_28024->v, Value(5000.0)), r4_28025})}; invoke(t49573, NM(2), SITE(31297), t49574, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49576 = l_28023; ({ const Value t49577[] = {Value(function(w3115, "", 2, {}, 2))}; invoke(t49576, NM(78), SITE(31298), t49577, uint32_t(1)); }); });
for (Walk t49578(l_28023); t49578.next();) { const Value t49579 = listOf(t49578.now()); Value x_28035 = element(t49579, 0.0); Value y_28036 = element(t49579, 1.0); Value h4_28037 = element(t49579, 2.0); Value i_28038 = element(t49579, 3.0); Value r4_28039 = element(t49579, 4.0);
{
(void)({ double t49582 = (num(h4_28037) * num(({ const Value t49580[] = {Value(0.55), Value(1.25), ({ const Value t49581[] = {i_28038, Value(4.0)}; call(G.hash_268, undefined, t49581, uint32_t(2)); })}; call(G.mix3_265, undefined, t49580, uint32_t(3)); }))); f3105(K2_28005, x_28035, y_28036, t49582, h4_28037, made(SHAPE(530), {add(Value((num(i_28038) * 31.0)), n3_28006), z_28007, sun_28022, Value(isles2_28014)})); });
if (isles2_28014) {
{
(void)({ Value t49588 = get(K2_28005, NM(186), SITE(31305)); ({ const Value t49587 = ({ const Value t49583 = K2_28005; ({ const Value t49584[] = {({ const Value t49585 = K2_28005; ({ const Value t49586[] = {get(get(K2_28005, NM(207), SITE(31299)), NM(49), SITE(31300)), G.WHITE14_3188, Value((0.5 * num(get(get(K2_28005, NM(207), SITE(31301)), NM(502), SITE(31302)))))}; invoke(t49585, NM(480), SITE(31303), t49586, uint32_t(3)); }); }), Value(0.35)}; invoke(t49583, NM(479), SITE(31304), t49584, uint32_t(2)); }); }); set(t49588, NM(27), t49587, SITE(31306)); t49587; }); });
(void)({ const Value t49589 = get(K2_28005, NM(186), SITE(31307)); ({ const Value t49590[] = {Value((num(x_28035) - (num(h4_28037) * 0.5))), y_28036, h4_28037, Value(0.9)}; invoke(t49589, NM(46), SITE(31308), t49590, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 111744
Value w3337(const Call& c) { (void)c;   const double y_30108 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]);  Value x_30112 = c[0]; 
return listed({listed({listed({x_30112, Value((y_30108 + 2.3))}), listed({add(x_30112, Value(0.5)), Value((y_30108 + 2.8))})}), listed({listed({add(x_30112, Value(((w_30089 + 1.0) / 4.0))), Value((y_30108 + 2.3))}), listed({Value((num(add(x_30112, Value(((w_30089 + 1.0) / 4.0)))) - 0.5)), Value((y_30108 + 2.8))})})});
}
// put2 117151
Value f3436(Value K2_30983, Value Q6_30984, Value D11_30985, Value X_30986, Value z_30987, Value g_30988, Value o_30989) { Globals& G = *now_; if (missing(o_30989)) o_30989 = Value(object()); 
double pad3_30990 = ({ Value t56107 = get(D11_30985, NM(4), SITE(35003)); (num(t56107) * num(({ const Value t56106 = ({ Value t56105 = G.PAD2_3717; element(t56105, get(D11_30985, NM(83), SITE(35004))); }); truthy(t56106) ? t56106 : Value(1.06); }))); }); double m3_30991 = ({ Value t56108 = get(K2_30983, NM(116), SITE(35005)); (num(t56108) / num(add(z_30987, get(K2_30983, NM(517), SITE(35006))))); }); double hi_30992 = ({ Value t56110 = add(get(D11_30985, NM(140), SITE(35007)), Value(18.0)); Jmin(num(t56110), num(({ const Value t56109[] = {K2_30983, z_30987}; call(G.up2_3718, undefined, t56109, uint32_t(2)); }))); });
(void)({ const Value t56111[] = {K2_30983, glue({get(D11_30985, NM(83), SITE(35008)), TX(254), get(D11_30985, NM(4), SITE(35009)), TX(254), get(D11_30985, NM(140), SITE(35010)), TX(254), get(D11_30985, NM(1731), SITE(35011)), TX(254), Value(hi_30992)}), Value(pad3_30990), Value((-2.0)), Value(hi_30992), ({ const Value t56112 = K2_30983; ({ const Value t56113[] = {X_30986, z_30987}; invoke(t56112, NM(523), SITE(35012), t56113, uint32_t(2)); }); }), ({ const Value t56114 = K2_30983; ({ const Value t56115[] = {g_30988, z_30987}; invoke(t56114, NM(524), SITE(35013), t56115, uint32_t(2)); }); }), Value(m3_30991), Value(function(w3437, "", 1, {D11_30985}, 2)), ({ const Value t56116 = get(o_30989, NM(126), SITE(35014)); !t56116.none() ? t56116 : get(get(K2_30983, NM(207), SITE(35015)), NM(65), SITE(35016)); }), o_30989}; call(G.lay2_7829, undefined, t56111, uint32_t(11)); });
return undefined;
}
// q2 117397
Value f3462(Value l_31215, double i_31216, Value id_31208) { 
return element(l_31215, double(i32(({ Value t56601 = f3461(i_31216, id_31208); (num(t56601) * num(lengthOf(l_31215, SITE(35333)))); })) | i32(0.0)));
}
// y 117966
Value f3539(double X_31597, double h4_31598, Value K2_31583, Value Q6_31584, double z_31586) { 
return ({ const Value t57607 = K2_31583; ({ const Value t57608[] = {add(({ const Value t57609 = Q6_31584; ({ const Value t57610[] = {Value(X_31597)}; invoke(t57609, NM(611), SITE(35899), t57610, uint32_t(1)); }); }), Value(h4_31598)), Value(z_31586)}; invoke(t57607, NM(524), SITE(35900), t57608, uint32_t(2)); }); });
}
// t 118357
Value f3572(Value q2_31848, Value K2_31830) { 
return ({ const Value t58277 = K2_31830; ({ const Value t58278[] = {({ const Value t58279 = K2_31830; ({ const Value t58280[] = {({ const Value t58281 = get(K2_31830, NM(207), SITE(36292)); ({ const Value t58282[] = {q2_31848}; invoke(t58281, NM(193), SITE(36293), t58282, uint32_t(1)); }); }), get(get(K2_31830, NM(207), SITE(36294)), NM(104), SITE(36295)), Value(0.14)}; invoke(t58279, NM(480), SITE(36296), t58280, uint32_t(3)); }); })}; invoke(t58277, NM(479), SITE(36297), t58278, uint32_t(1)); }); });
}
// bend2 118779
Value f3627(Value a2_32160, Value b_32161, Value t_32162, Value s2_32163, Value world_32164, Value hour_32165) { Globals& G = *now_; if (missing(hour_32165)) hour_32165 = Value(12.0); 
double v_32166 = (truthy(world_32164) ? Jround((num(({ const Value t58922[] = {world_32164, s2_32163}; call(G.depthAt_3639, undefined, t58922, uint32_t(2)); })) * 40.0)) : 0.0); double d_32167 = (truthy(v_32166) ? Jround((num(({ const Value t58923[] = {Value(Jmod((Jmod(num(hour_32165), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t58923, uint32_t(1)); })) * 30.0)) : 0.0); double g_32168 = (truthy(d_32167) ? Jround((num(({ const Value t58924[] = {world_32164, s2_32163}; call(G.lampOf_3638, undefined, t58924, uint32_t(2)); })) * 24.0)) : 0.0); double k_32169 = ((((v_32166 * 100.0) + d_32167) * 100.0) + g_32168);
Value q2_32170 = ({ const Value t58925 = G.bends_3754; ({ const Value t58926[] = {Value(k_32169)}; invoke(t58925, NM(75), SITE(36755), t58926, uint32_t(1)); }); });
if (!truthy(q2_32170)) {
{
if (less(get(G.bends_3754, NM(111), SITE(36756)), Value(400.0), 1)) {
(void)({ const Value t58927 = G.bends_3754; invoke(t58927, NM(478), SITE(36757), nullptr, uint32_t(0)); });
}
(void)({ const Value t58928 = G.bends_3754; ({ const Value t58929[] = {Value(k_32169), (q2_32170 = f3628((v_32166 / 40.0), (d_32167 / 30.0), (g_32168 / 24.0)))}; invoke(t58928, NM(76), SITE(36758), t58929, uint32_t(2)); }); });
}
}
return q2_32170;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lockAir 119855
Value f3690(Value K2_32727) { Globals& G = *now_; 
for (Walk t60122(({ const Value t60123[] = {K2_32727}; call(G.seen2_3785, undefined, t60123, uint32_t(1)); })); t60122.next();) { Value q2_32728 = t60122.now();
{
Value S44_32729 = ({ const Value t60124[] = {get(K2_32727, NM(515), SITE(37461)), q2_32728}; call(G.lockState_3621, undefined, t60124, uint32_t(2)); }); const Value t60125 = K2_32727; needObject(t60125); Value f3_32730 = get(t60125, NM(116), SITE(37462)); Value dz_32731 = get(t60125, NM(517), SITE(37463)); Value time_32732 = get(t60125, NM(507), SITE(37464)); Value PX_32733 = get(t60125, NM(523), SITE(37465)); Value PY_32734 = get(t60125, NM(524), SITE(37466)); Value c2_32735 = get(t60125, NM(186), SITE(37467));
{ double i_32738 = 0.0;
for (; ({ double t60127 = i_32738; less(Value(t60127), get(q2_32728, NM(1719), SITE(37468)), 0); }); (i_32738 = (i_32738 + 1.0))) {
{
double d_32739 = std::fabs(num(({ Value t60128 = get(S44_32729, NM(473), SITE(37469)); element(t60128, i_32738); }))); Value p_32740 = ({ Value t60129 = get(S44_32729, NM(124), SITE(37470)); element(t60129, i_32738); }); double a2_32741 = ({ Value t60132 = ({ const Value t60130[] = {Value((d_32739 / 0.12))}; call(G.clamp4_264, undefined, t60130, uint32_t(1)); }); (num(t60132) * num(({ const Value t60131[] = {p_32740, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t60131, uint32_t(3)); }))); }); Value w_32742 = (truthy(get(q2_32728, NM(271), SITE(37472))) ? Value(0.0) : ({ Value t60133 = get(S44_32729, NM(1725), SITE(37471)); element(t60133, i_32738); }));
if (((a2_32741 < 0.03) && less(w_32742, Value(0.03), 0))) {
continue;
}
{ double X_32743 = (std::ceil(((({ Value t60136 = ({ Value t60135 = get(q2_32728, NM(1718), SITE(37473)); element(t60135, i_32738); }); Jmax(num(t60136), num(get(K2_32727, NM(613), SITE(37474)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t60139 = X_32743; (t60139 < (({ Value t60138 = ({ Value t60137 = get(q2_32728, NM(1718), SITE(37475)); element(t60137, (i_32738 + 1.0)); }); Jmin(num(t60138), num(get(K2_32727, NM(614), SITE(37476)))); }) + 2.0)); }); (void)(X_32743 = (X_32743 + 6.0))) {
{
if ((({ double t60141 = X_32743; less(Value(t60141), add(({ Value t60140 = get(q2_32728, NM(1718), SITE(37477)); element(t60140, i_32738); }), Value(2.0)), 0); }) || ({ double t60143 = X_32743; (t60143 > (num(({ Value t60142 = get(q2_32728, NM(1718), SITE(37478)); element(t60142, (i_32738 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32744 = 0.0;
for (; (e_32744 < 3.0); (e_32744 = (e_32744 + 1.0))) {
{
Value u_32745 = ({ double t60146 = (truthy(get(q2_32728, NM(271), SITE(37479))) ? 0.42 : 1.3); double t60147 = e_32744; f379(time_32732, t60146, t60147, Value(3.0), ({ const Value t60145[] = {Value(X_32743), Value(3.0)}; call(G.hash_268, undefined, t60145, uint32_t(2)); })); }); double z_32746 = (36.5 - (6.0 * Jmod(num(({ double t60149 = e_32744; add(Value(t60149), ({ const Value t60148[] = {Value(X_32743), Value(5.0)}; call(G.hash_268, undefined, t60148, uint32_t(2)); })); })), 1.0))); double m3_32747 = (num(f3_32730) / num(add(Value(z_32746), dz_32731))); bool top3_32748 = (double(i32((X_32743 / 6.0)) & i32(1.0)) == 0.0); double h4_32749 = (top3_32748 ? ({ double t60150 = (G.H4_3773 - 0.3); (t60150 - (2.6 * num(u_32745))); }) : (0.2 + (1.8 * num(u_32745))));
(void)({ const Value t60151[] = {K2_32727, ({ const Value t60152[] = {Value(({ double t60154 = X_32743; (t60154 + (((num(({ const Value t60153[] = {Value(X_32743), Value(e_32744)}; call(G.hash_268, undefined, t60153, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32745))); })), Value(z_32746)}; call(PX_32733, undefined, t60152, uint32_t(2)); }), ({ const Value t60155[] = {add(f3691(Value(X_32743), K2_32727), Value(h4_32749)), Value(z_32746)}; call(PY_32734, undefined, t60155, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32745))) * m3_32747)), (truthy(get(q2_32728, NM(271), SITE(37480))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t60156 = (truthy(get(q2_32728, NM(271), SITE(37481))) ? (0.34 * a2_32741) : (0.42 * num(w_32742))); (t60156 * std::sin((M_PI * Jmin(1.0, ((num(u_32745) * 1.1) + 0.08))))); }))}; call(G.glow3_3199, undefined, t60151, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32728, NM(271), SITE(37482)))) {
{ double k_32750 = 0.0;
for (; ({ double t60158 = k_32750; less(Value(t60158), lengthOf(get(q2_32728, NM(1718), SITE(37483)), SITE(37484)), 0); }); (k_32750 = (k_32750 + 1.0))) {
{
Value l_32751 = (truthy(k_32750) ? ({ Value t60159 = get(S44_32729, NM(124), SITE(37485)); element(t60159, (k_32750 - 1.0)); }) : Value((less(get(q2_32728, NM(271), SITE(37486)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32752 = (({ double t60161 = k_32750; less(Value(t60161), get(q2_32728, NM(1719), SITE(37489)), 0); }) ? ({ Value t60160 = get(S44_32729, NM(124), SITE(37487)); element(t60160, k_32750); }) : Value((less(get(q2_32728, NM(271), SITE(37488)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32753 = ({ double t60165 = ({ double t60163 = (num(l_32751) - num(r4_32752)); (t60163 * Jmin(1.0, (num(({ Value t60162 = get(S44_32729, NM(171), SITE(37490)); element(t60162, k_32750); })) * 4.0))); }); (t60165 * (less(({ Value t60164 = get(S44_32729, NM(171), SITE(37491)); element(t60164, k_32750); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32753) < 0.03)) {
continue;
}
Value X_32754 = ({ Value t60166 = get(q2_32728, NM(1718), SITE(37492)); element(t60166, k_32750); }); double dir_32755 = Jsign(g_32753);
if ((less(X_32754, Value((num(get(K2_32727, NM(613), SITE(37493))) - 12.0)), 0) || less(X_32754, add(get(K2_32727, NM(614), SITE(37494)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t60167 = c2_32735; invoke(t60167, NM(119), SITE(37495), nullptr, uint32_t(0)); });
{ double e_32756 = 0.0;
for (; (e_32756 < 14.0); (e_32756 = (e_32756 + 1.0))) {
{
const Value t60169 = listOf(f380(time_32732, Value(2.2), Value(e_32756), Value(29.0))); Value u_32757 = element(t60169, 0.0); Value r5_32758 = element(t60169, 1.0); double z_32759 = (29.0 + (8.0 * num(({ const Value t60170[] = {Value(e_32756), Value(7.0)}; call(G.hash_268, undefined, t60170, uint32_t(2)); })))); double h4_32760 = (0.3 + (4.0 * num(({ const Value t60171[] = {Value(1.0)}; call(r5_32758, undefined, t60171, uint32_t(1)); })))); Value x_32761 = add(X_32754, Value((dir_32755 * ((12.0 * num(u_32757)) - 3.0)))); double L5_32762 = (1.6 + (2.0 * num(({ const Value t60172[] = {Value(2.0)}; call(r5_32758, undefined, t60172, uint32_t(1)); }))));
(void)({ const Value t60173 = c2_32735; ({ const Value t60174[] = {({ const Value t60175[] = {x_32761, Value(z_32759)}; call(PX_32733, undefined, t60175, uint32_t(2)); }), ({ const Value t60176[] = {add(f3691(X_32754, K2_32727), Value(h4_32760)), Value(z_32759)}; call(PY_32734, undefined, t60176, uint32_t(2)); })}; invoke(t60173, NM(326), SITE(37496), t60174, uint32_t(2)); }); });
(void)({ const Value t60177 = c2_32735; ({ const Value t60178[] = {({ const Value t60179[] = {add(x_32761, Value((dir_32755 * L5_32762))), Value(z_32759)}; call(PX_32733, undefined, t60179, uint32_t(2)); }), ({ const Value t60180[] = {add(f3691(X_32754, K2_32727), Value(h4_32760)), Value(z_32759)}; call(PY_32734, undefined, t60180, uint32_t(2)); })}; invoke(t60177, NM(276), SITE(37497), t60178, uint32_t(2)); }); });
}
} }
(void)({ const Value t60184 = ({ const Value t60181 = K2_32727; ({ const Value t60182[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t60183[] = {Value((std::fabs(g_32753) * 3.0))}; call(G.clamp4_264, undefined, t60183, uint32_t(1)); }))))}; invoke(t60181, NM(479), SITE(37498), t60182, uint32_t(2)); }); }); set(c2_32735, NM(289), t60184, SITE(37499)); t60184; });
(void)({ const double t60185 = 1.2; set(c2_32735, NM(290), Value(t60185), SITE(37500)); t60185; });
(void)({ const Value t60186 = c2_32735; invoke(t60186, NM(291), SITE(37501), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// el2 121040
Value f3732(double k_33065, double ox_33066, double oy_33067, Value c2_33039, Value l_33049) { Globals& G = *now_; 
(void)({ const Value t60837 = c2_33039; invoke(t60837, NM(119), SITE(37908), nullptr, uint32_t(0)); });
for (Walk t60838(l_33049); t60838.next();) { const Value t60839 = listOf(t60838.now()); Value x_33068 = element(t60839, 0.0); Value y_33069 = element(t60839, 1.0); Value rx_33070 = element(t60839, 2.0); Value ry_33071 = element(t60839, 3.0);
{
(void)({ const Value t60840 = c2_33039; ({ const Value t60841[] = {({ Value t60842 = add(x_33068, Value((ox_33066 * num(rx_33070)))); add(t60842, Value((num(rx_33070) * k_33065))); }), add(y_33069, Value((oy_33067 * num(ry_33071))))}; invoke(t60840, NM(326), SITE(37909), t60841, uint32_t(2)); }); });
(void)({ const Value t60843 = c2_33039; ({ const Value t60844[] = {add(x_33068, Value((ox_33066 * num(rx_33070)))), add(y_33069, Value((oy_33067 * num(ry_33071)))), Value((num(rx_33070) * k_33065)), Value((num(ry_33071) * k_33065)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60843, NM(324), SITE(37910), t60844, uint32_t(7)); }); });
}
}
return undefined;
}
// dress5 121099
Value f3737(Value K2_33102, Value o_33103, Value z_33104, Value H7_33105) { 
(void)f3701(K2_33102, o_33103, z_33104, H7_33105);
if (!equal(get(o_33103, NM(152), SITE(37952)), TX(2386))) {
return undefined;
}
double id_33106 = Jmod(std::fabs(num(({ const Value t60887 = get(o_33103, NM(80), SITE(37953)); truthy(t60887) ? t60887 : Value(0.0); }))), 97.0);
Value d_33107 = ({ const Value t60888 = get(o_33103, NM(370), SITE(37954)); truthy(t60888) ? t60888 : Value(1.0); }); double m3_33108 = ({ Value t60889 = get(K2_33102, NM(116), SITE(37955)); (num(t60889) / num(add(z_33104, get(K2_33102, NM(517), SITE(37956))))); });
if (!truthy(get(o_33103, NM(172), SITE(37957)))) {
for (Walk t60890(listed({Value((-0.42)), Value(0.4)})); t60890.next();) { Value x_33109 = t60890.now();
{
if ((less(x_33109, Value(0.0), 1) && (Jmod(id_33106, 3.0) == 0.0))) {
continue;
}
Value X_33110 = ({ Value t60891 = get(o_33103, NM(103), SITE(37958)); add(t60891, Value((num(d_33107) * (num(x_33109) - 0.1)))); });
(void)({ Value t60899 = ({ const Value t60892 = K2_33102; ({ const Value t60893[] = {X_33110, z_33104}; invoke(t60892, NM(523), SITE(37959), t60893, uint32_t(2)); }); }); Value t60900 = ({ const Value t60894 = K2_33102; ({ const Value t60895[] = {({ const Value t60896[] = {X_33110}; call(H7_33105, undefined, t60896, uint32_t(1)); }), z_33104}; invoke(t60894, NM(524), SITE(37960), t60895, uint32_t(2)); }); }); f3713(K2_33102, t60899, t60900, m3_33108, made(SHAPE(602), {Value(({ double t60898 = (num(({ const Value t60897 = get(o_33103, NM(80), SITE(37961)); truthy(t60897) ? t60897 : Value(0.0); })) * 3.0); (t60898 + (less(x_33109, Value(0.0), 1) ? 1.0 : 0.0)); })), d_33107, TX(2387), Value(0.5)})); });
}
}
}
(void)f2778(K2_33102, o_33103, z_33104, H7_33105, 0.0, Value(function(w3738, "", 2, {K2_33102, o_33103}, 2)));
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2], c[3])); }
// function 122580
Value w3768(const Call& c) { (void)c;     Value q2_33313 = c[0]; 
return Value((truthy(get(q2_33313, NM(1759), SITE(38255))) ? 1.0 : 0.0));
}
// function 123430
Value w3844(const Call& c) { (void)c;   const Value K2_33913 = c.fn->held_()[0];  Value __33944 = c[0]; Value e_33945 = c[1]; 
return Value(Jmod(num(add(e_33945, Value(std::floor((num(get(K2_33913, NM(507), SITE(39048))) * 3.0))))), 3.0));
}
// function 125226
Value w4010(const Call& c) { Globals& G = *now_; (void)c;   const double a2_35146 = num(c.fn->held_()[0]); const Value wheel6_35151 = c.fn->held_()[1]; const double h4_35147 = num(c.fn->held_()[2]);  Value e_35152 = c[0]; 
return listed({listed({Value((a2_35146 - (0.5 * std::cos(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0)))))))), Value(((h4_35147 + 0.3) - (0.5 * std::sin(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0))))))))}), listed({Value((a2_35146 + (0.5 * std::cos(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0)))))))), Value(((h4_35147 + 0.3) + (0.5 * std::sin(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0))))))))})});
}
// card 130563
Value f4247(Value out10_36836, Value all6_36837, Value st6_36838, Value p_36839, Value side8_36840, Value o_36841, Value X_36842, Value h4_36843, double hx7_36844, double hd_36845, Value name_36846, Value high4_36847, Value sunk_36848, Value r4_36849, double i_36850, Value look7_36851, Value cross6_36852, Value fill_36853, Value shade10_36854) { Globals& G = *now_; if (missing(cross6_36852)) cross6_36852 = Value(0.0); if (missing(fill_36853)) fill_36853 = Value(false); if (missing(shade10_36854)) shade10_36854 = Value(false); 
Value c2_36855 = ({ const Value t69012 = st6_36838; ({ const Value t69013[] = {name_36846, Value(std::floor((num(({ const Value t69014[] = {Value(6.0)}; call(r4_36849, undefined, t69014, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36850) & i32(1.0))), look7_36851}; invoke(t69012, NM(500), SITE(42583), t69013, uint32_t(4)); }); });
if (!truthy(c2_36855)) {
return undefined;
}
double half6_36856 = ({ double t69015 = (num(high4_36847) * 0.5); (t69015 / num(get(c2_36855, NM(111), SITE(42584)))); }); Value lb_36857 = ({ const Value t69016[] = {p_36839, Value((num(side8_36840) * num(o_36841)))}; call(G.lay3_4171, undefined, t69016, uint32_t(2)); }); Value x_36858 = ({ Value t69017 = get(p_36839, NM(7), SITE(42585)); add(t69017, element(lb_36857, 0.0)); }); Value zq_36859 = ({ Value t69018 = get(p_36839, NM(522), SITE(42586)); add(t69018, element(lb_36857, 1.0)); }); double y02_36860 = ({ double t69021 = (({ double t69020 = (num(h4_36843) - num(get(out10_36836, NM(8), SITE(42587)))); (t69020 - ({ double t69019 = (num(high4_36847) * 0.06); (t69019 / num(get(c2_36855, NM(111), SITE(42588)))); })); }) - 0.15); (t69021 - (num(sunk_36848) * num(high4_36847))); }); double y12_36861 = (y02_36860 + (num(high4_36847) / num(get(c2_36855, NM(111), SITE(42589))))); bool f3_36862 = less(({ const Value t69022[] = {Value(7.0)}; call(r4_36849, undefined, t69022, uint32_t(1)); }), Value(0.5), 0); Value U2_36863 = ({ Value t69023 = get(c2_36855, NM(125), SITE(42590)); add(t69023, Value((truthy(fill_36853) ? 2.0 : 0.0))); }); Value u0_36864 = add(U2_36863, Value((f3_36862 ? 0.001 : 0.124))); Value u1_36865 = add(U2_36863, Value((f3_36862 ? 0.124 : 0.001))); Value v0_36866 = add(get(c2_36855, NM(296), SITE(42591)), Value(0.124)); Value v1_36867 = add(get(c2_36855, NM(296), SITE(42592)), Value(0.001)); double ec_36868 = ({ double t69026 = ({ Value t69024 = get(p_36839, NM(186), SITE(42593)); (num(t69024) * G.COS_4248); }); (t69026 - ({ double t69025 = (num(side8_36840) * num(get(p_36839, NM(126), SITE(42594)))); (t69025 * G.SIN_4249); })); }); double en_36869 = ({ double t69029 = ({ Value t69027 = get(p_36839, NM(126), SITE(42595)); (num(t69027) * G.COS_4248); }); (t69029 + ({ double t69028 = (num(side8_36840) * num(get(p_36839, NM(186), SITE(42596)))); (t69028 * G.SIN_4249); })); }); double tl_36870 = ({ const double t69030 = Jhypot(hx7_36844, hd_36845); truthy(t69030) ? t69030 : 1.0; }); double kc_36871 = (({ double t69031 = ((num(side8_36840) * num(get(p_36839, NM(186), SITE(42597)))) * hx7_36844); (t69031 - (num(get(p_36839, NM(126), SITE(42598))) * hd_36845)); }) / tl_36870); double kn_36872 = (({ double t69032 = ((num(side8_36840) * num(get(p_36839, NM(126), SITE(42599)))) * hx7_36844); (t69032 + (num(get(p_36839, NM(186), SITE(42600))) * hd_36845)); }) / tl_36870); double ks_36873 = ((((kc_36871 * ec_36868) + (kn_36872 * en_36869)) < 0.0) ? (-0.8) : 0.8); double kl_36874 = ({ const double t69033 = Jhypot((ec_36868 + (ks_36873 * kc_36871)), (en_36869 + (ks_36873 * kn_36872))); truthy(t69033) ? t69033 : 1.0; }); double tc__36875 = ((ec_36868 + (ks_36873 * kc_36871)) / kl_36874); double tn__36876 = ((en_36869 + (ks_36873 * kn_36872)) / kl_36874); double tc_36877 = (truthy(cross6_36852) ? (-tn__36876) : tc__36875); double tn_36878 = (truthy(cross6_36852) ? tc__36875 : tn__36876); Value A3_36879 = listed({Value((num(x_36858) - (tc_36877 * half6_36856))), Value(y02_36860), Value((num(zq_36859) - (tn_36878 * half6_36856)))}); Value B14_36880 = listed({add(x_36858, Value((tc_36877 * half6_36856))), Value(y02_36860), add(zq_36859, Value((tn_36878 * half6_36856)))});
(void)({ const Value t69035 = add(({ const Value t69034 = get(out10_36836, NM(1810), SITE(42601)); truthy(t69034) ? t69034 : Value(0.0); }), Value(1.0)); set(out10_36836, NM(1810), t69035, SITE(42602)); t69035; });
(void)({ const Value t69036 = all6_36837; ({ const Value t69037[] = {listed({X_36842, ({ Arr* t69038 = array(24); spread(t69038, A3_36879); t69038->push(u0_36864); t69038->push(v0_36866); spread(t69038, B14_36880); t69038->push(u1_36865); t69038->push(v0_36866); t69038->push(element(B14_36880, 0.0)); t69038->push(Value(y12_36861)); t69038->push(element(B14_36880, 2.0)); t69038->push(u1_36865); t69038->push(v1_36867); spread(t69038, A3_36879); t69038->push(u0_36864); t69038->push(v0_36866); t69038->push(element(B14_36880, 0.0)); t69038->push(Value(y12_36861)); t69038->push(element(B14_36880, 2.0)); t69038->push(u1_36865); t69038->push(v1_36867); t69038->push(element(A3_36879, 0.0)); t69038->push(Value(y12_36861)); t69038->push(element(A3_36879, 2.0)); t69038->push(u0_36864); t69038->push(v1_36867); Value{t69038}; }), fill_36853})}; invoke(t69036, NM(2), SITE(42603), t69037, uint32_t(1)); }); });
if (truthy(shade10_36854)) {
{
double gx_36881 = (({ double t69039 = ((num(side8_36840) * num(get(p_36839, NM(186), SITE(42604)))) * hd_36845); (t69039 + (num(get(p_36839, NM(126), SITE(42605))) * hx7_36844)); }) / 3.0); double gz_36882 = (({ double t69040 = ((num(side8_36840) * num(get(p_36839, NM(126), SITE(42606)))) * hd_36845); (t69040 - (num(get(p_36839, NM(186), SITE(42607))) * hx7_36844)); }) / 3.0); Value V5_36883 = ({ const Value t69042 = out10_36836; Value t69041 = get(t69042, NM(1816), SITE(42608)); if (!truthy(t69041)) { t69041 = Value(array()); set(t69042, NM(1816), t69041, SITE(42609)); } t69041; });
for (Walk t69043(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t69043.next();) { const Value t69044 = listOf(t69043.now()); Value m3_36884 = element(t69044, 0.0); Value t_36885 = element(t69044, 1.0);
(void)({ const Value t69045 = V5_36883; ({ const Value t69046[] = {x_36858, Value((num(h4_36843) - num(get(out10_36836, NM(8), SITE(42610))))), zq_36859, Value((less(m3_36884, Value(0.0), 0) ? (num(u0_36864) - (num(U2_36863) - num(get(c2_36855, NM(125), SITE(42611))))) : (num(u1_36865) - (num(U2_36863) - num(get(c2_36855, NM(125), SITE(42612))))))), (truthy(t_36885) ? v1_36867 : v0_36866), Value((num(m3_36884) * half6_36856)), Value(({ double t69047 = (num(t_36885) * num(high4_36847)); (t69047 / num(get(c2_36855, NM(111), SITE(42613)))); })), Value(gx_36881), Value(gz_36882)}; invoke(t69045, NM(2), SITE(42614), t69046, uint32_t(9)); }); });
}
}
}
return undefined;
}
// stand5 130617
Value w4262(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36968 = c[0]; Value out10_36969 = c[1]; Value S03_36970 = c[2]; Value S110_36971 = c[3]; Value all6_36972 = c[4]; const Value t69209 = c[5]; needObject(t69209); Value tun_36973 = get(t69209, NM(1797), SITE(42718)); Value bri_36974 = get(t69209, NM(1813), SITE(42719)); Value town2_36975 = get(t69209, NM(462), SITE(42720)); Value stops2_36976 = get(t69209, NM(1814), SITE(42721)); Value rl2_36977 = c[6]; 
Value w_36978 = get(sc_36968, NM(4), SITE(42722)); Value st6_36979 = get(sc_36968, NM(268), SITE(42723)); Value sd_36980 = get(w_36978, NM(516), SITE(42724)); Value land3_36981 = get(sc_36968, NM(104), SITE(42725)); Value id_36982 = get(get(w_36978, NM(104), SITE(42726)), NM(80), SITE(42727)); Value hem_36983 = element(G.HEM2_4269, id_36982);
if (!truthy(hem_36983)) {
return undefined;
}
bool any2_36984 = false;
{ Value s2_36990 = S03_36970;
for (; (less(s2_36990, S110_36971, 2) && !any2_36984); (void)(s2_36990 = add(s2_36990, Value(25.0)))) {
(void)(any2_36984 = (less(f814(w_36978, s2_36990, Value((-1.0))), Value(130.0), 0) || less(f814(w_36978, s2_36990, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36984) {
return undefined;
}
Value keep4_36985 = ({ const Value t69219 = ({ const Value t69213 = ({ const Value t69212 = out10_36969; Value t69211 = get(t69212, NM(400), SITE(42728)); if (!truthy(t69211)) { t69211 = construct(global(NM(653), SITE(42730)), nullptr, uint32_t(0)); set(t69212, NM(400), t69211, SITE(42729)); } t69211; }); ({ const Value t69214[] = {S03_36970}; invoke(t69213, NM(75), SITE(42731), t69214, uint32_t(1)); }); }); truthy(t69219) ? t69219 : ({ const Value t69217 = ({ const Value t69215 = get(out10_36969, NM(400), SITE(42732)); ({ const Value t69216[] = {S03_36970, f4243(sc_36968, S03_36970, S110_36971)}; invoke(t69215, NM(76), SITE(42733), t69216, uint32_t(2)); }); }); ({ const Value t69218[] = {S03_36970}; invoke(t69217, NM(75), SITE(42734), t69218, uint32_t(1)); }); }); }); Value look7_36986 = ({ Value t69221 = (less(get(sc_36968, NM(559), SITE(42735)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69221, ({ const Value t69220 = get(st6_36979, NM(1468), SITE(42736)); truthy(t69220) ? t69220 : TX(2); })); }); Value signs_36987 = ({ const Value t69224 = ({ const Value t69222 = get(out10_36969, NM(100), SITE(42737)); ({ const Value t69223[] = {Value(function(w4263, "", 1, {}, 2))}; invoke(t69222, NM(70), SITE(42738), t69223, uint32_t(1)); }); }); ({ const Value t69225[] = {Value(function(w4264, "", 1, {}, 2))}; invoke(t69224, NM(16), SITE(42739), t69225, uint32_t(1)); }); }); bool humid_36988 = (equal(id_36982, TX(527)) || equal(id_36982, TX(531))); bool pines2_36989 = equal(id_36982, TX(48));
{ Box* j_36993 = box(Value(0.0));
for (bool t69226 = false;; t69226 = true) { if (t69226) { j_36993 = box(j_36993->v); (j_36993->v = Value((num(j_36993->v) + 1.0)));
 } if (!({ Value t69227 = j_36993->v; less(t69227, lengthOf(G.ROWS7_4270, SITE(42740)), 0); })) break;
for (Walk t69228(listed({Value((-1.0)), Value(1.0)})); t69228.next();) { Value side8_36994 = t69228.now();
{
const Value t69230 = listOf(({ Value t69229 = G.ROWS7_4270; element(t69229, j_36993->v); })); Value back6_36995 = element(t69230, 0.0); Value G23_36996 = element(t69230, 1.0);
{ Box* i_36997 = box(Value(std::ceil((num(S03_36970) / num(G23_36996)))));
for (bool t69231 = false;; t69231 = true) { if (t69231) { i_36997 = box(i_36997->v); (i_36997->v = Value((num(i_36997->v) + 1.0)));
 } if (!less(Value((num(i_36997->v) * num(G23_36996))), S110_36971, 0)) break;
{
if (less(({ const Value t69232 = get(out10_36969, NM(1810), SITE(42741)); truthy(t69232) ? t69232 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36999 = ({ double t69234 = (num(S110_36971) - 0.01); Jmin(t69234, (num(({ Value t69233 = i_36997->v; add(t69233, Value((0.85 * num(f4265(Value(0.0), sd_36980, i_36997, j_36993, side8_36994))))); })) * num(G23_36996))); }); Value edge8_37000 = f814(w_36978, Value(X_36999), side8_36994);
if (less(edge8_37000, Value(130.0), 1)) {
continue;
}
Value D11_37001 = ({ Value t69237 = add(edge8_37000, back6_36995); add(t69237, Value(({ double t69236 = ({ double t69235 = (num(f4265(Value(1.0), sd_36980, i_36997, j_36993, side8_36994)) - 0.3); (t69235 * (truthy(j_36993->v) ? 3.4 : 1.6)); }); (t69236 * (1.0 + (0.04 * num(back6_36995)))); }))); });
if (((less(D11_37001, Value((less(edge8_37000, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36993->v, Value(0.0)) && less(f4265(Value(2.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.62), 1))) || less(f4265(Value(2.0), sd_36980, i_36997, j_36993, side8_36994), Value((pines2_36989 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69252 = ({ const Value t69250 = ({ const Value t69246 = ({ const Value t69242 = ({ const Value t69238 = tun_36973; ({ const Value t69239[] = {Value(function(w4266, "", 1, {Value(X_36999)}, 2))}; invoke(t69238, NM(73), SITE(42742), t69239, uint32_t(1)); }); }); truthy(t69242) ? t69242 : ({ const Value t69240 = bri_36974; ({ const Value t69241[] = {Value(function(w4267, "", 1, {Value(X_36999), D11_37001}, 2))}; invoke(t69240, NM(73), SITE(42743), t69241, uint32_t(1)); }); }); }); truthy(t69246) ? t69246 : ({ const bool t69245 = (less(side8_36994, Value(0.0), 1) && less(D11_37001, Value(72.0), 0)); !t69245 ? Value(t69245) : ({ const Value t69243 = stops2_36976; ({ const Value t69244[] = {Value(function(w4268, "", 1, {Value(X_36999)}, 2))}; invoke(t69243, NM(73), SITE(42744), t69244, uint32_t(1)); }); }); }); }); truthy(t69250) ? t69250 : ({ const bool t69249 = less(D11_37001, Value(60.0), 0); !t69249 ? Value(t69249) : ({ const Value t69247 = town2_36975; ({ const Value t69248[] = {Value(function(w4269, "", 1, {Value(X_36999)}, 2))}; invoke(t69247, NM(73), SITE(42745), t69248, uint32_t(1)); }); }); }); }); truthy(t69252) ? t69252 : ({ const Value t69251[] = {keep4_36985, Value(X_36999), D11_37001, side8_36994}; call(G.held3_4266, undefined, t69251, uint32_t(4)); }); }))) {
continue;
}
Value p_37002 = ({ const Value t69253 = sc_36968; ({ const Value t69254[] = {Value(X_36999), out10_36969}; invoke(t69253, NM(178), SITE(42746), t69254, uint32_t(2)); }); }); Value o_37003 = add((less(side8_36994, Value(0.0), 0) ? get(p_37002, NM(768), SITE(42747)) : get(p_37002, NM(774), SITE(42748))), D11_37001); Value z_37004 = ({ const Value t69255 = sc_36968; ({ const Value t69256[] = {p_37002, Value((num(side8_36994) * num(o_37003)))}; invoke(t69255, NM(776), SITE(42749), t69256, uint32_t(2)); }); }); Value h4_37005 = ({ const Value t69257 = sc_36968; ({ const Value t69258[] = {p_37002, side8_36994, o_37003, Value(X_36999)}; invoke(t69257, NM(775), SITE(42750), t69258, uint32_t(4)); }); });
if (truthy(({ const Value t69273 = ({ const bool t69269 = ((less(({ const Value t69259 = land3_36981; ({ const Value t69260[] = {Value(X_36999), z_37004, side8_36994}; invoke(t69259, NM(531), SITE(42751), t69260, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36989 && less(h4_37005, Value(1900.0), 1)) && ({ Value t69262 = f4265(Value(3.0), sd_36980, i_36997, j_36993, side8_36994); less(t69262, ({ const Value t69261[] = {h4_37005, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69261, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69263 = sc_36968; ({ const Value t69264[] = {Value(X_36999), z_37004, h4_37005}; invoke(t69263, NM(777), SITE(42752), t69264, uint32_t(3)); }); }), null)); t69269 ? Value(t69269) : ({ const Value t69268 = ({ const bool t69265 = less(side8_36994, Value(0.0), 0); !t69265 ? Value(t69265) : lengthOf(rl2_36977, SITE(42753)); }); !truthy(t69268) ? t69268 : Value(less(({ const Value t69266 = get(sc_36968, NM(342), SITE(42754)); ({ const Value t69267[] = {rl2_36977, Value(X_36999), add(Value(30.0), o_37003)}; invoke(t69266, NM(478), SITE(42755), t69267, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69273) ? t69273 : Value(({ Value t69272 = f4265(Value(3.0), sd_36980, i_36997, j_36993, side8_36994); less(t69272, ({ const Value t69270 = land3_36981; ({ const Value t69271[] = {Value(X_36999), z_37004}; invoke(t69270, NM(137), SITE(42756), t69271, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_37006 = (num(({ const Value t69274 = sc_36968; ({ const Value t69275[] = {({ const Value t69276 = sc_36968; ({ const Value t69277[] = {Value((X_36999 + 3.0)), out10_36969}; invoke(t69276, NM(178), SITE(42757), t69277, uint32_t(2)); }); }), side8_36994, o_37003, Value((X_36999 + 3.0))}; invoke(t69274, NM(775), SITE(42758), t69275, uint32_t(4)); }); })) - num(h4_37005)); double hd_37007 = (num(({ const Value t69278 = sc_36968; ({ const Value t69279[] = {p_37002, side8_36994, add(o_37003, Value(3.0)), Value(X_36999)}; invoke(t69278, NM(775), SITE(42759), t69279, uint32_t(4)); }); })) - num(h4_37005)); double steep3_37008 = (Jhypot(hx7_37006, hd_37007) / 3.0);
if ((steep3_37008 > (humid_36988 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69282 = (less(D11_37001, Value(26.0), 0) && less(side8_36994, Value(0.0), 1)); !t69282 ? Value(t69282) : ({ const Value t69280[] = {signs_36987, Value(X_36999), D11_37001, ({ const Value t69281 = get(p_37002, NM(152), SITE(42760)); truthy(t69281) ? t69281 : Value(0.0); })}; call(G.hides_4271, undefined, t69280, uint32_t(4)); }); }))) {
continue;
}
Value name_37009 = hem_36983; double high4_37010 = (pines2_36989 ? (0.6 + (0.7 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994)))) : (1.1 + (1.5 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994))))); double sunk_37011 = 0.1;
Value young2_37012 = ({ const Value t69287 = ({ const Value t69284 = ({ const bool t69283 = equal(id_36982, TX(527)); !t69283 ? Value(t69283) : j_36993->v; }); !truthy(t69284) ? t69284 : Value(less(j_36993->v, Value(6.0), 0)); }); !truthy(t69287) ? t69287 : Value(({ Value t69286 = f4265(Value(15.0), sd_36980, i_36997, j_36993, side8_36994); less(t69286, ({ Value t69285 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69285, j_36993->v); }), 0); })); });
if (truthy(young2_37012)) {
{
bool reeds2_37019 = less(f4265(Value(16.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.24), 0);
(void)(name_37009 = (reeds2_37019 ? TX(2566) : TX(2567)));
(void)(high4_37010 = (reeds2_37019 ? (4.5 + (4.0 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994)))) : (2.0 + ({ double t69288 = (equal(j_36993->v, Value(1.0)) ? 1.0 : 2.2); (t69288 * num(f4265(Value(4.0), sd_36980, i_36997, j_36993, side8_36994))); }))));
}
} else {
if (truthy(j_36993->v)) {
{
Value q2_37020 = (pines2_36989 ? (less(f4265(Value(6.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.74), 0) ? listed({TX(2568), Value(13.0), Value(25.0)}) : (less(f4265(Value(6.0), sd_36980, i_36997, j_36993, side8_36994), Value(0.88), 0) ? listed({TX(503), Value(2.6), Value(5.4)}) : listed({TX(2569), Value(3.0), Value(6.4)}))) : ({ const Value t69289 = sc_36968; ({ const Value t69290[] = {Value(X_36999), z_37004, h4_37005, f4265(Value(6.0), sd_36980, i_36997, j_36993, side8_36994), f4265(Value(5.0), sd_36980, i_36997, j_36993, side8_36994)}; invoke(t69289, NM(226), SITE(42761), t69290, uint32_t(5)); }); }));
if (!truthy(q2_37020)) {
continue;
}
(void)(name_37009 = element(q2_37020, 0.0));
(void)(high4_37010 = ({ Value t69292 = ({ const Value t69291[] = {element(q2_37020, 1.0), element(q2_37020, 2.0), Value((0.25 + (0.75 * num(f4265(Value(13.0), sd_36980, i_36997, j_36993, side8_36994)))))}; call(G.mix3_265, undefined, t69291, uint32_t(3)); }); (num(t69292) * (equal(j_36993->v, Value(1.0)) ? (0.5 + (0.3 * num(f4265(Value(14.0), sd_36980, i_36997, j_36993, side8_36994)))) : (equal(j_36993->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_37011 = 0.02);
}
}
}
Value hb_37013 = ({ const Value t69293 = sc_36968; ({ const Value t69294[] = {p_37002, side8_36994, o_37003, Value(X_36999)}; invoke(t69293, NM(1812), SITE(42762), t69294, uint32_t(4)); }); });
if (equal(hb_37013, null)) {
continue;
}
(void)({ Value t69295 = name_37009; double t69296 = high4_37010; double t69297 = sunk_37011; Value t69298 = Value(function(w4270, "", 1, {sd_36980, Value(reinterpret_cast<uint64_t>(i_36997), 0), Value(reinterpret_cast<uint64_t>(j_36993), 0), side8_36994}, 2)); Value t69299 = i_36997->v; f4247(out10_36969, all6_36972, st6_36979, p_37002, side8_36994, o_37003, Value(X_36999), hb_37013, (hx7_37006 * 0.6), (hd_37007 * 0.6), t69295, Value(t69296), Value(t69297), t69298, num(t69299), look7_36986, Value(0.0), Value(less(j_36993->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// lerp 132272
Value f4387(Value q2_37979, Value r5_37980, double t2_37981) { 
return ({ const Value t70887 = q2_37979; ({ const Value t70888[] = {Value(function(w4388, "", 2, {r5_37980, Value(t2_37981)}, 2))}; invoke(t70887, NM(16), SITE(43750), t70888, uint32_t(1)); }); });
}
// build5 132303
Value f4390(Value sc_37991, Value L5_37992, Value out10_37993, Value t_37994) { Globals& G = *now_; 
Value w_37995 = get(sc_37991, NM(4), SITE(43751)); double a2_37996 = ({ Value t70891 = get(t_37994, NM(103), SITE(43752)); Jmax(num(t70891), num(get(out10_37993, NM(103), SITE(43753)))); }); double b_37997 = ({ Value t70893 = get(t_37994, NM(101), SITE(43754)); Jmin(num(t70893), num(({ Value t70892 = get(out10_37993, NM(103), SITE(43755)); add(t70892, get(out10_37993, NM(85), SITE(43756))); }))); });
if (((b_37997 - a2_37996) < 0.05)) {
return undefined;
}
Value K2_37998 = ({ const Value t70894[] = {w_37995, t_37994}; call(G.kitOf4_1539, undefined, t70894, uint32_t(2)); }); Value C7_37999 = construct(global(NM(653), SITE(43757)), nullptr, uint32_t(0));
Value tint4_38003 = (({ Value t70895 = element(get(K2_37998, NM(189), SITE(43758)), 0.0); less(t70895, add(element(get(K2_37998, NM(189), SITE(43759)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_38008 = f820(w_37995, t_37994, (a2_37996 - 4.0), (b_37997 + 4.0), K2_37998); Value holes2_38009 = ({ const Value t70896 = list5_38008; ({ const Value t70897[] = {Value(function(w4398, "", 1, {}, 2))}; invoke(t70896, NM(70), SITE(43760), t70897, uint32_t(1)); }); });
Value cut3_38010 = ({ const Value t70898[] = {listed({Value(a2_37996), Value(b_37997)})}; construct(global(NM(306), SITE(43761)), t70898, uint32_t(1)); });
{ Value s2_38045 = ({ Value t70903 = get(t_37994, NM(103), SITE(43762)); add(t70903, Value((({ double t70902 = std::ceil(({ double t70901 = (a2_37996 - num(get(t_37994, NM(103), SITE(43763)))); (t70901 / (G.LAMPS2_1540 / 2.0)); })); (t70902 * G.LAMPS2_1540); }) / 2.0))); });
for (; less(s2_38045, Value(b_37997), 0); (void)(s2_38045 = ({ Value t70899 = s2_38045; add(t70899, Value((G.LAMPS2_1540 / 2.0))); }))) {
if (less(s2_38045, Value(a2_37996), 1)) {
(void)({ const Value t70904 = cut3_38010; ({ const Value t70905[] = {s2_38045}; invoke(t70904, NM(307), SITE(43764), t70905, uint32_t(1)); }); });
}
} }
for (Walk t70906(holes2_38009); t70906.next();) { Value q2_38046 = t70906.now();
for (Walk t70907(listed({Value((-1.0)), Value(1.0)})); t70907.next();) { Value e_38047 = t70907.now();
{
Value s2_38048 = ({ Value t70909 = get(q2_38046, NM(481), SITE(43765)); add(t70909, Value((num(e_38047) * num(get(({ const Value t70908[] = {q2_38046}; call(G.niche_1541, undefined, t70908, uint32_t(1)); }), NM(295), SITE(43766)))))); });
if ((less(s2_38048, Value(a2_37996), 1) && less(s2_38048, Value(b_37997), 0))) {
(void)({ const Value t70910 = cut3_38010; ({ const Value t70911[] = {s2_38048}; invoke(t70910, NM(307), SITE(43767), t70911, uint32_t(1)); }); });
}
}
}
}
Value S44_38011 = ({ const Value t70913 = ({ Arr* t70912 = array(1); spread(t70912, cut3_38010); Value{t70912}; }); ({ const Value t70914[] = {Value(function(w4399, "", 2, {}, 2))}; invoke(t70913, NM(78), SITE(43768), t70914, uint32_t(1)); }); });

Value coat3_38014 = (truthy(get(K2_37998, NM(1232), SITE(43770))) ? f4394(({ const Value t70915[] = {get(K2_37998, NM(1232), SITE(43769)), Value(0.5)}; call(G.dim9_4362, undefined, t70915, uint32_t(2)); }), tint4_38003) : f4394(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_38003)); Value foot8_38015 = (truthy(get(K2_37998, NM(1232), SITE(43772))) ? f4394(({ const Value t70916[] = {({ const Value t70917[] = {get(K2_37998, NM(1232), SITE(43771)), Value(0.5)}; call(G.dim9_4362, undefined, t70917, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4363, undefined, t70916, uint32_t(3)); }), tint4_38003) : f4394(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_38003)); Value roof6_38016 = f4394(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_38003);
{ double i_38073 = 0.0;
for (; ({ double t70919 = (i_38073 + 1.0); less(Value(t70919), lengthOf(S44_38011, SITE(43773)), 0); }); (i_38073 = (i_38073 + 1.0))) {
{
Value s0_38074 = element(S44_38011, i_38073); Value s1_38075 = element(S44_38011, (i_38073 + 1.0)); double m3_38076 = (num(add(s0_38074, s1_38075)) / 2.0); double l0_38077 = ({ double t70920 = f4395(s0_38074, t_37994); (t70920 * f4397(m3_38076, t_37994, K2_37998)); }); double l1_38078 = ({ double t70921 = f4395(s1_38075, t_37994); (t70921 * f4397(m3_38076, t_37994, K2_37998)); }); Value p_38079 = f4391(s0_38074, C7_37999, sc_37991, out10_37993); Value q2_38080 = f4391(s1_38075, C7_37999, sc_37991, out10_37993);
(void)({ p_38079; undefined; });
(void)({ q2_38080; undefined; });
for (Walk t70922(listed({Value((-1.0)), Value(1.0)})); t70922.next();) { Value e_38081 = t70922.now();
{
Value hole5_38082 = ({ const Value t70923 = holes2_38009; ({ const Value t70924[] = {Value(function(w4402, "", 1, {e_38081, Value(m3_38076)}, 2))}; invoke(t70923, NM(208), SITE(43774), t70924, uint32_t(1)); }); }); Value H7_38083 = (truthy(hole5_38082) ? get(({ const Value t70925[] = {hole5_38082}; call(G.niche_1541, undefined, t70925, uint32_t(1)); }), NM(227), SITE(43775)) : Value(0.0));
if (!truthy(hole5_38082)) {
{
(void)({ double t70928 = G.FOOT2_4368; Value t70929 = ({ const Value t70926[] = {foot8_38015, Value((l0_38077 * 0.72))}; call(G.dim9_4362, undefined, t70926, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, Value(0.0), Value(t70928), 0.0, 0.0, t70929, ({ const Value t70927[] = {foot8_38015, Value((l1_38078 * 0.72))}; call(G.dim9_4362, undefined, t70927, uint32_t(2)); }), 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t70932 = G.FOOT2_4368; double t70933 = G.PANEL4_4367; Value t70934 = ({ const Value t70930[] = {coat3_38014, Value(l0_38077)}; call(G.dim9_4362, undefined, t70930, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, Value(t70932), Value(t70933), 0.0, 0.0, t70934, ({ const Value t70931[] = {coat3_38014, Value(l1_38078)}; call(G.dim9_4362, undefined, t70931, uint32_t(2)); }), 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
} else {
if (less(H7_38083, Value(G.PANEL4_4367), 0)) {
(void)({ double t70937 = G.PANEL4_4367; Value t70938 = ({ const Value t70935[] = {coat3_38014, Value(l0_38077)}; call(G.dim9_4362, undefined, t70935, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, H7_38083, Value(t70937), 0.0, 0.0, t70938, ({ const Value t70936[] = {coat3_38014, Value(l1_38078)}; call(G.dim9_4362, undefined, t70936, uint32_t(2)); }), 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
(void)({ double t70941 = G.PANEL4_4367; Value t70942 = ({ const Value t70939[] = {roof6_38016, Value((0.7 * l0_38077))}; call(G.dim9_4362, undefined, t70939, uint32_t(2)); }); f4401(e_38081, s0_38074, s1_38075, Value(t70941), Value(2.75), 0.0, 0.0, t70942, ({ const Value t70940[] = {roof6_38016, Value((0.7 * l1_38078))}; call(G.dim9_4362, undefined, t70940, uint32_t(2)); }), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t70945 = (G.PANEL4_4367 - 0.04); double t70946 = (G.PANEL4_4367 + 0.08); Value t70947 = f4394(({ const Value t70943[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_38077)}; call(G.dim9_4362, undefined, t70943, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value(t70945), Value(t70946), 0.05, 0.05, t70947, f4394(({ const Value t70944[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_38078)}; call(G.dim9_4362, undefined, t70944, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
if (truthy(({ const Value t70948 = get(K2_37998, NM(49), SITE(43776)); !truthy(t70948) ? t70948 : Value(!truthy(hole5_38082)); }))) {
(void)({ double t70951 = G.FOOT2_4368; double t70952 = (G.FOOT2_4368 + 0.16); Value t70953 = f4394(({ const Value t70949[] = {get(K2_37998, NM(49), SITE(43777)), Value((0.55 * l0_38077))}; call(G.dim9_4362, undefined, t70949, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value(t70951), Value(t70952), 0.03, 0.03, t70953, f4394(({ const Value t70950[] = {get(K2_37998, NM(49), SITE(43778)), Value((0.55 * l1_38078))}; call(G.dim9_4362, undefined, t70950, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
(void)({ double t70956 = G.KERB4_4369; Value t70957 = f4394(({ const Value t70954[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_38077)}; call(G.dim9_4362, undefined, t70954, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value(0.17), Value(0.17), 0.0, t70956, t70957, f4394(({ const Value t70955[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_38078)}; call(G.dim9_4362, undefined, t70955, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
if (!truthy(get(K2_37998, NM(1593), SITE(43779)))) {
(void)({ double t70960 = G.KERB4_4369; double t70961 = G.KERB4_4369; Value t70962 = f4394(({ const Value t70958[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_38077)}; call(G.dim9_4362, undefined, t70958, uint32_t(2)); }), tint4_38003); f4401(e_38081, s0_38074, s1_38075, Value((-0.12)), Value(0.17), t70960, t70961, t70962, f4394(({ const Value t70959[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_38078)}; call(G.dim9_4362, undefined, t70959, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
} }
if (truthy(get(K2_37998, NM(1593), SITE(43780)))) {
{ double n3_38085 = std::floor(((a2_37996 - num(get(t_37994, NM(103), SITE(43781)))) / 2.5));
for (; less(({ Value t70964 = get(t_37994, NM(103), SITE(43782)); add(t70964, Value((n3_38085 * 2.5))); }), Value((b_37997 - 0.01)), 0); (n3_38085 = (n3_38085 + 1.0))) {
{
double s2_38086 = Jmax(a2_37996, num(({ Value t70965 = get(t_37994, NM(103), SITE(43783)); add(t70965, Value((n3_38085 * 2.5))); }))); double s1_38087 = Jmin(b_37997, num(add(({ Value t70966 = get(t_37994, NM(103), SITE(43784)); add(t70966, Value((n3_38085 * 2.5))); }), Value(2.5)))); double l_38088 = f4395(Value((s2_38086 + 1.2)), t_37994);
for (Walk t70967(listed({Value((-1.0)), Value(1.0)})); t70967.next();) { Value e_38089 = t70967.now();
(void)({ double t70972 = G.KERB4_4369; double t70973 = G.KERB4_4369; Value t70974 = f4394(({ const Value t70968[] = {({ Value t70969 = get(K2_37998, NM(1593), SITE(43785)); element(t70969, double(i32(n3_38085) & i32(1.0))); }), Value((0.62 * l_38088))}; call(G.dim9_4362, undefined, t70968, uint32_t(2)); }), tint4_38003); f4401(e_38089, Value(s2_38086), Value(s1_38087), Value((-0.12)), Value(0.17), t70972, t70973, t70974, f4394(({ const Value t70970[] = {({ Value t70971 = get(K2_37998, NM(1593), SITE(43786)); element(t70971, double(i32(n3_38085) & i32(1.0))); }), Value((0.62 * l_38088))}; call(G.dim9_4362, undefined, t70970, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
} }
}
for (Walk t70975(listed({listed({get(t_37994, NM(103), SITE(43787)), Value(equal(Value(a2_37996), get(t_37994, NM(103), SITE(43788))))}), listed({get(t_37994, NM(101), SITE(43789)), Value(equal(Value(b_37997), get(t_37994, NM(101), SITE(43790))))})})); t70975.next();) { const Value t70976 = listOf(t70975.now()); Value s2_38090 = element(t70976, 0.0); Value on14_38091 = element(t70976, 1.0);
if (truthy(on14_38091)) {
{
Value p_38092 = f4391(s2_38090, C7_37999, sc_37991, out10_37993);
for (Walk t70977(listed({Value((-1.0)), Value(1.0)})); t70977.next();) { Value e_38093 = t70977.now();
{
Value o0_38094 = f4393(p_38092, e_38093); double o1_38095 = (num(o0_38094) - (num(e_38093) * G.KERB4_4369));
(void)({ const Value t70978 = L5_37992; ({ const Value t70979[] = {f4392(p_38092, o0_38094, Value((-0.5)), out10_37993), f4392(p_38092, Value(o1_38095), Value((-0.5)), out10_37993), f4392(p_38092, Value(o1_38095), Value(0.17), out10_37993), f4392(p_38092, o0_38094, Value(0.17), out10_37993), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70978, NM(767), SITE(43791), t70979, uint32_t(6)); }); });
}
}
}
}
}
double N8_38017 = 26.0; Value SN_38020 = Value(array()); Value CS_38021 = Value(array());
{ double j_38098 = 0.0;
for (; (j_38098 <= N8_38017); (j_38098 = (j_38098 + 1.0))) {
{
(void)({ double t70982 = j_38098; ({ const double t70981 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38098) / N8_38017))), 0.92); put(SN_38020, Value(t70982), Value(t70981)); t70981; }); });
(void)({ double t70984 = j_38098; ({ const double t70983 = (-std::cos(((M_PI * j_38098) / N8_38017))); put(CS_38021, Value(t70984), Value(t70983)); t70983; }); });
}
} }


Value rowsOf2_38025 = (truthy(get(K2_37998, NM(34), SITE(43792))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38124 = listed({Value(a2_37996)});
{ Value s2_38126 = ({ Value t70989 = get(t_37994, NM(103), SITE(43793)); add(t70989, Value((({ double t70988 = (std::floor(({ double t70987 = (a2_37996 - num(get(t_37994, NM(103), SITE(43794)))); (t70987 / (G.LAMPS2_1540 / 4.0)); })) + 1.0); (t70988 * G.LAMPS2_1540); }) / 4.0))); });
for (; less(s2_38126, Value((b_37997 - 0.05)), 0); (void)(s2_38126 = ({ Value t70985 = s2_38126; add(t70985, Value((G.LAMPS2_1540 / 4.0))); }))) {
if (less(s2_38126, Value((a2_37996 + 0.05)), 1)) {
(void)({ const Value t70990 = cuts2_38124; ({ const Value t70991[] = {s2_38126}; invoke(t70990, NM(2), SITE(43795), t70991, uint32_t(1)); }); });
}
} }
(void)({ const Value t70992 = cuts2_38124; ({ const Value t70993[] = {Value(b_37997)}; invoke(t70992, NM(2), SITE(43796), t70993, uint32_t(1)); }); });
Value was_38125 = null;
for (Walk t70994(cuts2_38124); t70994.next();) { Value s2_38127 = t70994.now();
{
Value p_38128 = f4391(s2_38127, C7_37999, sc_37991, out10_37993); double r4_38129 = f4404(p_38128); double g2_38130 = f4406(p_38128); Value P15_38131 = Value(array()); Value c2_38132 = Value(array()); Value w2_38133 = Value(array()); double x_38134 = f4400(s2_38127, t_37994, K2_37998);
{ double j_38135 = 0.0;
for (; (j_38135 <= N8_38017); (j_38135 = (j_38135 + 1.0))) {
{
double o_38136 = (num(element(CS_38021, j_38135)) * r4_38129); double h4_38137 = (2.75 + (2.95 * num(element(SN_38020, j_38135)))); Value up6_38138 = ({ const Value t70996[] = {Value(((h4_38137 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70996, uint32_t(1)); }); double soot_38139 = (1.0 - ({ double t70999 = (0.16 * num(({ const Value t70997[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43797)))) | i32(0.0))), Value((1245.0 + Jmod(j_38135, 5.0))), Value(std::floor(((num(s2_38127) - num(get(t_37994, NM(103), SITE(43798)))) / 9.0)))}; call(G.hash_268, undefined, t70997, uint32_t(3)); }))); (t70999 * num(({ const Value t70998[] = {up6_38138, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70998, uint32_t(3)); }))); }));
(void)({ const Value t71000 = P15_38131; ({ const Value t71001[] = {f4392(p_38128, Value((f4403(p_38128) + o_38136)), Value(h4_38137), out10_37993)}; invoke(t71000, NM(2), SITE(43799), t71001, uint32_t(1)); }); });
(void)({ const Value t71002 = c2_38132; ({ const Value t71003[] = {({ const Value t71004[] = {roof6_38016, Value((({ double t71006 = ({ double t71005 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38138)), 1.5))); (t71005 + (0.16 * f4395(s2_38127, t_37994))); }); (t71006 + (1.15 * f4408(o_38136, h4_38137, s2_38127, t_37994, rowsOf2_38025))); }) * soot_38139))}; call(G.dim9_4362, undefined, t71004, uint32_t(2)); })}; invoke(t71002, NM(2), SITE(43800), t71003, uint32_t(1)); }); });
double f3_38140 = (j_38135 / N8_38017);
(void)({ const Value t71007 = w2_38133; ({ const Value t71008[] = {listed({Value(x_38134), ((f3_38140 < 0.5) ? ({ const Value t71009[] = {Value(2.75), Value(g2_38130), Value((f3_38140 * 2.0))}; call(G.mix3_265, undefined, t71009, uint32_t(3)); }) : add(({ const Value t71010[] = {Value(g2_38130), Value(2.75), Value(((f3_38140 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t71010, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t71007, NM(2), SITE(43801), t71008, uint32_t(1)); }); });
}
} }
if (truthy(was_38125)) {
{ double j_38141 = 0.0;
for (; (j_38141 < N8_38017); (j_38141 = (j_38141 + 1.0))) {
{
Value A3_38142 = was_38125;
(void)({ const Value t71012 = L5_37992; ({ Arr* t71013 = array(4); t71013->push(({ Value t71014 = get(A3_38142, NM(892), SITE(43802)); element(t71014, j_38141); })); t71013->push(({ Value t71015 = get(A3_38142, NM(186), SITE(43803)); element(t71015, j_38141); })); t71013->push(Value(18.0)); spread(t71013, ({ Value t71016 = get(A3_38142, NM(4), SITE(43804)); element(t71016, j_38141); })); const Value t71013r = invoke(t71012, NM(691), SITE(43805), t71013->a, uint32_t(t71013->n)); keep(t71013); t71013r; }); });
(void)({ const Value t71017 = L5_37992; ({ Arr* t71018 = array(4); t71018->push(element(P15_38131, j_38141)); t71018->push(element(c2_38132, j_38141)); t71018->push(Value(18.0)); spread(t71018, element(w2_38133, j_38141)); const Value t71018r = invoke(t71017, NM(691), SITE(43806), t71018->a, uint32_t(t71018->n)); keep(t71018); t71018r; }); });
(void)({ const Value t71019 = L5_37992; ({ Arr* t71020 = array(4); t71020->push(element(P15_38131, (j_38141 + 1.0))); t71020->push(element(c2_38132, (j_38141 + 1.0))); t71020->push(Value(18.0)); spread(t71020, element(w2_38133, (j_38141 + 1.0))); const Value t71020r = invoke(t71019, NM(691), SITE(43807), t71020->a, uint32_t(t71020->n)); keep(t71020); t71020r; }); });
(void)({ const Value t71021 = L5_37992; ({ Arr* t71022 = array(4); t71022->push(({ Value t71023 = get(A3_38142, NM(892), SITE(43808)); element(t71023, j_38141); })); t71022->push(({ Value t71024 = get(A3_38142, NM(186), SITE(43809)); element(t71024, j_38141); })); t71022->push(Value(18.0)); spread(t71022, ({ Value t71025 = get(A3_38142, NM(4), SITE(43810)); element(t71025, j_38141); })); const Value t71022r = invoke(t71021, NM(691), SITE(43811), t71022->a, uint32_t(t71022->n)); keep(t71022); t71022r; }); });
(void)({ const Value t71026 = L5_37992; ({ Arr* t71027 = array(4); t71027->push(element(P15_38131, (j_38141 + 1.0))); t71027->push(element(c2_38132, (j_38141 + 1.0))); t71027->push(Value(18.0)); spread(t71027, element(w2_38133, (j_38141 + 1.0))); const Value t71027r = invoke(t71026, NM(691), SITE(43812), t71027->a, uint32_t(t71027->n)); keep(t71027); t71027r; }); });
(void)({ const Value t71028 = L5_37992; ({ Arr* t71029 = array(4); t71029->push(({ Value t71030 = get(A3_38142, NM(892), SITE(43813)); element(t71030, (j_38141 + 1.0)); })); t71029->push(({ Value t71031 = get(A3_38142, NM(186), SITE(43814)); element(t71031, (j_38141 + 1.0)); })); t71029->push(Value(18.0)); spread(t71029, ({ Value t71032 = get(A3_38142, NM(4), SITE(43815)); element(t71032, (j_38141 + 1.0)); })); const Value t71029r = invoke(t71028, NM(691), SITE(43816), t71029->a, uint32_t(t71029->n)); keep(t71029); t71029r; }); });
}
} }
}
(void)(was_38125 = made(SHAPE(677), {P15_38131, c2_38132, w2_38133}));
}
}
}
if (truthy(get(K2_37998, NM(92), SITE(43817)))) {
{ double n3_38143 = std::ceil(((a2_37996 - num(get(t_37994, NM(103), SITE(43818)))) / 4.0));
for (; less(({ Value t71034 = get(t_37994, NM(103), SITE(43819)); add(t71034, Value((n3_38143 * 4.0))); }), Value((b_37997 - 0.3)), 0); (n3_38143 = (n3_38143 + 1.0))) {
{
Value s2_38144 = ({ Value t71035 = get(t_37994, NM(103), SITE(43820)); add(t71035, Value((n3_38143 * 4.0))); }); double l_38145 = f4395(s2_38144, t_37994);
if (((n3_38143 < 1.0) || less(s2_38144, Value(a2_37996), 0))) {
continue;
}
(void)({ Value t71037 = add(s2_38144, Value(0.16)); f4407(s2_38144, t71037, 0.13, f4394(({ const Value t71036[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71036, uint32_t(2)); }), tint4_38003), Value(0.0), MISSING, MISSING, MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
Value p_38146 = f4391(s2_38144, C7_37999, sc_37991, out10_37993);
{ double j_38147 = 0.0;
for (; (j_38147 < N8_38017); (j_38147 = (j_38147 + 1.0))) {
(void)({ const Value t71039 = L5_37992; ({ const Value t71040[] = {f4405(p_38146, Value((j_38147 / N8_38017)), Value(0.0), out10_37993), f4405(p_38146, Value(((j_38147 + 1.0) / N8_38017)), Value(0.0), out10_37993), f4405(p_38146, Value(((j_38147 + 1.0) / N8_38017)), Value(0.13), out10_37993), f4405(p_38146, Value((j_38147 / N8_38017)), Value(0.13), out10_37993), f4394(({ const Value t71041[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71041, uint32_t(2)); }), tint4_38003), Value(18.0)}; invoke(t71039, NM(767), SITE(43821), t71040, uint32_t(6)); }); });
} }
for (Walk t71042(listed({Value((-1.0)), Value(1.0)})); t71042.next();) { Value e_38148 = t71042.now();
(void)({ Value t71045 = add(s2_38144, Value(0.16)); Value t71046 = f4394(({ const Value t71043[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71043, uint32_t(2)); }), tint4_38003); f4401(e_38148, s2_38144, t71045, Value(0.17), Value(2.75), 0.13, 0.13, t71046, f4394(({ const Value t71044[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38145)}; call(G.dim9_4362, undefined, t71044, uint32_t(2)); }), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
} }
}
double U0_38027 = 0.165; double U1_38028 = (U0_38027 + (0.4 / ((M_PI * (f4404(f4391(Value(a2_37996), C7_37999, sc_37991, out10_37993)) + 2.95)) / 2.0)));
{ double n3_38149 = std::floor(((a2_37996 - num(get(t_37994, NM(103), SITE(43822)))) / 6.0));
for (; less(({ Value t71048 = get(t_37994, NM(103), SITE(43823)); add(t71048, Value((n3_38149 * 6.0))); }), Value((b_37997 - 0.01)), 0); (n3_38149 = (n3_38149 + 1.0))) {
{
double s0_38150 = Jmax(a2_37996, num(({ Value t71049 = get(t_37994, NM(103), SITE(43824)); add(t71049, Value((n3_38149 * 6.0))); }))); double s1_38151 = Jmin(b_37997, num(add(({ Value t71050 = get(t_37994, NM(103), SITE(43825)); add(t71050, Value((n3_38149 * 6.0))); }), Value(6.0))));
if (((s1_38151 - s0_38150) < 0.05)) {
continue;
}
Value p_38152 = f4391(Value(s0_38150), C7_37999, sc_37991, out10_37993); Value q2_38153 = f4391(Value(s1_38151), C7_37999, sc_37991, out10_37993); double l0_38154 = f4395(Value(s0_38150), t_37994); double l1_38155 = f4395(Value(s1_38151), t_37994);
for (Walk t71051(listed({Value(function(w4409, "", 1, {}, 2)), Value(function(w4410, "", 1, {}, 2))})); t71051.next();) { Value f3_38158 = t71051.now();
{
for (Walk t71052(listed({listed({Value(U0_38027), Value(0.24), Value(U1_38028), Value(0.24), Value(0.5)}), listed({Value(U0_38027), Value(0.24), Value(U0_38027), Value(0.17), Value(0.74)}), listed({Value(U1_38028), Value(0.24), Value(U1_38028), Value(0.17), Value(0.4)})})); t71052.next();) { const Value t71053 = listOf(t71052.now()); Value u0_38159 = element(t71053, 0.0); Value d0_38160 = element(t71053, 1.0); Value u1_38161 = element(t71053, 2.0); Value d1_38162 = element(t71053, 3.0); Value k_38163 = element(t71053, 4.0);
{
Value c0_38164 = f4394(({ const Value t71054[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38163) * l0_38154))}; call(G.dim9_4362, undefined, t71054, uint32_t(2)); }), tint4_38003); Value c1_38165 = f4394(({ const Value t71055[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38163) * l1_38155))}; call(G.dim9_4362, undefined, t71055, uint32_t(2)); }), tint4_38003); Value A3_38166 = f4405(p_38152, ({ const Value t71056[] = {u0_38159}; call(f3_38158, undefined, t71056, uint32_t(1)); }), d0_38160, out10_37993); Value B14_38167 = f4405(q2_38153, ({ const Value t71057[] = {u0_38159}; call(f3_38158, undefined, t71057, uint32_t(1)); }), d0_38160, out10_37993); Value D11_38168 = f4405(q2_38153, ({ const Value t71058[] = {u1_38161}; call(f3_38158, undefined, t71058, uint32_t(1)); }), d1_38162, out10_37993); Value E2_38169 = f4405(p_38152, ({ const Value t71059[] = {u1_38161}; call(f3_38158, undefined, t71059, uint32_t(1)); }), d1_38162, out10_37993);
(void)({ const Value t71060 = L5_37992; ({ const Value t71061[] = {A3_38166, c0_38164, Value(18.0)}; invoke(t71060, NM(691), SITE(43826), t71061, uint32_t(3)); }); });
(void)({ const Value t71062 = L5_37992; ({ const Value t71063[] = {B14_38167, c1_38165, Value(18.0)}; invoke(t71062, NM(691), SITE(43827), t71063, uint32_t(3)); }); });
(void)({ const Value t71064 = L5_37992; ({ const Value t71065[] = {D11_38168, c1_38165, Value(18.0)}; invoke(t71064, NM(691), SITE(43828), t71065, uint32_t(3)); }); });
(void)({ const Value t71066 = L5_37992; ({ const Value t71067[] = {A3_38166, c0_38164, Value(18.0)}; invoke(t71066, NM(691), SITE(43829), t71067, uint32_t(3)); }); });
(void)({ const Value t71068 = L5_37992; ({ const Value t71069[] = {D11_38168, c1_38165, Value(18.0)}; invoke(t71068, NM(691), SITE(43830), t71069, uint32_t(3)); }); });
(void)({ const Value t71070 = L5_37992; ({ const Value t71071[] = {E2_38169, c0_38164, Value(18.0)}; invoke(t71070, NM(691), SITE(43831), t71071, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38170 = std::ceil(((a2_37996 - num(get(t_37994, NM(103), SITE(43832)))) / 3.0));
for (; less(({ Value t71073 = get(t_37994, NM(103), SITE(43833)); add(t71073, Value((n3_38170 * 3.0))); }), Value((b_37997 - 0.2)), 0); (n3_38170 = (n3_38170 + 1.0))) {
{
Value s2_38171 = ({ Value t71074 = get(t_37994, NM(103), SITE(43834)); add(t71074, Value((n3_38170 * 3.0))); });
if (((n3_38170 < 1.0) || less(s2_38171, Value(a2_37996), 0))) {
continue;
}
Value p_38172 = f4391(s2_38171, C7_37999, sc_37991, out10_37993); Value q2_38173 = f4391(add(s2_38171, Value(0.07)), C7_37999, sc_37991, out10_37993); Value c2_38174 = f4394(({ const Value t71075[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4395(s2_38171, t_37994))}; call(G.dim9_4362, undefined, t71075, uint32_t(2)); }), tint4_38003);
for (Walk t71076(listed({Value(function(w4411, "", 1, {}, 2)), Value(function(w4412, "", 1, {}, 2))})); t71076.next();) { Value f3_38177 = t71076.now();
{
for (Walk t71077(listed({Value((U0_38027 - 0.004)), Value((U1_38028 + 0.004))})); t71077.next();) { Value u_38178 = t71077.now();
(void)({ const Value t71078 = L5_37992; ({ const Value t71079[] = {f4405(p_38172, ({ const Value t71080[] = {u_38178}; call(f3_38177, undefined, t71080, uint32_t(1)); }), Value(0.0), out10_37993), f4405(p_38172, ({ const Value t71081[] = {add(u_38178, Value(0.004))}; call(f3_38177, undefined, t71081, uint32_t(1)); }), Value(0.0), out10_37993), f4405(p_38172, ({ const Value t71082[] = {add(u_38178, Value(0.004))}; call(f3_38177, undefined, t71082, uint32_t(1)); }), Value(0.26), out10_37993), f4405(p_38172, ({ const Value t71083[] = {u_38178}; call(f3_38177, undefined, t71083, uint32_t(1)); }), Value(0.26), out10_37993), c2_38174, Value(18.0)}; invoke(t71078, NM(767), SITE(43835), t71079, uint32_t(6)); }); });
}
(void)({ const Value t71084 = L5_37992; ({ const Value t71085[] = {f4405(p_38172, ({ const Value t71086[] = {Value((U0_38027 - 0.004))}; call(f3_38177, undefined, t71086, uint32_t(1)); }), Value(0.26), out10_37993), f4405(p_38172, ({ const Value t71087[] = {Value((U1_38028 + 0.008))}; call(f3_38177, undefined, t71087, uint32_t(1)); }), Value(0.26), out10_37993), f4405(q2_38173, ({ const Value t71088[] = {Value((U1_38028 + 0.008))}; call(f3_38177, undefined, t71088, uint32_t(1)); }), Value(0.26), out10_37993), f4405(q2_38173, ({ const Value t71089[] = {Value((U0_38027 - 0.004))}; call(f3_38177, undefined, t71089, uint32_t(1)); }), Value(0.26), out10_37993), c2_38174, Value(18.0)}; invoke(t71084, NM(767), SITE(43836), t71085, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38170, 4.0) == 0.0)) {
{
Value g_38179 = f4394(({ const Value t71090[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4395(s2_38171, t_37994))}; call(G.dim9_4362, undefined, t71090, uint32_t(2)); }), tint4_38003);
for (Walk t71091(rowsOf2_38025); t71091.next();) { Value r4_38180 = t71091.now();
{
double e_38181 = (less(r4_38180, Value(0.0), 0) ? 0.0 : 1.0); double u1_38182 = (std::acos(num(({ const Value t71092[] = {Value(({ double t71093 = (-num(r4_38180)); (t71093 / f4404(p_38172)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t71092, uint32_t(3)); }))) / M_PI);
(void)({ Value t71094 = add(s2_38171, Value(0.8)); f4407(t71094, add(s2_38171, Value(0.87)), 0.06, g_38179, Value(0.0), (truthy(e_38181) ? u1_38182 : U1_38028), (truthy(e_38181) ? (1.0 - U1_38028) : u1_38182), 9.0, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
}
}
}
}
if ((Jmod(n3_38170, 16.0) == 7.0)) {
for (Walk t71095(listed({Value(function(w4413, "", 1, {}, 2)), Value(function(w4414, "", 1, {}, 2))})); t71095.next();) { Value f3_38185 = t71095.now();
{
Value z_38186 = f4391(add(s2_38171, Value(0.5)), C7_37999, sc_37991, out10_37993); Value c1_38187 = f4394(({ const Value t71096[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4395(s2_38171, t_37994))}; call(G.dim9_4362, undefined, t71096, uint32_t(2)); }), tint4_38003); double u0_38188 = 0.225; double u1_38189 = 0.25;
(void)({ const Value t71097 = L5_37992; ({ const Value t71098[] = {f4405(p_38172, ({ const Value t71099[] = {Value(u0_38188)}; call(f3_38185, undefined, t71099, uint32_t(1)); }), Value(0.05), out10_37993), f4405(p_38172, ({ const Value t71100[] = {Value(u1_38189)}; call(f3_38185, undefined, t71100, uint32_t(1)); }), Value(0.05), out10_37993), f4405(p_38172, ({ const Value t71101[] = {Value(u1_38189)}; call(f3_38185, undefined, t71101, uint32_t(1)); }), Value(0.42), out10_37993), f4405(p_38172, ({ const Value t71102[] = {Value(u0_38188)}; call(f3_38185, undefined, t71102, uint32_t(1)); }), Value(0.42), out10_37993), ({ const Value t71103[] = {c1_38187, Value(0.8)}; call(G.dim9_4362, undefined, t71103, uint32_t(2)); }), Value(18.0)}; invoke(t71097, NM(767), SITE(43837), t71098, uint32_t(6)); }); });
(void)({ const Value t71104 = L5_37992; ({ const Value t71105[] = {f4405(p_38172, ({ const Value t71106[] = {Value(u0_38188)}; call(f3_38185, undefined, t71106, uint32_t(1)); }), Value(0.42), out10_37993), f4405(p_38172, ({ const Value t71107[] = {Value(u1_38189)}; call(f3_38185, undefined, t71107, uint32_t(1)); }), Value(0.42), out10_37993), f4405(z_38186, ({ const Value t71108[] = {Value(u1_38189)}; call(f3_38185, undefined, t71108, uint32_t(1)); }), Value(0.42), out10_37993), f4405(z_38186, ({ const Value t71109[] = {Value(u0_38188)}; call(f3_38185, undefined, t71109, uint32_t(1)); }), Value(0.42), out10_37993), ({ const Value t71110[] = {c1_38187, Value(0.45)}; call(G.dim9_4362, undefined, t71110, uint32_t(2)); }), Value(18.0)}; invoke(t71104, NM(767), SITE(43838), t71105, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38190 = std::floor(((a2_37996 - num(get(t_37994, NM(103), SITE(43839)))) / 7.0));
for (; less(({ Value t71112 = get(t_37994, NM(103), SITE(43840)); add(t71112, Value((n3_38190 * 7.0))); }), Value((b_37997 - 4.0)), 0); (n3_38190 = (n3_38190 + 1.0))) {
{
Value s2_38191 = ({ Value t71113 = get(t_37994, NM(103), SITE(43841)); add(t71113, Value((n3_38190 * 7.0))); }); Value h1_38192 = ({ const Value t71114[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43842)))) | i32(0.0))), Value(1247.0), Value(n3_38190)}; call(G.hash_268, undefined, t71114, uint32_t(3)); }); Value h22_38193 = ({ const Value t71115[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43843)))) | i32(0.0))), Value(1248.0), Value(n3_38190)}; call(G.hash_268, undefined, t71115, uint32_t(3)); }); Value h32_38194 = ({ const Value t71116[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43844)))) | i32(0.0))), Value(1249.0), Value(n3_38190)}; call(G.hash_268, undefined, t71116, uint32_t(3)); });
if ((((n3_38190 < 1.0) || less(s2_38191, Value(a2_37996), 0)) || less(h1_38192, Value(0.5), 1))) {
continue;
}
double u0_38195 = (0.06 + (0.8 * num(h22_38193))); bool lime_38196 = less(h32_38194, Value(0.35), 0); double l_38197 = (0.95 * f4395(s2_38191, t_37994)); Value c2_38198 = ({ const Value t71117[] = {roof6_38016, Value(((lime_38196 ? 1.26 : 0.78) * l_38197))}; call(G.dim9_4362, undefined, t71117, uint32_t(2)); });
if (less(h1_38192, Value(0.13), 0)) {
(void)({ Value t71120 = ({ Value t71118 = add(s2_38191, Value(1.2)); add(t71118, Value((2.0 * num(h32_38194)))); }); f4407(s2_38191, t71120, 0.015, ({ const Value t71119[] = {roof6_38016, Value((0.84 * l_38197))}; call(G.dim9_4362, undefined, t71119, uint32_t(2)); }), Value(0.0), u0_38195, Jmin(0.95, (u0_38195 + 0.12)), MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
} else {
{
double w0_38199 = (0.25 + (1.1 * num(h32_38194))); bool up6_38200 = (u0_38195 < 0.5);
{ double k_38201 = 0.0;
for (; (k_38201 < 5.0); (k_38201 = (k_38201 + 1.0))) {
{
double y02_38202 = (up6_38200 ? (u0_38195 - (0.034 * k_38201)) : (u0_38195 + (0.034 * k_38201))); double y12_38203 = (up6_38200 ? (y02_38202 - 0.034) : (y02_38202 + 0.034));
if (((y12_38203 < 0.003) || (y12_38203 > 0.997))) {
break;
}
Value q0_38205 = f4391(Value(({ Value t71122 = add(s2_38191, Value(0.8)); (num(t71122) - f4415(k_38201, 1.0, w0_38199)); })), C7_37999, sc_37991, out10_37993); Value q1_38206 = f4391(({ Value t71123 = add(s2_38191, Value(0.8)); add(t71123, Value(f4415(k_38201, 1.0, w0_38199))); }), C7_37999, sc_37991, out10_37993); Value z0_38207 = f4391(Value(({ Value t71124 = add(s2_38191, Value(0.8)); (num(t71124) - f4415((k_38201 + 1.0), 1.0, w0_38199)); })), C7_37999, sc_37991, out10_37993); Value z1_38208 = f4391(({ Value t71125 = add(s2_38191, Value(0.8)); add(t71125, Value(f4415((k_38201 + 1.0), 1.0, w0_38199))); }), C7_37999, sc_37991, out10_37993); Value ca_38209 = ({ const Value t71126[] = {c2_38198, ({ const Value t71127[] = {roof6_38016, Value(l_38197)}; call(G.dim9_4362, undefined, t71127, uint32_t(2)); }), Value((k_38201 / 5.0))}; call(G.mixc9_4363, undefined, t71126, uint32_t(3)); }); Value cb_38210 = ({ const Value t71128[] = {c2_38198, ({ const Value t71129[] = {roof6_38016, Value(l_38197)}; call(G.dim9_4362, undefined, t71129, uint32_t(2)); }), Value(((k_38201 + 1.0) / 5.0))}; call(G.mixc9_4363, undefined, t71128, uint32_t(3)); }); Value A3_38211 = f4405(q0_38205, Value(y02_38202), Value(0.015), out10_37993); Value B14_38212 = f4405(q1_38206, Value(y02_38202), Value(0.015), out10_37993); Value D11_38213 = f4405(z1_38208, Value(y12_38203), Value(0.015), out10_37993); Value E2_38214 = f4405(z0_38207, Value(y12_38203), Value(0.015), out10_37993);
(void)({ const Value t71130 = L5_37992; ({ const Value t71131[] = {A3_38211, ca_38209, Value(18.0)}; invoke(t71130, NM(691), SITE(43845), t71131, uint32_t(3)); }); });
(void)({ const Value t71132 = L5_37992; ({ const Value t71133[] = {B14_38212, ca_38209, Value(18.0)}; invoke(t71132, NM(691), SITE(43846), t71133, uint32_t(3)); }); });
(void)({ const Value t71134 = L5_37992; ({ const Value t71135[] = {D11_38213, cb_38210, Value(18.0)}; invoke(t71134, NM(691), SITE(43847), t71135, uint32_t(3)); }); });
(void)({ const Value t71136 = L5_37992; ({ const Value t71137[] = {A3_38211, ca_38209, Value(18.0)}; invoke(t71136, NM(691), SITE(43848), t71137, uint32_t(3)); }); });
(void)({ const Value t71138 = L5_37992; ({ const Value t71139[] = {D11_38213, cb_38210, Value(18.0)}; invoke(t71138, NM(691), SITE(43849), t71139, uint32_t(3)); }); });
(void)({ const Value t71140 = L5_37992; ({ const Value t71141[] = {E2_38214, cb_38210, Value(18.0)}; invoke(t71140, NM(691), SITE(43850), t71141, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38217 = std::ceil(({ double t71143 = (a2_37996 - num(get(t_37994, NM(103), SITE(43851)))); (t71143 / num(get(K2_37998, NM(520), SITE(43852)))); }));
for (; less(({ Value t71145 = get(t_37994, NM(103), SITE(43853)); add(t71145, Value(({ double t71144 = n3_38217; (t71144 * num(get(K2_37998, NM(520), SITE(43854)))); }))); }), Value((b_37997 - 0.2)), 0); (n3_38217 = (n3_38217 + 1.0))) {
{
Value s2_38218 = ({ Value t71147 = get(t_37994, NM(103), SITE(43855)); add(t71147, Value(({ double t71146 = n3_38217; (t71146 * num(get(K2_37998, NM(520), SITE(43856)))); }))); });
if (((n3_38217 < 1.0) || less(s2_38218, Value(a2_37996), 0))) {
continue;
}
Value c2_38219 = f4394(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_38003);
(void)f4407(s2_38218, add(s2_38218, Value(0.11)), 0.03, c2_38219, c2_38219, MISSING, MISSING, MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993);
(void)({ Value t71150 = add(s2_38218, Value(0.11)); Value t71151 = add(s2_38218, Value(0.17)); Value t71152 = ({ const Value t71148[] = {roof6_38016, Value((1.25 * f4395(s2_38218, t_37994)))}; call(G.dim9_4362, undefined, t71148, uint32_t(2)); }); f4407(t71150, t71151, 0.03, t71152, ({ const Value t71149[] = {roof6_38016, Value((1.25 * f4395(s2_38218, t_37994)))}; call(G.dim9_4362, undefined, t71149, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_38017, L5_37992, C7_37999, sc_37991, out10_37993); });
for (Walk t71153(listed({Value((-1.0)), Value(1.0)})); t71153.next();) { Value e_38220 = t71153.now();
{
if (truthy(({ const Value t71154 = holes2_38009; ({ const Value t71155[] = {Value(function(w4416, "", 1, {e_38220, s2_38218}, 2))}; invoke(t71154, NM(73), SITE(43857), t71155, uint32_t(1)); }); }))) {
continue;
}
(void)f4401(e_38220, s2_38218, add(s2_38218, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38219, c2_38219, MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998);
Value r4_38221 = ({ const Value t71156[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43858)))) | i32(0.0))), add(Value(1243.0), e_38220), Value(n3_38217)}; call(G.hash_268, undefined, t71156, uint32_t(3)); });
if ((less(r4_38221, Value(0.34), 0) && less(add(s2_38218, Value(1.3)), Value(b_37997), 0))) {
{
Value f3_38223 = ({ const Value t71157[] = {coat3_38014, Value(0.56)}; call(G.dim9_4362, undefined, t71157, uint32_t(2)); }); double wd_38224 = (0.3 + (1.7 * num(r4_38221)));
(void)({ Value t71159 = add(s2_38218, Value(0.11)); Value t71160 = add(add(s2_38218, Value(0.11)), Value((wd_38224 * 0.5))); double t71161 = (1.1 + (2.0 * num(r4_38221))); double t71162 = (G.PANEL4_4367 - 0.05); f4401(e_38220, t71159, t71160, Value(t71161), Value(t71162), 0.02, 0.02, f3_38223, ({ const Value t71158[] = {coat3_38014, Value(0.8)}; call(G.dim9_4362, undefined, t71158, uint32_t(2)); }), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
} else {
if (((less(r4_38221, Value(0.86), 1) && !truthy(get(K2_37998, NM(92), SITE(43859)))) && less(add(s2_38218, Value(4.0)), Value(b_37997), 0))) {
{
Value c1_38225 = ({ const Value t71163[] = {coat3_38014, Value((1.07 * f4395(add(s2_38218, Value(2.0)), t_37994)))}; call(G.dim9_4362, undefined, t71163, uint32_t(2)); });
(void)({ Value t71164 = add(s2_38218, Value(1.0)); f4401(e_38220, t71164, add(s2_38218, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38225, c1_38225, 18.0, 1.0, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37998, NM(1778), SITE(43860)))) {
{ double n3_38226 = std::ceil(({ double t71166 = (a2_37996 - num(get(t_37994, NM(103), SITE(43861)))); (t71166 / num(get(K2_37998, NM(1778), SITE(43862)))); }));
for (; less(({ Value t71168 = get(t_37994, NM(103), SITE(43863)); add(t71168, Value(({ double t71167 = n3_38226; (t71167 * num(get(K2_37998, NM(1778), SITE(43864)))); }))); }), Value((b_37997 - 0.1)), 0); (n3_38226 = (n3_38226 + 1.0))) {
{
Value s2_38227 = ({ Value t71170 = get(t_37994, NM(103), SITE(43865)); add(t71170, Value(({ double t71169 = n3_38226; (t71169 * num(get(K2_37998, NM(1778), SITE(43866)))); }))); });
for (Walk t71171(listed({Value((-1.0)), Value(1.0)})); t71171.next();) { Value e_38228 = t71171.now();
if (!truthy(({ const Value t71172 = holes2_38009; ({ const Value t71173[] = {Value(function(w4417, "", 1, {e_38228, s2_38227}, 2))}; invoke(t71172, NM(73), SITE(43867), t71173, uint32_t(1)); }); }))) {
{
Value c2_38230 = ({ const Value t71174[] = {coat3_38014, Value((0.74 * f4395(s2_38227, t_37994)))}; call(G.dim9_4362, undefined, t71174, uint32_t(2)); });
(void)({ Value t71175 = add(s2_38227, Value(0.06)); double t71176 = (G.FOOT2_4368 + 0.16); f4401(e_38228, s2_38227, t71175, Value(t71176), Value((G.PANEL4_4367 - 0.04)), 0.02, 0.02, c2_38230, c2_38230, MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
} }
}
if (truthy(({ const Value t71179 = get(K2_37998, NM(34), SITE(43868)); !truthy(t71179) ? t71179 : Value(less(get(({ const Value t71177 = w_37995; ({ const Value t71178[] = {Value(a2_37996)}; invoke(t71177, NM(661), SITE(43869), t71178, uint32_t(1)); }); }), NM(740), SITE(43870)), Value(0.5), 1)); }))) {
{ double n3_38231 = std::ceil(((a2_37996 - num(get(t_37994, NM(103), SITE(43871)))) / 6.0));
for (; ; (n3_38231 = (n3_38231 + 1.0))) {
{
Value s2_38232 = ({ Value t71181 = get(t_37994, NM(103), SITE(43872)); add(t71181, Value((n3_38231 * 6.0))); });
if (less(s2_38232, Value((b_37997 - 0.1)), 3)) {
break;
}
double s1_38233 = Jmin(b_37997, num(add(s2_38232, Value(5.94)))); Value p_38234 = f4391(s2_38232, C7_37999, sc_37991, out10_37993); Value q2_38235 = f4391(Value(s1_38233), C7_37999, sc_37991, out10_37993); double k0_38237 = f4395(s2_38232, t_37994); double k1_38238 = f4395(Value(s1_38233), t_37994);
for (Walk t71182(listed({Value((-1.0)), Value(1.0)})); t71182.next();) { Value e_38241 = t71182.now();
for (Walk t71183(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71183.next();) { const Value t71184 = listOf(t71183.now()); Value o0_38242 = element(t71184, 0.0); Value h0_38243 = element(t71184, 1.0); Value o1_38244 = element(t71184, 2.0); Value h1_38245 = element(t71184, 3.0); Value c2_38246 = element(t71184, 4.0);
{
Value A3_38247 = f4392(p_38234, Value(({ double t71185 = f4418(p_38234, w_37995); (t71185 + (num(e_38241) * num(o0_38242))); })), h0_38243, out10_37993); Value B14_38248 = f4392(q2_38235, Value(({ double t71186 = f4418(q2_38235, w_37995); (t71186 + (num(e_38241) * num(o0_38242))); })), h0_38243, out10_37993); Value D11_38249 = f4392(q2_38235, Value(({ double t71187 = f4418(q2_38235, w_37995); (t71187 + (num(e_38241) * num(o1_38244))); })), h1_38245, out10_37993); Value E2_38250 = f4392(p_38234, Value(({ double t71188 = f4418(p_38234, w_37995); (t71188 + (num(e_38241) * num(o1_38244))); })), h1_38245, out10_37993); Value c0_38251 = f4394(({ const Value t71189[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38246) * k0_38237) * 0.62))}; call(G.dim9_4362, undefined, t71189, uint32_t(2)); }), tint4_38003); Value c1_38252 = f4394(({ const Value t71190[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38246) * k1_38238) * 0.62))}; call(G.dim9_4362, undefined, t71190, uint32_t(2)); }), tint4_38003);
(void)({ const Value t71191 = L5_37992; ({ const Value t71192[] = {A3_38247, c0_38251, Value(18.0)}; invoke(t71191, NM(691), SITE(43873), t71192, uint32_t(3)); }); });
(void)({ const Value t71193 = L5_37992; ({ const Value t71194[] = {B14_38248, c1_38252, Value(18.0)}; invoke(t71193, NM(691), SITE(43874), t71194, uint32_t(3)); }); });
(void)({ const Value t71195 = L5_37992; ({ const Value t71196[] = {D11_38249, c1_38252, Value(18.0)}; invoke(t71195, NM(691), SITE(43875), t71196, uint32_t(3)); }); });
(void)({ const Value t71197 = L5_37992; ({ const Value t71198[] = {A3_38247, c0_38251, Value(18.0)}; invoke(t71197, NM(691), SITE(43876), t71198, uint32_t(3)); }); });
(void)({ const Value t71199 = L5_37992; ({ const Value t71200[] = {D11_38249, c1_38252, Value(18.0)}; invoke(t71199, NM(691), SITE(43877), t71200, uint32_t(3)); }); });
(void)({ const Value t71201 = L5_37992; ({ const Value t71202[] = {E2_38250, c0_38251, Value(18.0)}; invoke(t71201, NM(691), SITE(43878), t71202, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71203 = L5_37992; ({ const Value t71204[] = {f4392(p_38234, Value((f4418(p_38234, w_37995) - 0.1)), Value(0.84), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) + 0.1)), Value(0.84), out10_37993), f4392(q2_38235, Value((f4418(q2_38235, w_37995) + 0.1)), Value(0.84), out10_37993), f4392(q2_38235, Value((f4418(q2_38235, w_37995) - 0.1)), Value(0.84), out10_37993), f4394(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_38003), Value(18.0)}; invoke(t71203, NM(767), SITE(43879), t71204, uint32_t(6)); }); });
for (Walk t71205(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71205.next();) { const Value t71206 = listOf(t71205.now()); Value h0_38253 = element(t71206, 0.0); Value h1_38254 = element(t71206, 1.0); Value k_38255 = element(t71206, 2.0);
(void)({ const Value t71207 = L5_37992; ({ const Value t71208[] = {f4392(p_38234, Value((f4418(p_38234, w_37995) - num(k_38255))), h0_38253, out10_37993), f4392(p_38234, add(Value(f4418(p_38234, w_37995)), k_38255), h0_38253, out10_37993), f4392(p_38234, ({ double t71209 = f4418(p_38234, w_37995); add(Value(t71209), (truthy(h0_38253) ? k_38255 : Value(0.16))); }), h1_38254, out10_37993), f4392(p_38234, Value(({ double t71210 = f4418(p_38234, w_37995); (t71210 - num((truthy(h0_38253) ? k_38255 : Value(0.16)))); })), h1_38254, out10_37993), f4394(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_38003), Value(18.0)}; invoke(t71207, NM(767), SITE(43880), t71208, uint32_t(6)); }); });
}
if ((Jmod(n3_38231, 4.0) == 0.0)) {
(void)({ const Value t71211 = L5_37992; ({ const Value t71212[] = {f4392(p_38234, Value((f4418(p_38234, w_37995) - 0.07)), Value(0.86), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) + 0.07)), Value(0.86), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) + 0.07)), Value(0.98), out10_37993), f4392(p_38234, Value((f4418(p_38234, w_37995) - 0.07)), Value(0.98), out10_37993), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71211, NM(767), SITE(43881), t71212, uint32_t(6)); }); });
}
}
} }
}
Value rows6_38030 = (truthy(get(K2_37998, NM(34), SITE(43882))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38257 = std::ceil(({ double t71214 = (a2_37996 - num(get(t_37994, NM(103), SITE(43883)))); (t71214 / G.LAMPS2_1540); }));
for (; less(({ Value t71216 = get(t_37994, NM(103), SITE(43884)); add(t71216, Value(({ double t71215 = n3_38257; (t71215 * G.LAMPS2_1540); }))); }), Value((b_37997 - 1.7)), 0); (n3_38257 = (n3_38257 + 1.0))) {
{
Value s2_38258 = ({ Value t71218 = get(t_37994, NM(103), SITE(43885)); add(t71218, Value(({ double t71217 = n3_38257; (t71217 * G.LAMPS2_1540); }))); });
if (less(s2_38258, add(get(t_37994, NM(103), SITE(43886)), Value(2.0)), 0)) {
continue;
}
Value p_38259 = f4391(s2_38258, C7_37999, sc_37991, out10_37993); Value q2_38260 = f4391(add(s2_38258, Value(1.7)), C7_37999, sc_37991, out10_37993); Value g_38261 = ({ const Value t71219[] = {get(K2_37998, NM(189), SITE(43887)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4363, undefined, t71219, uint32_t(3)); });
for (Walk t71220(rows6_38030); t71220.next();) { Value r4_38262 = t71220.now();
{
Value o_38263 = add(Value(f4419(p_38259)), r4_38262); Value o1_38264 = add(Value(f4419(q2_38260)), r4_38262);
(void)({ const Value t71221 = L5_37992; ({ const Value t71222[] = {({ double t71223 = (num(o_38263) - 0.24); f4392(p_38259, Value(t71223), Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71224 = add(o_38263, Value(0.24)); f4392(p_38259, t71224, Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71225 = add(o1_38264, Value(0.24)); f4392(q2_38260, t71225, Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ double t71226 = (num(o1_38264) - 0.24); f4392(q2_38260, Value(t71226), Value((G.ROOF5_4366 - 0.1)), out10_37993); }), g_38261, Value(2.0)}; invoke(t71221, NM(767), SITE(43888), t71222, uint32_t(6)); }); });
(void)({ const Value t71227 = L5_37992; ({ const Value t71228[] = {({ double t71229 = (num(o_38263) - 0.24); f4392(p_38259, Value(t71229), Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71230 = add(o_38263, Value(0.24)); f4392(p_38259, t71230, Value((G.ROOF5_4366 - 0.1)), out10_37993); }), ({ Value t71231 = add(o_38263, Value(0.24)); f4392(p_38259, t71231, Value((G.ROOF5_4366 + 0.1)), out10_37993); }), ({ double t71232 = (num(o_38263) - 0.24); f4392(p_38259, Value(t71232), Value((G.ROOF5_4366 + 0.1)), out10_37993); }), ({ const Value t71233[] = {g_38261, Value(0.6)}; call(G.dim9_4362, undefined, t71233, uint32_t(2)); }), Value(2.0)}; invoke(t71227, NM(767), SITE(43889), t71228, uint32_t(6)); }); });
(void)({ const Value t71234 = get(out10_37993, NM(197), SITE(43890)); ({ const Value t71235[] = {made(SHAPE(678), {f4392(p_38259, o_38263, Value((G.ROOF5_4366 - 0.1)), out10_37993), Value(2.6), ({ const Value t71236 = get(K2_37998, NM(189), SITE(43891)); ({ const Value t71237[] = {Value(function(w4420, "", 1, {}, 2))}; invoke(t71236, NM(16), SITE(43892), t71237, uint32_t(1)); }); }), Value((truthy(get(K2_37998, NM(34), SITE(43893))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71234, NM(2), SITE(43894), t71235, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37998, NM(1584), SITE(43895)))) {
{ double n3_38266 = std::ceil(({ double t71239 = (a2_37996 - num(get(t_37994, NM(103), SITE(43896)))); (t71239 / num(get(K2_37998, NM(1584), SITE(43897)))); }));
for (; less(({ Value t71241 = get(t_37994, NM(103), SITE(43898)); add(t71241, Value(({ double t71240 = n3_38266; (t71240 * num(get(K2_37998, NM(1584), SITE(43899)))); }))); }), Value((b_37997 - 0.3)), 0); (n3_38266 = (n3_38266 + 1.0))) {
{
Value s2_38267 = ({ Value t71243 = get(t_37994, NM(103), SITE(43900)); add(t71243, Value(({ double t71242 = n3_38266; (t71242 * num(get(K2_37998, NM(1584), SITE(43901)))); }))); });
if ((n3_38266 < 1.0)) {
continue;
}
for (Walk t71244(listed({Value((-1.0)), Value(1.0)})); t71244.next();) { Value e_38268 = t71244.now();
{
Value p_38269 = f4391(s2_38267, C7_37999, sc_37991, out10_37993);
(void)({ Value t71245 = add(s2_38267, Value(0.22)); double t71246 = (G.KERB4_4369 - 0.02); double t71247 = (G.KERB4_4369 - 0.02); Value t71248 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4401(e_38268, s2_38267, t71245, Value(0.2), Value(0.32), t71246, t71247, t71248, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
double o_38270 = ({ Value t71249 = f4393(p_38269, e_38268); (num(t71249) - (num(e_38268) * (G.KERB4_4369 - 0.01))); });
(void)({ const Value t71250 = L5_37992; ({ const Value t71251[] = {f4392(p_38269, Value((o_38270 - 0.07)), Value(0.19), out10_37993), f4392(p_38269, Value((o_38270 + 0.07)), Value(0.19), out10_37993), f4392(p_38269, Value((o_38270 + 0.07)), Value(0.33), out10_37993), f4392(p_38269, Value((o_38270 - 0.07)), Value(0.33), out10_37993), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71250, NM(767), SITE(43902), t71251, uint32_t(6)); }); });
(void)({ const Value t71252 = get(out10_37993, NM(197), SITE(43903)); ({ const Value t71253[] = {made(SHAPE(678), {f4392(p_38269, Value(o_38270), Value(0.27), out10_37993), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71252, NM(2), SITE(43904), t71253, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37998, NM(136), SITE(43905)))) {
{ double n3_38274 = std::ceil((({ double t71255 = (a2_37996 - num(get(t_37994, NM(103), SITE(43906)))); (t71255 / num(get(K2_37998, NM(136), SITE(43907)))); }) - 0.5));
for (; less(({ Value t71257 = get(t_37994, NM(103), SITE(43908)); add(t71257, Value(({ double t71256 = (n3_38274 + 0.5); (t71256 * num(get(K2_37998, NM(136), SITE(43909)))); }))); }), Value((b_37997 - 0.8)), 0); (n3_38274 = (n3_38274 + 1.0))) {
{
Value s2_38275 = ({ Value t71259 = get(t_37994, NM(103), SITE(43910)); add(t71259, Value(({ double t71258 = (n3_38274 + 0.5); (t71258 * num(get(K2_37998, NM(136), SITE(43911)))); }))); });
if (less(s2_38275, Value(a2_37996), 0)) {
continue;
}
for (Walk t71260(listed({Value((-1.0)), Value(1.0)})); t71260.next();) { Value e_38276 = t71260.now();
if (f4421(e_38276, s2_38275, list5_38008)) {
{
(void)({ double t71263 = (num(s2_38275) - 0.34); Value t71264 = add(s2_38275, Value(0.34)); Value t71265 = ({ const Value t71261[] = {G.GREEN7_4364, Value(0.8)}; call(G.dim9_4362, undefined, t71261, uint32_t(2)); }); f4401(e_38276, Value(t71263), t71264, Value(1.02), Value(1.36), 0.04, 0.04, t71265, ({ const Value t71262[] = {G.GREEN7_4364, Value(0.8)}; call(G.dim9_4362, undefined, t71262, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71268 = (num(s2_38275) - 0.24); Value t71269 = add(s2_38275, Value(0.02)); Value t71270 = ({ const Value t71266[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71266, uint32_t(2)); }); f4401(e_38276, Value(t71268), t71269, Value(1.1), Value(1.28), 0.05, 0.05, t71270, ({ const Value t71267[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71267, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ Value t71273 = add(s2_38275, Value(0.1)); Value t71274 = add(s2_38275, Value(0.26)); Value t71275 = ({ const Value t71271[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71271, uint32_t(2)); }); f4401(e_38276, t71273, t71274, Value(1.16), Value(1.22), 0.05, 0.05, t71275, ({ const Value t71272[] = {G.WHITE27_4365, Value(0.7)}; call(G.dim9_4362, undefined, t71272, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
}
} }
}

for (Walk t71276(list5_38008); t71276.next();) { Value q2_38309 = t71276.now();
{
if ((((less(get(q2_38309, NM(481), SITE(43912)), Value(a2_37996), 0) || less(get(q2_38309, NM(481), SITE(43913)), Value(b_37997), 3)) || ({ double t71277 = (num(get(q2_38309, NM(481), SITE(43914))) - 2.0); less(Value(t71277), get(t_37994, NM(103), SITE(43915)), 0); })) || ({ Value t71278 = add(get(q2_38309, NM(481), SITE(43916)), Value(2.0)); less(t71278, get(t_37994, NM(101), SITE(43917)), 1); }))) {
continue;
}
Value e_38310 = get(q2_38309, NM(271), SITE(43918)); Value N9_38311 = ({ const Value t71279[] = {q2_38309}; call(G.niche_1541, undefined, t71279, uint32_t(1)); }); Value p_38312 = f4391(get(q2_38309, NM(481), SITE(43919)), C7_37999, sc_37991, out10_37993);
if (truthy(N9_38311)) {
{
double x02_38313 = ({ Value t71280 = get(q2_38309, NM(481), SITE(43920)); (num(t71280) - num(get(N9_38311, NM(295), SITE(43921)))); }); Value x12_38314 = ({ Value t71281 = get(q2_38309, NM(481), SITE(43922)); add(t71281, get(N9_38311, NM(295), SITE(43923))); }); double D11_38315 = (-num(get(N9_38311, NM(64), SITE(43924)))); bool green5_38316 = equal(get(q2_38309, NM(603), SITE(43925)), TX(632)); Value back6_38317 = (green5_38316 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38318 = ({ const Value t71282[] = {back6_38317, Value(0.7)}; call(G.dim9_4362, undefined, t71282, uint32_t(2)); }); Value p0_38319 = f4391(Value(x02_38313), C7_37999, sc_37991, out10_37993); Value p1_38320 = f4391(x12_38314, C7_37999, sc_37991, out10_37993);
(void)f4401(e_38310, Value(x02_38313), x12_38314, Value(0.0), get(N9_38311, NM(227), SITE(43926)), D11_38315, D11_38315, back6_38317, back6_38317, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998);
(void)({ Value t71285 = get(N9_38311, NM(227), SITE(43927)); Value t71286 = get(N9_38311, NM(227), SITE(43928)); Value t71287 = ({ const Value t71283[] = {back6_38317, Value(1.12)}; call(G.dim9_4362, undefined, t71283, uint32_t(2)); }); f4401(e_38310, Value(x02_38313), x12_38314, t71285, t71286, D11_38315, 0.0, t71287, ({ const Value t71284[] = {back6_38317, Value(1.12)}; call(G.dim9_4362, undefined, t71284, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ Value t71290 = ({ const Value t71288[] = {back6_38317, Value(0.45)}; call(G.dim9_4362, undefined, t71288, uint32_t(2)); }); f4401(e_38310, Value(x02_38313), x12_38314, Value(0.17), Value(0.17), 0.0, D11_38315, t71290, ({ const Value t71289[] = {back6_38317, Value(0.45)}; call(G.dim9_4362, undefined, t71289, uint32_t(2)); }), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
for (Walk t71291(listed({listed({p0_38319, Value(0.62)}), listed({p1_38320, Value(0.84)})})); t71291.next();) { const Value t71292 = listOf(t71291.now()); Value f3_38322 = element(t71292, 0.0); Value k_38323 = element(t71292, 1.0);
(void)({ const Value t71293 = L5_37992; ({ const Value t71294[] = {f4392(f3_38322, f4393(f3_38322, e_38310), Value(0.0), out10_37993), f4392(f3_38322, ({ Value t71295 = f4393(f3_38322, e_38310); add(t71295, Value((num(e_38310) * num(get(N9_38311, NM(64), SITE(43929)))))); }), Value(0.0), out10_37993), ({ Value t71297 = ({ Value t71296 = f4393(f3_38322, e_38310); add(t71296, Value((num(e_38310) * num(get(N9_38311, NM(64), SITE(43930)))))); }); f4392(f3_38322, t71297, get(N9_38311, NM(227), SITE(43931)), out10_37993); }), ({ Value t71298 = f4393(f3_38322, e_38310); f4392(f3_38322, t71298, get(N9_38311, NM(227), SITE(43932)), out10_37993); }), ({ const Value t71299[] = {side__38318, Value((num(k_38323) / 0.7))}; call(G.dim9_4362, undefined, t71299, uint32_t(2)); }), Value(2.0)}; invoke(t71293, NM(767), SITE(43933), t71294, uint32_t(6)); }); });
}
Value rim4_38321 = (green5_38316 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4401(e_38310, Value((x02_38313 - 0.1)), Value(x02_38313), Value(0.17), add(get(N9_38311, NM(227), SITE(43934)), Value(0.1)), 0.04, 0.04, rim4_38321, rim4_38321, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998);
(void)({ Value t71300 = add(x12_38314, Value(0.1)); f4401(e_38310, x12_38314, t71300, Value(0.17), add(get(N9_38311, NM(227), SITE(43935)), Value(0.1)), 0.04, 0.04, rim4_38321, rim4_38321, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ Value t71301 = add(x12_38314, Value(0.1)); Value t71302 = get(N9_38311, NM(227), SITE(43936)); f4401(e_38310, Value((x02_38313 - 0.1)), t71301, t71302, add(get(N9_38311, NM(227), SITE(43937)), Value(0.1)), 0.04, 0.04, rim4_38321, rim4_38321, 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
if (green5_38316) {
{
(void)({ double t71303 = (num(get(q2_38309, NM(481), SITE(43938))) - 0.62); Value t71304 = add(get(q2_38309, NM(481), SITE(43939)), Value(0.62)); Value t71305 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4401(e_38310, Value(t71303), t71304, Value(0.17), Value(2.2), (D11_38315 + 0.04), (D11_38315 + 0.04), t71305, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71306 = (num(get(q2_38309, NM(481), SITE(43940))) - 0.52); Value t71307 = add(get(q2_38309, NM(481), SITE(43941)), Value(0.52)); Value t71308 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4401(e_38310, Value(t71306), t71307, Value(0.2), Value(2.1), (D11_38315 + 0.06), (D11_38315 + 0.06), t71308, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71309 = (num(get(q2_38309, NM(481), SITE(43942))) - 0.4); Value t71310 = add(get(q2_38309, NM(481), SITE(43943)), Value(0.4)); Value t71311 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4401(e_38310, Value(t71309), t71310, Value(1.02), Value(1.1), (D11_38315 + 0.1), (D11_38315 + 0.1), t71311, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
} else {
{
(void)({ double t71312 = (num(get(q2_38309, NM(481), SITE(43944))) - 0.95); double t71313 = (num(get(q2_38309, NM(481), SITE(43945))) - 0.05); Value t71314 = get(K2_37998, NM(1582), SITE(43946)); f4401(e_38310, Value(t71312), Value(t71313), Value(0.9), Value(1.95), (D11_38315 + 0.16), (D11_38315 + 0.16), t71314, get(K2_37998, NM(1582), SITE(43947)), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71315 = (num(get(q2_38309, NM(481), SITE(43948))) - 0.72); double t71316 = (num(get(q2_38309, NM(481), SITE(43949))) - 0.28); Value t71317 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4401(e_38310, Value(t71315), Value(t71316), Value(1.25), Value(1.72), (D11_38315 + 0.18), (D11_38315 + 0.18), t71317, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
for (Walk t71318(listed({Value(0.35), Value(0.75)})); t71318.next();) { Value o_38324 = t71318.now();
(void)({ double t71319 = (num(add(get(q2_38309, NM(481), SITE(43950)), o_38324)) - 0.1); Value t71320 = add(add(get(q2_38309, NM(481), SITE(43951)), o_38324), Value(0.1)); Value t71321 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4401(e_38310, Value(t71319), t71320, Value(0.55), Value(1.2), (D11_38315 + 0.16), (D11_38315 + 0.16), t71321, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
}
}
}
(void)({ Value t71322 = (green5_38316 ? get(K2_37998, NM(626), SITE(43952)) : get(K2_37998, NM(1583), SITE(43953))); Value t71323 = (green5_38316 ? G.GREEN7_4364 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4423(q2_38309, 2.66, (green5_38316 ? 0.62 : 0.5), t71322, t71323, G.WHITE27_4365, L5_37992, C7_37999, sc_37991, out10_37993); });
(void)({ const Value t71324 = get(out10_37993, NM(197), SITE(43954)); ({ const Value t71325[] = {made(SHAPE(678), {f4392(p_38312, Value(({ Value t71326 = f4393(p_38312, e_38310); (num(t71326) - (num(e_38310) * 0.35)); })), Value(2.5), out10_37993), Value((green5_38316 ? 2.4 : 1.9)), (green5_38316 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71324, NM(2), SITE(43955), t71325, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71327 = (num(get(q2_38309, NM(481), SITE(43956))) - 0.5); Value t71328 = add(get(q2_38309, NM(481), SITE(43957)), Value(0.5)); Value t71329 = f4394(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_38003); f4401(e_38310, Value(t71327), t71328, Value(0.75), Value(1.75), 0.14, 0.14, t71329, f4394(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_38003), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
(void)({ double t71330 = (num(get(q2_38309, NM(481), SITE(43958))) - 0.4); Value t71331 = add(get(q2_38309, NM(481), SITE(43959)), Value(0.4)); Value t71332 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4401(e_38310, Value(t71330), t71331, Value(1.22), Value(1.32), 0.16, 0.16, t71332, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
for (Walk t71333(listed({f4391(Value((num(get(q2_38309, NM(481), SITE(43960))) - 0.5)), C7_37999, sc_37991, out10_37993), f4391(add(get(q2_38309, NM(481), SITE(43961)), Value(0.5)), C7_37999, sc_37991, out10_37993)})); t71333.next();) { Value f3_38325 = t71333.now();
(void)({ const Value t71334 = L5_37992; ({ const Value t71335[] = {f4392(f3_38325, f4393(f3_38325, e_38310), Value(0.75), out10_37993), f4392(f3_38325, Value(({ Value t71336 = f4393(f3_38325, e_38310); (num(t71336) - (num(e_38310) * 0.14)); })), Value(0.75), out10_37993), f4392(f3_38325, Value(({ Value t71337 = f4393(f3_38325, e_38310); (num(t71337) - (num(e_38310) * 0.14)); })), Value(1.75), out10_37993), f4392(f3_38325, f4393(f3_38325, e_38310), Value(1.75), out10_37993), f4394(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_38003), Value(18.0)}; invoke(t71334, NM(767), SITE(43962), t71335, uint32_t(6)); }); });
}
if (truthy(get(K2_37998, NM(133), SITE(43963)))) {
{
(void)({ double t71338 = (num(get(q2_38309, NM(481), SITE(43964))) - 0.09); Value t71339 = add(get(q2_38309, NM(481), SITE(43965)), Value(0.09)); Value t71340 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4401(e_38310, Value(t71338), t71339, Value(1.86), Value(2.04), 0.2, 0.2, t71340, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37992, C7_37999, sc_37991, out10_37993, t_37994, K2_37998); });
Value f3_38326 = f4391(Value((num(get(q2_38309, NM(481), SITE(43966))) - 0.1)), C7_37999, sc_37991, out10_37993); double o_38327 = ({ Value t71341 = f4393(f3_38326, e_38310); (num(t71341) - (num(e_38310) * 0.12)); });
(void)({ const Value t71342 = L5_37992; ({ const Value t71343[] = {f4392(f3_38326, Value((o_38327 - 0.09)), Value(1.86), out10_37993), f4392(f3_38326, Value((o_38327 + 0.09)), Value(1.86), out10_37993), f4392(f3_38326, Value((o_38327 + 0.09)), Value(2.04), out10_37993), f4392(f3_38326, Value((o_38327 - 0.09)), Value(2.04), out10_37993), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71342, NM(767), SITE(43967), t71343, uint32_t(6)); }); });
(void)({ const Value t71344 = get(out10_37993, NM(197), SITE(43968)); ({ const Value t71345[] = {made(SHAPE(678), {f4392(p_38312, Value(({ Value t71346 = f4393(p_38312, e_38310); (num(t71346) - (num(e_38310) * 0.22)); })), Value(1.95), out10_37993), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71344, NM(2), SITE(43969), t71345, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37998, NM(54), SITE(43970)))) {
{ double n3_38328 = std::ceil((({ double t71348 = (a2_37996 - num(get(t_37994, NM(103), SITE(43971)))); (t71348 / num(get(K2_37998, NM(54), SITE(43972)))); }) - 0.5));
for (; less(add(({ Value t71350 = get(t_37994, NM(103), SITE(43973)); add(t71350, Value(({ double t71349 = (n3_38328 + 0.5); (t71349 * num(get(K2_37998, NM(54), SITE(43974)))); }))); }), Value(4.0)), Value(b_37997), 0); (n3_38328 = (n3_38328 + 1.0))) {
{
Value s2_38329 = ({ Value t71352 = get(t_37994, NM(103), SITE(43975)); add(t71352, Value(({ double t71351 = (n3_38328 + 0.5); (t71351 * num(get(K2_37998, NM(54), SITE(43976)))); }))); });
if ((less(s2_38329, Value(a2_37996), 0) || ({ Value t71353 = add(s2_38329, Value(40.0)); less(t71353, get(t_37994, NM(101), SITE(43977)), 1); }))) {
continue;
}
Value p_38330 = f4391(s2_38329, C7_37999, sc_37991, out10_37993); Value q2_38331 = f4391(add(s2_38329, Value(3.8)), C7_37999, sc_37991, out10_37993); double y_38332 = 4.88; double R6_38333 = 0.44; double E2_38334 = 14.0;
for (Walk t71354((truthy(get(K2_37998, NM(34), SITE(43978))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71354.next();) { Value r4_38340 = t71354.now();
{
Value o_38341 = add(Value(f4419(p_38330)), r4_38340); Value o1_38342 = add(Value(f4419(q2_38331)), r4_38340);
{ double i_38343 = 0.0;
for (; (i_38343 < E2_38334); (i_38343 = (i_38343 + 1.0))) {
{
double up6_38344 = (0.5 + (0.5 * (-std::sin(((((i_38343 + 0.5) / E2_38334) * 2.0) * M_PI))))); Value c2_38345 = f4394(({ const Value t71356[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38344)))}; call(G.dim9_4362, undefined, t71356, uint32_t(2)); }), tint4_38003);
(void)({ const Value t71357 = L5_37992; ({ const Value t71358[] = {f4426(p_38330, o_38341, i_38343, R6_38333, E2_38334, y_38332, out10_37993), f4426(q2_38331, o1_38342, i_38343, R6_38333, E2_38334, y_38332, out10_37993), f4426(q2_38331, o1_38342, (i_38343 + 1.0), R6_38333, E2_38334, y_38332, out10_37993), f4426(p_38330, o_38341, (i_38343 + 1.0), R6_38333, E2_38334, y_38332, out10_37993), c2_38345, Value(18.0)}; invoke(t71357, NM(767), SITE(43979), t71358, uint32_t(6)); }); });
for (Walk t71359(listed({listed({p_38330, o_38341}), listed({q2_38331, o1_38342})})); t71359.next();) { const Value t71360 = listOf(t71359.now()); Value f3_38346 = element(t71360, 0.0); Value x_38347 = element(t71360, 1.0);
{
(void)({ const Value t71361 = L5_37992; ({ const Value t71362[] = {f4426(f3_38346, x_38347, i_38343, R6_38333, E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, (i_38343 + 1.0), R6_38333, E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, (i_38343 + 1.0), (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, i_38343, (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4394(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_38003), Value(18.0)}; invoke(t71361, NM(767), SITE(43980), t71362, uint32_t(6)); }); });
(void)({ const Value t71363 = L5_37992; ({ const Value t71364[] = {f4426(f3_38346, x_38347, i_38343, (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4426(f3_38346, x_38347, (i_38343 + 1.0), (R6_38333 * 0.8), E2_38334, y_38332, out10_37993), f4392(f3_38346, x_38347, Value(y_38332), out10_37993), f4392(f3_38346, x_38347, Value(y_38332), out10_37993), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71363, NM(767), SITE(43981), t71364, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// x 135704
double f4560(double q2_39411) { 
return ((-16.0) + (q2_39411 * 2.35));
}
// function 137908
Value w4609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39726 = c[0]; 
return Value(({ Value t73908 = get(q2_39726, NM(140), SITE(45650)); less(t73908, Value(({ double t73907 = G.SLIM2_4532; (t73907 * num(get(q2_39726, NM(4), SITE(45651)))); })), 0); }));
}
// yard 138658
Value f4756(Value sc_40513, Value i_40514, Value out10_40515, Value mid6_40516, Value off3_40517, double sg_40518, Value doors4_40519, Value walk6_40520) { Globals& G = *now_; 
Value f3_40521 = get(i_40514, NM(628), SITE(46551)); Value cols3_40522 = construct(global(NM(653), SITE(46552)), nullptr, uint32_t(0)); Value at19_40524 = Value(function(w4758, "at19", 2, {off3_40517, cols3_40522, sc_40513, mid6_40516, Value(sg_40518), out10_40515}, 2));
(void)f4727(f3_40521);
Value lots_40526 = construct(global(NM(653), SITE(46553)), nullptr, uint32_t(0));
for (Walk t74999(get(f3_40521, NM(117), SITE(46554))); t74999.next();) { Value s2_40538 = t74999.now();
if (!truthy(get(s2_40538, NM(176), SITE(46555)))) {
{
Value e_40539 = ({ const Value t75000 = lots_40526; ({ const Value t75001[] = {get(s2_40538, NM(1318), SITE(46556))}; invoke(t75000, NM(75), SITE(46557), t75001, uint32_t(1)); }); });
if (!truthy(e_40539)) {
(void)({ const Value t75002 = lots_40526; ({ const Value t75003[] = {get(s2_40538, NM(1318), SITE(46558)), (e_40539 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t75002, NM(76), SITE(46559), t75003, uint32_t(2)); }); });
}
(void)({ Value t75006 = e_40539; ({ const double t75005 = ({ Value t75004 = element(e_40539, 0.0); Jmin(num(t75004), num(get(s2_40538, NM(321), SITE(46560)))); }); put(t75006, Value(0.0), Value(t75005)); t75005; }); });
(void)({ Value t75009 = e_40539; ({ const double t75008 = ({ Value t75007 = element(e_40539, 1.0); Jmax(num(t75007), num(get(s2_40538, NM(322), SITE(46561)))); }); put(t75009, Value(1.0), Value(t75008)); t75008; }); });
for (Walk t75010(listed({Value(0.0), Value(0.5), Value(1.0)})); t75010.next();) { Value u_40540 = t75010.now();
for (Walk t75011(listed({Value(0.0), Value(0.5), Value(1.0)})); t75011.next();) { Value v_40541 = t75011.now();
{
Value x_40542 = ({ const Value t75012[] = {get(s2_40538, NM(321), SITE(46562)), get(s2_40538, NM(322), SITE(46563)), u_40540}; call(G.mix3_265, undefined, t75012, uint32_t(3)); }); Value b_40543 = ({ Value t75013 = get(s2_40538, NM(129), SITE(46564)); add(t75013, Value((num(get(s2_40538, NM(1084), SITE(46565))) * num(v_40541)))); }); Value p_40544 = f4757(x_40542, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
(void)({ Value t75019 = e_40539; ({ const double t75018 = ({ Value t75016 = element(e_40539, 2.0); Value t75017 = f4759(x_40542, b_40543, walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515); Jmin(Jmin(num(t75016), num(t75017)), num(({ const Value t75014 = sc_40513; ({ const Value t75015[] = {p_40544, Value(1.0), add(off3_40517, b_40543), Value((num(mid6_40516) - (sg_40518 * num(x_40542))))}; invoke(t75014, NM(775), SITE(46566), t75015, uint32_t(4)); }); }))); }); put(t75019, Value(2.0), Value(t75018)); t75018; }); });
}
}
}
}
}
}
for (Walk t75020(({ const Value t75021 = lots_40526; invoke(t75021, NM(1419), SITE(46567), nullptr, uint32_t(0)); })); t75020.next();) { Value e_40545 = t75020.now();
{
Value d_40546 = ({ const Value t75022 = doors4_40519; ({ const Value t75023[] = {Value(function(w4760, "", 1, {e_40545}, 2))}; invoke(t75022, NM(208), SITE(46568), t75023, uint32_t(1)); }); });
(void)({ const Value t75026 = f4759(({ const Value t75025 = d_40546; !t75025.none() ? t75025 : Value((num(({ Value t75024 = element(e_40545, 0.0); add(t75024, element(e_40545, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515); put(e_40545, Value(3.0), t75026); t75026; });
}
}
Value p0_40527 = f4757(Value(0.0), cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
return made(SHAPE(712), {off3_40517, listed({get(p0_40527, NM(186), SITE(46569)), get(p0_40527, NM(126), SITE(46570))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40518) * num(get(p0_40527, NM(126), SITE(46571))))), Value((sg_40518 * num(get(p0_40527, NM(186), SITE(46572)))))}), listed({get(p0_40527, NM(186), SITE(46573)), get(p0_40527, NM(126), SITE(46574))}), Value(function(w4761, "body", 1, {lots_40526, out10_40515, at19_40524, Value(sg_40518), walk6_40520, sc_40513, off3_40517, mid6_40516, cols3_40522}, 2)), at19_40524, Value(function(w4763, "sheet", 3, {at19_40524, f3_40521, lots_40526, out10_40515, off3_40517, cols3_40522, sc_40513, mid6_40516, Value(sg_40518), walk6_40520}, 2))});
}
// lamp8 138850
Value f4782(Value px3_40681, Value py2_40682, Value lit8_40683, Value c2_40684, double k_40685, Value x_40664, double r4_40671) { Globals& G = *now_; if (missing(k_40685)) k_40685 = 1.0; 
if (truthy(lit8_40683)) {
{
Value g_40686 = ({ const Value t75289 = x_40664; ({ const Value t75290[] = {px3_40681, py2_40682, Value(0.0), px3_40681, py2_40682, Value(((r4_40671 * 2.1) * k_40685))}; invoke(t75289, NM(44), SITE(46833), t75290, uint32_t(6)); }); });
(void)({ const Value t75291 = g_40686; ({ const Value t75292[] = {Value(0.0), add(c2_40684, TX(2631))}; invoke(t75291, NM(45), SITE(46834), t75292, uint32_t(2)); }); });
(void)({ const Value t75293 = g_40686; ({ const Value t75294[] = {Value(1.0), add(c2_40684, TX(2632))}; invoke(t75293, NM(45), SITE(46835), t75294, uint32_t(2)); }); });
(void)({ const Value t75295 = g_40686; set(x_40664, NM(27), t75295, SITE(46836)); t75295; });
(void)({ const Value t75296 = x_40664; invoke(t75296, NM(119), SITE(46837), nullptr, uint32_t(0)); });
(void)({ const Value t75297 = x_40664; ({ const Value t75298[] = {px3_40681, py2_40682, Value(((r4_40671 * 2.1) * k_40685)), Value(0.0), Value(G.TAU57_4556)}; invoke(t75297, NM(275), SITE(46838), t75298, uint32_t(5)); }); });
(void)({ const Value t75299 = x_40664; invoke(t75299, NM(204), SITE(46839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75300 = x_40664; invoke(t75300, NM(119), SITE(46840), nullptr, uint32_t(0)); });
(void)({ const Value t75301 = x_40664; ({ const Value t75302[] = {px3_40681, py2_40682, Value((r4_40671 * k_40685)), Value(0.0), Value(G.TAU57_4556)}; invoke(t75301, NM(275), SITE(46841), t75302, uint32_t(5)); }); });
(void)({ const Value t75303 = (truthy(lit8_40683) ? c2_40684 : TX(697)); set(x_40664, NM(27), t75303, SITE(46842)); t75303; });
(void)({ const Value t75304 = x_40664; invoke(t75304, NM(204), SITE(46843), nullptr, uint32_t(0)); });
(void)({ const Value t75305 = (truthy(lit8_40683) ? TX(200) : TX(2633)); set(x_40664, NM(289), t75305, SITE(46844)); t75305; });
(void)({ const double t75306 = (truthy(lit8_40683) ? 0.8 : 1.1); set(x_40664, NM(290), Value(t75306), SITE(46845)); t75306; });
(void)({ const Value t75307 = x_40664; invoke(t75307, NM(291), SITE(46846), nullptr, uint32_t(0)); });
return undefined;
}
// stand6 139418
Value f4796(Value K2_40796, Value l_40797) { Globals& G = *now_; 
if (less(get(K2_40796, NM(103), SITE(46997)), Value(0.0), 1)) {
{
if (equal(get(K2_40796, NM(126), SITE(46998)), Value((-1.0)))) {
(void)({ Value t75561 = get(K2_40796, NM(116), SITE(47001)); ({ const double t75560 = ({ const double t75559 = 0.0; set(get(K2_40796, NM(579), SITE(46999)), NM(82), Value(t75559), SITE(47000)); t75559; }); set(t75561, NM(82), Value(t75560), SITE(47002)); t75560; }); });
}
return undefined;
}
}
for (Walk t75562(l_40797); t75562.next();) { Value q2_40798 = t75562.now();
if (({ double t75564 = std::floor(({ Value t75563 = add(get(q2_40798, NM(481), SITE(47003)), Value(5.0)); (num(t75563) / G.G13_4390); })); equal(Value(t75564), get(K2_40796, NM(126), SITE(47004))); })) {
{
Value i0_40799 = lengthOf(get(K2_40796, NM(116), SITE(47005)), SITE(47006));
(void)({ const Value t75565 = q2_40798; ({ const Value t75566[] = {K2_40796, q2_40798}; invoke(t75565, NM(691), SITE(47007), t75566, uint32_t(2)); }); });
if (truthy(get(q2_40798, NM(610), SITE(47008)))) {
(void)({ Value t75567 = get(q2_40798, NM(481), SITE(47009)); f4797(K2_40796, i0_40799, t75567, get(q2_40798, NM(473), SITE(47010)), (-0.95)); });
}
}
}
}
return undefined;
}
// spot7 140659
Value f4935(double i_41691, Value w_41682, double gap3_41688, Value pole3_41687, Value sc_41678, Value land3_41683, double z_41689, Value out10_41681) { Globals& G = *now_; 
double X_41692 = ((i_41691 + (0.15 * num(({ const Value t77224[] = {get(w_41682, NM(516), SITE(48046)), Value(640.0), Value(i_41691)}; call(G.hash_268, undefined, t77224, uint32_t(3)); })))) * gap3_41688); Value q2_41693 = ({ const Value t77225 = w_41682; ({ const Value t77226[] = {Value(X_41692)}; invoke(t77225, NM(156), SITE(48047), t77226, uint32_t(1)); }); });
if ((!truthy(q2_41693) || !equal(get(q2_41693, NM(700), SITE(48048)), pole3_41687))) {
return null;
}
Value R6_41694 = ({ const Value t77230 = ({ Value t77229 = get(get(sc_41678, NM(104), SITE(48049)), NM(619), SITE(48050)); element(t77229, get(({ const Value t77227 = w_41682; ({ const Value t77228[] = {Value(X_41692), Value(12.0)}; invoke(t77227, NM(81), SITE(48051), t77228, uint32_t(2)); }); }), NM(623), SITE(48052))); }); truthy(t77230) ? t77230 : Value(object()); }); Value h4_41695 = ({ const Value t77231 = land3_41683; ({ const Value t77232[] = {Value(X_41692), Value(z_41689)}; invoke(t77231, NM(81), SITE(48053), t77232, uint32_t(2)); }); });
if (truthy(({ const Value t77245 = ({ const Value t77240 = get(({ const Value t77233 = w_41682; ({ const Value t77234[] = {Value(X_41692), Value(12.0)}; invoke(t77233, NM(81), SITE(48054), t77234, uint32_t(2)); }); }), NM(695), SITE(48055)); truthy(t77240) ? t77240 : ({ Value t77236; t77236 = ({ const Value t77237 = get(land3_41683, NM(561), SITE(48056)); const Value t77238 = get(t77237, NM(729), SITE(48057)); if (t77238.none()) goto L77235; ({ const Value t77239[] = {Value(X_41692), Value(z_41689)}; call(t77238, t77237, t77239, uint32_t(2)); }); }); L77235: t77236; }); }); truthy(t77245) ? t77245 : Value(!less(h4_41695, (truthy(get(R6_41694, NM(699), SITE(48063))) ? Value((Jmax(0.0, num(({ const Value t77244 = ({ Value t77242; t77242 = ({ const Value t77243 = get(R6_41694, NM(676), SITE(48058)); if (t77243.none()) goto L77241; get(t77243, NM(677), SITE(48059)); }); L77241: t77242; }); truthy(t77244) ? t77244 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41694, NM(676), SITE(48062))) ? add(get(get(R6_41694, NM(676), SITE(48060)), NM(677), SITE(48061)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41696 = ({ const Value t77246 = sc_41678; ({ const Value t77247[] = {Value(X_41692), out10_41681}; invoke(t77246, NM(178), SITE(48064), t77247, uint32_t(2)); }); }); double o_41697 = (30.0 - z_41689);
return made(SHAPE(730), {Value(X_41692), p_41696, Value(o_41697), ({ const Value t77248 = sc_41678; ({ const Value t77249[] = {p_41696, Value((-1.0)), Value((-o_41697)), Value(X_41692)}; invoke(t77248, NM(775), SITE(48065), t77249, uint32_t(4)); }); })});
}
// l 144233
Value f5037(double least_42306, Value y02_42297, Value y12_42298, Value z_42302, double d_42303, Value trim__42232, Value two11_42217, Value body__42231, Value D11_42226, Value A3_42210, Value high4_42209, Value S44_42208) { 
Value o2_42307 = Value(array());
{ Box* y_42308 = box(y02_42297);
for (bool t78078 = false;; t78078 = true) { if (t78078) { y_42308 = box(y_42308->v); (void)(y_42308->v = add(y_42308->v, Value(0.5)));
 } if (!less(y_42308->v, y12_42298, 0)) break;
(void)({ const Value t78079 = o2_42307; ({ const Value t78080[] = {({ Value t78083 = ({ const Value t78081 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t78082[] = {Value(function(w5038, "", 1, {z_42302, Value(d_42303), Value(reinterpret_cast<uint64_t>(y_42308), 0), A3_42210, high4_42209, S44_42208}, 2))}; invoke(t78081, NM(16), SITE(48500), t78082, uint32_t(1)); }); }); f5030(t78083, f5027(y_42308->v, trim__42232, two11_42217, body__42231), Value(least_42306), D11_42226); })}; invoke(t78079, NM(2), SITE(48501), t78080, uint32_t(1)); }); });
} }
return o2_42307;
}
// function 144327
Value w5049(const Call& c) { (void)c;   const Value q2_42402 = c.fn->held_()[0];  Value x_42405 = c[0]; 
return Value((Jround((num(x_42405) - num(element(get(q2_42402, NM(7), SITE(48505)), 0.0)))) * 4.0));
}
// tone 144399
Value w5068(const Call& c) { (void)c;     Value q2_42479 = c[0]; 
return q2_42479;
}
// uS 144739
Value f5115(Value x_42764, Value y_42765, double kS_42564, double S44_42556, double sideY_42565, double TT_42558) { 
return listed({Value((((3.0 * kS_42564) + (num(x_42764) * kS_42564)) / S44_42556)), Value((((sideY_42565 - 3.0) - (num(y_42765) * kS_42564)) / TT_42558))});
}
// quad2 145220
Value f5226(Value l2_43409, Value uv_43410, double k_43411, Value m4_43412, Value out__42839, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79840((truthy(({ const Value t79841[] = {element(l2_43409, 0.0), element(l2_43409, 1.0), element(l2_43409, 2.0), element(m4_43412, 0.0)}; call(out__42839, undefined, t79841, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79840.next();) { Value i_43413 = t79840.now();
(void)({ Value t79842 = element(l2_43409, i_43413); Value t79843 = (truthy(uv_43410) ? element(uv_43410, i_43413) : listed({Value(0.0), Value(0.0)})); f5117(t79842, t79843, Value(k_43411), Value(0.0), element(m4_43412, i_43413), V5_42603, len3_42562); });
}
return undefined;
}
// function 146603
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43712 = c.fn->held_()[0];  Value h4_43722 = c[0]; 
return listed({add(get(h4_43722, NM(60), SITE(49690)), Value(20.0)), Value((num(get(h4_43722, NM(129), SITE(49691))) - 20.0)), Value((equal(get(h4_43722, NM(83), SITE(49693)), TX(2297)) ? 0.7 : (equal(get(h4_43722, NM(83), SITE(49692)), TX(599)) ? 1.6 : 3.0))), get(({ const Value t80172[] = {w_43712, h4_43722, Value((-1.0))}; call(G.linesOf_4503, undefined, t80172, uint32_t(3)); }), NM(1744), SITE(49694))});
}
// function 146623
Value w5303(const Call& c) { (void)c;     Value d_43763 = c[0]; 
return listed({add(get(d_43763, NM(103), SITE(49721)), Value(40.0)), Value((num(get(d_43763, NM(101), SITE(49722))) - 40.0))});
}
// function 148784
Value w5334(const Call& c) { (void)c;   const Value T6_44071 = c.fn->held_()[0];  Value n3_44092 = c[0]; Value i_44093 = c[1]; 
return add(n3_44092, Value(((num(element(get(T6_44071, NM(133), SITE(50231)), i_44093)) - num(n3_44092)) * 0.38)));
}
// knock 156997
Value f5442(Value a2_44880, Value b_44881, double ds_44882, double dy_44883, double ox_44884, double oy_44885, double hs_44886, Value hw_44887, Value dt_44888, Value damage_44889, Value hit3_44890) { Globals& G = *now_; 
if (truthy(({ const Value t82538 = ({ const Value t82537 = ({ const Value t82536 = get(a2_44880, NM(2039), SITE(51308)); truthy(t82536) ? t82536 : get(b_44881, NM(2039), SITE(51309)); }); !truthy(t82537) ? t82537 : Value(!truthy(get(a2_44880, NM(1077), SITE(51310)))); }); !truthy(t82538) ? t82538 : Value(!truthy(get(b_44881, NM(1077), SITE(51311)))); }))) {
{
if (({ Value t82539 = get(a2_44880, NM(2039), SITE(51312)); !equal(t82539, get(b_44881, NM(2039), SITE(51313))); })) {
(void)f5445(a2_44880, b_44881, ds_44882, dy_44883, ox_44884, oy_44885, hs_44886, hw_44887, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82540 = get(a2_44880, NM(2039), SITE(51314)); truthy(t82540) ? t82540 : get(b_44881, NM(2039), SITE(51315)); }))) {
(void)({ Value t82541 = (truthy(get(a2_44880, NM(1077), SITE(51316))) ? a2_44880 : b_44881); f5443(t82541, (truthy(get(a2_44880, NM(1077), SITE(51317))) ? b_44881 : a2_44880)); });
}
Value ma_44891 = get(a2_44880, NM(2011), SITE(51318)); Value mb_44892 = get(b_44881, NM(2011), SITE(51319)); double mu_44893 = ({ double t82542 = (num(ma_44891) * num(mb_44892)); (t82542 / num(add(ma_44891, mb_44892))); }); bool S44_44894 = f5441(a2_44880, b_44881, ds_44882, dy_44883, ox_44884, oy_44885, hs_44886, hw_44887); bool first4_44895 = !((equal(get(a2_44880, NM(2041), SITE(51320)), b_44881) && ({ double t82544 = ({ Value t82543 = G.T4_5224; (num(t82543) - num(get(a2_44880, NM(2042), SITE(51321)))); }); (t82544 < G.AGAIN_5212); })) || (equal(get(b_44881, NM(2041), SITE(51322)), a2_44880) && ({ double t82546 = ({ Value t82545 = G.T4_5224; (num(t82545) - num(get(b_44881, NM(2042), SITE(51323)))); }); (t82546 < G.AGAIN_5212); })));
(void)({ const Value t82547 = b_44881; set(a2_44880, NM(2041), t82547, SITE(51324)); t82547; });
(void)({ const Value t82548 = G.T4_5224; set(a2_44880, NM(2042), t82548, SITE(51325)); t82548; });
(void)({ const Value t82549 = a2_44880; set(b_44881, NM(2041), t82549, SITE(51326)); t82549; });
(void)({ const Value t82550 = G.T4_5224; set(b_44881, NM(2042), t82550, SITE(51327)); t82550; });
Value u_44896 = undefined; bool fresh5_44897 = false;
if (S44_44894) {
{
double d_44898 = ((ds_44882 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44896 = Value((({ Value t82551 = get(a2_44880, NM(296), SITE(51328)); (num(t82551) - num(get(b_44881, NM(296), SITE(51329)))); }) * d_44898)));
if (less(u_44896, Value(0.0), 1)) {
{
double J4_44899 = (({ double t82552 = (1.0 + (less(u_44896, Value(1.0), 1) ? G.BOUNCE2_5213 : 0.0)); (t82552 * num(u_44896)); }) * mu_44893); double da_44900 = (J4_44899 / num(ma_44891)); double db5_44901 = (J4_44899 / num(mb_44892));
(void)({ const Value t82553 = a2_44880; const Value t82555 = get(t82553, NM(296), SITE(51330)); const double t82556 = (num(t82555) - (d_44898 * da_44900)); set(t82553, NM(296), Value(t82556), SITE(51331)); t82556; });
(void)({ const Value t82557 = b_44881; const Value t82559 = get(t82557, NM(296), SITE(51332)); const Value t82560 = add(t82559, Value((d_44898 * db5_44901))); set(t82557, NM(296), t82560, SITE(51333)); t82560; });
if (({ Value t82561 = u_44896; less(t82561, Value(G.FREE2_5227), 3); })) {
{
bool p_44904 = f5439(a2_44880, b_44881, u_44896, damage_44889); bool q2_44905 = f5439(b_44881, a2_44880, u_44896, damage_44889);
(void)(fresh5_44897 = (truthy(get(a2_44880, NM(1077), SITE(51335))) ? p_44904 : (truthy(get(b_44881, NM(1077), SITE(51334))) ? q2_44905 : (p_44904 || q2_44905))));
}
}
double t_44902 = (0.12 * ({ Value t82562 = get(b_44881, NM(866), SITE(51336)); (num(t82562) - num(get(a2_44880, NM(866), SITE(51337)))); })); double off3_44903 = ({ Value t82564 = ({ const Value t82563[] = {Value((dy_44883 / num(hw_44887))), Value((-1.0)), Value(1.0)}; call(G.clamp25_5210, undefined, t82563, uint32_t(3)); }); (num(t82564) * Jmin(1.2, (num(u_44896) * 0.05))); });
(void)({ const Value t82565 = a2_44880; const Value t82567 = get(t82565, NM(866), SITE(51338)); const Value t82568 = add(t82567, Value(({ double t82569 = ((t_44902 - off3_44903) * num(mb_44892)); (t82569 / num(add(ma_44891, mb_44892))); }))); set(t82565, NM(866), t82568, SITE(51339)); t82568; });
(void)({ const Value t82570 = b_44881; const Value t82572 = get(t82570, NM(866), SITE(51340)); const Value t82573 = add(t82572, Value(({ double t82574 = ((off3_44903 - t_44902) * num(ma_44891)); (t82574 / num(add(ma_44891, mb_44892))); }))); set(t82570, NM(866), t82573, SITE(51341)); t82573; });
}
}
}
} else {
{
double d_44906 = ((dy_44883 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44896 = Value((({ Value t82575 = get(a2_44880, NM(866), SITE(51342)); (num(t82575) - num(get(b_44881, NM(866), SITE(51343)))); }) * d_44906)));
if (less(u_44896, Value(0.0), 1)) {
{
double J4_44909 = (({ double t82576 = (1.0 + (less(u_44896, Value(0.6), 1) ? 0.22 : 0.0)); (t82576 * num(u_44896)); }) * mu_44893); double da_44910 = (J4_44909 / num(ma_44891)); double db5_44911 = (J4_44909 / num(mb_44892));
(void)({ const Value t82577 = a2_44880; const Value t82579 = get(t82577, NM(866), SITE(51344)); const double t82580 = (num(t82579) - (d_44906 * da_44910)); set(t82577, NM(866), Value(t82580), SITE(51345)); t82580; });
(void)({ const Value t82581 = b_44881; const Value t82583 = get(t82581, NM(866), SITE(51346)); const Value t82584 = add(t82583, Value((d_44906 * db5_44911))); set(t82581, NM(866), t82584, SITE(51347)); t82584; });
if (({ Value t82585 = u_44896; less(t82585, Value(G.FREE2_5227), 3); })) {
{
bool p_44912 = f5439(a2_44880, b_44881, u_44896, damage_44889); bool q2_44913 = f5439(b_44881, a2_44880, u_44896, damage_44889);
(void)(fresh5_44897 = (truthy(get(a2_44880, NM(1077), SITE(51349))) ? p_44912 : (truthy(get(b_44881, NM(1077), SITE(51348))) ? q2_44913 : (p_44912 || q2_44913))));
}
}
}
}
double r4_44907 = ({ Value t82586 = get(a2_44880, NM(296), SITE(51350)); (num(t82586) - num(get(b_44881, NM(296), SITE(51351)))); }); double f3_44908 = (Jsign(r4_44907) * Jmin((std::fabs(r4_44907) * mu_44893), (({ double t82588 = G.RUB_5211; (t82588 * ({ double t82587 = Jmax(0.0, num(u_44896)); (t82587 + ((9.81 * 0.25) * num(dt_44888))); })); }) * mu_44893)));
(void)({ const Value t82589 = a2_44880; const Value t82591 = get(t82589, NM(296), SITE(51352)); const double t82592 = (num(t82591) - (f3_44908 / num(ma_44891))); set(t82589, NM(296), Value(t82592), SITE(51353)); t82592; });
(void)({ const Value t82593 = b_44881; const Value t82595 = get(t82593, NM(296), SITE(51354)); const Value t82596 = add(t82595, Value((f3_44908 / num(mb_44892)))); set(t82593, NM(296), t82596, SITE(51355)); t82596; });
if (truthy(({ const Value t82597 = damage_44889; !truthy(t82597) ? t82597 : Value((std::fabs(r4_44907) > G.FREE2_5227)); }))) {
{
double x_44914 = (((num(damage_44889) * Jmin(8.0, std::fabs(r4_44907))) * 0.12) * num(dt_44888));
(void)f5444(a2_44880, b_44881, x_44914);
(void)f5444(b_44881, a2_44880, x_44914);
}
}
}
}
if (truthy(({ const bool t82598 = (first4_44895 || fresh5_44897); !t82598 ? Value(t82598) : hit3_44890; }))) {
(void)({ const Value t82599[] = {a2_44880, b_44881, Value(Jmax(0.0, num(u_44896))), Value(!S44_44894), Value(fresh5_44897)}; call(hit3_44890, undefined, t82599, uint32_t(5)); });
}
(void)f5445(a2_44880, b_44881, ds_44882, dy_44883, ox_44884, oy_44885, hs_44886, hw_44887, Value(S44_44894));
return undefined;
}
// verdict 158786
Value f5458(Value won_45146, Value why_45147, Value margin_45148, Value who3_45149) { Globals& G = *now_; 
Value s2_45150 = ({ const Value t83085 = margin_45148; ({ const Value t83086[] = {Value(3.0)}; invoke(t83085, NM(437), SITE(51754), t83086, uint32_t(1)); }); });
if (equal(why_45147, Value(G.LINE3_5337))) {
return listed({(equal(won_45146, Value(0.0)) ? glue({TX(2880), s2_45150, TX(2838)}) : glue({who3_45149, TX(2881), s2_45150, TX(2838)})), TX(2)});
}
if (equal(why_45147, Value(G.RED20_5338))) {
return (equal(won_45146, Value(0.0)) ? listed({TX(2882), glue({TX(2883), who3_45149, TX(2884)})}) : listed({TX(2885), glue({who3_45149, TX(2886)})}));
}
if (equal(why_45147, Value(G.BOTHRED_5339))) {
return listed({(equal(won_45146, Value(0.0)) ? TX(2882) : glue({who3_45149, TX(2887)})), TX(2888)});
}
if (equal(why_45147, Value(G.BROKE_5340))) {
return (equal(won_45146, Value(0.0)) ? listed({TX(2882), glue({who3_45149, TX(2889)})}) : (equal(won_45146, Value(1.0)) ? listed({glue({who3_45149, TX(2887)}), TX(2890)}) : listed({TX(2891), TX(2)})));
}
return listed({TX(2892), TX(2)});
}
// function 171727
Value w5611(const Call& c) { (void)c;   const Value l_45923 = c.fn->held_()[0]; const double n3_45925 = num(c.fn->held_()[1]);  Value __45927 = c[0]; Value k_45928 = c[1]; 
return element(l_45923, ({ Value t84626 = add(Value(n3_45925), k_45928); Jmod(num(t84626), num(lengthOf(l_45923, SITE(53257)))); }));
}
// function 171925
Value w5641(const Call& c) { (void)c;     Value x2_46010 = c[0]; 
return get(x2_46010, NM(815), SITE(53482));
}
// dream 171953
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_46022 = c[0]; Value id_46023 = c[1]; Value who3_46024 = c[2]; 
(void)({ const Value t84928[] = {s2_46022}; call(free4_45698, undefined, t84928, uint32_t(1)); });
Value c2_46025 = ({ const Value t84929[] = {s2_46022, id_46023}; call(own9_45673->v, undefined, t84929, uint32_t(2)); }); Value k_46026 = ({ const Value t84930 = c2_46025; !truthy(t84930) ? t84930 : f5613(s2_46022, c2_46025, die2_45678); });
(void)({ const Value t84931[] = {({ const Value t84932 = k_46026; !truthy(t84932) ? t84932 : f5602(s2_46022, c2_46025, stamp3_45672); }), TX(3185)}; call(need3_45669, undefined, t84931, uint32_t(2)); });
(void)({ const Value t84933[] = {element(get(element(G.DOOMED_131, k_46026), NM(1291), SITE(53507)), who3_46024), TX(3216)}; call(need3_45669, undefined, t84933, uint32_t(2)); });
Value d_46027 = ({ const Value t84935 = get(s2_46022, NM(2158), SITE(53510)); Value t84934 = get(t84935, NM(2161), SITE(53508)); if (!truthy(t84934)) { t84934 = made(SHAPE(871), {k_46026, get(c2_46025, NM(80), SITE(53511)), TX(191), Value(array()), Value(0.0)}); set(t84935, NM(2161), t84934, SITE(53509)); } t84934; });
(void)({ const Value t84936[] = {Value((equal(get(d_46027, NM(1621), SITE(53512)), TX(191)) && !truthy(({ const Value t84937 = get(d_46027, NM(2193), SITE(53513)); ({ const Value t84938[] = {who3_46024}; invoke(t84937, NM(443), SITE(53514), t84938, uint32_t(1)); }); })))), TX(3217)}; call(need3_45669, undefined, t84936, uint32_t(2)); });
(void)({ const Value t84939 = get(d_46027, NM(2193), SITE(53515)); ({ const Value t84940[] = {who3_46024}; invoke(t84939, NM(2), SITE(53516), t84940, uint32_t(1)); }); });
if (less(lengthOf(get(d_46027, NM(2193), SITE(53517)), SITE(53518)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84941 = TX(3068); set(d_46027, NM(1621), t84941, SITE(53519)); t84941; });
(void)({ const Value t84945 = ({ Value t84944 = add(({ const Value t84942[] = {s2_46022}; call(stamp3_45672->v, undefined, t84942, uint32_t(1)); }), Value(3.0)); add(t84944, Value(std::floor(num(({ const Value t84943[] = {s2_46022, Value(0.0), Value(4.0)}; call(between6_45676->v, undefined, t84943, uint32_t(3)); }))))); }); set(d_46027, NM(81), t84945, SITE(53520)); t84945; });
(void)({ const Value t84946[] = {s2_46022, glue({TX(3218), get(element(G.DOOMED_131, k_46026), NM(594), SITE(53521)), TX(3219)})}; call(note2_45665->v, undefined, t84946, uint32_t(2)); });
return undefined;
}
// speedOf 173366
Value f5716(Value c2_46259, Value D11_46220) { Globals& G = *now_; 
Value b_46260 = ({ const Value t85334[] = {get(c2_46259, NM(532), SITE(53939))}; call(G.bodyOf_127, undefined, t85334, uint32_t(1)); }); Value v_46261 = element(G.SPEED3_5736, b_46260);
return (!truthy(v_46261) ? Value(0.0) : (equal(b_46260, get(c2_46259, NM(532), SITE(53943))) ? v_46261 : Value((num(v_46261) * Jpow(({ Value t85339 = ({ const Value t85335 = D11_46220; ({ const Value t85336[] = {b_46260}; invoke(t85335, NM(2022), SITE(53940), t85336, uint32_t(1)); }); }); (num(t85339) / num(({ const Value t85337 = D11_46220; ({ const Value t85338[] = {get(c2_46259, NM(532), SITE(53941))}; invoke(t85337, NM(2022), SITE(53942), t85338, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5716(const Call& c) { (void)c; const Value D11_46220 = c.fn->held_()[0]; return Value(f5716(c[0], D11_46220)); }
// clear2 174594
Value f5863(Value p_46781, Value car3_46769) { 
return ({ const Value t87001 = ({ const Value t86999 = get(car3_46769, NM(2147), SITE(55404)); ({ const Value t87000[] = {Value(function(w5864, "", 1, {p_46781}, 2))}; invoke(t86999, NM(70), SITE(55405), t87000, uint32_t(1)); }); }); set(car3_46769, NM(2147), t87001, SITE(55406)); t87001; });
}
// function 174594
Value w5864(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46781 = c.fn->held_()[0];  Value x_46782 = c[0]; 
return Value(!equal(get(({ Value t87002 = G.FAULTS_5789; element(t87002, get(x_46782, NM(116), SITE(55407))); }), NM(1946), SITE(55408)), p_46781));
}
// function 175693
Value w5891(const Call& c) { (void)c;     Value x_46867 = c[0]; 
return get(x_46867, NM(126), SITE(55794));
}
// function 177715
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47482 = c[0]; 
return ({ const Value t89616[] = {p3_47482, Value(2.0)}; call(G.lying_2438, undefined, t89616, uint32_t(2)); });
}
// function 178277
Value w6110(const Call& c) { (void)c;     Value p2_47635 = c[0]; 
return undefined;
}
// view 179544
Value w6225(const Call& c) { (void)c;   const Value near14_48042 = c.fn->held_()[0]; const Value all6_48043 = c.fn->held_()[1];  Value t_48044 = c[0]; 
return (less(t_48044, Value(8.7), 0) ? near14_48042 : all6_48043);
}
// shedStar 181853
Value w6376(const Call& c) { Globals& G = *now_; (void)c;     const Value t92404 = c[0]; needObject(t92404); Value P15_48506 = get(t92404, NM(892), SITE(59380)); 
Value X_48507 = get(P15_48506, NM(186), SITE(59381)); double y02_48508 = 0.73; Value r4_48509 = ({ const Value t92405[] = {TX(3052), add(X_48507, Value(1.3))}; construct(G.Way2_6083, t92405, uint32_t(2)); }); Value z_48510 = ({ const Value t92406[] = {TX(3071), Value((num(X_48507) - 1.2))}; construct(G.Way2_6083, t92406, uint32_t(2)); }); Value y_48511 = ({ const Value t92407[] = {TX(3155), Value((num(X_48507) - 2.7))}; construct(G.Way2_6083, t92407, uint32_t(2)); });
(void)({ const Value t92418 = ({ const Value t92416 = ({ const Value t92414 = ({ const Value t92412 = ({ const Value t92410 = ({ const Value t92408 = r4_48509; ({ const Value t92409[] = {Value((-1.0))}; invoke(t92408, NM(169), SITE(59382), t92409, uint32_t(1)); }); }); ({ const Value t92411[] = {TX(1213), Value(2.7)}; invoke(t92410, NM(1140), SITE(59383), t92411, uint32_t(2)); }); }); ({ const Value t92413[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92412, NM(1140), SITE(59384), t92413, uint32_t(3)); }); }); ({ const Value t92415[] = {TX(1379), Value(9.0)}; invoke(t92414, NM(1140), SITE(59385), t92415, uint32_t(2)); }); }); ({ const Value t92417[] = {TX(1241), Value(9.0)}; invoke(t92416, NM(1140), SITE(59386), t92417, uint32_t(2)); }); }); invoke(t92418, NM(101), SITE(59387), nullptr, uint32_t(0)); });
(void)({ const Value t92429 = ({ const Value t92427 = ({ const Value t92425 = ({ const Value t92423 = ({ const Value t92421 = ({ const Value t92419 = z_48510; ({ const Value t92420[] = {Value((-1.0))}; invoke(t92419, NM(169), SITE(59388), t92420, uint32_t(1)); }); }); ({ const Value t92422[] = {TX(635), Value(2.4)}; invoke(t92421, NM(1140), SITE(59389), t92422, uint32_t(2)); }); }); ({ const Value t92424[] = {Value(1.0)}; invoke(t92423, NM(169), SITE(59390), t92424, uint32_t(1)); }); }); ({ const Value t92426[] = {TX(286), Value(2.2)}; invoke(t92425, NM(1140), SITE(59391), t92426, uint32_t(2)); }); }); ({ const Value t92428[] = {TX(929), Value(40.0)}; invoke(t92427, NM(1140), SITE(59392), t92428, uint32_t(2)); }); }); invoke(t92429, NM(101), SITE(59393), nullptr, uint32_t(0)); });
(void)({ const Value t92438 = ({ const Value t92436 = ({ const Value t92434 = ({ const Value t92432 = ({ const Value t92430 = y_48511; ({ const Value t92431[] = {Value((num(X_48507) - 1.95)), Value(0.9)}; invoke(t92430, NM(1136), SITE(59394), t92431, uint32_t(2)); }); }); ({ const Value t92433[] = {Value(1.0)}; invoke(t92432, NM(169), SITE(59395), t92433, uint32_t(1)); }); }); ({ const Value t92435[] = {TX(1213), Value(5.4)}; invoke(t92434, NM(1140), SITE(59396), t92435, uint32_t(2)); }); }); ({ const Value t92437[] = {TX(4670), Value(40.0)}; invoke(t92436, NM(1140), SITE(59397), t92437, uint32_t(2)); }); }); invoke(t92438, NM(101), SITE(59398), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6377, "view", 1, {X_48507, Value(y02_48508)}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.2), TX(3052), TX(4677)}), listed({Value(13.5), TX(3071), TX(4679)})}), listed({listed({Value(2.87), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6378, "at", 1, {z_48510, r4_48509, y_48511, X_48507, Value(y02_48508)}, 0))});
}
// function 182364
Value w6528(const Call& c) { (void)c;   const Value c2_48950 = c.fn->held_()[0];  Value q2_48955 = c[0]; 
return Value(({ Value t93296 = get(q2_48955, NM(80), SITE(59979)); equal(t93296, ({ Value t93294; t93294 = ({ const Value t93295 = c2_48950; if (t93295.none()) goto L93293; get(t93295, NM(80), SITE(59980)); }); L93293: t93294; })); }));
}
// view 182444
Value w6534(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48993 = num(c.fn->held_()[0]); const Value px3_48999 = c.fn->held_()[1]; const Value G23_48991 = c.fn->held_()[2]; const double D11_48996 = num(c.fn->held_()[3]); const Value drip2_49000 = c.fn->held_()[4]; const double dy_49001 = num(c.fn->held_()[5]);  Value t_49002 = c[0]; 
return (less(t_49002, Value(A3_48993), 0) ? listed({Value((num(px3_48999) - 0.62)), Value(Jmin(1.15, (num(get(G23_48991, NM(227), SITE(60032))) * 0.8))), Value(1.7)}) : (less(t_49002, Value(D11_48996), 0) ? listed({get(G23_48991, NM(186), SITE(60033)), Value(1.15), ({ const Value t93318[] = {G23_48991}; call(G.close2_6289, undefined, t93318, uint32_t(1)); })}) : listed({add(drip2_49000, Value(0.35)), Value((dy_49001 + (truthy(get(G23_48991, NM(589), SITE(60034))) ? 0.3 : 0.05))), Value((truthy(get(G23_48991, NM(589), SITE(60035))) ? 1.75 : 2.1))})));
}
// at 182631
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_49155 = c.fn->held_()[0]; const Value cy_49156 = c.fn->held_()[1]; const Value c2_49153 = c.fn->held_()[2]; const Value mx_49157 = c.fn->held_()[3];  Value t_49158 = c[0]; 
double u_49159 = ({ Value t93617 = ({ const Value t93615[] = {t_49158, Value(0.7), Value(1.2)}; call(G.S39_6300, undefined, t93615, uint32_t(3)); }); (num(t93617) * (1.0 - num(({ const Value t93616[] = {t_49158, Value(2.6), Value(3.1)}; call(G.S39_6300, undefined, t93616, uint32_t(3)); })))); }); Value x_49160 = add(cx_49155, Value((0.13 * u_49159))); Value y_49161 = add(cy_49156, Value((0.05 * u_49159))); Value f3_49162 = ({ const Value t93618[] = {Value(((num(t_49158) - 1.4) / 0.32))}; call(G.clamp54_6297, undefined, t93618, uint32_t(1)); }); Value m3_49163 = ({ Value t93619 = get(c2_49153, NM(425), SITE(60201)); Value t93620 = listed({listed({Value(0.0), mx_49157, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49157, TX(4244)}), listed({Value(3.1), mx_49157, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(3.9), mx_49157, TX(4244)})}); f6115(t_49158, t93619, t93620, made(SHAPE(273), {Value((-1.0))})); });
(void)({ Value t93624 = add(x_49160, Value(0.05)); Value t93625 = add(y_49161, Value((less(t_49158, Value(0.7), 0) ? (0.03 * num(({ const Value t93621[] = {t_49158, Value(0.02)}; call(G.swing2_6077, undefined, t93621, uint32_t(2)); }))) : (truthy(({ const Value t93623[] = {t_49158, Value(3.1), Value(3.9)}; call(G.on9_6301, undefined, t93623, uint32_t(3)); })) ? (0.03 * num(({ const Value t93622[] = {t_49158, Value(3.12)}; call(G.swing2_6077, undefined, t93622, uint32_t(2)); }))) : 0.0)))); f6116(m3_49163, t93624, t93625, made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_49163}), listed({Value(function(w6565, "", 1, {x_49160, y_49161, Value(u_49159), t_49158, f3_49162}, 2))})});
}
// function 182657
Value w6572(const Call& c) { (void)c;   const Value w_49169 = c.fn->held_()[0]; const Value G23_49167 = c.fn->held_()[1]; const Value n3_49168 = c.fn->held_()[2]; const Value c2_49166 = c.fn->held_()[3];  Value p2_49188 = c[0]; 
(void)({ const Value t93686 = p2_49188; ({ const Value t93687[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93686, NM(239), SITE(60229), t93687, uint32_t(3)); }); });
(void)({ const Value t93688 = p2_49188; ({ const Value t93689[] = {Value(0.0), get(w_49169, NM(61), SITE(60230)), Value(function(w6573, "", 1, {G23_49167, n3_49168, c2_49166}, 2))}; invoke(t93688, NM(638), SITE(60231), t93689, uint32_t(3)); }); });
return undefined;
}
// at 182808
Value w6616(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49332 = c.fn->held_()[0]; const double sx_49333 = num(c.fn->held_()[1]); const Value y_49334 = c.fn->held_()[2]; const Value c2_49330 = c.fn->held_()[3];  Value t_49335 = c[0]; 
Value u_49336 = ({ const Value t93917[] = {t_49335, Value(0.7), Value(1.4)}; call(G.S39_6300, undefined, t93917, uint32_t(3)); }); Value hx7_49337 = ({ const Value t93918[] = {add(x02_49332, Value(0.42)), Value((sx_49333 + 0.04)), u_49336}; call(G.mix26_6296, undefined, t93918, uint32_t(3)); }); Value hy2_49338 = ({ const Value t93919[] = {Value(1.12), add(y_49334, Value(0.09)), u_49336}; call(G.mix26_6296, undefined, t93919, uint32_t(3)); }); Value m3_49339 = ({ Value t93920 = get(c2_49330, NM(425), SITE(60352)); Value t93921 = listed({listed({Value(0.0), x02_49332, TX(4392)}), listed({Value(1.55), x02_49332, TX(117), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), x02_49332, TX(4392)})}); f6115(t_49335, t93920, t93921, made(SHAPE(273), {Value(1.0)})); });
(void)({ const Value t93922 = made(SHAPE(1137), {Value((less(t_49335, Value(1.55), 0) ? (0.5 * num(u_49336)) : (less(t_49335, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49339, NM(892), t93922, SITE(60353)); t93922; });
if (less(t_49335, Value(1.55), 0)) {
(void)f6116(m3_49339, hx7_49337, hy2_49338, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49335, Value(3.2), 0)) {
(void)f6116(m3_49339, Value(sx_49333), ({ Value t93924 = add(y_49334, Value(0.14)); add(t93924, Value((0.03 * num(({ const Value t93923[] = {t_49335, Value(1.62)}; call(G.swing2_6077, undefined, t93923, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6116(m3_49339, add(x02_49332, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1127), {made(SHAPE(1138), {Value(({ Value t93927 = ({ const Value t93925[] = {t_49335, Value(0.06), Value(0.42)}; call(G.S39_6300, undefined, t93925, uint32_t(3)); }); (num(t93927) * (1.0 - num(({ const Value t93926[] = {t_49335, Value(3.45), Value(3.85)}; call(G.S39_6300, undefined, t93926, uint32_t(3)); })))); }))}), listed({m3_49339}), (less(t_49335, Value(3.6), 0) ? listed({Value(function(w6617, "", 1, {hx7_49337, hy2_49338, t_49335}, 2))}) : Value(array()))});
}
// swap3 182915
Value f6636(Value c2_49407) { Globals& G = *now_; 
const Value t94041 = c2_49407; needObject(t94041); Value G23_49408 = get(t94041, NM(678), SITE(60431)); Value i1_49409 = ({ const Value t94042 = get(c2_49407, NM(2432), SITE(60432)); !t94042.none() ? t94042 : get(G23_49408, NM(532), SITE(60433)); }); Value i2_49410 = ({ const Value t94043 = get(c2_49407, NM(2433), SITE(60434)); !t94043.none() ? t94043 : get(G23_49408, NM(532), SITE(60435)); }); Value H1_49411 = element(({ const Value t94044[] = {i1_49409}; call(G.engineSize_2449, undefined, t94044, uint32_t(1)); }), 1.0); double y02_49412 = (equal(get(G23_49408, NM(83), SITE(60436)), TX(770)) ? 0.7 : 0.24); Value clear2_49413 = add(get(G23_49408, NM(2419), SITE(60437)), Value(0.12)); Value d_49414 = ({ const Value t94045[] = {G23_49408}; call(G.side7_6307, undefined, t94045, uint32_t(1)); }); Value H22_49415 = element(({ const Value t94046[] = {i2_49410}; call(G.engineSize_2449, undefined, t94046, uint32_t(1)); }), 1.0); Value far8_49416 = (less(d_49414, Value(0.0), 1) ? get(G23_49408, NM(166), SITE(60438)) : get(G23_49408, NM(394), SITE(60439)));
if (truthy(({ const Value t94047 = get(G23_49408, NM(1934), SITE(60440)); !truthy(t94047) ? t94047 : Value(!equal(get(G23_49408, NM(83), SITE(60441)), TX(770))); }))) {
return f6641(c2_49407, i1_49409, i2_49410);
}
Value near14_49417 = listed({({ Value t94048 = get(G23_49408, NM(2149), SITE(60442)); add(t94048, Value((num(d_49414) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49418 = listed({get(G23_49408, NM(186), SITE(60443)), Value(1.2), Value(1.08)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6637, "view", 1, {near14_49417, all6_49418}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49407, NM(425), SITE(60444)), TX(3020)}), listed({Value(8.7), get(c2_49407, NM(425), SITE(60445)), TX(3027)}), listed({Value(11.3), get(c2_49407, NM(425), SITE(60446)), TX(4394)})}), ({ Arr* t94049 = array(8); t94049->push(listed({Value(0.34), TX(4816), Value((-4.0))})); spread(t94049, ({ const Value t94050[] = {({ const Value t94051[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6079, undefined, t94051, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t94050, uint32_t(2)); })); t94049->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.74)})); t94049->push(listed({Value(3.75), TX(4249), Value(0.0), Value(0.5), Value(5.24)})); spread(t94049, ({ const Value t94052[] = {({ const Value t94053[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6079, undefined, t94053, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t94052, uint32_t(2)); })); t94049->push(listed({Value(7.0), TX(4816), Value((-7.0))})); t94049->push(listed({Value(7.46), TX(4249), Value(0.0), Value(0.5), Value(8.7)})); t94049->push(listed({Value(11.4), TX(1240)})); Value{t94049}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6639, "at", 1, {Value(y02_49412), clear2_49413, c2_49407, G23_49408, H1_49411, H22_49415, d_49414, far8_49416, i1_49409, i2_49410}, 0))});
}
Value w6636(const Call& c) { (void)c;  return Value(f6636(c[0])); }
// function 185514
Value w6711(const Call& c) { (void)c;   const Value l2_49776 = c.fn->held_()[0];  Value q2_49777 = c[0]; 
return Value(({ Value t94752 = get(q2_49777, NM(80), SITE(60948)); equal(t94752, get(l2_49776, NM(80), SITE(60949))); }));
}
// function 185557
Value w6720(const Call& c) { (void)c;   const Value said2_49791 = c.fn->held_()[0]; const Value d_49789 = c.fn->held_()[1];  const Value t94772 = listOf(c[0]); Value t_49792 = element(t94772, 0.0); Value w_49793 = element(t94772, 1.0); Value when2_49794 = element(t94772, 2.0); 
return listed({t_49792, w_49793, ({ Value t94773 = get(d_49789, NM(1463), SITE(60977)); f6655(said2_49791, w_49793, when2_49794, t94773, Value(function(w6721, "", 0, {}, 2))); })});
}
// function 185674
Value w6756(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49911 = c.fn->held_()[0]; const double B14_49907 = num(c.fn->held_()[1]); const Value d_49900 = c.fn->held_()[2];  Value p3_49932 = c[0]; 
return ({ const Value t94928[] = {p3_49932, Value(0.46), made(SHAPE(1181), {Value(less(t_49911, Value(B14_49907), 1)), Value(toStr(get(d_49900, NM(126), SITE(61071))))})}; call(G.trophy_6416, undefined, t94928, uint32_t(3)); });
}
// function 185751
Value w6763(const Call& c) { (void)c;     Value c3_49959 = c[0]; 
return Value(!truthy(get(c3_49959, NM(2161), SITE(61167))));
}
// people8 198471
Value f6911(Value t_50528, double dt_50529) { Globals& G = *now_; 
Value sc_50530 = (equal(get(G.S43_6810, NM(1230), SITE(63756)), TX(52)) ? get(G.strip5_6802, NM(2217), SITE(63755)) : null); Value out10_50531 = ({ const Value t97496 = ({ Value t97494; t97494 = ({ const Value t97495 = sc_50530; if (t97495.none()) goto L97493; get(t97495, NM(2640), SITE(63757)); }); L97493: t97494; }); truthy(t97496) ? t97496 : Value(0.0); }); Value jet_50532 = ({ const Value t97500 = ({ Value t97498; t97498 = ({ const Value t97499 = sc_50530; if (t97499.none()) goto L97497; get(t97499, NM(1804), SITE(63758)); }); L97497: t97498; }); truthy(t97500) ? t97500 : Value(0.0); });
if (!equal(jet_50532, G.wasJet_7237)) {
(void)({ const Value t97501 = G.host4_6791; ({ const Value t97502[] = {TX(3010), made(SHAPE(1211), {Value(77.0), (G.wasJet_7237 = jet_50532)})}; invoke(t97501, NM(2539), SITE(63759), t97502, uint32_t(2)); }); });
}
if ((!equal(out10_50531, G.wasOut_7236) && (((std::fabs((num(out10_50531) - num(G.wasOut_7236))) > 0.02) || equal(out10_50531, Value(1.0))) || equal(out10_50531, Value(0.0))))) {
{
(void)({ const Value t97503 = G.host4_6791; ({ const Value t97504[] = {TX(3010), made(SHAPE(1211), {Value(74.0), out10_50531})}; invoke(t97503, NM(2539), SITE(63760), t97504, uint32_t(2)); }); });
if (equal(out10_50531, Value(1.0))) {
(void)({ const Value t97505 = G.stand8_6793; ({ const Value t97506[] = {TX(5347)}; invoke(t97505, NM(220), SITE(63761), t97506, uint32_t(1)); }); });
}
(void)(G.wasOut_7236 = out10_50531);
}
}
Value m3_50533 = (equal(get(G.S43_6810, NM(1230), SITE(63764)), TX(52)) ? get(get(G.strip5_6802, NM(2217), SITE(63762)), NM(1785), SITE(63763)) : null);
if (!equal(m3_50533, G.man3_7234)) {
{
(void)(G.man3_7234 = m3_50533);
(void)(G.gone_7235 = false);
if (truthy(m3_50533)) {
(void)({ const Value t97507 = G.stand8_6793; ({ const Value t97508[] = {TX(3021)}; invoke(t97507, NM(220), SITE(63765), t97508, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97516 = ({ const Value t97512 = ({ const Value t97510 = ({ const Value t97509 = G.man3_7234; !truthy(t97509) ? t97509 : Value(!G.gone_7235); }); !truthy(t97510) ? t97510 : get(G.man3_7234, NM(779), SITE(63766)); }); !truthy(t97512) ? t97512 : Value(({ Value t97511 = get(G.man3_7234, NM(152), SITE(63767)); less(t97511, Value((num(lengthOf(get(G.man3_7234, NM(779), SITE(63768)), SITE(63769))) - 2.0)), 3); })); }); !truthy(t97516) ? t97516 : Value(equal(({ Value t97514; t97514 = ({ const Value t97515 = get(G.man3_7234, NM(124), SITE(63770)); if (t97515.none()) goto L97513; get(t97515, NM(1136), SITE(63771)); }); L97513: t97514; }), TX(638))); }))) {
{
(void)(G.gone_7235 = true);
(void)({ const Value t97517 = G.stand8_6793; ({ const Value t97518[] = {TX(638)}; invoke(t97517, NM(220), SITE(63772), t97518, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97520 = ({ const bool t97519 = equal(get(G.S43_6810, NM(1230), SITE(63773)), TX(3063)); !t97519 ? Value(t97519) : get(G.S43_6810, NM(2558), SITE(63774)); }); !truthy(t97520) ? t97520 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7129, NM(515), SITE(63775)))) {
(void)({ const Value t97521 = G.tour_7129; invoke(t97521, NM(137), SITE(63776), nullptr, uint32_t(0)); });
}
Value w_50534 = get(G.tour_7129, NM(515), SITE(63777)); double o_50535 = ({ Value t97523 = G.station4_6794; ({ const double t97522 = (double(i32(num(get(G.station4_6794, NM(126), SITE(63778)))) | i32(0.0)) + 1.0); set(t97523, NM(126), Value(t97522), SITE(63779)); t97522; }); });
if (((Jmod(o_50535, 15.0) == 1.0) || !truthy(get(G.station4_6794, NM(732), SITE(63780))))) {
(void)({ Value t97527 = G.station4_6794; ({ const Value t97526 = ({ const Value t97524 = w_50534; ({ const Value t97525[] = {get(G.tour_7129, NM(1912), SITE(63781)), get(G.tour_7129, NM(633), SITE(63782))}; invoke(t97524, NM(81), SITE(63783), t97525, uint32_t(2)); }); }); set(t97527, NM(732), t97526, SITE(63784)); t97526; }); });
}
Value a2_50536 = get(G.station4_6794, NM(732), SITE(63785));
{
double f3_50537 = (truthy(({ Value t97529; t97529 = ({ const Value t97530 = get(G.tour_7129, NM(1603), SITE(63787)); if (t97530.none()) goto L97528; get(t97530, NM(2642), SITE(63788)); }); L97528: t97529; })) ? (truthy(get(G.tour_7129, NM(2641), SITE(63786))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50537), get(G.station4_6794, NM(149), SITE(63789))) || (Jmod(o_50535, 90.0) == 2.0))) {
{
(void)({ const double t97531 = f3_50537; set(G.station4_6794, NM(149), Value(t97531), SITE(63790)); t97531; });
(void)({ const Value t97532 = G.host4_6791; ({ const Value t97533[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(f3_50537)})}; invoke(t97532, NM(2539), SITE(63791), t97533, uint32_t(2)); }); });
}
}
}
(void)({ Value t97538 = G.station4_6794; ({ const bool t97537 = equal(({ Value t97535; t97535 = ({ const Value t97536 = get(get(G.tour_7129, NM(685), SITE(63792)), NM(756), SITE(63793)); if (t97536.none()) goto L97534; get(t97536, NM(83), SITE(63794)); }); L97534: t97535; }), TX(55)); set(t97538, NM(2643), Value(t97537), SITE(63795)); t97537; }); });
(void)({ const Value t97539 = G.station4_6794; ({ const Value t97540[] = {({ Obj* t97541 = object(18); copyInto(t97541, get(G.tour_7129, NM(685), SITE(63796))); t97541->put(NM(450), (equal(({ Value t97548; t97548 = ({ const Value t97549 = get(get(G.tour_7129, NM(685), SITE(63803)), NM(756), SITE(63804)); if (t97549.none()) goto L97547; get(t97549, NM(83), SITE(63805)); }); L97547: t97548; }), TX(55)) ? Value(({ Value t97546 = ({ const Value t97542 = get(get(G.tour_7129, NM(685), SITE(63797)), NM(450), SITE(63798)); truthy(t97542) ? t97542 : Value(0.0); }); (num(t97546) * (truthy(({ Value t97544; t97544 = ({ const Value t97545 = get(G.tour_7129, NM(143), SITE(63799)); if (t97545.none()) goto L97543; get(t97545, NM(1175), SITE(63800)); }); L97543: t97544; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7129, NM(685), SITE(63801)), NM(450), SITE(63802)))); t97541->put(NM(104), ({ Value t97551; t97551 = ({ const Value t97552 = get(w_50534, NM(104), SITE(63806)); if (t97552.none()) goto L97550; get(t97552, NM(80), SITE(63807)); }); L97550: t97551; })); t97541->put(NM(1992), get(t_50528, NM(1992), SITE(63808))); t97541->put(NM(542), (truthy(get(a2_50536, NM(486), SITE(63810))) ? Value(0.0) : get(a2_50536, NM(542), SITE(63809)))); t97541->put(NM(608), get(a2_50536, NM(608), SITE(63811))); t97541->put(NM(695), Value(!!truthy(get(a2_50536, NM(695), SITE(63812))))); t97541->put(NM(65), Value((truthy(get(G.tour_7129, NM(65), SITE(63813))) ? 1.0 : 0.0))); t97541->put(NM(699), ({ const Value t97553 = regex(TX(5348), ""); ({ const Value t97554[] = {get(a2_50536, NM(623), SITE(63814))}; invoke(t97553, NM(72), SITE(63815), t97554, uint32_t(1)); }); })); t97541->put(NM(1524), get(G.tour_7129, NM(1524), SITE(63816))); t97541->put(NM(515), w_50534); t97541->put(NM(1912), get(G.tour_7129, NM(1912), SITE(63817))); t97541->put(NM(633), get(G.tour_7129, NM(633), SITE(63818))); t97541->put(NM(502), get(w_50534, NM(576), SITE(63819))); t97541->put(NM(732), a2_50536); t97541->put(NM(507), get(G.tour_7129, NM(507), SITE(63820))); t97541->put(NM(1028), get(G.tour_7129, NM(2644), SITE(63821))); t97541->put(NM(2645), get(G.tour_7129, NM(450), SITE(63822))); Value{t97541}; })}; invoke(t97539, NM(2217), SITE(63823), t97540, uint32_t(1)); }); });
(void)(G.nearN_6934 = Jmod((G.nearN_6934 + 1.0), 6.0));
if (!truthy(G.nearN_6934)) {
for (Walk t97555(({ const Value t97556 = get(G.tour_7129, NM(450), SITE(63824)); truthy(t97556) ? t97556 : Value(array()); })); t97555.next();) { Value n3_50538 = t97555.now();
(void)({ const Value t97557 = G.host4_6791; ({ const Value t97558[] = {TX(1129), n3_50538}; invoke(t97557, NM(2539), SITE(63825), t97558, uint32_t(2)); }); });
}
}
for (Walk t97559(({ const Value t97564 = ({ Value t97561; t97561 = ({ const Value t97562 = get(G.tour_7129, NM(1457), SITE(63826)); if (t97562.none()) goto L97560; ({ const Value t97563[] = {Value(0.0)}; invoke(t97562, NM(540), SITE(63827), t97563, uint32_t(1)); }); }); L97560: t97561; }); truthy(t97564) ? t97564 : Value(array()); })); t97559.next();) { Value n3_50539 = t97559.now();
{
if ((!G.airless_6823 && ((equal(get(n3_50539, NM(603), SITE(63828)), TX(760)) || equal(get(n3_50539, NM(603), SITE(63829)), TX(594))) || equal(get(n3_50539, NM(603), SITE(63830)), TX(1968))))) {
(void)({ const Value t97565 = G.host4_6791; ({ const Value t97566[] = {get(n3_50539, NM(603), SITE(63831)), n3_50539}; invoke(t97565, NM(2539), SITE(63832), t97566, uint32_t(2)); }); });
}
if ((!equal(get(n3_50539, NM(603), SITE(63833)), TX(760)) && !equal(get(n3_50539, NM(603), SITE(63834)), TX(594)))) {
(void)({ const Value t97567 = G.station4_6794; ({ const Value t97568[] = {n3_50539}; invoke(t97567, NM(1423), SITE(63835), t97568, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7129, NM(1093), SITE(63836)))) {
(void)({ const Value t97569 = G.station4_6794; ({ const Value t97570[] = {get(G.tour_7129, NM(1093), SITE(63837)), get(G.tour_7129, NM(256), SITE(63838))}; invoke(t97569, NM(1093), SITE(63839), t97570, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6794, NM(149), SITE(63840)))) {
{
(void)({ const double t97571 = 0.0; set(G.station4_6794, NM(149), Value(t97571), SITE(63841)); t97571; });
(void)({ const Value t97572 = G.host4_6791; ({ const Value t97573[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(0.0)})}; invoke(t97572, NM(2539), SITE(63842), t97573, uint32_t(2)); }); });
}
}
(void)({ const Value t97574 = G.station4_6794; ({ const Value t97575[] = {made(SHAPE(945), {Value(true)})}; invoke(t97574, NM(2217), SITE(63843), t97575, uint32_t(1)); }); });
}
}
{
bool road7_50540 = equal(get(G.S43_6810, NM(1230), SITE(63844)), TX(3063)); double off3_50541 = (road7_50540 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97580 = ({ const Value t97579 = ({ Value t97577; t97577 = ({ const Value t97578 = get(G.tour_7129, NM(1107), SITE(63845)); if (t97578.none()) goto L97576; get(t97578, NM(442), SITE(63846)); }); L97576: t97577; }); truthy(t97579) ? t97579 : Value(0.0); }); (num(t97580) / num(get(G.STOP_1423, NM(442), SITE(63847)))); }))))) / 20.0) : 0.0); bool foot8_50542 = ((road7_50540 && !!truthy(get(G.tour_7129, NM(143), SITE(63848)))) || ((equal(get(G.S43_6810, NM(1230), SITE(63849)), TX(52)) && !!truthy(({ Value t97582; t97582 = ({ const Value t97583 = get(G.strip5_6802, NM(2217), SITE(63850)); if (t97583.none()) goto L97581; get(t97583, NM(1785), SITE(63851)); }); L97581: t97582; }))) && !truthy(get(get(G.strip5_6802, NM(2217), SITE(63852)), NM(1092), SITE(63853)))));
if ((!(off3_50541 == G.aside6_6821) || !(foot8_50542 == G.afoot_6822))) {
{
(void)(G.aside6_6821 = off3_50541);
(void)(G.afoot_6822 = foot8_50542);
(void)f6831();
}
}
}
{
Value a2_50543 = (equal(get(G.S43_6810, NM(1230), SITE(63855)), TX(3063)) ? ({ const Value t97584 = get(G.station4_6794, NM(162), SITE(63854)); !t97584.none() ? t97584 : Value(1.0); }) : Value(1.0)); bool q2_50544 = ({ bool t97585 = G.airless_6823; !(t97585 == (equal(get(G.S43_6810, NM(1230), SITE(63856)), TX(3063)) && !!truthy(get(G.station4_6794, NM(1135), SITE(63857))))); });
if ((q2_50544 || (!equal(a2_50543, G.thin3_6824) && ((std::fabs((num(a2_50543) - num(G.thin3_6824))) > 0.07) || equal(a2_50543, Value(1.0)))))) {
{
if (q2_50544) {
(void)(G.airless_6823 = !G.airless_6823);
}
(void)(G.thin3_6824 = ({ const Value t97586 = a2_50543; truthy(t97586) ? t97586 : Value(1.0); }));
(void)f6831();
}
}
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63858)), TX(52)) && equal(get(t_50528, NM(1913), SITE(63859)), Value(2.0))) && less(({ const Value t97591 = ({ Value t97588; t97588 = ({ const Value t97590 = ({ const Value t97589 = get(G.strip5_6802, NM(2217), SITE(63860)); if (t97589.none()) goto L97587; get(t97589, NM(2040), SITE(63861)); }); if (t97590.none()) goto L97587; get(t97590, NM(376), SITE(63862)); }); L97587: t97588; }); truthy(t97591) ? t97591 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97592 = G.stand8_6793; ({ const Value t97593[] = {TX(5349)}; invoke(t97592, NM(220), SITE(63863), t97593, uint32_t(1)); }); });
}
if (truthy(({ const Value t97594 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t97594) ? t97594 : get(G.venue_7130, NM(504), SITE(63864)); }))) {
(void)({ const Value t97595 = G.pa_6792; ({ const Value t97596[] = {get(G.venue_7130, NM(80), SITE(63865))}; invoke(t97595, NM(81), SITE(63866), t97596, uint32_t(1)); }); });
}
(void)({ const Value t97597 = G.pa_6792; ({ const Value t97598[] = {({ const Value t97599 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t97599) ? t97599 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }), G.welcome_6837}; invoke(t97597, NM(2646), SITE(63867), t97598, uint32_t(2)); }); });
if (truthy(({ const Value t97603 = ({ const Value t97602 = ({ const Value t97601 = ({ const Value t97600 = get(G.pa_6792, NM(822), SITE(63868)); !truthy(t97600) ? t97600 : get(G.pa_6792, NM(2113), SITE(63869)); }); !truthy(t97601) ? t97601 : call(G.racing_6835, undefined, nullptr, uint32_t(0)); }); !truthy(t97602) ? t97602 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }); !truthy(t97603) ? t97603 : Value(less(get(G.S43_6810, NM(293), SITE(63870)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97604 = false; set(G.pa_6792, NM(822), Value(t97604), SITE(63871)); t97604; });
(void)call(G.welcome_6837, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97605 = G.stand8_6793; ({ const Value t97606[] = {made(SHAPE(1246), {(truthy(({ const Value t97608 = ({ const Value t97607 = call(G.away2_7126, undefined, nullptr, uint32_t(0)); truthy(t97607) ? t97607 : Value(!truthy(get(G.S43_6810, NM(2558), SITE(63872)))); }); truthy(t97608) ? t97608 : Value(!truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0)))); })) ? TX(2647) : TX(52))})}; invoke(t97605, NM(2217), SITE(63873), t97606, uint32_t(1)); }); });
(void)({ const Value t97609 = G.stand8_6793; ({ const Value t97610[] = {t_50528, Value(dt_50529), (truthy(({ const Value t97612 = get(G.S43_6810, NM(2562), SITE(63876)); !truthy(t97612) ? t97612 : Value(equal(get(t_50528, NM(1913), SITE(63877)), Value(2.0))); })) ? Value(({ Value t97611 = get(t_50528, NM(1912), SITE(63874)); (num(t97611) - num(get(f6841(t_50528), NM(1912), SITE(63875)))); })) : null)}; invoke(t97609, NM(1315), SITE(63878), t97610, uint32_t(3)); }); });
return undefined;
}
// pad 198797
Value w6926(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7200, NM(220), SITE(64224))) ? made(SHAPE(1252), {({ const Value t97930 = G.pad2_7200; ({ const Value t97931[] = {add(TX(74), ({ const Value t97932 = G.pad2_7200; invoke(t97932, NM(2176), SITE(64209), nullptr, uint32_t(0)); }))}; invoke(t97930, NM(91), SITE(64210), t97931, uint32_t(1)); }); }), ({ const Value t97933 = G.pad2_7200; ({ const Value t97934[] = {add(TX(74), ({ const Value t97935 = G.pad2_7200; invoke(t97935, NM(1291), SITE(64211), nullptr, uint32_t(0)); }))}; invoke(t97933, NM(91), SITE(64212), t97934, uint32_t(1)); }); }), ({ const Value t97936 = G.pad2_7200; ({ const Value t97937[] = {TX(5240)}; invoke(t97936, NM(91), SITE(64213), t97937, uint32_t(1)); }); }), f6922(get(get(G.pad2_7200, NM(16), SITE(64214)), NM(2027), SITE(64215))), f6922(get(get(G.pad2_7200, NM(16), SITE(64216)), NM(392), SITE(64217))), f6922(get(get(G.pad2_7200, NM(16), SITE(64218)), NM(145), SITE(64219))), f6922(get(get(G.pad2_7200, NM(16), SITE(64220)), NM(1009), SITE(64221))), f6922(get(get(G.pad2_7200, NM(16), SITE(64222)), NM(2623), SITE(64223)))}) : null);
}
// el2 10
Value f6933(Value no_50583) { 
return made(SHAPE(1254), {Value(object()), made(SHAPE(1255), {Value(function(w6934, "contains", 0, {}, 2)), no_50583, no_50583}), Value(object()), no_50583, no_50583, no_50583, Value(function(w6935, "getContext", 0, {}, 2))});
}
Value w6933(const Call& c) { (void)c; const Value no_50583 = c.fn->held_()[0]; return Value(f6933(no_50583)); }
// function 464
Value w6991(const Call& c) { (void)c;   const Value d_50695 = c.fn->held_()[0];  Value k_50696 = c[0]; 
return ({ const Value t98398 = get(d_50695, NM(0), SITE(64705)); ({ const Value t98399[] = {Value(function(w6992, "", 3, {k_50696, d_50695}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98398, NM(132), SITE(64706), t98399, uint32_t(2)); }); });
}
// function 562
Value w7010(const Call& c) { (void)c;     Value c2_50760 = c[0]; 
return made(SHAPE(1035), {c2_50760});
}
// board10 864
Value f7061(double e_50946, Value f3_50947, Value x_50933, Value X_50934, double w_50944, Value y_50935, Value r4_50936) { 
(void)({ const Value t98921 = f3_50947; set(x_50933, NM(27), t98921, SITE(65143)); t98921; });
(void)({ const Value t98922 = x_50933; invoke(t98922, NM(119), SITE(65144), nullptr, uint32_t(0)); });
(void)({ const Value t98923 = x_50933; ({ const Value t98924[] = {Value(((num(X_50934) - w_50944) + e_50946)), Value(((num(y_50935) - num(r4_50936)) + e_50946)), Value((2.0 * (w_50944 - e_50946))), Value((2.0 * (num(r4_50936) - e_50946))), Value((2.6 - e_50946))}; invoke(t98923, NM(1634), SITE(65145), t98924, uint32_t(5)); }); });
(void)({ const Value t98925 = x_50933; invoke(t98925, NM(204), SITE(65146), nullptr, uint32_t(0)); });
return undefined;
}
// function 1112
Value w7108(const Call& c) { (void)c;   const double dot4_51132 = num(c.fn->held_()[0]); const double minus_51133 = num(c.fn->held_()[1]); const double n3_51131 = num(c.fn->held_()[2]);  Value a2_51141 = c[0]; Value c2_51142 = c[1]; 
return add(a2_51141, Value((equal(c2_51142, TX(2884)) ? dot4_51132 : (equal(c2_51142, TX(114)) ? minus_51133 : n3_51131))));
}
// constructor 1363
Value w7137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51315 = c[0]; 
(void)({ const Value t99719 = ({ const Value t99718[] = {el2_51315}; construct(G.Surface_53, t99718, uint32_t(1)); }); set(self, NM(103), t99719, SITE(65880)); t99719; });
return self;
}
// function 1598
Value w7176(const Call& c) { (void)c;   const Value p_51530 = c.fn->held_()[0];  Value f3_51535 = c[0]; Value i_51536 = c[1]; 
return ({ const Value t100031 = p_51530; ({ const Value t100032[] = {Value(((num(i_51536) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51535, TX(5538)}; invoke(t100031, NM(2753), SITE(66129), t100032, uint32_t(7)); }); });
}
// function 2545
Value w7247(const Call& c) { (void)c;   const Value p_52011 = c.fn->held_()[0];  const Value t101432 = listOf(c[0]); Value c2_52023 = element(t101432, 0.0); Value on14_52024 = element(t101432, 1.0); Value i_52025 = c[1]; 
return ({ const Value t101433 = p_52011; ({ const Value t101434[] = {Value(((-24.0) + (num(i_52025) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_52024) ? c2_52023 : TX(409))}; invoke(t101433, NM(349), SITE(66952), t101434, uint32_t(4)); }); });
}
// max 2609
Value w7253(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2681
Value w7258(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52089 = c[0]; Value S44_52090 = c[1]; Value D11_52091 = c[2]; Value v_52092 = c[3]; 
Value t_52093 = get(v_52092, NM(174), SITE(67055)); Value I2_52094 = TX(5918); Value O2_52095 = TX(5919); const Value t101616 = listOf(get(self, NM(1013), SITE(67056))); Value X_52096 = element(t101616, 0.0); Value Y_52097 = element(t101616, 1.0); Value q2_52098 = TX(5920);
(void)({ const Value t101617 = p_52089; ({ const Value t101618[] = {TX(5491), Value((-80.0)), Value((num(Y_52097) - 7.4)), Value(6.2), I2_52094, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101617, NM(39), SITE(67057), t101618, uint32_t(6)); }); });
(void)({ const Value t101619 = p_52089; ({ const Value t101620[] = {TX(5492), Value(80.0), Value((num(Y_52097) - 7.4)), Value(6.2), I2_52094, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101619, NM(39), SITE(67058), t101620, uint32_t(6)); }); });
for (Walk t101621(listed({listed({Value((-92.0)), ({ const Value t101623[] = {t_52093, D11_52091}; call(fuel2_51408, undefined, t101623, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101624[] = {({ const Value t101625[] = {t_52093}; call(water5_51407, undefined, t101625, uint32_t(1)); })}; call(clamp67_51404, undefined, t101624, uint32_t(1)); })})})); t101621.next();) { const Value t101622 = listOf(t101621.now()); Value x_52102 = element(t101622, 0.0); Value f3_52103 = element(t101622, 1.0);
{ double i_52104 = 0.0;
for (; (i_52104 < 9.0); (i_52104 = (i_52104 + 1.0))) {
(void)({ const Value t101627 = p_52089; ({ const Value t101628[] = {add(x_52102, Value((i_52104 * 5.8))), Value((num(Y_52097) - 1.4)), Value(4.4), Value(8.0), (({ double t101630 = i_52104; (t101630 < Jround((num(({ const Value t101629[] = {f3_52103}; call(clamp67_51404, undefined, t101629, uint32_t(1)); })) * 9.0))); }) ? I2_52094 : q2_52098)}; invoke(t101627, NM(120), SITE(67059), t101628, uint32_t(5)); }); });
} }
}
(void)({ const Value t101631 = p_52089; ({ const Value t101632[] = {get(v_52092, NM(1119), SITE(67060)), Value((-13.0)), Y_52097, Value(15.0), I2_52094, O2_52095, made(SHAPE(1302), {Value(3.0), Value(36.0)})}; invoke(t101631, NM(2754), SITE(67061), t101632, uint32_t(7)); }); });
(void)({ const Value t101633 = p_52089; ({ const Value t101634[] = {get(v_52092, NM(38), SITE(67062)), Value(20.0), Y_52097, Value(15.0), ({ const Value t101635 = v_52092; ({ const Value t101636[] = {I2_52094, TX(5921)}; invoke(t101635, NM(190), SITE(67063), t101636, uint32_t(2)); }); }), O2_52095, made(SHAPE(1301), {Value(14.0)})}; invoke(t101633, NM(2754), SITE(67064), t101634, uint32_t(7)); }); });
(void)({ const Value t101642 = listed({listed({TX(5833), ({ const Value t101637 = get(v_52092, NM(220), SITE(67065)); !truthy(t101637) ? t101637 : Value(!truthy(get(t_52093, NM(2543), SITE(67066)))); })}), listed({TX(5833), ({ const Value t101640 = ({ const Value t101638 = get(v_52092, NM(220), SITE(67067)); !truthy(t101638) ? t101638 : get(t_52093, NM(2543), SITE(67068)); }); !truthy(t101640) ? t101640 : Value(less(({ const Value t101639 = get(t_52093, NM(2711), SITE(67069)); truthy(t101639) ? t101639 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101641 = get(v_52092, NM(220), SITE(67070)); !truthy(t101641) ? t101641 : Value(!!truthy(get(t_52093, NM(2712), SITE(67071)))); })})}); ({ const Value t101643[] = {Value(function(w7259, "", 2, {p_52089}, 2))}; invoke(t101642, NM(21), SITE(67072), t101643, uint32_t(1)); }); });
(void)({ const Value t101644 = p_52089; ({ const Value t101645[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(838)}; invoke(t101644, NM(349), SITE(67073), t101645, uint32_t(4)); }); });
(void)({ const Value t101646 = p_52089; ({ const Value t101647[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_52092, NM(224), SITE(67074))) ? TX(5589) : TX(5922))}; invoke(t101646, NM(349), SITE(67075), t101647, uint32_t(4)); }); });
const Value t101648 = listOf(get(self, NM(329), SITE(67076))); Value a2_52099 = element(t101648, 0.0); Value b_52100 = element(t101648, 1.0); Value r4_52101 = element(t101648, 2.0);
if (truthy(({ const Value t101649 = get(v_52092, NM(641), SITE(67077)); !truthy(t101649) ? t101649 : Value(!truthy(get(p_52089, NM(2349), SITE(67078)))); }))) {
{
(void)({ const Value t101650 = p_52089; ({ const Value t101651[] = {Value((num(a2_52099) - 19.0)), add(b_52100, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101650, NM(488), SITE(67079), t101651, uint32_t(7)); }); });
(void)({ const Value t101652 = p_52089; ({ const Value t101653[] = {get(v_52092, NM(1119), SITE(67080)), a2_52099, add(b_52100, Value(43.5)), Value(11.0), I2_52094, O2_52095, made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t101652, NM(2754), SITE(67081), t101653, uint32_t(7)); }); });
}
}
for (Walk t101654(listed({listed({a2_52099, ({ const Value t101656[] = {Value(((-134.0) + (268.0 * num(f7165(v_52092, Value(280.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101656, uint32_t(1)); }), Value((num(r4_52101) - 5.0))}), listed({Value((-76.0)), ({ const Value t101657 = p_52089; ({ const Value t101658[] = {S44_52090, get(v_52092, NM(0), SITE(67082))}; invoke(t101657, NM(1510), SITE(67083), t101658, uint32_t(2)); }); }), Value(59.0)})})); t101654.next();) { const Value t101655 = listOf(t101654.now()); Value x_52108 = element(t101655, 0.0); Value w_52109 = element(t101655, 1.0); Value n3_52110 = element(t101655, 2.0);
{
(void)({ const Value t101659 = p_52089; ({ const Value t101660[] = {x_52108, Value((-12.0)), w_52109, TX(5537), n3_52110, Value(3.8), TX(5923), Value(12.0)}; invoke(t101659, NM(1520), SITE(67084), t101660, uint32_t(8)); }); });
(void)({ const Value t101661 = p_52089; ({ const Value t101662[] = {x_52108, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101661, NM(349), SITE(67085), t101662, uint32_t(4)); }); });
(void)({ const Value t101663 = p_52089; ({ const Value t101664[] = {x_52108, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101663, NM(48), SITE(67086), t101664, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3080
Value w7292(const Call& c) { (void)c;     Value q2_52344 = c[0]; 
return listed({element(q2_52344, 0.0), element(q2_52344, 1.0), add(element(q2_52344, 5.0), Value(2.0))});
}
// function 3233
Value w7306(const Call& c) { (void)c;   const Value p_52446 = c.fn->held_()[0];  const Value t102505 = listOf(c[0]); Value c2_52457 = element(t102505, 0.0); Value on14_52458 = element(t102505, 1.0); Value i_52459 = c[1]; 
return ({ const Value t102506 = p_52446; ({ const Value t102507[] = {Value(((-20.0) + (num(i_52459) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52458) ? c2_52457 : TX(5539))}; invoke(t102506, NM(488), SITE(67561), t102507, uint32_t(6)); }); });
}
// live 3556
Value w7339(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value U2_51413 = c.fn->held_()[6];  Value p_52679 = c[0]; Value S44_52680 = c[1]; Value D11_52681 = c[2]; Value v_52682 = c[3]; 
Value t_52683 = get(v_52682, NM(174), SITE(67830)); Value N8_52684 = TX(6106); Value hub2_52685 = TX(1916);
(void)({ const Value t102971 = listed({({ const Value t102969[] = {t_52683, D11_52681}; call(fuel2_51408, undefined, t102969, uint32_t(2)); }), ({ const Value t102970[] = {t_52683}; call(water5_51407, undefined, t102970, uint32_t(1)); })}); ({ const Value t102972[] = {Value(function(w7340, "", 2, {p_52679, clk2_51402, clamp67_51404, N8_52684, hub2_52685, self}, 2))}; invoke(t102971, NM(21), SITE(67831), t102972, uint32_t(1)); }); });
(void)({ const Value t102978 = listed({listed({TX(5833), ({ const Value t102973 = get(v_52682, NM(220), SITE(67832)); !truthy(t102973) ? t102973 : Value(!truthy(get(t_52683, NM(2543), SITE(67833)))); })}), listed({TX(5833), ({ const Value t102976 = ({ const Value t102974 = get(v_52682, NM(220), SITE(67834)); !truthy(t102974) ? t102974 : get(t_52683, NM(2543), SITE(67835)); }); !truthy(t102976) ? t102976 : Value(less(({ const Value t102975 = get(t_52683, NM(2711), SITE(67836)); truthy(t102975) ? t102975 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102977 = get(v_52682, NM(220), SITE(67837)); !truthy(t102977) ? t102977 : Value(!!truthy(get(t_52683, NM(2712), SITE(67838)))); })}), listed({TX(5833), Value(!!truthy(get(t_52683, NM(1520), SITE(67839))))})}); ({ const Value t102979[] = {Value(function(w7341, "", 2, {p_52679}, 2))}; invoke(t102978, NM(21), SITE(67840), t102979, uint32_t(1)); }); });
(void)f7160(p_52679, get(v_52682, NM(1119), SITE(67841)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102980 = p_52679; ({ const Value t102981[] = {get(v_52682, NM(38), SITE(67842)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102982 = v_52682; ({ const Value t102983[] = {TX(6102), TX(5844)}; invoke(t102982, NM(190), SITE(67843), t102983, uint32_t(2)); }); }), ({ Obj* t102984 = object(2); copyInto(t102984, SANS3_51416); t102984->put(NM(1961), Value(14.0)); Value{t102984}; })}; invoke(t102980, NM(2747), SITE(67844), t102981, uint32_t(6)); }); });
for (Walk t102985(listed({listed({Value((-62.0)), ({ const Value t102987[] = {Value(((-110.0) + (220.0 * num(f7165(v_52682, Value(240.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102987, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102988 = p_52679; ({ const Value t102989[] = {S44_52680, get(v_52682, NM(0), SITE(67845))}; invoke(t102988, NM(1510), SITE(67846), t102989, uint32_t(2)); }); })})})); t102985.next();) { const Value t102986 = listOf(t102985.now()); Value X_52694 = element(t102986, 0.0); Value w_52695 = element(t102986, 1.0);
{
(void)({ const Value t102990 = p_52679; ({ const Value t102991[] = {X_52694, Value(14.0), w_52695, TX(5566), Value(52.0), Value(2.6), N8_52684, Value(0.0)}; invoke(t102990, NM(1520), SITE(67847), t102991, uint32_t(8)); }); });
(void)({ const Value t102992 = p_52679; ({ const Value t102993[] = {X_52694, Value(14.0), Value(10.5), hub2_52685}; invoke(t102992, NM(349), SITE(67848), t102993, uint32_t(4)); }); });
(void)({ const Value t102994 = p_52679; ({ const Value t102995[] = {X_52694, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t102994, NM(48), SITE(67849), t102995, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5742
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value p_53583 = c[0]; Value S44_53584 = c[1]; Value D11_53585 = c[2]; Value v_53586 = c[3]; 
(void)({ const Value t105288 = p_53583; ({ const Value t105289[] = {get(v_53586, NM(38), SITE(69327)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t105290 = v_53586; ({ const Value t105291[] = {TX(6017), TX(6397)}; invoke(t105290, NM(190), SITE(69328), t105291, uint32_t(2)); }); }), ({ Obj* t105292 = object(2); copyInto(t105292, G.SANS_166); t105292->put(NM(1961), Value(17.0)); Value{t105292}; })}; invoke(t105288, NM(2747), SITE(69329), t105289, uint32_t(6)); }); });
(void)({ const Value t105293 = p_53583; ({ const Value t105294[] = {get(v_53586, NM(1119), SITE(69330)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t105295 = object(2); copyInto(t105295, G.SANS_166); t105295->put(NM(1961), Value(34.0)); Value{t105295}; })}; invoke(t105293, NM(2747), SITE(69331), t105294, uint32_t(6)); }); });
(void)({ const Value t105296 = p_53583; ({ const Value t105297[] = {get(v_53586, NM(2755), SITE(69332)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105296, NM(39), SITE(69333), t105297, uint32_t(6)); }); });
(void)({ const Value t105298 = p_53583; ({ const Value t105299[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105300[] = {get(v_53586, NM(174), SITE(69334))}; call(G.oilP_154, undefined, t105300, uint32_t(1)); }), TX(5708)}; invoke(t105298, NM(2753), SITE(69335), t105299, uint32_t(7)); }); });
(void)({ const Value t105301 = p_53583; ({ const Value t105302[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105303[] = {get(v_53586, NM(174), SITE(69336))}; call(G.water_156, undefined, t105303, uint32_t(1)); }), TX(5708)}; invoke(t105301, NM(2753), SITE(69337), t105302, uint32_t(7)); }); });
(void)({ const Value t105304 = p_53583; ({ const Value t105305[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105306[] = {get(v_53586, NM(174), SITE(69338)), D11_53585}; call(G.fuel_157, undefined, t105306, uint32_t(2)); }), TX(5708)}; invoke(t105304, NM(2753), SITE(69339), t105305, uint32_t(7)); }); });
(void)({ const Value t105307 = p_53583; ({ const Value t105308[] = {Value((-36.0)), Value(0.0), ({ const Value t105309 = p_53583; ({ const Value t105310[] = {S44_53584, get(v_53586, NM(0), SITE(69340))}; invoke(t105309, NM(1510), SITE(69341), t105310, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t105307, NM(1520), SITE(69342), t105308, uint32_t(8)); }); });
(void)({ const Value t105311 = p_53583; ({ const Value t105312[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t105311, NM(349), SITE(69343), t105312, uint32_t(4)); }); });
(void)({ const Value t105313 = p_53583; ({ const Value t105314[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t105313, NM(48), SITE(69344), t105314, uint32_t(5)); }); });
return undefined;
}
// function 6249
Value w7547(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53825 = c.fn->held_()[0]; const Value S44_53823 = c.fn->held_()[1]; const Value p_53822 = c.fn->held_()[2];  Value i_53827 = c[0]; Value f3_53828 = c[1]; 
if (truthy(({ const Value t106014 = v_53825; ({ const Value t106015[] = {Value((num(f3_53828) * num(get(S44_53823, NM(130), SITE(69795)))))}; invoke(t106014, NM(66), SITE(69796), t106015, uint32_t(1)); }); }))) {
(void)({ const Value t106016 = self; ({ const Value t106017[] = {p_53822, f3_53828, (({ double t106018 = (num(f3_53828) * num(get(S44_53823, NM(130), SITE(69797)))); less(Value(t106018), get(S44_53823, NM(24), SITE(69798)), 3); }) ? TX(6226) : TX(6281))}; invoke(t106016, NM(1734), SITE(69799), t106017, uint32_t(3)); }); });
}
return undefined;
}
// T 6531
Value w7580(const Call& c) { (void)c;     Value f3_53959 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53959))));
}
// norm 7989
Value w7724(const Call& c) { Globals& G = *now_; (void)c;     Value i_54667 = c[0]; 
Value P15_54668 = element(G.PANELS_224, i_54667);
if (!truthy(P15_54668)) {
return Value(array());
}
const Value t108090 = P15_54668; needObject(t108090); Value list5_54669 = get(t108090, NM(100), SITE(71579)); Value look7_54670 = restOf(t108090, {NM(100)});
return ({ const Value t108091 = list5_54669; ({ const Value t108092[] = {Value(function(w7725, "", 1, {look7_54670}, 2))}; invoke(t108091, NM(16), SITE(71580), t108092, uint32_t(1)); }); });
}
// function 7998
Value w7727(const Call& c) { (void)c;     Value c2_54674 = c[0]; 
return ({ const Value t108106 = ({ const Value t108105 = get(c2_54674, NM(2191), SITE(71588)); truthy(t108105) ? t108105 : get(c2_54674, NM(1100), SITE(71589)); }); !truthy(t108106) ? t108106 : Value(!truthy(get(c2_54674, NM(150), SITE(71590)))); });
}
// function 8111
Value w7758(const Call& c) { (void)c;     Value c2_54770 = c[0]; 
return Value(equal(get(c2_54770, NM(152), SITE(71809)), TX(5464)));
}
// function 8639
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55094 = c[0]; 
return ({ const Value t109167 = self; ({ const Value t109168[] = {TX(5299), t_55094}; invoke(t109167, NM(2832), SITE(72649), t109168, uint32_t(2)); }); });
}
// near 10023
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55622 = c[0]; 
const Value t110377 = K2_55622; needObject(t110377); Value c2_55623 = get(t110377, NM(186), SITE(73618)); Value f3_55624 = get(t110377, NM(116), SITE(73619)); Value dz_55625 = get(t110377, NM(517), SITE(73620)); Value PX_55626 = get(t110377, NM(523), SITE(73621)); Value PY_55627 = get(t110377, NM(524), SITE(73622)); Value world_55628 = get(t110377, NM(515), SITE(73623)); Value s2_55629 = get(t110377, NM(103), SITE(73624)); Value L5_55630 = get(t110377, NM(207), SITE(73625)); Value css12_55631 = get(t110377, NM(479), SITE(73626)); Value mixc18_55632 = get(t110377, NM(480), SITE(73627)); Value bot_55633 = get(t110377, NM(521), SITE(73628)); Value box11_55634 = get(t110377, NM(488), SITE(73629)); Value right3_55635 = get(t110377, NM(526), SITE(73630)); Value here3_55636 = get(t110377, NM(504), SITE(73631)); double v_55637 = std::fabs(num(get(K2_55622, NM(296), SITE(73632)))); Value q2_55638 = ({ const Value t110378[] = {Value(v_55637), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110378, uint32_t(3)); });
if ((v_55637 > 14.0)) {
(void)({ const Value t110379 = self; ({ const Value t110380[] = {K2_55622, Value(({ Value t110382 = get(K2_55622, NM(1077), SITE(73633)); (num(t110382) - (({ double t110381 = Jsign(num(get(K2_55622, NM(1527), SITE(73634)))); (t110381 * num(get(K2_55622, NM(85), SITE(73635)))); }) * 0.5)); })), get(K2_55622, NM(1527), SITE(73636)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110379, NM(2879), SITE(73637), t110380, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73638)), SITE(73639)))) {
{ double n3_55649 = 0.0;
for (; (n3_55649 < 3.0); (n3_55649 = (n3_55649 + 1.0))) {
{
(void)({ const Value t110384 = c2_55623; invoke(t110384, NM(119), SITE(73640), nullptr, uint32_t(0)); });
bool any2_55650 = false;
for (Walk t110385(get(self, NM(117), SITE(73641))); t110385.next();) { Value l_55651 = t110385.now();
{
if (({ Value t110386 = get(l_55651, NM(186), SITE(73642)); !equal(t110386, Value(n3_55649)); })) {
continue;
}
double m3_55652 = (num(f3_55624) / num(add(get(l_55651, NM(522), SITE(73643)), dz_55625))); Value x_55653 = ({ const Value t110387[] = {get(l_55651, NM(481), SITE(73644)), get(l_55651, NM(522), SITE(73645))}; call(PX_55626, undefined, t110387, uint32_t(2)); }); Value y_55654 = ({ const Value t110388[] = {({ Value t110391 = ({ const Value t110389 = world_55628; ({ const Value t110390[] = {get(l_55651, NM(481), SITE(73646))}; invoke(t110389, NM(42), SITE(73647), t110390, uint32_t(1)); }); }); add(t110391, get(l_55651, NM(552), SITE(73648))); }), get(l_55651, NM(522), SITE(73649))}; call(PY_55627, undefined, t110388, uint32_t(2)); }); double r4_55655 = ({ double t110393 = ((0.11 * m3_55652) * Jmin(1.0, (num(get(l_55651, NM(174), SITE(73650))) * 6.0))); (t110393 * Jmin(1.0, (({ Value t110392 = get(l_55651, NM(101), SITE(73651)); (num(t110392) - num(get(l_55651, NM(174), SITE(73652)))); }) * 3.0))); }); double a2_55656 = (std::cos(num(get(l_55651, NM(60), SITE(73653)))) * r4_55655); double b_55657 = ((std::sin((num(get(l_55651, NM(60), SITE(73654))) * 0.7)) * r4_55655) * 0.8);
if ((less(x_55653, Value((num(get(box11_55634, NM(7), SITE(73655))) - 5.0)), 0) || less(x_55653, add(right3_55635, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110394 = c2_55623; ({ const Value t110395[] = {Value((num(x_55653) - a2_55656)), Value((num(y_55654) - b_55657))}; invoke(t110394, NM(326), SITE(73656), t110395, uint32_t(2)); }); });
(void)({ const Value t110396 = c2_55623; ({ const Value t110397[] = {add(x_55653, Value(a2_55656)), add(y_55654, Value(b_55657))}; invoke(t110396, NM(276), SITE(73657), t110397, uint32_t(2)); }); });
(void)(any2_55650 = true);
}
}
if (any2_55650) {
{
(void)({ const Value t110402 = ({ const Value t110398[] = {({ const Value t110399 = L5_55630; ({ const Value t110400[] = {({ Value t110401 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110401, n3_55649); })}; invoke(t110399, NM(193), SITE(73658), t110400, uint32_t(1)); }); }), Value(0.9)}; call(css12_55631, undefined, t110398, uint32_t(2)); }); set(c2_55623, NM(289), t110402, SITE(73659)); t110402; });
(void)({ const double t110403 = 1.5; set(c2_55623, NM(290), Value(t110403), SITE(73660)); t110403; });
(void)({ const Value t110404 = c2_55623; invoke(t110404, NM(291), SITE(73661), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110405 = (!truthy(get(self, NM(1588), SITE(73662))) || less(q2_55638, Value(0.02), 0)); t110405 ? Value(t110405) : get(here3_55636, NM(695), SITE(73663)); }))) {
return undefined;
}
Value RR_55639 = ({ Value t110406 = get(K2_55622, NM(619), SITE(73664)); element(t110406, get(here3_55636, NM(623), SITE(73665))); });
if (truthy(({ const Value t110407 = get(RR_55639, NM(462), SITE(73666)); truthy(t110407) ? t110407 : Value((std::fabs((num(dz_55625) - num(get(self, NM(158), SITE(73667))))) > 0.5)); }))) {
return undefined;
}
double sm_55640 = (v_55637 * 0.03); Value open11_55641 = Value(function(w7938, "open11", 1, {K2_55622, self}, 2)); double side8_55642 = (1.0 - (0.35 * num(get(K2_55622, NM(559), SITE(73668)))));
Value leaf4_55643 = ({ const Value t110408 = K2_55622; ({ const Value t110409[] = {({ const Value t110410 = L5_55630; ({ const Value t110411[] = {({ const Value t110412 = K2_55622; ({ const Value t110413[] = {({ const Value t110416 = ({ const Value t110414 = K2_55622; ({ const Value t110415[] = {get(RR_55639, NM(1537), SITE(73669))}; invoke(t110414, NM(219), SITE(73670), t110415, uint32_t(1)); }); }); truthy(t110416) ? t110416 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110412, NM(575), SITE(73671), t110413, uint32_t(1)); }); })}; invoke(t110410, NM(193), SITE(73672), t110411, uint32_t(1)); }); })}; invoke(t110408, NM(512), SITE(73673), t110409, uint32_t(1)); }); }); Value dark5_55644 = ({ const Value t110417[] = {leaf4_55643, G.BLACK_318, Value(0.34)}; call(mixc18_55632, undefined, t110417, uint32_t(3)); });
{ double e_55660 = 0.0;
for (; (e_55660 < 5.0); (e_55660 = (e_55660 + 1.0))) {
{
double z_55661 = (18.2 - (e_55660 * 2.1)); double m3_55662 = (num(f3_55624) / num(add(Value(z_55661), dz_55625))); Value y02_55663 = ({ const Value t110419[] = {({ const Value t110420 = world_55628; ({ const Value t110421[] = {s2_55629}; invoke(t110420, NM(42), SITE(73674), t110421, uint32_t(1)); }); }), Value(z_55661)}; call(PY_55627, undefined, t110419, uint32_t(2)); });
if (({ double t110422 = (num(y02_55663) - (0.5 * m3_55662)); less(Value(t110422), add(bot_55633, Value(3.0)), 1); })) {
break;
}
const Value t110423 = listOf(f7939(z_55661, s2_55629, PX_55626, box11_55634, dz_55625, f3_55624, right3_55635)); Value a2_55664 = element(t110423, 0.0); Value b_55665 = element(t110423, 1.0); double gap3_55666 = (0.9 + (0.34 * e_55660));
(void)({ const Value t110424 = c2_55623; invoke(t110424, NM(119), SITE(73675), nullptr, uint32_t(0)); });
{ double i_55667 = std::floor(((num(a2_55664) - sm_55640) / gap3_55666));
for (; ({ double t110426 = i_55667; (t110426 <= ((num(b_55665) / gap3_55666) + 1.0)); }); (i_55667 = (i_55667 + 1.0))) {
{
Value r4_55668 = ({ const Value t110427[] = {get(world_55628, NM(516), SITE(73676)), Value((1520.0 + e_55660)), Value(i_55667)}; call(G.hash_268, undefined, t110427, uint32_t(3)); });
if (less(r4_55668, Value(0.7), 1)) {
continue;
}
double X_55669 = (({ double t110428 = i_55667; (t110428 + (num(r4_55668) / 0.7)); }) * gap3_55666);
if ((!truthy(Jmod(i_55667, 9.0)) && !truthy(({ const Value t110429[] = {Value(X_55669)}; call(open11_55641, undefined, t110429, uint32_t(1)); })))) {
continue;
}
double y_55670 = ({ Value t110434 = ({ const Value t110430[] = {({ const Value t110431 = world_55628; ({ const Value t110432[] = {Value(X_55669)}; invoke(t110431, NM(42), SITE(73677), t110432, uint32_t(1)); }); }), Value(z_55661)}; call(PY_55627, undefined, t110430, uint32_t(2)); }); (num(t110434) - ((0.04 + (0.42 * num(({ const Value t110433[] = {get(world_55628, NM(516), SITE(73678)), Value((1526.0 + e_55660)), Value(i_55667)}; call(G.hash_268, undefined, t110433, uint32_t(3)); })))) * m3_55662)); }); double W9_55671 = (sm_55640 * (0.5 + (0.56 * num(({ const Value t110435[] = {get(world_55628, NM(516), SITE(73679)), Value((1523.0 + e_55660)), Value(i_55667)}; call(G.hash_268, undefined, t110435, uint32_t(3)); })))));
if (less(Value(y_55670), add(bot_55633, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110436 = c2_55623; ({ const Value t110437[] = {({ const Value t110438[] = {Value((X_55669 - W9_55671)), Value(z_55661)}; call(PX_55626, undefined, t110438, uint32_t(2)); }), Value((y_55670 - (({ Value t110443 = ({ const Value t110439 = world_55628; ({ const Value t110440[] = {Value((X_55669 - W9_55671))}; invoke(t110439, NM(42), SITE(73680), t110440, uint32_t(1)); }); }); (num(t110443) - num(({ const Value t110441 = world_55628; ({ const Value t110442[] = {Value(X_55669)}; invoke(t110441, NM(42), SITE(73681), t110442, uint32_t(1)); }); }))); }) * m3_55662)))}; invoke(t110436, NM(326), SITE(73682), t110437, uint32_t(2)); }); });
(void)({ const Value t110444 = c2_55623; ({ const Value t110445[] = {({ const Value t110446[] = {Value((X_55669 + W9_55671)), Value(z_55661)}; call(PX_55626, undefined, t110446, uint32_t(2)); }), Value((y_55670 - (({ Value t110451 = ({ const Value t110447 = world_55628; ({ const Value t110448[] = {Value((X_55669 + W9_55671))}; invoke(t110447, NM(42), SITE(73683), t110448, uint32_t(1)); }); }); (num(t110451) - num(({ const Value t110449 = world_55628; ({ const Value t110450[] = {Value(X_55669)}; invoke(t110449, NM(42), SITE(73684), t110450, uint32_t(1)); }); }))); }) * m3_55662)))}; invoke(t110444, NM(276), SITE(73685), t110445, uint32_t(2)); }); });
}
} }
(void)({ const Value t110454 = ({ const Value t110452[] = {(truthy(double(i32(e_55660) & i32(1.0))) ? dark5_55644 : ({ const Value t110453[] = {leaf4_55643, G.WHITE_319, Value((0.1 * num(get(L5_55630, NM(502), SITE(73686)))))}; call(mixc18_55632, undefined, t110453, uint32_t(3)); })), Value(((0.55 * num(q2_55638)) * side8_55642))}; call(css12_55631, undefined, t110452, uint32_t(2)); }); set(c2_55623, NM(289), t110454, SITE(73687)); t110454; });
(void)({ const double t110455 = (1.3 + (0.35 * e_55660)); set(c2_55623, NM(290), Value(t110455), SITE(73688)); t110455; });
(void)({ const Value t110456 = c2_55623; invoke(t110456, NM(291), SITE(73689), nullptr, uint32_t(0)); });
}
} }
Value trees4_55646 = ({ const Value t110457 = get(RR_55639, NM(475), SITE(73690)); truthy(t110457) ? t110457 : Value(0.0); });
Value low9_55648 = ({ const Value t110458[] = {Value(v_55637), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110458, uint32_t(3)); });
if (((((!truthy(get(get(world_55628, NM(104), SITE(73691)), NM(1079), SITE(73692))) && !truthy(get(RR_55639, NM(719), SITE(73693)))) && !truthy(get(RR_55639, NM(1416), SITE(73694)))) && less(trees4_55646, Value(0.05), 1)) && less(low9_55648, Value(0.02), 1))) {
{
const Value t110459 = listOf(f7939(14.0, s2_55629, PX_55626, box11_55634, dz_55625, f3_55624, right3_55635)); Value a2_55689 = element(t110459, 0.0); Value b_55690 = element(t110459, 1.0); double gap3_55691 = 19.0;
{ double i_55692 = std::floor((num(a2_55689) / gap3_55691));
for (; ({ double t110461 = i_55692; (t110461 <= (num(b_55690) / gap3_55691)); }); (i_55692 = (i_55692 + 1.0))) {
{
Value r4_55693 = ({ const Value t110462[] = {get(world_55628, NM(516), SITE(73695)), Value(1532.0), Value(i_55692)}; call(G.hash_268, undefined, t110462, uint32_t(3)); });
if (less(r4_55693, Value((0.1 + (0.6 * num(trees4_55646)))), 1)) {
continue;
}
(void)({ double t110469 = (num(({ double t110464 = i_55692; add(Value(t110464), ({ const Value t110463[] = {get(world_55628, NM(516), SITE(73696)), Value(1533.0), Value(i_55692)}; call(G.hash_268, undefined, t110463, uint32_t(3)); })); })) * gap3_55691); double t110470 = (13.5 + (3.5 * num(({ const Value t110465[] = {get(world_55628, NM(516), SITE(73697)), Value(1534.0), Value(i_55692)}; call(G.hash_268, undefined, t110465, uint32_t(3)); })))); double t110471 = (1.8 + (2.6 * num(({ const Value t110466[] = {get(world_55628, NM(516), SITE(73698)), Value(1535.0), Value(i_55692)}; call(G.hash_268, undefined, t110466, uint32_t(3)); })))); double t110472 = (0.7 + (0.9 * num(({ const Value t110467[] = {get(world_55628, NM(516), SITE(73699)), Value(1536.0), Value(i_55692)}; call(G.hash_268, undefined, t110467, uint32_t(3)); })))); Value t110473 = ({ const Value t110468[] = {leaf4_55643, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55693))))}; call(mixc18_55632, undefined, t110468, uint32_t(3)); }); f7940(t110469, t110470, t110471, t110472, t110473, (0.8 * num(low9_55648)), f3_55624, dz_55625, sm_55640, PX_55626, PY_55627, world_55628, q2_55638, box11_55634, right3_55635, open11_55641, c2_55623, css12_55631); });
}
} }
}
}
if (((less(get(here3_55636, NM(608), SITE(73700)), Value(12.0), 1) && less(get(here3_55636, NM(542), SITE(73701)), Value(0.05), 0)) && less(get(K2_55622, NM(294), SITE(73702)), Value(0.4), 0))) {
{
(void)({ const Value t110474 = c2_55623; invoke(t110474, NM(119), SITE(73703), nullptr, uint32_t(0)); });
const Value t110475 = listOf(f7939(9.0, s2_55629, PX_55626, box11_55634, dz_55625, f3_55624, right3_55635)); Value a2_55694 = element(t110475, 0.0); Value b_55695 = element(t110475, 1.0); double gap3_55696 = 7.0;
{ double i_55697 = std::floor((num(a2_55694) / gap3_55696));
for (; ({ double t110477 = i_55697; (t110477 <= (num(b_55695) / gap3_55696)); }); (i_55697 = (i_55697 + 1.0))) {
{
Value r4_55698 = ({ const Value t110478[] = {get(world_55628, NM(516), SITE(73704)), Value(1550.0), Value(i_55697)}; call(G.hash_268, undefined, t110478, uint32_t(3)); });
if (less(r4_55698, Value(0.07), 1)) {
continue;
}
double z_55699 = (8.0 + ((5.0 * num(r4_55698)) / 0.07)); double X_55700 = (num(({ double t110480 = i_55697; add(Value(t110480), ({ const Value t110479[] = {get(world_55628, NM(516), SITE(73705)), Value(1551.0), Value(i_55697)}; call(G.hash_268, undefined, t110479, uint32_t(3)); })); })) * gap3_55696); double m3_55701 = (num(f3_55624) / num(add(Value(z_55699), dz_55625))); Value x_55702 = ({ const Value t110481[] = {Value(X_55700), Value(z_55699)}; call(PX_55626, undefined, t110481, uint32_t(2)); }); Value y_55703 = ({ const Value t110482[] = {Value((num(get(K2_55622, NM(872), SITE(73706))) - 30.0)), bot_55633, ({ const Value t110483[] = {get(world_55628, NM(516), SITE(73707)), Value(1552.0), Value(i_55697)}; call(G.hash_268, undefined, t110483, uint32_t(3)); })}; call(G.mix3_265, undefined, t110482, uint32_t(3)); }); double l_55704 = ((sm_55640 * m3_55701) * 0.5);
(void)({ const Value t110484 = c2_55623; ({ const Value t110485[] = {Value((num(x_55702) - l_55704)), y_55703}; invoke(t110484, NM(326), SITE(73708), t110485, uint32_t(2)); }); });
(void)({ const Value t110486 = c2_55623; ({ const Value t110487[] = {add(x_55702, Value(l_55704)), add(y_55703, Value(((num(({ const Value t110488[] = {get(world_55628, NM(516), SITE(73709)), Value(1553.0), Value(i_55697)}; call(G.hash_268, undefined, t110488, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110486, NM(276), SITE(73710), t110487, uint32_t(2)); }); });
}
} }
(void)({ const Value t110492 = ({ const Value t110489[] = {({ const Value t110490[] = {get(L5_55630, NM(49), SITE(73711)), G.WHITE_319, Value(0.5)}; call(mixc18_55632, undefined, t110490, uint32_t(3)); }), Value(({ double t110491 = (0.17 * num(q2_55638)); (t110491 * (0.4 + (0.6 * num(get(L5_55630, NM(502), SITE(73712)))))); }))}; call(css12_55631, undefined, t110489, uint32_t(2)); }); set(c2_55623, NM(289), t110492, SITE(73713)); t110492; });
(void)({ const double t110493 = 1.0; set(c2_55623, NM(290), Value(t110493), SITE(73714)); t110493; });
(void)({ const Value t110494 = c2_55623; invoke(t110494, NM(291), SITE(73715), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open11 10046
Value w7938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55622 = c.fn->held_()[0];  Value X_55658 = c[0]; 
return ({ const Value t110495 = self; ({ const Value t110496[] = {K2_55622, X_55658}; invoke(t110495, NM(137), SITE(73716), t110496, uint32_t(2)); }); });
}
// draw 10455
Value w7966(const Call& c) { (void)c;     Value x_55862 = c[0]; Value w_55863 = c[1]; Value h4_55864 = c[2]; 
Value g_55865 = ({ const Value t110804 = x_55862; ({ const Value t110805[] = {Value(0.0), Value(0.0), w_55863, Value((num(h4_55864) * 0.8))}; invoke(t110804, NM(301), SITE(73938), t110805, uint32_t(4)); }); });
(void)({ const Value t110806 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110807[] = {Value(function(w7967, "", 1, {g_55865}, 2))}; invoke(t110806, NM(21), SITE(73939), t110807, uint32_t(1)); }); });
(void)({ const Value t110808 = g_55865; set(x_55862, NM(27), t110808, SITE(73940)); t110808; });
(void)({ const Value t110809 = x_55862; ({ const Value t110810[] = {Value(0.0), Value(0.0), w_55863, h4_55864}; invoke(t110809, NM(46), SITE(73941), t110810, uint32_t(4)); }); });
return undefined;
}
// paintOf 10590
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value i_55947 = c[0]; Value t110962 = c[1]; if (t110962.undef()) t110962 = Value(0.0); Value v_55948 = t110962; 
return (equal(Value(kindOf(v_55948)), TX(495)) ? (truthy(({ const Value t110971 = v_55948; ({ const Value t110972[] = {TX(4768)}; invoke(t110971, NM(201), SITE(74024), t110972, uint32_t(1)); }); })) ? ({ const Value t110966 = ({ Value t110965 = G.WILD_374; element(t110965, ({ const Value t110963 = v_55948; ({ const Value t110964[] = {Value(2.0)}; invoke(t110963, NM(74), SITE(74022), t110964, uint32_t(1)); }); })); }); truthy(t110966) ? t110966 : element(element(G.PAINTS_371, i_55947), 0.0); }) : ({ const Value t110967[] = {i_55947, ({ const Value t110970 = ({ const Value t110968 = G.PLAIN2_376; ({ const Value t110969[] = {Value(function(w7983, "", 1, {v_55948}, 2))}; invoke(t110968, NM(208), SITE(74023), t110969, uint32_t(1)); }); }); truthy(t110970) ? t110970 : made(SHAPE(1415), {TX(6901), v_55948, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110967, uint32_t(2)); })) : ({ const Value t110979 = ({ Value t110974; t110974 = ({ const Value t110975 = element(G.PAINTS_371, i_55947); if (t110975.none()) goto L110973; element(t110975, v_55948); }); L110973: t110974; }); truthy(t110979) ? t110979 : ({ Value t110977; t110977 = ({ const Value t110978 = element(G.PAINTS_371, i_55947); if (t110978.none()) goto L110976; element(t110978, 0.0); }); L110976: t110977; }); }));
}
// function 11204
Value w8065(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56265 = c[0]; 
return ({ const Value t111479[] = {K2_56247, listed({Value(87.0), Value(99.0), Value((num(s2_56265) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56265) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111479, uint32_t(5)); });
}
// lid 12178
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56516 = c[0]; 
(void)({ const Value t112285[] = {P15_56516, ({ const Value t112286[] = {G.PICK_495}; call(G.shell_450, undefined, t112286, uint32_t(1)); }), Value(function(w8152, "", 0, {P15_56516}, 2))}; call(G.inside3_452, undefined, t112285, uint32_t(3)); });
(void)({ const Value t112287 = P15_56516; ({ const Value t112288[] = {({ const Value t112289[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t112289, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t112287, NM(127), SITE(74420), t112288, uint32_t(4)); }); });
return undefined;
}
// nose 12944
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56641 = c[0]; 
Value s2_56642 = ({ const Value t113204[] = {P15_56641, made(SHAPE(1418), {TX(9)})}; call(G.drv_457, undefined, t113204, uint32_t(2)); });
(void)({ const Value t113205 = P15_56641; ({ const Value t113206[] = {({ const Value t113207[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113207, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t113205, NM(127), SITE(74674), t113206, uint32_t(4)); }); });
(void)({ const Value t113208 = P15_56641; ({ const Value t113209[] = {({ const Value t113210[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113210, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t113208, NM(117), SITE(74675), t113209, uint32_t(4)); }); });
(void)({ const Value t113211[] = {P15_56641, ({ const Value t113212[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t113212, uint32_t(4)); }), Value(function(w8205, "", 0, {P15_56641, s2_56642}, 2))}; call(G.inside3_452, undefined, t113211, uint32_t(3)); });
(void)({ const Value t113213 = P15_56641; ({ const Value t113214[] = {({ const Value t113215[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113215, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t113213, NM(117), SITE(74676), t113214, uint32_t(4)); }); });
(void)({ const Value t113216 = P15_56641; ({ const Value t113217[] = {({ const Value t113218[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113218, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t113216, NM(116), SITE(74677), t113217, uint32_t(3)); }); });
Value g_56643 = ({ const Value t113219[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t113219, uint32_t(5)); });
(void)({ const Value t113220[] = {P15_56641, g_56643, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t113220, uint32_t(4)); });
(void)({ const Value t113221[] = {P15_56641, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t113221, uint32_t(9)); });
(void)f96(P15_56641, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t113222[] = {P15_56641, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t113222, uint32_t(4)); });
(void)({ const Value t113223 = P15_56641; ({ const Value t113224[] = {({ const Value t113225[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113225, uint32_t(5)); }), TX(119)}; invoke(t113223, NM(116), SITE(74678), t113224, uint32_t(2)); }); });
(void)({ const Value t113226 = P15_56641; ({ const Value t113227[] = {({ const Value t113228[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113228, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t113226, NM(127), SITE(74679), t113227, uint32_t(4)); }); });
(void)({ const Value t113229 = P15_56641; ({ const Value t113230[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t113229, NM(117), SITE(74680), t113230, uint32_t(4)); }); });
(void)({ const Value t113231 = P15_56641; ({ const Value t113232[] = {({ const Value t113233[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t113233, uint32_t(3)); }), TX(119)}; invoke(t113231, NM(129), SITE(74681), t113232, uint32_t(2)); }); });
(void)({ const Value t113234 = P15_56641; ({ const Value t113235[] = {({ const Value t113236[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t113236, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t113234, NM(129), SITE(74682), t113235, uint32_t(3)); }); });
(void)({ const Value t113237[] = {P15_56641, Value(58.0), TX(121)}; call(G.plate_7287, undefined, t113237, uint32_t(3)); });
(void)({ const Value t113238[] = {P15_56641, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t113238, uint32_t(6)); });
return undefined;
}
// back 13389
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56706 = c[0]; 
(void)({ const Value t113747[] = {P15_56706, TX(7070)}; call(G.line_468, undefined, t113747, uint32_t(2)); });
(void)({ const Value t113748 = P15_56706; ({ const Value t113749[] = {({ const Value t113750[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113750, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113748, NM(116), SITE(74824), t113749, uint32_t(3)); }); });
(void)({ const Value t113751 = P15_56706; ({ const Value t113752[] = {({ const Value t113753[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113753, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113751, NM(116), SITE(74825), t113752, uint32_t(3)); }); });
(void)({ const Value t113754[] = {P15_56706, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7283, undefined, t113754, uint32_t(6)); });
(void)({ const Value t113755 = P15_56706; ({ const Value t113756[] = {TX(287), ({ const Value t113757[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113757, uint32_t(5)); })}; invoke(t113755, NM(133), SITE(74826), t113756, uint32_t(2)); }); });
(void)({ const Value t113758 = P15_56706; ({ const Value t113759[] = {({ const Value t113760[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113760, uint32_t(5)); }), TX(6947)}; invoke(t113758, NM(129), SITE(74827), t113759, uint32_t(2)); }); });
return undefined;
}
// nose 13511
Value w8249(const Call& c) { (void)c;   const Value q2_56731 = c.fn->held_()[0];  Value P15_56732 = c[0]; 
(void)({ Value t113840 = get(q2_56731, NM(103), SITE(74845)); f119(P15_56732, t113840, get(q2_56731, NM(2755), SITE(74846))); });
return undefined;
}
// lid 14056
Value w8285(const Call& c) { (void)c;     Value P15_56817 = c[0]; 
Value t_56818 = TX(7102);
(void)({ const Value t114295 = P15_56817; ({ const Value t114296[] = {t_56818, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114295, NM(116), SITE(74987), t114296, uint32_t(2)); }); });
(void)({ const Value t114297 = P15_56817; ({ const Value t114298[] = {t_56818, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114297, NM(127), SITE(74988), t114298, uint32_t(4)); }); });
return undefined;
}
// back 14106
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56834 = c[0]; 
Value d_56835 = ({ const Value t114355[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114355, uint32_t(5)); });
(void)({ const Value t114356 = P15_56834; ({ const Value t114357[] = {d_56835, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114356, NM(116), SITE(75006), t114357, uint32_t(2)); }); });
{ double y_56836 = 90.0;
for (; (y_56836 < 218.0); (void)(y_56836 = (y_56836 + 11.0))) {
{
(void)({ const Value t114359 = P15_56834; ({ const Value t114360[] = {glue({TX(7108), Value(y_56836), TX(7109), Value(y_56836)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114359, NM(117), SITE(75007), t114360, uint32_t(4)); }); });
(void)({ const Value t114361 = P15_56834; ({ const Value t114362[] = {glue({TX(7108), Value((y_56836 - 1.4)), TX(7109), Value((y_56836 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114361, NM(117), SITE(75008), t114362, uint32_t(4)); }); });
}
} }
(void)({ const Value t114363 = P15_56834; ({ const Value t114364[] = {d_56835, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114363, NM(127), SITE(75009), t114364, uint32_t(4)); }); });
(void)({ const Value t114365 = P15_56834; ({ const Value t114366[] = {d_56835, Value(1.4), TX(119), Value(0.8)}; invoke(t114365, NM(117), SITE(75010), t114366, uint32_t(4)); }); });
(void)({ const Value t114367 = P15_56834; ({ const Value t114368[] = {({ const Value t114369[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114369, uint32_t(5)); }), TX(119)}; invoke(t114367, NM(116), SITE(75011), t114368, uint32_t(2)); }); });
(void)f131(P15_56834, 74.0, made(SHAPE(1429), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114370[] = {P15_56834, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7286, undefined, t114370, uint32_t(6)); });
(void)({ const Value t114371[] = {P15_56834, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114371, uint32_t(3)); });
(void)({ const Value t114372 = P15_56834; ({ const Value t114373[] = {TX(287), ({ const Value t114374[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114374, uint32_t(5)); })}; invoke(t114372, NM(133), SITE(75012), t114373, uint32_t(2)); }); });
return undefined;
}
// back 15451
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57121 = c[0]; 
(void)({ const Value t115991[] = {P15_57121, TX(60), ({ const Value t115992[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115992, uint32_t(5)); })}; call(G.strip_564, undefined, t115991, uint32_t(3)); });
(void)({ const Value t115993[] = {P15_57121, TX(143), ({ const Value t115994[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115994, uint32_t(5)); })}; call(G.strip_564, undefined, t115993, uint32_t(3)); });
(void)({ const Value t115995 = P15_57121; ({ const Value t115996[] = {({ const Value t115997[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115997, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115995, NM(117), SITE(75604), t115996, uint32_t(4)); }); });
(void)({ const Value t115998 = P15_57121; ({ const Value t115999[] = {({ const Value t116000[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t116000, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115998, NM(116), SITE(75605), t115999, uint32_t(3)); }); });
return undefined;
}
// dash 17829
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57658 = c[0]; 
Value R6_57659 = ({ const Value t120095[] = {TX(7944)}; call(G.m_577, undefined, t120095, uint32_t(1)); });
(void)({ const Value t120096 = P15_57658; ({ const Value t120097[] = {({ const Value t120098[] = {TX(7945)}; call(G.s_576, undefined, t120098, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t120096, NM(116), SITE(76985), t120097, uint32_t(3)); }); });
(void)({ const Value t120099 = P15_57658; ({ const Value t120100[] = {({ const Value t120101[] = {TX(7946)}; call(G.s_576, undefined, t120101, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t120099, NM(117), SITE(76986), t120100, uint32_t(4)); }); });
(void)({ const Value t120102 = P15_57658; ({ const Value t120103[] = {R6_57659}; invoke(t120102, NM(116), SITE(76987), t120103, uint32_t(1)); }); });
(void)({ const Value t120104 = P15_57658; ({ const Value t120105[] = {R6_57659, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120104, NM(127), SITE(76988), t120105, uint32_t(4)); }); });
for (Walk t120106(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t120106.next();) { const Value t120107 = listOf(t120106.now()); Value x_57661 = element(t120107, 0.0); Value y_57662 = element(t120107, 1.0);
(void)({ const Value t120108 = P15_57658; ({ const Value t120109[] = {({ const Value t120110[] = {x_57661, y_57662, Value(0.6)}; call(G.ring_579, undefined, t120110, uint32_t(3)); }), TX(152)}; invoke(t120108, NM(116), SITE(76989), t120109, uint32_t(2)); }); });
}
Value I2_57660 = ({ const Value t120111[] = {TX(7947)}; call(G.m_577, undefined, t120111, uint32_t(1)); });
(void)({ const Value t120112 = P15_57658; ({ const Value t120113[] = {I2_57660, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120112, NM(116), SITE(76990), t120113, uint32_t(2)); }); });
(void)({ const Value t120114 = P15_57658; ({ const Value t120115[] = {I2_57660, Value(1.2), TX(70), Value(0.8)}; invoke(t120114, NM(117), SITE(76991), t120115, uint32_t(4)); }); });
(void)({ const Value t120116 = P15_57658; ({ const Value t120117[] = {I2_57660, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t120116, NM(127), SITE(76992), t120117, uint32_t(4)); }); });
(void)({ const Value t120118 = P15_57658; ({ const Value t120119[] = {({ const Value t120120[] = {TX(7948)}; call(G.m_577, undefined, t120120, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t120118, NM(116), SITE(76993), t120119, uint32_t(2)); }); });
(void)({ const Value t120121 = P15_57658; ({ const Value t120122[] = {({ const Value t120123[] = {TX(7948)}; call(G.m_577, undefined, t120123, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t120121, NM(117), SITE(76994), t120122, uint32_t(4)); }); });
return undefined;
}
// apart 24034
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58275 = c[0]; Value b_58276 = c[1]; 
Value p_58277 = ({ const Value t122178[] = {a2_58275}; call(G.rgb4_724, undefined, t122178, uint32_t(1)); }); Value q2_58278 = ({ const Value t122179[] = {b_58276}; call(G.rgb4_724, undefined, t122179, uint32_t(1)); });
return Value(({ double t122183 = ({ Value t122180 = element(p_58277, 0.0); (num(t122180) - num(element(q2_58278, 0.0))); }); double t122184 = ({ Value t122181 = element(p_58277, 1.0); (num(t122181) - num(element(q2_58278, 1.0))); }); Jhypot({t122183, t122184, ({ Value t122182 = element(p_58277, 2.0); (num(t122182) - num(element(q2_58278, 2.0))); })}); }));
}
// function 25431
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58348 = c[0]; 
return ({ const Value t122289[] = {({ const Value t122290[] = {s2_58348}; call(G.list_734, undefined, t122290, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t122289, uint32_t(2)); });
}
// bonnet 25660
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58464 = c[0]; 
Value b_58465 = ({ const Value t122744[] = {TX(8256)}; call(G.shut_739, undefined, t122744, uint32_t(1)); });
(void)({ const Value t122745 = P15_58464; ({ const Value t122746[] = {b_58465, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122745, NM(127), SITE(78115), t122746, uint32_t(4)); }); });
(void)({ const Value t122747 = P15_58464; ({ const Value t122748[] = {({ const Value t122749[] = {TX(8257)}; call(G.run2_740, undefined, t122749, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122747, NM(117), SITE(78116), t122748, uint32_t(4)); }); });
for (Walk t122750(listed({Value(22.0), Value(45.0)})); t122750.next();) { Value x_58466 = t122750.now();
(void)({ const Value t122751 = P15_58464; ({ const Value t122752[] = {({ const Value t122753[] = {glue({x_58466, TX(8258), add(x_58466, Value((less(x_58466, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122753, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122751, NM(117), SITE(78117), t122752, uint32_t(4)); }); });
}
return undefined;
}
// front 26798
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58655 = c[0]; 
(void)({ const Value t125167 = P15_58655; ({ const Value t125168[] = {({ const Value t125169[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t125169, uint32_t(4)); }), TX(70)}; invoke(t125167, NM(116), SITE(78909), t125168, uint32_t(2)); }); });
(void)({ const Value t125170 = P15_58655; ({ const Value t125171[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125170, NM(150), SITE(78910), t125171, uint32_t(3)); }); });
Value b_58656 = ({ const Value t125172[] = {TX(8739)}; call(G.half_737, undefined, t125172, uint32_t(1)); });
(void)({ const Value t125173[] = {P15_58655, b_58656, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t125173, uint32_t(6)); });
(void)({ const Value t125174 = P15_58655; ({ const Value t125175[] = {({ const Value t125176[] = {TX(8740)}; call(G.half_737, undefined, t125176, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125174, NM(127), SITE(78911), t125175, uint32_t(4)); }); });
(void)({ const Value t125177 = P15_58655; ({ const Value t125178[] = {({ const Value t125179[] = {TX(8741)}; call(G.arch_738, undefined, t125179, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125177, NM(117), SITE(78912), t125178, uint32_t(4)); }); });
(void)({ const Value t125180[] = {P15_58655, ({ const Value t125181[] = {TX(8742)}; call(G.half_737, undefined, t125181, uint32_t(1)); }), ({ const Value t125182[] = {TX(8743)}; call(G.half_737, undefined, t125182, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t125180, uint32_t(5)); });
(void)({ const Value t125183 = P15_58655; ({ const Value t125184[] = {({ const Value t125185[] = {TX(8744)}; call(G.run2_740, undefined, t125185, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125183, NM(117), SITE(78913), t125184, uint32_t(4)); }); });
(void)({ const Value t125186 = P15_58655; ({ const Value t125187[] = {({ const Value t125188[] = {TX(8745)}; call(G.run2_740, undefined, t125188, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125186, NM(117), SITE(78914), t125187, uint32_t(4)); }); });
(void)({ const Value t125189 = P15_58655; ({ const Value t125190[] = {({ const Value t125191[] = {TX(8746)}; call(G.half_737, undefined, t125191, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t125189, NM(127), SITE(78915), t125190, uint32_t(4)); }); });
(void)({ const Value t125192 = P15_58655; ({ const Value t125193[] = {({ const Value t125194[] = {TX(8747)}; call(G.arch_738, undefined, t125194, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125192, NM(117), SITE(78916), t125193, uint32_t(4)); }); });
(void)({ const Value t125195 = P15_58655; ({ const Value t125196[] = {({ const Value t125197[] = {TX(8748)}; call(G.run2_740, undefined, t125197, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t125195, NM(128), SITE(78917), t125196, uint32_t(4)); }); });
(void)({ const Value t125198 = P15_58655; ({ const Value t125199[] = {({ const Value t125200[] = {TX(8749)}; call(G.arch_738, undefined, t125200, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125198, NM(117), SITE(78918), t125199, uint32_t(4)); }); });
(void)({ const Value t125201 = P15_58655; ({ const Value t125202[] = {({ const Value t125203[] = {TX(8750)}; call(G.shut_739, undefined, t125203, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125201, NM(135), SITE(78919), t125202, uint32_t(4)); }); });
(void)({ const Value t125204 = P15_58655; ({ const Value t125205[] = {({ const Value t125206[] = {TX(8751)}; call(G.half_737, undefined, t125206, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t125204, NM(127), SITE(78920), t125205, uint32_t(4)); }); });
(void)({ const Value t125207 = P15_58655; ({ const Value t125208[] = {({ const Value t125209[] = {TX(8751)}; call(G.half_737, undefined, t125209, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t125207, NM(117), SITE(78921), t125208, uint32_t(4)); }); });
(void)({ const Value t125210 = P15_58655; ({ const Value t125211[] = {({ const Value t125212[] = {TX(8752)}; call(G.half_737, undefined, t125212, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t125210, NM(127), SITE(78922), t125211, uint32_t(4)); }); });
(void)({ const Value t125213 = P15_58655; ({ const Value t125214[] = {({ const Value t125215[] = {TX(8753)}; call(G.half_737, undefined, t125215, uint32_t(1)); }), TX(70)}; invoke(t125213, NM(116), SITE(78923), t125214, uint32_t(2)); }); });
{ double y_58658 = 50.6;
for (; (y_58658 < 64.0); (void)(y_58658 = (y_58658 + 2.3))) {
(void)({ const Value t125217 = P15_58655; ({ const Value t125218[] = {glue({TX(89), ({ const Value t125219[] = {Value(((-45.6) + ((y_58658 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125219, uint32_t(1)); }), TX(1), ({ const Value t125220[] = {Value(y_58658)}; call(G.R_733, undefined, t125220, uint32_t(1)); }), TX(7341), ({ const Value t125221[] = {Value((45.6 - ((y_58658 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125221, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t125217, NM(117), SITE(78924), t125218, uint32_t(4)); }); });
} }
{ double x_58659 = 5.6;
for (; (x_58659 < 44.0); (void)(x_58659 = (x_58659 + 5.6))) {
(void)({ const Value t125223 = P15_58655; ({ const Value t125224[] = {glue({TX(89), ({ const Value t125225[] = {Value(x_58659)}; call(G.R_733, undefined, t125225, uint32_t(1)); }), TX(8754), ({ const Value t125226[] = {Value((x_58659 * 0.97))}; call(G.R_733, undefined, t125226, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t125223, NM(128), SITE(78925), t125224, uint32_t(4)); }); });
} }
(void)({ const Value t125227 = P15_58655; ({ const Value t125228[] = {({ const Value t125229[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t125229, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t125227, NM(129), SITE(78926), t125228, uint32_t(3)); }); });
(void)({ const Value t125230 = P15_58655; ({ const Value t125231[] = {({ const Value t125232[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t125232, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t125230, NM(128), SITE(78927), t125231, uint32_t(4)); }); });
(void)({ const Value t125233 = P15_58655; ({ const Value t125234[] = {({ const Value t125235[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125235, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125233, NM(135), SITE(78928), t125234, uint32_t(4)); }); });
(void)({ const Value t125236 = P15_58655; ({ const Value t125237[] = {({ const Value t125238[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125238, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t125236, NM(128), SITE(78929), t125237, uint32_t(4)); }); });
(void)({ const Value t125239 = P15_58655; ({ const Value t125240[] = {TX(117), ({ const Value t125241[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125241, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t125239, NM(133), SITE(78930), t125240, uint32_t(3)); }); });
(void)({ const Value t125242 = P15_58655; ({ const Value t125243[] = {({ const Value t125244[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125244, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125242, NM(135), SITE(78931), t125243, uint32_t(4)); }); });
for (Walk t125245(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t125245.next();) { Value x_58660 = t125245.now();
(void)({ const Value t125246 = P15_58655; ({ const Value t125247[] = {glue({TX(89), x_58660, TX(1), ({ const Value t125248[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58660) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125248, uint32_t(1)); }), TX(7684), ({ const Value t125249[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58660) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125249, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t125246, NM(128), SITE(78932), t125247, uint32_t(4)); }); });
}
(void)({ const Value t125250 = P15_58655; ({ const Value t125251[] = {({ const Value t125252[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t125252, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125250, NM(129), SITE(78933), t125251, uint32_t(3)); }); });
(void)({ const Value t125253 = P15_58655; ({ const Value t125254[] = {TX(143), ({ const Value t125255[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125255, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t125253, NM(133), SITE(78934), t125254, uint32_t(3)); }); });
Value u_58657 = ({ const Value t125256[] = {TX(8736)}; call(G.half_737, undefined, t125256, uint32_t(1)); });
(void)({ const Value t125257 = P15_58655; ({ const Value t125258[] = {u_58657, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125257, NM(127), SITE(78935), t125258, uint32_t(4)); }); });
(void)({ const Value t125259 = P15_58655; ({ const Value t125260[] = {u_58657, Value(0.4), TX(70), Value(0.7)}; invoke(t125259, NM(117), SITE(78936), t125260, uint32_t(4)); }); });
(void)({ const Value t125261 = P15_58655; ({ const Value t125262[] = {({ const Value t125263[] = {TX(8737)}; call(G.arch_738, undefined, t125263, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125261, NM(117), SITE(78937), t125262, uint32_t(4)); }); });
(void)({ const Value t125264 = P15_58655; ({ const Value t125265[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t125264, NM(136), SITE(78938), t125265, uint32_t(4)); }); });
(void)({ const Value t125266 = P15_58655; ({ const Value t125267[] = {({ const Value t125268[] = {TX(8756)}; call(G.run2_740, undefined, t125268, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125266, NM(128), SITE(78939), t125267, uint32_t(4)); }); });
return undefined;
}
// dash 28741
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59122 = c[0]; 
(void)({ const Value t127709 = P15_59122; ({ const Value t127710[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127709, NM(116), SITE(79859), t127710, uint32_t(2)); }); });
(void)({ const Value t127711 = P15_59122; ({ const Value t127712[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127711, NM(127), SITE(79860), t127712, uint32_t(4)); }); });
(void)({ const Value t127713 = P15_59122; ({ const Value t127714[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127713, NM(116), SITE(79861), t127714, uint32_t(2)); }); });
(void)({ const Value t127715 = P15_59122; ({ const Value t127716[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127715, NM(117), SITE(79862), t127716, uint32_t(4)); }); });
(void)({ const Value t127717 = P15_59122; ({ const Value t127718[] = {TX(9160), TX(70)}; invoke(t127717, NM(116), SITE(79863), t127718, uint32_t(2)); }); });
(void)({ const Value t127719 = P15_59122; ({ const Value t127720[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127719, NM(117), SITE(79864), t127720, uint32_t(4)); }); });
(void)({ const Value t127721[] = {P15_59122, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127721, uint32_t(6)); });
(void)({ const Value t127722[] = {P15_59122, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127722, uint32_t(6)); });
(void)({ const Value t127723[] = {P15_59122, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127723, uint32_t(6)); });
for (Walk t127724(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127724.next();) { Value x_59123 = t127724.now();
(void)({ const Value t127725 = P15_59122; ({ const Value t127726[] = {({ const Value t127727[] = {x_59123, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127727, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127725, NM(116), SITE(79865), t127726, uint32_t(3)); }); });
}
(void)({ const Value t127728 = P15_59122; ({ const Value t127729[] = {TX(9162), TX(59)}; invoke(t127728, NM(116), SITE(79866), t127729, uint32_t(2)); }); });
(void)({ const Value t127730 = P15_59122; ({ const Value t127731[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127730, NM(116), SITE(79867), t127731, uint32_t(2)); }); });
(void)({ const Value t127732 = P15_59122; ({ const Value t127733[] = {({ const Value t127734[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127734, uint32_t(5)); }), TX(70)}; invoke(t127732, NM(116), SITE(79868), t127733, uint32_t(2)); }); });
(void)({ const Value t127735 = P15_59122; ({ const Value t127736[] = {({ const Value t127737[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127737, uint32_t(5)); }), TX(70)}; invoke(t127735, NM(116), SITE(79869), t127736, uint32_t(2)); }); });
(void)({ const Value t127738 = P15_59122; ({ const Value t127739[] = {({ const Value t127740[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127740, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127738, NM(116), SITE(79870), t127739, uint32_t(2)); }); });
(void)({ const Value t127741 = P15_59122; ({ const Value t127742[] = {({ const Value t127743[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127743, uint32_t(5)); }), TX(70)}; invoke(t127741, NM(116), SITE(79871), t127742, uint32_t(2)); }); });
(void)({ const Value t127744 = P15_59122; ({ const Value t127745[] = {({ const Value t127746[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127746, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127744, NM(116), SITE(79872), t127745, uint32_t(2)); }); });
(void)({ const Value t127747 = P15_59122; ({ const Value t127748[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127747, NM(117), SITE(79873), t127748, uint32_t(4)); }); });
(void)({ const Value t127749[] = {P15_59122, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127749, uint32_t(6)); });
(void)({ const Value t127750 = P15_59122; ({ const Value t127751[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127750, NM(117), SITE(79874), t127751, uint32_t(4)); }); });
(void)({ const Value t127752 = P15_59122; ({ const Value t127753[] = {({ const Value t127754[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127754, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127752, NM(116), SITE(79875), t127753, uint32_t(3)); }); });
(void)({ const Value t127755[] = {P15_59122, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127755, uint32_t(3)); });
return undefined;
}
// wing2 35057
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60745 = c[0]; Value x02_60746 = c[1]; Value x12_60747 = c[2]; Value y02_60748 = c[3]; Value y12_60749 = c[4]; Value h4_60750 = c[5]; Value s2_60751 = c[6]; Value t138903 = c[7]; if (t138903.undef()) t138903 = Value(object()); Value o_60752 = t138903; 
return ({ const Value t138904[] = {P15_60745, x02_60746, x12_60747, y02_60748, y12_60749, h4_60750, s2_60751, ({ Obj* t138905 = object(2); t138905->put(NM(81), Value(1.0)); copyInto(t138905, o_60752); Value{t138905}; })}; call(G.swell_923, undefined, t138904, uint32_t(8)); });
}
// function 35802
Value w9267(const Call& c) { (void)c;   const double low9_61436 = num(c.fn->held_()[0]);  Value p_61447 = c[0]; 
return Value(less(element(p_61447, 1.0), Value(low9_61436), 0));
}
// door 36150
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61509 = c[0]; 
Value I2_61510 = TX(11388);
(void)({ const Value t140719 = D11_61509; ({ const Value t140720[] = {I2_61510, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140719, NM(116), SITE(84708), t140720, uint32_t(2)); }); });
(void)({ const Value t140721 = D11_61509; ({ const Value t140722[] = {I2_61510, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140721, NM(127), SITE(84709), t140722, uint32_t(2)); }); });
(void)({ const Value t140723 = D11_61509; ({ const Value t140724[] = {I2_61510, Value(0.4), TX(70), Value(0.8)}; invoke(t140723, NM(48), SITE(84710), t140724, uint32_t(4)); }); });
(void)({ const Value t140725 = D11_61509; ({ const Value t140726[] = {({ const Value t140727 = D11_61509; ({ const Value t140728[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140727, NM(488), SITE(84711), t140728, uint32_t(5)); }); }), TX(70)}; invoke(t140725, NM(116), SITE(84712), t140726, uint32_t(2)); }); });
(void)({ const Value t140729 = D11_61509; ({ const Value t140730[] = {({ const Value t140731 = D11_61509; ({ const Value t140732[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140731, NM(488), SITE(84713), t140732, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140729, NM(48), SITE(84714), t140730, uint32_t(4)); }); });
(void)({ const Value t140733 = D11_61509; ({ const Value t140734[] = {({ const Value t140735 = D11_61509; ({ const Value t140736[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140735, NM(488), SITE(84715), t140736, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140733, NM(116), SITE(84716), t140734, uint32_t(4)); }); });
(void)({ const Value t140737 = D11_61509; ({ const Value t140738[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140737, NM(116), SITE(84717), t140738, uint32_t(4)); }); });
(void)({ const Value t140739 = D11_61509; ({ const Value t140740[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140739, NM(117), SITE(84718), t140740, uint32_t(5)); }); });
for (Walk t140741(listed({Value(14.0), Value(18.0), Value(22.0)})); t140741.next();) { Value b_61511 = t140741.now();
(void)({ const Value t140742 = D11_61509; ({ const Value t140743[] = {({ const Value t140744 = D11_61509; ({ const Value t140745[] = {b_61511, Value(17.3), add(b_61511, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140744, NM(488), SITE(84719), t140745, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140742, NM(116), SITE(84720), t140743, uint32_t(4)); }); });
}
(void)({ const Value t140746 = D11_61509; ({ const Value t140747[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140746, NM(117), SITE(84721), t140747, uint32_t(4)); }); });
(void)({ const Value t140748[] = {D11_61509, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140748, uint32_t(4)); });
return undefined;
}
// at3 37474
Value w9359(const Call& c) { (void)c;     Value H7_61750 = c[0]; Value u_61751 = c[1]; Value w_61752 = c[2]; 
double d_61753 = (({ double t142201 = (num(element(H7_61750, 6.0)) * num(u_61751)); (t142201 + (num(element(H7_61750, 7.0)) * num(w_61752))); }) + 1.0);
return listed({Value((num(({ double t142203 = ({ double t142202 = (num(element(H7_61750, 0.0)) * num(u_61751)); (t142202 + (num(element(H7_61750, 1.0)) * num(w_61752))); }); add(Value(t142203), element(H7_61750, 2.0)); })) / d_61753)), Value((num(({ double t142205 = ({ double t142204 = (num(element(H7_61750, 3.0)) * num(u_61751)); (t142204 + (num(element(H7_61750, 4.0)) * num(w_61752))); }); add(Value(t142205), element(H7_61750, 5.0)); })) / d_61753))});
}
// doyOf 38350
Value w9408(const Call& c) { (void)c;     Value K2_61965 = c[0]; 
return Value(Jmod(num(({ Value t142548 = get(get(K2_61965, NM(515), SITE(85688)), NM(576), SITE(85689)); add(t142548, Value((num(get(get(K2_61965, NM(268), SITE(85690)), NM(174), SITE(85691))) / 24.0))); })), 365.0));
}
// r4 38904
Value f9447(double n3_62083, Value sd_62080, Value i_62077) { Globals& G = *now_; 
return ({ const Value t142731[] = {sd_62080, Value((2600.0 + n3_62083)), i_62077}; call(G.hash_268, undefined, t142731, uint32_t(3)); });
}
// winevillage 39380
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62249 = c[0]; Value i_62250 = c[1]; Value T6_62251 = c[2]; 
const Value t143024 = T6_62251; needObject(t143024); Value r4_62252 = get(t143024, NM(61), SITE(86093)); Value R6_62253 = ({ const Value t143025[] = {K2_62249}; call(G.river_1106, undefined, t143025, uint32_t(1)); }); double g_62254 = ({ double t143026 = Jmax(num(get(T6_62251, NM(302), SITE(86094))), 1.05); (t143026 / num(get(T6_62251, NM(302), SITE(86095)))); }); double m3_62255 = (num(get(T6_62251, NM(302), SITE(86096))) * g_62254); Value X0_62256 = get(T6_62251, NM(481), SITE(86097)); double y02_62257 = ({ Value t143029 = get(T6_62251, NM(8), SITE(86098)); Jmin(num(t143029), num(({ const Value t143027 = K2_62249; ({ const Value t143028[] = {(truthy(R6_62253) ? add(get(R6_62253, NM(677), SITE(86099)), Value(2.0)) : Value((-9.0))), get(i_62250, NM(522), SITE(86100))}; invoke(t143027, NM(524), SITE(86101), t143028, uint32_t(2)); }); }))); }); double n3_62258 = (9.0 + double(i32((num(({ const Value t143030[] = {Value(1.0)}; call(r4_62252, undefined, t143030, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62259 = Value(array());
{ double j_62263 = 0.0;
for (; (j_62263 < n3_62258); (j_62263 = (j_62263 + 1.0))) {
{
double a2_62264 = ({ double t143033 = ((j_62263 - (n3_62258 / 2.0)) * 10.4); (t143033 + (num(({ const Value t143032[] = {Value(2.0), Value(j_62263)}; call(r4_62252, undefined, t143032, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62264 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143034 = l_62259; ({ const Value t143035[] = {listed({Value(a2_62264), Value((truthy(Jmod(j_62263, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143036[] = {Value(3.0), Value(j_62263)}; call(r4_62252, undefined, t143036, uint32_t(2)); })))) : 0.0)), Value(j_62263)})}; invoke(t143034, NM(2), SITE(86102), t143035, uint32_t(1)); }); });
}
} }
(void)({ const Value t143037 = l_62259; ({ const Value t143038[] = {Value(function(w9483, "", 2, {}, 2))}; invoke(t143037, NM(78), SITE(86103), t143038, uint32_t(1)); }); });
Value P15_62260 = ({ const Value t143039[] = {K2_62249, X0_62256, Value(y02_62257), Value(m3_62255), get(T6_62251, NM(49), SITE(86104))}; call(G.pen_1102, undefined, t143039, uint32_t(5)); }); Value wall6_62261 = listed({({ const Value t143040 = T6_62251; ({ const Value t143041[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143040, NM(484), SITE(86105), t143041, uint32_t(1)); }); }), ({ const Value t143042 = K2_62249; ({ const Value t143043[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143044 = get(K2_62249, NM(207), SITE(86106)); ({ const Value t143045[] = {({ const Value t143046[] = {Value(8.0)}; call(r4_62252, undefined, t143046, uint32_t(1)); })}; invoke(t143044, NM(503), SITE(86107), t143045, uint32_t(1)); }); }))))}; invoke(t143042, NM(479), SITE(86108), t143043, uint32_t(2)); }); })}); Value slate_62262 = (less(get(K2_62249, NM(559), SITE(86111)), Value(0.4), 1) ? ({ const Value t143047 = T6_62251; ({ const Value t143048[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143047, NM(484), SITE(86109), t143048, uint32_t(1)); }); }) : ({ const Value t143049 = T6_62251; ({ const Value t143050[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143049, NM(484), SITE(86110), t143050, uint32_t(1)); }); }));
(void)({ const double t143051 = 0.8; set(get(K2_62249, NM(186), SITE(86112)), NM(290), Value(t143051), SITE(86113)); t143051; });
for (Walk t143052(l_62259); t143052.next();) { const Value t143053 = listOf(t143052.now()); Value a2_62267 = element(t143053, 0.0); Value up6_62268 = element(t143053, 1.0); Value j_62269 = element(t143053, 2.0);
if (truthy(up6_62268)) {
(void)({ Value t143056 = add(X0_62256, Value((num(a2_62267) * m3_62255))); double t143057 = (y02_62257 - (num(up6_62268) * m3_62255)); f484(K2_62249, t143056, Value(t143057), Value((m3_62255 * 0.95)), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143054[] = {Value(4.0), j_62269}; call(r4_62252, undefined, t143054, uint32_t(2)); }))))), Value(2.0), add(get(i_62250, NM(516), SITE(86114)), j_62269), get(T6_62251, NM(484), SITE(86115)), get(T6_62251, NM(49), SITE(86116)), Value(less(({ const Value t143055[] = {Value(6.0), j_62269}; call(r4_62252, undefined, t143055, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143058 = P15_62260; ({ const Value t143059[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62261}; invoke(t143058, NM(488), SITE(86117), t143059, uint32_t(5)); }); });
(void)({ const Value t143060 = P15_62260; ({ const Value t143061[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62262}; invoke(t143060, NM(487), SITE(86118), t143061, uint32_t(2)); }); });
(void)({ const Value t143062 = P15_62260; ({ const Value t143063[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62261}; invoke(t143062, NM(488), SITE(86119), t143063, uint32_t(5)); }); });
(void)({ const Value t143064 = P15_62260; ({ const Value t143065[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62262}; invoke(t143064, NM(487), SITE(86120), t143065, uint32_t(2)); }); });
(void)({ const Value t143066 = P15_62260; ({ const Value t143067[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143068[] = {K2_62249, Value(0.1)}; call(G.pane5_1103, undefined, t143068, uint32_t(2)); }), Value(false)}; invoke(t143066, NM(488), SITE(86121), t143067, uint32_t(6)); }); });
for (Walk t143069(l_62259); t143069.next();) { const Value t143070 = listOf(t143069.now()); Value a2_62270 = element(t143070, 0.0); Value up6_62271 = element(t143070, 1.0); Value j_62272 = element(t143070, 2.0);
if (!truthy(up6_62271)) {
(void)({ Value t143074 = add(X0_62256, Value((num(a2_62270) * m3_62255))); f484(K2_62249, t143074, Value(y02_62257), Value(m3_62255), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143071[] = {Value(4.0), j_62272}; call(r4_62252, undefined, t143071, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143072[] = {Value(5.0), j_62272}; call(r4_62252, undefined, t143072, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62250, NM(516), SITE(86122)), j_62272), get(T6_62251, NM(484), SITE(86123)), get(T6_62251, NM(49), SITE(86124)), Value(less(({ const Value t143073[] = {Value(6.0), j_62272}; call(r4_62252, undefined, t143073, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143075 = P15_62260; ({ const Value t143076[] = {Value((((-(n3_62258 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62258 * 10.4) + 16.0)), Value(3.1), ({ const Value t143077 = T6_62251; ({ const Value t143078[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143077, NM(484), SITE(86125), t143078, uint32_t(1)); }); })}; invoke(t143075, NM(488), SITE(86126), t143076, uint32_t(5)); }); });
return undefined;
}
// draw 39967
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62646 = c[0]; Value r4_62647 = c[1]; Value s2_62648 = c[2]; 
(void)({ const Value t144017 = P15_62646; ({ const Value t144018[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144019 = G.TUFF_1117; ({ const Value t144020[] = {Value(function(w9536, "", 1, {}, 2))}; invoke(t144019, NM(16), SITE(86758), t144020, uint32_t(1)); }); })}; invoke(t144017, NM(488), SITE(86759), t144018, uint32_t(5)); }); });
(void)({ const Value t144021 = P15_62646; ({ const Value t144022[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1117}; invoke(t144021, NM(488), SITE(86760), t144022, uint32_t(5)); }); });
(void)({ const Value t144023 = P15_62646; ({ const Value t144024[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144025 = P15_62646; ({ const Value t144026[] = {G.LEAD_1122}; invoke(t144025, NM(491), SITE(86761), t144026, uint32_t(1)); }); })}; invoke(t144023, NM(487), SITE(86762), t144024, uint32_t(2)); }); });
(void)({ const Value t144027[] = {P15_62646, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62648}; call(G.win_1128, undefined, t144027, uint32_t(8)); });
(void)({ const Value t144028[] = {P15_62646, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1117, G.LEAD_1122, add(s2_62648, Value(1.0))}; call(G.apse_1131, undefined, t144028, uint32_t(7)); });
(void)({ const Value t144029 = P15_62646; ({ const Value t144030[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1117}; invoke(t144029, NM(488), SITE(86763), t144030, uint32_t(5)); }); });
(void)({ const Value t144031 = P15_62646; ({ const Value t144032[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144033 = P15_62646; ({ const Value t144034[] = {G.LEAD_1122}; invoke(t144033, NM(491), SITE(86764), t144034, uint32_t(1)); }); })}; invoke(t144031, NM(487), SITE(86765), t144032, uint32_t(2)); }); });
(void)({ const Value t144035[] = {P15_62646, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62648, Value(2.0))}; call(G.win_1128, undefined, t144035, uint32_t(8)); });
for (Walk t144036(listed({Value(0.0), Value(9.0)})); t144036.next();) { Value a2_62650 = t144036.now();
{
(void)({ const Value t144037 = P15_62646; ({ const Value t144038[] = {a2_62650, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1117}; invoke(t144037, NM(488), SITE(86766), t144038, uint32_t(5)); }); });
for (Walk t144039(listed({Value(10.0), Value(20.0), Value(30.0)})); t144039.next();) { Value b_62651 = t144039.now();
(void)({ const Value t144040 = P15_62646; ({ const Value t144041[] = {listed({listed({listed({a2_62650, b_62651}), listed({add(a2_62650, Value(8.4)), b_62651})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62646, NM(302), SITE(86767))))))}; invoke(t144040, NM(210), SITE(86768), t144041, uint32_t(3)); }); });
}
(void)({ const Value t144042 = P15_62646; ({ const Value t144043[] = {add(a2_62650, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62648, a2_62650), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144042, NM(495), SITE(86769), t144043, uint32_t(10)); }); });
(void)({ const Value t144044 = P15_62646; ({ const Value t144045[] = {listed({listed({Value((num(a2_62650) - 0.2)), Value(38.8)}), listed({add(a2_62650, Value(2.1)), Value(45.0)}), listed({add(a2_62650, Value(4.2)), Value(53.0)}), listed({add(a2_62650, Value(6.3)), Value(45.0)}), listed({add(a2_62650, Value(8.6)), Value(38.8)})}), ({ const Value t144046 = P15_62646; ({ const Value t144047[] = {G.LEAD_1122}; invoke(t144046, NM(491), SITE(86770), t144047, uint32_t(1)); }); })}; invoke(t144044, NM(487), SITE(86771), t144045, uint32_t(2)); }); });
(void)({ const Value t144048[] = {P15_62646, add(a2_62650, Value(4.2)), Value(53.0)}; call(G.cross2_1129, undefined, t144048, uint32_t(3)); });
}
}
return undefined;
}
// h4 40454
Value f9572(double q3_62828, Value T6_62818, Box* e_62823) { Globals& G = *now_; 
return ({ const Value t144566[] = {get(T6_62818, NM(127), SITE(87045)), e_62823->v, Value((q3_62828 + 80.0))}; call(G.hash_268, undefined, t144566, uint32_t(3)); });
}
// vn 40953
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value p_63116 = c[0]; 
return ({ const Value t145293[] = {Value(((num(p_63116) * 250.0) * 50.0)), TX(2884)}; call(G.dots_1192, undefined, t145293, uint32_t(2)); });
}
// capColour 41164
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value w_63199 = c[0]; Value i_63200 = c[1]; 
Value k_63201 = ({ const Value t145439[] = {get(get(w_63199, NM(104), SITE(87622)), NM(80), SITE(87623)), i_63200}; call(G.kindOf2_1242, undefined, t145439, uint32_t(2)); });
return ({ const Value t145448 = ({ const Value t145445 = ({ Value t145441; t145441 = ({ const Value t145443 = ({ const Value t145442 = element(G.SLABS_1177, k_63201); if (t145442.none()) goto L145440; get(t145442, NM(49), SITE(87624)); }); if (t145443.none()) goto L145440; element(t145443, 0.0); }); L145440: t145441; }); truthy(t145445) ? t145445 : ({ const Value t145444[] = {k_63201, i_63200}; call(G.ownColour_1226, undefined, t145444, uint32_t(2)); }); }); truthy(t145448) ? t145448 : (equal(k_63201, TX(529)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63201, TX(528)) ? element(({ const Value t145446[] = {w_63199, get(i_63200, NM(103), SITE(87625))}; call(G.bandsOf_1249, undefined, t145446, uint32_t(2)); }), 0.0) : (equal(k_63201, TX(530)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145447[] = {w_63199, i_63200}; call(G.inIndia_1251, undefined, t145447, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : null)))); });
}
// rect 41265
Value w9697(const Call& c) { (void)c;   const Value B14_63231 = c.fn->held_()[0]; const Value y_63248 = c.fn->held_()[1];  Value x_63279 = c[0]; Value u_63280 = c[1]; Value w_63281 = c[2]; Value h4_63282 = c[3]; Value f3_63283 = c[4]; Value s2_63284 = c[5]; 
return ({ const Value t145630 = B14_63231; ({ const Value t145631[] = {Value((3.0 + (num(x_63279) * 1.5))), ({ Value t145632 = add(y_63248, Value(0.2)); add(t145632, Value((num(u_63280) * 1.5))); }), Value((num(w_63281) * 1.5)), Value((num(h4_63282) * 1.5)), f3_63283, s2_63284}; invoke(t145630, NM(120), SITE(87731), t145631, uint32_t(6)); }); });
}
// function 41364
Value w9712(const Call& c) { (void)c;   const Value c2_63363 = c.fn->held_()[0]; const double q2_63373 = num(c.fn->held_()[1]);  Value p_63375 = c[0]; Value n3_63376 = c[1]; 
return ({ const Value t145887 = c2_63363; const Value t145888 = element(t145887, (truthy(n3_63376) ? TX(257) : TX(258))); ({ const Value t145889[] = {element(p_63375, 0.0), element(p_63375, q2_63373)}; call(t145888, t145887, t145889, uint32_t(2)); }); });
}
// face7 41466
Value f9726(Value a2_63448, Value b_63449, Value fill_63450, Value c2_63446, Value N8_63442, Value W9_63440, Value F6_63443) { 
(void)({ const Value t146120 = c2_63446; invoke(t146120, NM(119), SITE(88025), nullptr, uint32_t(0)); });
(void)({ const Value t146121 = c2_63446; ({ const Value t146122[] = {({ const Value t146123 = N8_63442; ({ const Value t146124[] = {get(W9_63440, NM(60), SITE(88026))}; invoke(t146123, NM(481), SITE(88027), t146124, uint32_t(1)); }); }), ({ const Value t146125 = N8_63442; ({ const Value t146126[] = {a2_63448}; invoke(t146125, NM(485), SITE(88028), t146126, uint32_t(1)); }); })}; invoke(t146121, NM(326), SITE(88029), t146122, uint32_t(2)); }); });
(void)({ const Value t146127 = c2_63446; ({ const Value t146128[] = {({ const Value t146129 = N8_63442; ({ const Value t146130[] = {get(W9_63440, NM(129), SITE(88030))}; invoke(t146129, NM(481), SITE(88031), t146130, uint32_t(1)); }); }), ({ const Value t146131 = N8_63442; ({ const Value t146132[] = {a2_63448}; invoke(t146131, NM(485), SITE(88032), t146132, uint32_t(1)); }); })}; invoke(t146127, NM(276), SITE(88033), t146128, uint32_t(2)); }); });
(void)({ const Value t146133 = c2_63446; ({ const Value t146134[] = {({ const Value t146135 = F6_63443; ({ const Value t146136[] = {get(W9_63440, NM(129), SITE(88034))}; invoke(t146135, NM(481), SITE(88035), t146136, uint32_t(1)); }); }), ({ const Value t146137 = F6_63443; ({ const Value t146138[] = {b_63449}; invoke(t146137, NM(485), SITE(88036), t146138, uint32_t(1)); }); })}; invoke(t146133, NM(276), SITE(88037), t146134, uint32_t(2)); }); });
(void)({ const Value t146139 = c2_63446; ({ const Value t146140[] = {({ const Value t146141 = F6_63443; ({ const Value t146142[] = {get(W9_63440, NM(60), SITE(88038))}; invoke(t146141, NM(481), SITE(88039), t146142, uint32_t(1)); }); }), ({ const Value t146143 = F6_63443; ({ const Value t146144[] = {b_63449}; invoke(t146143, NM(485), SITE(88040), t146144, uint32_t(1)); }); })}; invoke(t146139, NM(276), SITE(88041), t146140, uint32_t(2)); }); });
(void)({ const Value t146145 = c2_63446; invoke(t146145, NM(277), SITE(88042), nullptr, uint32_t(0)); });
(void)({ const Value t146146 = fill_63450; set(c2_63446, NM(27), t146146, SITE(88043)); t146146; });
(void)({ const Value t146147 = c2_63446; invoke(t146147, NM(204), SITE(88044), nullptr, uint32_t(0)); });
return undefined;
}
// function 42180
Value w9799(const Call& c) { (void)c;   const double peak3_63739 = num(c.fn->held_()[0]);  Value q2_63788 = c[0]; 
return Value(less(element(q2_63788, 0.0), Value(peak3_63739), 1));
}
// function 42284
Value w9817(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63857 = c.fn->held_()[0]; const Value K2_63856 = c.fn->held_()[1]; const double w_63867 = num(c.fn->held_()[2]); const double h4_63866 = num(c.fn->held_()[3]);  Value a2_63888 = c[0]; 
return Value(({ double t147294 = f9814(a2_63888, K2_63856, i_63857, w_63867); Jmax(t147294, ({ double t147293 = f9813(a2_63888, h4_63866, i_63857); (t147293 + ({ double t147292 = (11.0 + (7.0 * std::fabs(num(({ const Value t147291[] = {get(i_63857, NM(516), SITE(88811)), Value(9.0), Value((num(a2_63888) * 9.0))}; call(G.noise_269, undefined, t147291, uint32_t(3)); }))))); (t147292 * (1.0 - (num(a2_63888) * num(a2_63888)))); })); })); }));
}
// oldtimers 43025
Value w9852(const Call& c) { (void)c;     Value K2_64167 = c[0]; Value q2_64168 = c[1]; Value T6_64169 = c[2]; 
Value P15_64170 = listed({TX(11701), TX(11702), TX(11703), TX(11704), TX(11705)});
(void)({ const Value t148167 = listed({TX(225), TX(265), TX(11706), TX(11707), TX(265)}); ({ const Value t148168[] = {Value(function(w9853, "", 2, {K2_64167, q2_64168, P15_64170, T6_64169}, 2))}; invoke(t148167, NM(21), SITE(89475), t148168, uint32_t(1)); }); });
{ double j_64173 = 0.0;
for (; (j_64173 < 6.0); (j_64173 = (j_64173 + 1.0))) {
(void)({ const Value t148170 = K2_64167; ({ const Value t148171[] = {Value(({ double t148172 = (num(get(q2_64168, NM(103), SITE(89476))) - 13.0); (t148172 + (j_64173 * 4.7)); })), Value((num(get(q2_64168, NM(522), SITE(89477))) - 0.9)), ({ Obj* t148173 = object(6); copyInto(t148173, ({ const Value t148174 = K2_64167; ({ const Value t148175[] = {({ Value t148176 = get(q2_64168, NM(532), SITE(89478)); add(t148176, Value(j_64173)); })}; invoke(t148174, NM(578), SITE(89479), t148175, uint32_t(1)); }); })); t148173->put(NM(297), Value(Jmod(j_64173, 3.0))); t148173->put(NM(597), TX(11708)); t148173->put(NM(361), (truthy(Jmod(j_64173, 2.0)) ? TX(509) : TX(1080))); t148173->put(NM(84), ((Jmod(j_64173, 3.0) == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); t148173->put(NM(370), Value((truthy(double(i32(j_64173) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148173}; })}; invoke(t148170, NM(579), SITE(89480), t148171, uint32_t(3)); }); });
} }
return undefined;
}
// tw 44184
Value f9914(double a2_64686, double b_64687, double d_64688, double h4_64689, double c2_64690, Value P15_64682, Value w_64683, Value s2_64684) { 
(void)({ const Value t149824 = P15_64682; ({ const Value t149825[] = {Value(a2_64686), Value(b_64687), Value(d_64688), Value(h4_64689), w_64683}; invoke(t149824, NM(496), SITE(90610), t149825, uint32_t(5)); }); });
(void)({ const Value t149826 = P15_64682; ({ const Value t149827[] = {listed({listed({Value((a2_64686 - 0.7)), Value((b_64687 + h4_64689))}), listed({Value((a2_64686 + (d_64688 / 2.0))), Value(((b_64687 + h4_64689) + c2_64690))}), listed({Value(((a2_64686 + d_64688) + 0.7)), Value((b_64687 + h4_64689))})}), ({ const Value t149828 = P15_64682; ({ const Value t149829[] = {s2_64684}; invoke(t149828, NM(491), SITE(90611), t149829, uint32_t(1)); }); })}; invoke(t149826, NM(487), SITE(90612), t149827, uint32_t(2)); }); });
return undefined;
}
// right 49220
Value w10283(const Call& c) { (void)c;     Value p_66662 = c[0]; 
return ({ const Value t154569 = get(p_66662, NM(770), SITE(93556)); !t154569.none() ? t154569 : get(p_66662, NM(774), SITE(93557)); });
}
// high4 49729
Value w10327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66869 = c[0]; 
return ({ const Value t154996 = self; ({ const Value t154997[] = {X_66869}; invoke(t154996, NM(227), SITE(93853), t154997, uint32_t(1)); }); });
}
// curve3 50274
Value w10377(const Call& c) { (void)c;     Value d_67135 = c[0]; Value v_67136 = c[1]; Value a2_67137 = c[2]; Value j_67138 = c[3]; Value T6_67139 = c[4]; 
double V5_67140 = (num(v_67136) * num(T6_67139)); double A3_67141 = ((num(a2_67137) * num(T6_67139)) * num(T6_67139)); double J4_67142 = (((num(j_67138) * num(T6_67139)) * num(T6_67139)) * num(T6_67139)); double p_67143 = (((num(d_67135) - V5_67140) - (A3_67141 / 2.0)) - (J4_67142 / 6.0)); double q2_67144 = (((-V5_67140) - A3_67141) - (J4_67142 / 2.0)); double r4_67145 = ((-A3_67141) - J4_67142); double s2_67146 = (-J4_67142);
return made(SHAPE(1613), {T6_67139, Value(V5_67140), Value(A3_67141), Value(J4_67142), listed({Value(((((35.0 * p_67143) - (15.0 * q2_67144)) + (2.5 * r4_67145)) - (s2_67146 / 6.0))), Value((((((-84.0) * p_67143) + (39.0 * q2_67144)) - (7.0 * r4_67145)) + (s2_67146 / 2.0))), Value(((((70.0 * p_67143) - (34.0 * q2_67144)) + (6.5 * r4_67145)) - (s2_67146 / 2.0))), Value((((((-20.0) * p_67143) + (10.0 * q2_67144)) - (2.0 * r4_67145)) + (s2_67146 / 6.0)))})});
}
// pick2 51440
Value w10446(const Call& c) { (void)c;     Value list5_67314 = c[0]; Value r4_67315 = c[1]; 
double a2_67316 = (num(r4_67315) * num(({ const Value t155657 = list5_67314; ({ const Value t155658[] = {Value(function(w10447, "", 2, {}, 2)), Value(0.0)}; invoke(t155657, NM(132), SITE(94252), t155658, uint32_t(2)); }); })));
for (Walk t155659(list5_67314); t155659.next();) { Value e_67319 = t155659.now();
if (((a2_67316 = ({ double t155660 = a2_67316; (t155660 - num(element(e_67319, 1.0))); })) <= 0.0)) {
return e_67319;
}
}
return element(list5_67314, 0.0);
}
// function 51993
Value w10498(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_67482 = c.fn->held_()[0]; const Value e_67481 = c.fn->held_()[1]; const Value S44_67480 = c.fn->held_()[2]; const Value name_67484 = c.fn->held_()[3]; Box* over25_67488 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_67489 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_67483 = num(c.fn->held_()[6]); const double wild3_67490 = num(c.fn->held_()[7]); const Value moto2_67487 = c.fn->held_()[8]; const bool law_67485 = truthy(c.fn->held_()[9]);  Value o2_67497 = c[0]; 
(void)({ const Value t156175 = self; ({ const Value t156176[] = {o2_67497, k0_67482, e_67481, S44_67480}; invoke(t156175, NM(1575), SITE(94794), t156176, uint32_t(4)); }); });
(void)({ const Value t156177 = name_67484; set(o2_67497, NM(765), t156177, SITE(94795)); t156177; });
(void)({ const Value t156178 = over25_67488->v; set(o2_67497, NM(159), t156178, SITE(94796)); t156178; });
(void)({ const Value t156179 = free4_67489->v; set(o2_67497, NM(710), t156179, SITE(94797)); t156179; });
(void)({ const double t156180 = cap5_67483; set(o2_67497, NM(440), Value(t156180), SITE(94798)); t156180; });
(void)({ const double t156181 = wild3_67490; set(o2_67497, NM(110), Value(t156181), SITE(94799)); t156181; });
(void)({ const bool t156182 = (!truthy(moto2_67487) && !law_67485); set(o2_67497, NM(2998), Value(t156182), SITE(94800)); t156182; });
return undefined;
}
// function 52152
Value w10512(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67579 = c[0]; 
return Value(({ Value t156443 = get(o_67579, NM(103), SITE(95097)); less(t156443, add(s2_67555, Value(200.0)), 1); }));
}
// choice 52281
Value w10533(const Call& c) { (void)c;     Value kind3_67661 = c[0]; 
return (equal(kind3_67661, TX(55)) ? listed({TX(17), TX(11838), TX(392)}) : listed({TX(1391), TX(1565), TX(11838), TX(392)}));
}
// keep 52935
Value w10606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67970 = c[0]; 
if (truthy(({ const Value t157415 = ({ const Value t157412 = ({ const Value t157410 = ({ const Value t157409 = ({ const Value t157408 = ({ const Value t157407 = ({ const bool t157406 = (!truthy(get(o_67970, NM(2226), SITE(96086))) || less(get(o_67970, NM(370), SITE(96087)), Value(0.0), 0)); t157406 ? Value(t157406) : get(o_67970, NM(757), SITE(96088)); }); truthy(t157407) ? t157407 : get(o_67970, NM(838), SITE(96089)); }); truthy(t157408) ? t157408 : get(o_67970, NM(2980), SITE(96090)); }); truthy(t157409) ? t157409 : get(o_67970, NM(1144), SITE(96091)); }); truthy(t157410) ? t157410 : get(o_67970, NM(790), SITE(96092)); }); truthy(t157412) ? t157412 : Value(({ Value t157411 = get(o_67970, NM(2707), SITE(96093)); !equal(t157411, ({ 0.0; undefined; })); })); }); truthy(t157415) ? t157415 : ({ const Value t157413 = get(self, NM(117), SITE(96094)); ({ const Value t157414[] = {o_67970}; invoke(t157413, NM(443), SITE(96095), t157414, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t157416 = get(self, NM(117), SITE(96096)); ({ const Value t157417[] = {o_67970}; invoke(t157416, NM(2), SITE(96097), t157417, uint32_t(1)); }); });
if (({ Value t157418 = lengthOf(get(self, NM(117), SITE(96098)), SITE(96099)); less(t157418, Value(G.MOST5_1786), 1); })) {
{
Value s2_67971 = get(get(self, NM(807), SITE(96100)), NM(103), SITE(96101));
Box* far8_67972 = box(Value(0.0));
(void)({ const Value t157419 = get(self, NM(117), SITE(96102)); ({ const Value t157420[] = {Value(function(w10607, "", 2, {s2_67971, Value(reinterpret_cast<uint64_t>(far8_67972), 0), self}, 2))}; invoke(t157419, NM(21), SITE(96103), t157420, uint32_t(1)); }); });
(void)({ const Value t157421 = get(self, NM(117), SITE(96104)); ({ const Value t157422[] = {far8_67972->v, Value(1.0)}; invoke(t157421, NM(540), SITE(96105), t157422, uint32_t(2)); }); });
}
}
return undefined;
}
// strip 53938
Value w10695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_68479 = c[0]; Value t1_68480 = c[1]; Value o_68481 = c[2]; 
Value a2_68482 = get(self, NM(1565), SITE(97270)); Value i_68483 = ({ const Value t158614[] = {Value(Jround((num(t0_68479) / G.STEP4_1811))), Value(0.0), Value(G.SEE_1812)}; call(G.clamp4_264, undefined, t158614, uint32_t(3)); }); Value j_68484 = ({ const Value t158615[] = {Value(std::ceil((num(t1_68480) / G.STEP4_1811))), i_68483, Value(G.SEE_1812)}; call(G.clamp4_264, undefined, t158615, uint32_t(3)); });
double lo_68485 = 99.0; double hi_68486 = (-99.0);
{ Value k_68492 = i_68483;
for (; less(k_68492, j_68484, 2); (k_68492 = Value((num(k_68492) + 1.0)))) {
{
(void)(lo_68485 = ({ double t158617 = lo_68485; Jmin(t158617, num(element(a2_68482, k_68492))); }));
(void)(hi_68486 = ({ double t158618 = hi_68486; Jmax(t158618, num(element(a2_68482, k_68492))); }));
}
} }
if (truthy(({ const Value t158625 = ({ const Value t158619 = o_68481; !truthy(t158619) ? t158619 : Value(less(get(o_68481, NM(370), SITE(97271)), Value(0.0), 1)); }); !truthy(t158625) ? t158625 : Value((less(t0_68479, Value(1.2), 0) || (std::fabs(({ Value t158624 = ({ const Value t158620 = self; ({ const Value t158621[] = {get(self, NM(753), SITE(97272))}; invoke(t158620, NM(8), SITE(97273), t158621, uint32_t(1)); }); }); (num(t158624) - num(({ const Value t158622 = self; ({ const Value t158623[] = {get(self, NM(3016), SITE(97274))}; invoke(t158622, NM(8), SITE(97275), t158623, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_68493 = ({ const Value t158626 = self; ({ const Value t158627[] = {get(self, NM(753), SITE(97276))}; invoke(t158626, NM(8), SITE(97277), t158627, uint32_t(1)); }); });
(void)(lo_68485 = ({ double t158628 = lo_68485; Jmin(Jmin(t158628, num(g_68493)), Jmax(num(element(a2_68482, 0.0)), num(g_68493))); }));
(void)(hi_68486 = ({ double t158629 = hi_68486; Jmax(Jmax(t158629, num(g_68493)), Jmin(num(element(a2_68482, 0.0)), num(g_68493))); }));
}
}
Value h4_68487 = ({ const Value t158630[] = {get(self, NM(807), SITE(97278))}; call(G.halfOf_1802, undefined, t158630, uint32_t(1)); }); Value q2_68488 = get(get(self, NM(807), SITE(97279)), NM(707), SITE(97280)); Value z_68489 = ({ const Value t158631 = get(get(self, NM(807), SITE(97281)), NM(4), SITE(97282)); ({ const Value t158632[] = {(truthy(o_68481) ? get(o_68481, NM(103), SITE(97283)) : get(get(self, NM(807), SITE(97284)), NM(103), SITE(97285)))}; invoke(t158631, NM(661), SITE(97286), t158632, uint32_t(1)); }); }); double e_68490 = (truthy(({ const Value t158639 = ({ const Value t158637 = o_68481; !truthy(t158637) ? t158637 : Value(!equal(get(self, NM(152), SITE(97291)), null)); }); !truthy(t158639) ? t158639 : Value(({ double t158638 = lo_68485; (t158638 > (num(get(q2_68488, NM(126), SITE(97292))) - 0.5)); })); })) ? ({ Value t158636 = ({ double t158635 = ({ double t158634 = G.LANE_288; (t158634 * ({ Value t158633 = get(z_68489, NM(126), SITE(97287)); (num(t158633) - num(get(q2_68488, NM(126), SITE(97288)))); })); }); add(Value(t158635), get(z_68489, NM(1430), SITE(97289))); }); (num(t158636) - num(get(q2_68488, NM(1430), SITE(97290)))); }) : 0.0);
double off3_68491 = (({ Value t158640 = get(get(self, NM(807), SITE(97293)), NM(781), SITE(97294)); less(t158640, Value(Jmax((num(t1_68480) * num(get(get(self, NM(807), SITE(97295)), NM(296), SITE(97296)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1665), {Value((((({ double t158642 = G.OURS_289; (t158642 + ({ double t158641 = G.LANE_288; (t158641 * lo_68485); })); }) - num(h4_68487)) + e_68490) - off3_68491)), add(add(Value(({ double t158644 = G.OURS_289; (t158644 + ({ double t158643 = G.LANE_288; (t158643 * hi_68486); })); })), h4_68487), Value(e_68490)), t1_68480});
}
// side 54544
Value w10734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68783 = c[0]; Value c2_68784 = c[1]; 
return ({ const Value t159596[] = {({ Value t159603 = ({ const Value t159597 = self; ({ const Value t159598[] = {c2_68784}; invoke(t159597, NM(81), SITE(98294), t159598, uint32_t(1)); }); }); add(t159603, Value((num(({ Value t159602 = ({ Value t159601 = ({ const Value t159599[] = {c2_68784}; call(G.halfOf_1802, undefined, t159599, uint32_t(1)); }); add(t159601, ({ const Value t159600[] = {o_68783}; call(G.halfOf_1802, undefined, t159600, uint32_t(1)); })); }); add(t159602, Value((truthy(get(o_68783, NM(850), SITE(98295))) ? G.NEARER_1821 : G.BESIDE_1820))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t159596, uint32_t(3)); });
}
// tuck 54945
Value w10764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68965 = c[0]; Value a2_68966 = c[1]; Value A3_68967 = c[2]; Value was_68968 = c[3]; 
if ((((less(get(o_68965, NM(81), SITE(98948)), Value(0.12), 0) || less(get(o_68965, NM(296), SITE(98949)), Value(1.3), 1)) || less(get(A3_68967, NM(3090), SITE(98950)), Value(0.7), 1)) || less(get(A3_68967, NM(149), SITE(98951)), Value(9.0), 1))) {
return a2_68966;
}
double run9_68969 = Jmin(3.0, num(add(Value(0.5), ({ const Value t160210 = self; ({ const Value t160211[] = {o_68965, get(o_68965, NM(81), SITE(98952))}; invoke(t160210, NM(563), SITE(98953), t160211, uint32_t(2)); }); })))); bool free4_68970 = (less(get(A3_68967, NM(158), SITE(98954)), Value(1.2), 1) && ({ Value t160213 = ({ const Value t160212 = get(o_68965, NM(3085), SITE(98955)); truthy(t160212) ? t160212 : Value(0.0); }); less(t160213, Value((G.BACK2_1830 - 0.1)), 0); }));
if ((equal(was_68968, Value(2.0)) ? (free4_68970 && less(get(A3_68967, NM(149), SITE(98956)), Value((0.6 + run9_68969)), 0)) : (((less(get(A3_68967, NM(149), SITE(98957)), Value(0.75), 0) && less(get(o_68965, NM(296), SITE(98958)), Value(0.1), 0)) && free4_68970) && less(get(o_68965, NM(81), SITE(98959)), Value(0.2), 1)))) {
{
(void)({ const double t160214 = 2.0; set(o_68965, NM(3089), Value(t160214), SITE(98960)); t160214; });
return Value(0.0);
}
}
return (less(get(A3_68967, NM(149), SITE(98963)), Value(0.55), 1) ? Value(Jmax(num(a2_68966), (({ double t160215 = Jmin(1.3, (num(get(A3_68967, NM(149), SITE(98961))) - 0.3)); (t160215 - num(get(o_68965, NM(296), SITE(98962)))); }) * 1.5))) : a2_68966);
}
// wish 55141
Value w10782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69014 = c[0]; Value p_69015 = c[1]; 
Value v_69016 = (truthy(get(p_69015, NM(346), SITE(99093))) ? get(o_69014, NM(710), SITE(99089)) : Value(({ double t160353 = ({ Value t160351 = ({ const Value t160349 = self; ({ const Value t160350[] = {p_69015}; invoke(t160349, NM(721), SITE(99090), t160350, uint32_t(1)); }); }); (num(t160351) * num(get(o_69014, NM(116), SITE(99091)))); }); (t160353 * num(({ const Value t160352 = get(o_69014, NM(110), SITE(99092)); truthy(t160352) ? t160352 : Value(1.0); }))); })));
if (({ Value t160354 = v_69016; less(t160354, get(o_69014, NM(440), SITE(99094)), 1); })) {
(void)(v_69016 = get(o_69014, NM(440), SITE(99095)));
}
if (truthy(get(p_69015, NM(708), SITE(99096)))) {
(void)(v_69016 = Value(({ Value t160356 = v_69016; Jmin(num(t160356), ({ double t160355 = (num(get(p_69015, NM(708), SITE(99097))) / 3.6); (t160355 * num(get(o_69014, NM(159), SITE(99098)))); })); })));
}
if (less(get(p_69015, NM(722), SITE(99099)), Value(0.0001), 1)) {
(void)(v_69016 = Value(({ Value t160358 = v_69016; Jmin(num(t160358), std::sqrt(({ Value t160357 = get(o_69014, NM(271), SITE(99100)); (num(t160357) / num(get(p_69015, NM(722), SITE(99101)))); }))); })));
}
return Value(({ Value t160363 = v_69016; (num(t160363) * (1.0 - num(({ const Value t160362 = ({ Value t160360; t160360 = ({ const Value t160361 = get(get(self, NM(4), SITE(99102)), NM(668), SITE(99103)); if (t160361.none()) goto L160359; get(t160361, NM(721), SITE(99104)); }); L160359: t160360; }); truthy(t160362) ? t160362 : Value(0.0); })))); }));
}
// function 56959
Value w10884(const Call& c) { (void)c;     Value i_69642 = c[0]; 
return Value(equal(get(i_69642, NM(83), SITE(101689)), TX(62)));
}
// function 57401
Value w10982(const Call& c) { (void)c;     Value p_70156 = c[0]; Value q2_70157 = c[1]; 
return Value((num(p_70156) - num(q2_70157)));
}
// talk 57440
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value t_70187 = c[0]; 
return made(SHAPE(1709), {listed({Value((0.3 + (0.08 * num(({ const Value t163471[] = {Value((num(t_70187) * 2.3))}; call(G.sin4_1932, undefined, t163471, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163472[] = {Value((num(t_70187) * 3.1))}; call(G.sin4_1932, undefined, t163472, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t163473[] = {Value((num(t_70187) * 1.7))}; call(G.sin4_1932, undefined, t163473, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t163474[] = {Value(0.0), ({ const Value t163475[] = {Value((num(t_70187) * 1.9))}; call(G.sin4_1932, undefined, t163475, uint32_t(1)); })}; call(G.max4_1935, undefined, t163474, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t163476[] = {Value((num(t_70187) * 2.0))}; call(G.sin4_1932, undefined, t163476, uint32_t(1)); }))))});
}
// yawn 57467
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value t_70205 = c[0]; 
double a2_70206 = ({ Value t163507 = ({ const Value t163505[] = {t_70205, Value(0.2), Value(0.9)}; call(G.ease3_1942, undefined, t163505, uint32_t(3)); }); (num(t163507) * (1.0 - num(({ const Value t163506[] = {t_70205, Value(2.4), Value(3.2)}; call(G.ease3_1942, undefined, t163506, uint32_t(3)); })))); });
return made(SHAPE(1706), {Value(((-0.1) * a2_70206)), ({ const Value t163508[] = {G.D4_1945, listed({Value(0.13), Value(0.08)}), Value(a2_70206)}; call(G.mid2_1944, undefined, t163508, uint32_t(3)); }), ({ const Value t163509[] = {G.E_1946, listed({Value((-0.22)), Value(0.4)}), Value(a2_70206)}; call(G.mid2_1944, undefined, t163509, uint32_t(3)); }), Value(((-0.35) * a2_70206))});
}
// back 57652
Value w11113(const Call& c) { (void)c;     Value t_70331 = c[0]; 
return made(SHAPE(1749), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// still5 58609
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70373 = c[0]; Value key7_70374 = c[1]; Value box11_70375 = c[2]; Value paint4_70376 = c[3]; 
if ((!G.DOM3_1964 || !truthy(get(c2_70373, NM(471), SITE(102111))))) {
return ({ const Value t163787[] = {c2_70373}; call(paint4_70376, undefined, t163787, uint32_t(1)); });
}
Value q2_70377 = ({ const Value t163788 = c2_70373; invoke(t163788, NM(471), SITE(102112), nullptr, uint32_t(0)); });
if (!truthy(q2_70377)) {
return ({ const Value t163789[] = {c2_70373}; call(paint4_70376, undefined, t163789, uint32_t(1)); });
}
Value s2_70378 = ({ const Value t163790[] = {get(q2_70377, NM(186), SITE(102113)), get(q2_70377, NM(473), SITE(102114))}; call(G.hypot3_1961, undefined, t163790, uint32_t(2)); });
if (!less(s2_70378, Value(0.0), 1)) {
return ({ const Value t163791[] = {c2_70373}; call(paint4_70376, undefined, t163791, uint32_t(1)); });
}
double z_70379 = Jpow(1.09, std::ceil((std::log((num(s2_70378) * 1.08)) / std::log(1.09)))); double w_70380 = std::ceil((({ Value t163792 = element(box11_70375, 2.0); (num(t163792) - num(element(box11_70375, 0.0))); }) * z_70379)); double h4_70381 = std::ceil((({ Value t163793 = element(box11_70375, 3.0); (num(t163793) - num(element(box11_70375, 1.0))); }) * z_70379));
if (((((w_70380 * h4_70381) > 900000.0) || (w_70380 < 8.0)) || (h4_70381 < 8.0))) {
return ({ const Value t163794[] = {c2_70373}; call(paint4_70376, undefined, t163794, uint32_t(1)); });
}
(void)(key7_70374 = ({ Value t163795 = key7_70374; add(t163795, add(TX(254), Value(w_70380))); }));
Value p_70382 = ({ const Value t163796 = G.KEPT3_1971; ({ const Value t163797[] = {key7_70374}; invoke(t163796, NM(75), SITE(102115), t163797, uint32_t(1)); }); });
if (!truthy(p_70382)) {
{
Value n3_70383 = add(({ const Value t163800 = ({ const Value t163798 = G.ASKED_1972; ({ const Value t163799[] = {key7_70374}; invoke(t163798, NM(75), SITE(102116), t163799, uint32_t(1)); }); }); truthy(t163800) ? t163800 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1972, NM(111), SITE(102117)), Value(400.0), 1)) {
(void)({ const Value t163801 = G.ASKED_1972; invoke(t163801, NM(478), SITE(102118), nullptr, uint32_t(0)); });
}
(void)({ const Value t163802 = G.ASKED_1972; ({ const Value t163803[] = {key7_70374, n3_70383}; invoke(t163802, NM(76), SITE(102119), t163803, uint32_t(2)); }); });
if (less(n3_70383, Value(4.0), 0)) {
return ({ const Value t163804[] = {c2_70373}; call(paint4_70376, undefined, t163804, uint32_t(1)); });
}
(void)({ const Value t163805 = G.ASKED_1972; ({ const Value t163806[] = {key7_70374}; invoke(t163805, NM(115), SITE(102120), t163806, uint32_t(1)); }); });
(void)(p_70382 = ({ const Value t163807 = global(NM(5), SITE(102121)); ({ const Value t163808[] = {TX(19)}; invoke(t163807, NM(41), SITE(102122), t163808, uint32_t(1)); }); }));
(void)({ const double t163809 = w_70380; set(p_70382, NM(29), Value(t163809), SITE(102123)); t163809; });
(void)({ const double t163810 = h4_70381; set(p_70382, NM(42), Value(t163810), SITE(102124)); t163810; });
Value g_70384 = ({ const Value t163811 = p_70382; ({ const Value t163812[] = {TX(20)}; invoke(t163811, NM(43), SITE(102125), t163812, uint32_t(1)); }); });
(void)({ const Value t163813 = g_70384; ({ const Value t163814[] = {Value(z_70379), Value(0.0), Value(0.0), Value((-z_70379)), Value(((-num(element(box11_70375, 0.0))) * z_70379)), Value((num(element(box11_70375, 3.0)) * z_70379))}; invoke(t163813, NM(118), SITE(102126), t163814, uint32_t(6)); }); });
(void)({ const Value t163816 = ({ const Value t163815 = TX(225); set(g_70384, NM(325), t163815, SITE(102127)); t163815; }); set(g_70384, NM(303), t163816, SITE(102128)); t163816; });
(void)({ const Value t163817[] = {g_70384}; call(paint4_70376, undefined, t163817, uint32_t(1)); });
(void)(G.area3_1973 = (G.area3_1973 + (w_70380 * h4_70381)));
for (Walk t163818(G.KEPT3_1971); t163818.next();) { const Value t163819 = listOf(t163818.now()); Value k_70385 = element(t163819, 0.0); Value v_70386 = element(t163819, 1.0);
{
if (((G.area3_1973 < 5000000.0) && less(get(G.KEPT3_1971, NM(111), SITE(102129)), Value(90.0), 0))) {
break;
}
(void)({ const Value t163820 = G.KEPT3_1971; ({ const Value t163821[] = {k_70385}; invoke(t163820, NM(115), SITE(102130), t163821, uint32_t(1)); }); });
(void)(G.area3_1973 = ({ double t163823 = G.area3_1973; (t163823 - ({ Value t163822 = get(v_70386, NM(29), SITE(102131)); (num(t163822) * num(get(v_70386, NM(42), SITE(102132)))); })); }));
}
}
}
} else {
(void)({ const Value t163824 = G.KEPT3_1971; ({ const Value t163825[] = {key7_70374}; invoke(t163824, NM(115), SITE(102133), t163825, uint32_t(1)); }); });
}
(void)({ const Value t163826 = G.KEPT3_1971; ({ const Value t163827[] = {key7_70374, p_70382}; invoke(t163826, NM(76), SITE(102134), t163827, uint32_t(2)); }); });
(void)({ const Value t163828 = c2_70373; invoke(t163828, NM(35), SITE(102135), nullptr, uint32_t(0)); });
(void)({ const Value t163829 = c2_70373; ({ const Value t163830[] = {Value(1.0), Value((-1.0))}; invoke(t163829, NM(188), SITE(102136), t163830, uint32_t(2)); }); });
(void)({ const Value t163831 = c2_70373; ({ const Value t163832[] = {p_70382, element(box11_70375, 0.0), Value((-num(element(box11_70375, 3.0)))), Value((w_70380 / z_70379)), Value((h4_70381 / z_70379))}; invoke(t163831, NM(47), SITE(102137), t163832, uint32_t(5)); }); });
(void)({ const Value t163833 = c2_70373; invoke(t163833, NM(40), SITE(102138), nullptr, uint32_t(0)); });
return undefined;
}
// spot 61773
Value w11202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70666 = c[0]; 
Value p_70667 = get(self, NM(124), SITE(102420)); Value l_70668 = ({ const Value t164304 = ({ const Value t164302 = get(p_70667, NM(1087), SITE(102421)); ({ const Value t164303[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t164302, NM(70), SITE(102422), t164303, uint32_t(1)); }); }); ({ const Value t164305[] = {Value(function(w11204, "", 1, {}, 2))}; invoke(t164304, NM(16), SITE(102423), t164305, uint32_t(1)); }); });
if (truthy(get(p_70667, NM(678), SITE(102424)))) {
{ Value x_70672 = add(element(get(p_70667, NM(678), SITE(102425)), 0.0), Value(0.3));
for (; ({ Value t164307 = x_70672; less(t164307, element(get(p_70667, NM(678), SITE(102426)), 1.0), 0); }); (void)(x_70672 = add(x_70672, Value(0.9)))) {
(void)({ const Value t164308 = l_70668; ({ const Value t164309[] = {made(SHAPE(275), {x_70672, get(G.IN_2080, NM(149), SITE(102427)), TX(567)}), made(SHAPE(275), {x_70672, get(G.IN_2080, NM(158), SITE(102428)), TX(567)})}; invoke(t164308, NM(2), SITE(102429), t164309, uint32_t(2)); }); });
} }
}
Value f3_70669 = ({ const Value t164310 = l_70668; ({ const Value t164311[] = {Value(function(w11205, "", 1, {self}, 2))}; invoke(t164310, NM(70), SITE(102430), t164311, uint32_t(1)); }); });
return ({ const Value t164312 = S44_70666; ({ const Value t164313[] = {(truthy(lengthOf(f3_70669, SITE(102431))) ? f3_70669 : l_70668)}; invoke(t164312, NM(1137), SITE(102432), t164313, uint32_t(1)); }); });
}
// function 64071
static Sleeper g11367(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71411 = c.fn->held_()[0]; const Value kind3_71410 = c.fn->held_()[1]; Value S44_71412 = c[0]; 
Value m3_71413 = ({ const Value t167006 = S44_71412; ({ const Value t167007[] = {({ const Value t167008 = get(o_71411, NM(425), SITE(104444)); truthy(t167008) ? t167008 : TX(1135); }), ({ const Value t167009 = S44_71412; ({ const Value t167010[] = {TX(13), TX(9)}; invoke(t167009, NM(1137), SITE(104445), t167010, uint32_t(2)); }); })}; invoke(t167006, NM(1138), SITE(104446), t167007, uint32_t(2)); }); }); Value d_71414 = ({ const Value t167011 = S44_71412; ({ const Value t167012[] = {kind3_71410, m3_71413, ({ Obj* t167013 = object(1); copyInto(t167013, ({ const Value t167016 = get(o_71411, NM(178), SITE(104447)); !truthy(t167016) ? t167016 : made(SHAPE(579), {({ const Value t167014 = S44_71412; ({ const Value t167015[] = {get(o_71411, NM(178), SITE(104448))}; invoke(t167014, NM(1137), SITE(104449), t167015, uint32_t(1)); }); })}); })); Value{t167013}; })}; invoke(t167011, NM(1139), SITE(104450), t167012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167017 = m3_71413; ({ const Value t167018[] = {get(S44_71412, NM(7), SITE(104451)), get(S44_71412, NM(522), SITE(104452)), made(SHAPE(271), {({ const Value t167019 = get(o_71411, NM(296), SITE(104453)); truthy(t167019) ? t167019 : Value(1.0); })})}; invoke(t167017, NM(1136), SITE(104454), t167018, uint32_t(3)); }); })});
(void)({ const Value t167020 = TX(637); set(m3_71413, NM(361), t167020, SITE(104455)); t167020; });
(void)(co_await Each{({ const Value t167021[] = {S44_71412, d_71414, Value(2.0)}; call(G.sniff_7556, undefined, t167021, uint32_t(3)); })});
if (truthy(get(o_71411, NM(1122), SITE(104456)))) {
(void)({ const Value t167022 = S44_71412; ({ const Value t167023[] = {({ const Value t167024 = S44_71412; ({ const Value t167025[] = {get(o_71411, NM(1122), SITE(104457))}; invoke(t167024, NM(1137), SITE(104458), t167025, uint32_t(1)); }); }), Value((-20.0)), d_71414}; invoke(t167022, NM(1122), SITE(104459), t167023, uint32_t(3)); }); });
}
if (truthy(get(o_71411, NM(1006), SITE(104460)))) {
{
(void)({ const bool t167026 = true; set(d_71414, NM(1141), Value(t167026), SITE(104461)); t167026; });
(void)({ const double t167027 = 1.0; set(d_71414, NM(1006), Value(t167027), SITE(104462)); t167027; });
(void)(co_await Each{({ const Value t167028 = S44_71412; ({ const Value t167029[] = {({ const Value t167030 = S44_71412; ({ const Value t167031[] = {Value(5.0), Value(10.0)}; invoke(t167030, NM(126), SITE(104463), t167031, uint32_t(2)); }); })}; invoke(t167028, NM(859), SITE(104464), t167029, uint32_t(1)); }); })});
(void)({ const double t167032 = 0.0; set(d_71414, NM(1006), Value(t167032), SITE(104465)); t167032; });
}
}
if (truthy(({ const Value t167033 = S44_71412; ({ const Value t167034[] = {Value(0.6)}; invoke(t167033, NM(124), SITE(104466), t167034, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167035[] = {S44_71412, d_71414}; call(G.pee_7557, undefined, t167035, uint32_t(2)); })});
}
if (truthy(({ const Value t167036 = S44_71412; ({ const Value t167037[] = {Value(0.35)}; invoke(t167036, NM(124), SITE(104467), t167037, uint32_t(1)); }); }))) {
{
Value p_71415 = (co_await Each{({ const Value t167038[] = {S44_71412, d_71414, Value(0.6)}; call(G.poo_7558, undefined, t167038, uint32_t(3)); })});
(void)({ const Value t167039 = TX(509); set(m3_71413, NM(361), t167039, SITE(104468)); t167039; });
(void)(co_await Each{({ const Value t167040[] = {S44_71412, m3_71413, p_71415}; call(G.pickup_7559, undefined, t167040, uint32_t(3)); })});
}
}
(void)({ const bool t167041 = false; set(d_71414, NM(1141), Value(t167041), SITE(104469)); t167041; });
(void)({ const Value t167042 = TX(509); set(m3_71413, NM(361), t167042, SITE(104470)); t167042; });
if (truthy(({ const Value t167043 = S44_71412; ({ const Value t167044[] = {Value(0.5)}; invoke(t167043, NM(124), SITE(104471), t167044, uint32_t(1)); }); }))) {
{
Value k_71416 = ({ const Value t167045 = S44_71412; ({ const Value t167046[] = {({ const Value t167047 = S44_71412; ({ const Value t167048[] = {TX(1403), TX(1172), TX(1169)}; invoke(t167047, NM(1137), SITE(104472), t167048, uint32_t(3)); }); })}; invoke(t167045, NM(1138), SITE(104473), t167046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167049 = k_71416; ({ const Value t167050[] = {add(get(S44_71412, NM(7), SITE(104474)), Value(1.3)), get(S44_71412, NM(522), SITE(104475))}; invoke(t167049, NM(1136), SITE(104476), t167050, uint32_t(2)); }); })});
(void)({ const double t167051 = (-1.0); set(k_71416, NM(370), Value(t167051), SITE(104477)); t167051; });
(void)(co_await Each{({ const Value t167052 = S44_71412; ({ const Value t167053[] = {({ const Value t167054 = k_71416; ({ const Value t167055[] = {TX(929), Value(2.0)}; invoke(t167054, NM(1140), SITE(104478), t167055, uint32_t(2)); }); }), ({ const Value t167056 = m3_71413; ({ const Value t167057[] = {TX(1213), Value(2.0)}; invoke(t167056, NM(1140), SITE(104479), t167057, uint32_t(2)); }); })}; invoke(t167052, NM(292), SITE(104480), t167053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167058 = k_71416; ({ const Value t167059[] = {TX(1239), Value(5.0)}; invoke(t167058, NM(1140), SITE(104481), t167059, uint32_t(2)); }); })});
if (truthy(({ const Value t167060 = S44_71412; ({ const Value t167061[] = {Value(0.4)}; invoke(t167060, NM(124), SITE(104482), t167061, uint32_t(1)); }); }))) {
(void)({ const Value t167062 = S44_71412; ({ const Value t167063[] = {TX(1416), Value((-20.0)), k_71416}; invoke(t167062, NM(1122), SITE(104483), t167063, uint32_t(3)); }); });
}
(void)({ const Value t167064 = S44_71412; ({ const Value t167065[] = {({ const Value t167066 = k_71416; invoke(t167066, NM(143), SITE(104484), nullptr, uint32_t(0)); })}; invoke(t167064, NM(453), SITE(104485), t167065, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167067 = m3_71413; ({ const Value t167068[] = {Value((equal(get(m3_71413, NM(123), SITE(104486)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {({ const Value t167069 = get(o_71411, NM(296), SITE(104487)); truthy(t167069) ? t167069 : Value(1.0); })})}; invoke(t167067, NM(143), SITE(104488), t167068, uint32_t(2)); }); })});
co_return undefined;
}
Value w11367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 70176
Value w11550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71983 = c[0]; Value x_71984 = c[1]; Value z_71985 = c[2]; Value t170040 = c[3]; if (t170040.undef()) t170040 = Value(60.0); Value secs2_71986 = t170040; Value t170041 = c[4]; if (t170041.undef()) t170041 = Value(object()); Value o_71987 = t170041; 
Value a2_71988 = ({ const Value t170042[] = {self, ({ Obj* t170043 = object(3); t170043->put(NM(1152), kind3_71983); t170043->put(NM(1151), add(get(get(self, NM(1093), SITE(106678)), NM(174), SITE(106679)), secs2_71986)); copyInto(t170043, o_71987); Value{t170043}; }), x_71984, z_71985}; construct(G.Actor_2227, t170042, uint32_t(4)); });
(void)({ const Value t170044 = get(get(self, NM(1093), SITE(106680)), NM(12), SITE(106681)); ({ const Value t170045[] = {a2_71988}; invoke(t170044, NM(2), SITE(106682), t170045, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1093), SITE(106683)), NM(12), SITE(106684)), SITE(106685)), Value(14.0), 1)) {
(void)({ const Value t170046 = get(get(self, NM(1093), SITE(106686)), NM(12), SITE(106687)); invoke(t170046, NM(224), SITE(106688), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71983, TX(42)) && !equal(({ Value t170048; t170048 = ({ const Value t170049 = get(get(self, NM(1093), SITE(106689)), NM(1145), SITE(106690)); if (t170049.none()) goto L170047; get(t170049, NM(104), SITE(106691)); }); L170047: t170048; }), TX(191)))) {
(void)({ const Value t170050 = self; ({ const Value t170051[] = {TX(11961), Value((-30.0)), a2_71988, ({ const Value t170052 = self; ({ const Value t170053[] = {Value(4.0), Value(9.0)}; invoke(t170052, NM(126), SITE(106692), t170053, uint32_t(2)); }); })}; invoke(t170050, NM(1122), SITE(106693), t170051, uint32_t(4)); }); });
}
return a2_71988;
}
// side 70233
Value w11564(const Call& c) { Globals& G = *now_; (void)c;   const Value g_72007 = c.fn->held_()[0]; const bool near14_72010 = truthy(c.fn->held_()[1]);   
double w_72011 = ((num(({ const Value t170092[] = {g_72007}; call(G.width_1758, undefined, t170092, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t170095 = f11561(g_72007); add(Value(t170095), (near14_72010 ? Value((-num(({ const Value t170093[] = {Value(1.35), Value(w_72011)}; call(G.max9_2213, undefined, t170093, uint32_t(2)); })))) : ({ const Value t170094[] = {Value(1.45), Value(w_72011)}; call(G.max9_2213, undefined, t170094, uint32_t(2)); }))); });
}
// function 70525
Value w11601(const Call& c) { (void)c;     Value S44_72124 = c[0]; 
return Value(!truthy(get(get(S44_72124, NM(1112), SITE(107220)), NM(459), SITE(107221))));
}
// function 70654
Value w11633(const Call& c) { (void)c;   const Value E2_72205 = c.fn->held_()[0]; const double near14_72206 = num(c.fn->held_()[1]);  Value q2_72218 = c[0]; 
return (truthy(E2_72205) ? ({ Value t170853 = get(E2_72205, NM(103), SITE(107491)); add(t170853, Value(((num(q2_72218) - num(get(E2_72205, NM(103), SITE(107492)))) * near14_72206))); }) : q2_72218);
}
// guitarcase 71084
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72642 = c[0]; Value a2_72643 = c[1]; Value x_72644 = c[2]; Value y_72645 = c[3]; Value m3_72646 = c[4]; Value t_72647 = c[5]; Value line10_72648 = c[6]; 
Value P15_72649 = ({ const Value t171517[] = {K2_72642, a2_72643, x_72644, y_72645, m3_72646, line10_72648}; call(G.pen2_2236, undefined, t171517, uint32_t(6)); });
(void)({ const Value t171518 = P15_72649; ({ const Value t171519[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t171520[] = {TX(649)}; call(t_72647, undefined, t171520, uint32_t(1)); })}; invoke(t171518, NM(509), SITE(107929), t171519, uint32_t(2)); }); });
if (truthy(get(a2_72643, NM(3149), SITE(107930)))) {
{ double i_72650 = 0.0;
for (; ({ double t171523 = i_72650; less(Value(t171523), ({ const Value t171522[] = {Value(5.0), get(a2_72643, NM(3149), SITE(107931))}; call(G.min9_2212, undefined, t171522, uint32_t(2)); }), 0); }); (i_72650 = (i_72650 + 1.0))) {
(void)({ const Value t171524 = P15_72649; ({ const Value t171525[] = {Value(((-0.3) + (i_72650 * 0.14))), Value(0.13), Value(0.025), ({ const Value t171526[] = {TX(782)}; call(t_72647, undefined, t171526, uint32_t(1)); }), Value(false)}; invoke(t171524, NM(349), SITE(107932), t171525, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 74162
Value w11957(const Call& c) { (void)c;     const Value t173845 = listOf(c[0]); Value z_73903 = element(t173845, 0.0); Value gap3_73904 = element(t173845, 1.0); Value far8_73905 = element(t173845, 2.0); Value i_73906 = c[1]; 
return made(SHAPE(1837), {TX(1805), z_73903, gap3_73904, (truthy(far8_73905) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73905) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73905) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73906});
}
// pick 75277
Value w12005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74145 = c[0]; 
double r4_74146 = ({ Value t174662 = ({ const Value t174659 = self; invoke(t174659, NM(1391), SITE(110001), nullptr, uint32_t(0)); }); (num(t174662) * num(({ const Value t174660 = l_74145; ({ const Value t174661[] = {Value(function(w12006, "", 2, {}, 2)), Value(0.0)}; invoke(t174660, NM(132), SITE(110002), t174661, uint32_t(2)); }); }))); });
for (Walk t174663(l_74145); t174663.next();) { Value e_74149 = t174663.now();
if (((r4_74146 = ({ double t174664 = r4_74146; (t174664 - num(element(e_74149, 1.0))); })) <= 0.0)) {
return element(e_74149, 0.0);
}
}
return ({ Value t174666; t174666 = ({ const Value t174667 = element(l_74145, 0.0); if (t174667.none()) goto L174665; element(t174667, 0.0); }); L174665: t174666; });
}
// things 78697
Value w12309(const Call& c) { (void)c;      
return Value(array());
}
// function 79954
Value w12424(const Call& c) { (void)c;   const Value f3_76619 = c.fn->held_()[0]; const Value dz_76620 = c.fn->held_()[1]; const Value PX_76616 = c.fn->held_()[2]; const Value PY_76617 = c.fn->held_()[3]; const Value H7_76627 = c.fn->held_()[4]; const Value box11_76614 = c.fn->held_()[5]; const Value right3_76615 = c.fn->held_()[6]; const Value c2_76624 = c.fn->held_()[7]; const Value css12_76621 = c.fn->held_()[8]; const Value mixc18_76622 = c.fn->held_()[9]; const Value K2_76613 = c.fn->held_()[10]; const Value L5_76623 = c.fn->held_()[11]; const Value WHITE36_76625 = c.fn->held_()[12]; const Value BLACK23_76626 = c.fn->held_()[13];  const Value t180677 = listOf(c[0]); Value k_76631 = element(t180677, 0.0); Value l_76632 = element(t180677, 1.0); 
return listed({Value(((num(k_76631) * 1.2) - 0.3)), Value(function(w12425, "", 0, {l_76632, f3_76619, dz_76620, PX_76616, PY_76617, H7_76627, box11_76614, right3_76615, c2_76624, css12_76621, mixc18_76622, K2_76613, L5_76623, WHITE36_76625, BLACK23_76626}, 2))});
}
// alive 81243
Value w12478(const Call& c) { (void)c;     Value K2_76864 = c[0]; Value P15_76865 = c[1]; Value f3_76866 = c[2]; 
if (truthy(get(K2_76864, NM(737), SITE(114742)))) {
(void)({ const Value t181082 = get(K2_76864, NM(737), SITE(114743)); ({ const Value t181083[] = {f3_76866}; invoke(t181082, NM(2), SITE(114744), t181083, uint32_t(1)); }); });
} else {
(void)({ const Value t181084[] = {K2_76864, P15_76865}; call(f3_76866, undefined, t181084, uint32_t(2)); });
}
return undefined;
}
// clear 81276
Value w12483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t181118(get(self, NM(302), SITE(114780))); t181118.next();) { const Value t181119 = listOf(t181118.now()); Value k_76882 = element(t181119, 0.0); Value e_76883 = element(t181119, 1.0);
(void)({ const Value t181120 = self; ({ const Value t181121[] = {k_76882, e_76883}; invoke(t181120, NM(1131), SITE(114781), t181121, uint32_t(2)); }); });
}
return undefined;
}
// cone2 82001
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77239 = c[0]; 
Value l_77240 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77241 = 0.0;
for (; (i_77241 < 30.0); (i_77241 = (i_77241 + 1.0))) {
{
double y_77242 = (0.14 + ((0.82 * i_77241) / 30.0)); double d_77243 = (truthy(double(i32(i_77241) & i32(1.0))) ? 1.0 : (-1.0)); double w_77244 = ((((1.0 - y_77242) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181895[] = {s2_77239, Value(i_77241)}; call(G.hash_268, undefined, t181895, uint32_t(2)); })))));
(void)({ const Value t181896 = l_77240; ({ const Value t181897[] = {listed({Value(0.0), Value(y_77242), Value(((d_77243 * w_77244) * 0.6)), Value((y_77242 - 0.012)), Value(1.0)}), listed({Value(((d_77243 * w_77244) * 0.6)), Value((y_77242 - 0.012)), Value((d_77243 * w_77244)), Value((y_77242 + 0.012)), Value(1.0)})}; invoke(t181896, NM(2), SITE(115315), t181897, uint32_t(2)); }); });
if ((y_77242 < 0.75)) {
(void)({ const Value t181898 = l_77240; ({ const Value t181899[] = {listed({Value(((d_77243 * w_77244) * 0.55)), Value((y_77242 - 0.01)), Value(((d_77243 * w_77244) * 0.62)), Value((y_77242 - 0.035)), Value(1.0)})}; invoke(t181898, NM(2), SITE(115316), t181899, uint32_t(1)); }); });
}
}
} }
return l_77240;
}
// function 82079
Value w12540(const Call& c) { (void)c;     Value q2_77308 = c[0]; 
return element(q2_77308, 3.0);
}
// r 87994
Value w12632(const Call& c) { (void)c;   const Value T6_77976 = c.fn->held_()[0]; const Value e_77977 = c.fn->held_()[1];  Value n3_77978 = c[0]; 
return (equal(n3_77978, Value(3.0)) ? ({ Value t183789 = ({ const Value t183787 = T6_77976; ({ const Value t183788[] = {Value(3.0)}; invoke(t183787, NM(61), SITE(116416), t183788, uint32_t(1)); }); }); add(t183789, Value((num(e_77977) * 0.5))); }) : ({ const Value t183790 = T6_77976; ({ const Value t183791[] = {n3_77978}; invoke(t183790, NM(61), SITE(116417), t183791, uint32_t(1)); }); }));
}
// H7 88268
Value f12673(double u_78146, Value K2_78134, Value i_78135, double d_78137) { 
return add(add(({ const Value t184287 = get(K2_78134, NM(104), SITE(116734)); ({ const Value t184288[] = {f12672(u_78146, i_78135, d_78137), Value(f12671(u_78146))}; invoke(t184287, NM(81), SITE(116735), t184288, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_78146 * 21.0))))));
}
// mat5 88458
Value f12701(Value q2_78283, Value a2_78284, Value css12_78278, Value mixc18_78279, Value K2_78276, Value z_78277, Value L5_78280, double dark5_78281) { if (missing(a2_78284)) a2_78284 = Value(1.0); 
return ({ const Value t184492[] = {({ const Value t184493[] = {({ const Value t184494 = K2_78276; ({ const Value t184495[] = {z_78277, ({ const Value t184496 = L5_78280; ({ const Value t184497[] = {q2_78283}; invoke(t184496, NM(193), SITE(116833), t184497, uint32_t(1)); }); })}; invoke(t184494, NM(372), SITE(116834), t184495, uint32_t(2)); }); }), get(L5_78280, NM(104), SITE(116835)), Value(dark5_78281)}; call(mixc18_78279, undefined, t184493, uint32_t(3)); }), a2_78284}; call(css12_78278, undefined, t184492, uint32_t(2)); });
}
Value w12701(const Call& c) { (void)c; const Value css12_78278 = c.fn->held_()[0]; const Value mixc18_78279 = c.fn->held_()[1]; const Value K2_78276 = c.fn->held_()[2]; const Value z_78277 = c.fn->held_()[3]; const Value L5_78280 = c.fn->held_()[4]; const double dark5_78281 = num(c.fn->held_()[5]); return Value(f12701(c[0], c[1], css12_78278, mixc18_78279, K2_78276, z_78277, L5_78280, dark5_78281)); }
// function 88772
Value w12737(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78451 = c.fn->held_()[0];  Value K2_78452 = c[0]; Value i_78453 = c[1]; Value T6_78454 = c[2]; 
if (!truthy(({ const Value t184832[] = {K2_78452, i_78453}; call(G.wet3_2793, undefined, t184832, uint32_t(2)); }))) {
return ({ const Value t184833[] = {K2_78452, i_78453, T6_78454}; call(f3_78451, undefined, t184833, uint32_t(3)); });
}
Value z_78455 = add(({ const Value t184834[] = {get(K2_78452, NM(515), SITE(117068)), get(i_78453, NM(103), SITE(117069))}; call(G.far3_1114, undefined, t184834, uint32_t(2)); }), Value(24.0));
if (less(z_78455, Value(200.0), 0)) {
return undefined;
}
double m3_78456 = ({ Value t184835 = get(K2_78452, NM(116), SITE(117070)); (num(t184835) / num(add(z_78455, get(K2_78452, NM(517), SITE(117071))))); });
(void)({ const Value t184836[] = {K2_78452, ({ Obj* t184837 = object(2); copyInto(t184837, i_78453); t184837->put(NM(522), z_78455); Value{t184837}; }), ({ Obj* t184838 = object(5); copyInto(t184838, T6_78454); t184838->put(NM(481), ({ const Value t184839 = K2_78452; ({ const Value t184840[] = {get(i_78453, NM(103), SITE(117072)), z_78455}; invoke(t184839, NM(523), SITE(117073), t184840, uint32_t(2)); }); })); t184838->put(NM(8), add(({ const Value t184841 = K2_78452; ({ const Value t184842[] = {({ const Value t184843 = get(K2_78452, NM(104), SITE(117074)); ({ const Value t184844[] = {get(i_78453, NM(103), SITE(117075)), z_78455}; invoke(t184843, NM(81), SITE(117076), t184844, uint32_t(2)); }); }), z_78455}; invoke(t184841, NM(524), SITE(117077), t184842, uint32_t(2)); }); }), Value(1.0))); t184838->put(NM(302), Value(m3_78456)); t184838->put(NM(484), ({ const Value t184845[] = {K2_78452, z_78455}; call(G.near23_2780, undefined, t184845, uint32_t(2)); })); Value{t184838}; })}; call(f3_78451, undefined, t184836, uint32_t(3)); });
return undefined;
}
// postbus 89431
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78738 = c[0]; Value q2_78739 = c[1]; Value T6_78740 = c[2]; 
(void)({ const Value t185372 = K2_78738; ({ const Value t185373[] = {made(SHAPE(1548), {TX(2193), get(q2_78739, NM(103), SITE(117411)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78738, NM(207), SITE(117412)), NM(577), SITE(117413)), Value(1.0), 1))}), get(q2_78739, NM(522), SITE(117414)), Value(function(w12810, "", 1, {K2_78738, q2_78739}, 2))}; invoke(t185372, NM(1604), SITE(117415), t185373, uint32_t(3)); }); });
if (truthy(({ const Value t185374[] = {K2_78738}; call(G.out4_2813, undefined, t185374, uint32_t(1)); }))) {
{ double e_78742 = 0.0;
for (; (e_78742 < 4.0); (e_78742 = (e_78742 + 1.0))) {
(void)({ const Value t185376[] = {K2_78738, q2_78739, Value((7.2 + (e_78742 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_78742) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78742) & i32(1.0))) ? TX(510) : TX(1393))}), Value(e_78742)}; call(G.one6_2816, undefined, t185376, uint32_t(5)); });
} }
}
return undefined;
}
// warm7 89533
Value w12820(const Call& c) { (void)c;     Value e_78800 = c[0]; 
return Value(less(get(e_78800, NM(559), SITE(117530)), Value(0.25), 0));
}
// function 89923
Value w12847(const Call& c) { (void)c;      
return Value(0.0);
}
// function 91581
Value w13009(const Call& c) { (void)c;   const Value k_79792 = c.fn->held_()[0];  Value q2_79797 = c[0]; 
return Value(equal(q2_79797, k_79792));
}
// sierra 91810
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79850 = c[0]; Value X_79851 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t188512[] = {sd_79850, Value(1428.0), Value((num(X_79851) / 3200.0))}; call(G.noise_269, undefined, t188512, uint32_t(3)); })))));
}
// stem 91879
Value w13047(const Call& c) { (void)c;     Value x02_79960 = c[0]; Value y02_79961 = c[1]; Value x12_79962 = c[2]; Value y12_79963 = c[3]; Value w0_79964 = c[4]; Value w1_79965 = c[5]; 
return listed({listed({Value((num(x02_79960) - num(w0_79964))), y02_79961}), listed({Value((num(x12_79962) - num(w1_79965))), y12_79963}), listed({add(x12_79962, w1_79965), y12_79963}), listed({add(x02_79960, w0_79964), y02_79961})});
}
// share 92193
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80004 = c.fn->held_()[0]; const Value sd_80013 = c.fn->held_()[1]; const Value n3_80005 = c.fn->held_()[2]; const Value z_80006 = c.fn->held_()[3];  Value X_80022 = c[0]; 
return Value(({ Value t188702 = ({ const Value t188698 = ({ const Value t188697[] = {K2_80004, TX(6766)}; call(G.share3_2917, undefined, t188697, uint32_t(2)); }); ({ const Value t188699[] = {X_80022}; call(t188698, undefined, t188699, uint32_t(1)); }); }); (num(t188702) * num(({ const Value t188700[] = {({ const Value t188701[] = {sd_80013, add(Value(1757.0), n3_80005), Value((num(X_80022) / (num(z_80006) * 0.5)))}; call(G.noise_269, undefined, t188701, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t188700, uint32_t(3)); }))); }));
}
// lightLine 92263
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80029 = c[0]; Value P15_80030 = c[1]; Value l_80031 = c[2]; Value q2_80032 = c[3]; Value t188710 = c[4]; if (t188710.undef()) t188710 = Value(1.6); Value w_80033 = t188710; 
if (equal(Value(kindOf(q2_80032)), TX(1963))) {
return ({ ({ const bool t188712 = less(get(get(K2_80029, NM(207), SITE(119406)), NM(65), SITE(119407)), Value(0.02), 0); t188712 ? Value(t188712) : ({ const Value t188711[] = {K2_80029, P15_80030, Value(function(w13069, "", 2, {l_80031, q2_80032, w_80033}, 2))}; call(G.alive_2632, undefined, t188711, uint32_t(3)); }); }); undefined; });
}
Value d_80034 = get(get(K2_80029, NM(207), SITE(119408)), NM(65), SITE(119409));
if (less(d_80034, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t188713 = P15_80030; ({ const Value t188714[] = {l_80031, ({ const Value t188715 = K2_80029; ({ const Value t188716[] = {q2_80032, Value((0.24 * num(d_80034)))}; invoke(t188715, NM(479), SITE(119410), t188716, uint32_t(2)); }); }), Value((num(w_80033) * 3.0))}; invoke(t188713, NM(210), SITE(119411), t188714, uint32_t(3)); }); });
(void)({ const Value t188717 = P15_80030; ({ const Value t188718[] = {l_80031, ({ const Value t188719 = K2_80029; ({ const Value t188720[] = {({ const Value t188721 = K2_80029; ({ const Value t188722[] = {q2_80032, G.WHITE3_1030, Value(0.3)}; invoke(t188721, NM(480), SITE(119412), t188722, uint32_t(3)); }); }), Value((0.92 * num(d_80034)))}; invoke(t188719, NM(479), SITE(119413), t188720, uint32_t(2)); }); }), w_80033}; invoke(t188717, NM(210), SITE(119414), t188718, uint32_t(3)); }); });
return undefined;
}
// logcabins 94556
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80814 = c[0]; Value i_80815 = c[1]; Value T6_80816 = c[2]; 
Value P15_80817 = ({ const Value t190508[] = {K2_80814, T6_80816, made(SHAPE(273), {Value((less(({ const Value t190509 = T6_80816; ({ const Value t190510[] = {Value(1.0)}; invoke(t190509, NM(61), SITE(120513), t190510, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190508, uint32_t(3)); }); Value log_80818 = ({ Value t190511 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t190511, double(i32(num(get(i_80815, NM(516), SITE(120514)))) & i32(1.0))); });
for (Walk t190512(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t190512.next();) { const Value t190513 = listOf(t190512.now()); Value a2_80819 = element(t190513, 0.0); Value b_80820 = element(t190513, 1.0); Value w_80821 = element(t190513, 2.0);
{
(void)({ const Value t190514 = P15_80817; ({ const Value t190515[] = {a2_80819, b_80820, w_80821, Value(3.0), Value((num(w_80821) * 0.42)), log_80818, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t190514, NM(494), SITE(120515), t190515, uint32_t(8)); }); });
if (less(get(P15_80817, NM(302), SITE(120516)), Value(1.8), 1)) {
(void)({ const Value t190516 = P15_80817; ({ const Value t190517[] = {({ const Value t190518 = global(NM(122), SITE(120517)); ({ const Value t190519[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13235, "", 2, {a2_80819, b_80820, w_80821}, 2))}; invoke(t190518, NM(123), SITE(120518), t190519, uint32_t(2)); }); }), ({ const Value t190520 = log_80818; ({ const Value t190521[] = {Value(function(w13236, "", 1, {}, 2))}; invoke(t190520, NM(16), SITE(120519), t190521, uint32_t(1)); }); }), Value(0.8)}; invoke(t190516, NM(210), SITE(120520), t190517, uint32_t(3)); }); });
}
(void)({ const Value t190522 = P15_80817; ({ const Value t190523[] = {add(a2_80819, Value(1.2)), add(b_80820, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80821) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80815, NM(516), SITE(120521)), a2_80819), made(SHAPE(67), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t190522, NM(495), SITE(120522), t190523, uint32_t(10)); }); });
(void)({ const Value t190524 = P15_80817; ({ const Value t190525[] = {Value((num(add(a2_80819, Value((num(w_80821) / 2.0)))) - 0.6)), b_80820, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t190524, NM(488), SITE(120523), t190525, uint32_t(5)); }); });
(void)({ const Value t190526 = P15_80817; ({ const Value t190527[] = {add(a2_80819, Value((num(w_80821) * 0.74))), ({ Value t190528 = add(b_80820, Value(3.0)); add(t190528, Value((num(w_80821) * 0.14))); }), Value(1.1), Value((num(w_80821) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t190526, NM(488), SITE(120524), t190527, uint32_t(5)); }); });
if (less(get(get(K2_80814, NM(504), SITE(120525)), NM(608), SITE(120526)), Value(10.0), 0)) {
(void)({ const Value t190529 = P15_80817; ({ const Value t190530[] = {add(add(a2_80819, Value((num(w_80821) * 0.74))), Value(0.5)), ({ Value t190531 = add(b_80820, Value(3.4)); add(t190531, Value((num(w_80821) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t190529, NM(499), SITE(120527), t190530, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190532 = P15_80817; ({ const Value t190533[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t190532, NM(488), SITE(120528), t190533, uint32_t(5)); }); });
for (Walk t190534(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t190534.next();) { const Value t190535 = listOf(t190534.now()); Value a2_80825 = element(t190535, 0.0); Value h4_80826 = element(t190535, 1.0);
(void)({ const Value t190536 = P15_80817; ({ const Value t190537[] = {a2_80825, Value(0.0), h4_80826, TX(499), Value(double(i32(num(a2_80825)) & i32(7.0)))}; invoke(t190536, NM(500), SITE(120529), t190537, uint32_t(5)); }); });
}
(void)({ const Value t190538[] = {K2_80814, i_80815, Value((num(get(i_80815, NM(522), SITE(120530))) - 1.0)), listed({listed({Value((-9.0)), TX(1738), ({ Value t190539 = G.PAINT_3012; element(t190539, Jmod(num(get(i_80815, NM(516), SITE(120531))), 7.0)); })})})}; call(G.cars2_3009, undefined, t190538, uint32_t(4)); });
(void)({ const Value t190540[] = {K2_80814, i_80815, Value((num(get(i_80815, NM(522), SITE(120532))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(124), {TX(1080), Value(1.0)})})})}; call(G.people3_3008, undefined, t190540, uint32_t(4)); });
return undefined;
}
// pumpkids 98683
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83232 = c[0]; Value q2_83233 = c[1]; Value T6_83234 = c[2]; 
Value P15_83235 = ({ const Value t196138[] = {K2_83232, q2_83233, T6_83234}; call(G.straight3_3121, undefined, t196138, uint32_t(3)); }); Value iron_83236 = ({ const Value t196139 = T6_83234; ({ const Value t196140[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t196139, NM(204), SITE(123840), t196140, uint32_t(1)); }); }); double a2_83237 = (std::sin((num(get(K2_83232, NM(507), SITE(123841))) * 3.0)) * 0.3);
(void)({ const Value t196141 = P15_83235; ({ const Value t196142[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t196143 = T6_83234; ({ const Value t196144[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t196143, NM(204), SITE(123842), t196144, uint32_t(1)); }); })}; invoke(t196141, NM(488), SITE(123843), t196142, uint32_t(5)); }); });
(void)({ const Value t196145 = P15_83235; ({ const Value t196146[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_83236}; invoke(t196145, NM(488), SITE(123844), t196146, uint32_t(5)); }); });
(void)({ const Value t196147 = P15_83235; ({ const Value t196148[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_83237))})})}), iron_83236, Value(Jmax(1.8, (0.08 * num(get(P15_83235, NM(302), SITE(123845))))))}; invoke(t196147, NM(210), SITE(123846), t196148, uint32_t(3)); }); });
if (less(get(get(K2_83232, NM(207), SITE(123847)), NM(502), SITE(123848)), Value(0.2), 1)) {
(void)({ const Value t196149 = P15_83235; ({ const Value t196150[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t196151 = K2_83232; ({ const Value t196152[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t196151, NM(479), SITE(123849), t196152, uint32_t(2)); }); }), Value(1.4)}; invoke(t196149, NM(210), SITE(123850), t196150, uint32_t(3)); }); });
}
(void)({ const Value t196153[] = {P15_83235, ({ const Value t196154 = T6_83234; ({ const Value t196155[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196154, NM(204), SITE(123851), t196155, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3127, undefined, t196153, uint32_t(3)); });
(void)({ const Value t196156 = P15_83235; ({ const Value t196157[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t196158 = T6_83234; ({ const Value t196159[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196158, NM(204), SITE(123852), t196159, uint32_t(1)); }); })}; invoke(t196156, NM(487), SITE(123853), t196157, uint32_t(2)); }); });
(void)({ const Value t196160 = K2_83232; ({ const Value t196161[] = {Value((num(get(q2_83233, NM(103), SITE(123854))) - 1.25)), get(q2_83233, NM(522), SITE(123855)), ({ Obj* t196162 = object(4); copyInto(t196162, ({ const Value t196163 = K2_83232; ({ const Value t196164[] = {get(q2_83233, NM(532), SITE(123856))}; invoke(t196163, NM(578), SITE(123857), t196164, uint32_t(1)); }); })); t196162->put(NM(152), Value(0.74)); t196162->put(NM(361), TX(1080)); t196162->put(NM(370), Value(1.0)); Value{t196162}; })}; invoke(t196160, NM(579), SITE(123858), t196161, uint32_t(3)); }); });
{ double j_83238 = 0.0;
for (; ({ double t196167 = j_83238; less(Value(t196167), ({ const Value t196166[] = {T6_83234, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t196166, uint32_t(4)); }), 0); }); (j_83238 = (j_83238 + 1.0))) {
(void)({ const Value t196168 = K2_83232; ({ const Value t196169[] = {({ Value t196170 = add(get(q2_83233, NM(103), SITE(123859)), Value(1.5)); add(t196170, Value((j_83238 * 0.8))); }), ({ Value t196171 = get(q2_83233, NM(522), SITE(123860)); add(t196171, Value((0.2 * j_83238))); }), ({ Obj* t196172 = object(4); copyInto(t196172, ({ const Value t196173 = K2_83232; ({ const Value t196174[] = {add(({ Value t196175 = get(q2_83233, NM(532), SITE(123861)); add(t196175, Value(j_83238)); }), Value(1.0))}; invoke(t196173, NM(578), SITE(123862), t196174, uint32_t(1)); }); })); t196172->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t196176 = T6_83234; ({ const Value t196177[] = {Value((9.0 + j_83238))}; invoke(t196176, NM(61), SITE(123863), t196177, uint32_t(1)); }); })))))); t196172->put(NM(361), ((j_83238 == 1.0) ? TX(1417) : TX(509))); t196172->put(NM(370), Value((-1.0))); Value{t196172}; })}; invoke(t196168, NM(579), SITE(123864), t196169, uint32_t(3)); }); });
} }
return undefined;
}
// bank4 100188
Value w13819(const Call& c) { (void)c;     Value K2_83983 = c[0]; Value i_83984 = c[1]; Value T6_83985 = c[2]; Value w_83986 = c[3]; 
const Value t198565 = K2_83983; needObject(t198565); Value c2_83987 = get(t198565, NM(186), SITE(125469)); Value m3_83988 = get(T6_83985, NM(302), SITE(125470)); double n3_83989 = 8.0; Value low9_83991 = ({ const Value t198566 = global(NM(122), SITE(125471)); ({ const Value t198567[] = {made(SHAPE(6), {Value((n3_83989 + 1.0))}), Value(function(w13821, "", 2, {K2_83983, i_83984, T6_83985, w_83986, Value(n3_83989)}, 2))}; invoke(t198566, NM(123), SITE(125472), t198567, uint32_t(2)); }); });
if (({ Value t198570 = ({ const Value t198568 = global(NM(14), SITE(125473)); ({ Arr* t198569 = array(1); spread(t198569, low9_83991); const Value t198569r = invoke(t198568, NM(130), SITE(125474), t198569->a, uint32_t(t198569->n)); keep(t198569); t198569r; }); }); less(t198570, Value((0.35 * num(m3_83988))), 0); })) {
return undefined;
}
double l_83992 = (Jmax(0.0, num(element(low9_83991, 0.0))) / num(m3_83988)); double r4_83993 = (Jmax(0.0, num(element(low9_83991, n3_83989))) / num(m3_83988));
(void)({ const Value t198571 = c2_83987; invoke(t198571, NM(119), SITE(125475), nullptr, uint32_t(0)); });
(void)({ const Value t198572 = c2_83987; ({ const Value t198573[] = {Value(({ Value t198574 = get(T6_83985, NM(481), SITE(125476)); (num(t198574) - (num(w_83986) * num(m3_83988))); })), get(T6_83985, NM(8), SITE(125477))}; invoke(t198572, NM(326), SITE(125478), t198573, uint32_t(2)); }); });
(void)({ const Value t198575 = c2_83987; ({ const Value t198576[] = {({ Value t198577 = get(T6_83985, NM(481), SITE(125479)); add(t198577, Value((num(w_83986) * num(m3_83988)))); }), get(T6_83985, NM(8), SITE(125480))}; invoke(t198575, NM(276), SITE(125481), t198576, uint32_t(2)); }); });
(void)({ const Value t198578 = c2_83987; ({ const Value t198579[] = {({ Value t198580 = get(T6_83985, NM(481), SITE(125482)); add(t198580, Value((num(add(w_83986, Value((1.4 * (r4_83993 + 8.0))))) * num(m3_83988)))); }), ({ Value t198581 = get(T6_83985, NM(8), SITE(125483)); add(t198581, Value(((r4_83993 + 8.0) * num(m3_83988)))); })}; invoke(t198578, NM(276), SITE(125484), t198579, uint32_t(2)); }); });
{ double e_83997 = n3_83989;
for (; (e_83997 >= 0.0); (e_83997 = (e_83997 - 1.0))) {
(void)({ const Value t198583 = c2_83987; ({ const Value t198584[] = {({ Value t198586 = get(T6_83985, NM(481), SITE(125485)); add(t198586, Value((({ double t198585 = f13820(Value(e_83997), i_83984, w_83986, n3_83989); (t198585 - num(get(i_83984, NM(103), SITE(125486)))); }) * num(m3_83988)))); }), ({ Value t198588 = ({ Value t198587 = get(T6_83985, NM(8), SITE(125487)); add(t198587, Value(Jmax(0.0, num(element(low9_83991, e_83997))))); }); add(t198588, Value((8.0 * num(m3_83988)))); })}; invoke(t198583, NM(276), SITE(125488), t198584, uint32_t(2)); }); });
} }
(void)({ const Value t198589 = c2_83987; ({ const Value t198590[] = {Value(({ Value t198591 = get(T6_83985, NM(481), SITE(125489)); (num(t198591) - (num(add(w_83986, Value((1.4 * (l_83992 + 8.0))))) * num(m3_83988))); })), ({ Value t198592 = get(T6_83985, NM(8), SITE(125490)); add(t198592, Value(((l_83992 + 8.0) * num(m3_83988)))); })}; invoke(t198589, NM(276), SITE(125491), t198590, uint32_t(2)); }); });
(void)({ const Value t198593 = c2_83987; invoke(t198593, NM(277), SITE(125492), nullptr, uint32_t(0)); });
(void)({ const Value t198594 = get(T6_83985, NM(1413), SITE(125493)); set(c2_83987, NM(27), t198594, SITE(125494)); t198594; });
(void)({ const Value t198595 = c2_83987; invoke(t198595, NM(204), SITE(125495), nullptr, uint32_t(0)); });
(void)({ const Value t198598 = ({ const Value t198596 = K2_83983; ({ const Value t198597[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t198596, NM(479), SITE(125496), t198597, uint32_t(2)); }); }); set(c2_83987, NM(27), t198598, SITE(125497)); t198598; });
(void)({ const Value t198599 = c2_83987; invoke(t198599, NM(204), SITE(125498), nullptr, uint32_t(0)); });
return undefined;
}
// up6 100212
Value f13827(Value X_84018, Value z_84019, Value go4_84020, Value c2_84008, Value K2_84002, Value i_84003) { 
(void)({ const Value t198653 = c2_84008; invoke(t198653, NM(35), SITE(125546), nullptr, uint32_t(0)); });
(void)({ const Value t198654 = c2_84008; ({ const Value t198655[] = {Value(0.0), Value(f13826(X_84018, z_84019, K2_84002, i_84003))}; invoke(t198654, NM(187), SITE(125547), t198655, uint32_t(2)); }); });
(void)call(go4_84020, undefined, nullptr, uint32_t(0));
(void)({ const Value t198656 = c2_84008; invoke(t198656, NM(40), SITE(125548), nullptr, uint32_t(0)); });
return undefined;
}
// cloth 100441
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84111 = c[0]; 
const Value t198871 = S44_84111; needObject(t198871); Value P15_84112 = get(t198871, NM(892), SITE(125658));
(void)({ const Value t198872 = P15_84112; ({ const Value t198873[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_84111, NM(53), SITE(125659)), get(S44_84111, NM(407), SITE(125660))}; invoke(t198872, NM(210), SITE(125661), t198873, uint32_t(3)); }); });
(void)({ const Value t198874 = S44_84111; ({ const Value t198875[] = {Value(function(w13864, "", 0, {S44_84111}, 2))}; invoke(t198874, NM(233), SITE(125662), t198875, uint32_t(1)); }); });
(void)({ const Value t198876[] = {S44_84111, Value(2.6)}; call(G.seller_3176, undefined, t198876, uint32_t(2)); });
(void)({ const Value t198877[] = {S44_84111, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3177, undefined, t198877, uint32_t(2)); });
(void)({ const Value t198878 = S44_84111; ({ const Value t198879[] = {Value(0.0), Value(2.3)}; invoke(t198878, NM(1672), SITE(125663), t198879, uint32_t(2)); }); });
return undefined;
}
// elephant 103042
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85496 = c[0]; Value q2_85497 = c[1]; Value T6_85498 = c[2]; 
double dir_85499 = (less(({ const Value t202584 = T6_85498; ({ const Value t202585[] = {Value(1.0)}; invoke(t202584, NM(61), SITE(127933), t202585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85500 = (Jmod(({ double t202588 = (num(get(K2_85496, NM(507), SITE(127934))) * 0.9); (t202588 + (num(({ const Value t202586 = T6_85498; ({ const Value t202587[] = {Value(2.0)}; invoke(t202586, NM(61), SITE(127935), t202587, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85501 = add(get(q2_85497, NM(103), SITE(127936)), Value((dir_85499 * u_85500))); const Value t202590 = listOf(({ const Value t202589[] = {K2_85496, X_85501, get(q2_85497, NM(522), SITE(127937))}; call(G.foot4_3249, undefined, t202589, uint32_t(3)); })); Value x_85502 = element(t202590, 0.0); Value y_85503 = element(t202590, 1.0); Value m3_85504 = element(t202590, 2.0); Value P15_85505 = ({ const Value t202591[] = {K2_85496, x_85502, y_85503, m3_85504, get(T6_85498, NM(190), SITE(127938)), Value(dir_85499)}; call(G.pen5_3198, undefined, t202591, uint32_t(6)); }); Value f3_85506 = get(T6_85498, NM(204), SITE(127939));
(void)({ const Value t202592 = K2_85496; ({ const Value t202593[] = {TX(1608), X_85501, get(q2_85497, NM(522), SITE(127940)), made(SHAPE(2086), {Value(dir_85499), Value((u_85500 * 1.1)), Value((0.1 * std::sin((num(get(K2_85496, NM(507), SITE(127941))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85496, NM(507), SITE(127942))) * 0.9)), TX(13153)})}; invoke(t202592, NM(1161), SITE(127943), t202593, uint32_t(4)); }); });
(void)({ const Value t202594 = P15_85505; ({ const Value t202595[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t202596[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85506, undefined, t202596, uint32_t(1)); })}; invoke(t202594, NM(488), SITE(127944), t202595, uint32_t(5)); }); });
{ double e_85507 = 0.0;
for (; (e_85507 < 5.0); (e_85507 = (e_85507 + 1.0))) {
(void)({ const Value t202598 = P15_85505; ({ const Value t202599[] = {listed({listed({Value(((-1.1) + (e_85507 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85507 * 0.26))), Value(3.5), Value(((-0.8) + (e_85507 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85507 * 0.26))), Value(3.1)})}), ({ const Value t202600[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85506, undefined, t202600, uint32_t(1)); })}; invoke(t202598, NM(722), SITE(127945), t202599, uint32_t(2)); }); });
} }
(void)({ const Value t202601 = P15_85505; ({ const Value t202602[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t202603[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85506, undefined, t202603, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85504))))}; invoke(t202601, NM(210), SITE(127946), t202602, uint32_t(3)); }); });
(void)({ const Value t202604 = P15_85505; ({ const Value t202605[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t202606[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85506, undefined, t202606, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85504))))}; invoke(t202604, NM(210), SITE(127947), t202605, uint32_t(3)); }); });
(void)({ const Value t202607 = P15_85505; ({ const Value t202608[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t202609[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85506, undefined, t202609, uint32_t(1)); })}; invoke(t202607, NM(487), SITE(127948), t202608, uint32_t(2)); }); });
(void)({ const Value t202610 = P15_85505; ({ const Value t202611[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t202612[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85506, undefined, t202612, uint32_t(1)); })}; invoke(t202610, NM(349), SITE(127949), t202611, uint32_t(4)); }); });
(void)({ const Value t202613[] = {K2_85496, ({ const Value t202614 = P15_85505; ({ const Value t202615[] = {Value(0.86)}; invoke(t202614, NM(481), SITE(127950), t202615, uint32_t(1)); }); }), y_85503, m3_85504, Value(3.44), Value(0.26)}; call(G.cone4_3247, undefined, t202613, uint32_t(6)); });
return undefined;
}
// fishdry 103178
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85607 = c[0]; Value q2_85608 = c[1]; Value T6_85609 = c[2]; 
Value P15_85610 = ({ const Value t202869[] = {K2_85607, get(T6_85609, NM(7), SITE(128165)), get(T6_85609, NM(8), SITE(128166)), get(T6_85609, NM(302), SITE(128167)), get(T6_85609, NM(190), SITE(128168))}; call(G.pen5_3198, undefined, t202869, uint32_t(5)); }); Value f3_85611 = get(T6_85609, NM(204), SITE(128169));
(void)({ const double t202870 = 0.9; set(get(K2_85607, NM(186), SITE(128170)), NM(290), Value(t202870), SITE(128171)); t202870; });
{ double j_85612 = 0.0;
for (; (j_85612 < 3.0); (j_85612 = (j_85612 + 1.0))) {
{
double a2_85613 = ((-4.0) + (j_85612 * 2.8)); Value l_85614 = Value(array());
(void)({ const Value t202872 = P15_85610; ({ const Value t202873[] = {listed({listed({Value(a2_85613), Value(0.7)}), listed({Value((a2_85613 + 0.3)), Value(1.05)}), listed({Value((a2_85613 + 2.5)), Value(1.05)}), listed({Value((a2_85613 + 2.3)), Value(0.7)})}), ({ const Value t202874[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85611, undefined, t202874, uint32_t(1)); })}; invoke(t202872, NM(487), SITE(128172), t202873, uint32_t(2)); }); });
(void)({ const Value t202875 = P15_85610; ({ const Value t202876[] = {listed({listed({listed({Value((a2_85613 + 0.1)), Value(0.0)}), listed({Value((a2_85613 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85613 + 2.2)), Value(0.0)}), listed({Value((a2_85613 + 2.2)), Value(0.7)})})})}; invoke(t202875, NM(210), SITE(128173), t202876, uint32_t(1)); }); });
{ double e_85615 = 0.0;
for (; (e_85615 < 8.0); (e_85615 = (e_85615 + 1.0))) {
(void)({ const Value t202878 = l_85614; ({ const Value t202879[] = {listed({listed({Value(((a2_85613 + 0.3) + (e_85615 * 0.26))), Value(0.78)}), listed({Value(((a2_85613 + 0.42) + (e_85615 * 0.26))), Value(0.96)})})}; invoke(t202878, NM(2), SITE(128174), t202879, uint32_t(1)); }); });
} }
(void)({ const Value t202880 = P15_85610; ({ const Value t202881[] = {l_85614, ({ const Value t202882[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85611, undefined, t202882, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85609, NM(302), SITE(128175))))))}; invoke(t202880, NM(210), SITE(128176), t202881, uint32_t(3)); }); });
}
} }
(void)({ const Value t202883[] = {K2_85607, add(get(q2_85608, NM(103), SITE(128177)), Value(5.0)), get(q2_85608, NM(522), SITE(128178)), get(q2_85608, NM(532), SITE(128179)), made(SHAPE(124), {TX(1080), Value((-1.0))})}; call(G.farmer_3251, undefined, t202883, uint32_t(5)); });
return undefined;
}
// function 104784
Value w14183(const Call& c) { (void)c;     Value __86201 = c[0]; Value e_86202 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_86202) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_86202) * 2.92))), Value(2.6)})});
}
// function 104983
Value w14201(const Call& c) { (void)c;     const Value t205094 = listOf(c[0]); Value x_86349 = element(t205094, 0.0); Value b_86350 = element(t205094, 1.0); 
return listed({x_86349, Value(Jmax((-0.2), num(b_86350)))});
}
// shade8 105422
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86636 = c[0]; Value a2_86637 = c[1]; 
return ({ const Value t205862 = K2_86636; ({ const Value t205863[] = {G.BLACK14_3311, a2_86637}; invoke(t205862, NM(479), SITE(130007), t205863, uint32_t(2)); }); });
}
// claymosque 106311
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87056 = c[0]; Value i_87057 = c[1]; Value T6_87058 = c[2]; 
const Value t206985 = T6_87058; needObject(t206985); Value r4_87059 = get(t206985, NM(61), SITE(130585)); Value P15_87060 = ({ const Value t206986[] = {K2_87056, T6_87058, Value(1.0), Value(2.0)}; call(G.P02_3314, undefined, t206986, uint32_t(4)); }); Value q2_87061 = element(G.MUD_3331, 3.0); Value col_87062 = ({ const Value t206987 = T6_87058; ({ const Value t206988[] = {q2_87061}; invoke(t206987, NM(484), SITE(130586), t206988, uint32_t(1)); }); }); Value wood5_87063 = ({ const Value t206989 = T6_87058; ({ const Value t206990[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206989, NM(484), SITE(130587), t206990, uint32_t(1)); }); }); Value l_87064 = Value(array());
(void)({ const Value t206991 = P15_87060; ({ const Value t206992[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206993 = T6_87058; ({ const Value t206994[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206993, NM(484), SITE(130588), t206994, uint32_t(1)); }); })}; invoke(t206991, NM(487), SITE(130589), t206992, uint32_t(2)); }); });
double w_87065 = 22.0;
(void)({ const Value t206995 = P15_87060; ({ const Value t206996[] = {Value((-w_87065)), Value(2.2), Value((2.0 * w_87065)), Value(8.0), col_87062}; invoke(t206995, NM(488), SITE(130590), t206996, uint32_t(5)); }); });
{ double e_87066 = 0.0;
for (; (e_87066 < 14.0); (e_87066 = (e_87066 + 1.0))) {
{
double a2_87067 = (((-w_87065) + 0.6) + (e_87066 * 3.3));
(void)({ const Value t206998 = P15_87060; ({ const Value t206999[] = {listed({listed({Value((a2_87067 - 0.7)), Value(2.2)}), listed({Value((a2_87067 - 0.5)), Value(9.0)}), listed({Value((a2_87067 - 0.5)), Value(11.6), Value(a2_87067), Value(12.2)}), listed({Value((a2_87067 + 0.5)), Value(11.6), Value((a2_87067 + 0.5)), Value(9.0)}), listed({Value((a2_87067 + 0.7)), Value(2.2)})}), col_87062}; invoke(t206998, NM(722), SITE(130591), t206999, uint32_t(2)); }); });
}
} }
for (Walk t207000(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t207000.next();) { const Value t207001 = listOf(t207000.now()); Value a2_87068 = element(t207001, 0.0); Value h4_87069 = element(t207001, 1.0); Value u_87070 = element(t207001, 2.0);
{
(void)({ const Value t207002 = P15_87060; ({ const Value t207003[] = {listed({listed({Value((num(a2_87068) - num(u_87070))), Value(2.2)}), listed({Value((num(a2_87068) - (num(u_87070) * 0.8))), Value((num(h4_87069) - 3.0))}), listed({Value((num(a2_87068) - (num(u_87070) * 0.7))), Value((num(h4_87069) - 1.4)), Value((num(a2_87068) - 0.3)), h4_87069}), listed({add(a2_87068, Value(0.3)), h4_87069}), listed({add(a2_87068, Value((num(u_87070) * 0.7))), Value((num(h4_87069) - 1.4)), add(a2_87068, Value((num(u_87070) * 0.8))), Value((num(h4_87069) - 3.0))}), listed({add(a2_87068, u_87070), Value(2.2)})}), col_87062}; invoke(t207002, NM(722), SITE(130592), t207003, uint32_t(2)); }); });
(void)({ const Value t207004 = P15_87060; ({ const Value t207005[] = {listed({listed({listed({a2_87068, h4_87069}), listed({a2_87068, add(h4_87069, Value(1.0))})})}), wood5_87063, Value(1.2)}; invoke(t207004, NM(210), SITE(130593), t207005, uint32_t(3)); }); });
(void)({ const Value t207006 = P15_87060; ({ const Value t207007[] = {a2_87068, add(h4_87069, Value(1.2)), Value(0.28), ({ const Value t207008 = T6_87058; ({ const Value t207009[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t207008, NM(484), SITE(130594), t207009, uint32_t(1)); }); })}; invoke(t207006, NM(349), SITE(130595), t207007, uint32_t(4)); }); });
{ double y_87071 = 0.0;
for (; (y_87071 < 4.0); (y_87071 = (y_87071 + 1.0))) {
for (Walk t207011(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t207011.next();) { Value d_87072 = t207011.now();
(void)({ const Value t207012 = l_87064; ({ const Value t207013[] = {listed({listed({Value((num(add(a2_87068, Value((num(d_87072) * num(u_87070))))) - 0.1)), Value((5.0 + (y_87071 * 2.5)))}), listed({add(add(a2_87068, Value((num(d_87072) * num(u_87070)))), Value(0.75)), Value((5.1 + (y_87071 * 2.5)))})})}; invoke(t207012, NM(2), SITE(130596), t207013, uint32_t(1)); }); });
}
} }
(void)({ const Value t207014 = P15_87060; ({ const Value t207015[] = {Value((num(a2_87068) - 0.3)), Value((num(h4_87069) - 3.6)), Value(0.6), Value(0.9), ({ const Value t207016[] = {K2_87056, Value(0.5)}; call(G.shade8_3316, undefined, t207016, uint32_t(2)); })}; invoke(t207014, NM(488), SITE(130597), t207015, uint32_t(5)); }); });
(void)({ const Value t207017 = P15_87060; ({ const Value t207018[] = {Value((num(a2_87068) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_87063}; invoke(t207017, NM(488), SITE(130598), t207018, uint32_t(5)); }); });
}
}
{ double e_87073 = 0.0;
for (; (e_87073 < 11.0); (e_87073 = (e_87073 + 1.0))) {
if (!(Jmod(e_87073, 4.0) == 2.0)) {
(void)({ const Value t207020 = l_87064; ({ const Value t207021[] = {listed({listed({Value(((-19.0) + (e_87073 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_87073 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_87073 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_87073 * 3.7))), Value(9.1)})})}; invoke(t207020, NM(2), SITE(130599), t207021, uint32_t(2)); }); });
}
} }
(void)({ const Value t207022 = P15_87060; ({ const Value t207023[] = {l_87064, wood5_87063, Value(Jmax(1.0, (0.2 * num(get(T6_87058, NM(302), SITE(130600))))))}; invoke(t207022, NM(210), SITE(130601), t207023, uint32_t(3)); }); });
(void)({ const Value t207024[] = {K2_87056, P15_87060, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3318, undefined, t207024, uint32_t(4)); });
(void)({ const Value t207025[] = {K2_87056, ({ const Value t207026[] = {K2_87056, get(i_87057, NM(516), SITE(130602))}; call(G.day10_3104, undefined, t207026, uint32_t(2)); }), Value(function(w14300, "", 0, {K2_87056, i_87057}, 2))}; call(G.show_3106, undefined, t207025, uint32_t(3)); });
if (less(get(get(K2_87056, NM(207), SITE(130603)), NM(65), SITE(130604)), Value(0.01), 1)) {
(void)({ const Value t207027[] = {K2_87056, P15_87060, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3313, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207027, uint32_t(6)); });
}
(void)({ r4_87059; undefined; });
return undefined;
}
// desertwell 106357
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87089 = c[0]; Value i_87090 = c[1]; Value T6_87091 = c[2]; 
Value P15_87092 = ({ const Value t207088[] = {K2_87089, T6_87091, ({ const Value t207089[] = {T6_87091}; call(G.flip2_3317, undefined, t207089, uint32_t(1)); })}; call(G.P02_3314, undefined, t207088, uint32_t(3)); }); Value wood5_87093 = ({ const Value t207090 = T6_87091; ({ const Value t207091[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t207090, NM(484), SITE(130632), t207091, uint32_t(1)); }); }); double u_87094 = (0.5 + (0.5 * std::sin((num(get(K2_87089, NM(507), SITE(130633))) * 0.22))));
(void)({ const Value t207092 = P15_87092; ({ const Value t207093[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t207094 = T6_87091; ({ const Value t207095[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t207094, NM(484), SITE(130634), t207095, uint32_t(1)); }); })}; invoke(t207092, NM(722), SITE(130635), t207093, uint32_t(2)); }); });
(void)({ const Value t207096 = P15_87092; ({ const Value t207097[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_87093, Value(Jmax(1.4, (0.2 * num(get(T6_87091, NM(302), SITE(130636))))))}; invoke(t207096, NM(210), SITE(130637), t207097, uint32_t(3)); }); });
(void)({ const Value t207098 = P15_87092; ({ const Value t207099[] = {Value(0.0), Value(3.0), Value(0.36), wood5_87093}; invoke(t207098, NM(349), SITE(130638), t207099, uint32_t(4)); }); });
(void)({ const Value t207100 = P15_87092; ({ const Value t207101[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_87094))), Value(0.9)})})}), get(T6_87091, NM(49), SITE(130639)), Value(0.9)}; invoke(t207100, NM(210), SITE(130640), t207101, uint32_t(3)); }); });
(void)({ const Value t207102 = K2_87089; ({ const Value t207103[] = {TX(13054), ({ Value t207104 = get(i_87090, NM(103), SITE(130641)); add(t207104, Value((num(get(P15_87092, NM(370), SITE(130642))) * (8.0 + (8.0 * u_87094))))); }), get(i_87090, NM(522), SITE(130643)), made(SHAPE(482), {((std::cos((num(get(K2_87089, NM(507), SITE(130646))) * 0.22)) > 0.0) ? get(P15_87092, NM(370), SITE(130644)) : Value((-num(get(P15_87092, NM(370), SITE(130645)))))), Value(((num(get(K2_87089, NM(507), SITE(130647))) * 0.22) * 4.0)), TX(13193), get(K2_87089, NM(507), SITE(130648))})}; invoke(t207102, NM(1161), SITE(130649), t207103, uint32_t(4)); }); });
(void)({ Value t207106 = ({ Value t207105 = get(i_87090, NM(103), SITE(130650)); add(t207105, Value((num(get(P15_87092, NM(370), SITE(130651))) * (6.6 + (8.0 * u_87094))))); }); double t207107 = (num(get(i_87090, NM(522), SITE(130652))) - 0.4); Value t207108 = get(i_87090, NM(516), SITE(130653)); Value t207109 = get(P15_87092, NM(370), SITE(130654)); f3276(K2_87089, t207106, Value(t207107), t207108, t207109, Value((num(get(K2_87089, NM(507), SITE(130655))) * 2.0))); });
(void)({ double t207111 = ({ Value t207110 = get(i_87090, NM(103), SITE(130656)); (num(t207110) - (num(get(P15_87092, NM(370), SITE(130657))) * 2.8)); }); double t207112 = (num(get(i_87090, NM(522), SITE(130658))) - 0.4); Value t207113 = add(get(i_87090, NM(516), SITE(130659)), Value(1.0)); f3276(K2_87089, Value(t207111), Value(t207112), t207113, get(P15_87092, NM(370), SITE(130660)), undefined); });
(void)({ const Value t207114 = P15_87092; ({ const Value t207115[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t207116 = T6_87091; ({ const Value t207117[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t207116, NM(484), SITE(130661), t207117, uint32_t(1)); }); })}; invoke(t207114, NM(488), SITE(130662), t207115, uint32_t(5)); }); });
{ double e_87095 = 0.0;
for (; (e_87095 < 4.0); (e_87095 = (e_87095 + 1.0))) {
(void)({ const Value t207119 = K2_87089; ({ const Value t207120[] = {TX(2169), Value(({ Value t207122 = get(i_87090, NM(103), SITE(130663)); (num(t207122) - ({ Value t207121 = get(P15_87092, NM(370), SITE(130664)); (num(t207121) * (8.0 + (e_87095 * 4.4))); })); })), add(get(i_87090, NM(522), SITE(130665)), Value(0.5)), made(SHAPE(2102), {(truthy(Jmod(e_87095, 3.0)) ? get(P15_87092, NM(370), SITE(130666)) : Value((-num(get(P15_87092, NM(370), SITE(130667)))))), Value(((e_87095 == 1.0) ? 1.0 : 0.1)), ({ Value t207123 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207123, e_87095); }), ({ Value t207124 = get(K2_87089, NM(507), SITE(130668)); add(t207124, Value(e_87095)); }), Value((0.92 + (0.1 * e_87095)))})}; invoke(t207119, NM(1161), SITE(130669), t207120, uint32_t(4)); }); });
} }
(void)({ Value t207126 = ({ Value t207125 = get(i_87090, NM(103), SITE(130670)); add(t207125, Value((num(get(P15_87092, NM(370), SITE(130671))) * 21.0))); }); Value t207127 = add(get(i_87090, NM(522), SITE(130672)), Value(1.0)); f3001(K2_87089, TX(2230), t207126, t207127, Value(5.0), Value(3.0), get(T6_87091, NM(484), SITE(130673)), undefined, undefined); });
return undefined;
}
// strawhat 106604
Value w14327(const Call& c) { (void)c;     Value K2_87250 = c[0]; Value P15_87251 = c[1]; Value x_87252 = c[2]; Value y_87253 = c[3]; 

(void)({ const Value t207684 = P15_87251; ({ const Value t207685[] = {listed({listed({Value((num(x_87252) - 0.3)), y_87253}), listed({Value((num(x_87252) - 0.06)), add(y_87253, Value(0.26))}), listed({x_87252, add(y_87253, Value(0.4))}), listed({add(x_87252, Value(0.06)), add(y_87253, Value(0.26))}), listed({add(x_87252, Value(0.3)), y_87253})}), f14328(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_87250)}; invoke(t207684, NM(487), SITE(131015), t207685, uint32_t(2)); }); });
(void)({ const Value t207686 = P15_87251; ({ const Value t207687[] = {x_87252, add(y_87253, Value(0.42)), Value(0.05), f14328(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_87250), Value(false)}; invoke(t207686, NM(349), SITE(131016), t207687, uint32_t(5)); }); });
return undefined;
}
// dry 107131
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value d_87588 = c[0]; 
return Value(((0.16 * num(({ const Value t208338[] = {d_87588}; call(G.green3_3348, undefined, t208338, uint32_t(1)); }))) - 0.42));
}
// function 108238
Value w14437(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87659 = c.fn->held_()[0]; const Value r4_87662 = c.fn->held_()[1];   
{ double e_87663 = 0.0;
for (; (e_87663 < 4.0); (e_87663 = (e_87663 + 1.0))) {
(void)({ double t208478 = ((-1.3) + (e_87663 * 0.86)); double t208479 = (0.36 + (0.14 * num(({ const Value t208475[] = {Value((20.0 + e_87663))}; call(r4_87662, undefined, t208475, uint32_t(1)); })))); Value t208480 = ({ Value t208477 = G.FRUITS_3379; element(t208477, Jmod(double(i32(num(({ double t208476 = (e_87663 * 3.0); add(Value(t208476), get(S44_87659, NM(532), SITE(131487))); }))) & i32(63.0)), 7.0)); }); f3066(S44_87659, t208478, 0.51, 0.8, t208479, t208480, 4.0, (e_87663 * 7.0)); });
} }
{ double e_87664 = 0.0;
for (; (e_87664 < 3.0); (e_87664 = (e_87664 + 1.0))) {
{
(void)f3068(S44_87659, ((-1.3) + (e_87664 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t208484 = ((-1.3) + (e_87664 * 0.86)); Value t208485 = ({ Value t208483 = G.FRUITS_3379; element(t208483, Jmod(double(i32(num(({ double t208482 = ((e_87664 * 2.0) + 1.0); add(Value(t208482), get(S44_87659, NM(532), SITE(131488))); }))) & i32(63.0)), 7.0)); }); f3066(S44_87659, t208484, 0.22, 0.58, 0.2, t208485, 4.0, ((e_87664 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 108502
Value w14477(const Call& c) { (void)c;   const Value f3_87780 = c.fn->held_()[0];  Value S44_87781 = c[0]; 
(void)({ const bool t208833 = true; set(S44_87781, NM(3340), Value(t208833), SITE(131712)); t208833; });
(void)({ const Value t208834[] = {S44_87781}; call(f3_87780, undefined, t208834, uint32_t(1)); });
return undefined;
}
// deep2 108693
Value w14509(const Call& c) { (void)c;     Value d_87932 = c[0]; Value z_87933 = c[1]; 
return Value(((-num(d_87932)) - (Jmin(num(z_87933), 6000.0) * 0.07)));
}
// ground 108931
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value d_87980 = c[0]; 
return ({ const Value t209235[] = {d_87980, Value(26.0), Value(1.0)}; call(G.rice_3204, undefined, t209235, uint32_t(3)); });
}
// spiraltower 110599
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88554 = c[0]; Value i_88555 = c[1]; Value T6_88556 = c[2]; 
Value P15_88557 = ({ const Value t210805[] = {K2_88554, i_88555, T6_88556}; call(G.begin_3445, undefined, t210805, uint32_t(3)); }); Value q2_88558 = ({ const Value t210806 = T6_88556; ({ const Value t210807[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210806, NM(484), SITE(132792), t210807, uint32_t(1)); }); });
(void)({ const Value t210808 = P15_88557; ({ const Value t210809[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88558, Value(Jmax(1.6, (0.9 * num(get(P15_88557, NM(302), SITE(132793))))))}; invoke(t210808, NM(210), SITE(132794), t210809, uint32_t(3)); }); });
(void)({ const Value t210810 = P15_88557; ({ const Value t210811[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88558, Value(Jmax(1.1, (0.7 * num(get(P15_88557, NM(302), SITE(132795))))))}; invoke(t210810, NM(210), SITE(132796), t210811, uint32_t(3)); }); });
(void)({ const Value t210812 = P15_88557; ({ const Value t210813[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88558}; invoke(t210812, NM(488), SITE(132797), t210813, uint32_t(5)); }); });
(void)({ const Value t210814 = P15_88557; ({ const Value t210815[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88558}; invoke(t210814, NM(488), SITE(132798), t210815, uint32_t(5)); }); });
(void)({ const Value t210816 = P15_88557; ({ const Value t210817[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88558}; invoke(t210816, NM(488), SITE(132799), t210817, uint32_t(5)); }); });
(void)({ const Value t210818 = P15_88557; ({ const Value t210819[] = {({ const Value t210820 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210821[] = {Value(function(w14638, "", 1, {}, 2))}; invoke(t210820, NM(16), SITE(132800), t210821, uint32_t(1)); }); })}; invoke(t210818, NM(210), SITE(132801), t210819, uint32_t(1)); }); });
return undefined;
}
// springs 112037
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value X_89441 = c[0]; Value z_89442 = c[1]; Value base11_89443 = c[2]; Value k_89444 = c[3]; Value sd_89445 = c[4]; 
double up6_89446 = Jmax(0.0, (num(base11_89443) - 5.5)); Value n3_89447 = ({ const Value t213378[] = {sd_89445, k_89444, X_89441, z_89442}; call(G.roll4_3519, undefined, t213378, uint32_t(4)); });
if (less(z_89442, Value(58.0), 0)) {
return Value(((G.RUN2_3534 + up6_89446) + 0.45));
}
if (less(z_89442, Value(82.0), 0)) {
return Value(((G.RUN2_3534 + up6_89446) - 1.6));
}
return Value(({ double t213382 = ({ double t213381 = ({ double t213380 = ((G.RUN2_3534 + up6_89446) + 1.1); (t213380 + ({ double t213379 = (Jmin((num(z_89442) - 82.0), 900.0) * 0.008); (t213379 * num(add(Value(1.0), n3_89447))); })); }); (t213381 + (1.2 * num(n3_89447))); }); (t213382 + (less(z_89442, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89447))) : 0.0)); }));
}
// function 112850
Value w14804(const Call& c) { (void)c;     Value __89671 = c[0]; Value e_89672 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89672) * 0.09))), Value((0.5 + (num(e_89672) * 0.5)))}), listed({Value((19.7 - (num(e_89672) * 0.09))), Value((0.5 + (num(e_89672) * 0.5)))})});
}
// D11 113259
double f14840(Value x_89964) { Globals& G = *now_; 
double a2_89965 = std::fabs(num(x_89964));
return ((a2_89965 < 183.0) ? 57.0 : ({ double t215078 = (57.0 * (1.0 - num(({ const Value t215076[] = {Value(a2_89965), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t215076, uint32_t(3)); })))); (t215078 + (6.0 * num(({ const Value t215077[] = {Value(a2_89965), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t215077, uint32_t(3)); })))); }));
}
// faded2 113735
Value w14889(const Call& c) { (void)c;     Value K2_90288 = c[0]; Value a2_90289 = c[1]; Value f3_90290 = c[2]; 
Value g_90291 = get(get(K2_90288, NM(186), SITE(135921)), NM(30), SITE(135922));
(void)({ Value t216171 = get(K2_90288, NM(186), SITE(135923)); ({ const double t216170 = (num(g_90291) * num(a2_90289)); set(t216171, NM(30), Value(t216170), SITE(135924)); t216170; }); });
(void)call(f3_90290, undefined, nullptr, uint32_t(0));
(void)({ const Value t216172 = g_90291; set(get(K2_90288, NM(186), SITE(135925)), NM(30), t216172, SITE(135926)); t216172; });
return undefined;
}
// windows 115864
Value w15082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90991 = c[0]; Value x12_90992 = c[1]; Value y02_90993 = c[2]; Value y12_90994 = c[3]; Value dx_90995 = c[4]; Value dy_90996 = c[5]; Value fw_90997 = c[6]; Value fh_90998 = c[7]; Value sd_90999 = c[8]; Value t217648 = c[9]; if (t217648.undef()) t217648 = Value(0.62); Value share9_91000 = t217648; Value t217649 = c[10]; if (t217649.undef()) t217649 = G.WARM21_3648; Value tint4_91001 = t217649; 
const Value t217650 = self; needObject(t217650); Value c2_91002 = get(t217650, NM(186), SITE(136873)); Value px3_91003 = get(t217650, NM(185), SITE(136874)); double nx_91004 = Jmax(1.0, std::floor(((num(x12_90992) - num(x02_90991)) / num(dx_90995)))); double ny_91005 = Jmax(1.0, std::floor(((num(y12_90994) - num(y02_90993)) / num(dy_90996)))); double gx_91006 = ((num(x12_90992) - num(x02_90991)) / nx_91004); double gy_91007 = ((num(y12_90994) - num(y02_90993)) / ny_91005); double w_91008 = ({ double t217651 = (gx_91006 * num(fw_90997)); Jmax(t217651, (0.9 * num(px3_91003))); }); double h4_91009 = ({ double t217652 = (gy_91007 * num(fh_90998)); Jmax(t217652, (0.8 * num(px3_91003))); }); Value sets2_91010 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_91009; undefined; });
{ double j_91011 = 0.0;
for (; (j_91011 < ny_91005); (j_91011 = (j_91011 + 1.0))) {
{
Value floor9_91012 = ({ const Value t217654[] = {sd_90999, Value(31.0), Value(j_91011)}; call(G.hash_268, undefined, t217654, uint32_t(3)); });
{ double i_91013 = 0.0;
for (; (i_91013 < nx_91004); (i_91013 = (i_91013 + 1.0))) {
{
Value r4_91014 = ({ const Value t217656[] = {sd_90999, Value(i_91013), Value(j_91011)}; call(G.hash_268, undefined, t217656, uint32_t(3)); }); bool lit8_91015 = less(r4_91014, Value((num(share9_91000) * (less(floor9_91012, Value(0.16), 0) ? 0.2 : (less(floor9_91012, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t217658 = element(sets2_91010, (lit8_91015 ? (less(({ const Value t217657[] = {sd_90999, Value((i_91013 + 90.0)), Value(j_91011)}; call(G.hash_268, undefined, t217657, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t217659[] = {Value(i_91013), Value(j_91011)}; invoke(t217658, NM(2), SITE(136875), t217659, uint32_t(2)); }); });
}
} }
}
} }
{ double k_91016 = 0.0;
for (; (k_91016 < 3.0); (k_91016 = (k_91016 + 1.0))) {
{
Value l_91017 = element(sets2_91010, k_91016);
if (!truthy(lengthOf(l_91017, SITE(136876)))) {
continue;
}
(void)({ const Value t217661 = c2_91002; invoke(t217661, NM(119), SITE(136877), nullptr, uint32_t(0)); });
{ double e_91018 = 0.0;
for (; ({ double t217663 = e_91018; less(Value(t217663), lengthOf(l_91017, SITE(136878)), 0); }); (void)(e_91018 = (e_91018 + 2.0))) {
(void)({ const Value t217664 = c2_91002; ({ const Value t217665[] = {Value((num(add(x02_90991, Value((num(add(element(l_91017, e_91018), Value(0.5))) * gx_91006)))) - (w_91008 / 2.0))), Value((num(add(y02_90993, Value((num(add(element(l_91017, (e_91018 + 1.0)), Value(0.5))) * gy_91007)))) - (h4_91009 / 2.0))), Value(w_91008), Value(h4_91009)}; invoke(t217664, NM(120), SITE(136879), t217665, uint32_t(4)); }); });
} }
(void)({ const Value t217669 = ((k_91016 == 2.0) ? ({ const Value t217666[] = {(truthy(get(self, NM(126), SITE(136880))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3646, undefined, t217666, uint32_t(2)); }) : ({ const Value t217667 = self; ({ const Value t217668[] = {(truthy(k_91016) ? G.COOL2_3649 : tint4_91001), Value((truthy(get(self, NM(126), SITE(136881))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t217667, NM(220), SITE(136882), t217668, uint32_t(3)); }); })); set(c2_91002, NM(27), t217669, SITE(136883)); t217669; });
(void)({ const Value t217670 = c2_91002; invoke(t217670, NM(204), SITE(136884), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pipes 116176
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91189 = c[0]; Value w_91190 = c[1]; Value h4_91191 = c[2]; Value sd_91192 = c[3]; 
{ double i_91193 = 0.0;
for (; (i_91193 < 5.0); (i_91193 = (i_91193 + 1.0))) {
{
double y_91194 = (num(h4_91191) * (0.15 + (0.16 * i_91193))); Value q2_91195 = ({ Value t217993 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217993, Jmod(num(add(sd_91192, Value(i_91193))), 3.0)); });
(void)({ const Value t217994 = B14_91189; ({ const Value t217995[] = {listed({listed({Value(((-num(w_91190)) / 2.0)), Value(y_91194)}), listed({Value((num(w_91190) / 2.0)), Value(y_91194)})}), q2_91195, Value((num(h4_91191) * 0.07))}; invoke(t217994, NM(49), SITE(137022), t217995, uint32_t(3)); }); });
(void)({ const Value t217996 = B14_91189; ({ const Value t217997[] = {listed({listed({Value(((-num(w_91190)) / 2.0)), Value((y_91194 + (num(h4_91191) * 0.02)))}), listed({Value((num(w_91190) / 2.0)), Value((y_91194 + (num(h4_91191) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_91191) * 0.012)), Value(0.6)}; invoke(t217996, NM(49), SITE(137023), t217997, uint32_t(4)); }); });
}
} }
{ double x_91196 = (((-num(w_91190)) / 2.0) + 3.0);
for (; ({ double t218000 = x_91196; (t218000 < (num(w_91190) / 2.0)); }); (void)(x_91196 = ({ double t217998 = x_91196; (t217998 + (num(w_91190) / 5.0)); }))) {
{
(void)({ const Value t218001 = B14_91189; ({ const Value t218002[] = {listed({listed({Value(x_91196), Value(0.0)}), listed({Value(x_91196), h4_91191})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t218001, NM(49), SITE(137024), t218002, uint32_t(3)); }); });
(void)({ const Value t218003 = B14_91189; ({ const Value t218004[] = {listed({listed({Value(x_91196), Value((num(h4_91191) * 0.9))}), listed({Value(({ double t218005 = x_91196; (t218005 + (num(w_91190) / 5.0)); })), Value((num(h4_91191) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t218003, NM(49), SITE(137025), t218004, uint32_t(3)); }); });
}
} }
(void)({ const Value t218006 = B14_91189; ({ const Value t218007[] = {Value(((-num(w_91190)) * 0.14)), Value((num(h4_91191) * 0.9)), Value((num(w_91190) * 0.3)), Value((num(h4_91191) * 0.16)), element(G.STONE3_3655, 3.0)}; invoke(t218006, NM(488), SITE(137026), t218007, uint32_t(5)); }); });
(void)({ const Value t218008 = B14_91189; ({ const Value t218009[] = {Value(((-num(w_91190)) * 0.12)), Value((num(h4_91191) * 0.93)), Value((num(w_91190) * 0.26)), Value((num(h4_91191) * 0.08)), ({ const Value t218010 = B14_91189; ({ const Value t218011[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t218010, NM(220), SITE(137027), t218011, uint32_t(3)); }); }), Value(0.0)}; invoke(t218008, NM(488), SITE(137028), t218009, uint32_t(6)); }); });
return undefined;
}
// lampDay 117095
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91689 = c[0]; 
return Value(({ Value t219178 = ({ const Value t219176[] = {h4_91689, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t219176, uint32_t(3)); }); (num(t219178) * (1.0 - num(({ const Value t219177[] = {h4_91689, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t219177, uint32_t(3)); })))); }));
}
// lampPost 117561
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91779 = c[0]; Value X_91780 = c[1]; Value z_91781 = c[2]; Value o_91782 = c[3]; 
const Value t219318 = K2_91779; needObject(t219318); Value c2_91783 = get(t219318, NM(186), SITE(137748)); Value f3_91784 = get(t219318, NM(116), SITE(137749)); Value dz_91785 = get(t219318, NM(517), SITE(137750)); Value L5_91786 = get(t219318, NM(207), SITE(137751)); double m3_91787 = (num(f3_91784) / num(add(z_91781, dz_91785))); Value x_91788 = ({ const Value t219319 = K2_91779; ({ const Value t219320[] = {X_91780, z_91781}; invoke(t219319, NM(523), SITE(137752), t219320, uint32_t(2)); }); }); Value y_91789 = ({ const Value t219321 = K2_91779; ({ const Value t219322[] = {({ const Value t219323 = get(K2_91779, NM(515), SITE(137753)); ({ const Value t219324[] = {X_91780}; invoke(t219323, NM(42), SITE(137754), t219324, uint32_t(1)); }); }), z_91781}; invoke(t219321, NM(524), SITE(137755), t219322, uint32_t(2)); }); }); Value n3_91790 = ({ const Value t219325[] = {Value((num(get(L5_91786, NM(65), SITE(137756))) * 1.1))}; call(G.clamp4_264, undefined, t219325, uint32_t(1)); }); Value st6_91791 = ({ const Value t219326 = K2_91779; ({ const Value t219327[] = {({ const Value t219328 = K2_91779; ({ const Value t219329[] = {({ const Value t219330 = L5_91786; ({ const Value t219331[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t219330, NM(193), SITE(137757), t219331, uint32_t(1)); }); }), get(L5_91786, NM(104), SITE(137758)), Value(0.2)}; invoke(t219328, NM(480), SITE(137759), t219329, uint32_t(3)); }); })}; invoke(t219326, NM(479), SITE(137760), t219327, uint32_t(1)); }); });
if ((less(x_91788, Value((num(get(get(K2_91779, NM(488), SITE(137761)), NM(7), SITE(137762))) - 90.0)), 0) || less(x_91788, add(get(K2_91779, NM(526), SITE(137763)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t219332 = st6_91791; set(c2_91783, NM(289), t219332, SITE(137764)); t219332; });
(void)({ const double t219333 = Jmax(1.2, (0.14 * m3_91787)); set(c2_91783, NM(290), Value(t219333), SITE(137765)); t219333; });
(void)({ const Value t219334 = c2_91783; invoke(t219334, NM(119), SITE(137766), nullptr, uint32_t(0)); });
(void)({ const Value t219335 = c2_91783; ({ const Value t219336[] = {x_91788, y_91789}; invoke(t219335, NM(326), SITE(137767), t219336, uint32_t(2)); }); });
(void)({ const Value t219337 = c2_91783; ({ const Value t219338[] = {x_91788, Value((num(y_91789) - (5.4 * m3_91787)))}; invoke(t219337, NM(276), SITE(137768), t219338, uint32_t(2)); }); });
(void)({ const Value t219339 = c2_91783; ({ const Value t219340[] = {x_91788, Value((num(y_91789) - (6.6 * m3_91787))), add(x_91788, Value((1.7 * m3_91787))), Value((num(y_91789) - (6.6 * m3_91787)))}; invoke(t219339, NM(327), SITE(137769), t219340, uint32_t(4)); }); });
(void)({ const Value t219341 = c2_91783; invoke(t219341, NM(291), SITE(137770), nullptr, uint32_t(0)); });
(void)({ const Value t219348 = ({ const Value t219342 = K2_91779; ({ const Value t219343[] = {({ const Value t219344 = K2_91779; ({ const Value t219345[] = {({ const Value t219346 = L5_91786; ({ const Value t219347[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t219346, NM(193), SITE(137771), t219347, uint32_t(1)); }); }), get(o_91782, NM(178), SITE(137772)), Value((0.3 + (0.7 * num(n3_91790))))}; invoke(t219344, NM(480), SITE(137773), t219345, uint32_t(3)); }); })}; invoke(t219342, NM(479), SITE(137774), t219343, uint32_t(1)); }); }); set(c2_91783, NM(27), t219348, SITE(137775)); t219348; });
(void)({ const Value t219349 = c2_91783; ({ const Value t219350[] = {add(x_91788, Value((0.5 * m3_91787))), Value((num(y_91789) - (6.7 * m3_91787))), Value((1.5 * m3_91787)), Value(Jmax(1.6, (0.18 * m3_91787)))}; invoke(t219349, NM(46), SITE(137776), t219350, uint32_t(4)); }); });
if (less(n3_91790, Value(0.02), 1)) {
{
(void)({ const Value t219351[] = {K2_91779, add(x_91788, Value((1.2 * m3_91787))), Value((num(y_91789) - (6.5 * m3_91787))), Value((4.2 * m3_91787)), get(o_91782, NM(178), SITE(137777)), Value((0.6 * num(n3_91790)))}; call(G.glow3_3199, undefined, t219351, uint32_t(6)); });
(void)({ const Value t219352 = c2_91783; invoke(t219352, NM(35), SITE(137778), nullptr, uint32_t(0)); });
(void)({ const Value t219353 = c2_91783; ({ const Value t219354[] = {Value(0.0), y_91789}; invoke(t219353, NM(187), SITE(137779), t219354, uint32_t(2)); }); });
(void)({ const Value t219355 = c2_91783; ({ const Value t219356[] = {Value(1.0), Value(0.2)}; invoke(t219355, NM(188), SITE(137780), t219356, uint32_t(2)); }); });
(void)({ const Value t219357 = c2_91783; ({ const Value t219358[] = {Value(0.0), Value((-num(y_91789)))}; invoke(t219357, NM(187), SITE(137781), t219358, uint32_t(2)); }); });
(void)({ const Value t219359[] = {K2_91779, add(x_91788, Value((1.2 * m3_91787))), y_91789, Value((8.0 * m3_91787)), get(o_91782, NM(178), SITE(137782)), Value((0.34 * num(n3_91790)))}; call(G.glow3_3199, undefined, t219359, uint32_t(6)); });
(void)({ const Value t219360 = c2_91783; invoke(t219360, NM(40), SITE(137783), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 120598
Value w15394(const Call& c) { (void)c;   const double y_92438 = num(c.fn->held_()[0]);  Value __92441 = c[0]; Value e_92442 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92442) * 2.0))), Value((y_92438 + (truthy(double(i32(num(e_92442)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92442) * 2.0))), Value((y_92438 + (truthy(double(i32(num(e_92442)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// roof 120665
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92485 = c[0]; Value i_92486 = c[1]; Value B14_92487 = c[2]; Value T6_92488 = c[3]; Value box11_92489 = c[4]; 
Value P15_92490 = ({ const Value t221256[] = {K2_92485, ({ const Value t221257 = B14_92487; ({ const Value t221258[] = {Value(0.0)}; invoke(t221257, NM(481), SITE(138858), t221258, uint32_t(1)); }); }), ({ const Value t221259 = B14_92487; ({ const Value t221260[] = {Value(0.0)}; invoke(t221259, NM(485), SITE(138859), t221260, uint32_t(1)); }); }), get(B14_92487, NM(302), SITE(138860)), get(T6_92488, NM(190), SITE(138861))}; call(G.pen5_3198, undefined, t221256, uint32_t(5)); }); Value mat5_92491 = Value(function(w15403, "mat5", 1, {K2_92485, T6_92488}, 2));
(void)({ const Value t221261 = Value(function(w15404, "", 1, {T6_92488}, 2)); set(mat5_92491, NM(1757), t221261, SITE(138862)); t221261; });
(void)({ const Value t221262 = G.ROOF4_3835; const Value t221263 = element(t221262, ({ const Value t221264[] = {i_92486}; call(G.kindOf7_3827, undefined, t221264, uint32_t(1)); })); ({ const Value t221265[] = {K2_92485, i_92486, B14_92487, T6_92488, P15_92490, mat5_92491, ({ const Value t221266[] = {Value(22.0)}; call(box11_92489, undefined, t221266, uint32_t(1)); })}; call(t221263, t221262, t221265, uint32_t(7)); }); });
return undefined;
}
// pieces 121059
Value w15426(const Call& c) { (void)c;     Value K2_92578 = c[0]; 
return ({ Arr* t221391 = array(2); spread(t221391, f3671(K2_92578)); spread(t221391, f3615(K2_92578)); Value{t221391}; });
}
// flat9 121862
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value X_92996 = c[0]; Value z_92997 = c[1]; Value base11_92998 = c[2]; Value k_92999 = c[3]; Value sd_93000 = c[4]; 
Value n3_93001 = ({ const Value t222485[] = {sd_93000, k_92999, X_92996, Value(((num(z_92997) * 0.42) + 230.0)), Value(((num(z_92997) * 0.15) + 70.0)), Value(((num(z_92997) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222485, uint32_t(6)); });
return Value(({ double t222492 = ({ double t222488 = ({ double t222487 = (num(base11_92998) - 0.3); (t222487 - (2.5 * num(({ const Value t222486[] = {z_92997, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t222486, uint32_t(3)); })))); }); (t222488 + ((Jmin(num(z_92997), 1600.0) * 0.006) * num(n3_93001))); }); (t222492 + (less(z_92997, Value(3000.0), 1) ? ({ double t222491 = (num(z_92997) * 0.05); (t222491 * num(({ const Value t222489[] = {({ const Value t222490[] = {n3_93001, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t222490, uint32_t(3)); })}; call(G.S18_3892, undefined, t222489, uint32_t(1)); }))); }) : 0.0)); }));
}
// roof4 122259
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93171 = c[0]; Value P15_93172 = c[1]; Value x_93173 = c[2]; Value w_93174 = c[3]; Value y_93175 = c[4]; Value h4_93176 = c[5]; Value col_93177 = c[6]; Value t222755 = c[7]; if (t222755.undef()) t222755 = Value(object()); Value o_93178 = t222755; 
const Value t222756 = K2_93171; needObject(t222756); Value c2_93179 = get(t222756, NM(186), SITE(139761)); Value kind3_93180 = ({ const Value t222757 = get(o_93178, NM(83), SITE(139762)); truthy(t222757) ? t222757 : TX(2477); }); Value e_93181 = ({ const Value t222758 = get(o_93178, NM(143), SITE(139763)); !t222758.none() ? t222758 : Value(1.4); }); Value W9_93182 = add(Value((num(w_93174) / 2.0)), e_93181); Value up6_93183 = ({ const Value t222759 = get(o_93178, NM(145), SITE(139764)); !t222759.none() ? t222759 : Value((0.05 * num(W9_93182))); }); Value R6_93184 = (equal(kind3_93180, TX(574)) ? ({ double t222761 = (num(w_93174) / 2.0); add(Value(t222761), ({ const Value t222760 = get(o_93178, NM(1415), SITE(139765)); !t222760.none() ? t222760 : Value(0.5); })); }) : Value((equal(kind3_93180, TX(578)) ? Jmax(0.6, ({ double t222762 = (num(w_93174) / 2.0); (t222762 - (num(h4_93176) * 1.05)); })) : Jmax(1.0, (num(w_93174) * 0.36))))); double k_93185 = (equal(kind3_93180, TX(574)) ? 1.0 : 0.46); Value t_93186 = ({ const Value t222763 = get(o_93178, NM(1214), SITE(139766)); !t222763.none() ? t222763 : Value(Jmax(0.16, (num(h4_93176) * 0.07))); }); Value l_93187 = Value(array()); double n3_93188 = 7.0;
if (equal(kind3_93180, TX(574))) {
{
(void)({ const Value t222764 = l_93187; ({ const Value t222765[] = {listed({Value((num(x_93173) - num(R6_93184))), y_93175}), listed({Value(((num(x_93173) - num(R6_93184)) + 0.12)), add(y_93175, h4_93176)})}; invoke(t222764, NM(2), SITE(139767), t222765, uint32_t(2)); }); });
(void)({ const Value t222766 = l_93187; ({ const Value t222767[] = {listed({Value((num(add(x_93173, R6_93184)) - 0.12)), add(y_93175, h4_93176)}), listed({add(x_93173, R6_93184), y_93175})}; invoke(t222766, NM(2), SITE(139768), t222767, uint32_t(2)); }); });
(void)({ const Value t222768 = P15_93172; ({ const Value t222769[] = {l_93187, col_93177}; invoke(t222768, NM(487), SITE(139769), t222769, uint32_t(2)); }); });
}
} else {
{
{ double i_93192 = 0.0;
for (; (i_93192 <= n3_93188); (i_93192 = (i_93192 + 1.0))) {
{
double u_93193 = (i_93192 / n3_93188); double v_93194 = (((u_93193 * u_93193) * 0.4) + (u_93193 * 0.6));
(void)({ const Value t222771 = l_93187; ({ const Value t222772[] = {listed({Value((num(x_93173) - num(({ const Value t222773[] = {W9_93182, Value((num(R6_93184) * 1.04)), Value(u_93193)}; call(G.mix3_265, undefined, t222773, uint32_t(3)); })))), ({ Value t222774 = add(y_93175, Value((num(up6_93183) * Jpow((1.0 - u_93193), 3.0)))); add(t222774, Value(((num(h4_93176) * k_93185) * v_93194))); })})}; invoke(t222771, NM(2), SITE(139770), t222772, uint32_t(1)); }); });
}
} }
if (equal(kind3_93180, TX(2477))) {
(void)({ const Value t222775 = l_93187; ({ const Value t222776[] = {listed({Value((num(x_93173) - num(R6_93184))), add(add(y_93175, Value((num(h4_93176) * k_93185))), Value(0.02))}), listed({Value((num(x_93173) - (num(R6_93184) * 0.985))), add(y_93175, h4_93176)})}; invoke(t222775, NM(2), SITE(139771), t222776, uint32_t(2)); }); });
} else {
(void)({ const Value t222777 = l_93187; ({ const Value t222778[] = {listed({Value((num(x_93173) - (num(R6_93184) * 0.96))), add(y_93175, h4_93176)})}; invoke(t222777, NM(2), SITE(139772), t222778, uint32_t(1)); }); });
}
Value m3_93191 = lengthOf(l_93187, SITE(139773));
{ double i_93195 = (num(m3_93191) - 1.0);
for (; (i_93195 >= 0.0); (i_93195 = (i_93195 - 1.0))) {
(void)({ const Value t222780 = l_93187; ({ const Value t222781[] = {listed({Value(({ double t222782 = (2.0 * num(x_93173)); (t222782 - num(element(element(l_93187, i_93195), 0.0))); })), element(element(l_93187, i_93195), 1.0)})}; invoke(t222780, NM(2), SITE(139774), t222781, uint32_t(1)); }); });
} }
{ double i_93196 = n3_93188;
for (; (i_93196 >= (-n3_93188)); (i_93196 = (i_93196 - 1.0))) {
{
double u_93197 = (i_93196 / n3_93188);
(void)({ const Value t222784 = l_93187; ({ const Value t222785[] = {listed({add(x_93173, Value((u_93197 * num(W9_93182)))), add(y_93175, Value((num(up6_93183) * Jpow(std::fabs(u_93197), 4.0))))})}; invoke(t222784, NM(2), SITE(139775), t222785, uint32_t(1)); }); });
}
} }
(void)({ const Value t222786 = P15_93172; ({ const Value t222787[] = {l_93187, col_93177}; invoke(t222786, NM(487), SITE(139776), t222787, uint32_t(2)); }); });
}
}
if ((less(get(P15_93172, NM(302), SITE(139777)), Value(2.4), 1) && !truthy(get(o_93178, NM(424), SITE(139778))))) {
{
Value g_93198 = Value(array()); double s2_93199 = ({ Value t222789 = ({ const Value t222788 = get(o_93178, NM(380), SITE(139779)); truthy(t222788) ? t222788 : Value(0.46); }); Jmax(num(t222789), (3.0 / num(get(P15_93172, NM(302), SITE(139780))))); }); Value a2_93200 = (equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182);
{ double q3_93201 = ((-num(a2_93200)) + s2_93199);
for (; less(Value(q3_93201), a2_93200, 0); (void)(q3_93201 = (q3_93201 + s2_93199))) {
{
double u_93202 = (q3_93201 / num(a2_93200)); Value top3_93203 = (less(Value(std::fabs(q3_93201)), R6_93184, 0) ? h4_93176 : Value(({ double t222793 = (num(h4_93176) * k_93185); (t222793 * Jpow(num(({ const Value t222791[] = {Value(({ double t222792 = (num(a2_93200) - std::fabs(q3_93201)); (t222792 / (num(a2_93200) - num(R6_93184))); }))}; call(G.clamp4_264, undefined, t222791, uint32_t(1)); })), 1.25)); })));
if (less(top3_93203, Value((num(h4_93176) * 0.12)), 1)) {
(void)({ const Value t222794 = g_93198; ({ const Value t222795[] = {listed({listed({add(x_93173, Value(q3_93201)), add(add(y_93175, Value((num(up6_93183) * Jpow(std::fabs(u_93202), 4.0)))), t_93186)}), listed({add(x_93173, Value(({ double t222797 = q3_93201; (t222797 * num((equal(kind3_93180, TX(574)) ? Value(1.0) : ({ const Value t222796[] = {Value(1.0), Value((num(R6_93184) / num(a2_93200))), Value((num(top3_93203) / num(h4_93176)))}; call(G.mix3_265, undefined, t222796, uint32_t(3)); })))); }))), Value(({ Value t222798 = add(y_93175, top3_93203); (num(t222798) - (0.05 * num(h4_93176))); }))})})}; invoke(t222794, NM(2), SITE(139781), t222795, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222799 = P15_93172; ({ const Value t222800[] = {g_93198, ({ const Value t222801[] = {K2_93171, Value(0.13)}; call(G.shade9_3936, undefined, t222801, uint32_t(2)); }), Value(0.7)}; invoke(t222799, NM(210), SITE(139782), t222800, uint32_t(3)); }); });
}
}
if (truthy(get(o_93178, NM(1667), SITE(139783)))) {
{
(void)({ const Value t222802 = P15_93172; ({ const Value t222803[] = {({ const Value t222804 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222805[] = {Value(function(w15545, "", 1, {x_93173, W9_93182, R6_93184, y_93175, h4_93176}, 2))}; invoke(t222804, NM(16), SITE(139784), t222805, uint32_t(1)); }); }), ({ const Value t222806[] = {K2_93171, Value(0.08)}; call(G.shade9_3936, undefined, t222806, uint32_t(2)); }), Value(0.8)}; invoke(t222802, NM(210), SITE(139785), t222803, uint32_t(3)); }); });
}
}
(void)({ const Value t222807 = P15_93172; ({ const Value t222808[] = {listed({listed({Value((num(x_93173) - num((equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)))), add(y_93175, (equal(kind3_93180, TX(574)) ? Value(0.0) : up6_93183))}), listed({Value((num(x_93173) - (num(W9_93182) * 0.5))), y_93175, x_93173, y_93175}), listed({add(x_93173, Value((num(W9_93182) * 0.5))), y_93175, add(x_93173, (equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)), add(y_93175, (equal(kind3_93180, TX(574)) ? Value(0.0) : up6_93183))}), listed({add(x_93173, Value((num((equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)) * 0.98))), Value(({ double t222809 = (num(y_93175) - num(t_93186)); (t222809 + (equal(kind3_93180, TX(574)) ? 0.0 : (num(up6_93183) * 0.8))); }))}), listed({add(x_93173, Value((num(W9_93182) * 0.5))), Value((num(y_93175) - num(t_93186))), x_93173, Value((num(y_93175) - num(t_93186)))}), listed({Value((num(x_93173) - (num(W9_93182) * 0.5))), Value((num(y_93175) - num(t_93186))), Value((num(x_93173) - (num((equal(kind3_93180, TX(574)) ? R6_93184 : W9_93182)) * 0.98))), Value(({ double t222810 = (num(y_93175) - num(t_93186)); (t222810 + (equal(kind3_93180, TX(574)) ? 0.0 : (num(up6_93183) * 0.8))); }))})}), ({ const Value t222811 = K2_93171; ({ const Value t222812[] = {({ const Value t222813 = K2_93171; ({ const Value t222814[] = {({ const Value t222815 = get(K2_93171, NM(207), SITE(139786)); ({ const Value t222816[] = {({ const Value t222817 = get(o_93178, NM(176), SITE(139787)); truthy(t222817) ? t222817 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222815, NM(193), SITE(139788), t222816, uint32_t(1)); }); }), G.BLACK21_3911, Value(0.25)}; invoke(t222813, NM(480), SITE(139789), t222814, uint32_t(3)); }); })}; invoke(t222811, NM(479), SITE(139790), t222812, uint32_t(1)); }); }), Value(false)}; invoke(t222807, NM(722), SITE(139791), t222808, uint32_t(3)); }); });
Value rr2_93189 = (equal(kind3_93180, TX(574)) ? Value((num(R6_93184) - 0.1)) : R6_93184); Value q2_93190 = ({ const Value t222818 = get(o_93178, NM(341), SITE(139792)); truthy(t222818) ? t222818 : col_93177; });
(void)({ const Value t222819 = P15_93172; ({ const Value t222820[] = {Value((num(x_93173) - num(rr2_93189))), Value((num(add(y_93175, h4_93176)) - 0.02)), Value((num(rr2_93189) * 2.0)), Value(Jmax(0.16, (num(h4_93176) * 0.085))), q2_93190}; invoke(t222819, NM(488), SITE(139793), t222820, uint32_t(5)); }); });
if ((!equal(get(o_93178, NM(225), SITE(139794)), Value(false)) && less(get(P15_93172, NM(302), SITE(139795)), Value(2.0), 1))) {
for (Walk t222821(listed({Value((-1.0)), Value(1.0)})); t222821.next();) { Value d_93205 = t222821.now();
(void)({ const Value t222822 = P15_93172; ({ const Value t222823[] = {listed({listed({add(x_93173, Value((num(d_93205) * num(rr2_93189)))), Value((num(add(y_93175, h4_93176)) - 0.05))}), listed({add(x_93173, Value((num(d_93205) * num(add(rr2_93189, Value(0.1)))))), ({ Value t222824 = add(y_93175, h4_93176); add(t222824, Value((num(h4_93176) * 0.2))); })}), listed({add(x_93173, Value((num(d_93205) * (num(rr2_93189) - 0.16)))), ({ Value t222825 = add(y_93175, h4_93176); add(t222825, Value((num(h4_93176) * 0.085))); })})}), q2_93190}; invoke(t222822, NM(487), SITE(139796), t222823, uint32_t(2)); }); });
}
}
return undefined;
}
// flats2 123554
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value l_93651 = restArgs(c, 0); 
return ({ Arr* t223560 = array(3); t223560->push(TX(2400)); t223560->push(G.flats__7959); spread(t223560, l_93651); const Value t223560r = call(G.whole_3986, undefined, t223560->a, uint32_t(t223560->n)); keep(t223560); t223560r; });
}
// stand4 126432
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94690 = c[0]; Value P15_94691 = c[1]; Value w_94692 = c[2]; Value t_94693 = c[3]; Value q2_94694 = c[4]; Value goods2_94695 = c[5]; Value s2_94696 = c[6]; Value t226194 = c[7]; if (t226194.undef()) t226194 = Value(1.0); Value open11_94697 = t226194; 
Value f3_94698 = ({ const Value t226195[] = {K2_94690}; call(G.near6_3195, undefined, t226195, uint32_t(1)); });
(void)({ const Value t226196 = P15_94691; ({ const Value t226197[] = {listed({listed({listed({Value(((-num(w_94692)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94692)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94692) / 2.0)), Value(0.0)}), listed({Value((num(w_94692) / 2.0)), Value(2.4)})})}), ({ const Value t226198[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94698, undefined, t226198, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94691, NM(302), SITE(141468))))))}; invoke(t226196, NM(210), SITE(141469), t226197, uint32_t(3)); }); });
(void)({ const Value t226199 = P15_94691; ({ const Value t226200[] = {Value(((-num(w_94692)) / 2.0)), Value(0.0), w_94692, Value(0.85), ({ const Value t226201[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94698, undefined, t226201, uint32_t(1)); })}; invoke(t226199, NM(488), SITE(141470), t226200, uint32_t(5)); }); });
{ double e_94700 = 0.0;
for (; ({ double t226203 = e_94700; (t226203 < Jround((num(w_94692) * 3.0))); }); (e_94700 = (e_94700 + 1.0))) {
(void)({ const Value t226204 = P15_94691; ({ const Value t226205[] = {Value(({ double t226206 = (((-num(w_94692)) / 2.0) + 0.06); (t226206 + (e_94700 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t226207[] = {s2_94696, Value(e_94700)}; call(G.hash_268, undefined, t226207, uint32_t(2)); }))))), ({ const Value t226208[] = {element(goods2_94695, ({ double t226209 = e_94700; Jmod(t226209, num(lengthOf(goods2_94695, SITE(141471)))); }))}; call(f3_94698, undefined, t226208, uint32_t(1)); }), Value(false)}; invoke(t226204, NM(488), SITE(141472), t226205, uint32_t(6)); }); });
} }
double n3_94699 = Jround((num(w_94692) / 0.5));
{ double e_94701 = 0.0;
for (; (e_94701 < n3_94699); (e_94701 = (e_94701 + 1.0))) {
(void)({ const Value t226211 = P15_94691; ({ const Value t226212[] = {listed({listed({Value(({ double t226214 = (((-num(w_94692)) / 2.0) - 0.2); (t226214 + (({ double t226213 = e_94701; (t226213 * num(add(w_94692, Value(0.4)))); }) / n3_94699)); })), Value(2.05)}), listed({Value(({ double t226215 = ((-num(w_94692)) / 2.0); (t226215 + ((e_94701 * num(w_94692)) / n3_94699)); })), Value(2.62)}), listed({Value(({ double t226216 = ((-num(w_94692)) / 2.0); (t226216 + (((e_94701 + 1.0) * num(w_94692)) / n3_94699)); })), Value(2.62)}), listed({Value(({ double t226218 = (((-num(w_94692)) / 2.0) - 0.2); (t226218 + (({ double t226217 = (e_94701 + 1.0); (t226217 * num(add(w_94692, Value(0.4)))); }) / n3_94699)); })), Value(2.05)})}), ({ const Value t226219[] = {(truthy(double(i32(e_94701) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94694)}; call(f3_94698, undefined, t226219, uint32_t(1)); }), Value(false)}; invoke(t226211, NM(487), SITE(141473), t226212, uint32_t(3)); }); });
} }
if (truthy(t_94693)) {
(void)({ const Value t226220[] = {K2_94690, P15_94691, Value(((-num(w_94692)) * 0.36)), Value(2.62), Value((num(w_94692) * 0.72)), Value(0.56), t_94693, q2_94694, made(SHAPE(613), {open11_94697})}; call(G.plate5_3934, undefined, t226220, uint32_t(9)); });
}
if (less(({ const Value t226221[] = {K2_94690}; call(G.eve3_3928, undefined, t226221, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226222[] = {K2_94690, ({ const Value t226223 = P15_94691; ({ const Value t226224[] = {Value(0.0)}; invoke(t226223, NM(481), SITE(141474), t226224, uint32_t(1)); }); }), ({ const Value t226225 = P15_94691; ({ const Value t226226[] = {Value(1.6)}; invoke(t226225, NM(485), SITE(141475), t226226, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94691, NM(302), SITE(141476))))), G.WARM25_3909, Value(((0.6 * num(({ const Value t226227[] = {K2_94690}; call(G.eve3_3928, undefined, t226227, uint32_t(1)); }))) * num(open11_94697)))}; call(G.glow3_3199, undefined, t226222, uint32_t(6)); });
}
}
return undefined;
}
// roadwork 126650
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94855 = c[0]; Value q2_94856 = c[1]; Value T6_94857 = c[2]; 
Value P15_94858 = ({ const Value t226664[] = {K2_94855, T6_94857}; call(G.at11_4075, undefined, t226664, uint32_t(2)); }); Value f3_94859 = ({ const Value t226665[] = {K2_94855}; call(G.near6_3195, undefined, t226665, uint32_t(1)); }); const Value t226666 = K2_94855; needObject(t226666); Value L5_94860 = get(t226666, NM(207), SITE(141716)); double on14_94861 = double(i32(std::floor((num(get(K2_94855, NM(507), SITE(141717))) * 1.3))) & i32(1.0));
(void)({ const Value t226667 = T6_94857; ({ const Value t226668[] = {get(T6_94857, NM(7), SITE(141718)), get(T6_94857, NM(8), SITE(141719)), Value(2.4)}; invoke(t226667, NM(239), SITE(141720), t226668, uint32_t(3)); }); });
{ double e_94864 = 0.0;
for (; (e_94864 < 6.0); (e_94864 = (e_94864 + 1.0))) {
{
double a2_94865 = ((-3.4) + (e_94864 * 1.3));
(void)({ const Value t226670 = P15_94858; ({ const Value t226671[] = {listed({listed({Value((a2_94865 - 0.2)), Value(0.0)}), listed({Value((a2_94865 - 0.05)), Value(0.68)}), listed({Value((a2_94865 + 0.05)), Value(0.68)}), listed({Value((a2_94865 + 0.2)), Value(0.0)})}), ({ const Value t226672[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94859, undefined, t226672, uint32_t(1)); })}; invoke(t226670, NM(487), SITE(141721), t226671, uint32_t(2)); }); });
(void)({ const Value t226673 = P15_94858; ({ const Value t226674[] = {Value((a2_94865 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t226675[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94859, undefined, t226675, uint32_t(1)); }), Value(false)}; invoke(t226673, NM(488), SITE(141722), t226674, uint32_t(6)); }); });
if (truthy(({ const bool t226677 = less(({ const Value t226676[] = {K2_94855}; call(G.eve3_3928, undefined, t226676, uint32_t(1)); }), Value(0.1), 1); !t226677 ? Value(t226677) : Value(double(i32((e_94864 + on14_94861)) & i32(1.0))); }))) {
{
(void)({ const Value t226678 = P15_94858; ({ const Value t226679[] = {Value(a2_94865), Value(0.76), Value(0.06), ({ const Value t226680 = K2_94855; ({ const Value t226681[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t226680, NM(479), SITE(141723), t226681, uint32_t(1)); }); }), Value(false)}; invoke(t226678, NM(349), SITE(141724), t226679, uint32_t(5)); }); });
(void)({ const Value t226682[] = {K2_94855, ({ const Value t226683 = P15_94858; ({ const Value t226684[] = {Value(a2_94865)}; invoke(t226683, NM(481), SITE(141725), t226684, uint32_t(1)); }); }), ({ const Value t226685 = P15_94858; ({ const Value t226686[] = {Value(0.76)}; invoke(t226685, NM(485), SITE(141726), t226686, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94858, NM(302), SITE(141727))))), G.RED17_3912, Value((0.5 * num(({ const Value t226687[] = {K2_94855}; call(G.eve3_3928, undefined, t226687, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226682, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t226688 = P15_94858; ({ const Value t226689[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t226690[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94859, undefined, t226690, uint32_t(1)); })}; invoke(t226688, NM(488), SITE(141728), t226689, uint32_t(5)); }); });
(void)({ const Value t226691 = P15_94858; ({ const Value t226692[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t226693[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94859, undefined, t226693, uint32_t(1)); }), Value(false)}; invoke(t226691, NM(488), SITE(141729), t226692, uint32_t(6)); }); });
(void)({ const Value t226694 = P15_94858; ({ const Value t226695[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t226696[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94859, undefined, t226696, uint32_t(1)); })}; invoke(t226694, NM(39), SITE(141730), t226695, uint32_t(5)); }); });
(void)({ const Value t226697 = P15_94858; ({ const Value t226698[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t226699[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94859, undefined, t226699, uint32_t(1)); }), Value(1.0)}; invoke(t226697, NM(210), SITE(141731), t226698, uint32_t(3)); }); });
double w_94862 = std::sin((num(get(K2_94855, NM(507), SITE(141732))) * 2.6)); Value Q6_94863 = ({ const Value t226700[] = {K2_94855, ({ Value t226701 = get(T6_94857, NM(7), SITE(141733)); add(t226701, Value((4.2 * num(get(T6_94857, NM(302), SITE(141734)))))); }), get(T6_94857, NM(8), SITE(141735)), get(T6_94857, NM(302), SITE(141736)), get(T6_94857, NM(190), SITE(141737))}; call(G.pen6_3919, undefined, t226700, uint32_t(5)); });
(void)({ const Value t226702 = K2_94855; ({ const Value t226703[] = {add(get(q2_94856, NM(103), SITE(141738)), Value(4.2)), get(q2_94856, NM(522), SITE(141739)), ({ Obj* t226704 = object(7); copyInto(t226704, ({ const Value t226705 = K2_94855; ({ const Value t226706[] = {get(q2_94856, NM(532), SITE(141740))}; invoke(t226705, NM(578), SITE(141741), t226706, uint32_t(1)); }); })); t226704->put(NM(588), TX(13750)); t226704->put(NM(258), TX(13750)); t226704->put(NM(297), Value(4.0)); t226704->put(NM(597), TX(11628)); t226704->put(NM(370), Value((-1.0))); t226704->put(NM(361), TX(490)); Value{t226704}; })}; invoke(t226702, NM(579), SITE(141742), t226703, uint32_t(3)); }); });
(void)({ const Value t226707 = Q6_94863; ({ const Value t226708[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t226709[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94859, undefined, t226709, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94858, NM(302), SITE(141743))))))}; invoke(t226707, NM(210), SITE(141744), t226708, uint32_t(3)); }); });
(void)({ const Value t226710 = Q6_94863; ({ const Value t226711[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94862 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94862 * 0.7)))))})})}), ({ const Value t226712 = K2_94855; ({ const Value t226713[] = {({ const Value t226714 = K2_94855; ({ const Value t226715[] = {({ const Value t226716 = L5_94860; ({ const Value t226717[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t226716, NM(193), SITE(141745), t226717, uint32_t(1)); }); }), G.RED17_3912, ({ const Value t226718[] = {K2_94855}; call(G.eve3_3928, undefined, t226718, uint32_t(1)); })}; invoke(t226714, NM(480), SITE(141746), t226715, uint32_t(3)); }); })}; invoke(t226712, NM(479), SITE(141747), t226713, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94858, NM(302), SITE(141748))))))}; invoke(t226710, NM(210), SITE(141749), t226711, uint32_t(3)); }); });
if (less(({ const Value t226719 = T6_94857; ({ const Value t226720[] = {Value(2.0)}; invoke(t226719, NM(61), SITE(141750), t226720, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94866 = (-7.6);
(void)({ const Value t226721 = P15_94858; ({ const Value t226722[] = {Value(a2_94866), Value(0.3), Value(2.4), Value(0.9), ({ const Value t226723[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94859, undefined, t226723, uint32_t(1)); })}; invoke(t226721, NM(488), SITE(141751), t226722, uint32_t(5)); }); });
(void)({ const Value t226724 = P15_94858; ({ const Value t226725[] = {Value((a2_94866 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t226726[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94859, undefined, t226726, uint32_t(1)); })}; invoke(t226724, NM(488), SITE(141752), t226725, uint32_t(5)); }); });
(void)({ const Value t226727 = P15_94858; ({ const Value t226728[] = {Value((a2_94866 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t226729[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94859, undefined, t226729, uint32_t(1)); }), Value(false)}; invoke(t226727, NM(488), SITE(141753), t226728, uint32_t(6)); }); });
(void)({ const Value t226730 = P15_94858; ({ const Value t226731[] = {Value((a2_94866 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t226732[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94859, undefined, t226732, uint32_t(1)); })}; invoke(t226730, NM(488), SITE(141754), t226731, uint32_t(5)); }); });
(void)({ const Value t226733 = P15_94858; ({ const Value t226734[] = {({ const Value t226735 = listed({listed({Value((a2_94866 + 1.6)), Value(1.4)}), listed({Value((a2_94866 + 2.6)), Value(3.2), Value((a2_94866 + 3.4)), Value(2.6)}), listed({Value((a2_94866 + 4.0)), Value(1.4)}), listed({Value((a2_94866 + 3.8)), Value(1.3)}), listed({Value((a2_94866 + 3.2)), Value(2.3), Value((a2_94866 + 2.6)), Value(2.6)}), listed({Value((a2_94866 + 1.9)), Value(1.2)})}); ({ const Value t226736[] = {Value(function(w15810, "", 1, {}, 2))}; invoke(t226735, NM(16), SITE(141755), t226736, uint32_t(1)); }); }), ({ const Value t226737[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94859, undefined, t226737, uint32_t(1)); })}; invoke(t226733, NM(722), SITE(141756), t226734, uint32_t(2)); }); });
(void)({ const Value t226738 = P15_94858; ({ const Value t226739[] = {listed({listed({Value((a2_94866 + 3.6)), Value(1.5)}), listed({Value((a2_94866 + 4.3)), Value(1.4)}), listed({Value((a2_94866 + 4.1)), Value(0.7)}), listed({Value((a2_94866 + 3.5)), Value(0.9)})}), ({ const Value t226740[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94859, undefined, t226740, uint32_t(1)); })}; invoke(t226738, NM(487), SITE(141757), t226739, uint32_t(2)); }); });
}
}
return undefined;
}
// cyclists 127360
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95379 = c[0]; Value q2_95380 = c[1]; Value T6_95381 = c[2]; 
double n3_95382 = (2.0 + double(i32((num(({ const Value t228258 = T6_95381; ({ const Value t228259[] = {Value(1.0)}; invoke(t228258, NM(61), SITE(142625), t228259, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_95383 = (less(({ const Value t228260 = T6_95381; ({ const Value t228261[] = {Value(2.0)}; invoke(t228260, NM(61), SITE(142626), t228261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t228265 = listOf(({ const Value t228262[] = {get(K2_95379, NM(507), SITE(142627)), Value(6.4), Value(170.0), Value((num(({ const Value t228263 = T6_95381; ({ const Value t228264[] = {Value(3.0)}; invoke(t228263, NM(61), SITE(142628), t228264, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3979, undefined, t228262, uint32_t(5)); })); Value u_95384 = element(t228265, 0.0); Value a2_95385 = element(t228265, 1.0); Value g_95386 = get(get(K2_95379, NM(186), SITE(142629)), NM(30), SITE(142630)); Value H7_95387 = get(get(K2_95379, NM(515), SITE(142631)), NM(42), SITE(142632));
if (less(a2_95385, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t228267 = get(K2_95379, NM(186), SITE(142633)); ({ const double t228266 = (num(g_95386) * num(a2_95385)); set(t228267, NM(30), Value(t228266), SITE(142634)); t228266; }); });
{ double j_95388 = 0.0;
for (; (j_95388 < n3_95382); (j_95388 = (j_95388 + 1.0))) {
(void)({ const Value t228269 = K2_95379; ({ const Value t228270[] = {made(SHAPE(2233), {TX(2166), add(Value(700.0), ({ const Value t228271[] = {({ Value t228272 = get(q2_95380, NM(532), SITE(142635)); add(t228272, Value(j_95388)); }), Value(90.0)}; call(G.mod2_3982, undefined, t228271, uint32_t(2)); })), ({ Value t228273 = get(q2_95380, NM(103), SITE(142636)); add(t228273, Value((dir_95383 * (num(u_95384) - (j_95388 * 3.1))))); }), Value(dir_95383), Value((6.4 * dir_95383)), Value(1.8), ({ Value t228274 = listed({TX(1008), TX(13811), TX(12486)}); element(t228274, Jmod(j_95388, 3.0)); }), Value(((num(u_95384) - (j_95388 * 3.1)) / 0.34))}), get(q2_95380, NM(522), SITE(142637)), H7_95387}; invoke(t228269, NM(1604), SITE(142638), t228270, uint32_t(3)); }); });
} }
(void)({ const Value t228275 = g_95386; set(get(K2_95379, NM(186), SITE(142639)), NM(30), t228275, SITE(142640)); t228275; });
return undefined;
}
// shop 127603
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95498 = c[0]; Value i_95499 = c[1]; Value B14_95500 = c[2]; Value T6_95501 = c[3]; 
Value own9_95502 = ({ const Value t228555[] = {i_95499, T6_95501}; call(G.lark_4102, undefined, t228555, uint32_t(2)); }); Value P15_95503 = ({ const Value t228556[] = {K2_95498, ({ const Value t228557 = B14_95500; ({ const Value t228558[] = {Value(0.0)}; invoke(t228557, NM(481), SITE(142793), t228558, uint32_t(1)); }); }), ({ const Value t228559 = B14_95500; ({ const Value t228560[] = {Value(0.0)}; invoke(t228559, NM(485), SITE(142794), t228560, uint32_t(1)); }); }), get(B14_95500, NM(302), SITE(142795)), get(T6_95501, NM(190), SITE(142796))}; call(G.pen6_3919, undefined, t228556, uint32_t(5)); }); Value acc_95506 = get(T6_95501, NM(1089), SITE(142797)); const Value t228561 = K2_95498; needObject(t228561); Value c2_95507 = get(t228561, NM(186), SITE(142798)); Value L5_95508 = get(t228561, NM(207), SITE(142799));
(void)({ const double t228562 = 1.0; set(c2_95507, NM(290), Value(t228562), SITE(142800)); t228562; });
if (truthy(own9_95502)) {
for (Walk t228563(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t228563.next();) { const Value t228564 = listOf(t228563.now()); Value a2_95511 = element(t228564, 0.0); Value b_95512 = element(t228564, 1.0);
{
(void)({ const Value t228565 = P15_95503; ({ const Value t228566[] = {a2_95511, Value(0.0), Value((num(b_95512) - num(a2_95511))), Value(2.15), f15908(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95498, T6_95501)}; invoke(t228565, NM(488), SITE(142801), t228566, uint32_t(5)); }); });
(void)({ const Value t228567 = P15_95503; ({ const Value t228568[] = {a2_95511, Value(2.05), Value((num(b_95512) - num(a2_95511))), Value(0.16), f15908(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95498, T6_95501), Value(false)}; invoke(t228567, NM(488), SITE(142802), t228568, uint32_t(6)); }); });
if (less(get(B14_95500, NM(302), SITE(142803)), Value(5.0), 1)) {
(void)({ const Value t228569 = P15_95503; ({ const Value t228570[] = {({ const Value t228571 = global(NM(122), SITE(142804)); ({ const Value t228572[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15909, "", 2, {a2_95511, b_95512}, 2))}; invoke(t228571, NM(123), SITE(142805), t228572, uint32_t(2)); }); }), get(T6_95501, NM(190), SITE(142806)), Value(0.5)}; invoke(t228569, NM(210), SITE(142807), t228570, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t228573 = P15_95503; ({ const Value t228574[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15908(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95498, T6_95501)}; invoke(t228573, NM(488), SITE(142808), t228574, uint32_t(5)); }); });
(void)({ const Value t228575 = P15_95503; ({ const Value t228576[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15908(acc_95506, K2_95498, T6_95501)}; invoke(t228575, NM(488), SITE(142809), t228576, uint32_t(5)); }); });
(void)({ const Value t228577 = T6_95501; ({ const Value t228578[] = {B14_95500}; invoke(t228577, NM(647), SITE(142810), t228578, uint32_t(1)); }); });
(void)({ const Value t228579 = P15_95503; ({ const Value t228580[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15908(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95498, T6_95501)}; invoke(t228579, NM(488), SITE(142811), t228580, uint32_t(5)); }); });
(void)({ const Value t228581 = P15_95503; ({ const Value t228582[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15908(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95498, T6_95501)}; invoke(t228581, NM(488), SITE(142812), t228582, uint32_t(5)); }); });
(void)({ const Value t228583 = P15_95503; ({ const Value t228584[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15908(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95498, T6_95501)}; invoke(t228583, NM(488), SITE(142813), t228584, uint32_t(5)); }); });
(void)({ const Value t228585 = P15_95503; ({ const Value t228586[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t228587 = K2_95498; ({ const Value t228588[] = {G.WHITE25_3908, Value(0.95)}; invoke(t228587, NM(479), SITE(142814), t228588, uint32_t(2)); }); })}; invoke(t228585, NM(39), SITE(142815), t228586, uint32_t(5)); }); });
for (Walk t228589(listed({Value(7.0), Value(11.0)})); t228589.next();) { Value a2_95515 = t228589.now();
(void)({ const Value t228590 = P15_95503; ({ const Value t228591[] = {Value((num(a2_95515) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15908(({ Value t228592 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t228592, (truthy(double(i32(num(a2_95515)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95498, T6_95501)}; invoke(t228590, NM(488), SITE(142816), t228591, uint32_t(5)); }); });
}
(void)({ const Value t228593 = P15_95503; ({ const Value t228594[] = {({ const Value t228595 = global(NM(122), SITE(142817)); ({ const Value t228596[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15910, "", 2, {K2_95498}, 2))}; invoke(t228595, NM(123), SITE(142818), t228596, uint32_t(2)); }); }), f15908(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95498, T6_95501), Value(0.8)}; invoke(t228593, NM(210), SITE(142819), t228594, uint32_t(3)); }); });
(void)f3846(K2_95498, P15_95503, Value((-8.0)), get(i_95499, NM(516), SITE(142820)), MISSING);
(void)f3846(K2_95498, P15_95503, Value((-9.15)), add(get(i_95499, NM(516), SITE(142821)), Value(1.0)), MISSING);
{ double e_95518 = 0.0;
for (; (e_95518 < 3.0); (e_95518 = (e_95518 + 1.0))) {
{
(void)({ const Value t228598 = P15_95503; ({ const Value t228599[] = {Value(12.8), Value((e_95518 * 0.3)), Value(0.9), Value(0.28), f15908(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95498, T6_95501)}; invoke(t228598, NM(488), SITE(142822), t228599, uint32_t(5)); }); });
}
} }
(void)({ const Value t228600 = P15_95503; ({ const Value t228601[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15908(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95498, T6_95501)}; invoke(t228600, NM(488), SITE(142823), t228601, uint32_t(5)); }); });
(void)({ const Value t228602 = P15_95503; ({ const Value t228603[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t228604 = K2_95498; ({ const Value t228605[] = {G.WHITE25_3908, Value(0.95)}; invoke(t228604, NM(479), SITE(142824), t228605, uint32_t(2)); }); })}; invoke(t228602, NM(39), SITE(142825), t228603, uint32_t(5)); }); });
{ double e_95519 = 0.0;
for (; (e_95519 < 3.0); (e_95519 = (e_95519 + 1.0))) {
{
double a2_95520 = ((-11.0) - (e_95519 * 1.1));
(void)({ const Value t228607 = P15_95503; ({ const Value t228608[] = {listed({listed({listed({Value(a2_95520), Value(0.0)}), listed({Value(a2_95520), Value(2.7)})})}), f15908(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95498, T6_95501), Value(1.2)}; invoke(t228607, NM(210), SITE(142826), t228608, uint32_t(3)); }); });
double sw_95521 = (0.06 * std::sin(({ double t228609 = (num(get(K2_95498, NM(507), SITE(142827))) * 2.0); (t228609 + e_95519); })));
(void)({ const Value t228610 = P15_95503; ({ const Value t228611[] = {listed({listed({Value(a2_95520), Value(2.65)}), listed({Value(((a2_95520 + 0.56) + sw_95521)), Value(2.62)}), listed({Value(((a2_95520 + 0.56) + (sw_95521 * 1.6))), Value(0.7)}), listed({Value(a2_95520), Value(0.74)})}), f15908((truthy(double(i32(e_95519) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95506), K2_95498, T6_95501)}; invoke(t228610, NM(487), SITE(142828), t228611, uint32_t(2)); }); });
(void)({ const Value t228612 = P15_95503; ({ const Value t228613[] = {TX(13816), Value((a2_95520 + 0.28)), Value(1.9), Value(0.34), f15908((truthy(double(i32(e_95519) & i32(1.0))) ? acc_95506 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95498, T6_95501)}; invoke(t228612, NM(39), SITE(142829), t228613, uint32_t(5)); }); });
(void)({ const Value t228614 = P15_95503; ({ const Value t228615[] = {TX(13817), Value((a2_95520 + 0.28)), Value(1.4), Value(0.34), f15908((truthy(double(i32(e_95519) & i32(1.0))) ? acc_95506 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95498, T6_95501)}; invoke(t228614, NM(39), SITE(142830), t228615, uint32_t(5)); }); });
}
} }
if (less(({ const Value t228616[] = {K2_95498}; call(G.eve3_3928, undefined, t228616, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t228617[] = {K2_95498, P15_95503, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95506, Value(1.2)}; call(G.tube6_3200, undefined, t228617, uint32_t(5)); });
}
return undefined;
}
// roof 127637
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95522 = c[0]; Value i_95523 = c[1]; Value B14_95524 = c[2]; Value T6_95525 = c[3]; Value box11_95526 = c[4]; 
Value own9_95527 = ({ const Value t228625[] = {i_95523, T6_95525}; call(G.lark_4102, undefined, t228625, uint32_t(2)); }); Value P15_95528 = ({ const Value t228626[] = {K2_95522, ({ const Value t228627 = B14_95524; ({ const Value t228628[] = {Value(0.0)}; invoke(t228627, NM(481), SITE(142835), t228628, uint32_t(1)); }); }), ({ const Value t228629 = B14_95524; ({ const Value t228630[] = {Value(0.0)}; invoke(t228629, NM(485), SITE(142836), t228630, uint32_t(1)); }); }), get(B14_95524, NM(302), SITE(142837)), get(T6_95525, NM(190), SITE(142838))}; call(G.pen6_3919, undefined, t228626, uint32_t(5)); }); Value F6_95529 = ({ const Value t228631[] = {Value(22.0)}; call(box11_95526, undefined, t228631, uint32_t(1)); }); double y_95530 = 4.9; const Value t228632 = K2_95522; needObject(t228632); Value c2_95532 = get(t228632, NM(186), SITE(142839)); Value L5_95533 = get(t228632, NM(207), SITE(142840)); Value acc_95534 = f15912(get(T6_95525, NM(1089), SITE(142841)), K2_95522, T6_95525);
(void)({ const Value t228633 = c2_95532; invoke(t228633, NM(119), SITE(142842), nullptr, uint32_t(0)); });
(void)({ const Value t228634 = c2_95532; ({ const Value t228635[] = {({ const Value t228636 = B14_95524; ({ const Value t228637[] = {Value((-13.0))}; invoke(t228636, NM(481), SITE(142843), t228637, uint32_t(1)); }); }), ({ const Value t228638 = B14_95524; ({ const Value t228639[] = {Value(y_95530)}; invoke(t228638, NM(485), SITE(142844), t228639, uint32_t(1)); }); })}; invoke(t228634, NM(326), SITE(142845), t228635, uint32_t(2)); }); });
(void)({ const Value t228640 = c2_95532; ({ const Value t228641[] = {({ const Value t228642 = B14_95524; ({ const Value t228643[] = {Value(13.0)}; invoke(t228642, NM(481), SITE(142846), t228643, uint32_t(1)); }); }), ({ const Value t228644 = B14_95524; ({ const Value t228645[] = {Value(y_95530)}; invoke(t228644, NM(485), SITE(142847), t228645, uint32_t(1)); }); })}; invoke(t228640, NM(276), SITE(142848), t228641, uint32_t(2)); }); });
(void)({ const Value t228646 = c2_95532; ({ const Value t228647[] = {({ const Value t228648 = F6_95529; ({ const Value t228649[] = {Value(13.0)}; invoke(t228648, NM(481), SITE(142849), t228649, uint32_t(1)); }); }), ({ const Value t228650 = F6_95529; ({ const Value t228651[] = {Value(y_95530)}; invoke(t228650, NM(485), SITE(142850), t228651, uint32_t(1)); }); })}; invoke(t228646, NM(276), SITE(142851), t228647, uint32_t(2)); }); });
(void)({ const Value t228652 = c2_95532; ({ const Value t228653[] = {({ const Value t228654 = F6_95529; ({ const Value t228655[] = {Value((-13.0))}; invoke(t228654, NM(481), SITE(142852), t228655, uint32_t(1)); }); }), ({ const Value t228656 = F6_95529; ({ const Value t228657[] = {Value(y_95530)}; invoke(t228656, NM(485), SITE(142853), t228657, uint32_t(1)); }); })}; invoke(t228652, NM(276), SITE(142854), t228653, uint32_t(2)); }); });
(void)({ const Value t228658 = c2_95532; invoke(t228658, NM(277), SITE(142855), nullptr, uint32_t(0)); });
(void)({ const Value t228666 = ({ const Value t228659 = K2_95522; ({ const Value t228660[] = {({ const Value t228661 = K2_95522; ({ const Value t228662[] = {({ const Value t228663 = T6_95525; ({ const Value t228664[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t228663, NM(892), SITE(142856), t228664, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t228665[] = {K2_95522}; call(G.eve3_3928, undefined, t228665, uint32_t(1)); }))))}; invoke(t228661, NM(480), SITE(142857), t228662, uint32_t(3)); }); })}; invoke(t228659, NM(479), SITE(142858), t228660, uint32_t(1)); }); }); set(c2_95532, NM(27), t228666, SITE(142859)); t228666; });
(void)({ const Value t228667 = c2_95532; invoke(t228667, NM(204), SITE(142860), nullptr, uint32_t(0)); });
(void)({ const Value t228668 = P15_95528; ({ const Value t228669[] = {Value((-13.4)), Value((y_95530 - 0.05)), Value(26.8), Value(1.1), f15912(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95522, T6_95525)}; invoke(t228668, NM(488), SITE(142861), t228669, uint32_t(5)); }); });
(void)({ const Value t228670 = P15_95528; ({ const Value t228671[] = {Value((-13.4)), Value((y_95530 - 0.05)), Value(26.8), Value(0.34), acc_95534, Value(false)}; invoke(t228670, NM(488), SITE(142862), t228671, uint32_t(6)); }); });
if (truthy(own9_95527)) {
{
(void)({ const Value t228672 = P15_95528; ({ const Value t228673[] = {Value((-13.4)), Value((y_95530 + 0.29)), Value(26.8), Value(0.09), f15912(G.PERSIMMON_1216, K2_95522, T6_95525), Value(false)}; invoke(t228672, NM(488), SITE(142863), t228673, uint32_t(6)); }); });
(void)({ const Value t228674 = P15_95528; ({ const Value t228675[] = {Value((-3.0)), Value((y_95530 + 0.02)), Value(6.0), Value(0.98), acc_95534, Value(false)}; invoke(t228674, NM(488), SITE(142864), t228675, uint32_t(6)); }); });
(void)({ const Value t228676 = P15_95528; ({ const Value t228677[] = {TX(11667), Value(0.0), Value((y_95530 + 0.22)), Value(0.72), ({ const Value t228678 = K2_95522; ({ const Value t228679[] = {(less(({ const Value t228682[] = {K2_95522}; call(G.eve3_3928, undefined, t228682, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3908 : ({ const Value t228680 = L5_95533; ({ const Value t228681[] = {G.WHITE25_3908}; invoke(t228680, NM(193), SITE(142865), t228681, uint32_t(1)); }); })), Value(0.98)}; invoke(t228678, NM(479), SITE(142866), t228679, uint32_t(2)); }); })}; invoke(t228676, NM(39), SITE(142867), t228677, uint32_t(5)); }); });
}
}
for (Walk t228683(({ Arr* t228685 = array(3); t228685->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t228685, (truthy(own9_95527) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t228685->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t228685}; })); t228683.next();) { const Value t228684 = listOf(t228683.now()); Value a2_95536 = element(t228684, 0.0); Value t_95537 = element(t228684, 1.0); Value q2_95538 = element(t228684, 2.0);
(void)({ const Value t228686 = P15_95528; ({ const Value t228687[] = {t_95537, a2_95536, Value((y_95530 + 0.42)), Value(0.46), ({ const Value t228688 = K2_95522; ({ const Value t228689[] = {(less(({ const Value t228694[] = {K2_95522}; call(G.eve3_3928, undefined, t228694, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t228690 = K2_95522; ({ const Value t228691[] = {q2_95538, G.WHITE25_3908, Value(0.1)}; invoke(t228690, NM(480), SITE(142868), t228691, uint32_t(3)); }); }) : ({ const Value t228692 = L5_95533; ({ const Value t228693[] = {q2_95538}; invoke(t228692, NM(193), SITE(142869), t228693, uint32_t(1)); }); })), Value(0.96)}; invoke(t228688, NM(479), SITE(142870), t228689, uint32_t(2)); }); })}; invoke(t228686, NM(39), SITE(142871), t228687, uint32_t(5)); }); });
}
if (less(({ const Value t228695[] = {K2_95522}; call(G.eve3_3928, undefined, t228695, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t228700 = ({ const Value t228696 = K2_95522; ({ const Value t228697[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t228698[] = {({ const Value t228699[] = {K2_95522}; call(G.eve3_3928, undefined, t228699, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t228698, uint32_t(3)); }))))}; invoke(t228696, NM(479), SITE(142872), t228697, uint32_t(2)); }); }); set(c2_95532, NM(27), t228700, SITE(142873)); t228700; });
{ double e_95539 = (-11.0);
for (; (e_95539 <= 11.0); (void)(e_95539 = (e_95539 + 3.2))) {
(void)({ const Value t228702 = c2_95532; ({ const Value t228703[] = {({ const Value t228704 = B14_95524; ({ const Value t228705[] = {Value(e_95539)}; invoke(t228704, NM(481), SITE(142874), t228705, uint32_t(1)); }); }), ({ const Value t228706 = B14_95524; ({ const Value t228707[] = {Value((y_95530 - 0.12))}; invoke(t228706, NM(485), SITE(142875), t228707, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95524, NM(302), SITE(142876))))), Value(1.7)}; invoke(t228702, NM(46), SITE(142877), t228703, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// mat5 127638
Value f15912(Value q2_95535, Value K2_95522, Value T6_95525) { 
return ({ const Value t228708 = K2_95522; ({ const Value t228709[] = {({ const Value t228710 = T6_95525; ({ const Value t228711[] = {q2_95535}; invoke(t228710, NM(892), SITE(142878), t228711, uint32_t(1)); }); })}; invoke(t228708, NM(479), SITE(142879), t228709, uint32_t(1)); }); });
}
// open6 127909
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value w_95633 = c[0]; Value X_95634 = c[1]; 
if (!truthy(({ Value t228783; t228783 = ({ const Value t228784 = w_95633; if (t228784.none()) goto L228782; get(t228784, NM(100), SITE(142922)); }); L228782: t228783; }))) {
return Value(0.0);
}
Value m3_95635 = ({ const Value t228785 = G.VIEWS_4132; ({ const Value t228786[] = {w_95633}; invoke(t228785, NM(75), SITE(142923), t228786, uint32_t(1)); }); });
if (!truthy(m3_95635)) {
(void)({ const Value t228787 = G.VIEWS_4132; ({ const Value t228788[] = {w_95633, (m3_95635 = construct(global(NM(653), SITE(142924)), nullptr, uint32_t(0)))}; invoke(t228787, NM(76), SITE(142925), t228788, uint32_t(2)); }); });
}
double k_95636 = std::floor((num(X_95634) / 2000.0));
Value l_95637 = ({ const Value t228789 = m3_95635; ({ const Value t228790[] = {Value(k_95636)}; invoke(t228789, NM(75), SITE(142926), t228790, uint32_t(1)); }); });
if (!truthy(l_95637)) {
{
if (less(get(m3_95635, NM(111), SITE(142927)), Value(60.0), 1)) {
(void)({ const Value t228791 = m3_95635; invoke(t228791, NM(478), SITE(142928), nullptr, uint32_t(0)); });
}
(void)({ const Value t228792 = m3_95635; ({ const Value t228793[] = {Value(k_95636), (l_95637 = ({ const Value t228796 = ({ const Value t228794 = w_95633; ({ const Value t228795[] = {Value(((k_95636 * 2000.0) - 1100.0)), Value(((k_95636 * 2000.0) + 3100.0)), TX(55)}; invoke(t228794, NM(100), SITE(142929), t228795, uint32_t(3)); }); }); ({ const Value t228797[] = {Value(function(w15944, "", 1, {}, 2))}; invoke(t228796, NM(16), SITE(142930), t228797, uint32_t(1)); }); }))}; invoke(t228792, NM(76), SITE(142931), t228793, uint32_t(2)); }); });
}
}
double o_95638 = 0.0;
for (Walk t228798(l_95637); t228798.next();) { Value s2_95640 = t228798.now();
(void)(o_95638 = ({ double t228800 = o_95638; Jmax(t228800, (1.0 - num(({ const Value t228799[] = {Value(std::fabs((num(X_95634) - num(s2_95640)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228799, uint32_t(3)); })))); }));
}
return Value(o_95638);
}
// function 128497
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value e_95719 = c[0]; 
return ({ const Value t228878 = ({ const Value t228876[] = {e_95719}; call(G.white_4122, undefined, t228876, uint32_t(1)); }); !truthy(t228878) ? t228878 : ({ const Value t228877[] = {e_95719}; call(G.day16_4118, undefined, t228877, uint32_t(1)); }); });
}
// unbow 128951
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value p_95926 = c[0]; Value l_95927 = c[1]; 
Value k_95928 = (less(l_95927, Value(0.0), 0) ? get(p_95926, NM(1859), SITE(143253)) : get(p_95926, NM(1503), SITE(143254))); double r4_95929 = std::fabs(num(l_95927));
if ((!less(k_95928, Value(0.00002), 1) || (r4_95929 < 60.0))) {
return l_95927;
}
double R6_95930 = ((0.9 / num(k_95928)) - 60.0);
return Value((Jsign(num(l_95927)) * (60.0 + (R6_95930 * num(({ const Value t229372[] = {Value(Jmin(0.9995, ((r4_95929 - 60.0) / R6_95930)))}; call(G.atanh_4176, undefined, t229372, uint32_t(1)); }))))));
}
// function 129409
Value w16068(const Call& c) { (void)c;   const Value a2_96163 = c.fn->held_()[0]; const Value b_96164 = c.fn->held_()[1]; const Value side8_96165 = c.fn->held_()[2]; Box* out10_96166 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_96167 = c[0]; 
(void)(out10_96166->v = ({ const Value t229790 = ({ const Value t229788 = K2_96167; ({ const Value t229789[] = {a2_96163, b_96164, side8_96165}; invoke(t229788, NM(1486), SITE(143634), t229789, uint32_t(3)); }); }); ({ const Value t229791[] = {Value(function(w16069, "", 1, {a2_96163, b_96164}, 2))}; invoke(t229790, NM(70), SITE(143635), t229791, uint32_t(1)); }); }));
return Value(1.0);
}
// function 131013
Value w16123(const Call& c) { (void)c;   const Value k_96338 = c.fn->held_()[0];  Value v_96339 = c[0]; 
return Value((num(v_96339) * num(k_96338)));
}
// function 131417
Value w16176(const Call& c) { (void)c;   const Value T6_96733 = c.fn->held_()[0]; const double m3_96739 = num(c.fn->held_()[1]); const Value x_96745 = c.fn->held_()[2]; const double O2_96740 = num(c.fn->held_()[3]);  Value z_96746 = c[0]; 
return ({ const Value t230610 = T6_96733; ({ const Value t230611[] = {add(Value(m3_96739), x_96745), add(Value(O2_96740), z_96746)}; invoke(t230610, NM(145), SITE(144092), t230611, uint32_t(2)); }); });
}
// tube 131427
Value w16178(const Call& c) { (void)c;     Value T6_96755 = c[0]; Value sc_96756 = c[1]; Value L5_96757 = c[2]; Value i_96758 = c[3]; 
const Value t230613 = T6_96755; needObject(t230613); Value box11_96759 = get(t230613, NM(488), SITE(144093)); double s2_96760 = (num(get(i_96758, NM(103), SITE(144094))) - 2.6);
(void)({ const Value t230614[] = {Value((s2_96760 + 0.4)), Value((s2_96760 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96759, undefined, t230614, uint32_t(7)); });
return undefined;
}
// draw 131892
Value w16223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96991 = c[0]; Value K2_96992 = c[1]; Value s2_96993 = c[2]; Value time_96994 = c[3]; 
Value M7_96995 = construct(global(NM(653), SITE(144305)), nullptr, uint32_t(0));
for (Walk t230957(({ const Value t230958 = get(get(A3_96991, NM(173), SITE(144306)), NM(450), SITE(144307)); invoke(t230958, NM(1419), SITE(144308), nullptr, uint32_t(0)); })); t230957.next();) { Value q2_96999 = t230957.now();
for (Walk t230959(get(q2_96999, NM(637), SITE(144309))); t230959.next();) { Value i_97000 = t230959.now();
if (truthy(({ Value t230961; t230961 = ({ const Value t230963 = ({ const Value t230962 = i_97000; if (t230962.none()) goto L230960; get(t230962, NM(780), SITE(144310)); }); if (t230963.none()) goto L230960; get(t230963, NM(740), SITE(144311)); }); L230960: t230961; }))) {
{
Value e_97001 = ({ const Value t230964 = M7_96995; ({ const Value t230965[] = {get(get(i_97000, NM(780), SITE(144312)), NM(103), SITE(144313))}; invoke(t230964, NM(75), SITE(144314), t230965, uint32_t(1)); }); });
if (!truthy(e_97001)) {
(void)({ const Value t230966 = M7_96995; ({ const Value t230967[] = {get(get(i_97000, NM(780), SITE(144315)), NM(103), SITE(144316)), (e_97001 = made(SHAPE(2250), {get(i_97000, NM(780), SITE(144317)), construct(global(NM(653), SITE(144318)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(144319)), nullptr, uint32_t(0))}))}; invoke(t230966, NM(76), SITE(144320), t230967, uint32_t(2)); }); });
}
(void)({ const Value t230968 = get(e_97001, NM(140), SITE(144321)); ({ const Value t230969[] = {get(q2_96999, NM(152), SITE(144322)), get(get(i_97000, NM(780), SITE(144323)), NM(140), SITE(144324))}; invoke(t230968, NM(76), SITE(144325), t230969, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_97000, NM(780), SITE(144326)), NM(651), SITE(144327)), SITE(144328)))) {
(void)({ const Value t230970 = get(e_97001, NM(171), SITE(144329)); ({ const Value t230971[] = {get(q2_96999, NM(152), SITE(144330)), get(get(i_97000, NM(780), SITE(144331)), NM(651), SITE(144332))}; invoke(t230970, NM(76), SITE(144333), t230971, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96995, NM(111), SITE(144334)))) {
return Value(0.0);
}
Value L5_96996 = get(self, NM(207), SITE(144335)); Value T6_96997 = get(A3_96991, NM(1565), SITE(144336)); Value E2_96998 = get(A3_96991, NM(287), SITE(144337));
(void)({ const double t230972 = 0.0; set(L5_96996, NM(126), Value(t230972), SITE(144338)); t230972; });
(void)({ const Value t230974 = ({ Arr* t230973 = array(1); spread(t230973, E2_96998); Value{t230973}; }); set(self, NM(287), t230974, SITE(144339)); t230974; });
(void)({ const Value t230975 = Value(array()); set(self, NM(197), t230975, SITE(144340)); t230975; });
(void)({ const Value t230977 = ({ const Value t230976[] = {get(get(K2_96992, NM(207), SITE(144341)), NM(65), SITE(144342)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230976, uint32_t(3)); }); set(self, NM(65), t230977, SITE(144343)); t230977; });
for (Walk t230978(({ const Value t230980 = M7_96995; invoke(t230980, NM(1419), SITE(144346), nullptr, uint32_t(0)); })); t230978.next();) { const Value t230979 = t230978.now(); needObject(t230979); Value l_97002 = get(t230979, NM(117), SITE(144344)); Value h4_97003 = get(t230979, NM(140), SITE(144345));
{
if (truthy(get(l_97002, NM(1939), SITE(144347)))) {
{
(void)({ const Value t230981 = self; ({ const Value t230982[] = {l_97002, ({ const Value t230983 = M7_96995; ({ const Value t230984[] = {get(l_97002, NM(103), SITE(144348))}; invoke(t230983, NM(75), SITE(144349), t230984, uint32_t(1)); }); }), T6_96997, E2_96998, s2_96993, time_96994}; invoke(t230981, NM(1939), SITE(144350), t230982, uint32_t(6)); }); });
continue;
}
}
Value t_97004 = f532(l_97002, time_96994);
if (!truthy(t_97004)) {
continue;
}
Value r4_97005 = Value(function(w16224, "r4", 1, {l_97002}, 2)); double len3_97006 = (num(get(t_97004, NM(380), SITE(144351))) - 0.8); Value o_97007 = ({ Value t230986 = get(l_97002, NM(651), SITE(144352)); add(t230986, Value((less(get(l_97002, NM(62), SITE(144355)), Value(4.0), 1) ? (({ Value t230985 = get(t_97004, NM(370), SITE(144353)); (num(t230985) * num(get(l_97002, NM(62), SITE(144354)))); }) * 0.46) : 0.0))); }); double end2_97008 = (num(get(l_97002, NM(295), SITE(144356))) - 6.0);
{ double j_97019 = 0.0;
for (; ({ double t230988 = j_97019; less(Value(t230988), get(t_97004, NM(126), SITE(144357)), 0); }); (j_97019 = (j_97019 + 1.0))) {
{
double X_97020 = ({ Value t230991 = get(t_97004, NM(7), SITE(144358)); (num(t230991) - ({ double t230990 = ({ Value t230989 = get(t_97004, NM(370), SITE(144359)); (num(t230989) * (j_97019 + 0.5)); }); (t230990 * num(get(t_97004, NM(380), SITE(144360)))); })); });
if ((((X_97020 < (num(s2_96993) - 160.0)) || less(Value(X_97020), add(s2_96993, Value(2500.0)), 1)) || (std::fabs((X_97020 - num(get(l_97002, NM(103), SITE(144361))))) > end2_97008))) {
continue;
}
Value f3_97021 = f16225((X_97020 + ((num(get(t_97004, NM(370), SITE(144362))) * len3_97006) / 2.0)), h4_97003, l_97002, end2_97008, T6_96997, o_97007, E2_96998); Value b_97022 = f16225((X_97020 - ((num(get(t_97004, NM(370), SITE(144363))) * len3_97006) / 2.0)), h4_97003, l_97002, end2_97008, T6_96997, o_97007, E2_96998);
if ((!truthy(f3_97021) || !truthy(b_97022))) {
continue;
}
(void)({ const Value t230992 = self; ({ const Value t230993[] = {get(l_97002, NM(603), SITE(144364)), Value(j_97019), get(t_97004, NM(126), SITE(144365)), f3_97021, b_97022, r4_97005, Value((X_97020 - num(s2_96993))), get(l_97002, NM(516), SITE(144366))}; invoke(t230992, NM(2935), SITE(144367), t230993, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96996, NM(126), SITE(144368));
}
// cart 133422
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97634 = c[0]; Value d_97635 = c[1]; Value t231951 = c[2]; if (t231951.undef()) t231951 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97636 = t231951; 
(void)({ const Value t231952 = self; ({ const Value t231953[] = {add(X_97634, Value(2.0)), d_97635}; invoke(t231952, NM(81), SITE(144841), t231953, uint32_t(2)); }); });
Value D11_97637 = add(d_97635, Value(1.5)); Value w_97638 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231954 = self; ({ const Value t231955[] = {X_97634, add(X_97634, Value(2.9)), add(d_97635, Value(0.1)), Value((num(D11_97637) - 0.1)), Value(0.92), Value(1.02), w_97638}; invoke(t231954, NM(488), SITE(144842), t231955, uint32_t(7)); }); });
for (Walk t231956(listed({add(d_97635, Value(0.12)), Value((num(D11_97637) - 0.12))})); t231956.next();) { Value e_97639 = t231956.now();
{
(void)({ const Value t231957 = self; ({ const Value t231958[] = {X_97634, Value(1.42), e_97639, add(X_97634, Value(2.9)), Value(1.42), e_97639, Value(0.07), w_97638}; invoke(t231957, NM(146), SITE(144843), t231958, uint32_t(8)); }); });
{ double i_97640 = 0.0;
for (; (i_97640 < 6.0); (i_97640 = (i_97640 + 1.0))) {
(void)({ const Value t231960 = self; ({ const Value t231961[] = {({ Value t231962 = add(X_97634, Value(0.1)); add(t231962, Value((i_97640 * 0.54))); }), e_97639, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231963[] = {w_97638, Value(0.9)}; call(G.dim10_4391, undefined, t231963, uint32_t(2)); })}; invoke(t231960, NM(700), SITE(144844), t231961, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231964 = self; ({ const Value t231965[] = {add(X_97634, Value(2.9)), Value(0.95), add(d_97635, Value(0.5)), add(X_97634, Value(5.2)), Value(0.16), add(d_97635, Value(0.72)), Value(0.1), w_97638}; invoke(t231964, NM(146), SITE(144845), t231965, uint32_t(8)); }); });
(void)({ const Value t231966 = self; ({ const Value t231967[] = {add(X_97634, Value(2.9)), Value(0.95), Value((num(D11_97637) - 0.5)), add(X_97634, Value(5.2)), Value(0.16), Value((num(D11_97637) - 0.72)), Value(0.1), ({ const Value t231968[] = {w_97638, Value(0.9)}; call(G.dim10_4391, undefined, t231968, uint32_t(2)); })}; invoke(t231966, NM(146), SITE(144846), t231967, uint32_t(8)); }); });
(void)({ const Value t231969 = self; ({ const Value t231970[] = {add(X_97634, Value(5.1)), Value(0.14), add(d_97635, Value(0.1)), add(X_97634, Value(5.22)), Value(0.14), Value((num(D11_97637) - 0.1)), Value(0.1), ({ const Value t231971[] = {w_97638, Value(1.1)}; call(G.dim10_4391, undefined, t231971, uint32_t(2)); })}; invoke(t231969, NM(146), SITE(144847), t231970, uint32_t(8)); }); });
for (Walk t231972(listed({d_97635, D11_97637})); t231972.next();) { Value e_97641 = t231972.now();
{
{ double i_97642 = 0.0;
for (; (i_97642 < 10.0); (i_97642 = (i_97642 + 1.0))) {
{
double a2_97643 = (((i_97642 / 10.0) * M_PI) * 2.0); double b_97644 = (a2_97643 + (M_PI / 5.0)); double r4_97645 = 0.74;
(void)({ const Value t231974 = self; ({ const Value t231975[] = {add(add(X_97634, Value(1.4)), Value((std::cos(a2_97643) * r4_97645))), Value((0.72 + (std::sin(a2_97643) * r4_97645))), e_97641, add(add(X_97634, Value(1.4)), Value((std::cos(b_97644) * r4_97645))), Value((0.72 + (std::sin(b_97644) * r4_97645))), e_97641, Value(0.1), ({ const Value t231976[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4391, undefined, t231976, uint32_t(2)); })}; invoke(t231974, NM(146), SITE(144848), t231975, uint32_t(8)); }); });
if ((i_97642 < 5.0)) {
(void)({ const Value t231977 = self; ({ const Value t231978[] = {Value((num(add(X_97634, Value(1.4))) - (std::cos(a2_97643) * r4_97645))), Value((0.74 - (std::sin(a2_97643) * r4_97645))), e_97641, add(add(X_97634, Value(1.4)), Value((std::cos(a2_97643) * r4_97645))), Value((0.74 + (std::sin(a2_97643) * r4_97645))), e_97641, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231977, NM(146), SITE(144849), t231978, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231979 = self; ({ const Value t231980[] = {add(X_97634, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97641) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231979, NM(349), SITE(144850), t231980, uint32_t(5)); }); });
}
}
if (truthy(load_97636)) {
{
(void)({ const Value t231981 = self; ({ const Value t231982[] = {add(X_97634, Value(0.9)), Value(1.45), add(d_97635, Value(0.75)), Value(0.72), load_97636, Value(0.8)}; invoke(t231981, NM(261), SITE(144851), t231982, uint32_t(6)); }); });
(void)({ const Value t231983 = self; ({ const Value t231984[] = {add(X_97634, Value(1.95)), Value(1.5), add(d_97635, Value(0.75)), Value(0.78), ({ const Value t231985[] = {load_97636, Value(1.05)}; call(G.dim10_4391, undefined, t231985, uint32_t(2)); }), Value(0.8)}; invoke(t231983, NM(261), SITE(144852), t231984, uint32_t(6)); }); });
}
}
return undefined;
}
// build 134542
Value w16412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98221 = c[0]; Value X_98222 = c[1]; Value near14_98223 = c[2]; Value s2_98224 = c[3]; 
Value wallc_98225 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_98226 = get(K2_98221, NM(126), SITE(145655)); Value ZONES_98227 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_98229 = add(get(K2_98221, NM(514), SITE(145656)), Value(206.0));
(void)({ const Value t233660 = K2_98221; ({ const Value t233661[] = {Value(8.0), Value(function(w16414, "", 2, {end2_98229, K2_98221, wallc_98225, ZONES_98227}, 2))}; invoke(t233660, NM(1179), SITE(145657), t233661, uint32_t(2)); }); });
(void)({ const Value t233662 = K2_98221; ({ const Value t233663[] = {add(X_98222, Value(13.0)), Value(8.0)}; invoke(t233662, NM(81), SITE(145658), t233663, uint32_t(2)); }); });
(void)({ const Value t233664 = K2_98221; ({ const Value t233665[] = {Value(8.0), Value(function(w16415, "", 3, {end2_98229, K2_98221, wallc_98225}, 2))}; invoke(t233664, NM(1179), SITE(145659), t233665, uint32_t(2)); }); });
(void)({ const Value t233666 = K2_98221; ({ const Value t233667[] = {add(X_98222, Value(13.0)), Value(0.0)}; invoke(t233666, NM(81), SITE(145660), t233667, uint32_t(2)); }); });
{ double x_98247 = (num(X_98222) - 4.0);
for (; ({ double t233669 = x_98247; (t233669 < Jmin(num(add(X_98222, Value(30.0))), num(end2_98229))); }); (void)(x_98247 = (x_98247 + 8.5))) {
{
double e_98248 = ({ double t233670 = (x_98247 + 8.5); Jmin(t233670, num(add(X_98222, Value(30.0)))); });
(void)({ const Value t233671 = K2_98221; ({ const Value t233672[] = {Value(x_98247), Value(e_98248), Value(0.0), get(get(K2_98221, NM(1903), SITE(145661)), NM(491), SITE(145662)), Value(17.0), ({ const Value t233673[] = {wallc_98225, Value(0.92)}; call(G.dim10_4391, undefined, t233673, uint32_t(2)); })}; invoke(t233671, NM(568), SITE(145663), t233672, uint32_t(6)); }); });
(void)({ const Value t233674 = K2_98221; ({ const Value t233675[] = {Value(x_98247), Value(e_98248), Value(1.0), Value(1.5), Value(16.97), f16413(Value(x_98247), ZONES_98227)}; invoke(t233674, NM(568), SITE(145664), t233675, uint32_t(6)); }); });
}
} }
(void)({ const Value t233676 = K2_98221; ({ const Value t233677[] = {Value((num(X_98222) - 4.0)), add(X_98222, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t233676, NM(568), SITE(145665), t233677, uint32_t(6)); }); });
(void)({ const Value t233678 = K2_98221; ({ const Value t233679[] = {Value((num(X_98222) - 4.0)), add(X_98222, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t233678, NM(568), SITE(145666), t233679, uint32_t(6)); }); });
if (((Jmod(num(n3_98226), 2.0) == 0.0) && less(X_98222, end2_98229, 0))) {
(void)({ const Value t233680 = K2_98221; ({ const Value t233681[] = {TX(13868), add(X_98222, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16413(X_98222, ZONES_98227), made(SHAPE(2269), {Value(0.2)})}; invoke(t233680, NM(1901), SITE(145667), t233681, uint32_t(7)); }); });
}
if (truthy(({ const double t233682 = Jmod(num(n3_98226), 2.0); !truthy(t233682) ? Value(t233682) : Value(less(X_98222, end2_98229, 0)); }))) {
{
(void)({ const Value t233683 = K2_98221; ({ const Value t233684[] = {add(X_98222, Value(6.0)), Value(16.0)}; invoke(t233683, NM(81), SITE(145668), t233684, uint32_t(2)); }); });
(void)({ const Value t233685 = K2_98221; ({ const Value t233686[] = {add(X_98222, Value(5.0)), add(X_98222, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t233685, NM(488), SITE(145669), t233686, uint32_t(7)); }); });
(void)({ const Value t233687 = K2_98221; ({ const Value t233688[] = {add(X_98222, Value(5.1)), add(X_98222, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t233687, NM(488), SITE(145670), t233688, uint32_t(7)); }); });
(void)({ const Value t233689 = K2_98221; ({ const Value t233690[] = {add(X_98222, Value(5.1)), add(X_98222, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t233689, NM(568), SITE(145671), t233690, uint32_t(7)); }); });
(void)({ const Value t233691 = K2_98221; ({ const Value t233692[] = {TX(13869), add(X_98222, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4392, NM(559), SITE(145672)), made(SHAPE(230), {Value(2.0)})}; invoke(t233691, NM(1901), SITE(145673), t233692, uint32_t(7)); }); });
(void)({ const Value t233693 = get(K2_98221, NM(197), SITE(145674)); ({ const Value t233694[] = {made(SHAPE(717), {add(X_98222, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t233693, NM(2), SITE(145675), t233694, uint32_t(1)); }); });
}
}
double who3_98230 = (less(near14_98223, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t233695(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t233695.next();) { const Value t233696 = listOf(t233695.now()); Value d_98249 = element(t233696, 0.0); Value k_98250 = element(t233696, 1.0);
{ double x_98251 = (num(X_98222) - 3.0);
for (; ({ double t233698 = x_98251; less(Value(t233698), add(X_98222, Value(29.0)), 0); }); (void)(x_98251 = (x_98251 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_98251 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t233699 = x_98251; (t233699 > (num(end2_98229) - 4.0)); }))) {
continue;
}
Value h4_98252 = ({ const Value t233700 = K2_98221; invoke(t233700, NM(61), SITE(145676), nullptr, uint32_t(0)); }); Value h22_98253 = ({ const Value t233701 = K2_98221; invoke(t233701, NM(61), SITE(145677), nullptr, uint32_t(0)); });
if (((less(d_98249, Value(2.0), 0) && (x_98251 > (-46.0))) && (x_98251 < 74.0))) {
continue;
}
if (less(h4_98252, Value((who3_98230 * (truthy(k_98250) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t233702 = K2_98221; ({ const Value t233703[] = {Value(x_98251), d_98249, ({ const Value t233704[] = {({ Value t233705 = G.CARS3_4395; element(t233705, double(i32((num(h22_98253) * num(lengthOf(G.CARS3_4395, SITE(145678))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4391, undefined, t233704, uint32_t(2)); }), Value(Jmod((num(h22_98253) * 7.0), 1.0))}; invoke(t233702, NM(166), SITE(145679), t233703, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t233706 = K2_98221; ({ const Value t233707[] = {add(X_98222, Value(13.0)), Value(1.0)}; invoke(t233706, NM(81), SITE(145680), t233707, uint32_t(2)); }); });
if ((less(X_98222, Value((-45.0)), 1) && less(X_98222, Value(90.0), 0))) {
{
for (Walk t233708(((((num(X_98222) - 3.0) < 24.5) && less(add(X_98222, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_98222) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_98222) - 3.0), 24.5)), add(X_98222, Value(29.0))})}) : listed({listed({Value((num(X_98222) - 3.0)), Value(Jmin(num(add(X_98222, Value(29.0))), 90.0))})}))); t233708.next();) { const Value t233709 = listOf(t233708.now()); Value a2_98254 = element(t233709, 0.0); Value b_98255 = element(t233709, 1.0);
if (less(b_98255, add(a2_98254, Value(1.0)), 1)) {
{
(void)({ const double t233710 = (0.46 * num(near14_98223)); set(K2_98221, NM(280), Value(t233710), SITE(145681)); t233710; });
(void)({ const Value t233711 = K2_98221; ({ const Value t233712[] = {a2_98254, b_98255, Value(1.5), Value(0.8)}; invoke(t233711, NM(1838), SITE(145682), t233712, uint32_t(4)); }); });
(void)({ const double t233713 = (0.2 * num(near14_98223)); set(K2_98221, NM(280), Value(t233713), SITE(145683)); t233713; });
(void)({ const Value t233714 = K2_98221; ({ const Value t233715[] = {a2_98254, b_98255, Value(2.3), Value(1.1), Value(0.3)}; invoke(t233714, NM(1838), SITE(145684), t233715, uint32_t(5)); }); });
}
}
}
(void)({ const double t233716 = 1.0; set(K2_98221, NM(280), Value(t233716), SITE(145685)); t233716; });
}
}
if ((less(s2_98224, Value(0.0), 0) && equal(n3_98226, Value(0.0)))) {
{
(void)({ const Value t233717 = K2_98221; ({ const Value t233718[] = {add(X_98222, Value(2.0)), Value(1.2)}; invoke(t233717, NM(81), SITE(145686), t233718, uint32_t(2)); }); });
(void)({ const Value t233719 = K2_98221; ({ const Value t233720[] = {add(X_98222, Value(1.6)), add(X_98222, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t233719, NM(488), SITE(145687), t233720, uint32_t(7)); }); });
(void)({ const Value t233721 = K2_98221; ({ const Value t233722[] = {add(X_98222, Value(1.7)), add(X_98222, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t233721, NM(568), SITE(145688), t233722, uint32_t(6)); }); });
(void)({ const Value t233723 = K2_98221; ({ const Value t233724[] = {add(X_98222, Value(1.7)), add(X_98222, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t233723, NM(568), SITE(145689), t233724, uint32_t(6)); }); });
(void)({ const Value t233725 = K2_98221; ({ const Value t233726[] = {add(X_98222, Value(2.3)), add(X_98222, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t233725, NM(568), SITE(145690), t233726, uint32_t(7)); }); });
(void)({ const Value t233727 = K2_98221; ({ const Value t233728[] = {add(X_98222, Value(1.75)), add(X_98222, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t233727, NM(488), SITE(145691), t233728, uint32_t(7)); }); });
(void)({ const Value t233729 = K2_98221; ({ const Value t233730[] = {add(X_98222, Value(1.77)), add(X_98222, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4392, NM(1848), SITE(145692))}; invoke(t233729, NM(568), SITE(145693), t233730, uint32_t(6)); }); });
(void)({ const Value t233731 = K2_98221; ({ const Value t233732[] = {add(X_98222, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t233731, NM(166), SITE(145694), t233732, uint32_t(4)); }); });
(void)({ const Value t233733 = K2_98221; ({ const Value t233734[] = {add(X_98222, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t233733, NM(166), SITE(145695), t233734, uint32_t(4)); }); });
}
}
if ((less(s2_98224, Value(0.0), 0) && equal(n3_98226, Value(1.0)))) {
{
(void)({ const Value t233735 = K2_98221; ({ const Value t233736[] = {add(X_98222, Value(9.0)), Value(3.0)}; invoke(t233735, NM(81), SITE(145696), t233736, uint32_t(2)); }); });
(void)({ const Value t233737 = K2_98221; ({ const Value t233738[] = {add(X_98222, Value(7.0)), add(X_98222, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233737, NM(488), SITE(145697), t233738, uint32_t(7)); }); });
(void)({ const Value t233739 = K2_98221; ({ const Value t233740[] = {add(X_98222, Value(7.0)), add(X_98222, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t233739, NM(568), SITE(145698), t233740, uint32_t(6)); }); });
(void)({ const Value t233741 = K2_98221; ({ const Value t233742[] = {add(X_98222, Value(7.1)), add(X_98222, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t233741, NM(568), SITE(145699), t233742, uint32_t(7)); }); });
for (Walk t233743(listed({Value(7.0), Value(8.8), Value(10.54)})); t233743.next();) { Value q2_98256 = t233743.now();
(void)({ const Value t233744 = K2_98221; ({ const Value t233745[] = {add(X_98222, q2_98256), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233744, NM(700), SITE(145700), t233745, uint32_t(6)); }); });
}
(void)({ const Value t233746 = K2_98221; ({ const Value t233747[] = {add(X_98222, Value(6.8)), add(X_98222, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t233746, NM(488), SITE(145701), t233747, uint32_t(7)); }); });
(void)({ const Value t233748 = K2_98221; ({ const Value t233749[] = {add(X_98222, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t233748, NM(1785), SITE(145702), t233749, uint32_t(4)); }); });
(void)({ const Value t233750 = K2_98221; ({ const Value t233751[] = {TX(4159), add(X_98222, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4392, NM(65), SITE(145703))}; invoke(t233750, NM(1901), SITE(145704), t233751, uint32_t(6)); }); });
(void)({ const Value t233752 = get(K2_98221, NM(197), SITE(145705)); ({ const Value t233753[] = {made(SHAPE(717), {add(X_98222, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t233752, NM(2), SITE(145706), t233753, uint32_t(1)); }); });
}
}
if ((less(s2_98224, Value(0.0), 1) && equal(n3_98226, Value(1.0)))) {
{
(void)({ const Value t233754 = K2_98221; ({ const Value t233755[] = {add(X_98222, Value(9.0)), Value(14.0)}; invoke(t233754, NM(81), SITE(145707), t233755, uint32_t(2)); }); });
(void)({ const Value t233756 = K2_98221; ({ const Value t233757[] = {add(X_98222, Value(5.0)), add(X_98222, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_98221, NM(1903), SITE(145708)), NM(491), SITE(145709)), ({ const Value t233758[] = {wallc_98225, Value(1.04)}; call(G.dim10_4391, undefined, t233758, uint32_t(2)); })}; invoke(t233756, NM(488), SITE(145710), t233757, uint32_t(7)); }); });
(void)({ const Value t233759 = K2_98221; ({ const Value t233760[] = {add(X_98222, Value(7.6)), add(X_98222, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t233759, NM(568), SITE(145711), t233760, uint32_t(6)); }); });
(void)({ const Value t233761 = K2_98221; ({ const Value t233762[] = {add(X_98222, Value(8.0)), add(X_98222, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t233761, NM(568), SITE(145712), t233762, uint32_t(7)); }); });
(void)({ const Value t233763 = K2_98221; ({ const Value t233764[] = {add(X_98222, Value(7.7)), add(X_98222, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4392, NM(1848), SITE(145713))}; invoke(t233763, NM(568), SITE(145714), t233764, uint32_t(6)); }); });
(void)({ const Value t233765 = K2_98221; ({ const Value t233766[] = {add(X_98222, Value(9.9)), add(X_98222, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4392, NM(1848), SITE(145715))}; invoke(t233765, NM(568), SITE(145716), t233766, uint32_t(6)); }); });
(void)({ const Value t233767 = K2_98221; ({ const Value t233768[] = {add(X_98222, Value(8.7)), add(X_98222, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t233767, NM(568), SITE(145717), t233768, uint32_t(7)); }); });
(void)({ const Value t233769 = K2_98221; ({ const Value t233770[] = {TX(13868), add(X_98222, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(230), {Value(2.0)})}; invoke(t233769, NM(1901), SITE(145718), t233770, uint32_t(7)); }); });
(void)({ const Value t233771 = get(K2_98221, NM(197), SITE(145719)); ({ const Value t233772[] = {made(SHAPE(717), {add(X_98222, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t233771, NM(2), SITE(145720), t233772, uint32_t(1)); }); });
}
}
if ((less(s2_98224, Value(0.0), 0) && equal(n3_98226, Value(2.0)))) {
(void)({ const Value t233773 = K2_98221; ({ const Value t233774[] = {add(X_98222, Value(3.4)), Value(8.8)}; invoke(t233773, NM(3429), SITE(145721), t233774, uint32_t(2)); }); });
}
if (((less(s2_98224, Value(0.0), 1) && (Jmod(num(n3_98226), 3.0) == 2.0)) && less(X_98222, Value((num(end2_98229) - 40.0)), 0))) {
{
(void)({ const Value t233775 = K2_98221; ({ const Value t233776[] = {add(X_98222, Value(12.0)), Value(13.0)}; invoke(t233775, NM(81), SITE(145722), t233776, uint32_t(2)); }); });
(void)({ const Value t233777 = K2_98221; ({ const Value t233778[] = {add(X_98222, Value(2.0)), add(X_98222, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233779[] = {wallc_98225, Value(0.8)}; call(G.dim10_4391, undefined, t233779, uint32_t(2)); })}; invoke(t233777, NM(675), SITE(145723), t233778, uint32_t(7)); }); });
(void)({ const Value t233780 = K2_98221; ({ const Value t233781[] = {listed({listed({add(X_98222, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_98222, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_98222, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_98222, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233782[] = {wallc_98225, Value(0.84)}; call(G.dim10_4391, undefined, t233782, uint32_t(2)); })}; invoke(t233780, NM(169), SITE(145724), t233781, uint32_t(2)); }); });
{ double i_98257 = 0.0;
for (; (i_98257 < 6.0); (i_98257 = (i_98257 + 1.0))) {
(void)({ const Value t233784 = K2_98221; ({ const Value t233785[] = {listed({listed({({ Value t233786 = add(X_98222, Value(3.0)); add(t233786, Value((i_98257 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233787 = add(X_98222, Value(4.7)); add(t233787, Value((i_98257 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233788 = add(X_98222, Value(4.7)); add(t233788, Value((i_98257 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233789 = add(X_98222, Value(3.0)); add(t233789, Value((i_98257 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_98257) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233784, NM(169), SITE(145725), t233785, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// B12 135116
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value v_98299 = c[0]; 
return ({ const Value t233945[] = {Value(0.0), ({ const Value t233946[] = {Value(255.0), Value(Jround(num(v_98299)))}; call(G.min10_4418, undefined, t233946, uint32_t(2)); })}; call(G.max10_4419, undefined, t233945, uint32_t(2)); });
}
// seamOn 135125
Value w16428(const Call& c) { (void)c;     Value f3_98304 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_98304)))));
}
// paint 135318
Value w16434(const Call& c) { (void)c;   const Value K2_98317 = c.fn->held_()[0]; const Value B14_98349 = c.fn->held_()[1]; const Value kind3_98339 = c.fn->held_()[2]; const Value v_98334 = c.fn->held_()[3]; const Value o_98342 = c.fn->held_()[4];   
(void)({ const double t234045 = 1.0; set(get(K2_98317, NM(186), SITE(145909)), NM(30), Value(t234045), SITE(145910)); t234045; });
if (truthy(B14_98349)) { (void)({ const Value t234046 = K2_98317; ({ const Value t234047[] = {kind3_98339, get(K2_98317, NM(103), SITE(145911)), get(v_98334, NM(522), SITE(145912)), o_98342}; invoke(t234046, NM(1161), SITE(145913), t234047, uint32_t(4)); }); });
 } else { (void)({ const Value t234048 = K2_98317; ({ const Value t234049[] = {get(K2_98317, NM(103), SITE(145914)), get(v_98334, NM(522), SITE(145915)), o_98342}; invoke(t234048, NM(579), SITE(145916), t234049, uint32_t(3)); }); });
 }
return undefined;
}
// function 135841
Value w16455(const Call& c) { (void)c;     const Value t234102 = listOf(c[0]); Value a2_98420 = element(t234102, 0.0); Value b_98421 = element(t234102, 1.0); Value c2_98422 = element(t234102, 2.0); Value d_98423 = element(t234102, 3.0); 
return listed({a2_98420, b_98421, c2_98422, d_98423, b_98421});
}
// g 136296
Value f16529(Value v_98779, Value f3_98780) { 
return (equal(Value(kindOf(v_98779)), TX(505)) ? ({ const Value t234805[] = {f3_98780}; call(v_98779, undefined, t234805, uint32_t(1)); }) : v_98779);
}
// function 136546
Value w16588(const Call& c) { (void)c;   const Value pt_98968 = c.fn->held_()[0]; const Value q2_99096 = c.fn->held_()[1]; const Value o_99085 = c.fn->held_()[2]; const double R6_99086 = num(c.fn->held_()[3]);  Value e_99097 = c[0]; Value u_99098 = c[1]; 
return ({ const Value t235309[] = {q2_99096, add(({ const Value t235310[] = {q2_99096}; call(o_99085, undefined, t235310, uint32_t(1)); }), e_99097), add(Value(R6_99086), u_99098)}; call(pt_98968, undefined, t235309, uint32_t(3)); });
}
// function 136565
Value w16590(const Call& c) { (void)c;   const Value hits2_99113 = c.fn->held_()[0];  Value what_99114 = c[0]; Value e_99115 = c[1]; 
if ((!equal(what_99114, TX(2298)) && !equal(what_99114, TX(597)))) {
(void)({ const Value t235330 = hits2_99113; ({ const Value t235331[] = {listed({what_99114, e_99115})}; invoke(t235330, NM(2), SITE(146712), t235331, uint32_t(1)); }); });
}
return undefined;
}
// function 136773
Value w16642(const Call& c) { (void)c;   Box* s2_99418 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99420 = c[0]; 
return Value((({ Value t235715 = s2_99418->v; less(t235715, Value((num(get(e_99420, NM(60), SITE(146914))) - 2.0)), 1); }) && ({ Value t235716 = s2_99418->v; less(t235716, add(get(e_99420, NM(129), SITE(146915)), Value(2.0)), 0); })));
}
// o 136830
Value w16658(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99482 = c.fn->held_()[0]; const Value z_99484 = c.fn->held_()[1];  Value f3_99498 = c[0]; 
return ({ const Value t235842 = self; ({ const Value t235843[] = {get(Q6_99482, NM(271), SITE(147026)), f3_99498, z_99484}; invoke(t235842, NM(651), SITE(147027), t235843, uint32_t(3)); }); });
}
// put 137880
Value w16800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100146 = c[0]; Value uv_100147 = c[1]; Value c2_100148 = c[2]; Value k_100149 = c[3]; Value n3_100150 = c[4]; Value w_100151 = c[5]; 
if (({ double t236748 = (num(add(get(self, NM(126), SITE(147833)), Value(1.0))) * 32.0); less(Value(t236748), get(get(self, NM(129), SITE(147834)), NM(3435), SITE(147835)), 1); })) {
{
Value b_100154 = ({ const Value t236749[] = {Value((num(get(get(self, NM(129), SITE(147836)), NM(3435), SITE(147837))) * 2.0))}; construct(global(NM(1906), SITE(147838)), t236749, uint32_t(1)); });
(void)({ const Value t236751 = ({ const Value t236750[] = {b_100154}; construct(global(NM(77), SITE(147839)), t236750, uint32_t(1)); }); ({ const Value t236752[] = {get(self, NM(125), SITE(147840))}; invoke(t236751, NM(76), SITE(147841), t236752, uint32_t(1)); }); });
(void)({ const Value t236753 = b_100154; set(self, NM(129), t236753, SITE(147842)); t236753; });
(void)({ const Value t236755 = ({ const Value t236754[] = {b_100154}; construct(global(NM(205), SITE(147843)), t236754, uint32_t(1)); }); set(self, NM(116), t236755, SITE(147844)); t236755; });
(void)({ const Value t236757 = ({ const Value t236756[] = {b_100154}; construct(global(NM(77), SITE(147845)), t236756, uint32_t(1)); }); set(self, NM(125), t236757, SITE(147846)); t236757; });
}
}
double i_100152 = (num(get(self, NM(126), SITE(147847))) * 8.0); double j_100153 = ((num(get(self, NM(126), SITE(147848))) * 32.0) + 20.0);
(void)({ const Value t236758 = get(self, NM(116), SITE(147849)); ({ const Value t236759[] = {p_100146, Value(i_100152)}; invoke(t236758, NM(76), SITE(147850), t236759, uint32_t(2)); }); });
(void)({ Value t236761 = get(self, NM(116), SITE(147851)); ({ const Value t236760 = element(uv_100147, 0.0); put(t236761, Value((i_100152 + 3.0)), t236760); t236760; }); });
(void)({ Value t236763 = get(self, NM(116), SITE(147852)); ({ const Value t236762 = element(uv_100147, 1.0); put(t236763, Value((i_100152 + 4.0)), t236762); t236762; }); });
{ double e_100155 = 0.0;
for (; (e_100155 < 3.0); (e_100155 = (e_100155 + 1.0))) {
{
(void)({ Value t236767 = get(self, NM(125), SITE(147853)); double t236768 = (j_100153 + e_100155); ({ const Value t236766 = ({ const Value t236765[] = {element(c2_100148, e_100155), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236765, uint32_t(3)); }); put(t236767, Value(t236768), t236766); t236766; }); });
(void)({ Value t236770 = get(self, NM(125), SITE(147854)); double t236771 = ((j_100153 + 4.0) + e_100155); ({ const double t236769 = Jround(((num(element(n3_100150, e_100155)) * 127.0) + 127.5)); put(t236770, Value(t236771), Value(t236769)); t236769; }); });
}
} }
(void)({ const Value t236772 = k_100149; put(get(self, NM(125), SITE(147855)), Value((j_100153 + 3.0)), t236772); t236772; });
(void)({ const double t236773 = 255.0; put(get(self, NM(125), SITE(147856)), Value((j_100153 + 7.0)), Value(t236773)); t236773; });
{ double e_100156 = 0.0;
for (; (e_100156 < 4.0); (e_100156 = (e_100156 + 1.0))) {
(void)({ Value t236777 = get(self, NM(125), SITE(147857)); double t236778 = ((j_100153 + 8.0) + e_100156); ({ const Value t236776 = (truthy(w_100151) ? ({ const Value t236775[] = {element(w_100151, e_100156), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236775, uint32_t(3)); }) : Value(0.0)); put(t236777, Value(t236778), t236776); t236776; }); });
} }
({ const Value t236779 = self; const Value t236781 = get(t236779, NM(126), SITE(147858)); const double t236782 = (num(t236781) + 1.0); set(t236779, NM(126), Value(t236782), SITE(147859)); t236782; });
return undefined;
}
// levelAt 141042
Value w16925(const Call& c) { Globals& G = *now_; (void)c;     Value d_100517 = c[0]; 
return Value((less(d_100517, element(element(G.LEVELS2_4704, 1.0), 0.0), 1) ? 0.0 : (less(d_100517, element(element(G.LEVELS2_4704, 2.0), 0.0), 1) ? 1.0 : (less(d_100517, element(element(G.LEVELS2_4704, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 142785
Value w17204(const Call& c) { Globals& G = *now_; (void)c;   Box* X_102071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_102080 = c[0]; 
return Value(({ double t240792 = std::fabs(({ Value t240791 = get(e_102080, NM(103), SITE(151145)); (num(t240791) - num(X_102071->v)); })); less(Value(t240792), add(get(G.STOP_1423, NM(123), SITE(151146)), Value(40.0)), 0); }));
}
// bolt 143904
Value w17319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102837 = c[0]; Value time_102838 = c[1]; Value dark5_102839 = c[2]; 
double on14_102840 = Jmax(0.0, Jmin(1.0, ((num(dark5_102839) - 0.25) / 0.55)));
if ((on14_102840 < 0.05)) {
return Value(0.0);
}
double P15_102841 = 5.5; double n3_102843 = std::floor(({ double t242724 = (num(time_102838) / P15_102841); (t242724 + f17320(1.0, e_102837)); })); double u_102844 = ({ double t242726 = ((({ double t242725 = (num(time_102838) / P15_102841); (t242725 + f17320(1.0, e_102837)); }) - n3_102843) * P15_102841); (t242726 - (4.0 * f17320((n3_102843 + 2.0), e_102837))); });
if ((((f17320((n3_102843 + 9.0), e_102837) > 0.62) || (u_102844 < 0.0)) || (u_102844 > 0.7))) {
return Value(0.0);
}
return Value((on14_102840 * ((Jmin(1.0, (u_102844 / 0.05)) * std::exp(((-u_102844) * 6.0))) + ((u_102844 > 0.32) ? (0.5 * std::exp(((-(u_102844 - 0.32)) * 9.0))) : 0.0))));
}
// function 144056
Value w17351(const Call& c) { (void)c;   const double W9_102957 = num(c.fn->held_()[0]); const double H7_102958 = num(c.fn->held_()[1]);  Value e2_102965 = c[0]; 
(void)({ const double t242981 = W9_102957; set(e2_102965, NM(29), Value(t242981), SITE(153553)); t242981; });
(void)({ const double t242982 = H7_102958; set(e2_102965, NM(42), Value(t242982), SITE(153554)); t242982; });
return ({ const Value t242983 = e2_102965; ({ const Value t242984[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242983, NM(43), SITE(153555), t242984, uint32_t(2)); }); });
}
// key7 145422
Value f17386(Value p_103083) { 
return ({ const Value t243164 = ({ const Value t243162 = p_103083; ({ const Value t243163[] = {Value(function(w17387, "", 1, {}, 2))}; invoke(t243162, NM(16), SITE(153661), t243163, uint32_t(1)); }); }); invoke(t243164, NM(17), SITE(153662), nullptr, uint32_t(0)); });
}
// function 145950
Value w17472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t243804; t243804 = ({ const Value t243805 = get(self, NM(145), SITE(154243)); if (t243805.none()) goto L243803; invoke(t243805, NM(3578), SITE(154244), nullptr, uint32_t(0)); }); L243803: t243804; });
(void)({ const Value t243806 = null; set(self, NM(145), t243806, SITE(154245)); t243806; });
Value s2_103392 = get(self, NM(544), SITE(154246));
if (truthy(s2_103392)) {
(void)({ const double t243807 = 0.0; set(s2_103392, NM(2989), Value(t243807), SITE(154247)); t243807; });
}
return undefined;
}
// function 145999
Value w17478(const Call& c) { (void)c;   const Value now5_103400 = c.fn->held_()[0];  const Value t243862 = listOf(c[0]); Value q2_103402 = element(t243862, 1.0); 
return ({ const Value t243863 = get(q2_103402, NM(815), SITE(154313)); !truthy(t243863) ? t243863 : Value(((num(now5_103400) - num(get(q2_103402, NM(446), SITE(154314)))) > 4000.0)); });
}
// sides2 148665
Value w17695(const Call& c) { Globals& G = *now_; (void)c;     Value x_104725 = c[0]; Value R6_104726 = c[1]; Value X_104727 = c[2]; Value Y_104728 = c[3]; Value F6_104729 = c[4]; 
Value n3_104730 = get(R6_104726, NM(1633), SITE(157176)); double near14_104733 = 2.4;
if (truthy(get(R6_104726, NM(1986), SITE(157177)))) {
{
(void)({ const Value t247178 = ({ const Value t247177[] = {get(R6_104726, NM(1741), SITE(157178)), Value(0.9)}; call(G.css6_4957, undefined, t247177, uint32_t(2)); }); set(x_104725, NM(27), t247178, SITE(157179)); t247178; });
for (Walk t247179(listed({Value((-1.0)), Value(1.0)})); t247179.next();) { Value side8_104737 = t247179.now();
{
(void)({ const Value t247180 = x_104725; invoke(t247180, NM(119), SITE(157180), nullptr, uint32_t(0)); });
{ double i_104738 = 0.0;
for (; ({ double t247182 = i_104738; less(Value(t247182), lengthOf(G.AT3_4937, SITE(157181)), 0); }); (i_104738 = (i_104738 + 1.0))) {
(void)({ const Value t247183 = x_104725; const Value t247184 = element(t247183, (truthy(i_104738) ? TX(257) : TX(258))); ({ const Value t247185[] = {({ const Value t247186[] = {f17697(side8_104737, R6_104726), ({ Value t247187 = G.AT3_4937; element(t247187, i_104738); })}; call(X_104727, undefined, t247186, uint32_t(2)); }), ({ const Value t247188[] = {({ Value t247189 = G.AT3_4937; element(t247189, i_104738); })}; call(Y_104728, undefined, t247188, uint32_t(1)); })}; call(t247184, t247183, t247185, uint32_t(2)); }); });
} }
{ Value i_104739 = lengthOf(G.AT3_4937, SITE(157182));
for (; truthy(({ const double t247191 = num(i_104739); i_104739 = Value((t247191 - 1.0)); t247191; })); ) {
(void)({ const Value t247192 = x_104725; ({ const Value t247193[] = {({ const Value t247194[] = {({ Value t247195 = f17697(side8_104737, R6_104726); add(t247195, Value((num(side8_104737) * 6.4))); }), ({ Value t247196 = G.AT3_4937; element(t247196, i_104739); })}; call(X_104727, undefined, t247194, uint32_t(2)); }), ({ const Value t247197[] = {({ Value t247198 = G.AT3_4937; element(t247198, i_104739); })}; call(Y_104728, undefined, t247197, uint32_t(1)); })}; invoke(t247192, NM(276), SITE(157183), t247193, uint32_t(2)); }); });
} }
(void)({ const Value t247199 = x_104725; invoke(t247199, NM(277), SITE(157184), nullptr, uint32_t(0)); });
(void)({ const Value t247200 = x_104725; invoke(t247200, NM(204), SITE(157185), nullptr, uint32_t(0)); });
}
}

{ double c2_104754 = 0.0;
for (; (c2_104754 < 4.0); (c2_104754 = (c2_104754 + 1.0))) {
{
(void)({ const Value t247204 = ({ const Value t247202[] = {({ Value t247203 = get(R6_104726, NM(1986), SITE(157186)); element(t247203, c2_104754); })}; call(G.css6_4957, undefined, t247202, uint32_t(1)); }); set(x_104725, NM(27), t247204, SITE(157187)); t247204; });
(void)({ const Value t247205 = x_104725; invoke(t247205, NM(119), SITE(157188), nullptr, uint32_t(0)); });
for (Walk t247206(get(n3_104730, NM(454), SITE(157189))); t247206.next();) { Value h4_104755 = t247206.now();
if (({ Value t247207 = element(h4_104755, 4.0); equal(t247207, Value(c2_104754)); })) {
(void)f17698(h4_104755, 0.0, element(h4_104755, 3.0), MISSING, MISSING, near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
}
}
(void)({ const Value t247208 = x_104725; invoke(t247208, NM(204), SITE(157190), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247210 = ({ const Value t247209[] = {get(R6_104726, NM(228), SITE(157191)), Value(0.55)}; call(G.css6_4957, undefined, t247209, uint32_t(2)); }); set(x_104725, NM(27), t247210, SITE(157192)); t247210; });
(void)({ const Value t247211 = x_104725; invoke(t247211, NM(119), SITE(157193), nullptr, uint32_t(0)); });
for (Walk t247212(get(n3_104730, NM(454), SITE(157194))); t247212.next();) { Value h4_104756 = t247212.now();
if ((f17696(element(h4_104756, 1.0), R6_104726) < 45.0)) {
{
(void)f17698(h4_104756, 0.3, Value(2.7), 0.06, 0.94, near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
if ((f17696(element(h4_104756, 1.0), R6_104726) < 28.0)) {
{ double y_104757 = 4.4;
for (; (({ double t247214 = y_104757; (t247214 < (num(element(h4_104756, 3.0)) - 1.6)); }) && (y_104757 < 17.0)); (void)(y_104757 = (y_104757 + 3.1))) {
(void)({ double t247215 = y_104757; f17698(h4_104756, t247215, Value((y_104757 + 1.5)), 0.1, 0.9, near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726); });
} }
}
}
}
}
(void)({ const Value t247216 = x_104725; invoke(t247216, NM(204), SITE(157195), nullptr, uint32_t(0)); });
if (less(get(R6_104726, NM(65), SITE(157196)), Value(0.12), 1)) {
{
(void)({ const Value t247218 = ({ const Value t247217[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104726, NM(65), SITE(157197)))))}; call(G.css6_4957, undefined, t247217, uint32_t(2)); }); set(x_104725, NM(27), t247218, SITE(157198)); t247218; });
(void)({ const Value t247219 = x_104725; invoke(t247219, NM(119), SITE(157199), nullptr, uint32_t(0)); });
for (Walk t247220(get(n3_104730, NM(454), SITE(157200))); t247220.next();) { Value h4_104758 = t247220.now();
if ((f17696(element(h4_104758, 1.0), R6_104726) < 60.0)) {
{
double k_104759 = Jmod((num(element(h4_104758, 3.0)) * 7.3), 1.0);
(void)f17698(h4_104758, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104759)), near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
if (less(element(h4_104758, 3.0), Value(5.0), 1)) {
(void)f17698(h4_104758, 4.5, Value(5.8), (0.15 + (0.4 * k_104759)), (0.3 + (0.4 * k_104759)), near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
}
if (less(element(h4_104758, 3.0), Value(9.0), 1)) {
(void)f17698(h4_104758, 7.6, Value(8.9), (0.6 - (0.4 * k_104759)), (0.74 - (0.4 * k_104759)), near14_104733, X_104727, Y_104728, x_104725, F6_104729, R6_104726);
}
}
}
}
(void)({ const Value t247221 = x_104725; invoke(t247221, NM(204), SITE(157201), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104726, NM(97), SITE(157202)))) {
{
(void)({ const Value t247223 = ({ const Value t247222[] = {get(R6_104726, NM(97), SITE(157203))}; call(G.css6_4957, undefined, t247222, uint32_t(1)); }); set(x_104725, NM(27), t247223, SITE(157204)); t247223; });
(void)({ const Value t247224 = x_104725; invoke(t247224, NM(119), SITE(157205), nullptr, uint32_t(0)); });
for (Walk t247225(get(n3_104730, NM(475), SITE(157206))); t247225.next();) { const Value t247226 = listOf(t247225.now()); Value v_104760 = element(t247226, 0.0); Value side8_104761 = element(t247226, 1.0); Value o_104762 = element(t247226, 2.0); Value H7_104763 = element(t247226, 3.0);
{
double d_104764 = f17696(v_104760, R6_104726);
if ((d_104764 < near14_104733)) {
continue;
}
double k_104765 = (num(F6_104729) / d_104764); Value cx_104766 = ({ const Value t247227[] = {({ Value t247228 = f17697(side8_104761, R6_104726); add(t247228, Value((num(side8_104761) * num(o_104762)))); }), Value(d_104764)}; call(X_104727, undefined, t247227, uint32_t(2)); }); Value y_104767 = ({ const Value t247229[] = {Value(d_104764)}; call(Y_104728, undefined, t247229, uint32_t(1)); }); double W9_104768 = ((num(H7_104763) * (truthy(get(n3_104730, NM(3639), SITE(157207))) ? 0.24 : 0.36)) * k_104765);
if (truthy(get(n3_104730, NM(3639), SITE(157208)))) {
{
(void)({ const Value t247230 = x_104725; ({ const Value t247231[] = {Value((num(cx_104766) - W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.1) * k_104765)))}; invoke(t247230, NM(326), SITE(157209), t247231, uint32_t(2)); }); });
(void)({ const Value t247232 = x_104725; ({ const Value t247233[] = {cx_104766, add(y_104767, Value((num(H7_104763) * k_104765)))}; invoke(t247232, NM(276), SITE(157210), t247233, uint32_t(2)); }); });
(void)({ const Value t247234 = x_104725; ({ const Value t247235[] = {add(cx_104766, Value(W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.1) * k_104765)))}; invoke(t247234, NM(276), SITE(157211), t247235, uint32_t(2)); }); });
(void)({ const Value t247236 = x_104725; invoke(t247236, NM(277), SITE(157212), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t247237 = x_104725; ({ const Value t247238[] = {Value((num(cx_104766) - (W9_104768 * 0.14))), y_104767}; invoke(t247237, NM(326), SITE(157213), t247238, uint32_t(2)); }); });
(void)({ const Value t247239 = x_104725; ({ const Value t247240[] = {Value((num(cx_104766) - W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.5) * k_104765)))}; invoke(t247239, NM(276), SITE(157214), t247240, uint32_t(2)); }); });
(void)({ const Value t247241 = x_104725; ({ const Value t247242[] = {Value((num(cx_104766) - (W9_104768 * 0.5))), add(y_104767, Value(((num(H7_104763) * 0.94) * k_104765)))}; invoke(t247241, NM(276), SITE(157215), t247242, uint32_t(2)); }); });
(void)({ const Value t247243 = x_104725; ({ const Value t247244[] = {add(cx_104766, Value((W9_104768 * 0.5))), add(y_104767, Value((num(H7_104763) * k_104765)))}; invoke(t247243, NM(276), SITE(157216), t247244, uint32_t(2)); }); });
(void)({ const Value t247245 = x_104725; ({ const Value t247246[] = {add(cx_104766, Value(W9_104768)), add(y_104767, Value(((num(H7_104763) * 0.55) * k_104765)))}; invoke(t247245, NM(276), SITE(157217), t247246, uint32_t(2)); }); });
(void)({ const Value t247247 = x_104725; ({ const Value t247248[] = {add(cx_104766, Value((W9_104768 * 0.14))), y_104767}; invoke(t247247, NM(276), SITE(157218), t247248, uint32_t(2)); }); });
(void)({ const Value t247249 = x_104725; invoke(t247249, NM(277), SITE(157219), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t247250 = x_104725; invoke(t247250, NM(204), SITE(157220), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t247251 = less(get(R6_104726, NM(65), SITE(157221)), Value(0.12), 1); !t247251 ? Value(t247251) : lengthOf(get(n3_104730, NM(197), SITE(157222)), SITE(157223)); }))) {
for (Walk t247252(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t247252.next();) { const Value t247253 = listOf(t247252.now()); Value r4_104769 = element(t247253, 0.0); Value a2_104770 = element(t247253, 1.0);
{
(void)({ const Value t247255 = ({ const Value t247254[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104770) * Jmin(1.0, (num(get(R6_104726, NM(65), SITE(157224))) * 1.4))))}; call(G.css6_4957, undefined, t247254, uint32_t(2)); }); set(x_104725, NM(27), t247255, SITE(157225)); t247255; });
(void)({ const Value t247256 = x_104725; invoke(t247256, NM(119), SITE(157226), nullptr, uint32_t(0)); });
for (Walk t247257(get(n3_104730, NM(197), SITE(157227))); t247257.next();) { Value v_104771 = t247257.now();
{
double d_104772 = f17696(v_104771, R6_104726);
if (((d_104772 < near14_104733) || (less(r4_104769, Value(0.3), 1) && (d_104772 > 70.0)))) {
continue;
}
for (Walk t247258(listed({Value((-1.0)), Value(1.0)})); t247258.next();) { Value side8_104773 = t247258.now();
{
Value cx_104774 = ({ const Value t247259[] = {({ Value t247260 = f17697(side8_104773, R6_104726); add(t247260, Value((num(side8_104773) * 1.2))); }), Value(d_104772)}; call(X_104727, undefined, t247259, uint32_t(2)); }); Value y_104775 = ({ Value t247262 = ({ const Value t247261[] = {Value(d_104772)}; call(Y_104728, undefined, t247261, uint32_t(1)); }); add(t247262, Value(((8.0 * num(F6_104729)) / d_104772))); }); double q2_104776 = Jmax(0.07, ((num(r4_104769) * num(F6_104729)) / d_104772));
(void)({ const Value t247263 = x_104725; ({ const Value t247264[] = {add(cx_104774, Value(q2_104776)), y_104775}; invoke(t247263, NM(326), SITE(157228), t247264, uint32_t(2)); }); });
(void)({ const Value t247265 = x_104725; ({ const Value t247266[] = {cx_104774, y_104775, Value(q2_104776), Value(0.0), Value(7.0)}; invoke(t247265, NM(275), SITE(157229), t247266, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t247267 = x_104725; invoke(t247267, NM(204), SITE(157230), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// one11 149642
Value f17783(Value i_105134, Value gl_105126, Value lit8_105122) { 
(void)({ const Value t248635 = gl_105126; ({ const Value t248636[] = {get(i_105134, NM(174), SITE(158464))}; invoke(t248635, NM(1137), SITE(158465), t248636, uint32_t(1)); }); });
(void)({ const Value t248637 = gl_105126; ({ const Value t248638[] = {TX(3276), (truthy(({ const Value t248641 = get(i_105134, NM(66), SITE(158467)); !truthy(t248641) ? t248641 : Value(less(element(get(i_105134, NM(66), SITE(158468)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248639 = lit8_105122; ({ const Value t248640[] = {Value(function(w17784, "", 2, {i_105134}, 2))}; invoke(t248639, NM(16), SITE(158466), t248640, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248637, NM(76), SITE(158469), t248638, uint32_t(2)); }); });
(void)({ const Value t248642 = gl_105126; ({ const Value t248643[] = {get(i_105134, NM(688), SITE(158470))}; invoke(t248642, NM(451), SITE(158471), t248643, uint32_t(1)); }); });
return undefined;
}
// function 149780
Value w17794(const Call& c) { (void)c;     Value v_105217 = c[0]; 
return Value((num(v_105217) * 0.9));
}
// ease10 151587
Value w17943(const Call& c) { (void)c;     Value x_106320 = c[0]; 
return Value((less(x_106320, Value(0.0), 2) ? 0.0 : (less(x_106320, Value(1.0), 3) ? 1.0 : ({ double t251256 = (num(x_106320) * num(x_106320)); (t251256 * (3.0 - (2.0 * num(x_106320)))); }))));
}
// body 153016
Value w18056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106790 = c[0]; Value dt_106791 = c[1]; Value v_106792 = c[2]; Value w_106793 = c[3]; 
Value p_106794 = get(self, NM(2040), SITE(161912)); Value c2_106795 = get(self, NM(186), SITE(161913)); Value q2_106796 = (truthy(get(self, NM(2210), SITE(161915))) ? Value(0.0) : ({ const Value t252867[] = {({ const Value t252868 = get(t_106790, NM(127), SITE(161914)); truthy(t252868) ? t252868 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp21_5037, undefined, t252867, uint32_t(3)); })); double W9_106797 = ({ double t252869 = G.TAU63_5032; (t252869 * num(get(c2_106795, NM(2706), SITE(161916)))); }); double n3_106798 = Jmax(1.0, std::ceil((num(dt_106791) / 0.008))); double h4_106799 = (num(dt_106791) / n3_106798); double want_106800 = ({ double t252871 = ({ double t252870 = (num(q2_106796) * num(get(c2_106795, NM(2076), SITE(161917)))); (t252870 * G.D6_5033); }); (t252871 * ((equal(get(self, NM(83), SITE(161918)), TX(776)) && less(q2_106796, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106801 = ({ const Value t252872 = get(c2_106795, NM(129), SITE(161919)); truthy(t252872) ? t252872 : Value((equal(get(self, NM(83), SITE(161921)), TX(13906)) ? (num(get(self, NM(435), SITE(161920))) * 0.36) : 0.0)); }); Value hc_106802 = ({ const Value t252873 = get(c2_106795, NM(3817), SITE(161922)); truthy(t252873) ? t252873 : Value(0.62); });
{ double i_106806 = 0.0;
for (; (i_106806 < n3_106798); (i_106806 = (i_106806 + 1.0))) {
{
(void)({ const Value t252875 = p_106794; const Value t252877 = get(t252875, NM(3785), SITE(161923)); const Value t252878 = add(t252877, Value((({ double t252879 = (((want_106800 - num(get(p_106794, NM(380), SITE(161924)))) * W9_106797) * W9_106797); (t252879 - (((2.0 * 0.3) * W9_106797) * num(get(p_106794, NM(3785), SITE(161925))))); }) * h4_106799))); set(t252875, NM(3785), t252878, SITE(161926)); t252878; });
(void)({ const Value t252880 = p_106794; const Value t252882 = get(t252880, NM(380), SITE(161927)); const Value t252883 = add(t252882, Value((num(get(p_106794, NM(3785), SITE(161928))) * h4_106799))); set(t252880, NM(380), t252883, SITE(161929)); t252883; });
(void)({ const Value t252884 = p_106794; const Value t252886 = get(t252884, NM(3784), SITE(161930)); const Value t252887 = add(t252886, Value((({ double t252888 = ((((-num(get(p_106794, NM(3759), SITE(161931)))) * W9_106797) * W9_106797) * 1.2); (t252888 - (((2.0 * 0.3) * W9_106797) * num(get(p_106794, NM(3784), SITE(161932))))); }) * h4_106799))); set(t252884, NM(3784), t252887, SITE(161933)); t252887; });
(void)({ const Value t252891 = ({ const Value t252889[] = {({ Value t252890 = get(p_106794, NM(3759), SITE(161934)); add(t252890, Value((num(get(p_106794, NM(3784), SITE(161935))) * h4_106799))); }), Value((-0.07)), Value(0.07)}; call(G.clamp21_5037, undefined, t252889, uint32_t(3)); }); set(p_106794, NM(3759), t252891, SITE(161936)); t252891; });
if (truthy(({ const Value t252892 = b_106801; !truthy(t252892) ? t252892 : Value(!truthy(get(self, NM(2210), SITE(161937)))); }))) {
{
Value a2_106807 = get(p_106794, NM(376), SITE(161938)); double r22_106808 = (({ double t252893 = (num(b_106801) * num(b_106801)); (t252893 + (num(hc_106802) * num(hc_106802))); }) + 0.2); double up6_106809 = ({ double t252896 = (num(q2_106796) * ({ double t252894 = (num(hc_106802) * std::cos(num(a2_106807))); (t252894 + (num(b_106801) * std::sin(num(a2_106807)))); })); (t252896 - ({ double t252895 = (num(b_106801) * std::cos(num(a2_106807))); (t252895 - (num(hc_106802) * std::sin(num(a2_106807)))); })); });
(void)({ const Value t252897 = p_106794; const Value t252899 = get(t252897, NM(3783), SITE(161939)); const Value t252900 = add(t252899, Value((({ double t252902 = ({ double t252901 = ((G.G16_5034 * up6_106809) / r22_106808); (t252901 - (less(a2_106807, Value(0.1), 1) ? ((num(a2_106807) - 0.1) * 55.0) : 0.0)); }); (t252902 - (num(get(p_106794, NM(3783), SITE(161940))) * 5.0)); }) * h4_106799))); set(t252897, NM(3783), t252900, SITE(161941)); t252900; });
(void)({ const Value t252903 = add(a2_106807, Value((num(get(p_106794, NM(3783), SITE(161942))) * h4_106799))); set(p_106794, NM(376), t252903, SITE(161943)); t252903; });
if (less(get(p_106794, NM(376), SITE(161944)), Value(0.0), 0)) {
{
if (less(get(p_106794, NM(3783), SITE(161945)), Value((-0.3)), 0)) {
(void)({ const Value t252904 = p_106794; const Value t252906 = get(t252904, NM(3784), SITE(161946)); const double t252907 = (num(t252906) - 0.1); set(t252904, NM(3784), Value(t252907), SITE(161947)); t252907; });
}
(void)({ const double t252908 = 0.0; set(p_106794, NM(376), Value(t252908), SITE(161948)); t252908; });
(void)({ const double t252909 = 0.0; set(p_106794, NM(3783), Value(t252909), SITE(161949)); t252909; });
}
}
}
} else {
(void)({ const double t252911 = ({ const double t252910 = 0.0; set(p_106794, NM(3783), Value(t252910), SITE(161950)); t252910; }); set(p_106794, NM(376), Value(t252911), SITE(161951)); t252911; });
}
}
} }
bool run9_106803 = (less(get(t_106790, NM(2543), SITE(161952)), Value(0.0), 1) && less(get(t_106790, NM(2001), SITE(161953)), Value(0.0), 1)); bool crank8_106804 = (!run9_106803 && less(get(t_106790, NM(2630), SITE(161954)), Value(0.0), 1));
(void)({ const double t252918 = (equal(get(self, NM(83), SITE(161957)), TX(776)) ? 0.0 : (({ double t252917 = ({ double t252915 = ({ Value t252914 = ({ const Value t252912[] = {Value((((num(w_106793) - num(v_106792)) / 9.0) - 0.15))}; call(G.clamp21_5037, undefined, t252912, uint32_t(1)); }); (num(t252914) * num(({ const Value t252913[] = {Value((1.0 - (num(v_106792) / 25.0)))}; call(G.clamp21_5037, undefined, t252913, uint32_t(1)); }))); }); (t252915 * (less(get(t_106790, NM(38), SITE(161955)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t252917 * std::sin((({ Value t252916 = get(self, NM(507), SITE(161956)); (num(t252916) * G.TAU63_5032); }) * 11.5))); }) * 0.022)); set(p_106794, NM(1053), Value(t252918), SITE(161958)); t252918; });
Value idle5_106805 = (run9_106803 ? ({ const Value t252919[] = {Value((1.35 - ({ Value t252922 = ({ const Value t252920 = get(t_106790, NM(0), SITE(161959)); truthy(t252920) ? t252920 : Value(0.0); }); (num(t252922) / (num(({ const Value t252921 = get(get(self, NM(3763), SITE(161960)), NM(2025), SITE(161961)); truthy(t252921) ? t252921 : Value(900.0); })) * 2.6)); })))}; call(G.clamp21_5037, undefined, t252919, uint32_t(1)); }) : Value((crank8_106804 ? 0.8 : 0.0)));
(void)({ const double t252928 = ({ double t252927 = ((num(idle5_106805) * num(get(c2_106795, NM(2450), SITE(161962)))) * 0.01); (t252927 * std::sin(({ double t252926 = ({ Value t252923 = get(self, NM(507), SITE(161963)); (num(t252923) * G.TAU63_5032); }); (t252926 * Jmin(13.0, ({ double t252925 = (crank8_106804 ? 4.0 : (num(({ const Value t252924 = get(t_106790, NM(0), SITE(161964)); truthy(t252924) ? t252924 : Value(0.0); })) / 60.0)); (t252925 * num(get(c2_106795, NM(3754), SITE(161965)))); }))); }))); }); set(p_106794, NM(2450), Value(t252928), SITE(161966)); t252928; });
(void)({ const Value t252929 = p_106794; const Value t252931 = get(t252929, NM(3760), SITE(161967)); const Value t252932 = add(t252931, Value(({ double t252935 = ({ Value t252934 = (truthy(get(self, NM(2260), SITE(161971))) ? ({ const Value t252933[] = {get(self, NM(532), SITE(161968)), get(get(self, NM(2260), SITE(161969)), NM(81), SITE(161970))}; call(G.flatDrop_5100, undefined, t252933, uint32_t(2)); }) : Value(0.0)); (num(t252934) - num(get(p_106794, NM(3760), SITE(161972)))); }); (t252935 * Jmin(1.0, (num(dt_106791) * 14.0))); }))); set(t252929, NM(3760), t252932, SITE(161973)); t252932; });
return undefined;
}
// function 153852
Value w18092(const Call& c) { (void)c;   const Value lh_107234 = c.fn->held_()[0];  Value p_107243 = c[0]; 
return Value(less(element(p_107243, 1.0), lh_107234, 3));
}
// end 155016
Value w18174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255795 = self; invoke(t255795, NM(1009), SITE(164566), nullptr, uint32_t(0)); });
(void)({ Value t255797; t255797 = ({ const Value t255798 = get(self, NM(1510), SITE(164567)); if (t255798.none()) goto L255796; invoke(t255798, NM(101), SITE(164568), nullptr, uint32_t(0)); }); L255796: t255797; });
(void)({ const Value t255799 = null; set(self, NM(1510), t255799, SITE(164569)); t255799; });
(void)({ const double t255800 = 0.0; set(self, NM(152), Value(t255800), SITE(164570)); t255800; });
(void)({ const bool t255801 = false; set(self, NM(3853), Value(t255801), SITE(164571)); t255801; });
return undefined;
}
// showing 155084
Value w18183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1510), SITE(164659))) && less(get(self, NM(152), SITE(164660)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(164661)))));
}
// spray 155150
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107958 = c[0]; 
Value A3_107959 = get(self, NM(1510), SITE(164735)); Value H7_107960 = ({ Value t255952; t255952 = ({ const Value t255954 = ({ const Value t255953 = A3_107959; if (t255953.none()) goto L255951; get(t255953, NM(1204), SITE(164736)); }); if (t255954.none()) goto L255951; get(t255954, NM(504), SITE(164737)); }); L255951: t255952; });
if (truthy(({ const Value t255957 = ({ const bool t255955 = (!truthy(H7_107960) || less(v_107958, Value(12.0), 0)); t255955 ? Value(t255955) : get(H7_107960, NM(695), SITE(164738)); }); truthy(t255957) ? t255957 : Value(less(({ const Value t255956 = get(H7_107960, NM(729), SITE(164739)); truthy(t255956) ? t255956 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107961 = 0.0;
for (Walk t255958(get(get(A3_107959, NM(1195), SITE(164740)), NM(117), SITE(164741))); t255958.next();) { Value q2_107962 = t255958.now();
if (truthy(({ const Value t255964 = ({ const Value t255962 = ({ const Value t255960 = ({ const Value t255959 = get(q2_107962, NM(171), SITE(164742)); !truthy(t255959) ? t255959 : Value(less(get(q2_107962, NM(473), SITE(164743)), Value(2.0), 1)); }); !truthy(t255960) ? t255960 : Value(less(get(q2_107962, NM(473), SITE(164744)), Value(45.0), 0)); }); !truthy(t255962) ? t255962 : Value(less(({ const Value t255961 = get(get(q2_107962, NM(171), SITE(164745)), NM(370), SITE(164746)); !t255961.none() ? t255961 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t255964) ? t255964 : Value((std::fabs(num(({ const Value t255963 = get(q2_107962, NM(3862), SITE(164747)); !t255963.none() ? t255963 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107963 = (less(({ Value t255966; t255966 = ({ const Value t255967 = get(q2_107962, NM(124), SITE(164748)); if (t255967.none()) goto L255965; get(t255967, NM(140), SITE(164749)); }); L255965: t255966; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107961 = ({ double t255971 = s2_107961; Jmax(t255971, ({ double t255970 = (big4_107963 * (1.0 - (num(get(q2_107962, NM(473), SITE(164750))) / 45.0))); (t255970 * num(({ const Value t255968[] = {Value(((num(({ const Value t255969 = get(get(q2_107962, NM(171), SITE(164751)), NM(296), SITE(164752)); truthy(t255969) ? t255969 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp23_5125, undefined, t255968, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t255973 = s2_107961; (t255973 * num(({ const Value t255972[] = {Value(((num(get(H7_107960, NM(729), SITE(164753))) - 0.2) * 1.6))}; call(G.clamp23_5125, undefined, t255972, uint32_t(1)); }))); }));
}
// right 155179
Value w18200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t256006; t256006 = ({ const Value t256009 = ({ const Value t256008 = ({ Value t256007 = G.ENDS_940; element(t256007, get(self, NM(1146), SITE(164777))); }); if (t256008.none()) goto L256005; get(t256008, NM(1582), SITE(164778)); }); if (t256009.none()) goto L256005; get(t256009, NM(271), SITE(164779)); }); L256005: t256006; }), TX(9)));
}
// function 156107
Value w18268(const Call& c) { (void)c;     Value c2_108395 = c[0]; 
return Value(equal(get(get(c2_108395, NM(1274), SITE(166447)), NM(3886), SITE(166448)), Value(5.0)));
}
// now 156157
Value w18292(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257683 = ({ const Value t257681 = get(G.D8_5169, NM(100), SITE(166488)); ({ const Value t257682[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t257681, NM(208), SITE(166489), t257682, uint32_t(1)); }); }); truthy(t257683) ? t257683 : element(get(G.D8_5169, NM(100), SITE(166490)), 0.0); });
}
// both 158636
Value w18509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109289 = c[0]; 
if (truthy(({ const Value t260125 = ({ const Value t260122 = get(self, NM(1892), SITE(168812)); !truthy(t260122) ? t260122 : get(self, NM(1893), SITE(168813)); }); !truthy(t260125) ? t260125 : Value(!truthy(({ const Value t260123 = self; ({ const Value t260124[] = {n3_109289}; invoke(t260123, NM(1165), SITE(168814), t260124, uint32_t(1)); }); }))); }))) {
(void)({ const Value t260126 = self; ({ const Value t260127[] = {n3_109289}; invoke(t260126, NM(222), SITE(168815), t260127, uint32_t(1)); }); });
}
return undefined;
}
// tap 158891
Value w18538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109350 = c[0]; 
Value n3_109351 = get(self, NM(1400), SITE(169160)); const Value t260423 = listOf(({ const Value t260421 = v_109350; ({ const Value t260422[] = {TX(115)}; invoke(t260421, NM(20), SITE(169161), t260422, uint32_t(1)); }); })); Value k_109352 = element(t260423, 0.0); Value i_109353 = element(t260423, 1.0); Value q2_109354 = tail(t260423, 2); Value name_109355 = ({ const Value t260424 = q2_109354; ({ const Value t260425[] = {TX(115)}; invoke(t260424, NM(17), SITE(169162), t260425, uint32_t(1)); }); });
if (equal(k_109352, TX(5031))) {
return ({ const Value t260426 = self; invoke(t260426, NM(101), SITE(169163), nullptr, uint32_t(0)); });
}
if (equal(k_109352, TX(272))) {
{
if (truthy(n3_109351)) {
{
(void)({ const Value t260427 = TX(2); set(self, NM(3966), t260427, SITE(169164)); t260427; });
if (equal(get(self, NM(2537), SITE(169165)), TX(14310))) {
(void)({ const Value t260428 = n3_109351; invoke(t260428, NM(2428), SITE(169166), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260429 = n3_109351; invoke(t260429, NM(3970), SITE(169167), nullptr, uint32_t(0)); });
(void)({ const Value t260430 = n3_109351; ({ const Value t260431[] = {Value(true)}; invoke(t260430, NM(2194), SITE(169168), t260431, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t260432 = self; invoke(t260432, NM(1148), SITE(169169), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_109351)) {
return undefined;
}
if ((equal(k_109352, TX(14313)) || equal(k_109352, TX(3059)))) {
return ({ ({ const Value t260433 = n3_109351; ({ const Value t260434[] = {Value(equal(k_109352, TX(14313)))}; invoke(t260433, NM(2137), SITE(169170), t260434, uint32_t(1)); }); }); undefined; });
}
if (equal(k_109352, TX(278))) {
return ({ ({ const double t260435 = num(i_109353); set(self, NM(255), Value(t260435), SITE(169171)); t260435; }); undefined; });
}
if (equal(k_109352, TX(14314))) {
{
Value l_109356 = get(n3_109351, NM(450), SITE(169172)); Value at19_109357 = (equal(element(l_109356, num(i_109353)), name_109355) ? Value(num(i_109353)) : ({ const Value t260436 = l_109356; ({ const Value t260437[] = {name_109355}; invoke(t260436, NM(229), SITE(169173), t260437, uint32_t(1)); }); }));
if (truthy(({ const bool t260440 = less(at19_109357, Value(0.0), 3); !t260440 ? Value(t260440) : ({ const Value t260438 = n3_109351; ({ const Value t260439[] = {at19_109357}; invoke(t260438, NM(3974), SITE(169174), t260439, uint32_t(1)); }); }); }))) {
(void)({ const Value t260441 = name_109355; set(self, NM(3966), t260441, SITE(169175)); t260441; });
}
}
}
return undefined;
}
// again 159428
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261035 = self; invoke(t261035, NM(1398), SITE(169887), nullptr, uint32_t(0)); });
(void)({ const double t261036 = 0.0; set(self, NM(2379), Value(t261036), SITE(169888)); t261036; });
(void)({ const double t261037 = 0.0; set(self, NM(4007), Value(t261037), SITE(169889)); t261037; });
(void)({ const Value t261040 = ({ const Value t261038 = get(self, NM(142), SITE(169890)); ({ const Value t261039[] = {Value(function(w18585, "", 1, {}, 2))}; invoke(t261038, NM(70), SITE(169891), t261039, uint32_t(1)); }); }); set(self, NM(142), t261040, SITE(169892)); t261040; });
double one11_109511 = 0.0;
for (Walk t261041(({ Arr* t261042 = array(1); spread(t261042, get(self, NM(1482), SITE(169893))); Value{t261042}; })); t261041.next();) { Value v_109513 = t261041.now();
if ((({ Value t261043 = get(v_109513, NM(428), SITE(169894)); (num(t261043) - num(get(self, NM(174), SITE(169895)))); }) > 2.5)) {
(void)({ const Value t261044 = self; ({ const Value t261045[] = {v_109513, Value((truthy(({ const double t261046 = one11_109511; one11_109511 = (t261046 + 1.0); t261046; })) ? 0.9 : 2.5))}; invoke(t261044, NM(1131), SITE(169896), t261045, uint32_t(2)); }); });
}
}
return undefined;
}
// play 159788
Value w18612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109603 = c[0]; Value g_109604 = c[1]; Value t261549 = c[2]; if (t261549.undef()) t261549 = Value(object()); const Value t261550 = t261549; needObject(t261550); Value t261551 = get(t261550, NM(779), SITE(170380)); if (t261551.undef()) t261551 = Value(0.3); Value q2_109605 = t261551; Value t261552 = get(t261550, NM(859), SITE(170381)); if (t261552.undef()) t261552 = Value(0.0); Value wait_109606 = t261552; Value t261553 = get(t261550, NM(1322), SITE(170382)); if (t261553.undef()) t261553 = Value(false); Value soon2_109607 = t261553; Value t261554 = get(t261550, NM(3732), SITE(170383)); if (t261554.undef()) t261554 = Value(0.0); Value layers_109608 = t261554; Value t261555 = get(t261550, NM(589), SITE(170384)); if (t261555.undef()) t261555 = Value(false); Value small11_109609 = t261555; Value t261556 = get(t261550, NM(764), SITE(170385)); if (t261556.undef()) t261556 = Value(false); Value one11_109610 = t261556; Value t261557 = get(t261550, NM(4021), SITE(170386)); if (t261557.undef()) t261557 = Value(false); Value inHush_109611 = t261557; 
Value S44_109612 = ({ const Value t261558 = get(self, NM(4003), SITE(170387)); truthy(t261558) ? t261558 : Value(1.0); }); Value ask2_109613 = ({ const Value t261559 = listed({g_109604}); invoke(t261559, NM(212), SITE(170388), nullptr, uint32_t(0)); }); Value may_109614 = ({ const Value t261560 = ask2_109613; ({ const Value t261561[] = {Value(function(w18613, "", 1, {pri_109603, self}, 2))}; invoke(t261560, NM(70), SITE(170389), t261561, uint32_t(1)); }); });
(void)(g_109604 = ({ const Value t261564 = element(may_109614, double(i32(({ Value t261563 = ({ const Value t261562 = self; invoke(t261562, NM(1391), SITE(170390), nullptr, uint32_t(0)); }); (num(t261563) * num(lengthOf(may_109614, SITE(170391)))); })) | i32(0.0))); !t261564.none() ? t261564 : element(ask2_109613, 0.0); }));
Value c2_109615 = null; Value many4_109616 = undefined; Value want_109617 = undefined;
for (Walk t261565(({ const Value t261566[] = {(truthy(element(({ Value t261571 = G.KIND14_5351; element(t261571, g_109604); }), 4.0)) ? may_109614 : ({ Arr* t261567 = array(5); t261567->push(g_109604); spread(t261567, may_109614); t261567->push(({ Value t261568 = G.INSTEAD_5352; element(t261568, g_109604); })); t261567->push(({ const bool t261569 = less(pri_109603, Value(1.0), 1); !t261569 ? Value(t261569) : TX(14420); })); t261567->push(({ const bool t261570 = less(pri_109603, Value(1.0), 1); !t261570 ? Value(t261570) : TX(1432); })); Value{t261567}; }))}; construct(global(NM(306), SITE(170392)), t261566, uint32_t(1)); })); t261565.next();) { Value k_109622 = t261565.now();
{
if ((!truthy(k_109622) || !truthy(({ const Value t261572 = self; ({ const Value t261573[] = {k_109622, pri_109603}; invoke(t261572, NM(1314), SITE(170393), t261573, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109603, Value(2.0), 1) && equal(k_109622, TX(1432))) && equal(element(ask2_109613, 0.0), TX(1444)))) {
continue;
}
(void)(g_109604 = k_109622);
(void)(many4_109616 = element(({ Value t261574 = G.KIND14_5351; element(t261574, g_109604); }), 3.0));
(void)(want_109617 = (!truthy(many4_109616) ? Value(0.0) : (truthy(({ const Value t261577 = one11_109610; truthy(t261577) ? t261577 : small11_109609; })) ? Value(1.0) : ({ const Value t261575[] = {Value(({ Value t261576 = add(S44_109612, Value(less(q2_109605, Value(0.62), 1))); (num(t261576) - double(less(q2_109605, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5359, undefined, t261575, uint32_t(3)); }))));
if (truthy((c2_109615 = ({ const Value t261578 = self; ({ const Value t261579[] = {g_109604, want_109617, many4_109616, (truthy(one11_109610) ? Value(1.0) : add(S44_109612, Value(1.0)))}; invoke(t261578, NM(1137), SITE(170394), t261579, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109615) && less(pri_109603, Value(2.0), 1)) && equal(element(ask2_109613, 0.0), TX(1444)))) {
(void)(c2_109615 = ({ const Value t261580 = self; ({ const Value t261581[] = {(g_109604 = TX(1444)), Value(0.0), (many4_109616 = Value(1.0)), Value(1.0)}; invoke(t261580, NM(1137), SITE(170395), t261581, uint32_t(4)); }); }));
}
if (truthy(({ const bool t261584 = (!truthy(c2_109615) && less(pri_109603, Value(2.0), 1)); !t261584 ? Value(t261584) : ({ const Value t261582 = ask2_109613; ({ const Value t261583[] = {TX(1432)}; invoke(t261582, NM(443), SITE(170396), t261583, uint32_t(1)); }); }); }))) {
{
Value l_109623 = ({ Value t261586; t261586 = ({ const Value t261589 = ({ const Value t261587 = get(get(self, NM(1633), SITE(170397)), NM(3804), SITE(170398)); if (t261587.none()) goto L261585; ({ const Value t261588[] = {Value(function(w18614, "", 1, {S44_109612, self}, 2))}; invoke(t261587, NM(70), SITE(170399), t261588, uint32_t(1)); }); }); ({ const Value t261590[] = {Value(function(w18615, "", 2, {self}, 2))}; invoke(t261589, NM(78), SITE(170400), t261590, uint32_t(1)); }); }); L261585: t261586; });
if (truthy(({ Value t261592; t261592 = ({ const Value t261593 = l_109623; if (t261593.none()) goto L261591; lengthOf(t261593, SITE(170401)); }); L261591: t261592; }))) {
{
(void)(c2_109615 = element(l_109623, 0.0));
(void)(g_109604 = TX(1432));
(void)(many4_109616 = Value(1.0));
(void)(want_109617 = get(c2_109615, NM(111), SITE(170402)));
(void)({ Value t261595 = get(self, NM(3184), SITE(170404)); Value t261596 = get(c2_109615, NM(80), SITE(170405)); ({ const Value t261594 = get(self, NM(563), SITE(170403)); put(t261595, t261596, t261594); t261594; }); });
}
}
}
}
if (!truthy(c2_109615)) {
return ({ Value t261598; t261598 = ({ const Value t261599 = self; const Value t261600 = get(t261599, NM(2104), SITE(170406)); if (t261600.none()) goto L261597; ({ const Value t261601[] = {made(SHAPE(2577), {get(self, NM(174), SITE(170407)), get(self, NM(563), SITE(170408)), ({ const Value t261602 = ask2_109613; ({ const Value t261603[] = {TX(255)}; invoke(t261602, NM(17), SITE(170409), t261603, uint32_t(1)); }); }), pri_109603})}; call(t261600, t261599, t261601, uint32_t(1)); }); }); L261597: t261598; });
}
Value late3_109618 = add(wait_109606, Value((truthy(soon2_109607) ? (0.2 + (0.15 * num(({ const Value t261604 = self; invoke(t261604, NM(1391), SITE(170410), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t261605 = self; invoke(t261605, NM(1391), SITE(170411), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t261606 = self; ({ const Value t261607[] = {c2_109615, pri_109603, late3_109618, q2_109605, ({ Obj* t261608 = object(3); t261608->put(NM(4021), inHush_109611); copyInto(t261608, ({ const Value t261612 = element(({ Value t261609 = G.KIND14_5351; element(t261609, g_109604); }), 4.0); !truthy(t261612) ? t261612 : ({ const Value t261610 = self; ({ const Value t261611[] = {c2_109615}; invoke(t261610, NM(1175), SITE(170412), t261611, uint32_t(1)); }); }); })); copyInto(t261608, ({ const bool t261617 = !truthy(element(({ Value t261613 = G.KIND14_5351; element(t261613, g_109604); }), 4.0)); !t261617 ? Value(t261617) : made(SHAPE(386), {Value((truthy(({ const bool t261616 = !truthy(many4_109616); t261616 ? Value(t261616) : small11_109609; })) ? (0.4 + (0.6 * num(({ const Value t261614 = self; invoke(t261614, NM(1391), SITE(170413), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t261615 = self; invoke(t261615, NM(1391), SITE(170414), nullptr, uint32_t(0)); }))))))}); })); Value{t261608}; })}; invoke(t261606, NM(4045), SITE(170415), t261607, uint32_t(5)); }); });
if (truthy(({ const Value t261619 = ({ const bool t261618 = !truthy(many4_109616); t261618 ? Value(t261618) : small11_109609; }); truthy(t261619) ? t261619 : one11_109610; }))) {
return undefined;
}
double more8_109619 = Jmin(2.0, num(({ Value t261621 = add(layers_109608, Value(((({ Value t261620 = want_109617; (num(t261620) - num(get(c2_109615, NM(111), SITE(170416)))); }) > 1.0) ? 1.0 : 0.0))); add(t261621, Value(((less(q2_109605, Value(0.8), 1) && less(S44_109612, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109620 = Jsign(num(({ const Value t261623 = get(({ Value t261622 = get(self, NM(142), SITE(170417)); element(t261622, (num(lengthOf(get(self, NM(142), SITE(170418)), SITE(170419))) - 1.0)); }), NM(987), SITE(170420)); truthy(t261623) ? t261623 : Value(1.0); })));
{ double i_109627 = 0.0;
for (; (i_109627 < more8_109619); (i_109627 = (i_109627 + 1.0))) {
{
Value d_109628 = ({ const Value t261625 = self; ({ const Value t261626[] = {g_109604, want_109617, many4_109616}; invoke(t261625, NM(1137), SITE(170421), t261626, uint32_t(3)); }); });
if (!truthy(d_109628)) {
break;
}
(void)(side8_109620 = (-side8_109620));
(void)({ const Value t261627 = self; ({ const Value t261628[] = {d_109628, pri_109603, ({ Value t261630 = add(late3_109618, Value(0.12)); add(t261630, Value((0.4 * num(({ const Value t261629 = self; invoke(t261629, NM(1391), SITE(170422), nullptr, uint32_t(0)); }))))); }), q2_109605, made(SHAPE(2578), {Value((0.4 + (0.4 * num(({ const Value t261631 = self; invoke(t261631, NM(1391), SITE(170423), nullptr, uint32_t(0)); }))))), Value(({ double t261633 = side8_109620; (t261633 * (0.3 + (0.5 * num(({ const Value t261632 = self; invoke(t261632, NM(1391), SITE(170424), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t261627, NM(4045), SITE(170425), t261628, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 160317
Value w18773(const Call& c) { (void)c;     Value e_109914 = c[0]; 
return Value((({ Value t263005 = ({ const Value t263001 = e_109914; ({ const Value t263002[] = {TX(3654), TX(34), TX(600)}; invoke(t263001, NM(81), SITE(171469), t263002, uint32_t(3)); }); }); (num(t263005) * num(({ const Value t263003 = e_109914; ({ const Value t263004[] = {Value((-3.0)), Value(2.0)}; invoke(t263003, NM(624), SITE(171470), t263004, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160423
Value w18875(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110017 = c.fn->held_()[0]; const Value b_110018 = c.fn->held_()[1];  Value e_110019 = c[0]; 
return ({ const Value t263728[] = {e_110019, a2_110017, b_110018, Value(0.3)}; call(G.hours_5368, undefined, t263728, uint32_t(4)); });
}
// function 160533
Value w18925(const Call& c) { (void)c;     Value e_110074 = c[0]; 
return Value((({ double t263954 = ({ double t263951 = ({ Value t263948 = ({ const Value t263946 = e_110074; ({ const Value t263947[] = {TX(2057)}; invoke(t263946, NM(81), SITE(171900), t263947, uint32_t(1)); }); }); (num(t263948) * double((less(get(e_110074, NM(140), SITE(171901)), Value(1000.0), 1) && less(get(e_110074, NM(140), SITE(171902)), Value(2100.0), 0)))); }); (t263951 * num(({ const Value t263949 = e_110074; ({ const Value t263950[] = {Value(0.0), Value(5.0)}; invoke(t263949, NM(624), SITE(171903), t263950, uint32_t(2)); }); }))); }); (t263954 * num(add(Value(0.4), ({ const Value t263952 = e_110074; ({ const Value t263953[] = {Value(210.0), Value(310.0)}; invoke(t263952, NM(652), SITE(171904), t263953, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160537
Value w18929(const Call& c) { (void)c;     Value e_110078 = c[0]; 
return Value((({ double t263992 = ({ double t263989 = ({ Value t263986 = ({ const Value t263984 = e_110078; ({ const Value t263985[] = {TX(2057), TX(14450)}; invoke(t263984, NM(81), SITE(171921), t263985, uint32_t(2)); }); }); (num(t263986) * (equal(get(e_110078, NM(104), SITE(171922)), TX(56)) ? 1.0 : 0.5)); }); (t263989 * num(({ Value t263988 = ({ Value t263987 = get(e_110078, NM(549), SITE(171923)); add(t263987, get(e_110078, NM(426), SITE(171924))); }); add(t263988, get(e_110078, NM(4086), SITE(171925))); }))); }); (t263992 * num(({ const Value t263990 = e_110078; ({ const Value t263991[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t263990, NM(652), SITE(171926), t263991, uint32_t(3)); }); }))); }) * 2.0));
}
// function 160636
Value w19019(const Call& c) { (void)c;     Value e_110168 = c[0]; 
return Value(({ double t264600 = ({ double t264599 = ({ Value t264596 = ({ const Value t264592 = e_110168; ({ const Value t264593[] = {Value(75.0), Value(195.0)}; invoke(t264592, NM(652), SITE(172266), t264593, uint32_t(2)); }); }); (num(t264596) * num(({ const Value t264594 = e_110168; ({ const Value t264595[] = {Value((-3.0)), Value(3.0)}; invoke(t264594, NM(624), SITE(172267), t264595, uint32_t(2)); }); }))); }); (t264599 * num(({ const Value t264597 = e_110168; ({ const Value t264598[] = {TX(2057), TX(179), TX(14445), TX(265)}; invoke(t264597, NM(81), SITE(172268), t264598, uint32_t(4)); }); }))); }); (t264600 * (truthy(get(e_110168, NM(1886), SITE(172269))) ? 0.5 : 1.0)); }));
}
// scan 160833
Value w19064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110256 = c[0]; 
Value w_110257 = get(o_110256, NM(515), SITE(172640)); Value L5_110258 = Value(array());
if (truthy(({ Value t265101; t265101 = ({ const Value t265102 = w_110257; if (t265102.none()) goto L265100; get(t265102, NM(100), SITE(172641)); }); L265100: t265101; }))) {
for (Walk t265103(({ const Value t265104 = w_110257; ({ const Value t265105[] = {Value((num(get(self, NM(1912), SITE(172642))) - 6500.0)), add(get(self, NM(1912), SITE(172643)), Value(6500.0)), TX(587)}; invoke(t265104, NM(100), SITE(172644), t265105, uint32_t(3)); }); })); t265103.next();) { Value i_110259 = t265103.now();
(void)({ const Value t265106 = L5_110258; ({ const Value t265107[] = {i_110259}; invoke(t265106, NM(2), SITE(172645), t265107, uint32_t(1)); }); });
}
}
(void)({ const Value t265108 = L5_110258; set(self, NM(696), t265108, SITE(172646)); t265108; });
(void)({ const Value t265111 = ({ const Value t265109 = L5_110258; ({ const Value t265110[] = {Value(function(w19065, "", 1, {self}, 2))}; invoke(t265109, NM(70), SITE(172647), t265110, uint32_t(1)); }); }); set(self, NM(454), t265111, SITE(172648)); t265111; });
if (truthy(({ Value t265113; t265113 = ({ const Value t265114 = w_110257; if (t265114.none()) goto L265112; get(t265114, NM(100), SITE(172649)); }); L265112: t265113; }))) {
{
Value T6_110261 = element(({ const Value t265115 = w_110257; ({ const Value t265116[] = {Value((num(get(self, NM(1912), SITE(172650))) - 1500.0)), add(get(self, NM(1912), SITE(172651)), Value(1500.0)), TX(486)}; invoke(t265115, NM(100), SITE(172652), t265116, uint32_t(3)); }); }), 0.0);
if (truthy(T6_110261)) {
(void)({ const Value t265117 = get(self, NM(454), SITE(172653)); ({ const Value t265118[] = {made(SHAPE(2589), {({ const Value t265119[] = {get(self, NM(1912), SITE(172654)), get(T6_110261, NM(103), SITE(172655)), ({ const Value t265120 = get(T6_110261, NM(101), SITE(172656)); !t265120.none() ? t265120 : get(T6_110261, NM(103), SITE(172657)); })}; call(G.lim4_5386, undefined, t265119, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_110261, NM(103), SITE(172658))))) & i32(65535.0))), TX(600), get(T6_110261, NM(91), SITE(172659))})}; invoke(t265117, NM(2), SITE(172660), t265118, uint32_t(1)); }); });
}
(void)({ const Value t265123 = ({ const Value t265121 = w_110257; ({ const Value t265122[] = {Value((num(get(self, NM(1912), SITE(172661))) - 260.0)), add(get(self, NM(1912), SITE(172662)), Value(260.0)), TX(592)}; invoke(t265121, NM(100), SITE(172663), t265122, uint32_t(3)); }); }); set(self, NM(694), t265123, SITE(172664)); t265123; });
}
}
return undefined;
}
// function 161227
Value w19116(const Call& c) { (void)c;     Value a2_110478 = c[0]; Value b_110479 = c[1]; 
return Value(({ Value t265906 = get(b_110479, NM(4110), SITE(173412)); (num(t265906) - num(get(a2_110478, NM(4110), SITE(173413)))); }));
}
// function 162697
Value w19271(const Call& c) { (void)c;     Value r4_111105 = c[0]; 
return (truthy(get(r4_111105, NM(1336), SITE(175486))) ? ({ const Value t268050 = r4_111105; invoke(t268050, NM(1337), SITE(175485), nullptr, uint32_t(0)); }) : Value(object()));
}
// rolls 163168
Value w19385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_111396 = ({ Value t268881 = G.ART2_708; element(t268881, get(self, NM(532), SITE(176107))); }); Value ax2_111397 = get(A3_111396, NM(236), SITE(176108)); Value d_111398 = get(get(self, NM(2217), SITE(176109)), NM(2009), SITE(176110));
if (equal(get(get(self, NM(2217), SITE(176111)), NM(83), SITE(176112)), TX(529))) {
return Value(array());
}
return ({ const Value t268882 = ax2_111397; ({ const Value t268883[] = {Value(function(w19386, "", 2, {d_111398, ax2_111397}, 2))}; invoke(t268882, NM(70), SITE(176113), t268883, uint32_t(1)); }); });
}
// blower 164000
Value w19438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111751 = c[0]; 
const Value t269979 = get(self, NM(296), SITE(177055)); needObject(t269979); Value k_111752 = get(t269979, NM(152), SITE(177056)); Value X_111753 = get(t269979, NM(481), SITE(177057)); Value g_111754 = get(get(self, NM(296), SITE(177058)), NM(8), SITE(177059)); Value A3_111755 = ({ Value t269980 = G.ART2_708; element(t269980, get(self, NM(532), SITE(177060))); });
if (equal(get(get(self, NM(2217), SITE(177061)), NM(83), SITE(177062)), TX(529))) {
return undefined;
}
Value l_111756 = ({ Value t269982 = ({ const Value t269981[] = {get(A3_111755, NM(166), SITE(177063))}; call(X_111753, undefined, t269981, uint32_t(1)); }); add(t269982, Value((0.84 * num(k_111752)))); }); double y_111757 = (num(g_111754) - (0.66 * num(k_111752))); double R6_111758 = (0.47 * num(k_111752)); double D11_111759 = (0.42 * num(k_111752)); Value b_111760 = ({ const Value t269983[] = {Value((num(get(self, NM(732), SITE(177064))) * 1.5))}; call(G.clamp29_5442, undefined, t269983, uint32_t(1)); });
(void)({ Value t269984 = add(l_111756, Value((D11_111759 * 0.5))); double t269985 = (0.42 * num(k_111752)); double t269986 = Jmax(2.0, (0.06 * num(k_111752))); f2046(x_111751, t269984, g_111754, Value(t269985), Value(t269986), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t269987 = G.DARK16_5449; set(x_111751, NM(289), t269987, SITE(177065)); t269987; });
(void)({ const double t269988 = Jmax(1.4, (0.05 * num(k_111752))); set(x_111751, NM(290), Value(t269988), SITE(177066)); t269988; });
(void)({ const Value t269989 = x_111751; invoke(t269989, NM(119), SITE(177067), nullptr, uint32_t(0)); });
(void)({ const Value t269990 = x_111751; ({ const Value t269991[] = {add(l_111756, Value((D11_111759 * 0.55))), Value(y_111757)}; invoke(t269990, NM(326), SITE(177068), t269991, uint32_t(2)); }); });
(void)({ const Value t269992 = x_111751; ({ const Value t269993[] = {add(l_111756, Value((0.02 * num(k_111752)))), Value((num(g_111754) - (0.07 * num(k_111752))))}; invoke(t269992, NM(276), SITE(177069), t269993, uint32_t(2)); }); });
(void)({ const Value t269994 = x_111751; ({ const Value t269995[] = {add(l_111756, Value((D11_111759 * 0.55))), Value(y_111757)}; invoke(t269994, NM(326), SITE(177070), t269995, uint32_t(2)); }); });
(void)({ const Value t269996 = x_111751; ({ const Value t269997[] = {add(l_111756, Value((D11_111759 * 1.05))), Value((num(g_111754) - (0.07 * num(k_111752))))}; invoke(t269996, NM(276), SITE(177071), t269997, uint32_t(2)); }); });
(void)({ const Value t269998 = x_111751; invoke(t269998, NM(291), SITE(177072), nullptr, uint32_t(0)); });
(void)({ const Value t269999 = G.INK8_5445; set(x_111751, NM(27), t269999, SITE(177073)); t269999; });
for (Walk t270000(listed({add(l_111756, Value((0.02 * num(k_111752)))), add(l_111756, Value((D11_111759 * 1.05)))})); t270000.next();) { Value q2_111763 = t270000.now();
{
(void)({ const Value t270001 = x_111751; invoke(t270001, NM(119), SITE(177074), nullptr, uint32_t(0)); });
(void)({ const Value t270002 = x_111751; ({ const Value t270003[] = {q2_111763, Value((num(g_111754) - (0.06 * num(k_111752)))), Value((0.055 * num(k_111752))), Value(0.0), Value(G.TAU66_5443)}; invoke(t270002, NM(275), SITE(177075), t270003, uint32_t(5)); }); });
(void)({ const Value t270004 = x_111751; invoke(t270004, NM(204), SITE(177076), nullptr, uint32_t(0)); });
}
}
Value G23_111761 = ({ const Value t270005 = x_111751; ({ const Value t270006[] = {Value(0.0), Value((y_111757 - R6_111758)), Value(0.0), Value((y_111757 + R6_111758))}; invoke(t270005, NM(301), SITE(177077), t270006, uint32_t(4)); }); });
(void)({ const Value t270007 = G23_111761; ({ const Value t270008[] = {Value(0.0), TX(14615)}; invoke(t270007, NM(45), SITE(177078), t270008, uint32_t(2)); }); });
(void)({ const Value t270009 = G23_111761; ({ const Value t270010[] = {Value(0.3), TX(14616)}; invoke(t270009, NM(45), SITE(177079), t270010, uint32_t(2)); }); });
(void)({ const Value t270011 = G23_111761; ({ const Value t270012[] = {Value(1.0), TX(14617)}; invoke(t270011, NM(45), SITE(177080), t270012, uint32_t(2)); }); });
(void)({ const Value t270013 = G23_111761; set(x_111751, NM(27), t270013, SITE(177081)); t270013; });
(void)({ const Value t270014 = G.INK8_5445; set(x_111751, NM(289), t270014, SITE(177082)); t270014; });
(void)({ const double t270015 = 1.0; set(x_111751, NM(290), Value(t270015), SITE(177083)); t270015; });
(void)({ const Value t270016 = x_111751; invoke(t270016, NM(119), SITE(177084), nullptr, uint32_t(0)); });
(void)({ const Value t270017 = x_111751; ({ const Value t270018[] = {l_111756, Value((y_111757 - R6_111758))}; invoke(t270017, NM(326), SITE(177085), t270018, uint32_t(2)); }); });
(void)({ const Value t270019 = x_111751; ({ const Value t270020[] = {add(l_111756, Value(D11_111759)), Value((y_111757 - (R6_111758 * 0.94)))}; invoke(t270019, NM(276), SITE(177086), t270020, uint32_t(2)); }); });
(void)({ const Value t270021 = x_111751; ({ const Value t270022[] = {add(l_111756, Value(D11_111759)), Value(y_111757), Value((0.1 * num(k_111752))), Value((R6_111758 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t270021, NM(324), SITE(177087), t270022, uint32_t(7)); }); });
(void)({ const Value t270023 = x_111751; ({ const Value t270024[] = {l_111756, Value((y_111757 + R6_111758))}; invoke(t270023, NM(276), SITE(177088), t270024, uint32_t(2)); }); });
(void)({ const Value t270025 = x_111751; invoke(t270025, NM(277), SITE(177089), nullptr, uint32_t(0)); });
(void)({ const Value t270026 = x_111751; invoke(t270026, NM(204), SITE(177090), nullptr, uint32_t(0)); });
(void)({ const Value t270027 = x_111751; invoke(t270027, NM(291), SITE(177091), nullptr, uint32_t(0)); });
(void)({ const Value t270028 = TX(356); set(x_111751, NM(27), t270028, SITE(177092)); t270028; });
(void)({ const Value t270029 = x_111751; ({ const Value t270030[] = {add(l_111756, Value((D11_111759 * 0.42))), Value((y_111757 - (R6_111758 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111752)))), Value((R6_111758 * 1.94))}; invoke(t270029, NM(46), SITE(177093), t270030, uint32_t(4)); }); });
(void)({ const Value t270031 = x_111751; invoke(t270031, NM(119), SITE(177094), nullptr, uint32_t(0)); });
(void)({ const Value t270032 = x_111751; ({ const Value t270033[] = {l_111756, Value(y_111757), Value((0.13 * num(k_111752))), Value(R6_111758), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270032, NM(324), SITE(177095), t270033, uint32_t(7)); }); });
(void)({ const Value t270034 = TX(6231); set(x_111751, NM(27), t270034, SITE(177096)); t270034; });
(void)({ const Value t270035 = x_111751; invoke(t270035, NM(204), SITE(177097), nullptr, uint32_t(0)); });
(void)({ const Value t270036 = x_111751; invoke(t270036, NM(291), SITE(177098), nullptr, uint32_t(0)); });
(void)({ const Value t270037 = x_111751; invoke(t270037, NM(35), SITE(177099), nullptr, uint32_t(0)); });
(void)({ const Value t270038 = x_111751; invoke(t270038, NM(119), SITE(177100), nullptr, uint32_t(0)); });
(void)({ const Value t270039 = x_111751; ({ const Value t270040[] = {l_111756, Value(y_111757), Value((0.125 * num(k_111752))), Value((R6_111758 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270039, NM(324), SITE(177101), t270040, uint32_t(7)); }); });
(void)({ const Value t270041 = x_111751; invoke(t270041, NM(121), SITE(177102), nullptr, uint32_t(0)); });
Value whole3_111762 = ({ const Value t270042[] = {Value(((num(get(self, NM(732), SITE(177103))) - 0.1) / 0.34))}; call(G.clamp29_5442, undefined, t270042, uint32_t(1)); });
(void)({ const Value t270043 = glue({TX(14618), Value((1.0 - num(whole3_111762))), TX(22)}); set(x_111751, NM(289), t270043, SITE(177104)); t270043; });
(void)({ const double t270044 = Jmax(2.0, (0.09 * num(k_111752))); set(x_111751, NM(290), Value(t270044), SITE(177105)); t270044; });
(void)({ const Value t270045 = x_111751; invoke(t270045, NM(119), SITE(177106), nullptr, uint32_t(0)); });
if (less(whole3_111762, Value(1.0), 0)) {
{ double n3_111764 = 0.0;
for (; (n3_111764 < 5.0); (n3_111764 = (n3_111764 + 1.0))) {
{
Value u_111765 = ({ Value t270048 = get(self, NM(1799), SITE(177107)); add(t270048, Value((({ double t270047 = n3_111764; (t270047 * G.TAU66_5443); }) / 5.0))); });
(void)({ const Value t270049 = x_111751; ({ const Value t270050[] = {l_111756, Value(y_111757)}; invoke(t270049, NM(326), SITE(177108), t270050, uint32_t(2)); }); });
(void)({ const Value t270051 = x_111751; ({ const Value t270052[] = {add(l_111756, Value(((std::cos(num(u_111765)) * 0.12) * num(k_111752)))), Value((y_111757 + ((std::sin(num(u_111765)) * R6_111758) * 0.9)))}; invoke(t270051, NM(276), SITE(177109), t270052, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t270053 = x_111751; invoke(t270053, NM(291), SITE(177110), nullptr, uint32_t(0)); });
if (truthy(whole3_111762)) {
{
(void)({ const Value t270054 = glue({TX(14618), Value((0.3 * num(whole3_111762))), TX(22)}); set(x_111751, NM(27), t270054, SITE(177111)); t270054; });
(void)({ const Value t270055 = x_111751; ({ const Value t270056[] = {Value((num(l_111756) - R6_111758)), Value((y_111757 - R6_111758)), Value((2.0 * R6_111758)), Value((2.0 * R6_111758))}; invoke(t270055, NM(46), SITE(177112), t270056, uint32_t(4)); }); });
}
}
(void)({ const Value t270057 = x_111751; invoke(t270057, NM(40), SITE(177113), nullptr, uint32_t(0)); });
(void)({ const Value t270058 = TX(14619); set(x_111751, NM(289), t270058, SITE(177114)); t270058; });
(void)({ const double t270059 = 0.7; set(x_111751, NM(290), Value(t270059), SITE(177115)); t270059; });
(void)({ const Value t270060 = x_111751; invoke(t270060, NM(119), SITE(177116), nullptr, uint32_t(0)); });
for (Walk t270061(listed({Value(0.4), Value(0.72), Value(1.0)})); t270061.next();) { Value q2_111766 = t270061.now();
{
(void)({ const Value t270062 = x_111751; ({ const Value t270063[] = {add(l_111756, Value(((0.13 * num(k_111752)) * num(q2_111766)))), Value(y_111757)}; invoke(t270062, NM(326), SITE(177117), t270063, uint32_t(2)); }); });
(void)({ const Value t270064 = x_111751; ({ const Value t270065[] = {l_111756, Value(y_111757), Value(((0.13 * num(k_111752)) * num(q2_111766))), Value((R6_111758 * num(q2_111766))), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t270064, NM(324), SITE(177118), t270065, uint32_t(7)); }); });
}
}
(void)({ const Value t270066 = x_111751; invoke(t270066, NM(291), SITE(177119), nullptr, uint32_t(0)); });
(void)({ const Value t270067 = TX(14620); set(x_111751, NM(289), t270067, SITE(177120)); t270067; });
(void)({ const double t270068 = Jmax(1.1, (0.028 * num(k_111752))); set(x_111751, NM(290), Value(t270068), SITE(177121)); t270068; });
for (Walk t270069(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t270069.next();) { const Value t270070 = listOf(t270069.now()); Value q2_111767 = element(t270070, 0.0); Value L5_111768 = element(t270070, 1.0);
{
double y02_111769 = (y_111757 + (num(q2_111767) * R6_111758)); double T6_111770 = ({ Value t270071 = get(self, NM(4180), SITE(177122)); (num(t270071) * (less(q2_111767, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t270072 = x_111751; invoke(t270072, NM(119), SITE(177123), nullptr, uint32_t(0)); });
(void)({ const Value t270073 = x_111751; ({ const Value t270074[] = {Value((num(l_111756) - (0.1 * num(k_111752)))), Value(y02_111769)}; invoke(t270073, NM(326), SITE(177124), t270074, uint32_t(2)); }); });
{ double n3_111771 = 1.0;
for (; (n3_111771 <= 5.0); (n3_111771 = (n3_111771 + 1.0))) {
{
double f3_111772 = (n3_111771 / 5.0); Value flow2_111773 = ({ const Value t270076[] = {Value((num(b_111760) * 2.4))}; call(G.clamp29_5442, undefined, t270076, uint32_t(1)); });
(void)({ const Value t270077 = x_111751; ({ const Value t270078[] = {Value(({ double t270079 = (num(l_111756) - (0.1 * num(k_111752))); (t270079 - (((num(L5_111768) * num(k_111752)) * f3_111772) * num(flow2_111773))); })), Value(({ double t270082 = (y02_111769 + ({ double t270080 = ((num(L5_111768) * num(k_111752)) * f3_111772); (t270080 * (1.0 - num(flow2_111773))); })); (t270082 + ((((({ double t270081 = std::sin(((T6_111770 - (f3_111772 * 5.0)) + (num(q2_111767) * 4.0))); (t270081 + (0.55 * std::sin(num(add(Value(((T6_111770 * 1.73) - (f3_111772 * 8.0))), q2_111767))))); }) * 0.028) * num(k_111752)) * f3_111772) * num(flow2_111773))); }))}; invoke(t270077, NM(276), SITE(177125), t270078, uint32_t(2)); }); });
}
} }
(void)({ const Value t270083 = x_111751; invoke(t270083, NM(291), SITE(177126), nullptr, uint32_t(0)); });
}
}
if (less(b_111760, Value(0.05), 1)) {
{
(void)({ const Value t270084 = TX(225); set(x_111751, NM(325), t270084, SITE(177127)); t270084; });
Value hair_111774 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t270085 = get(self, NM(1144), SITE(177128)); f382(t270085, 30.0, 1.15, 611.0, Value(function(w19439, "", 3, {b_111760, l_111756, k_111752, Value(y_111757), Value(R6_111758), hair_111774}, 2))); });
(void)({ const Value t270086 = hair_111774; ({ const Value t270087[] = {Value(function(w19440, "", 2, {b_111760, x_111751, k_111752}, 2))}; invoke(t270086, NM(21), SITE(177129), t270087, uint32_t(1)); }); });
(void)({ const Value t270088 = TX(241); set(x_111751, NM(325), t270088, SITE(177130)); t270088; });
}
}
return undefined;
}
// q_ 164650
double f19503(Value v_112118) { 
return (Jround((num(v_112118) / 10.0)) * 10.0);
}
Value w19503(const Call& c) { (void)c;  return Value(f19503(c[0])); }
// function 165255
Value w19592(const Call& c) { (void)c;   const Value to2_112580 = c.fn->held_()[0]; const Value x_112554 = c.fn->held_()[1];  Value q2_112591 = c[0]; Value i_112592 = c[1]; 
const Value t271962 = listOf(({ const Value t271961[] = {q2_112591}; call(to2_112580, undefined, t271961, uint32_t(1)); })); Value u_112593 = element(t271962, 0.0); Value v_112594 = element(t271962, 1.0);
if (truthy(i_112592)) {
(void)({ const Value t271963 = x_112554; ({ const Value t271964[] = {u_112593, v_112594}; invoke(t271963, NM(276), SITE(178703), t271964, uint32_t(2)); }); });
} else {
(void)({ const Value t271965 = x_112554; ({ const Value t271966[] = {u_112593, v_112594}; invoke(t271965, NM(326), SITE(178704), t271966, uint32_t(2)); }); });
}
return undefined;
}
// clamp32 165975
Value w19642(const Call& c) { (void)c;     Value x_112802 = c[0]; Value t272503 = c[1]; if (t272503.undef()) t272503 = Value(0.0); Value a2_112803 = t272503; Value t272504 = c[2]; if (t272504.undef()) t272504 = Value(1.0); Value b_112804 = t272504; 
return (less(x_112802, a2_112803, 0) ? a2_112803 : (less(x_112802, b_112804, 1) ? b_112804 : x_112802));
}
// goTo 167743
Value w19765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_113515 = c[0]; 
Value g_113516 = ({ Value t274979; t274979 = ({ const Value t274981 = ({ Value t274980 = G.GO3_5592; element(t274980, get(get(self, NM(76), SITE(181652)), NM(104), SITE(181653))); }); if (t274981.none()) goto L274978; ({ const Value t274982[] = {Value(function(w19766, "", 1, {type_113515}, 2))}; invoke(t274981, NM(208), SITE(181654), t274982, uint32_t(1)); }); }); L274978: t274979; });
if (!truthy(g_113516)) {
return Value(false);
}
if (!truthy(get(self, NM(515), SITE(181655)))) {
(void)({ const Value t274983 = self; invoke(t274983, NM(137), SITE(181656), nullptr, uint32_t(0)); });
}
Value w_113517 = get(self, NM(515), SITE(181657)); Value s0_113518 = ({ const Value t274984 = w_113517; ({ const Value t274985[] = {type_113515, add(get(self, NM(1912), SITE(181658)), Value(400.0))}; invoke(t274984, NM(660), SITE(181659), t274985, uint32_t(2)); }); });
if (looseEqual(s0_113518, null)) {
return Value(false);
}
Value l_113519 = ({ const Value t274986 = w_113517; ({ const Value t274987[] = {Value((num(s0_113518) - 500.0)), add(s0_113518, Value(4000.0))}; invoke(t274986, NM(100), SITE(181660), t274987, uint32_t(2)); }); }); Value door5_113520 = element(({ const Value t274990 = ({ const Value t274988 = l_113519; ({ const Value t274989[] = {Value(function(w19767, "", 1, {s0_113518, type_113515}, 2))}; invoke(t274988, NM(70), SITE(181661), t274989, uint32_t(1)); }); }); ({ const Value t274991[] = {Value(function(w19768, "", 2, {}, 2))}; invoke(t274990, NM(78), SITE(181662), t274991, uint32_t(1)); }); }), 0.0); Value edge8_113521 = (truthy(door5_113520) ? Value(({ Value t274992 = get(door5_113520, NM(103), SITE(181663)); (num(t274992) - (equal(get(door5_113520, NM(83), SITE(181664)), TX(486)) ? 90.0 : 130.0)); })) : add(s0_113518, Value(400.0)));
Value p_113522 = edge8_113521; Value best2_113523 = Value(1000000000.0);
{ double n3_113528 = 0.0;
for (; (n3_113528 < 24.0); (n3_113528 = (n3_113528 + 1.0))) {
{
Value q2_113529 = add(edge8_113521, Value((truthy(door5_113520) ? ((-n3_113528) * 25.0) : (n3_113528 * 50.0)))); Value bad_113530 = ({ Value t274999 = ({ Value t274998 = ({ const Value t274994 = l_113519; ({ const Value t274995[] = {Value(function(w19769, "", 2, {door5_113520, q2_113529}, 2)), Value(0.0)}; invoke(t274994, NM(132), SITE(181665), t274995, uint32_t(2)); }); }); add(t274998, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t274996 = w_113517; ({ const Value t274997[] = {q2_113529, Value(12.0)}; invoke(t274996, NM(81), SITE(181666), t274997, uint32_t(2)); }); }), NM(648), SITE(181667)))) - 0.06)) * 10.0))); }); add(t274999, Value((n3_113528 / 40.0))); });
if (less(bad_113530, best2_113523, 0)) {
{
(void)(best2_113523 = bad_113530);
(void)(p_113522 = q2_113529);
}
}
}
} }
(void)({ const double t275000 = Jmax(1200.0, num(p_113522)); set(self, NM(1912), Value(t275000), SITE(181668)); t275000; });
(void)({ const Value t275001 = listed({get(self, NM(1912), SITE(181669)), element(g_113516, 1.0), get(get(self, NM(76), SITE(181670)), NM(104), SITE(181671))}); set(self, NM(4230), t275001, SITE(181672)); t275001; });
(void)({ const Value t275002 = self; ({ const Value t275003[] = {Value(true)}; invoke(t275002, NM(35), SITE(181673), t275003, uint32_t(1)); }); });
(void)({ const Value t275004 = null; set(self, NM(515), t275004, SITE(181674)); t275004; });
return element(g_113516, 1.0);
}
// rail4 169887
Value f19994(double y02_114477, double y12_114478, Value col_114479, Value x_114422, Value ZS_114444, double K2_114439, Value s2_114475, double hy2_114430, double high4_114435, double vx_114429, double eye5_114441, double bend4_114437) { 
(void)({ const Value t278287 = col_114479; set(x_114422, NM(27), t278287, SITE(185437)); t278287; });
(void)({ const Value t278288 = x_114422; invoke(t278288, NM(119), SITE(185438), nullptr, uint32_t(0)); });
{ double i_114480 = 0.0;
for (; ({ double t278290 = i_114480; less(Value(t278290), lengthOf(ZS_114444, SITE(185439)), 0); }); (i_114480 = (i_114480 + 1.0))) {
{
Value z_114481 = element(ZS_114444, i_114480); double q2_114482 = ({ double t278291 = f19991(z_114481, hy2_114430, high4_114435, K2_114439); (t278291 - ((y12_114478 * K2_114439) / num(z_114481))); });
if (truthy(i_114480)) { (void)({ const Value t278292 = x_114422; ({ const Value t278293[] = {Value(f19990((num(s2_114475) * 7.1), z_114481, vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(q2_114482)}; invoke(t278292, NM(276), SITE(185440), t278293, uint32_t(2)); }); });
 } else { (void)({ const Value t278294 = x_114422; ({ const Value t278295[] = {Value(f19990((num(s2_114475) * 7.1), z_114481, vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(q2_114482)}; invoke(t278294, NM(326), SITE(185441), t278295, uint32_t(2)); }); });
 }
}
} }
{ double i_114483 = (num(lengthOf(ZS_114444, SITE(185442))) - 1.0);
for (; (i_114483 >= 0.0); (i_114483 = (i_114483 - 1.0))) {
(void)({ const Value t278297 = x_114422; ({ const Value t278298[] = {Value(({ double t278299 = (num(s2_114475) * 7.1); f19990(t278299, element(ZS_114444, i_114483), vx_114429, eye5_114441, bend4_114437, K2_114439); })), Value(({ double t278300 = f19991(element(ZS_114444, i_114483), hy2_114430, high4_114435, K2_114439); (t278300 - ((y02_114477 * K2_114439) / num(element(ZS_114444, i_114483)))); }))}; invoke(t278297, NM(276), SITE(185443), t278298, uint32_t(2)); }); });
} }
(void)({ const Value t278301 = x_114422; invoke(t278301, NM(204), SITE(185444), nullptr, uint32_t(0)); });
return undefined;
}
// clutch2 170086
Value w20007(const Call& c) { (void)c;     Value v_114567 = c[0]; 
return Value((less(v_114567, Value(0.2), 0) ? (num(v_114567) * 2.25) : (less(v_114567, Value(0.85), 0) ? (0.45 + (((num(v_114567) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_114567) - 0.85) / 0.75)))));
}
// function 170183
Value w20025(const Call& c) { (void)c;     Value c2_114606 = c[0]; 
return ({ const Value t278575 = c2_114606; ({ const Value t278576[] = {Value(0.0), Value((-1.0))}; invoke(t278575, NM(74), SITE(185637), t278576, uint32_t(2)); }); });
}
// function 170523
Value w20059(const Call& c) { (void)c;     Value p_114715 = c[0]; 
return get(p_114715, NM(126), SITE(186009));
}
// function 171615
Value w20127(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_115082 = c.fn->held_()[0]; const bool over25_115084 = truthy(c.fn->held_()[1]); Box* final_115085 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_115081 = c.fn->held_()[3];  Value b_115088 = c[0]; 
bool run9_115089 = (equal(get(b_115088, NM(507), SITE(187502)), null) && !truthy(get(b_115088, NM(143), SITE(187503)))); double x_115090 = ({ Value t280290 = get(b_115088, NM(103), SITE(187504)); (num(t280290) - num(get(X_115082, NM(461), SITE(187505)))); });
if ((run9_115089 && !over25_115084)) {
(void)(final_115085->v = Value(false));
}
Value time_115091 = (truthy(get(b_115088, NM(143), SITE(187510))) ? null : (run9_115089 ? ({ Value t280294 = ({ const Value t280291 = self; ({ const Value t280292[] = {Value(x_115090)}; invoke(t280291, NM(4337), SITE(187506), t280292, uint32_t(1)); }); }); add(t280294, Value((truthy(({ const Value t280293 = get(b_115088, NM(1077), SITE(187507)); !truthy(t280293) ? t280293 : get(W9_115081, NM(2268), SITE(187508)); })) ? G.PENALTY_5688 : 0.0))); }) : get(b_115088, NM(507), SITE(187509))));
return made(SHAPE(2804), {Value(0.0), get(b_115088, NM(91), SITE(187511)), get(b_115088, NM(1146), SITE(187512)), get(b_115088, NM(1077), SITE(187513)), time_115091, Value(0.0), Value(Jround(num(({ const Value t280295 = get(b_115088, NM(13), SITE(187514)); truthy(t280295) ? t280295 : Value(0.0); })))), Value(Jround(num(get(b_115088, NM(2034), SITE(187515))))), get(b_115088, NM(143), SITE(187516)), (truthy(({ const Value t280297 = get(b_115088, NM(1077), SITE(187518)); !truthy(t280297) ? t280297 : get(W9_115081, NM(2268), SITE(187519)); })) ? Value(G.PENALTY_5688) : ({ const Value t280296 = get(b_115088, NM(2088), SITE(187517)); truthy(t280296) ? t280296 : Value(0.0); })), Value(run9_115089), Value(x_115090), get(b_115088, NM(1291), SITE(187520)), Value(!!truthy(get(b_115088, NM(12), SITE(187521))))});
}
// with 172409
Value w20207(const Call& c) { (void)c;      
return made(SHAPE(2806), {TX(15166)});
}
// act 172475
Value w20226(const Call& c) { (void)c;     Value x_115188 = c[0]; Value k_115189 = c[1]; 
if (equal(k_115189, TX(52))) {
(void)({ Value t280364 = get(x_115188, NM(116), SITE(187629)); ({ const double t280363 = ({ const double t280362 = 1.0; set(get(x_115188, NM(116), SITE(187627)), NM(4338), Value(t280362), SITE(187628)); t280362; }); set(t280364, NM(2229), Value(t280363), SITE(187630)); t280363; }); });
}
return undefined;
}
// lines 172711
Value w20306(const Call& c) { Globals& G = *now_; (void)c;     Value x_115259 = c[0]; 
return ({ Arr* t280413 = array(10); t280413->push(listed({TX(2), TX(15547)})); spread(t280413, (truthy(({ const Value t280414[] = {x_115259}; call(G.know_5716, undefined, t280414, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2650), TX(15548), TX(15549)}), listed({TX(2), TX(15550)}), listed({TX(3160), TX(15551), TX(2581)})}))); t280413->push(listed({TX(248), TX(5256)})); t280413->push(listed({TX(2650), TX(15552), TX(14976)})); t280413->push(listed({TX(3160), TX(15553), TX(2581)})); t280413->push(listed({TX(15136), TX(15554), TX(15555)})); t280413->push(listed({TX(2650), TX(15556), TX(15557)})); t280413->push(listed({TX(2), TX(15558)})); spread(t280413, (truthy(get(get(x_115259, NM(116), SITE(187690)), NM(2230), SITE(187691))) ? listed({listed({TX(15136), TX(15559), TX(15155)}), listed({TX(2), TX(15560)})}) : Value(array()))); t280413->push(listed({TX(2650), TX(15561), TX(15562)})); Value{t280413}; });
}
// only 172778
Value w20320(const Call& c) { (void)c;     Value x_115277 = c[0]; 
return Value(equal(get(get(x_115277, NM(116), SITE(187720)), NM(142), SITE(187721)), TX(3238)));
}
// function 173061
Value w20395(const Call& c) { (void)c;     Value x_115351 = c[0]; 
return get(get(x_115351, NM(116), SITE(187865)), NM(100), SITE(187866));
}
// ours2 173695
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value i_115446 = c[0]; Value lent2_115447 = c[1]; 
return ({ const Value t280575 = ({ const bool t280573 = !truthy(lent2_115447); !t280573 ? Value(t280573) : ({ const Value t280572[] = {i_115446}; call(G.given_5774, undefined, t280572, uint32_t(1)); }); }); truthy(t280575) ? t280575 : ({ const Value t280574[] = {i_115446}; call(G.carName_5773, undefined, t280574, uint32_t(1)); }); });
}
// function 174105
Value w20572(const Call& c) { (void)c;     Value q2_115658 = c[0]; 
return get(q2_115658, NM(758), SITE(188226));
}
// jobsNow 174145
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115671 = c[0]; 
Value j_115672 = (truthy(({ const Value t281012[] = {s2_115671, Value(Jmin(0.75, ({ double t281014 = (0.36 + (num(get(s2_115671, NM(91), SITE(188244))) / 400.0)); (t281014 + (0.03 * num(({ const Value t281013 = get(s2_115671, NM(2326), SITE(188245)); truthy(t281013) ? t281013 : Value(0.0); })))); })))}; call(G.hit_5763, undefined, t281012, uint32_t(2)); })) ? f5797(s2_115671, undefined) : null);
return (truthy(j_115672) ? listed({j_115672}) : Value(array()));
}
// function 174350
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115688 = c[0]; 
return ({ const Value t281039 = ({ const Value t281038 = ({ const Value t281037[] = {q2_115688}; call(G.wet5_5922, undefined, t281037, uint32_t(1)); }); truthy(t281038) ? t281038 : Value(equal(get(q2_115688, NM(532), SITE(188274)), Value(30.0))); }); truthy(t281039) ? t281039 : Value(equal(get(q2_115688, NM(532), SITE(188275)), Value(22.0))); });
}
// function 174800
Value w20733(const Call& c) { (void)c;   const Value c2_115862 = c.fn->held_()[0];  Value g_115865 = c[0]; 
return Value(({ Value t281473 = get(g_115865, NM(1146), SITE(188619)); !equal(t281473, get(c2_115862, NM(80), SITE(188620))); }));
}
// final 174993
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115937 = c[0]; Value id_115938 = c[1]; Value fd_115939 = c[2]; Value t281768 = c[3]; if (t281768.undef()) t281768 = TX(3155); Value who3_115940 = t281768; 
(void)({ const Value t281769[] = {s2_115937}; call(G.free2_5944, undefined, t281769, uint32_t(1)); });
Value c2_115941 = ({ const Value t281770[] = {s2_115937, id_115938}; call(G.own8_5871, undefined, t281770, uint32_t(2)); }); Value p_115942 = ({ const Value t281771[] = {({ Value t281773; t281773 = ({ const Value t281774 = c2_115941; if (t281774.none()) goto L281772; get(t281774, NM(532), SITE(188829)); }); L281772: t281773; }), who3_115940}; call(G.finalPrice_5950, undefined, t281771, uint32_t(2)); });
(void)({ const Value t281775[] = {({ const Value t281784 = ({ const Value t281782 = ({ const Value t281779 = ({ const Value t281776 = c2_115941; !truthy(t281776) ? t281776 : Value(!truthy(get(c2_115941, NM(2148), SITE(188830)))); }); !truthy(t281779) ? t281779 : Value(({ Value t281778 = get(c2_115941, NM(143), SITE(188831)); less(t281778, ({ const Value t281777[] = {s2_115937}; call(G.stamp2_5870, undefined, t281777, uint32_t(1)); }), 2); })); }); !truthy(t281782) ? t281782 : ({ const Value t281780 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281781[] = {Value(num(fd_115939))}; invoke(t281780, NM(443), SITE(188832), t281781, uint32_t(1)); }); }); }); !truthy(t281784) ? t281784 : Value(({ Value t281783 = get(c2_115941, NM(2155), SITE(188833)); !equal(t281783, Value(num(fd_115939))); })); }), TX(16106)}; call(G.need2_5943, undefined, t281775, uint32_t(2)); });
(void)({ const Value t281785[] = {s2_115937, p_115942}; call(G.cash_5946, undefined, t281785, uint32_t(2)); });
if (equal(who3_115940, TX(3155))) {
(void)({ const Value t281786[] = {s2_115937}; call(G.evening_5945, undefined, t281786, uint32_t(1)); });
}
(void)({ double t281787 = (-num(p_115942)); f5774(s2_115937, Value(t281787), (equal(who3_115940, TX(3155)) ? TX(3194) : TX(3206))); });
(void)({ const double t281788 = num(fd_115939); set(c2_115941, NM(2155), Value(t281788), SITE(188834)); t281788; });
return undefined;
}
// rescue 175055
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115964 = c[0]; 
(void)({ const Value t281879[] = {s2_115964}; call(G.free2_5944, undefined, t281879, uint32_t(1)); });
(void)({ const Value t281880[] = {Value(less(get(s2_115964, NM(2121), SITE(188879)), Value(0.0), 0)), TX(16121)}; call(G.need2_5943, undefined, t281880, uint32_t(2)); });
double v_115965 = ((-num(get(s2_115964, NM(2121), SITE(188880)))) + 500.0);
(void)({ const Value t281886 = ({ Obj* t281881 = object(3); copyInto(t281881, get(s2_115964, NM(2190), SITE(188881))); t281881->put(NM(12), add(({ const Value t281885 = ({ Value t281883; t281883 = ({ const Value t281884 = get(s2_115964, NM(2190), SITE(188882)); if (t281884.none()) goto L281882; get(t281884, NM(12), SITE(188883)); }); L281882: t281883; }); truthy(t281885) ? t281885 : Value(0.0); }), Value(Jround((v_115965 * 1.12))))); t281881->put(NM(1313), Value(v_115965)); Value{t281881}; }); set(s2_115964, NM(2190), t281886, SITE(188884)); t281886; });
(void)f5774(s2_115964, Value(v_115965), TX(3354));
(void)({ const Value t281887[] = {s2_115964, glue({({ const Value t281888[] = {Value(v_115965)}; call(G.money_5756, undefined, t281888, uint32_t(1)); }), TX(16122)}), TX(3031)}; call(G.note_5833, undefined, t281887, uint32_t(3)); });
return undefined;
}
// paid 176619
Value w20880(const Call& c) { (void)c;     Value q2_116236 = c[0]; Value s2_116237 = c[1]; 
Value l_116238 = ({ const Value t282716 = ({ const Value t282714 = ({ const Value t282713 = get(q2_116236, NM(2248), SITE(189635)); truthy(t282713) ? t282713 : Value(array()); }); ({ const Value t282715[] = {global(NM(332), SITE(189636))}; invoke(t282714, NM(70), SITE(189637), t282715, uint32_t(1)); }); }); ({ const Value t282717[] = {Value(function(w20881, "", 1, {q2_116236, s2_116237}, 2))}; invoke(t282716, NM(16), SITE(189638), t282717, uint32_t(1)); }); });
return (less(lengthOf(l_116238, SITE(189641)), Value(1.0), 1) ? glue({element(l_116238, 0.0), TX(16301), ({ const Value t282720 = ({ const Value t282718 = l_116238; ({ const Value t282719[] = {Value(1.0)}; invoke(t282718, NM(74), SITE(189639), t282719, uint32_t(1)); }); }); ({ const Value t282721[] = {TX(2835)}; invoke(t282720, NM(17), SITE(189640), t282721, uint32_t(1)); }); }), TX(16302)}) : TX(2));
}
// function 176630
Value w20886(const Call& c) { (void)c;   const Value s2_116246 = c.fn->held_()[0];  Value k_116252 = c[0]; 
return made(SHAPE(2324), {k_116252, f5871(s2_116246, k_116252)});
}
// function 176707
Value w20918(const Call& c) { (void)c;     Value x_116335 = c[0]; Value y_116336 = c[1]; 
return Value(({ Value t283308 = ({ const Value t283306 = get(y_116336, NM(2201), SITE(190248)); truthy(t283306) ? t283306 : Value(0.0); }); (num(t283308) - num(({ const Value t283307 = get(x_116335, NM(2201), SITE(190249)); truthy(t283307) ? t283307 : Value(0.0); }))); }));
}
// function 176723
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     const Value t283375 = listOf(c[0]); Value k_116357 = element(t283375, 0.0); Value v_116358 = element(t283375, 1.0); 
return listed({({ const Value t283376[] = {k_116357}; call(G.cap3_5830, undefined, t283376, uint32_t(1)); }), ({ const Value t283377[] = {v_116358}; call(G.plus_5835, undefined, t283377, uint32_t(1)); })});
}
// function 176806
Value w21003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116470 = c.fn->held_()[0];  Value k2_116481 = c[0]; 
return (equal(k2_116481, TX(280)) ? ({ const Value t283979[] = {get(c2_116470, NM(532), SITE(190937)), TX(16679), get(G.SAW_5938, NM(390), SITE(190938))}; call(G.by2_5784, undefined, t283979, uint32_t(3)); }) : element(G.SAW_5938, k2_116481));
}
// drive 176997
Value w21072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116609 = c[0]; const Value t284310 = c[1]; needObject(t284310); Value done2_116610 = get(t284310, NM(862), SITE(191312)); Value home2_116611 = get(t284310, NM(690), SITE(191313)); Value t284311 = get(t284310, NM(147), SITE(191314)); if (t284311.undef()) t284311 = Value(object()); Value more8_116612 = t284311; 
const Value t284312 = get(self, NM(3876), SITE(191315)); needObject(t284312); Value S44_116613 = get(t284312, NM(863), SITE(191316)); Value go4_116614 = get(t284312, NM(1136), SITE(191317));
(void)({ const Value t284313 = self; ({ const Value t284314[] = {made(SHAPE(2919), {Value(true), car3_116609, done2_116610, home2_116611, more8_116612, construct(global(NM(306), SITE(191318)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t284313, NM(137), SITE(191319), t284314, uint32_t(1)); }); });
(void)({ const Value t284316 = ({ Obj* t284315 = object(3); copyInto(t284315, get(S44_116613, NM(2548), SITE(191320))); t284315->put(NM(2549), Value(2.0)); t284315->put(NM(685), Value(1.0)); Value{t284315}; }); set(S44_116613, NM(2548), t284316, SITE(191321)); t284316; });
(void)({ const Value t284317 = TX(2); set(S44_116613, NM(1230), t284317, SITE(191322)); t284317; });
Value t_116615 = ({ const Value t284318 = get(self, NM(3876), SITE(191323)); invoke(t284318, NM(3870), SITE(191324), nullptr, uint32_t(0)); });
Value y_116616 = ({ const Value t284319 = get(more8_116612, NM(544), SITE(191325)); truthy(t284319) ? t284319 : Value(object()); });
(void)({ const Value t284320 = t_116615; ({ const Value t284321[] = {({ Obj* t284322 = object(3); copyInto(t284322, y_116616); t284322->put(NM(4), (truthy(get(y_116616, NM(4), SITE(191328))) ? ({ const Value t284323 = G.WEATHERS_2361; ({ const Value t284324[] = {get(y_116616, NM(4), SITE(191326))}; invoke(t284323, NM(229), SITE(191327), t284324, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t284322->put(NM(104), ({ const Value t284325 = self; ({ const Value t284326[] = {get(more8_116612, NM(104), SITE(191329))}; invoke(t284325, NM(428), SITE(191330), t284326, uint32_t(1)); }); })); Value{t284322}; })}; invoke(t284320, NM(2599), SITE(191331), t284321, uint32_t(1)); }); });
(void)({ const Value t284327[] = {TX(3063)}; call(go4_116614, undefined, t284327, uint32_t(1)); });
(void)({ const Value t284328 = global(NM(50), SITE(191332)); ({ const Value t284329[] = {get(S44_116613, NM(654), SITE(191333)), made(SHAPE(2920), {get(t_116615, NM(2603), SITE(191334)), Value(true)})}; invoke(t284328, NM(55), SITE(191335), t284329, uint32_t(2)); }); });
(void)({ const Value t284331 = (truthy(get(more8_116612, NM(1628), SITE(191338))) ? ({ Value t284330 = get(t_116615, NM(2603), SITE(191336)); add(t284330, Value((num(get(more8_116612, NM(1628), SITE(191337))) * 1000.0))); }) : Value(0.0)); set(t_116615, NM(809), t284331, SITE(191339)); t284331; });
return undefined;
}
// won 177227
Value w21101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_116717 = c[0]; 
Value run9_116718 = get(self, NM(563), SITE(191807));
return (truthy(({ Value t284656; t284656 = ({ const Value t284657 = run9_116718; if (t284657.none()) goto L284655; get(t284657, NM(2211), SITE(191815)); }); L284655: t284656; })) ? ({ const Value t284654[] = {made(SHAPE(918), {get(res_116717, NM(1600), SITE(191808)), get(res_116717, NM(2105), SITE(191809)), get(run9_116718, NM(2306), SITE(191810))}), get(run9_116718, NM(2211), SITE(191811)), made(SHAPE(967), {get(run9_116718, NM(2305), SITE(191812)), get(run9_116718, NM(1143), SITE(191813)), get(run9_116718, NM(211), SITE(191814))})}; call(G.decide_8309, undefined, t284654, uint32_t(3)); }) : null);
}
// function 178385
Value w21220(const Call& c) { (void)c;     Value c2_117013 = c[0]; 
return ({ const Value t285452 = get(c2_117013, NM(124), SITE(192639)); ({ const Value t285453[] = {({ const Value t285454 = c2_117013; ({ const Value t285455[] = {add(get(get(get(get(c2_117013, NM(892), SITE(192640)), NM(81), SITE(192641)), NM(3436), SITE(192642)), NM(7), SITE(192643)), Value(0.52))}; invoke(t285454, NM(481), SITE(192644), t285455, uint32_t(1)); }); }), get(get(c2_117013, NM(806), SITE(192645)), NM(456), SITE(192646)), Value(function(w21221, "", 1, {c2_117013}, 2))}; invoke(t285452, NM(81), SITE(192647), t285453, uint32_t(3)); }); });
}
// at 179684
Value w21428(const Call& c) { (void)c;   const Value h4_117491 = c.fn->held_()[0]; const Value k_117490 = c.fn->held_()[1];  Value t_117493 = c[0]; 
return made(SHAPE(2953), {({ const Value t286630 = h4_117491; ({ const Value t286631[] = {t_117493}; invoke(t286630, NM(81), SITE(193460), t286631, uint32_t(1)); }); }), listed({({ const Value t286632 = k_117490; ({ const Value t286633[] = {t_117493}; invoke(t286632, NM(81), SITE(193461), t286633, uint32_t(1)); }); })})});
}
// LOW 179760
Value w21473(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6174);
}
// state 179768
Value w21481(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6187;
}
// function 180892
Value w21573(const Call& c) { (void)c;     Value c2_117754 = c[0]; 
return ({ const Value t287413 = c2_117754; ({ const Value t287414[] = {TX(4096), Value(function(w21574, "", 1, {c2_117754}, 2))}; invoke(t287413, NM(2445), SITE(194020), t287414, uint32_t(2)); }); });
}
// function 181702
Value w21721(const Call& c) { (void)c;     Value c2_118131 = c[0]; 
{ double n3_118132 = 0.0;
for (; (n3_118132 < 4.0); (n3_118132 = (n3_118132 + 1.0))) {
{
double a2_118133 = (num(({ Value t288526 = get(get(c2_118131, NM(892), SITE(194791)), NM(12), SITE(194792)); add(t288526, Value(({ double t288525 = ({ double t288523 = (num(get(c2_118131, NM(174), SITE(194793))) * 0.12); (t288523 + (n3_118132 * 2.3)); }); Jmod(t288525, (({ Value t288524 = get(get(c2_118131, NM(892), SITE(194794)), NM(526), SITE(194795)); (num(t288524) - num(get(get(c2_118131, NM(892), SITE(194796)), NM(12), SITE(194797)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t288527 = get(c2_118131, NM(124), SITE(194798)); ({ const Value t288528[] = {({ const Value t288529 = c2_118131; ({ const Value t288530[] = {Value(a2_118133)}; invoke(t288529, NM(481), SITE(194799), t288530, uint32_t(1)); }); }), Value(({ Value t288531 = get(get(c2_118131, NM(806), SITE(194800)), NM(8), SITE(194801)); (num(t288531) - (0.25 * num(get(get(c2_118131, NM(806), SITE(194802)), NM(152), SITE(194803))))); })), Value(function(w21722, "", 1, {}, 2))}; invoke(t288527, NM(81), SITE(194804), t288528, uint32_t(3)); }); });
}
} }
return undefined;
}
// wiper 181781
Value w21741(const Call& c) { Globals& G = *now_; (void)c;     Value p_118198 = c[0]; Value G23_118199 = c[1]; 
Value w_118200 = ({ const Value t288692[] = {G23_118199}; call(G.screen4_6260, undefined, t288692, uint32_t(1)); });
(void)({ const Value t288693 = p_118198; ({ const Value t288694[] = {element(w_118200, 0.0), element(w_118200, 1.0), Value(function(w21742, "", 1, {}, 2)), Value((-num(element(w_118200, 2.0))))}; invoke(t288693, NM(638), SITE(194876), t288694, uint32_t(4)); }); });
return undefined;
}
// view 181797
Value w21745(const Call& c) { Globals& G = *now_; (void)c;   const double a2_118208 = num(c.fn->held_()[0]);  Value t_118214 = c[0]; 
return listed({Value((a2_118208 + 0.9)), Value(1.15), ({ const Value t288729[] = {Value(1.35), Value(1.6), ({ const Value t288730[] = {t_118214, Value(0.0), Value(5.0)}; call(G.S37_6242, undefined, t288730, uint32_t(3)); })}; call(G.mix24_6237, undefined, t288729, uint32_t(3)); })});
}
// function 181981
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118272 = c[0]; 
(void)({ const Value t288836 = p3_118272; ({ const Value t288837[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4749), G.INK14_6241, Value(0.06)}; invoke(t288836, NM(61), SITE(194964), t288837, uint32_t(7)); }); });
(void)({ const Value t288838 = p3_118272; ({ const Value t288839[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1916)}; invoke(t288838, NM(61), SITE(194965), t288839, uint32_t(5)); }); });
(void)({ const Value t288840 = p3_118272; ({ const Value t288841[] = {TX(17238), Value(0.0), TX(1916), Value(0.022)}; invoke(t288840, NM(473), SITE(194966), t288841, uint32_t(4)); }); });
(void)({ const Value t288842 = p3_118272; ({ const Value t288843[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t288842, NM(61), SITE(194967), t288843, uint32_t(7)); }); });
(void)({ const Value t288844 = p3_118272; ({ const Value t288845[] = {TX(17239), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1916)}; invoke(t288844, NM(174), SITE(194968), t288845, uint32_t(5)); }); });
return undefined;
}
// long2 183298
Value w21833(const Call& c) { (void)c;     Value w_118431 = restArgs(c, 0); 
return ({ const Value t289049 = global(NM(14), SITE(195098)); ({ Arr* t289050 = array(1); spread(t289050, ({ const Value t289051 = w_118431; ({ const Value t289052[] = {Value(function(w21834, "", 1, {}, 2))}; invoke(t289051, NM(16), SITE(195099), t289052, uint32_t(1)); }); })); const Value t289050r = invoke(t289049, NM(130), SITE(195100), t289050->a, uint32_t(t289050->n)); keep(t289050); t289050r; }); });
}
// at 183604
Value w21928(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118701 = c.fn->held_()[0]; const Value t0_118702 = c.fn->held_()[1]; const Value x_118700 = c.fn->held_()[2];  Value t_118703 = c[0]; 
Value m3_118704 = ({ const Value t289743 = w_118701; ({ const Value t289744[] = {t_118703}; invoke(t289743, NM(81), SITE(195662), t289744, uint32_t(1)); }); });
return made(SHAPE(2946), {m3_118704, (truthy(({ const Value t289745[] = {t_118703, t0_118702, add(t0_118702, Value(3.2))}; call(G.on10_6328, undefined, t289745, uint32_t(3)); })) ? listed({Value(function(w21929, "", 1, {x_118700, t_118703}, 2))}) : Value(array()))});
}
// function 183931
Value w21985(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118830 = c.fn->held_()[0]; Box* kind3_118829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118832 = ({ const Value t290096 = x_118830; invoke(t290096, NM(4165), SITE(195969), nullptr, uint32_t(0)); }); Value h4_118833 = ({ Value t290097 = kind3_118829->v; f6663(t290097, get(x_118830, NM(4162), SITE(195970)), undefined); }); Value b_118834 = ({ const Value t290098 = x_118830; ({ const Value t290099[] = {Value(2.0), lengthOf(element(h4_118833, 0.0), SITE(195971)), get(x_118830, NM(4162), SITE(195972))}; invoke(t290098, NM(4163), SITE(195973), t290099, uint32_t(3)); }); });
(void)({ const Value t290100 = h4_118833; ({ const Value t290101[] = {Value(function(w21986, "", 2, {b_118834}, 2))}; invoke(t290100, NM(21), SITE(195974), t290101, uint32_t(1)); }); });
(void)({ const bool t290102 = false; set(c2_118832, NM(4166), Value(t290102), SITE(195975)); t290102; });
(void)({ const Value t290103 = b_118834; set(c2_118832, NM(1788), t290103, SITE(195976)); t290103; });
Value l_118835 = ({ const Value t290104 = x_118830; invoke(t290104, NM(4067), SITE(195977), nullptr, uint32_t(0)); });
(void)({ const Value t290105 = TX(14442); set(l_118835, NM(199), t290105, SITE(195978)); t290105; });
(void)({ const double t290106 = 160.0; set(get(l_118835, NM(4068), SITE(195979)), NM(114), Value(t290106), SITE(195980)); t290106; });
(void)({ const Value t290107 = l_118835; ({ const Value t290108[] = {c2_118832}; invoke(t290107, NM(4058), SITE(195981), t290108, uint32_t(1)); }); });
(void)({ const Value t290109 = c2_118832; ({ const Value t290110[] = {get(self, NM(845), SITE(195982))}; invoke(t290109, NM(4058), SITE(195983), t290110, uint32_t(1)); }); });
return l_118835;
}
// function 184488
Value w22050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_119013 = c[0]; 
return Value(({ Value t290759 = element(l_119013, 1.0); !equal(t290759, ({ const Value t290758[] = {get(self, NM(647), SITE(196618))}; call(G.HOST_6373, undefined, t290758, uint32_t(1)); })); }));
}
// draw 184744
Value w22097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_119124 = ({ Value t291299; t291299 = ({ const Value t291300 = get(self, NM(103), SITE(197175)); if (t291300.none()) goto L291298; invoke(t291300, NM(1293), SITE(197176), nullptr, uint32_t(0)); }); L291298: t291299; });
if ((!truthy(x_119124) || !truthy(get(self, NM(647), SITE(197177))))) {
return undefined;
}
(void)({ const Value t291301 = self; ({ const Value t291302[] = {x_119124, get(get(self, NM(103), SITE(197178)), NM(4), SITE(197179)), get(get(self, NM(103), SITE(197180)), NM(140), SITE(197181)), get(get(self, NM(103), SITE(197182)), NM(473), SITE(197183))}; invoke(t291301, NM(193), SITE(197184), t291302, uint32_t(4)); }); });
return undefined;
}
// function 185009
Value w22141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119307 = c[0]; 
return ({ const Value t291826[] = {p2_119307, made(SHAPE(3039), {Value(1.0)})}; call(G.mug_2465, undefined, t291826, uint32_t(2)); });
}
// constructor 185042
Value w22147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119316 = c[0]; 
(void)({ const Value t291843 = app_119316; set(self, NM(3876), t291843, SITE(197701)); t291843; });
Value box11_119317 = ({ const Value t291846 = ({ const Value t291844 = global(NM(5), SITE(197702)); ({ const Value t291845[] = {TX(14267)}; invoke(t291844, NM(41), SITE(197703), t291845, uint32_t(1)); }); }); set(self, NM(488), t291846, SITE(197704)); t291846; });
(void)({ const Value t291847 = TX(17343); set(box11_119317, NM(2566), t291847, SITE(197705)); t291847; });
(void)({ const Value t291848 = TX(17344); set(box11_119317, NM(108), t291848, SITE(197706)); t291848; });
(void)({ const Value t291851 = ({ const Value t291849 = box11_119317; ({ const Value t291850[] = {TX(14147)}; invoke(t291849, NM(2586), SITE(197707), t291850, uint32_t(1)); }); }); set(self, NM(4457), t291851, SITE(197708)); t291851; });
(void)({ const Value t291854 = ({ const Value t291852 = box11_119317; ({ const Value t291853[] = {TX(2594)}; invoke(t291852, NM(2586), SITE(197709), t291853, uint32_t(1)); }); }); set(self, NM(2338), t291854, SITE(197710)); t291854; });
(void)({ const Value t291857 = ({ const Value t291855 = box11_119317; ({ const Value t291856[] = {TX(19)}; invoke(t291855, NM(2586), SITE(197711), t291856, uint32_t(1)); }); }); set(self, NM(186), t291857, SITE(197712)); t291857; });
Value snd_119318 = ({ const Value t291859 = ({ const Value t291858[] = {get(app_119316, NM(756), SITE(197713))}; construct(G.ShopSound_6364, t291858, uint32_t(1)); }); set(self, NM(1122), t291859, SITE(197714)); t291859; });
(void)({ const Value t291861 = ({ const Value t291860[] = {get(self, NM(186), SITE(197715)), made(SHAPE(3041), {Value(function(w22148, "load", 0, {app_119316}, 2)), Value(function(w22149, "save", 1, {app_119316}, 2)), Value(function(w22150, "engineOf", 1, {}, 2)), Value(function(w22151, "sound", 0, {snd_119318}, 2)), Value(function(w22152, "hold", 0, {snd_119318}, 2)), Value(function(w22153, "tick", 1, {snd_119318}, 2))})}; construct(G.Shop_6377, t291860, uint32_t(2)); }); set(self, NM(606), t291861, SITE(197716)); t291861; });
(void)({ Value t291863; t291863 = ({ const Value t291865 = ({ const Value t291864 = get(global(NM(421), SITE(197717)), NM(5), SITE(197718)); if (t291864.none()) goto L291862; get(t291864, NM(4458), SITE(197719)); }); if (t291865.none()) goto L291862; const Value t291866 = get(t291865, NM(2572), SITE(197720)); if (t291866.none()) goto L291862; ({ const Value t291867[] = {TX(17345), Value(function(w22154, "", 0, {self}, 2))}; call(t291866, t291865, t291867, uint32_t(2)); }); }); L291862: t291863; });
(void)({ Value t291869 = get(self, NM(606), SITE(197721)); ({ const Value t291868 = Value(function(w22155, "", 1, {app_119316, self}, 2)); set(t291869, NM(2785), t291868, SITE(197722)); t291868; }); });
(void)({ Value t291871 = get(get(self, NM(606), SITE(197723)), NM(2428), SITE(197724)); ({ const Value t291870 = Value(function(w22156, "", 0, {app_119316}, 2)); set(t291871, NM(2349), t291870, SITE(197725)); t291870; }); });
(void)({ const Value t291872 = get(self, NM(4457), SITE(197726)); ({ const Value t291873[] = {TX(4714), Value(function(w22157, "", 1, {self}, 2))}; invoke(t291872, NM(2572), SITE(197727), t291873, uint32_t(2)); }); });
return self;
}
// function 185343
Value w22211(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119465 = c[0]; 
(void)({ const Value t292288 = p2_119465; ({ const Value t292289[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4623), G.INK15_6385, Value(0.02)}; invoke(t292288, NM(61), SITE(198122), t292289, uint32_t(7)); }); });
(void)({ const Value t292290 = p2_119465; ({ const Value t292291[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17378), G.INK15_6385, Value(0.01)}; invoke(t292290, NM(61), SITE(198123), t292291, uint32_t(7)); }); });
return undefined;
}
// leads 185432
Value w22231(const Call& c) { (void)c;     Value who3_119517 = c[0]; Value G23_119518 = c[1]; Value t_119519 = c[2]; Value dx_119520 = c[3]; 
return made(SHAPE(3050), {who3_119517, add(Value((num(get(get(G23_119518, NM(149), SITE(198185)), NM(7), SITE(198186))) - 0.25)), dx_119520), Value(1.0), TX(509), t_119519, Value(1.0), Value(1.0), Value((num(dx_119520) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G23_119518, NM(83), SITE(198187)), TX(776)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G23_119518, NM(83), SITE(198188)), TX(776)) ? 0.0 : (-0.3))))}), Value((equal(get(G23_119518, NM(83), SITE(198189)), TX(776)) ? 0.12 : 0.6))})});
}
// function 185434
Value w22234(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119527 = c[0]; 
return ({ const Value t292371 = p3_119527; ({ const Value t292372[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6398, G.INK15_6385, Value(0.005)}; invoke(t292371, NM(61), SITE(198194), t292372, uint32_t(7)); }); });
}
// function 185845
Value w22289(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119649 = c.fn->held_()[0];  Value id_119656 = c[0]; 
(void)({ Value t292673 = get(self, NM(2338), SITE(198423)); ({ const Value t292672 = ({ const Value t292671 = ({ Value t292669; t292669 = ({ const Value t292670 = element(G.BY_6321, id_119656); if (t292670.none()) goto L292668; element(t292670, 3.0); }); L292668: t292669; }); truthy(t292671) ? t292671 : TX(2); }); set(t292673, NM(109), t292672, SITE(198424)); t292672; }); });
(void)({ Value t292675; t292675 = ({ const Value t292676 = app_119649; const Value t292677 = get(t292676, NM(2515), SITE(198425)); if (t292677.none()) goto L292674; ({ const Value t292678[] = {get(self, NM(744), SITE(198426)), id_119656}; call(t292677, t292676, t292678, uint32_t(2)); }); }); L292674: t292675; });
return undefined;
}
// function 187538
Value w22504(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_120616 = c[0]; 
return ({ const Value t295248 = self; ({ const Value t295249[] = {p3_120616, Value(true)}; invoke(t295248, NM(717), SITE(200339), t295249, uint32_t(2)); }); });
}
// function 187638
Value w22528(const Call& c) { (void)c;     Value q2_120702 = c[0]; 
return element(q2_120702, 1.0);
}
// bake 187899
Value w22558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295622 = listOf(({ const Value t295620 = self; ({ const Value t295621[] = {Value(G.HIGH12_6527), Value(G.LOW15_6528)}; invoke(t295620, NM(2810), SITE(200628), t295621, uint32_t(2)); }); })); Value b_120784 = element(t295622, 0.0); Value l_120785 = element(t295622, 1.0); Value d_120786 = element(t295622, 2.0); Value k_120787 = get(self, NM(152), SITE(200629)); Value x_120788 = ({ const Value t295623 = b_120784; ({ const Value t295624[] = {TX(20)}; invoke(t295623, NM(43), SITE(200630), t295624, uint32_t(1)); }); }); Value p_120789 = ({ const Value t295625[] = {x_120788, k_120787}; construct(G.Pen6_6518, t295625, uint32_t(2)); });
(void)({ const bool t295626 = true; set(p_120789, NM(285), Value(t295626), SITE(200631)); t295626; });
(void)({ const Value t295627 = self; ({ const Value t295628[] = {x_120788, b_120784, d_120786}; invoke(t295627, NM(568), SITE(200632), t295628, uint32_t(3)); }); });
(void)({ const Value t295629 = p_120789; ({ const Value t295630[] = {Value(0.0), get(self, NM(368), SITE(200633)), Value(function(w22559, "", 1, {x_120788, k_120787, self}, 2))}; invoke(t295629, NM(81), SITE(200634), t295630, uint32_t(3)); }); });
Value y_120790 = ({ const Value t295631 = l_120785; ({ const Value t295632[] = {TX(20)}; invoke(t295631, NM(43), SITE(200635), t295632, uint32_t(1)); }); });
(void)({ const Value t295633 = TX(17755); set(y_120790, NM(27), t295633, SITE(200636)); t295633; });
(void)({ const Value t295634 = y_120790; ({ const Value t295635[] = {Value(0.0), Value(0.0), get(l_120785, NM(29), SITE(200637)), get(l_120785, NM(42), SITE(200638))}; invoke(t295634, NM(46), SITE(200639), t295635, uint32_t(4)); }); });
(void)({ const Value t295636 = TX(751); set(y_120790, NM(468), t295636, SITE(200640)); t295636; });
(void)({ double t295637 = (num(get(l_120785, NM(29), SITE(200641))) * 0.62); double t295638 = (num(get(l_120785, NM(42), SITE(200642))) * 0.3); double t295639 = (num(get(l_120785, NM(29), SITE(200643))) * 0.8); double t295640 = (num(get(l_120785, NM(42), SITE(200644))) * 1.25); f2046(y_120790, Value(t295637), Value(t295638), Value(t295639), Value(t295640), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t295641 = (num(get(l_120785, NM(29), SITE(200645))) * 0.72); double t295642 = (num(get(l_120785, NM(42), SITE(200646))) * 0.3); double t295643 = (num(get(l_120785, NM(29), SITE(200647))) * 0.45); double t295644 = (num(get(l_120785, NM(42), SITE(200648))) * 0.9); f2046(y_120790, Value(t295641), Value(t295642), Value(t295643), Value(t295644), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t295645 = (num(get(l_120785, NM(29), SITE(200649))) * 0.12); double t295646 = (num(get(l_120785, NM(42), SITE(200650))) * 0.75); double t295647 = (num(get(l_120785, NM(29), SITE(200651))) * 0.3); double t295648 = (num(get(l_120785, NM(42), SITE(200652))) * 0.6); f2046(y_120790, Value(t295645), Value(t295646), Value(t295647), Value(t295648), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// him2 188991
Value f22713(bool back6_121412, Value p_121406, Value t_121407, double r4_121411, double l_121410) { Globals& G = *now_; 
if (back6_121412) {
(void)({ const Value t297168 = p_121406; ({ const Value t297169[] = {Value(0.0), Value(0.12), Value(function(w22714, "", 1, {t_121407, Value(r4_121411), Value(l_121410)}, 2))}; invoke(t297168, NM(638), SITE(201474), t297169, uint32_t(3)); }); });
} else {
(void)({ const Value t297170[] = {p_121406, t_121407, TX(4880), listed({listed({Value(0.0), Value(l_121410)}), listed({Value(2.6), Value(r4_121411)}), listed({Value(2.7), Value(r4_121411)})}), Value(object())}; call(G.walk4_6578, undefined, t297170, uint32_t(5)); });
}
return undefined;
}
// live 189319
Value w22764(const Call& c) { (void)c;      
return Value(0.0);
}
// function 189668
Value w22825(const Call& c) { (void)c;     Value p3_121708 = c[0]; 
(void)({ const Value t298053 = p3_121708; ({ const Value t298054[] = {TX(18060), TX(4666)}; invoke(t298053, NM(473), SITE(201799), t298054, uint32_t(2)); }); });
(void)({ const Value t298055 = p3_121708; ({ const Value t298056[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4667), Value(0.026)}; invoke(t298055, NM(117), SITE(201800), t298056, uint32_t(3)); }); });
return undefined;
}
// live 189731
Value w22835(const Call& c) { Globals& G = *now_; (void)c;     Value p_121721 = c[0]; Value t_121722 = c[1]; 
double X_121723 = 0.74; double Y_121724 = 0.022; double W9_121725 = 0.52; double H7_121726 = 0.375; Value u_121727 = ({ const Value t298106[] = {t_121722, Value(1.1), Value(2.3)}; call(G.st5_6524, undefined, t298106, uint32_t(3)); }); double c2_121728 = std::cos((M_PI * num(u_121727)));
(void)({ const Value t298107 = p_121721; ({ const Value t298108[] = {listed({listed({Value(((X_121723 - W9_121725) + 0.01)), Value((Y_121724 - 0.008))}), listed({Value(((X_121723 + W9_121725) + 0.01)), Value((Y_121724 - 0.008))}), listed({Value(((X_121723 + W9_121725) + 0.01)), Value(((Y_121724 + H7_121726) - 0.01))}), listed({Value(((X_121723 - W9_121725) + 0.01)), Value(((Y_121724 + H7_121726) - 0.01))})}), TX(17952), Value(0.0)}; invoke(t298107, NM(124), SITE(201822), t298108, uint32_t(3)); }); });
Value left_121729 = Value(function(w22836, "left", 1, {Value(W9_121725), Value(H7_121726)}, 2)); Value eleven_121730 = Value(function(w22838, "eleven", 1, {Value(W9_121725), Value(H7_121726)}, 2));
Value front7_121731 = Value(function(w22841, "front7", 1, {Value(W9_121725), Value(H7_121726)}, 2));

if (less(u_121727, Value(1.0), 3)) {
(void)({ const Value t298109 = p_121721; ({ const Value t298110[] = {Value((X_121723 - W9_121725)), Value(Y_121724), left_121729}; invoke(t298109, NM(638), SITE(201823), t298110, uint32_t(3)); }); });
} else {
(void)({ const Value t298111 = p_121721; ({ const Value t298112[] = {Value((X_121723 - W9_121725)), Value(Y_121724), Value(function(w22844, "", 1, {Value(W9_121725), Value(H7_121726), Value(Y_121724)}, 2))}; invoke(t298111, NM(638), SITE(201824), t298112, uint32_t(3)); }); });
}
(void)f22843(1.0, eleven_121730, p_121721, X_121723, Y_121724);
if (less(u_121727, Value(1.0), 0)) {
{
if ((c2_121728 > 0.0)) {
(void)f22843(Jmax(0.01, c2_121728), front7_121731, p_121721, X_121723, Y_121724);
} else {
(void)({ const Value t298113 = p_121721; ({ const Value t298114[] = {Value((X_121723 + (c2_121728 * W9_121725))), Value(Y_121724), left_121729, Value(0.0), Value(Jmax(0.01, (-c2_121728))), Value(1.0)}; invoke(t298113, NM(638), SITE(201825), t298114, uint32_t(6)); }); });
}
(void)({ const Value t298115 = p_121721; ({ const Value t298116[] = {Value(Jmin(X_121723, (X_121723 + (c2_121728 * W9_121725)))), Value(Y_121724), Value((std::fabs(c2_121728) * W9_121725)), Value(H7_121726), glue({TX(18067), Value((0.28 * (1.0 - std::fabs(c2_121728)))), TX(22)}), Value(0.0)}; invoke(t298115, NM(61), SITE(201826), t298116, uint32_t(6)); }); });
}
}
Value n3_121733 = ({ const Value t298117[] = {Value(((num(t_121722) - 4.1) / 1.1))}; call(G.clamp64_6568, undefined, t298117, uint32_t(1)); });
if (less(n3_121733, Value(0.0), 1)) {
{
Value P15_121748 = Value(array());
{ double i_121749 = 0.0;
for (; ({ double t298119 = i_121749; (t298119 <= (40.0 * num(n3_121733))); }); (i_121749 = (i_121749 + 1.0))) {
{
double a2_121750 = (0.75 - ((i_121749 / 40.0) * 6.7));
(void)({ const Value t298120 = P15_121748; ({ const Value t298121[] = {listed({Value((((X_121723 + 0.285) + (0.136 * std::cos(a2_121750))) + (0.003 * num(({ const Value t298122[] = {Value(i_121749)}; call(G.sin10_6572, undefined, t298122, uint32_t(1)); }))))), Value((((Y_121724 + 0.199) + (0.113 * std::sin(a2_121750))) + ((0.004 * i_121749) / 40.0)))})}; invoke(t298120, NM(2), SITE(201827), t298121, uint32_t(1)); }); });
}
} }
(void)({ const Value t298123 = p_121721; ({ const Value t298124[] = {P15_121748, TX(17435), Value(0.006)}; invoke(t298123, NM(117), SITE(201828), t298124, uint32_t(3)); }); });
}
}
return undefined;
}
// put 189803
Value w22848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121754 = c[0]; 
(void)({ const Value t298196 = get(self, NM(488), SITE(201862)); ({ const Value t298197[] = {TX(64), get(d_121754, NM(39), SITE(201863))}; invoke(t298196, NM(106), SITE(201864), t298197, uint32_t(2)); }); });
if (({ Value t298201 = ({ Value t298199; t298199 = ({ const Value t298200 = get(self, NM(473), SITE(201865)); if (t298200.none()) goto L298198; get(t298200, NM(221), SITE(201866)); }); L298198: t298199; }); equal(t298201, get(d_121754, NM(221), SITE(201867))); })) {
return undefined;
}
Value E2_121755 = ({ const Value t298206 = ({ const Value t298202 = G.SHOW2_6603; const Value t298203 = element(t298202, ({ const Value t298204[] = {d_121754}; call(G.pick5_6604, undefined, t298204, uint32_t(1)); })); ({ const Value t298205[] = {d_121754}; call(t298203, t298202, t298205, uint32_t(1)); }); }); set(self, NM(679), t298206, SITE(201868)); t298206; }); Value P15_121756 = made(SHAPE(3126), {add(get(E2_121755, NM(101), SITE(201869)), Value(0.5)), ({ const Value t298208 = ({ const Value t298207 = get(E2_121755, NM(2358), SITE(201870)); truthy(t298207) ? t298207 : Value(array()); }); ({ const Value t298209[] = {Value(function(w22849, "", 1, {}, 2))}; invoke(t298208, NM(16), SITE(201871), t298209, uint32_t(1)); }); }), ({ const Value t298210 = get(E2_121755, NM(1520), SITE(201872)); truthy(t298210) ? t298210 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t298211 = get(E2_121755, NM(425), SITE(201873)); truthy(t298211) ? t298211 : TX(3155); })})})});
(void)({ const Value t298216 = ({ Arr* t298212 = array(1); spread(t298212, ({ const Value t298213[] = {({ const Value t298214 = get(P15_121756, NM(2358), SITE(201874)); ({ const Value t298215[] = {Value(function(w22850, "", 1, {}, 2))}; invoke(t298214, NM(16), SITE(201875), t298215, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201876)), t298213, uint32_t(1)); })); Value{t298212}; }); set(self, NM(2131), t298216, SITE(201877)); t298216; });
(void)({ const Value t298217 = self; ({ const Value t298218[] = {d_121754, P15_121756, Value(true)}; invoke(t298217, NM(1293), SITE(201878), t298218, uint32_t(3)); }); });
return undefined;
}
// draw 189853
Value w22859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(201973)))) {
(void)({ const Value t298280 = self; invoke(t298280, NM(4471), SITE(201974), nullptr, uint32_t(0)); });
}
Value E2_121796 = get(self, NM(679), SITE(201975)); Value x_121797 = get(self, NM(7), SITE(201976)); Value t_121798 = ({ const Value t298281 = self; invoke(t298281, NM(219), SITE(201977), nullptr, uint32_t(0)); }); Value p_121799 = ({ const Value t298282[] = {x_121797, get(self, NM(1424), SITE(201978))}; construct(G.Pen8_6565, t298282, uint32_t(2)); }); Value at19_121800 = Value(function(w22860, "at19", 1, {p_121799, self}, 2));
(void)({ const Value t298283 = x_121797; ({ const Value t298284[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t298283, NM(118), SITE(201979), t298284, uint32_t(6)); }); });
(void)({ const Value t298285 = x_121797; ({ const Value t298286[] = {get(self, NM(456), SITE(201980)), Value(0.0), Value(0.0)}; invoke(t298285, NM(47), SITE(201981), t298286, uint32_t(3)); }); });
(void)({ const Value t298287[] = {Value(function(w22861, "", 1, {E2_121796, t_121798}, 2))}; call(at19_121800, undefined, t298287, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(892), SITE(201982)), NM(1520), SITE(201983)), SITE(201984)))) {
(void)({ const Value t298288[] = {Value(function(w22862, "", 1, {self}, 2))}; call(at19_121800, undefined, t298288, uint32_t(1)); });
}
if (truthy(get(E2_121796, NM(967), SITE(201985)))) {
(void)({ const Value t298289 = self; ({ const Value t298290[] = {get(self, NM(189), SITE(201986)), ({ const Value t298291 = E2_121796; ({ const Value t298292[] = {t_121798}; invoke(t298291, NM(967), SITE(201987), t298292, uint32_t(1)); }); })}; invoke(t298289, NM(133), SITE(201988), t298290, uint32_t(2)); }); });
}
(void)({ const Value t298293 = TX(2070); set(x_121797, NM(468), t298293, SITE(201989)); t298293; });
(void)({ const Value t298294 = x_121797; ({ const Value t298295[] = {get(self, NM(189), SITE(201990)), Value(0.0), Value(0.0)}; invoke(t298294, NM(47), SITE(201991), t298295, uint32_t(3)); }); });
(void)({ const Value t298296 = TX(493); set(x_121797, NM(468), t298296, SITE(201992)); t298296; });
if (truthy(get(E2_121796, NM(159), SITE(201993)))) {
(void)({ const Value t298297[] = {Value(function(w22863, "", 1, {E2_121796, t_121798}, 2))}; call(at19_121800, undefined, t298297, uint32_t(1)); });
}
return undefined;
}
// at19 189855
Value w22860(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121799 = c.fn->held_()[0];  Value f3_121801 = c[0]; 
return ({ const Value t298298 = p_121799; ({ const Value t298299[] = {Value(0.0), get(self, NM(368), SITE(201994)), f3_121801}; invoke(t298298, NM(81), SITE(201995), t298299, uint32_t(3)); }); });
}
// function 190269
Value w22893(const Call& c) { (void)c;   const Value x02_121951 = c.fn->held_()[0]; const Value x12_121953 = c.fn->held_()[1]; const Value y02_121952 = c.fn->held_()[2]; const Value y12_121954 = c.fn->held_()[3]; const Value sag_121955 = c.fn->held_()[4];  Value __121960 = c[0]; Value i_121961 = c[1]; 
return f22892((num(i_121961) / 20.0), x02_121951, x12_121953, y02_121952, y12_121954, sag_121955);
}
// function 190606
Value w22953(const Call& c) { (void)c;     Value p_122140 = c[0]; Value w_122141 = c[1]; Value h4_122142 = c[2]; Value q2_122143 = c[3]; 
(void)({ const Value t299029 = p_122140; ({ const Value t299030[] = {Value((-0.1)), Value((-0.2)), add(w_122141, Value(0.2)), add(h4_122142, Value(0.3)), ({ const Value t299031 = p_122140; ({ const Value t299032[] = {Value(0.0), Value(0.0), w_122141, h4_122142, listed({Value(0.0), TX(18227)}), listed({Value(0.5), TX(18164)}), listed({Value(1.0), TX(18228)})}; invoke(t299031, NM(127), SITE(202354), t299032, uint32_t(7)); }); }), Value(0.0)}; invoke(t299029, NM(61), SITE(202355), t299030, uint32_t(6)); }); });
(void)({ const Value t299033 = p_122140; ({ const Value t299034[] = {Value((-0.1)), Value((num(h4_122142) * 0.86)), add(w_122141, Value(0.2)), Value(0.006), TX(4079), Value(0.0)}; invoke(t299033, NM(61), SITE(202356), t299034, uint32_t(6)); }); });
Value post2_122144 = ({ const Value t299035 = q2_122143; ({ const Value t299036[] = {TX(77), TX(1783)}; invoke(t299035, NM(4479), SITE(202357), t299036, uint32_t(2)); }); }); Value f3_122145 = ({ const Value t299040 = ({ Value t299038; t299038 = ({ const Value t299039 = get(q2_122143, NM(267), SITE(202358)); if (t299039.none()) goto L299037; get(t299039, NM(116), SITE(202359)); }); L299037: t299038; }); truthy(t299040) ? t299040 : Value(object()); }); Value d_122146 = ({ const Value t299044 = ({ Value t299042; t299042 = ({ const Value t299043 = get(q2_122143, NM(267), SITE(202360)); if (t299043.none()) goto L299041; get(t299043, NM(473), SITE(202361)); }); L299041: t299042; }); truthy(t299044) ? t299044 : Value(object()); });
(void)({ const Value t299045 = p_122140; ({ const Value t299046[] = {Value(0.1), Value(0.03), Value(function(w22954, "", 1, {post2_122144, q2_122143, d_122146}, 2)), Value((-0.03))}; invoke(t299045, NM(638), SITE(202362), t299046, uint32_t(4)); }); });
if (truthy(post2_122144)) {
{
(void)({ const Value t299047 = p_122140; ({ const Value t299048[] = {Value(0.42), Value(0.2), Value(function(w22955, "", 1, {}, 2)), Value(0.03)}; invoke(t299047, NM(638), SITE(202363), t299048, uint32_t(4)); }); });
(void)({ const Value t299049 = p_122140; ({ const Value t299050[] = {Value(0.4), Value(0.03), Value(function(w22956, "", 1, {}, 2)), Value((-0.02))}; invoke(t299049, NM(638), SITE(202364), t299050, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t299051 = p_122140; ({ const Value t299052[] = {Value(0.44), Value(0.06), Value(function(w22957, "", 1, {q2_122143}, 2)), Value(0.04)}; invoke(t299051, NM(638), SITE(202365), t299052, uint32_t(4)); }); });
(void)({ const Value t299053 = p_122140; ({ const Value t299054[] = {Value(0.5), Value(0.33), Value(function(w22959, "", 1, {}, 2)), Value((-0.05))}; invoke(t299053, NM(638), SITE(202366), t299054, uint32_t(4)); }); });
}
}
return undefined;
}
// back 190757
Value w22979(const Call& c) { Globals& G = *now_; (void)c;     Value p_122201 = c[0]; Value w_122202 = c[1]; Value h4_122203 = c[2]; 
(void)({ const Value t299279[] = {p_122201, w_122202, h4_122203, made(SHAPE(3147), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18272), TX(18273)})})}; call(G.strip3_6659, undefined, t299279, uint32_t(4)); });
(void)({ const Value t299280[] = {p_122201, w_122202, Value((-0.36)), TX(18200), TX(18201), Value(30.0)}; call(G.grass2_6630, undefined, t299280, uint32_t(6)); });
return undefined;
}
// tower 190764
Value w22982(const Call& c) { (void)c;      
return made(SHAPE(3149), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22983, "back", 3, {}, 2)), Value(function(w22984, "live", 3, {}, 2)), Value(function(w22985, "over", 1, {}, 2))});
}
// live 190889
Value w23003(const Call& c) { Globals& G = *now_; (void)c;     Value p_122247 = c[0]; Value t_122248 = c[1]; Value q2_122249 = c[2]; 
(void)({ const Value t299460 = q2_122249; ({ const Value t299461[] = {p_122247, t_122248, TX(15140), Value(0.72), made(SHAPE(3156), {Value(1.0), TX(1467), TX(1078)}), Value((-0.02))}; invoke(t299460, NM(2205), SITE(202528), t299461, uint32_t(6)); }); });
(void)({ const Value t299462 = q2_122249; ({ const Value t299463[] = {p_122247, t_122248, TX(15136), Value(2.68), made(SHAPE(3157), {Value((-1.0)), Value(1.0), TX(1324)})}; invoke(t299462, NM(2205), SITE(202529), t299463, uint32_t(5)); }); });
(void)({ const Value t299464[] = {p_122247, t_122248, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6585, undefined, t299464, uint32_t(5)); });
(void)({ const Value t299465[] = {p_122247, t_122248, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6585, undefined, t299465, uint32_t(5)); });
return undefined;
}
// outside 191009
Value w23026(const Call& c) { (void)c;     Value q2_122300 = c[0]; 
return made(SHAPE(3153), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4898), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1584), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18339), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w23027, "back", 3, {}, 2)), Value(function(w23028, "live", 3, {}, 2))});
}
// function 191246
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122395 = c[0]; 
return ({ const Value t299937[] = {p2_122395, Value(2.0)}; call(G.lying_2438, undefined, t299937, uint32_t(2)); });
}
// live 191518
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p_122525 = c[0]; Value t_122526 = c[1]; Value q3_122527 = c[2]; 
bool right3_122528 = equal(get(q3_122527, NM(1137), SITE(202873)), TX(9)); double y_122529 = (num(get(q3_122527, NM(552), SITE(202874))) / 2.0); Value u_122530 = (right3_122528 ? ({ const Value t300243[] = {q3_122527, t_122526, Value(0.9), Value(1.4)}; call(G.since2_6671, undefined, t300243, uint32_t(4)); }) : Value(0.0)); double mn_122531 = (47.0 - (7.0 * num(u_122530))); double r4_122532 = 0.235;
(void)({ const Value t300244 = p_122525; ({ const Value t300245[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t300244, NM(239), SITE(202875), t300245, uint32_t(4)); }); });
(void)({ const Value t300246[] = {p_122525, Value(0.38), Value(y_122529), Value(r4_122532), Value(9.0), Value(mn_122531), made(SHAPE(3132), {TX(17872), (truthy(get(q3_122527, NM(757), SITE(202876))) ? Value(12.0) : add(t_122526, Value(4.0)))})}; call(G.clockface_6641, undefined, t300246, uint32_t(7)); });
(void)({ const Value t300247 = p_122525; ({ const Value t300248[] = {Value(0.3), Value((y_122529 + 0.1)), Value(0.1), Value(0.05), TX(12149), Value(0.0)}; invoke(t300247, NM(472), SITE(202877), t300248, uint32_t(6)); }); });
double a2_122533 = ((mn_122531 * num(G.TAU88_6621)) / 60.0);
if (right3_122528) {
(void)({ double t300252 = ((0.38 + ((num(({ const Value t300249[] = {Value(a2_122533)}; call(G.sin12_6625, undefined, t300249, uint32_t(1)); })) * r4_122532) * 0.55)) + 0.157); double t300253 = ((y_122529 + ((num(({ const Value t300250[] = {Value(a2_122533)}; call(G.cos11_6626, undefined, t300250, uint32_t(1)); })) * r4_122532) * 0.55)) - 0.115); f6786(p_122525, TX(929), Value(t300252), Value(t300253), Value((-0.62)), 1.05, ({ Obj* t300251 = object(2); copyInto(t300251, get(G.CUFF_6675, NM(2311), SITE(202878))); t300251->put(NM(370), Value((-1.0))); Value{t300251}; })); });
} else {
(void)({ const Value t300254[] = {p_122525, t_122526, Value(0.66), Value((y_122529 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6619, undefined, t300254, uint32_t(6)); });
}
return undefined;
}
// over 191792
Value w23164(const Call& c) { (void)c;     Value p_122719 = c[0]; Value t_122720 = c[1]; Value q3_122721 = c[2]; 
return ({ const Value t300737 = p_122719; ({ const Value t300738[] = {Value(1.36), Value((num(get(q3_122721, NM(552), SITE(203099))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t300737, NM(470), SITE(203100), t300738, uint32_t(5)); }); });
}
// live 191948
Value w23201(const Call& c) { Globals& G = *now_; (void)c;     Value p_122831 = c[0]; Value t_122832 = c[1]; Value q3_122833 = c[2]; 
(void)({ const Value t300983[] = {p_122831, Value((-0.1)), Value((num(get(q3_122833, NM(552), SITE(203218))) - 0.05)), Value(1.9), Value((num(get(q3_122833, NM(552), SITE(203219))) - 0.1)), Value(0.05), t_122832}; call(G.bunting_6643, undefined, t300983, uint32_t(7)); });
bool chain3_122834 = equal(get(q3_122833, NM(1137), SITE(203220)), TX(15489)); bool no_122835 = equal(get(q3_122833, NM(1137), SITE(203221)), TX(13891));
(void)({ double t300987 = (num(({ const Value t300984[] = {q3_122833, Value(1.15)}; call(G.pit2_6670, undefined, t300984, uint32_t(2)); })) - 0.1); f6778(p_122831, TX(2679), 0.62, Value(t300987), 1.15, made(SHAPE(3209), {t_122832, TX(1379), listed({Value(0.26), Value((chain3_122834 ? (-0.2) : (-0.36)))}), TX(4985), Value(function(w23202, "what", 2, {Value(chain3_122834)}, 2)), ({ const Value t300985 = q3_122833; ({ const Value t300986[] = {TX(2679), t_122832}; invoke(t300985, NM(2515), SITE(203222), t300986, uint32_t(2)); }); }), (equal(get(q3_122833, NM(1137), SITE(203223)), TX(3992)) ? TX(4836) : TX(2)), Value((equal(get(q3_122833, NM(1137), SITE(203224)), TX(3992)) ? (-0.6) : (no_122835 ? 1.3 : 0.4))), (((no_122835 || chain3_122834) || !truthy(get(q3_122833, NM(1137), SITE(203225)))) ? TX(4958) : TX(2))})); });
return undefined;
}
// function 191978
Value w23208(const Call& c) { Globals& G = *now_; (void)c;     Value p_122852 = c[0]; Value w_122853 = c[1]; Value h4_122854 = c[2]; 
(void)({ const Value t301026[] = {p_122852, Value((-0.1)), add(w_122853, Value(0.2)), add(h4_122854, Value(0.2)), TX(18566), TX(949), Value(0.13), Value(0.28)}; call(G.block7_6589, undefined, t301026, uint32_t(8)); });
(void)({ const Value t301027 = p_122852; ({ const Value t301028[] = {Value(1.1), Value((num(h4_122854) * 0.1)), Value(0.5), Value((num(h4_122854) * 0.5)), TX(17435), G.INK22_6622, Value(0.03)}; invoke(t301027, NM(61), SITE(203241), t301028, uint32_t(7)); }); });
(void)({ const Value t301029 = p_122852; ({ const Value t301030[] = {Value(1.35), Value((num(h4_122854) * 0.4)), Value(0.08), TX(18166), G.INK22_6622, Value(0.004)}; invoke(t301029, NM(171), SITE(203242), t301030, uint32_t(6)); }); });
(void)({ const Value t301031 = p_122852; ({ const Value t301032[] = {listed({listed({Value(1.35), Value((num(h4_122854) * 0.4))}), listed({Value(1.39), Value(((num(h4_122854) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t301031, NM(117), SITE(203243), t301032, uint32_t(3)); }); });
return undefined;
}
// tinnear 192073
Value w23223(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122905 = c[0]; 
return ({ const Value t301174[] = {Value(0.7), Value(0.0), Value(function(w23224, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1124), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12055), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23225, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301174, uint32_t(4)); });
}
// function 192430
Value w23295(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_123122 = c.fn->held_()[0]; const Value t_123124 = c.fn->held_()[1];  Value p2_123128 = c[0]; 
if (truthy(get(E2_123122, NM(3416), SITE(203664)))) {
(void)({ Arr* t301708 = array(3); t301708->push(p2_123128); spread(t301708, get(E2_123122, NM(3416), SITE(203665))); t301708->push(t_123124); const Value t301708r = call(G.pennant_6639, undefined, t301708->a, uint32_t(t301708->n)); keep(t301708); t301708r; });
}
(void)({ const Value t301709 = E2_123122; ({ const Value t301710[] = {p2_123128, t_123124, self}; invoke(t301709, NM(780), SITE(203666), t301710, uint32_t(3)); }); });
if (truthy(({ const Value t301711 = get(E2_123122, NM(2513), SITE(203667)); !truthy(t301711) ? t301711 : Value(!truthy(get(self, NM(778), SITE(203668)))); }))) {
{
(void)({ const Value t301712[] = {p2_123128, t_123124, element(get(E2_123122, NM(2513), SITE(203669)), 0.0), element(get(E2_123122, NM(2513), SITE(203670)), 1.0), ({ const Value t301713 = element(get(E2_123122, NM(2513), SITE(203671)), 2.0); truthy(t301713) ? t301713 : Value(0.22); }), ({ const Value t301714 = element(get(E2_123122, NM(2513), SITE(203672)), 3.0); truthy(t301714) ? t301714 : Value(1.7); })}; call(G.moth_6619, undefined, t301712, uint32_t(6)); });
}
}
return undefined;
}
// live 193471
Value w23481(const Call& c) { Globals& G = *now_; (void)c;     Value p_123721 = c[0]; Value t_123722 = c[1]; 
(void)({ const Value t303249 = p_123721; ({ const Value t303250[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t303249, NM(117), SITE(204764), t303250, uint32_t(3)); }); });
(void)({ const Value t303251 = p_123721; ({ const Value t303252[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18171), G.INK23_6705, Value(0.012)}; invoke(t303251, NM(124), SITE(204765), t303252, uint32_t(4)); }); });
(void)({ const Value t303253[] = {p_123721, Value(5.0), TX(3155), made(SHAPE(3101), {t_123722, Value((-1.0)), (less(t_123722, Value(2.4), 0) ? TX(1213) : (less(t_123722, Value(4.6), 0) ? TX(1446) : TX(4998)))})}; call(G.man2_6577, undefined, t303253, uint32_t(4)); });
(void)({ const Value t303254 = p_123721; ({ const Value t303255[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17935), Value(0.04)}; invoke(t303254, NM(496), SITE(204766), t303255, uint32_t(3)); }); });
(void)({ const Value t303256 = p_123721; ({ const Value t303257[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4162)}; invoke(t303256, NM(124), SITE(204767), t303257, uint32_t(2)); }); });
return undefined;
}
// function 193872
Value w23551(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123833 = c.fn->held_()[0];   
if (({ Value t303814 = get(self, NM(220), SITE(205337)); equal(t303814, get(own9_123833, NM(80), SITE(205338))); })) {
{
(void)({ const Value t303815 = self; invoke(t303815, NM(2349), SITE(205339), nullptr, uint32_t(0)); });
(void)({ const Value t303816 = self; ({ const Value t303817[] = {listed({TX(3179), get(own9_123833, NM(80), SITE(205340))})}; invoke(t303816, NM(1140), SITE(205341), t303817, uint32_t(1)); }); });
}
}
return undefined;
}
// function 194265
Value w23699(const Call& c) { (void)c;     Value g_124170 = c[0]; 
return Value(equal(get(g_124170, NM(107), SITE(206557)), TX(16479)));
}
// keeps2 195560
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6825 && (std::fabs(num(({ const Value t305981 = get(get(G.host4_6791, NM(219), SITE(207555)), NM(1992), SITE(207556)); truthy(t305981) ? t305981 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6810, NM(2027), SITE(207557)), Value(0.05), 0)) && !truthy(get(get(G.host4_6791, NM(219), SITE(207558)), NM(38), SITE(207559)))));
}
// flip3 196184
Value w23937(const Call& c) { Globals& G = *now_; (void)c;     Value k_124478 = c[0]; Value t306512 = c[1]; if (t306512.undef()) t306512 = Value(2.0); Value n3_124479 = t306512; 
return f6864(k_124478, Value(Jmod(num(add(element(get(G.S43_6810, NM(2548), SITE(208052)), k_124478), Value(1.0))), num(n3_124479))));
}
// function 196385
Value w23972(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124513 = c.fn->held_()[0];  const Value t306649 = listOf(c[0]); Value v_124520 = element(t306649, 0.0); 
return ({ const Value t306650[] = {v_124520, on14_124513}; call(G.isOn_7052, undefined, t306650, uint32_t(2)); });
}
// function 196476
Value w24019(const Call& c) { (void)c;   const Value k_124607 = c.fn->held_()[0];  Value q2_124608 = c[0]; 
return Value(equal(element(q2_124608, 0.0), k_124607));
}
// main 196616
Value w24076(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t307273 = 0.0; set(G.S43_6810, NM(677), Value(t307273), SITE(208697)); t307273; });
(void)({ const Value t307274 = G.RESET_7110; invoke(t307274, NM(2548), SITE(208698), nullptr, uint32_t(0)); });
(void)({ const double t307275 = 2.0; set(G.S43_6810, NM(57), Value(t307275), SITE(208699)); t307275; });
(void)({ const Value t307276[] = {made(SHAPE(3294), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7103, undefined, t307276, uint32_t(1)); });
(void)({ const Value t307277[] = {made(SHAPE(3295), {({ Obj* t307278 = object(4); copyInto(t307278, get(G.S43_6810, NM(233), SITE(208700))); t307278->put(NM(1087), Value(0.0)); t307278->put(NM(4530), Value(0.0)); t307278->put(NM(4529), Value(0.0)); Value{t307278}; }), ({ Obj* t307279 = object(2); copyInto(t307279, get(G.S43_6810, NM(2577), SITE(208701))); copyInto(t307279, ({ const Value t307280[] = {G.CONTROLS_6808, G.ELSE2_7108}; call(G.only_7109, undefined, t307280, uint32_t(2)); })); Value{t307279}; })})}; call(G.put6_7103, undefined, t307277, uint32_t(1)); });
for (Walk t307281(listed({TX(14686), TX(14320), TX(1971), TX(14691)})); t307281.next();) { Value k_124689 = t307281.now();
(void)({ const Value t307282 = G.tour_7129; ({ const Value t307283[] = {k_124689, element(G.TOUR_5588, k_124689)}; invoke(t307282, NM(691), SITE(208702), t307283, uint32_t(2)); }); });
}
(void)({ const Value t307284 = G.tour_7129; invoke(t307284, NM(137), SITE(208703), nullptr, uint32_t(0)); });
(void)f6831();
(void)f6823(undefined);
(void)f6868();
return undefined;
}
// airless 197189
Value w24147(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6823);
}
// nameOf 198947
Value w24351(const Call& c) { Globals& G = *now_; (void)c;     Value i_124993 = c[0]; 
return ({ const Value t308788[] = {element(G.cars5_6788, i_124993)}; call(G.called_5178, undefined, t308788, uint32_t(1)); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w123, "traffic.js:350 function"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)w390, "mould.js:24 function"},
{(const void*)f417, "puff.js:16 puff"},
{(const void*)w450, "germanykit.js:37 text"},
{(const void*)w471, "waterface.js:22 function"},
{(const void*)f476, "waterface.js:33 off3"},
{(const void*)f518, "germanydom.js:35 narrow"},
{(const void*)f560, "alpsview.js:186 rise"},
{(const void*)f846, "townfolk.js:67 leg3"},
{(const void*)f853, "shadows.js:14 dab"},
{(const void*)f877, "roadfine.js:36 mirror5"},
{(const void*)f994, "figure.js:201 straw3"},
{(const void*)w1010, "figure.js:207 corn"},
{(const void*)w1213, "stationroom.js:89 function"},
{(const void*)w1306, "restplace.js:43 function"},
{(const void*)w1312, "restplace.js:47 function"},
{(const void*)f1327, "restplace.js:67 fill"},
{(const void*)g1366, "stationlocal.js:62 function"}, {(const void*)w1366, "stationlocal.js:62 function"},
{(const void*)w1491, "stationlocal.js:139 function"},
{(const void*)w1511, "stationlocal.js:151 function"},
{(const void*)g1541, "stationwild.js:11 cuff"}, {(const void*)w1541, "stationwild.js:11 cuff"},
{(const void*)g1587, "stationwild.js:31 function"}, {(const void*)w1587, "stationwild.js:31 function"},
{(const void*)w1664, "stationwild.js:61 function"},
{(const void*)g1703, "stationrest.js:50 function"}, {(const void*)w1703, "stationrest.js:50 function"},
{(const void*)w1714, "stationrest.js:54 function"},
{(const void*)g1798, "stationmoonrest.js:37 function"}, {(const void*)w1798, "stationmoonrest.js:37 function"},
{(const void*)w1868, "stationmoon.js:25 function"},
{(const void*)f2023, "clouds.js:316 valley2"},
{(const void*)f2044, "drift.js:11 put7"},
{(const void*)w2109, "roadcut.js:46 function"},
{(const void*)f2160, "roadpaint.js:49 g"}, {(const void*)w2160, "roadpaint.js:49 g"},
{(const void*)f2309, "roadview.js:381 end2"},
{(const void*)f2325, "roadview.js:401 side8"},
{(const void*)f2369, "roadview.js:487 in_"},
{(const void*)w2374, "roadview.js:489 function"},
{(const void*)w2398, "roadview.js:531 function"},
{(const void*)w2656, "roadview.js:320 function"},
{(const void*)w2657, "roadview.js:320 draw"},
{(const void*)f2679, "roadview.js:689 RZ"},
{(const void*)f2726, "roadview.js:943 feet4"},
{(const void*)w2735, "roadview.js:953 function"},
{(const void*)f2788, "nevadaview.js:82 outline5"},
{(const void*)f2828, "nevadaview.js:318 fronts4"}, {(const void*)w2828, "nevadaview.js:318 fronts4"},
{(const void*)w3017, "africalittles.js:107 function"},
{(const void*)w3025, "africaview.js:91 function"},
{(const void*)w3031, "africaview.js:97 function"},
{(const void*)w3062, "stalls.js:31 function"},
{(const void*)w3102, "asiaview.js:104 function"},
{(const void*)f3112, "asiaview.js:126 karst"},
{(const void*)w3337, "floridaview.js:345 function"},
{(const void*)f3436, "mooncity.js:28 put2"},
{(const void*)f3462, "mooncity.js:62 q2"},
{(const void*)f3539, "mooncity.js:142 y"},
{(const void*)f3572, "mooncity.js:185 t"},
{(const void*)f3627, "moonsky.js:9 bend2"}, {(const void*)w3627, "moonsky.js:9 bend2"},
{(const void*)f3690, "moonlockview.js:110 lockAir"},
{(const void*)f3732, "dreamview.js:52 el2"},
{(const void*)f3737, "dreamview.js:76 dress5"}, {(const void*)w3737, "dreamview.js:76 dress5"},
{(const void*)w3768, "japankit.js:124 function"},
{(const void*)w3844, "japantokyo.js:101 function"},
{(const void*)w4010, "japanplaces.js:11 function"},
{(const void*)f4247, "gorge.js:65 card"},
{(const void*)w4262, "stand.js:8 stand5"},
{(const void*)f4387, "portal.js:54 lerp"},
{(const void*)f4390, "borewall.js:5 build5"},
{(const void*)f4560, "stop.js:55 x"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)f4756, "houses.js:40 yard"},
{(const void*)f4782, "lineup.js:13 lamp8"},
{(const void*)f4796, "storypeople.js:12 stand6"},
{(const void*)f4935, "lines.js:23 spot7"},
{(const void*)f5037, "skin.js:26 l"},
{(const void*)w5049, "skin.js:37 function"},
{(const void*)w5068, "solid.js:13 tone"},
{(const void*)f5115, "solid.js:59 uS"},
{(const void*)f5226, "solid.js:137 quad2"},
{(const void*)w5295, "moonview.js:28 function"},
{(const void*)w5303, "moonview.js:38 function"},
{(const void*)w5334, "rear.js:56 function"},
{(const void*)f5442, "body.js:33 knock"},
{(const void*)f5458, "evening.js:10 verdict"},
{(const void*)w5611, "builder.js:15 function"},
{(const void*)w5641, "builder.js:51 function"},
{(const void*)w5647, "builder.js:56 dream"},
{(const void*)f5716, "careerroad.js:19 speedOf"}, {(const void*)w5716, "careerroad.js:19 speedOf"},
{(const void*)f5863, "career.js:535 clear2"},
{(const void*)w5864, "career.js:535 function"},
{(const void*)w5891, "career.js:722 function"},
{(const void*)w6067, "shoprudy.js:39 function"},
{(const void*)w6110, "shopmarta.js:22 function"},
{(const void*)w6225, "shopollie.js:161 view"},
{(const void*)w6376, "shopshed.js:134 shedStar"},
{(const void*)w6528, "shopshed.js:301 function"},
{(const void*)w6534, "shoppaint.js:31 view"},
{(const void*)w6564, "shopacts.js:29 at"},
{(const void*)w6572, "shopacts.js:39 function"},
{(const void*)w6616, "shopacts.js:96 at"},
{(const void*)f6636, "shopacts.js:145 swap3"}, {(const void*)w6636, "shopacts.js:145 swap3"},
{(const void*)w6711, "shopdeal.js:112 function"},
{(const void*)w6720, "shopbig.js:12 function"},
{(const void*)w6756, "shopbig.js:54 function"},
{(const void*)w6763, "shopbig.js:78 function"},
{(const void*)f6911, "main.js:755 people8"},
{(const void*)w6926, "main.js:815 pad"},
{(const void*)f6933, "shim.js:2 el2"}, {(const void*)w6933, "shim.js:2 el2"},
{(const void*)w6991, "draw.js:91 function"},
{(const void*)w7010, "draw.js:124 function"},
{(const void*)f7061, "draw.js:233 board10"},
{(const void*)w7108, "draw.js:293 function"},
{(const void*)w7137, "draw.js:353 constructor"},
{(const void*)w7176, "dials2.js:29 function"},
{(const void*)w7247, "dials2.js:220 function"},
{(const void*)w7253, "dials2.js:234 max"},
{(const void*)w7258, "dials2.js:252 live"},
{(const void*)w7292, "dials2.js:335 function"},
{(const void*)w7306, "dials2.js:365 function"},
{(const void*)w7339, "dials2.js:438 live"},
{(const void*)w7502, "dials.js:297 live"},
{(const void*)w7547, "dials.js:383 function"},
{(const void*)w7580, "dials.js:421 T"},
{(const void*)w7724, "clocks.js:208 norm"},
{(const void*)w7727, "clocks.js:210 function"},
{(const void*)w7758, "clocks.js:238 function"},
{(const void*)w7817, "report.js:17 function"},
{(const void*)w7937, "motion.js:117 near"},
{(const void*)w7938, "motion.js:121 open11"},
{(const void*)w7966, "paint.js:80 draw"},
{(const void*)w7982, "paint.js:97 paintOf"},
{(const void*)w8065, "threewheel.js:52 function"},
{(const void*)w8151, "traffic.js:172 lid"},
{(const void*)w8204, "traffic.js:269 nose"},
{(const void*)w8240, "traffic.js:320 back"},
{(const void*)w8249, "traffic.js:345 nose"},
{(const void*)w8285, "traffic.js:419 lid"},
{(const void*)w8290, "traffic.js:425 back"},
{(const void*)w8385, "traffic.js:593 back"},
{(const void*)w8517, "eight.js:566 dash"},
{(const void*)w8692, "carart.js:1501 apart"},
{(const void*)w8715, "young.js:13 function"},
{(const void*)w8737, "young.js:99 bonnet"},
{(const void*)w8777, "young.js:515 front"},
{(const void*)w8879, "street.js:198 dash"},
{(const void*)w9135, "hoods.js:7 wing2"},
{(const void*)w9267, "room.js:68 function"},
{(const void*)w9287, "street.js:17 door"},
{(const void*)w9359, "blades.js:27 at3"},
{(const void*)w9408, "germanykit.js:43 doyOf"},
{(const void*)f9447, "water.js:47 r4"},
{(const void*)w9482, "germanyview.js:27 winevillage"},
{(const void*)w9535, "germanchurches.js:17 draw"},
{(const void*)f9572, "germanydom.js:40 h4"},
{(const void*)w9622, "peoples.js:21 vn"},
{(const void*)w9667, "pumproofs.js:36 capColour"},
{(const void*)w9697, "pumproofs.js:70 rect"},
{(const void*)w9712, "germanystation.js:38 function"},
{(const void*)f9726, "germanystation.js:67 face7"},
{(const void*)w9799, "alpsview.js:67 function"},
{(const void*)w9817, "alpsview.js:86 function"},
{(const void*)w9852, "alpsview.js:150 oldtimers"},
{(const void*)f9914, "germanysights.js:83 tw"},
{(const void*)w10283, "openland.js:44 right"},
{(const void*)w10327, "townside.js:59 high4"},
{(const void*)w10377, "roadlean.js:12 curve3"},
{(const void*)w10446, "roadcars.js:178 pick2"},
{(const void*)w10498, "roadfast.js:31 function"},
{(const void*)w10512, "roadfast.js:62 function"},
{(const void*)w10533, "roadyard.js:9 choice"},
{(const void*)w10606, "roadknown.js:9 keep"},
{(const void*)w10695, "roadhand.js:75 strip"},
{(const void*)w10734, "roadround.js:10 side"},
{(const void*)w10764, "roadpast.js:73 tuck"},
{(const void*)w10782, "traffic.js:25 wish"},
{(const void*)w10884, "roadage.js:53 function"},
{(const void*)w10982, "roadage.js:174 function"},
{(const void*)w10996, "figure.js:18 talk"},
{(const void*)w11008, "figure.js:30 yawn"},
{(const void*)w11113, "figure.js:137 back"},
{(const void*)w11125, "fauna.js:18 still5"},
{(const void*)w11202, "stationroom.js:26 spot"},
{(const void*)g11367, "stationlocal.js:30 function"}, {(const void*)w11367, "stationlocal.js:30 function"},
{(const void*)w11550, "stationlife.js:95 leave"},
{(const void*)w11564, "stationlife.js:106 side"},
{(const void*)w11601, "stationlife.js:151 function"},
{(const void*)w11633, "stationlife.js:186 function"},
{(const void*)w11715, "stationlife.js:263 guitarcase"},
{(const void*)w11957, "clouds.js:92 function"},
{(const void*)w12005, "weather.js:84 pick"},
{(const void*)w12309, "shopwrecks.js:4 things"},
{(const void*)w12424, "roaddust.js:86 function"},
{(const void*)w12478, "stills.js:10 alive"},
{(const void*)w12483, "stills.js:20 clear"},
{(const void*)w12529, "roadview.js:139 cone2"},
{(const void*)w12540, "roadview.js:151 function"},
{(const void*)w12632, "alpssights.js:105 r"},
{(const void*)f12673, "alpsvillage.js:67 H7"},
{(const void*)f12701, "alpsland.js:22 mat5"}, {(const void*)w12701, "alpsland.js:22 mat5"},
{(const void*)w12737, "alpsland.js:94 function"},
{(const void*)w12809, "alpslittles.js:68 postbus"},
{(const void*)w12820, "alps.js:4 warm7"},
{(const void*)w12847, "alps.js:88 function"},
{(const void*)w13009, "nevadaview.js:317 function"},
{(const void*)w13025, "nevadaland.js:4 sierra"},
{(const void*)w13047, "nevadaland.js:26 stem"},
{(const void*)w13066, "nevadaland.js:77 share"},
{(const void*)w13068, "nevadaland.js:101 lightLine"},
{(const void*)w13234, "nevadasights.js:96 logcabins"},
{(const void*)w13692, "africalittles.js:75 pumpkids"},
{(const void*)w13819, "stalls.js:8 bank4"},
{(const void*)f13827, "stalls.js:17 up6"},
{(const void*)w13863, "africamarket.js:17 cloth"},
{(const void*)w14086, "asiaview.js:383 elephant"},
{(const void*)w14097, "asiaview.js:403 fishdry"},
{(const void*)w14183, "asiaplaces.js:197 function"},
{(const void*)w14201, "asiaplaces.js:212 function"},
{(const void*)w14235, "africaplaces.js:7 shade8"},
{(const void*)w14299, "africaplaces.js:164 claymosque"},
{(const void*)w14304, "africaplaces.js:168 desertwell"},
{(const void*)w14327, "africaplaces.js:198 strawhat"},
{(const void*)w14392, "africa.js:62 dry"},
{(const void*)w14437, "asiabazaar.js:15 function"},
{(const void*)w14477, "asiabazaar.js:55 function"},
{(const void*)w14509, "asia.js:15 deep2"},
{(const void*)w14531, "asia.js:58 ground"},
{(const void*)w14637, "floridaview.js:188 spiraltower"},
{(const void*)w14770, "floridaplaces.js:40 springs"},
{(const void*)w14804, "floridaplaces.js:167 function"},
{(const void*)f14840, "floridaplaces.js:209 D11"},
{(const void*)w14889, "floridaplaces.js:251 faded2"},
{(const void*)w15082, "moonstamp.js:23 windows"},
{(const void*)w15114, "moonstamp.js:75 pipes"},
{(const void*)w15221, "mooncity.js:7 lampDay"},
{(const void*)w15254, "mooncity.js:91 lampPost"},
{(const void*)w15394, "moonstation.js:64 function"},
{(const void*)w15402, "moonstation.js:72 roof"},
{(const void*)w15426, "dreamview.js:54 pieces"},
{(const void*)w15494, "dream.js:15 flat9"},
{(const void*)w15544, "japankit.js:61 roof4"},
{(const void*)w15619, "japantokyo.js:134 flats2"},
{(const void*)w15780, "japanlittles.js:27 stand4"},
{(const void*)w15809, "japanlittles.js:65 roadwork"},
{(const void*)w15886, "japanlittles.js:141 cyclists"},
{(const void*)w15906, "japancars.js:37 shop"},
{(const void*)w15911, "japancars.js:43 roof"},
{(const void*)f15912, "japancars.js:43 mat5"},
{(const void*)w15943, "japan.js:18 open6"},
{(const void*)w15969, "japan.js:91 function"},
{(const void*)w16011, "track.js:73 unbow"},
{(const void*)w16068, "stamps.js:79 function"},
{(const void*)w16123, "shuto.js:4 function"},
{(const void*)w16176, "roofs.js:112 function"},
{(const void*)w16178, "roofs.js:113 tube"},
{(const void*)w16223, "rails.js:57 draw"},
{(const void*)w16317, "sites.js:96 cart"},
{(const void*)w16412, "sites.js:251 build"},
{(const void*)w16426, "mend.js:5 B12"},
{(const void*)w16428, "mend.js:8 seamOn"},
{(const void*)w16434, "alive.js:18 paint"},
{(const void*)w16455, "backs.js:4 function"},
{(const void*)f16529, "moon.js:48 g"},
{(const void*)w16588, "moon.js:101 function"},
{(const void*)w16590, "moon.js:108 function"},
{(const void*)w16642, "moon.js:146 function"},
{(const void*)w16658, "moon.js:155 o"},
{(const void*)w16800, "form3.js:96 put"},
{(const void*)w16925, "scene.js:12 levelAt"},
{(const void*)w17204, "scene.js:360 function"},
{(const void*)w17319, "sky.js:77 bolt"},
{(const void*)w17351, "pen.js:45 function"},
{(const void*)f17386, "out.js:17 key7"},
{(const void*)w17472, "mirror.js:13 function"},
{(const void*)w17478, "mirror.js:21 function"},
{(const void*)w17695, "rear.js:39 sides2"},
{(const void*)f17783, "view.js:97 one11"},
{(const void*)w17794, "view.js:123 function"},
{(const void*)w17943, "scene.js:15 ease10"},
{(const void*)w18056, "scene.js:428 body"},
{(const void*)w18092, "scene.js:605 function"},
{(const void*)w18174, "ride.js:18 end"},
{(const void*)w18183, "ride.js:32 showing"},
{(const void*)w18198, "ride.js:61 spray"},
{(const void*)w18200, "ride.js:68 right"},
{(const void*)w18268, "order.js:4 function"},
{(const void*)w18292, "profile.js:13 now"},
{(const void*)w18509, "eveningroad.js:16 both"},
{(const void*)w18538, "evening.js:40 tap"},
{(const void*)w18584, "crowd.js:99 again"},
{(const void*)w18612, "crowd.js:213 play"},
{(const void*)w18773, "surroundlife.js:109 function"},
{(const void*)w18875, "surroundlife.js:206 function"},
{(const void*)w18925, "surround.js:58 function"},
{(const void*)w18929, "surround.js:62 function"},
{(const void*)w19019, "surround.js:160 function"},
{(const void*)w19064, "surround.js:209 scan"},
{(const void*)w19116, "surround.js:286 function"},
{(const void*)w19271, "announcer.js:27 function"},
{(const void*)w19385, "stage.js:27 rolls"},
{(const void*)w19438, "stage.js:150 blower"},
{(const void*)f19503, "venue.js:107 q_"}, {(const void*)w19503, "venue.js:107 q_"},
{(const void*)w19592, "board.js:40 function"},
{(const void*)w19642, "roadaid.js:8 clamp32"},
{(const void*)w19765, "tour.js:25 goTo"},
{(const void*)f19994, "hello.js:83 rail4"},
{(const void*)w20007, "pad.js:27 clutch2"},
{(const void*)w20025, "pad.js:50 function"},
{(const void*)w20059, "news.js:10 function"},
{(const void*)w20127, "heat.js:97 function"},
{(const void*)w20207, "story.js:140 with"},
{(const void*)w20226, "story.js:178 act"},
{(const void*)w20306, "story.js:313 lines"},
{(const void*)w20320, "story.js:339 only"},
{(const void*)w20395, "story.js:474 function"},
{(const void*)w20458, "career.js:81 ours2"},
{(const void*)w20572, "career.js:322 function"},
{(const void*)w20579, "career.js:350 jobsNow"},
{(const void*)w20595, "career.js:409 function"},
{(const void*)w20733, "career.js:564 function"},
{(const void*)w20749, "career.js:583 final"},
{(const void*)w20755, "career.js:591 rescue"},
{(const void*)w20880, "career.js:963 paid"},
{(const void*)w20886, "career.js:970 function"},
{(const void*)w20918, "career.js:1007 function"},
{(const void*)w20933, "career.js:1014 function"},
{(const void*)w21003, "career.js:1052 function"},
{(const void*)w21072, "careerrun.js:53 drive"},
{(const void*)w21101, "careerrun.js:117 won"},
{(const void*)w21220, "shopmarta.js:45 function"},
{(const void*)w21428, "shopollie.js:185 at"},
{(const void*)w21473, "shopdrive.js:1 LOW"},
{(const void*)w21481, "shopdrive.js:1 state"},
{(const void*)w21573, "shophome.js:88 function"},
{(const void*)w21721, "shopshed.js:85 function"},
{(const void*)w21741, "shopshed.js:102 wiper"},
{(const void*)w21745, "shopshed.js:109 view"},
{(const void*)w21778, "shopshed.js:177 function"},
{(const void*)w21833, "shoplife.js:16 long2"},
{(const void*)w21928, "shoplife.js:46 at"},
{(const void*)w21985, "shopvoice.js:68 function"},
{(const void*)w22050, "shop.js:30 function"},
{(const void*)w22097, "shop.js:77 draw"},
{(const void*)w22141, "shop.js:116 function"},
{(const void*)w22147, "shopview.js:16 constructor"},
{(const void*)w22211, "shopdeal.js:48 function"},
{(const void*)w22231, "shopdeal.js:81 leads"},
{(const void*)w22234, "shopdeal.js:83 function"},
{(const void*)w22289, "shopfilm.js:37 function"},
{(const void*)w22504, "firstevening.js:179 function"},
{(const void*)w22528, "tin.js:16 function"},
{(const void*)w22558, "tin.js:75 bake"},
{(const void*)f22713, "weekcard.js:111 him2"},
{(const void*)w22764, "weekcard.js:144 live"},
{(const void*)w22825, "weekcard.js:182 function"},
{(const void*)w22835, "weekcard.js:190 live"},
{(const void*)w22848, "weekcard.js:200 put"},
{(const void*)w22859, "weekcard.js:213 draw"},
{(const void*)w22860, "weekcard.js:214 at19"},
{(const void*)w22893, "storyart.js:37 function"},
{(const void*)w22953, "storyart.js:92 function"},
{(const void*)w22979, "storyart.js:102 back"},
{(const void*)w22982, "storyart.js:103 tower"},
{(const void*)w23003, "storyart.js:117 live"},
{(const void*)w23026, "storyart.js:126 outside"},
{(const void*)w23063, "storyart.js:142 function"},
{(const void*)w23104, "storyart.js:172 live"},
{(const void*)w23164, "storyart.js:195 over"},
{(const void*)w23201, "storyart.js:208 live"},
{(const void*)w23208, "storyart.js:210 function"},
{(const void*)w23223, "storyart.js:215 tinnear"},
{(const void*)w23295, "storyart.js:268 function"},
{(const void*)w23481, "roadcards.js:107 live"},
{(const void*)w23551, "careerview.js:115 function"},
{(const void*)w23699, "careerview.js:268 function"},
{(const void*)w23840, "main.js:273 keeps2"},
{(const void*)w23937, "main.js:348 flip3"},
{(const void*)w23972, "main.js:389 function"},
{(const void*)w24019, "main.js:425 function"},
{(const void*)w24076, "main.js:470 main"},
{(const void*)w24147, "main.js:539 airless"},
{(const void*)w24351, "main.js:831 nameOf"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
