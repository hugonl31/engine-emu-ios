#include "game.hpp"
// trace 9443
bool f39(Value M7_8968, double W9_8969, double H7_8970, double a2_8971, double b_8972, Value out10_8973, double deep4_8974) { 
Value seen4_8976 = ({ const Value t528[] = {Value((((W9_8969 + 1.0) * (H7_8970 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8977 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8978 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8979 = Value(array());

{ double j_8986 = 1.0;
for (; (j_8986 < H7_8970); (j_8986 = (j_8986 + 1.0))) {
{ double i_8987 = a2_8971;
for (; (i_8987 <= b_8972); (i_8987 = (i_8987 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8988 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8976, add(Value((({ double t532 = (j_8986 * (W9_8969 + 1.0)); (t532 + i_8987); }) * 4.0)), d0_8988)); truthy(t534) ? t534 : Value(!({ double t533 = i_8987; f41(Value(t533), Value(j_8986), d0_8988, a2_8971, b_8972, M7_8968, W9_8969); })); }))) {
continue;
}
Value l_8989 = Value(array());
Value x_8990 = Value(i_8987); Value y_8991 = Value(j_8986); Value d_8992 = d0_8988; double A3_8993 = 0.0;
{ double n3_8994 = 0.0;
for (; (n3_8994 < 40000.0); (n3_8994 = (n3_8994 + 1.0))) {
{
Value k_8995 = ({ double t537 = (num(({ double t536 = (num(y_8991) * (W9_8969 + 1.0)); add(Value(t536), x_8990); })) * 4.0); add(Value(t537), d_8992); });
if (truthy(element(seen4_8976, k_8995))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8976, k_8995, Value(t538)); t538; });
(void)({ const Value t539 = l_8989; ({ const Value t540[] = {listed({x_8990, y_8991})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8993 = ({ double t544 = A3_8993; (t544 + ({ double t543 = ({ Value t541 = element(DX_8977, d_8992); (num(t541) * (-num(y_8991))); }); (t543 + ({ Value t542 = element(DY_8978, d_8992); (num(t542) * num(x_8990)); })); })); }));
(void)(x_8990 = ({ Value t545 = x_8990; add(t545, element(DX_8977, d_8992)); }));
(void)(y_8991 = ({ Value t546 = y_8991; add(t546, element(DY_8978, d_8992)); }));
double r4_8996 = double(i32(num(add(d_8992, Value(1.0)))) & i32(3.0)); double t_8997 = double(i32(num(add(d_8992, Value(3.0)))) & i32(3.0));
(void)(d_8992 = (({ Value t549 = x_8990; f41(t549, y_8991, Value(r4_8996), a2_8971, b_8972, M7_8968, W9_8969); }) ? Value(r4_8996) : (({ Value t547 = x_8990; Value t548 = y_8991; f41(t547, t548, d_8992, a2_8971, b_8972, M7_8968, W9_8969); }) ? d_8992 : Value(t_8997))));
}
} }
(void)(A3_8993 = (A3_8993 / 2.0));
if (((A3_8993 < (-45.0)) && (deep4_8974 < 6.0))) {
{
double lo_8998 = 1000000000.0; double hi_8999 = (-1.0);
for (Walk t550(l_8989); t550.next();) { Value p_9001 = t550.now();
{
(void)(lo_8998 = ({ double t551 = lo_8998; Jmin(t551, num(element(p_9001, 0.0))); }));
(void)(hi_8999 = ({ double t552 = hi_8999; Jmax(t552, num(element(p_9001, 0.0))); }));
}
}
double c2_9000 = Jround((({ double t553 = lo_8998; (t553 + hi_8999); }) / 2.0));
if (((c2_9000 > (a2_8971 + 1.0)) && (c2_9000 < (b_8972 - 1.0)))) {
return (f39(M7_8968, W9_8969, H7_8970, a2_8971, (c2_9000 + 1.0), out10_8973, (deep4_8974 + 1.0)) && f39(M7_8968, W9_8969, H7_8970, c2_9000, b_8972, out10_8973, (deep4_8974 + 1.0)));
}
}
}
if ((A3_8993 > 5.0)) {
(void)({ const Value t554 = loops_8979; ({ const Value t555[] = {l_8989}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8979); t556.next();) { Value l_9002 = t556.now();
{
Value q2_9003 = f42(l_9002, 1.05);
if (less(lengthOf(q2_9003, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8973; ({ const Value t558[] = {q2_9003}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8973, SITE(265)), Value(0.0), 1);
}
// on14 9444
bool f40(Value i_8981, Value j_8982, double a2_8971, double b_8972, Value M7_8968, double W9_8969) { 
return ((less(i_8981, Value(a2_8971), 3) && less(i_8981, Value(b_8972), 0)) && equal(element(M7_8968, add(Value((num(j_8982) * W9_8969)), i_8981)), Value(1.0)));
}
// function 9648
Value w56(const Call& c) { (void)c;   const double a2_9088 = num(c.fn->held_()[0]); const double b_9089 = num(c.fn->held_()[1]);  Value o_9098 = c[0]; 
return Value((less(get(o_9098, NM(7), SITE(336)), Value(a2_9088), 2) || less(get(o_9098, NM(7), SITE(337)), Value(b_9089), 1)));
}
// function 13542
Value w124(const Call& c) { (void)c;     Value v_9469 = c[0]; 
return Value(((num(v_9469) * 0.22) + 6.0));
}
// disc2 24785
Value f343(Value m3_11063, bool fine2_11068, Value base11_10805, Value ctx_10777, Value line10_11067, Value lv_10790, Value tone3_10795, double fin2_10792, Value blur3_11061, double turn8_11062, double u_10803) { Globals& G = *now_; 
if ((!truthy(get(m3_11063, NM(349), SITE(3145))) || !fine2_11068)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11063, NM(349), SITE(3146))); Value A3_11078 = element(t5286, 0.0); Value B14_11079 = element(t5286, 1.0); Value H7_11080 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11078, B14_11079, base11_10805, ctx_10777, line10_11067, tone3_10795, Value(u_10803)}, 2)), ctx_10777, turn8_11062);
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10795, undefined, t5287, uint32_t(1)); }); set(ctx_10777, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10805) * fin2_10792); (t5289 * (1.0 - num(blur3_11061))); }); set(ctx_10777, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10777; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11082 = 0.0;
for (; ({ double t5293 = k2_11082; (t5293 < (num(H7_11080) * 3.0)); }); (k2_11082 = (k2_11082 + 1.0))) {
{
double t_11083 = ({ double t5295 = ({ double t5294 = k2_11082; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11080) * 3.0)); }); Value q2_11084 = add(B14_11079, Value(({ double t5297 = (num(A3_11078) - num(B14_11079)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11082, 3.0)); }))); }))); double x2_11085 = (num(q2_11084) * std::cos(t_11083)); double y2_11086 = (num(q2_11084) * std::sin(t_11083));
(void)({ const Value t5298 = ctx_10777; ({ const Value t5299[] = {Value((x2_11085 + 0.42)), Value(y2_11086)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10777; ({ const Value t5301[] = {Value(x2_11085), Value(y2_11086), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10777; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10805; set(ctx_10777, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11081 = element(get(m3_11063, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11081)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10777, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11063, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10795, undefined, t5305, uint32_t(1)); }); set(ctx_10777, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10777; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10777; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11063, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11087 = 0.0;
for (; less(Value(k2_11087), Z7_11081, 0); (k2_11087 = (k2_11087 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11088 = t5311.now();
{
double t_11089 = (({ double t5312 = k2_11087; (t5312 * G.TAU6_678); }) / num(Z7_11081)); double a3_11090 = (t_11089 + (((num(g_11088) * 0.34) * 7.0) / num(Z7_11081)));
(void)({ const Value t5313 = ctx_10777; ({ const Value t5314[] = {Value((num(add(get(m3_11063, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11089))), Value((num(add(get(m3_11063, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11089)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10777; ({ const Value t5316[] = {Value((num(add(B14_11079, Value(0.5))) * std::cos(a3_11090))), Value((num(add(B14_11079, Value(0.5))) * std::sin(a3_11090)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10777; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10795, undefined, t5318, uint32_t(1)); }); set(ctx_10777, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10777; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11091 = 0.0;
for (; ({ double t5322 = k2_11091; (t5322 < (num(Z7_11081) * 2.0)); }); (k2_11091 = (k2_11091 + 1.0))) {
{
double t_11092 = ({ double t5324 = (({ double t5323 = double(i32(k2_11091) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11081)); (t5324 + ((((truthy(Jmod(k2_11091, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11081))); }); double x2_11093 = (num(add(B14_11079, Value(0.4))) * std::cos(t_11092)); double y2_11094 = (num(add(B14_11079, Value(0.4))) * std::sin(t_11092));
(void)({ const Value t5325 = ctx_10777; ({ const Value t5326[] = {Value((x2_11093 + 0.75)), Value(y2_11094)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10777; ({ const Value t5328[] = {Value(x2_11093), Value(y2_11094), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10777; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10795, undefined, t5330, uint32_t(1)); }); set(ctx_10777, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10777, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10777; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11095 = 0.0;
for (; (k2_11095 < 6.0); (k2_11095 = (k2_11095 + 1.0))) {
{
double t_11096 = (({ double t5335 = k2_11095; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10777; ({ const Value t5337[] = {Value(((num(get(m3_11063, NM(350), SITE(3174))) * 0.7) * std::cos((t_11096 - 0.3)))), Value(((num(get(m3_11063, NM(350), SITE(3175))) * 0.7) * std::sin((t_11096 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10777; ({ const Value t5339[] = {Value((num(add(B14_11079, Value(0.5))) * std::cos(t_11096))), Value((num(add(B14_11079, Value(0.5))) * std::sin(t_11096)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10777; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// sea 47625
Value f711(Value q2_13627, Box* REG_13155) { 
return f693(q2_13627, TX(618), REG_13155);
}
// blend4 48049
Value f739(Value s2_13679, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value c2_13680 = f736(s2_13679, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double a2_13681 = (num(s2_13679) - num(get(c2_13680, NM(461), SITE(6419)))); double b_13682 = (num(get(c2_13680, NM(101), SITE(6420))) - num(s2_13679)); double E2_13683 = Jmin(num(EDGE8_13196->v), ((a2_13681 + b_13682) / 2.0));
if ((a2_13681 < E2_13683)) {
return listed({get(c2_13680, NM(199), SITE(6421)), get(f707(c2_13680, journeys9_13162, JOURNEYS_13156, seed2_13152), NM(199), SITE(6422)), Value((0.5 - (0.5 * num(({ const Value t10427[] = {Value((a2_13681 / E2_13683))}; call(G.S2_266, undefined, t10427, uint32_t(1)); })))))});
}
if ((b_13682 < E2_13683)) {
return listed({get(c2_13680, NM(199), SITE(6423)), get(f706(c2_13680, journeys9_13162, JOURNEYS_13156, seed2_13152), NM(199), SITE(6424)), Value((0.5 - (0.5 * num(({ const Value t10428[] = {Value((b_13682 / E2_13683))}; call(G.S2_266, undefined, t10428, uint32_t(1)); })))))});
}
return listed({get(c2_13680, NM(199), SITE(6425)), get(c2_13680, NM(199), SITE(6426)), Value(0.0)});
}
Value w739(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f739(c[0], find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// t 56506
Value f938(Value q2_15180, Value mixc18_15146, Value L5_15147, Value air_15155) { 
return ({ const Value t13302[] = {({ const Value t13303 = L5_15147; ({ const Value t13304[] = {q2_15180}; invoke(t13303, NM(193), SITE(8725), t13304, uint32_t(1)); }); }), get(L5_15147, NM(57), SITE(8726)), air_15155}; call(mixc18_15146, undefined, t13302, uint32_t(3)); });
}
// all6 56506
Value f939(Value c2_15144, Value Y_15142, double N8_15139, Value bot_15143, Value x02_15140, double SP_15141) { 
(void)({ const Value t13305 = c2_15144; invoke(t13305, NM(119), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13306 = c2_15144; ({ const Value t13307[] = {f937(0.0, x02_15140, SP_15141), element(Y_15142, 0.0)}; invoke(t13306, NM(326), SITE(8728), t13307, uint32_t(2)); }); });
{ double i_15181 = 1.0;
for (; (i_15181 < N8_15139); (i_15181 = (i_15181 + 1.0))) {
(void)({ const Value t13309 = c2_15144; ({ const Value t13310[] = {f937(i_15181, x02_15140, SP_15141), element(Y_15142, i_15181)}; invoke(t13309, NM(276), SITE(8729), t13310, uint32_t(2)); }); });
} }
(void)({ const Value t13311 = c2_15144; ({ const Value t13312[] = {f937(N8_15139, x02_15140, SP_15141), bot_15143}; invoke(t13311, NM(276), SITE(8730), t13312, uint32_t(2)); }); });
(void)({ const Value t13313 = c2_15144; ({ const Value t13314[] = {f937(0.0, x02_15140, SP_15141), bot_15143}; invoke(t13313, NM(276), SITE(8731), t13314, uint32_t(2)); }); });
(void)({ const Value t13315 = c2_15144; invoke(t13315, NM(277), SITE(8732), nullptr, uint32_t(0)); });
return undefined;
}
// at19 56735
double f948(double u_15322, Value e_15297, Value f3_15298, Value Z7_15296) { 
return ({ double t13495 = (num(e_15297) * num(f3_15298)); (t13495 * ({ double t13494 = (1.0 / num(add(Z7_15296, Value(u_15322)))); (t13494 - (1.0 / num(Z7_15296))); })); });
}
// bone0 57764
Value f972(Value p_15503, double T6_15504, Value col_15505, Value c2_15417, double w_15424) { Globals& G = *now_; 
(void)({ const Value t13850 = c2_15417; invoke(t13850, NM(119), SITE(9039), nullptr, uint32_t(0)); });
(void)({ const Value t13851 = p_15503; ({ const Value t13852[] = {Value(function(w973, "", 2, {c2_15417}, 2))}; invoke(t13851, NM(21), SITE(9040), t13852, uint32_t(1)); }); });
(void)({ const Value t13853 = col_15505; set(c2_15417, NM(289), t13853, SITE(9041)); t13853; });
(void)({ const Value t13855 = ({ const Value t13854[] = {Value(T6_15504), Value((0.8 * w_15424))}; call(G.max4_1935, undefined, t13854, uint32_t(2)); }); set(c2_15417, NM(290), t13855, SITE(9042)); t13855; });
(void)({ const Value t13856 = c2_15417; invoke(t13856, NM(291), SITE(9043), nullptr, uint32_t(0)); });
return undefined;
}
// bubble 57921
Value w988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15546 = c[0]; const Value t13948 = listOf(c[1]); Value X_15547 = element(t13948, 0.0); Value Y_15548 = element(t13948, 1.0); Value R6_15549 = c[2]; Value col_15550 = c[3]; Value n3_15551 = c[4]; Value dark5_15552 = c[5]; 
const Value t13949 = K2_15546; needObject(t13949); Value c2_15553 = get(t13949, NM(186), SITE(9098)); Value w_15554 = get(t13949, NM(4), SITE(9099)); bool big4_15555 = less(w_15554, Value(0.11), 0);
(void)({ const Value t13950 = c2_15553; invoke(t13950, NM(119), SITE(9100), nullptr, uint32_t(0)); });
(void)({ const Value t13951 = c2_15553; ({ const Value t13952[] = {Value((num(X_15547) - (num(R6_15549) * 0.62))), Value((num(Y_15548) - (num(R6_15549) * 0.86)))}; invoke(t13951, NM(326), SITE(9101), t13952, uint32_t(2)); }); });
(void)({ const Value t13953 = c2_15553; ({ const Value t13954[] = {add(X_15547, Value((num(R6_15549) * 0.56))), Value((num(Y_15548) - (num(R6_15549) * 0.9)))}; invoke(t13953, NM(276), SITE(9102), t13954, uint32_t(2)); }); });
(void)({ const Value t13955 = col_15550; set(c2_15553, NM(289), t13955, SITE(9103)); t13955; });
(void)({ const Value t13957 = ({ const Value t13956[] = {Value(0.05), Value((1.1 * num(w_15554)))}; call(G.max4_1935, undefined, t13956, uint32_t(2)); }); set(c2_15553, NM(290), t13957, SITE(9104)); t13957; });
(void)({ const Value t13958 = c2_15553; invoke(t13958, NM(291), SITE(9105), nullptr, uint32_t(0)); });
(void)({ const Value t13959 = c2_15553; invoke(t13959, NM(119), SITE(9106), nullptr, uint32_t(0)); });
(void)({ const Value t13960 = c2_15553; ({ const Value t13961[] = {X_15547, Y_15548, R6_15549, Value(0.0), Value(G.TAU16_1931)}; invoke(t13960, NM(275), SITE(9107), t13961, uint32_t(5)); }); });
(void)({ const Value t13964 = (truthy(dark5_15552) ? TX(785) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15551)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15551)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15551)))) | i32(0.0))), TX(1), ({ const Value t13962 = Value((0.15 + (0.16 * num(n3_15551)))); ({ const Value t13963[] = {Value(3.0)}; invoke(t13962, NM(437), SITE(9108), t13963, uint32_t(1)); }); }), TX(22)})); set(c2_15553, NM(27), t13964, SITE(9109)); t13964; });
(void)({ const Value t13965 = c2_15553; invoke(t13965, NM(204), SITE(9110), nullptr, uint32_t(0)); });
(void)({ const Value t13966 = TX(786); set(c2_15553, NM(289), t13966, SITE(9111)); t13966; });
(void)({ const Value t13968 = ({ const Value t13967[] = {Value(0.011), Value((0.8 * num(w_15554)))}; call(G.max4_1935, undefined, t13967, uint32_t(2)); }); set(c2_15553, NM(290), t13968, SITE(9112)); t13968; });
(void)({ const Value t13969 = c2_15553; invoke(t13969, NM(291), SITE(9113), nullptr, uint32_t(0)); });
if (big4_15555) {
{
(void)({ const Value t13970 = c2_15553; invoke(t13970, NM(119), SITE(9114), nullptr, uint32_t(0)); });
(void)({ const Value t13971 = c2_15553; ({ const Value t13972[] = {X_15547, Y_15548, Value((num(R6_15549) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13971, NM(275), SITE(9115), t13972, uint32_t(5)); }); });
(void)({ const Value t13973 = TX(787); set(c2_15553, NM(289), t13973, SITE(9116)); t13973; });
(void)({ const Value t13975 = ({ const Value t13974[] = {Value(0.018), Value((0.9 * num(w_15554)))}; call(G.max4_1935, undefined, t13974, uint32_t(2)); }); set(c2_15553, NM(290), t13975, SITE(9117)); t13975; });
(void)({ const Value t13976 = c2_15553; invoke(t13976, NM(291), SITE(9118), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cig 58267
Value w1011(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value time_15592 = c.fn->held_()[4]; const Value disc2_15589 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ Value t14347 = listed({listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.07)), add(y_15594, Value(0.03))})}); f992(t14347, 0.018, ({ const Value t14346[] = {TX(820)}; call(tint4_15585, undefined, t14346, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14348 = c2_15582; invoke(t14348, NM(35), SITE(9370), nullptr, uint32_t(0)); });
{ double i_15626 = 0.0;
for (; (i_15626 < 4.0); (i_15626 = (i_15626 + 1.0))) {
{
Value u_15627 = f379(time_15592, 0.3, i_15626, Value(4.0), undefined);
(void)({ const double t14350 = (0.22 * (1.0 - num(u_15627))); set(c2_15582, NM(30), Value(t14350), SITE(9371)); t14350; });
(void)({ const Value t14351[] = {({ Value t14354 = add(x_15593, Value(0.08)); add(t14354, Value((0.08 * num(({ const Value t14352[] = {Value(({ double t14353 = (num(u_15627) * 5.0); (t14353 + i_15626); }))}; call(G.sin4_1932, undefined, t14352, uint32_t(1)); }))))); }), ({ Value t14355 = add(y_15594, Value(0.05)); add(t14355, Value((num(u_15627) * 0.6))); }), Value((0.03 + (0.07 * num(u_15627)))), ({ const Value t14356[] = {TX(821)}; call(tint4_15585, undefined, t14356, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14351, uint32_t(5)); });
}
} }
(void)({ const Value t14357 = c2_15582; invoke(t14357, NM(40), SITE(9372), nullptr, uint32_t(0)); });
return undefined;
}
// phone 58277
Value w1012(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14359 = (num(x_15593) - 0.02); double t14360 = (num(y_15594) - 0.01); f991(Value(t14359), Value(t14360), 0.045, 0.1, ({ const Value t14358[] = {TX(822)}; call(tint4_15585, undefined, t14358, uint32_t(1)); }), undefined, area6_15588); });
}
// spraygun 58473
Value w1066(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ Value t14586 = listed({listed({Value((num(x_15593) - 0.02)), Value((num(y_15594) - 0.09))}), listed({add(x_15593, Value(0.015)), add(y_15594, Value(0.015))})}); f992(t14586, 0.034, ({ const Value t14585[] = {TX(858)}; call(tint4_15585, undefined, t14585, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ double t14588 = (num(x_15593) - 0.035); Value t14589 = add(y_15594, Value(0.005)); f991(Value(t14588), t14589, 0.125, 0.034, ({ const Value t14587[] = {TX(856)}; call(tint4_15585, undefined, t14587, uint32_t(1)); }), undefined, area6_15588); });
(void)({ Value t14591 = listed({listed({add(x_15593, Value(0.09)), add(y_15594, Value(0.022))}), listed({add(x_15593, Value(0.115)), add(y_15594, Value(0.022))})}); f992(t14591, 0.046, ({ const Value t14590[] = {TX(879)}; call(tint4_15585, undefined, t14590, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14593 = listed({listed({add(x_15593, Value(0.045)), add(y_15594, Value(0.035))}), listed({add(x_15593, Value(0.045)), add(y_15594, Value(0.06))})}); f992(t14593, 0.022, ({ const Value t14592[] = {TX(858)}; call(tint4_15585, undefined, t14592, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14594[] = {listed({listed({add(x_15593, Value(0.02)), add(y_15594, Value(0.058))}), listed({add(x_15593, Value(0.07)), add(y_15594, Value(0.058))}), listed({add(x_15593, Value(0.095)), add(y_15594, Value(0.1))}), listed({add(x_15593, Value(0.095)), add(y_15594, Value(0.17))}), listed({Value((num(x_15593) - 0.005)), add(y_15594, Value(0.17))}), listed({Value((num(x_15593) - 0.005)), add(y_15594, Value(0.1))})}), it_15595}; call(area6_15588, undefined, t14594, uint32_t(2)); });
(void)({ double t14596 = (num(x_15593) - 0.01); Value t14597 = add(y_15594, Value(0.165)); f991(Value(t14596), t14597, 0.11, 0.016, ({ const Value t14595[] = {TX(649)}; call(tint4_15585, undefined, t14595, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// tyre 58546
Value w1084(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
(void)({ const Value t14681[] = {add(x_15593, Value(0.06)), Value((num(y_15594) - 0.1)), Value(0.31), ({ const Value t14682[] = {TX(896)}; call(tint4_15585, undefined, t14682, uint32_t(1)); })}; call(disc2_15589, undefined, t14681, uint32_t(4)); });
(void)({ const Value t14683[] = {add(x_15593, Value(0.06)), Value((num(y_15594) - 0.1)), Value(0.16), ({ const Value t14684[] = {TX(655)}; call(tint4_15585, undefined, t14684, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14683, uint32_t(5)); });
return undefined;
}
// function 60002
Value w1133(const Call& c) { (void)c;     Value p_16128 = c[0]; 
return Value((less(p_16128, Value(0.5), 0) ? (1.0 - (num(p_16128) * 4.0)) : ((-3.0) + (num(p_16128) * 4.0))));
}
// ear 61178
Value f1170(double a2_16478, double d_16479, Value K2_16421, Value o_16420, Value c2_16416, Value base11_16424, Value fine2_16426, Value tip2_16436, Value near14_16425) { Globals& G = *now_; 
double L5_16480 = (truthy(({ const Value t17924 = get(K2_16421, NM(1065), SITE(11297)); truthy(t17924) ? t17924 : get(o_16420, NM(1071), SITE(11298)); })) ? 0.13 : 0.185); Value dx_16481 = ({ const Value t17925[] = {Value(a2_16478)}; call(G.cos5_2007, undefined, t17925, uint32_t(1)); }); Value dy_16482 = ({ const Value t17926[] = {Value(a2_16478)}; call(G.sin6_2006, undefined, t17926, uint32_t(1)); }); double nx_16483 = (-num(dy_16482)); Value ny_16484 = dx_16481; double X_16485 = ((-0.012) + d_16479); double Y_16486 = 0.058; double w_16487 = 0.0265; Value g_16489 = Value(function(w1172, "g", 1, {c2_16416}, 2));
(void)({ const Value t17927 = c2_16416; invoke(t17927, NM(119), SITE(11299), nullptr, uint32_t(0)); });
(void)({ const Value t17928[] = {TX(258), f1171(0.0, (-0.45), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17928, uint32_t(2)); });
(void)({ const Value t17929[] = {TX(1068), f1171(0.3, (-1.15), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.75, (-1.1), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(1.0, (-0.05), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17929, uint32_t(4)); });
(void)({ const Value t17930[] = {TX(1068), f1171(0.8, 0.95, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.35, 1.1, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.0, 0.5, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17930, uint32_t(4)); });
(void)({ const Value t17931 = c2_16416; invoke(t17931, NM(277), SITE(11300), nullptr, uint32_t(0)); });
(void)({ const Value t17932 = K2_16421; invoke(t17932, NM(48), SITE(11301), nullptr, uint32_t(0)); });
(void)({ const Value t17933 = K2_16421; ({ const Value t17934[] = {(truthy(d_16479) ? ({ const Value t17935[] = {base11_16424, TX(915), Value(0.26)}; call(G.blend3_1968, undefined, t17935, uint32_t(3)); }) : base11_16424)}; invoke(t17933, NM(204), SITE(11302), t17934, uint32_t(1)); }); });
if (truthy(fine2_16426)) {
{
if (!truthy(get(o_16420, NM(1071), SITE(11303)))) {
{
(void)({ const Value t17936 = c2_16416; invoke(t17936, NM(119), SITE(11304), nullptr, uint32_t(0)); });
(void)({ const Value t17937[] = {TX(258), f1171(0.74, (-0.98), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17937, uint32_t(2)); });
(void)({ const Value t17938[] = {TX(1069), f1171(0.92, (-0.62), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(1.0, (-0.05), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17938, uint32_t(3)); });
(void)({ const Value t17939[] = {TX(1069), f1171(0.9, 0.5, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.74, 0.8, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17939, uint32_t(3)); });
(void)({ const Value t17940[] = {TX(1069), f1171(0.82, 0.0, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.74, (-0.98), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17940, uint32_t(3)); });
(void)({ const Value t17941 = K2_16421; ({ const Value t17942[] = {tip2_16436}; invoke(t17941, NM(204), SITE(11305), t17942, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17943 = near14_16425; !truthy(t17943) ? t17943 : Value(!truthy(d_16479)); }))) {
{
(void)({ const Value t17944 = c2_16416; invoke(t17944, NM(119), SITE(11306), nullptr, uint32_t(0)); });
(void)({ const Value t17945[] = {TX(258), f1171(0.08, (-0.1), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17945, uint32_t(2)); });
(void)({ const Value t17946[] = {TX(1069), f1171(0.45, (-0.85), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.8, (-0.1), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17946, uint32_t(3)); });
(void)({ const Value t17947[] = {TX(1069), f1171(0.45, 0.35, X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484), f1171(0.08, (-0.1), X_16485, dx_16481, L5_16480, nx_16483, w_16487, Y_16486, dy_16482, ny_16484)}; call(g_16489, undefined, t17947, uint32_t(3)); });
(void)({ const Value t17948 = K2_16421; ({ const Value t17949[] = {({ const Value t17950[] = {base11_16424, TX(1070), Value(0.45)}; call(G.blend3_1968, undefined, t17950, uint32_t(3)); })}; invoke(t17948, NM(204), SITE(11307), t17949, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 62199
Value w1221(const Call& c) { (void)c;   const Value x_16822 = c.fn->held_()[0]; const Value w_16824 = c.fn->held_()[1]; const Value m3_16826 = c.fn->held_()[2]; const Value y_16823 = c.fn->held_()[3]; const Value h4_16825 = c.fn->held_()[4];  Value __16827 = c[0]; Value e_16828 = c[1]; 
return listed({listed({add(x_16822, Value(((num(add(e_16828, Value(1.0))) * num(w_16824)) / num(m3_16826)))), y_16823}), listed({add(x_16822, Value(((num(add(e_16828, Value(1.0))) * num(w_16824)) / num(m3_16826)))), add(y_16823, h4_16825)})});
}
// l 62664
Value f1223(Value d_16862, Value n3_16852, Value F6_16849, Value S44_16842, Value y12_16851, Value M7_16853, Value ym_16854, Value N8_16848, Value y02_16850) { 
return (truthy(n3_16852) ? ({ const Value t19059 = listed({listed({F6_16849, get(S44_16842, NM(60), SITE(12083)), y12_16851}), listed({M7_16853, get(S44_16842, NM(60), SITE(12084)), ym_16854}), listed({N8_16848, add(get(S44_16842, NM(60), SITE(12085)), n3_16852), y02_16850}), listed({N8_16848, Value((num(get(S44_16842, NM(129), SITE(12086))) - num(n3_16852))), y02_16850}), listed({M7_16853, get(S44_16842, NM(129), SITE(12087)), ym_16854}), listed({F6_16849, get(S44_16842, NM(129), SITE(12088)), y12_16851})}); ({ const Value t19060[] = {Value(function(w1224, "", 1, {d_16862}, 2))}; invoke(t19059, NM(16), SITE(12089), t19060, uint32_t(1)); }); }) : ({ const Value t19061 = listed({listed({F6_16849, get(S44_16842, NM(60), SITE(12090)), y12_16851}), listed({N8_16848, get(S44_16842, NM(60), SITE(12091)), y02_16850}), listed({N8_16848, get(S44_16842, NM(129), SITE(12092)), y02_16850}), listed({F6_16849, get(S44_16842, NM(129), SITE(12093)), y12_16851})}); ({ const Value t19062[] = {Value(function(w1225, "", 1, {d_16862}, 2))}; invoke(t19061, NM(16), SITE(12094), t19062, uint32_t(1)); }); }));
}
// warm16 63685
Value f1302(Value a2_17294, Value css12_17259, Value n3_17270) { if (missing(a2_17294)) a2_17294 = Value(1.0); 
return ({ const Value t19873[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17270))) * num(a2_17294)))}; call(css12_17259, undefined, t19873, uint32_t(2)); });
}
Value w1302(const Call& c) { (void)c; const Value css12_17259 = c.fn->held_()[0]; const Value n3_17270 = c.fn->held_()[1]; return Value(f1302(c[0], css12_17259, n3_17270)); }
// function 64751
static Sleeper g1441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17698 = c[0]; 
Value a2_17699 = ({ const Value t21736 = S44_17698; ({ const Value t21737[] = {TX(1346), TX(13)}; invoke(t21736, NM(1138), SITE(13760), t21737, uint32_t(2)); }); }); Value b_17700 = ({ const Value t21738 = S44_17698; ({ const Value t21739[] = {({ const Value t21740 = S44_17698; ({ const Value t21741[] = {TX(1403), TX(1172), TX(1123)}; invoke(t21740, NM(1137), SITE(13761), t21741, uint32_t(3)); }); }), TX(13)}; invoke(t21738, NM(1138), SITE(13762), t21739, uint32_t(2)); }); });
(void)({ const Value t21742 = b_17700; const Value t21744 = get(t21742, NM(7), SITE(13763)); const double t21745 = (num(t21744) - 0.8); set(t21742, NM(7), Value(t21745), SITE(13764)); t21745; });
(void)(co_await Each{({ const Value t21746 = S44_17698; ({ const Value t21747[] = {({ const Value t21748 = a2_17699; ({ const Value t21749[] = {Value((num(get(S44_17698, NM(7), SITE(13765))) - 0.4)), get(S44_17698, NM(522), SITE(13766))}; invoke(t21748, NM(1136), SITE(13767), t21749, uint32_t(2)); }); }), ({ const Value t21750 = b_17700; ({ const Value t21751[] = {add(get(S44_17698, NM(7), SITE(13768)), Value(0.3)), get(S44_17698, NM(522), SITE(13769))}; invoke(t21750, NM(1136), SITE(13770), t21751, uint32_t(2)); }); })}; invoke(t21746, NM(292), SITE(13771), t21747, uint32_t(2)); }); })});
(void)({ const double t21752 = 1.0; set(a2_17699, NM(370), Value(t21752), SITE(13772)); t21752; });
(void)({ const double t21753 = 1.0; set(b_17700, NM(370), Value(t21753), SITE(13773)); t21753; });
(void)(co_await Each{({ const Value t21754 = S44_17698; ({ const Value t21755[] = {({ const Value t21756 = a2_17699; ({ const Value t21757[] = {TX(1142), Value(6.0)}; invoke(t21756, NM(1140), SITE(13774), t21757, uint32_t(2)); }); }), ({ const Value t21758 = b_17700; ({ const Value t21759[] = {TX(1241), Value(6.0)}; invoke(t21758, NM(1140), SITE(13775), t21759, uint32_t(2)); }); })}; invoke(t21754, NM(292), SITE(13776), t21755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21760 = S44_17698; ({ const Value t21761[] = {({ const Value t21762 = b_17700; ({ const Value t21763[] = {TX(1474), Value(2.0)}; invoke(t21762, NM(1140), SITE(13777), t21763, uint32_t(2)); }); }), ({ const Value t21764 = a2_17699; ({ const Value t21765[] = {TX(1183), Value(2.0)}; invoke(t21764, NM(1140), SITE(13778), t21765, uint32_t(2)); }); })}; invoke(t21760, NM(292), SITE(13779), t21761, uint32_t(2)); }); })});
(void)({ const Value t21766 = S44_17698; ({ const Value t21767[] = {TX(1474), Value((-18.0)), b_17700}; invoke(t21766, NM(1122), SITE(13780), t21767, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21768 = S44_17698; ({ const Value t21769[] = {({ const Value t21770 = a2_17699; ({ const Value t21771[] = {Value(1.0)}; invoke(t21770, NM(143), SITE(13781), t21771, uint32_t(1)); }); }), ({ const Value t21772 = b_17700; ({ const Value t21773[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t21772, NM(143), SITE(13782), t21773, uint32_t(2)); }); })}; invoke(t21768, NM(292), SITE(13783), t21769, uint32_t(2)); }); })});
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65269
static Sleeper g1536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17891 = c[0]; 
Value a2_17892 = ({ const Value t22939 = S44_17891; ({ const Value t22940[] = {TX(1123), TX(13)}; invoke(t22939, NM(1138), SITE(14584), t22940, uint32_t(2)); }); });
(void)({ const Value t22941 = TX(1471); set(a2_17892, NM(84), t22941, SITE(14585)); t22941; });
(void)(co_await Each{({ const Value t22942 = a2_17892; ({ const Value t22943[] = {get(S44_17891, NM(7), SITE(14586)), get(S44_17891, NM(522), SITE(14587)), made(SHAPE(271), {Value(0.8)})}; invoke(t22942, NM(1136), SITE(14588), t22943, uint32_t(3)); }); })});
(void)({ const double t22944 = 1.0; set(a2_17892, NM(370), Value(t22944), SITE(14589)); t22944; });
Value b_17893 = ({ const Value t22945 = S44_17891; ({ const Value t22946[] = {TX(1404), add(get(S44_17891, NM(7), SITE(14590)), Value(0.6)), get(S44_17891, NM(522), SITE(14591))}; invoke(t22945, NM(411), SITE(14592), t22946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22947 = a2_17892; ({ const Value t22948[] = {TX(1472), Value(2.4)}; invoke(t22947, NM(1140), SITE(14593), t22948, uint32_t(2)); }); })});
double t_17894 = 0.0;
while ((t_17894 < 1.0)) {
{
(void)(t_17894 = ({ double t22949 = t_17894; (t22949 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22950 = b_17893; const Value t22952 = get(t22950, NM(7), SITE(14594)); const Value t22953 = add(t22952, Value(0.06)); set(t22950, NM(7), t22953, SITE(14595)); t22953; });
(void)({ const double t22954 = (9.0 * t_17894); set(b_17893, NM(145), Value(t22954), SITE(14596)); t22954; });
}
}
(void)({ const bool t22955 = true; set(b_17893, NM(1144), Value(t22955), SITE(14597)); t22955; });
(void)(co_await Each{({ const Value t22956 = a2_17892; ({ const Value t22957[] = {TX(1133), Value(4.0)}; invoke(t22956, NM(1140), SITE(14598), t22957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22958 = a2_17892; ({ const Value t22959[] = {TX(1240), Value(2.0)}; invoke(t22958, NM(1140), SITE(14599), t22959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22960 = a2_17892; ({ const Value t22961[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22960, NM(143), SITE(14600), t22961, uint32_t(2)); }); })});
co_return undefined;
}
Value w1536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65396
Value w1551(const Call& c) { (void)c;     Value a2_17929 = c[0]; 
return ({ const Value t23221 = a2_17929; ({ const Value t23222[] = {TX(1432), Value(3.0)}; invoke(t23221, NM(1140), SITE(14746), t23222, uint32_t(2)); }); });
}
// function 66968
static Sleeper g1733(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18365 = c.fn->held_()[0]; const Value p_18367 = c.fn->held_()[1];  
while (!truthy(get(a2_18365, NM(1144), SITE(16951)))) {
{
(void)({ const Value t26493 = ({ Value t26492 = get(a2_18365, NM(7), SITE(16952)); add(t26492, Value((num(get(a2_18365, NM(370), SITE(16953))) * 0.8))); }); set(p_18367, NM(7), t26493, SITE(16954)); t26493; });
(void)({ const Value t26494 = get(a2_18365, NM(370), SITE(16955)); set(p_18367, NM(370), t26494, SITE(16956)); t26494; });
(void)({ const Value t26495 = get(a2_18365, NM(1167), SITE(16957)); set(p_18367, NM(1167), t26495, SITE(16958)); t26495; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26496 = true; set(p_18367, NM(1144), Value(t26496), SITE(16959)); t26496; });
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 67322
Value f1773(Value S44_18494) { Globals& G = *now_; 
return made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(17409)), Value(24.2)});
}
// function 67491
static Sleeper g1783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18541 = c[0]; 
Value l_18542 = ({ const Value t27554[] = {S44_18541, listed({TX(1346), TX(1123), TX(1172), TX(53)}), ({ const Value t27555 = S44_18541; ({ const Value t27556[] = {Value(2.0), Value(3.0)}; invoke(t27555, NM(1137), SITE(17656), t27556, uint32_t(2)); }); })}; call(G.group4_2171, undefined, t27554, uint32_t(3)); });
(void)(co_await Each{({ const Value t27557 = S44_18541; ({ Arr* t27558 = array(1); spread(t27558, ({ const Value t27559 = l_18542; ({ const Value t27560[] = {Value(function(w1784, "", 2, {l_18542, S44_18541}, 2))}; invoke(t27559, NM(16), SITE(17657), t27560, uint32_t(1)); }); })); const Value t27558r = invoke(t27557, NM(292), SITE(17658), t27558->a, uint32_t(t27558->n)); keep(t27558); t27558r; }); })});
co_return undefined;
}
Value w1783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69212
static Sleeper g1855(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18785 = c[0]; 
Value r4_18786 = ({ const Value t29041 = S44_18785; ({ const Value t29042[] = {TX(1730), Value((num(element(get(S44_18785, NM(545), SITE(18608)), 0.0)) - 2.0)), get(S44_18785, NM(522), SITE(18609)), made(SHAPE(273), {Value(1.0)})}; invoke(t29041, NM(411), SITE(18610), t29042, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29043 = S44_18785; ({ const Value t29044[] = {r4_18786, get(S44_18785, NM(7), SITE(18611)), Value(0.9)}; invoke(t29043, NM(1184), SITE(18612), t29044, uint32_t(3)); }); })});
Box* t_18787 = box(Value(0.0));
(void)({ const Value t29045 = S44_18785; ({ const Value t29046[] = {({ const Value t29047 = Value(function(w1856, "", 0, {r4_18786, Value(reinterpret_cast<uint64_t>(t_18787), 0), S44_18785}, 0)); call(t29047, undefined, nullptr, uint32_t(0)); })}; invoke(t29045, NM(453), SITE(18613), t29046, uint32_t(1)); }); });
Value a2_18788 = ({ const Value t29048 = S44_18785; ({ const Value t29049[] = {TX(1130), TX(9)}; invoke(t29048, NM(1138), SITE(18614), t29049, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29050 = a2_18788; ({ const Value t29051[] = {add(get(S44_18785, NM(7), SITE(18615)), Value(0.9)), get(S44_18785, NM(522), SITE(18616)), G.slow3_2187}; invoke(t29050, NM(1136), SITE(18617), t29051, uint32_t(3)); }); })});
(void)({ const double t29052 = (-1.0); set(a2_18788, NM(370), Value(t29052), SITE(18618)); t29052; });
(void)(co_await Each{({ const Value t29053 = a2_18788; ({ const Value t29054[] = {TX(1213), Value(2.5)}; invoke(t29053, NM(1140), SITE(18619), t29054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29055 = a2_18788; ({ const Value t29056[] = {TX(1572), Value(5.0)}; invoke(t29055, NM(1140), SITE(18620), t29056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29057 = a2_18788; ({ const Value t29058[] = {TX(1446), Value(2.0)}; invoke(t29057, NM(1140), SITE(18621), t29058, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29059 = a2_18788; ({ const Value t29060[] = {TX(1604), Value(1.6)}; invoke(t29059, NM(1140), SITE(18622), t29060, uint32_t(2)); }); })});
(void)({ const bool t29061 = true; set(r4_18786, NM(710), Value(t29061), SITE(18623)); t29061; });
(void)(co_await Each{({ const Value t29062 = S44_18785; ({ const Value t29063[] = {({ const Value t29064 = S44_18785; ({ const Value t29065[] = {r4_18786, add(element(get(S44_18785, NM(545), SITE(18624)), 1.0), Value(2.0)), Value(1.5)}; invoke(t29064, NM(1184), SITE(18625), t29065, uint32_t(3)); }); }), ({ const Value t29066 = Value(function(w1857, "", 0, {a2_18788}, 0)); call(t29066, undefined, nullptr, uint32_t(0)); })}; invoke(t29062, NM(292), SITE(18626), t29063, uint32_t(2)); }); })});
(void)({ const bool t29067 = true; set(r4_18786, NM(1144), Value(t29067), SITE(18627)); t29067; });
co_return undefined;
}
Value w1855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69596
Value w1918(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18946 = c.fn->held_()[1];  Value a2_18950 = c[0]; Value b_18951 = c[1]; 
return (({ Value t29807 = ({ Value t29803 = ({ const Value t29801[] = {Value((num(b_18951) - num(x2_18944->v)))}; call(G.abs7_2194, undefined, t29801, uint32_t(1)); }); add(t29803, Value((num(({ const Value t29802[] = {Value((num(b_18951) - num(X_18946)))}; call(G.abs7_2194, undefined, t29802, uint32_t(1)); })) * 0.5))); }); less(t29807, ({ Value t29806 = ({ const Value t29804[] = {Value((num(a2_18950) - num(x2_18944->v)))}; call(G.abs7_2194, undefined, t29804, uint32_t(1)); }); add(t29806, Value((num(({ const Value t29805[] = {Value((num(a2_18950) - num(X_18946)))}; call(G.abs7_2194, undefined, t29805, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18951 : a2_18950);
}
// tiles 73017
static Sleeper g1973(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2281)) {
co_return undefined;
}
Value f3_19381 = ({ const Value t30950 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30951[] = {Value(function(w1974, "", 1, {}, 2))}; invoke(t30950, NM(16), SITE(20207), t30951, uint32_t(1)); }); }); Value g_19382 = ({ const Value t30952 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30953[] = {Value(function(w1975, "", 1, {}, 2))}; invoke(t30952, NM(16), SITE(20208), t30953, uint32_t(1)); }); }); Value a2_19383 = ({ const Value t30954[] = {Value(({ double t30955 = G.N4_2276; (t30955 * G.N4_2276); }))}; construct(global(NM(205), SITE(20209)), t30954, uint32_t(1)); }); Value b_19384 = ({ const Value t30956[] = {Value(({ double t30957 = G.N4_2276; (t30957 * G.N4_2276); }))}; construct(global(NM(205), SITE(20210)), t30956, uint32_t(1)); });
{ double y_19387 = 0.0;
for (; ({ double t30959 = y_19387; (t30959 < G.N4_2276); }); (y_19387 = (y_19387 + 1.0))) {
{
{ double x_19388 = 0.0;
for (; ({ double t30961 = x_19388; (t30961 < G.N4_2276); }); (x_19388 = (x_19388 + 1.0))) {
{
double u_19389 = ({ double t30962 = x_19388; (t30962 / G.N4_2276); }); double v_19390 = ({ double t30963 = y_19387; (t30963 / G.N4_2276); }); double i_19391 = ({ double t30965 = ({ double t30964 = y_19387; (t30964 * G.N4_2276); }); (t30965 + x_19388); });
double s2_19392 = 0.0; double k_19393 = 1.0;
for (Walk t30966(f3_19381); t30966.next();) { Value q2_19394 = t30966.now();
{
(void)(s2_19392 = ({ double t30969 = s2_19392; (t30969 + ({ double t30968 = k_19393; (t30968 * num(({ const Value t30967[] = {Value(u_19389), Value(v_19390)}; call(q2_19394, undefined, t30967, uint32_t(2)); }))); })); }));
(void)(k_19393 = (k_19393 * 0.54));
}
}
(void)({ const double t30970 = (s2_19392 * 1.25); put(a2_19383, Value(i_19391), Value(t30970)); t30970; });
(void)({ const Value t30983 = ({ const Value t30971[] = {Value((1.0 - (({ double t30982 = ({ double t30978 = (0.56 * num(({ const Value t30972 = g_19382; const Value t30973 = element(t30972, Value(0.0)); ({ const Value t30974[] = {Value(u_19389), Value(v_19390)}; call(t30973, t30972, t30974, uint32_t(2)); }); }))); (t30978 + (0.29 * num(({ const Value t30975 = g_19382; const Value t30976 = element(t30975, Value(1.0)); ({ const Value t30977[] = {Value(u_19389), Value(v_19390)}; call(t30976, t30975, t30977, uint32_t(2)); }); })))); }); (t30982 + (0.15 * num(({ const Value t30979 = g_19382; const Value t30980 = element(t30979, Value(2.0)); ({ const Value t30981[] = {Value(u_19389), Value(v_19390)}; call(t30980, t30979, t30981, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30971, uint32_t(1)); }); put(b_19384, Value(i_19391), t30983); t30983; });
}
} }
if (({ double t30984 = y_19387; (t30984 == (G.N4_2276 - 1.0)); })) {
{
(void)(G.F3_2280 = a2_19383);
(void)(G.G8_2281 = b_19384);
}
}
(void)(co_await Rest{Value(G.N4_2276)});
}
} }
co_return undefined;
}
Value w1973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cyl2 78776
Value f2064(double a2_20587, Value p_20583, Value hot3_20585, Value s2_20584) { Globals& G = *now_; 
double c2_20588 = std::cos(a2_20587); double z_20589 = std::fabs(std::sin(a2_20587)); double y02_20590 = (0.2 * c2_20588); double y12_20591 = (0.62 * c2_20588); double w_20592 = 0.13; double lo_20593 = (Jmin(y02_20590, y12_20591) - ((w_20592 * z_20589) * 0.8)); double hi_20594 = (Jmax(y02_20590, y12_20591) + ((w_20592 * z_20589) * 0.8)); Value G23_20595 = ({ const Value t33135 = p_20583; ({ const Value t33136[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1864)}), listed({Value(0.45), TX(1886)}), listed({Value(1.0), TX(1885)})}; invoke(t33135, NM(127), SITE(21388), t33136, uint32_t(7)); }); });
(void)({ const Value t33137 = p_20583; ({ const Value t33138[] = {Value((-0.13)), Value(lo_20593), Value(0.26), Value((hi_20594 - lo_20593)), G23_20595, G.INK5_2494, Value(0.02)}; invoke(t33137, NM(61), SITE(21389), t33138, uint32_t(7)); }); });
{ double y_20596 = (lo_20593 + 0.02);
for (; (y_20596 < hi_20594); (void)(y_20596 = (y_20596 + 0.026))) {
(void)({ const Value t33140 = p_20583; ({ const Value t33141[] = {listed({listed({Value((-0.135)), Value(y_20596)}), listed({Value(0.135), Value(y_20596)})}), TX(1878), Value(0.007)}; invoke(t33140, NM(117), SITE(21390), t33141, uint32_t(3)); }); });
} }
if (less(hot3_20585, Value(0.02), 1)) {
(void)({ const Value t33142 = p_20583; ({ const Value t33143[] = {Value((num(hot3_20585) * 0.55)), Value(function(w2065, "", 1, {Value(lo_20593), Value(hi_20594)}, 2))}; invoke(t33142, NM(1200), SITE(21391), t33143, uint32_t(2)); }); });
}
if ((z_20589 > 0.7)) {
{
(void)({ const Value t33144 = p_20583; ({ const Value t33145[] = {Value(0.0), Value(((lo_20593 + hi_20594) / 2.0)), Value(0.085), TX(1887)}; invoke(t33144, NM(171), SITE(21392), t33145, uint32_t(4)); }); });
for (Walk t33146(listed({Value((-1.0)), Value(1.0)})); t33146.next();) { Value d_20598 = t33146.now();
(void)({ const Value t33147 = p_20583; ({ const Value t33148[] = {Value(((num(d_20598) * 0.075) - 0.04)), Value((((lo_20593 + hi_20594) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1862), G.INK5_2494, Value(0.02)}; invoke(t33147, NM(61), SITE(21393), t33148, uint32_t(7)); }); });
}
}
} else {
{
double q2_20599 = ((c2_20588 > 0.0) ? hi_20594 : lo_20593);
(void)({ const Value t33149 = p_20583; ({ const Value t33150[] = {Value((-0.11)), Value((q2_20599 - ((c2_20588 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1862), G.INK5_2494, Value(0.015)}; invoke(t33149, NM(61), SITE(21394), t33150, uint32_t(7)); }); });
(void)({ const Value t33151 = p_20583; ({ const Value t33152[] = {Value(0.01), Value((q2_20599 - ((c2_20588 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1862), G.INK5_2494, Value(0.015)}; invoke(t33151, NM(61), SITE(21395), t33152, uint32_t(7)); }); });
(void)({ const Value t33153 = p_20583; ({ const Value t33154[] = {listed({listed({Value(0.12), Value(((c2_20588 > 0.0) ? lo_20593 : hi_20594))}), listed({Value(0.1), Value(q2_20599)})}), TX(1879), Value(0.014)}; invoke(t33153, NM(117), SITE(21396), t33154, uint32_t(3)); }); });
}
}
if (((c2_20588 < 0.0) && !equal(get(s2_20584, NM(1399), SITE(21397)), Value(0.0)))) {
{
(void)({ const Value t33155 = p_20583; ({ const Value t33156[] = {Value((-0.12)), Value((lo_20593 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2497, Value(0.0)}; invoke(t33155, NM(61), SITE(21398), t33156, uint32_t(6)); }); });
(void)({ const Value t33157 = p_20583; ({ const Value t33158[] = {Value((-0.04)), Value((lo_20593 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2498, Value(0.0)}; invoke(t33157, NM(61), SITE(21399), t33158, uint32_t(6)); }); });
(void)({ const Value t33159 = p_20583; ({ const Value t33160[] = {Value((-0.13)), Value((lo_20593 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2497, Value(0.0)}; invoke(t33159, NM(61), SITE(21400), t33160, uint32_t(6)); }); });
}
}
return undefined;
}
// farCrop 79178
Value f2080(Value w_20682, Value X_20683, Value n3_20684, Value Z7_20685, Value side8_20686) { Globals& G = *now_; 
Value T6_20687 = ({ Value t33375 = G.SOWN_2526; element(t33375, get(get(w_20682, NM(104), SITE(21519)), NM(80), SITE(21520))); });
if (truthy(({ const Value t33378 = ({ const Value t33377 = ({ const bool t33376 = !truthy(T6_20687); t33376 ? Value(t33376) : get(w_20682, NM(457), SITE(21521)); }); truthy(t33377) ? t33377 : Value(less(Z7_20685, Value(900.0), 1)); }); truthy(t33378) ? t33378 : Value(less(Z7_20685, Value(150.0), 0)); }))) {
return null;
}
double W9_20688 = ((num(Z7_20685) * 0.5) + 90.0); double i_20689 = std::floor((num(X_20683) / W9_20688)); double k_20690 = (i_20689 + (less(side8_20686, Value(0.0), 1) ? G.OTHER_2528 : 0.0)); double l_20691 = (i_20689 * W9_20688); double r4_20692 = (l_20691 + (W9_20688 * (0.84 + (0.14 * num(({ const Value t33379[] = {get(w_20682, NM(516), SITE(21522)), add(Value(1841.0), n3_20684), Value(k_20690)}; call(G.hash_268, undefined, t33379, uint32_t(3)); }))))));
if ((less(X_20683, Value(r4_20692), 1) || less(({ const Value t33380[] = {get(w_20682, NM(516), SITE(21523)), add(Value(1842.0), n3_20684), Value(k_20690)}; call(G.hash_268, undefined, t33380, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20693 = ((l_20691 + r4_20692) / 2.0);
for (Keys t33381(T6_20687); t33381.next();) { Value f3_20694 = t33381.now();
if (less(({ const Value t33382 = w_20682; ({ const Value t33383[] = {Value(mid6_20693), Value(function(w2081, "", 1, {f3_20694}, 2))}; invoke(t33382, NM(267), SITE(21524), t33383, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(410), {element(T6_20687, f3_20694), Value(l_20691), Value(r4_20692), Value(k_20690), ({ const Value t33384[] = {get(w_20682, NM(516), SITE(21525)), add(Value(1843.0), n3_20684), Value(k_20690)}; call(G.hash_268, undefined, t33384, uint32_t(3)); })});
}
}
return null;
}
// function 79650
Value w2127(const Call& c) { (void)c;   const Value o_20929 = c.fn->held_()[0]; const Value c2_20930 = c.fn->held_()[1];  Value p_21067 = c[0]; Value x_21068 = c[1]; Value y_21069 = c[2]; Value k_21070 = c[3]; 
if (equal(get(p_21067, NM(152), SITE(21825)), TX(85))) {
(void)f2125(p_21067, x_21068, y_21069, k_21070, true, o_20929, c2_20930);
}
return undefined;
}
// ends4 80205
double f2159(Value X_21272, double w_21273, Value t_21240) { 
return Jmin(1.0, Jmax(0.0, (({ double t34431 = (num(X_21272) - num(get(t_21240, NM(60), SITE(22179)))); Jmin(t34431, (num(get(t_21240, NM(129), SITE(22180))) - num(X_21272))); }) / w_21273)));
}
// wide4 80372
bool f2198(Value q2_21441) { 
return less(({ Value t34670 = get(q2_21441, NM(126), SITE(22317)); add(t34670, get(q2_21441, NM(302), SITE(22318))); }), Value(2.1), 1);
}
// cirrus 82605
Value f2286(Value deg_22526, Value tan_22527, Box* time_22194, Value st6_22182, Box* k_22199, Box* dz_22192, Box* f3_22200, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Value world_22181, Box* L5_22237, Box* PX_22215, Box* yh_22212, Box* c2_22179, Box* here3_22207) { Globals& G = *now_; 
double z_22528 = 34000.0; double G23_22529 = 9000.0; double drift2_22530 = ({ double t37473 = (num(time_22194->v) * 9.0); (t37473 + (num(get(st6_22182, NM(174), SITE(24023))) * 14000.0)); }); double more8_22531 = (2.0 + std::ceil(((({ double t37474 = ((210.0 * num(k_22199->v)) / 11.0); (t37474 * num(add(Value(z_22528), dz_22192->v))); }) / num(f3_22200->v)) / G23_22529))); double a2_22532 = (std::floor((({ Value t37476 = add(s2_22202->v, Value(drift2_22530)); (num(t37476) - (({ double t37475 = (num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24024)))); (t37475 * num(add(Value(z_22528), dz_22192->v))); }) / num(f3_22200->v))); }) / G23_22529)) - more8_22531); double b_22533 = (std::ceil((num(({ Value t37478 = add(s2_22202->v, Value(drift2_22530)); add(t37478, Value((({ double t37477 = (num(right3_22214->v) - num(carX_22210->v)); (t37477 * num(add(Value(z_22528), dz_22192->v))); }) / num(f3_22200->v)))); })) / G23_22529)) + more8_22531); double lean6_22534 = (0.06 + (0.1 * num(({ const Value t37479[] = {get(world_22181, NM(516), SITE(24025)), Value(920.0), Value(std::floor((num(get(st6_22182, NM(174), SITE(24026))) / 24.0)))}; call(G.hash_268, undefined, t37479, uint32_t(3)); }))));
{ Box* i_22535 = box(Value(a2_22532));
for (bool t37480 = false;; t37480 = true) { if (t37480) { i_22535 = box(i_22535->v); (i_22535->v = Value((num(i_22535->v) + 1.0)));
 } if (!less(i_22535->v, Value(b_22533), 2)) break;
{ Box* j_22536 = box(Value(0.0));
for (bool t37481 = false;; t37481 = true) { if (t37481) { j_22536 = box(j_22536->v); (j_22536->v = Value((num(j_22536->v) + 1.0)));
 } if (!less(j_22536->v, Value(4.0), 0)) break;
{
Value come_22538 = ({ const Value t37482[] = {Value((({ double t37483 = (num(get(L5_22237->v, NM(227), SITE(24027))) * 1.1); (t37483 - num(f2287(0.0, world_22181, i_22535, j_22536))); }) / 0.25))}; call(G.clamp4_264, undefined, t37482, uint32_t(1)); });
if (less(come_22538, Value(0.0), 2)) {
continue;
}
Value X_22539 = f2590(Value(((num(({ Value t37484 = i_22535->v; add(t37484, f2287(1.0, world_22181, i_22535, j_22536)); })) * G23_22529) - drift2_22530)), Value(z_22528), carX_22210, s2_22202, f3_22200, dz_22192); double Y2_22540 = (num(yh_22212->v) - ({ double t37485 = (num(yh_22212->v) - num(get(box11_22180, NM(8), SITE(24028)))); (t37485 * (0.34 + (0.62 * num(f2287(2.0, world_22181, i_22535, j_22536))))); })); double W9_22541 = (((60.0 + (150.0 * num(f2287(3.0, world_22181, i_22535, j_22536)))) * num(k_22199->v)) / 11.0);
if ((({ Value t37486 = add(X_22539, Value(W9_22541)); less(t37486, get(box11_22180, NM(7), SITE(24029)), 0); }) || less(Value((num(X_22539) - W9_22541)), right3_22214->v, 1))) {
continue;
}
const Value t37492 = listOf(({ const Value t37487 = L5_22237->v; ({ const Value t37488[] = {({ const Value t37489[] = {({ const Value t37490[] = {X_22539, get(box11_22180, NM(7), SITE(24030)), right3_22214->v}; call(G.clamp4_264, undefined, t37490, uint32_t(3)); })}; call(tan_22527, undefined, t37489, uint32_t(1)); }), ({ const Value t37491[] = {Value(Y2_22540)}; call(deg_22526, undefined, t37491, uint32_t(1)); }), Value(1.0)}; invoke(t37487, NM(551), SITE(24031), t37488, uint32_t(3)); }); })); Value rim4_22542 = element(t37492, 1.0); Value g_22543 = ({ const Value t37493 = c2_22179->v; ({ const Value t37494[] = {Value((num(X_22539) - W9_22541)), Value(0.0), add(X_22539, Value(W9_22541)), Value(0.0)}; invoke(t37493, NM(301), SITE(24032), t37494, uint32_t(4)); }); }); double A4_22544 = ({ double t37500 = ({ double t37497 = ({ double t37496 = ({ double t37495 = (0.2 * num(come_22538)); (t37495 * (0.5 + (0.5 * num(f2287(4.0, world_22181, i_22535, j_22536))))); }); (t37496 * (1.0 - (0.6 * num(get(L5_22237->v, NM(549), SITE(24033)))))); }); (t37497 * (1.0 - num(get(L5_22237->v, NM(1255), SITE(24034))))); }); (t37500 * (1.0 - num(({ const Value t37498[] = {({ const Value t37499 = get(here3_22207->v, NM(564), SITE(24035)); truthy(t37499) ? t37499 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37498, uint32_t(3)); })))); });
(void)({ const Value t37501 = g_22543; ({ const Value t37502[] = {Value(0.0), ({ const Value t37503[] = {rim4_22542, Value(0.0)}; call(G.css2_2578, undefined, t37503, uint32_t(2)); })}; invoke(t37501, NM(45), SITE(24036), t37502, uint32_t(2)); }); });
(void)({ const Value t37504 = g_22543; ({ const Value t37505[] = {Value(0.35), ({ const Value t37506[] = {rim4_22542, Value(A4_22544)}; call(G.css2_2578, undefined, t37506, uint32_t(2)); })}; invoke(t37504, NM(45), SITE(24037), t37505, uint32_t(2)); }); });
(void)({ const Value t37507 = g_22543; ({ const Value t37508[] = {Value(0.6), ({ const Value t37509[] = {rim4_22542, Value((A4_22544 * 0.7))}; call(G.css2_2578, undefined, t37509, uint32_t(2)); })}; invoke(t37507, NM(45), SITE(24038), t37508, uint32_t(2)); }); });
(void)({ const Value t37510 = g_22543; ({ const Value t37511[] = {Value(1.0), ({ const Value t37512[] = {rim4_22542, Value(0.0)}; call(G.css2_2578, undefined, t37512, uint32_t(2)); })}; invoke(t37510, NM(45), SITE(24039), t37511, uint32_t(2)); }); });
(void)({ const Value t37513 = g_22543; set(c2_22179->v, NM(289), t37513, SITE(24040)); t37513; });
{ double e_22546 = 0.0;
for (; (e_22546 < 4.0); (e_22546 = (e_22546 + 1.0))) {
{
double o_22547 = ((({ double t37515 = (e_22546 - 1.5); (t37515 * (1.6 + (3.0 * num(f2287(5.0, world_22181, i_22535, j_22536))))); }) * num(k_22199->v)) / 14.0); double h0_22548 = ((W9_22541 * lean6_22534) * (0.6 + (0.8 * num(({ const Value t37516[] = {get(world_22181, NM(516), SITE(24041)), Value(928.0), ({ double t37517 = (num(i_22535->v) * 9.0); add(Value(t37517), j_22536->v); }), Value(e_22546)}; call(G.hash_268, undefined, t37516, uint32_t(4)); })))));
(void)({ Value t37521 = c2_22179->v; ({ const double t37520 = (((0.7 + (1.7 * num(({ const Value t37518[] = {get(world_22181, NM(516), SITE(24042)), Value(929.0), ({ double t37519 = (num(i_22535->v) * 9.0); add(Value(t37519), j_22536->v); }), Value(e_22546)}; call(G.hash_268, undefined, t37518, uint32_t(4)); })))) * num(k_22199->v)) / 14.0); set(t37521, NM(290), Value(t37520), SITE(24043)); t37520; }); });
(void)({ const Value t37522 = c2_22179->v; invoke(t37522, NM(119), SITE(24044), nullptr, uint32_t(0)); });
(void)({ const Value t37523 = c2_22179->v; ({ const Value t37524[] = {Value((num(X_22539) - W9_22541)), Value(((Y2_22540 + (o_22547 * 0.5)) + (h0_22548 * 0.4)))}; invoke(t37523, NM(326), SITE(24045), t37524, uint32_t(2)); }); });
(void)({ const Value t37525 = c2_22179->v; ({ const Value t37526[] = {Value((num(X_22539) - (W9_22541 * 0.1))), Value((Y2_22540 + o_22547)), add(X_22539, Value(W9_22541)), Value(((Y2_22540 + (o_22547 * 1.7)) - h0_22548))}; invoke(t37525, NM(327), SITE(24046), t37526, uint32_t(4)); }); });
(void)({ const Value t37527 = c2_22179->v; invoke(t37527, NM(291), SITE(24047), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 83275
Value w2312(const Call& c) { (void)c;   const double lit8_22686 = num(c.fn->held_()[0]); const Value dark5_22720 = c.fn->held_()[1];  Value v2_22737 = c[0]; 
return Value(({ double t37962 = (num(v2_22737) * lit8_22686); (t37962 * (truthy(dark5_22720) ? 0.8 : 1.12)); }));
}
// function 86374
Value w2553(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24509 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24505 = c.fn->held_()[2]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24504 = c.fn->held_()[4]; const double lit__24510 = num(c.fn->held_()[5]); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22182 = c.fn->held_()[8]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24529 = c[0]; 
return ({ const Value t42648[] = {f2550(h5_24529, kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t42648, uint32_t(1)); });
}
// function 100035
Value w3055(const Call& c) { (void)c;   const Value c2_27590 = c.fn->held_()[0]; const Value PX_27594 = c.fn->held_()[1]; const Value PY_27595 = c.fn->held_()[2]; const Value world_27596 = c.fn->held_()[3];  const Value t48850 = listOf(c[0]); Value X_27637 = element(t48850, 0.0); Value z_27638 = element(t48850, 1.0); Value i_27639 = c[1]; 
return ({ const Value t48851 = c2_27590; const Value t48852 = element(t48851, (truthy(i_27639) ? TX(257) : TX(258))); ({ const Value t48853[] = {({ const Value t48854[] = {X_27637, z_27638}; call(PX_27594, undefined, t48854, uint32_t(2)); }), f3053(X_27637, z_27638, PY_27595, world_27596)}; call(t48852, t48851, t48853, uint32_t(2)); }); });
}
// function 100261
Value w3061(const Call& c) { (void)c;   const double out10_27663 = num(c.fn->held_()[0]); const Value K2_27650 = c.fn->held_()[1];  Value f3_27677 = c[0]; 
if ((out10_27663 < 0.02)) {
return undefined;
}
const Value t48904 = K2_27650; needObject(t48904); Value c2_27678 = get(t48904, NM(186), SITE(30885)); Value a2_27679 = get(c2_27678, NM(30), SITE(30886));
(void)({ const double t48905 = (num(a2_27679) * out10_27663); set(c2_27678, NM(30), Value(t48905), SITE(30887)); t48905; });
(void)call(f3_27677, undefined, nullptr, uint32_t(0));
(void)({ const Value t48906 = a2_27679; set(c2_27678, NM(30), t48906, SITE(30888)); t48906; });
return undefined;
}
// function 101431
Value w3110(const Call& c) { (void)c;   const Value c2_27967 = c.fn->held_()[0]; const Value x_27962 = c.fn->held_()[1]; const double w_27964 = num(c.fn->held_()[2]); const Value y_27963 = c.fn->held_()[3]; const Value h4_27965 = c.fn->held_()[4]; const Value css12_27969 = c.fn->held_()[5]; const Value mixc18_27970 = c.fn->held_()[6]; const Value L5_27968 = c.fn->held_()[7]; const double hard_27982 = num(c.fn->held_()[8]); const double air_27972 = num(c.fn->held_()[9]);  Value d_28000 = c[0]; Value share9_28001 = c[1]; 
(void)({ const Value t49534 = c2_27967; invoke(t49534, NM(119), SITE(31274), nullptr, uint32_t(0)); });
(void)({ const Value t49535 = c2_27967; ({ const Value t49536[] = {Value((num(x_27962) - ((num(d_28000) * w_27964) * 0.02))), Value((num(y_27963) - (num(h4_27965) * 1.1)))}; invoke(t49535, NM(326), SITE(31275), t49536, uint32_t(2)); }); });
(void)({ const Value t49537 = c2_27967; ({ const Value t49538[] = {Value((num(x_27962) - ((num(d_28000) * w_27964) * 0.1))), Value((num(y_27963) - (num(h4_27965) * 0.6)))}; invoke(t49537, NM(276), SITE(31276), t49538, uint32_t(2)); }); });
(void)({ const Value t49539 = c2_27967; ({ const Value t49540[] = {Value((num(x_27962) - ((num(d_28000) * w_27964) * 0.04))), Value((num(y_27963) - (num(h4_27965) * 0.3)))}; invoke(t49539, NM(276), SITE(31277), t49540, uint32_t(2)); }); });
(void)({ const Value t49541 = c2_27967; ({ const Value t49542[] = {Value((num(x_27962) - ((num(d_28000) * w_27964) * 0.12))), add(y_27963, Value(2.0))}; invoke(t49541, NM(276), SITE(31278), t49542, uint32_t(2)); }); });
(void)({ const Value t49543 = c2_27967; ({ const Value t49544[] = {Value((num(x_27962) - (num(d_28000) * w_27964))), add(y_27963, Value(2.0))}; invoke(t49543, NM(276), SITE(31279), t49544, uint32_t(2)); }); });
(void)({ const Value t49545 = c2_27967; ({ const Value t49546[] = {Value((num(x_27962) - (num(d_28000) * w_27964))), Value((num(y_27963) - (num(h4_27965) * 1.1)))}; invoke(t49545, NM(276), SITE(31280), t49546, uint32_t(2)); }); });
(void)({ const Value t49547 = c2_27967; invoke(t49547, NM(277), SITE(31281), nullptr, uint32_t(0)); });
(void)({ const Value t49550 = ({ const Value t49548[] = {({ const Value t49549[] = {f3107(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27970, L5_27968, air_27972), get(L5_27968, NM(104), SITE(31282)), Value(0.2)}; call(mixc18_27970, undefined, t49549, uint32_t(3)); }), Value((hard_27982 * num(share9_28001)))}; call(css12_27969, undefined, t49548, uint32_t(2)); }); set(c2_27967, NM(27), t49550, SITE(31283)); t49550; });
(void)({ const Value t49551 = c2_27967; invoke(t49551, NM(204), SITE(31284), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101463
Value f3113(Value e_28031, Value sd_28020, Value n3_28006, Box* i_28024) { Globals& G = *now_; 
return ({ const Value t49591[] = {sd_28020, add(Value((1920.0 + (num(n3_28006) * 20.0))), e_28031), i_28024->v}; call(G.hash_268, undefined, t49591, uint32_t(3)); });
}
Value w3113(const Call& c) { (void)c; const Value sd_28020 = c.fn->held_()[0]; const Value n3_28006 = c.fn->held_()[1]; Box* i_28024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3113(c[0], sd_28020, n3_28006, i_28024)); }
// function 111680
Value w3328(const Call& c) { (void)c;   const double cx_30049 = num(c.fn->held_()[0]); const double y02_30032 = num(c.fn->held_()[1]); const double top3_30033 = num(c.fn->held_()[2]); const double H7_30050 = num(c.fn->held_()[3]);  Value x_30066 = c[0]; 
return listed({listed({add(Value(cx_30049), x_30066), Value((y02_30032 + 0.2))}), listed({add(Value(cx_30049), x_30066), Value((top3_30033 + (H7_30050 * 0.7)))})});
}
// r4 114233
Value f3384(double n4_30612, Value sd_30602, Value b_30601) { Globals& G = *now_; 
return ({ const Value t55248[] = {sd_30602, Value((2740.0 + n4_30612)), b_30601}; call(G.hash_268, undefined, t55248, uint32_t(3)); });
}
// r4 114266
Value f3386(double n3_30633, Value K2_30622, Value i_30623) { Globals& G = *now_; 
return ({ const Value t55326[] = {get(get(K2_30622, NM(515), SITE(34409)), NM(516), SITE(34410)), Value((2760.0 + n3_30633)), i_30623}; call(G.hash_268, undefined, t55326, uint32_t(3)); });
}
// frame 117224
Value f3450(Value K2_31073, Value Q6_31074, Value z_31075, Value col_31076, Value lit8_31077) { Globals& G = *now_; 
if (truthy(get(K2_31073, NM(1728), SITE(35120)))) {
return undefined;
}
const Value t56274 = K2_31073; needObject(t56274); Value c2_31078 = get(t56274, NM(186), SITE(35121)); Value f3_31079 = get(t56274, NM(116), SITE(35122)); Value dz_31080 = get(t56274, NM(517), SITE(35123)); Value PX_31081 = get(t56274, NM(523), SITE(35124)); Value PY_31082 = get(t56274, NM(524), SITE(35125)); Value box11_31083 = get(t56274, NM(488), SITE(35126)); Value right3_31084 = get(t56274, NM(526), SITE(35127)); double dx_31085 = ((7.0 * num(z_31075)) / num(f3_31079)); double i0_31086 = (std::floor((num(element(({ const Value t56275[] = {K2_31073, z_31075}; call(G.span3_3705, undefined, t56275, uint32_t(2)); }), 0.0)) / dx_31085)) - 1.0); double n3_31087 = (std::ceil(({ double t56277 = (num(right3_31084) - num(get(box11_31083, NM(7), SITE(35128)))); (t56277 / ({ double t56276 = (7.0 * num(z_31075)); (t56276 / num(add(z_31075, dz_31080))); })); })) + 3.0); double top3_31088 = (num(get(box11_31083, NM(8), SITE(35129))) - 6.0); Value ys_31089 = Value(array());
bool any2_31090 = false;
{ double i_31095 = 0.0;
for (; (i_31095 < n3_31087); (i_31095 = (i_31095 + 1.0))) {
{
double X_31096 = ((i0_31086 + i_31095) * dx_31085); Value y_31097 = ({ const Value t56279[] = {({ Value t56284 = ({ const Value t56280 = Q6_31074; ({ const Value t56281[] = {Value(X_31096)}; invoke(t56280, NM(611), SITE(35130), t56281, uint32_t(1)); }); }); add(t56284, ({ const Value t56282 = Q6_31074; ({ const Value t56283[] = {Value(X_31096), z_31075}; invoke(t56282, NM(491), SITE(35131), t56283, uint32_t(2)); }); })); }), z_31075}; call(PY_31082, undefined, t56279, uint32_t(2)); });
(void)({ const Value t56285 = ys_31089; ({ const Value t56286[] = {Value(Jmax(top3_31088, num(y_31097)))}; invoke(t56285, NM(2), SITE(35132), t56286, uint32_t(1)); }); });
if (less(y_31097, Value(top3_31088), 1)) {
(void)(any2_31090 = true);
}
}
} }
if (!any2_31090) {
return undefined;
}
Value bottom2_31092 = add(get(K2_31073, NM(521), SITE(35133)), Value(4.0));

(void)({ const Value t56287 = c2_31078; invoke(t56287, NM(119), SITE(35134), nullptr, uint32_t(0)); });
(void)f3452(0.0, n3_31087, i0_31086, dx_31085, ys_31089, c2_31078, top3_31088, Q6_31074, z_31075, bottom2_31092, PX_31081);
(void)({ const Value t56288 = c2_31078; ({ const Value t56289[] = {f3451((n3_31087 - 1.0), PX_31081, i0_31086, dx_31085, z_31075), Value((top3_31088 - 9.0))}; invoke(t56288, NM(276), SITE(35135), t56289, uint32_t(2)); }); });
(void)({ const Value t56290 = c2_31078; ({ const Value t56291[] = {f3451(0.0, PX_31081, i0_31086, dx_31085, z_31075), Value((top3_31088 - 9.0))}; invoke(t56290, NM(276), SITE(35136), t56291, uint32_t(2)); }); });
(void)({ const Value t56292 = c2_31078; invoke(t56292, NM(277), SITE(35137), nullptr, uint32_t(0)); });
(void)({ const Value t56295 = ({ const Value t56293 = K2_31073; ({ const Value t56294[] = {lit8_31077}; invoke(t56293, NM(479), SITE(35138), t56294, uint32_t(1)); }); }); set(c2_31078, NM(27), t56295, SITE(35139)); t56295; });
(void)({ const Value t56296 = c2_31078; invoke(t56296, NM(204), SITE(35140), nullptr, uint32_t(0)); });
double d_31094 = (3.0 + (900.0 / num(add(z_31075, Value(60.0)))));
(void)({ const Value t56297 = c2_31078; invoke(t56297, NM(119), SITE(35141), nullptr, uint32_t(0)); });
(void)f3452(d_31094, n3_31087, i0_31086, dx_31085, ys_31089, c2_31078, top3_31088, Q6_31074, z_31075, bottom2_31092, PX_31081);
(void)({ const Value t56298 = c2_31078; ({ const Value t56299[] = {f3451((n3_31087 - 1.0), PX_31081, i0_31086, dx_31085, z_31075), Value((top3_31088 - 9.0))}; invoke(t56298, NM(276), SITE(35142), t56299, uint32_t(2)); }); });
(void)({ const Value t56300 = c2_31078; ({ const Value t56301[] = {f3451(0.0, PX_31081, i0_31086, dx_31085, z_31075), Value((top3_31088 - 9.0))}; invoke(t56300, NM(276), SITE(35143), t56301, uint32_t(2)); }); });
(void)({ const Value t56302 = c2_31078; invoke(t56302, NM(277), SITE(35144), nullptr, uint32_t(0)); });
(void)({ const Value t56305 = ({ const Value t56303 = K2_31073; ({ const Value t56304[] = {col_31076}; invoke(t56303, NM(479), SITE(35145), t56304, uint32_t(1)); }); }); set(c2_31078, NM(27), t56305, SITE(35146)); t56305; });
(void)({ const Value t56306 = c2_31078; invoke(t56306, NM(204), SITE(35147), nullptr, uint32_t(0)); });
(void)({ const Value t56307 = c2_31078; invoke(t56307, NM(119), SITE(35148), nullptr, uint32_t(0)); });
(void)f3452((d_31094 * 2.6), n3_31087, i0_31086, dx_31085, ys_31089, c2_31078, top3_31088, Q6_31074, z_31075, bottom2_31092, PX_31081);
(void)({ const Value t56308 = c2_31078; ({ const Value t56309[] = {f3451((n3_31087 - 1.0), PX_31081, i0_31086, dx_31085, z_31075), Value((top3_31088 - 9.0))}; invoke(t56308, NM(276), SITE(35149), t56309, uint32_t(2)); }); });
(void)({ const Value t56310 = c2_31078; ({ const Value t56311[] = {f3451(0.0, PX_31081, i0_31086, dx_31085, z_31075), Value((top3_31088 - 9.0))}; invoke(t56310, NM(276), SITE(35150), t56311, uint32_t(2)); }); });
(void)({ const Value t56312 = c2_31078; invoke(t56312, NM(277), SITE(35151), nullptr, uint32_t(0)); });
(void)({ const Value t56317 = ({ const Value t56313 = K2_31073; ({ const Value t56314[] = {({ const Value t56315 = K2_31073; ({ const Value t56316[] = {col_31076, G.BLACK17_3703, Value(0.22)}; invoke(t56315, NM(480), SITE(35152), t56316, uint32_t(3)); }); })}; invoke(t56313, NM(479), SITE(35153), t56314, uint32_t(1)); }); }); set(c2_31078, NM(27), t56317, SITE(35154)); t56317; });
(void)({ const Value t56318 = c2_31078; invoke(t56318, NM(204), SITE(35155), nullptr, uint32_t(0)); });
(void)({ const Value t56319 = c2_31078; invoke(t56319, NM(119), SITE(35156), nullptr, uint32_t(0)); });
(void)f3452(0.0, n3_31087, i0_31086, dx_31085, ys_31089, c2_31078, top3_31088, Q6_31074, z_31075, bottom2_31092, PX_31081);
(void)({ const Value t56324 = ({ const Value t56320 = K2_31073; ({ const Value t56321[] = {({ const Value t56322 = K2_31073; ({ const Value t56323[] = {lit8_31077, G.WHITE20_3702, Value(0.3)}; invoke(t56322, NM(480), SITE(35157), t56323, uint32_t(3)); }); }), Value(0.5)}; invoke(t56320, NM(479), SITE(35158), t56321, uint32_t(2)); }); }); set(c2_31078, NM(289), t56324, SITE(35159)); t56324; });
(void)({ const double t56325 = 0.9; set(c2_31078, NM(290), Value(t56325), SITE(35160)); t56325; });
(void)({ const Value t56326 = c2_31078; invoke(t56326, NM(291), SITE(35161), nullptr, uint32_t(0)); });
return undefined;
}
// cyclists 117749
Value f3510(Value K2_31424, Value Q6_31425, double z_31426, Value v_31427, Value G23_31428, double share9_31429, Value key7_31430) { Globals& G = *now_; 
if (truthy(get(K2_31424, NM(1728), SITE(35649)))) {
return undefined;
}
double off3_31431 = (num(v_31427) * num(get(K2_31424, NM(507), SITE(35650)))); const Value t57108 = listOf(({ const Value t57107[] = {K2_31424, Value(z_31426), Value(4.0)}; call(G.span3_3705, undefined, t57107, uint32_t(3)); })); Value x02_31432 = element(t57108, 0.0); Value x12_31433 = element(t57108, 1.0);
{ Box* i_31434 = box(Value((std::floor(((num(x02_31432) - off3_31431) / num(G23_31428))) - 1.0)));
for (bool t57109 = false;; t57109 = true) { if (t57109) { i_31434 = box(i_31434->v); (i_31434->v = Value((num(i_31434->v) + 1.0)));
 } if (!({ Value t57110 = i_31434->v; less(t57110, Value(std::ceil(((num(x12_31433) - off3_31431) / num(G23_31428)))), 2); })) break;
{

if (less(f3511(0.0, Q6_31425, key7_31430, i_31434), Value(share9_31429), 1)) {
continue;
}
double X_31436 = ((num(({ Value t57111 = i_31434->v; add(t57111, Value((0.7 * num(f3511(1.0, Q6_31425, key7_31430, i_31434))))); })) * num(G23_31428)) + off3_31431);
if ((less(Value(X_31436), add(({ const Value t57112 = Q6_31425; ({ const Value t57113[] = {Value(z_31426)}; invoke(t57112, NM(60), SITE(35651), t57113, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31436 > (num(({ const Value t57114 = Q6_31425; ({ const Value t57115[] = {Value(z_31426)}; invoke(t57114, NM(129), SITE(35652), t57115, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t57116 = K2_31424; ({ const Value t57117[] = {made(SHAPE(563), {TX(2166), Value(Jmod(std::fabs(num(i_31434->v)), 7.0)), Value(X_31436), Value(Jsign(num(v_31427))), Value(std::fabs(num(v_31427))), Value(1.8), ({ Value t57118 = listed({TX(2322), TX(2323), TX(2324), TX(2325)}); element(t57118, Jmod(std::fabs(num(i_31434->v)), 4.0)); }), Value(std::fabs(X_31436)), Value(0.0), Value(true)}), Value(z_31426), Value(function(w3512, "", 1, {Q6_31425}, 2))}; invoke(t57116, NM(1604), SITE(35653), t57117, uint32_t(3)); }); });
double m3_31437 = ({ Value t57119 = get(K2_31424, NM(116), SITE(35654)); (num(t57119) / num(add(Value(z_31426), get(K2_31424, NM(517), SITE(35655))))); }); double n3_31438 = (0.74 * num(get(get(K2_31424, NM(207), SITE(35656)), NM(65), SITE(35657))));
(void)({ Value t57129 = ({ const Value t57120[] = {K2_31424, ({ const Value t57121 = K2_31424; ({ const Value t57122[] = {Value(X_31436), Value(z_31426)}; invoke(t57121, NM(523), SITE(35658), t57122, uint32_t(2)); }); }), ({ const Value t57123 = K2_31424; ({ const Value t57124[] = {add(({ const Value t57125 = Q6_31425; ({ const Value t57126[] = {Value(X_31436)}; invoke(t57125, NM(611), SITE(35659), t57126, uint32_t(1)); }); }), Value(0.3)), Value(z_31426)}; invoke(t57123, NM(524), SITE(35660), t57124, uint32_t(2)); }); }), Value(m3_31437), ({ const Value t57127 = K2_31424; ({ const Value t57128[] = {get(K2_31424, NM(49), SITE(35661)), Value(0.6)}; invoke(t57127, NM(479), SITE(35662), t57128, uint32_t(2)); }); }), Value(Jsign(num(v_31427)))}; call(G.pen5_3198, undefined, t57120, uint32_t(6)); }); Value t57130 = f3460(Value(std::floor((num(f3511(2.0, Q6_31425, key7_31430, i_31434)) * 1000000.0)))); f2986(t57129, std::fabs(X_31436), t57130, Value(function(w3513, "", 1, {K2_31424, Value(n3_31438)}, 2)), undefined); });
}
} }
return undefined;
}
// apron 118519
Value f3589(Value K2_31955, Value t_31956) { 
for (Walk t58511(get(t_31956, NM(102), SITE(36443))); t58511.next();) { Value h4_31957 = t58511.now();
(void)f3590(K2_31955, h4_31957);
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1])); }
// function 121727
Value w3756(const Call& c) { (void)c;   const double X_33230 = num(c.fn->held_()[0]); const double G23_33224 = num(c.fn->held_()[1]);  Value q2_33235 = c[0]; 
return Value(((equal(get(q2_33235, NM(83), SITE(38122)), TX(587)) && less(get(q2_33235, NM(522), SITE(38123)), Value(90.0), 0)) && (std::fabs(((X_33230 + (G23_33224 / 2.0)) - num(get(q2_33235, NM(103), SITE(38124))))) < 26.0)));
}
// function 123817
Value w3893(const Call& c) { (void)c;   const Value c2_34189 = c.fn->held_()[0]; const Value PX_34194 = c.fn->held_()[1]; const Value za_34235 = c.fn->held_()[2]; const Value ha_34236 = c.fn->held_()[3]; const Value PY_34195 = c.fn->held_()[4]; const Value world_34193 = c.fn->held_()[5];  Value X_34240 = c[0]; Value i_34241 = c[1]; 
return ({ const Value t63551 = c2_34189; const Value t63552 = element(t63551, (truthy(i_34241) ? TX(257) : TX(258))); ({ const Value t63553[] = {({ const Value t63554[] = {X_34240, ({ const Value t63555[] = {X_34240}; call(za_34235, undefined, t63555, uint32_t(1)); })}; call(PX_34194, undefined, t63554, uint32_t(2)); }), ({ Value t63558 = ({ const Value t63556[] = {X_34240}; call(za_34235, undefined, t63556, uint32_t(1)); }); f3889(X_34240, t63558, ({ const Value t63557[] = {X_34240}; call(ha_34236, undefined, t63557, uint32_t(1)); }), PY_34195, world_34193); })}; call(t63552, t63551, t63553, uint32_t(2)); }); });
}
// at19 124088
Value f3917(Value X_34436, Value z_34437, Value h5_34438, Value PX_34409, Value PY_34410, Value world_34411) { 
return listed({({ const Value t64025[] = {X_34436, z_34437}; call(PX_34409, undefined, t64025, uint32_t(2)); }), ({ const Value t64026[] = {add(f3916(X_34436, world_34411), h5_34438), z_34437}; call(PY_34410, undefined, t64026, uint32_t(2)); })});
}
// shrine2 124363
Value f3946(Value K2_34590, Value P15_34591, double x_34592, double w_34593, Value o_34594) { Globals& G = *now_; if (missing(o_34594)) o_34594 = Value(object()); 
Value f3_34595 = ({ const Value t64358[] = {K2_34590}; call(G.near6_3195, undefined, t64358, uint32_t(1)); }); Value s2_34596 = ({ const Value t64359 = get(o_34594, NM(103), SITE(39819)); truthy(t64359) ? t64359 : Value(1.0); }); Value red_34597 = get(o_34594, NM(24), SITE(39820)); Value wood5_34598 = ({ const Value t64360[] = {(truthy(red_34597) ? G.VERM_3913 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34595, undefined, t64360, uint32_t(1)); }); Value top3_34599 = ({ const Value t64361[] = {({ const Value t64364 = get(o_34594, NM(491), SITE(39821)); truthy(t64364) ? t64364 : ({ Value t64363 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4027, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64363, ({ const Value t64362[] = {s2_34596, Value(3.0)}; call(G.mod2_3982, undefined, t64362, uint32_t(2)); })); }); })}; call(f3_34595, undefined, t64361, uint32_t(1)); }); double h4_34600 = (w_34593 * 0.3);
(void)({ const Value t64365 = P15_34591; ({ const Value t64366[] = {Value(((x_34592 - (w_34593 / 2.0)) - 0.6)), Value(0.0), Value((w_34593 + 1.2)), Value(0.8), ({ const Value t64367[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34595, undefined, t64367, uint32_t(1)); })}; invoke(t64365, NM(488), SITE(39822), t64366, uint32_t(5)); }); });
(void)({ const Value t64368 = P15_34591; ({ const Value t64369[] = {listed({listed({Value((x_34592 - (w_34593 * 0.18))), Value(0.0)}), listed({Value((x_34592 - (w_34593 * 0.16))), Value(0.8)}), listed({Value((x_34592 + (w_34593 * 0.16))), Value(0.8)}), listed({Value((x_34592 + (w_34593 * 0.18))), Value(0.0)})}), ({ const Value t64370[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34595, undefined, t64370, uint32_t(1)); })}; invoke(t64368, NM(487), SITE(39823), t64369, uint32_t(2)); }); });
(void)({ const Value t64371[] = {K2_34590, P15_34591, Value(x_34592), Value(w_34593), Value(0.8), Value(h4_34600), Value(5.0), red_34597, s2_34596}; call(G.bays_4032, undefined, t64371, uint32_t(9)); });
(void)({ const Value t64372[] = {K2_34590, P15_34591, Value(x_34592), Value(w_34593), Value((h4_34600 + 0.8)), Value((w_34593 * 0.32)), top3_34599, made(SHAPE(632), {TX(574), Value((w_34593 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3937, undefined, t64372, uint32_t(8)); });
(void)({ const Value t64373[] = {K2_34590, P15_34591, Value(x_34592), Value((w_34593 * 0.52)), Value(((h4_34600 + 0.8) + (w_34593 * 0.32))), wood5_34598, Value((w_34593 * 0.07))}; call(G.chigi_3938, undefined, t64373, uint32_t(7)); });
(void)({ const Value t64374 = P15_34591; ({ const Value t64375[] = {listed({listed({Value((x_34592 - (w_34593 * 0.24))), Value((h4_34600 + 1.0))}), listed({Value((x_34592 - (w_34593 * 0.02))), Value(((h4_34600 + 1.0) + (w_34593 * 0.12)))}), listed({Value(x_34592), Value(((h4_34600 + 1.1) + (w_34593 * 0.13)))}), listed({Value((x_34592 + (w_34593 * 0.02))), Value(((h4_34600 + 1.0) + (w_34593 * 0.12)))}), listed({Value((x_34592 + (w_34593 * 0.24))), Value((h4_34600 + 1.0))})}), top3_34599}; invoke(t64374, NM(487), SITE(39824), t64375, uint32_t(2)); }); });
(void)({ const Value t64376[] = {K2_34590, P15_34591, Value((x_34592 - (w_34593 * 0.2))), Value((x_34592 + (w_34593 * 0.2))), Value((h4_34600 + 0.9)), Value(0.5)}; call(G.rope_3940, undefined, t64376, uint32_t(6)); });
(void)({ const Value t64377 = P15_34591; ({ const Value t64378[] = {Value((x_34592 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64379[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34595, undefined, t64379, uint32_t(1)); })}; invoke(t64377, NM(488), SITE(39825), t64378, uint32_t(5)); }); });
(void)({ const Value t64380 = P15_34591; ({ const Value t64381[] = {listed({listed({listed({Value(x_34592), Value((h4_34600 + 0.8))}), listed({Value((x_34592 + (0.04 * std::sin(num(get(K2_34590, NM(507), SITE(39826))))))), Value(1.8)})})}), ({ const Value t64382[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34595, undefined, t64382, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34591, NM(302), SITE(39827))))))}; invoke(t64380, NM(210), SITE(39828), t64381, uint32_t(3)); }); });
if (!equal(get(o_34594, NM(1737), SITE(39829)), Value(false))) {
{
(void)({ const Value t64383[] = {K2_34590, P15_34591, Value((x_34592 - (w_34593 * 0.62))), Value(1.0)}; call(G.komainu_4031, undefined, t64383, uint32_t(4)); });
(void)({ const Value t64384[] = {K2_34590, P15_34591, Value((x_34592 + (w_34593 * 0.62))), Value((-1.0))}; call(G.komainu_4031, undefined, t64384, uint32_t(4)); });
}
}
return undefined;
}
// cardealer 124921
Value f3986(Value K2_34926, Value i_34927, Value T6_34928) { Globals& G = *now_; 
Value P15_34929 = ({ const Value t65393[] = {K2_34926, T6_34928}; call(G.at10_4036, undefined, t65393, uint32_t(2)); }); const Value t65394 = K2_34926; needObject(t65394); Value L5_34930 = get(t65394, NM(207), SITE(40217)); Value f3_34931 = ({ const Value t65395[] = {K2_34926}; call(G.near6_3195, undefined, t65395, uint32_t(1)); }); Value s2_34932 = get(i_34927, NM(516), SITE(40218)); Value q2_34933 = ({ Value t65397 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65397, ({ const Value t65396[] = {s2_34932, Value(3.0)}; call(G.mod2_3982, undefined, t65396, uint32_t(2)); })); });
(void)({ const Value t65398 = P15_34929; ({ const Value t65399[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65400[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34931, undefined, t65400, uint32_t(1)); })}; invoke(t65398, NM(488), SITE(40219), t65399, uint32_t(5)); }); });
(void)({ const Value t65401 = P15_34929; ({ const Value t65402[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65403 = K2_34926; ({ const Value t65404[] = {({ const Value t65405 = K2_34926; ({ const Value t65406[] = {({ const Value t65407 = K2_34926; ({ const Value t65408[] = {({ const Value t65409 = L5_34930; ({ const Value t65410[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65409, NM(193), SITE(40220), t65410, uint32_t(1)); }); }), get(L5_34930, NM(506), SITE(40221)), Value(0.3)}; invoke(t65407, NM(480), SITE(40222), t65408, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65411[] = {K2_34926}; call(G.eve3_3928, undefined, t65411, uint32_t(1)); })))))}; invoke(t65405, NM(480), SITE(40223), t65406, uint32_t(3)); }); })}; invoke(t65403, NM(479), SITE(40224), t65404, uint32_t(1)); }); })}; invoke(t65401, NM(488), SITE(40225), t65402, uint32_t(5)); }); });
(void)({ const Value t65412 = P15_34929; ({ const Value t65413[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65414[] = {K2_34926, q2_34933, Value(0.8)}; call(G.lit6_3930, undefined, t65414, uint32_t(3)); })}; invoke(t65412, NM(488), SITE(40226), t65413, uint32_t(5)); }); });
(void)({ const Value t65415 = P15_34929; ({ const Value t65416[] = {TX(2529), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65417 = K2_34926; ({ const Value t65418[] = {G.WHITE25_3908, Value(0.97)}; invoke(t65417, NM(479), SITE(40227), t65418, uint32_t(2)); }); })}; invoke(t65415, NM(39), SITE(40228), t65416, uint32_t(5)); }); });
Value l_34934 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65419(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65419.next();) { Value a2_34935 = t65419.now();
(void)({ const Value t65420 = P15_34929; ({ const Value t65421[] = {listed({listed({listed({a2_34935, Value(0.0)}), listed({a2_34935, Value(7.0)})})}), ({ const Value t65422[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34931, undefined, t65422, uint32_t(1)); }), Value(1.4)}; invoke(t65420, NM(210), SITE(40229), t65421, uint32_t(3)); }); });
}
{ double e_34936 = 0.0;
for (; (e_34936 < 22.0); (e_34936 = (e_34936 + 1.0))) {
{
double u_34937 = (e_34936 / 21.0); Value x_34938 = ({ const Value t65424[] = {element(element(l_34934, 0.0), 0.0), element(element(l_34934, 1.0), 0.0), Value(u_34937)}; call(G.mix3_265, undefined, t65424, uint32_t(3)); }); double y_34939 = (6.9 - (0.8 * std::fabs(std::sin(((u_34937 * M_PI) * 2.0))))); double d_34940 = (0.14 * std::sin(({ double t65425 = (num(get(K2_34926, NM(507), SITE(40230))) * 3.0); (t65425 + e_34936); })));
(void)({ const Value t65426 = P15_34929; ({ const Value t65427[] = {listed({listed({Value((num(x_34938) - 0.3)), Value(y_34939)}), listed({add(x_34938, Value(0.3)), Value(y_34939)}), listed({add(x_34938, Value(d_34940)), Value((y_34939 - 0.7))})}), ({ const Value t65428[] = {({ Value t65429 = G.BAND_3915; element(t65429, Jmod(e_34936, 6.0)); })}; call(f3_34931, undefined, t65428, uint32_t(1)); }), Value(false)}; invoke(t65426, NM(487), SITE(40231), t65427, uint32_t(3)); }); });
}
} }
(void)({ const Value t65430[] = {K2_34926, i_34927, Value((-13.0)), Value(14.0), Value((num(get(i_34927, NM(522), SITE(40232))) - 0.6)), Value((num(get(i_34927, NM(522), SITE(40233))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4037, undefined, t65430, uint32_t(7)); });
{ double e_34941 = 0.0;
for (; (e_34941 < 4.0); (e_34941 = (e_34941 + 1.0))) {
{
(void)({ const Value t65432[] = {K2_34926, Value(({ double t65433 = (num(get(i_34927, NM(103), SITE(40234))) - 9.0); (t65433 + (e_34941 * 6.4)); })), Value((num(get(i_34927, NM(522), SITE(40235))) - 3.6)), ({ Value t65435 = listed({TX(2439), TX(2440), TX(137), TX(2442), TX(2530)}); element(t65435, ({ const Value t65434[] = {add(s2_34932, Value(e_34941)), Value(5.0)}; call(G.mod2_3982, undefined, t65434, uint32_t(2)); })); }), Value(1.0), add(s2_34932, Value((e_34941 * 3.0)))}; call(G.park3_4039, undefined, t65432, uint32_t(6)); });
}
} }
{ double e_34942 = 0.0;
for (; (e_34942 < 3.0); (e_34942 = (e_34942 + 1.0))) {
(void)({ double t65438 = (8.0 + (e_34942 * 1.4)); f3987(K2_34926, P15_34929, t65438, 3.0, q2_34933, ({ Value t65437 = listed({TX(2531), TX(2532), TX(2533)}); element(t65437, e_34942); }), undefined); });
} }
return undefined;
}
Value w3986(const Call& c) { (void)c;  return Value(f3986(c[0], c[1], c[2])); }
// function 125122
Value w3997(const Call& c) { (void)c;   const double a2_35078 = num(c.fn->held_()[0]); const double h4_35079 = num(c.fn->held_()[1]);  Value __35080 = c[0]; Value k_35081 = c[1]; 
return listed({listed({Value((a2_35078 - 1.0)), Value(((h4_35079 * num(add(k_35081, Value(1.0)))) / 7.0))}), listed({Value((a2_35078 + 6.0)), Value(((h4_35079 * num(add(k_35081, Value(1.0)))) / 7.0))})});
}
// mantle 130534
Value w4236(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36771 = c[0]; Value out10_36772 = c[1]; Value S03_36773 = c[2]; Value S110_36774 = c[3]; Value all6_36775 = c[4]; const Value t68888 = c[5]; needObject(t68888); Value tun_36776 = get(t68888, NM(1797), SITE(42504)); Value bri_36777 = get(t68888, NM(1813), SITE(42505)); Value town2_36778 = get(t68888, NM(462), SITE(42506)); Value stops2_36779 = get(t68888, NM(1814), SITE(42507)); Value rl2_36780 = c[6]; 
Value w_36781 = get(sc_36771, NM(4), SITE(42508)); Value st6_36782 = get(sc_36771, NM(268), SITE(42509)); Value sd_36783 = get(w_36781, NM(516), SITE(42510)); Value land3_36784 = get(sc_36771, NM(104), SITE(42511)); Value keep4_36785 = ({ const Value t68897 = ({ const Value t68891 = ({ const Value t68890 = out10_36772; Value t68889 = get(t68890, NM(400), SITE(42512)); if (!truthy(t68889)) { t68889 = construct(global(NM(653), SITE(42514)), nullptr, uint32_t(0)); set(t68890, NM(400), t68889, SITE(42513)); } t68889; }); ({ const Value t68892[] = {S03_36773}; invoke(t68891, NM(75), SITE(42515), t68892, uint32_t(1)); }); }); truthy(t68897) ? t68897 : ({ const Value t68895 = ({ const Value t68893 = get(out10_36772, NM(400), SITE(42516)); ({ const Value t68894[] = {S03_36773, f4243(sc_36771, S03_36773, S110_36774)}; invoke(t68893, NM(76), SITE(42517), t68894, uint32_t(2)); }); }); ({ const Value t68896[] = {S03_36773}; invoke(t68895, NM(75), SITE(42518), t68896, uint32_t(1)); }); }); }); Value look7_36786 = ({ Value t68899 = (less(get(sc_36771, NM(559), SITE(42519)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t68899, ({ const Value t68898 = get(st6_36782, NM(1468), SITE(42520)); truthy(t68898) ? t68898 : TX(2); })); }); const Value t68902 = listOf(({ const Value t68900 = w_36781; ({ const Value t68901[] = {Value((num(add(S03_36773, S110_36774)) / 2.0))}; invoke(t68900, NM(658), SITE(42521), t68901, uint32_t(1)); }); })); Value ra_36787 = element(t68902, 0.0); Value rb_36788 = element(t68902, 1.0); Value rt_36789 = element(t68902, 2.0); bool hill2_36790 = (equal(get(get(w_36781, NM(104), SITE(42522)), NM(80), SITE(42523)), TX(527)) && !!truthy(get(({ Value t68903 = get(land3_36784, NM(619), SITE(42524)); element(t68903, (less(rt_36789, Value(0.5), 0) ? ra_36787 : rb_36788)); }), NM(1679), SITE(42525)))); Value kinds4_36791 = ({ Value t68904 = G.CROWNS_4256; element(t68904, (hill2_36790 ? TX(1293) : get(get(w_36781, NM(104), SITE(42526)), NM(80), SITE(42527)))); });
{ Box* j_36792 = box(Value(0.0)); double d_36793 = 5.0;
for (bool t68906 = false;; t68906 = true) { if (t68906) { j_36792 = box(j_36792->v); (j_36792->v = Value((num(j_36792->v) + 1.0)));
(void)(d_36793 = ({ double t68905 = d_36793; (t68905 + (5.4 + (d_36793 * 0.042))); }));
 } if (!(d_36793 < 185.0)) break;
for (Walk t68907(listed({Value((-1.0)), Value(1.0)})); t68907.next();) { Value side8_36794 = t68907.now();
{
double G23_36795 = (5.6 + (d_36793 * 0.038));
{ Box* i_36796 = box(Value(std::ceil((num(S03_36773) / G23_36795))));
for (bool t68908 = false;; t68908 = true) { if (t68908) { i_36796 = box(i_36796->v); (i_36796->v = Value((num(i_36796->v) + 1.0)));
 } if (!less(Value((num(i_36796->v) * G23_36795)), S110_36774, 0)) break;
{
if (less(({ const Value t68909 = get(out10_36772, NM(1810), SITE(42528)); truthy(t68909) ? t68909 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36797 = Value(function(w4237, "r4", 1, {sd_36783, Value(reinterpret_cast<uint64_t>(i_36796), 0), Value(reinterpret_cast<uint64_t>(j_36792), 0), side8_36794}, 2)); double X_36798 = ({ double t68911 = (num(S110_36774) - 0.01); Jmin(t68911, (num(({ Value t68910 = i_36796->v; add(t68910, Value((0.9 * num(f4237(Value(0.0), sd_36783, i_36796, j_36792, side8_36794))))); })) * G23_36795)); });
if (truthy(({ const Value t68921 = ({ const Value t68917 = ({ const Value t68912 = tun_36776; ({ const Value t68913[] = {Value(function(w4238, "", 1, {Value(X_36798)}, 2))}; invoke(t68912, NM(73), SITE(42529), t68913, uint32_t(1)); }); }); truthy(t68917) ? t68917 : ({ const bool t68916 = less(side8_36794, Value(0.0), 1); !t68916 ? Value(t68916) : ({ const Value t68914 = stops2_36779; ({ const Value t68915[] = {Value(function(w4239, "", 1, {Value(X_36798)}, 2))}; invoke(t68914, NM(73), SITE(42530), t68915, uint32_t(1)); }); }); }); }); truthy(t68921) ? t68921 : ({ const bool t68920 = (d_36793 < 60.0); !t68920 ? Value(t68920) : ({ const Value t68918 = town2_36778; ({ const Value t68919[] = {Value(function(w4240, "", 1, {Value(X_36798)}, 2))}; invoke(t68918, NM(73), SITE(42531), t68919, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36799 = ({ const Value t68922 = sc_36771; ({ const Value t68923[] = {Value(X_36798), out10_36772}; invoke(t68922, NM(178), SITE(42532), t68923, uint32_t(2)); }); }); double D11_36800 = ({ double t68924 = d_36793; (t68924 * (1.0 + (0.1 * (num(f4237(Value(1.0), sd_36783, i_36796, j_36792, side8_36794)) - 0.5)))); }); Value o_36801 = add((less(side8_36794, Value(0.0), 0) ? get(p_36799, NM(768), SITE(42533)) : get(p_36799, NM(774), SITE(42534))), Value(D11_36800)); Value z_36802 = ({ const Value t68925 = sc_36771; ({ const Value t68926[] = {p_36799, Value((num(side8_36794) * num(o_36801)))}; invoke(t68925, NM(776), SITE(42535), t68926, uint32_t(2)); }); }); Value h4_36803 = ({ const Value t68927 = sc_36771; ({ const Value t68928[] = {p_36799, side8_36794, o_36801, Value(X_36798)}; invoke(t68927, NM(775), SITE(42536), t68928, uint32_t(4)); }); }); double hx7_36804 = (num(({ const Value t68929 = sc_36771; ({ const Value t68930[] = {({ const Value t68931 = sc_36771; ({ const Value t68932[] = {Value((X_36798 + 3.0)), out10_36772}; invoke(t68931, NM(178), SITE(42537), t68932, uint32_t(2)); }); }), side8_36794, o_36801, Value((X_36798 + 3.0))}; invoke(t68929, NM(775), SITE(42538), t68930, uint32_t(4)); }); })) - num(h4_36803)); double hd_36805 = (num(({ const Value t68933 = sc_36771; ({ const Value t68934[] = {p_36799, side8_36794, add(o_36801, Value(3.0)), Value(X_36798)}; invoke(t68933, NM(775), SITE(42539), t68934, uint32_t(4)); }); })) - num(h4_36803)); double steep3_36806 = (Jhypot(hx7_36804, hd_36805) / 3.0);
if (truthy(({ const bool t68936 = ((steep3_36806 < 0.32) || (steep3_36806 > 2.4)); t68936 ? Value(t68936) : ({ const Value t68935[] = {keep4_36785, Value(X_36798), Value(D11_36800), side8_36794}; call(G.held3_4266, undefined, t68935, uint32_t(4)); }); }))) {
continue;
}
double k_36807 = f4057(sc_36771, Value(X_36798), z_36802, Value(D11_36800), Value(steep3_36806));
if (((k_36807 < 0.3) || ({ Value t68944 = f4237(Value(2.0), sd_36783, i_36796, j_36792, side8_36794); less(t68944, Value(({ double t68943 = ({ double t68940 = (0.94 * num(({ const Value t68937[] = {Value(k_36807), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68937, uint32_t(3)); }))); (t68940 * num((hill2_36790 ? ({ const Value t68938[] = {Value(0.62), Value(0.16), ({ const Value t68939[] = {Value(steep3_36806), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68939, uint32_t(3)); })}; call(G.mix3_265, undefined, t68938, uint32_t(3)); }) : Value(1.0)))); }); (t68943 * num(({ const Value t68941 = land3_36784; ({ const Value t68942[] = {Value(X_36798), z_36802}; invoke(t68941, NM(137), SITE(42540), t68942, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68949 = less(({ const Value t68945 = land3_36784; ({ const Value t68946[] = {Value(X_36798), Value(((less(side8_36794, Value(0.0), 0) ? 36.0 : 49.0) + D11_36800)), side8_36794}; invoke(t68945, NM(531), SITE(42541), t68946, uint32_t(3)); }); }), Value(1.4), 1); !t68949 ? Value(t68949) : ({ const Value t68947 = bri_36777; ({ const Value t68948[] = {Value(function(w4241, "", 1, {Value(X_36798)}, 2))}; invoke(t68947, NM(73), SITE(42542), t68948, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68959 = ({ const bool t68956 = !equal(({ const Value t68950 = sc_36771; ({ const Value t68951[] = {Value(X_36798), z_36802, h4_36803}; invoke(t68950, NM(777), SITE(42543), t68951, uint32_t(3)); }); }), null); t68956 ? Value(t68956) : ({ const Value t68955 = ({ const bool t68952 = less(side8_36794, Value(0.0), 0); !t68952 ? Value(t68952) : lengthOf(rl2_36780, SITE(42544)); }); !truthy(t68955) ? t68955 : Value(less(({ const Value t68953 = get(sc_36771, NM(342), SITE(42545)); ({ const Value t68954[] = {rl2_36780, Value(X_36798), add(Value(30.0), o_36801)}; invoke(t68953, NM(478), SITE(42546), t68954, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68959) ? t68959 : get(({ const Value t68957 = sc_36771; ({ const Value t68958[] = {Value(X_36798), z_36802, h4_36803, side8_36794}; invoke(t68957, NM(1792), SITE(42547), t68958, uint32_t(4)); }); }), NM(514), SITE(42548)); }))) {
continue;
}
double up6_36808 = (4.0 / steep3_36806); double uX_36809 = (X_36798 + (up6_36808 * hx7_36804)); bool deep4_36810 = (less(j_36792->v, Value(1.0), 1) && ({ Value t68965 = ({ const Value t68960 = sc_36771; ({ const Value t68961[] = {({ const Value t68962 = sc_36771; ({ const Value t68963[] = {Value(uX_36809), out10_36772}; invoke(t68962, NM(178), SITE(42549), t68963, uint32_t(2)); }); }), side8_36794, Value(({ double t68964 = (num(o_36801) - D11_36800); Jmax(t68964, num(add(o_36801, Value((up6_36808 * hd_36805))))); })), Value(uX_36809)}; invoke(t68960, NM(775), SITE(42550), t68961, uint32_t(4)); }); }); less(t68965, add(h4_36803, Value(2.5)), 1); })); Value kind3_36811 = ({ const Value t68966[] = {sc_36771, Value(X_36798), z_36802, f4237(Value(12.0), sd_36783, i_36796, j_36792, side8_36794), kinds4_36791}; call(G.kindAt2_4265, undefined, t68966, uint32_t(5)); }); Value at19_36812 = ({ const Value t68967[] = {Value(D11_36800), Value((num(get(p_36799, NM(552), SITE(42551))) - num(h4_36803)))}; call(G.stood_4263, undefined, t68967, uint32_t(2)); }); Value name_36813 = ({ const Value t68968[] = {kind3_36811, at19_36812, ({ Value t68969 = G.LOW8_4259; element(t68969, (hill2_36790 ? TX(1293) : get(get(w_36781, NM(104), SITE(42552)), NM(80), SITE(42553)))); }), Value(D11_36800), Value((num(get(p_36799, NM(552), SITE(42554))) - num(h4_36803)))}; call(G.young_4264, undefined, t68968, uint32_t(5)); });
{ Box* m3_36819 = box(Value(0.0));
for (bool t68970 = false;; t68970 = true) { if (t68970) { m3_36819 = box(m3_36819->v); (m3_36819->v = Value((num(m3_36819->v) + 1.0)));
 } if (!({ Value t68971 = m3_36819->v; less(t68971, Value(((less(at19_36812, Value(28.0), 0) && less(j_36792->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36820 = (truthy(m3_36819->v) ? ({ const Value t68972[] = {Value((X_36798 + (((num(f4237(add(Value(20.0), m3_36819->v), sd_36783, i_36796, j_36792, side8_36794)) - 0.5) * 1.7) * G23_36795))), S03_36773, Value((num(S110_36774) - 0.01))}; call(G.clamp4_264, undefined, t68972, uint32_t(3)); }) : Value(X_36798)); Value o2_36821 = (truthy(m3_36819->v) ? Value(({ double t68973 = ((num(o_36801) - D11_36800) + 3.6); Jmax(t68973, num(add(o_36801, Value((((num(f4237(add(Value(24.0), m3_36819->v), sd_36783, i_36796, j_36792, side8_36794)) - 0.5) * 1.5) * G23_36795))))); })) : o_36801); Value p2_36822 = (truthy(m3_36819->v) ? ({ const Value t68974 = sc_36771; ({ const Value t68975[] = {X2_36820, out10_36772}; invoke(t68974, NM(178), SITE(42555), t68975, uint32_t(2)); }); }) : p_36799); Value h22_36823 = ({ const Value t68976 = sc_36771; ({ const Value t68977[] = {p2_36822, side8_36794, o2_36821, X2_36820}; invoke(t68976, NM(1812), SITE(42556), t68977, uint32_t(4)); }); });
if (equal(h22_36823, null)) {
continue;
}
if (truthy(({ const Value t68985 = m3_36819->v; !truthy(t68985) ? t68985 : ({ const Value t68984 = ({ const Value t68979 = ({ const Value t68978[] = {keep4_36785, X2_36820, Value(((num(o2_36821) - num(o_36801)) + D11_36800)), side8_36794}; call(G.held3_4266, undefined, t68978, uint32_t(4)); }); truthy(t68979) ? t68979 : Value((std::fabs((num(h22_36823) - num(h4_36803))) > 9.0)); }); truthy(t68984) ? t68984 : Value(!equal(({ const Value t68980 = sc_36771; ({ const Value t68981[] = {X2_36820, ({ const Value t68982 = sc_36771; ({ const Value t68983[] = {p2_36822, Value((num(side8_36794) * num(o2_36821)))}; invoke(t68982, NM(776), SITE(42557), t68983, uint32_t(2)); }); }), h22_36823}; invoke(t68980, NM(777), SITE(42558), t68981, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t68990 = (less(at19_36812, Value(12.0), 0) ? (1.3 + (1.3 * num(f4237(add(Value(5.0), m3_36819->v), sd_36783, i_36796, j_36792, side8_36794)))) : ({ Value t68987 = ({ const Value t68986[] = {name_36813, f4237(add(Value(5.0), m3_36819->v), sd_36783, i_36796, j_36792, side8_36794), Value(steep3_36806), at19_36812}; call(G.grown4_4261, undefined, t68986, uint32_t(4)); }); (num(t68987) * (truthy(m3_36819->v) ? 0.8 : 1.0)); })); Value t68991 = ({ const Value t68988[] = {name_36813, at19_36812}; call(G.below3_4262, undefined, t68988, uint32_t(2)); }); Value t68992 = (truthy(m3_36819->v) ? Value(function(w4242, "", 1, {r4_36797, Value(reinterpret_cast<uint64_t>(m3_36819), 0), sd_36783, Value(reinterpret_cast<uint64_t>(i_36796), 0), Value(reinterpret_cast<uint64_t>(j_36792), 0), side8_36794}, 2)) : r4_36797); Value t68993 = ({ Value t68989 = i_36796->v; add(t68989, m3_36819->v); }); f4247(out10_36772, all6_36775, st6_36782, p2_36822, side8_36794, o2_36821, X2_36820, h22_36823, hx7_36804, hd_36805, name_36813, Value(t68990), t68991, t68992, num(t68993), look7_36786, Value(0.0), Value((deep4_36810 || less(m3_36819->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 130546
Value w4241(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value b_36818 = c[0]; 
return Value((((!truthy(get(b_36818, NM(137), SITE(42564))) && less(get(b_36818, NM(693), SITE(42565)), Value(7.0), 3)) && (X_36798 > (num(get(b_36818, NM(103), SITE(42566))) - 150.0))) && less(Value(X_36798), add(get(b_36818, NM(101), SITE(42567)), Value(150.0)), 0)));
}
// V5 132363
Value f4405(Value p_38099, Value u_38100, Value d_38101, Value out10_37993) { 
double r4_38102 = f4404(p_38099); double k_38103 = (M_PI * num(u_38100));
return ({ double t71403 = ({ double t71402 = f4403(p_38099); (t71402 - ((r4_38102 - num(d_38101)) * std::cos(k_38103))); }); f4392(p_38099, Value(t71403), Value((2.75 + ((2.95 - num(d_38101)) * Jpow(Jmax(0.0, std::sin(k_38103)), 0.92)))), out10_37993); });
}
// P15 132675
Value f4438(double u_38419, double v_38420, double x02_38414, double d_38372, double y12_38416, Box* frame5_38350) { 
return listed({Value((x02_38414 - ((d_38372 * u_38419) * 0.52))), Value((((y12_38416 - 0.02) - (v_38420 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38419 * 5.0)), frame5_38350->v))))))});
}
// function 134989
Value w4483(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38602 = c.fn->held_()[0]; const Value X_38734 = c.fn->held_()[1];  Value k_38737 = c[0]; 
return ({ Value t72047 = element(lime_38602, k_38737); add(t72047, Value(({ double t72046 = ((140.0 - num(element(lime_38602, k_38737))) * 0.5); (t72046 * num(({ const Value t72045[] = {Value((num(X_38734) / 90.0))}; call(G.clamp4_264, undefined, t72045, uint32_t(1)); }))); }))); });
}
// clear2 137687
bool f4592(Value i_39655, Value j_39656, Value box11_39649) { Globals& G = *now_; 
return less(({ const Value t73697[] = {element(element(box11_39649, i_39655), 0.0), element(element(box11_39649, i_39655), 1.0), element(element(box11_39649, j_39656), 0.0), element(element(box11_39649, j_39656), 1.0)}; call(G.cross4_4518, undefined, t73697, uint32_t(4)); }), Value(0.15), 1);
}
// lit8 138044
Value f4658(Value q2_39940, Value card5_39744, Value tone3_39746) { Globals& G = *now_; 
return ({ const Value t74258[] = {q2_39940, card5_39744, tone3_39746}; call(G.lamplit_4534, undefined, t74258, uint32_t(3)); });
}
// box11 138237
Value f4694(Value l_40151) { 
return ({ const Value t74525 = l_40151; ({ const Value t74526[] = {Value(function(w4695, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74525, NM(132), SITE(46123), t74526, uint32_t(2)); }); });
}
// drawn2 138240
double f4701(Value p_40159, Value q2_40160, double near24_40134, double near14_40133) { Globals& G = *now_; 
double n3_40161 = (truthy(({ const Value t74542 = get(p_40159, NM(302), SITE(46158)); !truthy(t74542) ? t74542 : get(q2_40160, NM(302), SITE(46159)); })) ? near24_40134 : near14_40133);
if (less(({ const Value t74543[] = {get(p_40159, NM(7), SITE(46160)), get(q2_40160, NM(7), SITE(46161))}; call(G.apartX_4545, undefined, t74543, uint32_t(2)); }), Value(n3_40161), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74544 = get(p_40159, NM(103), SITE(46162)); !truthy(t74544) ? t74544 : Value(!truthy(get(q2_40160, NM(103), SITE(46163)))); }))) {
(void)({ const Value t74545 = listed({q2_40160, p_40159}); const Value t74546 = listOf(t74545); p_40159 = element(t74546, 0.0); q2_40160 = element(t74546, 1.0); t74545; });
}
double g_40162 = 1000000000.0;
for (Walk t74547(f4698(p_40159)); t74547.next();) { Value l_40163 = t74547.now();
if (truthy(get(q2_40160, NM(302), SITE(46164)))) {
{
for (Walk t74548(get(get(q2_40160, NM(302), SITE(46165)), NM(117), SITE(46166))); t74548.next();) { Value e_40164 = t74548.now();
(void)(g_40162 = ({ double t74550 = g_40162; Jmin(t74550, num(({ const Value t74549[] = {l_40163, e_40164}; call(G.apartX_4545, undefined, t74549, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74551(listed({get(get(q2_40160, NM(103), SITE(46167)), NM(124), SITE(46168)), ({ Value t74553; t74553 = ({ const Value t74554 = get(get(q2_40160, NM(103), SITE(46169)), NM(491), SITE(46170)); if (t74554.none()) goto L74552; get(t74554, NM(124), SITE(46171)); }); L74552: t74553; }), ({ Value t74556; t74556 = ({ const Value t74557 = get(get(q2_40160, NM(103), SITE(46172)), NM(1274), SITE(46173)); if (t74557.none()) goto L74555; get(t74557, NM(124), SITE(46174)); }); L74555: t74556; })})); t74551.next();) { Value e_40165 = t74551.now();
if (truthy(e_40165)) {
(void)(g_40162 = ({ double t74559 = g_40162; Jmin(t74559, num(({ const Value t74558[] = {e_40165, l_40163}; call(G.beside4_4544, undefined, t74558, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40162 > n3_40161) ? 9000000000.0 : g_40162);
}
// function 138379
Value w4720(const Call& c) { (void)c;     Value s2_40294 = c[0]; 
return get(s2_40294, NM(129), SITE(46328));
}
// sheet 138585
Value w4741(const Call& c) { (void)c;   const Value f3_40357 = c.fn->held_()[0]; const Value lots_40385 = c.fn->held_()[1]; const Value out10_40353 = c.fn->held_()[2]; const Value X_40376 = c.fn->held_()[3]; const Value ex_40382 = c.fn->held_()[4]; const Value eb_40383 = c.fn->held_()[5]; const Value Z7_40377 = c.fn->held_()[6]; const Value swim2_40356 = c.fn->held_()[7]; const Value sc_40351 = c.fn->held_()[8]; const Value i_40352 = c.fn->held_()[9]; const Value sg_40359 = c.fn->held_()[10]; const double cs2_40368 = num(c.fn->held_()[11]); const double sn_40369 = num(c.fn->held_()[12]);  Value x_40429 = c[0]; Value b_40430 = c[1]; Value low9_40431 = c[2]; 
Value q3_40432 = f4737(x_40429, b_40430, X_40376, ex_40382, eb_40383, Z7_40377);
Value y_40433 = Value(0.0);
if (truthy(low9_40431)) {
(void)(y_40433 = f4736(x_40429, b_40430, swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369));
} else {
{
Value s2_40434 = null;
for (Walk t74929(get(f3_40357, NM(117), SITE(46477))); t74929.next();) { Value e_40435 = t74929.now();
if (((less(x_40429, Value((num(get(e_40435, NM(321), SITE(46478))) - 1.0)), 1) && less(x_40429, add(get(e_40435, NM(322), SITE(46479)), Value(1.0)), 0)) && !truthy(({ const Value t74931 = s2_40434; !truthy(t74931) ? t74931 : Value(({ Value t74930 = get(s2_40434, NM(369), SITE(46480)); less(t74930, get(e_40435, NM(369), SITE(46481)), 1); })); })))) {
(void)(s2_40434 = e_40435);
}
}
(void)(y_40433 = ({ const Value t74938 = ({ const Value t74937 = s2_40434; !truthy(t74937) ? t74937 : ({ Value t74933; t74933 = ({ const Value t74936 = ({ const Value t74934 = lots_40385; ({ const Value t74935[] = {get(s2_40434, NM(1318), SITE(46482))}; invoke(t74934, NM(75), SITE(46483), t74935, uint32_t(1)); }); }); if (t74936.none()) goto L74932; element(t74936, 2.0); }); L74932: t74933; }); }); truthy(t74938) ? t74938 : f4736(x_40429, b_40430, swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369); }));
}
}
return listed({element(q3_40432, 0.0), Value(({ Value t74939 = y_40433; (num(t74939) - num(get(out10_40353, NM(8), SITE(46484)))); })), element(q3_40432, 1.0)});
}
// sheet 138653
Value w4755(const Call& c) { (void)c;   const Value at19_40469 = c.fn->held_()[0]; const Value out10_40459 = c.fn->held_()[1]; const Value off3_40461 = c.fn->held_()[2]; const Value sg_40465 = c.fn->held_()[3]; const Value cols3_40467 = c.fn->held_()[4]; const Value sc_40457 = c.fn->held_()[5]; const Value M7_40466 = c.fn->held_()[6]; const Value lots_40471 = c.fn->held_()[7]; const Value drawn2_40463 = c.fn->held_()[8]; const Value ground9_40462 = c.fn->held_()[9];  Value x_40510 = c[0]; Value b_40511 = c[1]; 
Value q2_40512 = f4748(x_40510, b_40511, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459);
return listed({element(q2_40512, 0.0), Value(({ Value t74998 = element(f4750(x_40510, lots_40471, drawn2_40463, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459), 0.0); (num(t74998) - num(get(out10_40459, NM(8), SITE(46550)))); })), element(q2_40512, 1.0)});
}
// function 139709
Value w4816(const Call& c) { (void)c;   const Value c2_40895 = c.fn->held_()[0]; const Value x_40896 = c.fn->held_()[1]; const double e_40904 = num(c.fn->held_()[2]); const Value y_40897 = c.fn->held_()[3]; const Value m3_40898 = c.fn->held_()[4];  const Value t75880 = listOf(c[0]); Value a2_40908 = element(t75880, 0.0); Value b_40909 = element(t75880, 1.0); Value i_40910 = c[1]; 
return (truthy(i_40910) ? ({ const Value t75881 = c2_40895; ({ const Value t75882[] = {add(x_40896, Value((num(a2_40908) * e_40904))), Value((num(y_40897) - ((num(b_40909) * num(m3_40898)) * 1.18)))}; invoke(t75881, NM(276), SITE(47256), t75882, uint32_t(2)); }); }) : ({ const Value t75883 = c2_40895; ({ const Value t75884[] = {add(x_40896, Value((num(a2_40908) * e_40904))), Value((num(y_40897) - ((num(b_40909) * num(m3_40898)) * 1.18)))}; invoke(t75883, NM(326), SITE(47257), t75884, uint32_t(2)); }); }));
}
// function 139965
Value w4843(const Call& c) { (void)c;   const Value seats3_40984 = c.fn->held_()[0]; const double a2_40969 = num(c.fn->held_()[1]); const Value b_40970 = c.fn->held_()[2]; const Value s2_41008 = c.fn->held_()[3]; const Value S44_40982 = c.fn->held_()[4]; const Value low9_41012 = c.fn->held_()[5]; const Value sc_40964 = c.fn->held_()[6]; const Value S03_40968 = c.fn->held_()[7]; const Value cache2_40971 = c.fn->held_()[8]; const Value out10_40966 = c.fn->held_()[9];  const Value t76309 = listOf(c[0]); Value X_41027 = element(t76309, 0.0); Value d_41028 = element(t76309, 1.0); Value y_41029 = element(t76309, 2.0); Value who3_41030 = element(t76309, 3.0); Value die2_41031 = element(t76309, 4.0); Value h4_41032 = element(t76309, 5.0); Value sit2_41033 = element(t76309, 6.0); 
if (f4855(X_41027, a2_40969, b_40970)) {
(void)({ const Value t76310 = seats3_40984; ({ const Value t76311[] = {listed({({ Value t76313 = f4839(d_41028, s2_41008); f4853(X_41027, t76313, ({ Value t76312 = (truthy(sit2_41033) ? Value((num(y_41029) - 0.46)) : y_41029); add(t76312, f4840((less(d_41028, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_41027) / 8.0)) * 8.0)), Value((Jround((num(d_41028) / 4.0)) * 4.0))})), S44_40982, low9_41012, a2_40969, b_40970, sc_40964, s2_41008, S03_40968, cache2_40971, out10_40966)); }), out10_40966, cache2_40971, sc_40964, S03_40968); }), who3_41030, die2_41031, h4_41032})}; invoke(t76310, NM(2), SITE(47405), t76311, uint32_t(1)); }); });
}
return undefined;
}
// doors3 140280
Value f4886(Value A3_41355, Value st6_41356) { Globals& G = *now_; 
Value c2_41357 = ({ Value t76702; t76702 = ({ const Value t76703 = get(st6_41356, NM(457), SITE(47686)); if (t76703.none()) goto L76701; get(t76703, NM(234), SITE(47687)); }); L76701: t76702; }); Value m3_41358 = get(get(A3_41355, NM(4), SITE(47688)), NM(457), SITE(47689));
if ((((!truthy(c2_41357) || !equal(get(c2_41357, NM(1145), SITE(47690)), TX(609))) || (({ Value t76704 = add(get(m3_41358, NM(103), SITE(47691)), Value(47.0)); (num(t76704) - num(get(st6_41356, NM(103), SITE(47692)))); }) > 160.0)) || ({ Value t76705 = add(get(m3_41358, NM(103), SITE(47693)), Value(47.0)); less(t76705, get(st6_41356, NM(103), SITE(47694)), 0); }))) {
return undefined;
}
Value H7_41359 = ({ const Value t76707 = A3_41355; Value t76706 = get(t76707, NM(1923), SITE(47695)); if (!truthy(t76706)) { t76706 = ({ const Value t76708[] = {Value(8.0)}; construct(G.Heap_4727, t76708, uint32_t(1)); }); set(t76707, NM(1923), t76706, SITE(47696)); } t76706; }); Value e_41360 = get(A3_41355, NM(287), SITE(47697)); double o_41361 = ((G.ER2_4614 + 0.15) + 13.94);
(void)({ const double t76709 = 0.0; set(H7_41359, NM(126), Value(t76709), SITE(47698)); t76709; });
double w_41363 = (1.0 - num(({ const Value t76710[] = {get(c2_41357, NM(1083), SITE(47699)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76710, uint32_t(3)); })));
if ((w_41363 > 0.02)) {
for (Walk t76711(listed({listed({Value(46.0), Value((46.0 + w_41363)), Value(0.0)}), listed({Value((48.0 - w_41363)), Value(48.0), Value(1.0)})})); t76711.next();) { const Value t76712 = listOf(t76711.now()); Value x02_41367 = element(t76712, 0.0); Value x12_41368 = element(t76712, 1.0); Value k_41369 = element(t76712, 2.0);
(void)({ const Value t76713 = H7_41359; ({ const Value t76714[] = {f4887(x02_41367, 0.0, A3_41355, m3_41358, o_41361, e_41360), f4887(x12_41368, 0.0, A3_41355, m3_41358, o_41361, e_41360), f4887(x12_41368, 2.25, A3_41355, m3_41358, o_41361, e_41360), f4887(x02_41367, 2.25, A3_41355, m3_41358, o_41361, e_41360), (truthy(k_41369) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76713, NM(767), SITE(47700), t76714, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41359, NM(126), SITE(47701)))) {
{
(void)({ const Value t76715 = get(A3_41355, NM(537), SITE(47702)); ({ const Value t76716[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76715, NM(76), SITE(47703), t76716, uint32_t(2)); }); });
(void)({ const Value t76717 = get(A3_41355, NM(537), SITE(47704)); ({ const Value t76718[] = {TX(1971), get(H7_41359, NM(116), SITE(47705)), Value((num(get(H7_41359, NM(126), SITE(47706))) * 7.0))}; invoke(t76717, NM(780), SITE(47707), t76718, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4886(const Call& c) { (void)c;  return Value(f4886(c[0], c[1])); }
// function 140804
Value w4955(const Call& c) { (void)c;   const Value near14_41816 = c.fn->held_()[0]; const Value hh_41815 = c.fn->held_()[1]; const double H7_41799 = num(c.fn->held_()[2]); const Value a0_41811 = c.fn->held_()[3]; const Value b0_41812 = c.fn->held_()[4];  Value p_41837 = c[0]; 
return Value((f4948(p_41837, hh_41815, H7_41799, a0_41811, b0_41812) - 0.3));
}
// uH 144627
Value f5100(Value p_42658, Value xH_42588, double kH_42587, double S44_42556, double yH_42589, double zH_42585, double TT_42558) { 
return listed({Value((num(add(xH_42588, Value((num(element(p_42658, 0.0)) * kH_42587)))) / S44_42556)), Value(((yH_42589 - ((num(element(p_42658, 2.0)) - zH_42585) * kH_42587)) / TT_42558))});
}
Value w5100(const Call& c) { (void)c; const Value xH_42588 = c.fn->held_()[0]; const double kH_42587 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double yH_42589 = num(c.fn->held_()[3]); const double zH_42585 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]); return Value(f5100(c[0], xH_42588, kH_42587, S44_42556, yH_42589, zH_42585, TT_42558)); }
// function 144967
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0]; const Value O2_42803 = c.fn->held_()[1];  Value z_43039 = c[0]; 
return (less(z_43039, element(({ const Value t79695 = get(E2_42547, NM(905), SITE(49459)); ({ const Value t79696[] = {Value((-1.0))}; invoke(t79695, NM(81), SITE(49460), t79696, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42547, NM(68), SITE(49458))) ? ({ const Value t79690[] = {get(E2_42547, NM(68), SITE(49455)), z_43039}; call(G.line6_4765, undefined, t79690, uint32_t(2)); }) : Value(({ Value t79694 = ({ const Value t79691[] = {get(E2_42547, NM(905), SITE(49456)), z_43039}; call(G.line6_4765, undefined, t79691, uint32_t(2)); }); Jmax(num(t79694), num(element(({ const Value t79692 = O2_42803; ({ const Value t79693[] = {Value(Jmax(1.0, num(z_43039)))}; invoke(t79692, NM(81), SITE(49457), t79693, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 145614
Value w5278(const Call& c) { (void)c;   const Value at19_43635 = c.fn->held_()[0];  Value q2_43657 = c[0]; 
return f5275(({ Arr* t80061 = array(1); spread(t80061, q2_43657); const Value t80061r = call(at19_43635, undefined, t80061->a, uint32_t(t80061->n)); keep(t80061); t80061r; }));
}
// function 148802
Value w5337(const Call& c) { (void)c;     Value c2_44107 = c[0]; 
return Value(double(i32(num(c2_44107)) >> (u32(3.0) & 31)));
}
// function 151303
Value w5356(const Call& c) { (void)c;   const Value P15_44214 = c.fn->held_()[0]; const double e_44284 = num(c.fn->held_()[1]);  const Value t81390 = listOf(c[0]); Value z_44285 = element(t81390, 0.0); Value w_44286 = element(t81390, 1.0); Value h4_44287 = element(t81390, 2.0); 
return ({ const Value t81391[] = {Value((e_44284 * num(w_44286))), Value((num(h4_44287) - 0.012)), z_44285}; call(P15_44214, undefined, t81391, uint32_t(3)); });
}
// function 156119
Value w5404(const Call& c) { (void)c;     const Value t82156 = listOf(c[0]); Value head6_44657 = element(t82156, 0.0); Value cars7_44658 = element(t82156, 1.0); 
return made(SHAPE(794), {head6_44657, cars7_44658});
}
// function 156121
Value w5408(const Call& c) { (void)c;     Value g_44662 = c[0]; 
return lengthOf(get(g_44662, NM(1516), SITE(51086)), SITE(51087));
}
// function 156775
Value w5430(const Call& c) { (void)c;   const Value q2_44782 = c.fn->held_()[0];  Value a2_44785 = c[0]; Value v_44786 = c[1]; Value i_44787 = c[2]; 
return add(a2_44785, Value((num(v_44786) * num(element(q2_44782, i_44787)))));
}
// function 162452
Value w5464(const Call& c) { (void)c;   const Value was_45178 = c.fn->held_()[0];  Value q3_45184 = c[0]; 
return Value(({ Value t83148 = get(q3_45184, NM(22), SITE(51793)); !equal(t83148, ({ Value t83146; t83146 = ({ const Value t83147 = was_45178; if (t83147.none()) goto L83145; get(t83147, NM(22), SITE(51794)); }); L83145: t83146; })); }));
}
// function 165332
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45309 = c.fn->held_()[0];  Value k_45316 = c[0]; 
return listed({({ const Value t83414[] = {L5_45309, k_45316}; call(G.of3_5490, undefined, t83414, uint32_t(2)); })});
}
// course 165434
Value f5504(Value x_45390, Value box11_45391, Value h4_45392, Value world_45393, Value air_45394) { Globals& G = *now_; 
Value c2_45395 = get(h4_45392, NM(1831), SITE(52087)); Value L5_45396 = f5503(h4_45392, world_45393); double n3_45397 = (num(lengthOf(L5_45396, SITE(52088))) - 1.0); Value l_45398 = ({ Value t83510 = get(box11_45391, NM(7), SITE(52089)); add(t83510, Value((truthy(({ const Value t83509 = air_45394; !truthy(t83509) ? t83509 : Value(less(get(box11_45391, NM(4), SITE(52090)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45399 = (num(({ Value t83511 = get(box11_45391, NM(7), SITE(52091)); add(t83511, get(box11_45391, NM(4), SITE(52092))); })) - 16.0); bool slim4_45400 = less(get(box11_45391, NM(140), SITE(52093)), Value(34.0), 0); double base11_45401 = (num(({ Value t83512 = get(box11_45391, NM(8), SITE(52094)); add(t83512, get(box11_45391, NM(140), SITE(52095))); })) - (slim4_45400 ? 7.0 : 16.0)); double lo_45402 = num(({ const Value t83513 = global(NM(14), SITE(52096)); ({ Arr* t83514 = array(1); spread(t83514, L5_45396); const Value t83514r = invoke(t83513, NM(134), SITE(52097), t83514->a, uint32_t(t83514->n)); keep(t83514); t83514r; }); })); double hi_45403 = num(({ const Value t83515 = global(NM(14), SITE(52098)); ({ Arr* t83516 = array(1); spread(t83516, L5_45396); const Value t83516r = invoke(t83515, NM(130), SITE(52099), t83516->a, uint32_t(t83516->n)); keep(t83516); t83516r; }); })); double T6_45404 = Jmax(4.0, (num(get(box11_45391, NM(140), SITE(52100))) - (slim4_45400 ? 18.0 : 39.0))); double span7_45405 = Jmax(40.0, (hi_45403 - lo_45402));
Value me_45410 = ({ const Value t83517[] = {get(h4_45392, NM(81), SITE(52101)), get(c2_45395, NM(103), SITE(52102)), ({ Value t83518 = get(c2_45395, NM(103), SITE(52103)); add(t83518, get(c2_45395, NM(85), SITE(52104))); })}; call(G.clamp30_5469, undefined, t83517, uint32_t(3)); });
(void)({ const Value t83519 = listed({l_45398, Value(((base11_45401 - T6_45404) - 9.0)), Value(r4_45399), Value(base11_45401)}); set(h4_45392, NM(2084), t83519, SITE(52105)); t83519; });
(void)({ const Value t83520 = x_45390; invoke(t83520, NM(35), SITE(52106), nullptr, uint32_t(0)); });
(void)({ const Value t83521 = x_45390; invoke(t83521, NM(119), SITE(52107), nullptr, uint32_t(0)); });
(void)({ Value t83523 = get(c2_45395, NM(103), SITE(52108)); f5508(t83523, ({ Value t83522 = get(c2_45395, NM(103), SITE(52109)); add(t83522, get(c2_45395, NM(85), SITE(52110))); }), c2_45395, n3_45397, x_45390, l_45398, r4_45399, base11_45401, lo_45402, span7_45405, T6_45404, L5_45396); });
(void)({ const Value t83524 = x_45390; ({ const Value t83525[] = {Value(r4_45399), Value(base11_45401)}; invoke(t83524, NM(276), SITE(52111), t83525, uint32_t(2)); }); });
(void)({ const Value t83526 = x_45390; ({ const Value t83527[] = {l_45398, Value(base11_45401)}; invoke(t83526, NM(276), SITE(52112), t83527, uint32_t(2)); }); });
(void)({ const Value t83528 = x_45390; invoke(t83528, NM(277), SITE(52113), nullptr, uint32_t(0)); });
(void)({ const Value t83529 = (truthy(air_45394) ? TX(2924) : TX(2072)); set(x_45390, NM(27), t83529, SITE(52114)); t83529; });
(void)({ const Value t83530 = x_45390; invoke(t83530, NM(204), SITE(52115), nullptr, uint32_t(0)); });
if (truthy(air_45394)) {
{
(void)({ const double t83531 = 4.0; set(x_45390, NM(25), Value(t83531), SITE(52116)); t83531; });
(void)({ const Value t83532[] = {x_45390}; call(G.thin_5487, undefined, t83532, uint32_t(1)); });
}
}
(void)({ const double t83533 = 2.0; set(x_45390, NM(290), Value(t83533), SITE(52117)); t83533; });
(void)({ const Value t83534 = TX(225); set(x_45390, NM(303), t83534, SITE(52118)); t83534; });
(void)({ const Value t83535 = x_45390; invoke(t83535, NM(119), SITE(52119), nullptr, uint32_t(0)); });
(void)({ Value t83537 = get(c2_45395, NM(103), SITE(52120)); f5508(t83537, ({ Value t83536 = get(c2_45395, NM(103), SITE(52121)); add(t83536, get(c2_45395, NM(85), SITE(52122))); }), c2_45395, n3_45397, x_45390, l_45398, r4_45399, base11_45401, lo_45402, span7_45405, T6_45404, L5_45396); });
(void)({ const Value t83538 = (truthy(air_45394) ? TX(2925) : TX(2926)); set(x_45390, NM(289), t83538, SITE(52123)); t83538; });
(void)({ const Value t83539 = x_45390; invoke(t83539, NM(291), SITE(52124), nullptr, uint32_t(0)); });
if (less(me_45410, add(get(c2_45395, NM(103), SITE(52125)), Value(1.0)), 1)) {
{
(void)({ const Value t83540 = x_45390; invoke(t83540, NM(119), SITE(52126), nullptr, uint32_t(0)); });
(void)f5508(get(c2_45395, NM(103), SITE(52127)), me_45410, c2_45395, n3_45397, x_45390, l_45398, r4_45399, base11_45401, lo_45402, span7_45405, T6_45404, L5_45396);
(void)({ const Value t83541 = get(G.C_30, NM(1635), SITE(52128)); set(x_45390, NM(289), t83541, SITE(52129)); t83541; });
(void)({ const Value t83542 = x_45390; invoke(t83542, NM(291), SITE(52130), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83543[] = {x_45390, Value(r4_45399), Value(f5507(({ Value t83544 = get(c2_45395, NM(103), SITE(52131)); add(t83544, get(c2_45395, NM(85), SITE(52132))); }), base11_45401, lo_45402, span7_45405, T6_45404, c2_45395, n3_45397, L5_45396)), Value((slim4_45400 ? 0.8 : 1.0))}; call(G.FLAG_5494, undefined, t83543, uint32_t(4)); });
if (!slim4_45400) {
{
Value grey2_45422 = (truthy(air_45394) ? TX(235) : get(G.C_30, NM(215), SITE(52133)));
(void)({ const Value t83545[] = {x_45390, TX(2927), l_45398, Value((base11_45401 + 13.0)), Value(11.0), grey2_45422, TX(13), Value(600.0)}; call(G.label_60, undefined, t83545, uint32_t(8)); });
(void)({ const Value t83546[] = {x_45390, TX(2910), Value(r4_45399), Value((base11_45401 + 13.0)), Value(11.0), grey2_45422, TX(9), Value(600.0)}; call(G.label_60, undefined, t83546, uint32_t(8)); });
(void)({ const Value t83548 = ({ const Value t83547[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83547, uint32_t(2)); }); set(x_45390, NM(26), t83548, SITE(52134)); t83548; });
const Value t83551 = listOf(({ const Value t83549 = listed({TX(2927), TX(2910), get(c2_45395, NM(91), SITE(52135))}); ({ const Value t83550[] = {Value(function(w5509, "", 1, {x_45390}, 2))}; invoke(t83549, NM(16), SITE(52136), t83550, uint32_t(1)); }); })); Value a2_45423 = element(t83551, 0.0); Value b_45424 = element(t83551, 1.0); Value m3_45425 = element(t83551, 2.0);
if (({ Value t83552 = add(add(m3_45425, Value((2.0 * Jmax(num(a2_45423), num(b_45424))))), Value(16.0)); less(t83552, Value((r4_45399 - num(l_45398))), 0); })) {
(void)({ const Value t83553[] = {x_45390, get(c2_45395, NM(91), SITE(52137)), Value((num(add(l_45398, Value(r4_45399))) / 2.0)), Value((base11_45401 + 13.0)), Value(11.0), grey2_45422, TX(11), Value(600.0)}; call(G.label_60, undefined, t83553, uint32_t(8)); });
}
}
}
Value F_2_45411 = ({ const Value t83556 = ({ Arr* t83554 = array(1); spread(t83554, ({ const Value t83555 = get(get(h4_45392, NM(219), SITE(52138)), NM(1567), SITE(52139)); truthy(t83555) ? t83555 : Value(array()); })); Value{t83554}; }); ({ const Value t83557[] = {Value(function(w5510, "", 2, {}, 2))}; invoke(t83556, NM(78), SITE(52140), t83557, uint32_t(1)); }); });
for (Walk t83558(F_2_45411); t83558.next();) { Value q2_45429 = t83558.now();
{
Value px3_45430 = f5505((truthy(get(q2_45429, NM(1077), SITE(52143))) ? get(h4_45392, NM(81), SITE(52141)) : get(q2_45429, NM(103), SITE(52142))), l_45398, c2_45395, r4_45399); double py2_45431 = f5507((truthy(get(q2_45429, NM(1077), SITE(52146))) ? get(h4_45392, NM(81), SITE(52144)) : get(q2_45429, NM(103), SITE(52145))), base11_45401, lo_45402, span7_45405, T6_45404, c2_45395, n3_45397, L5_45396);
if (truthy(get(q2_45429, NM(1077), SITE(52147)))) {
{
(void)({ const Value t83559 = get(G.C_30, NM(1635), SITE(52148)); set(x_45390, NM(27), t83559, SITE(52149)); t83559; });
(void)({ const Value t83560 = TX(2928); set(x_45390, NM(289), t83560, SITE(52150)); t83560; });
(void)({ const double t83561 = 1.0; set(x_45390, NM(290), Value(t83561), SITE(52151)); t83561; });
(void)({ const Value t83562 = x_45390; invoke(t83562, NM(119), SITE(52152), nullptr, uint32_t(0)); });
(void)({ const Value t83563 = x_45390; ({ const Value t83564[] = {px3_45430, Value((py2_45431 - 2.0))}; invoke(t83563, NM(326), SITE(52153), t83564, uint32_t(2)); }); });
(void)({ const Value t83565 = x_45390; ({ const Value t83566[] = {Value((num(px3_45430) - 5.5)), Value((py2_45431 - 11.0))}; invoke(t83565, NM(276), SITE(52154), t83566, uint32_t(2)); }); });
(void)({ const Value t83567 = x_45390; ({ const Value t83568[] = {add(px3_45430, Value(5.5)), Value((py2_45431 - 11.0))}; invoke(t83567, NM(276), SITE(52155), t83568, uint32_t(2)); }); });
(void)({ const Value t83569 = x_45390; invoke(t83569, NM(277), SITE(52156), nullptr, uint32_t(0)); });
(void)({ const Value t83570 = x_45390; invoke(t83570, NM(204), SITE(52157), nullptr, uint32_t(0)); });
(void)({ const Value t83571 = x_45390; invoke(t83571, NM(291), SITE(52158), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83572 = x_45390; invoke(t83572, NM(119), SITE(52159), nullptr, uint32_t(0)); });
(void)({ const Value t83573 = x_45390; ({ const Value t83574[] = {px3_45430, Value(py2_45431), Value(3.6), Value(0.0), Value(G.TAU68_5470)}; invoke(t83573, NM(275), SITE(52160), t83574, uint32_t(5)); }); });
(void)({ const Value t83575 = (truthy(get(q2_45429, NM(143), SITE(52161))) ? TX(2929) : TX(309)); set(x_45390, NM(27), t83575, SITE(52162)); t83575; });
(void)({ const Value t83576 = x_45390; invoke(t83576, NM(204), SITE(52163), nullptr, uint32_t(0)); });
(void)({ const Value t83577 = TX(2928); set(x_45390, NM(289), t83577, SITE(52164)); t83577; });
(void)({ const double t83578 = 1.2; set(x_45390, NM(290), Value(t83578), SITE(52165)); t83578; });
(void)({ const Value t83579 = x_45390; invoke(t83579, NM(291), SITE(52166), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83580 = x_45390; invoke(t83580, NM(40), SITE(52167), nullptr, uint32_t(0)); });
return undefined;
}
// builder 171717
Value f5549(Value K2_45659) { Globals& G = *now_; 
Box* HANDS3_45661 = box();
Box* FAULTS2_45662 = box();
Box* GEAR2_45663 = box();
Box* RIVALS2_45664 = box();
Box* note2_45665 = box();
Box* pay3_45666 = box();
Box* cash3_45667 = box();
Box* known5_45670 = box();
Box* stamp3_45672 = box();
Box* own9_45673 = box();
Box* ready7_45674 = box();
Box* between6_45676 = box();
Box* pick7_45677 = box();
Box* die2_45678 = box();
Box* ch2_45679 = box();
Box* go4_45680 = box();
Box* cond2_45681 = box();
Box* carName2_45682 = box();
Box* ours3_45683 = box();
Box* the2_45684 = box();
Box* a2_45686 = box();
Box* makeCar2_45687 = box();
Box* he2_45688 = box();
Box* his2_45689 = box();
Box* cap5_45690 = box();
Box* low9_45691 = box();
Box* money2_45692 = box();
Box* round53_45693 = box();
Box* clamp67_45694 = box();
Box* sec7_45695 = box();
Box* par_45696 = box();
Box* needs2_45697 = box();
Box* worth3_45699 = box();
Box* canHave2_45700 = box();
Box* show4_45701 = box();
Box* sponsorOffers2_45702 = box();
Box* OWNED2_45719 = box();
Box* bodily_45720 = box();
Box* fell_45728 = box();
Value did_45723 = Value(function(w5554, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(the2_45684), 0), Value(reinterpret_cast<uint64_t>(canHave2_45700), 0), Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(known5_45670), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45702), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45719), 0)}, 0));
fell_45728->v = Value(function(w5563, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0)}, 0));
Value answer3_45733 = Value(function(w5568, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(a2_45686), 0), Value(reinterpret_cast<uint64_t>(own9_45673), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), Value(reinterpret_cast<uint64_t>(worth3_45699), 0), Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(show4_45701), 0), Value(reinterpret_cast<uint64_t>(money2_45692), 0), Value(reinterpret_cast<uint64_t>(between6_45676), 0), Value(reinterpret_cast<uint64_t>(known5_45670), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45719), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45687), 0), Value(reinterpret_cast<uint64_t>(pick7_45677), 0), Value(reinterpret_cast<uint64_t>(carName2_45682), 0), Value(reinterpret_cast<uint64_t>(low9_45691), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 0));
Value week2_45734 = Value(function(w5570, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(die2_45678), 0), Value(reinterpret_cast<uint64_t>(own9_45673), 0), Value(reinterpret_cast<uint64_t>(fell_45728), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45664), 0), Value(reinterpret_cast<uint64_t>(he2_45688), 0), Value(reinterpret_cast<uint64_t>(his2_45689), 0), Value(reinterpret_cast<uint64_t>(a2_45686), 0)}, 0));
Value door5_45740 = Value(function(w5576, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(die2_45678), 0)}, 0));
Value page4_45741 = Value(function(w5581, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45673), 0), K2_45659, Value(reinterpret_cast<uint64_t>(ours3_45683), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(sec7_45695), 0), Value(reinterpret_cast<uint64_t>(par_45696), 0), Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(go4_45680), 0), Value(reinterpret_cast<uint64_t>(money2_45692), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(low9_45691), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0), Value(reinterpret_cast<uint64_t>(ready7_45674), 0), Value(reinterpret_cast<uint64_t>(cond2_45681), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0), Value(reinterpret_cast<uint64_t>(clamp67_45694), 0), Value(reinterpret_cast<uint64_t>(needs2_45697), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45663), 0), Value(reinterpret_cast<uint64_t>(die2_45678), 0)}, 0));
Value wonder_45745 = Value(function(w5597, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(ours3_45683), 0), K2_45659, Value(reinterpret_cast<uint64_t>(ch2_45679), 0)}, 0));
const Value t84098 = K2_45659; needObject(t84098); Value CARS7_45660 = get(t84098, NM(2106), SITE(52601)); HANDS3_45661->v = get(t84098, NM(2107), SITE(52602)); FAULTS2_45662->v = get(t84098, NM(2108), SITE(52603)); GEAR2_45663->v = get(t84098, NM(2109), SITE(52604)); RIVALS2_45664->v = get(t84098, NM(2110), SITE(52605)); note2_45665->v = get(t84098, NM(717), SITE(52606)); pay3_45666->v = get(t84098, NM(1085), SITE(52607)); cash3_45667->v = get(t84098, NM(951), SITE(52608)); Value evening3_45668 = get(t84098, NM(2111), SITE(52609)); Value need3_45669 = get(t84098, NM(1328), SITE(52610)); known5_45670->v = get(t84098, NM(833), SITE(52611)); Value learn3_45671 = get(t84098, NM(2112), SITE(52612)); stamp3_45672->v = get(t84098, NM(1463), SITE(52613)); own9_45673->v = get(t84098, NM(459), SITE(52614)); ready7_45674->v = get(t84098, NM(2113), SITE(52615)); Value hit3_45675 = get(t84098, NM(860), SITE(52616)); between6_45676->v = get(t84098, NM(1500), SITE(52617)); pick7_45677->v = get(t84098, NM(1137), SITE(52618)); die2_45678->v = get(t84098, NM(2114), SITE(52619)); ch2_45679->v = get(t84098, NM(1261), SITE(52620)); go4_45680->v = get(t84098, NM(1136), SITE(52621)); cond2_45681->v = get(t84098, NM(2115), SITE(52622)); carName2_45682->v = get(t84098, NM(2116), SITE(52623)); ours3_45683->v = get(t84098, NM(783), SITE(52624)); the2_45684->v = get(t84098, NM(2117), SITE(52625)); Value The2_45685 = get(t84098, NM(2118), SITE(52626)); a2_45686->v = get(t84098, NM(60), SITE(52627)); makeCar2_45687->v = get(t84098, NM(2119), SITE(52628)); he2_45688->v = get(t84098, NM(1017), SITE(52629)); his2_45689->v = get(t84098, NM(2120), SITE(52630)); cap5_45690->v = get(t84098, NM(440), SITE(52631)); low9_45691->v = get(t84098, NM(433), SITE(52632)); money2_45692->v = get(t84098, NM(2121), SITE(52633)); round53_45693->v = get(t84098, NM(2122), SITE(52634)); clamp67_45694->v = get(t84098, NM(1610), SITE(52635)); sec7_45695->v = get(t84098, NM(141), SITE(52636)); par_45696->v = get(t84098, NM(2022), SITE(52637)); needs2_45697->v = get(t84098, NM(2123), SITE(52638)); Value free4_45698 = get(t84098, NM(710), SITE(52639)); worth3_45699->v = get(t84098, NM(2124), SITE(52640)); canHave2_45700->v = get(t84098, NM(2125), SITE(52641)); show4_45701->v = get(t84098, NM(233), SITE(52642)); sponsorOffers2_45702->v = get(t84098, NM(2126), SITE(52643));





OWNED2_45719->v = listed({TX(3005), TX(1567), TX(2876), TX(3006), TX(3007), TX(627), TX(2559), TX(165), TX(3008), TX(2577), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014), TX(3015), TX(3016)}); bodily_45720->v = Value(function(w5619, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2));



Value A3_45726 = made(SHAPE(830), {Value(function(w5625, "rumour", 2, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, evening3_45668, Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(the2_45684), 0)}, 0)), Value(function(w5627, "engine", 4, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(ready7_45674), 0), evening3_45668, Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), Value(reinterpret_cast<uint64_t>(show4_45701), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(the2_45684), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), Value(reinterpret_cast<uint64_t>(between6_45676), 0), Value(reinterpret_cast<uint64_t>(canHave2_45700), 0), hit3_45675, Value(reinterpret_cast<uint64_t>(pick7_45677), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(money2_45692), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0)}, 0)), Value(function(w5632, "begin", 3, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(ready7_45674), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), K2_45659, Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45719), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 0)), Value(function(w5638, "step", 4, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), K2_45659, Value(reinterpret_cast<uint64_t>(note2_45665), 0), The2_45685, hit3_45675, did_45723, Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0), Value(reinterpret_cast<uint64_t>(show4_45701), 0), Value(reinterpret_cast<uint64_t>(clamp67_45694), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(the2_45684), 0), Value(reinterpret_cast<uint64_t>(canHave2_45700), 0), Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(known5_45670), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45702), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45719), 0)}, 0)), Value(function(w5639, "rest", 2, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), did_45723, hit3_45675, Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0), Value(reinterpret_cast<uint64_t>(show4_45701), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(carName2_45682), 0), Value(reinterpret_cast<uint64_t>(money2_45692), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(the2_45684), 0), Value(reinterpret_cast<uint64_t>(canHave2_45700), 0), Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(known5_45670), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45702), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45719), 0)}, 0)), Value(function(w5642, "unswap", 2, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), K2_45659}, 0)), Value(function(w5644, "sellengine", 2, {free4_45698, need3_45669, Value(reinterpret_cast<uint64_t>(pay3_45666), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(money2_45692), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0)}, 0)), Value(function(w5647, "dream", 3, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(between6_45676), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(die2_45678), 0)}, 0)), Value(function(w5648, "idle", 2, {free4_45698, Value(reinterpret_cast<uint64_t>(own9_45673), 0), need3_45669, Value(reinterpret_cast<uint64_t>(ready7_45674), 0), Value(reinterpret_cast<uint64_t>(fell_45728), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0)}, 0))});

Value SITS5_45731 = made(SHAPE(831), {made(SHAPE(832), {Value(2.0), Value(function(w5653, "ok", 0, {}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5654, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45673), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0)}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5655, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45673), 0), Value(reinterpret_cast<uint64_t>(stamp3_45672), 0)}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5656, "ok", 0, {}, 2))})});

Value late3_45735 = Value(function(w5658, "late3", 1, {answer3_45733, Value(reinterpret_cast<uint64_t>(stamp3_45672), 0), Value(reinterpret_cast<uint64_t>(note2_45665), 0), Value(reinterpret_cast<uint64_t>(a2_45686), 0), Value(reinterpret_cast<uint64_t>(own9_45673), 0), Value(reinterpret_cast<uint64_t>(cash3_45667), 0), Value(reinterpret_cast<uint64_t>(pay3_45666), 0), Value(reinterpret_cast<uint64_t>(worth3_45699), 0), Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(show4_45701), 0), Value(reinterpret_cast<uint64_t>(money2_45692), 0), Value(reinterpret_cast<uint64_t>(between6_45676), 0), Value(reinterpret_cast<uint64_t>(known5_45670), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45719), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45687), 0), Value(reinterpret_cast<uint64_t>(pick7_45677), 0), Value(reinterpret_cast<uint64_t>(carName2_45682), 0), Value(reinterpret_cast<uint64_t>(low9_45691), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2));
Value seen4_45736 = Value(function(w5659, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45681), 0)}, 2));


Value shelfGroup_45746 = Value(function(w5665, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45690), 0), Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(cond2_45681), 0), Value(reinterpret_cast<uint64_t>(round53_45693), 0)}, 2));
return made(SHAPE(833), {A3_45726, SITS5_45731, week2_45734, late3_45735, answer3_45733, did_45723, fell_45728->v, seen4_45736, door5_45740, page4_45741, wonder_45745, shelfGroup_45746, Value(function(w5670, "price", 1, {}, 2)), Value(function(w5671, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// function 172136
Value w5587(const Call& c) { (void)c;   const Value k_45861 = c.fn->held_()[0];  Value e_45868 = c[0]; 
return Value(equal(get(e_45868, NM(152), SITE(53069)), k_45861));
}
// function 174036
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46524 = c.fn->held_()[0]; const Value s2_46523 = c.fn->held_()[1];  Value id_46526 = c[0]; 
return ({ const Value t86132 = ({ const Value t86128 = get(element(G.RIVALS_5820, id_46526), NM(2310), SITE(54655)); ({ const Value t86129[] = {cls_46524}; invoke(t86128, NM(443), SITE(54656), t86129, uint32_t(1)); }); }); !truthy(t86132) ? t86132 : Value(({ Value t86131 = get(element(get(s2_46523, NM(2181), SITE(54657)), id_46526), NM(143), SITE(54658)); less(t86131, ({ const Value t86130[] = {s2_46523}; call(G.stamp2_5870, undefined, t86130, uint32_t(1)); }), 2); })); });
}
// function 174154
Value w5800(const Call& c) { (void)c;   const Value i2_46560 = c.fn->held_()[0];  Value c2_46561 = c[0]; 
return Value(equal(get(c2_46561, NM(532), SITE(54713)), i2_46560));
}
// function 174359
Value w5830(const Call& c) { (void)c;     Value l_46661 = c[0]; 
return get(l_46661, NM(123), SITE(55060));
}
// function 174392
Value w5837(const Call& c) { (void)c;   Box* i_46673 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46675 = c[0]; 
return Value(({ Value t86719 = get(get(l_46675, NM(1146), SITE(55149)), NM(532), SITE(55150)); equal(t86719, i_46673->v); }));
}
// function 174596
Value w5865(const Call& c) { (void)c;   const Value what_46770 = c.fn->held_()[0];  Value x_46783 = c[0]; 
return Value(!equal(get(x_46783, NM(116), SITE(55409)), what_46770));
}
// function 176311
Value w5944(const Call& c) { (void)c;     Value x_47100 = c[0]; 
return ({ const Value t88446 = regex(TX(3815), ""); ({ const Value t88447[] = {x_47100}; invoke(t88446, NM(72), SITE(56953), t88447, uint32_t(1)); }); });
}
// function 176494
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value l_47152 = c[0]; 
return Value(!truthy(({ const Value t88715 = G.GONE2_5151; ({ const Value t88716[] = {get(get(l_47152, NM(1146), SITE(57203)), NM(532), SITE(57204))}; invoke(t88715, NM(84), SITE(57205), t88716, uint32_t(1)); }); })));
}
// wreck 177534
Value w6032(const Call& c) { Globals& G = *now_; (void)c;     Value p_47377 = c[0]; Value x_47378 = c[1]; Value y_47379 = c[2]; Value k_47380 = c[3]; const Value t89399 = listOf(c[4]); Value i_47381 = element(t89399, 0.0); Value coat3_47382 = element(t89399, 1.0); Value u_47383 = element(t89399, 2.0); Value hollow_47384 = c[5]; 
Value A3_47385 = element(G.ART2_708, i_47381); Value n3_47386 = lengthOf(get(A3_47385, NM(236), SITE(57722)), SITE(57723)); Value off3_47387 = (less(u_47383, Value(0.25), 1) ? (less(u_47383, Value(0.5), 1) ? ({ const Value t89400 = get(A3_47385, NM(236), SITE(57724)); ({ const Value t89401[] = {Value(function(w6033, "", 2, {}, 2))}; invoke(t89400, NM(16), SITE(57725), t89401, uint32_t(1)); }); }) : listed({Value((num(n3_47386) - 1.0))})) : null);
(void)({ const Value t89402 = p_47377; ({ const Value t89403[] = {i_47381, x_47378, y_47379, k_47380, made(SHAPE(993), {coat3_47382, Value(1.0), off3_47387, hollow_47384})}; invoke(t89402, NM(1146), SITE(57726), t89403, uint32_t(5)); }); });
if (truthy(off3_47387)) {
for (Walk t89404(off3_47387); t89404.next();) { Value q2_47390 = t89404.now();
(void)({ const Value t89405 = p_47377; ({ const Value t89406[] = {Value((num(add(x_47378, Value((num(get(element(get(A3_47385, NM(236), SITE(57727)), q2_47390), NM(7), SITE(57728))) * num(k_47380))))) - 0.02)), y_47379, Value(0.04), Value(((num(get(element(get(A3_47385, NM(236), SITE(57729)), q2_47390), NM(8), SITE(57730))) * num(k_47380)) * 0.8)), TX(4089), Value(0.0)}; invoke(t89405, NM(61), SITE(57731), t89406, uint32_t(6)); }); });
}
}
if (less(u_47383, Value(0.75), 1)) {
(void)({ const Value t89407 = p_47377; ({ const Value t89408[] = {add(x_47378, Value((0.1 * num(k_47380)))), add(y_47379, Value((0.3 * num(k_47380)))), Value((0.5 * num(k_47380))), Value((0.5 * num(k_47380))), TX(376), Value(0.0)}; invoke(t89407, NM(61), SITE(57732), t89408, uint32_t(6)); }); });
}
return undefined;
}
// function 178276
Value w6109(const Call& c) { (void)c;   const Value s2_47615 = c.fn->held_()[0];  Value p2_47634 = c[0]; 
return f6112(p2_47634, ({ const Value t89942 = get(s2_47615, NM(1952), SITE(58098)); !t89942.none() ? t89942 : Value(0.4); }));
}
// function 179997
Value w6261(const Call& c) { (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const Value R6_48096 = c.fn->held_()[2]; const Value d_48098 = c.fn->held_()[3];  Value p2_48189 = c[0]; 
double S03_48190 = (L5_48102 * 0.1);
(void)({ const Value t91313 = p2_48189; ({ const Value t91314[] = {listed({listed({Value(S03_48190), Value(0.82)}), listed({Value((S03_48190 + 3.1)), Value(0.82)}), listed({Value((S03_48190 + 3.1)), Value(2.15)}), listed({Value((S03_48190 + 2.7)), Value(2.15)})}), ({ const Value t91315[] = {TX(4447)}; call(dim15_48099, undefined, t91315, uint32_t(1)); })}; invoke(t91313, NM(124), SITE(58824), t91314, uint32_t(2)); }); });
{ double r4_48192 = 0.0;
for (; (r4_48192 < 6.0); (r4_48192 = (r4_48192 + 1.0))) {
{
double y_48193 = (0.95 + (r4_48192 * 0.2)); double a2_48194 = ((S03_48190 + 0.4) + (r4_48192 * 0.42));
{ double q2_48195 = a2_48194;
for (; (q2_48195 < (S03_48190 + 3.0)); (void)(q2_48195 = (q2_48195 + 0.13))) {
if (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t91318 = p2_48189; ({ const Value t91319[] = {Value(q2_48195), Value((y_48193 + 0.1)), Value(0.05), ({ const Value t91320[] = {({ Value t91321 = listed({TX(4448), TX(1837), TX(4162), TX(1944), TX(4449), TX(661)}); element(t91321, double(i32((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_48099, undefined, t91320, uint32_t(1)); }), Value(0.0)}; invoke(t91318, NM(171), SITE(58825), t91319, uint32_t(5)); }); });
(void)({ const Value t91322 = p2_48189; ({ const Value t91323[] = {Value(q2_48195), Value((y_48193 + 0.19)), Value(0.034), ({ const Value t91324[] = {({ Value t91325 = listed({TX(4450), TX(4451), TX(4144)}); element(t91325, double(i32((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_48099, undefined, t91324, uint32_t(1)); }), Value(0.0)}; invoke(t91322, NM(171), SITE(58826), t91323, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t91326 = p2_48189; ({ const Value t91327[] = {listed({listed({Value((S03_48190 + 2.2)), Value(2.55)}), listed({Value((S03_48190 + 3.35)), Value(2.75)}), listed({Value((S03_48190 + 3.35)), Value(2.68)}), listed({Value((S03_48190 + 2.2)), Value(2.47)})}), ({ const Value t91328[] = {TX(4133)}; call(dim15_48099, undefined, t91328, uint32_t(1)); })}; invoke(t91326, NM(124), SITE(58827), t91327, uint32_t(2)); }); });
(void)({ const Value t91329 = p2_48189; ({ const Value t91330[] = {Value((S03_48190 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t91331[] = {TX(1885)}; call(dim15_48099, undefined, t91331, uint32_t(1)); }), Value(0.0)}; invoke(t91329, NM(61), SITE(58828), t91330, uint32_t(6)); }); });
double T03_48191 = (L5_48102 * 0.56);
(void)({ const Value t91332 = p2_48189; ({ const Value t91333[] = {Value(T03_48191), Value(0.8), Value(0.9), Value(2.5), ({ const Value t91334[] = {TX(1838)}; call(dim15_48099, undefined, t91334, uint32_t(1)); })}; invoke(t91332, NM(61), SITE(58829), t91333, uint32_t(5)); }); });
(void)({ const Value t91335 = p2_48189; ({ const Value t91336[] = {Value((T03_48191 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t91337[] = {TX(1869)}; call(dim15_48099, undefined, t91337, uint32_t(1)); })}; invoke(t91335, NM(61), SITE(58830), t91336, uint32_t(5)); }); });
(void)({ const Value t91338 = p2_48189; ({ const Value t91339[] = {Value((T03_48191 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_48098, Value(0.5), 0) ? TX(4419) : ({ const Value t91340[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_48099, undefined, t91340, uint32_t(1)); }))}; invoke(t91338, NM(61), SITE(58831), t91339, uint32_t(5)); }); });
(void)({ const Value t91341 = p2_48189; ({ const Value t91342[] = {Value((T03_48191 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t91341, NM(61), SITE(58832), t91342, uint32_t(5)); }); });
(void)({ const Value t91343 = p2_48189; ({ const Value t91344[] = {TX(4452), Value((T03_48191 + 0.45)), Value(2.5), Value(0.2), TX(4453), TX(11), Value(600.0)}; invoke(t91343, NM(174), SITE(58833), t91344, uint32_t(7)); }); });
(void)({ const Value t91345 = p2_48189; ({ const Value t91346[] = {TX(4454), Value((T03_48191 + 0.45)), Value(2.12), Value(0.085), ({ const Value t91347[] = {TX(4455)}; call(dim15_48099, undefined, t91347, uint32_t(1)); })}; invoke(t91345, NM(174), SITE(58834), t91346, uint32_t(5)); }); });
(void)({ const Value t91348 = p2_48189; ({ const Value t91349[] = {TX(4456), Value((T03_48191 + 0.45)), Value(2.0), Value(0.085), ({ const Value t91350[] = {TX(4455)}; call(dim15_48099, undefined, t91350, uint32_t(1)); })}; invoke(t91348, NM(174), SITE(58835), t91349, uint32_t(5)); }); });
for (Walk t91351(listed({Value((L5_48102 * 0.04)), Value((L5_48102 * 0.5)), Value((L5_48102 * 0.97))})); t91351.next();) { Value a2_48196 = t91351.now();
{
(void)({ const Value t91352 = p2_48189; ({ const Value t91353[] = {a2_48196, Value(0.8), Value(0.07), Value(3.3), ({ const Value t91354[] = {TX(1843)}; call(dim15_48099, undefined, t91354, uint32_t(1)); }), Value(0.0)}; invoke(t91352, NM(61), SITE(58836), t91353, uint32_t(6)); }); });
(void)({ const Value t91355 = p2_48189; ({ const Value t91356[] = {Value((num(a2_48196) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t91357[] = {TX(4457)}; call(dim15_48099, undefined, t91357, uint32_t(1)); })}; invoke(t91355, NM(61), SITE(58837), t91356, uint32_t(5)); }); });
for (Walk t91358(listed({Value((-0.1)), Value(0.14)})); t91358.next();) { Value q2_48197 = t91358.now();
{
(void)({ const Value t91359 = p2_48189; ({ const Value t91360[] = {add(a2_48196, q2_48197), Value(4.1), Value(0.07), (less(d_48098, Value(0.5), 0) ? TX(4458) : ({ const Value t91361[] = {TX(4459)}; call(dim15_48099, undefined, t91361, uint32_t(1)); })), Value(0.0)}; invoke(t91359, NM(171), SITE(58838), t91360, uint32_t(5)); }); });
if (less(d_48098, Value(0.5), 0)) {
(void)({ const Value t91362 = p2_48189; ({ const Value t91363[] = {add(a2_48196, q2_48197), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t91362, NM(470), SITE(58839), t91363, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t91364 = p2_48189; ({ const Value t91365[] = {Value(0.0), Value(0.0), Value(L5_48102), Value(0.86), ({ const Value t91366[] = {TX(4460)}; call(dim15_48099, undefined, t91366, uint32_t(1)); })}; invoke(t91364, NM(61), SITE(58840), t91365, uint32_t(5)); }); });
{ double a2_48198 = 0.0;
for (; (a2_48198 < L5_48102); (void)(a2_48198 = (a2_48198 + 1.2))) {
(void)({ const Value t91368 = p2_48189; ({ const Value t91369[] = {listed({listed({Value(a2_48198), Value(0.0)}), listed({Value(a2_48198), Value(0.86)})}), TX(4461), Value(0.012)}; invoke(t91368, NM(117), SITE(58841), t91369, uint32_t(3)); }); });
} }
(void)({ const Value t91370 = p2_48189; ({ const Value t91371[] = {Value(0.0), Value(0.8), Value(L5_48102), Value(0.07), ({ const Value t91372[] = {TX(4378)}; call(dim15_48099, undefined, t91372, uint32_t(1)); }), Value(0.0)}; invoke(t91370, NM(61), SITE(58842), t91371, uint32_t(6)); }); });
(void)({ const Value t91373 = p2_48189; ({ const Value t91374[] = {TX(4462), Value((L5_48102 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91375[] = {TX(4463)}; call(dim15_48099, undefined, t91375, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91373, NM(174), SITE(58843), t91374, uint32_t(7)); }); });
return undefined;
}
// function 180815
Value w6327(const Call& c) { (void)c;     Value p2_48360 = c[0]; 
return ({ const Value t92002 = p2_48360; ({ const Value t92003[] = {Value(0.0), Value(0.0), Value(function(w6328, "", 1, {}, 2)), Value((-0.02))}; invoke(t92002, NM(638), SITE(59176), t92003, uint32_t(4)); }); });
}
// function 181039
Value w6336(const Call& c) { (void)c;   const Value p2_48386 = c.fn->held_()[0];  const Value t92067 = listOf(c[0]); Value a2_48387 = element(t92067, 0.0); Value b_48388 = element(t92067, 1.0); Value h4_48389 = element(t92067, 2.0); 
(void)({ const Value t92068 = p2_48386; ({ const Value t92069[] = {Value((num(b_48388) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48387, Value(0.0)}; invoke(t92068, NM(61), SITE(59233), t92069, uint32_t(6)); }); });
(void)({ const Value t92070 = p2_48386; ({ const Value t92071[] = {b_48388, Value(0.15), Value(0.022), TX(4578), Value(0.0)}; invoke(t92070, NM(171), SITE(59234), t92071, uint32_t(5)); }); });
(void)({ const Value t92072 = p2_48386; ({ const Value t92073[] = {Value((num(b_48388) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48389, Value(0.0)}; invoke(t92072, NM(61), SITE(59235), t92073, uint32_t(6)); }); });
return undefined;
}
// function 181845
Value w6372(const Call& c) { (void)c;     Value p2_48502 = c[0]; 
return f6353(p2_48502, undefined);
}
// function 182190
Value w6467(const Call& c) { (void)c;   const Value P15_48777 = c.fn->held_()[0];  Value m3_48794 = c[0]; 
return ({ const Value t92932 = ({ const Value t92930 = m3_48794; !truthy(t92930) ? t92930 : Value(({ Value t92929 = get(m3_48794, NM(7), SITE(59747)); less(t92929, Value((num(get(P15_48777, NM(12), SITE(59748))) - 0.5)), 1); })); }); !truthy(t92932) ? t92932 : Value(({ Value t92931 = get(m3_48794, NM(7), SITE(59749)); less(t92931, add(get(P15_48777, NM(526), SITE(59750)), Value(0.4)), 0); })); });
}
// paint3 182438
Value f6532(Value c2_48986) { 
Value old3_48987 = ({ const Value t93312 = get(c2_48986, NM(123), SITE(60012)); !t93312.none() ? t93312 : Value(0.0); }); Value wild3_48988 = ({ const bool t93315 = equal(Value(kindOf(get(c2_48986, NM(1232), SITE(60013)))), TX(495)); !t93315 ? Value(t93315) : ({ const Value t93313 = get(c2_48986, NM(1232), SITE(60014)); ({ const Value t93314[] = {TX(4768)}; invoke(t93313, NM(201), SITE(60015), t93314, uint32_t(1)); }); }); });
return ((equal(get(c2_48986, NM(425), SITE(60016)), TX(3159)) && !truthy(wild3_48988)) ? f6533(c2_48986, old3_48987) : f6541(c2_48986, old3_48987, wild3_48988));
}
// on52 182600
Value f6557(double n4_49144, bool one11_49123) { Globals& G = *now_; 
return (one11_49123 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93589[] = {({ Value t93591 = G.STAR2_6305; element(t93591, double(i32(num(({ const Value t93590[] = {Value(n4_49144), Value(0.0), Value(4.0)}; call(G.clamp54_6297, undefined, t93590, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6304, undefined, t93589, uint32_t(1)); }));
}
// function 182798
Value w6612(const Call& c) { (void)c;   const Value t_49320 = c.fn->held_()[0];  Value q2_49327 = c[0]; 
return Value((less(t_49320, q2_49327, 0) ? 0.0 : std::exp(((-(num(t_49320) - num(q2_49327))) * 14.0))));
}
// at 182906
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49399 = c.fn->held_()[0]; const bool mix_2_49403 = truthy(c.fn->held_()[1]); const double mx_49402 = num(c.fn->held_()[2]); const Value d_49401 = c.fn->held_()[3]; const Value G23_49400 = c.fn->held_()[4];  Value t_49404 = c[0]; 
Value m3_49405 = ({ Value t94035 = get(c2_49399, NM(425), SITE(60420)); Value t94036 = ((mix_2_49403 && equal(get(c2_49399, NM(425), SITE(60421)), TX(3161))) ? listed({listed({Value(0.0), Value((mx_49402 + (num(d_49401) * 0.25))), TX(509), made(SHAPE(182), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49402), TX(4670), made(SHAPE(182), {(mix_2_49403 ? TX(1583) : TX(4835))})}), listed({Value(2.2), Value(mx_49402), (mix_2_49403 ? TX(1567) : TX(1446))}), listed({Value(3.1), Value(mx_49402), TX(4392)})})); f6115(t_49404, t94035, t94036, made(SHAPE(273), {Value((-num(d_49401)))})); });
if (equal(get(m3_49405, NM(361), SITE(60422)), TX(4670))) {
(void)({ double t94037 = (mx_49402 - (num(d_49401) * 0.5)); f6116(m3_49405, Value(t94037), get(G23_49400, NM(2419), SITE(60423)), undefined); });
}
if (equal(get(m3_49405, NM(84), SITE(60424)), TX(31))) {
{
(void)f6116(m3_49405, Value((mx_49402 - (num(d_49401) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1144), {made(SHAPE(1145), {Value(({ Value t94040 = ({ const Value t94038[] = {t_49404, Value(0.06), Value(0.4)}; call(G.S39_6300, undefined, t94038, uint32_t(3)); }); (num(t94040) * (1.0 - num(({ const Value t94039[] = {t_49404, Value(3.3), Value(3.65)}; call(G.S39_6300, undefined, t94039, uint32_t(3)); })))); })), Value((mix_2_49403 ? (0.009 * std::sin((num(t_49404) * 74.0))) : 0.0)), Value(false)}), listed({m3_49405}), (((equal(get(c2_49399, NM(425), SITE(60425)), TX(3161)) && equal(get(G23_49400, NM(83), SITE(60426)), TX(2744))) && !truthy(get(G23_49400, NM(148), SITE(60427)))) ? listed({Value(function(w6635, "", 1, {}, 2))}) : Value(array())), ((mix_2_49403 && equal(get(c2_49399, NM(425), SITE(60430)), TX(3161))) ? listed({Value((mx_49402 + (num(d_49401) * 0.02))), Value(1.14), get(G23_49400, NM(2149), SITE(60428)), get(G23_49400, NM(2419), SITE(60429))}) : null)});
}
// fuelOn 197196
Value f6878() { Globals& G = *now_; 
if ((less(get(get(G.host4_6791, NM(219), SITE(62659)), NM(2596), SITE(62660)), Value(0.0), 2) && less(get(get(G.host4_6791, NM(219), SITE(62661)), NM(1992), SITE(62662)), Value(2.0), 0))) {
return ({ const Value t96562 = G.host4_6791; ({ const Value t96563[] = {TX(54), made(SHAPE(1228), {Value(Jmin(10.0, num(get(get(get(G.S43_6810, NM(1146), SITE(62663)), NM(752), SITE(62664)), NM(130), SITE(62665)))))})}; invoke(t96562, NM(2539), SITE(62666), t96563, uint32_t(2)); }); });
}
(void)({ Value t96566 = G.tour_7129; ({ const bool t96565 = ({ const bool t96564 = true; set(G.tour_7129, NM(2597), Value(t96564), SITE(62667)); t96564; }); set(t96566, NM(751), Value(t96565), SITE(62668)); t96565; }); });
(void)({ const Value t96567[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96567, uint32_t(1)); });
if (less(get(G.HUD_71, NM(474), SITE(62669)), Value(2.0), 1)) {
{
(void)({ const Value t96568 = get(G.body2_6784, NM(18), SITE(62670)); ({ const Value t96569[] = {TX(3232)}; invoke(t96568, NM(307), SITE(62671), t96569, uint32_t(1)); }); });
(void)({ const Value t96570[] = {G.tellT_7131}; call(global(NM(1335), SITE(62672)), undefined, t96570, uint32_t(1)); });
(void)(G.tellT_7131 = ({ const Value t96571[] = {Value(function(w6879, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62673)), undefined, t96571, uint32_t(2)); }));
}
}
return undefined;
}
// clock7 198088
Value f6908(Value t_50475) { Globals& G = *now_; 
Value time_50476 = ({ const Value t97007 = ({ const Value t97006 = get(get(G.S43_6810, NM(563), SITE(63158)), NM(2105), SITE(63159)); !t97006.none() ? t97006 : get(t_50475, NM(2626), SITE(63160)); }); ({ const Value t97008[] = {Value((truthy(get(get(G.S43_6810, NM(563), SITE(63161)), NM(2105), SITE(63162))) ? 3.0 : 2.0))}; invoke(t97007, NM(437), SITE(63163), t97008, uint32_t(1)); }); }); Value r4_50477 = call(G.rivalData_6843, undefined, nullptr, uint32_t(0)); Value R6_50478 = get(G.HUD_71, NM(563), SITE(63164)); Value up__50479 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50480 = TX(2);
(void)({ const Value t97009[] = {r4_50477}; call(G.beside7_7215, undefined, t97009, uint32_t(1)); });
if (truthy(({ const Value t97013 = ({ const Value t97011 = ({ const Value t97010 = r4_50477; !truthy(t97010) ? t97010 : Value(less(get(t_50475, NM(1913), SITE(63165)), Value(2.0), 3)); }); !truthy(t97011) ? t97011 : Value(less(get(t_50475, NM(1912), SITE(63166)), Value(1.0), 1)); }); !truthy(t97013) ? t97013 : Value(!truthy(({ const Value t97012 = get(r4_50477, NM(780), SITE(63167)); !truthy(t97012) ? t97012 : Value(less(lengthOf(get(r4_50477, NM(1912), SITE(63168)), SITE(63169)), Value(2.0), 0)); }))); }))) {
{
Value g_50481 = get(r4_50477, NM(1912), SITE(63170)); Value FIN_50482 = get(get(get(G.S43_6810, NM(1146), SITE(63171)), NM(1565), SITE(63172)), NM(1853), SITE(63173)); double p_50483 = Jmin(num(get(t_50475, NM(1912), SITE(63174))), num(FIN_50482));
if ((looseEqual(get(get(G.S43_6810, NM(563), SITE(63175)), NM(359), SITE(63176)), null) || less(get(t_50475, NM(1912), SITE(63177)), FIN_50482, 0))) {
{
double k_50485 = 1.0;
while ((({ double t97014 = k_50485; (t97014 < (num(lengthOf(g_50481, SITE(63178))) - 1.0)); }) && less(element(g_50481, k_50485), Value(p_50483), 0))) {
(k_50485 = (k_50485 + 1.0));
}
(void)({ Value t97022 = get(G.S43_6810, NM(563), SITE(63181)); ({ const double t97021 = ({ double t97020 = ({ Value t97016 = get(t_50475, NM(97), SITE(63179)); (num(t97016) - num(({ const Value t97015 = get(r4_50477, NM(859), SITE(63180)); truthy(t97015) ? t97015 : Value(0.0); }))); }); (t97020 - (({ double t97019 = (k_50485 - 1.0); (t97019 + ({ double t97018 = (p_50483 - num(element(g_50481, (k_50485 - 1.0)))); (t97018 / Jmax(0.01, ({ Value t97017 = element(g_50481, k_50485); (num(t97017) - num(element(g_50481, (k_50485 - 1.0)))); }))); })); }) / 10.0)); }); set(t97022, NM(359), Value(t97021), SITE(63182)); t97021; }); });
}
}
Value d_50484 = get(get(G.S43_6810, NM(563), SITE(63183)), NM(359), SITE(63184));
(void)(s2_50480 = glue({(truthy(({ const Value t97025 = get(r4_50477, NM(780), SITE(63186)); !truthy(t97025) ? t97025 : Value(less(d_50484, Value((-9.99)), 0)); })) ? TX(5247) : glue({({ const Value t97023 = Value(std::fabs(num(d_50484))); ({ const Value t97024[] = {Value(2.0)}; invoke(t97023, NM(437), SITE(63185), t97024, uint32_t(1)); }); }), TX(5076), (less(d_50484, Value(0.0), 0) ? TX(5248) : TX(2907))})), TX(67), ({ const Value t97027 = get(G.S43_6810, NM(563), SITE(63189)); Value t97026 = get(t97027, NM(425), SITE(63187)); if (!truthy(t97026)) { t97026 = (equal(get(r4_50477, NM(91), SITE(63193)), TX(5056)) ? TX(5249) : (truthy(({ const Value t97028 = get(G.S43_6810, NM(654), SITE(63191)); truthy(t97028) ? t97028 : get(r4_50477, NM(780), SITE(63192)); })) ? get(r4_50477, NM(91), SITE(63190)) : TX(5250))); set(t97027, NM(425), t97026, SITE(63188)); } t97026; })}));
}
}
(void)({ Value t97030 = G.ck_7213; ({ const Value t97029 = (equal(get(t_50475, NM(1913), SITE(63194)), Value(1.0)) ? TX(5251) : (truthy(up__50479) ? TX(2) : time_50476)); set(t97030, NM(109), t97029, SITE(63195)); t97029; }); });
(void)({ Value t97032 = G.cs_7214; ({ const Value t97031 = (truthy(up__50479) ? TX(2) : s2_50480); set(t97032, NM(109), t97031, SITE(63196)); t97031; }); });
(void)({ const Value t97033 = get(G.cs_7214, NM(18), SITE(63197)); ({ const Value t97034[] = {TX(272), Value((!equal(s2_50480, TX(2)) && less(get(get(G.S43_6810, NM(563), SITE(63198)), NM(359), SITE(63199)), Value(0.0), 3)))}; invoke(t97033, NM(19), SITE(63200), t97034, uint32_t(2)); }); });
(void)({ const Value t97035 = time_50476; set(R6_50478, NM(507), t97035, SITE(63201)); t97035; });
(void)({ const Value t97038 = (truthy(s2_50480) ? ({ const Value t97036 = Value(std::fabs(num(get(get(G.S43_6810, NM(563), SITE(63202)), NM(359), SITE(63203))))); ({ const Value t97037[] = {Value(2.0)}; invoke(t97036, NM(437), SITE(63204), t97037, uint32_t(1)); }); }) : TX(2)); set(R6_50478, NM(359), t97038, SITE(63205)); t97038; });
(void)({ const bool t97039 = (!equal(s2_50480, TX(2)) && less(get(get(G.S43_6810, NM(563), SITE(63206)), NM(359), SITE(63207)), Value(0.0), 3)); set(R6_50478, NM(1507), Value(t97039), SITE(63208)); t97039; });
return undefined;
}
// greetings 198771
Value f6921(Value again4_50573, Value news2_50574) { Globals& G = *now_; if (missing(again4_50573)) again4_50573 = Value(false); if (missing(news2_50574)) news2_50574 = null; 
if (truthy(G.hello_7031)) {
return undefined;
}
Value runs5_50575 = get(G.S43_6810, NM(2558), SITE(64199));
if (truthy(runs5_50575)) {
{
(void)({ const Value t97913[] = {Value(0.0)}; call(G.setGas_6878, undefined, t97913, uint32_t(1)); });
(void)({ const Value t97914[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t97914, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)({ const Value t97915[] = {Value(false)}; call(G.horn2_6936, undefined, t97915, uint32_t(1)); });
(void)({ const Value t97916 = G.rum_7199; invoke(t97916, NM(757), SITE(64200), nullptr, uint32_t(0)); });
(void)({ const Value t97917 = G.host4_6791; ({ const Value t97918[] = {Value(true)}; invoke(t97917, NM(1577), SITE(64201), t97918, uint32_t(1)); }); });
}
}

(void)(G.hello_7031 = ({ const Value t97919[] = {({ const Value t97920[] = {TX(5361)}; call(G.__6783, undefined, t97920, uint32_t(1)); }), made(SHAPE(1251), {again4_50573, news2_50574, Value((!truthy(again4_50573) && !!truthy(({ const Value t97921 = G.store4_5170; ({ const Value t97922[] = {TX(5362), Value(0.0)}; invoke(t97921, NM(75), SITE(64202), t97922, uint32_t(2)); }); })))), G.LANDS6_5590, G.PADPIC_7081, Value(function(w6923, "still", 0, {}, 2)), ({ Obj* t97923 = object(2); accessor(t97923, NM(2664), Value(function(w6924, "angle", 0, {}, 0)), false); t97923->put(NM(751), Value(function(w6925, "ask", 0, {}, 0))); Value{t97923}; }), Value(function(w6926, "pad", 0, {}, 2)), Value(function(w6927, "moved", 0, {}, 2)), Value(function(w6928, "done", 1, {runs5_50575}, 0))})}; construct(G.Hello_5627, t97919, uint32_t(2)); }));
return undefined;
}
// word5 198783
Value f6922(Value c2_50577) { Globals& G = *now_; 
return ({ const Value t97924 = G.pad2_7200; ({ const Value t97925[] = {element(({ const Value t97926[] = {c2_50577}; call(G.codes_5630, undefined, t97926, uint32_t(1)); }), 0.0)}; invoke(t97924, NM(91), SITE(64203), t97925, uint32_t(1)); }); });
}
// getContext 10
Value w6935(const Call& c) { (void)c;      
return null;
}
// function 12
Value w6939(const Call& c) { (void)c;   const Value no_50583 = c.fn->held_()[0];   
return made(SHAPE(1256), {Value(false), no_50583, no_50583});
}
// s 81
Value w6960(const Call& c) { (void)c; Value self = c.self;    Value kind3_50602 = c[0]; Value v_50603 = c[1]; Value t98024 = c[2]; if (t98024.undef()) t98024 = Value(0.0); Value d_50604 = t98024; 
return glue({({ const Value t98025 = self; ({ const Value t98026[] = {kind3_50602, v_50603, d_50604}; invoke(t98025, NM(2681), SITE(64307), t98026, uint32_t(3)); }); }), (equal(kind3_50602, TX(5297)) ? TX(2) : TX(67)), ({ const Value t98027 = self; ({ const Value t98028[] = {kind3_50602}; invoke(t98027, NM(91), SITE(64308), t98028, uint32_t(1)); }); })});
}
// few 723
Value w7030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98667 = ({ const Value t98664 = ({ const bool t98662 = (equal(get(G.HUD_71, NM(474), SITE(64965)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64966)), Value(2.0))); !t98662 ? Value(t98662) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98664) ? t98664 : ({ const Value t98663 = get(G.upright_67, NM(2579), SITE(64967)); truthy(t98663) ? t98663 : get(G.low_68, NM(2579), SITE(64968)); }); }); !truthy(t98667) ? t98667 : Value(!truthy(({ const Value t98665 = get(get(global(NM(5), SITE(64969)), NM(6), SITE(64970)), NM(18), SITE(64971)); ({ const Value t98666[] = {TX(5117)}; invoke(t98665, NM(2097), SITE(64972), t98666, uint32_t(1)); }); }))); });
}
// draw 1273
Value w7126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51255 = c[0]; 
Value x_51256 = ({ const Value t99575 = get(self, NM(103), SITE(65780)); invoke(t99575, NM(1293), SITE(65781), nullptr, uint32_t(0)); });
if ((!truthy(x_51256) || !truthy(get(self, NM(659), SITE(65782))))) {
return undefined;
}
const Value t99576 = get(self, NM(103), SITE(65783)); needObject(t99576); Value w_51257 = get(t99576, NM(4), SITE(65784)); Value h4_51258 = get(t99576, NM(140), SITE(65785)); double lh_51259 = (num(h4_51258) / num(lengthOf(get(self, NM(659), SITE(65786)), SITE(65787)))); double L5_51260 = 0.0; double R6_51261 = ((lh_51259 < 40.0) ? 84.0 : 62.0); double W9_51262 = (num(w_51257) - R6_51261);
(void)({ const Value t99577 = get(self, NM(103), SITE(65788)); ({ const Value t99578[] = {Value(function(w7127, "", 1, {Value(L5_51260), Value(lh_51259), w_51257, Value(R6_51261), Value(W9_51262), h4_51258, self}, 2))}; invoke(t99577, NM(1964), SITE(65789), t99578, uint32_t(1)); }); });
double cnt_51263 = ({ Value t99579 = get(self, NM(532), SITE(65790)); Jmin(num(t99579), num(get(self, NM(126), SITE(65791)))); }); double dx_51264 = (W9_51262 / (num(get(self, NM(126), SITE(65792))) - 1.0));
(void)({ const Value t99580 = get(self, NM(659), SITE(65793)); ({ const Value t99581[] = {Value(function(w7129, "", 2, {Value(lh_51259), x_51256, Value(cnt_51263), Value(W9_51262), Value(dx_51264), t_51255, w_51257, self}, 2))}; invoke(t99580, NM(21), SITE(65794), t99581, uint32_t(1)); }); });
return undefined;
}
// cap 4439
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52840 = c[0]; Value px3_52841 = c[1]; Value py2_52842 = c[2]; Value size2_52843 = c[3]; Value color_52844 = c[4]; Value t103360 = c[5]; if (t103360.undef()) t103360 = Value(object()); Value o_52845 = t103360; 
if (({ double t103362 = (num(size2_52843) * num(get(self, NM(152), SITE(68081)))); less(Value(t103362), ({ const Value t103361 = get(o_52845, NM(123), SITE(68082)); truthy(t103361) ? t103361 : Value(7.4); }), 1); })) {
(void)({ const Value t103363 = self; ({ const Value t103364[] = {s2_52840, px3_52841, py2_52842, size2_52843, color_52844, ({ Obj* t103365 = object(2); t103365->put(NM(4), Value(500.0)); copyInto(t103365, o_52845); Value{t103365}; })}; invoke(t103363, NM(39), SITE(68083), t103364, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103366 = element(G.SIGN_146, s2_52840); !truthy(t103366) ? t103366 : Value(!equal(get(o_52845, NM(626), SITE(68084)), Value(0.0))); }))) {
{
double h4_52846 = ({ double t103367 = (num(size2_52843) * 1.35); Jmax(t103367, (8.6 / num(get(self, NM(152), SITE(68085))))); });
(void)({ const Value t103368 = self; ({ const Value t103369[] = {element(G.SIGN_146, s2_52840), add(px3_52841, Value((equal(get(o_52845, NM(265), SITE(68086)), TX(13)) ? (h4_52846 / 2.0) : 0.0))), py2_52842, Value(h4_52846), color_52844}; invoke(t103368, NM(626), SITE(68087), t103369, uint32_t(5)); }); });
}
}
}
return undefined;
}
// Y 4484
double f7376(double i_52891, double T6_52879, Value q2_52886, double ih_52878, Value jit_52869, Value py2_52856, Box* h4_52857) { 
return ({ double t103451 = (T6_52879 + (num(element(q2_52886, ((i_52891 * 2.0) + 1.0))) * ih_52878)); (t103451 + (truthy(jit_52869) ? ({ double t103450 = (std::cos(num(add(Value((i_52891 * 5.1)), py2_52856))) * num(jit_52869)); (t103450 * num(h4_52857->v)); }) : 0.0)); });
}
// shape12 4758
Value f7407(Value x_53104, Value kind3_53098, Value T6_53105, double h4_53106, Value L5_53099, Value w_53100, Value o_53103) { 
(void)({ const Value t103762 = x_53104; invoke(t103762, NM(119), SITE(68352), nullptr, uint32_t(0)); });
if (equal(kind3_53098, TX(5537))) {
{
(void)({ const Value t103763 = x_53104; ({ const Value t103764[] = {Value((-num(T6_53105))), Value(((-h4_53106) * 1.15))}; invoke(t103763, NM(326), SITE(68353), t103764, uint32_t(2)); }); });
(void)({ const Value t103765 = x_53104; ({ const Value t103766[] = {L5_53099, Value((-0.5))}; invoke(t103765, NM(276), SITE(68354), t103766, uint32_t(2)); }); });
(void)({ const Value t103767 = x_53104; ({ const Value t103768[] = {L5_53099, Value(0.5)}; invoke(t103767, NM(276), SITE(68355), t103768, uint32_t(2)); }); });
(void)({ const Value t103769 = x_53104; ({ const Value t103770[] = {Value((-num(T6_53105))), Value((h4_53106 * 1.15))}; invoke(t103769, NM(276), SITE(68356), t103770, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53098, TX(5566))) {
{
(void)({ const Value t103771 = x_53104; ({ const Value t103772[] = {Value((-num(T6_53105))), Value((-h4_53106))}; invoke(t103771, NM(326), SITE(68357), t103772, uint32_t(2)); }); });
(void)({ const Value t103773 = x_53104; ({ const Value t103774[] = {Value((num(L5_53099) - num(w_53100))), Value((-h4_53106))}; invoke(t103773, NM(276), SITE(68358), t103774, uint32_t(2)); }); });
(void)({ const Value t103775 = x_53104; ({ const Value t103776[] = {L5_53099, Value(0.0)}; invoke(t103775, NM(276), SITE(68359), t103776, uint32_t(2)); }); });
(void)({ const Value t103777 = x_53104; ({ const Value t103778[] = {Value((num(L5_53099) - num(w_53100))), Value(h4_53106)}; invoke(t103777, NM(276), SITE(68360), t103778, uint32_t(2)); }); });
(void)({ const Value t103779 = x_53104; ({ const Value t103780[] = {Value((-num(T6_53105))), Value(h4_53106)}; invoke(t103779, NM(276), SITE(68361), t103780, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53098, TX(1393))) {
{
(void)({ const Value t103781 = x_53104; ({ const Value t103782[] = {Value((-num(T6_53105))), Value((-h4_53106)), add(L5_53099, T6_53105), w_53100}; invoke(t103781, NM(120), SITE(68362), t103782, uint32_t(4)); }); });
}
} else {
if (equal(kind3_53098, TX(5613))) {
{
(void)({ const Value t103783 = x_53104; ({ const Value t103784[] = {Value((-num(T6_53105))), Value((-h4_53106))}; invoke(t103783, NM(326), SITE(68363), t103784, uint32_t(2)); }); });
(void)({ const Value t103785 = x_53104; ({ const Value t103786[] = {Value(((-num(T6_53105)) * 0.5)), Value(((-h4_53106) * 0.4))}; invoke(t103785, NM(276), SITE(68364), t103786, uint32_t(2)); }); });
(void)({ const Value t103787 = x_53104; ({ const Value t103788[] = {Value((num(L5_53099) * 0.56)), Value(((-h4_53106) * 0.4))}; invoke(t103787, NM(276), SITE(68365), t103788, uint32_t(2)); }); });
(void)({ const Value t103789 = x_53104; ({ const Value t103790[] = {Value((num(L5_53099) * 0.66)), Value((-h4_53106))}; invoke(t103789, NM(276), SITE(68366), t103790, uint32_t(2)); }); });
(void)({ const Value t103791 = x_53104; ({ const Value t103792[] = {L5_53099, Value(0.0)}; invoke(t103791, NM(276), SITE(68367), t103792, uint32_t(2)); }); });
(void)({ const Value t103793 = x_53104; ({ const Value t103794[] = {Value((num(L5_53099) * 0.66)), Value(h4_53106)}; invoke(t103793, NM(276), SITE(68368), t103794, uint32_t(2)); }); });
(void)({ const Value t103795 = x_53104; ({ const Value t103796[] = {Value((num(L5_53099) * 0.56)), Value((h4_53106 * 0.4))}; invoke(t103795, NM(276), SITE(68369), t103796, uint32_t(2)); }); });
(void)({ const Value t103797 = x_53104; ({ const Value t103798[] = {Value(((-num(T6_53105)) * 0.5)), Value((h4_53106 * 0.4))}; invoke(t103797, NM(276), SITE(68370), t103798, uint32_t(2)); }); });
(void)({ const Value t103799 = x_53104; ({ const Value t103800[] = {Value((-num(T6_53105))), Value(h4_53106)}; invoke(t103799, NM(276), SITE(68371), t103800, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53098, TX(6157))) {
{
(void)({ const Value t103801 = x_53104; ({ const Value t103802[] = {Value((-num(T6_53105))), Value(0.0)}; invoke(t103801, NM(326), SITE(68372), t103802, uint32_t(2)); }); });
(void)({ const Value t103803 = x_53104; ({ const Value t103804[] = {Value(0.0), Value(((-h4_53106) * 0.5))}; invoke(t103803, NM(276), SITE(68373), t103804, uint32_t(2)); }); });
(void)({ const Value t103805 = x_53104; ({ const Value t103806[] = {Value((num(L5_53099) * 0.62)), Value(((-h4_53106) * 0.35))}; invoke(t103805, NM(276), SITE(68374), t103806, uint32_t(2)); }); });
(void)({ const Value t103807 = x_53104; ({ const Value t103808[] = {Value((num(L5_53099) * 0.74)), Value(((-h4_53106) * 1.7)), L5_53099, Value(0.0)}; invoke(t103807, NM(327), SITE(68375), t103808, uint32_t(4)); }); });
(void)({ const Value t103809 = x_53104; ({ const Value t103810[] = {Value((num(L5_53099) * 0.74)), Value((h4_53106 * 1.7)), Value((num(L5_53099) * 0.62)), Value((h4_53106 * 0.35))}; invoke(t103809, NM(327), SITE(68376), t103810, uint32_t(4)); }); });
(void)({ const Value t103811 = x_53104; ({ const Value t103812[] = {Value(0.0), Value((h4_53106 * 0.5))}; invoke(t103811, NM(276), SITE(68377), t103812, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53098, TX(4933))) {
{
Value q2_53108 = ({ const Value t103813 = get(o_53103, NM(123), SITE(68378)); !t103813.none() ? t103813 : Value((num(L5_53099) * 0.6)); });
(void)({ const Value t103814 = x_53104; ({ const Value t103815[] = {q2_53108, Value((-h4_53106))}; invoke(t103814, NM(326), SITE(68379), t103815, uint32_t(2)); }); });
(void)({ const Value t103816 = x_53104; ({ const Value t103817[] = {L5_53099, Value((-0.7))}; invoke(t103816, NM(276), SITE(68380), t103817, uint32_t(2)); }); });
(void)({ const Value t103818 = x_53104; ({ const Value t103819[] = {L5_53099, Value(0.7)}; invoke(t103818, NM(276), SITE(68381), t103819, uint32_t(2)); }); });
(void)({ const Value t103820 = x_53104; ({ const Value t103821[] = {q2_53108, Value(h4_53106)}; invoke(t103820, NM(276), SITE(68382), t103821, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// arc 6184
Value w7534(const Call& c) { (void)c;     Value p_53782 = c[0]; Value S44_53783 = c[1]; Value col_53784 = c[2]; 
{ double i_53785 = 0.0;
for (; (i_53785 < 50.0); (i_53785 = (i_53785 + 1.0))) {
{
Value c2_53786 = ({ const Value t105915[] = {Value(({ double t105916 = ((i_53785 + 0.5) / 50.0); (t105916 * num(get(S44_53783, NM(130), SITE(69716)))); }))}; call(col_53784, undefined, t105915, uint32_t(1)); });
if (truthy(c2_53786)) {
(void)({ const Value t105917 = p_53782; ({ const Value t105918[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53786, add(({ const Value t105919 = p_53782; ({ const Value t105920[] = {S44_53783, Value(({ double t105921 = (i_53785 / 50.0); (t105921 * num(get(S44_53783, NM(130), SITE(69717)))); }))}; invoke(t105919, NM(1510), SITE(69718), t105920, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105922 = p_53782; ({ const Value t105923[] = {S44_53783, Value(({ double t105924 = ((i_53785 + 1.0) / 50.0); (t105924 * num(get(S44_53783, NM(130), SITE(69719)))); }))}; invoke(t105922, NM(1510), SITE(69720), t105923, uint32_t(2)); }); })) - 0.012))}; invoke(t105917, NM(48), SITE(69721), t105918, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// low 6238
Value w7544(const Call& c) { (void)c; Value self = c.self;    Value p_53814 = c[0]; Value f3_53815 = c[1]; Value c2_53816 = c[2]; 
Value x_53817 = add(({ const Value t105990 = self; ({ const Value t105991[] = {f3_53815}; invoke(t105990, NM(481), SITE(69773), t105991, uint32_t(1)); }); }), Value(8.0)); Value y_53818 = add(({ const Value t105992 = self; ({ const Value t105993[] = {f3_53815}; invoke(t105992, NM(485), SITE(69774), t105993, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105994 = p_53814; ({ const Value t105995[] = {listed({Value((num(x_53817) - 4.0)), add(y_53818, Value(1.6)), add(x_53817, Value(4.2)), Value((num(y_53818) - 3.0)), add(x_53817, Value(2.8)), add(y_53818, Value(3.0)), Value((num(x_53817) - 5.4)), add(y_53818, Value(7.6))})}; invoke(t105994, NM(314), SITE(69775), t105995, uint32_t(1)); }); });
(void)({ const Value t105996 = c2_53816; set(get(p_53814, NM(7), SITE(69776)), NM(27), t105996, SITE(69777)); t105996; });
(void)({ const Value t105997 = get(p_53814, NM(7), SITE(69778)); invoke(t105997, NM(204), SITE(69779), nullptr, uint32_t(0)); });
return undefined;
}
// wedge 7560
Value w7695(const Call& c) { (void)c;     Value p_54532 = c[0]; Value x_54533 = c[1]; Value y_54534 = c[2]; Value r0_54535 = c[3]; Value r12_54536 = c[4]; Value a2_54537 = c[5]; Value b_54538 = c[6]; Value c2_54539 = c[7]; 
Value q2_54540 = get(p_54532, NM(7), SITE(71364));
(void)({ const Value t107823 = c2_54539; set(q2_54540, NM(27), t107823, SITE(71365)); t107823; });
(void)({ const Value t107824 = q2_54540; invoke(t107824, NM(119), SITE(71366), nullptr, uint32_t(0)); });
(void)({ const Value t107825 = q2_54540; ({ const Value t107826[] = {x_54533, y_54534, r12_54536, a2_54537, b_54538}; invoke(t107825, NM(275), SITE(71367), t107826, uint32_t(5)); }); });
(void)({ const Value t107827 = q2_54540; ({ const Value t107828[] = {x_54533, y_54534, r0_54535, b_54538, a2_54537, Value(true)}; invoke(t107827, NM(275), SITE(71368), t107828, uint32_t(6)); }); });
(void)({ const Value t107829 = q2_54540; invoke(t107829, NM(277), SITE(71369), nullptr, uint32_t(0)); });
(void)({ const Value t107830 = q2_54540; invoke(t107830, NM(204), SITE(71370), nullptr, uint32_t(0)); });
return undefined;
}
// function 8014
Value w7743(const Call& c) { (void)c;     Value c2_54702 = c[0]; 
Value a2_54703 = (truthy(get(c2_54702, NM(488), SITE(71652))) ? Value((num(element(get(c2_54702, NM(488), SITE(71648)), 0.0)) / 2.0)) : (truthy(get(c2_54702, NM(4), SITE(71651))) ? Value((num(get(c2_54702, NM(4), SITE(71649))) / 2.0)) : ({ const Value t108158 = get(c2_54702, NM(61), SITE(71650)); truthy(t108158) ? t108158 : Value(0.0); }))); Value b_54704 = (truthy(get(c2_54702, NM(488), SITE(71665))) ? Value((num(element(get(c2_54702, NM(488), SITE(71653)), 1.0)) / 2.0)) : (truthy(get(c2_54702, NM(4), SITE(71664))) ? Value((num(get(c2_54702, NM(140), SITE(71654))) / 2.0)) : (truthy(({ const Value t108165 = ({ const Value t108160 = get(c2_54702, NM(294), SITE(71656)); !truthy(t108160) ? t108160 : get(c2_54702, NM(60), SITE(71657)); }); !truthy(t108165) ? t108165 : Value(less(({ const Value t108161 = global(NM(14), SITE(71658)); ({ Arr* t108162 = array(1); spread(t108162, ({ const Value t108163 = get(c2_54702, NM(60), SITE(71659)); ({ const Value t108164[] = {get(global(NM(14), SITE(71660)), NM(1803), SITE(71661))}; invoke(t108163, NM(16), SITE(71662), t108164, uint32_t(1)); }); })); const Value t108162r = invoke(t108161, NM(130), SITE(71663), t108162->a, uint32_t(t108162->n)); keep(t108162); t108162r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t108159 = get(c2_54702, NM(61), SITE(71655)); truthy(t108159) ? t108159 : Value(0.0); }))));
return listed({Value((num(get(c2_54702, NM(7), SITE(71666))) - num(a2_54703))), add(get(c2_54702, NM(7), SITE(71667)), a2_54703), Value((num(get(c2_54702, NM(8), SITE(71668))) - num(b_54704))), ({ Value t108167 = get(c2_54702, NM(8), SITE(71669)); add(t108167, (truthy(get(c2_54702, NM(4), SITE(71673))) ? Value((num(get(c2_54702, NM(140), SITE(71670))) / 2.0)) : (truthy(get(c2_54702, NM(488), SITE(71672))) ? b_54704 : ({ const Value t108166 = get(c2_54702, NM(61), SITE(71671)); truthy(t108166) ? t108166 : Value(0.0); })))); })});
}
// function 8200
Value w7769(const Call& c) { (void)c;   const Value g_54814 = c.fn->held_()[0]; const Value ink2_54790 = c.fn->held_()[1]; const Value tone3_54782 = c.fn->held_()[2]; const Value glow4_54783 = c.fn->held_()[3];  const Value t108453 = listOf(c[0]); Value a2_54815 = element(t108453, 0.0); Value q2_54816 = element(t108453, 1.0); 
return ({ const Value t108454 = g_54814; ({ const Value t108455[] = {a2_54815, f7766(q2_54816, undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108454, NM(45), SITE(71964), t108455, uint32_t(2)); }); });
}
// step 8411
Value w7795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55003 = c[0]; Value dt_55004 = c[1]; 
Value on14_55005 = ({ const Value t108814[] = {t_55003}; call(G.lit_238, undefined, t108814, uint32_t(1)); });
if (truthy(get(self, NM(1398), SITE(72270)))) {
{
(void)({ const Value t108815 = on14_55005; set(self, NM(220), t108815, SITE(72271)); t108815; });
}
} else {
if (truthy(({ const Value t108816 = on14_55005; !truthy(t108816) ? t108816 : Value(!truthy(get(self, NM(220), SITE(72272)))); }))) {
(void)({ const double t108817 = 1.5; set(self, NM(639), Value(t108817), SITE(72273)); t108817; });
}
}
(void)({ const Value t108818 = on14_55005; set(self, NM(220), t108818, SITE(72274)); t108818; });
if (less(get(self, NM(639), SITE(72275)), Value(0.0), 1)) {
(void)({ const Value t108819 = self; const Value t108821 = get(t108819, NM(639), SITE(72276)); const double t108822 = (num(t108821) - num(dt_55004)); set(t108819, NM(639), Value(t108822), SITE(72277)); t108822; });
}
double sw_55006 = (less(get(self, NM(639), SITE(72279)), Value(0.3), 1) ? std::sin((num(({ const Value t108823[] = {Value(((1.5 - num(get(self, NM(639), SITE(72278)))) / 1.2))}; call(G.clamp3_188, undefined, t108823, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_55007 = ({ const Value t108824 = get(self, NM(1398), SITE(72280)); truthy(t108824) ? t108824 : Value(less(dt_55004, Value(0.3), 1)); });
(void)({ const double t108825 = 0.0; set(self, NM(1398), Value(t108825), SITE(72281)); t108825; });
(void)({ const Value t108826 = self; const Value t108828 = get(t108826, NM(762), SITE(72282)); const Value t108829 = add(t108828, Value(((std::fabs(num(({ const Value t108830 = get(t_55003, NM(1992), SITE(72283)); truthy(t108830) ? t108830 : Value(0.0); }))) * num(dt_55004)) / 3600.0))); set(t108826, NM(762), t108829, SITE(72284)); t108829; });
Value v_55008 = get(self, NM(296), SITE(72285));
for (Walk t108831(get(self, NM(207), SITE(72286))); t108831.next();) { Value c2_55011 = t108831.now();
{
if (!truthy(get(c2_55011, NM(296), SITE(72287)))) {
continue;
}
if (truthy(get(c2_55011, NM(2191), SITE(72288)))) {
{
bool wheel6_55012 = (equal(get(c2_55011, NM(152), SITE(72289)), TX(5464)) && equal(get(c2_55011, NM(2744), SITE(72290)), TX(5482)));
Value aim3_55013 = (truthy(({ const Value t108834 = on14_55005; truthy(t108834) ? t108834 : Value(wheel6_55012); })) ? ({ const Value t108832 = c2_55011; ({ const Value t108833[] = {t_55003}; invoke(t108832, NM(296), SITE(72291), t108833, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108835 = get(c2_55011, NM(639), SITE(72292)); !truthy(t108835) ? t108835 : Value(sw_55006); }))) {
(void)(aim3_55013 = Value(({ Value t108836 = aim3_55013; Jmax(num(t108836), (sw_55006 * num(get(c2_55011, NM(320), SITE(72293))))); })));
}
(void)(aim3_55013 = Value(({ Value t108837 = aim3_55013; Jmin(num(t108837), (num(get(c2_55011, NM(320), SITE(72294))) * 1.02)); })));
if (truthy(quick2_55007)) {
{
(void)({ const Value t108838 = aim3_55013; set(c2_55011, NM(2793), t108838, SITE(72295)); t108838; });
(void)({ const double t108839 = 0.0; set(c2_55011, NM(1199), Value(t108839), SITE(72296)); t108839; });
}
} else {
{
const Value t108842 = listOf(({ const Value t108841 = ({ Value t108840 = G.MOVE2_206; element(t108840, get(c2_55011, NM(2744), SITE(72297))); }); truthy(t108841) ? t108841 : get(G.MOVE2_206, NM(366), SITE(72298)); })); Value q2_55014 = element(t108842, 0.0); Value z_55015 = element(t108842, 1.0); double m3_55016 = std::ceil((Jmin(num(dt_55004), 0.1) / 0.008)); double e_55017 = (Jmin(num(dt_55004), 0.1) / m3_55016);
{ double i_55018 = 0.0;
for (; (i_55018 < m3_55016); (i_55018 = (i_55018 + 1.0))) {
{
(void)({ const Value t108844 = c2_55011; const Value t108846 = get(t108844, NM(1199), SITE(72299)); const Value t108847 = add(t108846, Value((({ double t108851 = ({ double t108849 = (num(q2_55014) * num(q2_55014)); (t108849 * ({ Value t108848 = aim3_55013; (num(t108848) - num(get(c2_55011, NM(2793), SITE(72300)))); })); }); (t108851 - ({ double t108850 = ((2.0 * num(z_55015)) * num(q2_55014)); (t108850 * num(get(c2_55011, NM(1199), SITE(72301)))); })); }) * e_55017))); set(t108844, NM(1199), t108847, SITE(72302)); t108847; });
(void)({ const Value t108852 = c2_55011; const Value t108854 = get(t108852, NM(2793), SITE(72303)); const Value t108855 = add(t108854, Value((num(get(c2_55011, NM(1199), SITE(72304))) * e_55017))); set(t108852, NM(2793), t108855, SITE(72305)); t108855; });
}
} }
if (!(std::fabs(num(get(c2_55011, NM(2793), SITE(72306)))) < 1000000.0)) {
{
(void)({ const Value t108856 = aim3_55013; set(c2_55011, NM(2793), t108856, SITE(72307)); t108856; });
(void)({ const double t108857 = 0.0; set(c2_55011, NM(1199), Value(t108857), SITE(72308)); t108857; });
}
}
}
}
}
} else {
{
Value aim3_55019 = (truthy(on14_55005) ? ({ const Value t108858[] = {({ const Value t108859 = c2_55011; ({ const Value t108860[] = {t_55003, get(self, NM(2444), SITE(72309))}; invoke(t108859, NM(296), SITE(72310), t108860, uint32_t(2)); }); }), element(get(c2_55011, NM(103), SITE(72311)), 0.0), element(get(c2_55011, NM(103), SITE(72312)), 1.0)}; call(G.clamp3_188, undefined, t108858, uint32_t(3)); }) : ({ const Value t108861 = get(c2_55011, NM(698), SITE(72313)); !t108861.none() ? t108861 : element(get(c2_55011, NM(103), SITE(72314)), 0.0); }));
if (truthy(({ const Value t108862 = get(c2_55011, NM(639), SITE(72315)); !truthy(t108862) ? t108862 : Value(sw_55006); }))) {
(void)(aim3_55019 = Value(({ Value t108864 = aim3_55019; Jmax(num(t108864), num(({ const Value t108863[] = {element(get(c2_55011, NM(103), SITE(72316)), 0.0), element(get(c2_55011, NM(103), SITE(72317)), 1.0), Value(sw_55006)}; call(G.mix2_189, undefined, t108863, uint32_t(3)); }))); })));
}
(void)({ const Value t108868 = (truthy(quick2_55007) ? aim3_55019 : ({ Value t108867 = get(c2_55011, NM(2793), SITE(72318)); add(t108867, Value(({ double t108866 = ({ Value t108865 = aim3_55019; (num(t108865) - num(get(c2_55011, NM(2793), SITE(72319)))); }); (t108866 * Jmin(1.0, (num(dt_55004) * num(get(c2_55011, NM(779), SITE(72320)))))); }))); })); set(c2_55011, NM(2793), t108868, SITE(72321)); t108868; });
}
}
}
}
double f3_55009 = (truthy(quick2_55007) ? 1.0 : Jmin(1.0, (num(dt_55004) * 14.0)));
(void)({ const Value t108869 = v_55008; const Value t108871 = get(t108869, NM(0), SITE(72322)); const Value t108872 = add(t108871, Value((({ Value t108874 = ({ const Value t108873 = get(t_55003, NM(0), SITE(72323)); truthy(t108873) ? t108873 : Value(0.0); }); (num(t108874) - num(get(v_55008, NM(0), SITE(72324)))); }) * f3_55009))); set(t108869, NM(0), t108872, SITE(72325)); t108872; });
double s2_55010 = ({ double t108876 = std::fabs(num(({ const Value t108875 = get(t_55003, NM(1992), SITE(72326)); truthy(t108875) ? t108875 : Value(0.0); }))); (t108876 * num(get(G.U_21, NM(152), SITE(72327)))); });
if ((std::fabs((s2_55010 - num(get(v_55008, NM(1119), SITE(72328))))) > 0.62)) {
(void)({ const double t108877 = Jround(s2_55010); set(v_55008, NM(1119), Value(t108877), SITE(72329)); t108877; });
}
(void)({ const Value t108878 = (equal(get(t_55003, NM(38), SITE(72332)), Value((-1.0))) ? TX(17) : (!truthy(get(t_55003, NM(38), SITE(72331))) ? TX(18) : Value(toStr(get(t_55003, NM(38), SITE(72330)))))); set(v_55008, NM(38), t108878, SITE(72333)); t108878; });
(void)({ const Value t108880 = ({ const Value t108879 = get(t_55003, NM(2710), SITE(72334)); !t108879.none() ? t108879 : Value(20.0); }); set(v_55008, NM(777), t108880, SITE(72335)); t108880; });
(void)({ const Value t108882 = ({ const Value t108881 = get(t_55003, NM(2544), SITE(72336)); !t108881.none() ? t108881 : Value(20.0); }); set(v_55008, NM(2544), t108882, SITE(72337)); t108882; });
(void)({ const Value t108884 = ({ const Value t108883 = get(t_55003, NM(2070), SITE(72338)); truthy(t108883) ? t108883 : Value(0.0); }); set(v_55008, NM(2070), t108884, SITE(72339)); t108884; });
(void)({ const Value t108888 = ({ const Value t108885[] = {({ const Value t108886 = get(G.KIND_205, NM(685), SITE(72340)); ({ const Value t108887[] = {t_55003, get(self, NM(2444), SITE(72341))}; invoke(t108886, NM(296), SITE(72342), t108887, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108885, uint32_t(1)); }); set(v_55008, NM(685), t108888, SITE(72343)); t108888; });
(void)({ const Value t108889 = get(self, NM(24), SITE(72344)); set(v_55008, NM(24), t108889, SITE(72345)); t108889; });
(void)({ const Value t108890 = get(self, NM(13), SITE(72346)); set(v_55008, NM(130), t108890, SITE(72347)); t108890; });
(void)({ const double t108891 = (less(get(G.U_21, NM(152), SITE(72348)), Value(1.0), 0) ? 220.0 : 350.0); set(v_55008, NM(2790), Value(t108891), SITE(72349)); t108891; });
(void)({ const Value t108892 = (less(get(t_55003, NM(2632), SITE(72352)), Value(0.0), 1) ? get(t_55003, NM(2632), SITE(72350)) : Value((num(get(self, NM(24), SITE(72351))) * 0.985))); set(v_55008, NM(2086), t108892, SITE(72353)); t108892; });
return undefined;
}
// show 8548
Value w7800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55054 = c[0]; Value what_55055 = c[1]; Value x_55056 = c[2]; Value y_55057 = c[3]; Value h4_55058 = c[4]; Value col_55059 = c[5]; 
if (({ double t109019 = (num(h4_55058) * num(get(p_55054, NM(2789), SITE(72515)))); (t109019 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_55060 = (equal(what_55055, TX(5439)) ? ({ const Value t109020 = self; invoke(t109020, NM(2227), SITE(72516), nullptr, uint32_t(0)); }) : ({ const Value t109021 = self; invoke(t109021, NM(2603), SITE(72517), nullptr, uint32_t(0)); })); double w_55061 = (num(h4_55058) * 0.74); Value o_55062 = made(SHAPE(1370), {Value(0.06)});
if (equal(what_55055, TX(5439))) {
{
(void)({ const Value t109022 = p_55054; ({ const Value t109023[] = {({ const Value t109024 = s2_55060; ({ const Value t109025[] = {Value(0.0), Value((-2.0))}; invoke(t109024, NM(74), SITE(72518), t109025, uint32_t(2)); }); }), Value((num(x_55056) - (w_55061 * 0.3))), y_55057, h4_55058, col_55059, Value(0.0), ({ Obj* t109026 = object(2); copyInto(t109026, o_55062); t109026->put(NM(265), Value(1.0)); Value{t109026}; })}; invoke(t109022, NM(2754), SITE(72519), t109023, uint32_t(7)); }); });
(void)({ const Value t109027 = p_55054; ({ const Value t109028[] = {({ const Value t109029 = s2_55060; ({ const Value t109030[] = {Value((-2.0))}; invoke(t109029, NM(74), SITE(72520), t109030, uint32_t(1)); }); }), add(x_55056, Value((w_55061 * 0.3))), y_55057, h4_55058, col_55059, Value(0.0), ({ Obj* t109031 = object(2); copyInto(t109031, o_55062); t109031->put(NM(265), Value((-1.0))); Value{t109031}; })}; invoke(t109027, NM(2754), SITE(72521), t109028, uint32_t(7)); }); });
for (Walk t109032(listed({Value((-1.0)), Value(1.0)})); t109032.next();) { Value m3_55066 = t109032.now();
(void)({ const Value t109033 = p_55054; ({ const Value t109034[] = {x_55056, add(y_55057, Value(((num(m3_55066) * num(h4_55058)) * 0.2))), Value((num(h4_55058) * 0.08)), col_55059}; invoke(t109033, NM(349), SITE(72522), t109034, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t109037 = listOf(({ const Value t109035 = s2_55060; ({ const Value t109036[] = {TX(2884)}; invoke(t109035, NM(20), SITE(72523), t109036, uint32_t(1)); }); })); Value a2_55063 = element(t109037, 0.0); Value b_55064 = element(t109037, 1.0); double all6_55065 = (num(({ Value t109038 = lengthOf(a2_55063, SITE(72524)); add(t109038, Value((truthy(b_55064) ? 1.0 : 0.0))); })) * w_55061);
(void)({ const Value t109039 = p_55054; ({ const Value t109040[] = {a2_55063, Value(({ Value t109041 = add(x_55056, Value((all6_55065 / 2.0))); (num(t109041) - (truthy(b_55064) ? (w_55061 * 1.15) : 0.0)); })), y_55057, h4_55058, col_55059, Value(0.0), ({ Obj* t109042 = object(2); copyInto(t109042, o_55062); t109042->put(NM(265), Value(1.0)); Value{t109042}; })}; invoke(t109039, NM(2754), SITE(72525), t109040, uint32_t(7)); }); });
if (truthy(b_55064)) {
{
(void)({ const Value t109043 = p_55054; ({ const Value t109044[] = {b_55064, Value((num(add(x_55056, Value((all6_55065 / 2.0)))) - (w_55061 * 0.8))), y_55057, h4_55058, col_55059, Value(0.0), ({ Obj* t109045 = object(2); copyInto(t109045, o_55062); t109045->put(NM(265), Value((-1.0))); Value{t109045}; })}; invoke(t109043, NM(2754), SITE(72526), t109044, uint32_t(7)); }); });
(void)({ const Value t109046 = p_55054; ({ const Value t109047[] = {Value((num(add(x_55056, Value((all6_55065 / 2.0)))) - (w_55061 * 0.96))), add(y_55057, Value((num(h4_55058) * 0.45))), Value((num(h4_55058) * 0.09)), col_55059}; invoke(t109046, NM(349), SITE(72527), t109047, uint32_t(4)); }); });
}
}
return undefined;
}
// oursAt 9537
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55359 = c[0]; Value out10_55360 = c[1]; 
return Value((less(out10_55360, Value(0.0), 0) ? (2.4 * num(out10_55360)) : ({ double t109819 = (G.LANE_288 * num(out10_55360)); (t109819 + ({ Value t109818 = get(q2_55359, NM(1430), SITE(73156)); (num(t109818) * Jmax(0.0, Jmin(1.0, ((num(out10_55360) - num(get(q2_55359, NM(126), SITE(73157)))) + 1.0)))); })); })));
}
// cardboard 10668
Value w8001(const Call& c) { (void)c;     Value q2_55995 = c[0]; Value brand_55996 = c[1]; 
return Value(function(w8002, "", 3, {q2_55995, brand_55996}, 2));
}
// function 10921
Value w8026(const Call& c) { (void)c;   const Value q2_56080 = c.fn->held_()[0];  Value tube8_56081 = c[0]; Value wheel6_56082 = c[1]; Value x02_56083 = c[2]; 
const Value t111184 = listOf(get(q2_56080, NM(272), SITE(74091))); Value hx7_56084 = element(t111184, 0.0); Value hy2_56085 = element(t111184, 1.0); const Value t111185 = listOf(get(q2_56080, NM(158), SITE(74092))); Value bx4_56086 = element(t111185, 0.0); Value by3_56087 = element(t111185, 1.0); Value dark5_56088 = TX(681); Value seat3_56089 = TX(4786);
for (Walk t111186(listed({Value((-1.0)), Value(1.0)})); t111186.next();) { Value s2_56102 = t111186.now();
{
double z_56103 = (num(s2_56102) * num(get(q2_56080, NM(271), SITE(74093))));
(void)({ const Value t111187[] = {listed({listed({Value((num(hx7_56084) - 8.0)), add(hy2_56085, Value(1.0)), Value(z_56103), Value(7.0), Value(21.0)}), listed({add(hx7_56084, Value(12.0)), Value((num(hy2_56085) - 1.0)), Value(z_56103), Value(8.0), Value(23.0)}), listed({add(hx7_56084, Value(34.0)), add(hy2_56085, Value(2.0)), Value(z_56103), Value(6.0), Value(22.0)})}), seat3_56089, Value(10.0)}; call(tube8_56081, undefined, t111187, uint32_t(3)); });
(void)({ const Value t111188[] = {listed({listed({Value((num(hx7_56084) - 12.0)), add(hy2_56085, Value(4.0)), Value(z_56103), Value(7.0), Value(21.0)}), listed({Value((num(hx7_56084) - 22.0)), add(hy2_56085, Value(22.0)), Value(z_56103), Value(7.0), Value(23.0)}), listed({add(bx4_56086, Value(6.0)), Value((num(by3_56087) - 20.0)), Value(z_56103), Value(6.0), Value(20.0)}), listed({add(bx4_56086, Value(2.0)), Value((num(by3_56087) - 11.0)), Value(z_56103), Value(5.0), Value(13.0)}), listed({bx4_56086, Value((num(by3_56087) - 4.0)), Value(z_56103), Value(4.4), Value(11.5)}), listed({Value((num(bx4_56086) - 1.0)), by3_56087, Value(z_56103), Value(3.6), Value(9.0)})}), seat3_56089, Value(10.0)}; call(tube8_56081, undefined, t111188, uint32_t(3)); });

(void)({ const Value t111189[] = {listed({f8027(get(q2_56080, NM(191), SITE(74094)), 3.2, s2_56102), f8027(get(q2_56080, NM(58), SITE(74095)), 2.9, s2_56102), f8027(get(q2_56080, NM(255), SITE(74096)), 2.7, s2_56102)}), TX(120), Value(8.0)}; call(tube8_56081, undefined, t111189, uint32_t(3)); });

(void)({ const Value t111190[] = {listed({f8028(get(q2_56080, NM(191), SITE(74097)), s2_56102), f8028(get(q2_56080, NM(58), SITE(74098)), s2_56102), f8028(get(q2_56080, NM(255), SITE(74099)), s2_56102)}), dark5_56088, Value(6.0)}; call(tube8_56081, undefined, t111190, uint32_t(3)); });
if (truthy(get(q2_56080, NM(766), SITE(74100)))) {
{
const Value t111191 = listOf(get(q2_56080, NM(766), SITE(74101))); Value a2_56109 = element(t111191, 0.0); Value b_56110 = element(t111191, 1.0); Value c2_56111 = element(t111191, 2.0); Value d_56112 = element(t111191, 3.0); Value e_56113 = element(t111191, 4.0); Value h4_56114 = element(t111191, 5.0);
(void)({ const Value t111192[] = {listed({listed({a2_56109, b_56110, Value((num(s2_56102) * num(c2_56111))), Value(1.1), Value(1.1)}), listed({d_56112, e_56113, Value((num(s2_56102) * num(h4_56114))), Value(1.1), Value(1.1)})}), dark5_56088, Value(6.0)}; call(tube8_56081, undefined, t111192, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_56080, NM(2881), SITE(74102)))) {
for (Walk t111193(listed({Value((-1.0)), Value(1.0)})); t111193.next();) { Value s2_56115 = t111193.now();
{
const Value t111194 = listOf(get(q2_56080, NM(2881), SITE(74103))); Value a2_56116 = element(t111194, 0.0); Value b_56117 = element(t111194, 1.0); Value c2_56118 = element(t111194, 2.0); Value d_56119 = element(t111194, 3.0); double z_56120 = (num(s2_56115) * num(get(q2_56080, NM(271), SITE(74104))));
(void)({ const Value t111195[] = {listed({listed({a2_56116, b_56117, Value((z_56120 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56118) - 2.0)), Value((num(d_56119) - 6.0)), Value((z_56120 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_56118, d_56119, Value((z_56120 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_56118, d_56119, Value((z_56120 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56118) - 2.0)), Value((num(d_56119) - 6.0)), Value((z_56120 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_56116, b_56117, Value((z_56120 + 13.0)), Value(1.8), Value(1.8)})}), TX(671), Value(6.0)}; call(tube8_56081, undefined, t111195, uint32_t(3)); });
}
}
}
const Value t111196 = listOf(get(q2_56080, NM(255), SITE(74105))); Value ax2_56090 = element(t111196, 0.0); Value ay2_56091 = element(t111196, 1.0); Value aw_56092 = element(t111196, 2.0); Value am_56093 = element(t111196, 3.0);
(void)({ const Value t111197[] = {f8029(0.0, 0.0, 2.7, MISSING, ax2_56090, ay2_56091, am_56093, aw_56092), TX(120), Value(8.0)}; call(tube8_56081, undefined, t111197, uint32_t(3)); });
(void)({ const Value t111198[] = {f8029(2.4, (-2.0), 1.5, MISSING, ax2_56090, ay2_56091, am_56093, aw_56092), dark5_56088, Value(6.0)}; call(tube8_56081, undefined, t111198, uint32_t(3)); });
const Value t111199 = listOf(get(q2_56080, NM(1170), SITE(74106))); Value dx_56095 = element(t111199, 0.0); Value dy_56096 = element(t111199, 1.0); Value dw_56097 = element(t111199, 2.0);
(void)({ const Value t111200[] = {listed({listed({dx_56095, Value((num(dy_56096) - 3.0)), Value((-num(dw_56097))), Value(9.0), Value(15.0)}), listed({dx_56095, dy_56096, Value(((-num(dw_56097)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56095, dy_56096, Value((num(dw_56097) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56095, Value((num(dy_56096) - 3.0)), dw_56097, Value(9.0), Value(15.0)})}), dark5_56088, Value(10.0)}; call(tube8_56081, undefined, t111200, uint32_t(3)); });
(void)({ const Value t111201[] = {listed({listed({add(ax2_56090, Value(5.0)), Value((num(am_56093) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_56090, Value(5.0)), Value((num(am_56093) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_56088, Value(6.0)}; call(tube8_56081, undefined, t111201, uint32_t(3)); });
const Value t111202 = listOf(get(q2_56080, NM(150), SITE(74107))); Value X_56098 = element(t111202, 0.0); Value Y_56099 = element(t111202, 1.0); Value r4_56100 = element(t111202, 2.0); Value tilt2_56101 = element(t111202, 3.0);
(void)({ const Value t111203[] = {listed({X_56098, Y_56099, x02_56083}), r4_56100, tilt2_56101, TX(448)}; call(wheel6_56082, undefined, t111203, uint32_t(4)); });
return undefined;
}
// nose 11605
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56410 = c[0]; 
Value d_56411 = TX(6938);
(void)f97(P15_56410, d_56411, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111783 = P15_56410; ({ const Value t111784[] = {TX(143), TX(6939)}; invoke(t111783, NM(133), SITE(74261), t111784, uint32_t(2)); }); });
(void)({ const Value t111785[] = {P15_56410, ({ const Value t111786[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111786, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111785, uint32_t(4)); });
(void)({ const Value t111787[] = {P15_56410, ({ const Value t111788[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111788, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111787, uint32_t(4)); });
(void)({ const Value t111789 = P15_56410; ({ const Value t111790[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111789, NM(117), SITE(74262), t111790, uint32_t(4)); }); });
return undefined;
}
// front 15037
Value w8368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57051 = c[0]; 
(void)({ const Value t115425[] = {P15_57051, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115425, uint32_t(5)); });
(void)({ const Value t115426[] = {P15_57051, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115426, uint32_t(5)); });
(void)({ const Value t115427[] = {P15_57051, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115427, uint32_t(6)); });
if (!truthy(get(get(P15_57051, NM(171), SITE(75370)), NM(172), SITE(75371)))) {
(void)({ const Value t115428 = P15_57051; ({ const Value t115429[] = {TX(7169), Value(0.8), TX(70), Value(0.7)}; invoke(t115428, NM(117), SITE(75372), t115429, uint32_t(4)); }); });
}
(void)({ const Value t115430 = P15_57051; ({ const Value t115431[] = {({ const Value t115432[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115432, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115430, NM(129), SITE(75373), t115431, uint32_t(2)); }); });
(void)({ const Value t115433 = P15_57051; ({ const Value t115434[] = {({ const Value t115435[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115435, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115433, NM(129), SITE(75374), t115434, uint32_t(2)); }); });
(void)({ const Value t115436[] = {P15_57051, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115436, uint32_t(3)); });
(void)({ const Value t115437 = P15_57051; ({ const Value t115438[] = {TX(7170), Value(4.6), TX(128), Value(1.0)}; invoke(t115437, NM(128), SITE(75375), t115438, uint32_t(4)); }); });
(void)({ const Value t115439 = P15_57051; ({ const Value t115440[] = {TX(7171), Value(1.2), TX(70), Value(0.4)}; invoke(t115439, NM(128), SITE(75376), t115440, uint32_t(4)); }); });
(void)({ const Value t115441 = P15_57051; ({ const Value t115442[] = {({ const Value t115443[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115443, uint32_t(5)); }), TX(152)}; invoke(t115441, NM(129), SITE(75377), t115442, uint32_t(2)); }); });
(void)({ const Value t115444 = P15_57051; ({ const Value t115445[] = {({ const Value t115446[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115446, uint32_t(5)); }), TX(119)}; invoke(t115444, NM(129), SITE(75378), t115445, uint32_t(2)); }); });
(void)({ const Value t115447 = P15_57051; ({ const Value t115448[] = {TX(7172), TX(120)}; invoke(t115447, NM(116), SITE(75379), t115448, uint32_t(2)); }); });
(void)({ const Value t115449[] = {P15_57051, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115449, uint32_t(4)); });
Value f3_57052 = ({ const Value t115450[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115450, uint32_t(6)); });
(void)({ const Value t115451 = P15_57051; ({ const Value t115452[] = {f3_57052, TX(120)}; invoke(t115451, NM(116), SITE(75380), t115452, uint32_t(2)); }); });
(void)({ const Value t115453 = P15_57051; ({ const Value t115454[] = {f3_57052, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115453, NM(127), SITE(75381), t115454, uint32_t(4)); }); });
(void)({ const Value t115455 = P15_57051; ({ const Value t115456[] = {f3_57052, Value(0.6), TX(123), Value(0.7)}; invoke(t115455, NM(117), SITE(75382), t115456, uint32_t(4)); }); });
Value s2_57053 = ({ const Value t115457[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115457, uint32_t(4)); });
(void)({ const Value t115458 = P15_57051; ({ const Value t115459[] = {s2_57053, G.SKY_455, Value(0.75)}; invoke(t115458, NM(116), SITE(75383), t115459, uint32_t(3)); }); });
(void)({ const Value t115460 = P15_57051; ({ const Value t115461[] = {s2_57053, Value(0.7), TX(119), Value(0.9)}; invoke(t115460, NM(117), SITE(75384), t115461, uint32_t(4)); }); });
(void)({ const Value t115462 = P15_57051; ({ const Value t115463[] = {({ const Value t115464[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115464, uint32_t(4)); }), TX(70)}; invoke(t115462, NM(116), SITE(75385), t115463, uint32_t(2)); }); });
(void)({ const Value t115465 = P15_57051; ({ const Value t115466[] = {TX(117), ({ const Value t115467[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115467, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115465, NM(133), SITE(75386), t115466, uint32_t(3)); }); });
(void)({ const Value t115468 = P15_57051; ({ const Value t115469[] = {TX(143), ({ const Value t115470[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115470, uint32_t(4)); })}; invoke(t115468, NM(133), SITE(75387), t115469, uint32_t(2)); }); });
(void)({ const Value t115471 = P15_57051; ({ const Value t115472[] = {TX(7173), Value(1.4), TX(119), Value(1.0)}; invoke(t115471, NM(128), SITE(75388), t115472, uint32_t(4)); }); });
(void)({ const Value t115473[] = {P15_57051, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115473, uint32_t(4)); });
return undefined;
}
// draw 17653
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57606 = c[0]; 
(void)({ const Value t119753 = P15_57606; ({ const Value t119754[] = {({ const Value t119755[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119755, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119753, NM(117), SITE(76860), t119754, uint32_t(4)); }); });
(void)({ const Value t119756 = P15_57606; ({ const Value t119757[] = {({ const Value t119758[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119758, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119756, NM(117), SITE(76861), t119757, uint32_t(4)); }); });
(void)({ const Value t119759 = P15_57606; ({ const Value t119760[] = {({ const Value t119761[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119761, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119759, NM(117), SITE(76862), t119760, uint32_t(4)); }); });
for (Walk t119762(listed({Value(30.0), Value(150.0), Value(270.0)})); t119762.next();) { Value a2_57607 = t119762.now();
{
double v_57608 = ((num(a2_57607) * M_PI) / 180.0); double c2_57609 = std::cos(v_57608); double t_57610 = std::sin(v_57608);
Value d_57612 = ({ const Value t119763[] = {glue({f8513(4.0, 2.9, c2_57609, t_57610), TX(67), f8513(18.6, 2.0, c2_57609, t_57610), TX(67), f8513(18.6, (-2.0), c2_57609, t_57610), TX(67), f8513(4.0, (-2.9), c2_57609, t_57610), TX(7611)})}; call(G.s_576, undefined, t119763, uint32_t(1)); });
(void)({ const Value t119764 = P15_57606; ({ const Value t119765[] = {d_57612, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119764, NM(116), SITE(76863), t119765, uint32_t(2)); }); });
(void)({ const Value t119766 = P15_57606; ({ const Value t119767[] = {d_57612, Value(0.3), TX(70), Value(0.6)}; invoke(t119766, NM(117), SITE(76864), t119767, uint32_t(4)); }); });
for (Walk t119768(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119768.next();) { const Value t119769 = listOf(t119768.now()); Value r4_57615 = element(t119769, 0.0); Value o_57616 = element(t119769, 1.0);
(void)({ const Value t119770 = P15_57606; ({ const Value t119771[] = {({ const Value t119772[] = {Value((c2_57609 * num(r4_57615))), Value((t_57610 * num(r4_57615))), o_57616}; call(G.ring_579, undefined, t119772, uint32_t(3)); }), TX(70)}; invoke(t119770, NM(116), SITE(76865), t119771, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119773 = P15_57606; ({ const Value t119774[] = {({ const Value t119775[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119775, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119773, NM(116), SITE(76866), t119774, uint32_t(2)); }); });
(void)({ const Value t119776 = P15_57606; ({ const Value t119777[] = {({ const Value t119778[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119778, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119776, NM(117), SITE(76867), t119777, uint32_t(4)); }); });
{ double i_57617 = 0.0;
for (; (i_57617 < 6.0); (i_57617 = (i_57617 + 1.0))) {
(void)({ const Value t119780 = P15_57606; ({ const Value t119781[] = {({ const Value t119782[] = {Value((std::cos((i_57617 * 1.047)) * 4.4)), Value((std::sin((i_57617 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119782, uint32_t(3)); }), TX(70)}; invoke(t119780, NM(116), SITE(76868), t119781, uint32_t(2)); }); });
} }
(void)({ const Value t119783 = P15_57606; ({ const Value t119784[] = {({ const Value t119785[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119785, uint32_t(3)); }), TX(70)}; invoke(t119783, NM(116), SITE(76869), t119784, uint32_t(2)); }); });
(void)({ const Value t119786 = P15_57606; ({ const Value t119787[] = {({ const Value t119788[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119788, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119786, NM(117), SITE(76870), t119787, uint32_t(4)); }); });
return undefined;
}
// function 20021
Value w8615(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58050 = c.fn->held_()[0]; const Value S44_58048 = c.fn->held_()[1];  Value i_58062 = c[0]; 
double t_58063 = (M_PI * (1.0 - (num(i_58062) / 8.0)));
return ({ const Value t121674[] = {add(at19_58050, Value((18.0 * std::cos(t_58063)))), add(element(S44_58048, 4.0), Value((16.5 * std::sin(t_58063)))), Value(1.5)}; call(G.st2_657, undefined, t121674, uint32_t(3)); });
}
// function 24018
Value w8681(const Call& c) { (void)c;     Value a2_58261 = c[0]; Value b2_58262 = c[1]; 
return add(a2_58261, element(b2_58262, 1.0));
}
// dress2 25458
Value w8724(const Call& c) { (void)c;     Value P15_58394 = c[0]; Value col_58395 = c[1]; Value f3_58396 = c[2]; 
if (!truthy(col_58395)) {
return call(f3_58396, undefined, nullptr, uint32_t(0));
}
Value k_58397 = get(P15_58394, NM(152), SITE(77975));
(void)({ const Value t122337 = ({ Obj* t122336 = object(6); copyInto(t122336, k_58397); t122336->put(NM(6), col_58395); t122336->put(NM(64), f8725(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58395)); t122336->put(NM(65), f8725(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58395)); t122336->put(NM(189), f8725(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58395)); t122336->put(NM(190), f8725(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58395)); Value{t122336}; }); set(P15_58394, NM(152), t122337, SITE(77976)); t122337; });
(void)call(f3_58396, undefined, nullptr, uint32_t(0));
(void)({ const Value t122338 = k_58397; set(P15_58394, NM(152), t122338, SITE(77977)); t122338; });
return undefined;
}
// fit 25986
Value w8745(const Call& c) { (void)c;     Value tube8_58540 = c[0]; Value wheel6_58541 = c[1]; 
for (Walk t123443(listed({Value(0.0), Value(145.0)})); t123443.next();) { Value x_58542 = t123443.now();
{
(void)({ const Value t123444[] = {listed({listed({x_58542, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58542, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6444), Value(6.0)}; call(tube8_58540, undefined, t123444, uint32_t(3)); });
for (Walk t123445(listed({Value((-38.0)), Value(38.0)})); t123445.next();) { Value z_58543 = t123445.now();
{
(void)({ const Value t123446[] = {listed({listed({x_58542, Value(13.0), Value((num(z_58543) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58542, Value(13.0), Value((num(z_58543) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58542, Value(13.0), add(z_58543, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58542, Value(13.0), add(z_58543, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2711), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58540, undefined, t123446, uint32_t(5)); });
(void)({ const Value t123447[] = {listed({listed({x_58542, Value(13.0), Value((num(z_58543) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58542, Value(13.0), add(z_58543, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6929), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58540, undefined, t123447, uint32_t(5)); });
(void)({ const Value t123448[] = {listed({listed({x_58542, Value(13.0), Value((num(z_58543) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58542, Value(13.0), add(z_58543, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6079), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58540, undefined, t123448, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123449[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8377), Value(8.0)}; call(tube8_58540, undefined, t123449, uint32_t(3)); });
(void)({ const Value t123450[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8377), Value(8.0)}; call(tube8_58540, undefined, t123450, uint32_t(3)); });
(void)({ const Value t123451[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58541, undefined, t123451, uint32_t(4)); });
return undefined;
}
// bonnet 27194
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58730 = c[0]; 
Value s2_58731 = ({ const Value t125927[] = {TX(8847)}; call(G.half_737, undefined, t125927, uint32_t(1)); });
(void)({ const Value t125928 = P15_58730; ({ const Value t125929[] = {s2_58731, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125928, NM(116), SITE(79166), t125929, uint32_t(3)); }); });
(void)({ const Value t125930 = P15_58730; ({ const Value t125931[] = {({ const Value t125932[] = {TX(8848)}; call(G.arch_738, undefined, t125932, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125930, NM(117), SITE(79167), t125931, uint32_t(4)); }); });
(void)({ const Value t125933 = P15_58730; ({ const Value t125934[] = {({ const Value t125935[] = {TX(8849)}; call(G.run2_740, undefined, t125935, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125933, NM(117), SITE(79168), t125934, uint32_t(4)); }); });
Value n3_58732 = ({ const Value t125936[] = {TX(8850)}; call(G.half_737, undefined, t125936, uint32_t(1)); });
(void)({ const Value t125937 = P15_58730; ({ const Value t125938[] = {n3_58732, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125937, NM(116), SITE(79169), t125938, uint32_t(2)); }); });
(void)({ const Value t125939 = P15_58730; ({ const Value t125940[] = {n3_58732, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125939, NM(127), SITE(79170), t125940, uint32_t(4)); }); });
return undefined;
}
// sp 30439
Value f8962(Value a2_59557, Value w_59558, Value P15_59555) { 
double q2_59559 = ((num(a2_59557) * M_PI) / 180.0); double c2_59560 = std::cos(q2_59559); double s2_59561 = std::sin(q2_59559); Value d_59563 = glue({TX(89), f8963(4.0, 2.4, c2_59560, s2_59561), TX(69), f8963(15.0, 1.5, c2_59560, s2_59561), TX(90), f8963(18.0, 1.6, c2_59560, s2_59561), TX(67), f8963(19.4, 3.8, c2_59560, s2_59561), TX(69), f8963(19.4, (-3.8), c2_59560, s2_59561), TX(90), f8963(18.0, (-1.6), c2_59560, s2_59561), TX(67), f8963(15.0, (-1.5), c2_59560, s2_59561), TX(69), f8963(4.0, (-2.4), c2_59560, s2_59561), TX(91)});
(void)({ const Value t130703 = P15_59555; ({ const Value t130704[] = {d_59563, TX(128)}; invoke(t130703, NM(116), SITE(81028), t130704, uint32_t(2)); }); });
(void)({ const Value t130705 = P15_59555; ({ const Value t130706[] = {d_59563, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130705, NM(127), SITE(81029), t130706, uint32_t(4)); }); });
(void)({ const Value t130707 = P15_59555; ({ const Value t130708[] = {d_59563, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130707, NM(117), SITE(81030), t130708, uint32_t(4)); }); });
(void)({ const Value t130709 = P15_59555; ({ const Value t130710[] = {glue({TX(89), f8963(5.0, 0.0, c2_59560, s2_59561), TX(69), f8963(16.0, 0.0, c2_59560, s2_59561)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130709, NM(117), SITE(81031), t130710, uint32_t(4)); }); });
return undefined;
}
// front 31220
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59750 = c[0]; 
(void)({ const Value t131998 = P15_59750; ({ const Value t131999[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t131998, NM(150), SITE(81538), t131999, uint32_t(3)); }); });
(void)({ const Value t132000 = P15_59750; ({ const Value t132001[] = {TX(10022), TX(70)}; invoke(t132000, NM(116), SITE(81539), t132001, uint32_t(2)); }); });
Value w_59751 = TX(10023);
(void)({ const Value t132002 = P15_59750; ({ const Value t132003[] = {w_59751, TX(120)}; invoke(t132002, NM(129), SITE(81540), t132003, uint32_t(2)); }); });
(void)({ const Value t132004[] = {P15_59750, w_59751, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; call(G.side3_843, undefined, t132004, uint32_t(5)); });
(void)({ const Value t132005 = P15_59750; ({ const Value t132006[] = {w_59751, Value(0.45), TX(123), Value(0.6)}; invoke(t132005, NM(128), SITE(81541), t132006, uint32_t(4)); }); });
Value O2_59752 = ({ const Value t132007[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t132007, uint32_t(1)); });
(void)({ const Value t132008[] = {P15_59750, O2_59752, Value(92.5), Value(115.0), made(SHAPE(1472), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t132008, uint32_t(5)); });
(void)({ const Value t132009 = P15_59750; ({ const Value t132010[] = {O2_59752, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132009, NM(127), SITE(81542), t132010, uint32_t(4)); }); });
(void)({ const Value t132011[] = {P15_59750, ({ const Value t132012[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t132012, uint32_t(1)); }), ({ const Value t132013[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t132013, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t132011, uint32_t(5)); });
(void)({ const Value t132014 = P15_59750; ({ const Value t132015[] = {({ const Value t132016[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t132016, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t132014, NM(116), SITE(81543), t132015, uint32_t(2)); }); });
(void)({ const Value t132017 = P15_59750; ({ const Value t132018[] = {({ const Value t132019[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t132019, uint32_t(1)); }), TX(120)}; invoke(t132017, NM(116), SITE(81544), t132018, uint32_t(2)); }); });
(void)({ const Value t132020 = P15_59750; ({ const Value t132021[] = {({ const Value t132022[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t132022, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t132020, NM(117), SITE(81545), t132021, uint32_t(4)); }); });
(void)({ const Value t132023 = P15_59750; ({ const Value t132024[] = {TX(10024), TX(70)}; invoke(t132023, NM(116), SITE(81546), t132024, uint32_t(2)); }); });
(void)({ const Value t132025 = P15_59750; ({ const Value t132026[] = {TX(10025), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t132025, NM(117), SITE(81547), t132026, uint32_t(4)); }); });
(void)({ const Value t132027 = P15_59750; ({ const Value t132028[] = {TX(10026), Value(0.45), TX(123), Value(0.7)}; invoke(t132027, NM(117), SITE(81548), t132028, uint32_t(4)); }); });
(void)({ const Value t132029 = P15_59750; ({ const Value t132030[] = {TX(10027), Value(0.5), TX(281), Value(0.3)}; invoke(t132029, NM(128), SITE(81549), t132030, uint32_t(4)); }); });
Value L5_59753 = TX(10028);
(void)({ const Value t132031 = P15_59750; ({ const Value t132032[] = {L5_59753, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t132031, NM(129), SITE(81550), t132032, uint32_t(2)); }); });
(void)({ const Value t132033 = P15_59750; ({ const Value t132034[] = {L5_59753, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t132033, NM(135), SITE(81551), t132034, uint32_t(4)); }); });
(void)({ const Value t132035 = P15_59750; ({ const Value t132036[] = {TX(10029), Value(1.3), TX(70), Value(0.9)}; invoke(t132035, NM(128), SITE(81552), t132036, uint32_t(4)); }); });
(void)({ const Value t132037 = P15_59750; ({ const Value t132038[] = {({ const Value t132039[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t132039, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t132037, NM(129), SITE(81553), t132038, uint32_t(2)); }); });
(void)({ const Value t132040 = P15_59750; ({ const Value t132041[] = {TX(117), ({ const Value t132042[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t132042, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t132040, NM(133), SITE(81554), t132041, uint32_t(3)); }); });
(void)({ const Value t132043 = P15_59750; ({ const Value t132044[] = {({ const Value t132045[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t132045, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t132043, NM(129), SITE(81555), t132044, uint32_t(2)); }); });
(void)({ const Value t132046 = P15_59750; ({ const Value t132047[] = {({ const Value t132048[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t132048, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t132046, NM(129), SITE(81556), t132047, uint32_t(2)); }); });
for (Walk t132049(listed({Value(65.6), Value(68.0)})); t132049.next();) { Value x_59756 = t132049.now();
for (Walk t132050(listed({Value(58.0), Value(60.8)})); t132050.next();) { Value y_59757 = t132050.now();
(void)({ const Value t132051 = P15_59750; ({ const Value t132052[] = {({ const Value t132053[] = {x_59756, y_59757, Value(0.8)}; call(G.el_838, undefined, t132053, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t132051, NM(129), SITE(81557), t132052, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t132054[] = {P15_59750, TX(117)}; call(G.on_841, undefined, t132054, uint32_t(2)); }))) {
{
(void)({ const Value t132055 = P15_59750; ({ const Value t132056[] = {({ const Value t132057[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t132057, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t132055, NM(129), SITE(81558), t132056, uint32_t(3)); }); });
(void)({ const Value t132058 = P15_59750; ({ const Value t132059[] = {({ const Value t132060[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t132060, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132058, NM(129), SITE(81559), t132059, uint32_t(3)); }); });
}
}
(void)({ const Value t132061 = P15_59750; ({ const Value t132062[] = {TX(7020), ({ const Value t132063[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t132063, uint32_t(6)); })}; invoke(t132061, NM(133), SITE(81560), t132062, uint32_t(2)); }); });
(void)({ const Value t132064 = P15_59750; ({ const Value t132065[] = {TX(7020), ({ const Value t132066[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t132066, uint32_t(6)); })}; invoke(t132064, NM(133), SITE(81561), t132065, uint32_t(2)); }); });
(void)({ const Value t132067 = P15_59750; ({ const Value t132068[] = {TX(143), ({ const Value t132069[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t132069, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t132067, NM(133), SITE(81562), t132068, uint32_t(3)); }); });
(void)({ const Value t132070 = P15_59750; ({ const Value t132071[] = {TX(143), ({ const Value t132072[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t132072, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t132070, NM(133), SITE(81563), t132071, uint32_t(3)); }); });
(void)({ const Value t132073 = P15_59750; ({ const Value t132074[] = {TX(10030), TX(92), Value(0.2)}; invoke(t132073, NM(129), SITE(81564), t132074, uint32_t(3)); }); });
(void)({ const Value t132075 = P15_59750; ({ const Value t132076[] = {L5_59753, Value(0.45), TX(70), Value(0.8)}; invoke(t132075, NM(128), SITE(81565), t132076, uint32_t(4)); }); });
(void)({ const Value t132077 = P15_59750; ({ const Value t132078[] = {TX(10031), TX(281), Value(0.7)}; invoke(t132077, NM(129), SITE(81566), t132078, uint32_t(3)); }); });
Value m3_59754 = TX(10032);
(void)({ const Value t132079 = P15_59750; ({ const Value t132080[] = {m3_59754, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t132079, NM(116), SITE(81567), t132080, uint32_t(2)); }); });
(void)({ const Value t132081 = P15_59750; ({ const Value t132082[] = {m3_59754, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132081, NM(127), SITE(81568), t132082, uint32_t(4)); }); });
Value d_59755 = TX(10033);
(void)({ const Value t132083 = P15_59750; ({ const Value t132084[] = {d_59755, TX(70)}; invoke(t132083, NM(129), SITE(81569), t132084, uint32_t(2)); }); });
{ double x_59758 = 46.0;
for (; (x_59758 < 74.0); (void)(x_59758 = (x_59758 + 1.3))) {
(void)({ const Value t132086 = P15_59750; ({ const Value t132087[] = {glue({TX(89), Value(x_59758), TX(10034), Value(x_59758), TX(10035)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t132086, NM(128), SITE(81570), t132087, uint32_t(4)); }); });
} }
(void)({ const Value t132088 = P15_59750; ({ const Value t132089[] = {TX(10036), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132088, NM(128), SITE(81571), t132089, uint32_t(4)); }); });
(void)({ const Value t132090 = P15_59750; ({ const Value t132091[] = {m3_59754, Value(0.5), TX(123), Value(0.8)}; invoke(t132090, NM(117), SITE(81572), t132091, uint32_t(4)); }); });
(void)({ const Value t132092 = P15_59750; ({ const Value t132093[] = {TX(10037), TX(281), Value(0.5)}; invoke(t132092, NM(129), SITE(81573), t132093, uint32_t(3)); }); });
(void)({ const Value t132094 = P15_59750; ({ const Value t132095[] = {TX(10038), Value(0.4), TX(123), Value(0.7)}; invoke(t132094, NM(128), SITE(81574), t132095, uint32_t(4)); }); });
return undefined;
}
// horn 31587
Value w9011(const Call& c) { (void)c;     Value P15_59860 = c[0]; Value x_59861 = c[1]; Value y02_59862 = c[2]; Value y12_59863 = c[3]; Value t132545 = c[4]; if (t132545.undef()) t132545 = Value(2.6); Value w_59864 = t132545; 
double m3_59865 = (num(add(y02_59862, y12_59863)) / 2.0); Value d_59866 = glue({TX(89), x_59861, TX(1), y12_59863, TX(124), add(x_59861, Value((num(w_59864) * 0.7))), TX(1), y12_59863, TX(67), add(x_59861, w_59864), TX(1), Value((m3_59865 + 4.0)), TX(67), add(x_59861, w_59864), TX(1), Value(m3_59865), TX(124), add(x_59861, w_59864), TX(1), Value((m3_59865 - 5.0)), TX(67), add(x_59861, Value((num(w_59864) * 0.7))), TX(1), y02_59862, TX(67), x_59861, TX(1), y02_59862, TX(124), Value((num(x_59861) - (num(w_59864) * 0.7))), TX(1), y02_59862, TX(67), Value((num(x_59861) - num(w_59864))), TX(1), Value((m3_59865 - 5.0)), TX(67), Value((num(x_59861) - num(w_59864))), TX(1), Value(m3_59865), TX(124), Value((num(x_59861) - num(w_59864))), TX(1), Value((m3_59865 + 4.0)), TX(67), Value((num(x_59861) - (num(w_59864) * 0.7))), TX(1), y12_59863, TX(67), x_59861, TX(1), y12_59863, TX(91)});
(void)({ const Value t132546 = P15_59860; ({ const Value t132547[] = {d_59866, TX(116)}; invoke(t132546, NM(129), SITE(81753), t132547, uint32_t(2)); }); });
(void)({ const Value t132548 = P15_59860; ({ const Value t132549[] = {d_59866, Value(0.4), TX(123), Value(0.75)}; invoke(t132548, NM(128), SITE(81754), t132549, uint32_t(4)); }); });
(void)({ const Value t132550 = P15_59860; ({ const Value t132551[] = {glue({TX(89), Value((num(x_59861) - (num(w_59864) * 0.3))), TX(1), add(y02_59862, Value(2.0)), TX(69), Value((num(x_59861) - (num(w_59864) * 0.3))), TX(1), Value((num(y12_59863) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132550, NM(128), SITE(81755), t132551, uint32_t(4)); }); });
(void)({ const Value t132552 = P15_59860; ({ const Value t132553[] = {glue({TX(89), add(x_59861, Value((num(w_59864) * 0.5))), TX(1), add(y02_59862, Value(3.0)), TX(69), add(x_59861, Value((num(w_59864) * 0.5))), TX(1), Value((num(y12_59863) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132552, NM(128), SITE(81756), t132553, uint32_t(4)); }); });
return undefined;
}
// F6 31635
Value f9014(double d_59890) { Globals& G = *now_; 
return ({ const Value t132669[] = {glue({TX(122), Value((67.4 - d_59890)), TX(10136), Value((67.4 - d_59890)), TX(10137), Value((67.2 - d_59890)), TX(10138), Value((65.4 - d_59890)), TX(10139), Value((65.2 - d_59890)), TX(10140), Value((65.4 - d_59890)), TX(124), Value((86.0 + d_59890)), TX(1), Value((65.6 - d_59890)), TX(67), Value((88.6 + d_59890)), TX(10141), Value((89.0 + d_59890)), TX(6919), Value((89.2 + d_59890)), TX(10142), Value((89.0 + d_59890)), TX(1), Value((82.6 + d_59890)), TX(67), Value((87.4 + d_59890)), TX(1), Value((83.6 + d_59890)), TX(10143), Value((83.7 + d_59890)), TX(9214), Value((84.3 + d_59890)), TX(7112), Value((84.4 + d_59890)), TX(160), Value((84.4 + d_59890))})}; call(G.sym_803, undefined, t132669, uint32_t(1)); });
}
// rear 34458
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60584 = c[0]; 
Value T6_60585 = ({ const Value t137846[] = {P15_60584}; call(G.top_909, undefined, t137846, uint32_t(1)); });
(void)({ const Value t137847 = P15_60584; ({ const Value t137848[] = {({ const Value t137849[] = {TX(11122)}; call(G.half_737, undefined, t137849, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137847, NM(116), SITE(83714), t137848, uint32_t(2)); }); });
(void)({ const Value t137850 = P15_60584; ({ const Value t137851[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137850, NM(150), SITE(83715), t137851, uint32_t(3)); }); });
for (Walk t137852(listed({Value(1.0), Value((-1.0))})); t137852.next();) { Value s2_60591 = t137852.now();
{
Value d_60592 = ({ const Value t137853[] = {glue({Value((num(s2_60591) * 13.0)), TX(11123), Value((num(s2_60591) * 26.0)), TX(11124), Value((num(s2_60591) * 58.0)), TX(11125), Value((num(s2_60591) * 60.0)), TX(11126), Value((num(s2_60591) * 56.0)), TX(11127)})}; call(G.shut_739, undefined, t137853, uint32_t(1)); });
(void)({ const Value t137854 = P15_60584; ({ const Value t137855[] = {d_60592, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137854, NM(127), SITE(83716), t137855, uint32_t(4)); }); });
}
}
(void)({ const Value t137856 = P15_60584; ({ const Value t137857[] = {TX(11128), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137856, NM(128), SITE(83717), t137857, uint32_t(4)); }); });
(void)({ const Value t137858 = P15_60584; ({ const Value t137859[] = {TX(11129), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137858, NM(128), SITE(83718), t137859, uint32_t(4)); }); });
(void)({ const Value t137860 = P15_60584; ({ const Value t137861[] = {TX(11130), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137860, NM(128), SITE(83719), t137861, uint32_t(4)); }); });
(void)({ const Value t137862 = P15_60584; ({ const Value t137863[] = {TX(11131), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137862, NM(128), SITE(83720), t137863, uint32_t(4)); }); });
(void)({ const Value t137864 = P15_60584; ({ const Value t137865[] = {TX(11132), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137864, NM(128), SITE(83721), t137865, uint32_t(4)); }); });
Value G23_60586 = ({ const Value t137866[] = {TX(11133)}; call(G.half_737, undefined, t137866, uint32_t(1)); });
(void)({ const Value t137867 = P15_60584; ({ const Value t137868[] = {G23_60586, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137867, NM(116), SITE(83722), t137868, uint32_t(2)); }); });
(void)({ const Value t137869 = P15_60584; ({ const Value t137870[] = {G23_60586, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137869, NM(127), SITE(83723), t137870, uint32_t(4)); }); });
(void)({ const Value t137871 = P15_60584; ({ const Value t137872[] = {G23_60586, Value(0.5), TX(70), Value(0.8)}; invoke(t137871, NM(117), SITE(83724), t137872, uint32_t(4)); }); });
(void)({ const Value t137873 = P15_60584; ({ const Value t137874[] = {({ const Value t137875[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137875, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137873, NM(116), SITE(83725), t137874, uint32_t(2)); }); });
(void)({ const Value t137876 = P15_60584; ({ const Value t137877[] = {({ const Value t137878[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137878, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137876, NM(131), SITE(83726), t137877, uint32_t(4)); }); });
Value Q6_60587 = ({ const Value t137879[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137879, uint32_t(5)); });
(void)({ const Value t137880 = P15_60584; ({ const Value t137881[] = {Q6_60587, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137880, NM(116), SITE(83727), t137881, uint32_t(2)); }); });
(void)({ const Value t137882 = P15_60584; ({ const Value t137883[] = {Q6_60587, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137882, NM(127), SITE(83728), t137883, uint32_t(4)); }); });
(void)({ const Value t137884 = P15_60584; ({ const Value t137885[] = {({ const Value t137886[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137886, uint32_t(3)); }), TX(70)}; invoke(t137884, NM(116), SITE(83729), t137885, uint32_t(2)); }); });
(void)({ const Value t137887 = P15_60584; ({ const Value t137888[] = {TX(1801), ({ const Value t137889[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137889, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137887, NM(133), SITE(83730), t137888, uint32_t(3)); }); });
(void)({ const Value t137890 = P15_60584; ({ const Value t137891[] = {({ const Value t137892[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137892, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137890, NM(117), SITE(83731), t137891, uint32_t(4)); }); });
Value C7_60588 = ({ const Value t137893[] = {TX(11134)}; call(G.shut_739, undefined, t137893, uint32_t(1)); });
(void)({ const Value t137894 = P15_60584; ({ const Value t137895[] = {C7_60588, TX(120)}; invoke(t137894, NM(129), SITE(83732), t137895, uint32_t(2)); }); });
(void)({ const Value t137896 = P15_60584; ({ const Value t137897[] = {C7_60588, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137896, NM(135), SITE(83733), t137897, uint32_t(4)); }); });
(void)({ const Value t137898 = P15_60584; ({ const Value t137899[] = {({ const Value t137900[] = {TX(11135)}; call(G.run2_740, undefined, t137900, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137898, NM(128), SITE(83734), t137899, uint32_t(4)); }); });
(void)({ const Value t137901 = P15_60584; ({ const Value t137902[] = {({ const Value t137903[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137903, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137901, NM(129), SITE(83735), t137902, uint32_t(2)); }); });
(void)({ const Value t137904 = P15_60584; ({ const Value t137905[] = {TX(143), ({ const Value t137906[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137906, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137904, NM(133), SITE(83736), t137905, uint32_t(3)); }); });
(void)({ const Value t137907 = P15_60584; ({ const Value t137908[] = {TX(60), ({ const Value t137909[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137909, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137907, NM(133), SITE(83737), t137908, uint32_t(3)); }); });
(void)({ const Value t137910 = P15_60584; ({ const Value t137911[] = {TX(11136), Value(0.3), TX(70), Value(0.6)}; invoke(t137910, NM(128), SITE(83738), t137911, uint32_t(4)); }); });
(void)({ const Value t137912 = P15_60584; ({ const Value t137913[] = {({ const Value t137914[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137914, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137912, NM(135), SITE(83739), t137913, uint32_t(4)); }); });
Value D11_60589 = ({ const Value t137915[] = {TX(11137)}; call(G.half_737, undefined, t137915, uint32_t(1)); });
(void)({ const Value t137916 = P15_60584; ({ const Value t137917[] = {D11_60589, T6_60585}; invoke(t137916, NM(116), SITE(83740), t137917, uint32_t(2)); }); });
(void)({ const Value t137918 = P15_60584; ({ const Value t137919[] = {D11_60589, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137918, NM(127), SITE(83741), t137919, uint32_t(4)); }); });
(void)({ const Value t137920 = P15_60584; ({ const Value t137921[] = {({ const Value t137922[] = {TX(11138)}; call(G.half_737, undefined, t137922, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137920, NM(131), SITE(83742), t137921, uint32_t(4)); }); });
Value N8_60590 = ({ const Value t137923[] = {TX(11139)}; call(G.half_737, undefined, t137923, uint32_t(1)); });
(void)({ const Value t137924 = P15_60584; ({ const Value t137925[] = {N8_60590, TX(120)}; invoke(t137924, NM(116), SITE(83743), t137925, uint32_t(2)); }); });
(void)({ const Value t137926 = P15_60584; ({ const Value t137927[] = {N8_60590, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137926, NM(127), SITE(83744), t137927, uint32_t(4)); }); });
(void)({ const Value t137928 = P15_60584; ({ const Value t137929[] = {TX(11140), Value(0.3), TX(70), Value(0.4)}; invoke(t137928, NM(117), SITE(83745), t137929, uint32_t(4)); }); });
if (!truthy(get(get(P15_60584, NM(171), SITE(83746)), NM(1194), SITE(83747)))) {
{
(void)({ const Value t137930 = P15_60584; ({ const Value t137931[] = {TX(11141), T6_60585}; invoke(t137930, NM(129), SITE(83748), t137931, uint32_t(2)); }); });
(void)({ const Value t137932 = P15_60584; ({ const Value t137933[] = {TX(11141), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137932, NM(135), SITE(83749), t137933, uint32_t(4)); }); });
(void)({ const Value t137934 = P15_60584; ({ const Value t137935[] = {TX(11142), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137934, NM(128), SITE(83750), t137935, uint32_t(3)); }); });
Value W9_60593 = TX(11143);
(void)({ const Value t137936 = P15_60584; ({ const Value t137937[] = {W9_60593, TX(120)}; invoke(t137936, NM(116), SITE(83751), t137937, uint32_t(2)); }); });
(void)({ const Value t137938 = P15_60584; ({ const Value t137939[] = {W9_60593, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137938, NM(127), SITE(83752), t137939, uint32_t(4)); }); });
(void)({ const Value t137940 = P15_60584; ({ const Value t137941[] = {W9_60593, Value(0.4), TX(123), Value(0.7)}; invoke(t137940, NM(117), SITE(83753), t137941, uint32_t(4)); }); });
}
}
return undefined;
}
// function 35752
Value w9257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61373 = c.fn->held_()[0];  Value p_61375 = c[0]; Value i_61376 = c[1]; 
return listed({Value(({ Value t140212 = element(p_61375, 0.0); (num(t140212) * num(get(self, NM(103), SITE(84428)))); })), element(p_61375, 1.0), Value((equal(i_61376, Value(0.0)) || equal(i_61376, Value((num(lengthOf(a2_61373, SITE(84429))) - 1.0)))))});
}
// sink 35803
Value w9269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61449 = c[0]; 
return Value(({ Value t140363 = ({ const Value t140361 = self; ({ const Value t140362[] = {u2_61449}; invoke(t140361, NM(13), SITE(84538), t140362, uint32_t(1)); }); }); (num(t140363) - (less(u2_61449, get(self, NM(2901), SITE(84539)), 0) ? 0.0 : 1.6)); }));
}
// speaker 35856
Value w9271(const Call& c) { (void)c;     Value D11_61457 = c[0]; Value b_61458 = c[1]; Value h4_61459 = c[2]; Value r4_61460 = c[3]; Value t140364 = c[4]; if (t140364.undef()) t140364 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61461 = t140364; 
(void)({ const Value t140365 = D11_61457; ({ const Value t140366[] = {({ const Value t140367 = D11_61457; ({ const Value t140368[] = {b_61458, h4_61459, r4_61460}; invoke(t140367, NM(15), SITE(84540), t140368, uint32_t(3)); }); }), col_61461}; invoke(t140365, NM(116), SITE(84541), t140366, uint32_t(2)); }); });
(void)({ const Value t140369 = D11_61457; ({ const Value t140370[] = {({ const Value t140371 = D11_61457; ({ const Value t140372[] = {b_61458, h4_61459, r4_61460}; invoke(t140371, NM(15), SITE(84542), t140372, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140369, NM(48), SITE(84543), t140370, uint32_t(4)); }); });
(void)({ const Value t140373 = D11_61457; ({ const Value t140374[] = {({ const Value t140375 = D11_61457; ({ const Value t140376[] = {b_61458, h4_61459, Value((num(r4_61460) * 0.72))}; invoke(t140375, NM(15), SITE(84544), t140376, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140373, NM(48), SITE(84545), t140374, uint32_t(4)); }); });
return undefined;
}
// crank 35861
Value w9272(const Call& c) { (void)c;     Value D11_61462 = c[0]; Value b_61463 = c[1]; Value h4_61464 = c[2]; Value x_61465 = c[3]; Value y_61466 = c[4]; Value t140377 = c[5]; if (t140377.undef()) t140377 = TX(152); Value col_61467 = t140377; 
(void)({ const Value t140378 = D11_61462; ({ const Value t140379[] = {({ const Value t140380 = D11_61462; ({ const Value t140381[] = {b_61463, h4_61464, Value(2.4)}; invoke(t140380, NM(15), SITE(84546), t140381, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140378, NM(116), SITE(84547), t140379, uint32_t(4)); }); });
(void)({ const Value t140382 = D11_61462; ({ const Value t140383[] = {({ const Value t140384 = D11_61462; ({ const Value t140385[] = {b_61463, h4_61464, Value(2.4)}; invoke(t140384, NM(15), SITE(84548), t140385, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140382, NM(48), SITE(84549), t140383, uint32_t(5)); }); });
(void)({ const Value t140386 = D11_61462; ({ const Value t140387[] = {listed({listed({b_61463, h4_61464}), listed({add(b_61463, x_61465), add(h4_61464, y_61466)})}), Value(1.7), col_61467, Value(1.0), Value(3.0)}; invoke(t140386, NM(117), SITE(84550), t140387, uint32_t(5)); }); });
(void)({ const Value t140388 = D11_61462; ({ const Value t140389[] = {listed({listed({Value((num(b_61463) - 0.3)), h4_61464}), listed({Value((num(add(b_61463, x_61465)) - 0.3)), add(h4_61464, y_61466)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140388, NM(117), SITE(84551), t140389, uint32_t(5)); }); });
(void)({ const Value t140390 = D11_61462; ({ const Value t140391[] = {({ const Value t140392 = D11_61462; ({ const Value t140393[] = {add(b_61463, x_61465), add(h4_61464, y_61466), Value(2.0)}; invoke(t140392, NM(15), SITE(84552), t140393, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140390, NM(116), SITE(84553), t140391, uint32_t(4)); }); });
(void)({ const Value t140394 = D11_61462; ({ const Value t140395[] = {({ const Value t140396 = D11_61462; ({ const Value t140397[] = {add(b_61463, x_61465), add(h4_61464, y_61466), Value(2.0)}; invoke(t140396, NM(15), SITE(84554), t140397, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t140394, NM(48), SITE(84555), t140395, uint32_t(5)); }); });
return undefined;
}
// door 36705
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61626 = c[0]; 
(void)({ const Value t141434 = D11_61626; ({ const Value t141435[] = {({ const Value t141436 = D11_61626; ({ const Value t141437[] = {Value(0.0), Value(60.0)}; invoke(t141436, NM(1274), SITE(85045), t141437, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141434, NM(127), SITE(85046), t141435, uint32_t(2)); }); });
(void)({ const Value t141438 = D11_61626; ({ const Value t141439[] = {TX(11339), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141438, NM(117), SITE(85047), t141439, uint32_t(4)); }); });
Value I2_61627 = TX(11490);
(void)({ const Value t141440 = D11_61626; ({ const Value t141441[] = {I2_61627, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141440, NM(116), SITE(85048), t141441, uint32_t(2)); }); });
(void)({ const Value t141442 = D11_61626; ({ const Value t141443[] = {I2_61627, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141442, NM(127), SITE(85049), t141443, uint32_t(2)); }); });
(void)({ const Value t141444 = D11_61626; ({ const Value t141445[] = {I2_61627, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141444, NM(48), SITE(85050), t141445, uint32_t(4)); }); });
(void)({ const Value t141446 = D11_61626; ({ const Value t141447[] = {({ const Value t141448 = D11_61626; ({ const Value t141449[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141448, NM(488), SITE(85051), t141449, uint32_t(5)); }); }), TX(70)}; invoke(t141446, NM(116), SITE(85052), t141447, uint32_t(2)); }); });
(void)({ const Value t141450 = D11_61626; ({ const Value t141451[] = {({ const Value t141452 = D11_61626; ({ const Value t141453[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141452, NM(488), SITE(85053), t141453, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141450, NM(48), SITE(85054), t141451, uint32_t(4)); }); });
(void)({ const Value t141454 = D11_61626; ({ const Value t141455[] = {({ const Value t141456 = D11_61626; ({ const Value t141457[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141456, NM(488), SITE(85055), t141457, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141454, NM(116), SITE(85056), t141455, uint32_t(4)); }); });
for (Walk t141458(listed({Value(22.0), Value(24.4)})); t141458.next();) { Value h4_61628 = t141458.now();
(void)({ const Value t141459 = D11_61626; ({ const Value t141460[] = {listed({listed({Value(22.0), h4_61628}), listed({Value(60.0), h4_61628})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141459, NM(117), SITE(85057), t141460, uint32_t(4)); }); });
}
(void)({ const Value t141461[] = {D11_61626, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141461, uint32_t(6)); });
return undefined;
}
// function 37191
Value w9349(const Call& c) { (void)c;   Box* u_61707 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t142023 = listOf(c[0]); Value a2_61708 = element(t142023, 0.0); Value b_61709 = element(t142023, 1.0); 
return listed({add(u_61707->v, a2_61708), add(Value(((-28.0) - ((num(u_61707->v) - 46.0) * 0.12))), b_61709)});
}
// function 39671
Value w9516(const Call& c) { (void)c;   const Value c2_62468 = c.fn->held_()[0];   
return ({ const Value t143850 = c2_62468; invoke(t143850, NM(204), SITE(86646), nullptr, uint32_t(0)); });
}
// mm 40953
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value p_63119 = c[0]; 
return ({ const Value t145297[] = {Value((Jround((num(p_63119) * 17.4)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145297, uint32_t(2)); });
}
// row9 42164
Value f9794(Value f3_63770, double n3_63771, double peak3_63739, double W9_63738) { 
Value g_63772 = Value(array());
{ double e_63773 = 0.0;
for (; (e_63773 <= n3_63771); (e_63773 = (e_63773 + 1.0))) {
{
double a3_63774 = ((peak3_63739 - W9_63738) + (((2.0 * W9_63738) * e_63773) / n3_63771));
(void)({ const Value t146981 = g_63772; ({ const Value t146982[] = {listed({Value(a3_63774), ({ const Value t146983[] = {Value(a3_63774), Value(e_63773)}; call(f3_63770, undefined, t146983, uint32_t(2)); })})}; invoke(t146981, NM(2), SITE(88603), t146982, uint32_t(1)); }); });
}
} }
return g_63772;
}
// function 42224
Value w9807(const Call& c) { (void)c;     Value p_63828 = c[0]; 
return element(p_63828, 0.0);
}
// kindOf3 43546
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value name_64366 = c[0]; Value t148915 = c[1]; if (t148915.undef()) t148915 = Value(0.0); Value seed2_64367 = t148915; 
return ({ const Value t148923 = ({ Value t148917; t148917 = ({ const Value t148920 = ({ const Value t148918 = G.KIND5_1310; ({ const Value t148919[] = {Value(function(w9877, "", 1, {name_64366}, 2))}; invoke(t148918, NM(208), SITE(90067), t148919, uint32_t(1)); }); }); if (t148920.none()) goto L148916; element(t148920, 1.0); }); L148916: t148917; }); truthy(t148923) ? t148923 : ({ Value t148922 = G.ALL2_1311; element(t148922, double(i32((num(({ const Value t148921[] = {seed2_64367, Value(71.0)}; call(G.hash_268, undefined, t148921, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// digger 44306
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64752 = c[0]; Value i_64753 = c[1]; Value T6_64754 = c[2]; 
Value P15_64755 = f419(K2_64752, T6_64754, made(SHAPE(273), {Value((less(({ const Value t150034 = T6_64754; ({ const Value t150035[] = {Value(1.0)}; invoke(t150034, NM(61), SITE(90721), t150035, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64756 = ({ Value t150038 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150038, double(i32((num(({ const Value t150036 = T6_64754; ({ const Value t150037[] = {Value(2.0)}; invoke(t150036, NM(61), SITE(90722), t150037, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64757 = Jmax(1.7, (3.0 * num(get(T6_64754, NM(302), SITE(90723))))); double sw_64758 = (5.0 * std::sin(num(({ double t150039 = (num(get(K2_64752, NM(507), SITE(90724))) * 0.03); add(Value(t150039), get(i_64753, NM(516), SITE(90725))); })))); double t_64759 = (num(get(K2_64752, NM(507), SITE(90726))) * 0.3);
for (Walk t150040(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150040.next();) { Value a3_64763 = t150040.now();
(void)({ const Value t150041 = P15_64755; ({ const Value t150042[] = {a3_64763, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150041, NM(488), SITE(90727), t150042, uint32_t(5)); }); });
}
(void)({ const Value t150043 = P15_64755; ({ const Value t150044[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64756}; invoke(t150043, NM(488), SITE(90728), t150044, uint32_t(5)); }); });
(void)({ const Value t150045 = P15_64755; ({ const Value t150046[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64756}; invoke(t150045, NM(488), SITE(90729), t150046, uint32_t(5)); }); });
(void)({ const Value t150047 = P15_64755; ({ const Value t150048[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64753, NM(516), SITE(90730)), made(SHAPE(514), {Value(1.0)})}; invoke(t150047, NM(495), SITE(90731), t150048, uint32_t(10)); }); });
(void)({ const Value t150049 = P15_64755; ({ const Value t150050[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64758))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64758 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64756, Value(Jmax(1.0, (1.1 * num(get(T6_64754, NM(302), SITE(90732))))))}; invoke(t150049, NM(210), SITE(90733), t150050, uint32_t(3)); }); });
(void)({ const Value t150051 = P15_64755; ({ const Value t150052[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64758))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64758))})}), Value(14.0), q2_64756, Value((w_64757 * 0.5))}; invoke(t150051, NM(497), SITE(90734), t150052, uint32_t(5)); }); });
(void)({ const Value t150053 = P15_64755; ({ const Value t150054[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64758)), Value(2.6), q2_64756}; invoke(t150053, NM(489), SITE(90735), t150054, uint32_t(6)); }); });
(void)({ const Value t150055 = P15_64755; ({ const Value t150056[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64756, Value((w_64757 * 0.5))}; invoke(t150055, NM(497), SITE(90736), t150056, uint32_t(5)); }); });
(void)({ const Value t150057 = P15_64755; ({ const Value t150058[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150057, NM(488), SITE(90737), t150058, uint32_t(5)); }); });
(void)({ const Value t150059 = P15_64755; ({ const Value t150060[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64756}; invoke(t150059, NM(489), SITE(90738), t150060, uint32_t(6)); }); });
(void)({ const Value t150061 = P15_64755; ({ const Value t150062[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64756, Value((w_64757 * 0.4))}; invoke(t150061, NM(497), SITE(90739), t150062, uint32_t(5)); }); });
double a2_64760 = (-96.0); double b_64761 = (14.0 + sw_64758);
(void)({ const Value t150063 = P15_64755; ({ const Value t150064[] = {Value(a2_64760), Value(b_64761), Value(10.5), null}; invoke(t150063, NM(349), SITE(90740), t150064, uint32_t(4)); }); });
(void)({ const Value t150065 = P15_64755; ({ const Value t150066[] = {Value(a2_64760), Value(b_64761), Value(7.6), q2_64756}; invoke(t150065, NM(349), SITE(90741), t150066, uint32_t(4)); }); });
Value l_64762 = Value(array());
{ double e_64764 = 0.0;
for (; (e_64764 < 14.0); (e_64764 = (e_64764 + 1.0))) {
{
double u_64765 = (t_64759 + (({ double t150068 = e_64764; (t150068 * G.TAU7_1029); }) / 14.0));
(void)({ const Value t150069 = l_64762; ({ const Value t150070[] = {listed({listed({Value((a2_64760 + (std::cos(u_64765) * 7.6))), Value((b_64761 + (std::sin(u_64765) * 7.6)))}), listed({Value((a2_64760 + (std::cos(u_64765) * 11.4))), Value((b_64761 + (std::sin(u_64765) * 11.4)))}), listed({Value((a2_64760 + (std::cos((u_64765 + 0.2)) * 11.2))), Value((b_64761 + (std::sin((u_64765 + 0.2)) * 11.2)))})})}; invoke(t150069, NM(2), SITE(90742), t150070, uint32_t(1)); }); });
}
} }
(void)({ const Value t150071 = P15_64755; ({ const Value t150072[] = {l_64762, q2_64756, Value(Jmax(1.0, (1.1 * num(get(T6_64754, NM(302), SITE(90743))))))}; invoke(t150071, NM(210), SITE(90744), t150072, uint32_t(3)); }); });
(void)({ const Value t150073 = P15_64755; ({ const Value t150074[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150073, NM(133), SITE(90745), t150074, uint32_t(4)); }); });
for (Walk t150075(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150075.next();) { const Value t150076 = listOf(t150075.now()); Value u_64766 = element(t150076, 0.0); Value v_64767 = element(t150076, 1.0);
(void)({ const Value t150077 = P15_64755; ({ const Value t150078[] = {u_64766, v_64767, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150077, NM(133), SITE(90746), t150078, uint32_t(5)); }); });
}
(void)({ const Value t150079 = P15_64755; ({ const Value t150080[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150079, NM(498), SITE(90747), t150080, uint32_t(5)); }); });
(void)({ const Value t150081 = P15_64755; ({ const Value t150082[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64753, NM(516), SITE(90748)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150081, NM(487), SITE(90749), t150082, uint32_t(2)); }); });
if (less(get(get(K2_64752, NM(504), SITE(90750)), NM(729), SITE(90751)), Value(0.3), 0)) {
{ double e_64768 = 0.0;
for (; (e_64768 < 4.0); (e_64768 = (e_64768 + 1.0))) {
(void)({ const Value t150084 = P15_64755; ({ const Value t150085[] = {Value(((a2_64760 - 4.0) + (e_64768 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150084, NM(499), SITE(90752), t150085, uint32_t(8)); }); });
} }
}
return undefined;
}
// merlons 44821
Value f9958(double a2_65070, double b_65071, double w_65072, Value q2_65073, Value P15_65062, Value T6_65056, double g_65057) { 
{ double e_65074 = 0.0;
for (; (e_65074 <= std::floor(((w_65072 / 2.4) - 0.5))); (e_65074 = (e_65074 + 1.0))) {
(void)({ const Value t151109 = P15_65062; ({ const Value t151110[] = {Value(((a2_65070 + (e_65074 * 2.4)) + 0.2)), Value((b_65071 - 0.1)), Value(1.3), Value(1.5), q2_65073, Value(((num(get(T6_65056, NM(302), SITE(91377))) * g_65057) > 1.2))}; invoke(t151109, NM(488), SITE(91378), t151110, uint32_t(6)); }); });
} }
return undefined;
}
// species 46154
Value w10070(const Call& c) { (void)c;     Value r4_65613 = c[0]; 
return (less(r4_65613, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// at19 49140
Value f10275(double a2_66572, double b_66573, Value O2_66561, double n3_66570) { Globals& G = *now_; 
Value h4_66574 = element(O2_66561, ((((a2_66572 * 2.0) * G.COLS_1526) + n3_66570) + b_66573));
return (less(h4_66574, Value(G.WET_1528), 1) ? Value((-1.0)) : h4_66574);
}
// function 49346
Value w10292(const Call& c) { (void)c;     Value i_66688 = c[0]; 
return Value(equal(get(i_66688, NM(83), SITE(93595)), TX(486)));
}
// function 49627
Value w10309(const Call& c) { (void)c;   const double b_66758 = num(c.fn->held_()[0]); const double a2_66757 = num(c.fn->held_()[1]);  Value q2_66761 = c[0]; 
return Value((less(Value(b_66758), element(q2_66761, 0.0), 1) && less(Value(a2_66757), element(q2_66761, 1.0), 0)));
}
// yardLamps 52290
Value w10542(const Call& c) { (void)c;     Value i_67673 = c[0]; 
return ({ const Value t156681 = (equal(get(i_67673, NM(83), SITE(95303)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t156682[] = {Value(function(w10543, "", 1, {i_67673}, 2))}; invoke(t156681, NM(16), SITE(95304), t156682, uint32_t(1)); }); });
}
// slip 53336
Value w10639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68146 = c[0]; Value z_68147 = c[1]; 
return Value((less(get(o_68146, NM(370), SITE(96534)), Value(0.0), 1) ? ({ double t157845 = (num(z_68147) - G.OURS_289); (t157845 / G.LANE_288); }) : ({ double t157848 = (num(get(get(o_68146, NM(779), SITE(96531)), NM(302), SITE(96532))) - 1.0); (t157848 - ({ double t157847 = (num(z_68147) - num(({ const Value t157846[] = {get(o_68146, NM(779), SITE(96533))}; call(G.base_295, undefined, t157846, uint32_t(1)); }))); (t157847 / G.LANE_288); })); })));
}
// band 53954
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68494 = c[0]; 
Value w_68495 = ({ const Value t158645 = self; ({ const Value t158646[] = {o_68494}; invoke(t158645, NM(1126), SITE(97297), t158646, uint32_t(1)); }); });
return (truthy(({ const Value t158650 = w_68495; !truthy(t158650) ? t158650 : Value(less(element(w_68495, 0.0), Value(4.0), 0)); })) ? ({ Obj* t158647 = object(4); t158647->put(NM(779), get(self, NM(807), SITE(97298))); copyInto(t158647, ({ const Value t158648 = self; ({ const Value t158649[] = {element(w_68495, 0.0), element(w_68495, 1.0)}; invoke(t158648, NM(1274), SITE(97299), t158649, uint32_t(2)); }); })); t158647->put(NM(1246), element(w_68495, 0.0)); t158647->put(NM(1247), element(w_68495, 1.0)); Value{t158647}; }) : null);
}
// at 54541
Value w10733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68782 = c[0]; 
return (less(get(o_68782, NM(370), SITE(98293)), Value(0.0), 1) ? get(o_68782, NM(81), SITE(98289)) : ({ Value t159595 = get(o_68782, NM(81), SITE(98290)); add(t159595, get(get(o_68782, NM(779), SITE(98291)), NM(302), SITE(98292))); }));
}
// worn2 56919
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69616 = c[0]; Value k_69617 = c[1]; 
double x_69618 = Jmod(num(s2_69616), G.LOOP_1923);
return Value(({ double t162432 = ({ double t162430 = (0.5 + (0.23 * num(({ const Value t162428[] = {Value(((x_69618 * 0.83) + (num(k_69617) * 2.1)))}; call(G.sin3_1915, undefined, t162428, uint32_t(1)); })))); (t162430 + (0.15 * num(({ const Value t162429[] = {Value(((x_69618 * 0.197) + (num(k_69617) * 4.3)))}; call(G.sin3_1915, undefined, t162429, uint32_t(1)); })))); }); (t162432 + (0.12 * num(({ const Value t162431[] = {Value(((x_69618 * 2.17) + (num(k_69617) * 1.3)))}; call(G.sin3_1915, undefined, t162431, uint32_t(1)); })))); }));
}
// look 56971
Value w10889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69648 = c[0]; Value t162489 = c[1]; if (t162489.undef()) t162489 = Value(1.0); Value side8_69649 = t162489; 
Value n3_69650 = ({ const Value t162490[] = {Value((num(s2_69648) / G.STEP5_1904))}; call(G.floor_1910, undefined, t162490, uint32_t(1)); }); double k_69651 = ({ double t162491 = (num(n3_69650) * 2.0); (t162491 + (less(side8_69649, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t162492 = self; ({ const Value t162493[] = {get(self, NM(207), SITE(101697)), Value(k_69651), Value(function(w10890, "", 0, {n3_69650, side8_69649, self}, 2)), Value(1500.0)}; invoke(t162492, NM(400), SITE(101698), t162493, uint32_t(4)); }); });
}
// far8 57074
double f10917(Value X_69787, Value w_69740) { Globals& G = *now_; 
return ({ Value t162826 = ({ const Value t162823[] = {({ const Value t162824 = w_69740; ({ const Value t162825[] = {X_69787}; invoke(t162824, NM(661), SITE(101898), t162825, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162823, uint32_t(1)); }); (num(t162826) - G.OURS_289); });
}
Value w10917(const Call& c) { (void)c; const Value w_69740 = c.fn->held_()[0]; return Value(f10917(c[0], w_69740)); }
// read 57582
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value t_70280 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t163635[] = {Value((num(t_70280) * 0.7))}; call(G.sin4_1932, undefined, t163635, uint32_t(1)); })))))});
}
// spines 60896
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value from4_70522 = c[0]; Value to2_70523 = c[1]; Value n3_70524 = c[2]; Value h4_70525 = c[3]; Value y_70526 = c[4]; 
Value s2_70527 = TX(2);
{ double i_70528 = 0.0;
for (; less(Value(i_70528), n3_70524, 0); (i_70528 = (i_70528 + 1.0))) {
{
double u_70529 = ({ double t164028 = i_70528; (t164028 / (num(n3_70524) - 1.0)); }); Value X_70530 = ({ const Value t164029[] = {from4_70522, to2_70523, Value(u_70529)}; call(G.mix3_265, undefined, t164029, uint32_t(3)); }); Value Y_70531 = ({ const Value t164030[] = {X_70530}; call(y_70526, undefined, t164030, uint32_t(1)); }); double H7_70532 = ({ Value t164033 = ({ const Value t164031[] = {Value(u_70529)}; call(h4_70525, undefined, t164031, uint32_t(1)); }); (num(t164033) * (0.8 + (0.4 * num(({ const Value t164032[] = {Value(i_70528), Value(77.0)}; call(G.hash_268, undefined, t164032, uint32_t(2)); }))))); }); double w_70533 = ((num(({ const Value t164034[] = {Value((num(to2_70523) - num(from4_70522)))}; call(G.abs5_2010, undefined, t164034, uint32_t(1)); })) / num(n3_70524)) * 0.62);
(void)(s2_70527 = ({ Value t164055 = s2_70527; add(t164055, glue({TX(89), ({ const Value t164035 = add(X_70530, Value(w_70533)); ({ const Value t164036[] = {Value(4.0)}; invoke(t164035, NM(437), SITE(102222), t164036, uint32_t(1)); }); }), TX(67), ({ const Value t164037 = Value((num(Y_70531) - 0.008)); ({ const Value t164038[] = {Value(4.0)}; invoke(t164037, NM(437), SITE(102223), t164038, uint32_t(1)); }); }), TX(393), ({ const Value t164039 = add(X_70530, Value(0.002)); ({ const Value t164040[] = {Value(4.0)}; invoke(t164039, NM(437), SITE(102224), t164040, uint32_t(1)); }); }), TX(67), ({ const Value t164041 = add(Y_70531, Value((H7_70532 * 0.6))); ({ const Value t164042[] = {Value(4.0)}; invoke(t164041, NM(437), SITE(102225), t164042, uint32_t(1)); }); }), TX(67), ({ const Value t164043 = Value((num(X_70530) - (H7_70532 * 0.62))); ({ const Value t164044[] = {Value(4.0)}; invoke(t164043, NM(437), SITE(102226), t164044, uint32_t(1)); }); }), TX(67), ({ const Value t164045 = add(Y_70531, Value(H7_70532)); ({ const Value t164046[] = {Value(4.0)}; invoke(t164045, NM(437), SITE(102227), t164046, uint32_t(1)); }); }), TX(393), ({ const Value t164047 = Value((num(X_70530) - (w_70533 * 0.9))); ({ const Value t164048[] = {Value(4.0)}; invoke(t164047, NM(437), SITE(102228), t164048, uint32_t(1)); }); }), TX(67), ({ const Value t164049 = add(Y_70531, Value((H7_70532 * 0.3))); ({ const Value t164050[] = {Value(4.0)}; invoke(t164049, NM(437), SITE(102229), t164050, uint32_t(1)); }); }), TX(67), ({ const Value t164051 = Value((num(X_70530) - w_70533)); ({ const Value t164052[] = {Value(4.0)}; invoke(t164051, NM(437), SITE(102230), t164052, uint32_t(1)); }); }), TX(67), ({ const Value t164053 = Value((num(Y_70531) - 0.008)); ({ const Value t164054[] = {Value(4.0)}; invoke(t164053, NM(437), SITE(102231), t164054, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
return s2_70527;
}
// coat 61690
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value id_70626 = c[0]; 
return made(SHAPE(1750), {({ const Value t164209[] = {({ const Value t164210 = G.KIDS_2061; ({ const Value t164211[] = {G.TOPS_2059}; invoke(t164210, NM(358), SITE(102330), t164211, uint32_t(1)); }); }), id_70626, Value(8120.0)}; call(G.q_2064, undefined, t164209, uint32_t(3)); }), ({ const Value t164212[] = {G.BOOTS_2062, id_70626, Value(8121.0)}; call(G.q_2064, undefined, t164212, uint32_t(3)); }), ({ const Value t164213[] = {G.PACKS_2063, id_70626, Value(8122.0)}; call(G.q_2064, undefined, t164213, uint32_t(3)); }), (less(({ const Value t164214[] = {id_70626, Value(8123.0)}; call(G.hash_268, undefined, t164214, uint32_t(2)); }), Value(0.5), 0) ? TX(1089) : Value(0.0))});
}
// function 61915
Value w11219(const Call& c) { (void)c;   const Value busy3_70715 = c.fn->held_()[0]; const Value S44_70711 = c.fn->held_()[1]; const Value T6_70717 = c.fn->held_()[2];   
return ({ const Value t164549 = call(busy3_70715, undefined, nullptr, uint32_t(0)); truthy(t164549) ? t164549 : Value(less(get(S44_70711, NM(174), SITE(102647)), T6_70717, 1)); });
}
// cols 62271
Value w11226(const Call& c) { (void)c;     Value y02_70749 = c[0]; Value y12_70750 = c[1]; Value a2_70751 = c[2]; Value b_70752 = c[3]; Value d_70753 = c[4]; 
Value l_70754 = Value(array());
{ Value x_70755 = a2_70751;
for (; less(x_70755, b_70752, 2); (void)(x_70755 = add(x_70755, d_70753))) {
(void)({ const Value t164700 = l_70754; ({ const Value t164701[] = {listed({listed({x_70755, y02_70749}), listed({x_70755, y12_70750})})}; invoke(t164700, NM(2), SITE(102748), t164701, uint32_t(1)); }); });
} }
return l_70754;
}
// room9 63274
Value f11303(Value x_71161, Value l_71152, Value len3_71145, Value lane3_71144, bool rest5_71150) { 
return ({ const Value t166025 = l_71152; ({ const Value t166026[] = {Value(function(w11304, "", 1, {x_71161, len3_71145, lane3_71144, Value(rest5_71150)}, 2))}; invoke(t166025, NM(529), SITE(103510), t166026, uint32_t(1)); }); });
}
// function 63287
Value w11314(const Call& c) { (void)c;     Value q2_71190 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71190, 0.0))), TX(495)));
}
// function 63951
static Sleeper g11351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71357 = c.fn->held_()[0]; const Value c2_71373 = c.fn->held_()[1]; const Value v_71363 = c.fn->held_()[2];  
(void)({ const double t166748 = (truthy(({ const Value t166746 = S44_71357; ({ const Value t166747[] = {Value(0.6)}; invoke(t166746, NM(124), SITE(104249), t166747, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_71373, NM(1006), Value(t166748), SITE(104250)); t166748; });
(void)(co_await Each{({ const Value t166749 = S44_71357; ({ const Value t166750[] = {({ const Value t166751 = S44_71357; ({ const Value t166752[] = {Value(2.0), Value(5.0)}; invoke(t166751, NM(126), SITE(104251), t166752, uint32_t(2)); }); })}; invoke(t166749, NM(859), SITE(104252), t166750, uint32_t(1)); }); })});
(void)({ const double t166753 = 0.0; set(c2_71373, NM(1006), Value(t166753), SITE(104253)); t166753; });
if (truthy(({ const Value t166754 = S44_71357; ({ const Value t166755[] = {Value(0.5)}; invoke(t166754, NM(124), SITE(104254), t166755, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166756 = c2_71373; ({ const Value t166757[] = {({ Value t166760 = get(c2_71373, NM(7), SITE(104255)); add(t166760, ({ const Value t166758 = S44_71357; ({ const Value t166759[] = {Value((-0.8)), Value(0.8)}; invoke(t166758, NM(126), SITE(104256), t166759, uint32_t(2)); }); })); }), get(c2_71373, NM(522), SITE(104257)), made(SHAPE(271), {Value((num(v_71363) * 0.6))})}; invoke(t166756, NM(1136), SITE(104258), t166757, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group2 64138
Value w11378(const Call& c) { (void)c;     Value S44_71441 = c[0]; Value who3_71442 = c[1]; Value n3_71443 = c[2]; Value t167176 = c[3]; if (t167176.undef()) t167176 = TX(13); Value from4_71444 = t167176; Value t167177 = c[4]; if (t167177.undef()) t167177 = Value(0.9); Value gap3_71445 = t167177; 
return ({ const Value t167178 = global(NM(122), SITE(104555)); ({ const Value t167179[] = {made(SHAPE(6), {n3_71443}), Value(function(w11379, "", 2, {S44_71441, who3_71442, from4_71444, gap3_71445}, 2))}; invoke(t167178, NM(123), SITE(104556), t167179, uint32_t(2)); }); });
}
// function 66612
static Sleeper g11387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71464 = c.fn->held_()[0]; Value S44_71465 = c[0]; 
Value T6_71466 = ({ const Value t167227 = get(S44_71465, NM(1093), SITE(104597)); ({ const Value t167228[] = {S44_71465, get(S44_71465, NM(7), SITE(104598))}; invoke(t167227, NM(1174), SITE(104599), t167228, uint32_t(2)); }); });
if (!truthy(T6_71466)) {
co_return undefined;
}
Value n3_71467 = (truthy(get(o_71464, NM(126), SITE(104603))) ? ({ const Value t167229 = S44_71465; ({ const Value t167230[] = {get(o_71464, NM(126), SITE(104600))}; invoke(t167229, NM(1137), SITE(104601), t167230, uint32_t(1)); }); }) : ({ const Value t167231 = S44_71465; ({ const Value t167232[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t167231, NM(1137), SITE(104602), t167232, uint32_t(5)); }); })); Value from4_71468 = ({ const Value t167235 = get(o_71464, NM(123), SITE(104604)); truthy(t167235) ? t167235 : ({ const Value t167233 = S44_71465; ({ const Value t167234[] = {TX(13), TX(9)}; invoke(t167233, NM(1137), SITE(104605), t167234, uint32_t(2)); }); }); }); Value Q6_71469 = ({ const Value t167236[] = {T6_71466}; call(G.seats2_2163, undefined, t167236, uint32_t(1)); }); Value l_71470 = ({ const Value t167237 = global(NM(122), SITE(104606)); ({ const Value t167238[] = {made(SHAPE(6), {n3_71467}), Value(function(w11388, "", 2, {S44_71465, o_71464, from4_71468}, 2))}; invoke(t167237, NM(123), SITE(104607), t167238, uint32_t(2)); }); });
if (truthy(({ const Value t167239 = S44_71465; ({ const Value t167240[] = {Value(0.7)}; invoke(t167239, NM(124), SITE(104608), t167240, uint32_t(1)); }); }))) {
{
(void)({ const double t167241 = 1.0; set(element(l_71470, 0.0), NM(788), Value(t167241), SITE(104609)); t167241; });
(void)({ const Value t167242 = TX(517); set(element(l_71470, 0.0), NM(789), t167242, SITE(104610)); t167242; });
}
}
(void)(co_await Each{({ const Value t167243 = S44_71465; ({ Arr* t167244 = array(1); spread(t167244, ({ const Value t167245 = l_71470; ({ const Value t167246[] = {Value(function(w11389, "", 2, {Q6_71469}, 2))}; invoke(t167245, NM(16), SITE(104611), t167246, uint32_t(1)); }); })); const Value t167244r = invoke(t167243, NM(292), SITE(104612), t167244->a, uint32_t(t167244->n)); keep(t167244); t167244r; }); })});
Value food_71471 = listed({({ const Value t167247 = S44_71465; ({ const Value t167248[] = {(truthy(get(o_71464, NM(3150), SITE(104613))) ? TX(1749) : TX(784)), add(get(T6_71466, NM(7), SITE(104614)), Value(0.1)), Value((G.TZ_2130 - 0.05)), made(SHAPE(295), {Value(0.77), ({ const Value t167249 = S44_71465; ({ const Value t167250[] = {TX(517), TX(1281), TX(1419)}; invoke(t167249, NM(1137), SITE(104615), t167250, uint32_t(3)); }); })})}; invoke(t167247, NM(411), SITE(104616), t167248, uint32_t(4)); }); })});
(void)({ const double t167251 = 0.0; set(element(l_71470, 0.0), NM(788), Value(t167251), SITE(104617)); t167251; });
(void)({ const double t167252 = 0.0; set(element(l_71470, 0.0), NM(698), Value(t167252), SITE(104618)); t167252; });
(void)(co_await Each{({ const Value t167253 = element(l_71470, 0.0); ({ const Value t167254[] = {TX(117), Value(2.0)}; invoke(t167253, NM(1140), SITE(104619), t167254, uint32_t(2)); }); })});
(void)({ const Value t167255 = l_71470; ({ const Value t167256[] = {Value(function(w11391, "", 1, {}, 2))}; invoke(t167255, NM(21), SITE(104620), t167256, uint32_t(1)); }); });
(void)({ const Value t167257 = food_71471; ({ const Value t167258[] = {({ const Value t167259 = S44_71465; ({ const Value t167260[] = {({ const Value t167261 = S44_71465; ({ const Value t167262[] = {TX(1144), TX(1283)}; invoke(t167261, NM(1137), SITE(104621), t167262, uint32_t(2)); }); }), Value((num(get(T6_71466, NM(7), SITE(104622))) - 0.3)), Value((G.TZ_2130 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t167259, NM(411), SITE(104623), t167260, uint32_t(4)); }); })}; invoke(t167257, NM(2), SITE(104624), t167258, uint32_t(1)); }); });
Value eat_71472 = ({ const Value t167265 = ({ const Value t167264 = get(o_71464, NM(1178), SITE(104625)); truthy(t167264) ? t167264 : ({ Value t167263 = G.FARE_2164; element(t167263, get(get(S44_71465, NM(219), SITE(104626)), NM(104), SITE(104627))); }); }); truthy(t167265) ? t167265 : get(G.FARE_2164, NM(816), SITE(104628)); });
{ double r4_71480 = 0.0;
for (; ({ double t167270 = r4_71480; less(Value(t167270), ({ const Value t167267 = S44_71465; ({ const Value t167268[] = {({ const Value t167269 = get(o_71464, NM(1177), SITE(104629)); truthy(t167269) ? t167269 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t167267, NM(1137), SITE(104630), t167268, uint32_t(1)); }); }), 0); }); (r4_71480 = (r4_71480 + 1.0))) {
{
(void)(co_await Each{({ const Value t167271 = S44_71465; ({ Arr* t167272 = array(1); spread(t167272, ({ const Value t167273 = l_71470; ({ const Value t167274[] = {Value(function(w11392, "", 1, {S44_71465, eat_71472}, 2))}; invoke(t167273, NM(16), SITE(104631), t167274, uint32_t(1)); }); })); const Value t167272r = invoke(t167271, NM(292), SITE(104632), t167272->a, uint32_t(t167272->n)); keep(t167272); t167272r; }); })});
if (truthy(({ const bool t167277 = less(n3_71467, Value(1.0), 1); !t167277 ? Value(t167277) : ({ const Value t167275 = S44_71465; ({ const Value t167276[] = {Value(0.3)}; invoke(t167275, NM(124), SITE(104633), t167276, uint32_t(1)); }); }); }))) {
(void)({ const Value t167278 = S44_71465; ({ const Value t167279[] = {({ const Value t167280 = S44_71465; ({ const Value t167281[] = {TX(1184), TX(1492)}; invoke(t167280, NM(1137), SITE(104634), t167281, uint32_t(2)); }); }), Value((-23.0)), element(l_71470, 0.0)}; invoke(t167278, NM(1122), SITE(104635), t167279, uint32_t(3)); }); });
}
if (truthy(({ const Value t167282 = S44_71465; ({ const Value t167283[] = {Value(0.08)}; invoke(t167282, NM(124), SITE(104636), t167283, uint32_t(1)); }); }))) {
(void)({ const Value t167284 = S44_71465; ({ const Value t167285[] = {TX(1395), Value((-25.0)), element(l_71470, 0.0)}; invoke(t167284, NM(1122), SITE(104637), t167285, uint32_t(3)); }); });
}
if (truthy(({ const Value t167288 = get(o_71464, NM(1179), SITE(104638)); !truthy(t167288) ? t167288 : ({ const Value t167286 = S44_71465; ({ const Value t167287[] = {Value(0.45)}; invoke(t167286, NM(124), SITE(104639), t167287, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167289 = o_71464; ({ const Value t167290[] = {S44_71465, l_71470, T6_71466}; invoke(t167289, NM(1179), SITE(104640), t167290, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t167291 = 0.0; set(element(l_71470, 0.0), NM(698), Value(t167291), SITE(104641)); t167291; });
(void)(co_await Each{({ const Value t167292 = element(l_71470, 0.0); ({ const Value t167293[] = {TX(117), Value(2.4)}; invoke(t167292, NM(1140), SITE(104642), t167293, uint32_t(2)); }); })});
if (less(n3_71467, Value(1.0), 1)) {
(void)({ Value t167296 = element(l_71470, 0.0); ({ const Value t167295 = ({ const Value t167294 = TX(1324); set(element(l_71470, 0.0), NM(361), t167294, SITE(104643)); t167294; }); set(t167296, NM(698), t167295, SITE(104644)); t167295; }); });
}
(void)({ const Value t167297 = food_71471; ({ const Value t167298[] = {Value(function(w11393, "", 1, {}, 2))}; invoke(t167297, NM(21), SITE(104645), t167298, uint32_t(1)); }); });
Value w_71473 = element(l_71470, (num(n3_71467) - 1.0));
(void)({ const double t167299 = 0.0; set(w_71473, NM(698), Value(t167299), SITE(104646)); t167299; });
(void)({ const Value t167300 = TX(509); set(w_71473, NM(361), t167300, SITE(104647)); t167300; });
if (truthy(({ const Value t167301 = S44_71465; ({ const Value t167302[] = {Value(0.65)}; invoke(t167301, NM(124), SITE(104648), t167302, uint32_t(1)); }); }))) {
{
(void)({ const Value t167303 = TX(1143); set(w_71473, NM(84), t167303, SITE(104649)); t167303; });
(void)(co_await Each{({ const Value t167304 = w_71473; ({ const Value t167305[] = {Value(G.BIN_2133), get(G.Z_2175, NM(568), SITE(104650))}; invoke(t167304, NM(1136), SITE(104651), t167305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167306 = w_71473; ({ const Value t167307[] = {TX(1394), Value(1.2), made(SHAPE(182), {TX(1143)})}; invoke(t167306, NM(1140), SITE(104652), t167307, uint32_t(3)); }); })});
(void)({ const Value t167308 = S44_71465; ({ const Value t167309[] = {({ const Value t167310 = S44_71465; ({ const Value t167311[] = {TX(4684), TX(4684), TX(11916)}; invoke(t167310, NM(1137), SITE(104653), t167311, uint32_t(3)); }); }), Value((-24.0)), w_71473}; invoke(t167308, NM(1122), SITE(104654), t167309, uint32_t(3)); }); });
(void)({ const Value t167312 = ({ 0.0; undefined; }); set(w_71473, NM(84), t167312, SITE(104655)); t167312; });
}
}
(void)({ const Value t167313 = l_71470; ({ const Value t167314[] = {Value(function(w11394, "", 1, {}, 2))}; invoke(t167313, NM(21), SITE(104656), t167314, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167315 = S44_71465; ({ Arr* t167316 = array(1); spread(t167316, ({ const Value t167317 = l_71470; ({ const Value t167318[] = {Value(function(w11395, "", 1, {from4_71468}, 2))}; invoke(t167317, NM(16), SITE(104657), t167318, uint32_t(1)); }); })); const Value t167316r = invoke(t167315, NM(292), SITE(104658), t167316->a, uint32_t(t167316->n)); keep(t167316); t167316r; }); })});
co_return undefined;
}
Value w11387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68570
Value w11445(const Call& c) { (void)c;     Value a2_71635 = c[0]; 
return ({ const Value t168365 = a2_71635; ({ const Value t168366[] = {Value(1.0)}; invoke(t168365, NM(143), SITE(105423), t168366, uint32_t(1)); }); });
}
// slide 70189
static Sleeper g11552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71991 = c[0]; Value x_71992 = c[1]; Value t170055 = c[2]; if (t170055.undef()) t170055 = Value(1.2); Value v_71993 = t170055; Value t170056 = c[3]; if (t170056.undef()) t170056 = Value(false); Value back6_71994 = t170056; 
double d_71995 = (less(x_71992, get(a2_71991, NM(7), SITE(106694)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71994)) {
(void)({ const double t170057 = d_71995; set(a2_71991, NM(370), Value(t170057), SITE(106695)); t170057; });
}
while ((((num(x_71992) - num(get(a2_71991, NM(7), SITE(106696)))) * d_71995) > 0.01)) {
{
(void)({ const Value t170058 = a2_71991; const Value t170060 = get(t170058, NM(7), SITE(106697)); const Value t170061 = add(t170060, Value((d_71995 * ({ double t170062 = (num(v_71993) * num((co_await Rest{undefined}))); Jmin(t170062, ((num(x_71992) - num(get(a2_71991, NM(7), SITE(106698)))) * d_71995)); })))); set(t170058, NM(7), t170061, SITE(106699)); t170061; });
(void)({ const Value t170063 = get(a2_71991, NM(7), SITE(106700)); set(a2_71991, NM(374), t170063, SITE(106701)); t170063; });
}
}
co_return undefined;
}
Value w11552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70209
Value w11556(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_72003 = c[0]; 
return ({ const Value t170074 = self; ({ const Value t170075[] = {g_72003}; invoke(t170074, NM(453), SITE(106710), t170075, uint32_t(1)); }); });
}
// start 70545
Value w11607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_72137 = get(self, NM(1391), SITE(107244));
(void)({ const Value t170607 = self; Value t170606 = get(t170607, NM(113), SITE(107245)); if (!truthy(t170606)) { t170606 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_72137, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_72137, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_72137, undefined, nullptr, uint32_t(0))))))}); set(t170607, NM(113), t170606, SITE(107246)); } t170606; });
(void)({ const double t170608 = (5.0 + (12.0 * num(call(R6_72137, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t170608), SITE(107247)); t170608; });
(void)({ const Value t170609 = null; set(self, NM(2297), t170609, SITE(107248)); t170609; });
Value P15_72138 = get(self, NM(1145), SITE(107249));
(void)({ const Value t170612 = (equal(get(P15_72138, NM(83), SITE(107251)), TX(55)) ? ({ const Value t170610 = G.TABLES_2128; ({ const Value t170611[] = {Value(function(w11608, "", 1, {}, 2))}; invoke(t170610, NM(16), SITE(107250), t170611, uint32_t(1)); }); }) : Value(array())); set(self, NM(1671), t170612, SITE(107252)); t170612; });
if (truthy(get(P15_72138, NM(647), SITE(107253)))) {
{
(void)({ const Value t170615 = ({ const Value t170613[] = {self, get(P15_72138, NM(647), SITE(107254)), ({ const Value t170614 = get(P15_72138, NM(516), SITE(107255)); truthy(t170614) ? t170614 : Value(1.0); })}; construct(G.Room_2082, t170613, uint32_t(3)); }); set(self, NM(647), t170615, SITE(107256)); t170615; });
Value S44_72141 = ({ const Value t170617 = ({ const Value t170616[] = {self, made(SHAPE(1801), {TX(1593), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(P15_72138, NM(1083), SITE(107257)), Value(24.0)})}; construct(G.Scene_2228, t170616, uint32_t(3)); }); set(self, NM(3168), t170617, SITE(107258)); t170617; });
(void)({ const Value t170618 = S44_72141; ({ const Value t170619[] = {({ const Value t170620 = get(self, NM(647), SITE(107259)); ({ const Value t170621[] = {S44_72141}; invoke(t170620, NM(1293), SITE(107260), t170621, uint32_t(1)); }); })}; invoke(t170618, NM(453), SITE(107261), t170619, uint32_t(1)); }); });
}
}
Value E2_72139 = get(self, NM(721), SITE(107262));
if (({ Value t170622 = call(R6_72137, undefined, nullptr, uint32_t(0)); less(t170622, Value((0.5 + (0.45 * num(E2_72139)))), 0); })) {
(void)({ const Value t170623 = self; invoke(t170623, NM(1299), SITE(107263), nullptr, uint32_t(0)); });
}
if (({ Value t170624 = call(R6_72137, undefined, nullptr, uint32_t(0)); less(t170624, Value(((0.4 * num(E2_72139)) - 0.1)), 0); })) {
(void)({ const Value t170625 = self; invoke(t170625, NM(1299), SITE(107264), nullptr, uint32_t(0)); });
}
return undefined;
}
// dark2 70870
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72367 = c[0]; 
return add(TX(1791), ({ const Value t171193 = ({ const Value t171191 = ({ const Value t171190[] = {q2_72367}; call(G.hx4_2219, undefined, t171190, uint32_t(1)); }); ({ const Value t171192[] = {Value(function(w11676, "", 1, {}, 2))}; invoke(t171191, NM(16), SITE(107782), t171192, uint32_t(1)); }); }); ({ const Value t171194[] = {TX(2)}; invoke(t171193, NM(17), SITE(107783), t171194, uint32_t(1)); }); }));
}
// flag 71316
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72904 = c[0]; Value a2_72905 = c[1]; Value x_72906 = c[2]; Value y_72907 = c[3]; Value m3_72908 = c[4]; Value t_72909 = c[5]; 
Value P15_72910 = ({ const Value t171930[] = {K2_72904, a2_72905, x_72906, y_72907, m3_72908}; call(G.pen2_2236, undefined, t171930, uint32_t(5)); });
(void)({ const Value t171931 = P15_72910; ({ const Value t171932[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171933[] = {TX(2163)}; call(t_72909, undefined, t171933, uint32_t(1)); })}; invoke(t171931, NM(49), SITE(108151), t171932, uint32_t(2)); }); });
(void)({ const Value t171934 = P15_72910; ({ const Value t171935[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72904, NM(507), SITE(108152))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72904, NM(507), SITE(108153))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171936[] = {({ const Value t171937 = get(a2_72905, NM(792), SITE(108154)); truthy(t171937) ? t171937 : TX(1288); })}; call(t_72909, undefined, t171936, uint32_t(1)); }), Value(false)}; invoke(t171934, NM(509), SITE(108155), t171935, uint32_t(3)); }); });
return undefined;
}
// see3 72598
Value f11794(double gap3_73172, Value v2_73173, Value L5_73174, Box* t_73170) { 
if (((gap3_73172 < ((-num(L5_73174)) - 0.8)) || less(v2_73173, Value(0.3), 0))) {
return undefined;
}
if ((gap3_73172 < 0.6)) {
{
(void)(t_73170->v = Value(0.0));
return undefined;
}
}
double q2_73175 = (gap3_73172 / num(v2_73173));
if (((((num(v2_73173) * num(v2_73173)) / (2.0 * gap3_73172)) > 6.5) || (q2_73175 < 0.8))) {
(void)(t_73170->v = Value(Jmin(num(t_73170->v), q2_73175)));
}
return undefined;
}
// gears 72946
Value w11850(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2488;
}
// openOf 73805
Value w11949(const Call& c) { (void)c;     Value a2_73881 = c[0]; 
if (!truthy(a2_73881)) {
return Value(0.0);
}
Value heaps2_73882 = ({ Value t173817 = ({ Value t173816 = ({ Value t173815 = ({ Value t173814 = ({ Value t173813 = ({ double t173812 = (0.55 * num(get(a2_73881, NM(1282), SITE(109074)))); add(Value(t173812), get(a2_73881, NM(1283), SITE(109075))); }); add(t173813, Value((0.8 * num(get(a2_73881, NM(2270), SITE(109076)))))); }); add(t173814, Value((0.6 * num(get(a2_73881, NM(1280), SITE(109077)))))); }); add(t173815, Value((0.4 * num(get(a2_73881, NM(3173), SITE(109078)))))); }); add(t173816, Value((0.3 * num(get(a2_73881, NM(3174), SITE(109079)))))); }); add(t173817, Value((0.25 * num(get(a2_73881, NM(3175), SITE(109080)))))); }); Value shut3_73883 = ({ Value t173823 = ({ Value t173822 = ({ Value t173821 = ({ Value t173820 = ({ Value t173819 = ({ Value t173818 = get(a2_73881, NM(268), SITE(109081)); add(t173818, get(a2_73881, NM(2407), SITE(109082))); }); add(t173819, get(a2_73881, NM(1253), SITE(109083))); }); add(t173820, Value((0.8 * num(get(a2_73881, NM(417), SITE(109084)))))); }); add(t173821, Value((0.7 * num(get(a2_73881, NM(1254), SITE(109085)))))); }); add(t173822, Value((0.5 * num(get(a2_73881, NM(1288), SITE(109086)))))); }); add(t173823, get(a2_73881, NM(3176), SITE(109087))); });
return Value((num(heaps2_73882) / num(add(add(heaps2_73882, Value((1.2 * num(shut3_73883)))), Value(0.12)))));
}
// heavenOf 74733
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value w_74106 = c[0]; 
Value h4_74107 = ({ const Value t174527 = G.heavens2_2358; ({ const Value t174528[] = {w_74106}; invoke(t174527, NM(75), SITE(109863), t174528, uint32_t(1)); }); });
if (!truthy(h4_74107)) {
(void)({ const Value t174529 = G.heavens2_2358; ({ const Value t174530[] = {w_74106, (h4_74107 = ({ const Value t174531[] = {w_74106}; construct(G.Heaven_2357, t174531, uint32_t(1)); }))}; invoke(t174529, NM(76), SITE(109864), t174530, uint32_t(2)); }); });
}
return h4_74107;
}
// seat 76090
Value w12072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74479 = c[0]; Value col_74480 = c[1]; Value y_74481 = c[2]; 
(void)({ const Value t175852 = col_74480; set(c2_74479, NM(289), t175852, SITE(111053)); t175852; });
Value w_74482 = get(c2_74479, NM(290), SITE(111054));
(void)({ const double t175853 = Jmax(0.07, (num(w_74482) * 1.3)); set(c2_74479, NM(290), Value(t175853), SITE(111055)); t175853; });
(void)({ const Value t175854 = c2_74479; invoke(t175854, NM(119), SITE(111056), nullptr, uint32_t(0)); });
(void)({ const Value t175855 = c2_74479; ({ const Value t175856[] = {Value((-0.22)), y_74481}; invoke(t175855, NM(326), SITE(111057), t175856, uint32_t(2)); }); });
(void)({ const Value t175857 = c2_74479; ({ const Value t175858[] = {Value((-0.18)), add(y_74481, Value(0.45))}; invoke(t175857, NM(276), SITE(111058), t175858, uint32_t(2)); }); });
(void)({ const Value t175859 = c2_74479; ({ const Value t175860[] = {Value((-0.3)), add(y_74481, Value(0.95))}; invoke(t175859, NM(276), SITE(111059), t175860, uint32_t(2)); }); });
(void)({ const Value t175861 = c2_74479; ({ const Value t175862[] = {Value(0.24), y_74481}; invoke(t175861, NM(326), SITE(111060), t175862, uint32_t(2)); }); });
(void)({ const Value t175863 = c2_74479; ({ const Value t175864[] = {Value(0.2), add(y_74481, Value(0.45))}; invoke(t175863, NM(276), SITE(111061), t175864, uint32_t(2)); }); });
(void)({ const Value t175865 = c2_74479; ({ const Value t175866[] = {Value((-0.18)), add(y_74481, Value(0.45))}; invoke(t175865, NM(276), SITE(111062), t175866, uint32_t(2)); }); });
(void)({ const Value t175867 = c2_74479; ({ const Value t175868[] = {Value(0.2), add(y_74481, Value(0.45))}; invoke(t175867, NM(326), SITE(111063), t175868, uint32_t(2)); }); });
(void)({ const Value t175869 = c2_74479; ({ const Value t175870[] = {Value(0.2), add(y_74481, Value(0.66))}; invoke(t175869, NM(276), SITE(111064), t175870, uint32_t(2)); }); });
(void)({ const Value t175871 = c2_74479; ({ const Value t175872[] = {Value((-0.23)), add(y_74481, Value(0.66))}; invoke(t175871, NM(276), SITE(111065), t175872, uint32_t(2)); }); });
(void)({ const Value t175873 = c2_74479; invoke(t175873, NM(291), SITE(111066), nullptr, uint32_t(0)); });
(void)({ const Value t175874 = w_74482; set(c2_74479, NM(290), t175874, SITE(111067)); t175874; });
return undefined;
}
// glass 77102
Value w12153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74957 = c[0]; 
Value key7_74958 = (truthy(get(o_74957, NM(1518), SITE(112205))) ? add(TX(72), get(o_74957, NM(152), SITE(112202))) : ({ Value t177308 = get(o_74957, NM(152), SITE(112203)); add(t177308, ({ const Value t177307 = get(o_74957, NM(148), SITE(112204)); truthy(t177307) ? t177307 : TX(2); })); }));
Value g_74959 = ({ const Value t177309 = G.GLASS6_2418; ({ const Value t177310[] = {key7_74958}; invoke(t177309, NM(75), SITE(112206), t177310, uint32_t(1)); }); });
if (({ Value t177311 = g_74959; !equal(t177311, ({ 0.0; undefined; })); })) {
return g_74959;
}
(void)(g_74959 = null);
if (truthy(get(o_74957, NM(1518), SITE(112207)))) {
{
Value a2_74960 = ({ Value t177312 = G.ART2_708; element(t177312, get(o_74957, NM(152), SITE(112208))); });
if (truthy(a2_74960)) {
{
double mid6_74961 = (num(({ Value t177313 = get(a2_74960, NM(166), SITE(112209)); add(t177313, get(a2_74960, NM(394), SITE(112210))); })) / 2.0); Value P15_74962 = Value(array());
for (Walk t177314(({ const Value t177315 = Value(array()); ({ const Value t177316[] = {({ const Value t177317 = get(a2_74960, NM(228), SITE(112211)); truthy(t177317) ? t177317 : Value(array()); })}; invoke(t177315, NM(358), SITE(112212), t177316, uint32_t(1)); }); })); t177314.next();) { Value t_74963 = t177314.now();
(void)({ const Value t177318 = P15_74962; ({ const Value t177319[] = {({ const Value t177322 = ({ const Value t177320 = t_74963; ({ const Value t177321[] = {regex(TX(256), "g")}; invoke(t177320, NM(309), SITE(112213), t177321, uint32_t(1)); }); }); ({ const Value t177323[] = {Value(function(w12154, "", 1, {}, 2))}; invoke(t177322, NM(16), SITE(112214), t177323, uint32_t(1)); }); })}; invoke(t177318, NM(2), SITE(112215), t177319, uint32_t(1)); }); });
}
(void)(g_74959 = made(SHAPE(1867), {f2047(P15_74962, Value(mid6_74961)), listed({Value((num(get(get(a2_74960, NM(841), SITE(112216)), NM(7), SITE(112217))) - mid6_74961)), Value((num(get(get(a2_74960, NM(841), SITE(112218)), NM(8), SITE(112219))) - 0.12))}), listed({Value(((num(get(a2_74960, NM(166), SITE(112220))) - mid6_74961) - 0.12))})}));
}
}
}
} else {
{
Value q2_74966 = ({ Value t177324 = get(o_74957, NM(152), SITE(112221)); f884(t177324, get(o_74957, NM(148), SITE(112222))); }); Value F6_74967 = ({ Value t177326; t177326 = ({ const Value t177327 = q2_74966; if (t177327.none()) goto L177325; get(t177327, NM(149), SITE(112223)); }); L177325: t177326; }); Value last4_74968 = ({ Value t177329; t177329 = ({ Value t177331 = ({ const Value t177330 = q2_74966; if (t177330.none()) goto L177328; get(t177330, NM(815), SITE(112224)); }); element(t177331, (num(lengthOf(get(q2_74966, NM(815), SITE(112225)), SITE(112226))) - 1.0)); }); L177328: t177329; });
if (truthy(F6_74967)) {
{
Value P15_74969 = Value(array());
Value x_74970 = Value(0.0); Value y_74971 = Value(0.0);
for (Walk t177332(({ const Value t177335 = ({ const Value t177334 = get(F6_74967, NM(2962), SITE(112227)); truthy(t177334) ? t177334 : TX(2); }); ({ const Value t177336[] = {regex(TX(11877), "g")}; invoke(t177335, NM(2501), SITE(112228), t177336, uint32_t(1)); }); })); t177332.next();) { const Value t177333 = listOf(t177332.now()); Value k_74973 = element(t177333, 1.0); Value n3_74974 = element(t177333, 2.0);
{
Value v_74975 = ({ const Value t177340 = ({ const Value t177339 = ({ const Value t177337 = n3_74974; ({ const Value t177338[] = {regex(TX(12070), "g")}; invoke(t177337, NM(309), SITE(112229), t177338, uint32_t(1)); }); }); truthy(t177339) ? t177339 : Value(array()); }); ({ const Value t177341[] = {global(NM(305), SITE(112230))}; invoke(t177340, NM(16), SITE(112231), t177341, uint32_t(1)); }); });
if (equal(k_74973, TX(89))) {
(void)({ const Value t177342 = P15_74969; ({ const Value t177343[] = {Value(array())}; invoke(t177342, NM(2), SITE(112232), t177343, uint32_t(1)); }); });
}
if (equal(k_74973, TX(2092))) {
(void)(x_74970 = element(v_74975, 0.0));
} else {
if (equal(k_74973, TX(1829))) {
(void)(y_74971 = element(v_74975, 0.0));
} else {
{
(void)(x_74970 = element(v_74975, (num(lengthOf(v_74975, SITE(112233))) - 2.0)));
(void)(y_74971 = element(v_74975, (num(lengthOf(v_74975, SITE(112234))) - 1.0)));
}
}
}
(void)({ Value t177345; t177345 = ({ const Value t177346 = element(P15_74969, (num(lengthOf(P15_74969, SITE(112235))) - 1.0)); if (t177346.none()) goto L177344; ({ const Value t177347[] = {listed({x_74970, y_74971})}; invoke(t177346, NM(2), SITE(112236), t177347, uint32_t(1)); }); }); L177344: t177345; });
}
}
Value off3_74972 = (!equal(last4_74968, F6_74967) ? element(get(F6_74967, NM(418), SITE(112237)), 0.0) : Value(0.0));
(void)(g_74959 = made(SHAPE(1867), {f2047(P15_74969, get(q2_74966, NM(58), SITE(112238))), ({ const Value t177349 = get(last4_74968, NM(394), SITE(112239)); !truthy(t177349) ? t177349 : listed({Value(({ Value t177348 = add(element(get(last4_74968, NM(394), SITE(112240)), 0.0), off3_74972); (num(t177348) - num(get(q2_74966, NM(58), SITE(112241)))); })), Value((num(element(get(last4_74968, NM(394), SITE(112242)), 1.0)) - 0.12))}); }), listed({Value((({ Value t177350 = get(F6_74967, NM(166), SITE(112243)); (num(t177350) - num(get(q2_74966, NM(58), SITE(112244)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t177351 = G.GLASS6_2418; ({ const Value t177352[] = {key7_74958, g_74959}; invoke(t177351, NM(76), SITE(112245), t177352, uint32_t(2)); }); });
return g_74959;
}
// fronts 77137
Value w12156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74976 = c[0]; 
const Value t177357 = K2_74976; needObject(t177357); Value c2_74977 = get(t177357, NM(186), SITE(112248)); Value box11_74978 = get(t177357, NM(488), SITE(112249)); Value right3_74979 = get(t177357, NM(526), SITE(112250)); Value f3_74980 = get(t177357, NM(116), SITE(112251)); Value s2_74981 = get(t177357, NM(103), SITE(112252)); Value st6_74982 = get(t177357, NM(268), SITE(112253)); Value css12_74983 = get(t177357, NM(479), SITE(112254)); Value mixc18_74984 = get(t177357, NM(480), SITE(112255)); Value L5_74985 = get(t177357, NM(207), SITE(112256)); Value yh_74986 = get(t177357, NM(872), SITE(112257)); Value here3_74987 = get(t177357, NM(504), SITE(112258)); double z_74988 = 9000.0; double clear2_74989 = std::exp(((-6000.0) / num(get(here3_74987, NM(730), SITE(112259)))));
if ((clear2_74989 < 0.04)) {
return undefined;
}
double dX_74990 = 300.0; double W9_74991 = ((dX_74990 * num(f3_74980)) / z_74988); Value dark5_74992 = ({ const Value t177358[] = {({ const Value t177359[] = {get(L5_74985, NM(13), SITE(112260)), get(L5_74985, NM(104), SITE(112261)), Value(0.55)}; call(mixc18_74984, undefined, t177359, uint32_t(3)); }), get(L5_74985, NM(506), SITE(112262)), Value(0.1)}; call(mixc18_74984, undefined, t177358, uint32_t(3)); }); Value low9_74993 = ({ const Value t177360[] = {get(L5_74985, NM(506), SITE(112263)), get(L5_74985, NM(104), SITE(112264)), Value(0.4)}; call(mixc18_74984, undefined, t177360, uint32_t(3)); }); Value own9_74994 = get(here3_74987, NM(542), SITE(112265)); double top3_74995 = ({ Value t177361 = get(box11_74978, NM(8), SITE(112266)); Jmax(num(t177361), (num(yh_74986) - 210.0)); });
bool any2_74996 = false;
Value l_74997 = Value(array()); Value c0_74998 = ({ const Value t177362 = K2_74976; ({ const Value t177363[] = {s2_74981, Value(1000000000.0)}; invoke(t177362, NM(523), SITE(112267), t177363, uint32_t(2)); }); }); double i0_74999 = std::floor((num(add(s2_74981, Value(((((num(get(box11_74978, NM(7), SITE(112268))) - 60.0) - num(c0_74998)) * z_74988) / num(f3_74980))))) / dX_74990)); double many4_75000 = (std::ceil((((num(right3_74979) - num(get(box11_74978, NM(7), SITE(112269)))) + 120.0) / W9_74991)) + 1.0);
{ double j_75008 = 0.0;
for (; (j_75008 < many4_75000); (j_75008 = (j_75008 + 1.0))) {
{
double X_75009 = ((i0_74999 + j_75008) * dX_74990); Value x_75010 = add(c0_74998, Value((((X_75009 - num(s2_74981)) * num(f3_74980)) / z_74988))); double u_75011 = (X_75009 / 400.0); double i_75012 = std::floor(u_75011); Value a2_75013 = ({ const Value t177365 = self; ({ const Value t177366[] = {Value((i_75012 * 400.0)), get(st6_74982, NM(174), SITE(112270))}; invoke(t177365, NM(3245), SITE(112271), t177366, uint32_t(2)); }); }); Value b_75014 = ({ const Value t177367 = self; ({ const Value t177368[] = {Value(((i_75012 * 400.0) + 400.0)), get(st6_74982, NM(174), SITE(112272))}; invoke(t177367, NM(3245), SITE(112273), t177368, uint32_t(2)); }); }); double q3_75015 = (u_75011 - i_75012); Value r4_75016 = ({ const Value t177369[] = {element(a2_75013, 0.0), element(b_75014, 0.0), Value(q3_75015)}; call(G.mix3_265, undefined, t177369, uint32_t(3)); }); double v_75017 = ({ double t177371 = (num(({ const Value t177370[] = {r4_75016, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t177370, uint32_t(3)); })) * clear2_74989); (t177371 * (1.0 - (0.6 * num(own9_74994)))); });
if ((v_75017 > 0.02)) {
(void)(any2_74996 = true);
}
(void)({ const Value t177372 = l_74997; ({ const Value t177373[] = {x_75010, Value((v_75017 * (0.72 + (0.28 * num(({ const Value t177374[] = {Value(7.0), Value(3.0), Value((X_75009 / 800.0))}; call(G.noise_269, undefined, t177374, uint32_t(3)); }))))))}; invoke(t177372, NM(2), SITE(112274), t177373, uint32_t(2)); }); });
}
} }
if (!any2_74996) {
return undefined;
}
if (!G.DOM9_2414) {
return undefined;
}
double n3_75001 = (num(lengthOf(l_74997, SITE(112275))) / 2.0); double H7_75002 = 48.0; Value q2_75003 = ({ const Value t177376 = self; Value t177375 = get(t177376, NM(3246), SITE(112276)); if (!truthy(t177375)) { t177375 = ({ const Value t177377 = global(NM(5), SITE(112278)); ({ const Value t177378[] = {TX(19)}; invoke(t177377, NM(41), SITE(112279), t177378, uint32_t(1)); }); }); set(t177376, NM(3246), t177375, SITE(112277)); } t177375; });
if ((!equal(get(q2_75003, NM(29), SITE(112280)), Value(n3_75001)) || !equal(get(q2_75003, NM(42), SITE(112281)), Value(H7_75002)))) {
{
(void)({ const double t177379 = n3_75001; set(q2_75003, NM(29), Value(t177379), SITE(112282)); t177379; });
(void)({ const double t177380 = H7_75002; set(q2_75003, NM(42), Value(t177380), SITE(112283)); t177380; });
}
}
Value d_75004 = ({ const Value t177381 = q2_75003; ({ const Value t177382[] = {TX(20)}; invoke(t177381, NM(43), SITE(112284), t177382, uint32_t(1)); }); }); Value e_75005 = ({ const Value t177383 = d_75004; ({ const Value t177384[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_75002)}; invoke(t177383, NM(301), SITE(112285), t177384, uint32_t(4)); }); });
(void)({ const Value t177385 = d_75004; ({ const Value t177386[] = {Value(0.0), Value(0.0), Value(n3_75001), Value(H7_75002)}; invoke(t177385, NM(1928), SITE(112286), t177386, uint32_t(4)); }); });
Value hang3_75006 = ({ const Value t177387[] = {Value(({ double t177388 = ((top3_74995 + 20.0) - num(get(box11_74978, NM(8), SITE(112287)))); (t177388 / (num(yh_74986) - num(get(box11_74978, NM(8), SITE(112288))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t177387, uint32_t(3)); });
(void)({ const Value t177389 = e_75005; ({ const Value t177390[] = {Value(0.0), ({ const Value t177391[] = {dark5_74992, Value(0.0)}; call(css12_74983, undefined, t177391, uint32_t(2)); })}; invoke(t177389, NM(45), SITE(112289), t177390, uint32_t(2)); }); });
(void)({ const Value t177392 = e_75005; ({ const Value t177393[] = {hang3_75006, ({ const Value t177394[] = {dark5_74992, Value(0.0)}; call(css12_74983, undefined, t177394, uint32_t(2)); })}; invoke(t177392, NM(45), SITE(112290), t177393, uint32_t(2)); }); });
(void)({ const Value t177395 = e_75005; ({ const Value t177396[] = {add(hang3_75006, Value(0.3)), ({ const Value t177397[] = {dark5_74992, Value(0.5)}; call(css12_74983, undefined, t177397, uint32_t(2)); })}; invoke(t177395, NM(45), SITE(112291), t177396, uint32_t(2)); }); });
(void)({ const Value t177398 = e_75005; ({ const Value t177399[] = {Value(0.84), ({ const Value t177400[] = {dark5_74992, Value(0.62)}; call(css12_74983, undefined, t177400, uint32_t(2)); })}; invoke(t177398, NM(45), SITE(112292), t177399, uint32_t(2)); }); });
(void)({ const Value t177401 = e_75005; ({ const Value t177402[] = {Value(1.0), ({ const Value t177403[] = {low9_74993, Value(0.5)}; call(css12_74983, undefined, t177403, uint32_t(2)); })}; invoke(t177401, NM(45), SITE(112293), t177402, uint32_t(2)); }); });
(void)({ const Value t177404 = e_75005; set(d_75004, NM(27), t177404, SITE(112294)); t177404; });
{ double i_75018 = 0.0;
for (; (i_75018 < n3_75001); (i_75018 = (i_75018 + 1.0))) {
if (less(element(l_74997, ((i_75018 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t177406 = Jmin(1.0, num(element(l_74997, ((i_75018 * 2.0) + 1.0)))); set(d_75004, NM(30), Value(t177406), SITE(112295)); t177406; });
(void)({ const Value t177407 = d_75004; ({ const Value t177408[] = {Value(i_75018), Value(0.0), Value(1.0), Value(H7_75002)}; invoke(t177407, NM(46), SITE(112296), t177408, uint32_t(4)); }); });
}
}
} }
(void)({ const double t177409 = 1.0; set(d_75004, NM(30), Value(t177409), SITE(112297)); t177409; });
(void)({ const Value t177410 = c2_74977; invoke(t177410, NM(35), SITE(112298), nullptr, uint32_t(0)); });
Value lean6_75007 = ({ const Value t177411[] = {Value(((-num(get(here3_74987, NM(505), SITE(112299)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t177411, uint32_t(3)); });
(void)({ const Value t177412 = c2_74977; ({ const Value t177413[] = {Value(1.0), Value(0.0), Value((-num(lean6_75007))), Value(1.0), Value((num(lean6_75007) * num(yh_74986))), Value(0.0)}; invoke(t177412, NM(1536), SITE(112300), t177413, uint32_t(6)); }); });
(void)({ const Value t177414 = c2_74977; ({ const Value t177415[] = {q2_75003, element(l_74997, 0.0), get(box11_74978, NM(8), SITE(112301)), Value((n3_75001 * W9_74991)), Value((num(yh_74986) - num(get(box11_74978, NM(8), SITE(112302)))))}; invoke(t177414, NM(47), SITE(112303), t177415, uint32_t(5)); }); });
(void)({ const Value t177416 = c2_74977; invoke(t177416, NM(40), SITE(112304), nullptr, uint32_t(0)); });
return undefined;
}
// sunk 77376
Value w12174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75205 = c[0]; Value A3_75206 = c[1]; 
const Value t177784 = K2_75205; needObject(t177784); Value c2_75207 = get(t177784, NM(186), SITE(112588)); Value css12_75208 = get(t177784, NM(479), SITE(112589)); Value mixc18_75209 = get(t177784, NM(480), SITE(112590)); Value L5_75210 = get(t177784, NM(207), SITE(112591)); Value PX_75211 = get(t177784, NM(523), SITE(112592)); Value PY_75212 = get(t177784, NM(524), SITE(112593)); Value WHITE36_75213 = get(t177784, NM(1234), SITE(112594)); Value time_75214 = get(t177784, NM(507), SITE(112595));
for (Walk t177785(({ const Value t177786 = get(self, NM(1978), SITE(112596)); truthy(t177786) ? t177786 : Value(array()); })); t177785.next();) { Value q2_75215 = t177785.now();
{
if (((({ Value t177788 = ({ Value t177787 = get(K2_75205, NM(1077), SITE(112597)); add(t177787, get(A3_75206, NM(85), SITE(112598))); }); less(t177788, get(q2_75215, NM(123), SITE(112599)), 0); }) || ({ double t177790 = ({ Value t177789 = get(K2_75205, NM(1077), SITE(112600)); (num(t177789) - num(get(A3_75206, NM(85), SITE(112601)))); }); less(Value(t177790), get(q2_75215, NM(428), SITE(112602)), 1); })) || (({ Value t177793 = get(q2_75215, NM(13), SITE(112603)); (num(t177793) - num(({ const Value t177791 = get(self, NM(4), SITE(112604)); ({ const Value t177792[] = {get(K2_75205, NM(1077), SITE(112605))}; invoke(t177791, NM(42), SITE(112606), t177792, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_75216 = (num(get(A3_75206, NM(1526), SITE(112607))) - 1.0); Value y02_75217 = ({ const Value t177794[] = {get(q2_75215, NM(13), SITE(112608)), Value(z_75216)}; call(PY_75212, undefined, t177794, uint32_t(2)); }); Value y12_75218 = ({ const Value t177795[] = {get(q2_75215, NM(13), SITE(112609)), Value(24.5)}; call(PY_75212, undefined, t177795, uint32_t(2)); }); Value g_75219 = ({ const Value t177796 = c2_75207; ({ const Value t177797[] = {Value(0.0), y02_75217, Value(0.0), y12_75218}; invoke(t177796, NM(301), SITE(112610), t177797, uint32_t(4)); }); }); Value mud_75220 = ({ const Value t177798[] = {({ const Value t177799 = L5_75210; ({ const Value t177800[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177799, NM(193), SITE(112611), t177800, uint32_t(1)); }); }), get(L5_75210, NM(506), SITE(112612)), Value(0.42)}; call(mixc18_75209, undefined, t177798, uint32_t(3)); }); double a2_75221 = ({ Value t177801 = get(K2_75205, NM(613), SITE(112613)); Jmax(num(t177801), num(get(q2_75215, NM(123), SITE(112614)))); }); double b_75222 = ({ Value t177802 = get(K2_75205, NM(614), SITE(112615)); Jmin(num(t177802), num(get(q2_75215, NM(428), SITE(112616)))); });
(void)({ const Value t177803 = g_75219; ({ const Value t177804[] = {Value(0.0), ({ const Value t177805[] = {mud_75220, Value(0.92)}; call(css12_75208, undefined, t177805, uint32_t(2)); })}; invoke(t177803, NM(45), SITE(112617), t177804, uint32_t(2)); }); });
(void)({ const Value t177806 = g_75219; ({ const Value t177807[] = {Value(1.0), ({ const Value t177808[] = {mud_75220, Value(0.0)}; call(css12_75208, undefined, t177808, uint32_t(2)); })}; invoke(t177806, NM(45), SITE(112618), t177807, uint32_t(2)); }); });
(void)({ const Value t177809 = g_75219; set(c2_75207, NM(27), t177809, SITE(112619)); t177809; });
(void)({ const Value t177810 = c2_75207; invoke(t177810, NM(119), SITE(112620), nullptr, uint32_t(0)); });
(void)({ const Value t177811 = c2_75207; ({ const Value t177812[] = {({ const Value t177813[] = {Value(a2_75221), Value(z_75216)}; call(PX_75211, undefined, t177813, uint32_t(2)); }), ({ const Value t177814[] = {get(q2_75215, NM(13), SITE(112621)), Value(z_75216)}; call(PY_75212, undefined, t177814, uint32_t(2)); })}; invoke(t177811, NM(326), SITE(112622), t177812, uint32_t(2)); }); });
for (Walk t177815(((b_75222 > a2_75221) ? ({ const Value t177816 = K2_75205; ({ const Value t177817[] = {Value(a2_75221), Value(b_75222), Value(1.2)}; invoke(t177816, NM(615), SITE(112623), t177817, uint32_t(3)); }); }) : Value(array()))); t177815.next();) { Value X2_75226 = t177815.now();
{
(void)({ const Value t177818 = c2_75207; ({ const Value t177819[] = {({ const Value t177820[] = {X2_75226, Value(z_75216)}; call(PX_75211, undefined, t177820, uint32_t(2)); }), add(y02_75217, Value((0.7 * std::sin(({ double t177821 = (num(X2_75226) * 1.3); (t177821 + (num(time_75214) * 3.0)); })))))}; invoke(t177818, NM(276), SITE(112624), t177819, uint32_t(2)); }); });
}
}
(void)({ const Value t177822 = c2_75207; ({ const Value t177823[] = {({ const Value t177824[] = {Value(b_75222), Value(24.5)}; call(PX_75211, undefined, t177824, uint32_t(2)); }), y12_75218}; invoke(t177822, NM(276), SITE(112625), t177823, uint32_t(2)); }); });
(void)({ const Value t177825 = c2_75207; ({ const Value t177826[] = {({ const Value t177827[] = {Value(a2_75221), Value(24.5)}; call(PX_75211, undefined, t177827, uint32_t(2)); }), y12_75218}; invoke(t177825, NM(276), SITE(112626), t177826, uint32_t(2)); }); });
(void)({ const Value t177828 = c2_75207; invoke(t177828, NM(277), SITE(112627), nullptr, uint32_t(0)); });
(void)({ const Value t177829 = c2_75207; invoke(t177829, NM(204), SITE(112628), nullptr, uint32_t(0)); });
(void)({ const Value t177832 = ({ const Value t177830[] = {({ const Value t177831[] = {get(L5_75210, NM(506), SITE(112629)), WHITE36_75213, Value(0.5)}; call(mixc18_75209, undefined, t177831, uint32_t(3)); }), Value(0.5)}; call(css12_75208, undefined, t177830, uint32_t(2)); }); set(c2_75207, NM(289), t177832, SITE(112630)); t177832; });
(void)({ const double t177833 = 0.9; set(c2_75207, NM(290), Value(t177833), SITE(112631)); t177833; });
(void)({ const Value t177834 = c2_75207; invoke(t177834, NM(119), SITE(112632), nullptr, uint32_t(0)); });
Value m3_75223 = get(A3_75206, NM(1077), SITE(112633)); Value v_75224 = ({ const Value t177835[] = {Value((num(get(K2_75205, NM(296), SITE(112634))) / 12.0))}; call(G.clamp4_264, undefined, t177835, uint32_t(1)); }); Value X_75225 = ({ Value t177836 = get(A3_75206, NM(1292), SITE(112635)); add(t177836, Value(((num(get(A3_75206, NM(85), SITE(112636))) * 0.5) * num(m3_75223)))); });
(void)({ const Value t177837 = c2_75207; ({ const Value t177838[] = {add(X_75225, Value((((6.0 * num(v_75224)) * num(m3_75223)) * 0.3))), Value((num(y02_75217) - 1.0))}; invoke(t177837, NM(326), SITE(112637), t177838, uint32_t(2)); }); });
(void)({ const Value t177839 = c2_75207; ({ const Value t177840[] = {X_75225, add(y02_75217, Value(1.0)), Value((num(X_75225) - ((num(get(A3_75206, NM(85), SITE(112638))) * num(m3_75223)) * 1.1))), ({ Value t177841 = add(y02_75217, Value(3.0)); add(t177841, Value((5.0 * num(v_75224)))); })}; invoke(t177839, NM(327), SITE(112639), t177840, uint32_t(4)); }); });
(void)({ const Value t177842 = c2_75207; invoke(t177842, NM(291), SITE(112640), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78874
Value w12327(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76148 = c.fn->held_()[0]; const Value j_76150 = c.fn->held_()[1]; const Value o_76151 = c.fn->held_()[2];  Value p2_76152 = c[0]; 
Value y_76153 = add(Value((-num(get(G23_76148, NM(61), SITE(113941))))), j_76150); Value on14_76154 = get(o_76151, NM(563), SITE(113942)); Value t_76155 = ({ const Value t179734 = get(o_76151, NM(174), SITE(113943)); truthy(t179734) ? t179734 : Value(0.0); });
(void)({ const Value t179735 = p2_76152; ({ const Value t179736[] = {listed({listed({Value(2.38), add(y_76153, Value(0.8))}), listed({Value(3.8), add(y_76153, Value(0.74))}), listed({Value(3.8), add(y_76153, Value(0.99))}), listed({Value(2.38), add(y_76153, Value(1.02))})}), TX(5686), G.INK5_2494, Value(0.01)}; invoke(t179735, NM(124), SITE(113944), t179736, uint32_t(4)); }); });
(void)({ const Value t179737 = p2_76152; ({ const Value t179738[] = {glue({TX(12259), add(y_76153, Value(1.0)), TX(12260), add(y_76153, Value(1.09)), TX(12261), add(y_76153, Value(1.13)), TX(12262), add(y_76153, Value(1.13)), TX(12263), add(y_76153, Value(1.13)), TX(12264), add(y_76153, Value(1.13)), TX(12265), add(y_76153, Value(1.09)), TX(12266), add(y_76153, Value(1.0)), TX(4008)}), ({ const Value t179739 = p2_76152; ({ const Value t179740[] = {Value(0.0), add(y_76153, Value(1.0)), Value(0.0), add(y_76153, Value(1.13)), listed({Value(0.0), TX(6160)}), listed({Value(0.6), TX(661)}), listed({Value(1.0), TX(5803)})}; invoke(t179739, NM(127), SITE(113945), t179740, uint32_t(7)); }); }), G.INK5_2494, Value(0.012)}; invoke(t179737, NM(473), SITE(113946), t179738, uint32_t(4)); }); });
(void)({ const Value t179741 = p2_76152; ({ const Value t179742[] = {listed({listed({Value(2.38), add(y_76153, Value(1.012))}), listed({Value(3.81), add(y_76153, Value(1.012))})}), TX(12267), Value(0.01)}; invoke(t179741, NM(117), SITE(113947), t179742, uint32_t(3)); }); });
{ double n3_76156 = 0.0;
for (; (n3_76156 < 9.0); (n3_76156 = (n3_76156 + 1.0))) {
(void)({ const Value t179744 = p2_76152; ({ const Value t179745[] = {Value((2.44 + (n3_76156 * 0.163))), add(y_76153, Value(1.027)), Value(0.009), TX(1865), G.INK5_2494, Value(0.002)}; invoke(t179744, NM(171), SITE(113948), t179745, uint32_t(6)); }); });
} }
(void)({ const Value t179746 = p2_76152; ({ const Value t179747[] = {listed({listed({Value(2.46), add(y_76153, Value(1.112))}), listed({Value(3.72), add(y_76153, Value(1.112))})}), TX(12268), Value(0.008)}; invoke(t179746, NM(117), SITE(113949), t179747, uint32_t(3)); }); });
{ double n3_76157 = 0.0;
for (; (n3_76157 < 6.0); (n3_76157 = (n3_76157 + 1.0))) {
{
double x_76158 = (2.52 + (n3_76157 * 0.228)); Value f3_76159 = glue({TX(89), Value((x_76158 + 0.06)), TX(67), add(y_76153, Value(0.86)), TX(393), Value((x_76158 + 0.05)), TX(67), add(y_76153, Value(0.955)), TX(67), Value((x_76158 - 0.015)), TX(67), add(y_76153, Value(0.985)), TX(473), Value((x_76158 - 0.075)), TX(67), add(y_76153, Value(1.02))});
(void)({ const Value t179749 = p2_76152; ({ const Value t179750[] = {f3_76159, Value(0.0), G.INK5_2494, Value(0.074)}; invoke(t179749, NM(473), SITE(113950), t179750, uint32_t(4)); }); });
(void)({ const Value t179751 = p2_76152; ({ const Value t179752[] = {f3_76159, Value(0.0), TX(12269), Value(0.056)}; invoke(t179751, NM(473), SITE(113951), t179752, uint32_t(4)); }); });
(void)({ const Value t179753 = p2_76152; ({ const Value t179754[] = {glue({TX(89), Value((x_76158 + 0.045)), TX(67), add(y_76153, Value(0.9)), TX(393), Value((x_76158 + 0.03)), TX(67), add(y_76153, Value(0.96)), TX(67), Value((x_76158 - 0.02)), TX(67), add(y_76153, Value(0.99))}), Value(0.0), TX(12270), Value(0.014)}; invoke(t179753, NM(473), SITE(113952), t179754, uint32_t(4)); }); });
(void)({ const Value t179755 = p2_76152; ({ const Value t179756[] = {Value((x_76158 - 0.078)), add(y_76153, Value(1.021)), Value(0.014), Value(0.028), TX(12271), G.INK5_2494, Value(0.003)}; invoke(t179755, NM(472), SITE(113953), t179756, uint32_t(7)); }); });
if (truthy(({ const Value t179758 = on14_76154; !truthy(t179758) ? t179758 : Value((std::sin(({ double t179757 = (num(t_76155) * 31.0); (t179757 + (n3_76157 * 11.0)); })) > 0.35)); }))) {
{
double h4_76160 = (0.07 + (0.08 * std::fabs(std::sin(({ double t179759 = (num(t_76155) * 47.0); (t179759 + (n3_76157 * 5.0)); })))));
(void)({ const Value t179760 = p2_76152; ({ const Value t179761[] = {glue({TX(89), Value((x_76158 - 0.075)), TX(67), add(y_76153, Value(0.998)), TX(393), Value(((x_76158 - 0.1) - (h4_76160 * 0.5))), TX(67), add(y_76153, Value(1.0)), TX(67), Value(((x_76158 - 0.1) - h4_76160)), TX(67), add(y_76153, Value(1.05)), TX(393), Value(((x_76158 - 0.08) - (h4_76160 * 0.4))), TX(67), add(y_76153, Value(1.055)), TX(67), Value((x_76158 - 0.075)), TX(67), add(y_76153, Value(1.045)), TX(4008)}), TX(12272), Value(0.0)}; invoke(t179760, NM(473), SITE(113954), t179761, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// still 79019
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value x_76232 = c[0]; Value V5_76233 = c[1]; Value P15_76234 = c[2]; Value s2_76235 = c[3]; 
const Value t179893 = V5_76233; needObject(t179893); Value k_76236 = get(t179893, NM(152), SITE(114041)); Value X_76237 = get(t179893, NM(481), SITE(114042)); Value g_76238 = get(t179893, NM(8), SITE(114043)); Value w_76239 = get(t179893, NM(4), SITE(114044)); Value h4_76240 = get(t179893, NM(140), SITE(114045)); Value B14_76241 = get(V5_76233, NM(456), SITE(114046)); Value R6_76242 = ({ const Value t179894[] = {Value(37.0)}; call(G.rng_2495, undefined, t179894, uint32_t(1)); }); Value p_76243 = ({ const Value t179895[] = {x_76232, k_76236}; construct(G.Pen2_2429, t179895, uint32_t(2)); }); double L5_76244 = (num(w_76239) / num(k_76236));
Value G23_76245 = ({ const Value t179896 = x_76232; ({ const Value t179897[] = {Value(0.0), Value(0.0), Value(0.0), B14_76241}; invoke(t179896, NM(301), SITE(114047), t179897, uint32_t(4)); }); });
(void)({ const Value t179898 = G23_76245; ({ const Value t179899[] = {Value(0.0), TX(12311)}; invoke(t179898, NM(45), SITE(114048), t179899, uint32_t(2)); }); });
(void)({ const Value t179900 = G23_76245; ({ const Value t179901[] = {Value(1.0), TX(12312)}; invoke(t179900, NM(45), SITE(114049), t179901, uint32_t(2)); }); });
(void)({ const Value t179902 = G23_76245; set(x_76232, NM(27), t179902, SITE(114050)); t179902; });
(void)({ const Value t179903 = x_76232; ({ const Value t179904[] = {Value(0.0), Value(0.0), w_76239, B14_76241}; invoke(t179903, NM(46), SITE(114051), t179904, uint32_t(4)); }); });
(void)({ const Value t179905 = p_76243; ({ const Value t179906[] = {Value(0.0), B14_76241, Value(function(w12353, "", 1, {Value(L5_76244), R6_76242}, 2))}; invoke(t179905, NM(81), SITE(114052), t179906, uint32_t(3)); }); });
(void)(G23_76245 = ({ const Value t179907 = x_76232; ({ const Value t179908[] = {Value(0.0), B14_76241, Value(0.0), g_76238}; invoke(t179907, NM(301), SITE(114053), t179908, uint32_t(4)); }); }));
(void)({ const Value t179909 = G23_76245; ({ const Value t179910[] = {Value(0.0), TX(12313)}; invoke(t179909, NM(45), SITE(114054), t179910, uint32_t(2)); }); });
(void)({ const Value t179911 = G23_76245; ({ const Value t179912[] = {Value(1.0), TX(12314)}; invoke(t179911, NM(45), SITE(114055), t179912, uint32_t(2)); }); });
(void)({ const Value t179913 = G23_76245; set(x_76232, NM(27), t179913, SITE(114056)); t179913; });
(void)({ const Value t179914 = x_76232; ({ const Value t179915[] = {Value(0.0), B14_76241, w_76239, Value((num(h4_76240) - num(B14_76241)))}; invoke(t179914, NM(46), SITE(114057), t179915, uint32_t(4)); }); });
{ double n3_76253 = 0.0;
for (; (n3_76253 < (L5_76244 * 110.0)); (n3_76253 = (n3_76253 + 1.0))) {
{
(void)({ const Value t179917 = (less(call(R6_76242, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12315) : TX(12316)); set(x_76232, NM(27), t179917, SITE(114058)); t179917; });
(void)({ const Value t179918 = x_76232; ({ const Value t179919[] = {Value((num(call(R6_76242, undefined, nullptr, uint32_t(0))) * num(w_76239))), add(B14_76241, Value(({ Value t179920 = call(R6_76242, undefined, nullptr, uint32_t(0)); (num(t179920) * (num(h4_76240) - num(B14_76241))); }))), Value(2.0), Value(1.4)}; invoke(t179918, NM(46), SITE(114059), t179919, uint32_t(4)); }); });
}
} }
(void)({ const Value t179921 = TX(12317); set(x_76232, NM(289), t179921, SITE(114060)); t179921; });
for (Walk t179922(listed({Value(0.2), Value(0.04)})); t179922.next();) { Value y_76254 = t179922.now();
{
(void)({ const double t179923 = (0.1 * num(k_76236)); set(x_76232, NM(290), Value(t179923), SITE(114061)); t179923; });
(void)({ const Value t179924 = x_76232; invoke(t179924, NM(119), SITE(114062), nullptr, uint32_t(0)); });
(void)({ const Value t179925 = x_76232; ({ const Value t179926[] = {Value(0.0), Value((num(g_76238) - (num(y_76254) * num(k_76236))))}; invoke(t179925, NM(326), SITE(114063), t179926, uint32_t(2)); }); });
(void)({ const Value t179927 = x_76232; ({ const Value t179928[] = {({ const Value t179929[] = {Value((num(get(P15_76234, NM(568), SITE(114064))) - 0.5))}; call(X_76237, undefined, t179929, uint32_t(1)); }), Value((num(g_76238) - (num(y_76254) * num(k_76236))))}; invoke(t179927, NM(276), SITE(114065), t179928, uint32_t(2)); }); });
(void)({ const Value t179930 = x_76232; invoke(t179930, NM(291), SITE(114066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79031
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76248 = c[0]; 
for (Walk t179947(listed({Value((-0.8)), Value(0.8)})); t179947.next();) { Value a2_76249 = t179947.now();
(void)({ const Value t179948 = p3_76248; ({ const Value t179949[] = {listed({listed({a2_76249, Value(0.0)}), listed({a2_76249, Value(0.9)})}), TX(1843), Value(0.04)}; invoke(t179948, NM(117), SITE(114074), t179949, uint32_t(3)); }); });
}
(void)({ const Value t179950 = p3_76248; ({ const Value t179951[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1916), G.INK5_2494, Value(0.02)}; invoke(t179950, NM(61), SITE(114075), t179951, uint32_t(7)); }); });
(void)({ const Value t179952 = p3_76248; ({ const Value t179953[] = {TX(12320), Value(0.0), Value(0.7), Value(0.36), TX(12321)}; invoke(t179952, NM(174), SITE(114076), t179953, uint32_t(5)); }); });
return undefined;
}
// ready4 79103
Value w12365(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2518));
}
// function 80757
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76806 = c[0]; 
Value o_76807 = Value(array());
{ double i_76808 = 1.0;
for (; ({ double t180937 = i_76808; less(Value(t180937), lengthOf(r4_76806, SITE(114666)), 0); }); (void)(i_76808 = (i_76808 + 3.0))) {
(void)({ const Value t180938 = o_76807; ({ const Value t180939[] = {element(r4_76806, i_76808), Value(({ Value t180941 = element(r4_76806, (i_76808 + 1.0)); (num(t180941) * std::cos(({ Value t180940 = element(r4_76806, (i_76808 + 2.0)); (num(t180940) * G.RAD7_2581); }))); })), Value(({ Value t180943 = element(r4_76806, (i_76808 + 1.0)); (num(t180943) * std::sin(({ Value t180942 = element(r4_76806, (i_76808 + 2.0)); (num(t180942) * G.RAD7_2581); }))); }))}; invoke(t180938, NM(2), SITE(114667), t180939, uint32_t(3)); }); });
} }
return o_76807;
}
// drop 81279
Value w12484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76884 = c[0]; Value e_76885 = c[1]; 
(void)({ const Value t181122 = get(self, NM(302), SITE(114782)); ({ const Value t181123[] = {k_76884}; invoke(t181122, NM(115), SITE(114783), t181123, uint32_t(1)); }); });
(void)({ const Value t181124 = self; const Value t181126 = get(t181124, NM(3264), SITE(114784)); const double t181127 = (num(t181126) - (({ Value t181128 = get(e_76885, NM(1013), SITE(114785)); (num(t181128) * num(get(e_76885, NM(552), SITE(114786)))); }) * 4.0)); set(t181124, NM(3264), Value(t181127), SITE(114787)); t181127; });
(void)({ Value t181131 = get(e_76885, NM(547), SITE(114790)); ({ const double t181130 = ({ const double t181129 = 0.0; set(get(e_76885, NM(547), SITE(114788)), NM(42), Value(t181129), SITE(114789)); t181129; }); set(t181131, NM(29), Value(t181130), SITE(114791)); t181130; }); });
return undefined;
}
// cuts 81914
Value w12521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77165 = c[0]; Value b_77166 = c[1]; 
Value w_77167 = get(self, NM(4), SITE(115247)); double G23_77168 = 420.0; Value out10_77169 = Value(array());
{ double i_77170 = (std::floor((num(a2_77165) / G23_77168)) - 1.0);
for (; ({ double t181781 = i_77170; (t181781 <= (std::floor((num(b_77166) / G23_77168)) + 1.0)); }); (i_77170 = (i_77170 + 1.0))) {
{
Value q2_77171 = ({ const Value t181783 = self; Value t181782 = get(t181783, NM(460), SITE(115248)); if (!truthy(t181782)) { t181782 = construct(global(NM(653), SITE(115250)), nullptr, uint32_t(0)); set(t181783, NM(460), t181782, SITE(115249)); } t181782; });
Value c2_77172 = ({ const Value t181784 = q2_77171; ({ const Value t181785[] = {Value(i_77170)}; invoke(t181784, NM(75), SITE(115251), t181785, uint32_t(1)); }); });
if (({ Value t181786 = c2_77172; equal(t181786, ({ 0.0; undefined; })); })) {
{
double X_77173 = ((i_77170 + 0.5) * G23_77168); Value r4_77174 = ({ const Value t181787 = w_77167; ({ const Value t181788[] = {Value(X_77173), Value(12.0)}; invoke(t181787, NM(81), SITE(115252), t181788, uint32_t(2)); }); }); Value R6_77175 = ({ Value t181789 = get(self, NM(619), SITE(115253)); element(t181789, get(r4_77174, NM(623), SITE(115254))); }); Value p_77176 = ({ const Value t181790 = get(R6_77175, NM(1480), SITE(115255)); truthy(t181790) ? t181790 : Value(0.0); }); double half6_77177 = (60.0 + (135.0 * num(({ const Value t181791[] = {get(w_77167, NM(516), SITE(115256)), Value(981.0), Value(i_77170)}; call(G.hash_268, undefined, t181791, uint32_t(3)); }))));
(void)(c2_77172 = null);
if (less(({ const Value t181792[] = {get(w_77167, NM(516), SITE(115257)), Value(980.0), Value(i_77170)}; call(G.hash_268, undefined, t181792, uint32_t(3)); }), p_77176, 0)) {
{
(void)(c2_77172 = made(SHAPE(1886), {Value((X_77173 - half6_77177)), Value((X_77173 + half6_77177)), Value(({ double t181794 = (truthy(get(R6_77175, NM(3276), SITE(115258))) ? 4.5 : 3.5); (t181794 + (5.5 * Jpow(num(({ const Value t181793[] = {get(w_77167, NM(516), SITE(115259)), Value(982.0), Value(i_77170)}; call(G.hash_268, undefined, t181793, uint32_t(3)); })), 2.0))); })), get(r4_77174, NM(623), SITE(115260)), Value(((num(({ const Value t181795[] = {get(w_77167, NM(516), SITE(115261)), Value(983.0), Value(i_77170)}; call(G.hash_268, undefined, t181795, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t181796[] = {get(w_77167, NM(516), SITE(115262)), Value(984.0), Value(i_77170)}; call(G.hash_268, undefined, t181796, uint32_t(3)); }), Value(0.5), 0)), Value(i_77170)}));
for (Walk t181797(({ const Value t181798 = w_77167; ({ const Value t181799[] = {Value((num(get(c2_77172, NM(60), SITE(115263))) - 90.0)), add(get(c2_77172, NM(129), SITE(115264)), Value(90.0))}; invoke(t181798, NM(100), SITE(115265), t181799, uint32_t(2)); }); })); t181797.next();) { Value o_77178 = t181797.now();
if (truthy(({ const bool t181804 = ((((equal(get(o_77178, NM(83), SITE(115266)), TX(592)) || equal(get(o_77178, NM(83), SITE(115267)), TX(62))) || equal(get(o_77178, NM(83), SITE(115268)), TX(61))) || equal(get(o_77178, NM(83), SITE(115269)), TX(54))) || equal(get(o_77178, NM(83), SITE(115270)), TX(486))); t181804 ? Value(t181804) : ({ const Value t181803 = ({ const bool t181802 = equal(get(o_77178, NM(83), SITE(115271)), TX(587)); !t181802 ? Value(t181802) : ({ const Value t181801 = ({ const Value t181800 = get(R6_77175, NM(699), SITE(115272)); truthy(t181800) ? t181800 : get(R6_77175, NM(138), SITE(115273)); }); truthy(t181801) ? t181801 : Value(less(get(o_77178, NM(522), SITE(115274)), Value(260.0), 0)); }); }); !truthy(t181803) ? t181803 : Value((std::fabs((num(get(o_77178, NM(103), SITE(115275))) - X_77173)) < (half6_77177 + 60.0))); }); }))) {
(void)(c2_77172 = null);
}
}
}
}
if (truthy(({ const Value t181809 = c2_77172; !truthy(t181809) ? t181809 : ({ const Value t181807 = ({ const Value t181805 = get(self, NM(561), SITE(115276)); ({ const Value t181806[] = {Value((num(get(c2_77172, NM(60), SITE(115277))) - 200.0)), add(get(c2_77172, NM(129), SITE(115278)), Value(200.0))}; invoke(t181805, NM(100), SITE(115279), t181806, uint32_t(2)); }); }); ({ const Value t181808[] = {Value(function(w12522, "", 1, {Value(X_77173), Value(half6_77177)}, 2))}; invoke(t181807, NM(73), SITE(115280), t181808, uint32_t(1)); }); }); }))) {
(void)(c2_77172 = null);
}
if (less(get(q2_77171, NM(111), SITE(115281)), Value(60.0), 1)) {
(void)({ const Value t181810 = q2_77171; invoke(t181810, NM(478), SITE(115282), nullptr, uint32_t(0)); });
}
(void)({ const Value t181811 = q2_77171; ({ const Value t181812[] = {Value(i_77170), c2_77172}; invoke(t181811, NM(76), SITE(115283), t181812, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t181814 = ({ const Value t181813 = c2_77172; !truthy(t181813) ? t181813 : Value(less(get(c2_77172, NM(129), SITE(115284)), a2_77165, 1)); }); !truthy(t181814) ? t181814 : Value(less(get(c2_77172, NM(60), SITE(115285)), b_77166, 0)); }))) {
(void)({ const Value t181815 = out10_77169; ({ const Value t181816[] = {c2_77172}; invoke(t181815, NM(2), SITE(115286), t181816, uint32_t(1)); }); });
}
}
} }
return out10_77169;
}
// casa 87215
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77484 = c[0]; Value a2_77485 = c[1]; Value b_77486 = c[2]; Value w_77487 = c[3]; Value f3_77488 = c[4]; Value s2_77489 = c[5]; Value t182333 = c[6]; if (t182333.undef()) t182333 = Value(object()); Value o_77490 = t182333; 
double h4_77491 = ((num(f3_77488) * 3.0) + 0.8); Value q2_77492 = ({ Value t182335 = G.SKIN4_2718; element(t182335, double(i32((num(({ const Value t182334[] = {s2_77489, Value(1.0)}; call(G.hash_268, undefined, t182334, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t182336 = P15_77484; ({ const Value t182337[] = {a2_77485, b_77486, w_77487, Value(h4_77491), q2_77492}; invoke(t182336, NM(488), SITE(115543), t182337, uint32_t(5)); }); });
(void)({ const Value t182338 = P15_77484; ({ const Value t182339[] = {listed({listed({Value((num(a2_77485) - 0.6)), Value((num(add(b_77486, Value(h4_77491))) - 0.1))}), listed({add(a2_77485, Value(1.6)), add(add(b_77486, Value(h4_77491)), Value(1.7))}), listed({Value((num(add(a2_77485, w_77487)) - 1.6)), add(add(b_77486, Value(h4_77491)), Value(1.7))}), listed({add(add(a2_77485, w_77487), Value(0.6)), Value((num(add(b_77486, Value(h4_77491))) - 0.1))})}), ({ const Value t182340 = P15_77484; ({ const Value t182341[] = {G.TERRA_2719}; invoke(t182340, NM(491), SITE(115544), t182341, uint32_t(1)); }); })}; invoke(t182338, NM(487), SITE(115545), t182339, uint32_t(2)); }); });
double n3_77493 = Jmax(2.0, Jround((num(w_77487) / 3.0))); double d_77494 = (num(w_77487) / n3_77493);
if (less(get(P15_77484, NM(302), SITE(115546)), Value(1.6), 1)) {
{
Value sh4_77495 = ({ Value t182343 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t182343, double(i32((num(({ const Value t182342[] = {s2_77489, Value(2.0)}; call(G.hash_268, undefined, t182342, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77496 = 0.0;
for (; (e_77496 < n3_77493); (e_77496 = (e_77496 + 1.0))) {
{ double g_77497 = 0.0;
for (; less(Value(g_77497), f3_77488, 0); (g_77497 = (g_77497 + 1.0))) {
(void)({ const Value t182346 = P15_77484; ({ const Value t182347[] = {Value((num(add(a2_77485, Value((d_77494 * (e_77496 + 0.5))))) - 1.0)), add(add(b_77486, Value((g_77497 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77495, Value(false)}; invoke(t182346, NM(488), SITE(115547), t182347, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t182348 = P15_77484; ({ const Value t182349[] = {Value((num(add(a2_77485, Value((d_77494 * 0.5)))) - 0.5)), add(b_77486, Value(1.0)), Value(n3_77493), f3_77488, Value(d_77494), Value(3.0), Value(1.0), Value(1.6), s2_77489}; invoke(t182348, NM(495), SITE(115548), t182349, uint32_t(9)); }); });
if (truthy(get(o_77490, NM(275), SITE(115549)))) {
{ double e_77498 = 0.0;
for (; (e_77498 < n3_77493); (e_77498 = (e_77498 + 1.0))) {
{
Value x_77499 = add(a2_77485, Value((d_77494 * (e_77498 + 0.5))));
(void)({ const Value t182351 = P15_77484; ({ const Value t182352[] = {listed({listed({Value((num(x_77499) - 0.9)), b_77486}), listed({Value((num(x_77499) - 0.9)), add(b_77486, Value(1.8))}), listed({x_77499, add(b_77486, Value(2.6))}), listed({add(x_77499, Value(0.9)), add(b_77486, Value(1.8))}), listed({add(x_77499, Value(0.9)), b_77486})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t182351, NM(487), SITE(115550), t182352, uint32_t(3)); }); });
}
} }
}
return Value(h4_77491);
}
// newhut 87663
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77774 = c[0]; Value i_77775 = c[1]; Value T6_77776 = c[2]; 
Value P15_77777 = f419(K2_77774, T6_77776, made(SHAPE(1560), {({ const Value t183170 = K2_77774; ({ const Value t183171[] = {Value(0.8), get(T6_77776, NM(302), SITE(116013))}; invoke(t183170, NM(34), SITE(116014), t183171, uint32_t(2)); }); }), Value((less(({ const Value t183172 = T6_77776; ({ const Value t183173[] = {Value(1.0)}; invoke(t183172, NM(61), SITE(116015), t183173, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t183174 = P15_77777; ({ const Value t183175[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2722}; invoke(t183174, NM(487), SITE(116016), t183175, uint32_t(2)); }); });
(void)({ const Value t183176 = P15_77777; ({ const Value t183177[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t183176, NM(487), SITE(116017), t183177, uint32_t(2)); }); });
(void)({ const Value t183178 = P15_77777; ({ const Value t183179[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t183178, NM(215), SITE(116018), t183179, uint32_t(2)); }); });
(void)({ const Value t183180 = P15_77777; ({ const Value t183181[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77775, NM(516), SITE(116019))}; invoke(t183180, NM(495), SITE(116020), t183181, uint32_t(9)); }); });
(void)({ const Value t183182 = P15_77777; ({ const Value t183183[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t183182, NM(488), SITE(116021), t183183, uint32_t(5)); }); });
(void)({ const Value t183184 = P15_77777; ({ const Value t183185[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77775, NM(516), SITE(116022)), Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183184, NM(495), SITE(116023), t183185, uint32_t(10)); }); });
(void)({ const Value t183186 = P15_77777; ({ const Value t183187[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77777, NM(190), SITE(116024)), Value(0.9)}; invoke(t183186, NM(210), SITE(116025), t183187, uint32_t(3)); }); });
(void)({ const Value t183188 = P15_77777; ({ const Value t183189[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t183188, NM(487), SITE(116026), t183189, uint32_t(3)); }); });
(void)({ const Value t183190 = P15_77777; ({ const Value t183191[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t183190, NM(488), SITE(116027), t183191, uint32_t(5)); }); });
if (less(get(get(K2_77774, NM(207), SITE(116028)), NM(577), SITE(116029)), Value(0.0), 1)) {
{ double e_77778 = 0.0;
for (; (e_77778 < 5.0); (e_77778 = (e_77778 + 1.0))) {
(void)({ const Value t183193 = P15_77777; ({ const Value t183194[] = {Value(((-20.0) + (e_77778 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t183195 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t183195, Jmod(e_77778, 3.0)); }), Value(false)}; invoke(t183193, NM(488), SITE(116030), t183194, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 87964
Value w12628(const Call& c) { (void)c;   const double a2_77960 = num(c.fn->held_()[0]); const double W9_77961 = num(c.fn->held_()[1]); Box* e_77959 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77962 = c[0]; 
return listed({listed({Value((a2_77960 + ((W9_77961 * num(add(q2_77962, Value(0.5)))) / 4.0))), Value(((num(e_77959->v) * 13.0) - 3.0))}), listed({Value((a2_77960 + ((W9_77961 * num(add(q2_77962, Value(0.5)))) / 4.0))), Value(((num(e_77959->v) * 13.0) + 9.0))})});
}
// loads 89832
Value w12843(const Call& c) { (void)c;     Value k_78856 = c[0]; Value e_78857 = c[1]; 
return element((less(get(e_78857, NM(559), SITE(117552)), Value(0.3), 1) ? made(SHAPE(1920), {listed({listed({listed({TX(1082), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(1.0)}), listed({TX(700), Value((truthy(get(e_78857, NM(1523), SITE(117550))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1082), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1082), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12492), Value(0.6)}), listed({TX(700), Value((truthy(get(e_78857, NM(1523), SITE(117551))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1082), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1082), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1082), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1082), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1082), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1082), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1921), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.6)}), listed({TX(12494), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12494), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12493), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78856);
}
// X 91224
Value f12962(double b_79527, Value a2_79515) { 
return add(a2_79515, Value(b_79527));
}
// function 91766
Value w13020(const Call& c) { (void)c;     Value a2_79831 = c[0]; 
return listed({listed({a2_79831, Value(0.0)}), listed({a2_79831, Value(2.7)})});
}
// cone3 91815
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79862 = c[0]; Value k_79863 = c[1]; Value X_79864 = c[2]; Value w_79865 = c[3]; 
double u_79866 = (num(X_79864) / num(w_79865)); double i_79867 = std::floor(u_79866);
double h4_79868 = 0.0;
{ double e_79869 = (i_79867 - 1.0);
for (; (e_79869 <= (i_79867 + 1.0)); (e_79869 = (e_79869 + 1.0))) {
{
double c2_79870 = ({ double t188529 = (e_79869 + 0.5); (t188529 + (0.5 * (num(({ const Value t188528[] = {sd_79862, k_79863, Value(e_79869)}; call(G.hash_268, undefined, t188528, uint32_t(3)); })) - 0.5))); }); double r4_79871 = (0.55 + (0.4 * num(({ const Value t188530[] = {sd_79862, add(k_79863, Value(1.0)), Value(e_79869)}; call(G.hash_268, undefined, t188530, uint32_t(3)); })))); double d_79872 = (std::fabs((u_79866 - c2_79870)) / r4_79871);
if ((d_79872 < 1.0)) {
(void)(h4_79868 = ({ double t188532 = h4_79868; Jmax(t188532, ((0.35 + (0.65 * num(({ const Value t188531[] = {sd_79862, add(k_79863, Value(2.0)), Value(e_79869)}; call(G.hash_268, undefined, t188531, uint32_t(3)); })))) * Jpow((1.0 - d_79872), 0.82))); }));
}
}
} }
return Value(h4_79868);
}
// function 92396
Value w13077(const Call& c) { (void)c;   const Value busy3_80076 = c.fn->held_()[0];  Value q2_80087 = c[0]; Value i_80088 = c[1]; Value a2_80089 = c[2]; 
return Value((!truthy(({ const Value t188812 = busy3_80076; ({ const Value t188813[] = {Value(function(w13078, "", 1, {q2_80087}, 2))}; invoke(t188812, NM(73), SITE(119476), t188813, uint32_t(1)); }); })) && (!truthy(i_80088) || (({ Value t188814 = get(q2_80087, NM(103), SITE(119477)); (num(t188814) - num(get(element(a2_80089, (num(i_80088) - 1.0)), NM(103), SITE(119478)))); }) > 200.0))));
}
// people3 93752
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80285 = c[0]; Value i_80286 = c[1]; Value z_80287 = c[2]; Value l_80288 = c[3]; 
if (!truthy(({ const Value t189060[] = {K2_80285}; call(G.day6_3003, undefined, t189060, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t189061 = l_80288; ({ const Value t189062[] = {Value(function(w13154, "", 2, {K2_80285, i_80286, z_80287}, 2))}; invoke(t189061, NM(21), SITE(119649), t189062, uint32_t(1)); }); });
return undefined;
}
// function 93892
Value w13176(const Call& c) { (void)c;   const double x_80414 = num(c.fn->held_()[0]); const double d_80413 = num(c.fn->held_()[1]);  const Value t189365 = listOf(c[0]); Value a2_80422 = element(t189365, 0.0); Value b_80423 = element(t189365, 1.0); 
return listed({Value((x_80414 + (num(a2_80422) * d_80413))), Value((num(b_80423) - 0.4))});
}
// function 94056
Value w13191(const Call& c) { (void)c;   const Value c2_80528 = c.fn->held_()[0]; const Value P15_80527 = c.fn->held_()[1];  Value p_80534 = c[0]; 
return ({ const Value t189675 = c2_80528; ({ const Value t189676[] = {({ const Value t189677 = P15_80527; ({ const Value t189678[] = {element(p_80534, 0.0)}; invoke(t189677, NM(481), SITE(119987), t189678, uint32_t(1)); }); }), ({ const Value t189679 = P15_80527; ({ const Value t189680[] = {element(p_80534, 1.0)}; invoke(t189679, NM(485), SITE(119988), t189680, uint32_t(1)); }); })}; invoke(t189675, NM(276), SITE(119989), t189676, uint32_t(2)); }); });
}
// function 94218
Value w13208(const Call& c) { (void)c;   Box* e_80639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80642 = c[0]; 
return Value(({ Value t189962 = f13207(element(element(p_80642, 0.0), 0.0)); equal(t189962, e_80639->v); }));
}
// rockOf 95319
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_81328 = c[0]; Value a2_81329 = c[1]; Value b_81330 = c[2]; Value w_81331 = c[3]; Value h4_81332 = c[4]; Value s2_81333 = c[5]; Value t191887 = c[6]; if (t191887.undef()) t191887 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_81334 = t191887; 
Value l_81335 = Value(array());
{ double e_81336 = 0.0;
for (; (e_81336 < 26.0); (e_81336 = (e_81336 + 1.0))) {
{
double t_81337 = ({ double t191889 = (e_81336 / 26.0); (t191889 * G.TAU7_1029); }); double u_81338 = std::cos(t_81337); double v_81339 = std::sin(t_81337); double k_81340 = (({ double t191891 = ({ double t191890 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_81337)), s2_81333))))); (t191890 + (0.04 * std::sin(((3.0 * t_81337) + (num(s2_81333) * 1.7))))); }); (t191891 + (0.02 * std::sin(((5.0 * t_81337) + (num(s2_81333) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_81338), 1.4) + Jpow(std::fabs(v_81339), 1.4)), 0.55));
(void)({ const Value t191892 = l_81335; ({ const Value t191893[] = {listed({add(a2_81329, Value((((u_81338 * num(w_81331)) / 2.0) * k_81340))), Value(({ Value t191895 = add(b_81330, Value((num(h4_81332) * 0.08))); Jmax(num(t191895), num(({ Value t191894 = add(b_81330, Value((num(h4_81332) / 2.0))); add(t191894, Value((((v_81339 * num(h4_81332)) / 2.0) * k_81340))); }))); }))})}; invoke(t191892, NM(2), SITE(121364), t191893, uint32_t(1)); }); });
}
} }
(void)({ const Value t191896 = P15_81328; ({ const Value t191897[] = {l_81335, q2_81334}; invoke(t191896, NM(487), SITE(121365), t191897, uint32_t(2)); }); });
(void)({ const Value t191898 = get(P15_81328, NM(186), SITE(121366)); invoke(t191898, NM(35), SITE(121367), nullptr, uint32_t(0)); });
(void)({ const Value t191899 = P15_81328; ({ const Value t191900[] = {l_81335}; invoke(t191899, NM(314), SITE(121368), t191900, uint32_t(1)); }); });
(void)({ const Value t191901 = get(P15_81328, NM(186), SITE(121369)); invoke(t191901, NM(121), SITE(121370), nullptr, uint32_t(0)); });
(void)({ const Value t191902 = P15_81328; ({ const Value t191903[] = {listed({listed({add(a2_81329, Value((num(w_81331) * 0.06))), add(b_81330, Value((num(h4_81332) * 1.02)))}), listed({add(a2_81329, Value((num(w_81331) * 0.6))), add(b_81330, Value((num(h4_81332) * 1.02)))}), listed({add(a2_81329, Value((num(w_81331) * 0.6))), b_81330}), listed({add(a2_81329, Value((num(w_81331) * 0.1))), b_81330}), listed({add(a2_81329, Value((num(w_81331) * 0.26))), add(b_81330, Value((num(h4_81332) * 0.45)))})}), Value(0.16)}; invoke(t191902, NM(215), SITE(121371), t191903, uint32_t(2)); }); });
(void)({ const Value t191904 = get(P15_81328, NM(186), SITE(121372)); invoke(t191904, NM(40), SITE(121373), nullptr, uint32_t(0)); });
return undefined;
}
// car2 95340
Value w13323(const Call& c) { (void)c;     Value P15_81347 = c[0]; Value a2_81348 = c[1]; Value len3_81349 = c[2]; Value q2_81350 = c[3]; Value t191916 = c[4]; if (t191916.undef()) t191916 = Value(1.45); Value top3_81351 = t191916; Value t191917 = c[5]; if (t191917.undef()) t191917 = Value(object()); Value o_81352 = t191917; 
(void)({ const Value t191918 = P15_81347; ({ const Value t191919[] = {listed({listed({Value((num(a2_81348) - (num(len3_81349) / 2.0))), Value(0.35)}), listed({Value((num(a2_81348) - (num(len3_81349) / 2.0))), Value(0.85)}), listed({Value(((num(a2_81348) - (num(len3_81349) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_81348) - (num(len3_81349) * 0.33))), Value(1.02)}), listed({Value((num(a2_81348) - (num(len3_81349) * 0.24))), top3_81351}), listed({add(a2_81348, Value((num(len3_81349) * num(({ const Value t191920 = get(o_81352, NM(282), SITE(121384)); truthy(t191920) ? t191920 : Value(0.16); }))))), top3_81351}), listed({add(a2_81348, Value((num(len3_81349) * num(add(({ const Value t191921 = get(o_81352, NM(282), SITE(121385)); truthy(t191921) ? t191921 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_81348, Value((num(len3_81349) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_81348, Value((num(len3_81349) / 2.0))), Value(0.7)}), listed({add(a2_81348, Value((num(len3_81349) / 2.0))), Value(0.35)})}), q2_81350}; invoke(t191918, NM(487), SITE(121386), t191919, uint32_t(2)); }); });
(void)({ const Value t191922 = P15_81347; ({ const Value t191923[] = {listed({listed({Value((num(a2_81348) - (num(len3_81349) * 0.3))), Value(1.02)}), listed({Value((num(a2_81348) - (num(len3_81349) * 0.225))), Value((num(top3_81351) - 0.1))}), listed({add(a2_81348, Value((num(len3_81349) * (num(({ const Value t191924 = get(o_81352, NM(282), SITE(121387)); truthy(t191924) ? t191924 : Value(0.16); })) - 0.01)))), Value((num(top3_81351) - 0.1))}), listed({add(a2_81348, Value((num(len3_81349) * num(add(({ const Value t191925 = get(o_81352, NM(282), SITE(121388)); truthy(t191925) ? t191925 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191922, NM(487), SITE(121389), t191923, uint32_t(2)); }); });
for (Walk t191926(listed({Value((((-num(len3_81349)) / 2.0) + 0.85)), Value(((num(len3_81349) / 2.0) - 0.95))})); t191926.next();) { Value b_81353 = t191926.now();
{
(void)({ const Value t191927 = P15_81347; ({ const Value t191928[] = {add(a2_81348, b_81353), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191927, NM(349), SITE(121390), t191928, uint32_t(4)); }); });
(void)({ const Value t191929 = P15_81347; ({ const Value t191930[] = {add(a2_81348, b_81353), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191929, NM(349), SITE(121391), t191930, uint32_t(5)); }); });
}
}
(void)({ const Value t191931 = P15_81347; ({ const Value t191932[] = {add(a2_81348, Value((num(len3_81349) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191931, NM(133), SITE(121392), t191932, uint32_t(4)); }); });
(void)({ const Value t191933 = P15_81347; ({ const Value t191934[] = {Value((num(a2_81348) - (num(len3_81349) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191933, NM(133), SITE(121393), t191934, uint32_t(4)); }); });
return undefined;
}
// jetwatchers 96056
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81773 = c[0]; Value q2_81774 = c[1]; Value T6_81775 = c[2]; 
Value P15_81776 = f419(K2_81773, T6_81775, undefined);
(void)({ const Value t192980[] = {K2_81773, q2_81774, Value((-5.0)), TX(766), Value(7.0), TX(12867)}; call(G.lying2_3033, undefined, t192980, uint32_t(6)); });
(void)({ const Value t192981 = P15_81776; ({ const Value t192982[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81776, NM(190), SITE(122044)), Value(1.0)}; invoke(t192981, NM(210), SITE(122045), t192982, uint32_t(3)); }); });
(void)({ const Value t192983 = P15_81776; ({ const Value t192984[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192983, NM(489), SITE(122046), t192984, uint32_t(6)); }); });
(void)({ const Value t192985[] = {K2_81773, q2_81774, Value(0.8), made(SHAPE(1964), {Value(1.0), TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t192985, uint32_t(4)); });
(void)({ const Value t192986[] = {K2_81773, q2_81774, Value(3.6), made(SHAPE(277), {Value(1.0), TX(1079)}), Value(1.0)}; call(G.one7_3028, undefined, t192986, uint32_t(5)); });
(void)({ const Value t192987[] = {K2_81773, q2_81774, Value(5.0), made(SHAPE(1574), {Value(1.0), TX(1324)}), Value(2.0)}; call(G.one7_3028, undefined, t192987, uint32_t(5)); });
return undefined;
}
// wing4 97012
Value f13501(double a2_82403, double w_82404, double f3_82405, Value P15_82398, Value st6_82400, Value log_82399, Value i_82396, Value rf_82401) { 
(void)({ const Value t194684 = P15_82398; ({ const Value t194685[] = {Value(a2_82403), Value(0.0), Value(w_82404), Value(2.6), st6_82400}; invoke(t194684, NM(488), SITE(123075), t194685, uint32_t(5)); }); });
(void)({ const Value t194686 = P15_82398; ({ const Value t194687[] = {Value(a2_82403), Value(2.6), Value(w_82404), Value((3.0 * f3_82405)), log_82399}; invoke(t194686, NM(488), SITE(123076), t194687, uint32_t(5)); }); });
if (less(get(P15_82398, NM(302), SITE(123077)), Value(5.0), 1)) {
(void)({ const Value t194688 = P15_82398; ({ const Value t194689[] = {({ const Value t194690 = global(NM(122), SITE(123078)); ({ const Value t194691[] = {made(SHAPE(6), {Value((6.0 * f3_82405))}), Value(function(w13502, "", 2, {Value(a2_82403), Value(w_82404)}, 2))}; invoke(t194690, NM(123), SITE(123079), t194691, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t194688, NM(210), SITE(123080), t194689, uint32_t(3)); }); });
}
{ double e_82408 = 0.0;
for (; (e_82408 < f3_82405); (e_82408 = (e_82408 + 1.0))) {
(void)({ const Value t194693 = P15_82398; ({ const Value t194694[] = {Value((a2_82403 + 1.3)), Value((3.3 + (e_82408 * 3.0))), Value(std::floor(((w_82404 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t194695 = add(get(i_82396, NM(516), SITE(123081)), Value(a2_82403)); add(t194695, Value(e_82408)); }), made(SHAPE(67), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194693, NM(495), SITE(123082), t194694, uint32_t(10)); }); });
} }
(void)({ const Value t194696 = P15_82398; ({ const Value t194697[] = {Value((a2_82403 + 1.3)), Value(0.6), Value(std::floor(((w_82404 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_82396, NM(516), SITE(123083)), Value(a2_82403)), Value(9.0)), made(SHAPE(67), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194696, NM(495), SITE(123084), t194697, uint32_t(10)); }); });
(void)({ const Value t194698 = P15_82398; ({ const Value t194699[] = {listed({listed({Value((a2_82403 - 1.1)), Value(((2.6 + (3.0 * f3_82405)) - 0.4))}), listed({Value((a2_82403 + 1.6)), Value(((2.6 + (3.0 * f3_82405)) + 3.2))}), listed({Value(((a2_82403 + w_82404) - 1.6)), Value(((2.6 + (3.0 * f3_82405)) + 3.2))}), listed({Value(((a2_82403 + w_82404) + 1.1)), Value(((2.6 + (3.0 * f3_82405)) - 0.4))})}), ({ const Value t194700 = P15_82398; ({ const Value t194701[] = {rf_82401}; invoke(t194700, NM(491), SITE(123085), t194701, uint32_t(1)); }); })}; invoke(t194698, NM(487), SITE(123086), t194699, uint32_t(2)); }); });
for (Walk t194702(listed({Value(0.22), Value(0.78)})); t194702.next();) { Value e_82409 = t194702.now();
(void)({ const Value t194703 = P15_82398; ({ const Value t194704[] = {Value(((a2_82403 + (num(e_82409) * w_82404)) - 1.2)), Value(((2.6 + (3.0 * f3_82405)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_82399, rf_82401, Value(0.3)}; invoke(t194703, NM(494), SITE(123087), t194704, uint32_t(8)); }); });
}
return undefined;
}
// over32 97264
Value w13512(const Call& c) { (void)c;     Value first4_82479 = c[0]; 
return Value(function(w13513, "", 9, {first4_82479}, 2));
}
// species 97728
Value w13532(const Call& c) { (void)c;     Value r4_82531 = c[0]; 
return (less(r4_82531, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82531, Value(0.82), 0) ? listed({TX(2569), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// piles 98363
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82941 = c[0]; Value P15_82942 = c[1]; Value x_82943 = c[2]; Value y_82944 = c[3]; Value w_82945 = c[4]; Value n3_82946 = c[5]; Value t195448 = c[6]; if (t195448.undef()) t195448 = Value(0.075); Value k_82947 = t195448; 
double s2_82948 = (num(w_82945) / num(n3_82946));
{ double e_82949 = 0.0;
for (; less(Value(e_82949), n3_82946, 0); (e_82949 = (e_82949 + 1.0))) {
{
Value col_82950 = ({ const Value t195450 = T6_82941; ({ const Value t195451[] = {({ Value t195454 = G.FRUIT2_3133; element(t195454, double(i32((num(({ const Value t195452 = T6_82941; ({ const Value t195453[] = {Value((70.0 + e_82949))}; invoke(t195452, NM(61), SITE(123422), t195453, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t195450, NM(204), SITE(123423), t195451, uint32_t(1)); }); }); Value a2_82951 = add(x_82943, Value((s2_82948 * (e_82949 + 0.5))));
for (Walk t195455(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t195455.next();) { const Value t195456 = listOf(t195455.now()); Value u_82952 = element(t195456, 0.0); Value v_82953 = element(t195456, 1.0);
(void)({ const Value t195457 = P15_82942; ({ const Value t195458[] = {add(a2_82951, Value(((num(u_82952) * num(k_82947)) * 1.7))), ({ Value t195459 = add(y_82944, k_82947); add(t195459, Value(((num(v_82953) * num(k_82947)) * 1.6))); }), k_82947, col_82950, Value(less(get(P15_82942, NM(302), SITE(123424)), Value(9.0), 1))}; invoke(t195457, NM(349), SITE(123425), t195458, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// gnus 98376
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82960 = c[0]; Value q2_82961 = c[1]; Value T6_82962 = c[2]; 
(void)({ Value t195467 = (less(({ const Value t195464 = T6_82962; ({ const Value t195465[] = {Value(2.0)}; invoke(t195464, NM(61), SITE(123430), t195465, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1795)}) : TX(13031)); f3002(K2_82960, q2_82961, T6_82962, t195467, ({ const Value t195466[] = {T6_82962, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3122, undefined, t195466, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// oryxes 98487
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83074 = c[0]; Value q2_83075 = c[1]; Value T6_83076 = c[2]; 
if (less(({ const Value t195658 = T6_83076; ({ const Value t195659[] = {Value(2.0)}; invoke(t195658, NM(61), SITE(123550), t195659, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f3004(K2_83074, q2_83075, T6_83076, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t195661 = ({ const Value t195660[] = {T6_83076, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3122, undefined, t195660, uint32_t(4)); }); f3002(K2_83074, q2_83075, T6_83076, TX(13042), t195661, 22.0, made(SHAPE(2040), {Value(0.1)})); });
}
return undefined;
}
// fruitstall 98580
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83167 = c[0]; Value q2_83168 = c[1]; Value T6_83169 = c[2]; 
Value P15_83170 = ({ const Value t195886[] = {K2_83167, q2_83168, T6_83169}; call(G.straight3_3121, undefined, t195886, uint32_t(3)); }); Value wood5_83171 = ({ const Value t195887 = T6_83169; ({ const Value t195888[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195887, NM(204), SITE(123687), t195888, uint32_t(1)); }); }); Value cl_83172 = ({ const Value t195889 = T6_83169; ({ const Value t195890[] = {({ Value t195893 = G.STRONG_3112; element(t195893, double(i32((num(({ const Value t195891 = T6_83169; ({ const Value t195892[] = {Value(2.0)}; invoke(t195891, NM(61), SITE(123688), t195892, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195889, NM(204), SITE(123689), t195890, uint32_t(1)); }); });
if (less(({ const Value t195894 = T6_83169; ({ const Value t195895[] = {Value(3.0)}; invoke(t195894, NM(61), SITE(123690), t195895, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195896[] = {K2_83167, P15_83170, Value(0.0), Value(3.6), Value(2.15), cl_83172}; call(G.shade6_3131, undefined, t195896, uint32_t(6)); });
} else {
(void)({ const Value t195897[] = {K2_83167, P15_83170, Value(0.2), cl_83172}; call(G.parasol_3132, undefined, t195897, uint32_t(4)); });
}
(void)({ const Value t195898[] = {K2_83167, P15_83170, T6_83169, Value(0.0), Value(3.0), wood5_83171}; call(G.table6_3130, undefined, t195898, uint32_t(6)); });
(void)({ const Value t195899[] = {T6_83169, P15_83170, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3134, undefined, t195899, uint32_t(6)); });
{ double e_83173 = 0.0;
for (; (e_83173 < 3.0); (e_83173 = (e_83173 + 1.0))) {
{
(void)({ const Value t195901 = P15_83170; ({ const Value t195902[] = {Value(((-1.4) + (e_83173 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195903 = T6_83169; ({ const Value t195904[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195903, NM(204), SITE(123691), t195904, uint32_t(1)); }); })}; invoke(t195901, NM(488), SITE(123692), t195902, uint32_t(5)); }); });
(void)({ const Value t195905[] = {T6_83169, P15_83170, Value(((-1.38) + (e_83173 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3134, undefined, t195905, uint32_t(7)); });
}
} }
(void)({ Value t195906 = add(get(q2_83168, NM(103), SITE(123693)), Value(0.5)); Value t195907 = add(get(q2_83168, NM(522), SITE(123694)), Value(0.6)); Value t195908 = get(q2_83168, NM(532), SITE(123695)); f3005(K2_83167, t195906, t195907, t195908, made(SHAPE(636), {((Jmod(num(get(K2_83167, NM(507), SITE(123696))), 9.0) < 2.0) ? TX(1417) : TX(509))})); });
if (less(({ const Value t195909 = T6_83169; ({ const Value t195910[] = {Value(5.0)}; invoke(t195909, NM(61), SITE(123697), t195910, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195911 = K2_83167; ({ const Value t195912[] = {Value((num(get(q2_83168, NM(103), SITE(123698))) - 2.6)), get(q2_83168, NM(522), SITE(123699)), ({ Obj* t195913 = object(2); copyInto(t195913, ({ const Value t195914 = K2_83167; ({ const Value t195915[] = {add(get(q2_83168, NM(532), SITE(123700)), Value(4.0))}; invoke(t195914, NM(578), SITE(123701), t195915, uint32_t(1)); }); })); t195913->put(NM(370), Value(1.0)); Value{t195913}; })}; invoke(t195911, NM(579), SITE(123702), t195912, uint32_t(3)); }); });
}
}
if (less(({ const Value t195916 = T6_83169; ({ const Value t195917[] = {Value(6.0)}; invoke(t195916, NM(61), SITE(123703), t195917, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195918[] = {K2_83167, q2_83168, made(SHAPE(2045), {TX(1740), add(get(q2_83168, NM(103), SITE(123704)), Value(6.4)), Value(5.0), TX(13052)})}; call(G.van_3135, undefined, t195918, uint32_t(3)); });
}
return undefined;
}
// function 99104
Value w13745(const Call& c) { (void)c;   const Value T6_83516 = c.fn->held_()[0]; const Value K2_83514 = c.fn->held_()[1]; const Value i_83515 = c.fn->held_()[2];   
return f13742(listed({listed({TX(1608), Value((-27.0)), Value(1.0)}), listed({TX(1609), Value((-22.0)), Value(1.0)}), listed({TX(1795), Value(22.0), Value((-1.0))}), listed({TX(1795), Value(25.0), Value((-1.0))}), listed({TX(1795), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1794), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1333), Value(3.0), Value(1.0)}), listed({TX(1335), Value((-38.0)), Value(1.0)})}), T6_83516, K2_83514, i_83515);
}
// school 99106
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83526 = c[0]; Value i_83527 = c[1]; Value T6_83528 = c[2]; 
if (!truthy(({ const Value t196986[] = {K2_83526, i_83527, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t196986, uint32_t(4)); }))) {
return undefined;
}
Value P15_83529 = ({ const Value t196987[] = {K2_83526, i_83527, T6_83528}; call(G.at9_3141, undefined, t196987, uint32_t(3)); }); Value wall6_83530 = element(G.STRONG_3112, 7.0); double lit8_83531 = (num(({ const Value t196988[] = {K2_83526}; call(G.lampOn2_3139, undefined, t196988, uint32_t(1)); })) * 0.3);
for (Walk t196989(listed({Value((-22.0)), Value(2.0)})); t196989.next();) { Value x_83532 = t196989.now();
{
(void)({ const Value t196990[] = {K2_83526, P15_83529, get(T6_83528, NM(484), SITE(124403)), add(get(i_83527, NM(516), SITE(124404)), x_83532), made(SHAPE(2056), {x_83532, Value(19.0), Value(3.0), wall6_83530, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83531), Value(true)})}; call(G.tinhouse_7711, undefined, t196990, uint32_t(5)); });
(void)({ const Value t196991 = P15_83529; ({ const Value t196992[] = {x_83532, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196993 = T6_83528; ({ const Value t196994[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196993, NM(484), SITE(124405), t196994, uint32_t(1)); }); }), Value(false)}; invoke(t196991, NM(488), SITE(124406), t196992, uint32_t(6)); }); });
}
}
(void)({ const Value t196995 = P15_83529; ({ const Value t196996[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83528, NM(49), SITE(124407)), Value(1.2)}; invoke(t196995, NM(210), SITE(124408), t196996, uint32_t(3)); }); });
{
double w_83533 = (num(get(K2_83526, NM(507), SITE(124409))) * 3.0); Value l_83534 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83535 = 0.0;
for (; (e_83535 <= 6.0); (e_83535 = (e_83535 + 1.0))) {
(void)({ const Value t196998 = l_83534; ({ const Value t196999[] = {listed({Value((24.0 + (e_83535 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83533 - e_83535)))))})}; invoke(t196998, NM(2), SITE(124410), t196999, uint32_t(1)); }); });
} }
{ double e_83536 = 6.0;
for (; (e_83536 >= 0.0); (e_83536 = (e_83536 - 1.0))) {
(void)({ const Value t197001 = l_83534; ({ const Value t197002[] = {listed({Value((24.0 + (e_83536 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83533 - e_83536)))))})}; invoke(t197001, NM(2), SITE(124411), t197002, uint32_t(1)); }); });
} }
(void)({ const Value t197003 = P15_83529; ({ const Value t197004[] = {l_83534, ({ const Value t197005 = T6_83528; ({ const Value t197006[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t197005, NM(484), SITE(124412), t197006, uint32_t(1)); }); })}; invoke(t197003, NM(487), SITE(124413), t197004, uint32_t(2)); }); });
}
if (less(({ const Value t197007 = T6_83528; ({ const Value t197008[] = {Value(2.0)}; invoke(t197007, NM(61), SITE(124414), t197008, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t197009 = P15_83529; ({ const Value t197010[] = {TX(13077), Value(11.5), Value(3.2), Value(1.05), ({ const Value t197011 = K2_83526; ({ const Value t197012[] = {G.WHITE12_3109, Value(0.85)}; invoke(t197011, NM(479), SITE(124415), t197012, uint32_t(2)); }); })}; invoke(t197009, NM(39), SITE(124416), t197010, uint32_t(5)); }); });
}
(void)f2995(K2_83526, P15_83529, get(T6_83528, NM(484), SITE(124417)), (-25.0), 0.8);
(void)({ double t197013 = (num(get(i_83527, NM(103), SITE(124418))) - 1.4); double t197014 = (num(get(i_83527, NM(522), SITE(124419))) - 3.0); Value t197015 = get(i_83527, NM(516), SITE(124420)); f3001(K2_83526, TX(2177), Value(t197013), Value(t197014), Value(7.0), t197015, get(T6_83528, NM(484), SITE(124421)), undefined, undefined); });
(void)({ const Value t197016[] = {K2_83526, ({ const Value t197017[] = {K2_83526, get(i_83527, NM(516), SITE(124422)), Value(1.4)}; call(G.day10_3104, undefined, t197017, uint32_t(3)); }), Value(function(w13747, "", 0, {K2_83526, i_83527}, 2))}; call(G.show_3106, undefined, t197016, uint32_t(3)); });
return undefined;
}
// function 100209
Value w13825(const Call& c) { (void)c;   const Value i_84003 = c.fn->held_()[0];  Value t_84015 = c[0]; 
return Value(((equal(get(t_84015, NM(83), SITE(125534)), TX(486)) && ({ Value t198642 = get(i_84003, NM(103), SITE(125535)); less(t198642, get(t_84015, NM(103), SITE(125536)), 1); })) && ({ Value t198643 = get(i_84003, NM(103), SITE(125537)); less(t198643, get(t_84015, NM(101), SITE(125538)), 0); })));
}
// function 100236
Value w13838(const Call& c) { (void)c;   const Value K3_84043 = c.fn->held_()[0]; const Value X_84040 = c.fn->held_()[1]; const Value z_84041 = c.fn->held_()[2]; const Value o_84042 = c.fn->held_()[3];   
return ({ const Value t198685 = K3_84043; ({ const Value t198686[] = {X_84040, z_84041, o_84042}; invoke(t198685, NM(579), SITE(125571), t198686, uint32_t(3)); }); });
}
// K_ 100319
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84071 = c[0]; Value a2_84072 = c[1]; 
return ({ const Value t198748 = get(S44_84071, NM(1204), SITE(125597)); ({ const Value t198749[] = {G.BLACK11_3160, a2_84072}; invoke(t198748, NM(479), SITE(125598), t198749, uint32_t(2)); }); });
}
// function 100536
Value w13878(const Call& c) { (void)c;   const Value K2_84158 = c.fn->held_()[0]; const Value S44_84155 = c.fn->held_()[1];   
(void)({ const Value t199034 = K2_84158; ({ const Value t199035[] = {add(get(S44_84155, NM(481), SITE(125769)), Value(0.1)), add(get(S44_84155, NM(522), SITE(125770)), Value(0.5)), ({ Obj* t199036 = object(3); copyInto(t199036, ({ const Value t199037 = K2_84158; ({ const Value t199038[] = {Value(double(i32(num(get(S44_84155, NM(532), SITE(125771)))) & i32(1023.0)))}; invoke(t199037, NM(578), SITE(125772), t199038, uint32_t(1)); }); })); t199036->put(NM(8), Value(0.0)); t199036->put(NM(370), Value(1.0)); Value{t199036}; })}; invoke(t199034, NM(579), SITE(125773), t199035, uint32_t(3)); }); });
(void)({ const Value t199039 = K2_84158; ({ const Value t199040[] = {add(get(S44_84155, NM(481), SITE(125774)), Value(1.9)), Value((num(get(S44_84155, NM(522), SITE(125775))) - 0.6)), ({ Obj* t199041 = object(3); copyInto(t199041, ({ const Value t199042 = K2_84158; ({ const Value t199043[] = {Value(double(i32(num(add(get(S44_84155, NM(532), SITE(125776)), Value(5.0)))) & i32(1023.0)))}; invoke(t199042, NM(578), SITE(125777), t199043, uint32_t(1)); }); })); t199041->put(NM(361), TX(636)); t199041->put(NM(370), Value((-1.0))); Value{t199041}; })}; invoke(t199039, NM(579), SITE(125778), t199040, uint32_t(3)); }); });
return undefined;
}
// function 102725
Value w14061(const Call& c) { (void)c;   const Value h4_85255 = c.fn->held_()[0];  Value e_85258 = c[0]; 
return ({ const Value t201903[] = {({ const Value t201904 = h4_85255; ({ const Value t201905[] = {e_85258, add(e_85258, Value(2.0))}; invoke(t201904, NM(74), SITE(127443), t201905, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(127442)), undefined, t201903, uint32_t(2)); });
}
// B3 103571
Value w14118(const Call& c) { (void)c;     Value w_85727 = c[0]; Value d_85728 = c[1]; Value h4_85729 = c[2]; Value m3_85730 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_85727, d_85728, h4_85729}), m3_85730});
}
// flowerbeds 104689
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86120 = c[0]; Value i_86121 = c[1]; Value T6_86122 = c[2]; 
const Value t204399 = T6_86122; needObject(t204399); Value r4_86123 = get(t204399, NM(61), SITE(129060)); const Value t204400 = K2_86120; needObject(t204400); Value c2_86124 = get(t204400, NM(186), SITE(129061)); Value L5_86125 = get(t204400, NM(207), SITE(129062));
{ double j_86126 = 7.0;
for (; (j_86126 >= 0.0); (j_86126 = (j_86126 - 1.0))) {
{
Value z_86127 = ({ Value t204402 = get(i_86121, NM(522), SITE(129063)); add(t204402, Value((j_86126 * 3.4))); }); double m3_86128 = ({ Value t204403 = get(K2_86120, NM(116), SITE(129064)); (num(t204403) / num(add(z_86127, get(K2_86120, NM(517), SITE(129065))))); }); Value y_86129 = add(({ const Value t204404 = K2_86120; ({ const Value t204405[] = {({ Value t204408 = ({ const Value t204406 = get(K2_86120, NM(104), SITE(129066)); ({ const Value t204407[] = {get(i_86121, NM(103), SITE(129067)), get(i_86121, NM(522), SITE(129068))}; invoke(t204406, NM(81), SITE(129069), t204407, uint32_t(2)); }); }); add(t204408, Value((j_86126 * 0.8))); }), z_86127}; invoke(t204404, NM(524), SITE(129070), t204405, uint32_t(2)); }); }), Value(1.0)); Value x02_86130 = ({ const Value t204409 = K2_86120; ({ const Value t204410[] = {Value(({ double t204412 = (num(get(i_86121, NM(103), SITE(129071))) - 30.0); (t204412 + (3.0 * num(({ const Value t204411[] = {Value(j_86126)}; call(r4_86123, undefined, t204411, uint32_t(1)); })))); })), z_86127}; invoke(t204409, NM(523), SITE(129072), t204410, uint32_t(2)); }); }); Value x12_86131 = ({ const Value t204413 = K2_86120; ({ const Value t204414[] = {Value(({ Value t204416 = add(get(i_86121, NM(103), SITE(129073)), Value(30.0)); (num(t204416) - (3.0 * num(({ const Value t204415[] = {Value((j_86126 + 9.0))}; call(r4_86123, undefined, t204415, uint32_t(1)); })))); })), z_86127}; invoke(t204413, NM(523), SITE(129074), t204414, uint32_t(2)); }); }); double h4_86132 = (1.0 * m3_86128); Value q2_86133 = ({ Value t204418 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t204418, Jmod(num(({ double t204417 = j_86126; add(Value(t204417), get(i_86121, NM(516), SITE(129075))); })), 5.0)); });
(void)({ const Value t204421 = ({ const Value t204419 = T6_86122; ({ const Value t204420[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t204419, NM(484), SITE(129076), t204420, uint32_t(1)); }); }); set(c2_86124, NM(27), t204421, SITE(129077)); t204421; });
(void)({ const Value t204422 = c2_86124; ({ const Value t204423[] = {x02_86130, Value((num(y_86129) - (h4_86132 * 0.8))), Value((num(x12_86131) - num(x02_86130))), Value((h4_86132 * 0.9))}; invoke(t204422, NM(46), SITE(129078), t204423, uint32_t(4)); }); });
(void)({ const Value t204424 = c2_86124; invoke(t204424, NM(119), SITE(129079), nullptr, uint32_t(0)); });
{ double e_86134 = 0.0;
for (; (e_86134 < 46.0); (e_86134 = (e_86134 + 1.0))) {
{
Value x_86135 = ({ const Value t204426[] = {x02_86130, x12_86131, Value((({ double t204428 = e_86134; (t204428 + (0.3 * num(({ const Value t204427[] = {Value(j_86126), Value(e_86134)}; call(G.hash_268, undefined, t204427, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_265, undefined, t204426, uint32_t(3)); });
(void)({ const Value t204429 = c2_86124; ({ const Value t204430[] = {add(x_86135, Value((0.5 * m3_86128))), Value((num(y_86129) - (h4_86132 * 0.85)))}; invoke(t204429, NM(326), SITE(129080), t204430, uint32_t(2)); }); });
(void)({ const Value t204431 = c2_86124; ({ const Value t204432[] = {x_86135, Value((num(y_86129) - (h4_86132 * 0.85))), Value((0.5 * m3_86128)), Value((0.22 * m3_86128)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t204431, NM(324), SITE(129081), t204432, uint32_t(7)); }); });
}
} }
(void)({ const Value t204439 = ({ const Value t204433 = K2_86120; ({ const Value t204434[] = {({ const Value t204435 = K2_86120; ({ const Value t204436[] = {({ const Value t204437 = L5_86125; ({ const Value t204438[] = {q2_86133}; invoke(t204437, NM(193), SITE(129082), t204438, uint32_t(1)); }); }), get(L5_86125, NM(104), SITE(129083)), Value((0.2 + (0.3 * (1.0 - num(get(L5_86125, NM(502), SITE(129084)))))))}; invoke(t204435, NM(480), SITE(129085), t204436, uint32_t(3)); }); })}; invoke(t204433, NM(479), SITE(129086), t204434, uint32_t(1)); }); }); set(c2_86124, NM(27), t204439, SITE(129087)); t204439; });
(void)({ const Value t204440 = c2_86124; invoke(t204440, NM(204), SITE(129088), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_86125, NM(65), SITE(129089)), Value(0.6), 0)) {
{ double e_86136 = 0.0;
for (; (e_86136 < 3.0); (e_86136 = (e_86136 + 1.0))) {
(void)({ const Value t204442[] = {K2_86120, Value(({ double t204443 = (num(get(i_86121, NM(103), SITE(129090))) - 14.0); (t204443 + (e_86136 * 13.0)); })), Value((num(get(i_86121, NM(522), SITE(129091))) - 0.8)), ({ Value t204444 = get(i_86121, NM(516), SITE(129092)); add(t204444, Value(e_86136)); }), made(SHAPE(124), {((e_86136 == 1.0) ? TX(509) : TX(1080)), Value((truthy(double(i32(e_86136) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_3251, undefined, t204442, uint32_t(5)); });
} }
}
return undefined;
}
// u 105976
double f14266(double y_86805) { 
return (2.7 - (0.06 * y_86805));
}
// function 106140
Value w14282(const Call& c) { (void)c;     Value a2_86925 = c[0]; 
return listed({listed({a2_86925, Value(0.0)}), listed({a2_86925, Value(1.1)})});
}
// function 108288
Value w14443(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87681 = c.fn->held_()[0]; const Value K2_87683 = c.fn->held_()[1]; const Value S44_87680 = c.fn->held_()[2]; const Value mat5_87682 = c.fn->held_()[3];   
(void)({ const Value t208551 = P15_87681; ({ const Value t208552[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t208553 = K2_87683; ({ const Value t208554[] = {({ const Value t208555 = K2_87683; ({ const Value t208556[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t208557 = (num(get(K2_87683, NM(507), SITE(131529))) * 5.0); add(Value(t208557), get(S44_87680, NM(532), SITE(131530))); }))))))}; invoke(t208555, NM(480), SITE(131531), t208556, uint32_t(3)); }); }), Value(0.9)}; invoke(t208553, NM(479), SITE(131532), t208554, uint32_t(2)); }); }), Value(false)}; invoke(t208551, NM(488), SITE(131533), t208552, uint32_t(6)); }); });
{ double e_87684 = 0.0;
for (; (e_87684 < 7.0); (e_87684 = (e_87684 + 1.0))) {
(void)({ const Value t208559 = P15_87681; ({ const Value t208560[] = {listed({listed({listed({Value(((-0.7) + (e_87684 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87684 * 0.22))), Value(1.5)})})}), ({ const Value t208561[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87682, undefined, t208561, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87680, NM(302), SITE(131534))))))}; invoke(t208559, NM(210), SITE(131535), t208560, uint32_t(3)); }); });
} }
(void)({ const Value t208562 = S44_87680; ({ const Value t208563[] = {Value(1.6), made(SHAPE(2072), {Value(0.1), TX(1080), Value((-1.0))})}; invoke(t208562, NM(579), SITE(131536), t208563, uint32_t(2)); }); });
(void)({ const Value t208564[] = {S44_87680, Value((-1.9)), Value(3.0), made(SHAPE(273), {Value(1.0)})}; call(G.sit_3381, undefined, t208564, uint32_t(4)); });
return undefined;
}
// function 108395
Value w14460(const Call& c) { (void)c;   const Value S44_87728 = c.fn->held_()[0]; const double d_87731 = num(c.fn->held_()[1]);   
(void)f3066(S44_87728, (d_87731 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87728, NM(532), SITE(131639)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t208738 = S44_87728; ({ const Value t208739[] = {Value((d_87731 * 2.9)), made(SHAPE(2068), {Value((-0.2)), Value((-d_87731)), TX(636)})}; invoke(t208738, NM(579), SITE(131640), t208739, uint32_t(2)); }); });
return undefined;
}
// species 109313
Value w14541(const Call& c) { (void)c;     Value r4_87990 = c[0]; 
return (less(r4_87990, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_87990, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// float 109560
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88026 = c[0]; Value i_88027 = c[1]; Value T6_88028 = c[2]; Value t209305 = c[3]; if (t209305.undef()) t209305 = get(i_88027, NM(522), SITE(131960)); Value z_88029 = t209305; Value t209306 = c[4]; if (t209306.undef()) t209306 = get(T6_88028, NM(481), SITE(131961)); Value x_88030 = t209306; 
(void)({ const double t209307 = 0.9; set(get(K2_88026, NM(186), SITE(131962)), NM(290), Value(t209307), SITE(131963)); t209307; });
return ({ const Value t209308[] = {K2_88026, x_88030, ({ const Value t209309 = K2_88026; ({ const Value t209310[] = {Value(0.0), z_88029}; invoke(t209309, NM(524), SITE(131964), t209310, uint32_t(2)); }); }), Value(({ Value t209311 = get(K2_88026, NM(116), SITE(131965)); (num(t209311) / num(add(z_88029, get(K2_88026, NM(517), SITE(131966))))); })), get(T6_88028, NM(49), SITE(131967))}; call(G.pen5_3198, undefined, t209308, uint32_t(5)); });
}
// tint 109581
Value w14562(const Call& c) { (void)c;   const Value f3_88063 = c.fn->held_()[0]; const Value K2_88051 = c.fn->held_()[1];  Value q2_88065 = c[0]; 
return (((equal(Value(kindOf(q2_88065)), TX(495)) && equal(element(q2_88065, 0.0), TX(1791))) && equal(lengthOf(q2_88065, SITE(132000)), Value(7.0))) ? ({ const Value t209348[] = {({ const Value t209349 = K2_88051; ({ const Value t209350[] = {q2_88065}; invoke(t209349, NM(1602), SITE(131999), t209350, uint32_t(1)); }); })}; call(f3_88063, undefined, t209348, uint32_t(1)); }) : q2_88065);
}
// raceboats 110242
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88285 = c[0]; Value i_88286 = c[1]; Value T6_88287 = c[2]; 
const Value t209871 = K2_88285; needObject(t209871); Value c2_88288 = get(t209871, NM(186), SITE(132248)); Value css12_88289 = get(t209871, NM(479), SITE(132249)); Value L5_88290 = get(t209871, NM(207), SITE(132250)); Value time_88291 = get(t209871, NM(507), SITE(132251)); Value t0_88292 = add(time_88291, Value((num(({ const Value t209872 = T6_88287; ({ const Value t209873[] = {Value(1.0)}; invoke(t209872, NM(61), SITE(132252), t209873, uint32_t(1)); }); })) * 120.0)));
{ double j_88293 = 0.0;
for (; (j_88293 < 3.0); (j_88293 = (j_88293 + 1.0))) {
{
const Value t209878 = listOf(({ const Value t209875[] = {Value(({ double t209877 = (num(t0_88292) - j_88293); (t209877 - (0.4 * std::sin(({ double t209876 = (num(time_88291) * 0.21); (t209876 + (j_88293 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2996, undefined, t209875, uint32_t(4)); })); Value u_88294 = element(t209878, 0.0); Value off3_88295 = element(t209878, 1.0); Value h4_88296 = element(t209878, 2.0); Value z_88297 = add(Value(({ Value t209879 = get(i_88286, NM(522), SITE(132253)); (num(t209879) * (1.0 - (0.1 * j_88293))); })), off3_88295); double m3_88298 = ({ Value t209880 = get(K2_88285, NM(116), SITE(132254)); (num(t209880) / num(add(z_88297, get(K2_88285, NM(517), SITE(132255))))); }); Value X_88299 = add(get(i_88286, NM(103), SITE(132256)), u_88294); Value x_88300 = ({ const Value t209881 = K2_88285; ({ const Value t209882[] = {X_88299, z_88297}; invoke(t209881, NM(523), SITE(132257), t209882, uint32_t(2)); }); }); double hop2_88301 = (0.5 * std::fabs(std::sin(({ double t209883 = (num(time_88291) * 2.1); (t209883 + (j_88293 * 1.7)); })))); Value P15_88302 = ({ const Value t209884[] = {K2_88285, x_88300, Value((num(({ const Value t209885 = K2_88285; ({ const Value t209886[] = {Value(0.0), z_88297}; invoke(t209885, NM(524), SITE(132258), t209886, uint32_t(2)); }); })) - (hop2_88301 * m3_88298))), Value((m3_88298 * 1.5)), get(T6_88287, NM(49), SITE(132259)), ({ const Value t209887[] = {h4_88296, Value(0.26)}; call(G.broad_2998, undefined, t209887, uint32_t(2)); })}; call(G.pen5_3198, undefined, t209884, uint32_t(6)); });
if ((less(x_88300, Value((num(get(get(K2_88285, NM(488), SITE(132260)), NM(7), SITE(132261))) - 160.0)), 0) || less(x_88300, add(get(K2_88285, NM(526), SITE(132262)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209888 = 0.8; set(c2_88288, NM(290), Value(t209888), SITE(132263)); t209888; });
Value g_88303 = ({ const Value t209889 = c2_88288; ({ const Value t209890[] = {({ const Value t209891 = P15_88302; ({ const Value t209892[] = {Value((-5.0))}; invoke(t209891, NM(481), SITE(132264), t209892, uint32_t(1)); }); }), Value(0.0), ({ const Value t209893 = P15_88302; ({ const Value t209894[] = {Value((-70.0))}; invoke(t209893, NM(481), SITE(132265), t209894, uint32_t(1)); }); }), Value(0.0)}; invoke(t209889, NM(301), SITE(132266), t209890, uint32_t(4)); }); });
(void)({ const Value t209895 = g_88303; ({ const Value t209896[] = {Value(0.0), ({ const Value t209897[] = {({ const Value t209898 = K2_88285; ({ const Value t209899[] = {get(L5_88290, NM(49), SITE(132267)), G.WHITE17_3434, Value((0.85 * num(get(L5_88290, NM(502), SITE(132268)))))}; invoke(t209898, NM(480), SITE(132269), t209899, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_88290, NM(502), SITE(132270))))))}; call(css12_88289, undefined, t209897, uint32_t(2)); })}; invoke(t209895, NM(45), SITE(132271), t209896, uint32_t(2)); }); });
(void)({ const Value t209900 = g_88303; ({ const Value t209901[] = {Value(1.0), ({ const Value t209902[] = {get(L5_88290, NM(49), SITE(132272)), Value(0.0)}; call(css12_88289, undefined, t209902, uint32_t(2)); })}; invoke(t209900, NM(45), SITE(132273), t209901, uint32_t(2)); }); });
(void)({ const Value t209903 = g_88303; set(c2_88288, NM(27), t209903, SITE(132274)); t209903; });
(void)({ const Value t209904 = c2_88288; invoke(t209904, NM(119), SITE(132275), nullptr, uint32_t(0)); });
(void)({ const Value t209905 = c2_88288; ({ const Value t209906[] = {({ const Value t209907 = P15_88302; ({ const Value t209908[] = {Value((-3.0))}; invoke(t209907, NM(481), SITE(132276), t209908, uint32_t(1)); }); }), ({ const Value t209909 = P15_88302; ({ const Value t209910[] = {Value((-0.4))}; invoke(t209909, NM(485), SITE(132277), t209910, uint32_t(1)); }); })}; invoke(t209905, NM(326), SITE(132278), t209906, uint32_t(2)); }); });
(void)({ const Value t209911 = c2_88288; ({ const Value t209912[] = {({ const Value t209913 = P15_88302; ({ const Value t209914[] = {Value((-12.0))}; invoke(t209913, NM(481), SITE(132279), t209914, uint32_t(1)); }); }), ({ const Value t209915 = P15_88302; ({ const Value t209916[] = {Value(4.4)}; invoke(t209915, NM(485), SITE(132280), t209916, uint32_t(1)); }); }), ({ const Value t209917 = P15_88302; ({ const Value t209918[] = {Value((-26.0))}; invoke(t209917, NM(481), SITE(132281), t209918, uint32_t(1)); }); }), ({ const Value t209919 = P15_88302; ({ const Value t209920[] = {Value(1.6)}; invoke(t209919, NM(485), SITE(132282), t209920, uint32_t(1)); }); })}; invoke(t209911, NM(327), SITE(132283), t209912, uint32_t(4)); }); });
(void)({ const Value t209921 = c2_88288; ({ const Value t209922[] = {({ const Value t209923 = P15_88302; ({ const Value t209924[] = {Value((-70.0))}; invoke(t209923, NM(481), SITE(132284), t209924, uint32_t(1)); }); }), ({ const Value t209925 = P15_88302; ({ const Value t209926[] = {Value(0.2)}; invoke(t209925, NM(485), SITE(132285), t209926, uint32_t(1)); }); })}; invoke(t209921, NM(276), SITE(132286), t209922, uint32_t(2)); }); });
(void)({ const Value t209927 = c2_88288; ({ const Value t209928[] = {({ const Value t209929 = P15_88302; ({ const Value t209930[] = {Value((-70.0))}; invoke(t209929, NM(481), SITE(132287), t209930, uint32_t(1)); }); }), ({ const Value t209931 = P15_88302; ({ const Value t209932[] = {Value((-0.5))}; invoke(t209931, NM(485), SITE(132288), t209932, uint32_t(1)); }); })}; invoke(t209927, NM(276), SITE(132289), t209928, uint32_t(2)); }); });
(void)({ const Value t209933 = c2_88288; invoke(t209933, NM(277), SITE(132290), nullptr, uint32_t(0)); });
(void)({ const Value t209934 = c2_88288; invoke(t209934, NM(204), SITE(132291), nullptr, uint32_t(0)); });
(void)({ const Value t209935 = P15_88302; ({ const Value t209936[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209937 = T6_88287; ({ const Value t209938[] = {({ Value t209939 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209939, j_88293); })}; invoke(t209937, NM(484), SITE(132292), t209938, uint32_t(1)); }); })}; invoke(t209935, NM(722), SITE(132293), t209936, uint32_t(2)); }); });
(void)({ const Value t209940 = P15_88302; ({ const Value t209941[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209942 = T6_88287; ({ const Value t209943[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209942, NM(484), SITE(132294), t209943, uint32_t(1)); }); })}; invoke(t209940, NM(487), SITE(132295), t209941, uint32_t(2)); }); });
(void)({ const Value t209944 = P15_88302; ({ const Value t209945[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209946[] = {G.WHITE17_3434, Value(0.7)}; call(css12_88289, undefined, t209946, uint32_t(2)); }), Value(1.0)}; invoke(t209944, NM(210), SITE(132296), t209945, uint32_t(3)); }); });
if (less(get(L5_88290, NM(65), SITE(132297)), Value(0.1), 1)) {
(void)({ const Value t209947[] = {K2_88285, P15_88302, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t209947, uint32_t(4)); });
}
}
} }
(void)({ const double t209948 = 1.0; set(c2_88288, NM(30), Value(t209948), SITE(132298)); t209948; });
return undefined;
}
// panthersign 111391
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89132 = c[0]; Value q2_89133 = c[1]; Value T6_89134 = c[2]; 
Value P15_89135 = ({ const Value t212582[] = {K2_89132, T6_89134}; call(G.small6_3446, undefined, t212582, uint32_t(2)); });
(void)({ const Value t212583 = P15_89135; ({ const Value t212584[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t212585 = T6_89134; ({ const Value t212586[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212585, NM(204), SITE(133937), t212586, uint32_t(1)); }); }), Value(1.7)}; invoke(t212583, NM(210), SITE(133938), t212584, uint32_t(3)); }); });
(void)({ const Value t212587 = P15_89135; ({ const Value t212588[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t212589 = T6_89134; ({ const Value t212590[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212589, NM(204), SITE(133939), t212590, uint32_t(1)); }); })}; invoke(t212587, NM(487), SITE(133940), t212588, uint32_t(2)); }); });
(void)({ const Value t212591 = P15_89135; ({ const Value t212592[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t212593 = K2_89132; ({ const Value t212594[] = {G.BLACK15_3436, Value(0.9)}; invoke(t212593, NM(479), SITE(133941), t212594, uint32_t(2)); }); }), Value(false)}; invoke(t212591, NM(722), SITE(133942), t212592, uint32_t(3)); }); });
(void)({ const Value t212595 = P15_89135; ({ const Value t212596[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t212597 = T6_89134; ({ const Value t212598[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t212597, NM(204), SITE(133943), t212598, uint32_t(1)); }); })}; invoke(t212595, NM(488), SITE(133944), t212596, uint32_t(5)); }); });
(void)({ const Value t212599 = P15_89135; ({ const Value t212600[] = {TX(13429), Value(0.0), Value(1.14), Value(0.24), ({ const Value t212601 = K2_89132; ({ const Value t212602[] = {G.BLACK15_3436}; invoke(t212601, NM(479), SITE(133945), t212602, uint32_t(1)); }); })}; invoke(t212599, NM(39), SITE(133946), t212600, uint32_t(5)); }); });
return undefined;
}
// ibis 111428
Value w14717(const Call& c) { (void)c;     Value K2_89163 = c[0]; Value q2_89164 = c[1]; Value T6_89165 = c[2]; 
double n3_89166 = (4.0 + double(i32((num(({ const Value t212684 = T6_89165; ({ const Value t212685[] = {Value(1.0)}; invoke(t212684, NM(61), SITE(134008), t212685, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_89167 = (less(({ const Value t212686 = T6_89165; ({ const Value t212687[] = {Value(2.0)}; invoke(t212686, NM(61), SITE(134009), t212687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_89168 = 0.0;
for (; (j_89168 < n3_89166); (j_89168 = (j_89168 + 1.0))) {
(void)({ const Value t212689 = K2_89163; ({ const Value t212690[] = {TX(1019), ({ Value t212696 = ({ Value t212693 = ({ Value t212691 = get(q2_89164, NM(103), SITE(134010)); add(t212691, Value(((j_89168 - (n3_89166 / 2.0)) * 0.8))); }); add(t212693, Value(((dir_89167 * 0.3) * std::sin(({ double t212692 = (num(get(K2_89163, NM(507), SITE(134011))) * 0.4); (t212692 + j_89168); }))))); }); add(t212696, Value((0.4 * num(({ const Value t212694 = T6_89165; ({ const Value t212695[] = {Value((30.0 + j_89168))}; invoke(t212694, NM(61), SITE(134012), t212695, uint32_t(1)); }); }))))); }), ({ Value t212699 = get(q2_89164, NM(522), SITE(134013)); add(t212699, Value((1.6 * num(({ const Value t212697 = T6_89165; ({ const Value t212698[] = {Value((10.0 + j_89168))}; invoke(t212697, NM(61), SITE(134014), t212698, uint32_t(1)); }); }))))); }), made(SHAPE(1933), {Value(dir_89167), (less(({ const Value t212700 = T6_89165; ({ const Value t212701[] = {Value((20.0 + j_89168))}; invoke(t212700, NM(61), SITE(134015), t212701, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13439) : TX(13440))})}; invoke(t212689, NM(1161), SITE(134016), t212690, uint32_t(4)); }); });
} }
return undefined;
}
// cabin 112574
Value w14776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89464 = c[0]; Value P15_89465 = c[1]; Value a2_89466 = c[2]; Value y_89467 = c[3]; Value w_89468 = c[4]; Value h4_89469 = c[5]; Value wall6_89470 = c[6]; Value roof6_89471 = c[7]; Value i_89472 = c[8]; Value t213408 = c[9]; if (t213408.undef()) t213408 = Value(object()); Value o_89473 = t213408; 
(void)({ const Value t213409 = P15_89465; ({ const Value t213410[] = {a2_89466, y_89467, w_89468, h4_89469, wall6_89470}; invoke(t213409, NM(488), SITE(134457), t213410, uint32_t(5)); }); });
if (truthy(get(o_89473, NM(246), SITE(134458)))) {
(void)({ const Value t213411 = P15_89465; ({ const Value t213412[] = {listed({listed({Value((num(a2_89466) - 0.6)), Value((num(add(y_89467, h4_89469)) - 0.1))}), listed({add(a2_89466, Value((num(w_89468) * 0.24))), ({ Value t213413 = add(y_89467, h4_89469); add(t213413, get(o_89473, NM(246), SITE(134459))); })}), listed({add(a2_89466, Value((num(w_89468) * 0.76))), ({ Value t213414 = add(y_89467, h4_89469); add(t213414, get(o_89473, NM(246), SITE(134460))); })}), listed({add(add(a2_89466, w_89468), Value(0.6)), Value((num(add(y_89467, h4_89469)) - 0.1))})}), roof6_89471}; invoke(t213411, NM(487), SITE(134461), t213412, uint32_t(2)); }); });
} else {
(void)({ const Value t213415 = P15_89465; ({ const Value t213416[] = {listed({listed({Value((num(a2_89466) - 0.6)), Value((num(add(y_89467, h4_89469)) - 0.1))}), listed({add(a2_89466, Value((num(w_89468) / 2.0))), ({ Value t213418 = add(y_89467, h4_89469); add(t213418, ({ const Value t213417 = get(o_89473, NM(145), SITE(134462)); truthy(t213417) ? t213417 : Value(2.4); })); })}), listed({add(add(a2_89466, w_89468), Value(0.6)), Value((num(add(y_89467, h4_89469)) - 0.1))})}), roof6_89471}; invoke(t213415, NM(487), SITE(134463), t213416, uint32_t(2)); }); });
}
{ double e_89474 = 0.0;
for (; ({ double t213421 = e_89474; less(Value(t213421), ({ const Value t213420 = get(o_89473, NM(126), SITE(134464)); truthy(t213420) ? t213420 : Value(2.0); }), 0); }); (e_89474 = (e_89474 + 1.0))) {
(void)({ const Value t213422 = P15_89465; ({ const Value t213423[] = {Value((num(add(a2_89466, Value(({ double t213425 = (num(w_89468) * (e_89474 + 0.5)); (t213425 / num(({ const Value t213424 = get(o_89473, NM(126), SITE(134465)); truthy(t213424) ? t213424 : Value(2.0); }))); })))) - 0.6)), add(y_89467, Value((num(h4_89469) * 0.32))), Value(1.2), Value((num(h4_89469) * 0.42)), ({ const Value t213426[] = {K2_89464, ({ const Value t213427[] = {i_89472, Value(e_89474), Value(double(i32((num(a2_89466) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213427, uint32_t(3)); })}; call(G.pane7_3197, undefined, t213426, uint32_t(2)); })}; invoke(t213422, NM(488), SITE(134466), t213423, uint32_t(5)); }); });
} }
return undefined;
}
// function 112710
Value w14788(const Call& c) { (void)c;   const double W9_89573 = num(c.fn->held_()[0]);  Value __89578 = c[0]; Value e_89579 = c[1]; 
double x_89580 = (((-W9_89573) + 8.0) + ((num(e_89579) * ((W9_89573 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89580), Value(2.0)}), listed({Value((x_89580 * 1.02)), Value((26.0 - (Jpow((x_89580 / W9_89573), 2.0) * 7.0)))})});
}
// ring7 113152
Value f14829(double k_89882, Value c2_89855, Value at19_89865, Value sd_89863, Value i_89853, double zn_89862, double zf_89861) { 
(void)({ const Value t214828 = c2_89855; invoke(t214828, NM(119), SITE(135218), nullptr, uint32_t(0)); });
{ double e_89883 = 0.0;
for (; (e_89883 <= 48.0); (e_89883 = (e_89883 + 1.0))) {
(void)({ const Value t214830 = c2_89855; const Value t214831 = element(t214830, (truthy(e_89883) ? TX(257) : TX(258))); ({ Arr* t214832 = array(1); spread(t214832, ({ Arr* t214833 = array(1); spread(t214833, f14828(k_89882, e_89883, sd_89863, i_89853, zn_89862, zf_89861)); const Value t214833r = call(at19_89865, undefined, t214833->a, uint32_t(t214833->n)); keep(t214833); t214833r; })); const Value t214832r = call(t214831, t214830, t214832->a, uint32_t(t214832->n)); keep(t214832); t214832r; }); });
} }
(void)({ const Value t214834 = c2_89855; invoke(t214834, NM(277), SITE(135219), nullptr, uint32_t(0)); });
return undefined;
}
// terrace3 114287
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90603 = c[0]; Value i_90604 = c[1]; Value X_90605 = c[2]; Value m3_90606 = c[3]; 

if ((less(f14948(Value(1.0), K2_90603, i_90604), Value(0.62), 1) || less(get(get(K2_90603, NM(504), SITE(136392)), NM(542), SITE(136393)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90608 = ({ const Value t216979[] = {K2_90603}; call(G.near6_3195, undefined, t216979, uint32_t(1)); }); Value P15_90609 = ({ const Value t216980[] = {K2_90603, ({ const Value t216981 = K2_90603; ({ const Value t216982[] = {X_90605, Value(56.6)}; invoke(t216981, NM(523), SITE(136394), t216982, uint32_t(2)); }); }), add(({ const Value t216983 = K2_90603; ({ const Value t216984[] = {({ const Value t216985 = get(K2_90603, NM(515), SITE(136395)); ({ const Value t216986[] = {add(X_90605, Value(9.0))}; invoke(t216985, NM(42), SITE(136396), t216986, uint32_t(1)); }); }), Value(56.6)}; invoke(t216983, NM(524), SITE(136397), t216984, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216987 = get(K2_90603, NM(116), SITE(136398)); (num(t216987) / num(add(Value(56.6), get(K2_90603, NM(517), SITE(136399))))); })), ({ const Value t216988 = K2_90603; ({ const Value t216989[] = {get(K2_90603, NM(49), SITE(136400)), Value(0.7)}; invoke(t216988, NM(479), SITE(136401), t216989, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t216980, uint32_t(5)); }); Value q2_90610 = ({ const Value t216990[] = {({ Value t216991 = G.SHADE_3441; element(t216991, double(i32((num(f14948(Value(2.0), K2_90603, i_90604)) * 6.0)) | i32(0.0))); })}; call(mat5_90608, undefined, t216990, uint32_t(1)); });
(void)({ const double t216992 = 0.9; set(get(K2_90603, NM(186), SITE(136402)), NM(290), Value(t216992), SITE(136403)); t216992; });
{ double e_90612 = 0.0;
for (; (e_90612 < 4.0); (e_90612 = (e_90612 + 1.0))) {
{
double a2_90613 = (2.4 + (e_90612 * 4.0));
(void)({ const Value t216994[] = {K2_90603, P15_90609, Value(a2_90613), Value(2.5), q2_90610, Value(0.0)}; call(G.parasol2_3481, undefined, t216994, uint32_t(6)); });
(void)({ const Value t216995 = P15_90609; ({ const Value t216996[] = {Value((a2_90613 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216997[] = {G.CREAM6_3561}; call(mat5_90608, undefined, t216997, uint32_t(1)); })}; invoke(t216995, NM(488), SITE(136404), t216996, uint32_t(5)); }); });
(void)({ const Value t216998 = P15_90609; ({ const Value t216999[] = {listed({listed({listed({Value(a2_90613), Value(0.0)}), listed({Value(a2_90613), Value(0.7)})})}), get(P15_90609, NM(190), SITE(136405)), Value(1.0)}; invoke(t216998, NM(210), SITE(136406), t216999, uint32_t(3)); }); });
if ((less(get(get(K2_90603, NM(207), SITE(136407)), NM(577), SITE(136408)), Value((-22.0)), 1) && less(get(K2_90603, NM(633), SITE(136409)), Value(8.0), 1))) {
{
for (Walk t217000(listed({Value((-1.0)), Value(1.0)})); t217000.next();) { Value d_90614 = t217000.now();
if (less(f14948(add(Value((10.0 + (e_90612 * 2.0))), d_90614), K2_90603, i_90604), Value(0.72), 0)) {
(void)({ const Value t217001 = K2_90603; ({ const Value t217002[] = {({ Value t217003 = add(X_90605, Value(a2_90613)); add(t217003, Value((num(d_90614) * 0.85))); }), Value(56.4), ({ Obj* t217004 = object(5); copyInto(t217004, ({ const Value t217005 = K2_90603; ({ const Value t217006[] = {Value(double(i32(num(add(Value(({ double t217007 = (num(i_90604) * 11.0); (t217007 + (e_90612 * 2.0)); })), d_90614))) & i32(4095.0)))}; invoke(t217005, NM(578), SITE(136410), t217006, uint32_t(1)); }); })); t217004->put(NM(361), TX(1324)); t217004->put(NM(818), TX(1464)); t217004->put(NM(370), Value((-num(d_90614)))); t217004->put(NM(84), (less(d_90614, Value(0.0), 1) ? TX(1078) : ({ 0.0; undefined; }))); Value{t217004}; })}; invoke(t217001, NM(579), SITE(136411), t217002, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t217008 = P15_90609; ({ const Value t217009[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t217010[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90608, undefined, t217010, uint32_t(1)); })}; invoke(t217008, NM(487), SITE(136412), t217009, uint32_t(2)); }); });
(void)({ m3_90606; undefined; });
return undefined;
}
// warm11 114429
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_90670 = c[0]; 
return ({ const Value t217192 = ({ const Value t217191[] = {e_90670}; call(G.fair3_3585, undefined, t217191, uint32_t(1)); }); !truthy(t217192) ? t217192 : Value(less(get(get(e_90670, NM(504), SITE(136514)), NM(608), SITE(136515)), Value(19.0), 1)); });
}
// keys2 114438
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value X_90689 = c[0]; Value z_90690 = c[1]; Value base11_90691 = c[2]; Value k_90692 = c[3]; Value sd_90693 = c[4]; Value w_90694 = c[5]; Value land3_90695 = c[6]; 
Value d_90696 = ({ const Value t217209 = land3_90695; ({ const Value t217210[] = {X_90689, z_90690}; invoke(t217209, NM(531), SITE(136516), t217210, uint32_t(2)); }); }); Value n3_90697 = ({ const Value t217211[] = {sd_90693, k_90692, X_90689, Value(((num(z_90690) * 0.42) + 230.0)), Value(((num(z_90690) * 0.15) + 70.0)), Value(((num(z_90690) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217211, uint32_t(6)); });
(void)({ const Value t217212 = land3_90695; ({ const Value t217213[] = {X_90689, Value(1000000000.0), Value(0.0)}; invoke(t217212, NM(569), SITE(136517), t217213, uint32_t(3)); }); });
Value end2_90698 = ({ const Value t217214[] = {land3_90695, X_90689, Value((50.0 + (60.0 * num(({ const Value t217215[] = {({ const Value t217216[] = {sd_90693, Value(1620.0), Value((num(X_90689) / 620.0))}; call(G.noise_269, undefined, t217216, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t217215, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3521, undefined, t217214, uint32_t(4)); });
if (less(z_90690, end2_90698, 0)) {
{
Value h4_90699 = ({ Value t217219 = ({ const Value t217217[] = {Value((num(base11_90691) - 0.5)), Value(Jmax(1.1, (num(base11_90691) - 3.4))), ({ const Value t217218[] = {z_90690, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t217218, uint32_t(3)); })}; call(G.mix3_265, undefined, t217217, uint32_t(3)); }); add(t217219, Value((0.15 * num(n3_90697)))); });
return (less(d_90696, Value(0.0), 1) ? Value(Jmin(num(h4_90699), (num(base11_90691) - num(d_90696)))) : h4_90699);
}
}
return Value(((less(z_90690, Value(200.0), 1) && less(({ const Value t217220[] = {sd_90693, k_90692, X_90689, z_90690, Value(0.34)}; call(G.key_3589, undefined, t217220, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 114874
Value w14997(const Call& c) { (void)c;     Value e_90737 = c[0]; 
return Value(less(get(get(e_90737, NM(504), SITE(136543)), NM(542), SITE(136544)), Value(0.2), 0));
}
// species 115216
Value w15017(const Call& c) { (void)c;     Value r4_90757 = c[0]; 
return (less(r4_90757, Value(0.4), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : (less(r4_90757, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90757, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// out10 115731
Value f15065(Value R6_90922, Value cool_90914, double day17_90913) { Globals& G = *now_; 
return (equal(R6_90922, TX(13566)) ? ({ const Value t217507[] = {Value(((-168.0) - (24.0 * num(cool_90914)))), Value((-42.0)), Value(day17_90913)}; call(G.mix3_265, undefined, t217507, uint32_t(3)); }) : ({ const Value t217508[] = {Value(((-96.0) - (60.0 * num(cool_90914)))), Value(118.0), Value(day17_90913)}; call(G.mix3_265, undefined, t217508, uint32_t(3)); }));
}
// sketch 116958
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91662 = c[0]; 
(void)({ const Value t219137 = E2_91662; ({ const Value t219138[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t219137, NM(691), SITE(137622), t219138, uint32_t(5)); }); });
if (less(get(E2_91662, NM(1141), SITE(137623)), Value(0.3), 1)) {
{
(void)({ const Value t219139 = get(E2_91662, NM(892), SITE(137624)); ({ const Value t219140[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t219141 = E2_91662; ({ const Value t219142[] = {G.POST2_3688}; invoke(t219141, NM(178), SITE(137625), t219142, uint32_t(1)); }); }), Value(true)}; invoke(t219139, NM(488), SITE(137626), t219140, uint32_t(6)); }); });
(void)({ const Value t219143 = E2_91662; ({ const Value t219144[] = {Value(1.0), Value((-1.05)), made(SHAPE(2148), {TX(1380), Value(1.0), Value(0.0)})}; invoke(t219143, NM(425), SITE(137627), t219144, uint32_t(3)); }); });
}
}
return undefined;
}
// up2 117150
Value w15243(const Call& c) { (void)c;     Value K2_91747 = c[0]; Value z_91748 = c[1]; 
return Value((std::ceil(((({ double t219238 = ({ double t219237 = ({ Value t219236 = get(K2_91747, NM(872), SITE(137696)); (num(t219236) - num(get(get(K2_91747, NM(488), SITE(137697)), NM(8), SITE(137698)))); }); (t219237 * num(add(z_91748, get(K2_91747, NM(517), SITE(137699))))); }); (t219238 / num(get(K2_91747, NM(116), SITE(137700)))); }) + 12.0) / 24.0)) * 24.0));
}
// rock 120587
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92429 = c[0]; Value i_92430 = c[1]; Value B14_92431 = c[2]; Value T6_92432 = c[3]; Value P15_92433 = c[4]; Value mat5_92434 = c[5]; Value F6_92435 = c[6]; 
const Value t221110 = K2_92429; needObject(t221110); Value c2_92436 = get(t221110, NM(186), SITE(138773)); Value L5_92437 = get(t221110, NM(207), SITE(138774)); double y_92438 = 5.4;
for (Walk t221111(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t221111.next();) { Value x_92439 = t221111.now();
(void)({ const Value t221112 = P15_92433; ({ const Value t221113[] = {listed({listed({listed({x_92439, Value((y_92438 + 0.4))}), listed({x_92439, Value((y_92438 + 60.0))})})}), ({ const Value t221114[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92434, undefined, t221114, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92433, NM(302), SITE(138775))))))}; invoke(t221112, NM(210), SITE(138776), t221113, uint32_t(3)); }); });
}
for (Walk t221115(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t221115.next();) { Value x_92440 = t221115.now();
{
(void)({ const Value t221117 = ({ const Value t221116[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92434, undefined, t221116, uint32_t(1)); }); set(c2_92436, NM(289), t221117, SITE(138777)); t221117; });
(void)({ const double t221118 = Jmax(1.0, (0.14 * num(get(P15_92433, NM(302), SITE(138778))))); set(c2_92436, NM(290), Value(t221118), SITE(138779)); t221118; });
(void)({ const Value t221119 = c2_92436; invoke(t221119, NM(119), SITE(138780), nullptr, uint32_t(0)); });
(void)({ const Value t221120 = c2_92436; ({ const Value t221121[] = {({ const Value t221122 = B14_92431; ({ const Value t221123[] = {x_92440}; invoke(t221122, NM(481), SITE(138781), t221123, uint32_t(1)); }); }), ({ const Value t221124 = B14_92431; ({ const Value t221125[] = {Value(y_92438)}; invoke(t221124, NM(485), SITE(138782), t221125, uint32_t(1)); }); })}; invoke(t221120, NM(326), SITE(138783), t221121, uint32_t(2)); }); });
(void)({ const Value t221126 = c2_92436; ({ const Value t221127[] = {({ const Value t221128 = F6_92435; ({ const Value t221129[] = {x_92440}; invoke(t221128, NM(481), SITE(138784), t221129, uint32_t(1)); }); }), ({ const Value t221130 = F6_92435; ({ const Value t221131[] = {Value(y_92438)}; invoke(t221130, NM(485), SITE(138785), t221131, uint32_t(1)); }); })}; invoke(t221126, NM(276), SITE(138786), t221127, uint32_t(2)); }); });
(void)({ const Value t221132 = c2_92436; invoke(t221132, NM(291), SITE(138787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t221133 = P15_92433; ({ const Value t221134[] = {({ Arr* t221135 = array(3); t221135->push(listed({listed({Value((-14.0)), Value((y_92438 + 0.5))}), listed({Value(14.0), Value((y_92438 + 0.5))})})); t221135->push(listed({listed({Value((-14.0)), Value(y_92438)}), listed({Value(14.0), Value(y_92438)})})); spread(t221135, ({ const Value t221136 = global(NM(122), SITE(138788)); ({ const Value t221137[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15394, "", 2, {Value(y_92438)}, 2))}; invoke(t221136, NM(123), SITE(138789), t221137, uint32_t(2)); }); })); Value{t221135}; }), ({ const Value t221138[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92434, undefined, t221138, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92433, NM(302), SITE(138790))))))}; invoke(t221133, NM(210), SITE(138791), t221134, uint32_t(3)); }); });
{ double e_92443 = (-3.0);
for (; (e_92443 <= 3.0); (e_92443 = (e_92443 + 1.0))) {
{
double x_92444 = (e_92443 * 4.0);
(void)({ const Value t221140 = P15_92433; ({ const Value t221141[] = {Value((x_92444 - 0.9)), Value((y_92438 - 0.28)), Value(1.8), Value(0.24), ({ const Value t221142[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92434, undefined, t221142, uint32_t(1)); })}; invoke(t221140, NM(488), SITE(138792), t221141, uint32_t(5)); }); });
(void)({ const Value t221145 = ({ const Value t221143 = K2_92429; ({ const Value t221144[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t221143, NM(479), SITE(138793), t221144, uint32_t(2)); }); }); set(c2_92436, NM(27), t221145, SITE(138794)); t221145; });
(void)({ const Value t221146 = c2_92436; ({ const Value t221147[] = {({ const Value t221148 = P15_92433; ({ const Value t221149[] = {Value((x_92444 - 0.8))}; invoke(t221148, NM(481), SITE(138795), t221149, uint32_t(1)); }); }), ({ const Value t221150 = P15_92433; ({ const Value t221151[] = {Value((y_92438 - 0.28))}; invoke(t221150, NM(485), SITE(138796), t221151, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92433, NM(302), SITE(138797))))), Value(Jmax(1.4, (0.07 * num(get(P15_92433, NM(302), SITE(138798))))))}; invoke(t221146, NM(46), SITE(138799), t221147, uint32_t(4)); }); });
(void)({ const Value t221152[] = {K2_92429, ({ const Value t221153 = P15_92433; ({ const Value t221154[] = {Value(x_92444)}; invoke(t221153, NM(481), SITE(138800), t221154, uint32_t(1)); }); }), ({ const Value t221155 = P15_92433; ({ const Value t221156[] = {Value((y_92438 - 0.4))}; invoke(t221155, NM(485), SITE(138801), t221156, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92433, NM(302), SITE(138802))))), G.WARM22_3818, Value((0.1 + (0.2 * num(get(L5_92437, NM(65), SITE(138803))))))}; call(G.glow3_3199, undefined, t221152, uint32_t(6)); });
}
} }
(void)({ const Value t221157[] = {K2_92429, P15_92433, Value((-13.7)), Value(y_92438), Value(2.6), Value(3.0), mat5_92434}; call(G.vine_3833, undefined, t221157, uint32_t(7)); });
(void)({ const Value t221158[] = {K2_92429, P15_92433, Value(13.4), Value(y_92438), Value(1.7), Value(5.0), mat5_92434}; call(G.vine_3833, undefined, t221158, uint32_t(7)); });
return undefined;
}
// koi 122136
Value w15519(const Call& c) { (void)c;     Value d_93059 = c[0]; 
return Value((less(d_93059, Value(104.0), 1) && less(d_93059, Value(127.0), 0)));
}
// function 123039
Value w15603(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93530 = c.fn->held_()[0];  Value K3_93531 = c[0]; Value P16_93532 = c[1]; 
return ({ Arr* t223389 = array(3); t223389->push(K3_93531); t223389->push(P16_93532); spread(t223389, o_93530); const Value t223389r = call(G.side5_3990, undefined, t223389->a, uint32_t(t223389->n)); keep(t223389); t223389r; });
}
// q2 123140
double f15615(double z_93638) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t223543[] = {Value(z_93638)}; call(G.clamp4_264, undefined, t223543, uint32_t(1)); }))));
}
// lot2 124529
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93809 = c[0]; Value i_93810 = c[1]; Value x02_93811 = c[2]; Value x12_93812 = c[3]; Value z0_93813 = c[4]; Value z1_93814 = c[5]; Value q2_93815 = c[6]; 
const Value t223791 = K2_93809; needObject(t223791); Value c2_93816 = get(t223791, NM(186), SITE(140213)); double n3_93817 = 10.0;
(void)({ const Value t223792 = c2_93816; invoke(t223792, NM(119), SITE(140214), nullptr, uint32_t(0)); });
{ double e_93822 = 0.0;
for (; (e_93822 <= n3_93817); (e_93822 = (e_93822 + 1.0))) {
(void)({ const Value t223794 = c2_93816; const Value t223795 = element(t223794, (truthy(e_93822) ? TX(257) : TX(258))); ({ Arr* t223796 = array(1); spread(t223796, f15662(e_93822, z0_93813, i_93810, x02_93811, x12_93812, n3_93817, K2_93809)); const Value t223796r = call(t223795, t223794, t223796->a, uint32_t(t223796->n)); keep(t223796); t223796r; }); });
} }
{ double e_93823 = n3_93817;
for (; (e_93823 >= 0.0); (e_93823 = (e_93823 - 1.0))) {
(void)({ const Value t223798 = c2_93816; ({ Arr* t223799 = array(1); spread(t223799, f15662(e_93823, z1_93814, i_93810, x02_93811, x12_93812, n3_93817, K2_93809)); const Value t223799r = invoke(t223798, NM(276), SITE(140215), t223799->a, uint32_t(t223799->n)); keep(t223799); t223799r; }); });
} }
(void)({ const Value t223800 = c2_93816; invoke(t223800, NM(277), SITE(140216), nullptr, uint32_t(0)); });
(void)({ const Value t223804 = ({ const Value t223802 = ({ const Value t223801[] = {K2_93809}; call(G.near6_3195, undefined, t223801, uint32_t(1)); }); ({ const Value t223803[] = {q2_93815}; call(t223802, undefined, t223803, uint32_t(1)); }); }); set(c2_93816, NM(27), t223804, SITE(140217)); t223804; });
(void)({ const Value t223805 = c2_93816; invoke(t223805, NM(204), SITE(140218), nullptr, uint32_t(0)); });
return undefined;
}
// passhouse 126066
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94534 = c[0]; Value i_94535 = c[1]; Value T6_94536 = c[2]; 
Value P15_94537 = ({ const Value t225884[] = {K2_94534, T6_94536}; call(G.at10_4036, undefined, t225884, uint32_t(2)); }); Value f3_94538 = ({ const Value t225885[] = {K2_94534}; call(G.near6_3195, undefined, t225885, uint32_t(1)); }); Value s2_94539 = get(i_94535, NM(516), SITE(141297));
(void)({ const Value t225886 = P15_94537; ({ const Value t225887[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225888[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94538, undefined, t225888, uint32_t(1)); })}; invoke(t225886, NM(488), SITE(141298), t225887, uint32_t(5)); }); });
(void)({ const Value t225889[] = {K2_94534, P15_94537, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225890[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94538, undefined, t225890, uint32_t(1)); }), s2_94539}; call(G.lattice2_4029, undefined, t225889, uint32_t(8)); });
(void)({ const Value t225891 = P15_94537; ({ const Value t225892[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225893 = K2_94534; ({ const Value t225894[] = {({ const Value t225895 = K2_94534; ({ const Value t225896[] = {({ const Value t225897 = get(K2_94534, NM(207), SITE(141299)); ({ const Value t225898[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225897, NM(193), SITE(141300), t225898, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t225899[] = {K2_94534}; call(G.eve3_3928, undefined, t225899, uint32_t(1)); }))))}; invoke(t225895, NM(480), SITE(141301), t225896, uint32_t(3)); }); })}; invoke(t225893, NM(479), SITE(141302), t225894, uint32_t(1)); }); })}; invoke(t225891, NM(488), SITE(141303), t225892, uint32_t(5)); }); });
(void)({ const Value t225900[] = {K2_94534, P15_94537, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2462)}; call(G.noren_3942, undefined, t225900, uint32_t(8)); });
(void)({ const Value t225901 = P15_94537; ({ const Value t225902[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225903 = K2_94534; ({ const Value t225904[] = {({ const Value t225905 = K2_94534; ({ const Value t225906[] = {({ const Value t225907 = get(K2_94534, NM(207), SITE(141304)); ({ const Value t225908[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225907, NM(193), SITE(141305), t225908, uint32_t(1)); }); }), G.WARM25_3909, Value((0.3 + (0.5 * num(({ const Value t225909[] = {K2_94534}; call(G.eve3_3928, undefined, t225909, uint32_t(1)); })))))}; invoke(t225905, NM(480), SITE(141306), t225906, uint32_t(3)); }); })}; invoke(t225903, NM(479), SITE(141307), t225904, uint32_t(1)); }); })}; invoke(t225901, NM(488), SITE(141308), t225902, uint32_t(5)); }); });
(void)({ const Value t225910[] = {K2_94534, P15_94537, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225911[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94538, undefined, t225911, uint32_t(1)); }), made(SHAPE(2215), {Value(1.3), Value(1.0)})}; call(G.roof4_3937, undefined, t225910, uint32_t(8)); });
(void)({ const Value t225912[] = {K2_94534, P15_94537, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13726), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t225912, uint32_t(9)); });
(void)f3846(K2_94534, P15_94537, Value(9.6), s2_94539, MISSING);
(void)f3846(K2_94534, P15_94537, Value(10.8), add(s2_94539, Value(1.0)), MISSING);
{ double e_94540 = 0.0;
for (; (e_94540 < 3.0); (e_94540 = (e_94540 + 1.0))) {
(void)({ double t225916 = ((-10.6) - (e_94540 * 1.3)); Value t225917 = ({ Value t225914 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225914, e_94540); }); f3987(K2_94534, P15_94537, t225916, 2.9, t225917, ({ Value t225915 = listed({TX(13727), TX(13728), TX(13729)}); element(t225915, e_94540); }), undefined); });
} }
(void)({ const Value t225918 = P15_94537; ({ const Value t225919[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225920[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94538, undefined, t225920, uint32_t(1)); })}; invoke(t225918, NM(488), SITE(141309), t225919, uint32_t(5)); }); });
(void)({ const Value t225921[] = {K2_94534, P15_94537, TX(13730), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225922[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94538, undefined, t225922, uint32_t(1)); })}; call(G.down2_3927, undefined, t225921, uint32_t(7)); });
if ((less(({ const Value t225923[] = {K2_94534}; call(G.hourOf_3917, undefined, t225923, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225924[] = {K2_94534}; call(G.hourOf_3917, undefined, t225924, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225925[] = {K2_94534, add(get(i_94535, NM(103), SITE(141310)), Value(5.0)), Value((num(get(i_94535, NM(522), SITE(141311))) - 0.7)), Value(3.0), s2_94539, Value(9.0), made(SHAPE(1576), {TX(1324), TX(1388)})}; call(G.crowd3_4038, undefined, t225925, uint32_t(7)); });
}
{ double e_94541 = 0.0;
for (; (e_94541 < 3.0); (e_94541 = (e_94541 + 1.0))) {
if (less(({ const Value t225927 = T6_94536; ({ const Value t225928[] = {Value(e_94541)}; invoke(t225927, NM(61), SITE(141312), t225928, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225929[] = {K2_94534, Value(({ double t225930 = (num(get(i_94535, NM(103), SITE(141313))) - 12.0); (t225930 - (e_94541 * 5.4)); })), Value((num(get(i_94535, NM(522), SITE(141314))) - 2.0)), ({ Value t225931 = listed({TX(2439), TX(137), TX(2440)}); element(t225931, e_94541); }), Value(1.0), add(s2_94539, Value(e_94541))}; call(G.park3_4039, undefined, t225929, uint32_t(6)); });
}
} }
(void)({ const Value t225932[] = {K2_94534, P15_94537, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94539}; call(G.steam_3977, undefined, t225932, uint32_t(8)); });
return undefined;
}
// runs2 126193
Value w15764(const Call& c) { (void)c;     Value K2_94615 = c[0]; Value S44_94616 = c[1]; Value ok2_94617 = c[2]; 
Value l_94618 = Value(array());
Value a2_94619 = null;
{ Value X_94620 = Value((std::floor(((num(get(K2_94615, NM(613), SITE(141390))) - 30.0) / num(S44_94616))) * num(S44_94616)));
for (; ({ Value t226079 = X_94620; less(t226079, add(add(get(K2_94615, NM(614), SITE(141391)), Value(30.0)), S44_94616), 2); }); (void)(X_94620 = add(X_94620, S44_94616))) {
{
Value q2_94621 = ({ const bool t226083 = ({ Value t226080 = X_94620; less(t226080, add(get(K2_94615, NM(614), SITE(141392)), Value(30.0)), 2); }); !t226083 ? Value(t226083) : ({ const Value t226081[] = {({ Value t226082 = X_94620; add(t226082, Value((num(S44_94616) / 2.0))); })}; call(ok2_94617, undefined, t226081, uint32_t(1)); }); });
if (truthy(({ const Value t226084 = q2_94621; !truthy(t226084) ? t226084 : Value(equal(a2_94619, null)); }))) {
(void)(a2_94619 = X_94620);
}
if ((!truthy(q2_94621) && !equal(a2_94619, null))) {
{
(void)({ const Value t226085 = l_94618; ({ const Value t226086[] = {listed({a2_94619, X_94620})}; invoke(t226085, NM(2), SITE(141393), t226086, uint32_t(1)); }); });
(void)(a2_94619 = null);
}
}
}
} }
return l_94618;
}
// diamond 126450
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94712 = c[0]; Value P15_94713 = c[1]; Value a2_94714 = c[2]; Value b_94715 = c[3]; Value r4_94716 = c[4]; Value draw5_94717 = c[5]; 
(void)({ const Value t226249 = P15_94713; ({ const Value t226250[] = {listed({listed({Value((num(a2_94714) - num(r4_94716))), b_94715}), listed({a2_94714, add(b_94715, r4_94716)}), listed({add(a2_94714, r4_94716), b_94715}), listed({a2_94714, Value((num(b_94715) - num(r4_94716)))})}), ({ const Value t226252 = ({ const Value t226251[] = {K2_94712}; call(G.near6_3195, undefined, t226251, uint32_t(1)); }); ({ const Value t226253[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t226252, undefined, t226253, uint32_t(1)); }); })}; invoke(t226249, NM(487), SITE(141482), t226250, uint32_t(2)); }); });
(void)({ Value t226255; t226255 = ({ const Value t226256 = draw5_94717; if (t226256.none()) goto L226254; call(t226256, undefined, nullptr, uint32_t(0)); }); L226254: t226255; });
return undefined;
}
// function 128607
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95724 = c[0]; Value d_95725 = c[1]; 
double k_95726 = Jround(num(d_95725));
if (!(k_95726 == G.bloomed_4152)) {
{
(void)(G.bloomed_4152 = k_95726);
double u_95727 = ({ Value t228888 = ({ const Value t228886[] = {Value(k_95726), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228886, uint32_t(3)); }); (num(t228888) * (1.0 - num(({ const Value t228887[] = {Value(k_95726), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228887, uint32_t(3)); })))); });
for (Walk t228889(G.bloom3_4150); t228889.next();) { const Value t228890 = listOf(t228889.now()); Value r4_95728 = element(t228890, 0.0); Value b_95729 = element(t228890, 1.0);
(void)({ const double t228891 = (num(b_95729) * u_95727); set(r4_95728, NM(1414), Value(t228891), SITE(142935)); t228891; });
}
}
}
return ({ const Value t228892[] = {leaf4_95724, d_95725}; call(G.leaves3_4151, undefined, t228892, uint32_t(2)); });
}
// leftHand 128967
Value w16013(const Call& c) { (void)c;     Value w_95934 = c[0]; 
return Value((equal(({ Value t229380; t229380 = ({ const Value t229381 = get(w_95934, NM(104), SITE(143260)); if (t229381.none()) goto L229379; get(t229381, NM(271), SITE(143261)); }); L229379: t229380; }), TX(13)) && !truthy(get(w_95934, NM(457), SITE(143262)))));
}
// sh4 131811
Value f16211(Value q2_96904, double k_96905) { 
return ({ const Value t230936 = q2_96904; ({ const Value t230937[] = {Value(function(w16212, "", 1, {Value(k_96905)}, 2))}; invoke(t230936, NM(16), SITE(144292), t230937, uint32_t(1)); }); });
}
// box11 131952
Value f16236(double u0_97094, double u1_97095, double y02_97096, double y12_97097, double w2_97098, Value c3_97099, Value roof6_97100, double back6_97062, Value L5_97053, double near14_97061, Value m3_97058, Value U2_97056, Value V5_97057) { if (missing(roof6_97100)) roof6_97100 = f16233(c3_97099, 1.12); 
(void)f16235(Value(u0_97094), Value(u1_97095), y02_97096, y12_97097, w2_97098, c3_97099, MISSING, MISSING, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
double u_97101 = ((back6_97062 > 0.0) ? u1_97095 : u0_97094);
(void)({ const Value t231107 = L5_97053; ({ const Value t231108[] = {f16232(Value(u_97101), Value(y02_97096), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16232(Value(u_97101), Value(y02_97096), Value(w2_97098), m3_97058, U2_97056, V5_97057), f16232(Value(u_97101), Value(y12_97097), Value(w2_97098), m3_97058, U2_97056, V5_97057), f16232(Value(u_97101), Value(y12_97097), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16233(c3_97099, 0.8), Value(3.0)}; invoke(t231107, NM(767), SITE(144415), t231108, uint32_t(6)); }); });
(void)({ const Value t231109 = L5_97053; ({ const Value t231110[] = {f16232(Value(u0_97094), Value(y12_97097), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16232(Value(u1_97095), Value(y12_97097), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16232(Value(u1_97095), Value(y12_97097), Value(w2_97098), m3_97058, U2_97056, V5_97057), f16232(Value(u0_97094), Value(y12_97097), Value(w2_97098), m3_97058, U2_97056, V5_97057), roof6_97100, Value(3.0)}; invoke(t231109, NM(767), SITE(144416), t231110, uint32_t(6)); }); });
return undefined;
}
// flag 133177
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97413 = c[0]; Value d_97414 = c[1]; Value h4_97415 = c[2]; Value c2_97416 = c[3]; Value t231566 = c[4]; if (t231566.undef()) t231566 = c2_97416; Value c22_97417 = t231566; 
(void)({ const Value t231567 = self; ({ const Value t231568[] = {X_97413, d_97414}; invoke(t231567, NM(81), SITE(144679), t231568, uint32_t(2)); }); });
(void)({ const Value t231569 = self; ({ const Value t231570[] = {X_97413, d_97414, Value(0.0), h4_97415, Value(0.07), get(G.C2_4392, NM(1848), SITE(144680))}; invoke(t231569, NM(700), SITE(144681), t231570, uint32_t(6)); }); });
{ double i_97418 = 0.0;
for (; (i_97418 < 3.0); (i_97418 = (i_97418 + 1.0))) {
(void)({ const Value t231572 = self; ({ const Value t231573[] = {listed({listed({add(X_97413, Value((i_97418 * 0.55))), Value(({ double t231574 = (num(h4_97415) - 1.0); (t231574 + (0.06 * double(i32(i_97418) & i32(1.0)))); })), d_97414}), listed({add(X_97413, Value(((i_97418 + 1.0) * 0.55))), Value(({ double t231575 = (num(h4_97415) - 1.0); (t231575 + (0.06 * double(i32((i_97418 + 1.0)) & i32(1.0)))); })), d_97414}), listed({add(X_97413, Value(((i_97418 + 1.0) * 0.55))), Value(({ double t231576 = (num(h4_97415) - 0.05); (t231576 + (0.06 * double(i32((i_97418 + 1.0)) & i32(1.0)))); })), d_97414}), listed({add(X_97413, Value((i_97418 * 0.55))), Value(({ double t231577 = (num(h4_97415) - 0.05); (t231577 + (0.06 * double(i32(i_97418) & i32(1.0)))); })), d_97414})}), ({ const Value t231578[] = {((i_97418 == 1.0) ? c22_97417 : c2_97416), Value((1.0 - (0.06 * i_97418)))}; call(G.dim10_4391, undefined, t231578, uint32_t(2)); })}; invoke(t231572, NM(169), SITE(144682), t231573, uint32_t(2)); }); });
} }
return undefined;
}
// drums 133715
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97829 = c[0]; Value a2_97830 = c[1]; Value b_97831 = c[2]; 
{ double X_97832 = (std::ceil((num(a2_97830) / 6.0)) * 6.0);
for (; less(Value(X_97832), b_97831, 0); (void)(X_97832 = (X_97832 + 6.0))) {
{
bool w_97833 = less(({ const Value t232414[] = {Value(80.0), Value(X_97832), add(get(K2_97829, NM(103), SITE(145052)), Value(2.0))}; call(G.hash_268, undefined, t232414, uint32_t(3)); }), Value(0.5), 0);
for (Walk t232415(listed({listed({Value(0.0), Value(0.3), (w_97833 ? get(G.C2_4392, NM(559), SITE(145053)) : get(G.C2_4392, NM(2491), SITE(145054)))}), listed({Value(0.3), Value(0.6), (w_97833 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4392, NM(559), SITE(145055)))}), listed({Value(0.6), Value(0.88), (w_97833 ? get(G.C2_4392, NM(559), SITE(145056)) : get(G.C2_4392, NM(2491), SITE(145057)))})})); t232415.next();) { const Value t232416 = listOf(t232415.now()); Value y02_97834 = element(t232416, 0.0); Value y12_97835 = element(t232416, 1.0); Value c2_97836 = element(t232416, 2.0);
(void)({ const Value t232417 = K2_97829; ({ const Value t232418[] = {Value(X_97832), Value((X_97832 + 0.58)), Value(0.05), Value(0.63), y02_97834, y12_97835, ({ const Value t232419[] = {c2_97836, Value(0.95)}; call(G.dim10_4391, undefined, t232419, uint32_t(2)); })}; invoke(t232417, NM(488), SITE(145058), t232418, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 134659
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98259 = c[0]; Value X_98260 = c[1]; Value near14_98261 = c[2]; Value s2_98262 = c[3]; 
Value n3_98263 = get(K2_98259, NM(126), SITE(145773)); Value shell5_98264 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near14_98261, Value(0.3), 1)) {
{
(void)({ const Value t233838 = K2_98259; ({ const Value t233839[] = {add(X_98260, Value(12.0)), Value(3.0)}; invoke(t233838, NM(81), SITE(145774), t233839, uint32_t(2)); }); });
(void)({ const Value t233840 = K2_98259; ({ const Value t233841[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_98264}; invoke(t233840, NM(488), SITE(145775), t233841, uint32_t(7)); }); });
(void)({ const Value t233842 = K2_98259; ({ const Value t233843[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t233842, NM(568), SITE(145776), t233843, uint32_t(6)); }); });
(void)({ const Value t233844 = K2_98259; ({ const Value t233845[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t233844, NM(568), SITE(145777), t233845, uint32_t(6)); }); });
(void)({ const Value t233846 = K2_98259; ({ const Value t233847[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4392, NM(586), SITE(145778)), Value(2.0)}; invoke(t233846, NM(568), SITE(145779), t233847, uint32_t(7)); }); });
(void)({ const Value t233848 = K2_98259; ({ const Value t233849[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233850[] = {shell5_98264, Value(1.05)}; call(G.dim10_4391, undefined, t233850, uint32_t(2)); })}; invoke(t233848, NM(675), SITE(145780), t233849, uint32_t(7)); }); });
(void)({ const Value t233851 = K2_98259; ({ const Value t233852[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233853[] = {shell5_98264, Value(0.82)}; call(G.dim10_4391, undefined, t233853, uint32_t(2)); })}; invoke(t233851, NM(675), SITE(145781), t233852, uint32_t(7)); }); });
(void)({ const Value t233854 = K2_98259; ({ const Value t233855[] = {Value((num(X_98260) - 4.0)), add(X_98260, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_98264}; invoke(t233854, NM(568), SITE(145782), t233855, uint32_t(6)); }); });
(void)({ const Value t233856 = near14_98261; set(K2_98259, NM(280), t233856, SITE(145783)); t233856; });
{ double r4_98265 = 0.0;
for (; (r4_98265 < 2.0); (r4_98265 = (r4_98265 + 1.0))) {
(void)({ const Value t233858 = K2_98259; ({ const Value t233859[] = {Value((num(X_98260) - 3.6)), add(X_98260, Value(29.6)), Value((5.6 - (r4_98265 * 1.4))), Value((1.75 - (r4_98265 * 0.45)))}; invoke(t233858, NM(3411), SITE(145784), t233859, uint32_t(4)); }); });
} }
(void)({ const double t233860 = 1.0; set(K2_98259, NM(280), Value(t233860), SITE(145785)); t233860; });
{ double i_98266 = 0.0;
for (; (i_98266 < 9.0); (i_98266 = (i_98266 + 1.0))) {
{
double a2_98267 = ({ double t233862 = (num(X_98260) - 4.0); (t233862 + (i_98266 * 4.25)); });
(void)({ const Value t233863 = K2_98259; ({ const Value t233864[] = {Value((a2_98267 - 0.1)), Value((a2_98267 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_98264}; invoke(t233863, NM(488), SITE(145786), t233864, uint32_t(7)); }); });
}
} }
(void)({ const Value t233865 = get(K2_98259, NM(197), SITE(145787)); ({ const Value t233866[] = {made(SHAPE(2253), {add(X_98260, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t233865, NM(2), SITE(145788), t233866, uint32_t(1)); }); });
}
} else {
if (({ double t233867 = Jmod((Jmod(num(n3_98263), 4.0) + 4.0), 4.0); (t233867 == (less(s2_98262, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t233868 = K2_98259; ({ const Value t233869[] = {add(X_98260, Value(8.0)), Value(14.0)}; invoke(t233868, NM(81), SITE(145789), t233869, uint32_t(2)); }); });
(void)({ const Value t233870 = K2_98259; ({ const Value t233871[] = {add(X_98260, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_98264}; invoke(t233870, NM(700), SITE(145790), t233871, uint32_t(6)); }); });
{ double i_98268 = 0.0;
for (; (i_98268 < 6.0); (i_98268 = (i_98268 + 1.0))) {
{
double t_98269 = (((i_98268 / 6.0) * M_PI) * 2.0); double u_98270 = (t_98269 + (M_PI / 3.0));
(void)({ const Value t233873 = K2_98259; ({ const Value t233874[] = {listed({listed({add(add(X_98260, Value(8.0)), Value((3.0 * std::cos(t_98269)))), Value((5.0 + (3.0 * std::sin(t_98269)))), Value((13.0 - 0.4))}), listed({add(add(X_98260, Value(8.0)), Value((3.0 * std::cos(u_98270)))), Value((5.0 + (3.0 * std::sin(u_98270)))), Value((13.0 - 0.4))}), listed({add(X_98260, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_98260, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t233875[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_98268)))}; call(G.dim10_4391, undefined, t233875, uint32_t(2)); })}; invoke(t233873, NM(169), SITE(145791), t233874, uint32_t(2)); }); });
}
} }
(void)({ const Value t233876 = K2_98259; ({ const Value t233877[] = {add(X_98260, Value(8.0)), Value(5.0), Value(13.8), add(X_98260, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4392, NM(1848), SITE(145792))}; invoke(t233876, NM(146), SITE(145793), t233877, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_98263), 4.0) == 2.0)) {
{
{ double i_98271 = 0.0;
for (; (i_98271 < 3.0); (i_98271 = (i_98271 + 1.0))) {
{
(void)({ const Value t233879 = K2_98259; ({ const Value t233880[] = {({ Value t233881 = add(X_98260, Value(4.0)); add(t233881, Value((i_98271 * 7.0))); }), Value(13.0)}; invoke(t233879, NM(81), SITE(145794), t233880, uint32_t(2)); }); });
(void)({ const Value t233882 = K2_98259; ({ const Value t233883[] = {({ Value t233884 = add(X_98260, Value(4.0)); add(t233884, Value((i_98271 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4392, NM(1848), SITE(145795))}; invoke(t233882, NM(700), SITE(145796), t233883, uint32_t(6)); }); });
(void)({ const Value t233885 = K2_98259; ({ const Value t233886[] = {({ Value t233887 = add(X_98260, Value(1.2)); add(t233887, Value((i_98271 * 7.0))); }), ({ Value t233888 = add(X_98260, Value(6.8)); add(t233888, Value((i_98271 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233885, NM(675), SITE(145797), t233886, uint32_t(7)); }); });
{ double j_98272 = 1.0;
for (; (j_98272 < 4.0); (j_98272 = (j_98272 + 1.0))) {
(void)({ const Value t233890 = K2_98259; ({ const Value t233891[] = {({ Value t233893 = ({ Value t233892 = add(X_98260, Value(1.2)); add(t233892, Value((i_98271 * 7.0))); }); add(t233893, Value((j_98272 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233895 = ({ Value t233894 = add(X_98260, Value(1.24)); add(t233894, Value((i_98271 * 7.0))); }); add(t233895, Value((j_98272 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233890, NM(146), SITE(145798), t233891, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_98263), 2.0) == 0.0)) {
(void)({ const Value t233896 = K2_98259; ({ const Value t233897[] = {Value((num(X_98260) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1035), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233896, NM(720), SITE(145799), t233897, uint32_t(4)); }); });
}
return undefined;
}
// function 136341
Value w16538(const Call& c) { (void)c;     Value i_98823 = c[0]; 
return Value((equal(get(i_98823, NM(83), SITE(146529)), TX(54)) || (equal(get(i_98823, NM(83), SITE(146530)), TX(55)) && ({ Value t234850 = get(i_98823, NM(516), SITE(146531)); !equal(t234850, ({ 0.0; undefined; })); }))));
}
// P15 137330
Value f16766(Value f3_99987, Value o_99988, Value u_99989, Value out10_99974) { 
return listed({({ Value t236558 = get(f3_99987, NM(7), SITE(147692)); add(t236558, Value((num(get(f3_99987, NM(186), SITE(147693))) * num(o_99988)))); }), add(Value(({ Value t236559 = get(f3_99987, NM(552), SITE(147694)); (num(t236559) - num(get(out10_99974, NM(8), SITE(147695)))); })), u_99989), ({ Value t236560 = get(f3_99987, NM(522), SITE(147696)); add(t236560, Value((num(get(f3_99987, NM(126), SITE(147697))) * num(o_99988)))); })});
}
// bit 139255
Value w16875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100321 = c[0]; Value x_100322 = c[1]; Value y_100323 = c[2]; Value vx_100324 = c[3]; Value vy_100325 = c[4]; Value a2_100326 = c[5]; Value b_100327 = c[6]; Value t237047 = c[7]; if (t237047.undef()) t237047 = Value(0.0); Value spin_100328 = t237047; 
Value s2_100329 = get(self, NM(365), SITE(148071)); double i_100330 = (num(get(self, NM(3460), SITE(148072))) * 11.0);
(void)({ const double t237049 = ({ Value t237048 = add(get(self, NM(3460), SITE(148073)), Value(1.0)); Jmod(num(t237048), G.NB_4582); }); set(self, NM(3460), Value(t237049), SITE(148074)); t237049; });
(void)({ const Value t237050 = x_100322; put(s2_100329, Value(i_100330), t237050); t237050; });
(void)({ const Value t237051 = y_100323; put(s2_100329, Value((i_100330 + 1.0)), t237051); t237051; });
(void)({ const Value t237052 = vx_100324; put(s2_100329, Value((i_100330 + 2.0)), t237052); t237052; });
(void)({ const Value t237053 = vy_100325; put(s2_100329, Value((i_100330 + 3.0)), t237053); t237053; });
(void)({ const double t237055 = ({ Value t237054 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t237054) * G.TAU58_4571); }); put(s2_100329, Value((i_100330 + 4.0)), Value(t237055)); t237055; });
(void)({ const Value t237057 = ({ const Value t237056 = spin_100328; truthy(t237056) ? t237056 : Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_100329, Value((i_100330 + 5.0)), t237057); t237057; });
(void)({ const Value t237058 = a2_100326; put(s2_100329, Value((i_100330 + 6.0)), t237058); t237058; });
(void)({ const Value t237059 = b_100327; put(s2_100329, Value((i_100330 + 7.0)), t237059); t237059; });
(void)({ const Value t237060 = type_100321; put(s2_100329, Value((i_100330 + 8.0)), t237060); t237060; });
(void)({ const double t237061 = 1.0; put(s2_100329, Value((i_100330 + 9.0)), Value(t237061)); t237061; });
(void)({ const double t237062 = 0.0; put(s2_100329, Value((i_100330 + 10.0)), Value(t237062)); t237062; });
{
Value Z7_100331 = get(self, NM(883), SITE(148075)); double j_100332 = ((i_100330 / 11.0) * 3.0); Value q2_100333 = ({ const Value t237063[] = {({ const Value t237065 = add(({ const Value t237064 = get(self, NM(1973), SITE(148076)); truthy(t237064) ? t237064 : Value(0.0); }), Value(1.0)); set(self, NM(1973), t237065, SITE(148077)); t237065; })}; call(G.aside3_4588, undefined, t237063, uint32_t(1)); });
(void)({ const Value t237066 = element(q2_100333, 0.0); put(Z7_100331, Value(j_100332), t237066); t237066; });
(void)({ const double t237069 = ({ Value t237068 = element(q2_100333, 1.0); (num(t237068) * num(({ const Value t237067 = element(G.WIDE12_4587, type_100321); truthy(t237067) ? t237067 : Value(1.0); }))); }); put(Z7_100331, Value((j_100332 + 1.0)), Value(t237069)); t237069; });
(void)({ const Value t237070 = element(q2_100333, 2.0); put(Z7_100331, Value((j_100332 + 2.0)), t237070); t237070; });
}
return Value(i_100330);
}
// yields 141406
Value w16974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100719 = c[0]; Value side8_100720 = c[1]; Value o_100721 = c[2]; Value h4_100722 = c[3]; Value t238118 = c[4]; if (t238118.undef()) t238118 = Value(std::fabs(num(({ const Value t238119[] = {p_100719, Value((num(side8_100720) * num(o_100721)))}; call(G.bow2_4175, undefined, t238119, uint32_t(2)); })))); Value r4_100723 = t238118; 
if (truthy(({ const bool t238120 = (less(o_100721, Value(500.0), 0) || less(r4_100723, Value(450.0), 0)); t238120 ? Value(t238120) : get(get(self, NM(4), SITE(148839)), NM(457), SITE(148840)); }))) {
return h4_100722;
}
if (truthy(get(p_100719, NM(1856), SITE(148841)))) {
return h4_100722;
}
const Value t238123 = listOf(({ const Value t238121 = get(self, NM(174), SITE(148842)); ({ const Value t238122[] = {get(p_100719, NM(103), SITE(148843)), Value((num(side8_100720) * num(r4_100723)))}; invoke(t238121, NM(1059), SITE(148844), t238122, uint32_t(2)); }); })); Value x_100724 = element(t238123, 0.0); Value z_100725 = element(t238123, 2.0); double i0_100726 = Jmax(0.0, std::ceil(({ double t238125 = ({ Value t238124 = get(p_100719, NM(103), SITE(148845)); (num(t238124) - G.REACH9_4699); }); (t238125 / G.KNOT_4158); }))); double i1_100727 = std::floor(({ Value t238127 = ({ Value t238126 = get(p_100719, NM(103), SITE(148846)); add(t238126, Value(G.REACH9_4699)); }); (num(t238127) / G.KNOT_4158); }));
double u_100728 = 0.0; double at19_100729 = 0.0; double near14_100730 = 1000000000.0;
{ double i_100737 = i0_100726;
for (; (i_100737 <= i1_100727); (i_100737 = (i_100737 + 1.0))) {
{
Value q3_100738 = ({ const Value t238129 = get(self, NM(174), SITE(148847)); ({ const Value t238130[] = {Value(i_100737)}; invoke(t238129, NM(1855), SITE(148848), t238130, uint32_t(1)); }); }); double d_100739 = ({ double t238131 = (num(element(q3_100738, 0.0)) - num(x_100724)); Jhypot(t238131, (num(element(q3_100738, 1.0)) - num(z_100725))); });
if (less(Value(d_100739), r4_100723, 1)) {
continue;
}
double v_100740 = ({ Value t238137 = ({ const Value t238132[] = {Value(((num(r4_100723) - d_100739) / num(r4_100723))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t238132, uint32_t(3)); }); (num(t238137) * num(({ const Value t238133[] = {Value(({ double t238136 = G.REACH9_4699; (t238136 - std::fabs(({ double t238135 = ({ double t238134 = i_100737; (t238134 * G.KNOT_4158); }); (t238135 - num(get(p_100719, NM(103), SITE(148849)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238133, uint32_t(3)); }))); });
if (((v_100740 > u_100728) || ((v_100740 == u_100728) && (d_100739 < near14_100730)))) {
{
(void)(u_100728 = v_100740);
(void)(at19_100729 = ({ double t238138 = i_100737; (t238138 * G.KNOT_4158); }));
(void)(near14_100730 = d_100739);
}
}
}
} }
if ((u_100728 <= 0.0)) {
return h4_100722;
}
const Value t238141 = listOf(({ const Value t238139 = get(self, NM(174), SITE(148850)); ({ const Value t238140[] = {x_100724, z_100725, Value(at19_100729)}; invoke(t238139, NM(432), SITE(148851), t238140, uint32_t(3)); }); })); Value s2_100731 = element(t238141, 0.0); Value l_100732 = element(t238141, 1.0); Value q2_100733 = ({ const Value t238142 = self; ({ const Value t238143[] = {s2_100731, G.EMPTY_4701}; invoke(t238142, NM(178), SITE(148852), t238143, uint32_t(2)); }); }); double k_100734 = (less(l_100732, Value(0.0), 0) ? (-1.0) : 1.0); double e_100735 = (k_100734 * Jmin(std::fabs(num(({ const Value t238144[] = {q2_100733, l_100732}; call(G.unbow_4177, undefined, t238144, uint32_t(2)); }))), 4000.0)); double g_100736 = (({ Value t238150 = get(q2_100733, NM(552), SITE(148853)); Jmin(num(t238150), num(({ const Value t238145 = self; ({ const Value t238146[] = {({ Obj* t238147 = object(2); copyInto(t238147, q2_100733); t238147->put(NM(103), s2_100731); Value{t238147}; }), Value(k_100734), Value(std::fabs(e_100735)), ({ const Value t238148 = self; ({ const Value t238149[] = {q2_100733, Value(e_100735)}; invoke(t238148, NM(776), SITE(148854), t238149, uint32_t(2)); }); })}; invoke(t238145, NM(3486), SITE(148855), t238146, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100722, Value(g_100736), 1) ? ({ const Value t238151[] = {h4_100722, Value(g_100736), Value(u_100728)}; call(G.mix3_265, undefined, t238151, uint32_t(3)); }) : h4_100722);
}
// f3 141743
Value w17012(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_101031 = num(c.fn->held_()[0]); const Value side8_101022 = c.fn->held_()[1]; const Value e_101026 = c.fn->held_()[2]; const Value a2_101029 = c.fn->held_()[3]; const Value b_101030 = c.fn->held_()[4];  Value j_101035 = c[0]; 
return (truthy(v_101031) ? ({ const Value t238708[] = {({ const Value t238709 = self; ({ const Value t238710[] = {j_101035, side8_101022, add(e_101026, a2_101029)}; invoke(t238709, NM(3495), SITE(149297), t238710, uint32_t(3)); }); }), ({ const Value t238711 = self; ({ const Value t238712[] = {j_101035, side8_101022, add(e_101026, b_101030)}; invoke(t238711, NM(3495), SITE(149298), t238712, uint32_t(3)); }); }), Value(v_101031)}; call(G.mix3_265, undefined, t238708, uint32_t(3)); }) : ({ const Value t238713 = self; ({ const Value t238714[] = {j_101035, side8_101022, add(e_101026, a2_101029)}; invoke(t238713, NM(3495), SITE(149299), t238714, uint32_t(3)); }); }));
}
// stopAt 141819
Value f17032(Value s2_101150, Value stops2_101124) { 
return ({ const Value t239273 = stops2_101124; ({ const Value t239274[] = {Value(function(w17033, "", 1, {s2_101150}, 2))}; invoke(t239273, NM(208), SITE(149800), t239274, uint32_t(1)); }); });
}
// W 141931
Value w17049(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101171 = c.fn->held_()[0];  Value e_101241 = c[0]; 
return listed({({ Value t239436 = ({ const Value t239435[] = {get(e_101241, NM(103), SITE(149965))}; call(G.toFro3_4732, undefined, t239435, uint32_t(1)); }); add(t239436, Value((0.6 * num(get(e_101241, NM(140), SITE(149966)))))); }), Value(({ double t239438 = (num(side8_101171) * num(({ const Value t239437 = get(e_101241, NM(563), SITE(149967)); !t239437.none() ? t239437 : get(e_101241, NM(522), SITE(149968)); }))); (t239438 + (0.8 * num(get(e_101241, NM(140), SITE(149969))))); }))});
}
// col 142442
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101660 = c[0]; Value out10_101661 = c[1]; 
Value c2_101662 = ({ const Value t240047 = get(self, NM(174), SITE(150485)); ({ const Value t240048[] = {s2_101660, Value(object())}; invoke(t240047, NM(81), SITE(150486), t240048, uint32_t(2)); }); }); Value q2_101663 = ({ const Value t240049 = get(self, NM(4), SITE(150487)); ({ const Value t240050[] = {s2_101660}; invoke(t240049, NM(661), SITE(150488), t240050, uint32_t(1)); }); }); Value st6_101664 = ({ const Value t240051 = get(out10_101661, NM(100), SITE(150489)); ({ const Value t240052[] = {Value(function(w17144, "", 1, {s2_101660}, 2))}; invoke(t240051, NM(208), SITE(150490), t240052, uint32_t(1)); }); });
return ({ Obj* t240053 = object(11); t240053->put(NM(103), s2_101660); copyInto(t240053, ({ const Value t240054 = get(self, NM(174), SITE(150491)); ({ const Value t240055[] = {s2_101660, Value(object())}; invoke(t240054, NM(1197), SITE(150492), t240055, uint32_t(2)); }); })); t240053->put(NM(7), Value(({ Value t240056 = get(c2_101662, NM(7), SITE(150493)); (num(t240056) - num(get(out10_101661, NM(7), SITE(150494)))); }))); t240053->put(NM(8), Value(({ Value t240057 = get(c2_101662, NM(8), SITE(150495)); (num(t240057) - num(get(out10_101661, NM(8), SITE(150496)))); }))); t240053->put(NM(522), Value(({ Value t240058 = get(c2_101662, NM(522), SITE(150497)); (num(t240058) - num(get(out10_101661, NM(522), SITE(150498)))); }))); t240053->put(NM(186), Value(std::cos(num(get(c2_101662, NM(60), SITE(150499)))))); t240053->put(NM(126), Value(std::sin(num(get(c2_101662, NM(60), SITE(150500)))))); t240053->put(NM(552), get(c2_101662, NM(8), SITE(150501))); t240053->put(NM(768), Value((num(({ const Value t240059[] = {q2_101663}; call(G.farOf_299, undefined, t240059, uint32_t(1)); })) - 30.0))); t240053->put(NM(774), ({ double t240064 = (30.0 - num(({ const Value t240060[] = {q2_101663}; call(G.nearOf_298, undefined, t240060, uint32_t(1)); }))); add(Value(t240064), (truthy(st6_101664) ? ({ const Value t240061 = self; ({ const Value t240062[] = {st6_101664, s2_101660, Value((30.0 - num(({ const Value t240063[] = {q2_101663}; call(G.nearOf_298, undefined, t240063, uint32_t(1)); }))))}; invoke(t240061, NM(1533), SITE(150502), t240062, uint32_t(3)); }); }) : Value(0.0))); })); t240053->put(NM(770), Value((30.0 - num(({ const Value t240065[] = {q2_101663}; call(G.nearOf_298, undefined, t240065, uint32_t(1)); }))))); Value{t240053}; });
}
// function 142839
Value w17216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102109 = c.fn->held_()[0];  Value x_102128 = c[0]; 
return Value(({ Value t241280 = ({ const Value t241276 = get(self, NM(4), SITE(151805)); ({ const Value t241277[] = {add(add(get(i_102109, NM(1938), SITE(151806)), Value(25.0)), x_102128)}; invoke(t241276, NM(42), SITE(151807), t241277, uint32_t(1)); }); }); (num(t241280) - num(({ const Value t241278 = get(self, NM(4), SITE(151808)); ({ const Value t241279[] = {add(get(i_102109, NM(1938), SITE(151809)), Value(25.0))}; invoke(t241278, NM(42), SITE(151810), t241279, uint32_t(1)); }); }))); }));
}
// function 143236
Value w17258(const Call& c) { (void)c;   const Value r0_102429 = c.fn->held_()[0];   
return r0_102429;
}
// g 143999
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102902 = c[0]; Value y02_102903 = c[1]; Value y12_102904 = c[2]; Value stops2_102905 = c[3]; 
if (truthy(({ const Value t242844 = get(self, NM(775), SITE(153445)); !truthy(t242844) ? t242844 : ({ const Value t242842 = stops2_102905; ({ const Value t242843[] = {Value(function(w17338, "", 1, {}, 2))}; invoke(t242842, NM(73), SITE(153446), t242843, uint32_t(1)); }); }); }))) {
(void)({ const Value t242846 = element(({ const Value t242845[] = {d_102902}; call(G.path3_4750, undefined, t242845, uint32_t(1)); }), 0.0); set(self, NM(284), t242846, SITE(153447)); t242846; });
}
(void)({ const Value t242847 = self; ({ const Value t242848[] = {element(({ const Value t242849[] = {d_102902}; call(G.path3_4750, undefined, t242849, uint32_t(1)); }), 0.0), ({ const Value t242850 = get(self, NM(186), SITE(153448)); ({ const Value t242851[] = {Value(0.0), y02_102903, Value(0.0), y12_102904}; invoke(t242850, NM(301), SITE(153449), t242851, uint32_t(4)); }); }), stops2_102905}; invoke(t242847, NM(3564), SITE(153450), t242848, uint32_t(3)); }); });
if (truthy(({ const Value t242852 = get(get(self, NM(171), SITE(153451)), NM(426), SITE(153452)); !truthy(t242852) ? t242852 : Value(!truthy(get(self, NM(775), SITE(153453)))); }))) {
(void)({ const Value t242853 = self; ({ const Value t242854[] = {d_102902, y02_102903, y12_102904, element(stops2_102905, 0.0)}; invoke(t242853, NM(1507), SITE(153454), t242854, uint32_t(4)); }); });
}
return undefined;
}
// pipe 144104
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102982 = c[0]; Value y_102983 = c[1]; Value r4_102984 = c[2]; Value t243004 = c[3]; if (t243004.undef()) t243004 = r4_102984; Value ry_102985 = t243004; Value t243005 = c[4]; if (t243005.undef()) t243005 = Value(true); Value both2_102986 = t243005; 
Value F6_102988 = (truthy(both2_102986) ? TX(74) : TX(250));
(void)({ const Value t243006 = self; const Value t243007 = element(t243006, F6_102988); ({ const Value t243008[] = {f17356(r4_102984, ry_102985, x_102982, y_102983), TX(128)}; call(t243007, t243006, t243008, uint32_t(2)); }); });
(void)({ const Value t243009 = self; const Value t243010 = element(t243009, F6_102988); ({ const Value t243011[] = {({ double t243012 = (num(r4_102984) * 0.82); f17356(Value(t243012), Value((num(ry_102985) * 0.82)), x_102982, y_102983); }), TX(70)}; call(t243010, t243009, t243011, uint32_t(2)); }); });
(void)({ const Value t243013 = self; const Value t243014 = element(t243013, (truthy(both2_102986) ? TX(7381) : TX(2564))); ({ const Value t243015[] = {f17356(r4_102984, ry_102985, x_102982, y_102983), Value(0.4), TX(70), Value(0.8)}; call(t243014, t243013, t243015, uint32_t(4)); }); });
return undefined;
}
// clear 146014
Value w17481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243870 = true; set(self, NM(1398), Value(t243870), SITE(154322)); t243870; });
for (Walk t243871(listed({get(self, NM(450), SITE(154323)), get(self, NM(62), SITE(154324)), get(self, NM(53), SITE(154325)), get(self, NM(57), SITE(154326))})); t243871.next();) { Value m3_103410 = t243871.now();
(void)({ const Value t243872 = m3_103410; invoke(t243872, NM(478), SITE(154327), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146421
Value w17526(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103546 = c.fn->held_()[0]; const Value p_103576 = c.fn->held_()[1]; const Value b_103575 = c.fn->held_()[2]; const Value id_103581 = c.fn->held_()[3]; const Value g_103573 = c.fn->held_()[4];   
return ({ const Value t244412 = K2_103546; ({ const Value t244413[] = {get(p_103576, NM(152), SITE(154818)), get(b_103575, NM(481), SITE(154819)), get(b_103575, NM(522), SITE(154820)), ({ Obj* t244414 = object(2); copyInto(t244414, get(p_103576, NM(171), SITE(154821))); t244414->put(NM(370), ({ const Value t244421 = ({ Value t244416; t244416 = ({ const Value t244419 = ({ const Value t244417 = get(self, NM(779), SITE(154822)); ({ const Value t244418[] = {id_103581}; invoke(t244417, NM(75), SITE(154823), t244418, uint32_t(1)); }); }); if (t244419.none()) goto L244415; get(t244419, NM(428), SITE(154824)); }); L244415: t244416; }); truthy(t244421) ? t244421 : Value(({ double t244420 = (less(get(g_103573, NM(123), SITE(154825)), Value(0.0), 1) ? 1.0 : (-1.0)); (t244420 * ((Jmod(num(get(b_103575, NM(580), SITE(154826))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t244414}; })}; invoke(t244412, NM(1161), SITE(154827), t244413, uint32_t(4)); }); });
}
// function 146672
Value w17559(const Call& c) { (void)c;   const Value s2_103776 = c.fn->held_()[0];  Value h4_103779 = c[0]; 
return Value((less(s2_103776, get(h4_103779, NM(60), SITE(155080)), 1) && less(s2_103776, Value((num(get(h4_103779, NM(129), SITE(155081))) - 100.0)), 0)));
}
// function 147624
Value w17617(const Call& c) { (void)c;   const Value from4_104243 = c.fn->held_()[0]; const Value to2_104244 = c.fn->held_()[1];  Value q2_104259 = c[0]; 
return Value((less(add(get(q2_104259, NM(103), SITE(156135)), Value(100.0)), from4_104243, 1) && less(get(q2_104259, NM(103), SITE(156136)), to2_104244, 0)));
}
// function 149644
Value w17784(const Call& c) { Globals& G = *now_; (void)c;   const Value i_105134 = c.fn->held_()[0];  Value v_105135 = c[0]; Value k_105136 = c[1]; 
return ({ const Value t248644[] = {Value((num(v_105135) / Jmax(0.04, num(element(get(i_105134, NM(66), SITE(158472)), k_105136))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248644, uint32_t(3)); });
}
// function 149658
Value w17785(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_105120 = c.fn->held_()[0]; const Value seen4_105124 = c.fn->held_()[1];  Value q2_105141 = c[0]; 
return ({ const bool t248650 = ({ double t248647 = ({ Value t248646 = ({ Value t248645 = get(q2_105141, NM(103), SITE(158473)); add(t248645, Value((G.PIECE_4692 * 1.5))); }); (num(t248646) - num(get(K2_105120, NM(103), SITE(158474)))); }); (t248647 > (num(seen4_105124) * 0.82)); }); !t248650 ? Value(t248650) : ({ const Value t248648 = get(q2_105141, NM(637), SITE(158475)); ({ const Value t248649[] = {Value(function(w17786, "", 1, {}, 2))}; invoke(t248648, NM(73), SITE(158476), t248649, uint32_t(1)); }); }); });
}
// function 150572
Value w17875(const Call& c) { (void)c;   const Value cx_105769 = c.fn->held_()[0]; Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105770 = num(c.fn->held_()[2]);  Value X_105787 = c[0]; 
return listed({add(cx_105769, Value((num(X_105787) * num(get(q2_105733->v, NM(152), SITE(159999)))))), Value(cy_105770), Value((10.0 * num(get(q2_105733->v, NM(152), SITE(160000)))))});
}
// beckon 151906
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value o_106434 = c[0]; Value u_106435 = c[1]; 
(void)({ const Value t251495[] = {o_106434, Value(G.STAND2_5056), Value(0.0), Value(0.0), TX(1417), TX(1417)}; call(G.pose3_5072, undefined, t251495, uint32_t(6)); });
double s2_106436 = std::sin(((num(u_106435) * G.TAU63_5032) * 0.9));
(void)({ const Value t251496 = o_106434; const Value t251497 = Value(10.0); const Value t251498 = element(t251496, t251497); const double t251499 = (num(t251498) - (0.16 + (0.16 * s2_106436))); put(t251496, t251497, Value(t251499)); t251499; });
(void)({ const Value t251500 = o_106434; const Value t251501 = Value(12.0); const Value t251502 = element(t251500, t251501); const double t251503 = (num(t251502) - (0.16 + (0.16 * s2_106436))); put(t251500, t251501, Value(t251503)); t251503; });
(void)({ const Value t251504 = o_106434; const Value t251505 = Value(9.0); const Value t251506 = element(t251504, t251505); const Value t251507 = add(t251506, Value(0.1)); put(t251504, t251505, t251507); t251507; });
(void)({ const Value t251508 = o_106434; const Value t251509 = Value(11.0); const Value t251510 = element(t251508, t251509); const Value t251511 = add(t251510, Value(0.1)); put(t251508, t251509, t251511); t251511; });
return undefined;
}
// truck 154067
Value w18108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107319 = c[0]; Value v_107320 = c[1]; 
Value r4_107321 = get(self, NM(2270), SITE(163398));
if (!truthy(r4_107321)) {
return undefined;
}
Value k_107322 = get(v_107320, NM(152), SITE(163399)); Value y_107323 = get(v_107320, NM(8), SITE(163400)); Value X_107324 = ({ const Value t254460 = v_107320; ({ const Value t254461[] = {get(r4_107321, NM(7), SITE(163401))}; invoke(t254460, NM(481), SITE(163402), t254461, uint32_t(1)); }); });
if ((less(X_107324, Value((-20.0)), 0) || ({ double t254462 = (num(X_107324) - (7.0 * num(k_107322))); less(Value(t254462), get(v_107320, NM(4), SITE(163403)), 1); }))) {
return undefined;
}

Value Tn_107327 = ({ const Value t254463 = get(self, NM(372), SITE(163404)); truthy(t254463) ? t254463 : Value(function(w18111, "", 1, {}, 2)); });
(void)({ const Value t254465 = ({ const Value t254464 = get(self, NM(2783), SITE(163405)); truthy(t254464) ? t254464 : G.EDGE6_5075; }); set(x_107319, NM(289), t254465, SITE(163406)); t254465; });
(void)({ const Value t254467 = ({ const Value t254466[] = {TX(14068)}; call(Tn_107327, undefined, t254466, uint32_t(1)); }); set(x_107319, NM(27), t254467, SITE(163407)); t254467; });
(void)({ const double t254468 = 1.2; set(x_107319, NM(290), Value(t254468), SITE(163408)); t254468; });
(void)({ const Value t254469 = x_107319; invoke(t254469, NM(119), SITE(163409), nullptr, uint32_t(0)); });
{ double i_107332 = 0.0;
for (; ({ double t254471 = i_107332; less(Value(t254471), lengthOf(G.TRUCK_5103, SITE(163410)), 0); }); (void)(i_107332 = (i_107332 + 2.0))) {
(void)({ const Value t254472 = x_107319; ({ const Value t254473[] = {Value(f18109(({ Value t254474 = G.TRUCK_5103; element(t254474, i_107332); }), X_107324, k_107322)), Value(f18110(({ Value t254475 = G.TRUCK_5103; element(t254475, (i_107332 + 1.0)); }), y_107323, k_107322))}; invoke(t254472, NM(276), SITE(163411), t254473, uint32_t(2)); }); });
} }
(void)({ const Value t254476 = x_107319; invoke(t254476, NM(277), SITE(163412), nullptr, uint32_t(0)); });
(void)({ const Value t254477 = x_107319; invoke(t254477, NM(204), SITE(163413), nullptr, uint32_t(0)); });
(void)({ const Value t254478 = x_107319; invoke(t254478, NM(291), SITE(163414), nullptr, uint32_t(0)); });
(void)({ const Value t254479 = x_107319; invoke(t254479, NM(119), SITE(163415), nullptr, uint32_t(0)); });
(void)({ const Value t254480 = x_107319; ({ const Value t254481[] = {Value(f18109(Value(3.75), X_107324, k_107322)), Value(f18110(Value(2.1), y_107323, k_107322))}; invoke(t254480, NM(326), SITE(163416), t254481, uint32_t(2)); }); });
(void)({ const Value t254482 = x_107319; ({ const Value t254483[] = {Value(f18109(Value(4.6), X_107324, k_107322)), Value(f18110(Value(2.1), y_107323, k_107322))}; invoke(t254482, NM(276), SITE(163417), t254483, uint32_t(2)); }); });
(void)({ const Value t254484 = x_107319; ({ const Value t254485[] = {Value(f18109(Value(5.02), X_107324, k_107322)), Value(f18110(Value(1.45), y_107323, k_107322))}; invoke(t254484, NM(276), SITE(163418), t254485, uint32_t(2)); }); });
(void)({ const Value t254486 = x_107319; ({ const Value t254487[] = {Value(f18109(Value(3.75), X_107324, k_107322)), Value(f18110(Value(1.45), y_107323, k_107322))}; invoke(t254486, NM(276), SITE(163419), t254487, uint32_t(2)); }); });
(void)({ const Value t254488 = x_107319; invoke(t254488, NM(277), SITE(163420), nullptr, uint32_t(0)); });
(void)({ const Value t254490 = ({ const Value t254489[] = {TX(14069)}; call(Tn_107327, undefined, t254489, uint32_t(1)); }); set(x_107319, NM(27), t254490, SITE(163421)); t254490; });
(void)({ const Value t254491 = x_107319; invoke(t254491, NM(204), SITE(163422), nullptr, uint32_t(0)); });
(void)({ const Value t254492 = x_107319; invoke(t254492, NM(291), SITE(163423), nullptr, uint32_t(0)); });
(void)({ const Value t254494 = ({ const Value t254493[] = {TX(2929)}; call(Tn_107327, undefined, t254493, uint32_t(1)); }); set(x_107319, NM(289), t254494, SITE(163424)); t254494; });
(void)({ const double t254495 = 1.6; set(x_107319, NM(290), Value(t254495), SITE(163425)); t254495; });
(void)({ const Value t254496 = x_107319; invoke(t254496, NM(119), SITE(163426), nullptr, uint32_t(0)); });
(void)({ const Value t254497 = x_107319; ({ const Value t254498[] = {Value(f18109(Value(2.3), X_107324, k_107322)), Value(f18110(Value(1.0), y_107323, k_107322))}; invoke(t254497, NM(326), SITE(163427), t254498, uint32_t(2)); }); });
(void)({ const Value t254499 = x_107319; ({ const Value t254500[] = {Value(f18109(Value(0.15), X_107324, k_107322)), Value(f18110(Value(2.1), y_107323, k_107322))}; invoke(t254499, NM(276), SITE(163428), t254500, uint32_t(2)); }); });
(void)({ const Value t254501 = x_107319; ({ const Value t254502[] = {Value(f18109(Value(1.2), X_107324, k_107322)), Value(f18110(Value(1.0), y_107323, k_107322))}; invoke(t254501, NM(276), SITE(163429), t254502, uint32_t(2)); }); });
(void)({ const Value t254503 = x_107319; ({ const Value t254504[] = {Value(f18109(Value(0.15), X_107324, k_107322)), Value(f18110(Value(2.1), y_107323, k_107322))}; invoke(t254503, NM(326), SITE(163430), t254504, uint32_t(2)); }); });
(void)({ const Value t254505 = x_107319; ({ const Value t254506[] = {Value(f18109(({ const Value t254507[] = {Value(0.15), Value((-0.5)), get(r4_107321, NM(3826), SITE(163431))}; call(G.mix12_5038, undefined, t254507, uint32_t(3)); }), X_107324, k_107322)), Value(f18110(({ const Value t254508[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_107321, NM(145), SITE(163432)))))), get(r4_107321, NM(3826), SITE(163433))}; call(G.mix12_5038, undefined, t254508, uint32_t(3)); }), y_107323, k_107322))}; invoke(t254505, NM(276), SITE(163434), t254506, uint32_t(2)); }); });
(void)({ const Value t254509 = x_107319; invoke(t254509, NM(291), SITE(163435), nullptr, uint32_t(0)); });
for (Walk t254510(listed({Value(1.25), Value(5.1)})); t254510.next();) { Value q2_107333 = t254510.now();
{
double a2_107334 = f18109(q2_107333, X_107324, k_107322); double b_107335 = f18110(Value(0.42), y_107323, k_107322); double R6_107336 = (0.42 * num(k_107322));
(void)({ const double t254511 = 1.1; set(x_107319, NM(290), Value(t254511), SITE(163436)); t254511; });
(void)({ const Value t254513 = ({ const Value t254512 = get(self, NM(2783), SITE(163437)); truthy(t254512) ? t254512 : G.EDGE6_5075; }); set(x_107319, NM(289), t254513, SITE(163438)); t254513; });
for (Walk t254514(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2782)}), listed({Value(0.46), TX(14070)}), listed({Value(0.2), TX(12157)})})); t254514.next();) { const Value t254515 = listOf(t254514.now()); Value m3_107337 = element(t254515, 0.0); Value c2_107338 = element(t254515, 1.0);
{
(void)({ const Value t254517 = ({ const Value t254516[] = {c2_107338}; call(Tn_107327, undefined, t254516, uint32_t(1)); }); set(x_107319, NM(27), t254517, SITE(163439)); t254517; });
(void)({ const Value t254518 = x_107319; invoke(t254518, NM(119), SITE(163440), nullptr, uint32_t(0)); });
(void)({ const Value t254519 = x_107319; ({ const Value t254520[] = {Value(a2_107334), Value(b_107335), Value((R6_107336 * num(m3_107337))), Value(0.0), Value(G.TAU63_5032)}; invoke(t254519, NM(275), SITE(163441), t254520, uint32_t(5)); }); });
(void)({ const Value t254521 = x_107319; invoke(t254521, NM(204), SITE(163442), nullptr, uint32_t(0)); });
if (less(m3_107337, Value(0.5), 1)) {
(void)({ const Value t254522 = x_107319; invoke(t254522, NM(291), SITE(163443), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t254524 = ({ const Value t254523[] = {TX(446)}; call(Tn_107327, undefined, t254523, uint32_t(1)); }); set(x_107319, NM(27), t254524, SITE(163444)); t254524; });
{ double n3_107339 = 0.0;
for (; (n3_107339 < 6.0); (n3_107339 = (n3_107339 + 1.0))) {
{
Value u_107340 = ({ Value t254527 = get(r4_107321, NM(4), SITE(163445)); add(t254527, Value((({ double t254526 = n3_107339; (t254526 * G.TAU63_5032); }) / 6.0))); });
(void)({ const Value t254528 = x_107319; invoke(t254528, NM(119), SITE(163446), nullptr, uint32_t(0)); });
(void)({ const Value t254529 = x_107319; ({ const Value t254530[] = {Value((a2_107334 + ((std::cos(num(u_107340)) * R6_107336) * 0.36))), Value((b_107335 + ((std::sin(num(u_107340)) * R6_107336) * 0.36))), Value((R6_107336 * 0.075)), Value(0.0), Value(G.TAU63_5032)}; invoke(t254529, NM(275), SITE(163447), t254530, uint32_t(5)); }); });
(void)({ const Value t254531 = x_107319; invoke(t254531, NM(204), SITE(163448), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_107328 = std::sin((num(get(self, NM(507), SITE(163449))) * 9.0));
(void)({ const Value t254532 = ((s2_107328 > 0.0) ? get(G.C_30, NM(32), SITE(163450)) : TX(14071)); set(x_107319, NM(27), t254532, SITE(163451)); t254532; });
(void)({ const Value t254533 = x_107319; ({ const Value t254534[] = {Value(f18109(Value(4.2), X_107324, k_107322)), Value(f18110(Value(2.38), y_107323, k_107322)), Value((0.3 * num(k_107322))), Value((0.12 * num(k_107322)))}; invoke(t254533, NM(46), SITE(163452), t254534, uint32_t(4)); }); });
if ((s2_107328 > 0.4)) {
{
(void)({ const Value t254535 = get(G.C_30, NM(32), SITE(163453)); set(x_107319, NM(289), t254535, SITE(163454)); t254535; });
(void)({ const double t254536 = 0.5; set(x_107319, NM(30), Value(t254536), SITE(163455)); t254536; });
(void)({ const double t254537 = 1.0; set(x_107319, NM(290), Value(t254537), SITE(163456)); t254537; });
(void)({ const Value t254538 = x_107319; invoke(t254538, NM(119), SITE(163457), nullptr, uint32_t(0)); });
{ double d_107341 = (-1.0);
for (; (d_107341 < 2.0); (void)(d_107341 = (d_107341 + 2.0))) {
{
(void)({ const Value t254540 = x_107319; ({ const Value t254541[] = {Value(({ double t254542 = f18109(Value(4.05), X_107324, k_107322); (t254542 + ((d_107341 * 0.4) * num(k_107322))); })), Value(f18110(Value(2.45), y_107323, k_107322))}; invoke(t254540, NM(326), SITE(163458), t254541, uint32_t(2)); }); });
(void)({ const Value t254543 = x_107319; ({ const Value t254544[] = {Value(({ double t254545 = f18109(Value(4.05), X_107324, k_107322); (t254545 + ((d_107341 * 0.8) * num(k_107322))); })), Value(f18110(Value(2.6), y_107323, k_107322))}; invoke(t254543, NM(276), SITE(163459), t254544, uint32_t(2)); }); });
}
} }
(void)({ const Value t254546 = x_107319; invoke(t254546, NM(291), SITE(163460), nullptr, uint32_t(0)); });
(void)({ const double t254547 = 1.0; set(x_107319, NM(30), Value(t254547), SITE(163461)); t254547; });
}
}
return undefined;
}
// skip 155331
Value w18216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t256348 = get(self, NM(2217), SITE(165143)); invoke(t256348, NM(1764), SITE(165144), nullptr, uint32_t(0)); });
return undefined;
}
// function 156112
Value w18275(const Call& c) { (void)c;   const Value c2_108401 = c.fn->held_()[0];  Value h4_108402 = c[0]; 
return ({ const Value t257628 = h4_108402; const Value t257629 = element(t257628, Value(1.0)); ({ const Value t257630[] = {c2_108401}; call(t257629, t257628, t257630, uint32_t(1)); }); });
}
// shove 157735
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108858 = c[0]; 
(void)({ const Value t259064 = self; const Value t259066 = get(t259064, NM(8), SITE(167836)); const Value t259067 = add(t259066, m3_108858); set(t259064, NM(8), t259067, SITE(167837)); t259067; });
return undefined;
}
// beside 158979
Value w18550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260545 = get(self, NM(60), SITE(169295)); needObject(t260545); Value group8_109391 = get(t260545, NM(2342), SITE(169296)); Value line10_109392 = get(t260545, NM(49), SITE(169297)); Value esc4_109393 = get(t260545, NM(3967), SITE(169298)); Value n3_109394 = get(self, NM(1400), SITE(169299));
if (!truthy(get(self, NM(736), SITE(169300)))) {
return ({ const Value t260546[] = {TX(2), ({ const Value t260547 = self; ({ const Value t260548[] = {Value(2.0)}; invoke(t260547, NM(660), SITE(169301), t260548, uint32_t(1)); }); })}; call(group8_109391, undefined, t260546, uint32_t(2)); });
}
Value i_109395 = get(n3_109394, NM(2028), SITE(169302)); Value level2_109396 = ({ Value t260550; t260550 = ({ const Value t260554 = ({ Value t260553 = G.LEVELS3_4808; element(t260553, num(({ const Value t260551 = n3_109394; ({ const Value t260552[] = {TX(3249)}; invoke(t260551, NM(2029), SITE(169303), t260552, uint32_t(1)); }); }))); }); if (t260554.none()) goto L260549; get(t260554, NM(91), SITE(169304)); }); L260549: t260550; });
return ({ const Value t260555[] = {TX(2), ({ const Value t260556[] = {TX(14351), get(self, NM(425), SITE(169305)), glue({TX(14352), ((looseEqual(i_109395, null) || !truthy(element(get(get(self, NM(60), SITE(169308)), NM(1516), SITE(169309)), i_109395))) ? TX(14353) : ({ Value t260560 = ({ const Value t260557[] = {({ const Value t260558 = get(self, NM(60), SITE(169306)); ({ const Value t260559[] = {i_109395}; invoke(t260558, NM(3959), SITE(169307), t260559, uint32_t(1)); }); })}; call(esc4_109393, undefined, t260557, uint32_t(1)); }); add(t260560, (truthy(level2_109396) ? glue({TX(2835), level2_109396}) : TX(2))); })), TX(6835)})}; call(line10_109392, undefined, t260556, uint32_t(3)); }), ({ const Value t260561[] = {TX(14354), (truthy(get(get(self, NM(670), SITE(169314)), NM(1893), SITE(169315))) ? glue({get(self, NM(425), SITE(169310)), TX(14355)}) : (truthy(get(n3_109394, NM(3958), SITE(169313))) ? glue({get(self, NM(425), SITE(169311)), TX(14356)}) : glue({get(self, NM(425), SITE(169312)), TX(14357)}))), TX(14358)}; call(line10_109392, undefined, t260561, uint32_t(3)); })}; call(group8_109391, undefined, t260555, uint32_t(3)); });
}
// function 159868
Value w18633(const Call& c) { (void)c;   const Value out10_109668 = c.fn->held_()[0];  Value v3_109680 = c[0]; 
return Value(!truthy(({ const Value t261825 = out10_109668; ({ const Value t261826[] = {Value(function(w18634, "", 1, {v3_109680}, 2))}; invoke(t261825, NM(73), SITE(170645), t261826, uint32_t(1)); }); })));
}
// function 159945
Value w18645(const Call& c) { (void)c;     Value r4_109715 = c[0]; 
return (truthy(get(r4_109715, NM(1336), SITE(170739))) ? ({ const Value t261924 = r4_109715; invoke(t261924, NM(4053), SITE(170738), nullptr, uint32_t(0)); }) : null);
}
// function 160236
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109839 = c[0]; 
return Value(({ double t262484 = ({ double t262482 = ({ Value t262479 = ({ Value t262477 = ({ const Value t262474[] = {e_109839, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t262474, uint32_t(3)); }); add(t262477, Value(({ double t262476 = (0.4 * num(({ const Value t262475[] = {e_109839, TX(1949), TX(11726)}; call(G.at16_5367, undefined, t262475, uint32_t(3)); }))); (t262476 * num(get(e_109839, NM(1751), SITE(171212)))); }))); }); (num(t262479) * num(({ Value t262478 = get(e_109839, NM(549), SITE(171213)); add(t262478, Value((0.7 * num(get(e_109839, NM(426), SITE(171214)))))); }))); }); (t262482 * num(({ const Value t262480 = e_109839; ({ const Value t262481[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t262480, NM(652), SITE(171215), t262481, uint32_t(3)); }); }))); }); (t262484 * num(({ const Value t262483[] = {get(e_109839, NM(608), SITE(171216)), Value(9.0), Value(14.0)}; call(G.up3_5365, undefined, t262483, uint32_t(3)); }))); }));
}
// function 160264
Value w18725(const Call& c) { (void)c;     Value e_109866 = c[0]; 
return Value((({ double t262708 = ({ Value t262705 = ({ Value t262702 = ({ const Value t262698 = e_109866; ({ const Value t262699[] = {TX(486)}; invoke(t262698, NM(81), SITE(171321), t262699, uint32_t(1)); }); }); add(t262702, Value((0.4 * num(({ const Value t262700 = e_109866; ({ const Value t262701[] = {Value(600.0)}; invoke(t262700, NM(450), SITE(171322), t262701, uint32_t(1)); }); }))))); }); (num(t262705) * num(({ const Value t262703 = e_109866; ({ const Value t262704[] = {Value((-1.0)), Value(4.0)}; invoke(t262703, NM(624), SITE(171323), t262704, uint32_t(2)); }); }))); }); (t262708 * num(add(Value(0.35), ({ const Value t262706 = e_109866; ({ const Value t262707[] = {Value(45.0), Value(215.0)}; invoke(t262706, NM(652), SITE(171324), t262707, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160441
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value e_110026 = c[0]; 
return Value(({ Value t263743 = get(e_110026, NM(1078), SITE(171812)); (num(t263743) * num(({ const Value t263741 = ({ const Value t263740[] = {Value(8.6), Value(16.4)}; call(G.run6_5384, undefined, t263740, uint32_t(2)); }); ({ const Value t263742[] = {e_110026}; call(t263741, undefined, t263742, uint32_t(1)); }); }))); }));
}
// function 160462
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value e_110043 = c[0]; 
return ({ const Value t263762 = ({ const Value t263761[] = {Value(18.0), Value(22.5)}; call(G.run6_5384, undefined, t263761, uint32_t(2)); }); ({ const Value t263763[] = {e_110043}; call(t263762, undefined, t263763, uint32_t(1)); }); });
}
// function 160555
Value w18946(const Call& c) { (void)c;     Value e_110095 = c[0]; 
return Value((({ Value t264126 = ({ Value t264123 = ({ const Value t264119 = e_110095; ({ const Value t264120[] = {TX(26), TX(608), TX(1969), TX(14451)}; invoke(t264119, NM(81), SITE(171994), t264120, uint32_t(4)); }); }); add(t264123, Value((0.3 * num(({ const Value t264121 = e_110095; ({ const Value t264122[] = {TX(2240)}; invoke(t264121, NM(81), SITE(171995), t264122, uint32_t(1)); }); }))))); }); (num(t264126) * num(({ const Value t264124 = e_110095; ({ const Value t264125[] = {Value(12.0), Value(22.0)}; invoke(t264124, NM(624), SITE(171996), t264125, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160638
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value e_110176 = c[0]; 
return Value(({ double t264676 = ({ double t264673 = ({ Value t264671 = ({ const Value t264668 = e_110176; ({ const Value t264669[] = {Value(140.0), Value(300.0)}; invoke(t264668, NM(652), SITE(172303), t264669, uint32_t(2)); }); }); (num(t264671) * num(({ Value t264670 = get(e_110176, NM(549), SITE(172304)); add(t264670, Value((0.7 * num(get(e_110176, NM(426), SITE(172305)))))); }))); }); (t264673 * num(({ const Value t264672[] = {get(e_110176, NM(608), SITE(172306)), Value(12.0), Value(18.0)}; call(G.up4_5387, undefined, t264672, uint32_t(3)); }))); }); (t264676 * num(({ const Value t264674 = e_110176; ({ const Value t264675[] = {TX(14451), TX(486), TX(608), TX(26)}; invoke(t264674, NM(81), SITE(172307), t264675, uint32_t(4)); }); }))); }));
}
// function 160948
Value w19086(const Call& c) { (void)c;     Value p_110333 = c[0]; Value q2_110334 = c[1]; 
return Value(({ Value t265427 = element(q2_110334, 0.0); (num(t265427) - num(element(p_110333, 0.0))); }));
}
// do 161030
Value w19098(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(472), SITE(173068)))) {
return undefined;
}
(void)({ const Value t265538 = self; ({ const Value t265539[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t265538, NM(1169), SITE(173069), t265539, uint32_t(3)); }); });
(void)({ const Value t265540 = self; ({ const Value t265541[] = {Value(1.5), Value(0.4)}; invoke(t265540, NM(1737), SITE(173070), t265541, uint32_t(2)); }); });
return undefined;
}
// constructor 161348
Value w19127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110522 = c[0]; Value t266007 = c[1]; if (t266007.undef()) t266007 = Value(object()); const Value t266008 = t266007; needObject(t266008); Value t266009 = get(t266008, NM(1392), SITE(173529)); if (t266009.undef()) t266009 = get(global(NM(14), SITE(173530)), NM(1392), SITE(173531)); Value random_110523 = t266009; Value t266010 = get(t266008, NM(2104), SITE(173532)); if (t266010.undef()) t266010 = null; Value log_110524 = t266010; 
(void)({ const Value t266011 = host5_110522; set(self, NM(140), t266011, SITE(173533)); t266011; });
(void)({ const Value t266012 = random_110523; set(self, NM(1391), t266012, SITE(173534)); t266012; });
(void)({ const Value t266013 = log_110524; set(self, NM(2104), t266013, SITE(173535)); t266013; });
(void)({ const Value t266014 = Value(object()); set(self, NM(4001), t266014, SITE(173536)); t266014; });
(void)({ const Value t266015 = Value(object()); set(self, NM(4125), t266015, SITE(173537)); t266015; });
(void)({ const Value t266016 = construct(global(NM(653), SITE(173538)), nullptr, uint32_t(0)); set(self, NM(3264), t266016, SITE(173539)); t266016; });
(void)({ const Value t266017 = null; set(self, NM(104), t266017, SITE(173540)); t266017; });
(void)({ const double t266018 = 0.8; set(self, NM(2552), Value(t266018), SITE(173541)); t266018; });
(void)({ const double t266019 = 0.8; set(self, NM(515), Value(t266019), SITE(173542)); t266019; });
(void)({ const double t266020 = 1.0; set(self, NM(2550), Value(t266020), SITE(173543)); t266020; });
(void)({ const double t266021 = 0.0; set(self, NM(972), Value(t266021), SITE(173544)); t266021; });
(void)({ const double t266022 = 0.0; set(self, NM(174), Value(t266022), SITE(173545)); t266022; });
(void)({ const Value t266023 = null; set(self, NM(1294), t266023, SITE(173546)); t266023; });
(void)({ const Value t266024 = Value(array()); set(self, NM(1482), t266024, SITE(173547)); t266024; });
(void)({ const Value t266025 = Value(array()); set(self, NM(142), t266025, SITE(173548)); t266025; });
(void)({ const Value t266026 = Value(object()); set(self, NM(518), t266026, SITE(173549)); t266026; });
(void)({ const Value t266027 = Value(object()); set(self, NM(698), t266027, SITE(173550)); t266027; });
(void)({ const double t266028 = 0.0; set(self, NM(450), Value(t266028), SITE(173551)); t266028; });
(void)({ const double t266029 = 0.0; set(self, NM(1992), Value(t266029), SITE(173552)); t266029; });
(void)({ const double t266030 = 0.0; set(self, NM(542), Value(t266030), SITE(173553)); t266030; });
(void)({ const double t266031 = (-9.0); set(self, NM(3245), Value(t266031), SITE(173554)); t266031; });
(void)({ const Value t266032 = Value(array()); set(self, NM(4126), t266032, SITE(173555)); t266032; });
(void)({ const Value t266033 = construct(global(NM(653), SITE(173556)), nullptr, uint32_t(0)); set(self, NM(1516), t266033, SITE(173557)); t266033; });
(void)({ const Value t266034 = null; set(self, NM(266), t266034, SITE(173558)); t266034; });
(void)({ const Value t266035 = null; set(self, NM(219), t266035, SITE(173559)); t266035; });
(void)({ const Value t266036 = construct(global(NM(653), SITE(173560)), nullptr, uint32_t(0)); set(self, NM(4127), t266036, SITE(173561)); t266036; });
(void)({ const Value t266039 = ({ const Value t266037[] = {made(SHAPE(2616), {Value(function(w19128, "takes", 1, {self}, 2)), Value(function(w19129, "long", 1, {self}, 2)), Value(function(w19130, "sounding", 0, {self}, 2)), Value(function(w19133, "play", 1, {self}, 2)), Value(function(w19134, "stop", 2, {self}, 2)), Value(function(w19135, "warm", 1, {self}, 2)), Value(function(w19136, "cue", 3, {self}, 2))}), made(SHAPE(2617), {random_110523, ({ const Value t266038 = log_110524; !truthy(t266038) ? t266038 : Value(function(w19137, "", 1, {log_110524}, 2)); })})}; construct(G.Surround_5398, t266037, uint32_t(2)); }); set(self, NM(4128), t266039, SITE(173562)); t266039; });
return self;
}
// pick 161737
Value w19167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110677 = ({ const Value t266665 = self; Value t266664 = get(t266665, NM(2131), SITE(174126)); if (!truthy(t266664)) { t266664 = Value(object()); set(t266665, NM(2131), t266664, SITE(174127)); } t266664; }); Value L5_110678 = ({ const Value t266668 = ({ const Value t266666 = global(NM(50), SITE(174128)); ({ const Value t266667[] = {get(self, NM(4125), SITE(174129))}; invoke(t266666, NM(112), SITE(174130), t266667, uint32_t(1)); }); }); ({ const Value t266669[] = {Value(function(w19168, "", 1, {self}, 2))}; invoke(t266668, NM(70), SITE(174131), t266669, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110678, SITE(174132)))) {
return null;
}
Value old3_110679 = ({ const Value t266670 = L5_110678; ({ const Value t266671[] = {Value(function(w19169, "", 1, {H7_110677}, 2))}; invoke(t266670, NM(70), SITE(174133), t266671, uint32_t(1)); }); }); double base11_110680 = num((truthy(lengthOf(old3_110679, SITE(174137))) ? ({ const Value t266672 = global(NM(14), SITE(174134)); ({ Arr* t266673 = array(1); spread(t266673, ({ const Value t266674 = old3_110679; ({ const Value t266675[] = {Value(function(w19170, "", 1, {H7_110677}, 2))}; invoke(t266674, NM(16), SITE(174135), t266675, uint32_t(1)); }); })); const Value t266673r = invoke(t266672, NM(134), SITE(174136), t266673->a, uint32_t(t266673->n)); keep(t266673); t266673r; }); }) : Value(0.0)));
for (Walk t266676(L5_110678); t266676.next();) { Value k2_110691 = t266676.now();
(void)({ const Value t266678 = H7_110677; const Value t266679 = k2_110691; Value t266677 = element(t266678, t266679); if (!truthy(t266677)) { t266677 = listed({Value(base11_110680), Value(0.0)}); put(t266678, t266679, t266677); } t266677; });
}
double few2_110681 = num(({ const Value t266680 = global(NM(14), SITE(174138)); ({ Arr* t266681 = array(1); spread(t266681, ({ const Value t266682 = L5_110678; ({ const Value t266683[] = {Value(function(w19171, "", 1, {H7_110677}, 2))}; invoke(t266682, NM(16), SITE(174139), t266683, uint32_t(1)); }); })); const Value t266681r = invoke(t266680, NM(134), SITE(174140), t266681->a, uint32_t(t266681->n)); keep(t266681); t266681r; }); })); Value late3_110682 = ({ const Value t266689 = ({ const Value t266687 = ({ const Value t266685 = ({ Arr* t266684 = array(1); spread(t266684, L5_110678); Value{t266684}; }); ({ const Value t266686[] = {Value(function(w19172, "", 1, {H7_110677}, 2))}; invoke(t266685, NM(70), SITE(174141), t266686, uint32_t(1)); }); }); ({ const Value t266688[] = {Value(function(w19173, "", 2, {H7_110677}, 2))}; invoke(t266687, NM(78), SITE(174142), t266688, uint32_t(1)); }); }); ({ const Value t266690[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110678, SITE(174143))) / 3.0)) | i32(0.0))))}; invoke(t266689, NM(74), SITE(174144), t266690, uint32_t(2)); }); }); Value F6_110683 = ({ const Value t266691 = L5_110678; ({ const Value t266692[] = {Value(function(w19174, "", 1, {H7_110677, Value(few2_110681)}, 2))}; invoke(t266691, NM(70), SITE(174145), t266692, uint32_t(1)); }); }); Value G23_110684 = ({ const Value t266693 = F6_110683; ({ const Value t266694[] = {Value(function(w19175, "", 1, {late3_110682}, 2))}; invoke(t266693, NM(70), SITE(174146), t266694, uint32_t(1)); }); }); Value N8_110685 = ({ const Value t266695 = F6_110683; ({ const Value t266696[] = {Value(function(w19176, "", 1, {late3_110682}, 2))}; invoke(t266695, NM(70), SITE(174147), t266696, uint32_t(1)); }); });
Value from4_110686 = (truthy(lengthOf(G23_110684, SITE(174149))) ? G23_110684 : (truthy(lengthOf(N8_110685, SITE(174148))) ? N8_110685 : F6_110683)); Value k_110687 = element(from4_110686, double(i32(({ Value t266698 = ({ const Value t266697 = self; invoke(t266697, NM(1391), SITE(174150), nullptr, uint32_t(0)); }); (num(t266698) * num(lengthOf(from4_110686, SITE(174151)))); })) | i32(0.0)));
(void)({ const Value t266701 = listed({Value((few2_110681 + 1.0)), ({ const Value t266700 = add(({ const Value t266699 = get(H7_110677, NM(81), SITE(174152)); truthy(t266699) ? t266699 : Value(0.0); }), Value(1.0)); set(H7_110677, NM(81), t266700, SITE(174153)); t266700; })}); put(H7_110677, k_110687, t266701); t266701; });
(void)({ Value t266703; t266703 = ({ const Value t266704 = self; const Value t266705 = get(t266704, NM(3170), SITE(174154)); if (t266705.none()) goto L266702; ({ const Value t266706[] = {H7_110677}; call(t266705, t266704, t266706, uint32_t(1)); }); }); L266702: t266703; });
return k_110687;
}
// db3 162436
Value w19240(const Call& c) { (void)c;     Value v_111008 = c[0]; 
return Value(Jpow(10.0, (num(v_111008) / 20.0)));
}
// function 162809
Value w19298(const Call& c) { (void)c;   const Value d_111170 = c.fn->held_()[0]; const Value more8_111146 = c.fn->held_()[1]; const Value who3_111167 = c.fn->held_()[2]; const Value all6_111172 = c.fn->held_()[3];  Value f3_111180 = c[0]; Value n3_111181 = c[1]; 
return ({ const Value t268311 = ({ const Value t268302 = ({ const Value t268301 = get(d_111170, NM(1833), SITE(175675)); truthy(t268301) ? t268301 : Value(array()); }); ({ const Value t268303[] = {add(n3_111181, Value(1.0))}; invoke(t268302, NM(443), SITE(175676), t268303, uint32_t(1)); }); }); truthy(t268311) ? t268311 : ({ const Value t268304 = more8_111146; ({ const Value t268305[] = {listed({who3_111167, f3_111180, f19295(add(n3_111181, Value(1.0)), all6_111172), ({ const Value t268306 = get(d_111170, NM(1723), SITE(175677)); truthy(t268306) ? t268306 : Value(24000.0); }), ({ Value t268308; t268308 = ({ const Value t268309 = get(d_111170, NM(764), SITE(175678)); if (t268309.none()) goto L268307; ({ const Value t268310[] = {add(n3_111181, Value(1.0))}; invoke(t268309, NM(443), SITE(175679), t268310, uint32_t(1)); }); }); L268307: t268308; })})}; invoke(t268304, NM(2), SITE(175680), t268305, uint32_t(1)); }); }); });
}
// any 163067
Value w19379(const Call& c) { (void)c;     Value l_111385 = c[0]; 
return element(l_111385, double(i32(({ double t268829 = chance(); (t268829 * num(lengthOf(l_111385, SITE(176052)))); })) | i32(0.0)));
}
// function 163377
Value w19403(const Call& c) { (void)c;     Value v_111486 = c[0]; 
return Value(!equal(v_111486, ({ 0.0; undefined; })));
}
// function 163934
Value w19434(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const Value m3_111743 = c.fn->held_()[1]; const double y2_111744 = num(c.fn->held_()[2]); const Value k_111721 = c.fn->held_()[3]; const double shake_111728 = num(c.fn->held_()[4]);   
(void)({ const Value t269957 = x_111719; invoke(t269957, NM(119), SITE(177042), nullptr, uint32_t(0)); });
(void)({ const Value t269958 = x_111719; ({ const Value t269959[] = {m3_111743, Value((y2_111744 - (0.34 * num(k_111721))))}; invoke(t269958, NM(326), SITE(177043), t269959, uint32_t(2)); }); });
(void)({ const Value t269960 = x_111719; ({ const Value t269961[] = {add(m3_111743, Value(shake_111728)), Value((-9.0))}; invoke(t269960, NM(276), SITE(177044), t269961, uint32_t(2)); }); });
return undefined;
}
// lanes 164434
Value w19475(const Call& c) { (void)c;      
return Value(0.0);
}
// rest 166223
Value w19654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272851 = ({ const double t272850 = ({ const double t272849 = 0.0; set(self, NM(532), Value(t272849), SITE(179645)); t272849; }); set(self, NM(127), Value(t272850), SITE(179646)); t272850; }); set(self, NM(129), Value(t272851), SITE(179647)); t272851; });
(void)({ const Value t272852 = ({ 0.0; undefined; }); set(self, NM(1313), t272852, SITE(179648)); t272852; });
return undefined;
}
// one 166566
Value w19678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113022 = c[0]; Value yes_113023 = c[1]; Value q2_113024 = c[2]; 
if ((!truthy(yes_113023) && !truthy(element(get(self, NM(220), SITE(180099)), n3_113022)))) {
return undefined;
}
(void)({ Value t273324 = get(self, NM(220), SITE(180100)); ({ const double t273323 = (truthy(yes_113023) ? 1.0 : 0.0); put(t273324, n3_113022, Value(t273323)); t273323; }); });
(void)({ const Value t273325 = self; ({ const Value t273326[] = {TX(1129), (truthy(yes_113023) ? q2_113024 : made(SHAPE(1634), {add(Value(G.ID_5540), n3_113022), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t273325, NM(2539), SITE(180101), t273326, uint32_t(2)); }); });
return undefined;
}
// hitting 167126
Value w19724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113272 = c[0]; Value a2_113273 = c[1]; 
if (!truthy(q2_113272)) {
{
(void)({ const Value t273984 = null; set(self, NM(1459), t273984, SITE(180755)); t273984; });
return undefined;
}
}
Value W9_113274 = get(self, NM(150), SITE(180756));
if ((less(element(q2_113272, 3.0), Value(0.7), 1) && less(a2_113273, Value(3.0), 1))) {
(void)({ const Value t273985 = W9_113274; const Value t273987 = get(t273985, NM(2057), SITE(180757)); const double t273988 = (num(t273987) - ({ double t273989 = (num(a2_113273) - 2.5); Jmin(t273989, (45.0 * num(get(self, NM(2649), SITE(180758))))); })); set(t273985, NM(2057), Value(t273988), SITE(180759)); t273988; });
}
if (({ Value t273990 = get(self, NM(1459), SITE(180760)); equal(t273990, element(q2_113272, 0.0)); })) {
return undefined;
}
(void)({ const Value t273991 = element(q2_113272, 0.0); set(self, NM(1459), t273991, SITE(180761)); t273991; });
if (less(a2_113273, Value(2.0), 0)) {
return undefined;
}
double k_113275 = (0.2 + (0.6 * num(element(q2_113272, 1.0))));
(void)({ const Value t273992 = W9_113274; const Value t273994 = get(t273992, NM(2057), SITE(180762)); const double t273995 = (num(t273994) - (num(a2_113273) * k_113275)); set(t273992, NM(2057), Value(t273995), SITE(180763)); t273995; });
double v_113276 = (num(a2_113273) * (0.15 + (0.45 * num(element(q2_113272, 1.0)))));
(void)({ const Value t273996 = self; ({ const Value t273997[] = {Value((v_113276 / 5.0)), element(q2_113272, 2.0)}; invoke(t273996, NM(1852), SITE(180764), t273997, uint32_t(2)); }); });
(void)({ Value t273999; t273999 = ({ const Value t274000 = get(get(self, NM(3870), SITE(180765)), NM(2540), SITE(180766)); if (t274000.none()) goto L273998; const Value t274001 = get(t274000, NM(196), SITE(180767)); if (t274001.none()) goto L273998; ({ const Value t274002[] = {Value(v_113276)}; call(t274001, t274000, t274002, uint32_t(1)); }); }); L273998: t273999; });
return undefined;
}
// paint 168697
Value w19856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113865 = c[0]; 
Box* wedge2_113901 = box();
Box* pour_113908 = box();
Box* fuel2_113909 = box();
Box* level2_113911 = box();
if (truthy(({ const bool t276497 = !truthy(({ const Value t276492 = get(self, NM(1850), SITE(183547)); !truthy(t276492) ? t276492 : get(self, NM(1603), SITE(183548)); })); !t276497 ? Value(t276497) : ({ const Value t276493 = get(get(self, NM(103), SITE(183549)), NM(721), SITE(183550)); ({ const Value t276494[] = {({ const Value t276495 = G.TICK_248; invoke(t276495, NM(81), SITE(183551), nullptr, uint32_t(0)); }), ({ const Value t276496 = get(t_113865, NM(1527), SITE(183552)); !t276496.none() ? t276496 : Value((num(get(t_113865, NM(1992), SITE(183553))) / 3.6)); })}; invoke(t276493, NM(655), SITE(183554), t276494, uint32_t(2)); }); }); }))) {
(void)({ const Value t276498 = get(self, NM(103), SITE(183555)); invoke(t276498, NM(1961), SITE(183556), nullptr, uint32_t(0)); });
}
Value x_113866 = ({ const Value t276499 = get(self, NM(103), SITE(183557)); invoke(t276499, NM(1293), SITE(183558), nullptr, uint32_t(0)); });
if ((!truthy(x_113866) || !truthy(get(self, NM(515), SITE(183559))))) {
return undefined;
}
const Value t276500 = get(self, NM(103), SITE(183560)); needObject(t276500); Value w_113867 = get(t276500, NM(4), SITE(183561)); Value h4_113868 = get(t276500, NM(140), SITE(183562)); Value i_113869 = ({ const Value t276501 = get(self, NM(3876), SITE(183563)); invoke(t276501, NM(1146), SITE(183564), nullptr, uint32_t(0)); }); Value g_113870 = ({ const Value t276502 = get(self, NM(3876), SITE(183565)); invoke(t276502, NM(4223), SITE(183566), nullptr, uint32_t(0)); }); bool mph_113871 = less(get(G.U_21, NM(152), SITE(183567)), Value(1.0), 0);
(void)({ g_113870; undefined; });
(void)({ const Value t276503 = self; ({ const Value t276504[] = {i_113869}; invoke(t276503, NM(1088), SITE(183568), t276504, uint32_t(1)); }); });
(void)({ const Value t276506 = ({ const Value t276505 = get(t_113865, NM(1527), SITE(183569)); !t276505.none() ? t276505 : Value((num(get(t_113865, NM(1992), SITE(183570))) / 3.6)); }); set(self, NM(1119), t276506, SITE(183571)); t276506; });
Value f3_113872 = ({ const Value t276507 = self; invoke(t276507, NM(386), SITE(183572), nullptr, uint32_t(0)); }); Value much2_113873 = get(G.HUD_71, NM(474), SITE(183573)); Value two11_113874 = ({ const bool t276510 = (less(h4_113868, Value(170.0), 1) && ({ Value t276508 = get(t_113865, NM(4277), SITE(183574)); !equal(t276508, ({ 0.0; undefined; })); })); !t276510 ? Value(t276510) : ({ const bool t276509 = !truthy(much2_113873); t276509 ? Value(t276509) : get(f3_113872, NM(62), SITE(183575)); }); }); Value cabin__113875 = ({ const bool t276513 = ((!truthy(get(f3_113872, NM(62), SITE(183576))) && less(much2_113873, Value(0.0), 1)) && less(much2_113873, Value(3.0), 0)); !t276513 ? Value(t276513) : ({ const Value t276511 = get(get(global(NM(5), SITE(183577)), NM(6), SITE(183578)), NM(18), SITE(183579)); ({ const Value t276512[] = {TX(5117)}; invoke(t276511, NM(2097), SITE(183580), t276512, uint32_t(1)); }); }); }); double prof_113876 = (truthy(({ const Value t276520 = ({ const Value t276519 = ({ const Value t276518 = ({ const Value t276517 = get(get(self, NM(76), SITE(183585)), NM(656), SITE(183586)); !truthy(t276517) ? t276517 : Value(less(much2_113873, Value(2.0), 0)); }); !truthy(t276518) ? t276518 : Value(less(h4_113868, Value(190.0), 1)); }); !truthy(t276519) ? t276519 : Value(!truthy(get(f3_113872, NM(62), SITE(183587)))); }); !truthy(t276520) ? t276520 : Value(less(global(NM(10), SITE(183588)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113872, NM(434), SITE(183581))) ? 75.0 : 67.0) : (truthy(cabin__113875) ? (107.0 + (truthy(get(self, NM(2540), SITE(183582))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t276516 = ({ const Value t276515 = ({ const Value t276514 = get(self, NM(2540), SITE(183583)); !truthy(t276514) ? t276514 : Value(less(much2_113873, Value(2.0), 0)); }); !truthy(t276515) ? t276515 : Value(less(h4_113868, Value(190.0), 1)); }); !truthy(t276516) ? t276516 : Value(!truthy(get(f3_113872, NM(62), SITE(183584)))); })) ? 26.0 : 0.0)); double info_113877 = (truthy(two11_113874) ? 38.0 : (truthy(cabin__113875) ? (less(much2_113873, Value(1.0), 1) ? 0.0 : (truthy(prof_113876) ? 22.0 : (less(global(NM(10), SITE(183589)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t276521 = less(much2_113873, Value(1.0), 1); t276521 ? Value(t276521) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113878 = (truthy(get(f3_113872, NM(434), SITE(183592))) ? ({ Value t276524 = add(get(f3_113872, NM(434), SITE(183590)), Value(prof_113876)); add(t276524, Value((truthy(({ const Value t276523 = ({ const Value t276522 = get(self, NM(2540), SITE(183591)); !truthy(t276522) ? t276522 : cabin__113875; }); !truthy(t276523) ? t276523 : Value(less(much2_113873, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113879 = (truthy(get(f3_113872, NM(434), SITE(183593))) ? h4_113868 : Value((num(h4_113868) - prof_113876))); double foot8_113880 = (truthy(get(f3_113872, NM(62), SITE(183594))) ? (num(H7_113879) * 0.33) : 0.0);
{
Value wide4_113941 = ({ const Value t276527 = ({ const Value t276526 = ({ const Value t276525 = get(f3_113872, NM(62), SITE(183595)); !truthy(t276525) ? t276525 : Value(!truthy(get(f3_113872, NM(260), SITE(183596)))); }); !truthy(t276526) ? t276526 : Value(!truthy(get(f3_113872, NM(137), SITE(183597)))); }); !truthy(t276527) ? t276527 : get(f3_113872, NM(4270), SITE(183598)); }); double room9_113942 = (truthy(wide4_113941) ? ({ double t276533 = (num(get(get(f3_113872, NM(4270), SITE(183599)), NM(29), SITE(183600))) - 2.0); Jmin(t276533, ({ double t276532 = Jround((num(w_113867) * (truthy(({ const Value t276530 = G.SLIM3_5597; ({ const Value t276531[] = {i_113869}; invoke(t276530, NM(443), SITE(183602), t276531, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t276528 = G.PLATE_5598; ({ const Value t276529[] = {i_113869}; invoke(t276528, NM(443), SITE(183601), t276529, uint32_t(1)); }); })) ? 0.423 : (equal(i_113869, Value(15.0)) ? 0.396 : 0.406))))); (t276532 - Jround(num(get(get(f3_113872, NM(4270), SITE(183603)), NM(12), SITE(183604))))); })); }) : 0.0);
(void)({ Value t276535 = G.HUD_71; ({ const double t276534 = (((room9_113942 >= 186.0) && less(get(G.HUD_71, NM(2714), SITE(183605)), Value(3.0), 1)) ? room9_113942 : 0.0); set(t276535, NM(641), Value(t276534), SITE(183606)); t276534; }); });
(void)({ Value t276539 = G.HUD_71; ({ const double t276538 = (truthy(({ const Value t276537 = ({ const Value t276536 = wide4_113941; !truthy(t276536) ? t276536 : get(self, NM(1850), SITE(183607)); }); !truthy(t276537) ? t276537 : Value(equal(get(g_113870, NM(972), SITE(183608)), Value(0.0))); })) ? room9_113942 : 0.0); set(t276539, NM(647), Value(t276538), SITE(183609)); t276538; }); });
Value B14_113943 = get(get(global(NM(5), SITE(183610)), NM(6), SITE(183611)), NM(18), SITE(183612)); bool on14_113944 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t276540 = B14_113943; ({ const Value t276541[] = {TX(60)}; invoke(t276540, NM(2097), SITE(183613), t276541, uint32_t(1)); }); }), Value(on14_113944))) {
(void)({ const Value t276542 = B14_113943; ({ const Value t276543[] = {TX(60), Value(!!on14_113944)}; invoke(t276542, NM(19), SITE(183614), t276543, uint32_t(2)); }); });
}
}
Value st6_113881 = ({ Obj* t276544 = object(37); t276544->put(NM(1520), get(self, NM(1850), SITE(183615))); t276544->put(NM(1521), ({ const Value t276545 = get(self, NM(4251), SITE(183616)); truthy(t276545) ? t276545 : Value(0.0); })); t276544->put(NM(57), (truthy(get(self, NM(1850), SITE(183617))) ? Value(900.0) : ({ 0.0; undefined; }))); t276544->put(NM(449), Value((({ Value t276546 = get(t_113865, NM(449), SITE(183618)); equal(t276546, ({ 0.0; undefined; })); }) || less(get(t_113865, NM(449), SITE(183619)), Value(0.0), 1)))); t276544->put(NM(103), get(self, NM(1912), SITE(183620))); t276544->put(NM(296), ({ const Value t276547 = get(t_113865, NM(1527), SITE(183621)); !t276547.none() ? t276547 : Value((num(get(t_113865, NM(1992), SITE(183622))) / 3.6)); })); t276544->put(NM(85), lengthOf(element(G.ART2_708, i_113869), SITE(183623))); t276544->put(NM(83), i_113869); t276544->put(NM(81), get(self, NM(81), SITE(183624))); t276544->put(NM(442), get(get(self, NM(1107), SITE(183625)), NM(442), SITE(183626))); t276544->put(NM(1413), get(get(self, NM(1107), SITE(183627)), NM(1413), SITE(183628))); t276544->put(NM(661), get(get(self, NM(1107), SITE(183629)), NM(867), SITE(183630))); t276544->put(NM(857), get(get(get(self, NM(1107), SITE(183631)), NM(2467), SITE(183632)), NM(857), SITE(183633))); t276544->put(NM(1580), get(self, NM(4278), SITE(183634))); t276544->put(NM(2222), (truthy(({ const Value t276548 = get(self, NM(2540), SITE(183637)); !truthy(t276548) ? t276548 : get(self, NM(2653), SITE(183638)); })) ? get(get(self, NM(2653), SITE(183635)), NM(394), SITE(183636)) : Value(0.0))); copyInto(t276544, (truthy(({ const Value t276553 = ({ Value t276550; t276550 = get(({ const Value t276551 = get(self, NM(2653), SITE(183648)); if (t276551.none()) goto L276549; get(t276551, NM(150), SITE(183649)); }), NM(710), SITE(183650)); L276549: t276550; }); !truthy(t276553) ? t276553 : ({ const Value t276552 = get(self, NM(2540), SITE(183651)); truthy(t276552) ? t276552 : get(self, NM(2652), SITE(183652)); }); })) ? made(SHAPE(2768), {get(get(get(self, NM(2653), SITE(183639)), NM(150), SITE(183640)), NM(857), SITE(183641)), Value((-num(get(get(get(self, NM(2653), SITE(183642)), NM(150), SITE(183643)), NM(867), SITE(183644))))), get(get(get(self, NM(2653), SITE(183645)), NM(150), SITE(183646)), NM(125), SITE(183647))}) : Value(object()))); t276544->put(NM(433), (truthy(get(f3_113872, NM(62), SITE(183659))) ? Value(({ Value t276554 = get(f3_113872, NM(433), SITE(183653)); (num(t276554) - (0.12 * num(get(self, NM(1064), SITE(183654))))); })) : (less(much2_113873, Value(2.0), 1) ? Value(0.64) : (less(H7_113879, Value(200.0), 1) ? Value((({ double t276557 = ({ double t276556 = ((num(H7_113879) - num(lie2_113878)) - info_113877); (t276556 - ({ double t276555 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113873)) * num(H7_113879)); Jmax(t276555, (14.0 + (74.0 * num(get(self, NM(1064), SITE(183655)))))); })); }); Jmin(t276557, num(((less(get(f3_113872, NM(159), SITE(183657)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(183658)))) ? Value((num(get(f3_113872, NM(159), SITE(183656))) - 24.0)) : H7_113879))); }) / num(H7_113879))) : ({ 0.0; undefined; }))))); t276544->put(NM(450), Value((9.0 * num(get(self, NM(1064), SITE(183660)))))); t276544->put(NM(1461), Value(({ double t276561 = (truthy(get(f3_113872, NM(260), SITE(183661))) ? 1.16 : 1.0); (t276561 * (1.0 + ({ Value t276560 = get(self, NM(1064), SITE(183662)); (num(t276560) * num(({ const Value t276559 = ({ Value t276558 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t276558, get(self, NM(395), SITE(183663))); }); !t276559.none() ? t276559 : Value(0.0); }))); }))); }))); t276544->put(NM(256), get(self, NM(256), SITE(183664))); t276544->put(NM(1528), Value(function(w19857, "laid", 4, {i_113869, self}, 2))); t276544->put(NM(1972), ({ const Value t276562 = get(self, NM(2217), SITE(183665)); ({ const Value t276563[] = {t_113865, Value(0.0), Value(0.0)}; invoke(t276562, NM(184), SITE(183666), t276563, uint32_t(3)); }); })); t276544->put(NM(1162), Value(Jmin(1.0, ({ Value t276567 = ({ const Value t276564 = get(t_113865, NM(0), SITE(183667)); truthy(t276564) ? t276564 : Value(0.0); }); (num(t276567) / num(({ const Value t276566 = get(({ const Value t276565 = get(self, NM(3876), SITE(183668)); invoke(t276565, NM(2444), SITE(183669), nullptr, uint32_t(0)); }), NM(2006), SITE(183670)); truthy(t276566) ? t276566 : Value(7000.0); }))); })))); t276544->put(NM(1028), get(self, NM(2644), SITE(183671))); t276544->put(NM(685), get(self, NM(685), SITE(183672))); t276544->put(NM(1519), ({ const Value t276569 = self; Value t276568 = get(t276569, NM(1519), SITE(183673)); if (t276568.none()) { t276568 = ({ const Value t276570 = self; invoke(t276570, NM(1563), SITE(183675), nullptr, uint32_t(0)); }); set(t276569, NM(1519), t276568, SITE(183674)); } t276568; })); t276544->put(NM(1460), get(self, NM(1460), SITE(183676))); t276544->put(NM(180), get(self, NM(2651), SITE(183677))); t276544->put(NM(1066), ({ const Value t276571 = get(self, NM(4248), SITE(183678)); !truthy(t276571) ? t276571 : Value((std::fabs(num(get(t_113865, NM(1992), SITE(183679)))) > 1.0)); })); t276544->put(NM(197), ({ const Value t276573 = get(self, NM(197), SITE(183680)); !truthy(t276573) ? t276573 : made(SHAPE(2510), {(truthy(({ const Value t276572 = get(get(self, NM(197), SITE(183683)), NM(1495), SITE(183684)); !truthy(t276572) ? t276572 : Value(less(get(t_113865, NM(449), SITE(183685)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(183681)), NM(433), SITE(183682))), get(get(self, NM(197), SITE(183686)), NM(227), SITE(183687)), get(get(self, NM(197), SITE(183688)), NM(392), SITE(183689)), Value((less(get(t_113865, NM(449), SITE(183690)), Value(0.0), 1) && less(get(t_113865, NM(38), SITE(183691)), Value(0.0), 0)))}); })); t276544->put(NM(174), get(self, NM(633), SITE(183692))); t276544->put(NM(809), ({ Value t276575; t276575 = ({ const Value t276576 = get(self, NM(1231), SITE(183693)); if (t276576.none()) goto L276574; get(t276576, NM(428), SITE(183694)); }); L276574: t276575; })); t276544->put(NM(507), get(self, NM(507), SITE(183695))); t276544->put(NM(1087), (mph_113871 ? TX(1110) : ({ 0.0; undefined; }))); t276544->put(NM(843), ({ const Value t276578 = ({ Value t276577 = G.SHARE3_5589; element(t276577, get(get(self, NM(76), SITE(183696)), NM(843), SITE(183697))); }); !t276578.none() ? t276578 : Value(0.85); })); t276544->put(NM(677), get(g_113870, NM(677), SITE(183698))); t276544->put(NM(1146), Value(function(w19859, "car", 6, {i_113869, w_113867, H7_113879, self}, 2))); Value{t276544}; }); Value box11_113882 = made(SHAPE(2514), {Value(0.0), Value(0.0), w_113867, H7_113879, Value((truthy(get(get(self, NM(103), SITE(183701)), NM(394), SITE(183702))) ? (num(add(get(get(self, NM(103), SITE(183699)), NM(394), SITE(183700)), h4_113868)) - num(H7_113879)) : 0.0))}); Value flat12_113883 = Value(function(w19861, "flat12", 0, {x_113866, box11_113882, st6_113881, self}, 2)); Value r4_113884 = (truthy(({ const Value t276611 = get(self, NM(1850), SITE(183755)); !truthy(t276611) ? t276611 : get(self, NM(1603), SITE(183756)); })) ? ({ const Value t276579 = get(self, NM(1603), SITE(183703)); ({ const Value t276580[] = {x_113866, box11_113882, st6_113881, made(SHAPE(2769), {get(g_113870, NM(972), SITE(183704)), t_113865, (truthy(({ const Value t276584 = get(self, NM(2540), SITE(183707)); truthy(t276584) ? t276584 : get(self, NM(2652), SITE(183708)); })) ? ({ Value t276582; t276582 = ({ const Value t276583 = get(self, NM(2653), SITE(183705)); if (t276583.none()) goto L276581; get(t276583, NM(499), SITE(183706)); }); L276581: t276582; }) : ({ 0.0; undefined; })), lie2_113878, Value(({ double t276592 = (((equal(get(g_113870, NM(972), SITE(183710)), Value(2.0)) && less(much2_113873, Value(3.0), 0)) && less(get(f3_113872, NM(159), SITE(183711)), Value(200.0), 1)) ? ((num(H7_113879) - num(get(f3_113872, NM(159), SITE(183709)))) + 14.0) : 0.0); Jmax(t276592, num(({ Value t276591 = ({ Value t276590 = add(add(Value(((equal(much2_113873, Value(2.0)) && !truthy(get(f3_113872, NM(62), SITE(183716)))) ? (truthy(cabin__113875) ? (less(global(NM(10), SITE(183713)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113872, NM(260), SITE(183712))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t276586 = ({ const Value t276585 = cabin__113875; !truthy(t276585) ? t276585 : Value(!truthy(prof_113876)); }); !truthy(t276586) ? t276586 : Value(less(global(NM(10), SITE(183715)), Value(680.0), 2)); })) ? (truthy(get(f3_113872, NM(260), SITE(183714))) ? 70.0 : 62.0) : info_113877))), lie2_113878), Value(4.0)); add(t276590, Value((truthy(({ const Value t276589 = ({ const Value t276588 = ({ const Value t276587 = get(self, NM(2540), SITE(183717)); !truthy(t276587) ? t276587 : get(f3_113872, NM(260), SITE(183718)); }); !truthy(t276588) ? t276588 : Value(equal(get(g_113870, NM(972), SITE(183719)), Value(2.0))); }); !truthy(t276589) ? t276589 : Value(!truthy(get(f3_113872, NM(62), SITE(183720)))); })) ? (!truthy(much2_113873) ? 40.0 : ((equal(much2_113873, Value(1.0)) && (prof_113876 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t276591, (equal(get(g_113870, NM(972), SITE(183721)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113873, Value(2.0), 1) && !truthy(get(f3_113872, NM(62), SITE(183722))))), ({ Value t276594; t276594 = ({ const Value t276595 = get(self, NM(3876), SITE(183723)); const Value t276596 = get(t276595, NM(2444), SITE(183724)); if (t276596.none()) goto L276593; call(t276596, t276595, nullptr, uint32_t(0)); }); L276593: t276594; }), (truthy(({ const Value t276609 = ({ const Value t276607 = get(f3_113872, NM(434), SITE(183745)); !truthy(t276607) ? t276607 : Value(!equal(get(g_113870, NM(972), SITE(183746)), Value(2.0))); }); !truthy(t276609) ? t276609 : Value(!truthy(({ const Value t276608 = get(g_113870, NM(972), SITE(183747)); !truthy(t276608) ? t276608 : Value(less(get(element(G.ART2_708, i_113869), NM(42), SITE(183748)), Value(1.9), 2)); }))); })) ? Value((({ double t276601 = (num(h4_113868) * 0.2); Jmax(t276601, ({ double t276600 = ({ double t276598 = (less(get(element(G.ART2_708, i_113869), NM(42), SITE(183726)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113869), NM(42), SITE(183725)), Value(1.9), 1) ? 0.48 : 0.4)); (t276598 * ({ double t276597 = (num(h4_113868) - num(get(f3_113872, NM(434), SITE(183727)))); (t276597 - (less(get(element(G.ART2_708, i_113869), NM(42), SITE(183729)), Value(1.9), 1) ? (less(global(NM(10), SITE(183728)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113876)); })); }); Jmin(t276600, num((less(get(f3_113872, NM(159), SITE(183732)), Value(200.0), 1) ? Value(({ Value t276599 = get(f3_113872, NM(159), SITE(183730)); (num(t276599) - ((less(get(element(G.ART2_708, i_113869), NM(42), SITE(183731)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113867))); })) : h4_113868))); })); }) / num(h4_113868))) : ((((!truthy(get(f3_113872, NM(62), SITE(183742))) && !truthy(much2_113873)) && !truthy(get(g_113870, NM(972), SITE(183743)))) && less(get(f3_113872, NM(159), SITE(183744)), Value(200.0), 1)) ? Value(({ double t276605 = (less(global(NM(10), SITE(183733)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t276605, ({ double t276604 = (({ double t276602 = (less(get(element(G.ART2_708, i_113869), NM(42), SITE(183735)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113869), NM(42), SITE(183734)), Value(1.9), 1) ? 0.48 : 0.42)); (t276602 * (num(H7_113879) - info_113877)); }) / num(H7_113879)); Jmin(t276604, (({ Value t276603 = get(f3_113872, NM(159), SITE(183736)); (num(t276603) - ((less(get(element(G.ART2_708, i_113869), NM(42), SITE(183737)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113867))); }) / num(H7_113879))); })); })) : (((!truthy(get(f3_113872, NM(62), SITE(183740))) && less(much2_113873, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113869), NM(42), SITE(183741)), Value(1.9), 1)) ? Value(({ double t276606 = (less(get(element(G.ART2_708, i_113869), NM(42), SITE(183738)), Value(3.0), 1) ? 0.58 : 0.48); (t276606 * (less(global(NM(10), SITE(183739)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113876) / num(H7_113879))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113872, NM(62), SITE(183749))) && less(much2_113873, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113869), NM(42), SITE(183750)), Value(3.0), 1)) ? (num(w_113867) * 0.46) : 0.0)), get(f3_113872, NM(62), SITE(183751)), get(f3_113872, NM(260), SITE(183752)), Value(function(w19862, "floor", 0, {f3_113872}, 2)), Value((truthy(({ const Value t276610 = self; invoke(t276610, NM(498), SITE(183753), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113883}; invoke(t276579, NM(451), SITE(183754), t276580, uint32_t(5)); }); }) : call(flat12_113883, undefined, nullptr, uint32_t(0)));
{
Value c2_113964 = ({ const Value t276613 = self; Value t276612 = get(t276613, NM(1078), SITE(183757)); if (!truthy(t276612)) { t276612 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t276613, NM(1078), t276612, SITE(183758)); } t276612; });
if (less(({ const Value t276614 = c2_113964; ({ const Value t276615[] = {({ const Value t276617 = ({ const Value t276616 = get(self, NM(1850), SITE(183759)); !truthy(t276616) ? t276616 : Value(!truthy(get(self, NM(2604), SITE(183760)))); }); !truthy(t276617) ? t276617 : Value(!truthy(get(self, NM(143), SITE(183761)))); }), (truthy(({ const Value t276621 = get(self, NM(2540), SITE(183763)); !truthy(t276621) ? t276621 : ({ Value t276619; t276619 = ({ const Value t276620 = get(self, NM(1603), SITE(183764)); if (t276620.none()) goto L276618; get(t276620, NM(2373), SITE(183765)); }); L276618: t276619; }); })) ? null : get(self, NM(1603), SITE(183762))), (truthy(get(self, NM(2540), SITE(183768))) ? Value(0.0) : ({ const Value t276622 = get(t_113865, NM(1527), SITE(183766)); !t276622.none() ? t276622 : Value((num(get(t_113865, NM(1992), SITE(183767))) / 3.6)); })), ({ const Value t276624 = ({ const Value t276623 = get(self, NM(2656), SITE(183769)); !t276623.none() ? t276623 : get(self, NM(4256), SITE(183770)); }); !t276624.none() ? t276624 : Value(0.0); })}; invoke(t276614, NM(655), SITE(183771), t276615, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113965 = ({ const Value t276625 = get(self, NM(515), SITE(183772)); ({ const Value t276626[] = {get(self, NM(1912), SITE(183773))}; invoke(t276625, NM(455), SITE(183774), t276626, uint32_t(1)); }); }); Value q2_113966 = ({ const Value t276631 = ({ const Value t276629 = ({ const Value t276627 = listed({get(get(C7_113965, NM(329), SITE(183775)), NM(611), SITE(183776)), get(get(C7_113965, NM(329), SITE(183777)), NM(1469), SITE(183778))}); ({ const Value t276628[] = {Value(function(w19863, "", 1, {self}, 2))}; invoke(t276627, NM(16), SITE(183779), t276628, uint32_t(1)); }); }); ({ const Value t276630[] = {Value(function(w19864, "", 1, {}, 2))}; invoke(t276629, NM(208), SITE(183780), t276630, uint32_t(1)); }); }); truthy(t276631) ? t276631 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113967 = ({ Value t276633; t276633 = ({ const Value t276635 = ({ Value t276634 = G.GO3_5592; element(t276634, get(get(self, NM(76), SITE(183781)), NM(104), SITE(183782))); }); if (t276635.none()) goto L276632; ({ const Value t276636[] = {Value(function(w19865, "", 1, {C7_113965}, 2))}; invoke(t276635, NM(208), SITE(183783), t276636, uint32_t(1)); }); }); L276632: t276633; });
(void)({ const double t276637 = (truthy(get(f3_113872, NM(62), SITE(183784))) ? (num(H7_113879) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113879) * 0.3))), H7_113879)) - info_113877) / 2.0)); set(c2_113964, NM(58), Value(t276637), SITE(183785)); t276637; });
double lies4_113968 = Jmin(0.92, num(({ const Value t276638 = get(r4_113884, NM(559), SITE(183786)); truthy(t276638) ? t276638 : Value(0.0); }))); Value soil_113969 = ((lies4_113968 > 0.02) ? ({ const Value t276639 = q2_113966; ({ const Value t276640[] = {Value(function(w19866, "", 2, {Value(lies4_113968)}, 2))}; invoke(t276639, NM(16), SITE(183787), t276640, uint32_t(1)); }); }) : q2_113966);
(void)({ const Value t276641 = c2_113964; ({ const Value t276642[] = {x_113866, box11_113882, get(r4_113884, NM(189), SITE(183788)), ({ Value t276644; t276644 = ({ const Value t276645 = get(r4_113884, NM(189), SITE(183789)); if (t276645.none()) goto L276643; const Value t276646 = get(t276645, NM(193), SITE(183790)); if (t276646.none()) goto L276643; ({ const Value t276647[] = {soil_113969}; call(t276646, t276645, t276647, uint32_t(1)); }); }); L276643: t276644; }), ({ const Value t276651 = ({ Value t276649; t276649 = ({ const Value t276650 = get(self, NM(1603), SITE(183791)); if (t276650.none()) goto L276648; get(t276650, NM(506), SITE(183792)); }); L276648: t276649; }); !t276651.none() ? t276651 : Value((truthy(get(f3_113872, NM(62), SITE(183793))) ? 0.3 : 0.5)); }), ({ const Value t276664 = ({ const Value t276663 = ({ const Value t276662 = ({ Value t276653; t276653 = get(({ const Value t276654 = get(self, NM(2540), SITE(183794)); if (t276654.none()) goto L276652; get(t276654, NM(1831), SITE(183795)); }), NM(91), SITE(183796)); L276652: t276653; }); truthy(t276662) ? t276662 : (truthy(({ const Value t276661 = ({ const Value t276659 = get(self, NM(4230), SITE(183798)); !truthy(t276659) ? t276659 : Value(({ Value t276658 = element(get(self, NM(4230), SITE(183799)), 2.0); equal(t276658, get(get(self, NM(76), SITE(183800)), NM(104), SITE(183801))); })); }); !truthy(t276661) ? t276661 : Value((std::fabs(({ Value t276660 = element(get(self, NM(4230), SITE(183802)), 0.0); (num(t276660) - num(get(self, NM(1912), SITE(183803)))); })) < 60.0)); })) ? element(get(self, NM(4230), SITE(183797)), 1.0) : ({ Value t276656; t276656 = ({ const Value t276657 = pick7_113967; if (t276657.none()) goto L276655; element(t276657, 1.0); }); L276655: t276656; })); }); truthy(t276663) ? t276663 : get(get(C7_113965, NM(329), SITE(183804)), NM(91), SITE(183805)); }); truthy(t276664) ? t276664 : TX(2); }), Value(Jmod(num(get(C7_113965, NM(461), SITE(183806))), 9973.0)), get(c2_113964, NM(58), SITE(183807))}; invoke(t276641, NM(451), SITE(183808), t276642, uint32_t(8)); }); });
}
}
}
(void)({ const Value t276665 = get(r4_113884, NM(188), SITE(183809)); set(self, NM(4235), t276665, SITE(183810)); t276665; });
(void)({ const bool t276667 = ({ Value t276666 = get(r4_113884, NM(1530), SITE(183811)); less(t276666, Value((truthy(get(self, NM(65), SITE(183812))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t276667), SITE(183813)); t276667; });
(void)({ const Value t276668 = get(r4_113884, NM(1530), SITE(183814)); set(self, NM(1530), t276668, SITE(183815)); t276668; });
(void)({ const Value t276670 = (truthy(get(r4_113884, NM(189), SITE(183819))) ? ({ const Value t276669[] = {get(r4_113884, NM(189), SITE(183816)), get(self, NM(515), SITE(183817)), get(self, NM(1912), SITE(183818))}; call(G.within_349, undefined, t276669, uint32_t(3)); }) : null); set(self, NM(732), t276670, SITE(183820)); t276670; });
(void)({ const Value t276671 = get(r4_113884, NM(190), SITE(183821)); set(self, NM(190), t276671, SITE(183822)); t276671; });
(void)({ const Value t276672 = get(r4_113884, NM(372), SITE(183823)); set(self, NM(372), t276672, SITE(183824)); t276672; });
(void)({ const Value t276673 = get(r4_113884, NM(66), SITE(183825)); set(self, NM(66), t276673, SITE(183826)); t276673; });
(void)({ const Value t276676 = ({ const Value t276675 = self; Value t276674 = get(t276675, NM(2201), SITE(183827)); if (!truthy(t276674)) { t276674 = construct(G.RoadFeel_5587, nullptr, uint32_t(0)); set(t276675, NM(2201), t276674, SITE(183828)); } t276674; }); ({ const Value t276677[] = {made(SHAPE(2770), {get(self, NM(515), SITE(183829)), get(r4_113884, NM(504), SITE(183830)), get(self, NM(1912), SITE(183831)), ({ const Value t276678 = get(t_113865, NM(1527), SITE(183832)); !t276678.none() ? t276678 : Value((num(get(t_113865, NM(1992), SITE(183833))) / 3.6)); }), Value(({ Value t276682 = get(({ const Value t276679 = get(element(G.ART2_708, i_113869), NM(236), SITE(183834)); ({ const Value t276680[] = {Value((-1.0))}; invoke(t276679, NM(81), SITE(183835), t276680, uint32_t(1)); }); }), NM(7), SITE(183836)); (num(t276682) - (num(({ Value t276681 = get(element(G.ART2_708, i_113869), NM(166), SITE(183837)); add(t276681, get(element(G.ART2_708, i_113869), NM(394), SITE(183838))); })) / 2.0)); })), get(self, NM(4256), SITE(183839)), ({ Value t276684; t276684 = ({ const Value t276685 = get(get(self, NM(2217), SITE(183840)), NM(186), SITE(183841)); if (t276685.none()) goto L276683; get(t276685, NM(2706), SITE(183842)); }); L276683: t276684; }), get(get(self, NM(2217), SITE(183843)), NM(435), SITE(183844)), ({ const Value t276686 = get(get(self, NM(2217), SITE(183845)), NM(271), SITE(183846)); truthy(t276686) ? t276686 : Value(0.0); }), Value(less(get(g_113870, NM(677), SITE(183847)), Value(2.0), 1)), get(({ const Value t276687[] = {get(self, NM(515), SITE(183848))}; call(G.liveOf_2693, undefined, t276687, uint32_t(1)); }), NM(843), SITE(183849)), get(r4_113884, NM(559), SITE(183850)), get(get(r4_113884, NM(504), SITE(183851)), NM(729), SITE(183852)), Value((less(get(get(self, NM(1107), SITE(183853)), NM(442), SITE(183854)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(183855))))), (truthy(get(self, NM(143), SITE(183857))) ? null : get(self, NM(1107), SITE(183856)))}), Value(function(w19867, "", 2, {self}, 2))}; invoke(t276676, NM(655), SITE(183858), t276677, uint32_t(2)); }); });
{
Value A3_113977 = get(self, NM(732), SITE(183859)); double l2_113978 = (truthy(A3_113977) ? (num(({ Value t276689 = ({ Value t276688 = element(A3_113977, 0.0); add(t276688, element(A3_113977, 1.0)); }); add(t276689, element(A3_113977, 2.0)); })) / 3.0) : 0.0); double p_113979 = (l2_113978 * ({ Value t276707 = ({ const Value t276690 = get(r4_113884, NM(559), SITE(183860)); truthy(t276690) ? t276690 : Value(0.0); }); Value t276708 = ({ const Value t276694 = ({ Value t276692; t276692 = ({ const Value t276693 = get(r4_113884, NM(189), SITE(183861)); if (t276693.none()) goto L276691; get(t276693, NM(1255), SITE(183862)); }); L276691: t276692; }); truthy(t276694) ? t276694 : Value(0.0); }); Value t276709 = ({ const Value t276695 = get(get(r4_113884, NM(504), SITE(183863)), NM(564), SITE(183864)); truthy(t276695) ? t276695 : Value(0.0); }); double t276710 = (truthy(({ Value t276697; t276697 = ({ const Value t276699 = ({ const Value t276698 = get(get(get(self, NM(515), SITE(183865)), NM(104), SITE(183866)), NM(649), SITE(183867)); if (t276698.none()) goto L276696; element(t276698, get(get(r4_113884, NM(504), SITE(183868)), NM(623), SITE(183869))); }); if (t276699.none()) goto L276696; get(t276699, NM(719), SITE(183870)); }); L276696: t276697; })) ? 0.7 : 0.0); double t276711 = (truthy(get(get(get(self, NM(515), SITE(183871)), NM(104), SITE(183872)), NM(1079), SITE(183873))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t276707), num(t276708)), num(t276709)), t276710), t276711), num(({ const Value t276706 = ({ const Value t276705 = ({ const Value t276701 = get(self, NM(1850), SITE(183874)); !truthy(t276701) ? t276701 : Value(equal(get(({ const Value t276700 = get(self, NM(3876), SITE(183875)); invoke(t276700, NM(4223), SITE(183876), nullptr, uint32_t(0)); }), NM(972), SITE(183877)), Value(1.0))); }); !truthy(t276705) ? t276705 : ({ Value t276703; t276703 = ({ const Value t276704 = get(self, NM(1603), SITE(183878)); if (t276704.none()) goto L276702; get(t276704, NM(1232), SITE(183879)); }); L276702: t276703; }); }); truthy(t276706) ? t276706 : Value(0.0); }))), 0.3); }));
(void)({ const Value t276712 = G.EYE_113; const Value t276714 = get(t276712, NM(36), SITE(183880)); const Value t276715 = add(t276714, Value((({ Value t276717 = ({ const Value t276716[] = {Value(((p_113979 - 0.3) / 0.2))}; call(G.clamp38_5600, undefined, t276716, uint32_t(1)); }); (num(t276717) - num(get(G.EYE_113, NM(36), SITE(183881)))); }) * 0.06))); set(t276712, NM(36), t276715, SITE(183882)); t276715; });
(void)({ const double t276718 = p_113979; set(self, NM(323), Value(t276718), SITE(183883)); t276718; });
Value B14_113980 = get(get(global(NM(5), SITE(183884)), NM(6), SITE(183885)), NM(18), SITE(183886)); Value on14_113981 = ({ const Value t276719 = B14_113980; ({ const Value t276720[] = {TX(290)}; invoke(t276719, NM(2097), SITE(183887), t276720, uint32_t(1)); }); });
if ((truthy(on14_113981) ? less(get(G.EYE_113, NM(36), SITE(183888)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(183889)), Value(0.65), 1))) {
(void)({ const Value t276721 = B14_113980; ({ const Value t276722[] = {TX(290), Value(!truthy(on14_113981))}; invoke(t276721, NM(19), SITE(183890), t276722, uint32_t(2)); }); });
}
}
(void)({ const Value t276724 = ({ const Value t276723 = get(get(r4_113884, NM(504), SITE(183891)), NM(729), SITE(183892)); truthy(t276723) ? t276723 : Value(0.0); }); set(self, NM(4246), t276724, SITE(183893)); t276724; });
(void)({ const Value t276726 = ({ const Value t276725 = get(r4_113884, NM(559), SITE(183894)); truthy(t276725) ? t276725 : Value(0.0); }); set(self, NM(4247), t276726, SITE(183895)); t276726; });
(void)({ const Value t276727 = get(get(r4_113884, NM(504), SITE(183896)), NM(92), SITE(183897)); set(self, NM(92), t276727, SITE(183898)); t276727; });
(void)({ const bool t276728 = !!truthy(get(get(r4_113884, NM(504), SITE(183899)), NM(726), SITE(183900))); set(self, NM(520), Value(t276728), SITE(183901)); t276728; });
(void)({ const bool t276729 = !!truthy(get(get(r4_113884, NM(504), SITE(183902)), NM(695), SITE(183903))); set(self, NM(695), Value(t276729), SITE(183904)); t276729; });
Value o_113885 = ({ const Value t276730 = get(self, NM(515), SITE(183905)); ({ const Value t276731[] = {get(self, NM(1912), SITE(183906)), get(self, NM(633), SITE(183907))}; invoke(t276730, NM(81), SITE(183908), t276731, uint32_t(2)); }); }); double hh_113886 = std::floor(Jmod(num(get(self, NM(633), SITE(183909))), 24.0)); double mm_113887 = std::floor((Jmod(num(get(self, NM(633), SITE(183910))), 1.0) * 60.0)); double y_113888 = (({ double t276732 = ((num(H7_113879) - num(lie2_113878)) - info_113877); (t276732 - (truthy(get(f3_113872, NM(62), SITE(183912))) ? (num(get(f3_113872, NM(3880), SITE(183911))) - info_113877) : 0.0)); }) + 12.0); Value up6_113889 = ({ const Value t276733 = self; ({ const Value t276734[] = {Value((num(get(o_113885, NM(648), SITE(183913))) * 100.0))}; invoke(t276733, NM(675), SITE(183914), t276734, uint32_t(1)); }); });
(void)({ const Value t276735 = TX(13); set(x_113866, NM(31), t276735, SITE(183915)); t276735; });
{

{
double go4_113989 = (truthy(get(self, NM(478), SITE(183916))) ? 0.3 : 1.0);
(void)({ const Value t276738 = (({ Value t276737 = get(self, NM(1067), SITE(183919)); equal(t276737, ({ 0.0; undefined; })); }) ? Value(go4_113989) : ({ Value t276736 = get(self, NM(1067), SITE(183917)); add(t276736, Value(((go4_113989 - num(get(self, NM(1067), SITE(183918)))) * 0.08))); })); set(self, NM(1067), t276738, SITE(183920)); t276738; });
}
if (truthy(get(f3_113872, NM(13), SITE(183921)))) {
(void)({ double t276740 = ({ Value t276739 = add(get(f3_113872, NM(13), SITE(183922)), Value(34.0)); (num(t276739) * (0.35 + (0.3 * num(get(self, NM(1067), SITE(183923)))))); }); f19869(0.0, Value(t276740), (0.5 * num(get(self, NM(1067), SITE(183924)))), Value(0.0), x_113866, w_113867); });
}
if (truthy(({ const Value t276743 = ({ const Value t276742 = ({ const double t276741 = foot8_113880; !truthy(t276741) ? Value(t276741) : Value(less(much2_113873, Value(3.0), 0)); }); !truthy(t276742) ? t276742 : get(self, NM(1850), SITE(183925)); }); !truthy(t276743) ? t276743 : Value(equal(get(g_113870, NM(972), SITE(183926)), Value(1.0))); }))) {
{
double s2_113990 = ((num(H7_113879) - num(get(f3_113872, NM(3880), SITE(183927)))) - 14.0);
(void)f19869((s2_113990 - 40.0), Value(s2_113990), 0.0, Value(0.56), x_113866, w_113867);
(void)f19869(s2_113990, H7_113879, 0.56, Value(0.82), x_113866, w_113867);
}
} else {
if (truthy(foot8_113880)) {
(void)({ double t276744 = (num(H7_113879) - foot8_113880); f19869(t276744, H7_113879, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(478), SITE(183928))) ? 0.0 : 0.5))}), much2_113873), x_113866, w_113867); });
} else {
if (truthy(info_113877)) {
{
double a2_113991 = (truthy(({ const Value t276745 = get(self, NM(1850), SITE(183929)); !truthy(t276745) ? t276745 : Value(equal(get(g_113870, NM(972), SITE(183930)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t276746 = ((num(H7_113879) - info_113877) - 22.0); f19869(t276746, Value((num(H7_113879) - info_113877)), 0.0, Value(a2_113991), x_113866, w_113867); });
(void)({ const Value t276747 = glue({TX(21), Value(a2_113991), TX(22)}); set(x_113866, NM(27), t276747, SITE(183931)); t276747; });
(void)({ const Value t276748 = x_113866; ({ const Value t276749[] = {Value(0.0), Value((num(H7_113879) - info_113877)), w_113867, Value(info_113877)}; invoke(t276748, NM(46), SITE(183932), t276749, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t276754 = ({ const Value t276753 = ({ const Value t276752 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t276752) ? t276752 : Value(!truthy(({ const Value t276750 = get(get(global(NM(5), SITE(183933)), NM(6), SITE(183934)), NM(18), SITE(183935)); ({ const Value t276751[] = {TX(2904)}; invoke(t276750, NM(2097), SITE(183936), t276751, uint32_t(1)); }); }))); }); !truthy(t276753) ? t276753 : Value((less(get(t_113865, NM(2001), SITE(183937)), Value(99.5), 0) || less(get(t_113865, NM(2008), SITE(183938)), Value(99.5), 0))); }); set(self, NM(4269), t276754, SITE(183939)); t276754; });
Value L5_113992 = ({ const Value t276755 = self; ({ const Value t276756[] = {f3_113872, w_113867, Value(y_113888), H7_113879}; invoke(t276755, NM(433), SITE(183940), t276756, uint32_t(4)); }); }); Value a2_113993 = (truthy(({ const Value t276759 = ({ const Value t276758 = get(f3_113872, NM(62), SITE(183942)); !truthy(t276758) ? t276758 : get(get(self, NM(76), SITE(183943)), NM(656), SITE(183944)); }); !truthy(t276759) ? t276759 : Value(less(much2_113873, Value(2.0), 0)); })) ? (truthy(L5_113992) ? Value(1.0) : ({ const Value t276757[] = {Value(((1.0 - num(get(self, NM(1067), SITE(183941)))) / 0.7))}; call(G.clamp38_5600, undefined, t276757, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t276760 = L5_113992; set(self, NM(796), t276760, SITE(183945)); t276760; });
if (truthy(({ const Value t276767 = ({ const Value t276766 = ({ const Value t276763 = ({ const Value t276762 = ({ const Value t276761 = get(f3_113872, NM(62), SITE(183946)); !truthy(t276761) ? t276761 : Value(!truthy(much2_113873)); }); !truthy(t276762) ? t276762 : get(self, NM(1850), SITE(183947)); }); !truthy(t276763) ? t276763 : get(self, NM(1603), SITE(183948)); }); !truthy(t276766) ? t276766 : ({ const Value t276764 = get(get(global(NM(5), SITE(183949)), NM(6), SITE(183950)), NM(18), SITE(183951)); ({ const Value t276765[] = {TX(5117)}; invoke(t276764, NM(2097), SITE(183952), t276765, uint32_t(1)); }); }); }); !truthy(t276767) ? t276767 : get(f3_113872, NM(4270), SITE(183953)); }))) {
{
Value m4_113994 = get(f3_113872, NM(4270), SITE(183954));
(void)({ double t276769 = (num(get(m4_113994, NM(12), SITE(183955))) - 12.0); double t276770 = ({ Value t276768 = get(m4_113994, NM(2096), SITE(183956)); (num(t276768) - (truthy(get(f3_113872, NM(137), SITE(183957))) ? 80.0 : 114.0)); }); Value t276771 = add(get(m4_113994, NM(526), SITE(183958)), Value(12.0)); f7(x_113866, t276769, t276770, t276771, add(get(m4_113994, NM(2096), SITE(183959)), Value(6.0)), MISSING); });
}
}
if (less(a2_113993, Value(0.02), 1)) {
{
(void)({ const Value t276772 = x_113866; invoke(t276772, NM(35), SITE(183960), nullptr, uint32_t(0)); });
(void)({ const Value t276773 = a2_113993; set(x_113866, NM(30), t276773, SITE(183961)); t276773; });
if (truthy(({ const Value t276776 = L5_113992; !truthy(t276776) ? t276776 : ({ const Value t276774 = get(get(global(NM(5), SITE(183962)), NM(6), SITE(183963)), NM(18), SITE(183964)); ({ const Value t276775[] = {TX(5117)}; invoke(t276774, NM(2097), SITE(183965), t276775, uint32_t(1)); }); }); }))) {
(void)({ double t276779 = (num(get(L5_113992, NM(7), SITE(183966))) - 12.0); double t276780 = (num(get(L5_113992, NM(8), SITE(183967))) - 4.0); Value t276781 = add(({ Value t276777 = get(L5_113992, NM(7), SITE(183968)); add(t276777, get(L5_113992, NM(4), SITE(183969))); }), Value(12.0)); f7(x_113866, t276779, t276780, t276781, add(({ Value t276778 = get(L5_113992, NM(8), SITE(183970)); add(t276778, get(L5_113992, NM(140), SITE(183971))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t276782 = self; ({ const Value t276783[] = {x_113866, ({ const Value t276784 = L5_113992; truthy(t276784) ? t276784 : made(SHAPE(2235), {Value((num(w_113867) * 0.22)), Value(1.0), Value((num(w_113867) * 0.56)), Value(48.0)}); }), get(self, NM(515), SITE(183972)), made(SHAPE(2771), {get(self, NM(1912), SITE(183973)), get(self, NM(633), SITE(183974)), Value(((mph_113871 ? 10.0 : 8.0) * (truthy(({ const Value t276785 = L5_113992; !truthy(t276785) ? t276785 : Value(less(get(L5_113992, NM(4), SITE(183976)), Value(300.0), 0)); })) ? (less(get(L5_113992, NM(4), SITE(183975)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113871 ? TX(1110) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t276782, NM(4275), SITE(183977), t276783, uint32_t(4)); }); });
(void)({ const Value t276786 = x_113866; invoke(t276786, NM(40), SITE(183978), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113873, Value(2.0), 0)) {
(void)({ const Value t276787 = self; ({ const Value t276788[] = {x_113866, (truthy(get(f3_113872, NM(62), SITE(183981))) ? Value(((2.0 * num(get(get(self, NM(1059), SITE(183979)), NM(7), SITE(183980)))) + 40.0)) : w_113867), Value((truthy(get(f3_113872, NM(62), SITE(183984))) ? (num(get(get(self, NM(1059), SITE(183982)), NM(8), SITE(183983))) - 12.0) : (y_113888 - (truthy(much2_113873) ? 44.0 : 66.0))))}; invoke(t276787, NM(4279), SITE(183985), t276788, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113872, NM(62), SITE(183986))) && less(much2_113873, Value(3.0), 0))) {
{
double top3_113995 = ({ double t276790 = ((num(H7_113879) - info_113877) - 8.0); (t276790 - (truthy(({ const Value t276789 = get(self, NM(2540), SITE(183987)); !truthy(t276789) ? t276789 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113996 = (truthy(({ const Value t276797 = ({ const Value t276792 = get(get(global(NM(5), SITE(183989)), NM(6), SITE(183990)), NM(18), SITE(183991)); ({ const Value t276793[] = {TX(5117)}; invoke(t276792, NM(2097), SITE(183992), t276793, uint32_t(1)); }); }); !truthy(t276797) ? t276797 : ({ Value t276795; t276795 = ({ const Value t276796 = get(self, NM(1603), SITE(183993)); if (t276796.none()) goto L276794; get(t276796, NM(2642), SITE(183994)); }); L276794: t276795; }); })) ? ({ const Value t276791[] = {get(self, NM(1603), SITE(183988)), Value(0.0), w_113867}; call(G.crest_47, undefined, t276791, uint32_t(3)); }) : Value(9999.0)); double lane3_113997 = (num(({ const Value t276798 = get(st6_113881, NM(433), SITE(183995)); !t276798.none() ? t276798 : Value(0.9); })) * num(H7_113879)); double car3_113998 = ((!truthy(get(self, NM(1850), SITE(183998))) && (lane3_113997 > (top3_113995 - 24.0))) ? ((lane3_113997 - ({ Value t276800 = get(element(G.ART2_708, i_113869), NM(42), SITE(183996)); (num(t276800) * num(({ const Value t276799 = get(self, NM(4235), SITE(183997)); truthy(t276799) ? t276799 : Value(14.0); }))); })) - 12.0) : top3_113995);
(void)({ const Value t276801[] = {Value((less(in__113996, Value(9000.0), 0) ? (num(in__113996) - 8.0) : car3_113998))}; call(G.tell_46, undefined, t276801, uint32_t(1)); });
}
}
if (truthy(({ const Value t276805 = ({ const Value t276802 = get(f3_113872, NM(62), SITE(183999)); !truthy(t276802) ? t276802 : Value(less(much2_113873, Value(3.0), 0)); }); !truthy(t276805) ? t276805 : Value(!truthy(({ const Value t276803 = get(get(global(NM(5), SITE(184000)), NM(6), SITE(184001)), NM(18), SITE(184002)); ({ const Value t276804[] = {TX(5117)}; invoke(t276803, NM(2097), SITE(184003), t276804, uint32_t(1)); }); }))); }))) {
(void)({ const Value t276806[] = {x_113866, w_113867, Value((num(h4_113868) * 0.38)), h4_113868, Value(({ double t276808 = (0.35 + (0.16 * num(({ const Value t276807 = get(G.HUD_71, NM(1452), SITE(184004)); truthy(t276807) ? t276807 : Value(0.0); })))); (t276808 * num(get(G.EYE_113, NM(36), SITE(184005)))); }))}; call(G.dusk_102, undefined, t276806, uint32_t(5)); });
}
Value soft9_113891 = (truthy(get(f3_113872, NM(62), SITE(184007))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(184006)));
(void)({ const Value t276810 = ({ const Value t276809[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276809, uint32_t(2)); }); set(x_113866, NM(26), t276810, SITE(184008)); t276810; });
(void)({ const Value t276811 = TX(13); set(x_113866, NM(31), t276811, SITE(184009)); t276811; });
Value l_113892 = get(f3_113872, NM(117), SITE(184010)); double e_113893 = (num(w_113867) - num(get(f3_113872, NM(61), SITE(184011)))); double m3_113894 = (e_113893 - num(l_113892));
Value inside13_113895 = ({ const bool t276814 = !!truthy(get(self, NM(1603), SITE(184012))); !t276814 ? Value(t276814) : ({ const Value t276812 = get(get(global(NM(5), SITE(184013)), NM(6), SITE(184014)), NM(18), SITE(184015)); ({ const Value t276813[] = {TX(5117)}; invoke(t276812, NM(2097), SITE(184016), t276813, uint32_t(1)); }); }); });
Value trip4_113896 = (({ Value t276818 = get(self, NM(809), SITE(184021)); less(t276818, get(self, NM(2603), SITE(184022)), 1); }) ? glue({({ const Value t276816 = Value(f19868(Value(({ Value t276815 = get(self, NM(809), SITE(184017)); (num(t276815) - num(get(self, NM(2603), SITE(184018)))); })), mph_113871)); ({ const Value t276817[] = {Value(1.0)}; invoke(t276816, NM(437), SITE(184019), t276817, uint32_t(1)); }); }), TX(67), (mph_113871 ? TX(1255) : TX(627)), TX(2641)}) : (truthy(get(self, NM(809), SITE(184020))) ? TX(3487) : TX(2))); Value TRIP0_113897 = TX(14752);
Value lay5_113898 = Value(function(w19870, "lay5", 2, {l_113892, x_113866, Value(e_113893), inside13_113895, Value(reinterpret_cast<uint64_t>(wedge2_113901), 0), soft9_113891, Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), self}, 2));

Value peak3_113900 = Value(function(w19880, "peak3", 2, {x_113866, soft9_113891}, 2));
if ((std::fabs(num(up6_113889)) > 0.4)) {
(void)({ const bool t276819 = less(up6_113889, Value(0.0), 0); set(self, NM(1266), Value(t276819), SITE(184023)); t276819; });
}
wedge2_113901->v = Value(function(w19881, "wedge2", 2, {x_113866, soft9_113891, self}, 2));
bool narrow2_113902 = (m3_113894 < 380.0);
if (narrow2_113902) {
(void)({ const Value t276821 = ({ const Value t276820[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t276820, uint32_t(2)); }); set(x_113866, NM(26), t276821, SITE(184024)); t276821; });
}
Value ft_113903 = (mph_113871 ? TX(2996) : TX(249)); Value len3_113904 = (mph_113871 ? TX(1255) : TX(627)); Value limit_113905 = (truthy(get(o_113885, NM(708), SITE(184027))) ? glue({TX(14753), (mph_113871 ? Value((Jround(((num(get(o_113885, NM(708), SITE(184025))) / 1.609) / 5.0)) * 5.0)) : get(o_113885, NM(708), SITE(184026)))}) : TX(14754)); Value dry6_113906 = (truthy(({ const Value t276823 = ({ const Value t276822 = get(t_113865, NM(2712), SITE(184029)); truthy(t276822) ? t276822 : Value(less(get(t_113865, NM(2628), SITE(184030)), Value(30.0), 0)); }); !truthy(t276823) ? t276823 : Value(less(get(t_113865, NM(2628), SITE(184031)), Value(0.0), 3)); })) ? glue({TX(14755), Value(Jround(f19868(Value((num(get(t_113865, NM(2628), SITE(184028))) * 1000.0)), mph_113871))), TX(67), len3_113904}) : TX(2));
if ((f19868(Value((num(get(t_113865, NM(2628), SITE(184032))) * 1000.0)), mph_113871) > 990.0)) {
(void)({ const Value t276824 = i_113869; set(self, NM(4280), t276824, SITE(184033)); t276824; });
}
bool long4_113907 = equal(get(self, NM(4280), SITE(184034)), i_113869);
pour_113908->v = Value((less(get(self, NM(1275), SITE(184035)), Value(0.0), 1) && less(get(t_113865, NM(2596), SITE(184036)), Value(0.0), 1))); fuel2_113909->v = glue({TX(14756), ({ const Value t276825[] = {get(t_113865, NM(2596), SITE(184037))}; call(G.litres_90, undefined, t276825, uint32_t(1)); }), TX(67), ({ const Value t276826 = G.U_21; ({ const Value t276827[] = {TX(5324)}; invoke(t276826, NM(91), SITE(184038), t276827, uint32_t(1)); }); })}); Value FUEL0_113910 = glue({TX(14757), ({ const Value t276828 = G.U_21; ({ const Value t276829[] = {TX(5324)}; invoke(t276828, NM(91), SITE(184039), t276829, uint32_t(1)); }); })}); level2_113911->v = Value(function(w19882, "level2", 2, {x_113866, FUEL0_113910, t_113865, self}, 2));
Value top__113913 = (truthy(get(o_113885, NM(708), SITE(184042))) ? (mph_113871 ? Value((Jround(((num(get(o_113885, NM(708), SITE(184040))) / 1.609) / 5.0)) * 5.0)) : get(o_113885, NM(708), SITE(184041))) : Value(0.0)); bool over25_113914 = (less(top__113913, Value(0.0), 1) && ({ double t276832 = ({ double t276831 = std::fabs(num(({ const Value t276830 = get(t_113865, NM(1992), SITE(184043)); truthy(t276830) ? t276830 : Value(0.0); }))); (t276831 * num(get(G.U_21, NM(152), SITE(184044)))); }); (t276832 > ((num(top__113913) * 1.03) + 1.0)); })); Value S44_113915 = get(G.HUD_71, NM(1182), SITE(184045));
(void)({ const Value t276833 = top__113913; set(S44_113915, NM(13), t276833, SITE(184046)); t276833; });
(void)({ const bool t276834 = (mph_113871 && (equal(get(G.U_21, NM(1230), SITE(184047)), Value(1.0)) || equal(get(get(get(self, NM(515), SITE(184048)), NM(104), SITE(184049)), NM(1435), SITE(184050)), TX(623)))); set(S44_113915, NM(2682), Value(t276834), SITE(184051)); t276834; });
(void)({ const bool t276839 = (truthy(get(self, NM(2540), SITE(184056))) ? !!truthy(({ Value t276836; t276836 = ({ const Value t276838 = ({ const Value t276837 = get(get(self, NM(2540), SITE(184052)), NM(626), SITE(184053)); if (t276837.none()) goto L276835; get(t276837, NM(779), SITE(184054)); }); if (t276838.none()) goto L276835; get(t276838, NM(765), SITE(184055)); }); L276835: t276836; })) : over25_113914); set(S44_113915, NM(159), Value(t276839), SITE(184057)); t276839; });
(void)({ const bool t276840 = !!truthy(dry6_113906); set(S44_113915, NM(433), Value(t276840), SITE(184058)); t276840; });
(void)({ const Value t276841 = pour_113908->v; set(S44_113915, NM(1275), t276841, SITE(184059)); t276841; });
(void)({ const double t276845 = ({ Value t276844 = get(t_113865, NM(2596), SITE(184060)); (num(t276844) / num(({ const Value t276843 = ({ const Value t276842 = get(self, NM(752), SITE(184061)); truthy(t276842) ? t276842 : get(t_113865, NM(2596), SITE(184062)); }); truthy(t276843) ? t276843 : Value(1.0); }))); }); set(S44_113915, NM(280), Value(t276845), SITE(184063)); t276845; });
(void)({ const bool t276846 = long4_113907; set(S44_113915, NM(282), Value(t276846), SITE(184064)); t276846; });
(void)({ const Value t276847 = (less(get(t_113865, NM(2628), SITE(184067)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19868(Value((num(get(t_113865, NM(2628), SITE(184065))) * 1000.0)), mph_113871))))) : (less(get(t_113865, NM(2596), SITE(184066)), Value(0.0), 1) ? TX(2921) : TX(10))); set(S44_113915, NM(2628), t276847, SITE(184068)); t276847; });
(void)({ const Value t276848 = len3_113904; set(S44_113915, NM(85), t276848, SITE(184069)); t276848; });
(void)({ const Value t276852 = (truthy(get(self, NM(809), SITE(184074))) ? listed({TX(2901), ({ const Value t276850 = Value(Jmax(0.0, f19868(Value(({ Value t276849 = get(self, NM(809), SITE(184070)); (num(t276849) - num(get(self, NM(2603), SITE(184071)))); })), mph_113871))); ({ const Value t276851[] = {Value(1.0)}; invoke(t276850, NM(437), SITE(184072), t276851, uint32_t(1)); }); }), len3_113904, get(G.C_30, NM(39), SITE(184073)), TX(2902)}) : null); set(S44_113915, NM(809), t276852, SITE(184075)); t276852; });
{
Value k_114039 = get(self, NM(113), SITE(184076)); Value s2_114040 = get(self, NM(1912), SITE(184077));
if (((((!truthy(k_114039) || ({ Value t276853 = get(k_114039, NM(4), SITE(184078)); !equal(t276853, get(self, NM(515), SITE(184079))); })) || less(s2_114040, get(k_114039, NM(103), SITE(184080)), 1)) || less(s2_114040, Value((num(get(k_114039, NM(123), SITE(184081))) - 50.0)), 0)) || (less(get(k_114039, NM(103), SITE(184082)), Value(100000000.0), 1) && less(s2_114040, add(get(k_114039, NM(123), SITE(184083)), Value(5000.0)), 1)))) {
{
Value q2_114043 = ({ const Value t276854 = get(self, NM(515), SITE(184084)); ({ const Value t276855[] = {s2_114040, TX(54)}; invoke(t276854, NM(656), SITE(184085), t276855, uint32_t(2)); }); });
(void)({ const Value t276856 = made(SHAPE(2772), {get(self, NM(515), SITE(184086)), s2_114040, (truthy(q2_114043) ? get(q2_114043, NM(103), SITE(184087)) : Value(1000000000.0))}); set(self, NM(113), t276856, SITE(184088)); t276856; });
}
}
double m4_114041 = (num(get(get(self, NM(113), SITE(184089)), NM(103), SITE(184090))) - num(s2_114040)); double v_114042 = f19868(Value(m4_114041), mph_113871);
(void)({ const Value t276859 = ((m4_114041 > 100000000.0) ? null : listed({TX(14758), ({ const Value t276857 = Value(v_114042); ({ const Value t276858[] = {Value(((v_114042 < 99.95) ? 1.0 : 0.0))}; invoke(t276857, NM(437), SITE(184091), t276858, uint32_t(1)); }); }), len3_113904, get(G.C_30, NM(39), SITE(184092)), TX(2902)})); set(S44_113915, NM(113), t276859, SITE(184093)); t276859; });
}
(void)({ const Value t276862 = glue({Value(hh_113886), TX(115), ({ const Value t276860 = Value(toStr(Value(mm_113887))); ({ const Value t276861[] = {Value(2.0), TX(10)}; invoke(t276860, NM(1203), SITE(184094), t276861, uint32_t(2)); }); })}); set(S44_113915, NM(507), t276862, SITE(184095)); t276862; });
(void)({ const Value t276865 = glue({(less(up6_113889, Value(0.5), 1) ? TX(2974) : (less(up6_113889, Value((-0.5)), 0) ? TX(5096) : TX(2))), ({ const Value t276863 = Value(std::fabs(num(up6_113889))); ({ const Value t276864[] = {Value(0.0)}; invoke(t276863, NM(437), SITE(184096), t276864, uint32_t(1)); }); })}); set(S44_113915, NM(675), t276865, SITE(184097)); t276865; });
{
Value q2_114044 = ({ const Value t276869 = ({ Value t276867; t276867 = ({ const Value t276868 = get(self, NM(4239), SITE(184098)); if (t276868.none()) goto L276866; get(t276868, NM(39), SITE(184099)); }); L276866: t276867; }); truthy(t276869) ? t276869 : TX(2); }); Value i2_114045 = ({ const Value t276870 = q2_114044; ({ const Value t276871[] = {TX(67)}; invoke(t276870, NM(229), SITE(184100), t276871, uint32_t(1)); }); });
(void)({ const Value t276876 = (less(i2_114045, Value(0.0), 1) ? listed({({ const Value t276872 = q2_114044; ({ const Value t276873[] = {Value(0.0), i2_114045}; invoke(t276872, NM(74), SITE(184101), t276873, uint32_t(2)); }); }), ({ const Value t276874 = q2_114044; ({ const Value t276875[] = {add(i2_114045, Value(1.0))}; invoke(t276874, NM(74), SITE(184102), t276875, uint32_t(1)); }); })}) : listed({TX(2921), TX(2)})); set(S44_113915, NM(219), t276876, SITE(184103)); t276876; });
}
(void)({ const Value t276877[] = {(truthy(get(self, NM(1850), SITE(184105))) ? get(g_113870, NM(972), SITE(184104)) : Value(0.0)), get(self, NM(1603), SITE(184106))}; call(G.glare_101, undefined, t276877, uint32_t(2)); });
if (truthy(({ const Value t276878 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276878) ? t276878 : get(f3_113872, NM(434), SITE(184107)); }))) {
(void)({ const Value t276879[] = {x_113866, w_113867, Value(({ double t276880 = (((num(h4_113868) - num(get(f3_113872, NM(434), SITE(184108)))) - (truthy(prof_113876) ? prof_113876 : 0.0)) - 30.0); (t276880 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(184109))))); })), h4_113868, Value(({ double t276881 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(184110))))); (t276881 * num(get(G.EYE_113, NM(36), SITE(184111)))); }))}; call(G.dusk_102, undefined, t276879, uint32_t(5)); });
}
Value own9_113916 = (truthy(({ const bool t276892 = equal(much2_113873, Value(1.0)); !t276892 ? Value(t276892) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113872, NM(62), SITE(184121)) : inside13_113895); })) ? ({ const Value t276882[] = {({ const Value t276883 = get(self, NM(3876), SITE(184112)); invoke(t276883, NM(2444), SITE(184113), nullptr, uint32_t(0)); }), t_113865, ({ const Value t276885 = self; Value t276884 = get(t276885, NM(4276), SITE(184114)); if (!truthy(t276884)) { t276884 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276885, NM(4276), t276884, SITE(184115)); } t276884; }), (truthy(inside13_113895) ? get((equal(({ Value t276890; t276890 = ({ const Value t276891 = get(self, NM(2338), SITE(184118)); if (t276891.none()) goto L276889; get(t276891, NM(532), SITE(184119)); }); L276889: t276890; }), i_113869) ? get(self, NM(2338), SITE(184116)) : ({ const Value t276888 = ({ Obj* t276886 = object(2); t276886->put(NM(532), i_113869); copyInto(t276886, ({ const Value t276887[] = {i_113869}; call(G.saying_223, undefined, t276887, uint32_t(1)); })); Value{t276886}; }); set(self, NM(2338), t276888, SITE(184117)); t276888; })), NM(112), SITE(184120)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t276882, uint32_t(4)); }) : Value(array()));
Value wordy_113917 = ({ const Value t276893 = own9_113916; ({ const Value t276894[] = {Value(function(w19884, "", 1, {}, 2))}; invoke(t276893, NM(16), SITE(184122), t276894, uint32_t(1)); }); }); Value oneway_113918 = listed({limit_113905, TX(14759), Value(0.0), (over25_113914 ? get(G.C_30, NM(32), SITE(184123)) : get(G.C_30, NM(39), SITE(184124)))}); Value tank4_113919 = listed({fuel2_113909->v, FUEL0_113910, Value(0.0), (truthy(pour_113908->v) ? TX(12) : (truthy(dry6_113906) ? get(G.C_30, NM(32), SITE(184125)) : Value(0.0)))});
double over__113920 = (truthy(({ const Value t276898 = ({ const Value t276897 = ({ const Value t276896 = get(f3_113872, NM(62), SITE(184128)); !truthy(t276896) ? t276896 : Value(!truthy(inside13_113895)); }); !truthy(t276897) ? t276897 : get(self, NM(1850), SITE(184129)); }); !truthy(t276898) ? t276898 : Value(equal(get(g_113870, NM(972), SITE(184130)), Value(0.0))); })) ? (less(w_113867, Value(700.0), 0) ? (truthy(get(f3_113872, NM(137), SITE(184126))) ? 0.0 : 18.0) : (truthy(({ const Value t276895 = get(f3_113872, NM(137), SITE(184127)); !truthy(t276895) ? t276895 : Value(equal(i_113869, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113921 = (truthy(({ const Value t276906 = ({ const Value t276905 = get(f3_113872, NM(62), SITE(184135)); !truthy(t276905) ? t276905 : ({ const Value t276903 = get(get(global(NM(5), SITE(184136)), NM(6), SITE(184137)), NM(18), SITE(184138)); ({ const Value t276904[] = {TX(5117)}; invoke(t276903, NM(2097), SITE(184139), t276904, uint32_t(1)); }); }); }); !truthy(t276906) ? t276906 : get(self, NM(1603), SITE(184140)); })) ? Value(Jmin((e_113893 - 104.0), num(({ const Value t276899 = get(self, NM(1603), SITE(184131)); ({ const Value t276900[] = {({ Value t276901 = add(l_113892, Value(G.BIG_65)); add(t276901, Value((truthy(get(f3_113872, NM(137), SITE(184132))) ? 10.0 : 16.0))); }), Value((y_113888 - 11.0)), Value(e_113893), Value((y_113888 + 20.0))}; invoke(t276899, NM(710), SITE(184133), t276900, uint32_t(4)); }); })))) : ({ Value t276902 = add(l_113892, Value(G.BIG_65)); add(t276902, Value((truthy(get(f3_113872, NM(137), SITE(184134))) ? 10.0 : 16.0))); }));
Value seen4_113922 = ({ const Value t276914 = ({ const Value t276909 = get(f3_113872, NM(62), SITE(184141)); !truthy(t276909) ? t276909 : ({ const Value t276907 = get(get(global(NM(5), SITE(184142)), NM(6), SITE(184143)), NM(18), SITE(184144)); ({ const Value t276908[] = {TX(5117)}; invoke(t276907, NM(2097), SITE(184145), t276908, uint32_t(1)); }); }); }); !truthy(t276914) ? t276914 : Value(!!truthy(({ Value t276911; t276911 = ({ const Value t276912 = get(self, NM(1603), SITE(184146)); if (t276912.none()) goto L276910; ({ const Value t276913[] = {l_113892, Value((y_113888 - 14.0)), Value((num(add(l_113892, Value(G.BIG_65))) - 4.0)), Value((y_113888 + 18.0))}; invoke(t276912, NM(176), SITE(184147), t276913, uint32_t(4)); }); }); L276910: t276911; }))); });
Value inCab_113923 = ({ const Value t276919 = ({ const Value t276918 = ({ const Value t276915 = get(f3_113872, NM(62), SITE(184148)); !truthy(t276915) ? t276915 : Value(less(much2_113873, Value(3.0), 0)); }); !truthy(t276918) ? t276918 : ({ const Value t276916 = get(get(global(NM(5), SITE(184149)), NM(6), SITE(184150)), NM(18), SITE(184151)); ({ const Value t276917[] = {TX(5117)}; invoke(t276916, NM(2097), SITE(184152), t276917, uint32_t(1)); }); }); }); !truthy(t276919) ? t276919 : Value(!!truthy(get(self, NM(1603), SITE(184153)))); }); Value swift_113924 = (truthy(inCab_113923) ? Value(function(w19885, "", 0, {x_113866, seen4_113922, L0_113921, l_113892, Value(y_113888), Value(e_113893), t_113865, self}, 2)) : Value(function(w19886, "", 0, {f3_113872, seen4_113922, x_113866, t_113865, Value(e_113893), l_113892, Value(y_113888), Value(over__113920), self}, 2)));
if (truthy(get(self, NM(2540), SITE(184154)))) {
return ({ const Value t276920 = self; ({ const Value t276921[] = {x_113866, made(SHAPE(2773), {f3_113872, w_113867, h4_113868, H7_113879, Value(y_113888), l_113892, Value(e_113893), t_113865, i_113869, much2_113873, Value(prof_113876), inside13_113895, inCab_113923, swift_113924, L0_113921, Value(narrow2_113902), Value(over25_113914), lie2_113878})}; invoke(t276920, NM(1868), SITE(184155), t276921, uint32_t(2)); }); });
}
if (less(much2_113873, Value(2.0), 1)) {
return undefined;
}
Value time_113925 = glue({Value(hh_113886), TX(115), ({ const Value t276922 = Value(toStr(Value(mm_113887))); ({ const Value t276923[] = {Value(2.0), TX(10)}; invoke(t276922, NM(1203), SITE(184156), t276923, uint32_t(2)); }); })}); Value warm16_113926 = ({ const Value t276924 = G.U_21; ({ const Value t276925[] = {TX(5297), ({ const Value t276931 = ({ Value t276927; t276927 = ({ const Value t276928 = get(get(self, NM(515), SITE(184157)), NM(104), SITE(184158)); const Value t276929 = get(t276928, NM(4281), SITE(184159)); if (t276929.none()) goto L276926; ({ const Value t276930[] = {get(self, NM(515), SITE(184160)), get(self, NM(1912), SITE(184161)), get(self, NM(633), SITE(184162))}; call(t276929, t276928, t276930, uint32_t(3)); }); }); L276926: t276927; }); !t276931.none() ? t276931 : get(o_113885, NM(608), SITE(184163)); })}; invoke(t276924, NM(103), SITE(184164), t276925, uint32_t(2)); }); }); Value range3_113927 = (less(get(t_113865, NM(2628), SITE(184166)), Value(0.0), 1) ? glue({TX(14755), Value(Jround(f19868(Value((num(get(t_113865, NM(2628), SITE(184165))) * 1000.0)), mph_113871))), TX(67), len3_113904}) : TX(2)); Value RANGE0_113928 = glue({TX(14755), (long4_113907 ? TX(5450) : TX(2915)), TX(67), len3_113904}); Value high4_113929 = glue({Value(Jround((num(get(o_113885, NM(42), SITE(184167))) * (mph_113871 ? 3.2808 : 1.0)))), TX(67), ft_113903}); Value tilt2_113930 = glue({(less(up6_113889, Value(0.05), 1) ? TX(2974) : (less(up6_113889, Value((-0.05)), 0) ? TX(5096) : TX(2))), ({ const Value t276932 = Value(std::fabs(num(up6_113889))); ({ const Value t276933[] = {Value(1.0)}; invoke(t276932, NM(437), SITE(184168), t276933, uint32_t(1)); }); }), TX(2075)}); Value thirst3_113931 = (truthy(({ const Value t276939 = get(G.HUD_71, NM(2304), SITE(184171)); !truthy(t276939) ? t276939 : much2_113873; })) ? glue({TX(14760), element(({ const Value t276934[] = {t_113865}; call(G.nitrous_84, undefined, t276934, uint32_t(1)); }), 1.0), TX(2075)}) : ({ const Value t276938 = ({ Value t276936; t276936 = ({ const Value t276937 = get(self, NM(4239), SITE(184169)); if (t276937.none()) goto L276935; get(t276937, NM(39), SITE(184170)); }); L276935: t276936; }); truthy(t276938) ? t276938 : TX(2); })); Value THIRST0_113932 = ({ const Value t276942 = ({ const Value t276940 = G.U_21; ({ const Value t276941[] = {Value(88.8)}; invoke(t276940, NM(685), SITE(184172), t276941, uint32_t(1)); }); }); ({ const Value t276943[] = {regex(TX(14761), ""), TX(2902)}; invoke(t276942, NM(1662), SITE(184173), t276943, uint32_t(2)); }); }); Value low9_113933 = (truthy(dry6_113906) ? get(G.C_30, NM(32), SITE(184174)) : Value(0.0)); Value q1_113934 = ({ const Value t276944 = get(self, NM(2657), SITE(184175)); truthy(t276944) ? t276944 : Value(object()); }); double F12_113935 = (mph_113871 ? 60.0 : 100.0);
Value drinks_113936 = (((std::fabs(num(({ const Value t276947 = get(t_113865, NM(1992), SITE(184181)); truthy(t276947) ? t276947 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113934, NM(219), SITE(184182)), null)) ? listed({glue({TX(14762), Value(F12_113935), TX(67), ({ const Value t276945 = get(q1_113934, NM(219), SITE(184176)); ({ const Value t276946[] = {Value((less(get(q1_113934, NM(219), SITE(184177)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276945, NM(437), SITE(184178), t276946, uint32_t(1)); }); }), TX(2838)}), THIRST0_113932, Value(2.0), get(G.C_30, NM(39), SITE(184179))}) : listed({thirst3_113931, THIRST0_113932, Value(2.0), get(G.C_30, NM(39), SITE(184180))})); Value cabin2_113937 = listed({(less(much2_113873, Value(1.0), 1) ? ({ Arr* t276948 = array(3); t276948->push((truthy(get(S44_113915, NM(113), SITE(184185))) ? listed({glue({TX(14763), element(get(S44_113915, NM(113), SITE(184183)), 1.0), TX(67), len3_113904}), glue({TX(14764), len3_113904}), Value(1.0), get(G.C_30, NM(39), SITE(184184))}) : listed({TX(2), TX(2), Value(9.0)}))); t276948->push(listed({time_113925, TX(5452), Value(2.0), get(G.C_30, NM(39), SITE(184186))})); spread(t276948, (truthy(top__113913) ? listed({oneway_113918}) : Value(array()))); Value{t276948}; }) : (truthy(much2_113873) ? ({ Arr* t276949 = array(2); spread(t276949, wordy_113917); t276949->push(oneway_113918); Value{t276949}; }) : (truthy(trip4_113896) ? listed({listed({trip4_113896, TRIP0_113897, Value(0.0), get(G.C_30, NM(39), SITE(184187))}), oneway_113918}) : listed({listed({tilt2_113930, TX(14765), Value(3.0), Value(0.0), wedge2_113901->v}), drinks_113936, oneway_113918})))), listed({tank4_113919, (truthy(much2_113873) ? listed({thirst3_113931, THIRST0_113932, Value(3.0), get(G.C_30, NM(39), SITE(184188))}) : listed({time_113925, TX(5452), Value(3.0), get(G.C_30, NM(39), SITE(184189))})), listed({range3_113927, RANGE0_113928, Value(1.0), low9_113933})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113872, NM(62), SITE(184190)))) {
{
(void)({ const Value t276950 = TX(15); set(x_113866, NM(37), t276950, SITE(184191)); t276950; });
(void)({ const double t276951 = 5.0; set(x_113866, NM(25), Value(t276951), SITE(184192)); t276951; });
Value tilt3_114050 = listed({TX(5460), get(S44_113915, NM(675), SITE(184193)), TX(5114), get(G.C_30, NM(39), SITE(184194)), TX(5461)}); Value now5_114051 = listed({TX(5459), element(get(S44_113915, NM(219), SITE(184195)), 0.0), ({ const Value t276952 = element(get(S44_113915, NM(219), SITE(184196)), 1.0); ({ const Value t276953[] = {TX(2039), TX(2)}; invoke(t276952, NM(1662), SITE(184197), t276953, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(184198)), TX(2902)}); Value L5_114052 = (equal(much2_113873, Value(1.0)) ? ({ Arr* t276954 = array(3); t276954->push(now5_114051); spread(t276954, own9_113916); t276954->push(tilt3_114050); Value{t276954}; }) : ({ Arr* t276955 = array(3); t276955->push(now5_114051); spread(t276955, (truthy(get(S44_113915, NM(113), SITE(184200))) ? listed({get(S44_113915, NM(113), SITE(184199))}) : Value(array()))); t276955->push(listed({TX(5451), get(S44_113915, NM(507), SITE(184201)), TX(2), get(G.C_30, NM(39), SITE(184202)), TX(5452)})); Value{t276955}; })); double tight2_114053 = (equal(i_113869, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_114052, SITE(184203)), Value(1.0), 1) && ({ double t276956 = (e_113893 - num(f19888(top__113913, L5_114052, tight2_114053))); (t276956 < (num(w_113867) * (truthy(tight2_114053) ? 0.66 : (less(w_113867, Value(700.0), 0) ? (truthy(get(f3_113872, NM(137), SITE(184204))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t276957 = L5_114052; invoke(t276957, NM(79), SITE(184205), nullptr, uint32_t(0)); });
}
Box* X_114056 = box(Value((e_113893 - num(f19888(top__113913, L5_114052, tight2_114053)))));
if (truthy(top__113913)) {
{
(void)({ const Value t276958[] = {x_113866, add(X_114056->v, Value(14.0)), Value((y_113888 + 7.0)), Value(14.0), top__113913, get(S44_113915, NM(2682), SITE(184206)), Value(over25_113914)}; call(G.roundel_103, undefined, t276958, uint32_t(7)); });
(void)(X_114056->v = add(X_114056->v, Value(36.0)));
}
}
(void)({ const Value t276959 = L5_114052; ({ const Value t276960[] = {Value(function(w19890, "", 2, {x_113866, t_113865, Value(reinterpret_cast<uint64_t>(X_114056), 0), Value(y_113888), soft9_113891, Value(tight2_114053)}, 2))}; invoke(t276959, NM(21), SITE(184207), t276960, uint32_t(1)); }); });
(void)({ const Value t276961 = TX(496); set(x_113866, NM(37), t276961, SITE(184208)); t276961; });
(void)({ const double t276962 = 0.0; set(x_113866, NM(25), Value(t276962), SITE(184209)); t276962; });
}
} else {
if (truthy(({ const double t276966 = prof_113876; !truthy(t276966) ? Value(t276966) : ({ const Value t276965 = get(self, NM(478), SITE(184210)); truthy(t276965) ? t276965 : Value(!truthy(({ const Value t276963 = get(get(global(NM(5), SITE(184211)), NM(6), SITE(184212)), NM(18), SITE(184213)); ({ const Value t276964[] = {TX(1952)}; invoke(t276963, NM(2097), SITE(184214), t276964, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276967 = self; ({ const Value t276968[] = {x_113866, made(SHAPE(2235), {Value(0.0), Value(({ double t276969 = (num(h4_113868) - num(get(f3_113872, NM(434), SITE(184215)))); (t276969 - ((prof_113876 < 30.0) ? prof_113876 : (truthy(get(f3_113872, NM(434), SITE(184216))) ? 70.0 : 62.0))); })), w_113867, Value(62.0)}), get(self, NM(515), SITE(184217)), made(SHAPE(2771), {get(self, NM(1912), SITE(184218)), get(self, NM(633), SITE(184219)), Value((mph_113871 ? 16.0 : 12.0)), (mph_113871 ? TX(1110) : ({ 0.0; undefined; })), (truthy(get(f3_113872, NM(434), SITE(184220))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276967, NM(4275), SITE(184221), t276968, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t276972 = get(f3_113872, NM(137), SITE(184222)); !truthy(t276972) ? t276972 : Value(!truthy(({ const Value t276970 = self; ({ const Value t276971[] = {f3_113872}; invoke(t276970, NM(432), SITE(184223), t276971, uint32_t(1)); }); }))); }))) {
{
Value cab3_114062 = ({ const Value t276975 = ({ const Value t276973 = get(get(global(NM(5), SITE(184224)), NM(6), SITE(184225)), NM(18), SITE(184226)); ({ const Value t276974[] = {TX(5117)}; invoke(t276973, NM(2097), SITE(184227), t276974, uint32_t(1)); }); }); !truthy(t276975) ? t276975 : get(self, NM(1603), SITE(184228)); }); bool rest5_114063 = (std::fabs(num(({ const Value t276976 = get(t_113865, NM(1992), SITE(184229)); truthy(t276976) ? t276976 : Value(0.0); }))) < 4.0); Value q2_114064 = ({ const Value t276977 = get(self, NM(2657), SITE(184230)); truthy(t276977) ? t276977 : Value(object()); }); double fast_114065 = (mph_113871 ? 60.0 : 100.0);
(void)call(swift_113924, undefined, nullptr, uint32_t(0));
(void)({ const Value t276979 = ({ const Value t276978[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276978, uint32_t(2)); }); set(x_113866, NM(26), t276979, SITE(184231)); t276979; });
(void)({ const Value t276980 = TX(16); set(x_113866, NM(37), t276980, SITE(184232)); t276980; });
(void)({ const double t276981 = 5.0; set(x_113866, NM(25), Value(t276981), SITE(184233)); t276981; });

Value x02_114068 = L0_113921; Value F0_114069 = listed({fuel2_113909->v, FUEL0_113910, Value(1.0)}); Value way4_114070 = ({ Arr* t276982 = array(4); t276982->push(listed({warm16_113926, TX(14766), Value(1.0)})); t276982->push(listed({high4_113929, (mph_113871 ? TX(14767) : TX(14768)), Value(3.0), Value(0.0), peak3_113900})); t276982->push(listed({tilt2_113930, TX(14765), Value(0.0), Value(0.0), wedge2_113901->v})); spread(t276982, (truthy(trip4_113896) ? Value(array()) : listed({listed({glue({TX(14769), ({ const Value t276983 = Value(f19868(get(self, NM(2603), SITE(184234)), mph_113871)); ({ const Value t276984[] = {Value(1.0)}; invoke(t276983, NM(437), SITE(184235), t276984, uint32_t(1)); }); }), TX(67), len3_113904}), glue({TX(14770), len3_113904}), Value(2.0)})}))); Value{t276982}; });
if (truthy(cab3_114062)) {
{
(void)({ const Value t276985 = cabin2_113937; ({ const Value t276986[] = {Value(function(w19899, "", 2, {x02_114068, Value(e_113893), Value(y_113888), soft9_113891, x_113866, Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0)}, 2))}; invoke(t276985, NM(21), SITE(184236), t276986, uint32_t(1)); }); });
(void)({ const Value t276987 = TX(496); set(x_113866, NM(37), t276987, SITE(184237)); t276987; });
(void)({ const double t276988 = 0.0; set(x_113866, NM(25), Value(t276988), SITE(184238)); t276988; });
return undefined;
}
}
(void)f19892(x02_114068, e_113893, y_113888, ({ Arr* t276989 = array(3); t276989->push((truthy(trip4_113896) ? listed({trip4_113896, TRIP0_113897, Value(0.0), get(G.C_30, NM(39), SITE(184239))}) : listed({time_113925, TX(5452), Value(2.0), get(G.C_30, NM(39), SITE(184240))}))); spread(t276989, (truthy(({ const Value t276990 = pour_113908->v; truthy(t276990) ? t276990 : trip4_113896; })) ? Value(array()) : listed({F0_114069}))); t276989->push(oneway_113918); Value{t276989}; }), soft9_113891, x_113866, pour_113908, fuel2_113909, level2_113911);
(void)f19892(x02_114068, e_113893, (y_113888 + 18.0), ({ Arr* t276991 = array(3); t276991->push((truthy(pour_113908->v) ? tank4_113919 : listed({thirst3_113931, THIRST0_113932, Value(1.0), get(G.C_30, NM(39), SITE(184241))}))); spread(t276991, (!rest5_114063 ? Value(array()) : listed({listed({(!looseEqual(get(q2_114064, NM(219), SITE(184245)), null) ? glue({TX(14762), Value(fast_114065), TX(67), ({ const Value t276992 = get(q2_114064, NM(219), SITE(184242)); ({ const Value t276993[] = {Value((less(get(q2_114064, NM(219), SITE(184243)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276992, NM(437), SITE(184244), t276993, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14762), Value(fast_114065), TX(14771)}), Value(3.0)}), listed({(less(get(q2_114064, NM(13), SITE(184248)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t276994 = G.U_21; ({ const Value t276995[] = {get(q2_114064, NM(13), SITE(184246))}; invoke(t276994, NM(296), SITE(184247), t276995, uint32_t(1)); }); })}) : TX(2)), TX(14772), Value(4.0)})}))); t276991->push(listed({range3_113927, RANGE0_113928, Value(0.0), low9_113933})); Value{t276991}; }), soft9_113891, x_113866, pour_113908, fuel2_113909, level2_113911);
(void)f19892(add(l_113892, Value(over__113920)), e_113893, (y_113888 - 18.0), way4_114070, soft9_113891, x_113866, pour_113908, fuel2_113909, level2_113911);
(void)({ const Value t276996 = TX(496); set(x_113866, NM(37), t276996, SITE(184249)); t276996; });
(void)({ const double t276997 = 0.0; set(x_113866, NM(25), Value(t276997), SITE(184250)); t276997; });
return undefined;
}
}
if (truthy(({ const Value t276999 = get(f3_113872, NM(62), SITE(184251)); !truthy(t276999) ? t276999 : ({ const Value t276998 = much2_113873; truthy(t276998) ? t276998 : two11_113874; }); }))) {
{
Value q0_114094 = ({ const Value t277000 = get(self, NM(2657), SITE(184252)); truthy(t277000) ? t277000 : Value(object()); }); double fast_114095 = (mph_113871 ? 60.0 : 100.0); bool rest5_114096 = (std::fabs(num(({ const Value t277001 = get(t_113865, NM(1992), SITE(184253)); truthy(t277001) ? t277001 : Value(0.0); }))) < 4.0);
(void)call(swift_113924, undefined, nullptr, uint32_t(0));
(void)({ const Value t277003 = ({ const Value t277002[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t277002, uint32_t(2)); }); set(x_113866, NM(26), t277003, SITE(184254)); t277003; });
(void)({ const Value t277004 = TX(16); set(x_113866, NM(37), t277004, SITE(184255)); t277004; });
(void)({ const double t277005 = 5.0; set(x_113866, NM(25), Value(t277005), SITE(184256)); t277005; });
Value at19_114097 = ({ const Value t277006 = self; ({ const Value t277007[] = {f3_113872}; invoke(t277006, NM(432), SITE(184257), t277007, uint32_t(1)); }); });
if (truthy(at19_114097)) {
{
double a2_114122 = (e_113893 - 134.0); bool tiny_114123 = (over__113920 > 0.0); Value rows6_114124 = listed({listed({listed({time_113925, TX(5452), Value(1.0), get(G.C_30, NM(39), SITE(184258))}), listed({limit_113905, TX(14759), Value(0.0), (over25_113914 ? get(G.C_30, NM(32), SITE(184259)) : get(G.C_30, NM(39), SITE(184260)))})}), listed({listed({tilt2_113930, TX(14765), Value(1.0), Value(0.0), wedge2_113901->v}), listed({high4_113929, (mph_113871 ? TX(14767) : TX(14768)), Value(1.0), Value(0.0), peak3_113900})}), listed({listed({warm16_113926, TX(14766), Value(1.0)}), (truthy(trip4_113896) ? listed({trip4_113896, TRIP0_113897, Value(0.0), get(G.C_30, NM(39), SITE(184261))}) : listed({glue({TX(14769), ({ const Value t277008 = Value(f19868(get(self, NM(2603), SITE(184262)), mph_113871)); ({ const Value t277009[] = {Value(1.0)}; invoke(t277008, NM(437), SITE(184263), t277009, uint32_t(1)); }); }), TX(67), len3_113904}), glue({TX(14770), len3_113904}), Value(1.0)}))}), ((rest5_114096 && (!looseEqual(get(q0_114094, NM(219), SITE(184272)), null) || less(get(q0_114094, NM(13), SITE(184273)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_114094, NM(219), SITE(184267)), null) ? glue({TX(14762), Value(fast_114095), TX(67), ({ const Value t277010 = get(q0_114094, NM(219), SITE(184264)); ({ const Value t277011[] = {Value((less(get(q0_114094, NM(219), SITE(184265)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t277010, NM(437), SITE(184266), t277011, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14762), Value(fast_114095), TX(14771)}), Value(1.0)}), listed({(less(get(q0_114094, NM(13), SITE(184270)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277012 = G.U_21; ({ const Value t277013[] = {get(q0_114094, NM(13), SITE(184268))}; invoke(t277012, NM(296), SITE(184269), t277013, uint32_t(1)); }); })}) : TX(2)), TX(14772), Value(0.0)})}) : listed({listed({thirst3_113931, THIRST0_113932, Value(0.0), get(G.C_30, NM(39), SITE(184271))})})), listed({listed({fuel2_113909->v, FUEL0_113910, Value(0.0), (truthy(pour_113908->v) ? TX(12) : low9_113933)}), listed({range3_113927, RANGE0_113928, Value(0.0), low9_113933})})});
if (tiny_114123) {
{
const Value t277014 = listOf(rows6_114124); Value T6_114125 = element(t277014, 0.0); Value W9_114126 = element(t277014, 2.0);
(void)({ const Value t277015 = listed({element(T6_114125, 1.0)}); put(rows6_114124, Value(0.0), t277015); t277015; });
(void)({ const Value t277016 = listed({element(W9_114126, 1.0)}); put(rows6_114124, Value(2.0), t277016); t277016; });
(void)({ const Value t277017 = listed({element(W9_114126, 0.0), element(element(rows6_114124, 1.0), 0.0)}); put(rows6_114124, Value(1.0), t277017); t277017; });
(void)({ const Value t277018 = element(rows6_114124, 3.0); ({ const Value t277019[] = {element(T6_114125, 0.0)}; invoke(t277018, NM(1190), SITE(184274), t277019, uint32_t(1)); }); });
}
}
(void)({ const Value t277020 = rows6_114124; ({ const Value t277021[] = {Value(function(w19907, "", 2, {Value(y_113888), Value(tiny_114123), Value(e_113893), Value(a2_114122), L0_113921, x_113866, at19_114097, soft9_113891, range3_113927, Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0)}, 2))}; invoke(t277020, NM(21), SITE(184275), t277021, uint32_t(1)); }); });
(void)({ const Value t277022 = TX(496); set(x_113866, NM(37), t277022, SITE(184276)); t277022; });
(void)({ const double t277023 = 0.0; set(x_113866, NM(25), Value(t277023), SITE(184277)); t277023; });
return undefined;
}
}
if (truthy(inCab_113923)) {
{
(void)({ const Value t277024 = cabin2_113937; ({ const Value t277025[] = {Value(function(w19908, "", 2, {Value(y_113888), L0_113921, Value(e_113893), x_113866, at19_114097, soft9_113891, range3_113927, Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0)}, 2))}; invoke(t277024, NM(21), SITE(184278), t277025, uint32_t(1)); }); });
(void)({ const Value t277026 = TX(496); set(x_113866, NM(37), t277026, SITE(184279)); t277026; });
(void)({ const double t277027 = 0.0; set(x_113866, NM(25), Value(t277027), SITE(184280)); t277027; });
return undefined;
}
}
Value way4_114099 = ({ Arr* t277028 = array(4); t277028->push(listed({warm16_113926, TX(14766), Value(1.0)})); t277028->push(listed({high4_113929, (mph_113871 ? TX(14767) : TX(14768)), Value(3.0), Value(0.0), peak3_113900})); t277028->push(listed({tilt2_113930, TX(14765), Value(0.0), Value(0.0), wedge2_113901->v})); spread(t277028, (truthy(trip4_113896) ? Value(array()) : listed({listed({glue({TX(14769), ({ const Value t277029 = Value(f19868(get(self, NM(2603), SITE(184281)), mph_113871)); ({ const Value t277030[] = {Value(1.0)}; invoke(t277029, NM(437), SITE(184282), t277030, uint32_t(1)); }); }), TX(67), len3_113904}), glue({TX(14770), len3_113904}), Value(2.0)})}))); Value{t277028}; });
(void)f19900((y_113888 - 16.0), way4_114099, undefined, L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911);
(void)f19900(y_113888, ({ Arr* t277031 = array(3); t277031->push(listed({time_113925, TX(5452), Value(3.0), get(G.C_30, NM(39), SITE(184283))})); spread(t277031, (truthy(trip4_113896) ? listed({listed({trip4_113896, TRIP0_113897, Value(0.0), get(G.C_30, NM(39), SITE(184284))})}) : Value(array()))); t277031->push(oneway_113918); Value{t277031}; }), undefined, L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911);
(void)f19900((y_113888 + 18.0), ({ Arr* t277032 = array(4); t277032->push(listed({thirst3_113931, THIRST0_113932, Value(2.0), get(G.C_30, NM(39), SITE(184285))})); t277032->push(tank4_113919); spread(t277032, (rest5_114096 ? listed({listed({(!looseEqual(get(q0_114094, NM(219), SITE(184289)), null) ? glue({TX(14762), Value(fast_114095), TX(67), ({ const Value t277033 = get(q0_114094, NM(219), SITE(184286)); ({ const Value t277034[] = {Value((less(get(q0_114094, NM(219), SITE(184287)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t277033, NM(437), SITE(184288), t277034, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14762), Value(fast_114095), TX(14771)}), Value(4.0)}), listed({(less(get(q0_114094, NM(13), SITE(184292)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277035 = G.U_21; ({ const Value t277036[] = {get(q0_114094, NM(13), SITE(184290))}; invoke(t277035, NM(296), SITE(184291), t277036, uint32_t(1)); }); })}) : TX(2)), TX(14772), Value(5.0)})}) : Value(array()))); t277032->push(listed({range3_113927, RANGE0_113928, Value(1.0), low9_113933})); Value{t277032}; }), undefined, L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911);
(void)({ const Value t277037 = TX(496); set(x_113866, NM(37), t277037, SITE(184293)); t277037; });
(void)({ const double t277038 = 0.0; set(x_113866, NM(25), Value(t277038), SITE(184294)); t277038; });
return undefined;
}
}
Value hid_113939 = ({ const bool t277041 = (!truthy(get(f3_113872, NM(62), SITE(184295))) && !truthy(get(self, NM(478), SITE(184296)))); !t277041 ? Value(t277041) : ({ const Value t277039 = get(get(global(NM(5), SITE(184297)), NM(6), SITE(184298)), NM(18), SITE(184299)); ({ const Value t277040[] = {TX(1952)}; invoke(t277039, NM(2097), SITE(184300), t277040, uint32_t(1)); }); }); });
if (truthy(({ const Value t277044 = ({ const Value t277043 = ({ const Value t277042 = inside13_113895; !truthy(t277042) ? t277042 : much2_113873; }); !truthy(t277043) ? t277043 : Value(!truthy(get(f3_113872, NM(62), SITE(184301)))); }); !truthy(t277044) ? t277044 : get(G.HUD_71, NM(800), SITE(184302)); }))) {
{
Value says_114133 = (equal(({ Value t277049; t277049 = ({ const Value t277050 = get(self, NM(2338), SITE(184305)); if (t277050.none()) goto L277048; get(t277050, NM(532), SITE(184306)); }); L277048: t277049; }), i_113869) ? get(self, NM(2338), SITE(184303)) : ({ const Value t277047 = ({ Obj* t277045 = object(2); t277045->put(NM(532), i_113869); copyInto(t277045, ({ const Value t277046[] = {i_113869}; call(G.saying_223, undefined, t277046, uint32_t(1)); })); Value{t277045}; }); set(self, NM(2338), t277047, SITE(184304)); t277047; })); Value blind_114134 = ({ const Value t277051 = hid_113939; !truthy(t277051) ? t277051 : Value(less(global(NM(10), SITE(184307)), Value(680.0), 2)); }); Value now5_114135 = listed({TX(5459), element(get(S44_113915, NM(219), SITE(184308)), 0.0), element(get(S44_113915, NM(219), SITE(184309)), 1.0), get(G.C_30, NM(39), SITE(184310)), TX(2902)}); Value main_114136 = listed({listed({TX(5198), ({ const Value t277052[] = {get(t_113865, NM(2596), SITE(184311))}; call(G.litres_90, undefined, t277052, uint32_t(1)); }), ({ const Value t277053 = G.U_21; ({ const Value t277054[] = {TX(5324)}; invoke(t277053, NM(91), SITE(184312), t277054, uint32_t(1)); }); }), (truthy(pour_113908->v) ? TX(12) : ({ const Value t277055 = low9_113933; truthy(t277055) ? t277055 : get(G.C_30, NM(39), SITE(184313)); })), TX(2902)}), listed({TX(5449), get(S44_113915, NM(2628), SITE(184314)), len3_113904, ({ const Value t277056 = low9_113933; truthy(t277056) ? t277056 : get(G.C_30, NM(39), SITE(184315)); }), (long4_113907 ? TX(5450) : TX(2915))})});
(void)({ const Value t277057[] = {x_113866, w_113867, Value((((num(h4_113868) - num(get(f3_113872, NM(434), SITE(184316)))) - prof_113876) - 40.0)), h4_113868, Value(0.35)}; call(G.dusk_102, undefined, t277057, uint32_t(5)); });
if (!truthy(blind_114134)) {
(void)({ const Value t277058[] = {x_113866, t_113865, l_113892, Value(e_113893), Value(((num(h4_113868) - num(get(f3_113872, NM(434), SITE(184317)))) - 10.0)), says_114133, ({ Arr* t277059 = array(3); spread(t277059, main_114136); spread(t277059, (equal(much2_113873, Value(1.0)) ? ({ Arr* t277060 = array(2); spread(t277060, ({ const Value t277061[] = {({ const Value t277062 = get(self, NM(3876), SITE(184318)); invoke(t277062, NM(2444), SITE(184319), nullptr, uint32_t(0)); }), t_113865, ({ const Value t277064 = self; Value t277063 = get(t277064, NM(4276), SITE(184320)); if (!truthy(t277063)) { t277063 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t277064, NM(4276), t277063, SITE(184321)); } t277063; }), get(says_114133, NM(112), SITE(184322))}; call(G.ownOf_97, undefined, t277061, uint32_t(4)); })); t277060->push(now5_114135); Value{t277060}; }) : ({ Arr* t277065 = array(3); spread(t277065, (truthy(get(S44_113915, NM(113), SITE(184324))) ? listed({get(S44_113915, NM(113), SITE(184323))}) : Value(array()))); t277065->push(listed({TX(5451), get(S44_113915, NM(507), SITE(184325)), TX(2), get(G.C_30, NM(39), SITE(184326)), TX(5452)})); t277065->push(now5_114135); Value{t277065}; }))); spread(t277059, (truthy(get(G.HUD_71, NM(147), SITE(184329))) ? listed({listed({TX(5451), get(S44_113915, NM(507), SITE(184327)), TX(2), get(G.C_30, NM(39), SITE(184328)), TX(5452)})}) : Value(array()))); Value{t277059}; }), top__113913, Value(over25_113914), get(S44_113915, NM(2682), SITE(184330)), blind_114134}; call(G.footing_99, undefined, t277058, uint32_t(11)); });
}
if (truthy(({ const bool t277066 = !truthy(blind_114134); !t277066 ? Value(t277066) : get(G.HUD_71, NM(147), SITE(184331)); }))) {
(void)({ const Value t277067[] = {x_113866, t_113865, l_113892, Value(e_113893), Value(((num(h4_113868) - num(get(f3_113872, NM(434), SITE(184332)))) + 25.0)), ({ const Value t277069 = self; Value t277068 = get(t277069, NM(4276), SITE(184333)); if (!truthy(t277068)) { t277068 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t277069, NM(4276), t277068, SITE(184334)); } t277068; }), ({ Arr* t277070 = array(2); spread(t277070, get(says_114133, NM(112), SITE(184335))); spread(t277070, ({ const Value t277073 = ({ const Value t277071[] = {({ const Value t277072 = get(self, NM(3876), SITE(184336)); invoke(t277072, NM(2444), SITE(184337), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t277071, uint32_t(1)); }); ({ const Value t277074[] = {Value(function(w19911, "", 1, {}, 2))}; invoke(t277073, NM(16), SITE(184338), t277074, uint32_t(1)); }); })); Value{t277070}; })}; call(G.second_100, undefined, t277067, uint32_t(7)); });
}
if (truthy(({ const double t277075 = prof_113876; !truthy(t277075) ? Value(t277075) : Value(!truthy(hid_113939)); }))) {
(void)({ const Value t277076 = self; ({ const Value t277077[] = {x_113866, made(SHAPE(2235), {Value(0.0), Value(((num(h4_113868) - num(get(f3_113872, NM(434), SITE(184339)))) - prof_113876)), w_113867, Value(62.0)}), get(self, NM(515), SITE(184340)), made(SHAPE(2771), {get(self, NM(1912), SITE(184341)), get(self, NM(633), SITE(184342)), Value((mph_113871 ? 16.0 : 12.0)), (mph_113871 ? TX(1110) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t277076, NM(4275), SITE(184343), t277077, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t277079 = ({ const Value t277078 = inside13_113895; !truthy(t277078) ? t277078 : much2_113873; }); !truthy(t277079) ? t277079 : Value(!truthy(get(f3_113872, NM(62), SITE(184344)))); }))) {
{
if (!truthy(prof_113876)) {
{
double a2_114140 = (truthy(get(self, NM(1850), SITE(184345))) ? 0.84 : 0.5); double H0_114141 = (equal(much2_113873, Value(1.0)) ? 62.0 : 46.0); Value q2_114142 = ({ const Value t277080 = x_113866; ({ const Value t277081[] = {Value(0.0), Value((num(h4_113868) - H0_114141)), Value(0.0), Value(((num(h4_113868) - H0_114141) + 26.0))}; invoke(t277080, NM(301), SITE(184346), t277081, uint32_t(4)); }); });
(void)({ const Value t277082 = q2_114142; ({ const Value t277083[] = {Value(0.0), TX(5443)}; invoke(t277082, NM(45), SITE(184347), t277083, uint32_t(2)); }); });
(void)({ const Value t277084 = q2_114142; ({ const Value t277085[] = {Value(1.0), glue({TX(21), Value(a2_114140), TX(22)})}; invoke(t277084, NM(45), SITE(184348), t277085, uint32_t(2)); }); });
(void)({ const Value t277086 = q2_114142; set(x_113866, NM(27), t277086, SITE(184349)); t277086; });
(void)({ const Value t277087 = x_113866; ({ const Value t277088[] = {Value(0.0), Value((num(h4_113868) - H0_114141)), w_113867, Value(H0_114141)}; invoke(t277087, NM(46), SITE(184350), t277088, uint32_t(4)); }); });
}
}
Value F0_114138 = get(x_113866, NM(26), SITE(184351)); Value X_114139 = (truthy(({ const Value t277092 = hid_113939; !truthy(t277092) ? t277092 : ({ const Value t277090 = get(get(global(NM(5), SITE(184352)), NM(6), SITE(184353)), NM(18), SITE(184354)); ({ const Value t277091[] = {TX(3016)}; invoke(t277090, NM(2097), SITE(184355), t277091, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t277089[] = {x_113866, t_113865, l_113892, Value((num(h4_113868) - 9.0)), Value(narrow2_113902), Value(1.0)}; call(G.bigSpeed_95, undefined, t277089, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t277093 = F0_114138; set(x_113866, NM(26), t277093, SITE(184356)); t277093; });
if (truthy(hid_113939)) {
return undefined;
}
if (less(much2_113873, Value(1.0), 1)) {
(void)({ const Value t277094[] = {Value((num(h4_113868) - 10.0)), f19909(({ Arr* t277095 = array(2); spread(t277095, element(cabin2_113937, 0.0)); spread(t277095, element(cabin2_113937, 1.0)); Value{t277095}; })), X_114139}; call(lay5_113898, undefined, t277094, uint32_t(3)); });
} else {
{
(void)({ const Value t277096[] = {Value((num(h4_113868) - 24.0)), f19909(({ Arr* t277097 = array(2); t277097->push(oneway_113918); spread(t277097, wordy_113917); Value{t277097}; })), X_114139}; call(lay5_113898, undefined, t277096, uint32_t(3)); });
(void)({ const Value t277098[] = {Value((num(h4_113868) - 6.0)), f19909(element(cabin2_113937, 1.0)), X_114139}; call(lay5_113898, undefined, t277098, uint32_t(3)); });
}
}
if (truthy(prof_113876)) {
(void)({ const Value t277099 = self; ({ const Value t277100[] = {x_113866, made(SHAPE(2235), {Value(0.0), Value((num(h4_113868) - prof_113876)), w_113867, Value(62.0)}), get(self, NM(515), SITE(184357)), made(SHAPE(2774), {get(self, NM(1912), SITE(184358)), get(self, NM(633), SITE(184359)), Value((mph_113871 ? 16.0 : 12.0)), (mph_113871 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277099, NM(4275), SITE(184360), t277100, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t277101 = hid_113939; !truthy(t277101) ? t277101 : much2_113873; }))) {
return undefined;
}
if (truthy(much2_113873)) {
{
if (equal(much2_113873, Value(2.0))) {
{
if (truthy(({ const Value t277102 = pour_113908->v; truthy(t277102) ? t277102 : dry6_113906; }))) {
{
if (truthy(get(self, NM(1850), SITE(184361)))) {
{
Value q2_114143 = ({ const Value t277103 = x_113866; ({ const Value t277104[] = {Value(0.0), Value(((num(h4_113868) - prof_113876) - 46.0)), Value(0.0), Value(((num(h4_113868) - prof_113876) - 28.0))}; invoke(t277103, NM(301), SITE(184362), t277104, uint32_t(4)); }); });
(void)({ const Value t277105 = q2_114143; ({ const Value t277106[] = {Value(0.0), TX(5443)}; invoke(t277105, NM(45), SITE(184363), t277106, uint32_t(2)); }); });
(void)({ const Value t277107 = q2_114143; ({ const Value t277108[] = {Value(1.0), TX(14773)}; invoke(t277107, NM(45), SITE(184364), t277108, uint32_t(2)); }); });
(void)({ const Value t277109 = q2_114143; set(x_113866, NM(27), t277109, SITE(184365)); t277109; });
(void)({ const Value t277110 = x_113866; ({ const Value t277111[] = {Value(0.0), Value(((num(h4_113868) - prof_113876) - 46.0)), w_113867, Value(18.0)}; invoke(t277110, NM(46), SITE(184366), t277111, uint32_t(4)); }); });
(void)({ const Value t277112 = TX(14773); set(x_113866, NM(27), t277112, SITE(184367)); t277112; });
(void)({ const Value t277113 = x_113866; ({ const Value t277114[] = {Value(0.0), Value(((num(h4_113868) - prof_113876) - 28.0)), w_113867, Value(28.0)}; invoke(t277113, NM(46), SITE(184368), t277114, uint32_t(4)); }); });
}
}
(void)({ const Value t277115 = TX(16); set(x_113866, NM(37), t277115, SITE(184369)); t277115; });
(void)({ const double t277116 = 5.0; set(x_113866, NM(25), Value(t277116), SITE(184370)); t277116; });
if (truthy(pour_113908->v)) {
(void)f19883(l_113892, ((num(h4_113868) - prof_113876) - 12.0), x_113866, fuel2_113909, level2_113911);
}
if (truthy(dry6_113906)) {
{
(void)({ const Value t277118 = ({ const Value t277117 = low9_113933; truthy(t277117) ? t277117 : soft9_113891; }); set(x_113866, NM(27), t277118, SITE(184371)); t277118; });
(void)({ const Value t277119 = TX(9); set(x_113866, NM(31), t277119, SITE(184372)); t277119; });
(void)({ const Value t277120 = x_113866; ({ const Value t277121[] = {range3_113927, Value(e_113893), Value(((num(h4_113868) - prof_113876) - 12.0))}; invoke(t277120, NM(33), SITE(184373), t277121, uint32_t(3)); }); });
(void)({ const Value t277122 = TX(13); set(x_113866, NM(31), t277122, SITE(184374)); t277122; });
}
}
(void)({ const Value t277123 = TX(496); set(x_113866, NM(37), t277123, SITE(184375)); t277123; });
(void)({ const double t277124 = 0.0; set(x_113866, NM(25), Value(t277124), SITE(184376)); t277124; });
}
}
return undefined;
}
}
(void)({ const Value t277125[] = {Value(y_113888), listed({listed({time_113925, TX(5452), Value(1.0)}), listed({limit_113905, TX(14759), (over25_113914 ? get(G.C_30, NM(32), SITE(184377)) : Value(1.0))}), (truthy(pour_113908->v) ? listed({fuel2_113909->v, FUEL0_113910}) : (truthy(trip4_113896) ? listed({trip4_113896, TRIP0_113897, Value(1.0)}) : listed({thirst3_113931, THIRST0_113932}))), listed({range3_113927, RANGE0_113928, low9_113933})})}; call(lay5_113898, undefined, t277125, uint32_t(2)); });
if (truthy(prof_113876)) {
(void)({ const Value t277126 = self; ({ const Value t277127[] = {x_113866, made(SHAPE(2235), {Value(0.0), Value((num(h4_113868) - prof_113876)), w_113867, Value(prof_113876)}), get(self, NM(515), SITE(184378)), made(SHAPE(2774), {get(self, NM(1912), SITE(184379)), get(self, NM(633), SITE(184380)), Value((mph_113871 ? 16.0 : 12.0)), (mph_113871 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277126, NM(4275), SITE(184381), t277127, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113940 = (truthy(({ const Value t277135 = ({ const Value t277134 = get(f3_113872, NM(62), SITE(184385)); !truthy(t277134) ? t277134 : ({ const Value t277132 = get(get(global(NM(5), SITE(184386)), NM(6), SITE(184387)), NM(18), SITE(184388)); ({ const Value t277133[] = {TX(5117)}; invoke(t277132, NM(2097), SITE(184389), t277133, uint32_t(1)); }); }); }); !truthy(t277135) ? t277135 : get(self, NM(1603), SITE(184390)); })) ? Value(Jmin((e_113893 - 104.0), num(({ const Value t277128 = get(self, NM(1603), SITE(184382)); ({ const Value t277129[] = {l_113892, Value((y_113888 - 11.0)), Value(e_113893), Value((y_113888 + 20.0))}; invoke(t277128, NM(710), SITE(184383), t277129, uint32_t(4)); }); })))) : (truthy(({ const Value t277131 = ({ const Value t277130 = two11_113874; !truthy(t277130) ? t277130 : Value(!truthy(get(f3_113872, NM(62), SITE(184384)))); }); !truthy(t277131) ? t277131 : Value(!truthy(inside13_113895)); })) ? add(l_113892, Value((narrow2_113902 ? 72.0 : 80.0))) : l_113892));
if ((less(l1_113940, l_113892, 1) && !truthy(get(f3_113872, NM(62), SITE(184391))))) {
{
Value F0_114144 = get(x_113866, NM(26), SITE(184392));
(void)({ const Value t277136[] = {x_113866, t_113865, l_113892, Value((y_113888 + 14.5)), Value(narrow2_113902)}; call(G.bigSpeed_95, undefined, t277136, uint32_t(5)); });
(void)({ const Value t277137 = F0_114144; set(x_113866, NM(26), t277137, SITE(184393)); t277137; });
}
}
if (truthy(inside13_113895)) {
{
(void)({ const Value t277138 = cabin2_113937; ({ const Value t277139[] = {Value(function(w19912, "", 2, {lay5_113898, Value(y_113888), l1_113940}, 2))}; invoke(t277138, NM(21), SITE(184394), t277139, uint32_t(1)); }); });
if (truthy(prof_113876)) {
(void)({ const Value t277140 = self; ({ const Value t277141[] = {x_113866, made(SHAPE(2235), {Value(0.0), Value((num(h4_113868) - prof_113876)), w_113867, Value(prof_113876)}), get(self, NM(515), SITE(184395)), made(SHAPE(2774), {get(self, NM(1912), SITE(184396)), get(self, NM(633), SITE(184397)), Value((mph_113871 ? 16.0 : 12.0)), (mph_113871 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277140, NM(4275), SITE(184398), t277141, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t277142[] = {Value(y_113888), listed({listed({time_113925, TX(5452), Value(1.0)}), listed({warm16_113926, TX(14766)}), listed({high4_113929, (mph_113871 ? TX(14767) : TX(14768)), Value(0.0), peak3_113900}), listed({tilt2_113930, TX(14765), Value(0.0), wedge2_113901->v}), listed({limit_113905, TX(14759), (over25_113914 ? get(G.C_30, NM(32), SITE(184399)) : Value(1.0))}), (truthy(trip4_113896) ? listed({trip4_113896, TRIP0_113897, Value(1.0)}) : listed({glue({TX(14769), ({ const Value t277143 = Value(f19868(get(self, NM(2603), SITE(184400)), mph_113871)); ({ const Value t277144[] = {Value(1.0)}; invoke(t277143, NM(437), SITE(184401), t277144, uint32_t(1)); }); }), TX(67), len3_113904}), glue({TX(14770), len3_113904})}))}), l1_113940}; call(lay5_113898, undefined, t277142, uint32_t(3)); });
if (truthy(two11_113874)) {
{
Value q2_114147 = ({ const Value t277145 = get(self, NM(2657), SITE(184402)); truthy(t277145) ? t277145 : Value(object()); }); double fast_114148 = (mph_113871 ? 60.0 : 100.0);
(void)({ const Value t277146[] = {Value((y_113888 + 18.0)), listed({listed({fuel2_113909->v, FUEL0_113910, low9_113933}), listed({thirst3_113931, THIRST0_113932}), listed({(!looseEqual(get(q2_114147, NM(219), SITE(184406)), null) ? glue({TX(14762), Value(fast_114148), TX(67), ({ const Value t277147 = get(q2_114147, NM(219), SITE(184403)); ({ const Value t277148[] = {Value((less(get(q2_114147, NM(219), SITE(184404)), Value(99.9), 0) ? (1.0 + double((m3_113894 > 400.0))) : 0.0))}; invoke(t277147, NM(437), SITE(184405), t277148, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14762), Value(fast_114148), TX(14774), ((m3_113894 > 400.0) ? Value(8.0) : TX(2)), TX(2838)})}), listed({(less(get(q2_114147, NM(13), SITE(184409)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277149 = G.U_21; ({ const Value t277150[] = {get(q2_114147, NM(13), SITE(184407))}; invoke(t277149, NM(296), SITE(184408), t277150, uint32_t(1)); }); })}) : TX(2)), TX(14772)}), listed({(less(get(t_113865, NM(2628), SITE(184411)), Value(0.0), 1) ? glue({TX(14755), Value(Jround(f19868(Value((num(get(t_113865, NM(2628), SITE(184410))) * 1000.0)), mph_113871))), TX(67), len3_113904}) : TX(2)), glue({TX(14775), len3_113904}), low9_113933})}), l1_113940}; call(lay5_113898, undefined, t277146, uint32_t(3)); });
}
}
if (truthy(prof_113876)) {
(void)({ const Value t277151 = self; ({ const Value t277152[] = {x_113866, made(SHAPE(2235), {Value(0.0), Value((num(h4_113868) - prof_113876)), w_113867, Value(prof_113876)}), get(self, NM(515), SITE(184412)), made(SHAPE(2774), {get(self, NM(1912), SITE(184413)), get(self, NM(633), SITE(184414)), Value((mph_113871 ? 16.0 : 12.0)), (mph_113871 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277151, NM(4275), SITE(184415), t277152, uint32_t(4)); }); });
}
return undefined;
}
// level2 168872
Value w19882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113866 = c.fn->held_()[0]; const Value FUEL0_113910 = c.fn->held_()[1]; const Value t_113865 = c.fn->held_()[2];  Value X_114034 = c[0]; Value Y_114035 = c[1]; 
Value W9_114036 = get(({ const Value t277267 = x_113866; ({ const Value t277268[] = {FUEL0_113910}; invoke(t277267, NM(28), SITE(184500), t277268, uint32_t(1)); }); }), NM(29), SITE(184501));
(void)({ const Value t277269 = TX(14776); set(x_113866, NM(27), t277269, SITE(184502)); t277269; });
(void)({ const Value t277270 = x_113866; ({ const Value t277271[] = {X_114034, add(Y_114035, Value(4.0)), W9_114036, Value(2.5)}; invoke(t277270, NM(46), SITE(184503), t277271, uint32_t(4)); }); });
(void)({ const Value t277272 = TX(12); set(x_113866, NM(27), t277272, SITE(184504)); t277272; });
(void)({ const Value t277273 = x_113866; ({ const Value t277274[] = {X_114034, add(Y_114035, Value(4.0)), Value((num(W9_114036) * num(({ const Value t277275[] = {Value(({ Value t277277 = get(t_113865, NM(2596), SITE(184505)); (num(t277277) / num(({ const Value t277276 = get(self, NM(752), SITE(184506)); truthy(t277276) ? t277276 : get(t_113865, NM(2596), SITE(184507)); }))); }))}; call(G.clamp38_5600, undefined, t277275, uint32_t(1)); })))), Value(2.5)}; invoke(t277273, NM(46), SITE(184508), t277274, uint32_t(4)); }); });
return undefined;
}
// function 169079
Value w19910(const Call& c) { (void)c;     Value q2_114132 = c[0]; 
return listed({element(q2_114132, 0.0), element(q2_114132, 1.0), element(q2_114132, 3.0), element(q2_114132, 4.0)});
}
// function 169084
Value w19911(const Call& c) { (void)c;     Value c2_114137 = c[0]; 
return element(c2_114137, 0.0);
}
// down5 169558
Value w19957(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114315 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114335 = c[0]; 
if (truthy(f3_114315->v)) {
return undefined;
}
(void)(f3_114315->v = made(SHAPE(2778), {get(e_114335, NM(2575), SITE(184963)), get(e_114335, NM(2570), SITE(184964)), get(e_114335, NM(2571), SITE(184965)), get(self, NM(81), SITE(184966)), Value(false), Value(0.0), get(e_114335, NM(2570), SITE(184967)), ({ const Value t277854 = global(NM(218), SITE(184968)); invoke(t277854, NM(219), SITE(184969), nullptr, uint32_t(0)); })}));
(void)({ const bool t277855 = false; set(self, NM(4038), Value(t277855), SITE(184970)); t277855; });
return undefined;
}
// function 169589
Value w19960(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t277890 = false; set(self, NM(4038), Value(t277890), SITE(185017)); t277890; });
return undefined;
}
// on14 170317
bool f20041(Value i_114659, Value p_114649) { Globals& G = *now_; 
return (({ Value t278796 = ({ const Value t278795 = ({ Value t278793; t278793 = ({ const Value t278794 = element(get(p_114649, NM(2695), SITE(185858)), i_114659); if (t278794.none()) goto L278792; get(t278794, NM(114), SITE(185859)); }); L278792: t278793; }); truthy(t278795) ? t278795 : Value(0.0); }); less(t278796, Value(G.ON2_5641), 1); }) || !!truthy(({ Value t278798; t278798 = ({ const Value t278799 = element(get(p_114649, NM(2695), SITE(185860)), i_114659); if (t278799.none()) goto L278797; get(t278799, NM(3047), SITE(185861)); }); L278797: t278798; })));
}
// constructor 170369
Value w20045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_114667 = c[0]; 
(void)({ const Value t278815 = pad3_114667; set(self, NM(985), t278815, SITE(185867)); t278815; });
(void)({ const double t278816 = 1.0; set(self, NM(449), Value(t278816), SITE(185868)); t278816; });
(void)({ const Value t278817 = Value(array()); set(self, NM(1985), t278817, SITE(185869)); t278817; });
(void)({ const double t278818 = 0.0; set(self, NM(807), Value(t278818), SITE(185870)); t278818; });
(void)({ const double t278820 = ({ const double t278819 = 0.0; set(self, NM(4), Value(t278819), SITE(185871)); t278819; }); set(self, NM(103), Value(t278820), SITE(185872)); t278820; });
(void)({ const Value t278821 = listed({Value(0.0), Value(0.0)}); set(self, NM(2334), t278821, SITE(185873)); t278821; });
(void)({ const Value t278822 = null; set(self, NM(38), t278822, SITE(185874)); t278822; });
(void)({ const double t278823 = 0.0; set(self, NM(282), Value(t278823), SITE(185875)); t278823; });
(void)({ const double t278824 = 0.0; set(self, NM(152), Value(t278824), SITE(185876)); t278824; });
return self;
}
// gear 171038
Value w20083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186555)), NM(38), SITE(186556));
}
// function 171220
Value w20101(const Call& c) { (void)c;     Value q3_114951 = c[0]; 
return get(q3_114951, NM(1755), SITE(186889));
}
// act 172256
Value w20160(const Call& c) { (void)c;     Value x_115131 = c[0]; Value k_115132 = c[1]; Value D11_115133 = c[2]; 
if (equal(k_115132, TX(4247))) {
{
(void)({ const double t280334 = 1.0; set(get(x_115131, NM(116), SITE(187572)), NM(1899), Value(t280334), SITE(187573)); t280334; });
(void)({ const Value t280335 = D11_115133; ({ const Value t280336[] = {get(x_115131, NM(103), SITE(187574)), Value((-2.0)), TX(3051)}; invoke(t280335, NM(1085), SITE(187575), t280336, uint32_t(3)); }); });
(void)({ const Value t280337 = D11_115133; ({ const Value t280338[] = {get(x_115131, NM(103), SITE(187576)), TX(14995), TX(14996)}; invoke(t280337, NM(1152), SITE(187577), t280338, uint32_t(3)); }); });
}
}
return undefined;
}
// ask 172279
Value w20165(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(15012), TX(15013)}), listed({TX(15014), TX(15015), TX(15016)})})});
}
// then 172300
Value w20172(const Call& c) { (void)c;     Value x_115142 = c[0]; Value k_115143 = c[1]; 
return (equal(k_115143, TX(630)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3235), TX(15045), TX(15046)}), listed({TX(2650), TX(15047), TX(4260)}), listed({TX(2), TX(15048)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15049)}), listed({TX(3235), TX(15050), TX(15051)}), listed({TX(2650), TX(15052), TX(15036)})}));
}
// then 172903
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value x_115308 = c[0]; Value k_115309 = c[1]; 
return (equal(k_115309, TX(15748)) ? listed({listed({TX(15715), TX(15752), TX(15246)})}) : (equal(k_115309, TX(3143)) ? listed({listed({TX(15715), TX(15753), TX(15273)})}) : listed({listed({TX(2), (truthy(({ const Value t280461[] = {x_115308}; call(G.moved_5715, undefined, t280461, uint32_t(1)); })) ? TX(15754) : TX(15755))})})));
}
// lineId 173313
Value w20427(const Call& c) { (void)c;     Value scene3_115384 = c[0]; Value who3_115385 = c[1]; Value text2_115386 = c[2]; 
double h4_115387 = 7.0;
for (Walk t280527(add(who3_115385, text2_115386)); t280527.next();) { Value c2_115388 = t280527.now();
(void)(h4_115387 = double(u32(num(({ double t280530 = (h4_115387 * 31.0); add(Value(t280530), ({ const Value t280528 = c2_115388; ({ const Value t280529[] = {Value(0.0)}; invoke(t280528, NM(738), SITE(187935), t280529, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_115384, TX(2884), who3_115385, TX(2884), ({ const Value t280531 = Value(h4_115387); ({ const Value t280532[] = {Value(36.0)}; invoke(t280531, NM(1202), SITE(187936), t280532, uint32_t(1)); }); })});
}
// bikey 173700
Value w20463(const Call& c) { Globals& G = *now_; (void)c;     Value i_115455 = c[0]; 
return Value(equal(({ const Value t280593[] = {i_115455}; call(G.kindOf8_5780, undefined, t280593, uint32_t(1)); }), TX(776)));
}
// him 173808
Value w20481(const Call& c) { (void)c;     Value r4_115484 = c[0]; 
return (equal(get(r4_115484, NM(4348), SITE(187998)), TX(250)) ? TX(15938) : TX(15939));
}
// function 174077
Value w20551(const Call& c) { (void)c;   const Value n3_115628 = c.fn->held_()[0];  Value h4_115629 = c[0]; 
return Value(equal(get(h4_115629, NM(126), SITE(188174)), n3_115628));
}
// function 174526
Value w20638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115743 = c.fn->held_()[0];  Value c2_115744 = c[0]; 
return ({ const Value t281126 = ({ const Value t281125[] = {s2_115743, c2_115744}; call(G.fit2_5935, undefined, t281125, uint32_t(2)); }); !truthy(t281126) ? t281126 : Value((f5778(c2_115744) > 1200.0)); });
}
// text 174531
Value w20647(const Call& c) { (void)c;      
return TX(15997);
}
// title 174533
Value w20653(const Call& c) { (void)c;      
return TX(16000);
}
// cash 174662
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115791 = c[0]; Value v_115792 = c[1]; 
return ({ const Value t281214[] = {Value((less(v_115792, Value(0.0), 2) || less(get(s2_115791, NM(2121), SITE(188429)), v_115792, 3))), TX(3527)}; call(G.need2_5943, undefined, t281214, uint32_t(2)); });
}
// order 174763
Value w20728(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115849 = c[0]; Value i_115850 = c[1]; Value v_115851 = c[2]; 
(void)({ const Value t281399[] = {s2_115849}; call(G.free2_5944, undefined, t281399, uint32_t(1)); });
(void)(i_115850 = Value(num(i_115850)));
(void)({ const Value t281400[] = {({ const Value t281405 = ({ const Value t281401[] = {i_115850}; call(G.forNew_5849, undefined, t281401, uint32_t(1)); }); !truthy(t281405) ? t281405 : Value(({ Value t281404 = get(({ Value t281402 = G.CARS6_5767; element(t281402, i_115850); }), NM(2178), SITE(188573)); less(t281404, ({ const Value t281403[] = {s2_115849}; call(G.tier_5926, undefined, t281403, uint32_t(1)); }), 2); })); }), TX(16051)}; call(G.need2_5943, undefined, t281400, uint32_t(2)); });
(void)({ const Value t281406[] = {Value(less(lengthOf(get(s2_115849, NM(1516), SITE(188574)), SITE(188575)), Value(4.0), 0)), TX(16033)}; call(G.need2_5943, undefined, t281406, uint32_t(2)); });
(void)({ const Value t281407[] = {element(({ Value t281408 = G.PAINTS_371; element(t281408, i_115850); }), v_115851), TX(16052)}; call(G.need2_5943, undefined, t281407, uint32_t(2)); });
Value p_115852 = ({ const Value t281409[] = {s2_115849, i_115850}; call(G.newPrice_5848, undefined, t281409, uint32_t(2)); });
(void)({ const Value t281410[] = {s2_115849, p_115852}; call(G.cash_5946, undefined, t281410, uint32_t(2)); });
(void)f5774(s2_115849, Value((-num(p_115852))), TX(3573));
Value car3_115853 = f5776(s2_115849, i_115850, Value(0.0));
(void)({ const Value t281411 = global(NM(50), SITE(188576)); ({ const Value t281412[] = {car3_115853, made(SHAPE(2836), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115852, Value(num(v_115851)), add(({ const Value t281413[] = {s2_115849}; call(G.stamp2_5870, undefined, t281413, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(912), {get(({ Value t281414 = G.CARS6_5767; element(t281414, i_115850); }), NM(459), SITE(188577)), Value(98.0)}), glue({TX(16053), ({ const Value t281415[] = {i_115850}; call(G.carName_5773, undefined, t281415, uint32_t(1)); }), TX(2835), ({ const Value t281417 = get(element(({ Value t281416 = G.PAINTS_371; element(t281416, i_115850); }), v_115851), NM(126), SITE(188578)); invoke(t281417, NM(2208), SITE(188579), nullptr, uint32_t(0)); }), TX(16054), ({ const Value t281418[] = {i_115850, TX(3534), TX(3535)}; call(G.by2_5784, undefined, t281418, uint32_t(3)); }), TX(16055)})})}; invoke(t281411, NM(55), SITE(188580), t281412, uint32_t(2)); }); });
(void)({ const Value t281419 = get(s2_115849, NM(1516), SITE(188581)); ({ const Value t281420[] = {car3_115853}; invoke(t281419, NM(2), SITE(188582), t281420, uint32_t(1)); }); });
(void)({ Value t281423 = get(s2_115849, NM(2158), SITE(188585)); ({ const Value t281422 = add(({ const Value t281421 = get(get(s2_115849, NM(2158), SITE(188583)), NM(2362), SITE(188584)); truthy(t281421) ? t281421 : Value(0.0); }), Value(1.0)); set(t281423, NM(2362), t281422, SITE(188586)); t281422; }); });
(void)({ const Value t281424[] = {s2_115849, glue({TX(16056), ({ const Value t281425[] = {i_115850}; call(G.carName_5773, undefined, t281425, uint32_t(1)); }), TX(3788), ({ const Value t281427 = get(element(({ Value t281426 = G.PAINTS_371; element(t281426, i_115850); }), v_115851), NM(126), SITE(188587)); invoke(t281427, NM(2208), SITE(188588), nullptr, uint32_t(0)); }), TX(3039), ({ const Value t281428[] = {p_115852}; call(G.money_5756, undefined, t281428, uint32_t(1)); }), TX(16057)})}; call(G.note_5833, undefined, t281424, uint32_t(2)); });
return undefined;
}
// sell 174791
Value w20731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115860 = c[0]; Value id_115861 = c[1]; 
(void)({ const Value t281446[] = {s2_115860}; call(G.free2_5944, undefined, t281446, uint32_t(1)); });
Value c2_115862 = ({ const Value t281447[] = {s2_115860, id_115861}; call(G.own8_5871, undefined, t281447, uint32_t(2)); });
(void)({ const Value t281448[] = {Value(!truthy(({ Value t281450; t281450 = ({ const Value t281451 = c2_115862; if (t281451.none()) goto L281449; get(t281451, NM(2161), SITE(188607)); }); L281449: t281450; }))), TX(16061)}; call(G.need2_5943, undefined, t281448, uint32_t(2)); });
(void)({ const Value t281452[] = {({ const Value t281456 = ({ const Value t281453 = c2_115862; !truthy(t281453) ? t281453 : Value(!truthy(get(c2_115862, NM(2148), SITE(188608)))); }); !truthy(t281456) ? t281456 : Value(({ Value t281455 = get(c2_115862, NM(143), SITE(188609)); less(t281455, ({ const Value t281454[] = {s2_115860}; call(G.stamp2_5870, undefined, t281454, uint32_t(1)); }), 2); })); }), TX(16062)}; call(G.need2_5943, undefined, t281452, uint32_t(2)); });
(void)({ const Value t281457[] = {Value(!truthy(get(c2_115862, NM(2337), SITE(188610)))), ({ const Value t281458[] = {c2_115862}; call(G.NOTYOURS_5992, undefined, t281458, uint32_t(1)); })}; call(G.need2_5943, undefined, t281457, uint32_t(2)); });
Value v_115863 = ({ const Value t281459[] = {c2_115862, ({ const Value t281460[] = {c2_115862}; call(G.dealer_5894, undefined, t281460, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t281459, uint32_t(2)); });
(void)f5774(s2_115860, v_115863, TX(3573));
(void)({ const Value t281463 = ({ const Value t281461 = get(s2_115860, NM(1516), SITE(188611)); ({ const Value t281462[] = {Value(function(w20732, "", 1, {c2_115862}, 2))}; invoke(t281461, NM(70), SITE(188612), t281462, uint32_t(1)); }); }); set(s2_115860, NM(1516), t281463, SITE(188613)); t281463; });
(void)({ const Value t281466 = ({ const Value t281464 = get(s2_115860, NM(2166), SITE(188614)); ({ const Value t281465[] = {Value(function(w20733, "", 1, {c2_115862}, 2))}; invoke(t281464, NM(70), SITE(188615), t281465, uint32_t(1)); }); }); set(s2_115860, NM(2166), t281466, SITE(188616)); t281466; });
(void)({ const Value t281467[] = {s2_115860, ({ const Value t281468[] = {s2_115860, TX(4893), listed({glue({TX(3213), ({ const Value t281469[] = {get(c2_115862, NM(532), SITE(188617))}; call(G.the_5777, undefined, t281469, uint32_t(1)); }), TX(16063), ({ const Value t281470[] = {v_115863}; call(G.money_5756, undefined, t281470, uint32_t(1)); }), TX(16064)}), glue({({ const Value t281471[] = {get(c2_115862, NM(532), SITE(188618))}; call(G.The_5778, undefined, t281471, uint32_t(1)); }), TX(16065), ({ const Value t281472[] = {v_115863}; call(G.money_5756, undefined, t281472, uint32_t(1)); }), TX(16066)})})}; call(G.say3_5765, undefined, t281468, uint32_t(3)); })}; call(G.note_5833, undefined, t281467, uint32_t(2)); });
return undefined;
}
// runin 175023
Value w20752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115956 = c[0]; Value id_115957 = c[1]; 
(void)({ const Value t281840[] = {s2_115956}; call(G.free2_5944, undefined, t281840, uint32_t(1)); });
Value c2_115958 = ({ const Value t281841[] = {s2_115956, id_115957}; call(G.own8_5871, undefined, t281841, uint32_t(2)); });
(void)({ const Value t281842[] = {Value(!truthy(({ Value t281844; t281844 = ({ const Value t281845 = c2_115958; if (t281845.none()) goto L281843; get(t281845, NM(2161), SITE(188862)); }); L281843: t281844; }))), TX(16111)}; call(G.need2_5943, undefined, t281842, uint32_t(2)); });
(void)({ const Value t281846[] = {({ const Value t281849 = ({ const Value t281848 = c2_115958; !truthy(t281848) ? t281848 : ({ const Value t281847[] = {s2_115956, c2_115958}; call(G.ready6_5868, undefined, t281847, uint32_t(2)); }); }); !truthy(t281849) ? t281849 : Value(less(get(c2_115958, NM(1628), SITE(188863)), Value(800.0), 0)); }), TX(16111)}; call(G.need2_5943, undefined, t281846, uint32_t(2)); });
(void)({ const Value t281850[] = {s2_115956, Value(G.RUNIN_5819)}; call(G.cash_5946, undefined, t281850, uint32_t(2)); });
(void)({ const Value t281851[] = {s2_115956}; call(G.evening_5945, undefined, t281851, uint32_t(1)); });
(void)({ const Value t281852 = c2_115958; const Value t281854 = get(t281852, NM(1628), SITE(188864)); const Value t281855 = add(t281854, Value(270.0)); set(t281852, NM(1628), t281855, SITE(188865)); t281855; });
if (truthy(get(c2_115958, NM(2164), SITE(188866)))) {
(void)({ const Value t281856 = c2_115958; const Value t281858 = get(t281856, NM(2164), SITE(188867)); const Value t281859 = add(t281858, Value(270.0)); set(t281856, NM(2164), t281859, SITE(188868)); t281859; });
}
(void)({ const Value t281860[] = {c2_115958, Value(0.05)}; call(G.learn_5889, undefined, t281860, uint32_t(2)); });
(void)f5774(s2_115956, Value((-G.RUNIN_5819)), TX(54));
if (less(get(c2_115958, NM(1628), SITE(188869)), Value(800.0), 3)) {
{
(void)({ const double t281861 = 9999.0; set(c2_115958, NM(1628), Value(t281861), SITE(188870)); t281861; });
(void)({ const Value t281862[] = {s2_115956, glue({({ const Value t281863[] = {get(c2_115958, NM(532), SITE(188871))}; call(G.The_5778, undefined, t281863, uint32_t(1)); }), TX(16112), ({ const Value t281864[] = {s2_115956, TX(4769), listed({TX(16113), TX(16114), TX(16115)})}; call(G.say3_5765, undefined, t281864, uint32_t(3)); })}), TX(3062)}; call(G.note_5833, undefined, t281862, uint32_t(3)); });
}
}
return undefined;
}
// trial 175366
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116041 = c[0]; 
Value e_116042 = get(s2_116041, NM(2255), SITE(189229));
(void)({ const Value t282304[] = {({ const Value t282306 = ({ const Value t282305 = e_116042; !truthy(t282305) ? t282305 : Value(equal(get(e_116042, NM(1913), SITE(189230)), TX(3638))); }); !truthy(t282306) ? t282306 : Value(less(get(e_116042, NM(2340), SITE(189231)), Value(0.0), 1)); }), TX(16218)}; call(G.need2_5943, undefined, t282304, uint32_t(2)); });
(void)({ const Value t282307 = TX(3657); set(e_116042, NM(1230), t282307, SITE(189232)); t282307; });
(void)({ const Value t282308 = TX(969); set(e_116042, NM(1913), t282308, SITE(189233)); t282308; });
return undefined;
}
// summary 176534
Value w20860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116199 = c[0]; 
return (truthy(s2_116199) ? made(SHAPE(2848), {get(s2_116199, NM(425), SITE(189520)), get(s2_116199, NM(652), SITE(189521)), get(s2_116199, NM(2136), SITE(189522)), get(s2_116199, NM(2121), SITE(189523)), ({ const Value t282639 = get(s2_116199, NM(1516), SITE(189524)); ({ const Value t282640[] = {Value(function(w20861, "", 1, {}, 2))}; invoke(t282639, NM(16), SITE(189525), t282640, uint32_t(1)); }); }), glue({TX(3912), get(s2_116199, NM(652), SITE(189526)), TX(16273), get(s2_116199, NM(2136), SITE(189527)), TX(3039), ({ const Value t282641[] = {get(s2_116199, NM(2121), SITE(189528))}; call(G.money_5756, undefined, t282641, uint32_t(1)); }), (truthy(lengthOf(get(s2_116199, NM(1516), SITE(189531)), SITE(189532))) ? glue({TX(2835), ({ const Value t282642[] = {get(element(get(s2_116199, NM(1516), SITE(189529)), 0.0), NM(532), SITE(189530))}; call(G.ours2_5776, undefined, t282642, uint32_t(1)); })}) : TX(16274)), (truthy(({ const Value t282645[] = {s2_116199}; call(G.place6_5999, undefined, t282645, uint32_t(1)); })) ? glue({TX(3039), ({ const Value t282643[] = {({ const Value t282644[] = {s2_116199}; call(G.place6_5999, undefined, t282644, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282643, uint32_t(1)); })}) : TX(2)), TX(2884)})}) : null);
}
// base9 176618
Value w20879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116235 = c[0]; 
return ({ Arr* t282710 = array(3); t282710->push(listed({TX(3965), ({ const Value t282711[] = {get(s2_116235, NM(2121), SITE(189630))}; call(G.money_5756, undefined, t282711, uint32_t(1)); })})); t282710->push(listed({TX(3125), Value(toStr(get(s2_116235, NM(2188), SITE(189631))))})); spread(t282710, (truthy(get(s2_116235, NM(2190), SITE(189634))) ? listed({listed({TX(16300), ({ const Value t282712[] = {get(get(s2_116235, NM(2190), SITE(189632)), NM(12), SITE(189633))}; call(G.money_5756, undefined, t282712, uint32_t(1)); })})}) : Value(array()))); Value{t282710}; });
}
// function 176641
Value w20903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116275 = c[0]; 
return ({ const Value t282893[] = {get(c2_116275, NM(532), SITE(189838))}; call(G.roadable_5843, undefined, t282893, uint32_t(1)); });
}
// lose 176872
Value w21034(const Call& c) { (void)c;     Value s2_116532 = c[0]; Value n3_116533 = c[1]; 
(void)({ Value t284112 = get(s2_116532, NM(2212), SITE(191063)); ({ const Value t284111 = ({ const Value t284109 = ({ const Value t284108 = get(get(s2_116532, NM(2212), SITE(191060)), NM(1485), SITE(191061)); truthy(t284108) ? t284108 : Value(array()); }); ({ const Value t284110[] = {Value(function(w21035, "", 1, {n3_116533}, 2))}; invoke(t284109, NM(70), SITE(191062), t284110, uint32_t(1)); }); }); set(t284112, NM(1485), t284111, SITE(191064)); t284111; }); });
return undefined;
}
// leave 177010
Value w21073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t284332 = get(self, NM(3876), SITE(191340)); needObject(t284332); Value S44_116617 = get(t284332, NM(863), SITE(191341)); Value host5_116618 = get(t284332, NM(2428), SITE(191342)); Value r4_116619 = get(S44_116617, NM(654), SITE(191343)); Value t_116620 = get(host5_116618, NM(219), SITE(191344));
if (truthy(({ const bool t284333 = !truthy(r4_116619); t284333 ? Value(t284333) : get(r4_116619, NM(143), SITE(191345)); }))) {
return undefined;
}
if (truthy(get(r4_116619, NM(762), SITE(191346)))) {
{
Value q2_116621 = ({ const Value t284334 = self; ({ const Value t284335[] = {r4_116619, t_116620}; invoke(t284334, NM(4374), SITE(191347), t284335, uint32_t(2)); }); });
(void)({ const bool t284336 = true; set(r4_116619, NM(143), Value(t284336), SITE(191348)); t284336; });
if (truthy(q2_116621)) {
(void)({ const Value t284337 = self; ({ const Value t284338[] = {r4_116619, q2_116621}; invoke(t284337, NM(674), SITE(191349), t284338, uint32_t(2)); }); });
}
(void)({ const Value t284339 = get(self, NM(3876), SITE(191350)); invoke(t284339, NM(4376), SITE(191351), nullptr, uint32_t(0)); });
return ({ const Value t284340 = self; invoke(t284340, NM(40), SITE(191352), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_116619, NM(670), SITE(191353)))) {
{
(void)({ const Value t284341 = self; ({ const Value t284342[] = {r4_116619, t_116620}; invoke(t284341, NM(1973), SITE(191354), t284342, uint32_t(2)); }); });
Value km_116622 = ({ const Value t284343 = self; ({ const Value t284344[] = {r4_116619}; invoke(t284343, NM(57), SITE(191355), t284344, uint32_t(1)); }); });
if (truthy(({ const bool t284351 = ((less(km_116622, Value(0.3), 1) || less(get(r4_116619, NM(2321), SITE(191356)), Value(0.2), 1)) || (({ Value t284345 = get(r4_116619, NM(4377), SITE(191357)); !equal(t284345, ({ 0.0; undefined; })); }) && ({ Value t284346 = get(t_116620, NM(2001), SITE(191358)); less(t284346, Value((num(get(get(r4_116619, NM(1146), SITE(191359)), NM(2001), SITE(191360))) - 1.0)), 0); }))); t284351 ? Value(t284351) : ({ const Value t284350 = ({ const Value t284349 = ({ const Value t284347[] = {get(get(r4_116619, NM(1146), SITE(191361)), NM(532), SITE(191362))}; call(G.doomOf_133, undefined, t284347, uint32_t(1)); }); !truthy(t284349) ? t284349 : ({ const Value t284348[] = {get(get(self, NM(3876), SITE(191363)), NM(863), SITE(191364)), r4_116619}; call(G.settled_6034, undefined, t284348, uint32_t(2)); }); }); !truthy(t284350) ? t284350 : Value(less(get(t_116620, NM(2008), SITE(191365)), Value(0.0), 2)); }); }))) {
(void)({ const Value t284352 = self; ({ const Value t284353[] = {r4_116619, made(SHAPE(2921), {km_116622, get(r4_116619, NM(2321), SITE(191366)), get(r4_116619, NM(2263), SITE(191367)), get(r4_116619, NM(4377), SITE(191368)), Value((truthy(get(r4_116619, NM(126), SITE(191371))) ? ({ Value t284354 = get(r4_116619, NM(203), SITE(191369)); (num(t284354) / num(get(r4_116619, NM(126), SITE(191370)))); }) : 0.0)), get(t_116620, NM(2001), SITE(191372)), get(t_116620, NM(2008), SITE(191373)), get(t_116620, NM(1845), SITE(191374)), Value((less(get(t_116620, NM(2154), SITE(191375)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116620, NM(2260), SITE(191376)), Value(0.0), 1)), ({ Arr* t284355 = array(1); spread(t284355, get(r4_116619, NM(2138), SITE(191377))); Value{t284355}; }), get(self, NM(104), SITE(191378))})}; invoke(t284352, NM(674), SITE(191379), t284353, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t284359 = !truthy(get(r4_116619, NM(2251), SITE(191380))); !t284359 ? Value(t284359) : ({ const bool t284358 = less(get(t_116620, NM(1913), SITE(191381)), Value(1.0), 3); t284358 ? Value(t284358) : ({ const Value t284356 = self; ({ const Value t284357[] = {r4_116619, t_116620}; invoke(t284356, NM(159), SITE(191382), t284357, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t284360 = self; ({ const Value t284361[] = {r4_116619, ({ const Value t284362 = self; ({ const Value t284363[] = {t_116620}; invoke(t284362, NM(2087), SITE(191383), t284363, uint32_t(1)); }); })}; invoke(t284360, NM(674), SITE(191384), t284361, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t284368 = ({ const Value t284364 = get(r4_116619, NM(670), SITE(191385)); !truthy(t284364) ? t284364 : Value(!truthy(get(r4_116619, NM(2251), SITE(191386)))); }); !truthy(t284368) ? t284368 : ({ Value t284366; t284366 = ({ const Value t284367 = get(r4_116619, NM(147), SITE(191387)); if (t284367.none()) goto L284365; get(t284367, NM(1628), SITE(191388)); }); L284365: t284366; }); }))) {
(void)({ const Value t284369 = (truthy(get(get(r4_116619, NM(147), SITE(191389)), NM(104), SITE(191390))) ? TX(16738) : TX(16739)); set(_Runs_116557->v, NM(1642), t284369, SITE(191391)); t284369; });
}
(void)({ const bool t284370 = true; set(r4_116619, NM(143), Value(t284370), SITE(191392)); t284370; });
(void)({ const Value t284371 = self; invoke(t284371, NM(40), SITE(191393), nullptr, uint32_t(0)); });
return undefined;
}
// set8 177173
Value f21091(double k_116677, Value v_116678, Value host5_116674) { 
return ({ const Value t284594 = host5_116674; ({ const Value t284595[] = {TX(3010), made(SHAPE(1211), {Value(k_116677), v_116678})}; invoke(t284594, NM(2539), SITE(191688), t284595, uint32_t(2)); }); });
}
// LOW 177294
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6050);
}
// function 178369
Value w21218(const Call& c) { (void)c;     Value c2_117008 = c[0]; 
if (truthy(({ Value t285432; t285432 = ({ const Value t285433 = get(get(c2_117008, NM(103), SITE(192610)), NM(1577), SITE(192611)); if (t285433.none()) goto L285431; ({ const Value t285434[] = {TX(4216)}; invoke(t285433, NM(443), SITE(192612), t285434, uint32_t(1)); }); }); L285431: t285432; }))) {
return undefined;
}
(void)({ const Value t285435 = get(c2_117008, NM(1621), SITE(192613)); ({ const Value t285436[] = {get(c2_117008, NM(7), SITE(192614)), made(SHAPE(2935), {Value((1200.0 + (900.0 * std::sin((num(get(c2_117008, NM(174), SITE(192615))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t285435, NM(4186), SITE(192616), t285436, uint32_t(2)); }); });
return undefined;
}
// swing2 178440
Value w21227(const Call& c) { (void)c;     Value t_117027 = c[0]; Value from4_117028 = c[1]; 
return Value((-std::cos(((num(t_117027) - num(from4_117028)) * 9.0))));
}
// function 178457
Value w21234(const Call& c) { (void)c;   const Value k_117046 = c.fn->held_()[0]; const Value dB_117047 = c.fn->held_()[1]; const Value at19_117048 = c.fn->held_()[2];  Value t_117049 = c[0]; 
return listed({t_117049, k_117046, dB_117047, at19_117048});
}
// kettle 178524
Value w21263(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6126;
}
// function 179304
Value w21344(const Call& c) { (void)c;     Value c2_117272 = c[0]; 
return ({ const Value t286109 = c2_117272; ({ const Value t286110[] = {TX(4257), Value(function(w21345, "", 1, {c2_117272}, 2))}; invoke(t286109, NM(2445), SITE(193045), t286110, uint32_t(2)); }); });
}
// function 179666
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117476 = c[0]; 
const Value t286565 = c2_117476; needObject(t286565); Value P15_117477 = get(t286565, NM(892), SITE(193421)); Value w_117478 = ({ const Value t286566[] = {TX(3160), get(P15_117477, NM(690), SITE(193422))}; construct(G.Way2_6083, t286566, uint32_t(2)); });
(void)({ const Value t286575 = ({ const Value t286573 = ({ const Value t286571 = ({ const Value t286569 = ({ const Value t286567 = w_117478; ({ const Value t286568[] = {Value(1.0)}; invoke(t286567, NM(169), SITE(193423), t286568, uint32_t(1)); }); }); ({ const Value t286570[] = {TX(509), Value(3.4), made(SHAPE(2950), {made(SHAPE(1709), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4248)})}; invoke(t286569, NM(1140), SITE(193424), t286570, uint32_t(3)); }); }); ({ const Value t286572[] = {TX(4670), Value(2.4), made(SHAPE(1041), {made(SHAPE(2951), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t286571, NM(1140), SITE(193425), t286572, uint32_t(3)); }); }); ({ const Value t286574[] = {TX(1265), Value(1.6)}; invoke(t286573, NM(1140), SITE(193426), t286574, uint32_t(2)); }); }); invoke(t286575, NM(101), SITE(193427), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117478, NM(174), SITE(193428)), listed({listed({Value(4.0), TX(3160), TX(16961)})}), ({ const Value t286576 = G.RING_6161; ({ const Value t286577[] = {Value(function(w21422, "", 1, {}, 2))}; invoke(t286576, NM(16), SITE(193429), t286577, uint32_t(1)); }); }), Value(function(w21423, "at", 1, {w_117478, P15_117477}, 2))});
}
// lift 179765
Value w21478(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6184;
}
// on6 180293
Value w21526(const Call& c) { (void)c;     Value t_117633 = c[0]; Value a2_117634 = c[1]; Value b_117635 = c[2]; 
return Value((less(t_117633, a2_117634, 3) && less(t_117633, b_117635, 0)));
}
// function 181531
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118035 = c[0]; 
return ({ const Value t288306[] = {p3_118035, Value(1.0)}; call(G.lying_2438, undefined, t288306, uint32_t(2)); });
}
// function 183359
Value w21855(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118485 = c[0]; 
return ({ const Value t289171[] = {p2_118485}; call(G.creeper_2444, undefined, t289171, uint32_t(1)); });
}
// hold 184352
Value w22032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118965 = c[0]; Value on14_118966 = c[1]; Value t290548 = c[2]; if (t290548.undef()) t290548 = Value(0.5); Value at19_118967 = t290548; 
Value h4_118968 = element(get(self, NM(1576), SITE(196402)), k_118965);
if (truthy(({ const Value t290553 = on14_118966; !truthy(t290553) ? t290553 : Value(!truthy(({ const Value t290552 = ({ const Value t290549 = h4_118968; !truthy(t290549) ? t290549 : Value(!truthy(get(h4_118968, NM(1144), SITE(196403)))); }); !truthy(t290552) ? t290552 : ({ const Value t290550 = get(self, NM(1482), SITE(196404)); ({ const Value t290551[] = {h4_118968}; invoke(t290550, NM(84), SITE(196405), t290551, uint32_t(1)); }); }); }))); }))) {
{
Value v_118969 = ({ const Value t290554 = self; ({ const Value t290555[] = {k_118965, Value(0.0), at19_118967}; invoke(t290554, NM(1112), SITE(196406), t290555, uint32_t(3)); }); });
if (truthy(v_118969)) {
{
(void)({ const double t290556 = 1.0; set(get(v_118969, NM(171), SITE(196407)), NM(1316), Value(t290556), SITE(196408)); t290556; });
(void)({ const Value t290557 = v_118969; put(get(self, NM(1576), SITE(196409)), k_118965, t290557); t290557; });
}
}
}
} else {
if (truthy(({ const bool t290558 = !truthy(on14_118966); !t290558 ? Value(t290558) : h4_118968; }))) {
{
(void)eraseAt(get(self, NM(1576), SITE(196410)), k_118965);
if (truthy(({ const Value t290559 = get(self, NM(1482), SITE(196411)); ({ const Value t290560[] = {h4_118968}; invoke(t290559, NM(84), SITE(196412), t290560, uint32_t(1)); }); }))) {
{
(void)({ const Value t290561 = self; ({ const Value t290562[] = {h4_118968, Value(0.05)}; invoke(t290561, NM(1131), SITE(196413), t290562, uint32_t(2)); }); });
if (equal(on14_118966, null)) {
return undefined;
}
(void)({ const Value t290563 = self; ({ const Value t290564[] = {add(k_118965, TX(3561)), Value(0.0), at19_118967}; invoke(t290563, NM(1112), SITE(196414), t290564, uint32_t(3)); }); });
(void)({ const Value t290565 = self; ({ const Value t290566[] = {TX(1589), Value((-2.0)), at19_118967, Value(function(w22033, "", 0, {}, 2))}; invoke(t290565, NM(1112), SITE(196415), t290566, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 184512
Value w22056(const Call& c) { (void)c;     Value p2_119020 = c[0]; 
(void)({ const Value t290799 = p2_119020; ({ const Value t290800[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17307), Value(1.0)}; invoke(t290799, NM(61), SITE(196662), t290800, uint32_t(6)); }); });
(void)({ const Value t290801 = p2_119020; ({ const Value t290802[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17307), Value(1.0)}; invoke(t290801, NM(61), SITE(196663), t290802, uint32_t(6)); }); });
return undefined;
}
// function 184545
Value w22059(const Call& c) { (void)c;   const Value a2_119034 = c.fn->held_()[0]; const Value r4_119027 = c.fn->held_()[1];  Value b_119035 = c[0]; 
return Value((less(a2_119034, b_119035, 0) && less(get(r4_119027, NM(125), SITE(196794)), b_119035, 3)));
}
// function 185110
Value w22170(const Call& c) { (void)c;   const Value next3_119348 = c.fn->held_()[0];  Value c3_119359 = c[0]; 
return Value((!truthy(get(c3_119359, NM(2182), SITE(197889))) && !truthy(({ const Value t292034 = get(next3_119348, NM(1516), SITE(197890)); ({ const Value t292035[] = {Value(function(w22171, "", 1, {c3_119359}, 2))}; invoke(t292034, NM(73), SITE(197891), t292035, uint32_t(1)); }); }))));
}
// play 185729
Value w22274(const Call& c) { (void)c;   const Value d_119620 = c.fn->held_()[0];  Value c2_119621 = c[0]; 
return f6748(c2_119621, d_119620);
}
// base 186537
Value w22389(const Call& c) { Globals& G = *now_; (void)c;     Value p_120072 = c[0]; Value b_120073 = c[1]; 
Value R6_120074 = ({ const Value t293703[] = {Value(59.0)}; call(G.rng7_6443, undefined, t293703, uint32_t(1)); });
(void)({ const Value t293704[] = {p_120072, b_120073}; call(G.sky_6454, undefined, t293704, uint32_t(2)); });

(void)f22390((-9.9), 5.3, 6.4, TX(17574), TX(17575), TX(17093), p_120072);
(void)f22390(4.6, 5.6, 5.9, TX(17576), TX(17577), TX(17578), p_120072);
(void)({ const Value t293705 = p_120072; ({ const Value t293706[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17579), Value(0.0)}; invoke(t293705, NM(61), SITE(199019), t293706, uint32_t(6)); }); });
{ double y_120085 = 0.1; double i_120086 = 0.0;
for (; (y_120085 < 7.6); (void)(y_120085 = (y_120085 + 0.42)), (i_120086 = (i_120086 + 1.0))) {
{
(void)({ const Value t293708 = p_120072; ({ const Value t293709[] = {listed({listed({Value((-4.6)), Value(y_120085)}), listed({Value(4.6), Value(y_120085)})}), TX(17580), Value(0.018)}; invoke(t293708, NM(117), SITE(199020), t293709, uint32_t(3)); }); });
{ double a2_120087 = ((-4.6) + (double(i32(i_120086) & i32(1.0)) * 0.5));
for (; (a2_120087 < 4.6); (void)(a2_120087 = (a2_120087 + 1.0))) {
{
(void)({ const Value t293711 = p_120072; ({ const Value t293712[] = {listed({listed({Value(a2_120087), Value(y_120085)}), listed({Value(a2_120087), Value((y_120085 + 0.42))})}), TX(17581), Value(0.014)}; invoke(t293711, NM(117), SITE(199021), t293712, uint32_t(3)); }); });
if (less(call(R6_120074, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t293713 = p_120072; ({ const Value t293714[] = {Value(a2_120087), Value(y_120085), Value(1.0), Value(0.42), (less(call(R6_120074, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17582) : TX(956)), Value(0.0)}; invoke(t293713, NM(61), SITE(199022), t293714, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t293715 = p_120072; ({ const Value t293716[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17583)}; invoke(t293715, NM(61), SITE(199023), t293716, uint32_t(5)); }); });
(void)({ const Value t293717 = p_120072; ({ const Value t293718[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17584)}; invoke(t293717, NM(61), SITE(199024), t293718, uint32_t(5)); }); });
(void)({ const Value t293719 = p_120072; ({ const Value t293720[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17584)}; invoke(t293719, NM(61), SITE(199025), t293720, uint32_t(5)); }); });
for (Walk t293721(listed({Value((-3.75)), Value(2.35)})); t293721.next();) { Value a2_120088 = t293721.now();
{
(void)({ const Value t293722 = p_120072; ({ const Value t293723[] = {Value((num(a2_120088) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17584)}; invoke(t293722, NM(61), SITE(199026), t293723, uint32_t(5)); }); });
(void)({ const Value t293724 = p_120072; ({ const Value t293725[] = {a2_120088, Value(1.08), Value(1.4), Value(1.6), TX(17585), Value(1.0), Value(0.0), Value(0.03)}; invoke(t293724, NM(61), SITE(199027), t293725, uint32_t(8)); }); });
{ double q2_120089 = 0.2;
for (; (q2_120089 < 1.4); (void)(q2_120089 = (q2_120089 + 0.2))) {
(void)({ const Value t293727 = p_120072; ({ const Value t293728[] = {listed({listed({add(a2_120088, Value(q2_120089)), Value(1.08)}), listed({add(a2_120088, Value(q2_120089)), Value(2.68)})}), TX(17586), Value(0.035)}; invoke(t293727, NM(117), SITE(199028), t293728, uint32_t(3)); }); });
} }
(void)({ const Value t293729 = p_120072; ({ const Value t293730[] = {listed({listed({a2_120088, Value(1.9)}), listed({add(a2_120088, Value(1.4)), Value(1.9)})}), TX(17586), Value(0.035)}; invoke(t293729, NM(117), SITE(199029), t293730, uint32_t(3)); }); });
}
}
for (Walk t293731(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t293731.next();) { Value a2_120090 = t293731.now();
{
(void)({ const Value t293732 = p_120072; ({ const Value t293733[] = {Value((num(a2_120090) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17584)}; invoke(t293732, NM(61), SITE(199030), t293733, uint32_t(5)); }); });
(void)({ const Value t293734 = p_120072; ({ const Value t293735[] = {a2_120090, Value(4.55), Value(0.88), Value(1.7), TX(17585), Value(1.0), Value(0.0), Value(0.03)}; invoke(t293734, NM(61), SITE(199031), t293735, uint32_t(8)); }); });
(void)({ const Value t293736 = p_120072; ({ const Value t293737[] = {listed({listed({add(a2_120090, Value(0.44)), Value(4.55)}), listed({add(a2_120090, Value(0.44)), Value(6.25)})}), TX(17587), Value(0.04)}; invoke(t293736, NM(117), SITE(199032), t293737, uint32_t(3)); }); });
(void)({ const Value t293738 = p_120072; ({ const Value t293739[] = {listed({listed({a2_120090, Value(5.5)}), listed({add(a2_120090, Value(0.88)), Value(5.5)})}), TX(17587), Value(0.04)}; invoke(t293738, NM(117), SITE(199033), t293739, uint32_t(3)); }); });
}
}
for (Walk t293740(listed({Value((-1.62)), Value(1.18)})); t293740.next();) { Value a2_120091 = t293740.now();
{
(void)({ const Value t293741 = p_120072; ({ const Value t293742[] = {a2_120091, Value(0.3), Value(0.44), Value(2.42), ({ const Value t293743 = p_120072; ({ const Value t293744[] = {a2_120091, Value(0.0), add(a2_120091, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17583)}), listed({Value(0.4), TX(17588)}), listed({Value(1.0), TX(17583)})}; invoke(t293743, NM(127), SITE(199034), t293744, uint32_t(7)); }); })}; invoke(t293741, NM(61), SITE(199035), t293742, uint32_t(5)); }); });
(void)({ const Value t293745 = p_120072; ({ const Value t293746[] = {Value((num(a2_120091) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17589)}; invoke(t293745, NM(61), SITE(199036), t293746, uint32_t(5)); }); });
(void)({ const Value t293747 = p_120072; ({ const Value t293748[] = {Value((num(a2_120091) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17589)}; invoke(t293747, NM(61), SITE(199037), t293748, uint32_t(5)); }); });
}
}
(void)({ const Value t293749 = p_120072; ({ const Value t293750[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17590)}; invoke(t293749, NM(61), SITE(199038), t293750, uint32_t(5)); }); });
for (Walk t293751(listed({Value((-0.98)), Value(0.06)})); t293751.next();) { Value a2_120092 = t293751.now();
{
(void)({ const Value t293752 = p_120072; ({ const Value t293753[] = {a2_120092, Value(0.24), Value(0.92), Value(2.3), TX(17591)}; invoke(t293752, NM(61), SITE(199039), t293753, uint32_t(5)); }); });
for (Walk t293754(listed({Value(0.4), Value(1.2)})); t293754.next();) { Value y_120093 = t293754.now();
(void)({ const Value t293755 = p_120072; ({ const Value t293756[] = {add(a2_120092, Value(0.14)), y_120093, Value(0.64), Value(0.66), TX(17592), TX(17593), Value(0.0), Value(0.014)}; invoke(t293755, NM(61), SITE(199040), t293756, uint32_t(8)); }); });
}
(void)({ const Value t293757 = p_120072; ({ const Value t293758[] = {add(a2_120092, Value((less(a2_120092, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17594)}; invoke(t293757, NM(171), SITE(199041), t293758, uint32_t(4)); }); });
}
}
(void)({ const Value t293759 = p_120072; ({ const Value t293760[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17595)}; invoke(t293759, NM(61), SITE(199042), t293760, uint32_t(5)); }); });
(void)({ const Value t293761 = p_120072; ({ const Value t293762[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17589)}; invoke(t293761, NM(61), SITE(199043), t293762, uint32_t(5)); }); });
(void)({ const Value t293763 = p_120072; ({ const Value t293764[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17596), TX(4162), Value(0.03), Value(0.035)}; invoke(t293763, NM(61), SITE(199044), t293764, uint32_t(8)); }); });
(void)({ const Value t293765 = p_120072; ({ const Value t293766[] = {element(b_120073, 0.0), Value((-0.12)), Value(({ Value t293767 = element(b_120073, 1.0); (num(t293767) - num(element(b_120073, 0.0))); })), Value(0.24), TX(17597), Value(0.0)}; invoke(t293765, NM(61), SITE(199045), t293766, uint32_t(6)); }); });
{ double a2_120094 = std::floor(num(element(b_120073, 0.0)));
for (; ({ double t293769 = a2_120094; less(Value(t293769), element(b_120073, 1.0), 0); }); (void)(a2_120094 = (a2_120094 + 0.8))) {
(void)({ const Value t293770 = p_120072; ({ const Value t293771[] = {listed({listed({Value(a2_120094), Value((-0.12))}), listed({Value((a2_120094 + 0.06)), Value(0.12)})}), TX(17598), Value(0.014)}; invoke(t293770, NM(117), SITE(199046), t293771, uint32_t(3)); }); });
} }
(void)({ const Value t293772 = p_120072; ({ const Value t293773[] = {element(b_120073, 0.0), Value((-0.26)), Value(({ Value t293774 = element(b_120073, 1.0); (num(t293774) - num(element(b_120073, 0.0))); })), Value(0.15), TX(17599), Value(1.0)}; invoke(t293772, NM(61), SITE(199047), t293773, uint32_t(6)); }); });
(void)({ const Value t293775[] = {p_120072, b_120073, Value((-0.26)), TX(17529), TX(17600), R6_120074, Value(16.0)}; call(G.wet6_6455, undefined, t293775, uint32_t(7)); });
(void)({ const Value t293776[] = {p_120072, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6456, undefined, t293776, uint32_t(2)); });
{ double a2_120095 = (std::floor((num(element(b_120073, 0.0)) / 3.0)) * 3.0);
for (; ({ double t293778 = a2_120095; less(Value(t293778), element(b_120073, 1.0), 0); }); (void)(a2_120095 = (a2_120095 + 3.0))) {
(void)({ const Value t293779 = p_120072; ({ const Value t293780[] = {listed({listed({Value(a2_120095), Value((-1.92))}), listed({Value((a2_120095 + 1.5)), Value((-1.92))}), listed({Value((a2_120095 + 1.46)), Value((-2.06))}), listed({Value((a2_120095 - 0.06)), Value((-2.06))})}), TX(17601), Value(0.0)}; invoke(t293779, NM(124), SITE(199048), t293780, uint32_t(3)); }); });
} }
if (less(element(b_120073, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t293781 = p_120072; ({ const Value t293782[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1885), Value(0.1)}; invoke(t293781, NM(496), SITE(199049), t293782, uint32_t(3)); }); });
(void)({ const Value t293783 = p_120072; ({ const Value t293784[] = {TX(17602), TX(1843)}; invoke(t293783, NM(473), SITE(199050), t293784, uint32_t(2)); }); });
(void)({ const Value t293785 = p_120072; ({ const Value t293786[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17460)}; invoke(t293785, NM(124), SITE(199051), t293786, uint32_t(2)); }); });
}
}
(void)({ const Value t293787 = p_120072; ({ const Value t293788[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1885), Value(0.1)}; invoke(t293787, NM(496), SITE(199052), t293788, uint32_t(3)); }); });
(void)({ const Value t293789 = p_120072; ({ const Value t293790[] = {TX(17603), TX(1843)}; invoke(t293789, NM(473), SITE(199053), t293790, uint32_t(2)); }); });
(void)({ const Value t293791 = p_120072; ({ const Value t293792[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17460)}; invoke(t293791, NM(124), SITE(199054), t293792, uint32_t(2)); }); });
return undefined;
}
// st4 186661
Value w22404(const Call& c) { Globals& G = *now_; (void)c;     Value t_120140 = c[0]; Value a2_120141 = c[1]; Value b_120142 = c[2]; 
return ({ const Value t293915[] = {Value(({ double t293916 = (num(t_120140) - num(a2_120141)); (t293916 / (num(b_120142) - num(a2_120141))); }))}; call(G.ease29_6497, undefined, t293915, uint32_t(1)); });
}
// function 187532
Value w22500(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const Value col_120609 = c.fn->held_()[2]; const Value line10_120610 = c.fn->held_()[3]; const double rot_120586 = num(c.fn->held_()[4]);  Value p_120611 = c[0]; 
return ({ const Value t295240 = p_120611; ({ const Value t295241[] = {Value(0.0), Value(0.0), Value(function(w22501, "", 1, {Value(w_120584), Value(h4_120585), col_120609, line10_120610}, 2)), Value(rot_120586)}; invoke(t295240, NM(638), SITE(200335), t295241, uint32_t(4)); }); });
}
// function 188310
Value w22614(const Call& c) { (void)c;   const Value t_120991 = c.fn->held_()[0]; const Value P15_120992 = c.fn->held_()[1];  Value q2_121029 = c[0]; 
return listed({Value(({ double t296325 = (num(t_120991) - num(get(P15_120992, NM(1326), SITE(201088)))); (t296325 - num(element(q2_121029, 0.0))); })), q2_121029});
}
// back 189721
Value w22833(const Call& c) { Globals& G = *now_; (void)c;     Value p_121719 = c[0]; 
(void)({ const Value t298093[] = {p_121719, Value(1.5), Value(0.42)}; call(G.board9_6599, undefined, t298093, uint32_t(3)); });
(void)({ const Value t298094 = p_121719; ({ const Value t298095[] = {Value(0.115), Value(0.3), Value(function(w22834, "", 1, {}, 2))}; invoke(t298094, NM(638), SITE(201816), t298095, uint32_t(3)); }); });
return undefined;
}
// FACE4 189901
Value w22866(const Call& c) { (void)c;     Value f3_121820 = c[0]; 
double n3_121821 = (0.115 + ((0.035 * (num(get(f3_121820, NM(166), SITE(202009))) - 1.0)) * 4.0)); double b_121822 = (truthy(get(f3_121820, NM(116), SITE(202010))) ? 0.37 : 0.39); Value s2_121823 = get(f3_121820, NM(1245), SITE(202011)); double j_121824 = (truthy(get(f3_121820, NM(787), SITE(202013))) ? (0.05 * num(get(f3_121820, NM(787), SITE(202012)))) : 0.0);
return glue({TX(18093), Value((b_121822 + 0.01)), TX(1860), Value(b_121822), TX(18094), Value((b_121822 - 0.045)), TX(18095), Value((b_121822 - 0.02)), TX(18096), Value((b_121822 + (n3_121821 * 0.55))), TX(18097), Value((b_121822 + n3_121821)), TX(67), Value(((-0.115) - (0.025 * num(s2_121823)))), TX(393), Value(((b_121822 + n3_121821) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121823)))), TX(67), Value((b_121822 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121823)))), TX(393), Value((b_121822 + 0.028)), TX(18098), Value(((b_121822 + 0.042) - (0.02 * num(s2_121823)))), TX(18099), Value((b_121822 + 0.02)), TX(18100), Value((b_121822 - 0.002)), TX(18101), Value(((b_121822 + 0.04) - (0.016 * num(s2_121823)))), TX(18102), Value(((b_121822 + 0.02) - (0.015 * num(s2_121823)))), TX(18103), Value((b_121822 - 0.025)), TX(18104), Value((b_121822 - 0.008)), TX(18105), Value((b_121822 + 0.03)), TX(18106), Value((b_121822 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121823)))), TX(18107), Value(((-0.54) - j_121824)), TX(18108), Value((((-0.485) - j_121824) - (0.03 * num(s2_121823)))), TX(393), Value((0.09 + (0.03 * num(s2_121823)))), TX(67), Value(((-0.5) - j_121824)), TX(67), Value((0.12 + (0.02 * num(s2_121823)))), TX(18109)});
}
// room7 190321
Value w22902(const Call& c) { (void)c;     Value p_122013 = c[0]; Value w_122014 = c[1]; Value h4_122015 = c[2]; Value wall6_122016 = c[3]; Value t298640 = c[4]; if (t298640.undef()) t298640 = Value(object()); Value o_122017 = t298640; 
(void)({ const Value t298641 = p_122013; ({ const Value t298642[] = {Value((-0.1)), Value(0.0), add(w_122014, Value(0.2)), add(h4_122015, Value(0.2)), ({ const Value t298643 = p_122013; ({ const Value t298644[] = {Value(0.0), Value(0.0), Value(0.0), h4_122015, listed({Value(0.0), element(wall6_122016, 1.0)}), listed({Value(1.0), element(wall6_122016, 0.0)})}; invoke(t298643, NM(127), SITE(202146), t298644, uint32_t(6)); }); }), Value(0.0)}; invoke(t298641, NM(61), SITE(202147), t298642, uint32_t(6)); }); });
if (truthy(get(o_122017, NM(184), SITE(202148)))) {
{ double a2_122018 = 0.1;
for (; less(Value(a2_122018), w_122014, 0); (void)(a2_122018 = (a2_122018 + 0.3))) {
(void)({ const Value t298646 = p_122013; ({ const Value t298647[] = {Value(a2_122018), Value(0.0), Value(0.13), add(h4_122015, Value(0.2)), get(o_122017, NM(184), SITE(202149)), Value(0.0)}; invoke(t298646, NM(61), SITE(202150), t298647, uint32_t(6)); }); });
} }
}
(void)({ const Value t298648 = p_122013; ({ const Value t298649[] = {Value((-0.1)), Value(0.0), add(w_122014, Value(0.2)), Value(0.12), ({ const Value t298650 = get(o_122017, NM(151), SITE(202151)); truthy(t298650) ? t298650 : TX(18151); })}; invoke(t298648, NM(61), SITE(202152), t298649, uint32_t(5)); }); });
(void)({ const Value t298651 = p_122013; ({ const Value t298652[] = {Value((-0.1)), Value((-2.0)), add(w_122014, Value(0.2)), Value(2.0), ({ const Value t298653 = p_122013; ({ const Value t298654[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t298655 = get(o_122017, NM(175), SITE(202153)); truthy(t298655) ? t298655 : listed({TX(17502), TX(18155)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t298656 = get(o_122017, NM(175), SITE(202154)); truthy(t298656) ? t298656 : listed({TX(17502), TX(18155)}); }), 1.0)})}; invoke(t298653, NM(127), SITE(202155), t298654, uint32_t(6)); }); }), Value(0.0)}; invoke(t298651, NM(61), SITE(202156), t298652, uint32_t(6)); }); });
{ double i_122019 = 0.0;
for (; (i_122019 < 5.0); (i_122019 = (i_122019 + 1.0))) {
(void)({ const Value t298658 = p_122013; ({ const Value t298659[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_122019 * 0.11)))}), listed({add(w_122014, Value(0.1)), Value(((-0.08) - (i_122019 * 0.11)))})}), TX(18156), Value(0.008)}; invoke(t298658, NM(117), SITE(202157), t298659, uint32_t(3)); }); });
} }
return undefined;
}
// function 190355
Value w22906(const Call& c) { Globals& G = *now_; (void)c;     Value __122030 = c[0]; Value i_122031 = c[1]; 
return listed({Value(({ double t298714 = (3.05 + (0.012 * num(({ const Value t298713[] = {Value((num(i_122031) * 1.7))}; call(G.sin12_6625, undefined, t298713, uint32_t(1)); })))); (t298714 - (0.2 * Jpow((num(i_122031) / 60.0), 2.0))); })), Value((1.25 - (num(i_122031) * 0.021)))});
}
// function 190653
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122162 = c[0]; 
{ double i_122163 = 0.0;
for (; (i_122163 < 30.0); (i_122163 = (i_122163 + 1.0))) {
{
(void)({ const Value t299143 = p2_122162; ({ const Value t299144[] = {listed({listed({Value((i_122163 * 0.075)), Value(0.025)}), listed({Value(((i_122163 * 0.075) + 0.055)), Value(0.025)})}), TX(4354), Value(0.009)}; invoke(t299143, NM(496), SITE(202400), t299144, uint32_t(3)); }); });
(void)({ const Value t299145 = p2_122162; ({ const Value t299146[] = {Value(((i_122163 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1843), Value(0.005)}; invoke(t299145, NM(171), SITE(202401), t299146, uint32_t(6)); }); });
}
} }
for (Walk t299147(listed({Value(0.42), Value(1.17), Value(1.92)})); t299147.next();) { Value x_122164 = t299147.now();
(void)({ const Value t299148 = p2_122162; ({ const Value t299149[] = {listed({listed({x_122164, Value(0.02)}), listed({add(x_122164, Value(0.03)), Value((-0.03))}), listed({x_122164, Value((-0.045))}), listed({Value((num(x_122164) - 0.03)), Value((-0.03))})}), TX(18173), G.INK22_6622, Value(0.002)}; invoke(t299148, NM(124), SITE(202402), t299149, uint32_t(4)); }); });
}
return undefined;
}
// back 191193
Value w23058(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122374 = c.fn->held_()[0];  Value p_122375 = c[0]; Value w_122376 = c[1]; Value h4_122377 = c[2]; 
(void)({ const Value t299849[] = {p_122375, w_122376, h4_122377, made(SHAPE(3154), {listed({TX(18292), TX(18380)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6659, undefined, t299849, uint32_t(4)); });
(void)({ const Value t299850[] = {p_122375, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299852; t299852 = ({ const Value t299854 = ({ const Value t299853 = get(q2_122374, NM(267), SITE(202687)); if (t299853.none()) goto L299851; get(t299853, NM(116), SITE(202688)); }); if (t299854.none()) goto L299851; get(t299854, NM(100), SITE(202689)); }); L299851: t299852; })))})}; call(G.rail2_6635, undefined, t299850, uint32_t(5)); });
(void)({ const Value t299855[] = {p_122375, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299855, uint32_t(4)); });
(void)({ const Value t299856[] = {p_122375, Value(3.98), Value(0.42)}; call(G.eye4_6636, undefined, t299856, uint32_t(3)); });
return undefined;
}
// function 192072
Value w23222(const Call& c) { (void)c;     Value p_122902 = c[0]; Value t_122903 = c[1]; Value q3_122904 = c[2]; 
return ({ const Value t301172 = p_122902; ({ const Value t301173[] = {Value(0.9), Value((num(get(q3_122904, NM(552), SITE(203311))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122904, NM(1137), SITE(203312)), TX(3143)) ? 0.06 : 0.35))}; invoke(t301172, NM(470), SITE(203313), t301173, uint32_t(5)); }); });
}
// all 192611
Value w23316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_123175 = 0.0;
(void)({ const bool t301967 = true; set(self, NM(765), Value(t301967), SITE(203941)); t301967; });
while (truthy(({ const Value t301969 = lengthOf(get(self, NM(210), SITE(203942)), SITE(203943)); !truthy(t301969) ? t301969 : Value((({ const double t301968 = n3_123175; n3_123175 = (t301968 + 1.0); t301968; }) < 60.0)); }))) {
{
Value told6_123176 = get(self, NM(2251), SITE(203944));
(void)({ const Value t301970 = self; invoke(t301970, NM(113), SITE(203945), nullptr, uint32_t(0)); });
if (!equal(told6_123176, get(self, NM(2251), SITE(203946)))) {
break;
}
}
}
(void)({ const bool t301971 = false; set(self, NM(765), Value(t301971), SITE(203947)); t301971; });
(void)({ Value t301973; t301973 = ({ const Value t301974 = get(get(self, NM(3876), SITE(203948)), NM(2398), SITE(203949)); if (t301974.none()) goto L301972; invoke(t301974, NM(1159), SITE(203950), nullptr, uint32_t(0)); }); L301972: t301973; });
return undefined;
}
// pays 192781
Value w23354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123269 = c[0]; Value duel_123270 = c[1]; 
return glue({TX(18684), (truthy(duel_123270) ? TX(767) : TX(2)), TX(5098), ({ const Value t302243 = ({ const Value t302241 = l_123269; ({ const Value t302242[] = {Value(function(w23355, "", 2, {duel_123270}, 2))}; invoke(t302241, NM(16), SITE(204217), t302242, uint32_t(1)); }); }); ({ const Value t302244[] = {TX(2)}; invoke(t302243, NM(17), SITE(204218), t302244, uint32_t(1)); }); }), TX(2849)});
}
// sitters 193108
Value w23410(const Call& c) { Globals& G = *now_; (void)c;     Value p_123523 = c[0]; Value w_123524 = c[1]; Value t_123525 = c[2]; Value E2_123526 = c[3]; Value clap_123527 = c[4]; 
{ Box* i_123528 = box(Value(0.0));
for (bool t302821 = false;; t302821 = true) { if (t302821) { i_123528 = box(i_123528->v); (i_123528->v = Value((num(i_123528->v) + 1.0)));
 } if (!less(i_123528->v, Value(5.0), 0)) break;
{
double a2_123529 = ({ double t302822 = (num(w_123524) * 0.4); (t302822 + (num(i_123528->v) * 0.92)); });
(void)({ const Value t302823 = p_123523; ({ const Value t302824[] = {Value(a2_123529), Value((G.FAR16_6711 - 0.02)), Value(function(w23411, "", 1, {Value(reinterpret_cast<uint64_t>(i_123528), 0), t_123525, clap_123527}, 2)), Value(0.0), Value(0.78)}; invoke(t302823, NM(638), SITE(204588), t302824, uint32_t(5)); }); });
}
} }
return undefined;
}
// began 193942
Value w23562(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205417)), NM(2255), SITE(205418)))) {
(void)({ const bool t303882 = true; set(get(get(self, NM(103), SITE(205419)), NM(2255), SITE(205420)), NM(176), Value(t303882), SITE(205421)); t303882; });
}
(void)({ const Value t303883 = self; invoke(t303883, NM(35), SITE(205422), nullptr, uint32_t(0)); });
return undefined;
}
// function 194140
Value w23629(const Call& c) { (void)c;     Value g_124012 = c[0]; 
return Value(equal(get(g_124012, NM(107), SITE(206091)), TX(16379)));
}
// diary 194255
Value w23687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124146 = c[0]; 
Box* y_124147 = box(Value(0.0));
(void)({ const Value t304839 = Value(array()); set(self, NM(4500), t304839, SITE(206456)); t304839; });
return made(SHAPE(3277), {TX(3967), listed({TX(3167)}), ({ Value t304853 = ({ const Value t304845 = ({ const Value t304843 = ({ const Value t304841 = ({ const Value t304840 = get(v_124146, NM(2186), SITE(206457)); truthy(t304840) ? t304840 : Value(array()); }); ({ const Value t304842[] = {Value(function(w23688, "", 1, {}, 2))}; invoke(t304841, NM(70), SITE(206458), t304842, uint32_t(1)); }); }); ({ const Value t304844[] = {Value(function(w23689, "", 1, {self}, 2))}; invoke(t304843, NM(16), SITE(206459), t304844, uint32_t(1)); }); }); ({ const Value t304846[] = {TX(2)}; invoke(t304845, NM(17), SITE(206460), t304846, uint32_t(1)); }); }); add(t304853, ({ const Value t304851 = ({ const Value t304849 = ({ const Value t304848 = ({ Arr* t304847 = array(1); spread(t304847, get(v_124146, NM(210), SITE(206461))); Value{t304847}; }); invoke(t304848, NM(59), SITE(206462), nullptr, uint32_t(0)); }); ({ const Value t304850[] = {Value(function(w23692, "", 1, {Value(reinterpret_cast<uint64_t>(y_124147), 0), self}, 2))}; invoke(t304849, NM(16), SITE(206463), t304850, uint32_t(1)); }); }); ({ const Value t304852[] = {TX(2)}; invoke(t304851, NM(17), SITE(206464), t304852, uint32_t(1)); }); })); })});
}
// function 195942
Value w23909(const Call& c) { Globals& G = *now_; (void)c;     Value b_124441 = c[0]; Value i_124442 = c[1]; 
return ({ const Value t306322[] = {b_124441, Value(function(w23910, "", 0, {i_124442}, 2)), Value(function(w23911, "", 0, {i_124442}, 2))}; call(G.press2_6880, undefined, t306322, uint32_t(3)); });
}
// function 195952
Value w23915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124443 = c.fn->held_()[0];   
(void)(G.woke_6993 = ({ const Value t306336 = global(NM(218), SITE(207872)); invoke(t306336, NM(219), SITE(207873), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t306339 = equal(q2_124443, TX(14106)); !t306339 ? Value(t306339) : ({ const Value t306337 = get(G.body2_6784, NM(18), SITE(207874)); ({ const Value t306338[] = {TX(5059)}; invoke(t306337, NM(2097), SITE(207875), t306338, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// drop3 196416
Value w23993(const Call& c) { Globals& G = *now_; (void)c;     Value y_124559 = c[0]; 
Value d_124560 = ({ const Value t306717 = G.shEl_7038; ({ const Value t306718[] = {TX(5134)}; invoke(t306717, NM(2586), SITE(208194), t306718, uint32_t(1)); }); }); Value me_124561 = ({ const Value t306719 = G.shEl_7038; ({ const Value t306720[] = {TX(5152)}; invoke(t306719, NM(2586), SITE(208195), t306720, uint32_t(1)); }); });
if ((!truthy(d_124560) || !truthy(me_124561))) {
return undefined;
}
Value b_124562 = ({ const Value t306721 = G.shEl_7038; invoke(t306721, NM(11), SITE(208196), nullptr, uint32_t(0)); }); Value r4_124563 = ({ const Value t306722 = me_124561; invoke(t306722, NM(11), SITE(208197), nullptr, uint32_t(0)); }); double floor9_124564 = (num(global(NM(10), SITE(208198))) - 22.0); bool two11_124565 = less(get(b_124562, NM(29), SITE(208199)), Value(620.0), 1);
Value h4_124566 = add(get(d_124560, NM(4486), SITE(208200)), Value(2.0)); Value top3_124567 = undefined; Value most2_124568 = undefined;
if (two11_124565) {
{
bool left_124570 = ({ Value t306724 = get(r4_124563, NM(12), SITE(208201)); less(t306724, ({ Value t306723 = get(b_124562, NM(12), SITE(208202)); add(t306723, Value((num(get(b_124562, NM(29), SITE(208203))) / 2.0))); }), 0); });
(void)({ Value t306726 = get(d_124560, NM(22), SITE(208205)); ({ const Value t306725 = add(Value(Jround(((num(get(b_124562, NM(29), SITE(208204))) / 2.0) - 32.0))), TX(8)); set(t306726, NM(29), t306725, SITE(208206)); t306725; }); });
(void)({ const Value t306727 = TX(307); set(get(d_124560, NM(22), SITE(208207)), NM(526), t306727, SITE(208208)); t306727; });
(void)({ Value t306729 = get(d_124560, NM(22), SITE(208210)); ({ const Value t306728 = add(Value((left_124570 ? Jround(((num(get(b_124562, NM(29), SITE(208209))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t306729, NM(12), t306728, SITE(208211)); t306728; }); });
(void)(h4_124566 = add(get(d_124560, NM(4486), SITE(208212)), Value(2.0)));
(void)(most2_124568 = Value(((floor9_124564 - num(get(b_124562, NM(13), SITE(208213)))) - 6.0)));
(void)(top3_124567 = Value(Jmax(6.0, ({ double t306733 = ({ Value t306730 = get(r4_124563, NM(13), SITE(208214)); (num(t306730) - num(get(b_124562, NM(13), SITE(208215)))); }); Jmin(t306733, ({ double t306732 = (floor9_124564 - num(get(b_124562, NM(13), SITE(208216)))); (t306732 - ({ Value t306731 = h4_124566; Jmin(num(t306731), num(most2_124568)); })); })); }))));
}
} else {
{
double under13_124571 = ((floor9_124564 - num(get(r4_124563, NM(2096), SITE(208217)))) - 2.0); double over25_124572 = (({ Value t306734 = get(r4_124563, NM(13), SITE(208218)); (num(t306734) - Jmin(num(get(b_124562, NM(13), SITE(208219))), 110.0)); }) - 6.0);
if ((less(h4_124566, Value(under13_124571), 2) || (under13_124571 >= over25_124572))) {
{
(void)(most2_124568 = Value(under13_124571));
(void)(top3_124567 = Value((({ Value t306735 = get(r4_124563, NM(2096), SITE(208220)); (num(t306735) - num(get(b_124562, NM(13), SITE(208221)))); }) + 1.0)));
}
} else {
{
(void)(most2_124568 = Value(over25_124572));
(void)(top3_124567 = Value((({ double t306737 = ({ Value t306736 = get(r4_124563, NM(13), SITE(208222)); (num(t306736) - num(get(b_124562, NM(13), SITE(208223)))); }); (t306737 - Jmin(num(h4_124566), over25_124572)); }) - 3.0)));
}
}
}
}
(void)({ Value t306739 = get(d_124560, NM(22), SITE(208224)); ({ const Value t306738 = add(Value(Jround(num(top3_124567))), TX(8)); set(t306739, NM(13), t306738, SITE(208225)); t306738; }); });
(void)({ Value t306741 = get(d_124560, NM(22), SITE(208226)); ({ const Value t306740 = add(Value(Jround(num(most2_124568))), TX(8)); set(t306741, NM(4528), t306740, SITE(208227)); t306740; }); });
Value on14_124569 = ({ const Value t306742 = d_124560; ({ const Value t306743[] = {TX(19355)}; invoke(t306742, NM(2586), SITE(208228), t306743, uint32_t(1)); }); });
if (!looseEqual(y_124559, null)) {
(void)({ const Value t306744 = y_124559; set(d_124560, NM(2587), t306744, SITE(208229)); t306744; });
} else {
if (truthy(({ const Value t306746 = on14_124569; !truthy(t306746) ? t306746 : Value(({ Value t306745 = h4_124566; less(t306745, most2_124568, 1); })); }))) {
(void)({ const double t306751 = Jmax(0.0, ({ double t306750 = ({ Value t306749 = get(({ const Value t306747 = on14_124569; invoke(t306747, NM(11), SITE(208230), nullptr, uint32_t(0)); }), NM(13), SITE(208231)); (num(t306749) - num(get(({ const Value t306748 = d_124560; invoke(t306748, NM(11), SITE(208232), nullptr, uint32_t(0)); }), NM(13), SITE(208233)))); }); (t306750 - (num(most2_124568) / 2.0)); })); set(d_124560, NM(2587), Value(t306751), SITE(208234)); t306751; });
}
}
return undefined;
}
// talks 196446
Value w23996(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306762[] = {TX(19358), TX(19359), G.TALK_5424, get(get(G.S43_6810, NM(2515), SITE(208244)), NM(2515), SITE(208245))}; call(G.ask_7059, undefined, t306762, uint32_t(4)); }), (truthy(get(get(G.S43_6810, NM(2515), SITE(208252)), NM(2515), SITE(208253))) ? ({ Value t306765 = (truthy(lengthOf(get(G.pa_6792, NM(1195), SITE(208248)), SITE(208249))) ? ({ const Value t306763[] = {TX(19360), TX(19361), G.WHO_5426, get(get(G.S43_6810, NM(2515), SITE(208246)), NM(425), SITE(208247))}; call(G.ask_7059, undefined, t306763, uint32_t(4)); }) : TX(2)); add(t306765, ({ const Value t306764[] = {TX(19362), TX(19363), G.WILD4_5425, get(get(G.S43_6810, NM(2515), SITE(208250)), NM(110), SITE(208251))}; call(G.ask_7059, undefined, t306764, uint32_t(4)); })); }) : TX(2)), ({ const Value t306766[] = {TX(19364), TX(19365), listed({TX(19366), TX(19367), TX(19368), TX(19369)}), get(get(G.S43_6810, NM(2515), SITE(208254)), NM(1838), SITE(208255))}; call(G.ask_7059, undefined, t306766, uint32_t(4)); })});
}
// function 196815
Value w24114(const Call& c) { Globals& G = *now_; (void)c;     Value code_124724 = c[0]; 
Value m3_124725 = ({ Obj* t307739 = object(1); copyInto(t307739, get(G.pad2_7200, NM(16), SITE(209076))); Value{t307739}; }); Value other2_124726 = ({ const Value t307742 = ({ const Value t307740 = global(NM(50), SITE(209077)); ({ const Value t307741[] = {m3_124725}; invoke(t307740, NM(112), SITE(209078), t307741, uint32_t(1)); }); }); ({ const Value t307743[] = {Value(function(w24115, "", 1, {m3_124725, code_124724}, 2))}; invoke(t307742, NM(208), SITE(209079), t307743, uint32_t(1)); }); });
if (truthy(other2_124726)) {
(void)({ const Value t307750 = ({ const Value t307749 = ({ Arr* t307744 = array(2); spread(t307744, ({ const Value t307746 = ({ const Value t307745[] = {element(m3_124725, other2_124726)}; call(G.codes_5630, undefined, t307745, uint32_t(1)); }); ({ const Value t307747[] = {Value(function(w24116, "", 1, {code_124724}, 2))}; invoke(t307746, NM(70), SITE(209080), t307747, uint32_t(1)); }); })); spread(t307744, ({ const Value t307748[] = {element(m3_124725, G.asking_7075)}; call(G.codes_5630, undefined, t307748, uint32_t(1)); })); Value{t307744}; }); invoke(t307749, NM(17), SITE(209081), nullptr, uint32_t(0)); }); put(m3_124725, other2_124726, t307750); t307750; });
}
(void)({ const Value t307751 = code_124724; put(m3_124725, G.asking_7075, t307751); t307751; });
(void)(G.asking_7075 = null);
(void)({ const Value t307752[] = {made(SHAPE(3297), {m3_124725})}; call(G.padPut_7102, undefined, t307752, uint32_t(1)); });
if (equal(G.sheet9_7036, TX(19406))) {
(void)f6869(G.sheet9_7036, Value(true));
}
return undefined;
}
// heat 197286
Value w24165(const Call& c) { Globals& G = *now_; (void)c;     Value o_124768 = c[0]; 
return ({ const Value t307846[] = {o_124768}; call(G.startHeat_8539, undefined, t307846, uint32_t(1)); });
}
// heatBest 197516
Value w24210(const Call& c) { Globals& G = *now_; (void)c;     Value id_124820 = c[0]; Value t308017 = c[1]; if (t308017.undef()) t308017 = get(G.S43_6810, NM(677), SITE(209364)); Value level2_124821 = t308017; 
return ({ const Value t308018 = G.store4_5170; ({ const Value t308019[] = {({ const Value t308020[] = {id_124820, level2_124821}; call(G.heatKey_7158, undefined, t308020, uint32_t(2)); }), null}; invoke(t308018, NM(75), SITE(209365), t308019, uint32_t(2)); }); });
}
// function 197533
Value w24215(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124823 = c.fn->held_()[0];  Value c2_124828 = c[0]; 
return Value(({ Value t308035 = get(c2_124828, NM(104), SITE(209374)); equal(t308035, get(({ Value t308034 = G.LANDS2_4153; element(t308034, ({ Value t308033 = add(({ const Value t308031 = G.LANDS2_4153; ({ const Value t308032[] = {Value(function(w24216, "", 1, {i_124823}, 2))}; invoke(t308031, NM(686), SITE(209375), t308032, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t308033), num(lengthOf(G.LANDS2_4153, SITE(209376)))); })); }), NM(80), SITE(209377))); }));
}
// function 197605
Value w24226(const Call& c) { Globals& G = *now_; (void)c;     Value e_124840 = c[0]; 
Value k_124841 = get(e_124840, NM(1379), SITE(209440));
if ((!truthy(({ const Value t308110 = G.held5_7167; ({ const Value t308111[] = {k_124841}; invoke(t308110, NM(115), SITE(209441), t308111, uint32_t(1)); }); })) || !truthy(get(G.S43_6810, NM(2558), SITE(209442))))) {
return undefined;
}
if (truthy(({ const Value t308112[] = {k_124841}; call(G.wheelKey_7166, undefined, t308112, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124841, TX(19784)) || equal(k_124841, TX(19782)))) {
(void)({ const Value t308113[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308113, uint32_t(1)); });
}
if ((equal(k_124841, TX(19785)) || equal(k_124841, TX(19783)))) {
(void)({ const Value t308114[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308114, uint32_t(1)); });
}
if ((equal(k_124841, TX(19786)) || equal(k_124841, TX(14846)))) {
(void)call(G.upUp_6905, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124841, TX(19787)) || equal(k_124841, TX(14848)))) {
(void)call(G.downUp_6984, undefined, nullptr, uint32_t(0));
}
if (equal(k_124841, TX(19800))) {
(void)({ const Value t308115[] = {Value(false)}; call(G.crank7_6971, undefined, t308115, uint32_t(1)); });
}
if (equal(k_124841, TX(19790))) {
(void)call(G.handUp_6925, undefined, nullptr, uint32_t(0));
}
if (equal(k_124841, TX(19791))) {
(void)({ const Value t308116[] = {Value(false)}; call(G.horn2_6936, undefined, t308116, uint32_t(1)); });
}
if (equal(k_124841, TX(19781))) {
(void)f6884();
}
if (equal(k_124841, TX(19792))) {
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
if (equal(k_124841, TX(19699))) {
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
}
if (equal(k_124841, TX(19788))) {
{
(void)(G.byKey2_6902 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 197827
Value w24298(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308396 = ({ const Value t308394 = ({ const Value t308391[] = {Value((-1.0))}; call(G.across3_7196, undefined, t308391, uint32_t(1)); }); truthy(t308394) ? t308394 : ({ const Value t308393 = call(G.still12_7195, undefined, nullptr, uint32_t(0)); !truthy(t308393) ? t308393 : ({ const Value t308392[] = {Value((-1.0))}; call(G.turn7_7197, undefined, t308392, uint32_t(1)); }); }); }); truthy(t308396) ? t308396 : ({ const bool t308395 = !equal(get(G.S43_6810, NM(1230), SITE(209618)), TX(52)); !t308395 ? Value(t308395) : call(G.cycBox_7015, undefined, nullptr, uint32_t(0)); }); });
}
// state 198767
Value w24338(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124975 = (equal(get(G.S43_6810, NM(1230), SITE(209918)), TX(52)) ? get(G.strip5_6802, NM(515), SITE(209916)) : get(G.tour_7129, NM(515), SITE(209917))); Value x_124976 = get(G.tour_7129, NM(2475), SITE(209919));
return made(SHAPE(3307), {get(G.S43_6810, NM(545), SITE(209920)), (equal(get(G.S43_6810, NM(1230), SITE(209926)), TX(3063)) ? (truthy(({ const Value t308723 = get(G.tour_7129, NM(1850), SITE(209921)); !truthy(t308723) ? t308723 : ({ Value t308721; t308721 = ({ const Value t308722 = get(G.tour_7129, NM(1603), SITE(209922)); if (t308722.none()) goto L308720; get(t308722, NM(2642), SITE(209923)); }); L308720: t308721; }); })) ? TX(19852) : TX(19853)) : (truthy(({ Value t308725; t308725 = ({ const Value t308726 = get(G.strip5_6802, NM(1603), SITE(209924)); if (t308726.none()) goto L308724; get(t308726, NM(2642), SITE(209925)); }); L308724: t308725; })) ? TX(19852) : TX(19853))), get(G.S43_6810, NM(972), SITE(209927)), ({ Value t308728; t308728 = ({ const Value t308730 = ({ const Value t308729 = w_124975; if (t308729.none()) goto L308727; get(t308729, NM(104), SITE(209928)); }); if (t308730.none()) goto L308727; get(t308730, NM(80), SITE(209929)); }); L308727: t308728; }), ({ Value t308732; t308732 = ({ const Value t308733 = get(G.tour_7129, NM(515), SITE(209930)); if (t308733.none()) goto L308731; get(t308733, NM(516), SITE(209931)); }); L308731: t308732; }), Value(Jround(num(get(G.tour_7129, NM(1912), SITE(209932))))), Value((Jround((num(({ const Value t308734 = get(G.tour_7129, NM(633), SITE(209933)); truthy(t308734) ? t308734 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t308736; t308736 = ({ const Value t308737 = x_124976; if (t308737.none()) goto L308735; get(t308737, NM(219), SITE(209934)); }); L308735: t308736; }), Value(Jround(num(({ const Value t308738 = get(get(G.host4_6791, NM(219), SITE(209935)), NM(1992), SITE(209936)); truthy(t308738) ? t308738 : Value(0.0); })))), get(G.S43_6810, NM(532), SITE(209937)), get(G.HUD_71, NM(474), SITE(209938)), Value((truthy(get(G.pad2_7200, NM(220), SITE(209939))) ? 1.0 : 0.0)), Value((truthy(({ const Value t308739 = get(G.body2_6784, NM(18), SITE(209940)); ({ const Value t308740[] = {TX(5196)}; invoke(t308739, NM(2097), SITE(209941), t308740, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t308741 = get(G.host4_6791, NM(2663), SITE(209942)); truthy(t308741) ? t308741 : Value(0.0); })) * 100.0))), get(G.host4_6791, NM(176), SITE(209943)), get(get(G.S43_6810, NM(2515), SITE(209944)), NM(2515), SITE(209945))});
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)f711, "road.js:37 sea"},
{(const void*)f739, "road.js:181 blend4"}, {(const void*)w739, "road.js:181 blend4"},
{(const void*)f938, "massif.js:22 t"},
{(const void*)f939, "massif.js:22 all6"},
{(const void*)f948, "lampmap.js:16 at19"},
{(const void*)f972, "figure.js:158 bone0"},
{(const void*)w988, "figure.js:179 bubble"},
{(const void*)w1011, "figure.js:208 cig"},
{(const void*)w1012, "figure.js:208 phone"},
{(const void*)w1066, "figure.js:214 spraygun"},
{(const void*)w1084, "figure.js:215 tyre"},
{(const void*)w1133, "fauna.js:278 function"},
{(const void*)f1170, "wildkin.js:132 ear"},
{(const void*)w1221, "stationroom.js:106 function"},
{(const void*)f1223, "stationkinds.js:138 l"},
{(const void*)f1302, "restplace.js:41 warm16"}, {(const void*)w1302, "restplace.js:41 warm16"},
{(const void*)g1441, "stationlocal.js:112 function"}, {(const void*)w1441, "stationlocal.js:112 function"},
{(const void*)g1536, "stationlocal.js:171 function"}, {(const void*)w1536, "stationlocal.js:171 function"},
{(const void*)w1551, "stationwild.js:17 function"},
{(const void*)g1733, "stationrest.js:62 function"}, {(const void*)w1733, "stationrest.js:62 function"},
{(const void*)f1773, "stationmoonrest.js:13 wc2"},
{(const void*)g1783, "stationmoonrest.js:30 function"}, {(const void*)w1783, "stationmoonrest.js:30 function"},
{(const void*)g1855, "stationmoon.js:19 function"}, {(const void*)w1855, "stationmoon.js:19 function"},
{(const void*)w1918, "stationway.js:29 function"},
{(const void*)g1973, "cloudpaint.js:12 tiles"}, {(const void*)w1973, "cloudpaint.js:12 tiles"},
{(const void*)f2064, "shopwrecks.js:35 cyl2"},
{(const void*)f2080, "crops.js:36 farCrop"},
{(const void*)w2127, "groundwork.js:25 function"},
{(const void*)f2159, "roadpaint.js:48 ends4"},
{(const void*)f2198, "roadpaint.js:76 wide4"},
{(const void*)f2286, "roadview.js:260 cirrus"},
{(const void*)w2312, "roadview.js:384 function"},
{(const void*)w2553, "roadview.js:829 function"},
{(const void*)w3055, "africaview.js:145 function"},
{(const void*)w3061, "stalls.js:30 function"},
{(const void*)w3110, "asiaview.js:119 function"},
{(const void*)f3113, "asiaview.js:127 r4"}, {(const void*)w3113, "asiaview.js:127 r4"},
{(const void*)w3328, "floridaview.js:331 function"},
{(const void*)f3384, "floridacity.js:28 r4"},
{(const void*)f3386, "floridacity.js:38 r4"},
{(const void*)f3450, "mooncity.js:45 frame"},
{(const void*)f3510, "mooncity.js:115 cyclists"},
{(const void*)f3589, "mooncity.js:202 apron"}, {(const void*)w3589, "mooncity.js:202 apron"},
{(const void*)w3756, "dreamview.js:171 function"},
{(const void*)w3893, "japantokyo.js:176 function"},
{(const void*)f3917, "japantokyo.js:217 at19"},
{(const void*)f3946, "japantowns.js:25 shrine2"},
{(const void*)f3986, "japansights.js:66 cardealer"}, {(const void*)w3986, "japansights.js:66 cardealer"},
{(const void*)w3997, "japansights.js:86 function"},
{(const void*)w4236, "gorge.js:53 mantle"},
{(const void*)w4241, "gorge.js:58 function"},
{(const void*)f4405, "borewall.js:28 V5"},
{(const void*)f4438, "fans.js:34 P15"},
{(const void*)w4483, "sites.js:335 function"},
{(const void*)f4592, "form3.js:68 clear2"},
{(const void*)f4658, "form3.js:116 lit8"},
{(const void*)f4694, "form3.js:172 box11"},
{(const void*)f4701, "form3.js:176 drawn2"},
{(const void*)w4720, "form3.js:202 function"},
{(const void*)w4741, "houses.js:23 sheet"},
{(const void*)w4755, "houses.js:36 sheet"},
{(const void*)w4816, "cast.js:50 function"},
{(const void*)w4843, "meet.js:43 function"},
{(const void*)f4886, "meet.js:113 doors3"}, {(const void*)w4886, "meet.js:113 doors3"},
{(const void*)w4955, "tokyo.js:35 function"},
{(const void*)f5100, "solid.js:45 uH"}, {(const void*)w5100, "solid.js:45 uH"},
{(const void*)w5178, "solid.js:84 function"},
{(const void*)w5278, "out.js:83 function"},
{(const void*)w5337, "rear.js:62 function"},
{(const void*)w5356, "fork.js:28 function"},
{(const void*)w5404, "order.js:12 function"},
{(const void*)w5408, "order.js:13 function"},
{(const void*)w5430, "rival.js:14 function"},
{(const void*)w5464, "radio.js:22 function"},
{(const void*)w5490, "board.js:55 function"},
{(const void*)f5504, "board.js:78 course"},
{(const void*)f5549, "builder.js:12 builder"},
{(const void*)w5587, "builder.js:117 function"},
{(const void*)w5788, "career.js:285 function"},
{(const void*)w5800, "career.js:353 function"},
{(const void*)w5830, "career.js:415 function"},
{(const void*)w5837, "career.js:424 function"},
{(const void*)w5865, "career.js:536 function"},
{(const void*)w5944, "career.js:863 function"},
{(const void*)w5963, "career.js:904 function"},
{(const void*)w6032, "shopyard.js:29 wreck"},
{(const void*)w6109, "shopmarta.js:22 function"},
{(const void*)w6261, "shopdrive.js:44 function"},
{(const void*)w6327, "shophome.js:69 function"},
{(const void*)w6336, "shophome.js:109 function"},
{(const void*)w6372, "shopshed.js:130 function"},
{(const void*)w6467, "shopshed.js:254 function"},
{(const void*)f6532, "shoppaint.js:25 paint3"},
{(const void*)f6557, "shopacts.js:20 on52"},
{(const void*)w6612, "shopacts.js:91 function"},
{(const void*)w6634, "shopacts.js:139 at"},
{(const void*)f6878, "main.js:540 fuelOn"},
{(const void*)f6908, "main.js:667 clock7"},
{(const void*)f6921, "main.js:812 greetings"},
{(const void*)f6922, "main.js:814 word5"},
{(const void*)w6935, "shim.js:2 getContext"},
{(const void*)w6939, "shim.js:2 function"},
{(const void*)w6960, "units.js:23 s"},
{(const void*)w7030, "draw.js:189 few"},
{(const void*)w7126, "draw.js:322 draw"},
{(const void*)w7371, "dials.js:43 cap"},
{(const void*)f7376, "dials.js:51 Y"},
{(const void*)f7407, "dials.js:99 shape12"},
{(const void*)w7534, "dials.js:369 arc"},
{(const void*)w7544, "dials.js:381 low"},
{(const void*)w7695, "clocks.js:41 wedge"},
{(const void*)w7743, "clocks.js:217 function"},
{(const void*)w7769, "clocks.js:257 function"},
{(const void*)w7795, "clocks.js:315 step"},
{(const void*)w7800, "clocks.js:340 show"},
{(const void*)w7896, "roadshape.js:20 oursAt"},
{(const void*)w8001, "loads.js:22 cardboard"},
{(const void*)w8026, "stands.js:14 function"},
{(const void*)w8107, "traffic.js:79 nose"},
{(const void*)w8368, "traffic.js:552 front"},
{(const void*)w8512, "eight.js:508 draw"},
{(const void*)w8615, "dusk.js:34 function"},
{(const void*)w8681, "carart.js:1495 function"},
{(const void*)w8724, "young.js:22 dress2"},
{(const void*)w8745, "young.js:200 fit"},
{(const void*)w8791, "young.js:627 bonnet"},
{(const void*)f8962, "icons.js:308 sp"},
{(const void*)w8990, "icons.js:614 front"},
{(const void*)w9011, "cars3.js:28 horn"},
{(const void*)f9014, "cars3.js:54 F6"},
{(const void*)w9118, "groupc.js:18 rear"},
{(const void*)w9257, "room.js:52 function"},
{(const void*)w9269, "room.js:69 sink"},
{(const void*)w9271, "young.js:2 speaker"},
{(const void*)w9272, "young.js:3 crank"},
{(const void*)w9324, "icons.js:28 door"},
{(const void*)w9349, "cars2.js:40 function"},
{(const void*)w9516, "germanyview.js:93 function"},
{(const void*)w9625, "peoples.js:21 mm"},
{(const void*)f9794, "alpsview.js:63 row9"},
{(const void*)w9807, "alpsview.js:79 function"},
{(const void*)w9876, "window.js:6 kindOf3"},
{(const void*)w9919, "germanysights.js:95 digger"},
{(const void*)f9958, "germanysights.js:161 merlons"},
{(const void*)w10070, "germanyregions.js:48 species"},
{(const void*)f10275, "openland.js:17 at19"},
{(const void*)w10292, "townfolk.js:30 function"},
{(const void*)w10309, "townside.js:30 function"},
{(const void*)w10542, "roadyard.js:24 yardLamps"},
{(const void*)w10639, "roadroom.js:24 slip"},
{(const void*)w10696, "roadhand.js:76 band"},
{(const void*)w10733, "roadround.js:9 at"},
{(const void*)w10871, "roadage.js:44 worn2"},
{(const void*)w10889, "roadage.js:57 look"},
{(const void*)f10917, "roadage.js:90 far8"}, {(const void*)w10917, "roadage.js:90 far8"},
{(const void*)w11071, "figure.js:94 read"},
{(const void*)w11151, "wildkin.js:90 spines"},
{(const void*)w11182, "moonsuit.js:17 coat"},
{(const void*)w11219, "stationroom.js:54 function"},
{(const void*)w11226, "stationkinds.js:21 cols"},
{(const void*)f11303, "roadstop.js:134 room9"},
{(const void*)w11314, "roadstop.js:141 function"},
{(const void*)g11351, "stationlocal.js:10 function"}, {(const void*)w11351, "stationlocal.js:10 function"},
{(const void*)w11378, "stationlocal.js:40 group2"},
{(const void*)g11387, "stationrest.js:28 function"}, {(const void*)w11387, "stationrest.js:28 function"},
{(const void*)w11445, "stationplays.js:98 function"},
{(const void*)g11552, "stationlife.js:99 slide"}, {(const void*)w11552, "stationlife.js:99 slide"},
{(const void*)w11556, "stationlife.js:102 function"},
{(const void*)w11607, "stationlife.js:159 start"},
{(const void*)w11675, "stationlife.js:242 dark2"},
{(const void*)w11747, "stationlife.js:267 flag"},
{(const void*)f11794, "roadherd.js:40 see3"},
{(const void*)w11850, "shopthings.js:1 gears"},
{(const void*)w11949, "skylight.js:6 openOf"},
{(const void*)w11991, "clouds.js:209 heavenOf"},
{(const void*)w12072, "wild.js:57 seat"},
{(const void*)w12153, "weatherview.js:67 glass"},
{(const void*)w12156, "weatherview.js:73 fronts"},
{(const void*)w12174, "weatherview.js:110 sunk"},
{(const void*)w12327, "shopwrecks.js:71 function"},
{(const void*)w12352, "shopwrecks.js:108 still"},
{(const void*)w12354, "shopwrecks.js:110 function"},
{(const void*)w12365, "outside.js:13 ready4"},
{(const void*)w12458, "light.js:51 function"},
{(const void*)w12484, "stills.js:21 drop"},
{(const void*)w12521, "roadview.js:128 cuts"},
{(const void*)w12576, "alpssights.js:21 casa"},
{(const void*)w12608, "alpssights.js:69 newhut"},
{(const void*)w12628, "alpssights.js:102 function"},
{(const void*)w12843, "alps.js:69 loads"},
{(const void*)f12962, "nevadaview.js:260 X"},
{(const void*)w13020, "nevadaview.js:351 function"},
{(const void*)w13030, "nevadaland.js:7 cone3"},
{(const void*)w13077, "nevadaland.js:124 function"},
{(const void*)w13153, "nevadasights.js:7 people3"},
{(const void*)w13176, "nevadasights.js:29 function"},
{(const void*)w13191, "nevadasights.js:47 function"},
{(const void*)w13208, "nevadasights.js:62 function"},
{(const void*)w13321, "nevadalittles.js:24 rockOf"},
{(const void*)w13323, "nevadalittles.js:26 car2"},
{(const void*)w13402, "nevadalittles.js:131 jetwatchers"},
{(const void*)f13501, "nevadacity.js:101 wing4"},
{(const void*)w13512, "nevadacity.js:144 over32"},
{(const void*)w13532, "nevada.js:57 species"},
{(const void*)w13625, "africalittles.js:26 piles"},
{(const void*)w13628, "africalittles.js:31 gnus"},
{(const void*)w13662, "africalittles.js:49 oryxes"},
{(const void*)w13678, "africalittles.js:64 fruitstall"},
{(const void*)w13745, "africaview.js:30 function"},
{(const void*)w13746, "africaview.js:31 school"},
{(const void*)w13825, "stalls.js:16 function"},
{(const void*)w13838, "stalls.js:22 function"},
{(const void*)w13847, "stalls.js:42 K_"},
{(const void*)w13878, "africamarket.js:27 function"},
{(const void*)w14061, "asiaview.js:343 function"},
{(const void*)w14118, "asiaview.js:468 B3"},
{(const void*)w14176, "asiaplaces.js:189 flowerbeds"},
{(const void*)f14266, "africaplaces.js:128 u"},
{(const void*)w14282, "africaplaces.js:144 function"},
{(const void*)w14443, "asiabazaar.js:21 function"},
{(const void*)w14460, "asiabazaar.js:34 function"},
{(const void*)w14541, "asia.js:99 species"},
{(const void*)w14556, "floridaview.js:12 float"},
{(const void*)w14562, "floridaview.js:17 tint"},
{(const void*)w14606, "floridaview.js:151 raceboats"},
{(const void*)w14711, "floridaview.js:272 panthersign"},
{(const void*)w14717, "floridaview.js:279 ibis"},
{(const void*)w14776, "floridaplaces.js:141 cabin"},
{(const void*)w14788, "floridaplaces.js:156 function"},
{(const void*)f14829, "floridaplaces.js:197 ring7"},
{(const void*)w14947, "floridacity.js:42 terrace3"},
{(const void*)w14965, "florida.js:5 warm11"},
{(const void*)w14969, "florida.js:13 keys2"},
{(const void*)w14997, "florida.js:71 function"},
{(const void*)w15017, "florida.js:108 species"},
{(const void*)f15065, "moonplace.js:42 out10"},
{(const void*)w15210, "moontown.js:118 sketch"},
{(const void*)w15243, "mooncity.js:27 up2"},
{(const void*)w15393, "moonstation.js:64 rock"},
{(const void*)w15519, "japankit.js:16 koi"},
{(const void*)w15603, "japantokyo.js:21 function"},
{(const void*)f15615, "japantokyo.js:35 q2"},
{(const void*)w15661, "japansights.js:7 lot2"},
{(const void*)w15752, "japanplaces.js:88 passhouse"},
{(const void*)w15764, "japanroad.js:11 runs2"},
{(const void*)w15783, "japanlittles.js:31 diamond"},
{(const void*)w15974, "japan.js:130 function"},
{(const void*)w16013, "stamps.js:8 leftHand"},
{(const void*)f16211, "rails.js:28 sh4"},
{(const void*)f16236, "rails.js:76 box11"},
{(const void*)w16290, "sites.js:59 flag"},
{(const void*)w16342, "sites.js:134 drums"},
{(const void*)w16417, "sites.js:277 build"},
{(const void*)w16538, "moon.js:56 function"},
{(const void*)f16766, "moon.js:238 P15"},
{(const void*)w16875, "loose.js:45 bit"},
{(const void*)w16974, "scene.js:92 yields"},
{(const void*)w17012, "scene.js:168 f3"},
{(const void*)f17032, "scene.js:191 stopAt"},
{(const void*)w17049, "scene.js:204 W"},
{(const void*)w17143, "scene.js:289 col"},
{(const void*)w17216, "scene.js:374 function"},
{(const void*)w17258, "scene.js:435 function"},
{(const void*)w17337, "pen.js:30 g"},
{(const void*)w17355, "pen.js:50 pipe"},
{(const void*)w17481, "mirror.js:23 clear"},
{(const void*)w17526, "herd.js:21 function"},
{(const void*)w17559, "moonview.js:51 function"},
{(const void*)w17617, "sunmap.js:22 function"},
{(const void*)w17784, "view.js:97 function"},
{(const void*)w17785, "view.js:100 function"},
{(const void*)w17875, "cab.js:77 function"},
{(const void*)w17982, "scene.js:151 beckon"},
{(const void*)w18108, "scene.js:643 truck"},
{(const void*)w18216, "strip.js:16 skip"},
{(const void*)w18275, "order.js:7 function"},
{(const void*)w18440, "wheel.js:33 shove"},
{(const void*)w18550, "evening.js:67 beside"},
{(const void*)w18633, "crowd.js:244 function"},
{(const void*)w18645, "crowd.js:260 function"},
{(const void*)w18698, "surroundlife.js:30 function"},
{(const void*)w18725, "surroundlife.js:58 function"},
{(const void*)w18882, "surroundlife.js:210 function"},
{(const void*)w18899, "surroundlife.js:212 function"},
{(const void*)w18946, "surround.js:80 function"},
{(const void*)w19027, "surround.js:162 function"},
{(const void*)w19086, "surround.js:231 function"},
{(const void*)w19098, "surround.js:247 do"},
{(const void*)w19127, "station.js:35 constructor"},
{(const void*)w19167, "station.js:125 pick"},
{(const void*)w19240, "radio.js:18 db3"},
{(const void*)w19298, "announcer.js:62 function"},
{(const void*)w19379, "stage.js:5 any"},
{(const void*)w19403, "stage.js:75 function"},
{(const void*)w19434, "stage.js:144 function"},
{(const void*)w19475, "venue.js:54 lanes"},
{(const void*)w19654, "roadaid.js:63 rest"},
{(const void*)w19678, "heard.js:8 one"},
{(const void*)w19724, "reins.js:87 hitting"},
{(const void*)w19856, "tour.js:239 paint"},
{(const void*)w19882, "tour.js:270 level2"},
{(const void*)w19910, "tour.js:323 function"},
{(const void*)w19911, "tour.js:326 function"},
{(const void*)w19957, "hello.js:34 down5"},
{(const void*)w19960, "hello.js:35 function"},
{(const void*)f20041, "pad.js:78 on14"},
{(const void*)w20045, "rumble.js:7 constructor"},
{(const void*)w20083, "fed.js:22 gear"},
{(const void*)w20101, "heat.js:37 function"},
{(const void*)w20160, "story.js:55 act"},
{(const void*)w20165, "story.js:67 ask"},
{(const void*)w20172, "story.js:80 then"},
{(const void*)w20349, "story.js:384 then"},
{(const void*)w20427, "story.js:592 lineId"},
{(const void*)w20463, "career.js:83 bikey"},
{(const void*)w20481, "career.js:172 him"},
{(const void*)w20551, "career.js:301 function"},
{(const void*)w20638, "career.js:492 function"},
{(const void*)w20647, "career.js:494 text"},
{(const void*)w20653, "career.js:496 title"},
{(const void*)w20703, "career.js:548 cash"},
{(const void*)w20728, "career.js:562 order"},
{(const void*)w20731, "career.js:564 sell"},
{(const void*)w20752, "career.js:586 runin"},
{(const void*)w20785, "career.js:627 trial"},
{(const void*)w20860, "career.js:914 summary"},
{(const void*)w20879, "career.js:962 base9"},
{(const void*)w20903, "career.js:974 function"},
{(const void*)w21034, "career.js:1074 lose"},
{(const void*)w21073, "careerrun.js:55 leave"},
{(const void*)f21091, "careerrun.js:99 set8"},
{(const void*)w21115, "shoprudy.js:1 LOW"},
{(const void*)w21218, "shopmarta.js:43 function"},
{(const void*)w21227, "shopway.js:11 swing2"},
{(const void*)w21234, "shopway.js:18 function"},
{(const void*)w21263, "shopollie.js:1 kettle"},
{(const void*)w21344, "shopollie.js:104 function"},
{(const void*)w21421, "shopollie.js:184 function"},
{(const void*)w21478, "shopdrive.js:1 lift"},
{(const void*)w21526, "shophome.js:5 on6"},
{(const void*)w21693, "shopshed.js:54 function"},
{(const void*)w21855, "shoplife.js:23 function"},
{(const void*)w22032, "shopsound.js:66 hold"},
{(const void*)w22056, "shop.js:33 function"},
{(const void*)w22059, "shop.js:39 function"},
{(const void*)w22170, "shopview.js:34 function"},
{(const void*)w22274, "shopbig.js:67 play"},
{(const void*)w22389, "firstplaces.js:143 base"},
{(const void*)w22404, "firstevening.js:7 st4"},
{(const void*)w22500, "firstevening.js:178 function"},
{(const void*)w22614, "lastweek.js:66 function"},
{(const void*)w22833, "weekcard.js:189 back"},
{(const void*)w22866, "storynear.js:26 FACE4"},
{(const void*)w22902, "storyart.js:47 room7"},
{(const void*)w22906, "storyart.js:56 function"},
{(const void*)w22962, "storyart.js:95 function"},
{(const void*)w23058, "storyart.js:139 back"},
{(const void*)w23222, "storyart.js:214 function"},
{(const void*)w23316, "storyview.js:54 all"},
{(const void*)w23354, "roadpages.js:36 pays"},
{(const void*)w23410, "roadcards.js:57 sitters"},
{(const void*)w23562, "careerview.js:130 began"},
{(const void*)w23629, "careerview.js:205 function"},
{(const void*)w23687, "careerview.js:264 diary"},
{(const void*)w23909, "main.js:315 function"},
{(const void*)w23915, "main.js:315 function"},
{(const void*)w23993, "main.js:405 drop3"},
{(const void*)w23996, "main.js:410 talks"},
{(const void*)w24114, "main.js:497 function"},
{(const void*)w24165, "main.js:552 heat"},
{(const void*)w24210, "main.js:584 heatBest"},
{(const void*)w24215, "main.js:587 function"},
{(const void*)w24226, "main.js:600 function"},
{(const void*)w24298, "main.js:636 function"},
{(const void*)w24338, "main.js:810 state"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
