#include "game.hpp"
// function 9371
Value w34(const Call& c) { (void)c;     Value q2_8862 = c[0]; 
return Value((truthy(q2_8862) ? ({ Value t474 = element(q2_8862, 1.0); (num(t474) - num(element(q2_8862, 0.0))); }) : 1.0));
}
// function 13546
Value w124(const Call& c) { (void)c;     Value v_9411 = c[0]; 
return Value(((num(v_9411) * 0.22) + 6.0));
}
// function 19249
Value w163(const Call& c) { (void)c;   const double x02_9653 = num(c.fn->held_()[0]); const double s2_9652 = num(c.fn->held_()[1]); const Value high4_9654 = c.fn->held_()[2];  Value l_9668 = c[0]; 
return ({ const Value t2218 = l_9668; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9653), Value(s2_9652), high4_9654}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// function 19934
Value w213(const Call& c) { (void)c;     Value h4_10154 = c[0]; Value v_10155 = c[1]; 
return ((((std::fabs(num(h4_10154)) < 72.0) && less(v_10155, Value((-14.0)), 1)) && less(v_10155, Value(24.0), 0)) ? TX(207) : TX(206));
}
// tip 20265
Value f232(Value c2_10262, Value q2_10263, Value A3_10264, Value tone3_10265, bool fine2_10266) { Globals& G = *now_; 
Value g_10267 = ({ const Value t3149 = c2_10262; ({ const Value t3150[] = {({ Value t3152 = get(q2_10263, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10263, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10263, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10263, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10263, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10263, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10263, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10263, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10263, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10263, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10263, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10263, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10268 = ({ Value t3159 = get(q2_10263, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10263, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10262; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10264; set(c2_10262, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10267, get(G.METAL_675, NM(323), SITE(1538)), tone3_10265}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10262, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10262; ({ const Value t3165[] = {get(q2_10263, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10262; ({ const Value t3167[] = {get(q2_10263, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10269 = ({ const Value t3168 = c2_10262; ({ const Value t3169[] = {get(q2_10263, NM(321), SITE(1544)), Value(0.0), get(q2_10263, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10269; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10269; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10269; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10269; set(c2_10262, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10262; ({ const Value t3178[] = {Value((num(get(q2_10263, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10263, NM(316), SITE(1552))) - 20.0)), Value((w_10268 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10266) {
{
double h4_10270 = ({ Value t3179 = get(q2_10263, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10263, NM(319), SITE(1555)))); }); double e_10271 = Jmin(1.5, (w_10268 * 0.16)); Value y_10272 = ({ Value t3183 = get(q2_10263, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10263, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10263, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10263, NM(317), SITE(1559)))); (t3181 / num(get(q2_10263, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10265, undefined, t3184, uint32_t(1)); }); set(c2_10262, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10262; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10262; ({ const Value t3188[] = {add(get(q2_10263, NM(321), SITE(1563)), Value((e_10271 * 0.45))), y_10272, Value((e_10271 * 0.62)), Value((h4_10270 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10262; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10262, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10262; ({ const Value t3192[] = {add(get(q2_10263, NM(321), SITE(1567)), Value((e_10271 * 1.35))), Value((num(y_10272) - h4_10270)), Value(0.35), Value((2.0 * h4_10270))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10262; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// plate2 20289
Value f233(Value c2_10273, Value q2_10274, Value A3_10275, Value tone3_10276) { 
const Value t3194 = listOf(get(q2_10274, NM(8), SITE(1570))); Value y02_10277 = element(t3194, 0.0); Value y12_10278 = element(t3194, 1.0); Value g_10279 = ({ const Value t3195 = c2_10273; ({ const Value t3196[] = {Value(0.0), y12_10278, Value(0.0), y02_10277}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10280 = element(t3198, 0.0); Value n3_10281 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10279; ({ const Value t3200[] = {t_10280, ({ const Value t3201[] = {n3_10281}; call(tone3_10276, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10275; set(c2_10273, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10279; set(c2_10273, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10273; ({ const Value t3205[] = {get(q2_10274, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 23631
Value w266(const Call& c) { (void)c;   const Value o_10532 = c.fn->held_()[0]; const double c2_10527 = num(c.fn->held_()[1]); const double d_10528 = num(c.fn->held_()[2]);  Value a2_10538 = c[0]; Value b_10539 = c[1]; Value e_10540 = c[2]; Value g_10541 = c[3]; Value x_10542 = c[4]; Value y_10543 = c[5]; 
return ({ const Value t3691 = o_10532; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10538, b_10539, c2_10527, d_10528)); spread(t3692, f263(e_10540, g_10541, c2_10527, d_10528)); spread(t3692, f263(x_10542, y_10543, c2_10527, d_10528)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// function 23927
Value w294(const Call& c) { (void)c;     Value p_10702 = c[0]; 
return element(p_10702, 1.0);
}
// function 24094
Value w308(const Call& c) { (void)c;     Value h4_10811 = c[0]; 
return ({ const Value t4355[] = {h4_10811, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// function 25177
Value w355(const Call& c) { (void)c;   const Value ctx_10719 = c.fn->held_()[0];  Value e_11100 = c[0]; Value n3_11101 = c[1]; 
return ({ const Value t5696 = ctx_10719; const Value t5697 = element(t5696, (truthy(n3_11101) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11100); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// draw 37318
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_11214 = c.fn->held_()[0]; const Value far8_11215 = c.fn->held_()[1]; const Value q2_11212 = c.fn->held_()[2]; const Value P15_11210 = c.fn->held_()[3];  Value tall2_11229 = c[0]; 
(void)({ const Value t5793 = tall2_11229; set(near15_11214, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11215)) {
(void)({ const Value t5794 = tall2_11229; set(far8_11215, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11212; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11210, near15_11214, far8_11215}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11215)) {
(void)({ const Value t5800[] = {far8_11215, q2_11212, P15_11210, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near15_11214, q2_11212, P15_11210, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// onto2 38454
Value f416(Value x_11514, Value f3_11515) { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return call(f3_11515, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6256 = equal(get(G.c_1055, NM(522), SITE(3905)), Value(true)); !t6256 ? Value(t6256) : get(x_11514, NM(522), SITE(3906)); }))) {
{
Value was2_11519 = G.c_1055;
(void)(G.c_1055 = x_11514);
(void)({ const Value t6257 = global(NM(525), SITE(3907)); ({ const Value t6258[] = {x_11514}; invoke(t6257, NM(453), SITE(3908), t6258, uint32_t(1)); }); });
{ Finally fin_6259([&] {
(void)({ const Value t6260 = global(NM(525), SITE(3909)); ({ const Value t6261[] = {x_11514}; invoke(t6260, NM(101), SITE(3910), t6261, uint32_t(1)); }); });
(void)(G.c_1055 = was2_11519);
});
{
return call(f3_11515, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
Value was_11516 = G.c_1055; Value q2_11517 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059, G.kx_1063, G.ky_1064}); Value l_11518 = ({ const Value t6262 = G.stack2_1065; ({ const Value t6263[] = {Value(0.0)}; invoke(t6262, NM(526), SITE(3911), t6263, uint32_t(1)); }); });
for (Walk t6264(G.NAMES2_1054); t6264.next();) { Value k_11520 = t6264.now();
(void)({ const Value t6265 = element(G.OWN_1085, k_11520); put(x_11514, k_11520, t6265); t6265; });
}
(void)(G.c_1055 = x_11514);
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
{ Finally fin_6266([&] {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
for (Walk t6267(G.NAMES2_1054); t6267.next();) { Value k_11521 = t6267.now();
(void)eraseAt(x_11514, k_11521);
}
(void)(G.c_1055 = was_11516);
(void)({ const Value t6268 = q2_11517; const Value t6269 = listOf(t6268); G.x0_1056 = element(t6269, 0.0); G.y0_1057 = element(t6269, 1.0); G.x1_1058 = element(t6269, 2.0); G.y1_1059 = element(t6269, 3.0); G.kx_1063 = element(t6269, 4.0); G.ky_1064 = element(t6269, 5.0); t6268; });
(void)({ const double t6270 = 0.0; set(G.stack2_1065, NM(82), Value(t6270), SITE(3912)); t6270; });
(void)({ const Value t6271 = G.stack2_1065; ({ Arr* t6272 = array(1); spread(t6272, l_11518); const Value t6272r = invoke(t6271, NM(2), SITE(3913), t6272->a, uint32_t(t6272->n)); keep(t6272); t6272r; }); });
});
{
return call(f3_11515, undefined, nullptr, uint32_t(0));
}
}
}
// puff 39023
Value f425(Value c2_11566, Value x_11567, Value y_11568, double r4_11569, Value col_11570, Value a2_11571, Value n3_11572) { Globals& G = *now_; if (missing(n3_11572)) n3_11572 = Value(0.0); 
if (truthy(G.list3_1111)) {
{
if (less(a2_11571, Value(0.004), 1)) {
(void)({ const Value t6305[] = {c2_11566, x_11567, y_11568, Value(r4_11569), col_11570, a2_11571, n3_11572}; call(G.ball_1115, undefined, t6305, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11571, Value(0.004), 1) || !(r4_11569 > 0.2))) {
return undefined;
}
const Value t6308 = listOf(({ const Value t6306 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6307[] = {Value(function(w426, "", 1, {col_11570}, 2))}; invoke(t6306, NM(16), SITE(3931), t6307, uint32_t(1)); }); })); Value p_11573 = element(t6308, 0.0); Value q2_11574 = element(t6308, 1.0); Value s2_11575 = element(t6308, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11569 < 1.6))) {
{
(void)({ const Value t6311 = glue({TX(218), p_11573, TX(1), q2_11574, TX(1), s2_11575, TX(1), ({ const Value t6309 = Value((num(a2_11571) * 0.8)); ({ const Value t6310[] = {Value(3.0)}; invoke(t6309, NM(437), SITE(3932), t6310, uint32_t(1)); }); }), TX(22)}); set(c2_11566, NM(27), t6311, SITE(3933)); t6311; });
(void)({ const Value t6312 = c2_11566; invoke(t6312, NM(119), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6313 = c2_11566; ({ const Value t6314[] = {x_11567, y_11568, Value(r4_11569), Value(0.0), Value((M_PI * 2.0))}; invoke(t6313, NM(275), SITE(3935), t6314, uint32_t(5)); }); });
(void)({ const Value t6315 = c2_11566; invoke(t6315, NM(204), SITE(3936), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11576 = ({ double t6318 = ({ double t6317 = ({ double t6316 = double(int32_t(u32(num(p_11573)) << (u32(18.0) & 31))); double(i32(t6316) | i32(double(int32_t(u32(num(q2_11574)) << (u32(10.0) & 31))))); }); double(i32(t6317) | i32(double(int32_t(u32(num(s2_11575)) << (u32(2.0) & 31))))); }); double(i32(t6318) | i32(Jmod((Jmod(num(n3_11572), 3.0) + 3.0), 3.0))); });
Value cv_11577 = ({ const Value t6319 = G.kept7_1107; ({ const Value t6320[] = {Value(k_11576)}; invoke(t6319, NM(75), SITE(3937), t6320, uint32_t(1)); }); });
if (({ Value t6321 = cv_11577; equal(t6321, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1107, NM(111), SITE(3938)), Value(72.0), 1)) {
(void)({ const Value t6322 = G.kept7_1107; invoke(t6322, NM(530), SITE(3939), nullptr, uint32_t(0)); });
}
(void)({ const Value t6323 = G.kept7_1107; ({ const Value t6324[] = {Value(k_11576), (cv_11577 = ({ const Value t6325[] = {p_11573, q2_11574, s2_11575, Value(Jmod((Jmod(num(n3_11572), 3.0) + 3.0), 3.0))}; call(G.make3_1110, undefined, t6325, uint32_t(4)); }))}; invoke(t6323, NM(76), SITE(3940), t6324, uint32_t(2)); }); });
}
}
if (!truthy(cv_11577)) {
return undefined;
}
Value al_11578 = get(c2_11566, NM(30), SITE(3941)); double R6_11579 = (r4_11569 * 1.25);
(void)({ const double t6326 = (num(al_11578) * Jmin(1.0, (num(a2_11571) * 1.5))); set(c2_11566, NM(30), Value(t6326), SITE(3942)); t6326; });
(void)({ const Value t6327 = c2_11566; ({ const Value t6328[] = {cv_11577, Value((num(x_11567) - R6_11579)), Value((num(y_11568) - R6_11579)), Value((R6_11579 * 2.0)), Value((R6_11579 * 2.0))}; invoke(t6327, NM(47), SITE(3943), t6328, uint32_t(5)); }); });
(void)({ const Value t6329 = al_11578; set(c2_11566, NM(30), t6329, SITE(3944)); t6329; });
return undefined;
}
// at19 39432
Value f453(Value c2_11757, Value x_11758, Value y_11759, Box* M7_11745) { 
(void)({ Value t6549 = M7_11745->v; if (!truthy(t6549)) { t6549 = ({ const Value t6550 = c2_11757; invoke(t6550, NM(548), SITE(4107), nullptr, uint32_t(0)); }); M7_11745->v = t6549; } t6549; });
return listed({({ double t6552 = ({ double t6551 = (num(get(M7_11745->v, NM(60), SITE(4108))) * num(x_11758)); (t6551 + (num(get(M7_11745->v, NM(186), SITE(4109))) * num(y_11759))); }); add(Value(t6552), get(M7_11745->v, NM(549), SITE(4110))); }), ({ double t6554 = ({ double t6553 = (num(get(M7_11745->v, NM(129), SITE(4111))) * num(x_11758)); (t6553 + (num(get(M7_11745->v, NM(550), SITE(4112))) * num(y_11759))); }); add(Value(t6554), get(M7_11745->v, NM(116), SITE(4113))); })});
}
// art 39611
Value f477(Value K2_11879, Value T6_11880, Value o_11881) { Globals& G = *now_; if (missing(o_11881)) o_11881 = Value(object()); 
Box* ox_11899 = box();
Box* P15_11900 = box();
const Value t6715 = K2_11879; needObject(t6715); Value c2_11882 = get(t6715, NM(186), SITE(4196)); Value css12_11883 = get(t6715, NM(555), SITE(4197)); Value mixc18_11884 = get(t6715, NM(556), SITE(4198)); Value L5_11885 = get(t6715, NM(207), SITE(4199)); bool small11_11886 = !!truthy(get(T6_11880, NM(81), SITE(4200))); double m3_11887 = ({ Value t6717 = get(T6_11880, NM(302), SITE(4201)); (num(t6717) * num(({ const Value t6716 = get(o_11881, NM(127), SITE(4202)); truthy(t6716) ? t6716 : Value(1.0); }))); }); Value dir_11888 = ({ const Value t6718 = get(o_11881, NM(370), SITE(4203)); truthy(t6718) ? t6718 : Value(1.0); }); Value x_11889 = ({ Value t6720 = (small11_11886 ? get(T6_11880, NM(7), SITE(4204)) : get(T6_11880, NM(477), SITE(4205))); add(t6720, Value(((num(({ const Value t6719 = get(o_11881, NM(557), SITE(4206)); truthy(t6719) ? t6719 : Value(0.0); })) * m3_11887) * num(dir_11888)))); }); double y_11890 = ({ Value t6722 = get(T6_11880, NM(8), SITE(4207)); (num(t6722) - (num(({ const Value t6721 = get(o_11881, NM(558), SITE(4208)); truthy(t6721) ? t6721 : Value(0.0); })) * m3_11887)); }); Value ink2_11891 = ({ const Value t6723 = get(T6_11880, NM(49), SITE(4209)); truthy(t6723) ? t6723 : get(T6_11880, NM(190), SITE(4210)); }); Value mat5_11892 = (small11_11886 ? get(T6_11880, NM(204), SITE(4211)) : get(T6_11880, NM(559), SITE(4212))); Value X_11893 = Value(function(w478, "X", 1, {x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(m3_11887), dir_11888}, 2)); Value Y_11894 = Value(function(w479, "Y", 1, {Value(y_11890), Value(m3_11887)}, 2)); double w0_11895 = ((m3_11887 > 2.5) ? 1.0 : 0.7); bool edge7_11896 = (m3_11887 > 0.5); Value snow2_11897 = ({ const Value t6724[] = {K2_11879}; call(G.snowOn_1162, undefined, t6724, uint32_t(1)); }); Value col_11898 = Value(function(w480, "col", 1, {mat5_11892}, 2));
ox_11899->v = Value(0.0);
P15_11900->v = made(SHAPE(72), {Value(m3_11887), X_11893, Y_11894, dir_11888, col_11898, Value(function(w481, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11899), 0)}, 0)), ({ const Value t6725[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11892, undefined, t6725, uint32_t(1)); }), snow2_11897, get(T6_11880, NM(61), SITE(4213)), c2_11882, Value(function(w482, "path", 1, {c2_11882, X_11893, Y_11894, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(m3_11887), dir_11888, Value(y_11890)}, 0)), Value(function(w483, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11900), 0), col_11898, c2_11882, Value(edge7_11896), ink2_11891, Value(w0_11895), mat5_11892}, 0)), Value(function(w484, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11900), 0)}, 0)), Value(function(w485, "lines", 1, {ink2_11891, Value(w0_11895), c2_11882, X_11893, Y_11894, col_11898, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(m3_11887), dir_11888, Value(y_11890), mat5_11892}, 0)), Value(function(w486, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11900), 0), Value(m3_11887)}, 0)), Value(function(w487, "disc", 4, {c2_11882, X_11893, Y_11894, Value(m3_11887), col_11898, Value(edge7_11896), ink2_11891, Value(w0_11895), x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), dir_11888, Value(y_11890), mat5_11892}, 0)), Value(function(w488, "oval", 5, {c2_11882, X_11893, Y_11894, Value(m3_11887), col_11898, Value(edge7_11896), ink2_11891, Value(w0_11895), x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), dir_11888, Value(y_11890), mat5_11892}, 0)), Value(function(w489, "roof", 1, {snow2_11897, mat5_11892}, 2)), Value(function(w490, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11900), 0), css12_11883, L5_11885, c2_11882}, 0)), Value(function(w491, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11900), 0)}, 0)), Value(function(w492, "flood", 1, {L5_11885, Value(reinterpret_cast<uint64_t>(P15_11900), 0), c2_11882, Y_11894, css12_11883, Value(y_11890), Value(m3_11887)}, 0)), Value(function(w493, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11900), 0), Value(m3_11887)}, 0)), Value(function(w494, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11900), 0)}, 0)), Value(function(w495, "panes", 8, {Value(m3_11887), X_11893, dir_11888, Y_11894, c2_11882, css12_11883, mixc18_11884, L5_11885, col_11898, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(y_11890), mat5_11892}, 0)), Value(function(w496, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11900), 0), Value(m3_11887), css12_11883, L5_11885, c2_11882}, 0)), Value(function(w498, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11900), 0)}, 0)), Value(function(w500, "lamp", 2, {L5_11885, css12_11883, c2_11882, X_11893, Y_11894, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(m3_11887), dir_11888, Value(y_11890)}, 0)), Value(function(w501, "lamps", 2, {L5_11885, X_11893, Y_11894, c2_11882, css12_11883, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(m3_11887), dir_11888, Value(y_11890)}, 0)), Value(function(w503, "shine", 3, {L5_11885, c2_11882, X_11893, Y_11894, Value(m3_11887), css12_11883, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), dir_11888, Value(y_11890)}, 0)), Value(function(w504, "smoke", 5, {K2_11879, mixc18_11884, L5_11885, c2_11882, X_11893, Value(m3_11887), Y_11894, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), dir_11888, Value(y_11890)}, 0)), Value(function(w505, "tree", 3, {Value(m3_11887), K2_11879, c2_11882, X_11893, Y_11894, mat5_11892, col_11898, mixc18_11884, ink2_11891, L5_11885, css12_11883, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), dir_11888, Value(y_11890)}, 0)), Value(function(w508, "text", 4, {Value(m3_11887), c2_11882, K2_11879, css12_11883, mixc18_11884, L5_11885, X_11893, Y_11894, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), dir_11888, Value(y_11890)}, 0))});
return P15_11900->v;
}
Value w477(const Call& c) { (void)c;  return Value(f477(c[0], c[1], c[2])); }
// long 39717
Value w494(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11968 = c[0]; Value b_11969 = c[1]; Value w_11970 = c[2]; Value h4_11971 = c[3]; Value rise_11972 = c[4]; Value wall6_11973 = c[5]; Value roof6_11974 = c[6]; Value t6827 = c[7]; if (t6827.undef()) t6827 = Value(0.0); Value hip_11975 = t6827; Value t6828 = c[8]; if (t6828.undef()) t6828 = Value(0.5); Value ov5_11976 = t6828; 
(void)({ const Value t6829 = P15_11900->v; ({ const Value t6830[] = {a2_11968, b_11969, w_11970, h4_11971, wall6_11973}; invoke(t6829, NM(476), SITE(4261), t6830, uint32_t(5)); }); });
(void)({ const Value t6831 = P15_11900->v; ({ const Value t6832[] = {listed({listed({Value((num(a2_11968) - num(ov5_11976))), Value((num(add(b_11969, h4_11971)) - 0.2))}), listed({add(Value((num(a2_11968) - (num(ov5_11976) * 0.4))), hip_11975), add(add(b_11969, h4_11971), rise_11972)}), listed({Value((num(({ Value t6833 = add(a2_11968, w_11970); add(t6833, Value((num(ov5_11976) * 0.4))); })) - num(hip_11975))), add(add(b_11969, h4_11971), rise_11972)}), listed({add(add(a2_11968, w_11970), ov5_11976), Value((num(add(b_11969, h4_11971)) - 0.2))})}), ({ const Value t6834 = P15_11900->v; ({ const Value t6835[] = {roof6_11974}; invoke(t6834, NM(565), SITE(4262), t6835, uint32_t(1)); }); })}; invoke(t6831, NM(562), SITE(4263), t6832, uint32_t(2)); }); });
return undefined;
}
// l 39748
Value f497(double u_12008, double v_12009, Value a2_12000, Value w_12002, Value b_12001, double e_12006, Value w1_12005, Value h4_12003) { 
return listed({listed({add(a2_12000, Value((num(w_12002) * u_12008))), b_12001}), listed({({ Value t6894 = add(a2_12000, Value(e_12006)); add(t6894, Value((num(w1_12005) * u_12008))); }), add(b_12001, h4_12003)}), listed({({ Value t6895 = add(a2_12000, Value(e_12006)); add(t6895, Value((num(w1_12005) * v_12009))); }), add(b_12001, h4_12003)}), listed({add(a2_12000, Value((num(w_12002) * v_12009))), b_12001})});
}
// planted 39973
Value f512(Value K2_12169, Value o_12170) { Globals& G = *now_; 
if (truthy(({ const Value t7246 = get(K2_12169, NM(382), SITE(4481)); !truthy(t7246) ? t7246 : Value(({ Value t7245 = get(K2_12169, NM(382), SITE(4482)); !equal(t7245, get(o_12170, NM(493), SITE(4483))); })); }))) {
return undefined;
}
const Value t7247 = K2_12169; needObject(t7247); Value world_12171 = get(t7247, NM(500), SITE(4484)); Value land2_12172 = get(t7247, NM(104), SITE(4485)); Value PX_12173 = get(t7247, NM(592), SITE(4486)); Value PY_12174 = get(t7247, NM(593), SITE(4487)); Value f3_12175 = get(t7247, NM(116), SITE(4488)); Value dz_12176 = get(t7247, NM(587), SITE(4489)); double m3_12177 = (num(f3_12175) / num(add(get(o_12170, NM(493), SITE(4490)), dz_12176))); Value G22_12178 = ({ const Value t7248 = get(o_12170, NM(594), SITE(4491)); truthy(t7248) ? t7248 : Value(90.0); }); Value sd_12179 = ({ Value t7250 = get(world_12171, NM(492), SITE(4492)); add(t7250, ({ const Value t7249 = get(o_12170, NM(221), SITE(4493)); truthy(t7249) ? t7249 : Value(0.0); })); }); double x02_12180 = ({ Value t7255 = ({ Value t7253 = get(K2_12169, NM(103), SITE(4494)); add(t7253, Value((({ double t7252 = (num(get(get(K2_12169, NM(476), SITE(4495)), NM(7), SITE(4496))) - 40.0); (t7252 - num(({ const Value t7251[] = {get(K2_12169, NM(103), SITE(4497)), get(o_12170, NM(493), SITE(4498))}; call(PX_12173, undefined, t7251, uint32_t(2)); }))); }) / m3_12177))); }); (num(t7255) - num(({ const Value t7254 = get(o_12170, NM(62), SITE(4499)); truthy(t7254) ? t7254 : Value(0.0); }))); }); Value x12_12181 = ({ Value t7260 = ({ Value t7258 = get(K2_12169, NM(103), SITE(4500)); add(t7258, Value((({ Value t7257 = add(get(K2_12169, NM(595), SITE(4501)), Value(40.0)); (num(t7257) - num(({ const Value t7256[] = {get(K2_12169, NM(103), SITE(4502)), get(o_12170, NM(493), SITE(4503))}; call(PX_12173, undefined, t7256, uint32_t(2)); }))); }) / m3_12177))); }); add(t7260, ({ const Value t7259 = get(o_12170, NM(62), SITE(4504)); truthy(t7259) ? t7259 : Value(0.0); })); });
{ Box* g_12182 = box(Value(std::floor((x02_12180 / num(G22_12178)))));
for (bool t7261 = false;; t7261 = true) { if (t7261) { g_12182 = box(g_12182->v); (g_12182->v = Value((num(g_12182->v) + 1.0)));
 } if (!less(Value((num(g_12182->v) * num(G22_12178))), x12_12181, 2)) break;
{
double A3_12183 = (num(g_12182->v) * num(G22_12178)); double mid6_12184 = (A3_12183 + (num(G22_12178) / 2.0));
if (truthy(({ const bool t7272 = ((({ Value t7264 = ({ const Value t7262[] = {sd_12179, Value(1650.0), g_12182->v}; call(G.hash_268, undefined, t7262, uint32_t(3)); }); less(t7264, ({ const Value t7263 = get(o_12170, NM(87), SITE(4505)); !t7263.none() ? t7263 : Value(0.7); }), 1); }) && !truthy(({ Value t7266; t7266 = ({ const Value t7267 = o_12170; const Value t7268 = get(t7267, NM(596), SITE(4506)); if (t7268.none()) goto L7265; ({ const Value t7269[] = {g_12182->v}; call(t7268, t7267, t7269, uint32_t(1)); }); }); L7265: t7266; }))) || less(({ const Value t7270 = world_12171; ({ const Value t7271[] = {Value(mid6_12184), Value(function(w513, "", 1, {o_12170}, 2))}; invoke(t7270, NM(267), SITE(4507), t7271, uint32_t(2)); }); }), Value(0.8), 0)); t7272 ? Value(t7272) : get(K2_12169, NM(503), SITE(4508)); }))) {
continue;
}
if (truthy(({ const bool t7275 = !truthy(get(o_12170, NM(487), SITE(4509))); !t7275 ? Value(t7275) : ({ const Value t7273 = get(K2_12169, NM(450), SITE(4510)); ({ const Value t7274[] = {Value(function(w514, "", 1, {Value(A3_12183), G22_12178}, 2))}; invoke(t7273, NM(73), SITE(4511), t7274, uint32_t(1)); }); }); }))) {
continue;
}
double n3_12185 = std::floor(({ double t7277 = (num(G22_12178) - num(({ const Value t7276 = get(o_12170, NM(359), SITE(4512)); !t7276.none() ? t7276 : Value(8.0); }))); (t7277 / num(get(o_12170, NM(597), SITE(4513)))); })); Value l_12186 = Value(array()); Value y02_12187 = ({ const Value t7278 = land2_12172; ({ const Value t7279[] = {Value(A3_12183), get(o_12170, NM(493), SITE(4514))}; invoke(t7278, NM(81), SITE(4515), t7279, uint32_t(2)); }); }); Value y12_12188 = ({ const Value t7280 = land2_12172; ({ const Value t7281[] = {Value(mid6_12184), get(o_12170, NM(493), SITE(4516))}; invoke(t7280, NM(81), SITE(4517), t7281, uint32_t(2)); }); }); Value y2_12189 = ({ const Value t7282 = land2_12172; ({ const Value t7283[] = {add(Value(A3_12183), G22_12178), get(o_12170, NM(493), SITE(4518))}; invoke(t7282, NM(81), SITE(4519), t7283, uint32_t(2)); }); });
{ double e_12192 = 0.0;
for (; (e_12192 < n3_12185); (e_12192 = (e_12192 + 1.0))) {
{
double X_12193 = ({ double t7287 = (A3_12183 + (num(({ const Value t7285 = get(o_12170, NM(359), SITE(4520)); !t7285.none() ? t7285 : Value(8.0); })) / 2.0)); (t7287 + ({ double t7286 = (e_12192 + 0.5); (t7286 * num(get(o_12170, NM(597), SITE(4521)))); })); }); Value x_12194 = ({ const Value t7288[] = {Value(X_12193), get(o_12170, NM(493), SITE(4522))}; call(PX_12173, undefined, t7288, uint32_t(2)); });
if ((((less(x_12194, Value(({ double t7290 = (num(get(get(K2_12169, NM(476), SITE(4523)), NM(7), SITE(4524))) - 30.0); (t7290 - (num(({ const Value t7289 = get(o_12170, NM(62), SITE(4525)); truthy(t7289) ? t7289 : Value(12.0); })) * m3_12177)); })), 0) || less(x_12194, ({ Value t7292 = add(get(K2_12169, NM(595), SITE(4526)), Value(30.0)); add(t7292, Value((num(({ const Value t7291 = get(o_12170, NM(62), SITE(4527)); truthy(t7291) ? t7291 : Value(12.0); })) * m3_12177))); }), 1)) || (less(get(o_12170, NM(493), SITE(4528)), Value(100.0), 0) && !truthy(({ const Value t7293 = K2_12169; ({ const Value t7294[] = {Value(X_12193), Value(26.0)}; invoke(t7293, NM(598), SITE(4529), t7294, uint32_t(2)); }); })))) || less(({ const Value t7295 = land2_12172; ({ const Value t7296[] = {Value(X_12193), get(o_12170, NM(493), SITE(4530))}; invoke(t7295, NM(599), SITE(4531), t7296, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_12195 = ((X_12193 - A3_12183) / num(G22_12178)); Value H7_12196 = ((u_12195 < 0.5) ? ({ const Value t7297[] = {y02_12187, y12_12188, Value((u_12195 * 2.0))}; call(G.mix3_265, undefined, t7297, uint32_t(3)); }) : ({ const Value t7298[] = {y12_12188, y2_12189, Value(((u_12195 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t7298, uint32_t(3)); }));
(void)({ const Value t7299 = l_12186; ({ const Value t7300[] = {made(SHAPE(74), {x_12194, add(({ const Value t7301[] = {H7_12196, get(o_12170, NM(493), SITE(4532))}; call(PY_12174, undefined, t7301, uint32_t(2)); }), Value(1.5)), Value(X_12193), Value(e_12192), ({ const Value t7302[] = {sd_12179, g_12182->v, Value(e_12192)}; call(G.hash_268, undefined, t7302, uint32_t(3)); })})}; invoke(t7299, NM(2), SITE(4533), t7300, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_12186, SITE(4534)))) {
(void)({ const Value t7303 = o_12170; ({ const Value t7304[] = {K2_12169, l_12186, made(SHAPE(75), {Value(m3_12177), get(o_12170, NM(493), SITE(4535)), g_12182->v, Value(function(w515, "r", 1, {sd_12179, Value(reinterpret_cast<uint64_t>(g_12182), 0)}, 2)), ({ const Value t7305 = K2_12169; ({ const Value t7306[] = {({ const Value t7307 = K2_12169; ({ const Value t7308[] = {get(K2_12169, NM(49), SITE(4536)), get(get(K2_12169, NM(207), SITE(4537)), NM(579), SITE(4538)), ({ const Value t7309 = K2_12169; ({ const Value t7310[] = {get(o_12170, NM(493), SITE(4539))}; invoke(t7309, NM(589), SITE(4540), t7310, uint32_t(1)); }); })}; invoke(t7307, NM(556), SITE(4541), t7308, uint32_t(3)); }); }), Value(0.5)}; invoke(t7305, NM(555), SITE(4542), t7306, uint32_t(2)); }); }), Value(function(w516, "fill", 1, {K2_12169, o_12170}, 2))})}; invoke(t7303, NM(451), SITE(4543), t7304, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 46318
Value w623(const Call& c) { (void)c;     Value R6_13175 = c[0]; 
return Value((truthy(get(R6_13175, NM(648), SITE(5858))) ? 1.0 : 0.0));
}
// dim15 46323
Value f625(Value q2_13177, Value css12_13156, Value mixc18_13157, Value K2_13150, Value o_13154, Value L5_13158) { 
return ({ const Value t9419[] = {({ const Value t9420[] = {({ const Value t9421 = K2_13150; ({ const Value t9422[] = {get(o_13154, NM(493), SITE(5861)), ({ const Value t9423 = L5_13158; ({ const Value t9424[] = {q2_13177}; invoke(t9423, NM(193), SITE(5862), t9424, uint32_t(1)); }); })}; invoke(t9421, NM(372), SITE(5863), t9422, uint32_t(2)); }); }), get(L5_13158, NM(104), SITE(5864)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13158, NM(576), SITE(5865)))))))}; call(mixc18_13157, undefined, t9420, uint32_t(3)); })}; call(css12_13156, undefined, t9419, uint32_t(1)); });
}
Value w625(const Call& c) { (void)c; const Value css12_13156 = c.fn->held_()[0]; const Value mixc18_13157 = c.fn->held_()[1]; const Value K2_13150 = c.fn->held_()[2]; const Value o_13154 = c.fn->held_()[3]; const Value L5_13158 = c.fn->held_()[4]; return Value(f625(c[0], css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158)); }
// function 48795
Value w694(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13499 = c.fn->held_()[0]; Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13689 = c[0]; Value q2_13690 = c[1]; 
return add(a2_13689, Value((truthy(({ const bool t10544 = ({ Value t10543 = get(q2_13690, NM(495), SITE(6531)); less(t10543, get(c2_13499, NM(495), SITE(6532)), 0); }); !t10544 ? Value(t10544) : f740(q2_13690, TX(492), REG_13433); })) ? Jmax(1.0, Jround((({ double t10542 = ({ Value t10540 = get(q2_13690, NM(207), SITE(6530)); (num(t10540) / G.KM_1467); }); (t10542 / num(({ const Value t10541 = f740(q2_13690, TX(54), REG_13433); truthy(t10541) ? t10541 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 48825
Value w700(const Call& c) { (void)c;   const Value put7_13545 = c.fn->held_()[0]; Box* top3_13512 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13705 = c.fn->held_()[2]; const Value high4_13530 = c.fn->held_()[3]; const Value humps_13528 = c.fn->held_()[4]; const double m3_13519 = num(c.fn->held_()[5]); const Value X_13517 = c.fn->held_()[6]; const Value E2_13525 = c.fn->held_()[7]; const Value H7_13523 = c.fn->held_()[8]; const Value G22_13524 = c.fn->held_()[9]; const Value c2_13499 = c.fn->held_()[10]; const Value items_13542 = c.fn->held_()[11];  Value o_13707 = c[0]; Value i_13708 = c[1]; 
return ({ Value t10591 = ({ Value t10583 = get(o_13707, NM(7), SITE(6556)); add(t10583, Value((num(get(o_13707, NM(85), SITE(6557))) / 2.0))); }); f689(TX(369), t10591, made(SHAPE(117), {Value((({ Value t10589 = get(o_13707, NM(7), SITE(6562)); less(t10589, top3_13512->v, 0); }) ? (num(lengthOf(({ const Value t10584 = pins2_13705; ({ const Value t10585[] = {Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13512), 0)}, 2))}; invoke(t10584, NM(70), SITE(6558), t10585, uint32_t(1)); }); }), SITE(6559))) - num(i_13708)) : ({ Value t10588 = add(i_13708, Value(1.0)); (num(t10588) - num(lengthOf(({ const Value t10586 = pins2_13705; ({ const Value t10587[] = {Value(function(w702, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13512), 0)}, 2))}; invoke(t10586, NM(70), SITE(6560), t10587, uint32_t(1)); }); }), SITE(6561)))); }))), Value(Jround(num(element(f684(({ Value t10590 = get(o_13707, NM(7), SITE(6563)); add(t10590, Value((num(get(o_13707, NM(85), SITE(6564))) / 2.0))); }), humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 0.0))))}), c2_13499, items_13542); });
}
// function 48905
Value w718(const Call& c) { (void)c;   const double y_13760 = num(c.fn->held_()[0]);  Value t_13763 = c[0]; 
return Value((less(Value((y_13760 + 300.0)), element(t_13763, 0.0), 1) && less(Value((y_13760 - 300.0)), element(t_13763, 1.0), 0)));
}
// room9 48590
double f764(Value c2_13916, Box* REG_13433) { 
Value R6_13917 = element(REG_13433->v, get(c2_13916, NM(199), SITE(6751)));
return (truthy(get(R6_13917, NM(699), SITE(6756))) ? 1000000000.0 : ({ double t10818 = ((num((truthy(get(R6_13917, NM(366), SITE(6754))) ? Value(Jmin(num(get(R6_13917, NM(130), SITE(6752))), 4.5)) : get(R6_13917, NM(130), SITE(6753)))) / 100.0) * 0.7); (t10818 * Jmax(200.0, (num(get(c2_13916, NM(207), SITE(6755))) - 1300.0))); }));
}
// joint3 48598
Value f767(Value c2_13922, Box* levels_13441, Box* wished_13454, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
return ({ Value t10819 = f762(get(c2_13922, NM(632), SITE(6757)), levels_13441, wished_13454, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430); element(t10819, get(c2_13922, NM(495), SITE(6758))); });
}
// each4 49165
Value f812(double a2_14060, Value b_14061, Value f3_14062, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { 
Value c2_14063 = f783(Value(a2_14060), here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466);
while (true) {
{
(void)({ const Value t11009[] = {c2_14063}; call(f3_14062, undefined, t11009, uint32_t(1)); });
if (less(get(c2_14063, NM(101), SITE(6927)), b_14061, 3)) {
break;
}
(void)(c2_14063 = f783(add(get(c2_14063, NM(101), SITE(6928)), Value(0.01)), here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466));
}
}
return undefined;
}
// at19 49313
Value f834(Value q2_14212, Value T6_14199, Value side8_14198) { 
return (truthy(({ const Value t11158 = global(NM(122), SITE(7033)); ({ const Value t11159[] = {element(T6_14199, q2_14212)}; invoke(t11158, NM(785), SITE(7034), t11159, uint32_t(1)); }); })) ? ({ Value t11156 = element(T6_14199, q2_14212); element(t11156, (less(side8_14198, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t11157 = element(T6_14199, q2_14212); truthy(t11157) ? t11157 : Value(0.0); }));
}
// under4 50402
Value f872(Value c2_14585, Value o_14586, Value x_14587, double y_14588, double m3_14589, double a2_14590, Value dark5_14591, Value time_14592, bool lit8_14593) { Globals& G = *now_; 
if ((!truthy(get(o_14586, NM(821), SITE(7736))) && !truthy(({ const Value t12014 = get(o_14586, NM(822), SITE(7737)); !truthy(t12014) ? t12014 : get(o_14586, NM(98), SITE(7738)); })))) {
return undefined;
}
(void)({ const Value t12015 = c2_14585; invoke(t12015, NM(35), SITE(7739), nullptr, uint32_t(0)); });
(void)({ const Value t12016 = c2_14585; ({ const Value t12017[] = {x_14587, Value(y_14588)}; invoke(t12016, NM(187), SITE(7740), t12017, uint32_t(2)); }); });
(void)({ const Value t12018 = c2_14585; ({ const Value t12019[] = {Value((-a2_14590))}; invoke(t12018, NM(279), SITE(7741), t12019, uint32_t(1)); }); });
(void)({ const Value t12020 = TX(742); set(c2_14585, NM(517), t12020, SITE(7742)); t12020; });

if (truthy(get(o_14586, NM(821), SITE(7743)))) {
{
(void)({ const Value t12021 = TX(524); set(c2_14585, NM(517), t12021, SITE(7744)); t12021; });
Value q2_14602 = ({ const Value t12022[] = {get(o_14586, NM(821), SITE(7745))}; call(G.hexOf_1607, undefined, t12022, uint32_t(1)); }); double A3_14603 = (0.1 + (0.62 * num(dark5_14591))); double L5_14604 = (num(get(o_14586, NM(85), SITE(7746))) * m3_14589);
(void)f873(0.0, (0.1 * m3_14589), (L5_14604 * 0.62), (0.85 * m3_14589), q2_14602, A3_14603, c2_14585);
(void)({ const Value t12024 = ({ const Value t12023[] = {q2_14602, Value((0.25 + (0.7 * num(dark5_14591))))}; call(G.rgba_1606, undefined, t12023, uint32_t(2)); }); set(c2_14585, NM(27), t12024, SITE(7747)); t12024; });
(void)({ const Value t12025 = c2_14585; ({ const Value t12026[] = {Value(((-L5_14604) * 0.27)), Value(((-0.17) * m3_14589)), Value((L5_14604 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14589)))}; invoke(t12025, NM(46), SITE(7748), t12026, uint32_t(4)); }); });
(void)({ const Value t12027 = TX(742); set(c2_14585, NM(517), t12027, SITE(7749)); t12027; });
}
}
if (truthy(({ const Value t12028 = get(o_14586, NM(822), SITE(7750)); !truthy(t12028) ? t12028 : get(o_14586, NM(98), SITE(7751)); }))) {
{
Value C22_14605 = ({ Value t12029 = G.COLS_1605; element(t12029, get(o_14586, NM(98), SITE(7752))); }); double t_14606 = ({ double t12030 = (num(time_14592) * 2.0); (t12030 * G.TAU14_1579); }); double s2_14607 = (0.5 + (0.5 * std::sin(num(add(Value(t_14606), ({ const Value t12031 = get(o_14586, NM(80), SITE(7753)); truthy(t12031) ? t12031 : Value(0.0); })))))); double A3_14608 = (0.05 + ((lit8_14593 ? 0.13 : (truthy(get(o_14586, NM(780), SITE(7754))) ? 0.2 : 0.32)) * num(dark5_14591)));
(void)({ double t12032 = (((-num(get(o_14586, NM(370), SITE(7755)))) * 1.2) * m3_14589); f873(t12032, ((-0.2) * m3_14589), (9.0 * m3_14589), (2.6 * m3_14589), element(C22_14605, 0.0), (A3_14608 * (0.35 + (0.65 * s2_14607))), c2_14585); });
(void)({ double t12033 = ((num(get(o_14586, NM(370), SITE(7756))) * 1.2) * m3_14589); f873(t12033, ((-0.2) * m3_14589), (9.0 * m3_14589), (2.6 * m3_14589), element(C22_14605, 1.0), (A3_14608 * (1.0 - (0.65 * s2_14607))), c2_14585); });
}
}
(void)({ const Value t12034 = c2_14585; invoke(t12034, NM(40), SITE(7757), nullptr, uint32_t(0)); });
return undefined;
}
// pan 57615
Value w1044(const Call& c) { (void)c;   const Value tint4_15327 = c.fn->held_()[0]; const Value area6_15330 = c.fn->held_()[1]; const Value line10_15328 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value w_15325 = c.fn->held_()[4];   
(void)({ Value t14228 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14228, 0.025, ({ const Value t14227[] = {TX(520)}; call(tint4_15327, undefined, t14227, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14230 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14230, 0.025, ({ const Value t14229[] = {TX(520)}; call(tint4_15327, undefined, t14229, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14231[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14232[] = {TX(880)}; call(tint4_15327, undefined, t14232, uint32_t(1)); })}; call(area6_15330, undefined, t14231, uint32_t(2)); });
return undefined;
}
// function 58401
Value w1084(const Call& c) { (void)c;   const Value face7_15490 = c.fn->held_()[0]; const Value q2_15422 = c.fn->held_()[1]; const Value hcol_15442 = c.fn->held_()[2]; const double flick22_15452 = num(c.fn->held_()[3]); const double flick3_15451 = num(c.fn->held_()[4]); const Value ha_15484 = c.fn->held_()[5]; const bool step5_15430 = truthy(c.fn->held_()[6]); const double ph_15456 = num(c.fn->held_()[7]); const Value eat_15455 = c.fn->held_()[8]; Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near15_15432 = truthy(c.fn->held_()[10]); const Value al_15454 = c.fn->held_()[11]; const Value line10_15435 = c.fn->held_()[12]; const double lw_15434 = num(c.fn->held_()[13]); const double hs_15481 = num(c.fn->held_()[14]); const bool young2_15427 = truthy(c.fn->held_()[15]); const Value o_15421 = c.fn->held_()[16]; const double m3_15425 = num(c.fn->held_()[17]); const bool close3_15433 = truthy(c.fn->held_()[18]); const Value id_15428 = c.fn->held_()[19];   
if (truthy(face7_15490)) {
return undefined;
}
if (truthy(get(q2_15422, NM(144), SITE(9686)))) {
(void)f1068(get(q2_15422, NM(144), SITE(9687)), true, undefined, undefined, hcol_15442, flick22_15452, flick3_15451, face7_15490, ha_15484, step5_15430, ph_15456, eat_15455, c2_15416, near15_15432, al_15454, line10_15435, lw_15434, hs_15481);
}
(void)f1069(true, q2_15422, young2_15427, o_15421, near15_15432, m3_15425, c2_15416, close3_15433, face7_15490, id_15428);
return undefined;
}
// function 59307
Value w1111(const Call& c) { (void)c;   const Value q2_15782 = c.fn->held_()[0];   
return get(q2_15782, NM(126), SITE(10553));
}
// drumPump 62422
Value f1220(Value K2_16780, Value B14_16781, Value T6_16782, double x_16783, double n3_16784, Value filling_16785) { 
Value P15_16786 = get(T6_16782, NM(876), SITE(12035));
(void)({ const Value t18984 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t18985[] = {Value(function(w1221, "", 2, {P15_16786, filling_16785, K2_16780, Value(n3_16784), B14_16781, Value(x_16783)}, 2))}; invoke(t18984, NM(21), SITE(12036), t18985, uint32_t(1)); }); });
return undefined;
}
// function 63332
Value w1282(const Call& c) { (void)c;   const Value draw5_17126 = c.fn->held_()[0];  Value K3_17131 = c[0]; Value B15_17132 = c[1]; 
return ({ const Value t19696[] = {K3_17131, B15_17132}; call(draw5_17126, undefined, t19696, uint32_t(2)); });
}
// function 64019
Value w1354(const Call& c) { (void)c;     Value a2_17406 = c[0]; 
return Value(({ const double t20784 = (-1.0); set(a2_17406, NM(370), Value(t20784), SITE(13125)); t20784; }));
}
// function 64102
Value w1375(const Call& c) { (void)c;     Value S45_17442 = c[0]; 
return ({ Obj* t20981 = object(9); copyInto(t20981, ({ const Value t20982 = S45_17442; ({ const Value t20983[] = {TX(1119)}; invoke(t20982, NM(425), SITE(13249), t20983, uint32_t(1)); }); })); t20981->put(NM(297), Value(9.0)); t20981->put(NM(469), TX(1424)); t20981->put(NM(460), TX(1425)); t20981->put(NM(258), TX(1425)); t20981->put(NM(892), TX(1426)); t20981->put(NM(901), Value(1.0)); t20981->put(NM(466), Value(0.0)); t20981->put(NM(462), Value(0.0)); Value{t20981}; });
}
// function 64904
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17325 = c.fn->held_()[0]; Value S44_17727 = c[0]; 
Value a2_17728 = ({ const Value t22744 = S44_17727; ({ const Value t22745[] = {TX(1119), TX(13)}; invoke(t22744, NM(1129), SITE(14460), t22745, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22746[] = {S44_17727, a2_17728, get(S44_17727, NM(7), SITE(14461))}; call(moonhop_17325, undefined, t22746, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22747 = a2_17728; ({ const Value t22748[] = {TX(1413), Value(3.0)}; invoke(t22747, NM(1131), SITE(14462), t22748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22749[] = {S44_17727, a2_17728, add(element(get(S44_17727, NM(603), SITE(14463)), 1.0), Value(2.0))}; call(moonhop_17325, undefined, t22749, uint32_t(3)); })});
(void)({ const bool t22750 = true; set(a2_17728, NM(1135), Value(t22750), SITE(14464)); t22750; });
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 64966
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17738 = c[0]; Value x_17739 = c[1]; Value t22803 = c[2]; if (t22803.undef()) t22803 = Value(false); Value loud_17740 = t22803; 
double s2_17741 = (truthy(loud_17740) ? ({ ({ const Value t22804 = S44_17738; ({ const Value t22805[] = {TX(1185), Value((-8.0)), made(SHAPE(287), {Value((num(element(get(S44_17738, NM(603), SITE(14503)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22804, NM(1113), SITE(14504), t22805, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17741; undefined; });
Value v_17742 = (co_await Each{({ const Value t22806 = S44_17738; ({ const Value t22807[] = {made(SHAPE(302), {TX(1387), ({ const Value t22809 = ({ Value t22808 = G.COPS_2124; element(t22808, get(get(S44_17738, NM(219), SITE(14505)), NM(104), SITE(14506))); }); truthy(t22809) ? t22809 : TX(755); }), x_17739, loud_17740})}; invoke(t22806, NM(1137), SITE(14507), t22807, uint32_t(1)); }); })});
if (!truthy(v_17742)) {
co_return null;
}
(void)({ const Value t22812 = ({ const Value t22811 = loud_17740; !truthy(t22811) ? t22811 : ({ const Value t22810[] = {S44_17738, TX(1515), v_17742, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22810, uint32_t(4)); }); }); set(v_17742, NM(98), t22812, SITE(14508)); t22812; });
co_return v_17742;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65467
Value w1591(const Call& c) { (void)c;   const Value S44_17881 = c.fn->held_()[0]; const Value D11_17883 = c.fn->held_()[1];  Value a2_17905 = c[0]; Value i_17906 = c[1]; 
return ({ const Value t24084 = Value(function(w1592, "", 0, {S44_17881, i_17906, a2_17905, D11_17883}, 0)); call(t24084, undefined, nullptr, uint32_t(0)); });
}
// function 67555
Value w1810(const Call& c) { (void)c;   const Value more8_18509 = c.fn->held_()[0];   
return ({ const Value t28211 = more8_18509; ({ const Value t28212[] = {Value(function(w1811, "", 1, {}, 2))}; invoke(t28211, NM(597), SITE(18089), t28212, uint32_t(1)); }); });
}
// function 69069
Value w1870(const Call& c) { (void)c;     Value a2_18697 = c[0]; 
return ({ const Value t29355 = a2_18697; ({ const Value t29356[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29355, NM(1131), SITE(18836), t29356, uint32_t(3)); }); });
}
// function 69142
Value w1887(const Call& c) { (void)c;     Value a2_18734 = c[0]; 
return ({ const Value t29541 = a2_18734; ({ const Value t29542[] = {TX(1129), Value(4.0)}; invoke(t29541, NM(1131), SITE(18955), t29542, uint32_t(2)); }); });
}
// function 70483
Value w1915(const Call& c) { (void)c;   const Value K2_18901 = c.fn->held_()[0];  Value a2_18905 = c[0]; 
return ({ const Value t29835 = K2_18901; ({ const Value t29836[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_18905}; invoke(t29835, NM(555), SITE(19173), t29836, uint32_t(2)); }); });
}
// mass 72860
Value f1962(Value l_19371, Value r4_19372, Value x_19373, Value foot8_19374, Value tall2_19375, Value wa_19376, Value full_19377, Value lean6_19378, Value z_19379) { if (missing(full_19377)) full_19377 = Value(1.4); if (missing(lean6_19378)) lean6_19378 = Value(0.0); if (missing(z_19379)) z_19379 = Value(0.0); 
double y_19380 = 0.0;
{ double g_19381 = 0.0;
for (; (g_19381 < 30.0); (g_19381 = (g_19381 + 1.0))) {
{
double u_19382 = (y_19380 / num(tall2_19375)); double hw_19383 = ({ double t30992 = (num(wa_19376) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19382, num(full_19377)))), 0.62)); (t30992 * num(({ const Value t30991[] = {Value(0.86), Value(1.12)}; call(r4_19372, undefined, t30991, uint32_t(2)); }))); });
if (((u_19382 > 0.93) || (hw_19383 < 0.012))) {
break;
}
double R03_19384 = ({ double t30995 = (num(tall2_19375) * 0.36); Jmin(Jmin((hw_19383 * 0.72), t30995), ({ double t30994 = (num(tall2_19375) * 0.1); Jmax(t30994, (hw_19383 * num(({ const Value t30993[] = {Value(0.36), Value(0.52)}; call(r4_19372, undefined, t30993, uint32_t(2)); })))); })); }); double n3_19385 = Jmax(1.0, Jround((((hw_19383 - (R03_19384 * 0.6)) * 2.0) / (R03_19384 * 1.15))));
(void)({ const Value t30996 = l_19371; ({ const Value t30997[] = {listed({add(x_19373, Value((num(lean6_19378) * y_19380))), add(add(foot8_19374, Value(y_19380)), Value((R03_19384 * 0.3))), Value((num(z_19379) - (hw_19383 * 0.5))), Value(Jmin((hw_19383 * 0.86), ((num(tall2_19375) - y_19380) * 0.62)))})}; invoke(t30996, NM(2), SITE(20138), t30997, uint32_t(1)); }); });
{ double k_19386 = 0.0;
for (; (k_19386 < n3_19385); (k_19386 = (k_19386 + 1.0))) {
{
Value q2_19387 = ((n3_19385 > 1.0) ? Value((((num(({ double t31000 = k_19386; add(Value(t31000), ({ const Value t30999[] = {Value((-0.3)), Value(0.3)}; call(r4_19372, undefined, t30999, uint32_t(2)); })); })) / (n3_19385 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31001[] = {Value((-0.15)), Value(0.15)}; call(r4_19372, undefined, t31001, uint32_t(2)); })); double R6_19388 = (R03_19384 * num(({ const Value t31002[] = {Value(0.72), Value(1.25)}; call(r4_19372, undefined, t31002, uint32_t(2)); })));
(void)({ const Value t31003 = l_19371; ({ const Value t31004[] = {listed({({ Value t31005 = add(x_19373, Value((num(lean6_19378) * y_19380))); add(t31005, Value((num(q2_19387) * (hw_19383 - (R6_19388 * 0.7))))); }), ({ Value t31007 = add(foot8_19374, Value(y_19380)); add(t31007, Value((R6_19388 * num(({ const Value t31006[] = {Value(0.1), Value(0.55)}; call(r4_19372, undefined, t31006, uint32_t(2)); }))))); }), Value((num(add(z_19379, Value(((0.5 * hw_19383) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19387) * num(q2_19387))))))))) - (R6_19388 * 0.4))), Value(R6_19388)})}; invoke(t31003, NM(2), SITE(20139), t31004, uint32_t(1)); }); });
}
} }
(void)(y_19380 = ({ double t31009 = y_19380; (t31009 + (R03_19384 * num(({ const Value t31008[] = {Value(0.62), Value(0.92)}; call(r4_19372, undefined, t31008, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 78404
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20411 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t32923 = listOf(c[0]); Value a2_20412 = element(t32923, 0.0); Value b_20413 = element(t32923, 1.0); 
return listed({add(a2_20412, Value((std::cos((({ Value t32924 = n3_20411->v; (num(t32924) * num(G.TAU30_2469)); }) / 18.0)) * 0.205))), add(b_20413, Value((std::sin((({ Value t32925 = n3_20411->v; (num(t32925) * num(G.TAU30_2469)); }) / 18.0)) * 0.205)))});
}
// function 78798
Value w2060(const Call& c) { (void)c;   Box* flag3_20495 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20509 = c[0]; 
return Value((truthy(element(q2_20509, flag3_20495->v)) ? 1.0 : 0.0));
}
// marks 79912
Value f2148(Value K2_21144, Value R6_21145) { Globals& G = *now_; 
Box* mid6_21186 = box();
const Value t34265 = K2_21144; needObject(t34265); Value c2_21146 = get(t34265, NM(186), SITE(22073)); Value PX_21147 = get(t34265, NM(592), SITE(22074)); Value PY_21148 = get(t34265, NM(593), SITE(22075)); Value world_21149 = get(t34265, NM(500), SITE(22076)); Value css12_21150 = get(t34265, NM(555), SITE(22077)); Value mixc18_21151 = get(t34265, NM(556), SITE(22078)); Value L5_21152 = get(t34265, NM(207), SITE(22079)); Value WHITE36_21153 = get(t34265, NM(1225), SITE(22080)); Value BLACK23_21154 = get(t34265, NM(1226), SITE(22081)); Value smear_21155 = get(t34265, NM(645), SITE(22082)); Value ground8_21156 = get(t34265, NM(640), SITE(22083)); Value v_21157 = get(t34265, NM(296), SITE(22084)); const Value t34266 = R6_21145; needObject(t34266); Value Q6_21158 = get(t34266, NM(1253), SITE(22085)); Value M7_21159 = get(t34266, NM(1416), SITE(22086)); Value X0_21160 = get(t34266, NM(498), SITE(22087)); Value X1_21161 = get(t34266, NM(499), SITE(22088)); Value dX_21162 = get(t34266, NM(1414), SITE(22089)); Value P15_21163 = get(t34266, NM(876), SITE(22090)); Value H7_21164 = get(world_21149, NM(42), SITE(22091)); Value S44_21165 = f883(world_21149, Value((num(add(X0_21160, X1_21161)) / 2.0))); Value land2_21166 = get(world_21149, NM(104), SITE(22092)); bool uniform_21167 = (({ Value t34267 = element(Q6_21158, 0.0); equal(t34267, element(Q6_21158, M7_21159)); }) && ({ Value t34268 = element(Q6_21158, 0.0); equal(t34268, element(Q6_21158, double(i32(num(M7_21159)) >> (u32(1.0) & 31)))); })); Value white2_21169 = ({ const Value t34269[] = {get(L5_21152, NM(49), SITE(22093)), WHITE36_21153, Value(({ double t34270 = (0.45 + (0.3 * num(get(L5_21152, NM(576), SITE(22094))))); (t34270 - (0.27 * num(get(L5_21152, NM(65), SITE(22095))))); }))}; call(mixc18_21151, undefined, t34269, uint32_t(3)); }); Value at19_21171 = Value(function(w2151, "at19", 1, {Q6_21158, X0_21160, dX_21162, M7_21159}, 2));
Value bare6_21172 = get(R6_21145, NM(86), SITE(22096));
Value A_3_21173 = ({ const Value t34271[] = {world_21149}; call(G.ageOf_1840, undefined, t34271, uint32_t(1)); }); Value parts5_21174 = ({ const Value t34272 = A_3_21173; ({ const Value t34273[] = {X0_21160, X1_21161}; invoke(t34272, NM(631), SITE(22097), t34273, uint32_t(2)); }); });

Value kinds4_21178 = Value(array());
{ double k_21221 = std::floor((num(X0_21160) / G.PATCH_1649));
for (; less(Value(({ double t34275 = k_21221; (t34275 * G.PATCH_1649); })), X1_21161, 0); (k_21221 = (k_21221 + 1.0))) {
{
Value q2_21222 = f883(world_21149, Value(({ double t34276 = k_21221; (t34276 * G.PATCH_1649); })));
if (!truthy(({ const Value t34277 = kinds4_21178; ({ const Value t34278[] = {q2_21222}; invoke(t34277, NM(443), SITE(22098), t34278, uint32_t(1)); }); }))) {
(void)({ const Value t34279 = kinds4_21178; ({ const Value t34280[] = {q2_21222}; invoke(t34279, NM(2), SITE(22099), t34280, uint32_t(1)); }); });
}
}
} }


Value loose3_21182 = Value(function(w2160, "loose3", 1, {S44_21165}, 2)); Value rim0_21183 = Value(function(w2161, "rim0", 1, {}, 2)); Value rim1_21184 = Value(function(w2162, "rim1", 1, {}, 2));
(void)({ Value t34281 = Value(function(w2163, "", 1, {rim0_21183, Q6_21158}, 2)); Value t34282 = get(S44_21165, NM(452), SITE(22100)); double t34283 = (0.6 * num(get(element(Q6_21158, double(i32(num(M7_21159)) >> (u32(1.0) & 31))), NM(452), SITE(22101)))); f2154(t34281, t34282, t34283, 1.0, Value(function(w2164, "", 1, {loose3_21182, S44_21165}, 2)), 2.0, parts5_21174, c2_21146, M7_21159, bare6_21172, Q6_21158, PX_21147, PY_21148, H7_21164, X0_21160, dX_21162, css12_21150, smear_21155, A_3_21173, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
(void)({ Value t34284 = Value(function(w2165, "", 1, {rim1_21184, Q6_21158}, 2)); Value t34285 = get(S44_21165, NM(452), SITE(22102)); double t34286 = (0.95 * num(get(element(Q6_21158, double(i32(num(M7_21159)) >> (u32(1.0) & 31))), NM(452), SITE(22103)))); f2154(t34284, t34285, t34286, 1.6, Value(function(w2166, "", 1, {loose3_21182, S44_21165}, 2)), 0.0, parts5_21174, c2_21146, M7_21159, bare6_21172, Q6_21158, PX_21147, PY_21148, H7_21164, X0_21160, dX_21162, css12_21150, smear_21155, A_3_21173, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
if (truthy(f2157(loose3_21182, uniform_21167, Q6_21158, M7_21159))) {
{
(void)f2156(rim0_21183, get(S44_21165, NM(452), SITE(22104)), 0.6, loose3_21182, 1.0, MISSING, kinds4_21178, parts5_21174, smear_21155, v_21157, c2_21146, at19_21171, X0_21160, dX_21162, M7_21159, bare6_21172, world_21149, PX_21147, PY_21148, H7_21164, css12_21150, A_3_21173, Q6_21158, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169);
(void)f2156(rim1_21184, get(S44_21165, NM(452), SITE(22105)), 0.95, loose3_21182, 1.0, MISSING, kinds4_21178, parts5_21174, smear_21155, v_21157, c2_21146, at19_21171, X0_21160, dX_21162, M7_21159, bare6_21172, world_21149, PX_21147, PY_21148, H7_21164, css12_21150, A_3_21173, Q6_21158, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169);
}
}
if (truthy(({ const bool t34287 = !truthy(f2157(Value(function(w2167, "", 1, {}, 2)), uniform_21167, Q6_21158, M7_21159)); t34287 ? Value(t34287) : f2157(Value(function(w2168, "", 1, {}, 2)), uniform_21167, Q6_21158, M7_21159); }))) {
(void)f2206(K2_21144, R6_21145);
}
if (truthy(get(S44_21165, NM(387), SITE(22106)))) {
{ Box* l_21262 = box(Value(1.0));
for (bool t34288 = false;; t34288 = true) { if (t34288) { l_21262 = box(l_21262->v); (l_21262->v = Value((num(l_21262->v) + 1.0)));
 } if (!({ Value t34289 = l_21262->v; less(t34289, Value(f2159(TX(1958), M7_21159, Q6_21158)), 0); })) break;
(void)({ Value t34290 = Value(function(w2169, "", 0, {Value(reinterpret_cast<uint64_t>(l_21262), 0)}, 2)); Value t34291 = Value(function(w2170, "", 1, {Value(reinterpret_cast<uint64_t>(l_21262), 0)}, 2)); f2156(t34290, TX(70), 0.75, t34291, num(add(Value(2.0), l_21262->v)), 1.0, kinds4_21178, parts5_21174, smear_21155, v_21157, c2_21146, at19_21171, X0_21160, dX_21162, M7_21159, bare6_21172, world_21149, PX_21147, PY_21148, H7_21164, css12_21150, A_3_21173, Q6_21158, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
} }
}
{ Box* l_21264 = box(Value(1.0));
for (bool t34292 = false;; t34292 = true) { if (t34292) { l_21264 = box(l_21264->v); (l_21264->v = Value((num(l_21264->v) + 1.0)));
 } if (!({ Value t34293 = l_21264->v; less(t34293, Value(f2159(TX(1958), M7_21159, Q6_21158)), 0); })) break;
(void)({ Value t34294 = Value(function(w2171, "", 0, {Value(reinterpret_cast<uint64_t>(l_21264), 0)}, 2)); Value t34295 = Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(l_21264), 0)}, 2)); f2156(t34294, TX(92), 0.9, t34295, num(add(Value(2.0), l_21264->v)), MISSING, kinds4_21178, parts5_21174, smear_21155, v_21157, c2_21146, at19_21171, X0_21160, dX_21162, M7_21159, bare6_21172, world_21149, PX_21147, PY_21148, H7_21164, css12_21150, A_3_21173, Q6_21158, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
} }
{ Box* l_21266 = box(Value(1.0));
for (bool t34296 = false;; t34296 = true) { if (t34296) { l_21266 = box(l_21266->v); (l_21266->v = Value((num(l_21266->v) + 1.0)));
 } if (!({ Value t34297 = l_21266->v; less(t34297, Value(f2159(TX(249), M7_21159, Q6_21158)), 0); })) break;
(void)({ Value t34298 = Value(function(w2173, "", 1, {Value(reinterpret_cast<uint64_t>(l_21266), 0)}, 2)); Value t34299 = Value(function(w2174, "", 1, {Value(reinterpret_cast<uint64_t>(l_21266), 0)}, 2)); f2156(t34298, TX(92), 0.8, t34299, num(add(Value(4.0), l_21266->v)), MISSING, kinds4_21178, parts5_21174, smear_21155, v_21157, c2_21146, at19_21171, X0_21160, dX_21162, M7_21159, bare6_21172, world_21149, PX_21147, PY_21148, H7_21164, css12_21150, A_3_21173, Q6_21158, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
} }

mid6_21186->v = Value(function(w2179, "mid6", 1, {}, 2)); Value blind_21187 = get(R6_21145, NM(687), SITE(22107));
if (truthy(f2157(Value(function(w2181, "", 1, {}, 2)), uniform_21167, Q6_21158, M7_21159))) {
{
Value two11_21283 = get(S44_21165, NM(1417), SITE(22108));
{
Value K0_21284 = get(S44_21165, NM(1418), SITE(22109)); Value k_21285 = get(S44_21165, NM(1185), SITE(22110));
if (truthy(({ const Value t34300 = get(S44_21165, NM(97), SITE(22111)); !truthy(t34300) ? t34300 : f2157(Value(function(w2183, "", 1, {}, 2)), uniform_21167, Q6_21158, M7_21159); }))) {
(void)f2175(Value(function(w2184, "", 1, {}, 2)), Q6_21158, c2_21146, PX_21147, X0_21160, dX_21162, mid6_21186, PY_21148, H7_21164, css12_21150, M7_21159, bare6_21172, mixc18_21151, L5_21152);
}
(void)f2156(mid6_21186->v, K0_21284, 0.92, Value(function(w2185, "", 2, {blind_21187}, 2)), MISSING, MISSING, kinds4_21178, parts5_21174, smear_21155, v_21157, c2_21146, at19_21171, X0_21160, dX_21162, M7_21159, bare6_21172, world_21149, PX_21147, PY_21148, H7_21164, css12_21150, A_3_21173, Q6_21158, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169);
for (Walk t34301((truthy(two11_21283) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34301.next();) { Value e_21292 = t34301.now();
(void)({ Value t34302 = Value(function(w2186, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21186), 0), Q6_21158, e_21292}, 2)); double t34303 = (truthy(two11_21283) ? 0.95 : 1.5); f2154(t34302, k_21285, 0.9, t34303, Value(function(w2187, "", 2, {blind_21187}, 2)), MISSING, parts5_21174, c2_21146, M7_21159, bare6_21172, Q6_21158, PX_21147, PY_21148, H7_21164, X0_21160, dX_21162, css12_21150, smear_21155, A_3_21173, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
}
for (Walk t34304(listed({Value((-1.0)), Value(1.0)})); t34304.next();) { Value e_21296 = t34304.now();
(void)({ Value t34305 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21186), 0), Q6_21158, e_21296}, 2)); Value t34306 = (equal(K0_21284, TX(58)) ? TX(58) : k_21285); f2154(t34305, t34306, 0.85, 1.1, Value(function(w2189, "", 1, {}, 2)), MISSING, parts5_21174, c2_21146, M7_21159, bare6_21172, Q6_21158, PX_21147, PY_21148, H7_21164, X0_21160, dX_21162, css12_21150, smear_21155, A_3_21173, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
}
}
if (!uniform_21167) {
{
(void)({ const Value t34307 = c2_21146; invoke(t34307, NM(119), SITE(22112), nullptr, uint32_t(0)); });
{ double j_21299 = std::floor((num(X0_21160) / 5.0));
for (; less(Value((j_21299 * 5.0)), X1_21161, 0); (j_21299 = (j_21299 + 1.0))) {
{
double X_21300 = (j_21299 * 5.0); Value i_21301 = ({ const Value t34309[] = {Value(Jround(((X_21300 - num(X0_21160)) / num(dX_21162)))), Value(0.0), M7_21159}; call(G.clamp11_2535, undefined, t34309, uint32_t(3)); }); Value q2_21302 = element(Q6_21158, i_21301);
if (truthy(({ const bool t34310 = ((!less(get(q2_21302, NM(4), SITE(22113)), Value(0.02), 1) || less(get(q2_21302, NM(763), SITE(22114)), Value(0.1), 1)) || !f2180(q2_21302)); t34310 ? Value(t34310) : element(bare6_21172, i_21301); }))) {
continue;
}
double z_21303 = f2179(q2_21302);
(void)({ const Value t34311 = c2_21146; ({ const Value t34312[] = {({ const Value t34313[] = {Value(X_21300), Value((z_21303 - 0.3))}; call(PX_21147, undefined, t34313, uint32_t(2)); }), ({ const Value t34314[] = {({ const Value t34315[] = {Value(X_21300)}; call(H7_21164, undefined, t34315, uint32_t(1)); }), Value((z_21303 - 0.3))}; call(PY_21148, undefined, t34314, uint32_t(2)); })}; invoke(t34311, NM(326), SITE(22115), t34312, uint32_t(2)); }); });
(void)({ const Value t34316 = c2_21146; ({ const Value t34317[] = {({ const Value t34318[] = {Value((X_21300 + 2.4)), Value((z_21303 + 0.5))}; call(PX_21147, undefined, t34318, uint32_t(2)); }), ({ const Value t34319[] = {({ const Value t34320[] = {Value(X_21300)}; call(H7_21164, undefined, t34320, uint32_t(1)); }), Value((z_21303 + 0.5))}; call(PY_21148, undefined, t34319, uint32_t(2)); })}; invoke(t34316, NM(276), SITE(22116), t34317, uint32_t(2)); }); });
}
} }
(void)({ const Value t34322 = ({ const Value t34321[] = {f2150(get(S44_21165, NM(1418), SITE(22117)), mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169), Value((0.6 / (1.0 + (num(smear_21155) * 0.8))))}; call(css12_21150, undefined, t34321, uint32_t(2)); }); set(c2_21146, NM(289), t34322, SITE(22118)); t34322; });
(void)({ const double t34323 = 1.2; set(c2_21146, NM(290), Value(t34323), SITE(22119)); t34323; });
(void)({ const Value t34324 = c2_21146; invoke(t34324, NM(291), SITE(22120), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(Value(function(w2190, "", 1, {}, 2)), uniform_21167, Q6_21158, M7_21159))) {
{
Value k_21307 = get(S44_21165, NM(1419), SITE(22121));
(void)({ Value t34325 = Value(function(w2193, "", 1, {Q6_21158}, 2)); f2154(t34325, k_21307, 0.75, 1.2, Value(function(w2194, "", 1, {}, 2)), MISSING, parts5_21174, c2_21146, M7_21159, bare6_21172, Q6_21158, PX_21147, PY_21148, H7_21164, X0_21160, dX_21162, css12_21150, smear_21155, A_3_21173, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });
(void)({ Value t34326 = Value(function(w2195, "", 1, {Q6_21158}, 2)); f2154(t34326, k_21307, 0.4, 0.9, Value(function(w2196, "", 1, {}, 2)), MISSING, parts5_21174, c2_21146, M7_21159, bare6_21172, Q6_21158, PX_21147, PY_21148, H7_21164, X0_21160, dX_21162, css12_21150, smear_21155, A_3_21173, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169); });

Value grass4_21309 = Value(function(w2200, "grass4", 1, {}, 2)); Value wall6_21310 = Value(function(w2201, "wall6", 1, {}, 2));
(void)({ Value t34327 = Value(function(w2202, "", 1, {}, 2)); f2197(grass4_21309, t34327, Value(function(w2203, "", 1, {}, 2)), 0.0, 0.0, c2_21146, Q6_21158, PX_21147, X0_21160, dX_21162, PY_21148, P15_21163, M7_21159); });
(void)({ const Value t34330 = ({ const Value t34328[] = {(truthy(get(R6_21145, NM(503), SITE(22123))) ? ({ const Value t34329[] = {get(R6_21145, NM(1420), SITE(22122)), BLACK23_21154, Value(0.35)}; call(mixc18_21151, undefined, t34329, uint32_t(3)); }) : ground8_21156)}; call(css12_21150, undefined, t34328, uint32_t(1)); }); set(c2_21146, NM(27), t34330, SITE(22124)); t34330; });
(void)({ const Value t34331 = c2_21146; invoke(t34331, NM(204), SITE(22125), nullptr, uint32_t(0)); });
Value zw_21311 = Value(function(w2204, "zw", 1, {}, 2));
if (truthy(f2157(wall6_21310, uniform_21167, Q6_21158, M7_21159))) {
{
(void)f2197(wall6_21310, zw_21311, zw_21311, 0.0, 0.85, c2_21146, Q6_21158, PX_21147, X0_21160, dX_21162, PY_21148, P15_21163, M7_21159);
(void)({ const Value t34336 = ({ const Value t34332[] = {({ const Value t34333[] = {({ const Value t34334 = L5_21152; ({ const Value t34335[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34334, NM(193), SITE(22126), t34335, uint32_t(1)); }); }), get(L5_21152, NM(104), SITE(22127)), Value(0.22)}; call(mixc18_21151, undefined, t34333, uint32_t(3)); })}; call(css12_21150, undefined, t34332, uint32_t(1)); }); set(c2_21146, NM(27), t34336, SITE(22128)); t34336; });
(void)({ const Value t34337 = c2_21146; invoke(t34337, NM(204), SITE(22129), nullptr, uint32_t(0)); });
(void)f2197(wall6_21310, zw_21311, zw_21311, 0.78, 0.87, c2_21146, Q6_21158, PX_21147, X0_21160, dX_21162, PY_21148, P15_21163, M7_21159);
(void)({ const Value t34342 = ({ const Value t34338[] = {({ const Value t34339[] = {({ const Value t34340 = L5_21152; ({ const Value t34341[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34340, NM(193), SITE(22130), t34341, uint32_t(1)); }); }), get(L5_21152, NM(104), SITE(22131)), Value(0.15)}; call(mixc18_21151, undefined, t34339, uint32_t(3)); })}; call(css12_21150, undefined, t34338, uint32_t(1)); }); set(c2_21146, NM(27), t34342, SITE(22132)); t34342; });
(void)({ const Value t34343 = c2_21146; invoke(t34343, NM(204), SITE(22133), nullptr, uint32_t(0)); });
Value fade_21336 = ({ const Value t34344[] = {Value((1.0 - (num(smear_21155) / 2.4)))}; call(G.clamp11_2535, undefined, t34344, uint32_t(1)); });
if (less(fade_21336, Value(0.05), 1)) {
{
(void)({ const Value t34345 = c2_21146; invoke(t34345, NM(119), SITE(22134), nullptr, uint32_t(0)); });
{ double X_21337 = (std::ceil((num(X0_21160) / 6.0)) * 6.0);
for (; less(Value(X_21337), X1_21161, 0); (void)(X_21337 = (X_21337 + 6.0))) {
{
Value q2_21338 = f2151(Value(X_21337), Q6_21158, X0_21160, dX_21162, M7_21159);
if (!f2201(q2_21338)) {
continue;
}
double z_21339 = f2204(q2_21338);
(void)({ const Value t34347 = c2_21146; ({ const Value t34348[] = {({ const Value t34349[] = {Value(X_21337), Value(z_21339)}; call(PX_21147, undefined, t34349, uint32_t(2)); }), ({ const Value t34350[] = {({ const Value t34351[] = {Value(X_21337)}; call(H7_21164, undefined, t34351, uint32_t(1)); }), Value(z_21339)}; call(PY_21148, undefined, t34350, uint32_t(2)); })}; invoke(t34347, NM(326), SITE(22135), t34348, uint32_t(2)); }); });
(void)({ const Value t34352 = c2_21146; ({ const Value t34353[] = {({ const Value t34354[] = {Value(X_21337), Value(z_21339)}; call(PX_21147, undefined, t34354, uint32_t(2)); }), ({ const Value t34355[] = {add(({ const Value t34356[] = {Value(X_21337)}; call(H7_21164, undefined, t34356, uint32_t(1)); }), Value(0.8)), Value(z_21339)}; call(PY_21148, undefined, t34355, uint32_t(2)); })}; invoke(t34352, NM(276), SITE(22136), t34353, uint32_t(2)); }); });
}
} }
(void)({ const Value t34358 = ({ const Value t34357[] = {BLACK23_21154, Value((0.3 * num(fade_21336)))}; call(css12_21150, undefined, t34357, uint32_t(2)); }); set(c2_21146, NM(289), t34358, SITE(22137)); t34358; });
(void)({ const double t34359 = 0.9; set(c2_21146, NM(290), Value(t34359), SITE(22138)); t34359; });
(void)({ const Value t34360 = c2_21146; invoke(t34360, NM(291), SITE(22139), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(grass4_21309, uniform_21167, Q6_21158, M7_21159))) {
{
if (uniform_21167) {
(void)({ const Value t34361 = R6_21145; ({ const Value t34362[] = {X0_21160, X1_21161, Value(f2204(element(Q6_21158, 0.0))), Value(0.78), Value(1.0)}; invoke(t34361, NM(763), SITE(22140), t34362, uint32_t(5)); }); });
} else {
{
Box* a2_21340 = box(null);

{ double i_21344 = 0.0;
for (; less(Value(i_21344), M7_21159, 2); (i_21344 = (i_21344 + 1.0))) {
{
Value X_21345 = add(X0_21160, Value((i_21344 * num(dX_21162))));
if (f2200(element(Q6_21158, i_21344))) {
(void)({ Value t34364 = a2_21340->v; if (t34364.none()) { t34364 = X_21345; a2_21340->v = t34364; } t34364; });
} else {
(void)f2205(X_21345, a2_21340, R6_21145, zw_21311, at19_21171, Q6_21158, X0_21160, dX_21162, M7_21159);
}
}
} }
(void)f2205(X1_21161, a2_21340, R6_21145, zw_21311, at19_21171, Q6_21158, X0_21160, dX_21162, M7_21159);
}
}
}
}
}
}
(void)f2210(K2_21144, R6_21145, f2150(TX(92), mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169), at19_21171);
(void)f2212(K2_21144, R6_21145, white2_21169);
(void)({ land2_21166; undefined; });
return undefined;
}
// tan 82198
double f2264(Value X_22312, Value box11_22020, Box* w_22024, Box* f3_22040) { 
return (({ double t37280 = (num(X_22312) - num(get(box11_22020, NM(7), SITE(23902)))); (t37280 - (num(w_22024->v) / 2.0)); }) / num(f3_22040->v));
}
Value w2264(const Call& c) { (void)c; const Value box11_22020 = c.fn->held_()[0]; Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2264(c[0], box11_22020, w_22024, f3_22040)); }
// z 85438
double f2485(Value X_24022, Value world_22021) { 
return (num(f2615(X_24022, world_22021)) - 0.02);
}
// turn8 81924
Value f2570(Value key7_24642, Value rate_24643, Box* gone__22035) { 
return ({ const Value t43066 = gone__22035->v; ({ const Value t43067[] = {key7_24642, rate_24643}; invoke(t43066, NM(639), SITE(27204), t43067, uint32_t(2)); }); });
}
Value w2570(const Call& c) { (void)c; Box* gone__22035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2570(c[0], c[1], gone__22035)); }
// orb 82067
Value f2614(Value o_24770, double r4_24771, Value moon3_24772, Value turn9_24745, Value box11_22020, Box* k_22039, Box* here3_22047, Box* L5_22077, Value world_22021, Box* sunEl_22059, Box* c2_22019, Box* view10_22057, Value st6_22022, Box* w_22024, Box* f3_22040, Value cx_24744, Box* yh_22052, Box* RG_22033, Box* ra_22072, Box* rt_22074, Box* rb_22073) { Globals& G = *now_; 
Value p_24773 = ({ Value t43196 = get(o_24770, NM(608), SITE(27266)); f2612(t43196, ({ Value t43195 = get(o_24770, NM(605), SITE(27267)); add(t43195, Value(({ double t43194 = (1.7 * G.RAD8_2618); (t43194 * (1.0 - num(({ const Value t43192[] = {Value(({ Value t43193 = get(o_24770, NM(605), SITE(27268)); (num(t43193) / G.RAD8_2618); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43192, uint32_t(3)); })))); }))); }), view10_22057, st6_22022, w_22024, f3_22040, cx_24744, yh_22052); });
if (((!truthy(p_24773) || less(get(o_24770, NM(605), SITE(27269)), Value((-0.06)), 0)) || ({ Value t43198 = element(p_24773, 1.0); less(t43198, Value(({ Value t43197 = get(box11_22020, NM(8), SITE(27270)); (num(t43197) - Jmax((9.0 * r4_24771), ((118.0 * num(k_22039->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43199 = listOf(p_24773); Value X_24774 = element(t43199, 0.0); Value Y2_24775 = element(t43199, 1.0); double a2_24776 = ({ double t43207 = ({ double t43204 = ({ double t43202 = (truthy(moon3_24772) ? (1.0 - num(({ const Value t43200[] = {get(here3_22047->v, NM(533), SITE(27271)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43200, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22047->v, NM(533), SITE(27272)))))); (t43202 * num((truthy(moon3_24772) ? ({ const Value t43201[] = {Value(0.4), Value(1.0), get(L5_22077->v, NM(607), SITE(27273))}; call(G.mix3_265, undefined, t43201, uint32_t(3)); }) : Value(1.0)))); }); (t43204 * (1.0 - num(({ const Value t43203[] = {get(L5_22077->v, NM(1246), SITE(27274)), Value((truthy(moon3_24772) ? 0.1 : 0.35)), Value((truthy(moon3_24772) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43203, uint32_t(3)); })))); }); (t43207 * (truthy(get(get(world_22021, NM(104), SITE(27276)), NM(64), SITE(27277))) ? (1.0 - ({ Value t43206 = f2576(TX(1971), RG_22033, ra_22072, rt_22074, rb_22073); (num(t43206) * num(({ const Value t43205[] = {Value((-num(get(o_24770, NM(605), SITE(27275))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43205, uint32_t(3)); }))); })) : 1.0)); }); double low9_24777 = (1.0 - num(({ const Value t43208[] = {get(o_24770, NM(605), SITE(27278)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43208, uint32_t(3)); })));
if (!truthy(moon3_24772)) {
{
double R6_24780 = ({ double t43210 = ((118.0 * num(k_22039->v)) / 11.0); (t43210 * num(({ const Value t43209[] = {Value(0.75), Value(1.0), get(L5_22077->v, NM(863), SITE(27279))}; call(G.mix3_265, undefined, t43209, uint32_t(3)); }))); }); double A4_24781 = ({ double t43213 = (a2_24776 * num(({ const Value t43211[] = {Value(0.3), Value(0.62), get(L5_22077->v, NM(863), SITE(27280))}; call(G.mix3_265, undefined, t43211, uint32_t(3)); }))); (t43213 * num(({ const Value t43212[] = {sunEl_22059->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43212, uint32_t(3)); }))); }); Value h5_24782 = ({ const Value t43214 = c2_22019->v; ({ const Value t43215[] = {X_24774, Y2_24775, Value(0.0), X_24774, Y2_24775, Value(R6_24780)}; invoke(t43214, NM(44), SITE(27281), t43215, uint32_t(6)); }); }); Value q2_24783 = ({ const Value t43216[] = {get(L5_22077->v, NM(349), SITE(27282)), G.WHITE10_2631, Value((0.35 * num(({ const Value t43217[] = {sunEl_22059->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43217, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t43216, uint32_t(3)); });
(void)({ const Value t43218 = h5_24782; ({ const Value t43219[] = {Value(0.0), ({ const Value t43220[] = {q2_24783, Value(A4_24781)}; call(G.css2_2554, undefined, t43220, uint32_t(2)); })}; invoke(t43218, NM(45), SITE(27283), t43219, uint32_t(2)); }); });
(void)({ const Value t43221 = h5_24782; ({ const Value t43222[] = {Value(0.1), ({ const Value t43223[] = {q2_24783, Value((A4_24781 * 0.62))}; call(G.css2_2554, undefined, t43223, uint32_t(2)); })}; invoke(t43221, NM(45), SITE(27284), t43222, uint32_t(2)); }); });
(void)({ const Value t43224 = h5_24782; ({ const Value t43225[] = {Value(0.3), ({ const Value t43226[] = {get(L5_22077->v, NM(349), SITE(27285)), Value((A4_24781 * 0.25))}; call(G.css2_2554, undefined, t43226, uint32_t(2)); })}; invoke(t43224, NM(45), SITE(27286), t43225, uint32_t(2)); }); });
(void)({ const Value t43227 = h5_24782; ({ const Value t43228[] = {Value(0.62), ({ const Value t43229[] = {get(L5_22077->v, NM(349), SITE(27287)), Value((A4_24781 * 0.06))}; call(G.css2_2554, undefined, t43229, uint32_t(2)); })}; invoke(t43227, NM(45), SITE(27288), t43228, uint32_t(2)); }); });
(void)({ const Value t43230 = h5_24782; ({ const Value t43231[] = {Value(1.0), ({ const Value t43232[] = {get(L5_22077->v, NM(349), SITE(27289)), Value(0.0)}; call(G.css2_2554, undefined, t43232, uint32_t(2)); })}; invoke(t43230, NM(45), SITE(27290), t43231, uint32_t(2)); }); });
(void)({ const Value t43233 = h5_24782; set(c2_22019->v, NM(27), t43233, SITE(27291)); t43233; });
(void)({ const Value t43234 = c2_22019->v; ({ const Value t43235[] = {Value((num(X_24774) - R6_24780)), Value((num(Y2_24775) - R6_24780)), Value((2.0 * R6_24780)), Value((2.0 * R6_24780))}; invoke(t43234, NM(46), SITE(27292), t43235, uint32_t(4)); }); });
}
}
Value gl_24778 = ({ const Value t43236 = c2_22019->v; ({ const Value t43237[] = {X_24774, Y2_24775, Value((r4_24771 * 0.6)), X_24774, Y2_24775, Value((r4_24771 * 9.0))}; invoke(t43236, NM(44), SITE(27293), t43237, uint32_t(6)); }); }); Value col_24779 = (truthy(moon3_24772) ? ({ const Value t43238[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24777)}; call(G.mixc3_2555, undefined, t43238, uint32_t(3)); }) : get(L5_22077->v, NM(349), SITE(27294)));
{
double g0_24784 = ((truthy(moon3_24772) ? ({ double t43239 = (0.26 * num(get(L5_22077->v, NM(607), SITE(27295)))); (t43239 * num(get(o_24770, NM(66), SITE(27296)))); }) : 0.2) * a2_24776);
(void)({ const Value t43240 = gl_24778; ({ const Value t43241[] = {Value(0.0), ({ const Value t43242[] = {col_24779, Value(g0_24784)}; call(G.css2_2554, undefined, t43242, uint32_t(2)); })}; invoke(t43240, NM(45), SITE(27297), t43241, uint32_t(2)); }); });
if (truthy(moon3_24772)) {
{
(void)({ const Value t43243 = gl_24778; ({ const Value t43244[] = {Value(0.12), ({ const Value t43245[] = {col_24779, Value((g0_24784 * 0.52))}; call(G.css2_2554, undefined, t43245, uint32_t(2)); })}; invoke(t43243, NM(45), SITE(27298), t43244, uint32_t(2)); }); });
(void)({ const Value t43246 = gl_24778; ({ const Value t43247[] = {Value(0.3), ({ const Value t43248[] = {col_24779, Value((g0_24784 * 0.22))}; call(G.css2_2554, undefined, t43248, uint32_t(2)); })}; invoke(t43246, NM(45), SITE(27299), t43247, uint32_t(2)); }); });
(void)({ const Value t43249 = gl_24778; ({ const Value t43250[] = {Value(0.6), ({ const Value t43251[] = {col_24779, Value((g0_24784 * 0.06))}; call(G.css2_2554, undefined, t43251, uint32_t(2)); })}; invoke(t43249, NM(45), SITE(27300), t43250, uint32_t(2)); }); });
}
}
(void)({ const Value t43252 = gl_24778; ({ const Value t43253[] = {Value(1.0), ({ const Value t43254[] = {col_24779, Value(0.0)}; call(G.css2_2554, undefined, t43254, uint32_t(2)); })}; invoke(t43252, NM(45), SITE(27301), t43253, uint32_t(2)); }); });
}
(void)({ const Value t43255 = gl_24778; set(c2_22019->v, NM(27), t43255, SITE(27302)); t43255; });
(void)({ const Value t43256 = c2_22019->v; ({ const Value t43257[] = {Value((num(X_24774) - (r4_24771 * 9.0))), Value((num(Y2_24775) - (r4_24771 * 9.0))), Value((r4_24771 * 18.0)), Value((r4_24771 * 18.0))}; invoke(t43256, NM(46), SITE(27303), t43257, uint32_t(4)); }); });
(void)({ Value t43260 = c2_22019->v; ({ const Value t43259 = ({ const Value t43258[] = {col_24779, Value((0.95 * a2_24776))}; call(G.css2_2554, undefined, t43258, uint32_t(2)); }); set(t43260, NM(27), t43259, SITE(27304)); t43259; }); });
if (!truthy(moon3_24772)) {
{
double seen4_24785 = (a2_24776 * (1.0 - num(({ const Value t43261[] = {get(here3_22047->v, NM(533), SITE(27305)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43261, uint32_t(3)); }))));
if ((seen4_24785 < 0.01)) {
return undefined;
}
double R6_24786 = (r4_24771 * 1.5); Value q2_24787 = ({ const Value t43262 = c2_22019->v; ({ const Value t43263[] = {X_24774, Y2_24775, Value(0.0), X_24774, Y2_24775, Value(R6_24786)}; invoke(t43262, NM(44), SITE(27306), t43263, uint32_t(6)); }); }); Value core2_24788 = ({ const Value t43264[] = {get(L5_22077->v, NM(349), SITE(27307)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43265[] = {Value(0.45), Value(0.95), ({ const Value t43266[] = {sunEl_22059->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43266, uint32_t(3)); })}; call(G.mix3_265, undefined, t43265, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t43264, uint32_t(3)); });
(void)({ const Value t43267 = q2_24787; ({ const Value t43268[] = {Value(0.0), ({ const Value t43269[] = {core2_24788, Value(seen4_24785)}; call(G.css2_2554, undefined, t43269, uint32_t(2)); })}; invoke(t43267, NM(45), SITE(27308), t43268, uint32_t(2)); }); });
(void)({ const Value t43270 = q2_24787; ({ const Value t43271[] = {Value(0.46), ({ const Value t43272[] = {core2_24788, Value(seen4_24785)}; call(G.css2_2554, undefined, t43272, uint32_t(2)); })}; invoke(t43270, NM(45), SITE(27309), t43271, uint32_t(2)); }); });
(void)({ const Value t43273 = q2_24787; ({ const Value t43274[] = {Value(0.64), ({ const Value t43275[] = {({ const Value t43276[] = {core2_24788, get(L5_22077->v, NM(349), SITE(27310)), Value(0.35)}; call(G.mixc3_2555, undefined, t43276, uint32_t(3)); }), Value((0.82 * seen4_24785))}; call(G.css2_2554, undefined, t43275, uint32_t(2)); })}; invoke(t43273, NM(45), SITE(27311), t43274, uint32_t(2)); }); });
(void)({ const Value t43277 = q2_24787; ({ const Value t43278[] = {Value(0.8), ({ const Value t43279[] = {get(L5_22077->v, NM(349), SITE(27312)), Value((0.3 * seen4_24785))}; call(G.css2_2554, undefined, t43279, uint32_t(2)); })}; invoke(t43277, NM(45), SITE(27313), t43278, uint32_t(2)); }); });
(void)({ const Value t43280 = q2_24787; ({ const Value t43281[] = {Value(1.0), ({ const Value t43282[] = {get(L5_22077->v, NM(349), SITE(27314)), Value(0.0)}; call(G.css2_2554, undefined, t43282, uint32_t(2)); })}; invoke(t43280, NM(45), SITE(27315), t43281, uint32_t(2)); }); });
(void)({ const Value t43283 = q2_24787; set(c2_22019->v, NM(27), t43283, SITE(27316)); t43283; });
(void)({ const Value t43284 = c2_22019->v; invoke(t43284, NM(119), SITE(27317), nullptr, uint32_t(0)); });
(void)({ const Value t43285 = c2_22019->v; ({ const Value t43286[] = {X_24774, Y2_24775, Value(R6_24786), Value(0.0), Value(G.TAU35_2617)}; invoke(t43285, NM(275), SITE(27318), t43286, uint32_t(5)); }); });
(void)({ const Value t43287 = c2_22019->v; invoke(t43287, NM(204), SITE(27319), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43294 = c2_22019->v; ({ const Value t43293 = ({ const Value t43288[] = {({ const Value t43289[] = {col_24779, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t43289, uint32_t(3)); }), Value(({ double t43292 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43290[] = {get(o_24770, NM(66), SITE(27320)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43290, uint32_t(3)); }))))) * a2_24776); (t43292 * num(({ const Value t43291[] = {get(L5_22077->v, NM(607), SITE(27321)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43291, uint32_t(3)); }))); }))}; call(G.css2_2554, undefined, t43288, uint32_t(2)); }); set(t43294, NM(27), t43293, SITE(27322)); t43293; }); });
(void)({ const Value t43295 = c2_22019->v; invoke(t43295, NM(119), SITE(27323), nullptr, uint32_t(0)); });
(void)({ const Value t43296 = c2_22019->v; ({ const Value t43297[] = {X_24774, Y2_24775, Value(r4_24771), Value(0.0), Value(G.TAU35_2617)}; invoke(t43296, NM(275), SITE(27324), t43297, uint32_t(5)); }); });
(void)({ const Value t43298 = c2_22019->v; invoke(t43298, NM(204), SITE(27325), nullptr, uint32_t(0)); });
(void)({ const Value t43299 = c2_22019->v; invoke(t43299, NM(35), SITE(27326), nullptr, uint32_t(0)); });
(void)({ const Value t43300 = c2_22019->v; ({ const Value t43301[] = {X_24774, Y2_24775}; invoke(t43300, NM(187), SITE(27327), t43301, uint32_t(2)); }); });
(void)({ const Value t43302 = c2_22019->v; ({ const Value t43303[] = {Value(({ double t43305 = ((truthy(get(o_24770, NM(772), SITE(27328))) ? 1.0 : (-1.0)) * 0.55); (t43305 * (1.0 - num(({ const Value t43304[] = {get(o_24770, NM(605), SITE(27329)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43304, uint32_t(3)); })))); }))}; invoke(t43302, NM(279), SITE(27330), t43303, uint32_t(1)); }); });
if (!truthy(get(o_24770, NM(772), SITE(27331)))) {
(void)({ const Value t43306 = c2_22019->v; ({ const Value t43307[] = {Value((-1.0)), Value(1.0)}; invoke(t43306, NM(188), SITE(27332), t43307, uint32_t(2)); }); });
}
(void)({ Value t43311 = c2_22019->v; ({ const Value t43310 = ({ const Value t43308[] = {(less(get(o_24770, NM(66), SITE(27333)), Value(0.4), 0) ? ({ const Value t43309[] = {col_24779, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t43309, uint32_t(3)); }) : col_24779), Value(Jmin(1.0, ((less(get(o_24770, NM(66), SITE(27334)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24776)))}; call(G.css2_2554, undefined, t43308, uint32_t(2)); }); set(t43311, NM(27), t43310, SITE(27335)); t43310; }); });
(void)({ const Value t43312 = c2_22019->v; invoke(t43312, NM(119), SITE(27336), nullptr, uint32_t(0)); });
(void)({ const Value t43313 = c2_22019->v; ({ const Value t43314[] = {Value(0.0), Value(0.0), Value(r4_24771), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43313, NM(275), SITE(27337), t43314, uint32_t(5)); }); });
(void)({ const Value t43315 = c2_22019->v; ({ const Value t43316[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24770, NM(66), SITE(27338))))))) * r4_24771)), Value(r4_24771), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24770, NM(66), SITE(27339)), Value(0.5), 0))}; invoke(t43315, NM(324), SITE(27340), t43316, uint32_t(8)); }); });
(void)({ const Value t43317 = c2_22019->v; invoke(t43317, NM(204), SITE(27341), nullptr, uint32_t(0)); });
(void)({ const Value t43318 = c2_22019->v; invoke(t43318, NM(40), SITE(27342), nullptr, uint32_t(0)); });
return undefined;
}
// hot3 85682
double f2676(Value X_25077, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* own9_22027, Box* highK_22088) { Globals& G = *now_; 
return (truthy(lamps4_22090->v) ? ({ double t43530 = Jmin(1.3, ({ double t43528 = ({ double t43526 = (num(lampK_22087->v) * (0.25 + (0.75 * num(glare2_22094->v)))); (t43526 * std::exp(((-Jmax(0.0, ((num(X_25077) - num(own9_22027->v)) - 3.0))) / 70.0))); }); (t43528 + ({ double t43527 = (0.6 * num(highK_22088->v)); (t43527 * std::exp(((-Jmax(0.0, ((num(X_25077) - num(own9_22027->v)) - 3.0))) / 130.0))); })); })); (t43530 * num(({ const Value t43529[] = {Value((num(X_25077) - num(own9_22027->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43529, uint32_t(3)); }))); }) : 0.0);
}
Value w2676(const Call& c) { (void)c; Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22088 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2676(c[0], lamps4_22090, lampK_22087, glare2_22094, own9_22027, highK_22088)); }
// faint 90062
Value f2780(Value f3_25689, Value steep3_25686, Value c2_25682) { 
if (less(steep3_25686, Value(0.02), 0)) {
return undefined;
}
Value was_25690 = get(c2_25682, NM(30), SITE(28474));
(void)({ const double t44857 = (num(was_25690) * num(steep3_25686)); set(c2_25682, NM(30), Value(t44857), SITE(28475)); t44857; });
(void)call(f3_25689, undefined, nullptr, uint32_t(0));
(void)({ const Value t44858 = was_25690; set(c2_25682, NM(30), t44858, SITE(28476)); t44858; });
return undefined;
}
// at19 91621
Value f2830(Value q2_26005, Value K2_25979, Box* x_25999, Value PX_25982) { 
return ({ Value t45523 = get(K2_25979, NM(103), SITE(28838)); add(t45523, Value(({ double t45522 = ({ double t45521 = ({ Value t45520 = x_25999->v; (num(t45520) - num(({ const Value t45519[] = {get(K2_25979, NM(103), SITE(28839)), Value(30.0)}; call(PX_25982, undefined, t45519, uint32_t(2)); }))); }); (t45521 * num(add(q2_26005, get(K2_25979, NM(587), SITE(28840))))); }); (t45522 / num(get(K2_25979, NM(116), SITE(28841)))); }))); });
}
// function 92092
Value w2881(const Call& c) { (void)c;   const double a2_26362 = num(c.fn->held_()[0]); const double w_26363 = num(c.fn->held_()[1]); const Value K3_26382 = c.fn->held_()[2];  Value e_26384 = c[0]; 
return listed({Value((a2_26362 + ((w_26363 * num(add(e_26384, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46164 = (num(get(K3_26382, NM(502), SITE(29249))) * 2.2); (t46164 - (num(e_26384) * 0.9)); })))))});
}
// function 100393
Value w3060(const Call& c) { (void)c;     Value v_27666 = c[0]; 
return Value((num(v_27666) * 0.8));
}
// water3 101266
Value f3103(Value K2_27989) { Globals& G = *now_; 
const Value t49640 = K2_27989; needObject(t49640); Value c2_27990 = get(t49640, NM(186), SITE(31297)); Value L5_27991 = get(t49640, NM(207), SITE(31298)); Value world_27992 = get(t49640, NM(500), SITE(31299)); Value PX_27993 = get(t49640, NM(592), SITE(31300)); Value PY_27994 = get(t49640, NM(593), SITE(31301)); Value css12_27995 = get(t49640, NM(555), SITE(31302)); Value mixc18_27996 = get(t49640, NM(556), SITE(31303)); Value tone3_27997 = get(t49640, NM(372), SITE(31304)); Value box11_27998 = get(t49640, NM(476), SITE(31305)); Value right2_27999 = get(t49640, NM(595), SITE(31306)); Value f3_28000 = get(t49640, NM(116), SITE(31307)); Value dz_28001 = get(t49640, NM(587), SITE(31308)); Value R6_28002 = get((less(({ Value t49644; t49644 = ({ const Value t49646 = get(({ Value t49645 = get(K2_27989, NM(646), SITE(31313)); element(t49645, get(K2_27989, NM(647), SITE(31314))); }), NM(701), SITE(31315)); if (t49646.none()) goto L49643; get(t49646, NM(702), SITE(31316)); }); L49643: t49644; }), Value(1.0), 1) ? ({ Value t49641 = get(K2_27989, NM(646), SITE(31309)); element(t49641, get(K2_27989, NM(647), SITE(31310))); }) : ({ Value t49642 = get(K2_27989, NM(646), SITE(31311)); element(t49642, get(K2_27989, NM(649), SITE(31312))); })), NM(701), SITE(31317)); Value top3_28003 = Value(array()); double step5_28004 = 8.0;
bool any2_28005 = false;
{ double i_28014 = std::floor((num(({ Value t49651 = get(K2_27989, NM(103), SITE(31318)); add(t49651, Value((({ double t49650 = ({ double t49649 = (num(get(box11_27998, NM(7), SITE(31319))) - 20.0); (t49649 - num(({ const Value t49648[] = {get(K2_27989, NM(103), SITE(31320)), Value(300.0)}; call(PX_27993, undefined, t49648, uint32_t(2)); }))); }); (t49650 * num(add(Value(300.0), dz_28001))); }) / num(f3_28000)))); })) / step5_28004)); Value x_28015 = Value((-9000000000.0));
for (; ({ Value t49652 = x_28015; less(t49652, add(right2_27999, Value(20.0)), 2); }); (i_28014 = (i_28014 + 1.0))) {
{
(void)(x_28015 = ({ const Value t49653[] = {Value((i_28014 * step5_28004)), Value(300.0)}; call(PX_27993, undefined, t49653, uint32_t(2)); }));
Value zf_28016 = Value(300.0);
{ double e_28017 = 0.0;
for (; (e_28017 < 2.0); (e_28017 = (e_28017 + 1.0))) {
(void)(zf_28016 = ({ const Value t49655[] = {world_27992, ({ Value t49659 = get(K2_27989, NM(103), SITE(31321)); add(t49659, Value((({ double t49658 = ({ Value t49657 = x_28015; (num(t49657) - num(({ const Value t49656[] = {get(K2_27989, NM(103), SITE(31322)), Value(30.0)}; call(PX_27993, undefined, t49656, uint32_t(2)); }))); }); (t49658 * num(add(zf_28016, dz_28001))); }) / num(f3_28000)))); })}; call(G.far3_1205, undefined, t49655, uint32_t(2)); }));
} }
if (less(({ const Value t49660 = world_27992; ({ const Value t49661[] = {({ Value t49665 = get(K2_27989, NM(103), SITE(31323)); add(t49665, Value((({ double t49664 = ({ Value t49663 = x_28015; (num(t49663) - num(({ const Value t49662[] = {get(K2_27989, NM(103), SITE(31324)), Value(30.0)}; call(PX_27993, undefined, t49662, uint32_t(2)); }))); }); (t49664 * num(add(Value(120.0), dz_28001))); }) / num(f3_28000)))); })}; invoke(t49660, NM(42), SITE(31325), t49661, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28016 = Value(78.0));
}
if (less(zf_28016, Value(84.0), 1)) {
(void)(any2_28005 = true);
}
(void)({ const Value t49666 = top3_28003; ({ const Value t49667[] = {listed({x_28015, ({ const Value t49668[] = {get(R6_28002, NM(702), SITE(31326)), zf_28016}; call(PY_27994, undefined, t49668, uint32_t(2)); })})}; invoke(t49666, NM(2), SITE(31327), t49667, uint32_t(1)); }); });
}
} }
if (!any2_28005) {
return undefined;
}
Value y12_28006 = ({ const Value t49669[] = {get(R6_28002, NM(702), SITE(31328)), Value(78.0)}; call(PY_27994, undefined, t49669, uint32_t(2)); }); double y02_28007 = num(({ const Value t49670 = global(NM(14), SITE(31329)); ({ Arr* t49671 = array(1); spread(t49671, ({ const Value t49672 = top3_28003; ({ const Value t49673[] = {Value(function(w3104, "", 1, {}, 2))}; invoke(t49672, NM(16), SITE(31330), t49673, uint32_t(1)); }); })); const Value t49671r = invoke(t49670, NM(134), SITE(31331), t49671->a, uint32_t(t49671->n)); keep(t49671); t49671r; }); })); Value g_28008 = ({ const Value t49674 = c2_27990; ({ const Value t49675[] = {Value(0.0), Value(y02_28007), Value(0.0), Value(Jmax(num(y12_28006), (y02_28007 + 4.0)))}; invoke(t49674, NM(301), SITE(31332), t49675, uint32_t(4)); }); }); Value wood5_28009 = ({ const Value t49676[] = {({ const Value t49677[] = {Value(500.0), ({ const Value t49678 = L5_27991; ({ const Value t49679[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49678, NM(193), SITE(31333), t49679, uint32_t(1)); }); })}; call(tone3_27997, undefined, t49677, uint32_t(2)); }), get(L5_27991, NM(104), SITE(31334)), Value(0.3)}; call(mixc18_27996, undefined, t49676, uint32_t(3)); }); Value sky3_28010 = ({ const Value t49680[] = {get(L5_27991, NM(13), SITE(31335)), get(L5_27991, NM(579), SITE(31336)), Value(0.7)}; call(mixc18_27996, undefined, t49680, uint32_t(3)); }); Value deep4_28011 = ({ const Value t49681[] = {sky3_28010, ({ const Value t49682 = L5_27991; ({ const Value t49683[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49682, NM(193), SITE(31337), t49683, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27996, undefined, t49681, uint32_t(3)); });
(void)({ const Value t49684 = g_28008; ({ const Value t49685[] = {Value(0.0), ({ const Value t49686[] = {({ const Value t49687[] = {wood5_28009, deep4_28011, Value(0.3)}; call(mixc18_27996, undefined, t49687, uint32_t(3)); })}; call(css12_27995, undefined, t49686, uint32_t(1)); })}; invoke(t49684, NM(45), SITE(31338), t49685, uint32_t(2)); }); });
(void)({ const Value t49688 = g_28008; ({ const Value t49689[] = {Value(0.28), ({ const Value t49690[] = {({ const Value t49691[] = {wood5_28009, deep4_28011, Value(0.75)}; call(mixc18_27996, undefined, t49691, uint32_t(3)); })}; call(css12_27995, undefined, t49690, uint32_t(1)); })}; invoke(t49688, NM(45), SITE(31339), t49689, uint32_t(2)); }); });
(void)({ const Value t49692 = g_28008; ({ const Value t49693[] = {Value(0.7), ({ const Value t49694[] = {deep4_28011}; call(css12_27995, undefined, t49694, uint32_t(1)); })}; invoke(t49692, NM(45), SITE(31340), t49693, uint32_t(2)); }); });
(void)({ const Value t49695 = g_28008; ({ const Value t49696[] = {Value(1.0), ({ const Value t49697[] = {({ const Value t49698[] = {deep4_28011, get(L5_27991, NM(104), SITE(31341)), Value(0.3)}; call(mixc18_27996, undefined, t49698, uint32_t(3)); })}; call(css12_27995, undefined, t49697, uint32_t(1)); })}; invoke(t49695, NM(45), SITE(31342), t49696, uint32_t(2)); }); });
(void)f3105(c2_27990, top3_28003, y12_28006);
(void)({ const Value t49699 = g_28008; set(c2_27990, NM(27), t49699, SITE(31343)); t49699; });
(void)({ const Value t49700 = c2_27990; invoke(t49700, NM(204), SITE(31344), nullptr, uint32_t(0)); });
(void)f524(K2_27989, 0.7);
(void)({ const Value t49701 = c2_27990; invoke(t49701, NM(119), SITE(31345), nullptr, uint32_t(0)); });
(void)({ const Value t49702 = top3_28003; ({ const Value t49703[] = {Value(function(w3106, "", 2, {c2_27990}, 2))}; invoke(t49702, NM(21), SITE(31346), t49703, uint32_t(1)); }); });
(void)({ const Value t49706 = ({ const Value t49704[] = {({ const Value t49705[] = {get(K2_27989, NM(49), SITE(31347)), wood5_28009, Value(0.3)}; call(mixc18_27996, undefined, t49705, uint32_t(3)); }), Value(0.6)}; call(css12_27995, undefined, t49704, uint32_t(2)); }); set(c2_27990, NM(289), t49706, SITE(31348)); t49706; });
(void)({ const double t49707 = 0.9; set(c2_27990, NM(290), Value(t49707), SITE(31349)); t49707; });
(void)({ const Value t49708 = c2_27990; invoke(t49708, NM(291), SITE(31350), nullptr, uint32_t(0)); });
(void)({ const Value t49709 = c2_27990; invoke(t49709, NM(35), SITE(31351), nullptr, uint32_t(0)); });
(void)f3105(c2_27990, top3_28003, y12_28006);
(void)({ const Value t49710 = c2_27990; invoke(t49710, NM(121), SITE(31352), nullptr, uint32_t(0)); });
(void)({ const Value t49711[] = {K2_27989, made(SHAPE(524), {get(R6_28002, NM(702), SITE(31353)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7343, undefined, t49711, uint32_t(2)); });
(void)({ const Value t49712 = c2_27990; invoke(t49712, NM(119), SITE(31354), nullptr, uint32_t(0)); });
double T6_28013 = (num(get(K2_27989, NM(502), SITE(31355))) * 0.5);
for (Walk t49713(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49713.next();) { Value zz_28024 = t49713.now();
{
double G22_28025 = (46.0 + (num(zz_28024) * 0.2)); double m3_28026 = (num(f3_28000) / num(add(zz_28024, dz_28001))); Value y_28027 = ({ const Value t49714[] = {get(R6_28002, NM(702), SITE(31356)), zz_28024}; call(PY_27994, undefined, t49714, uint32_t(2)); });
{ double i_28028 = (std::floor(((({ Value t49716 = get(K2_27989, NM(103), SITE(31357)); (num(t49716) - ((40.0 * num(zz_28024)) / 30.0)); }) - T6_28013) / G22_28025)) - 1.0);
for (; ({ double t49718 = i_28028; (t49718 <= (std::ceil(((num(({ Value t49717 = get(K2_27989, NM(103), SITE(31358)); add(t49717, Value(((60.0 * num(zz_28024)) / 30.0))); })) - T6_28013) / G22_28025)) + 1.0)); }); (i_28028 = (i_28028 + 1.0))) {
{
if (less(({ const Value t49719[] = {get(world_27992, NM(492), SITE(31359)), Value(1460.0), Value(i_28028), zz_28024}; call(G.hash_268, undefined, t49719, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28029 = ((num(({ double t49721 = i_28028; add(Value(t49721), ({ const Value t49720[] = {get(world_27992, NM(492), SITE(31360)), Value(1461.0), Value(i_28028), zz_28024}; call(G.hash_268, undefined, t49720, uint32_t(4)); })); })) * G22_28025) + T6_28013); Value x_28030 = ({ const Value t49722[] = {Value(X_28029), zz_28024}; call(PX_27993, undefined, t49722, uint32_t(2)); }); double w_28031 = ((1.6 + (5.0 * num(({ const Value t49723[] = {get(world_27992, NM(492), SITE(31361)), Value(1462.0), Value(i_28028), zz_28024}; call(G.hash_268, undefined, t49723, uint32_t(4)); })))) * m3_28026);
if ((less(x_28030, Value((num(get(box11_27998, NM(7), SITE(31362))) - 60.0)), 0) || less(x_28030, add(right2_27999, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49724 = c2_27990; ({ const Value t49725[] = {add(x_28030, Value(w_28031)), y_28027}; invoke(t49724, NM(326), SITE(31363), t49725, uint32_t(2)); }); });
(void)({ const Value t49726 = c2_27990; ({ const Value t49727[] = {x_28030, y_28027, Value(w_28031), Value(Jmax(0.9, (0.2 * m3_28026))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49726, NM(324), SITE(31364), t49727, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49732 = ({ const Value t49728[] = {({ const Value t49729[] = {({ const Value t49730 = L5_27991; ({ const Value t49731[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49730, NM(193), SITE(31365), t49731, uint32_t(1)); }); }), get(L5_27991, NM(104), SITE(31366)), Value(0.25)}; call(mixc18_27996, undefined, t49729, uint32_t(3)); }), Value(0.9)}; call(css12_27995, undefined, t49728, uint32_t(2)); }); set(c2_27990, NM(27), t49732, SITE(31367)); t49732; });
(void)({ const Value t49733 = c2_27990; invoke(t49733, NM(204), SITE(31368), nullptr, uint32_t(0)); });
(void)({ const Value t49734 = c2_27990; invoke(t49734, NM(40), SITE(31369), nullptr, uint32_t(0)); });
return undefined;
}
// q2 108046
Value f3258(double n3_29384, Value sd_29366, double b_29368) { Globals& G = *now_; 
return ({ const Value t52779[] = {sd_29366, Value((3300.0 + n3_29384)), Value(b_29368)}; call(G.hash_268, undefined, t52779, uint32_t(3)); });
}
// function 115116
Value w3380(const Call& c) { (void)c;   const Value me_30521 = c.fn->held_()[0];  Value o2_30586 = c[0]; 
return Value(((less(get(o2_30586, NM(370), SITE(34630)), Value(0.0), 1) && ({ Value t55575 = get(o2_30586, NM(103), SITE(34631)); less(t55575, get(me_30521, NM(103), SITE(34632)), 0); })) && less(get(o2_30586, NM(296), SITE(34633)), Value(1.5), 0)));
}
// function 115116
Value w3381(const Call& c) { (void)c;     Value a2_30587 = c[0]; Value b_30588 = c[1]; 
return Value(({ Value t55576 = get(b_30588, NM(103), SITE(34634)); (num(t55576) - num(get(a2_30587, NM(103), SITE(34635)))); }));
}
// function 117355
Value w3478(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31148 = c.fn->held_()[0]; const double X_31226 = num(c.fn->held_()[1]); const Value thing2_31150 = c.fn->held_()[2]; const Value r4_31225 = c.fn->held_()[3]; const Value busy3_31145 = c.fn->held_()[4]; const Value K2_31138 = c.fn->held_()[5]; const Value i_31224 = c.fn->held_()[6]; const Value Q6_31139 = c.fn->held_()[7];   
if (!f3457(Value(X_31226), Value(43.0), undefined, K2_31138, Q6_31139)) {
return undefined;
}
(void)f3460(TX(2018), Value(X_31226), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3707, seen4_31148, K2_31138, Q6_31139);
if (less(({ const Value t56886[] = {Value(21.0)}; call(r4_31225, undefined, t56886, uint32_t(1)); }), busy3_31145, 0)) {
(void)f3442(K2_31138, Value((X_31226 - 0.4)), Value(42.9), ({ Obj* t56887 = object(4); copyInto(t56887, f3439(Value(std::floor((num(({ const Value t56888[] = {Value(22.0)}; call(r4_31225, undefined, t56888, uint32_t(1)); })) * 1000000.0))))); t56887->put(NM(361), ({ Value t56890 = listed({TX(1320), TX(1463), TX(1464), TX(1320)}); element(t56890, double(i32((num(({ const Value t56889[] = {Value(23.0)}; call(r4_31225, undefined, t56889, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56887->put(NM(370), Value(1.0)); t56887->put(NM(80), i_31224); Value{t56887}; }), MISSING);
}
if (({ Value t56892 = ({ const Value t56891[] = {Value(24.0)}; call(r4_31225, undefined, t56891, uint32_t(1)); }); less(t56892, Value((num(busy3_31145) * 0.5)), 0); })) {
(void)f3442(K2_31138, Value((X_31226 + 0.5)), Value(42.9), ({ Obj* t56893 = object(4); copyInto(t56893, f3439(Value(std::floor((num(({ const Value t56894[] = {Value(25.0)}; call(r4_31225, undefined, t56894, uint32_t(1)); })) * 1000000.0))))); t56893->put(NM(361), TX(1464)); t56893->put(NM(370), Value((-1.0))); t56893->put(NM(80), add(i_31224, Value(4.0))); Value{t56893}; }), MISSING);
}
return undefined;
}
// function 117424
Value w3498(const Call& c) { (void)c;   const Value K2_31292 = c.fn->held_()[0];  Value q2_31304 = c[0]; 
return ({ const Value t57004 = get(K2_31292, NM(500), SITE(35577)); ({ const Value t57005[] = {q2_31304}; invoke(t57004, NM(42), SITE(35578), t57005, uint32_t(1)); }); });
}
// frontRow 118392
Value f3605(Value K0_31982, Value Q6_31983, Value X_31984, double W9_31985) { 
double z_31986 = 60.0; double m3_31987 = ({ Value t58714 = get(K0_31982, NM(116), SITE(36619)); (num(t58714) / num(add(Value(z_31986), get(K0_31982, NM(587), SITE(36620))))); }); Value x_31988 = ({ const Value t58715 = K0_31982; ({ const Value t58716[] = {X_31984, Value(z_31986)}; invoke(t58715, NM(592), SITE(36621), t58716, uint32_t(2)); }); }); double r4_31989 = (((W9_31985 / 2.0) + 9.0) * m3_31987);
(void)f3455(({ Obj* t58717 = object(4); copyInto(t58717, K0_31982); t58717->put(NM(1731), Value(true)); t58717->put(NM(476), ({ Obj* t58718 = object(3); copyInto(t58718, get(K0_31982, NM(476), SITE(36622))); t58718->put(NM(7), Value((num(x_31988) - r4_31989))); t58718->put(NM(4), Value((2.0 * r4_31989))); Value{t58718}; })); t58717->put(NM(595), add(x_31988, Value(r4_31989))); Value{t58717}; }), Q6_31983);
return undefined;
}
// path4 122320
Value f3760(Value c2_33188, Value l1_33218, Value r12_33219, Value l2_33220, Value r22_33221, Value ya_33222, Value yb_33223, Value yc_33224, Value yd_33225) { 
(void)({ const Value t61362 = c2_33188; invoke(t61362, NM(119), SITE(38233), nullptr, uint32_t(0)); });
(void)({ const Value t61363 = c2_33188; ({ Arr* t61364 = array(1); spread(t61364, f3759(0.0, 0.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)); const Value t61364r = invoke(t61363, NM(326), SITE(38234), t61364->a, uint32_t(t61364->n)); keep(t61364); t61364r; }); });
(void)({ const Value t61365 = c2_33188; ({ Arr* t61366 = array(1); spread(t61366, f3759(1.0, 0.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)); const Value t61366r = invoke(t61365, NM(276), SITE(38235), t61366->a, uint32_t(t61366->n)); keep(t61366); t61366r; }); });
(void)({ const Value t61367 = c2_33188; ({ Arr* t61368 = array(1); spread(t61368, f3759(1.0, 1.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)); const Value t61368r = invoke(t61367, NM(276), SITE(38236), t61368->a, uint32_t(t61368->n)); keep(t61368); t61368r; }); });
(void)({ const Value t61369 = c2_33188; ({ Arr* t61370 = array(1); spread(t61370, f3759(0.0, 1.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)); const Value t61370r = invoke(t61369, NM(276), SITE(38237), t61370->a, uint32_t(t61370->n)); keep(t61370); t61370r; }); });
(void)({ const Value t61371 = c2_33188; invoke(t61371, NM(277), SITE(38238), nullptr, uint32_t(0)); });
return undefined;
}
// hides2 122494
Value f3780(double X_33398, Value PY_33344, Value R22_33368, Value land2_33343, Value n22_33367, Value K2_33329, double dx2_33366, Value z2_33365, Value z_33331, Value p0_33369) { 
return add(({ const Value t61732[] = {({ Value t61735 = get(R22_33368, NM(140), SITE(38436)); element(t61735, ({ const Value t61733 = land2_33343; ({ const Value t61734[] = {n22_33367, get(K2_33329, NM(116), SITE(38437)), Value(Jround((num(f3779(X_33398, K2_33329, z_33331, p0_33369, z2_33365)) / dx2_33366)))}; invoke(t61733, NM(1494), SITE(38438), t61734, uint32_t(3)); }); })); }), z2_33365}; call(PY_33344, undefined, t61732, uint32_t(2)); }), Value(2.0));
}
// patch3 129717
Value f4124(Value sc_36096, Value L5_36097, Value l_36098, Value side8_36099, Value o_36100, double j_36101) { 
Value W9_36102 = get(o_36100, NM(997), SITE(41671)); Value K2_36103 = ({ const Value t67865 = l_36098; ({ const Value t67866[] = {Value(function(w4125, "", 1, {}, 2))}; invoke(t67865, NM(16), SITE(41672), t67866, uint32_t(1)); }); }); Value wet7_36104 = ({ const Value t67867 = l_36098; ({ const Value t67868[] = {Value(function(w4126, "", 2, {}, 2)), Value(0.0)}; invoke(t67867, NM(132), SITE(41673), t67868, uint32_t(2)); }); });
if (equal(wet7_36104, Value(4.0))) {
{
(void)f4121(L5_36097, l_36098, 1.0, Value(function(w4127, "", 0, {o_36100}, 2)), W9_36102, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36104)) {
{
(void)f4177(sc_36096, L5_36097, l_36098, side8_36099, o_36100);
return undefined;
}
}
(void)f4128(sc_36096, L5_36097, l_36098, K2_36103, side8_36099, o_36100, j_36101);
return undefined;
}
// function 129804
Value w4151(const Call& c) { (void)c;   const double sg_36165 = num(c.fn->held_()[0]); const double m3_36167 = num(c.fn->held_()[1]);  Value v_36171 = c[0]; 
return Value((0.5 + (((0.49 * sg_36165) * num(v_36171)) / m3_36167)));
}
// function 129840
Value w4176(const Call& c) { (void)c;     Value e_36216 = c[0]; 
return get(get(e_36216, NM(1195), SITE(41956)), NM(61), SITE(41957));
}
// function 130012
Value w4200(const Call& c) { (void)c;   const Value sc_36402 = c.fn->held_()[0]; const double X_36407 = num(c.fn->held_()[1]); const double z_36408 = num(c.fn->held_()[2]); const Value side8_36405 = c.fn->held_()[3];  Value v_36436 = c[0]; Value i_36437 = c[1]; 
return Value((({ double t68419 = (0.72 * num(v_36436)); (t68419 + (0.28 * num(element(({ const Value t68417 = sc_36402; ({ const Value t68418[] = {Value(X_36407), Value(z_36408), side8_36405}; invoke(t68417, NM(1534), SITE(42203), t68418, uint32_t(3)); }); }), i_36437)))); }) * 0.94));
}
// f3 130472
Value f4281(Value c2_37119, double y02_37120, double y12_37121, double k0_37122, double k1_37123, Value H7_37108, double a2_37112, Value p_37099, Value v_37110, double y_37113) { 
return ({ const Value t69520 = H7_37108; ({ const Value t69521[] = {f4280((a2_37112 - k0_37122), y02_37120, p_37099, v_37110, y_37113), f4280((a2_37112 + k0_37122), y02_37120, p_37099, v_37110, y_37113), f4280((a2_37112 + k1_37123), y12_37121, p_37099, v_37110, y_37113), f4280((a2_37112 - k1_37123), y12_37121, p_37099, v_37110, y_37113), c2_37119, Value(3.0)}; invoke(t69520, NM(1749), SITE(42901), t69521, uint32_t(6)); }); });
}
// function 130497
Value w4291(const Call& c) { (void)c;   const Value X_37157 = c.fn->held_()[0];  Value q2_37166 = c[0]; 
return Value((less(X_37157, Value((num(get(q2_37166, NM(103), SITE(42978))) - 10.0)), 1) && less(X_37157, add(get(q2_37166, NM(101), SITE(42979)), Value(10.0)), 0)));
}
// tone3 131890
Value f4372(Value c2_37794, Value i_37795, double j_37796, double y_37797, Value B14_37758, double sd_37762) { Globals& G = *now_; 
return ({ const Value t70691[] = {c2_37794, Value(({ double t70695 = ({ double t70694 = (1.0 - (num(get(B14_37758, NM(1831), SITE(43644))) / 2.0)); (t70694 + ({ Value t70693 = get(B14_37758, NM(1831), SITE(43645)); (num(t70693) * num(({ const Value t70692[] = {Value(sd_37762), add(Value(1211.0), i_37795), Value(j_37796)}; call(G.hash_268, undefined, t70692, uint32_t(3)); }))); })); }); (t70695 * f4371(y_37797, B14_37758)); }))}; call(G.dim8_4340, undefined, t70691, uint32_t(2)); });
}
// mid0 132063
double f4398(Value p_38006) { 
return (num(({ double t71306 = (-num(get(p_38006, NM(1784), SITE(43928)))); add(Value(t71306), get(p_38006, NM(1785), SITE(43929))); })) / 2.0);
}
// function 132141
Value w4406(const Call& c) { (void)c;     Value u_38085 = c[0]; 
return u_38085;
}
// tone3 132362
Value w4423(const Call& c) { (void)c;     Value q2_38263 = c[0]; 
return q2_38263;
}
// P15 135309
Value f4552(Value e_39277, double x_39278, double o_39279, double y_39280, Value a2_39225, Value m3_39229) { 
return ({ const Value t72855[] = {add(add(m3_39229, element(e_39277, 0.0)), Value(x_39278)), add(element(e_39277, 1.0), Value(o_39279)), add(element(e_39277, 2.0), Value(y_39280))}; call(a2_39225, undefined, t72855, uint32_t(3)); });
}
// function 137155
Value w4572(const Call& c) { (void)c;   const Value r4_39464 = c.fn->held_()[0];  Value q2_39478 = c[0]; 
return Value(((((((!equal(q2_39478, r4_39464) && ({ Value t73414 = get(q2_39478, NM(321), SITE(45082)); less(t73414, get(r4_39464, NM(321), SITE(45083)), 1); })) && ({ Value t73415 = get(q2_39478, NM(322), SITE(45084)); less(t73415, get(r4_39464, NM(322), SITE(45085)), 0); })) && ({ Value t73416 = get(q2_39478, NM(368), SITE(45086)); less(t73416, add(get(r4_39464, NM(368), SITE(45087)), Value(0.3)), 1); })) && ({ Value t73417 = get(q2_39478, NM(369), SITE(45088)); less(t73417, get(r4_39464, NM(369), SITE(45089)), 0); })) && less(get(q2_39478, NM(4), SITE(45090)), Value(3.0), 0)) && less(get(q2_39478, NM(140), SITE(45091)), Value(0.5), 1)));
}
// function 137825
Value w4666(const Call& c) { (void)c;     Value v_39940 = c[0]; 
return element(v_39940, 2.0);
}
// Y 139232
double f4806(Value y_40793, Value d_40794, Value V5_40773) { 
return ({ double t75669 = ({ Value t75667 = get(V5_40773, NM(8), SITE(47081)); (num(t75667) - ({ Value t75666 = get(V5_40773, NM(882), SITE(47082)); (num(t75666) * (1.0 - f4805(d_40794))); })); }); (t75669 - ({ double t75668 = (num(y_40793) * num(get(V5_40773, NM(302), SITE(47083)))); (t75668 * f4805(d_40794)); })); });
}
// portrait 139381
Value f4809(Value c2_40805, Value x_40806, Value y_40807, Value m3_40808, Value q2_40809, Value tone3_40810, Value line10_40811, Value time_40812) { Globals& G = *now_; if (missing(time_40812)) time_40812 = Value(0.0); 
Value o_40813 = made(SHAPE(721), {({ const Value t75681 = ({ const Value t75680 = get(q2_40809, NM(370), SITE(47088)); !t75680.none() ? t75680 : get(q2_40809, NM(1127), SITE(47089)); }); !t75681.none() ? t75681 : Value(1.0); }), get(q2_40809, NM(496), SITE(47090)), get(q2_40809, NM(617), SITE(47091)), time_40812, line10_40811, Value(0.75), get(q2_40809, NM(80), SITE(47092)), get(q2_40809, NM(111), SITE(47093)), Value((less(get(q2_40809, NM(171), SITE(47094)), Value(4.4), 1) && less(m3_40808, Value(18.0), 0)))});
if (((equal(get(q2_40809, NM(152), SITE(47095)), TX(1559)) || equal(get(q2_40809, NM(152), SITE(47096)), TX(1142))) || equal(get(q2_40809, NM(152), SITE(47097)), TX(966)))) {
(void)({ Value t75690 = get(q2_40809, NM(152), SITE(47098)); f1145(c2_40805, t75690, x_40806, y_40807, m3_40808, ({ Obj* t75682 = object(10); copyInto(t75682, o_40813); t75682->put(NM(168), tone3_40810); t75682->put(NM(193), tone3_40810); t75682->put(NM(204), ({ const Value t75683[] = {TX(2656)}; call(tone3_40810, undefined, t75683, uint32_t(1)); })); t75682->put(NM(239), ({ const Value t75684[] = {TX(2657)}; call(tone3_40810, undefined, t75684, uint32_t(1)); })); t75682->put(NM(1012), ({ const Value t75685[] = {TX(2658)}; call(tone3_40810, undefined, t75685, uint32_t(1)); })); t75682->put(NM(990), (({ Value t75687 = get(q2_40809, NM(496), SITE(47100)); equal(t75687, ({ 0.0; undefined; })); }) ? ({ const Value t75686 = get(q2_40809, NM(990), SITE(47099)); truthy(t75686) ? t75686 : Value(0.0); }) : Value(0.0))); t75682->put(NM(993), get(q2_40809, NM(993), SITE(47101))); t75682->put(NM(1010), ({ const Value t75689 = get(q2_40809, NM(1010), SITE(47102)); !truthy(t75689) ? t75689 : ({ const Value t75688[] = {TX(1787)}; call(tone3_40810, undefined, t75688, uint32_t(1)); }); })); t75682->put(NM(983), Value((num(time_40812) * 2.0))); Value{t75682}; })); });
} else {
if ((equal(get(q2_40809, NM(152), SITE(47103)), TX(1492)) || equal(get(q2_40809, NM(152), SITE(47104)), TX(1482)))) {
{
(void)({ double t75695 = (num(m3_40808) * (equal(get(q2_40809, NM(152), SITE(47105)), TX(1492)) ? 1.18 : 1.0)); f1145(c2_40805, TX(1482), x_40806, y_40807, Value(t75695), ({ Obj* t75691 = object(6); copyInto(t75691, o_40813); t75691->put(NM(168), tone3_40810); t75691->put(NM(193), tone3_40810); t75691->put(NM(204), ({ const Value t75692[] = {TX(2659)}; call(tone3_40810, undefined, t75692, uint32_t(1)); })); t75691->put(NM(239), ({ const Value t75693[] = {TX(2660)}; call(tone3_40810, undefined, t75693, uint32_t(1)); })); t75691->put(NM(990), ({ const Value t75694 = get(q2_40809, NM(990), SITE(47106)); truthy(t75694) ? t75694 : Value(0.0); })); Value{t75691}; })); });
if (equal(get(q2_40809, NM(152), SITE(47107)), TX(1492))) {
{
double e_40814 = ((num(get(o_40813, NM(370), SITE(47108))) * num(m3_40808)) * 1.18);
(void)f4810(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2661), tone3_40810, c2_40805, x_40806, e_40814, y_40807, m3_40808);
(void)f4810(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2662), tone3_40810, c2_40805, x_40806, e_40814, y_40807, m3_40808);
}
}
}
} else {
if (equal(get(q2_40809, NM(152), SITE(47109)), TX(2245))) {
{
double e_40821 = (num(get(o_40813, NM(370), SITE(47110))) * num(m3_40808)); Value g_40823 = TX(2663);
(void)({ const Value t75697 = ({ const Value t75696[] = {TX(2664)}; call(tone3_40810, undefined, t75696, uint32_t(1)); }); set(c2_40805, NM(27), t75697, SITE(47111)); t75697; });
(void)({ const Value t75698 = c2_40805; invoke(t75698, NM(119), SITE(47112), nullptr, uint32_t(0)); });
for (Walk t75699(({ const Value t75702 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75702, NM(71), SITE(47113), nullptr, uint32_t(0)); })); t75699.next();) { const Value t75700 = listOf(t75699.now()); Value i_40830 = element(t75700, 0.0); const Value t75701 = listOf(element(t75700, 1.0)); Value a2_40831 = element(t75701, 0.0); Value b_40832 = element(t75701, 1.0);
if (truthy(i_40830)) { (void)({ const Value t75703 = c2_40805; ({ const Value t75704[] = {add(x_40806, Value((num(a2_40831) * e_40821))), Value((num(y_40807) - (num(b_40832) * num(m3_40808))))}; invoke(t75703, NM(276), SITE(47114), t75704, uint32_t(2)); }); });
 } else { (void)({ const Value t75705 = c2_40805; ({ const Value t75706[] = {add(x_40806, Value((num(a2_40831) * e_40821))), Value((num(y_40807) - (num(b_40832) * num(m3_40808))))}; invoke(t75705, NM(326), SITE(47115), t75706, uint32_t(2)); }); });
 }
}
(void)({ const Value t75707 = c2_40805; invoke(t75707, NM(204), SITE(47116), nullptr, uint32_t(0)); });
(void)({ const Value t75709 = ({ const Value t75708[] = {TX(2665)}; call(tone3_40810, undefined, t75708, uint32_t(1)); }); set(c2_40805, NM(27), t75709, SITE(47117)); t75709; });
(void)({ const Value t75710 = c2_40805; invoke(t75710, NM(119), SITE(47118), nullptr, uint32_t(0)); });
for (Walk t75711(({ const Value t75714 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75714, NM(71), SITE(47119), nullptr, uint32_t(0)); })); t75711.next();) { const Value t75712 = listOf(t75711.now()); Value i_40833 = element(t75712, 0.0); const Value t75713 = listOf(element(t75712, 1.0)); Value a2_40834 = element(t75713, 0.0); Value b_40835 = element(t75713, 1.0);
if (truthy(i_40833)) { (void)({ const Value t75715 = c2_40805; ({ const Value t75716[] = {add(x_40806, Value((num(a2_40834) * e_40821))), Value((num(y_40807) - (num(b_40835) * num(m3_40808))))}; invoke(t75715, NM(276), SITE(47120), t75716, uint32_t(2)); }); });
 } else { (void)({ const Value t75717 = c2_40805; ({ const Value t75718[] = {add(x_40806, Value((num(a2_40834) * e_40821))), Value((num(y_40807) - (num(b_40835) * num(m3_40808))))}; invoke(t75717, NM(326), SITE(47121), t75718, uint32_t(2)); }); });
 }
}
(void)({ const Value t75719 = c2_40805; invoke(t75719, NM(204), SITE(47122), nullptr, uint32_t(0)); });
(void)({ const Value t75721 = ({ const Value t75720 = TX(225); set(c2_40805, NM(325), t75720, SITE(47123)); t75720; }); set(c2_40805, NM(303), t75721, SITE(47124)); t75721; });
(void)f4812(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40823, tone3_40810, c2_40805, m3_40808, x_40806, e_40821, y_40807);
(void)f4812(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40823, tone3_40810, c2_40805, m3_40808, x_40806, e_40821, y_40807);
{ double i_40836 = 1.0;
for (; (i_40836 < 7.0); (i_40836 = (i_40836 + 1.0))) {
{
double u_40837 = (i_40836 / 7.0);
(void)f4812(listed({listed({Value(((-0.4) + (0.9 * u_40837))), Value((0.95 - (0.11 * u_40837)))}), listed({Value(((-0.3) + (0.7 * u_40837))), Value((0.42 + (0.04 * u_40837)))})}), 0.011, g_40823, tone3_40810, c2_40805, m3_40808, x_40806, e_40821, y_40807);
}
} }
for (Walk t75723(listed({Value(0.3), Value(0.62)})); t75723.next();) { Value v_40838 = t75723.now();
(void)f4812(listed({listed({Value(((-0.3) - (0.1 * num(v_40838)))), Value((0.42 + (0.53 * num(v_40838))))}), listed({Value((0.4 + (0.1 * num(v_40838)))), Value((0.46 + (0.38 * num(v_40838))))})}), 0.011, g_40823, tone3_40810, c2_40805, m3_40808, x_40806, e_40821, y_40807);
}
(void)f4812(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2666), tone3_40810, c2_40805, m3_40808, x_40806, e_40821, y_40807);
for (Walk t75724(listed({Value((-0.36)), Value(0.4)})); t75724.next();) { Value a2_40839 = t75724.now();
{
(void)({ const Value t75726 = ({ const Value t75725[] = {TX(2667)}; call(tone3_40810, undefined, t75725, uint32_t(1)); }); set(c2_40805, NM(27), t75726, SITE(47125)); t75726; });
(void)({ const Value t75727 = c2_40805; invoke(t75727, NM(119), SITE(47126), nullptr, uint32_t(0)); });
(void)({ const Value t75728 = c2_40805; ({ const Value t75729[] = {add(x_40806, Value((num(a2_40839) * e_40821))), Value((num(y_40807) - (0.07 * num(m3_40808)))), Value((0.07 * num(m3_40808))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75728, NM(275), SITE(47127), t75729, uint32_t(5)); }); });
(void)({ const Value t75730 = c2_40805; invoke(t75730, NM(204), SITE(47128), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40809, NM(152), SITE(47129)), TX(2668))) {
{
double e_40840 = (num(get(o_40813, NM(370), SITE(47130))) * num(m3_40808));
(void)f4814((-0.72), 0.3, 0.16, 0.82, TX(2669), tone3_40810, c2_40805, x_40806, e_40840, y_40807, m3_40808, line10_40811);
(void)f4814(0.3, 0.78, 0.16, 0.5, TX(2669), tone3_40810, c2_40805, x_40806, e_40840, y_40807, m3_40808, line10_40811);
(void)f4814((-0.72), 0.78, 0.1, 0.18, TX(2670), tone3_40810, c2_40805, x_40806, e_40840, y_40807, m3_40808, line10_40811);
(void)f4814(0.62, 0.72, 0.5, 1.02, TX(2671), tone3_40810, c2_40805, x_40806, e_40840, y_40807, m3_40808, line10_40811);
(void)({ double t75733 = (num(x_40806) - (0.12 * e_40840)); double t75734 = (num(y_40807) - (0.4 * num(m3_40808))); f931(c2_40805, Value(t75733), Value(t75734), m3_40808, ({ Obj* t75731 = object(10); copyInto(t75731, get(G.CLOTH7_4593, NM(1778), SITE(47131))); t75731->put(NM(460), TX(2672)); t75731->put(NM(361), TX(1320)); t75731->put(NM(168), tone3_40810); t75731->put(NM(370), get(o_40813, NM(370), SITE(47132))); t75731->put(NM(49), line10_40811); t75731->put(NM(502), time_40812); t75731->put(NM(80), Value(9.0)); t75731->put(NM(297), Value(1.0)); t75731->put(NM(469), ({ const Value t75732[] = {TX(2672)}; call(tone3_40810, undefined, t75732, uint32_t(1)); })); Value{t75731}; })); });
for (Walk t75735(listed({Value((-0.5)), Value(0.5)})); t75735.next();) { Value a2_40847 = t75735.now();
{
(void)({ const Value t75737 = ({ const Value t75736[] = {TX(2673)}; call(tone3_40810, undefined, t75736, uint32_t(1)); }); set(c2_40805, NM(27), t75737, SITE(47133)); t75737; });
(void)({ const Value t75738 = c2_40805; invoke(t75738, NM(119), SITE(47134), nullptr, uint32_t(0)); });
(void)({ const Value t75739 = c2_40805; ({ const Value t75740[] = {add(x_40806, Value((num(a2_40847) * e_40840))), Value((num(y_40807) - (0.15 * num(m3_40808)))), Value((0.15 * num(m3_40808))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75739, NM(275), SITE(47135), t75740, uint32_t(5)); }); });
(void)({ const Value t75741 = c2_40805; invoke(t75741, NM(204), SITE(47136), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75742 = glue({TX(2674), Value((0.35 + (0.65 * double((std::sin((num(time_40812) * 7.0)) > 0.0))))), TX(22)}); set(c2_40805, NM(27), t75742, SITE(47137)); t75742; });
(void)({ const Value t75743 = c2_40805; invoke(t75743, NM(119), SITE(47138), nullptr, uint32_t(0)); });
(void)({ const Value t75744 = c2_40805; ({ const Value t75745[] = {Value((num(x_40806) - (0.62 * e_40840))), Value((num(y_40807) - (0.92 * num(m3_40808)))), Value((0.07 * num(m3_40808))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75744, NM(275), SITE(47139), t75745, uint32_t(5)); }); });
(void)({ const Value t75746 = c2_40805; invoke(t75746, NM(204), SITE(47140), nullptr, uint32_t(0)); });
(void)f4814(0.78, 0.92, 0.02, 0.2, TX(2675), tone3_40810, c2_40805, x_40806, e_40840, y_40807, m3_40808, line10_40811);
}
} else {
{
Value w_40848 = ({ const Value t75748 = ({ Value t75747 = G.CLOTH7_4593; element(t75747, get(q2_40809, NM(152), SITE(47141))); }); truthy(t75748) ? t75748 : get(G.CLOTH7_4593, NM(1901), SITE(47142)); });
(void)f931(c2_40805, x_40806, y_40807, m3_40808, ({ Obj* t75749 = object(12); copyInto(t75749, w_40848); t75749->put(NM(80), get(q2_40809, NM(80), SITE(47143))); t75749->put(NM(361), ({ const Value t75750 = get(q2_40809, NM(361), SITE(47144)); truthy(t75750) ? t75750 : (truthy(get(q2_40809, NM(96), SITE(47145))) ? TX(499) : TX(500)); })); t75749->put(NM(168), tone3_40810); t75749->put(NM(370), get(o_40813, NM(370), SITE(47146))); t75749->put(NM(496), get(q2_40809, NM(496), SITE(47147))); t75749->put(NM(617), ({ const Value t75751 = get(q2_40809, NM(617), SITE(47148)); !truthy(t75751) ? t75751 : Value(!equal(get(q2_40809, NM(152), SITE(47149)), TX(2676))); })); t75749->put(NM(502), time_40812); t75749->put(NM(49), line10_40811); t75749->put(NM(152), ({ const Value t75752 = get(w_40848, NM(152), SITE(47150)); truthy(t75752) ? t75752 : Value(1.0); })); copyInto(t75749, (truthy(({ const Value t75754 = get(q2_40809, NM(96), SITE(47151)); !truthy(t75754) ? t75754 : Value(({ Value t75753 = get(q2_40809, NM(496), SITE(47152)); !equal(t75753, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(160), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40812) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40812) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75749->put(NM(84), (equal(get(q2_40809, NM(152), SITE(47153)), TX(2677)) ? TX(1389) : ({ 0.0; undefined; }))); Value{t75749}; }));
if (equal(get(q2_40809, NM(152), SITE(47154)), TX(2678))) {
{
double e_40849 = (num(get(o_40813, NM(370), SITE(47155))) * num(m3_40808)); Value g_40850 = ({ const Value t75755[] = {TX(883)}; call(tone3_40810, undefined, t75755, uint32_t(1)); });
(void)({ const Value t75756 = g_40850; set(c2_40805, NM(27), t75756, SITE(47156)); t75756; });
(void)({ const Value t75757 = c2_40805; invoke(t75757, NM(119), SITE(47157), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = c2_40805; ({ const Value t75759[] = {add(x_40806, Value((0.3 * e_40849))), Value((num(y_40807) - (1.06 * num(m3_40808))))}; invoke(t75758, NM(326), SITE(47158), t75759, uint32_t(2)); }); });
(void)({ const Value t75760 = c2_40805; ({ const Value t75761[] = {add(x_40806, Value((0.46 * e_40849))), Value((num(y_40807) - (1.06 * num(m3_40808))))}; invoke(t75760, NM(276), SITE(47159), t75761, uint32_t(2)); }); });
(void)({ const Value t75762 = c2_40805; ({ const Value t75763[] = {add(x_40806, Value((0.42 * e_40849))), Value((num(y_40807) - (1.24 * num(m3_40808))))}; invoke(t75762, NM(276), SITE(47160), t75763, uint32_t(2)); }); });
(void)({ const Value t75764 = c2_40805; ({ const Value t75765[] = {add(x_40806, Value((0.34 * e_40849))), Value((num(y_40807) - (1.24 * num(m3_40808))))}; invoke(t75764, NM(276), SITE(47161), t75765, uint32_t(2)); }); });
(void)({ const Value t75766 = c2_40805; invoke(t75766, NM(277), SITE(47162), nullptr, uint32_t(0)); });
(void)({ const Value t75767 = c2_40805; invoke(t75767, NM(204), SITE(47163), nullptr, uint32_t(0)); });
for (Walk t75768(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75768.next();) { const Value t75769 = listOf(t75768.now()); Value a2_40851 = element(t75769, 0.0); Value b_40852 = element(t75769, 1.0);
{
(void)({ const Value t75770 = c2_40805; invoke(t75770, NM(119), SITE(47164), nullptr, uint32_t(0)); });
(void)({ const Value t75771 = c2_40805; ({ const Value t75772[] = {add(x_40806, Value((num(a2_40851) * e_40849))), Value((num(y_40807) - (num(b_40852) * num(m3_40808)))), Value((0.042 * num(m3_40808))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75771, NM(275), SITE(47165), t75772, uint32_t(5)); }); });
(void)({ const Value t75774 = ({ const Value t75773[] = {TX(2679)}; call(tone3_40810, undefined, t75773, uint32_t(1)); }); set(c2_40805, NM(27), t75774, SITE(47166)); t75774; });
(void)({ const Value t75775 = c2_40805; invoke(t75775, NM(204), SITE(47167), nullptr, uint32_t(0)); });
(void)({ const Value t75776 = line10_40811; set(c2_40805, NM(289), t75776, SITE(47168)); t75776; });
(void)({ const double t75777 = 0.7; set(c2_40805, NM(290), Value(t75777), SITE(47169)); t75777; });
(void)({ const Value t75778 = c2_40805; invoke(t75778, NM(291), SITE(47170), nullptr, uint32_t(0)); });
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
// f3 144562
Value w5147(const Call& c) { (void)c;   const double kS_42458 = num(c.fn->held_()[0]); const double S44_42450 = num(c.fn->held_()[1]); const double sideY_42459 = num(c.fn->held_()[2]); const double TT_42452 = num(c.fn->held_()[3]);  Value p_42872 = c[0]; 
return ({ Value t79495 = element(p_42872, 2.0); f5106(t79495, element(p_42872, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); });
}
// P15 144703
Value f5188(double t_43042, double x_43043, Value sx_43034, Value r4_43032, Value a2_43017) { 
return listed({Value((num(sx_43034) * x_43043)), add(r4_43032, Value((num(r4_43032) * std::sin(t_43042)))), ({ Value t79650 = get(a2_43017, NM(7), SITE(49403)); add(t79650, Value((num(r4_43032) * std::cos(t_43042)))); })});
}
// function 144777
Value w5202(const Call& c) { (void)c;     Value q2_43170 = c[0]; 
return Value((({ Value t79698 = element(q2_43170, 0.0); (num(t79698) - (num(element(q2_43170, 2.0)) / 2.0)); }) - 1.0));
}
// shred 151770
Value f5357(Value x_44330, double a2_44331, double b_44332, Value turn8_44333, double seed2_44334, Value k_44335, Value T6_44336, Value indoor_44337) { 
Value body3_44339 = ({ const Value t81529[] = {TX(2777)}; call(T6_44336, undefined, t81529, uint32_t(1)); }); Value edge7_44340 = (truthy(indoor_44337) ? TX(362) : ({ const Value t81530[] = {TX(362)}; call(T6_44336, undefined, t81530, uint32_t(1)); })); Value light5_44341 = ({ const Value t81531[] = {TX(421)}; call(T6_44336, undefined, t81531, uint32_t(1)); });
(void)({ const Value t81532 = TX(225); set(x_44330, NM(303), t81532, SITE(50664)); t81532; });
(void)({ const Value t81533 = body3_44339; set(x_44330, NM(27), t81533, SITE(50665)); t81533; });
(void)({ const Value t81534 = edge7_44340; set(x_44330, NM(289), t81534, SITE(50666)); t81534; });
(void)({ const double t81535 = 0.6; set(x_44330, NM(290), Value(t81535), SITE(50667)); t81535; });
if ((a2_44331 < (0.15 * num(k_44335)))) {
{
double c2_44348 = Jmax(1.6, (a2_44331 * 0.5)); double d2_44349 = Jmax(1.1, (b_44332 * 0.55));
(void)({ const Value t81536 = x_44330; invoke(t81536, NM(119), SITE(50668), nullptr, uint32_t(0)); });
(void)({ const Value t81537 = x_44330; ({ const Value t81538[] = {Value((-c2_44348)), Value((d2_44349 * 0.6))}; invoke(t81537, NM(326), SITE(50669), t81538, uint32_t(2)); }); });
(void)({ const Value t81539 = x_44330; ({ const Value t81540[] = {Value(((-c2_44348) * 0.7)), Value(((-d2_44349) * (0.5 + (0.5 * f5358(1.0, seed2_44334)))))}; invoke(t81539, NM(276), SITE(50670), t81540, uint32_t(2)); }); });
(void)({ const Value t81541 = x_44330; ({ const Value t81542[] = {Value((c2_44348 * 0.2)), Value((-d2_44349))}; invoke(t81541, NM(276), SITE(50671), t81542, uint32_t(2)); }); });
(void)({ const Value t81543 = x_44330; ({ const Value t81544[] = {Value(c2_44348), Value((((-d2_44349) * 0.2) * f5358(2.0, seed2_44334)))}; invoke(t81543, NM(276), SITE(50672), t81544, uint32_t(2)); }); });
(void)({ const Value t81545 = x_44330; ({ const Value t81546[] = {Value((c2_44348 * (0.5 + (0.4 * f5358(3.0, seed2_44334))))), Value((d2_44349 * 0.6))}; invoke(t81545, NM(276), SITE(50673), t81546, uint32_t(2)); }); });
(void)({ const Value t81547 = x_44330; invoke(t81547, NM(277), SITE(50674), nullptr, uint32_t(0)); });
(void)({ const Value t81548 = x_44330; invoke(t81548, NM(204), SITE(50675), nullptr, uint32_t(0)); });
(void)({ const Value t81549 = x_44330; invoke(t81549, NM(291), SITE(50676), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44342 = Jmax(1.5, (b_44332 * 0.5)); double bow4_44343 = Jmin((a2_44331 * 0.2), ((a2_44331 * a2_44331) / (2.6 * num(k_44335)))); double N8_44345 = Jmax(4.0, Jmin(12.0, Jround((a2_44331 / Jmax(3.2, (0.05 * num(k_44335)))))));
{
double l_44351 = ((bow4_44343 * (1.0 - std::cos(num(turn8_44333)))) * 0.5);
(void)({ const Value t81550 = x_44330; ({ const Value t81551[] = {Value((l_44351 * std::sin(num(turn8_44333)))), Value(((-l_44351) * std::cos(num(turn8_44333))))}; invoke(t81550, NM(187), SITE(50677), t81551, uint32_t(2)); }); });
}
(void)({ const Value t81553 = ({ const Value t81552[] = {TX(2778)}; call(T6_44336, undefined, t81552, uint32_t(1)); }); set(x_44330, NM(289), t81553, SITE(50678)); t81553; });
(void)({ const double t81554 = 0.6; set(x_44330, NM(290), Value(t81554), SITE(50679)); t81554; });
(void)({ const Value t81555 = x_44330; invoke(t81555, NM(119), SITE(50680), nullptr, uint32_t(0)); });
for (Walk t81556(listed({Value((-1.0)), Value(1.0)})); t81556.next();) { Value e_44352 = t81556.now();
{ double n3_44353 = 0.0;
for (; (n3_44353 < 3.0); (n3_44353 = (n3_44353 + 1.0))) {
{
double u_44354 = (num(e_44352) * 0.48); double l_44355 = ((0.04 + (0.05 * f5358(({ double t81558 = n3_44353; (t81558 + (num(e_44352) * 5.0)); }), seed2_44334))) * num(k_44335));
(void)({ const Value t81559 = x_44330; ({ const Value t81560[] = {Value((u_44354 * a2_44331)), Value(({ double t81561 = f5359(u_44354, bow4_44343); (t81561 + (((n3_44353 - 1.0) * d_44342) * 0.5)); }))}; invoke(t81559, NM(326), SITE(50681), t81560, uint32_t(2)); }); });
(void)({ const Value t81562 = x_44330; ({ const Value t81563[] = {Value(((u_44354 * a2_44331) + (num(e_44352) * l_44355))), Value(({ double t81565 = f5359(u_44354, bow4_44343); (t81565 + ({ double t81564 = ((n3_44353 - 1.0) * d_44342); (t81564 * (0.7 + f5358((n3_44353 + 9.0), seed2_44334))); })); }))}; invoke(t81562, NM(276), SITE(50682), t81563, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81566 = x_44330; invoke(t81566, NM(291), SITE(50683), nullptr, uint32_t(0)); });
(void)({ const Value t81567 = x_44330; invoke(t81567, NM(119), SITE(50684), nullptr, uint32_t(0)); });
{ double n3_44356 = 0.0;
for (; (n3_44356 <= N8_44345); (n3_44356 = (n3_44356 + 1.0))) {
{
double u_44357 = ((n3_44356 / N8_44345) - 0.5);
(void)({ const Value t81569 = x_44330; ({ const Value t81570[] = {Value(((u_44357 * a2_44331) * (((n3_44356 == 0.0) || (n3_44356 == N8_44345)) ? (0.9 + (0.1 * f5358(4.0, seed2_44334))) : 1.0))), Value((f5359(u_44357, bow4_44343) - d_44342))}; invoke(t81569, NM(276), SITE(50685), t81570, uint32_t(2)); }); });
}
} }
(void)({ const Value t81571 = x_44330; ({ const Value t81572[] = {Value((a2_44331 * 0.5)), Value((f5359(0.5, bow4_44343) - (d_44342 * 0.1)))}; invoke(t81571, NM(276), SITE(50686), t81572, uint32_t(2)); }); });
(void)({ const Value t81573 = x_44330; ({ const Value t81574[] = {Value((a2_44331 * 0.455)), Value((f5359(0.455, bow4_44343) + (d_44342 * 0.3)))}; invoke(t81573, NM(276), SITE(50687), t81574, uint32_t(2)); }); });
(void)({ const Value t81575 = x_44330; ({ const Value t81576[] = {Value((a2_44331 * 0.485)), Value((f5359(0.485, bow4_44343) + (d_44342 * 0.8)))}; invoke(t81575, NM(276), SITE(50688), t81576, uint32_t(2)); }); });
{ double n3_44358 = N8_44345;
for (; (n3_44358 >= 0.0); (n3_44358 = (n3_44358 - 1.0))) {
{
double u_44359 = (((n3_44358 / N8_44345) - 0.5) * 0.94);
(void)({ const Value t81578 = x_44330; ({ const Value t81579[] = {Value((u_44359 * a2_44331)), Value((f5359(u_44359, bow4_44343) + (d_44342 * 0.85)))}; invoke(t81578, NM(276), SITE(50689), t81579, uint32_t(2)); }); });
}
} }
(void)({ const Value t81580 = x_44330; ({ const Value t81581[] = {Value(((-a2_44331) * 0.5)), Value((f5359(0.5, bow4_44343) + (d_44342 * 0.2)))}; invoke(t81580, NM(276), SITE(50690), t81581, uint32_t(2)); }); });
(void)({ const Value t81582 = x_44330; ({ const Value t81583[] = {Value(((-a2_44331) * 0.46)), Value((f5359(0.46, bow4_44343) - (d_44342 * 0.4)))}; invoke(t81582, NM(276), SITE(50691), t81583, uint32_t(2)); }); });
(void)({ const Value t81584 = x_44330; invoke(t81584, NM(277), SITE(50692), nullptr, uint32_t(0)); });
(void)({ const Value t81585 = x_44330; invoke(t81585, NM(204), SITE(50693), nullptr, uint32_t(0)); });
(void)({ const Value t81586 = edge7_44340; set(x_44330, NM(289), t81586, SITE(50694)); t81586; });
(void)({ const double t81587 = 0.7; set(x_44330, NM(290), Value(t81587), SITE(50695)); t81587; });
(void)({ const Value t81588 = x_44330; invoke(t81588, NM(291), SITE(50696), nullptr, uint32_t(0)); });
(void)({ const Value t81589 = light5_44341; set(x_44330, NM(289), t81589, SITE(50697)); t81589; });
(void)({ const double t81590 = Jmax(0.7, (d_44342 * 0.34)); set(x_44330, NM(290), Value(t81590), SITE(50698)); t81590; });
(void)({ const Value t81591 = TX(241); set(x_44330, NM(325), t81591, SITE(50699)); t81591; });
(void)({ const Value t81592 = x_44330; invoke(t81592, NM(119), SITE(50700), nullptr, uint32_t(0)); });
{ double n3_44360 = 0.0;
for (; (n3_44360 < N8_44345); (n3_44360 = (n3_44360 + 1.0))) {
{
double u_44361 = (((n3_44360 + 0.16) / N8_44345) - 0.5); double w_44362 = (((n3_44360 + 0.8) / N8_44345) - 0.5);
(void)({ const Value t81594 = x_44330; ({ const Value t81595[] = {Value((u_44361 * a2_44331)), Value((f5359(u_44361, bow4_44343) - (d_44342 * 0.8)))}; invoke(t81594, NM(326), SITE(50701), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = x_44330; ({ const Value t81597[] = {Value((w_44362 * a2_44331)), Value((f5359(w_44362, bow4_44343) - (d_44342 * 0.8)))}; invoke(t81596, NM(276), SITE(50702), t81597, uint32_t(2)); }); });
}
} }
(void)({ const Value t81598 = x_44330; invoke(t81598, NM(291), SITE(50703), nullptr, uint32_t(0)); });
return undefined;
}
// function 156163
Value w5408(const Call& c) { (void)c;     Value p2_44625 = c[0]; 
return Value(less(p2_44625, Value(0.3), 1));
}
// wall5 156557
Value f5438(Value o_44838, Value track3_44839, Value damage_44840, double round14_44841) { Globals& G = *now_; 
if (!truthy(track3_44839)) {
return undefined;
}
double x_44842 = ({ Value t82546 = get(o_44838, NM(103), SITE(51333)); (num(t82546) - num(get(track3_44839, NM(486), SITE(51334)))); }); Value k_44843 = ({ const Value t82547 = track3_44839; ({ const Value t82548[] = {Value(x_44842)}; invoke(t82547, NM(152), SITE(51335), t82548, uint32_t(1)); }); }); Value h4_44844 = ({ const Value t82549[] = {o_44838}; call(G.halfWide_5192, undefined, t82549, uint32_t(1)); });
(void)({ const Value t82550 = add(element(get(track3_44839, NM(2048), SITE(51336)), k_44843), h4_44844); set(o_44838, NM(2046), t82550, SITE(51337)); t82550; });
(void)({ const double t82551 = (num(element(get(track3_44839, NM(2049), SITE(51338)), k_44843)) - num(h4_44844)); set(o_44838, NM(2045), Value(t82551), SITE(51339)); t82551; });
if (truthy(get(o_44838, NM(1062), SITE(51340)))) {
return undefined;
}
bool low9_44845 = ({ Value t82552 = get(o_44838, NM(8), SITE(51341)); less(t82552, get(o_44838, NM(2046), SITE(51342)), 0); }); bool high4_44846 = ({ Value t82553 = get(o_44838, NM(8), SITE(51343)); less(t82553, get(o_44838, NM(2045), SITE(51344)), 1); });
if ((!low9_44845 && !high4_44846)) {
return undefined;
}
(void)({ const Value t82554 = (low9_44845 ? get(o_44838, NM(2046), SITE(51345)) : get(o_44838, NM(2045), SITE(51346))); set(o_44838, NM(8), t82554, SITE(51347)); t82554; });
Value u_44847 = (low9_44845 ? Value((-num(get(o_44838, NM(850), SITE(51348))))) : get(o_44838, NM(850), SITE(51349)));
if ((less(u_44847, Value(0.0), 1) && !truthy(round14_44841))) {
{
if (less(u_44847, Value(G.FREE2_5199), 3)) {
(void)f5430(o_44838, G.WALL6_5195, u_44847, damage_44840);
}
(void)({ const double t82557 = Jmax(0.0, ({ Value t82556 = get(o_44838, NM(296), SITE(51350)); (num(t82556) - ({ Value t82555 = get(o_44838, NM(296), SITE(51351)); Jmin(num(t82555), (0.5 * num(u_44847))); })); })); set(o_44838, NM(296), Value(t82557), SITE(51352)); t82557; });
(void)({ const double t82558 = ((low9_44845 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44847)))); set(o_44838, NM(850), Value(t82558), SITE(51353)); t82558; });
}
} else {
if (less(u_44847, Value(0.0), 1)) {
(void)({ const double t82559 = 0.0; set(o_44838, NM(850), Value(t82559), SITE(51354)); t82559; });
}
}
return undefined;
}
// function 172236
Value w5707(const Call& c) { (void)c;   const Value speedOf_46043 = c.fn->held_()[0]; const Value c2_46062 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2];  Value g_46063 = c[0]; 
return Value(({ Value t84973 = f5705(c2_46062, D11_46020); less(t84973, get(g_46063, NM(428), SITE(53677)), 0); }));
}
// card 172398
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46046 = c.fn->held_()[0]; const Value speedOf_46043 = c.fn->held_()[1]; const Value cap5_46040 = c.fn->held_()[2]; const Value day17_46051 = c.fn->held_()[3]; const Value D11_46020 = c.fn->held_()[4]; const Value terms_46049 = c.fn->held_()[5]; const Value stamp3_46023 = c.fn->held_()[6]; const Value round53_46030 = c.fn->held_()[7]; const Value wrecks_46047 = c.fn->held_()[8]; const Value worth3_46031 = c.fn->held_()[9]; const Value ready7_46033 = c.fn->held_()[10];  Value s2_46169 = c[0]; 
Value q2_46170 = ({ Value t85291; t85291 = ({ const Value t85292 = get(s2_46169, NM(2075), SITE(53980)); if (t85292.none()) goto L85290; get(t85292, NM(219), SITE(53981)); }); L85290: t85291; });
if (!truthy(q2_46170)) {
return null;
}
Value C7_46171 = ({ Value t85293 = G.CIRCLES_5684; element(t85293, get(q2_46170, NM(104), SITE(53982))); }); Value c2_46172 = element(({ const Value t85296 = ({ const Value t85294 = get(s2_46169, NM(1508), SITE(53983)); ({ const Value t85295[] = {Value(function(w5738, "", 1, {may_46046, s2_46169, D11_46020, stamp3_46023, ready7_46033}, 2))}; invoke(t85294, NM(70), SITE(53984), t85295, uint32_t(1)); }); }); ({ const Value t85297[] = {Value(function(w5739, "", 2, {speedOf_46043, D11_46020}, 2))}; invoke(t85296, NM(78), SITE(53985), t85297, uint32_t(1)); }); }), 0.0);
return made(SHAPE(896), {get(q2_46170, NM(80), SITE(53986)), get(q2_46170, NM(104), SITE(53987)), C7_46171, (truthy(get(q2_46170, NM(1756), SITE(53989))) ? TX(3324) : glue({({ const Value t85298[] = {get(C7_46171, NM(91), SITE(53988))}; call(cap5_46040, undefined, t85298, uint32_t(1)); }), TX(3325)})), (truthy(get(q2_46170, NM(1756), SITE(53994))) ? TX(3326) : ({ Value t85300 = get(C7_46171, NM(2257), SITE(53990)); element(t85300, ({ Value t85299 = get(q2_46170, NM(4), SITE(53991)); Jmod(num(t85299), num(lengthOf(get(C7_46171, NM(2257), SITE(53992)), SITE(53993)))); })); })), get(({ const Value t85301[] = {get(q2_46170, NM(80), SITE(53995))}; call(G.courseIn_5699, undefined, t85301, uint32_t(1)); }), NM(91), SITE(53996)), f5717(s2_46169, stamp3_46023), (truthy(c2_46172) ? ({ const Value t85302 = D11_46020; ({ const Value t85303[] = {s2_46169, element(get(f5713(s2_46169, c2_46172, undefined, round53_46030, speedOf_46043, D11_46020, wrecks_46047, worth3_46031), NM(2233), SITE(53997)), 0.0)}; invoke(t85302, NM(2258), SITE(53998), t85303, uint32_t(2)); }); }) : Value(0.0))});
}
// function 172690
Value w5762(const Call& c) { (void)c;   const Value s2_46232 = c.fn->held_()[0];  Value c2_46243 = c[0]; 
return ({ Value t85513 = get(s2_46232, NM(2274), SITE(54192)); ({ const Value t85512 = Value(object()); put(t85513, c2_46243, t85512); t85512; }); });
}
// entrants 172902
Value f5776(Value s2_46323, Value cls_46324) { Globals& G = *now_; 
Value n3_46325 = ({ const Value t85751 = ({ const Value t85749 = global(NM(50), SITE(54381)); ({ const Value t85750[] = {G.RIVALS_5771}; invoke(t85749, NM(112), SITE(54382), t85750, uint32_t(1)); }); }); ({ const Value t85752[] = {Value(function(w5777, "", 1, {cls_46324, s2_46323}, 2))}; invoke(t85751, NM(70), SITE(54383), t85752, uint32_t(1)); }); });
return ({ const Value t85757 = ({ Arr* t85753 = array(2); spread(t85753, n3_46325); spread(t85753, ({ const Value t85755 = ({ const Value t85754[] = {s2_46323, element(get(s2_46323, NM(2160), SITE(54384)), cls_46324)}; call(G.shuffle_5715, undefined, t85754, uint32_t(2)); }); ({ const Value t85756[] = {Value(function(w5778, "", 1, {}, 2))}; invoke(t85755, NM(16), SITE(54385), t85756, uint32_t(1)); }); })); Value{t85753}; }); ({ const Value t85758[] = {Value(0.0), Value(16.0)}; invoke(t85757, NM(74), SITE(54386), t85758, uint32_t(2)); }); });
}
// work 175270
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46927 = c.fn->held_()[0];   
(void)f5763(s2_46927, Value(G.WINTERPAY_5768), TX(3915));
(void)({ const Value t88257[] = {s2_46927, ({ const Value t88258[] = {s2_46927, TX(3916), listed({TX(3917), TX(3918), glue({TX(3919), (truthy(lengthOf(get(s2_46927, NM(1508), SITE(56870)), SITE(56871))) ? glue({TX(3209), ({ const Value t88259[] = {get(element(get(s2_46927, NM(1508), SITE(56868)), 0.0), NM(495), SITE(56869))}; call(G.ride5_5733, undefined, t88259, uint32_t(1)); })}) : TX(3920)), TX(3921)})})}; call(G.say3_5716, undefined, t88258, uint32_t(3)); })}; call(G.note_5784, undefined, t88257, uint32_t(2)); });
return undefined;
}
// function 176387
Value w6018(const Call& c) { (void)c;     Value p2_47167 = c[0]; 
return ({ const Value t89014 = p2_47167; ({ const Value t89015[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4087), Value(0.0)}; invoke(t89014, NM(61), SITE(57445), t89015, uint32_t(6)); }); });
}
// at 177437
Value w6108(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47486 = num(c.fn->held_()[0]); const double y12_47487 = num(c.fn->held_()[1]); const Value c2_47480 = c.fn->held_()[2]; const Value x_47488 = c.fn->held_()[3]; const double d_47485 = num(c.fn->held_()[4]); const Value X_47484 = c.fn->held_()[5]; const Value up6_47483 = c.fn->held_()[6]; const Value G22_47482 = c.fn->held_()[7]; const bool clu_47489 = truthy(c.fn->held_()[8]);  Value t_47491 = c[0]; 
double v_47492 = ({ Value t89675 = ({ const Value t89671[] = {t_47491, Value(0.85), Value(1.9)}; call(G.S24_6040, undefined, t89671, uint32_t(3)); }); (num(t89675) * ({ double t89674 = (1.0 - (0.5 * num(({ const Value t89672[] = {t_47491, Value(3.34), Value(3.66)}; call(G.S24_6040, undefined, t89672, uint32_t(3)); })))); (t89674 - (0.5 * num(({ const Value t89673[] = {t_47491, Value(3.78), Value(4.12)}; call(G.S24_6040, undefined, t89673, uint32_t(3)); })))); })); }); Value y_47493 = ({ const Value t89676[] = {Value(y02_47486), Value(y12_47487), Value(v_47492)}; call(G.mix20_6037, undefined, t89676, uint32_t(3)); }); Value show4_47494 = ({ const Value t89677[] = {t_47491, Value(1.95), Value(3.25)}; call(G.on4_6041, undefined, t89677, uint32_t(3)); }); Value m3_47495 = ({ const Value t89678[] = {t_47491, get(c2_47480, NM(425), SITE(57900)), x_47488, Value(d_47485), made(SHAPE(181), {((less(t_47491, Value(0.85), 0) || less(t_47491, Value(4.2), 1)) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6047, undefined, t89678, uint32_t(5)); }); Value hx7_47496 = add(X_47484, Value((d_47485 * 0.2))); double hy2_47497 = 0.5;
if (truthy(show4_47494)) {
(void)({ const Value t89679[] = {m3_47495, Value((num(x_47488) - (d_47485 * 0.5))), Value((G.LIE_6042 + 0.34)), Value(1.0)}; call(G.reach7_6043, undefined, t89679, uint32_t(4)); });
} else {
if ((less(t_47491, Value(0.85), 0) || less(t_47491, Value(4.2), 1))) {
(void)({ const Value t89680[] = {m3_47495, add(X_47484, Value((d_47485 * 0.12))), Value(((y02_47486 + 0.06) + (0.03 * num(({ const Value t89681[] = {t_47491, Value((less(t_47491, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6028, undefined, t89681, uint32_t(2)); })))))}; call(G.reach7_6043, undefined, t89680, uint32_t(3)); });
} else {
(void)({ const Value t89682[] = {m3_47495, add(X_47484, Value((d_47485 * 0.22))), Value(({ Value t89683 = add(y_47493, Value(0.2)); Jmin(num(t89683), (G.LIE_6042 + 0.42)); })), Value(1.0)}; call(G.reach7_6043, undefined, t89682, uint32_t(4)); });
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47483}), listed({m3_47495}), listed({({ const Value t89684[] = {x_47488, Value(d_47485)}; call(G.board8_6044, undefined, t89684, uint32_t(2)); })}), listed({Value(function(w6109, "", 1, {X_47484, y_47493, Value(v_47492), Value(d_47485), G22_47482, show4_47494, x_47488, Value(clu_47489), t_47491}, 2))})});
}
// function 178089
Value w6185(const Call& c) { (void)c;   const Value p2_47734 = c.fn->held_()[0]; const double h4_47721 = num(c.fn->held_()[1]); const Value t_47723 = c.fn->held_()[2]; const Value d_47724 = c.fn->held_()[3];  const Value t90297 = listOf(c[0]); Value a2_47740 = element(t90297, 0.0); Value c2_47741 = element(t90297, 1.0); Value n3_47742 = c[1]; 
return ({ const Value t90298 = p2_47734; ({ const Value t90299[] = {a2_47740, Value((h4_47721 * 0.47)), Value(function(w6186, "", 1, {n3_47742, c2_47741, d_47724}, 2)), Value((std::sin(num(add(Value((num(t_47723) * 1.3)), n3_47742))) * 0.1))}; invoke(t90298, NM(664), SITE(58199), t90299, uint32_t(4)); }); });
}
// function 178090
Value w6187(const Call& c) { (void)c;   const Value t_47723 = c.fn->held_()[0]; const Value d_47724 = c.fn->held_()[1];  Value p3_47744 = c[0]; 
double pk_47745 = ((Jmod(num(t_47723), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47723) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90302 = p3_47744; ({ const Value t90303[] = {TX(4376), f6179(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47724), Value(0.0)}; invoke(t90302, NM(550), SITE(58201), t90303, uint32_t(3)); }); });
(void)({ const Value t90304 = p3_47744; ({ const Value t90305[] = {Value(0.065), Value((0.11 - pk_47745)), Value(0.024), f6179(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47724), Value(0.0)}; invoke(t90304, NM(171), SITE(58202), t90305, uint32_t(5)); }); });
(void)({ const Value t90306 = p3_47744; ({ const Value t90307[] = {Value(0.07), Value((0.135 - pk_47745)), Value(0.01), f6179(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47724), Value(0.0)}; invoke(t90306, NM(171), SITE(58203), t90307, uint32_t(5)); }); });
for (Walk t90308(listed({Value((-0.01)), Value(0.02)})); t90308.next();) { Value a2_47746 = t90308.now();
(void)({ const Value t90309 = p3_47744; ({ const Value t90310[] = {listed({listed({a2_47746, Value(0.03)}), listed({a2_47746, Value((-0.01))})}), f6179(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47724), Value(0.006)}; invoke(t90309, NM(117), SITE(58204), t90310, uint32_t(3)); }); });
}
return undefined;
}
// function 178337
Value w6197(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47775 = c.fn->held_()[0]; const Value s2_47774 = c.fn->held_()[1];  Value p3_47785 = c[0]; 
return ({ const Value t90365[] = {p3_47785, t_47775, made(SHAPE(1019), {get(s2_47774, NM(2410), SITE(58258)), get(s2_47774, NM(2410), SITE(58259))})}; call(G.cat2_6082, undefined, t90365, uint32_t(3)); });
}
// diesel 180182
Value f6342(Value p_48237, Value s2_48238) { Globals& G = *now_; if (missing(s2_48238)) s2_48238 = Value(object()); 
(void)({ const Value t91831 = p_48237; ({ const Value t91832[] = {Value(0.0), Value(0.0), Value(function(w6343, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t91831, NM(664), SITE(59026), t91832, uint32_t(6)); }); });
double a2_48239 = (-0.66);
{ double n3_48242 = 0.0;
for (; (n3_48242 < 9.0); (n3_48242 = (n3_48242 + 1.0))) {
(void)({ const Value t91834 = p_48237; ({ const Value t91835[] = {Value(((a2_48239 + 0.06) + (n3_48242 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4658), Value(0.0)}; invoke(t91834, NM(61), SITE(59027), t91835, uint32_t(6)); }); });
} }
Value R6_48240 = ({ const Value t91836[] = {Value(9.0)}; call(G.rng6_6195, undefined, t91836, uint32_t(1)); });
if (!equal(get(s2_48238, NM(1180), SITE(59028)), Value(0.0))) {
{ double n3_48243 = 0.0;
for (; (n3_48243 < 4.0); (n3_48243 = (n3_48243 + 1.0))) {
{
double x_48244 = (((a2_48239 + 0.19) + (n3_48243 * 0.135)) + 0.02);
(void)({ const Value t91838 = p_48237; ({ const Value t91839[] = {Value((x_48244 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48240, undefined, nullptr, uint32_t(0)))))), TX(4647), Value(0.0)}; invoke(t91838, NM(61), SITE(59029), t91839, uint32_t(6)); }); });
{ double e_48245 = 0.0;
for (; (e_48245 < 7.0); (e_48245 = (e_48245 + 1.0))) {
{
double q2_48246 = ((x_48244 - 0.012) + (e_48245 * 0.008)); double h4_48247 = (0.06 + (0.11 * num(call(R6_48240, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t91841 = p_48237; ({ const Value t91842[] = {glue({TX(89), Value(q2_48246), TX(4659), Value((q2_48246 + 0.01)), TX(67), Value((0.3 + (h4_48247 * 0.6))), TX(67), Value((q2_48246 + ((num(call(R6_48240, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48247))}), Value(0.0), (truthy(double(i32(e_48245) & i32(1.0))) ? TX(4660) : TX(4661)), Value(0.007)}; invoke(t91841, NM(550), SITE(59030), t91842, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t91843 = p_48237; ({ const Value t91844[] = {Value((a2_48239 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1868), Value(0.0), Value(0.01)}; invoke(t91843, NM(61), SITE(59031), t91844, uint32_t(7)); }); });
(void)({ const Value t91845 = p_48237; ({ const Value t91846[] = {glue({TX(89), Value((a2_48239 + 1.05)), TX(4662), Value((a2_48239 + 1.17)), TX(4663)}), Value(0.0), TX(1868), Value(0.009)}; invoke(t91845, NM(550), SITE(59032), t91846, uint32_t(4)); }); });
(void)({ const Value t91847 = p_48237; ({ const Value t91848[] = {Value((a2_48239 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1879), Value(0.0)}; invoke(t91847, NM(61), SITE(59033), t91848, uint32_t(6)); }); });
{ double n3_48248 = 0.0;
for (; (n3_48248 < 12.0); (n3_48248 = (n3_48248 + 1.0))) {
{
double x_48249 = ((a2_48239 + 0.1) + (num(call(R6_48240, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48250 = (0.675 + (num(call(R6_48240, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t91850 = p_48237; ({ const Value t91851[] = {listed({listed({Value(x_48249), Value(y_48250)}), listed({Value(((x_48249 + 0.03) + (num(call(R6_48240, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48250 + ((num(call(R6_48240, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1867), Value(0.004)}; invoke(t91850, NM(117), SITE(59034), t91851, uint32_t(3)); }); });
}
} }
for (Walk t91852(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t91852.next();) { const Value t91853 = listOf(t91852.now()); Value n3_48251 = element(t91853, 0.0); Value x_48252 = element(t91853, 1.0);
(void)({ const Value t91854 = p_48237; ({ const Value t91855[] = {add(Value(a2_48239), x_48252), Value(0.71), Value(function(w6344, "", 1, {n3_48251}, 2))}; invoke(t91854, NM(664), SITE(59035), t91855, uint32_t(3)); }); });
}
return undefined;
}
// function 180691
Value w6353(const Call& c) { (void)c;     Value p2_48289 = c[0]; 
return f6336(p2_48289, undefined);
}
// function 181211
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48738 = c[0]; 
(void)({ const Value t92833[] = {p2_48738, Value(0.46)}; call(G.packed_2491, undefined, t92833, uint32_t(2)); });
(void)({ const Value t92834 = p2_48738; ({ const Value t92835[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4757), Value(0.0)}; invoke(t92834, NM(124), SITE(59663), t92835, uint32_t(3)); }); });
(void)({ const Value t92836 = p2_48738; ({ const Value t92837[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4758), Value(0.05)}; invoke(t92836, NM(117), SITE(59664), t92837, uint32_t(3)); }); });
return undefined;
}
// small10 181565
Value f6571(Value c2_49020, Value what_49021) { Globals& G = *now_; 
const Value t93367 = c2_49020; needObject(t93367); Value G22_49022 = get(t93367, NM(703), SITE(59989)); Value ex_49023 = get(G22_49022, NM(2134), SITE(59990)); double y_49024 = 0.42; Value mx_49025 = add(ex_49023, Value(0.62)); bool big4_49026 = equal(what_49021, TX(1563)); Value part3_49027 = element(made(SHAPE(1127), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49021);
return made(SHAPE(1003), {what_49021, listed({add(ex_49023, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49020, NM(425), SITE(59991)), ((big4_49026 && equal(get(c2_49020, NM(425), SITE(59992)), TX(3158))) ? TX(4814) : what_49021)})}), ({ Arr* t93368 = array(3); spread(t93368, ({ const Value t93369[] = {({ const Value t93370[] = {Value(0.02), Value(0.9)}; call(G.backs2_6029, undefined, t93370, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93369, uint32_t(2)); })); spread(t93368, (equal(what_49021, TX(4239)) ? listed({listed({Value(1.0), TX(4809), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93368, (big4_49026 ? listed({listed({Value(2.13), TX(4248), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93371[] = {({ const Value t93372[] = {Value(3.62), Value(4.6)}; call(G.backs2_6029, undefined, t93372, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93371, uint32_t(2)); }))); Value{t93368}; }), Value(function(w6572, "at", 1, {Value(big4_49026), c2_49020, mx_49025, ex_49023, Value(y_49024), what_49021, G22_49022}, 0))});
}
// function 181581
Value w6576(const Call& c) { (void)c;   const Value G22_49022 = c.fn->held_()[0];  Value p3_49036 = c[0]; 
return ({ Value t93399 = get(G22_49022, NM(495), SITE(60000)); f2035(p3_49036, t93399, made(SHAPE(990), {Value(0.0)})); });
}
// draw 181593
Value w6580(const Call& c) { (void)c;   const Value X_49050 = c.fn->held_()[0]; const double arm3_49048 = num(c.fn->held_()[1]); const double L5_49049 = num(c.fn->held_()[2]); const double pump_49043 = num(c.fn->held_()[3]); const Value y_49041 = c.fn->held_()[4]; const Value G22_49040 = c.fn->held_()[5]; const Value d_49044 = c.fn->held_()[6]; const Value out10_49046 = c.fn->held_()[7];  Value p_49051 = c[0]; Value i_49052 = c[1]; Value t93408 = c[2]; if (t93408.undef()) t93408 = Value(object()); Value s2_49053 = t93408; 
(void)({ const Value t93409 = p_49051; ({ const Value t93410[] = {X_49050, Value(0.0), Value(function(w6581, "", 1, {Value(arm3_49048), Value(L5_49049), Value(pump_49043), i_49052, y_49041, s2_49053, G22_49040}, 2)), Value(0.0), d_49044, Value(1.0)}; invoke(t93409, NM(664), SITE(60006), t93410, uint32_t(6)); }); });
if (!equal(i_49052, ({ 0.0; undefined; }))) {
(void)({ const Value t93411 = p_49051; ({ const Value t93412[] = {Value((num(X_49050) - (num(d_49044) * num(out10_49046)))), y_49041, Value(function(w6582, "", 1, {i_49052, s2_49053}, 2)), ({ const Value t93413 = get(s2_49053, NM(2436), SITE(60007)); truthy(t93413) ? t93413 : Value(0.0); })}; invoke(t93411, NM(664), SITE(60008), t93412, uint32_t(4)); }); });
}
return undefined;
}
// function 182596
Value w6655(const Call& c) { (void)c;   const Value R6_49328 = c.fn->held_()[0];  Value v_49353 = c[0]; Value i_49354 = c[1]; 
return Value((num(v_49353) - num(element(get(R6_49328, NM(144), SITE(60305)), i_49354))));
}
// function 184122
Value w6667(const Call& c) { (void)c;     Value m4_49425 = c[0]; 
return listed({Value((num(element(m4_49425, 1.0)) / 100.0)), Value((num(element(m4_49425, 2.0)) / 100.0))});
}
// function 184370
Value w6694(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49540 = c.fn->held_()[0]; const Value d_49538 = c.fn->held_()[1];  Value p_49565 = c[0]; 
return ({ const Value t94330[] = {p_49565, G22_49540, get(d_49538, NM(302), SITE(60645))}; call(G.floor8_6341, undefined, t94330, uint32_t(3)); });
}
// function 184463
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49638 = num(c.fn->held_()[0]);  Value p2_49667 = c[0]; 
return ({ const Value t94483[] = {p2_49667, Value(h4_49638)}; call(G.lid5_6366, undefined, t94483, uint32_t(2)); });
}
// filmsFor 184792
Value f6753(Value a2_49760, Value s2_49761, Value n3_49762, Value show4_49763) { 
Value l_49764 = Value(array());
for (Walk t94642(listed({Value(function(w6754, "", 0, {a2_49760, s2_49761, n3_49762, show4_49763}, 2)), Value(function(w6755, "", 0, {a2_49760, s2_49761, n3_49762}, 2)), Value(function(w6756, "", 0, {a2_49760, s2_49761, n3_49762}, 2))})); t94642.next();) { Value f3_49765 = t94642.now();
{ try {
Value q2_49766 = call(f3_49765, undefined, nullptr, uint32_t(0));
if (truthy(q2_49766)) {
(void)({ const Value t94644 = l_49764; ({ const Value t94645[] = {q2_49766}; invoke(t94644, NM(2), SITE(60900), t94645, uint32_t(1)); }); });
}
}
 catch (Thrown& t94643) { (void)t94643; Value e_49767 = t94643.v;
(void)({ const Value t94646 = global(NM(2498), SITE(60901)); ({ const Value t94647[] = {TX(4924), e_49767}; invoke(t94646, NM(32), SITE(60902), t94647, uint32_t(2)); }); });
} }
}
for (Walk t94648(l_49764); t94648.next();) { Value f3_49768 = t94648.now();
{
Value c2_49769 = (equal(get(f3_49768, NM(80), SITE(60913)), TX(4765)) ? ({ const Value t94649 = get(n3_49762, NM(1508), SITE(60903)); ({ const Value t94650[] = {Value((-1.0))}; invoke(t94649, NM(81), SITE(60904), t94650, uint32_t(1)); }); }) : (equal(get(f3_49768, NM(80), SITE(60912)), TX(4890)) ? ({ const Value t94651 = get(n3_49762, NM(1508), SITE(60905)); ({ const Value t94652[] = {Value((-1.0))}; invoke(t94651, NM(81), SITE(60906), t94652, uint32_t(1)); }); }) : (equal(get(f3_49768, NM(80), SITE(60911)), TX(3026)) ? ({ const Value t94653 = get(n3_49762, NM(1508), SITE(60907)); ({ const Value t94654[] = {Value(function(w6757, "", 1, {f3_49768}, 2))}; invoke(t94653, NM(208), SITE(60908), t94654, uint32_t(1)); }); }) : ({ const Value t94655 = get(s2_49761, NM(1508), SITE(60909)); ({ const Value t94656[] = {Value(function(w6758, "", 1, {f3_49768}, 2))}; invoke(t94655, NM(208), SITE(60910), t94656, uint32_t(1)); }); }))));
if (less(({ Value t94658; t94658 = ({ const Value t94659 = c2_49769; if (t94659.none()) goto L94657; get(t94659, NM(2000), SITE(60914)); }); L94657: t94658; }), Value(0.0), 1)) {
(void)({ const Value t94660 = f5896(n3_49762, c2_49769); set(f3_49768, NM(2499), t94660, SITE(60915)); t94660; });
}
}
}
return l_49764;
}
// live 190276
Value w6789(const Call& c) { Globals& G = *now_; (void)c;   const double go4_49932 = num(c.fn->held_()[0]);  Value p_49936 = c[0]; Value t_49937 = c[1]; Value q2_49938 = c[2]; 
if ((go4_49932 > 1.0)) {
{
Value away3_49942 = ({ const Value t95068 = q2_49938; ({ const Value t95069[] = {TX(2743)}; invoke(t95068, NM(2517), SITE(61216), t95069, uint32_t(1)); }); }); double x_49943 = (4.6 + (less(away3_49942, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95070[] = {away3_49942, Value(0.0), Value(7.0)}; call(G.st5_6475, undefined, t95070, uint32_t(3)); })))));
if (less(away3_49942, Value(0.0), 0)) {
(void)({ const Value t95071[] = {p_49936, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49943), Value(1.0), listed({listed({Value(1.17), TX(2651), made(SHAPE(1200), {t_49937, TX(2385)})})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6601, undefined, t95071, uint32_t(6)); });
} else {
{
(void)({ const Value t95072[] = {p_49936, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49943), Value(1.0), made(SHAPE(1201), {Value((x_49943 * 3.0)), Value(1.0)})}; call(G.auto_6532, undefined, t95072, uint32_t(5)); });
(void)({ const Value t95073 = q2_49938; ({ const Value t95074[] = {p_49936, t_49937, TX(2651), Value(3.35), made(SHAPE(1194), {TX(4997), Value(1.0)})}; invoke(t95073, NM(2190), SITE(61217), t95074, uint32_t(5)); }); });
}
}
(void)({ const Value t95075[] = {p_49936, Value(x_49943), t_49937}; call(G.chalk_6609, undefined, t95075, uint32_t(3)); });
(void)({ const Value t95076 = q2_49938; ({ const Value t95077[] = {p_49936, t_49937, TX(3492), Value(1.0), made(SHAPE(1194), {TX(1381), Value(1.0)})}; invoke(t95076, NM(2190), SITE(61218), t95077, uint32_t(5)); }); });
(void)({ const Value t95078 = q2_49938; ({ const Value t95079[] = {p_49936, t_49937, TX(3051), Value(2.0), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t95078, NM(2190), SITE(61219), t95079, uint32_t(5)); }); });
if (equal(get(q2_49938, NM(1128), SITE(61220)), TX(5041))) {
(void)({ const Value t95080[] = {p_49936, t_49937, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6535, undefined, t95080, uint32_t(11)); });
}
return undefined;
}
}
double u_49939 = (truthy(go4_49932) ? Jmin(1.0, (Jmax(0.0, (num(t_49937) - 1.0)) / 2.6)) : 0.0); double a2_49940 = (3.6 + ((9.0 * u_49939) * u_49939)); double z_49941 = (truthy(({ const double t95081 = go4_49932; !truthy(t95081) ? Value(t95081) : Value(less(t_49937, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95082 = z_49941; !truthy(t95082) ? Value(t95082) : Value((u_49939 < 1.0)); }))) {
(void)({ const Value t95083[] = {p_49936, t_49937, Value((Jmin(a2_49940, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_49939))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6535, undefined, t95083, uint32_t(11)); });
}
if ((a2_49940 < 11.0)) {
{
(void)({ const Value t95084[] = {p_49936, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_49940), Value(1.0), (truthy(({ const double t95087 = go4_49932; truthy(t95087) ? Value(t95087) : ({ const Value t95085 = get(q2_49938, NM(501), SITE(61221)); ({ const Value t95086[] = {TX(3437)}; invoke(t95085, NM(84), SITE(61222), t95086, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2651), made(SHAPE(1202), {t_49937, TX(2385), Value(1.0)})})}) : Value(array())), made(SHAPE(1203), {Value((a2_49940 * 3.0)), Value(1.0), Value((truthy(go4_49932) ? (0.03 * num(({ const Value t95088[] = {t_49937, Value(0.9), Value(1.2)}; call(G.st5_6475, undefined, t95088, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6601, undefined, t95084, uint32_t(6)); });
if ((!truthy(go4_49932) || less(t_49937, Value(1.0), 0))) {
(void)({ const Value t95089[] = {p_49936, Value(a2_49940), t_49937}; call(G.chalk_6609, undefined, t95089, uint32_t(3)); });
}
if (truthy(({ const Value t95090 = get(q2_49938, NM(501), SITE(61223)); ({ const Value t95091[] = {TX(3437)}; invoke(t95090, NM(84), SITE(61224), t95091, uint32_t(1)); }); }))) {
{
(void)({ const Value t95092[] = {p_49936, t_49937, Value((a2_49940 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6535, undefined, t95092, uint32_t(11)); });
(void)({ const Value t95093 = p_49936; ({ const Value t95094[] = {Value((a2_49940 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95093, NM(524), SITE(61225), t95094, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95095 = go4_49932; !truthy(t95095) ? Value(t95095) : Value((u_49939 >= 1.0)); }))) {
(void)({ const Value t95096 = p_49936; ({ const Value t95097[] = {Value(7.1), Value(0.72), Value(0.02), TX(5042), Value(0.0)}; invoke(t95096, NM(171), SITE(61226), t95097, uint32_t(5)); }); });
}
(void)({ const Value t95098 = q2_49938; ({ const Value t95099[] = {p_49936, t_49937, TX(3051), Value(1.35), made(SHAPE(1194), {(truthy(go4_49932) ? TX(1396) : TX(1375)), Value(1.0)})}; invoke(t95098, NM(2190), SITE(61227), t95099, uint32_t(5)); }); });
(void)({ const Value t95100 = q2_49938; ({ const Value t95101[] = {p_49936, t_49937, TX(3492), Value((truthy(go4_49932) ? 2.1 : 0.6)), made(SHAPE(1194), {(truthy(go4_49932) ? TX(1381) : TX(499)), Value(1.0)})}; invoke(t95100, NM(2190), SITE(61228), t95101, uint32_t(5)); }); });
if ((!truthy(go4_49932) && !truthy(({ const Value t95102 = get(q2_49938, NM(501), SITE(61229)); ({ const Value t95103[] = {TX(3437)}; invoke(t95102, NM(84), SITE(61230), t95103, uint32_t(1)); }); })))) {
(void)({ const Value t95104 = q2_49938; ({ const Value t95105[] = {p_49936, t_49937, TX(2651), Value(6.3), made(SHAPE(1204), {Value((-1.0)), TX(499), Value(1.0)})}; invoke(t95104, NM(2190), SITE(61231), t95105, uint32_t(5)); }); });
}
return undefined;
}
// callCareer 196137
Value f6874(Value g_50194, Value i_50195, Value j_50196) { Globals& G = *now_; 
if (truthy(g_50194)) {
return ({ const Value t96238 = G.pa_6743; ({ const Value t96239[] = {({ const Value t96240 = element(G.CRANK_7086, g_50194); !t96240.none() ? t96240 : Value(1.0); }), Value(0.3), g_50194}; invoke(t96238, NM(1173), SITE(62442), t96239, uint32_t(3)); }); });
}
if (looseEqual(i_50195, null)) {
return undefined;
}
(void)({ const Value t96241 = G.pa_6743; ({ const Value t96242[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t96243[] = {i_50195}; call(G.engineOf_128, undefined, t96243, uint32_t(1)); }))}; invoke(t96241, NM(1173), SITE(62443), t96242, uint32_t(4)); }); });
if (!looseEqual(j_50196, null)) {
(void)({ const Value t96244 = G.pa_6743; ({ const Value t96245[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t96246[] = {j_50196}; call(G.engineOf_128, undefined, t96246, uint32_t(1)); }))}; invoke(t96244, NM(1173), SITE(62444), t96245, uint32_t(4)); }); });
}
return undefined;
}
Value w6874(const Call& c) { (void)c;  return Value(f6874(c[0], c[1], c[2])); }
// hud 197059
Value f6899(Value t_50289) { Globals& G = *now_; 
bool st6_50290 = equal(get(G.S43_6761, NM(1221), SITE(62974)), TX(52)); Value ph_50291 = get(t_50289, NM(1912), SITE(62975)); Value tn_50292 = get(get(G.S43_6761, NM(1137), SITE(62976)), NM(2346), SITE(62977)); bool asleep_50293 = (!less(get(t_50289, NM(2532), SITE(62978)), Value(0.0), 1) && !(std::fabs(num(get(t_50289, NM(1991), SITE(62979)))) > 4.0)); Value waits_50294 = ({ const bool t96710 = (asleep_50293 && !truthy(({ const Value t96703 = get(G.body2_6735, NM(18), SITE(62980)); ({ const Value t96704[] = {TX(5058)}; invoke(t96703, NM(2082), SITE(62981), t96704, uint32_t(1)); }); }))); !t96710 ? Value(t96710) : ({ const Value t96709 = ({ const Value t96705 = get(G.body2_6735, NM(18), SITE(62982)); ({ const Value t96706[] = {TX(1949)}; invoke(t96705, NM(2082), SITE(62983), t96706, uint32_t(1)); }); }); truthy(t96709) ? t96709 : ({ const Value t96707 = get(G.body2_6735, NM(18), SITE(62984)); ({ const Value t96708[] = {TX(2594)}; invoke(t96707, NM(2082), SITE(62985), t96708, uint32_t(1)); }); }); }); }); Value moving_50295 = (truthy(waits_50294) ? Value(false) : (st6_50290 ? ({ const bool t96721 = ((less(ph_50291, Value(1.0), 3) && less(ph_50291, Value(3.0), 2)) && !truthy(get(get(G.S43_6761, NM(617), SITE(62986)), NM(610), SITE(62987)))); t96721 ? Value(t96721) : ({ const Value t96720 = ({ const Value t96717 = ({ const bool t96713 = (!truthy(ph_50291) && !truthy(G.sheet9_6985)); !t96713 ? Value(t96713) : ({ const Value t96711 = get(G.body2_6735, NM(18), SITE(62988)); ({ const Value t96712[] = {TX(5058)}; invoke(t96711, NM(2082), SITE(62989), t96712, uint32_t(1)); }); }); }); !truthy(t96717) ? t96717 : Value(!truthy(({ Value t96715; t96715 = ({ const Value t96716 = get(G.S43_6761, NM(680), SITE(62990)); if (t96716.none()) goto L96714; get(t96716, NM(2615), SITE(62991)); }); L96714: t96715; }))); }); !truthy(t96720) ? t96720 : Value((({ Value t96719 = ({ const Value t96718 = global(NM(218), SITE(62992)); invoke(t96718, NM(219), SITE(62993), nullptr, uint32_t(0)); }); (num(t96719) - num(G.woke_6944)); }) > 5000.0)); }); }) : Value(((less(get(t_50289, NM(1991), SITE(62994)), Value(4.0), 1) || less(get(G.S43_6761, NM(2026), SITE(62995)), Value(0.1), 1)) || (((equal(get(G.S43_6761, NM(603), SITE(62996)), TX(3062)) && !truthy(G.sheet9_6985)) && (({ Value t96723 = ({ const Value t96722 = global(NM(218), SITE(62997)); invoke(t96722, NM(219), SITE(62998), nullptr, uint32_t(0)); }); (num(t96723) - num(G.woke_6944)); }) > 5000.0)) && !truthy(({ Value t96725; t96725 = ({ const Value t96726 = get(G.S43_6761, NM(680), SITE(62999)); if (t96726.none()) goto L96724; get(t96726, NM(2310), SITE(63000)); }); L96724: t96725; })))))));
(void)({ const Value t96727 = get(G.body2_6735, NM(18), SITE(63001)); ({ const Value t96728[] = {TX(5196), ({ const bool t96729 = !truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0))); !t96729 ? Value(t96729) : moving_50295; })}; invoke(t96727, NM(19), SITE(63002), t96728, uint32_t(2)); }); });
(void)({ const Value t96730 = get(G.body2_6735, NM(18), SITE(63003)); ({ const Value t96731[] = {TX(5253), ({ const bool t96732 = !!truthy(G.sheet9_6985); !t96732 ? Value(t96732) : get(G.pad2_7150, NM(220), SITE(63004)); })}; invoke(t96730, NM(19), SITE(63005), t96731, uint32_t(2)); }); });
if (truthy(({ const Value t96738 = ({ const Value t96735 = ({ const Value t96734 = ({ const Value t96733 = get(G.pad2_7150, NM(220), SITE(63006)); !truthy(t96733) ? t96733 : Value(less(get(t_50289, NM(1991), SITE(63007)), Value(15.0), 1)); }); !truthy(t96734) ? t96734 : Value(!less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t96735) ? t96735 : Value(!truthy(get(G.tour_7079, NM(2529), SITE(63008)))); }); !truthy(t96738) ? t96738 : Value(less(({ const Value t96736 = G.store4_5144; ({ const Value t96737[] = {TX(5254), Value(0.0)}; invoke(t96736, NM(75), SITE(63009), t96737, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t96739[] = {TX(5255), TX(5255), TX(5255)}; call(G.nudge_6894, undefined, t96739, uint32_t(3)); });
}
(void)({ const Value t96740 = get(G.body2_6735, NM(18), SITE(63010)); ({ const Value t96741[] = {TX(2002), Value(less(get(t_50289, NM(1991), SITE(63011)), Value(4.0), 1))}; invoke(t96740, NM(19), SITE(63012), t96741, uint32_t(2)); }); });
(void)({ const Value t96742 = get(G.body2_6735, NM(18), SITE(63013)); ({ const Value t96743[] = {TX(5256), Value(asleep_50293)}; invoke(t96742, NM(19), SITE(63014), t96743, uint32_t(2)); }); });
(void)({ const Value t96744 = get(G.body2_6735, NM(18), SITE(63015)); ({ const Value t96745[] = {TX(5257), Value((!(std::fabs(num(get(t_50289, NM(1991), SITE(63016)))) > 4.0) && !(st6_50290 && less(ph_50291, Value(0.0), 1))))}; invoke(t96744, NM(19), SITE(63017), t96745, uint32_t(2)); }); });
(void)f6848();
(void)f6849();
(void)f6850();
(void)({ const Value t96746 = get(G.body2_6735, NM(18), SITE(63018)); ({ const Value t96747[] = {TX(5258), Value((equal(get(get(G.S43_6761, NM(2537), SITE(63019)), NM(2538), SITE(63020)), Value(0.0)) || ({ double t96752 = ({ Value t96748 = get(t_50289, NM(2000), SITE(63021)); Value t96749 = get(t_50289, NM(2007), SITE(63022)); Jmin(Jmin(num(t96748), num(t96749)), num(get(t_50289, NM(1844), SITE(63023)))); }); (t96752 > (truthy(({ const Value t96750 = get(G.body2_6735, NM(18), SITE(63024)); ({ const Value t96751[] = {TX(5258)}; invoke(t96750, NM(2082), SITE(63025), t96751, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t96746, NM(19), SITE(63026), t96747, uint32_t(2)); }); });
(void)({ const Value t96753[] = {t_50289}; call(G.bottled_7180, undefined, t96753, uint32_t(1)); });
if ((!G.drove_7041 && less(get(t_50289, NM(1991), SITE(63027)), Value(20.0), 1))) {
{
(void)(G.drove_7041 = true);
Value k_50306 = ({ const Value t96754 = G.store4_5144; ({ const Value t96755[] = {TX(5259), Value(0.0)}; invoke(t96754, NM(75), SITE(63028), t96755, uint32_t(2)); }); });
if (less(k_50306, Value(G.LEARN_7039), 0)) {
(void)({ const Value t96756 = G.store4_5144; ({ const Value t96757[] = {TX(5259), add(k_50306, Value(1.0))}; invoke(t96756, NM(76), SITE(63029), t96757, uint32_t(2)); }); });
}
}
}
Value tips_50296 = get(get(G.S43_6761, NM(2537), SITE(63030)), NM(63), SITE(63031)); Value light5_50297 = get(get(G.S43_6761, NM(2537), SITE(63032)), NM(189), SITE(63033));
if (truthy(({ const Value t96758 = G.cranking_6921; !truthy(t96758) ? t96758 : Value(less(get(t_50289, NM(2532), SITE(63034)), Value(0.0), 1)); }))) {
(void)({ const Value t96759[] = {Value(false)}; call(G.crank7_6922, undefined, t96759, uint32_t(1)); });
}
if (((((((((st6_50290 && equal(ph_50291, Value(0.0))) && less(get(t_50289, NM(2532), SITE(63035)), Value(0.0), 1)) && !equal(get(t_50289, NM(38), SITE(63036)), Value(1.0))) && less(get(t_50289, NM(38), SITE(63037)), Value(0.0), 3)) && !truthy(get(t_50289, NM(2596), SITE(63038)))) && less(get(G.S43_6761, NM(392), SITE(63039)), Value(0.4), 1)) && !truthy(call(G.pro_6846, undefined, nullptr, uint32_t(0)))) && ({ Value t96762 = ({ const Value t96760 = global(NM(218), SITE(63040)); invoke(t96760, NM(219), SITE(63041), nullptr, uint32_t(0)); }); less(t96762, ({ const Value t96761 = get(G.S43_6761, NM(177), SITE(63042)); truthy(t96761) ? t96761 : Value(0.0); }), 1); }))) {
{
(void)({ Value t96765 = G.S43_6761; ({ const Value t96764 = add(({ const Value t96763 = global(NM(218), SITE(63043)); invoke(t96763, NM(219), SITE(63044), nullptr, uint32_t(0)); }), Value(600.0)); set(t96765, NM(177), t96764, SITE(63045)); t96764; }); });
(void)({ const Value t96766 = G.host4_6742; ({ const Value t96767[] = {TX(5200), made(SHAPE(119), {Value((less(get(t_50289, NM(38), SITE(63046)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t96766, NM(2528), SITE(63047), t96767, uint32_t(2)); }); });
}
}
bool dead2_50298 = less(get(t_50289, NM(2000), SITE(63048)), Value(0.0), 2); bool idle5_50299 = (!less(get(t_50289, NM(2532), SITE(63049)), Value(0.0), 1) && !dead2_50298);
(void)({ const Value t96768 = get(G.body2_6735, NM(18), SITE(63050)); ({ const Value t96769[] = {TX(5260), Value(dead2_50298)}; invoke(t96768, NM(19), SITE(63051), t96769, uint32_t(2)); }); });
(void)({ const Value t96770 = get(G.body2_6735, NM(18), SITE(63052)); ({ const Value t96771[] = {TX(5261), Value(!less(get(t_50289, NM(449), SITE(63053)), Value(0.0), 1))}; invoke(t96770, NM(19), SITE(63054), t96771, uint32_t(2)); }); });
(void)({ const Value t96772 = get(G.body2_6735, NM(18), SITE(63055)); ({ const Value t96773[] = {TX(117), Value(((!st6_50290 && less(get(t_50289, NM(2616), SITE(63056)), Value(30.0), 0)) && less(get(t_50289, NM(1991), SITE(63057)), Value(3.0), 0)))}; invoke(t96772, NM(19), SITE(63058), t96773, uint32_t(2)); }); });
(void)({ const Value t96775 = get(({ const Value t96774[] = {TX(5104)}; call(G.__6734, undefined, t96774, uint32_t(1)); }), NM(18), SITE(63059)); ({ const Value t96776[] = {TX(3560), Value((idle5_50299 && !truthy(G.cranking_6921)))}; invoke(t96775, NM(19), SITE(63060), t96776, uint32_t(2)); }); });
if (less(get(t_50289, NM(761), SITE(63061)), Value(0.0), 1)) {
{
double m3_50307 = Jround((Jmin(0.97, num(get(t_50289, NM(761), SITE(63062)))) * 100.0));
if (!equal(Value(m3_50307), get(G.S43_6761, NM(986), SITE(63063)))) {
{
(void)({ const double t96777 = m3_50307; set(G.S43_6761, NM(986), Value(t96777), SITE(63064)); t96777; });
(void)({ Value t96780 = get(({ const Value t96778[] = {TX(5262)}; call(G.__6734, undefined, t96778, uint32_t(1)); }), NM(22), SITE(63065)); ({ const Value t96779 = add(Value(m3_50307), TX(5113)); set(t96780, NM(2081), t96779, SITE(63066)); t96779; }); });
}
}
}
}
if (idle5_50299) {
{
(void)({ Value t96781 = G.slotA_7155; f6896(t96781, (less(get(t_50289, NM(449), SITE(63067)), Value(0.0), 1) ? TX(5263) : TX(5264))); });
(void)({ const bool t96782 = false; set(G.slotA_7155, NM(2601), Value(t96782), SITE(63068)); t96782; });
(void)({ const Value t96783 = get(G.slotA_7155, NM(18), SITE(63069)); ({ const Value t96784[] = {TX(5130), Value(!less(get(t_50289, NM(449), SITE(63070)), Value(0.0), 1))}; invoke(t96783, NM(19), SITE(63071), t96784, uint32_t(2)); }); });
}
} else {
if ((st6_50290 && equal(ph_50291, Value(0.0)))) {
{
(void)f6896(G.slotA_7155, TX(5265));
(void)({ Value t96786 = G.slotA_7155; ({ const bool t96785 = less(get(t_50289, NM(2000), SITE(63072)), Value(0.0), 2); set(t96786, NM(2601), Value(t96785), SITE(63073)); t96785; }); });
(void)({ const Value t96787 = get(G.slotA_7155, NM(18), SITE(63074)); ({ const Value t96788[] = {TX(5130), Value((!!truthy(tips_50296) && equal(({ const Value t96789[] = {t_50289}; call(G.warmth_6804, undefined, t96789, uint32_t(1)); }), Value(0.0))))}; invoke(t96787, NM(19), SITE(63075), t96788, uint32_t(2)); }); });
}
} else {
{
(void)f6896(G.slotA_7155, TX(5266));
(void)({ const bool t96790 = st6_50290; set(G.slotA_7155, NM(2601), Value(t96790), SITE(63076)); t96790; });
(void)({ const Value t96791 = get(G.slotA_7155, NM(18), SITE(63077)); ({ const Value t96792[] = {TX(5130)}; invoke(t96791, NM(2582), SITE(63078), t96792, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t96794 = (!idle5_50299 && !(st6_50290 && equal(ph_50291, Value(0.0)))); !t96794 ? Value(t96794) : ({ const Value t96793[] = {t_50289}; call(G.isHand_6916, undefined, t96793, uint32_t(1)); }); }))) {
{
(void)({ Value t96795 = G.slotA_7155; f6896(t96795, call(G.handName_6859, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t96796 = false; set(G.slotA_7155, NM(2601), Value(t96796), SITE(63079)); t96796; });
}
}
(void)({ Value t96798 = G.slotA_7155; ({ const bool t96797 = (((st6_50290 && less(ph_50291, Value(0.0), 1)) && !idle5_50299) || (!!truthy(get(get(G.S43_6761, NM(1137), SITE(63080)), NM(411), SITE(63081))) && less(get(t_50289, NM(1991), SITE(63082)), Value(4.0), 1))); set(t96798, NM(1158), Value(t96797), SITE(63083)); t96797; }); });
Value am_50300 = call(G.auto2_6936, undefined, nullptr, uint32_t(0)); Value bot_50301 = ({ const bool t96799 = less(get(tn_50292, NM(2289), SITE(63084)), Value(0.0), 1); !t96799 ? Value(t96799) : call(G.nosNow_6827, undefined, nullptr, uint32_t(0)); });
(void)({ Value t96805 = G.up5_7157; ({ const Value t96804 = ({ const Value t96803 = ({ const bool t96802 = !!truthy(get(get(G.S43_6761, NM(1137), SITE(63085)), NM(411), SITE(63086))); t96802 ? Value(t96802) : ({ const Value t96801 = ({ const Value t96800 = am_50300; !truthy(t96800) ? t96800 : Value(less(get(t_50289, NM(38), SITE(63087)), Value(0.0), 1)); }); !truthy(t96801) ? t96801 : Value(!truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0)))); }); }); truthy(t96803) ? t96803 : Value(((idle5_50299 && !truthy(G.cranking_6921)) && !truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0))))); }); set(t96805, NM(1158), t96804, SITE(63088)); t96804; }); });
bool ch2_50302 = (st6_50290 && less(get(get(get(G.S43_6761, NM(1137), SITE(63089)), NM(1556), SITE(63090)), NM(2617), SITE(63091)), Value(0.0), 1));
if (truthy(get(G.pad2_7150, NM(220), SITE(63092)))) {
{
(void)({ const Value t96806[] = {G.slotA_7155, (truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0))) ? ((st6_50290 && equal(ph_50291, Value(0.0))) ? TX(5227) : TX(3365)) : (idle5_50299 ? TX(4878) : ((st6_50290 && equal(ph_50291, Value(0.0))) ? TX(5227) : (st6_50290 ? TX(2) : TX(4878)))))}; call(G.hint2_7152, undefined, t96806, uint32_t(2)); });
(void)({ const Value t96807[] = {G.slotB_7156, (truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0))) ? TX(3002) : (idle5_50299 ? TX(4878) : (truthy(bot_50301) ? TX(5227) : ((ch2_50302 && less(ph_50291, Value(2.0), 3)) ? TX(3365) : TX(3002)))))}; call(G.hint2_7152, undefined, t96807, uint32_t(2)); });
}
}
if (idle5_50299) {
{
(void)({ Value t96808 = G.slotB_7156; f6896(t96808, (less(get(t_50289, NM(2618), SITE(63093)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0))) ? TX(5268) : TX(5269)))); });
(void)({ const bool t96809 = false; set(G.slotB_7156, NM(2601), Value(t96809), SITE(63094)); t96809; });
(void)({ const Value t96810 = get(G.slotB_7156, NM(18), SITE(63095)); ({ const Value t96811[] = {TX(149)}; invoke(t96810, NM(307), SITE(63096), t96811, uint32_t(1)); }); });
}
} else {
if (truthy(bot_50301)) {
{
(void)({ Value t96812 = G.slotB_7156; f6896(t96812, (less(get(t_50289, NM(908), SITE(63098)), Value(0.0), 1) ? (less(get(t_50289, NM(2289), SITE(63097)), Value(0.1), 1) ? TX(2915) : TX(5270)) : TX(5271))); });
(void)({ const bool t96813 = false; set(G.slotB_7156, NM(2601), Value(t96813), SITE(63099)); t96813; });
(void)({ const Value t96814 = get(G.slotB_7156, NM(18), SITE(63100)); ({ const Value t96815[] = {TX(149), Value(less(get(t_50289, NM(2289), SITE(63101)), Value(0.1), 1))}; invoke(t96814, NM(19), SITE(63102), t96815, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t96817 = G.slotB_7156; f6896(t96817, ((ch2_50302 && less(ph_50291, Value(2.0), 3)) ? (equal(get(t_50289, NM(1929), SITE(63104)), Value(1.0)) ? TX(5272) : (equal(get(t_50289, NM(1929), SITE(63103)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t96816[] = {t_50289, am_50300}; call(G.lower_7164, undefined, t96816, uint32_t(2)); }))); });
(void)({ const Value t96818 = get(G.slotB_7156, NM(18), SITE(63105)); ({ const Value t96819[] = {TX(149), Value(((((!!truthy(tips_50296) && ch2_50302) && equal(ph_50291, Value(3.0))) && equal(get(t_50289, NM(1929), SITE(63106)), Value(0.0))) && ({ Value t96820 = get(t_50289, NM(1991), SITE(63107)); less(t96820, get(get(get(G.S43_6761, NM(1137), SITE(63108)), NM(1556), SITE(63109)), NM(2617), SITE(63110)), 0); })))}; invoke(t96818, NM(19), SITE(63111), t96819, uint32_t(2)); }); });
(void)({ Value t96826 = G.slotB_7156; ({ const Value t96825 = ({ const Value t96824 = ({ const bool t96822 = ((ch2_50302 && less(ph_50291, Value(2.0), 3)) && less(get(t_50289, NM(1929), SITE(63112)), Value(0.0), 1)); t96822 ? Value(t96822) : ({ const Value t96821 = am_50300; !truthy(t96821) ? t96821 : Value(less(get(t_50289, NM(38), SITE(63113)), Value(0.0), 0)); }); }); truthy(t96824) ? t96824 : ({ const Value t96823[] = {t_50289}; call(G.noBack_6930, undefined, t96823, uint32_t(1)); }); }); set(t96826, NM(2601), t96825, SITE(63114)); t96825; }); });
}
}
}
if (truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0)))) {
{
Value k_50308 = ({ const Value t96827[] = {TX(5223)}; call(G.__6734, undefined, t96827, uint32_t(1)); }); bool pw_50309 = less(get(t_50289, NM(449), SITE(63115)), Value(0.0), 1);
(void)f6896(k_50308, (((dead2_50298 && !truthy(get(G.S43_6761, NM(680), SITE(63120)))) && !truthy(get(G.tour_7079, NM(2529), SITE(63121)))) ? ((st6_50290 && less(get(get(G.S43_6761, NM(2537), SITE(63116)), NM(2538), SITE(63117)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50289, NM(2618), SITE(63119)), Value(0.0), 1) ? TX(5267) : ((!pw_50309 && !truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50289, NM(2532), SITE(63118)), Value(0.0), 1) ? TX(5266) : (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0))) ? TX(5268) : TX(5269)))))));
(void)({ const Value t96828 = get(k_50308, NM(18), SITE(63122)); ({ const Value t96829[] = {TX(5130), Value((!pw_50309 || !less(get(t_50289, NM(2532), SITE(63123)), Value(0.0), 1)))}; invoke(t96828, NM(19), SITE(63124), t96829, uint32_t(2)); }); });
(void)({ const Value t96830 = get(k_50308, NM(18), SITE(63125)); ({ const Value t96831[] = {TX(149), Value(less(get(t_50289, NM(2618), SITE(63126)), Value(0.0), 1))}; invoke(t96830, NM(19), SITE(63127), t96831, uint32_t(2)); }); });
bool burn2_50310 = ((st6_50290 && equal(ph_50291, Value(0.0))) && !truthy(call(G.weak_6919, undefined, nullptr, uint32_t(0))));
(void)({ Value t96833 = G.slotA_7155; ({ const bool t96832 = (!burn2_50310 && !((ch2_50302 && less(ph_50291, Value(2.0), 3)) && less(ph_50291, Value(4.0), 0))); set(t96833, NM(1158), Value(t96832), SITE(63128)); t96832; }); });
if (burn2_50310) {
{
(void)f6896(G.slotA_7155, TX(5265));
(void)({ Value t96835 = G.slotA_7155; ({ const bool t96834 = less(get(t_50289, NM(2000), SITE(63129)), Value(0.0), 2); set(t96835, NM(2601), Value(t96834), SITE(63130)); t96834; }); });
(void)({ const Value t96836 = get(G.slotA_7155, NM(18), SITE(63131)); ({ const Value t96837[] = {TX(5130), Value((!!truthy(tips_50296) && less(({ const Value t96838[] = {t_50289}; call(G.warmth_6804, undefined, t96838, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t96836, NM(19), SITE(63132), t96837, uint32_t(2)); }); });
(void)({ const Value t96839 = get(G.slotA_7155, NM(18), SITE(63133)); ({ const Value t96840[] = {TX(2612), Value(less(get(t_50289, NM(573), SITE(63134)), Value(0.2), 1))}; invoke(t96839, NM(19), SITE(63135), t96840, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7155, NM(1158), SITE(63136)))) {
{
(void)({ Value t96841 = G.slotA_7155; f6896(t96841, (equal(get(t_50289, NM(1929), SITE(63138)), Value(1.0)) ? TX(5272) : (equal(get(t_50289, NM(1929), SITE(63137)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t96843 = G.slotA_7155; ({ const bool t96842 = less(get(t_50289, NM(1929), SITE(63139)), Value(0.0), 1); set(t96843, NM(2601), Value(t96842), SITE(63140)); t96842; }); });
(void)({ const Value t96844 = get(G.slotA_7155, NM(18), SITE(63141)); ({ const Value t96845[] = {TX(5130), Value((((!!truthy(tips_50296) && equal(ph_50291, Value(3.0))) && equal(get(t_50289, NM(1929), SITE(63142)), Value(0.0))) && ({ Value t96846 = get(t_50289, NM(1991), SITE(63143)); less(t96846, get(get(get(G.S43_6761, NM(1137), SITE(63144)), NM(1556), SITE(63145)), NM(2617), SITE(63146)), 0); })))}; invoke(t96844, NM(19), SITE(63147), t96845, uint32_t(2)); }); });
}
}
}
(void)({ Value t96849 = ({ const Value t96847[] = {TX(5222)}; call(G.__6734, undefined, t96847, uint32_t(1)); }); ({ const bool t96848 = (!truthy(get(G.slotA_7155, NM(1158), SITE(63148))) || !!truthy(get(get(G.S43_6761, NM(1137), SITE(63149)), NM(411), SITE(63150)))); set(t96849, NM(1158), Value(t96848), SITE(63151)); t96848; }); });
(void)({ Value t96851 = G.slotB_7156; ({ const bool t96850 = !!truthy(get(get(G.S43_6761, NM(1137), SITE(63152)), NM(411), SITE(63153))); set(t96851, NM(1158), Value(t96850), SITE(63154)); t96850; }); });
(void)({ Value t96853 = G.slotB_7156; f6896(t96853, ({ const Value t96852[] = {t_50289, am_50300}; call(G.lower_7164, undefined, t96852, uint32_t(2)); })); });
(void)({ Value t96858 = G.slotB_7156; ({ const Value t96857 = ({ const Value t96856 = ({ const Value t96854 = am_50300; !truthy(t96854) ? t96854 : Value(less(get(t_50289, NM(38), SITE(63155)), Value(0.0), 0)); }); truthy(t96856) ? t96856 : ({ const Value t96855[] = {t_50289}; call(G.noBack_6930, undefined, t96855, uint32_t(1)); }); }); set(t96858, NM(2601), t96857, SITE(63156)); t96857; }); });
(void)({ const Value t96859 = get(G.slotB_7156, NM(18), SITE(63157)); ({ const Value t96860[] = {TX(149)}; invoke(t96859, NM(2582), SITE(63158), t96860, uint32_t(1)); }); });
(void)({ const Value t96862 = get(({ const Value t96861[] = {TX(5104)}; call(G.__6734, undefined, t96861, uint32_t(1)); }), NM(18), SITE(63159)); ({ const Value t96863[] = {TX(3560)}; invoke(t96862, NM(2582), SITE(63160), t96863, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t96865 = true; set(({ const Value t96864[] = {TX(5222)}; call(G.__6734, undefined, t96864, uint32_t(1)); }), NM(1158), Value(t96865), SITE(63161)); t96865; });
(void)({ const bool t96866 = false; set(G.slotB_7156, NM(1158), Value(t96866), SITE(63162)); t96866; });
}
}
(void)({ Value t96869 = G.up5_7157; ({ const Value t96868 = ({ const Value t96867 = am_50300; !truthy(t96867) ? t96867 : Value(less(get(t_50289, NM(38), SITE(63163)), Value(0.0), 1)); }); set(t96869, NM(2601), t96868, SITE(63164)); t96868; }); });
(void)({ const Value t96870 = get(G.up5_7157, NM(18), SITE(63165)); ({ const Value t96871[] = {TX(5278), ({ const Value t96872 = am_50300; !truthy(t96872) ? t96872 : Value(less(get(t_50289, NM(38), SITE(63166)), Value(0.0), 1)); })}; invoke(t96870, NM(19), SITE(63167), t96871, uint32_t(2)); }); });
(void)({ Value t96875 = ({ const Value t96873[] = {TX(5223)}; call(G.__6734, undefined, t96873, uint32_t(1)); }); ({ const bool t96874 = !truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0))); set(t96875, NM(1158), Value(t96874), SITE(63168)); t96874; }); });
{
Value l_50311 = ({ const Value t96876[] = {TX(5279)}; call(G.__6734, undefined, t96876, uint32_t(1)); });
(void)({ const bool t96877 = ((!equal(get(G.S43_6761, NM(1221), SITE(63169)), TX(3062)) || !!truthy(get(G.S43_6761, NM(680), SITE(63170)))) || less(get(t_50289, NM(1991), SITE(63171)), Value(15.0), 1)); set(l_50311, NM(1158), Value(t96877), SITE(63172)); t96877; });
if (({ Value t96879 = get(get(l_50311, NM(105), SITE(63173)), NM(103), SITE(63174)); !equal(t96879, ({ Value t96878 = G.LANDS6_5543; element(t96878, get(get(G.tour_7079, NM(76), SITE(63175)), NM(104), SITE(63176))); })); })) {
{
(void)({ Value t96882 = get(l_50311, NM(105), SITE(63179)); ({ const Value t96881 = ({ Value t96880 = G.LANDS6_5543; element(t96880, get(get(G.tour_7079, NM(76), SITE(63177)), NM(104), SITE(63178))); }); set(t96882, NM(103), t96881, SITE(63180)); t96881; }); });
(void)({ Value t96886 = get(l_50311, NM(2619), SITE(63184)); ({ const Value t96885 = ({ const Value t96883 = get(get(l_50311, NM(105), SITE(63181)), NM(103), SITE(63182)); ({ const Value t96884[] = {TX(5280), TX(2)}; invoke(t96883, NM(1654), SITE(63183), t96884, uint32_t(2)); }); }); set(t96886, NM(109), t96885, SITE(63185)); t96885; }); });
}
}
}
(void)({ Value t96889 = ({ const Value t96887[] = {TX(5224)}; call(G.__6734, undefined, t96887, uint32_t(1)); }); ({ const bool t96888 = !!truthy(get(get(G.S43_6761, NM(1137), SITE(63186)), NM(411), SITE(63187))); set(t96889, NM(1158), Value(t96888), SITE(63188)); t96888; }); });
(void)({ Value t96891 = ({ const Value t96890[] = {TX(5222)}; call(G.__6734, undefined, t96890, uint32_t(1)); }); f6896(t96891, call(G.handName_6859, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t96893 = get(({ const Value t96892[] = {TX(5222)}; call(G.__6734, undefined, t96892, uint32_t(1)); }), NM(18), SITE(63189)); ({ const Value t96894[] = {TX(2612), G.handOn_6860}; invoke(t96893, NM(19), SITE(63190), t96894, uint32_t(2)); }); });
(void)({ const Value t96895 = get(G.slotA_7155, NM(18), SITE(63191)); ({ const Value t96896[] = {TX(2612), ({ const Value t96901 = ({ const Value t96900 = ({ const Value t96899 = ({ const bool t96897 = !truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0))); !t96897 ? Value(t96897) : G.handOn_6860; }); !truthy(t96899) ? t96899 : ({ const Value t96898[] = {t_50289}; call(G.isHand_6916, undefined, t96898, uint32_t(1)); }); }); !truthy(t96900) ? t96900 : Value(!idle5_50299); }); !truthy(t96901) ? t96901 : Value(!(st6_50290 && equal(ph_50291, Value(0.0)))); })}; invoke(t96895, NM(19), SITE(63192), t96896, uint32_t(2)); }); });
if (({ Value t96905 = get(get(G.up5_7157, NM(105), SITE(63193)), NM(103), SITE(63194)); !equal(t96905, ({ Value t96904 = get(G.up5_7157, NM(105), SITE(63195)); ({ const Value t96903 = ({ const Value t96902[] = {t_50289, am_50300}; call(G.higher_7165, undefined, t96902, uint32_t(2)); }); set(t96904, NM(103), t96903, SITE(63196)); t96903; }); })); })) {
(void)({ Value t96907 = get(G.up5_7157, NM(2619), SITE(63199)); ({ const Value t96906 = get(get(G.up5_7157, NM(105), SITE(63197)), NM(103), SITE(63198)); set(t96907, NM(109), t96906, SITE(63200)); t96906; }); });
}
(void)({ const Value t96909 = get(({ const Value t96908[] = {TX(5226)}; call(G.__6734, undefined, t96908, uint32_t(1)); }), NM(18), SITE(63201)); ({ const Value t96910[] = {TX(2612), Value(less(get(t_50289, NM(573), SITE(63202)), Value(0.2), 1))}; invoke(t96909, NM(19), SITE(63203), t96910, uint32_t(2)); }); });
if (less(get(tn_50292, NM(2289), SITE(63204)), Value(0.0), 1)) {
{
Value g_50312 = ({ const Value t96911[] = {TX(5281)}; call(G.__6734, undefined, t96911, uint32_t(1)); }); Value s2_50313 = (truthy(({ const Value t96914 = ({ const Value t96913 = ({ const Value t96912 = call(G.live2_6858, undefined, nullptr, uint32_t(0)); !truthy(t96912) ? t96912 : call(G.nosOn_6826, undefined, nullptr, uint32_t(0)); }); !truthy(t96913) ? t96913 : Value(less(get(G.S43_6761, NM(2026), SITE(63207)), Value(0.5), 1)); }); !truthy(t96914) ? t96914 : Value((st6_50290 || less(get(t_50289, NM(908), SITE(63208)), Value(0.0), 1))); })) ? (less(get(t_50289, NM(908), SITE(63206)), Value(0.0), 1) ? (less(get(t_50289, NM(2289), SITE(63205)), Value(0.1), 1) ? TX(2915) : TX(5270)) : TX(5271)) : TX(5282));
if (!equal(get(g_50312, NM(109), SITE(63209)), s2_50313)) {
(void)({ const Value t96915 = s2_50313; set(g_50312, NM(109), t96915, SITE(63210)); t96915; });
}
}
}
(void)({ const Value t96916 = get(G.up5_7157, NM(18), SITE(63211)); ({ const Value t96917[] = {TX(5283), Value((((!!truthy(light5_50297) && less(get(t_50289, NM(2620), SITE(63212)), Value(0.0), 1)) && ({ Value t96919 = get(t_50289, NM(0), SITE(63213)); less(t96919, Value(({ Value t96918 = get(t_50289, NM(2620), SITE(63214)); (num(t96918) - (num(get(t_50289, NM(2005), SITE(63215))) * 0.02)); })), 1); })) && !truthy(get(t_50289, NM(2596), SITE(63216)))))}; invoke(t96916, NM(19), SITE(63217), t96917, uint32_t(2)); }); });
if ((((!st6_50290 && !truthy(get(G.tour_7079, NM(2529), SITE(63218)))) && equal(get(get(G.S43_6761, NM(2537), SITE(63219)), NM(2538), SITE(63220)), Value(0.0))) && ((dead2_50298 || less(get(t_50289, NM(2007), SITE(63221)), Value(0.0), 2)) || less(get(t_50289, NM(2245), SITE(63222)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6761, NM(2621), SITE(63223)))) {
(void)({ Value t96921 = G.S43_6761; ({ const Value t96920 = get(t_50289, NM(174), SITE(63224)); set(t96921, NM(2621), t96920, SITE(63225)); t96920; }); });
} else {
if ((({ double t96923 = ({ Value t96922 = get(t_50289, NM(174), SITE(63226)); (num(t96922) - num(get(G.S43_6761, NM(2621), SITE(63227)))); }); (t96923 > (truthy(get(get(G.S43_6761, NM(233), SITE(63228)), NM(2573), SITE(63229))) ? 14.0 : 4.0)); }) || ({ Value t96924 = get(t_50289, NM(174), SITE(63230)); less(t96924, get(G.S43_6761, NM(2621), SITE(63231)), 0); }))) {
{
(void)({ const double t96925 = 0.0; set(G.S43_6761, NM(2621), Value(t96925), SITE(63232)); t96925; });
(void)f6819();
if (dead2_50298) {
(void)({ const Value t96926 = G.host4_6742; ({ const Value t96927[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t96926, NM(2528), SITE(63233), t96927, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t96928 = 0.0; set(G.S43_6761, NM(2621), Value(t96928), SITE(63234)); t96928; });
}
Value fixIt_50303 = (truthy(get(G.tour_7079, NM(2529), SITE(63239))) ? TX(2) : (equal(get(get(G.S43_6761, NM(2537), SITE(63237)), NM(2538), SITE(63238)), Value(0.0)) ? TX(5284) : ((equal(get(get(G.S43_6761, NM(2537), SITE(63235)), NM(2538), SITE(63236)), Value(1.0)) && st6_50290) ? TX(5285) : TX(5286))));
if (st6_50290) {
{
if (less(get(t_50289, NM(2000), SITE(63240)), Value(0.0), 2)) {
(void)({ const Value t96929[] = {add(TX(5287), fixIt_50303), TX(3030)}; call(G.say4_8456, undefined, t96929, uint32_t(2)); });
} else {
if (less(get(t_50289, NM(2007), SITE(63241)), Value(0.0), 2)) {
(void)({ const Value t96930[] = {add(TX(5288), fixIt_50303), TX(3030)}; call(G.say4_8456, undefined, t96930, uint32_t(2)); });
} else {
if (truthy(({ const Value t96931 = G.evening2_6996; ({ const Value t96932[] = {t_50289}; invoke(t96931, NM(1634), SITE(63242), t96932, uint32_t(1)); }); }))) {
(void)({ Arr* t96933 = array(1); spread(t96933, ({ const Value t96934 = G.evening2_6996; ({ const Value t96935[] = {t_50289}; invoke(t96934, NM(1634), SITE(63243), t96935, uint32_t(1)); }); })); const Value t96933r = call(G.say4_8456, undefined, t96933->a, uint32_t(t96933->n)); keep(t96933); t96933r; });
} else {
if (((equal(ph_50291, Value(0.0)) && ({ Value t96936 = get(t_50289, NM(2622), SITE(63244)); less(t96936, Value(G.ASTRAY_4547), 1); })) && less(get(t_50289, NM(1991), SITE(63245)), Value(1.0), 0))) {
{
(void)({ const Value t96937 = G.host4_6742; ({ const Value t96938[] = {TX(5101)}; invoke(t96937, NM(2528), SITE(63246), t96938, uint32_t(1)); }); });
(void)({ const Value t96939[] = {TX(5289), TX(2), Value(3000.0)}; call(G.say4_8456, undefined, t96939, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t96942 = ({ const bool t96940 = (((equal(ph_50291, Value(0.0)) && !idle5_50299) && !equal(get(t_50289, NM(38), SITE(63247)), Value(1.0))) && !truthy(get(t_50289, NM(2596), SITE(63248)))); !t96940 ? Value(t96940) : call(G.pro_6846, undefined, nullptr, uint32_t(0)); }); !truthy(t96942) ? t96942 : Value(!truthy(get(({ const Value t96941[] = {get(t_50289, NM(2622), SITE(63249))}; call(G.beams2_4548, undefined, t96941, uint32_t(1)); }), NM(159), SITE(63250)))); }))) {
(void)({ const Value t96943[] = {glue({TX(5290), (truthy(get(({ const Value t96944[] = {get(t_50289, NM(2622), SITE(63251))}; call(G.beams2_4548, undefined, t96944, uint32_t(1)); }), NM(1613), SITE(63252))) ? TX(2) : TX(5291))}), TX(2)}; call(G.say4_8456, undefined, t96943, uint32_t(2)); });
} else {
if ((equal(ph_50291, Value(0.0)) && idle5_50299)) {
(void)({ const Value t96945[] = {({ const Value t96946[] = {t_50289}; call(G.wake5_7172, undefined, t96946, uint32_t(1)); }), (less(get(t_50289, NM(2618), SITE(63253)), Value(0.0), 1) ? TX(3061) : TX(2))}; call(G.say4_8456, undefined, t96945, uint32_t(2)); });
} else {
if ((idle5_50299 && less(ph_50291, Value(4.0), 0))) {
(void)({ const Value t96947[] = {(less(get(t_50289, NM(2585), SITE(63254)), Value(0.0), 2) ? TX(5292) : TX(5293)), TX(3030)}; call(G.say4_8456, undefined, t96947, uint32_t(2)); });
} else {
if ((((((equal(ph_50291, Value(0.0)) && equal(get(t_50289, NM(38), SITE(63255)), Value(0.0))) && !truthy(get(t_50289, NM(2596), SITE(63256)))) && less(get(t_50289, NM(573), SITE(63257)), Value(0.1), 0)) && (std::fabs(num(get(t_50289, NM(1991), SITE(63258)))) < 1.0)) && !truthy(get(({ const Value t96948[] = {get(t_50289, NM(2622), SITE(63259))}; call(G.beams2_4548, undefined, t96948, uint32_t(1)); }), NM(159), SITE(63260))))) {
(void)({ const Value t96949[] = {glue({TX(5294), (truthy(call(G.auto2_6936, undefined, nullptr, uint32_t(0))) ? TX(5295) : TX(5296)), (truthy(get(({ const Value t96950[] = {get(t_50289, NM(2622), SITE(63261))}; call(G.beams2_4548, undefined, t96950, uint32_t(1)); }), NM(1613), SITE(63262))) ? TX(2) : TX(5297))}), TX(2)}; call(G.say4_8456, undefined, t96949, uint32_t(2)); });
} else {
if (truthy(({ const bool t96952 = (equal(ph_50291, Value(0.0)) && less(get(t_50289, NM(573), SITE(63263)), Value(0.1), 0)); !t96952 ? Value(t96952) : ({ const Value t96951[] = {get(t_50289, NM(2622), SITE(63264)), get(get(G.S43_6761, NM(2537), SITE(63265)), NM(1574), SITE(63266))}; call(G.word3_4549, undefined, t96951, uint32_t(2)); }); }))) {
(void)({ Arr* t96953 = array(1); spread(t96953, ({ const Value t96954[] = {get(t_50289, NM(2622), SITE(63267)), get(get(G.S43_6761, NM(2537), SITE(63268)), NM(1574), SITE(63269)), get(G.S43_6761, NM(1904), SITE(63270)), Value(equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4549, undefined, t96954, uint32_t(4)); })); const Value t96953r = call(G.say4_8456, undefined, t96953->a, uint32_t(t96953->n)); keep(t96953); t96953r; });
} else {
if (!truthy(tips_50296)) {
(void)({ const Value t96955[] = {(equal(ph_50291, Value(0.0)) ? glue({TX(5298), ({ const Value t96956 = G.U_21; ({ const Value t96957[] = {TX(5299), get(t_50289, NM(2623), SITE(63271))}; invoke(t96956, NM(103), SITE(63272), t96957, uint32_t(2)); }); })}) : ((equal(ph_50291, Value(3.0)) && less(get(t_50289, NM(1191), SITE(63273)), Value(0.8), 0)) ? TX(5300) : TX(2))), (equal(ph_50291, Value(3.0)) ? TX(5301) : TX(2))}; call(G.say4_8456, undefined, t96955, uint32_t(2)); });
} else {
if (truthy(({ const Value t96961 = ({ const Value t96960 = ({ const bool t96959 = equal(ph_50291, Value(0.0)); !t96959 ? Value(t96959) : get(({ const Value t96958[] = {get(t_50289, NM(2622), SITE(63274))}; call(G.beams2_4548, undefined, t96958, uint32_t(1)); }), NM(1613), SITE(63275)); }); !truthy(t96960) ? t96960 : Value((std::fabs(num(get(t_50289, NM(1991), SITE(63276)))) > 0.25)); }); !truthy(t96961) ? t96961 : Value(!less(get(G.S43_6761, NM(392), SITE(63277)), Value(0.4), 1)); }))) {
(void)({ const Value t96962[] = {TX(5302), TX(5301)}; call(G.say4_8456, undefined, t96962, uint32_t(2)); });
} else {
if (truthy(({ const bool t96964 = equal(ph_50291, Value(0.0)); !t96964 ? Value(t96964) : ({ const Value t96963[] = {t_50289}; call(G.lightly_7177, undefined, t96963, uint32_t(1)); }); }))) {
(void)({ const Value t96965[] = {TX(5303), TX(5301)}; call(G.say4_8456, undefined, t96965, uint32_t(2)); });
} else {
if (truthy(({ const Value t96971 = ({ const Value t96970 = ({ const bool t96969 = equal(ph_50291, Value(0.0)); !t96969 ? Value(t96969) : ({ Value t96967; t96967 = ({ const Value t96968 = get(G.venue_7080, NM(234), SITE(63278)); if (t96968.none()) goto L96966; get(t96968, NM(1132), SITE(63279)); }); L96966: t96967; }); }); !truthy(t96970) ? t96970 : Value(less(get(t_50289, NM(1911), SITE(63280)), Value((-1.0)), 1)); }); !truthy(t96971) ? t96971 : Value(less(get(t_50289, NM(1991), SITE(63281)), Value(1.0), 0)); }))) {
(void)({ const Value t96972[] = {TX(5304), TX(5301)}; call(G.say4_8456, undefined, t96972, uint32_t(2)); });
} else {
if (equal(ph_50291, Value(0.0))) {
{
Value w_50315 = ({ const Value t96973[] = {t_50289}; call(G.warmth_6804, undefined, t96973, uint32_t(1)); }); Value T6_50316 = glue({TX(5298), ({ const Value t96974 = G.U_21; ({ const Value t96975[] = {TX(5299), get(t_50289, NM(2623), SITE(63282))}; invoke(t96974, NM(103), SITE(63283), t96975, uint32_t(2)); }); })});
(void)({ const Value t96976[] = {(truthy(({ const bool t96980 = less(w_50315, Value(0.0), 0); !t96980 ? Value(t96980) : call(G.weak_6919, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50316, TX(5305)}) : (less(w_50315, Value(0.0), 0) ? glue({T6_50316, TX(5306), ({ const Value t96977 = G.U_21; ({ const Value t96978[] = {TX(5299), Value(std::ceil(num(({ const Value t96979 = get(t_50289, NM(2624), SITE(63284)); !t96979.none() ? t96979 : Value(78.0); }))))}; invoke(t96977, NM(103), SITE(63285), t96978, uint32_t(2)); }); }), TX(5307)}) : (less(w_50315, Value(0.0), 1) ? glue({T6_50316, TX(5308)}) : glue({T6_50316, TX(5309)})))), (truthy(w_50315) ? TX(2) : TX(3061))}; call(G.say4_8456, undefined, t96976, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t96983 = equal(ph_50291, Value(1.0)); !t96983 ? Value(t96983) : ({ const Value t96981 = G.runs4_7087; ({ const Value t96982[] = {t_50289}; invoke(t96981, NM(1634), SITE(63286), t96982, uint32_t(1)); }); }); }))) {
(void)({ const Value t96984[] = {({ const Value t96985 = G.runs4_7087; ({ const Value t96986[] = {t_50289}; invoke(t96985, NM(1634), SITE(63287), t96986, uint32_t(1)); }); }), TX(5301)}; call(G.say4_8456, undefined, t96984, uint32_t(2)); });
} else {
if ((equal(ph_50291, Value(1.0)) && less(get(t_50289, NM(97), SITE(63288)), Value(0.8), 1))) {
(void)({ const Value t96987[] = {((equal(get(t_50289, NM(38), SITE(63290)), Value(0.0)) && !truthy(get(t_50289, NM(2596), SITE(63291)))) ? TX(5310) : (less(get(G.S43_6761, NM(392), SITE(63289)), Value(0.05), 1) ? TX(5311) : TX(5312))), TX(5301)}; call(G.say4_8456, undefined, t96987, uint32_t(2)); });
} else {
if (equal(ph_50291, Value(1.0))) {
(void)({ const Value t96988[] = {(truthy(get(G.S43_6761, NM(1894), SITE(63292))) ? TX(5313) : TX(5314))}; call(G.say4_8456, undefined, t96988, uint32_t(1)); });
} else {
if (equal(ph_50291, Value(2.0))) {
(void)({ const Value t96989[] = {((equal(get(t_50289, NM(38), SITE(63293)), Value(0.0)) && !truthy(get(t_50289, NM(2596), SITE(63294)))) ? TX(5310) : (truthy(({ const Value t96990[] = {t_50289}; call(G.topped_7176, undefined, t96990, uint32_t(1)); })) ? call(G.upWord_7173, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t96991[] = {t_50289}; call(G.topped_7176, undefined, t96991, uint32_t(1)); })) ? TX(5301) : TX(2))}; call(G.say4_8456, undefined, t96989, uint32_t(2)); });
} else {
if (equal(ph_50291, Value(3.0))) {
(void)({ const Value t96992[] = {((ch2_50302 && equal(get(t_50289, NM(1929), SITE(63308)), Value(0.0))) ? (({ Value t96995 = get(t_50289, NM(1991), SITE(63300)); less(t96995, get(get(get(G.S43_6761, NM(1137), SITE(63301)), NM(1556), SITE(63302)), NM(2617), SITE(63303)), 1); }) ? glue({TX(5315), ({ const Value t96993 = G.U_21; ({ const Value t96994[] = {get(get(get(G.S43_6761, NM(1137), SITE(63295)), NM(1556), SITE(63296)), NM(2617), SITE(63297))}; invoke(t96993, NM(296), SITE(63298), t96994, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63299)), TX(5316)}) : TX(5317)) : (less(get(t_50289, NM(2245), SITE(63307)), Value(0.0), 1) ? TX(5318) : ((less(get(t_50289, NM(1184), SITE(63305)), Value(0.4), 1) && !truthy(get(t_50289, NM(1799), SITE(63306)))) ? TX(5319) : (less(get(t_50289, NM(1191), SITE(63304)), Value(0.8), 0) ? TX(5300) : TX(2))))), ((less(get(t_50289, NM(1184), SITE(63309)), Value(0.4), 1) || less(get(t_50289, NM(1191), SITE(63310)), Value(0.8), 0)) ? TX(5301) : TX(2))}; call(G.say4_8456, undefined, t96992, uint32_t(2)); });
} else {
if (less(ph_50291, Value(4.0), 3)) {
(void)({ const Value t96996[] = {TX(2)}; call(G.say4_8456, undefined, t96996, uint32_t(1)); });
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
if ((equal(ph_50291, Value(0.0)) && !idle5_50299)) {
(void)({ const Value t96997 = G.pa_6743; ({ const Value t96998[] = {TX(499), TX(5320), TX(3335), (less(get(t_50289, NM(2533), SITE(63311)), Value(45.0), 0) ? TX(5321) : TX(5322))}; invoke(t96997, NM(2024), SITE(63312), t96998, uint32_t(4)); }); });
}
if ((((equal(ph_50291, Value(2.0)) && !truthy(get(get(G.S43_6761, NM(2236), SITE(63313)), NM(442), SITE(63314)))) && less(get(t_50289, NM(1911), SITE(63315)), Value(1.0), 1)) && less(get(t_50289, NM(1911), SITE(63316)), Value(25.0), 0))) {
{
if (less(get(t_50289, NM(2207), SITE(63317)), Value(0.6), 1)) {
{
(void)({ const double t96999 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63318)), NM(442), Value(t96999), SITE(63319)); t96999; });
(void)({ const Value t97000 = G.pa_6743; ({ const Value t97001[] = {Value(0.0), TX(5323)}; invoke(t97000, NM(1173), SITE(63320), t97001, uint32_t(2)); }); });
}
} else {
if ((({ Value t97002 = get(t_50289, NM(0), SITE(63321)); less(t97002, Value((num(get(get(G.S43_6761, NM(1137), SITE(63322)), NM(2024), SITE(63323))) * 1.25)), 0); }) && less(get(t_50289, NM(803), SITE(63324)), Value(0.5), 1))) {
{
(void)({ const double t97003 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63325)), NM(442), Value(t97003), SITE(63326)); t97003; });
(void)({ const Value t97004 = G.pa_6743; ({ const Value t97005[] = {Value(0.0), TX(5324)}; invoke(t97004, NM(1173), SITE(63327), t97005, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50291, Value(0.0)) && !idle5_50299) && !truthy(get(get(G.S43_6761, NM(2236), SITE(63328)), NM(710), SITE(63329)))) && ({ Value t97006 = get(t_50289, NM(2585), SITE(63330)); less(t97006, call(G.lasts2_6771, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97007 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63331)), NM(710), Value(t97007), SITE(63332)); t97007; });
(void)({ const Value t97008[] = {glue({TX(5325), ({ const Value t97009 = G.U_21; ({ const Value t97010[] = {TX(5326), get(t_50289, NM(2585), SITE(63333)), Value(1.0)}; invoke(t97009, NM(103), SITE(63334), t97010, uint32_t(3)); }); })}), TX(5301), Value(4000.0)}; call(G.say4_8456, undefined, t97008, uint32_t(3)); });
}
}
if ((((((equal(ph_50291, Value(0.0)) && !idle5_50299) && !truthy(get(get(G.S43_6761, NM(2236), SITE(63335)), NM(1613), SITE(63336)))) && less(get(G.S43_6761, NM(392), SITE(63337)), Value(0.3), 1)) && less(get(t_50289, NM(1911), SITE(63338)), Value((-3.0)), 1)) && less(get(t_50289, NM(1991), SITE(63339)), Value(0.3), 1))) {
{
(void)({ const double t97011 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63340)), NM(1613), Value(t97011), SITE(63341)); t97011; });
(void)({ const Value t97012 = G.pa_6743; ({ const Value t97013[] = {Value(0.0), TX(5327)}; invoke(t97012, NM(1173), SITE(63342), t97013, uint32_t(2)); }); });
}
}
(void)({ const Value t97014[] = {t_50289}; call(G.rein_6817, undefined, t97014, uint32_t(1)); });
(void)({ const Value t97015[] = {t_50289}; call(G.reach8_6929, undefined, t97015, uint32_t(1)); });
if (less(ph_50291, Value(1.0), 3)) {
(void)f6897(t_50289);
} else {
{
(void)({ Value t97018 = get(G.HUD_71, NM(617), SITE(63345)); ({ const Value t97017 = ({ const Value t97016 = TX(2); set(get(G.HUD_71, NM(617), SITE(63343)), NM(359), t97016, SITE(63344)); t97016; }); set(t97018, NM(502), t97017, SITE(63346)); t97017; }); });
(void)({ const Value t97019[] = {call(G.rivalData_6794, undefined, nullptr, uint32_t(0))}; call(G.beside7_7162, undefined, t97019, uint32_t(1)); });
}
}
bool over25_50314 = (((less(ph_50291, Value(1.0), 3) && less(ph_50291, Value(4.0), 0)) && less(get(t_50289, NM(1991), SITE(63347)), Value(1.0), 0)) && ((dead2_50298 || less(get(t_50289, NM(2007), SITE(63348)), Value(0.0), 2)) || less(get(t_50289, NM(2585), SITE(63349)), Value(0.0), 2)));
if (((equal(ph_50291, Value(3.0)) && !truthy(get(get(G.S43_6761, NM(2236), SITE(63350)), NM(2625), SITE(63351)))) && !truthy(get(get(G.S43_6761, NM(617), SITE(63352)), NM(610), SITE(63353))))) {
{
double left_50317 = ({ Value t97021 = ({ Value t97020 = get(get(get(G.S43_6761, NM(1137), SITE(63354)), NM(1556), SITE(63355)), NM(1852), SITE(63356)); add(t97020, get(get(get(G.S43_6761, NM(1137), SITE(63357)), NM(1556), SITE(63358)), NM(2023), SITE(63359))); }); (num(t97021) - num(get(t_50289, NM(1911), SITE(63360)))); }); double v_50318 = (num(get(t_50289, NM(1991), SITE(63361))) / 3.6);
if ((((((v_50318 * v_50318) / 2.0) / Jmax(1.0, left_50317)) > ((less(get(get(get(G.S43_6761, NM(1137), SITE(63362)), NM(1556), SITE(63363)), NM(2626), SITE(63364)), Value(1.0), 0) && !equal(get(t_50289, NM(1929), SITE(63365)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50289, NM(1991), SITE(63366)), Value(60.0), 1))) {
{
(void)({ const double t97022 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63367)), NM(2625), Value(t97022), SITE(63368)); t97022; });
(void)({ const Value t97023 = G.pa_6743; ({ const Value t97024[] = {Value(0.0), TX(4394)}; invoke(t97023, NM(1173), SITE(63369), t97024, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97026 = ({ const bool t97025 = equal(ph_50291, Value(2.0)); !t97025 ? Value(t97025) : get(G.S43_6761, NM(2551), SITE(63370)); }); !truthy(t97026) ? t97026 : Value(!looseEqual(get(get(G.S43_6761, NM(617), SITE(63371)), NM(359), SITE(63372)), null)); }))) {
{
double q2_50319 = ({ Value t97027 = get(t_50289, NM(1911), SITE(63373)); (num(t97027) / num(get(get(get(G.S43_6761, NM(1137), SITE(63374)), NM(1556), SITE(63375)), NM(1852), SITE(63376)))); });
Value d0_50320 = get(get(G.S43_6761, NM(617), SITE(63377)), NM(359), SITE(63378)); double side8_50321 = ((std::fabs(num(d0_50320)) < 0.04) ? 0.0 : (less(d0_50320, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97028 = side8_50321; !truthy(t97028) ? Value(t97028) : Value(less(get(t_50289, NM(1911), SITE(63379)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97029 = get(get(G.S43_6761, NM(2236), SITE(63380)), NM(271), SITE(63381)); !truthy(t97029) ? t97029 : Value(!equal(get(get(G.S43_6761, NM(2236), SITE(63382)), NM(271), SITE(63383)), Value(side8_50321))); }))) {
(void)({ const Value t97030 = G.pa_6743; ({ const Value t97031[] = {Value(0.0), ((side8_50321 > 0.0) ? TX(5328) : TX(3305))}; invoke(t97030, NM(1173), SITE(63384), t97031, uint32_t(2)); }); });
}
(void)({ const double t97032 = side8_50321; set(get(G.S43_6761, NM(2236), SITE(63385)), NM(271), Value(t97032), SITE(63386)); t97032; });
}
}
if (((q2_50319 > 0.8) && !truthy(get(get(G.S43_6761, NM(2236), SITE(63387)), NM(34), SITE(63388))))) {
{
(void)({ const double t97033 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63389)), NM(34), Value(t97033), SITE(63390)); t97033; });
(void)({ const Value t97034 = G.pa_6743; ({ const Value t97035[] = {Value(0.0), TX(5329)}; invoke(t97034, NM(1173), SITE(63391), t97035, uint32_t(2)); }); });
}
}
if (((q2_50319 > 0.5) && !truthy(get(get(G.S43_6761, NM(2236), SITE(63392)), NM(295), SITE(63393))))) {
{
(void)({ const double t97036 = 1.0; set(get(G.S43_6761, NM(2236), SITE(63394)), NM(295), Value(t97036), SITE(63395)); t97036; });
Value d_50322 = get(get(G.S43_6761, NM(617), SITE(63396)), NM(359), SITE(63397));
(void)({ const Value t97037 = G.pa_6743; ({ const Value t97038[] = {Value(0.0), ((std::fabs(num(d_50322)) < 0.08) ? TX(5330) : (less(d_50322, Value(0.0), 0) ? TX(2903) : TX(2906)))}; invoke(t97037, NM(1173), SITE(63398), t97038, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50291, Value(4.0), 3) || over25_50314) && !truthy(get(get(G.S43_6761, NM(617), SITE(63399)), NM(610), SITE(63400))))) {
{
(void)({ const Value t97040 = get(G.S43_6761, NM(617), SITE(63403)); Value t97039 = get(t97040, NM(1069), SITE(63401)); if (!truthy(t97039)) { t97039 = ({ const Value t97041 = global(NM(218), SITE(63404)); invoke(t97041, NM(219), SITE(63405), nullptr, uint32_t(0)); }); set(t97040, NM(1069), t97039, SITE(63402)); } t97039; });
double w_50323 = ({ Value t97043 = ({ const Value t97042 = global(NM(218), SITE(63406)); invoke(t97042, NM(219), SITE(63407), nullptr, uint32_t(0)); }); (num(t97043) - num(get(get(G.S43_6761, NM(617), SITE(63408)), NM(1069), SITE(63409)))); });
if ((w_50323 > (over25_50314 ? 3000.0 : 850.0))) {
(void)f6834(t_50289);
}
}
}
if (truthy(({ const Value t97048 = ({ const Value t97045 = get(get(G.S43_6761, NM(617), SITE(63410)), NM(610), SITE(63411)); !truthy(t97045) ? t97045 : Value(({ Value t97044 = get(get(G.S43_6761, NM(617), SITE(63412)), NM(1820), SITE(63413)); equal(t97044, ({ 0.0; undefined; })); })); }); !truthy(t97048) ? t97048 : Value((({ Value t97047 = ({ const Value t97046 = global(NM(218), SITE(63414)); invoke(t97046, NM(219), SITE(63415), nullptr, uint32_t(0)); }); (num(t97047) - num(get(get(G.S43_6761, NM(617), SITE(63416)), NM(1069), SITE(63417)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97051 = !truthy(get(get(G.strip5_6753, NM(2202), SITE(63418)), NM(2627), SITE(63419))); t97051 ? Value(t97051) : ({ const Value t97049 = get(G.body2_6735, NM(18), SITE(63420)); ({ const Value t97050[] = {TX(2903)}; invoke(t97049, NM(2082), SITE(63421), t97050, uint32_t(1)); }); }); }))) {
(void)f6833(true, undefined);
} else {
if (truthy(({ const bool t97055 = (({ Value t97053 = ({ const Value t97052 = global(NM(218), SITE(63422)); invoke(t97052, NM(219), SITE(63423), nullptr, uint32_t(0)); }); (num(t97053) - num(get(get(G.S43_6761, NM(617), SITE(63424)), NM(1069), SITE(63425)))); }) > 3500.0); !t97055 ? Value(t97055) : get(({ const Value t97054[] = {TX(5066)}; call(G.__6734, undefined, t97054, uint32_t(1)); }), NM(1158), SITE(63426)); }))) {
(void)({ const bool t97057 = false; set(({ const Value t97056[] = {TX(5066)}; call(G.__6734, undefined, t97056, uint32_t(1)); }), NM(1158), Value(t97057), SITE(63427)); t97057; });
}
}
}
}
}
} else {
(void)f6898(t_50289);
}
{
bool o_50324 = (equal(get(G.S43_6761, NM(1221), SITE(63428)), TX(3062)) && !!truthy(get(G.tour_7079, NM(143), SITE(63429))));
if (!(o_50324 == G.shut2_6776)) {
{
(void)(G.shut2_6776 = o_50324);
(void)({ const Value t97058 = get(G.body2_6735, NM(18), SITE(63430)); ({ const Value t97059[] = {TX(501), Value(o_50324)}; invoke(t97058, NM(19), SITE(63431), t97059, uint32_t(2)); }); });
if (!o_50324) {
{
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7083)) {
(void)({ const Value t97060 = G.host4_6742; ({ const Value t97061[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t97060, NM(2528), SITE(63432), t97061, uint32_t(2)); }); });
}
(void)(G.inD_7083 = Value(false));
}
}
}
}
if (truthy(({ const Value t97064 = ({ const bool t97062 = equal(get(G.S43_6761, NM(1221), SITE(63433)), TX(3062)); !t97062 ? Value(t97062) : get(G.tour_7079, NM(500), SITE(63434)); }); !truthy(t97064) ? t97064 : Value(({ Value t97063 = G.parkedIn_6878; !equal(t97063, get(G.tour_7079, NM(500), SITE(63435))); })); }))) {
{
bool first4_50325 = !truthy(G.parkedIn_6878);
(void)(G.parkedIn_6878 = get(G.tour_7079, NM(500), SITE(63436)));
(void)({ const Value t97065[] = {Value(!first4_50325)}; call(G.parkIt_6879, undefined, t97065, uint32_t(1)); });
}
}
if (!o_50324) {
(void)({ const Value t97066[] = {t_50289}; call(G.unpark_6881, undefined, t97066, uint32_t(1)); });
}
}
(void)({ const Value t97067[] = {({ const Value t97068 = global(NM(218), SITE(63437)); invoke(t97068, NM(219), SITE(63438), nullptr, uint32_t(0)); })}; call(G.parks_6877, undefined, t97067, uint32_t(1)); });
(void)({ const Value t97069[] = {({ const Value t97070 = global(NM(218), SITE(63439)); invoke(t97070, NM(219), SITE(63440), nullptr, uint32_t(0)); })}; call(G.quickly_7070, undefined, t97069, uint32_t(1)); });
Value place9_50304 = ({ const bool t97072 = equal(get(G.S43_6761, NM(1221), SITE(63441)), TX(3062)); !t97072 ? Value(t97072) : ({ const Value t97071 = get(G.tour_7079, NM(143), SITE(63442)); truthy(t97071) ? t97071 : get(G.tour_7079, NM(2587), SITE(63443)); }); }); Value tw_50305 = (truthy(({ const bool t97076 = equal(get(G.S43_6761, NM(1221), SITE(63445)), TX(3062)); !t97076 ? Value(t97076) : ({ const Value t97075 = place9_50304; truthy(t97075) ? t97075 : Value(((!idle5_50299 && !dead2_50298) && less(get(t_50289, NM(2007), SITE(63446)), Value(0.0), 1))); }); })) ? ({ const Value t97073 = G.tour_7079; ({ const Value t97074[] = {t_50289}; invoke(t97073, NM(1634), SITE(63444), t97074, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6761, NM(1221), SITE(63447)), TX(3062))) {
{
Value fs_50326 = get(get(G.tour_7079, NM(710), SITE(63448)), NM(777), SITE(63449)); bool rs_50327 = ((equal(({ Value t97078; t97078 = ({ const Value t97079 = get(get(G.tour_7079, NM(710), SITE(63450)), NM(779), SITE(63451)); if (t97079.none()) goto L97077; get(t97079, NM(83), SITE(63452)); }); L97077: t97078; }), TX(55)) && !equal(fs_50326, TX(305))) && less(get(t_50289, NM(2585), SITE(63453)), Value(0.0), 1)); Value w_50328 = (truthy(get(G.tour_7079, NM(143), SITE(63455))) ? TX(5331) : (truthy(get(G.tour_7079, NM(2587), SITE(63454))) ? TX(3962) : (rs_50327 ? TX(5332) : TX(5198)))); Value f3_50329 = ({ const Value t97080[] = {TX(5197)}; call(G.__6734, undefined, t97080, uint32_t(1)); });
(void)f61(f3_50329, w_50328, undefined);
Value on14_50330 = ({ const bool t97081 = (!!truthy(get(G.tour_7079, NM(1098), SITE(63456))) && !truthy(get(get(G.tour_7079, NM(1098), SITE(63457)), NM(664), SITE(63458)))); !t97081 ? Value(t97081) : get(get(G.tour_7079, NM(1098), SITE(63459)), NM(639), SITE(63460)); });
if (!equal(({ const Value t97082 = get(f3_50329, NM(18), SITE(63461)); ({ const Value t97083[] = {TX(5333)}; invoke(t97082, NM(2082), SITE(63462), t97083, uint32_t(1)); }); }), on14_50330)) {
{
(void)({ const Value t97084 = get(f3_50329, NM(18), SITE(63463)); ({ const Value t97085[] = {TX(5333), on14_50330}; invoke(t97084, NM(19), SITE(63464), t97085, uint32_t(2)); }); });
(void)({ const Value t97086 = f3_50329; ({ const Value t97087[] = {TX(5170), on14_50330}; invoke(t97086, NM(106), SITE(63465), t97087, uint32_t(2)); }); });
}
}
(void)({ const Value t97088 = get(f3_50329, NM(18), SITE(63466)); ({ const Value t97089[] = {TX(5130), ({ const Value t97093 = ({ const Value t97092 = ({ const Value t97090 = listed({TX(265), TX(40), TX(650), TX(63), TX(3024), TX(1103), TX(55)}); ({ const Value t97091[] = {fs_50326}; invoke(t97090, NM(443), SITE(63467), t97091, uint32_t(1)); }); }); truthy(t97092) ? t97092 : Value(!!truthy(get(G.tour_7079, NM(143), SITE(63468)))); }); truthy(t97093) ? t97093 : Value(less(get(t_50289, NM(2585), SITE(63469)), Value(0.0), 2)); })}; invoke(t97088, NM(19), SITE(63470), t97089, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6761, NM(1221), SITE(63471)), TX(3062)) && !G.shut2_6776)) {
(void)({ const Value t97094[] = {t_50289}; call(G.lockWords_6803, undefined, t97094, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6761, NM(1221), SITE(63472)), TX(3062)) && !idle5_50299) && !dead2_50298) && less(get(t_50289, NM(38), SITE(63473)), Value(0.0), 3)) && less(get(t_50289, NM(1519), SITE(63474)), Value((-1.0)), 0)) && !G.shut2_6776)) {
(void)({ const Value t97095[] = {TX(5334), TX(5301)}; call(G.say4_8456, undefined, t97095, uint32_t(2)); });
} else {
if (truthy(({ const Value t97097 = ({ const Value t97096[] = {t_50289}; call(G.pressed_7168, undefined, t97096, uint32_t(1)); }); !truthy(t97097) ? t97097 : Value(!truthy(call(G.early2_7105, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97098[] = {TX(5335)}; call(G.say4_8456, undefined, t97098, uint32_t(1)); });
} else {
if (truthy(({ const Value t97100 = ({ const Value t97099[] = {t_50289}; call(G.idleRev_7169, undefined, t97099, uint32_t(1)); }); !truthy(t97100) ? t97100 : Value(!truthy(call(G.early2_7105, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97101[] = {(truthy(call(G.auto2_6936, undefined, nullptr, uint32_t(0))) ? TX(5336) : TX(5337)), TX(5301)}; call(G.say4_8456, undefined, t97101, uint32_t(2)); });
} else {
if (truthy(({ const bool t97103 = ((equal(get(G.S43_6761, NM(1221), SITE(63475)), TX(3062)) && !idle5_50299) && !dead2_50298); !t97103 ? Value(t97103) : ({ const Value t97102[] = {t_50289}; call(G.topped_7176, undefined, t97102, uint32_t(1)); }); }))) {
(void)({ const Value t97104[] = {call(G.upWord_7173, undefined, nullptr, uint32_t(0)), TX(5301)}; call(G.say4_8456, undefined, t97104, uint32_t(2)); });
} else {
if (truthy(({ const Value t97106 = ({ const bool t97105 = equal(get(G.S43_6761, NM(1221), SITE(63476)), TX(3062)); !t97105 ? Value(t97105) : get(G.tour_7079, NM(2529), SITE(63477)); }); !truthy(t97106) ? t97106 : Value(!idle5_50299); }))) {
(void)({ Arr* t97107 = array(1); spread(t97107, ({ const Value t97110 = ({ const Value t97108[] = {get(G.tour_7079, NM(2529), SITE(63478)), ({ const Value t97109 = call(G.mine6_7106, undefined, nullptr, uint32_t(0)); !truthy(t97109) ? t97109 : Value(!less(get(t_50289, NM(38), SITE(63479)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7106, undefined, nullptr, uint32_t(0))))}; call(G.steady_5453, undefined, t97108, uint32_t(3)); }); truthy(t97110) ? t97110 : listed({TX(2), TX(2)}); })); const Value t97107r = call(G.say4_8456, undefined, t97107->a, uint32_t(t97107->n)); keep(t97107); t97107r; });
} else {
if (truthy(tw_50305)) {
(void)({ const Value t97111[] = {element(tw_50305, 0.0), element(tw_50305, 1.0)}; call(G.say4_8456, undefined, t97111, uint32_t(2)); });
} else {
if (truthy(({ const Value t97119 = ({ const Value t97118 = ({ const Value t97117 = ({ const Value t97116 = ({ const Value t97115 = ({ const Value t97114 = ({ const Value t97113 = ({ const bool t97112 = st6_50290; !t97112 ? Value(t97112) : G.handOn_6860; }); !truthy(t97113) ? t97113 : Value(!G.pulled_6865); }); !truthy(t97114) ? t97114 : Value(!idle5_50299); }); !truthy(t97115) ? t97115 : Value(!dead2_50298); }); !truthy(t97116) ? t97116 : Value(less(get(G.S43_6761, NM(2026), SITE(63480)), Value(0.2), 1)); }); !truthy(t97117) ? t97117 : Value(!equal(get(t_50289, NM(38), SITE(63481)), Value(0.0))); }); !truthy(t97118) ? t97118 : Value(less(get(t_50289, NM(1991), SITE(63482)), Value(2.0), 0)); }); !truthy(t97119) ? t97119 : Value(!less(get(t_50289, NM(573), SITE(63483)), Value(0.2), 1)); }))) {
(void)({ const Value t97120[] = {glue({call(G.handName_6859, undefined, nullptr, uint32_t(0)), TX(5338)}), TX(5301)}; call(G.say4_8456, undefined, t97120, uint32_t(2)); });
} else {
if (!st6_50290) {
(void)({ const Value t97121[] = {(equal(get(G.host4_6742, NM(2345), SITE(63503)), TX(5348)) ? TX(5339) : (less(get(t_50289, NM(2000), SITE(63502)), Value(0.0), 2) ? add(TX(5340), fixIt_50303) : (less(get(t_50289, NM(2007), SITE(63501)), Value(0.0), 2) ? add(TX(5341), fixIt_50303) : (truthy(get(get(G.S43_6761, NM(1137), SITE(63499)), NM(411), SITE(63500))) ? TX(2) : (idle5_50299 ? ({ const Value t97122[] = {t_50289}; call(G.wake5_7172, undefined, t97122, uint32_t(1)); }) : (truthy(({ const Value t97138 = ({ const Value t97136 = ({ const Value t97135 = G.handOn_6860; !truthy(t97135) ? t97135 : Value(((equal(get(G.S43_6761, NM(1221), SITE(63496)), TX(3062)) && G.handSelf_6863) || !G.pulled_6865)); }); !truthy(t97136) ? t97136 : Value(less(get(t_50289, NM(1991), SITE(63497)), Value(1.0), 0)); }); !truthy(t97138) ? t97138 : ({ const bool t97137 = (!truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0))) || !equal(get(t_50289, NM(38), SITE(63498)), Value(0.0))); t97137 ? Value(t97137) : call(G.auto2_6936, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6859, undefined, nullptr, uint32_t(0)), TX(5342)}) : (truthy(get(G.S43_6761, NM(1904), SITE(63484))) ? TX(5343) : glue({call(G.handName_6859, undefined, nullptr, uint32_t(0)), TX(5344)}))) : (truthy(({ const Value t97134 = ({ const Value t97132 = tips_50296; !truthy(t97132) ? t97132 : Value(less(get(t_50289, NM(2533), SITE(63493)), Value(45.0), 0)); }); !truthy(t97134) ? t97134 : Value(({ Value t97133 = get(t_50289, NM(0), SITE(63494)); less(t97133, Value((num(get(t_50289, NM(2005), SITE(63495))) * 0.6)), 1); })); })) ? TX(5345) : (truthy(({ const Value t97131 = ({ const Value t97130 = ({ const Value t97129 = ({ const Value t97128 = tips_50296; !truthy(t97128) ? t97128 : Value(equal(get(t_50289, NM(38), SITE(63490)), Value(0.0))); }); !truthy(t97129) ? t97129 : get(t_50289, NM(2532), SITE(63491)); }); !truthy(t97130) ? t97130 : Value(!equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97131) ? t97131 : Value(less(get(t_50289, NM(1991), SITE(63492)), Value(2.0), 0)); })) ? TX(5346) : (truthy(({ const Value t97127 = ({ const Value t97126 = ({ const Value t97125 = ({ const Value t97124 = ({ const Value t97123 = tips_50296; !truthy(t97123) ? t97123 : Value(equal(get(t_50289, NM(38), SITE(63485)), Value(0.0))); }); !truthy(t97124) ? t97124 : get(t_50289, NM(2532), SITE(63486)); }); !truthy(t97125) ? t97125 : Value(less(get(t_50289, NM(1991), SITE(63487)), Value(2.0), 0)); }); !truthy(t97126) ? t97126 : Value(equal(get(G.S43_6761, NM(1221), SITE(63488)), TX(2385))); }); !truthy(t97127) ? t97127 : Value(!truthy(get(G.S43_6761, NM(2534), SITE(63489)))); })) ? TX(5347) : TX(2)))))))))), ((less(get(t_50289, NM(2000), SITE(63504)), Value(0.0), 2) || less(get(t_50289, NM(2007), SITE(63505)), Value(0.0), 2)) ? TX(3030) : TX(2))}; call(G.say4_8456, undefined, t97121, uint32_t(2)); });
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
// core 25
Value w6935(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// draw 1095
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50912 = c[0]; 
(void)({ Value t98908 = G.HUD_71; ({ const Value t98907 = Value(array()); set(t98908, NM(2236), t98907, SITE(65254)); t98907; }); });
if (truthy(({ const Value t98909 = get(self, NM(1137), SITE(65255)); !truthy(t98909) ? t98909 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t98910 = self; ({ const Value t98911[] = {t_50912}; invoke(t98910, NM(802), SITE(65256), t98911, uint32_t(1)); }); });
}
(void)({ const Value t98912 = TX(2); set(self, NM(2700), t98912, SITE(65257)); t98912; });
Value x_50913 = ({ const Value t98913 = get(self, NM(103), SITE(65258)); invoke(t98913, NM(1285), SITE(65259), nullptr, uint32_t(0)); });
if (truthy(({ const bool t98917 = (!truthy(x_50913) || !truthy(get(self, NM(186), SITE(65260)))); t98917 ? Value(t98917) : ({ const Value t98916 = ({ const Value t98914 = get(G.HUD_71, NM(551), SITE(65261)); !truthy(t98914) ? t98914 : Value(!truthy(get(self, NM(417), SITE(65262)))); }); !truthy(t98916) ? t98916 : Value(!truthy(({ const Value t98915 = get(G.EYE_113, NM(680), SITE(65263)); !truthy(t98915) ? t98915 : get(G.low_68, NM(2568), SITE(65264)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t98918 = get(self, NM(417), SITE(65265)); truthy(t98918) ? t98918 : get(G.low_68, NM(2568), SITE(65266)); }))) {
return ({ const Value t98919 = self; ({ const Value t98920[] = {x_50913, t_50912}; invoke(t98919, NM(210), SITE(65267), t98920, uint32_t(2)); }); });
}
Value all6_50914 = ({ const Value t98921 = self; ({ const Value t98922[] = {Value(99.0)}; invoke(t98921, NM(446), SITE(65268), t98922, uint32_t(1)); }); });
if (!equal(get(self, NM(1286), SITE(65269)), all6_50914)) {
{
(void)({ const Value t98923 = all6_50914; set(self, NM(1286), t98923, SITE(65270)); t98923; });
(void)({ const bool t98924 = true; set(get(self, NM(103), SITE(65271)), NM(2569), Value(t98924), SITE(65272)); t98924; });
}
}
(void)({ Value t98928 = G.HUD_71; ({ const Value t98927 = ({ const Value t98925 = all6_50914; ({ const Value t98926[] = {Value(function(w7092, "", 1, {}, 2))}; invoke(t98925, NM(16), SITE(65273), t98926, uint32_t(1)); }); }); set(t98928, NM(2236), t98927, SITE(65274)); t98927; }); });
const Value t98929 = get(self, NM(103), SITE(65275)); needObject(t98929); Value w_50915 = get(t98929, NM(4), SITE(65276)); Value h4_50916 = get(t98929, NM(140), SITE(65277)); double L5_50917 = std::ceil((num(lengthOf(all6_50914, SITE(65278))) / 2.0)); Value row9_50918 = ({ const Value t98930 = get(self, NM(1494), SITE(65279)); !truthy(t98930) ? t98930 : lengthOf(all6_50914, SITE(65280)); }); Value cw_50919 = (truthy(row9_50918) ? Value(((num(w_50915) - (14.0 * (num(row9_50918) - 1.0))) / num(row9_50918))) : ({ const Value t98931[] = {w_50915}; call(G.flank_109, undefined, t98931, uint32_t(1)); })); double ch2_50920 = (truthy(row9_50918) ? 62.0 : Jmin(66.0, (num(h4_50916) / 4.0))); double y02_50921 = ((num(h4_50916) - (ch2_50920 * 4.0)) / 2.0); double fs_50923 = Jmin(Jmin(25.0, (ch2_50920 * 0.42)), Jmax(13.0, ((ch2_50920 - 31.0) / 0.82))); double foot8_50924 = ((!truthy(row9_50918) && (ch2_50920 < 39.0)) ? 6.5 : 9.0); double over25_50925 = ((foot8_50924 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t98932 = get(get(self, NM(103), SITE(65281)), NM(2569), SITE(65282)); truthy(t98932) ? t98932 : Value(!truthy(get(self, NM(2701), SITE(65283)))); }))) {
{
(void)({ const Value t98934 = ({ const Value t98933[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t98933, uint32_t(2)); }); set(x_50913, NM(26), t98934, SITE(65284)); t98934; });
double n3_50928 = (num(get(({ const Value t98935 = x_50913; ({ const Value t98936[] = {TX(10)}; invoke(t98935, NM(28), SITE(65285), t98936, uint32_t(1)); }); }), NM(29), SITE(65286))) / 100.0); double dot4_50929 = (num(get(({ const Value t98937 = x_50913; ({ const Value t98938[] = {TX(2883)}; invoke(t98937, NM(28), SITE(65287), t98938, uint32_t(1)); }); }), NM(29), SITE(65288))) / 100.0); double minus_50930 = (num(get(({ const Value t98939 = x_50913; ({ const Value t98940[] = {TX(5095)}; invoke(t98939, NM(28), SITE(65289), t98940, uint32_t(1)); }); }), NM(29), SITE(65290))) / 100.0);
(void)({ const Value t98942 = ({ const Value t98941[] = {Value(12.0)}; call(G.F_31, undefined, t98941, uint32_t(1)); }); set(x_50913, NM(26), t98942, SITE(65291)); t98942; });
(void)({ const Value t98945 = ({ const Value t98943 = all6_50914; ({ const Value t98944[] = {Value(function(w7094, "", 1, {Value(dot4_50929), Value(minus_50930), Value(n3_50928), Value(fs_50923), cw_50919, x_50913}, 2))}; invoke(t98943, NM(16), SITE(65292), t98944, uint32_t(1)); }); }); set(self, NM(2701), t98945, SITE(65293)); t98945; });
}
}
(void)({ const Value t98946 = get(self, NM(103), SITE(65294)); ({ const Value t98947[] = {Value(function(w7097, "", 1, {all6_50914, Value(ch2_50920), Value(foot8_50924), Value(fs_50923), Value(over25_50925), cw_50919, row9_50918, h4_50916, Value(L5_50917), w_50915, Value(y02_50921)}, 2))}; invoke(t98946, NM(1963), SITE(65295), t98947, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65296)))) {
{
(void)({ const Value t98948 = TX(2616); set(x_50913, NM(517), t98948, SITE(65297)); t98948; });
(void)({ const Value t98949 = glue({TX(5463), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65298))))), TX(22)}); set(x_50913, NM(27), t98949, SITE(65299)); t98949; });
(void)({ const Value t98950 = all6_50914; ({ const Value t98951[] = {Value(function(w7099, "", 2, {x_50913, cw_50919, Value(ch2_50920), row9_50918, h4_50916, Value(L5_50917), w_50915, Value(y02_50921)}, 2))}; invoke(t98950, NM(21), SITE(65300), t98951, uint32_t(1)); }); });
(void)({ const Value t98952 = TX(524); set(x_50913, NM(517), t98952, SITE(65301)); t98952; });
}
}
(void)({ const Value t98953 = all6_50914; ({ const Value t98954[] = {Value(function(w7100, "", 2, {Value(ch2_50920), Value(foot8_50924), t_50912, cw_50919, x_50913, row9_50918, h4_50916, Value(L5_50917), w_50915, Value(y02_50921), self}, 2))}; invoke(t98953, NM(21), SITE(65302), t98954, uint32_t(1)); }); });
(void)({ const double t98955 = 1.0; set(x_50913, NM(30), Value(t98955), SITE(65303)); t98955; });
return undefined;
}
// setCar 1319
Value w7119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51085 = c[0]; 
(void)({ const Value t99280 = car3_51085; set(self, NM(1137), t99280, SITE(65577)); t99280; });
(void)({ const double t99281 = 40.0; set(self, NM(13), Value(t99281), SITE(65578)); t99281; });
(void)({ const bool t99282 = true; set(get(self, NM(103), SITE(65579)), NM(2569), Value(t99282), SITE(65580)); t99282; });
return undefined;
}
// live 1863
Value w7187(const Call& c) { (void)c;   const Value fuel2_51205 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value volt2_51207 = c.fn->held_()[3]; const Value SOFT11_51217 = c.fn->held_()[4];  Value p_51436 = c[0]; Value S44_51437 = c[1]; Value D11_51438 = c[2]; Value v_51439 = c[3]; 
Value t_51440 = get(v_51439, NM(174), SITE(66114));
double y_51441 = (12.0 - (76.0 * num(({ const Value t100082[] = {t_51440, D11_51438}; call(fuel2_51205, undefined, t100082, uint32_t(2)); }))));
(void)({ const Value t100083 = p_51436; ({ const Value t100084[] = {Value(81.0), Value((y_51441 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100083, NM(120), SITE(66115), t100084, uint32_t(5)); }); });
(void)({ const Value t100085 = p_51436; ({ const Value t100086[] = {Value(114.0), Value((-34.0)), ({ const Value t100087[] = {Value(((-44.0) + (88.0 * num(({ const Value t100088[] = {({ const Value t100089[] = {t_51440}; call(volt2_51207, undefined, t100089, uint32_t(1)); })}; call(clamp64_51201, undefined, t100088, uint32_t(1)); })))))}; call(clk2_51199, undefined, t100087, uint32_t(1)); }), TX(1389), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100085, NM(1512), SITE(66116), t100086, uint32_t(9)); }); });
(void)({ const Value t100090 = p_51436; ({ const Value t100091[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100092 = get(v_51439, NM(220), SITE(66117)); !truthy(t100092) ? t100092 : Value(!truthy(get(t_51440, NM(2532), SITE(66118)))); }), TX(5664)}; invoke(t100090, NM(133), SITE(66119), t100091, uint32_t(6)); }); });
(void)f7148(p_51436, get(v_51439, NM(1110), SITE(66120)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51217);
(void)({ const Value t100093 = p_51436; ({ const Value t100094[] = {get(v_51439, NM(2740), SITE(66121)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t100093, NM(39), SITE(66122), t100094, uint32_t(6)); }); });
(void)({ const Value t100095 = p_51436; ({ const Value t100096[] = {get(v_51439, NM(38), SITE(66123)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100097 = v_51439; ({ const Value t100098[] = {TX(5668), TX(5677)}; invoke(t100097, NM(190), SITE(66124), t100098, uint32_t(2)); }); }), ({ Obj* t100099 = object(2); copyInto(t100099, SOFT11_51217); t100099->put(NM(1960), Value(18.0)); Value{t100099}; })}; invoke(t100095, NM(2732), SITE(66125), t100096, uint32_t(6)); }); });
(void)({ const Value t100100 = p_51436; ({ const Value t100101[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100102 = p_51436; ({ const Value t100103[] = {S44_51437, get(v_51439, NM(0), SITE(66126))}; invoke(t100102, NM(1502), SITE(66127), t100103, uint32_t(2)); }); }), TX(1389), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100100, NM(1512), SITE(66128), t100101, uint32_t(8)); }); });
(void)({ const Value t100104 = p_51436; ({ const Value t100105[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100104, NM(349), SITE(66129), t100105, uint32_t(4)); }); });
return undefined;
}
// a2 2473
Value f7228(double v_51755, Value clk2_51199) { 
return ({ const Value t100965[] = {Value(((-125.0) + ((250.0 * (v_51755 + 1.0)) / 3.0)))}; call(clk2_51199, undefined, t100965, uint32_t(1)); });
}
// max 2661
Value w7244(const Call& c) { (void)c;      
return Value(10000.0);
}
// rnd5 4745
double f7392(Box* s2_52881) { 
return (num((s2_52881->v = Value(Jmod((num(s2_52881->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// ticks 4841
Value w7398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52916 = c[0]; Value r4_52917 = c[1]; Value t103494 = c[2]; if (t103494.undef()) t103494 = Value(object()); const Value t103495 = t103494; needObject(t103495); Value t103496 = get(t103495, NM(2741), SITE(68152)); if (t103496.undef()) t103496 = Value(10.0); Value div_52918 = t103496; Value t103497 = get(t103495, NM(58), SITE(68153)); if (t103497.undef()) t103497 = Value(5.0); Value mid6_52919 = t103497; Value t103498 = get(t103495, NM(207), SITE(68154)); if (t103498.undef()) t103498 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_52920 = t103498; Value t103499 = get(t103495, NM(997), SITE(68155)); if (t103499.undef()) t103499 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_52921 = t103499; Value t103500 = get(t103495, NM(186), SITE(68156)); if (t103500.undef()) t103500 = listed({TX(200), TX(200), TX(6158)}); Value c2_52922 = t103500; Value red_52923 = get(t103495, NM(24), SITE(68157)); Value dots3_52924 = get(t103495, NM(1041), SITE(68158)); Value t103501 = get(t103495, NM(123), SITE(68159)); if (t103501.undef()) t103501 = Value(0.0); Value from4_52925 = t103501; 
if (truthy(({ const Value t103502 = self; ({ const Value t103503[] = {get(S44_52916, NM(7), SITE(68160)), get(S44_52916, NM(8), SITE(68161))}; invoke(t103502, NM(1135), SITE(68162), t103503, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52926 = get(self, NM(7), SITE(68163)); double st6_52927 = (num(get(S44_52916, NM(2755), SITE(68164))) / num(div_52918));
{ double i_52928 = 0.0;
for (; ({ double t103505 = (i_52928 * st6_52927); less(Value(t103505), add(get(S44_52916, NM(130), SITE(68165)), Value(1.0)), 2); }); (i_52928 = (i_52928 + 1.0))) {
{
double v_52929 = (i_52928 * st6_52927); double b_52930 = ((Jmod(i_52928, num(div_52918)) == 0.0) ? 0.0 : ((Jmod(i_52928, num(mid6_52919)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_52920, b_52930)) || less(Value(v_52929), from4_52925, 0))) {
continue;
}
Value a2_52931 = ({ const Value t103506 = self; ({ const Value t103507[] = {S44_52916, Value(v_52929)}; invoke(t103506, NM(1502), SITE(68166), t103507, uint32_t(2)); }); }); double C1_52932 = std::cos(num(a2_52931)); double S110_52933 = std::sin(num(a2_52931)); Value col_52934 = (truthy(({ const Value t103508 = red_52923; !truthy(t103508) ? t103508 : Value((v_52929 >= (num(get(S44_52916, NM(24), SITE(68167))) - 1.0))); })) ? red_52923 : element(c2_52922, b_52930));
if (truthy(({ const Value t103509 = dots3_52924; !truthy(t103509) ? t103509 : Value(b_52930); }))) {
(void)({ const Value t103510 = self; ({ const Value t103511[] = {({ Value t103512 = get(S44_52916, NM(7), SITE(68168)); add(t103512, Value((C1_52932 * num(r4_52917)))); }), ({ Value t103513 = get(S44_52916, NM(8), SITE(68169)); add(t103513, Value((S110_52933 * num(r4_52917)))); }), element(W9_52921, b_52930), col_52934}; invoke(t103510, NM(349), SITE(68170), t103511, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103514 = col_52934; set(x_52926, NM(289), t103514, SITE(68171)); t103514; });
(void)({ const Value t103515 = element(W9_52921, b_52930); set(x_52926, NM(290), t103515, SITE(68172)); t103515; });
(void)({ const Value t103516 = x_52926; invoke(t103516, NM(119), SITE(68173), nullptr, uint32_t(0)); });
(void)({ const Value t103517 = x_52926; ({ const Value t103518[] = {({ Value t103519 = get(S44_52916, NM(7), SITE(68174)); add(t103519, Value((C1_52932 * (num(r4_52917) - num(element(L5_52920, b_52930)))))); }), ({ Value t103520 = get(S44_52916, NM(8), SITE(68175)); add(t103520, Value((S110_52933 * (num(r4_52917) - num(element(L5_52920, b_52930)))))); })}; invoke(t103517, NM(326), SITE(68176), t103518, uint32_t(2)); }); });
(void)({ const Value t103521 = x_52926; ({ const Value t103522[] = {({ Value t103523 = get(S44_52916, NM(7), SITE(68177)); add(t103523, Value((C1_52932 * num(r4_52917)))); }), ({ Value t103524 = get(S44_52916, NM(8), SITE(68178)); add(t103524, Value((S110_52933 * num(r4_52917)))); })}; invoke(t103521, NM(276), SITE(68179), t103522, uint32_t(2)); }); });
(void)({ const Value t103525 = x_52926; invoke(t103525, NM(291), SITE(68180), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// back 5608
Value w7478(const Call& c) { (void)c; Value self = c.self;    Value p_53317 = c[0]; Value S44_53318 = c[1]; 
(void)({ const Value t104704 = p_53317; ({ const Value t104705[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t104704, NM(581), SITE(68934), t104705, uint32_t(5)); }); });
(void)({ const Value t104706 = p_53317; ({ const Value t104707[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t104706, NM(476), SITE(68935), t104707, uint32_t(7)); }); });
{ Value v_53319 = Value(0.0);
for (; ({ Value t104710 = v_53319; less(t104710, get(S44_53318, NM(130), SITE(68937)), 2); }); (void)(v_53319 = ({ Value t104708 = v_53319; add(t104708, get(S44_53318, NM(2755), SITE(68936))); }))) {
{
double f3_53320 = ({ Value t104711 = v_53319; (num(t104711) / num(get(S44_53318, NM(130), SITE(68938)))); }); Value q2_53321 = ({ const Value t104712 = self; ({ const Value t104713[] = {Value(f3_53320)}; invoke(t104712, NM(13), SITE(68939), t104713, uint32_t(1)); }); });
(void)({ const Value t104714 = p_53317; ({ const Value t104715[] = {Value(toStr(Value(({ Value t104716 = v_53319; (num(t104716) / num(get(S44_53318, NM(2735), SITE(68940)))); })))), ({ const Value t104717 = self; ({ const Value t104718[] = {Value(f3_53320)}; invoke(t104717, NM(477), SITE(68941), t104718, uint32_t(1)); }); }), Value(((num(q2_53321) - 10.0) + 1.0)), Value(10.4), (({ Value t104719 = v_53319; less(t104719, get(S44_53318, NM(24), SITE(68942)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1356), {Value(700.0), Value(1.0)})}; invoke(t104714, NM(39), SITE(68943), t104715, uint32_t(6)); }); });
(void)({ const Value t104720 = p_53317; ({ const Value t104721[] = {(({ Value t104722 = v_53319; less(t104722, get(S44_53318, NM(24), SITE(68944)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t104723 = self; ({ const Value t104724[] = {Value(f3_53320)}; invoke(t104723, NM(477), SITE(68945), t104724, uint32_t(1)); }); }), Value((num(q2_53321) - 3.0)), ({ const Value t104725 = self; ({ const Value t104726[] = {Value(f3_53320)}; invoke(t104725, NM(477), SITE(68946), t104726, uint32_t(1)); }); }), q2_53321}; invoke(t104720, NM(49), SITE(68947), t104721, uint32_t(6)); }); });
}
} }
(void)({ const Value t104727 = self; ({ const Value t104728[] = {p_53317, Value(0.0), Value(1.0), TX(6361)}; invoke(t104727, NM(417), SITE(68948), t104728, uint32_t(4)); }); });
(void)({ const Value t104729 = self; ({ const Value t104730[] = {p_53317, Value(({ Value t104731 = get(S44_53318, NM(24), SITE(68949)); (num(t104731) / num(get(S44_53318, NM(130), SITE(68950)))); })), Value(1.0), TX(6362)}; invoke(t104729, NM(417), SITE(68951), t104730, uint32_t(4)); }); });
(void)({ const Value t104732 = p_53317; ({ const Value t104733[] = {add(add(TX(6278), get(S44_53318, NM(2735), SITE(68952))), TX(2828)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1220), {Value(1.0)})}; invoke(t104732, NM(440), SITE(68953), t104733, uint32_t(6)); }); });
(void)({ const Value t104734 = p_53317; ({ const Value t104735[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t104734, NM(120), SITE(68954), t104735, uint32_t(5)); }); });
(void)({ const Value t104736 = p_53317; ({ const Value t104737[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1357), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t104736, NM(440), SITE(68955), t104737, uint32_t(6)); }); });
(void)({ const Value t104738 = p_53317; ({ const Value t104739[] = {TX(548), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1357), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t104738, NM(440), SITE(68956), t104739, uint32_t(6)); }); });
(void)({ const Value t104740 = p_53317; ({ const Value t104741[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t104740, NM(120), SITE(68957), t104741, uint32_t(5)); }); });
(void)({ const Value t104742 = p_53317; ({ const Value t104743[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t104742, NM(120), SITE(68958), t104743, uint32_t(5)); }); });
return undefined;
}
// rnd5 5857
double f7501(Box* s2_53427) { 
return ((num((s2_53427->v = Value(Jmod((num(s2_53427->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 6257
Value w7536(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53623 = num(c.fn->held_()[0]); const Value p_53619 = c.fn->held_()[1];  Value i_53626 = c[0]; Value f3_53627 = c[1]; 
if (less(f3_53627, Value(k_53623), 2)) {
(void)({ const Value t105668 = self; ({ const Value t105669[] = {p_53619, f3_53627, TX(6530)}; invoke(t105668, NM(433), SITE(69554), t105669, uint32_t(3)); }); });
}
return undefined;
}
// cell 6727
Value w7592(const Call& c) { (void)c; Value self = c.self;    Value p_53844 = c[0]; Value f3_53845 = c[1]; Value c2_53846 = c[2]; 
(void)({ const Value t106346 = p_53844; ({ const Value t106347[] = {Value((num(({ const Value t106348 = self; ({ const Value t106349[] = {f3_53845}; invoke(t106348, NM(477), SITE(69995), t106349, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_53846}; invoke(t106346, NM(120), SITE(69996), t106347, uint32_t(5)); }); });
return undefined;
}
// parts 7481
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54257 = c[0]; 
Value q2_54258 = ({ const Value t107385 = G.RGBA_194; ({ const Value t107386[] = {s2_54257}; invoke(t107385, NM(75), SITE(71057), t107386, uint32_t(1)); }); });
if (!truthy(q2_54258)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71058)), Value(4000.0), 1)) {
(void)({ const Value t107387 = G.RGBA_194; invoke(t107387, NM(530), SITE(71059), nullptr, uint32_t(0)); });
}
(void)({ const Value t107388 = G.RGBA_194; ({ const Value t107389[] = {s2_54257, (q2_54258 = (equal(element(s2_54257, 0.0), TX(1788)) ? ({ Arr* t107390 = array(2); spread(t107390, ({ const Value t107391[] = {s2_54257}; call(G.rgb_192, undefined, t107391, uint32_t(1)); })); t107390->push(Value(1.0)); Value{t107390}; }) : ({ const Value t107398 = ({ const Value t107396 = ({ const Value t107392 = s2_54257; ({ const Value t107393[] = {add(({ const Value t107394 = s2_54257; ({ const Value t107395[] = {TX(251)}; invoke(t107394, NM(229), SITE(71060), t107395, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107392, NM(74), SITE(71061), t107393, uint32_t(2)); }); }); ({ const Value t107397[] = {TX(1)}; invoke(t107396, NM(20), SITE(71062), t107397, uint32_t(1)); }); }); ({ const Value t107399[] = {global(NM(305), SITE(71063))}; invoke(t107398, NM(16), SITE(71064), t107399, uint32_t(1)); }); })))}; invoke(t107388, NM(76), SITE(71065), t107389, uint32_t(2)); }); });
}
}
return q2_54258;
}
// function 8247
Value w7760(const Call& c) { (void)c;     Value c2_54627 = c[0]; 
return listed({get(c2_54627, NM(7), SITE(71748)), get(c2_54627, NM(560), SITE(71749)), get(c2_54627, NM(61), SITE(71750)), ({ const Value t108149 = ({ const Value t108148 = get(c2_54627, NM(126), SITE(71751)); truthy(t108148) ? t108148 : ({ Value t108146; t108146 = ({ const Value t108147 = get(c2_54627, NM(2781), SITE(71752)); if (t108147.none()) goto L108145; element(t108147, 0.0); }); L108145: t108146; }); }); truthy(t108149) ? t108149 : get(c2_54627, NM(190), SITE(71753)); })});
}
// now 8837
Value w7836(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109102 = get(G.TICK_248, NM(174), SITE(72685)); !t109102.none() ? t109102 : ({ const Value t109101 = global(NM(218), SITE(72686)); invoke(t109101, NM(219), SITE(72687), nullptr, uint32_t(0)); }); });
}
// box 9088
Value w7874(const Call& c) { (void)c;     Value L5_55105 = c[0]; 
double a2_55106 = 9.0; double b_55107 = (-9.0); double d_55108 = 9.0; double e_55109 = (-9.0);
for (Walk t109415(L5_55105); t109415.next();) { Value l_55110 = t109415.now();
for (Walk t109416(l_55110); t109416.next();) { const Value t109417 = listOf(t109416.now()); Value x_55111 = element(t109417, 0.0); Value y_55112 = element(t109417, 1.0);
{
(void)(a2_55106 = Jmin(a2_55106, num(x_55111)));
(void)(b_55107 = Jmax(b_55107, num(x_55111)));
(void)(d_55108 = Jmin(d_55108, num(y_55112)));
(void)(e_55109 = Jmax(e_55109, num(y_55112)));
}
}
}
return listed({Value(a2_55106), Value(b_55107), Value(d_55108), Value(e_55109)});
}
// trackZ 9665
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55180 = c[0]; Value k_55181 = c[1]; 
double e_55182 = ({ double t109513 = (truthy(double(i32(num(k_55181)) & i32(1.0))) ? 1.0 : (-1.0)); (t109513 * G.TRACK_313); }); double l_55183 = double(i32(num(k_55181)) >> (u32(1.0) & 31)); double n3_55184 = Jround(num(add(get(q2_55180, NM(126), SITE(72941)), Value(0.3))));
return ((l_55183 < n3_55184) ? Value((({ double t109515 = G.OURS_289; (t109515 + ({ double t109514 = G.LANE_288; (t109514 * Jmin(l_55183, (num(get(q2_55180, NM(126), SITE(72942))) - 1.0))); })); }) + e_55182)) : add(({ Value t109518 = ({ const Value t109516[] = {q2_55180}; call(G.base_295, undefined, t109516, uint32_t(1)); }); add(t109518, Value(({ double t109517 = G.LANE_288; (t109517 * Jmin((l_55183 - n3_55184), Jmax(0.0, (num(get(q2_55180, NM(302), SITE(72943))) - 1.0)))); }))); }), Value(e_55182)));
}
// function 10516
Value w7963(const Call& c) { (void)c;   const Value g_55707 = c.fn->held_()[0];  const Value t110532 = listOf(c[0]); Value c2_55708 = element(t110532, 0.0); Value p_55709 = element(t110532, 1.0); 
return ({ const Value t110533 = g_55707; ({ const Value t110534[] = {p_55709, c2_55708}; invoke(t110533, NM(45), SITE(73731), t110534, uint32_t(2)); }); });
}
// idOf 10602
Value w7975(const Call& c) { (void)c;     Value name_55751 = c[0]; 
double h4_55752 = 7.0;
for (Walk t110634(Value(toStr(name_55751))); t110634.next();) { Value c2_55753 = t110634.now();
(void)(h4_55752 = Jmod(num(({ double t110637 = (h4_55752 * 31.0); add(Value(t110637), ({ const Value t110635 = c2_55753; ({ const Value t110636[] = {Value(0.0)}; invoke(t110635, NM(513), SITE(73780), t110636, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55752);
}
// cut3 11321
Value f8069(Value o_56099, Value q2_56094) { Globals& G = *now_; 
double l_56100 = ({ const double t111227 = ({ double t111226 = ({ Value t111224 = element(o_56099, 0.0); (num(t111224) - num(element(q2_56094, 0.0))); }); Jhypot(t111226, ({ Value t111225 = element(o_56099, 1.0); (num(t111225) - num(element(q2_56094, 1.0))); })); }); truthy(t111227) ? t111227 : 1.0; }); double k_56101 = (Jmin(num(({ const Value t111228 = element(q2_56094, 2.0); truthy(t111228) ? t111228 : Value(0.0); })), (l_56100 / 2.0)) / l_56100);
return glue({({ const Value t111229[] = {({ Value t111231 = element(q2_56094, 0.0); add(t111231, Value((({ Value t111230 = element(o_56099, 0.0); (num(t111230) - num(element(q2_56094, 0.0))); }) * k_56101))); })}; call(G.N2_442, undefined, t111229, uint32_t(1)); }), TX(1), ({ const Value t111232[] = {({ Value t111234 = element(q2_56094, 1.0); add(t111234, Value((({ Value t111233 = element(o_56099, 1.0); (num(t111233) - num(element(q2_56094, 1.0))); }) * k_56101))); })}; call(G.N2_442, undefined, t111232, uint32_t(1)); })});
}
// back 12937
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56437 = c[0]; 
(void)({ const Value t112835 = P15_56437; ({ const Value t112836[] = {({ const Value t112837[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t112837, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112835, NM(117), SITE(74423), t112836, uint32_t(4)); }); });
(void)({ const Value t112838 = P15_56437; ({ const Value t112839[] = {({ const Value t112840[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t112840, uint32_t(5)); }), TX(119)}; invoke(t112838, NM(129), SITE(74424), t112839, uint32_t(2)); }); });
(void)({ const Value t112841[] = {P15_56437, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t112841, uint32_t(5)); });
(void)({ const Value t112842[] = {P15_56437, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7040), Value(true), Value(1.2), TX(119)}; call(G.lam_7230, undefined, t112842, uint32_t(6)); });
(void)({ const Value t112843 = P15_56437; ({ const Value t112844[] = {({ const Value t112845[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112845, uint32_t(5)); }), TX(119)}; invoke(t112843, NM(116), SITE(74425), t112844, uint32_t(2)); }); });
(void)({ const Value t112846[] = {P15_56437, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7234, undefined, t112846, uint32_t(4)); });
(void)({ const Value t112847 = P15_56437; ({ const Value t112848[] = {({ const Value t112849[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t112849, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112847, NM(116), SITE(74426), t112848, uint32_t(3)); }); });
(void)({ const Value t112850 = P15_56437; ({ const Value t112851[] = {TX(7049), Value(2.6), TX(119), Value(1.0)}; invoke(t112850, NM(117), SITE(74427), t112851, uint32_t(4)); }); });
(void)({ const Value t112852[] = {P15_56437, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t112852, uint32_t(4)); });
return undefined;
}
// lid 14060
Value w8273(const Call& c) { (void)c;     Value P15_56614 = c[0]; 
Value t_56615 = TX(7102);
(void)({ const Value t113944 = P15_56614; ({ const Value t113945[] = {t_56615, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113944, NM(116), SITE(74741), t113945, uint32_t(2)); }); });
(void)({ const Value t113946 = P15_56614; ({ const Value t113947[] = {t_56615, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113946, NM(127), SITE(74742), t113947, uint32_t(4)); }); });
return undefined;
}
// lid 14498
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56715 = c[0]; 
(void)({ const Value t114381 = P15_56715; ({ const Value t114382[] = {({ const Value t114383[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114383, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114381, NM(116), SITE(74880), t114382, uint32_t(2)); }); });
return undefined;
}
// memo 16232
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value k_57056 = c[0]; Value f3_57057 = c[1]; 
Value v_57058 = ({ const Value t116418 = G.kept_572; ({ const Value t116419[] = {k_57056}; invoke(t116418, NM(75), SITE(75579), t116419, uint32_t(1)); }); });
if (!truthy(v_57058)) {
(void)({ const Value t116420 = G.kept_572; ({ const Value t116421[] = {k_57056, (v_57058 = call(f3_57057, undefined, nullptr, uint32_t(0)))}; invoke(t116420, NM(76), SITE(75580), t116421, uint32_t(2)); }); });
}
return v_57058;
}
// dash 17833
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57455 = c[0]; 
Value R6_57456 = ({ const Value t119744[] = {TX(7944)}; call(G.m_577, undefined, t119744, uint32_t(1)); });
(void)({ const Value t119745 = P15_57455; ({ const Value t119746[] = {({ const Value t119747[] = {TX(7945)}; call(G.s_576, undefined, t119747, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t119745, NM(116), SITE(76739), t119746, uint32_t(3)); }); });
(void)({ const Value t119748 = P15_57455; ({ const Value t119749[] = {({ const Value t119750[] = {TX(7946)}; call(G.s_576, undefined, t119750, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t119748, NM(117), SITE(76740), t119749, uint32_t(4)); }); });
(void)({ const Value t119751 = P15_57455; ({ const Value t119752[] = {R6_57456}; invoke(t119751, NM(116), SITE(76741), t119752, uint32_t(1)); }); });
(void)({ const Value t119753 = P15_57455; ({ const Value t119754[] = {R6_57456, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119753, NM(127), SITE(76742), t119754, uint32_t(4)); }); });
for (Walk t119755(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t119755.next();) { const Value t119756 = listOf(t119755.now()); Value x_57458 = element(t119756, 0.0); Value y_57459 = element(t119756, 1.0);
(void)({ const Value t119757 = P15_57455; ({ const Value t119758[] = {({ const Value t119759[] = {x_57458, y_57459, Value(0.6)}; call(G.ring_579, undefined, t119759, uint32_t(3)); }), TX(152)}; invoke(t119757, NM(116), SITE(76743), t119758, uint32_t(2)); }); });
}
Value I2_57457 = ({ const Value t119760[] = {TX(7947)}; call(G.m_577, undefined, t119760, uint32_t(1)); });
(void)({ const Value t119761 = P15_57455; ({ const Value t119762[] = {I2_57457, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119761, NM(116), SITE(76744), t119762, uint32_t(2)); }); });
(void)({ const Value t119763 = P15_57455; ({ const Value t119764[] = {I2_57457, Value(1.2), TX(70), Value(0.8)}; invoke(t119763, NM(117), SITE(76745), t119764, uint32_t(4)); }); });
(void)({ const Value t119765 = P15_57455; ({ const Value t119766[] = {I2_57457, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t119765, NM(127), SITE(76746), t119766, uint32_t(4)); }); });
(void)({ const Value t119767 = P15_57455; ({ const Value t119768[] = {({ const Value t119769[] = {TX(7948)}; call(G.m_577, undefined, t119769, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t119767, NM(116), SITE(76747), t119768, uint32_t(2)); }); });
(void)({ const Value t119770 = P15_57455; ({ const Value t119771[] = {({ const Value t119772[] = {TX(7948)}; call(G.m_577, undefined, t119772, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t119770, NM(117), SITE(76748), t119771, uint32_t(4)); }); });
return undefined;
}
// knob2 17865
Value f8507(double x_57467, double y_57468, Value c2_57469, double r4_57470, Value P15_57460) { Globals& G = *now_; if (missing(r4_57470)) r4_57470 = 1.7; 
(void)({ const Value t119811 = P15_57460; ({ const Value t119812[] = {({ const Value t119813[] = {Value(x_57467), Value(y_57468), Value(r4_57470)}; call(G.ring_579, undefined, t119813, uint32_t(3)); }), c2_57469}; invoke(t119811, NM(116), SITE(76762), t119812, uint32_t(2)); }); });
(void)({ const Value t119814 = P15_57460; ({ const Value t119815[] = {({ const Value t119816[] = {Value(x_57467), Value(y_57468), Value((r4_57470 * 0.55))}; call(G.ring_579, undefined, t119816, uint32_t(3)); }), TX(70)}; invoke(t119814, NM(116), SITE(76763), t119815, uint32_t(2)); }); });
(void)({ const Value t119817 = P15_57460; ({ const Value t119818[] = {glue({TX(89), Value(x_57467), TX(1), Value(y_57468), TX(69), Value((x_57467 - (r4_57470 * 0.5))), TX(1), Value((y_57468 + (r4_57470 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t119817, NM(117), SITE(76764), t119818, uint32_t(4)); }); });
return undefined;
}
// function 20001
Value w8592(const Call& c) { (void)c;     Value q2_57833 = c[0]; 
return get(q2_57833, NM(268), SITE(77385));
}
// vent3 28291
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58825 = c[0]; Value x_58826 = c[1]; Value y_58827 = c[2]; Value r4_58828 = c[3]; Value t126642 = c[4]; if (t126642.undef()) t126642 = TX(119); Value rim4_58829 = t126642; 
(void)({ const Value t126643 = P15_58825; ({ const Value t126644[] = {({ const Value t126645[] = {x_58826, y_58827, r4_58828}; call(G.ell_805, undefined, t126645, uint32_t(3)); }), TX(70)}; invoke(t126643, NM(116), SITE(79317), t126644, uint32_t(2)); }); });
(void)({ const Value t126646 = P15_58825; ({ const Value t126647[] = {({ const Value t126648[] = {x_58826, y_58827, r4_58828}; call(G.ell_805, undefined, t126648, uint32_t(3)); }), Value(1.0), rim4_58829, Value(1.0)}; invoke(t126646, NM(117), SITE(79318), t126647, uint32_t(4)); }); });
for (Walk t126649(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t126649.next();) { Value q2_58830 = t126649.now();
(void)({ const Value t126650 = P15_58825; ({ const Value t126651[] = {glue({TX(89), Value(((num(x_58826) - (num(r4_58828) * std::sqrt((1.0 - (num(q2_58830) * num(q2_58830)))))) + 0.8)), TX(1), add(y_58827, Value((num(q2_58830) * num(r4_58828)))), TX(69), Value((num(add(x_58826, Value((num(r4_58828) * std::sqrt((1.0 - (num(q2_58830) * num(q2_58830)))))))) - 0.8)), TX(1), add(y_58827, Value((num(q2_58830) * num(r4_58828))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126650, NM(117), SITE(79319), t126651, uint32_t(4)); }); });
}
(void)({ const Value t126652 = P15_58825; ({ const Value t126653[] = {glue({TX(89), x_58826, TX(1), Value(((num(y_58827) - num(r4_58828)) + 1.0)), TX(2726), Value(((2.0 * num(r4_58828)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126652, NM(117), SITE(79320), t126653, uint32_t(4)); }); });
return undefined;
}
// function 29774
Value w8913(const Call& c) { (void)c;     const Value t129126 = listOf(c[0]); Value x_59178 = element(t129126, 0.0); Value y_59179 = element(t129126, 1.0); 
return listed({x_59178, y_59179});
}
// on 29788
Value w8918(const Call& c) { (void)c;     Value P15_59202 = c[0]; Value kind3_59203 = c[1]; 
return Value((equal(get(get(P15_59202, NM(171), SITE(80330)), NM(66), SITE(80331)), TX(8183)) || less(({ const Value t129152 = ({ Value t129150; t129150 = ({ const Value t129151 = get(get(P15_59202, NM(171), SITE(80332)), NM(66), SITE(80333)); if (t129151.none()) goto L129149; element(t129151, kind3_59203); }); L129149: t129150; }); truthy(t129152) ? t129152 : Value(0.0); }), Value(0.3), 1)));
}
// front 32098
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59806 = c[0]; 
Value D11_59807 = ({ const Value t133081[] = {G.F38_883}; call(G.sym_803, undefined, t133081, uint32_t(1)); });
(void)({ const Value t133082 = P15_59806; ({ const Value t133083[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133082, NM(150), SITE(81855), t133083, uint32_t(3)); }); });
(void)({ const Value t133084[] = {P15_59806, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133084, uint32_t(4)); });
(void)({ const Value t133085 = P15_59806; ({ const Value t133086[] = {({ const Value t133087[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133087, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133085, NM(116), SITE(81856), t133086, uint32_t(2)); }); });
(void)({ const Value t133088 = P15_59806; ({ const Value t133089[] = {D11_59807}; invoke(t133088, NM(116), SITE(81857), t133089, uint32_t(1)); }); });
(void)({ const Value t133090[] = {P15_59806, D11_59807, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133090, uint32_t(5)); });
Value W9_59808 = TX(10312);
(void)({ const Value t133091[] = {P15_59806, W9_59808, TX(10313), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133091, uint32_t(5)); });
(void)({ const Value t133092 = P15_59806; ({ const Value t133093[] = {W9_59808, Value(0.9), TX(116), Value(0.95)}; invoke(t133092, NM(117), SITE(81858), t133093, uint32_t(4)); }); });
(void)({ const Value t133094 = P15_59806; ({ const Value t133095[] = {W9_59808, Value(0.25), TX(123), Value(0.45)}; invoke(t133094, NM(117), SITE(81859), t133095, uint32_t(4)); }); });
for (Walk t133096(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133096.next();) { Value x_59815 = t133096.now();
{
(void)({ const Value t133097 = P15_59806; ({ const Value t133098[] = {glue({TX(89), x_59815, TX(10314), Value((num(x_59815) - 21.0)), TX(10315)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133097, NM(117), SITE(81860), t133098, uint32_t(4)); }); });
(void)({ const Value t133099 = P15_59806; ({ const Value t133100[] = {glue({TX(89), Value((num(x_59815) - 24.0)), TX(10316), Value((num(x_59815) - 2.0)), TX(10317)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133099, NM(117), SITE(81861), t133100, uint32_t(4)); }); });
}
}
Value N8_59809 = TX(10318);
(void)({ const Value t133101 = P15_59806; ({ const Value t133102[] = {N8_59809}; invoke(t133101, NM(116), SITE(81862), t133102, uint32_t(1)); }); });
(void)({ const Value t133103 = P15_59806; ({ const Value t133104[] = {N8_59809, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133103, NM(127), SITE(81863), t133104, uint32_t(4)); }); });
(void)({ const Value t133105 = P15_59806; ({ const Value t133106[] = {TX(10319), Value(0.45), TX(123), Value(0.55)}; invoke(t133105, NM(117), SITE(81864), t133106, uint32_t(4)); }); });
(void)({ const Value t133107 = P15_59806; ({ const Value t133108[] = {TX(10320), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133107, NM(135), SITE(81865), t133108, uint32_t(4)); }); });
(void)({ const Value t133109 = P15_59806; ({ const Value t133110[] = {TX(10321), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133109, NM(135), SITE(81866), t133110, uint32_t(4)); }); });
(void)({ const Value t133111 = P15_59806; ({ const Value t133112[] = {TX(10322), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133111, NM(127), SITE(81867), t133112, uint32_t(4)); }); });
(void)({ const Value t133113 = P15_59806; ({ const Value t133114[] = {TX(10323), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133113, NM(135), SITE(81868), t133114, uint32_t(4)); }); });
{ double i_59816 = 0.0;
for (; (i_59816 < 5.0); (i_59816 = (i_59816 + 1.0))) {
(void)({ const Value t133116 = P15_59806; ({ const Value t133117[] = {glue({TX(10324), Value((80.0 + (i_59816 * 1.0))), TX(10325), Value((79.0 + (i_59816 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133116, NM(128), SITE(81869), t133117, uint32_t(4)); }); });
} }
(void)({ const Value t133118 = P15_59806; ({ const Value t133119[] = {TX(10326), Value(0.3), TX(281), Value(0.3)}; invoke(t133118, NM(128), SITE(81870), t133119, uint32_t(4)); }); });
Value M7_59810 = TX(10327);
(void)({ const Value t133120 = P15_59806; ({ const Value t133121[] = {TX(10328), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133120, NM(127), SITE(81871), t133121, uint32_t(4)); }); });
(void)({ const Value t133122 = P15_59806; ({ const Value t133123[] = {M7_59810, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133122, NM(116), SITE(81872), t133123, uint32_t(2)); }); });
(void)({ const Value t133124 = P15_59806; ({ const Value t133125[] = {M7_59810, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133124, NM(127), SITE(81873), t133125, uint32_t(4)); }); });
(void)({ const Value t133126 = P15_59806; ({ const Value t133127[] = {M7_59810, Value(0.5), TX(123), Value(0.85)}; invoke(t133126, NM(117), SITE(81874), t133127, uint32_t(4)); }); });
(void)({ const Value t133128 = P15_59806; ({ const Value t133129[] = {TX(10329), TX(116)}; invoke(t133128, NM(116), SITE(81875), t133129, uint32_t(2)); }); });
(void)({ const Value t133130 = P15_59806; ({ const Value t133131[] = {TX(10330), Value(0.3), TX(123), Value(0.7)}; invoke(t133130, NM(117), SITE(81876), t133131, uint32_t(4)); }); });
(void)({ const Value t133132 = P15_59806; ({ const Value t133133[] = {({ const Value t133134[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133134, uint32_t(3)); }), TX(116)}; invoke(t133132, NM(116), SITE(81877), t133133, uint32_t(2)); }); });
(void)({ const Value t133135 = P15_59806; ({ const Value t133136[] = {({ const Value t133137[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133137, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133135, NM(116), SITE(81878), t133136, uint32_t(2)); }); });
(void)({ const Value t133138 = P15_59806; ({ const Value t133139[] = {({ const Value t133140[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133140, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133138, NM(117), SITE(81879), t133139, uint32_t(4)); }); });
Value G22_59811 = TX(10331);
(void)({ const Value t133141 = P15_59806; ({ const Value t133142[] = {G22_59811, TX(116)}; invoke(t133141, NM(129), SITE(81880), t133142, uint32_t(2)); }); });
(void)({ const Value t133143 = P15_59806; ({ const Value t133144[] = {G22_59811, Value(0.4), TX(123), Value(0.8)}; invoke(t133143, NM(128), SITE(81881), t133144, uint32_t(4)); }); });
Value H7_59812 = TX(10332);
(void)({ const Value t133145 = P15_59806; ({ const Value t133146[] = {H7_59812, TX(120)}; invoke(t133145, NM(129), SITE(81882), t133146, uint32_t(2)); }); });
(void)({ const Value t133147 = P15_59806; ({ const Value t133148[] = {H7_59812, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t133147, NM(135), SITE(81883), t133148, uint32_t(4)); }); });
(void)({ const Value t133149 = P15_59806; ({ const Value t133150[] = {({ const Value t133151[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133151, uint32_t(3)); }), TX(116)}; invoke(t133149, NM(129), SITE(81884), t133150, uint32_t(2)); }); });
(void)({ const Value t133152 = P15_59806; ({ const Value t133153[] = {({ const Value t133154[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133154, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133152, NM(128), SITE(81885), t133153, uint32_t(4)); }); });
(void)({ const Value t133155 = P15_59806; ({ const Value t133156[] = {TX(117), ({ const Value t133157[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133157, uint32_t(3)); })}; invoke(t133155, NM(133), SITE(81886), t133156, uint32_t(2)); }); });
{ double x_59817 = 52.0;
for (; (x_59817 < 64.0); (void)(x_59817 = (x_59817 + 1.7))) {
(void)({ const Value t133159 = P15_59806; ({ const Value t133160[] = {glue({TX(89), Value(x_59817), TX(10333), Value(x_59817), TX(10334)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133159, NM(128), SITE(81887), t133160, uint32_t(4)); }); });
} }
(void)({ const Value t133161 = P15_59806; ({ const Value t133162[] = {H7_59812, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133161, NM(135), SITE(81888), t133162, uint32_t(4)); }); });
(void)({ const Value t133163 = P15_59806; ({ const Value t133164[] = {TX(10335), Value(0.5), TX(92), Value(0.7)}; invoke(t133163, NM(128), SITE(81889), t133164, uint32_t(4)); }); });
Value U2_59813 = TX(10336);
(void)({ const Value t133165 = P15_59806; ({ const Value t133166[] = {U2_59813, TX(116)}; invoke(t133165, NM(129), SITE(81890), t133166, uint32_t(2)); }); });
(void)({ const Value t133167 = P15_59806; ({ const Value t133168[] = {U2_59813, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133167, NM(135), SITE(81891), t133168, uint32_t(4)); }); });
(void)({ const Value t133169 = P15_59806; ({ const Value t133170[] = {U2_59813, Value(0.4), TX(123), Value(0.7)}; invoke(t133169, NM(128), SITE(81892), t133170, uint32_t(4)); }); });
Value I2_59814 = TX(10337);
(void)({ const Value t133171 = P15_59806; ({ const Value t133172[] = {I2_59814, TX(116)}; invoke(t133171, NM(129), SITE(81893), t133172, uint32_t(2)); }); });
(void)({ const Value t133173 = P15_59806; ({ const Value t133174[] = {I2_59814, Value(0.35), TX(123), Value(0.7)}; invoke(t133173, NM(128), SITE(81894), t133174, uint32_t(4)); }); });
(void)({ const Value t133175 = P15_59806; ({ const Value t133176[] = {TX(143), TX(10338), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133175, NM(133), SITE(81895), t133176, uint32_t(3)); }); });
(void)({ const Value t133177 = P15_59806; ({ const Value t133178[] = {TX(7020), TX(10339)}; invoke(t133177, NM(133), SITE(81896), t133178, uint32_t(2)); }); });
(void)({ const Value t133179[] = {P15_59806, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133179, uint32_t(4)); });
(void)({ const Value t133180 = P15_59806; ({ const Value t133181[] = {TX(10340), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133180, NM(135), SITE(81897), t133181, uint32_t(4)); }); });
(void)({ const Value t133182 = P15_59806; ({ const Value t133183[] = {({ const Value t133184[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133184, uint32_t(5)); }), TX(70)}; invoke(t133182, NM(116), SITE(81898), t133183, uint32_t(2)); }); });
(void)({ const Value t133185 = P15_59806; ({ const Value t133186[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133185, NM(136), SITE(81899), t133186, uint32_t(4)); }); });
return undefined;
}
// bonnet 32410
Value w9026(const Call& c) { (void)c;     Value P15_59880 = c[0]; 
Value N8_59881 = TX(10439);
(void)({ const Value t133652 = P15_59880; ({ const Value t133653[] = {N8_59881, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133652, NM(127), SITE(82090), t133653, uint32_t(4)); }); });
(void)({ const Value t133654 = P15_59880; ({ const Value t133655[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t133654, NM(117), SITE(82091), t133655, uint32_t(4)); }); });
(void)({ const Value t133656 = P15_59880; ({ const Value t133657[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t133656, NM(117), SITE(82092), t133657, uint32_t(4)); }); });
for (Walk t133658(listed({Value(14.6), Value(35.4)})); t133658.next();) { Value x_59882 = t133658.now();
{
Value V5_59883 = glue({TX(89), Value((num(x_59882) - 6.4)), TX(10281), add(x_59882, Value(6.4)), TX(10281), add(x_59882, Value(7.6)), TX(10184), Value((num(x_59882) - 7.6)), TX(10185)});
(void)({ const Value t133659 = P15_59880; ({ const Value t133660[] = {V5_59883, TX(281)}; invoke(t133659, NM(116), SITE(82093), t133660, uint32_t(2)); }); });
(void)({ const Value t133661 = P15_59880; ({ const Value t133662[] = {glue({TX(89), Value((num(x_59882) - 6.0)), TX(10442), add(x_59882, Value(6.0)), TX(10442), add(x_59882, Value(7.0)), TX(10184), Value((num(x_59882) - 7.0)), TX(10185)}), TX(70)}; invoke(t133661, NM(116), SITE(82094), t133662, uint32_t(2)); }); });
}
}
(void)({ const Value t133663 = P15_59880; ({ const Value t133664[] = {TX(10443), TX(70), Value(0.85)}; invoke(t133663, NM(116), SITE(82095), t133664, uint32_t(3)); }); });
return undefined;
}
// top 34426
Value w9094(const Call& c) { (void)c;     Value P15_60354 = c[0]; 
return (truthy(get(get(P15_60354, NM(171), SITE(83437)), NM(328), SITE(83438))) ? TX(165) : TX(120));
}
// function 35445
Value w9179(const Call& c) { Globals& G = *now_; (void)c;   const Value X_60857 = c.fn->held_()[0]; const Value L5_60856 = c.fn->held_()[1];  const Value t139282 = listOf(c[0]); Value x_60862 = element(t139282, 0.0); Value d_60863 = element(t139282, 1.0); 
return glue({({ const Value t139283[] = {Value(Jmin(num(x_60862), (num(({ const Value t139284[] = {Value((num(L5_60856) - num(d_60863)))}; call(X_60857, undefined, t139284, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139283, uint32_t(1)); }), TX(1), ({ const Value t139285[] = {Value((num(L5_60856) - num(d_60863)))}; call(G.N3_922, undefined, t139285, uint32_t(1)); })});
}
// sink 35807
Value w9257(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61246 = c[0]; 
return Value(({ Value t140012 = ({ const Value t140010 = self; ({ const Value t140011[] = {u2_61246}; invoke(t140010, NM(13), SITE(84292), t140011, uint32_t(1)); }); }); (num(t140012) - (less(u2_61246, get(self, NM(2887), SITE(84293)), 0) ? 0.0 : 1.6)); }));
}
// door 36086
Value w9270(const Call& c) { (void)c;     Value D11_61286 = c[0]; 
(void)({ const Value t140279 = D11_61286; ({ const Value t140280[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140279, NM(117), SITE(84421), t140280, uint32_t(4)); }); });
(void)({ const Value t140281 = D11_61286; ({ const Value t140282[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140281, NM(116), SITE(84422), t140282, uint32_t(2)); }); });
(void)({ const Value t140283 = D11_61286; ({ const Value t140284[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140283, NM(48), SITE(84423), t140284, uint32_t(4)); }); });
(void)({ const Value t140285 = D11_61286; ({ const Value t140286[] = {({ const Value t140287 = D11_61286; ({ const Value t140288[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140287, NM(476), SITE(84424), t140288, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140285, NM(116), SITE(84425), t140286, uint32_t(2)); }); });
(void)({ const Value t140289 = D11_61286; ({ const Value t140290[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140289, NM(127), SITE(84426), t140290, uint32_t(3)); }); });
(void)({ const Value t140291 = D11_61286; ({ const Value t140292[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140291, NM(116), SITE(84427), t140292, uint32_t(4)); }); });
(void)({ const Value t140293 = D11_61286; ({ const Value t140294[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140293, NM(117), SITE(84428), t140294, uint32_t(5)); }); });
(void)({ const Value t140295 = D11_61286; ({ const Value t140296[] = {({ const Value t140297 = D11_61286; ({ const Value t140298[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140297, NM(15), SITE(84429), t140298, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140295, NM(116), SITE(84430), t140296, uint32_t(2)); }); });
(void)({ const Value t140299 = D11_61286; ({ const Value t140300[] = {({ const Value t140301 = D11_61286; ({ const Value t140302[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140301, NM(15), SITE(84431), t140302, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140299, NM(48), SITE(84432), t140300, uint32_t(4)); }); });
return undefined;
}
// function 36362
Value w9285(const Call& c) { (void)c;   const Value r4_61337 = c.fn->held_()[0];  Value q2_61338 = c[0]; Value i_61339 = c[1]; 
return listed({({ Value t140615 = element(r4_61337, 0.0); add(t140615, Value((4.0 * std::cos((num(i_61339) * 0.628))))); }), ({ Value t140616 = element(r4_61337, 1.0); add(t140616, Value((4.0 * std::sin((num(i_61339) * 0.628))))); })});
}
// edge7 38595
Value w9462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_61909 = c[0]; 
return Value(({ Value t142515 = add(j_61909, Value((0.34 * (num(({ const Value t142514[] = {get(self, NM(492), SITE(85633)), Value(1429.0), j_61909}; call(G.hash_268, undefined, t142514, uint32_t(3)); })) - 0.5)))); (num(t142515) * G.LOT_1093); }));
}
// apse 41103
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62902 = c[0]; Value a2_62903 = c[1]; Value w_62904 = c[2]; Value h4_62905 = c[3]; Value q2_62906 = c[4]; Value roof6_62907 = c[5]; Value s2_62908 = c[6]; 
(void)({ const Value t144351 = P15_62902; ({ const Value t144352[] = {a2_62903, Value((-2.0)), w_62904, add(h4_62905, Value(2.0)), q2_62906}; invoke(t144351, NM(570), SITE(87020), t144352, uint32_t(5)); }); });
(void)({ const Value t144353 = P15_62902; ({ const Value t144354[] = {listed({listed({Value((num(a2_62903) - 0.4)), Value((num(h4_62905) - 0.2))}), listed({add(a2_62903, Value((num(w_62904) * 0.2))), add(h4_62905, Value((num(w_62904) * 0.26)))}), listed({add(a2_62903, Value((num(w_62904) / 2.0))), add(h4_62905, Value((num(w_62904) * 0.36)))}), listed({add(a2_62903, Value((num(w_62904) * 0.8))), add(h4_62905, Value((num(w_62904) * 0.26)))}), listed({add(add(a2_62903, w_62904), Value(0.4)), Value((num(h4_62905) - 0.2))})}), ({ const Value t144355 = P15_62902; ({ const Value t144356[] = {roof6_62907}; invoke(t144355, NM(565), SITE(87021), t144356, uint32_t(1)); }); })}; invoke(t144353, NM(562), SITE(87022), t144354, uint32_t(2)); }); });
(void)({ const Value t144357[] = {P15_62902, add(a2_62903, Value((num(w_62904) * 0.2))), Value((num(h4_62905) * 0.42)), Value(2.0), Value((num(w_62904) * 0.36)), Value((num(w_62904) * 0.18)), Value((num(h4_62905) * 0.36)), s2_62908}; call(G.win_1219, undefined, t144357, uint32_t(8)); });
return undefined;
}
// function 42164
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value x_63436 = c[0]; 
return ({ Value t145797 = ({ const Value t145795 = G.SWEPT_1304; ({ const Value t145796[] = {x_63436, Value(19.4)}; invoke(t145795, NM(140), SITE(87904), t145796, uint32_t(2)); }); }); add(t145797, get(G.SWEPT_1304, NM(68), SITE(87905))); });
}
// oldskyline 45165
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64907 = c[0]; Value i_64908 = c[1]; Value T6_64909 = c[2]; 
Value g_64910 = ({ const Value t150150 = K2_64907; ({ const Value t150151[] = {Value(0.5), get(T6_64909, NM(302), SITE(90876))}; invoke(t150150, NM(34), SITE(90877), t150151, uint32_t(2)); }); }); Value P15_64911 = f477(K2_64907, T6_64909, made(SHAPE(963), {g_64910})); Value sand3_64912 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64913 = (less(get(K2_64907, NM(613), SITE(90878)), Value(0.4), 1) ? null : G.TILE_1161);
for (Walk t150152(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t150152.next();) { const Value t150153 = listOf(t150152.now()); Value h0_64914 = element(t150153, 0.0); Value k_64915 = element(t150153, 1.0);
{ double e_64916 = 0.0;
for (; (e_64916 < 26.0); (e_64916 = (e_64916 + 1.0))) {
{
double a2_64917 = ({ double t150157 = ((e_64916 - 13.0) * 13.0); (t150157 + (6.0 * num(({ const Value t150155 = T6_64909; ({ const Value t150156[] = {add(Value(1.0), k_64915), Value(e_64916)}; invoke(t150155, NM(61), SITE(90879), t150156, uint32_t(2)); }); })))); }); double w_64918 = (9.0 + (5.0 * num(({ const Value t150158 = T6_64909; ({ const Value t150159[] = {add(Value(2.0), k_64915), Value(e_64916)}; invoke(t150158, NM(61), SITE(90880), t150159, uint32_t(2)); }); })))); double h4_64919 = (8.0 + (5.0 * num(({ const Value t150160 = T6_64909; ({ const Value t150161[] = {add(Value(3.0), k_64915), Value(e_64916)}; invoke(t150160, NM(61), SITE(90881), t150161, uint32_t(2)); }); }))));
(void)({ const Value t150162 = P15_64911; ({ const Value t150163[] = {Value(a2_64917), Value((-2.0)), Value(w_64918), add(Value(h4_64919), h0_64914), ({ Value t150166 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t150166, double(i32((num(({ const Value t150164 = T6_64909; ({ const Value t150165[] = {add(Value(4.0), k_64915), Value(e_64916)}; invoke(t150164, NM(61), SITE(90882), t150165, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150162, NM(476), SITE(90883), t150163, uint32_t(5)); }); });
(void)({ const Value t150167 = P15_64911; ({ const Value t150168[] = {listed({listed({Value((a2_64917 - 0.5)), Value((num(add(Value(h4_64919), h0_64914)) - 2.0))}), listed({Value((a2_64917 + (w_64918 / 2.0))), add(add(Value(h4_64919), h0_64914), Value(6.0))}), listed({Value(((a2_64917 + w_64918) + 0.5)), Value((num(add(Value(h4_64919), h0_64914)) - 2.0))})}), ({ const Value t150169 = P15_64911; ({ const Value t150170[] = {({ const Value t150171 = q2_64913; truthy(t150171) ? t150171 : G.TILE_1161; })}; invoke(t150169, NM(565), SITE(90884), t150170, uint32_t(1)); }); })}; invoke(t150167, NM(562), SITE(90885), t150168, uint32_t(2)); }); });
if (((num(get(T6_64909, NM(302), SITE(90886))) * num(g_64910)) > 0.4)) {
(void)({ const Value t150172 = P15_64911; ({ const Value t150173[] = {Value((a2_64917 + 1.6)), add(h0_64914, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t150174 = get(i_64908, NM(492), SITE(90887)); add(t150174, Value(e_64916)); }), k_64915), made(SHAPE(1526), {Value(0.8)})}; invoke(t150172, NM(569), SITE(90888), t150173, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t150175 = P15_64911; ({ const Value t150176[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64907, NM(613), SITE(90890)), Value(0.4), 1) ? get(T6_64909, NM(1405), SITE(90889)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t150175, NM(562), SITE(90891), t150176, uint32_t(2)); }); });
(void)({ const Value t150177 = P15_64911; ({ const Value t150178[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64912}; invoke(t150177, NM(476), SITE(90892), t150178, uint32_t(5)); }); });
(void)({ const Value t150179 = P15_64911; ({ const Value t150180[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t150181 = P15_64911; ({ const Value t150182[] = {G.TILE_1161}; invoke(t150181, NM(565), SITE(90893), t150182, uint32_t(1)); }); })}; invoke(t150179, NM(562), SITE(90894), t150180, uint32_t(2)); }); });
(void)({ const Value t150183 = P15_64911; ({ const Value t150184[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64912}; invoke(t150183, NM(570), SITE(90895), t150184, uint32_t(5)); }); });
(void)({ const Value t150185 = P15_64911; ({ const Value t150186[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t150187 = P15_64911; ({ const Value t150188[] = {G.TILE_1161}; invoke(t150187, NM(565), SITE(90896), t150188, uint32_t(1)); }); })}; invoke(t150185, NM(562), SITE(90897), t150186, uint32_t(2)); }); });
(void)({ const Value t150189 = P15_64911; ({ const Value t150190[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64908, NM(492), SITE(90898)), Value(7.0))}; invoke(t150189, NM(569), SITE(90899), t150190, uint32_t(9)); }); });
for (Walk t150191(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t150191.next();) { const Value t150192 = listOf(t150191.now()); Value a2_64920 = element(t150192, 0.0); Value h4_64921 = element(t150192, 1.0);
{
(void)({ const Value t150193 = P15_64911; ({ const Value t150194[] = {add(a2_64920, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64912}; invoke(t150193, NM(476), SITE(90900), t150194, uint32_t(5)); }); });
(void)({ const Value t150195 = P15_64911; ({ const Value t150196[] = {listed({listed({add(a2_64920, Value(12.0)), Value(23.0)}), listed({add(a2_64920, Value(15.0)), Value(40.0)}), listed({add(a2_64920, Value(46.0)), Value(40.0)}), listed({add(a2_64920, Value(47.0)), Value(23.0)})}), ({ const Value t150197 = P15_64911; ({ const Value t150198[] = {G.TILE_1161}; invoke(t150197, NM(565), SITE(90901), t150198, uint32_t(1)); }); })}; invoke(t150195, NM(562), SITE(90902), t150196, uint32_t(2)); }); });
for (Walk t150199((less(a2_64920, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t150199.next();) { Value d_64922 = t150199.now();
{
(void)({ const Value t150200 = P15_64911; ({ const Value t150201[] = {add(a2_64920, d_64922), Value(0.0), Value(8.4), Value((num(h4_64921) * 0.62)), sand3_64912}; invoke(t150200, NM(476), SITE(90903), t150201, uint32_t(5)); }); });
(void)({ const Value t150202 = P15_64911; ({ const Value t150203[] = {listed({listed({Value((num(add(a2_64920, d_64922)) - 0.4)), Value((num(h4_64921) * 0.62))}), listed({add(add(a2_64920, d_64922), Value(4.2)), h4_64921}), listed({add(add(a2_64920, d_64922), Value(8.8)), Value((num(h4_64921) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t150202, NM(562), SITE(90904), t150203, uint32_t(2)); }); });
}
}
(void)({ const Value t150204 = P15_64911; ({ const Value t150205[] = {listed({listed({a2_64920, Value(0.0)}), listed({a2_64920, Value((num(h4_64921) * 0.62))}), listed({add(a2_64920, Value((less(a2_64920, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64921) * 0.62))}), listed({add(a2_64920, Value((less(a2_64920, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t150204, NM(567), SITE(90905), t150205, uint32_t(3)); }); });
}
}
(void)({ const Value t150206 = P15_64911; ({ const Value t150207[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t150206, NM(567), SITE(90906), t150207, uint32_t(3)); }); });
(void)({ const Value t150208 = P15_64911; ({ const Value t150209[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t150208, NM(476), SITE(90907), t150209, uint32_t(5)); }); });
{ double e_64923 = 0.0;
for (; (e_64923 < 5.0); (e_64923 = (e_64923 + 1.0))) {
{
double a2_64924 = ((-160.0) + (e_64923 * 78.0));
(void)({ const Value t150211 = P15_64911; ({ const Value t150212[] = {Value(a2_64924), Value((-4.0)), Value(11.0), Value(22.0), sand3_64912}; invoke(t150211, NM(570), SITE(90908), t150212, uint32_t(5)); }); });
(void)({ const Value t150213 = P15_64911; ({ const Value t150214[] = {listed({listed({Value((a2_64924 - 1.0)), Value(18.0)}), listed({Value((a2_64924 + 5.5)), Value(28.0)}), listed({Value((a2_64924 + 12.0)), Value(18.0)})}), ({ const Value t150215 = P15_64911; ({ const Value t150216[] = {G.TILE_1161}; invoke(t150215, NM(565), SITE(90909), t150216, uint32_t(1)); }); })}; invoke(t150213, NM(562), SITE(90910), t150214, uint32_t(2)); }); });
}
} }
return undefined;
}
// port 45899
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65336 = c[0]; Value X_65337 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151590[] = {sd_65336, Value(1421.0), Value((num(X_65337) / 2200.0))}; call(G.noise_269, undefined, t151590, uint32_t(3)); })))));
}
// function 45985
Value w10054(const Call& c) { (void)c;   const Value c2_65428 = c.fn->held_()[0]; const Value p_65445 = c.fn->held_()[1]; const double k_65447 = num(c.fn->held_()[2]);  const Value t151774 = listOf(c[0]); Value a2_65448 = element(t151774, 0.0); Value b_65449 = element(t151774, 1.0); Value e_65450 = c[1]; 
return ({ const Value t151775 = c2_65428; const Value t151776 = element(t151775, (truthy(e_65450) ? TX(257) : TX(258))); ({ const Value t151777[] = {({ Value t151778 = get(p_65445, NM(7), SITE(91792)); add(t151778, Value((num(a2_65448) * k_65447))); }), Value(({ Value t151779 = get(p_65445, NM(8), SITE(91793)); (num(t151779) - (num(b_65449) * k_65447)); }))}; call(t151776, t151775, t151777, uint32_t(2)); }); });
}
// share 46289
Value w10091(const Call& c) { (void)c;   const Value C7_65674 = c.fn->held_()[0]; const Value sd_65639 = c.fn->held_()[1]; const Value K2_65630 = c.fn->held_()[2]; const Value k_65673 = c.fn->held_()[3];  Value X_65675 = c[0]; Value zz_65676 = c[1]; 
return Value(({ Value t152259 = ({ const Value t152255 = C7_65674; ({ const Value t152256[] = {sd_65639, X_65675, zz_65676}; invoke(t152255, NM(87), SITE(92123), t152256, uint32_t(3)); }); }); (num(t152259) * num(({ const Value t152257 = get(K2_65630, NM(500), SITE(92124)); ({ const Value t152258[] = {X_65675, Value(function(w10092, "", 1, {k_65673}, 2))}; invoke(t152257, NM(267), SITE(92125), t152258, uint32_t(2)); }); }))); }));
}
// function 46573
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value __65722 = c[0]; Value e_65723 = c[1]; 
return ({ Value t152303 = G.TRADES_1417; element(t152303, Jmod((num(e_65723) * 7.0), 15.0)); });
}
// bed 47266
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65864 = c[0]; Value a2_65865 = c[1]; Value w_65866 = c[2]; Value n3_65867 = c[3]; Value cols3_65868 = c[4]; Value t152559 = c[5]; if (t152559.undef()) t152559 = Value(0.0); Value b_65869 = t152559; Value t152560 = c[6]; if (t152560.undef()) t152560 = Value(0.6); Value h4_65870 = t152560; 
(void)({ const Value t152561 = P15_65864; ({ const Value t152562[] = {({ Arr* t152563 = array(3); t152563->push(listed({a2_65865, b_65869})); spread(t152563, ({ const Value t152564 = global(NM(122), SITE(92353)); ({ const Value t152565[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10154, "", 2, {a2_65865, w_65866, b_65869, h4_65870}, 2))}; invoke(t152564, NM(123), SITE(92354), t152565, uint32_t(2)); }); })); t152563->push(listed({add(a2_65865, w_65866), b_65869})); Value{t152563}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152561, NM(562), SITE(92355), t152562, uint32_t(2)); }); });
{ double e_65873 = 0.0;
for (; less(Value(e_65873), n3_65867, 0); (e_65873 = (e_65873 + 1.0))) {
{
double u_65874 = (0.08 + (0.84 * num(({ const Value t152567[] = {Value(e_65873), n3_65867}; call(G.hash_268, undefined, t152567, uint32_t(2)); }))));
(void)({ const Value t152568 = P15_65864; ({ const Value t152569[] = {add(a2_65865, Value((num(w_65866) * u_65874))), add(add(b_65869, Value(((num(h4_65870) * (0.3 + (0.55 * num(({ const Value t152570[] = {Value(e_65873), n3_65867, Value(2.0)}; call(G.hash_268, undefined, t152570, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65874))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152571[] = {Value(e_65873), n3_65867, Value(3.0)}; call(G.hash_268, undefined, t152571, uint32_t(3)); }))))), element(cols3_65868, ({ double t152572 = e_65873; Jmod(t152572, num(lengthOf(cols3_65868, SITE(92356)))); })), Value(false)}; invoke(t152568, NM(349), SITE(92357), t152569, uint32_t(5)); }); });
}
} }
return undefined;
}
// quayanglers 47363
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65924 = c[0]; Value q2_65925 = c[1]; Value T6_65926 = c[2]; 
Value P15_65927 = f477(K2_65924, T6_65926, undefined); Value R6_65928 = ({ const Value t152715 = get(({ Value t152713 = get(K2_65924, NM(646), SITE(92431)); element(t152713, get(K2_65924, NM(647), SITE(92432))); }), NM(701), SITE(92433)); truthy(t152715) ? t152715 : get(({ Value t152714 = get(K2_65924, NM(646), SITE(92434)); element(t152714, get(K2_65924, NM(649), SITE(92435))); }), NM(701), SITE(92436)); });
if (((!truthy(({ const Value t152716[] = {K2_65924}; call(G.out_1443, undefined, t152716, uint32_t(1)); })) || !truthy(R6_65928)) || ({ Value t152719 = ({ const Value t152717 = get(K2_65924, NM(104), SITE(92437)); ({ const Value t152718[] = {get(q2_65925, NM(103), SITE(92438)), Value(100.0)}; invoke(t152717, NM(81), SITE(92439), t152718, uint32_t(2)); }); }); less(t152719, add(get(R6_65928, NM(702), SITE(92440)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65930 = 0.0;
for (; (e_65930 < 3.0); (e_65930 = (e_65930 + 1.0))) {
{
double a2_65931 = ((e_65930 - 1.0) * 4.4);
(void)({ const Value t152721[] = {K2_65924, q2_65925, Value(a2_65931), made(SHAPE(1583), {(truthy(double(i32(e_65930) & i32(1.0))) ? TX(530) : TX(1320)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65930) & i32(1.0)))), ({ Value t152722 = listed({TX(839), TX(11750), TX(1511)}); element(t152722, e_65930); })}), Value(e_65930)}; call(G.one5_1445, undefined, t152721, uint32_t(5)); });
(void)({ const Value t152723 = P15_65927; ({ const Value t152724[] = {listed({listed({listed({Value((a2_65931 - 0.4)), Value(0.9)}), listed({Value((a2_65931 - 2.4)), Value(3.1)}), listed({Value((a2_65931 - 3.6)), Value(3.4)})})}), get(P15_65927, NM(190), SITE(92441)), Value(0.9)}; invoke(t152723, NM(210), SITE(92442), t152724, uint32_t(3)); }); });
(void)({ const Value t152725 = P15_65927; ({ const Value t152726[] = {Value((a2_65931 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152725, NM(476), SITE(92443), t152726, uint32_t(5)); }); });
}
} }
const Value t152727 = K2_65924; needObject(t152727); Value c2_65929 = get(t152727, NM(186), SITE(92444));
(void)({ const Value t152728 = c2_65929; invoke(t152728, NM(119), SITE(92445), nullptr, uint32_t(0)); });
{ double e_65932 = 0.0;
for (; (e_65932 < 4.0); (e_65932 = (e_65932 + 1.0))) {
(void)({ const Value t152730 = K2_65924; ({ const Value t152731[] = {c2_65929, ({ const Value t152732 = P15_65927; ({ const Value t152733[] = {Value((std::sin(({ double t152734 = (num(get(K2_65924, NM(502), SITE(92446))) * 0.5); (t152734 + (e_65932 * 2.0)); })) * 6.0))}; invoke(t152732, NM(477), SITE(92447), t152733, uint32_t(1)); }); }), ({ const Value t152735 = P15_65927; ({ const Value t152736[] = {Value((6.0 + (1.5 * std::sin(({ double t152737 = (num(get(K2_65924, NM(502), SITE(92448))) * 0.8); (t152737 + e_65932); })))))}; invoke(t152735, NM(560), SITE(92449), t152736, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65927, NM(302), SITE(92450))))), Value(({ double t152738 = (num(get(K2_65924, NM(502), SITE(92451))) * 19.0); (t152738 + e_65932); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152730, NM(1604), SITE(92452), t152731, uint32_t(8)); }); });
} }
(void)({ const Value t152739 = get(T6_65926, NM(190), SITE(92453)); set(c2_65929, NM(289), t152739, SITE(92454)); t152739; });
(void)({ const double t152740 = 1.1; set(c2_65929, NM(290), Value(t152740), SITE(92455)); t152740; });
(void)({ const Value t152741 = c2_65929; invoke(t152741, NM(291), SITE(92456), nullptr, uint32_t(0)); });
return undefined;
}
// pt 47785
Value f10197(double a2_66169, Value o_66170, Value T6_66157, Value X_66159, Value d_66160, Value K2_66155, Value P15_66163) { 
const Value t153389 = listOf(({ const Value t153386 = T6_66157; ({ const Value t153387[] = {Value(({ double t153388 = (num(X_66159) - (num(d_66160) * 3.8)); (t153388 + (a2_66169 * num(d_66160))); }))}; invoke(t153386, NM(81), SITE(92865), t153387, uint32_t(1)); }); })); Value x12_66171 = element(t153389, 0.0); Value y12_66172 = element(t153389, 1.0);
(void)({ const Value t153390 = K2_66155; ({ const Value t153391[] = {get(P15_66163, NM(186), SITE(92866)), x12_66171, Value((num(y12_66172) - (0.62 * num(get(T6_66157, NM(302), SITE(92867)))))), get(T6_66157, NM(302), SITE(92868)), ({ Obj* t153392 = object(9); copyInto(t153392, o_66170); t153392->put(NM(460), ({ const Value t153393 = T6_66157; ({ const Value t153394[] = {get(o_66170, NM(186), SITE(92869))}; invoke(t153393, NM(204), SITE(92870), t153394, uint32_t(1)); }); })); t153392->put(NM(258), ({ const Value t153395 = T6_66157; ({ const Value t153396[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153395, NM(204), SITE(92871), t153396, uint32_t(1)); }); })); t153392->put(NM(284), ({ const Value t153397 = T6_66157; ({ const Value t153398[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153397, NM(204), SITE(92872), t153398, uint32_t(1)); }); })); t153392->put(NM(469), ({ const Value t153399 = T6_66157; ({ const Value t153400[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153399, NM(204), SITE(92873), t153400, uint32_t(1)); }); })); t153392->put(NM(361), TX(1320)); t153392->put(NM(370), d_66160); t153392->put(NM(49), get(T6_66157, NM(190), SITE(92874))); t153392->put(NM(502), get(K2_66155, NM(502), SITE(92875))); Value{t153392}; })}; invoke(t153390, NM(1606), SITE(92876), t153391, uint32_t(5)); }); });
return undefined;
}
// tarAt 49337
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value w_66416 = c[0]; Value X_66417 = c[1]; Value side8_66418 = c[2]; 
return (less(side8_66418, Value(0.0), 0) ? ({ const Value t153984[] = {({ const Value t153985 = w_66416; ({ const Value t153986[] = {X_66417}; invoke(t153985, NM(497), SITE(93213), t153986, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153984, uint32_t(1)); }) : Value(35.6));
}
// function 50837
Value w10372(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_66767 = truthy(c.fn->held_()[0]); const Value A3_66753 = c.fn->held_()[1];  Value q2_66770 = c[0]; 
return ({ const Value t154722 = self; ({ const Value t154723[] = {q2_66770, (truthy(({ const bool t154727 = truck3_66767; !t154727 ? Value(t154727) : get(A3_66753, NM(756), SITE(93742)); })) ? Value((less(({ const Value t154724 = self; invoke(t154724, NM(1383), SITE(93739), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1620 : G.DOUBLE_1621)) : ({ const Value t154725[] = {get(A3_66753, NM(2075), SITE(93740)), ({ const Value t154726 = self; invoke(t154726, NM(1383), SITE(93741), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154725, uint32_t(2)); })), TX(11817)}; invoke(t154722, NM(2943), SITE(93743), t154723, uint32_t(3)); }); });
}
// function 51458
Value w10405(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_66903 = c.fn->held_()[0]; const Value e_66902 = c.fn->held_()[1]; const Value S44_66901 = c.fn->held_()[2];  Value o_66927 = c[0]; 
(void)({ const Value t155144 = self; ({ const Value t155145[] = {o_66927, k0_66903, e_66902, S44_66901}; invoke(t155144, NM(1566), SITE(94164), t155145, uint32_t(4)); }); });
(void)({ const Value t155146 = TX(11825); set(o_66927, NM(845), t155146, SITE(94165)); t155146; });
(void)({ const bool t155147 = true; set(o_66927, NM(2957), Value(t155147), SITE(94166)); t155147; });
return undefined;
}
// function 52164
Value w10478(const Call& c) { (void)c;     Value e_67266 = c[0]; Value n3_67267 = c[1]; Value l_67268 = c[2]; 
Value off3_67269 = (truthy(n3_67267) ? element(get(element(l_67268, 0.0), NM(418), SITE(95173)), 0.0) : Value(0.0)); Value a2_67270 = add(off3_67269, get(e_67266, NM(166), SITE(95174))); Value b_67271 = add(off3_67269, get(e_67266, NM(158), SITE(95175)));
return made(SHAPE(1638), {Value((num(a2_67270) - num(b_67271))), Value((num(add(a2_67270, b_67271)) / 2.0))});
}
// comes 53718
Value w10605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68091 = c[0]; Value c2_68092 = c[1]; 
Value T6_68093 = get(self, NM(790), SITE(97351)); double gap3_68094 = ({ double t158206 = ({ double t158204 = ({ Value t158203 = get(({ const Value t158201 = self; ({ const Value t158202[] = {c2_68092, get(o_68091, NM(370), SITE(97352))}; invoke(t158201, NM(1286), SITE(97353), t158202, uint32_t(2)); }); }), NM(103), SITE(97354)); (num(t158203) - num(get(o_68091, NM(103), SITE(97355)))); }); (t158204 * num(get(o_68091, NM(370), SITE(97356)))); }); (t158206 + (num(({ Value t158205 = get(o_68091, NM(85), SITE(97357)); add(t158205, get(c2_68092, NM(85), SITE(97358))); })) / 2.0)); }); double t_68095 = (gap3_68094 / Jmax(2.0, ({ Value t158207 = get(o_68091, NM(296), SITE(97359)); (num(t158207) - num(get(c2_68092, NM(296), SITE(97360)))); })));
if ((({ double t158211 = ({ double t158209 = ({ Value t158208 = get(c2_68092, NM(103), SITE(97361)); (num(t158208) - num(get(o_68091, NM(103), SITE(97362)))); }); (t158209 * num(get(o_68091, NM(370), SITE(97363)))); }); (t158211 - (num(({ Value t158210 = get(o_68091, NM(85), SITE(97364)); add(t158210, get(c2_68092, NM(85), SITE(97365))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t158212(get(T6_68093, NM(117), SITE(97366))); t158212.next();) { Value q2_68101 = t158212.now();
if ((((({ Value t158213 = get(q2_68101, NM(370), SITE(97367)); !equal(t158213, get(o_68091, NM(370), SITE(97368))); }) && !truthy(get(q2_68101, NM(780), SITE(97369)))) && !truthy(({ const Value t158214[] = {q2_68101}; call(G.slow_1721, undefined, t158214, uint32_t(1)); }))) && ({ Value t158215 = get(q2_68101, NM(103), SITE(97370)); Value t158216 = get(q2_68101, NM(296), SITE(97371)); f10606(t158215, t158216, get(q2_68101, NM(85), SITE(97372)), o_68091, t_68095); }))) {
return Value(true);
}
}
return Value((((!equal(o_68091, T6_68093) && less(get(o_68091, NM(370), SITE(97373)), Value(0.0), 0)) && !equal(get(T6_68093, NM(3024), SITE(97374)), null)) && ({ Value t158217 = get(T6_68093, NM(103), SITE(97375)); double t158218 = Jmax(0.0, num(get(T6_68093, NM(296), SITE(97376)))); f10606(t158217, Value(t158218), get(T6_68093, NM(85), SITE(97377)), o_68091, t_68095); })));
}
// function 54491
Value w10677(const Call& c) { (void)c;   const Value o_68413 = c.fn->held_()[0]; const Value secs2_68414 = c.fn->held_()[1]; const Value E2_68415 = c.fn->held_()[2];  Value x_68416 = c[0]; 
return Value((((less(get(x_68416, NM(370), SITE(98434)), Value(0.0), 0) && !truthy(get(x_68416, NM(780), SITE(98435)))) && ({ Value t159270 = get(x_68416, NM(103), SITE(98436)); less(t159270, Value((num(get(o_68413, NM(103), SITE(98437))) - 6.0)), 1); })) && less(Value(({ double t159274 = ({ Value t159271 = get(x_68416, NM(103), SITE(98438)); (num(t159271) - (num(get(x_68416, NM(85), SITE(98439))) / 2.0)); }); (t159274 - ((less(get(x_68416, NM(296), SITE(98442)), Value(0.5), 1) ? ({ Value t159273 = get(x_68416, NM(296), SITE(98440)); Jmax(num(t159273), num(({ const Value t159272 = get(x_68416, NM(2526), SITE(98441)); truthy(t159272) ? t159272 : Value(0.0); }))); }) : 0.0) * num(secs2_68414))); })), E2_68415, 0)));
}
// function 54582
Value w10689(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68478 = c[0]; 
return Value((((less(get(q2_68478, NM(370), SITE(98622)), Value(0.0), 1) && !truthy(get(q2_68478, NM(780), SITE(98623)))) && less(get(q2_68478, NM(81), SITE(98624)), Value(0.6), 0)) && (std::fabs(({ Value t159423 = get(q2_68478, NM(103), SITE(98625)); (num(t159423) - num(get(self, NM(103), SITE(98626)))); })) < 45.0)));
}
// function 54749
Value w10699(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68534 = c[0]; 
return Value((((((less(get(o_68534, NM(370), SITE(98984)), Value(0.0), 1) && !truthy(get(o_68534, NM(780), SITE(98985)))) && less(get(o_68534, NM(81), SITE(98986)), Value(0.6), 0)) && ({ Value t159681 = get(o_68534, NM(103), SITE(98987)); less(t159681, get(self, NM(103), SITE(98988)), 1); })) && ({ Value t159682 = get(self, NM(296), SITE(98989)); less(t159682, add(get(o_68534, NM(296), SITE(98990)), Value(0.5)), 1); })) && (({ double t159685 = ({ Value t159683 = get(o_68534, NM(103), SITE(98991)); (num(t159683) - num(get(self, NM(103), SITE(98992)))); }); (t159685 / ({ Value t159684 = get(self, NM(296), SITE(98993)); (num(t159684) - num(get(o_68534, NM(296), SITE(98994)))); })); }) < 9.0)));
}
// wave 55863
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value d_68839 = c[0]; 
return Value(((std::fabs(num(d_68839)) < G.APART3_1782) ? Jpow(std::cos(({ double t160850 = (num(d_68839) * M_PI); (t160850 / (2.0 * G.APART3_1782)); })), 2.0) : 0.0));
}
// drip2 56337
Value w10816(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69006 = num(c.fn->held_()[0]); const Value pit3_69021 = c.fn->held_()[1]; const bool slabs2_69025 = truthy(c.fn->held_()[2]);  Value X_69207 = c[0]; Value o_69208 = c[1]; Value u_69209 = c[2]; Value i_69210 = c[3]; 
if (((less(X_69207, Value(S03_69006), 0) || less(X_69207, Value((S03_69006 + G.CELL6_1813)), 3)) || !truthy(get(({ const Value t161591 = self; ({ const Value t161592[] = {X_69207}; invoke(t161591, NM(256), SITE(100892), t161592, uint32_t(1)); }); }), NM(1715), SITE(100893))))) {
return undefined;
}
Value h4_69211 = Value(function(w10817, "h4", 1, {X_69207, i_69210, self}, 2)); double r4_69212 = (0.16 + (0.15 * num(({ const Value t161593[] = {Value(1.0)}; call(h4_69211, undefined, t161593, uint32_t(1)); }))));
if (less(({ const Value t161594[] = {Value(0.0)}; call(h4_69211, undefined, t161594, uint32_t(1)); }), u_69209, 0)) {
(void)({ const Value t161595[] = {Value(2.0), add(X_69207, Value((1.2 * (num(({ const Value t161596[] = {Value(2.0)}; call(h4_69211, undefined, t161596, uint32_t(1)); })) - 0.5)))), add(o_69208, Value(((num(({ const Value t161597[] = {Value(3.0)}; call(h4_69211, undefined, t161597, uint32_t(1)); })) - 0.5) * 0.34))), f10798(h4_69211, r4_69212, (1.5 + (1.4 * num(({ const Value t161598[] = {Value(4.0)}; call(h4_69211, undefined, t161598, uint32_t(1)); }))))), made(SHAPE(1489), {Value(((slabs2_69025 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t161599[] = {Value(5.0)}; call(h4_69211, undefined, t161599, uint32_t(1)); }))))))})}; call(pit3_69021, undefined, t161595, uint32_t(5)); });
}
return undefined;
}
// h4 56352
Value w10818(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69224 = c.fn->held_()[0]; Box* e_69227 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69226 = c.fn->held_()[2]; const Value d_69225 = c.fn->held_()[3];  Value q2_69235 = c[0]; 
return ({ const Value t161603 = self; ({ const Value t161604[] = {add(Value(240.0), q2_69235), ({ const Value t161605[] = {X0_69224}; call(G.round7_1821, undefined, t161605, uint32_t(1)); }), Value(({ double t161607 = ({ double t161606 = (num(e_69227->v) * 4.0); (t161606 + (less(u_69226, Value(0.0), 1) ? 1.0 : 0.0)); }); (t161607 + (less(d_69225, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t161603, NM(140), SITE(100895), t161604, uint32_t(3)); }); });
}
// engine 56601
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value t_69478 = c[0]; 
return made(SHAPE(1702), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t162027[] = {Value((num(t_69478) * 4.0))}; call(G.sin3_1842, undefined, t162027, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t162028[] = {Value((num(t_69478) * 5.0))}; call(G.sin3_1842, undefined, t162028, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t162029[] = {Value((num(t_69478) * 1.4))}; call(G.sin3_1842, undefined, t162029, uint32_t(1)); })))))});
}
// hare 60364
Value w11033(const Call& c) { (void)c;     Value run9_69825 = c[0]; 
return Value((truthy(run9_69825) ? 1.5 : 0.93));
}
// step 61249
Value w11126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t163299 = c[0]; needObject(t163299); Value s2_70174 = get(t163299, NM(103), SITE(101685)); Value v_70175 = get(t163299, NM(296), SITE(101686)); Value dt_70176 = get(t163299, NM(2637), SITE(101687)); Value len3_70177 = get(t163299, NM(85), SITE(101688)); Value d_70178 = get(t163299, NM(550), SITE(101689)); Value things21_70179 = get(t163299, NM(1477), SITE(101690)); Value t163300 = get(t163299, NM(804), SITE(101691)); if (t163300.undef()) t163300 = Value(0.0); Value pump_70180 = t163300; Value inside13_70181 = get(t163299, NM(1188), SITE(101692)); Value t163301 = get(t163299, NM(83), SITE(101693)); if (t163301.undef()) t163301 = TX(54); Value kind3_70182 = t163301; Value t163302 = get(t163299, NM(1185), SITE(101694)); if (t163302.undef()) t163302 = Value(array()); Value solid3_70183 = t163302; Value t163303 = get(t163299, NM(505), SITE(101695)); if (t163303.undef()) t163303 = Value(array()); Value folk4_70184 = t163303; 
double mid6_70185 = (num(s2_70174) - num(d_70178));
if (less(dt_70176, Value(0.0), 1)) {
{
(void)({ const Value t163304 = self; const Value t163306 = get(t163304, NM(60), SITE(101696)); const Value t163307 = add(t163306, Value(({ double t163309 = ({ double t163308 = ((num(v_70175) - num(get(self, NM(1305), SITE(101697)))) / num(dt_70176)); (t163308 - num(get(self, NM(60), SITE(101698)))); }); (t163309 * (1.0 - std::exp(((-num(dt_70176)) / 0.15)))); }))); set(t163304, NM(60), t163307, SITE(101699)); t163307; });
(void)({ const Value t163310 = v_70175; set(self, NM(1305), t163310, SITE(101700)); t163310; });
}
}
(void)({ const Value t163311 = kind3_70182; set(self, NM(83), t163311, SITE(101701)); t163311; });
if (!truthy(inside13_70181)) {
{
(void)({ const Value t163312 = TX(11862); set(self, NM(715), t163312, SITE(101702)); t163312; });
(void)({ const Value t163313 = null; set(self, NM(2178), t163313, SITE(101703)); t163313; });
}
}
if (((!truthy(inside13_70181) && less(({ const Value t163314[] = {Value(({ Value t163315 = get(self, NM(125), SITE(101704)); (num(t163315) - num(get(G.STOP_1480, NM(442), SITE(101705)))); }))}; call(G.abs5_1992, undefined, t163314, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(847), SITE(101706))))) {
{
(void)({ const Value t163316 = get(G.STOP_1480, NM(442), SITE(101707)); set(self, NM(125), t163316, SITE(101708)); t163316; });
(void)({ const Value t163317 = TX(11862); set(self, NM(776), t163317, SITE(101709)); t163317; });
return Value(0.0);
}
}
if ((!truthy(inside13_70181) && ({ Value t163318 = get(self, NM(125), SITE(101710)); less(t163318, get(G.STOP_1480, NM(442), SITE(101711)), 0); }))) {
{
(void)({ const Value t163319 = TX(11862); set(self, NM(776), t163319, SITE(101712)); t163319; });
(void)({ const double t163320 = 0.0; set(self, NM(847), Value(t163320), SITE(101713)); t163320; });
(void)({ const Value t163325 = ({ const Value t163321[] = {get(G.STOP_1480, NM(442), SITE(101714)), ({ Value t163324 = get(self, NM(125), SITE(101715)); add(t163324, Value(((num(({ const Value t163322[] = {({ const Value t163323[] = {v_70175}; call(G.abs5_1992, undefined, t163323, uint32_t(1)); }), Value(6.0)}; call(G.min6_1995, undefined, t163322, uint32_t(2)); })) * num(dt_70176)) * 0.5))); })}; call(G.min6_1995, undefined, t163321, uint32_t(2)); }); set(self, NM(125), t163325, SITE(101716)); t163325; });
return Value(({ Value t163326 = get(self, NM(125), SITE(101717)); (num(t163326) - num(get(G.STOP_1480, NM(442), SITE(101718)))); }));
}
}
Value V5_70186 = ({ const Value t163327[] = {v_70175}; call(G.abs5_1992, undefined, t163327, uint32_t(1)); }); Value o_70187 = made(SHAPE(1746), {s2_70174, get(self, NM(125), SITE(101719)), get(self, NM(847), SITE(101720)), len3_70177, V5_70186, Value(1.9)});
Value tightest_70188 = undefined;
if (truthy(({ const Value t163328 = get(self, NM(2178), SITE(101721)); !truthy(t163328) ? t163328 : Value(less(dt_70176, Value(0.0), 1)); }))) {
{
bool flip4_70192 = less(v_70175, Value(0.0), 0); Value all6_70193 = ({ Arr* t163329 = array(3); spread(t163329, things21_70179); spread(t163329, solid3_70183); spread(t163329, folk4_70184); Value{t163329}; }); Value T6_70194 = (flip4_70192 ? ({ const Value t163330 = all6_70193; ({ const Value t163331[] = {Value(function(w11127, "", 1, {Value(mid6_70185)}, 2))}; invoke(t163330, NM(16), SITE(101722), t163331, uint32_t(1)); }); }) : all6_70193);
if (truthy(({ const bool t163337 = less(V5_70186, Value(0.3), 1); !t163337 ? Value(t163337) : ({ const Value t163332 = self; ({ const Value t163333[] = {(flip4_70192 ? ({ Obj* t163334 = object(4); copyInto(t163334, o_70187); t163334->put(NM(211), Value(5.0)); t163334->put(NM(103), Value(((2.0 * mid6_70185) - num(s2_70174)))); t163334->put(NM(847), Value((-num(get(o_70187, NM(847), SITE(101723)))))); Value{t163334}; }) : ({ Obj* t163335 = object(2); copyInto(t163335, o_70187); t163335->put(NM(211), Value(5.0)); Value{t163335}; })), ({ Value t163336 = G.YARD_2000; element(t163336, get(self, NM(2178), SITE(101724))); }), Value(mid6_70185), T6_70194, V5_70186}; invoke(t163332, NM(735), SITE(101725), t163333, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t163339 = ({ const Value t163338 = get(self, NM(2178), SITE(101726)); set(self, NM(776), t163338, SITE(101727)); t163338; }); set(self, NM(715), t163339, SITE(101728)); t163339; });
(void)({ const Value t163340 = null; set(self, NM(2178), t163340, SITE(101729)); t163340; });
}
} else {
if ((less(V5_70186, Value(0.3), 1) ? (({ const Value t163341 = self; const Value t163343 = get(t163341, NM(12), SITE(101730)); const double t163344 = (num(t163343) - num(dt_70176)); set(t163341, NM(12), Value(t163344), SITE(101731)); t163344; }) < 0.0) : (({ const Value t163345 = self; const Value t163347 = get(t163345, NM(1764), SITE(101732)); const double t163348 = (num(t163347) - num(dt_70176)); set(t163345, NM(1764), Value(t163348), SITE(101733)); t163348; }) < 0.0))) {
(void)({ const Value t163349 = null; set(self, NM(2178), t163349, SITE(101734)); t163349; });
}
}
}
}
Value home2_70189 = get(self, NM(715), SITE(101735)); Value near15_70190 = (equal(home2_70189, TX(17)) ? listed({TX(17), TX(89), TX(11862)}) : ((equal(home2_70189, TX(1561)) || equal(home2_70189, TX(1387))) ? listed({TX(1561), TX(1387)}) : listed({TX(11862), TX(392), TX(1845)})));
if (!truthy(({ const Value t163350 = near15_70190; ({ const Value t163351[] = {get(self, NM(776), SITE(101736))}; invoke(t163350, NM(443), SITE(101737), t163351, uint32_t(1)); }); }))) {
(void)({ const Value t163352 = home2_70189; set(self, NM(776), t163352, SITE(101738)); t163352; });
}
if (truthy(({ const bool t163353 = less(V5_70186, Value(0.02), 1); !t163353 ? Value(t163353) : lengthOf(things21_70179, SITE(101739)); }))) {
{
bool flip4_70196 = less(v_70175, Value(0.0), 0); Value T6_70197 = (flip4_70196 ? ({ const Value t163354 = things21_70179; ({ const Value t163355[] = {Value(function(w11128, "", 1, {Value(mid6_70185)}, 2))}; invoke(t163354, NM(16), SITE(101740), t163355, uint32_t(1)); }); }) : things21_70179); Value q3_70198 = (flip4_70196 ? ({ Obj* t163356 = object(3); copyInto(t163356, o_70187); t163356->put(NM(103), Value(((2.0 * mid6_70185) - num(s2_70174)))); t163356->put(NM(847), Value((-num(get(o_70187, NM(847), SITE(101741)))))); Value{t163356}; }) : o_70187); double far8_70199 = ({ double t163357 = (9.0 + (num(V5_70186) * 3.0)); (t163357 + ((num(V5_70186) * num(V5_70186)) / 5.0)); }); Value n3_70201 = ({ const Value t163358[] = {len3_70177, Value(1.9)}; call(G.need_2027, undefined, t163358, uint32_t(2)); }); bool slow5_70202 = (({ Value t163360 = get(self, NM(60), SITE(101742)); (num(t163360) * num(({ const Value t163359[] = {v_70175}; call(G.sign_1999, undefined, t163359, uint32_t(1)); }))); }) < (-0.12)); double halt2_70203 = (slow5_70202 ? ({ double t163363 = (num(V5_70186) * num(V5_70186)); (t163363 / ({ double t163362 = (2.0 * (-num(get(self, NM(60), SITE(101743))))); (t163362 * num(({ const Value t163361[] = {v_70175}; call(G.sign_1999, undefined, t163361, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_70204 = f11129(get(self, NM(776), SITE(101744)), q3_70198, mid6_70185, T6_70197, far8_70199); Value trig_70205 = ({ const Value t163364[] = {({ Value t163365 = add(n3_70201, Value(0.5)); add(t163365, Value((num(V5_70186) * 1.2))); }), Value((less(V5_70186, Value(4.0), 1) ? ((2.0 * num(({ const Value t163366[] = {Value(((0.6 * num(V5_70186)) * num(V5_70186)))}; call(G.sqrt4_1998, undefined, t163366, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max6_1996, undefined, t163364, uint32_t(2)); });
if (!equal(get(self, NM(776), SITE(101745)), home2_70189)) {
{
Value h5_70209 = f11129(home2_70189, q3_70198, mid6_70185, T6_70197, far8_70199);
if ((!truthy(get(h5_70209, NM(1070), SITE(101746))) || (({ Value t163368 = get(h5_70209, NM(735), SITE(101747)); less(t163368, ({ const Value t163367[] = {add(n3_70201, Value(5.0)), add(trig_70205, Value(4.0))}; call(G.max6_1996, undefined, t163367, uint32_t(2)); }), 1); }) && ({ Value t163369 = get(h5_70209, NM(735), SITE(101748)); less(t163369, Value((num(get(now4_70204, NM(735), SITE(101749))) - 1.0)), 1); })))) {
(void)({ const Value t163370 = home2_70189; set(self, NM(776), t163370, SITE(101750)); t163370; });
}
}
}
if (truthy(({ const Value t163373 = ({ const Value t163372 = ({ const Value t163371 = get(now4_70204, NM(1070), SITE(101751)); !truthy(t163371) ? t163371 : Value(less(get(now4_70204, NM(735), SITE(101752)), trig_70205, 0)); }); !truthy(t163372) ? t163372 : Value(!(halt2_70203 < (num(get(now4_70204, NM(735), SITE(101753))) - 0.2))); }); !truthy(t163373) ? t163373 : Value(!((((slow5_70202 && !flip4_70196) && less(pump_70180, Value((-0.4)), 1)) && less(pump_70180, get(now4_70204, NM(735), SITE(101754)), 0)) && less(V5_70186, Value(5.0), 0))); }))) {
{
Value l_70210 = element(({ const Value t163378 = ({ const Value t163376 = ({ const Value t163374 = near15_70190; ({ const Value t163375[] = {Value(function(w11130, "", 1, {self}, 2))}; invoke(t163374, NM(70), SITE(101755), t163375, uint32_t(1)); }); }); ({ const Value t163377[] = {Value(function(w11131, "", 1, {q3_70198, Value(mid6_70185), T6_70197, Value(far8_70199)}, 2))}; invoke(t163376, NM(16), SITE(101756), t163377, uint32_t(1)); }); }); ({ const Value t163379[] = {Value(function(w11132, "", 2, {}, 2))}; invoke(t163378, NM(78), SITE(101757), t163379, uint32_t(1)); }); }), 0.0);
if (({ Value t163380 = element(l_70210, 1.0); less(t163380, add(get(now4_70204, NM(735), SITE(101758)), Value(1.5)), 1); })) {
(void)({ const Value t163381 = element(l_70210, 0.0); set(self, NM(776), t163381, SITE(101759)); t163381; });
} else {
if (equal(get(self, NM(776), SITE(101760)), home2_70189)) {
(void)({ const Value t163384 = ({ const Value t163382 = near15_70190; ({ const Value t163383[] = {Value(function(w11133, "", 1, {home2_70189}, 2))}; invoke(t163382, NM(208), SITE(101761), t163383, uint32_t(1)); }); }); set(self, NM(776), t163384, SITE(101762)); t163384; });
}
}
}
}
Value h4_70206 = f1165(q3_70198, ({ Value t163385 = G.YARD_2000; element(t163385, get(self, NM(776), SITE(101763))); }), Value(mid6_70185), T6_70197, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t163386 = get(h4_70206, NM(1070), SITE(101764)); !truthy(t163386) ? t163386 : Value(less(get(h4_70206, NM(735), SITE(101765)), Value(5.0), 0)); }))) {
(void)(tightest_70188 = ({ const Value t163387[] = {Value(1.1), Value((({ Value t163390 = ({ const Value t163388[] = {len3_70177}; call(G.tight_2018, undefined, t163388, uint32_t(1)); }); (num(t163390) * num(({ const Value t163389[] = {Value((num(add(get(h4_70206, NM(735), SITE(101766)), Value(0.4))) / num(n3_70201)))}; call(G.clamp01_2034, undefined, t163389, uint32_t(1)); }))); }) * 0.8))}; call(G.max6_1996, undefined, t163387, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_70179, SITE(101767)))) {
(void)({ const Value t163391 = home2_70189; set(self, NM(776), t163391, SITE(101768)); t163391; });
}
}
Value q2_70191 = made(SHAPE(1747), {s2_70174, get(self, NM(125), SITE(101769)), get(self, NM(847), SITE(101770))});
if (less(V5_70186, Value(0.0), 1)) {
(void)({ Value t163393 = ({ Value t163392 = G.YARD_2000; element(t163392, get(self, NM(776), SITE(101771))); }); double t163394 = (num(v_70175) * num(dt_70176)); f1164(q2_70191, t163393, Value(t163394), V5_70186, len3_70177, Value(5.0), tightest_70188); });
}
(void)({ const Value t163395 = get(q2_70191, NM(125), SITE(101772)); set(self, NM(125), t163395, SITE(101773)); t163395; });
(void)({ const Value t163396 = get(q2_70191, NM(847), SITE(101774)); set(self, NM(847), t163396, SITE(101775)); t163396; });
return Value(({ Value t163397 = get(self, NM(125), SITE(101776)); (num(t163397) - num(get(G.STOP_1480, NM(442), SITE(101777)))); }));
}
// function 61997
Value w11188(const Call& c) { (void)c;   const Value k_70399 = c.fn->held_()[0];  Value v_70400 = c[0]; 
return Value((num(v_70400) * num(k_70399)));
}
// v 62052
double f11192(double u_70434, double t_70424, Value n3_70431) { 
return (0.1 * std::sin(num(add(Value((t_70424 + (u_70434 * 2.4))), n3_70431))));
}
// roomOf 62740
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value world_70654 = c[0]; Value i_70655 = c[1]; 
Value R6_70656 = ({ const Value t164864 = G.made4_2087; ({ const Value t164865[] = {i_70655}; invoke(t164864, NM(75), SITE(102655), t164865, uint32_t(1)); }); });
if (({ Value t164866 = R6_70656; equal(t164866, ({ 0.0; undefined; })); })) {
{
Value s2_70657 = get(get(world_70654, NM(104), SITE(102656)), NM(779), SITE(102657)); Value rk_70658 = ({ const Value t164867[] = {get(get(world_70654, NM(104), SITE(102658)), NM(80), SITE(102659)), i_70655}; call(G.kindOf2_1303, undefined, t164867, uint32_t(2)); }); Value q2_70659 = (truthy(({ const Value t164882 = element(G.ROOMS_2064, rk_70658); truthy(t164882) ? t164882 : ({ Value t164880; t164880 = ({ const Value t164881 = s2_70657; if (t164881.none()) goto L164879; get(t164881, NM(636), SITE(102665)); }); L164879: t164880; }); })) ? ({ const Value t164873 = element(G.ROOMS_2064, rk_70658); truthy(t164873) ? t164873 : ({ Value t164869; t164869 = ({ const Value t164870 = s2_70657; const Value t164871 = get(t164870, NM(673), SITE(102660)); if (t164871.none()) goto L164868; ({ const Value t164872[] = {i_70655}; call(t164871, t164870, t164872, uint32_t(1)); }); }); L164868: t164869; }); }) : ({ const Value t164878 = ({ const Value t164877 = ({ Value t164875 = G.ROOMS2_2086; element(t164875, ({ const Value t164874[] = {get(get(world_70654, NM(104), SITE(102661)), NM(80), SITE(102662)), i_70655}; call(G.kindOf2_1303, undefined, t164874, uint32_t(2)); })); }); truthy(t164877) ? t164877 : ({ Value t164876 = G.ROOMS2_2086; element(t164876, get(i_70655, NM(256), SITE(102663))); }); }); truthy(t164878) ? t164878 : get(G.ROOMS2_2086, NM(779), SITE(102664)); }));
(void)({ const Value t164883 = G.made4_2087; ({ const Value t164884[] = {i_70655, (R6_70656 = (truthy(q2_70659) ? ({ Obj* t164885 = object(1); copyInto(t164885, q2_70659); Value{t164885}; }) : null))}; invoke(t164883, NM(76), SITE(102666), t164884, uint32_t(2)); }); });
}
}
return R6_70656;
}
// come 62899
Value w11251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_70721 = (equal(get(self, NM(1494), SITE(102867)), TX(1561)) || equal(get(self, NM(1494), SITE(102868)), TX(1387))); Value lane3_70722 = ((equal(get(get(self, NM(495), SITE(102869)), NM(83), SITE(102870)), TX(55)) || !(less(({ const Value t165127 = self; invoke(t165127, NM(61), SITE(102871), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_70721)) ? TX(1561) : TX(11862)); Value land2_70723 = get(get(get(self, NM(4), SITE(102872)), NM(104), SITE(102873)), NM(827), SITE(102874)); Value g_70724 = ({ const Value t165128 = self; ({ const Value t165129[] = {made(SHAPE(333), {lane3_70722, element(({ const Value t165130[] = {({ const Value t165139 = ({ const Value t165138 = ({ const Value t165137 = ({ const Value t165136 = ({ Value t165132; t165132 = ({ const Value t165133 = get(get(self, NM(4), SITE(102875)), NM(104), SITE(102876)); const Value t165134 = get(t165133, NM(634), SITE(102877)); if (t165134.none()) goto L165131; ({ const Value t165135[] = {get(self, NM(4), SITE(102878)), get(get(self, NM(495), SITE(102879)), NM(103), SITE(102880))}; call(t165134, t165133, t165135, uint32_t(2)); }); }); L165131: t165132; }); !truthy(t165136) ? t165136 : get(land2_70723, NM(1862), SITE(102881)); }); truthy(t165137) ? t165137 : get(land2_70723, NM(1516), SITE(102882)); }); truthy(t165138) ? t165138 : G.KINDS6_2096; }); ({ const Value t165140[] = {Value(function(w11252, "", 1, {}, 2))}; invoke(t165139, NM(70), SITE(102883), t165140, uint32_t(1)); }); }), ({ const Value t165141 = self; invoke(t165141, NM(61), SITE(102884), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165130, uint32_t(2)); }), 0.0)})}; invoke(t165128, NM(3123), SITE(102885), t165129, uint32_t(1)); }); });
if (truthy(g_70724)) {
(void)({ const bool t165143 = ({ const bool t165142 = true; set(g_70724, NM(761), Value(t165142), SITE(102886)); t165142; }); set(g_70724, NM(1390), Value(t165143), SITE(102887)); t165143; });
}
return g_70724;
}
// function 66262
static Sleeper g11342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71058 = c.fn->held_()[0]; Value S44_71059 = c[0]; 
Value T6_71060 = ({ const Value t166428 = get(S44_71059, NM(1083), SITE(104061)); ({ const Value t166429[] = {S44_71059, get(S44_71059, NM(7), SITE(104062))}; invoke(t166428, NM(1165), SITE(104063), t166429, uint32_t(2)); }); });
if (!truthy(T6_71060)) {
co_return undefined;
}
Value n3_71061 = (truthy(get(o_71058, NM(126), SITE(104067))) ? ({ const Value t166430 = S44_71059; ({ const Value t166431[] = {get(o_71058, NM(126), SITE(104064))}; invoke(t166430, NM(1128), SITE(104065), t166431, uint32_t(1)); }); }) : ({ const Value t166432 = S44_71059; ({ const Value t166433[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t166432, NM(1128), SITE(104066), t166433, uint32_t(5)); }); })); Value from4_71062 = ({ const Value t166436 = get(o_71058, NM(123), SITE(104068)); truthy(t166436) ? t166436 : ({ const Value t166434 = S44_71059; ({ const Value t166435[] = {TX(13), TX(9)}; invoke(t166434, NM(1128), SITE(104069), t166435, uint32_t(2)); }); }); }); Value Q6_71063 = ({ const Value t166437[] = {T6_71060}; call(G.seats2_2139, undefined, t166437, uint32_t(1)); }); Value l_71064 = ({ const Value t166438 = global(NM(122), SITE(104070)); ({ const Value t166439[] = {made(SHAPE(6), {n3_71061}), Value(function(w11343, "", 2, {S44_71059, o_71058, from4_71062}, 2))}; invoke(t166438, NM(123), SITE(104071), t166439, uint32_t(2)); }); });
if (truthy(({ const Value t166440 = S44_71059; ({ const Value t166441[] = {Value(0.7)}; invoke(t166440, NM(124), SITE(104072), t166441, uint32_t(1)); }); }))) {
{
(void)({ const double t166442 = 1.0; set(element(l_71064, 0.0), NM(508), Value(t166442), SITE(104073)); t166442; });
(void)({ const Value t166443 = TX(489); set(element(l_71064, 0.0), NM(509), t166443, SITE(104074)); t166443; });
}
}
(void)(co_await Each{({ const Value t166444 = S44_71059; ({ Arr* t166445 = array(1); spread(t166445, ({ const Value t166446 = l_71064; ({ const Value t166447[] = {Value(function(w11344, "", 2, {Q6_71063}, 2))}; invoke(t166446, NM(16), SITE(104075), t166447, uint32_t(1)); }); })); const Value t166445r = invoke(t166444, NM(292), SITE(104076), t166445->a, uint32_t(t166445->n)); keep(t166445); t166445r; }); })});
Value food_71065 = listed({({ const Value t166448 = S44_71059; ({ const Value t166449[] = {(truthy(get(o_71058, NM(3130), SITE(104077))) ? TX(1746) : TX(780)), add(get(T6_71060, NM(7), SITE(104078)), Value(0.1)), Value((G.TZ_2106 - 0.05)), made(SHAPE(294), {Value(0.77), ({ const Value t166450 = S44_71059; ({ const Value t166451[] = {TX(489), TX(1277), TX(1415)}; invoke(t166450, NM(1128), SITE(104079), t166451, uint32_t(3)); }); })})}; invoke(t166448, NM(411), SITE(104080), t166449, uint32_t(4)); }); })});
(void)({ const double t166452 = 0.0; set(element(l_71064, 0.0), NM(508), Value(t166452), SITE(104081)); t166452; });
(void)({ const double t166453 = 0.0; set(element(l_71064, 0.0), NM(723), Value(t166453), SITE(104082)); t166453; });
(void)(co_await Each{({ const Value t166454 = element(l_71064, 0.0); ({ const Value t166455[] = {TX(117), Value(2.0)}; invoke(t166454, NM(1131), SITE(104083), t166455, uint32_t(2)); }); })});
(void)({ const Value t166456 = l_71064; ({ const Value t166457[] = {Value(function(w11346, "", 1, {}, 2))}; invoke(t166456, NM(21), SITE(104084), t166457, uint32_t(1)); }); });
(void)({ const Value t166458 = food_71065; ({ const Value t166459[] = {({ const Value t166460 = S44_71059; ({ const Value t166461[] = {({ const Value t166462 = S44_71059; ({ const Value t166463[] = {TX(1140), TX(1279)}; invoke(t166462, NM(1128), SITE(104085), t166463, uint32_t(2)); }); }), Value((num(get(T6_71060, NM(7), SITE(104086))) - 0.3)), Value((G.TZ_2106 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t166460, NM(411), SITE(104087), t166461, uint32_t(4)); }); })}; invoke(t166458, NM(2), SITE(104088), t166459, uint32_t(1)); }); });
Value eat_71066 = ({ const Value t166466 = ({ const Value t166465 = get(o_71058, NM(1169), SITE(104089)); truthy(t166465) ? t166465 : ({ Value t166464 = G.FARE_2140; element(t166464, get(get(S44_71059, NM(219), SITE(104090)), NM(104), SITE(104091))); }); }); truthy(t166466) ? t166466 : get(G.FARE_2140, NM(799), SITE(104092)); });
{ double r4_71074 = 0.0;
for (; ({ double t166471 = r4_71074; less(Value(t166471), ({ const Value t166468 = S44_71059; ({ const Value t166469[] = {({ const Value t166470 = get(o_71058, NM(1168), SITE(104093)); truthy(t166470) ? t166470 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t166468, NM(1128), SITE(104094), t166469, uint32_t(1)); }); }), 0); }); (r4_71074 = (r4_71074 + 1.0))) {
{
(void)(co_await Each{({ const Value t166472 = S44_71059; ({ Arr* t166473 = array(1); spread(t166473, ({ const Value t166474 = l_71064; ({ const Value t166475[] = {Value(function(w11347, "", 1, {S44_71059, eat_71066}, 2))}; invoke(t166474, NM(16), SITE(104095), t166475, uint32_t(1)); }); })); const Value t166473r = invoke(t166472, NM(292), SITE(104096), t166473->a, uint32_t(t166473->n)); keep(t166473); t166473r; }); })});
if (truthy(({ const bool t166478 = less(n3_71061, Value(1.0), 1); !t166478 ? Value(t166478) : ({ const Value t166476 = S44_71059; ({ const Value t166477[] = {Value(0.3)}; invoke(t166476, NM(124), SITE(104097), t166477, uint32_t(1)); }); }); }))) {
(void)({ const Value t166479 = S44_71059; ({ const Value t166480[] = {({ const Value t166481 = S44_71059; ({ const Value t166482[] = {TX(1180), TX(1488)}; invoke(t166481, NM(1128), SITE(104098), t166482, uint32_t(2)); }); }), Value((-23.0)), element(l_71064, 0.0)}; invoke(t166479, NM(1113), SITE(104099), t166480, uint32_t(3)); }); });
}
if (truthy(({ const Value t166483 = S44_71059; ({ const Value t166484[] = {Value(0.08)}; invoke(t166483, NM(124), SITE(104100), t166484, uint32_t(1)); }); }))) {
(void)({ const Value t166485 = S44_71059; ({ const Value t166486[] = {TX(1391), Value((-25.0)), element(l_71064, 0.0)}; invoke(t166485, NM(1113), SITE(104101), t166486, uint32_t(3)); }); });
}
if (truthy(({ const Value t166489 = get(o_71058, NM(1170), SITE(104102)); !truthy(t166489) ? t166489 : ({ const Value t166487 = S44_71059; ({ const Value t166488[] = {Value(0.45)}; invoke(t166487, NM(124), SITE(104103), t166488, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166490 = o_71058; ({ const Value t166491[] = {S44_71059, l_71064, T6_71060}; invoke(t166490, NM(1170), SITE(104104), t166491, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t166492 = 0.0; set(element(l_71064, 0.0), NM(723), Value(t166492), SITE(104105)); t166492; });
(void)(co_await Each{({ const Value t166493 = element(l_71064, 0.0); ({ const Value t166494[] = {TX(117), Value(2.4)}; invoke(t166493, NM(1131), SITE(104106), t166494, uint32_t(2)); }); })});
if (less(n3_71061, Value(1.0), 1)) {
(void)({ Value t166497 = element(l_71064, 0.0); ({ const Value t166496 = ({ const Value t166495 = TX(1320); set(element(l_71064, 0.0), NM(361), t166495, SITE(104107)); t166495; }); set(t166497, NM(723), t166496, SITE(104108)); t166496; }); });
}
(void)({ const Value t166498 = food_71065; ({ const Value t166499[] = {Value(function(w11348, "", 1, {}, 2))}; invoke(t166498, NM(21), SITE(104109), t166499, uint32_t(1)); }); });
Value w_71067 = element(l_71064, (num(n3_71061) - 1.0));
(void)({ const double t166500 = 0.0; set(w_71067, NM(723), Value(t166500), SITE(104110)); t166500; });
(void)({ const Value t166501 = TX(500); set(w_71067, NM(361), t166501, SITE(104111)); t166501; });
if (truthy(({ const Value t166502 = S44_71059; ({ const Value t166503[] = {Value(0.65)}; invoke(t166502, NM(124), SITE(104112), t166503, uint32_t(1)); }); }))) {
{
(void)({ const Value t166504 = TX(1139); set(w_71067, NM(84), t166504, SITE(104113)); t166504; });
(void)(co_await Each{({ const Value t166505 = w_71067; ({ const Value t166506[] = {Value(G.BIN_2109), get(G.Z_2151, NM(621), SITE(104114))}; invoke(t166505, NM(1127), SITE(104115), t166506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166507 = w_71067; ({ const Value t166508[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1139)})}; invoke(t166507, NM(1131), SITE(104116), t166508, uint32_t(3)); }); })});
(void)({ const Value t166509 = S44_71059; ({ const Value t166510[] = {({ const Value t166511 = S44_71059; ({ const Value t166512[] = {TX(4683), TX(4683), TX(11915)}; invoke(t166511, NM(1128), SITE(104117), t166512, uint32_t(3)); }); }), Value((-24.0)), w_71067}; invoke(t166509, NM(1113), SITE(104118), t166510, uint32_t(3)); }); });
(void)({ const Value t166513 = ({ 0.0; undefined; }); set(w_71067, NM(84), t166513, SITE(104119)); t166513; });
}
}
(void)({ const Value t166514 = l_71064; ({ const Value t166515[] = {Value(function(w11349, "", 1, {}, 2))}; invoke(t166514, NM(21), SITE(104120), t166515, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166516 = S44_71059; ({ Arr* t166517 = array(1); spread(t166517, ({ const Value t166518 = l_71064; ({ const Value t166519[] = {Value(function(w11350, "", 1, {from4_71062}, 2))}; invoke(t166518, NM(16), SITE(104121), t166519, uint32_t(1)); }); })); const Value t166517r = invoke(t166516, NM(292), SITE(104122), t166517->a, uint32_t(t166517->n)); keep(t166517); t166517r; }); })});
co_return undefined;
}
Value w11342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 66952
Value w11357(const Call& c) { (void)c;     Value u0_71095 = c[0]; Value up1_71096 = c[1]; Value high4_71097 = c[2]; 
return Value(({ double t166576 = std::sqrt(((2.0 * num(high4_71097)) / 1.62)); (t166576 + std::sqrt(((2.0 * (num(add(high4_71097, u0_71095)) - num(up1_71096))) / 1.62))); }));
}
// function 68040
static Sleeper g11387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71190 = c[0]; 
Value s2_71191 = ({ const Value t167180 = S44_71190; ({ const Value t167181[] = {TX(13), TX(9)}; invoke(t167180, NM(1128), SITE(104619), t167181, uint32_t(2)); }); }); Value a2_71192 = ({ const Value t167182 = S44_71190; ({ const Value t167183[] = {({ const Value t167184 = S44_71190; ({ const Value t167185[] = {TX(1119), TX(1342), TX(1165)}; invoke(t167184, NM(1128), SITE(104620), t167185, uint32_t(3)); }); }), s2_71191}; invoke(t167182, NM(1129), SITE(104621), t167183, uint32_t(2)); }); });
(void)({ const double t167186 = 1.0; set(a2_71192, NM(462), Value(t167186), SITE(104622)); t167186; });
(void)({ const double t167187 = 1.0; set(a2_71192, NM(466), Value(t167187), SITE(104623)); t167187; });
(void)({ const Value t167190 = ({ const Value t167188 = S44_71190; ({ const Value t167189[] = {TX(1416), TX(1417), TX(2377)}; invoke(t167188, NM(1128), SITE(104624), t167189, uint32_t(3)); }); }); set(a2_71192, NM(460), t167190, SITE(104625)); t167190; });
(void)({ const Value t167191 = S44_71190; ({ const Value t167192[] = {TX(1616), Value((-26.0)), a2_71192}; invoke(t167191, NM(1113), SITE(104626), t167192, uint32_t(3)); }); });
if (truthy(({ const Value t167193 = S44_71190; ({ const Value t167194[] = {Value(0.5)}; invoke(t167193, NM(124), SITE(104627), t167194, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167195 = a2_71192; ({ const Value t167196[] = {get(S44_71190, NM(7), SITE(104628)), get(S44_71190, NM(493), SITE(104629)), made(SHAPE(270), {Value(2.8)})}; invoke(t167195, NM(1127), SITE(104630), t167196, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167197 = a2_71192; ({ const Value t167198[] = {({ const Value t167199 = S44_71190; ({ const Value t167200[] = {TX(1494), TX(963), TX(1178), TX(1212)}; invoke(t167199, NM(1128), SITE(104631), t167200, uint32_t(4)); }); }), ({ const Value t167201 = S44_71190; ({ const Value t167202[] = {Value(3.0), Value(6.0)}; invoke(t167201, NM(126), SITE(104632), t167202, uint32_t(2)); }); })}; invoke(t167197, NM(1131), SITE(104633), t167198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167203 = a2_71192; ({ const Value t167204[] = {TX(1209), Value(3.0)}; invoke(t167203, NM(1131), SITE(104634), t167204, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167205 = a2_71192; ({ const Value t167206[] = {Value((equal(s2_71191, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(2.8)})}; invoke(t167205, NM(143), SITE(104635), t167206, uint32_t(2)); }); })});
co_return undefined;
}
Value w11387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68633
static Sleeper g11445(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71352 = c[0]; 
Value a2_71353 = ({ const Value t168418 = S44_71352; ({ const Value t168419[] = {TX(1165)}; invoke(t168418, NM(1129), SITE(105485), t168419, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168420 = a2_71353; ({ const Value t168421[] = {get(S44_71352, NM(7), SITE(105486)), get(S44_71352, NM(493), SITE(105487))}; invoke(t168420, NM(1127), SITE(105488), t168421, uint32_t(2)); }); })});
(void)({ const Value t168422 = TX(1079); set(a2_71353, NM(723), t168422, SITE(105489)); t168422; });
(void)(co_await Each{({ const Value t168423 = a2_71353; ({ const Value t168424[] = {TX(1079), ({ const Value t168425 = S44_71352; ({ const Value t168426[] = {Value(20.0), Value(50.0)}; invoke(t168425, NM(126), SITE(105490), t168426, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t168423, NM(1131), SITE(105491), t168424, uint32_t(3)); }); })});
(void)({ const double t168427 = 0.0; set(a2_71353, NM(723), Value(t168427), SITE(105492)); t168427; });
(void)(co_await Each{({ const Value t168428 = a2_71353; ({ const Value t168429[] = {TX(1133), Value(1.4)}; invoke(t168428, NM(1131), SITE(105493), t168429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168430 = a2_71353; invoke(t168430, NM(143), SITE(105494), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 70180
Value w11559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t169781(({ Arr* t169782 = array(1); spread(t169782, get(self, NM(3146), SITE(106691))); Value{t169782}; })); t169781.next();) { Value S44_71720 = t169781.now();
(void)({ const Value t169783 = self; ({ const Value t169784[] = {S44_71720}; invoke(t169783, NM(101), SITE(106692), t169784, uint32_t(1)); }); });
}
(void)({ const Value t169786 = ({ const Value t169785 = null; set(self, NM(673), t169785, SITE(106693)); t169785; }); set(self, NM(3148), t169786, SITE(106694)); t169786; });
(void)({ const Value t169787 = Value(array()); set(self, NM(12), t169787, SITE(106695)); t169787; });
(void)({ const Value t169788 = get(self, NM(3143), SITE(106696)); invoke(t169788, NM(530), SITE(106697), nullptr, uint32_t(0)); });
(void)({ const double t169789 = 0.0; set(get(self, NM(143), SITE(106698)), NM(82), Value(t169789), SITE(106699)); t169789; });
return undefined;
}
// h4 72171
Value f11737(double e_72690, double i_72691, Value w_72687, Value n3_72685) { Globals& G = *now_; if (missing(i_72691)) i_72691 = 0.0; 
return ({ const Value t171875[] = {get(w_72687, NM(492), SITE(108191)), Value((1900.0 + e_72690)), n3_72685, Value(i_72691)}; call(G.hash_268, undefined, t171875, uint32_t(4)); });
}
// step 72207
Value w11746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t171914 = c[0]; needObject(t171914); Value s2_72726 = get(t171914, NM(103), SITE(108233)); Value v_72727 = get(t171914, NM(296), SITE(108234)); Value time_72728 = get(t171914, NM(502), SITE(108235)); Value t171915 = get(t171914, NM(85), SITE(108236)); if (t171915.undef()) t171915 = Value(4.6); Value len3_72729 = t171915; Value t171916 = get(t171914, NM(65), SITE(108237)); if (t171916.undef()) t171916 = Value(0.0); Value dark5_72730 = t171916; Value here3_72731 = get(t171914, NM(501), SITE(108238)); Value doy_72732 = get(t171914, NM(614), SITE(108239)); Value t171917 = get(t171914, NM(1508), SITE(108240)); if (t171917.undef()) t171917 = Value(array()); Value cars6_72733 = t171917; Value t171918 = get(t171914, NM(1447), SITE(108241)); if (t171918.undef()) t171918 = Value((-99.0)); Value alarm_72734 = t171918; Value t171919 = get(t171914, NM(159), SITE(108242)); if (t171919.undef()) t171919 = Value(false); Value over25_72735 = t171919; 
(void)({ const Value t171920 = over25_72735; set(self, NM(159), t171920, SITE(108243)); t171920; });
Value dt_72736 = (looseEqual(get(self, NM(174), SITE(108245)), null) ? Value(0.0) : ({ const Value t171921[] = {Value((num(time_72728) - num(get(self, NM(174), SITE(108244))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t171921, uint32_t(3)); })); bool jump_72737 = (looseEqual(get(self, NM(174), SITE(108246)), null) || (std::fabs((num(s2_72726) - num(get(self, NM(103), SITE(108247))))) > 400.0));
(void)({ const Value t171922 = time_72728; set(self, NM(174), t171922, SITE(108248)); t171922; });
(void)({ const Value t171923 = s2_72726; set(self, NM(103), t171923, SITE(108249)); t171923; });
(void)({ const Value t171924 = v_72727; set(self, NM(296), t171924, SITE(108250)); t171924; });
(void)({ const Value t171925 = dark5_72730; set(self, NM(65), t171925, SITE(108251)); t171925; });
(void)({ const Value t171926 = here3_72731; set(self, NM(501), t171926, SITE(108252)); t171926; });
(void)({ const Value t171927 = doy_72732; set(self, NM(614), t171927, SITE(108253)); t171927; });
if (!truthy(get(get(get(self, NM(4), SITE(108254)), NM(104), SITE(108255)), NM(2985), SITE(108256)))) {
return undefined;
}
Value R6_72738 = get(self, NM(214), SITE(108257)); double a2_72739 = std::floor(({ double t171928 = (num(s2_72726) - 900.0); (t171928 / G.CELL8_2237); })); double b_72740 = std::floor(({ Value t171929 = add(s2_72726, R6_72738); (num(t171929) / G.CELL8_2237); }));
{ double n3_72741 = a2_72739;
for (; (n3_72741 <= b_72740); (n3_72741 = (n3_72741 + 1.0))) {
{
Value p_72742 = ({ const Value t171931 = self; ({ const Value t171932[] = {Value(n3_72741)}; invoke(t171931, NM(1044), SITE(108258), t171932, uint32_t(1)); }); });
if (truthy(({ const Value t171938 = ({ const bool t171935 = !truthy(p_72742); t171935 ? Value(t171935) : ({ const Value t171933 = get(self, NM(1015), SITE(108259)); ({ const Value t171934[] = {Value(n3_72741)}; invoke(t171933, NM(84), SITE(108260), t171934, uint32_t(1)); }); }); }); truthy(t171938) ? t171938 : ({ const Value t171936 = get(self, NM(1072), SITE(108261)); ({ const Value t171937[] = {Value(n3_72741)}; invoke(t171936, NM(84), SITE(108262), t171937, uint32_t(1)); }); }); }))) {
continue;
}
double d_72743 = (num(get(p_72742, NM(103), SITE(108263))) - num(s2_72726));
if ((less(Value(d_72743), R6_72738, 1) || ((d_72743 < (-60.0)) && !jump_72737))) {
continue;
}
if ((d_72743 < Jmin(400.0, (num(R6_72738) * 0.6)))) {
{
(void)({ const Value t171939 = get(self, NM(1072), SITE(108264)); ({ const Value t171940[] = {Value(n3_72741), Value(1.0)}; invoke(t171939, NM(76), SITE(108265), t171940, uint32_t(2)); }); });
continue;
}
}
Value g_72744 = ({ const Value t171941 = self; ({ const Value t171942[] = {p_72742}; invoke(t171941, NM(1285), SITE(108266), t171942, uint32_t(1)); }); });
if (truthy(g_72744)) {
(void)({ const Value t171943 = get(self, NM(1015), SITE(108267)); ({ const Value t171944[] = {Value(n3_72741), g_72744}; invoke(t171943, NM(76), SITE(108268), t171944, uint32_t(2)); }); });
} else {
(void)({ const Value t171945 = get(self, NM(1072), SITE(108269)); ({ const Value t171946[] = {Value(n3_72741), Value(1.0)}; invoke(t171945, NM(76), SITE(108270), t171946, uint32_t(2)); }); });
}
}
} }
for (Walk t171947(({ const Value t171948 = get(self, NM(1072), SITE(108271)); invoke(t171948, NM(112), SITE(108272), nullptr, uint32_t(0)); })); t171947.next();) { Value n3_72745 = t171947.now();
if (({ double t171950 = std::fabs((({ Value t171949 = add(n3_72745, Value(0.5)); (num(t171949) * G.CELL8_2237); }) - num(s2_72726))); (t171950 > (G.CELL8_2237 * 1.5)); })) {
(void)({ const Value t171951 = get(self, NM(1072), SITE(108273)); ({ const Value t171952[] = {n3_72745}; invoke(t171951, NM(115), SITE(108274), t171952, uint32_t(1)); }); });
}
}
for (Walk t171953(get(self, NM(1015), SITE(108275))); t171953.next();) { const Value t171954 = listOf(t171953.now()); Value n3_72746 = element(t171954, 0.0); Value g_72747 = element(t171954, 1.0);
{
if (({ double t171955 = std::fabs((num(get(g_72747, NM(103), SITE(108276))) - num(s2_72726))); less(Value(t171955), add(R6_72738, Value(900.0)), 1); })) {
{
(void)({ const Value t171956 = get(self, NM(1015), SITE(108277)); ({ const Value t171957[] = {n3_72746}; invoke(t171956, NM(115), SITE(108278), t171957, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171958 = self; ({ const Value t171959[] = {g_72747, dt_72736, s2_72726, v_72727, len3_72729, cars6_72733, Value(((num(time_72728) - num(alarm_72734)) < 4.0))}; invoke(t171958, NM(1570), SITE(108279), t171959, uint32_t(7)); }); });
}
}
return undefined;
}
// seat 75740
Value w12027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74073 = c[0]; Value col_74074 = c[1]; Value y_74075 = c[2]; 
(void)({ const Value t175053 = col_74074; set(c2_74073, NM(289), t175053, SITE(110517)); t175053; });
Value w_74076 = get(c2_74073, NM(290), SITE(110518));
(void)({ const double t175054 = Jmax(0.07, (num(w_74076) * 1.3)); set(c2_74073, NM(290), Value(t175054), SITE(110519)); t175054; });
(void)({ const Value t175055 = c2_74073; invoke(t175055, NM(119), SITE(110520), nullptr, uint32_t(0)); });
(void)({ const Value t175056 = c2_74073; ({ const Value t175057[] = {Value((-0.22)), y_74075}; invoke(t175056, NM(326), SITE(110521), t175057, uint32_t(2)); }); });
(void)({ const Value t175058 = c2_74073; ({ const Value t175059[] = {Value((-0.18)), add(y_74075, Value(0.45))}; invoke(t175058, NM(276), SITE(110522), t175059, uint32_t(2)); }); });
(void)({ const Value t175060 = c2_74073; ({ const Value t175061[] = {Value((-0.3)), add(y_74075, Value(0.95))}; invoke(t175060, NM(276), SITE(110523), t175061, uint32_t(2)); }); });
(void)({ const Value t175062 = c2_74073; ({ const Value t175063[] = {Value(0.24), y_74075}; invoke(t175062, NM(326), SITE(110524), t175063, uint32_t(2)); }); });
(void)({ const Value t175064 = c2_74073; ({ const Value t175065[] = {Value(0.2), add(y_74075, Value(0.45))}; invoke(t175064, NM(276), SITE(110525), t175065, uint32_t(2)); }); });
(void)({ const Value t175066 = c2_74073; ({ const Value t175067[] = {Value((-0.18)), add(y_74075, Value(0.45))}; invoke(t175066, NM(276), SITE(110526), t175067, uint32_t(2)); }); });
(void)({ const Value t175068 = c2_74073; ({ const Value t175069[] = {Value(0.2), add(y_74075, Value(0.45))}; invoke(t175068, NM(326), SITE(110527), t175069, uint32_t(2)); }); });
(void)({ const Value t175070 = c2_74073; ({ const Value t175071[] = {Value(0.2), add(y_74075, Value(0.66))}; invoke(t175070, NM(276), SITE(110528), t175071, uint32_t(2)); }); });
(void)({ const Value t175072 = c2_74073; ({ const Value t175073[] = {Value((-0.23)), add(y_74075, Value(0.66))}; invoke(t175072, NM(276), SITE(110529), t175073, uint32_t(2)); }); });
(void)({ const Value t175074 = c2_74073; invoke(t175074, NM(291), SITE(110530), nullptr, uint32_t(0)); });
(void)({ const Value t175075 = w_74076; set(c2_74073, NM(290), t175075, SITE(110531)); t175075; });
return undefined;
}
// function 75994
Value w12049(const Call& c) { (void)c;   const Value P15_74173 = c.fn->held_()[0]; const bool west_74177 = truthy(c.fn->held_()[1]); const Value h4_74175 = c.fn->held_()[2]; const Value c2_74168 = c.fn->held_()[3]; const bool white2_74183 = truthy(c.fn->held_()[4]); const Value snow2_74184 = c.fn->held_()[5]; const Value L5_74170 = c.fn->held_()[6]; const Value K2_74164 = c.fn->held_()[7];   
Value wall6_74196 = ({ const Value t175450[] = {(west_74177 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t175452 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t175452, double(i32((num(({ const Value t175451[] = {Value(1.0)}; call(h4_74175, undefined, t175451, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74173, undefined, t175450, uint32_t(1)); });
(void)({ const Value t175453 = wall6_74196; set(c2_74168, NM(27), t175453, SITE(110797)); t175453; });
if (west_74177) {
{
(void)({ const Value t175454 = c2_74168; invoke(t175454, NM(119), SITE(110798), nullptr, uint32_t(0)); });
(void)({ const Value t175455 = c2_74168; ({ const Value t175456[] = {Value((-3.4)), Value(0.5)}; invoke(t175455, NM(326), SITE(110799), t175456, uint32_t(2)); }); });
(void)({ const Value t175457 = c2_74168; ({ const Value t175458[] = {Value((-3.4)), Value(2.3)}; invoke(t175457, NM(276), SITE(110800), t175458, uint32_t(2)); }); });
(void)({ const Value t175459 = c2_74168; ({ const Value t175460[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t175459, NM(327), SITE(110801), t175460, uint32_t(4)); }); });
(void)({ const Value t175461 = c2_74168; ({ const Value t175462[] = {Value(2.7), Value(2.8)}; invoke(t175461, NM(276), SITE(110802), t175462, uint32_t(2)); }); });
(void)({ const Value t175463 = c2_74168; ({ const Value t175464[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t175463, NM(327), SITE(110803), t175464, uint32_t(4)); }); });
(void)({ const Value t175465 = c2_74168; ({ const Value t175466[] = {Value(3.4), Value(0.5)}; invoke(t175465, NM(276), SITE(110804), t175466, uint32_t(2)); }); });
(void)({ const Value t175467 = c2_74168; invoke(t175467, NM(277), SITE(110805), nullptr, uint32_t(0)); });
(void)({ const Value t175468 = c2_74168; invoke(t175468, NM(204), SITE(110806), nullptr, uint32_t(0)); });
(void)({ const Value t175469 = c2_74168; invoke(t175469, NM(291), SITE(110807), nullptr, uint32_t(0)); });
(void)({ const Value t175471 = ({ const Value t175470[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74173, undefined, t175470, uint32_t(1)); }); set(c2_74168, NM(27), t175471, SITE(110808)); t175471; });
(void)({ const Value t175472 = c2_74168; ({ const Value t175473[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175472, NM(46), SITE(110809), t175473, uint32_t(4)); }); });
(void)({ const Value t175474 = c2_74168; ({ const Value t175475[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175474, NM(46), SITE(110810), t175475, uint32_t(4)); }); });
(void)({ const Value t175476 = c2_74168; ({ const Value t175477[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t175476, NM(637), SITE(110811), t175477, uint32_t(4)); }); });
if (white2_74183) {
{
(void)({ const Value t175478 = snow2_74184; set(c2_74168, NM(27), t175478, SITE(110812)); t175478; });
(void)({ const Value t175479 = c2_74168; ({ const Value t175480[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t175479, NM(46), SITE(110813), t175480, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t175481 = c2_74168; invoke(t175481, NM(119), SITE(110814), nullptr, uint32_t(0)); });
(void)({ const Value t175482 = c2_74168; ({ const Value t175483[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t175482, NM(120), SITE(110815), t175483, uint32_t(4)); }); });
(void)({ const Value t175484 = c2_74168; invoke(t175484, NM(204), SITE(110816), nullptr, uint32_t(0)); });
(void)({ const Value t175485 = c2_74168; invoke(t175485, NM(291), SITE(110817), nullptr, uint32_t(0)); });
(void)({ const Value t175487 = ({ const Value t175486[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74173, undefined, t175486, uint32_t(1)); }); set(c2_74168, NM(27), t175487, SITE(110818)); t175487; });
(void)({ const Value t175488 = c2_74168; invoke(t175488, NM(119), SITE(110819), nullptr, uint32_t(0)); });
(void)({ const Value t175489 = c2_74168; ({ const Value t175490[] = {Value((-2.0)), Value(2.05)}; invoke(t175489, NM(326), SITE(110820), t175490, uint32_t(2)); }); });
(void)({ const Value t175491 = c2_74168; ({ const Value t175492[] = {Value(0.0), Value(3.1)}; invoke(t175491, NM(276), SITE(110821), t175492, uint32_t(2)); }); });
(void)({ const Value t175493 = c2_74168; ({ const Value t175494[] = {Value(2.0), Value(2.05)}; invoke(t175493, NM(276), SITE(110822), t175494, uint32_t(2)); }); });
(void)({ const Value t175495 = c2_74168; invoke(t175495, NM(277), SITE(110823), nullptr, uint32_t(0)); });
(void)({ const Value t175496 = c2_74168; invoke(t175496, NM(204), SITE(110824), nullptr, uint32_t(0)); });
(void)({ const Value t175497 = snow2_74184; set(c2_74168, NM(27), t175497, SITE(110825)); t175497; });
(void)({ const Value t175498 = c2_74168; invoke(t175498, NM(204), SITE(110826), nullptr, uint32_t(0)); });
(void)({ const Value t175499 = c2_74168; invoke(t175499, NM(291), SITE(110827), nullptr, uint32_t(0)); });
(void)({ const Value t175504 = ((less(get(L5_74170, NM(65), SITE(110830)), Value(0.4), 1) && less(({ const Value t175503[] = {Value(2.0)}; call(h4_74175, undefined, t175503, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t175500 = K2_74164; ({ const Value t175501[] = {get(K2_74164, NM(866), SITE(110828)), Value(0.9)}; invoke(t175500, NM(555), SITE(110829), t175501, uint32_t(2)); }); }) : ({ const Value t175502[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74173, undefined, t175502, uint32_t(1)); })); set(c2_74168, NM(27), t175504, SITE(110831)); t175504; });
(void)({ const Value t175505 = c2_74168; ({ const Value t175506[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t175505, NM(46), SITE(110832), t175506, uint32_t(4)); }); });
(void)({ const Value t175507 = c2_74168; ({ const Value t175508[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t175507, NM(637), SITE(110833), t175508, uint32_t(4)); }); });
(void)({ const Value t175509 = c2_74168; ({ const Value t175510[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t175509, NM(637), SITE(110834), t175510, uint32_t(4)); }); });
}
}
return undefined;
}
// fronts 76787
Value w12111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74570 = c[0]; 
const Value t176558 = K2_74570; needObject(t176558); Value c2_74571 = get(t176558, NM(186), SITE(111712)); Value box11_74572 = get(t176558, NM(476), SITE(111713)); Value right2_74573 = get(t176558, NM(595), SITE(111714)); Value f3_74574 = get(t176558, NM(116), SITE(111715)); Value s2_74575 = get(t176558, NM(103), SITE(111716)); Value st6_74576 = get(t176558, NM(268), SITE(111717)); Value css12_74577 = get(t176558, NM(555), SITE(111718)); Value mixc18_74578 = get(t176558, NM(556), SITE(111719)); Value L5_74579 = get(t176558, NM(207), SITE(111720)); Value yh_74580 = get(t176558, NM(856), SITE(111721)); Value here3_74581 = get(t176558, NM(501), SITE(111722)); double z_74582 = 9000.0; double clear2_74583 = std::exp(((-6000.0) / num(get(here3_74581, NM(531), SITE(111723)))));
if ((clear2_74583 < 0.04)) {
return undefined;
}
double dX_74584 = 300.0; double W9_74585 = ((dX_74584 * num(f3_74574)) / z_74582); Value dark5_74586 = ({ const Value t176559[] = {({ const Value t176560[] = {get(L5_74579, NM(13), SITE(111724)), get(L5_74579, NM(104), SITE(111725)), Value(0.55)}; call(mixc18_74578, undefined, t176560, uint32_t(3)); }), get(L5_74579, NM(579), SITE(111726)), Value(0.1)}; call(mixc18_74578, undefined, t176559, uint32_t(3)); }); Value low9_74587 = ({ const Value t176561[] = {get(L5_74579, NM(579), SITE(111727)), get(L5_74579, NM(104), SITE(111728)), Value(0.4)}; call(mixc18_74578, undefined, t176561, uint32_t(3)); }); Value own9_74588 = get(here3_74581, NM(489), SITE(111729)); double top3_74589 = ({ Value t176562 = get(box11_74572, NM(8), SITE(111730)); Jmax(num(t176562), (num(yh_74580) - 210.0)); });
bool any2_74590 = false;
Value l_74591 = Value(array()); Value c0_74592 = ({ const Value t176563 = K2_74570; ({ const Value t176564[] = {s2_74575, Value(1000000000.0)}; invoke(t176563, NM(592), SITE(111731), t176564, uint32_t(2)); }); }); double i0_74593 = std::floor((num(add(s2_74575, Value(((((num(get(box11_74572, NM(7), SITE(111732))) - 60.0) - num(c0_74592)) * z_74582) / num(f3_74574))))) / dX_74584)); double many4_74594 = (std::ceil((((num(right2_74573) - num(get(box11_74572, NM(7), SITE(111733)))) + 120.0) / W9_74585)) + 1.0);
{ double j_74602 = 0.0;
for (; (j_74602 < many4_74594); (j_74602 = (j_74602 + 1.0))) {
{
double X_74603 = ((i0_74593 + j_74602) * dX_74584); Value x_74604 = add(c0_74592, Value((((X_74603 - num(s2_74575)) * num(f3_74574)) / z_74582))); double u_74605 = (X_74603 / 400.0); double i_74606 = std::floor(u_74605); Value a2_74607 = ({ const Value t176566 = self; ({ const Value t176567[] = {Value((i_74606 * 400.0)), get(st6_74576, NM(174), SITE(111734))}; invoke(t176566, NM(3227), SITE(111735), t176567, uint32_t(2)); }); }); Value b_74608 = ({ const Value t176568 = self; ({ const Value t176569[] = {Value(((i_74606 * 400.0) + 400.0)), get(st6_74576, NM(174), SITE(111736))}; invoke(t176568, NM(3227), SITE(111737), t176569, uint32_t(2)); }); }); double q3_74609 = (u_74605 - i_74606); Value r4_74610 = ({ const Value t176570[] = {element(a2_74607, 0.0), element(b_74608, 0.0), Value(q3_74609)}; call(G.mix3_265, undefined, t176570, uint32_t(3)); }); double v_74611 = ({ double t176572 = (num(({ const Value t176571[] = {r4_74610, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t176571, uint32_t(3)); })) * clear2_74583); (t176572 * (1.0 - (0.6 * num(own9_74588)))); });
if ((v_74611 > 0.02)) {
(void)(any2_74590 = true);
}
(void)({ const Value t176573 = l_74591; ({ const Value t176574[] = {x_74604, Value((v_74611 * (0.72 + (0.28 * num(({ const Value t176575[] = {Value(7.0), Value(3.0), Value((X_74603 / 800.0))}; call(G.noise_269, undefined, t176575, uint32_t(3)); }))))))}; invoke(t176573, NM(2), SITE(111738), t176574, uint32_t(2)); }); });
}
} }
if (!any2_74590) {
return undefined;
}
if (!G.DOM9_2390) {
return undefined;
}
double n3_74595 = (num(lengthOf(l_74591, SITE(111739))) / 2.0); double H7_74596 = 48.0; Value q2_74597 = ({ const Value t176577 = self; Value t176576 = get(t176577, NM(3228), SITE(111740)); if (!truthy(t176576)) { t176576 = ({ const Value t176578 = global(NM(5), SITE(111742)); ({ const Value t176579[] = {TX(19)}; invoke(t176578, NM(41), SITE(111743), t176579, uint32_t(1)); }); }); set(t176577, NM(3228), t176576, SITE(111741)); } t176576; });
if ((!equal(get(q2_74597, NM(29), SITE(111744)), Value(n3_74595)) || !equal(get(q2_74597, NM(42), SITE(111745)), Value(H7_74596)))) {
{
(void)({ const double t176580 = n3_74595; set(q2_74597, NM(29), Value(t176580), SITE(111746)); t176580; });
(void)({ const double t176581 = H7_74596; set(q2_74597, NM(42), Value(t176581), SITE(111747)); t176581; });
}
}
Value d_74598 = ({ const Value t176582 = q2_74597; ({ const Value t176583[] = {TX(20)}; invoke(t176582, NM(43), SITE(111748), t176583, uint32_t(1)); }); }); Value e_74599 = ({ const Value t176584 = d_74598; ({ const Value t176585[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_74596)}; invoke(t176584, NM(301), SITE(111749), t176585, uint32_t(4)); }); });
(void)({ const Value t176586 = d_74598; ({ const Value t176587[] = {Value(0.0), Value(0.0), Value(n3_74595), Value(H7_74596)}; invoke(t176586, NM(1927), SITE(111750), t176587, uint32_t(4)); }); });
Value hang3_74600 = ({ const Value t176588[] = {Value(({ double t176589 = ((top3_74589 + 20.0) - num(get(box11_74572, NM(8), SITE(111751)))); (t176589 / (num(yh_74580) - num(get(box11_74572, NM(8), SITE(111752))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t176588, uint32_t(3)); });
(void)({ const Value t176590 = e_74599; ({ const Value t176591[] = {Value(0.0), ({ const Value t176592[] = {dark5_74586, Value(0.0)}; call(css12_74577, undefined, t176592, uint32_t(2)); })}; invoke(t176590, NM(45), SITE(111753), t176591, uint32_t(2)); }); });
(void)({ const Value t176593 = e_74599; ({ const Value t176594[] = {hang3_74600, ({ const Value t176595[] = {dark5_74586, Value(0.0)}; call(css12_74577, undefined, t176595, uint32_t(2)); })}; invoke(t176593, NM(45), SITE(111754), t176594, uint32_t(2)); }); });
(void)({ const Value t176596 = e_74599; ({ const Value t176597[] = {add(hang3_74600, Value(0.3)), ({ const Value t176598[] = {dark5_74586, Value(0.5)}; call(css12_74577, undefined, t176598, uint32_t(2)); })}; invoke(t176596, NM(45), SITE(111755), t176597, uint32_t(2)); }); });
(void)({ const Value t176599 = e_74599; ({ const Value t176600[] = {Value(0.84), ({ const Value t176601[] = {dark5_74586, Value(0.62)}; call(css12_74577, undefined, t176601, uint32_t(2)); })}; invoke(t176599, NM(45), SITE(111756), t176600, uint32_t(2)); }); });
(void)({ const Value t176602 = e_74599; ({ const Value t176603[] = {Value(1.0), ({ const Value t176604[] = {low9_74587, Value(0.5)}; call(css12_74577, undefined, t176604, uint32_t(2)); })}; invoke(t176602, NM(45), SITE(111757), t176603, uint32_t(2)); }); });
(void)({ const Value t176605 = e_74599; set(d_74598, NM(27), t176605, SITE(111758)); t176605; });
{ double i_74612 = 0.0;
for (; (i_74612 < n3_74595); (i_74612 = (i_74612 + 1.0))) {
if (less(element(l_74591, ((i_74612 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t176607 = Jmin(1.0, num(element(l_74591, ((i_74612 * 2.0) + 1.0)))); set(d_74598, NM(30), Value(t176607), SITE(111759)); t176607; });
(void)({ const Value t176608 = d_74598; ({ const Value t176609[] = {Value(i_74612), Value(0.0), Value(1.0), Value(H7_74596)}; invoke(t176608, NM(46), SITE(111760), t176609, uint32_t(4)); }); });
}
}
} }
(void)({ const double t176610 = 1.0; set(d_74598, NM(30), Value(t176610), SITE(111761)); t176610; });
(void)({ const Value t176611 = c2_74571; invoke(t176611, NM(35), SITE(111762), nullptr, uint32_t(0)); });
Value lean6_74601 = ({ const Value t176612[] = {Value(((-num(get(here3_74581, NM(578), SITE(111763)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t176612, uint32_t(3)); });
(void)({ const Value t176613 = c2_74571; ({ const Value t176614[] = {Value(1.0), Value(0.0), Value((-num(lean6_74601))), Value(1.0), Value((num(lean6_74601) * num(yh_74580))), Value(0.0)}; invoke(t176613, NM(1528), SITE(111764), t176614, uint32_t(6)); }); });
(void)({ const Value t176615 = c2_74571; ({ const Value t176616[] = {q2_74597, element(l_74591, 0.0), get(box11_74572, NM(8), SITE(111765)), Value((n3_74595 * W9_74585)), Value((num(yh_74580) - num(get(box11_74572, NM(8), SITE(111766)))))}; invoke(t176615, NM(47), SITE(111767), t176616, uint32_t(5)); }); });
(void)({ const Value t176617 = c2_74571; invoke(t176617, NM(40), SITE(111768), nullptr, uint32_t(0)); });
return undefined;
}
// wallfan 78152
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value p_75595 = c[0]; Value s2_75596 = c[1]; 
(void)({ const Value t178534 = p_75595; ({ const Value t178535[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1840), Value(0.03)}; invoke(t178534, NM(117), SITE(113188), t178535, uint32_t(3)); }); });
(void)({ const Value t178536 = p_75595; ({ const Value t178537[] = {Value(0.0), Value(0.0), Value(0.21), TX(12161), TX(12099), Value(0.012)}; invoke(t178536, NM(171), SITE(113189), t178537, uint32_t(6)); }); });
(void)({ const Value t178538 = p_75595; ({ const Value t178539[] = {Value(0.0), Value(0.0), Value(function(w12224, "", 1, {}, 2)), ({ const Value t178540 = get(s2_75596, NM(60), SITE(113190)); truthy(t178540) ? t178540 : Value(0.0); })}; invoke(t178538, NM(664), SITE(113191), t178539, uint32_t(4)); }); });
for (Walk t178541(listed({Value(0.07), Value(0.14)})); t178541.next();) { Value r4_75601 = t178541.now();
(void)({ const Value t178542 = p_75595; ({ const Value t178543[] = {Value(0.0), Value(0.0), r4_75601, Value(0.0), Value(G.TAU29_2397), TX(12162), Value(0.006)}; invoke(t178542, NM(275), SITE(113192), t178543, uint32_t(7)); }); });
}
(void)({ const Value t178544 = p_75595; ({ const Value t178545[] = {Value(0.0), Value(0.0), Value(0.035), TX(1840)}; invoke(t178544, NM(171), SITE(113193), t178545, uint32_t(4)); }); });
Value u_75597 = ({ const Value t178546 = get(s2_75596, NM(174), SITE(113194)); truthy(t178546) ? t178546 : Value(0.0); });
(void)({ const Value t178547 = get(p_75595, NM(7), SITE(113195)); invoke(t178547, NM(119), SITE(113196), nullptr, uint32_t(0)); });
(void)({ const Value t178548 = get(p_75595, NM(7), SITE(113197)); ({ const Value t178549[] = {Value(0.04), Value((-0.17))}; invoke(t178548, NM(326), SITE(113198), t178549, uint32_t(2)); }); });
{ double n3_75602 = 1.0;
for (; (n3_75602 < 6.0); (n3_75602 = (n3_75602 + 1.0))) {
(void)({ const Value t178551 = get(p_75595, NM(7), SITE(113199)); ({ const Value t178552[] = {Value((0.04 + (n3_75602 * 0.045))), Value(({ double t178555 = ((-0.17) - (n3_75602 * 0.012)); (t178555 + (({ double t178554 = (std::sin(({ double t178553 = (num(u_75597) * 13.0); (t178553 - (n3_75602 * 1.3)); })) * 0.012); (t178554 * n3_75602); }) * 0.5)); }))}; invoke(t178551, NM(276), SITE(113200), t178552, uint32_t(2)); }); });
} }
(void)({ const Value t178556 = p_75595; ({ const Value t178557[] = {TX(12163), Value(0.014)}; invoke(t178556, NM(190), SITE(113201), t178557, uint32_t(2)); }); });
return undefined;
}
// jacket 78174
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value p_75605 = c[0]; 
(void)({ const Value t178579 = p_75605; ({ const Value t178580[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2406}; invoke(t178579, NM(171), SITE(113212), t178580, uint32_t(4)); }); });
(void)({ const Value t178581 = p_75605; ({ const Value t178582[] = {TX(12168), ({ const Value t178583 = p_75605; ({ const Value t178584[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12169)}), listed({Value(0.5), TX(12170)}), listed({Value(1.0), TX(12171)})}; invoke(t178583, NM(127), SITE(113213), t178584, uint32_t(7)); }); })}; invoke(t178581, NM(550), SITE(113214), t178582, uint32_t(2)); }); });
(void)({ const Value t178585 = p_75605; ({ const Value t178586[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12172), Value(0.012)}; invoke(t178585, NM(117), SITE(113215), t178586, uint32_t(3)); }); });
(void)({ const Value t178587 = p_75605; ({ const Value t178588[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2643)}; invoke(t178587, NM(61), SITE(113216), t178588, uint32_t(5)); }); });
(void)({ const Value t178589 = p_75605; ({ const Value t178590[] = {TX(12173), Value((-0.1)), Value(0.508), Value(0.034), TX(4134)}; invoke(t178589, NM(174), SITE(113217), t178590, uint32_t(5)); }); });
(void)({ const Value t178591 = p_75605; ({ const Value t178592[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t178591, NM(117), SITE(113218), t178592, uint32_t(3)); }); });
(void)({ const Value t178593 = p_75605; ({ const Value t178594[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t178593, NM(117), SITE(113219), t178594, uint32_t(3)); }); });
return undefined;
}
// function 78580
Value w12297(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_75798 = c.fn->held_()[0]; const Value t_75799 = c.fn->held_()[1]; const bool late3_75790 = truthy(c.fn->held_()[2]);  Value p3_75800 = c[0]; 
(void)({ const Value t179048 = p3_75800; ({ const Value t179049[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12295(c2_75798, TX(12293), late3_75790), G.INK5_2470, Value(0.008)}; invoke(t179048, NM(124), SITE(113483), t179049, uint32_t(4)); }); });
(void)({ const Value t179050 = p3_75800; ({ const Value t179051[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12295(TX(12294), TX(12295), late3_75790), G.INK5_2470, Value(0.008)}; invoke(t179050, NM(124), SITE(113484), t179051, uint32_t(4)); }); });
if (truthy(t_75799)) {
(void)({ const Value t179052 = p3_75800; ({ const Value t179053[] = {t_75799, Value(0.0), Value(0.1), Value(0.15), TX(12296)}; invoke(t179052, NM(174), SITE(113485), t179053, uint32_t(5)); }); });
}
return undefined;
}
// function 80382
Value w12408(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76390 = ({ const Value t180112 = G.SE_2546; ({ const Value t180113[] = {Value(G.NOON_2576)}; invoke(t180112, NM(229), SITE(114122), t180113, uint32_t(1)); }); }); double j_76391 = (num(i_76390) * 3.0);
return listed({element(G.LUX_2552, (j_76391 + 1.0)), element(G.LUX_2552, (j_76391 + 2.0)), ({ Value t180114 = G.SUN_2551; element(t180114, ((num(i_76390) * 12.0) + 1.0)); }), ({ Value t180115 = G.SUN_2551; element(t180115, ((num(i_76390) * 12.0) + 2.0)); })});
}
// constructor 81244
Value w12445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76512 = c[0]; 
(void)({ const Value t180419 = w_76512; set(self, NM(4), t180419, SITE(114348)); t180419; });
(void)({ const Value t180421 = ({ const Value t180420[] = {w_76512}; construct(G.Waters_1177, t180420, uint32_t(1)); }); set(self, NM(615), t180421, SITE(114349)); t180421; });
(void)({ const Value t180422 = Value(array()); set(self, NM(610), t180422, SITE(114350)); t180422; });
(void)({ const Value t180423 = construct(global(NM(679), SITE(114351)), nullptr, uint32_t(0)); set(self, NM(3249), t180423, SITE(114352)); t180423; });
(void)({ const Value t180424 = get(get(w_76512, NM(104), SITE(114353)), NM(675), SITE(114354)); set(self, NM(646), t180424, SITE(114355)); t180424; });
(void)({ const Value t180427 = ({ const Value t180425 = G.Z3_2624; ({ const Value t180426[] = {Value(function(w12446, "", 0, {}, 2))}; invoke(t180425, NM(16), SITE(114356), t180426, uint32_t(1)); }); }); set(self, NM(855), t180427, SITE(114357)); t180427; });
(void)({ const double t180428 = 0.0; set(self, NM(116), Value(t180428), SITE(114358)); t180428; });
return self;
}
// one 81408
Value w12463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76651 = c[0]; Value X_76652 = c[1]; Value z_76653 = c[2]; Value base11_76654 = c[3]; Value k_76655 = c[4]; 
Value sd_76656 = get(get(self, NM(4), SITE(114515)), NM(492), SITE(114516)); Value R6_76657 = element(get(self, NM(646), SITE(114517)), kind3_76651);
if (truthy(get(R6_76657, NM(192), SITE(114518)))) {
return ({ const Value t180699 = R6_76657; ({ const Value t180700[] = {X_76652, z_76653, base11_76654, k_76655, sd_76656, get(self, NM(4), SITE(114519)), self}; invoke(t180699, NM(192), SITE(114520), t180700, uint32_t(7)); }); });
}
const Value t180701 = listOf(get(R6_76657, NM(104), SITE(114521))); Value a2_76658 = element(t180701, 0.0); Value M7_76659 = element(t180701, 1.0); double off3_76660 = Jmax(0.0, (num(z_76653) - 36.0)); double n3_76661 = ({ double t180706 = ({ double t180704 = (num(({ const Value t180702[] = {sd_76656, k_76655, Value((num(X_76652) / ((num(z_76653) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t180702, uint32_t(3)); })) * 0.62); (t180704 + (num(({ const Value t180703[] = {sd_76656, add(k_76655, Value(40.0)), Value((num(X_76652) / ((num(z_76653) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t180703, uint32_t(3)); })) * 0.25)); }); (t180706 + (num(({ const Value t180705[] = {sd_76656, add(k_76655, Value(80.0)), Value((num(X_76652) / ((num(z_76653) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t180705, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_76657, NM(699), SITE(114522)))) {
{
Value side8_76663 = ({ const Value t180707[] = {sd_76656, Value(610.0), Value((num(X_76652) / 2300.0))}; call(G.noise_269, undefined, t180707, uint32_t(3)); }); Value near15_76664 = add(add(base11_76654, Value((Jmin(off3_76660, 700.0) * (less(side8_76663, Value(0.0), 1) ? (0.22 * num(side8_76663)) : (0.75 * num(side8_76663)))))), Value(((off3_76660 * 0.05) * n3_76661))); double r4_76665 = (1.0 - std::fabs(num(({ const Value t180708[] = {sd_76656, k_76655, Value((num(X_76652) / ((num(z_76653) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t180708, uint32_t(3)); })))); double r22_76666 = (1.0 - std::fabs(num(({ const Value t180709[] = {sd_76656, add(k_76655, Value(40.0)), Value((num(X_76652) / ((num(z_76653) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t180709, uint32_t(3)); })))); double r32_76667 = (1.0 - std::fabs(num(({ const Value t180710[] = {sd_76656, add(k_76655, Value(60.0)), Value((num(X_76652) / ((num(z_76653) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t180710, uint32_t(3)); })))); double peaks2_76668 = ((((1380.0 + ((1250.0 * r4_76665) * r4_76665)) + ((520.0 * r22_76666) * r22_76666)) + ((170.0 * r32_76667) * r32_76667)) + (120.0 * n3_76661));
return ({ const Value t180711[] = {near15_76664, Value((Jmax(peaks2_76668, 700.0) + (less(z_76653, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t180712[] = {Value(std::log(num(z_76653))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t180712, uint32_t(3)); })}; call(G.mix3_265, undefined, t180711, uint32_t(3)); });
}
}
double rise_76662 = (num(M7_76659) * (1.0 - std::exp((((-num(a2_76658)) * Jmax(4.0, off3_76660)) / num(M7_76659)))));
if (truthy(get(R6_76657, NM(744), SITE(114523)))) {
{
double q2_76669 = (1.0 - std::fabs(num(({ const Value t180713[] = {sd_76656, k_76655, Value((num(X_76652) / ((num(z_76653) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t180713, uint32_t(3)); }))));
return Value(({ double t180725 = ({ Value t180716 = add(base11_76654, Value(({ double t180715 = (rise_76662 * ((1.5 * num(({ const Value t180714[] = {Value(q2_76669), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t180714, uint32_t(3)); }))) + (0.12 * n3_76661))); (t180715 * (less(z_76653, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t180716) - ((off3_76660 * 0.0016) * (less(z_76653, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t180725 + ((less(z_76653, Value(1500.0), 1) && less(z_76653, Value(20000.0), 0)) ? ({ double t180724 = ({ double t180718 = (90.0 + (190.0 * num(({ const Value t180717[] = {k_76655, Value(3.0)}; call(G.hash_268, undefined, t180717, uint32_t(2)); })))); (t180718 * (less(z_76653, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t180724 * ({ double t180723 = (0.72 * num(({ const Value t180719[] = {({ const Value t180720[] = {sd_76656, add(k_76655, Value(300.0)), Value((num(X_76652) / ((num(z_76653) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180720, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t180719, uint32_t(3)); }))); (t180723 + (0.28 * num(({ const Value t180721[] = {({ const Value t180722[] = {sd_76656, add(k_76655, Value(300.0)), Value((num(X_76652) / ((num(z_76653) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180722, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t180721, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t180726 = add(base11_76654, Value((rise_76662 * ((n3_76661 * 0.85) + 0.28)))); (num(t180726) - (num(z_76653) * 0.0006)); }));
}
// firBig 81618
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76803 = c[0]; 
Value l_76804 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_76805 = Value(array()); double n3_76806 = (8.0 + double(i32((num(({ const Value t181044[] = {s2_76803, Value(1.0)}; call(G.hash_268, undefined, t181044, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_76807 = (0.17 + (0.06 * num(({ const Value t181045[] = {s2_76803, Value(2.0)}; call(G.hash_268, undefined, t181045, uint32_t(2)); }))));
(void)({ const Value t181046 = Value(array()); set(l_76804, NM(561), t181046, SITE(114758)); t181046; });
{ double i_76813 = 0.0;
for (; (i_76813 < n3_76806); (i_76813 = (i_76813 + 1.0))) {
{
const Value t181048 = listOf(f12481(i_76813, 3.0, n3_76806, w_76807, s2_76803)); Value q2_76814 = element(t181048, 0.0); Value y_76815 = element(t181048, 1.0); double g_76816 = (0.93 / n3_76806);
(void)({ const Value t181049 = l_76804; ({ const Value t181050[] = {listed({Value(((-num(q2_76814)) * 0.9)), add(y_76815, Value(0.012))}), listed({Value((-num(q2_76814))), Value((num(y_76815) - 0.006))}), listed({Value(((-num(q2_76814)) * 0.62)), add(y_76815, Value((g_76816 * 0.34)))}), listed({Value(((-num(q2_76814)) * 0.44)), add(y_76815, Value((g_76816 * 0.62)))})}; invoke(t181049, NM(2), SITE(114759), t181050, uint32_t(4)); }); });
if (truthy(i_76813)) {
(void)({ const Value t181051 = get(l_76804, NM(561), SITE(114760)); ({ const Value t181052[] = {listed({listed({Value(((-num(q2_76814)) * 0.98)), add(y_76815, Value(0.002))}), listed({Value(((-num(q2_76814)) * 0.6)), add(y_76815, Value((g_76816 * 0.36)))}), listed({Value(((-num(q2_76814)) * 0.12)), add(y_76815, Value((g_76816 * 0.5)))}), listed({Value(((-num(q2_76814)) * 0.3)), add(y_76815, Value((g_76816 * 0.16)))})})}; invoke(t181051, NM(2), SITE(114761), t181052, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181053 = l_76804; ({ const Value t181054[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181053, NM(2), SITE(114762), t181054, uint32_t(1)); }); });
{ double i_76817 = (n3_76806 - 1.0);
for (; (i_76817 >= 0.0); (i_76817 = (i_76817 - 1.0))) {
{
const Value t181056 = listOf(f12481(i_76817, 4.0, n3_76806, w_76807, s2_76803)); Value q2_76818 = element(t181056, 0.0); Value y_76819 = element(t181056, 1.0); double g_76820 = (0.93 / n3_76806);
(void)({ const Value t181057 = l_76804; ({ const Value t181058[] = {listed({Value((num(q2_76818) * 0.44)), add(y_76819, Value((g_76820 * 0.62)))}), listed({Value((num(q2_76818) * 0.62)), add(y_76819, Value((g_76820 * 0.34)))}), listed({q2_76818, Value((num(y_76819) - 0.006))}), listed({Value((num(q2_76818) * 0.9)), add(y_76819, Value(0.012))})}; invoke(t181057, NM(2), SITE(114763), t181058, uint32_t(4)); }); });
if (truthy(i_76817)) {
(void)({ const Value t181059 = get(l_76804, NM(561), SITE(114764)); ({ const Value t181060[] = {listed({listed({Value((num(q2_76818) * 0.98)), add(y_76819, Value(0.002))}), listed({Value((num(q2_76818) * 0.6)), add(y_76819, Value((g_76820 * 0.36)))}), listed({Value((num(q2_76818) * 0.06)), add(y_76819, Value((g_76820 * 0.5)))}), listed({Value((num(q2_76818) * 0.34)), add(y_76819, Value((g_76820 * 0.16)))})})}; invoke(t181059, NM(2), SITE(114765), t181060, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181061 = l_76804; ({ const Value t181062[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181061, NM(2), SITE(114766), t181062, uint32_t(2)); }); });
(void)({ const Value t181063 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_76804, NM(52), t181063, SITE(114767)); t181063; });
(void)({ R6_76805; undefined; });
return l_76804;
}
// function 87235
Value w12560(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77330 = c.fn->held_()[0]; const Value l_77331 = c.fn->held_()[1]; const Value d_77329 = c.fn->held_()[2]; const Value i_77314 = c.fn->held_()[3];  const Value t182339 = listOf(c[0]); Value a2_77337 = element(t182339, 0.0); Value b_77338 = element(t182339, 1.0); Value e_77339 = c[1]; 
const Value t182341 = listOf(element(at19_77330, ({ double t182340 = (num(lengthOf(at19_77330, SITE(115466))) - 1.0); Jmin(t182340, num(add(e_77339, Value(1.0)))); }))); Value a22_77340 = element(t182341, 0.0); Value b2_77341 = element(t182341, 1.0);
{ double q2_77342 = 0.0;
for (; (q2_77342 < 4.0); (q2_77342 = (q2_77342 + 1.0))) {
{
double u_77343 = (q2_77342 / 4.0);
(void)({ const Value t182343 = l_77331; ({ const Value t182344[] = {listed({Value((num(d_77329) * num(({ Value t182348 = ({ const Value t182345[] = {a2_77337, a22_77340, Value(u_77343)}; call(G.mix3_265, undefined, t182345, uint32_t(3)); }); add(t182348, Value((9.0 * (num(({ const Value t182346[] = {get(i_77314, NM(492), SITE(115467)), Value(({ double t182347 = (num(e_77339) * 4.0); (t182347 + q2_77342); })), d_77329}; call(G.hash_268, undefined, t182346, uint32_t(3)); })) - 0.5)))); })))), ({ Value t182352 = ({ const Value t182349[] = {b_77338, b2_77341, Value(u_77343)}; call(G.mix3_265, undefined, t182349, uint32_t(3)); }); add(t182352, Value((less(b_77338, Value(0.0), 1) ? (26.0 * (num(({ const Value t182350[] = {get(i_77314, NM(492), SITE(115468)), Value(({ double t182351 = (num(e_77339) * 4.0); (t182351 + q2_77342); })), add(d_77329, Value(7.0))}; call(G.hash_268, undefined, t182350, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t182343, NM(2), SITE(115469), t182344, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 87384
Value w12570(const Call& c) { (void)c;   const Value a2_77423 = c.fn->held_()[0]; const double flat12_77426 = num(c.fn->held_()[1]);  Value q2_77436 = c[0]; 
return Value((({ Value t182595 = element(q2_77436, 0.0); less(t182595, add(a2_77423, Value((flat12_77426 * 0.4))), 1); }) && less(element(q2_77436, 1.0), Value((-15.0)), 1)));
}
// skijump 87437
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77457 = c[0]; Value i_77458 = c[1]; Value T6_77459 = c[2]; 
Value g_77460 = ({ const Value t182634 = K2_77457; ({ const Value t182635[] = {Value(0.5), get(T6_77459, NM(302), SITE(115619))}; invoke(t182634, NM(34), SITE(115620), t182635, uint32_t(2)); }); }); Value P15_77461 = f477(K2_77457, T6_77459, made(SHAPE(1565), {g_77460, Value((less(({ const Value t182636 = T6_77459; ({ const Value t182637[] = {Value(1.0)}; invoke(t182636, NM(61), SITE(115621), t182637, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77462 = ({ const Value t182638 = K2_77457; ({ const Value t182639[] = {(less(get(K2_77457, NM(613), SITE(115629)), Value(0.3), 1) ? ({ const Value t182640 = K2_77457; ({ const Value t182641[] = {get(get(K2_77457, NM(207), SITE(115622)), NM(104), SITE(115623)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77457, NM(207), SITE(115624)), NM(576), SITE(115625))))))}; invoke(t182640, NM(556), SITE(115626), t182641, uint32_t(3)); }); }) : ({ const Value t182642 = get(K2_77457, NM(207), SITE(115627)); ({ const Value t182643[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t182642, NM(193), SITE(115628), t182643, uint32_t(1)); }); }))}; invoke(t182638, NM(555), SITE(115630), t182639, uint32_t(1)); }); });
(void)({ const Value t182644 = P15_77461; ({ const Value t182645[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t182646[] = {K2_77457, get(i_77458, NM(493), SITE(115631)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1352, undefined, t182646, uint32_t(3)); })}; invoke(t182644, NM(562), SITE(115632), t182645, uint32_t(2)); }); });
(void)({ const Value t182647 = P15_77461; ({ const Value t182648[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t182647, NM(562), SITE(115633), t182648, uint32_t(2)); }); });
(void)({ const Value t182649 = P15_77461; ({ const Value t182650[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77462}; invoke(t182649, NM(562), SITE(115634), t182650, uint32_t(2)); }); });
(void)({ const Value t182651 = P15_77461; ({ const Value t182652[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t182651, NM(476), SITE(115635), t182652, uint32_t(5)); }); });
(void)({ const Value t182653 = P15_77461; ({ const Value t182654[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t182653, NM(562), SITE(115636), t182654, uint32_t(2)); }); });
(void)({ const Value t182655 = P15_77461; ({ const Value t182656[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77458, NM(492), SITE(115637)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182655, NM(569), SITE(115638), t182656, uint32_t(10)); }); });
(void)({ const Value t182657 = P15_77461; ({ const Value t182658[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t182657, NM(562), SITE(115639), t182658, uint32_t(2)); }); });
(void)({ const Value t182659 = P15_77461; ({ const Value t182660[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77461, NM(302), SITE(115640))))))}; invoke(t182659, NM(210), SITE(115641), t182660, uint32_t(3)); }); });
(void)({ const Value t182661 = P15_77461; ({ const Value t182662[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t182661, NM(133), SITE(115642), t182662, uint32_t(4)); }); });
(void)({ const Value t182663 = P15_77461; ({ const Value t182664[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_1157, Value(0.3)}; invoke(t182663, NM(572), SITE(115643), t182664, uint32_t(5)); }); });
if ((less(get(K2_77457, NM(613), SITE(115644)), Value(0.4), 1) && less(get(get(K2_77457, NM(207), SITE(115645)), NM(630), SITE(115646)), Value((-6.0)), 1))) {
{
double u_77463 = Jmod(num(({ double t182667 = (num(get(K2_77457, NM(502), SITE(115647))) / 9.0); add(Value(t182667), ({ const Value t182665 = T6_77459; ({ const Value t182666[] = {Value(6.0)}; invoke(t182665, NM(61), SITE(115648), t182666, uint32_t(1)); }); })); })), 1.0); Value v_77464 = ({ const Value t182668[] = {Value((u_77463 / 0.5))}; call(G.clamp4_264, undefined, t182668, uint32_t(1)); });
if ((u_77463 < 0.5)) {
{
Value a2_77465 = ({ const Value t182669[] = {Value(118.0), Value(20.0), v_77464}; call(G.mix3_265, undefined, t182669, uint32_t(3)); }); Value b_77466 = (less(v_77464, Value(0.45), 0) ? ({ const Value t182670[] = {Value(112.0), Value(60.0), Value((num(v_77464) / 0.45))}; call(G.mix3_265, undefined, t182670, uint32_t(3)); }) : ({ const Value t182671[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77464) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t182671, uint32_t(3)); }));
(void)({ const Value t182672 = P15_77461; ({ const Value t182673[] = {a2_77465, b_77466, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t182672, NM(476), SITE(115649), t182673, uint32_t(6)); }); });
(void)({ const Value t182674 = P15_77461; ({ const Value t182675[] = {listed({listed({listed({Value((num(a2_77465) - 2.6)), Value((num(b_77466) - 0.2))}), listed({add(a2_77465, Value(2.0)), add(b_77466, Value(0.7))})})}), get(P15_77461, NM(190), SITE(115650)), Value(1.0)}; invoke(t182674, NM(210), SITE(115651), t182675, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 87919
Value w12631(const Call& c) { (void)c;   const Value c2_77728 = c.fn->held_()[0]; const Value x_77750 = c.fn->held_()[1]; const double d_77729 = num(c.fn->held_()[2]); const double m3_77752 = num(c.fn->held_()[3]); const Value y_77751 = c.fn->held_()[4];  const Value t183490 = listOf(c[0]); Value a2_77756 = element(t183490, 0.0); Value b_77757 = element(t183490, 1.0); Value e_77758 = c[1]; 
return ({ const Value t183491 = c2_77728; const Value t183492 = element(t183491, (truthy(e_77758) ? TX(257) : TX(258))); ({ const Value t183493[] = {add(x_77750, Value(((d_77729 * num(a2_77756)) * m3_77752))), Value((num(y_77751) - (num(b_77757) * m3_77752)))}; call(t183492, t183491, t183493, uint32_t(2)); }); });
}
// share 88127
Value w12665(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_77905 = c.fn->held_()[0]; const Value sd_77914 = c.fn->held_()[1]; const Value n3_77906 = c.fn->held_()[2];  Value X_77918 = c[0]; Value zz_77919 = c[1]; 
Value o_77920 = ({ const Value t183877 = get(K2_77905, NM(500), SITE(116420)); ({ const Value t183878[] = {X_77918, Value(function(w12666, "", 1, {}, 2))}; invoke(t183877, NM(267), SITE(116421), t183878, uint32_t(2)); }); });
return Value((less(o_77920, Value(0.5), 0) ? 0.0 : ({ double t183886 = ({ Value t183881 = ({ const Value t183879[] = {sd_77914, X_77918, zz_77919}; call(G.crag_2749, undefined, t183879, uint32_t(3)); }); (num(t183881) * num(({ const Value t183880[] = {o_77920, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t183880, uint32_t(3)); }))); }); (t183886 * num(({ const Value t183882[] = {({ const Value t183883[] = {({ const Value t183884[] = {sd_77914, add(Value(700.0), n3_77906), X_77918, zz_77919}; call(G.jags_2748, undefined, t183884, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t183883, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t183885[] = {o_77920, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t183885, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t183882, uint32_t(3)); }))); })));
}
// washing 88781
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78172 = c[0]; Value q2_78173 = c[1]; Value T6_78174 = c[2]; 
Value P15_78175 = f477(K2_78172, T6_78174, undefined); Value w_78176 = ({ const Value t184202[] = {Value((num(({ const Value t184203 = get(get(K2_78172, NM(501), SITE(116660)), NM(600), SITE(116661)); truthy(t184203) ? t184203 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t184202, uint32_t(3)); });
(void)({ const Value t184204 = P15_78175; ({ const Value t184205[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t184204, NM(210), SITE(116662), t184205, uint32_t(3)); }); });
(void)({ const Value t184206 = P15_78175; ({ const Value t184207[] = {listed({({ const Value t184208 = global(NM(122), SITE(116663)); ({ const Value t184209[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12738, "", 2, {}, 2))}; invoke(t184208, NM(123), SITE(116664), t184209, uint32_t(2)); }); })}), get(P15_78175, NM(190), SITE(116665)), Value(0.8)}; invoke(t184206, NM(210), SITE(116666), t184207, uint32_t(3)); }); });
if (truthy(({ const bool t184211 = (less(get(get(K2_78172, NM(501), SITE(116667)), NM(489), SITE(116668)), Value(0.1), 1) || less(get(get(K2_78172, NM(207), SITE(116669)), NM(630), SITE(116670)), Value(0.0), 0)); t184211 ? Value(t184211) : ({ const Value t184210[] = {K2_78172}; call(G.snowy3_2791, undefined, t184210, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78179 = 0.0;
for (; (e_78179 < 7.0); (e_78179 = (e_78179 + 1.0))) {
{
double a2_78180 = ((-3.5) + (e_78179 * 1.02)); double b_78181 = (2.06 - (0.3 * std::sin((((e_78179 + 0.6) / 8.0) * M_PI)))); double s2_78182 = ({ double t184214 = ((0.12 * std::sin(({ double t184213 = (num(get(K2_78172, NM(502), SITE(116671))) * 2.0); (t184213 + e_78179); }))) * num(w_78176)); (t184214 + (0.3 * num(w_78176))); });
(void)({ const Value t184215 = P15_78175; ({ const Value t184216[] = {listed({listed({Value(a2_78180), Value(b_78181)}), listed({Value((a2_78180 + 0.75)), Value(b_78181)}), listed({Value(((a2_78180 + 0.75) + s2_78182)), Value((b_78181 - 0.85))}), listed({Value((a2_78180 + s2_78182)), Value((b_78181 - 0.85))})}), ({ Value t184217 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t184217, double(i32((e_78179 * 3.0)) & i32(3.0))); })}; invoke(t184215, NM(562), SITE(116672), t184216, uint32_t(2)); }); });
}
} }
return undefined;
}
// watertrough 88870
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78221 = c[0]; Value q2_78222 = c[1]; Value T6_78223 = c[2]; 
Value P15_78224 = f477(K2_78221, T6_78223, undefined); double t_78225 = (num(get(K2_78221, NM(502), SITE(116730))) * 1.6);
Value l_78226 = Value(array());
{ double e_78227 = 0.0;
for (; (e_78227 < 8.0); (e_78227 = (e_78227 + 1.0))) {
(void)({ const Value t184331 = l_78226; ({ const Value t184332[] = {listed({listed({Value(((-10.0) + (e_78227 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78227 * 2.8))), Value((1.5 - (e_78227 * 0.09)))})})}; invoke(t184331, NM(2), SITE(116731), t184332, uint32_t(1)); }); });
} }
(void)({ const Value t184333 = P15_78224; ({ const Value t184334[] = {l_78226, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t184333, NM(210), SITE(116732), t184334, uint32_t(3)); }); });
(void)({ const Value t184335 = P15_78224; ({ const Value t184336[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t184335, NM(562), SITE(116733), t184336, uint32_t(2)); }); });
if (less(get(get(K2_78221, NM(501), SITE(116734)), NM(490), SITE(116735)), Value(1.0), 1)) {
{
(void)({ const Value t184337 = P15_78224; ({ const Value t184338[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t184339 = K2_78221; ({ const Value t184340[] = {({ const Value t184341 = K2_78221; ({ const Value t184342[] = {get(get(K2_78221, NM(207), SITE(116736)), NM(579), SITE(116737)), G.WHITE3_1156, Value(0.5)}; invoke(t184341, NM(556), SITE(116738), t184342, uint32_t(3)); }); }), Value(0.85)}; invoke(t184339, NM(555), SITE(116739), t184340, uint32_t(2)); }); }), Value(1.3)}; invoke(t184337, NM(210), SITE(116740), t184338, uint32_t(3)); }); });
(void)({ const Value t184343 = P15_78224; ({ const Value t184344[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t184345 = K2_78221; ({ const Value t184346[] = {({ const Value t184347 = K2_78221; ({ const Value t184348[] = {get(get(K2_78221, NM(207), SITE(116741)), NM(579), SITE(116742)), G.WHITE3_1156, Value(0.5)}; invoke(t184347, NM(556), SITE(116743), t184348, uint32_t(3)); }); }), Value(0.85)}; invoke(t184345, NM(555), SITE(116744), t184346, uint32_t(2)); }); }), Value(1.4)}; invoke(t184343, NM(210), SITE(116745), t184344, uint32_t(3)); }); });
}
}
(void)({ const Value t184349 = P15_78224; ({ const Value t184350[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t184349, NM(349), SITE(116746), t184350, uint32_t(4)); }); });
(void)({ const Value t184351 = P15_78224; ({ const Value t184352[] = {({ const Value t184353 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t184354[] = {Value(function(w12745, "", 1, {Value(t_78225)}, 2))}; invoke(t184353, NM(16), SITE(116747), t184354, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t184351, NM(210), SITE(116748), t184352, uint32_t(3)); }); });
if (truthy(({ const Value t184355[] = {K2_78221}; call(G.out4_2789, undefined, t184355, uint32_t(1)); }))) {
(void)({ const Value t184356 = K2_78221; ({ const Value t184357[] = {({ Obj* t184358 = object(2); copyInto(t184358, q2_78222); t184358->put(NM(103), Value((num(get(q2_78222, NM(103), SITE(116749))) - 4.0))); Value{t184358}; }), Value(14.0), Value(1.1), ({ Obj* t184359 = object(2); copyInto(t184359, ({ const Value t184360 = K2_78221; ({ const Value t184361[] = {get(q2_78222, NM(495), SITE(116750))}; invoke(t184360, NM(631), SITE(116751), t184361, uint32_t(1)); }); })); t184359->put(NM(84), TX(511)); Value{t184359}; })}; invoke(t184356, NM(1598), SITE(116752), t184357, uint32_t(4)); }); });
}
return undefined;
}
// cold 89160
Value w12776(const Call& c) { (void)c;     Value e_78393 = c[0]; 
return Value(less(get(e_78393, NM(613), SITE(116990)), Value(0.5), 1));
}
// function 90627
Value w12891(const Call& c) { (void)c;   const double b_78966 = num(c.fn->held_()[0]);  Value a2_78968 = c[0]; 
return listed({listed({a2_78968, Value(0.0)}), listed({a2_78968, Value(b_78966)})});
}
// flat5 91454
Value w12988(const Call& c) { (void)c;     Value r4_79479 = c[0]; Value rough_79480 = c[1]; 
return Value(function(w12989, "", 5, {rough_79480, r4_79479}, 2));
}
// function 92541
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value e_79762 = c[0]; 
return ({ const Value t188132 = ({ const Value t188131[] = {e_79762}; call(G.warm8_2940, undefined, t188131, uint32_t(1)); }); !truthy(t188132) ? t188132 : Value(less(get(get(e_79762, NM(501), SITE(119068)), NM(490), SITE(119069)), Value(22.0), 1)); });
}
// function 93704
Value w13148(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80134 = c.fn->held_()[0];  Value __80137 = c[0]; Value e_80138 = c[1]; 
return listed({Value(({ double t188896 = ((-26.0) + (num(e_80138) * 5.2)); (t188896 + (2.4 * num(({ const Value t188895[] = {s2_80134, e_80138}; call(G.hash_268, undefined, t188895, uint32_t(2)); })))); })), Value((9.0 + ({ double t188898 = (13.0 * num(({ const Value t188897[] = {s2_80134, e_80138, Value(1.0)}; call(G.hash_268, undefined, t188897, uint32_t(3)); }))); (t188898 * (1.0 - (std::fabs((num(e_80138) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t188899[] = {s2_80134, e_80138, Value(2.0)}; call(G.hash_268, undefined, t188899, uint32_t(3)); }))))), e_80138});
}
// mudspires 94618
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80672 = c[0]; Value i_80673 = c[1]; Value T6_80674 = c[2]; 
Value P15_80675 = ({ const Value t190457[] = {K2_80672, T6_80674}; call(G.kit3_2978, undefined, t190457, uint32_t(2)); }); Value s2_80676 = get(i_80673, NM(492), SITE(120412));
for (Walk t190458(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t190458.next();) { const Value t190459 = listOf(t190458.now()); Value a2_80677 = element(t190459, 0.0); Value h4_80678 = element(t190459, 1.0); Value w_80679 = element(t190459, 2.0); Value e_80680 = element(t190459, 3.0);
{
Value l_80681 = listed({listed({Value((num(a2_80677) - (num(w_80679) * 0.72))), Value((-2.0))})}); Value c2_80682 = get(K2_80672, NM(186), SITE(120413)); double n3_80683 = 7.0; double q0_80684 = (((num(({ const Value t190460[] = {s2_80676, e_80680}; call(G.hash_268, undefined, t190460, uint32_t(2)); })) - 0.5) * 0.2) * num(w_80679));
{ double q2_80686 = 0.0;
for (; (q2_80686 <= n3_80683); (q2_80686 = (q2_80686 + 1.0))) {
(void)({ const Value t190462 = l_80681; ({ const Value t190463[] = {listed({Value(({ Value t190466 = add(a2_80677, Value(((q0_80684 * q2_80686) / n3_80683))); (num(t190466) - ({ double t190465 = (num(w_80679) * (0.62 - (0.55 * Jpow((q2_80686 / n3_80683), 1.25)))); (t190465 * (0.93 + (0.16 * num(({ const Value t190464[] = {s2_80676, e_80680, Value(q2_80686)}; call(G.hash_268, undefined, t190464, uint32_t(3)); }))))); })); })), Value((num(h4_80678) * (q2_80686 / n3_80683)))})}; invoke(t190462, NM(2), SITE(120414), t190463, uint32_t(1)); }); });
} }
{ double q2_80687 = n3_80683;
for (; (q2_80687 >= 0.0); (q2_80687 = (q2_80687 - 1.0))) {
(void)({ const Value t190468 = l_80681; ({ const Value t190469[] = {listed({({ Value t190472 = add(a2_80677, Value(((q0_80684 * q2_80687) / n3_80683))); add(t190472, Value(({ double t190471 = (num(w_80679) * (0.62 - (0.55 * Jpow((q2_80687 / n3_80683), 1.25)))); (t190471 * (0.93 + (0.16 * num(({ const Value t190470[] = {s2_80676, e_80680, Value((q2_80687 + 20.0))}; call(G.hash_268, undefined, t190470, uint32_t(3)); }))))); }))); }), Value(({ double t190474 = (num(h4_80678) * (q2_80687 / n3_80683)); (t190474 * (0.97 + (0.05 * num(({ const Value t190473[] = {s2_80676, Value(q2_80687)}; call(G.hash_268, undefined, t190473, uint32_t(2)); }))))); }))})}; invoke(t190468, NM(2), SITE(120415), t190469, uint32_t(1)); }); });
} }
(void)({ const Value t190475 = l_80681; ({ const Value t190476[] = {listed({add(a2_80677, Value((num(w_80679) * 0.72))), Value((-2.0))})}; invoke(t190475, NM(2), SITE(120416), t190476, uint32_t(1)); }); });
(void)({ const Value t190477 = P15_80675; ({ const Value t190478[] = {l_80681, ({ const Value t190479 = K2_80672; ({ const Value t190480[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t190479, NM(584), SITE(120417), t190480, uint32_t(2)); }); })}; invoke(t190477, NM(562), SITE(120418), t190478, uint32_t(2)); }); });
(void)({ const Value t190481 = c2_80682; invoke(t190481, NM(35), SITE(120419), nullptr, uint32_t(0)); });
(void)({ const Value t190482 = P15_80675; ({ const Value t190483[] = {l_80681}; invoke(t190482, NM(314), SITE(120420), t190483, uint32_t(1)); }); });
(void)({ const Value t190484 = c2_80682; invoke(t190484, NM(121), SITE(120421), nullptr, uint32_t(0)); });
{ double q2_80688 = 0.0;
for (; (q2_80688 < 5.0); (q2_80688 = (q2_80688 + 1.0))) {
{
double y_80689 = (num(h4_80678) * ({ double t190487 = (q2_80688 * 0.19); (t190487 + (0.07 * num(({ const Value t190486[] = {s2_80676, Value(q2_80688)}; call(G.hash_268, undefined, t190486, uint32_t(2)); })))); })); double y2_80690 = (y_80689 + (num(h4_80678) * (0.04 + (0.07 * num(({ const Value t190488[] = {s2_80676, e_80680, Value((q2_80688 + 40.0))}; call(G.hash_268, undefined, t190488, uint32_t(3)); }))))));
(void)({ const Value t190489 = P15_80675; ({ const Value t190490[] = {listed({listed({Value((num(a2_80677) - num(w_80679))), Value(y_80689)}), listed({Value((num(a2_80677) - (num(w_80679) * 0.2))), Value((y_80689 + 0.3))}), listed({add(a2_80677, Value((num(w_80679) * 0.3))), Value((y_80689 - 0.2))}), listed({add(a2_80677, w_80679), Value((y_80689 + 0.2))}), listed({add(a2_80677, w_80679), Value(y2_80690)}), listed({a2_80677, Value((y2_80690 + 0.4))}), listed({Value((num(a2_80677) - num(w_80679))), Value(y2_80690)})}), ({ const Value t190491 = K2_80672; ({ const Value t190492[] = {({ const Value t190493 = get(K2_80672, NM(207), SITE(120422)); ({ const Value t190494[] = {({ Value t190495 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t190495, double(i32(num(add(Value(q2_80688), e_80680))) & i32(3.0))); })}; invoke(t190493, NM(193), SITE(120423), t190494, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_80672, NM(207), SITE(120424)), NM(576), SITE(120425)))))))}; invoke(t190491, NM(555), SITE(120426), t190492, uint32_t(2)); }); }), Value(false)}; invoke(t190489, NM(562), SITE(120427), t190490, uint32_t(3)); }); });
}
} }
(void)({ const Value t190496 = P15_80675; ({ const Value t190497[] = {listed({listed({add(add(a2_80677, Value((num(w_80679) * 0.06))), Value(q0_80684)), Value((num(h4_80678) * 1.1))}), listed({add(a2_80677, w_80679), Value((num(h4_80678) * 1.1))}), listed({add(a2_80677, w_80679), Value((-2.0))}), listed({add(a2_80677, Value((num(w_80679) * 0.16))), Value((-2.0))}), listed({add(a2_80677, Value((num(w_80679) * 0.22))), Value((num(h4_80678) * 0.3))})}), Value(0.15)}; invoke(t190496, NM(215), SITE(120428), t190497, uint32_t(2)); }); });
(void)({ const Value t190498 = c2_80682; invoke(t190498, NM(40), SITE(120429), nullptr, uint32_t(0)); });
Value p_80685 = Value(array());
{ double q2_80691 = 0.0;
for (; (q2_80691 < 6.0); (q2_80691 = (q2_80691 + 1.0))) {
{
double u_80692 = ({ double t190501 = ((q2_80691 - 2.5) / 3.0); (t190501 + (0.2 * (num(({ const Value t190500[] = {s2_80676, e_80680, Value((q2_80691 + 60.0))}; call(G.hash_268, undefined, t190500, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t190502 = p_80685; ({ const Value t190503[] = {listed({listed({({ Value t190504 = add(a2_80677, Value(q0_80684)); add(t190504, Value(((u_80692 * num(w_80679)) * 0.06))); }), Value((num(h4_80678) * 0.88))}), listed({({ Value t190505 = add(a2_80677, Value((q0_80684 * 0.5))); add(t190505, Value(((u_80692 * num(w_80679)) * 0.32))); }), Value((num(h4_80678) * 0.44))}), listed({add(a2_80677, Value(((u_80692 * num(w_80679)) * 0.55))), Value(0.0)})})}; invoke(t190502, NM(2), SITE(120430), t190503, uint32_t(1)); }); });
}
} }
(void)({ const Value t190506 = P15_80675; ({ const Value t190507[] = {p_80685, ({ const Value t190508 = K2_80672; ({ const Value t190509[] = {get(get(K2_80672, NM(207), SITE(120431)), NM(104), SITE(120432)), Value(0.24)}; invoke(t190508, NM(555), SITE(120433), t190509, uint32_t(2)); }); }), Value(0.8)}; invoke(t190506, NM(210), SITE(120434), t190507, uint32_t(3)); }); });
if ((equal(e_80680, Value(2.0)) || equal(e_80680, Value(1.0)))) {
(void)({ const Value t190510[] = {K2_80672, P15_80675, add(a2_80677, Value(q0_80684)), Value((num(h4_80678) - 0.5)), Value((num(w_80679) * 0.16)), Value((num(h4_80678) * 0.1)), add(s2_80676, e_80680), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2989, undefined, t190510, uint32_t(8)); });
}
}
}
return undefined;
}
// function 94753
Value w13244(const Call& c) { (void)c;     Value a2_80764 = c[0]; 
return listed({listed({a2_80764, Value(0.0)}), listed({a2_80764, Value(11.0)})});
}
// ropeteam 95094
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81014 = c[0]; Value q2_81015 = c[1]; Value T6_81016 = c[2]; 
Value P15_81017 = f477(K2_81014, T6_81016, undefined);
(void)({ const Value t191326 = P15_81017; ({ const Value t191327[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t191326, NM(562), SITE(121002), t191327, uint32_t(2)); }); });
(void)({ const Value t191328 = P15_81017; ({ const Value t191329[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t191328, NM(215), SITE(121003), t191329, uint32_t(2)); }); });
(void)({ const Value t191330 = P15_81017; ({ const Value t191331[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t191330, NM(210), SITE(121004), t191331, uint32_t(3)); }); });
double b_81018 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t191332 = (num(get(K2_81014, NM(502), SITE(121005))) * 0.1); add(Value(t191332), get(q2_81015, NM(495), SITE(121006))); })))))));
(void)({ const Value t191333 = P15_81017; ({ const Value t191334[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81018 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t191333, NM(210), SITE(121007), t191334, uint32_t(3)); }); });
(void)({ const Value t191335[] = {K2_81014, get(q2_81015, NM(493), SITE(121008)), ({ const Value t191336 = P15_81017; ({ const Value t191337[] = {Value((-1.6))}; invoke(t191336, NM(477), SITE(121009), t191337, uint32_t(1)); }); }), ({ const Value t191338 = P15_81017; ({ const Value t191339[] = {Value((b_81018 - 0.85))}; invoke(t191338, NM(560), SITE(121010), t191339, uint32_t(1)); }); }), Value(((num(get(q2_81015, NM(495), SITE(121011))) * 3.0) + 9.0)), made(SHAPE(1964), {Value(1.0), TX(12881), TX(12882), Value(4.0), TX(12883), made(SHAPE(1704), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81014, NM(502), SITE(121012))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3005, undefined, t191335, uint32_t(6)); });
(void)({ const Value t191340[] = {K2_81014, q2_81015, Value((-3.8)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(4.0), TX(2319)})}; call(G.one7_3004, undefined, t191340, uint32_t(4)); });
(void)({ const Value t191341[] = {K2_81014, q2_81015, Value(5.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191341, uint32_t(5)); });
return undefined;
}
// redjeeps 95168
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81055 = c[0]; Value q2_81056 = c[1]; Value T6_81057 = c[2]; 
Value g_81058 = ({ const Value t191405[] = {K2_81055, Value(150.0), Value(2.6), Value((num(({ const Value t191406 = T6_81057; ({ const Value t191407[] = {Value(1.0)}; invoke(t191406, NM(61), SITE(121037), t191407, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191405, uint32_t(4)); });
{ double e_81059 = 0.0;
for (; (e_81059 < 3.0); (e_81059 = (e_81059 + 1.0))) {
{
double X_81060 = ({ Value t191411 = ({ Value t191409 = get(q2_81056, NM(103), SITE(121038)); add(t191409, get(g_81058, NM(7), SITE(121039))); }); (num(t191411) - ({ double t191410 = (e_81059 * 9.0); (t191410 * num(get(g_81058, NM(370), SITE(121040)))); })); });
(void)({ const Value t191412 = K2_81055; ({ const Value t191413[] = {made(SHAPE(476), {TX(186), Value(X_81060), get(g_81058, NM(370), SITE(121041)), Value(2.6), Value(4.4), ({ Value t191414 = listed({TX(12890), TX(12890), TX(12891)}); element(t191414, e_81059); }), get(g_81058, NM(7), SITE(121042))}), get(q2_81056, NM(493), SITE(121043)), Value(function(w13301, "", 1, {K2_81055, q2_81056}, 2))}; invoke(t191412, NM(1596), SITE(121044), t191413, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81055, NM(501), SITE(121045)), NM(754), SITE(121046)), Value(0.3), 0)) {
(void)({ const Value t191415 = K2_81055; ({ const Value t191416[] = {Value(({ Value t191418 = ({ Value t191417 = get(q2_81056, NM(103), SITE(121047)); add(t191417, get(g_81058, NM(7), SITE(121048))); }); (num(t191418) - (22.0 * num(get(g_81058, NM(370), SITE(121049))))); })), Value(function(w13302, "", 1, {K2_81055, q2_81056}, 2)), get(q2_81056, NM(493), SITE(121050)), get(g_81058, NM(370), SITE(121051)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t191415, NM(899), SITE(121052), t191416, uint32_t(9)); }); });
}
return undefined;
}
// schoolkids 95456
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81232 = c[0]; Value q2_81233 = c[1]; Value T6_81234 = c[2]; 
if (less(get(get(K2_81232, NM(501), SITE(121308)), NM(489), SITE(121309)), Value(0.4), 1)) {
return undefined;
}
Value P15_81235 = f477(K2_81232, T6_81234, undefined);
(void)({ const Value t191840 = P15_81235; ({ const Value t191841[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81235, NM(190), SITE(121310)), Value(1.1)}; invoke(t191840, NM(210), SITE(121311), t191841, uint32_t(3)); }); });
(void)({ const Value t191842 = P15_81235; ({ const Value t191843[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t191842, NM(562), SITE(121312), t191843, uint32_t(2)); }); });
for (Walk t191844(listed({Value((-0.15)), Value(0.14)})); t191844.next();) { Value a2_81236 = t191844.now();
{
(void)({ const Value t191845 = P15_81235; ({ const Value t191846[] = {a2_81236, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t191845, NM(349), SITE(121313), t191846, uint32_t(5)); }); });
(void)({ const Value t191847 = P15_81235; ({ const Value t191848[] = {listed({listed({listed({a2_81236, Value(2.1)}), listed({a2_81236, Value(1.96)}), listed({Value((num(a2_81236) - 0.07)), Value(1.8)})}), listed({listed({a2_81236, Value(1.96)}), listed({add(a2_81236, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t191847, NM(210), SITE(121314), t191848, uint32_t(3)); }); });
}
}
{ double e_81237 = 0.0;
for (; (e_81237 < 5.0); (e_81237 = (e_81237 + 1.0))) {
(void)({ const Value t191850 = K2_81232; ({ const Value t191851[] = {({ Value t191852 = add(get(q2_81233, NM(103), SITE(121315)), Value(1.2)); add(t191852, Value((e_81237 * 0.8))); }), get(q2_81233, NM(493), SITE(121316)), ({ const Value t191853[] = {K2_81232, ({ Value t191854 = get(q2_81233, NM(495), SITE(121317)); add(t191854, Value(e_81237)); }), made(SHAPE(1988), {Value((truthy(Jmod(e_81237, 2.0)) ? 1.0 : (-1.0))), TX(511), ({ Value t191855 = listed({TX(12910), TX(1415), TX(1443)}); element(t191855, Jmod(e_81237, 3.0)); })})}; call(G.kids_1166, undefined, t191853, uint32_t(3)); })}; invoke(t191850, NM(505), SITE(121318), t191851, uint32_t(3)); }); });
} }
(void)({ const Value t191856[] = {K2_81232, q2_81233, Value((-1.4)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.one7_3004, undefined, t191856, uint32_t(4)); });
return undefined;
}
// function 95537
Value w13338(const Call& c) { (void)c;     Value a2_81269 = c[0]; 
return listed({listed({a2_81269, Value(0.0)}), listed({Value((num(a2_81269) - 0.1)), Value(1.3)})});
}
// basesign 95691
Value w13358(const Call& c) { (void)c;     Value K2_81369 = c[0]; Value q2_81370 = c[1]; Value T6_81371 = c[2]; 
Value P15_81372 = f477(K2_81369, T6_81371, undefined); double w_81373 = Jmod(std::fabs(num(get(q2_81370, NM(495), SITE(121506)))), 3.0);
if ((w_81373 == 2.0)) {
{
(void)({ const Value t192176 = P15_81372; ({ const Value t192177[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81372, NM(190), SITE(121507)), Value(1.4)}; invoke(t192176, NM(210), SITE(121508), t192177, uint32_t(3)); }); });
(void)({ const Value t192178 = P15_81372; ({ const Value t192179[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192178, NM(476), SITE(121509), t192179, uint32_t(5)); }); });
(void)({ const Value t192180 = P15_81372; ({ const Value t192181[] = {TX(12935), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192180, NM(39), SITE(121510), t192181, uint32_t(4)); }); });
(void)({ const Value t192182 = P15_81372; ({ const Value t192183[] = {TX(12936), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192182, NM(39), SITE(121511), t192183, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192184 = P15_81372; ({ const Value t192185[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81372, NM(190), SITE(121512)), Value(1.3)}; invoke(t192184, NM(210), SITE(121513), t192185, uint32_t(3)); }); });
(void)({ const Value t192186 = P15_81372; ({ const Value t192187[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192186, NM(476), SITE(121514), t192187, uint32_t(5)); }); });
(void)({ const Value t192188 = P15_81372; ({ const Value t192189[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81373) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t192188, NM(476), SITE(121515), t192189, uint32_t(5)); }); });
(void)({ const Value t192190 = P15_81372; ({ const Value t192191[] = {(truthy(w_81373) ? TX(12937) : TX(12938)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t192190, NM(39), SITE(121516), t192191, uint32_t(4)); }); });
(void)({ const Value t192192 = P15_81372; ({ const Value t192193[] = {(truthy(w_81373) ? TX(12939) : TX(12940)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192192, NM(39), SITE(121517), t192193, uint32_t(5)); }); });
(void)({ const Value t192194 = P15_81372; ({ const Value t192195[] = {(truthy(w_81373) ? TX(12941) : TX(12942)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192194, NM(39), SITE(121518), t192195, uint32_t(5)); }); });
return undefined;
}
// balestack 95982
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81565 = c[0]; Value q2_81566 = c[1]; Value T6_81567 = c[2]; 
Value P15_81568 = f477(K2_81565, T6_81567, undefined); double n3_81569 = 5.0;
(void)({ const Value t192647 = T6_81567; ({ const Value t192648[] = {get(T6_81567, NM(7), SITE(121795)), get(T6_81567, NM(8), SITE(121796)), Value(4.0)}; invoke(t192647, NM(239), SITE(121797), t192648, uint32_t(3)); }); });
{ double r4_81570 = 0.0;
for (; (r4_81570 < 3.0); (r4_81570 = (r4_81570 + 1.0))) {
{ double e_81571 = 0.0;
for (; ({ double t192651 = e_81571; (t192651 < (n3_81569 - r4_81570)); }); (e_81571 = (e_81571 + 1.0))) {
(void)({ const Value t192652 = P15_81568; ({ const Value t192653[] = {Value(({ double t192654 = ((-4.0) + (e_81571 * 1.62)); (t192654 + (r4_81570 * 0.8)); })), Value((r4_81570 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t192655 = r4_81570; (t192655 + e_81571); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t192652, NM(476), SITE(121798), t192653, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t192656[] = {K2_81565}; call(G.snowy6_3002, undefined, t192656, uint32_t(1)); }))) {
(void)({ const Value t192657 = P15_81568; ({ const Value t192658[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t192659 = get(K2_81565, NM(207), SITE(121799)); ({ const Value t192660[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t192659, NM(193), SITE(121800), t192660, uint32_t(1)); }); }), Value(false)}; invoke(t192657, NM(562), SITE(121801), t192658, uint32_t(3)); }); });
}
return undefined;
}
// cars3 96125
Value w13411(const Call& c) { (void)c;     Value K2_81651 = c[0]; Value i_81652 = c[1]; Value z_81653 = c[2]; Value l_81654 = c[3]; 
for (Walk t192898(l_81654); t192898.next();) { const Value t192899 = listOf(t192898.now()); Value d_81655 = element(t192899, 0.0); Value k_81656 = element(t192899, 1.0); Value paint4_81657 = element(t192899, 2.0); Value t192900 = element(t192899, 3.0); if (t192900.undef()) t192900 = Value(1.0); Value dir_81658 = t192900; Value t192901 = element(t192899, 4.0); if (t192901.undef()) t192901 = Value(4.7); Value len3_81659 = t192901;
(void)({ const Value t192902 = K2_81651; ({ const Value t192903[] = {made(SHAPE(520), {k_81656, add(get(i_81652, NM(103), SITE(121979)), d_81655), dir_81658, Value(0.0), len3_81659, paint4_81657, Value(0.0), Value(1.0), Value(true)}), z_81653, Value(function(w13412, "", 1, {z_81653, K2_81651}, 2))}; invoke(t192902, NM(1596), SITE(121980), t192903, uint32_t(3)); }); });
}
return undefined;
}
// set6 97427
Value w13491(const Call& c) { (void)c;     Value n3_82129 = c[0]; Value f3_82130 = c[1]; 
return ({ const Value t194132 = global(NM(122), SITE(122721)); ({ const Value t194133[] = {made(SHAPE(6), {n3_82129}), Value(function(w13492, "", 2, {f3_82130}, 2))}; invoke(t194132, NM(123), SITE(122722), t194133, uint32_t(2)); }); });
}
// function 97654
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82398 = c[0]; 
return ({ const Value t194434[] = {add(s2_82398, Value(60.0)), made(SHAPE(2015), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3062, undefined, t194434, uint32_t(2)); });
}
// giraffes 98012
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82565 = c[0]; Value q2_82566 = c[1]; Value T6_82567 = c[2]; 
Value n3_82568 = ({ const Value t194672[] = {T6_82567, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194672, uint32_t(4)); });
if (less(({ const Value t194673 = T6_82567; ({ const Value t194674[] = {Value(3.0)}; invoke(t194673, NM(61), SITE(122901), t194674, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2983(K2_82565, q2_82566, T6_82567, TX(1791), n3_82568, 6.5, 1.3, 120.0, made(SHAPE(2018), {Value(function(w13589, "each", 1, {}, 2))}));
} else {
(void)({ double t194675 = (7.0 * num(n3_82568)); f2981(K2_82565, q2_82566, T6_82567, TX(1791), n3_82568, t194675, made(SHAPE(2023), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// termites 98062
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82615 = c[0]; Value q2_82616 = c[1]; Value T6_82617 = c[2]; 
Value P15_82618 = ({ const Value t194760[] = {K2_82615, q2_82616, T6_82617}; call(G.straight3_3097, undefined, t194760, uint32_t(3)); }); Value n3_82619 = ({ const Value t194761[] = {T6_82617, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194761, uint32_t(4)); });
{ double j_82620 = 0.0;
for (; less(Value(j_82620), n3_82619, 0); (j_82620 = (j_82620 + 1.0))) {
{
double x_82621 = (j_82620 * 3.4); double h4_82622 = (1.3 + (1.7 * num(({ const Value t194763 = T6_82617; ({ const Value t194764[] = {Value((3.0 + j_82620))}; invoke(t194763, NM(61), SITE(122961), t194764, uint32_t(1)); }); })))); Value l_82623 = Value(array()); Value r4_82624 = Value(array());
{ double e_82625 = 0.0;
for (; (e_82625 <= 6.0); (e_82625 = (e_82625 + 1.0))) {
{
double u_82626 = (e_82625 / 6.0); double w_82627 = (((Jpow((1.0 - u_82626), 0.7) * h4_82622) * 0.36) + 0.05);
(void)({ const Value t194766 = l_82623; ({ const Value t194767[] = {listed({Value(((x_82621 - (w_82627 * (0.85 + (0.3 * num(({ const Value t194768 = T6_82617; ({ const Value t194769[] = {Value(({ double t194770 = (10.0 + (j_82620 * 9.0)); (t194770 + e_82625); }))}; invoke(t194768, NM(61), SITE(122962), t194769, uint32_t(1)); }); })))))) + (u_82626 * 0.14))), Value((u_82626 * h4_82622))})}; invoke(t194766, NM(2), SITE(122963), t194767, uint32_t(1)); }); });
(void)({ const Value t194771 = r4_82624; ({ const Value t194772[] = {listed({Value(((x_82621 + (w_82627 * (0.85 + (0.3 * num(({ const Value t194773 = T6_82617; ({ const Value t194774[] = {Value(({ double t194775 = (40.0 + (j_82620 * 9.0)); (t194775 + e_82625); }))}; invoke(t194773, NM(61), SITE(122964), t194774, uint32_t(1)); }); })))))) + (u_82626 * 0.14))), Value((u_82626 * h4_82622))})}; invoke(t194771, NM(1181), SITE(122965), t194772, uint32_t(1)); }); });
}
} }
(void)({ const Value t194776 = T6_82617; ({ const Value t194777[] = {({ const Value t194778 = P15_82618; ({ const Value t194779[] = {Value(x_82621)}; invoke(t194778, NM(477), SITE(122966), t194779, uint32_t(1)); }); }), ({ const Value t194780 = P15_82618; ({ const Value t194781[] = {Value(0.0)}; invoke(t194780, NM(560), SITE(122967), t194781, uint32_t(1)); }); }), Value(0.9)}; invoke(t194776, NM(239), SITE(122968), t194777, uint32_t(3)); }); });
(void)({ const Value t194782 = P15_82618; ({ const Value t194783[] = {({ Arr* t194784 = array(2); spread(t194784, l_82623); spread(t194784, r4_82624); Value{t194784}; }), ({ const Value t194785 = T6_82617; ({ const Value t194786[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t194785, NM(204), SITE(122969), t194786, uint32_t(1)); }); })}; invoke(t194782, NM(562), SITE(122970), t194783, uint32_t(2)); }); });
(void)({ const Value t194787 = P15_82618; ({ const Value t194788[] = {({ Arr* t194789 = array(3); t194789->push(listed({Value((x_82621 + 0.1)), Value((h4_82622 * 0.98))})); spread(t194789, ({ const Value t194790 = r4_82624; ({ const Value t194791[] = {Value(0.0), Value(7.0)}; invoke(t194790, NM(74), SITE(122971), t194791, uint32_t(2)); }); })); t194789->push(listed({Value((x_82621 + 0.1)), Value(0.0)})); Value{t194789}; }), ({ const Value t194792 = K2_82615; ({ const Value t194793[] = {G.BLACK10_3087, Value(0.15)}; invoke(t194792, NM(555), SITE(122972), t194793, uint32_t(2)); }); }), Value(false)}; invoke(t194787, NM(562), SITE(122973), t194788, uint32_t(3)); }); });
}
} }
return undefined;
}
// craft 98293
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82814 = c[0]; Value q2_82815 = c[1]; Value T6_82816 = c[2]; 
Value P15_82817 = ({ const Value t195290[] = {K2_82814, q2_82815, T6_82816}; call(G.straight3_3097, undefined, t195290, uint32_t(3)); }); Value wood5_82818 = ({ const Value t195291 = T6_82816; ({ const Value t195292[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t195291, NM(204), SITE(123280), t195292, uint32_t(1)); }); });
(void)({ const Value t195293[] = {K2_82814, P15_82817, Value(0.0), Value(4.4), Value(2.2), ({ const Value t195294 = T6_82816; ({ const Value t195295[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t195294, NM(204), SITE(123281), t195295, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195293, uint32_t(6)); });
(void)({ const Value t195296 = P15_82817; ({ const Value t195297[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_82818, Value(1.4)}; invoke(t195296, NM(210), SITE(123282), t195297, uint32_t(3)); }); });
{ double e_82819 = 0.0;
for (; (e_82819 < 6.0); (e_82819 = (e_82819 + 1.0))) {
{
double a2_82820 = ((-1.85) + (e_82819 * 0.66)); Value col_82821 = ({ const Value t195299 = T6_82816; ({ const Value t195300[] = {({ Value t195303 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t195303, double(i32((num(({ const Value t195301 = T6_82816; ({ const Value t195302[] = {Value((10.0 + e_82819))}; invoke(t195301, NM(61), SITE(123283), t195302, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t195299, NM(204), SITE(123284), t195300, uint32_t(1)); }); });
(void)({ const Value t195304 = P15_82817; ({ const Value t195305[] = {listed({listed({Value(a2_82820), Value(1.56)}), listed({Value(a2_82820), Value(0.86)}), listed({Value((a2_82820 + 0.5)), Value(0.88)}), listed({Value((a2_82820 + 0.5)), Value(1.58)})}), col_82821}; invoke(t195304, NM(562), SITE(123285), t195305, uint32_t(2)); }); });
(void)({ const Value t195306 = P15_82817; ({ const Value t195307[] = {listed({listed({listed({Value(a2_82820), Value(1.34)}), listed({Value((a2_82820 + 0.25)), Value(1.12)}), listed({Value((a2_82820 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_82820), Value(1.16)}), listed({Value((a2_82820 + 0.25)), Value(0.94)}), listed({Value((a2_82820 + 0.5)), Value(1.16)})})}), ({ const Value t195308 = K2_82814; ({ const Value t195309[] = {G.BLACK10_3087, Value(0.4)}; invoke(t195308, NM(555), SITE(123286), t195309, uint32_t(2)); }); }), Value(0.9)}; invoke(t195306, NM(210), SITE(123287), t195307, uint32_t(3)); }); });
}
} }
{ double e_82822 = 0.0;
for (; (e_82822 < 5.0); (e_82822 = (e_82822 + 1.0))) {
{
double a2_82823 = ((-1.7) + (e_82822 * 0.8));
(void)({ const Value t195311 = P15_82817; ({ const Value t195312[] = {listed({listed({Value((a2_82823 - 0.2)), Value(0.0)}), listed({Value((a2_82823 - 0.28)), Value(0.2)}), listed({Value((a2_82823 - 0.12)), Value(0.42)}), listed({Value((a2_82823 + 0.12)), Value(0.42)}), listed({Value((a2_82823 + 0.28)), Value(0.2)}), listed({Value((a2_82823 + 0.2)), Value(0.0)})}), ({ const Value t195313 = T6_82816; ({ const Value t195314[] = {({ Value t195315 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t195315, Jmod(e_82822, 3.0)); })}; invoke(t195313, NM(204), SITE(123288), t195314, uint32_t(1)); }); })}; invoke(t195311, NM(562), SITE(123289), t195312, uint32_t(2)); }); });
}
} }
(void)({ Value t195316 = add(get(q2_82815, NM(103), SITE(123290)), Value(2.9)); Value t195317 = get(q2_82815, NM(493), SITE(123291)); Value t195318 = get(q2_82815, NM(495), SITE(123292)); f2984(K2_82814, t195316, t195317, t195318, made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))})); });
if (less(({ const Value t195319 = T6_82816; ({ const Value t195320[] = {Value(4.0)}; invoke(t195319, NM(61), SITE(123293), t195320, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195321 = K2_82814; ({ const Value t195322[] = {Value((num(get(q2_82815, NM(103), SITE(123294))) - 2.9)), Value((num(get(q2_82815, NM(493), SITE(123295))) - 0.4)), ({ Obj* t195323 = object(4); copyInto(t195323, ({ const Value t195324 = K2_82814; ({ const Value t195325[] = {add(get(q2_82815, NM(495), SITE(123296)), Value(5.0))}; invoke(t195324, NM(631), SITE(123297), t195325, uint32_t(1)); }); })); t195323->put(NM(284), TX(2019)); t195323->put(NM(283), TX(13060)); t195323->put(NM(84), TX(1075)); Value{t195323}; })}; invoke(t195321, NM(505), SITE(123298), t195322, uint32_t(3)); }); });
}
return undefined;
}
// charcoal 98331
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82844 = c[0]; Value q2_82845 = c[1]; Value T6_82846 = c[2]; 
Value P15_82847 = ({ const Value t195398[] = {K2_82844, q2_82845, T6_82846}; call(G.straight3_3097, undefined, t195398, uint32_t(3)); });
{ double e_82848 = 0.0;
for (; (e_82848 < 5.0); (e_82848 = (e_82848 + 1.0))) {
{
double a2_82849 = ((-1.8) + (e_82848 * 0.8)); double h4_82850 = (1.0 + (0.2 * num(({ const Value t195400 = T6_82846; ({ const Value t195401[] = {Value((e_82848 + 5.0))}; invoke(t195400, NM(61), SITE(123351), t195401, uint32_t(1)); }); }))));
(void)({ const Value t195402 = P15_82847; ({ const Value t195403[] = {listed({listed({Value((a2_82849 - 0.3)), Value(0.0)}), listed({Value((a2_82849 - 0.34)), Value((h4_82850 * 0.7))}), listed({Value((a2_82849 - 0.2)), Value(h4_82850)}), listed({Value((a2_82849 + 0.2)), Value(h4_82850)}), listed({Value((a2_82849 + 0.34)), Value((h4_82850 * 0.7))}), listed({Value((a2_82849 + 0.3)), Value(0.0)})}), ({ const Value t195404 = T6_82846; ({ const Value t195405[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t195404, NM(204), SITE(123352), t195405, uint32_t(1)); }); })}; invoke(t195402, NM(562), SITE(123353), t195403, uint32_t(2)); }); });
(void)({ const Value t195406 = P15_82847; ({ const Value t195407[] = {listed({listed({Value((a2_82849 - 0.2)), Value(h4_82850)}), listed({Value((a2_82849 - 0.1)), Value((h4_82850 + 0.2))}), listed({Value((a2_82849 + 0.12)), Value((h4_82850 + 0.2))}), listed({Value((a2_82849 + 0.2)), Value(h4_82850)})}), ({ const Value t195408 = T6_82846; ({ const Value t195409[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t195408, NM(204), SITE(123354), t195409, uint32_t(1)); }); })}; invoke(t195406, NM(562), SITE(123355), t195407, uint32_t(2)); }); });
}
} }
(void)({ const Value t195410[] = {K2_82844, ({ const Value t195411[] = {K2_82844, get(q2_82845, NM(495), SITE(123356)), Value((-1.3))}; call(G.day10_3080, undefined, t195411, uint32_t(3)); }), Value(function(w13651, "", 0, {K2_82844, q2_82845}, 2))}; call(G.show_3082, undefined, t195410, uint32_t(3)); });
return undefined;
}
// nightgrill 98408
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82896 = c[0]; Value q2_82897 = c[1]; Value T6_82898 = c[2]; 
Value P15_82899 = ({ const Value t195605[] = {K2_82896, q2_82897, T6_82898}; call(G.straight3_3097, undefined, t195605, uint32_t(3)); });
(void)({ const Value t195606[] = {K2_82896, P15_82899, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3093, undefined, t195606, uint32_t(6)); });
(void)({ const Value t195607[] = {K2_82896, P15_82899, Value(0.0), ({ const Value t195608 = T6_82898; ({ const Value t195609[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t195608, NM(204), SITE(123487), t195609, uint32_t(1)); }); })}; call(G.parasol_3108, undefined, t195607, uint32_t(4)); });
(void)({ const Value t195610 = P15_82899; ({ const Value t195611[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t195612 = T6_82898; ({ const Value t195613[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t195612, NM(204), SITE(123488), t195613, uint32_t(1)); }); })}; invoke(t195610, NM(476), SITE(123489), t195611, uint32_t(5)); }); });
(void)({ const Value t195614 = P15_82899; ({ const Value t195615[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_82898, NM(190), SITE(123490)), Value(1.4)}; invoke(t195614, NM(210), SITE(123491), t195615, uint32_t(3)); }); });
(void)({ const Value t195616 = P15_82899; ({ const Value t195617[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t195618 = K2_82896; ({ const Value t195619[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t195618, NM(555), SITE(123492), t195619, uint32_t(2)); }); }), Value(false)}; invoke(t195616, NM(476), SITE(123493), t195617, uint32_t(6)); }); });
(void)({ const Value t195620[] = {K2_82896, ({ const Value t195621 = P15_82899; ({ const Value t195622[] = {Value(0.0)}; invoke(t195621, NM(477), SITE(123494), t195622, uint32_t(1)); }); }), ({ const Value t195623 = P15_82899; ({ const Value t195624[] = {Value(1.0)}; invoke(t195623, NM(560), SITE(123495), t195624, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82899, NM(302), SITE(123496))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2826, undefined, t195620, uint32_t(6)); });
{ double e_82900 = 0.0;
for (; (e_82900 < 5.0); (e_82900 = (e_82900 + 1.0))) {
(void)({ const Value t195626 = P15_82899; ({ const Value t195627[] = {Value(((-0.7) + (e_82900 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t195628 = T6_82898; ({ const Value t195629[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t195628, NM(204), SITE(123497), t195629, uint32_t(1)); }); }), Value(false)}; invoke(t195626, NM(476), SITE(123498), t195627, uint32_t(6)); }); });
} }
(void)({ const Value t195630 = K2_82896; ({ const Value t195631[] = {Value((num(get(q2_82897, NM(103), SITE(123499))) - 1.3)), get(q2_82897, NM(493), SITE(123500)), ({ Obj* t195632 = object(2); copyInto(t195632, ({ const Value t195633 = K2_82896; ({ const Value t195634[] = {get(q2_82897, NM(495), SITE(123501))}; invoke(t195633, NM(631), SITE(123502), t195634, uint32_t(1)); }); })); t195632->put(NM(361), TX(1076)); Value{t195632}; })}; invoke(t195630, NM(505), SITE(123503), t195631, uint32_t(3)); }); });
{ double j_82901 = 0.0;
for (; (j_82901 < 3.0); (j_82901 = (j_82901 + 1.0))) {
(void)({ const Value t195636 = K2_82896; ({ const Value t195637[] = {({ Value t195638 = add(get(q2_82897, NM(103), SITE(123504)), Value(1.5)); add(t195638, Value((j_82901 * 0.8))); }), ({ Value t195639 = get(q2_82897, NM(493), SITE(123505)); add(t195639, Value((0.2 * j_82901))); }), ({ Obj* t195640 = object(3); copyInto(t195640, ({ const Value t195641 = K2_82896; ({ const Value t195642[] = {add(({ Value t195643 = get(q2_82897, NM(495), SITE(123506)); add(t195643, Value(j_82901)); }), Value(2.0))}; invoke(t195641, NM(631), SITE(123507), t195642, uint32_t(1)); }); })); t195640->put(NM(370), Value((-1.0))); t195640->put(NM(84), (truthy(j_82901) ? ({ 0.0; undefined; }) : TX(1074))); Value{t195640}; })}; invoke(t195636, NM(505), SITE(123508), t195637, uint32_t(3)); }); });
} }
{
(void)({ const Value t195644 = P15_82899; ({ const Value t195645[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_82898, NM(190), SITE(123509)), Value(0.6)}; invoke(t195644, NM(210), SITE(123510), t195645, uint32_t(3)); }); });
{ double e_82902 = 0.0;
for (; (e_82902 < 4.0); (e_82902 = (e_82902 + 1.0))) {
(void)({ const Value t195647 = P15_82899; ({ const Value t195648[] = {Value(((-0.9) + (e_82902 * 0.6))), Value(2.2), Value(0.07), ({ const Value t195649 = K2_82896; ({ const Value t195650[] = {({ const Value t195651 = K2_82896; ({ const Value t195652[] = {({ const Value t195653 = get(K2_82896, NM(207), SITE(123511)); ({ const Value t195654[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t195653, NM(193), SITE(123512), t195654, uint32_t(1)); }); }), G.WARM13_3086, ({ const Value t195655[] = {K2_82896, get(q2_82897, NM(495), SITE(123513))}; call(G.lamp4_3081, undefined, t195655, uint32_t(2)); })}; invoke(t195651, NM(556), SITE(123514), t195652, uint32_t(3)); }); })}; invoke(t195649, NM(555), SITE(123515), t195650, uint32_t(1)); }); })}; invoke(t195647, NM(349), SITE(123516), t195648, uint32_t(4)); }); });
} }
}
return undefined;
}
// tea 99052
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83318 = c[0]; Value i_83319 = c[1]; Value T6_83320 = c[2]; 
const Value t196900 = K2_83318; needObject(t196900); Value c2_83321 = get(t196900, NM(186), SITE(124399)); Value PX_83322 = get(t196900, NM(592), SITE(124400)); Value PY_83323 = get(t196900, NM(593), SITE(124401)); Value L5_83324 = get(t196900, NM(207), SITE(124402)); Value m3_83325 = get(T6_83320, NM(302), SITE(124403)); double W9_83326 = 70.0; Value y02_83327 = ({ const Value t196901 = get(K2_83318, NM(104), SITE(124404)); ({ const Value t196902[] = {get(i_83319, NM(103), SITE(124405)), get(i_83319, NM(493), SITE(124406))}; invoke(t196901, NM(81), SITE(124407), t196902, uint32_t(2)); }); });
if (!truthy(({ const Value t196903[] = {K2_83318, i_83319, Value((-90.0)), Value(90.0)}; call(G.wide2_3118, undefined, t196903, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196904 = c2_83321; invoke(t196904, NM(119), SITE(124408), nullptr, uint32_t(0)); });
{ double e_83328 = 0.0;
for (; (e_83328 <= 24.0); (e_83328 = (e_83328 + 1.0))) {
{
double a2_83329 = (((e_83328 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196906 = c2_83321; const Value t196907 = element(t196906, (truthy(e_83328) ? TX(257) : TX(258))); ({ const Value t196908[] = {({ Value t196909 = get(T6_83320, NM(477), SITE(124409)); add(t196909, Value(((a2_83329 * W9_83326) * num(m3_83325)))); }), Value(({ Value t196913 = ({ const Value t196910[] = {({ const Value t196911 = get(K2_83318, NM(104), SITE(124410)); ({ const Value t196912[] = {add(get(i_83319, NM(103), SITE(124411)), Value((a2_83329 * W9_83326))), get(i_83319, NM(493), SITE(124412))}; invoke(t196911, NM(81), SITE(124413), t196912, uint32_t(2)); }); }), get(i_83319, NM(493), SITE(124414))}; call(PY_83323, undefined, t196910, uint32_t(2)); }); (num(t196913) - ((13.0 * (1.0 - (a2_83329 * a2_83329))) * num(m3_83325))); }))}; call(t196907, t196906, t196908, uint32_t(2)); }); });
}
} }
{ double e_83330 = 24.0;
for (; (e_83330 >= 0.0); (e_83330 = (e_83330 - 1.0))) {
{
double a2_83331 = (((e_83330 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196915 = c2_83321; ({ const Value t196916[] = {({ Value t196917 = get(T6_83320, NM(477), SITE(124415)); add(t196917, Value(((a2_83331 * W9_83326) * num(m3_83325)))); }), ({ Value t196921 = ({ const Value t196918[] = {({ const Value t196919 = get(K2_83318, NM(104), SITE(124416)); ({ const Value t196920[] = {add(get(i_83319, NM(103), SITE(124417)), Value((a2_83331 * W9_83326))), get(i_83319, NM(493), SITE(124418))}; invoke(t196919, NM(81), SITE(124419), t196920, uint32_t(2)); }); }), get(i_83319, NM(493), SITE(124420))}; call(PY_83323, undefined, t196918, uint32_t(2)); }); add(t196921, Value((3.0 * num(m3_83325)))); })}; invoke(t196915, NM(276), SITE(124421), t196916, uint32_t(2)); }); });
}
} }
(void)({ const Value t196922 = c2_83321; invoke(t196922, NM(277), SITE(124422), nullptr, uint32_t(0)); });
(void)({ const Value t196925 = ({ const Value t196923 = T6_83320; ({ const Value t196924[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t196923, NM(559), SITE(124423), t196924, uint32_t(1)); }); }); set(c2_83321, NM(27), t196925, SITE(124424)); t196925; });
(void)({ const Value t196926 = c2_83321; invoke(t196926, NM(204), SITE(124425), nullptr, uint32_t(0)); });
(void)({ const Value t196927 = c2_83321; invoke(t196927, NM(35), SITE(124426), nullptr, uint32_t(0)); });
(void)({ const Value t196928 = c2_83321; invoke(t196928, NM(121), SITE(124427), nullptr, uint32_t(0)); });
(void)({ const Value t196931 = ({ const Value t196929 = K2_83318; ({ const Value t196930[] = {G.BLACK10_3087, Value(0.22)}; invoke(t196929, NM(555), SITE(124428), t196930, uint32_t(2)); }); }); set(c2_83321, NM(289), t196931, SITE(124429)); t196931; });
(void)({ const double t196932 = Jmax(0.7, (0.5 * num(m3_83325))); set(c2_83321, NM(290), Value(t196932), SITE(124430)); t196932; });
(void)({ const Value t196933 = c2_83321; invoke(t196933, NM(119), SITE(124431), nullptr, uint32_t(0)); });
{ double r4_83332 = 0.0;
for (; (r4_83332 < 9.0); (r4_83332 = (r4_83332 + 1.0))) {
{ double e_83333 = 0.0;
for (; (e_83333 <= 24.0); (e_83333 = (e_83333 + 1.0))) {
{
double a2_83334 = (((e_83333 / 24.0) * 2.0) - 1.0); double h4_83335 = (((13.0 * (1.0 - (a2_83334 * a2_83334))) * (1.0 - (r4_83332 / 9.0))) - 1.0);
(void)({ const Value t196936 = c2_83321; const Value t196937 = element(t196936, (truthy(e_83333) ? TX(257) : TX(258))); ({ const Value t196938[] = {({ Value t196939 = get(T6_83320, NM(477), SITE(124432)); add(t196939, Value(((a2_83334 * W9_83326) * num(m3_83325)))); }), Value(({ Value t196943 = ({ const Value t196940[] = {({ const Value t196941 = get(K2_83318, NM(104), SITE(124433)); ({ const Value t196942[] = {add(get(i_83319, NM(103), SITE(124434)), Value((a2_83334 * W9_83326))), get(i_83319, NM(493), SITE(124435))}; invoke(t196941, NM(81), SITE(124436), t196942, uint32_t(2)); }); }), get(i_83319, NM(493), SITE(124437))}; call(PY_83323, undefined, t196940, uint32_t(2)); }); (num(t196943) - (h4_83335 * num(m3_83325))); }))}; call(t196937, t196936, t196938, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t196944 = c2_83321; invoke(t196944, NM(291), SITE(124438), nullptr, uint32_t(0)); });
(void)({ const Value t196945 = c2_83321; invoke(t196945, NM(40), SITE(124439), nullptr, uint32_t(0)); });
(void)({ listed({L5_83324, y02_83327}); undefined; });
(void)({ const Value t196946[] = {K2_83318, ({ const Value t196947[] = {K2_83318, get(i_83319, NM(492), SITE(124440)), Value(0.8)}; call(G.day10_3080, undefined, t196947, uint32_t(3)); }), Value(function(w13737, "", 0, {K2_83318, T6_83320, Value(W9_83326), m3_83325, PY_83323, i_83319}, 2))}; call(G.show_3082, undefined, t196946, uint32_t(3)); });
return undefined;
}
// bamboo 100890
Value w13931(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199189[] = {Value(5.0), ({ const Value t199190[] = {G.bamboo_3192}; call(G.mid3_3204, undefined, t199190, uint32_t(1)); })}; call(G.set7_3181, undefined, t199189, uint32_t(2)); });
}
// reed 100890
Value w13936(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199198[] = {Value(5.0), G.reed2_3199}; call(G.set7_3181, undefined, t199198, uint32_t(2)); });
}
// H7 102624
Value f14039(Value X_85069, Value K2_85059) { 
return ({ const Value t201741 = get(K2_85059, NM(500), SITE(127370)); ({ const Value t201742[] = {X_85069}; invoke(t201741, NM(42), SITE(127371), t201742, uint32_t(1)); }); });
}
// knolls 103325
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value X_85371 = c[0]; Value z_85372 = c[1]; Value base11_85373 = c[2]; Value k_85374 = c[3]; Value sd_85375 = c[4]; 
double G22_85376 = ((num(z_85372) * 0.34) + 150.0); Value a2_85377 = ({ const Value t202512[] = {sd_85375, k_85374, Value((num(X_85371) / G22_85376))}; call(G.noise_269, undefined, t202512, uint32_t(3)); }); Value b_85378 = ({ const Value t202513[] = {sd_85375, add(k_85374, Value(40.0)), Value((num(X_85371) / (G22_85376 * 0.37)))}; call(G.noise_269, undefined, t202513, uint32_t(3)); }); double off3_85379 = Jmax(0.0, (num(z_85372) - 40.0)); double s2_85380 = std::tanh(((num(({ const Value t202514[] = {sd_85375, Value(610.0), Value((num(X_85371) / 2300.0))}; call(G.noise_269, undefined, t202514, uint32_t(3)); })) * 2.0) + 0.5)); double d_85381 = (1.1 - Jhypot((num(a2_85377) * 1.5), 0.3));
if (less(z_85372, Value(60.0), 0)) {
return add(base11_85373, Value(((off3_85379 * 0.09) * s2_85380)));
}
Value hill2_85382 = ({ Value t202516 = add(add(base11_85373, Value((((s2_85380 > 0.0) ? ((Jmin(off3_85379, 900.0) * 0.2) * s2_85380) : ((((-Jmin(off3_85379, 260.0)) * 0.24) * (-s2_85380)) + ((Jmax(0.0, (off3_85379 - 420.0)) * 0.16) * num(({ const Value t202515[] = {Value((-s2_85380)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t202515, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85381))))), Value(((Jmin(off3_85379, 1400.0) * 0.05) * d_85381))); add(t202516, Value(((off3_85379 * 0.006) * num(b_85378)))); });
return ({ const Value t202517[] = {hill2_85382, ({ Value t202519 = ({ Value t202518 = add(add(base11_85373, Value(190.0)), Value(((560.0 * d_85381) * d_85381))); add(t202518, Value((130.0 * num(b_85378)))); }); add(t202519, Value((less(z_85372, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t202520[] = {Value(std::log(num(z_85372))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t202520, uint32_t(3)); })}; call(G.mix3_265, undefined, t202517, uint32_t(3)); });
}
// function 104412
Value w14139(const Call& c) { (void)c;     Value __85795 = c[0]; Value e_85796 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_85796) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_85796) * 1.54))), Value(4.0)})});
}
// at19 104469
Value f14147(double a2_85854, Value z_85855, Value K2_85828, Value X_85836, Value H7_85839) { 
return listed({({ const Value t204000 = K2_85828; ({ const Value t204001[] = {add(X_85836, Value(a2_85854)), z_85855}; invoke(t204000, NM(592), SITE(128786), t204001, uint32_t(2)); }); }), add(({ const Value t204002 = K2_85828; ({ const Value t204003[] = {H7_85839, z_85855}; invoke(t204002, NM(593), SITE(128787), t204003, uint32_t(2)); }); }), Value(1.0))});
}
// woolmules 106456
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87021 = c[0]; Value q2_87022 = c[1]; Value T6_87023 = c[2]; 
double dir_87024 = (less(({ const Value t207323 = T6_87023; ({ const Value t207324[] = {Value(1.0)}; invoke(t207323, NM(61), SITE(130803), t207324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207326 = listOf(({ const Value t207325[] = {K2_87021, T6_87023, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t207325, uint32_t(4)); })); Value u_87025 = element(t207326, 0.0); Value a2_87026 = element(t207326, 1.0); Value f3_87027 = get(T6_87023, NM(204), SITE(130804));
(void)({ const Value t207327[] = {K2_87021, a2_87026, Value(function(w14310, "", 0, {K2_87021, q2_87022, Value(dir_87024), u_87025, T6_87023, f3_87027}, 2))}; call(G.faded_3319, undefined, t207327, uint32_t(3)); });
return undefined;
}
// species 107309
Value w14364(const Call& c) { (void)c;     Value r4_87197 = c[0]; 
return (less(r4_87197, Value(0.44), 0) ? listed({TX(2175), Value(7.0), Value(12.0)}) : (less(r4_87197, Value(0.7), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87197, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// species 108467
Value w14484(const Call& c) { (void)c;     Value r4_87570 = c[0]; 
return (less(r4_87570, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87570, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87570, Value(0.8), 0) ? listed({TX(1490), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// cinema 110015
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88009 = c[0]; Value i_88010 = c[1]; Value T6_88011 = c[2]; 
Value P15_88012 = ({ const Value t209396[] = {K2_88009, i_88010, T6_88011}; call(G.begin_3421, undefined, t209396, uint32_t(3)); }); Value mat5_88013 = ({ const Value t209397[] = {K2_88009}; call(G.near6_3171, undefined, t209397, uint32_t(1)); }); const Value t209398 = K2_88009; needObject(t209398); Value c2_88014 = get(t209398, NM(186), SITE(131922)); Value L5_88015 = get(t209398, NM(207), SITE(131923)); Value time_88016 = get(t209398, NM(502), SITE(131924)); Value col_88017 = ({ Value t209400 = G.NEON3_3169; element(t209400, ({ Value t209399 = G.TUBES_3416; element(t209399, Jmod(num(get(i_88010, NM(492), SITE(131925))), 3.0)); })); }); Value wall6_88018 = ({ const Value t209401[] = {({ Value t209402 = G.PASTEL_3414; element(t209402, Jmod(double(i32(num(get(i_88010, NM(492), SITE(131926)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88013, undefined, t209401, uint32_t(1)); });
(void)({ const Value t209403 = P15_88012; ({ const Value t209404[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88018}; invoke(t209403, NM(476), SITE(131927), t209404, uint32_t(5)); }); });
(void)({ const Value t209405 = P15_88012; ({ const Value t209406[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88018}; invoke(t209405, NM(562), SITE(131928), t209406, uint32_t(2)); }); });
(void)({ const Value t209407 = P15_88012; ({ const Value t209408[] = {({ const Value t209409 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t209410[] = {Value(function(w14573, "", 1, {}, 2))}; invoke(t209409, NM(16), SITE(131929), t209410, uint32_t(1)); }); }), ({ const Value t209411[] = {({ Value t209412 = G.TRIM_3415; element(t209412, Jmod(num(get(i_88010, NM(492), SITE(131930))), 5.0)); })}; call(mat5_88013, undefined, t209411, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88011, NM(302), SITE(131931))))))}; invoke(t209407, NM(210), SITE(131932), t209408, uint32_t(3)); }); });
(void)({ const Value t209413 = P15_88012; ({ const Value t209414[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t209415[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88013, undefined, t209415, uint32_t(1)); })}; invoke(t209413, NM(562), SITE(131933), t209414, uint32_t(2)); }); });
Value t_88019 = listed({TX(17), TX(1825), TX(1826), TX(1825), TX(2091), TX(17), TX(11862)}); double n3_88020 = 7.0;
{ double e_88022 = 0.0;
for (; (e_88022 < n3_88020); (e_88022 = (e_88022 + 1.0))) {
(void)({ const Value t209417[] = {K2_88009, P15_88012, element(t_88019, e_88022), Value(0.0), Value((16.9 - (e_88022 * 1.75))), Value(1.5), col_88017, Value((({ double t209418 = Jmod(std::floor((num(time_88016) * 3.0)), 24.0); (t209418 == e_88022); }) ? 0.5 : 1.0))}; call(G.neonText2_3177, undefined, t209417, uint32_t(8)); });
} }
(void)({ const Value t209419[] = {K2_88009, P15_88012, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3169, NM(1107), SITE(131934)), Value(1.4)}; call(G.tube6_3176, undefined, t209419, uint32_t(5)); });
(void)({ const Value t209420 = P15_88012; ({ const Value t209421[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t209422[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88013, undefined, t209422, uint32_t(1)); })}; invoke(t209420, NM(476), SITE(131935), t209421, uint32_t(5)); }); });
(void)({ const Value t209425 = ({ const Value t209423 = K2_88009; ({ const Value t209424[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88015, NM(65), SITE(131936)))))}; invoke(t209423, NM(555), SITE(131937), t209424, uint32_t(2)); }); }); set(c2_88014, NM(27), t209425, SITE(131938)); t209425; });
(void)({ const Value t209426 = c2_88014; ({ const Value t209427[] = {({ const Value t209428 = P15_88012; ({ const Value t209429[] = {Value((-9.3))}; invoke(t209428, NM(477), SITE(131939), t209429, uint32_t(1)); }); }), ({ const Value t209430 = P15_88012; ({ const Value t209431[] = {Value(5.1)}; invoke(t209430, NM(560), SITE(131940), t209431, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88011, NM(302), SITE(131941))))), Value((1.5 * num(get(T6_88011, NM(302), SITE(131942)))))}; invoke(t209426, NM(46), SITE(131943), t209427, uint32_t(4)); }); });
(void)({ const Value t209432 = P15_88012; ({ const Value t209433[] = {({ Value t209434 = listed({TX(13348), TX(13349), TX(13350)}); element(t209434, Jmod(num(get(i_88010, NM(492), SITE(131944))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t209435 = K2_88009; ({ const Value t209436[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t209435, NM(555), SITE(131945), t209436, uint32_t(1)); }); })}; invoke(t209432, NM(39), SITE(131946), t209433, uint32_t(5)); }); });
(void)({ const Value t209437 = P15_88012; ({ const Value t209438[] = {TX(13351), Value(0.0), Value(3.62), Value(0.5), ({ const Value t209439 = K2_88009; ({ const Value t209440[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t209439, NM(555), SITE(131947), t209440, uint32_t(1)); }); })}; invoke(t209437, NM(39), SITE(131948), t209438, uint32_t(5)); }); });
(void)({ const Value t209441[] = {K2_88009, P15_88012, ({ const Value t209442 = global(NM(122), SITE(131949)); ({ const Value t209443[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14574, "", 2, {}, 2))}; invoke(t209442, NM(123), SITE(131950), t209443, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88016) * 6.0))))), Value(0.5)}; call(G.lampRow_3234, undefined, t209441, uint32_t(6)); });
(void)({ const Value t209444 = P15_88012; ({ const Value t209445[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t209446 = K2_88009; ({ const Value t209447[] = {({ const Value t209448 = K2_88009; ({ const Value t209449[] = {({ const Value t209450 = L5_88015; ({ const Value t209451[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t209450, NM(193), SITE(131951), t209451, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88015, NM(65), SITE(131952)))))}; invoke(t209448, NM(556), SITE(131953), t209449, uint32_t(3)); }); })}; invoke(t209446, NM(555), SITE(131954), t209447, uint32_t(1)); }); })}; invoke(t209444, NM(476), SITE(131955), t209445, uint32_t(5)); }); });
(void)({ const Value t209452 = P15_88012; ({ const Value t209453[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t209454[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88013, undefined, t209454, uint32_t(1)); })}; invoke(t209452, NM(476), SITE(131956), t209453, uint32_t(5)); }); });
{ double e_88025 = 0.0;
for (; (e_88025 < 4.0); (e_88025 = (e_88025 + 1.0))) {
(void)({ const Value t209456 = K2_88009; ({ const Value t209457[] = {Value(({ double t209458 = (num(get(i_88010, NM(103), SITE(131957))) - 5.4); (t209458 + (e_88025 * 1.1)); })), Value((num(get(i_88010, NM(493), SITE(131958))) - 1.6)), ({ Obj* t209459 = object(2); copyInto(t209459, ({ const Value t209460 = K2_88009; ({ const Value t209461[] = {Value(({ double t209462 = Jmod(num(get(i_88010, NM(492), SITE(131959))), 91.0); (t209462 + e_88025); }))}; invoke(t209460, NM(631), SITE(131960), t209461, uint32_t(1)); }); })); t209459->put(NM(370), Value(1.0)); Value{t209459}; })}; invoke(t209456, NM(505), SITE(131961), t209457, uint32_t(3)); }); });
} }
(void)({ const Value t209463[] = {K2_88009, i_88010, Value((num(get(i_88010, NM(493), SITE(131962))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13352), Value(1.0)})})}; call(G.cars4_3424, undefined, t209463, uint32_t(4)); });
return undefined;
}
// whale 110790
Value w14638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88544 = c[0]; Value q2_88545 = c[1]; Value T6_88546 = c[2]; 
double m3_88547 = ({ Value t211239 = get(K2_88544, NM(116), SITE(133019)); (num(t211239) / num(({ Value t211238 = get(q2_88545, NM(493), SITE(133020)); add(t211238, get(K2_88544, NM(587), SITE(133021))); }))); }); Value P15_88548 = ({ const Value t211240[] = {K2_88544, ({ const Value t211241 = K2_88544; ({ const Value t211242[] = {get(q2_88545, NM(103), SITE(133022)), get(q2_88545, NM(493), SITE(133023))}; invoke(t211241, NM(592), SITE(133024), t211242, uint32_t(2)); }); }), ({ const Value t211243 = K2_88544; ({ const Value t211244[] = {Value(0.0), get(q2_88545, NM(493), SITE(133025))}; invoke(t211243, NM(593), SITE(133026), t211244, uint32_t(2)); }); }), Value(m3_88547), get(T6_88546, NM(190), SITE(133027))}; call(G.pen5_3174, undefined, t211240, uint32_t(5)); }); double t_88549 = Jmod(num(get(K2_88544, NM(502), SITE(133028))), 16.0); double a2_88550 = std::sin((M_PI * num(({ const Value t211245[] = {Value((t_88549 / 5.0))}; call(G.clamp4_264, undefined, t211245, uint32_t(1)); })))); double b_88551 = std::sin((M_PI * num(({ const Value t211246[] = {Value(((t_88549 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t211246, uint32_t(1)); }))));
if ((a2_88550 > 0.02)) {
{
(void)({ const Value t211247 = P15_88548; ({ const Value t211248[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88550)), Value(1.0), Value((1.6 * a2_88550))}), listed({Value(5.0), Value((1.4 * a2_88550)), Value(7.0), Value(0.0)})}), ({ const Value t211249 = T6_88546; ({ const Value t211250[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211249, NM(204), SITE(133029), t211250, uint32_t(1)); }); })}; invoke(t211247, NM(747), SITE(133030), t211248, uint32_t(2)); }); });
{ double e_88552 = 0.0;
for (; (e_88552 < 6.0); (e_88552 = (e_88552 + 1.0))) {
{
const Value t211254 = listOf(({ Value t211252 = get(K2_88544, NM(502), SITE(133031)); double t211253 = e_88552; f418(t211252, Value(2.0), Value(t211253), get(q2_88545, NM(495), SITE(133032))); })); Value w_88553 = element(t211254, 0.0);
(void)({ Value t211262 = get(K2_88544, NM(186), SITE(133033)); Value t211263 = ({ const Value t211255 = P15_88548; ({ const Value t211256[] = {Value(({ double t211257 = (4.0 + ((0.5 * std::sin((e_88552 * 2.4))) * num(w_88553))); (t211257 - (num(w_88553) * 0.8)); }))}; invoke(t211255, NM(477), SITE(133034), t211256, uint32_t(1)); }); }); Value t211264 = ({ const Value t211258 = P15_88548; ({ const Value t211259[] = {Value(((1.2 * a2_88550) + ((4.0 * a2_88550) * std::sin((num(w_88553) * 2.0)))))}; invoke(t211258, NM(560), SITE(133035), t211259, uint32_t(1)); }); }); double t211265 = ((0.3 + (0.9 * num(w_88553))) * m3_88547); Value t211266 = ({ const Value t211260 = K2_88544; ({ const Value t211261[] = {get(get(K2_88544, NM(207), SITE(133036)), NM(579), SITE(133037)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88544, NM(207), SITE(133038)), NM(576), SITE(133039)))))}; invoke(t211260, NM(556), SITE(133040), t211261, uint32_t(3)); }); }); double t211267 = ((0.42 * a2_88550) * (1.0 - num(w_88553))); f425(t211262, t211263, t211264, t211265, t211266, Value(t211267), Value(e_88552)); });
}
} }
}
}
if ((b_88551 > 0.02)) {
(void)({ const Value t211268 = P15_88548; ({ const Value t211269[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88551))}), listed({Value((-3.4)), Value((3.4 * b_88551)), Value((-3.8)), Value((3.9 * b_88551))}), listed({Value((-1.6)), Value((4.1 * b_88551)), Value(0.0), Value((3.2 * b_88551))}), listed({Value(1.6), Value((4.1 * b_88551)), Value(3.8), Value((3.9 * b_88551))}), listed({Value(3.4), Value((3.2 * b_88551)), Value(0.6), Value((2.0 * b_88551))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t211270 = T6_88546; ({ const Value t211271[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211270, NM(204), SITE(133041), t211271, uint32_t(1)); }); })}; invoke(t211268, NM(747), SITE(133042), t211269, uint32_t(2)); }); });
}
return undefined;
}
// function 112618
Value w14769(const Call& c) { (void)c;     Value x_89349 = c[0]; 
return listed({listed({x_89349, Value(1.6)}), listed({x_89349, Value(4.6)})});
}
// function 112750
Value w14777(const Call& c) { (void)c;   const Value d_89427 = c.fn->held_()[0];  Value __89428 = c[0]; Value e_89429 = c[1]; 
return listed({listed({Value((num(d_89427) * (1.3 + (num(e_89429) * 0.5)))), Value(0.4)}), listed({Value((num(d_89427) * (1.3 + (num(e_89429) * 0.5)))), Value((2.94 - (num(e_89429) * 0.06)))})});
}
// springpool 112774
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89444 = c[0]; Value i_89445 = c[1]; Value T6_89446 = c[2]; 
const Value t213898 = K2_89444; needObject(t213898); Value c2_89447 = get(t213898, NM(186), SITE(134610)); Value L5_89448 = get(t213898, NM(207), SITE(134611)); Value css12_89449 = get(t213898, NM(555), SITE(134612)); Value mixc18_89450 = get(t213898, NM(556), SITE(134613)); const Value t213899 = T6_89446; needObject(t213899); Value r4_89451 = get(t213899, NM(61), SITE(134614)); Value X_89452 = get(i_89445, NM(103), SITE(134615)); double zf_89453 = 122.0; double zn_89454 = 58.0; Value sd_89455 = get(get(K2_89444, NM(500), SITE(134616)), NM(492), SITE(134617)); Value H7_89456 = ({ const Value t213900[] = {K2_89444, X_89452}; call(G.levOf_3513, undefined, t213900, uint32_t(2)); }); Value at19_89457 = Value(function(w14782, "at19", 2, {K2_89444, X_89452, H7_89456}, 2));
Value y02_89460 = element(({ const Value t213901[] = {Value(0.0), Value(zf_89453)}; call(at19_89457, undefined, t213901, uint32_t(2)); }), 1.0); Value y12_89461 = element(({ const Value t213902[] = {Value(0.0), Value(zn_89454)}; call(at19_89457, undefined, t213902, uint32_t(2)); }), 1.0); Value sky3_89462 = (truthy(get(L5_89448, NM(602), SITE(134621))) ? ({ const Value t213903[] = {get(L5_89448, NM(579), SITE(134618)), get(L5_89448, NM(13), SITE(134619)), Value(0.3)}; call(mixc18_89450, undefined, t213903, uint32_t(3)); }) : get(L5_89448, NM(579), SITE(134620)));
(void)f14784(1.06, c2_89447, at19_89457, sd_89455, i_89445, zn_89454, zf_89453);
(void)({ const Value t213906 = ({ const Value t213904 = T6_89446; ({ const Value t213905[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t213904, NM(559), SITE(134622), t213905, uint32_t(1)); }); }); set(c2_89447, NM(27), t213906, SITE(134623)); t213906; });
(void)({ const Value t213907 = c2_89447; invoke(t213907, NM(204), SITE(134624), nullptr, uint32_t(0)); });
(void)f14784(1.0, c2_89447, at19_89457, sd_89455, i_89445, zn_89454, zf_89453);
Value g_89463 = ({ const Value t213908 = c2_89447; ({ const Value t213909[] = {Value(0.0), y02_89460, Value(0.0), y12_89461}; invoke(t213908, NM(301), SITE(134625), t213909, uint32_t(4)); }); });
(void)({ const Value t213910 = g_89463; ({ const Value t213911[] = {Value(0.0), ({ const Value t213912[] = {({ const Value t213913[] = {({ const Value t213914[] = {({ const Value t213915 = L5_89448; ({ const Value t213916[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t213915, NM(193), SITE(134626), t213916, uint32_t(1)); }); }), sky3_89462, Value(0.22)}; call(mixc18_89450, undefined, t213914, uint32_t(3)); }), get(L5_89448, NM(104), SITE(134627)), Value(0.12)}; call(mixc18_89450, undefined, t213913, uint32_t(3)); })}; call(css12_89449, undefined, t213912, uint32_t(1)); })}; invoke(t213910, NM(45), SITE(134628), t213911, uint32_t(2)); }); });
(void)({ const Value t213917 = g_89463; ({ const Value t213918[] = {Value(1.0), ({ const Value t213919[] = {({ const Value t213920[] = {({ const Value t213921 = L5_89448; ({ const Value t213922[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t213921, NM(193), SITE(134629), t213922, uint32_t(1)); }); }), sky3_89462, Value(0.14)}; call(mixc18_89450, undefined, t213920, uint32_t(3)); })}; call(css12_89449, undefined, t213919, uint32_t(1)); })}; invoke(t213917, NM(45), SITE(134630), t213918, uint32_t(2)); }); });
(void)({ const Value t213923 = g_89463; set(c2_89447, NM(27), t213923, SITE(134631)); t213923; });
(void)({ const Value t213924 = c2_89447; invoke(t213924, NM(204), SITE(134632), nullptr, uint32_t(0)); });
const Value t213926 = listOf(({ const Value t213925[] = {Value(4.0), Value(88.0)}; call(at19_89457, undefined, t213925, uint32_t(2)); })); Value cx_89464 = element(t213926, 0.0); Value cy_89465 = element(t213926, 1.0); double m3_89466 = ({ Value t213927 = get(K2_89444, NM(116), SITE(134633)); (num(t213927) / num(add(Value(88.0), get(K2_89444, NM(587), SITE(134634))))); });
for (Walk t213928(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t213928.next();) { const Value t213929 = listOf(t213928.now()); Value k_89476 = element(t213929, 0.0); Value q2_89477 = element(t213929, 1.0); Value a2_89478 = element(t213929, 2.0);
{
(void)({ const Value t213930 = c2_89447; invoke(t213930, NM(119), SITE(134635), nullptr, uint32_t(0)); });
(void)({ const Value t213931 = c2_89447; ({ const Value t213932[] = {cx_89464, cy_89465, Value(((25.0 * num(k_89476)) * m3_89466)), Value(((({ double t213933 = ((4.6 * num(k_89476)) * m3_89466); (t213933 * (num(y12_89461) - num(y02_89460))); }) / (30.0 * m3_89466)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t213931, NM(324), SITE(134636), t213932, uint32_t(7)); }); });
(void)({ const Value t213938 = ({ const Value t213934[] = {({ const Value t213935[] = {({ const Value t213936 = L5_89448; ({ const Value t213937[] = {q2_89477}; invoke(t213936, NM(193), SITE(134637), t213937, uint32_t(1)); }); }), get(L5_89448, NM(104), SITE(134638)), Value(0.1)}; call(mixc18_89450, undefined, t213935, uint32_t(3)); }), a2_89478}; call(css12_89449, undefined, t213934, uint32_t(2)); }); set(c2_89447, NM(27), t213938, SITE(134639)); t213938; });
(void)({ const Value t213939 = c2_89447; invoke(t213939, NM(204), SITE(134640), nullptr, uint32_t(0)); });
}
}
{ double e_89479 = 0.0;
for (; (e_89479 < 7.0); (e_89479 = (e_89479 + 1.0))) {
{
const Value t213945 = listOf(({ const Value t213941[] = {Value(((num(({ const Value t213942[] = {Value(e_89479)}; call(r4_89451, undefined, t213942, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t213943[] = {Value((zn_89454 + 12.0)), Value((zf_89453 - 16.0)), ({ const Value t213944[] = {Value((e_89479 + 10.0))}; call(r4_89451, undefined, t213944, uint32_t(1)); })}; call(G.mix3_265, undefined, t213943, uint32_t(3)); })}; call(at19_89457, undefined, t213941, uint32_t(2)); })); Value px3_89480 = element(t213945, 0.0); Value py2_89481 = element(t213945, 1.0);
(void)({ const Value t213948 = ({ const Value t213946[] = {({ const Value t213947[] = {get(L5_89448, NM(49), SITE(134641)), G.WHITE18_3476, Value((0.5 * num(get(L5_89448, NM(576), SITE(134642)))))}; call(mixc18_89450, undefined, t213947, uint32_t(3)); }), Value(((0.3 * num(get(L5_89448, NM(576), SITE(134643)))) + 0.05))}; call(css12_89449, undefined, t213946, uint32_t(2)); }); set(c2_89447, NM(27), t213948, SITE(134644)); t213948; });
(void)({ const Value t213949 = c2_89447; ({ const Value t213950[] = {add(px3_89480, Value((2.0 * std::sin(({ double t213951 = (num(get(K2_89444, NM(502), SITE(134645))) * 0.7); (t213951 + e_89479); }))))), py2_89481, Value((9.0 + (9.0 * num(({ const Value t213952[] = {Value((e_89479 + 20.0))}; call(r4_89451, undefined, t213952, uint32_t(1)); }))))), Value(0.9)}; invoke(t213949, NM(46), SITE(134646), t213950, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t213955 = (less(({ const Value t213953[] = {K2_89444}; call(G.doyOf2_3487, undefined, t213953, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t213954[] = {K2_89444}; call(G.doyOf2_3487, undefined, t213954, uint32_t(1)); }), Value(320.0), 1)); t213955 ? Value(t213955) : Value(double(i32(num(get(i_89445, NM(492), SITE(134647)))) & i32(1.0))); }))) {
{ double e_89482 = 0.0;
for (; (e_89482 < 3.0); (e_89482 = (e_89482 + 1.0))) {
{
double z_89483 = (74.0 + (e_89482 * 13.0)); const Value t213960 = listOf(({ const Value t213957[] = {({ Value t213959 = get(K2_89444, NM(502), SITE(134648)); add(t213959, Value((num(({ const Value t213958[] = {Value((30.0 + e_89482))}; call(r4_89451, undefined, t213958, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3453, undefined, t213957, uint32_t(3)); })); Value u_89484 = element(t213960, 0.0); Value dir_89485 = element(t213960, 1.0); const Value t213962 = listOf(({ const Value t213961[] = {add(Value(((-8.0) + (e_89482 * 11.0))), u_89484), Value(z_89483)}; call(at19_89457, undefined, t213961, uint32_t(2)); })); Value x_89486 = element(t213962, 0.0); Value y_89487 = element(t213962, 1.0);
(void)({ double t213964 = ({ Value t213963 = get(K2_89444, NM(116), SITE(134649)); (num(t213963) / num(add(Value(z_89483), get(K2_89444, NM(587), SITE(134650))))); }); f3359(K2_89444, x_89486, y_89487, t213964, dir_89485, (1.0 - (0.28 * double((e_89482 == 2.0)))), T6_89446); });
}
} }
}
Value P15_89467 = ({ Arr* t213965 = array(4); t213965->push(K2_89444); spread(t213965, ({ const Value t213966[] = {Value(26.0), Value(70.0)}; call(at19_89457, undefined, t213966, uint32_t(2)); })); t213965->push(Value(({ Value t213967 = get(K2_89444, NM(116), SITE(134651)); (num(t213967) / num(add(Value(70.0), get(K2_89444, NM(587), SITE(134652))))); }))); t213965->push(get(T6_89446, NM(49), SITE(134653))); const Value t213965r = call(G.pen5_3174, undefined, t213965->a, uint32_t(t213965->n)); keep(t213965); t213965r; });
(void)({ const Value t213968 = P15_89467; ({ const Value t213969[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t213970 = T6_89446; ({ const Value t213971[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t213970, NM(559), SITE(134654), t213971, uint32_t(1)); }); })}; invoke(t213968, NM(476), SITE(134655), t213969, uint32_t(5)); }); });
(void)({ const Value t213972 = P15_89467; ({ const Value t213973[] = {({ Arr* t213974 = array(5); t213974->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t213974->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t213974->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t213974, ({ const Value t213975[] = {P15_89467, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3524, undefined, t213975, uint32_t(6)); })); t213974->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t213974}; }), ({ const Value t213976 = T6_89446; ({ const Value t213977[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t213976, NM(559), SITE(134656), t213977, uint32_t(1)); }); }), Value(1.2)}; invoke(t213972, NM(210), SITE(134657), t213973, uint32_t(3)); }); });
if (truthy(({ const Value t213978[] = {K2_89444}; call(G.day13_3489, undefined, t213978, uint32_t(1)); }))) {
{
{ double e_89488 = 0.0;
for (; (e_89488 < 4.0); (e_89488 = (e_89488 + 1.0))) {
(void)({ const Value t213980[] = {K2_89444, P15_89467, Value(((-4.0) + (e_89488 * 2.7))), Value(0.7), ({ const Value t213981 = T6_89446; ({ const Value t213982[] = {({ Value t213984 = G.SHADE_3417; element(t213984, Jmod(num(({ double t213983 = e_89488; add(Value(t213983), get(i_89445, NM(492), SITE(134658))); })), 6.0)); })}; invoke(t213981, NM(559), SITE(134659), t213982, uint32_t(1)); }); }), ({ const Value t213985 = T6_89446; ({ const Value t213986[] = {({ Value t213987 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t213987, double(i32(e_89488) & i32(1.0))); })}; invoke(t213985, NM(559), SITE(134660), t213986, uint32_t(1)); }); }), Value(double(i32(e_89488) & i32(1.0)))}; call(G.body_3494, undefined, t213980, uint32_t(7)); });
} }
{ double e_89489 = 0.0;
for (; (e_89489 < 5.0); (e_89489 = (e_89489 + 1.0))) {
{
double z_89490 = (68.0 + (e_89489 * 8.0)); const Value t213992 = listOf(({ const Value t213989[] = {Value(({ double t213991 = ((-28.0) + (e_89489 * 9.0)); (t213991 + (2.0 * std::sin(({ double t213990 = (num(get(K2_89444, NM(502), SITE(134661))) * 0.3); (t213990 + e_89489); })))); })), Value(z_89490)}; call(at19_89457, undefined, t213989, uint32_t(2)); })); Value x_89491 = element(t213992, 0.0); Value y_89492 = element(t213992, 1.0); double q2_89493 = ({ Value t213993 = get(K2_89444, NM(116), SITE(134662)); (num(t213993) / num(add(Value(z_89490), get(K2_89444, NM(587), SITE(134663))))); });
(void)({ const Value t213996 = ({ const Value t213994 = T6_89446; ({ const Value t213995[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t213994, NM(559), SITE(134664), t213995, uint32_t(1)); }); }); set(c2_89447, NM(27), t213996, SITE(134665)); t213996; });
(void)({ const Value t213997 = c2_89447; invoke(t213997, NM(119), SITE(134666), nullptr, uint32_t(0)); });
(void)({ const Value t213998 = c2_89447; ({ const Value t213999[] = {x_89491, Value((num(y_89492) - (0.2 * q2_89493))), Value((0.17 * q2_89493)), Value(0.0), Value(G.TAU45_3475)}; invoke(t213998, NM(275), SITE(134667), t213999, uint32_t(5)); }); });
(void)({ const Value t214000 = c2_89447; invoke(t214000, NM(204), SITE(134668), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89489) & i32(1.0)))) {
{
(void)({ const Value t214004 = ({ const Value t214001 = T6_89446; ({ const Value t214002[] = {({ Value t214003 = G.SHADE_3417; element(t214003, Jmod(e_89489, 6.0)); })}; invoke(t214001, NM(559), SITE(134669), t214002, uint32_t(1)); }); }); set(c2_89447, NM(27), t214004, SITE(134670)); t214004; });
(void)({ const Value t214005 = c2_89447; invoke(t214005, NM(119), SITE(134671), nullptr, uint32_t(0)); });
(void)({ const Value t214006 = c2_89447; ({ const Value t214007[] = {add(x_89491, Value((0.8 * q2_89493))), y_89492, Value((0.62 * q2_89493)), Value((0.16 * q2_89493)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t214006, NM(324), SITE(134672), t214007, uint32_t(7)); }); });
(void)({ const Value t214008 = c2_89447; invoke(t214008, NM(204), SITE(134673), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// peanuts 113665
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90118 = c[0]; Value q2_90119 = c[1]; Value T6_90120 = c[2]; 
Value P15_90121 = ({ const Value t216004[] = {K2_90118, T6_90120}; call(G.S02_3526, undefined, t216004, uint32_t(2)); }); Value f3_90122 = get(T6_90120, NM(204), SITE(135746));
(void)({ const Value t216005 = T6_90120; ({ const Value t216006[] = {get(T6_90120, NM(7), SITE(135747)), get(T6_90120, NM(8), SITE(135748)), Value(2.0)}; invoke(t216005, NM(239), SITE(135749), t216006, uint32_t(3)); }); });
(void)({ const Value t216007 = P15_90121; ({ const Value t216008[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216009[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90122, undefined, t216009, uint32_t(1)); })}; invoke(t216007, NM(562), SITE(135750), t216008, uint32_t(2)); }); });
(void)({ const Value t216010 = P15_90121; ({ const Value t216011[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216012[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90122, undefined, t216012, uint32_t(1)); }), Value(1.2)}; invoke(t216010, NM(210), SITE(135751), t216011, uint32_t(3)); }); });
(void)({ const Value t216013 = P15_90121; ({ const Value t216014[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216015[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90122, undefined, t216015, uint32_t(1)); })}; invoke(t216013, NM(747), SITE(135752), t216014, uint32_t(2)); }); });
(void)({ const Value t216016 = P15_90121; ({ const Value t216017[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216018[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90122, undefined, t216018, uint32_t(1)); }), Value(1.4)}; invoke(t216016, NM(210), SITE(135753), t216017, uint32_t(3)); }); });
{ double e_90123 = 0.0;
for (; (e_90123 < 4.0); (e_90123 = (e_90123 + 1.0))) {
{
Value u_90124 = ({ Value t216020 = get(K2_90118, NM(502), SITE(135754)); f417(t216020, 0.3, e_90123, Value(4.0), undefined); });
(void)({ Value t216029 = get(K2_90118, NM(186), SITE(135755)); Value t216030 = ({ const Value t216021 = P15_90121; ({ const Value t216022[] = {Value((0.2 * std::sin(({ double t216023 = (e_90123 * 3.0); (t216023 + (num(u_90124) * 3.0)); }))))}; invoke(t216021, NM(477), SITE(135756), t216022, uint32_t(1)); }); }); Value t216031 = ({ const Value t216024 = P15_90121; ({ const Value t216025[] = {Value((1.15 + (num(u_90124) * 1.4)))}; invoke(t216024, NM(560), SITE(135757), t216025, uint32_t(1)); }); }); double t216032 = ({ double t216026 = (0.16 + (0.4 * num(u_90124))); (t216026 * num(get(T6_90120, NM(302), SITE(135758)))); }); Value t216033 = ({ const Value t216027 = K2_90118; ({ const Value t216028[] = {get(get(K2_90118, NM(207), SITE(135759)), NM(579), SITE(135760)), G.WHITE18_3476, Value(((0.6 * num(get(get(K2_90118, NM(207), SITE(135761)), NM(576), SITE(135762)))) + 0.2))}; invoke(t216027, NM(556), SITE(135763), t216028, uint32_t(3)); }); }); double t216034 = (0.4 * (1.0 - num(u_90124))); f425(t216029, t216030, t216031, t216032, t216033, Value(t216034), Value(e_90123)); });
}
} }
(void)({ const Value t216035 = K2_90118; ({ const Value t216036[] = {add(get(q2_90119, NM(103), SITE(135764)), Value(1.1)), get(q2_90119, NM(493), SITE(135765)), ({ Obj* t216037 = object(3); copyInto(t216037, ({ const Value t216038 = K2_90118; ({ const Value t216039[] = {get(q2_90119, NM(495), SITE(135766))}; invoke(t216038, NM(631), SITE(135767), t216039, uint32_t(1)); }); })); t216037->put(NM(361), TX(1076)); t216037->put(NM(370), Value((-1.0))); Value{t216037}; })}; invoke(t216035, NM(505), SITE(135768), t216036, uint32_t(3)); }); });
(void)({ const Value t216040 = P15_90121; ({ const Value t216041[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216042[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90122, undefined, t216042, uint32_t(1)); })}; invoke(t216040, NM(476), SITE(135769), t216041, uint32_t(5)); }); });
(void)({ const Value t216043 = P15_90121; ({ const Value t216044[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216045[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90122, undefined, t216045, uint32_t(1)); })}; invoke(t216043, NM(39), SITE(135770), t216044, uint32_t(5)); }); });
(void)({ const Value t216046 = P15_90121; ({ const Value t216047[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216048[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90122, undefined, t216048, uint32_t(1)); })}; invoke(t216046, NM(39), SITE(135771), t216047, uint32_t(5)); }); });
return undefined;
}
// warm11 114055
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value e_90262 = c[0]; 
return ({ const Value t216380 = ({ const Value t216379[] = {e_90262}; call(G.fair3_3561, undefined, t216379, uint32_t(1)); }); !truthy(t216380) ? t216380 : Value(less(get(get(e_90262, NM(501), SITE(135973)), NM(490), SITE(135974)), Value(19.0), 1)); });
}
// function 114085
Value w14927(const Call& c) { (void)c;     Value e_90305 = c[0]; 
return Value((less(get(e_90305, NM(614), SITE(135977)), Value(90.0), 1) && less(get(e_90305, NM(614), SITE(135978)), Value(300.0), 0)));
}
// function 114626
Value w14961(const Call& c) { (void)c;     Value e_90338 = c[0]; 
return Value(less(get(e_90338, NM(65), SITE(136013)), Value(0.9), 0));
}
// row4 114993
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value x_90380 = c[0]; Value n3_90381 = c[1]; Value t216489 = c[2]; if (t216489.undef()) t216489 = Value(G.ROOM9_3580); Value d_90382 = t216489; 
return ({ const Value t216490 = global(NM(122), SITE(136072)); ({ const Value t216491[] = {made(SHAPE(6), {add(n3_90381, Value(1.0))}), Value(function(w14984, "", 2, {x_90380, d_90382}, 2))}; invoke(t216490, NM(123), SITE(136073), t216491, uint32_t(2)); }); });
}
// function 115041
Value w14996(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136119)), nullptr, uint32_t(0));
}
// r4 115680
Value f15057(double i_90700, Value sd_90695) { Globals& G = *now_; 
return ({ const Value t217035[] = {sd_90695, Value(5.0), Value(i_90700)}; call(G.hash_268, undefined, t217035, uint32_t(3)); });
}
// r4 115831
Value f15072(double q2_90820, Value sd_90804, Box* i_90807) { Globals& G = *now_; 
return ({ const Value t217257[] = {sd_90804, Value((40.0 + q2_90820)), i_90807->v}; call(G.hash_268, undefined, t217257, uint32_t(3)); });
}
// garden 115928
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90896 = c[0]; Value w_90897 = c[1]; Value h4_90898 = c[2]; Value sd_90899 = c[3]; 
double W9_90901 = (7.6 + (num(f15090(Value(1.0), sd_90899)) * 1.6)); double x_90902 = ((-6.6) + (num(f15090(Value(2.0), sd_90899)) * 1.2)); double H7_90903 = (less(h4_90898, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_90904 = ({ Value t217373 = G.PLASTER3_3654; element(t217373, std::floor((6.0 * num(f15090(Value(3.0), sd_90899))))); }); Value roof6_90905 = (less(f15090(Value(4.0), sd_90899), Value(0.4), 0) ? null : ({ Value t217374 = G.ROOFS4_3655; element(t217374, std::floor((4.0 * num(f15090(Value(5.0), sd_90899))))); }));
(void)({ const Value t217375 = B14_90896; ({ const Value t217376[] = {Value(x_90902), Value(0.0), Value(W9_90901), Value(H7_90903), wall6_90904}; invoke(t217375, NM(476), SITE(136562), t217376, uint32_t(5)); }); });
(void)({ const Value t217377[] = {B14_90896, Value((x_90902 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3624, Value(less(f15090(Value(6.0), sd_90899), Value(0.8), 0))}; call(G.win2_3651, undefined, t217377, uint32_t(7)); });
(void)({ const Value t217378[] = {B14_90896, Value((x_90902 + 3.0)), Value(1.0), Value(2.1), ({ Value t217379 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t217379, std::floor((3.0 * num(f15090(Value(7.0), sd_90899))))); })}; call(G.door2_3652, undefined, t217378, uint32_t(5)); });
(void)({ const Value t217380[] = {B14_90896, Value((x_90902 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3624, Value(less(f15090(Value(8.0), sd_90899), Value(0.7), 0))}; call(G.win2_3651, undefined, t217380, uint32_t(7)); });
if ((H7_90903 > 4.0)) {
for (Walk t217381(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t217381.next();) { const Value t217382 = listOf(t217381.now()); Value e_90909 = element(t217382, 0.0); Value k_90910 = element(t217382, 1.0);
(void)({ const Value t217383[] = {B14_90896, add(Value(x_90902), e_90909), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3624, Value(less(f15090(k_90910, sd_90899), Value(0.6), 0))}; call(G.win2_3651, undefined, t217383, uint32_t(7)); });
}
}
if (truthy(roof6_90905)) {
{
(void)({ const Value t217384[] = {B14_90896, listed({listed({Value((x_90902 - 0.5)), Value(H7_90903)}), listed({Value((x_90902 + (W9_90901 * 0.2))), Value((H7_90903 + 2.4))}), listed({Value((x_90902 + (W9_90901 * 0.8))), Value((H7_90903 + 2.4))}), listed({Value(((x_90902 + W9_90901) + 0.5)), Value(H7_90903)})}), roof6_90905}; call(G.tiles2_3653, undefined, t217384, uint32_t(3)); });
(void)({ const Value t217385[] = {B14_90896, Value((x_90902 + (W9_90901 * 0.42))), Value((H7_90903 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3624, Value(less(f15090(Value(12.0), sd_90899), Value(0.5), 0))}; call(G.win2_3651, undefined, t217385, uint32_t(7)); });
}
} else {
{
(void)({ const Value t217386 = B14_90896; ({ const Value t217387[] = {Value((x_90902 - 0.3)), Value(H7_90903), Value((W9_90901 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217386, NM(476), SITE(136563), t217387, uint32_t(5)); }); });
(void)({ const Value t217388 = B14_90896; ({ const Value t217389[] = {Value((x_90902 - 0.2)), Value((H7_90903 + 0.3)), Value((W9_90901 + 0.4)), Value(1.0), sd_90899, Value(1.0)}; invoke(t217388, NM(97), SITE(136564), t217389, uint32_t(6)); }); });
}
}
double gx_90906 = ((x_90902 + W9_90901) + 0.7); double gw_90907 = (6.9 - gx_90906);
if ((gw_90907 > 3.0)) {
{
if (less(f15090(Value(13.0), sd_90899), Value(0.5), 0)) {
{
(void)({ const Value t217390 = B14_90896; ({ const Value t217391[] = {listed({listed({Value(gx_90906), Value(0.0)}), listed({Value(gx_90906), Value(1.7)}), listed({Value((gx_90906 + (gw_90907 / 2.0))), Value(2.6)}), listed({Value((gx_90906 + gw_90907)), Value(1.7)}), listed({Value((gx_90906 + gw_90907)), Value(0.0)})}), ({ const Value t217392 = B14_90896; ({ const Value t217393[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t217392, NM(220), SITE(136565), t217393, uint32_t(3)); }); }), Value(0.7)}; invoke(t217390, NM(562), SITE(136566), t217391, uint32_t(3)); }); });
(void)({ const Value t217394 = B14_90896; ({ const Value t217395[] = {Value((gx_90906 + 0.2)), Value(0.1), Value((gw_90907 - 0.4)), Value(0.9), add(sd_90899, Value(2.0)), Value(1.0)}; invoke(t217394, NM(97), SITE(136567), t217395, uint32_t(6)); }); });
{ double e_90911 = (gx_90906 + 0.9);
for (; (e_90911 < (gx_90906 + gw_90907)); (void)(e_90911 = (e_90911 + 0.9))) {
(void)({ const Value t217397 = B14_90896; ({ const Value t217398[] = {listed({listed({Value(e_90911), Value(0.0)}), listed({Value(e_90911), Value(2.1)})}), G.WHITE19_3644, Value(0.05), Value(0.8)}; invoke(t217397, NM(49), SITE(136568), t217398, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t217399 = B14_90896; ({ const Value t217400[] = {listed({listed({Value((gx_90906 + (gw_90907 / 2.0))), Value(0.0)}), listed({Value((gx_90906 + (gw_90907 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t217399, NM(49), SITE(136569), t217400, uint32_t(3)); }); });
for (Walk t217401(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t217401.next();) { const Value t217402 = listOf(t217401.now()); Value a2_90912 = element(t217402, 0.0); Value b_90913 = element(t217402, 1.0); Value q2_90914 = element(t217402, 2.0);
(void)({ const Value t217403 = B14_90896; ({ const Value t217404[] = {add(Value((gx_90906 + (gw_90907 / 2.0))), a2_90912), b_90913, q2_90914, ({ Value t217405 = G.LEAFS_3630; element(t217405, double(i32(num(add(sd_90899, Value(less(a2_90912, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t217403, NM(349), SITE(136570), t217404, uint32_t(4)); }); });
}
{ double i_90915 = 0.0;
for (; (i_90915 < 12.0); (i_90915 = (i_90915 + 1.0))) {
(void)({ const Value t217407 = B14_90896; ({ const Value t217408[] = {Value(((gx_90906 + (gw_90907 / 2.0)) + (1.5 * ((num(f15090(Value((20.0 + i_90915)), sd_90899)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15090(Value((40.0 + i_90915)), sd_90899))))), Value(0.13), (less(f15090(Value(14.0), sd_90899), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t217407, NM(349), SITE(136571), t217408, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t217409 = B14_90896; ({ const Value t217410[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_90899, Value(5.0)), Value(1.3)}; invoke(t217409, NM(97), SITE(136572), t217410, uint32_t(6)); }); });
{ double e_90916 = (x_90902 + 2.6);
for (; (e_90916 < (x_90902 + 4.4)); (void)(e_90916 = (e_90916 + 0.26))) {
(void)({ const Value t217412 = B14_90896; ({ const Value t217413[] = {Value(e_90916), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217412, NM(476), SITE(136573), t217413, uint32_t(6)); }); });
} }
return undefined;
}
// door 118986
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91560 = c[0]; 
(void)({ const Value t218855[] = {B14_91560, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218855, uint32_t(3)); });
(void)({ const Value t218856 = B14_91560; ({ const Value t218857[] = {({ const Value t218858 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t218859[] = {Value(function(w15272, "", 1, {}, 2))}; invoke(t218858, NM(16), SITE(137430), t218859, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t218856, NM(562), SITE(137431), t218857, uint32_t(3)); }); });
(void)({ const Value t218860 = B14_91560; ({ const Value t218861[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t218860, NM(476), SITE(137432), t218861, uint32_t(6)); }); });
(void)({ const Value t218862 = B14_91560; ({ const Value t218863[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t218862, NM(349), SITE(137433), t218863, uint32_t(5)); }); });
(void)({ const Value t218864 = B14_91560; ({ const Value t218865[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t218864, NM(349), SITE(137434), t218865, uint32_t(5)); }); });
(void)({ const Value t218866 = B14_91560; ({ const Value t218867[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t218866, NM(49), SITE(137435), t218867, uint32_t(3)); }); });
(void)({ const Value t218868 = B14_91560; ({ const Value t218869[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t218868, NM(49), SITE(137436), t218869, uint32_t(3)); }); });
for (Walk t218870(listed({Value(0.4), Value(1.2), Value(2.0)})); t218870.next();) { Value y_91562 = t218870.now();
(void)({ const Value t218871 = B14_91560; ({ const Value t218872[] = {Value((-1.36)), y_91562, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t218871, NM(476), SITE(137437), t218872, uint32_t(5)); }); });
}
(void)({ const Value t218873 = B14_91560; ({ const Value t218874[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218873, NM(39), SITE(137438), t218874, uint32_t(5)); }); });
(void)({ const Value t218875 = B14_91560; ({ const Value t218876[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t218875, NM(476), SITE(137439), t218876, uint32_t(6)); }); });
(void)({ const Value t218877 = B14_91560; ({ const Value t218878[] = {TX(2383), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t218877, NM(39), SITE(137440), t218878, uint32_t(5)); }); });
(void)({ const Value t218879 = B14_91560; ({ const Value t218880[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3749)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t218879, NM(49), SITE(137441), t218880, uint32_t(3)); }); });
(void)({ const Value t218881 = B14_91560; ({ const Value t218882[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3749)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t218881, NM(49), SITE(137442), t218882, uint32_t(3)); }); });
{ double y_91563 = 0.3;
for (; ({ double t218884 = y_91563; (t218884 < G.H4_3749); }); (void)(y_91563 = (y_91563 + 0.34))) {
(void)({ const Value t218885 = B14_91560; ({ const Value t218886[] = {listed({listed({Value(4.4), Value(y_91563)}), listed({Value(4.9), Value(y_91563)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t218885, NM(49), SITE(137443), t218886, uint32_t(3)); }); });
} }
(void)({ const Value t218887 = B14_91560; ({ const Value t218888[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t218887, NM(476), SITE(137444), t218888, uint32_t(6)); }); });
{ double e_91564 = 0.0;
for (; (e_91564 < 4.0); (e_91564 = (e_91564 + 1.0))) {
(void)({ const Value t218890 = B14_91560; ({ const Value t218891[] = {Value((-5.0)), Value((3.3 - (e_91564 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91564) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t218890, NM(476), SITE(137445), t218891, uint32_t(6)); }); });
} }
(void)({ const Value t218892[] = {B14_91560, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218892, uint32_t(4)); });
(void)({ const Value t218893[] = {B14_91560, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218893, uint32_t(2)); });
return undefined;
}
// function 121129
Value w15416(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92398 = c.fn->held_()[0]; const Value sd_92397 = c.fn->held_()[1]; const Value k_92399 = c.fn->held_()[2];  Value __92400 = c[0]; Value e_92401 = c[1]; 
double a2_92402 = ({ double t221211 = (num(e_92401) / num(n3_92398)); (t221211 * G.TAU53_3826); }); double r4_92403 = (0.78 + (0.34 * num(({ const Value t221212[] = {sd_92397, e_92401, k_92399}; call(G.hash_268, undefined, t221212, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92402) * r4_92403)), Value(((std::sin(a2_92402) * r4_92403) * 0.86))});
}
// iceblock 121419
Value w15438(const Call& c) { (void)c;     Value q2_92545 = c[0]; 
return ({ const Value t221611[] = {Value(5.0), Value(function(w15439, "", 1, {}, 2))}; call(q2_92545, undefined, t221611, uint32_t(2)); });
}
// bare 121767
Value w15479(const Call& c) { Globals& G = *now_; (void)c;     Value d_92656 = c[0]; 
return Value(({ double t221739 = (1.0 - num(({ const Value t221737[] = {d_92656, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t221737, uint32_t(3)); }))); Jmax(t221739, num(({ const Value t221738[] = {d_92656, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t221738, uint32_t(3)); }))); }));
}
// chaRow 122060
Value w15523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92947 = c[0]; 
Value l_92948 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_92949 = (5.0 + Jmod(num(s2_92947), 3.0)); double p_92950 = (3.0 * num(({ const Value t222260[] = {s2_92947, Value(7.0)}; call(G.hash_268, undefined, t222260, uint32_t(2)); })));
{ double i_92951 = 0.0;
for (; (i_92951 <= 44.0); (i_92951 = (i_92951 + 1.0))) {
{
double a2_92952 = (M_PI * (1.0 - (i_92951 / 44.0))); double k_92953 = ({ double t222263 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_92949 * a2_92952) + p_92950))))) + (0.035 * (num(({ const Value t222262[] = {s2_92947, Value(i_92951)}; call(G.hash_268, undefined, t222262, uint32_t(2)); })) - 0.5))); (t222263 + (truthy(double(i32(i_92951) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_92954 = std::cos(a2_92952);
(void)({ const Value t222264 = l_92948; ({ const Value t222265[] = {listed({Value((((Jsign(q2_92954) * Jpow(std::fabs(q2_92954), 0.85)) * 0.72) * k_92953)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_92952), 0.72)) * k_92953)))})}; invoke(t222264, NM(2), SITE(139347), t222265, uint32_t(1)); }); });
}
} }
(void)({ const Value t222266 = l_92948; ({ const Value t222267[] = {listed({Value(0.54), Value(0.0)})}; invoke(t222266, NM(2), SITE(139348), t222267, uint32_t(1)); }); });
return l_92948;
}
// higan 122090
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92976 = c[0]; 
Value m3_92977 = Value(array());
{ double i_92978 = 0.0;
for (; (i_92978 < 5.0); (i_92978 = (i_92978 + 1.0))) {
{
double x_92979 = ((((i_92978 / 4.0) * 2.0) - 1.0) * 0.4); double y_92980 = (0.8 + (0.16 * num(({ const Value t222294[] = {s2_92976, Value(i_92978)}; call(G.hash_268, undefined, t222294, uint32_t(2)); }))));
(void)({ const Value t222295 = m3_92977; ({ const Value t222296[] = {({ const Value t222297[] = {Value((x_92979 * 0.8)), Value(0.0), Value(x_92979), Value(y_92980), Value(0.012), Value(0.01)}; call(G.stick3_3184, undefined, t222297, uint32_t(6)); })}; invoke(t222295, NM(2), SITE(139353), t222296, uint32_t(1)); }); });
{ double e_92981 = 0.0;
for (; (e_92981 < 5.0); (e_92981 = (e_92981 + 1.0))) {
{
double a2_92982 = ((-1.2) + ((2.4 * e_92981) / 4.0));
(void)({ const Value t222299 = m3_92977; ({ const Value t222300[] = {({ const Value t222301[] = {Value(x_92979), Value(y_92980), Value((x_92979 + (std::sin(a2_92982) * 0.16))), Value((y_92980 + (std::cos(a2_92982) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3184, undefined, t222301, uint32_t(6)); })}; invoke(t222299, NM(2), SITE(139354), t222300, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222302[] = {m3_92977}; call(G.many3_3183, undefined, t222302, uint32_t(1)); });
}
// function 122197
Value w15543(const Call& c) { (void)c;   const Value k_93059 = c.fn->held_()[0]; const Value RG_93050 = c.fn->held_()[1];  Value e_93060 = c[0]; 
return ({ const bool t222476 = equal(element(e_93060, 0.0), k_93059); !t222476 ? Value(t222476) : ({ Value t222474; t222474 = ({ const Value t222475 = element(RG_93050, k_93059); if (t222475.none()) goto L222473; get(t222475, NM(3358), SITE(139430)); }); L222473: t222474; }); });
}
// y 125611
double f15701(Value x_94068) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94068) / 13.0), 2.0))));
}
// fireworks 126770
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94800 = c[0]; Value q2_94801 = c[1]; Value T6_94802 = c[2]; 
const Value t227013 = K2_94800; needObject(t227013); Value c2_94803 = get(t227013, NM(186), SITE(141876)); Value L5_94804 = get(t227013, NM(207), SITE(141877)); Value C7_94805 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227014[] = {K2_94800}; call(G.eve3_3904, undefined, t227014, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227015 = c2_94803; invoke(t227015, NM(35), SITE(141878), nullptr, uint32_t(0)); });
(void)({ const Value t227016 = TX(742); set(c2_94803, NM(517), t227016, SITE(141879)); t227016; });
{ Box* j_94806 = box(Value(0.0));
for (bool t227017 = false;; t227017 = true) { if (t227017) { j_94806 = box(j_94806->v); (j_94806->v = Value((num(j_94806->v) + 1.0)));
 } if (!less(j_94806->v, Value(4.0), 0)) break;
{
Value p_94807 = ({ double t227021 = ({ Value t227019 = get(K2_94800, NM(502), SITE(141880)); (num(t227019) / (3.4 + (0.7 * num(({ const Value t227018[] = {get(q2_94801, NM(495), SITE(141881)), j_94806->v}; call(G.hash_268, undefined, t227018, uint32_t(2)); }))))); }); add(Value(t227021), ({ const Value t227020[] = {get(q2_94801, NM(495), SITE(141882)), j_94806->v, Value(1.0)}; call(G.hash_268, undefined, t227020, uint32_t(3)); })); }); double k_94808 = std::floor(num(p_94807)); double u_94809 = (num(p_94807) - k_94808); Value X_94811 = ({ Value t227023 = get(T6_94802, NM(7), SITE(141883)); add(t227023, Value(({ double t227022 = ((num(f15816(1.0, q2_94801, j_94806, k_94808)) - 0.5) * 210.0); (t227022 * num(get(T6_94802, NM(302), SITE(141884)))); }))); }); double H7_94812 = ({ double t227024 = (90.0 + (130.0 * num(f15816(2.0, q2_94801, j_94806, k_94808)))); (t227024 * num(get(T6_94802, NM(302), SITE(141885)))); });
if (less(f15816(9.0, q2_94801, j_94806, k_94808), Value(0.2), 0)) {
continue;
}
if ((u_94809 < 0.25)) {
{
double e2_94822 = (u_94809 / 0.25);
(void)({ const Value t227028 = ({ const Value t227025 = K2_94800; ({ const Value t227026[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227027[] = {K2_94800}; call(G.eve3_3904, undefined, t227027, uint32_t(1)); }))))}; invoke(t227025, NM(555), SITE(141886), t227026, uint32_t(2)); }); }); set(c2_94803, NM(27), t227028, SITE(141887)); t227028; });
(void)({ const Value t227029 = c2_94803; ({ const Value t227030[] = {Value((num(X_94811) - 0.7)), Value((num(get(T6_94802, NM(8), SITE(141888))) - (H7_94812 * (1.0 - Jpow((1.0 - e2_94822), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227029, NM(46), SITE(141889), t227030, uint32_t(4)); }); });
continue;
}
}
double e_94813 = ((u_94809 - 0.25) / 0.75); double R6_94814 = (({ double t227031 = (34.0 + (40.0 * num(f15816(3.0, q2_94801, j_94806, k_94808)))); (t227031 * num(get(T6_94802, NM(302), SITE(141890)))); }) * (1.0 - Jpow((1.0 - e_94813), 3.0))); double a2_94815 = (Jpow((1.0 - e_94813), 1.2) * num(({ const Value t227032[] = {K2_94800}; call(G.eve3_3904, undefined, t227032, uint32_t(1)); }))); Value col_94816 = element(C7_94805, double(i32((num(f15816(4.0, q2_94801, j_94806, k_94808)) * 6.0)) | i32(0.0))); Value col2_94817 = element(C7_94805, double(i32((num(f15816(5.0, q2_94801, j_94806, k_94808)) * 6.0)) | i32(0.0))); double n3_94818 = 26.0; bool will_94819 = less(f15816(6.0, q2_94801, j_94806, k_94808), Value(0.3), 0); double fall3_94820 = (((e_94813 * e_94813) * (will_94819 ? 40.0 : 16.0)) * num(get(T6_94802, NM(302), SITE(141891))));
if ((e_94813 < 0.3)) {
(void)({ const Value t227033[] = {K2_94800, X_94811, Value((num(get(T6_94802, NM(8), SITE(141892))) - H7_94812)), Value(((R6_94814 * 1.6) + 8.0)), col_94816, Value(((0.5 * (1.0 - (e_94813 / 0.3))) * num(({ const Value t227034[] = {K2_94800}; call(G.eve3_3904, undefined, t227034, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227033, uint32_t(6)); });
}
for (Walk t227035(listed({listed({Value(1.0), col_94816}), listed({Value(0.62), col2_94817})})); t227035.next();) { const Value t227036 = listOf(t227035.now()); Value rr2_94823 = element(t227036, 0.0); Value qq_94824 = element(t227036, 1.0);
{
(void)({ const Value t227037 = c2_94803; invoke(t227037, NM(119), SITE(141893), nullptr, uint32_t(0)); });
{ double s2_94825 = 0.0;
for (; (s2_94825 < n3_94818); (s2_94825 = (s2_94825 + 1.0))) {
{
Value A3_94826 = ({ double t227040 = ({ double t227039 = (s2_94825 / n3_94818); (t227039 * G.TAU54_3883); }); add(Value(t227040), f15816(7.0, q2_94801, j_94806, k_94808)); }); Value x_94827 = add(X_94811, Value(((std::cos(num(A3_94826)) * R6_94814) * num(rr2_94823)))); double y_94828 = (({ double t227041 = (num(get(T6_94802, NM(8), SITE(141894))) - H7_94812); (t227041 - ((std::sin(num(A3_94826)) * R6_94814) * num(rr2_94823))); }) + fall3_94820);
(void)({ const Value t227042 = c2_94803; ({ const Value t227043[] = {add(X_94811, Value((((std::cos(num(A3_94826)) * R6_94814) * num(rr2_94823)) * (will_94819 ? 0.5 : 0.8)))), Value((({ double t227044 = (num(get(T6_94802, NM(8), SITE(141895))) - H7_94812); (t227044 - (((std::sin(num(A3_94826)) * R6_94814) * num(rr2_94823)) * (will_94819 ? 0.5 : 0.8))); }) + (fall3_94820 * 0.8)))}; invoke(t227042, NM(326), SITE(141896), t227043, uint32_t(2)); }); });
(void)({ const Value t227045 = c2_94803; ({ const Value t227046[] = {x_94827, Value(y_94828)}; invoke(t227045, NM(276), SITE(141897), t227046, uint32_t(2)); }); });
}
} }
(void)({ const Value t227049 = ({ const Value t227047 = K2_94800; ({ const Value t227048[] = {qq_94824, Value(a2_94815)}; invoke(t227047, NM(555), SITE(141898), t227048, uint32_t(2)); }); }); set(c2_94803, NM(289), t227049, SITE(141899)); t227049; });
(void)({ const double t227050 = 1.3; set(c2_94803, NM(290), Value(t227050), SITE(141900)); t227050; });
(void)({ const Value t227051 = c2_94803; invoke(t227051, NM(291), SITE(141901), nullptr, uint32_t(0)); });
}
}
if (({ Value t227052 = get(get(K2_94800, NM(501), SITE(141902)), NM(650), SITE(141903)); !equal(t227052, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227055 = ({ const Value t227053 = K2_94800; ({ const Value t227054[] = {col_94816, Value((0.1 * a2_94815))}; invoke(t227053, NM(555), SITE(141904), t227054, uint32_t(2)); }); }); set(c2_94803, NM(27), t227055, SITE(141905)); t227055; });
(void)({ const Value t227056 = c2_94803; ({ const Value t227057[] = {Value((num(X_94811) - 12.0)), ({ const Value t227058 = K2_94800; ({ const Value t227059[] = {Value(0.0), get(q2_94801, NM(493), SITE(141906))}; invoke(t227058, NM(593), SITE(141907), t227059, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227056, NM(46), SITE(141908), t227057, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227060 = c2_94803; invoke(t227060, NM(40), SITE(141909), nullptr, uint32_t(0)); });
return undefined;
}
// photographers 126976
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94963 = c[0]; Value q2_94964 = c[1]; Value T6_94965 = c[2]; 
double n3_94966 = (1.0 + double(i32((num(({ const Value t227426 = T6_94965; ({ const Value t227427[] = {Value(1.0)}; invoke(t227426, NM(61), SITE(142075), t227427, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94967 = ({ const Value t227428[] = {K2_94963, T6_94965}; call(G.at11_4051, undefined, t227428, uint32_t(2)); }); Value f3_94968 = ({ const Value t227429[] = {K2_94963}; call(G.near6_3171, undefined, t227429, uint32_t(1)); });
{ double j_94969 = 0.0;
for (; (j_94969 < n3_94966); (j_94969 = (j_94969 + 1.0))) {
{
double a2_94970 = (j_94969 * 1.7);
(void)({ const Value t227431 = P15_94967; ({ const Value t227432[] = {listed({listed({listed({Value((a2_94970 + 0.4)), Value(0.0)}), listed({Value((a2_94970 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94970 + 0.8)), Value(0.0)}), listed({Value((a2_94970 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94970 + 0.6)), Value(0.0)}), listed({Value((a2_94970 + 0.6)), Value(1.3)})})}), ({ const Value t227433[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_94968, undefined, t227433, uint32_t(1)); }), Value(1.0)}; invoke(t227431, NM(210), SITE(142076), t227432, uint32_t(3)); }); });
(void)({ const Value t227434 = P15_94967; ({ const Value t227435[] = {Value((a2_94970 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t227436[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_94968, undefined, t227436, uint32_t(1)); })}; invoke(t227434, NM(476), SITE(142077), t227435, uint32_t(5)); }); });
(void)({ const Value t227437 = P15_94967; ({ const Value t227438[] = {Value((a2_94970 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t227439[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94968, undefined, t227439, uint32_t(1)); })}; invoke(t227437, NM(476), SITE(142078), t227438, uint32_t(5)); }); });
(void)({ const Value t227440 = K2_94963; ({ const Value t227441[] = {add(get(q2_94964, NM(103), SITE(142079)), Value(a2_94970)), get(q2_94964, NM(493), SITE(142080)), ({ Obj* t227442 = object(6); copyInto(t227442, ({ const Value t227443 = K2_94963; ({ const Value t227444[] = {({ Value t227445 = get(q2_94964, NM(495), SITE(142081)); add(t227445, Value(j_94969)); })}; invoke(t227443, NM(631), SITE(142082), t227444, uint32_t(1)); }); })); t227442->put(NM(361), TX(530)); t227442->put(NM(370), Value(1.0)); t227442->put(NM(84), TX(511)); t227442->put(NM(297), Value(1.0)); t227442->put(NM(469), TX(13810)); Value{t227442}; })}; invoke(t227440, NM(505), SITE(142083), t227441, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 127892
Value w15918(const Call& c) { (void)c;     Value r4_95305 = c[0]; 
return (less(r4_95305, Value(0.3), 0) ? listed({TX(2477), Value(4.0), Value(8.0)}) : (less(r4_95305, Value(0.56), 0) ? listed({TX(2439), Value(6.0), Value(12.0)}) : (less(r4_95305, Value(0.78), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95305, Value(0.9), 0) ? listed({TX(2388), Value(6.0), Value(11.0)}) : listed({TX(2387), Value(10.0), Value(16.0)})))));
}
// slide 128450
Value w15948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95413 = c[0]; Value d_95414 = c[1]; Value a2_95415 = c[2]; 
Value b_95416 = ({ const Value t228425[] = {d_95414}; call(G.glide_4141, undefined, t228425, uint32_t(1)); });
if (less(b_95416, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95418 = ({ const Value t228426 = self; ({ const Value t228427[] = {add(s2_95413, b_95416)}; invoke(t228426, NM(3375), SITE(142618), t228427, uint32_t(1)); }); }); Value x_95419 = ({ Value t228428 = get(self, NM(1071), SITE(142619)); Value t228429 = get(self, NM(477), SITE(142620)); f15949(t228428, t228429, q2_95418); }); Value z_95420 = ({ Value t228430 = get(self, NM(789), SITE(142621)); Value t228431 = get(self, NM(867), SITE(142622)); f15949(t228430, t228431, q2_95418); });
(void)(q2_95418 = ({ const Value t228432 = self; ({ const Value t228433[] = {Value((num(s2_95413) - num(b_95416)))}; invoke(t228432, NM(3375), SITE(142623), t228433, uint32_t(1)); }); }));
(void)(x_95419 = Value(({ Value t228436 = x_95419; (num(t228436) - num(({ Value t228434 = get(self, NM(1071), SITE(142624)); Value t228435 = get(self, NM(477), SITE(142625)); f15949(t228434, t228435, q2_95418); }))); })));
(void)(z_95420 = Value(({ Value t228439 = z_95420; (num(t228439) - num(({ Value t228437 = get(self, NM(789), SITE(142626)); Value t228438 = get(self, NM(867), SITE(142627)); f15949(t228437, t228438, q2_95418); }))); })));
Value p_95421 = ({ const Value t228440 = self; ({ const Value t228441[] = {s2_95413, G.P210_4145}; invoke(t228440, NM(81), SITE(142628), t228441, uint32_t(2)); }); });
return Value(({ double t228446 = (({ double t228443 = ({ Value t228442 = x_95419; (num(t228442) / (2.0 * num(b_95416))); }); (t228443 - num(get(p_95421, NM(7), SITE(142629)))); }) * std::sin(num(a2_95415))); (t228446 - (({ double t228445 = ({ Value t228444 = z_95420; (num(t228444) / (2.0 * num(b_95416))); }); (t228445 - num(get(p_95421, NM(493), SITE(142630)))); }) * std::cos(num(a2_95415)))); }));
}
// function 129029
Value w16022(const Call& c) { (void)c;   const Value a2_95752 = c.fn->held_()[0]; const Value b_95753 = c.fn->held_()[1]; const Value side8_95754 = c.fn->held_()[2]; Box* out10_95755 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_95756 = c[0]; 
(void)(out10_95755->v = ({ const Value t228968 = ({ const Value t228966 = K2_95756; ({ const Value t228967[] = {a2_95752, b_95753, side8_95754}; invoke(t228966, NM(1478), SITE(143086), t228967, uint32_t(3)); }); }); ({ const Value t228969[] = {Value(function(w16023, "", 1, {a2_95752, b_95753}, 2))}; invoke(t228968, NM(70), SITE(143087), t228969, uint32_t(1)); }); }));
return Value(1.0);
}
// store 131036
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96322 = c[0]; Value sc_96323 = c[1]; Value L5_96324 = c[2]; Value i_96325 = c[3]; 
const Value t229764 = T6_96322; needObject(t229764); Value a2_96326 = get(t229764, NM(60), SITE(143534)); Value box11_96327 = get(t229764, NM(476), SITE(143535)); double m3_96328 = (num(get(i_96325, NM(103), SITE(143536))) - 11.6); double O2_96329 = 30.0; Value wood5_96330 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96331 = (num(({ const Value t229765 = global(NM(14), SITE(143537)); ({ Arr* t229766 = array(1); spread(t229766, ({ const Value t229767 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229768[] = {Value(function(w16129, "", 1, {T6_96322, Value(m3_96328), Value(O2_96329)}, 2))}; invoke(t229767, NM(206), SITE(143538), t229768, uint32_t(1)); }); })); const Value t229766r = invoke(t229765, NM(134), SITE(143539), t229766->a, uint32_t(t229766->n)); keep(t229766); t229766r; }); })) - 0.2);
for (Walk t229769(listed({Value((-1.25)), Value(1.25)})); t229769.next();) { Value x_96336 = t229769.now();
for (Walk t229770(listed({Value((-1.25)), Value(1.25)})); t229770.next();) { Value z_96337 = t229770.now();
(void)({ const Value t229771[] = {Value((num(add(Value(m3_96328), x_96336)) - 0.1)), add(add(Value(m3_96328), x_96336), Value(0.1)), Value((num(add(Value(O2_96329), z_96337)) - 0.1)), add(add(Value(O2_96329), z_96337), Value(0.1)), Value(g_96331), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96327, undefined, t229771, uint32_t(7)); });
}
}
for (Walk t229772(listed({Value((-1.25)), Value(1.25)})); t229772.next();) { Value z_96338 = t229772.now();
(void)({ const Value t229773[] = {L5_96324, a2_96326, listed({Value((m3_96328 - 1.25)), add(Value(O2_96329), z_96338), Value(0.4)}), listed({Value((m3_96328 + 1.25)), add(Value(O2_96329), z_96338), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4274, undefined, t229773, uint32_t(6)); });
}
double N8_96332 = 8.0;
{ double e_96342 = 0.0;
for (; (e_96342 < N8_96332); (e_96342 = (e_96342 + 1.0))) {
{
Value k_96343 = ({ Value t229775 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t229775, e_96342); });
(void)({ const Value t229776 = L5_96324; ({ const Value t229777[] = {f16131((e_96342 + 1.0), 1.65, 5.0, a2_96326, m3_96328, N8_96332, O2_96329), f16131(e_96342, 1.65, 5.0, a2_96326, m3_96328, N8_96332, O2_96329), f16131(e_96342, 1.65, 7.7, a2_96326, m3_96328, N8_96332, O2_96329), f16131((e_96342 + 1.0), 1.65, 7.7, a2_96326, m3_96328, N8_96332, O2_96329), ({ const Value t229778[] = {wood5_96330, k_96343}; call(G.dim6_4271, undefined, t229778, uint32_t(2)); }), Value(3.0)}; invoke(t229776, NM(1749), SITE(143540), t229777, uint32_t(6)); }); });
(void)({ const Value t229779 = L5_96324; ({ const Value t229780[] = {f16131((e_96342 + 1.0), 1.85, 7.6, a2_96326, m3_96328, N8_96332, O2_96329), f16131(e_96342, 1.85, 7.6, a2_96326, m3_96328, N8_96332, O2_96329), ({ const Value t229781[] = {Value(m3_96328), Value(O2_96329), Value(9.0)}; call(a2_96326, undefined, t229781, uint32_t(3)); }), ({ const Value t229782[] = {Value(m3_96328), Value(O2_96329), Value(9.0)}; call(a2_96326, undefined, t229782, uint32_t(3)); }), ({ const Value t229783 = sc_96323; ({ const Value t229784[] = {({ const Value t229785[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96343}; call(G.dim6_4271, undefined, t229785, uint32_t(2)); })}; invoke(t229783, NM(584), SITE(143541), t229784, uint32_t(1)); }); }), Value(3.0)}; invoke(t229779, NM(1749), SITE(143542), t229780, uint32_t(6)); }); });
}
} }
return undefined;
}
// trolley 132809
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96965 = c[0]; Value d_96966 = c[1]; 
(void)({ const Value t230623 = self; ({ const Value t230624[] = {X_96965, d_96966}; invoke(t230623, NM(81), SITE(144071), t230624, uint32_t(2)); }); });
Value c2_96967 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_96968 = 0.0;
for (; (i_96968 < 6.0); (i_96968 = (i_96968 + 1.0))) {
(void)({ const Value t230626 = self; ({ const Value t230627[] = {add(X_96965, Value((i_96968 * 0.15))), Value((0.5 - (0.015 * i_96968))), d_96966, add(X_96965, Value((i_96968 * 0.17))), Value(0.95), d_96966, Value(0.015), c2_96967}; invoke(t230626, NM(146), SITE(144072), t230627, uint32_t(8)); }); });
} }
for (Walk t230628(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t230628.next();) { Value y_96969 = t230628.now();
{
(void)({ const Value t230629 = self; ({ const Value t230630[] = {X_96965, y_96969, d_96966, add(X_96965, Value(0.88)), y_96969, d_96966, Value(0.018), c2_96967}; invoke(t230629, NM(146), SITE(144073), t230630, uint32_t(8)); }); });
(void)({ const Value t230631 = self; ({ const Value t230632[] = {X_96965, y_96969, add(d_96966, Value(0.5)), add(X_96965, Value(0.88)), y_96969, add(d_96966, Value(0.5)), Value(0.018), ({ const Value t230633[] = {c2_96967, Value(0.8)}; call(G.dim10_4378, undefined, t230633, uint32_t(2)); })}; invoke(t230631, NM(146), SITE(144074), t230632, uint32_t(8)); }); });
}
}
(void)({ const Value t230634 = self; ({ const Value t230635[] = {X_96965, Value(0.22), d_96966, add(X_96965, Value(0.85)), Value(0.22), d_96966, Value(0.025), c2_96967}; invoke(t230634, NM(146), SITE(144075), t230635, uint32_t(8)); }); });
(void)({ const Value t230636 = self; ({ const Value t230637[] = {X_96965, Value(0.22), d_96966, add(X_96965, Value(0.1)), Value(0.5), d_96966, Value(0.025), c2_96967}; invoke(t230636, NM(146), SITE(144076), t230637, uint32_t(8)); }); });
(void)({ const Value t230638 = self; ({ const Value t230639[] = {Value((num(X_96965) - 0.22)), Value(1.0), d_96966, X_96965, Value(0.92), d_96966, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t230638, NM(146), SITE(144077), t230639, uint32_t(8)); }); });
for (Walk t230640(listed({Value(0.05), Value(0.8)})); t230640.next();) { Value q2_96970 = t230640.now();
(void)({ const Value t230641 = self; ({ const Value t230642[] = {add(X_96965, q2_96970), Value(0.07), Value(0.07), d_96966, get(G.C2_4379, NM(979), SITE(144078))}; invoke(t230641, NM(349), SITE(144079), t230642, uint32_t(5)); }); });
}
return undefined;
}
// speakers 132915
Value w16254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97038 = c[0]; Value d_97039 = c[1]; Value t230814 = c[2]; if (t230814.undef()) t230814 = Value(3.0); Value n3_97040 = t230814; 
(void)({ const Value t230815 = self; ({ const Value t230816[] = {X_97038, d_97039}; invoke(t230815, NM(81), SITE(144174), t230816, uint32_t(2)); }); });
{ double i_97041 = 0.0;
for (; less(Value(i_97041), n3_97040, 0); (i_97041 = (i_97041 + 1.0))) {
{
double y_97042 = (i_97041 * 1.02);
(void)({ const Value t230818 = self; ({ const Value t230819[] = {X_97038, add(X_97038, Value(1.2)), d_97039, add(d_97039, Value(0.9)), Value(y_97042), Value((y_97042 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t230818, NM(476), SITE(144175), t230819, uint32_t(7)); }); });
(void)({ const Value t230820 = self; ({ const Value t230821[] = {add(X_97038, Value(0.6)), Value((y_97042 + 0.4)), Value(0.34), Value((num(d_97039) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t230820, NM(349), SITE(144176), t230821, uint32_t(5)); }); });
(void)({ const Value t230822 = self; ({ const Value t230823[] = {add(X_97038, Value(0.6)), Value((y_97042 + 0.82)), Value(0.11), Value((num(d_97039) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t230822, NM(349), SITE(144177), t230823, uint32_t(5)); }); });
}
} }
return undefined;
}
// hall 133546
Value w16327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97570 = c[0]; Value a2_97571 = c[1]; Value b_97572 = c[2]; 
Value g_97573 = get(get(K2_97570, NM(1902), SITE(144575)), NM(359), SITE(144576));
if (truthy(({ const Value t231796 = ({ const Value t231795 = g_97573; !truthy(t231795) ? t231795 : Value(less(a2_97571, element(g_97573, 1.0), 0)); }); !truthy(t231796) ? t231796 : Value(less(b_97572, element(g_97573, 0.0), 1)); }))) {
{
if (less(a2_97571, element(g_97573, 0.0), 0)) {
(void)({ const Value t231797 = G.FENCE_4390; ({ const Value t231798[] = {K2_97570, a2_97571, element(g_97573, 0.0)}; invoke(t231797, NM(1709), SITE(144577), t231798, uint32_t(3)); }); });
}
if (less(b_97572, element(g_97573, 1.0), 1)) {
(void)({ const Value t231799 = G.FENCE_4390; ({ const Value t231800[] = {K2_97570, element(g_97573, 1.0), b_97572}; invoke(t231799, NM(1709), SITE(144578), t231800, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t231801 = K2_97570; ({ const Value t231802[] = {a2_97571, b_97572, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t231801, NM(621), SITE(144579), t231802, uint32_t(6)); }); });
(void)({ const Value t231803 = K2_97570; ({ const Value t231804[] = {a2_97571, b_97572, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t231805[] = {get(G.C2_4379, NM(3395), SITE(144580)), Value(0.9)}; call(G.dim10_4378, undefined, t231805, uint32_t(2)); })}; invoke(t231803, NM(700), SITE(144581), t231804, uint32_t(7)); }); });
return undefined;
}
// over20 135406
Value w16412(const Call& c) { Globals& G = *now_; (void)c;     Value w_98005 = c[0]; Value i_98006 = c[1]; 
Value R6_98007 = (truthy(({ const Value t233276[] = {w_98005, i_98006}; call(G.inIndia_1312, undefined, t233276, uint32_t(2)); })) ? G.FLAT2_4452 : ({ const Value t233275 = ({ Value t233274 = G.ROOFS5_4451; element(t233274, get(get(w_98005, NM(104), SITE(145388)), NM(80), SITE(145389))); }); truthy(t233275) ? t233275 : G.FLAT2_4452; }));
return ({ Value t233277 = get(get(w_98005, NM(104), SITE(145390)), NM(80), SITE(145391)); bool t233278 = equal(element(R6_98007, 0.0), TX(364)); f4336(t233277, i_98006, t233278, equal(element(R6_98007, 0.0), TX(603))); });
}
// asia 135537
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98015 = c[0]; 
return ({ Arr* t233283 = array(3); spread(t233283, (equal(get(R6_98015, NM(256), SITE(145397)), TX(2178)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t233283, (truthy(get(R6_98015, NM(1694), SITE(145398))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t233283, (truthy(get(R6_98015, NM(1695), SITE(145399))) ? G.FARS_4459 : Value(array()))); Value{t233283}; });
}
// function 136365
Value w16570(const Call& c) { (void)c;     Value i_98852 = c[0]; 
return Value((equal(get(i_98852, NM(83), SITE(146278)), TX(54)) || (equal(get(i_98852, NM(83), SITE(146279)), TX(55)) && ({ Value t234751 = get(i_98852, NM(492), SITE(146280)); !equal(t234751, ({ 0.0; undefined; })); }))));
}
// function 136367
Value w16573(const Call& c) { (void)c;     Value q3_98861 = c[0]; 
return listed({Value((num(get(q3_98861, NM(60), SITE(146284))) - 0.3)), get(q3_98861, NM(60), SITE(146285)), get(q3_98861, NM(129), SITE(146286)), add(get(q3_98861, NM(129), SITE(146287)), Value(0.3))});
}
// span22 137093
Value w16737(const Call& c) { Globals& G = *now_; (void)c;     Value p_99659 = c[0]; Value x_99660 = c[1]; 
return ({ const Value t235782[] = {({ const Value t235783 = p_99659; ({ const Value t235784[] = {Value(function(w16738, "", 1, {}, 2))}; invoke(t235783, NM(16), SITE(147177), t235784, uint32_t(1)); }); }), x_99660}; call(G.span5_4498, undefined, t235782, uint32_t(2)); });
}
// bit 138947
Value w16834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99910 = c[0]; Value x_99911 = c[1]; Value y_99912 = c[2]; Value vx_99913 = c[3]; Value vy_99914 = c[4]; Value a2_99915 = c[5]; Value b_99916 = c[6]; Value t236226 = c[7]; if (t236226.undef()) t236226 = Value(0.0); Value spin_99917 = t236226; 
Value s2_99918 = get(self, NM(365), SITE(147522)); double i_99919 = (num(get(self, NM(3444), SITE(147523))) * 11.0);
(void)({ const double t236228 = ({ Value t236227 = add(get(self, NM(3444), SITE(147524)), Value(1.0)); Jmod(num(t236227), G.NB_4569); }); set(self, NM(3444), Value(t236228), SITE(147525)); t236228; });
(void)({ const Value t236229 = x_99911; put(s2_99918, Value(i_99919), t236229); t236229; });
(void)({ const Value t236230 = y_99912; put(s2_99918, Value((i_99919 + 1.0)), t236230); t236230; });
(void)({ const Value t236231 = vx_99913; put(s2_99918, Value((i_99919 + 2.0)), t236231); t236231; });
(void)({ const Value t236232 = vy_99914; put(s2_99918, Value((i_99919 + 3.0)), t236232); t236232; });
(void)({ const double t236234 = ({ Value t236233 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236233) * G.TAU58_4558); }); put(s2_99918, Value((i_99919 + 4.0)), Value(t236234)); t236234; });
(void)({ const Value t236236 = ({ const Value t236235 = spin_99917; truthy(t236235) ? t236235 : Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_99918, Value((i_99919 + 5.0)), t236236); t236236; });
(void)({ const Value t236237 = a2_99915; put(s2_99918, Value((i_99919 + 6.0)), t236237); t236237; });
(void)({ const Value t236238 = b_99916; put(s2_99918, Value((i_99919 + 7.0)), t236238); t236238; });
(void)({ const Value t236239 = type_99910; put(s2_99918, Value((i_99919 + 8.0)), t236239); t236239; });
(void)({ const double t236240 = 1.0; put(s2_99918, Value((i_99919 + 9.0)), Value(t236240)); t236240; });
(void)({ const double t236241 = 0.0; put(s2_99918, Value((i_99919 + 10.0)), Value(t236241)); t236241; });
{
Value Z7_99920 = get(self, NM(867), SITE(147526)); double j_99921 = ((i_99919 / 11.0) * 3.0); Value q2_99922 = ({ const Value t236242[] = {({ const Value t236244 = add(({ const Value t236243 = get(self, NM(1972), SITE(147527)); truthy(t236243) ? t236243 : Value(0.0); }), Value(1.0)); set(self, NM(1972), t236244, SITE(147528)); t236244; })}; call(G.aside3_4575, undefined, t236242, uint32_t(1)); });
(void)({ const Value t236245 = element(q2_99922, 0.0); put(Z7_99920, Value(j_99921), t236245); t236245; });
(void)({ const double t236248 = ({ Value t236247 = element(q2_99922, 1.0); (num(t236247) * num(({ const Value t236246 = element(G.WIDE11_4574, type_99910); truthy(t236246) ? t236246 : Value(1.0); }))); }); put(Z7_99920, Value((j_99921 + 1.0)), Value(t236248)); t236248; });
(void)({ const Value t236249 = element(q2_99922, 2.0); put(Z7_99920, Value((j_99921 + 2.0)), t236249); t236249; });
}
return Value(i_99919);
}
// function 140739
Value w16886(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100108 = c.fn->held_()[0]; const Value d_100107 = c.fn->held_()[1];   
Value a2_100109 = j_100108; Value b_100110 = j_100108;
while (!truthy(({ const Value t236781 = G.NEARD_4694; ({ const Value t236782[] = {({ Value t236783 = G.DALED_4696; element(t236783, a2_100109); })}; invoke(t236781, NM(443), SITE(147883), t236782, uint32_t(1)); }); }))) {
(a2_100109 = Value((num(a2_100109) - 1.0)));
}
while (!truthy(({ const Value t236784 = G.NEARD_4694; ({ const Value t236785[] = {({ Value t236786 = G.DALED_4696; element(t236786, b_100110); })}; invoke(t236784, NM(443), SITE(147884), t236785, uint32_t(1)); }); }))) {
(b_100110 = Value((num(b_100110) + 1.0)));
}
return listed({a2_100109, b_100110, Value(({ double t236791 = (num(d_100107) - num(({ Value t236787 = G.DALED_4696; element(t236787, a2_100109); }))); (t236791 / ({ Value t236790 = ({ Value t236788 = G.DALED_4696; element(t236788, b_100110); }); (num(t236790) - num(({ Value t236789 = G.DALED_4696; element(t236789, a2_100109); }))); })); }))});
}
// stake 141031
Value w16926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100266 = c[0]; Value side8_100267 = c[1]; Value o_100268 = c[2]; 
double O2_100269 = Jround(num(o_100268)); double k_100270 = (((num(i_100266) * 4096.0) + O2_100269) * num(side8_100267)); Value M7_100271 = ({ const Value t237215 = self; Value t237214 = get(t237215, NM(3469), SITE(148236)); if (t237214.none()) { t237214 = construct(global(NM(679), SITE(148238)), nullptr, uint32_t(0)); set(t237215, NM(3469), t237214, SITE(148237)); } t237214; });
Value v_100272 = ({ const Value t237216 = M7_100271; ({ const Value t237217[] = {Value(k_100270)}; invoke(t237216, NM(75), SITE(148239), t237217, uint32_t(1)); }); });
if (({ Value t237218 = v_100272; equal(t237218, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100271, NM(111), SITE(148240)), Value(6000.0), 1)) {
(void)({ const Value t237219 = M7_100271; invoke(t237219, NM(530), SITE(148241), nullptr, uint32_t(0)); });
}
Value p_100273 = ({ const Value t237220 = self; ({ const Value t237221[] = {i_100266}; invoke(t237220, NM(3470), SITE(148242), t237221, uint32_t(1)); }); }); Value c2_100274 = ({ const Value t237222 = get(self, NM(174), SITE(148243)); ({ const Value t237223[] = {Value((num(i_100266) * 40.0)), ({ const Value t237224[] = {p_100273, Value((num(side8_100267) * O2_100269))}; call(G.bow2_4151, undefined, t237224, uint32_t(2)); })}; invoke(t237222, NM(1044), SITE(148244), t237223, uint32_t(2)); }); });
(void)({ const Value t237225 = M7_100271; ({ const Value t237226[] = {Value(k_100270), (v_100272 = listed({({ const Value t237227 = self; ({ const Value t237228[] = {p_100273, side8_100267, Value(O2_100269), ({ const Value t237229 = self; ({ const Value t237230[] = {p_100273, Value((num(side8_100267) * O2_100269))}; invoke(t237229, NM(1807), SITE(148245), t237230, uint32_t(2)); }); })}; invoke(t237227, NM(1461), SITE(148246), t237228, uint32_t(4)); }); }), element(c2_100274, 0.0), element(c2_100274, 2.0), null, null}))}; invoke(t237225, NM(76), SITE(148247), t237226, uint32_t(2)); }); });
}
}
return v_100272;
}
// function 141894
Value w17068(const Call& c) { (void)c;     Value a2_101043 = c[0]; Value b_101044 = c[1]; 
return Value(({ Value t238811 = element(b_101044, 0.0); (num(t238811) - num(element(a2_101043, 0.0))); }));
}
// q42 142037
Value f17090(Value A3_101181, Value B14_101182, Value C7_101183, Value D11_101184, Value c3_101185, Value d_101173, Value L5_101122) { 
return (less(d_101173, Value(0.0), 1) ? ({ const Value t239161 = L5_101122; ({ const Value t239162[] = {A3_101181, B14_101182, C7_101183, D11_101184, c3_101185, Value(3.0)}; invoke(t239161, NM(1749), SITE(149867), t239162, uint32_t(6)); }); }) : ({ const Value t239163 = L5_101122; ({ const Value t239164[] = {B14_101182, A3_101181, D11_101184, C7_101183, c3_101185, Value(3.0)}; invoke(t239163, NM(1749), SITE(149868), t239164, uint32_t(6)); }); }));
}
// tops2 142349
Value w17150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101556 = c.fn->held_()[0]; const Value out10_101554 = c.fn->held_()[1]; const Value side8_101552 = c.fn->held_()[2]; const Value w_101555 = c.fn->held_()[3];  Value s2_101559 = c[0]; Value j_101560 = c[1]; Value D11_101561 = c[2]; 
Value key7_101562 = add(Value((num(s2_101559) * 64.0)), j_101560);
Value v_101563 = ({ const Value t239709 = M7_101556; ({ const Value t239710[] = {key7_101562}; invoke(t239709, NM(75), SITE(150345), t239710, uint32_t(1)); }); });
if (({ Value t239711 = v_101563; !equal(t239711, ({ 0.0; undefined; })); })) {
return v_101563;
}
(void)(v_101563 = Value(0.0));
Value p_101564 = ({ const Value t239712 = self; ({ const Value t239713[] = {s2_101559, out10_101554}; invoke(t239712, NM(178), SITE(150346), t239713, uint32_t(2)); }); }); Value o_101565 = ({ Value t239714 = (less(side8_101552, Value(0.0), 0) ? get(p_101564, NM(1784), SITE(150347)) : get(p_101564, NM(1785), SITE(150348))); add(t239714, element(D11_101561, j_101560)); }); Value y_101566 = ({ const Value t239715 = self; ({ const Value t239716[] = {p_101564, Value((num(side8_101552) * num(o_101565)))}; invoke(t239715, NM(1807), SITE(150349), t239716, uint32_t(2)); }); });
if (less(y_101566, Value(78.0), 1)) {
{
Value h4_101567 = ({ const Value t239717 = self; ({ const Value t239718[] = {p_101564, side8_101552, o_101565, y_101566}; invoke(t239717, NM(989), SITE(150350), t239718, uint32_t(4)); }); });
if ((less(side8_101552, Value(0.0), 1) || equal(({ const Value t239719 = self; ({ const Value t239720[] = {s2_101559, y_101566, h4_101567}; invoke(t239719, NM(1592), SITE(150351), t239720, uint32_t(3)); }); }), null))) {
(void)(v_101563 = ({ const Value t239721 = self; ({ const Value t239722[] = {s2_101559, y_101566, h4_101567, side8_101552}; invoke(t239721, NM(1109), SITE(150352), t239722, uint32_t(4)); }); }));
}
if (less(v_101563, Value(0.0), 1)) {
(void)(v_101563 = Value(({ Value t239731 = v_101563; (num(t239731) * ({ double t239730 = (1.0 - num(({ const Value t239723[] = {Value(({ Value t239728 = ({ const Value t239724 = get(self, NM(104), SITE(150353)); ({ const Value t239725[] = {Value((num(s2_101559) - 9.0)), y_101566, side8_101552}; invoke(t239724, NM(599), SITE(150354), t239725, uint32_t(3)); }); }); Jmax(num(t239728), num(({ const Value t239726 = get(self, NM(104), SITE(150355)); ({ const Value t239727[] = {add(s2_101559, Value(9.0)), y_101566, side8_101552}; invoke(t239726, NM(599), SITE(150356), t239727, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239723, uint32_t(3)); }))); (t239730 * (6.5 + (7.0 * num(({ const Value t239729[] = {get(w_101555, NM(492), SITE(150357)), Value(78.0), Value(Jround(num(s2_101559))), Value(double(i32(num(y_101566)) | i32(0.0)))}; call(G.hash_268, undefined, t239729, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t239732 = M7_101556; ({ const Value t239733[] = {key7_101562, v_101563}; invoke(t239732, NM(76), SITE(150358), t239733, uint32_t(2)); }); });
return v_101563;
}
// relight 142498
Value w17169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4917(self);
for (Walk t239997(({ const Value t239998 = get(self, NM(450), SITE(150632)); invoke(t239998, NM(1411), SITE(150633), nullptr, uint32_t(0)); })); t239997.next();) { Value q2_101683 = t239997.now();
for (Walk t239999(get(q2_101683, NM(663), SITE(150634))); t239999.next();) { Value i_101684 = t239999.now();
if (truthy(get(i_101684, NM(1072), SITE(150635)))) {
(void)({ const Value t240003 = ({ const bool t240002 = !equal(get(i_101684, NM(83), SITE(150636)), TX(132)); t240002 ? Value(t240002) : ({ const Value t240000 = get(self, NM(606), SITE(150637)); ({ const Value t240001[] = {i_101684}; invoke(t240000, NM(2569), SITE(150638), t240001, uint32_t(1)); }); }); }); set(i_101684, NM(456), t240003, SITE(150639)); t240003; });
}
}
}
for (Walk t240004(({ const Value t240005 = get(self, NM(721), SITE(150640)); invoke(t240005, NM(1411), SITE(150641), nullptr, uint32_t(0)); })); t240004.next();) { Value q2_101685 = t240004.now();
if (truthy(get(q2_101685, NM(1072), SITE(150642)))) {
(void)({ const bool t240006 = true; set(q2_101685, NM(456), Value(t240006), SITE(150643)); t240006; });
}
}
return undefined;
}
// function 142607
Value w17186(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value p2_101747 = c[0]; 
return (less(get(i_101686, NM(271), SITE(151250)), Value(0.0), 0) ? Value(({ double t240450 = (-num(get(p2_101747, NM(1784), SITE(151246)))); (t240450 - num(({ const Value t240449 = get(i_101686, NM(442), SITE(151247)); truthy(t240449) ? t240449 : Value(11.0); }))); })) : ({ Value t240452 = get(p2_101747, NM(1785), SITE(151248)); add(t240452, ({ const Value t240451 = get(i_101686, NM(442), SITE(151249)); truthy(t240451) ? t240451 : Value(11.0); })); }));
}
// constructor 145921
Value w17465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103061 = c[0]; 
(void)({ const Value t243255 = gl_103061; set(self, NM(522), t243255, SITE(153929)); t243255; });
(void)({ const Value t243256 = construct(global(NM(679), SITE(153930)), nullptr, uint32_t(0)); set(self, NM(806), t243256, SITE(153931)); t243256; });
(void)({ const Value t243257 = Value(array()); set(self, NM(735), t243257, SITE(153932)); t243257; });
(void)({ const Value t243262 = ({ const Value t243260 = ({ const Value t243258 = global(NM(5), SITE(153933)); ({ const Value t243259[] = {TX(19)}; invoke(t243258, NM(41), SITE(153934), t243259, uint32_t(1)); }); }); ({ const Value t243261[] = {TX(20)}; invoke(t243260, NM(43), SITE(153935), t243261, uint32_t(1)); }); }); set(self, NM(186), t243262, SITE(153936)); t243262; });
(void)({ const Value t243264 = ({ const Value t243263[] = {Value(30.0)}; construct(global(NM(205), SITE(153937)), t243263, uint32_t(1)); }); set(self, NM(550), t243264, SITE(153938)); t243264; });
(void)({ const double t243265 = 0.0; set(self, NM(126), Value(t243265), SITE(153939)); t243265; });
return self;
}
// sh3 146094
Value w17483(const Call& c) { (void)c;     Value c2_103171 = c[0]; Value k_103172 = c[1]; 
return ({ const Value t243537 = c2_103171; ({ const Value t243538[] = {Value(function(w17484, "", 1, {k_103172}, 2))}; invoke(t243537, NM(16), SITE(154199), t243538, uint32_t(1)); }); });
}
// constructor 146510
Value w17531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103514 = c[0]; 
(void)({ const Value t244175 = gl_103514; set(self, NM(522), t244175, SITE(154641)); t244175; });
(void)({ const Value t244176 = null; set(self, NM(174), t244176, SITE(154642)); t244176; });
(void)({ const Value t244177 = TX(2); set(self, NM(221), t244177, SITE(154643)); t244177; });
(void)({ const double t244178 = 0.0; set(self, NM(126), Value(t244178), SITE(154644)); t244178; });
(void)({ const double t244179 = 0.0; set(self, NM(2024), Value(t244179), SITE(154645)); t244179; });
(void)({ const Value t244181 = ({ const Value t244180[] = {Value((30.0 * G.MOST14_4820))}; construct(global(NM(205), SITE(154646)), t244180, uint32_t(1)); }); set(self, NM(550), t244181, SITE(154647)); t244181; });
(void)({ const Value t244182 = null; set(self, NM(186), t244182, SITE(154648)); t244182; });
return self;
}
// pools 146549
Value w17534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103522 = c[0]; Value K2_103523 = c[1]; Value s2_103524 = c[2]; 
Value dark5_103525 = ({ const Value t244230 = get(get(K2_103523, NM(207), SITE(154680)), NM(65), SITE(154681)); truthy(t244230) ? t244230 : Value(0.0); });
if (truthy(({ const bool t244235 = less(dark5_103525, Value(0.06), 0); t244235 ? Value(t244235) : ({ const bool t244234 = !truthy(get(A3_103522, NM(606), SITE(154682))); !t244234 ? Value(t244234) : ({ const Value t244233 = get(K2_103523, NM(503), SITE(154683)); truthy(t244233) ? t244233 : Value((!truthy(({ const Value t244231[] = {get(A3_103522, NM(4), SITE(154684)), add(s2_103524, Value(60.0))}; call(G.glowOf2_1039, undefined, t244231, uint32_t(2)); })) && !truthy(({ const Value t244232[] = {get(A3_103522, NM(4), SITE(154685)), s2_103524}; call(G.glowOf2_1039, undefined, t244232, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_103526 = (truthy(get(A3_103522, NM(606), SITE(154688))) ? ({ Value t244236 = get(A3_103522, NM(4), SITE(154686)); double t244237 = (num(s2_103524) - 4.0); f5290(t244236, t244237, add(s2_103524, Value(260.0))); }) : ({ Value t244238 = get(A3_103522, NM(4), SITE(154687)); double t244239 = (num(s2_103524) - 4.0); f395(t244238, t244239, add(s2_103524, Value(260.0))); }));
if (!truthy(lengthOf(l_103526, SITE(154689)))) {
return undefined;
}
const Value t244240 = self; needObject(t244240); Value gl_103527 = get(t244240, NM(522), SITE(154690)); Value g_103528 = get(gl_103527, NM(127), SITE(154691)); Value w_103529 = get(A3_103522, NM(4), SITE(154692)); const Value t244241 = A3_103522; needObject(t244241); Value T6_103530 = get(t244241, NM(1556), SITE(154693)); Value eye5_103531 = get(t244241, NM(287), SITE(154694)); Value F6_103532 = ({ const Value t244243 = self; Value t244242 = get(t244243, NM(549), SITE(154695)); if (!truthy(t244242)) { t244242 = ({ const Value t244244[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(154697)), t244244, uint32_t(1)); }); set(t244243, NM(549), t244242, SITE(154696)); } t244242; });
Box* n3_103533 = box(Value(0.0));

for (Walk t244245(l_103526); t244245.next();) { Value q2_103545 = t244245.now();
{
if (less(n3_103533->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t244246(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t244246.next();) { const Value t244247 = listOf(t244246.now()); Value u_103546 = element(t244247, 0.0); Value v_103547 = element(t244247, 1.0);
(void)({ Value t244250 = ({ Value t244248 = get(q2_103545, NM(477), SITE(154698)); add(t244248, Value((num(u_103546) * num(get(q2_103545, NM(61), SITE(154699)))))); }); Value t244251 = ({ Value t244249 = get(q2_103545, NM(171), SITE(154700)); add(t244249, Value((num(v_103547) * num(get(q2_103545, NM(64), SITE(154701)))))); }); Value t244252 = get(q2_103545, NM(186), SITE(154702)); f17535(t244250, t244251, u_103546, v_103547, t244252, get(q2_103545, NM(60), SITE(154703)), T6_103530, n3_103533, eye5_103531, F6_103532, w_103529, dark5_103525); });
}
}
}
Value cull_103535 = ({ const Value t244253 = g_103528; ({ const Value t244254[] = {get(g_103528, NM(3578), SITE(154704))}; invoke(t244253, NM(3579), SITE(154705), t244254, uint32_t(1)); }); });
(void)({ const Value t244255 = g_103528; ({ const Value t244256[] = {get(g_103528, NM(3578), SITE(154706))}; invoke(t244255, NM(1983), SITE(154707), t244256, uint32_t(1)); }); });
(void)({ const Value t244257 = g_103528; ({ const Value t244258[] = {Value(false)}; invoke(t244257, NM(1827), SITE(154708), t244258, uint32_t(1)); }); });
(void)({ const Value t244259 = g_103528; ({ const Value t244260[] = {get(g_103528, NM(3542), SITE(154709)), get(g_103528, NM(3580), SITE(154710))}; invoke(t244259, NM(3581), SITE(154711), t244260, uint32_t(2)); }); });
(void)({ const Value t244261 = gl_103527; ({ const Value t244262[] = {TX(13958)}; invoke(t244261, NM(839), SITE(154712), t244262, uint32_t(1)); }); });
(void)({ const Value t244263 = g_103528; ({ const Value t244264[] = {element(get(get(get(get(gl_103527, NM(124), SITE(154713)), NM(524), SITE(154714)), NM(125), SITE(154715)), NM(81), SITE(154716)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244263, NM(1828), SITE(154717), t244264, uint32_t(4)); }); });
(void)({ const Value t244265 = gl_103527; ({ const Value t244266[] = {TX(13958), F6_103532, Value((num(n3_103533->v) * 9.0))}; invoke(t244265, NM(1015), SITE(154718), t244266, uint32_t(3)); }); });
(void)({ const Value t244267 = g_103528; ({ const Value t244268[] = {Value(true)}; invoke(t244267, NM(1827), SITE(154719), t244268, uint32_t(1)); }); });
(void)({ const Value t244269 = g_103528; ({ const Value t244270[] = {get(g_103528, NM(3542), SITE(154720)), get(g_103528, NM(3543), SITE(154721))}; invoke(t244269, NM(3581), SITE(154722), t244270, uint32_t(2)); }); });
if (truthy(cull_103535)) {
(void)({ const Value t244271 = g_103528; ({ const Value t244272[] = {get(g_103528, NM(3578), SITE(154723))}; invoke(t244271, NM(1826), SITE(154724), t244272, uint32_t(1)); }); });
}
(void)({ const Value t244273 = gl_103527; ({ const Value t244274[] = {TX(2617)}; invoke(t244273, NM(839), SITE(154725), t244274, uint32_t(1)); }); });
return undefined;
}
// soil_ 148630
Value w17661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104308 = c[0]; Value s2_104309 = c[1]; 
const Value t246375 = listOf(({ const Value t246373 = get(self, NM(4), SITE(156592)); ({ const Value t246374[] = {s2_104309}; invoke(t246373, NM(684), SITE(156593), t246374, uint32_t(1)); }); })); Value a2_104310 = element(t246375, 0.0); Value b_104311 = element(t246375, 1.0); Value t_104312 = element(t246375, 2.0); Value RG_104313 = get(get(get(self, NM(4), SITE(156594)), NM(104), SITE(156595)), NM(675), SITE(156596));
return ({ const Value t246376 = K2_104308; ({ const Value t246377[] = {f17662(element(RG_104313, a2_104310), K2_104308), f17662(element(RG_104313, b_104311), K2_104308), t_104312}; invoke(t246376, NM(556), SITE(156597), t246377, uint32_t(3)); }); });
}
// function 149074
Value w17711(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104483 = c.fn->held_()[0]; const Value s2_104452 = c.fn->held_()[1]; const Value yard4_104587 = c.fn->held_()[2]; const Value alive2_104588 = c.fn->held_()[3];   
return ({ const Value t247489 = get(self, NM(1570), SITE(157597)); ({ const Value t247490[] = {self, K2_104483, s2_104452, ({ Arr* t247491 = array(2); spread(t247491, yard4_104587); spread(t247491, alive2_104588); Value{t247491}; })}; invoke(t247489, NM(451), SITE(157598), t247490, uint32_t(4)); }); });
}
// function 149965
Value w17810(const Call& c) { (void)c;   const double u_105251 = num(c.fn->held_()[0]);  Value v_105252 = c[0]; 
return Value((num(v_105252) - u_105251));
}
// crystals 150555
Value w17846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105564 = c[0]; 
Value q2_105565 = construct(global(NM(274), SITE(159598)), nullptr, uint32_t(0)); Value S44_105566 = get(p_105564, NM(192), SITE(159599));
Box* seed2_105567 = box(Value(7.0));
double mx_105569 = ({ Value t249733 = ({ const Value t249731 = S44_105566; ({ const Value t249732[] = {Value(function(w17848, "", 2, {}, 2)), Value(0.0)}; invoke(t249731, NM(132), SITE(159600), t249732, uint32_t(2)); }); }); (num(t249733) / num(lengthOf(S44_105566, SITE(159601)))); }); double my_105570 = 14.0;
{ double i_105573 = 0.0;
for (; ({ double t249735 = i_105573; less(Value(t249735), lengthOf(S44_105566, SITE(159602)), 0); }); (i_105573 = (i_105573 + 1.0))) {
{
const Value t249736 = listOf(element(S44_105566, i_105573)); Value x02_105574 = element(t249736, 0.0); Value y02_105575 = element(t249736, 1.0); const Value t249738 = listOf(element(S44_105566, ({ double t249737 = (i_105573 + 1.0); Jmod(t249737, num(lengthOf(S44_105566, SITE(159603)))); }))); Value x12_105576 = element(t249738, 0.0); Value y12_105577 = element(t249738, 1.0); double n3_105578 = Jmax(1.0, Jround((({ double t249739 = (num(x12_105576) - num(x02_105574)); Jhypot(t249739, (num(y12_105577) - num(y02_105575))); }) / 0.55)));
{ double j_105579 = 0.0;
for (; (j_105579 < n3_105578); (j_105579 = (j_105579 + 1.0))) {
{
double t_105580 = (({ double t249741 = j_105579; (t249741 + f17847(seed2_105567)); }) / n3_105578); Value x_105581 = add(x02_105574, Value(((num(x12_105576) - num(x02_105574)) * t_105580))); Value y_105582 = add(y02_105575, Value(((num(y12_105577) - num(y02_105575)) * t_105580))); double a2_105583 = ({ double t249743 = ({ double t249742 = (my_105570 - num(y_105582)); std::atan2(t249742, (mx_105569 - num(x_105581))); }); (t249743 + ((f17847(seed2_105567) - 0.5) * 1.5)); }); double l_105584 = (1.5 + ({ double t249745 = ({ double t249744 = (7.0 * f17847(seed2_105567)); (t249744 * f17847(seed2_105567)); }); (t249745 * f17847(seed2_105567)); })); double ca_105585 = std::cos(a2_105583); double sa_105586 = std::sin(a2_105583);
(void)({ const Value t249746 = q2_105565; ({ const Value t249747[] = {x_105581, y_105582}; invoke(t249746, NM(326), SITE(159604), t249747, uint32_t(2)); }); });
(void)({ const Value t249748 = q2_105565; ({ const Value t249749[] = {add(x_105581, Value((ca_105585 * l_105584))), add(y_105582, Value((sa_105586 * l_105584)))}; invoke(t249748, NM(276), SITE(159605), t249749, uint32_t(2)); }); });
{ double k_105587 = 1.0;
for (; (k_105587 < 5.0); (k_105587 = (k_105587 + 1.0))) {
{
double d_105588 = ((l_105584 * k_105587) / 5.0); double b_105589 = ((l_105584 - d_105588) * 0.42); double e_105590 = (truthy(Jmod(k_105587, 2.0)) ? 1.0 : (-1.0)); Value px3_105591 = add(x_105581, Value((ca_105585 * d_105588))); Value py2_105592 = add(y_105582, Value((sa_105586 * d_105588)));
(void)({ const Value t249751 = q2_105565; ({ const Value t249752[] = {px3_105591, py2_105592}; invoke(t249751, NM(326), SITE(159606), t249752, uint32_t(2)); }); });
(void)({ const Value t249753 = q2_105565; ({ const Value t249754[] = {add(px3_105591, Value((std::cos((a2_105583 + e_105590)) * b_105589))), add(py2_105592, Value((std::sin((a2_105583 + e_105590)) * b_105589)))}; invoke(t249753, NM(276), SITE(159607), t249754, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_105565;
}
// step 150984
Value w17875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105701 = c[0]; Value dt_105702 = c[1]; Value wind_105703 = c[2]; 
bool on14_105704 = less(get(t_105701, NM(2532), SITE(159805)), Value(0.0), 1); double want_105705 = (on14_105704 ? ({ double t249993 = (0.75 * num(({ const Value t249991[] = {Value(((num(get(t_105701, NM(3724), SITE(159806))) - 430.0) / 420.0))}; call(G.clamp18_4999, undefined, t249991, uint32_t(1)); }))); (t249993 + (0.25 * num(({ const Value t249992[] = {Value(((num(get(t_105701, NM(2694), SITE(159807))) - 70.0) / 40.0))}; call(G.clamp18_4999, undefined, t249992, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t249994 = self; const Value t249996 = get(t249994, NM(457), SITE(159808)); const Value t249997 = add(t249996, Value(({ double t249998 = (want_105705 - num(get(self, NM(457), SITE(159809)))); (t249998 * Jmin(1.0, (num(dt_105702) / (less(Value(want_105705), get(self, NM(457), SITE(159810)), 1) ? 5.0 : 22.0)))); }))); set(t249994, NM(457), t249997, SITE(159811)); t249997; });
(void)({ const Value t249999 = self; const Value t250001 = get(t249999, NM(578), SITE(159812)); const Value t250002 = add(t250001, Value(({ double t250003 = (num(wind_105703) - num(get(self, NM(578), SITE(159813)))); (t250003 * Jmin(1.0, (num(dt_105702) * 2.0))); }))); set(t249999, NM(578), t250002, SITE(159814)); t250002; });
(void)({ const Value t250004 = self; const Value t250006 = get(t250004, NM(502), SITE(159815)); const Value t250007 = add(t250006, dt_105702); set(t250004, NM(502), t250007, SITE(159816)); t250007; });
for (Walk t250008(get(self, NM(117), SITE(159817))); t250008.next();) { Value q2_105706 = t250008.now();
(void)({ const Value t250009 = q2_105706; const Value t250011 = get(t250009, NM(1236), SITE(159818)); const Value t250012 = add(t250011, Value((num(dt_105702) * (1.0 + (num(get(self, NM(578), SITE(159819))) * 0.12))))); set(t250009, NM(1236), t250012, SITE(159820)); t250012; });
}
if (truthy(({ const Value t250013 = get(self, NM(117), SITE(159821)); ({ const Value t250014[] = {Value(function(w17876, "", 1, {}, 2))}; invoke(t250013, NM(73), SITE(159822), t250014, uint32_t(1)); }); }))) {
(void)({ const Value t250017 = ({ const Value t250015 = get(self, NM(117), SITE(159823)); ({ const Value t250016[] = {Value(function(w17877, "", 1, {}, 2))}; invoke(t250015, NM(70), SITE(159824), t250016, uint32_t(1)); }); }); set(self, NM(117), t250017, SITE(159825)); t250017; });
}
if (((({ const Value t250018 = self; const Value t250020 = get(t250018, NM(1069), SITE(159826)); const double t250021 = (num(t250020) - num(dt_105702)); set(t250018, NM(1069), Value(t250021), SITE(159827)); t250021; }) <= 0.0) && less(get(self, NM(457), SITE(159828)), Value(0.12), 1))) {
{
Value R6_105709 = get(global(NM(14), SITE(159829)), NM(1384), SITE(159830)); Value h4_105710 = get(self, NM(457), SITE(159831));
if (less(lengthOf(get(self, NM(117), SITE(159832)), SITE(159833)), Value(5.0), 0)) {
(void)({ const Value t250022 = get(self, NM(117), SITE(159834)); ({ const Value t250023[] = {made(SHAPE(2445), {Value(((num(call(R6_105709, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t250025 = (0.13 + ({ double t250024 = (0.22 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))); (t250024 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))); })); (t250025 + (0.06 * num(h4_105710))); })), Value(({ double t250026 = (0.28 + (0.42 * num(call(R6_105709, undefined, nullptr, uint32_t(0))))); (t250026 * (0.6 + (0.5 * num(h4_105710)))); })), Value((0.45 + (0.6 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t250027 = double(i32(num(add(get(self, NM(126), SITE(159835)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t250027), SITE(159836)); t250027; }))})}; invoke(t250022, NM(2), SITE(159837), t250023, uint32_t(1)); }); });
}
(void)({ const double t250030 = ({ double t250029 = (0.15 + ({ double t250028 = (0.8 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))); (t250028 * num(call(R6_105709, undefined, nullptr, uint32_t(0)))); })); (t250029 / num(add(Value(0.4), h4_105710))); }); set(self, NM(1069), Value(t250030), SITE(159838)); t250030; });
}
}
return undefined;
}
// function 153750
Value w18062(const Call& c) { (void)c;   const Value q2_106894 = c.fn->held_()[0];  Value i_106895 = c[0]; 
return ({ const Value t253604[] = {({ const Value t253605 = element(q2_106894, 1.0); ({ const Value t253606[] = {i_106895, add(i_106895, Value(2.0))}; invoke(t253605, NM(74), SITE(162744), t253606, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162743)), undefined, t253604, uint32_t(2)); });
}
// at 154107
Value w18082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107099 = c[0]; Value q2_107100 = c[1]; Value x_107101 = c[2]; Value side8_107102 = c[3]; Value up6_107103 = c[4]; 
return ({ const Value t254184 = get(A3_107099, NM(1556), SITE(163307)); ({ const Value t254185[] = {add(get(q2_107100, NM(81), SITE(163308)), x_107101), add(({ const Value t254186 = get(q2_107100, NM(271), SITE(163309)); truthy(t254186) ? t254186 : Value(0.0); }), side8_107102), up6_107103}; invoke(t254184, NM(1044), SITE(163310), t254185, uint32_t(3)); }); });
}
// smoke 154253
Value w18094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107244 = c[0]; Value q2_107245 = c[1]; Value L5_107246 = c[2]; 
Value S44_107247 = ({ Value t254443; t254443 = ({ const Value t254444 = get(self, NM(767), SITE(163514)); if (t254444.none()) goto L254442; get(t254444, NM(846), SITE(163515)); }); L254442: t254443; });
if (!truthy(S44_107247)) {
return undefined;
}
Value C7_107248 = get(A3_107244, NM(3162), SITE(163516)); double wide4_107249 = (num(get(get(self, NM(186), SITE(163517)), NM(4), SITE(163518))) * 0.42);
{ double i_107250 = 0.0;
for (; ({ double t254446 = i_107250; less(Value(t254446), lengthOf(S44_107247, SITE(163519)), 0); }); (void)(i_107250 = (i_107250 + 9.0))) {
if (less(element(S44_107247, (i_107250 + 4.0)), Value(0.0), 1)) {
{
double n3_107251 = (i_107250 / 9.0); Value ty_107252 = element(S44_107247, (i_107250 + 6.0)); Value M7_107253 = element(G.SM_4566, ty_107252); double f3_107254 = ({ Value t254447 = element(S44_107247, (i_107250 + 5.0)); (num(t254447) / num(element(S44_107247, (i_107250 + 4.0)))); });
bool thick_107255 = (equal(ty_107252, Value(5.0)) && equal(get(self, NM(83), SITE(163520)), TX(2787))); bool dense_107256 = ((equal(ty_107252, Value(1.0)) || equal(ty_107252, Value(3.0))) && equal(get(self, NM(83), SITE(163521)), TX(1563)));
if (less(element(S44_107247, (i_107250 + 5.0)), Value(0.04), 0)) {
(void)({ Value t254449 = get(self, NM(776), SITE(163524)); ({ const Value t254448 = get(get(self, NM(124), SITE(163522)), NM(271), SITE(163523)); put(t254449, Value(n3_107251), t254448); t254448; }); });
}
Value r4_107257 = ({ Value t254452 = element(M7_107253, 2.0); add(t254452, Value(({ double t254451 = (({ Value t254450 = element(M7_107253, 3.0); (num(t254450) - num(element(M7_107253, 2.0))); }) * std::sqrt(f3_107254)); (t254451 * num(element(S44_107247, (i_107250 + 7.0)))); }))); }); double h4_107258 = std::fabs(std::sin(num(add(Value((n3_107251 * 12.9)), element(S44_107247, (i_107250 + 8.0)))))); Value side8_107259 = ({ Value t254453 = element(get(self, NM(776), SITE(163525)), n3_107251); add(t254453, Value(((equal(ty_107252, Value(0.0)) || equal(ty_107252, Value(5.0))) ? ((truthy(double(i32(n3_107251) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107249 + ((h4_107258 - 0.5) * 0.3)) + ((f3_107254 * h4_107258) * 1.1))) : ((h4_107258 - 0.5) * (0.5 + (1.6 * f3_107254)))))); }); Value p_107260 = ({ const Value t254454 = self; ({ const Value t254455[] = {A3_107244, q2_107245, element(S44_107247, i_107250), side8_107259, Value(({ double t254456 = (num(r4_107257) * (thick_107255 ? 1.6 : 1.1)); Jmax(t254456, num(element(S44_107247, (i_107250 + 1.0)))); }))}; invoke(t254454, NM(81), SITE(163526), t254455, uint32_t(5)); }); }); Value c2_107261 = ({ const Value t254457[] = {({ const Value t254458 = element(M7_107253, 0.0); ({ const Value t254459[] = {Value(1.0)}; invoke(t254458, NM(74), SITE(163528), t254459, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163527)), undefined, t254457, uint32_t(2)); });
double near15_107262 = (!truthy(get(A3_107244, NM(3614), SITE(163533))) ? ({ double t254464 = ({ double t254461 = ({ Value t254460 = element(p_107260, 0.0); (num(t254460) - num(element(get(A3_107244, NM(287), SITE(163529)), 0.0))); }); (t254461 * num(element(get(A3_107244, NM(1822), SITE(163530)), 0.0))); }); (t254464 + ({ double t254463 = ({ Value t254462 = element(p_107260, 2.0); (num(t254462) - num(element(get(A3_107244, NM(287), SITE(163531)), 2.0))); }); (t254463 * num(element(get(A3_107244, NM(1822), SITE(163532)), 2.0))); })); }) : 9.0);
if ((near15_107262 < 0.9)) {
continue;
}
(void)({ const Value t254465 = C7_107248; ({ const Value t254466[] = {element(p_107260, 0.0), element(p_107260, 1.0), element(p_107260, 2.0), Value((num(r4_107257) * (thick_107255 ? 1.9 : (dense_107256 ? 1.7 : 1.25)))), ({ const Value t254467 = L5_107246; ({ const Value t254468[] = {listed({Value(double(i32(num(c2_107261)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107261)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107261)) & i32(255.0)))})}; invoke(t254467, NM(193), SITE(163534), t254468, uint32_t(1)); }); }), Value(({ double t254472 = (((num(element(M7_107253, 6.0)) * ((thick_107255 || dense_107256) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107254), 1.1)) * Jmin(1.0, (f3_107254 * 9.0))); (t254472 * ((near15_107262 < 3.0) ? ({ Value t254471 = ({ const Value t254469[] = {Value(((near15_107262 - 0.9) / 0.9))}; call(G.clamp20_5086, undefined, t254469, uint32_t(1)); }); (num(t254471) / num(({ const Value t254470[] = {Value(((near15_107262 - 0.6) / 2.4))}; call(G.clamp20_5086, undefined, t254470, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t254465, NM(261), SITE(163535), t254466, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// able 154464
Value w18104(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4951, undefined, nullptr, uint32_t(0));
}
// function 154728
Value w18144(const Call& c) { (void)c;   const Value h4_107483 = c.fn->held_()[0];  Value n3_107485 = c[0]; 
return ({ const Value t255141[] = {({ const Value t255142 = h4_107483; ({ const Value t255143[] = {n3_107485, add(n3_107485, Value(2.0))}; invoke(t255142, NM(74), SITE(164221), t255143, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(164220)), undefined, t255141, uint32_t(2)); });
}
// longer2 157328
Value w18384(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108398 = c[0]; Value i_108399 = c[1]; 
return (truthy(({ const Value t258169[] = {i_108399}; call(G.bike_5262, undefined, t258169, uint32_t(1)); })) ? Value(0.0) : ({ const Value t258168[] = {Value(((num(metres_108398) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t258168, uint32_t(3)); }));
}
// lim2 158465
Value w18490(const Call& c) { (void)c;     Value x_108897 = c[0]; Value t259494 = c[1]; if (t259494.undef()) t259494 = Value(0.0); Value a2_108898 = t259494; Value t259495 = c[2]; if (t259495.undef()) t259495 = Value(1.0); Value b_108899 = t259495; 
return (less(x_108897, a2_108898, 0) ? a2_108898 : (less(x_108897, b_108899, 1) ? b_108899 : x_108897));
}
// function 159232
Value w18570(const Call& c) { (void)c;      
return null;
}
// function 159550
Value w18648(const Call& c) { (void)c;     Value e_109284 = c[0]; 
return Value(({ double t261416 = (({ double t261415 = ({ Value t261412 = ({ const Value t261408 = e_109284; ({ const Value t261409[] = {TX(26), TX(492), TX(636), TX(14440)}; invoke(t261408, NM(81), SITE(170357), t261409, uint32_t(4)); }); }); (num(t261412) * num(({ const Value t261410 = e_109284; ({ const Value t261411[] = {Value((-1.0)), Value(4.0)}; invoke(t261410, NM(651), SITE(170358), t261411, uint32_t(2)); }); }))); }); (t261415 * num(({ const Value t261413 = e_109284; ({ const Value t261414[] = {Value(275.0), Value(112.0)}; invoke(t261413, NM(678), SITE(170359), t261414, uint32_t(2)); }); }))); }) * 0.8); (t261416 * double(less(get(e_109284, NM(140), SITE(170360)), Value(1900.0), 0))); }));
}
// function 159652
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109377 = c[0]; 
return Value(({ double t262080 = (({ double t262079 = ({ double t262076 = ({ double t262073 = ({ double t262071 = ({ double t262067 = ({ Value t262066 = ({ Value t262064 = ({ const Value t262060 = e_109377; ({ const Value t262061[] = {Value(1500.0)}; invoke(t262060, NM(450), SITE(170653), t262061, uint32_t(1)); }); }); add(t262064, Value((0.5 * num(({ const Value t262062 = e_109377; ({ const Value t262063[] = {TX(492)}; invoke(t262062, NM(81), SITE(170654), t262063, uint32_t(1)); }); }))))); }); (num(t262066) * (truthy(({ const Value t262065[] = {e_109377, TX(14444), TX(14441), TX(2246)}; call(G.at16_5324, undefined, t262065, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262067 * (((less(get(e_109377, NM(2121), SITE(170655)), Value(0.0), 1) || equal(get(e_109377, NM(104), SITE(170656)), TX(48))) || equal(get(e_109377, NM(104), SITE(170657)), TX(47))) ? 1.0 : 0.0)); }); (t262071 * num(({ Value t262070 = ({ const Value t262068[] = {e_109377, Value(9.0), Value(12.0)}; call(G.hours_5325, undefined, t262068, uint32_t(3)); }); add(t262070, ({ const Value t262069[] = {e_109377, Value(14.0), Value(19.0)}; call(G.hours_5325, undefined, t262069, uint32_t(3)); })); }))); }); (t262073 * num(({ const Value t262072[] = {get(e_109377, NM(490), SITE(170658)), Value(10.0), Value(15.0)}; call(G.up3_5322, undefined, t262072, uint32_t(3)); }))); }); (t262076 * num((equal(get(e_109377, NM(104), SITE(170660)), TX(47)) ? Value(1.0) : ({ const Value t262074 = e_109377; ({ const Value t262075[] = {Value(98.0), Value(290.0)}; invoke(t262074, NM(678), SITE(170659), t262075, uint32_t(2)); }); })))); }); (t262079 * num(({ const Value t262077 = e_109377; ({ const Value t262078[] = {Value(3.0), Value(10.0)}; invoke(t262077, NM(651), SITE(170661), t262078, uint32_t(2)); }); }))); }) * 0.4); (t262080 * double(less(get(e_109377, NM(140), SITE(170662)), Value(1500.0), 0))); }));
}
// function 159675
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109400 = c[0]; 
return Value((({ Value t262260 = ({ const Value t262259[] = {e_109400, TX(610), TX(14437), TX(11665), TX(14484), TX(1967), TX(2273), TX(14466), TX(14455)}; call(G.at16_5324, undefined, t262259, uint32_t(9)); }); (num(t262260) * (equal(get(e_109400, NM(650), SITE(170738)), TX(14455)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 159688
Value w18775(const Call& c) { (void)c;     Value e_109411 = c[0]; 
return Value((equal(get(e_109411, NM(673), SITE(170783)), TX(1992)) ? 0.8 : (equal(get(e_109411, NM(673), SITE(170782)), TX(2295)) ? 0.2 : 0.0)));
}
// function 159843
Value w18871(const Call& c) { (void)c;     Value e_109515 = c[0]; 
return Value((({ Value t262850 = ({ Value t262847 = ({ Value t262846 = get(e_109515, NM(426), SITE(171037)); add(t262846, Value((0.5 * num(get(e_109515, NM(4061), SITE(171038)))))); }); add(t262847, Value((0.3 * num(get(e_109515, NM(607), SITE(171039)))))); }); (num(t262850) * num(({ const Value t262848 = e_109515; ({ const Value t262849[] = {Value(125.0), Value(250.0)}; invoke(t262848, NM(678), SITE(171040), t262849, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159887
Value w18912(const Call& c) { (void)c;     Value e_109556 = c[0]; 
return Value((({ Value t263092 = ({ Value t263090 = ({ const Value t263086 = e_109556; ({ const Value t263087[] = {TX(496)}; invoke(t263086, NM(81), SITE(171183), t263087, uint32_t(1)); }); }); add(t263090, Value((0.4 * num(({ const Value t263088 = e_109556; ({ const Value t263089[] = {TX(646)}; invoke(t263088, NM(81), SITE(171184), t263089, uint32_t(1)); }); }))))); }); (num(t263092) * num(({ Value t263091 = get(e_109556, NM(576), SITE(171185)); add(t263091, Value((0.5 * num(get(e_109556, NM(426), SITE(171186)))))); }))); }) * 0.8));
}
// function 159897
Value w18920(const Call& c) { (void)c;     Value e_109564 = c[0]; 
return Value(({ double t263154 = ({ double t263153 = ({ Value t263150 = ({ const Value t263146 = e_109564; ({ const Value t263147[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t263146, NM(678), SITE(171212), t263147, uint32_t(3)); }); }); (num(t263150) * ({ double t263149 = ({ double t263148 = (num(get(e_109564, NM(426), SITE(171213))) * 1.8); (t263148 + (num(get(e_109564, NM(4061), SITE(171214))) * 1.4)); }); (t263149 + (0.25 * num(get(e_109564, NM(489), SITE(171215))))); })); }); (t263153 * num(({ const Value t263151 = e_109564; ({ const Value t263152[] = {TX(2054), TX(496)}; invoke(t263151, NM(81), SITE(171216), t263152, uint32_t(2)); }); }))); }); (t263154 * double(less(get(e_109564, NM(490), SITE(171217)), Value(17.0), 1))); }));
}
// function 159916
Value w18938(const Call& c) { (void)c;     Value e_109582 = c[0]; 
return Value((({ Value t263280 = ({ Value t263277 = get(e_109582, NM(607), SITE(171282)); add(t263277, Value((0.3 * num(get(e_109582, NM(426), SITE(171283)))))); }); (num(t263280) * num(({ const Value t263278 = e_109582; ({ const Value t263279[] = {TX(14446), TX(2238)}; invoke(t263278, NM(81), SITE(171284), t263279, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159923
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value e_109588 = c[0]; 
return Value(({ double t263334 = ({ double t263332 = ({ double t263329 = ({ Value t263324 = ({ const Value t263320 = e_109588; ({ const Value t263321[] = {Value(125.0), Value(200.0)}; invoke(t263320, NM(678), SITE(171310), t263321, uint32_t(2)); }); }); (num(t263324) * (0.4 + (0.6 * num(({ const Value t263322 = e_109588; ({ const Value t263323[] = {Value(43.0)}; invoke(t263322, NM(96), SITE(171311), t263323, uint32_t(1)); }); }))))); }); (t263329 * num(({ Value t263328 = ({ Value t263325 = get(e_109588, NM(426), SITE(171312)); add(t263325, get(e_109588, NM(607), SITE(171313))); }); add(t263328, Value((0.3 * num(({ const Value t263326 = e_109588; ({ const Value t263327[] = {Value(20.0), Value(40.0)}; invoke(t263326, NM(651), SITE(171314), t263327, uint32_t(2)); }); }))))); }))); }); (t263332 * num(({ const Value t263330 = e_109588; ({ const Value t263331[] = {TX(265), TX(14438), TX(14434)}; invoke(t263330, NM(81), SITE(171315), t263331, uint32_t(3)); }); }))); }); (t263334 * num(({ const Value t263333[] = {get(e_109588, NM(490), SITE(171316)), Value(10.0), Value(15.0)}; call(G.up4_5344, undefined, t263333, uint32_t(3)); }))); }));
}
// warm 160760
Value w19071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110005 = c[0]; 
if (truthy(({ const Value t265003 = ({ const bool t265002 = less(get(self, NM(500), SITE(172806)), Value(0.004), 1); !t265002 ? Value(t265002) : ({ const Value t265001 = self; invoke(t265001, NM(4027), SITE(172807), nullptr, uint32_t(0)); }); }); !truthy(t265003) ? t265003 : Value(equal(get(get(get(self, NM(140), SITE(172808)), NM(2205), SITE(172809)), NM(777), SITE(172810)), TX(14432))); }))) {
for (Walk t265004(({ const Value t265005 = L5_110005; ({ const Value t265006[] = {Value(0.0), Value(6.0)}; invoke(t265005, NM(74), SITE(172811), t265006, uint32_t(2)); }); })); t265004.next();) { Value k_110006 = t265004.now();
(void)({ const Value t265007 = self; ({ const Value t265008[] = {k_110006}; invoke(t265007, NM(1321), SITE(172812), t265008, uint32_t(1)); }); });
}
}
return undefined;
}
// function 162142
Value w19234(const Call& c) { (void)c;   const Value news2_110618 = c.fn->held_()[0];  Value q2_110633 = c[0]; 
return listed({q2_110633, ({ const Value t267098[] = {q2_110633}; call(news2_110618, undefined, t267098, uint32_t(1)); })});
}
// function 162332
Value w19296(const Call& c) { (void)c;     Value l_110792 = c[0]; 
return ({ const Value t267531 = l_110792; ({ const Value t267532[] = {Value(function(w19297, "", 1, {}, 2))}; invoke(t267531, NM(16), SITE(175084), t267532, uint32_t(1)); }); });
}
// function 162664
Value w19326(const Call& c) { (void)c;     Value q2_110904 = c[0]; 
return Value(less(lengthOf(({ const Value t267888 = q2_110904; ({ const Value t267889[] = {Value(function(w19327, "", 1, {}, 2))}; invoke(t267888, NM(70), SITE(175523), t267889, uint32_t(1)); }); }), SITE(175524)), Value(9.0), 1));
}
// function 164152
Value w19460(const Call& c) { (void)c;     Value v_111733 = c[0]; 
return Value((num(v_111733) * 255.0));
}
// constructor 165840
Value w19601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_112437 = c[0]; 
(void)({ const Value t272013 = send2_112437; set(self, NM(2528), t272013, SITE(179120)); t272013; });
(void)({ const Value t272015 = ({ const Value t272014[] = {Value(G.MOST21_5498)}; construct(global(NM(77), SITE(179121)), t272014, uint32_t(1)); }); set(self, NM(220), t272015, SITE(179122)); t272015; });
(void)({ const double t272016 = 0.0; set(self, NM(174), Value(t272016), SITE(179123)); t272016; });
return self;
}
// function 166678
Value w19671(const Call& c) { (void)c;   const Value type_112754 = c.fn->held_()[0];  Value g2_112763 = c[0]; 
return Value(equal(element(g2_112763, 0.0), type_112754));
}
// three 166900
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t273495 = get(self, NM(2529), SITE(180626)); truthy(t273495) ? t273495 : get(get(self, NM(76), SITE(180627)), NM(1849), SITE(180628)); })) && !truthy(get(self, NM(2592), SITE(180629)))) && !truthy(get(self, NM(1764), SITE(180630)))));
}
// blinking 167306
Value w19730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_112939 = get(self, NM(1098), SITE(181393));
return ({ const bool t274165 = !!truthy(D11_112939); !t274165 ? Value(t274165) : ({ const Value t274164 = ({ const Value t274162 = ({ const Value t274153 = get(D11_112939, NM(639), SITE(181394)); !truthy(t274153) ? t274153 : Value(!truthy(get(D11_112939, NM(664), SITE(181395)))); }); !truthy(t274162) ? t274162 : ({ const bool t274161 = equal(get(get(self, NM(710), SITE(181396)), NM(777), SITE(181397)), TX(265)); t274161 ? Value(t274161) : ({ const Value t274160 = ({ const Value t274154 = regex(TX(14687), ""); ({ const Value t274155[] = {({ Value t274157; t274157 = ({ const Value t274158 = get(self, NM(473), SITE(181398)); if (t274158.none()) goto L274156; get(t274158, NM(152), SITE(181399)); }); L274156: t274157; })}; invoke(t274154, NM(72), SITE(181400), t274155, uint32_t(1)); }); }); !truthy(t274160) ? t274160 : Value((({ Value t274159 = get(self, NM(502), SITE(181401)); (num(t274159) - num(get(get(self, NM(473), SITE(181402)), NM(174), SITE(181403)))); }) < 2.28)); }); }); }); truthy(t274164) ? t274164 : ({ const Value t274163 = get(D11_112939, NM(664), SITE(181404)); !truthy(t274163) ? t274163 : Value((std::fabs(num(get(D11_112939, NM(442), SITE(181405)))) < 13.0)); }); }); });
}
// function 167622
Value w19759(const Call& c) { (void)c;   const Value at19_113174 = c.fn->held_()[0]; const double h5_113177 = num(c.fn->held_()[1]);  Value s2_113178 = c[0]; Value z_113179 = c[1]; 
return ({ const Value t275298[] = {add(s2_113178, Value(h5_113177)), z_113179}; call(at19_113174, undefined, t275298, uint32_t(2)); });
}
// square 168275
Value w19830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113434 = c[0]; Value o_113435 = c[1]; 
Value B14_113436 = get(self, NM(1147), SITE(183250)); Value Q6_113437 = get(c2_113434, NM(806), SITE(183251)); Value px3_113438 = get(c2_113434, NM(185), SITE(183252)); Value S44_113439 = get(c2_113434, NM(1203), SITE(183253));
(void)({ const Value t275734 = B14_113436; ({ const Value t275735[] = {Value(0.0)}; invoke(t275734, NM(204), SITE(183254), t275735, uint32_t(1)); }); });
(void)({ const Value t275736 = c2_113434; const Value t275738 = get(t275736, NM(1305), SITE(183255)); const Value t275739 = add(t275738, ({ const Value t275740 = self; ({ const Value t275741[] = {({ const Value t275742 = self; ({ const Value t275743[] = {get(c2_113434, NM(4253), SITE(183256))}; invoke(t275742, NM(1371), SITE(183257), t275743, uint32_t(1)); }); })}; invoke(t275740, NM(304), SITE(183258), t275741, uint32_t(1)); }); })); set(t275736, NM(1305), t275739, SITE(183259)); t275739; });
(void)({ const double t275745 = ({ Value t275744 = get(c2_113434, NM(1305), SITE(183260)); (num(t275744) * num(element(Q6_113437, 0.0))); }); put(B14_113436, Value(0.0), Value(t275745)); t275745; });
double last4_113440 = 0.0;
{ double k_113441 = 1.0;
for (; (k_113441 < 64.0); (k_113441 = (k_113441 + 1.0))) {
{
Value v_113442 = ({ const Value t275747 = self; ({ const Value t275748[] = {get(c2_113434, NM(3154), SITE(183261))}; invoke(t275747, NM(1371), SITE(183262), t275748, uint32_t(1)); }); }); double r4_113443 = double(i32(num(v_113442)) >> (u32(4.0) & 31)); double s2_113444 = double(i32(num(v_113442)) & i32(15.0));
if (!truthy(s2_113444)) {
{
if ((r4_113443 < 15.0)) {
break;
}
(void)(k_113441 = (k_113441 + 15.0));
continue;
}
}
(void)(k_113441 = (k_113441 + r4_113443));
Value z_113445 = ({ Value t275749 = G.ZIG_5561; element(t275749, double(i32(k_113441) & i32(63.0))); });
(void)({ const double t275753 = ({ Value t275752 = ({ const Value t275750 = self; ({ const Value t275751[] = {Value(s2_113444)}; invoke(t275750, NM(304), SITE(183263), t275751, uint32_t(1)); }); }); (num(t275752) * num(element(Q6_113437, z_113445))); }); put(B14_113436, z_113445, Value(t275753)); t275753; });
(void)(last4_113440 = k_113441);
}
} }
if (!truthy(last4_113440)) {
{
double v_113446 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113436, 0.0), Value(128.0))))));
{ double y_113447 = 0.0;
for (; (y_113447 < 8.0); (y_113447 = (y_113447 + 1.0))) {
{ double x_113448 = 0.0;
for (; (x_113448 < 8.0); (x_113448 = (x_113448 + 1.0))) {
(void)({ const double t275757 = v_113446; put(px3_113438, ({ Value t275756 = add(o_113435, Value((y_113447 * num(S44_113439)))); add(t275756, Value(x_113448)); }), Value(t275757)); t275757; });
} }
} }
return undefined;
}
}
{ double i_113449 = 0.0;
for (; (i_113449 < 8.0); (i_113449 = (i_113449 + 1.0))) {
(void)({ const Value t275759 = self; ({ const Value t275760[] = {B14_113436, Value(i_113449), Value(8.0)}; invoke(t275759, NM(96), SITE(183264), t275760, uint32_t(3)); }); });
} }
{ double y_113450 = 0.0;
for (; (y_113450 < 8.0); (y_113450 = (y_113450 + 1.0))) {
{
(void)({ const Value t275762 = self; ({ const Value t275763[] = {B14_113436, Value((y_113450 * 8.0)), Value(1.0)}; invoke(t275762, NM(96), SITE(183265), t275763, uint32_t(3)); }); });
{ double x_113451 = 0.0;
for (; (x_113451 < 8.0); (x_113451 = (x_113451 + 1.0))) {
(void)({ Value t275768 = ({ Value t275766 = add(o_113435, Value((y_113450 * num(S44_113439)))); add(t275766, Value(x_113451)); }); ({ const double t275767 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113436, ({ double t275765 = (y_113450 * 8.0); (t275765 + x_113451); })), Value(128.0)))))); put(px3_113438, t275768, Value(t275767)); t275767; }); });
} }
}
} }
return undefined;
}
// loop2 168481
Value w19860(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_113541 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_113572 = c[0]; 
if (truthy(get(self, NM(159), SITE(183451)))) {
return undefined;
}
(void)({ const Value t275999[] = {loop2_113541->v}; call(global(NM(2636), SITE(183452)), undefined, t275999, uint32_t(1)); });
if ((((num(now4_113572) - num(get(self, NM(1303), SITE(183453)))) < 11.5) && less(now4_113572, get(self, NM(1303), SITE(183454)), 3))) {
return undefined;
}
(void)({ const Value t276000 = now4_113572; set(self, NM(1303), t276000, SITE(183455)); t276000; });
(void)({ const Value t276001 = self; ({ const Value t276002[] = {now4_113572}; invoke(t276001, NM(4259), SITE(183456), t276002, uint32_t(1)); }); });
return undefined;
}
// then 171189
Value w20070(const Call& c) { (void)c;     Value x_114361 = c[0]; Value k_114362 = c[1]; 
return (equal(k_114362, TX(3555)) ? listed({listed({TX(3495), TX(15056), TX(14960)})}) : listed({listed({TX(3495), TX(15057), TX(15058)})}));
}
// ask 171290
Value w20101(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15165), TX(15167), TX(15168)}), listed({TX(1089), TX(15169), TX(15170)})})});
}
// tease 171836
Value w20258(const Call& c) { (void)c;     Value x_114546 = c[0]; 
return (equal(get(get(get(x_114546, NM(103), SITE(186250)), NM(2197), SITE(186251)), NM(101), SITE(186252)), TX(3238)) ? TX(15807) : (equal(get(get(get(x_114546, NM(103), SITE(186247)), NM(2197), SITE(186248)), NM(101), SITE(186249)), TX(3239)) ? TX(15808) : TX(15809)));
}
// lines 172214
Value w20326(const Call& c) { (void)c;     Value q2_114608 = c[0]; 
return listed({listed({TX(2), TX(15905)}), listed({TX(2651), TX(15906)}), listed({TX(2651), (truthy(get(get(q2_114608, NM(116), SITE(186365)), NM(2215), SITE(186366))) ? TX(15907) : TX(15908))})});
}
// a 172571
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value i_114675 = c[0]; 
return ({ Value t278712 = (truthy(({ const Value t278708 = regex(TX(15916), ""); ({ const Value t278709[] = {({ const Value t278710[] = {i_114675}; call(G.carName_5724, undefined, t278710, uint32_t(1)); })}; invoke(t278708, NM(72), SITE(186386), t278709, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t278712, ({ const Value t278711[] = {i_114675}; call(G.carName_5724, undefined, t278711, uint32_t(1)); })); });
}
// expected 172822
Value w20412(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114775 = c[0]; Value t278887 = c[1]; if (t278887.undef()) t278887 = Value(2.0); Value dist_114776 = t278887; Value t278888 = c[2]; if (t278888.undef()) t278888 = TX(2); Value ground8_114777 = t278888; 
Value l_114778 = ({ const Value t278889[] = {car3_114775, dist_114776, ground8_114777}; call(G.lastRuns_5814, undefined, t278889, uint32_t(3)); }); Value own22_114779 = (truthy(get(car3_114775, NM(282), SITE(186518))) ? Value(1.0) : ({ const Value t278890[] = {get(car3_114775, NM(495), SITE(186517))}; call(G.shortK_5810, undefined, t278890, uint32_t(1)); }));
if (truthy(ground8_114777)) {
return (truthy(lengthOf(l_114778, SITE(186520))) ? f20413(l_114778) : Value(({ Value t278893 = ({ const Value t278891[] = {car3_114775, dist_114776}; call(G.expected_5815, undefined, t278891, uint32_t(2)); }); (num(t278893) * num(({ const Value t278892[] = {get(car3_114775, NM(495), SITE(186519)), dist_114776, ground8_114777}; call(G.over22_5807, undefined, t278892, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_114778, SITE(186521)))) {
return f20413(l_114778);
}
for (Walk t278894(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t278894.next();) { Value d_114785 = t278894.now();
if (!equal(d_114785, dist_114776)) {
{
Value o_114786 = ({ const Value t278895[] = {car3_114775, d_114785}; call(G.lastRuns_5814, undefined, t278895, uint32_t(2)); });
if (less(lengthOf(o_114786, SITE(186522)), Value(2.0), 3)) {
return Value(({ double t278901 = ({ double t278900 = (({ double t278899 = ({ Value t278897 = f20413(o_114786); (num(t278897) * num(element(get(({ Value t278896 = G.T5_5723; element(t278896, get(car3_114775, NM(495), SITE(186523))); }), NM(2021), SITE(186524)), dist_114776))); }); (t278899 / num(element(get(({ Value t278898 = G.T5_5723; element(t278898, get(car3_114775, NM(495), SITE(186525))); }), NM(2021), SITE(186526)), d_114785))); }) * 1.004); (t278900 * (equal(d_114785, Value(2.0)) ? (1.0 / num(own22_114779)) : 1.0)); }); (t278901 * num((equal(dist_114776, Value(2.0)) ? own22_114779 : Value(1.0)))); }));
}
}
}
}
double w_114781 = std::sin(({ double t278906 = ({ double t278904 = (num((equal(get(car3_114775, NM(80), SITE(186528)), TX(15924)) ? Value(7.0) : ({ const Value t278902 = get(car3_114775, NM(80), SITE(186527)); truthy(t278902) ? t278902 : Value(1.0); }))) * 12.9898); (t278904 + (num(lengthOf(({ const Value t278903[] = {car3_114775}; call(G.setting_5804, undefined, t278903, uint32_t(1)); }), SITE(186529))) * 4.1)); }); (t278906 + (num(({ const Value t278905 = get(car3_114775, NM(2140), SITE(186530)); truthy(t278905) ? t278905 : Value(1.0); })) * 31.0)); }));
return Value(({ double t278909 = ({ double t278907 = f5768(car3_114775, dist_114776, undefined); (t278907 * num((equal(dist_114776, Value(2.0)) ? own22_114779 : Value(1.0)))); }); (t278909 * (1.0 + ((0.01 + (0.02 * w_114781)) * (1.0 - (num(({ const Value t278908 = get(car3_114775, NM(2186), SITE(186531)); truthy(t278908) ? t278908 : Value(0.0); })) / 100.0))))); }));
}
// function 173217
Value w20480(const Call& c) { (void)c;     Value q2_114896 = c[0]; 
return Value(less(get(q2_114896, NM(8), SITE(186682)), Value(2000.0), 0));
}
// function 173217
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114901 = c[0]; 
return ({ const Value t279143 = ({ const Value t279142[] = {q2_114901}; call(G.q4_5872, undefined, t279142, uint32_t(1)); }); !truthy(t279143) ? t279143 : get(q2_114901, NM(174), SITE(186690)); });
}
// fit2 173386
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114945 = c[0]; Value c2_114946 = c[1]; 
return ({ const Value t279218 = ({ const Value t279217 = ({ const Value t279216[] = {s2_114945, c2_114946}; call(G.ready6_5819, undefined, t279216, uint32_t(2)); }); !truthy(t279217) ? t279217 : Value(!truthy(get(c2_114946, NM(2146), SITE(186753)))); }); !truthy(t279218) ? t279218 : Value(!truthy(get(c2_114946, NM(2322), SITE(186754)))); });
}
// rescue 173922
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115178 = c[0]; 
(void)({ const Value t279986[] = {s2_115178}; call(G.free2_5895, undefined, t279986, uint32_t(1)); });
(void)({ const Value t279987[] = {Value(less(get(s2_115178, NM(2106), SITE(187296)), Value(0.0), 0)), TX(16101)}; call(G.need2_5894, undefined, t279987, uint32_t(2)); });
double v_115179 = ((-num(get(s2_115178, NM(2106), SITE(187297)))) + 500.0);
(void)({ const Value t279993 = ({ Obj* t279988 = object(3); copyInto(t279988, get(s2_115178, NM(2175), SITE(187298))); t279988->put(NM(12), add(({ const Value t279992 = ({ Value t279990; t279990 = ({ const Value t279991 = get(s2_115178, NM(2175), SITE(187299)); if (t279991.none()) goto L279989; get(t279991, NM(12), SITE(187300)); }); L279989: t279990; }); truthy(t279992) ? t279992 : Value(0.0); }), Value(Jround((v_115179 * 1.12))))); t279988->put(NM(1305), Value(v_115179)); Value{t279988}; }); set(s2_115178, NM(2175), t279993, SITE(187301)); t279993; });
(void)f5763(s2_115178, Value(v_115179), TX(3353));
(void)({ const Value t279994[] = {s2_115178, glue({({ const Value t279995[] = {Value(v_115179)}; call(G.money_5707, undefined, t279995, uint32_t(1)); }), TX(16102)}), TX(3030)}; call(G.note_5784, undefined, t279994, uint32_t(3)); });
return undefined;
}
// mixJob 174333
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115296 = c[0]; Value c2_115297 = c[1]; Value who3_115298 = c[2]; 
return made(SHAPE(2830), {(equal(who3_115298, TX(3154)) ? Value(0.0) : ({ const Value t280526[] = {Value((1.6 * num(get(element(G.HANDS_5752, who3_115298), NM(1715), SITE(187751)))))}; call(G.round52_5708, undefined, t280526, uint32_t(1)); })), (equal(who3_115298, TX(3154)) ? (truthy(({ Value t280529; t280529 = ({ const Value t280530 = c2_115297; if (t280530.none()) goto L280528; get(t280530, NM(2050), SITE(187753)); }); L280528: t280529; })) ? Value(0.03) : ({ const Value t280527[] = {Value((0.4 * (1.0 - (num(get(s2_115296, NM(260), SITE(187752))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp40_5703, undefined, t280527, uint32_t(3)); })) : Value((equal(who3_115298, TX(3160)) ? 0.01 : 0.2)))});
}
// function 174590
Value w20730(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_115359 = num(c.fn->held_()[0]);  Value i2_115362 = c[0]; 
return ({ const Value t280655 = ({ const Value t280654 = element(G.T5_5723, i2_115362); !truthy(t280654) ? t280654 : Value(((num(element(get(element(G.T5_5723, i2_115362), NM(2021), SITE(187864)), 2.0)) / mine7_115359) > 0.9)); }); !truthy(t280655) ? t280655 : Value(((num(element(get(element(G.T5_5723, i2_115362), NM(2021), SITE(187865)), 2.0)) / mine7_115359) < 1.3)); });
}
// function 175538
Value w20798(const Call& c) { (void)c;   const Value c2_115512 = c.fn->held_()[0];  Value x_115513 = c[0]; 
return Value(({ Value t281119 = get(x_115513, NM(80), SITE(188414)); equal(t281119, get(c2_115512, NM(80), SITE(188415))); }));
}
// market 175669
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115681 = c[0]; Value id_115682 = c[1]; 
Value l_115683 = ({ const Value t281986 = get(s2_115681, NM(1310), SITE(189213)); ({ const Value t281987[] = {Value(function(w20888, "", 1, {id_115682}, 2))}; invoke(t281986, NM(208), SITE(189214), t281987, uint32_t(1)); }); });
if (!truthy(l_115683)) {
return made(SHAPE(2894), {TX(3945), TX(3957), ({ Value t281989 = listed({TX(16613), TX(16614), TX(16615), TX(16616)}); element(t281989, ({ const Value t281988[] = {s2_115681}; call(G.tier_5877, undefined, t281988, uint32_t(1)); })); }), G.SCREENS_5967, ({ Arr* t281990 = array(3); spread(t281990, ({ const Value t281994 = ({ const Value t281992 = ({ Arr* t281991 = array(1); spread(t281991, get(s2_115681, NM(1310), SITE(189215))); Value{t281991}; }); ({ const Value t281993[] = {Value(function(w20889, "", 2, {}, 2))}; invoke(t281992, NM(78), SITE(189216), t281993, uint32_t(1)); }); }); ({ const Value t281995[] = {Value(function(w20890, "", 1, {s2_115681}, 2))}; invoke(t281994, NM(16), SITE(189217), t281995, uint32_t(1)); }); })); t281990->push(made(SHAPE(845), {TX(2), listed({made(SHAPE(2877), {TX(16606), listed({TX(16605)}), TX(16617)})})})); t281990->push(made(SHAPE(873), {Value(1.0), TX(16618), (truthy(({ const Value t282001 = lengthOf(get(s2_115681, NM(2275), SITE(189222)), SITE(189223)); !truthy(t282001) ? t282001 : Value(!truthy(get(s2_115681, NM(2088), SITE(189224)))); })) ? glue({TX(16530), ({ const Value t281996[] = {({ const Value t281997 = global(NM(14), SITE(189218)); ({ Arr* t281998 = array(1); spread(t281998, ({ const Value t281999 = get(s2_115681, NM(2275), SITE(189219)); ({ const Value t282000[] = {Value(function(w20891, "", 1, {}, 2))}; invoke(t281999, NM(16), SITE(189220), t282000, uint32_t(1)); }); })); const Value t281998r = invoke(t281997, NM(134), SITE(189221), t281998->a, uint32_t(t281998->n)); keep(t281998); t281998r; }); })}; call(G.money_5707, undefined, t281996, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_115681, NM(2088), SITE(189227))) ? glue({TX(16619), ({ const Value t282002[] = {get(get(s2_115681, NM(2088), SITE(189225)), NM(495), SITE(189226))}; call(G.a_5736, undefined, t282002, uint32_t(1)); }), TX(16620)}) : TX(16621)), (truthy(({ const Value t282005 = get(s2_115681, NM(2088), SITE(189230)); truthy(t282005) ? t282005 : get(s2_115681, NM(2270), SITE(189231)); })) ? Value(array()) : ({ const Value t282003 = get(s2_115681, NM(2275), SITE(189228)); ({ const Value t282004[] = {Value(function(w20892, "", 2, {s2_115681}, 2))}; invoke(t282003, NM(206), SITE(189229), t282004, uint32_t(1)); }); }))})); Value{t281990}; })});
}
Value c2_115684 = get(l_115683, NM(1137), SITE(189232)); Value clues_115685 = ({ const Value t282006 = get(l_115683, NM(2116), SITE(189233)); ({ const Value t282007[] = {Value(function(w20893, "", 1, {c2_115684}, 2))}; invoke(t282006, NM(16), SITE(189234), t282007, uint32_t(1)); }); }); Value k_115686 = get(l_115683, NM(2316), SITE(189235));
return made(SHAPE(2895), {TX(3945), glue({({ const Value t282008[] = {get(c2_115684, NM(495), SITE(189236))}; call(G.carName_5724, undefined, t282008, uint32_t(1)); }), TX(2834), get(({ Value t282009 = G.CARS6_5718; element(t282009, get(c2_115684, NM(495), SITE(189237))); }), NM(678), SITE(189238))}), glue({get(l_115683, NM(123), SITE(189239)), TX(67), (truthy(get(l_115683, NM(1305), SITE(189241))) ? glue({TX(16622), ({ const Value t282010[] = {get(l_115683, NM(1305), SITE(189240))}; call(G.money_5707, undefined, t282010, uint32_t(1)); }), TX(2883)}) : TX(2))}), get(c2_115684, NM(495), SITE(189242)), ({ const Value t282011[] = {c2_115684}; call(G.coatOf2_5797, undefined, t282011, uint32_t(1)); }), get(l_115683, NM(80), SITE(189243)), (truthy(get(l_115683, NM(4326), SITE(189244))) ? TX(2) : TX(16623)), listed({listed({TX(16624), ({ const Value t282012[] = {get(l_115683, NM(774), SITE(189245))}; call(G.money_5707, undefined, t282012, uint32_t(1)); })}), listed({TX(16625), glue({({ const Value t282013[] = {get(({ Value t282014 = G.CARS6_5718; element(t282014, get(c2_115684, NM(495), SITE(189246))); }), NM(2247), SITE(189247))}; call(G.money_5707, undefined, t282013, uint32_t(1)); }), TX(3103), ({ const Value t282015[] = {get(({ Value t282016 = G.CARS6_5718; element(t282016, get(c2_115684, NM(495), SITE(189248))); }), NM(2246), SITE(189249))}; call(G.money_5707, undefined, t282015, uint32_t(1)); })})}), listed({TX(2846), glue({({ const Value t282017[] = {get(c2_115684, NM(495), SITE(189250)), get(get(c2_115684, NM(1844), SITE(189251)), NM(83), SITE(189252))}; call(G.tyreName_5738, undefined, t282017, uint32_t(2)); }), TX(2834), get(get(c2_115684, NM(1844), SITE(189253)), NM(12), SITE(189254)), TX(5113)})}), listed({TX(3964), ({ const Value t282018[] = {get(s2_115681, NM(2106), SITE(189255))}; call(G.money_5707, undefined, t282018, uint32_t(1)); })})}), f5896(s2_115681, c2_115684), listed({TX(3945)}), listed({made(SHAPE(848), {TX(16626), ({ const Value t282037 = ({ Arr* t282019 = array(3); spread(t282019, (truthy(({ const Value t282020 = get(l_115683, NM(4326), SITE(189259)); truthy(t282020) ? t282020 : get(l_115683, NM(2315), SITE(189260)); })) ? (truthy(lengthOf(clues_115685, SITE(189257))) ? clues_115685 : listed({(truthy(get(l_115683, NM(2315), SITE(189256))) ? TX(16514) : TX(16627))})) : (truthy(get(l_115683, NM(3882), SITE(189258))) ? Value(array()) : listed({TX(16628)})))); spread(t282019, (truthy(get(l_115683, NM(3882), SITE(189268))) ? listed({(truthy(lengthOf(get(l_115683, NM(3882), SITE(189266)), SITE(189267))) ? ({ const Value t282025 = ({ const Value t282023 = ({ const Value t282021 = get(l_115683, NM(3882), SITE(189261)); ({ const Value t282022[] = {Value(function(w20894, "", 1, {c2_115684}, 2))}; invoke(t282021, NM(16), SITE(189262), t282022, uint32_t(1)); }); }); ({ const Value t282024[] = {global(NM(332), SITE(189263))}; invoke(t282023, NM(70), SITE(189264), t282024, uint32_t(1)); }); }); ({ const Value t282026[] = {TX(67)}; invoke(t282025, NM(17), SITE(189265), t282026, uint32_t(1)); }); }) : TX(16629))}) : Value(array()))); spread(t282019, (truthy(k_115686) ? listed({glue({get(({ Value t282027 = G.HANDS_5752; element(t282027, get(k_115686, NM(425), SITE(189269))); }), NM(91), SITE(189270)), TX(16630), ({ const Value t282028[] = {get(k_115686, NM(2000), SITE(189271))}; call(G.cond_5963, undefined, t282028, uint32_t(1)); }), TX(16631), ({ const Value t282029[] = {get(k_115686, NM(2007), SITE(189272))}; call(G.cond_5963, undefined, t282029, uint32_t(1)); }), TX(16632), ({ const Value t282030[] = {get(k_115686, NM(2137), SITE(189273))}; call(G.cond_5963, undefined, t282030, uint32_t(1)); }), TX(3038), (truthy(({ const Value t282036 = lengthOf(get(k_115686, NM(4327), SITE(189279)), SITE(189280)); truthy(t282036) ? t282036 : get(l_115683, NM(1189), SITE(189281)); })) ? add(({ const Value t282034 = ({ const Value t282032 = ({ Arr* t282031 = array(2); spread(t282031, get(k_115686, NM(4327), SITE(189274))); spread(t282031, (truthy(get(l_115683, NM(1189), SITE(189276))) ? listed({get(l_115683, NM(1189), SITE(189275))}) : Value(array()))); Value{t282031}; }); ({ const Value t282033[] = {Value(function(w20895, "", 1, {c2_115684}, 2))}; invoke(t282032, NM(16), SITE(189277), t282033, uint32_t(1)); }); }); ({ const Value t282035[] = {TX(3038)}; invoke(t282034, NM(17), SITE(189278), t282035, uint32_t(1)); }); }), TX(2883)) : TX(16633))})}) : Value(array()))); Value{t282019}; }); ({ const Value t282038[] = {TX(67)}; invoke(t282037, NM(17), SITE(189282), t282038, uint32_t(1)); }); }), listed({({ const Value t282039[] = {TX(16634), listed({TX(16635), get(l_115683, NM(80), SITE(189283))}), made(SHAPE(858), {TX(16623), (truthy(get(l_115683, NM(4326), SITE(189284))) ? TX(16636) : TX(2))})}; call(G.ch_5964, undefined, t282039, uint32_t(3)); }), ({ const Value t282040[] = {TX(16637), listed({TX(16638), get(l_115683, NM(80), SITE(189285))}), made(SHAPE(854), {Value(1.0), TX(16639), (truthy(get(l_115683, NM(2315), SITE(189286))) ? TX(16006) : TX(2))})}; call(G.ch_5964, undefined, t282040, uint32_t(3)); }), ({ const Value t282041[] = {TX(16640), listed({TX(14043), get(l_115683, NM(80), SITE(189287)), TX(3158)}), made(SHAPE(853), {Value(50.0), TX(16641), (truthy(k_115686) ? TX(16007) : TX(2))})}; call(G.ch_5964, undefined, t282041, uint32_t(3)); }), ({ const Value t282042[] = {TX(16642), listed({TX(14043), get(l_115683, NM(80), SITE(189288)), TX(3160)}), made(SHAPE(853), {Value(140.0), TX(16522), (truthy(k_115686) ? TX(16007) : TX(2))})}; call(G.ch_5964, undefined, t282042, uint32_t(3)); })})}), made(SHAPE(848), {TX(16643), ({ const Value t282043[] = {s2_115681, c2_115684}; call(G.toRace_5824, undefined, t282043, uint32_t(2)); }), Value(array())}), made(SHAPE(845), {TX(16644), ({ Arr* t282044 = array(3); t282044->push(({ const Value t282045[] = {TX(16645), listed({TX(4888), get(l_115683, NM(80), SITE(189289))}), made(SHAPE(858), {TX(16646), (truthy(get(l_115683, NM(2317), SITE(189290))) ? TX(16008) : TX(2))})}; call(G.ch_5964, undefined, t282045, uint32_t(3)); })); t282044->push(({ const Value t282046[] = {TX(16647), listed({TX(4890), get(l_115683, NM(80), SITE(189291))}), made(SHAPE(2896), {get(l_115683, NM(774), SITE(189292)), Value(true), (less(lengthOf(get(s2_115681, NM(1508), SITE(189293)), SITE(189294)), Value(4.0), 3) ? TX(16648) : TX(2))})}; call(G.ch_5964, undefined, t282046, uint32_t(3)); })); spread(t282044, (less(get(l_115683, NM(774), SITE(189305)), Value(12000.0), 3) ? listed({({ const Value t282047[] = {TX(16649), listed({TX(4891), get(l_115683, NM(80), SITE(189295))}), made(SHAPE(853), {({ const Value t282048[] = {Value((num(get(l_115683, NM(774), SITE(189296))) * 0.35))}; call(G.round52_5708, undefined, t282048, uint32_t(1)); }), glue({TX(16650), ({ const Value t282049[] = {Value((({ Value t282051 = get(l_115683, NM(774), SITE(189297)); (num(t282051) - num(({ const Value t282050[] = {Value((num(get(l_115683, NM(774), SITE(189298))) * 0.35))}; call(G.round52_5708, undefined, t282050, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5707, undefined, t282049, uint32_t(1)); }), TX(16651)}), (less(get(s2_115681, NM(91), SITE(189304)), Value(40.0), 0) ? TX(16652) : (truthy(get(s2_115681, NM(2175), SITE(189303))) ? TX(16653) : (({ Value t282053 = get(get(s2_115681, NM(2143), SITE(189301)), NM(4328), SITE(189302)); less(t282053, ({ const Value t282052[] = {s2_115681}; call(G.stamp2_5821, undefined, t282052, uint32_t(1)); }), 1); }) ? TX(16097) : (less(lengthOf(get(s2_115681, NM(1508), SITE(189299)), SITE(189300)), Value(4.0), 3) ? TX(16648) : TX(2)))))})}; call(G.ch_5964, undefined, t282047, uint32_t(3)); })}) : Value(array()))); Value{t282044}; })})})});
}
// function 175682
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     const Value t282124 = listOf(c[0]); Value k_115706 = element(t282124, 0.0); Value m3_115707 = element(t282124, 1.0); 
const Value t282127 = listOf(({ const Value t282125 = k_115706; ({ const Value t282126[] = {TX(2883)}; invoke(t282125, NM(20), SITE(189397), t282126, uint32_t(1)); }); })); Value i_115708 = element(t282127, 0.0); Value d_115709 = element(t282127, 1.0);
return glue({({ const Value t282128[] = {Value(num(i_115708))}; call(G.carName_5724, undefined, t282128, uint32_t(1)); }), TX(2834), (equal(d_115709, TX(270)) ? TX(3784) : TX(3785)), TX(2834), (truthy(get(m3_115707, NM(2090), SITE(189399))) ? ({ const Value t282129[] = {get(m3_115707, NM(2090), SITE(189398)), Value(3.0)}; call(G.sec5_5709, undefined, t282129, uint32_t(2)); }) : TX(16672)), (truthy(get(m3_115707, NM(1305), SITE(189403))) ? glue({TX(16673), ({ const Value t282132 = ({ const Value t282130 = get(m3_115707, NM(1305), SITE(189400)); ({ const Value t282131[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t282130, NM(16), SITE(189401), t282131, uint32_t(1)); }); }); ({ const Value t282133[] = {TX(2834)}; invoke(t282132, NM(17), SITE(189402), t282133, uint32_t(1)); }); }), TX(16674)}) : TX(2))});
}
// function 175689
Value w20905(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115711 = c.fn->held_()[0];  Value c2_115713 = c[0]; 
return Value(f5767(({ const Value t282176[] = {s2_115711, c2_115713}; call(G.asLeft_5970, undefined, t282176, uint32_t(2)); })));
}
// levelwear 175721
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115728 = c[0]; 
return ({ Value t282197 = G.LEVELWEAR_5758; element(t282197, get(s2_115728, NM(702), SITE(189461))); });
}
// known 175742
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115755 = c[0]; 
return ({ const Value t282226 = G.TALE_5976; ({ const Value t282227[] = {s2_115755}; invoke(t282226, NM(817), SITE(189486), t282227, uint32_t(1)); }); });
}
// function 176684
Value w21025(const Call& c) { (void)c;   const Value c2_115976 = c.fn->held_()[0];  Value p_115977 = c[0]; 
return ({ Value t282905 = get(c2_115976, NM(103), SITE(190378)); f6012(p_115977, Value(1.3), Value(0.95), t282905, get(c2_115976, NM(174), SITE(190379)), TX(3122)); });
}
// constructor 176808
Value w21065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283068 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(1245), t283068, SITE(190577)); t283068; });
(void)({ Value t283071 = get(self, NM(1245), SITE(190580)); ({ const bool t283070 = ({ const bool t283069 = true; set(get(self, NM(1245), SITE(190578)), NM(1303), Value(t283069), SITE(190579)); t283069; }); set(t283071, NM(1082), Value(t283070), SITE(190581)); t283070; }); });
return self;
}
// function 176964
Value w21078(const Call& c) { (void)c;   const Value n3_116094 = c.fn->held_()[0]; const Value p_116101 = c.fn->held_()[1]; const Value paper2_116095 = c.fn->held_()[2];  Value w_116131 = c[0]; Value i_116132 = c[1]; 
if (less(n3_116094, Value((0.5 + (0.2 * num(i_116132)))), 0)) {
return undefined;
}
Value r4_116133 = add(get(w_116131, NM(61), SITE(190803)), Value(0.025));
(void)({ const Value t283321 = p_116101; ({ const Value t283322[] = {get(w_116131, NM(7), SITE(190804)), get(w_116131, NM(61), SITE(190805)), Value(function(w21079, "", 1, {r4_116133, i_116132, w_116131, paper2_116095}, 2))}; invoke(t283321, NM(664), SITE(190806), t283322, uint32_t(3)); }); });
return undefined;
}
// function 176996
Value w21083(const Call& c) { (void)c;     Value p_116154 = c[0]; 
return element(p_116154, 0.0);
}
// function 178066
Value w21219(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116439 = c.fn->held_()[0]; const Value G22_116438 = c.fn->held_()[1];  Value p2_116445 = c[0]; 
(void)({ const Value t284111 = p2_116445; ({ const Value t284112[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t284111, NM(239), SITE(191374), t284112, uint32_t(3)); }); });
(void)({ const Value t284113[] = {p2_116445, add(up6_116439, get(G22_116438, NM(796), SITE(191375)))}; call(G.boxstand_2416, undefined, t284113, uint32_t(2)); });
return undefined;
}
// css10 178076
Value w21223(const Call& c) { (void)c;     Value c2_116453 = c[0]; Value t284120 = c[1]; if (t284120.undef()) t284120 = Value(1.0); Value a2_116454 = t284120; 
return glue({TX(218), element(c2_116453, 0.0), TX(1), element(c2_116453, 1.0), TX(1), element(c2_116453, 2.0), TX(1), a2_116454, TX(22)});
}
// function 178208
Value w21252(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116516 = c.fn->held_()[0];  Value p_116517 = c[0]; 
Value d_116518 = ({ const Value t284270 = get(get(c2_116516, NM(103), SITE(191529)), NM(2445), SITE(191530)); truthy(t284270) ? t284270 : construct(global(NM(768), SITE(191531)), nullptr, uint32_t(0)); }); Value lit8_116519 = ({ const Value t284275 = ({ const Value t284274 = ({ const Value t284272 = get(get(c2_116516, NM(103), SITE(191532)), NM(4364), SITE(191533)); truthy(t284272) ? t284272 : Value(less(({ const Value t284271 = d_116518; invoke(t284271, NM(1381), SITE(191534), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t284274) ? t284274 : Value(less(({ const Value t284273 = d_116518; invoke(t284273, NM(1381), SITE(191535), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t284275) ? t284275 : Value((Jmod(num(get(c2_116516, NM(174), SITE(191536))), 40.0) < 26.0)); });
if (truthy(lit8_116519)) {
(void)({ const Value t284276 = p_116517; ({ const Value t284277[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t284276, NM(524), SITE(191537), t284277, uint32_t(6)); }); });
}
(void)({ const Value t284278 = p_116517; ({ const Value t284279[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2643), Value(0.0)}; invoke(t284278, NM(61), SITE(191538), t284279, uint32_t(6)); }); });
if (truthy(lit8_116519)) {
(void)({ const Value t284280 = p_116517; ({ const Value t284281[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_116516, NM(174), SITE(191539))) * 14.0))))), TX(16913), Value(0.0)}; invoke(t284280, NM(549), SITE(191540), t284281, uint32_t(6)); }); });
}
(void)({ const Value t284282 = p_116517; ({ const Value t284283[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6067}; invoke(t284282, NM(171), SITE(191541), t284283, uint32_t(4)); }); });
(void)({ const Value t284284 = p_116517; ({ const Value t284285[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4568), Value(0.0)}; invoke(t284284, NM(171), SITE(191542), t284285, uint32_t(5)); }); });
double h4_116520 = ({ double t284288 = Jmod(num(({ const Value t284286 = d_116518; invoke(t284286, NM(1381), SITE(191543), nullptr, uint32_t(0)); })), 12.0); (t284288 + (num(({ const Value t284287 = d_116518; invoke(t284287, NM(1382), SITE(191544), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_116521 = (num(({ const Value t284289 = d_116518; invoke(t284289, NM(1382), SITE(191545), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t284290 = p_116517; ({ const Value t284291[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_116520 / 12.0) * num(G.TAU73_6050))) * 0.018))), Value((0.2 + (std::cos(((h4_116520 / 12.0) * num(G.TAU73_6050))) * 0.018)))})}), G.INK11_6054, Value(0.006)}; invoke(t284290, NM(117), SITE(191546), t284291, uint32_t(3)); }); });
(void)({ const Value t284292 = p_116517; ({ const Value t284293[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_116521 * num(G.TAU73_6050))) * 0.029))), Value((0.2 + (std::cos((m3_116521 * num(G.TAU73_6050))) * 0.029)))})}), G.INK11_6054, Value(0.004)}; invoke(t284292, NM(117), SITE(191547), t284293, uint32_t(3)); }); });
if (truthy(get(get(c2_116516, NM(103), SITE(191548)), NM(4365), SITE(191549)))) {
return undefined;
}
if (truthy(lit8_116519)) {
(void)({ const Value t284294 = p_116517; ({ const Value t284295[] = {Value(0.04), Value(0.0), Value(function(w21253, "", 1, {c2_116516}, 2))}; invoke(t284294, NM(664), SITE(191550), t284295, uint32_t(3)); }); });
} else {
{
(void)({ const Value t284296 = p_116517; ({ const Value t284297[] = {TX(16914), TX(12218), Value(0.0)}; invoke(t284296, NM(550), SITE(191551), t284297, uint32_t(3)); }); });
(void)({ const Value t284298 = p_116517; ({ const Value t284299[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16915), Value(0.0)}; invoke(t284298, NM(61), SITE(191552), t284299, uint32_t(6)); }); });
}
}
return undefined;
}
// function 178688
Value w21387(const Call& c) { (void)c;   const Value d_116741 = c.fn->held_()[0];  Value q2_116749 = c[0]; 
return Value((num(q2_116749) * (0.2 + (0.8 * num(d_116741)))));
}
// function 179306
Value w21440(const Call& c) { (void)c;   const Value p_116898 = c.fn->held_()[0];  Value y_116900 = c[0]; Value z_116901 = c[1]; Value n3_116902 = c[2]; 
(void)({ const Value t285287 = p_116898; ({ const Value t285288[] = {Value(0.03), y_116900, Value(0.62), Value((num(z_116901) - 0.02)), TX(4485), TX(371), Value(0.006)}; invoke(t285287, NM(61), SITE(192316), t285288, uint32_t(7)); }); });
(void)({ const Value t285289 = p_116898; ({ const Value t285290[] = {Value(0.06), Value((num(add(y_116900, z_116901)) - 0.05)), Value(0.56), Value(0.014), TX(1864), Value(0.0)}; invoke(t285289, NM(61), SITE(192317), t285290, uint32_t(6)); }); });
(void)({ const Value t285291 = p_116898; ({ const Value t285292[] = {({ Value t285293 = listed({TX(17020), TX(17021), TX(17022), TX(17023), TX(17024)}); element(t285293, (4.0 - num(n3_116902))); }), Value(0.34), add(y_116900, Value(0.02)), Value(0.034), TX(17025)}; invoke(t285291, NM(174), SITE(192318), t285292, uint32_t(5)); }); });
return add(y_116900, z_116901);
}
// function 180264
Value w21569(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117205 = c.fn->held_()[0]; const double L5_117204 = num(c.fn->held_()[1]); const Value R6_117202 = c.fn->held_()[2]; const bool truck3_117207 = truthy(c.fn->held_()[3]); const Value day17_117206 = c.fn->held_()[4]; const Value shop2_117195 = c.fn->held_()[5];  Value p2_117210 = c[0]; 
double W9_117211 = (num(E2_117205) - L5_117204);
{ double a2_117212 = 0.0; double n3_117213 = 0.0;
for (; (a2_117212 < W9_117211); (n3_117213 = (n3_117213 + 1.0))) {
{
double b_117214 = (0.15 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117207 && (a2_117212 > 0.3)) && (a2_117212 < 1.95))) {
(void)({ const Value t286198 = p2_117210; ({ const Value t286199[] = {Value(a2_117212), Value(0.0), Value(Jmin((b_117214 - 0.008), (W9_117211 - a2_117212))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286198, NM(61), SITE(192949), t286199, uint32_t(6)); }); });
} else {
if ((a2_117212 < 1.95)) {
(void)({ const Value t286200 = p2_117210; ({ const Value t286201[] = {Value(a2_117212), Value(2.32), Value(Jmin(b_117214, (1.95 - a2_117212))), Value(0.4), TX(12117), Value(0.0)}; invoke(t286200, NM(61), SITE(192950), t286201, uint32_t(6)); }); });
}
}
{ double e_117215 = 0.0;
for (; (e_117215 < 3.0); (e_117215 = (e_117215 + 1.0))) {
if (!((truck3_117207 && (a2_117212 > 0.3)) && (a2_117212 < 1.95))) {
(void)({ const Value t286203 = p2_117210; ({ const Value t286204[] = {listed({listed({Value(({ double t286205 = a2_117212; (t286205 + (b_117214 * num(call(R6_117202, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t286206 = a2_117212; (t286206 + (b_117214 * num(call(R6_117202, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17116), Value(0.006)}; invoke(t286203, NM(117), SITE(192951), t286204, uint32_t(3)); }); });
}
} }
(void)(a2_117212 = (a2_117212 + b_117214));
}
} }
for (Walk t286207(listed({Value(0.55), Value(1.95)})); t286207.next();) { Value y_117216 = t286207.now();
(void)({ const Value t286208 = p2_117210; ({ const Value t286209[] = {Value((truck3_117207 ? 1.95 : 0.0)), y_117216, Value((truck3_117207 ? (W9_117211 - 1.95) : W9_117211)), Value(0.07), TX(17117), Value(0.0)}; invoke(t286208, NM(61), SITE(192952), t286209, uint32_t(6)); }); });
}
(void)({ const Value t286210 = p2_117210; ({ const Value t286211[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117211 + 0.35)), Value(2.6)}), listed({Value((W9_117211 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17118), Value(0.0)}; invoke(t286210, NM(124), SITE(192953), t286211, uint32_t(3)); }); });
{ double a2_117217 = (-0.3);
for (; (a2_117217 < (W9_117211 + 0.3)); (void)(a2_117217 = (a2_117217 + 0.09))) {
(void)({ const Value t286213 = p2_117210; ({ const Value t286214[] = {listed({listed({Value(a2_117217), Value(2.6)}), listed({({ const Value t286215[] = {Value(a2_117217), Value((W9_117211 / 2.0)), Value(0.06)}; call(G.mix24_6188, undefined, t286215, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_117217, 0.18) < 0.09) ? TX(17119) : TX(4078)), Value(0.02)}; invoke(t286213, NM(117), SITE(192954), t286214, uint32_t(3)); }); });
} }
(void)({ const Value t286216 = p2_117210; ({ const Value t286217[] = {Value((-0.35)), Value(2.55), Value((W9_117211 + 0.7)), Value(0.1), TX(12117)}; invoke(t286216, NM(61), SITE(192955), t286217, uint32_t(5)); }); });
(void)({ const Value t286218 = p2_117210; ({ const Value t286219[] = {Value(0.0), Value(3.5), Value(W9_117211), Value(3.0), TX(17109), Value(0.0)}; invoke(t286218, NM(61), SITE(192956), t286219, uint32_t(6)); }); });
if (truck3_117207) {
{
(void)({ const Value t286220 = p2_117210; ({ const Value t286221[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t286220, NM(61), SITE(192957), t286221, uint32_t(5)); }); });
(void)({ const Value t286222 = p2_117210; ({ const Value t286223[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t286222, NM(61), SITE(192958), t286223, uint32_t(5)); }); });
(void)({ const Value t286224 = p2_117210; ({ const Value t286225[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117206, Value(0.5), 1) ? TX(17120) : TX(17121)), Value(0.0)}; invoke(t286224, NM(61), SITE(192959), t286225, uint32_t(6)); }); });
{ double n3_117218 = 0.0;
for (; (n3_117218 < 40.0); (n3_117218 = (n3_117218 + 1.0))) {
{
double a2_117219 = (0.3 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t286227 = p2_117210; ({ const Value t286228[] = {listed({listed({Value(a2_117219), Value(0.4)}), listed({Value((a2_117219 + (0.05 * (num(call(R6_117202, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117206, Value(0.5), 1) ? TX(17122) : TX(17123)), Value(0.012)}; invoke(t286227, NM(117), SITE(192960), t286228, uint32_t(3)); }); });
}
} }
(void)({ const Value t286229 = p2_117210; ({ const Value t286230[] = {Value(1.2), Value(0.5), Value(function(w21570, "", 1, {day17_117206}, 2))}; invoke(t286229, NM(664), SITE(192961), t286230, uint32_t(3)); }); });
for (Walk t286231(listed({Value(0.62), Value(1.5)})); t286231.next();) { Value y_117221 = t286231.now();
for (Walk t286232(listed({Value(0.24)})); t286232.next();) { Value a2_117222 = t286232.now();
(void)({ const Value t286233 = p2_117210; ({ const Value t286234[] = {Value((num(a2_117222) - 0.02)), y_117221, Value(0.05), Value(0.12), TX(1829), Value(0.0)}; invoke(t286233, NM(61), SITE(192962), t286234, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t286235 = p2_117210; ({ const Value t286236[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4294), G.INK14_6192, Value(0.02)}; invoke(t286235, NM(61), SITE(192963), t286236, uint32_t(7)); }); });
{ double a2_117223 = 0.24;
for (; (a2_117223 < 1.7); (void)(a2_117223 = (a2_117223 + 0.24))) {
(void)({ const Value t286238 = p2_117210; ({ const Value t286239[] = {Value(a2_117223), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117202, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286238, NM(61), SITE(192964), t286239, uint32_t(6)); }); });
} }
(void)({ const Value t286240 = p2_117210; ({ const Value t286241[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4129), Value(0.1)}; invoke(t286240, NM(117), SITE(192965), t286241, uint32_t(3)); }); });
for (Walk t286242(listed({Value(0.35), Value(1.85)})); t286242.next();) { Value y_117224 = t286242.now();
(void)({ const Value t286243 = p2_117210; ({ const Value t286244[] = {Value(0.24), y_117224, Value(1.46), Value(0.1), TX(4129), Value(0.0)}; invoke(t286243, NM(61), SITE(192966), t286244, uint32_t(6)); }); });
}
(void)({ const Value t286245 = p2_117210; ({ const Value t286246[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1829)}; invoke(t286245, NM(61), SITE(192967), t286246, uint32_t(5)); }); });
}
}
(void)({ const Value t286247 = p2_117210; ({ const Value t286248[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12118)}; invoke(t286247, NM(61), SITE(192968), t286248, uint32_t(5)); }); });
{ Box* n3_117225 = box(Value(0.0));
for (bool t286249 = false;; t286249 = true) { if (t286249) { n3_117225 = box(n3_117225->v); (n3_117225->v = Value((num(n3_117225->v) + 1.0)));
 } if (!less(n3_117225->v, Value(7.0), 0)) break;
(void)({ const Value t286250 = p2_117210; ({ const Value t286251[] = {Value((2.36 + (num(n3_117225->v) * 0.235))), Value(1.66), Value(function(w21571, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117225), 0)}, 2))}; invoke(t286250, NM(664), SITE(192969), t286251, uint32_t(3)); }); });
} }
{ Box* n3_117227 = box(Value(0.0));
for (bool t286252 = false;; t286252 = true) { if (t286252) { n3_117227 = box(n3_117227->v); (n3_117227->v = Value((num(n3_117227->v) + 1.0)));
 } if (!less(n3_117227->v, Value(5.0), 0)) break;
(void)({ const Value t286253 = p2_117210; ({ const Value t286254[] = {Value((2.34 + (num(n3_117227->v) * 0.24))), Value(1.28), Value(function(w21572, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117227), 0)}, 2))}; invoke(t286253, NM(664), SITE(192970), t286254, uint32_t(3)); }); });
} }
(void)({ const Value t286255 = p2_117210; ({ const Value t286256[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12118)}; invoke(t286255, NM(61), SITE(192971), t286256, uint32_t(5)); }); });
if ((({ Value t286257 = get(p2_117210, NM(152), SITE(192972)); (num(t286257) * num(get(G.Pen2_2405, NM(493), SITE(192973)))); }) > 90.0)) {
(void)({ const Value t286258 = p2_117210; ({ const Value t286259[] = {TX(17124), Value(2.95), Value(1.19), Value(0.05), TX(4666)}; invoke(t286258, NM(174), SITE(192974), t286259, uint32_t(5)); }); });
}
(void)({ const Value t286260 = p2_117210; ({ const Value t286261[] = {Value(4.35), Value(2.08), Value(function(w21573, "", 1, {shop2_117195, Value(truck3_117207)}, 2))}; invoke(t286260, NM(664), SITE(192975), t286261, uint32_t(3)); }); });
(void)({ const Value t286262 = p2_117210; ({ const Value t286263[] = {Value(4.2), Value(0.3), Value(function(w21574, "", 1, {}, 2))}; invoke(t286262, NM(664), SITE(192976), t286263, uint32_t(3)); }); });
return undefined;
}
// function 180419
Value w21589(const Call& c) { (void)c;   const Value c2_117260 = c.fn->held_()[0]; const double a2_117261 = num(c.fn->held_()[1]);  Value p_117262 = c[0]; 
return ({ const Value t286420 = p_117262; ({ const Value t286421[] = {Value(0.0), Value(0.0), Value(function(w21590, "", 1, {c2_117260}, 2)), Value(a2_117261)}; invoke(t286420, NM(664), SITE(193067), t286421, uint32_t(4)); }); });
}
// function 180441
Value w21595(const Call& c) { (void)c;   const Value u_117274 = c.fn->held_()[0];  Value p_117275 = c[0]; 
return ({ const Value t286460 = p_117275; ({ const Value t286461[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17165), Value((0.5 * std::sin((num(u_117274) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t286460, NM(171), SITE(193102), t286461, uint32_t(5)); }); });
}
// at 182324
Value w21779(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117786 = c.fn->held_()[0]; const Value x_117785 = c.fn->held_()[1]; const Value G22_117784 = c.fn->held_()[2]; const Value t0_117787 = c.fn->held_()[3];  Value t_117788 = c[0]; 
Value m3_117789 = ({ const Value t287486 = w_117786; ({ const Value t287487[] = {t_117788}; invoke(t287486, NM(81), SITE(193791), t287487, uint32_t(1)); }); });
if (equal(get(m3_117789, NM(361), SITE(193792)), TX(1138))) {
(void)({ double t287489 = (num(x_117785) - 0.42); f6105(m3_117789, Value(t287489), Value(({ double t287488 = Jmin(1.25, (num(get(G22_117784, NM(227), SITE(193793))) * 0.72)); (t287488 + (0.06 * std::sin((num(t_117788) * 5.0)))); })), undefined); });
}
return made(SHAPE(2942), {m3_117789, (truthy(({ const Value t287490[] = {t_117788, add(t0_117787, Value(3.2)), add(t0_117787, Value(4.0))}; call(G.on10_6279, undefined, t287490, uint32_t(3)); })) ? listed({Value(function(w21780, "", 1, {t_117788, t0_117787, x_117785, G22_117784}, 2))}) : Value(array()))});
}
// function 182392
Value w21797(const Call& c) { (void)c;   const double a2_117840 = num(c.fn->held_()[0]); const Value f3_117846 = c.fn->held_()[1]; const double b_117847 = num(c.fn->held_()[2]);  Value p_117848 = c[0]; 
return ({ const Value t287656 = p_117848; ({ const Value t287657[] = {Value((a2_117840 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_117846) * num(f3_117846))))) + b_117847)), Value(function(w21798, "", 1, {f3_117846}, 2))}; invoke(t287656, NM(664), SITE(193919), t287657, uint32_t(3)); }); });
}
// at 182459
Value w21815(const Call& c) { (void)c;   const Value w_117904 = c.fn->held_()[0]; const Value SHUT2_117906 = c.fn->held_()[1]; const Value t0_117905 = c.fn->held_()[2]; const Value x_117903 = c.fn->held_()[3];  Value t_117907 = c[0]; 
Value m3_117908 = ({ const Value t287833 = w_117904; ({ const Value t287834[] = {t_117907}; invoke(t287833, NM(81), SITE(194062), t287834, uint32_t(1)); }); }); bool shut3_117909 = less(t_117907, SHUT2_117906, 3);
if ((equal(get(m3_117908, NM(361), SITE(194063)), TX(1234)) && less(t_117907, add(t0_117905, Value(1.0)), 0))) {
(void)({ const Value t287835 = TX(3364); set(m3_117908, NM(84), t287835, SITE(194064)); t287835; });
}
return made(SHAPE(2998), {m3_117908, Value(shut3_117909), listed({Value(function(w21816, "", 1, {x_117903, t_117907, t0_117905, Value(shut3_117909)}, 2))})});
}
// function 182530
Value w21850(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183709
Value w22006(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118363 = num(c.fn->held_()[0]); const Value G22_118355 = c.fn->held_()[1];  Value p3_118414 = c[0]; 
return ({ const Value t289721[] = {p3_118414, add(Value(up6_118363), get(G22_118355, NM(796), SITE(195865)))}; call(G.stand2_2418, undefined, t289721, uint32_t(2)); });
}
// function 183872
Value w22030(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118500 = c.fn->held_()[0];  Value p3_118518 = c[0]; 
return ({ const Value t289931[] = {p3_118518, made(SHAPE(3028), {t_118500, Value((Jmod(num(t_118500), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2455, undefined, t289931, uint32_t(2)); });
}
// at 184581
Value w22155(const Call& c) { (void)c;   const Value was_118819 = c.fn->held_()[0]; const Value own9_118818 = c.fn->held_()[1];  Value t_118820 = c[0]; 
Value r4_118821 = ({ const Value t290626[] = {t_118820}; call(was_118819, undefined, t290626, uint32_t(1)); });
(void)({ const Value t290630 = ({ const Value t290628 = ({ const Value t290627 = get(r4_118821, NM(2413), SITE(196704)); truthy(t290627) ? t290627 : Value(array()); }); ({ const Value t290629[] = {Value(function(w22156, "", 1, {own9_118818}, 2))}; invoke(t290628, NM(16), SITE(196705), t290629, uint32_t(1)); }); }); set(r4_118821, NM(2413), t290630, SITE(196706)); t290630; });
return r4_118821;
}
// engine 184757
Value w22189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_118879 = c.fn->held_()[0];  Value on14_118880 = c[0]; 
(void)({ const Value t290885 = ({ const Value t290884 = get(self, NM(2364), SITE(196930)); truthy(t290884) ? t290884 : on14_118880; }); set(self, NM(2364), t290885, SITE(196931)); t290885; });
(void)({ Value t290887; t290887 = ({ const Value t290888 = get(self, NM(3849), SITE(196932)); const Value t290889 = get(t290888, NM(2183), SITE(196933)); if (t290889.none()) goto L290886; ({ const Value t290890[] = {(truthy(on14_118880) ? ({ const Value t290896 = ({ const Value t290895 = ({ Value t290892; t290892 = ({ const Value t290893 = q2_118879; const Value t290894 = get(t290893, NM(2499), SITE(196934)); if (t290894.none()) goto L290891; call(t290894, t290893, nullptr, uint32_t(0)); }); L290891: t290892; }); truthy(t290895) ? t290895 : get(get(self, NM(116), SITE(196935)), NM(2499), SITE(196936)); }); truthy(t290896) ? t290896 : null; }) : null)}; call(t290889, t290888, t290890, uint32_t(1)); }); }); L290886: t290887; });
return undefined;
}
// note 186363
Value w22382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119784 = c[0]; Value top3_119785 = c[1]; 
(void)({ const Value t293269 = p_119784; ({ const Value t293270[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_119785) ? TX(17681) : TX(17682)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t293269, NM(61), SITE(198726), t293270, uint32_t(8)); }); });
if (!truthy(top3_119785)) {
return undefined;
}
(void)({ const Value t293271 = p_119784; ({ const Value t293272[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17683), Value(0.002), Value(0.0012)}; invoke(t293271, NM(61), SITE(198727), t293272, uint32_t(8)); }); });
(void)({ const Value t293273 = p_119784; ({ const Value t293274[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17684), TX(17685), Value(0.0012)}; invoke(t293273, NM(549), SITE(198728), t293274, uint32_t(7)); }); });
(void)({ const Value t293275 = p_119784; ({ const Value t293276[] = {Value(0.0), Value(0.003), Value(0.009), TX(17686), Value(0.0)}; invoke(t293275, NM(171), SITE(198729), t293276, uint32_t(5)); }); });
(void)({ const Value t293277 = p_119784; ({ const Value t293278[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17686), Value(0.0)}; invoke(t293277, NM(549), SITE(198730), t293278, uint32_t(6)); }); });
(void)({ const Value t293279 = p_119784; ({ const Value t293280[] = {TX(2918), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t293279, NM(174), SITE(198731), t293280, uint32_t(5)); }); });
(void)({ const Value t293281 = p_119784; ({ const Value t293282[] = {TX(2918), Value(0.05), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t293281, NM(174), SITE(198732), t293282, uint32_t(5)); }); });
return undefined;
}
// bar4 186461
Value f22413(double v0_119900, double v1_119901, double W9_119902, Value col_119903, Value x_119874, Value k_119855, Value x02_119875, Value x12_119877, Value y02_119876, Value y12_119878) { 
(void)({ const Value t293452 = col_119903; set(x_119874, NM(289), t293452, SITE(198803)); t293452; });
(void)({ const double t293453 = (W9_119902 * num(k_119855)); set(x_119874, NM(290), Value(t293453), SITE(198804)); t293453; });
(void)({ const Value t293454 = x_119874; invoke(t293454, NM(119), SITE(198805), nullptr, uint32_t(0)); });
(void)({ const Value t293455 = x_119874; ({ Arr* t293456 = array(1); spread(t293456, f22412(v0_119900, x02_119875, x12_119877, y02_119876, y12_119878)); const Value t293456r = invoke(t293455, NM(326), SITE(198806), t293456->a, uint32_t(t293456->n)); keep(t293456); t293456r; }); });
(void)({ const Value t293457 = x_119874; ({ Arr* t293458 = array(1); spread(t293458, f22412(v1_119901, x02_119875, x12_119877, y02_119876, y12_119878)); const Value t293458r = invoke(t293457, NM(276), SITE(198807), t293458->a, uint32_t(t293458->n)); keep(t293458); t293458r; }); });
(void)({ const Value t293459 = x_119874; invoke(t293459, NM(291), SITE(198808), nullptr, uint32_t(0)); });
return undefined;
}
// function 186966
Value w22482(const Call& c) { (void)c;   const double f3_120110 = num(c.fn->held_()[0]);  Value p2_120111 = c[0]; 
for (Walk t294075(listed({Value((-1.0)), Value(1.0)})); t294075.next();) { Value d_120112 = t294075.now();
(void)({ const Value t294076 = p2_120111; ({ const Value t294077[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120112) * (0.006 + (0.017 * f3_120110)))), Value(0.017)}), listed({Value((num(d_120112) * (0.008 + (0.012 * f3_120110)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17788), TX(17789), Value(0.0012)}; invoke(t294076, NM(124), SITE(199300), t294077, uint32_t(4)); }); });
}
(void)({ const Value t294078 = p2_120111; ({ const Value t294079[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17790), Value(0.0)}; invoke(t294078, NM(549), SITE(199301), t294079, uint32_t(6)); }); });
return undefined;
}
// bake 187049
Value w22487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294102 = listOf(({ const Value t294100 = self; ({ const Value t294101[] = {Value(G.HIGH13_6499), Value(G.LOW16_6500)}; invoke(t294100, NM(2796), SITE(199318), t294101, uint32_t(2)); }); })); Value b_120120 = element(t294102, 0.0); Value l_120121 = element(t294102, 1.0); Value d_120122 = element(t294102, 2.0); Value k_120123 = get(self, NM(152), SITE(199319)); Value x_120124 = ({ const Value t294103 = b_120120; ({ const Value t294104[] = {TX(20)}; invoke(t294103, NM(43), SITE(199320), t294104, uint32_t(1)); }); }); Value p_120125 = ({ const Value t294105[] = {x_120124, k_120123}; construct(G.Pen7_6494, t294105, uint32_t(2)); }); const Value t294106 = listOf(G.PANE3_6501); Value a2_120126 = element(t294106, 0.0); Value y02_120127 = element(t294106, 1.0); Value w_120128 = element(t294106, 2.0); Value h4_120129 = element(t294106, 3.0); double f3_120130 = 0.026; double g_120131 = 0.018;
(void)({ const bool t294107 = true; set(p_120125, NM(285), Value(t294107), SITE(199321)); t294107; });
(void)({ const Value t294108 = self; ({ const Value t294109[] = {x_120124, b_120120, d_120122}; invoke(t294108, NM(621), SITE(199322), t294109, uint32_t(3)); }); });
(void)({ const Value t294110 = p_120125; ({ const Value t294111[] = {Value(0.0), get(self, NM(368), SITE(199323)), Value(function(w22488, "", 1, {a2_120126, Value(f3_120130), Value(g_120131), y02_120127, w_120128, h4_120129, self}, 2))}; invoke(t294110, NM(81), SITE(199324), t294111, uint32_t(3)); }); });
(void)({ const Value t294112 = x_120124; ({ const Value t294113[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294112, NM(118), SITE(199325), t294113, uint32_t(6)); }); });
(void)({ const Value t294114 = x_120124; ({ const Value t294115[] = {Value((num(a2_120126) * num(k_120123))), Value(({ Value t294116 = get(self, NM(368), SITE(199326)); (num(t294116) - (num(add(y02_120127, h4_120129)) * num(k_120123))); })), Value((num(w_120128) * num(k_120123))), Value((num(h4_120129) * num(k_120123)))}; invoke(t294114, NM(1927), SITE(199327), t294115, uint32_t(4)); }); });
Value y_120132 = ({ const Value t294117 = l_120121; ({ const Value t294118[] = {TX(20)}; invoke(t294117, NM(43), SITE(199328), t294118, uint32_t(1)); }); });
(void)({ const Value t294119 = TX(17793); set(y_120132, NM(27), t294119, SITE(199329)); t294119; });
(void)({ const Value t294120 = y_120132; ({ const Value t294121[] = {Value(0.0), Value(0.0), get(l_120121, NM(29), SITE(199330)), get(l_120121, NM(42), SITE(199331))}; invoke(t294120, NM(46), SITE(199332), t294121, uint32_t(4)); }); });
(void)({ const Value t294122 = TX(742); set(y_120132, NM(517), t294122, SITE(199333)); t294122; });
(void)({ double t294123 = (num(get(l_120121, NM(29), SITE(199334))) * 0.66); double t294124 = (num(get(l_120121, NM(42), SITE(199335))) * 0.1); double t294125 = (num(get(l_120121, NM(29), SITE(199336))) * 0.72); double t294126 = (num(get(l_120121, NM(42), SITE(199337))) * 1.1); f2028(y_120132, Value(t294123), Value(t294124), Value(t294125), Value(t294126), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t294127 = (num(get(l_120121, NM(29), SITE(199338))) * 0.74); double t294128 = (num(get(l_120121, NM(42), SITE(199339))) * 0.4); double t294129 = (num(get(l_120121, NM(29), SITE(199340))) * 0.4); double t294130 = (num(get(l_120121, NM(42), SITE(199341))) * 0.7); f2028(y_120132, Value(t294127), Value(t294128), Value(t294129), Value(t294130), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t294131 = TX(524); set(y_120132, NM(517), t294131, SITE(199342)); t294131; });
(void)({ const Value t294132 = TX(17794); set(y_120132, NM(27), t294132, SITE(199343)); t294132; });
(void)({ const Value t294133 = y_120132; ({ const Value t294134[] = {Value((num(a2_120126) * num(k_120123))), Value(({ Value t294135 = get(self, NM(368), SITE(199344)); (num(t294135) - (num(add(y02_120127, h4_120129)) * num(k_120123))); })), Value((num(w_120128) * num(k_120123))), Value((num(h4_120129) * num(k_120123)))}; invoke(t294133, NM(46), SITE(199345), t294134, uint32_t(4)); }); });
(void)({ const Value t294136 = self; invoke(t294136, NM(3216), SITE(199346), nullptr, uint32_t(0)); });
return undefined;
}
// back 188155
Value w22652(const Call& c) { Globals& G = *now_; (void)c;     Value p_120752 = c[0]; Value w_120753 = c[1]; Value h4_120754 = c[2]; 
(void)({ const Value t295587[] = {p_120752, Value((-0.1)), add(w_120753, Value(0.2)), h4_120754, TX(17952), TX(4061)}; call(G.block7_6540, undefined, t295587, uint32_t(6)); });
(void)({ const Value t295588[] = {p_120752, Value(0.7), Value(2.6), Value(1.6), TX(17953)}; call(G.planks3_6549, undefined, t295588, uint32_t(5)); });
for (Walk t295589(listed({Value(0.12), Value(1.02)})); t295589.next();) { Value y_120755 = t295589.now();
(void)({ const Value t295590 = p_120752; ({ const Value t295591[] = {Value(0.72), y_120755, Value(2.56), Value(0.1), TX(17954), G.INK21_6518}; invoke(t295590, NM(61), SITE(200024), t295591, uint32_t(6)); }); });
}
for (Walk t295592(listed({Value(0.13), Value(1.03)})); t295592.next();) { Value y_120756 = t295592.now();
{
(void)({ const Value t295593 = p_120752; ({ const Value t295594[] = {Value(0.6), y_120756, Value(0.5), Value(0.07), TX(5932), G.INK21_6518, Value(0.02)}; invoke(t295593, NM(61), SITE(200025), t295594, uint32_t(7)); }); });
(void)({ const Value t295595 = p_120752; ({ const Value t295596[] = {Value(1.02), add(y_120756, Value(0.035)), Value(0.014), TX(1900), Value(0.0)}; invoke(t295595, NM(171), SITE(200026), t295596, uint32_t(5)); }); });
}
}
(void)({ const Value t295597 = p_120752; ({ const Value t295598[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4470), G.INK21_6518, Value(0.015)}; invoke(t295597, NM(61), SITE(200027), t295598, uint32_t(7)); }); });
(void)({ const Value t295599 = p_120752; ({ const Value t295600[] = {Value(1.96), Value(0.9), Value(0.035), TX(4161), G.INK21_6518, Value(0.006)}; invoke(t295599, NM(171), SITE(200028), t295600, uint32_t(6)); }); });
(void)({ const Value t295601 = p_120752; ({ const Value t295602[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1913), Value(0.0)}; invoke(t295601, NM(61), SITE(200029), t295602, uint32_t(6)); }); });
(void)({ const Value t295603 = p_120752; ({ const Value t295604[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1840), G.INK21_6518, Value(0.02)}; invoke(t295603, NM(61), SITE(200030), t295604, uint32_t(7)); }); });
{ double i_120757 = 0.0;
for (; (i_120757 < 17.0); (i_120757 = (i_120757 + 1.0))) {
{
double a2_120758 = (1.82 + (0.28 * num(({ const Value t295606[] = {Value(1.0), Value(i_120757)}; call(G.hash_268, undefined, t295606, uint32_t(2)); })))); double y_120759 = (0.72 + (0.28 * num(({ const Value t295607[] = {Value(2.0), Value(i_120757)}; call(G.hash_268, undefined, t295607, uint32_t(2)); })))); double r4_120760 = (0.06 + (0.13 * num(({ const Value t295608[] = {Value(3.0), Value(i_120757)}; call(G.hash_268, undefined, t295608, uint32_t(2)); }))));
(void)({ const Value t295609 = p_120752; ({ const Value t295610[] = {listed({listed({Value(a2_120758), Value(y_120759)}), listed({Value((a2_120758 + (r4_120760 * (num(({ const Value t295611[] = {Value(4.0), Value(i_120757)}; call(G.hash_268, undefined, t295611, uint32_t(2)); })) - 0.35)))), Value((y_120759 - (r4_120760 * 0.6)))})}), (truthy(Jmod(i_120757, 3.0)) ? TX(1899) : TX(17955)), Value(0.007)}; invoke(t295609, NM(117), SITE(200031), t295610, uint32_t(3)); }); });
}
} }
(void)({ const Value t295612 = p_120752; ({ const Value t295613[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17956), G.INK21_6518, Value(0.004)}; invoke(t295612, NM(124), SITE(200032), t295613, uint32_t(4)); }); });
(void)({ const Value t295614[] = {p_120752, w_120753, TX(17957), Value(0.06)}; call(G.tarmac2_6539, undefined, t295614, uint32_t(4)); });
{ double i_120761 = 0.0;
for (; (i_120761 < 12.0); (i_120761 = (i_120761 + 1.0))) {
(void)({ const Value t295616 = p_120752; ({ const Value t295617[] = {listed({listed({Value((num(({ const Value t295618[] = {Value(5.0), Value(i_120761)}; call(G.hash_268, undefined, t295618, uint32_t(2)); })) * num(w_120753))), Value(0.06)}), listed({Value(((num(({ const Value t295619[] = {Value(5.0), Value(i_120761)}; call(G.hash_268, undefined, t295619, uint32_t(2)); })) * num(w_120753)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t295620[] = {Value(6.0), Value(i_120761)}; call(G.hash_268, undefined, t295620, uint32_t(2)); })))))})}), TX(17940), Value(0.008)}; invoke(t295616, NM(117), SITE(200033), t295617, uint32_t(3)); }); });
} }
(void)({ const Value t295621 = p_120752; ({ const Value t295622[] = {Value(2.65), Value((-0.07)), Value(function(w22653, "", 1, {}, 2))}; invoke(t295621, NM(664), SITE(200034), t295622, uint32_t(3)); }); });
(void)({ const Value t295623 = p_120752; ({ const Value t295624[] = {Value(3.72), Value((-0.06)), Value(function(w22654, "", 1, {}, 2))}; invoke(t295623, NM(664), SITE(200035), t295624, uint32_t(3)); }); });
return undefined;
}
// function 188209
Value w22658(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120777 = c[0]; 
(void)({ const Value t295675 = p2_120777; ({ const Value t295676[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12120), G.INK21_6518, Value(0.01)}; invoke(t295675, NM(61), SITE(200055), t295676, uint32_t(7)); }); });
{ Box* i_120778 = box(Value(0.0));
for (bool t295677 = false;; t295677 = true) { if (t295677) { i_120778 = box(i_120778->v); (i_120778->v = Value((num(i_120778->v) + 1.0)));
 } if (!less(i_120778->v, Value(7.0), 0)) break;
(void)({ const Value t295678 = p2_120777; ({ const Value t295679[] = {Value((0.12 + (num(i_120778->v) * 0.15))), Value(0.16), Value(function(w22659, "", 1, {Value(reinterpret_cast<uint64_t>(i_120778), 0)}, 2)), Value(0.0)}; invoke(t295678, NM(664), SITE(200056), t295679, uint32_t(4)); }); });
} }
return undefined;
}
// kid 188240
Value w22666(const Call& c) { (void)c;     Value q2_120790 = c[0]; 
return made(SHAPE(3107), {Value(8.6), Value(9.0), listed({TX(11738), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1438), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4241), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4726), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11918), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22667, "live", 2, {}, 2)), Value(function(w22674, "over", 1, {}, 2))});
}
// inside12 189173
Value w22792(const Call& c) { Globals& G = *now_; (void)c;     Value p_121215 = c[0]; Value q2_121216 = c[1]; Value a2_121217 = c[2]; Value dir_121218 = c[3]; Value seats3_121219 = c[4]; Value t296717 = c[5]; if (t296717.undef()) t296717 = Value(object()); Value o_121220 = t296717; 
(void)({ const Value t296718[] = {p_121215, q2_121216, a2_121217, dir_121218, ({ Obj* t296719 = object(2); t296719->put(NM(371), Value(2.0)); copyInto(t296719, o_121220); Value{t296719}; })}; call(G.auto_6532, undefined, t296718, uint32_t(5)); });
Value P15_121221 = ({ const Value t296720[] = {get(q2_121216, NM(495), SITE(200545))}; call(G.panes_710, undefined, t296720, uint32_t(1)); });
if (!truthy(P15_121221)) {
return undefined;
}
double x02_121222 = (num(a2_121217) - ((num(dir_121218) * num(({ Value t296723 = get(({ Value t296721 = G.ART2_708; element(t296721, get(q2_121216, NM(495), SITE(200546))); }), NM(394), SITE(200547)); add(t296723, get(({ Value t296722 = G.ART2_708; element(t296722, get(q2_121216, NM(495), SITE(200548))); }), NM(166), SITE(200549))); }))) / 2.0)); Value x_121223 = get(p_121215, NM(7), SITE(200550));
(void)({ const Value t296724 = x_121223; invoke(t296724, NM(35), SITE(200551), nullptr, uint32_t(0)); });
(void)({ const Value t296725 = x_121223; ({ const Value t296726[] = {Value(x02_121222), Value(0.0)}; invoke(t296725, NM(187), SITE(200552), t296726, uint32_t(2)); }); });
(void)({ const Value t296727 = x_121223; ({ const Value t296728[] = {Value((num(dir_121218) * 0.01)), Value(0.01)}; invoke(t296727, NM(188), SITE(200553), t296728, uint32_t(2)); }); });
(void)({ const Value t296729 = x_121223; ({ const Value t296730[] = {get(P15_121221, NM(314), SITE(200554))}; invoke(t296729, NM(121), SITE(200555), t296730, uint32_t(1)); }); });
(void)({ const Value t296731 = x_121223; ({ const Value t296732[] = {Value((num(dir_121218) * 100.0)), Value(100.0)}; invoke(t296731, NM(188), SITE(200556), t296732, uint32_t(2)); }); });
(void)({ const Value t296733 = p_121215; ({ const Value t296734[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_121220, NM(993), SITE(200557))) ? TX(18132) : TX(18133)), Value(0.0)}; invoke(t296733, NM(61), SITE(200558), t296734, uint32_t(6)); }); });
for (Walk t296735(seats3_121219); t296735.next();) { const Value t296736 = listOf(t296735.now()); Value s2_121224 = element(t296736, 0.0); Value who3_121225 = element(t296736, 1.0); Value m3_121226 = element(t296736, 2.0);
(void)({ const Value t296737[] = {p_121215, Value((num(dir_121218) * num(s2_121224))), who3_121225, ({ Obj* t296738 = object(6); copyInto(t296738, ({ const Value t296739[] = {who3_121225}; call(G.LOOK9_6580, undefined, t296739, uint32_t(1)); })); t296738->put(NM(370), dir_121218); t296738->put(NM(239), Value(0.0)); t296738->put(NM(361), TX(1320)); copyInto(t296738, m3_121226); t296738->put(NM(152), Value(0.86)); Value{t296738}; }), ({ const Value t296743 = ({ Value t296741; t296741 = ({ const Value t296742 = m3_121226; if (t296742.none()) goto L296740; get(t296742, NM(8), SITE(200559)); }); L296740: t296741; }); !t296743.none() ? t296743 : Value(0.13); })}; call(G.man2_6528, undefined, t296737, uint32_t(5)); });
}
if (!truthy(get(o_121220, NM(993), SITE(200560)))) {
(void)({ const Value t296744 = p_121215; ({ const Value t296745[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18134), Value(0.0)}; invoke(t296744, NM(61), SITE(200561), t296745, uint32_t(6)); }); });
}
(void)({ const Value t296746 = x_121223; invoke(t296746, NM(40), SITE(200562), nullptr, uint32_t(0)); });
return undefined;
}
// function 189477
Value w22845(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_121358 = c.fn->held_()[0]; const Value q2_121357 = c.fn->held_()[1]; const Value d_121360 = c.fn->held_()[2];  Value p2_121361 = c[0]; 
(void)({ const Value t297162 = p2_121361; ({ const Value t297163[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18146), G.INK22_6573, Value(0.002), Value(0.0015)}; invoke(t297162, NM(61), SITE(200784), t297163, uint32_t(8)); }); });
(void)({ const Value t297164[] = {p2_121361, TX(18209), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6617, undefined, t297164, uint32_t(6)); });
(void)({ const Value t297165[] = {p2_121361, TX(1123), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6617, undefined, t297165, uint32_t(6)); });
(void)({ const Value t297166[] = {p2_121361, TX(18210), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6617, undefined, t297166, uint32_t(6)); });
(void)({ const Value t297167[] = {p2_121361, TX(18211), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6617, undefined, t297167, uint32_t(6)); });
if (truthy(post2_121358)) {
(void)({ const Value t297168 = p2_121361; ({ const Value t297169[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t297168, NM(117), SITE(200785), t297169, uint32_t(3)); }); });
}
if (equal(get(q2_121357, NM(1128), SITE(200786)), TX(3239))) {
(void)({ const Value t297170 = p2_121361; ({ const Value t297171[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4132), Value(0.0025)}; invoke(t297170, NM(117), SITE(200787), t297171, uint32_t(3)); }); });
}
Value n3_121362 = ({ Value t297173 = made(SHAPE(2797), {TX(15343), TX(15345), TX(18212)}); element(t297173, ({ const Value t297172 = get(q2_121357, NM(1128), SITE(200788)); truthy(t297172) ? t297172 : get(d_121360, NM(4302), SITE(200789)); })); });
if (truthy(n3_121362)) {
(void)({ const Value t297174[] = {p2_121361, n3_121362, Value(0.03), Value(0.115), Value(0.036), TX(4132)}; call(G.hand5_6617, undefined, t297174, uint32_t(6)); });
}
(void)({ const Value t297175[] = {p2_121361, Value(0.13), Value(0.345), TX(796)}; call(G.magnet_6618, undefined, t297175, uint32_t(4)); });
return undefined;
}
// back 190090
Value w22952(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121599 = c.fn->held_()[0];  Value p_121600 = c[0]; Value w_121601 = c[1]; Value h4_121602 = c[2]; 
(void)({ const Value t297995[] = {p_121600, w_121601, h4_121602, made(SHAPE(3170), {listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.strip3_6610, undefined, t297995, uint32_t(4)); });
(void)({ const Value t297996[] = {p_121600, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3124), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6593, undefined, t297996, uint32_t(5)); });
for (Walk t297997(listed({Value(4.4), Value(6.6)})); t297997.next();) { Value a2_121603 = t297997.now();
(void)({ const Value t297998[] = {p_121600, a2_121603, Value(0.4), Value(2.5)}; call(G.lamppost_6591, undefined, t297998, uint32_t(4)); });
}
if (equal(e_121599, TX(3239))) {
{
(void)({ const Value t297999 = p_121600; ({ const Value t298000[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1840)}; invoke(t297999, NM(61), SITE(201125), t298000, uint32_t(5)); }); });
(void)({ const Value t298001 = p_121600; ({ const Value t298002[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12175)}; invoke(t298001, NM(61), SITE(201126), t298002, uint32_t(5)); }); });
(void)({ const Value t298003 = p_121600; ({ const Value t298004[] = {TX(18370), Value(7.1), Value(0.89), Value(0.07), TX(17858)}; invoke(t298003, NM(174), SITE(201127), t298004, uint32_t(5)); }); });
}
}
return undefined;
}
// function 190582
Value w23041(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121883 = c[0]; 
(void)({ const Value t298708 = p2_121883; ({ const Value t298709[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18146), G.INK22_6573, Value(0.003), Value(0.002)}; invoke(t298708, NM(61), SITE(201453), t298709, uint32_t(8)); }); });
(void)({ const Value t298710 = p2_121883; ({ const Value t298711[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t298712 = p2_121883; ({ const Value t298713[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18487)}), listed({Value(0.45), TX(18488)}), listed({Value(0.46), TX(18489)}), listed({Value(1.0), TX(1927)})}; invoke(t298712, NM(127), SITE(201454), t298713, uint32_t(8)); }); }), G.INK22_6573, Value(0.0), Value(0.001)}; invoke(t298710, NM(61), SITE(201455), t298711, uint32_t(8)); }); });
(void)({ const Value t298714 = p2_121883; ({ const Value t298715[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18179), Value(0.0)}; invoke(t298714, NM(61), SITE(201456), t298715, uint32_t(6)); }); });
Value C7_121884 = listed({TX(17834), TX(18292), TX(18293), TX(18153), TX(18490), TX(4905)});
{ double r4_121885 = 0.0;
for (; (r4_121885 < 2.0); (r4_121885 = (r4_121885 + 1.0))) {
{ double i_121886 = 0.0;
for (; ({ double t298718 = i_121886; (t298718 < (8.0 - r4_121885)); }); (i_121886 = (i_121886 + 1.0))) {
{
double a2_121887 = ({ double t298719 = ((-0.165) + (i_121886 * 0.046)); (t298719 + (r4_121885 * 0.023)); }); double b_121888 = ((-0.01) - (r4_121885 * 0.055)); bool big4_121889 = ((r4_121885 == 0.0) && (i_121886 == 4.0)); double k_121890 = (big4_121889 ? 1.35 : 1.0);
(void)({ const Value t298720 = p2_121883; ({ const Value t298721[] = {glue({TX(89), Value((a2_121887 - (0.017 * k_121890))), TX(67), Value((b_121888 - 0.05)), TX(393), Value((a2_121887 - (0.018 * k_121890))), TX(67), Value((b_121888 + (0.008 * k_121890))), TX(67), Value(a2_121887), TX(67), Value((b_121888 + (0.01 * k_121890))), TX(393), Value((a2_121887 + (0.018 * k_121890))), TX(67), Value((b_121888 + (0.008 * k_121890))), TX(67), Value((a2_121887 + (0.017 * k_121890))), TX(67), Value((b_121888 - 0.05)), TX(4007)}), element(C7_121884, Jmod(({ double t298722 = (i_121886 * 5.0); (t298722 + (r4_121885 * 2.0)); }), 6.0)), G.INK22_6573, Value(0.0012)}; invoke(t298720, NM(550), SITE(201457), t298721, uint32_t(4)); }); });
(void)({ const Value t298723 = p2_121883; ({ const Value t298724[] = {Value(a2_121887), Value((b_121888 + (0.026 * k_121890))), Value((0.0145 * k_121890)), ({ Value t298726 = listed({TX(16965), TX(4143), TX(18009), TX(18491)}); element(t298726, Jmod(({ double t298725 = i_121886; (t298725 + r4_121885); }), 4.0)); }), G.INK22_6573, Value(0.0011)}; invoke(t298723, NM(171), SITE(201458), t298724, uint32_t(6)); }); });
(void)({ const Value t298727 = get(p2_121883, NM(7), SITE(201459)); invoke(t298727, NM(119), SITE(201460), nullptr, uint32_t(0)); });
(void)({ const Value t298728 = get(p2_121883, NM(7), SITE(201461)); ({ const Value t298729[] = {Value(a2_121887), Value((b_121888 + (0.029 * k_121890))), Value((0.0152 * k_121890)), Value(0.1), Value((M_PI - 0.1))}; invoke(t298728, NM(275), SITE(201462), t298729, uint32_t(5)); }); });
(void)({ Value t298733 = get(p2_121883, NM(7), SITE(201463)); ({ const Value t298732 = ({ Value t298731 = listed({TX(18492), TX(16967), TX(4624), TX(18493)}); element(t298731, Jmod(({ double t298730 = (i_121886 * 3.0); (t298730 + r4_121885); }), 4.0)); }); set(t298733, NM(27), t298732, SITE(201464)); t298732; }); });
(void)({ const Value t298734 = get(p2_121883, NM(7), SITE(201465)); invoke(t298734, NM(204), SITE(201466), nullptr, uint32_t(0)); });
for (Walk t298735(listed({Value((-0.005)), Value(0.005)})); t298735.next();) { Value e_121891 = t298735.now();
(void)({ const Value t298736 = p2_121883; ({ const Value t298737[] = {Value((a2_121887 + (num(e_121891) * k_121890))), Value((b_121888 + (0.025 * k_121890))), Value(0.0012), TX(4946), Value(0.0)}; invoke(t298736, NM(171), SITE(201467), t298737, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t298738 = p2_121883; ({ const Value t298739[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16965), G.INK22_6573, Value(0.0012)}; invoke(t298738, NM(171), SITE(201468), t298739, uint32_t(6)); }); });
(void)({ const Value t298740 = p2_121883; ({ const Value t298741[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18494), G.INK22_6573, Value(0.0012)}; invoke(t298740, NM(124), SITE(201469), t298741, uint32_t(4)); }); });
(void)({ const Value t298742 = p2_121883; ({ const Value t298743[] = {TX(18495), TX(4655), Value(0.0)}; invoke(t298742, NM(550), SITE(201470), t298743, uint32_t(3)); }); });
(void)({ const Value t298744 = p2_121883; ({ const Value t298745[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18496), Value(0.004)}; invoke(t298744, NM(117), SITE(201471), t298745, uint32_t(3)); }); });
(void)({ const Value t298746 = p2_121883; ({ const Value t298747[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(796), Value(0.004)}; invoke(t298746, NM(171), SITE(201472), t298747, uint32_t(6)); }); });
for (Walk t298748(listed({Value(0.0), Value(1.0), Value(2.0)})); t298748.next();) { Value g_121892 = t298748.now();
(void)({ const Value t298749 = p2_121883; ({ const Value t298750[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t298751[] = {g_121892}; call(G.cos11_6577, undefined, t298751, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t298752[] = {g_121892}; call(G.sin12_6576, undefined, t298752, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t298753[] = {g_121892}; call(G.cos11_6577, undefined, t298753, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t298754[] = {g_121892}; call(G.sin12_6576, undefined, t298754, uint32_t(1)); })))))})}), TX(18496), Value(0.0012)}; invoke(t298749, NM(117), SITE(201473), t298750, uint32_t(3)); }); });
}
(void)({ const Value t298755[] = {p2_121883, TX(18497), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18496)}; call(G.hand5_6617, undefined, t298755, uint32_t(6)); });
return undefined;
}
// waltnear 190764
Value w23079(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122006 = c[0]; 
return ({ const Value t298997[] = {Value(1.8), Value(0.0), Value(function(w23080, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4246), Value((-20.0)), Value(0.5)})}), Value(function(w23081, "live", 3, {}, 2)), Value(function(w23086, "over", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298997, uint32_t(4)); });
}
// cross 190787
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122026 = c[0]; 
return ({ const Value t299044[] = {Value(0.9), Value(0.0), Value(function(w23088, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18323), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23089, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299044, uint32_t(4)); });
}
// function 190880
Value w23106(const Call& c) { (void)c;     Value p3_122088 = c[0]; 
(void)({ const Value t299199 = p3_122088; ({ const Value t299200[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18194), Value(0.006), Value(0.003)}; invoke(t299199, NM(61), SITE(201688), t299200, uint32_t(8)); }); });
(void)({ const Value t299201 = p3_122088; ({ const Value t299202[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18194), Value(0.004), Value(0.003)}; invoke(t299201, NM(61), SITE(201689), t299202, uint32_t(8)); }); });
(void)({ const Value t299203 = p3_122088; ({ const Value t299204[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18194), Value(0.003)}; invoke(t299203, NM(117), SITE(201690), t299204, uint32_t(3)); }); });
return undefined;
}
// live 190898
Value w23107(const Call& c) { Globals& G = *now_; (void)c;     Value p_122091 = c[0]; Value t_122092 = c[1]; Value q3_122093 = c[2]; 
double y_122094 = (num(get(q3_122093, NM(542), SITE(201691))) / 2.0); double d_122095 = (0.005 * num(({ const Value t299205[] = {Value((num(t_122092) * 1.1))}; call(G.sin12_6576, undefined, t299205, uint32_t(1)); }))); double out10_122096 = (equal(get(q3_122093, NM(1128), SITE(201692)), TX(3058)) ? (num(({ const Value t299206[] = {({ const Value t299207[] = {q3_122093, t_122092}; call(G.now3_6623, undefined, t299207, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6475, undefined, t299206, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6775(p_122091, TX(925), Value((0.1 - out10_122096)), Value(((y_122094 - 0.08) + d_122095)), Value(0.3), 1.0, get(G.CUFF_6626, NM(2216), SITE(201693)));
(void)f6775(p_122091, TX(606), Value((0.78 + out10_122096)), Value((y_122094 + 0.1)), Value(0.25), 0.95, ({ Obj* t299208 = object(2); copyInto(t299208, get(G.CUFF_6626, NM(3723), SITE(201694))); t299208->put(NM(370), Value((-1.0))); Value{t299208}; }));
(void)f6775(p_122091, TX(4984), Value((0.76 + out10_122096)), Value((y_122094 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t299209 = object(2); copyInto(t299209, get(G.CUFF_6626, NM(2482), SITE(201695))); t299209->put(NM(370), Value((-1.0))); Value{t299209}; }));
(void)({ const Value t299210[] = {p_122091, Value((0.665 + (out10_122096 * 0.8))), Value((y_122094 - 0.24)), TX(4165), Value(0.8)}; call(G.MUG_6634, undefined, t299210, uint32_t(5)); });
(void)({ const Value t299211 = p_122091; ({ const Value t299212[] = {Value((0.4 + (0.11 * num(({ const Value t299213[] = {Value((num(t_122092) * 1.7))}; call(G.cos11_6577, undefined, t299213, uint32_t(1)); }))))), Value((y_122094 + (0.1 * num(({ const Value t299214[] = {Value((num(t_122092) * 2.3))}; call(G.sin12_6576, undefined, t299214, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18558), Value(0.0)}; invoke(t299211, NM(549), SITE(201696), t299212, uint32_t(6)); }); });
(void)({ const Value t299215[] = {p_122091, t_122092, Value(0.42), Value((y_122094 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6570, undefined, t299215, uint32_t(6)); });
return undefined;
}
// at18 191997
Value w23311(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122767 = c[0]; Value W9_122768 = c[1]; Value o_122769 = c[2]; 
return ({ Obj* t300973 = object(7); t300973->put(NM(4), W9_122768); t300973->put(NM(433), Value(0.5)); t300973->put(NM(1243), element(G.AMB_6684, 5.0)); t300973->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_122768) * 0.72)), Value(1.4), Value((num(W9_122768) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t300973->put(NM(101), Value(7.0)); copyInto(t300973, o_122769); t300973->put(NM(158), Value(function(w23312, "back", 3, {o_122769}, 2))); Value{t300973}; });
}
// back 192015
Value w23315(const Call& c) { Globals& G = *now_; (void)c;     Value p_122780 = c[0]; 
(void)({ const Value t300997[] = {p_122780, Value(7.95), Value(0.02)}; call(G.cone5_6699, undefined, t300997, uint32_t(3)); });
(void)({ const Value t300998[] = {p_122780, Value(7.45)}; call(G.line8_6698, undefined, t300998, uint32_t(2)); });
return undefined;
}
// live 192167
Value w23348(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122862 = num(c.fn->held_()[0]); const double b0_122865 = num(c.fn->held_()[1]); const double bed3_122861 = num(c.fn->held_()[2]); const double X_122866 = num(c.fn->held_()[3]); const Value q2_122859 = c.fn->held_()[4]; const Value l_122860 = c.fn->held_()[5]; const Value pull2_122864 = c.fn->held_()[6];  Value p_122867 = c[0]; Value t_122868 = c[1]; 
double s2_122869 = (num(t_122868) * 5.4);
{ double a2_122872 = ((2.0 - Jmod(s2_122869, 4.2)) - 4.2);
for (; (a2_122872 < (W9_122862 + 2.0)); (void)(a2_122872 = (a2_122872 + 4.2))) {
{
(void)({ const Value t301152 = p_122867; ({ const Value t301153[] = {Value(a2_122872), Value(G.FAR16_6662), Value(0.07), Value(0.62), TX(18834), Value(0.0)}; invoke(t301152, NM(61), SITE(203095), t301153, uint32_t(6)); }); });
(void)({ const Value t301154 = p_122867; ({ const Value t301155[] = {Value(a2_122872), Value((G.FAR16_6662 + 0.42)), Value(0.07), Value(0.1), TX(18765), Value(0.0)}; invoke(t301154, NM(61), SITE(203096), t301155, uint32_t(6)); }); });
}
} }

(void)({ const Value t301156 = p_122867; ({ const Value t301157[] = {Value((b0_122865 + (bed3_122861 / 2.0))), Value((bed3_122861 * 0.56)), Value(0.5), Value(0.07)}; invoke(t301156, NM(239), SITE(203097), t301157, uint32_t(4)); }); });

(void)({ const Value t301158 = p_122867; ({ const Value t301159[] = {Value(b0_122865), Value((0.5 + f23349(0.0, MISSING, t_122868))), Value(bed3_122861), Value(0.13), TX(1840), G.INK23_6656, Value(0.014)}; invoke(t301158, NM(61), SITE(203098), t301159, uint32_t(7)); }); });
(void)({ const Value t301160 = p_122867; ({ const Value t301161[] = {Value(b0_122865), Value((0.55 + f23349(0.0, MISSING, t_122868))), Value(0.07), Value(0.1), TX(6105), Value(0.0)}; invoke(t301160, NM(61), SITE(203099), t301161, uint32_t(6)); }); });
{ double a2_122879 = (b0_122865 + 0.3);
for (; (a2_122879 < X_122866); (void)(a2_122879 = (a2_122879 + 0.5))) {
(void)({ const Value t301163 = p_122867; ({ const Value t301164[] = {Value(a2_122879), Value((0.505 + f23349(0.0, MISSING, t_122868))), Value(0.25), Value(0.035), TX(18153), Value(0.0)}; invoke(t301163, NM(61), SITE(203100), t301164, uint32_t(6)); }); });
} }
for (Walk t301165(listed({Value((b0_122865 + (bed3_122861 * 0.36))), Value(((b0_122865 + (bed3_122861 * 0.36)) + 0.66))})); t301165.next();) { Value a2_122880 = t301165.now();
(void)f23350(a2_122880, 0.27, undefined, p_122867, s2_122869);
}
(void)({ const Value t301166 = p_122867; ({ const Value t301167[] = {Value((b0_122865 + (bed3_122861 / 2.0))), Value((0.63 + f23349(1.0, MISSING, t_122868))), Value(function(w23351, "", 1, {q2_122859}, 2))}; invoke(t301166, NM(664), SITE(203101), t301167, uint32_t(3)); }); });
for (Walk t301168(listed({Value(((b0_122865 + (bed3_122861 / 2.0)) - (num(l_122860) * 0.42))), Value(((b0_122865 + (bed3_122861 / 2.0)) + (num(l_122860) * 0.42)))})); t301168.next();) { Value a2_122882 = t301168.now();
(void)({ const Value t301169 = p_122867; ({ const Value t301170[] = {listed({listed({a2_122882, Value((0.63 + f23349(1.0, MISSING, t_122868)))}), listed({add(a2_122882, Value((less(a2_122882, Value((b0_122865 + (bed3_122861 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23349(0.0, MISSING, t_122868)))})}), TX(18835), Value(0.03)}; invoke(t301169, NM(570), SITE(203102), t301170, uint32_t(3)); }); });
}
if (truthy(get(q2_122859, NM(2146), SITE(203103)))) {
(void)({ const Value t301171[] = {p_122867, t_122868, Value(((b0_122865 + (bed3_122861 / 2.0)) + (num(l_122860) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6535, undefined, t301171, uint32_t(11)); });
}
(void)({ const Value t301172 = p_122867; ({ const Value t301173[] = {Value((X_122866 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t301172, NM(239), SITE(203104), t301173, uint32_t(4)); }); });
(void)({ const Value t301174 = p_122867; ({ const Value t301175[] = {listed({listed({Value((X_122866 - 0.05)), Value((0.56 + f23349(0.0, MISSING, t_122868)))}), listed({Value((X_122866 + 0.55)), Value(0.52)})}), TX(5932), Value(0.07)}; invoke(t301174, NM(570), SITE(203105), t301175, uint32_t(3)); }); });
(void)({ const Value t301176 = p_122867; ({ const Value t301177[] = {Value((X_122866 + 0.45)), Value(f23349(5.0, MISSING, t_122868)), Value(function(w23352, "", 1, {pull2_122864, t_122868, q2_122859, p_122867, Value(s2_122869)}, 2))}; invoke(t301176, NM(664), SITE(203106), t301177, uint32_t(3)); }); });
return undefined;
}
// over 192240
Value w23354(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122864 = c.fn->held_()[0]; const double X_122866 = num(c.fn->held_()[1]);  Value p_122888 = c[0]; Value t_122889 = c[1]; 
bool on14_122890 = (equal(pull2_122864, TX(766)) && less(({ const Value t301261[] = {Value((num(t_122889) * 8.0))}; call(G.sin13_6659, undefined, t301261, uint32_t(1)); }), Value(0.0), 1));
if (on14_122890) {
(void)({ const Value t301262 = p_122888; ({ const Value t301263[] = {Value(((X_122866 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t301262, NM(524), SITE(203149), t301263, uint32_t(5)); }); });
}
(void)({ const Value t301264 = p_122888; ({ const Value t301265[] = {Value(((X_122866 + 0.45) + 3.6)), Value((equal(pull2_122864, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t301264, NM(524), SITE(203150), t301265, uint32_t(5)); }); });
return undefined;
}
// function 192925
Value w23483(const Call& c) { (void)c;     Value a2_123142 = c[0]; Value q2_123143 = c[1]; 
return add(a2_123142, element(q2_123143, 1.0));
}
// function 192992
Value w23513(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123210 = c[0]; 
return ({ const Value t302544 = self; ({ const Value t302545[] = {c2_123210}; invoke(t302544, NM(1494), SITE(204465), t302545, uint32_t(1)); }); });
}
// function 194643
Value w23761(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6908 = Value(0.0));
(void)({ const Value t304302[] = {Value(true)}; call(G.crank7_6922, undefined, t304302, uint32_t(1)); });
return undefined;
}
// group7 195249
Value w23865(const Call& c) { (void)c;     Value t_123743 = c[0]; Value q2_123744 = restArgs(c, 1); 
Value x_123745 = ({ const Value t304756 = q2_123744; ({ const Value t304757[] = {TX(2)}; invoke(t304756, NM(17), SITE(206571), t304757, uint32_t(1)); }); });
return (truthy(x_123745) ? glue({TX(19314), (truthy(t_123743) ? glue({TX(2944), t_123743, TX(2801)}) : TX(2)), TX(19315), x_123745, TX(19316)}) : TX(2));
}
// function 195266
Value w23882(const Call& c) { Globals& G = *now_; (void)c;   const Value item_123763 = c.fn->held_()[0]; const Value q2_123759 = c.fn->held_()[1]; const Value k_123758 = c.fn->held_()[2]; const bool many4_123760 = truthy(c.fn->held_()[3]);  Value v_123772 = c[0]; 
return (!truthy(({ const Value t304819 = global(NM(122), SITE(206607)); ({ const Value t304820[] = {v_123772}; invoke(t304819, NM(785), SITE(206608), t304820, uint32_t(1)); }); })) ? f23880(f23877(v_123772, q2_123759), k_123758, many4_123760, q2_123759) : glue({TX(19326), element(v_123772, 0.0), TX(19327), (({ Value t304808 = G.openG_6991; equal(t304808, element(v_123772, 0.0)); }) ? TX(286) : TX(2)), TX(18956), Value(({ Value t304809 = G.openG_6991; equal(t304809, element(v_123772, 0.0)); })), TX(14159), element(v_123772, 0.0), TX(19328), ({ const Value t304812 = ({ const Value t304810 = element(v_123772, 1.0); ({ const Value t304811[] = {Value(function(w23883, "", 1, {q2_123759}, 2))}; invoke(t304810, NM(16), SITE(206603), t304811, uint32_t(1)); }); }); ({ const Value t304813[] = {TX(2834)}; invoke(t304812, NM(17), SITE(206604), t304813, uint32_t(1)); }); }), TX(2964), G.CHEV_6994, TX(5149), (({ Value t304818 = G.openG_6991; equal(t304818, element(v_123772, 0.0)); }) ? glue({TX(19329), ({ const Value t304816 = ({ const Value t304814 = element(v_123772, 1.0); ({ const Value t304815[] = {Value(function(w23884, "", 1, {item_123763, q2_123759, k_123758, Value(many4_123760)}, 2))}; invoke(t304814, NM(16), SITE(206605), t304815, uint32_t(1)); }); }); ({ const Value t304817[] = {TX(2)}; invoke(t304816, NM(17), SITE(206606), t304817, uint32_t(1)); }); }), TX(2848)}) : TX(2))}));
}
// rules 195321
Value w23910(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123818 = ({ const Value t304998[] = {get(G.S43_6761, NM(702), SITE(206789)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304998, uint32_t(2)); }); Value fr_123819 = get(({ Value t304999 = G.LEVELS3_4795; element(t304999, get(G.S43_6761, NM(702), SITE(206790))); }), NM(735), SITE(206791));
return glue({TX(19416), (truthy(get(G.S43_6761, NM(680), SITE(206792))) ? TX(6816) : TX(2)), TX(5143), ({ const Value t305000[] = {get(G.S43_6761, NM(702), SITE(206793)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305000, uint32_t(2)); }), TX(3038), (truthy(lengthOf(m3_123818, SITE(206794))) ? TX(19417) : TX(19418)), TX(2803), ({ const Value t305001 = Value(function(w23911, "", 1, {}, 2)); ({ const Value t305002[] = {({ const Value t305003 = G.GROUPS_4793; ({ const Value t305004[] = {Value(function(w23912, "", 1, {fr_123819, m3_123818}, 2))}; invoke(t305003, NM(16), SITE(206795), t305004, uint32_t(1)); }); })}; call(t305001, undefined, t305002, uint32_t(1)); }); })});
}
// function 195682
Value w24014(const Call& c) { Globals& G = *now_; (void)c;     Value code_123953 = c[0]; 
Value m3_123954 = ({ Obj* t305862 = object(1); copyInto(t305862, get(G.pad2_7150, NM(16), SITE(207487))); Value{t305862}; }); Value other2_123955 = ({ const Value t305865 = ({ const Value t305863 = global(NM(50), SITE(207488)); ({ const Value t305864[] = {m3_123954}; invoke(t305863, NM(112), SITE(207489), t305864, uint32_t(1)); }); }); ({ const Value t305866[] = {Value(function(w24015, "", 1, {m3_123954, code_123953}, 2))}; invoke(t305865, NM(208), SITE(207490), t305866, uint32_t(1)); }); });
if (truthy(other2_123955)) {
(void)({ const Value t305873 = ({ const Value t305872 = ({ Arr* t305867 = array(2); spread(t305867, ({ const Value t305869 = ({ const Value t305868[] = {element(m3_123954, other2_123955)}; call(G.codes_5584, undefined, t305868, uint32_t(1)); }); ({ const Value t305870[] = {Value(function(w24016, "", 1, {code_123953}, 2))}; invoke(t305869, NM(70), SITE(207491), t305870, uint32_t(1)); }); })); spread(t305867, ({ const Value t305871[] = {element(m3_123954, G.asking_7024)}; call(G.codes_5584, undefined, t305871, uint32_t(1)); })); Value{t305867}; }); invoke(t305872, NM(17), SITE(207492), nullptr, uint32_t(0)); }); put(m3_123954, other2_123955, t305873); t305873; });
}
(void)({ const Value t305874 = code_123953; put(m3_123954, G.asking_7024, t305874); t305874; });
(void)(G.asking_7024 = null);
(void)({ const Value t305875[] = {made(SHAPE(3287), {m3_123954})}; call(G.padPut_7051, undefined, t305875, uint32_t(1)); });
if (equal(G.sheet9_6985, TX(19373))) {
(void)f6858(G.sheet9_6985, Value(true));
}
return undefined;
}
// set 196047
Value w24041(const Call& c) { Globals& G = *now_; (void)c;     Value k_123982 = c[0]; Value v_123983 = c[1]; 
return ({ const Value t305930 = ({ const Value t305927 = get(G.S43_6761, NM(680), SITE(207560)); !truthy(t305927) ? t305927 : Value(((equal(k_123982, TX(14672)) || equal(k_123982, TX(14673))) || equal(k_123982, TX(14677)))); }); truthy(t305930) ? t305930 : ({ const Value t305928 = G.store4_5144; ({ const Value t305929[] = {k_123982, v_123983}; invoke(t305928, NM(76), SITE(207561), t305929, uint32_t(2)); }); }); });
}
// endHeat 196143
Value w24068(const Call& c) { (void)c;      
return f6880();
}
// state 197624
Value w24239(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124200 = (equal(get(G.S43_6761, NM(1221), SITE(208319)), TX(52)) ? get(G.strip5_6753, NM(500), SITE(208317)) : get(G.tour_7079, NM(500), SITE(208318))); Value x_124201 = get(G.tour_7079, NM(2462), SITE(208320));
return made(SHAPE(3297), {get(G.S43_6761, NM(603), SITE(208321)), (equal(get(G.S43_6761, NM(1221), SITE(208327)), TX(3062)) ? (truthy(({ const Value t306833 = get(G.tour_7079, NM(1849), SITE(208322)); !truthy(t306833) ? t306833 : ({ Value t306831; t306831 = ({ const Value t306832 = get(G.tour_7079, NM(1595), SITE(208323)); if (t306832.none()) goto L306830; get(t306832, NM(2630), SITE(208324)); }); L306830: t306831; }); })) ? TX(19821) : TX(19822)) : (truthy(({ Value t306835; t306835 = ({ const Value t306836 = get(G.strip5_6753, NM(1595), SITE(208325)); if (t306836.none()) goto L306834; get(t306836, NM(2630), SITE(208326)); }); L306834: t306835; })) ? TX(19821) : TX(19822))), get(G.S43_6761, NM(956), SITE(208328)), ({ Value t306838; t306838 = ({ const Value t306840 = ({ const Value t306839 = w_124200; if (t306839.none()) goto L306837; get(t306839, NM(104), SITE(208329)); }); if (t306840.none()) goto L306837; get(t306840, NM(80), SITE(208330)); }); L306837: t306838; }), ({ Value t306842; t306842 = ({ const Value t306843 = get(G.tour_7079, NM(500), SITE(208331)); if (t306843.none()) goto L306841; get(t306843, NM(492), SITE(208332)); }); L306841: t306842; }), Value(Jround(num(get(G.tour_7079, NM(1911), SITE(208333))))), Value((Jround((num(({ const Value t306844 = get(G.tour_7079, NM(488), SITE(208334)); truthy(t306844) ? t306844 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t306846; t306846 = ({ const Value t306847 = x_124201; if (t306847.none()) goto L306845; get(t306847, NM(219), SITE(208335)); }); L306845: t306846; }), Value(Jround(num(({ const Value t306848 = get(get(G.host4_6742, NM(219), SITE(208336)), NM(1991), SITE(208337)); truthy(t306848) ? t306848 : Value(0.0); })))), get(G.S43_6761, NM(495), SITE(208338)), get(G.HUD_71, NM(551), SITE(208339)), Value((truthy(get(G.pad2_7150, NM(220), SITE(208340))) ? 1.0 : 0.0)), Value((truthy(({ const Value t306849 = get(G.body2_6735, NM(18), SITE(208341)); ({ const Value t306850[] = {TX(5196)}; invoke(t306849, NM(2082), SITE(208342), t306850, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t306851 = get(G.host4_6742, NM(2648), SITE(208343)); truthy(t306851) ? t306851 : Value(0.0); })) * 100.0))), get(G.host4_6742, NM(176), SITE(208344)), get(get(G.S43_6761, NM(2503), SITE(208345)), NM(2503), SITE(208346))});
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w34, "leafwork.js:67 function"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)w163, "carforms.js:384 function"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)f416, "form.js:58 onto2"},
{(const void*)f425, "puff.js:16 puff"},
{(const void*)f453, "mould.js:30 at19"},
{(const void*)f477, "germanykit.js:6 art"}, {(const void*)w477, "germanykit.js:6 art"},
{(const void*)w494, "germanykit.js:22 long"},
{(const void*)f497, "germanykit.js:26 l"},
{(const void*)f512, "germanykit.js:63 planted"},
{(const void*)w623, "germanyland.js:82 function"},
{(const void*)f625, "germanyland.js:84 dim15"}, {(const void*)w625, "germanyland.js:84 dim15"},
{(const void*)w694, "road.js:128 function"},
{(const void*)w700, "road.js:134 function"},
{(const void*)w718, "road.js:144 function"},
{(const void*)f764, "road.js:43 room9"},
{(const void*)f767, "road.js:46 joint3"},
{(const void*)f812, "road.js:218 each4"},
{(const void*)f834, "groves.js:34 at19"},
{(const void*)f872, "roadcars.js:142 under4"},
{(const void*)w1044, "figure.js:215 pan"},
{(const void*)w1084, "fauna.js:193 function"},
{(const void*)w1111, "fauna.js:294 function"},
{(const void*)f1220, "stationkinds.js:159 drumPump"},
{(const void*)w1282, "restplace.js:41 function"},
{(const void*)w1354, "stationlocal.js:65 function"},
{(const void*)w1375, "stationlocal.js:81 function"},
{(const void*)g1516, "stationlocal.js:169 function"}, {(const void*)w1516, "stationlocal.js:169 function"},
{(const void*)g1520, "stationwild.js:8 police"}, {(const void*)w1520, "stationwild.js:8 police"},
{(const void*)w1591, "stationwild.js:39 function"},
{(const void*)w1810, "stationplays.js:42 function"},
{(const void*)w1870, "stationmoon.js:31 function"},
{(const void*)w1887, "stationmoon.js:35 function"},
{(const void*)w1915, "stationlife.js:234 function"},
{(const void*)f1962, "cloudpaint.js:74 mass"},
{(const void*)w2039, "shopwrecks.js:25 function"},
{(const void*)w2060, "crops.js:20 function"},
{(const void*)f2148, "roadpaint.js:58 marks"},
{(const void*)f2264, "roadview.js:249 tan"}, {(const void*)w2264, "roadview.js:249 tan"},
{(const void*)f2485, "roadview.js:745 z"},
{(const void*)f2570, "roadview.js:192 turn8"}, {(const void*)w2570, "roadview.js:192 turn8"},
{(const void*)f2614, "roadview.js:234 orb"},
{(const void*)f2676, "roadview.js:775 hot3"}, {(const void*)w2676, "roadview.js:775 hot3"},
{(const void*)f2780, "nevadaview.js:116 faint"},
{(const void*)f2830, "nevadaland.js:46 at19"},
{(const void*)w2881, "nevadaland.js:139 function"},
{(const void*)w3060, "africamarket.js:63 function"},
{(const void*)f3103, "asiaview.js:159 water3"},
{(const void*)f3258, "asiabazaar.js:44 q2"},
{(const void*)w3380, "moonlock.js:48 function"},
{(const void*)w3381, "moonlock.js:48 function"},
{(const void*)w3478, "mooncity.js:109 function"},
{(const void*)w3498, "mooncity.js:118 function"},
{(const void*)f3605, "mooncity.js:251 frontRow"},
{(const void*)f3760, "japankit.js:144 path4"},
{(const void*)f3780, "japankit.js:174 hides2"},
{(const void*)f4124, "earth.js:64 patch3"},
{(const void*)w4151, "earth.js:82 function"},
{(const void*)w4176, "earth.js:93 function"},
{(const void*)w4200, "gorge.js:13 function"},
{(const void*)f4281, "sown.js:45 f3"},
{(const void*)w4291, "sown.js:49 function"},
{(const void*)f4372, "portal.js:33 tone3"},
{(const void*)f4398, "borewall.js:27 mid0"},
{(const void*)w4406, "borewall.js:37 function"},
{(const void*)w4423, "fans.js:29 tone3"},
{(const void*)f4552, "stop.js:37 P15"},
{(const void*)w4572, "form3.js:21 function"},
{(const void*)w4666, "form3.js:133 function"},
{(const void*)f4806, "storypeople.js:36 Y"},
{(const void*)f4809, "cast.js:47 portrait"},
{(const void*)w5147, "solid.js:80 f3"},
{(const void*)f5188, "solid.js:98 P15"},
{(const void*)w5202, "solid.js:117 function"},
{(const void*)f5357, "scene.js:228 shred"},
{(const void*)w5408, "ground.js:28 function"},
{(const void*)f5438, "body.js:54 wall5"},
{(const void*)w5707, "careerroad.js:19 function"},
{(const void*)w5737, "careerroad.js:64 card"},
{(const void*)w5762, "career.js:182 function"},
{(const void*)f5776, "career.js:285 entrants"},
{(const void*)w5943, "career.js:892 work"},
{(const void*)w6018, "shopyard.js:19 function"},
{(const void*)w6108, "shopunder.js:17 at"},
{(const void*)w6185, "shopollie.js:92 function"},
{(const void*)w6187, "shopollie.js:93 function"},
{(const void*)w6197, "shopollie.js:131 function"},
{(const void*)f6342, "shopshed.js:22 diesel"},
{(const void*)w6353, "shopshed.js:123 function"},
{(const void*)w6510, "shopshed.js:296 function"},
{(const void*)f6571, "shopacts.js:52 small10"},
{(const void*)w6576, "shopacts.js:56 function"},
{(const void*)w6580, "shopacts.js:62 draw"},
{(const void*)w6655, "shopvoice.js:22 function"},
{(const void*)w6667, "shopdeal.js:26 function"},
{(const void*)w6694, "shopdeal.js:100 function"},
{(const void*)w6727, "shopbig.js:34 function"},
{(const void*)f6753, "shopfilm.js:50 filmsFor"},
{(const void*)w6789, "storyart.js:155 live"},
{(const void*)f6874, "main.js:555 callCareer"}, {(const void*)w6874, "main.js:555 callCareer"},
{(const void*)f6899, "main.js:698 hud"},
{(const void*)w6935, "clocks.js:1 core"},
{(const void*)w7091, "draw.js:289 draw"},
{(const void*)w7119, "draw.js:336 setCar"},
{(const void*)w7187, "dials2.js:79 live"},
{(const void*)f7228, "dials2.js:205 a2"},
{(const void*)w7244, "dials2.js:244 max"},
{(const void*)f7392, "dials.js:95 rnd5"},
{(const void*)w7398, "dials.js:112 ticks"},
{(const void*)w7478, "dials.js:273 back"},
{(const void*)f7501, "dials.js:317 rnd5"},
{(const void*)w7536, "dials.js:383 function"},
{(const void*)w7592, "dials.js:445 cell"},
{(const void*)w7662, "clocks.js:8 parts"},
{(const void*)w7760, "clocks.js:268 function"},
{(const void*)w7836, "beat.js:6 now"},
{(const void*)w7874, "leafwork.js:12 box"},
{(const void*)w7893, "roadshape.js:77 trackZ"},
{(const void*)w7963, "paint.js:85 function"},
{(const void*)w7975, "paint.js:102 idOf"},
{(const void*)f8069, "traffic.js:9 cut3"},
{(const void*)w8191, "traffic.js:268 back"},
{(const void*)w8273, "traffic.js:419 lid"},
{(const void*)w8311, "traffic.js:474 lid"},
{(const void*)w8444, "eight.js:3 memo"},
{(const void*)w8505, "eight.js:566 dash"},
{(const void*)f8507, "eight.js:578 knob2"},
{(const void*)w8592, "dusk.js:23 function"},
{(const void*)w8851, "street.js:48 vent3"},
{(const void*)w8913, "icons.js:5 function"},
{(const void*)w8918, "icons.js:13 on"},
{(const void*)w9019, "cars3.js:182 front"},
{(const void*)w9026, "cars3.js:259 bonnet"},
{(const void*)w9094, "groupc.js:3 top"},
{(const void*)w9179, "hoods.js:87 function"},
{(const void*)w9257, "room.js:69 sink"},
{(const void*)w9270, "young.js:63 door"},
{(const void*)w9285, "eight.js:8 function"},
{(const void*)w9462, "townside.js:39 edge7"},
{(const void*)w9638, "germanchurches.js:9 apse"},
{(const void*)w9760, "pumproofs.js:40 function"},
{(const void*)w9986, "germanysights.js:86 oldskyline"},
{(const void*)w10036, "germanyland.js:6 port"},
{(const void*)w10054, "germanyland.js:28 function"},
{(const void*)w10091, "germanyland.js:71 share"},
{(const void*)w10099, "germanyland.js:135 function"},
{(const void*)w10153, "germanylittles.js:10 bed"},
{(const void*)w10162, "germanylittles.js:28 quayanglers"},
{(const void*)f10197, "germanylittles.js:91 pt"},
{(const void*)w10260, "groves.js:45 tarAt"},
{(const void*)w10372, "roadhorn.js:68 function"},
{(const void*)w10405, "roadfast.js:50 function"},
{(const void*)w10478, "roadsolid.js:17 function"},
{(const void*)w10605, "roadround.js:30 comes"},
{(const void*)w10677, "traffic.js:83 function"},
{(const void*)w10689, "traffic.js:111 function"},
{(const void*)w10699, "traffic.js:140 function"},
{(const void*)w10726, "townlight.js:8 wave"},
{(const void*)w10816, "roadage.js:132 drip2"},
{(const void*)w10818, "roadage.js:136 h4"},
{(const void*)w10884, "figure.js:35 engine"},
{(const void*)w11033, "wildkin.js:139 hare"},
{(const void*)w11126, "roadyard.js:77 step"},
{(const void*)w11188, "stationkinds.js:44 function"},
{(const void*)f11192, "stationkinds.js:57 v"},
{(const void*)w11231, "roadstop.js:89 roomOf"},
{(const void*)w11251, "roadstop.js:127 come"},
{(const void*)g11342, "stationrest.js:28 function"}, {(const void*)w11342, "stationrest.js:28 function"},
{(const void*)w11357, "stationmoonrest.js:10 flight"},
{(const void*)g11387, "stationplays.js:91 function"}, {(const void*)w11387, "stationplays.js:91 function"},
{(const void*)g11445, "stationplays.js:125 function"}, {(const void*)w11445, "stationplays.js:125 function"},
{(const void*)w11559, "stationlife.js:153 clear"},
{(const void*)f11737, "roadherd.js:17 h4"},
{(const void*)w11746, "roadherd.js:29 step"},
{(const void*)w12027, "wild.js:57 seat"},
{(const void*)w12049, "wild.js:85 function"},
{(const void*)w12111, "weatherview.js:73 fronts"},
{(const void*)w12223, "shopthings.js:114 wallfan"},
{(const void*)w12227, "shopthings.js:116 jacket"},
{(const void*)w12297, "shopwrecks.js:87 function"},
{(const void*)w12408, "light.js:33 function"},
{(const void*)w12445, "roadview.js:41 constructor"},
{(const void*)w12463, "roadview.js:85 one"},
{(const void*)w12480, "roadview.js:137 firBig"},
{(const void*)w12560, "alpssights.js:65 function"},
{(const void*)w12570, "alpssights.js:80 function"},
{(const void*)w12573, "alpssights.js:87 skijump"},
{(const void*)w12631, "alpsvillage.js:69 function"},
{(const void*)w12665, "alpsland.js:29 share"},
{(const void*)w12737, "alpslittles.js:25 washing"},
{(const void*)w12744, "alpslittles.js:38 watertrough"},
{(const void*)w12776, "alps.js:4 cold"},
{(const void*)w12891, "nevadaview.js:222 function"},
{(const void*)w12988, "nevadaland.js:9 flat5"},
{(const void*)w13070, "nevadaregions.js:37 function"},
{(const void*)w13148, "nevadasights.js:49 function"},
{(const void*)w13230, "nevadasights.js:144 mudspires"},
{(const void*)w13244, "nevadasights.js:157 function"},
{(const void*)w13291, "nevadalittles.js:50 ropeteam"},
{(const void*)w13300, "nevadalittles.js:63 redjeeps"},
{(const void*)w13331, "nevadalittles.js:101 schoolkids"},
{(const void*)w13338, "nevadalittles.js:109 function"},
{(const void*)w13358, "nevadalittles.js:132 basesign"},
{(const void*)w13393, "nevadalittles.js:173 balestack"},
{(const void*)w13411, "nevadacity.js:8 cars3"},
{(const void*)w13491, "africaplants.js:3 set6"},
{(const void*)w13539, "africaplants.js:35 function"},
{(const void*)w13588, "africalittles.js:34 giraffes"},
{(const void*)w13602, "africalittles.js:42 termites"},
{(const void*)w13646, "africalittles.js:74 craft"},
{(const void*)w13650, "africalittles.js:77 charcoal"},
{(const void*)w13660, "africalittles.js:85 nightgrill"},
{(const void*)w13736, "africaview.js:62 tea"},
{(const void*)w13931, "asiaview.js:65 bamboo"},
{(const void*)w13936, "asiaview.js:65 reed"},
{(const void*)f14039, "asiaview.js:379 H7"},
{(const void*)w14089, "asiaplaces.js:25 knolls"},
{(const void*)w14139, "asiaplaces.js:197 function"},
{(const void*)f14147, "asiaplaces.js:201 at19"},
{(const void*)w14309, "africaplaces.js:233 woolmules"},
{(const void*)w14364, "africa.js:125 species"},
{(const void*)w14484, "asia.js:49 species"},
{(const void*)w14572, "floridaview.js:166 cinema"},
{(const void*)w14638, "floridaview.js:243 whale"},
{(const void*)w14769, "floridaplaces.js:181 function"},
{(const void*)w14777, "floridaplaces.js:192 function"},
{(const void*)w14781, "floridaplaces.js:197 springpool"},
{(const void*)w14879, "floridaplaces.js:294 peanuts"},
{(const void*)w14920, "florida.js:5 warm11"},
{(const void*)w14927, "florida.js:21 function"},
{(const void*)w14961, "florida.js:84 function"},
{(const void*)w14983, "moonlock.js:12 row4"},
{(const void*)w14996, "moonlock.js:28 function"},
{(const void*)f15057, "moonstamp.js:62 r4"},
{(const void*)f15072, "moonstamp.js:78 r4"},
{(const void*)w15089, "moontown.js:25 garden"},
{(const void*)w15271, "moonlockview.js:25 door"},
{(const void*)w15416, "dreamview.js:130 function"},
{(const void*)w15438, "dreamview.js:188 iceblock"},
{(const void*)w15479, "japankit.js:17 bare"},
{(const void*)w15523, "japankit.js:98 chaRow"},
{(const void*)w15526, "japankit.js:101 higan"},
{(const void*)w15543, "japankit.js:121 function"},
{(const void*)f15701, "japanplaces.js:81 y"},
{(const void*)w15815, "japanlittles.js:116 fireworks"},
{(const void*)w15840, "japanlittles.js:140 photographers"},
{(const void*)w15918, "japan.js:73 species"},
{(const void*)w15948, "track.js:44 slide"},
{(const void*)w16022, "stamps.js:77 function"},
{(const void*)w16128, "roofs.js:112 store"},
{(const void*)w16242, "sites.js:49 trolley"},
{(const void*)w16254, "sites.js:65 speakers"},
{(const void*)w16327, "sites.js:152 hall"},
{(const void*)w16412, "stop.js:59 over20"},
{(const void*)w16417, "backs.js:8 asia"},
{(const void*)w16570, "moon.js:126 function"},
{(const void*)w16573, "moon.js:127 function"},
{(const void*)w16737, "form3.js:9 span22"},
{(const void*)w16834, "loose.js:45 bit"},
{(const void*)w16886, "scene.js:13 function"},
{(const void*)w16926, "scene.js:78 stake"},
{(const void*)w17068, "scene.js:243 function"},
{(const void*)f17090, "scene.js:272 q42"},
{(const void*)w17150, "scene.js:338 tops2"},
{(const void*)w17169, "scene.js:364 relight"},
{(const void*)w17186, "scene.js:376 function"},
{(const void*)w17465, "herd.js:8 constructor"},
{(const void*)w17483, "moonview.js:5 sh3"},
{(const void*)w17531, "folk.js:6 constructor"},
{(const void*)w17534, "folk.js:14 pools"},
{(const void*)w17661, "view.js:11 soil_"},
{(const void*)w17711, "view.js:80 function"},
{(const void*)w17810, "cab.js:66 function"},
{(const void*)w17846, "glass.js:86 crystals"},
{(const void*)w17875, "heat.js:10 step"},
{(const void*)w18062, "crash.js:9 function"},
{(const void*)w18082, "crash.js:82 at"},
{(const void*)w18094, "crash.js:109 smoke"},
{(const void*)w18104, "ride.js:5 able"},
{(const void*)w18144, "ride.js:78 function"},
{(const void*)w18384, "rivals.js:24 longer2"},
{(const void*)w18490, "crowd.js:24 lim2"},
{(const void*)w18570, "crowd.js:260 function"},
{(const void*)w18648, "surroundlife.js:57 function"},
{(const void*)w18741, "surroundlife.js:156 function"},
{(const void*)w18764, "surroundlife.js:179 function"},
{(const void*)w18775, "surroundlife.js:192 function"},
{(const void*)w18871, "surround.js:81 function"},
{(const void*)w18912, "surround.js:124 function"},
{(const void*)w18920, "surround.js:133 function"},
{(const void*)w18938, "surround.js:152 function"},
{(const void*)w18944, "surround.js:160 function"},
{(const void*)w19071, "station.js:68 warm"},
{(const void*)w19234, "announcer.js:70 function"},
{(const void*)w19296, "announcer.js:126 function"},
{(const void*)w19326, "stage.js:75 function"},
{(const void*)w19460, "venue.js:140 function"},
{(const void*)w19601, "heard.js:7 constructor"},
{(const void*)w19671, "tour.js:26 function"},
{(const void*)w19692, "tour.js:63 three"},
{(const void*)w19730, "tour.js:147 blinking"},
{(const void*)w19759, "tour.js:237 function"},
{(const void*)w19830, "jpg.js:35 square"},
{(const void*)w19860, "hello.js:36 loop2"},
{(const void*)w20070, "story.js:93 then"},
{(const void*)w20101, "story.js:147 ask"},
{(const void*)w20258, "story.js:418 tease"},
{(const void*)w20326, "roadwords.js:33 lines"},
{(const void*)w20358, "career.js:84 a"},
{(const void*)w20412, "career.js:242 expected"},
{(const void*)w20480, "career.js:409 function"},
{(const void*)w20485, "career.js:409 function"},
{(const void*)w20510, "career.js:485 fit2"},
{(const void*)w20646, "career.js:591 rescue"},
{(const void*)w20697, "career.js:645 mixJob"},
{(const void*)w20730, "career.js:729 function"},
{(const void*)w20798, "career.js:988 function"},
{(const void*)w20887, "career.js:1050 market"},
{(const void*)w20902, "career.js:1055 function"},
{(const void*)w20905, "career.js:1056 function"},
{(const void*)w20916, "career.js:1072 levelwear"},
{(const void*)w20930, "career.js:1075 known"},
{(const void*)w21025, "shoprudy.js:62 function"},
{(const void*)w21065, "shopcar.js:5 constructor"},
{(const void*)w21078, "shopcar.js:35 function"},
{(const void*)w21083, "shopcar.js:40 function"},
{(const void*)w21219, "shopollie.js:85 function"},
{(const void*)w21223, "shopollie.js:87 css10"},
{(const void*)w21252, "shopollie.js:110 function"},
{(const void*)w21387, "shopdrive.js:27 function"},
{(const void*)w21440, "shophome.js:31 function"},
{(const void*)w21569, "shopshed.js:43 function"},
{(const void*)w21589, "shopshed.js:57 function"},
{(const void*)w21595, "shopshed.js:59 function"},
{(const void*)w21779, "shoplife.js:34 at"},
{(const void*)w21797, "shoplife.js:38 function"},
{(const void*)w21815, "shoplife.js:45 at"},
{(const void*)w21850, "shoplife.js:57 function"},
{(const void*)w22006, "shop.js:92 function"},
{(const void*)w22030, "shop.js:114 function"},
{(const void*)w22155, "shopbig.js:60 at"},
{(const void*)w22189, "shopfilm.js:44 engine"},
{(const void*)w22382, "firstevening.js:173 note"},
{(const void*)f22413, "firstevening.js:190 bar4"},
{(const void*)w22482, "tin.js:118 function"},
{(const void*)w22487, "lastweek.js:28 bake"},
{(const void*)w22652, "weekcard.js:142 back"},
{(const void*)w22658, "weekcard.js:146 function"},
{(const void*)w22666, "weekcard.js:149 kid"},
{(const void*)w22792, "storyart.js:45 inside12"},
{(const void*)w22845, "storyart.js:92 function"},
{(const void*)w22952, "storyart.js:141 back"},
{(const void*)w23041, "storyart.js:190 function"},
{(const void*)w23079, "storyart.js:205 waltnear"},
{(const void*)w23087, "storyart.js:207 cross"},
{(const void*)w23106, "storyart.js:212 function"},
{(const void*)w23107, "storyart.js:212 live"},
{(const void*)w23311, "roadcards.js:61 at18"},
{(const void*)w23315, "roadcards.js:65 back"},
{(const void*)w23348, "roadcards.js:86 live"},
{(const void*)w23354, "roadcards.js:96 over"},
{(const void*)w23483, "careerview.js:158 function"},
{(const void*)w23513, "careerview.js:194 function"},
{(const void*)w23761, "main.js:296 function"},
{(const void*)w23865, "main.js:393 group7"},
{(const void*)w23882, "main.js:400 function"},
{(const void*)w23910, "main.js:426 rules"},
{(const void*)w24014, "main.js:501 function"},
{(const void*)w24041, "main.js:543 set"},
{(const void*)w24068, "main.js:556 endHeat"},
{(const void*)w24239, "main.js:814 state"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
