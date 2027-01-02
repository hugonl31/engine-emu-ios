#include "game.hpp"
// function 9145
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8694 = c.fn->held_()[0]; const Value kind3_8697 = c.fn->held_()[1]; const Value sh4_8695 = c.fn->held_()[2]; const Value all6_8699 = c.fn->held_()[3];  Value l_8714 = c[0]; 
return Value(((less(lengthOf(l_8714, SITE(201)), Value(4.0), 1) && !f15(l_8714, sh4_8695, all6_8699, name_8694, kind3_8697)) && ({ Value t373 = ({ const Value t372[] = {l_8714}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8694, TX(26)) || equal(kind3_8697, TX(27))) ? 0.0 : (equal(kind3_8697, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// trace 9443
bool f39(Value M7_8969, double W9_8970, double H7_8971, double a2_8972, double b_8973, Value out10_8974, double deep4_8975) { 
Value seen4_8977 = ({ const Value t528[] = {Value((((W9_8970 + 1.0) * (H7_8971 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8978 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8979 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8980 = Value(array());

{ double j_8987 = 1.0;
for (; (j_8987 < H7_8971); (j_8987 = (j_8987 + 1.0))) {
{ double i_8988 = a2_8972;
for (; (i_8988 <= b_8973); (i_8988 = (i_8988 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8989 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8977, add(Value((({ double t532 = (j_8987 * (W9_8970 + 1.0)); (t532 + i_8988); }) * 4.0)), d0_8989)); truthy(t534) ? t534 : Value(!({ double t533 = i_8988; f41(Value(t533), Value(j_8987), d0_8989, a2_8972, b_8973, M7_8969, W9_8970); })); }))) {
continue;
}
Value l_8990 = Value(array());
Value x_8991 = Value(i_8988); Value y_8992 = Value(j_8987); Value d_8993 = d0_8989; double A3_8994 = 0.0;
{ double n3_8995 = 0.0;
for (; (n3_8995 < 40000.0); (n3_8995 = (n3_8995 + 1.0))) {
{
Value k_8996 = ({ double t537 = (num(({ double t536 = (num(y_8992) * (W9_8970 + 1.0)); add(Value(t536), x_8991); })) * 4.0); add(Value(t537), d_8993); });
if (truthy(element(seen4_8977, k_8996))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8977, k_8996, Value(t538)); t538; });
(void)({ const Value t539 = l_8990; ({ const Value t540[] = {listed({x_8991, y_8992})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8994 = ({ double t544 = A3_8994; (t544 + ({ double t543 = ({ Value t541 = element(DX_8978, d_8993); (num(t541) * (-num(y_8992))); }); (t543 + ({ Value t542 = element(DY_8979, d_8993); (num(t542) * num(x_8991)); })); })); }));
(void)(x_8991 = ({ Value t545 = x_8991; add(t545, element(DX_8978, d_8993)); }));
(void)(y_8992 = ({ Value t546 = y_8992; add(t546, element(DY_8979, d_8993)); }));
double r4_8997 = double(i32(num(add(d_8993, Value(1.0)))) & i32(3.0)); double t_8998 = double(i32(num(add(d_8993, Value(3.0)))) & i32(3.0));
(void)(d_8993 = (({ Value t549 = x_8991; f41(t549, y_8992, Value(r4_8997), a2_8972, b_8973, M7_8969, W9_8970); }) ? Value(r4_8997) : (({ Value t547 = x_8991; Value t548 = y_8992; f41(t547, t548, d_8993, a2_8972, b_8973, M7_8969, W9_8970); }) ? d_8993 : Value(t_8998))));
}
} }
(void)(A3_8994 = (A3_8994 / 2.0));
if (((A3_8994 < (-45.0)) && (deep4_8975 < 6.0))) {
{
double lo_8999 = 1000000000.0; double hi_9000 = (-1.0);
for (Walk t550(l_8990); t550.next();) { Value p_9002 = t550.now();
{
(void)(lo_8999 = ({ double t551 = lo_8999; Jmin(t551, num(element(p_9002, 0.0))); }));
(void)(hi_9000 = ({ double t552 = hi_9000; Jmax(t552, num(element(p_9002, 0.0))); }));
}
}
double c2_9001 = Jround((({ double t553 = lo_8999; (t553 + hi_9000); }) / 2.0));
if (((c2_9001 > (a2_8972 + 1.0)) && (c2_9001 < (b_8973 - 1.0)))) {
return (f39(M7_8969, W9_8970, H7_8971, a2_8972, (c2_9001 + 1.0), out10_8974, (deep4_8975 + 1.0)) && f39(M7_8969, W9_8970, H7_8971, c2_9001, b_8973, out10_8974, (deep4_8975 + 1.0)));
}
}
}
if ((A3_8994 > 5.0)) {
(void)({ const Value t554 = loops_8980; ({ const Value t555[] = {l_8990}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8980); t556.next();) { Value l_9003 = t556.now();
{
Value q2_9004 = f42(l_9003, 1.05);
if (less(lengthOf(q2_9004, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8974; ({ const Value t558[] = {q2_9004}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8974, SITE(265)), Value(0.0), 1);
}
// function 10914
Value w83(const Call& c) { (void)c;     Value v_9301 = c[0]; 
return Value((num(v_9301) * 0.85));
}
// arc 23627
Value w268(const Call& c) { (void)c;   const Value o_10591 = c.fn->held_()[0]; const double t_10585 = num(c.fn->held_()[1]); const double c2_10586 = num(c.fn->held_()[2]); const double d_10587 = num(c.fn->held_()[3]);  Value x_10603 = c[0]; Value y_10604 = c[1]; Value r4_10605 = c[2]; Value a2_10606 = c[3]; Value b_10607 = c[4]; Value cc_10608 = c[5]; 
return ({ const Value t3694 = o_10591; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10603, y_10604, c2_10586, d_10587)); t3695->push(Value((num(r4_10605) / 100.0))); t3695->push(add(a2_10606, Value(t_10585))); t3695->push(add(b_10607, Value(t_10585))); t3695->push(cc_10608); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// body3 24467
Value f329(Value o_10783, Value ctx_10778, Value lean6_10837, Value a2_10784, Value d_10785) { 
if (truthy(get(o_10783, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10778; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10783, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10837)) {
{
double c2_10981 = (truthy(get(a2_10784, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10785, NM(435), SITE(2854))) / 2.0)); double h4_10982 = (num(get(element(get(a2_10784, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10778; ({ const Value t4844[] = {Value(c2_10981), Value(h4_10982)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10778; ({ const Value t4846[] = {lean6_10837}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10778; ({ const Value t4848[] = {Value((-c2_10981)), Value((-h4_10982))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// disc2 24785
Value f343(Value m3_11064, bool fine2_11069, Value base11_10806, Value ctx_10778, Value line10_11068, Value lv_10791, Value tone3_10796, double fin2_10793, Value blur3_11062, double turn8_11063, double u_10804) { Globals& G = *now_; 
if ((!truthy(get(m3_11064, NM(349), SITE(3145))) || !fine2_11069)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11064, NM(349), SITE(3146))); Value A3_11079 = element(t5286, 0.0); Value B14_11080 = element(t5286, 1.0); Value H7_11081 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11079, B14_11080, base11_10806, ctx_10778, line10_11068, tone3_10796, Value(u_10804)}, 2)), ctx_10778, turn8_11063);
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10796, undefined, t5287, uint32_t(1)); }); set(ctx_10778, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10806) * fin2_10793); (t5289 * (1.0 - num(blur3_11062))); }); set(ctx_10778, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10778; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11083 = 0.0;
for (; ({ double t5293 = k2_11083; (t5293 < (num(H7_11081) * 3.0)); }); (k2_11083 = (k2_11083 + 1.0))) {
{
double t_11084 = ({ double t5295 = ({ double t5294 = k2_11083; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11081) * 3.0)); }); Value q2_11085 = add(B14_11080, Value(({ double t5297 = (num(A3_11079) - num(B14_11080)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11083, 3.0)); }))); }))); double x2_11086 = (num(q2_11085) * std::cos(t_11084)); double y2_11087 = (num(q2_11085) * std::sin(t_11084));
(void)({ const Value t5298 = ctx_10778; ({ const Value t5299[] = {Value((x2_11086 + 0.42)), Value(y2_11087)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10778; ({ const Value t5301[] = {Value(x2_11086), Value(y2_11087), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10778; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10806; set(ctx_10778, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11082 = element(get(m3_11064, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11082)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10778, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11064, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10796, undefined, t5305, uint32_t(1)); }); set(ctx_10778, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10778; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10778; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11064, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11088 = 0.0;
for (; less(Value(k2_11088), Z7_11082, 0); (k2_11088 = (k2_11088 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11089 = t5311.now();
{
double t_11090 = (({ double t5312 = k2_11088; (t5312 * G.TAU6_678); }) / num(Z7_11082)); double a3_11091 = (t_11090 + (((num(g_11089) * 0.34) * 7.0) / num(Z7_11082)));
(void)({ const Value t5313 = ctx_10778; ({ const Value t5314[] = {Value((num(add(get(m3_11064, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11090))), Value((num(add(get(m3_11064, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11090)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10778; ({ const Value t5316[] = {Value((num(add(B14_11080, Value(0.5))) * std::cos(a3_11091))), Value((num(add(B14_11080, Value(0.5))) * std::sin(a3_11091)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10778; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10796, undefined, t5318, uint32_t(1)); }); set(ctx_10778, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10778; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11092 = 0.0;
for (; ({ double t5322 = k2_11092; (t5322 < (num(Z7_11082) * 2.0)); }); (k2_11092 = (k2_11092 + 1.0))) {
{
double t_11093 = ({ double t5324 = (({ double t5323 = double(i32(k2_11092) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11082)); (t5324 + ((((truthy(Jmod(k2_11092, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11082))); }); double x2_11094 = (num(add(B14_11080, Value(0.4))) * std::cos(t_11093)); double y2_11095 = (num(add(B14_11080, Value(0.4))) * std::sin(t_11093));
(void)({ const Value t5325 = ctx_10778; ({ const Value t5326[] = {Value((x2_11094 + 0.75)), Value(y2_11095)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10778; ({ const Value t5328[] = {Value(x2_11094), Value(y2_11095), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10778; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10796, undefined, t5330, uint32_t(1)); }); set(ctx_10778, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10778, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10778; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11096 = 0.0;
for (; (k2_11096 < 6.0); (k2_11096 = (k2_11096 + 1.0))) {
{
double t_11097 = (({ double t5335 = k2_11096; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10778; ({ const Value t5337[] = {Value(((num(get(m3_11064, NM(350), SITE(3174))) * 0.7) * std::cos((t_11097 - 0.3)))), Value(((num(get(m3_11064, NM(350), SITE(3175))) * 0.7) * std::sin((t_11097 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10778; ({ const Value t5339[] = {Value((num(add(B14_11080, Value(0.5))) * std::cos(t_11097))), Value((num(add(B14_11080, Value(0.5))) * std::sin(t_11097)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10778; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// function 38248
Value w444(const Call& c) { (void)c;   const Value c2_11529 = c.fn->held_()[0]; const Value r4_11678 = c.fn->held_()[1]; const Value css12_11530 = c.fn->held_()[2]; const Value q2_11679 = c.fn->held_()[3];  Value g_11688 = c[0]; Value e_11689 = c[1]; 
(void)({ const Value t6316 = c2_11529; invoke(t6316, NM(119), SITE(3787), nullptr, uint32_t(0)); });
{ double k_11690 = 0.0;
for (; ({ double t6318 = k_11690; less(Value(t6318), lengthOf(g_11688, SITE(3788)), 0); }); (void)(k_11690 = (k_11690 + 2.0))) {
(void)({ const Value t6319 = c2_11529; ({ const Value t6320[] = {element(g_11688, k_11690), element(g_11688, (k_11690 + 1.0)), r4_11678, r4_11678}; invoke(t6319, NM(120), SITE(3789), t6320, uint32_t(4)); }); });
} }
(void)({ const Value t6322 = ({ const Value t6321[] = {q2_11679, Value((num(e_11689) / 20.0))}; call(css12_11530, undefined, t6321, uint32_t(2)); }); set(c2_11529, NM(27), t6322, SITE(3790)); t6322; });
(void)({ const Value t6323 = c2_11529; invoke(t6323, NM(204), SITE(3791), nullptr, uint32_t(0)); });
return undefined;
}
// function 39767
Value w494(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12181 = c.fn->held_()[0];  Value p_12215 = c[0]; Value e_12216 = c[1]; 
return ({ const Value t7394 = c2_12181; const Value t7395 = element(t7394, (truthy(e_12216) ? TX(257) : TX(258))); ({ const Value t7396[] = {({ const Value t7397[] = {element(p_12215, 0.0), element(p_12215, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7397, uint32_t(3)); }), ({ const Value t7398[] = {element(p_12215, 1.0), element(p_12215, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7398, uint32_t(3)); })}; call(t7395, t7394, t7396, uint32_t(2)); }); });
}
// man4 43565
Value f567(double x_12805, double q2_12806, double up6_12807, Value P15_12770, Value a2_12771, Value b_12772, Value seed2_12776, Value K2_12769, Value L5_12778, double on14_12780) { Globals& G = *now_; if (missing(up6_12807)) up6_12807 = 0.5; 
double t_12808 = (1.6 + (0.16 * num(f562(q2_12806, 3.0, seed2_12776)))); double y_12809 = (-0.35);
(void)({ Value t8813; t8813 = ({ const Value t8814 = P15_12770; const Value t8815 = get(t8814, NM(349), SITE(5387)); if (t8815.none()) goto L8812; ({ const Value t8816[] = {add(a2_12771, Value(x_12805)), add(add(b_12772, Value(y_12809)), Value(t_12808)), Value(0.125), f563(G.SKIN_1309, up6_12807, K2_12769, L5_12778, on14_12780), Value(false)}; call(t8815, t8814, t8816, uint32_t(5)); }); }); L8812: t8813; });
if (!truthy(get(P15_12770, NM(349), SITE(5388)))) {
(void)f566((x_12805 - 0.11), ((y_12809 + t_12808) - 0.12), Value(0.22), 0.24, G.SKIN_1309, up6_12807, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
}
(void)f566((x_12805 - 0.22), (y_12809 + 0.72), Value(0.44), (t_12808 - 0.88), ({ Value t8817 = G.CLOTH2_1305; element(t8817, double(i32((num(f562(q2_12806, 4.0, seed2_12776)) * 6.0)) | i32(0.0))); }), up6_12807, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
(void)f566((x_12805 - 0.16), Jmax(0.0, y_12809), Value(0.32), (0.72 - Jmax(0.0, (-y_12809))), G.DARK5_1308, up6_12807, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
return undefined;
}
// function 47626
Value w713(const Call& c) { (void)c;   Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13630 = c[0]; 
return f693(q2_13630, TX(620), REG_13156);
}
// blend4 48049
Value f739(Value s2_13680, Box* find2_13194, Box* EDGE8_13197, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
Value c2_13681 = f736(s2_13680, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double a2_13682 = (num(s2_13680) - num(get(c2_13681, NM(461), SITE(6419)))); double b_13683 = (num(get(c2_13681, NM(101), SITE(6420))) - num(s2_13680)); double E2_13684 = Jmin(num(EDGE8_13197->v), ((a2_13682 + b_13683) / 2.0));
if ((a2_13682 < E2_13684)) {
return listed({get(c2_13681, NM(199), SITE(6421)), get(f707(c2_13681, journeys9_13163, JOURNEYS_13157, seed2_13153), NM(199), SITE(6422)), Value((0.5 - (0.5 * num(({ const Value t10427[] = {Value((a2_13682 / E2_13684))}; call(G.S2_266, undefined, t10427, uint32_t(1)); })))))});
}
if ((b_13683 < E2_13684)) {
return listed({get(c2_13681, NM(199), SITE(6423)), get(f706(c2_13681, journeys9_13163, JOURNEYS_13157, seed2_13153), NM(199), SITE(6424)), Value((0.5 - (0.5 * num(({ const Value t10428[] = {Value((b_13683 / E2_13684))}; call(G.S2_266, undefined, t10428, uint32_t(1)); })))))});
}
return listed({get(c2_13681, NM(199), SITE(6425)), get(c2_13681, NM(199), SITE(6426)), Value(0.0)});
}
Value w739(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f739(c[0], find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// function 49269
Value w822(const Call& c) { (void)c;   const Value side8_14160 = c.fn->held_()[0]; const Value X_14159 = c.fn->held_()[1];  Value q2_14161 = c[0]; 
return Value((equal(get(q2_14161, NM(271), SITE(6894)), side8_14160) && (std::fabs((num(get(q2_14161, NM(481), SITE(6895))) - num(X_14159))) < 7.0)));
}
// put7 49361
Value f830(double X2_14235, Value m4_14236, Value more8_14237, Value out10_14204, Value side8_14199, double n3_14215, double id_14214, Value w_14195, bool front7_14213, Value q2_14203) { 
double k2_14238 = f829(X2_14235, m4_14236, w_14195, side8_14199, front7_14213, q2_14203);
(void)({ const Value t11152 = out10_14204; ({ const Value t11153[] = {({ Obj* t11154 = object(8); t11154->put(NM(481), Value(X2_14235)); t11154->put(NM(271), side8_14199); t11154->put(NM(522), Value((30.0 + k2_14238))); t11154->put(NM(171), Value((num(side8_14199) * k2_14238))); t11154->put(NM(126), Value(n3_14215)); t11154->put(NM(532), Value(id_14214)); t11154->put(NM(370), Value(1.0)); copyInto(t11154, more8_14237); Value{t11154}; })}; invoke(t11152, NM(2), SITE(6965), t11153, uint32_t(1)); }); });
return undefined;
}
// bubble 57924
Value w988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15547 = c[0]; const Value t13948 = listOf(c[1]); Value X_15548 = element(t13948, 0.0); Value Y_15549 = element(t13948, 1.0); Value R6_15550 = c[2]; Value col_15551 = c[3]; Value n3_15552 = c[4]; Value dark5_15553 = c[5]; 
const Value t13949 = K2_15547; needObject(t13949); Value c2_15554 = get(t13949, NM(186), SITE(9098)); Value w_15555 = get(t13949, NM(4), SITE(9099)); bool big4_15556 = less(w_15555, Value(0.11), 0);
(void)({ const Value t13950 = c2_15554; invoke(t13950, NM(119), SITE(9100), nullptr, uint32_t(0)); });
(void)({ const Value t13951 = c2_15554; ({ const Value t13952[] = {Value((num(X_15548) - (num(R6_15550) * 0.62))), Value((num(Y_15549) - (num(R6_15550) * 0.86)))}; invoke(t13951, NM(326), SITE(9101), t13952, uint32_t(2)); }); });
(void)({ const Value t13953 = c2_15554; ({ const Value t13954[] = {add(X_15548, Value((num(R6_15550) * 0.56))), Value((num(Y_15549) - (num(R6_15550) * 0.9)))}; invoke(t13953, NM(276), SITE(9102), t13954, uint32_t(2)); }); });
(void)({ const Value t13955 = col_15551; set(c2_15554, NM(289), t13955, SITE(9103)); t13955; });
(void)({ const Value t13957 = ({ const Value t13956[] = {Value(0.05), Value((1.1 * num(w_15555)))}; call(G.max4_1935, undefined, t13956, uint32_t(2)); }); set(c2_15554, NM(290), t13957, SITE(9104)); t13957; });
(void)({ const Value t13958 = c2_15554; invoke(t13958, NM(291), SITE(9105), nullptr, uint32_t(0)); });
(void)({ const Value t13959 = c2_15554; invoke(t13959, NM(119), SITE(9106), nullptr, uint32_t(0)); });
(void)({ const Value t13960 = c2_15554; ({ const Value t13961[] = {X_15548, Y_15549, R6_15550, Value(0.0), Value(G.TAU16_1931)}; invoke(t13960, NM(275), SITE(9107), t13961, uint32_t(5)); }); });
(void)({ const Value t13964 = (truthy(dark5_15553) ? TX(785) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15552)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15552)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15552)))) | i32(0.0))), TX(1), ({ const Value t13962 = Value((0.15 + (0.16 * num(n3_15552)))); ({ const Value t13963[] = {Value(3.0)}; invoke(t13962, NM(437), SITE(9108), t13963, uint32_t(1)); }); }), TX(22)})); set(c2_15554, NM(27), t13964, SITE(9109)); t13964; });
(void)({ const Value t13965 = c2_15554; invoke(t13965, NM(204), SITE(9110), nullptr, uint32_t(0)); });
(void)({ const Value t13966 = TX(786); set(c2_15554, NM(289), t13966, SITE(9111)); t13966; });
(void)({ const Value t13968 = ({ const Value t13967[] = {Value(0.011), Value((0.8 * num(w_15555)))}; call(G.max4_1935, undefined, t13967, uint32_t(2)); }); set(c2_15554, NM(290), t13968, SITE(9112)); t13968; });
(void)({ const Value t13969 = c2_15554; invoke(t13969, NM(291), SITE(9113), nullptr, uint32_t(0)); });
if (big4_15556) {
{
(void)({ const Value t13970 = c2_15554; invoke(t13970, NM(119), SITE(9114), nullptr, uint32_t(0)); });
(void)({ const Value t13971 = c2_15554; ({ const Value t13972[] = {X_15548, Y_15549, Value((num(R6_15550) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13971, NM(275), SITE(9115), t13972, uint32_t(5)); }); });
(void)({ const Value t13973 = TX(787); set(c2_15554, NM(289), t13973, SITE(9116)); t13973; });
(void)({ const Value t13975 = ({ const Value t13974[] = {Value(0.018), Value((0.9 * num(w_15555)))}; call(G.max4_1935, undefined, t13974, uint32_t(2)); }); set(c2_15554, NM(290), t13975, SITE(9117)); t13975; });
(void)({ const Value t13976 = c2_15554; invoke(t13976, NM(291), SITE(9118), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58174
Value w993(const Call& c) { (void)c;   const Value c2_15583 = c.fn->held_()[0];  Value q2_15610 = c[0]; Value i_15611 = c[1]; 
return ({ const Value t14233 = c2_15583; const Value t14234 = element(t14233, (truthy(i_15611) ? TX(257) : TX(258))); ({ const Value t14235[] = {element(q2_15610, 0.0), element(q2_15610, 1.0)}; call(t14234, t14233, t14235, uint32_t(2)); }); });
}
// binoc 58285
Value w1014(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14367 = (num(y_15595) - 0.02); f991(x_15594, Value(t14367), 0.12, 0.06, ({ const Value t14366[] = {TX(649)}; call(tint4_15586, undefined, t14366, uint32_t(1)); }), undefined, area6_15589); });
}
// stinger 58484
Value w1067(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14599 = listed({listed({Value((num(x_15594) - 0.05)), Value((num(y_15595) - 0.04))}), listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.02))})}); f992(t14599, 0.045, ({ const Value t14598[] = {TX(649)}; call(tint4_15586, undefined, t14598, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14601 = listed({listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.16)), Value((num(y_15595) - 0.02))})}); f992(t14601, 0.022, ({ const Value t14600[] = {TX(880)}; call(tint4_15586, undefined, t14600, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// function 60003
Value w1130(const Call& c) { (void)c;   const Value o_16040 = c.fn->held_()[0];  Value v_16125 = c[0]; 
return (truthy(get(o_16040, NM(168), SITE(10699))) ? ({ const Value t16687 = o_16040; ({ const Value t16688[] = {v_16125}; invoke(t16687, NM(168), SITE(10698), t16688, uint32_t(1)); }); }) : v_16125);
}
// function 60693
Value w1156(const Call& c) { (void)c;   const Value base11_16255 = c.fn->held_()[0]; Box* c2_16245 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16279 = c.fn->held_()[2]; const Value fine2_16258 = c.fn->held_()[3]; const double walks2_16251 = num(c.fn->held_()[4]);   
(void)({ const Value t17329 = base11_16255; set(c2_16245->v, NM(27), t17329, SITE(10981)); t17329; });
(void)({ const Value t17330 = c2_16245->v; ({ const Value t17331[] = {body3_16279}; invoke(t17330, NM(204), SITE(10982), t17331, uint32_t(1)); }); });
if (truthy(fine2_16258)) {
{
Value g_16327 = ({ const Value t17332 = c2_16245->v; ({ const Value t17333[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_16251) ? 0.24 : 0.0))}; invoke(t17332, NM(301), SITE(10983), t17333, uint32_t(4)); }); });
(void)({ const Value t17334 = g_16327; ({ const Value t17335[] = {Value(0.0), TX(1037)}; invoke(t17334, NM(45), SITE(10984), t17335, uint32_t(2)); }); });
(void)({ const Value t17336 = g_16327; ({ const Value t17337[] = {Value(0.4), TX(957)}; invoke(t17336, NM(45), SITE(10985), t17337, uint32_t(2)); }); });
(void)({ const Value t17338 = g_16327; ({ const Value t17339[] = {Value(1.0), TX(1038)}; invoke(t17338, NM(45), SITE(10986), t17339, uint32_t(2)); }); });
(void)({ const Value t17340 = g_16327; set(c2_16245->v, NM(27), t17340, SITE(10987)); t17340; });
(void)({ const Value t17341 = c2_16245->v; ({ const Value t17342[] = {body3_16279}; invoke(t17341, NM(204), SITE(10988), t17342, uint32_t(1)); }); });
}
}
return undefined;
}
// ear 61181
Value f1170(double a2_16479, double d_16480, Value K2_16422, Value o_16421, Value c2_16417, Value base11_16425, Value fine2_16427, Value tip2_16437, Value near14_16426) { Globals& G = *now_; 
double L5_16481 = (truthy(({ const Value t17924 = get(K2_16422, NM(1065), SITE(11297)); truthy(t17924) ? t17924 : get(o_16421, NM(1071), SITE(11298)); })) ? 0.13 : 0.185); Value dx_16482 = ({ const Value t17925[] = {Value(a2_16479)}; call(G.cos5_2007, undefined, t17925, uint32_t(1)); }); Value dy_16483 = ({ const Value t17926[] = {Value(a2_16479)}; call(G.sin6_2006, undefined, t17926, uint32_t(1)); }); double nx_16484 = (-num(dy_16483)); Value ny_16485 = dx_16482; double X_16486 = ((-0.012) + d_16480); double Y_16487 = 0.058; double w_16488 = 0.0265; Value g_16490 = Value(function(w1172, "g", 1, {c2_16417}, 2));
(void)({ const Value t17927 = c2_16417; invoke(t17927, NM(119), SITE(11299), nullptr, uint32_t(0)); });
(void)({ const Value t17928[] = {TX(258), f1171(0.0, (-0.45), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17928, uint32_t(2)); });
(void)({ const Value t17929[] = {TX(1068), f1171(0.3, (-1.15), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.75, (-1.1), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(1.0, (-0.05), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17929, uint32_t(4)); });
(void)({ const Value t17930[] = {TX(1068), f1171(0.8, 0.95, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.35, 1.1, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.0, 0.5, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17930, uint32_t(4)); });
(void)({ const Value t17931 = c2_16417; invoke(t17931, NM(277), SITE(11300), nullptr, uint32_t(0)); });
(void)({ const Value t17932 = K2_16422; invoke(t17932, NM(48), SITE(11301), nullptr, uint32_t(0)); });
(void)({ const Value t17933 = K2_16422; ({ const Value t17934[] = {(truthy(d_16480) ? ({ const Value t17935[] = {base11_16425, TX(915), Value(0.26)}; call(G.blend3_1968, undefined, t17935, uint32_t(3)); }) : base11_16425)}; invoke(t17933, NM(204), SITE(11302), t17934, uint32_t(1)); }); });
if (truthy(fine2_16427)) {
{
if (!truthy(get(o_16421, NM(1071), SITE(11303)))) {
{
(void)({ const Value t17936 = c2_16417; invoke(t17936, NM(119), SITE(11304), nullptr, uint32_t(0)); });
(void)({ const Value t17937[] = {TX(258), f1171(0.74, (-0.98), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17937, uint32_t(2)); });
(void)({ const Value t17938[] = {TX(1069), f1171(0.92, (-0.62), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(1.0, (-0.05), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17938, uint32_t(3)); });
(void)({ const Value t17939[] = {TX(1069), f1171(0.9, 0.5, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.74, 0.8, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17939, uint32_t(3)); });
(void)({ const Value t17940[] = {TX(1069), f1171(0.82, 0.0, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.74, (-0.98), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17940, uint32_t(3)); });
(void)({ const Value t17941 = K2_16422; ({ const Value t17942[] = {tip2_16437}; invoke(t17941, NM(204), SITE(11305), t17942, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17943 = near14_16426; !truthy(t17943) ? t17943 : Value(!truthy(d_16480)); }))) {
{
(void)({ const Value t17944 = c2_16417; invoke(t17944, NM(119), SITE(11306), nullptr, uint32_t(0)); });
(void)({ const Value t17945[] = {TX(258), f1171(0.08, (-0.1), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17945, uint32_t(2)); });
(void)({ const Value t17946[] = {TX(1069), f1171(0.45, (-0.85), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.8, (-0.1), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17946, uint32_t(3)); });
(void)({ const Value t17947[] = {TX(1069), f1171(0.45, 0.35, X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485), f1171(0.08, (-0.1), X_16486, dx_16482, L5_16481, nx_16484, w_16488, Y_16487, dy_16483, ny_16485)}; call(g_16490, undefined, t17947, uint32_t(3)); });
(void)({ const Value t17948 = K2_16422; ({ const Value t17949[] = {({ const Value t17950[] = {base11_16425, TX(1070), Value(0.45)}; call(G.blend3_1968, undefined, t17950, uint32_t(3)); })}; invoke(t17948, NM(204), SITE(11307), t17949, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// tameLeaves 61639
Value f1181(Value t_16607) { 
for (Keys t18292(t_16607); t18292.next();) { Value k_16608 = t18292.now();
(void)({ const Value t18293 = f1179(element(t_16607, k_16608), false); put(t_16607, k_16608, t18293); t18293; });
}
return t_16607;
}
// shopFront 62950
Value f1267(Value K2_17105, Value i_17106, Value me_17107, Value live3_17108) { Globals& G = *now_; 
const Value t19431 = K2_17105; needObject(t19431); Value c2_17109 = get(t19431, NM(186), SITE(12325)); Value world_17110 = get(t19431, NM(515), SITE(12326)); Value css12_17111 = get(t19431, NM(479), SITE(12327)); Value mixc18_17112 = get(t19431, NM(480), SITE(12328)); Value L5_17113 = get(t19431, NM(207), SITE(12329)); Value PX_17114 = get(t19431, NM(523), SITE(12330)); Value dz_17115 = get(t19431, NM(517), SITE(12331)); Value line10_17116 = get(t19431, NM(49), SITE(12332)); Value ink2_17117 = ({ const Value t19432[] = {({ const Value t19433[] = {line10_17116, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17112, undefined, t19433, uint32_t(3)); }), Value(0.9)}; call(css12_17111, undefined, t19432, uint32_t(2)); }); Value out10_17118 = Value(array());
(void)({ PX_17114; undefined; });
Value box11_17119 = f1251(K2_17105, i_17106, ink2_17117, undefined);
Value look7_17120 = ({ const Value t19434 = get(get(world_17110, NM(104), SITE(12333)), NM(756), SITE(12334)); truthy(t19434) ? t19434 : Value(object()); }); Value own9_17121 = ({ const Value t19439 = ({ const Value t19438 = ({ Value t19436 = G.LOOK4_2119; element(t19436, ({ const Value t19435[] = {get(get(world_17110, NM(104), SITE(12335)), NM(80), SITE(12336)), i_17106}; call(G.kindOf2_1242, undefined, t19435, uint32_t(2)); })); }); truthy(t19438) ? t19438 : ({ Value t19437 = G.LOOK4_2119; element(t19437, get(i_17106, NM(256), SITE(12337))); }); }); truthy(t19439) ? t19439 : get(G.LOOK4_2119, NM(756), SITE(12338)); }); Value P15_17122 = Value(function(w1268, "P15", 1, {mixc18_17112, L5_17113}, 2)); Value T6_17123 = made(SHAPE(176), {P15_17122, ink2_17117, Value(function(w1269, "glow", 0, {css12_17111, L5_17113}, 2)), get(L5_17113, NM(65), SITE(12339)), Value(function(w1270, "r", 1, {i_17106}, 2)), ({ const Value t19440[] = {get(K2_17105, NM(515), SITE(12340)), i_17106, ({ const Value t19441 = get(look7_17120, NM(1101), SITE(12341)); truthy(t19441) ? t19441 : G.ACCENT_2106; })}; call(G.accentOf_1252, undefined, t19440, uint32_t(3)); })});
(void)({ const Value t19442 = live3_17108; set(T6_17123, NM(780), t19442, SITE(12342)); t19442; });
(void)({ const Value t19443 = Value(function(w1271, "", 1, {world_17110, i_17106, K2_17105, T6_17123, live3_17108, box11_17119}, 2)); set(T6_17123, NM(647), t19443, SITE(12343)); t19443; });
{
Value B14_17130 = ({ const Value t19444[] = {get(G.AT2_2101, NM(606), SITE(12344))}; call(box11_17119, undefined, t19444, uint32_t(1)); });
if (truthy(({ const Value t19445 = B14_17130; ({ Arr* t19446 = array(1); spread(t19446, (equal(({ const Value t19447[] = {get(get(world_17110, NM(104), SITE(12345)), NM(80), SITE(12346)), i_17106}; call(G.kindOf2_1242, undefined, t19447, uint32_t(2)); }), TX(532)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19446r = invoke(t19445, NM(1100), SITE(12347), t19446->a, uint32_t(t19446->n)); keep(t19446); t19446r; }); }))) {
(void)({ const Value t19448 = out10_17118; ({ const Value t19449[] = {listed({get(G.AT2_2101, NM(606), SITE(12348)), Value(function(w1272, "", 0, {world_17110, i_17106, look7_17120, own9_17121, K2_17105, B14_17130, T6_17123}, 2))})}; invoke(t19448, NM(2), SITE(12349), t19449, uint32_t(1)); }); });
}
}
{
Value B14_17131 = ({ const Value t19450[] = {get(G.AT2_2101, NM(1102), SITE(12350))}; call(box11_17119, undefined, t19450, uint32_t(1)); });
if (truthy(({ const Value t19451 = B14_17131; ({ const Value t19452[] = {Value((-19.0)), Value(19.0)}; invoke(t19451, NM(1100), SITE(12351), t19452, uint32_t(2)); }); }))) {
(void)({ const Value t19453 = out10_17118; ({ const Value t19454[] = {listed({get(G.AT2_2101, NM(1102), SITE(12352)), Value(function(w1273, "", 0, {K2_17105, i_17106, B14_17131, T6_17123, look7_17120, me_17107}, 2))})}; invoke(t19453, NM(2), SITE(12353), t19454, uint32_t(1)); }); });
}
}
{
double z_17132 = 26.3; Value B14_17133 = ({ const Value t19455[] = {Value(z_17132)}; call(box11_17119, undefined, t19455, uint32_t(1)); }); double x_17134 = (-58.0);
if (truthy(({ const Value t19456 = B14_17133; ({ const Value t19457[] = {Value((x_17134 - 3.0)), Value((x_17134 + 3.0))}; invoke(t19456, NM(1100), SITE(12354), t19457, uint32_t(2)); }); }))) {
(void)({ const Value t19458 = out10_17118; ({ const Value t19459[] = {listed({Value(z_17132), Value(function(w1274, "", 0, {look7_17120, K2_17105, i_17106, B14_17133, T6_17123, Value(x_17134)}, 2))})}; invoke(t19458, NM(2), SITE(12355), t19459, uint32_t(1)); }); });
}
}
{
Value B14_17135 = ({ const Value t19460[] = {get(G.AT2_2101, NM(491), SITE(12356))}; call(box11_17119, undefined, t19460, uint32_t(1)); });
if (truthy(({ const Value t19461 = B14_17135; ({ const Value t19462[] = {Value((-20.0)), Value(20.0)}; invoke(t19461, NM(1100), SITE(12357), t19462, uint32_t(2)); }); }))) {
(void)({ const Value t19463 = out10_17118; ({ const Value t19464[] = {listed({get(G.AT2_2101, NM(491), SITE(12358)), Value(function(w1275, "", 0, {world_17110, i_17106, K2_17105, T6_17123, box11_17119, look7_17120, own9_17121, B14_17135}, 2))})}; invoke(t19463, NM(2), SITE(12359), t19464, uint32_t(1)); }); });
}
}
return out10_17118;
}
// function 64458
Value w1396(const Call& c) { (void)c;   const Value L5_17599 = c.fn->held_()[0];  Value a2_17608 = c[0]; Value i_17609 = c[1]; 
(void)({ const double t21161 = 1.0; set(a2_17608, NM(370), Value(t21161), SITE(13362)); t21161; });
(void)({ const Value t21163 = ({ const Value t21162 = element(element(L5_17599, i_17609), 1.0); set(a2_17608, NM(698), t21162, SITE(13363)); t21162; }); set(a2_17608, NM(361), t21163, SITE(13364)); t21163; });
return undefined;
}
// function 64573
Value w1416(const Call& c) { (void)c;     Value S44_17645 = c[0]; 
return ({ Obj* t21384 = object(5); copyInto(t21384, ({ const Value t21385 = S44_17645; ({ const Value t21386[] = {TX(53)}; invoke(t21385, NM(425), SITE(13512), t21386, uint32_t(1)); }); })); t21384->put(NM(786), Value(2.0)); t21384->put(NM(297), Value(2.0)); t21384->put(NM(597), TX(1450)); t21384->put(NM(84), ({ 0.0; undefined; })); Value{t21384}; });
}
// function 64754
static Sleeper g1441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17699 = c[0]; 
Value a2_17700 = ({ const Value t21736 = S44_17699; ({ const Value t21737[] = {TX(1346), TX(13)}; invoke(t21736, NM(1138), SITE(13760), t21737, uint32_t(2)); }); }); Value b_17701 = ({ const Value t21738 = S44_17699; ({ const Value t21739[] = {({ const Value t21740 = S44_17699; ({ const Value t21741[] = {TX(1403), TX(1172), TX(1123)}; invoke(t21740, NM(1137), SITE(13761), t21741, uint32_t(3)); }); }), TX(13)}; invoke(t21738, NM(1138), SITE(13762), t21739, uint32_t(2)); }); });
(void)({ const Value t21742 = b_17701; const Value t21744 = get(t21742, NM(7), SITE(13763)); const double t21745 = (num(t21744) - 0.8); set(t21742, NM(7), Value(t21745), SITE(13764)); t21745; });
(void)(co_await Each{({ const Value t21746 = S44_17699; ({ const Value t21747[] = {({ const Value t21748 = a2_17700; ({ const Value t21749[] = {Value((num(get(S44_17699, NM(7), SITE(13765))) - 0.4)), get(S44_17699, NM(522), SITE(13766))}; invoke(t21748, NM(1136), SITE(13767), t21749, uint32_t(2)); }); }), ({ const Value t21750 = b_17701; ({ const Value t21751[] = {add(get(S44_17699, NM(7), SITE(13768)), Value(0.3)), get(S44_17699, NM(522), SITE(13769))}; invoke(t21750, NM(1136), SITE(13770), t21751, uint32_t(2)); }); })}; invoke(t21746, NM(292), SITE(13771), t21747, uint32_t(2)); }); })});
(void)({ const double t21752 = 1.0; set(a2_17700, NM(370), Value(t21752), SITE(13772)); t21752; });
(void)({ const double t21753 = 1.0; set(b_17701, NM(370), Value(t21753), SITE(13773)); t21753; });
(void)(co_await Each{({ const Value t21754 = S44_17699; ({ const Value t21755[] = {({ const Value t21756 = a2_17700; ({ const Value t21757[] = {TX(1142), Value(6.0)}; invoke(t21756, NM(1140), SITE(13774), t21757, uint32_t(2)); }); }), ({ const Value t21758 = b_17701; ({ const Value t21759[] = {TX(1241), Value(6.0)}; invoke(t21758, NM(1140), SITE(13775), t21759, uint32_t(2)); }); })}; invoke(t21754, NM(292), SITE(13776), t21755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21760 = S44_17699; ({ const Value t21761[] = {({ const Value t21762 = b_17701; ({ const Value t21763[] = {TX(1474), Value(2.0)}; invoke(t21762, NM(1140), SITE(13777), t21763, uint32_t(2)); }); }), ({ const Value t21764 = a2_17700; ({ const Value t21765[] = {TX(1183), Value(2.0)}; invoke(t21764, NM(1140), SITE(13778), t21765, uint32_t(2)); }); })}; invoke(t21760, NM(292), SITE(13779), t21761, uint32_t(2)); }); })});
(void)({ const Value t21766 = S44_17699; ({ const Value t21767[] = {TX(1474), Value((-18.0)), b_17701}; invoke(t21766, NM(1122), SITE(13780), t21767, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21768 = S44_17699; ({ const Value t21769[] = {({ const Value t21770 = a2_17700; ({ const Value t21771[] = {Value(1.0)}; invoke(t21770, NM(143), SITE(13781), t21771, uint32_t(1)); }); }), ({ const Value t21772 = b_17701; ({ const Value t21773[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t21772, NM(143), SITE(13782), t21773, uint32_t(2)); }); })}; invoke(t21768, NM(292), SITE(13783), t21769, uint32_t(2)); }); })});
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65557
Value w1574(const Call& c) { (void)c;     Value b_17980 = c[0]; 
return ({ const Value t23596 = b_17980; invoke(t23596, NM(143), SITE(14992), nullptr, uint32_t(0)); });
}
// function 65757
Value w1593(const Call& c) { (void)c;   const Value S44_18029 = c.fn->held_()[0];  Value r4_18035 = c[0]; Value i_18036 = c[1]; 
return ({ const Value t24035 = r4_18035; ({ const Value t24036[] = {Value(({ double t24037 = (num(get(S44_18029, NM(7), SITE(15313))) - 0.3); (t24037 - (num(i_18036) * 0.5)); })), Value((num(get(S44_18029, NM(522), SITE(15314))) - 0.06)), made(SHAPE(271), {Value(1.0)})}; invoke(t24035, NM(1136), SITE(15315), t24036, uint32_t(3)); }); });
}
// function 67077
static Sleeper g1747(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18399 = c.fn->held_()[0]; const Value o_18403 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26709 = S44_18399; ({ const Value t26710[] = {Value(9.0)}; invoke(t26709, NM(859), SITE(17102), t26710, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26711 = o_18403; ({ const Value t26712[] = {Value((num(get(S44_18399, NM(7), SITE(17103))) - 1.2)), get(S44_18399, NM(522), SITE(17104))}; invoke(t26711, NM(1136), SITE(17105), t26712, uint32_t(2)); }); })});
(void)({ const double t26713 = 1.0; set(o_18403, NM(370), Value(t26713), SITE(17106)); t26713; });
(void)(co_await Each{({ const Value t26714 = o_18403; ({ const Value t26715[] = {TX(1213), Value(5.0)}; invoke(t26714, NM(1140), SITE(17107), t26715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26716 = o_18403; ({ const Value t26717[] = {TX(1265), Value(2.0)}; invoke(t26716, NM(1140), SITE(17108), t26717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26718 = o_18403; ({ const Value t26719[] = {Value((-1.0))}; invoke(t26718, NM(143), SITE(17109), t26719, uint32_t(1)); }); })});
co_return undefined;
}
Value w1747(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1747(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69215
static Sleeper g1855(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18786 = c[0]; 
Value r4_18787 = ({ const Value t29041 = S44_18786; ({ const Value t29042[] = {TX(1730), Value((num(element(get(S44_18786, NM(545), SITE(18608)), 0.0)) - 2.0)), get(S44_18786, NM(522), SITE(18609)), made(SHAPE(273), {Value(1.0)})}; invoke(t29041, NM(411), SITE(18610), t29042, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29043 = S44_18786; ({ const Value t29044[] = {r4_18787, get(S44_18786, NM(7), SITE(18611)), Value(0.9)}; invoke(t29043, NM(1184), SITE(18612), t29044, uint32_t(3)); }); })});
Box* t_18788 = box(Value(0.0));
(void)({ const Value t29045 = S44_18786; ({ const Value t29046[] = {({ const Value t29047 = Value(function(w1856, "", 0, {r4_18787, Value(reinterpret_cast<uint64_t>(t_18788), 0), S44_18786}, 0)); call(t29047, undefined, nullptr, uint32_t(0)); })}; invoke(t29045, NM(453), SITE(18613), t29046, uint32_t(1)); }); });
Value a2_18789 = ({ const Value t29048 = S44_18786; ({ const Value t29049[] = {TX(1130), TX(9)}; invoke(t29048, NM(1138), SITE(18614), t29049, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29050 = a2_18789; ({ const Value t29051[] = {add(get(S44_18786, NM(7), SITE(18615)), Value(0.9)), get(S44_18786, NM(522), SITE(18616)), G.slow3_2187}; invoke(t29050, NM(1136), SITE(18617), t29051, uint32_t(3)); }); })});
(void)({ const double t29052 = (-1.0); set(a2_18789, NM(370), Value(t29052), SITE(18618)); t29052; });
(void)(co_await Each{({ const Value t29053 = a2_18789; ({ const Value t29054[] = {TX(1213), Value(2.5)}; invoke(t29053, NM(1140), SITE(18619), t29054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29055 = a2_18789; ({ const Value t29056[] = {TX(1572), Value(5.0)}; invoke(t29055, NM(1140), SITE(18620), t29056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29057 = a2_18789; ({ const Value t29058[] = {TX(1446), Value(2.0)}; invoke(t29057, NM(1140), SITE(18621), t29058, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29059 = a2_18789; ({ const Value t29060[] = {TX(1604), Value(1.6)}; invoke(t29059, NM(1140), SITE(18622), t29060, uint32_t(2)); }); })});
(void)({ const bool t29061 = true; set(r4_18787, NM(710), Value(t29061), SITE(18623)); t29061; });
(void)(co_await Each{({ const Value t29062 = S44_18786; ({ const Value t29063[] = {({ const Value t29064 = S44_18786; ({ const Value t29065[] = {r4_18787, add(element(get(S44_18786, NM(545), SITE(18624)), 1.0), Value(2.0)), Value(1.5)}; invoke(t29064, NM(1184), SITE(18625), t29065, uint32_t(3)); }); }), ({ const Value t29066 = Value(function(w1857, "", 0, {a2_18789}, 0)); call(t29066, undefined, nullptr, uint32_t(0)); })}; invoke(t29062, NM(292), SITE(18626), t29063, uint32_t(2)); }); })});
(void)({ const bool t29067 = true; set(r4_18787, NM(1144), Value(t29067), SITE(18627)); t29067; });
co_return undefined;
}
Value w1855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69397
Value w1881(const Call& c) { (void)c;     Value a2_18846 = c[0]; 
return Value(({ const double t29478 = 1.0; set(a2_18846, NM(370), Value(t29478), SITE(18913)); t29478; }));
}
// X 71439
Value f1942(double i_19117, Value g_19100, Value q2_19110) { Globals& G = *now_; 
return ({ Value t30273 = get(g_19100, NM(481), SITE(19563)); add(t30273, Value((truthy(get(q2_19110, NM(697), SITE(19566))) ? (({ double t30272 = (num(({ const Value t30271[] = {get(g_19100, NM(80), SITE(19564)), Value(i_19117)}; call(G.hash_268, undefined, t30271, uint32_t(2)); })) - 0.5); (t30272 * num(get(q2_19110, NM(697), SITE(19565)))); }) * 2.0) : 0.0))); });
}
// tiles 73020
static Sleeper g1973(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2281)) {
co_return undefined;
}
Value f3_19382 = ({ const Value t30950 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30951[] = {Value(function(w1974, "", 1, {}, 2))}; invoke(t30950, NM(16), SITE(20207), t30951, uint32_t(1)); }); }); Value g_19383 = ({ const Value t30952 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30953[] = {Value(function(w1975, "", 1, {}, 2))}; invoke(t30952, NM(16), SITE(20208), t30953, uint32_t(1)); }); }); Value a2_19384 = ({ const Value t30954[] = {Value(({ double t30955 = G.N4_2276; (t30955 * G.N4_2276); }))}; construct(global(NM(205), SITE(20209)), t30954, uint32_t(1)); }); Value b_19385 = ({ const Value t30956[] = {Value(({ double t30957 = G.N4_2276; (t30957 * G.N4_2276); }))}; construct(global(NM(205), SITE(20210)), t30956, uint32_t(1)); });
{ double y_19388 = 0.0;
for (; ({ double t30959 = y_19388; (t30959 < G.N4_2276); }); (y_19388 = (y_19388 + 1.0))) {
{
{ double x_19389 = 0.0;
for (; ({ double t30961 = x_19389; (t30961 < G.N4_2276); }); (x_19389 = (x_19389 + 1.0))) {
{
double u_19390 = ({ double t30962 = x_19389; (t30962 / G.N4_2276); }); double v_19391 = ({ double t30963 = y_19388; (t30963 / G.N4_2276); }); double i_19392 = ({ double t30965 = ({ double t30964 = y_19388; (t30964 * G.N4_2276); }); (t30965 + x_19389); });
double s2_19393 = 0.0; double k_19394 = 1.0;
for (Walk t30966(f3_19382); t30966.next();) { Value q2_19395 = t30966.now();
{
(void)(s2_19393 = ({ double t30969 = s2_19393; (t30969 + ({ double t30968 = k_19394; (t30968 * num(({ const Value t30967[] = {Value(u_19390), Value(v_19391)}; call(q2_19395, undefined, t30967, uint32_t(2)); }))); })); }));
(void)(k_19394 = (k_19394 * 0.54));
}
}
(void)({ const double t30970 = (s2_19393 * 1.25); put(a2_19384, Value(i_19392), Value(t30970)); t30970; });
(void)({ const Value t30983 = ({ const Value t30971[] = {Value((1.0 - (({ double t30982 = ({ double t30978 = (0.56 * num(({ const Value t30972 = g_19383; const Value t30973 = element(t30972, Value(0.0)); ({ const Value t30974[] = {Value(u_19390), Value(v_19391)}; call(t30973, t30972, t30974, uint32_t(2)); }); }))); (t30978 + (0.29 * num(({ const Value t30975 = g_19383; const Value t30976 = element(t30975, Value(1.0)); ({ const Value t30977[] = {Value(u_19390), Value(v_19391)}; call(t30976, t30975, t30977, uint32_t(2)); }); })))); }); (t30982 + (0.15 * num(({ const Value t30979 = g_19383; const Value t30980 = element(t30979, Value(2.0)); ({ const Value t30981[] = {Value(u_19390), Value(v_19391)}; call(t30980, t30979, t30981, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30971, uint32_t(1)); }); put(b_19385, Value(i_19392), t30983); t30983; });
}
} }
if (({ double t30984 = y_19388; (t30984 == (G.N4_2276 - 1.0)); })) {
{
(void)(G.F3_2280 = a2_19384);
(void)(G.G8_2281 = b_19385);
}
}
(void)(co_await Rest{Value(G.N4_2276)});
}
} }
co_return undefined;
}
Value w1973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 75848
Value w2042(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20446 = c.fn->held_()[0]; const double day17_20449 = num(c.fn->held_()[1]);  Value l_20455 = c[0]; 
(void)({ const Value t32746 = G.SUNS_2394; ({ const Value t32747[] = {world_20446, made(SHAPE(399), {Value(day17_20449), l_20455})}; invoke(t32746, NM(76), SITE(21209), t32747, uint32_t(2)); }); });
return l_20455;
}
// cyl2 78779
Value f2064(double a2_20588, Value p_20584, Value hot3_20586, Value s2_20585) { Globals& G = *now_; 
double c2_20589 = std::cos(a2_20588); double z_20590 = std::fabs(std::sin(a2_20588)); double y02_20591 = (0.2 * c2_20589); double y12_20592 = (0.62 * c2_20589); double w_20593 = 0.13; double lo_20594 = (Jmin(y02_20591, y12_20592) - ((w_20593 * z_20590) * 0.8)); double hi_20595 = (Jmax(y02_20591, y12_20592) + ((w_20593 * z_20590) * 0.8)); Value G23_20596 = ({ const Value t33135 = p_20584; ({ const Value t33136[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1864)}), listed({Value(0.45), TX(1886)}), listed({Value(1.0), TX(1885)})}; invoke(t33135, NM(127), SITE(21388), t33136, uint32_t(7)); }); });
(void)({ const Value t33137 = p_20584; ({ const Value t33138[] = {Value((-0.13)), Value(lo_20594), Value(0.26), Value((hi_20595 - lo_20594)), G23_20596, G.INK5_2494, Value(0.02)}; invoke(t33137, NM(61), SITE(21389), t33138, uint32_t(7)); }); });
{ double y_20597 = (lo_20594 + 0.02);
for (; (y_20597 < hi_20595); (void)(y_20597 = (y_20597 + 0.026))) {
(void)({ const Value t33140 = p_20584; ({ const Value t33141[] = {listed({listed({Value((-0.135)), Value(y_20597)}), listed({Value(0.135), Value(y_20597)})}), TX(1878), Value(0.007)}; invoke(t33140, NM(117), SITE(21390), t33141, uint32_t(3)); }); });
} }
if (less(hot3_20586, Value(0.02), 1)) {
(void)({ const Value t33142 = p_20584; ({ const Value t33143[] = {Value((num(hot3_20586) * 0.55)), Value(function(w2065, "", 1, {Value(lo_20594), Value(hi_20595)}, 2))}; invoke(t33142, NM(1200), SITE(21391), t33143, uint32_t(2)); }); });
}
if ((z_20590 > 0.7)) {
{
(void)({ const Value t33144 = p_20584; ({ const Value t33145[] = {Value(0.0), Value(((lo_20594 + hi_20595) / 2.0)), Value(0.085), TX(1887)}; invoke(t33144, NM(171), SITE(21392), t33145, uint32_t(4)); }); });
for (Walk t33146(listed({Value((-1.0)), Value(1.0)})); t33146.next();) { Value d_20599 = t33146.now();
(void)({ const Value t33147 = p_20584; ({ const Value t33148[] = {Value(((num(d_20599) * 0.075) - 0.04)), Value((((lo_20594 + hi_20595) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1862), G.INK5_2494, Value(0.02)}; invoke(t33147, NM(61), SITE(21393), t33148, uint32_t(7)); }); });
}
}
} else {
{
double q2_20600 = ((c2_20589 > 0.0) ? hi_20595 : lo_20594);
(void)({ const Value t33149 = p_20584; ({ const Value t33150[] = {Value((-0.11)), Value((q2_20600 - ((c2_20589 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1862), G.INK5_2494, Value(0.015)}; invoke(t33149, NM(61), SITE(21394), t33150, uint32_t(7)); }); });
(void)({ const Value t33151 = p_20584; ({ const Value t33152[] = {Value(0.01), Value((q2_20600 - ((c2_20589 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1862), G.INK5_2494, Value(0.015)}; invoke(t33151, NM(61), SITE(21395), t33152, uint32_t(7)); }); });
(void)({ const Value t33153 = p_20584; ({ const Value t33154[] = {listed({listed({Value(0.12), Value(((c2_20589 > 0.0) ? lo_20594 : hi_20595))}), listed({Value(0.1), Value(q2_20600)})}), TX(1879), Value(0.014)}; invoke(t33153, NM(117), SITE(21396), t33154, uint32_t(3)); }); });
}
}
if (((c2_20589 < 0.0) && !equal(get(s2_20585, NM(1399), SITE(21397)), Value(0.0)))) {
{
(void)({ const Value t33155 = p_20584; ({ const Value t33156[] = {Value((-0.12)), Value((lo_20594 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2497, Value(0.0)}; invoke(t33155, NM(61), SITE(21398), t33156, uint32_t(6)); }); });
(void)({ const Value t33157 = p_20584; ({ const Value t33158[] = {Value((-0.04)), Value((lo_20594 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2498, Value(0.0)}; invoke(t33157, NM(61), SITE(21399), t33158, uint32_t(6)); }); });
(void)({ const Value t33159 = p_20584; ({ const Value t33160[] = {Value((-0.13)), Value((lo_20594 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2497, Value(0.0)}; invoke(t33159, NM(61), SITE(21400), t33160, uint32_t(6)); }); });
}
}
return undefined;
}
// function 78783
Value w2065(const Call& c) { (void)c;   const double lo_20594 = num(c.fn->held_()[0]); const double hi_20595 = num(c.fn->held_()[1]);  Value p2_20598 = c[0]; 
return ({ const Value t33161 = p2_20598; ({ const Value t33162[] = {Value((-0.13)), Value(lo_20594), Value(0.26), Value((hi_20595 - lo_20594)), TX(1888), Value(0.0), Value(0.02)}; invoke(t33161, NM(61), SITE(21401), t33162, uint32_t(7)); }); });
}
// farCrop 79181
Value f2080(Value w_20683, Value X_20684, Value n3_20685, Value Z7_20686, Value side8_20687) { Globals& G = *now_; 
Value T6_20688 = ({ Value t33375 = G.SOWN_2526; element(t33375, get(get(w_20683, NM(104), SITE(21519)), NM(80), SITE(21520))); });
if (truthy(({ const Value t33378 = ({ const Value t33377 = ({ const bool t33376 = !truthy(T6_20688); t33376 ? Value(t33376) : get(w_20683, NM(457), SITE(21521)); }); truthy(t33377) ? t33377 : Value(less(Z7_20686, Value(900.0), 1)); }); truthy(t33378) ? t33378 : Value(less(Z7_20686, Value(150.0), 0)); }))) {
return null;
}
double W9_20689 = ((num(Z7_20686) * 0.5) + 90.0); double i_20690 = std::floor((num(X_20684) / W9_20689)); double k_20691 = (i_20690 + (less(side8_20687, Value(0.0), 1) ? G.OTHER_2528 : 0.0)); double l_20692 = (i_20690 * W9_20689); double r4_20693 = (l_20692 + (W9_20689 * (0.84 + (0.14 * num(({ const Value t33379[] = {get(w_20683, NM(516), SITE(21522)), add(Value(1841.0), n3_20685), Value(k_20691)}; call(G.hash_268, undefined, t33379, uint32_t(3)); }))))));
if ((less(X_20684, Value(r4_20693), 1) || less(({ const Value t33380[] = {get(w_20683, NM(516), SITE(21523)), add(Value(1842.0), n3_20685), Value(k_20691)}; call(G.hash_268, undefined, t33380, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20694 = ((l_20692 + r4_20693) / 2.0);
for (Keys t33381(T6_20688); t33381.next();) { Value f3_20695 = t33381.now();
if (less(({ const Value t33382 = w_20683; ({ const Value t33383[] = {Value(mid6_20694), Value(function(w2081, "", 1, {f3_20695}, 2))}; invoke(t33382, NM(267), SITE(21524), t33383, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(410), {element(T6_20688, f3_20695), Value(l_20692), Value(r4_20693), Value(k_20691), ({ const Value t33384[] = {get(w_20683, NM(516), SITE(21525)), add(Value(1843.0), n3_20685), Value(k_20691)}; call(G.hash_268, undefined, t33384, uint32_t(3)); })});
}
}
return null;
}
// function 79307
Value w2089(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20721 = c.fn->held_()[0];  Value X_20750 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33682[] = {sd_20721, Value(1013.0), Value((num(X_20750) / 7.0))}; call(G.noise_269, undefined, t33682, uint32_t(3)); })))));
}
// ends4 80214
double f2161(Value X_21280, double w_21281, Value t_21248) { 
return Jmin(1.0, Jmax(0.0, (({ double t34441 = (num(X_21280) - num(get(t_21248, NM(60), SITE(22191)))); Jmin(t34441, (num(get(t_21248, NM(129), SITE(22192))) - num(X_21280))); }) / w_21281)));
}
// function 80361
Value w2194(const Call& c) { (void)c;   Box* l_21434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21436 = c[0]; 
return Value(({ Value t34645 = get(q2_21436, NM(302), SITE(22316)); less(t34645, add(l_21434->v, Value(0.55)), 1); }));
}
// function 80386
Value w2203(const Call& c) { (void)c;     Value q2_21456 = c[0]; 
return Value((f2202(q2_21456) && f2200(q2_21456)));
}
// cirrus 82614
Value f2288(Value deg_22534, Value tan_22535, Box* time_22202, Value st6_22190, Box* k_22207, Box* dz_22200, Box* f3_22208, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Value world_22189, Box* L5_22245, Box* PX_22223, Box* yh_22220, Box* c2_22187, Box* here3_22215) { Globals& G = *now_; 
double z_22536 = 34000.0; double G23_22537 = 9000.0; double drift2_22538 = ({ double t37483 = (num(time_22202->v) * 9.0); (t37483 + (num(get(st6_22190, NM(174), SITE(24035))) * 14000.0)); }); double more8_22539 = (2.0 + std::ceil(((({ double t37484 = ((210.0 * num(k_22207->v)) / 11.0); (t37484 * num(add(Value(z_22536), dz_22200->v))); }) / num(f3_22208->v)) / G23_22537))); double a2_22540 = (std::floor((({ Value t37486 = add(s2_22210->v, Value(drift2_22538)); (num(t37486) - (({ double t37485 = (num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(24036)))); (t37485 * num(add(Value(z_22536), dz_22200->v))); }) / num(f3_22208->v))); }) / G23_22537)) - more8_22539); double b_22541 = (std::ceil((num(({ Value t37488 = add(s2_22210->v, Value(drift2_22538)); add(t37488, Value((({ double t37487 = (num(right3_22222->v) - num(carX_22218->v)); (t37487 * num(add(Value(z_22536), dz_22200->v))); }) / num(f3_22208->v)))); })) / G23_22537)) + more8_22539); double lean6_22542 = (0.06 + (0.1 * num(({ const Value t37489[] = {get(world_22189, NM(516), SITE(24037)), Value(920.0), Value(std::floor((num(get(st6_22190, NM(174), SITE(24038))) / 24.0)))}; call(G.hash_268, undefined, t37489, uint32_t(3)); }))));
{ Box* i_22543 = box(Value(a2_22540));
for (bool t37490 = false;; t37490 = true) { if (t37490) { i_22543 = box(i_22543->v); (i_22543->v = Value((num(i_22543->v) + 1.0)));
 } if (!less(i_22543->v, Value(b_22541), 2)) break;
{ Box* j_22544 = box(Value(0.0));
for (bool t37491 = false;; t37491 = true) { if (t37491) { j_22544 = box(j_22544->v); (j_22544->v = Value((num(j_22544->v) + 1.0)));
 } if (!less(j_22544->v, Value(4.0), 0)) break;
{
Value come_22546 = ({ const Value t37492[] = {Value((({ double t37493 = (num(get(L5_22245->v, NM(227), SITE(24039))) * 1.1); (t37493 - num(f2289(0.0, world_22189, i_22543, j_22544))); }) / 0.25))}; call(G.clamp4_264, undefined, t37492, uint32_t(1)); });
if (less(come_22546, Value(0.0), 2)) {
continue;
}
Value X_22547 = f2592(Value(((num(({ Value t37494 = i_22543->v; add(t37494, f2289(1.0, world_22189, i_22543, j_22544)); })) * G23_22537) - drift2_22538)), Value(z_22536), carX_22218, s2_22210, f3_22208, dz_22200); double Y2_22548 = (num(yh_22220->v) - ({ double t37495 = (num(yh_22220->v) - num(get(box11_22188, NM(8), SITE(24040)))); (t37495 * (0.34 + (0.62 * num(f2289(2.0, world_22189, i_22543, j_22544))))); })); double W9_22549 = (((60.0 + (150.0 * num(f2289(3.0, world_22189, i_22543, j_22544)))) * num(k_22207->v)) / 11.0);
if ((({ Value t37496 = add(X_22547, Value(W9_22549)); less(t37496, get(box11_22188, NM(7), SITE(24041)), 0); }) || less(Value((num(X_22547) - W9_22549)), right3_22222->v, 1))) {
continue;
}
const Value t37502 = listOf(({ const Value t37497 = L5_22245->v; ({ const Value t37498[] = {({ const Value t37499[] = {({ const Value t37500[] = {X_22547, get(box11_22188, NM(7), SITE(24042)), right3_22222->v}; call(G.clamp4_264, undefined, t37500, uint32_t(3)); })}; call(tan_22535, undefined, t37499, uint32_t(1)); }), ({ const Value t37501[] = {Value(Y2_22548)}; call(deg_22534, undefined, t37501, uint32_t(1)); }), Value(1.0)}; invoke(t37497, NM(551), SITE(24043), t37498, uint32_t(3)); }); })); Value rim4_22550 = element(t37502, 1.0); Value g_22551 = ({ const Value t37503 = c2_22187->v; ({ const Value t37504[] = {Value((num(X_22547) - W9_22549)), Value(0.0), add(X_22547, Value(W9_22549)), Value(0.0)}; invoke(t37503, NM(301), SITE(24044), t37504, uint32_t(4)); }); }); double A4_22552 = ({ double t37510 = ({ double t37507 = ({ double t37506 = ({ double t37505 = (0.2 * num(come_22546)); (t37505 * (0.5 + (0.5 * num(f2289(4.0, world_22189, i_22543, j_22544))))); }); (t37506 * (1.0 - (0.6 * num(get(L5_22245->v, NM(549), SITE(24045)))))); }); (t37507 * (1.0 - num(get(L5_22245->v, NM(1255), SITE(24046))))); }); (t37510 * (1.0 - num(({ const Value t37508[] = {({ const Value t37509 = get(here3_22215->v, NM(564), SITE(24047)); truthy(t37509) ? t37509 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37508, uint32_t(3)); })))); });
(void)({ const Value t37511 = g_22551; ({ const Value t37512[] = {Value(0.0), ({ const Value t37513[] = {rim4_22550, Value(0.0)}; call(G.css2_2578, undefined, t37513, uint32_t(2)); })}; invoke(t37511, NM(45), SITE(24048), t37512, uint32_t(2)); }); });
(void)({ const Value t37514 = g_22551; ({ const Value t37515[] = {Value(0.35), ({ const Value t37516[] = {rim4_22550, Value(A4_22552)}; call(G.css2_2578, undefined, t37516, uint32_t(2)); })}; invoke(t37514, NM(45), SITE(24049), t37515, uint32_t(2)); }); });
(void)({ const Value t37517 = g_22551; ({ const Value t37518[] = {Value(0.6), ({ const Value t37519[] = {rim4_22550, Value((A4_22552 * 0.7))}; call(G.css2_2578, undefined, t37519, uint32_t(2)); })}; invoke(t37517, NM(45), SITE(24050), t37518, uint32_t(2)); }); });
(void)({ const Value t37520 = g_22551; ({ const Value t37521[] = {Value(1.0), ({ const Value t37522[] = {rim4_22550, Value(0.0)}; call(G.css2_2578, undefined, t37522, uint32_t(2)); })}; invoke(t37520, NM(45), SITE(24051), t37521, uint32_t(2)); }); });
(void)({ const Value t37523 = g_22551; set(c2_22187->v, NM(289), t37523, SITE(24052)); t37523; });
{ double e_22554 = 0.0;
for (; (e_22554 < 4.0); (e_22554 = (e_22554 + 1.0))) {
{
double o_22555 = ((({ double t37525 = (e_22554 - 1.5); (t37525 * (1.6 + (3.0 * num(f2289(5.0, world_22189, i_22543, j_22544))))); }) * num(k_22207->v)) / 14.0); double h0_22556 = ((W9_22549 * lean6_22542) * (0.6 + (0.8 * num(({ const Value t37526[] = {get(world_22189, NM(516), SITE(24053)), Value(928.0), ({ double t37527 = (num(i_22543->v) * 9.0); add(Value(t37527), j_22544->v); }), Value(e_22554)}; call(G.hash_268, undefined, t37526, uint32_t(4)); })))));
(void)({ Value t37531 = c2_22187->v; ({ const double t37530 = (((0.7 + (1.7 * num(({ const Value t37528[] = {get(world_22189, NM(516), SITE(24054)), Value(929.0), ({ double t37529 = (num(i_22543->v) * 9.0); add(Value(t37529), j_22544->v); }), Value(e_22554)}; call(G.hash_268, undefined, t37528, uint32_t(4)); })))) * num(k_22207->v)) / 14.0); set(t37531, NM(290), Value(t37530), SITE(24055)); t37530; }); });
(void)({ const Value t37532 = c2_22187->v; invoke(t37532, NM(119), SITE(24056), nullptr, uint32_t(0)); });
(void)({ const Value t37533 = c2_22187->v; ({ const Value t37534[] = {Value((num(X_22547) - W9_22549)), Value(((Y2_22548 + (o_22555 * 0.5)) + (h0_22556 * 0.4)))}; invoke(t37533, NM(326), SITE(24057), t37534, uint32_t(2)); }); });
(void)({ const Value t37535 = c2_22187->v; ({ const Value t37536[] = {Value((num(X_22547) - (W9_22549 * 0.1))), Value((Y2_22548 + o_22555)), add(X_22547, Value(W9_22549)), Value(((Y2_22548 + (o_22555 * 1.7)) - h0_22556))}; invoke(t37535, NM(327), SITE(24058), t37536, uint32_t(4)); }); });
(void)({ const Value t37537 = c2_22187->v; invoke(t37537, NM(291), SITE(24059), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// r4 84189
Value f2398(double e_23407, Value world_22189, Box* q2_23392, Value zz_23386) { Globals& G = *now_; 
return ({ const Value t39449[] = {get(world_22189, NM(516), SITE(25083)), Value((786.0 + e_23407)), q2_23392->v, zz_23386}; call(G.hash_268, undefined, t39449, uint32_t(4)); });
}
// shop2 91626
Value f2838(double a2_26074, double w_26075, double u_26076, Value P15_26043, Value K2_26042, Value L5_26047, Value r4_26044, bool all6_26054) { Globals& G = *now_; 
(void)({ const Value t45576 = P15_26043; ({ const Value t45577[] = {Value(a2_26074), Value(0.7), Value(w_26075), Value(1.7), ({ const Value t45578 = K2_26042; ({ const Value t45579[] = {({ const Value t45580 = K2_26042; ({ const Value t45581[] = {({ const Value t45582 = L5_26047; ({ const Value t45583[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45582, NM(193), SITE(28890), t45583, uint32_t(1)); }); }), G.WARM12_2843, Value(({ double t45585 = (less(({ const Value t45584[] = {Value(u_26076)}; call(r4_26044, undefined, t45584, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45585 * num(get(L5_26047, NM(65), SITE(28891)))); }))}; invoke(t45580, NM(480), SITE(28892), t45581, uint32_t(3)); }); })}; invoke(t45578, NM(479), SITE(28893), t45579, uint32_t(1)); }); })}; invoke(t45576, NM(488), SITE(28894), t45577, uint32_t(5)); }); });
if (all6_26054) {
(void)({ const Value t45586 = P15_26043; ({ const Value t45587[] = {listed({listed({listed({Value((a2_26074 + (w_26075 / 2.0))), Value(0.7)}), listed({Value((a2_26074 + (w_26075 / 2.0))), Value(2.4)})})}), ({ const Value t45588 = K2_26042; ({ const Value t45589[] = {G.BLACK9_2844, Value(0.35)}; invoke(t45588, NM(479), SITE(28895), t45589, uint32_t(2)); }); }), Value(0.7)}; invoke(t45586, NM(210), SITE(28896), t45587, uint32_t(3)); }); });
}
return undefined;
}
// function 101440
Value w3112(const Call& c) { (void)c;   const Value c2_27975 = c.fn->held_()[0]; const Value x_27970 = c.fn->held_()[1]; const double w_27972 = num(c.fn->held_()[2]); const Value y_27971 = c.fn->held_()[3]; const Value h4_27973 = c.fn->held_()[4]; const Value css12_27977 = c.fn->held_()[5]; const Value mixc18_27978 = c.fn->held_()[6]; const Value L5_27976 = c.fn->held_()[7]; const double hard_27990 = num(c.fn->held_()[8]); const double air_27980 = num(c.fn->held_()[9]);  Value d_28008 = c[0]; Value share9_28009 = c[1]; 
(void)({ const Value t49544 = c2_27975; invoke(t49544, NM(119), SITE(31286), nullptr, uint32_t(0)); });
(void)({ const Value t49545 = c2_27975; ({ const Value t49546[] = {Value((num(x_27970) - ((num(d_28008) * w_27972) * 0.02))), Value((num(y_27971) - (num(h4_27973) * 1.1)))}; invoke(t49545, NM(326), SITE(31287), t49546, uint32_t(2)); }); });
(void)({ const Value t49547 = c2_27975; ({ const Value t49548[] = {Value((num(x_27970) - ((num(d_28008) * w_27972) * 0.1))), Value((num(y_27971) - (num(h4_27973) * 0.6)))}; invoke(t49547, NM(276), SITE(31288), t49548, uint32_t(2)); }); });
(void)({ const Value t49549 = c2_27975; ({ const Value t49550[] = {Value((num(x_27970) - ((num(d_28008) * w_27972) * 0.04))), Value((num(y_27971) - (num(h4_27973) * 0.3)))}; invoke(t49549, NM(276), SITE(31289), t49550, uint32_t(2)); }); });
(void)({ const Value t49551 = c2_27975; ({ const Value t49552[] = {Value((num(x_27970) - ((num(d_28008) * w_27972) * 0.12))), add(y_27971, Value(2.0))}; invoke(t49551, NM(276), SITE(31290), t49552, uint32_t(2)); }); });
(void)({ const Value t49553 = c2_27975; ({ const Value t49554[] = {Value((num(x_27970) - (num(d_28008) * w_27972))), add(y_27971, Value(2.0))}; invoke(t49553, NM(276), SITE(31291), t49554, uint32_t(2)); }); });
(void)({ const Value t49555 = c2_27975; ({ const Value t49556[] = {Value((num(x_27970) - (num(d_28008) * w_27972))), Value((num(y_27971) - (num(h4_27973) * 1.1)))}; invoke(t49555, NM(276), SITE(31292), t49556, uint32_t(2)); }); });
(void)({ const Value t49557 = c2_27975; invoke(t49557, NM(277), SITE(31293), nullptr, uint32_t(0)); });
(void)({ const Value t49560 = ({ const Value t49558[] = {({ const Value t49559[] = {f3109(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27978, L5_27976, air_27980), get(L5_27976, NM(104), SITE(31294)), Value(0.2)}; call(mixc18_27978, undefined, t49559, uint32_t(3)); }), Value((hard_27990 * num(share9_28009)))}; call(css12_27977, undefined, t49558, uint32_t(2)); }); set(c2_27975, NM(27), t49560, SITE(31295)); t49560; });
(void)({ const Value t49561 = c2_27975; invoke(t49561, NM(204), SITE(31296), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101745
Value f3139(double n3_28272, Value sd_28224, Value q2_28266, Box* e_28267) { Globals& G = *now_; 
return ({ const Value t50130[] = {sd_28224, Value((1944.0 + n3_28272)), element(q2_28266, 3.0), e_28267->v}; call(G.hash_268, undefined, t50130, uint32_t(4)); });
}
// r4 108429
Value f3282(double n3_29563, Value sd_29544, Value i_29541) { Globals& G = *now_; 
return ({ const Value t52993[] = {sd_29544, Value((3320.0 + n3_29563)), i_29541}; call(G.hash_268, undefined, t52993, uint32_t(3)); });
}
// function 112212
Value w3354(const Call& c) { (void)c;   const Value c2_30251 = c.fn->held_()[0];   
return ({ const Value t54344 = c2_30251; invoke(t54344, NM(204), SITE(33981), nullptr, uint32_t(0)); });
}
// tower4 114173
Value f3383(Value K2_30575, Value P15_30576, double i_30577, double w_30578, double fl_30579) { Globals& G = *now_; 
const Value t55067 = K2_30575; needObject(t55067); Value c2_30580 = get(t55067, NM(186), SITE(34288)); Value L5_30581 = get(t55067, NM(207), SITE(34289)); Value mat5_30583 = ({ const Value t55068[] = {K2_30575}; call(G.near6_3195, undefined, t55068, uint32_t(1)); }); double F6_30584 = 3.25; double form2_30585 = double(i32((num(f3384(1.0, i_30577)) * 4.0)) | i32(0.0)); double y02_30586 = 8.0; double H7_30587 = (y02_30586 + (fl_30579 * F6_30584)); Value wall6_30588 = ({ const Value t55069[] = {((form2_30585 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t55070 = G.PASTEL_3438; element(t55070, double(i32((num(f3384(2.0, i_30577)) * 8.0)) | i32(0.0))); }))}; call(mat5_30583, undefined, t55069, uint32_t(1)); }); Value pale2_30589 = ({ const Value t55071[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30583, undefined, t55071, uint32_t(1)); }); Value glassy_30590 = ({ const Value t55072 = K2_30575; ({ const Value t55073[] = {({ const Value t55074 = K2_30575; ({ const Value t55075[] = {({ const Value t55076 = K2_30575; ({ const Value t55077[] = {({ const Value t55078 = L5_30581; ({ const Value t55079[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t55078, NM(193), SITE(34290), t55079, uint32_t(1)); }); }), get(L5_30581, NM(506), SITE(34291)), Value(0.28)}; invoke(t55076, NM(480), SITE(34292), t55077, uint32_t(3)); }); }), get(L5_30581, NM(104), SITE(34293)), Value(0.1)}; invoke(t55074, NM(480), SITE(34294), t55075, uint32_t(3)); }); })}; invoke(t55072, NM(479), SITE(34295), t55073, uint32_t(1)); }); }); Value col_30591 = ({ Value t55081 = G.NEON3_3193; element(t55081, ({ Value t55080 = listed({TX(2255), TX(2257), TX(2256), TX(2258)}); element(t55080, double(i32((num(f3384(3.0, i_30577)) * 4.0)) | i32(0.0))); })); }); bool big4_30592 = less(get(P15_30576, NM(302), SITE(34296)), Value(2.4), 1);
(void)({ const Value t55082 = P15_30576; ({ const Value t55083[] = {Value((-1.6)), Value((-1.5)), Value((w_30578 + 3.2)), Value((y02_30586 + 1.5)), ({ const Value t55084[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30583, undefined, t55084, uint32_t(1)); })}; invoke(t55082, NM(488), SITE(34297), t55083, uint32_t(5)); }); });
(void)({ const Value t55085 = P15_30576; ({ const Value t55086[] = {Value(0.6), Value(0.4), Value((w_30578 - 1.2)), Value(4.0), ({ const Value t55087 = K2_30575; ({ const Value t55088[] = {({ const Value t55089 = K2_30575; ({ const Value t55090[] = {({ const Value t55091 = L5_30581; ({ const Value t55092[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t55091, NM(193), SITE(34298), t55092, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t55093 = L5_30581; ({ const Value t55094[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55093, NM(220), SITE(34299), t55094, uint32_t(4)); }); }))))}; invoke(t55089, NM(480), SITE(34300), t55090, uint32_t(3)); }); })}; invoke(t55087, NM(479), SITE(34301), t55088, uint32_t(1)); }); })}; invoke(t55085, NM(488), SITE(34302), t55086, uint32_t(5)); }); });
(void)f568(K2_30575, P15_30576, Value(0.6), 0.4, (w_30578 - 1.2), 4.0, Value(i_30577), ({ const Value t55095 = L5_30581; ({ const Value t55096[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55095, NM(220), SITE(34303), t55096, uint32_t(4)); }); }));
(void)({ const Value t55097 = P15_30576; ({ const Value t55098[] = {Value((-2.0)), Value((y02_30586 - 0.7)), Value((w_30578 + 4.0)), Value(0.9), pale2_30589}; invoke(t55097, NM(488), SITE(34304), t55098, uint32_t(5)); }); });
for (Walk t55099(listed({Value(0.06), Value(0.5), Value(0.94)})); t55099.next();) { Value e_30594 = t55099.now();
(void)({ Value t55106 = ({ const Value t55100[] = {K2_30575, ({ const Value t55101 = P15_30576; ({ const Value t55102[] = {Value(0.0)}; invoke(t55101, NM(481), SITE(34305), t55102, uint32_t(1)); }); }), ({ const Value t55103 = P15_30576; ({ const Value t55104[] = {Value(y02_30586)}; invoke(t55103, NM(485), SITE(34306), t55104, uint32_t(1)); }); }), get(P15_30576, NM(302), SITE(34307)), get(P15_30576, NM(190), SITE(34308))}; call(G.pen5_3198, undefined, t55100, uint32_t(5)); }); double t55107 = (w_30578 * num(e_30594)); double t55108 = double(i32((i_30577 + (num(e_30594) * 9.0))) | i32(0.0)); f3307(K2_30575, t55106, Value(t55107), Value(5.4), Value(t55108), ({ const Value t55105[] = {G.LEAF3_3560}; call(mat5_30583, undefined, t55105, uint32_t(1)); }), undefined); });
}
(void)({ const Value t55109 = P15_30576; ({ const Value t55110[] = {Value(0.0), Value(y02_30586), Value(w_30578), Value((H7_30587 - y02_30586)), wall6_30588}; invoke(t55109, NM(488), SITE(34309), t55110, uint32_t(5)); }); });
(void)({ const Value t55111 = P15_30576; ({ const Value t55112[] = {Value((w_30578 * 0.04)), Value(y02_30586), Value((w_30578 * 0.92)), Value((H7_30587 - y02_30586)), glassy_30590, Value(false)}; invoke(t55111, NM(488), SITE(34310), t55112, uint32_t(6)); }); });
if (less(get(L5_30581, NM(65), SITE(34311)), Value(0.01), 1)) {
{ double g_30595 = 0.0;
for (; (g_30595 < 7.0); (g_30595 = (g_30595 + 1.0))) {
{
Value on14_30596 = ({ const Value t55114 = L5_30581; ({ const Value t55115[] = {({ const Value t55116[] = {Value(i_30577), Value(g_30595), Value(5.0)}; call(G.hash_268, undefined, t55116, uint32_t(3)); }), ({ const Value t55117[] = {Value(i_30577), Value(g_30595), Value(6.0)}; call(G.hash_268, undefined, t55117, uint32_t(3)); })}; invoke(t55114, NM(154), SITE(34312), t55115, uint32_t(2)); }); });
if (less(on14_30596, Value(0.03), 0)) {
continue;
}
(void)({ const Value t55118 = c2_30580; invoke(t55118, NM(119), SITE(34313), nullptr, uint32_t(0)); });
double n3_30597 = 6.0;
{ double f3_30598 = 0.0;
for (; (f3_30598 < fl_30579); (f3_30598 = (f3_30598 + 1.0))) {
{ double e_30599 = 0.0;
for (; (e_30599 < n3_30597); (e_30599 = (e_30599 + 1.0))) {
if (({ double t55122 = double(i32((num(({ const Value t55121[] = {Value(i_30577), Value(f3_30598), Value(e_30599)}; call(G.hash_268, undefined, t55121, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t55122 == g_30595); })) {
(void)({ const Value t55123 = c2_30580; ({ const Value t55124[] = {({ const Value t55125 = P15_30576; ({ const Value t55126[] = {Value((w_30578 * (0.06 + ((e_30599 * 0.9) / n3_30597))))}; invoke(t55125, NM(481), SITE(34314), t55126, uint32_t(1)); }); }), ({ const Value t55127 = P15_30576; ({ const Value t55128[] = {Value(((y02_30586 + (f3_30598 * F6_30584)) + 2.7))}; invoke(t55127, NM(485), SITE(34315), t55128, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30578 * 0.11) * num(get(P15_30576, NM(302), SITE(34316)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30576, NM(302), SITE(34317))))))}; invoke(t55123, NM(120), SITE(34318), t55124, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t55131 = ({ const Value t55129 = K2_30575; ({ const Value t55130[] = {((g_30595 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3559), Value((0.84 * num(on14_30596)))}; invoke(t55129, NM(479), SITE(34319), t55130, uint32_t(2)); }); }); set(c2_30580, NM(27), t55131, SITE(34320)); t55131; });
(void)({ const Value t55132 = c2_30580; invoke(t55132, NM(204), SITE(34321), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t55133 = c2_30580; invoke(t55133, NM(119), SITE(34322), nullptr, uint32_t(0)); });
{ double f3_30600 = 0.0;
for (; (f3_30600 <= fl_30579); (f3_30600 = (f3_30600 + 1.0))) {
{
Value y_30601 = ({ const Value t55135 = P15_30576; ({ const Value t55136[] = {Value((y02_30586 + (f3_30600 * F6_30584)))}; invoke(t55135, NM(485), SITE(34323), t55136, uint32_t(1)); }); }); double q2_30602 = ({ double t55137 = (f3_30600 * 0.42); (t55137 + (num(f3384(4.0, i_30577)) * 6.0)); }); double a2_30603 = ((form2_30585 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30602))))) : ((form2_30585 == 1.0) ? (-0.3) : ((form2_30585 == 2.0) ? (truthy(Jmod(double(i32(f3_30600) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30604 = ((form2_30585 == 0.0) ? ((w_30578 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30602 + 2.4)))))) : ((form2_30585 == 1.0) ? (w_30578 + 0.3) : ((form2_30585 == 2.0) ? (truthy(Jmod(double(i32(f3_30600) >> (u32(2.0) & 31)), 2.0)) ? (w_30578 + 0.2) : (w_30578 + 1.6)) : (w_30578 + 1.2))));
(void)({ const Value t55138 = c2_30580; ({ const Value t55139[] = {({ const Value t55140 = P15_30576; ({ const Value t55141[] = {Value(a2_30603)}; invoke(t55140, NM(481), SITE(34324), t55141, uint32_t(1)); }); }), y_30601}; invoke(t55138, NM(326), SITE(34325), t55139, uint32_t(2)); }); });
(void)({ const Value t55142 = c2_30580; ({ const Value t55143[] = {({ const Value t55144 = P15_30576; ({ const Value t55145[] = {Value(b_30604)}; invoke(t55144, NM(481), SITE(34326), t55145, uint32_t(1)); }); }), y_30601}; invoke(t55142, NM(276), SITE(34327), t55143, uint32_t(2)); }); });
}
} }
(void)({ const Value t55146 = pale2_30589; set(c2_30580, NM(289), t55146, SITE(34328)); t55146; });
(void)({ const double t55147 = Jmax(1.1, (0.5 * num(get(P15_30576, NM(302), SITE(34329))))); set(c2_30580, NM(290), Value(t55147), SITE(34330)); t55147; });
(void)({ const Value t55148 = c2_30580; invoke(t55148, NM(291), SITE(34331), nullptr, uint32_t(0)); });
if (big4_30592) {
{
(void)({ const double t55149 = 0.7; set(c2_30580, NM(290), Value(t55149), SITE(34332)); t55149; });
(void)({ const Value t55152 = ({ const Value t55150 = K2_30575; ({ const Value t55151[] = {get(K2_30575, NM(49), SITE(34333)), Value(0.3)}; invoke(t55150, NM(479), SITE(34334), t55151, uint32_t(2)); }); }); set(c2_30580, NM(289), t55152, SITE(34335)); t55152; });
(void)({ const Value t55153 = c2_30580; invoke(t55153, NM(119), SITE(34336), nullptr, uint32_t(0)); });
{ double f3_30605 = 0.0;
for (; (f3_30605 < fl_30579); (f3_30605 = (f3_30605 + 1.0))) {
{
Value y_30606 = ({ const Value t55155 = P15_30576; ({ const Value t55156[] = {Value(((y02_30586 + (f3_30605 * F6_30584)) + 1.15))}; invoke(t55155, NM(485), SITE(34337), t55156, uint32_t(1)); }); });
(void)({ const Value t55157 = c2_30580; ({ const Value t55158[] = {({ const Value t55159 = P15_30576; ({ const Value t55160[] = {Value((-0.2))}; invoke(t55159, NM(481), SITE(34338), t55160, uint32_t(1)); }); }), y_30606}; invoke(t55157, NM(326), SITE(34339), t55158, uint32_t(2)); }); });
(void)({ const Value t55161 = c2_30580; ({ const Value t55162[] = {({ const Value t55163 = P15_30576; ({ const Value t55164[] = {Value((w_30578 * 0.3))}; invoke(t55163, NM(481), SITE(34340), t55164, uint32_t(1)); }); }), y_30606}; invoke(t55161, NM(276), SITE(34341), t55162, uint32_t(2)); }); });
(void)({ const Value t55165 = c2_30580; ({ const Value t55166[] = {({ const Value t55167 = P15_30576; ({ const Value t55168[] = {Value((w_30578 * 0.68))}; invoke(t55167, NM(481), SITE(34342), t55168, uint32_t(1)); }); }), y_30606}; invoke(t55165, NM(326), SITE(34343), t55166, uint32_t(2)); }); });
(void)({ const Value t55169 = c2_30580; ({ const Value t55170[] = {({ const Value t55171 = P15_30576; ({ const Value t55172[] = {Value((w_30578 + 0.2))}; invoke(t55171, NM(481), SITE(34344), t55172, uint32_t(1)); }); }), y_30606}; invoke(t55169, NM(276), SITE(34345), t55170, uint32_t(2)); }); });
}
} }
(void)({ const Value t55173 = c2_30580; invoke(t55173, NM(291), SITE(34346), nullptr, uint32_t(0)); });
}
}
if (!(form2_30585 == 1.0)) {
(void)({ const Value t55174 = P15_30576; ({ const Value t55175[] = {Value((w_30578 * 0.44)), Value(y02_30586), Value((w_30578 * 0.1)), Value(((H7_30587 - y02_30586) + 2.0)), wall6_30588}; invoke(t55174, NM(488), SITE(34347), t55175, uint32_t(5)); }); });
}
if ((form2_30585 == 1.0)) {
{
(void)({ const Value t55176 = P15_30576; ({ const Value t55177[] = {listed({listed({Value(0.0), Value(H7_30587)}), listed({Value((w_30578 * 0.2)), Value((H7_30587 + 3.4))}), listed({Value(w_30578), Value((H7_30587 + 6.4))}), listed({Value(w_30578), Value(H7_30587)})}), wall6_30588}; invoke(t55176, NM(487), SITE(34348), t55177, uint32_t(2)); }); });
(void)({ const Value t55178 = P15_30576; ({ const Value t55179[] = {listed({listed({Value((w_30578 * 0.08)), Value((H7_30587 + 0.5))}), listed({Value((w_30578 * 0.22)), Value((H7_30587 + 2.8))}), listed({Value((w_30578 * 0.94)), Value((H7_30587 + 5.4))}), listed({Value((w_30578 * 0.94)), Value((H7_30587 + 0.5))})}), glassy_30590}; invoke(t55178, NM(487), SITE(34349), t55179, uint32_t(2)); }); });
}
} else {
if ((form2_30585 == 3.0)) {
{ double e_30607 = 0.0;
for (; (e_30607 < 3.0); (e_30607 = (e_30607 + 1.0))) {
(void)({ const Value t55181 = P15_30576; ({ const Value t55182[] = {Value((w_30578 * (0.12 + (0.1 * e_30607)))), Value((H7_30587 + (e_30607 * 3.0))), Value((w_30578 * (0.76 - (0.2 * e_30607)))), Value(3.0), (truthy(double(i32(e_30607) & i32(1.0))) ? pale2_30589 : wall6_30588)}; invoke(t55181, NM(488), SITE(34350), t55182, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t55183 = P15_30576; ({ const Value t55184[] = {Value((w_30578 * 0.2)), Value(H7_30587), Value((w_30578 * 0.6)), Value(4.4), pale2_30589}; invoke(t55183, NM(488), SITE(34351), t55184, uint32_t(5)); }); });
}
}
if (less(get(L5_30581, NM(65), SITE(34352)), Value(0.01), 1)) {
{
(void)({ const Value t55185[] = {K2_30575, P15_30576, ((form2_30585 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30587 + 0.3))}), listed({Value((w_30578 * 0.2)), Value((H7_30587 + 3.7))}), listed({Value(w_30578), Value((H7_30587 + 6.7))})})}) : listed({listed({listed({Value((w_30578 * 0.1)), Value((H7_30587 + 0.4))}), listed({Value((w_30578 * 0.9)), Value((H7_30587 + 0.4))})}), listed({listed({Value((w_30578 * 0.44)), Value(y02_30586)}), listed({Value((w_30578 * 0.44)), Value(H7_30587)})})})), col_30591, Value(1.3), ({ const Value t55186 = L5_30581; ({ const Value t55187[] = {f3384(7.0, i_30577), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55186, NM(220), SITE(34353), t55187, uint32_t(4)); }); })}; call(G.tube6_3200, undefined, t55185, uint32_t(6)); });
(void)({ const Value t55188 = P15_30576; ({ const Value t55189[] = {Value((w_30578 * 0.5)), Value((H7_30587 + ((form2_30585 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t55190 = K2_30575; ({ const Value t55191[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30581, NM(65), SITE(34354))}; invoke(t55190, NM(479), SITE(34355), t55191, uint32_t(2)); }); }), Value(false)}; invoke(t55188, NM(349), SITE(34356), t55189, uint32_t(5)); }); });
}
}
return undefined;
}
// lockSounds 115640
Value f3415(Value w_30835, Value s2_30836) { Globals& G = *now_; 
Value q2_30837 = ({ const Value t55815[] = {w_30835, s2_30836}; call(G.lockAt_3613, undefined, t55815, uint32_t(2)); }); Value S44_30838 = ({ const Value t55817 = q2_30837; !truthy(t55817) ? t55817 : ({ const Value t55816[] = {w_30835, q2_30837}; call(G.stateOf_3620, undefined, t55816, uint32_t(2)); }); });
return (truthy(S44_30838) ? ({ const Value t55820 = ({ const Value t55818 = get(S44_30838, NM(143), SITE(34807)); ({ const Value t55819[] = {Value(0.0)}; invoke(t55818, NM(540), SITE(34808), t55819, uint32_t(1)); }); }); ({ const Value t55821[] = {Value(function(w3416, "", 1, {s2_30836}, 2))}; invoke(t55820, NM(16), SITE(34809), t55821, uint32_t(1)); }); }) : Value(array()));
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1])); }
// col 117000
Value f3424(Value q2_30908, Value K2_30893) { 
double n3_30909 = (0.5 * num(get(get(K2_30893, NM(207), SITE(34890)), NM(65), SITE(34891))));
return ({ const Value t55933 = K2_30893; ({ const Value t55934[] = {({ const Value t55935 = K2_30893; ({ const Value t55936[] = {({ const Value t55937 = get(K2_30893, NM(207), SITE(34892)); ({ const Value t55938[] = {q2_30908}; invoke(t55937, NM(193), SITE(34893), t55938, uint32_t(1)); }); }), ({ const Value t55939 = q2_30908; ({ const Value t55940[] = {Value(function(w3425, "", 1, {}, 2))}; invoke(t55939, NM(16), SITE(34894), t55940, uint32_t(1)); }); }), Value(n3_30909)}; invoke(t55935, NM(480), SITE(34895), t55936, uint32_t(3)); }); })}; invoke(t55933, NM(479), SITE(34896), t55934, uint32_t(1)); }); });
}
Value w3424(const Call& c) { (void)c; const Value K2_30893 = c.fn->held_()[0]; return Value(f3424(c[0], K2_30893)); }
// function 117072
Value w3434(const Call& c) { (void)c;     Value v2_30980 = c[0]; 
return Value((num(v2_30980) * 0.7));
}
// frame 117233
Value f3452(Value K2_31081, Value Q6_31082, Value z_31083, Value col_31084, Value lit8_31085) { Globals& G = *now_; 
if (truthy(get(K2_31081, NM(1728), SITE(35132)))) {
return undefined;
}
const Value t56284 = K2_31081; needObject(t56284); Value c2_31086 = get(t56284, NM(186), SITE(35133)); Value f3_31087 = get(t56284, NM(116), SITE(35134)); Value dz_31088 = get(t56284, NM(517), SITE(35135)); Value PX_31089 = get(t56284, NM(523), SITE(35136)); Value PY_31090 = get(t56284, NM(524), SITE(35137)); Value box11_31091 = get(t56284, NM(488), SITE(35138)); Value right3_31092 = get(t56284, NM(526), SITE(35139)); double dx_31093 = ((7.0 * num(z_31083)) / num(f3_31087)); double i0_31094 = (std::floor((num(element(({ const Value t56285[] = {K2_31081, z_31083}; call(G.span3_3705, undefined, t56285, uint32_t(2)); }), 0.0)) / dx_31093)) - 1.0); double n3_31095 = (std::ceil(({ double t56287 = (num(right3_31092) - num(get(box11_31091, NM(7), SITE(35140)))); (t56287 / ({ double t56286 = (7.0 * num(z_31083)); (t56286 / num(add(z_31083, dz_31088))); })); })) + 3.0); double top3_31096 = (num(get(box11_31091, NM(8), SITE(35141))) - 6.0); Value ys_31097 = Value(array());
bool any2_31098 = false;
{ double i_31103 = 0.0;
for (; (i_31103 < n3_31095); (i_31103 = (i_31103 + 1.0))) {
{
double X_31104 = ((i0_31094 + i_31103) * dx_31093); Value y_31105 = ({ const Value t56289[] = {({ Value t56294 = ({ const Value t56290 = Q6_31082; ({ const Value t56291[] = {Value(X_31104)}; invoke(t56290, NM(611), SITE(35142), t56291, uint32_t(1)); }); }); add(t56294, ({ const Value t56292 = Q6_31082; ({ const Value t56293[] = {Value(X_31104), z_31083}; invoke(t56292, NM(491), SITE(35143), t56293, uint32_t(2)); }); })); }), z_31083}; call(PY_31090, undefined, t56289, uint32_t(2)); });
(void)({ const Value t56295 = ys_31097; ({ const Value t56296[] = {Value(Jmax(top3_31096, num(y_31105)))}; invoke(t56295, NM(2), SITE(35144), t56296, uint32_t(1)); }); });
if (less(y_31105, Value(top3_31096), 1)) {
(void)(any2_31098 = true);
}
}
} }
if (!any2_31098) {
return undefined;
}
Value bottom2_31100 = add(get(K2_31081, NM(521), SITE(35145)), Value(4.0));

(void)({ const Value t56297 = c2_31086; invoke(t56297, NM(119), SITE(35146), nullptr, uint32_t(0)); });
(void)f3454(0.0, n3_31095, i0_31094, dx_31093, ys_31097, c2_31086, top3_31096, Q6_31082, z_31083, bottom2_31100, PX_31089);
(void)({ const Value t56298 = c2_31086; ({ const Value t56299[] = {f3453((n3_31095 - 1.0), PX_31089, i0_31094, dx_31093, z_31083), Value((top3_31096 - 9.0))}; invoke(t56298, NM(276), SITE(35147), t56299, uint32_t(2)); }); });
(void)({ const Value t56300 = c2_31086; ({ const Value t56301[] = {f3453(0.0, PX_31089, i0_31094, dx_31093, z_31083), Value((top3_31096 - 9.0))}; invoke(t56300, NM(276), SITE(35148), t56301, uint32_t(2)); }); });
(void)({ const Value t56302 = c2_31086; invoke(t56302, NM(277), SITE(35149), nullptr, uint32_t(0)); });
(void)({ const Value t56305 = ({ const Value t56303 = K2_31081; ({ const Value t56304[] = {lit8_31085}; invoke(t56303, NM(479), SITE(35150), t56304, uint32_t(1)); }); }); set(c2_31086, NM(27), t56305, SITE(35151)); t56305; });
(void)({ const Value t56306 = c2_31086; invoke(t56306, NM(204), SITE(35152), nullptr, uint32_t(0)); });
double d_31102 = (3.0 + (900.0 / num(add(z_31083, Value(60.0)))));
(void)({ const Value t56307 = c2_31086; invoke(t56307, NM(119), SITE(35153), nullptr, uint32_t(0)); });
(void)f3454(d_31102, n3_31095, i0_31094, dx_31093, ys_31097, c2_31086, top3_31096, Q6_31082, z_31083, bottom2_31100, PX_31089);
(void)({ const Value t56308 = c2_31086; ({ const Value t56309[] = {f3453((n3_31095 - 1.0), PX_31089, i0_31094, dx_31093, z_31083), Value((top3_31096 - 9.0))}; invoke(t56308, NM(276), SITE(35154), t56309, uint32_t(2)); }); });
(void)({ const Value t56310 = c2_31086; ({ const Value t56311[] = {f3453(0.0, PX_31089, i0_31094, dx_31093, z_31083), Value((top3_31096 - 9.0))}; invoke(t56310, NM(276), SITE(35155), t56311, uint32_t(2)); }); });
(void)({ const Value t56312 = c2_31086; invoke(t56312, NM(277), SITE(35156), nullptr, uint32_t(0)); });
(void)({ const Value t56315 = ({ const Value t56313 = K2_31081; ({ const Value t56314[] = {col_31084}; invoke(t56313, NM(479), SITE(35157), t56314, uint32_t(1)); }); }); set(c2_31086, NM(27), t56315, SITE(35158)); t56315; });
(void)({ const Value t56316 = c2_31086; invoke(t56316, NM(204), SITE(35159), nullptr, uint32_t(0)); });
(void)({ const Value t56317 = c2_31086; invoke(t56317, NM(119), SITE(35160), nullptr, uint32_t(0)); });
(void)f3454((d_31102 * 2.6), n3_31095, i0_31094, dx_31093, ys_31097, c2_31086, top3_31096, Q6_31082, z_31083, bottom2_31100, PX_31089);
(void)({ const Value t56318 = c2_31086; ({ const Value t56319[] = {f3453((n3_31095 - 1.0), PX_31089, i0_31094, dx_31093, z_31083), Value((top3_31096 - 9.0))}; invoke(t56318, NM(276), SITE(35161), t56319, uint32_t(2)); }); });
(void)({ const Value t56320 = c2_31086; ({ const Value t56321[] = {f3453(0.0, PX_31089, i0_31094, dx_31093, z_31083), Value((top3_31096 - 9.0))}; invoke(t56320, NM(276), SITE(35162), t56321, uint32_t(2)); }); });
(void)({ const Value t56322 = c2_31086; invoke(t56322, NM(277), SITE(35163), nullptr, uint32_t(0)); });
(void)({ const Value t56327 = ({ const Value t56323 = K2_31081; ({ const Value t56324[] = {({ const Value t56325 = K2_31081; ({ const Value t56326[] = {col_31084, G.BLACK17_3703, Value(0.22)}; invoke(t56325, NM(480), SITE(35164), t56326, uint32_t(3)); }); })}; invoke(t56323, NM(479), SITE(35165), t56324, uint32_t(1)); }); }); set(c2_31086, NM(27), t56327, SITE(35166)); t56327; });
(void)({ const Value t56328 = c2_31086; invoke(t56328, NM(204), SITE(35167), nullptr, uint32_t(0)); });
(void)({ const Value t56329 = c2_31086; invoke(t56329, NM(119), SITE(35168), nullptr, uint32_t(0)); });
(void)f3454(0.0, n3_31095, i0_31094, dx_31093, ys_31097, c2_31086, top3_31096, Q6_31082, z_31083, bottom2_31100, PX_31089);
(void)({ const Value t56334 = ({ const Value t56330 = K2_31081; ({ const Value t56331[] = {({ const Value t56332 = K2_31081; ({ const Value t56333[] = {lit8_31085, G.WHITE20_3702, Value(0.3)}; invoke(t56332, NM(480), SITE(35169), t56333, uint32_t(3)); }); }), Value(0.5)}; invoke(t56330, NM(479), SITE(35170), t56331, uint32_t(2)); }); }); set(c2_31086, NM(289), t56334, SITE(35171)); t56334; });
(void)({ const double t56335 = 0.9; set(c2_31086, NM(290), Value(t56335), SITE(35172)); t56335; });
(void)({ const Value t56336 = c2_31086; invoke(t56336, NM(291), SITE(35173), nullptr, uint32_t(0)); });
return undefined;
}
// cyclists 117758
Value f3512(Value K2_31432, Value Q6_31433, double z_31434, Value v_31435, Value G23_31436, double share9_31437, Value key7_31438) { Globals& G = *now_; 
if (truthy(get(K2_31432, NM(1728), SITE(35661)))) {
return undefined;
}
double off3_31439 = (num(v_31435) * num(get(K2_31432, NM(507), SITE(35662)))); const Value t57118 = listOf(({ const Value t57117[] = {K2_31432, Value(z_31434), Value(4.0)}; call(G.span3_3705, undefined, t57117, uint32_t(3)); })); Value x02_31440 = element(t57118, 0.0); Value x12_31441 = element(t57118, 1.0);
{ Box* i_31442 = box(Value((std::floor(((num(x02_31440) - off3_31439) / num(G23_31436))) - 1.0)));
for (bool t57119 = false;; t57119 = true) { if (t57119) { i_31442 = box(i_31442->v); (i_31442->v = Value((num(i_31442->v) + 1.0)));
 } if (!({ Value t57120 = i_31442->v; less(t57120, Value(std::ceil(((num(x12_31441) - off3_31439) / num(G23_31436)))), 2); })) break;
{

if (less(f3513(0.0, Q6_31433, key7_31438, i_31442), Value(share9_31437), 1)) {
continue;
}
double X_31444 = ((num(({ Value t57121 = i_31442->v; add(t57121, Value((0.7 * num(f3513(1.0, Q6_31433, key7_31438, i_31442))))); })) * num(G23_31436)) + off3_31439);
if ((less(Value(X_31444), add(({ const Value t57122 = Q6_31433; ({ const Value t57123[] = {Value(z_31434)}; invoke(t57122, NM(60), SITE(35663), t57123, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31444 > (num(({ const Value t57124 = Q6_31433; ({ const Value t57125[] = {Value(z_31434)}; invoke(t57124, NM(129), SITE(35664), t57125, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t57126 = K2_31432; ({ const Value t57127[] = {made(SHAPE(563), {TX(2166), Value(Jmod(std::fabs(num(i_31442->v)), 7.0)), Value(X_31444), Value(Jsign(num(v_31435))), Value(std::fabs(num(v_31435))), Value(1.8), ({ Value t57128 = listed({TX(2322), TX(2323), TX(2324), TX(2325)}); element(t57128, Jmod(std::fabs(num(i_31442->v)), 4.0)); }), Value(std::fabs(X_31444)), Value(0.0), Value(true)}), Value(z_31434), Value(function(w3514, "", 1, {Q6_31433}, 2))}; invoke(t57126, NM(1604), SITE(35665), t57127, uint32_t(3)); }); });
double m3_31445 = ({ Value t57129 = get(K2_31432, NM(116), SITE(35666)); (num(t57129) / num(add(Value(z_31434), get(K2_31432, NM(517), SITE(35667))))); }); double n3_31446 = (0.74 * num(get(get(K2_31432, NM(207), SITE(35668)), NM(65), SITE(35669))));
(void)({ Value t57139 = ({ const Value t57130[] = {K2_31432, ({ const Value t57131 = K2_31432; ({ const Value t57132[] = {Value(X_31444), Value(z_31434)}; invoke(t57131, NM(523), SITE(35670), t57132, uint32_t(2)); }); }), ({ const Value t57133 = K2_31432; ({ const Value t57134[] = {add(({ const Value t57135 = Q6_31433; ({ const Value t57136[] = {Value(X_31444)}; invoke(t57135, NM(611), SITE(35671), t57136, uint32_t(1)); }); }), Value(0.3)), Value(z_31434)}; invoke(t57133, NM(524), SITE(35672), t57134, uint32_t(2)); }); }), Value(m3_31445), ({ const Value t57137 = K2_31432; ({ const Value t57138[] = {get(K2_31432, NM(49), SITE(35673)), Value(0.6)}; invoke(t57137, NM(479), SITE(35674), t57138, uint32_t(2)); }); }), Value(Jsign(num(v_31435)))}; call(G.pen5_3198, undefined, t57130, uint32_t(6)); }); Value t57140 = f3462(Value(std::floor((num(f3513(2.0, Q6_31433, key7_31438, i_31442)) * 1000000.0)))); f2988(t57139, std::fabs(X_31444), t57140, Value(function(w3515, "", 1, {K2_31432, Value(n3_31446)}, 2)), undefined); });
}
} }
return undefined;
}
// want 118625
bool f3601(Value p_32040, Value pass2_32001, Value K2_31999, double Zc_32010, Value G23_32009) { 
return (equal(pass2_32001, TX(272)) ? (!f3596(p_32040, K2_31999, Zc_32010, G23_32009) && less(element(p_32040, 1.0), Value(36.0), 1)) : (equal(pass2_32001, TX(132)) ? (f3596(p_32040, K2_31999, Zc_32010, G23_32009) && less(element(p_32040, 1.0), Value(36.0), 1)) : less(element(p_32040, 1.0), Value(36.0), 2)));
}
// at19 118962
Value f3647(double y02_32290, double wide4_32291, double a3_32292, Value col_32293, double streak2_32294, double v_32281, double u_32280, Box* R6_32283, Box* G23_32284, Box* B14_32285) { Globals& G = *now_; 
double q2_32295 = ((v_32281 - y02_32290) / wide4_32291);
double k_32296 = ((a3_32292 * std::exp(((-q2_32295) * q2_32295))) * (1.0 + (streak2_32294 * num(({ const Value t59175[] = {Value(77.0), Value(3.0), Value((q2_32295 * 3.1)), Value((u_32280 * 1.3))}; call(G.noise_269, undefined, t59175, uint32_t(4)); })))));
(void)(R6_32283->v = ({ Value t59176 = R6_32283->v; add(t59176, Value((num(element(col_32293, 0.0)) * k_32296))); }));
(void)(G23_32284->v = ({ Value t59177 = G23_32284->v; add(t59177, Value((num(element(col_32293, 1.0)) * k_32296))); }));
(void)(B14_32285->v = ({ Value t59178 = B14_32285->v; add(t59178, Value((num(element(col_32293, 2.0)) * k_32296))); }));
return undefined;
}
// function 123761
Value w3880(const Call& c) { (void)c;     Value v_34160 = c[0]; 
return Value((num(v_34160) * 0.86));
}
// function 123826
Value w3895(const Call& c) { (void)c;   const Value c2_34197 = c.fn->held_()[0]; const Value PX_34202 = c.fn->held_()[1]; const Value za_34243 = c.fn->held_()[2]; const Value ha_34244 = c.fn->held_()[3]; const Value PY_34203 = c.fn->held_()[4]; const Value world_34201 = c.fn->held_()[5];  Value X_34248 = c[0]; Value i_34249 = c[1]; 
return ({ const Value t63561 = c2_34197; const Value t63562 = element(t63561, (truthy(i_34249) ? TX(257) : TX(258))); ({ const Value t63563[] = {({ const Value t63564[] = {X_34248, ({ const Value t63565[] = {X_34248}; call(za_34243, undefined, t63565, uint32_t(1)); })}; call(PX_34202, undefined, t63564, uint32_t(2)); }), ({ Value t63568 = ({ const Value t63566[] = {X_34248}; call(za_34243, undefined, t63566, uint32_t(1)); }); f3891(X_34248, t63568, ({ const Value t63567[] = {X_34248}; call(ha_34244, undefined, t63567, uint32_t(1)); }), PY_34203, world_34201); })}; call(t63562, t63561, t63563, uint32_t(2)); }); });
}
// shrine2 124372
Value f3948(Value K2_34598, Value P15_34599, double x_34600, double w_34601, Value o_34602) { Globals& G = *now_; if (missing(o_34602)) o_34602 = Value(object()); 
Value f3_34603 = ({ const Value t64368[] = {K2_34598}; call(G.near6_3195, undefined, t64368, uint32_t(1)); }); Value s2_34604 = ({ const Value t64369 = get(o_34602, NM(103), SITE(39831)); truthy(t64369) ? t64369 : Value(1.0); }); Value red_34605 = get(o_34602, NM(24), SITE(39832)); Value wood5_34606 = ({ const Value t64370[] = {(truthy(red_34605) ? G.VERM_3913 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34603, undefined, t64370, uint32_t(1)); }); Value top3_34607 = ({ const Value t64371[] = {({ const Value t64374 = get(o_34602, NM(491), SITE(39833)); truthy(t64374) ? t64374 : ({ Value t64373 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4027, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64373, ({ const Value t64372[] = {s2_34604, Value(3.0)}; call(G.mod2_3982, undefined, t64372, uint32_t(2)); })); }); })}; call(f3_34603, undefined, t64371, uint32_t(1)); }); double h4_34608 = (w_34601 * 0.3);
(void)({ const Value t64375 = P15_34599; ({ const Value t64376[] = {Value(((x_34600 - (w_34601 / 2.0)) - 0.6)), Value(0.0), Value((w_34601 + 1.2)), Value(0.8), ({ const Value t64377[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34603, undefined, t64377, uint32_t(1)); })}; invoke(t64375, NM(488), SITE(39834), t64376, uint32_t(5)); }); });
(void)({ const Value t64378 = P15_34599; ({ const Value t64379[] = {listed({listed({Value((x_34600 - (w_34601 * 0.18))), Value(0.0)}), listed({Value((x_34600 - (w_34601 * 0.16))), Value(0.8)}), listed({Value((x_34600 + (w_34601 * 0.16))), Value(0.8)}), listed({Value((x_34600 + (w_34601 * 0.18))), Value(0.0)})}), ({ const Value t64380[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34603, undefined, t64380, uint32_t(1)); })}; invoke(t64378, NM(487), SITE(39835), t64379, uint32_t(2)); }); });
(void)({ const Value t64381[] = {K2_34598, P15_34599, Value(x_34600), Value(w_34601), Value(0.8), Value(h4_34608), Value(5.0), red_34605, s2_34604}; call(G.bays_4032, undefined, t64381, uint32_t(9)); });
(void)({ const Value t64382[] = {K2_34598, P15_34599, Value(x_34600), Value(w_34601), Value((h4_34608 + 0.8)), Value((w_34601 * 0.32)), top3_34607, made(SHAPE(632), {TX(574), Value((w_34601 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3937, undefined, t64382, uint32_t(8)); });
(void)({ const Value t64383[] = {K2_34598, P15_34599, Value(x_34600), Value((w_34601 * 0.52)), Value(((h4_34608 + 0.8) + (w_34601 * 0.32))), wood5_34606, Value((w_34601 * 0.07))}; call(G.chigi_3938, undefined, t64383, uint32_t(7)); });
(void)({ const Value t64384 = P15_34599; ({ const Value t64385[] = {listed({listed({Value((x_34600 - (w_34601 * 0.24))), Value((h4_34608 + 1.0))}), listed({Value((x_34600 - (w_34601 * 0.02))), Value(((h4_34608 + 1.0) + (w_34601 * 0.12)))}), listed({Value(x_34600), Value(((h4_34608 + 1.1) + (w_34601 * 0.13)))}), listed({Value((x_34600 + (w_34601 * 0.02))), Value(((h4_34608 + 1.0) + (w_34601 * 0.12)))}), listed({Value((x_34600 + (w_34601 * 0.24))), Value((h4_34608 + 1.0))})}), top3_34607}; invoke(t64384, NM(487), SITE(39836), t64385, uint32_t(2)); }); });
(void)({ const Value t64386[] = {K2_34598, P15_34599, Value((x_34600 - (w_34601 * 0.2))), Value((x_34600 + (w_34601 * 0.2))), Value((h4_34608 + 0.9)), Value(0.5)}; call(G.rope_3940, undefined, t64386, uint32_t(6)); });
(void)({ const Value t64387 = P15_34599; ({ const Value t64388[] = {Value((x_34600 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64389[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34603, undefined, t64389, uint32_t(1)); })}; invoke(t64387, NM(488), SITE(39837), t64388, uint32_t(5)); }); });
(void)({ const Value t64390 = P15_34599; ({ const Value t64391[] = {listed({listed({listed({Value(x_34600), Value((h4_34608 + 0.8))}), listed({Value((x_34600 + (0.04 * std::sin(num(get(K2_34598, NM(507), SITE(39838))))))), Value(1.8)})})}), ({ const Value t64392[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34603, undefined, t64392, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34599, NM(302), SITE(39839))))))}; invoke(t64390, NM(210), SITE(39840), t64391, uint32_t(3)); }); });
if (!equal(get(o_34602, NM(1737), SITE(39841)), Value(false))) {
{
(void)({ const Value t64393[] = {K2_34598, P15_34599, Value((x_34600 - (w_34601 * 0.62))), Value(1.0)}; call(G.komainu_4031, undefined, t64393, uint32_t(4)); });
(void)({ const Value t64394[] = {K2_34598, P15_34599, Value((x_34600 + (w_34601 * 0.62))), Value((-1.0))}; call(G.komainu_4031, undefined, t64394, uint32_t(4)); });
}
}
return undefined;
}
// zojo 124863
Value f3983(Value K2_34887, Value i_34888, Value T6_34889) { Globals& G = *now_; 
Value P15_34890 = ({ const Value t65248[] = {K2_34887, T6_34889}; call(G.at10_4036, undefined, t65248, uint32_t(2)); }); Value s2_34891 = get(i_34888, NM(516), SITE(40175));
(void)({ const Value t65249[] = {K2_34887, P15_34890, listed({listed({Value((-17.0)), Value(12.0), TX(2441)}), listed({Value(17.0), Value(13.0), TX(2447)}), listed({Value((-23.0)), Value(11.0), TX(2433)}), listed({Value(23.0), Value(9.0), TX(2441)})}), s2_34891}; call(G.trees_4041, undefined, t65249, uint32_t(4)); });
(void)f3944(K2_34887, P15_34890, 0.0, 20.0, made(SHAPE(642), {Value(1.0), TX(2514), Value(1.0)}));
Value f3_34892 = ({ const Value t65250[] = {K2_34887}; call(G.near6_3195, undefined, t65250, uint32_t(1)); });
for (Walk t65251(listed({Value((-1.0)), Value(1.0)})); t65251.next();) { Value d_34893 = t65251.now();
{
(void)({ const Value t65252 = P15_34890; ({ const Value t65253[] = {Value(((num(d_34893) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65254[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34892, undefined, t65254, uint32_t(1)); })}; invoke(t65252, NM(488), SITE(40176), t65253, uint32_t(5)); }); });
(void)({ const Value t65255 = P15_34890; ({ const Value t65256[] = {listed({listed({Value(((num(d_34893) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34893) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34893) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34893) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65257[] = {element(G.TILE5_4024, 0.0)}; call(f3_34892, undefined, t65257, uint32_t(1)); })}; invoke(t65255, NM(487), SITE(40177), t65256, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2])); }
// kombinat 125121
Value f3998(Value K2_35073, Value i_35074, Value T6_35075) { Globals& G = *now_; 
Value P15_35076 = ({ const Value t65877[] = {K2_35073, T6_35075}; call(G.at10_4036, undefined, t65877, uint32_t(2)); }); Value q2_35077 = get(T6_35075, NM(484), SITE(40492)); const Value t65878 = K2_35073; needObject(t65878); Value L5_35078 = get(t65878, NM(207), SITE(40493)); double n3_35079 = 9.0; Value st6_35080 = ({ const Value t65879 = T6_35075; ({ const Value t65880[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65879, NM(484), SITE(40494), t65880, uint32_t(1)); }); });
(void)({ const Value t65881[] = {K2_35073, P15_35076, Value(190.0), T6_35075}; call(G.quay3_4049, undefined, t65881, uint32_t(4)); });
{ double e_35083 = 0.0;
for (; (e_35083 < 7.0); (e_35083 = (e_35083 + 1.0))) {
{
double a2_35084 = ({ double t65885 = ((-150.0) + (e_35083 * 22.0)); (t65885 + (6.0 * num(({ const Value t65883 = T6_35075; ({ const Value t65884[] = {Value(e_35083)}; invoke(t65883, NM(61), SITE(40495), t65884, uint32_t(1)); }); })))); });
(void)({ const Value t65886 = P15_35076; ({ const Value t65887[] = {Value(a2_35084), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65888 = T6_35075; ({ const Value t65889[] = {Value((20.0 + e_35083))}; invoke(t65888, NM(61), SITE(40496), t65889, uint32_t(1)); }); }))))), ({ const Value t65890[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_35077, undefined, t65890, uint32_t(1)); })}; invoke(t65886, NM(488), SITE(40497), t65887, uint32_t(5)); }); });
}
} }
{ double e_35085 = 0.0;
for (; (e_35085 < 6.0); (e_35085 = (e_35085 + 1.0))) {
{
double a2_35086 = (14.0 + (e_35085 * 21.0)); double h4_35087 = (34.0 + (40.0 * num(({ const Value t65892 = T6_35075; ({ const Value t65893[] = {Value((40.0 + e_35085))}; invoke(t65892, NM(61), SITE(40498), t65893, uint32_t(1)); }); }))));
(void)({ const Value t65894 = P15_35076; ({ const Value t65895[] = {Value(a2_35086), Value(0.0), Value(5.0), Value(h4_35087), st6_35080}; invoke(t65894, NM(488), SITE(40499), t65895, uint32_t(5)); }); });
(void)({ const Value t65896 = P15_35076; ({ const Value t65897[] = {({ const Value t65898 = global(NM(122), SITE(40500)); ({ const Value t65899[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3999, "", 2, {Value(a2_35086), Value(h4_35087)}, 2))}; invoke(t65898, NM(123), SITE(40501), t65899, uint32_t(2)); }); }), st6_35080, Value(1.0)}; invoke(t65896, NM(210), SITE(40502), t65897, uint32_t(3)); }); });
}
} }
Value l_35081 = Value(array());
{ double e_35090 = 0.0;
for (; (e_35090 < 14.0); (e_35090 = (e_35090 + 1.0))) {
(void)({ const Value t65901 = l_35081; ({ const Value t65902[] = {listed({listed({Value((10.0 + (e_35090 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_35090 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_35090 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65903 = T6_35075; ({ const Value t65904[] = {Value((60.0 + e_35090))}; invoke(t65903, NM(61), SITE(40503), t65904, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_35090 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65905 = T6_35075; ({ const Value t65906[] = {Value((60.0 + e_35090))}; invoke(t65905, NM(61), SITE(40504), t65906, uint32_t(1)); }); })))))})})}; invoke(t65901, NM(2), SITE(40505), t65902, uint32_t(2)); }); });
} }
(void)({ const Value t65907 = P15_35076; ({ const Value t65908[] = {l_35081, st6_35080, Value(1.1)}; invoke(t65907, NM(210), SITE(40506), t65908, uint32_t(3)); }); });
for (Walk t65909(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65909.next();) { const Value t65910 = listOf(t65909.now()); Value a2_35091 = element(t65910, 0.0); Value h4_35092 = element(t65910, 1.0); Value red_35093 = element(t65910, 2.0);
{
(void)({ const Value t65911 = P15_35076; ({ const Value t65912[] = {listed({listed({Value((num(a2_35091) - 3.4)), Value(0.0)}), listed({Value((num(a2_35091) - 2.0)), h4_35092}), listed({add(a2_35091, Value(2.0)), h4_35092}), listed({add(a2_35091, Value(3.4)), Value(0.0)})}), ({ const Value t65913[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_35077, undefined, t65913, uint32_t(1)); })}; invoke(t65911, NM(487), SITE(40507), t65912, uint32_t(2)); }); });
if (truthy(red_35093)) {
{ double e_35094 = 0.0;
for (; (e_35094 < 4.0); (e_35094 = (e_35094 + 1.0))) {
(void)({ const Value t65915 = P15_35076; ({ const Value t65916[] = {Value(({ double t65917 = (num(a2_35091) - 2.8); (t65917 + (0.16 * e_35094)); })), Value((num(h4_35092) * (0.32 + (e_35094 * 0.19)))), Value((5.4 - (0.3 * e_35094))), Value((num(h4_35092) * 0.09)), ({ const Value t65918[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35077, undefined, t65918, uint32_t(1)); }), Value(false)}; invoke(t65915, NM(488), SITE(40508), t65916, uint32_t(6)); }); });
} }
}
(void)({ const Value t65919[] = {K2_35073, P15_35076, a2_35091, h4_35092, Value(5.0), Value(60.0), Value(0.8), a2_35091}; call(G.steam_3977, undefined, t65919, uint32_t(8)); });
if ((less(({ const Value t65920[] = {K2_35073}; call(G.eve3_3928, undefined, t65920, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_35073, NM(507), SITE(40509))) * 2.2)), a2_35091))) > 0.0))) {
(void)({ const Value t65921 = T6_35075; ({ const Value t65922[] = {({ const Value t65923 = P15_35076; ({ const Value t65924[] = {a2_35091}; invoke(t65923, NM(481), SITE(40510), t65924, uint32_t(1)); }); }), ({ const Value t65925 = P15_35076; ({ const Value t65926[] = {h4_35092}; invoke(t65925, NM(485), SITE(40511), t65926, uint32_t(1)); }); }), Value(2.0), G.RED17_3912}; invoke(t65921, NM(66), SITE(40512), t65922, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65927[] = {K2_35073}; call(G.eve3_3928, undefined, t65927, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_35095 = Value(array());
{ double e_35096 = 0.0;
for (; (e_35096 < 90.0); (e_35096 = (e_35096 + 1.0))) {
(void)({ const Value t65929 = pts3_35095; ({ const Value t65930[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65931 = T6_35075; ({ const Value t65932[] = {Value((100.0 + e_35096))}; invoke(t65931, NM(61), SITE(40513), t65932, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65933 = T6_35075; ({ const Value t65934[] = {Value((200.0 + e_35096))}; invoke(t65933, NM(61), SITE(40514), t65934, uint32_t(1)); }); })), 2.4))))})}; invoke(t65929, NM(2), SITE(40515), t65930, uint32_t(1)); }); });
} }
(void)({ const Value t65935[] = {K2_35073, P15_35076, pts3_35095, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65936[] = {K2_35073}; call(G.eve3_3928, undefined, t65936, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3258, undefined, t65935, uint32_t(6)); });
}
}
double fl_35082 = (6.0 + (2.0 * num(({ const Value t65937[] = {Value(3.0), Value(9.0), Value((num(get(K2_35073, NM(507), SITE(40516))) * 3.0))}; call(G.noise_269, undefined, t65937, uint32_t(3)); }))));
(void)({ const Value t65938 = P15_35076; ({ const Value t65939[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_35082 * 0.6))), Value((-60.0)), Value((58.0 + fl_35082))}), listed({Value((-57.6)), Value((58.0 + (fl_35082 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65940 = K2_35073; ({ const Value t65941[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65940, NM(479), SITE(40517), t65941, uint32_t(2)); }); })}; invoke(t65938, NM(722), SITE(40518), t65939, uint32_t(2)); }); });
(void)({ const Value t65942 = P15_35076; ({ const Value t65943[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_35080, Value(1.4)}; invoke(t65942, NM(210), SITE(40519), t65943, uint32_t(3)); }); });
if (less(({ const Value t65944[] = {K2_35073}; call(G.eve3_3928, undefined, t65944, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65945[] = {K2_35073, ({ const Value t65946 = P15_35076; ({ const Value t65947[] = {Value((-60.0))}; invoke(t65946, NM(481), SITE(40520), t65947, uint32_t(1)); }); }), ({ const Value t65948 = P15_35076; ({ const Value t65949[] = {Value(62.0)}; invoke(t65948, NM(485), SITE(40521), t65949, uint32_t(1)); }); }), Value((30.0 * num(get(P15_35076, NM(302), SITE(40522))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65950[] = {K2_35073}; call(G.eve3_3928, undefined, t65950, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t65945, uint32_t(6)); });
}
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// pick7 129634
Value f4084(Value l_35776, Value u_35777) { 
return element(l_35776, double(i32((num(u_35777) * num(lengthOf(l_35776, SITE(41280))))) | i32(0.0)));
}
// h4 129642
Value f4087(double e_35815, Value sd_35772, double k_35786) { Globals& G = *now_; 
return ({ const Value t67270[] = {sd_35772, Value((763.0 + e_35815)), Value(k_35786)}; call(G.hash_268, undefined, t67270, uint32_t(3)); });
}
// strip6 129873
Value f4123(Value a2_36069, Value b2_36070, Box* last4_36032, Value now5_36046, Value L5_36006, Value m3_36061) { 
for (Walk t67612(listed({listed({last4_36032->v, a2_36069}), listed({last4_36032->v, b2_36070}), listed({now5_36046, b2_36070}), listed({last4_36032->v, a2_36069}), listed({now5_36046, b2_36070}), listed({now5_36046, a2_36069})})); t67612.next();) { const Value t67613 = listOf(t67612.now()); Value t_36071 = element(t67613, 0.0); Value k_36072 = element(t67613, 1.0);
(void)f4122(t_36071, k_36072, L5_36006, m3_36061);
}
return undefined;
}
// function 130208
Value w4183(const Call& c) { (void)c;   const Value o_36291 = c.fn->held_()[0];  Value e_36362 = c[0]; 
return listed({({ Value t68276 = ({ const Value t68274 = o_36291; ({ const Value t68275[] = {e_36362}; invoke(t68274, NM(7), SITE(42054), t68275, uint32_t(1)); }); }); add(t68276, Value((0.35 * num(get(e_36362, NM(522), SITE(42055)))))); }), get(e_36362, NM(140), SITE(42056))});
}
// function 130208
Value w4185(const Call& c) { (void)c;     Value e_36364 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36364, NM(1204), SITE(42058)), NM(61), SITE(42059)))));
}
// damp 130248
Value f4202(Value e_36424, Value o_36399, Value sc_36395) { Globals& G = *now_; 
return ({ const Value t68339[] = {(truthy(get(o_36399, NM(48), SITE(42158))) ? ({ const Value t68340 = sc_36395; ({ const Value t68341[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68340, NM(512), SITE(42154), t68341, uint32_t(1)); }); }) : ({ const Value t68342 = sc_36395; ({ const Value t68343[] = {({ const Value t68344[] = {get(get(e_36424, NM(1204), SITE(42155)), NM(186), SITE(42156)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4214, undefined, t68344, uint32_t(3)); }), Value(0.4)}; invoke(t68342, NM(512), SITE(42157), t68343, uint32_t(2)); }); })), get(get(e_36424, NM(1204), SITE(42159)), NM(259), SITE(42160))}; call(G.dim6_4215, undefined, t68339, uint32_t(2)); });
}
Value w4202(const Call& c) { (void)c; const Value o_36399 = c.fn->held_()[0]; const Value sc_36395 = c.fn->held_()[1]; return Value(f4202(c[0], o_36399, sc_36395)); }
// function 130606
Value w4261(const Call& c) { (void)c;   const double X_36956 = num(c.fn->held_()[0]);  Value q2_36972 = c[0]; 
return Value((std::fabs((X_36956 - num(get(q2_36972, NM(103), SITE(42727))))) < 150.0));
}
// function 130677
Value w4278(const Call& c) { (void)c;   const double X_37052 = num(c.fn->held_()[0]);  Value q3_37067 = c[0]; 
return Value((less(Value(X_37052), get(q3_37067, NM(103), SITE(42840)), 1) && less(Value(X_37052), get(q3_37067, NM(101), SITE(42841)), 0)));
}
// glow4 132384
double f4410(double o_38126, double h4_38127, Value s2_38128, Value t_38002, Value rowsOf2_38033) { Globals& G = *now_; 
double ds_38129 = std::fabs(({ double t71422 = ({ double t71421 = ({ double t71420 = ({ double t71419 = (num(s2_38128) - num(get(t_38002, NM(103), SITE(44025)))); Jmod(t71419, G.LAMPS2_1540); }); (t71420 + (G.LAMPS2_1540 * 1.5)); }); Jmod(t71421, G.LAMPS2_1540); }); (t71422 - (G.LAMPS2_1540 / 2.0)); }));
double g_38130 = 0.0;
for (Walk t71423(rowsOf2_38033); t71423.next();) { Value r4_38131 = t71423.now();
(void)(g_38130 = ({ double t71424 = g_38130; (t71424 + (1.0 / (1.0 + (((Jpow((o_38126 - num(r4_38131)), 2.0) + Jpow((h4_38127 - 5.2), 2.0)) + (ds_38129 * ds_38129)) / 3.2)))); }));
}
return g_38130;
}
// frameOf 132895
double f4446(Value time_38493, Value die2_38494, Value cheer_38495) { 
double t_38496 = ({ double t71604 = (num(time_38493) * (0.45 + (0.5 * num(die2_38494)))); (t71604 + (num(die2_38494) * 37.0)); }); double k_38497 = std::floor(t_38496); double r4_38498 = Jmod(std::fabs((std::sin(((k_38497 * 12.9898) + (num(die2_38494) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38498 > (0.1 + (0.86 * num(cheer_38495))))) {
return 0.0;
}
double q2_38499 = Jmod((r4_38498 * 7.3), 1.0);
return ((q2_38499 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71605 = (num(time_38493) * (3.2 + (2.2 * num(die2_38494)))); (t71605 + (num(die2_38494) * 9.0)); })), 2.0)));
}
// patch6 134858
Value f4455(Value X_38564, Value o_38565, double l_38566, double w_38567, Value f3_38568, double k_38569, Value out10_38556) { if (missing(k_38569)) k_38569 = 0.0; 
return ({ const Value t71863 = out10_38556; ({ const Value t71864[] = {made(SHAPE(683), {listed({listed({X_38564, add(o_38565, Value(k_38569))}), listed({add(X_38564, Value((l_38566 * 0.3))), Value((num(o_38565) - (w_38567 * 0.1)))}), listed({add(X_38564, Value(l_38566)), add(o_38565, Value((k_38569 * 0.5)))}), listed({add(X_38564, Value((l_38566 * 0.85))), add(o_38565, Value((w_38567 * 0.9)))}), listed({add(X_38564, Value((l_38566 * 0.2))), add(o_38565, Value(w_38567))})}), f3_38568})}; invoke(t71863, NM(2), SITE(44238), t71864, uint32_t(1)); }); });
}
// function 134903
Value w4470(const Call& c) { (void)c;   const Value X_38631 = c.fn->held_()[0]; const double n3_38639 = num(c.fn->held_()[1]); const double e_38641 = num(c.fn->held_()[2]); const Value o_38633 = c.fn->held_()[3]; const bool whole3_38638 = truthy(c.fn->held_()[4]); const Value h4_38636 = c.fn->held_()[5]; const double w_38634 = num(c.fn->held_()[6]);  Value u_38649 = c[0]; Value k_38650 = c[1]; 
return listed({({ Value t71956 = add(X_38631, u_38649); add(t71956, Value((equal(k_38650, Value(n3_38639)) ? e_38641 : (truthy(k_38650) ? 0.0 : ((-e_38641) * 0.5))))); }), add(o_38633, Value(f4469(k_38650, 0.0, whole3_38638, h4_38636, w_38634)))});
}
// function 134921
Value w4474(const Call& c) { (void)c;   const Value h4_38662 = c.fn->held_()[0]; const Value j_38665 = c.fn->held_()[1];  Value e_38668 = restArgs(c, 0); 
return ({ Arr* t71976 = array(3); t71976->push(j_38665); t71976->push(Value(7.0)); spread(t71976, e_38668); const Value t71976r = call(h4_38662, undefined, t71976->a, uint32_t(t71976->n)); keep(t71976); t71976r; });
}
// drawn2 138249
double f4703(Value p_40167, Value q2_40168, double near24_40142, double near14_40141) { Globals& G = *now_; 
double n3_40169 = (truthy(({ const Value t74552 = get(p_40167, NM(302), SITE(46170)); !truthy(t74552) ? t74552 : get(q2_40168, NM(302), SITE(46171)); })) ? near24_40142 : near14_40141);
if (less(({ const Value t74553[] = {get(p_40167, NM(7), SITE(46172)), get(q2_40168, NM(7), SITE(46173))}; call(G.apartX_4545, undefined, t74553, uint32_t(2)); }), Value(n3_40169), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74554 = get(p_40167, NM(103), SITE(46174)); !truthy(t74554) ? t74554 : Value(!truthy(get(q2_40168, NM(103), SITE(46175)))); }))) {
(void)({ const Value t74555 = listed({q2_40168, p_40167}); const Value t74556 = listOf(t74555); p_40167 = element(t74556, 0.0); q2_40168 = element(t74556, 1.0); t74555; });
}
double g_40170 = 1000000000.0;
for (Walk t74557(f4700(p_40167)); t74557.next();) { Value l_40171 = t74557.now();
if (truthy(get(q2_40168, NM(302), SITE(46176)))) {
{
for (Walk t74558(get(get(q2_40168, NM(302), SITE(46177)), NM(117), SITE(46178))); t74558.next();) { Value e_40172 = t74558.now();
(void)(g_40170 = ({ double t74560 = g_40170; Jmin(t74560, num(({ const Value t74559[] = {l_40171, e_40172}; call(G.apartX_4545, undefined, t74559, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74561(listed({get(get(q2_40168, NM(103), SITE(46179)), NM(124), SITE(46180)), ({ Value t74563; t74563 = ({ const Value t74564 = get(get(q2_40168, NM(103), SITE(46181)), NM(491), SITE(46182)); if (t74564.none()) goto L74562; get(t74564, NM(124), SITE(46183)); }); L74562: t74563; }), ({ Value t74566; t74566 = ({ const Value t74567 = get(get(q2_40168, NM(103), SITE(46184)), NM(1274), SITE(46185)); if (t74567.none()) goto L74565; get(t74567, NM(124), SITE(46186)); }); L74565: t74566; })})); t74561.next();) { Value e_40173 = t74561.now();
if (truthy(e_40173)) {
(void)(g_40170 = ({ double t74569 = g_40170; Jmin(t74569, num(({ const Value t74568[] = {e_40173, l_40171}; call(G.beside4_4544, undefined, t74568, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40170 > n3_40169) ? 9000000000.0 : g_40170);
}
// function 138351
Value w4716(const Call& c) { (void)c;   const Value card5_40223 = c.fn->held_()[0]; const double k_40229 = num(c.fn->held_()[1]); const double q2_40235 = num(c.fn->held_()[2]); const double ny_40237 = num(c.fn->held_()[3]); const double nx_40236 = num(c.fn->held_()[4]); const Value on14_40238 = c.fn->held_()[5]; const Value tr_40239 = c.fn->held_()[6];  const Value t74755 = listOf(c[0]); Value a2_40253 = element(t74755, 0.0); Value b_40254 = element(t74755, 1.0); Value u_40255 = element(t74755, 2.0); Value v_40256 = element(t74755, 3.0); Value i_40257 = c[1]; 
if (less(i_40257, Value(250.0), 1)) {
return undefined;
}

{ double y_40262 = Jmax(0.0, (f4718(v_40256, card5_40223, k_40229, q2_40235) - 1.0));
for (; ({ double t74757 = y_40262; (t74757 < Jmin(ny_40237, (f4718(u_40255, card5_40223, k_40229, q2_40235) + 1.0))); }); (y_40262 = (y_40262 + 1.0))) {
{ double x_40263 = Jmax(0.0, f4717(a2_40253, card5_40223, k_40229, q2_40235));
for (; ({ double t74759 = x_40263; (t74759 < Jmin(nx_40236, (f4717(b_40254, card5_40223, k_40229, q2_40235) + 1.0))); }); (x_40263 = (x_40263 + 1.0))) {
if (truthy(element(on14_40238, ({ double t74760 = (y_40262 * nx_40236); (t74760 + x_40263); })))) {
(void)({ double t74763 = ({ double t74761 = (y_40262 * nx_40236); (t74761 + x_40263); }); ({ const Value t74762 = add(i_40257, Value(1.0)); put(tr_40239, Value(t74763), t74762); t74762; }); });
}
} }
} }
return undefined;
}
// slope2 138587
Value f4740(double dx_40428, double dz_40429, Value swim2_40364, Value sc_40359, Value out10_40361, Value X_40384, Value ex_40390, Value eb_40391, Value Z7_40385, Value i_40360, Value sg_40367, double cs2_40376, double sn_40377) { Globals& G = *now_; 
return ({ const Value t74928[] = {Value((({ Value t74929 = f4738(Value(dx_40428), Value(dz_40429), swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377); (num(t74929) - num(f4738(Value((-dx_40428)), Value((-dz_40429)), swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74928, uint32_t(3)); });
}
// sheet 138594
Value w4743(const Call& c) { (void)c;   const Value f3_40365 = c.fn->held_()[0]; const Value lots_40393 = c.fn->held_()[1]; const Value out10_40361 = c.fn->held_()[2]; const Value X_40384 = c.fn->held_()[3]; const Value ex_40390 = c.fn->held_()[4]; const Value eb_40391 = c.fn->held_()[5]; const Value Z7_40385 = c.fn->held_()[6]; const Value swim2_40364 = c.fn->held_()[7]; const Value sc_40359 = c.fn->held_()[8]; const Value i_40360 = c.fn->held_()[9]; const Value sg_40367 = c.fn->held_()[10]; const double cs2_40376 = num(c.fn->held_()[11]); const double sn_40377 = num(c.fn->held_()[12]);  Value x_40437 = c[0]; Value b_40438 = c[1]; Value low9_40439 = c[2]; 
Value q3_40440 = f4739(x_40437, b_40438, X_40384, ex_40390, eb_40391, Z7_40385);
Value y_40441 = Value(0.0);
if (truthy(low9_40439)) {
(void)(y_40441 = f4738(x_40437, b_40438, swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377));
} else {
{
Value s2_40442 = null;
for (Walk t74939(get(f3_40365, NM(117), SITE(46489))); t74939.next();) { Value e_40443 = t74939.now();
if (((less(x_40437, Value((num(get(e_40443, NM(321), SITE(46490))) - 1.0)), 1) && less(x_40437, add(get(e_40443, NM(322), SITE(46491)), Value(1.0)), 0)) && !truthy(({ const Value t74941 = s2_40442; !truthy(t74941) ? t74941 : Value(({ Value t74940 = get(s2_40442, NM(369), SITE(46492)); less(t74940, get(e_40443, NM(369), SITE(46493)), 1); })); })))) {
(void)(s2_40442 = e_40443);
}
}
(void)(y_40441 = ({ const Value t74948 = ({ const Value t74947 = s2_40442; !truthy(t74947) ? t74947 : ({ Value t74943; t74943 = ({ const Value t74946 = ({ const Value t74944 = lots_40393; ({ const Value t74945[] = {get(s2_40442, NM(1318), SITE(46494))}; invoke(t74944, NM(75), SITE(46495), t74945, uint32_t(1)); }); }); if (t74946.none()) goto L74942; element(t74946, 2.0); }); L74942: t74943; }); }); truthy(t74948) ? t74948 : f4738(x_40437, b_40438, swim2_40364, sc_40359, out10_40361, X_40384, ex_40390, eb_40391, Z7_40385, i_40360, sg_40367, cs2_40376, sn_40377); }));
}
}
return listed({element(q3_40440, 0.0), Value(({ Value t74949 = y_40441; (num(t74949) - num(get(out10_40361, NM(8), SITE(46496)))); })), element(q3_40440, 1.0)});
}
// function 138718
Value w4767(const Call& c) { (void)c;   const Value t_40574 = c.fn->held_()[0];  Value v_40586 = c[0]; Value k_40587 = c[1]; 
return Value(({ double t75081 = (num(v_40586) * 0.55); (t75081 + (num(element(get(t_40574, NM(1113), SITE(46626)), k_40587)) * 0.25)); }));
}
// at 139853
Value w4835(const Call& c) { (void)c; Value self = c.self;  const Value w_40951 = c.fn->held_()[0]; const Value height_40958 = c.fn->held_()[1]; const Value a0_40956 = c.fn->held_()[2]; const Value H0_40955 = c.fn->held_()[3]; const Value m3_40952 = c.fn->held_()[4];  Value s2_40969 = c[0]; Value t_40970 = c[1]; 
Value q2_40971 = ({ Obj* t75954 = object(13); copyInto(t75954, ({ const Value t75955 = w_40951; ({ const Value t75956[] = {s2_40969, t_40970}; invoke(t75955, NM(81), SITE(47308), t75956, uint32_t(2)); }); })); t75954->put(NM(42), f4824(s2_40969, H0_40955, w_40951, m3_40952)); t75954->put(NM(648), Value(0.0)); t75954->put(NM(683), Value(0.0)); t75954->put(NM(722), Value(0.0)); t75954->put(NM(669), a0_40956); t75954->put(NM(670), TX(593)); t75954->put(NM(724), TX(43)); t75954->put(NM(93), TX(52)); t75954->put(NM(92), Value(0.1)); t75954->put(NM(695), null); t75954->put(NM(726), null); t75954->put(NM(462), null); Value{t75954}; });
if (truthy(({ const Value t75957 = global(NM(50), SITE(47309)); ({ const Value t75958[] = {self, TX(2681)}; invoke(t75957, NM(1904), SITE(47310), t75958, uint32_t(2)); }); }))) {
(void)({ const Value t75959 = self; ({ const Value t75960[] = {q2_40971, s2_40969, t_40970}; invoke(t75959, NM(732), SITE(47311), t75960, uint32_t(3)); }); });
}
return q2_40971;
}
// function 144916
Value w5161(const Call& c) { (void)c;     Value q2_42992 = c[0]; 
return element(get(q2_42992, NM(124), SITE(49419)), 2.0);
}
// function 145207
Value w5222(const Call& c) { (void)c;   const Value s2_43372 = c.fn->held_()[0];  const Value t79849 = listOf(c[0]); Value y_43375 = element(t79849, 0.0); Value a2_43376 = element(t79849, 1.0); Value b_43377 = element(t79849, 2.0); Value e_43378 = element(t79849, 3.0); Value f3_43379 = element(t79849, 4.0); 
return listed({listed({Value((num(s2_43372) * num(a2_43376))), y_43375, e_43378}), listed({Value((num(s2_43372) * num(b_43377))), y_43375, e_43378}), listed({Value((num(s2_43372) * num(b_43377))), y_43375, f3_43379}), listed({Value((num(s2_43372) * num(a2_43376))), y_43375, f3_43379})});
}
// speed 156838
double f5436(double k_44824, Value pos_44813) { Globals& G = *now_; 
return (({ double t82480 = ({ Value t82479 = ({ const Value t82477[] = {pos_44813, Value(((k_44824 / 2.0) + 1.2))}; call(G.at15_5195, undefined, t82477, uint32_t(2)); }); (num(t82479) - num(({ const Value t82478[] = {pos_44813, Value(((k_44824 / 2.0) - 1.2))}; call(G.at15_5195, undefined, t82478, uint32_t(2)); }))); }); (t82480 / (Jmin(((k_44824 / 2.0) + 1.2), (num(lengthOf(pos_44813, SITE(51268))) - 1.0)) - Jmax(((k_44824 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 172182
Value w5596(const Call& c) { (void)c;   Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45669 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45882 = c.fn->held_()[2]; const Value x_45885 = c.fn->held_()[3]; const Value off3_45892 = c.fn->held_()[4]; const Value s2_45881 = c.fn->held_()[5]; Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp67_45702 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45893 = c[0]; 
return ({ const Value t84564[] = {(equal(h4_45893, TX(3155)) ? TX(3154) : get(element(HANDS3_45669->v, h4_45893), NM(91), SITE(53185))), listed({TX(575), get(c2_45882, NM(80), SITE(53186)), get(x_45885, NM(80), SITE(53187)), h4_45893}), made(SHAPE(859), {f5618(x_45885, h4_45893, round53_45701, HANDS3_45669), (equal(h4_45893, TX(3155)) ? get(x_45885, NM(2188), SITE(53188)) : Value(0.0)), Value(1.0), off3_45892, (equal(h4_45893, TX(3155)) ? glue({TX(3102), Value(Jround((num(f5617(s2_45881, c2_45882, x_45885, h4_45893, clamp67_45702, HANDS3_45669)) * 100.0))), TX(3156)}) : (equal(h4_45893, TX(3159)) ? TX(3157) : TX(3158)))})}; call(ch2_45687->v, undefined, t84564, uint32_t(3)); });
}
// rest 171947
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45731 = c.fn->held_()[6]; const Value hit3_45683 = c.fn->held_()[7]; Box* HANDS3_45669 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45709 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45690 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45692 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45708 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45678 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45710 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45727 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_46009 = c[0]; Value id_46010 = c[1]; 
(void)({ const Value t84859[] = {s2_46009}; call(free4_45706, undefined, t84859, uint32_t(1)); });
Value c2_46011 = ({ const Value t84860[] = {s2_46009, id_46010}; call(own9_45681->v, undefined, t84860, uint32_t(2)); }); Value x_46012 = ({ const Value t84864 = ({ Value t84862; t84862 = ({ const Value t84863 = c2_46011; if (t84863.none()) goto L84861; get(t84863, NM(692), SITE(53462)); }); L84861: t84862; }); !truthy(t84864) ? t84864 : f5605(c2_46011); });
(void)({ const Value t84865[] = {({ const Value t84872 = ({ const Value t84868 = x_46012; !truthy(t84868) ? t84868 : Value(({ Value t84867 = get(c2_46011, NM(143), SITE(53463)); less(t84867, ({ const Value t84866[] = {s2_46009}; call(stamp3_45680->v, undefined, t84866, uint32_t(1)); }), 2); })); }); !truthy(t84872) ? t84872 : Value(!truthy(({ Value t84870; t84870 = ({ const Value t84871 = get(c2_46011, NM(2148), SITE(53464)); if (t84871.none()) goto L84869; get(t84871, NM(12), SITE(53465)); }); L84869: t84870; }))); }), TX(3086)}; call(need3_45677, undefined, t84865, uint32_t(2)); });
Value l_46013 = ({ const Value t84874 = get(({ Value t84873 = G.KITS_130; element(t84873, get(get(c2_46011, NM(692), SITE(53466)), NM(152), SITE(53467))); }), NM(885), SITE(53468)); ({ const Value t84875[] = {Value(function(w5642, "", 1, {c2_46011}, 2))}; invoke(t84874, NM(70), SITE(53469), t84875, uint32_t(1)); }); }); Value p_46014 = f5651(c2_46011, round53_45701, HANDS3_45669);
(void)({ const Value t84876[] = {s2_46009, get(p_46014, NM(718), SITE(53470))}; call(cash3_45675->v, undefined, t84876, uint32_t(2)); });
(void)({ const Value t84877[] = {s2_46009, Value((-num(get(p_46014, NM(718), SITE(53471))))), TX(3206)}; call(pay3_45674->v, undefined, t84877, uint32_t(3)); });
Value t_46015 = TX(2);
for (Walk t84878(l_46013); t84878.next();) { Value x2_46017 = t84878.now();
(void)(t_46015 = ({ Value t84880 = get(x2_46017, NM(80), SITE(53472)); f5556(s2_46009, c2_46011, t84880, ({ const Value t84879[] = {s2_46009, get(get(HANDS3_45669->v, NM(2207), SITE(53473)), NM(2202), SITE(53474))}; call(hit3_45683, undefined, t84879, uint32_t(2)); }), TX(3161), FAULTS2_45670, cap5_45698, the2_45692, canHave2_45708, bodily_45728, known5_45678, stamp3_45680, sponsorOffers2_45710, OWNED2_45727); }));
}
(void)({ const Value t84883 = ({ Value t84882 = ({ const Value t84881[] = {s2_46009}; call(stamp3_45680->v, undefined, t84881, uint32_t(1)); }); add(t84882, get(p_46014, NM(2192), SITE(53475))); }); set(c2_46011, NM(143), t84883, SITE(53476)); t84883; });
(void)({ const Value t84884 = listed({TX(3161), get(c2_46011, NM(143), SITE(53477))}); set(c2_46011, NM(81), t84884, SITE(53478)); t84884; });
(void)({ const Value t84885 = glue({TX(3208), t_46015}); set(c2_46011, NM(2113), t84885, SITE(53479)); t84885; });
(void)({ const Value t84886[] = {s2_46009, TX(3161), get(({ Value t84887 = G.KITS_130; element(t84887, get(get(c2_46011, NM(692), SITE(53480)), NM(152), SITE(53481))); }), NM(6), SITE(53482)), TX(3209), ({ const Value t84890 = ({ const Value t84888 = l_46013; ({ const Value t84889[] = {Value(function(w5643, "", 1, {}, 2))}; invoke(t84888, NM(206), SITE(53483), t84889, uint32_t(1)); }); }); ({ const Value t84891[] = {Value(0.0), Value(8.0)}; invoke(t84890, NM(74), SITE(53484), t84891, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45709->v, undefined, t84886, uint32_t(7)); });
(void)({ const Value t84892[] = {s2_46009, glue({TX(3210), ({ const Value t84893[] = {get(({ Value t84894 = G.KITS_130; element(t84894, get(get(c2_46011, NM(692), SITE(53485)), NM(152), SITE(53486))); }), NM(6), SITE(53487))}; call(carName2_45690->v, undefined, t84893, uint32_t(1)); }), TX(3211), ({ const Value t84895[] = {get(p_46014, NM(718), SITE(53488))}; call(money2_45700->v, undefined, t84895, uint32_t(1)); }), TX(3039), get(p_46014, NM(2192), SITE(53489)), TX(3212)})}; call(note2_45673->v, undefined, t84892, uint32_t(2)); });
return undefined;
}
// settle 173500
Value w5744(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46232 = c.fn->held_()[0]; const Value own9_46244 = c.fn->held_()[1]; const Value CARS7_46229 = c.fn->held_()[2]; const Value simOf2_46240 = c.fn->held_()[3]; const Value D11_46228 = c.fn->held_()[4]; const Value round53_46238 = c.fn->held_()[5]; const Value prize2_46235 = c.fn->held_()[6]; const Value known5_46236 = c.fn->held_()[7]; const Value pay3_46234 = c.fn->held_()[8]; const Value stamp3_46231 = c.fn->held_()[9]; const Value the2_46246 = c.fn->held_()[10]; const Value money2_46237 = c.fn->held_()[11]; const Value The2_46247 = c.fn->held_()[12]; const Value cap5_46248 = c.fn->held_()[13]; const Value note2_46233 = c.fn->held_()[14];  Value s2_46336 = c[0]; Value res_46337 = c[1]; 
Value e_46338 = get(s2_46336, NM(2255), SITE(54106)); Value W9_46339 = get(s2_46336, NM(2090), SITE(54107));
(void)({ const Value t85504[] = {Value((equal(({ Value t85506; t85506 = ({ const Value t85507 = e_46338; if (t85507.none()) goto L85505; get(t85507, NM(83), SITE(54108)); }); L85505: t85506; }), TX(3298)) && equal(get(e_46338, NM(1913), SITE(54109)), TX(2398)))), TX(3301)}; call(need3_46232, undefined, t85504, uint32_t(2)); });
(void)eraseName(e_46338, NM(176));
(void)eraseName(e_46338, NM(1576));
(void)({ const Value t85508 = Value(array()); set(s2_46336, NM(2254), t85508, SITE(54110)); t85508; });
Value c2_46340 = ({ const Value t85509[] = {s2_46336, get(e_46338, NM(2252), SITE(54111))}; call(own9_46244, undefined, t85509, uint32_t(2)); }); Value C7_46341 = element(CARS7_46229, get(c2_46340, NM(532), SITE(54112))); Value k_46342 = ({ const Value t85510[] = {get(e_46338, NM(80), SITE(54113))}; call(G.courseIn_5748, undefined, t85510, uint32_t(1)); }); Value was_46343 = made(SHAPE(894), {get(c2_46340, NM(2001), SITE(54114)), get(c2_46340, NM(2008), SITE(54115)), get(c2_46340, NM(2152), SITE(54116))}); Value start3_46344 = ({ const Value t85511[] = {s2_46336, c2_46340}; call(simOf2_46240, undefined, t85511, uint32_t(2)); }); Value km_46345 = ({ const Value t85512[] = {Value(({ const double t85513 = num(get(res_46337, NM(1628), SITE(54117))); truthy(t85513) ? t85513 : 0.0; })), Value(0.0), Value(((num(get(k_46342, NM(85), SITE(54118))) / 1000.0) + 3.0))}; call(G.clamp42_5745, undefined, t85512, uint32_t(3)); }); bool quit_46346 = equal(get(res_46337, NM(143), SITE(54119)), TX(3302)); bool out10_46347 = !!truthy(get(res_46337, NM(143), SITE(54120)));
double r4_46349 = ({ double t85519 = ({ double t85516 = (num(km_46345) / G.UNIT_5742); (t85516 * num(({ const Value t85514 = D11_46228; ({ const Value t85515[] = {s2_46336}; invoke(t85514, NM(2256), SITE(54121), t85515, uint32_t(1)); }); }))); }); (t85519 * num(({ const Value t85517 = D11_46228; ({ const Value t85518[] = {c2_46340}; invoke(t85517, NM(2257), SITE(54122), t85518, uint32_t(1)); }); }))); });
(void)({ const Value t85520 = c2_46340; const Value t85522 = get(t85520, NM(2001), SITE(54123)); const double t85523 = (num(t85522) - ({ double t85532 = f5745(TX(1567), get(res_46337, NM(2001), SITE(54124)), start3_46344); (t85532 + ({ double t85531 = ({ double t85529 = ({ double t85526 = (num(get(C7_46341, NM(785), SITE(54125))) * r4_46349); (t85526 * num(({ const Value t85524 = D11_46228; ({ const Value t85525[] = {c2_46340, TX(3028)}; invoke(t85524, NM(2258), SITE(54126), t85525, uint32_t(2)); }); }))); }); (t85529 * num(({ const Value t85527 = D11_46228; ({ const Value t85528[] = {c2_46340}; invoke(t85527, NM(2259), SITE(54127), t85528, uint32_t(1)); }); }))); }); (t85531 * num(({ const Value t85530 = get(c2_46340, NM(2153), SITE(54128)); truthy(t85530) ? t85530 : Value(1.0); }))); })); })); set(t85520, NM(2001), Value(t85523), SITE(54129)); t85523; });
(void)({ const Value t85533 = c2_46340; const Value t85535 = get(t85533, NM(2008), SITE(54130)); const double t85536 = (num(t85535) - ({ double t85539 = f5745(TX(3006), get(res_46337, NM(2008), SITE(54131)), start3_46344); (t85539 + ((0.38 * r4_46349) * num(({ const Value t85537 = D11_46228; ({ const Value t85538[] = {c2_46340, TX(178)}; invoke(t85537, NM(2258), SITE(54132), t85538, uint32_t(2)); }); })))); })); set(t85533, NM(2008), Value(t85536), SITE(54133)); t85536; });
(void)({ const Value t85540 = c2_46340; const Value t85542 = get(t85540, NM(2152), SITE(54134)); const double t85543 = (num(t85542) - (0.5 * r4_46349)); set(t85540, NM(2152), Value(t85543), SITE(54135)); t85543; });
if (truthy(get(C7_46341, NM(2151), SITE(54136)))) {
(void)({ const double t85544 = (truthy(get(res_46337, NM(2154), SITE(54138))) ? 0.0 : Jmax(0.0, (num(get(c2_46340, NM(2154), SITE(54137))) - (0.35 * r4_46349)))); set(c2_46340, NM(2154), Value(t85544), SITE(54139)); t85544; });
}
(void)({ Value t85550 = get(c2_46340, NM(1845), SITE(54146)); ({ const double t85549 = (truthy(get(res_46337, NM(2260), SITE(54145))) ? 0.0 : Jmax(0.0, ({ Value t85548 = get(get(c2_46340, NM(1845), SITE(54140)), NM(12), SITE(54141)); (num(t85548) - ({ double t85547 = (f5745(TX(3303), get(res_46337, NM(1845), SITE(54142)), start3_46344) * 0.5); Jmax(t85547, (({ double t85546 = (num(km_46345) * G.RACEKM_5741); (t85546 / num(({ Value t85545 = G.TYREKM_5744; element(t85545, get(get(c2_46340, NM(1845), SITE(54143)), NM(83), SITE(54144))); }))); }) * 100.0)); })); }))); set(t85550, NM(12), Value(t85549), SITE(54147)); t85549; }); });
if (!looseEqual(get(c2_46340, NM(2164), SITE(54148)), null)) {
(void)({ const double t85551 = Jround(num(add(add(get(c2_46340, NM(2164), SITE(54149)), km_46345), Value(2.0)))); set(c2_46340, NM(2164), Value(t85551), SITE(54150)); t85551; });
}
(void)({ const Value t85552 = D11_46228; ({ const Value t85553[] = {c2_46340, Value(0.05)}; invoke(t85552, NM(2112), SITE(54151), t85553, uint32_t(2)); }); });
(void)({ const Value t85554 = D11_46228; ({ const Value t85555[] = {s2_46336, c2_46340, Value(1.0)}; invoke(t85554, NM(1245), SITE(54152), t85555, uint32_t(3)); }); });
Value broke_46350 = ({ const Value t85556 = listed({TX(1567), TX(3006)}); ({ const Value t85557[] = {Value(function(w5746, "", 1, {c2_46340}, 2))}; invoke(t85556, NM(70), SITE(54153), t85557, uint32_t(1)); }); }); Value lose_46351 = ({ const Value t85558[] = {Value((100.0 - num(({ const Value t85559 = get(res_46337, NM(2034), SITE(54154)); !t85559.none() ? t85559 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp42_5745, undefined, t85558, uint32_t(3)); });
double bill_46352 = ((({ double t85561 = (less(lose_46351, Value(4.0), 0) ? 0.0 : (num(lose_46351) * G.BENT_5743)); (t85561 * ({ Value t85560 = get(C7_46341, NM(2261), SITE(54155)); (num(t85560) - num(get(C7_46341, NM(2262), SITE(54156)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85562 = broke_46350; ({ const Value t85563[] = {TX(1567)}; invoke(t85562, NM(443), SITE(54157), t85563, uint32_t(1)); }); }))) {
(void)(bill_46352 = ({ double t85564 = bill_46352; (t85564 + (num(get(C7_46341, NM(2149), SITE(54158))) * 0.3)); }));
}
if (truthy(({ const Value t85565 = broke_46350; ({ const Value t85566[] = {TX(3006)}; invoke(t85565, NM(443), SITE(54159), t85566, uint32_t(1)); }); }))) {
(void)(bill_46352 = ({ double t85567 = bill_46352; (t85567 + (num(get(C7_46341, NM(488), SITE(54160))) * 0.3)); }));
}
for (Walk t85568(listed({TX(1567), TX(3006), TX(3007)})); t85568.next();) { Value f3_46371 = t85568.now();
(void)({ const double t85570 = ({ double t85569 = Jmin(num(element(was_46343, f3_46371)), 12.0); Jmax(t85569, num(element(c2_46340, f3_46371))); }); put(c2_46340, f3_46371, Value(t85570)); t85570; });
}
(void)(bill_46352 = (truthy(bill_46352) ? Jmax(15.0, num(({ const Value t85571[] = {Value(bill_46352)}; call(round53_46238, undefined, t85571, uint32_t(1)); }))) : 0.0));
bool wreck3_46353 = ((out10_46347 && !quit_46346) || less(lengthOf(broke_46350, SITE(54161)), Value(0.0), 1)); Value paid2_46354 = ((wreck3_46353 || out10_46347) ? Value(0.0) : ({ const Value t85573 = ({ Value t85572 = get(e_46338, NM(2248), SITE(54162)); element(t85572, (num(get(res_46337, NM(1145), SITE(54163))) - 1.0)); }); truthy(t85573) ? t85573 : Value(0.0); }));
if (equal(get(res_46337, NM(488), SITE(54164)), Value(2.0))) {
(void)({ const bool t85574 = true; set(e_46338, NM(2152), Value(t85574), SITE(54165)); t85574; });
}
({ const Value t85575 = W9_46339; const Value t85577 = get(t85575, NM(126), SITE(54166)); const double t85578 = (num(t85577) + 1.0); set(t85575, NM(126), Value(t85578), SITE(54167)); t85578; });
(void)({ const Value t85579 = get(W9_46339, NM(2104), SITE(54168)); ({ const Value t85580[] = {Value((wreck3_46353 ? 1.0 : 0.0))}; invoke(t85579, NM(2), SITE(54169), t85580, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46339, NM(2104), SITE(54170)), SITE(54171)), Value(5.0), 1)) {
(void)({ const Value t85581 = get(W9_46339, NM(2104), SITE(54172)); invoke(t85581, NM(224), SITE(54173), nullptr, uint32_t(0)); });
}
Value got_46355 = (truthy(paid2_46354) ? ({ const Value t85582[] = {s2_46336, paid2_46354}; call(prize2_46235, undefined, t85582, uint32_t(2)); }) : Value(0.0)); bool won_46356 = (!out10_46347 && equal(get(res_46337, NM(1145), SITE(54174)), Value(1.0)));
if (won_46356) {
({ const Value t85583 = W9_46339; const Value t85585 = get(t85583, NM(2235), SITE(54175)); const double t85586 = (num(t85585) + 1.0); set(t85583, NM(2235), Value(t85586), SITE(54176)); t85586; });
}
(void)({ const Value t85587[] = {s2_46336, (out10_46347 ? Value(0.0) : ({ const Value t85589 = ({ Value t85588 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85588, (num(get(res_46337, NM(1145), SITE(54177))) - 1.0)); }); !t85589.none() ? t85589 : Value(0.2); }))}; call(known5_46236, undefined, t85587, uint32_t(2)); });
double fuel2_46357 = ({ double t85594 = Jmax(0.0, num(get(s2_46336, NM(2121), SITE(54178)))); Jmin(t85594, Jround(({ double t85593 = ({ const double t85590 = num(get(res_46337, NM(2263), SITE(54179))); truthy(t85590) ? t85590 : 0.0; }); (t85593 * num(({ const Value t85591 = D11_46228; ({ const Value t85592[] = {s2_46336, get(e_46338, NM(104), SITE(54180))}; invoke(t85591, NM(2264), SITE(54181), t85592, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46357)) {
(void)({ const Value t85595[] = {s2_46336, Value((-fuel2_46357)), TX(54)}; call(pay3_46234, undefined, t85595, uint32_t(3)); });
}
double mine7_46358 = ({ double t85597 = Jround((bill_46352 / 2.0)); Value t85598 = get(e_46338, NM(459), SITE(54182)); Jmin(Jmin(t85597, num(t85598)), Jmax(0.0, ({ Value t85596 = get(s2_46336, NM(2121), SITE(54183)); (num(t85596) - G.KEEP9_5747); }))); });
if (truthy(mine7_46358)) {
(void)({ const Value t85599[] = {s2_46336, Value((-mine7_46358)), TX(3304)}; call(pay3_46234, undefined, t85599, uint32_t(3)); });
}
double tow_46359 = (wreck3_46353 ? ({ double t85601 = G.TOW2_5746; Jmin(t85601, Jmax(0.0, ({ Value t85600 = get(s2_46336, NM(2121), SITE(54184)); (num(t85600) - G.KEEP9_5747); }))); }) : 0.0);
if (truthy(tow_46359)) {
(void)({ const Value t85602[] = {s2_46336, Value((-tow_46359)), TX(3305)}; call(pay3_46234, undefined, t85602, uint32_t(3)); });
}
Value old3_46360 = ({ Value t85603 = get(W9_46339, NM(2086), SITE(54185)); element(t85603, get(e_46338, NM(80), SITE(54186))); }); bool best2_46361 = ((!out10_46347 && less(get(res_46337, NM(507), SITE(54187)), Value(0.0), 1)) && (!truthy(old3_46360) || ({ Value t85604 = get(res_46337, NM(507), SITE(54188)); less(t85604, element(old3_46360, 0.0), 0); })));
if (best2_46361) {
(void)({ Value t85606 = get(W9_46339, NM(2086), SITE(54191)); Value t85607 = get(e_46338, NM(80), SITE(54192)); ({ const Value t85605 = listed({Value((Jround((num(get(res_46337, NM(507), SITE(54189))) * 10.0)) / 10.0)), get(c2_46340, NM(532), SITE(54190))}); put(t85606, t85607, t85605); t85605; }); });
}
Value his2_46362 = ({ const Value t85611 = get(e_46338, NM(1914), SITE(54193)); !truthy(t85611) ? t85611 : ({ const Value t85609 = ({ const Value t85608 = get(res_46337, NM(871), SITE(54194)); truthy(t85608) ? t85608 : Value(array()); }); ({ const Value t85610[] = {Value(function(w5747, "", 1, {e_46338}, 2))}; invoke(t85609, NM(208), SITE(54195), t85610, uint32_t(1)); }); }); }); bool beat3_46363 = ((!!truthy(his2_46362) && !out10_46347) && (!!truthy(get(his2_46362, NM(143), SITE(54196))) || ({ Value t85612 = get(his2_46362, NM(1145), SITE(54197)); less(t85612, get(res_46337, NM(1145), SITE(54198)), 1); })));
if (truthy(get(e_46338, NM(1914), SITE(54199)))) {
{
Value m3_46373 = ({ const Value t85614 = get(W9_46339, NM(2226), SITE(54200)); const Value t85615 = get(e_46338, NM(1914), SITE(54201)); Value t85613 = element(t85614, t85615); if (!truthy(t85613)) { t85613 = listed({Value(0.0), Value(0.0)}); put(t85614, t85615, t85613); } t85613; });
({ const Value t85616 = m3_46373; const Value t85617 = Value((beat3_46363 ? 0.0 : 1.0)); const Value t85618 = element(t85616, t85617); const double t85619 = (num(t85618) + 1.0); put(t85616, t85617, Value(t85619)); t85619; });
(void)({ const Value t85621 = element(({ Value t85620 = G.MEET_5734; element(t85620, get(e_46338, NM(1914), SITE(54202))); }), (beat3_46363 ? TX(3306) : TX(3307))); set(e_46338, NM(2265), t85621, SITE(54203)); t85621; });
}
}
(void)({ const Value t85622 = TX(2896); set(e_46338, NM(1913), t85622, SITE(54204)); t85622; });
(void)({ const bool t85623 = won_46356; set(e_46338, NM(2266), Value(t85623), SITE(54205)); t85623; });
(void)({ const Value t85636 = made(SHAPE(895), {get(res_46337, NM(1145), SITE(54206)), get(res_46337, NM(267), SITE(54207)), ({ const Value t85624 = get(res_46337, NM(143), SITE(54208)); truthy(t85624) ? t85624 : TX(2); }), (out10_46347 ? null : get(res_46337, NM(507), SITE(54209))), Value(Jround(num(({ const Value t85625 = get(res_46337, NM(13), SITE(54210)); truthy(t85625) ? t85625 : Value(0.0); })))), Value(Jround(num(lose_46351))), ({ const Value t85626 = get(res_46337, NM(1985), SITE(54211)); truthy(t85626) ? t85626 : Value(0.0); }), Value(!!truthy(get(res_46337, NM(2268), SITE(54212)))), Value((Jround((num(km_46345) * 10.0)) / 10.0)), ({ const Value t85630 = ({ Value t85628; t85628 = ({ const Value t85629 = old3_46360; if (t85629.none()) goto L85627; element(t85629, 0.0); }); L85627: t85628; }); truthy(t85630) ? t85630 : Value(0.0); }), Value(best2_46361), ({ const Value t85634 = ({ const Value t85632 = ({ const Value t85631 = get(res_46337, NM(871), SITE(54213)); truthy(t85631) ? t85631 : Value(array()); }); ({ const Value t85633[] = {Value(0.0), Value(4.0)}; invoke(t85632, NM(74), SITE(54214), t85633, uint32_t(2)); }); }); ({ const Value t85635[] = {Value(function(w5748, "", 1, {}, 2))}; invoke(t85634, NM(16), SITE(54215), t85635, uint32_t(1)); }); }), got_46355, Value(fuel2_46357), Value(bill_46352), Value(mine7_46358), Value((bill_46352 - mine7_46358)), Value(tow_46359), broke_46350, Value(wreck3_46353)}); set(e_46338, NM(1320), t85636, SITE(54216)); t85636; });
Value b_46364 = f5731(s2_46336, TX(2896), made(SHAPE(896), {e_46338, Value(out10_46347), Value(wreck3_46353), get(res_46337, NM(1145), SITE(54217)), Value(won_46356)}));
if (truthy(b_46364)) {
{
(void)({ const Value t85637 = b_46364; set(e_46338, NM(1449), t85637, SITE(54218)); t85637; });
(void)({ Value t85640 = get(W9_46339, NM(2251), SITE(54219)); Value t85641 = get(b_46364, NM(152), SITE(54220)); ({ const Value t85639 = ({ const Value t85638[] = {s2_46336}; call(stamp3_46231, undefined, t85638, uint32_t(1)); }); put(t85640, t85641, t85639); t85639; }); });
}
}
Value C22_46365 = ({ Value t85642 = G.CIRCLES_5733; element(t85642, get(e_46338, NM(104), SITE(54221))); }); Value at19_46366 = ({ const Value t85644 = ({ Value t85643 = G.NTH2_5732; element(t85643, get(res_46337, NM(1145), SITE(54222))); }); truthy(t85644) ? t85644 : TX(3308); }); Value line10_46367 = (won_46356 ? listed({glue({get(k_46342, NM(91), SITE(54223)), TX(2835), get(C22_46365, NM(91), SITE(54224)), TX(3309), ({ const Value t85645[] = {get(c2_46340, NM(532), SITE(54225))}; call(the2_46246, undefined, t85645, uint32_t(1)); }), TX(3039), ({ const Value t85646[] = {got_46355}; call(money2_46237, undefined, t85646, uint32_t(1)); }), TX(2884)}), glue({TX(3310), get(k_46342, NM(91), SITE(54226)), TX(3039), ({ const Value t85647[] = {got_46355}; call(money2_46237, undefined, t85647, uint32_t(1)); }), TX(3103), get(C22_46365, NM(922), SITE(54227)), TX(2884)}), glue({TX(3311), get(k_46342, NM(91), SITE(54228)), TX(3312), ({ const Value t85648[] = {got_46355}; call(money2_46237, undefined, t85648, uint32_t(1)); }), TX(2884)})}) : (quit_46346 ? listed({glue({get(k_46342, NM(91), SITE(54229)), TX(2835), get(C22_46365, NM(91), SITE(54230)), TX(3313)})}) : (wreck3_46353 ? listed({glue({get(k_46342, NM(91), SITE(54231)), TX(3039), ({ const Value t85649[] = {get(c2_46340, NM(532), SITE(54232))}; call(The2_46247, undefined, t85649, uint32_t(1)); }), TX(3314)}), glue({TX(3315), get(k_46342, NM(91), SITE(54233)), TX(3316)})}) : (truthy(got_46355) ? listed({glue({get(k_46342, NM(91), SITE(54234)), TX(2835), get(C22_46365, NM(91), SITE(54235)), TX(3039), ({ const Value t85650[] = {at19_46366}; call(cap5_46248, undefined, t85650, uint32_t(1)); }), TX(2835), ({ const Value t85651[] = {got_46355}; call(money2_46237, undefined, t85651, uint32_t(1)); }), TX(2884)}), glue({({ const Value t85652[] = {at19_46366}; call(cap5_46248, undefined, t85652, uint32_t(1)); }), TX(2861), get(k_46342, NM(91), SITE(54236)), TX(3039), ({ const Value t85653[] = {got_46355}; call(money2_46237, undefined, t85653, uint32_t(1)); }), TX(3317)})}) : listed({glue({get(k_46342, NM(91), SITE(54237)), TX(2835), get(C22_46365, NM(91), SITE(54238)), TX(3039), ({ const Value t85654[] = {at19_46366}; call(cap5_46248, undefined, t85654, uint32_t(1)); }), TX(2938), get(res_46337, NM(267), SITE(54239)), TX(3318)}), glue({TX(3319), at19_46366, TX(2861), get(k_46342, NM(91), SITE(54240)), TX(3320)})})))));
(void)({ const Value t85655[] = {s2_46336, ({ Value t85657 = f5717(s2_46336, 8.0, line10_46367, stamp3_46231); add(t85657, (truthy(mine7_46358) ? glue({TX(67), ({ const Value t85656[] = {Value(mine7_46358)}; call(money2_46237, undefined, t85656, uint32_t(1)); }), TX(3321)}) : TX(2))); }), (won_46356 ? TX(3062) : (wreck3_46353 ? TX(3031) : TX(2)))}; call(note2_46233, undefined, t85655, uint32_t(3)); });
(void)({ const Value t85658 = null; set(W9_46339, NM(219), t85658, SITE(54241)); t85658; });
return undefined;
}
// function 174676
Value w5868(const Call& c) { (void)c;     Value x_46792 = c[0]; 
return Value(!equal(get(x_46792, NM(116), SITE(55422)), TX(3034)));
}
// function 176593
Value w5993(const Call& c) { (void)c;   const Value sat_47176 = c.fn->held_()[0];  Value r4_47218 = c[0]; 
return Value(({ Value t88967 = get(get(r4_47218, NM(779), SITE(57425)), NM(221), SITE(57426)); equal(t88967, element(get(get(sat_47176, NM(2086), SITE(57427)), NM(428), SITE(57428)), 1.0)); }));
}
// wreck 177568
Value w6034(const Call& c) { Globals& G = *now_; (void)c;     Value p_47385 = c[0]; Value x_47386 = c[1]; Value y_47387 = c[2]; Value k_47388 = c[3]; const Value t89409 = listOf(c[4]); Value i_47389 = element(t89409, 0.0); Value coat3_47390 = element(t89409, 1.0); Value u_47391 = element(t89409, 2.0); Value hollow_47392 = c[5]; 
Value A3_47393 = element(G.ART2_708, i_47389); Value n3_47394 = lengthOf(get(A3_47393, NM(236), SITE(57734)), SITE(57735)); Value off3_47395 = (less(u_47391, Value(0.25), 1) ? (less(u_47391, Value(0.5), 1) ? ({ const Value t89410 = get(A3_47393, NM(236), SITE(57736)); ({ const Value t89411[] = {Value(function(w6035, "", 2, {}, 2))}; invoke(t89410, NM(16), SITE(57737), t89411, uint32_t(1)); }); }) : listed({Value((num(n3_47394) - 1.0))})) : null);
(void)({ const Value t89412 = p_47385; ({ const Value t89413[] = {i_47389, x_47386, y_47387, k_47388, made(SHAPE(993), {coat3_47390, Value(1.0), off3_47395, hollow_47392})}; invoke(t89412, NM(1146), SITE(57738), t89413, uint32_t(5)); }); });
if (truthy(off3_47395)) {
for (Walk t89414(off3_47395); t89414.next();) { Value q2_47398 = t89414.now();
(void)({ const Value t89415 = p_47385; ({ const Value t89416[] = {Value((num(add(x_47386, Value((num(get(element(get(A3_47393, NM(236), SITE(57739)), q2_47398), NM(7), SITE(57740))) * num(k_47388))))) - 0.02)), y_47387, Value(0.04), Value(((num(get(element(get(A3_47393, NM(236), SITE(57741)), q2_47398), NM(8), SITE(57742))) * num(k_47388)) * 0.8)), TX(4089), Value(0.0)}; invoke(t89415, NM(61), SITE(57743), t89416, uint32_t(6)); }); });
}
}
if (less(u_47391, Value(0.75), 1)) {
(void)({ const Value t89417 = p_47385; ({ const Value t89418[] = {add(x_47386, Value((0.1 * num(k_47388)))), add(y_47387, Value((0.3 * num(k_47388)))), Value((0.5 * num(k_47388))), Value((0.5 * num(k_47388))), TX(376), Value(0.0)}; invoke(t89417, NM(61), SITE(57744), t89418, uint32_t(6)); }); });
}
return undefined;
}
// function 177724
Value w6061(const Call& c) { (void)c;     Value p2_47482 = c[0]; 
return ({ const Value t89592 = p2_47482; ({ const Value t89593[] = {Value(0.26), Value(0.72), Value(function(w6062, "", 1, {}, 2)), Value(0.05)}; invoke(t89592, NM(638), SITE(57853), t89593, uint32_t(4)); }); });
}
// function 177724
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47483 = c[0]; 
(void)({ const Value t89594 = p3_47483; ({ const Value t89595[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4152)}; invoke(t89594, NM(61), SITE(57854), t89595, uint32_t(5)); }); });
(void)({ const Value t89596 = p3_47483; ({ const Value t89597[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4153), Value(0.0)}; invoke(t89596, NM(61), SITE(57855), t89597, uint32_t(6)); }); });
(void)({ const Value t89598 = p3_47483; ({ const Value t89599[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(998), {G.INK9_6046, TX(4154)})}; invoke(t89598, NM(1146), SITE(57856), t89599, uint32_t(5)); }); });
(void)({ const Value t89600 = p3_47483; ({ const Value t89601[] = {TX(4155), Value(0.0), Value((-0.54)), Value(0.1), TX(4135)}; invoke(t89600, NM(174), SITE(57857), t89601, uint32_t(5)); }); });
(void)({ const Value t89602 = p3_47483; ({ const Value t89603[] = {TX(4156), Value(0.0), Value((-0.62)), Value(0.055), TX(4135), TX(11), Value(500.0)}; invoke(t89602, NM(174), SITE(57858), t89603, uint32_t(7)); }); });
(void)({ const Value t89604 = p3_47483; ({ const Value t89605[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4114), Value(0.0)}; invoke(t89604, NM(124), SITE(57859), t89605, uint32_t(3)); }); });
return undefined;
}
// function 177743
Value w6066(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47487 = c[0]; 
(void)({ const Value t89620[] = {p2_47487, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4148), (truthy(get(s2_47420, NM(2414), SITE(57866))) ? TX(4163) : TX(4164))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4165), (truthy(get(s2_47420, NM(2414), SITE(57867))) ? TX(4164) : TX(4163))})})}; call(G.tins_2476, undefined, t89620, uint32_t(2)); });
return undefined;
}
// function 177749
Value w6069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47490 = c[0]; 
return ({ const Value t89626[] = {p3_47490, Value(2.0)}; call(G.lying_2438, undefined, t89626, uint32_t(2)); });
}
// function 178279
Value w6102(const Call& c) { (void)c;     Value q2_47619 = c[0]; 
return listed({get(q2_47619, NM(80), SITE(58068)), q2_47619});
}
// function 178292
Value w6106(const Call& c) { (void)c;   const Value P15_47622 = c.fn->held_()[0];  Value p2_47635 = c[0]; 
const Value t89927 = listOf(listed({get(get(get(P15_47622, NM(81), SITE(58088)), NM(2420), SITE(58089)), NM(4), SITE(58090)), get(get(get(P15_47622, NM(81), SITE(58091)), NM(2420), SITE(58092)), NM(140), SITE(58093))})); Value w_47636 = element(t89927, 0.0); Value h4_47637 = element(t89927, 1.0);
(void)({ const Value t89928 = p2_47635; ({ const Value t89929[] = {Value((-0.04)), Value((-0.04)), add(w_47636, Value(0.08)), add(h4_47637, Value(0.08)), TX(1836)}; invoke(t89928, NM(61), SITE(58094), t89929, uint32_t(5)); }); });
return undefined;
}
// function 179514
Value w6216(const Call& c) { (void)c;   const Value t_47983 = c.fn->held_()[0];  Value p3_48000 = c[0]; 
(void)({ const Value t90760 = p3_48000; ({ const Value t90761[] = {Value(0.0), Value(0.0), Value(function(w6217, "", 1, {t_47983}, 2)), Value(0.0), Value(1.1)}; invoke(t90760, NM(638), SITE(58547), t90761, uint32_t(5)); }); });
(void)({ const Value t90762 = p3_48000; ({ const Value t90763[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90762, NM(470), SITE(58548), t90763, uint32_t(5)); }); });
return undefined;
}
// still10 179857
Value f6234(Value x_48093, Value V5_48094, Value P15_48095, Value s2_48096) { Globals& G = *now_; 
const Value t90915 = V5_48094; needObject(t90915); Value k_48097 = get(t90915, NM(152), SITE(58625)); Value X_48098 = get(t90915, NM(481), SITE(58626)); Value g_48099 = get(t90915, NM(8), SITE(58627)); Value w_48100 = get(t90915, NM(4), SITE(58628)); Value h4_48101 = get(t90915, NM(140), SITE(58629)); Value B14_48102 = get(V5_48094, NM(456), SITE(58630)); Value p_48103 = ({ const Value t90916[] = {x_48093, k_48097}; construct(G.Pen2_2429, t90916, uint32_t(2)); }); Value R6_48104 = ({ const Value t90917[] = {Value(17.0)}; call(G.rng4_6172, undefined, t90917, uint32_t(1)); }); Value D11_48105 = ({ Value t90918 = G.PLACES7_6180; element(t90918, get(P15_48095, NM(1145), SITE(58631))); }); const Value t90920 = ({ const Value t90919[] = {s2_48096, Value((equal(get(P15_48095, NM(1145), SITE(58632)), TX(3638)) ? 0.56 : 0.0))}; call(G.light4_6182, undefined, t90919, uint32_t(2)); }); needObject(t90920); Value d_48106 = get(t90920, NM(473), SITE(58633)); Value dim15_48107 = get(t90920, NM(215), SITE(58634)); Value up6_48108 = get(t90920, NM(145), SITE(58635)); Value lo_48109 = get(t90920, NM(319), SITE(58636)); double L5_48110 = (num(w_48100) / num(k_48097)); bool sn_48111 = equal(get(s2_48096, NM(729), SITE(58637)), Value(2.0)); Value hz_48112 = get(s2_48096, NM(1468), SITE(58638));
Value G23_48113 = undefined;
(void)(G23_48113 = ({ const Value t90921 = x_48093; ({ const Value t90922[] = {Value(0.0), Value(0.0), Value(0.0), B14_48102}; invoke(t90921, NM(301), SITE(58639), t90922, uint32_t(4)); }); }));
(void)({ const Value t90923 = G23_48113; ({ const Value t90924[] = {Value(0.0), ({ const Value t90925[] = {up6_48108}; call(G.css11_6178, undefined, t90925, uint32_t(1)); })}; invoke(t90923, NM(45), SITE(58640), t90924, uint32_t(2)); }); });
(void)({ const Value t90926 = G23_48113; ({ const Value t90927[] = {Value(1.0), ({ const Value t90928[] = {lo_48109}; call(G.css11_6178, undefined, t90928, uint32_t(1)); })}; invoke(t90926, NM(45), SITE(58641), t90927, uint32_t(2)); }); });
(void)({ const Value t90929 = G23_48113; set(x_48093, NM(27), t90929, SITE(58642)); t90929; });
(void)({ const Value t90930 = x_48093; ({ const Value t90931[] = {Value(0.0), Value(0.0), w_48100, B14_48102}; invoke(t90930, NM(46), SITE(58643), t90931, uint32_t(4)); }); });
if ((less(d_48106, Value(0.35), 0) && !truthy(get(s2_48096, NM(729), SITE(58644))))) {
{ double n3_48120 = 0.0;
for (; (n3_48120 < 40.0); (n3_48120 = (n3_48120 + 1.0))) {
{
(void)({ const Value t90934 = glue({TX(4084), Value(({ double t90933 = ((0.35 - num(d_48106)) * 2.0); (t90933 * num(call(R6_48104, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_48093, NM(27), t90934, SITE(58645)); t90934; });
(void)({ const Value t90935 = x_48093; ({ const Value t90936[] = {Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * num(w_48100))), Value(((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * num(B14_48102)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90935, NM(46), SITE(58646), t90936, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_48096, NM(729), SITE(58647))) && less(d_48106, Value(0.3), 0))) {
(void)({ const Value t90937 = p_48103; ({ const Value t90938[] = {({ const Value t90939[] = {Value((num(get(P15_48095, NM(117), SITE(58648))) - 0.9))}; call(X_48098, undefined, t90939, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_48102) - (3.5 * num(k_48097))))), Value(function(w6235, "", 1, {up6_48108}, 2))}; invoke(t90937, NM(81), SITE(58649), t90938, uint32_t(3)); }); });
}
if (!equal(get(D11_48105, NM(83), SITE(58650)), TX(3638))) {
(void)({ const Value t90940 = p_48103; ({ const Value t90941[] = {Value(0.0), B14_48102, Value(function(w6236, "", 1, {Value(L5_48110), dim15_48107, Value(sn_48111), d_48106, R6_48104, hz_48112}, 2))}; invoke(t90940, NM(81), SITE(58651), t90941, uint32_t(3)); }); });
}
const Value t90942 = listOf(get(P15_48095, NM(688), SITE(58652))); Value a0_48116 = element(t90942, 0.0); Value a1_48117 = element(t90942, 1.0); double W9_48119 = (num(a1_48117) - num(a0_48116));
if (equal(get(D11_48105, NM(83), SITE(58653)), TX(1111))) {
{
(void)f6242(Value(function(w6243, "", 1, {Value(W9_48119), dim15_48107, D11_48105, R6_48104, Value(sn_48111), d_48106}, 2)), p_48103, X_48098, a0_48116, B14_48102);
(void)f6241(TX(4396), Value(function(w6247, "", 1, {dim15_48107, D11_48105}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4397), Value(function(w6248, "", 1, {dim15_48107, D11_48105, d_48106}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4398), Value(function(w6249, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(1963), Value(function(w6250, "", 1, {dim15_48107, D11_48105}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4399), Value(function(w6251, "", 1, {d_48106, dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
}
} else {
if (equal(get(D11_48105, NM(83), SITE(58654)), TX(4401))) {
{
(void)f6242(Value(function(w6252, "", 1, {Value(W9_48119), R6_48104, dim15_48107, D11_48105}, 2)), p_48103, X_48098, a0_48116, B14_48102);
(void)f6241(TX(4402), Value(function(w6253, "", 1, {dim15_48107, D11_48105}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4403), Value(function(w6254, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4404), Value(function(w6255, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(2020), Value(function(w6256, "", 1, {dim15_48107, R6_48104}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
}
} else {
if (equal(get(D11_48105, NM(83), SITE(58655)), TX(628))) {
{
(void)f6242(Value(function(w6257, "", 1, {Value(W9_48119), dim15_48107, D11_48105}, 2)), p_48103, X_48098, a0_48116, B14_48102);
(void)f6241(TX(1963), Value(function(w6258, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(2349), Value(function(w6259, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4405), Value(function(w6261, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
}
}
}
}
if (equal(get(D11_48105, NM(83), SITE(58656)), TX(3638))) {
(void)({ const Value t90943 = p_48103; ({ const Value t90944[] = {Value(0.0), B14_48102, Value(function(w6263, "", 1, {Value(L5_48110), dim15_48107, R6_48104, d_48106}, 2))}; invoke(t90943, NM(81), SITE(58657), t90944, uint32_t(3)); }); });
}
(void)f6241(TX(1112), Value(function(w6264, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4406), Value(function(w6265, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4407), Value(function(w6269, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
if (equal(get(D11_48105, NM(83), SITE(58658)), TX(1111))) {
{
(void)f6241(TX(1737), Value(function(w6270, "", 1, {dim15_48107, D11_48105, s2_48096}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
(void)f6241(TX(4400), Value(function(w6271, "", 1, {dim15_48107}, 2)), p_48103, X_48098, B14_48102, k_48097, P15_48095);
}
}
if (equal(get(D11_48105, NM(83), SITE(58659)), TX(1111))) {
(void)({ const Value t90945 = p_48103; ({ const Value t90946[] = {({ const Value t90947[] = {get(P15_48095, NM(2343), SITE(58660))}; call(X_48098, undefined, t90947, uint32_t(1)); }), B14_48102, Value(function(w6273, "", 1, {Value(L5_48110), X_48098, P15_48095, k_48097, dim15_48107, D11_48105, Value(sn_48111), d_48106}, 2))}; invoke(t90945, NM(81), SITE(58661), t90946, uint32_t(3)); }); });
}
(void)(G23_48113 = ({ const Value t90948 = x_48093; ({ const Value t90949[] = {Value(0.0), B14_48102, Value(0.0), g_48099}; invoke(t90948, NM(301), SITE(58662), t90949, uint32_t(4)); }); }));
(void)({ const Value t90950 = G23_48113; ({ const Value t90951[] = {Value(0.0), ({ const Value t90952[] = {({ const Value t90953[] = {({ const Value t90954[] = {get(D11_48105, NM(611), SITE(58663))}; call(G.hex13_6179, undefined, t90954, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6177, undefined, t90953, uint32_t(3)); })}; call(dim15_48107, undefined, t90952, uint32_t(1)); })}; invoke(t90950, NM(45), SITE(58664), t90951, uint32_t(2)); }); });
(void)({ const Value t90955 = G23_48113; ({ const Value t90956[] = {Value(1.0), ({ const Value t90957[] = {get(D11_48105, NM(611), SITE(58665))}; call(dim15_48107, undefined, t90957, uint32_t(1)); })}; invoke(t90955, NM(45), SITE(58666), t90956, uint32_t(2)); }); });
(void)({ const Value t90958 = G23_48113; set(x_48093, NM(27), t90958, SITE(58667)); t90958; });
(void)({ const Value t90959 = x_48093; ({ const Value t90960[] = {Value(0.0), B14_48102, w_48100, Value((num(g_48099) - num(B14_48102)))}; invoke(t90959, NM(46), SITE(58668), t90960, uint32_t(4)); }); });
{ double n3_48222 = 0.0;
for (; (n3_48222 < (L5_48110 * 26.0)); (n3_48222 = (n3_48222 + 1.0))) {
{
(void)({ const Value t90965 = ({ const Value t90962[] = {({ const Value t90963[] = {({ const Value t90964[] = {get(D11_48105, NM(611), SITE(58669))}; call(G.hex13_6179, undefined, t90964, uint32_t(1)); }), (less(call(R6_48104, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6177, undefined, t90963, uint32_t(3)); }), Value(0.7)}; call(dim15_48107, undefined, t90962, uint32_t(2)); }); set(x_48093, NM(27), t90965, SITE(58670)); t90965; });
(void)({ const Value t90966 = x_48093; ({ const Value t90967[] = {Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * num(w_48100))), add(B14_48102, Value(({ Value t90968 = call(R6_48104, undefined, nullptr, uint32_t(0)); (num(t90968) * (num(g_48099) - num(B14_48102))); }))), Value(1.6), Value(1.1)}; invoke(t90966, NM(46), SITE(58671), t90967, uint32_t(4)); }); });
}
} }
(void)({ const Value t90969 = TX(4408); set(x_48093, NM(27), t90969, SITE(58672)); t90969; });
(void)({ const Value t90970 = x_48093; invoke(t90970, NM(119), SITE(58673), nullptr, uint32_t(0)); });
(void)({ const Value t90971 = x_48093; ({ const Value t90972[] = {({ const Value t90973[] = {add(get(P15_48095, NM(186), SITE(58674)), Value(0.8))}; call(X_48098, undefined, t90973, uint32_t(1)); }), Value((num(g_48099) - (0.17 * num(k_48097)))), Value((0.3 * num(k_48097))), Value((0.05 * num(k_48097))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t90971, NM(324), SITE(58675), t90972, uint32_t(7)); }); });
(void)({ const Value t90974 = x_48093; ({ const Value t90975[] = {({ const Value t90976[] = {add(get(P15_48095, NM(186), SITE(58676)), Value(1.1))}; call(X_48098, undefined, t90976, uint32_t(1)); }), Value((num(g_48099) - (0.13 * num(k_48097)))), Value((0.12 * num(k_48097))), Value((0.03 * num(k_48097))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t90974, NM(324), SITE(58677), t90975, uint32_t(7)); }); });
(void)({ const Value t90977 = x_48093; invoke(t90977, NM(204), SITE(58678), nullptr, uint32_t(0)); });
(void)({ const Value t90978 = p_48103; ({ const Value t90979[] = {Value(0.0), B14_48102, Value(function(w6274, "", 1, {Value(L5_48110), R6_48104, dim15_48107, Value(sn_48111)}, 2))}; invoke(t90978, NM(81), SITE(58679), t90979, uint32_t(3)); }); });
if (equal(get(s2_48096, NM(729), SITE(58680)), Value(1.0))) {
for (Walk t90980(listed({listed({Value((num(get(P15_48095, NM(186), SITE(58681))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_48095, NM(117), SITE(58682))) - 0.8)), Value(0.3)}), listed({add(get(P15_48095, NM(61), SITE(58683)), Value(0.7)), Value(0.35)})})); t90980.next();) { const Value t90981 = listOf(t90980.now()); Value a2_48225 = element(t90981, 0.0); Value r4_48226 = element(t90981, 1.0);
{
(void)({ const Value t90984 = ({ const Value t90982[] = {({ const Value t90983[] = {lo_48109, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6177, undefined, t90983, uint32_t(3)); }), Value(0.5)}; call(G.css11_6178, undefined, t90982, uint32_t(2)); }); set(x_48093, NM(27), t90984, SITE(58684)); t90984; });
(void)({ const Value t90985 = x_48093; invoke(t90985, NM(119), SITE(58685), nullptr, uint32_t(0)); });
(void)({ const Value t90986 = x_48093; ({ const Value t90987[] = {({ const Value t90988[] = {a2_48225}; call(X_48098, undefined, t90988, uint32_t(1)); }), Value((num(g_48099) - (0.12 * num(k_48097)))), Value((num(r4_48226) * num(k_48097))), Value((0.05 * num(k_48097))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t90986, NM(324), SITE(58686), t90987, uint32_t(7)); }); });
(void)({ const Value t90989 = x_48093; invoke(t90989, NM(204), SITE(58687), nullptr, uint32_t(0)); });
}
}
}
if (sn_48111) {
{
(void)({ const Value t90991 = ({ const Value t90990[] = {TX(4409), Value(0.82)}; call(dim15_48107, undefined, t90990, uint32_t(2)); }); set(x_48093, NM(27), t90991, SITE(58688)); t90991; });
(void)({ const Value t90992 = x_48093; ({ const Value t90993[] = {Value(0.0), B14_48102, w_48100, Value(((num(g_48099) - num(B14_48102)) * 0.42))}; invoke(t90992, NM(46), SITE(58689), t90993, uint32_t(4)); }); });
}
}
(void)(G23_48113 = ({ const Value t90994 = x_48093; ({ const Value t90995[] = {Value(0.0), g_48099, Value(0.0), h4_48101}; invoke(t90994, NM(301), SITE(58690), t90995, uint32_t(4)); }); }));
(void)({ const Value t90996 = G23_48113; ({ const Value t90997[] = {Value(0.0), ({ const Value t90998[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_48107, undefined, t90998, uint32_t(1)); })}; invoke(t90996, NM(45), SITE(58691), t90997, uint32_t(2)); }); });
(void)({ const Value t90999 = G23_48113; ({ const Value t91000[] = {Value(1.0), ({ const Value t91001[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_48107, undefined, t91001, uint32_t(1)); })}; invoke(t90999, NM(45), SITE(58692), t91000, uint32_t(2)); }); });
(void)({ const Value t91002 = G23_48113; set(x_48093, NM(27), t91002, SITE(58693)); t91002; });
(void)({ const Value t91003 = x_48093; ({ const Value t91004[] = {Value(0.0), g_48099, w_48100, Value((num(h4_48101) - num(g_48099)))}; invoke(t91003, NM(46), SITE(58694), t91004, uint32_t(4)); }); });
(void)({ const Value t91006 = ({ const Value t91005[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_48107, undefined, t91005, uint32_t(1)); }); set(x_48093, NM(27), t91006, SITE(58695)); t91006; });
(void)({ const Value t91007 = x_48093; ({ const Value t91008[] = {Value(0.0), g_48099, w_48100, Value((0.08 * num(k_48097)))}; invoke(t91007, NM(46), SITE(58696), t91008, uint32_t(4)); }); });
{ double n3_48227 = 0.0;
for (; (n3_48227 < (L5_48110 * 9.0)); (n3_48227 = (n3_48227 + 1.0))) {
{
(void)({ const Value t91011 = ({ const Value t91010[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_48107, undefined, t91010, uint32_t(2)); }); set(x_48093, NM(27), t91011, SITE(58697)); t91011; });
(void)({ const Value t91012 = x_48093; invoke(t91012, NM(119), SITE(58698), nullptr, uint32_t(0)); });
(void)({ const Value t91013 = x_48093; ({ const Value t91014[] = {Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * num(w_48100))), add(g_48099, Value(((0.12 + (num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_48097)))), Value(((0.02 + (num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_48097))), Value((0.02 * num(k_48097))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t91013, NM(324), SITE(58699), t91014, uint32_t(7)); }); });
(void)({ const Value t91015 = x_48093; invoke(t91015, NM(204), SITE(58700), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t91017 = ({ const Value t91016[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_48107, undefined, t91016, uint32_t(2)); }); set(x_48093, NM(27), t91017, SITE(58701)); t91017; });
(void)({ const Value t91018 = x_48093; ({ const Value t91019[] = {Value(0.0), g_48099, w_48100, Value(1.0)}; invoke(t91018, NM(46), SITE(58702), t91019, uint32_t(4)); }); });
return undefined;
}
Value w6234(const Call& c) { (void)c;  return Value(f6234(c[0], c[1], c[2], c[3])); }
// function 180090
Value w6269(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48215 = c[0]; 
(void)({ const Value t91439 = p2_48215; ({ const Value t91440[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91439, NM(239), SITE(58876), t91440, uint32_t(3)); }); });
(void)({ const Value t91441 = p2_48215; ({ const Value t91442[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91443[] = {TX(4473)}; call(dim15_48107, undefined, t91443, uint32_t(1)); }), G.INK12_6171, Value(0.03)}; invoke(t91441, NM(61), SITE(58877), t91442, uint32_t(7)); }); });
(void)({ const Value t91444 = p2_48215; ({ const Value t91445[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91446[] = {TX(4474)}; call(dim15_48107, undefined, t91446, uint32_t(1)); }), G.INK12_6171, Value(0.02)}; invoke(t91444, NM(61), SITE(58878), t91445, uint32_t(7)); }); });
(void)({ const Value t91447 = p2_48215; ({ const Value t91448[] = {TX(4475), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91449[] = {TX(4474)}; call(dim15_48107, undefined, t91449, uint32_t(1)); })}; invoke(t91447, NM(174), SITE(58879), t91448, uint32_t(5)); }); });
return undefined;
}
// function 180815
Value w6321(const Call& c) { (void)c;     Value p3_48353 = c[0]; 
(void)({ const Value t91957 = p3_48353; ({ const Value t91958[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4569), Value(0.0)}; invoke(t91957, NM(61), SITE(59159), t91958, uint32_t(6)); }); });
(void)({ const Value t91959 = p3_48353; ({ const Value t91960[] = {TX(4589), Value(0.095), Value(0.19), Value(0.03), TX(4551)}; invoke(t91959, NM(174), SITE(59160), t91960, uint32_t(5)); }); });
(void)({ const Value t91961 = p3_48353; ({ const Value t91962[] = {TX(4590), Value(0.095), Value(0.13), Value(0.03), TX(4551)}; invoke(t91961, NM(174), SITE(59161), t91962, uint32_t(5)); }); });
(void)({ const Value t91963 = p3_48353; ({ const Value t91964[] = {TX(4591), Value(0.095), Value(0.09), Value(0.03), TX(4551)}; invoke(t91963, NM(174), SITE(59162), t91964, uint32_t(5)); }); });
(void)({ const Value t91965 = p3_48353; ({ const Value t91966[] = {TX(4592), Value(0.095), Value(0.05), Value(0.03), TX(4551)}; invoke(t91965, NM(174), SITE(59163), t91966, uint32_t(5)); }); });
return undefined;
}
// seizes 182050
Value f6408(Value c2_48591, Value d_48592) { 
const Value t92649 = c2_48591; needObject(t92649); Value P15_48593 = get(t92649, NM(892), SITE(59534)); Value G23_48594 = get(t92649, NM(678), SITE(59535)); Value X_48595 = add(get(G23_48594, NM(166), SITE(59536)), Value(0.42)); double dead2_48596 = 5.4; double x02_48597 = (num(get(G23_48594, NM(2149), SITE(59537))) - 0.52); double len3_48598 = 14.0; double mid6_48599 = (num(add(add(get(G23_48594, NM(394), SITE(59538)), X_48595), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48598), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48596), Value(function(w6409, "view", 1, {Value(x02_48597), Value(mid6_48599)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(11.2), TX(3071), TX(4704)})}), listed({listed({Value(dead2_48596), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48598)})}), Value(function(w6410, "at", 1, {Value(dead2_48596), X_48595, G23_48594, d_48592, Value(x02_48597)}, 0))});
}
Value w6408(const Call& c) { (void)c;  return Value(f6408(c[0], c[1])); }
// function 182523
Value w6548(const Call& c) { (void)c;   const Value X_49065 = c.fn->held_()[0]; const double py2_49066 = num(c.fn->held_()[1]); const Value hot3_49064 = c.fn->held_()[2];  Value x_49072 = c[0]; Value V5_49073 = c[1]; Value X__49074 = c[2]; 
(void)({ const Value t93404 = x_49072; invoke(t93404, NM(35), SITE(60091), nullptr, uint32_t(0)); });
(void)({ const Value t93405 = TX(751); set(x_49072, NM(468), t93405, SITE(60092)); t93405; });
Value cx_49075 = ({ const Value t93406[] = {Value((num(X_49065) - 1.05))}; call(X__49074, undefined, t93406, uint32_t(1)); }); double y_49076 = ({ Value t93407 = get(V5_49073, NM(8), SITE(60093)); (num(t93407) - ((py2_49066 - 0.3) * num(get(V5_49073, NM(152), SITE(60094))))); });
(void)({ double t93408 = (0.85 * num(get(V5_49073, NM(152), SITE(60095)))); double t93409 = (0.5 * num(get(V5_49073, NM(152), SITE(60096)))); Value t93410 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2046(x_49072, cx_49075, Value(y_49076), Value(t93408), Value(t93409), t93410, Value((0.4 * num(hot3_49064)))); });
(void)({ double t93412 = ({ Value t93411 = get(V5_49073, NM(8), SITE(60097)); (num(t93411) - ((py2_49066 - 0.06) * num(get(V5_49073, NM(152), SITE(60098))))); }); double t93413 = (0.55 * num(get(V5_49073, NM(152), SITE(60099)))); double t93414 = (0.12 * num(get(V5_49073, NM(152), SITE(60100)))); Value t93415 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2046(x_49072, cx_49075, Value(t93412), Value(t93413), Value(t93414), t93415, Value((0.55 * num(hot3_49064)))); });
(void)({ const Value t93416 = x_49072; invoke(t93416, NM(40), SITE(60101), nullptr, uint32_t(0)); });
return undefined;
}
// at 182940
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49407 = c.fn->held_()[0]; const bool mix_2_49411 = truthy(c.fn->held_()[1]); const double mx_49410 = num(c.fn->held_()[2]); const Value d_49409 = c.fn->held_()[3]; const Value G23_49408 = c.fn->held_()[4];  Value t_49412 = c[0]; 
Value m3_49413 = ({ Value t94045 = get(c2_49407, NM(425), SITE(60432)); Value t94046 = ((mix_2_49411 && equal(get(c2_49407, NM(425), SITE(60433)), TX(3161))) ? listed({listed({Value(0.0), Value((mx_49410 + (num(d_49409) * 0.25))), TX(509), made(SHAPE(182), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49410), TX(4670), made(SHAPE(182), {(mix_2_49411 ? TX(1583) : TX(4835))})}), listed({Value(2.2), Value(mx_49410), (mix_2_49411 ? TX(1567) : TX(1446))}), listed({Value(3.1), Value(mx_49410), TX(4392)})})); f6117(t_49412, t94045, t94046, made(SHAPE(273), {Value((-num(d_49409)))})); });
if (equal(get(m3_49413, NM(361), SITE(60434)), TX(4670))) {
(void)({ double t94047 = (mx_49410 - (num(d_49409) * 0.5)); f6118(m3_49413, Value(t94047), get(G23_49408, NM(2419), SITE(60435)), undefined); });
}
if (equal(get(m3_49413, NM(84), SITE(60436)), TX(31))) {
{
(void)f6118(m3_49413, Value((mx_49410 - (num(d_49409) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1144), {made(SHAPE(1145), {Value(({ Value t94050 = ({ const Value t94048[] = {t_49412, Value(0.06), Value(0.4)}; call(G.S39_6300, undefined, t94048, uint32_t(3)); }); (num(t94050) * (1.0 - num(({ const Value t94049[] = {t_49412, Value(3.3), Value(3.65)}; call(G.S39_6300, undefined, t94049, uint32_t(3)); })))); })), Value((mix_2_49411 ? (0.009 * std::sin((num(t_49412) * 74.0))) : 0.0)), Value(false)}), listed({m3_49413}), (((equal(get(c2_49407, NM(425), SITE(60437)), TX(3161)) && equal(get(G23_49408, NM(83), SITE(60438)), TX(2744))) && !truthy(get(G23_49408, NM(148), SITE(60439)))) ? listed({Value(function(w6637, "", 1, {}, 2))}) : Value(array())), ((mix_2_49411 && equal(get(c2_49407, NM(425), SITE(60442)), TX(3161))) ? listed({Value((mx_49410 + (num(d_49409) * 0.02))), Value(1.14), get(G23_49408, NM(2149), SITE(60440)), get(G23_49408, NM(2419), SITE(60441))}) : null)});
}
// function 182955
Value w6640(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49426 = c.fn->held_()[0]; const double u_49428 = num(c.fn->held_()[1]);  Value q2_49429 = c[0]; Value i_49430 = c[1]; 
return ({ const Value t94066[] = {element(all6_49426, i_49430), q2_49429, Value(u_49428)}; call(G.mix26_6296, undefined, t94066, uint32_t(3)); });
}
// function 195322
Value w6857(const Call& c) { (void)c;   Box* id_50328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50326 = c.fn->held_()[1]; const Value set8_50329 = c.fn->held_()[2]; const Value key7_50327 = c.fn->held_()[3];  Value e_50339 = c[0]; 
(void)({ const Value t96139 = e_50339; invoke(t96139, NM(2574), SITE(62231), nullptr, uint32_t(0)); });
(void)(id_50328->v = get(e_50339, NM(2575), SITE(62232)));
{ try {
(void)({ const Value t96141 = el2_50326; ({ const Value t96142[] = {id_50328->v}; invoke(t96141, NM(2576), SITE(62233), t96142, uint32_t(1)); }); });
}
 catch (Thrown& t96140) { (void)t96140; 
} }
(void)f6856(e_50339, el2_50326, set8_50329, key7_50327);
return undefined;
}
// clock7 198122
Value f6910(Value t_50483) { Globals& G = *now_; 
Value time_50484 = ({ const Value t97017 = ({ const Value t97016 = get(get(G.S43_6810, NM(563), SITE(63170)), NM(2105), SITE(63171)); !t97016.none() ? t97016 : get(t_50483, NM(2626), SITE(63172)); }); ({ const Value t97018[] = {Value((truthy(get(get(G.S43_6810, NM(563), SITE(63173)), NM(2105), SITE(63174))) ? 3.0 : 2.0))}; invoke(t97017, NM(437), SITE(63175), t97018, uint32_t(1)); }); }); Value r4_50485 = call(G.rivalData_6843, undefined, nullptr, uint32_t(0)); Value R6_50486 = get(G.HUD_71, NM(563), SITE(63176)); Value up__50487 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50488 = TX(2);
(void)({ const Value t97019[] = {r4_50485}; call(G.beside7_7215, undefined, t97019, uint32_t(1)); });
if (truthy(({ const Value t97023 = ({ const Value t97021 = ({ const Value t97020 = r4_50485; !truthy(t97020) ? t97020 : Value(less(get(t_50483, NM(1913), SITE(63177)), Value(2.0), 3)); }); !truthy(t97021) ? t97021 : Value(less(get(t_50483, NM(1912), SITE(63178)), Value(1.0), 1)); }); !truthy(t97023) ? t97023 : Value(!truthy(({ const Value t97022 = get(r4_50485, NM(780), SITE(63179)); !truthy(t97022) ? t97022 : Value(less(lengthOf(get(r4_50485, NM(1912), SITE(63180)), SITE(63181)), Value(2.0), 0)); }))); }))) {
{
Value g_50489 = get(r4_50485, NM(1912), SITE(63182)); Value FIN_50490 = get(get(get(G.S43_6810, NM(1146), SITE(63183)), NM(1565), SITE(63184)), NM(1853), SITE(63185)); double p_50491 = Jmin(num(get(t_50483, NM(1912), SITE(63186))), num(FIN_50490));
if ((looseEqual(get(get(G.S43_6810, NM(563), SITE(63187)), NM(359), SITE(63188)), null) || less(get(t_50483, NM(1912), SITE(63189)), FIN_50490, 0))) {
{
double k_50493 = 1.0;
while ((({ double t97024 = k_50493; (t97024 < (num(lengthOf(g_50489, SITE(63190))) - 1.0)); }) && less(element(g_50489, k_50493), Value(p_50491), 0))) {
(k_50493 = (k_50493 + 1.0));
}
(void)({ Value t97032 = get(G.S43_6810, NM(563), SITE(63193)); ({ const double t97031 = ({ double t97030 = ({ Value t97026 = get(t_50483, NM(97), SITE(63191)); (num(t97026) - num(({ const Value t97025 = get(r4_50485, NM(859), SITE(63192)); truthy(t97025) ? t97025 : Value(0.0); }))); }); (t97030 - (({ double t97029 = (k_50493 - 1.0); (t97029 + ({ double t97028 = (p_50491 - num(element(g_50489, (k_50493 - 1.0)))); (t97028 / Jmax(0.01, ({ Value t97027 = element(g_50489, k_50493); (num(t97027) - num(element(g_50489, (k_50493 - 1.0)))); }))); })); }) / 10.0)); }); set(t97032, NM(359), Value(t97031), SITE(63194)); t97031; }); });
}
}
Value d_50492 = get(get(G.S43_6810, NM(563), SITE(63195)), NM(359), SITE(63196));
(void)(s2_50488 = glue({(truthy(({ const Value t97035 = get(r4_50485, NM(780), SITE(63198)); !truthy(t97035) ? t97035 : Value(less(d_50492, Value((-9.99)), 0)); })) ? TX(5247) : glue({({ const Value t97033 = Value(std::fabs(num(d_50492))); ({ const Value t97034[] = {Value(2.0)}; invoke(t97033, NM(437), SITE(63197), t97034, uint32_t(1)); }); }), TX(5076), (less(d_50492, Value(0.0), 0) ? TX(5248) : TX(2907))})), TX(67), ({ const Value t97037 = get(G.S43_6810, NM(563), SITE(63201)); Value t97036 = get(t97037, NM(425), SITE(63199)); if (!truthy(t97036)) { t97036 = (equal(get(r4_50485, NM(91), SITE(63205)), TX(5056)) ? TX(5249) : (truthy(({ const Value t97038 = get(G.S43_6810, NM(654), SITE(63203)); truthy(t97038) ? t97038 : get(r4_50485, NM(780), SITE(63204)); })) ? get(r4_50485, NM(91), SITE(63202)) : TX(5250))); set(t97037, NM(425), t97036, SITE(63200)); } t97036; })}));
}
}
(void)({ Value t97040 = G.ck_7213; ({ const Value t97039 = (equal(get(t_50483, NM(1913), SITE(63206)), Value(1.0)) ? TX(5251) : (truthy(up__50487) ? TX(2) : time_50484)); set(t97040, NM(109), t97039, SITE(63207)); t97039; }); });
(void)({ Value t97042 = G.cs_7214; ({ const Value t97041 = (truthy(up__50487) ? TX(2) : s2_50488); set(t97042, NM(109), t97041, SITE(63208)); t97041; }); });
(void)({ const Value t97043 = get(G.cs_7214, NM(18), SITE(63209)); ({ const Value t97044[] = {TX(272), Value((!equal(s2_50488, TX(2)) && less(get(get(G.S43_6810, NM(563), SITE(63210)), NM(359), SITE(63211)), Value(0.0), 3)))}; invoke(t97043, NM(19), SITE(63212), t97044, uint32_t(2)); }); });
(void)({ const Value t97045 = time_50484; set(R6_50486, NM(507), t97045, SITE(63213)); t97045; });
(void)({ const Value t97048 = (truthy(s2_50488) ? ({ const Value t97046 = Value(std::fabs(num(get(get(G.S43_6810, NM(563), SITE(63214)), NM(359), SITE(63215))))); ({ const Value t97047[] = {Value(2.0)}; invoke(t97046, NM(437), SITE(63216), t97047, uint32_t(1)); }); }) : TX(2)); set(R6_50486, NM(359), t97048, SITE(63217)); t97048; });
(void)({ const bool t97049 = (!equal(s2_50488, TX(2)) && less(get(get(G.S43_6810, NM(563), SITE(63218)), NM(359), SITE(63219)), Value(0.0), 3)); set(R6_50486, NM(1507), Value(t97049), SITE(63220)); t97049; });
return undefined;
}
// need3 826
Value f7053(Value W9_50908) { 
return ({ const Value t98857 = W9_50908; ({ const Value t98858[] = {Value(function(w7054, "", 2, {}, 2)), Value((-9.0))}; invoke(t98857, NM(132), SITE(65111), t98858, uint32_t(2)); }); });
}
// function 1103
Value w7106(const Call& c) { (void)c;     Value c2_51137 = c[0]; 
return element(c2_51137, 0.0);
}
// topOf2 1510
Value f7166(Value km_51458, Value U2_51421) { 
return (f7165(U2_51421) ? Value((std::ceil((((num(km_51458) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51458);
}
// gone 4408
Value w7370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52829 = c[0]; Value Y_52830 = c[1]; Value t103325 = c[2]; if (t103325.undef()) t103325 = Value(0.96); Value f3_52831 = t103325; Value t103326 = c[3]; if (t103326.undef()) t103326 = Value(0.0); Value more8_52832 = t103326; 
Value o_52833 = get(self, NM(382), SITE(68051));
return Value((!!truthy(o_52833) && ({ double t103328 = ({ double t103327 = (num(X_52829) - num(element(o_52833, 0.0))); Jhypot(t103327, (num(Y_52830) - num(element(o_52833, 1.0)))); }); less(Value(t103328), add(Value((num(element(o_52833, 2.0)) * num(f3_52831))), more8_52832), 1); })));
}
// chrome 4695
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53044 = c[0]; Value py2_53045 = c[1]; Value r4_53046 = c[2]; 
if (truthy(get(self, NM(549), SITE(68299)))) {
return TX(5798);
}
Value g_53047 = ({ const Value t103680 = get(self, NM(7), SITE(68300)); ({ const Value t103681[] = {Value((num(px3_53044) - (num(r4_53046) * 0.6))), Value((num(py2_53045) - num(r4_53046))), add(px3_53044, Value((num(r4_53046) * 0.6))), add(py2_53045, r4_53046)}; invoke(t103680, NM(301), SITE(68301), t103681, uint32_t(4)); }); });
(void)({ const Value t103682 = listed({listed({Value(0.0), TX(2893)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103683[] = {Value(function(w7398, "", 1, {g_53047}, 2))}; invoke(t103682, NM(21), SITE(68302), t103683, uint32_t(1)); }); });
return g_53047;
}
// shape12 4758
Value f7409(Value x_53112, Value kind3_53106, Value T6_53113, double h4_53114, Value L5_53107, Value w_53108, Value o_53111) { 
(void)({ const Value t103772 = x_53112; invoke(t103772, NM(119), SITE(68364), nullptr, uint32_t(0)); });
if (equal(kind3_53106, TX(5537))) {
{
(void)({ const Value t103773 = x_53112; ({ const Value t103774[] = {Value((-num(T6_53113))), Value(((-h4_53114) * 1.15))}; invoke(t103773, NM(326), SITE(68365), t103774, uint32_t(2)); }); });
(void)({ const Value t103775 = x_53112; ({ const Value t103776[] = {L5_53107, Value((-0.5))}; invoke(t103775, NM(276), SITE(68366), t103776, uint32_t(2)); }); });
(void)({ const Value t103777 = x_53112; ({ const Value t103778[] = {L5_53107, Value(0.5)}; invoke(t103777, NM(276), SITE(68367), t103778, uint32_t(2)); }); });
(void)({ const Value t103779 = x_53112; ({ const Value t103780[] = {Value((-num(T6_53113))), Value((h4_53114 * 1.15))}; invoke(t103779, NM(276), SITE(68368), t103780, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53106, TX(5566))) {
{
(void)({ const Value t103781 = x_53112; ({ const Value t103782[] = {Value((-num(T6_53113))), Value((-h4_53114))}; invoke(t103781, NM(326), SITE(68369), t103782, uint32_t(2)); }); });
(void)({ const Value t103783 = x_53112; ({ const Value t103784[] = {Value((num(L5_53107) - num(w_53108))), Value((-h4_53114))}; invoke(t103783, NM(276), SITE(68370), t103784, uint32_t(2)); }); });
(void)({ const Value t103785 = x_53112; ({ const Value t103786[] = {L5_53107, Value(0.0)}; invoke(t103785, NM(276), SITE(68371), t103786, uint32_t(2)); }); });
(void)({ const Value t103787 = x_53112; ({ const Value t103788[] = {Value((num(L5_53107) - num(w_53108))), Value(h4_53114)}; invoke(t103787, NM(276), SITE(68372), t103788, uint32_t(2)); }); });
(void)({ const Value t103789 = x_53112; ({ const Value t103790[] = {Value((-num(T6_53113))), Value(h4_53114)}; invoke(t103789, NM(276), SITE(68373), t103790, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53106, TX(1393))) {
{
(void)({ const Value t103791 = x_53112; ({ const Value t103792[] = {Value((-num(T6_53113))), Value((-h4_53114)), add(L5_53107, T6_53113), w_53108}; invoke(t103791, NM(120), SITE(68374), t103792, uint32_t(4)); }); });
}
} else {
if (equal(kind3_53106, TX(5613))) {
{
(void)({ const Value t103793 = x_53112; ({ const Value t103794[] = {Value((-num(T6_53113))), Value((-h4_53114))}; invoke(t103793, NM(326), SITE(68375), t103794, uint32_t(2)); }); });
(void)({ const Value t103795 = x_53112; ({ const Value t103796[] = {Value(((-num(T6_53113)) * 0.5)), Value(((-h4_53114) * 0.4))}; invoke(t103795, NM(276), SITE(68376), t103796, uint32_t(2)); }); });
(void)({ const Value t103797 = x_53112; ({ const Value t103798[] = {Value((num(L5_53107) * 0.56)), Value(((-h4_53114) * 0.4))}; invoke(t103797, NM(276), SITE(68377), t103798, uint32_t(2)); }); });
(void)({ const Value t103799 = x_53112; ({ const Value t103800[] = {Value((num(L5_53107) * 0.66)), Value((-h4_53114))}; invoke(t103799, NM(276), SITE(68378), t103800, uint32_t(2)); }); });
(void)({ const Value t103801 = x_53112; ({ const Value t103802[] = {L5_53107, Value(0.0)}; invoke(t103801, NM(276), SITE(68379), t103802, uint32_t(2)); }); });
(void)({ const Value t103803 = x_53112; ({ const Value t103804[] = {Value((num(L5_53107) * 0.66)), Value(h4_53114)}; invoke(t103803, NM(276), SITE(68380), t103804, uint32_t(2)); }); });
(void)({ const Value t103805 = x_53112; ({ const Value t103806[] = {Value((num(L5_53107) * 0.56)), Value((h4_53114 * 0.4))}; invoke(t103805, NM(276), SITE(68381), t103806, uint32_t(2)); }); });
(void)({ const Value t103807 = x_53112; ({ const Value t103808[] = {Value(((-num(T6_53113)) * 0.5)), Value((h4_53114 * 0.4))}; invoke(t103807, NM(276), SITE(68382), t103808, uint32_t(2)); }); });
(void)({ const Value t103809 = x_53112; ({ const Value t103810[] = {Value((-num(T6_53113))), Value(h4_53114)}; invoke(t103809, NM(276), SITE(68383), t103810, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53106, TX(6157))) {
{
(void)({ const Value t103811 = x_53112; ({ const Value t103812[] = {Value((-num(T6_53113))), Value(0.0)}; invoke(t103811, NM(326), SITE(68384), t103812, uint32_t(2)); }); });
(void)({ const Value t103813 = x_53112; ({ const Value t103814[] = {Value(0.0), Value(((-h4_53114) * 0.5))}; invoke(t103813, NM(276), SITE(68385), t103814, uint32_t(2)); }); });
(void)({ const Value t103815 = x_53112; ({ const Value t103816[] = {Value((num(L5_53107) * 0.62)), Value(((-h4_53114) * 0.35))}; invoke(t103815, NM(276), SITE(68386), t103816, uint32_t(2)); }); });
(void)({ const Value t103817 = x_53112; ({ const Value t103818[] = {Value((num(L5_53107) * 0.74)), Value(((-h4_53114) * 1.7)), L5_53107, Value(0.0)}; invoke(t103817, NM(327), SITE(68387), t103818, uint32_t(4)); }); });
(void)({ const Value t103819 = x_53112; ({ const Value t103820[] = {Value((num(L5_53107) * 0.74)), Value((h4_53114 * 1.7)), Value((num(L5_53107) * 0.62)), Value((h4_53114 * 0.35))}; invoke(t103819, NM(327), SITE(68388), t103820, uint32_t(4)); }); });
(void)({ const Value t103821 = x_53112; ({ const Value t103822[] = {Value(0.0), Value((h4_53114 * 0.5))}; invoke(t103821, NM(276), SITE(68389), t103822, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53106, TX(4933))) {
{
Value q2_53116 = ({ const Value t103823 = get(o_53111, NM(123), SITE(68390)); !t103823.none() ? t103823 : Value((num(L5_53107) * 0.6)); });
(void)({ const Value t103824 = x_53112; ({ const Value t103825[] = {q2_53116, Value((-h4_53114))}; invoke(t103824, NM(326), SITE(68391), t103825, uint32_t(2)); }); });
(void)({ const Value t103826 = x_53112; ({ const Value t103827[] = {L5_53107, Value((-0.7))}; invoke(t103826, NM(276), SITE(68392), t103827, uint32_t(2)); }); });
(void)({ const Value t103828 = x_53112; ({ const Value t103829[] = {L5_53107, Value(0.7)}; invoke(t103828, NM(276), SITE(68393), t103829, uint32_t(2)); }); });
(void)({ const Value t103830 = x_53112; ({ const Value t103831[] = {q2_53116, Value(h4_53114)}; invoke(t103830, NM(276), SITE(68394), t103831, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// two6 4913
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53214 = c[0]; 
return ({ const Value t104011 = ({ const Value t104009 = Value(Jround(num(({ const Value t104008[] = {n3_53214, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t104008, uint32_t(3)); })))); ({ const Value t104010[] = {Value(16.0)}; invoke(t104009, NM(1202), SITE(68524), t104010, uint32_t(1)); }); }); ({ const Value t104012[] = {Value(2.0), TX(10)}; invoke(t104011, NM(1203), SITE(68525), t104012, uint32_t(2)); }); });
}
// function 5189
Value w7469(const Call& c) { (void)c;   const double lit8_53378 = num(c.fn->held_()[0]); const Value S44_53375 = c.fn->held_()[1]; const Value v_53377 = c.fn->held_()[2];  Value i_53379 = c[0]; Value f3_53380 = c[1]; 
return (less(add(i_53379, Value(0.3)), Value(lit8_53378), 1) ? Value(0.0) : (less(f3_53380, get(S44_53375, NM(24), SITE(68797)), 3) ? TX(6226) : (truthy(get(v_53377, NM(585), SITE(68796))) ? TX(6227) : (((num(i_53379) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// function 8014
Value w7745(const Call& c) { (void)c;     Value c2_54710 = c[0]; 
Value a2_54711 = (truthy(get(c2_54710, NM(488), SITE(71664))) ? Value((num(element(get(c2_54710, NM(488), SITE(71660)), 0.0)) / 2.0)) : (truthy(get(c2_54710, NM(4), SITE(71663))) ? Value((num(get(c2_54710, NM(4), SITE(71661))) / 2.0)) : ({ const Value t108168 = get(c2_54710, NM(61), SITE(71662)); truthy(t108168) ? t108168 : Value(0.0); }))); Value b_54712 = (truthy(get(c2_54710, NM(488), SITE(71677))) ? Value((num(element(get(c2_54710, NM(488), SITE(71665)), 1.0)) / 2.0)) : (truthy(get(c2_54710, NM(4), SITE(71676))) ? Value((num(get(c2_54710, NM(140), SITE(71666))) / 2.0)) : (truthy(({ const Value t108175 = ({ const Value t108170 = get(c2_54710, NM(294), SITE(71668)); !truthy(t108170) ? t108170 : get(c2_54710, NM(60), SITE(71669)); }); !truthy(t108175) ? t108175 : Value(less(({ const Value t108171 = global(NM(14), SITE(71670)); ({ Arr* t108172 = array(1); spread(t108172, ({ const Value t108173 = get(c2_54710, NM(60), SITE(71671)); ({ const Value t108174[] = {get(global(NM(14), SITE(71672)), NM(1803), SITE(71673))}; invoke(t108173, NM(16), SITE(71674), t108174, uint32_t(1)); }); })); const Value t108172r = invoke(t108171, NM(130), SITE(71675), t108172->a, uint32_t(t108172->n)); keep(t108172); t108172r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t108169 = get(c2_54710, NM(61), SITE(71667)); truthy(t108169) ? t108169 : Value(0.0); }))));
return listed({Value((num(get(c2_54710, NM(7), SITE(71678))) - num(a2_54711))), add(get(c2_54710, NM(7), SITE(71679)), a2_54711), Value((num(get(c2_54710, NM(8), SITE(71680))) - num(b_54712))), ({ Value t108177 = get(c2_54710, NM(8), SITE(71681)); add(t108177, (truthy(get(c2_54710, NM(4), SITE(71685))) ? Value((num(get(c2_54710, NM(140), SITE(71682))) / 2.0)) : (truthy(get(c2_54710, NM(488), SITE(71684))) ? b_54712 : ({ const Value t108176 = get(c2_54710, NM(61), SITE(71683)); truthy(t108176) ? t108176 : Value(0.0); })))); })});
}
// function 8037
Value w7750(const Call& c) { (void)c;   const Value put7_54736 = c.fn->held_()[0];  Value c3_54740 = c[0]; 
return Value(({ Value t108212 = get(c3_54740, NM(152), SITE(71729)); equal(t108212, element(put7_54736, 3.0)); }));
}
// show 8548
Value w7802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55062 = c[0]; Value what_55063 = c[1]; Value x_55064 = c[2]; Value y_55065 = c[3]; Value h4_55066 = c[4]; Value col_55067 = c[5]; 
if (({ double t109029 = (num(h4_55066) * num(get(p_55062, NM(2789), SITE(72527)))); (t109029 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_55068 = (equal(what_55063, TX(5439)) ? ({ const Value t109030 = self; invoke(t109030, NM(2227), SITE(72528), nullptr, uint32_t(0)); }) : ({ const Value t109031 = self; invoke(t109031, NM(2603), SITE(72529), nullptr, uint32_t(0)); })); double w_55069 = (num(h4_55066) * 0.74); Value o_55070 = made(SHAPE(1370), {Value(0.06)});
if (equal(what_55063, TX(5439))) {
{
(void)({ const Value t109032 = p_55062; ({ const Value t109033[] = {({ const Value t109034 = s2_55068; ({ const Value t109035[] = {Value(0.0), Value((-2.0))}; invoke(t109034, NM(74), SITE(72530), t109035, uint32_t(2)); }); }), Value((num(x_55064) - (w_55069 * 0.3))), y_55065, h4_55066, col_55067, Value(0.0), ({ Obj* t109036 = object(2); copyInto(t109036, o_55070); t109036->put(NM(265), Value(1.0)); Value{t109036}; })}; invoke(t109032, NM(2754), SITE(72531), t109033, uint32_t(7)); }); });
(void)({ const Value t109037 = p_55062; ({ const Value t109038[] = {({ const Value t109039 = s2_55068; ({ const Value t109040[] = {Value((-2.0))}; invoke(t109039, NM(74), SITE(72532), t109040, uint32_t(1)); }); }), add(x_55064, Value((w_55069 * 0.3))), y_55065, h4_55066, col_55067, Value(0.0), ({ Obj* t109041 = object(2); copyInto(t109041, o_55070); t109041->put(NM(265), Value((-1.0))); Value{t109041}; })}; invoke(t109037, NM(2754), SITE(72533), t109038, uint32_t(7)); }); });
for (Walk t109042(listed({Value((-1.0)), Value(1.0)})); t109042.next();) { Value m3_55074 = t109042.now();
(void)({ const Value t109043 = p_55062; ({ const Value t109044[] = {x_55064, add(y_55065, Value(((num(m3_55074) * num(h4_55066)) * 0.2))), Value((num(h4_55066) * 0.08)), col_55067}; invoke(t109043, NM(349), SITE(72534), t109044, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t109047 = listOf(({ const Value t109045 = s2_55068; ({ const Value t109046[] = {TX(2884)}; invoke(t109045, NM(20), SITE(72535), t109046, uint32_t(1)); }); })); Value a2_55071 = element(t109047, 0.0); Value b_55072 = element(t109047, 1.0); double all6_55073 = (num(({ Value t109048 = lengthOf(a2_55071, SITE(72536)); add(t109048, Value((truthy(b_55072) ? 1.0 : 0.0))); })) * w_55069);
(void)({ const Value t109049 = p_55062; ({ const Value t109050[] = {a2_55071, Value(({ Value t109051 = add(x_55064, Value((all6_55073 / 2.0))); (num(t109051) - (truthy(b_55072) ? (w_55069 * 1.15) : 0.0)); })), y_55065, h4_55066, col_55067, Value(0.0), ({ Obj* t109052 = object(2); copyInto(t109052, o_55070); t109052->put(NM(265), Value(1.0)); Value{t109052}; })}; invoke(t109049, NM(2754), SITE(72537), t109050, uint32_t(7)); }); });
if (truthy(b_55072)) {
{
(void)({ const Value t109053 = p_55062; ({ const Value t109054[] = {b_55072, Value((num(add(x_55064, Value((all6_55073 / 2.0)))) - (w_55069 * 0.8))), y_55065, h4_55066, col_55067, Value(0.0), ({ Obj* t109055 = object(2); copyInto(t109055, o_55070); t109055->put(NM(265), Value((-1.0))); Value{t109055}; })}; invoke(t109053, NM(2754), SITE(72538), t109054, uint32_t(7)); }); });
(void)({ const Value t109056 = p_55062; ({ const Value t109057[] = {Value((num(add(x_55064, Value((all6_55073 / 2.0)))) - (w_55069 * 0.96))), add(y_55065, Value((num(h4_55066) * 0.45))), Value((num(h4_55066) * 0.09)), col_55067}; invoke(t109056, NM(349), SITE(72539), t109057, uint32_t(4)); }); });
}
}
return undefined;
}
// function 8963
Value w7869(const Call& c) { (void)c;   const Value b_55225 = c.fn->held_()[0]; const Value k_55226 = c.fn->held_()[1];  Value v_55227 = c[0]; Value i_55228 = c[1]; 
return add(v_55227, Value(((num(element(b_55225, i_55228)) - num(v_55227)) * num(k_55226))));
}
// noon 10191
Value w7949(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// function 10921
Value w8028(const Call& c) { (void)c;   const Value q2_56088 = c.fn->held_()[0];  Value tube8_56089 = c[0]; Value wheel6_56090 = c[1]; Value x02_56091 = c[2]; 
const Value t111194 = listOf(get(q2_56088, NM(272), SITE(74103))); Value hx7_56092 = element(t111194, 0.0); Value hy2_56093 = element(t111194, 1.0); const Value t111195 = listOf(get(q2_56088, NM(158), SITE(74104))); Value bx4_56094 = element(t111195, 0.0); Value by3_56095 = element(t111195, 1.0); Value dark5_56096 = TX(681); Value seat3_56097 = TX(4786);
for (Walk t111196(listed({Value((-1.0)), Value(1.0)})); t111196.next();) { Value s2_56110 = t111196.now();
{
double z_56111 = (num(s2_56110) * num(get(q2_56088, NM(271), SITE(74105))));
(void)({ const Value t111197[] = {listed({listed({Value((num(hx7_56092) - 8.0)), add(hy2_56093, Value(1.0)), Value(z_56111), Value(7.0), Value(21.0)}), listed({add(hx7_56092, Value(12.0)), Value((num(hy2_56093) - 1.0)), Value(z_56111), Value(8.0), Value(23.0)}), listed({add(hx7_56092, Value(34.0)), add(hy2_56093, Value(2.0)), Value(z_56111), Value(6.0), Value(22.0)})}), seat3_56097, Value(10.0)}; call(tube8_56089, undefined, t111197, uint32_t(3)); });
(void)({ const Value t111198[] = {listed({listed({Value((num(hx7_56092) - 12.0)), add(hy2_56093, Value(4.0)), Value(z_56111), Value(7.0), Value(21.0)}), listed({Value((num(hx7_56092) - 22.0)), add(hy2_56093, Value(22.0)), Value(z_56111), Value(7.0), Value(23.0)}), listed({add(bx4_56094, Value(6.0)), Value((num(by3_56095) - 20.0)), Value(z_56111), Value(6.0), Value(20.0)}), listed({add(bx4_56094, Value(2.0)), Value((num(by3_56095) - 11.0)), Value(z_56111), Value(5.0), Value(13.0)}), listed({bx4_56094, Value((num(by3_56095) - 4.0)), Value(z_56111), Value(4.4), Value(11.5)}), listed({Value((num(bx4_56094) - 1.0)), by3_56095, Value(z_56111), Value(3.6), Value(9.0)})}), seat3_56097, Value(10.0)}; call(tube8_56089, undefined, t111198, uint32_t(3)); });

(void)({ const Value t111199[] = {listed({f8029(get(q2_56088, NM(191), SITE(74106)), 3.2, s2_56110), f8029(get(q2_56088, NM(58), SITE(74107)), 2.9, s2_56110), f8029(get(q2_56088, NM(255), SITE(74108)), 2.7, s2_56110)}), TX(120), Value(8.0)}; call(tube8_56089, undefined, t111199, uint32_t(3)); });

(void)({ const Value t111200[] = {listed({f8030(get(q2_56088, NM(191), SITE(74109)), s2_56110), f8030(get(q2_56088, NM(58), SITE(74110)), s2_56110), f8030(get(q2_56088, NM(255), SITE(74111)), s2_56110)}), dark5_56096, Value(6.0)}; call(tube8_56089, undefined, t111200, uint32_t(3)); });
if (truthy(get(q2_56088, NM(766), SITE(74112)))) {
{
const Value t111201 = listOf(get(q2_56088, NM(766), SITE(74113))); Value a2_56117 = element(t111201, 0.0); Value b_56118 = element(t111201, 1.0); Value c2_56119 = element(t111201, 2.0); Value d_56120 = element(t111201, 3.0); Value e_56121 = element(t111201, 4.0); Value h4_56122 = element(t111201, 5.0);
(void)({ const Value t111202[] = {listed({listed({a2_56117, b_56118, Value((num(s2_56110) * num(c2_56119))), Value(1.1), Value(1.1)}), listed({d_56120, e_56121, Value((num(s2_56110) * num(h4_56122))), Value(1.1), Value(1.1)})}), dark5_56096, Value(6.0)}; call(tube8_56089, undefined, t111202, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_56088, NM(2881), SITE(74114)))) {
for (Walk t111203(listed({Value((-1.0)), Value(1.0)})); t111203.next();) { Value s2_56123 = t111203.now();
{
const Value t111204 = listOf(get(q2_56088, NM(2881), SITE(74115))); Value a2_56124 = element(t111204, 0.0); Value b_56125 = element(t111204, 1.0); Value c2_56126 = element(t111204, 2.0); Value d_56127 = element(t111204, 3.0); double z_56128 = (num(s2_56123) * num(get(q2_56088, NM(271), SITE(74116))));
(void)({ const Value t111205[] = {listed({listed({a2_56124, b_56125, Value((z_56128 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56126) - 2.0)), Value((num(d_56127) - 6.0)), Value((z_56128 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_56126, d_56127, Value((z_56128 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_56126, d_56127, Value((z_56128 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56126) - 2.0)), Value((num(d_56127) - 6.0)), Value((z_56128 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_56124, b_56125, Value((z_56128 + 13.0)), Value(1.8), Value(1.8)})}), TX(671), Value(6.0)}; call(tube8_56089, undefined, t111205, uint32_t(3)); });
}
}
}
const Value t111206 = listOf(get(q2_56088, NM(255), SITE(74117))); Value ax2_56098 = element(t111206, 0.0); Value ay2_56099 = element(t111206, 1.0); Value aw_56100 = element(t111206, 2.0); Value am_56101 = element(t111206, 3.0);
(void)({ const Value t111207[] = {f8031(0.0, 0.0, 2.7, MISSING, ax2_56098, ay2_56099, am_56101, aw_56100), TX(120), Value(8.0)}; call(tube8_56089, undefined, t111207, uint32_t(3)); });
(void)({ const Value t111208[] = {f8031(2.4, (-2.0), 1.5, MISSING, ax2_56098, ay2_56099, am_56101, aw_56100), dark5_56096, Value(6.0)}; call(tube8_56089, undefined, t111208, uint32_t(3)); });
const Value t111209 = listOf(get(q2_56088, NM(1170), SITE(74118))); Value dx_56103 = element(t111209, 0.0); Value dy_56104 = element(t111209, 1.0); Value dw_56105 = element(t111209, 2.0);
(void)({ const Value t111210[] = {listed({listed({dx_56103, Value((num(dy_56104) - 3.0)), Value((-num(dw_56105))), Value(9.0), Value(15.0)}), listed({dx_56103, dy_56104, Value(((-num(dw_56105)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56103, dy_56104, Value((num(dw_56105) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56103, Value((num(dy_56104) - 3.0)), dw_56105, Value(9.0), Value(15.0)})}), dark5_56096, Value(10.0)}; call(tube8_56089, undefined, t111210, uint32_t(3)); });
(void)({ const Value t111211[] = {listed({listed({add(ax2_56098, Value(5.0)), Value((num(am_56101) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_56098, Value(5.0)), Value((num(am_56101) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_56096, Value(6.0)}; call(tube8_56089, undefined, t111211, uint32_t(3)); });
const Value t111212 = listOf(get(q2_56088, NM(150), SITE(74119))); Value X_56106 = element(t111212, 0.0); Value Y_56107 = element(t111212, 1.0); Value r4_56108 = element(t111212, 2.0); Value tilt2_56109 = element(t111212, 3.0);
(void)({ const Value t111213[] = {listed({X_56106, Y_56107, x02_56091}), r4_56108, tilt2_56109, TX(448)}; call(wheel6_56090, undefined, t111213, uint32_t(4)); });
return undefined;
}
// function 11123
Value w8055(const Call& c) { (void)c;   const Value K2_56239 = c.fn->held_()[0];  Value s2_56245 = c[0]; 
return ({ const Value t111374 = K2_56239; ({ const Value t111375[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56245) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56245) * 29.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111374, NM(496), SITE(74156), t111375, uint32_t(5)); }); });
}
// bx3 11325
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56313 = c[0]; Value y02_56314 = c[1]; Value x12_56315 = c[2]; Value y12_56316 = c[3]; Value t111596 = c[4]; if (t111596.undef()) t111596 = Value(0.0); Value r4_56317 = t111596; 
return ({ const Value t111597[] = {listed({x02_56313, y02_56314, r4_56317}), listed({x12_56315, y02_56314, r4_56317}), listed({x12_56315, y12_56316, r4_56317}), listed({x02_56313, y12_56316, r4_56317})}; call(G.pp_444, undefined, t111597, uint32_t(4)); });
}
// hole 11540
Value w8104(const Call& c) { (void)c;     Value P15_56409 = c[0]; Value d_56410 = c[1]; Value y02_56411 = c[2]; Value y12_56412 = c[3]; 
return ({ const Value t111756 = P15_56409; ({ const Value t111757[] = {d_56410, y02_56411, y12_56412, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111756, NM(127), SITE(74261), t111757, uint32_t(4)); }); });
}
// back 12982
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56655 = c[0]; 
Value top3_56656 = ({ const Value t113259[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113259, uint32_t(7)); });
(void)({ const Value t113260 = P15_56655; ({ const Value t113261[] = {top3_56656, Value(0.5), TX(123), Value(0.4)}; invoke(t113260, NM(117), SITE(74697), t113261, uint32_t(4)); }); });
(void)({ const Value t113262 = P15_56655; ({ const Value t113263[] = {({ const Value t113264[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113264, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113262, NM(116), SITE(74698), t113263, uint32_t(2)); }); });
(void)({ const Value t113265 = P15_56655; ({ const Value t113266[] = {({ const Value t113267[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113267, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113265, NM(127), SITE(74699), t113266, uint32_t(4)); }); });
for (Walk t113268(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113268.next();) { const Value t113269 = listOf(t113268.now()); Value k_56657 = element(t113269, 0.0); Value x_56658 = element(t113269, 1.0);
{
(void)({ const Value t113270 = P15_56655; ({ const Value t113271[] = {({ const Value t113272[] = {x_56658, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t113272, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113270, NM(129), SITE(74700), t113271, uint32_t(2)); }); });
(void)({ const Value t113273 = P15_56655; ({ const Value t113274[] = {({ const Value t113275[] = {x_56658, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113275, uint32_t(3)); }), (equal(k_56657, TX(279)) ? TX(59) : TX(149))}; invoke(t113273, NM(129), SITE(74701), t113274, uint32_t(2)); }); });
(void)({ const Value t113276 = P15_56655; ({ const Value t113277[] = {({ const Value t113278[] = {x_56658, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113278, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113276, NM(135), SITE(74702), t113277, uint32_t(4)); }); });
}
}
(void)({ const Value t113279 = P15_56655; ({ const Value t113280[] = {({ const Value t113281[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t113281, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t113279, NM(117), SITE(74703), t113280, uint32_t(4)); }); });
(void)({ const Value t113282[] = {P15_56655, ({ const Value t113283[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t113283, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t113282, uint32_t(5)); });
(void)({ const Value t113284[] = {P15_56655, ({ const Value t113285[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t113285, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t113284, uint32_t(5)); });
(void)({ const Value t113286 = P15_56655; ({ const Value t113287[] = {({ const Value t113288[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t113288, uint32_t(4)); }), TX(120)}; invoke(t113286, NM(116), SITE(74704), t113287, uint32_t(2)); }); });
(void)({ const Value t113289 = P15_56655; ({ const Value t113290[] = {({ const Value t113291[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t113291, uint32_t(5)); }), TX(119)}; invoke(t113289, NM(116), SITE(74705), t113290, uint32_t(2)); }); });
(void)({ const Value t113292[] = {P15_56655, ({ const Value t113293[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t113293, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t113292, uint32_t(5)); });
for (Walk t113294(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t113294.next();) { const Value t113295 = listOf(t113294.now()); Value k_56659 = element(t113295, 0.0); Value x_56660 = element(t113295, 1.0); Value y_56661 = element(t113295, 2.0); Value r4_56662 = element(t113295, 3.0);
{
(void)({ const Value t113296 = P15_56655; ({ const Value t113297[] = {({ const Value t113298[] = {x_56660, y_56661, add(r4_56662, Value(1.4))}; call(G.ov3_446, undefined, t113298, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113296, NM(129), SITE(74706), t113297, uint32_t(2)); }); });
(void)({ const Value t113299 = P15_56655; ({ const Value t113300[] = {k_56659, ({ const Value t113301[] = {x_56660, y_56661, r4_56662}; call(G.ov3_446, undefined, t113301, uint32_t(3)); })}; invoke(t113299, NM(133), SITE(74707), t113300, uint32_t(2)); }); });
if (truthy(({ const Value t113302[] = {P15_56655}; call(G.dim_454, undefined, t113302, uint32_t(1)); }))) {
(void)({ const Value t113303 = P15_56655; ({ const Value t113304[] = {({ const Value t113305[] = {x_56660, y_56661, r4_56662}; call(G.ov3_446, undefined, t113305, uint32_t(3)); }), Value((num(y_56661) - num(r4_56662))), add(y_56661, r4_56662), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113303, NM(135), SITE(74708), t113304, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113306 = P15_56655; ({ const Value t113307[] = {({ const Value t113308[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t113308, uint32_t(3)); }), TX(59)}; invoke(t113306, NM(129), SITE(74709), t113307, uint32_t(2)); }); });
(void)({ const Value t113309 = P15_56655; ({ const Value t113310[] = {({ const Value t113311[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113311, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113309, NM(116), SITE(74710), t113310, uint32_t(2)); }); });
(void)({ const Value t113312 = P15_56655; ({ const Value t113313[] = {({ const Value t113314[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113314, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113312, NM(127), SITE(74711), t113313, uint32_t(4)); }); });
(void)({ const Value t113315 = P15_56655; ({ const Value t113316[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t113315, NM(136), SITE(74712), t113316, uint32_t(4)); }); });
(void)({ const Value t113317 = P15_56655; ({ const Value t113318[] = {({ const Value t113319[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t113319, uint32_t(5)); }), TX(59)}; invoke(t113317, NM(116), SITE(74713), t113318, uint32_t(2)); }); });
(void)({ const Value t113320[] = {P15_56655, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t113320, uint32_t(4)); });
return undefined;
}
// nose 13616
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56762 = c[0]; 
(void)({ const Value t113955 = P15_56762; ({ const Value t113956[] = {({ const Value t113957[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113957, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113955, NM(117), SITE(74889), t113956, uint32_t(4)); }); });
(void)({ const Value t113958 = P15_56762; ({ const Value t113959[] = {({ const Value t113960[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113960, uint32_t(4)); }), TX(119)}; invoke(t113958, NM(129), SITE(74890), t113959, uint32_t(2)); }); });
return undefined;
}
// back 13723
Value w8270(const Call& c) { (void)c;     Value P15_56782 = c[0]; 
(void)f128(P15_56782, 1.0);
(void)f118(P15_56782, 104.0, undefined);
return undefined;
}
// face 14444
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56913 = c[0]; 
(void)({ const Value t114696 = P15_56913; ({ const Value t114697[] = {({ const Value t114698[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114698, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114696, NM(116), SITE(75125), t114697, uint32_t(3)); }); });
return undefined;
}
// front 15037
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57059 = c[0]; 
(void)({ const Value t115435[] = {P15_57059, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115435, uint32_t(5)); });
(void)({ const Value t115436[] = {P15_57059, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115436, uint32_t(5)); });
(void)({ const Value t115437[] = {P15_57059, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115437, uint32_t(6)); });
if (!truthy(get(get(P15_57059, NM(171), SITE(75382)), NM(172), SITE(75383)))) {
(void)({ const Value t115438 = P15_57059; ({ const Value t115439[] = {TX(7169), Value(0.8), TX(70), Value(0.7)}; invoke(t115438, NM(117), SITE(75384), t115439, uint32_t(4)); }); });
}
(void)({ const Value t115440 = P15_57059; ({ const Value t115441[] = {({ const Value t115442[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115442, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115440, NM(129), SITE(75385), t115441, uint32_t(2)); }); });
(void)({ const Value t115443 = P15_57059; ({ const Value t115444[] = {({ const Value t115445[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115445, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115443, NM(129), SITE(75386), t115444, uint32_t(2)); }); });
(void)({ const Value t115446[] = {P15_57059, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115446, uint32_t(3)); });
(void)({ const Value t115447 = P15_57059; ({ const Value t115448[] = {TX(7170), Value(4.6), TX(128), Value(1.0)}; invoke(t115447, NM(128), SITE(75387), t115448, uint32_t(4)); }); });
(void)({ const Value t115449 = P15_57059; ({ const Value t115450[] = {TX(7171), Value(1.2), TX(70), Value(0.4)}; invoke(t115449, NM(128), SITE(75388), t115450, uint32_t(4)); }); });
(void)({ const Value t115451 = P15_57059; ({ const Value t115452[] = {({ const Value t115453[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115453, uint32_t(5)); }), TX(152)}; invoke(t115451, NM(129), SITE(75389), t115452, uint32_t(2)); }); });
(void)({ const Value t115454 = P15_57059; ({ const Value t115455[] = {({ const Value t115456[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115456, uint32_t(5)); }), TX(119)}; invoke(t115454, NM(129), SITE(75390), t115455, uint32_t(2)); }); });
(void)({ const Value t115457 = P15_57059; ({ const Value t115458[] = {TX(7172), TX(120)}; invoke(t115457, NM(116), SITE(75391), t115458, uint32_t(2)); }); });
(void)({ const Value t115459[] = {P15_57059, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115459, uint32_t(4)); });
Value f3_57060 = ({ const Value t115460[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115460, uint32_t(6)); });
(void)({ const Value t115461 = P15_57059; ({ const Value t115462[] = {f3_57060, TX(120)}; invoke(t115461, NM(116), SITE(75392), t115462, uint32_t(2)); }); });
(void)({ const Value t115463 = P15_57059; ({ const Value t115464[] = {f3_57060, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115463, NM(127), SITE(75393), t115464, uint32_t(4)); }); });
(void)({ const Value t115465 = P15_57059; ({ const Value t115466[] = {f3_57060, Value(0.6), TX(123), Value(0.7)}; invoke(t115465, NM(117), SITE(75394), t115466, uint32_t(4)); }); });
Value s2_57061 = ({ const Value t115467[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115467, uint32_t(4)); });
(void)({ const Value t115468 = P15_57059; ({ const Value t115469[] = {s2_57061, G.SKY_455, Value(0.75)}; invoke(t115468, NM(116), SITE(75395), t115469, uint32_t(3)); }); });
(void)({ const Value t115470 = P15_57059; ({ const Value t115471[] = {s2_57061, Value(0.7), TX(119), Value(0.9)}; invoke(t115470, NM(117), SITE(75396), t115471, uint32_t(4)); }); });
(void)({ const Value t115472 = P15_57059; ({ const Value t115473[] = {({ const Value t115474[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115474, uint32_t(4)); }), TX(70)}; invoke(t115472, NM(116), SITE(75397), t115473, uint32_t(2)); }); });
(void)({ const Value t115475 = P15_57059; ({ const Value t115476[] = {TX(117), ({ const Value t115477[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115477, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115475, NM(133), SITE(75398), t115476, uint32_t(3)); }); });
(void)({ const Value t115478 = P15_57059; ({ const Value t115479[] = {TX(143), ({ const Value t115480[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115480, uint32_t(4)); })}; invoke(t115478, NM(133), SITE(75399), t115479, uint32_t(2)); }); });
(void)({ const Value t115481 = P15_57059; ({ const Value t115482[] = {TX(7173), Value(1.4), TX(119), Value(1.0)}; invoke(t115481, NM(128), SITE(75400), t115482, uint32_t(4)); }); });
(void)({ const Value t115483[] = {P15_57059, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115483, uint32_t(4)); });
return undefined;
}
// back 15522
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57137 = c[0]; 
(void)({ const Value t116088 = P15_57137; ({ const Value t116089[] = {({ const Value t116090[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116090, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116088, NM(116), SITE(75643), t116089, uint32_t(3)); }); });
(void)f96(P15_57137, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_57137, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t116091 = P15_57137; ({ const Value t116092[] = {({ const Value t116093[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t116093, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116091, NM(117), SITE(75644), t116092, uint32_t(4)); }); });
(void)({ const Value t116094[] = {P15_57137, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t116094, uint32_t(6)); });
(void)({ const Value t116095[] = {P15_57137, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7286, undefined, t116095, uint32_t(6)); });
(void)({ const Value t116096 = P15_57137; ({ const Value t116097[] = {TX(287), ({ const Value t116098[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t116098, uint32_t(5)); })}; invoke(t116096, NM(133), SITE(75645), t116097, uint32_t(2)); }); });
return undefined;
}
// nose 15639
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57154 = c[0]; 
(void)({ Value t116204 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_57154, t116204, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t116205 = P15_57154; ({ const Value t116206[] = {({ const Value t116207[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t116207, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116205, NM(135), SITE(75674), t116206, uint32_t(4)); }); });
(void)({ const Value t116208[] = {P15_57154, TX(117), ({ const Value t116209[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t116209, uint32_t(4)); })}; call(G.strip_564, undefined, t116208, uint32_t(3)); });
(void)({ const Value t116210[] = {P15_57154, TX(143), ({ const Value t116211[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t116211, uint32_t(5)); })}; call(G.strip_564, undefined, t116210, uint32_t(3)); });
(void)({ const Value t116212 = P15_57154; ({ const Value t116213[] = {({ const Value t116214[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t116214, uint32_t(5)); }), TX(165)}; invoke(t116212, NM(116), SITE(75675), t116213, uint32_t(2)); }); });
return undefined;
}
// face 15858
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57206 = c[0]; 
(void)f146(P15_57206);
(void)({ const Value t116418 = P15_57206; ({ const Value t116419[] = {({ const Value t116420[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116420, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116418, NM(116), SITE(75739), t116419, uint32_t(3)); }); });
return undefined;
}
// draw 17653
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57614 = c[0]; 
(void)({ const Value t119763 = P15_57614; ({ const Value t119764[] = {({ const Value t119765[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119765, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119763, NM(117), SITE(76872), t119764, uint32_t(4)); }); });
(void)({ const Value t119766 = P15_57614; ({ const Value t119767[] = {({ const Value t119768[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119768, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119766, NM(117), SITE(76873), t119767, uint32_t(4)); }); });
(void)({ const Value t119769 = P15_57614; ({ const Value t119770[] = {({ const Value t119771[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119771, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119769, NM(117), SITE(76874), t119770, uint32_t(4)); }); });
for (Walk t119772(listed({Value(30.0), Value(150.0), Value(270.0)})); t119772.next();) { Value a2_57615 = t119772.now();
{
double v_57616 = ((num(a2_57615) * M_PI) / 180.0); double c2_57617 = std::cos(v_57616); double t_57618 = std::sin(v_57616);
Value d_57620 = ({ const Value t119773[] = {glue({f8515(4.0, 2.9, c2_57617, t_57618), TX(67), f8515(18.6, 2.0, c2_57617, t_57618), TX(67), f8515(18.6, (-2.0), c2_57617, t_57618), TX(67), f8515(4.0, (-2.9), c2_57617, t_57618), TX(7611)})}; call(G.s_576, undefined, t119773, uint32_t(1)); });
(void)({ const Value t119774 = P15_57614; ({ const Value t119775[] = {d_57620, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119774, NM(116), SITE(76875), t119775, uint32_t(2)); }); });
(void)({ const Value t119776 = P15_57614; ({ const Value t119777[] = {d_57620, Value(0.3), TX(70), Value(0.6)}; invoke(t119776, NM(117), SITE(76876), t119777, uint32_t(4)); }); });
for (Walk t119778(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119778.next();) { const Value t119779 = listOf(t119778.now()); Value r4_57623 = element(t119779, 0.0); Value o_57624 = element(t119779, 1.0);
(void)({ const Value t119780 = P15_57614; ({ const Value t119781[] = {({ const Value t119782[] = {Value((c2_57617 * num(r4_57623))), Value((t_57618 * num(r4_57623))), o_57624}; call(G.ring_579, undefined, t119782, uint32_t(3)); }), TX(70)}; invoke(t119780, NM(116), SITE(76877), t119781, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119783 = P15_57614; ({ const Value t119784[] = {({ const Value t119785[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119785, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119783, NM(116), SITE(76878), t119784, uint32_t(2)); }); });
(void)({ const Value t119786 = P15_57614; ({ const Value t119787[] = {({ const Value t119788[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119788, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119786, NM(117), SITE(76879), t119787, uint32_t(4)); }); });
{ double i_57625 = 0.0;
for (; (i_57625 < 6.0); (i_57625 = (i_57625 + 1.0))) {
(void)({ const Value t119790 = P15_57614; ({ const Value t119791[] = {({ const Value t119792[] = {Value((std::cos((i_57625 * 1.047)) * 4.4)), Value((std::sin((i_57625 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119792, uint32_t(3)); }), TX(70)}; invoke(t119790, NM(116), SITE(76880), t119791, uint32_t(2)); }); });
} }
(void)({ const Value t119793 = P15_57614; ({ const Value t119794[] = {({ const Value t119795[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119795, uint32_t(3)); }), TX(70)}; invoke(t119793, NM(116), SITE(76881), t119794, uint32_t(2)); }); });
(void)({ const Value t119796 = P15_57614; ({ const Value t119797[] = {({ const Value t119798[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119798, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119796, NM(117), SITE(76882), t119797, uint32_t(4)); }); });
return undefined;
}
// dash 28142
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58945 = c[0]; 
(void)({ const Value t126784 = P15_58945; ({ const Value t126785[] = {({ const Value t126786[] = {TX(8972)}; call(G.half_737, undefined, t126786, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126784, NM(116), SITE(79501), t126785, uint32_t(2)); }); });
Value in__58946 = ({ const Value t126787[] = {TX(8973)}; call(G.shut_739, undefined, t126787, uint32_t(1)); });
(void)({ const Value t126788 = P15_58945; ({ const Value t126789[] = {in__58946, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126788, NM(129), SITE(79502), t126789, uint32_t(2)); }); });
(void)({ const Value t126790 = P15_58945; ({ const Value t126791[] = {in__58946, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126790, NM(135), SITE(79503), t126791, uint32_t(4)); }); });
(void)({ const Value t126792 = P15_58945; ({ const Value t126793[] = {in__58946, Value(0.4), TX(70), Value(0.8)}; invoke(t126792, NM(128), SITE(79504), t126793, uint32_t(4)); }); });
for (Walk t126794(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126794.next();) { const Value t126795 = listOf(t126794.now()); Value x_58951 = element(t126795, 0.0); Value y2_58952 = element(t126795, 1.0);
(void)({ const Value t126796 = P15_58945; ({ const Value t126797[] = {({ const Value t126798[] = {x_58951, y2_58952, Value(0.55)}; call(G.ov4_741, undefined, t126798, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126796, NM(129), SITE(79505), t126797, uint32_t(2)); }); });
}
Value low9_58947 = ({ const Value t126799[] = {TX(8974)}; call(G.shut_739, undefined, t126799, uint32_t(1)); });
(void)({ const Value t126800 = P15_58945; ({ const Value t126801[] = {low9_58947, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126800, NM(129), SITE(79506), t126801, uint32_t(2)); }); });
(void)({ const Value t126802[] = {P15_58945, low9_58947, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126802, uint32_t(5)); });
(void)({ const Value t126803 = P15_58945; ({ const Value t126804[] = {({ const Value t126805[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126805, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126803, NM(129), SITE(79507), t126804, uint32_t(2)); }); });
(void)({ const Value t126806 = P15_58945; ({ const Value t126807[] = {({ const Value t126808[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126808, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126806, NM(116), SITE(79508), t126807, uint32_t(2)); }); });
(void)({ const Value t126809 = P15_58945; ({ const Value t126810[] = {({ const Value t126811[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126811, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126809, NM(117), SITE(79509), t126810, uint32_t(4)); }); });
(void)({ const Value t126812 = P15_58945; ({ const Value t126813[] = {({ const Value t126814[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126814, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126812, NM(129), SITE(79510), t126813, uint32_t(2)); }); });
(void)({ const Value t126815 = P15_58945; ({ const Value t126816[] = {({ const Value t126817[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126817, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126815, NM(128), SITE(79511), t126816, uint32_t(4)); }); });
(void)({ const Value t126818 = P15_58945; ({ const Value t126819[] = {({ const Value t126820[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126820, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126818, NM(116), SITE(79512), t126819, uint32_t(2)); }); });
(void)({ const Value t126821 = P15_58945; ({ const Value t126822[] = {({ const Value t126823[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126823, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126821, NM(127), SITE(79513), t126822, uint32_t(4)); }); });
(void)({ const Value t126824 = P15_58945; ({ const Value t126825[] = {({ const Value t126826[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126826, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126824, NM(117), SITE(79514), t126825, uint32_t(4)); }); });
(void)({ const Value t126827 = P15_58945; ({ const Value t126828[] = {({ const Value t126829[] = {TX(8975)}; call(G.run2_740, undefined, t126829, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126827, NM(117), SITE(79515), t126828, uint32_t(4)); }); });
(void)({ const Value t126830 = P15_58945; ({ const Value t126831[] = {({ const Value t126832[] = {TX(8976)}; call(G.run2_740, undefined, t126832, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126830, NM(117), SITE(79516), t126831, uint32_t(4)); }); });
(void)({ const Value t126833 = P15_58945; ({ const Value t126834[] = {TX(8977), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126833, NM(117), SITE(79517), t126834, uint32_t(4)); }); });
(void)({ const Value t126835 = P15_58945; ({ const Value t126836[] = {({ const Value t126837[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126837, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126835, NM(129), SITE(79518), t126836, uint32_t(2)); }); });
(void)({ const Value t126838[] = {P15_58945, ({ const Value t126839[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126839, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126838, uint32_t(5)); });
Value y_58948 = ({ const Value t126840[] = {TX(8978)}; call(G.half_737, undefined, t126840, uint32_t(1)); });
(void)({ const Value t126841 = P15_58945; ({ const Value t126842[] = {y_58948, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126841, NM(116), SITE(79519), t126842, uint32_t(2)); }); });
(void)({ const Value t126843 = P15_58945; ({ const Value t126844[] = {y_58948, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126843, NM(127), SITE(79520), t126844, uint32_t(4)); }); });
(void)({ const Value t126845 = P15_58945; ({ const Value t126846[] = {y_58948, Value(0.4), TX(70), Value(0.8)}; invoke(t126845, NM(117), SITE(79521), t126846, uint32_t(4)); }); });
(void)({ const Value t126847 = P15_58945; ({ const Value t126848[] = {({ const Value t126849[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126849, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126847, NM(129), SITE(79522), t126848, uint32_t(2)); }); });
(void)({ const Value t126850 = P15_58945; ({ const Value t126851[] = {({ const Value t126852[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126852, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126850, NM(128), SITE(79523), t126851, uint32_t(4)); }); });

(void)({ const Value t126853 = P15_58945; ({ const Value t126854[] = {f8849(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126853, NM(129), SITE(79524), t126854, uint32_t(2)); }); });
(void)({ const Value t126855 = P15_58945; ({ const Value t126856[] = {f8849(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126855, NM(128), SITE(79525), t126856, uint32_t(4)); }); });
(void)({ const Value t126857 = P15_58945; ({ const Value t126858[] = {({ const Value t126859[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126859, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126857, NM(116), SITE(79526), t126858, uint32_t(2)); }); });
(void)({ const Value t126860 = P15_58945; ({ const Value t126861[] = {({ const Value t126862[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126862, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126860, NM(127), SITE(79527), t126861, uint32_t(4)); }); });
(void)({ const Value t126863 = P15_58945; ({ const Value t126864[] = {({ const Value t126865[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126865, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126863, NM(117), SITE(79528), t126864, uint32_t(4)); }); });
(void)({ const Value t126866 = P15_58945; ({ const Value t126867[] = {({ const Value t126868[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126868, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126866, NM(116), SITE(79529), t126867, uint32_t(2)); }); });
(void)({ const Value t126869 = P15_58945; ({ const Value t126870[] = {({ const Value t126871[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126871, uint32_t(3)); }), TX(70)}; invoke(t126869, NM(116), SITE(79530), t126870, uint32_t(2)); }); });
Value t_58950 = ({ const Value t126872[] = {TX(8979)}; call(G.half_737, undefined, t126872, uint32_t(1)); });
(void)({ const Value t126873 = P15_58945; ({ const Value t126874[] = {t_58950}; invoke(t126873, NM(116), SITE(79531), t126874, uint32_t(1)); }); });
(void)({ const Value t126875 = P15_58945; ({ const Value t126876[] = {t_58950, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126875, NM(127), SITE(79532), t126876, uint32_t(4)); }); });
(void)({ const Value t126877 = P15_58945; ({ const Value t126878[] = {TX(8980), TX(165)}; invoke(t126877, NM(129), SITE(79533), t126878, uint32_t(2)); }); });
(void)({ const Value t126879 = P15_58945; ({ const Value t126880[] = {t_58950, Value(0.45), TX(123), Value(0.7)}; invoke(t126879, NM(117), SITE(79534), t126880, uint32_t(4)); }); });
(void)({ const Value t126881 = P15_58945; ({ const Value t126882[] = {({ const Value t126883[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126883, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126881, NM(116), SITE(79535), t126882, uint32_t(2)); }); });
(void)({ const Value t126884 = P15_58945; ({ const Value t126885[] = {({ const Value t126886[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126886, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126884, NM(127), SITE(79536), t126885, uint32_t(4)); }); });
(void)({ const Value t126887 = P15_58945; ({ const Value t126888[] = {({ const Value t126889[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126889, uint32_t(4)); }), TX(120)}; invoke(t126887, NM(116), SITE(79537), t126888, uint32_t(2)); }); });
(void)({ const Value t126890 = P15_58945; ({ const Value t126891[] = {({ const Value t126892[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126892, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126890, NM(117), SITE(79538), t126891, uint32_t(4)); }); });
(void)({ const Value t126893 = P15_58945; ({ const Value t126894[] = {({ const Value t126895[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126895, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126893, NM(116), SITE(79539), t126894, uint32_t(2)); }); });
(void)({ const Value t126896 = P15_58945; ({ const Value t126897[] = {({ const Value t126898[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126898, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126896, NM(127), SITE(79540), t126897, uint32_t(4)); }); });
(void)({ const Value t126899 = P15_58945; ({ const Value t126900[] = {({ const Value t126901[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126901, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126899, NM(117), SITE(79541), t126900, uint32_t(4)); }); });
return undefined;
}
// rear 29878
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59482 = c[0]; 
(void)({ const Value t129651 = P15_59482; ({ const Value t129652[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129651, NM(150), SITE(80641), t129652, uint32_t(3)); }); });
(void)({ const Value t129653 = P15_59482; ({ const Value t129654[] = {TX(9546), TX(70)}; invoke(t129653, NM(116), SITE(80642), t129654, uint32_t(2)); }); });
(void)({ const Value t129655 = P15_59482; ({ const Value t129656[] = {TX(9547), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129655, NM(116), SITE(80643), t129656, uint32_t(2)); }); });
(void)({ const Value t129657[] = {P15_59482, ({ const Value t129658[] = {G.S31_853}; call(G.hull2_835, undefined, t129658, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129657, uint32_t(4)); });
(void)({ const Value t129659[] = {P15_59482, ({ const Value t129660[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129660, uint32_t(1)); }), ({ const Value t129661[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129661, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129659, uint32_t(5)); });
(void)({ const Value t129662 = P15_59482; ({ const Value t129663[] = {({ const Value t129664[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129664, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129662, NM(127), SITE(80644), t129663, uint32_t(4)); }); });
(void)({ const Value t129665 = P15_59482; ({ const Value t129666[] = {TX(9548), Value(0.8), TX(123), Value(0.95)}; invoke(t129665, NM(117), SITE(80645), t129666, uint32_t(4)); }); });
(void)({ const Value t129667 = P15_59482; ({ const Value t129668[] = {TX(9549), Value(0.5), TX(123), Value(0.75)}; invoke(t129667, NM(128), SITE(80646), t129668, uint32_t(4)); }); });
(void)({ const Value t129669 = P15_59482; ({ const Value t129670[] = {TX(9550), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t129669, NM(127), SITE(80647), t129670, uint32_t(4)); }); });
(void)({ const Value t129671 = P15_59482; ({ const Value t129672[] = {TX(9551), Value(0.5), TX(123), Value(0.6)}; invoke(t129671, NM(117), SITE(80648), t129672, uint32_t(4)); }); });
(void)({ const Value t129673 = P15_59482; ({ const Value t129674[] = {({ const Value t129675[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129675, uint32_t(5)); }), TX(70)}; invoke(t129673, NM(116), SITE(80649), t129674, uint32_t(2)); }); });
(void)({ const Value t129676 = P15_59482; ({ const Value t129677[] = {({ const Value t129678[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129678, uint32_t(3)); }), TX(152)}; invoke(t129676, NM(116), SITE(80650), t129677, uint32_t(2)); }); });
(void)({ const Value t129679 = P15_59482; ({ const Value t129680[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129679, NM(136), SITE(80651), t129680, uint32_t(4)); }); });
(void)({ const Value t129681 = P15_59482; ({ const Value t129682[] = {TX(9552), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129681, NM(129), SITE(80652), t129682, uint32_t(2)); }); });
(void)({ const Value t129683 = P15_59482; ({ const Value t129684[] = {TX(143), TX(9553)}; invoke(t129683, NM(133), SITE(80653), t129684, uint32_t(2)); }); });
(void)({ const Value t129685 = P15_59482; ({ const Value t129686[] = {TX(60), TX(9554)}; invoke(t129685, NM(133), SITE(80654), t129686, uint32_t(2)); }); });
(void)({ const Value t129687 = P15_59482; ({ const Value t129688[] = {TX(9555), TX(59)}; invoke(t129687, NM(129), SITE(80655), t129688, uint32_t(2)); }); });
(void)({ const Value t129689 = P15_59482; ({ const Value t129690[] = {TX(60), TX(9556)}; invoke(t129689, NM(133), SITE(80656), t129690, uint32_t(2)); }); });
(void)({ const Value t129691 = P15_59482; ({ const Value t129692[] = {TX(144), TX(9557)}; invoke(t129691, NM(133), SITE(80657), t129692, uint32_t(2)); }); });
for (Walk t129693(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129693.next();) { Value y_59483 = t129693.now();
(void)({ const Value t129694 = P15_59482; ({ const Value t129695[] = {glue({TX(9558), y_59483, TX(9559), y_59483}), Value(0.25), TX(70), Value(0.3)}; invoke(t129694, NM(128), SITE(80658), t129695, uint32_t(4)); }); });
}
(void)({ const Value t129696 = P15_59482; ({ const Value t129697[] = {TX(9560), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129696, NM(135), SITE(80659), t129697, uint32_t(4)); }); });
(void)({ const Value t129698 = P15_59482; ({ const Value t129699[] = {TX(9561), Value(0.4), TX(123), Value(0.6)}; invoke(t129698, NM(128), SITE(80660), t129699, uint32_t(4)); }); });
(void)({ const Value t129700 = P15_59482; ({ const Value t129701[] = {TX(9562), Value(1.0), TX(123), Value(0.95)}; invoke(t129700, NM(117), SITE(80661), t129701, uint32_t(4)); }); });
(void)({ const Value t129702 = P15_59482; ({ const Value t129703[] = {({ const Value t129704[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129704, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129702, NM(127), SITE(80662), t129703, uint32_t(4)); }); });
(void)({ const Value t129705 = P15_59482; ({ const Value t129706[] = {({ const Value t129707[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129707, uint32_t(1)); }), TX(70)}; invoke(t129705, NM(116), SITE(80663), t129706, uint32_t(2)); }); });
(void)({ const Value t129708 = P15_59482; ({ const Value t129709[] = {({ const Value t129710[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129710, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(1.0), TX(1974), Value(0.2)})})}; invoke(t129708, NM(127), SITE(80664), t129709, uint32_t(4)); }); });
(void)({ const Value t129711 = P15_59482; ({ const Value t129712[] = {({ const Value t129713[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129713, uint32_t(5)); }), TX(70)}; invoke(t129711, NM(116), SITE(80665), t129712, uint32_t(2)); }); });
(void)({ const Value t129714 = P15_59482; ({ const Value t129715[] = {({ const Value t129716[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129716, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129714, NM(129), SITE(80666), t129715, uint32_t(3)); }); });
(void)({ const Value t129717 = P15_59482; ({ const Value t129718[] = {({ const Value t129719[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129719, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129717, NM(128), SITE(80667), t129718, uint32_t(4)); }); });
(void)({ const Value t129720 = P15_59482; ({ const Value t129721[] = {({ const Value t129722[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129722, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129720, NM(127), SITE(80668), t129721, uint32_t(4)); }); });
(void)({ const Value t129723 = P15_59482; ({ const Value t129724[] = {TX(9563), Value(0.4), TX(123), Value(0.5)}; invoke(t129723, NM(117), SITE(80669), t129724, uint32_t(4)); }); });
(void)({ const Value t129725 = P15_59482; ({ const Value t129726[] = {TX(9564), TX(70)}; invoke(t129725, NM(116), SITE(80670), t129726, uint32_t(2)); }); });
(void)({ const Value t129727 = P15_59482; ({ const Value t129728[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129727, NM(153), SITE(80671), t129728, uint32_t(5)); }); });
(void)({ const Value t129729 = P15_59482; ({ const Value t129730[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129729, NM(153), SITE(80672), t129730, uint32_t(5)); }); });
(void)({ const Value t129731 = P15_59482; ({ const Value t129732[] = {TX(9565), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129731, NM(135), SITE(80673), t129732, uint32_t(4)); }); });
(void)({ const Value t129733 = P15_59482; ({ const Value t129734[] = {({ const Value t129735[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129735, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129733, NM(127), SITE(80674), t129734, uint32_t(4)); }); });
if (!truthy(get(get(P15_59482, NM(171), SITE(80675)), NM(1194), SITE(80676)))) {
{
(void)({ const Value t129736 = P15_59482; ({ const Value t129737[] = {TX(9566), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129736, NM(135), SITE(80677), t129737, uint32_t(4)); }); });
(void)({ const Value t129738 = P15_59482; ({ const Value t129739[] = {({ const Value t129740[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129740, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129738, NM(127), SITE(80678), t129739, uint32_t(4)); }); });
(void)({ const Value t129741 = P15_59482; ({ const Value t129742[] = {TX(9567), Value(0.35), TX(113), Value(0.6)}; invoke(t129741, NM(117), SITE(80679), t129742, uint32_t(4)); }); });
(void)({ const Value t129743 = P15_59482; ({ const Value t129744[] = {TX(9568), Value(0.4), TX(123), Value(0.8)}; invoke(t129743, NM(117), SITE(80680), t129744, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 30003
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59500 = c[0]; 
(void)({ const Value t129882 = P15_59500; ({ const Value t129883[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129882, NM(150), SITE(80728), t129883, uint32_t(3)); }); });
(void)({ const Value t129884 = P15_59500; ({ const Value t129885[] = {TX(9600), TX(70)}; invoke(t129884, NM(116), SITE(80729), t129885, uint32_t(2)); }); });
(void)({ const Value t129886[] = {P15_59500, ({ const Value t129887[] = {G.S26_854}; call(G.hull2_835, undefined, t129887, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129886, uint32_t(5)); });
(void)({ const Value t129888[] = {P15_59500, ({ const Value t129889[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129889, uint32_t(1)); }), ({ const Value t129890[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129890, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129888, uint32_t(5)); });
(void)({ const Value t129891 = P15_59500; ({ const Value t129892[] = {({ const Value t129893[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129893, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129891, NM(127), SITE(80730), t129892, uint32_t(4)); }); });
(void)({ const Value t129894 = P15_59500; ({ const Value t129895[] = {TX(9601), Value(0.5), TX(123), Value(0.75)}; invoke(t129894, NM(128), SITE(80731), t129895, uint32_t(4)); }); });
(void)({ const Value t129896 = P15_59500; ({ const Value t129897[] = {({ const Value t129898[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129898, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129896, NM(127), SITE(80732), t129897, uint32_t(4)); }); });
(void)({ const Value t129899 = P15_59500; ({ const Value t129900[] = {TX(9602), Value(0.4), TX(123), Value(0.6)}; invoke(t129899, NM(128), SITE(80733), t129900, uint32_t(4)); }); });
(void)({ const Value t129901 = P15_59500; ({ const Value t129902[] = {({ const Value t129903[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129903, uint32_t(5)); }), TX(70)}; invoke(t129901, NM(116), SITE(80734), t129902, uint32_t(2)); }); });
(void)({ const Value t129904 = P15_59500; ({ const Value t129905[] = {({ const Value t129906[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129906, uint32_t(3)); }), TX(152)}; invoke(t129904, NM(116), SITE(80735), t129905, uint32_t(2)); }); });
(void)({ const Value t129907 = P15_59500; ({ const Value t129908[] = {TX(9603), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t129907, NM(127), SITE(80736), t129908, uint32_t(4)); }); });
(void)({ const Value t129909 = P15_59500; ({ const Value t129910[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129909, NM(136), SITE(80737), t129910, uint32_t(4)); }); });
(void)({ const Value t129911 = P15_59500; ({ const Value t129912[] = {TX(9604), TX(70)}; invoke(t129911, NM(129), SITE(80738), t129912, uint32_t(2)); }); });
(void)({ const Value t129913 = P15_59500; ({ const Value t129914[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129913, NM(128), SITE(80739), t129914, uint32_t(4)); }); });
(void)({ const Value t129915 = P15_59500; ({ const Value t129916[] = {TX(9606), Value(0.7), TX(116), Value(0.85)}; invoke(t129915, NM(128), SITE(80740), t129916, uint32_t(4)); }); });
(void)({ const Value t129917 = P15_59500; ({ const Value t129918[] = {TX(143), TX(9607)}; invoke(t129917, NM(133), SITE(80741), t129918, uint32_t(2)); }); });
(void)({ const Value t129919 = P15_59500; ({ const Value t129920[] = {TX(144), TX(9608)}; invoke(t129919, NM(133), SITE(80742), t129920, uint32_t(2)); }); });
(void)({ const Value t129921 = P15_59500; ({ const Value t129922[] = {TX(9609), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129921, NM(129), SITE(80743), t129922, uint32_t(2)); }); });
(void)({ const Value t129923 = P15_59500; ({ const Value t129924[] = {TX(9610), Value(0.4), TX(116), Value(0.55)}; invoke(t129923, NM(128), SITE(80744), t129924, uint32_t(4)); }); });
(void)({ const Value t129925 = P15_59500; ({ const Value t129926[] = {TX(5218), TX(9611)}; invoke(t129925, NM(133), SITE(80745), t129926, uint32_t(2)); }); });
(void)({ const Value t129927 = P15_59500; ({ const Value t129928[] = {TX(279), TX(9612)}; invoke(t129927, NM(133), SITE(80746), t129928, uint32_t(2)); }); });
(void)({ const Value t129929 = P15_59500; ({ const Value t129930[] = {TX(9613), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129929, NM(129), SITE(80747), t129930, uint32_t(2)); }); });
for (Walk t129931(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129931.next();) { Value y_59501 = t129931.now();
(void)({ const Value t129932 = P15_59500; ({ const Value t129933[] = {glue({TX(9614), y_59501, TX(9615), y_59501}), Value(0.22), TX(70), Value(0.28)}; invoke(t129932, NM(128), SITE(80748), t129933, uint32_t(4)); }); });
}
(void)({ const Value t129934 = P15_59500; ({ const Value t129935[] = {TX(9616), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129934, NM(135), SITE(80749), t129935, uint32_t(4)); }); });
(void)({ const Value t129936 = P15_59500; ({ const Value t129937[] = {TX(9617), Value(0.7), TX(123), Value(0.8)}; invoke(t129936, NM(117), SITE(80750), t129937, uint32_t(4)); }); });
(void)({ const Value t129938 = P15_59500; ({ const Value t129939[] = {({ const Value t129940[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129940, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129938, NM(127), SITE(80751), t129939, uint32_t(4)); }); });
(void)({ const Value t129941 = P15_59500; ({ const Value t129942[] = {({ const Value t129943[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129943, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t129941, NM(127), SITE(80752), t129942, uint32_t(4)); }); });
(void)({ const Value t129944 = P15_59500; ({ const Value t129945[] = {TX(9618), Value(0.4), TX(123), Value(0.5)}; invoke(t129944, NM(117), SITE(80753), t129945, uint32_t(4)); }); });
(void)({ const Value t129946 = P15_59500; ({ const Value t129947[] = {TX(9619), Value(0.35), TX(123), Value(0.3)}; invoke(t129946, NM(117), SITE(80754), t129947, uint32_t(4)); }); });
(void)({ const Value t129948 = P15_59500; ({ const Value t129949[] = {TX(9620), TX(70)}; invoke(t129948, NM(116), SITE(80755), t129949, uint32_t(2)); }); });
(void)({ const Value t129950 = P15_59500; ({ const Value t129951[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129950, NM(153), SITE(80756), t129951, uint32_t(5)); }); });
(void)({ const Value t129952 = P15_59500; ({ const Value t129953[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129952, NM(153), SITE(80757), t129953, uint32_t(5)); }); });
(void)({ const Value t129954 = P15_59500; ({ const Value t129955[] = {TX(9621), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129954, NM(135), SITE(80758), t129955, uint32_t(4)); }); });
return undefined;
}
// mesh 31573
Value w9011(const Call& c) { (void)c;     Value P15_59854 = c[0]; Value x02_59855 = c[1]; Value x12_59856 = c[2]; Value y02_59857 = c[3]; Value y12_59858 = c[4]; Value t132545 = c[5]; if (t132545.undef()) t132545 = Value(3.0); Value n3_59859 = t132545; Value t132546 = c[6]; if (t132546.undef()) t132546 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59860 = t132546; Value t132547 = c[7]; if (t132547.undef()) t132547 = Value(0.55); Value a2_59861 = t132547; 
{ Box* x_59862 = box(Value((num(x02_59855) - (num(y12_59858) - num(y02_59857)))));
for (bool t132548 = false;; t132548 = true) { if (t132548) { x_59862 = box(x_59862->v); (void)(x_59862->v = add(x_59862->v, n3_59859));
 } if (!less(x_59862->v, x12_59856, 0)) break;
{

(void)f9012(y02_59857, y12_59858, x02_59855, x_59862, y12_59858, y02_59857, x12_59856, P15_59854, col_59860, a2_59861);
(void)f9012(y12_59858, y02_59857, x02_59855, x_59862, y12_59858, y02_59857, x12_59856, P15_59854, col_59860, a2_59861);
}
} }
return undefined;
}
// horn 31587
Value w9013(const Call& c) { (void)c;     Value P15_59868 = c[0]; Value x_59869 = c[1]; Value y02_59870 = c[2]; Value y12_59871 = c[3]; Value t132555 = c[4]; if (t132555.undef()) t132555 = Value(2.6); Value w_59872 = t132555; 
double m3_59873 = (num(add(y02_59870, y12_59871)) / 2.0); Value d_59874 = glue({TX(89), x_59869, TX(1), y12_59871, TX(124), add(x_59869, Value((num(w_59872) * 0.7))), TX(1), y12_59871, TX(67), add(x_59869, w_59872), TX(1), Value((m3_59873 + 4.0)), TX(67), add(x_59869, w_59872), TX(1), Value(m3_59873), TX(124), add(x_59869, w_59872), TX(1), Value((m3_59873 - 5.0)), TX(67), add(x_59869, Value((num(w_59872) * 0.7))), TX(1), y02_59870, TX(67), x_59869, TX(1), y02_59870, TX(124), Value((num(x_59869) - (num(w_59872) * 0.7))), TX(1), y02_59870, TX(67), Value((num(x_59869) - num(w_59872))), TX(1), Value((m3_59873 - 5.0)), TX(67), Value((num(x_59869) - num(w_59872))), TX(1), Value(m3_59873), TX(124), Value((num(x_59869) - num(w_59872))), TX(1), Value((m3_59873 + 4.0)), TX(67), Value((num(x_59869) - (num(w_59872) * 0.7))), TX(1), y12_59871, TX(67), x_59869, TX(1), y12_59871, TX(91)});
(void)({ const Value t132556 = P15_59868; ({ const Value t132557[] = {d_59874, TX(116)}; invoke(t132556, NM(129), SITE(81765), t132557, uint32_t(2)); }); });
(void)({ const Value t132558 = P15_59868; ({ const Value t132559[] = {d_59874, Value(0.4), TX(123), Value(0.75)}; invoke(t132558, NM(128), SITE(81766), t132559, uint32_t(4)); }); });
(void)({ const Value t132560 = P15_59868; ({ const Value t132561[] = {glue({TX(89), Value((num(x_59869) - (num(w_59872) * 0.3))), TX(1), add(y02_59870, Value(2.0)), TX(69), Value((num(x_59869) - (num(w_59872) * 0.3))), TX(1), Value((num(y12_59871) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132560, NM(128), SITE(81767), t132561, uint32_t(4)); }); });
(void)({ const Value t132562 = P15_59868; ({ const Value t132563[] = {glue({TX(89), add(x_59869, Value((num(w_59872) * 0.5))), TX(1), add(y02_59870, Value(3.0)), TX(69), add(x_59869, Value((num(w_59872) * 0.5))), TX(1), Value((num(y12_59871) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132562, NM(128), SITE(81768), t132563, uint32_t(4)); }); });
return undefined;
}
// function 33596
Value w9081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60387 = c.fn->held_()[0];   
return ({ const Value t136211 = P15_60387; ({ const Value t136212[] = {({ const Value t136213[] = {TX(10848)}; call(G.shut_739, undefined, t136213, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136211, NM(135), SITE(83167), t136212, uint32_t(4)); }); });
}
// function 35752
Value w9262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61388 = c[0]; 
return listed({Value(({ Value t140227 = element(p_61388, 0.0); (num(t140227) * num(get(self, NM(103), SITE(84445)))); })), element(p_61388, 1.0)});
}
// crank 35861
Value w9274(const Call& c) { (void)c;     Value D11_61470 = c[0]; Value b_61471 = c[1]; Value h4_61472 = c[2]; Value x_61473 = c[3]; Value y_61474 = c[4]; Value t140387 = c[5]; if (t140387.undef()) t140387 = TX(152); Value col_61475 = t140387; 
(void)({ const Value t140388 = D11_61470; ({ const Value t140389[] = {({ const Value t140390 = D11_61470; ({ const Value t140391[] = {b_61471, h4_61472, Value(2.4)}; invoke(t140390, NM(15), SITE(84558), t140391, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140388, NM(116), SITE(84559), t140389, uint32_t(4)); }); });
(void)({ const Value t140392 = D11_61470; ({ const Value t140393[] = {({ const Value t140394 = D11_61470; ({ const Value t140395[] = {b_61471, h4_61472, Value(2.4)}; invoke(t140394, NM(15), SITE(84560), t140395, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140392, NM(48), SITE(84561), t140393, uint32_t(5)); }); });
(void)({ const Value t140396 = D11_61470; ({ const Value t140397[] = {listed({listed({b_61471, h4_61472}), listed({add(b_61471, x_61473), add(h4_61472, y_61474)})}), Value(1.7), col_61475, Value(1.0), Value(3.0)}; invoke(t140396, NM(117), SITE(84562), t140397, uint32_t(5)); }); });
(void)({ const Value t140398 = D11_61470; ({ const Value t140399[] = {listed({listed({Value((num(b_61471) - 0.3)), h4_61472}), listed({Value((num(add(b_61471, x_61473)) - 0.3)), add(h4_61472, y_61474)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140398, NM(117), SITE(84563), t140399, uint32_t(5)); }); });
(void)({ const Value t140400 = D11_61470; ({ const Value t140401[] = {({ const Value t140402 = D11_61470; ({ const Value t140403[] = {add(b_61471, x_61473), add(h4_61472, y_61474), Value(2.0)}; invoke(t140402, NM(15), SITE(84564), t140403, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140400, NM(116), SITE(84565), t140401, uint32_t(4)); }); });
(void)({ const Value t140404 = D11_61470; ({ const Value t140405[] = {({ const Value t140406 = D11_61470; ({ const Value t140407[] = {add(b_61471, x_61473), add(h4_61472, y_61474), Value(2.0)}; invoke(t140406, NM(15), SITE(84566), t140407, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t140404, NM(48), SITE(84567), t140405, uint32_t(5)); }); });
return undefined;
}
// door 36705
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61634 = c[0]; 
(void)({ const Value t141444 = D11_61634; ({ const Value t141445[] = {({ const Value t141446 = D11_61634; ({ const Value t141447[] = {Value(0.0), Value(60.0)}; invoke(t141446, NM(1274), SITE(85057), t141447, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141444, NM(127), SITE(85058), t141445, uint32_t(2)); }); });
(void)({ const Value t141448 = D11_61634; ({ const Value t141449[] = {TX(11339), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141448, NM(117), SITE(85059), t141449, uint32_t(4)); }); });
Value I2_61635 = TX(11490);
(void)({ const Value t141450 = D11_61634; ({ const Value t141451[] = {I2_61635, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141450, NM(116), SITE(85060), t141451, uint32_t(2)); }); });
(void)({ const Value t141452 = D11_61634; ({ const Value t141453[] = {I2_61635, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141452, NM(127), SITE(85061), t141453, uint32_t(2)); }); });
(void)({ const Value t141454 = D11_61634; ({ const Value t141455[] = {I2_61635, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141454, NM(48), SITE(85062), t141455, uint32_t(4)); }); });
(void)({ const Value t141456 = D11_61634; ({ const Value t141457[] = {({ const Value t141458 = D11_61634; ({ const Value t141459[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141458, NM(488), SITE(85063), t141459, uint32_t(5)); }); }), TX(70)}; invoke(t141456, NM(116), SITE(85064), t141457, uint32_t(2)); }); });
(void)({ const Value t141460 = D11_61634; ({ const Value t141461[] = {({ const Value t141462 = D11_61634; ({ const Value t141463[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141462, NM(488), SITE(85065), t141463, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141460, NM(48), SITE(85066), t141461, uint32_t(4)); }); });
(void)({ const Value t141464 = D11_61634; ({ const Value t141465[] = {({ const Value t141466 = D11_61634; ({ const Value t141467[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141466, NM(488), SITE(85067), t141467, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141464, NM(116), SITE(85068), t141465, uint32_t(4)); }); });
for (Walk t141468(listed({Value(22.0), Value(24.4)})); t141468.next();) { Value h4_61636 = t141468.now();
(void)({ const Value t141469 = D11_61634; ({ const Value t141470[] = {listed({listed({Value(22.0), h4_61636}), listed({Value(60.0), h4_61636})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141469, NM(117), SITE(85069), t141470, uint32_t(4)); }); });
}
(void)({ const Value t141471[] = {D11_61634, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141471, uint32_t(6)); });
return undefined;
}
// vent5 37998
Value w9401(const Call& c) { Globals& G = *now_; (void)c;     Value l_61922 = c[0]; 
Value was_61923 = G.list3_1021;
(void)(G.list3_1021 = l_61922);
(void)(G.last_1022 = null);
return was_61923;
}
// rect 38663
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62039 = c[0]; Value y_62040 = c[1]; Value w_62041 = c[2]; Value h4_62042 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142651[] = {x_62039, y_62040}; call(G.see_1056, undefined, t142651, uint32_t(2)); });
(void)({ const Value t142652[] = {add(x_62039, w_62041), add(y_62040, h4_62042)}; call(G.see_1056, undefined, t142652, uint32_t(2)); });
(void)({ const Value t142653 = get(G.P2_1043, NM(120), SITE(85759)); ({ const Value t142654[] = {self, x_62039, y_62040, w_62041, h4_62042}; invoke(t142653, NM(467), SITE(85760), t142654, uint32_t(5)); }); });
return undefined;
}
// scale 38740
Value w9440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62059 = c[0]; Value b_62060 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * num(a2_62059))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * num(b_62060))));
(void)({ const Value t142692 = get(G.P2_1043, NM(188), SITE(85797)); ({ const Value t142693[] = {self, a2_62059, b_62060}; invoke(t142692, NM(467), SITE(85798), t142693, uint32_t(3)); }); });
return undefined;
}
// function 41234
Value w9695(const Call& c) { (void)c;   const Value c2_63250 = c.fn->held_()[0]; const Value B14_63239 = c.fn->held_()[1];  const Value t145589 = listOf(c[0]); Value x_63271 = element(t145589, 0.0); Value y2_63272 = element(t145589, 1.0); Value n3_63273 = c[1]; 
return ({ const Value t145590 = c2_63250; const Value t145591 = element(t145590, (truthy(n3_63273) ? TX(257) : TX(258))); ({ const Value t145592[] = {({ const Value t145593 = B14_63239; ({ const Value t145594[] = {x_63271}; invoke(t145593, NM(481), SITE(87721), t145594, uint32_t(1)); }); }), ({ const Value t145595 = B14_63239; ({ const Value t145596[] = {y2_63272}; invoke(t145595, NM(485), SITE(87722), t145596, uint32_t(1)); }); })}; call(t145591, t145590, t145592, uint32_t(2)); }); });
}
// high4 42442
double f9827(double u_63964, Value i_63956) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_63964)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147447[] = {get(i_63956, NM(516), SITE(88928)), Value(4.0), Value((u_63964 * 5.0))}; call(G.noise_269, undefined, t147447, uint32_t(3)); }))) * (1.0 - (u_63964 * u_63964))));
}
// function 43027
Value w9855(const Call& c) { (void)c;   const Value K2_64175 = c.fn->held_()[0]; const Value q2_64176 = c.fn->held_()[1]; const Value P15_64178 = c.fn->held_()[2]; const Value T6_64177 = c.fn->held_()[3];  Value k_64179 = c[0]; Value j_64180 = c[1]; 
return ({ const Value t148187 = K2_64175; ({ const Value t148188[] = {made(SHAPE(521), {k_64179, Value((num(({ Value t148189 = get(q2_64176, NM(103), SITE(89493)); add(t148189, Value((num(j_64180) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64178, Jmod(num(add(j_64180, Value(double(i32(num(get(q2_64176, NM(532), SITE(89494)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64176, NM(522), SITE(89495)), get(T6_64177, NM(1567), SITE(89496))}; invoke(t148187, NM(1604), SITE(89497), t148188, uint32_t(3)); }); });
}
// side8 43680
Value f9882(double d_64390, Value l_64384, Value a2_64379, Value w_64380) { 
return ({ const Value t148957 = l_64384; ({ const Value t148958[] = {Value(function(w9883, "", 1, {a2_64379, Value(d_64390), w_64380}, 2))}; invoke(t148957, NM(16), SITE(90095), t148958, uint32_t(1)); }); });
}
// function 45006
Value w9984(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65218 = c.fn->held_()[0];  Value K2_65219 = c[0]; Value l_65220 = c[1]; Value T6_65221 = c[2]; 
const Value t151380 = K2_65219; needObject(t151380); Value c2_65222 = get(t151380, NM(186), SITE(91482)); Value css12_65223 = get(t151380, NM(479), SITE(91483)); Value mixc18_65224 = get(t151380, NM(480), SITE(91484)); Value L5_65225 = get(t151380, NM(207), SITE(91485)); const Value t151381 = T6_65221; needObject(t151381); Value m3_65226 = get(t151381, NM(302), SITE(91486)); Value doy_65227 = ({ const Value t151382[] = {K2_65219}; call(G.doyOf_1039, undefined, t151382, uint32_t(1)); }); double bloom4_65228 = ({ Value t151385 = ({ const Value t151383[] = {doy_65227, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151383, uint32_t(3)); }); (num(t151385) * (1.0 - num(({ const Value t151384[] = {doy_65227, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151384, uint32_t(3)); })))); }); double leaf4_65229 = ({ Value t151388 = ({ const Value t151386[] = {doy_65227, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151386, uint32_t(3)); }); (num(t151388) * (1.0 - num(({ const Value t151387[] = {doy_65227, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151387, uint32_t(3)); })))); }); double ripe_65230 = ({ Value t151391 = ({ const Value t151389[] = {doy_65227, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151389, uint32_t(3)); }); (num(t151391) * (1.0 - num(({ const Value t151390[] = {doy_65227, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151390, uint32_t(3)); })))); }); Value gold2_65231 = ({ const Value t151392[] = {doy_65227, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151392, uint32_t(3)); }); bool all6_65232 = less(m3_65226, Value(3.0), 1);
(void)({ const Value t151393 = c2_65222; invoke(t151393, NM(119), SITE(91487), nullptr, uint32_t(0)); });
for (Walk t151394(l_65220); t151394.next();) { Value p_65235 = t151394.now();
{
(void)({ const Value t151395 = c2_65222; ({ const Value t151396[] = {get(p_65235, NM(7), SITE(91488)), get(p_65235, NM(8), SITE(91489))}; invoke(t151395, NM(326), SITE(91490), t151396, uint32_t(2)); }); });
(void)({ const Value t151397 = c2_65222; ({ const Value t151398[] = {get(p_65235, NM(7), SITE(91491)), Value(({ Value t151399 = get(p_65235, NM(8), SITE(91492)); (num(t151399) - (1.3 * num(m3_65226))); }))}; invoke(t151397, NM(276), SITE(91493), t151398, uint32_t(2)); }); });
if (((leaf4_65229 + bloom4_65228) < 0.35)) {
{ double e_65236 = 0.0;
for (; (e_65236 < 6.0); (e_65236 = (e_65236 + 1.0))) {
{
double a2_65237 = ((e_65236 - 2.5) * 0.42); double r4_65238 = ((1.2 + (0.45 * num(({ const Value t151401[] = {get(p_65235, NM(532), SITE(91494)), Value(e_65236)}; call(G.hash_268, undefined, t151401, uint32_t(2)); })))) * num(m3_65226));
(void)({ const Value t151402 = c2_65222; ({ const Value t151403[] = {get(p_65235, NM(7), SITE(91495)), Value(({ Value t151404 = get(p_65235, NM(8), SITE(91496)); (num(t151404) - (1.05 * num(m3_65226))); }))}; invoke(t151402, NM(326), SITE(91497), t151403, uint32_t(2)); }); });
(void)({ const Value t151405 = c2_65222; ({ const Value t151406[] = {add(get(p_65235, NM(7), SITE(91498)), Value((std::sin(a2_65237) * r4_65238))), Value((({ Value t151407 = get(p_65235, NM(8), SITE(91499)); (num(t151407) - (1.05 * num(m3_65226))); }) - (std::cos(a2_65237) * r4_65238)))}; invoke(t151405, NM(276), SITE(91500), t151406, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151410 = ({ const Value t151408 = T6_65221; ({ const Value t151409[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151408, NM(204), SITE(91501), t151409, uint32_t(1)); }); }); set(c2_65222, NM(289), t151410, SITE(91502)); t151410; });
(void)({ const double t151411 = Jmax(0.8, (0.1 * num(m3_65226))); set(c2_65222, NM(290), Value(t151411), SITE(91503)); t151411; });
(void)({ const Value t151412 = c2_65222; invoke(t151412, NM(291), SITE(91504), nullptr, uint32_t(0)); });
double full_65233 = Jmax(leaf4_65229, bloom4_65228);
if ((full_65233 > 0.05)) {
{
(void)({ const Value t151413 = c2_65222; invoke(t151413, NM(119), SITE(91505), nullptr, uint32_t(0)); });
for (Walk t151414(l_65220); t151414.next();) { Value p_65239 = t151414.now();
{
Value f3_65240 = ({ Value t151415 = G.FRUIT_1334; element(t151415, double(i32((num(get(p_65239, NM(140), SITE(91506))) * 7.0)) | i32(0.0))); }); double k_65241 = (((0.9 + (0.25 * num(get(p_65239, NM(140), SITE(91507))))) * (0.88 + (0.12 * full_65233))) * num(m3_65226));
(void)({ const Value t151416 = f3_65240; ({ const Value t151417[] = {Value(function(w9985, "", 2, {c2_65222, p_65239, Value(k_65241)}, 2))}; invoke(t151416, NM(21), SITE(91508), t151417, uint32_t(1)); }); });
(void)({ const Value t151418 = c2_65222; invoke(t151418, NM(277), SITE(91509), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151429 = ({ const Value t151419[] = {({ const Value t151420[] = {({ const Value t151421 = K2_65219; ({ const Value t151422[] = {get(T6_65221, NM(522), SITE(91510)), ({ const Value t151423 = K2_65219; ({ const Value t151424[] = {({ const Value t151425 = L5_65225; ({ const Value t151426[] = {({ const Value t151427[] = {({ const Value t151428[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65231}; call(mixc18_65224, undefined, t151428, uint32_t(3)); }), (equal(kind3_65218, TX(11727)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65228))}; call(mixc18_65224, undefined, t151427, uint32_t(3)); })}; invoke(t151425, NM(193), SITE(91511), t151426, uint32_t(1)); }); }), Value(0.5)}; invoke(t151423, NM(512), SITE(91512), t151424, uint32_t(2)); }); })}; invoke(t151421, NM(372), SITE(91513), t151422, uint32_t(2)); }); }), get(L5_65225, NM(104), SITE(91514)), Value((0.35 * num(get(L5_65225, NM(65), SITE(91515)))))}; call(mixc18_65224, undefined, t151420, uint32_t(3)); }), Value((0.55 + (0.45 * full_65233)))}; call(css12_65223, undefined, t151419, uint32_t(2)); }); set(c2_65222, NM(27), t151429, SITE(91516)); t151429; });
(void)({ const Value t151430 = c2_65222; invoke(t151430, NM(204), SITE(91517), nullptr, uint32_t(0)); });
(void)({ const Value t151431 = get(T6_65221, NM(190), SITE(91518)); set(c2_65222, NM(289), t151431, SITE(91519)); t151431; });
(void)({ const double t151432 = 0.7; set(c2_65222, NM(290), Value(t151432), SITE(91520)); t151432; });
(void)({ const Value t151433 = c2_65222; invoke(t151433, NM(35), SITE(91521), nullptr, uint32_t(0)); });
(void)({ const Value t151434 = c2_65222; const Value t151436 = get(t151434, NM(30), SITE(91522)); const double t151437 = (num(t151436) * 0.45); set(t151434, NM(30), Value(t151437), SITE(91523)); t151437; });
(void)({ const Value t151438 = c2_65222; invoke(t151438, NM(291), SITE(91524), nullptr, uint32_t(0)); });
(void)({ const Value t151439 = c2_65222; invoke(t151439, NM(40), SITE(91525), nullptr, uint32_t(0)); });
if (less(m3_65226, Value(9.0), 1)) {
for (Walk t151440(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151440.next();) { const Value t151441 = listOf(t151440.now()); Value col_65245 = element(t151441, 0.0); Value k_65246 = element(t151441, 1.0);
{
(void)({ const Value t151442 = c2_65222; invoke(t151442, NM(119), SITE(91526), nullptr, uint32_t(0)); });
for (Walk t151443(l_65220); t151443.next();) { Value p_65247 = t151443.now();
{ double e_65248 = 0.0;
for (; (e_65248 < 9.0); (e_65248 = (e_65248 + 1.0))) {
{
double u_65249 = ({ Value t151447 = ({ const Value t151445[] = {Value(({ double t151446 = (num(get(p_65247, NM(532), SITE(91527))) * 17.0); (t151446 + e_65248); })), get(T6_65221, NM(127), SITE(91528)), Value((num(k_65246) * 50.0))}; call(G.hash_268, undefined, t151445, uint32_t(3)); }); (num(t151447) * G.TAU7_1029); }); double v_65250 = ((std::sqrt(num(({ const Value t151448[] = {Value(({ double t151449 = (num(get(p_65247, NM(532), SITE(91529))) * 17.0); (t151449 + e_65248); })), get(T6_65221, NM(127), SITE(91530)), Value(((num(k_65246) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151448, uint32_t(3)); }))) * 0.68) * num(m3_65226)); Value x_65251 = add(get(p_65247, NM(7), SITE(91531)), Value((std::cos(u_65249) * v_65250))); double y_65252 = (({ Value t151450 = get(p_65247, NM(8), SITE(91532)); (num(t151450) - (1.95 * num(m3_65226))); }) + ((std::sin(u_65249) * v_65250) * 1.25)); double w_65253 = ((0.13 + (0.12 * num(({ const Value t151451[] = {get(p_65247, NM(532), SITE(91533)), Value(e_65248)}; call(G.hash_268, undefined, t151451, uint32_t(2)); })))) * num(m3_65226));
(void)({ const Value t151452 = c2_65222; ({ const Value t151453[] = {Value((num(x_65251) - w_65253)), Value(y_65252)}; invoke(t151452, NM(326), SITE(91534), t151453, uint32_t(2)); }); });
(void)({ const Value t151454 = c2_65222; ({ const Value t151455[] = {x_65251, Value((y_65252 - (w_65253 * 1.1))), add(x_65251, Value(w_65253)), Value((y_65252 + (w_65253 * 0.1)))}; invoke(t151454, NM(327), SITE(91535), t151455, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151459 = ({ const Value t151456[] = {({ const Value t151457 = get(K2_65219, NM(207), SITE(91536)); ({ const Value t151458[] = {col_65245}; invoke(t151457, NM(193), SITE(91537), t151458, uint32_t(1)); }); }), Value(((num(k_65246) * full_65233) * (1.0 - (0.6 * bloom4_65228))))}; call(css12_65223, undefined, t151456, uint32_t(2)); }); set(c2_65222, NM(289), t151459, SITE(91538)); t151459; });
(void)({ const double t151460 = Jmax(0.8, (0.06 * num(m3_65226))); set(c2_65222, NM(290), Value(t151460), SITE(91539)); t151460; });
(void)({ const Value t151461 = c2_65222; invoke(t151461, NM(291), SITE(91540), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151462 = (equal(kind3_65218, TX(11727)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f9986((all6_65232 ? 12.0 : 4.0), t151462, Jmax(1.0, (0.17 * num(m3_65226))), (0.9 * bloom4_65228), c2_65222, l_65220, T6_65221, m3_65226, css12_65223, mixc18_65224, K2_65219, L5_65225); });
if (!equal(kind3_65218, TX(11727))) {
(void)({ Value t151463 = listed({Value(196.0), Value(52.0), Value(42.0)}); f9986((all6_65232 ? 11.0 : 4.0), t151463, Jmax(1.1, (0.16 * num(m3_65226))), (0.95 * ripe_65230), c2_65222, l_65220, T6_65221, m3_65226, css12_65223, mixc18_65224, K2_65219, L5_65225); });
}
return undefined;
}
// function 45670
Value w10036(const Call& c) { (void)c;   const double mid6_65537 = num(c.fn->held_()[0]);  Value e_65538 = c[0]; 
return add(Value(mid6_65537), e_65538);
}
// function 45792
Value w10048(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65573 = c.fn->held_()[0];  Value K2_65574 = c[0]; Value i_65575 = c[1]; Value T6_65576 = c[2]; 
if (truthy(({ const Value t152156[] = {K2_65574, i_65575, Value(200.0)}; call(G.wet2_1372, undefined, t152156, uint32_t(3)); }))) {
(void)({ const Value t152157 = G.sights3_1321; const Value t152158 = element(t152157, k_65573); ({ const Value t152159[] = {K2_65574, i_65575, T6_65576}; call(t152158, t152157, t152159, uint32_t(3)); }); });
}
return undefined;
}
// function 48504
Value w10193(const Call& c) { (void)c;     Value r4_66226 = c[0]; 
return get(r4_66226, NM(1253), SITE(92994));
}
// h4 49208
Value w10284(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value q2_66657 = c.fn->held_()[0]; const Value M7_66653 = c.fn->held_()[1];  Value X_66665 = c[0]; Value l_66666 = c[1]; 
double r4_66667 = ({ double t154571 = G.OURS2_1529; (t154571 - num(({ const Value t154570[] = {q2_66657}; call(G.nearOf_298, undefined, t154570, uint32_t(1)); }))); }); double f3_66668 = ({ Value t154573 = ({ const Value t154572[] = {q2_66657}; call(G.farOf_299, undefined, t154572, uint32_t(1)); }); (num(t154573) - G.OURS2_1529); });
return (less(l_66666, Value(r4_66667), 1) ? ({ const Value t154574 = self; ({ const Value t154575[] = {M7_66653, X_66665, Value(1.0), Value((num(l_66666) - r4_66667))}; invoke(t154574, NM(898), SITE(93566), t154575, uint32_t(4)); }); }) : (less(l_66666, Value((-f3_66668)), 0) ? ({ const Value t154576 = self; ({ const Value t154577[] = {M7_66653, X_66665, Value((-1.0)), Value(((-num(l_66666)) - f3_66668))}; invoke(t154576, NM(898), SITE(93567), t154577, uint32_t(4)); }); }) : Value(0.0)));
}
// tipOf 50281
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67161 = c[0]; Value j_67162 = c[1]; 
return Value(({ double t155355 = (num(j_67162) / G.G3_1609); (t155355 / (1.0 + ({ double t155354 = ({ double t155353 = (num(a2_67161) * num(a2_67161)); (t155353 / G.G3_1609); }); (t155354 / G.G3_1609); }))); }));
}
// on14 50681
Value f10412(double e_67224, Value px3_67219, Value pl_67221, double t_67218, Value py2_67220) { Globals& G = *now_; 
return listed({add(px3_67219, Value((num(pl_67221) * num(({ const Value t155452[] = {Value((t_67218 + e_67224))}; call(G.cos_1630, undefined, t155452, uint32_t(1)); }))))), add(add(py2_67220, Value((num(pl_67221) * num(({ const Value t155453[] = {Value((t_67218 + e_67224))}; call(G.sin_1629, undefined, t155453, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_67224) ? (-11.0) : 11.0))});
}
// box 50861
Value w10436(const Call& c) { (void)c;     Value c2_67276 = c[0]; Value a2_67277 = c[1]; Value b_67278 = c[2]; Value y_67279 = c[3]; 
(void)({ const Value t155563 = c2_67276; ({ const Value t155564[] = {a2_67277, add(y_67279, Value(0.1))}; invoke(t155563, NM(326), SITE(94211), t155564, uint32_t(2)); }); });
(void)({ const Value t155565 = c2_67276; ({ const Value t155566[] = {a2_67277, add(y_67279, Value(0.38)), add(a2_67277, Value(0.2)), add(y_67279, Value(0.4))}; invoke(t155565, NM(327), SITE(94212), t155566, uint32_t(4)); }); });
(void)({ const Value t155567 = c2_67276; ({ const Value t155568[] = {Value((num(b_67278) - 0.3)), add(y_67279, Value(0.4))}; invoke(t155567, NM(276), SITE(94213), t155568, uint32_t(2)); }); });
(void)({ const Value t155569 = c2_67276; ({ const Value t155570[] = {add(b_67278, Value(0.2)), add(y_67279, Value(0.34)), add(b_67278, Value(0.3)), add(y_67279, Value(0.1))}; invoke(t155569, NM(327), SITE(94214), t155570, uint32_t(4)); }); });
(void)({ const Value t155571 = c2_67276; invoke(t155571, NM(277), SITE(94215), nullptr, uint32_t(0)); });
return Value(true);
}
// function 51448
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value n3_67327 = c[0]; Value i_67328 = c[1]; 
(void)({ const Value t155670 = i_67328; put(G.number_1700, n3_67327, t155670); t155670; });
return undefined;
}
// wait 51484
Value w10457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67336 = c[0]; 
return Value(({ Value t155695 = get(q2_67336, NM(1674), SITE(94287)); (num(t155695) - ({ double t155694 = (num(({ const Value t155692 = get(q2_67336, NM(2684), SITE(94288)); truthy(t155692) ? t155692 : get(q2_67336, NM(1674), SITE(94289)); })) * 0.9); (t155694 * std::log((1.0 - (0.97 * num(({ const Value t155693 = self; invoke(t155693, NM(1391), SITE(94290), nullptr, uint32_t(0)); })))))); })); }));
}
// function 52116
Value w10510(const Call& c) { (void)c;     Value o_67570 = c[0]; 
return get(o_67570, NM(838), SITE(95092));
}
// beside2 52284
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value d_67673 = c[0]; 
return Value((1.0 - num(({ const Value t156670[] = {({ const Value t156671[] = {d_67673}; call(G.abs_1735, undefined, t156671, uint32_t(1)); }), Value((num(get(G.STOP_1423, NM(123), SITE(95306))) - 14.0)), add(get(G.STOP_1423, NM(123), SITE(95307)), Value(32.0))}; call(G.ease_267, undefined, t156670, uint32_t(3)); }))));
}
// gone 54113
Value w10706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_68598 = c[0]; Value half6_68599 = c[1]; Value rel_68600 = c[2]; 
return Value((less(d_68598, Value(0.0), 0) && (less(d_68598, Value((-num(half6_68599))), 0) || (less(rel_68600, Value(0.5), 1) && ((num(add(d_68598, half6_68599)) / num(rel_68600)) < 0.5)))));
}
// sees 54563
Value w10738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68798 = c[0]; Value dir_68799 = c[1]; Value far8_68800 = c[2]; 
Value m3_68801 = far8_68800;
{ double x_68802 = 0.0;
for (; ({ double t159621 = x_68802; (t159621 < Jmin(num(m3_68801), 260.0)); }); (void)(x_68802 = (x_68802 + 20.0))) {
{
Value p_68803 = ({ const Value t159622 = get(get(self, NM(807), SITE(98314)), NM(762), SITE(98315)); ({ const Value t159623[] = {add(s2_68798, Value((num(dir_68799) * x_68802)))}; invoke(t159622, NM(81), SITE(98316), t159623, uint32_t(1)); }); });
if (truthy(get(p_68803, NM(695), SITE(98317)))) {
return Value(x_68802);
}
if (less(get(p_68803, NM(722), SITE(98318)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68801 = Value(({ Value t159625 = m3_68801; Jmin(num(t159625), ({ double t159624 = x_68802; (t159624 + (6.3 / std::sqrt(num(get(p_68803, NM(722), SITE(98319)))))); })); })));
} else {
if (truthy(get(p_68803, NM(662), SITE(98320)))) {
(void)(m3_68801 = Value(({ Value t159626 = m3_68801; Jmin(num(t159626), (x_68802 + 150.0)); })));
}
}
}
} }
return m3_68801;
}
// brink 55739
Value w10842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69307 = c[0]; Value v_69308 = c[1]; Value side8_69309 = c[2]; 
Value E2_69310 = get(self, NM(518), SITE(100179)); Value w_69311 = get(self, NM(4), SITE(100180)); double l_69312 = (num(get(self, NM(85), SITE(100181))) / 2.0); double d_69313 = (less(v_69308, Value(0.0), 0) ? (-1.0) : 1.0); double a2_69314 = std::fabs(num(v_69308)); double far8_69315 = ((l_69312 + 6.0) + (a2_69314 * 4.2)); double rate_69316 = (Jmin(2.0, (0.11 * a2_69314)) * num(({ const Value t161257[] = {Value(a2_69314), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t161257, uint32_t(3)); })));
double y_69317 = 99.0;
{ double x_69318 = (-l_69312);
for (; ; (void)(x_69318 = Jmin(far8_69315, (x_69318 + 9.0)))) {
{
Value X_69319 = add(s2_69307, Value((d_69313 * x_69318))); Value q2_69320 = ({ const Value t161259 = w_69311; ({ const Value t161260[] = {X_69319}; invoke(t161259, NM(661), SITE(100182), t161260, uint32_t(1)); }); });
(void)(y_69317 = ({ double t161268 = y_69317; Jmin(t161268, num(({ Value t161267 = ({ double t161265 = (less(side8_69309, Value(0.0), 1) ? (30.0 - num(({ const Value t161261[] = {q2_69320}; call(G.nearOf_298, undefined, t161261, uint32_t(1)); }))) : (num(({ const Value t161262[] = {q2_69320}; call(G.farOf_299, undefined, t161262, uint32_t(1)); })) - 30.0)); add(Value(t161265), (truthy(E2_69310) ? ({ const Value t161263 = E2_69310; ({ const Value t161264[] = {X_69319, side8_69309}; invoke(t161263, NM(214), SITE(100183), t161264, uint32_t(2)); }); }) : Value(1.0))); }); add(t161267, Value((truthy(({ const double t161266 = rate_69316; !truthy(t161266) ? Value(t161266) : Value((x_69318 > a2_69314)); })) ? (rate_69316 * ((x_69318 / a2_69314) - 1.0)) : 0.0))); }))); }));
if ((x_69318 >= far8_69315)) {
break;
}
}
} }
if (truthy(({ const bool t161269 = less(side8_69309, Value(0.0), 1); !t161269 ? Value(t161269) : get(self, NM(1533), SITE(100184)); }))) {
for (Walk t161270(get(self, NM(1533), SITE(100185))); t161270.next();) { Value g_69321 = t161270.now();
{
Value B14_69322 = get(g_69321, NM(488), SITE(100186)); double x_69323 = ((num(get(B14_69322, NM(7), SITE(100187))) - num(s2_69307)) * d_69313);
if ((((less(get(B14_69322, NM(8), SITE(100188)), Value(3.2), 1) && ({ Value t161271 = get(B14_69322, NM(8), SITE(100189)); less(t161271, Value(((-num(get(self, NM(143), SITE(100190)))) * 2.4)), 1); })) && less(add(Value(x_69323), get(B14_69322, NM(60), SITE(100191))), Value(((-l_69312) - 1.0)), 1)) && ((x_69323 - num(get(B14_69322, NM(60), SITE(100192)))) < ((l_69312 + 2.0) + (a2_69314 * 2.2))))) {
(void)(y_69317 = ({ double t161273 = y_69317; Jmin(t161273, (({ Value t161272 = get(B14_69322, NM(8), SITE(100193)); (num(t161272) - num(get(B14_69322, NM(129), SITE(100194)))); }) - 0.35)); }));
}
}
}
}
return Value(y_69317);
}
// keep 56946
Value w10879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_69637 = c[0]; Value k_69638 = c[1]; Value f3_69639 = c[2]; Value most2_69640 = c[3]; 
Value v_69641 = ({ const Value t162475 = m3_69637; ({ const Value t162476[] = {k_69638}; invoke(t162475, NM(75), SITE(101700), t162476, uint32_t(1)); }); });
if (({ Value t162477 = v_69641; equal(t162477, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_69637, NM(111), SITE(101701)), most2_69640, 1)) {
(void)({ const Value t162478 = m3_69637; invoke(t162478, NM(478), SITE(101702), nullptr, uint32_t(0)); });
}
(void)({ const Value t162479 = m3_69637; ({ const Value t162480[] = {k_69638, (v_69641 = call(f3_69639, undefined, nullptr, uint32_t(0)))}; invoke(t162479, NM(76), SITE(101703), t162480, uint32_t(2)); }); });
}
}
return v_69641;
}
// hug 57587
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value t_70292 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t163651[] = {Value((num(t_70292) * 5.0))}; call(G.sin4_1932, undefined, t163651, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// spines 60899
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value from4_70532 = c[0]; Value to2_70533 = c[1]; Value n3_70534 = c[2]; Value h4_70535 = c[3]; Value y_70536 = c[4]; 
Value s2_70537 = TX(2);
{ double i_70538 = 0.0;
for (; less(Value(i_70538), n3_70534, 0); (i_70538 = (i_70538 + 1.0))) {
{
double u_70539 = ({ double t164042 = i_70538; (t164042 / (num(n3_70534) - 1.0)); }); Value X_70540 = ({ const Value t164043[] = {from4_70532, to2_70533, Value(u_70539)}; call(G.mix3_265, undefined, t164043, uint32_t(3)); }); Value Y_70541 = ({ const Value t164044[] = {X_70540}; call(y_70536, undefined, t164044, uint32_t(1)); }); double H7_70542 = ({ Value t164047 = ({ const Value t164045[] = {Value(u_70539)}; call(h4_70535, undefined, t164045, uint32_t(1)); }); (num(t164047) * (0.8 + (0.4 * num(({ const Value t164046[] = {Value(i_70538), Value(77.0)}; call(G.hash_268, undefined, t164046, uint32_t(2)); }))))); }); double w_70543 = ((num(({ const Value t164048[] = {Value((num(to2_70533) - num(from4_70532)))}; call(G.abs5_2010, undefined, t164048, uint32_t(1)); })) / num(n3_70534)) * 0.62);
(void)(s2_70537 = ({ Value t164069 = s2_70537; add(t164069, glue({TX(89), ({ const Value t164049 = add(X_70540, Value(w_70543)); ({ const Value t164050[] = {Value(4.0)}; invoke(t164049, NM(437), SITE(102245), t164050, uint32_t(1)); }); }), TX(67), ({ const Value t164051 = Value((num(Y_70541) - 0.008)); ({ const Value t164052[] = {Value(4.0)}; invoke(t164051, NM(437), SITE(102246), t164052, uint32_t(1)); }); }), TX(393), ({ const Value t164053 = add(X_70540, Value(0.002)); ({ const Value t164054[] = {Value(4.0)}; invoke(t164053, NM(437), SITE(102247), t164054, uint32_t(1)); }); }), TX(67), ({ const Value t164055 = add(Y_70541, Value((H7_70542 * 0.6))); ({ const Value t164056[] = {Value(4.0)}; invoke(t164055, NM(437), SITE(102248), t164056, uint32_t(1)); }); }), TX(67), ({ const Value t164057 = Value((num(X_70540) - (H7_70542 * 0.62))); ({ const Value t164058[] = {Value(4.0)}; invoke(t164057, NM(437), SITE(102249), t164058, uint32_t(1)); }); }), TX(67), ({ const Value t164059 = add(Y_70541, Value(H7_70542)); ({ const Value t164060[] = {Value(4.0)}; invoke(t164059, NM(437), SITE(102250), t164060, uint32_t(1)); }); }), TX(393), ({ const Value t164061 = Value((num(X_70540) - (w_70543 * 0.9))); ({ const Value t164062[] = {Value(4.0)}; invoke(t164061, NM(437), SITE(102251), t164062, uint32_t(1)); }); }), TX(67), ({ const Value t164063 = add(Y_70541, Value((H7_70542 * 0.3))); ({ const Value t164064[] = {Value(4.0)}; invoke(t164063, NM(437), SITE(102252), t164064, uint32_t(1)); }); }), TX(67), ({ const Value t164065 = Value((num(X_70540) - w_70543)); ({ const Value t164066[] = {Value(4.0)}; invoke(t164065, NM(437), SITE(102253), t164066, uint32_t(1)); }); }), TX(67), ({ const Value t164067 = Value((num(Y_70541) - 0.008)); ({ const Value t164068[] = {Value(4.0)}; invoke(t164067, NM(437), SITE(102254), t164068, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
return s2_70537;
}
// function 61777
Value w11205(const Call& c) { (void)c;     Value u_70680 = c[0]; 
return Value((!equal(get(u_70680, NM(152), SITE(102456)), TX(1092)) && !equal(get(u_70680, NM(152), SITE(102457)), TX(1095))));
}
// pot 62288
Value w11231(const Call& c) { (void)c;     Value B14_70777 = c[0]; Value T6_70778 = c[1]; Value x_70779 = c[2]; Value w_70780 = c[3]; Value c2_70781 = c[4]; Value f3_70782 = c[5]; 
(void)({ const Value t164737 = B14_70777; ({ const Value t164738[] = {x_70779, Value(0.0), w_70780, Value(((0.5 * num(w_70780)) + 0.14)), ({ const Value t164739 = T6_70778; ({ const Value t164740[] = {c2_70781}; invoke(t164739, NM(892), SITE(102783), t164740, uint32_t(1)); }); })}; invoke(t164737, NM(120), SITE(102784), t164738, uint32_t(5)); }); });
{ double e_70783 = 0.0;
for (; (e_70783 < 6.0); (e_70783 = (e_70783 + 1.0))) {
(void)({ const Value t164742 = B14_70777; ({ const Value t164743[] = {add(x_70779, Value((num(w_70780) * (0.1 + (e_70783 * 0.16))))), Value(({ double t164744 = ((0.6 * num(w_70780)) + 0.22); (t164744 + (0.1 * double(i32(e_70783) & i32(1.0)))); })), Value(((0.2 * num(w_70780)) + 0.02)), ({ const Value t164745 = T6_70778; ({ const Value t164746[] = {(truthy(Jmod(e_70783, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70782)}; invoke(t164745, NM(892), SITE(102785), t164746, uint32_t(1)); }); })}; invoke(t164742, NM(349), SITE(102786), t164743, uint32_t(4)); }); });
} }
return undefined;
}
// bait 62535
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70928 = c[0]; Value i_70929 = c[1]; Value B14_70930 = c[2]; Value T6_70931 = c[3]; 
Value P15_70932 = get(T6_70931, NM(892), SITE(103004)); Value wall6_70933 = ({ Value t165229 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t165229, Jmod(num(get(i_70929, NM(516), SITE(103005))), 3.0)); }); Value tin_70934 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70935 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t165230 = B14_70930; ({ const Value t165231[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t165232[] = {({ const Value t165233 = wall6_70933; ({ const Value t165234[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t165233, NM(16), SITE(103006), t165234, uint32_t(1)); }); })}; call(P15_70932, undefined, t165232, uint32_t(1)); })}; invoke(t165230, NM(120), SITE(103007), t165231, uint32_t(5)); }); });
(void)({ const Value t165235 = B14_70930; ({ const Value t165236[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t165237[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70932, undefined, t165237, uint32_t(1)); })}; invoke(t165235, NM(509), SITE(103008), t165236, uint32_t(2)); }); });
(void)({ const Value t165238 = B14_70930; ({ const Value t165239[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t165240[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70932, undefined, t165240, uint32_t(1)); })}; invoke(t165238, NM(120), SITE(103009), t165239, uint32_t(5)); }); });
(void)({ const Value t165241 = B14_70930; ({ const Value t165242[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t165243[] = {wall6_70933}; call(P15_70932, undefined, t165243, uint32_t(1)); })}; invoke(t165241, NM(120), SITE(103010), t165242, uint32_t(5)); }); });
if (less(get(B14_70930, NM(302), SITE(103011)), Value(6.0), 1)) {
(void)({ const Value t165244 = B14_70930; ({ const Value t165245[] = {({ const Value t165246[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2091, undefined, t165246, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t165244, NM(210), SITE(103012), t165245, uint32_t(3)); }); });
}
(void)({ const Value t165247 = B14_70930; ({ const Value t165248[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t165249[] = {wall6_70933}; call(P15_70932, undefined, t165249, uint32_t(1)); })}; invoke(t165247, NM(509), SITE(103013), t165248, uint32_t(2)); }); });
(void)({ const Value t165250 = B14_70930; ({ const Value t165251[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t165252[] = {tin_70934}; call(P15_70932, undefined, t165252, uint32_t(1)); })}; invoke(t165250, NM(509), SITE(103014), t165251, uint32_t(2)); }); });
(void)({ const Value t165253 = T6_70931; ({ const Value t165254[] = {B14_70930}; invoke(t165253, NM(647), SITE(103015), t165254, uint32_t(1)); }); });
(void)({ const Value t165255 = B14_70930; ({ const Value t165256[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t165257[] = {tin_70934}; call(P15_70932, undefined, t165257, uint32_t(1)); })}; invoke(t165255, NM(509), SITE(103016), t165256, uint32_t(2)); }); });
(void)({ const Value t165258 = B14_70930; ({ const Value t165259[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t165260[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70932, undefined, t165260, uint32_t(1)); }), Value(false)}; invoke(t165258, NM(120), SITE(103017), t165259, uint32_t(6)); }); });
for (Walk t165261(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t165261.next();) { Value x_70937 = t165261.now();
(void)({ const Value t165262 = B14_70930; ({ const Value t165263[] = {x_70937, Value(0.0), Value(0.16), Value(2.7), ({ const Value t165264[] = {white2_70935}; call(P15_70932, undefined, t165264, uint32_t(1)); })}; invoke(t165262, NM(120), SITE(103018), t165263, uint32_t(5)); }); });
}
(void)({ const Value t165265 = B14_70930; ({ const Value t165266[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t165267[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70932, undefined, t165267, uint32_t(1)); })}; invoke(t165265, NM(120), SITE(103019), t165266, uint32_t(5)); }); });
(void)({ const Value t165268 = B14_70930; ({ const Value t165269[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t165270[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70932, undefined, t165270, uint32_t(1)); })}; invoke(t165268, NM(509), SITE(103020), t165269, uint32_t(2)); }); });
(void)({ const Value t165271 = B14_70930; ({ const Value t165272[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t165273[] = {white2_70935}; call(P15_70932, undefined, t165273, uint32_t(1)); })}; invoke(t165271, NM(349), SITE(103021), t165272, uint32_t(4)); }); });
(void)({ const Value t165274[] = {K2_70928, B14_70930, T6_70931, TX(11906), Value((-0.1)), Value(4.3), Value(0.66), white2_70935}; call(G.say2_2090, undefined, t165274, uint32_t(8)); });
(void)({ const Value t165275 = B14_70930; ({ const Value t165276[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t165277[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70932, undefined, t165277, uint32_t(1)); })}; invoke(t165275, NM(120), SITE(103022), t165276, uint32_t(5)); }); });
(void)({ const Value t165278 = B14_70930; ({ const Value t165279[] = {TX(11894), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t165280 = K2_70928; ({ const Value t165281[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t165280, NM(479), SITE(103023), t165281, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t165278, NM(39), SITE(103024), t165279, uint32_t(7)); }); });
{ double e_70938 = 0.0;
for (; (e_70938 < 5.0); (e_70938 = (e_70938 + 1.0))) {
{
double x_70939 = ({ double t165283 = (10.1 + (Jmod(e_70938, 3.0) * 0.92)); (t165283 + ((e_70938 > 2.0) ? 0.4 : 0.0)); }); double y_70940 = ((e_70938 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t165284 = B14_70930; ({ const Value t165285[] = {Value(x_70939), Value(y_70940), Value(0.86), Value(0.6), ({ const Value t165286[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70932, undefined, t165286, uint32_t(1)); })}; invoke(t165284, NM(120), SITE(103025), t165285, uint32_t(5)); }); });
(void)({ const Value t165287 = B14_70930; ({ const Value t165288[] = {listed({listed({listed({Value(x_70939), Value(y_70940)}), listed({Value((x_70939 + 0.86)), Value((y_70940 + 0.6))})}), listed({listed({Value((x_70939 + 0.86)), Value(y_70940)}), listed({Value(x_70939), Value((y_70940 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t165287, NM(210), SITE(103026), t165288, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70931, NM(656), SITE(103027)))) {
{
for (Walk t165289(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t165289.next();) { const Value t165290 = listOf(t165289.now()); Value x_70941 = element(t165290, 0.0); Value d_70942 = element(t165290, 1.0);
{
double a2_70943 = (0.07 * std::sin(num(add(Value((num(get(K2_70928, NM(507), SITE(103028))) * 1.3)), x_70941))));
(void)({ const Value t165291 = B14_70930; ({ const Value t165292[] = {listed({listed({f11252((-0.1), 0.04, x_70941, d_70942, a2_70943), f11252(0.35, 0.0, x_70941, d_70942, a2_70943), f11252(0.8, 0.06, x_70941, d_70942, a2_70943)}), listed({f11252(0.05, 0.02, x_70941, d_70942, a2_70943), f11252(0.0, 0.5, x_70941, d_70942, a2_70943), f11252((-0.22), 1.25, x_70941, d_70942, a2_70943)}), listed({f11252(0.6, 0.02, x_70941, d_70942, a2_70943), f11252(0.6, 0.46, x_70941, d_70942, a2_70943), f11252(0.0, 0.46, x_70941, d_70942, a2_70943)}), listed({f11252(0.62, 0.7, x_70941, d_70942, a2_70943), f11252((-0.05), 0.7, x_70941, d_70942, a2_70943)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70930, NM(302), SITE(103029)))))), Value(1.0), white2_70935}; invoke(t165291, NM(210), SITE(103030), t165292, uint32_t(4)); }); });
}
}
(void)({ const Value t165293 = B14_70930; ({ const Value t165294[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t165295[] = {white2_70935}; call(P15_70932, undefined, t165295, uint32_t(1)); })}; invoke(t165293, NM(509), SITE(103031), t165294, uint32_t(2)); }); });
(void)({ const Value t165296 = B14_70930; ({ const Value t165297[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t165298[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70932, undefined, t165298, uint32_t(1)); }), Value(false)}; invoke(t165296, NM(509), SITE(103032), t165297, uint32_t(3)); }); });
(void)({ const Value t165299 = B14_70930; ({ const Value t165300[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t165301[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70932, undefined, t165301, uint32_t(1)); })}; invoke(t165299, NM(120), SITE(103033), t165300, uint32_t(5)); }); });
(void)({ const Value t165302 = B14_70930; ({ const Value t165303[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t165304[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70932, undefined, t165304, uint32_t(1)); })}; invoke(t165302, NM(120), SITE(103034), t165303, uint32_t(5)); }); });
(void)({ const Value t165305 = B14_70930; ({ const Value t165306[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t165307[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70932, undefined, t165307, uint32_t(1)); })}; invoke(t165305, NM(349), SITE(103035), t165306, uint32_t(4)); }); });
(void)({ const Value t165308 = B14_70930; ({ const Value t165309[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t165308, NM(210), SITE(103036), t165309, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 63126
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71090 = c[0]; Value i_71091 = c[1]; Value B14_71092 = c[2]; Value T6_71093 = c[3]; 
(void)({ const Value t165720 = B14_71092; ({ const Value t165721[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t165722 = T6_71093; ({ const Value t165723[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t165722, NM(892), SITE(103236), t165723, uint32_t(1)); }); })}; invoke(t165720, NM(120), SITE(103237), t165721, uint32_t(5)); }); });
(void)({ const Value t165724 = B14_71092; ({ const Value t165725[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t165726 = T6_71093; ({ const Value t165727[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t165726, NM(892), SITE(103238), t165727, uint32_t(1)); }); })}; invoke(t165724, NM(120), SITE(103239), t165725, uint32_t(5)); }); });
(void)({ const Value t165728 = T6_71093; ({ const Value t165729[] = {B14_71092}; invoke(t165728, NM(647), SITE(103240), t165729, uint32_t(1)); }); });
(void)({ const Value t165730 = B14_71092; ({ const Value t165731[] = {TX(521), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t165732 = K2_71090; ({ const Value t165733[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t165732, NM(479), SITE(103241), t165733, uint32_t(2)); }); })}; invoke(t165730, NM(39), SITE(103242), t165731, uint32_t(5)); }); });
(void)({ const Value t165734[] = {B14_71092, T6_71093, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1094), Value(5.1)}), listed({TX(1737), Value(7.95)}), listed({TX(11909), Value(8.6)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2109, undefined, t165734, uint32_t(3)); });
return undefined;
}
// function 68801
Value w11472(const Call& c) { (void)c;   const Value S44_71700 = c.fn->held_()[0];  Value g_71717 = c[0]; 
return ({ const Value t168868 = S44_71700; ({ const Value t168869[] = {g_71717}; invoke(t168868, NM(453), SITE(105778), t168869, uint32_t(1)); }); });
}
// function 69030
static Sleeper g11499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71783 = c[0]; 
Value a2_71784 = ({ const Value t169332 = S44_71783; ({ const Value t169333[] = {({ const Value t169334 = S44_71783; ({ const Value t169335[] = {TX(1123), TX(1346), TX(1367)}; invoke(t169334, NM(1137), SITE(106105), t169335, uint32_t(3)); }); })}; invoke(t169332, NM(1138), SITE(106106), t169333, uint32_t(1)); }); });
(void)({ const Value t169336 = TX(1440); set(a2_71784, NM(84), t169336, SITE(106107)); t169336; });
(void)(co_await Each{({ const Value t169337 = a2_71784; ({ const Value t169338[] = {get(S44_71783, NM(7), SITE(106108)), get(S44_71783, NM(522), SITE(106109)), made(SHAPE(271), {Value(1.0)})}; invoke(t169337, NM(1136), SITE(106110), t169338, uint32_t(3)); }); })});
Value f3_71785 = ({ const Value t169339 = S44_71783; ({ const Value t169340[] = {TX(1570), add(get(S44_71783, NM(7), SITE(106111)), Value(1.0)), get(S44_71783, NM(522), SITE(106112))}; invoke(t169339, NM(411), SITE(106113), t169340, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169341 = a2_71784; ({ const Value t169342[] = {TX(117), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169341, NM(1140), SITE(106114), t169342, uint32_t(3)); }); })});
(void)({ const Value t169343 = S44_71783; ({ const Value t169344[] = {TX(1441), Value((-24.0)), a2_71784}; invoke(t169343, NM(1122), SITE(106115), t169344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169345 = a2_71784; ({ const Value t169346[] = {TX(1213), Value(3.0)}; invoke(t169345, NM(1140), SITE(106116), t169346, uint32_t(2)); }); })});
if (truthy(({ const Value t169347 = S44_71783; ({ const Value t169348[] = {Value(0.4)}; invoke(t169347, NM(124), SITE(106117), t169348, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169349 = a2_71784; ({ const Value t169350[] = {TX(1239), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169349, NM(1140), SITE(106118), t169350, uint32_t(3)); }); })});
}
(void)({ const Value t169351 = TX(1440); set(a2_71784, NM(84), t169351, SITE(106119)); t169351; });
(void)(co_await Each{({ const Value t169352 = a2_71784; invoke(t169352, NM(143), SITE(106120), nullptr, uint32_t(0)); })});
(void)({ const bool t169353 = true; set(f3_71785, NM(1144), Value(t169353), SITE(106121)); t169353; });
co_return undefined;
}
Value w11499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 70243
Value w11569(const Call& c) { (void)c; Value self = c.self;  const Value L5_72018 = c.fn->held_()[0]; const bool near14_72020 = truthy(c.fn->held_()[1]);  Value who3_72022 = c[0]; Value t170116 = c[1]; if (t170116.undef()) t170116 = Value(0.0); Value seat3_72023 = t170116; 
(void)({ const Value t170117 = L5_72018; ({ const Value t170118[] = {TX(1584), Value((-16.0)), self}; invoke(t170117, NM(1122), SITE(106760), t170118, uint32_t(3)); }); });
(void)({ const Value t170119 = L5_72018; ({ const Value t170120[] = {TX(1523), Value((-15.0)), self, Value(1.3)}; invoke(t170119, NM(1122), SITE(106761), t170120, uint32_t(4)); }); });
Value a2_72024 = ({ const Value t170121 = L5_72018; ({ const Value t170122[] = {who3_72022, Value(({ Value t170123 = add(get(self, NM(7), SITE(106762)), Value(0.3)); (num(t170123) - (num(seat3_72023) * 0.9)); })), ({ Value t170124 = get(self, NM(271), SITE(106763)); add(t170124, Value(((near14_72020 ? (-0.05) : 0.05) * num(seat3_72023)))); })}; invoke(t170121, NM(691), SITE(106764), t170122, uint32_t(3)); }); });
(void)({ const Value t170125 = ({ Value t170129 = get(L5_72018, NM(1093), SITE(106767)); Value t170130 = get(a2_72024, NM(7), SITE(106768)); f1923(t170129, a2_72024, t170130, get(a2_72024, NM(522), SITE(106769)), undefined); }); const Value t170126 = listOf(t170125); ({ const Value t170127 = element(t170126, 0.0); set(a2_72024, NM(7), t170127, SITE(106765)); t170127; }); ({ const Value t170128 = element(t170126, 1.0); set(a2_72024, NM(522), t170128, SITE(106766)); t170128; }); t170125; });
return a2_72024;
}
// function 70626
Value w11627(const Call& c) { (void)c;   const Value L5_72185 = c.fn->held_()[0];  Value q2_72198 = c[0]; 
return Value(({ Value t170799 = element(get(q2_72198, NM(140), SITE(107436)), 0.0); equal(t170799, element(get(element(L5_72185, 0.0), NM(140), SITE(107437)), 0.0)); }));
}
// function 70766
Value w11653(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72298 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72297 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t171076 = listOf(c[0]); Value zb_72317 = element(t171076, 0.0); Value a3_72318 = element(t171076, 1.0); Value b_72319 = element(t171076, 2.0); 
return Value(((less(({ const Value t171077[] = {Value((num(zb_72317) - num(z0_72298->v)))}; call(G.abs8_2214, undefined, t171077, uint32_t(1)); }), Value(1.0), 0) && less(x02_72297->v, a3_72318, 1)) && less(x02_72297->v, b_72319, 0)));
}
// step 71373
Value w11755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72943 = c[0]; 
double dt_72944 = (({ Value t171990 = get(self, NM(507), SITE(108200)); equal(t171990, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171989 = get(st6_72943, NM(507), SITE(108198)); (num(t171989) - num(get(self, NM(507), SITE(108199)))); })); bool jump_72945 = (((({ Value t171991 = get(self, NM(507), SITE(108201)); equal(t171991, ({ 0.0; undefined; })); }) || (dt_72944 < 0.0)) || (dt_72944 > 2.0)) || ({ double t171994 = std::fabs(({ double t171993 = ({ Value t171992 = get(st6_72943, NM(103), SITE(108202)); (num(t171992) - num(get(self, NM(103), SITE(108203)))); }); (t171993 - (num(get(st6_72943, NM(296), SITE(108204))) * dt_72944)); })); (t171994 > (60.0 + std::fabs(num(get(st6_72943, NM(296), SITE(108205)))))); }));
(void)({ const Value t171995 = get(st6_72943, NM(507), SITE(108206)); set(self, NM(507), t171995, SITE(108207)); t171995; });
(void)({ const Value t171996 = get(st6_72943, NM(103), SITE(108208)); set(self, NM(103), t171996, SITE(108209)); t171996; });
if (jump_72945) {
{
(void)({ const double t171997 = 0.0; set(get(self, NM(117), SITE(108210)), NM(82), Value(t171997), SITE(108211)); t171997; });
(void)({ const double t171999 = Jmod(std::fabs(({ double t171998 = (Jround(num(get(st6_72943, NM(103), SITE(108212)))) * 13.0); (t171998 + Jround(num(get(st6_72943, NM(507), SITE(108213))))); })), 1000000.0); set(self, NM(126), Value(t171999), SITE(108214)); t171999; });
(void)({ const double t172001 = (4.0 * num(({ const Value t172000 = self; invoke(t172000, NM(1391), SITE(108215), nullptr, uint32_t(0)); }))); set(self, NM(859), Value(t172001), SITE(108216)); t172001; });
if (less(({ const Value t172002 = self; invoke(t172002, NM(1391), SITE(108217), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t172003 = self; ({ const Value t172004[] = {st6_72943, Value(true)}; invoke(t172003, NM(3141), SITE(108218), t172004, uint32_t(2)); }); });
}
}
}
(void)({ const Value t172005 = self; const Value t172007 = get(t172005, NM(859), SITE(108219)); const double t172008 = (num(t172007) - num(({ const Value t172009[] = {Value(dt_72944), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t172009, uint32_t(3)); }))); set(t172005, NM(859), Value(t172008), SITE(108220)); t172008; });
if (less(get(self, NM(859), SITE(108221)), Value(0.0), 0)) {
{
(void)({ const Value t172012 = ({ const Value t172010[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t172011 = self; invoke(t172011, NM(1391), SITE(108222), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t172010, uint32_t(3)); }); set(self, NM(859), t172012, SITE(108223)); t172012; });
(void)({ const Value t172013 = self; ({ const Value t172014[] = {st6_72943, Value(false)}; invoke(t172013, NM(3141), SITE(108224), t172014, uint32_t(2)); }); });
}
}
{ double i_72946 = (num(lengthOf(get(self, NM(117), SITE(108225)), SITE(108226))) - 1.0);
for (; (i_72946 >= 0.0); (i_72946 = (i_72946 - 1.0))) {
{
Value g_72947 = ({ Value t172016 = get(self, NM(117), SITE(108227)); element(t172016, i_72946); });
(void)({ const Value t172017 = g_72947; const Value t172019 = get(t172017, NM(174), SITE(108228)); const Value t172020 = add(t172019, ({ const Value t172021[] = {Value(dt_72944), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t172021, uint32_t(3)); })); set(t172017, NM(174), t172020, SITE(108229)); t172020; });
double blow3_72948 = (equal(get(get(g_72947, NM(1204), SITE(108231)), NM(1205), SITE(108232)), TX(12010)) ? 0.0 : ((-num(({ const Value t172022 = get(st6_72943, NM(505), SITE(108230)); truthy(t172022) ? t172022 : Value(0.0); }))) / 0.72));
if (less(get(g_72947, NM(174), SITE(108233)), Value(150.0), 1)) {
(void)({ const Value t172023 = g_72947; const Value t172025 = get(t172023, NM(296), SITE(108234)); const double t172026 = (num(t172025) * (1.0 + (0.02 * num(({ const Value t172027[] = {Value(dt_72944), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t172027, uint32_t(3)); }))))); set(t172023, NM(296), Value(t172026), SITE(108235)); t172026; });
}
if (truthy(get(get(g_72947, NM(1204), SITE(108236)), NM(1207), SITE(108237)))) {
{
double c2_72950 = ((({ Value t172028 = get(g_72947, NM(174), SITE(108238)); less(t172028, get(g_72947, NM(638), SITE(108239)), 1); }) && ({ Value t172029 = get(g_72947, NM(174), SITE(108240)); less(t172029, get(g_72947, NM(143), SITE(108241)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t172030 = g_72947; const Value t172032 = get(t172030, NM(186), SITE(108242)); const Value t172033 = add(t172032, ({ const Value t172034[] = {Value((c2_72950 - num(get(g_72947, NM(186), SITE(108243))))), Value(((-dt_72944) * 0.5)), Value((dt_72944 * 0.5))}; call(G.clamp4_264, undefined, t172034, uint32_t(3)); })); set(t172030, NM(186), t172033, SITE(108244)); t172033; });
(void)({ const Value t172035 = g_72947; const Value t172037 = get(t172035, NM(481), SITE(108245)); const Value t172038 = add(t172037, Value(((({ double t172040 = ({ Value t172039 = get(g_72947, NM(296), SITE(108246)); (num(t172039) * num(get(g_72947, NM(370), SITE(108247)))); }); (t172040 * (1.0 - num(get(g_72947, NM(186), SITE(108248))))); }) + blow3_72948) * dt_72944))); set(t172035, NM(481), t172038, SITE(108249)); t172038; });
(void)({ const Value t172041 = g_72947; const Value t172043 = get(t172041, NM(60), SITE(108250)); const Value t172044 = add(t172043, Value(({ double t172047 = ({ double t172046 = ({ double t172045 = (num(get(g_72947, NM(186), SITE(108251))) * dt_72944); (t172045 * num(get(g_72947, NM(296), SITE(108252)))); }); (t172046 / num(get(g_72947, NM(329), SITE(108253)))); }); (t172047 * num(get(g_72947, NM(412), SITE(108254)))); }))); set(t172041, NM(60), t172044, SITE(108255)); t172044; });
}
} else {
(void)({ const Value t172048 = g_72947; const Value t172050 = get(t172048, NM(481), SITE(108256)); const Value t172051 = add(t172050, Value((({ double t172055 = (({ Value t172052 = get(g_72947, NM(296), SITE(108257)); (num(t172052) * num(get(g_72947, NM(370), SITE(108258)))); }) + blow3_72948); (t172055 + (truthy(get(get(g_72947, NM(1204), SITE(108263)), NM(610), SITE(108264))) ? (4.0 * std::sin(num(({ double t172054 = ({ Value t172053 = get(g_72947, NM(174), SITE(108259)); (num(t172053) * num(get(get(g_72947, NM(1204), SITE(108260)), NM(610), SITE(108261)))); }); add(Value(t172054), get(g_72947, NM(2875), SITE(108262))); })))) : 0.0)); }) * dt_72944))); set(t172048, NM(481), t172051, SITE(108265)); t172051; });
}
double x_72949 = ({ double t172057 = ({ Value t172056 = get(g_72947, NM(481), SITE(108266)); (num(t172056) - num(get(st6_72943, NM(103), SITE(108267)))); }); (t172057 / num(get(g_72947, NM(522), SITE(108268)))); });
(void)({ const Value t172058 = g_72947; const Value t172060 = get(t172058, NM(552), SITE(108269)); const Value t172061 = add(t172060, Value((num(get(g_72947, NM(898), SITE(108270))) * dt_72944))); set(t172058, NM(552), t172061, SITE(108271)); t172061; });
if (less(get(g_72947, NM(898), SITE(108272)), Value(0.4), 1)) {
(void)({ const Value t172062 = g_72947; const Value t172064 = get(t172062, NM(898), SITE(108273)); const double t172065 = (num(t172064) - (dt_72944 * 0.25)); set(t172062, NM(898), Value(t172065), SITE(108274)); t172065; });
}
if ((less(Value(x_72949), add(({ Value t172067 = get(st6_72943, NM(526), SITE(108275)); add(t172067, Value(({ Value t172066 = get(g_72947, NM(985), SITE(108276)); (num(t172066) / num(get(g_72947, NM(522), SITE(108277)))); }))); }), Value(1.2)), 1) || (x_72949 < (({ double t172069 = (-num(get(st6_72943, NM(12), SITE(108278)))); (t172069 - ({ Value t172068 = get(g_72947, NM(985), SITE(108279)); (num(t172068) / num(get(g_72947, NM(522), SITE(108280)))); })); }) - 1.2)))) {
(void)({ const Value t172070 = get(self, NM(117), SITE(108281)); ({ const Value t172071[] = {Value(i_72946), Value(1.0)}; invoke(t172070, NM(540), SITE(108282), t172071, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 72528
Value w11785(const Call& c) { (void)c;   const Value w_73103 = c.fn->held_()[0]; const double s2_73109 = num(c.fn->held_()[1]);  Value d_73112 = c[0]; 
Value q3_73113 = ({ const Value t172689 = w_73103; ({ const Value t172690[] = {add(Value(s2_73109), d_73112)}; invoke(t172689, NM(661), SITE(108751), t172690, uint32_t(1)); }); });
return Value(((equal(get(q3_73113, NM(126), SITE(108752)), Value(1.0)) && equal(get(q3_73113, NM(302), SITE(108753)), Value(1.0))) && less(get(q3_73113, NM(1430), SITE(108754)), Value(0.1), 0)));
}
// radio 72967
Value w11870(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2470;
}
// q2 72998
double f11885(double a2_73252, double b_73253, double dx_73254, double dy_73255, double j_73246, Value P15_73238, double i_73245, Value g_73240) { 
double o_73256 = (({ double t172961 = (Jmod((j_73246 + b_73253), num(P15_73238)) * num(P15_73238)); (t172961 + Jmod((i_73245 + a2_73252), num(P15_73238))); }) * 2.0);
return ({ double t172962 = (num(element(g_73240, o_73256)) * dx_73254); (t172962 + (num(element(g_73240, (o_73256 + 1.0))) * dy_73255)); });
}
// ac 73576
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73729 = c[0]; Value ph_73730 = c[1]; Value r4_73731 = c[2]; 
Value a2_73732 = ({ const Value t173641[] = {Value((-0.9)), Value(0.9)}; call(r4_73731, undefined, t173641, uint32_t(2)); }); double ca_73733 = std::cos(num(a2_73732)); double sa_73734 = std::sin(num(a2_73732)); Value k_73735 = ({ const Value t173642[] = {Value(4.2), Value(6.0)}; call(r4_73731, undefined, t173642, uint32_t(2)); }); Value s0_73736 = ({ const Value t173643[] = {s2_73729, Value(7.0)}; call(G.hash_268, undefined, t173643, uint32_t(2)); }); Value s1_73737 = ({ const Value t173644[] = {s2_73729, Value(8.0)}; call(G.hash_268, undefined, t173644, uint32_t(2)); });
return Value(function(w11933, "", 3, {s0_73736, s1_73737, ph_73730, Value(ca_73733), Value(sa_73734), k_73735}, 2));
}
// function 74165
Value w11959(const Call& c) { (void)c;     const Value t173859 = listOf(c[0]); Value z_73913 = element(t173859, 0.0); Value gap3_73914 = element(t173859, 1.0); Value far8_73915 = element(t173859, 2.0); Value i_73916 = c[1]; 
return made(SHAPE(1837), {TX(1805), z_73913, gap3_73914, (truthy(far8_73915) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73915) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73915) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73916});
}
// shape12 76861
Value f12135(double a2_74835, double b_74836, double al_74837, Value col_74838, Value c2_74769, double N8_74789, Value hs_74790, double m3_74777, Value K2_74767, Value q2_74768, Value time_74774, Value z_74776, double slim4_74783, double H7_74779, double tip2_74782, Value G23_74778) { 
Value l_74839 = f12131((-1.0), a2_74835, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778); Value r4_74840 = f12131(1.0, b_74836, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778);
(void)({ const Value t177104 = c2_74769; invoke(t177104, NM(119), SITE(111998), nullptr, uint32_t(0)); });
(void)({ const Value t177105 = l_74839; ({ const Value t177106[] = {Value(function(w12136, "", 2, {c2_74769}, 2))}; invoke(t177105, NM(21), SITE(111999), t177106, uint32_t(1)); }); });
{ double i_74843 = N8_74789;
for (; (i_74843 >= 0.0); (i_74843 = (i_74843 - 1.0))) {
(void)({ const Value t177108 = c2_74769; ({ const Value t177109[] = {element(element(r4_74840, i_74843), 0.0), element(element(r4_74840, i_74843), 1.0)}; invoke(t177108, NM(276), SITE(112000), t177109, uint32_t(2)); }); });
} }
(void)({ const Value t177110 = c2_74769; invoke(t177110, NM(277), SITE(112001), nullptr, uint32_t(0)); });
(void)({ const double t177111 = al_74837; set(c2_74769, NM(30), Value(t177111), SITE(112002)); t177111; });
(void)({ const Value t177112 = col_74838; set(c2_74769, NM(27), t177112, SITE(112003)); t177112; });
(void)({ const Value t177113 = c2_74769; invoke(t177113, NM(204), SITE(112004), nullptr, uint32_t(0)); });
return undefined;
}
// glass 77105
Value w12155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74967 = c[0]; 
Value key7_74968 = (truthy(get(o_74967, NM(1518), SITE(112228))) ? add(TX(72), get(o_74967, NM(152), SITE(112225))) : ({ Value t177322 = get(o_74967, NM(152), SITE(112226)); add(t177322, ({ const Value t177321 = get(o_74967, NM(148), SITE(112227)); truthy(t177321) ? t177321 : TX(2); })); }));
Value g_74969 = ({ const Value t177323 = G.GLASS6_2418; ({ const Value t177324[] = {key7_74968}; invoke(t177323, NM(75), SITE(112229), t177324, uint32_t(1)); }); });
if (({ Value t177325 = g_74969; !equal(t177325, ({ 0.0; undefined; })); })) {
return g_74969;
}
(void)(g_74969 = null);
if (truthy(get(o_74967, NM(1518), SITE(112230)))) {
{
Value a2_74970 = ({ Value t177326 = G.ART2_708; element(t177326, get(o_74967, NM(152), SITE(112231))); });
if (truthy(a2_74970)) {
{
double mid6_74971 = (num(({ Value t177327 = get(a2_74970, NM(166), SITE(112232)); add(t177327, get(a2_74970, NM(394), SITE(112233))); })) / 2.0); Value P15_74972 = Value(array());
for (Walk t177328(({ const Value t177329 = Value(array()); ({ const Value t177330[] = {({ const Value t177331 = get(a2_74970, NM(228), SITE(112234)); truthy(t177331) ? t177331 : Value(array()); })}; invoke(t177329, NM(358), SITE(112235), t177330, uint32_t(1)); }); })); t177328.next();) { Value t_74973 = t177328.now();
(void)({ const Value t177332 = P15_74972; ({ const Value t177333[] = {({ const Value t177336 = ({ const Value t177334 = t_74973; ({ const Value t177335[] = {regex(TX(256), "g")}; invoke(t177334, NM(309), SITE(112236), t177335, uint32_t(1)); }); }); ({ const Value t177337[] = {Value(function(w12156, "", 1, {}, 2))}; invoke(t177336, NM(16), SITE(112237), t177337, uint32_t(1)); }); })}; invoke(t177332, NM(2), SITE(112238), t177333, uint32_t(1)); }); });
}
(void)(g_74969 = made(SHAPE(1867), {f2047(P15_74972, Value(mid6_74971)), listed({Value((num(get(get(a2_74970, NM(841), SITE(112239)), NM(7), SITE(112240))) - mid6_74971)), Value((num(get(get(a2_74970, NM(841), SITE(112241)), NM(8), SITE(112242))) - 0.12))}), listed({Value(((num(get(a2_74970, NM(166), SITE(112243))) - mid6_74971) - 0.12))})}));
}
}
}
} else {
{
Value q2_74976 = ({ Value t177338 = get(o_74967, NM(152), SITE(112244)); f884(t177338, get(o_74967, NM(148), SITE(112245))); }); Value F6_74977 = ({ Value t177340; t177340 = ({ const Value t177341 = q2_74976; if (t177341.none()) goto L177339; get(t177341, NM(149), SITE(112246)); }); L177339: t177340; }); Value last4_74978 = ({ Value t177343; t177343 = ({ Value t177345 = ({ const Value t177344 = q2_74976; if (t177344.none()) goto L177342; get(t177344, NM(815), SITE(112247)); }); element(t177345, (num(lengthOf(get(q2_74976, NM(815), SITE(112248)), SITE(112249))) - 1.0)); }); L177342: t177343; });
if (truthy(F6_74977)) {
{
Value P15_74979 = Value(array());
Value x_74980 = Value(0.0); Value y_74981 = Value(0.0);
for (Walk t177346(({ const Value t177349 = ({ const Value t177348 = get(F6_74977, NM(2962), SITE(112250)); truthy(t177348) ? t177348 : TX(2); }); ({ const Value t177350[] = {regex(TX(11877), "g")}; invoke(t177349, NM(2501), SITE(112251), t177350, uint32_t(1)); }); })); t177346.next();) { const Value t177347 = listOf(t177346.now()); Value k_74983 = element(t177347, 1.0); Value n3_74984 = element(t177347, 2.0);
{
Value v_74985 = ({ const Value t177354 = ({ const Value t177353 = ({ const Value t177351 = n3_74984; ({ const Value t177352[] = {regex(TX(12070), "g")}; invoke(t177351, NM(309), SITE(112252), t177352, uint32_t(1)); }); }); truthy(t177353) ? t177353 : Value(array()); }); ({ const Value t177355[] = {global(NM(305), SITE(112253))}; invoke(t177354, NM(16), SITE(112254), t177355, uint32_t(1)); }); });
if (equal(k_74983, TX(89))) {
(void)({ const Value t177356 = P15_74979; ({ const Value t177357[] = {Value(array())}; invoke(t177356, NM(2), SITE(112255), t177357, uint32_t(1)); }); });
}
if (equal(k_74983, TX(2092))) {
(void)(x_74980 = element(v_74985, 0.0));
} else {
if (equal(k_74983, TX(1829))) {
(void)(y_74981 = element(v_74985, 0.0));
} else {
{
(void)(x_74980 = element(v_74985, (num(lengthOf(v_74985, SITE(112256))) - 2.0)));
(void)(y_74981 = element(v_74985, (num(lengthOf(v_74985, SITE(112257))) - 1.0)));
}
}
}
(void)({ Value t177359; t177359 = ({ const Value t177360 = element(P15_74979, (num(lengthOf(P15_74979, SITE(112258))) - 1.0)); if (t177360.none()) goto L177358; ({ const Value t177361[] = {listed({x_74980, y_74981})}; invoke(t177360, NM(2), SITE(112259), t177361, uint32_t(1)); }); }); L177358: t177359; });
}
}
Value off3_74982 = (!equal(last4_74978, F6_74977) ? element(get(F6_74977, NM(418), SITE(112260)), 0.0) : Value(0.0));
(void)(g_74969 = made(SHAPE(1867), {f2047(P15_74979, get(q2_74976, NM(58), SITE(112261))), ({ const Value t177363 = get(last4_74978, NM(394), SITE(112262)); !truthy(t177363) ? t177363 : listed({Value(({ Value t177362 = add(element(get(last4_74978, NM(394), SITE(112263)), 0.0), off3_74982); (num(t177362) - num(get(q2_74976, NM(58), SITE(112264)))); })), Value((num(element(get(last4_74978, NM(394), SITE(112265)), 1.0)) - 0.12))}); }), listed({Value((({ Value t177364 = get(F6_74977, NM(166), SITE(112266)); (num(t177364) - num(get(q2_74976, NM(58), SITE(112267)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t177365 = G.GLASS6_2418; ({ const Value t177366[] = {key7_74968, g_74969}; invoke(t177365, NM(76), SITE(112268), t177366, uint32_t(2)); }); });
return g_74969;
}
// sunk 77379
Value w12176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75215 = c[0]; Value A3_75216 = c[1]; 
const Value t177798 = K2_75215; needObject(t177798); Value c2_75217 = get(t177798, NM(186), SITE(112611)); Value css12_75218 = get(t177798, NM(479), SITE(112612)); Value mixc18_75219 = get(t177798, NM(480), SITE(112613)); Value L5_75220 = get(t177798, NM(207), SITE(112614)); Value PX_75221 = get(t177798, NM(523), SITE(112615)); Value PY_75222 = get(t177798, NM(524), SITE(112616)); Value WHITE36_75223 = get(t177798, NM(1234), SITE(112617)); Value time_75224 = get(t177798, NM(507), SITE(112618));
for (Walk t177799(({ const Value t177800 = get(self, NM(1978), SITE(112619)); truthy(t177800) ? t177800 : Value(array()); })); t177799.next();) { Value q2_75225 = t177799.now();
{
if (((({ Value t177802 = ({ Value t177801 = get(K2_75215, NM(1077), SITE(112620)); add(t177801, get(A3_75216, NM(85), SITE(112621))); }); less(t177802, get(q2_75225, NM(123), SITE(112622)), 0); }) || ({ double t177804 = ({ Value t177803 = get(K2_75215, NM(1077), SITE(112623)); (num(t177803) - num(get(A3_75216, NM(85), SITE(112624)))); }); less(Value(t177804), get(q2_75225, NM(428), SITE(112625)), 1); })) || (({ Value t177807 = get(q2_75225, NM(13), SITE(112626)); (num(t177807) - num(({ const Value t177805 = get(self, NM(4), SITE(112627)); ({ const Value t177806[] = {get(K2_75215, NM(1077), SITE(112628))}; invoke(t177805, NM(42), SITE(112629), t177806, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_75226 = (num(get(A3_75216, NM(1526), SITE(112630))) - 1.0); Value y02_75227 = ({ const Value t177808[] = {get(q2_75225, NM(13), SITE(112631)), Value(z_75226)}; call(PY_75222, undefined, t177808, uint32_t(2)); }); Value y12_75228 = ({ const Value t177809[] = {get(q2_75225, NM(13), SITE(112632)), Value(24.5)}; call(PY_75222, undefined, t177809, uint32_t(2)); }); Value g_75229 = ({ const Value t177810 = c2_75217; ({ const Value t177811[] = {Value(0.0), y02_75227, Value(0.0), y12_75228}; invoke(t177810, NM(301), SITE(112633), t177811, uint32_t(4)); }); }); Value mud_75230 = ({ const Value t177812[] = {({ const Value t177813 = L5_75220; ({ const Value t177814[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177813, NM(193), SITE(112634), t177814, uint32_t(1)); }); }), get(L5_75220, NM(506), SITE(112635)), Value(0.42)}; call(mixc18_75219, undefined, t177812, uint32_t(3)); }); double a2_75231 = ({ Value t177815 = get(K2_75215, NM(613), SITE(112636)); Jmax(num(t177815), num(get(q2_75225, NM(123), SITE(112637)))); }); double b_75232 = ({ Value t177816 = get(K2_75215, NM(614), SITE(112638)); Jmin(num(t177816), num(get(q2_75225, NM(428), SITE(112639)))); });
(void)({ const Value t177817 = g_75229; ({ const Value t177818[] = {Value(0.0), ({ const Value t177819[] = {mud_75230, Value(0.92)}; call(css12_75218, undefined, t177819, uint32_t(2)); })}; invoke(t177817, NM(45), SITE(112640), t177818, uint32_t(2)); }); });
(void)({ const Value t177820 = g_75229; ({ const Value t177821[] = {Value(1.0), ({ const Value t177822[] = {mud_75230, Value(0.0)}; call(css12_75218, undefined, t177822, uint32_t(2)); })}; invoke(t177820, NM(45), SITE(112641), t177821, uint32_t(2)); }); });
(void)({ const Value t177823 = g_75229; set(c2_75217, NM(27), t177823, SITE(112642)); t177823; });
(void)({ const Value t177824 = c2_75217; invoke(t177824, NM(119), SITE(112643), nullptr, uint32_t(0)); });
(void)({ const Value t177825 = c2_75217; ({ const Value t177826[] = {({ const Value t177827[] = {Value(a2_75231), Value(z_75226)}; call(PX_75221, undefined, t177827, uint32_t(2)); }), ({ const Value t177828[] = {get(q2_75225, NM(13), SITE(112644)), Value(z_75226)}; call(PY_75222, undefined, t177828, uint32_t(2)); })}; invoke(t177825, NM(326), SITE(112645), t177826, uint32_t(2)); }); });
for (Walk t177829(((b_75232 > a2_75231) ? ({ const Value t177830 = K2_75215; ({ const Value t177831[] = {Value(a2_75231), Value(b_75232), Value(1.2)}; invoke(t177830, NM(615), SITE(112646), t177831, uint32_t(3)); }); }) : Value(array()))); t177829.next();) { Value X2_75236 = t177829.now();
{
(void)({ const Value t177832 = c2_75217; ({ const Value t177833[] = {({ const Value t177834[] = {X2_75236, Value(z_75226)}; call(PX_75221, undefined, t177834, uint32_t(2)); }), add(y02_75227, Value((0.7 * std::sin(({ double t177835 = (num(X2_75236) * 1.3); (t177835 + (num(time_75224) * 3.0)); })))))}; invoke(t177832, NM(276), SITE(112647), t177833, uint32_t(2)); }); });
}
}
(void)({ const Value t177836 = c2_75217; ({ const Value t177837[] = {({ const Value t177838[] = {Value(b_75232), Value(24.5)}; call(PX_75221, undefined, t177838, uint32_t(2)); }), y12_75228}; invoke(t177836, NM(276), SITE(112648), t177837, uint32_t(2)); }); });
(void)({ const Value t177839 = c2_75217; ({ const Value t177840[] = {({ const Value t177841[] = {Value(a2_75231), Value(24.5)}; call(PX_75221, undefined, t177841, uint32_t(2)); }), y12_75228}; invoke(t177839, NM(276), SITE(112649), t177840, uint32_t(2)); }); });
(void)({ const Value t177842 = c2_75217; invoke(t177842, NM(277), SITE(112650), nullptr, uint32_t(0)); });
(void)({ const Value t177843 = c2_75217; invoke(t177843, NM(204), SITE(112651), nullptr, uint32_t(0)); });
(void)({ const Value t177846 = ({ const Value t177844[] = {({ const Value t177845[] = {get(L5_75220, NM(506), SITE(112652)), WHITE36_75223, Value(0.5)}; call(mixc18_75219, undefined, t177845, uint32_t(3)); }), Value(0.5)}; call(css12_75218, undefined, t177844, uint32_t(2)); }); set(c2_75217, NM(289), t177846, SITE(112653)); t177846; });
(void)({ const double t177847 = 0.9; set(c2_75217, NM(290), Value(t177847), SITE(112654)); t177847; });
(void)({ const Value t177848 = c2_75217; invoke(t177848, NM(119), SITE(112655), nullptr, uint32_t(0)); });
Value m3_75233 = get(A3_75216, NM(1077), SITE(112656)); Value v_75234 = ({ const Value t177849[] = {Value((num(get(K2_75215, NM(296), SITE(112657))) / 12.0))}; call(G.clamp4_264, undefined, t177849, uint32_t(1)); }); Value X_75235 = ({ Value t177850 = get(A3_75216, NM(1292), SITE(112658)); add(t177850, Value(((num(get(A3_75216, NM(85), SITE(112659))) * 0.5) * num(m3_75233)))); });
(void)({ const Value t177851 = c2_75217; ({ const Value t177852[] = {add(X_75235, Value((((6.0 * num(v_75234)) * num(m3_75233)) * 0.3))), Value((num(y02_75227) - 1.0))}; invoke(t177851, NM(326), SITE(112660), t177852, uint32_t(2)); }); });
(void)({ const Value t177853 = c2_75217; ({ const Value t177854[] = {X_75235, add(y02_75227, Value(1.0)), Value((num(X_75235) - ((num(get(A3_75216, NM(85), SITE(112661))) * num(m3_75233)) * 1.1))), ({ Value t177855 = add(y02_75227, Value(3.0)); add(t177855, Value((5.0 * num(v_75234)))); })}; invoke(t177853, NM(327), SITE(112662), t177854, uint32_t(4)); }); });
(void)({ const Value t177856 = c2_75217; invoke(t177856, NM(291), SITE(112663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide4 77591
double f12189(Value z_75427, Value box11_75412, double E2_75418, Value f3_75413) { 
return ((({ Value t178174 = get(box11_75412, NM(4), SITE(113001)); (num(t178174) * num(add(z_75427, Value(E2_75418)))); }) / num(f3_75413)) + 6.0);
}
// robot 78644
Value w12294(const Call& c) { (void)c;     Value p_76096 = c[0]; Value t179606 = c[1]; if (t179606.undef()) t179606 = Value(object()); Value s2_76097 = t179606; 
(void)({ const Value t179607 = p_76096; ({ const Value t179608[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179607, NM(239), SITE(113892), t179608, uint32_t(3)); }); });
(void)({ const Value t179609 = p_76096; ({ const Value t179610[] = {TX(12228), TX(798)}; invoke(t179609, NM(473), SITE(113893), t179610, uint32_t(2)); }); });
(void)({ const Value t179611 = p_76096; ({ const Value t179612[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1836), Value(0.0)}; invoke(t179611, NM(61), SITE(113894), t179612, uint32_t(6)); }); });
(void)({ const Value t179613 = p_76096; ({ const Value t179614[] = {Value((less(get(s2_76097, NM(370), SITE(113895)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_76097, NM(174), SITE(113896))), 1.2) < 0.6) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t179613, NM(171), SITE(113897), t179614, uint32_t(5)); }); });
if (truthy(get(s2_76097, NM(922), SITE(113898)))) {
(void)({ const Value t179615 = p_76096; ({ const Value t179616[] = {Value(0.0), Value(0.09), Value(function(w12295, "", 1, {}, 2))}; invoke(t179615, NM(638), SITE(113899), t179616, uint32_t(3)); }); });
}
return undefined;
}
// function 78877
Value w12329(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76158 = c.fn->held_()[0]; const Value j_76160 = c.fn->held_()[1]; const Value o_76161 = c.fn->held_()[2];  Value p2_76162 = c[0]; 
Value y_76163 = add(Value((-num(get(G23_76158, NM(61), SITE(113964))))), j_76160); Value on14_76164 = get(o_76161, NM(563), SITE(113965)); Value t_76165 = ({ const Value t179748 = get(o_76161, NM(174), SITE(113966)); truthy(t179748) ? t179748 : Value(0.0); });
(void)({ const Value t179749 = p2_76162; ({ const Value t179750[] = {listed({listed({Value(2.38), add(y_76163, Value(0.8))}), listed({Value(3.8), add(y_76163, Value(0.74))}), listed({Value(3.8), add(y_76163, Value(0.99))}), listed({Value(2.38), add(y_76163, Value(1.02))})}), TX(5686), G.INK5_2494, Value(0.01)}; invoke(t179749, NM(124), SITE(113967), t179750, uint32_t(4)); }); });
(void)({ const Value t179751 = p2_76162; ({ const Value t179752[] = {glue({TX(12259), add(y_76163, Value(1.0)), TX(12260), add(y_76163, Value(1.09)), TX(12261), add(y_76163, Value(1.13)), TX(12262), add(y_76163, Value(1.13)), TX(12263), add(y_76163, Value(1.13)), TX(12264), add(y_76163, Value(1.13)), TX(12265), add(y_76163, Value(1.09)), TX(12266), add(y_76163, Value(1.0)), TX(4008)}), ({ const Value t179753 = p2_76162; ({ const Value t179754[] = {Value(0.0), add(y_76163, Value(1.0)), Value(0.0), add(y_76163, Value(1.13)), listed({Value(0.0), TX(6160)}), listed({Value(0.6), TX(661)}), listed({Value(1.0), TX(5803)})}; invoke(t179753, NM(127), SITE(113968), t179754, uint32_t(7)); }); }), G.INK5_2494, Value(0.012)}; invoke(t179751, NM(473), SITE(113969), t179752, uint32_t(4)); }); });
(void)({ const Value t179755 = p2_76162; ({ const Value t179756[] = {listed({listed({Value(2.38), add(y_76163, Value(1.012))}), listed({Value(3.81), add(y_76163, Value(1.012))})}), TX(12267), Value(0.01)}; invoke(t179755, NM(117), SITE(113970), t179756, uint32_t(3)); }); });
{ double n3_76166 = 0.0;
for (; (n3_76166 < 9.0); (n3_76166 = (n3_76166 + 1.0))) {
(void)({ const Value t179758 = p2_76162; ({ const Value t179759[] = {Value((2.44 + (n3_76166 * 0.163))), add(y_76163, Value(1.027)), Value(0.009), TX(1865), G.INK5_2494, Value(0.002)}; invoke(t179758, NM(171), SITE(113971), t179759, uint32_t(6)); }); });
} }
(void)({ const Value t179760 = p2_76162; ({ const Value t179761[] = {listed({listed({Value(2.46), add(y_76163, Value(1.112))}), listed({Value(3.72), add(y_76163, Value(1.112))})}), TX(12268), Value(0.008)}; invoke(t179760, NM(117), SITE(113972), t179761, uint32_t(3)); }); });
{ double n3_76167 = 0.0;
for (; (n3_76167 < 6.0); (n3_76167 = (n3_76167 + 1.0))) {
{
double x_76168 = (2.52 + (n3_76167 * 0.228)); Value f3_76169 = glue({TX(89), Value((x_76168 + 0.06)), TX(67), add(y_76163, Value(0.86)), TX(393), Value((x_76168 + 0.05)), TX(67), add(y_76163, Value(0.955)), TX(67), Value((x_76168 - 0.015)), TX(67), add(y_76163, Value(0.985)), TX(473), Value((x_76168 - 0.075)), TX(67), add(y_76163, Value(1.02))});
(void)({ const Value t179763 = p2_76162; ({ const Value t179764[] = {f3_76169, Value(0.0), G.INK5_2494, Value(0.074)}; invoke(t179763, NM(473), SITE(113973), t179764, uint32_t(4)); }); });
(void)({ const Value t179765 = p2_76162; ({ const Value t179766[] = {f3_76169, Value(0.0), TX(12269), Value(0.056)}; invoke(t179765, NM(473), SITE(113974), t179766, uint32_t(4)); }); });
(void)({ const Value t179767 = p2_76162; ({ const Value t179768[] = {glue({TX(89), Value((x_76168 + 0.045)), TX(67), add(y_76163, Value(0.9)), TX(393), Value((x_76168 + 0.03)), TX(67), add(y_76163, Value(0.96)), TX(67), Value((x_76168 - 0.02)), TX(67), add(y_76163, Value(0.99))}), Value(0.0), TX(12270), Value(0.014)}; invoke(t179767, NM(473), SITE(113975), t179768, uint32_t(4)); }); });
(void)({ const Value t179769 = p2_76162; ({ const Value t179770[] = {Value((x_76168 - 0.078)), add(y_76163, Value(1.021)), Value(0.014), Value(0.028), TX(12271), G.INK5_2494, Value(0.003)}; invoke(t179769, NM(472), SITE(113976), t179770, uint32_t(7)); }); });
if (truthy(({ const Value t179772 = on14_76164; !truthy(t179772) ? t179772 : Value((std::sin(({ double t179771 = (num(t_76165) * 31.0); (t179771 + (n3_76167 * 11.0)); })) > 0.35)); }))) {
{
double h4_76170 = (0.07 + (0.08 * std::fabs(std::sin(({ double t179773 = (num(t_76165) * 47.0); (t179773 + (n3_76167 * 5.0)); })))));
(void)({ const Value t179774 = p2_76162; ({ const Value t179775[] = {glue({TX(89), Value((x_76168 - 0.075)), TX(67), add(y_76163, Value(0.998)), TX(393), Value(((x_76168 - 0.1) - (h4_76170 * 0.5))), TX(67), add(y_76163, Value(1.0)), TX(67), Value(((x_76168 - 0.1) - h4_76170)), TX(67), add(y_76163, Value(1.05)), TX(393), Value(((x_76168 - 0.08) - (h4_76170 * 0.4))), TX(67), add(y_76163, Value(1.055)), TX(67), Value((x_76168 - 0.075)), TX(67), add(y_76163, Value(1.045)), TX(4008)}), TX(12272), Value(0.0)}; invoke(t179774, NM(473), SITE(113977), t179775, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// still 79022
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value x_76242 = c[0]; Value V5_76243 = c[1]; Value P15_76244 = c[2]; Value s2_76245 = c[3]; 
const Value t179907 = V5_76243; needObject(t179907); Value k_76246 = get(t179907, NM(152), SITE(114064)); Value X_76247 = get(t179907, NM(481), SITE(114065)); Value g_76248 = get(t179907, NM(8), SITE(114066)); Value w_76249 = get(t179907, NM(4), SITE(114067)); Value h4_76250 = get(t179907, NM(140), SITE(114068)); Value B14_76251 = get(V5_76243, NM(456), SITE(114069)); Value R6_76252 = ({ const Value t179908[] = {Value(37.0)}; call(G.rng_2495, undefined, t179908, uint32_t(1)); }); Value p_76253 = ({ const Value t179909[] = {x_76242, k_76246}; construct(G.Pen2_2429, t179909, uint32_t(2)); }); double L5_76254 = (num(w_76249) / num(k_76246));
Value G23_76255 = ({ const Value t179910 = x_76242; ({ const Value t179911[] = {Value(0.0), Value(0.0), Value(0.0), B14_76251}; invoke(t179910, NM(301), SITE(114070), t179911, uint32_t(4)); }); });
(void)({ const Value t179912 = G23_76255; ({ const Value t179913[] = {Value(0.0), TX(12311)}; invoke(t179912, NM(45), SITE(114071), t179913, uint32_t(2)); }); });
(void)({ const Value t179914 = G23_76255; ({ const Value t179915[] = {Value(1.0), TX(12312)}; invoke(t179914, NM(45), SITE(114072), t179915, uint32_t(2)); }); });
(void)({ const Value t179916 = G23_76255; set(x_76242, NM(27), t179916, SITE(114073)); t179916; });
(void)({ const Value t179917 = x_76242; ({ const Value t179918[] = {Value(0.0), Value(0.0), w_76249, B14_76251}; invoke(t179917, NM(46), SITE(114074), t179918, uint32_t(4)); }); });
(void)({ const Value t179919 = p_76253; ({ const Value t179920[] = {Value(0.0), B14_76251, Value(function(w12355, "", 1, {Value(L5_76254), R6_76252}, 2))}; invoke(t179919, NM(81), SITE(114075), t179920, uint32_t(3)); }); });
(void)(G23_76255 = ({ const Value t179921 = x_76242; ({ const Value t179922[] = {Value(0.0), B14_76251, Value(0.0), g_76248}; invoke(t179921, NM(301), SITE(114076), t179922, uint32_t(4)); }); }));
(void)({ const Value t179923 = G23_76255; ({ const Value t179924[] = {Value(0.0), TX(12313)}; invoke(t179923, NM(45), SITE(114077), t179924, uint32_t(2)); }); });
(void)({ const Value t179925 = G23_76255; ({ const Value t179926[] = {Value(1.0), TX(12314)}; invoke(t179925, NM(45), SITE(114078), t179926, uint32_t(2)); }); });
(void)({ const Value t179927 = G23_76255; set(x_76242, NM(27), t179927, SITE(114079)); t179927; });
(void)({ const Value t179928 = x_76242; ({ const Value t179929[] = {Value(0.0), B14_76251, w_76249, Value((num(h4_76250) - num(B14_76251)))}; invoke(t179928, NM(46), SITE(114080), t179929, uint32_t(4)); }); });
{ double n3_76263 = 0.0;
for (; (n3_76263 < (L5_76254 * 110.0)); (n3_76263 = (n3_76263 + 1.0))) {
{
(void)({ const Value t179931 = (less(call(R6_76252, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12315) : TX(12316)); set(x_76242, NM(27), t179931, SITE(114081)); t179931; });
(void)({ const Value t179932 = x_76242; ({ const Value t179933[] = {Value((num(call(R6_76252, undefined, nullptr, uint32_t(0))) * num(w_76249))), add(B14_76251, Value(({ Value t179934 = call(R6_76252, undefined, nullptr, uint32_t(0)); (num(t179934) * (num(h4_76250) - num(B14_76251))); }))), Value(2.0), Value(1.4)}; invoke(t179932, NM(46), SITE(114082), t179933, uint32_t(4)); }); });
}
} }
(void)({ const Value t179935 = TX(12317); set(x_76242, NM(289), t179935, SITE(114083)); t179935; });
for (Walk t179936(listed({Value(0.2), Value(0.04)})); t179936.next();) { Value y_76264 = t179936.now();
{
(void)({ const double t179937 = (0.1 * num(k_76246)); set(x_76242, NM(290), Value(t179937), SITE(114084)); t179937; });
(void)({ const Value t179938 = x_76242; invoke(t179938, NM(119), SITE(114085), nullptr, uint32_t(0)); });
(void)({ const Value t179939 = x_76242; ({ const Value t179940[] = {Value(0.0), Value((num(g_76248) - (num(y_76264) * num(k_76246))))}; invoke(t179939, NM(326), SITE(114086), t179940, uint32_t(2)); }); });
(void)({ const Value t179941 = x_76242; ({ const Value t179942[] = {({ const Value t179943[] = {Value((num(get(P15_76244, NM(568), SITE(114087))) - 0.5))}; call(X_76247, undefined, t179943, uint32_t(1)); }), Value((num(g_76248) - (num(y_76264) * num(k_76246))))}; invoke(t179941, NM(276), SITE(114088), t179942, uint32_t(2)); }); });
(void)({ const Value t179944 = x_76242; invoke(t179944, NM(291), SITE(114089), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79099
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value m3_76280 = c[0]; 
(void)(G.W3_2518 = m3_76280);
return m3_76280;
}
// dustOf 79687
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value w_76390 = c[0]; 
Value d_76391 = ({ const Value t180148 = G.all_2549; ({ const Value t180149[] = {w_76390}; invoke(t180148, NM(75), SITE(114150), t180149, uint32_t(1)); }); });
if (!truthy(d_76391)) {
(void)({ const Value t180150 = G.all_2549; ({ const Value t180151[] = {w_76390, (d_76391 = construct(G.Dust_2556, nullptr, uint32_t(0)))}; invoke(t180150, NM(76), SITE(114151), t180151, uint32_t(2)); }); });
}
return d_76391;
}
// haze 79934
Value w12418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76589 = c[0]; Value s2_76590 = c[1]; Value t180628 = c[2]; if (t180628.undef()) t180628 = null; Value own9_76591 = t180628; 
const Value t180629 = K2_76589; needObject(t180629); Value L5_76592 = get(t180629, NM(207), SITE(114492)); Value mixc18_76593 = get(t180629, NM(480), SITE(114493)); Value world_76594 = get(t180629, NM(515), SITE(114494)); Value t_76595 = ({ const Value t180633 = own9_76591; truthy(t180633) ? t180633 : ({ const Value t180630[] = {get(world_76594, NM(104), SITE(114495)), ({ const Value t180631 = world_76594; ({ const Value t180632[] = {s2_76590}; invoke(t180631, NM(665), SITE(114496), t180632, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180630, uint32_t(2)); }); });
return ({ const Value t180634[] = {({ const Value t180635 = L5_76592; ({ const Value t180636[] = {({ const Value t180637 = t_76595; ({ const Value t180638[] = {Value(function(w12419, "", 2, {}, 2))}; invoke(t180637, NM(16), SITE(114497), t180638, uint32_t(1)); }); })}; invoke(t180635, NM(193), SITE(114498), t180636, uint32_t(1)); }); }), get(L5_76592, NM(506), SITE(114499)), Value(0.07)}; call(mixc18_76593, undefined, t180634, uint32_t(3)); });
}
// spotOf 82140
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value w_77359 = c[0]; Value s2_77360 = c[1]; Value t_77361 = c[2]; Value d_77362 = c[3]; Value el2_77363 = c[4]; Value here3_77364 = c[5]; 
Value a2_77365 = ({ Value t182052; t182052 = ({ const Value t182054 = get(({ const Value t182053[] = {w_77359}; call(G.heavenOf_2359, undefined, t182053, uint32_t(1)); }), NM(329), SITE(115388)); if (t182054.none()) goto L182051; get(t182054, NM(60), SITE(115389)); }); L182051: t182052; });
if (truthy(({ const Value t182056 = ({ const bool t182055 = !truthy(a2_77365); t182055 ? Value(t182055) : get(get(w_77359, NM(104), SITE(115390)), NM(1079), SITE(115391)); }); truthy(t182056) ? t182056 : Value(less(el2_77363, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_77366 = ({ const Value t182057[] = {Value(({ const double t182060 = ({ Value t182058 = get(a2_77365, NM(417), SITE(115392)); Value t182059 = get(a2_77365, NM(275), SITE(115393)); Jmax(Jmax(num(t182058), num(t182059)), (0.8 * num(get(a2_77365, NM(1275), SITE(115394))))); }); truthy(t182060) ? t182060 : 0.0; }))}; call(G.clamp4_264, undefined, t182057, uint32_t(1)); }); double back6_77367 = ({ Value t182063 = ({ const Value t182061[] = {Value((-std::cos(num(d_77362)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t182061, uint32_t(3)); }); Jmax(Jmax(num(t182063), (0.85 * num(({ const Value t182062[] = {el2_77363, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t182062, uint32_t(3)); })))), 0.55); });
return Value(({ double t182072 = ({ double t182069 = ({ double t182065 = (num(dark5_77366) * back6_77367); (t182065 * num(({ const Value t182064[] = {el2_77363, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t182064, uint32_t(3)); }))); }); (t182069 * num(({ const Value t182066[] = {({ const Value t182067[] = {get(w_77359, NM(516), SITE(115395)), Value(884.0), Value(({ double t182068 = (num(s2_77360) / 7000.0); (t182068 + (num(t_77361) * 0.8)); }))}; call(G.noise_269, undefined, t182067, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t182066, uint32_t(3)); }))); }); (t182072 * (1.0 - num(({ const Value t182070[] = {({ const Value t182071 = get(here3_77364, NM(542), SITE(115396)); truthy(t182071) ? t182071 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t182070, uint32_t(3)); })))); }));
}
// casa 87224
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77496 = c[0]; Value a2_77497 = c[1]; Value b_77498 = c[2]; Value w_77499 = c[3]; Value f3_77500 = c[4]; Value s2_77501 = c[5]; Value t182351 = c[6]; if (t182351.undef()) t182351 = Value(object()); Value o_77502 = t182351; 
double h4_77503 = ((num(f3_77500) * 3.0) + 0.8); Value q2_77504 = ({ Value t182353 = G.SKIN4_2718; element(t182353, double(i32((num(({ const Value t182352[] = {s2_77501, Value(1.0)}; call(G.hash_268, undefined, t182352, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t182354 = P15_77496; ({ const Value t182355[] = {a2_77497, b_77498, w_77499, Value(h4_77503), q2_77504}; invoke(t182354, NM(488), SITE(115566), t182355, uint32_t(5)); }); });
(void)({ const Value t182356 = P15_77496; ({ const Value t182357[] = {listed({listed({Value((num(a2_77497) - 0.6)), Value((num(add(b_77498, Value(h4_77503))) - 0.1))}), listed({add(a2_77497, Value(1.6)), add(add(b_77498, Value(h4_77503)), Value(1.7))}), listed({Value((num(add(a2_77497, w_77499)) - 1.6)), add(add(b_77498, Value(h4_77503)), Value(1.7))}), listed({add(add(a2_77497, w_77499), Value(0.6)), Value((num(add(b_77498, Value(h4_77503))) - 0.1))})}), ({ const Value t182358 = P15_77496; ({ const Value t182359[] = {G.TERRA_2719}; invoke(t182358, NM(491), SITE(115567), t182359, uint32_t(1)); }); })}; invoke(t182356, NM(487), SITE(115568), t182357, uint32_t(2)); }); });
double n3_77505 = Jmax(2.0, Jround((num(w_77499) / 3.0))); double d_77506 = (num(w_77499) / n3_77505);
if (less(get(P15_77496, NM(302), SITE(115569)), Value(1.6), 1)) {
{
Value sh4_77507 = ({ Value t182361 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t182361, double(i32((num(({ const Value t182360[] = {s2_77501, Value(2.0)}; call(G.hash_268, undefined, t182360, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77508 = 0.0;
for (; (e_77508 < n3_77505); (e_77508 = (e_77508 + 1.0))) {
{ double g_77509 = 0.0;
for (; less(Value(g_77509), f3_77500, 0); (g_77509 = (g_77509 + 1.0))) {
(void)({ const Value t182364 = P15_77496; ({ const Value t182365[] = {Value((num(add(a2_77497, Value((d_77506 * (e_77508 + 0.5))))) - 1.0)), add(add(b_77498, Value((g_77509 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77507, Value(false)}; invoke(t182364, NM(488), SITE(115570), t182365, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t182366 = P15_77496; ({ const Value t182367[] = {Value((num(add(a2_77497, Value((d_77506 * 0.5)))) - 0.5)), add(b_77498, Value(1.0)), Value(n3_77505), f3_77500, Value(d_77506), Value(3.0), Value(1.0), Value(1.6), s2_77501}; invoke(t182366, NM(495), SITE(115571), t182367, uint32_t(9)); }); });
if (truthy(get(o_77502, NM(275), SITE(115572)))) {
{ double e_77510 = 0.0;
for (; (e_77510 < n3_77505); (e_77510 = (e_77510 + 1.0))) {
{
Value x_77511 = add(a2_77497, Value((d_77506 * (e_77510 + 0.5))));
(void)({ const Value t182369 = P15_77496; ({ const Value t182370[] = {listed({listed({Value((num(x_77511) - 0.9)), b_77498}), listed({Value((num(x_77511) - 0.9)), add(b_77498, Value(1.8))}), listed({x_77511, add(b_77498, Value(2.6))}), listed({add(x_77511, Value(0.9)), add(b_77498, Value(1.8))}), listed({add(x_77511, Value(0.9)), b_77498})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t182369, NM(487), SITE(115573), t182370, uint32_t(3)); }); });
}
} }
}
return Value(h4_77503);
}
// newhut 87672
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77786 = c[0]; Value i_77787 = c[1]; Value T6_77788 = c[2]; 
Value P15_77789 = f419(K2_77786, T6_77788, made(SHAPE(1560), {({ const Value t183188 = K2_77786; ({ const Value t183189[] = {Value(0.8), get(T6_77788, NM(302), SITE(116036))}; invoke(t183188, NM(34), SITE(116037), t183189, uint32_t(2)); }); }), Value((less(({ const Value t183190 = T6_77788; ({ const Value t183191[] = {Value(1.0)}; invoke(t183190, NM(61), SITE(116038), t183191, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t183192 = P15_77789; ({ const Value t183193[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2722}; invoke(t183192, NM(487), SITE(116039), t183193, uint32_t(2)); }); });
(void)({ const Value t183194 = P15_77789; ({ const Value t183195[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t183194, NM(487), SITE(116040), t183195, uint32_t(2)); }); });
(void)({ const Value t183196 = P15_77789; ({ const Value t183197[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t183196, NM(215), SITE(116041), t183197, uint32_t(2)); }); });
(void)({ const Value t183198 = P15_77789; ({ const Value t183199[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77787, NM(516), SITE(116042))}; invoke(t183198, NM(495), SITE(116043), t183199, uint32_t(9)); }); });
(void)({ const Value t183200 = P15_77789; ({ const Value t183201[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t183200, NM(488), SITE(116044), t183201, uint32_t(5)); }); });
(void)({ const Value t183202 = P15_77789; ({ const Value t183203[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77787, NM(516), SITE(116045)), Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183202, NM(495), SITE(116046), t183203, uint32_t(10)); }); });
(void)({ const Value t183204 = P15_77789; ({ const Value t183205[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77789, NM(190), SITE(116047)), Value(0.9)}; invoke(t183204, NM(210), SITE(116048), t183205, uint32_t(3)); }); });
(void)({ const Value t183206 = P15_77789; ({ const Value t183207[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t183206, NM(487), SITE(116049), t183207, uint32_t(3)); }); });
(void)({ const Value t183208 = P15_77789; ({ const Value t183209[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t183208, NM(488), SITE(116050), t183209, uint32_t(5)); }); });
if (less(get(get(K2_77786, NM(207), SITE(116051)), NM(577), SITE(116052)), Value(0.0), 1)) {
{ double e_77790 = 0.0;
for (; (e_77790 < 5.0); (e_77790 = (e_77790 + 1.0))) {
(void)({ const Value t183211 = P15_77789; ({ const Value t183212[] = {Value(((-20.0) + (e_77790 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t183213 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t183213, Jmod(e_77790, 3.0)); }), Value(false)}; invoke(t183211, NM(488), SITE(116053), t183212, uint32_t(6)); }); });
} }
}
return undefined;
}
// room2 88044
Value w12645(const Call& c) { (void)c;     Value K2_78027 = c[0]; Value X_78028 = c[1]; Value wide4_78029 = c[2]; 
return ({ const Value t183862 = get(K2_78027, NM(450), SITE(116491)); ({ const Value t183863[] = {Value(function(w12646, "", 1, {X_78028, wide4_78029}, 2))}; invoke(t183862, NM(73), SITE(116492), t183863, uint32_t(1)); }); });
}
// z 88277
double f12673(double u_78156) { 
return (96.0 + (280.0 * u_78156));
}
// at19 88561
Value f12721(double X_78388, Value K2_78325) { 
return ({ const Value t184723 = get(K2_78325, NM(515), SITE(116994)); ({ const Value t184724[] = {Value(X_78388), Value(function(w12722, "", 1, {}, 2))}; invoke(t184723, NM(267), SITE(116995), t184724, uint32_t(2)); }); });
}
// species 88945
Value w12757(const Call& c) { (void)c;     Value r4_78503 = c[0]; 
return (less(r4_78503, Value(0.5), 0) ? listed({TX(499), Value(9.0), Value(18.0)}) : (less(r4_78503, Value(0.8), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78503, Value(0.9), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)}))));
}
// loads 89841
Value w12845(const Call& c) { (void)c;     Value k_78868 = c[0]; Value e_78869 = c[1]; 
return element((less(get(e_78869, NM(559), SITE(117575)), Value(0.3), 1) ? made(SHAPE(1920), {listed({listed({listed({TX(1082), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(1.0)}), listed({TX(700), Value((truthy(get(e_78869, NM(1523), SITE(117573))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1082), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1082), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12492), Value(0.6)}), listed({TX(700), Value((truthy(get(e_78869, NM(1523), SITE(117574))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1082), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1082), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1082), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1082), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1082), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1082), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1921), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.6)}), listed({TX(12494), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12494), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12493), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78868);
}
// Y 89982
double f12863(Value b_78927, Value y_78919, Value m3_78920) { 
return (num(y_78919) - (num(b_78927) * num(m3_78920)));
}
Value w12863(const Call& c) { (void)c; const Value y_78919 = c.fn->held_()[0]; const Value m3_78920 = c.fn->held_()[1]; return Value(f12863(c[0], y_78919, m3_78920)); }
// glow2 90034
Value w12869(const Call& c) { (void)c;     Value K2_78956 = c[0]; Value x_78957 = c[1]; Value y_78958 = c[2]; Value r4_78959 = c[3]; Value col_78960 = c[4]; Value a2_78961 = c[5]; 
if (less(a2_78961, Value(0.02), 0)) {
return undefined;
}
const Value t185861 = K2_78956; needObject(t185861); Value c2_78962 = get(t185861, NM(186), SITE(117729)); Value g_78963 = ({ const Value t185862 = c2_78962; ({ const Value t185863[] = {x_78957, y_78958, Value(0.0), x_78957, y_78958, r4_78959}; invoke(t185862, NM(44), SITE(117730), t185863, uint32_t(6)); }); });
(void)({ const Value t185864 = g_78963; ({ const Value t185865[] = {Value(0.0), ({ const Value t185866 = K2_78956; ({ const Value t185867[] = {col_78960, a2_78961}; invoke(t185866, NM(479), SITE(117731), t185867, uint32_t(2)); }); })}; invoke(t185864, NM(45), SITE(117732), t185865, uint32_t(2)); }); });
(void)({ const Value t185868 = g_78963; ({ const Value t185869[] = {Value(0.4), ({ const Value t185870 = K2_78956; ({ const Value t185871[] = {col_78960, Value((num(a2_78961) * 0.34))}; invoke(t185870, NM(479), SITE(117733), t185871, uint32_t(2)); }); })}; invoke(t185868, NM(45), SITE(117734), t185869, uint32_t(2)); }); });
(void)({ const Value t185872 = g_78963; ({ const Value t185873[] = {Value(1.0), ({ const Value t185874 = K2_78956; ({ const Value t185875[] = {col_78960, Value(0.0)}; invoke(t185874, NM(479), SITE(117735), t185875, uint32_t(2)); }); })}; invoke(t185872, NM(45), SITE(117736), t185873, uint32_t(2)); }); });
(void)({ const Value t185876 = g_78963; set(c2_78962, NM(27), t185876, SITE(117737)); t185876; });
(void)({ const Value t185877 = c2_78962; ({ const Value t185878[] = {Value((num(x_78957) - num(r4_78959))), Value((num(y_78958) - num(r4_78959))), Value((num(r4_78959) * 2.0)), Value((num(r4_78959) * 2.0))}; invoke(t185877, NM(46), SITE(117738), t185878, uint32_t(4)); }); });
return undefined;
}
// ghosttown 90742
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79219 = c[0]; Value i_79220 = c[1]; Value T6_79221 = c[2]; 
const Value t186404 = T6_79221; needObject(t186404); Value r4_79222 = get(t186404, NM(61), SITE(117984)); double n3_79223 = (6.0 + double(i32((num(({ const Value t186405[] = {Value(1.0)}; call(r4_79222, undefined, t186405, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_79225 = ({ const Value t186406 = T6_79221; ({ const Value t186407[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t186406, NM(484), SITE(117985), t186407, uint32_t(1)); }); }); Value P15_79226 = ({ const Value t186408[] = {K2_79219, get(T6_79221, NM(481), SITE(117986)), add(get(T6_79221, NM(8), SITE(117987)), Value(1.0)), get(T6_79221, NM(302), SITE(117988)), get(T6_79221, NM(49), SITE(117989))}; call(G.pen4_2849, undefined, t186408, uint32_t(5)); });
(void)({ const double t186409 = 0.9; set(get(K2_79219, NM(186), SITE(117990)), NM(290), Value(t186409), SITE(117991)); t186409; });
double a2_79227 = ((-n3_79223) * 5.6);
{ double j_79229 = 0.0;
for (; (j_79229 < n3_79223); (j_79229 = (j_79229 + 1.0))) {
{
double w_79230 = (6.0 + (4.0 * num(({ const Value t186411[] = {Value((10.0 + j_79229))}; call(r4_79222, undefined, t186411, uint32_t(1)); })))); double h4_79231 = (3.0 + (1.6 * num(({ const Value t186412[] = {Value((20.0 + j_79229))}; call(r4_79222, undefined, t186412, uint32_t(1)); })))); double lean6_79232 = ((num(({ const Value t186413[] = {Value((30.0 + j_79229))}; call(r4_79222, undefined, t186413, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_79233 = ({ const Value t186414[] = {Value((40.0 + j_79229))}; call(r4_79222, undefined, t186414, uint32_t(1)); }); Value f3_79234 = f12923(({ const Value t186415[] = {Value((50.0 + j_79229))}; call(r4_79222, undefined, t186415, uint32_t(1)); }), T6_79221);
if ((j_79229 == double(i32(n3_79223) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t186416 = P15_79226; ({ const Value t186417[] = {Value(a2_79227), Value(0.0), Value(7.0), Value(4.0), f3_79234}; invoke(t186416, NM(488), SITE(117992), t186417, uint32_t(5)); }); });
(void)({ const Value t186418 = P15_79226; ({ const Value t186419[] = {listed({listed({Value((a2_79227 - 0.4)), Value(3.9)}), listed({Value((a2_79227 + 3.5)), Value(7.4)}), listed({Value((a2_79227 + 7.4)), Value(3.9)})}), f3_79234}; invoke(t186418, NM(487), SITE(117993), t186419, uint32_t(2)); }); });
(void)({ const Value t186420 = P15_79226; ({ const Value t186421[] = {Value((a2_79227 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_79234}; invoke(t186420, NM(488), SITE(117994), t186421, uint32_t(5)); }); });
(void)({ const Value t186422 = P15_79226; ({ const Value t186423[] = {listed({listed({Value((a2_79227 + 2.2)), Value(9.6)}), listed({Value((a2_79227 + 3.5)), Value(13.6)}), listed({Value((a2_79227 + 4.8)), Value(9.6)})}), ({ const Value t186424 = T6_79221; ({ const Value t186425[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t186424, NM(484), SITE(117995), t186425, uint32_t(1)); }); })}; invoke(t186422, NM(487), SITE(117996), t186423, uint32_t(2)); }); });
(void)({ const Value t186426 = P15_79226; ({ const Value t186427[] = {Value((a2_79227 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_79225}; invoke(t186426, NM(488), SITE(117997), t186427, uint32_t(5)); }); });
(void)({ const Value t186428 = P15_79226; ({ const Value t186429[] = {listed({listed({listed({Value((a2_79227 + 3.5)), Value(13.6)}), listed({Value((a2_79227 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_79227 + 3.1)), Value(14.2)}), listed({Value((a2_79227 + 3.9)), Value(14.2)})})})}; invoke(t186428, NM(210), SITE(117998), t186429, uint32_t(1)); }); });
(void)(a2_79227 = (a2_79227 + 11.0));
continue;
}
}
(void)({ const Value t186430 = P15_79226; ({ const Value t186431[] = {listed({listed({Value(a2_79227), Value(0.0)}), listed({Value((a2_79227 + lean6_79232)), Value(h4_79231)}), listed({Value(((a2_79227 + w_79230) + lean6_79232)), Value(h4_79231)}), listed({Value((a2_79227 + w_79230)), Value(0.0)})}), f3_79234}; invoke(t186430, NM(487), SITE(117999), t186431, uint32_t(2)); }); });
if (less(kind3_79233, Value(0.45), 0)) {
(void)({ const Value t186432 = P15_79226; ({ const Value t186433[] = {listed({listed({Value(((a2_79227 + lean6_79232) - 0.3)), Value((h4_79231 - 0.3))}), listed({Value(((a2_79227 + lean6_79232) - 0.3)), Value((h4_79231 + 2.0))}), listed({Value(((a2_79227 + (w_79230 * 0.5)) + lean6_79232)), Value((h4_79231 + 2.5))}), listed({Value((((a2_79227 + w_79230) + lean6_79232) + 0.3)), Value((h4_79231 + 1.8))}), listed({Value((((a2_79227 + w_79230) + lean6_79232) + 0.3)), Value((h4_79231 - 0.3))})}), f3_79234}; invoke(t186432, NM(487), SITE(118000), t186433, uint32_t(2)); }); });
} else {
{
(void)({ const Value t186434 = P15_79226; ({ const Value t186435[] = {listed({listed({Value(((a2_79227 + lean6_79232) - 0.5)), Value(h4_79231)}), listed({Value(((a2_79227 + (w_79230 * 0.5)) + lean6_79232)), Value((h4_79231 + 2.4))}), listed({Value((((a2_79227 + w_79230) + lean6_79232) + 0.5)), Value(h4_79231)})}), f3_79234}; invoke(t186434, NM(487), SITE(118001), t186435, uint32_t(2)); }); });
if (less(({ const Value t186436[] = {Value((60.0 + j_79229))}; call(r4_79222, undefined, t186436, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186437 = P15_79226; ({ const Value t186438[] = {listed({listed({Value(((a2_79227 + (w_79230 * 0.55)) + lean6_79232)), Value((h4_79231 + 0.4))}), listed({Value(((a2_79227 + (w_79230 * 0.6)) + lean6_79232)), Value((h4_79231 + 1.7))}), listed({Value(((a2_79227 + (w_79230 * 0.8)) + lean6_79232)), Value((h4_79231 + 0.6))})}), hole5_79225, Value(false)}; invoke(t186437, NM(487), SITE(118002), t186438, uint32_t(3)); }); });
}
}
}
(void)({ const Value t186439 = P15_79226; ({ const Value t186440[] = {Value((a2_79227 + (w_79230 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_79225}; invoke(t186439, NM(488), SITE(118003), t186440, uint32_t(5)); }); });
(void)({ const Value t186441 = P15_79226; ({ const Value t186442[] = {Value((a2_79227 + (w_79230 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_79225}; invoke(t186441, NM(488), SITE(118004), t186442, uint32_t(5)); }); });
if (less(get(T6_79221, NM(302), SITE(118005)), Value(1.8), 1)) {
{
Value l_79235 = Value(array());
{ double e_79236 = 1.0;
for (; (e_79236 < 6.0); (e_79236 = (e_79236 + 1.0))) {
(void)({ const Value t186444 = l_79235; ({ const Value t186445[] = {listed({listed({Value(({ double t186446 = a2_79227; (t186446 + ((w_79230 * e_79236) / 6.0)); })), Value(0.1)}), listed({Value((({ double t186447 = a2_79227; (t186447 + ((w_79230 * e_79236) / 6.0)); }) + lean6_79232)), Value((h4_79231 - 0.1))})})}; invoke(t186444, NM(2), SITE(118006), t186445, uint32_t(1)); }); });
} }
(void)({ const Value t186448 = P15_79226; ({ const Value t186449[] = {l_79235, ({ const Value t186450 = K2_79219; ({ const Value t186451[] = {G.BLACK9_2844, Value(0.16)}; invoke(t186450, NM(479), SITE(118007), t186451, uint32_t(2)); }); }), Value(0.6)}; invoke(t186448, NM(210), SITE(118008), t186449, uint32_t(3)); }); });
(void)({ const Value t186452 = P15_79226; ({ const Value t186453[] = {listed({listed({listed({Value((a2_79227 + (w_79230 * 0.5))), Value(0.9)}), listed({Value((a2_79227 + (w_79230 * 0.82))), Value(2.3)})})}), f3_79234, Value(1.4)}; invoke(t186452, NM(210), SITE(118009), t186453, uint32_t(3)); }); });
}
}
(void)(a2_79227 = ({ double t186455 = a2_79227; (t186455 + ((w_79230 + 1.5) + (4.0 * num(({ const Value t186454[] = {Value((70.0 + j_79229))}; call(r4_79222, undefined, t186454, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t186456[] = {Value(3.0)}; call(r4_79222, undefined, t186456, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t186457 = P15_79226; ({ const Value t186458[] = {listed({listed({listed({Value((a2_79227 + 3.0)), Value(0.0)}), listed({Value((a2_79227 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_79227 + 7.0)), Value(0.0)}), listed({Value((a2_79227 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_79227 + 3.0)), Value(0.0)}), listed({Value((a2_79227 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_79227 + 7.0)), Value(0.0)}), listed({Value((a2_79227 + 3.6)), Value(7.0)})})})}; invoke(t186457, NM(210), SITE(118010), t186458, uint32_t(1)); }); });
(void)({ const Value t186459 = P15_79226; ({ const Value t186460[] = {Value((a2_79227 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12923(Value(0.5), T6_79221)}; invoke(t186459, NM(488), SITE(118011), t186460, uint32_t(5)); }); });
}
}
(void)({ const Value t186461 = P15_79226; ({ const Value t186462[] = {listed({listed({listed({Value((((-n3_79223) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_79223) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_79223) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_79223) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t186461, NM(210), SITE(118012), t186462, uint32_t(1)); }); });
if ((less(get(get(K2_79219, NM(207), SITE(118013)), NM(549), SITE(118014)), Value(0.4), 1) && (Jmod(num(get(i_79220, NM(516), SITE(118015))), 5.0) == 0.0))) {
{
(void)({ Value t186466 = get(K2_79219, NM(186), SITE(118017)); ({ const Value t186465 = ({ const Value t186463 = T6_79221; ({ const Value t186464[] = {Value(0.8)}; invoke(t186463, NM(66), SITE(118016), t186464, uint32_t(1)); }); }); set(t186466, NM(27), t186465, SITE(118018)); t186465; }); });
(void)({ const Value t186467 = get(K2_79219, NM(186), SITE(118019)); ({ const Value t186468[] = {({ const Value t186469 = P15_79226; ({ const Value t186470[] = {Value((((-n3_79223) * 5.6) + 5.0))}; invoke(t186469, NM(481), SITE(118020), t186470, uint32_t(1)); }); }), ({ const Value t186471 = P15_79226; ({ const Value t186472[] = {Value(1.8)}; invoke(t186471, NM(485), SITE(118021), t186472, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t186467, NM(46), SITE(118022), t186468, uint32_t(4)); }); });
}
}
return undefined;
}
// rooms 92291
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80065 = c[0]; Value P15_80066 = c[1]; Value a2_80067 = c[2]; Value b_80068 = c[3]; Value w_80069 = c[4]; Value h4_80070 = c[5]; Value s2_80071 = c[6]; 
if (less(get(get(K2_80065, NM(207), SITE(119457)), NM(65), SITE(119458)), Value(0.02), 0)) {
return undefined;
}
Value nx_80072 = ({ const Value t188776[] = {Value(Jround((num(w_80069) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t188776, uint32_t(3)); }); Value ny_80073 = ({ const Value t188777[] = {Value(Jround((num(h4_80070) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t188777, uint32_t(3)); });
(void)({ const Value t188778 = P15_80066; ({ const Value t188779[] = {add(a2_80067, Value(1.4)), add(b_80068, Value(2.0)), nx_80072, ny_80073, Value(((num(w_80069) - 2.0) / num(nx_80072))), Value(((num(h4_80070) - 2.0) / num(ny_80073))), Value(Jmax(1.4, ((num(w_80069) / num(nx_80072)) * 0.5))), Value(Jmax(1.4, ((num(h4_80070) / num(ny_80073)) * 0.4))), s2_80071, made(SHAPE(1520), {Value(0.6)})}; invoke(t188778, NM(495), SITE(119459), t188779, uint32_t(10)); }); });
return undefined;
}
// function 93058
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value e_80189 = c[0]; 
return ({ const Value t188966 = ({ const Value t188965[] = {e_80189}; call(G.dry_2963, undefined, t188965, uint32_t(1)); }); !truthy(t188966) ? t188966 : Value(less(get(get(e_80189, NM(504), SITE(119636)), NM(608), SITE(119637)), Value(17.0), 1)); });
}
// function 93965
Value w13183(const Call& c) { (void)c;     Value p_80474 = c[0]; Value q2_80475 = c[1]; 
return Value(({ Value t189473 = element(q2_80475, 1.0); (num(t189473) - num(element(p_80474, 1.0))); }));
}
// y 94914
double f13268(double u_81040) { 
return ((-40.0) + (250.0 * u_81040));
}
// function 95168
Value w13296(const Call& c) { (void)c;     Value a2_81206 = c[0]; 
return listed({listed({a2_81206, Value(0.0)}), listed({a2_81206, Value(2.7)})});
}
// rockOf 95328
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_81340 = c[0]; Value a2_81341 = c[1]; Value b_81342 = c[2]; Value w_81343 = c[3]; Value h4_81344 = c[4]; Value s2_81345 = c[5]; Value t191905 = c[6]; if (t191905.undef()) t191905 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_81346 = t191905; 
Value l_81347 = Value(array());
{ double e_81348 = 0.0;
for (; (e_81348 < 26.0); (e_81348 = (e_81348 + 1.0))) {
{
double t_81349 = ({ double t191907 = (e_81348 / 26.0); (t191907 * G.TAU7_1029); }); double u_81350 = std::cos(t_81349); double v_81351 = std::sin(t_81349); double k_81352 = (({ double t191909 = ({ double t191908 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_81349)), s2_81345))))); (t191908 + (0.04 * std::sin(((3.0 * t_81349) + (num(s2_81345) * 1.7))))); }); (t191909 + (0.02 * std::sin(((5.0 * t_81349) + (num(s2_81345) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_81350), 1.4) + Jpow(std::fabs(v_81351), 1.4)), 0.55));
(void)({ const Value t191910 = l_81347; ({ const Value t191911[] = {listed({add(a2_81341, Value((((u_81350 * num(w_81343)) / 2.0) * k_81352))), Value(({ Value t191913 = add(b_81342, Value((num(h4_81344) * 0.08))); Jmax(num(t191913), num(({ Value t191912 = add(b_81342, Value((num(h4_81344) / 2.0))); add(t191912, Value((((v_81351 * num(h4_81344)) / 2.0) * k_81352))); }))); }))})}; invoke(t191910, NM(2), SITE(121387), t191911, uint32_t(1)); }); });
}
} }
(void)({ const Value t191914 = P15_81340; ({ const Value t191915[] = {l_81347, q2_81346}; invoke(t191914, NM(487), SITE(121388), t191915, uint32_t(2)); }); });
(void)({ const Value t191916 = get(P15_81340, NM(186), SITE(121389)); invoke(t191916, NM(35), SITE(121390), nullptr, uint32_t(0)); });
(void)({ const Value t191917 = P15_81340; ({ const Value t191918[] = {l_81347}; invoke(t191917, NM(314), SITE(121391), t191918, uint32_t(1)); }); });
(void)({ const Value t191919 = get(P15_81340, NM(186), SITE(121392)); invoke(t191919, NM(121), SITE(121393), nullptr, uint32_t(0)); });
(void)({ const Value t191920 = P15_81340; ({ const Value t191921[] = {listed({listed({add(a2_81341, Value((num(w_81343) * 0.06))), add(b_81342, Value((num(h4_81344) * 1.02)))}), listed({add(a2_81341, Value((num(w_81343) * 0.6))), add(b_81342, Value((num(h4_81344) * 1.02)))}), listed({add(a2_81341, Value((num(w_81343) * 0.6))), b_81342}), listed({add(a2_81341, Value((num(w_81343) * 0.1))), b_81342}), listed({add(a2_81341, Value((num(w_81343) * 0.26))), add(b_81342, Value((num(h4_81344) * 0.45)))})}), Value(0.16)}; invoke(t191920, NM(215), SITE(121394), t191921, uint32_t(2)); }); });
(void)({ const Value t191922 = get(P15_81340, NM(186), SITE(121395)); invoke(t191922, NM(40), SITE(121396), nullptr, uint32_t(0)); });
return undefined;
}
// car2 95349
Value w13325(const Call& c) { (void)c;     Value P15_81359 = c[0]; Value a2_81360 = c[1]; Value len3_81361 = c[2]; Value q2_81362 = c[3]; Value t191934 = c[4]; if (t191934.undef()) t191934 = Value(1.45); Value top3_81363 = t191934; Value t191935 = c[5]; if (t191935.undef()) t191935 = Value(object()); Value o_81364 = t191935; 
(void)({ const Value t191936 = P15_81359; ({ const Value t191937[] = {listed({listed({Value((num(a2_81360) - (num(len3_81361) / 2.0))), Value(0.35)}), listed({Value((num(a2_81360) - (num(len3_81361) / 2.0))), Value(0.85)}), listed({Value(((num(a2_81360) - (num(len3_81361) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_81360) - (num(len3_81361) * 0.33))), Value(1.02)}), listed({Value((num(a2_81360) - (num(len3_81361) * 0.24))), top3_81363}), listed({add(a2_81360, Value((num(len3_81361) * num(({ const Value t191938 = get(o_81364, NM(282), SITE(121407)); truthy(t191938) ? t191938 : Value(0.16); }))))), top3_81363}), listed({add(a2_81360, Value((num(len3_81361) * num(add(({ const Value t191939 = get(o_81364, NM(282), SITE(121408)); truthy(t191939) ? t191939 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_81360, Value((num(len3_81361) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_81360, Value((num(len3_81361) / 2.0))), Value(0.7)}), listed({add(a2_81360, Value((num(len3_81361) / 2.0))), Value(0.35)})}), q2_81362}; invoke(t191936, NM(487), SITE(121409), t191937, uint32_t(2)); }); });
(void)({ const Value t191940 = P15_81359; ({ const Value t191941[] = {listed({listed({Value((num(a2_81360) - (num(len3_81361) * 0.3))), Value(1.02)}), listed({Value((num(a2_81360) - (num(len3_81361) * 0.225))), Value((num(top3_81363) - 0.1))}), listed({add(a2_81360, Value((num(len3_81361) * (num(({ const Value t191942 = get(o_81364, NM(282), SITE(121410)); truthy(t191942) ? t191942 : Value(0.16); })) - 0.01)))), Value((num(top3_81363) - 0.1))}), listed({add(a2_81360, Value((num(len3_81361) * num(add(({ const Value t191943 = get(o_81364, NM(282), SITE(121411)); truthy(t191943) ? t191943 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191940, NM(487), SITE(121412), t191941, uint32_t(2)); }); });
for (Walk t191944(listed({Value((((-num(len3_81361)) / 2.0) + 0.85)), Value(((num(len3_81361) / 2.0) - 0.95))})); t191944.next();) { Value b_81365 = t191944.now();
{
(void)({ const Value t191945 = P15_81359; ({ const Value t191946[] = {add(a2_81360, b_81365), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191945, NM(349), SITE(121413), t191946, uint32_t(4)); }); });
(void)({ const Value t191947 = P15_81359; ({ const Value t191948[] = {add(a2_81360, b_81365), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191947, NM(349), SITE(121414), t191948, uint32_t(5)); }); });
}
}
(void)({ const Value t191949 = P15_81359; ({ const Value t191950[] = {add(a2_81360, Value((num(len3_81361) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191949, NM(133), SITE(121415), t191950, uint32_t(4)); }); });
(void)({ const Value t191951 = P15_81359; ({ const Value t191952[] = {Value((num(a2_81360) - (num(len3_81361) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191951, NM(133), SITE(121416), t191952, uint32_t(4)); }); });
return undefined;
}
// irrigator 96348
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81974 = c[0]; Value q2_81975 = c[1]; Value T6_81976 = c[2]; 
Value P15_81977 = f419(K2_81974, T6_81976, undefined);
(void)({ const Value t193452[] = {K2_81974, P15_81977, Value((-7.6)), Value(7.6), get(q2_81975, NM(532), SITE(122340))}; call(G.creek_3031, undefined, t193452, uint32_t(5)); });
{ double e_81978 = 0.0;
for (; (e_81978 < 8.0); (e_81978 = (e_81978 + 1.0))) {
(void)({ const Value t193454 = P15_81977; ({ const Value t193455[] = {listed({listed({listed({Value(((-5.6) + (e_81978 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81978 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81978 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81978 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t193454, NM(210), SITE(122341), t193455, uint32_t(3)); }); });
} }
if (truthy(({ const Value t193456[] = {K2_81974}; call(G.out5_3025, undefined, t193456, uint32_t(1)); }))) {
(void)({ const Value t193457[] = {K2_81974, q2_81975, Value(1.0), made(SHAPE(2010), {TX(1080), Value((-1.0)), TX(1081), Value(2.0), TX(11759), TX(12966)})}; call(G.one7_3028, undefined, t193457, uint32_t(4)); });
}
return undefined;
}
// dep 96830
double f13487(double e_82291) { 
return (1.0 - (1.0 / (1.0 + (e_82291 * 0.62))));
}
// function 97008
Value w13501(const Call& c) { (void)c;     Value __82400 = c[0]; Value j_82401 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82401) * 0.52))}), listed({Value(5.0), Value((num(j_82401) * 0.52))})});
}
// wing4 97021
Value f13503(double a2_82415, double w_82416, double f3_82417, Value P15_82410, Value st6_82412, Value log_82411, Value i_82408, Value rf_82413) { 
(void)({ const Value t194702 = P15_82410; ({ const Value t194703[] = {Value(a2_82415), Value(0.0), Value(w_82416), Value(2.6), st6_82412}; invoke(t194702, NM(488), SITE(123098), t194703, uint32_t(5)); }); });
(void)({ const Value t194704 = P15_82410; ({ const Value t194705[] = {Value(a2_82415), Value(2.6), Value(w_82416), Value((3.0 * f3_82417)), log_82411}; invoke(t194704, NM(488), SITE(123099), t194705, uint32_t(5)); }); });
if (less(get(P15_82410, NM(302), SITE(123100)), Value(5.0), 1)) {
(void)({ const Value t194706 = P15_82410; ({ const Value t194707[] = {({ const Value t194708 = global(NM(122), SITE(123101)); ({ const Value t194709[] = {made(SHAPE(6), {Value((6.0 * f3_82417))}), Value(function(w13504, "", 2, {Value(a2_82415), Value(w_82416)}, 2))}; invoke(t194708, NM(123), SITE(123102), t194709, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t194706, NM(210), SITE(123103), t194707, uint32_t(3)); }); });
}
{ double e_82420 = 0.0;
for (; (e_82420 < f3_82417); (e_82420 = (e_82420 + 1.0))) {
(void)({ const Value t194711 = P15_82410; ({ const Value t194712[] = {Value((a2_82415 + 1.3)), Value((3.3 + (e_82420 * 3.0))), Value(std::floor(((w_82416 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t194713 = add(get(i_82408, NM(516), SITE(123104)), Value(a2_82415)); add(t194713, Value(e_82420)); }), made(SHAPE(67), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194711, NM(495), SITE(123105), t194712, uint32_t(10)); }); });
} }
(void)({ const Value t194714 = P15_82410; ({ const Value t194715[] = {Value((a2_82415 + 1.3)), Value(0.6), Value(std::floor(((w_82416 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_82408, NM(516), SITE(123106)), Value(a2_82415)), Value(9.0)), made(SHAPE(67), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194714, NM(495), SITE(123107), t194715, uint32_t(10)); }); });
(void)({ const Value t194716 = P15_82410; ({ const Value t194717[] = {listed({listed({Value((a2_82415 - 1.1)), Value(((2.6 + (3.0 * f3_82417)) - 0.4))}), listed({Value((a2_82415 + 1.6)), Value(((2.6 + (3.0 * f3_82417)) + 3.2))}), listed({Value(((a2_82415 + w_82416) - 1.6)), Value(((2.6 + (3.0 * f3_82417)) + 3.2))}), listed({Value(((a2_82415 + w_82416) + 1.1)), Value(((2.6 + (3.0 * f3_82417)) - 0.4))})}), ({ const Value t194718 = P15_82410; ({ const Value t194719[] = {rf_82413}; invoke(t194718, NM(491), SITE(123108), t194719, uint32_t(1)); }); })}; invoke(t194716, NM(487), SITE(123109), t194717, uint32_t(2)); }); });
for (Walk t194720(listed({Value(0.22), Value(0.78)})); t194720.next();) { Value e_82421 = t194720.now();
(void)({ const Value t194721 = P15_82410; ({ const Value t194722[] = {Value(((a2_82415 + (num(e_82421) * w_82416)) - 1.2)), Value(((2.6 + (3.0 * f3_82417)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_82411, rf_82413, Value(0.3)}; invoke(t194721, NM(494), SITE(123110), t194722, uint32_t(8)); }); });
}
return undefined;
}
// function 98037
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82815 = c[0]; 
return ({ const Value t195258[] = {s2_82815, made(SHAPE(2016), {Value(0.3), Value(0.44)})}; call(G.round9_3086, undefined, t195258, uint32_t(2)); });
}
// parasol 98366
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82949 = c[0]; Value P15_82950 = c[1]; Value x_82951 = c[2]; Value col_82952 = c[3]; 
(void)({ const Value t195458 = P15_82950; ({ const Value t195459[] = {listed({listed({listed({x_82951, Value(0.0)}), listed({x_82951, Value(2.2)})})}), get(K2_82949, NM(190), SITE(123440)), Value(1.2)}; invoke(t195458, NM(210), SITE(123441), t195459, uint32_t(3)); }); });
(void)({ const Value t195460 = P15_82950; ({ const Value t195461[] = {listed({listed({Value((num(x_82951) - 1.2)), Value(1.9)}), listed({Value((num(x_82951) - 0.7)), Value(2.3)}), listed({x_82951, Value(2.45)}), listed({add(x_82951, Value(0.7)), Value(2.3)}), listed({add(x_82951, Value(1.2)), Value(1.9)})}), col_82952}; invoke(t195460, NM(487), SITE(123442), t195461, uint32_t(2)); }); });
(void)({ const Value t195462 = P15_82950; ({ const Value t195463[] = {listed({listed({Value((num(x_82951) - 0.4)), Value(1.92)}), listed({Value((num(x_82951) - 0.25)), Value(2.38)}), listed({x_82951, Value(2.45)}), listed({add(x_82951, Value(0.25)), Value(2.38)}), listed({add(x_82951, Value(0.4)), Value(1.92)})}), ({ const Value t195464 = K2_82949; ({ const Value t195465[] = {G.WHITE12_3109, Value(0.55)}; invoke(t195464, NM(479), SITE(123443), t195465, uint32_t(2)); }); }), Value(false)}; invoke(t195462, NM(487), SITE(123444), t195463, uint32_t(3)); }); });
return undefined;
}
// each 98397
Value w13636(const Call& c) { (void)c;     Value j_82989 = c[0]; 
return made(SHAPE(230), {Value((equal(j_82989, Value(1.0)) ? 0.7 : 1.0))});
}
// each 98407
Value w13641(const Call& c) { (void)c;     Value j_82999 = c[0]; Value r4_83000 = c[1]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_82999), 5.0) == 0.0))});
}
// fruitstall 98589
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83179 = c[0]; Value q2_83180 = c[1]; Value T6_83181 = c[2]; 
Value P15_83182 = ({ const Value t195904[] = {K2_83179, q2_83180, T6_83181}; call(G.straight3_3121, undefined, t195904, uint32_t(3)); }); Value wood5_83183 = ({ const Value t195905 = T6_83181; ({ const Value t195906[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195905, NM(204), SITE(123710), t195906, uint32_t(1)); }); }); Value cl_83184 = ({ const Value t195907 = T6_83181; ({ const Value t195908[] = {({ Value t195911 = G.STRONG_3112; element(t195911, double(i32((num(({ const Value t195909 = T6_83181; ({ const Value t195910[] = {Value(2.0)}; invoke(t195909, NM(61), SITE(123711), t195910, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195907, NM(204), SITE(123712), t195908, uint32_t(1)); }); });
if (less(({ const Value t195912 = T6_83181; ({ const Value t195913[] = {Value(3.0)}; invoke(t195912, NM(61), SITE(123713), t195913, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195914[] = {K2_83179, P15_83182, Value(0.0), Value(3.6), Value(2.15), cl_83184}; call(G.shade6_3131, undefined, t195914, uint32_t(6)); });
} else {
(void)({ const Value t195915[] = {K2_83179, P15_83182, Value(0.2), cl_83184}; call(G.parasol_3132, undefined, t195915, uint32_t(4)); });
}
(void)({ const Value t195916[] = {K2_83179, P15_83182, T6_83181, Value(0.0), Value(3.0), wood5_83183}; call(G.table6_3130, undefined, t195916, uint32_t(6)); });
(void)({ const Value t195917[] = {T6_83181, P15_83182, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3134, undefined, t195917, uint32_t(6)); });
{ double e_83185 = 0.0;
for (; (e_83185 < 3.0); (e_83185 = (e_83185 + 1.0))) {
{
(void)({ const Value t195919 = P15_83182; ({ const Value t195920[] = {Value(((-1.4) + (e_83185 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195921 = T6_83181; ({ const Value t195922[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195921, NM(204), SITE(123714), t195922, uint32_t(1)); }); })}; invoke(t195919, NM(488), SITE(123715), t195920, uint32_t(5)); }); });
(void)({ const Value t195923[] = {T6_83181, P15_83182, Value(((-1.38) + (e_83185 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3134, undefined, t195923, uint32_t(7)); });
}
} }
(void)({ Value t195924 = add(get(q2_83180, NM(103), SITE(123716)), Value(0.5)); Value t195925 = add(get(q2_83180, NM(522), SITE(123717)), Value(0.6)); Value t195926 = get(q2_83180, NM(532), SITE(123718)); f3007(K2_83179, t195924, t195925, t195926, made(SHAPE(636), {((Jmod(num(get(K2_83179, NM(507), SITE(123719))), 9.0) < 2.0) ? TX(1417) : TX(509))})); });
if (less(({ const Value t195927 = T6_83181; ({ const Value t195928[] = {Value(5.0)}; invoke(t195927, NM(61), SITE(123720), t195928, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195929 = K2_83179; ({ const Value t195930[] = {Value((num(get(q2_83180, NM(103), SITE(123721))) - 2.6)), get(q2_83180, NM(522), SITE(123722)), ({ Obj* t195931 = object(2); copyInto(t195931, ({ const Value t195932 = K2_83179; ({ const Value t195933[] = {add(get(q2_83180, NM(532), SITE(123723)), Value(4.0))}; invoke(t195932, NM(578), SITE(123724), t195933, uint32_t(1)); }); })); t195931->put(NM(370), Value(1.0)); Value{t195931}; })}; invoke(t195929, NM(579), SITE(123725), t195930, uint32_t(3)); }); });
}
}
if (less(({ const Value t195934 = T6_83181; ({ const Value t195935[] = {Value(6.0)}; invoke(t195934, NM(61), SITE(123726), t195935, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195936[] = {K2_83179, q2_83180, made(SHAPE(2045), {TX(1740), add(get(q2_83180, NM(103), SITE(123727)), Value(6.4)), Value(5.0), TX(13052)})}; call(G.van_3135, undefined, t195936, uint32_t(3)); });
}
return undefined;
}
// school 99115
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83538 = c[0]; Value i_83539 = c[1]; Value T6_83540 = c[2]; 
if (!truthy(({ const Value t197004[] = {K2_83538, i_83539, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t197004, uint32_t(4)); }))) {
return undefined;
}
Value P15_83541 = ({ const Value t197005[] = {K2_83538, i_83539, T6_83540}; call(G.at9_3141, undefined, t197005, uint32_t(3)); }); Value wall6_83542 = element(G.STRONG_3112, 7.0); double lit8_83543 = (num(({ const Value t197006[] = {K2_83538}; call(G.lampOn2_3139, undefined, t197006, uint32_t(1)); })) * 0.3);
for (Walk t197007(listed({Value((-22.0)), Value(2.0)})); t197007.next();) { Value x_83544 = t197007.now();
{
(void)({ const Value t197008[] = {K2_83538, P15_83541, get(T6_83540, NM(484), SITE(124426)), add(get(i_83539, NM(516), SITE(124427)), x_83544), made(SHAPE(2056), {x_83544, Value(19.0), Value(3.0), wall6_83542, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83543), Value(true)})}; call(G.tinhouse_7712, undefined, t197008, uint32_t(5)); });
(void)({ const Value t197009 = P15_83541; ({ const Value t197010[] = {x_83544, Value(0.0), Value(19.0), Value(0.9), ({ const Value t197011 = T6_83540; ({ const Value t197012[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t197011, NM(484), SITE(124428), t197012, uint32_t(1)); }); }), Value(false)}; invoke(t197009, NM(488), SITE(124429), t197010, uint32_t(6)); }); });
}
}
(void)({ const Value t197013 = P15_83541; ({ const Value t197014[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83540, NM(49), SITE(124430)), Value(1.2)}; invoke(t197013, NM(210), SITE(124431), t197014, uint32_t(3)); }); });
{
double w_83545 = (num(get(K2_83538, NM(507), SITE(124432))) * 3.0); Value l_83546 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83547 = 0.0;
for (; (e_83547 <= 6.0); (e_83547 = (e_83547 + 1.0))) {
(void)({ const Value t197016 = l_83546; ({ const Value t197017[] = {listed({Value((24.0 + (e_83547 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83545 - e_83547)))))})}; invoke(t197016, NM(2), SITE(124433), t197017, uint32_t(1)); }); });
} }
{ double e_83548 = 6.0;
for (; (e_83548 >= 0.0); (e_83548 = (e_83548 - 1.0))) {
(void)({ const Value t197019 = l_83546; ({ const Value t197020[] = {listed({Value((24.0 + (e_83548 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83545 - e_83548)))))})}; invoke(t197019, NM(2), SITE(124434), t197020, uint32_t(1)); }); });
} }
(void)({ const Value t197021 = P15_83541; ({ const Value t197022[] = {l_83546, ({ const Value t197023 = T6_83540; ({ const Value t197024[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t197023, NM(484), SITE(124435), t197024, uint32_t(1)); }); })}; invoke(t197021, NM(487), SITE(124436), t197022, uint32_t(2)); }); });
}
if (less(({ const Value t197025 = T6_83540; ({ const Value t197026[] = {Value(2.0)}; invoke(t197025, NM(61), SITE(124437), t197026, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t197027 = P15_83541; ({ const Value t197028[] = {TX(13077), Value(11.5), Value(3.2), Value(1.05), ({ const Value t197029 = K2_83538; ({ const Value t197030[] = {G.WHITE12_3109, Value(0.85)}; invoke(t197029, NM(479), SITE(124438), t197030, uint32_t(2)); }); })}; invoke(t197027, NM(39), SITE(124439), t197028, uint32_t(5)); }); });
}
(void)f2997(K2_83538, P15_83541, get(T6_83540, NM(484), SITE(124440)), (-25.0), 0.8);
(void)({ double t197031 = (num(get(i_83539, NM(103), SITE(124441))) - 1.4); double t197032 = (num(get(i_83539, NM(522), SITE(124442))) - 3.0); Value t197033 = get(i_83539, NM(516), SITE(124443)); f3003(K2_83538, TX(2177), Value(t197031), Value(t197032), Value(7.0), t197033, get(T6_83540, NM(484), SITE(124444)), undefined, undefined); });
(void)({ const Value t197034[] = {K2_83538, ({ const Value t197035[] = {K2_83538, get(i_83539, NM(516), SITE(124445)), Value(1.4)}; call(G.day10_3104, undefined, t197035, uint32_t(3)); }), Value(function(w13749, "", 0, {K2_83538, i_83539}, 2))}; call(G.show_3106, undefined, t197034, uint32_t(3)); });
return undefined;
}
// q2 99602
Value f13794(double n3_83839, Value i_83828, Box* e_83831) { Globals& G = *now_; 
return ({ const Value t198069[] = {get(i_83828, NM(516), SITE(125182)), Value((870.0 + n3_83839)), e_83831->v}; call(G.hash_268, undefined, t198069, uint32_t(3)); });
}
// up6 100221
Value f13829(Value X_84030, Value z_84031, Value go4_84032, Value c2_84020, Value K2_84014, Value i_84015) { 
(void)({ const Value t198671 = c2_84020; invoke(t198671, NM(35), SITE(125569), nullptr, uint32_t(0)); });
(void)({ const Value t198672 = c2_84020; ({ const Value t198673[] = {Value(0.0), Value(f13828(X_84030, z_84031, K2_84014, i_84015))}; invoke(t198672, NM(187), SITE(125570), t198673, uint32_t(2)); }); });
(void)call(go4_84032, undefined, nullptr, uint32_t(0));
(void)({ const Value t198674 = c2_84020; invoke(t198674, NM(40), SITE(125571), nullptr, uint32_t(0)); });
return undefined;
}
// pot2 100596
Value f13888(double x_84197, double y_84198, double w_84199, Value q2_84200, Value P15_84193, Value mat5_84194) { 
return ({ const Value t199155 = P15_84193; ({ const Value t199156[] = {listed({listed({Value((x_84197 - (w_84199 * 0.24))), Value(y_84198)}), listed({Value((x_84197 - (w_84199 * 0.5))), Value((y_84198 + (w_84199 * 0.36)))}), listed({Value((x_84197 - (w_84199 * 0.36))), Value((y_84198 + (w_84199 * 0.74)))}), listed({Value((x_84197 - (w_84199 * 0.2))), Value((y_84198 + (w_84199 * 0.84)))}), listed({Value((x_84197 - (w_84199 * 0.27))), Value((y_84198 + (w_84199 * 0.95)))}), listed({Value((x_84197 + (w_84199 * 0.27))), Value((y_84198 + (w_84199 * 0.95)))}), listed({Value((x_84197 + (w_84199 * 0.2))), Value((y_84198 + (w_84199 * 0.84)))}), listed({Value((x_84197 + (w_84199 * 0.36))), Value((y_84198 + (w_84199 * 0.74)))}), listed({Value((x_84197 + (w_84199 * 0.5))), Value((y_84198 + (w_84199 * 0.36)))}), listed({Value((x_84197 + (w_84199 * 0.24))), Value(y_84198)})}), ({ const Value t199157[] = {q2_84200}; call(mat5_84194, undefined, t199157, uint32_t(1)); })}; invoke(t199155, NM(487), SITE(125854), t199156, uint32_t(2)); }); });
}
// mesas 106902
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value X_87517 = c[0]; Value z_87518 = c[1]; Value base11_87519 = c[2]; Value k_87520 = c[3]; Value sd_87521 = c[4]; 
Value n3_87522 = ({ const Value t208270[] = {sd_87521, k_87520, X_87517, z_87518}; call(G.roll3_3357, undefined, t208270, uint32_t(4)); }); double off3_87523 = Jmax(0.0, (num(z_87518) - 45.0)); Value low9_87524 = add(add(base11_87519, Value(({ double t208272 = (num(({ const Value t208271[] = {Value(off3_87523), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208271, uint32_t(3)); })) * 1.8); (t208272 * (num(n3_87522) - 0.1)); }))), Value((Jmin(off3_87523, 5000.0) * 0.004)));
if (less(z_87518, Value(1200.0), 0)) {
return low9_87524;
}
Value q2_87525 = ({ Value t208275 = ({ const Value t208273[] = {sd_87521, add(k_87520, Value(300.0)), Value((num(X_87517) / ((num(z_87518) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t208273, uint32_t(3)); }); add(t208275, Value((0.1 * num(({ const Value t208274[] = {sd_87521, add(k_87520, Value(310.0)), Value((num(X_87517) / ((num(z_87518) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t208274, uint32_t(3)); }))))); }); double sheet10_87526 = (less(z_87518, Value(2600.0), 0) ? 120.0 : (less(z_87518, Value(5000.0), 0) ? 190.0 : (less(z_87518, Value(9000.0), 0) ? 330.0 : (less(z_87518, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87527 = ({ double t208278 = (0.6 * num(({ const Value t208276[] = {q2_87525, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t208276, uint32_t(3)); }))); (t208278 + (0.4 * num(({ const Value t208277[] = {q2_87525, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t208277, uint32_t(3)); })))); }); Value butte_87528 = ({ const Value t208279[] = {sd_87521, add(k_87520, Value(330.0)), Value((num(X_87517) / ((num(z_87518) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t208279, uint32_t(3)); }); double b2_87529 = ({ double t208282 = (0.52 * num(({ const Value t208280[] = {butte_87528, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t208280, uint32_t(3)); }))); (t208282 + (0.3 * num(({ const Value t208281[] = {butte_87528, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t208281, uint32_t(3)); })))); });
return ({ Value t208283 = add(low9_87524, Value((sheet10_87526 * Jmax(step5_87527, (b2_87529 * 0.8))))); add(t208283, Value(((step5_87527 > 0.98) ? (3.0 * num(n3_87522)) : 0.0))); });
}
// species 107487
Value w14405(const Call& c) { (void)c;     Value r4_87611 = c[0]; 
return (less(r4_87611, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87611, Value(0.84), 0) ? listed({TX(2169), Value(4.0), Value(8.0)}) : (less(r4_87611, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(504), Value(0.5), Value(1.8)}))));
}
// function 108297
Value w14445(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87693 = c.fn->held_()[0]; const Value K2_87695 = c.fn->held_()[1]; const Value S44_87692 = c.fn->held_()[2]; const Value mat5_87694 = c.fn->held_()[3];   
(void)({ const Value t208569 = P15_87693; ({ const Value t208570[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t208571 = K2_87695; ({ const Value t208572[] = {({ const Value t208573 = K2_87695; ({ const Value t208574[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t208575 = (num(get(K2_87695, NM(507), SITE(131552))) * 5.0); add(Value(t208575), get(S44_87692, NM(532), SITE(131553))); }))))))}; invoke(t208573, NM(480), SITE(131554), t208574, uint32_t(3)); }); }), Value(0.9)}; invoke(t208571, NM(479), SITE(131555), t208572, uint32_t(2)); }); }), Value(false)}; invoke(t208569, NM(488), SITE(131556), t208570, uint32_t(6)); }); });
{ double e_87696 = 0.0;
for (; (e_87696 < 7.0); (e_87696 = (e_87696 + 1.0))) {
(void)({ const Value t208577 = P15_87693; ({ const Value t208578[] = {listed({listed({listed({Value(((-0.7) + (e_87696 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87696 * 0.22))), Value(1.5)})})}), ({ const Value t208579[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87694, undefined, t208579, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87692, NM(302), SITE(131557))))))}; invoke(t208577, NM(210), SITE(131558), t208578, uint32_t(3)); }); });
} }
(void)({ const Value t208580 = S44_87692; ({ const Value t208581[] = {Value(1.6), made(SHAPE(2072), {Value(0.1), TX(1080), Value((-1.0))})}; invoke(t208580, NM(579), SITE(131559), t208581, uint32_t(2)); }); });
(void)({ const Value t208582[] = {S44_87692, Value((-1.9)), Value(3.0), made(SHAPE(273), {Value(1.0)})}; call(G.sit_3381, undefined, t208582, uint32_t(4)); });
return undefined;
}
// beach2 108714
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value X_87962 = c[0]; Value z_87963 = c[1]; Value base11_87964 = c[2]; Value k_87965 = c[3]; Value sd_87966 = c[4]; 
Value shore6_87967 = ({ const Value t209226[] = {sd_87966, X_87962}; call(G.SHORE_3202, undefined, t209226, uint32_t(2)); }); Value n3_87968 = ({ const Value t209227[] = {sd_87966, k_87965, X_87962, Value(((num(z_87963) * 0.42) + 230.0)), Value(((num(z_87963) * 0.15) + 70.0)), Value(((num(z_87963) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209227, uint32_t(6)); });
if (less(z_87963, shore6_87967, 0)) {
return ({ Value t209232 = ({ const Value t209228[] = {Value((num(base11_87964) - 0.6)), ({ const Value t209229[] = {Value(Jmax(2.2, (num(base11_87964) - 3.4))), Value(0.9), ({ const Value t209230[] = {z_87963, Value(58.0), shore6_87967}; call(G.ease_267, undefined, t209230, uint32_t(3)); })}; call(G.mix3_265, undefined, t209229, uint32_t(3)); }), ({ const Value t209231[] = {z_87963, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t209231, uint32_t(3)); })}; call(G.mix3_265, undefined, t209228, uint32_t(3)); }); add(t209232, Value((0.2 * num(n3_87968)))); });
}
double cape2_87969 = (less(z_87963, Value(700.0), 1) ? (num(({ const Value t209233[] = {sd_87966, add(k_87965, Value(200.0)), Value((num(X_87962) / ((num(z_87963) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t209233, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87969 > 0.0) ? Value(({ double t209234 = ((1.0 - std::exp(((-cape2_87969) * 3.0))) * (90.0 + (num(z_87963) * 0.03))); (t209234 * (0.7 + (0.5 * num(n3_87968)))); })) : ({ const Value t209235[] = {Value(8.0), z_87963}; call(G.deep2_3418, undefined, t209235, uint32_t(2)); }));
}
// function 109574
Value w14560(const Call& c) { (void)c;   const Value z_88045 = c.fn->held_()[0]; const Value K2_88043 = c.fn->held_()[1];  Value X_88051 = c[0]; 
return (less(z_88045, Value(52.0), 0) ? ({ const Value t209334 = get(K2_88043, NM(515), SITE(131992)); ({ const Value t209335[] = {X_88051}; invoke(t209334, NM(42), SITE(131993), t209335, uint32_t(1)); }); }) : ({ const Value t209336 = get(K2_88043, NM(104), SITE(131994)); ({ const Value t209337[] = {X_88051, z_88045}; invoke(t209336, NM(81), SITE(131995), t209337, uint32_t(2)); }); }));
}
// park 109576
Value w14561(const Call& c) { (void)c;     Value K2_88052 = c[0]; Value o_88053 = c[1]; Value z_88054 = c[2]; Value H7_88055 = c[3]; 
return ({ const Value t209338 = K2_88052; ({ const Value t209339[] = {({ Obj* t209340 = object(2); copyInto(t209340, o_88053); t209340->put(NM(1518), Value(equal(Value(kindOf(get(o_88053, NM(152), SITE(131996)))), TX(1963)))); Value{t209340}; }), z_88054, H7_88055}; invoke(t209338, NM(1604), SITE(131997), t209339, uint32_t(3)); }); });
}
// cinema 110398
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88429 = c[0]; Value i_88430 = c[1]; Value T6_88431 = c[2]; 
Value P15_88432 = ({ const Value t210226[] = {K2_88429, i_88430, T6_88431}; call(G.begin_3445, undefined, t210226, uint32_t(3)); }); Value mat5_88433 = ({ const Value t210227[] = {K2_88429}; call(G.near6_3195, undefined, t210227, uint32_t(1)); }); const Value t210228 = K2_88429; needObject(t210228); Value c2_88434 = get(t210228, NM(186), SITE(132486)); Value L5_88435 = get(t210228, NM(207), SITE(132487)); Value time_88436 = get(t210228, NM(507), SITE(132488)); Value col_88437 = ({ Value t210230 = G.NEON3_3193; element(t210230, ({ Value t210229 = G.TUBES_3440; element(t210229, Jmod(num(get(i_88430, NM(516), SITE(132489))), 3.0)); })); }); Value wall6_88438 = ({ const Value t210231[] = {({ Value t210232 = G.PASTEL_3438; element(t210232, Jmod(double(i32(num(get(i_88430, NM(516), SITE(132490)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88433, undefined, t210231, uint32_t(1)); });
(void)({ const Value t210233 = P15_88432; ({ const Value t210234[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88438}; invoke(t210233, NM(488), SITE(132491), t210234, uint32_t(5)); }); });
(void)({ const Value t210235 = P15_88432; ({ const Value t210236[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88438}; invoke(t210235, NM(487), SITE(132492), t210236, uint32_t(2)); }); });
(void)({ const Value t210237 = P15_88432; ({ const Value t210238[] = {({ const Value t210239 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t210240[] = {Value(function(w14620, "", 1, {}, 2))}; invoke(t210239, NM(16), SITE(132493), t210240, uint32_t(1)); }); }), ({ const Value t210241[] = {({ Value t210242 = G.TRIM_3439; element(t210242, Jmod(num(get(i_88430, NM(516), SITE(132494))), 5.0)); })}; call(mat5_88433, undefined, t210241, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88431, NM(302), SITE(132495))))))}; invoke(t210237, NM(210), SITE(132496), t210238, uint32_t(3)); }); });
(void)({ const Value t210243 = P15_88432; ({ const Value t210244[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t210245[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88433, undefined, t210245, uint32_t(1)); })}; invoke(t210243, NM(487), SITE(132497), t210244, uint32_t(2)); }); });
Value t_88439 = listed({TX(17), TX(1828), TX(1829), TX(1828), TX(2094), TX(17), TX(11838)}); double n3_88440 = 7.0;
{ double e_88442 = 0.0;
for (; (e_88442 < n3_88440); (e_88442 = (e_88442 + 1.0))) {
(void)({ const Value t210247[] = {K2_88429, P15_88432, element(t_88439, e_88442), Value(0.0), Value((16.9 - (e_88442 * 1.75))), Value(1.5), col_88437, Value((({ double t210248 = Jmod(std::floor((num(time_88436) * 3.0)), 24.0); (t210248 == e_88442); }) ? 0.5 : 1.0))}; call(G.neonText2_3201, undefined, t210247, uint32_t(8)); });
} }
(void)({ const Value t210249[] = {K2_88429, P15_88432, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3193, NM(1116), SITE(132498)), Value(1.4)}; call(G.tube6_3200, undefined, t210249, uint32_t(5)); });
(void)({ const Value t210250 = P15_88432; ({ const Value t210251[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t210252[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88433, undefined, t210252, uint32_t(1)); })}; invoke(t210250, NM(488), SITE(132499), t210251, uint32_t(5)); }); });
(void)({ const Value t210255 = ({ const Value t210253 = K2_88429; ({ const Value t210254[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88435, NM(65), SITE(132500)))))}; invoke(t210253, NM(479), SITE(132501), t210254, uint32_t(2)); }); }); set(c2_88434, NM(27), t210255, SITE(132502)); t210255; });
(void)({ const Value t210256 = c2_88434; ({ const Value t210257[] = {({ const Value t210258 = P15_88432; ({ const Value t210259[] = {Value((-9.3))}; invoke(t210258, NM(481), SITE(132503), t210259, uint32_t(1)); }); }), ({ const Value t210260 = P15_88432; ({ const Value t210261[] = {Value(5.1)}; invoke(t210260, NM(485), SITE(132504), t210261, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88431, NM(302), SITE(132505))))), Value((1.5 * num(get(T6_88431, NM(302), SITE(132506)))))}; invoke(t210256, NM(46), SITE(132507), t210257, uint32_t(4)); }); });
(void)({ const Value t210262 = P15_88432; ({ const Value t210263[] = {({ Value t210264 = listed({TX(13348), TX(13349), TX(13350)}); element(t210264, Jmod(num(get(i_88430, NM(516), SITE(132508))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t210265 = K2_88429; ({ const Value t210266[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t210265, NM(479), SITE(132509), t210266, uint32_t(1)); }); })}; invoke(t210262, NM(39), SITE(132510), t210263, uint32_t(5)); }); });
(void)({ const Value t210267 = P15_88432; ({ const Value t210268[] = {TX(13351), Value(0.0), Value(3.62), Value(0.5), ({ const Value t210269 = K2_88429; ({ const Value t210270[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t210269, NM(479), SITE(132511), t210270, uint32_t(1)); }); })}; invoke(t210267, NM(39), SITE(132512), t210268, uint32_t(5)); }); });
(void)({ const Value t210271[] = {K2_88429, P15_88432, ({ const Value t210272 = global(NM(122), SITE(132513)); ({ const Value t210273[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14621, "", 2, {}, 2))}; invoke(t210272, NM(123), SITE(132514), t210273, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88436) * 6.0))))), Value(0.5)}; call(G.lampRow_3258, undefined, t210271, uint32_t(6)); });
(void)({ const Value t210274 = P15_88432; ({ const Value t210275[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t210276 = K2_88429; ({ const Value t210277[] = {({ const Value t210278 = K2_88429; ({ const Value t210279[] = {({ const Value t210280 = L5_88435; ({ const Value t210281[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t210280, NM(193), SITE(132515), t210281, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88435, NM(65), SITE(132516)))))}; invoke(t210278, NM(480), SITE(132517), t210279, uint32_t(3)); }); })}; invoke(t210276, NM(479), SITE(132518), t210277, uint32_t(1)); }); })}; invoke(t210274, NM(488), SITE(132519), t210275, uint32_t(5)); }); });
(void)({ const Value t210282 = P15_88432; ({ const Value t210283[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t210284[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88433, undefined, t210284, uint32_t(1)); })}; invoke(t210282, NM(488), SITE(132520), t210283, uint32_t(5)); }); });
{ double e_88445 = 0.0;
for (; (e_88445 < 4.0); (e_88445 = (e_88445 + 1.0))) {
(void)({ const Value t210286 = K2_88429; ({ const Value t210287[] = {Value(({ double t210288 = (num(get(i_88430, NM(103), SITE(132521))) - 5.4); (t210288 + (e_88445 * 1.1)); })), Value((num(get(i_88430, NM(522), SITE(132522))) - 1.6)), ({ Obj* t210289 = object(2); copyInto(t210289, ({ const Value t210290 = K2_88429; ({ const Value t210291[] = {Value(({ double t210292 = Jmod(num(get(i_88430, NM(516), SITE(132523))), 91.0); (t210292 + e_88445); }))}; invoke(t210290, NM(578), SITE(132524), t210291, uint32_t(1)); }); })); t210289->put(NM(370), Value(1.0)); Value{t210289}; })}; invoke(t210286, NM(579), SITE(132525), t210287, uint32_t(3)); }); });
} }
(void)({ const Value t210293[] = {K2_88429, i_88430, Value((num(get(i_88430, NM(522), SITE(132526))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13352), Value(1.0)})})}; call(G.cars4_3448, undefined, t210293, uint32_t(4)); });
return undefined;
}
// function 110604
Value w14638(const Call& c) { (void)c;     Value __88564 = c[0]; Value e_88565 = c[1]; 
return listed({Value(((-22.0) + (num(e_88565) * 1.32))), Value(6.1)});
}
// panthersign 111400
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89144 = c[0]; Value q2_89145 = c[1]; Value T6_89146 = c[2]; 
Value P15_89147 = ({ const Value t212600[] = {K2_89144, T6_89146}; call(G.small6_3446, undefined, t212600, uint32_t(2)); });
(void)({ const Value t212601 = P15_89147; ({ const Value t212602[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t212603 = T6_89146; ({ const Value t212604[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212603, NM(204), SITE(133960), t212604, uint32_t(1)); }); }), Value(1.7)}; invoke(t212601, NM(210), SITE(133961), t212602, uint32_t(3)); }); });
(void)({ const Value t212605 = P15_89147; ({ const Value t212606[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t212607 = T6_89146; ({ const Value t212608[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212607, NM(204), SITE(133962), t212608, uint32_t(1)); }); })}; invoke(t212605, NM(487), SITE(133963), t212606, uint32_t(2)); }); });
(void)({ const Value t212609 = P15_89147; ({ const Value t212610[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t212611 = K2_89144; ({ const Value t212612[] = {G.BLACK15_3436, Value(0.9)}; invoke(t212611, NM(479), SITE(133964), t212612, uint32_t(2)); }); }), Value(false)}; invoke(t212609, NM(722), SITE(133965), t212610, uint32_t(3)); }); });
(void)({ const Value t212613 = P15_89147; ({ const Value t212614[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t212615 = T6_89146; ({ const Value t212616[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212615, NM(204), SITE(133966), t212616, uint32_t(1)); }); })}; invoke(t212613, NM(488), SITE(133967), t212614, uint32_t(5)); }); });
(void)({ const Value t212617 = P15_89147; ({ const Value t212618[] = {TX(13429), Value(0.0), Value(1.14), Value(0.24), ({ const Value t212619 = K2_89144; ({ const Value t212620[] = {G.BLACK15_3436}; invoke(t212619, NM(479), SITE(133968), t212620, uint32_t(1)); }); })}; invoke(t212617, NM(39), SITE(133969), t212618, uint32_t(5)); }); });
return undefined;
}
// lagoon 112022
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value X_89425 = c[0]; Value z_89426 = c[1]; Value base11_89427 = c[2]; Value k_89428 = c[3]; Value sd_89429 = c[4]; 
Value n3_89430 = ({ const Value t213364[] = {sd_89429, k_89428, X_89425, z_89426}; call(G.roll4_3519, undefined, t213364, uint32_t(4)); }); double end2_89431 = (72.0 + (16.0 * num(({ const Value t213365[] = {sd_89429, Value(1627.0), Value((num(X_89425) / 420.0))}; call(G.noise_269, undefined, t213365, uint32_t(3)); }))));
if (less(z_89426, Value((end2_89431 + 16.0)), 0)) {
return ({ const Value t213366[] = {({ Value t213369 = ({ const Value t213367[] = {Value((num(base11_89427) - 0.6)), Value(Jmax(1.4, (num(base11_89427) - 3.0))), ({ const Value t213368[] = {z_89426, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t213368, uint32_t(3)); })}; call(G.mix3_265, undefined, t213367, uint32_t(3)); }); add(t213369, Value((0.2 * num(n3_89430)))); }), Value((-5.0)), ({ const Value t213370[] = {z_89426, Value((end2_89431 - 6.0)), Value((end2_89431 + 16.0))}; call(G.ease_267, undefined, t213370, uint32_t(3)); })}; call(G.mix3_265, undefined, t213366, uint32_t(3)); });
}
if (less(z_89426, Value(640.0), 0)) {
return Value(((less(z_89426, Value(200.0), 1) && less(({ const Value t213371[] = {sd_89429, add(k_89428, Value(220.0)), Value((num(X_89425) / ((num(z_89426) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t213371, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89430))) : (-8.0)));
}
return Value(({ double t213372 = (2.2 + (0.0006 * num(z_89426))); (t213372 + (0.5 * num(n3_89430))); }));
}
// cabin 112583
Value w14778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89476 = c[0]; Value P15_89477 = c[1]; Value a2_89478 = c[2]; Value y_89479 = c[3]; Value w_89480 = c[4]; Value h4_89481 = c[5]; Value wall6_89482 = c[6]; Value roof6_89483 = c[7]; Value i_89484 = c[8]; Value t213426 = c[9]; if (t213426.undef()) t213426 = Value(object()); Value o_89485 = t213426; 
(void)({ const Value t213427 = P15_89477; ({ const Value t213428[] = {a2_89478, y_89479, w_89480, h4_89481, wall6_89482}; invoke(t213427, NM(488), SITE(134480), t213428, uint32_t(5)); }); });
if (truthy(get(o_89485, NM(246), SITE(134481)))) {
(void)({ const Value t213429 = P15_89477; ({ const Value t213430[] = {listed({listed({Value((num(a2_89478) - 0.6)), Value((num(add(y_89479, h4_89481)) - 0.1))}), listed({add(a2_89478, Value((num(w_89480) * 0.24))), ({ Value t213431 = add(y_89479, h4_89481); add(t213431, get(o_89485, NM(246), SITE(134482))); })}), listed({add(a2_89478, Value((num(w_89480) * 0.76))), ({ Value t213432 = add(y_89479, h4_89481); add(t213432, get(o_89485, NM(246), SITE(134483))); })}), listed({add(add(a2_89478, w_89480), Value(0.6)), Value((num(add(y_89479, h4_89481)) - 0.1))})}), roof6_89483}; invoke(t213429, NM(487), SITE(134484), t213430, uint32_t(2)); }); });
} else {
(void)({ const Value t213433 = P15_89477; ({ const Value t213434[] = {listed({listed({Value((num(a2_89478) - 0.6)), Value((num(add(y_89479, h4_89481)) - 0.1))}), listed({add(a2_89478, Value((num(w_89480) / 2.0))), ({ Value t213436 = add(y_89479, h4_89481); add(t213436, ({ const Value t213435 = get(o_89485, NM(145), SITE(134485)); truthy(t213435) ? t213435 : Value(2.4); })); })}), listed({add(add(a2_89478, w_89480), Value(0.6)), Value((num(add(y_89479, h4_89481)) - 0.1))})}), roof6_89483}; invoke(t213433, NM(487), SITE(134486), t213434, uint32_t(2)); }); });
}
{ double e_89486 = 0.0;
for (; ({ double t213439 = e_89486; less(Value(t213439), ({ const Value t213438 = get(o_89485, NM(126), SITE(134487)); truthy(t213438) ? t213438 : Value(2.0); }), 0); }); (e_89486 = (e_89486 + 1.0))) {
(void)({ const Value t213440 = P15_89477; ({ const Value t213441[] = {Value((num(add(a2_89478, Value(({ double t213443 = (num(w_89480) * (e_89486 + 0.5)); (t213443 / num(({ const Value t213442 = get(o_89485, NM(126), SITE(134488)); truthy(t213442) ? t213442 : Value(2.0); }))); })))) - 0.6)), add(y_89479, Value((num(h4_89481) * 0.32))), Value(1.2), Value((num(h4_89481) * 0.42)), ({ const Value t213444[] = {K2_89476, ({ const Value t213445[] = {i_89484, Value(e_89486), Value(double(i32((num(a2_89478) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213445, uint32_t(3)); })}; call(G.pane7_3197, undefined, t213444, uint32_t(2)); })}; invoke(t213440, NM(488), SITE(134489), t213441, uint32_t(5)); }); });
} }
return undefined;
}
// function 113258
Value w14840(const Call& c) { (void)c;     Value __89961 = c[0]; Value e_89962 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89962)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89962) * 2.5))});
}
// function 113293
Value w14850(const Call& c) { (void)c;     Value x_89997 = c[0]; 
return listed({x_89997, Value((f14842(x_89997) + 6.0))});
}
// harvesters 113456
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90111 = c[0]; Value i_90112 = c[1]; Value T6_90113 = c[2]; 
Value P15_90114 = ({ const Value t215488[] = {K2_90111, T6_90113}; call(G.P04_3508, undefined, t215488, uint32_t(2)); }); const Value t215489 = T6_90113; needObject(t215489); Value mat5_90115 = get(t215489, NM(484), SITE(135565)); Value r4_90116 = get(t215489, NM(61), SITE(135566));
(void)({ const Value t215490 = P15_90114; ({ const Value t215491[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t215492[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_90115, undefined, t215492, uint32_t(1)); })}; invoke(t215490, NM(488), SITE(135567), t215491, uint32_t(5)); }); });
(void)({ const Value t215493 = P15_90114; ({ const Value t215494[] = {listed({({ const Value t215495 = global(NM(122), SITE(135568)); ({ const Value t215496[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14861, "", 2, {}, 2))}; invoke(t215495, NM(123), SITE(135569), t215496, uint32_t(2)); }); })}), ({ const Value t215497[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_90115, undefined, t215497, uint32_t(1)); }), Value(1.4)}; invoke(t215493, NM(210), SITE(135570), t215494, uint32_t(3)); }); });
(void)({ const Value t215498 = P15_90114; ({ const Value t215499[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t215500[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_90115, undefined, t215500, uint32_t(1)); }), Value(false)}; invoke(t215498, NM(487), SITE(135571), t215499, uint32_t(3)); }); });
double u_90117 = (8.0 + (5.0 * std::sin((num(get(K2_90111, NM(507), SITE(135572))) * 0.05))));
(void)({ const Value t215501 = P15_90114; ({ const Value t215502[] = {Value((u_90117 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t215503[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_90115, undefined, t215503, uint32_t(1)); })}; invoke(t215501, NM(488), SITE(135573), t215502, uint32_t(5)); }); });
(void)({ const Value t215504 = P15_90114; ({ const Value t215505[] = {Value((u_90117 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t215506[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_90115, undefined, t215506, uint32_t(1)); })}; invoke(t215504, NM(488), SITE(135574), t215505, uint32_t(5)); }); });
(void)({ const Value t215507 = P15_90114; ({ const Value t215508[] = {Value((u_90117 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t215509[] = {K2_90111, Value(0.3)}; call(G.glass2_3516, undefined, t215509, uint32_t(2)); })}; invoke(t215507, NM(488), SITE(135575), t215508, uint32_t(5)); }); });
(void)({ const Value t215510 = P15_90114; ({ const Value t215511[] = {listed({listed({Value((u_90117 + 4.0)), Value(0.6)}), listed({Value((u_90117 + 6.6)), Value(0.1)}), listed({Value((u_90117 + 6.2)), Value(2.6)}), listed({Value((u_90117 + 4.0)), Value(3.2)})}), ({ const Value t215512[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_90115, undefined, t215512, uint32_t(1)); })}; invoke(t215510, NM(487), SITE(135576), t215511, uint32_t(2)); }); });
(void)({ const Value t215513 = P15_90114; ({ const Value t215514[] = {listed({listed({listed({Value((u_90117 - 3.6)), Value(3.0)}), listed({Value((u_90117 - 9.0)), Value(5.4)})})}), ({ const Value t215515[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_90115, undefined, t215515, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_90114, NM(302), SITE(135577))))))}; invoke(t215513, NM(210), SITE(135578), t215514, uint32_t(3)); }); });
(void)({ const Value t215516 = P15_90114; ({ const Value t215517[] = {Value((u_90117 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t215518[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_90115, undefined, t215518, uint32_t(1)); })}; invoke(t215516, NM(488), SITE(135579), t215517, uint32_t(5)); }); });
Value s2_90118 = ({ const bool t215521 = less(({ const Value t215519[] = {K2_90111}; call(G.season2_3512, undefined, t215519, uint32_t(1)); }), Value(0.2), 1); !t215521 ? Value(t215521) : ({ const Value t215520[] = {K2_90111}; call(G.day13_3513, undefined, t215520, uint32_t(1)); }); });
for (Walk t215522(listed({listed({Value((u_90117 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_90117 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t215522.next();) { const Value t215523 = listOf(t215522.now()); Value a2_90121 = element(t215523, 0.0); Value q2_90122 = element(t215523, 1.0);
{
(void)({ const Value t215524 = P15_90114; ({ const Value t215525[] = {Value((num(a2_90121) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t215526[] = {q2_90122}; call(mat5_90115, undefined, t215526, uint32_t(1)); })}; invoke(t215524, NM(488), SITE(135580), t215525, uint32_t(5)); }); });
(void)({ const Value t215527 = P15_90114; ({ const Value t215528[] = {listed({listed({Value((num(a2_90121) - 3.8)), Value(3.5)}), listed({a2_90121, Value(4.4)}), listed({add(a2_90121, Value(3.8)), Value(3.5)})}), ({ const Value t215529[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_90115, undefined, t215529, uint32_t(1)); })}; invoke(t215527, NM(487), SITE(135581), t215528, uint32_t(2)); }); });
for (Walk t215530(listed({Value((-2.0)), Value(2.0)})); t215530.next();) { Value x_90123 = t215530.now();
(void)({ const Value t215531 = P15_90114; ({ const Value t215532[] = {add(a2_90121, x_90123), Value(0.8), Value(0.8), ({ const Value t215533[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_90115, undefined, t215533, uint32_t(1)); })}; invoke(t215531, NM(349), SITE(135582), t215532, uint32_t(4)); }); });
}
}
}
if (truthy(s2_90118)) {
{
{ double e_90124 = 0.0;
for (; (e_90124 < 8.0); (e_90124 = (e_90124 + 1.0))) {
{
Value v_90125 = ({ Value t215535 = get(K2_90111, NM(507), SITE(135583)); f379(t215535, 1.6, e_90124, Value(8.0), undefined); });
(void)({ const Value t215536 = P15_90114; ({ const Value t215537[] = {Value(((u_90117 - 9.0) - (num(v_90125) * 2.0))), Value((5.4 - ((num(v_90125) * num(v_90125)) * 1.6))), Value(0.12), ({ const Value t215538[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_90115, undefined, t215538, uint32_t(1)); }), Value(false)}; invoke(t215536, NM(349), SITE(135584), t215537, uint32_t(5)); }); });
}
} }
{ double e_90126 = 0.0;
for (; (e_90126 < 4.0); (e_90126 = (e_90126 + 1.0))) {
(void)({ Value t215549 = get(K2_90111, NM(186), SITE(135585)); Value t215550 = ({ const Value t215540 = P15_90114; ({ const Value t215541[] = {Value(((u_90117 + 2.0) - (e_90126 * 3.0)))}; invoke(t215540, NM(481), SITE(135586), t215541, uint32_t(1)); }); }); Value t215551 = ({ const Value t215542 = P15_90114; ({ const Value t215543[] = {Value((1.6 + (e_90126 * 0.4)))}; invoke(t215542, NM(485), SITE(135587), t215543, uint32_t(1)); }); }); double t215552 = ({ double t215544 = (1.4 + (0.5 * e_90126)); (t215544 * num(get(P15_90114, NM(302), SITE(135588)))); }); Value t215553 = ({ const Value t215545 = K2_90111; ({ const Value t215546[] = {({ const Value t215547 = get(K2_90111, NM(207), SITE(135589)); ({ const Value t215548[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t215547, NM(193), SITE(135590), t215548, uint32_t(1)); }); }), get(get(K2_90111, NM(207), SITE(135591)), NM(506), SITE(135592)), Value(0.3)}; invoke(t215545, NM(480), SITE(135593), t215546, uint32_t(3)); }); }); f417(t215549, t215550, t215551, t215552, t215553, Value(0.16), Value(e_90126)); });
} }
}
}
{ double e_90127 = 0.0;
for (; (e_90127 < 7.0); (e_90127 = (e_90127 + 1.0))) {
(void)({ const Value t215555 = K2_90111; ({ const Value t215556[] = {TX(13142), Value(({ double t215559 = ({ double t215557 = (num(get(i_90112, NM(103), SITE(135594))) - 30.0); (t215557 + (e_90127 * 4.4)); }); (t215559 + (2.0 * num(({ const Value t215558[] = {Value(e_90127)}; call(r4_90116, undefined, t215558, uint32_t(1)); })))); })), Value(({ Value t215561 = get(i_90112, NM(522), SITE(135595)); (num(t215561) - (2.0 * num(({ const Value t215560[] = {Value((e_90127 + 9.0))}; call(r4_90116, undefined, t215560, uint32_t(1)); })))); })), made(SHAPE(1933), {Value((less(({ const Value t215562[] = {Value((e_90127 + 20.0))}; call(r4_90116, undefined, t215562, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13439)})}; invoke(t215555, NM(1161), SITE(135596), t215556, uint32_t(4)); }); });
} }
(void)({ const Value t215563 = K2_90111; ({ const Value t215564[] = {made(SHAPE(521), {TX(180), Value((num(add(get(i_90112, NM(103), SITE(135597)), Value(u_90117))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1447), Value(0.0), Value(1.0), Value(!truthy(s2_90118))}), Value((num(get(i_90112, NM(522), SITE(135598))) - 1.0)), Value(function(w14862, "", 1, {K2_90111, i_90112}, 2))}; invoke(t215563, NM(1604), SITE(135599), t215564, uint32_t(3)); }); });
return undefined;
}
// function 113637
Value w14884(const Call& c) { (void)c;     Value x_90243 = c[0]; 
return f14881(listed({listed({add(x_90243, Value(0.5)), Value(0.4)}), listed({add(x_90243, Value(0.5)), Value(13.0)})}));
}
// free 114168
Value w14936(const Call& c) { (void)c;     Value K2_90579 = c[0]; Value X_90580 = c[1]; Value w_90581 = c[2]; 
return ({ const Value t216930 = ({ const Value t216926 = K2_90579; ({ const Value t216927[] = {X_90580, w_90581}; invoke(t216926, NM(530), SITE(136358), t216927, uint32_t(2)); }); }); !truthy(t216930) ? t216930 : Value(!truthy(({ const Value t216928 = get(K2_90579, NM(450), SITE(136359)); ({ const Value t216929[] = {Value(function(w14937, "", 1, {X_90580, w_90581}, 2))}; invoke(t216928, NM(73), SITE(136360), t216929, uint32_t(1)); }); }))); });
}
// terrace3 114296
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90615 = c[0]; Value i_90616 = c[1]; Value X_90617 = c[2]; Value m3_90618 = c[3]; 

if ((less(f14950(Value(1.0), K2_90615, i_90616), Value(0.62), 1) || less(get(get(K2_90615, NM(504), SITE(136415)), NM(542), SITE(136416)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90620 = ({ const Value t216997[] = {K2_90615}; call(G.near6_3195, undefined, t216997, uint32_t(1)); }); Value P15_90621 = ({ const Value t216998[] = {K2_90615, ({ const Value t216999 = K2_90615; ({ const Value t217000[] = {X_90617, Value(56.6)}; invoke(t216999, NM(523), SITE(136417), t217000, uint32_t(2)); }); }), add(({ const Value t217001 = K2_90615; ({ const Value t217002[] = {({ const Value t217003 = get(K2_90615, NM(515), SITE(136418)); ({ const Value t217004[] = {add(X_90617, Value(9.0))}; invoke(t217003, NM(42), SITE(136419), t217004, uint32_t(1)); }); }), Value(56.6)}; invoke(t217001, NM(524), SITE(136420), t217002, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t217005 = get(K2_90615, NM(116), SITE(136421)); (num(t217005) / num(add(Value(56.6), get(K2_90615, NM(517), SITE(136422))))); })), ({ const Value t217006 = K2_90615; ({ const Value t217007[] = {get(K2_90615, NM(49), SITE(136423)), Value(0.7)}; invoke(t217006, NM(479), SITE(136424), t217007, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t216998, uint32_t(5)); }); Value q2_90622 = ({ const Value t217008[] = {({ Value t217009 = G.SHADE_3441; element(t217009, double(i32((num(f14950(Value(2.0), K2_90615, i_90616)) * 6.0)) | i32(0.0))); })}; call(mat5_90620, undefined, t217008, uint32_t(1)); });
(void)({ const double t217010 = 0.9; set(get(K2_90615, NM(186), SITE(136425)), NM(290), Value(t217010), SITE(136426)); t217010; });
{ double e_90624 = 0.0;
for (; (e_90624 < 4.0); (e_90624 = (e_90624 + 1.0))) {
{
double a2_90625 = (2.4 + (e_90624 * 4.0));
(void)({ const Value t217012[] = {K2_90615, P15_90621, Value(a2_90625), Value(2.5), q2_90622, Value(0.0)}; call(G.parasol2_3481, undefined, t217012, uint32_t(6)); });
(void)({ const Value t217013 = P15_90621; ({ const Value t217014[] = {Value((a2_90625 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t217015[] = {G.CREAM6_3561}; call(mat5_90620, undefined, t217015, uint32_t(1)); })}; invoke(t217013, NM(488), SITE(136427), t217014, uint32_t(5)); }); });
(void)({ const Value t217016 = P15_90621; ({ const Value t217017[] = {listed({listed({listed({Value(a2_90625), Value(0.0)}), listed({Value(a2_90625), Value(0.7)})})}), get(P15_90621, NM(190), SITE(136428)), Value(1.0)}; invoke(t217016, NM(210), SITE(136429), t217017, uint32_t(3)); }); });
if ((less(get(get(K2_90615, NM(207), SITE(136430)), NM(577), SITE(136431)), Value((-22.0)), 1) && less(get(K2_90615, NM(633), SITE(136432)), Value(8.0), 1))) {
{
for (Walk t217018(listed({Value((-1.0)), Value(1.0)})); t217018.next();) { Value d_90626 = t217018.now();
if (less(f14950(add(Value((10.0 + (e_90624 * 2.0))), d_90626), K2_90615, i_90616), Value(0.72), 0)) {
(void)({ const Value t217019 = K2_90615; ({ const Value t217020[] = {({ Value t217021 = add(X_90617, Value(a2_90625)); add(t217021, Value((num(d_90626) * 0.85))); }), Value(56.4), ({ Obj* t217022 = object(5); copyInto(t217022, ({ const Value t217023 = K2_90615; ({ const Value t217024[] = {Value(double(i32(num(add(Value(({ double t217025 = (num(i_90616) * 11.0); (t217025 + (e_90624 * 2.0)); })), d_90626))) & i32(4095.0)))}; invoke(t217023, NM(578), SITE(136433), t217024, uint32_t(1)); }); })); t217022->put(NM(361), TX(1324)); t217022->put(NM(818), TX(1464)); t217022->put(NM(370), Value((-num(d_90626)))); t217022->put(NM(84), (less(d_90626, Value(0.0), 1) ? TX(1078) : ({ 0.0; undefined; }))); Value{t217022}; })}; invoke(t217019, NM(579), SITE(136434), t217020, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t217026 = P15_90621; ({ const Value t217027[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t217028[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90620, undefined, t217028, uint32_t(1)); })}; invoke(t217026, NM(487), SITE(136435), t217027, uint32_t(2)); }); });
(void)({ m3_90618; undefined; });
return undefined;
}
// N33 114440
Value w14968(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90683 = c[0]; Value k_90684 = c[1]; Value X_90685 = c[2]; Value a2_90686 = c[3]; Value b_90687 = c[4]; Value c2_90688 = c[5]; 
return Value(({ double t217215 = ({ double t217213 = (num(({ const Value t217211[] = {sd_90683, k_90684, Value((num(X_90685) / num(a2_90686)))}; call(G.noise_269, undefined, t217211, uint32_t(3)); })) * 0.6); (t217213 + (num(({ const Value t217212[] = {sd_90683, add(k_90684, Value(40.0)), Value((num(X_90685) / num(b_90687)))}; call(G.noise_269, undefined, t217212, uint32_t(3)); })) * 0.27)); }); (t217215 + (num(({ const Value t217214[] = {sd_90683, add(k_90684, Value(80.0)), Value((num(X_90685) / num(c2_90688)))}; call(G.noise_269, undefined, t217214, uint32_t(3)); })) * 0.13)); }));
}
// keys2 114447
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value X_90701 = c[0]; Value z_90702 = c[1]; Value base11_90703 = c[2]; Value k_90704 = c[3]; Value sd_90705 = c[4]; Value w_90706 = c[5]; Value land3_90707 = c[6]; 
Value d_90708 = ({ const Value t217227 = land3_90707; ({ const Value t217228[] = {X_90701, z_90702}; invoke(t217227, NM(531), SITE(136539), t217228, uint32_t(2)); }); }); Value n3_90709 = ({ const Value t217229[] = {sd_90705, k_90704, X_90701, Value(((num(z_90702) * 0.42) + 230.0)), Value(((num(z_90702) * 0.15) + 70.0)), Value(((num(z_90702) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217229, uint32_t(6)); });
(void)({ const Value t217230 = land3_90707; ({ const Value t217231[] = {X_90701, Value(1000000000.0), Value(0.0)}; invoke(t217230, NM(569), SITE(136540), t217231, uint32_t(3)); }); });
Value end2_90710 = ({ const Value t217232[] = {land3_90707, X_90701, Value((50.0 + (60.0 * num(({ const Value t217233[] = {({ const Value t217234[] = {sd_90705, Value(1620.0), Value((num(X_90701) / 620.0))}; call(G.noise_269, undefined, t217234, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t217233, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3521, undefined, t217232, uint32_t(4)); });
if (less(z_90702, end2_90710, 0)) {
{
Value h4_90711 = ({ Value t217237 = ({ const Value t217235[] = {Value((num(base11_90703) - 0.5)), Value(Jmax(1.1, (num(base11_90703) - 3.4))), ({ const Value t217236[] = {z_90702, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t217236, uint32_t(3)); })}; call(G.mix3_265, undefined, t217235, uint32_t(3)); }); add(t217237, Value((0.15 * num(n3_90709)))); });
return (less(d_90708, Value(0.0), 1) ? Value(Jmin(num(h4_90711), (num(base11_90703) - num(d_90708)))) : h4_90711);
}
}
return Value(((less(z_90702, Value(200.0), 1) && less(({ const Value t217238[] = {sd_90705, k_90704, X_90701, z_90702, Value(0.34)}; call(G.key_3589, undefined, t217238, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 114468
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value e_90726 = c[0]; 
return ({ const Value t217249 = ({ const Value t217248[] = {e_90726}; call(G.night6_3584, undefined, t217248, uint32_t(1)); }); !truthy(t217249) ? t217249 : Value(less(get(get(e_90726, NM(504), SITE(136543)), NM(542), SITE(136544)), Value(0.05), 0)); });
}
// species 114762
Value w14991(const Call& c) { (void)c;     Value r4_90741 = c[0]; 
return (less(r4_90741, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90741, Value(0.8), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90741, Value(0.92), 0) ? listed({TX(2243), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// species 115139
Value w15015(const Call& c) { (void)c;     Value r4_90765 = c[0]; 
return (less(r4_90765, Value(0.4), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90765, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90765, Value(0.86), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(11.0)}))));
}
// function 115660
Value w15048(const Call& c) { (void)c;     Value k_90859 = c[0]; 
return Value(!equal(k_90859, TX(572)));
}
// glow 115854
Value w15082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90989 = c[0]; Value y_90990 = c[1]; Value r4_90991 = c[2]; Value v_90992 = c[3]; Value a2_90993 = c[4]; 
const Value t217632 = self; needObject(t217632); Value c2_90994 = get(t217632, NM(186), SITE(136880)); Value g_90995 = ({ const Value t217633 = c2_90994; ({ const Value t217634[] = {x_90989, y_90990, Value(0.0), x_90989, y_90990, r4_90991}; invoke(t217633, NM(44), SITE(136881), t217634, uint32_t(6)); }); });
(void)({ const Value t217635 = g_90995; ({ const Value t217636[] = {Value(0.0), ({ const Value t217637[] = {v_90992, a2_90993}; call(G.css3_3646, undefined, t217637, uint32_t(2)); })}; invoke(t217635, NM(45), SITE(136882), t217636, uint32_t(2)); }); });
(void)({ const Value t217638 = g_90995; ({ const Value t217639[] = {Value(0.4), ({ const Value t217640[] = {v_90992, Value((num(a2_90993) * 0.3))}; call(G.css3_3646, undefined, t217640, uint32_t(2)); })}; invoke(t217638, NM(45), SITE(136883), t217639, uint32_t(2)); }); });
(void)({ const Value t217641 = g_90995; ({ const Value t217642[] = {Value(1.0), ({ const Value t217643[] = {v_90992, Value(0.0)}; call(G.css3_3646, undefined, t217643, uint32_t(2)); })}; invoke(t217641, NM(45), SITE(136884), t217642, uint32_t(2)); }); });
(void)({ const Value t217644 = g_90995; set(c2_90994, NM(27), t217644, SITE(136885)); t217644; });
(void)({ const Value t217645 = c2_90994; ({ const Value t217646[] = {Value((num(x_90989) - num(r4_90991))), Value((num(y_90990) - num(r4_90991))), Value((2.0 * num(r4_90991))), Value((2.0 * num(r4_90991)))}; invoke(t217645, NM(46), SITE(136886), t217646, uint32_t(4)); }); });
return undefined;
}
// r4 116029
Value f15099(double i_91094, Value sd_91091) { Globals& G = *now_; 
return ({ const Value t217806[] = {sd_91091, Value(3.0), Value(i_91094)}; call(G.hash_268, undefined, t217806, uint32_t(3)); });
}
// icecream 116953
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91671 = c[0]; 
(void)({ const Value t219140 = E2_91671; ({ const Value t219141[] = {Value(2.0)}; invoke(t219140, NM(1730), SITE(137637), t219141, uint32_t(1)); }); });
if (less(get(E2_91671, NM(1141), SITE(137638)), Value(0.25), 1)) {
{
(void)({ const Value t219142 = E2_91671; ({ const Value t219143[] = {Value(1.0), Value((-2.1)), made(SHAPE(124), {TX(637), Value(1.0)})}; invoke(t219142, NM(425), SITE(137639), t219143, uint32_t(3)); }); });
(void)({ const Value t219144[] = {E2_91671, Value(2.0), Value((-2.9)), made(SHAPE(124), {TX(1240), Value(1.0)})}; call(G.kid2_3694, undefined, t219144, uint32_t(4)); });
(void)({ const Value t219145 = E2_91671; ({ const Value t219146[] = {Value(3.0), Value(2.4), made(SHAPE(2150), {TX(1413), TX(1002), Value(1.0), Value(0.0)})}; invoke(t219145, NM(425), SITE(137640), t219146, uint32_t(3)); }); });
}
}
return undefined;
}
// function 118476
Value w15278(const Call& c) { (void)c;   const Value K2_91855 = c.fn->held_()[0];  Value h4_91857 = c[0]; 
return Value((({ Value t219446 = get(K2_91855, NM(613), SITE(137858)); less(t219446, add(get(h4_91857, NM(60), SITE(137859)), Value(14.0)), 1); }) && ({ Value t219447 = get(K2_91855, NM(614), SITE(137860)); less(t219447, Value((num(get(h4_91857, NM(129), SITE(137861))) - 14.0)), 0); })));
}
// rock 120596
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92441 = c[0]; Value i_92442 = c[1]; Value B14_92443 = c[2]; Value T6_92444 = c[3]; Value P15_92445 = c[4]; Value mat5_92446 = c[5]; Value F6_92447 = c[6]; 
const Value t221128 = K2_92441; needObject(t221128); Value c2_92448 = get(t221128, NM(186), SITE(138796)); Value L5_92449 = get(t221128, NM(207), SITE(138797)); double y_92450 = 5.4;
for (Walk t221129(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t221129.next();) { Value x_92451 = t221129.now();
(void)({ const Value t221130 = P15_92445; ({ const Value t221131[] = {listed({listed({listed({x_92451, Value((y_92450 + 0.4))}), listed({x_92451, Value((y_92450 + 60.0))})})}), ({ const Value t221132[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92446, undefined, t221132, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92445, NM(302), SITE(138798))))))}; invoke(t221130, NM(210), SITE(138799), t221131, uint32_t(3)); }); });
}
for (Walk t221133(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t221133.next();) { Value x_92452 = t221133.now();
{
(void)({ const Value t221135 = ({ const Value t221134[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92446, undefined, t221134, uint32_t(1)); }); set(c2_92448, NM(289), t221135, SITE(138800)); t221135; });
(void)({ const double t221136 = Jmax(1.0, (0.14 * num(get(P15_92445, NM(302), SITE(138801))))); set(c2_92448, NM(290), Value(t221136), SITE(138802)); t221136; });
(void)({ const Value t221137 = c2_92448; invoke(t221137, NM(119), SITE(138803), nullptr, uint32_t(0)); });
(void)({ const Value t221138 = c2_92448; ({ const Value t221139[] = {({ const Value t221140 = B14_92443; ({ const Value t221141[] = {x_92452}; invoke(t221140, NM(481), SITE(138804), t221141, uint32_t(1)); }); }), ({ const Value t221142 = B14_92443; ({ const Value t221143[] = {Value(y_92450)}; invoke(t221142, NM(485), SITE(138805), t221143, uint32_t(1)); }); })}; invoke(t221138, NM(326), SITE(138806), t221139, uint32_t(2)); }); });
(void)({ const Value t221144 = c2_92448; ({ const Value t221145[] = {({ const Value t221146 = F6_92447; ({ const Value t221147[] = {x_92452}; invoke(t221146, NM(481), SITE(138807), t221147, uint32_t(1)); }); }), ({ const Value t221148 = F6_92447; ({ const Value t221149[] = {Value(y_92450)}; invoke(t221148, NM(485), SITE(138808), t221149, uint32_t(1)); }); })}; invoke(t221144, NM(276), SITE(138809), t221145, uint32_t(2)); }); });
(void)({ const Value t221150 = c2_92448; invoke(t221150, NM(291), SITE(138810), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t221151 = P15_92445; ({ const Value t221152[] = {({ Arr* t221153 = array(3); t221153->push(listed({listed({Value((-14.0)), Value((y_92450 + 0.5))}), listed({Value(14.0), Value((y_92450 + 0.5))})})); t221153->push(listed({listed({Value((-14.0)), Value(y_92450)}), listed({Value(14.0), Value(y_92450)})})); spread(t221153, ({ const Value t221154 = global(NM(122), SITE(138811)); ({ const Value t221155[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15396, "", 2, {Value(y_92450)}, 2))}; invoke(t221154, NM(123), SITE(138812), t221155, uint32_t(2)); }); })); Value{t221153}; }), ({ const Value t221156[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92446, undefined, t221156, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92445, NM(302), SITE(138813))))))}; invoke(t221151, NM(210), SITE(138814), t221152, uint32_t(3)); }); });
{ double e_92455 = (-3.0);
for (; (e_92455 <= 3.0); (e_92455 = (e_92455 + 1.0))) {
{
double x_92456 = (e_92455 * 4.0);
(void)({ const Value t221158 = P15_92445; ({ const Value t221159[] = {Value((x_92456 - 0.9)), Value((y_92450 - 0.28)), Value(1.8), Value(0.24), ({ const Value t221160[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92446, undefined, t221160, uint32_t(1)); })}; invoke(t221158, NM(488), SITE(138815), t221159, uint32_t(5)); }); });
(void)({ const Value t221163 = ({ const Value t221161 = K2_92441; ({ const Value t221162[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t221161, NM(479), SITE(138816), t221162, uint32_t(2)); }); }); set(c2_92448, NM(27), t221163, SITE(138817)); t221163; });
(void)({ const Value t221164 = c2_92448; ({ const Value t221165[] = {({ const Value t221166 = P15_92445; ({ const Value t221167[] = {Value((x_92456 - 0.8))}; invoke(t221166, NM(481), SITE(138818), t221167, uint32_t(1)); }); }), ({ const Value t221168 = P15_92445; ({ const Value t221169[] = {Value((y_92450 - 0.28))}; invoke(t221168, NM(485), SITE(138819), t221169, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92445, NM(302), SITE(138820))))), Value(Jmax(1.4, (0.07 * num(get(P15_92445, NM(302), SITE(138821))))))}; invoke(t221164, NM(46), SITE(138822), t221165, uint32_t(4)); }); });
(void)({ const Value t221170[] = {K2_92441, ({ const Value t221171 = P15_92445; ({ const Value t221172[] = {Value(x_92456)}; invoke(t221171, NM(481), SITE(138823), t221172, uint32_t(1)); }); }), ({ const Value t221173 = P15_92445; ({ const Value t221174[] = {Value((y_92450 - 0.4))}; invoke(t221173, NM(485), SITE(138824), t221174, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92445, NM(302), SITE(138825))))), G.WARM22_3818, Value((0.1 + (0.2 * num(get(L5_92449, NM(65), SITE(138826))))))}; call(G.glow3_3199, undefined, t221170, uint32_t(6)); });
}
} }
(void)({ const Value t221175[] = {K2_92441, P15_92445, Value((-13.7)), Value(y_92450), Value(2.6), Value(3.0), mat5_92446}; call(G.vine_3833, undefined, t221175, uint32_t(7)); });
(void)({ const Value t221176[] = {K2_92441, P15_92445, Value(13.4), Value(y_92450), Value(1.7), Value(5.0), mat5_92446}; call(G.vine_3833, undefined, t221176, uint32_t(7)); });
return undefined;
}
// function 121191
Value w15434(const Call& c) { (void)c;   const Value K2_92597 = c.fn->held_()[0];  Value q2_92601 = c[0]; 
return ({ const Value t221422 = K2_92597; ({ const Value t221423[] = {({ const Value t221424 = get(K2_92597, NM(207), SITE(138993)); ({ const Value t221425[] = {q2_92601}; invoke(t221424, NM(193), SITE(138994), t221425, uint32_t(1)); }); }), get(get(K2_92597, NM(207), SITE(138995)), NM(104), SITE(138996)), Value((0.3 * num(get(get(K2_92597, NM(207), SITE(138997)), NM(65), SITE(138998)))))}; invoke(t221422, NM(480), SITE(138999), t221423, uint32_t(3)); }); });
}
// blinker 121214
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92602 = c[0]; Value P15_92603 = c[1]; Value x_92604 = c[2]; Value y_92605 = c[3]; Value t221426 = c[4]; if (t221426.undef()) t221426 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92606 = t221426; Value t221427 = c[5]; if (t221427.undef()) t221427 = Value(2.6); Value per_92607 = t221427; Value t221428 = c[6]; if (t221428.undef()) t221428 = Value(0.0); Value off3_92608 = t221428; 
double on__92609 = ((Jmod((num(add(get(K2_92602, NM(507), SITE(139000)), off3_92608)) / num(per_92607)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t221429[] = {K2_92602, P15_92603, x_92604, y_92605, col_92606, Value(on__92609)}; call(G.c4_3881, undefined, t221429, uint32_t(6)); });
return undefined;
}
// function 121310
Value w15446(const Call& c) { (void)c;     Value __92670 = c[0]; Value e_92671 = c[1]; 
return Value((Jmod(num(e_92671), 2.0) == 0.0));
}
// g 121560
Value f15466(Value X__92850, Value K2_92830, Value q2_92831) { 
return ({ const Value t222107 = K2_92830; ({ const Value t222108[] = {(less(get(q2_92831, NM(522), SITE(139391)), Value(52.0), 0) ? ({ const Value t222109 = get(K2_92830, NM(515), SITE(139386)); ({ const Value t222110[] = {X__92850}; invoke(t222109, NM(42), SITE(139387), t222110, uint32_t(1)); }); }) : ({ const Value t222111 = get(K2_92830, NM(104), SITE(139388)); ({ const Value t222112[] = {X__92850, get(q2_92831, NM(522), SITE(139389))}; invoke(t222111, NM(81), SITE(139390), t222112, uint32_t(2)); }); })), get(q2_92831, NM(522), SITE(139392))}; invoke(t222107, NM(524), SITE(139393), t222108, uint32_t(2)); }); });
}
// snowOn2 122563
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value d_93463 = c[0]; 
Value l_93464 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93465 = 1.0;
for (; ({ double t223265 = i_93465; less(Value(t223265), lengthOf(l_93464, SITE(139962)), 0); }); (i_93465 = (i_93465 + 1.0))) {
if (less(d_93463, element(element(l_93464, i_93465), 0.0), 2)) {
return ({ const Value t223266[] = {element(element(l_93464, (i_93465 - 1.0)), 1.0), element(element(l_93464, i_93465), 1.0), Value(({ double t223268 = (num(d_93463) - num(element(element(l_93464, (i_93465 - 1.0)), 0.0))); (t223268 / ({ Value t223267 = element(element(l_93464, i_93465), 0.0); (num(t223267) - num(element(element(l_93464, (i_93465 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t223266, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// grove 125302
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93973 = c[0]; Value i_93974 = c[1]; Value T6_93975 = c[2]; 
Value P15_93976 = ({ const Value t224129[] = {K2_93973, T6_93975}; call(G.at10_4036, undefined, t224129, uint32_t(2)); }); Value s2_93977 = get(i_93974, NM(516), SITE(140398));
(void)({ const Value t224130[] = {K2_93973, P15_93976, listed({listed({Value((-13.0)), Value(14.0), TX(2447)}), listed({Value((-7.0)), Value(20.0), TX(2389)}), listed({Value((-2.0)), Value(23.0), TX(2389)}), listed({Value(3.0), Value(21.0), TX(2389)}), listed({Value(8.0), Value(18.0), TX(2447)}), listed({Value(13.0), Value(15.0), TX(2389)}), listed({Value(17.0), Value(9.0), TX(2390)}), listed({Value((-18.0)), Value(9.0), TX(2390)})}), s2_93977}; call(G.trees_4041, undefined, t224130, uint32_t(4)); });
(void)f3948(K2_93973, P15_93976, 2.0, 6.0, made(SHAPE(2213), {s2_93977, Value(false)}));
(void)({ const Value t224131[] = {K2_93973, P15_93976, Value((-4.4)), Value(4.2), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t224131, uint32_t(6)); });
(void)({ const Value t224132[] = {K2_93973, P15_93976, Value(7.0), Value(1.8)}; call(G.lantern_4030, undefined, t224132, uint32_t(4)); });
return undefined;
}
// function 125561
Value w15709(const Call& c) { (void)c;   const double a2_94174 = num(c.fn->held_()[0]);  Value __94175 = c[0]; Value k_94176 = c[1]; 
return listed({listed({Value(a2_94174), Value((0.4 + (num(k_94176) * 0.42)))}), listed({Value((a2_94174 + 2.8)), Value((0.4 + (num(k_94176) * 0.42)))})});
}
// function 125972
Value w15745(const Call& c) { (void)c;     Value __94467 = c[0]; Value e_94468 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94468) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94468) * 3.0))), Value(1.5)})});
}
// passhouse 126075
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94546 = c[0]; Value i_94547 = c[1]; Value T6_94548 = c[2]; 
Value P15_94549 = ({ const Value t225902[] = {K2_94546, T6_94548}; call(G.at10_4036, undefined, t225902, uint32_t(2)); }); Value f3_94550 = ({ const Value t225903[] = {K2_94546}; call(G.near6_3195, undefined, t225903, uint32_t(1)); }); Value s2_94551 = get(i_94547, NM(516), SITE(141320));
(void)({ const Value t225904 = P15_94549; ({ const Value t225905[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225906[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94550, undefined, t225906, uint32_t(1)); })}; invoke(t225904, NM(488), SITE(141321), t225905, uint32_t(5)); }); });
(void)({ const Value t225907[] = {K2_94546, P15_94549, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225908[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94550, undefined, t225908, uint32_t(1)); }), s2_94551}; call(G.lattice2_4029, undefined, t225907, uint32_t(8)); });
(void)({ const Value t225909 = P15_94549; ({ const Value t225910[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225911 = K2_94546; ({ const Value t225912[] = {({ const Value t225913 = K2_94546; ({ const Value t225914[] = {({ const Value t225915 = get(K2_94546, NM(207), SITE(141322)); ({ const Value t225916[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225915, NM(193), SITE(141323), t225916, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t225917[] = {K2_94546}; call(G.eve3_3928, undefined, t225917, uint32_t(1)); }))))}; invoke(t225913, NM(480), SITE(141324), t225914, uint32_t(3)); }); })}; invoke(t225911, NM(479), SITE(141325), t225912, uint32_t(1)); }); })}; invoke(t225909, NM(488), SITE(141326), t225910, uint32_t(5)); }); });
(void)({ const Value t225918[] = {K2_94546, P15_94549, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2462)}; call(G.noren_3942, undefined, t225918, uint32_t(8)); });
(void)({ const Value t225919 = P15_94549; ({ const Value t225920[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225921 = K2_94546; ({ const Value t225922[] = {({ const Value t225923 = K2_94546; ({ const Value t225924[] = {({ const Value t225925 = get(K2_94546, NM(207), SITE(141327)); ({ const Value t225926[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225925, NM(193), SITE(141328), t225926, uint32_t(1)); }); }), G.WARM25_3909, Value((0.3 + (0.5 * num(({ const Value t225927[] = {K2_94546}; call(G.eve3_3928, undefined, t225927, uint32_t(1)); })))))}; invoke(t225923, NM(480), SITE(141329), t225924, uint32_t(3)); }); })}; invoke(t225921, NM(479), SITE(141330), t225922, uint32_t(1)); }); })}; invoke(t225919, NM(488), SITE(141331), t225920, uint32_t(5)); }); });
(void)({ const Value t225928[] = {K2_94546, P15_94549, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225929[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94550, undefined, t225929, uint32_t(1)); }), made(SHAPE(2215), {Value(1.3), Value(1.0)})}; call(G.roof4_3937, undefined, t225928, uint32_t(8)); });
(void)({ const Value t225930[] = {K2_94546, P15_94549, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13726), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t225930, uint32_t(9)); });
(void)f3848(K2_94546, P15_94549, Value(9.6), s2_94551, MISSING);
(void)f3848(K2_94546, P15_94549, Value(10.8), add(s2_94551, Value(1.0)), MISSING);
{ double e_94552 = 0.0;
for (; (e_94552 < 3.0); (e_94552 = (e_94552 + 1.0))) {
(void)({ double t225934 = ((-10.6) - (e_94552 * 1.3)); Value t225935 = ({ Value t225932 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225932, e_94552); }); f3989(K2_94546, P15_94549, t225934, 2.9, t225935, ({ Value t225933 = listed({TX(13727), TX(13728), TX(13729)}); element(t225933, e_94552); }), undefined); });
} }
(void)({ const Value t225936 = P15_94549; ({ const Value t225937[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225938[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94550, undefined, t225938, uint32_t(1)); })}; invoke(t225936, NM(488), SITE(141332), t225937, uint32_t(5)); }); });
(void)({ const Value t225939[] = {K2_94546, P15_94549, TX(13730), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225940[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94550, undefined, t225940, uint32_t(1)); })}; call(G.down2_3927, undefined, t225939, uint32_t(7)); });
if ((less(({ const Value t225941[] = {K2_94546}; call(G.hourOf_3917, undefined, t225941, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225942[] = {K2_94546}; call(G.hourOf_3917, undefined, t225942, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225943[] = {K2_94546, add(get(i_94547, NM(103), SITE(141333)), Value(5.0)), Value((num(get(i_94547, NM(522), SITE(141334))) - 0.7)), Value(3.0), s2_94551, Value(9.0), made(SHAPE(1576), {TX(1324), TX(1388)})}; call(G.crowd3_4038, undefined, t225943, uint32_t(7)); });
}
{ double e_94553 = 0.0;
for (; (e_94553 < 3.0); (e_94553 = (e_94553 + 1.0))) {
if (less(({ const Value t225945 = T6_94548; ({ const Value t225946[] = {Value(e_94553)}; invoke(t225945, NM(61), SITE(141335), t225946, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225947[] = {K2_94546, Value(({ double t225948 = (num(get(i_94547, NM(103), SITE(141336))) - 12.0); (t225948 - (e_94553 * 5.4)); })), Value((num(get(i_94547, NM(522), SITE(141337))) - 2.0)), ({ Value t225949 = listed({TX(2439), TX(137), TX(2440)}); element(t225949, e_94553); }), Value(1.0), add(s2_94551, Value(e_94553))}; call(G.park3_4039, undefined, t225947, uint32_t(6)); });
}
} }
(void)({ const Value t225950[] = {K2_94546, P15_94549, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94551}; call(G.steam_3977, undefined, t225950, uint32_t(8)); });
return undefined;
}
// dryOf 129436
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value w_96186 = c[0]; Value doy_96187 = c[1]; 
return Value((truthy(({ const Value t229818 = get(get(w_96186, NM(104), SITE(143662)), NM(1465), SITE(143663)); truthy(t229818) ? t229818 : get(get(w_96186, NM(104), SITE(143664)), NM(1079), SITE(143665)); })) ? 0.0 : ({ Value t229817 = ({ const Value t229815[] = {doy_96187, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229815, uint32_t(3)); }); Jmax(num(t229817), (1.0 - num(({ const Value t229816[] = {doy_96187, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229816, uint32_t(3)); })))); })));
}
// across2 129948
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value l_96241 = c[0]; Value d_96242 = c[1]; 
double j_96243 = 1.0;
while ((({ double t229888 = j_96243; (t229888 < (num(lengthOf(l_96241, SITE(143731))) - 1.0)); }) && less(get(element(l_96241, j_96243), NM(473), SITE(143732)), d_96242, 0))) {
(j_96243 = (j_96243 + 1.0));
}
Value a2_96244 = element(l_96241, (j_96243 - 1.0)); Value b_96245 = element(l_96241, j_96243);
return ({ const Value t229889[] = {get(a2_96244, NM(140), SITE(143733)), get(b_96245, NM(140), SITE(143734)), ({ const Value t229890[] = {Value(({ double t229892 = (num(d_96242) - num(get(a2_96244, NM(473), SITE(143735)))); (t229892 / Jmax(0.01, ({ Value t229891 = get(b_96245, NM(473), SITE(143736)); (num(t229891) - num(get(a2_96244, NM(473), SITE(143737)))); }))); }))}; call(G.clamp4_264, undefined, t229890, uint32_t(1)); })}; call(G.mix3_265, undefined, t229889, uint32_t(3)); });
}
// lodge 131128
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96427 = c[0]; Value sc_96428 = c[1]; Value L5_96429 = c[2]; Value i_96430 = c[3]; 
const Value t230109 = T6_96427; needObject(t230109); Value a2_96431 = get(t230109, NM(60), SITE(143855)); Value box11_96432 = get(t230109, NM(488), SITE(143856)); Value m3_96433 = get(i_96430, NM(103), SITE(143857)); Value M7_96434 = get(G.THATCH2_1245, NM(58), SITE(143858)); Value R6_96435 = get(G.THATCH2_1245, NM(802), SITE(143859)); Value reed3_96436 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96439 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96447 = 0.0;
for (; (r4_96447 < 2.0); (r4_96447 = (r4_96447 + 1.0))) {
{
const Value t230111 = listOf(element(R6_96435, r4_96447)); Value x02_96448 = element(t230111, 0.0); Value o0_96449 = element(t230111, 1.0); Value y02_96450 = element(t230111, 2.0); const Value t230112 = listOf(element(R6_96435, (r4_96447 + 1.0))); Value x12_96451 = element(t230112, 0.0); Value o1_96452 = element(t230112, 1.0); Value y12_96453 = element(t230112, 2.0); double N8_96454 = 6.0;
for (Walk t230113(listed({Value((-1.0)), Value(1.0)})); t230113.next();) { Value e_96455 = t230113.now();
{
{ double n3_96456 = 0.0;
for (; (n3_96456 < N8_96454); (n3_96456 = (n3_96456 + 1.0))) {
{
double u_96457 = (((n3_96456 / N8_96454) * 2.0) - 1.0); double v_96458 = ((((n3_96456 + 1.0) / N8_96454) * 2.0) - 1.0); Value c2_96459 = f16136(({ const Value t230115[] = {reed3_96436, Value(({ double t230118 = f16137(({ double t230117 = ({ double t230116 = n3_96456; (t230116 + (r4_96447 * 7.0)); }); (t230117 + (less(e_96455, Value(0.0), 1) ? 3.0 : 0.0)); })); (t230118 * (less(e_96455, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4295, undefined, t230115, uint32_t(2)); }), sc_96428);
(void)({ const Value t230119 = L5_96429; ({ const Value t230120[] = {({ const Value t230121[] = {add(m3_96433, Value((u_96457 * num(x02_96448)))), add(M7_96434, Value((num(e_96455) * num(o0_96449)))), y02_96450}; call(a2_96431, undefined, t230121, uint32_t(3)); }), ({ const Value t230122[] = {add(m3_96433, Value((v_96458 * num(x02_96448)))), add(M7_96434, Value((num(e_96455) * num(o0_96449)))), y02_96450}; call(a2_96431, undefined, t230122, uint32_t(3)); }), ({ const Value t230123[] = {add(m3_96433, Value((v_96458 * num(x12_96451)))), add(M7_96434, Value((num(e_96455) * num(o1_96452)))), y12_96453}; call(a2_96431, undefined, t230123, uint32_t(3)); }), ({ const Value t230124[] = {add(m3_96433, Value((u_96457 * num(x12_96451)))), add(M7_96434, Value((num(e_96455) * num(o1_96452)))), y12_96453}; call(a2_96431, undefined, t230124, uint32_t(3)); }), c2_96459, Value(3.0)}; invoke(t230119, NM(767), SITE(143860), t230120, uint32_t(6)); }); });
}
} }
{ double n3_96460 = 0.0;
for (; (n3_96460 < 3.0); (n3_96460 = (n3_96460 + 1.0))) {
{
double u_96461 = (((n3_96460 / 3.0) * 2.0) - 1.0); double v_96462 = ((((n3_96460 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t230126 = L5_96429; ({ const Value t230127[] = {({ const Value t230128[] = {add(m3_96433, Value((num(e_96455) * num(x02_96448)))), add(M7_96434, Value((u_96461 * num(o0_96449)))), y02_96450}; call(a2_96431, undefined, t230128, uint32_t(3)); }), ({ const Value t230129[] = {add(m3_96433, Value((num(e_96455) * num(x02_96448)))), add(M7_96434, Value((v_96462 * num(o0_96449)))), y02_96450}; call(a2_96431, undefined, t230129, uint32_t(3)); }), ({ const Value t230130[] = {add(m3_96433, Value((num(e_96455) * num(x12_96451)))), add(M7_96434, Value((v_96462 * num(o1_96452)))), y12_96453}; call(a2_96431, undefined, t230130, uint32_t(3)); }), ({ const Value t230131[] = {add(m3_96433, Value((num(e_96455) * num(x12_96451)))), add(M7_96434, Value((u_96461 * num(o1_96452)))), y12_96453}; call(a2_96431, undefined, t230131, uint32_t(3)); }), f16136(({ const Value t230132[] = {reed3_96436, Value(({ double t230134 = f16137((({ double t230133 = n3_96460; (t230133 + (r4_96447 * 5.0)); }) + 2.0)); (t230134 * (less(e_96455, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim7_4295, undefined, t230132, uint32_t(2)); }), sc_96428), Value(3.0)}; invoke(t230126, NM(767), SITE(143861), t230127, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t230135 = listOf(element(R6_96435, 0.0)); Value x_96440 = element(t230135, 0.0); Value o_96441 = element(t230135, 1.0); Value y_96442 = element(t230135, 2.0); double f3_96443 = (num(y_96442) - 0.34); Value d_96444 = listed({listed({Value((-num(x_96440))), Value((-num(o_96441)))}), listed({x_96440, Value((-num(o_96441)))}), listed({x_96440, o_96441}), listed({Value((-num(x_96440))), o_96441})});
{ double n3_96463 = 0.0;
for (; (n3_96463 < 4.0); (n3_96463 = (n3_96463 + 1.0))) {
{
Value p_96464 = element(d_96444, n3_96463); Value q2_96465 = element(d_96444, Jmod((n3_96463 + 1.0), 4.0));
(void)({ const Value t230137 = L5_96429; ({ const Value t230138[] = {({ const Value t230139[] = {add(m3_96433, element(p_96464, 0.0)), add(M7_96434, element(p_96464, 1.0)), Value(f3_96443)}; call(a2_96431, undefined, t230139, uint32_t(3)); }), ({ const Value t230140[] = {add(m3_96433, element(q2_96465, 0.0)), add(M7_96434, element(q2_96465, 1.0)), Value(f3_96443)}; call(a2_96431, undefined, t230140, uint32_t(3)); }), ({ const Value t230141[] = {add(m3_96433, element(q2_96465, 0.0)), add(M7_96434, element(q2_96465, 1.0)), y_96442}; call(a2_96431, undefined, t230141, uint32_t(3)); }), ({ const Value t230142[] = {add(m3_96433, element(p_96464, 0.0)), add(M7_96434, element(p_96464, 1.0)), y_96442}; call(a2_96431, undefined, t230142, uint32_t(3)); }), ({ const Value t230143[] = {reed3_96436, Value((truthy(double(i32(n3_96463) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim7_4295, undefined, t230143, uint32_t(2)); }), Value(3.0)}; invoke(t230137, NM(767), SITE(143862), t230138, uint32_t(6)); }); });
}
} }
(void)({ const Value t230144[] = {T6_96427, L5_96429, m3_96433, listed({listed({x_96440, Value((num(M7_96434) - num(o_96441)))}), listed({x_96440, add(M7_96434, o_96441)}), listed({Value((-num(x_96440))), add(M7_96434, o_96441)}), listed({Value((-num(x_96440))), Value((num(M7_96434) - num(o_96441)))})}), Value(function(w16138, "", 0, {Value(f3_96443)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96440))), x_96440, Value((num(M7_96434) - num(o_96441))), add(M7_96434, o_96441)}), Value(10.0)}; call(G.soffit_4300, undefined, t230144, uint32_t(8)); });
(void)({ const Value t230145[] = {Value(((num(m3_96433) - num(element(element(R6_96435, 2.0), 0.0))) - 0.3)), add(add(m3_96433, element(element(R6_96435, 2.0), 0.0)), Value(0.3)), Value((num(M7_96434) - 0.5)), add(M7_96434, Value(0.5)), Value((num(element(element(R6_96435, 2.0), 2.0)) - 0.3)), add(element(element(R6_96435, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96432, undefined, t230145, uint32_t(7)); });
for (Walk t230146(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230146.next();) { Value s2_96466 = t230146.now();
{
(void)({ const Value t230147[] = {Value((num(add(m3_96433, s2_96466)) - 0.16)), add(add(m3_96433, s2_96466), Value(0.16)), Value((G.P13_4294 - 0.16)), Value((G.P13_4294 + 0.16)), Value(0.15), Value(f3_96443), wood5_96439}; call(box11_96432, undefined, t230147, uint32_t(7)); });
for (Walk t230148(listed({Value((-1.0)), Value(1.0)})); t230148.next();) { Value e_96467 = t230148.now();
(void)({ const Value t230149[] = {L5_96429, a2_96431, listed({add(m3_96433, s2_96466), Value(G.P13_4294), Value(2.6)}), listed({add(m3_96433, s2_96466), Value(({ double t230150 = G.P13_4294; (t230150 + (num(e_96467) * 1.7)); })), Value(f3_96443)}), Value(0.07), wood5_96439}; call(G.strut_4298, undefined, t230149, uint32_t(6)); });
}
}
}
return Value(f3_96443);
}
// tube 131456
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value l_96788 = c[0]; 
double s2_96789 = (-2.6);
(void)({ const Value t230645[] = {l_96788, Value(s2_96789), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4310, undefined, t230645, uint32_t(7)); });
for (Walk t230646(listed({Value(6.5), Value(9.5)})); t230646.next();) { Value y_96790 = t230646.now();
(void)({ const Value t230647[] = {l_96788, Value(s2_96789), Value(27.6), y_96790, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4310, undefined, t230647, uint32_t(8)); });
}
(void)({ const Value t230648[] = {l_96788, Value(s2_96789), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4310, undefined, t230648, uint32_t(8)); });
return undefined;
}
// wing3 132131
Value w16247(const Call& c) { Globals& G = *now_; (void)c;     Value e_97190 = c[0]; 
return Value(({ double t231162 = G.WING_4346; (t231162 + (0.1 * Jmax(0.0, (-num(e_97190))))); }));
}
// disc 132983
Value w16271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97263 = c[0]; Value y_97264 = c[1]; Value r4_97265 = c[2]; Value d_97266 = c[3]; Value c2_97267 = c[4]; Value t231245 = c[5]; if (t231245.undef()) t231245 = Value(3.0); Value k_97268 = t231245; 
if (!truthy(get(self, NM(1850), SITE(144517)))) {
{
(void)({ const Value t231246 = self; ({ const Value t231247[] = {listed({listed({Value((num(X_97263) - num(r4_97265))), Value((num(y_97264) - num(r4_97265))), d_97266}), listed({add(X_97263, r4_97265), Value((num(y_97264) - num(r4_97265))), d_97266}), listed({add(X_97263, r4_97265), add(y_97264, r4_97265), d_97266}), listed({Value((num(X_97263) - num(r4_97265))), add(y_97264, r4_97265), d_97266})}), c2_97267, k_97268}; invoke(t231246, NM(169), SITE(144518), t231247, uint32_t(3)); }); });
(void)({ const double t231249 = 1.0; set(({ Value t231248 = get(self, NM(116), SITE(144519)); element(t231248, (num(lengthOf(get(self, NM(116), SITE(144520)), SITE(144521))) - 1.0)); }), NM(171), Value(t231249), SITE(144522)); t231249; });
return undefined;
}
}
double a2_97269 = (num(r4_97265) * 0.414);
(void)({ const Value t231250 = self; ({ const Value t231251[] = {listed({listed({Value((num(X_97263) - a2_97269)), Value((num(y_97264) - num(r4_97265))), d_97266}), listed({add(X_97263, Value(a2_97269)), Value((num(y_97264) - num(r4_97265))), d_97266}), listed({add(X_97263, r4_97265), Value((num(y_97264) - a2_97269)), d_97266}), listed({Value((num(X_97263) - num(r4_97265))), Value((num(y_97264) - a2_97269)), d_97266})}), c2_97267, k_97268}; invoke(t231250, NM(169), SITE(144523), t231251, uint32_t(3)); }); });
(void)({ const Value t231252 = self; ({ const Value t231253[] = {Value((num(X_97263) - num(r4_97265))), add(X_97263, r4_97265), Value((num(y_97264) - a2_97269)), add(y_97264, Value(a2_97269)), d_97266, c2_97267, k_97268}; invoke(t231252, NM(568), SITE(144524), t231253, uint32_t(7)); }); });
(void)({ const Value t231254 = self; ({ const Value t231255[] = {listed({listed({Value((num(X_97263) - num(r4_97265))), add(y_97264, Value(a2_97269)), d_97266}), listed({add(X_97263, r4_97265), add(y_97264, Value(a2_97269)), d_97266}), listed({add(X_97263, Value(a2_97269)), add(y_97264, r4_97265), d_97266}), listed({Value((num(X_97263) - a2_97269)), add(y_97264, r4_97265), d_97266})}), c2_97267, k_97268}; invoke(t231254, NM(169), SITE(144525), t231255, uint32_t(3)); }); });
return undefined;
}
// plastic 133699
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97826 = c[0]; Value a2_97827 = c[1]; Value b_97828 = c[2]; 
{ double X_97829 = (std::ceil((num(a2_97827) / 2.0)) * 2.0);
for (; less(Value(X_97829), b_97828, 0); (void)(X_97829 = (X_97829 + 2.0))) {
{
Value c2_97830 = (truthy(double(i32(Jround((X_97829 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t232388 = K2_97826; ({ const Value t232389[] = {listed({listed({Value((X_97829 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97829 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97829 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97829 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t232390[] = {c2_97830, Value(0.92)}; call(G.dim10_4391, undefined, t232390, uint32_t(2)); })}; invoke(t232388, NM(169), SITE(145052), t232389, uint32_t(2)); }); });
(void)({ const Value t232391 = K2_97826; ({ const Value t232392[] = {Value((X_97829 + 0.35)), Value((X_97829 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t232393[] = {c2_97830, Value(0.78)}; call(G.dim10_4391, undefined, t232393, uint32_t(2)); })}; invoke(t232391, NM(568), SITE(145053), t232392, uint32_t(6)); }); });
(void)({ const Value t232394 = K2_97826; ({ const Value t232395[] = {Value((X_97829 + 0.1)), Value((X_97829 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t232396[] = {c2_97830, Value(1.06)}; call(G.dim10_4391, undefined, t232396, uint32_t(2)); })}; invoke(t232394, NM(675), SITE(145054), t232395, uint32_t(7)); }); });
}
} }
return undefined;
}
// reeds 133872
Value w16373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97994 = c[0]; Value a2_97995 = c[1]; Value b_97996 = c[2]; Value d_97997 = c[3]; 
{ double X_97998 = (std::ceil((num(a2_97995) / 2.0)) * 2.0);
for (; less(Value(X_97998), b_97996, 0); (void)(X_97998 = (X_97998 + 2.0))) {
{
Value c2_97999 = ({ const Value t232640[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t232641[] = {Value(81.0), Value(X_97998), add(get(K2_97994, NM(103), SITE(145148)), Value(2.0))}; call(G.hash_268, undefined, t232641, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t232640, uint32_t(2)); });
(void)({ const Value t232642 = K2_97994; ({ const Value t232643[] = {Value(X_97998), Value((X_97998 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t232644[] = {Value(82.0), Value(X_97998), add(get(K2_97994, NM(103), SITE(145149)), Value(2.0))}; call(G.hash_268, undefined, t232644, uint32_t(3)); }))))), d_97997, c2_97999}; invoke(t232642, NM(568), SITE(145150), t232643, uint32_t(6)); }); });
for (Walk t232645(listed({Value(0.25), Value(0.62)})); t232645.next();) { Value y_98000 = t232645.now();
(void)({ const Value t232646 = K2_97994; ({ const Value t232647[] = {Value(X_97998), Value((X_97998 + 1.98)), y_98000, add(y_98000, Value(0.05)), Value((num(d_97997) - 0.02)), ({ const Value t232648[] = {c2_97999, Value(0.72)}; call(G.dim10_4391, undefined, t232648, uint32_t(2)); })}; invoke(t232646, NM(568), SITE(145151), t232647, uint32_t(6)); }); });
}
(void)({ const Value t232649 = K2_97994; ({ const Value t232650[] = {Value(X_97998), Value((num(d_97997) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4392, NM(52), SITE(145152))}; invoke(t232649, NM(700), SITE(145153), t232650, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 133882
Value w16375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98001 = c[0]; Value X_98002 = c[1]; Value near14_98003 = c[2]; Value s2_98004 = c[3]; 
if ((less(s2_98004, Value(0.0), 0) && equal(get(K2_98001, NM(126), SITE(145154)), Value(1.0)))) {
{
Value c2_98005 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_98006 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_98007 = get(G.TOWER3_4411, NM(473), SITE(145155));
(void)({ const Value t232651 = K2_98001; ({ const Value t232652[] = {add(X_98002, Value(9.0)), D11_98007}; invoke(t232651, NM(81), SITE(145156), t232652, uint32_t(2)); }); });
(void)({ const Value t232653 = K2_98001; ({ const Value t232654[] = {add(X_98002, Value(3.0)), add(X_98002, Value(15.0)), D11_98007, add(D11_98007, Value(6.4)), Value(0.0), Value(6.4), c2_98005}; invoke(t232653, NM(488), SITE(145157), t232654, uint32_t(7)); }); });
(void)({ const Value t232655 = K2_98001; ({ const Value t232656[] = {add(X_98002, Value(2.4)), add(X_98002, Value(15.6)), Value((num(D11_98007) - 0.6)), add(D11_98007, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t232657[] = {c2_98005, Value(0.96)}; call(G.dim10_4391, undefined, t232657, uint32_t(2)); })}; invoke(t232655, NM(488), SITE(145158), t232656, uint32_t(7)); }); });
(void)({ const Value t232658 = K2_98001; ({ const Value t232659[] = {add(X_98002, Value(2.0)), add(X_98002, Value(16.0)), Value((num(D11_98007) - 1.1)), add(D11_98007, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t232660[] = {get(G.C2_4392, NM(65), SITE(145159)), Value(1.6)}; call(G.dim10_4391, undefined, t232660, uint32_t(2)); })}; invoke(t232658, NM(488), SITE(145160), t232659, uint32_t(7)); }); });
{ double q2_98008 = 0.0;
for (; (q2_98008 < 6.0); (q2_98008 = (q2_98008 + 1.0))) {
(void)({ const Value t232662 = K2_98001; ({ const Value t232663[] = {({ Value t232664 = add(X_98002, Value(2.9)); add(t232664, Value((q2_98008 * 2.1))); }), ({ Value t232665 = add(X_98002, Value(4.7)); add(t232665, Value((q2_98008 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_98007) - 0.63)), ((q2_98008 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_98006), Value(((q2_98008 == 2.0) ? 2.0 : 3.0))}; invoke(t232662, NM(568), SITE(145161), t232663, uint32_t(7)); }); });
} }
{ double q2_98009 = 0.0;
for (; (q2_98009 < 3.0); (q2_98009 = (q2_98009 + 1.0))) {
(void)({ const Value t232667 = K2_98001; ({ const Value t232668[] = {add(X_98002, Value(2.37)), Value(({ double t232669 = (num(D11_98007) - 0.3); (t232669 + (q2_98009 * 2.4)); })), ({ Value t232670 = add(D11_98007, Value(1.7)); add(t232670, Value((q2_98009 * 2.4))); }), Value(7.0), Value(8.6), g_98006}; invoke(t232667, NM(271), SITE(145162), t232668, uint32_t(6)); }); });
} }
for (Walk t232671(listed({Value(1.2), Value(3.8)})); t232671.next();) { Value y_98010 = t232671.now();
{ double q2_98011 = 0.0;
for (; (q2_98011 < 4.0); (q2_98011 = (q2_98011 + 1.0))) {
{
if (((q2_98011 == 0.0) && less(y_98010, Value(2.0), 1))) {
continue;
}
(void)({ const Value t232673 = K2_98001; ({ const Value t232674[] = {({ Value t232675 = add(X_98002, Value(4.0)); add(t232675, Value((q2_98011 * 2.7))); }), ({ Value t232676 = add(X_98002, Value(5.5)); add(t232676, Value((q2_98011 * 2.7))); }), y_98010, add(y_98010, Value(1.3)), Value((num(D11_98007) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t232673, NM(568), SITE(145163), t232674, uint32_t(6)); }); });
(void)({ const Value t232677 = K2_98001; ({ const Value t232678[] = {({ Value t232679 = add(X_98002, Value(3.9)); add(t232679, Value((q2_98011 * 2.7))); }), ({ Value t232680 = add(X_98002, Value(5.6)); add(t232680, Value((q2_98011 * 2.7))); }), Value((num(y_98010) - 0.1)), y_98010, Value((num(D11_98007) - 0.05)), ({ const Value t232681[] = {c2_98005, Value(1.08)}; call(G.dim10_4391, undefined, t232681, uint32_t(2)); })}; invoke(t232677, NM(568), SITE(145164), t232678, uint32_t(6)); }); });
}
} }
}
for (Walk t232682(listed({Value(0.0), Value(1.0)})); t232682.next();) { Value e_98012 = t232682.now();
{
Value R6_98014 = get(G.TOWER3_4411, NM(61), SITE(145165));
{ double i_98020 = 0.0;
for (; (i_98020 < 16.0); (i_98020 = (i_98020 + 1.0))) {
{
const Value t232684 = listOf(listed({f16377(i_98020), f16377((i_98020 + 1.0))})); Value p_98021 = element(t232684, 0.0); Value q2_98022 = element(t232684, 1.0); double w_98023 = 1.13;
(void)({ const Value t232685 = K2_98001; ({ const Value t232686[] = {listed({f16376(0.0, 0.0, 0.0, e_98012, D11_98007), ({ double t232687 = ((num(element(p_98021, 0.0)) * num(R6_98014)) * w_98023); f16376(t232687, ((num(element(p_98021, 1.0)) * num(R6_98014)) * w_98023), 0.0, e_98012, D11_98007); }), ({ double t232688 = ((num(element(q2_98022, 0.0)) * num(R6_98014)) * w_98023); f16376(t232688, ((num(element(q2_98022, 1.0)) * num(R6_98014)) * w_98023), 0.0, e_98012, D11_98007); }), f16376(0.0, 0.0, 0.0, e_98012, D11_98007)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t232685, NM(169), SITE(145166), t232686, uint32_t(2)); }); });
(void)({ const Value t232689 = K2_98001; ({ const Value t232690[] = {listed({f16376(0.0, 0.0, 0.03, e_98012, D11_98007), ({ double t232691 = (num(element(p_98021, 0.0)) * num(R6_98014)); f16376(t232691, (num(element(p_98021, 1.0)) * num(R6_98014)), 0.03, e_98012, D11_98007); }), ({ double t232692 = (num(element(q2_98022, 0.0)) * num(R6_98014)); f16376(t232692, (num(element(q2_98022, 1.0)) * num(R6_98014)), 0.03, e_98012, D11_98007); }), f16376(0.0, 0.0, 0.03, e_98012, D11_98007)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t232689, NM(169), SITE(145167), t232690, uint32_t(3)); }); });
}
} }
{ double i_98024 = 0.0;
for (; (i_98024 < 12.0); (i_98024 = (i_98024 + 1.0))) {
{
double u_98025 = std::sin(((i_98024 * M_PI) / 6.0)); double v_98026 = std::cos(((i_98024 * M_PI) / 6.0)); double w_98027 = (truthy(Jmod(i_98024, 3.0)) ? 0.028 : 0.055); double r0_98028 = (truthy(Jmod(i_98024, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t232694 = K2_98001; ({ const Value t232695[] = {listed({({ double t232696 = (((u_98025 * r0_98028) - (v_98026 * w_98027)) * num(R6_98014)); f16376(t232696, (((v_98026 * r0_98028) + (u_98025 * w_98027)) * num(R6_98014)), 0.05, e_98012, D11_98007); }), ({ double t232697 = (((u_98025 * r0_98028) + (v_98026 * w_98027)) * num(R6_98014)); f16376(t232697, (((v_98026 * r0_98028) - (u_98025 * w_98027)) * num(R6_98014)), 0.05, e_98012, D11_98007); }), ({ double t232698 = (((u_98025 * 0.94) + (v_98026 * w_98027)) * num(R6_98014)); f16376(t232698, (((v_98026 * 0.94) - (u_98025 * w_98027)) * num(R6_98014)), 0.05, e_98012, D11_98007); }), ({ double t232699 = (((u_98025 * 0.94) - (v_98026 * w_98027)) * num(R6_98014)); f16376(t232699, (((v_98026 * 0.94) + (u_98025 * w_98027)) * num(R6_98014)), 0.05, e_98012, D11_98007); })}), get(G.C2_4392, NM(65), SITE(145168))}; invoke(t232694, NM(169), SITE(145169), t232695, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t232700 = K2_98001; ({ const Value t232701[] = {add(X_98002, Value(9.0)), Value((num(D11_98007) - 0.5)), Value(7.8), made(SHAPE(2258), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t232700, NM(133), SITE(145170), t232701, uint32_t(4)); }); });
}
}
if ((less(s2_98004, Value(0.0), 0) && equal(get(K2_98001, NM(126), SITE(145171)), Value(1.0)))) {
{
Value x_98029 = add(X_98002, Value(18.0));
(void)({ const Value t232702 = K2_98001; ({ const Value t232703[] = {x_98029, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2256), {({ const Value t232705 = ({ const Value t232704[] = {Value(7.0)}; call(global(NM(122), SITE(145172)), undefined, t232704, uint32_t(1)); }); ({ const Value t232706[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t232705, NM(204), SITE(145173), t232706, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t232702, NM(1840), SITE(145174), t232703, uint32_t(5)); }); });
(void)({ const Value t232707 = K2_98001; ({ const Value t232708[] = {Value((num(x_98029) - 0.3)), add(x_98029, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t232707, NM(488), SITE(145175), t232708, uint32_t(7)); }); });
(void)({ const Value t232709 = K2_98001; ({ const Value t232710[] = {TX(13858), add(x_98029, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t232709, NM(1901), SITE(145176), t232710, uint32_t(6)); }); });
(void)({ const Value t232711 = K2_98001; ({ const Value t232712[] = {TX(13859), add(x_98029, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t232711, NM(1901), SITE(145177), t232712, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_98001, NM(514), SITE(145178))) - 400.0)) < 0.5)) {
{
Value Q6_98030 = add(get(K2_98001, NM(514), SITE(145179)), Value(2.336));
if (((less(Q6_98030, X_98002, 3) && less(Q6_98030, add(X_98002, Value(34.0)), 0)) && less(near14_98003, Value(0.0), 3))) {
{
(void)({ const Value t232713 = K2_98001; ({ const Value t232714[] = {Q6_98030, Value(0.1)}; invoke(t232713, NM(81), SITE(145180), t232714, uint32_t(2)); }); });
for (Walk t232715(listed({Value((-0.19)), Value(0.19)})); t232715.next();) { Value e_98033 = t232715.now();
for (Walk t232716(listed({Value(0.36), Value(0.66)})); t232716.next();) { Value y_98034 = t232716.now();
{
(void)({ const Value t232717 = K2_98001; ({ const Value t232718[] = {add(Q6_98030, e_98033), y_98034, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t232717, NM(349), SITE(145181), t232718, uint32_t(5)); }); });
(void)({ const Value t232719 = K2_98001; ({ const Value t232720[] = {Value((num(add(Q6_98030, e_98033)) - 0.008)), add(add(Q6_98030, e_98033), Value(0.008)), Value((num(y_98034) - 0.24)), Value((num(y_98034) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t232719, NM(568), SITE(145182), t232720, uint32_t(6)); }); });
}
}
}
Value g_98031 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_98032 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t232721(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t232721.next();) { const Value t232722 = listOf(t232721.now()); Value a2_98035 = element(t232722, 0.0); Value h4_98036 = element(t232722, 1.0);
{
(void)({ const Value t232723 = K2_98001; ({ const Value t232724[] = {listed({listed({Value((num(add(Q6_98030, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_98030, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_98030, Value(0.62)), a2_98035), Value(0.01)), h4_98036, Value((-0.07))}), listed({Value((num(add(add(Q6_98030, Value(0.62)), a2_98035)) - 0.01)), h4_98036, Value((-0.07))})}), g_98031}; invoke(t232723, NM(169), SITE(145183), t232724, uint32_t(2)); }); });
(void)({ const Value t232725 = K2_98001; ({ const Value t232726[] = {add(add(Q6_98030, Value(0.62)), a2_98035), add(h4_98036, Value(0.03)), Value(0.042), Value((-0.075)), b_98032}; invoke(t232725, NM(349), SITE(145184), t232726, uint32_t(5)); }); });
(void)({ const Value t232727 = K2_98001; ({ const Value t232728[] = {add(add(Q6_98030, Value(0.62)), a2_98035), Value((num(h4_98036) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t232729[] = {g_98031, Value(0.8)}; call(G.dim10_4391, undefined, t232729, uint32_t(2)); })}; invoke(t232727, NM(349), SITE(145185), t232728, uint32_t(5)); }); });
}
}
for (Walk t232730(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t232730.next();) { const Value t232731 = listOf(t232730.now()); Value a2_98037 = element(t232731, 0.0); Value y_98038 = element(t232731, 1.0); Value w_98039 = element(t232731, 2.0);
(void)({ const Value t232732 = K2_98001; ({ const Value t232733[] = {listed({listed({add(Q6_98030, Value(0.62)), y_98038, Value((-0.072))}), listed({add(add(Q6_98030, Value(0.62)), a2_98037), add(y_98038, w_98039), Value((-0.072))}), listed({({ Value t232734 = add(Q6_98030, Value(0.62)); add(t232734, Value((num(a2_98037) * 0.7))); }), add(y_98038, Value((num(w_98039) * 0.3))), Value((-0.072))}), listed({add(Q6_98030, Value(0.62)), Value((num(y_98038) - 0.03)), Value((-0.072))})}), g_98031}; invoke(t232732, NM(169), SITE(145186), t232733, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// lat 136262
Value w16520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98726 = c[0]; Value f3_98727 = c[1]; Value z_98728 = c[2]; 
return Value((less(side8_98726, Value(0.0), 0) ? (30.0 - num(z_98728)) : (num(add(get(f3_98727, NM(770), SITE(146429)), z_98728)) - 35.6)));
}
// V5 136694
Value f16620(double i_99293, double j_99294, double nu_99261, double nv_99262, Value d_99245, Value F6_99248, Value pt_99249, Value G23_99260, Value out10_99253) { 
double u_99295 = (((i_99293 / nu_99261) * M_PI) * 2.0); double e_99296 = ((Jpow((j_99294 / nv_99262), 0.86) * M_PI) / 2.0); double r4_99297 = std::cos(e_99296); Value X_99298 = ({ Value t235596 = get(d_99245, NM(331), SITE(146864)); add(t235596, Value(((num(get(d_99245, NM(329), SITE(146865))) * r4_99297) * std::cos(u_99295)))); }); Value z_99299 = ({ Value t235597 = get(d_99245, NM(1753), SITE(146866)); add(t235597, Value(((num(get(d_99245, NM(329), SITE(146867))) * r4_99297) * std::sin(u_99295)))); }); Value f3_99300 = ({ const Value t235598[] = {X_99298}; call(F6_99248, undefined, t235598, uint32_t(1)); }); Value p_99301 = ({ const Value t235599[] = {f3_99300, Value((30.0 - num(z_99299))), Value(0.0)}; call(pt_99249, undefined, t235599, uint32_t(3)); });
(void)({ const double t235601 = ({ double t235600 = (num(G23_99260) - num(get(out10_99253, NM(8), SITE(146868)))); (t235600 + (num(get(d_99245, NM(227), SITE(146869))) * std::sin(e_99296))); }); put(p_99301, Value(1.0), Value(t235601)); t235601; });
(void)({ const Value t235602 = p_99301; ({ const Value t235603[] = {X_99298, Value((30.0 - num(z_99299)))}; invoke(t235602, NM(2), SITE(146870), t235603, uint32_t(2)); }); });
return p_99301;
}
// function 136753
Value w16638(const Call& c) { (void)c;   const Value clip2_99383 = c.fn->held_()[0]; const Value side8_99387 = c.fn->held_()[1]; const Value z0_99394 = c.fn->held_()[2]; const Value k_99376 = c.fn->held_()[3];  Value f3_99395 = c[0]; 
Value z2_99396 = (truthy(clip2_99383) ? ({ const Value t235667[] = {side8_99387, get(f3_99395, NM(103), SITE(146890)), z0_99394}; call(clip2_99383, undefined, t235667, uint32_t(3)); }) : z0_99394); Value shut3_99397 = ({ const Value t235670 = clip2_99383; !truthy(t235670) ? t235670 : ({ const Value t235668 = get(get(k_99376, NM(1424), SITE(146891)), NM(2939), SITE(146892)); ({ const Value t235669[] = {Value(function(w16639, "", 1, {f3_99395}, 2))}; invoke(t235668, NM(73), SITE(146893), t235669, uint32_t(1)); }); }); });
return Value((less(side8_99387, Value(0.0), 0) ? ({ double t235671 = (30.0 - num(z2_99396)); Jmin(t235671, (truthy(shut3_99397) ? (-8.6) : (-num(get(f3_99395, NM(768), SITE(146894)))))); }) : ({ double t235672 = (num(add(get(f3_99395, NM(770), SITE(146895)), z2_99396)) - 35.6); Jmax(t235672, num((truthy(shut3_99397) ? add(get(f3_99395, NM(770), SITE(146896)), Value(1.6)) : get(f3_99395, NM(774), SITE(146897))))); })));
}
// function 136827
Value w16657(const Call& c) { (void)c;   const Value o_99465 = c.fn->held_()[0];  Value f3_99480 = c[0]; 
return Value((num(({ const Value t235826[] = {f3_99480}; call(o_99465, undefined, t235826, uint32_t(1)); })) - 2.2));
}
// lean2 137746
Value w16793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100125 = c[0]; Value y_100126 = c[1]; 
return (equal(get(s2_100125, NM(83), SITE(147823)), TX(1085)) ? ({ Value t236704 = get(s2_100125, NM(129), SITE(147805)); add(t236704, Value(({ Value t236703 = ({ const Value t236699[] = {Value(({ double t236700 = (num(y_100126) - num(get(s2_100125, NM(368), SITE(147806)))); (t236700 / num(get(s2_100125, NM(140), SITE(147807)))); }))}; call(G.clamp4_264, undefined, t236699, uint32_t(1)); }); (num(t236703) * num(({ const Value t236701[] = {Value((({ Value t236702 = get(s2_100125, NM(4), SITE(147808)); (num(t236702) - num(get(s2_100125, NM(13), SITE(147809)))); }) / 2.0)), Value(0.0), Value((num(get(s2_100125, NM(1084), SITE(147810))) / 2.0))}; call(G.clamp4_264, undefined, t236701, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t236710 = ({ const Value t236709 = get(s2_100125, NM(491), SITE(147818)); !truthy(t236709) ? t236709 : Value(!equal(get(get(s2_100125, NM(491), SITE(147819)), NM(83), SITE(147820)), TX(143))); }); !truthy(t236710) ? t236710 : Value(less(y_100126, get(get(s2_100125, NM(491), SITE(147821)), NM(368), SITE(147822)), 1)); })) ? ({ Value t236708 = get(s2_100125, NM(129), SITE(147811)); add(t236708, Value((({ Value t236707 = ({ const Value t236705[] = {Value(({ double t236706 = (num(y_100126) - num(get(get(s2_100125, NM(491), SITE(147812)), NM(368), SITE(147813)))); (t236706 / num(get(get(s2_100125, NM(491), SITE(147814)), NM(140), SITE(147815)))); }))}; call(G.clamp4_264, undefined, t236705, uint32_t(1)); }); (num(t236707) * num(get(s2_100125, NM(1084), SITE(147816)))); }) / 2.0))); }) : get(s2_100125, NM(129), SITE(147817))));
}
// function 138984
Value w16860(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100265 = c.fn->held_()[0]; const Value Q6_100264 = c.fn->held_()[1]; const Value dt_100259 = c.fn->held_()[2];  Value i_100273 = c[0]; 
return ({ const Value t236975[] = {element(get(P15_100265, NM(140), SITE(148026)), i_100273), element(get(Q6_100264, NM(140), SITE(148027)), i_100273), Value(f16858(11.0, dt_100259))}; call(G.mix9_4554, undefined, t236975, uint32_t(3)); });
}
// bit 139264
Value w16877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100333 = c[0]; Value x_100334 = c[1]; Value y_100335 = c[2]; Value vx_100336 = c[3]; Value vy_100337 = c[4]; Value a2_100338 = c[5]; Value b_100339 = c[6]; Value t237065 = c[7]; if (t237065.undef()) t237065 = Value(0.0); Value spin_100340 = t237065; 
Value s2_100341 = get(self, NM(365), SITE(148094)); double i_100342 = (num(get(self, NM(3460), SITE(148095))) * 11.0);
(void)({ const double t237067 = ({ Value t237066 = add(get(self, NM(3460), SITE(148096)), Value(1.0)); Jmod(num(t237066), G.NB_4582); }); set(self, NM(3460), Value(t237067), SITE(148097)); t237067; });
(void)({ const Value t237068 = x_100334; put(s2_100341, Value(i_100342), t237068); t237068; });
(void)({ const Value t237069 = y_100335; put(s2_100341, Value((i_100342 + 1.0)), t237069); t237069; });
(void)({ const Value t237070 = vx_100336; put(s2_100341, Value((i_100342 + 2.0)), t237070); t237070; });
(void)({ const Value t237071 = vy_100337; put(s2_100341, Value((i_100342 + 3.0)), t237071); t237071; });
(void)({ const double t237073 = ({ Value t237072 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t237072) * G.TAU58_4571); }); put(s2_100341, Value((i_100342 + 4.0)), Value(t237073)); t237073; });
(void)({ const Value t237075 = ({ const Value t237074 = spin_100340; truthy(t237074) ? t237074 : Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_100341, Value((i_100342 + 5.0)), t237075); t237075; });
(void)({ const Value t237076 = a2_100338; put(s2_100341, Value((i_100342 + 6.0)), t237076); t237076; });
(void)({ const Value t237077 = b_100339; put(s2_100341, Value((i_100342 + 7.0)), t237077); t237077; });
(void)({ const Value t237078 = type_100333; put(s2_100341, Value((i_100342 + 8.0)), t237078); t237078; });
(void)({ const double t237079 = 1.0; put(s2_100341, Value((i_100342 + 9.0)), Value(t237079)); t237079; });
(void)({ const double t237080 = 0.0; put(s2_100341, Value((i_100342 + 10.0)), Value(t237080)); t237080; });
{
Value Z7_100343 = get(self, NM(883), SITE(148098)); double j_100344 = ((i_100342 / 11.0) * 3.0); Value q2_100345 = ({ const Value t237081[] = {({ const Value t237083 = add(({ const Value t237082 = get(self, NM(1973), SITE(148099)); truthy(t237082) ? t237082 : Value(0.0); }), Value(1.0)); set(self, NM(1973), t237083, SITE(148100)); t237083; })}; call(G.aside3_4588, undefined, t237081, uint32_t(1)); });
(void)({ const Value t237084 = element(q2_100345, 0.0); put(Z7_100343, Value(j_100344), t237084); t237084; });
(void)({ const double t237087 = ({ Value t237086 = element(q2_100345, 1.0); (num(t237086) * num(({ const Value t237085 = element(G.WIDE12_4587, type_100333); truthy(t237085) ? t237085 : Value(1.0); }))); }); put(Z7_100343, Value((j_100344 + 1.0)), Value(t237087)); t237087; });
(void)({ const Value t237088 = element(q2_100345, 2.0); put(Z7_100343, Value((j_100344 + 2.0)), t237088); t237088; });
}
return Value(i_100342);
}
// hang2 140648
Value w16902(const Call& c) { (void)c;     Value sc_100469 = c[0]; Value out10_100470 = c[1]; Value V5_100471 = c[2]; 
if (truthy(lengthOf(V5_100471, SITE(148396)))) {
(void)({ const Value t237556 = get(out10_100470, NM(637), SITE(148397)); ({ const Value t237557[] = {made(SHAPE(2310), {TX(969), get(out10_100470, NM(103), SITE(148398)), Value(true), Value(true), ({ const Value t237558 = get(sc_100469, NM(537), SITE(148399)); ({ const Value t237559[] = {TX(2618), ({ const Value t237560[] = {V5_100471}; construct(global(NM(205), SITE(148400)), t237560, uint32_t(1)); })}; invoke(t237558, NM(1890), SITE(148401), t237559, uint32_t(2)); }); }), made(SHAPE(2292), {f4932(sc_100469), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16903, "free", 0, {}, 0))})})}; invoke(t237556, NM(2), SITE(148402), t237557, uint32_t(1)); }); });
}
return undefined;
}
// yields 141415
Value w16976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100731 = c[0]; Value side8_100732 = c[1]; Value o_100733 = c[2]; Value h4_100734 = c[3]; Value t238136 = c[4]; if (t238136.undef()) t238136 = Value(std::fabs(num(({ const Value t238137[] = {p_100731, Value((num(side8_100732) * num(o_100733)))}; call(G.bow2_4175, undefined, t238137, uint32_t(2)); })))); Value r4_100735 = t238136; 
if (truthy(({ const bool t238138 = (less(o_100733, Value(500.0), 0) || less(r4_100735, Value(450.0), 0)); t238138 ? Value(t238138) : get(get(self, NM(4), SITE(148862)), NM(457), SITE(148863)); }))) {
return h4_100734;
}
if (truthy(get(p_100731, NM(1856), SITE(148864)))) {
return h4_100734;
}
const Value t238141 = listOf(({ const Value t238139 = get(self, NM(174), SITE(148865)); ({ const Value t238140[] = {get(p_100731, NM(103), SITE(148866)), Value((num(side8_100732) * num(r4_100735)))}; invoke(t238139, NM(1059), SITE(148867), t238140, uint32_t(2)); }); })); Value x_100736 = element(t238141, 0.0); Value z_100737 = element(t238141, 2.0); double i0_100738 = Jmax(0.0, std::ceil(({ double t238143 = ({ Value t238142 = get(p_100731, NM(103), SITE(148868)); (num(t238142) - G.REACH9_4699); }); (t238143 / G.KNOT_4158); }))); double i1_100739 = std::floor(({ Value t238145 = ({ Value t238144 = get(p_100731, NM(103), SITE(148869)); add(t238144, Value(G.REACH9_4699)); }); (num(t238145) / G.KNOT_4158); }));
double u_100740 = 0.0; double at19_100741 = 0.0; double near14_100742 = 1000000000.0;
{ double i_100749 = i0_100738;
for (; (i_100749 <= i1_100739); (i_100749 = (i_100749 + 1.0))) {
{
Value q3_100750 = ({ const Value t238147 = get(self, NM(174), SITE(148870)); ({ const Value t238148[] = {Value(i_100749)}; invoke(t238147, NM(1855), SITE(148871), t238148, uint32_t(1)); }); }); double d_100751 = ({ double t238149 = (num(element(q3_100750, 0.0)) - num(x_100736)); Jhypot(t238149, (num(element(q3_100750, 1.0)) - num(z_100737))); });
if (less(Value(d_100751), r4_100735, 1)) {
continue;
}
double v_100752 = ({ Value t238155 = ({ const Value t238150[] = {Value(((num(r4_100735) - d_100751) / num(r4_100735))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t238150, uint32_t(3)); }); (num(t238155) * num(({ const Value t238151[] = {Value(({ double t238154 = G.REACH9_4699; (t238154 - std::fabs(({ double t238153 = ({ double t238152 = i_100749; (t238152 * G.KNOT_4158); }); (t238153 - num(get(p_100731, NM(103), SITE(148872)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238151, uint32_t(3)); }))); });
if (((v_100752 > u_100740) || ((v_100752 == u_100740) && (d_100751 < near14_100742)))) {
{
(void)(u_100740 = v_100752);
(void)(at19_100741 = ({ double t238156 = i_100749; (t238156 * G.KNOT_4158); }));
(void)(near14_100742 = d_100751);
}
}
}
} }
if ((u_100740 <= 0.0)) {
return h4_100734;
}
const Value t238159 = listOf(({ const Value t238157 = get(self, NM(174), SITE(148873)); ({ const Value t238158[] = {x_100736, z_100737, Value(at19_100741)}; invoke(t238157, NM(432), SITE(148874), t238158, uint32_t(3)); }); })); Value s2_100743 = element(t238159, 0.0); Value l_100744 = element(t238159, 1.0); Value q2_100745 = ({ const Value t238160 = self; ({ const Value t238161[] = {s2_100743, G.EMPTY_4701}; invoke(t238160, NM(178), SITE(148875), t238161, uint32_t(2)); }); }); double k_100746 = (less(l_100744, Value(0.0), 0) ? (-1.0) : 1.0); double e_100747 = (k_100746 * Jmin(std::fabs(num(({ const Value t238162[] = {q2_100745, l_100744}; call(G.unbow_4177, undefined, t238162, uint32_t(2)); }))), 4000.0)); double g_100748 = (({ Value t238168 = get(q2_100745, NM(552), SITE(148876)); Jmin(num(t238168), num(({ const Value t238163 = self; ({ const Value t238164[] = {({ Obj* t238165 = object(2); copyInto(t238165, q2_100745); t238165->put(NM(103), s2_100743); Value{t238165}; }), Value(k_100746), Value(std::fabs(e_100747)), ({ const Value t238166 = self; ({ const Value t238167[] = {q2_100745, Value(e_100747)}; invoke(t238166, NM(776), SITE(148877), t238167, uint32_t(2)); }); })}; invoke(t238163, NM(3486), SITE(148878), t238164, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100734, Value(g_100748), 1) ? ({ const Value t238169[] = {h4_100734, Value(g_100748), Value(u_100740)}; call(G.mix3_265, undefined, t238169, uint32_t(3)); }) : h4_100734);
}
// f3 141450
Value f16980(Value X_100787, Value f0_100773, double out10_100777, Value H8_100778) { Globals& G = *now_; 
Value h4_100788 = ({ const Value t238228[] = {X_100787}; call(f0_100773, undefined, t238228, uint32_t(1)); });
return (((out10_100777 > 0.0) && less(h4_100788, H8_100778, 1)) ? ({ const Value t238229[] = {h4_100788, H8_100778, Value(out10_100777)}; call(G.mix3_265, undefined, t238229, uint32_t(3)); }) : h4_100788);
}
// col 142451
Value w17145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101672 = c[0]; Value out10_101673 = c[1]; 
Value c2_101674 = ({ const Value t240065 = get(self, NM(174), SITE(150508)); ({ const Value t240066[] = {s2_101672, Value(object())}; invoke(t240065, NM(81), SITE(150509), t240066, uint32_t(2)); }); }); Value q2_101675 = ({ const Value t240067 = get(self, NM(4), SITE(150510)); ({ const Value t240068[] = {s2_101672}; invoke(t240067, NM(661), SITE(150511), t240068, uint32_t(1)); }); }); Value st6_101676 = ({ const Value t240069 = get(out10_101673, NM(100), SITE(150512)); ({ const Value t240070[] = {Value(function(w17146, "", 1, {s2_101672}, 2))}; invoke(t240069, NM(208), SITE(150513), t240070, uint32_t(1)); }); });
return ({ Obj* t240071 = object(11); t240071->put(NM(103), s2_101672); copyInto(t240071, ({ const Value t240072 = get(self, NM(174), SITE(150514)); ({ const Value t240073[] = {s2_101672, Value(object())}; invoke(t240072, NM(1197), SITE(150515), t240073, uint32_t(2)); }); })); t240071->put(NM(7), Value(({ Value t240074 = get(c2_101674, NM(7), SITE(150516)); (num(t240074) - num(get(out10_101673, NM(7), SITE(150517)))); }))); t240071->put(NM(8), Value(({ Value t240075 = get(c2_101674, NM(8), SITE(150518)); (num(t240075) - num(get(out10_101673, NM(8), SITE(150519)))); }))); t240071->put(NM(522), Value(({ Value t240076 = get(c2_101674, NM(522), SITE(150520)); (num(t240076) - num(get(out10_101673, NM(522), SITE(150521)))); }))); t240071->put(NM(186), Value(std::cos(num(get(c2_101674, NM(60), SITE(150522)))))); t240071->put(NM(126), Value(std::sin(num(get(c2_101674, NM(60), SITE(150523)))))); t240071->put(NM(552), get(c2_101674, NM(8), SITE(150524))); t240071->put(NM(768), Value((num(({ const Value t240077[] = {q2_101675}; call(G.farOf_299, undefined, t240077, uint32_t(1)); })) - 30.0))); t240071->put(NM(774), ({ double t240082 = (30.0 - num(({ const Value t240078[] = {q2_101675}; call(G.nearOf_298, undefined, t240078, uint32_t(1)); }))); add(Value(t240082), (truthy(st6_101676) ? ({ const Value t240079 = self; ({ const Value t240080[] = {st6_101676, s2_101672, Value((30.0 - num(({ const Value t240081[] = {q2_101675}; call(G.nearOf_298, undefined, t240081, uint32_t(1)); }))))}; invoke(t240079, NM(1533), SITE(150525), t240080, uint32_t(3)); }); }) : Value(0.0))); })); t240071->put(NM(770), Value((30.0 - num(({ const Value t240083[] = {q2_101675}; call(G.nearOf_298, undefined, t240083, uint32_t(1)); }))))); Value{t240071}; });
}
// plant 142560
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101802 = c[0]; Value S03_101803 = c[1]; const Value t240270 = c[2]; needObject(t240270); Value tun_101804 = get(t240270, NM(1797), SITE(150679)); Value bri_101805 = get(t240270, NM(1813), SITE(150680)); Value town2_101806 = get(t240270, NM(462), SITE(150681)); Value stops2_101807 = get(t240270, NM(1814), SITE(150682)); 
Value w_101808 = get(self, NM(4), SITE(150683)); Value st6_101809 = get(self, NM(268), SITE(150684)); Value all6_101810 = ({ const Value t240272 = out10_101802; Value t240271 = get(t240272, NM(292), SITE(150685)); if (!truthy(t240271)) { t240271 = Value(array()); set(t240272, NM(292), t240271, SITE(150686)); } t240271; }); Value S110_101811 = add(S03_101803, Value(100.0)); Value Z7_101812 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101813 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101814 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land3_101815 = get(st6_101809, NM(104), SITE(150687));
if (!truthy(land3_101815)) {
return undefined;
}
Value w2_101816 = get(st6_101809, NM(4), SITE(150688)); Value ch2_101817 = ({ const Value t240273 = w2_101816; ({ const Value t240274[] = {add(S03_101803, Value(50.0))}; invoke(t240273, NM(455), SITE(150689), t240274, uint32_t(1)); }); }); Value RGN_101819 = Value(function(w17175, "RGN", 1, {w_101808, self}, 2));
Value domes2_101820 = ({ const Value t240280 = ({ Value t240276; t240276 = ({ const Value t240279 = ({ const Value t240277 = get(self, NM(548), SITE(150690)); if (t240277.none()) goto L240275; ({ const Value t240278[] = {S03_101803, S110_101811}; invoke(t240277, NM(450), SITE(150691), t240278, uint32_t(2)); }); }); if (t240279.none()) goto L240275; get(t240279, NM(3439), SITE(150692)); }); L240275: t240276; }); truthy(t240280) ? t240280 : Value(array()); }); Value rl2_101821 = ({ const Value t240285 = ({ Value t240282; t240282 = ({ const Value t240283 = get(self, NM(342), SITE(150693)); if (t240283.none()) goto L240281; ({ const Value t240284[] = {S03_101803, S110_101811}; invoke(t240283, NM(450), SITE(150694), t240284, uint32_t(2)); }); }); L240281: t240282; }); truthy(t240285) ? t240285 : Value(array()); });
for (Walk t240286(listed({Value((-1.0)), Value(1.0)})); t240286.next();) { Value side8_101828 = t240286.now();
{ double r4_101829 = 0.0;
for (; (r4_101829 < 5.0); (r4_101829 = (r4_101829 + 1.0))) {
{
Value n3_101830 = element(n0_101814, r4_101829); Value z_101831 = element(Z7_101812, r4_101829); Value slot_101832 = element(S44_101813, r4_101829);
Value g_101833 = ({ const Value t240288 = st6_101809; ({ const Value t240289[] = {n3_101830, add(S03_101803, Value(50.0))}; invoke(t240288, NM(1809), SITE(150695), t240289, uint32_t(2)); }); });
if (!truthy(g_101833)) {
continue;
}
{ double i_101834 = std::ceil((num(S03_101803) / num(slot_101832)));
for (; less(Value((i_101834 * num(slot_101832))), S110_101811, 0); (i_101834 = (i_101834 + 1.0))) {
{ double e_101835 = 0.0;
for (; (e_101835 < 3.0); (e_101835 = (e_101835 + 1.0))) {
{
Value thick_101836 = ({ const Value t240292[] = {Value(((num(({ const Value t240293[] = {Value(f17174(i_101834, slot_101832))}; call(RGN_101819, undefined, t240293, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t240292, uint32_t(1)); }); bool more8_101837 = (e_101835 > 0.0);
if ((more8_101837 && less(({ const Value t240294[] = {get(w_101808, NM(516), SITE(150696)), Value(36.0), Value(i_101834), Value(({ double t240296 = ({ double t240295 = r4_101829; (t240295 + (7.0 * e_101835)); }); (t240296 + (less(side8_101828, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t240294, uint32_t(4)); }), thick_101836, 1))) {
continue;
}
double X0_101838 = ((i_101834 + 0.3) * num(slot_101832)); double mir2_101839 = ((less(side8_101828, Value(0.0), 1) || more8_101837) ? ({ double t240298 = Jround(((num(({ Value t240297 = get(ch2_101817, NM(461), SITE(150697)); add(t240297, get(ch2_101817, NM(101), SITE(150698))); })) - X0_101838) / num(slot_101832))); (t240298 + (e_101835 * 97.0)); }) : i_101834);
Value o_101840 = ({ const Value t240299[] = {Value(mir2_101839)}; call(g_101833, undefined, t240299, uint32_t(1)); });
if (!truthy(o_101840)) {
continue;
}
Value X_101841 = ((less(side8_101828, Value(0.0), 1) || more8_101837) ? Value((X0_101838 + ({ double t240302 = (num(slot_101832) * 0.6); (t240302 * num(({ const Value t240300[] = {get(w_101808, NM(516), SITE(150699)), Value(33.0), Value(i_101834), Value(({ double t240301 = r4_101829; (t240301 + (9.0 * e_101835)); }))}; call(G.hash_268, undefined, t240300, uint32_t(4)); }))); }))) : get(o_101840, NM(481), SITE(150700)));
if (truthy(({ const Value t240319 = ({ const Value t240315 = ({ const Value t240312 = ({ const Value t240309 = ({ const bool t240306 = (less(X_101841, S03_101803, 0) || less(X_101841, S110_101811, 3)); t240306 ? Value(t240306) : ({ const Value t240305 = get(self, NM(548), SITE(150701)); !truthy(t240305) ? t240305 : ({ const Value t240303 = get(out10_101802, NM(100), SITE(150702)); ({ const Value t240304[] = {Value(function(w17176, "", 1, {X_101841}, 2))}; invoke(t240303, NM(73), SITE(150703), t240304, uint32_t(1)); }); }); }); }); truthy(t240309) ? t240309 : ({ const Value t240307 = tun_101804; ({ const Value t240308[] = {Value(function(w17177, "", 1, {X_101841}, 2))}; invoke(t240307, NM(73), SITE(150704), t240308, uint32_t(1)); }); }); }); truthy(t240312) ? t240312 : ({ const Value t240310 = bri_101805; ({ const Value t240311[] = {Value(function(w17178, "", 1, {X_101841, z_101831}, 2))}; invoke(t240310, NM(73), SITE(150705), t240311, uint32_t(1)); }); }); }); truthy(t240315) ? t240315 : ({ const Value t240313 = stops2_101807; ({ const Value t240314[] = {Value(function(w17179, "", 1, {X_101841, side8_101828, z_101831}, 2))}; invoke(t240313, NM(73), SITE(150706), t240314, uint32_t(1)); }); }); }); truthy(t240319) ? t240319 : ({ const bool t240318 = (r4_101829 < 2.0); !t240318 ? Value(t240318) : ({ const Value t240316 = town2_101806; ({ const Value t240317[] = {Value(function(w17180, "", 1, {X_101841}, 2))}; invoke(t240316, NM(73), SITE(150707), t240317, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101842 = ({ const Value t240320 = self; ({ const Value t240321[] = {X_101841, out10_101802}; invoke(t240320, NM(178), SITE(150708), t240321, uint32_t(2)); }); }); double wide4_101843 = ((num(element(Z7_101812, (r4_101829 + 1.0))) - num(z_101831)) * 0.8); Value zz_101844 = add(z_101831, Value((wide4_101843 * num(({ const Value t240322[] = {get(w_101808, NM(516), SITE(150709)), Value((34.0 + (100.0 * e_101835))), Value(i_101834), Value(({ double t240323 = (r4_101829 * 2.0); (t240323 + (less(side8_101828, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t240322, uint32_t(4)); }))))); Value lat2_101845 = (less(side8_101828, Value(0.0), 0) ? Value((30.0 - num(zz_101844))) : ({ Value t240325 = get(p_101842, NM(774), SITE(150710)); add(t240325, Value(({ double t240324 = (G.ROOM2_1509 + 1.2); Jmax(t240324, (num(zz_101844) - 47.5)); }))); }));
if (truthy(({ const Value t240328 = ({ const Value t240326 = get(w_101808, NM(457), SITE(150711)); !truthy(t240326) ? t240326 : Value((std::fabs(num(lat2_101845)) < 34.0)); }); !truthy(t240328) ? t240328 : ({ const Value t240327[] = {w_101808, X_101841}; call(G.near10_4628, undefined, t240327, uint32_t(2)); }); }))) {
continue;
}
Value zt_101846 = ({ const Value t240329 = self; ({ const Value t240330[] = {p_101842, lat2_101845}; invoke(t240329, NM(776), SITE(150712), t240330, uint32_t(2)); }); }); Value h4_101847 = ({ const Value t240331 = self; ({ const Value t240332[] = {p_101842, side8_101828, Value(std::fabs(num(lat2_101845))), X_101841}; invoke(t240331, NM(1812), SITE(150713), t240332, uint32_t(4)); }); });
if (equal(h4_101847, null)) {
continue;
}
if (({ Value t240333 = f814(w_101808, X_101841, side8_101828); less(t240333, Value(((std::fabs(num(lat2_101845)) - num((less(side8_101828, Value(0.0), 0) ? get(p_101842, NM(768), SITE(150714)) : get(p_101842, NM(774), SITE(150715))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101869 = f2075(w_101808, X_101841, side8_101828);
if (truthy(({ const Value t240335 = C7_101869; !truthy(t240335) ? t240335 : Value(({ double t240334 = (std::fabs(num(lat2_101845)) - num((less(side8_101828, Value(0.0), 0) ? get(p_101842, NM(768), SITE(150716)) : get(p_101842, NM(774), SITE(150717))))); less(Value(t240334), add(get(get(C7_101869, NM(1204), SITE(150718)), NM(428), SITE(150719)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t240336 = domes2_101820; ({ const Value t240337[] = {Value(function(w17181, "", 1, {X_101841, side8_101828, zt_101846}, 2))}; invoke(t240336, NM(73), SITE(150720), t240337, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101828, Value(0.0), 0) && !equal(({ const Value t240338 = self; ({ const Value t240339[] = {X_101841, zt_101846, h4_101847}; invoke(t240338, NM(777), SITE(150721), t240339, uint32_t(3)); }); }), null)) || less(h4_101847, Value((num(get(p_101842, NM(552), SITE(150722))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t240342 = ((std::fabs(num(lat2_101845)) > (equal(get(get(w_101808, NM(104), SITE(150723)), NM(80), SITE(150724)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(548), SITE(150725)))); !t240342 ? Value(t240342) : ({ const Value t240340 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t240341[] = {Value(function(w17182, "", 1, {X_101841, out10_101802, p_101842, side8_101828, lat2_101845, h4_101847, w_101808, self}, 2))}; invoke(t240340, NM(73), SITE(150726), t240341, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t240349 = (less(side8_101828, Value(0.0), 0) && ({ double t240344 = (-num(lat2_101845)); less(Value(t240344), add(({ Value t240343 = get(p_101842, NM(768), SITE(150727)); add(t240343, Value(G.ROOM2_1509)); }), Value(1.2)), 0); })); t240349 ? Value(t240349) : ({ const Value t240348 = ({ const bool t240345 = less(side8_101828, Value(0.0), 0); !t240345 ? Value(t240345) : lengthOf(rl2_101821, SITE(150728)); }); !truthy(t240348) ? t240348 : Value(less(({ const Value t240346 = get(self, NM(342), SITE(150729)); ({ const Value t240347[] = {rl2_101821, X_101841, Value((30.0 - num(lat2_101845)))}; invoke(t240346, NM(478), SITE(150730), t240347, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101848 = ({ Value t240351 = (less(get(self, NM(559), SITE(150731)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240351, ({ const Value t240350 = get(st6_101809, NM(1468), SITE(150732)); truthy(t240350) ? t240350 : TX(2); })); }); Value q2_101849 = ({ const Value t240352 = st6_101809; ({ const Value t240353[] = {get(o_101840, NM(91), SITE(150733)), Value(std::floor((num(get(o_101840, NM(1137), SITE(150734))) * 4.0))), Value(double(i32(num(get(o_101840, NM(580), SITE(150735)))) & i32(1.0))), dress9_101848}; invoke(t240352, NM(500), SITE(150736), t240353, uint32_t(4)); }); }); double T6_101850 = ({ Value t240354 = get(o_101840, NM(227), SITE(150737)); (num(t240354) * ((r4_101829 < 2.0) ? 1.05 : 1.0)); }); double half6_101851 = ((T6_101850 * 0.5) / num(get(q2_101849, NM(111), SITE(150738)))); Value lb_101852 = ({ const Value t240355[] = {p_101842, lat2_101845}; call(G.lay3_4171, undefined, t240355, uint32_t(2)); }); Value x_101853 = ({ Value t240356 = get(p_101842, NM(7), SITE(150739)); add(t240356, element(lb_101852, 0.0)); }); Value zq_101854 = ({ Value t240357 = get(p_101842, NM(522), SITE(150740)); add(t240357, element(lb_101852, 1.0)); }); double y02_101855 = ({ double t240360 = ({ double t240358 = (num(h4_101847) - num(get(out10_101802, NM(8), SITE(150741)))); (t240358 - ((T6_101850 * 0.06) / num(get(q2_101849, NM(111), SITE(150742))))); }); (t240360 - (truthy(({ const bool t240359 = (std::fabs(num(lat2_101845)) > 60.0); t240359 ? Value(t240359) : get(self, NM(548), SITE(150743)); })) ? 0.5 : 0.3)); }); double y12_101856 = (y02_101855 + (T6_101850 / num(get(q2_101849, NM(111), SITE(150744))))); double fl_101857 = (less(({ const Value t240361[] = {get(w_101808, NM(516), SITE(150745)), Value(35.0), Value(i_101834), Value(r4_101829)}; call(G.hash_268, undefined, t240361, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101802, NM(1810), SITE(150746)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t240363 = add(({ const Value t240362 = get(out10_101802, NM(1810), SITE(150747)); truthy(t240362) ? t240362 : Value(0.0); }), Value(1.0)); set(out10_101802, NM(1810), t240363, SITE(150748)); t240363; });
Value a2_101858 = listed({Value((num(x_101853) - (num(get(p_101842, NM(186), SITE(150749))) * half6_101851))), Value(y02_101855), Value((num(zq_101854) - (num(get(p_101842, NM(126), SITE(150750))) * half6_101851)))}); Value b_101859 = listed({add(x_101853, Value((num(get(p_101842, NM(186), SITE(150751))) * half6_101851))), Value(y02_101855), add(zq_101854, Value((num(get(p_101842, NM(126), SITE(150752))) * half6_101851)))}); Value u0_101860 = add(get(q2_101849, NM(125), SITE(150753)), Value(((fl_101857 > 0.0) ? 0.001 : 0.124))); Value u1_101861 = add(get(q2_101849, NM(125), SITE(150754)), Value(((fl_101857 > 0.0) ? 0.124 : 0.001))); Value v0_101862 = add(get(q2_101849, NM(296), SITE(150755)), Value(0.124)); Value v1_101863 = add(get(q2_101849, NM(296), SITE(150756)), Value(0.001));
(void)({ const Value t240364 = all6_101810; ({ const Value t240365[] = {listed({X_101841, ({ Arr* t240366 = array(24); spread(t240366, a2_101858); t240366->push(u0_101860); t240366->push(v0_101862); spread(t240366, b_101859); t240366->push(u1_101861); t240366->push(v0_101862); t240366->push(element(b_101859, 0.0)); t240366->push(Value(y12_101856)); t240366->push(element(b_101859, 2.0)); t240366->push(u1_101861); t240366->push(v1_101863); spread(t240366, a2_101858); t240366->push(u0_101860); t240366->push(v0_101862); t240366->push(element(b_101859, 0.0)); t240366->push(Value(y12_101856)); t240366->push(element(b_101859, 2.0)); t240366->push(u1_101861); t240366->push(v1_101863); t240366->push(element(a2_101858, 0.0)); t240366->push(Value(y12_101856)); t240366->push(element(a2_101858, 2.0)); t240366->push(u0_101860); t240366->push(v1_101863); Value{t240366}; })})}; invoke(t240364, NM(2), SITE(150757), t240365, uint32_t(1)); }); });
if (((r4_101829 < 3.0) && !truthy(get(self, NM(548), SITE(150758))))) {
{
double o1_101873 = std::fabs(num(lat2_101845)); double g1_101874 = (num(({ const Value t240367[] = {Value((({ Value t240372 = ({ const Value t240368 = self; ({ const Value t240369[] = {p_101842, side8_101828, Value((o1_101873 + 3.0)), X_101841}; invoke(t240368, NM(775), SITE(150759), t240369, uint32_t(4)); }); }); (num(t240372) - num(({ const Value t240370 = self; ({ const Value t240371[] = {p_101842, side8_101828, Value(Jmax((o1_101873 - 3.0), 0.1)), X_101841}; invoke(t240370, NM(775), SITE(150760), t240371, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t240367, uint32_t(3)); })) * num(side8_101828)); Value g2_101875 = ({ const Value t240373[] = {Value((({ Value t240378 = ({ const Value t240374 = w_101808; ({ const Value t240375[] = {add(X_101841, Value(6.0))}; invoke(t240374, NM(42), SITE(150761), t240375, uint32_t(1)); }); }); (num(t240378) - num(({ const Value t240376 = w_101808; ({ const Value t240377[] = {Value((num(X_101841) - 6.0))}; invoke(t240376, NM(42), SITE(150762), t240377, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240373, uint32_t(3)); }); double gx_101876 = ({ double t240379 = (num(get(p_101842, NM(186), SITE(150763))) * g1_101874); (t240379 + (num(get(p_101842, NM(126), SITE(150764))) * num(g2_101875))); }); double gz_101877 = ({ double t240380 = (num(get(p_101842, NM(126), SITE(150765))) * g1_101874); (t240380 - (num(get(p_101842, NM(186), SITE(150766))) * num(g2_101875))); }); double y_101878 = (num(h4_101847) - num(get(out10_101802, NM(8), SITE(150767)))); Value V5_101879 = ({ const Value t240382 = out10_101802; Value t240381 = get(t240382, NM(1816), SITE(150768)); if (!truthy(t240381)) { t240381 = Value(array()); set(t240382, NM(1816), t240381, SITE(150769)); } t240381; });
for (Walk t240383(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t240383.next();) { const Value t240384 = listOf(t240383.now()); Value m3_101880 = element(t240384, 0.0); Value t_101881 = element(t240384, 1.0);
(void)({ const Value t240385 = V5_101879; ({ const Value t240386[] = {x_101853, Value(y_101878), zq_101854, (less(m3_101880, Value(0.0), 0) ? u0_101860 : u1_101861), (truthy(t_101881) ? v1_101863 : v0_101862), Value((num(m3_101880) * half6_101851)), Value(({ double t240387 = (num(t_101881) * T6_101850); (t240387 / num(get(q2_101849, NM(111), SITE(150770)))); })), Value(gx_101876), Value(gz_101877)}; invoke(t240385, NM(2), SITE(150771), t240386, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t240388 = lengthOf(bri_101805, SITE(150772)); !truthy(t240388) ? t240388 : Value(!truthy(get(w_101808, NM(457), SITE(150773)))); }))) {
{
(void)({ const Value t240390 = out10_101802; Value t240389 = get(t240390, NM(1807), SITE(150774)); if (!truthy(t240389)) { t240389 = ({ const Value t240391[] = {Value(600.0)}; construct(G.Heap_4727, t240391, uint32_t(1)); }); set(t240390, NM(1807), t240389, SITE(150775)); } t240389; });
(void)f4233(self, out10_101802, S03_101803, S110_101811, all6_101810, bri_101805);
(void)f4230(self, out10_101802, S03_101803, S110_101811, bri_101805);
}
}
if (((equal(get(get(w_101808, NM(104), SITE(150776)), NM(80), SITE(150777)), TX(531)) || equal(get(get(w_101808, NM(104), SITE(150778)), NM(80), SITE(150779)), TX(527))) && !truthy(get(w_101808, NM(457), SITE(150780))))) {
{
Value on14_101882 = made(SHAPE(2321), {tun_101804, bri_101805, town2_101806, stops2_101807});
if (equal(get(get(w_101808, NM(104), SITE(150781)), NM(80), SITE(150782)), TX(527))) {
{
(void)({ const Value t240393 = out10_101802; Value t240392 = get(t240393, NM(1807), SITE(150783)); if (!truthy(t240392)) { t240392 = ({ const Value t240394[] = {Value(600.0)}; construct(G.Heap_4727, t240394, uint32_t(1)); }); set(t240393, NM(1807), t240392, SITE(150784)); } t240392; });
(void)({ const Value t240395[] = {self, out10_101802, S03_101803, S110_101811, on14_101882, rl2_101821}; call(G.blocks3_8074, undefined, t240395, uint32_t(6)); });
}
}
(void)({ const Value t240396[] = {self, out10_101802, S03_101803, S110_101811, all6_101810, on14_101882, rl2_101821}; call(G.brush2_8075, undefined, t240396, uint32_t(7)); });
(void)({ const Value t240397[] = {self, out10_101802, S03_101803, S110_101811, all6_101810, on14_101882, rl2_101821}; call(G.mantle_8071, undefined, t240397, uint32_t(7)); });
}
}
if (!truthy(get(w_101808, NM(457), SITE(150785)))) {
{
(void)({ const Value t240398[] = {self, out10_101802, S03_101803, S110_101811, all6_101810, made(SHAPE(2321), {tun_101804, bri_101805, town2_101806, stops2_101807}), rl2_101821}; call(G.scrub2_8077, undefined, t240398, uint32_t(7)); });
if (truthy(({ const bool t240399 = equal(get(get(w_101808, NM(104), SITE(150786)), NM(80), SITE(150787)), TX(487)); !t240399 ? Value(t240399) : lengthOf(bri_101805, SITE(150788)); }))) {
(void)f4281(self, out10_101802, S03_101803, S110_101811, all6_101810, bri_101805);
}
}
}
if (!truthy(get(w_101808, NM(457), SITE(150789)))) {
{
(void)({ const Value t240400[] = {self, out10_101802, S03_101803, S110_101811, all6_101810, made(SHAPE(2321), {tun_101804, bri_101805, town2_101806, stops2_101807}), rl2_101821}; call(G.stand5_8076, undefined, t240400, uint32_t(7)); });
if ((equal(get(get(w_101808, NM(104), SITE(150790)), NM(80), SITE(150791)), TX(47)) || equal(get(get(w_101808, NM(104), SITE(150792)), NM(80), SITE(150793)), TX(49)))) {
(void)({ const Value t240402 = out10_101802; Value t240401 = get(t240402, NM(1807), SITE(150794)); if (!truthy(t240401)) { t240401 = ({ const Value t240403[] = {Value(600.0)}; construct(G.Heap_4727, t240403, uint32_t(1)); }); set(t240402, NM(1807), t240401, SITE(150795)); } t240401; });
}
(void)({ const Value t240404[] = {self, out10_101802, S03_101803, S110_101811, all6_101810, made(SHAPE(2321), {tun_101804, bri_101805, town2_101806, stops2_101807})}; call(G.fruit2_8084, undefined, t240404, uint32_t(6)); });
}
}
if ((!truthy(get(w_101808, NM(457), SITE(150796))) && (equal(get(get(w_101808, NM(104), SITE(150803)), NM(80), SITE(150804)), TX(531)) ? less(({ const Value t240405 = w_101808; ({ const Value t240406[] = {add(S03_101803, Value(50.0)), Value(function(w17183, "", 1, {}, 2))}; invoke(t240405, NM(267), SITE(150797), t240406, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101808, NM(104), SITE(150798)), NM(80), SITE(150799)), TX(56)) || equal(get(get(w_101808, NM(104), SITE(150800)), NM(80), SITE(150801)), TX(49))) && less(({ const Value t240407 = w_101808; ({ const Value t240408[] = {add(S03_101803, Value(50.0)), Value(function(w17184, "", 1, {}, 2))}; invoke(t240407, NM(267), SITE(150802), t240408, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t240409 = self; ({ const Value t240410[] = {out10_101802, S03_101803, S110_101811, tun_101804, all6_101810}; invoke(t240409, NM(2445), SITE(150805), t240410, uint32_t(5)); }); });
}
if (truthy(({ const bool t240411 = !truthy(get(self, NM(548), SITE(150806))); !t240411 ? Value(t240411) : lengthOf(tun_101804, SITE(150807)); }))) {
(void)({ const Value t240412 = self; ({ const Value t240413[] = {out10_101802, S03_101803, S110_101811, tun_101804, all6_101810, RGN_101819, rl2_101821}; invoke(t240412, NM(3516), SITE(150808), t240413, uint32_t(7)); }); });
}
return undefined;
}
// free 142874
Value w17221(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102158 = c.fn->held_()[0];   
return ({ const Value t241313 = get(self, NM(537), SITE(151850)); ({ const Value t241314[] = {t_102158}; invoke(t241313, NM(1144), SITE(151851), t241314, uint32_t(1)); }); });
}
// function 145537
Value w17424(const Call& c) { Globals& G = *now_; (void)c;   const double n3_103233 = num(c.fn->held_()[0]); const Value r0_103231 = c.fn->held_()[1]; const Value r12_103232 = c.fn->held_()[2];  Value __103246 = c[0]; Value i_103247 = c[1]; 
double u_103248 = (num(i_103247) / n3_103233); double b_103249 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_103248 * 1.15) + 0.02)))), 0.7)) * ((u_103248 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t243390[] = {Value((56.0 - (8.0 * u_103248))), Value(143.4), Value(Jmax(145.4, b_103249)), add(r0_103231, Value(((num(r12_103232) - num(r0_103231)) * u_103248))), Value(0.5)}; call(G.rounded_4778, undefined, t243390, uint32_t(5)); });
}
// round 147179
Value w17603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104118 = c[0]; 
double a2_104119 = (num(get(G.WC_2131, NM(60), SITE(155732))) - 0.3); Value b_104120 = add(get(G.WC_2131, NM(129), SITE(155733)), Value(0.3)); double F6_104121 = (num(get(G.WC_2131, NM(522), SITE(155734))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155735)), NM(83), SITE(155736)), TX(55)) || less(({ const Value t245577[] = {get(q2_104118, NM(7), SITE(155737)), get(q2_104118, NM(2791), SITE(155738))}; call(G.max11_4847, undefined, t245577, uint32_t(2)); }), Value(a2_104119), 2)) || less(({ const Value t245578[] = {get(q2_104118, NM(7), SITE(155739)), get(q2_104118, NM(2791), SITE(155740))}; call(G.min11_4846, undefined, t245578, uint32_t(2)); }), b_104120, 3)) || less(({ const Value t245579[] = {get(q2_104118, NM(171), SITE(155741)), get(q2_104118, NM(428), SITE(155742))}; call(G.max11_4847, undefined, t245579, uint32_t(2)); }), Value(F6_104121), 2))) {
return listed({get(q2_104118, NM(2791), SITE(155743)), get(q2_104118, NM(428), SITE(155744))});
}
return (less(get(q2_104118, NM(171), SITE(155747)), Value((F6_104121 + 0.02)), 1) ? listed({get(q2_104118, NM(7), SITE(155745)), Value(F6_104121)}) : listed({get(q2_104118, NM(2791), SITE(155746)), Value(F6_104121)}));
}
// function 148412
Value w17676(const Call& c) { (void)c;   const double day17_104601 = num(c.fn->held_()[0]);  Value v_104610 = c[0]; 
return Value((num(v_104610) * (0.62 + (0.38 * day17_104601))));
}
// h4 148516
double f17684(double q3_104684, Box* i_104673, Value seed2_104667) { 
double s2_104685 = (std::sin(({ double t247080 = ((num(add(i_104673->v, Value(1.0))) * 12.99) + (q3_104684 * 78.23)); (t247080 + (num(seed2_104667) * 3.7)); })) * 43758.5);
return (s2_104685 - std::floor(s2_104685));
}
// settle 149208
Value w17737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t247629 = c[0]; if (t247629.undef()) t247629 = Value(9000.0); Value ms_104924 = t247629; 
Value t_104925 = ({ const Value t247630 = global(NM(218), SITE(157498)); invoke(t247630, NM(219), SITE(157499), nullptr, uint32_t(0)); }); Value M7_104926 = get(self, NM(173), SITE(157500));
do {
{
(void)({ const Value t247631 = M7_104926; ({ const Value t247632[] = {Value(1000000000.0), Value(200.0)}; invoke(t247631, NM(655), SITE(157501), t247632, uint32_t(2)); }); });
}
} while (truthy(({ const Value t247635 = ({ const Value t247633 = get(M7_104926, NM(147), SITE(157502)); truthy(t247633) ? t247633 : lengthOf(get(M7_104926, NM(779), SITE(157503)), SITE(157504)); }); !truthy(t247635) ? t247635 : Value(less(Value((num(({ const Value t247634 = global(NM(218), SITE(157505)); invoke(t247634, NM(219), SITE(157506), nullptr, uint32_t(0)); })) - num(t_104925))), ms_104924, 0)); })));
return undefined;
}
// function 149328
Value w17743(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104995 = c.fn->held_()[0]; const Value s2_104958 = c.fn->held_()[1]; const Value st6_104954 = c.fn->held_()[2];   
return ({ const Value t248473 = get(self, NM(1195), SITE(158329)); ({ const Value t248474[] = {self, K2_104995, s2_104958, get(st6_104954, NM(1146), SITE(158330))}; invoke(t248473, NM(1145), SITE(158331), t248474, uint32_t(4)); }); });
}
// thrown_ 150045
Value w17821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105451 = c[0]; 
Value l_105452 = get(self, NM(3709), SITE(159180));
if ((!truthy(l_105452) || less(element(l_105452, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_105453 = ({ Value t249399 = element(at19_105451, 0.0); (num(t249399) - num(element(element(l_105452, 0.0), 0.0))); }); double z_105454 = ({ Value t249400 = element(at19_105451, 2.0); (num(t249400) - num(element(element(l_105452, 0.0), 2.0))); }); double a2_105455 = ({ double t249401 = (x_105453 * num(element(element(l_105452, 1.0), 0.0))); (t249401 + (z_105454 * num(element(element(l_105452, 1.0), 2.0)))); }); double b_105456 = std::fabs(({ double t249402 = (z_105454 * num(element(element(l_105452, 1.0), 0.0))); (t249402 - (x_105453 * num(element(element(l_105452, 1.0), 2.0)))); })); double w_105457 = (1.6 + (0.2 * Jmax(0.0, a2_105455)));
return Value(((a2_105455 < 0.0) ? 0.0 : ((({ Value t249404 = element(l_105452, 2.0); (num(t249404) * num(({ const Value t249403[] = {Value(a2_105455), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t249403, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_105455 - 10.0))) / 34.0))) * std::exp((((-b_105456) * b_105456) / (w_105457 * w_105457))))));
}
// at 154616
Value w18145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107635 = c[0]; Value q2_107636 = c[1]; Value x_107637 = c[2]; Value side8_107638 = c[3]; Value up6_107639 = c[4]; 
return ({ const Value t255324 = get(A3_107635, NM(1565), SITE(164176)); ({ const Value t255325[] = {add(get(q2_107636, NM(81), SITE(164177)), x_107637), add(({ const Value t255326 = get(q2_107636, NM(271), SITE(164178)); truthy(t255326) ? t255326 : Value(0.0); }), side8_107638), up6_107639}; invoke(t255324, NM(1059), SITE(164179), t255325, uint32_t(3)); }); });
}
// steam 154777
Value w18158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107799 = c[0]; Value q2_107800 = c[1]; Value L5_107801 = c[2]; 
Value C7_107802 = get(self, NM(186), SITE(164405)); Value f3_107803 = get(self, NM(744), SITE(164406)); Value u_107804 = get(self, NM(174), SITE(164407));
if (truthy(({ const Value t255617 = ({ const Value t255616 = ({ const Value t255615 = ({ const Value t255614 = ({ const Value t255613 = get(A3_107799, NM(3634), SITE(164408)); truthy(t255613) ? t255613 : Value(!equal(get(self, NM(83), SITE(164409)), TX(1567))); }); truthy(t255614) ? t255614 : Value(!less(get(C7_107802, NM(2149), SITE(164410)), Value(0.2), 1)); }); truthy(t255615) ? t255615 : Value(less(u_107804, Value(0.0), 0)); }); truthy(t255616) ? t255616 : Value(less(u_107804, Value(9.0), 1)); }); truthy(t255617) ? t255617 : Value(equal(get(C7_107802, NM(83), SITE(164411)), TX(776))); }))) {
return undefined;
}
double v_107805 = std::fabs(num(({ const Value t255618 = get(f3_107803, NM(296), SITE(164412)); !t255618.none() ? t255618 : get(self, NM(1119), SITE(164413)); }))); double much2_107806 = ({ double t255621 = ({ double t255619 = (0.45 + (0.55 * std::exp(((-num(u_107804)) * 0.7)))); (t255619 * std::exp(((-Jmax(0.0, (num(u_107804) - 4.0))) * 0.6))); }); (t255621 * num(({ const Value t255620[] = {Value((num(u_107804) * 7.0))}; call(G.clamp22_5110, undefined, t255620, uint32_t(1)); }))); }); double T6_107807 = (1.15 / (0.7 + (v_107805 * 0.07))); Value mid6_107808 = (truthy(get(self, NM(459), SITE(164418))) ? get(get(self, NM(124), SITE(164414)), NM(615), SITE(164415)) : Value(({ Value t255622 = get(f3_107803, NM(321), SITE(164416)); (num(t255622) - num(get(C7_107802, NM(148), SITE(164417)))); }))); Value white2_107809 = ({ const Value t255623 = L5_107801; ({ const Value t255624[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t255623, NM(193), SITE(164419), t255624, uint32_t(1)); }); }); Value blue2_107810 = ({ const Value t255625 = L5_107801; ({ const Value t255626[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t255625, NM(193), SITE(164420), t255626, uint32_t(1)); }); });
Value o_107811 = ({ const Value t255627 = self; ({ const Value t255628[] = {A3_107799, q2_107800, mid6_107808, get(get(self, NM(124), SITE(164421)), NM(271), SITE(164422)), Value(0.0)}; invoke(t255627, NM(81), SITE(164423), t255628, uint32_t(5)); }); }); double eye5_107812 = ({ double t255633 = ({ double t255630 = ({ Value t255629 = element(get(A3_107799, NM(287), SITE(164424)), 0.0); (num(t255629) - num(element(o_107811, 0.0))); }); (t255630 * num(element(get(A3_107799, NM(1823), SITE(164425)), 0.0))); }); (t255633 + ({ double t255632 = ({ Value t255631 = element(get(A3_107799, NM(287), SITE(164426)), 2.0); (num(t255631) - num(element(o_107811, 2.0))); }); (t255632 * num(element(get(A3_107799, NM(1823), SITE(164427)), 2.0))); })); }); double from4_107813 = (num(get(C7_107802, NM(85), SITE(164428))) * 0.44);
{ double i_107814 = 0.0;
for (; (i_107814 < 22.0); (i_107814 = (i_107814 + 1.0))) {
{
double a2_107815 = ({ double t255635 = (num(u_107804) / T6_107807); (t255635 + (i_107814 / 22.0)); }); double w_107816 = Jmod(a2_107815, 1.0); double n3_107817 = ((std::floor(a2_107815) * 22.0) + i_107814); Value x_107818 = ({ const Value t255636[] = {Value((from4_107813 - (0.5 * num(({ const Value t255637[] = {Value((n3_107817 + 5.0))}; call(G.rand_5116, undefined, t255637, uint32_t(1)); }))))), Value((eye5_107812 + 0.8)), Value(w_107816)}; call(G.mix13_5111, undefined, t255636, uint32_t(3)); }); double near14_107819 = (num(x_107818) - eye5_107812);
if ((near14_107819 < 0.75)) {
continue;
}
double side8_107820 = (({ double t255639 = (num(({ const Value t255638[] = {Value((n3_107817 + 9.0))}; call(G.rand_5116, undefined, t255638, uint32_t(1)); })) - 0.5); (t255639 * num(get(C7_107802, NM(4), SITE(164429)))); }) * (0.85 + (0.3 * w_107816))); Value y_107821 = ({ const Value t255640[] = {Value((num(get(C7_107802, NM(140), SITE(164430))) * 0.52)), Value(({ double t255643 = (({ Value t255641 = element(get(A3_107799, NM(287), SITE(164431)), 1.0); (num(t255641) - num(element(o_107811, 1.0))); }) - 0.25); (t255643 + (0.55 * num(({ const Value t255642[] = {Value((n3_107817 + 7.0))}; call(G.rand_5116, undefined, t255642, uint32_t(1)); })))); })), Value(Jpow(w_107816, 0.8))}; call(G.mix13_5111, undefined, t255640, uint32_t(3)); }); Value p_107822 = ({ const Value t255644 = self; ({ const Value t255645[] = {A3_107799, q2_107800, add(mid6_107808, x_107818), add(get(get(self, NM(124), SITE(164432)), NM(271), SITE(164433)), Value(side8_107820)), y_107821}; invoke(t255644, NM(81), SITE(164434), t255645, uint32_t(5)); }); });
(void)({ const Value t255646 = get(A3_107799, NM(3181), SITE(164435)); ({ const Value t255647[] = {element(p_107822, 0.0), element(p_107822, 1.0), element(p_107822, 2.0), Value((0.24 + (0.46 * w_107816))), (less(({ const Value t255648[] = {Value((n3_107817 + 1.0))}; call(G.rand_5116, undefined, t255648, uint32_t(1)); }), Value(0.65), 0) ? white2_107809 : blue2_107810), Value(Jmin(1.0, ({ double t255651 = ((((0.85 * much2_107806) * Jmin(1.0, (w_107816 * 5.0))) * (1.0 - (w_107816 * 0.55))) * num(({ const Value t255649[] = {Value(((near14_107819 - 0.75) / 0.4))}; call(G.clamp22_5110, undefined, t255649, uint32_t(1)); }))); (t255651 / num(({ const Value t255650[] = {Value(((near14_107819 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp22_5110, undefined, t255650, uint32_t(2)); }))); })))}; invoke(t255646, NM(261), SITE(164436), t255647, uint32_t(6)); }); });
}
} }
return undefined;
}
// warm14 154974
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107875 = c[0]; 
(void)({ const Value t255761 = G.GL2_4867; invoke(t255761, NM(743), SITE(164533), nullptr, uint32_t(0)); });
if (truthy(worker_107875)) {
(void)call(G.warm13_4797, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// X 155132
double f18191(double v_107940, Value box11_107933, Value m3_107936, Value k_107935) { 
return ({ double t255938 = (num(get(box11_107933, NM(4), SITE(164736))) / 2.0); (t255938 + ((v_107940 - num(m3_107936)) * num(k_107935))); });
}
// function 155156
Value w18199(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107962 = c.fn->held_()[0]; const Value b_107964 = c.fn->held_()[1]; const Value r4_107963 = c.fn->held_()[2];  Value v_107966 = c[0]; const Value t255966 = listOf(c[1]); Value x_107967 = element(t255966, 0.0); Value y_107968 = element(t255966, 1.0); Value q2_107969 = element(t255966, 2.0); 
return ((((less(add(y_107968, Value((num(q2_107969) * 0.97))), t_107962, 1) && less(Value((num(y_107968) - num(q2_107969))), b_107964, 0)) && less(add(x_107967, q2_107969), v_107966, 1)) && less(Value((num(x_107967) - num(q2_107969))), r4_107963, 0)) ? Value(Jmax(num(v_107966), num(add(add(x_107967, Value(std::sqrt(Jmax(0.0, ({ double t255968 = (num(q2_107969) * num(q2_107969)); (t255968 - Jpow(Jmax(0.0, (num(({ const Value t255967[] = {y_107968, t_107962, b_107964}; call(G.clamp23_5125, undefined, t255967, uint32_t(3)); })) - num(y_107968))), 2.0)); }))))), Value(6.0))))) : v_107966);
}
// function 156342
Value w18316(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_108470 = c.fn->held_()[0]; const Value cars6_108469 = c.fn->held_()[1];  Value e_108473 = c[0]; 
Value d_108474 = get(e_108473, NM(235), SITE(166664));
if ((({ Value t257848 = get(d_108474, NM(532), SITE(166665)); !equal(t257848, get(self, NM(532), SITE(166666))); }) || ({ Value t257849 = get(d_108474, NM(221), SITE(166667)); !equal(t257849, get(self, NM(221), SITE(166668))); }))) {
return undefined;
}
if (truthy(get(d_108474, NM(862), SITE(166669)))) {
{
(void)({ const Value t257850 = store5_108470; ({ const Value t257851[] = {add(TX(14149), get(d_108474, NM(532), SITE(166670))), made(SHAPE(2527), {get(d_108474, NM(221), SITE(166671)), get(d_108474, NM(2066), SITE(166672))})}; invoke(t257850, NM(76), SITE(166673), t257851, uint32_t(2)); }); });
(void)({ const Value t257852 = null; set(self, NM(780), t257852, SITE(166674)); t257852; });
(void)({ const Value t257853 = get(self, NM(3876), SITE(166675)); invoke(t257853, NM(3898), SITE(166676), nullptr, uint32_t(0)); });
(void)({ const Value t257854 = self; invoke(t257854, NM(3897), SITE(166677), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_108474, NM(2066), SITE(166678)), NM(0), SITE(166679)), SITE(166680)), Value(1.0), 1)) {
{
(void)({ const Value t257855 = get(d_108474, NM(2066), SITE(166681)); set(self, NM(780), t257855, SITE(166682)); t257855; });
(void)({ const Value t257856 = get(self, NM(722), SITE(166683)); ({ const Value t257857[] = {({ const Value t257858 = self; invoke(t257858, NM(1146), SITE(166684), nullptr, uint32_t(0)); }), get(element(cars6_108469, get(d_108474, NM(532), SITE(166685))), NM(2066), SITE(166686)), get(d_108474, NM(2066), SITE(166687))}; invoke(t257856, NM(76), SITE(166688), t257857, uint32_t(3)); }); });
}
}
}
return undefined;
}
// m3 156763
double f18375(double p_108646, double q2_108647) { 
return (((p_108646 > 0.0) && (q2_108647 > 0.0)) ? Jmin(Jmin(((p_108646 + q2_108647) / 2.0), (3.0 * p_108646)), (3.0 * q2_108647)) : 0.0);
}
// back4 156892
Value w18387(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108672 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t258450 = n3_108672; !truthy(t258450) ? t258450 : Value(!G.coming_5200); }))) {
(void)({ const Value t258451 = n3_108672; invoke(t258451, NM(3921), SITE(167280), nullptr, uint32_t(0)); });
}
return undefined;
}
// rpm 158173
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t259552 = get(get(self, NM(302), SITE(168249)), NM(0), SITE(168250)); Jmax(num(t259552), num(get(self, NM(1162), SITE(168251)))); }));
}
// tell 158591
Value w18502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_109285 = c[0]; 
(void)({ const Value t260081 = get(self, NM(126), SITE(168777)); ({ const Value t260082[] = {l_109285}; invoke(t260081, NM(2356), SITE(168778), t260082, uint32_t(1)); }); });
return undefined;
}
// leave 158763
Value w18525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260333 = c[0]; if (t260333.undef()) t260333 = Value(true); Value tell2_109344 = t260333; 
Value L5_109345 = get(self, NM(2609), SITE(169057));
if (!truthy(L5_109345)) {
return undefined;
}
if (truthy(tell2_109344)) {
(void)({ const Value t260334 = L5_109345; invoke(t260334, NM(1149), SITE(169058), nullptr, uint32_t(0)); });
}
(void)({ const bool t260335 = false; set(L5_109345, NM(450), Value(t260335), SITE(169059)); t260335; });
(void)({ const Value t260336 = null; set(self, NM(2609), t260336, SITE(169060)); t260336; });
Value n3_109346 = get(get(self, NM(472), SITE(169061)), NM(1400), SITE(169062));
if (truthy(({ const Value t260337 = tell2_109344; !truthy(t260337) ? t260337 : n3_109346; }))) {
(void)({ const Value t260338 = n3_109346; ({ const Value t260339[] = {Value(false)}; invoke(t260338, NM(670), SITE(169063), t260339, uint32_t(1)); }); });
}
return undefined;
}
// beside 158988
Value w18552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260563 = get(self, NM(60), SITE(169318)); needObject(t260563); Value group8_109403 = get(t260563, NM(2342), SITE(169319)); Value line10_109404 = get(t260563, NM(49), SITE(169320)); Value esc4_109405 = get(t260563, NM(3967), SITE(169321)); Value n3_109406 = get(self, NM(1400), SITE(169322));
if (!truthy(get(self, NM(736), SITE(169323)))) {
return ({ const Value t260564[] = {TX(2), ({ const Value t260565 = self; ({ const Value t260566[] = {Value(2.0)}; invoke(t260565, NM(660), SITE(169324), t260566, uint32_t(1)); }); })}; call(group8_109403, undefined, t260564, uint32_t(2)); });
}
Value i_109407 = get(n3_109406, NM(2028), SITE(169325)); Value level2_109408 = ({ Value t260568; t260568 = ({ const Value t260572 = ({ Value t260571 = G.LEVELS3_4808; element(t260571, num(({ const Value t260569 = n3_109406; ({ const Value t260570[] = {TX(3249)}; invoke(t260569, NM(2029), SITE(169326), t260570, uint32_t(1)); }); }))); }); if (t260572.none()) goto L260567; get(t260572, NM(91), SITE(169327)); }); L260567: t260568; });
return ({ const Value t260573[] = {TX(2), ({ const Value t260574[] = {TX(14351), get(self, NM(425), SITE(169328)), glue({TX(14352), ((looseEqual(i_109407, null) || !truthy(element(get(get(self, NM(60), SITE(169331)), NM(1516), SITE(169332)), i_109407))) ? TX(14353) : ({ Value t260578 = ({ const Value t260575[] = {({ const Value t260576 = get(self, NM(60), SITE(169329)); ({ const Value t260577[] = {i_109407}; invoke(t260576, NM(3959), SITE(169330), t260577, uint32_t(1)); }); })}; call(esc4_109405, undefined, t260575, uint32_t(1)); }); add(t260578, (truthy(level2_109408) ? glue({TX(2835), level2_109408}) : TX(2))); })), TX(6835)})}; call(line10_109404, undefined, t260574, uint32_t(3)); }), ({ const Value t260579[] = {TX(14354), (truthy(get(get(self, NM(670), SITE(169337)), NM(1893), SITE(169338))) ? glue({get(self, NM(425), SITE(169333)), TX(14355)}) : (truthy(get(n3_109406, NM(3958), SITE(169336))) ? glue({get(self, NM(425), SITE(169334)), TX(14356)}) : glue({get(self, NM(425), SITE(169335)), TX(14357)}))), TX(14358)}; call(line10_109404, undefined, t260579, uint32_t(3)); })}; call(group8_109403, undefined, t260573, uint32_t(3)); });
}
// function 159133
Value w18567(const Call& c) { (void)c;   const Value c2_109475 = c.fn->held_()[0]; const Value f3_109477 = c.fn->held_()[1]; const Value speed_109478 = c.fn->held_()[2];  const Value t260792 = listOf(c[0]); Value w_109488 = element(t260792, 0.0); Value k_109489 = element(t260792, 1.0); 
return glue({TX(2855), w_109488, TX(2970), f18566(get(c2_109475, NM(1892), SITE(169679)), k_109489, f3_109477, speed_109478), TX(2975), f18566(get(c2_109475, NM(2120), SITE(169680)), k_109489, f3_109477, speed_109478), TX(2857)});
}
// function 160059
Value w18663(const Call& c) { (void)c;     Value o_109776 = c[0]; 
return get(o_109776, NM(51), SITE(170961));
}
// function 160240
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109846 = c[0]; 
return Value(({ double t262456 = ({ Value t262453 = ({ Value t262449 = ({ const Value t262448[] = {e_109846, TX(2215), TX(14448), TX(581)}; call(G.at16_5367, undefined, t262448, uint32_t(4)); }); add(t262449, Value((0.7 * num(get(e_109846, NM(1751), SITE(171210)))))); }); (num(t262453) * num(({ Value t262452 = ({ const Value t262450 = e_109846; ({ const Value t262451[] = {Value((-7.0)), Value(0.0)}; invoke(t262450, NM(624), SITE(171211), t262451, uint32_t(2)); }); }); add(t262452, Value((0.3 * num(get(e_109846, NM(549), SITE(171212)))))); }))); }); (t262456 * num(({ const Value t262454 = e_109846; ({ const Value t262455[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t262454, NM(652), SITE(171213), t262455, uint32_t(3)); }); }))); }));
}
// function 160308
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109910 = c[0]; 
return Value((({ Value t262931 = ({ Value t262928 = ({ const Value t262926[] = {e_109910, TX(594), TX(486), TX(11654), TX(14466), TX(14467)}; call(G.at16_5367, undefined, t262926, uint32_t(6)); }); add(t262928, Value((0.4 * num(({ const Value t262927[] = {e_109910, TX(14464), TX(11666)}; call(G.at16_5367, undefined, t262927, uint32_t(3)); }))))); }); (num(t262931) * num(({ const Value t262929 = e_109910; ({ const Value t262930[] = {Value((-1.0)), Value(4.0)}; invoke(t262929, NM(624), SITE(171444), t262930, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160372
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value e_109968 = c[0]; 
return Value((({ Value t263335 = ({ const Value t263332 = e_109968; ({ const Value t263333[] = {TX(486)}; invoke(t263332, NM(81), SITE(171629), t263333, uint32_t(1)); }); }); (num(t263335) * num(({ const Value t263334[] = {e_109968}; call(G.work_5370, undefined, t263334, uint32_t(1)); }))); }) * 0.22));
}
// function 160455
Value w18889(const Call& c) { (void)c;     Value e_110043 = c[0]; 
return Value(1.0);
}
// function 160521
Value w18906(const Call& c) { (void)c;     Value e_110065 = c[0]; 
return Value(({ double t263812 = ({ double t263811 = ({ Value t263808 = ({ const Value t263804 = e_110065; ({ const Value t263805[] = {TX(2057), TX(179), TX(14449)}; invoke(t263804, NM(81), SITE(171846), t263805, uint32_t(3)); }); }); (num(t263808) * num(({ const Value t263806 = e_110065; ({ const Value t263807[] = {Value((-6.0)), Value(0.0)}; invoke(t263806, NM(624), SITE(171847), t263807, uint32_t(2)); }); }))); }); (t263811 * num(({ const Value t263809 = e_110065; ({ const Value t263810[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t263809, NM(652), SITE(171848), t263810, uint32_t(3)); }); }))); }); (t263812 * (truthy(get(e_110065, NM(1886), SITE(171849))) ? 0.5 : 1.2)); }));
}
// function 160647
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value e_110187 = c[0]; 
return Value(({ double t264685 = ({ double t264682 = ({ Value t264679 = ({ const Value t264676 = e_110187; ({ const Value t264677[] = {Value(150.0), Value(262.0)}; invoke(t264676, NM(652), SITE(172322), t264677, uint32_t(2)); }); }); (num(t264679) * num(({ const Value t264678[] = {get(e_110187, NM(608), SITE(172323)), Value(26.0), Value(32.0)}; call(G.up4_5387, undefined, t264678, uint32_t(3)); }))); }); (t264682 * num(({ const Value t264680 = e_110187; ({ const Value t264681[] = {Value(12.0), Value(25.0)}; invoke(t264680, NM(624), SITE(172324), t264681, uint32_t(2)); }); }))); }); (t264685 * num(({ const Value t264683 = e_110187; ({ const Value t264684[] = {TX(14451), TX(608)}; invoke(t264683, NM(81), SITE(172325), t264684, uint32_t(2)); }); }))); }));
}
// constructor 161357
Value w19129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110534 = c[0]; Value t266025 = c[1]; if (t266025.undef()) t266025 = Value(object()); const Value t266026 = t266025; needObject(t266026); Value t266027 = get(t266026, NM(1392), SITE(173552)); if (t266027.undef()) t266027 = get(global(NM(14), SITE(173553)), NM(1392), SITE(173554)); Value random_110535 = t266027; Value t266028 = get(t266026, NM(2104), SITE(173555)); if (t266028.undef()) t266028 = null; Value log_110536 = t266028; 
(void)({ const Value t266029 = host5_110534; set(self, NM(140), t266029, SITE(173556)); t266029; });
(void)({ const Value t266030 = random_110535; set(self, NM(1391), t266030, SITE(173557)); t266030; });
(void)({ const Value t266031 = log_110536; set(self, NM(2104), t266031, SITE(173558)); t266031; });
(void)({ const Value t266032 = Value(object()); set(self, NM(4001), t266032, SITE(173559)); t266032; });
(void)({ const Value t266033 = Value(object()); set(self, NM(4125), t266033, SITE(173560)); t266033; });
(void)({ const Value t266034 = construct(global(NM(653), SITE(173561)), nullptr, uint32_t(0)); set(self, NM(3264), t266034, SITE(173562)); t266034; });
(void)({ const Value t266035 = null; set(self, NM(104), t266035, SITE(173563)); t266035; });
(void)({ const double t266036 = 0.8; set(self, NM(2552), Value(t266036), SITE(173564)); t266036; });
(void)({ const double t266037 = 0.8; set(self, NM(515), Value(t266037), SITE(173565)); t266037; });
(void)({ const double t266038 = 1.0; set(self, NM(2550), Value(t266038), SITE(173566)); t266038; });
(void)({ const double t266039 = 0.0; set(self, NM(972), Value(t266039), SITE(173567)); t266039; });
(void)({ const double t266040 = 0.0; set(self, NM(174), Value(t266040), SITE(173568)); t266040; });
(void)({ const Value t266041 = null; set(self, NM(1294), t266041, SITE(173569)); t266041; });
(void)({ const Value t266042 = Value(array()); set(self, NM(1482), t266042, SITE(173570)); t266042; });
(void)({ const Value t266043 = Value(array()); set(self, NM(142), t266043, SITE(173571)); t266043; });
(void)({ const Value t266044 = Value(object()); set(self, NM(518), t266044, SITE(173572)); t266044; });
(void)({ const Value t266045 = Value(object()); set(self, NM(698), t266045, SITE(173573)); t266045; });
(void)({ const double t266046 = 0.0; set(self, NM(450), Value(t266046), SITE(173574)); t266046; });
(void)({ const double t266047 = 0.0; set(self, NM(1992), Value(t266047), SITE(173575)); t266047; });
(void)({ const double t266048 = 0.0; set(self, NM(542), Value(t266048), SITE(173576)); t266048; });
(void)({ const double t266049 = (-9.0); set(self, NM(3245), Value(t266049), SITE(173577)); t266049; });
(void)({ const Value t266050 = Value(array()); set(self, NM(4126), t266050, SITE(173578)); t266050; });
(void)({ const Value t266051 = construct(global(NM(653), SITE(173579)), nullptr, uint32_t(0)); set(self, NM(1516), t266051, SITE(173580)); t266051; });
(void)({ const Value t266052 = null; set(self, NM(266), t266052, SITE(173581)); t266052; });
(void)({ const Value t266053 = null; set(self, NM(219), t266053, SITE(173582)); t266053; });
(void)({ const Value t266054 = construct(global(NM(653), SITE(173583)), nullptr, uint32_t(0)); set(self, NM(4127), t266054, SITE(173584)); t266054; });
(void)({ const Value t266057 = ({ const Value t266055[] = {made(SHAPE(2616), {Value(function(w19130, "takes", 1, {self}, 2)), Value(function(w19131, "long", 1, {self}, 2)), Value(function(w19132, "sounding", 0, {self}, 2)), Value(function(w19135, "play", 1, {self}, 2)), Value(function(w19136, "stop", 2, {self}, 2)), Value(function(w19137, "warm", 1, {self}, 2)), Value(function(w19138, "cue", 3, {self}, 2))}), made(SHAPE(2617), {random_110535, ({ const Value t266056 = log_110536; !truthy(t266056) ? t266056 : Value(function(w19139, "", 1, {log_110536}, 2)); })})}; construct(G.Surround_5398, t266055, uint32_t(2)); }); set(self, NM(4128), t266057, SITE(173585)); t266057; });
return self;
}
// function 161384
Value w19134(const Call& c) { (void)c;     Value v_110540 = c[0]; 
return made(SHAPE(2618), {get(get(v_110540, NM(124), SITE(173597)), NM(296), SITE(173598)), get(get(v_110540, NM(124), SITE(173599)), NM(4110), SITE(173600))});
}
// pick 161746
Value w19169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110689 = ({ const Value t266683 = self; Value t266682 = get(t266683, NM(2131), SITE(174149)); if (!truthy(t266682)) { t266682 = Value(object()); set(t266683, NM(2131), t266682, SITE(174150)); } t266682; }); Value L5_110690 = ({ const Value t266686 = ({ const Value t266684 = global(NM(50), SITE(174151)); ({ const Value t266685[] = {get(self, NM(4125), SITE(174152))}; invoke(t266684, NM(112), SITE(174153), t266685, uint32_t(1)); }); }); ({ const Value t266687[] = {Value(function(w19170, "", 1, {self}, 2))}; invoke(t266686, NM(70), SITE(174154), t266687, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110690, SITE(174155)))) {
return null;
}
Value old3_110691 = ({ const Value t266688 = L5_110690; ({ const Value t266689[] = {Value(function(w19171, "", 1, {H7_110689}, 2))}; invoke(t266688, NM(70), SITE(174156), t266689, uint32_t(1)); }); }); double base11_110692 = num((truthy(lengthOf(old3_110691, SITE(174160))) ? ({ const Value t266690 = global(NM(14), SITE(174157)); ({ Arr* t266691 = array(1); spread(t266691, ({ const Value t266692 = old3_110691; ({ const Value t266693[] = {Value(function(w19172, "", 1, {H7_110689}, 2))}; invoke(t266692, NM(16), SITE(174158), t266693, uint32_t(1)); }); })); const Value t266691r = invoke(t266690, NM(134), SITE(174159), t266691->a, uint32_t(t266691->n)); keep(t266691); t266691r; }); }) : Value(0.0)));
for (Walk t266694(L5_110690); t266694.next();) { Value k2_110703 = t266694.now();
(void)({ const Value t266696 = H7_110689; const Value t266697 = k2_110703; Value t266695 = element(t266696, t266697); if (!truthy(t266695)) { t266695 = listed({Value(base11_110692), Value(0.0)}); put(t266696, t266697, t266695); } t266695; });
}
double few2_110693 = num(({ const Value t266698 = global(NM(14), SITE(174161)); ({ Arr* t266699 = array(1); spread(t266699, ({ const Value t266700 = L5_110690; ({ const Value t266701[] = {Value(function(w19173, "", 1, {H7_110689}, 2))}; invoke(t266700, NM(16), SITE(174162), t266701, uint32_t(1)); }); })); const Value t266699r = invoke(t266698, NM(134), SITE(174163), t266699->a, uint32_t(t266699->n)); keep(t266699); t266699r; }); })); Value late3_110694 = ({ const Value t266707 = ({ const Value t266705 = ({ const Value t266703 = ({ Arr* t266702 = array(1); spread(t266702, L5_110690); Value{t266702}; }); ({ const Value t266704[] = {Value(function(w19174, "", 1, {H7_110689}, 2))}; invoke(t266703, NM(70), SITE(174164), t266704, uint32_t(1)); }); }); ({ const Value t266706[] = {Value(function(w19175, "", 2, {H7_110689}, 2))}; invoke(t266705, NM(78), SITE(174165), t266706, uint32_t(1)); }); }); ({ const Value t266708[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110690, SITE(174166))) / 3.0)) | i32(0.0))))}; invoke(t266707, NM(74), SITE(174167), t266708, uint32_t(2)); }); }); Value F6_110695 = ({ const Value t266709 = L5_110690; ({ const Value t266710[] = {Value(function(w19176, "", 1, {H7_110689, Value(few2_110693)}, 2))}; invoke(t266709, NM(70), SITE(174168), t266710, uint32_t(1)); }); }); Value G23_110696 = ({ const Value t266711 = F6_110695; ({ const Value t266712[] = {Value(function(w19177, "", 1, {late3_110694}, 2))}; invoke(t266711, NM(70), SITE(174169), t266712, uint32_t(1)); }); }); Value N8_110697 = ({ const Value t266713 = F6_110695; ({ const Value t266714[] = {Value(function(w19178, "", 1, {late3_110694}, 2))}; invoke(t266713, NM(70), SITE(174170), t266714, uint32_t(1)); }); });
Value from4_110698 = (truthy(lengthOf(G23_110696, SITE(174172))) ? G23_110696 : (truthy(lengthOf(N8_110697, SITE(174171))) ? N8_110697 : F6_110695)); Value k_110699 = element(from4_110698, double(i32(({ Value t266716 = ({ const Value t266715 = self; invoke(t266715, NM(1391), SITE(174173), nullptr, uint32_t(0)); }); (num(t266716) * num(lengthOf(from4_110698, SITE(174174)))); })) | i32(0.0)));
(void)({ const Value t266719 = listed({Value((few2_110693 + 1.0)), ({ const Value t266718 = add(({ const Value t266717 = get(H7_110689, NM(81), SITE(174175)); truthy(t266717) ? t266717 : Value(0.0); }), Value(1.0)); set(H7_110689, NM(81), t266718, SITE(174176)); t266718; })}); put(H7_110689, k_110699, t266719); t266719; });
(void)({ Value t266721; t266721 = ({ const Value t266722 = self; const Value t266723 = get(t266722, NM(3170), SITE(174177)); if (t266723.none()) goto L266720; ({ const Value t266724[] = {H7_110689}; call(t266723, t266722, t266724, uint32_t(1)); }); }); L266720: t266721; });
return k_110699;
}
// function 162814
Value w19298(const Call& c) { (void)c;   const Value n3_111186 = c.fn->held_()[0];  const Value t268315 = listOf(c[0]); Value c2_111187 = element(t268315, 1.0); 
return Value(equal(({ const Value t268316 = element(c2_111187, 5.0); truthy(t268316) ? t268316 : Value(0.0); }), n3_111186));
}
// function 163034
Value w19368(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_111366 = c[0]; 
return ({ const Value t268805 = ({ const Value t268803 = global(NM(50), SITE(176049)); ({ const Value t268804[] = {get(self, NM(219), SITE(176050))}; invoke(t268803, NM(1419), SITE(176051), t268804, uint32_t(1)); }); }); ({ const Value t268806[] = {Value(function(w19369, "", 2, {k2_111366, self}, 2)), Value(0.5)}; invoke(t268805, NM(132), SITE(176052), t268806, uint32_t(2)); }); });
}
// lay 164462
Value w19483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111946 = c[0]; 
Value G23_111947 = get(self, NM(611), SITE(177637)); Value S44_111948 = ({ const Value t270676 = self; Value t270675 = get(t270676, NM(2253), SITE(177638)); if (!truthy(t270675)) { t270675 = Value(object()); set(t270676, NM(2253), t270675, SITE(177639)); } t270675; });
for (Walk t270677(listed({listed({Value(110.0), get(G23_111947, NM(176), SITE(177640))}), listed({Value(111.0), get(G23_111947, NM(520), SITE(177641))}), listed({Value(118.0), get(G23_111947, NM(183), SITE(177642))}), listed({Value(119.0), get(G23_111947, NM(2021), SITE(177643))}), listed({Value(120.0), get(G23_111947, NM(2020), SITE(177644))}), listed({Value(121.0), get(G23_111947, NM(3920), SITE(177645))}), listed({Value(123.0), ({ const Value t270682 = ({ Value t270680; t270680 = ({ const Value t270681 = get(G23_111947, NM(1852), SITE(177646)); if (t270681.none()) goto L270679; element(t270681, 0.0); }); L270679: t270680; }); truthy(t270682) ? t270682 : Value(0.0); })}), listed({Value(124.0), ({ const Value t270686 = ({ Value t270684; t270684 = ({ const Value t270685 = get(G23_111947, NM(1852), SITE(177647)); if (t270685.none()) goto L270683; element(t270685, 1.0); }); L270683: t270684; }); truthy(t270686) ? t270686 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t270688; t270688 = ({ const Value t270689 = get(self, NM(234), SITE(177648)); if (t270689.none()) goto L270687; get(t270689, NM(1141), SITE(177649)); }); L270687: t270688; })) ? 1.0 : 0.0))})})); t270677.next();) { const Value t270678 = listOf(t270677.now()); Value k_111949 = element(t270678, 0.0); Value v_111950 = element(t270678, 1.0);
if (!equal(element(S44_111948, k_111949), v_111950)) {
{
(void)({ const Value t270690 = v_111950; put(S44_111948, k_111949, t270690); t270690; });
(void)({ const Value t270691[] = {k_111949, v_111950}; call(send2_111946, undefined, t270691, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t270693 = get(G23_111947, NM(520), SITE(177650)); !truthy(t270693) ? t270693 : Value((std::fabs(num(({ const Value t270692 = get(self, NM(1119), SITE(177651)); truthy(t270692) ? t270692 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111951 = (num(({ const Value t270694 = get(self, NM(81), SITE(177652)); truthy(t270694) ? t270694 : Value(0.0); })) - 0.9);
(void)({ const Value t270695[] = {Value(112.0), Value(({ Value t270698 = get(G23_111947, NM(520), SITE(177653)); (num(t270698) - ({ Value t270697 = ({ double t270696 = Jmod(x_111951, num(get(G23_111947, NM(520), SITE(177654)))); add(Value(t270696), get(G23_111947, NM(520), SITE(177655))); }); Jmod(num(t270697), num(get(G23_111947, NM(520), SITE(177656)))); })); }))}; call(send2_111946, undefined, t270695, uint32_t(2)); });
}
}
return undefined;
}
// put7 164616
Value f19504(Value col_112104, Value f__112105, Value heads2_112095) { 
Value l_112106 = ({ const Value t271171 = heads2_112095; ({ const Value t271172[] = {col_112104}; invoke(t271171, NM(75), SITE(178082), t271172, uint32_t(1)); }); });
if (!truthy(l_112106)) {
(void)({ const Value t271173 = heads2_112095; ({ const Value t271174[] = {col_112104, (l_112106 = Value(array()))}; invoke(t271173, NM(76), SITE(178083), t271174, uint32_t(2)); }); });
}
(void)({ const Value t271175 = l_112106; ({ const Value t271176[] = {f__112105}; invoke(t271175, NM(2), SITE(178084), t271176, uint32_t(1)); }); });
return undefined;
}
// day17 164675
Value f19510(Value q2_112153, Value tone3_112087, Value L5_112078, Value lit8_112082, double hazy2_112086) { 
return f19503(q2_112153, undefined, L5_112078, lit8_112082, hazy2_112086);
}
// function 165256
Value w19589(const Call& c) { (void)c;     Value q2_112597 = c[0]; 
return element(q2_112597, 0.0);
}
// ask 165758
Value w19623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112718 = c[0]; 
return (!truthy(get(self, NM(638), SITE(179049))) ? null : (less(get(self, NM(473), SITE(179048)), Value(120.0), 1) ? Value(false) : ({ const Value t272257 = get(self, NM(2467), SITE(179046)); ({ const Value t272258[] = {side8_112718}; invoke(t272257, NM(751), SITE(179047), t272258, uint32_t(1)); }); })));
}
// hitting 167135
Value w19726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113284 = c[0]; Value a2_113285 = c[1]; 
if (!truthy(q2_113284)) {
{
(void)({ const Value t274002 = null; set(self, NM(1459), t274002, SITE(180778)); t274002; });
return undefined;
}
}
Value W9_113286 = get(self, NM(150), SITE(180779));
if ((less(element(q2_113284, 3.0), Value(0.7), 1) && less(a2_113285, Value(3.0), 1))) {
(void)({ const Value t274003 = W9_113286; const Value t274005 = get(t274003, NM(2057), SITE(180780)); const double t274006 = (num(t274005) - ({ double t274007 = (num(a2_113285) - 2.5); Jmin(t274007, (45.0 * num(get(self, NM(2649), SITE(180781))))); })); set(t274003, NM(2057), Value(t274006), SITE(180782)); t274006; });
}
if (({ Value t274008 = get(self, NM(1459), SITE(180783)); equal(t274008, element(q2_113284, 0.0)); })) {
return undefined;
}
(void)({ const Value t274009 = element(q2_113284, 0.0); set(self, NM(1459), t274009, SITE(180784)); t274009; });
if (less(a2_113285, Value(2.0), 0)) {
return undefined;
}
double k_113287 = (0.2 + (0.6 * num(element(q2_113284, 1.0))));
(void)({ const Value t274010 = W9_113286; const Value t274012 = get(t274010, NM(2057), SITE(180785)); const double t274013 = (num(t274012) - (num(a2_113285) * k_113287)); set(t274010, NM(2057), Value(t274013), SITE(180786)); t274013; });
double v_113288 = (num(a2_113285) * (0.15 + (0.45 * num(element(q2_113284, 1.0)))));
(void)({ const Value t274014 = self; ({ const Value t274015[] = {Value((v_113288 / 5.0)), element(q2_113284, 2.0)}; invoke(t274014, NM(1852), SITE(180787), t274015, uint32_t(2)); }); });
(void)({ Value t274017; t274017 = ({ const Value t274018 = get(get(self, NM(3870), SITE(180788)), NM(2540), SITE(180789)); if (t274018.none()) goto L274016; const Value t274019 = get(t274018, NM(196), SITE(180790)); if (t274019.none()) goto L274016; ({ const Value t274020[] = {Value(v_113288)}; call(t274019, t274018, t274020, uint32_t(1)); }); }); L274016: t274017; });
return undefined;
}
// step 167247
Value w19732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113334 = c[0]; Value q2_113335 = c[1]; Value v_113336 = c[2]; 
Value tour2_113337 = get(self, NM(3870), SITE(180870)); Value w_113338 = get(tour2_113337, NM(515), SITE(180871)); Value s2_113339 = get(tour2_113337, NM(1912), SITE(180872)); Value T6_113340 = get(({ const Value t274107[] = {w_113338}; call(G.liveOf_2693, undefined, t274107, uint32_t(1)); }), NM(843), SITE(180873)); Value g_113341 = ({ const Value t274108 = get(tour2_113337, NM(3876), SITE(180874)); invoke(t274108, NM(4223), SITE(180875), nullptr, uint32_t(0)); }); Value W9_113342 = get(self, NM(150), SITE(180876)); Value me_113343 = get(self, NM(1077), SITE(180877));
(void)({ const Value t274109 = self; ({ const Value t274110[] = {t_113334}; invoke(t274109, NM(1961), SITE(180878), t274110, uint32_t(1)); }); });
if (truthy(({ Value t274112; t274112 = ({ const Value t274113 = get(tour2_113337, NM(2540), SITE(180879)); if (t274113.none()) goto L274111; get(t274113, NM(655), SITE(180880)); }); L274111: t274112; }))) {
(void)({ const bool t274114 = true; set(get(tour2_113337, NM(2540), SITE(180881)), NM(2610), Value(t274114), SITE(180882)); t274114; });
}
if (truthy(({ const Value t274116 = ({ const bool t274115 = !equal(get(self, NM(515), SITE(180883)), w_113338); t274115 ? Value(t274115) : get(self, NM(4215), SITE(180884)); }); truthy(t274116) ? t274116 : Value((std::fabs((num(s2_113339) - num(get(me_113343, NM(103), SITE(180885))))) > 400.0)); }))) {
{
(void)({ const Value t274117 = w_113338; set(self, NM(515), t274117, SITE(180886)); t274117; });
(void)({ const bool t274118 = false; set(self, NM(4215), Value(t274118), SITE(180887)); t274118; });
(void)({ const Value t274119 = W9_113342; ({ const Value t274120[] = {({ const Value t274125 = ({ Value t274122; t274122 = ({ const Value t274124 = ({ const Value t274123 = get(tour2_113337, NM(2540), SITE(180888)); if (t274123.none()) goto L274121; get(t274123, NM(1145), SITE(180889)); }); if (t274124.none()) goto L274121; get(t274124, NM(8), SITE(180890)); }); L274121: t274122; }); !t274125.none() ? t274125 : Value(0.0); })}; invoke(t274119, NM(1398), SITE(180891), t274120, uint32_t(1)); }); });
(void)({ const Value t274126 = get(self, NM(683), SITE(180892)); invoke(t274126, NM(1398), SITE(180893), nullptr, uint32_t(0)); });
(void)({ const Value t274128 = ({ const Value t274127 = null; set(self, NM(117), t274127, SITE(180894)); t274127; }); set(self, NM(61), t274128, SITE(180895)); t274128; });
(void)({ const bool t274129 = false; set(self, NM(3200), Value(t274129), SITE(180896)); t274129; });
(void)({ const Value t274130 = null; set(self, NM(3064), t274130, SITE(180897)); t274130; });
}
}
(void)({ const Value t274131 = s2_113339; set(me_113343, NM(103), t274131, SITE(180898)); t274131; });
(void)({ const Value t274132 = v_113336; set(me_113343, NM(296), t274132, SITE(180899)); t274132; });
Value free4_113344 = get(self, NM(710), SITE(180900)); Value H7_113345 = get(tour2_113337, NM(2540), SITE(180901)); Value N8_113346 = ({ Value t274134; t274134 = ({ const Value t274135 = H7_113345; if (t274135.none()) goto L274133; get(t274135, NM(219), SITE(180902)); }); L274133: t274134; }); Value Q6_113347 = ({ const Value t274136 = self; invoke(t274136, NM(707), SITE(180903), nullptr, uint32_t(0)); }); double h4_113348 = (num(get(me_113343, NM(4), SITE(180904))) / 2.0); bool off3_113349 = less(({ Value t274138; t274138 = ({ const Value t274139 = get(tour2_113337, NM(1107), SITE(180905)); if (t274139.none()) goto L274137; get(t274139, NM(442), SITE(180906)); }); L274137: t274138; }), Value(0.3), 1);
(void)({ const Value t274141 = self; Value t274140 = get(t274141, NM(81), SITE(180907)); if (!truthy(t274140)) { t274140 = Value(function(w19733, "", 1, {self}, 2)); set(t274141, NM(81), t274140, SITE(180908)); } t274140; });
if ((!truthy(H7_113345) && (!truthy(get(self, NM(807), SITE(180909))) || !truthy(get(self, NM(3200), SITE(180910)))))) {
{
Value F6_113374 = get(self, NM(123), SITE(180911));
(void)({ const Value t274142 = W9_113342; ({ const Value t274143[] = {(truthy(F6_113374) ? get(F6_113374, NM(8), SITE(180912)) : ({ const Value t274144[] = {Q6_113347, get(T6_113340, NM(143), SITE(180913))}; call(G.oursAt_297, undefined, t274144, uint32_t(2)); }))}; invoke(t274142, NM(1398), SITE(180914), t274143, uint32_t(1)); }); });
(void)({ const Value t274147 = (truthy(F6_113374) ? get(F6_113374, NM(866), SITE(180915)) : Value(({ Value t274146 = ({ const Value t274145 = get(T6_113340, NM(1592), SITE(180916)); truthy(t274145) ? t274145 : Value(0.0); }); (num(t274146) * G.LANE_288); }))); set(W9_113342, NM(866), t274147, SITE(180917)); t274147; });
(void)({ const Value t274149 = ({ const Value t274148 = null; set(self, NM(117), t274148, SITE(180918)); t274148; }); set(self, NM(61), t274149, SITE(180919)); t274149; });
(void)({ const bool t274150 = false; set(W9_113342, NM(710), Value(t274150), SITE(180920)); t274150; });
(void)({ const bool t274151 = true; set(self, NM(3200), Value(t274151), SITE(180921)); t274151; });
}
}
(void)({ const Value t274152 = null; set(self, NM(123), t274152, SITE(180922)); t274152; });
if (!equal(get(W9_113342, NM(710), SITE(180923)), free4_113344)) {
(void)({ const Value t274153 = self; ({ const Value t274154[] = {free4_113344, v_113336}; invoke(t274153, NM(4224), SITE(180924), t274154, uint32_t(2)); }); });
}
(void)({ const Value t274155 = self; ({ const Value t274156[] = {T6_113340}; invoke(t274155, NM(304), SITE(180925), t274156, uint32_t(1)); }); });
(void)({ const Value t274159 = ({ const Value t274157[] = {({ const Value t274158 = q2_113335; truthy(t274158) ? t274158 : Value(0.0); }), Value(0.0), Value(0.05)}; call(G.clamp34_5549, undefined, t274157, uint32_t(3)); }); set(self, NM(2649), t274159, SITE(180926)); t274159; });
Value X_113350 = ({ const Value t274163 = ({ Value t274161; t274161 = ({ const Value t274162 = get(tour2_113337, NM(2475), SITE(180927)); if (t274162.none()) goto L274160; get(t274162, NM(1294), SITE(180928)); }); L274160: t274161; }); truthy(t274163) ? t274163 : Value(object()); }); Value here3_113351 = ({ const Value t274169 = ({ Value t274165; t274165 = ({ const Value t274166 = w_113338; const Value t274167 = get(t274166, NM(93), SITE(180929)); if (t274167.none()) goto L274164; ({ const Value t274168[] = {s2_113339}; call(t274167, t274166, t274168, uint32_t(1)); }); }); L274164: t274165; }); truthy(t274169) ? t274169 : TX(2); }); Value soft9_113352 = ({ const Value t274177 = ({ Value t274171; t274171 = ({ const Value t274176 = ({ const Value t274174 = ({ const Value t274172 = global(NM(50), SITE(180930)); ({ const Value t274173[] = {G.SOFT7_5550}; invoke(t274172, NM(71), SITE(180931), t274173, uint32_t(1)); }); }); ({ const Value t274175[] = {Value(function(w19734, "", 1, {here3_113351}, 2))}; invoke(t274174, NM(208), SITE(180932), t274175, uint32_t(1)); }); }); if (t274176.none()) goto L274170; element(t274176, 1.0); }); L274170: t274171; }); !t274177.none() ? t274177 : Value(1.0); }); bool easy2_113353 = equal(get(g_113341, NM(677), SITE(180933)), Value(0.0)); double by3_113354 = (num(soft9_113352) * num(({ const Value t274178[] = {made(SHAPE(2723), {get(X_113350, NM(729), SITE(180934)), get(X_113350, NM(1393), SITE(180935)), get(X_113350, NM(3189), SITE(180936)), Value(easy2_113353)})}; call(G.ground6_5272, undefined, t274178, uint32_t(1)); }))); Value way4_113355 = (less(({ Value t274180; t274180 = ({ const Value t274181 = t_113334; if (t274181.none()) goto L274179; get(t274181, NM(762), SITE(180938)); }); L274179: t274180; }), Value(0.0), 1) ? get(t_113334, NM(762), SITE(180937)) : Value(by3_113354)); double own9_113356 = ({ Value t274187 = get(get(self, NM(273), SITE(180939)), NM(2020), SITE(180940)); (num(t274187) * num(({ const Value t274186 = ({ Value t274183; t274183 = ({ const Value t274185 = ({ const Value t274184 = get(tour2_113337, NM(2540), SITE(180941)); if (t274184.none()) goto L274182; get(t274184, NM(2085), SITE(180942)); }); if (t274185.none()) goto L274182; get(t274185, NM(183), SITE(180943)); }); L274182: t274183; }); truthy(t274186) ? t274186 : Value(1.0); }))); }); double mu_113357 = ({ const double t274188 = (own9_113356 * num(way4_113355)); set(self, NM(2020), Value(t274188), SITE(180944)); t274188; }); double firm2_113358 = (own9_113356 * Jmax(num(way4_113355), (0.85 * by3_113354))); Value R6_113359 = (truthy(free4_113344) ? ({ const Value t274189 = self; ({ const Value t274190[] = {s2_113339, v_113336, Q6_113347, T6_113340, Value(h4_113348)}; invoke(t274189, NM(1472), SITE(180945), t274190, uint32_t(5)); }); }) : ({ const Value t274191 = self; ({ const Value t274192[] = {s2_113339, v_113336, Q6_113347, T6_113340, Value(h4_113348)}; invoke(t274191, NM(647), SITE(180946), t274192, uint32_t(5)); }); }));
if (equal(get(self, NM(61), SITE(180947)), null)) {
(void)({ const Value t274193 = get(R6_113359, NM(568), SITE(180950)); const Value t274194 = listOf(t274193); ({ const Value t274195 = element(t274194, 0.0); set(self, NM(61), t274195, SITE(180948)); t274195; }); ({ const Value t274196 = element(t274194, 1.0); set(self, NM(117), t274196, SITE(180949)); t274196; }); t274193; });
} else {
{

(void)({ const double t274199 = ({ Value t274198 = ({ Value t274197 = get(self, NM(61), SITE(180951)); add(t274197, Value(f19735(0.0, free4_113344, R6_113359, q2_113335))); }); Jmin(num(t274198), num(element(get(R6_113359, NM(568), SITE(180952)), 0.0))); }); set(self, NM(61), Value(t274199), SITE(180953)); t274199; });
(void)({ const double t274202 = ({ double t274201 = ({ Value t274200 = get(self, NM(117), SITE(180954)); (num(t274200) - f19735(1.0, free4_113344, R6_113359, q2_113335)); }); Jmax(t274201, num(element(get(R6_113359, NM(568), SITE(180955)), 1.0))); }); set(self, NM(117), Value(t274202), SITE(180956)); t274202; });
}
}
if (less(q2_113335, Value(0.0), 1)) {
{
Value a2_113378 = (equal(get(self, NM(1313), SITE(180958)), null) ? Value(0.0) : ({ const Value t274203[] = {Value(((num(v_113336) - num(get(self, NM(1313), SITE(180957)))) / num(q2_113335))), Value((-30.0)), Value(30.0)}; call(G.clamp34_5549, undefined, t274203, uint32_t(3)); }));
(void)({ const Value t274204 = self; const Value t274206 = get(t274204, NM(808), SITE(180959)); const Value t274207 = add(t274206, Value(({ double t274208 = (num(a2_113378) - num(get(self, NM(808), SITE(180960)))); (t274208 * (1.0 - std::exp(((-num(q2_113335)) / 0.12)))); }))); set(t274204, NM(808), t274207, SITE(180961)); t274207; });
(void)({ const Value t274209 = v_113336; set(self, NM(1313), t274209, SITE(180962)); t274209; });
}
}
double air_113360 = ({ double t274210 = ((num(get(self, NM(732), SITE(180963))) * num(v_113336)) * num(v_113336)); (t274210 / num(get(me_113343, NM(2011), SITE(180964)))); }); Value lon_113361 = ({ Value t274212 = add(get(self, NM(808), SITE(180965)), Value(air_113360)); add(t274212, ({ const Value t274211 = element(get(self, NM(2253), SITE(180966)), 151.0); truthy(t274211) ? t274211 : Value(0.0); })); }); Value at19_113362 = get(self, NM(81), SITE(180967)); double load_113363 = (1.0 + ((num(get(get(self, NM(273), SITE(180968)), NM(186), SITE(180969))) * num(v_113336)) * num(v_113336)));
double out10_113364 = (truthy(free4_113344) ? 0.0 : (({ Value t274214 = get(W9_113342, NM(8), SITE(180972)); less(t274214, Value((num(element(get(R6_113359, NM(647), SITE(180973)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t274213 = get(W9_113342, NM(8), SITE(180970)); less(t274213, add(element(get(R6_113359, NM(647), SITE(180971)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0))); double home2_113365 = (truthy(({ const Value t274219 = ({ const Value t274218 = ({ const Value t274217 = ({ const double t274216 = out10_113364; !truthy(t274216) ? Value(t274216) : Value(!truthy(get(W9_113342, NM(2077), SITE(180974)))); }); !truthy(t274217) ? t274217 : Value(!truthy(get(W9_113342, NM(610), SITE(180975)))); }); !truthy(t274218) ? t274218 : Value(less(v_113336, Value(2.0), 1)); }); !truthy(t274219) ? t274219 : Value((std::fabs(num(get(self, NM(751), SITE(180976)))) < 0.08)); })) ? ((out10_113364 * 0.35) * num(({ const Value t274215[] = {Value(((28.0 - num(v_113336)) / 8.0))}; call(G.clamp34_5549, undefined, t274215, uint32_t(1)); }))) : 0.0);
double push_113366 = (truthy(({ const Value t274229 = ({ const Value t274228 = ({ const Value t274224 = free4_113344; !truthy(t274224) ? t274224 : Value(less(get(g_113341, NM(2027), SITE(180982)), Value(0.05), 1)); }); !truthy(t274228) ? t274228 : Value(less(({ Value t274226; t274226 = ({ const Value t274227 = t_113334; if (t274227.none()) goto L274225; get(t274227, NM(38), SITE(180983)); }); L274225: t274226; }), Value(0.0), 1)); }); !truthy(t274229) ? t274229 : Value(!truthy(get(t_113334, NM(2608), SITE(180984)))); })) ? ({ double t274223 = ({ double t274222 = (num(get(g_113341, NM(2027), SITE(180977))) * 1000.0); (t274222 * num(({ const Value t274221 = get(({ const Value t274220 = get(tour2_113337, NM(3876), SITE(180978)); invoke(t274220, NM(2444), SITE(180979), nullptr, uint32_t(0)); }), NM(2003), SITE(180980)); truthy(t274221) ? t274221 : Value(150.0); }))); }); (t274223 / (num(get(me_113343, NM(2011), SITE(180981))) * Jmax(4.0, num(v_113336)))); }) : 0.0);
(void)({ const Value t274230 = W9_113342; ({ const Value t274231[] = {made(SHAPE(2724), {v_113336, q2_113335, (off3_113349 ? Value(0.0) : (truthy(free4_113344) ? ({ const Value t274232[] = {({ const Value t274233 = self; ({ const Value t274234[] = {q2_113335, v_113336}; invoke(t274233, NM(4225), SITE(180985), t274234, uint32_t(2)); }); }), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t274232, uint32_t(3)); }) : ({ const Value t274235[] = {add((truthy(({ const Value t274240 = get(tour2_113337, NM(662), SITE(180988)); !truthy(t274240) ? t274240 : ({ Value t274238; t274238 = ({ const Value t274239 = H7_113345; if (t274239.none()) goto L274237; get(t274239, NM(2609), SITE(180989)); }); L274237: t274238; }); })) ? ({ const Value t274236[] = {Value(((-num(get(W9_113342, NM(8), SITE(180986)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp34_5549, undefined, t274236, uint32_t(3)); }) : get(self, NM(751), SITE(180987))), Value(home2_113365)), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t274235, uint32_t(3)); }))), ({ const Value t274241[] = {s2_113339}; call(at19_113362, undefined, t274241, uint32_t(1)); }), Value(mu_113357), Value(load_113363), get(R6_113359, NM(647), SITE(180990)), listed({get(self, NM(61), SITE(180991)), get(self, NM(117), SITE(180992))}), get(R6_113359, NM(203), SITE(180993)), Value(G.LOOSE3_5553), get(R6_113359, NM(2054), SITE(180994)), lon_113361, ({ const Value t274242 = get(g_113341, NM(2027), SITE(180995)); truthy(t274242) ? t274242 : Value(0.0); }), ({ const Value t274243 = get(g_113341, NM(392), SITE(180996)); truthy(t274243) ? t274243 : Value(0.0); }), Value((less(get(g_113341, NM(677), SITE(180997)), Value(1.0), 1) && !truthy(({ Value t274245; t274245 = ({ const Value t274246 = H7_113345; if (t274246.none()) goto L274244; get(t274246, NM(1005), SITE(180998)); }); L274244: t274245; })))), Value(push_113366), Value(!!truthy(get(get(g_113341, NM(2548), SITE(180999)), NM(2051), SITE(181000)))), Value(!!truthy(get(get(g_113341, NM(2548), SITE(181001)), NM(1803), SITE(181002)))), Value(less(({ Value t274248; t274248 = ({ const Value t274249 = t_113334; if (t274249.none()) goto L274247; get(t274249, NM(1520), SITE(181003)); }); L274247: t274248; }), Value(0.5), 1)), Value(!!truthy(H7_113345))})}; invoke(t274230, NM(655), SITE(181004), t274231, uint32_t(1)); }); });
if (!off3_113349) {
(void)({ const Value t274250 = self; invoke(t274250, NM(691), SITE(181005), nullptr, uint32_t(0)); });
}
(void)({ const Value t274251 = get(W9_113342, NM(8), SITE(181006)); set(me_113343, NM(8), t274251, SITE(181007)); t274251; });
(void)({ const Value t274252 = get(W9_113342, NM(866), SITE(181008)); set(me_113343, NM(866), t274252, SITE(181009)); t274252; });
(void)({ const Value t274253 = get(W9_113342, NM(857), SITE(181010)); set(me_113343, NM(857), t274253, SITE(181011)); t274253; });
(void)({ const Value t274257 = ({ const Value t274256 = ({ const Value t274254 = free4_113344; !truthy(t274254) ? t274254 : Value(less(v_113336, Value(2.0), 1)); }); !truthy(t274256) ? t274256 : Value((((std::fabs(num(({ const Value t274255[] = {s2_113339}; call(at19_113362, undefined, t274255, uint32_t(1)); }))) > (1.0 / 3000.0)) || (std::fabs(num(get(W9_113342, NM(645), SITE(181012)))) > 0.03)) || less(get(W9_113342, NM(442), SITE(181013)), Value(0.0), 1))); }); set(self, NM(2654), t274257, SITE(181014)); t274257; });
if (truthy(get(T6_113340, NM(1520), SITE(181015)))) {
{
(void)({ Value t274259 = get(T6_113340, NM(1520), SITE(181017)); ({ const bool t274258 = !!truthy(get(W9_113342, NM(2077), SITE(181016))); set(t274259, NM(2077), Value(t274258), SITE(181018)); t274258; }); });
(void)({ const Value t274260 = free4_113344; set(get(T6_113340, NM(1520), SITE(181019)), NM(1892), t274260, SITE(181020)); t274260; });
}
}
if (less(get(W9_113342, NM(452), SITE(181021)), Value(0.3), 1)) {
{
(void)({ const Value t274261 = get(tour2_113337, NM(1460), SITE(181022)); ({ const Value t274262[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_113342, NM(452), SITE(181023)))))))}; invoke(t274261, NM(860), SITE(181024), t274262, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3870), SITE(181025)), NM(2201), SITE(181026)))) {
(void)({ Value t274265 = get(get(self, NM(3870), SITE(181030)), NM(2201), SITE(181031)); ({ const double t274264 = Jmax(0.5, num(({ const Value t274263 = get(get(get(self, NM(3870), SITE(181027)), NM(2201), SITE(181028)), NM(1852), SITE(181029)); truthy(t274263) ? t274263 : Value(0.0); }))); set(t274265, NM(1852), Value(t274264), SITE(181032)); t274264; }); });
}
(void)({ const double t274266 = 0.0; set(W9_113342, NM(452), Value(t274266), SITE(181033)); t274266; });
}
} else {
(void)({ const double t274267 = 0.0; set(W9_113342, NM(452), Value(t274267), SITE(181034)); t274267; });
}
if (truthy(get(W9_113342, NM(2063), SITE(181035)))) {
{
if (truthy(({ const Value t274271 = ({ Value t274269; t274269 = ({ const Value t274270 = H7_113345; if (t274270.none()) goto L274268; get(t274270, NM(1077), SITE(181036)); }); L274268: t274269; }); !truthy(t274271) ? t274271 : Value(equal(get(N8_113346, NM(1913), SITE(181037)), TX(2897))); }))) {
(void)({ Value t274276 = get(H7_113345, NM(1077), SITE(181042)); ({ const double t274275 = Jmax(0.0, ({ Value t274274 = get(get(H7_113345, NM(1077), SITE(181038)), NM(2034), SITE(181039)); (num(t274274) - ({ double t274273 = (num(({ const Value t274272 = get(H7_113345, NM(3904), SITE(181040)); truthy(t274272) ? t274272 : Value(0.0); })) * 12.0); (t274273 * num(get(W9_113342, NM(2063), SITE(181041)))); })); })); set(t274276, NM(2034), Value(t274275), SITE(181043)); t274275; }); });
}
if (truthy(H7_113345)) {
(void)({ const Value t274277 = get(N8_113346, NM(174), SITE(181044)); set(H7_113345, NM(4202), t274277, SITE(181045)); t274277; });
}
(void)({ const Value t274278 = get(tour2_113337, NM(1460), SITE(181046)); ({ const Value t274279[] = {add(Value(1.0), get(W9_113342, NM(2063), SITE(181047)))}; invoke(t274278, NM(860), SITE(181048), t274279, uint32_t(1)); }); });
(void)({ const double t274280 = 0.0; set(W9_113342, NM(2063), Value(t274280), SITE(181049)); t274280; });
}
}
if (truthy(get(W9_113342, NM(860), SITE(181050)))) {
{
(void)({ const Value t274281 = self; ({ const Value t274282[] = {Value((num(get(get(W9_113342, NM(860), SITE(181051)), NM(296), SITE(181052))) / 5.0)), get(get(W9_113342, NM(860), SITE(181053)), NM(271), SITE(181054))}; invoke(t274281, NM(1852), SITE(181055), t274282, uint32_t(2)); }); });
(void)({ Value t274284; t274284 = ({ const Value t274285 = H7_113345; if (t274285.none()) goto L274283; const Value t274286 = get(t274285, NM(196), SITE(181056)); if (t274286.none()) goto L274283; ({ const Value t274287[] = {get(get(W9_113342, NM(860), SITE(181057)), NM(296), SITE(181058))}; call(t274286, t274285, t274287, uint32_t(1)); }); }); L274283: t274284; });
}
}
if (truthy(({ const Value t274292 = ({ const bool t274291 = (less(get(W9_113342, NM(2065), SITE(181059)), Value(1.5), 1) && (std::fabs(num(v_113336)) > 3.0)); !t274291 ? Value(t274291) : ({ Value t274289; t274289 = ({ const Value t274290 = H7_113345; if (t274290.none()) goto L274288; get(t274290, NM(1077), SITE(181060)); }); L274288: t274289; }); }); !truthy(t274292) ? t274292 : Value(equal(get(N8_113346, NM(1913), SITE(181061)), TX(2897))); }))) {
(void)({ Value t274297 = get(H7_113345, NM(1077), SITE(181066)); ({ const double t274296 = Jmax(0.0, ({ Value t274295 = get(get(H7_113345, NM(1077), SITE(181062)), NM(2034), SITE(181063)); (num(t274295) - (({ double t274294 = (num(({ const Value t274293 = get(H7_113345, NM(3904), SITE(181064)); truthy(t274293) ? t274293 : Value(0.0); })) * 0.3); (t274294 * num(get(W9_113342, NM(2065), SITE(181065)))); }) * num(q2_113335))); })); set(t274297, NM(2034), Value(t274296), SITE(181067)); t274296; }); });
}
if (truthy((truthy(free4_113344) ? ({ const bool t274299 = ((std::fabs(num(v_113336)) > 2.0) && less(get(W9_113342, NM(615), SITE(181068)), Value(0.0), 1)); !t274299 ? Value(t274299) : ({ Value t274298 = get(R6_113359, NM(203), SITE(181069)); element(t274298, (less(get(W9_113342, NM(2061), SITE(181070)), Value(0.0), 0) ? 0.0 : 1.0)); }); }) : ({ const bool t274308 = (std::fabs(num(v_113336)) > 2.0); !t274308 ? Value(t274308) : ({ const Value t274307 = ({ const bool t274303 = less(get(W9_113342, NM(2065), SITE(181071)), Value(1.5), 1); t274303 ? Value(t274303) : ({ const Value t274302 = ({ const Value t274301 = element(get(R6_113359, NM(203), SITE(181072)), 0.0); !truthy(t274301) ? t274301 : Value(({ Value t274300 = get(W9_113342, NM(8), SITE(181073)); less(t274300, add(get(self, NM(61), SITE(181074)), Value(0.02)), 0); })); }); !truthy(t274302) ? t274302 : Value(less(get(self, NM(751), SITE(181075)), Value((-0.1)), 0)); }); }); truthy(t274307) ? t274307 : ({ const Value t274306 = ({ const Value t274305 = element(get(R6_113359, NM(203), SITE(181076)), 1.0); !truthy(t274305) ? t274305 : Value(({ Value t274304 = get(W9_113342, NM(8), SITE(181077)); less(t274304, Value((num(get(self, NM(117), SITE(181078))) - 0.02)), 1); })); }); !truthy(t274306) ? t274306 : Value(less(get(self, NM(751), SITE(181079)), Value(0.1), 1)); }); }); })))) {
{
if (less(({ const Value t274310 = add(({ const Value t274309 = get(self, NM(3841), SITE(181080)); truthy(t274309) ? t274309 : Value(0.0); }), q2_113335); set(self, NM(3841), t274310, SITE(181081)); t274310; }), Value(0.1), 1)) {
{
(void)({ const double t274311 = 0.0; set(self, NM(3841), Value(t274311), SITE(181082)); t274311; });
(void)({ const Value t274312 = get(tour2_113337, NM(3876), SITE(181083)); ({ const Value t274313[] = {TX(3010), made(SHAPE(1211), {Value(145.0), Value(({ double t274314 = (less(get(W9_113342, NM(8), SITE(181084)), Value(0.0), 1) ? (-1.0) : 1.0); (t274314 * (truthy(get(tour2_113337, NM(2641), SITE(181085))) ? (-1.0) : 1.0)); }))})}; invoke(t274312, NM(2539), SITE(181086), t274313, uint32_t(2)); }); });
if (!truthy(free4_113344)) {
(void)({ const Value t274315 = W9_113342; const Value t274317 = get(t274315, NM(2057), SITE(181087)); const double t274318 = (num(t274317) - 0.1); set(t274315, NM(2057), Value(t274318), SITE(181088)); t274318; });
}
}
}
(void)({ const bool t274319 = true; set(self, NM(3050), Value(t274319), SITE(181089)); t274319; });
}
} else {
(void)({ const bool t274320 = false; set(self, NM(3050), Value(t274320), SITE(181090)); t274320; });
}
Value tow_113367 = ({ const Value t274324 = ({ Value t274322; t274322 = ({ const Value t274323 = N8_113346; if (t274323.none()) goto L274321; get(t274323, NM(2270), SITE(181091)); }); L274321: t274322; }); truthy(t274324) ? t274324 : Value(0.0); });
if (!truthy(({ Value t274326; t274326 = ({ const Value t274327 = H7_113345; if (t274327.none()) goto L274325; get(t274327, NM(655), SITE(181092)); }); L274325: t274326; }))) {
for (Walk t274328(get(T6_113340, NM(117), SITE(181093))); t274328.next();) { Value o_113379 = t274328.now();
{
if (truthy(({ const Value t274330 = ({ const bool t274329 = less(get(o_113379, NM(370), SITE(181094)), Value(0.0), 0); t274329 ? Value(t274329) : get(o_113379, NM(757), SITE(181095)); }); truthy(t274330) ? t274330 : Value(!less(get(o_113379, NM(296), SITE(181096)), Value(8.0), 1)); }))) {
continue;
}
double gap3_113380 = ({ double t274332 = (num(get(o_113379, NM(103), SITE(181097))) - num(s2_113339)); (t274332 - (num(({ Value t274331 = get(o_113379, NM(85), SITE(181098)); add(t274331, get(me_113343, NM(85), SITE(181099))); })) / 2.0)); });
if (((gap3_113380 > 0.0) && (gap3_113380 < 45.0))) {
(void)(tow_113367 = Value(({ Value t274336 = tow_113367; Jmax(num(t274336), num(({ const Value t274333[] = {Value(gap3_113380), Value(({ double t274335 = ({ double t274334 = G.LANE_288; (t274334 * num(get(o_113379, NM(81), SITE(181100)))); }); (t274335 - num(get(W9_113342, NM(8), SITE(181101)))); })), Value(!!truthy(get(o_113379, NM(850), SITE(181102))))}; call(G.wake4_5547, undefined, t274333, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t274337 = self; const Value t274339 = get(t274337, NM(2270), SITE(181103)); const Value t274340 = add(t274339, Value(({ double t274342 = ({ Value t274341 = tow_113367; (num(t274341) - num(get(self, NM(2270), SITE(181104)))); }); (t274342 * (1.0 - std::exp(((-num(q2_113335)) / 0.4)))); }))); set(t274337, NM(2270), t274340, SITE(181105)); t274340; });
(void)({ const Value t274343 = self; ({ const Value t274344[] = {Value(155.0), Value((truthy(H7_113345) ? 1.0 : 0.0))}; invoke(t274343, NM(1182), SITE(181106), t274344, uint32_t(2)); }); });
(void)({ const Value t274345 = self; ({ const Value t274346[] = {Value(151.0), Value((Jround((num(get(W9_113342, NM(1546), SITE(181107))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t274345, NM(1182), SITE(181108), t274346, uint32_t(3)); }); });
(void)({ const Value t274347 = self; ({ const Value t274348[] = {Value(154.0), Value((Jround((num(get(W9_113342, NM(2060), SITE(181109))) * 50.0)) / 50.0))}; invoke(t274347, NM(1182), SITE(181110), t274348, uint32_t(2)); }); });
if (truthy(({ const double t274350 = Jmod(num(add(({ const Value t274349 = get(self, NM(126), SITE(181111)); truthy(t274349) ? t274349 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t274350), SITE(181112)); t274350; }))) {
{
(void)({ const Value t274351 = self; ({ const Value t274352[] = {Value(150.0), Value((Jround((({ double t274356 = ({ Value t274353 = get(W9_113342, NM(2222), SITE(181113)); (num(t274353) * (1.0 - (0.7 * num(get(W9_113342, NM(442), SITE(181114)))))); }); (t274356 * (1.0 - (0.22 * num(({ const Value t274354[] = {({ const Value t274355 = get(g_113341, NM(2027), SITE(181115)); truthy(t274355) ? t274355 : Value(0.0); })}; call(G.clamp34_5549, undefined, t274354, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t274351, NM(1182), SITE(181116), t274352, uint32_t(2)); }); });
(void)({ const Value t274357 = self; ({ const Value t274358[] = {Value(152.0), Value((less(get(self, NM(2270), SITE(181118)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2270), SITE(181117))) * 50.0)) / 50.0)))}; invoke(t274357, NM(1182), SITE(181119), t274358, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_113342, NM(2057), SITE(181120)))) > 0.02)) {
{
(void)({ const Value t274359 = get(tour2_113337, NM(3876), SITE(181121)); ({ const Value t274360[] = {TX(3010), made(SHAPE(1211), {Value(153.0), Value((Jround((num(get(W9_113342, NM(2057), SITE(181122))) * 100.0)) / 100.0))})}; invoke(t274359, NM(2539), SITE(181123), t274360, uint32_t(2)); }); });
(void)({ const double t274361 = 0.0; set(W9_113342, NM(2057), Value(t274361), SITE(181124)); t274361; });
}
}
(void)({ Value t274363; t274363 = ({ const Value t274364 = H7_113345; if (t274364.none()) goto L274362; const Value t274365 = get(t274364, NM(668), SITE(181125)); if (t274365.none()) goto L274362; ({ const Value t274366[] = {({ const Value t274367[] = {made(SHAPE(2725), {get(X_113350, NM(729), SITE(181126)), get(X_113350, NM(1393), SITE(181127)), get(X_113350, NM(3189), SITE(181128))})}; call(G.ground6_5272, undefined, t274367, uint32_t(1)); }), ({ const Value t274368 = get(X_113350, NM(2018), SITE(181129)); truthy(t274368) ? t274368 : Value(0.0); })}; call(t274365, t274364, t274366, uint32_t(2)); }); }); L274362: t274363; });
if (truthy(({ const Value t274379 = ({ const Value t274372 = ({ Value t274370; t274370 = ({ const Value t274371 = H7_113345; if (t274371.none()) goto L274369; get(t274371, NM(1077), SITE(181130)); }); L274369: t274370; }); !truthy(t274372) ? t274372 : Value(equal(get(N8_113346, NM(1913), SITE(181131)), TX(2897))); }); !truthy(t274379) ? t274379 : Value((less(({ Value t274374; t274374 = ({ const Value t274375 = t_113334; if (t274375.none()) goto L274373; get(t274375, NM(2001), SITE(181132)); }); L274373: t274374; }), Value(0.0), 2) || less(({ Value t274377; t274377 = ({ const Value t274378 = t_113334; if (t274378.none()) goto L274376; get(t274378, NM(2008), SITE(181133)); }); L274376: t274377; }), Value(0.0), 2))); }))) {
(void)({ const double t274380 = 0.0; set(get(H7_113345, NM(1077), SITE(181134)), NM(2034), Value(t274380), SITE(181135)); t274380; });
}
Value u_113368 = ({ Value t274382; t274382 = ({ const Value t274383 = H7_113345; if (t274383.none()) goto L274381; const Value t274384 = get(t274383, NM(655), SITE(181136)); if (t274384.none()) goto L274381; ({ const Value t274385[] = {q2_113335, me_113343}; call(t274384, t274383, t274385, uint32_t(2)); }); }); L274381: t274382; });
if (truthy(u_113368)) {
{
if (truthy(({ const Value t274386 = get(u_113368, NM(2057), SITE(181137)); truthy(t274386) ? t274386 : get(u_113368, NM(3926), SITE(181138)); }))) {
(void)({ const Value t274387 = W9_113342; ({ const Value t274388[] = {get(u_113368, NM(2057), SITE(181139)), get(u_113368, NM(3926), SITE(181140))}; invoke(t274387, NM(2), SITE(181141), t274388, uint32_t(2)); }); });
}
if (truthy(get(u_113368, NM(2048), SITE(181142)))) {
(void)({ const Value t274389 = W9_113342; ({ const Value t274390[] = {get(u_113368, NM(2048), SITE(181143))}; invoke(t274389, NM(2048), SITE(181144), t274390, uint32_t(1)); }); });
}
if (less(get(u_113368, NM(3006), SITE(181145)), Value(0.3), 1)) {
(void)({ const Value t274391 = self; ({ const Value t274392[] = {Value((num(get(u_113368, NM(3006), SITE(181146))) / 5.0)), Value(({ const double t274393 = (-num(get(u_113368, NM(271), SITE(181147)))); truthy(t274393) ? t274393 : 1.0; }))}; invoke(t274391, NM(1852), SITE(181148), t274392, uint32_t(2)); }); });
}
if (truthy(({ const Value t274394 = get(u_113368, NM(2048), SITE(181149)); !truthy(t274394) ? t274394 : Value(!off3_113349); }))) {
(void)({ const Value t274395 = self; invoke(t274395, NM(691), SITE(181150), nullptr, uint32_t(0)); });
}
(void)({ const Value t274396 = get(W9_113342, NM(8), SITE(181151)); set(me_113343, NM(8), t274396, SITE(181152)); t274396; });
}
}
if (!truthy(H7_113345)) {
(void)({ const Value t274397 = self; ({ const Value t274398[] = {q2_113335, made(SHAPE(2726), {s2_113339, get(W9_113342, NM(8), SITE(181153)), v_113336, Value(({ Value t274400 = ({ const Value t274399[] = {Value(((num(get(W9_113342, NM(2222), SITE(181154))) - 0.4) / 0.6))}; call(G.clamp34_5549, undefined, t274399, uint32_t(1)); }); (num(t274400) * (1.0 - num(get(W9_113342, NM(442), SITE(181155))))); })), (truthy(get(self, NM(3050), SITE(181157))) ? get(W9_113342, NM(2061), SITE(181156)) : Value(0.0))})}; invoke(t274397, NM(1033), SITE(181158), t274398, uint32_t(2)); }); });
}
if (truthy(({ Value t274402; t274402 = ({ const Value t274404 = ({ const Value t274403 = H7_113345; if (t274403.none()) goto L274401; get(t274403, NM(219), SITE(181159)); }); if (t274404.none()) goto L274401; get(t274404, NM(1567), SITE(181160)); }); L274401: t274402; }))) {
(void)({ const Value t274405 = get(self, NM(2131), SITE(181161)); ({ const Value t274406[] = {q2_113335, made(SHAPE(2727), {H7_113345, s2_113339, get(W9_113342, NM(8), SITE(181162)), Value(!!truthy(({ Value t274408; t274408 = ({ const Value t274409 = get(tour2_113337, NM(3876), SITE(181163)); const Value t274410 = get(t274409, NM(3196), SITE(181164)); if (t274410.none()) goto L274407; call(t274410, t274409, nullptr, uint32_t(0)); }); L274407: t274408; })))})}; invoke(t274405, NM(655), SITE(181165), t274406, uint32_t(2)); }); });
}
double slide4_113369 = ({ Value t274412 = ({ const Value t274411[] = {Value(((num(get(W9_113342, NM(2222), SITE(181166))) - 0.4) / 0.6))}; call(G.clamp34_5549, undefined, t274411, uint32_t(1)); }); (num(t274412) * (1.0 - num(get(W9_113342, NM(442), SITE(181167))))); });
if (truthy(get(tour2_113337, NM(2217), SITE(181168)))) { (void)({ Value t274415 = get(tour2_113337, NM(2217), SITE(181172)); ({ const double t274414 = (slide4_113369 * Jpow(num(({ const Value t274413[] = {made(SHAPE(2725), {Value((less(get(X_113350, NM(729), SITE(181169)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_113350, NM(1393), SITE(181170)), get(X_113350, NM(3189), SITE(181171))})}; call(G.ground6_5272, undefined, t274413, uint32_t(1)); })), 2.0)); set(t274415, NM(1184), Value(t274414), SITE(181173)); t274414; }); });
 }
(void)({ Value t274417; t274417 = ({ const Value t274418 = get(self, NM(234), SITE(181174)); if (t274418.none()) goto L274416; const Value t274419 = get(t274418, NM(732), SITE(181175)); if (t274419.none()) goto L274416; ({ const Value t274420[] = {q2_113335, made(SHAPE(2728), {s2_113339, get(W9_113342, NM(8), SITE(181176)), v_113336, ({ const Value t274424 = ({ Value t274422; t274422 = ({ const Value t274423 = get(tour2_113337, NM(2217), SITE(181177)); if (t274423.none()) goto L274421; get(t274423, NM(1184), SITE(181178)); }); L274421: t274422; }); truthy(t274424) ? t274424 : Value(0.0); }), (truthy(get(self, NM(3050), SITE(181181))) ? ({ const Value t274426 = ({ const Value t274425 = free4_113344; !truthy(t274425) ? t274425 : get(W9_113342, NM(2061), SITE(181179)); }); truthy(t274426) ? t274426 : Value((less(get(W9_113342, NM(8), SITE(181180)), Value(0.0), 1) ? 1.0 : (-1.0))); }) : Value(0.0)), ({ const Value t274431 = ({ Value t274428; t274428 = ({ const Value t274430 = ({ const Value t274429 = N8_113346; if (t274429.none()) goto L274427; get(t274429, NM(785), SITE(181182)); }); if (t274430.none()) goto L274427; get(t274430, NM(499), SITE(181183)); }); L274427: t274428; }); truthy(t274431) ? t274431 : Value(0.0); }), Value(!!truthy(({ Value t274433; t274433 = ({ const Value t274435 = ({ const Value t274434 = N8_113346; if (t274434.none()) goto L274432; get(t274434, NM(785), SITE(181184)); }); if (t274435.none()) goto L274432; get(t274435, NM(1326), SITE(181185)); }); L274432: t274433; }))), ({ const Value t274436[] = {({ const Value t274437 = get(tour2_113337, NM(3876), SITE(181186)); invoke(t274437, NM(1146), SITE(181187), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t274436, uint32_t(1)); })})}; call(t274419, t274418, t274420, uint32_t(2)); }); }); L274416: t274417; });
if (truthy(get(tour2_113337, NM(2540), SITE(181188)))) {
(void)({ Value t274444 = get(tour2_113337, NM(2540), SITE(181193)); ({ const double t274443 = ({ double t274442 = (num(({ const Value t274441 = ({ Value t274439; t274439 = ({ const Value t274440 = f5453(get(self, NM(6), SITE(181189))); if (t274440.none()) goto L274438; get(t274440, NM(392), SITE(181190)); }); L274438: t274439; }); truthy(t274441) ? t274441 : Value(9.0); })) * firm2_113358); (t274442 / num(get(get(self, NM(273), SITE(181191)), NM(2020), SITE(181192)))); }); set(t274444, NM(1159), Value(t274443), SITE(181194)); t274443; }); });
}
Value B14_113370 = get(self, NM(683), SITE(181195)); bool kept17_113371 = (truthy(free4_113344) ? (less(get(g_113341, NM(677), SITE(181196)), Value(0.0), 1) && equal(get(get(g_113341, NM(2548), SITE(181197)), NM(683), SITE(181198)), Value(0.0))) : !truthy(({ const Value t274445 = get(get(g_113341, NM(2548), SITE(181199)), NM(683), SITE(181200)); !t274445.none() ? t274445 : Value((truthy(get(g_113341, NM(677), SITE(181201))) ? 1.0 : 0.0)); }))); bool told6_113372 = less(get(g_113341, NM(677), SITE(181202)), Value(2.0), 0);
if (truthy(({ const Value t274450 = ({ const bool t274446 = kept17_113371; !t274446 ? Value(t274446) : H7_113345; }); !truthy(t274450) ? t274450 : Value(equal(({ Value t274448; t274448 = ({ const Value t274449 = N8_113346; if (t274449.none()) goto L274447; get(t274449, NM(1913), SITE(181203)); }); L274447: t274448; }), TX(2897))); }))) {
(void)({ const bool t274451 = true; set(H7_113345, NM(1316), Value(t274451), SITE(181204)); t274451; });
}
if ((told6_113372 || kept17_113371)) {
(void)({ const Value t274452 = B14_113370; ({ const Value t274453[] = {made(SHAPE(2729), {s2_113339, v_113336, at19_113362, Value(firm2_113358), get(get(self, NM(273), SITE(181205)), NM(186), SITE(181206)), Value((kept17_113371 ? 0.78 : 0.86))})}; invoke(t274452, NM(256), SITE(181207), t274453, uint32_t(1)); }); });
}
(void)({ const Value t274467 = (((kept17_113371 && less(v_113336, Value(0.0), 1)) && !equal(({ Value t274464; t274464 = ({ const Value t274466 = ({ const Value t274465 = get(tour2_113337, NM(2540), SITE(181217)); if (t274465.none()) goto L274463; get(t274465, NM(219), SITE(181218)); }); if (t274466.none()) goto L274463; get(t274466, NM(1913), SITE(181219)); }); L274463: t274464; }), TX(2896))) ? ({ const Value t274454 = B14_113370; ({ const Value t274455[] = {made(SHAPE(2730), {v_113336, q2_113335, get(g_113341, NM(2027), SITE(181208)), get(g_113341, NM(392), SITE(181209)), Value(((firm2_113358 * 10.5) * load_113363))})}; invoke(t274454, NM(400), SITE(181210), t274455, uint32_t(1)); }); }) : (((((told6_113372 && !truthy(free4_113344)) && less(v_113336, Value(8.0), 1)) && less(v_113336, Value((num(get(B14_113370, NM(13), SITE(181213))) - 1.0)), 1)) && equal(({ Value t274460; t274460 = ({ const Value t274462 = ({ const Value t274461 = get(tour2_113337, NM(2540), SITE(181214)); if (t274461.none()) goto L274459; get(t274461, NM(219), SITE(181215)); }); if (t274462.none()) goto L274459; get(t274462, NM(1913), SITE(181216)); }); L274459: t274460; }), TX(2897))) ? made(SHAPE(2706), {Value(0.0), Value(({ Value t274458 = ({ const Value t274456 = get(g_113341, NM(2027), SITE(181211)); truthy(t274456) ? t274456 : Value(0.0); }); Jmin(num(t274458), num(({ const Value t274457[] = {Value(((num(add(get(B14_113370, NM(13), SITE(181212)), Value(2.0))) - num(v_113336)) / 3.0))}; call(G.clamp34_5549, undefined, t274457, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1583), t274467, SITE(181220)); t274467; });
(void)({ const Value t274470 = ((told6_113372 && !kept17_113371) ? ({ const Value t274468 = B14_113370; ({ const Value t274469[] = {v_113336, q2_113335}; invoke(t274468, NM(626), SITE(181221), t274469, uint32_t(2)); }); }) : null); set(self, NM(626), t274470, SITE(181222)); t274470; });
if (truthy(({ const Value t274475 = ({ const Value t274474 = get(tour2_113337, NM(662), SITE(181223)); !truthy(t274474) ? t274474 : ({ Value t274472; t274472 = ({ const Value t274473 = H7_113345; if (t274473.none()) goto L274471; get(t274473, NM(2609), SITE(181224)); }); L274471: t274472; }); }); !truthy(t274475) ? t274475 : Value(less(v_113336, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t274476 = B14_113370; ({ const Value t274477[] = {made(SHAPE(2729), {s2_113339, v_113336, at19_113362, Value(firm2_113358), get(get(self, NM(273), SITE(181225)), NM(186), SITE(181226)), Value(0.74)})}; invoke(t274476, NM(256), SITE(181227), t274477, uint32_t(1)); }); });
double want_113381 = Jmin((num(get(B14_113370, NM(13), SITE(181228))) - 1.0), 50.0);
{ double i_113383 = 0.0;
for (; ({ double t274480 = i_113383; less(Value(t274480), ({ const Value t274479 = get(H7_113345, NM(126), SITE(181229)); truthy(t274479) ? t274479 : Value(0.0); }), 0); }); (i_113383 = (i_113383 + 1.0))) {
{
Value b_113384 = ({ Value t274481 = get(H7_113345, NM(292), SITE(181230)); element(t274481, i_113383); }); double gap3_113385 = ({ double t274484 = (num(get(b_113384, NM(103), SITE(181231))) - num(s2_113339)); (t274484 - (num(({ Value t274483 = ({ const Value t274482 = get(b_113384, NM(85), SITE(181232)); truthy(t274482) ? t274482 : Value(4.0); }); add(t274483, get(me_113343, NM(85), SITE(181233))); })) / 2.0)); });
if (truthy(({ const Value t274491 = ({ const Value t274487 = ({ const Value t274486 = ({ const bool t274485 = equal(b_113384, get(H7_113345, NM(1077), SITE(181234))); t274485 ? Value(t274485) : get(b_113384, NM(1077), SITE(181235)); }); truthy(t274486) ? t274486 : Value(less(get(b_113384, NM(103), SITE(181236)), s2_113339, 2)); }); truthy(t274487) ? t274487 : Value((gap3_113385 > 220.0)); }); truthy(t274491) ? t274491 : Value(({ double t274490 = std::fabs(({ Value t274488 = get(b_113384, NM(8), SITE(181237)); (num(t274488) - num(get(W9_113342, NM(8), SITE(181238)))); })); (t274490 > ((num(({ Value t274489 = get(b_113384, NM(4), SITE(181239)); add(t274489, get(me_113343, NM(4), SITE(181240))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_113381 = ({ double t274493 = want_113381; Jmin(t274493, (({ double t274492 = Jmax(0.0, num(get(b_113384, NM(296), SITE(181241)))); (t274492 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_113385 - 4.0) - (0.3 * num(v_113336))))))); }) - ((gap3_113385 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_113382 = (num(v_113336) - want_113381);
(void)({ const Value t274496 = made(SHAPE(2706), {((over25_113382 > 0.3) ? ({ const Value t274494[] = {Value((0.15 + (over25_113382 * 0.2)))}; call(G.clamp34_5549, undefined, t274494, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t274495[] = {Value(((-over25_113382) / 3.0))}; call(G.clamp34_5549, undefined, t274495, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1583), t274496, SITE(181242)); t274496; });
if (truthy(({ const bool t274498 = !truthy(({ const Value t274497 = get(tour2_113337, NM(3876), SITE(181243)); invoke(t274497, NM(1495), SITE(181244), nullptr, uint32_t(0)); })); !t274498 ? Value(t274498) : t_113334; }))) {
{
double k_113386 = (truthy(get(t_113334, NM(2608), SITE(181251))) ? 0.0 : ((less(get(t_113334, NM(38), SITE(181248)), Value(1.0), 0) || (({ Value t274500 = get(t_113334, NM(0), SITE(181249)); less(t274500, Value((num(get(t_113334, NM(2006), SITE(181250))) * 0.9)), 1); }) && less(v_113336, Value(3.0), 1))) ? 1.0 : ((less(get(t_113334, NM(38), SITE(181245)), Value(1.0), 1) && ({ Value t274499 = get(t_113334, NM(0), SITE(181246)); less(t274499, Value((num(get(t_113334, NM(2006), SITE(181247))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(898), SITE(181252)), Value(0.0), 1)) {
{
(void)({ const double t274501 = 0.0; set(get(self, NM(1583), SITE(181253)), NM(2027), Value(t274501), SITE(181254)); t274501; });
if ((({ const Value t274502 = self; const Value t274504 = get(t274502, NM(898), SITE(181255)); const double t274505 = (num(t274504) - num(q2_113335)); set(t274502, NM(898), Value(t274505), SITE(181256)); t274505; }) <= 0.0)) {
{
(void)({ const double t274506 = 0.8; set(self, NM(224), Value(t274506), SITE(181257)); t274506; });
(void)({ const Value t274507 = get(tour2_113337, NM(3876), SITE(181258)); ({ const Value t274508[] = {TX(5200), made(SHAPE(107), {get(self, NM(4226), SITE(181259))})}; invoke(t274507, NM(2539), SITE(181260), t274508, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t274511 = (({ const double t274510 = (num(({ const Value t274509 = get(self, NM(224), SITE(181261)); truthy(t274509) ? t274509 : Value(0.0); })) - num(q2_113335)); set(self, NM(224), Value(t274510), SITE(181262)); t274510; }) <= 0.0); !t274511 ? Value(t274511) : Value(k_113386); }))) {
{
(void)({ const double t274512 = k_113386; set(self, NM(4226), Value(t274512), SITE(181263)); t274512; });
(void)({ const double t274513 = 0.25; set(self, NM(898), Value(t274513), SITE(181264)); t274513; });
}
}
}
}
}
}
} else {
(void)({ const double t274514 = 0.0; set(self, NM(898), Value(t274514), SITE(181265)); t274514; });
}
if (truthy(get(W9_113342, NM(610), SITE(181266)))) {
(void)({ const Value t274515 = made(SHAPE(2706), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1583), t274515, SITE(181267)); t274515; });
} else {
if (truthy(({ const Value t274519 = ({ Value t274517; t274517 = ({ const Value t274518 = N8_113346; if (t274518.none()) goto L274516; get(t274518, NM(785), SITE(181268)); }); L274516: t274517; }); !truthy(t274519) ? t274519 : Value(!truthy(get(get(N8_113346, NM(785), SITE(181269)), NM(449), SITE(181270)))); }))) {
(void)({ const Value t274520 = made(SHAPE(2731), {Value(0.0), Value(array()), Value(0.0), Value(true)}); set(self, NM(1583), t274520, SITE(181271)); t274520; });
}
}
return W9_113342;
}
// function 168748
Value w19861(const Call& c) { (void)c;   const Value at19_113963 = c.fn->held_()[0]; const double h5_113966 = num(c.fn->held_()[1]);  Value s2_113967 = c[0]; Value z_113968 = c[1]; 
return ({ const Value t277226[] = {add(s2_113967, Value(h5_113966)), z_113968}; call(at19_113963, undefined, t277226, uint32_t(2)); });
}
// function 168774
Value w19868(const Call& c) { (void)c;   const Value C7_113982 = c.fn->held_()[0];  Value g2_113989 = c[0]; 
return Value(({ Value t277260 = element(g2_113989, 0.0); equal(t277260, get(C7_113982, NM(199), SITE(184543))); }));
}
// function 169211
Value w19918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114168 = c[0]; 
if ((equal(get(e_114168, NM(4284), SITE(184678)), null) || equal(get(e_114168, NM(4285), SITE(184679)), null))) {
return undefined;
}
(void)({ const Value t277479 = TX(2613); set(self, NM(754), t277479, SITE(184680)); t277479; });
Value a2_114169 = ({ const Value t277484 = ({ const Value t277483 = ({ Value t277481; t277481 = ({ const Value t277482 = get(global(NM(2185), SITE(184681)), NM(4286), SITE(184682)); if (t277482.none()) goto L277480; get(t277482, NM(2664), SITE(184683)); }); L277480: t277481; }); !t277483.none() ? t277483 : Value(Jmod(num(add(get(global(NM(2420), SITE(184684)), NM(4286), SITE(184685)), Value(360.0))), 360.0)); }); !t277484.none() ? t277484 : Value(0.0); });
if (!equal(a2_114169, get(self, NM(610), SITE(184686)))) {
{
(void)({ const Value t277485 = a2_114169; set(self, NM(610), t277485, SITE(184687)); t277485; });
(void)({ const Value t277486 = self; invoke(t277486, NM(2665), SITE(184688), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t277487 = self; ({ const Value t277488[] = {Value(({ Value t277489 = get(e_114168, NM(4284), SITE(184689)); f5535(t277489, get(e_114168, NM(4285), SITE(184690)), a2_114169); })), ({ const Value t277490 = global(NM(218), SITE(184691)); invoke(t277490, NM(219), SITE(184692), nullptr, uint32_t(0)); })}; invoke(t277487, NM(655), SITE(184693), t277488, uint32_t(2)); }); });
return undefined;
}
// tint 169472
Value w19937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114274 = c[0]; Value y_114275 = c[1]; Value out10_114276 = c[2]; 
double k_114277 = ({ Value t277726 = get(c2_114274, NM(140), SITE(184898)); (num(t277726) / num(get(self, NM(552), SITE(184899)))); }); double m3_114278 = ({ Value t277727 = get(c2_114274, NM(296), SITE(184900)); (num(t277727) / num(get(self, NM(806), SITE(184901)))); }); Value S44_114279 = get(c2_114274, NM(1212), SITE(184902)); Value px3_114280 = get(c2_114274, NM(185), SITE(184903)); double W9_114281 = (std::ceil((num(get(self, NM(4), SITE(184904))) * k_114277)) - 1.0); double L5_114282 = (std::ceil((num(get(self, NM(140), SITE(184905))) * m3_114278)) - 1.0);
if (((k_114277 == 1.0) && (m3_114278 == 1.0))) {
{
{ double x_114287 = 0.0;
for (; ({ double t277729 = x_114287; less(Value(t277729), get(self, NM(4), SITE(184906)), 0); }); (x_114287 = (x_114287 + 1.0))) {
(void)({ double t277732 = x_114287; ({ const double t277731 = (num(element(px3_114280, ({ double t277730 = (num(y_114275) * num(S44_114279)); (t277730 + x_114287); }))) * 16.0); put(out10_114276, Value(t277732), Value(t277731)); t277731; }); });
} }
return undefined;
}
}
double Y_114283 = double(i32((num(y_114275) * m3_114278)) | i32(0.0)); double Y2_114284 = ((m3_114278 == 1.0) ? Y_114283 : Jmax(0.0, Jmin(L5_114282, (truthy(double(i32(num(y_114275)) & i32(1.0))) ? (Y_114283 + 1.0) : (Y_114283 - 1.0))))); double a2_114285 = (Y_114283 * num(S44_114279)); double b_114286 = (Y2_114284 * num(S44_114279));
{ double x_114288 = 0.0;
for (; ({ double t277734 = x_114288; less(Value(t277734), get(self, NM(4), SITE(184907)), 0); }); (x_114288 = (x_114288 + 1.0))) {
{
double X_114289 = double(i32((x_114288 * k_114277)) | i32(0.0)); double X2_114290 = ((k_114277 == 1.0) ? X_114289 : Jmax(0.0, Jmin(W9_114281, (truthy(double(i32(x_114288) & i32(1.0))) ? (X_114289 + 1.0) : (X_114289 - 1.0)))));
(void)({ double t277739 = x_114288; ({ const Value t277738 = ({ double t277737 = ({ double t277736 = ({ double t277735 = (9.0 * num(element(px3_114280, (a2_114285 + X_114289)))); (t277735 + (3.0 * num(element(px3_114280, (a2_114285 + X2_114290))))); }); (t277736 + (3.0 * num(element(px3_114280, (b_114286 + X_114289))))); }); add(Value(t277737), element(px3_114280, (b_114286 + X2_114290))); }); put(out10_114276, Value(t277739), t277738); t277738; }); });
}
} }
return undefined;
}
// then 172334
Value w20175(const Call& c) { (void)c;     Value x_115159 = c[0]; Value k_115160 = c[1]; 
return (equal(k_115160, TX(630)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3235), TX(15049), TX(15050)}), listed({TX(2650), TX(15051), TX(4260)}), listed({TX(2), TX(15052)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15053)}), listed({TX(3235), TX(15054), TX(15055)}), listed({TX(2650), TX(15056), TX(15040)})}));
}
// then 172458
Value w20214(const Call& c) { (void)c;     Value x_115192 = c[0]; Value k_115193 = c[1]; 
return ({ Arr* t280424 = array(4); spread(t280424, (equal(k_115193, TX(15189)) ? listed({listed({TX(3052), TX(15195), TX(15196)}), listed({TX(2), TX(15197)}), listed({TX(3052), TX(15198), TX(15184)})}) : listed({listed({TX(2), TX(15199)}), listed({TX(3052), TX(15200), TX(15184)}), listed({TX(3052), TX(15201), TX(15184)})}))); t280424->push(listed({TX(248), TX(609)})); t280424->push(listed({TX(2), TX(15202)})); t280424->push(listed({TX(15203), TX(15204), TX(15205)})); Value{t280424}; });
}
// only 172630
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value x_115241 = c[0]; 
return ({ const Value t280457 = ({ const Value t280456[] = {x_115241}; call(G.know_5716, undefined, t280456, uint32_t(1)); }); !truthy(t280457) ? t280457 : Value(equal(get(get(x_115241, NM(473), SITE(187747)), NM(4340), SITE(187748)), TX(3493))); });
}
// log 172733
Value w20305(const Call& c) { (void)c;     Value x_115273 = c[0]; Value k_115274 = c[1]; 
return glue({TX(15545), (equal(k_115274, TX(3232)) ? TX(15546) : TX(15547))});
}
// none 173065
Value w20395(const Call& c) { (void)c;      
return TX(15918);
}
// lines 173381
Value w20438(const Call& c) { (void)c;     Value q2_115411 = c[0]; 
return listed({listed({TX(2), TX(15929)}), listed({TX(2652), TX(15930)}), listed({TX(2652), (truthy(get(get(q2_115411, NM(116), SITE(188034)), NM(2230), SITE(188035))) ? TX(15931) : TX(15932))})});
}
// function 173921
Value w20500(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_115524 = c.fn->held_()[0];  Value m3_115525 = c[0]; Value x_115526 = c[1]; 
return (equal(get(({ Value t280762 = G.FAULTS_5789; element(t280762, get(x_115526, NM(116), SITE(188115))); }), NM(1946), SITE(188116)), part3_115524) ? Value((num(m3_115525) * ({ Value t280761 = get(({ Value t280759 = G.FAULTS_5789; element(t280759, get(x_115526, NM(116), SITE(188112))); }), NM(785), SITE(188113)); Jpow(num(t280761), num(({ const Value t280760 = get(x_115526, NM(127), SITE(188114)); !t280760.none() ? t280760 : Value(1.0); }))); }))) : m3_115525);
}
// function 174387
Value w20602(const Call& c) { (void)c;   const Value line10_115708 = c.fn->held_()[0];  Value l_115709 = c[0]; 
return Value(equal(element(l_115709, 0.0), line10_115708));
}
// title 174556
Value w20628(const Call& c) { (void)c;      
return TX(15983);
}
// function 174717
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value x_115819 = c[0]; 
return Value(equal(get(({ Value t281315 = G.FAULTS_5789; element(t281315, get(x_115819, NM(116), SITE(188534))); }), NM(1870), SITE(188535)), TX(3179)));
}
// order 174797
Value w20731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115866 = c[0]; Value i_115867 = c[1]; Value v_115868 = c[2]; 
(void)({ const Value t281470[] = {s2_115866}; call(G.free2_5944, undefined, t281470, uint32_t(1)); });
(void)(i_115867 = Value(num(i_115867)));
(void)({ const Value t281471[] = {({ const Value t281476 = ({ const Value t281472[] = {i_115867}; call(G.forNew_5849, undefined, t281472, uint32_t(1)); }); !truthy(t281476) ? t281476 : Value(({ Value t281475 = get(({ Value t281473 = G.CARS6_5767; element(t281473, i_115867); }), NM(2178), SITE(188659)); less(t281475, ({ const Value t281474[] = {s2_115866}; call(G.tier_5926, undefined, t281474, uint32_t(1)); }), 2); })); }), TX(16055)}; call(G.need2_5943, undefined, t281471, uint32_t(2)); });
(void)({ const Value t281477[] = {Value(less(lengthOf(get(s2_115866, NM(1516), SITE(188660)), SITE(188661)), Value(4.0), 0)), TX(16037)}; call(G.need2_5943, undefined, t281477, uint32_t(2)); });
(void)({ const Value t281478[] = {element(({ Value t281479 = G.PAINTS_371; element(t281479, i_115867); }), v_115868), TX(16056)}; call(G.need2_5943, undefined, t281478, uint32_t(2)); });
Value p_115869 = ({ const Value t281480[] = {s2_115866, i_115867}; call(G.newPrice_5848, undefined, t281480, uint32_t(2)); });
(void)({ const Value t281481[] = {s2_115866, p_115869}; call(G.cash_5946, undefined, t281481, uint32_t(2)); });
(void)f5776(s2_115866, Value((-num(p_115869))), TX(3573));
Value car3_115870 = f5778(s2_115866, i_115867, Value(0.0));
(void)({ const Value t281482 = global(NM(50), SITE(188662)); ({ const Value t281483[] = {car3_115870, made(SHAPE(2836), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115869, Value(num(v_115868)), add(({ const Value t281484[] = {s2_115866}; call(G.stamp2_5870, undefined, t281484, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(912), {get(({ Value t281485 = G.CARS6_5767; element(t281485, i_115867); }), NM(459), SITE(188663)), Value(98.0)}), glue({TX(16057), ({ const Value t281486[] = {i_115867}; call(G.carName_5773, undefined, t281486, uint32_t(1)); }), TX(2835), ({ const Value t281488 = get(element(({ Value t281487 = G.PAINTS_371; element(t281487, i_115867); }), v_115868), NM(126), SITE(188664)); invoke(t281488, NM(2208), SITE(188665), nullptr, uint32_t(0)); }), TX(16058), ({ const Value t281489[] = {i_115867, TX(3534), TX(3535)}; call(G.by2_5784, undefined, t281489, uint32_t(3)); }), TX(16059)})})}; invoke(t281482, NM(55), SITE(188666), t281483, uint32_t(2)); }); });
(void)({ const Value t281490 = get(s2_115866, NM(1516), SITE(188667)); ({ const Value t281491[] = {car3_115870}; invoke(t281490, NM(2), SITE(188668), t281491, uint32_t(1)); }); });
(void)({ Value t281494 = get(s2_115866, NM(2158), SITE(188671)); ({ const Value t281493 = add(({ const Value t281492 = get(get(s2_115866, NM(2158), SITE(188669)), NM(2362), SITE(188670)); truthy(t281492) ? t281492 : Value(0.0); }), Value(1.0)); set(t281494, NM(2362), t281493, SITE(188672)); t281493; }); });
(void)({ const Value t281495[] = {s2_115866, glue({TX(16060), ({ const Value t281496[] = {i_115867}; call(G.carName_5773, undefined, t281496, uint32_t(1)); }), TX(3788), ({ const Value t281498 = get(element(({ Value t281497 = G.PAINTS_371; element(t281497, i_115867); }), v_115868), NM(126), SITE(188673)); invoke(t281498, NM(2208), SITE(188674), nullptr, uint32_t(0)); }), TX(3039), ({ const Value t281499[] = {p_115869}; call(G.money_5756, undefined, t281499, uint32_t(1)); }), TX(16061)})}; call(G.note_5833, undefined, t281495, uint32_t(2)); });
return undefined;
}
// sell 174825
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115877 = c[0]; Value id_115878 = c[1]; 
(void)({ const Value t281517[] = {s2_115877}; call(G.free2_5944, undefined, t281517, uint32_t(1)); });
Value c2_115879 = ({ const Value t281518[] = {s2_115877, id_115878}; call(G.own8_5871, undefined, t281518, uint32_t(2)); });
(void)({ const Value t281519[] = {Value(!truthy(({ Value t281521; t281521 = ({ const Value t281522 = c2_115879; if (t281522.none()) goto L281520; get(t281522, NM(2161), SITE(188693)); }); L281520: t281521; }))), TX(16065)}; call(G.need2_5943, undefined, t281519, uint32_t(2)); });
(void)({ const Value t281523[] = {({ const Value t281527 = ({ const Value t281524 = c2_115879; !truthy(t281524) ? t281524 : Value(!truthy(get(c2_115879, NM(2148), SITE(188694)))); }); !truthy(t281527) ? t281527 : Value(({ Value t281526 = get(c2_115879, NM(143), SITE(188695)); less(t281526, ({ const Value t281525[] = {s2_115877}; call(G.stamp2_5870, undefined, t281525, uint32_t(1)); }), 2); })); }), TX(16066)}; call(G.need2_5943, undefined, t281523, uint32_t(2)); });
(void)({ const Value t281528[] = {Value(!truthy(get(c2_115879, NM(2337), SITE(188696)))), ({ const Value t281529[] = {c2_115879}; call(G.NOTYOURS_5992, undefined, t281529, uint32_t(1)); })}; call(G.need2_5943, undefined, t281528, uint32_t(2)); });
Value v_115880 = ({ const Value t281530[] = {c2_115879, ({ const Value t281531[] = {c2_115879}; call(G.dealer_5894, undefined, t281531, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t281530, uint32_t(2)); });
(void)f5776(s2_115877, v_115880, TX(3573));
(void)({ const Value t281534 = ({ const Value t281532 = get(s2_115877, NM(1516), SITE(188697)); ({ const Value t281533[] = {Value(function(w20735, "", 1, {c2_115879}, 2))}; invoke(t281532, NM(70), SITE(188698), t281533, uint32_t(1)); }); }); set(s2_115877, NM(1516), t281534, SITE(188699)); t281534; });
(void)({ const Value t281537 = ({ const Value t281535 = get(s2_115877, NM(2166), SITE(188700)); ({ const Value t281536[] = {Value(function(w20736, "", 1, {c2_115879}, 2))}; invoke(t281535, NM(70), SITE(188701), t281536, uint32_t(1)); }); }); set(s2_115877, NM(2166), t281537, SITE(188702)); t281537; });
(void)({ const Value t281538[] = {s2_115877, ({ const Value t281539[] = {s2_115877, TX(4893), listed({glue({TX(3213), ({ const Value t281540[] = {get(c2_115879, NM(532), SITE(188703))}; call(G.the_5777, undefined, t281540, uint32_t(1)); }), TX(16067), ({ const Value t281541[] = {v_115880}; call(G.money_5756, undefined, t281541, uint32_t(1)); }), TX(16068)}), glue({({ const Value t281542[] = {get(c2_115879, NM(532), SITE(188704))}; call(G.The_5778, undefined, t281542, uint32_t(1)); }), TX(16069), ({ const Value t281543[] = {v_115880}; call(G.money_5756, undefined, t281543, uint32_t(1)); }), TX(16070)})})}; call(G.say3_5765, undefined, t281539, uint32_t(3)); })}; call(G.note_5833, undefined, t281538, uint32_t(2)); });
return undefined;
}
// function 175345
Value w20782(const Call& c) { (void)c;     Value x_116036 = c[0]; 
return Value(!truthy(get(x_116036, NM(2131), SITE(189250))));
}
// fits 175497
Value w20802(const Call& c) { (void)c;     Value i_116090 = c[0]; 
return Value(!truthy(({ const Value t282473 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t282474[] = {i_116090}; invoke(t282473, NM(443), SITE(189410), t282474, uint32_t(1)); }); })));
}
// price 175497
Value w20803(const Call& c) { (void)c;      
return Value(400.0);
}
// k 175559
bool f20827(Value i_116135) { Globals& G = *now_; 
return ((!truthy(({ const Value t282548 = listed({TX(3356), TX(1617)}); ({ const Value t282549[] = {({ Value t282551; t282551 = ({ const Value t282552 = element(G.CARS6_5767, i_116135); if (t282552.none()) goto L282550; get(t282552, NM(83), SITE(189480)); }); L282550: t282551; })}; invoke(t282548, NM(443), SITE(189481), t282549, uint32_t(1)); }); })) && !equal(({ Value t282554; t282554 = ({ const Value t282555 = element(G.CARS6_5767, i_116135); if (t282555.none()) goto L282553; get(t282555, NM(459), SITE(189482)); }); L282553: t282554; }), TX(2577))) && !equal(({ Value t282557; t282557 = ({ const Value t282558 = element(G.CARS6_5767, i_116135); if (t282558.none()) goto L282556; get(t282558, NM(459), SITE(189483)); }); L282556: t282557; }), TX(3361)));
}
// southern 176434
Value w20855(const Call& c) { (void)c;     Value s2_116195 = c[0]; 
return made(SHAPE(2847), {Value(Jpow(({ Value t282669 = add(get(get(s2_116195, NM(2104), SITE(189578)), NM(2235), SITE(189579)), Value(2.0)); (num(t282669) / num(add(get(get(s2_116195, NM(2104), SITE(189580)), NM(1177), SITE(189581)), Value(5.0)))); }), 1.5)), ({ Value t282671 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t282671, ({ const Value t282670 = get(get(s2_116195, NM(2158), SITE(189582)), NM(2364), SITE(189583)); truthy(t282670) ? t282670 : Value(0.0); })); })});
}
// base9 176652
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116252 = c[0]; 
return ({ Arr* t282781 = array(3); t282781->push(listed({TX(3965), ({ const Value t282782[] = {get(s2_116252, NM(2121), SITE(189716))}; call(G.money_5756, undefined, t282782, uint32_t(1)); })})); t282781->push(listed({TX(3125), Value(toStr(get(s2_116252, NM(2188), SITE(189717))))})); spread(t282781, (truthy(get(s2_116252, NM(2190), SITE(189720))) ? listed({listed({TX(16304), ({ const Value t282783[] = {get(get(s2_116252, NM(2190), SITE(189718)), NM(12), SITE(189719))}; call(G.money_5756, undefined, t282783, uint32_t(1)); })})}) : Value(array()))); Value{t282781}; });
}
// function 176675
Value w20903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116263 = c.fn->held_()[0];  Value c2_116289 = c[0]; 
return ({ const bool t282960 = less(get(c2_116289, NM(1628), SITE(189919)), Value(800.0), 0); !t282960 ? Value(t282960) : ({ const Value t282959[] = {s2_116263, c2_116289}; call(G.ready6_5868, undefined, t282959, uint32_t(2)); }); });
}
// function 176703
Value w20909(const Call& c) { (void)c;     Value x_116313 = c[0]; Value y_116314 = c[1]; 
return Value(({ Value t283082 = ({ const Value t283080 = get(y_116314, NM(4371), SITE(190081)); !t283080.none() ? t283080 : Value(1000000000.0); }); (num(t283082) - num(({ const Value t283081 = get(x_116313, NM(4371), SITE(190082)); !t283081.none() ? t283081 : Value(1000000000.0); }))); }));
}
// leave 177044
Value w21076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116574 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t284403 = get(self, NM(3876), SITE(191426)); needObject(t284403); Value S44_116634 = get(t284403, NM(863), SITE(191427)); Value host5_116635 = get(t284403, NM(2428), SITE(191428)); Value r4_116636 = get(S44_116634, NM(654), SITE(191429)); Value t_116637 = get(host5_116635, NM(219), SITE(191430));
if (truthy(({ const bool t284404 = !truthy(r4_116636); t284404 ? Value(t284404) : get(r4_116636, NM(143), SITE(191431)); }))) {
return undefined;
}
if (truthy(get(r4_116636, NM(762), SITE(191432)))) {
{
Value q2_116638 = ({ const Value t284405 = self; ({ const Value t284406[] = {r4_116636, t_116637}; invoke(t284405, NM(4375), SITE(191433), t284406, uint32_t(2)); }); });
(void)({ const bool t284407 = true; set(r4_116636, NM(143), Value(t284407), SITE(191434)); t284407; });
if (truthy(q2_116638)) {
(void)({ const Value t284408 = self; ({ const Value t284409[] = {r4_116636, q2_116638}; invoke(t284408, NM(674), SITE(191435), t284409, uint32_t(2)); }); });
}
(void)({ const Value t284410 = get(self, NM(3876), SITE(191436)); invoke(t284410, NM(4377), SITE(191437), nullptr, uint32_t(0)); });
return ({ const Value t284411 = self; invoke(t284411, NM(40), SITE(191438), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_116636, NM(670), SITE(191439)))) {
{
(void)({ const Value t284412 = self; ({ const Value t284413[] = {r4_116636, t_116637}; invoke(t284412, NM(1973), SITE(191440), t284413, uint32_t(2)); }); });
Value km_116639 = ({ const Value t284414 = self; ({ const Value t284415[] = {r4_116636}; invoke(t284414, NM(57), SITE(191441), t284415, uint32_t(1)); }); });
if (truthy(({ const bool t284422 = ((less(km_116639, Value(0.3), 1) || less(get(r4_116636, NM(2321), SITE(191442)), Value(0.2), 1)) || (({ Value t284416 = get(r4_116636, NM(4378), SITE(191443)); !equal(t284416, ({ 0.0; undefined; })); }) && ({ Value t284417 = get(t_116637, NM(2001), SITE(191444)); less(t284417, Value((num(get(get(r4_116636, NM(1146), SITE(191445)), NM(2001), SITE(191446))) - 1.0)), 0); }))); t284422 ? Value(t284422) : ({ const Value t284421 = ({ const Value t284420 = ({ const Value t284418[] = {get(get(r4_116636, NM(1146), SITE(191447)), NM(532), SITE(191448))}; call(G.doomOf_133, undefined, t284418, uint32_t(1)); }); !truthy(t284420) ? t284420 : ({ const Value t284419[] = {get(get(self, NM(3876), SITE(191449)), NM(863), SITE(191450)), r4_116636}; call(G.settled_6034, undefined, t284419, uint32_t(2)); }); }); !truthy(t284421) ? t284421 : Value(less(get(t_116637, NM(2008), SITE(191451)), Value(0.0), 2)); }); }))) {
(void)({ const Value t284423 = self; ({ const Value t284424[] = {r4_116636, made(SHAPE(2921), {km_116639, get(r4_116636, NM(2321), SITE(191452)), get(r4_116636, NM(2263), SITE(191453)), get(r4_116636, NM(4378), SITE(191454)), Value((truthy(get(r4_116636, NM(126), SITE(191457))) ? ({ Value t284425 = get(r4_116636, NM(203), SITE(191455)); (num(t284425) / num(get(r4_116636, NM(126), SITE(191456)))); }) : 0.0)), get(t_116637, NM(2001), SITE(191458)), get(t_116637, NM(2008), SITE(191459)), get(t_116637, NM(1845), SITE(191460)), Value((less(get(t_116637, NM(2154), SITE(191461)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116637, NM(2260), SITE(191462)), Value(0.0), 1)), ({ Arr* t284426 = array(1); spread(t284426, get(r4_116636, NM(2138), SITE(191463))); Value{t284426}; }), get(self, NM(104), SITE(191464))})}; invoke(t284423, NM(674), SITE(191465), t284424, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t284430 = !truthy(get(r4_116636, NM(2251), SITE(191466))); !t284430 ? Value(t284430) : ({ const bool t284429 = less(get(t_116637, NM(1913), SITE(191467)), Value(1.0), 3); t284429 ? Value(t284429) : ({ const Value t284427 = self; ({ const Value t284428[] = {r4_116636, t_116637}; invoke(t284427, NM(159), SITE(191468), t284428, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t284431 = self; ({ const Value t284432[] = {r4_116636, ({ const Value t284433 = self; ({ const Value t284434[] = {t_116637}; invoke(t284433, NM(2087), SITE(191469), t284434, uint32_t(1)); }); })}; invoke(t284431, NM(674), SITE(191470), t284432, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t284439 = ({ const Value t284435 = get(r4_116636, NM(670), SITE(191471)); !truthy(t284435) ? t284435 : Value(!truthy(get(r4_116636, NM(2251), SITE(191472)))); }); !truthy(t284439) ? t284439 : ({ Value t284437; t284437 = ({ const Value t284438 = get(r4_116636, NM(147), SITE(191473)); if (t284438.none()) goto L284436; get(t284438, NM(1628), SITE(191474)); }); L284436: t284437; }); }))) {
(void)({ const Value t284440 = (truthy(get(get(r4_116636, NM(147), SITE(191475)), NM(104), SITE(191476))) ? TX(16742) : TX(16743)); set(_Runs_116574->v, NM(1642), t284440, SITE(191477)); t284440; });
}
(void)({ const bool t284441 = true; set(r4_116636, NM(143), Value(t284441), SITE(191478)); t284441; });
(void)({ const Value t284442 = self; invoke(t284442, NM(40), SITE(191479), nullptr, uint32_t(0)); });
return undefined;
}
// function 178160
Value w21193(const Call& c) { (void)c;     Value p_116955 = c[0]; 
return ({ const Value t285372 = ({ const Value t285370 = p_116955; ({ const Value t285371[] = {Value(function(w21194, "", 1, {}, 2))}; invoke(t285370, NM(16), SITE(192541), t285371, uint32_t(1)); }); }); ({ const Value t285373[] = {TX(67)}; invoke(t285372, NM(17), SITE(192542), t285373, uint32_t(1)); }); });
}
// cue 178491
Value w21236(const Call& c) { (void)c;     Value l_117062 = c[0]; Value k_117063 = c[1]; Value t285570 = c[2]; if (t285570.undef()) t285570 = Value(0.0); Value dB_117064 = t285570; Value t285571 = c[3]; if (t285571.undef()) t285571 = Value(0.5); Value at19_117065 = t285571; 
return ({ const Value t285572 = l_117062; ({ const Value t285573[] = {Value(function(w21237, "", 1, {k_117063, dB_117064, at19_117065}, 2))}; invoke(t285572, NM(16), SITE(192752), t285573, uint32_t(1)); }); });
}
// STORIES 178549
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6163;
}
// function 179170
Value w21323(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117215 = c[0]; 
for (Walk t285973(listed({Value((-1.12)), Value(1.16)})); t285973.next();) { Value a2_117216 = t285973.now();
{
(void)({ const Value t285974 = p3_117215; ({ const Value t285975[] = {a2_117216, Value(0.27), Value(0.27), TX(6670)}; invoke(t285974, NM(171), SITE(192995), t285975, uint32_t(4)); }); });
(void)({ const Value t285976 = p3_117215; ({ const Value t285977[] = {a2_117216, Value(0.27), Value(0.14), TX(1843)}; invoke(t285976, NM(171), SITE(192996), t285977, uint32_t(4)); }); });
}
}
(void)({ const Value t285978 = p3_117215; ({ const Value t285979[] = {TX(16902), ({ const Value t285980 = p3_117215; ({ const Value t285981[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16866)}), listed({Value(1.0), TX(16903)})}; invoke(t285980, NM(127), SITE(192997), t285981, uint32_t(6)); }); })}; invoke(t285978, NM(473), SITE(192998), t285979, uint32_t(2)); }); });
(void)({ const Value t285982[] = {p3_117215, listed({TX(16904), TX(16905), TX(16906), TX(16907), TX(16908)})}; call(G.folds_6128, undefined, t285982, uint32_t(2)); });
(void)({ const Value t285983 = p3_117215; ({ const Value t285984[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16872)}; invoke(t285983, NM(61), SITE(192999), t285984, uint32_t(5)); }); });
(void)({ const Value t285985 = p3_117215; ({ const Value t285986[] = {TX(16909), Value(0.01), Value(0.545), Value(0.085), TX(4605)}; invoke(t285985, NM(174), SITE(193000), t285986, uint32_t(5)); }); });
return undefined;
}
// function 179396
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117326 = c[0]; 
if (truthy(({ const Value t286267 = get(c2_117326, NM(563), SITE(193224)); truthy(t286267) ? t286267 : Value(!truthy(get(get(c2_117326, NM(892), SITE(193225)), NM(898), SITE(193226)))); }))) {
return undefined;
}
double a2_117327 = (std::sin((num(get(c2_117326, NM(174), SITE(193227))) * 0.8)) * 0.012);
(void)({ const Value t286268[] = {get(c2_117326, NM(124), SITE(193228)), c2_117326, Value((num(element(get(get(c2_117326, NM(892), SITE(193229)), NM(1098), SITE(193230)), 0.0)) - 0.02)), Value(2.62), Value(a2_117327), get(c2_117326, NM(174), SITE(193231))}; call(G.block6_6146, undefined, t286268, uint32_t(6)); });
return undefined;
}
// function 179663
Value w21412(const Call& c) { (void)c;   const Value P15_117461 = c.fn->held_()[0]; const double u_117466 = num(c.fn->held_()[1]);  Value p_117467 = c[0]; 
return ({ const Value t286561 = p_117467; ({ const Value t286562[] = {add(get(get(get(P15_117461, NM(81), SITE(193451)), NM(4410), SITE(193452)), NM(7), SITE(193453)), Value(0.16)), Value(0.26), Value(function(w21413, "", 1, {Value(u_117466)}, 2))}; invoke(t286561, NM(638), SITE(193454), t286562, uint32_t(3)); }); });
}
// state 181621
Value w21710(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181784
Value w21731(const Call& c) { (void)c;   const Value what_118173 = c.fn->held_()[0];  Value p3_118179 = c[0]; 
return ({ const Value t288696[] = {p3_118179}; call(what_118173, undefined, t288696, uint32_t(1)); });
}
// function 183548
Value w21905(const Call& c) { (void)c;   const Value u_118638 = c.fn->held_()[0]; const Value t_118635 = c.fn->held_()[1];  Value p_118639 = c[0]; 
return ({ const Value t289589 = p_118639; ({ const Value t289590[] = {u_118638, Value(0.0), Value(function(w21906, "", 1, {t_118635}, 2))}; invoke(t289589, NM(638), SITE(195565), t289590, uint32_t(3)); }); });
}
// hold 184386
Value w22035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118982 = c[0]; Value on14_118983 = c[1]; Value t290619 = c[2]; if (t290619.undef()) t290619 = Value(0.5); Value at19_118984 = t290619; 
Value h4_118985 = element(get(self, NM(1576), SITE(196488)), k_118982);
if (truthy(({ const Value t290624 = on14_118983; !truthy(t290624) ? t290624 : Value(!truthy(({ const Value t290623 = ({ const Value t290620 = h4_118985; !truthy(t290620) ? t290620 : Value(!truthy(get(h4_118985, NM(1144), SITE(196489)))); }); !truthy(t290623) ? t290623 : ({ const Value t290621 = get(self, NM(1482), SITE(196490)); ({ const Value t290622[] = {h4_118985}; invoke(t290621, NM(84), SITE(196491), t290622, uint32_t(1)); }); }); }))); }))) {
{
Value v_118986 = ({ const Value t290625 = self; ({ const Value t290626[] = {k_118982, Value(0.0), at19_118984}; invoke(t290625, NM(1112), SITE(196492), t290626, uint32_t(3)); }); });
if (truthy(v_118986)) {
{
(void)({ const double t290627 = 1.0; set(get(v_118986, NM(171), SITE(196493)), NM(1316), Value(t290627), SITE(196494)); t290627; });
(void)({ const Value t290628 = v_118986; put(get(self, NM(1576), SITE(196495)), k_118982, t290628); t290628; });
}
}
}
} else {
if (truthy(({ const bool t290629 = !truthy(on14_118983); !t290629 ? Value(t290629) : h4_118985; }))) {
{
(void)eraseAt(get(self, NM(1576), SITE(196496)), k_118982);
if (truthy(({ const Value t290630 = get(self, NM(1482), SITE(196497)); ({ const Value t290631[] = {h4_118985}; invoke(t290630, NM(84), SITE(196498), t290631, uint32_t(1)); }); }))) {
{
(void)({ const Value t290632 = self; ({ const Value t290633[] = {h4_118985, Value(0.05)}; invoke(t290632, NM(1131), SITE(196499), t290633, uint32_t(2)); }); });
if (equal(on14_118983, null)) {
return undefined;
}
(void)({ const Value t290634 = self; ({ const Value t290635[] = {add(k_118982, TX(3561)), Value(0.0), at19_118984}; invoke(t290634, NM(1112), SITE(196500), t290635, uint32_t(3)); }); });
(void)({ const Value t290636 = self; ({ const Value t290637[] = {TX(1589), Value((-2.0)), at19_118984, Value(function(w22036, "", 0, {}, 2))}; invoke(t290636, NM(1112), SITE(196501), t290637, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// view 184546
Value w22056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(196741)), NM(690), SITE(196742)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 184677
Value w22080(const Call& c) { (void)c;   const Value V5_119080 = c.fn->held_()[0];  Value q2_119083 = c[0]; 
return made(SHAPE(2941), {get(q2_119083, NM(80), SITE(197020)), ({ const Value t291147 = V5_119080; ({ const Value t291148[] = {get(q2_119083, NM(7), SITE(197021))}; invoke(t291147, NM(481), SITE(197022), t291148, uint32_t(1)); }); }), Value(({ Value t291151 = get(V5_119080, NM(456), SITE(197023)); (num(t291151) - ({ Value t291150 = ({ Value t291149 = get(q2_119083, NM(8), SITE(197024)); add(t291149, get(q2_119083, NM(140), SITE(197025))); }); (num(t291150) * num(get(V5_119080, NM(152), SITE(197026)))); })); })), Value(({ Value t291152 = get(q2_119083, NM(4), SITE(197027)); (num(t291152) * num(get(V5_119080, NM(152), SITE(197028)))); })), Value(({ Value t291153 = get(q2_119083, NM(140), SITE(197029)); (num(t291153) * num(get(V5_119080, NM(152), SITE(197030)))); }))});
}
// see2 185428
Value w22229(const Call& c) { (void)c;     Value G23_119525 = c[0]; Value m3_119526 = c[1]; Value t_119527 = c[2]; Value u_119528 = c[3]; 
return made(SHAPE(3049), {listed({Value(function(w22230, "", 1, {G23_119525, m3_119526, u_119528}, 2))}), listed({Value(function(w22231, "", 1, {G23_119525, m3_119526, t_119527}, 2))})});
}
// spots 186392
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119986 = c[0]; 
return ({ const Value t293453 = get(c2_119986, NM(473), SITE(198896)); Value t293452 = get(t293453, NM(1037), SITE(198894)); if (!truthy(t293452)) { t293452 = ({ const Value t293454[] = {get(c2_119986, NM(473), SITE(198897))}; call(G.place7_6478, undefined, t293454, uint32_t(1)); }); set(t293453, NM(1037), t293452, SITE(198895)); } t293452; });
}
// function 187054
Value w22448(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_120257 = c.fn->held_()[0]; const bool low9_120249 = truthy(c.fn->held_()[1]); const double l_120253 = num(c.fn->held_()[2]); const double col_120256 = num(c.fn->held_()[3]); const Value h4_120247 = c.fn->held_()[4]; const double foot8_120258 = num(c.fn->held_()[5]);  Value id_120268 = c[0]; Value i_120269 = c[1]; 
Value s2_120270 = get(element(get(self, NM(4458), SITE(199682)), id_120268), NM(22), SITE(199683)); double y02_120271 = (num(get(L5_120257, NM(13), SITE(199684))) - (low9_120249 ? 2.0 : 8.0));
(void)({ const Value t294440 = global(NM(50), SITE(199685)); ({ const Value t294441[] = {s2_120270, made(SHAPE(3075), {add(Value(((l_120253 + (num(i_120269) * col_120256)) + 3.0)), TX(8)), add(Value((col_120256 - 6.0)), TX(8)), add(Value(y02_120271), TX(8)), add(Value((((num(h4_120247) - foot8_120258) - y02_120271) - 2.0)), TX(8))})}; invoke(t294440, NM(55), SITE(199686), t294441, uint32_t(2)); }); });
return undefined;
}
// function 187398
Value w22475(const Call& c) { (void)c;     Value p2_120497 = c[0]; 
return ({ const Value t294992 = p2_120497; ({ const Value t294993[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17670), Value(0.0)}; invoke(t294992, NM(61), SITE(200239), t294993, uint32_t(6)); }); });
}
// skip 187781
Value w22544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1141), SITE(200526)))) {
return Value(false);
}
(void)({ Value t295489; t295489 = ({ const Value t295490 = get(get(self, NM(3876), SITE(200527)), NM(1122), SITE(200528)); if (t295490.none()) goto L295488; invoke(t295490, NM(4436), SITE(200529), nullptr, uint32_t(0)); }); L295488: t295489; });
(void)({ const Value t295491 = get(get(self, NM(892), SITE(200530)), NM(101), SITE(200531)); set(self, NM(174), t295491, SITE(200532)); t295491; });
(void)({ const bool t295492 = true; set(self, NM(1398), Value(t295492), SITE(200533)); t295492; });
(void)({ const Value t295493 = self; invoke(t295493, NM(1973), SITE(200534), nullptr, uint32_t(0)); });
return Value(true);
}
// one11 188683
Value f22665(Value p_121294, double w_121290, double h4_121291, Value k_121288, Value q2_121287) { 
return ({ const Value t296867 = p_121294; ({ const Value t296868[] = {Value((w_121290 / 2.0)), Value((h4_121291 - (0.06 * num(k_121288)))), Value(function(w22666, "", 1, {q2_121287}, 2))}; invoke(t296867, NM(81), SITE(201409), t296868, uint32_t(3)); }); });
}
// function 189901
Value w22866(const Call& c) { (void)c;   const Value E2_121813 = c.fn->held_()[0]; const Value t_121815 = c.fn->held_()[1];  Value p2_121822 = c[0]; 
return ({ const Value t298376 = E2_121813; ({ const Value t298377[] = {p2_121822, t_121815}; invoke(t298376, NM(159), SITE(202085), t298377, uint32_t(2)); }); });
}
// room7 190355
Value w22905(const Call& c) { (void)c;     Value p_122030 = c[0]; Value w_122031 = c[1]; Value h4_122032 = c[2]; Value wall6_122033 = c[3]; Value t298711 = c[4]; if (t298711.undef()) t298711 = Value(object()); Value o_122034 = t298711; 
(void)({ const Value t298712 = p_122030; ({ const Value t298713[] = {Value((-0.1)), Value(0.0), add(w_122031, Value(0.2)), add(h4_122032, Value(0.2)), ({ const Value t298714 = p_122030; ({ const Value t298715[] = {Value(0.0), Value(0.0), Value(0.0), h4_122032, listed({Value(0.0), element(wall6_122033, 1.0)}), listed({Value(1.0), element(wall6_122033, 0.0)})}; invoke(t298714, NM(127), SITE(202232), t298715, uint32_t(6)); }); }), Value(0.0)}; invoke(t298712, NM(61), SITE(202233), t298713, uint32_t(6)); }); });
if (truthy(get(o_122034, NM(184), SITE(202234)))) {
{ double a2_122035 = 0.1;
for (; less(Value(a2_122035), w_122031, 0); (void)(a2_122035 = (a2_122035 + 0.3))) {
(void)({ const Value t298717 = p_122030; ({ const Value t298718[] = {Value(a2_122035), Value(0.0), Value(0.13), add(h4_122032, Value(0.2)), get(o_122034, NM(184), SITE(202235)), Value(0.0)}; invoke(t298717, NM(61), SITE(202236), t298718, uint32_t(6)); }); });
} }
}
(void)({ const Value t298719 = p_122030; ({ const Value t298720[] = {Value((-0.1)), Value(0.0), add(w_122031, Value(0.2)), Value(0.12), ({ const Value t298721 = get(o_122034, NM(151), SITE(202237)); truthy(t298721) ? t298721 : TX(18155); })}; invoke(t298719, NM(61), SITE(202238), t298720, uint32_t(5)); }); });
(void)({ const Value t298722 = p_122030; ({ const Value t298723[] = {Value((-0.1)), Value((-2.0)), add(w_122031, Value(0.2)), Value(2.0), ({ const Value t298724 = p_122030; ({ const Value t298725[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t298726 = get(o_122034, NM(175), SITE(202239)); truthy(t298726) ? t298726 : listed({TX(17506), TX(18159)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t298727 = get(o_122034, NM(175), SITE(202240)); truthy(t298727) ? t298727 : listed({TX(17506), TX(18159)}); }), 1.0)})}; invoke(t298724, NM(127), SITE(202241), t298725, uint32_t(6)); }); }), Value(0.0)}; invoke(t298722, NM(61), SITE(202242), t298723, uint32_t(6)); }); });
{ double i_122036 = 0.0;
for (; (i_122036 < 5.0); (i_122036 = (i_122036 + 1.0))) {
(void)({ const Value t298729 = p_122030; ({ const Value t298730[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_122036 * 0.11)))}), listed({add(w_122031, Value(0.1)), Value(((-0.08) - (i_122036 * 0.11)))})}), TX(18160), Value(0.008)}; invoke(t298729, NM(117), SITE(202243), t298730, uint32_t(3)); }); });
} }
return undefined;
}
// function 190917
Value w23005(const Call& c) { (void)c;     Value p2_122263 = c[0]; 
(void)({ const Value t299525 = p2_122263; ({ const Value t299526[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18177)}; invoke(t299525, NM(472), SITE(202611), t299526, uint32_t(5)); }); });
(void)({ const Value t299527 = p2_122263; ({ const Value t299528[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18177), Value(0.022)}; invoke(t299527, NM(496), SITE(202612), t299528, uint32_t(3)); }); });
(void)({ const Value t299529 = p2_122263; ({ const Value t299530[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18177), Value(0.018)}; invoke(t299529, NM(275), SITE(202613), t299530, uint32_t(7)); }); });
return undefined;
}
// speck2 191498
Value w23093(const Call& c) { Globals& G = *now_; (void)c;     Value p_122491 = c[0]; Value w_122492 = c[1]; Value h4_122493 = c[2]; Value base11_122494 = c[3]; 
(void)({ const Value t300209 = p_122491; ({ const Value t300210[] = {Value((-0.1)), Value((-0.2)), add(w_122492, Value(0.2)), add(h4_122493, Value(0.4)), base11_122494, Value(0.0)}; invoke(t300209, NM(61), SITE(202912), t300210, uint32_t(6)); }); });
{ double i_122495 = 0.0;
for (; (i_122495 < 420.0); (i_122495 = (i_122495 + 1.0))) {
(void)({ const Value t300212 = p_122491; ({ const Value t300213[] = {Value((num(({ const Value t300214[] = {Value(1.0), Value(i_122495)}; call(G.hash_268, undefined, t300214, uint32_t(2)); })) * num(w_122492))), Value((num(({ const Value t300215[] = {Value(2.0), Value(i_122495)}; call(G.hash_268, undefined, t300215, uint32_t(2)); })) * num(h4_122493))), Value((0.006 * num(w_122492))), Value((0.004 * num(w_122492))), (truthy(Jmod(i_122495, 2.0)) ? TX(18245) : TX(18419)), Value(0.0)}; invoke(t300212, NM(61), SITE(202913), t300213, uint32_t(6)); }); });
} }
return undefined;
}
// function 191746
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value p_122682 = c[0]; Value w_122683 = c[1]; Value h4_122684 = c[2]; 
(void)({ const Value t300663 = p_122682; ({ const Value t300664[] = {Value((-0.1)), Value((-0.1)), add(w_122683, Value(0.2)), add(h4_122684, Value(0.2)), TX(18509), Value(0.0)}; invoke(t300663, NM(61), SITE(203118), t300664, uint32_t(6)); }); });
{ double i_122685 = 0.0;
for (; (i_122685 < 6.0); (i_122685 = (i_122685 + 1.0))) {
(void)({ const Value t300666 = p_122682; ({ const Value t300667[] = {listed({listed({Value((-0.1)), Value((i_122685 * 0.09))}), listed({add(w_122683, Value(0.1)), Value(((i_122685 * 0.09) + 0.004))})}), TX(18510), Value(0.002)}; invoke(t300666, NM(117), SITE(203119), t300667, uint32_t(3)); }); });
} }
(void)({ const Value t300668 = p_122682; ({ const Value t300669[] = {Value(0.31), Value((num(h4_122684) / 2.0)), Value(function(w23153, "", 1, {}, 2)), Value(0.03)}; invoke(t300668, NM(638), SITE(203120), t300669, uint32_t(4)); }); });
(void)({ const Value t300670 = p_122682; ({ const Value t300671[] = {Value(0.31), Value(((num(h4_122684) / 2.0) + 0.15)), Value(0.008), TX(18230), G.INK22_6622, Value(0.001)}; invoke(t300670, NM(171), SITE(203121), t300671, uint32_t(6)); }); });
return undefined;
}
// scene 193666
Value w23522(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123803 = c[0]; 
return ({ const Value t303537 = G.tale_6026; ({ const Value t303538[] = {get(self, NM(103), SITE(205035)), id_123803}; invoke(t303537, NM(2217), SITE(205036), t303538, uint32_t(2)); }); });
}
// tell 193734
Value w23534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123818 = c[0]; 
Value g_123819 = f5914(was_123818, get(self, NM(103), SITE(205124)));
if (truthy(g_123819)) {
(void)({ Value t303617; t303617 = ({ const Value t303618 = get(self, NM(3876), SITE(205125)); const Value t303619 = get(t303618, NM(2356), SITE(205126)); if (t303619.none()) goto L303616; ({ const Value t303620[] = {g_123819}; call(t303619, t303618, t303620, uint32_t(1)); }); }); L303616: t303617; });
}
return undefined;
}
// function 194075
Value w23577(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123907 = c[0]; 
return Value((less(get(get(c2_123907, NM(1845), SITE(205769)), NM(12), SITE(205770)), Value(40.0), 1) && equal(get(({ Value t304142 = G.CARS6_5767; element(t304142, get(c2_123907, NM(532), SITE(205771))); }), NM(83), SITE(205772)), TX(2744))));
}
// function 194082
Value w23587(const Call& c) { (void)c;   const Value j_123926 = c.fn->held_()[0];  Value p_123927 = c[0]; 
return element(p_123927, j_123926);
}
// function 194216
Value w23655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124068 = c[0]; 
return ({ const Value t304703 = self; ({ const Value t304704[] = {c2_124068}; invoke(t304703, NM(1502), SITE(206303), t304704, uint32_t(1)); }); });
}
// function 194292
Value w23692(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_124166 = c[0]; 
return ({ const Value t304928 = self; ({ const Value t304929[] = {add(TX(19130), get(g_124166, NM(107), SITE(206553))), get(g_124166, NM(107), SITE(206554)), Value(toStr(lengthOf(get(g_124166, NM(100), SITE(206555)), SITE(206556)))), TX(2), Value(function(w23693, "", 0, {g_124166}, 2))}; invoke(t304928, NM(4511), SITE(206557), t304929, uint32_t(5)); }); });
}
// load 194375
Value w23725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_124221 = c[0]; 
Value x_124222 = ({ const Value t305196 = self; invoke(t305196, NM(123), SITE(206806), nullptr, uint32_t(0)); });
return (truthy(x_124222) ? ({ const Value t305197 = get(self, NM(296), SITE(206807)); ({ const Value t305198[] = {x_124222, ({ Arr* t305199 = array(1); spread(t305199, people9_124221); Value{t305199}; })}; invoke(t305197, NM(834), SITE(206808), t305198, uint32_t(2)); }); }) : ({ const Value t305200 = global(NM(3257), SITE(206809)); ({ const Value t305201[] = {Value(false)}; invoke(t305200, NM(3258), SITE(206810), t305201, uint32_t(1)); }); }));
}
// function 194584
Value w23757(const Call& c) { (void)c;   const Value c2_124284 = c.fn->held_()[0];  Value b_124285 = c[0]; 
return Value(({ Value t305370 = get(b_124285, NM(532), SITE(206971)); equal(t305370, get(c2_124284, NM(532), SITE(206972))); }));
}
// paced 194829
Value w23782(const Call& c) { (void)c;     Value g_124302 = c[0]; Value k_124303 = c[1]; 
return (equal(k_124303, Value(1.0)) ? g_124302 : ({ const Value t305452 = global(NM(122), SITE(207074)); ({ const Value t305453[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_124302, SITE(207075))) - 1.0) / num(k_124303))) + 1.0))}), Value(function(w23783, "", 2, {g_124302, k_124303}, 2))}; invoke(t305452, NM(123), SITE(207076), t305453, uint32_t(2)); }); }));
}
// function 195288
Value w23806(const Call& c) { (void)c;     Value p_124354 = c[0]; 
return Value(({ Value t305845 = global(NM(10), SITE(207404)); (num(t305845) - num(get(({ const Value t305844 = p_124354; invoke(t305844, NM(11), SITE(207405), nullptr, uint32_t(0)); }), NM(13), SITE(207406)))); }));
}
// auto2 195935
Value w23900(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t306348; t306348 = ({ const Value t306349 = get(G.S43_6810, NM(1146), SITE(207907)); if (t306349.none()) goto L306347; get(t306349, NM(411), SITE(207908)); }); L306347: t306348; }))));
}
// drop3 196450
Value w23996(const Call& c) { Globals& G = *now_; (void)c;     Value y_124576 = c[0]; 
Value d_124577 = ({ const Value t306788 = G.shEl_7038; ({ const Value t306789[] = {TX(5134)}; invoke(t306788, NM(2586), SITE(208280), t306789, uint32_t(1)); }); }); Value me_124578 = ({ const Value t306790 = G.shEl_7038; ({ const Value t306791[] = {TX(5152)}; invoke(t306790, NM(2586), SITE(208281), t306791, uint32_t(1)); }); });
if ((!truthy(d_124577) || !truthy(me_124578))) {
return undefined;
}
Value b_124579 = ({ const Value t306792 = G.shEl_7038; invoke(t306792, NM(11), SITE(208282), nullptr, uint32_t(0)); }); Value r4_124580 = ({ const Value t306793 = me_124578; invoke(t306793, NM(11), SITE(208283), nullptr, uint32_t(0)); }); double floor9_124581 = (num(global(NM(10), SITE(208284))) - 22.0); bool two11_124582 = less(get(b_124579, NM(29), SITE(208285)), Value(620.0), 1);
Value h4_124583 = add(get(d_124577, NM(4487), SITE(208286)), Value(2.0)); Value top3_124584 = undefined; Value most2_124585 = undefined;
if (two11_124582) {
{
bool left_124587 = ({ Value t306795 = get(r4_124580, NM(12), SITE(208287)); less(t306795, ({ Value t306794 = get(b_124579, NM(12), SITE(208288)); add(t306794, Value((num(get(b_124579, NM(29), SITE(208289))) / 2.0))); }), 0); });
(void)({ Value t306797 = get(d_124577, NM(22), SITE(208291)); ({ const Value t306796 = add(Value(Jround(((num(get(b_124579, NM(29), SITE(208290))) / 2.0) - 32.0))), TX(8)); set(t306797, NM(29), t306796, SITE(208292)); t306796; }); });
(void)({ const Value t306798 = TX(307); set(get(d_124577, NM(22), SITE(208293)), NM(526), t306798, SITE(208294)); t306798; });
(void)({ Value t306800 = get(d_124577, NM(22), SITE(208296)); ({ const Value t306799 = add(Value((left_124587 ? Jround(((num(get(b_124579, NM(29), SITE(208295))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t306800, NM(12), t306799, SITE(208297)); t306799; }); });
(void)(h4_124583 = add(get(d_124577, NM(4487), SITE(208298)), Value(2.0)));
(void)(most2_124585 = Value(((floor9_124581 - num(get(b_124579, NM(13), SITE(208299)))) - 6.0)));
(void)(top3_124584 = Value(Jmax(6.0, ({ double t306804 = ({ Value t306801 = get(r4_124580, NM(13), SITE(208300)); (num(t306801) - num(get(b_124579, NM(13), SITE(208301)))); }); Jmin(t306804, ({ double t306803 = (floor9_124581 - num(get(b_124579, NM(13), SITE(208302)))); (t306803 - ({ Value t306802 = h4_124583; Jmin(num(t306802), num(most2_124585)); })); })); }))));
}
} else {
{
double under13_124588 = ((floor9_124581 - num(get(r4_124580, NM(2096), SITE(208303)))) - 2.0); double over25_124589 = (({ Value t306805 = get(r4_124580, NM(13), SITE(208304)); (num(t306805) - Jmin(num(get(b_124579, NM(13), SITE(208305))), 110.0)); }) - 6.0);
if ((less(h4_124583, Value(under13_124588), 2) || (under13_124588 >= over25_124589))) {
{
(void)(most2_124585 = Value(under13_124588));
(void)(top3_124584 = Value((({ Value t306806 = get(r4_124580, NM(2096), SITE(208306)); (num(t306806) - num(get(b_124579, NM(13), SITE(208307)))); }) + 1.0)));
}
} else {
{
(void)(most2_124585 = Value(over25_124589));
(void)(top3_124584 = Value((({ double t306808 = ({ Value t306807 = get(r4_124580, NM(13), SITE(208308)); (num(t306807) - num(get(b_124579, NM(13), SITE(208309)))); }); (t306808 - Jmin(num(h4_124583), over25_124589)); }) - 3.0)));
}
}
}
}
(void)({ Value t306810 = get(d_124577, NM(22), SITE(208310)); ({ const Value t306809 = add(Value(Jround(num(top3_124584))), TX(8)); set(t306810, NM(13), t306809, SITE(208311)); t306809; }); });
(void)({ Value t306812 = get(d_124577, NM(22), SITE(208312)); ({ const Value t306811 = add(Value(Jround(num(most2_124585))), TX(8)); set(t306812, NM(4529), t306811, SITE(208313)); t306811; }); });
Value on14_124586 = ({ const Value t306813 = d_124577; ({ const Value t306814[] = {TX(19359)}; invoke(t306813, NM(2586), SITE(208314), t306814, uint32_t(1)); }); });
if (!looseEqual(y_124576, null)) {
(void)({ const Value t306815 = y_124576; set(d_124577, NM(2587), t306815, SITE(208315)); t306815; });
} else {
if (truthy(({ const Value t306817 = on14_124586; !truthy(t306817) ? t306817 : Value(({ Value t306816 = h4_124583; less(t306816, most2_124585, 1); })); }))) {
(void)({ const double t306822 = Jmax(0.0, ({ double t306821 = ({ Value t306820 = get(({ const Value t306818 = on14_124586; invoke(t306818, NM(11), SITE(208316), nullptr, uint32_t(0)); }), NM(13), SITE(208317)); (num(t306820) - num(get(({ const Value t306819 = d_124577; invoke(t306819, NM(11), SITE(208318), nullptr, uint32_t(0)); }), NM(13), SITE(208319)))); }); (t306821 - (num(most2_124585) / 2.0)); })); set(d_124577, NM(2587), Value(t306822), SITE(208320)); t306822; });
}
}
return undefined;
}
// function 196535
Value w24040(const Call& c) { (void)c;     Value a2_124644 = c[0]; 
return add(TX(19589), element(a2_124644, 1.0));
}
// function 197779
Value w24257(const Call& c) { (void)c;   const Value d_124898 = c.fn->held_()[0];  Value e_124902 = c[0]; 
return ({ const Value t308404 = ({ const Value t308397 = d_124898; !truthy(t308397) ? t308397 : lengthOf(({ const Value t308395 = global(NM(50), SITE(209649)); ({ const Value t308396[] = {d_124898}; invoke(t308395, NM(112), SITE(209650), t308396, uint32_t(1)); }); }), SITE(209651)); }); !truthy(t308404) ? t308404 : Value(({ Value t308403 = ({ const Value t308398 = global(NM(2616), SITE(209652)); ({ const Value t308399[] = {({ Obj* t308400 = object(1); copyInto(t308400, get(e_124902, NM(105), SITE(209653))); Value{t308400}; })}; invoke(t308398, NM(2617), SITE(209654), t308399, uint32_t(1)); }); }); equal(t308403, ({ const Value t308401 = global(NM(2616), SITE(209655)); ({ const Value t308402[] = {d_124898}; invoke(t308401, NM(2617), SITE(209656), t308402, uint32_t(1)); }); })); })); });
}
// still12 197788
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6791, NM(219), SITE(209658)), NM(1992), SITE(209659)), Value(3.0), 0) && !((equal(get(G.S43_6810, NM(1230), SITE(209660)), TX(52)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 197862
Value w24303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308475 = ({ const Value t308473 = ({ const Value t308470[] = {Value(1.0)}; call(G.across3_7196, undefined, t308470, uint32_t(1)); }); truthy(t308473) ? t308473 : ({ const Value t308472 = call(G.still12_7195, undefined, nullptr, uint32_t(0)); !truthy(t308472) ? t308472 : ({ const Value t308471[] = {Value(1.0)}; call(G.turn7_7197, undefined, t308471, uint32_t(1)); }); }); }); truthy(t308475) ? t308475 : ({ const bool t308474 = equal(get(G.S43_6810, NM(545), SITE(209704)), TX(3063)); !t308474 ? Value(t308474) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); }); });
}
// state 198801
Value w24341(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124992 = (equal(get(G.S43_6810, NM(1230), SITE(210002)), TX(52)) ? get(G.strip5_6802, NM(515), SITE(210000)) : get(G.tour_7129, NM(515), SITE(210001))); Value x_124993 = get(G.tour_7129, NM(2475), SITE(210003));
return made(SHAPE(3307), {get(G.S43_6810, NM(545), SITE(210004)), (equal(get(G.S43_6810, NM(1230), SITE(210010)), TX(3063)) ? (truthy(({ const Value t308794 = get(G.tour_7129, NM(1850), SITE(210005)); !truthy(t308794) ? t308794 : ({ Value t308792; t308792 = ({ const Value t308793 = get(G.tour_7129, NM(1603), SITE(210006)); if (t308793.none()) goto L308791; get(t308793, NM(2642), SITE(210007)); }); L308791: t308792; }); })) ? TX(19856) : TX(19857)) : (truthy(({ Value t308796; t308796 = ({ const Value t308797 = get(G.strip5_6802, NM(1603), SITE(210008)); if (t308797.none()) goto L308795; get(t308797, NM(2642), SITE(210009)); }); L308795: t308796; })) ? TX(19856) : TX(19857))), get(G.S43_6810, NM(972), SITE(210011)), ({ Value t308799; t308799 = ({ const Value t308801 = ({ const Value t308800 = w_124992; if (t308800.none()) goto L308798; get(t308800, NM(104), SITE(210012)); }); if (t308801.none()) goto L308798; get(t308801, NM(80), SITE(210013)); }); L308798: t308799; }), ({ Value t308803; t308803 = ({ const Value t308804 = get(G.tour_7129, NM(515), SITE(210014)); if (t308804.none()) goto L308802; get(t308804, NM(516), SITE(210015)); }); L308802: t308803; }), Value(Jround(num(get(G.tour_7129, NM(1912), SITE(210016))))), Value((Jround((num(({ const Value t308805 = get(G.tour_7129, NM(633), SITE(210017)); truthy(t308805) ? t308805 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t308807; t308807 = ({ const Value t308808 = x_124993; if (t308808.none()) goto L308806; get(t308808, NM(219), SITE(210018)); }); L308806: t308807; }), Value(Jround(num(({ const Value t308809 = get(get(G.host4_6791, NM(219), SITE(210019)), NM(1992), SITE(210020)); truthy(t308809) ? t308809 : Value(0.0); })))), get(G.S43_6810, NM(532), SITE(210021)), get(G.HUD_71, NM(474), SITE(210022)), Value((truthy(get(G.pad2_7200, NM(220), SITE(210023))) ? 1.0 : 0.0)), Value((truthy(({ const Value t308810 = get(G.body2_6784, NM(18), SITE(210024)); ({ const Value t308811[] = {TX(5196)}; invoke(t308810, NM(2097), SITE(210025), t308811, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t308812 = get(G.host4_6791, NM(2663), SITE(210026)); truthy(t308812) ? t308812 : Value(0.0); })) * 100.0))), get(G.host4_6791, NM(176), SITE(210027)), get(get(G.S43_6810, NM(2515), SITE(210028)), NM(2515), SITE(210029))});
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)w83, "loads.js:63 function"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)w444, "germanykit.js:31 function"},
{(const void*)w494, "germanyview.js:108 function"},
{(const void*)f567, "window.js:11 man4"},
{(const void*)w713, "road.js:38 function"},
{(const void*)f739, "road.js:181 blend4"}, {(const void*)w739, "road.js:181 blend4"},
{(const void*)w822, "tunnelwall.js:21 function"},
{(const void*)f830, "townfolk.js:37 put7"},
{(const void*)w988, "figure.js:179 bubble"},
{(const void*)w993, "figure.js:200 function"},
{(const void*)w1014, "figure.js:208 binoc"},
{(const void*)w1067, "figure.js:214 stinger"},
{(const void*)w1130, "fauna.js:275 function"},
{(const void*)w1156, "wildkin.js:56 function"},
{(const void*)f1170, "wildkin.js:132 ear"},
{(const void*)f1181, "nature.js:19 tameLeaves"},
{(const void*)f1267, "roadstop.js:49 shopFront"},
{(const void*)w1396, "stationlocal.js:81 function"},
{(const void*)w1416, "stationlocal.js:94 function"},
{(const void*)g1441, "stationlocal.js:112 function"}, {(const void*)w1441, "stationlocal.js:112 function"},
{(const void*)w1574, "stationwild.js:24 function"},
{(const void*)w1593, "stationwild.js:33 function"},
{(const void*)g1747, "stationrest.js:66 function"}, {(const void*)w1747, "stationrest.js:66 function"},
{(const void*)g1855, "stationmoon.js:19 function"}, {(const void*)w1855, "stationmoon.js:19 function"},
{(const void*)w1881, "stationmoon.js:30 function"},
{(const void*)f1942, "roadsky.js:54 X"},
{(const void*)g1973, "cloudpaint.js:12 tiles"}, {(const void*)w1973, "cloudpaint.js:12 tiles"},
{(const void*)w2042, "weather.js:263 function"},
{(const void*)f2064, "shopwrecks.js:35 cyl2"},
{(const void*)w2065, "shopwrecks.js:36 function"},
{(const void*)f2080, "crops.js:36 farCrop"},
{(const void*)w2089, "roadcut.js:18 function"},
{(const void*)f2161, "roadpaint.js:48 ends4"},
{(const void*)w2194, "roadpaint.js:73 function"},
{(const void*)w2203, "roadpaint.js:78 function"},
{(const void*)f2288, "roadview.js:260 cirrus"},
{(const void*)f2398, "roadview.js:527 r4"},
{(const void*)f2838, "nevadaview.js:325 shop2"},
{(const void*)w3112, "asiaview.js:119 function"},
{(const void*)f3139, "asiaview.js:175 r4"},
{(const void*)f3282, "asiabazaar.js:44 r4"},
{(const void*)w3354, "floridaplaces.js:73 function"},
{(const void*)f3383, "floridacity.js:12 tower4"},
{(const void*)f3415, "moonlock.js:80 lockSounds"}, {(const void*)w3415, "moonlock.js:80 lockSounds"},
{(const void*)f3424, "moontown.js:139 col"}, {(const void*)w3424, "moontown.js:139 col"},
{(const void*)w3434, "moontown.js:149 function"},
{(const void*)f3452, "mooncity.js:45 frame"},
{(const void*)f3512, "mooncity.js:115 cyclists"},
{(const void*)f3601, "mooncity.js:214 want"},
{(const void*)f3647, "moonsky.js:48 at19"},
{(const void*)w3880, "japantokyo.js:161 function"},
{(const void*)w3895, "japantokyo.js:176 function"},
{(const void*)f3948, "japantowns.js:25 shrine2"},
{(const void*)f3983, "japansights.js:58 zojo"}, {(const void*)w3983, "japansights.js:58 zojo"},
{(const void*)f3998, "japansights.js:86 kombinat"}, {(const void*)w3998, "japansights.js:86 kombinat"},
{(const void*)f4084, "coarse.js:89 pick7"},
{(const void*)f4087, "coarse.js:92 h4"},
{(const void*)f4123, "bridges.js:49 strip6"},
{(const void*)w4183, "earth.js:85 function"},
{(const void*)w4185, "earth.js:85 function"},
{(const void*)f4202, "earth.js:100 damp"}, {(const void*)w4202, "earth.js:100 damp"},
{(const void*)w4261, "gorge.js:82 function"},
{(const void*)w4278, "stand.js:29 function"},
{(const void*)f4410, "borewall.js:30 glow4"},
{(const void*)f4446, "fans.js:65 frameOf"},
{(const void*)f4455, "sites.js:312 patch6"},
{(const void*)w4470, "sites.js:318 function"},
{(const void*)w4474, "sites.js:320 function"},
{(const void*)f4703, "form3.js:176 drawn2"},
{(const void*)w4716, "form3.js:199 function"},
{(const void*)f4740, "houses.js:22 slope2"},
{(const void*)w4743, "houses.js:23 sheet"},
{(const void*)w4767, "houses.js:47 function"},
{(const void*)w4835, "meet.js:11 at"},
{(const void*)w5161, "solid.js:80 function"},
{(const void*)w5222, "solid.js:135 function"},
{(const void*)f5436, "rival.js:29 speed"},
{(const void*)w5596, "builder.js:125 function"},
{(const void*)w5641, "builder.js:51 rest"},
{(const void*)w5744, "careerroad.js:47 settle"},
{(const void*)w5868, "career.js:541 function"},
{(const void*)w5993, "career.js:933 function"},
{(const void*)w6034, "shopyard.js:29 wreck"},
{(const void*)w6061, "shoprudy.js:36 function"},
{(const void*)w6062, "shoprudy.js:36 function"},
{(const void*)w6066, "shoprudy.js:39 function"},
{(const void*)w6069, "shoprudy.js:39 function"},
{(const void*)w6102, "shopmarta.js:13 function"},
{(const void*)w6106, "shopmarta.js:19 function"},
{(const void*)w6216, "shopollie.js:132 function"},
{(const void*)f6234, "shopdrive.js:28 still10"}, {(const void*)w6234, "shopdrive.js:28 still10"},
{(const void*)w6269, "shopdrive.js:48 function"},
{(const void*)w6321, "shophome.js:64 function"},
{(const void*)f6408, "shopshed.js:182 seizes"}, {(const void*)w6408, "shopshed.js:182 seizes"},
{(const void*)w6548, "shoppaint.js:47 function"},
{(const void*)w6636, "shopacts.js:139 at"},
{(const void*)w6640, "shopacts.js:147 function"},
{(const void*)w6857, "main.js:225 function"},
{(const void*)f6910, "main.js:667 clock7"},
{(const void*)f7053, "draw.js:220 need3"},
{(const void*)w7106, "draw.js:292 function"},
{(const void*)f7166, "dials2.js:12 topOf2"},
{(const void*)w7370, "dials.js:37 gone"},
{(const void*)w7397, "dials.js:86 chrome"},
{(const void*)f7409, "dials.js:99 shape12"},
{(const void*)w7423, "dials.js:129 two6"},
{(const void*)w7469, "dials.js:193 function"},
{(const void*)w7745, "clocks.js:217 function"},
{(const void*)w7750, "clocks.js:227 function"},
{(const void*)w7802, "clocks.js:340 show"},
{(const void*)w7869, "ready.js:26 function"},
{(const void*)w7949, "shelter.js:17 noon"},
{(const void*)w8028, "stands.js:14 function"},
{(const void*)w8055, "threewheel.js:35 function"},
{(const void*)w8084, "traffic.js:10 bx3"},
{(const void*)w8104, "traffic.js:61 hole"},
{(const void*)w8210, "traffic.js:274 back"},
{(const void*)w8260, "traffic.js:360 nose"},
{(const void*)w8270, "traffic.js:374 back"},
{(const void*)w8319, "traffic.js:469 face"},
{(const void*)w8370, "traffic.js:552 front"},
{(const void*)w8392, "traffic.js:602 back"},
{(const void*)w8405, "traffic.js:617 nose"},
{(const void*)w8423, "traffic.js:645 face"},
{(const void*)w8514, "eight.js:508 draw"},
{(const void*)w8848, "bikes.js:553 dash"},
{(const void*)w8946, "icons.js:56 rear"},
{(const void*)w8950, "icons.js:120 rear"},
{(const void*)w9011, "cars3.js:19 mesh"},
{(const void*)w9013, "cars3.js:28 horn"},
{(const void*)w9081, "cars2.js:176 function"},
{(const void*)w9262, "room.js:52 function"},
{(const void*)w9274, "young.js:3 crank"},
{(const void*)w9326, "icons.js:28 door"},
{(const void*)w9401, "puff.js:11 vent5"},
{(const void*)w9426, "form.js:40 rect"},
{(const void*)w9440, "form.js:45 scale"},
{(const void*)w9695, "pumproofs.js:67 function"},
{(const void*)f9827, "alpsview.js:103 high4"},
{(const void*)w9855, "alpsview.js:150 function"},
{(const void*)f9882, "germanysights.js:6 side8"},
{(const void*)w9984, "germanyland.js:26 function"},
{(const void*)w10036, "germanyland.js:145 function"},
{(const void*)w10048, "germanyland.js:173 function"},
{(const void*)w10193, "roadlamps.js:10 function"},
{(const void*)w10284, "openland.js:39 h4"},
{(const void*)w10381, "roadlean.js:14 tipOf"},
{(const void*)f10412, "roadfine.js:74 on14"},
{(const void*)w10436, "roadcars.js:81 box"},
{(const void*)w10450, "roadhorn.js:7 function"},
{(const void*)w10457, "roadhorn.js:17 wait"},
{(const void*)w10510, "roadfast.js:55 function"},
{(const void*)w10539, "roadyard.js:20 beside2"},
{(const void*)w10706, "roadhand.js:109 gone"},
{(const void*)w10738, "roadround.js:14 sees"},
{(const void*)w10842, "traffic.js:158 brink"},
{(const void*)w10879, "roadage.js:50 keep"},
{(const void*)w11075, "figure.js:96 hug"},
{(const void*)w11153, "wildkin.js:90 spines"},
{(const void*)w11205, "stationroom.js:26 function"},
{(const void*)w11231, "stationkinds.js:24 pot"},
{(const void*)w11250, "stationkinds.js:97 bait"},
{(const void*)w11282, "roadstop.js:96 shop"},
{(const void*)w11472, "stationplays.js:112 function"},
{(const void*)g11499, "stationplays.js:128 function"}, {(const void*)w11499, "stationplays.js:128 function"},
{(const void*)w11569, "stationlife.js:106 out"},
{(const void*)w11627, "stationlife.js:178 function"},
{(const void*)w11653, "stationlife.js:210 function"},
{(const void*)w11755, "roadsky.js:34 step"},
{(const void*)w11785, "roadherd.js:17 function"},
{(const void*)w11870, "shopthings.js:1 radio"},
{(const void*)f11885, "cloudpaint.js:10 q2"},
{(const void*)w11932, "cloudpaint.js:184 ac"},
{(const void*)w11959, "clouds.js:92 function"},
{(const void*)f12135, "wild.js:152 shape12"},
{(const void*)w12155, "weatherview.js:67 glass"},
{(const void*)w12176, "weatherview.js:110 sunk"},
{(const void*)f12189, "weatherview.js:152 wide4"},
{(const void*)w12294, "shopthings.js:133 robot"},
{(const void*)w12329, "shopwrecks.js:71 function"},
{(const void*)w12354, "shopwrecks.js:108 still"},
{(const void*)w12363, "outside.js:8 function"},
{(const void*)w12397, "roaddust.js:7 dustOf"},
{(const void*)w12418, "roaddust.js:80 haze"},
{(const void*)w12554, "roadview.js:165 spotOf"},
{(const void*)w12578, "alpssights.js:21 casa"},
{(const void*)w12610, "alpssights.js:69 newhut"},
{(const void*)w12645, "alpsvillage.js:13 room2"},
{(const void*)f12673, "alpsvillage.js:67 z"},
{(const void*)f12721, "alpsland.js:40 at19"},
{(const void*)w12757, "alpsregions.js:28 species"},
{(const void*)w12845, "alps.js:69 loads"},
{(const void*)f12863, "nevadaview.js:12 Y"}, {(const void*)w12863, "nevadaview.js:12 Y"},
{(const void*)w12869, "nevadaview.js:18 glow2"},
{(const void*)w12922, "nevadaview.js:181 ghosttown"},
{(const void*)w13073, "nevadaland.js:103 rooms"},
{(const void*)w13122, "nevadaregions.js:52 function"},
{(const void*)w13183, "nevadasights.js:36 function"},
{(const void*)f13268, "nevadasights.js:133 y"},
{(const void*)w13296, "nevadasights.js:161 function"},
{(const void*)w13323, "nevadalittles.js:24 rockOf"},
{(const void*)w13325, "nevadalittles.js:26 car2"},
{(const void*)w13438, "nevadalittles.js:171 irrigator"},
{(const void*)f13487, "nevadacity.js:65 dep"},
{(const void*)w13501, "nevadacity.js:95 function"},
{(const void*)f13503, "nevadacity.js:101 wing4"},
{(const void*)w13580, "africaplants.js:35 function"},
{(const void*)w13626, "africalittles.js:24 parasol"},
{(const void*)w13636, "africalittles.js:34 each"},
{(const void*)w13641, "africalittles.js:37 each"},
{(const void*)w13680, "africalittles.js:64 fruitstall"},
{(const void*)w13748, "africaview.js:31 school"},
{(const void*)f13794, "africaview.js:71 q2"},
{(const void*)f13829, "stalls.js:17 up6"},
{(const void*)f13888, "africamarket.js:33 pot2"},
{(const void*)w14375, "africa.js:18 mesas"},
{(const void*)w14405, "africa.js:102 species"},
{(const void*)w14445, "asiabazaar.js:21 function"},
{(const void*)w14515, "asia.js:20 beach2"},
{(const void*)w14560, "floridaview.js:13 function"},
{(const void*)w14561, "floridaview.js:14 park"},
{(const void*)w14619, "floridaview.js:166 cinema"},
{(const void*)w14638, "floridaview.js:186 function"},
{(const void*)w14713, "floridaview.js:272 panthersign"},
{(const void*)w14767, "floridaplaces.js:32 lagoon"},
{(const void*)w14778, "floridaplaces.js:141 cabin"},
{(const void*)w14840, "floridaplaces.js:206 function"},
{(const void*)w14850, "floridaplaces.js:209 function"},
{(const void*)w14860, "floridaplaces.js:224 harvesters"},
{(const void*)w14884, "floridaplaces.js:240 function"},
{(const void*)w14936, "floridacity.js:9 free"},
{(const void*)w14949, "floridacity.js:42 terrace3"},
{(const void*)w14968, "florida.js:7 N33"},
{(const void*)w14971, "florida.js:13 keys2"},
{(const void*)w14975, "florida.js:21 function"},
{(const void*)w14991, "florida.js:58 species"},
{(const void*)w15015, "florida.js:98 species"},
{(const void*)w15048, "moonplace.js:11 function"},
{(const void*)w15082, "moonstamp.js:19 glow"},
{(const void*)f15099, "moonstamp.js:58 r4"},
{(const void*)w15210, "moontown.js:115 icecream"},
{(const void*)w15278, "mooncity.js:196 function"},
{(const void*)w15395, "moonstation.js:64 rock"},
{(const void*)w15434, "dreamview.js:95 function"},
{(const void*)w15435, "dreamview.js:99 blinker"},
{(const void*)w15446, "dreamview.js:111 function"},
{(const void*)f15466, "dreamview.js:141 g"},
{(const void*)w15588, "japankit.js:120 snowOn2"},
{(const void*)w15681, "japanplaces.js:18 grove"},
{(const void*)w15709, "japanplaces.js:42 function"},
{(const void*)w15745, "japanplaces.js:79 function"},
{(const void*)w15754, "japanplaces.js:88 passhouse"},
{(const void*)w16074, "coarse.js:9 dryOf"},
{(const void*)w16093, "earth.js:25 across2"},
{(const void*)w16135, "roofs.js:22 lodge"},
{(const void*)w16184, "roofs.js:120 tube"},
{(const void*)w16247, "portal.js:8 wing3"},
{(const void*)w16271, "sites.js:29 disc"},
{(const void*)w16341, "sites.js:130 plastic"},
{(const void*)w16373, "sites.js:157 reeds"},
{(const void*)w16375, "sites.js:162 build"},
{(const void*)w16520, "moon.js:35 lat"},
{(const void*)f16620, "moon.js:130 V5"},
{(const void*)w16638, "moon.js:139 function"},
{(const void*)w16657, "moon.js:152 function"},
{(const void*)w16793, "form3.js:73 lean2"},
{(const void*)w16860, "lineup.js:35 function"},
{(const void*)w16877, "loose.js:45 bit"},
{(const void*)w16902, "lines.js:14 hang2"},
{(const void*)w16976, "scene.js:92 yields"},
{(const void*)f16980, "scene.js:104 f3"},
{(const void*)w17145, "scene.js:289 col"},
{(const void*)w17173, "scene.js:309 plant"},
{(const void*)w17221, "scene.js:375 free"},
{(const void*)w17424, "out.js:56 function"},
{(const void*)w17603, "yard.js:22 round"},
{(const void*)w17676, "fall.js:14 function"},
{(const void*)f17684, "fall.js:38 h4"},
{(const void*)w17737, "view.js:34 settle"},
{(const void*)w17743, "view.js:56 function"},
{(const void*)w17821, "view.js:182 thrown_"},
{(const void*)w18145, "crash.js:82 at"},
{(const void*)w18158, "crash.js:111 steam"},
{(const void*)w18168, "ride.js:5 warm14"},
{(const void*)f18191, "ride.js:51 X"},
{(const void*)w18199, "ride.js:59 function"},
{(const void*)w18316, "garage.js:26 function"},
{(const void*)f18375, "rival.js:6 m3"},
{(const void*)w18387, "together.js:18 back4"},
{(const void*)w18476, "rivals.js:76 rpm"},
{(const void*)w18502, "eveningroad.js:5 tell"},
{(const void*)w18525, "eveningroad.js:46 leave"},
{(const void*)w18552, "evening.js:67 beside"},
{(const void*)w18567, "evening.js:120 function"},
{(const void*)w18663, "crowd.js:282 function"},
{(const void*)w18695, "surroundlife.js:25 function"},
{(const void*)w18759, "surroundlife.js:92 function"},
{(const void*)w18817, "surroundlife.js:154 function"},
{(const void*)w18889, "surroundlife.js:210 function"},
{(const void*)w18906, "surround.js:37 function"},
{(const void*)w19028, "surround.js:162 function"},
{(const void*)w19129, "station.js:35 constructor"},
{(const void*)w19134, "station.js:37 function"},
{(const void*)w19169, "station.js:125 pick"},
{(const void*)w19298, "announcer.js:62 function"},
{(const void*)w19368, "announcer.js:117 function"},
{(const void*)w19483, "venue.js:61 lay"},
{(const void*)f19504, "venue.js:103 put7"},
{(const void*)f19510, "venue.js:108 day17"},
{(const void*)w19589, "board.js:39 function"},
{(const void*)w19623, "roaddock.js:23 ask"},
{(const void*)w19726, "reins.js:87 hitting"},
{(const void*)w19732, "reins.js:101 step"},
{(const void*)w19861, "tour.js:245 function"},
{(const void*)w19868, "tour.js:249 function"},
{(const void*)w19918, "tilt.js:13 function"},
{(const void*)w19937, "jpg.js:48 tint"},
{(const void*)w20175, "story.js:80 then"},
{(const void*)w20214, "story.js:148 then"},
{(const void*)w20268, "story.js:252 only"},
{(const void*)w20305, "story.js:307 log"},
{(const void*)w20395, "story.js:448 none"},
{(const void*)w20438, "roadwords.js:33 lines"},
{(const void*)w20500, "career.js:204 function"},
{(const void*)w20602, "career.js:412 function"},
{(const void*)w20628, "career.js:488 title"},
{(const void*)w20711, "career.js:554 function"},
{(const void*)w20731, "career.js:562 order"},
{(const void*)w20734, "career.js:564 sell"},
{(const void*)w20782, "career.js:620 function"},
{(const void*)w20802, "career.js:643 fits"},
{(const void*)w20803, "career.js:643 price"},
{(const void*)f20827, "career.js:672 k"},
{(const void*)w20855, "career.js:889 southern"},
{(const void*)w20882, "career.js:962 base9"},
{(const void*)w20903, "career.js:974 function"},
{(const void*)w20909, "career.js:987 function"},
{(const void*)w21076, "careerrun.js:55 leave"},
{(const void*)w21193, "shopcar.js:40 function"},
{(const void*)w21236, "shopway.js:18 cue"},
{(const void*)w21257, "shopollie.js:1 STORIES"},
{(const void*)w21323, "shopollie.js:81 function"},
{(const void*)w21366, "shopollie.js:111 function"},
{(const void*)w21412, "shopollie.js:181 function"},
{(const void*)w21710, "shopshed.js:66 state"},
{(const void*)w21731, "shopshed.js:94 function"},
{(const void*)w21905, "shoplife.js:37 function"},
{(const void*)w22035, "shopsound.js:66 hold"},
{(const void*)w22056, "shop.js:33 view"},
{(const void*)w22080, "shop.js:57 function"},
{(const void*)w22229, "shopdeal.js:60 see2"},
{(const void*)w22363, "firstplaces.js:103 spots"},
{(const void*)w22448, "firstevening.js:85 function"},
{(const void*)w22475, "firstevening.js:148 function"},
{(const void*)w22544, "tin.js:45 skip"},
{(const void*)f22665, "weekcard.js:58 one11"},
{(const void*)w22866, "weekcard.js:214 function"},
{(const void*)w22905, "storyart.js:47 room7"},
{(const void*)w23005, "storyart.js:116 function"},
{(const void*)w23093, "storyart.js:163 speck2"},
{(const void*)w23152, "storyart.js:190 function"},
{(const void*)w23522, "careerview.js:72 scene"},
{(const void*)w23534, "careerview.js:82 tell"},
{(const void*)w23577, "careerview.js:146 function"},
{(const void*)w23587, "careerview.js:152 function"},
{(const void*)w23655, "careerview.js:216 function"},
{(const void*)w23692, "careerview.js:264 function"},
{(const void*)w23725, "storyvoice.js:17 load"},
{(const void*)w23757, "main.js:57 function"},
{(const void*)w23782, "main.js:114 paced"},
{(const void*)w23806, "main.js:216 function"},
{(const void*)w23900, "main.js:310 auto2"},
{(const void*)w23996, "main.js:405 drop3"},
{(const void*)w24040, "main.js:435 function"},
{(const void*)w24257, "main.js:626 function"},
{(const void*)w24260, "main.js:628 still12"},
{(const void*)w24303, "main.js:636 function"},
{(const void*)w24341, "main.js:810 state"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
