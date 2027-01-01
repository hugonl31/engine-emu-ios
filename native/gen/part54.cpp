#include "game.hpp"
// trace 9447
bool f39(Value M7_8913, double W9_8914, double H7_8915, double a2_8916, double b_8917, Value out10_8918, double deep4_8919) { 
Value seen4_8921 = ({ const Value t528[] = {Value((((W9_8914 + 1.0) * (H7_8915 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8922 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8923 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8924 = Value(array());

{ double j_8931 = 1.0;
for (; (j_8931 < H7_8915); (j_8931 = (j_8931 + 1.0))) {
{ double i_8932 = a2_8916;
for (; (i_8932 <= b_8917); (i_8932 = (i_8932 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8933 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8921, add(Value((({ double t532 = (j_8931 * (W9_8914 + 1.0)); (t532 + i_8932); }) * 4.0)), d0_8933)); truthy(t534) ? t534 : Value(!({ double t533 = i_8932; f41(Value(t533), Value(j_8931), d0_8933, a2_8916, b_8917, M7_8913, W9_8914); })); }))) {
continue;
}
Value l_8934 = Value(array());
Value x_8935 = Value(i_8932); Value y_8936 = Value(j_8931); Value d_8937 = d0_8933; double A3_8938 = 0.0;
{ double n3_8939 = 0.0;
for (; (n3_8939 < 40000.0); (n3_8939 = (n3_8939 + 1.0))) {
{
Value k_8940 = ({ double t537 = (num(({ double t536 = (num(y_8936) * (W9_8914 + 1.0)); add(Value(t536), x_8935); })) * 4.0); add(Value(t537), d_8937); });
if (truthy(element(seen4_8921, k_8940))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8921, k_8940, Value(t538)); t538; });
(void)({ const Value t539 = l_8934; ({ const Value t540[] = {listed({x_8935, y_8936})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8938 = ({ double t544 = A3_8938; (t544 + ({ double t543 = ({ Value t541 = element(DX_8922, d_8937); (num(t541) * (-num(y_8936))); }); (t543 + ({ Value t542 = element(DY_8923, d_8937); (num(t542) * num(x_8935)); })); })); }));
(void)(x_8935 = ({ Value t545 = x_8935; add(t545, element(DX_8922, d_8937)); }));
(void)(y_8936 = ({ Value t546 = y_8936; add(t546, element(DY_8923, d_8937)); }));
double r4_8941 = double(i32(num(add(d_8937, Value(1.0)))) & i32(3.0)); double t_8942 = double(i32(num(add(d_8937, Value(3.0)))) & i32(3.0));
(void)(d_8937 = (({ Value t549 = x_8935; f41(t549, y_8936, Value(r4_8941), a2_8916, b_8917, M7_8913, W9_8914); }) ? Value(r4_8941) : (({ Value t547 = x_8935; Value t548 = y_8936; f41(t547, t548, d_8937, a2_8916, b_8917, M7_8913, W9_8914); }) ? d_8937 : Value(t_8942))));
}
} }
(void)(A3_8938 = (A3_8938 / 2.0));
if (((A3_8938 < (-45.0)) && (deep4_8919 < 6.0))) {
{
double lo_8943 = 1000000000.0; double hi_8944 = (-1.0);
for (Walk t550(l_8934); t550.next();) { Value p_8946 = t550.now();
{
(void)(lo_8943 = ({ double t551 = lo_8943; Jmin(t551, num(element(p_8946, 0.0))); }));
(void)(hi_8944 = ({ double t552 = hi_8944; Jmax(t552, num(element(p_8946, 0.0))); }));
}
}
double c2_8945 = Jround((({ double t553 = lo_8943; (t553 + hi_8944); }) / 2.0));
if (((c2_8945 > (a2_8916 + 1.0)) && (c2_8945 < (b_8917 - 1.0)))) {
return (f39(M7_8913, W9_8914, H7_8915, a2_8916, (c2_8945 + 1.0), out10_8918, (deep4_8919 + 1.0)) && f39(M7_8913, W9_8914, H7_8915, c2_8945, b_8917, out10_8918, (deep4_8919 + 1.0)));
}
}
}
if ((A3_8938 > 5.0)) {
(void)({ const Value t554 = loops_8924; ({ const Value t555[] = {l_8934}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8924); t556.next();) { Value l_8947 = t556.now();
{
Value q2_8948 = f42(l_8947, 1.05);
if (less(lengthOf(q2_8948, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8918; ({ const Value t558[] = {q2_8948}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8918, SITE(265)), Value(0.0), 1);
}
// h4 9644
Value f53(double e_9038, Value seed2_9011, Value id_9012, Box* k_9031) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9011, Value((990.0 + e_9038)), id_9012, k_9031->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// hollow 24253
Value f323(Value q2_10881, double inward_10882, Value ctx_10722, Value rgb12_10760, Value base11_10750, double fin2_10737, double u_10748) { 
Value g_10883 = ({ const Value t4580 = ctx_10722; ({ const Value t4581[] = {Value(0.0), get(q2_10881, NM(369), SITE(2605)), Value(0.0), get(q2_10881, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10884 = glue({TX(218), rgb12_10760, TX(1), Value((truthy(inward_10882) ? 0.2 : 0.3)), TX(22)}); Value down5_10885 = glue({TX(363), Value((truthy(inward_10882) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10883; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10882) ? down5_10885 : up6_10884)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10883; ({ const Value t4585[] = {Value((truthy(inward_10882) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10883; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10882) ? up6_10884 : down5_10885)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10883; set(ctx_10722, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10722; ({ const Value t4591[] = {get(q2_10881, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10882)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10737)), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4592 = TX(373); set(ctx_10722, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10722; ({ const Value t4594[] = {get(q2_10881, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// ring7 24489
Value f332(double r0_10940, double r12_10941, Value f3_10942, Value ctx_10722) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10722; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10722; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10941), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10940)) {
{
(void)({ const Value t4911 = ctx_10722; ({ const Value t4912[] = {Value(r0_10940), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10722; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10940), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10942; set(ctx_10722, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10722; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// lane2 40224
Value f518(Value K2_12208) { Globals& G = *now_; 
if (truthy(get(K2_12208, NM(601), SITE(4560)))) {
return get(K2_12208, NM(601), SITE(4561));
}
const Value t7330 = K2_12208; needObject(t7330); Value sky3_12209 = get(t7330, NM(602), SITE(4562)); Value here3_12210 = get(t7330, NM(501), SITE(4563)); Value L5_12211 = get(t7330, NM(207), SITE(4564)); Value box11_12212 = get(t7330, NM(476), SITE(4565)); Value right2_12213 = get(t7330, NM(595), SITE(4566)); Value f3_12214 = get(t7330, NM(116), SITE(4567)); Value view10_12215 = get(t7330, NM(603), SITE(4568)); Value sunEl_12216 = get(t7330, NM(604), SITE(4569)); double w_12217 = (num(right2_12213) - num(get(box11_12212, NM(7), SITE(4570)))); Value s2_12219 = ({ Value t7333 = get(sky3_12209, NM(575), SITE(4571)); f519(t7333, (0.8 * num(({ const Value t7331[] = {Value(({ Value t7332 = get(get(sky3_12209, NM(575), SITE(4572)), NM(605), SITE(4573)); (num(t7332) / G.RAD3_1181); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t7331, uint32_t(3)); }))), view10_12215, box11_12212, w_12217, f3_12214, K2_12208, here3_12210); }); Value m3_12220 = ({ Value t7337 = get(sky3_12209, NM(606), SITE(4574)); f519(t7337, ({ double t7336 = ({ Value t7334 = get(get(sky3_12209, NM(606), SITE(4575)), NM(66), SITE(4576)); (num(t7334) * num(get(L5_12211, NM(607), SITE(4577)))); }); (t7336 * num(({ const Value t7335[] = {get(get(sky3_12209, NM(606), SITE(4578)), NM(605), SITE(4579)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t7335, uint32_t(3)); }))); }), view10_12215, box11_12212, w_12217, f3_12214, K2_12208, here3_12210); });
return ({ const Value t7338 = made(SHAPE(76), {s2_12219, m3_12220}); set(K2_12208, NM(601), t7338, SITE(4580)); t7338; });
}
// h4 46319
Value f624(double q2_13179, Value sd_13162, Value o_13157) { Globals& G = *now_; 
return ({ const Value t9418[] = {sd_13162, Value((763.0 + q2_13179)), get(o_13157, NM(495), SITE(5859)), get(o_13157, NM(126), SITE(5860))}; call(G.hash_268, undefined, t9418, uint32_t(4)); });
}
// least 48455
Value f654(Value a2_13401, Value b_13402, Value calm2_13380) { Globals& G = *now_; 
return ({ const Value t9865 = calm2_13380; ({ const Value t9866[] = {Value(function(w655, "", 2, {a2_13401, b_13402}, 2)), Value(G.SMALLEST_1460)}; invoke(t9865, NM(132), SITE(6136), t9866, uint32_t(2)); }); });
}
// up6 48625
Value f671(Value x2_13575, Value Ha_13507, Box* peak3_13514, Box* top3_13515, Value run9_13572) { Globals& G = *now_; 
return add(Ha_13507, Value(({ double t10422 = (num(peak3_13514->v) - num(Ha_13507)); (t10422 * num(({ const Value t10419[] = {Value(({ Value t10421 = ({ double t10420 = (num(x2_13575) - num(top3_13515->v)); add(Value(t10420), element(run9_13572, 0.0)); }); (num(t10421) / num(element(run9_13572, 0.0))); }))}; call(G.clamp4_264, undefined, t10419, uint32_t(1)); }))); })));
}
// tops2 49042
Value f790(Value a2_13982, Value b_13983, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { 
Value out10_13984 = Value(array());
Value c2_13985 = f783(a2_13982, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469);
{ double n3_13986 = 0.0;
for (; truthy(({ const bool t10903 = (n3_13986 < 9.0); !t10903 ? Value(t10903) : c2_13985; })); (n3_13986 = (n3_13986 + 1.0))) {
{
Value l_13987 = get(c2_13985, NM(728), SITE(6836));
{ double i_13988 = 0.0;
for (; ({ double t10905 = i_13988; less(Value(t10905), lengthOf(l_13987, SITE(6837)), 0); }); (i_13988 = (i_13988 + 1.0))) {
{
Value x02_13989 = ({ Value t10906 = get(c2_13985, NM(486), SITE(6838)); add(t10906, get(element(l_13987, i_13988), NM(7), SITE(6839))); }); Value x12_13990 = (({ double t10908 = (i_13988 + 1.0); less(Value(t10908), lengthOf(l_13987, SITE(6843)), 0); }) ? ({ Value t10907 = get(c2_13985, NM(486), SITE(6840)); add(t10907, get(element(l_13987, (i_13988 + 1.0)), NM(7), SITE(6841))); }) : get(c2_13985, NM(101), SITE(6842)));
if ((less(x12_13990, a2_13982, 2) || less(x02_13989, b_13983, 3))) {
continue;
}
Value made6_13991 = ({ const Value t10909 = get(element(l_13987, i_13988), NM(93), SITE(6844)); truthy(t10909) ? t10909 : (equal(get(element(l_13987, i_13988), NM(91), SITE(6845)), TX(641)) ? TX(641) : TX(43)); }); Value q2_13992 = ({ const Value t10910 = out10_13984; ({ const Value t10911[] = {Value((-1.0))}; invoke(t10910, NM(81), SITE(6846), t10911, uint32_t(1)); }); });
if (truthy(({ const Value t10913 = ({ const Value t10912 = q2_13992; !truthy(t10912) ? t10912 : Value(equal(get(q2_13992, NM(93), SITE(6847)), made6_13991)); }); !truthy(t10913) ? t10913 : Value(!equal(made6_13991, TX(46))); }))) {
(void)({ const Value t10914 = x12_13990; set(q2_13992, NM(129), t10914, SITE(6848)); t10914; });
} else {
(void)({ const Value t10915 = out10_13984; ({ const Value t10916[] = {made(SHAPE(123), {x02_13989, x12_13990, made6_13991, get(element(l_13987, i_13988), NM(91), SITE(6849)), get(element(l_13987, i_13988), NM(92), SITE(6850))})}; invoke(t10915, NM(2), SITE(6851), t10916, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13985, NM(101), SITE(6852)), b_13983, 3)) {
break;
}
(void)(c2_13985 = f783(add(get(c2_13985, NM(101), SITE(6853)), Value(1.0)), here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469));
}
} }
return out10_13984;
}
Value w790(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f790(c[0], c[1], find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// manners 50985
Value f879(Value land2_14674) { Globals& G = *now_; 
Value T6_14675 = get(land2_14674, NM(827), SITE(7964)); Value D11_14676 = ({ const Value t12305 = ({ Value t12304 = G.PLACES2_1633; element(t12304, get(T6_14675, NM(828), SITE(7965))); }); truthy(t12305) ? t12305 : get(G.PLACES2_1633, NM(799), SITE(7966)); }); Value out10_14677 = ({ Obj* t12306 = object(2); copyInto(t12306, D11_14676); copyInto(t12306, T6_14675); Value{t12306}; });
for (Walk t12307(listed({TX(751), TX(752), TX(753), TX(754), TX(755), TX(756)})); t12307.next();) { Value k_14678 = t12307.now();
if (truthy(({ const Value t12308 = element(D11_14676, k_14678); !truthy(t12308) ? t12308 : Value(!equal(element(T6_14675, k_14678), null)); }))) {
(void)({ const Value t12310 = ({ Obj* t12309 = object(2); copyInto(t12309, element(D11_14676, k_14678)); copyInto(t12309, element(T6_14675, k_14678)); Value{t12309}; }); put(out10_14677, k_14678, t12310); t12310; });
}
}
if (truthy(({ const Value t12311 = get(out10_14677, NM(829), SITE(7967)); !truthy(t12311) ? t12311 : get(out10_14677, NM(830), SITE(7968)); }))) {
{
Value C7_14679 = get(out10_14677, NM(830), SITE(7969)); Value mix40_14680 = Value(object());
for (Keys t12312(get(out10_14677, NM(829), SITE(7970))); t12312.next();) { Value k_14681 = t12312.now();
{
Value l_14682 = ({ const Value t12313 = element(get(out10_14677, NM(829), SITE(7971)), k_14681); ({ const Value t12314[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t12313, NM(70), SITE(7972), t12314, uint32_t(1)); }); }); Value all6_14683 = ({ const Value t12315 = l_14682; ({ const Value t12316[] = {Value(function(w881, "", 2, {}, 2)), Value(0.0)}; invoke(t12315, NM(132), SITE(7973), t12316, uint32_t(2)); }); }); Value q2_14684 = (equal(k_14681, TX(622)) ? get(C7_14679, NM(699), SITE(7974)) : (equal(k_14681, TX(492)) ? Value((num(get(C7_14679, NM(87), SITE(7975))) * 0.5)) : get(C7_14679, NM(87), SITE(7976))));
(void)({ const Value t12319 = ({ Arr* t12317 = array(2); spread(t12317, l_14682); t12317->push(listed({TX(757), Value(({ double t12318 = (num(all6_14683) * num(q2_14684)); (t12318 / (1.0 - num(q2_14684))); })), Value((equal(k_14681, TX(622)) ? 0.82 : 0.93))})); Value{t12317}; }); put(mix40_14680, k_14681, t12319); t12319; });
}
}
(void)({ const Value t12320 = mix40_14680; set(out10_14677, NM(829), t12320, SITE(7977)); t12320; });
}
}
if (!truthy(get(land2_14674, NM(735), SITE(7978)))) {
{
(void)({ const Value t12322 = ({ const Value t12321 = get(T6_14675, NM(831), SITE(7979)); truthy(t12321) ? t12321 : null; }); set(out10_14677, NM(831), t12322, SITE(7980)); t12322; });
(void)({ const Value t12323 = null; set(out10_14677, NM(832), t12323, SITE(7981)); t12323; });
}
}
return out10_14677;
}
// put7 56834
Value f935(Value got_15189, Value c2_15162, bool big4_15175, double w_15169, Value line10_15172) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15189, SITE(8754)))) {
return undefined;
}
Value l_15223 = ({ const Value t13408 = got_15189; ({ const Value t13409[] = {Value(0.0)}; invoke(t13408, NM(526), SITE(8755), t13409, uint32_t(1)); }); }); Value cols3_15224 = ({ const Value t13415 = ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411[] = {({ const Value t13414 = ({ const Value t13412 = l_15223; ({ const Value t13413[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t13412, NM(16), SITE(8756), t13413, uint32_t(1)); }); }); invoke(t13414, NM(59), SITE(8757), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(8758)), t13411, uint32_t(1)); })); Value{t13410}; }); invoke(t13415, NM(59), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13416[] = {Value(function(w938, "", 0, {Value(big4_15175), l_15223, Value(w_15169), line10_15172, c2_15162, cols3_15224}, 2))}; call(G.plain2_1087, undefined, t13416, uint32_t(1)); });
return undefined;
}
// mic 57546
Value w1027(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ Value t14131 = listed({listed({x_15338, Value((num(y_15339) - 0.06))}), listed({add(x_15338, Value(0.02)), add(y_15339, Value(0.05))})}); f964(t14131, 0.03, ({ const Value t14130[] = {TX(514)}; call(tint4_15330, undefined, t14130, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14132[] = {add(x_15338, Value(0.02)), add(y_15339, Value(0.08)), Value(0.035), ({ const Value t14133[] = {TX(520)}; call(tint4_15330, undefined, t14133, uint32_t(1)); })}; call(disc2_15334, undefined, t14132, uint32_t(4)); });
return undefined;
}
// function 58436
Value w1087(const Call& c) { (void)c;   const Value face7_15493 = c.fn->held_()[0]; Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15425 = c.fn->held_()[2];   
if (!truthy(face7_15493)) {
(void)({ const Value t15247 = c2_15419->v; ({ const Value t15248[] = {get(q2_15425, NM(542), SITE(9704))}; invoke(t15247, NM(291), SITE(9705), t15248, uint32_t(1)); }); });
}
return undefined;
}
// hare 60200
Value f1138(Value c2_16161, Value x_16162, Value y_16163, Value m0_16164, Value o_16165) { Globals& G = *now_; 
Value K2_16166 = f1113(c2_16161, x_16162, y_16163, m0_16164, o_16165); const Value t17341 = K2_16166; needObject(t17341); Value id_16167 = get(t17341, NM(80), SITE(10946)); Value T6_16168 = get(t17341, NM(790), SITE(10947)); Value base11_16169 = get(t17341, NM(481), SITE(10948)); Value near15_16170 = get(t17341, NM(450), SITE(10949)); Value fine2_16171 = get(t17341, NM(285), SITE(10950)); Value close3_16172 = get(t17341, NM(1049), SITE(10951)); Value al_16173 = get(t17341, NM(265), SITE(10952)); Value eat_16174 = get(t17341, NM(990), SITE(10953)); Value far8_16175 = get(t17341, NM(57), SITE(10954)); bool go4_16176 = ({ Value t17342 = get(o_16165, NM(496), SITE(10955)); !equal(t17342, ({ 0.0; undefined; })); }); double f3_16177 = (go4_16176 ? Jmod((Jmod(({ Value t17343 = get(o_16165, NM(496), SITE(10956)); (num(t17343) / G.TAU18_1915); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16178 = (truthy(get(o_16165, NM(617), SITE(10957))) ? 1.0 : 0.62); Value tall2_16179 = (truthy(({ const Value t17345 = get(K2_16166, NM(989), SITE(10959)); truthy(t17345) ? t17345 : eat_16174; })) ? Value(0.0) : (truthy(get(o_16165, NM(256), SITE(10958))) ? Value(0.0) : ({ const Value t17344[] = {T6_16168, id_16167, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1903, undefined, t17344, uint32_t(8)); }))); Value belly_16180 = ({ const Value t17346[] = {base11_16169, TX(1056), Value(0.7)}; call(G.blend3_1878, undefined, t17346, uint32_t(3)); }); Value tip2_16181 = ({ const Value t17347[] = {base11_16169, TX(1057), Value(0.86)}; call(G.blend3_1878, undefined, t17347, uint32_t(3)); });
Value s2_16182 = (go4_16176 ? ({ const Value t17348[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17349[] = {Value((f3_16177 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17349, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16178)))}; call(G.mix3_265, undefined, t17348, uint32_t(3)); }) : Value(0.0)); double E2_16183 = (go4_16176 ? (0.5 - (0.5 * num(({ const Value t17350[] = {Value((f3_16177 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17350, uint32_t(1)); })))) : 0.0); double air_16184 = (go4_16176 ? (big4_16178 * (0.05 + (0.034 * num(({ const Value t17351[] = {Value(((f3_16177 * G.TAU18_1915) * 2.0))}; call(G.cos4_1917, undefined, t17351, uint32_t(1)); }))))) : 0.0); Value B14_16185 = ({ const Value t17355 = (go4_16176 ? ({ const Value t17352[] = {get(G.H__1942, NM(261), SITE(10960)), get(G.H__1942, NM(282), SITE(10961)), Value((E2_16183 * (0.45 + (0.55 * big4_16178))))}; call(G.between2_1926, undefined, t17352, uint32_t(3)); }) : (truthy(eat_16174) ? ({ const Value t17353[] = {get(G.H__1942, NM(244), SITE(10962)), get(G.H__1942, NM(433), SITE(10963)), eat_16174}; call(G.between2_1926, undefined, t17353, uint32_t(3)); }) : ({ const Value t17354[] = {get(G.H__1942, NM(244), SITE(10964)), get(G.H__1942, NM(145), SITE(10965)), tall2_16179}; call(G.between2_1926, undefined, t17354, uint32_t(3)); }))); ({ const Value t17356[] = {Value(function(w1139, "", 1, {Value(air_16184)}, 2))}; invoke(t17355, NM(16), SITE(10966), t17356, uint32_t(1)); }); }); Value st6_16186 = element(B14_16185, 3.0); Value fr_16187 = element(B14_16185, 7.0);


(void)f1141(1.0, c2_16161, go4_16176, B14_16185, fr_16187, tall2_16179, eat_16174, f3_16177, big4_16178);
(void)({ const Value t17357 = K2_16166; invoke(t17357, NM(48), SITE(10967), nullptr, uint32_t(0)); });
(void)({ const Value t17358 = K2_16166; ({ const Value t17359[] = {far8_16175}; invoke(t17358, NM(204), SITE(10968), t17359, uint32_t(1)); }); });
Value t_16190 = listed({Value((num(({ const Value t17360[] = {element(element(B14_16185, 1.0), 0.0), element(element(B14_16185, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17360, uint32_t(3)); })) - 0.012)), ({ const Value t17361[] = {element(element(B14_16185, 1.0), 1.0), element(element(B14_16185, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17361, uint32_t(3)); })});
(void)({ const Value t17362 = c2_16161; invoke(t17362, NM(119), SITE(10969), nullptr, uint32_t(0)); });
(void)({ const Value t17363 = c2_16161; ({ const Value t17364[] = {element(t_16190, 0.0), element(t_16190, 1.0), Value(0.04), Value(0.024), Value((go4_16176 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17363, NM(324), SITE(10970), t17364, uint32_t(7)); }); });
(void)({ const Value t17365 = K2_16166; invoke(t17365, NM(48), SITE(10971), nullptr, uint32_t(0)); });
(void)({ const Value t17366 = K2_16166; ({ const Value t17367[] = {belly_16180}; invoke(t17366, NM(204), SITE(10972), t17367, uint32_t(1)); }); });
(void)({ const Value t17368 = c2_16161; invoke(t17368, NM(119), SITE(10973), nullptr, uint32_t(0)); });
(void)({ const Value t17369 = c2_16161; ({ const Value t17370[] = {Value((num(element(t_16190, 0.0)) - 0.002)), add(element(t_16190, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16176 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17369, NM(324), SITE(10974), t17370, uint32_t(7)); }); });
(void)({ const Value t17371 = K2_16166; ({ const Value t17372[] = {tip2_16181}; invoke(t17371, NM(204), SITE(10975), t17372, uint32_t(1)); }); });
Value N8_16191 = (go4_16176 ? listed({Value((num(element(fr_16187, 0.0)) - 0.012)), add(element(fr_16187, 1.0), Value(0.015))}) : listed({({ const Value t17373[] = {({ const Value t17374[] = {Value(0.128), Value(0.178), eat_16174}; call(G.mix3_265, undefined, t17374, uint32_t(3)); }), Value(0.042), tall2_16179}; call(G.mix3_265, undefined, t17373, uint32_t(3)); }), ({ const Value t17375[] = {({ const Value t17376[] = {Value(0.275), Value(0.165), eat_16174}; call(G.mix3_265, undefined, t17376, uint32_t(3)); }), Value(0.405), tall2_16179}; call(G.mix3_265, undefined, t17375, uint32_t(3)); })})); Value turn8_16192 = (go4_16176 ? Value(((-0.12) + (0.1 * E2_16183))) : ({ Value t17378 = ({ const Value t17377[] = {Value((-0.12)), Value((-0.72)), eat_16174}; call(G.mix3_265, undefined, t17377, uint32_t(3)); }); add(t17378, Value((0.06 * num(tall2_16179)))); }));
if ((go4_16176 || less(tall2_16179, Value(0.3), 0))) {
{
(void)f1141((go4_16176 ? 0.0 : 2.0), c2_16161, go4_16176, B14_16185, fr_16187, tall2_16179, eat_16174, f3_16177, big4_16178);
(void)({ const Value t17379 = K2_16166; invoke(t17379, NM(48), SITE(10976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17380 = c2_16161; invoke(t17380, NM(119), SITE(10977), nullptr, uint32_t(0)); });
(void)({ const Value t17381[] = {c2_16161, B14_16185}; call(G.trace3_1925, undefined, t17381, uint32_t(2)); });
(void)({ const Value t17382 = K2_16166; invoke(t17382, NM(48), SITE(10978), nullptr, uint32_t(0)); });
(void)({ const Value t17383 = K2_16166; ({ const Value t17384[] = {base11_16169}; invoke(t17383, NM(204), SITE(10979), t17384, uint32_t(1)); }); });
(void)({ const Value t17385 = K2_16166; ({ const Value t17386[] = {Value(((0.3 + air_16184) + (num(tall2_16179) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17385, NM(1052), SITE(10980), t17386, uint32_t(3)); }); });
if (truthy(fine2_16171)) {
{
(void)({ const Value t17387 = c2_16161; invoke(t17387, NM(119), SITE(10981), nullptr, uint32_t(0)); });
(void)({ const Value t17388[] = {c2_16161, listed({element(B14_16185, 9.0), listed({Value((num(({ const Value t17389[] = {element(element(B14_16185, 9.0), 0.0), element(element(B14_16185, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17389, uint32_t(3)); })) - 0.012)), add(({ const Value t17390[] = {element(element(B14_16185, 9.0), 1.0), element(element(B14_16185, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17390, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17391[] = {element(element(B14_16185, 9.0), 0.0), element(element(B14_16185, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17391, uint32_t(3)); }), add(({ const Value t17392[] = {element(element(B14_16185, 9.0), 1.0), element(element(B14_16185, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17392, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17393[] = {element(element(B14_16185, 10.0), 0.0), element(element(B14_16185, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17393, uint32_t(3)); }), add(({ const Value t17394[] = {element(element(B14_16185, 10.0), 1.0), element(element(B14_16185, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17394, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16185, 11.0), 0.0)) - 0.05)), add(element(element(B14_16185, 11.0), 1.0), Value(0.012))}), element(B14_16185, 11.0), element(B14_16185, 10.0)})}; call(G.trace3_1925, undefined, t17388, uint32_t(2)); });
(void)({ const Value t17395 = K2_16166; ({ const Value t17396[] = {({ const Value t17397[] = {base11_16169, TX(1056), Value(0.55)}; call(G.blend3_1878, undefined, t17397, uint32_t(3)); })}; invoke(t17395, NM(204), SITE(10982), t17396, uint32_t(1)); }); });
}
}
if (!go4_16176) {
{
(void)({ const Value t17398 = c2_16161; invoke(t17398, NM(119), SITE(10983), nullptr, uint32_t(0)); });
(void)({ const Value t17399[] = {c2_16161, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_1925, undefined, t17399, uint32_t(2)); });
(void)({ const Value t17400 = K2_16166; ({ const Value t17401[] = {base11_16169}; invoke(t17400, NM(204), SITE(10984), t17401, uint32_t(1)); }); });
(void)({ const Value t17402 = K2_16166; ({ const Value t17403[] = {Value(0.24), Value(0.22)}; invoke(t17402, NM(1052), SITE(10985), t17403, uint32_t(2)); }); });
if (truthy(near15_16170)) {
{
(void)({ const Value t17404 = c2_16161; invoke(t17404, NM(119), SITE(10986), nullptr, uint32_t(0)); });
(void)({ const Value t17405 = c2_16161; ({ const Value t17406[] = {Value((-0.2)), Value(0.195)}; invoke(t17405, NM(326), SITE(10987), t17406, uint32_t(2)); }); });
(void)({ const Value t17407 = c2_16161; ({ const Value t17408[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17407, NM(338), SITE(10988), t17408, uint32_t(6)); }); });
(void)({ const Value t17409 = c2_16161; ({ const Value t17410[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17409, NM(327), SITE(10989), t17410, uint32_t(4)); }); });
(void)({ const Value t17411 = K2_16166; ({ const Value t17412[] = {TX(1058), Value(0.006)}; invoke(t17411, NM(451), SITE(10990), t17412, uint32_t(2)); }); });
}
}
}
}
if (!go4_16176) {
{
(void)f1141(2.0, c2_16161, go4_16176, B14_16185, fr_16187, tall2_16179, eat_16174, f3_16177, big4_16178);
if (less(tall2_16179, Value(0.3), 3)) {
(void)({ const Value t17413 = K2_16166; invoke(t17413, NM(48), SITE(10991), nullptr, uint32_t(0)); });
}
(void)({ const Value t17414 = K2_16166; ({ const Value t17415[] = {base11_16169}; invoke(t17414, NM(204), SITE(10992), t17415, uint32_t(1)); }); });
(void)({ const Value t17416 = K2_16166; ({ const Value t17417[] = {Value((0.24 + (num(tall2_16179) * 0.16))), Value(0.16)}; invoke(t17416, NM(1052), SITE(10993), t17417, uint32_t(2)); }); });
(void)f1141(0.0, c2_16161, go4_16176, B14_16185, fr_16187, tall2_16179, eat_16174, f3_16177, big4_16178);
(void)({ const Value t17418 = K2_16166; invoke(t17418, NM(48), SITE(10994), nullptr, uint32_t(0)); });
(void)({ const Value t17419 = K2_16166; ({ const Value t17420[] = {({ const Value t17421[] = {base11_16169, TX(1056), Value(0.12)}; call(G.blend3_1878, undefined, t17421, uint32_t(3)); })}; invoke(t17419, NM(204), SITE(10995), t17420, uint32_t(1)); }); });
if (truthy(({ const Value t17422 = near15_16170; !truthy(t17422) ? t17422 : Value(less(tall2_16179, Value(0.3), 0)); }))) {
{
(void)({ const Value t17423 = c2_16161; invoke(t17423, NM(119), SITE(10996), nullptr, uint32_t(0)); });
(void)({ const Value t17424 = c2_16161; ({ const Value t17425[] = {Value(0.085), Value(0.1)}; invoke(t17424, NM(326), SITE(10997), t17425, uint32_t(2)); }); });
(void)({ const Value t17426 = c2_16161; ({ const Value t17427[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17426, NM(327), SITE(10998), t17427, uint32_t(4)); }); });
(void)({ const Value t17428 = K2_16166; ({ const Value t17429[] = {TX(1059), Value(0.006)}; invoke(t17428, NM(451), SITE(10999), t17429, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1141(0.0, c2_16161, go4_16176, B14_16185, fr_16187, tall2_16179, eat_16174, f3_16177, big4_16178);
(void)({ const Value t17430 = K2_16166; ({ const Value t17431[] = {base11_16169}; invoke(t17430, NM(204), SITE(11000), t17431, uint32_t(1)); }); });
(void)({ const Value t17432 = K2_16166; ({ const Value t17433[] = {Value((0.24 + air_16184)), Value(0.16)}; invoke(t17432, NM(1052), SITE(11001), t17433, uint32_t(2)); }); });
}
}
(void)({ const Value t17434 = c2_16161; invoke(t17434, NM(119), SITE(11002), nullptr, uint32_t(0)); });
(void)({ Value t17439 = listed({listed({({ const Value t17435[] = {element(element(B14_16185, 5.0), 0.0), element(element(B14_16185, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17435, uint32_t(3)); }), ({ const Value t17436[] = {element(element(B14_16185, 5.0), 1.0), element(element(B14_16185, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17436, uint32_t(3)); })}), listed({Value((num(({ const Value t17437[] = {element(fr_16187, 0.0), element(N8_16191, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17437, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17438[] = {element(fr_16187, 1.0), element(N8_16191, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17438, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16191, 0.0), Value(0.004)), add(element(N8_16191, 1.0), Value(0.018))})}); f1060(c2_16161, t17439, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17440 = K2_16166; ({ const Value t17441[] = {base11_16169}; invoke(t17440, NM(204), SITE(11003), t17441, uint32_t(1)); }); });
(void)({ const Value t17442 = c2_16161; invoke(t17442, NM(35), SITE(11004), nullptr, uint32_t(0)); });
(void)({ const Value t17443 = c2_16161; ({ const Value t17444[] = {element(N8_16191, 0.0), element(N8_16191, 1.0)}; invoke(t17443, NM(187), SITE(11005), t17444, uint32_t(2)); }); });
(void)({ const Value t17445 = c2_16161; ({ const Value t17446[] = {turn8_16192}; invoke(t17445, NM(279), SITE(11006), t17446, uint32_t(1)); }); });
double hs_16193 = (truthy(get(K2_16166, NM(1050), SITE(11007))) ? 1.2 : 1.0);
(void)({ const Value t17447 = c2_16161; ({ const Value t17448[] = {Value(hs_16193), Value(hs_16193)}; invoke(t17447, NM(188), SITE(11008), t17448, uint32_t(2)); }); });
double fl_16194 = (truthy(near15_16170) ? (({ Value t17451 = ({ const Value t17449[] = {T6_16168, id_16167, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t17449, uint32_t(8)); }); (num(t17451) * num(({ const Value t17450[] = {Value((num(T6_16168) * 30.0))}; call(G.sin5_1916, undefined, t17450, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16196 = (go4_16176 ? (2.62 - (0.25 * E2_16183)) : ({ double t17454 = ({ Value t17453 = ({ const Value t17452[] = {Value(1.92), Value(2.15), eat_16174}; call(G.mix3_265, undefined, t17452, uint32_t(3)); }); (num(t17453) - (0.14 * num(tall2_16179))); }); (t17454 - (num(turn8_16192) * 0.8)); }));
(void)f1142(((A3_16196 - 0.26) - fl_16194), 0.016, K2_16166, o_16165, c2_16161, base11_16169, fine2_16171, tip2_16181, near15_16170);
if (truthy(fine2_16171)) {
{
(void)({ const double t17455 = (num(al_16173) * num(get(K2_16166, NM(452), SITE(11009)))); set(c2_16161, NM(30), Value(t17455), SITE(11010)); t17455; });
(void)({ const Value t17456 = get(K2_16166, NM(49), SITE(11011)); set(c2_16161, NM(289), t17456, SITE(11012)); t17456; });
(void)({ const double t17457 = (num(get(K2_16166, NM(1048), SITE(11013))) * 2.0); set(c2_16161, NM(290), Value(t17457), SITE(11014)); t17457; });
(void)({ const Value t17458 = c2_16161; ({ const Value t17459[] = {G.HH_1943}; invoke(t17458, NM(291), SITE(11015), t17459, uint32_t(1)); }); });
(void)({ const Value t17460 = al_16173; set(c2_16161, NM(30), t17460, SITE(11016)); t17460; });
}
}
(void)({ const Value t17461 = base11_16169; set(c2_16161, NM(27), t17461, SITE(11017)); t17461; });
(void)({ const Value t17462 = c2_16161; ({ const Value t17463[] = {G.HH_1943}; invoke(t17462, NM(204), SITE(11018), t17463, uint32_t(1)); }); });
if (truthy(fine2_16171)) {
{
(void)({ const Value t17464 = c2_16161; invoke(t17464, NM(119), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t17465[] = {c2_16161, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_1925, undefined, t17465, uint32_t(2)); });
(void)({ const Value t17466 = K2_16166; ({ const Value t17467[] = {belly_16180}; invoke(t17466, NM(204), SITE(11020), t17467, uint32_t(1)); }); });
(void)({ const Value t17468 = c2_16161; invoke(t17468, NM(119), SITE(11021), nullptr, uint32_t(0)); });
(void)({ const Value t17469 = c2_16161; ({ const Value t17470[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17469, NM(324), SITE(11022), t17470, uint32_t(7)); }); });
(void)({ const Value t17471 = K2_16166; ({ const Value t17472[] = {({ const Value t17473[] = {base11_16169, TX(1056), Value(0.42)}; call(G.blend3_1878, undefined, t17473, uint32_t(3)); })}; invoke(t17471, NM(204), SITE(11023), t17472, uint32_t(1)); }); });
}
}
(void)f1142((A3_16196 + fl_16194), 0.0, K2_16166, o_16165, c2_16161, base11_16169, fine2_16171, tip2_16181, near15_16170);
(void)({ const Value t17474 = K2_16166; ({ const Value t17475[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1060)}; invoke(t17474, NM(287), SITE(11024), t17475, uint32_t(4)); }); });
if (truthy(near15_16170)) {
{
(void)({ const Value t17476 = c2_16161; invoke(t17476, NM(119), SITE(11025), nullptr, uint32_t(0)); });
(void)({ const Value t17477 = c2_16161; ({ const Value t17478[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17477, NM(324), SITE(11026), t17478, uint32_t(7)); }); });
(void)({ const Value t17479 = K2_16166; ({ const Value t17480[] = {TX(1061)}; invoke(t17479, NM(204), SITE(11027), t17480, uint32_t(1)); }); });
(void)({ const Value t17481 = c2_16161; invoke(t17481, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17482 = c2_16161; ({ const Value t17483[] = {Value(0.119), Value(0.004)}; invoke(t17482, NM(326), SITE(11029), t17483, uint32_t(2)); }); });
(void)({ const Value t17484 = c2_16161; ({ const Value t17485[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16174) ? (0.004 * num(({ const Value t17486[] = {Value((num(T6_16168) * 22.0))}; call(G.sin5_1916, undefined, t17486, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17484, NM(327), SITE(11030), t17485, uint32_t(4)); }); });
(void)({ const Value t17487 = K2_16166; ({ const Value t17488[] = {TX(1062), Value(0.004)}; invoke(t17487, NM(451), SITE(11031), t17488, uint32_t(2)); }); });
if (truthy(close3_16172)) {
{
(void)({ const Value t17489 = c2_16161; invoke(t17489, NM(119), SITE(11032), nullptr, uint32_t(0)); });
for (Walk t17490(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17490.next();) { Value e_16239 = t17490.now();
{
(void)({ const Value t17491 = c2_16161; ({ const Value t17492[] = {Value(0.1), Value((0.0 + (num(e_16239) * 0.3)))}; invoke(t17491, NM(326), SITE(11033), t17492, uint32_t(2)); }); });
(void)({ const Value t17493 = c2_16161; ({ const Value t17494[] = {Value(0.12), add(Value((-0.012)), e_16239), Value(0.15), Value(((-0.016) + (num(e_16239) * 1.8)))}; invoke(t17493, NM(327), SITE(11034), t17494, uint32_t(4)); }); });
}
}
(void)({ const Value t17495 = K2_16166; ({ const Value t17496[] = {TX(1063), Value(0.0025)}; invoke(t17495, NM(451), SITE(11035), t17496, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17497 = c2_16161; invoke(t17497, NM(40), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17498 = c2_16161; invoke(t17498, NM(40), SITE(11037), nullptr, uint32_t(0)); });
return undefined;
}
Value w1138(const Call& c) { (void)c;  return Value(f1138(c[0], c[1], c[2], c[3], c[4])); }
// mirrorRow 60789
double f1158(Value w_16361, Value l_16362, Value X_16363, Value z_16364, Value moon3_16365) { Globals& G = *now_; 
Value B14_16366 = ({ const Value t17925 = w_16361; ({ const Value t17926[] = {X_16363}; invoke(t17925, NM(684), SITE(11363), t17926, uint32_t(1)); }); }); double z1_16367 = Jmax(53.0, num(z_16364)); double r4_16368 = Jmin((z1_16367 * 0.5), 2600.0); Value base11_16369 = ((z1_16367 < 100.0) ? ({ const Value t17927 = w_16361; ({ const Value t17928[] = {X_16363}; invoke(t17927, NM(42), SITE(11364), t17928, uint32_t(1)); }); }) : Value((num(({ Value t17936 = ({ Value t17933 = ({ const Value t17929 = w_16361; ({ const Value t17930[] = {Value((num(X_16363) - r4_16368))}; invoke(t17929, NM(42), SITE(11365), t17930, uint32_t(1)); }); }); add(t17933, ({ const Value t17931 = w_16361; ({ const Value t17932[] = {add(X_16363, Value(r4_16368))}; invoke(t17931, NM(42), SITE(11366), t17932, uint32_t(1)); }); })); }); add(t17936, Value((2.0 * num(({ const Value t17934 = w_16361; ({ const Value t17935[] = {X_16363}; invoke(t17934, NM(42), SITE(11367), t17935, uint32_t(1)); }); }))))); })) / 4.0))); double k_16370 = ((z1_16367 > 100.0) ? 706.0 : 711.0); Value X2_16371 = (truthy(moon3_16365) ? X_16363 : add(X_16363, Value(40000.0)));
Value h4_16372 = ({ const Value t17937 = l_16362; ({ const Value t17938[] = {element(B14_16366, 0.0), X2_16371, Value(z1_16367), base11_16369, Value(k_16370)}; invoke(t17937, NM(844), SITE(11368), t17938, uint32_t(5)); }); });
if (less(element(B14_16366, 2.0), Value(0.002), 1)) {
(void)(h4_16372 = ({ const Value t17939[] = {h4_16372, ({ const Value t17940 = l_16362; ({ const Value t17941[] = {element(B14_16366, 1.0), X2_16371, Value(z1_16367), base11_16369, Value(k_16370)}; invoke(t17940, NM(844), SITE(11369), t17941, uint32_t(5)); }); }), element(B14_16366, 2.0)}; call(G.mix3_265, undefined, t17939, uint32_t(3)); }));
}
Value R6_16373 = ({ Value t17942 = get(l_16362, NM(646), SITE(11370)); element(t17942, element(B14_16366, 0.0)); }); Value Q6_16374 = ({ Value t17943 = get(l_16362, NM(646), SITE(11371)); element(t17943, element(B14_16366, 1.0)); });
if (truthy(({ const Value t17944 = get(R6_16373, NM(724), SITE(11372)); truthy(t17944) ? t17944 : get(Q6_16374, NM(724), SITE(11373)); }))) {
(void)(h4_16372 = Value(Jmax(num(h4_16372), (1.5 + (z1_16367 * 0.012)))));
}
Value on14_16375 = ({ const Value t17945[] = {w_16361, X_16363, Value(1.0)}; call(G.plateauAt_1490, undefined, t17945, uint32_t(3)); });
if (less(on14_16375, Value(0.0), 1)) {
(void)(h4_16372 = ({ const Value t17946[] = {h4_16372, add(base11_16369, Value((Jmin(26.0, ((0.004 * z1_16367) + (0.05 * (z1_16367 - 53.0)))) * num(({ const Value t17947[] = {get(w_16361, NM(492), SITE(11374)), Value(1732.0), Value(((num(X_16363) / (z1_16367 + 300.0)) + (z1_16367 / 900.0)))}; call(G.noise_269, undefined, t17947, uint32_t(3)); }))))), on14_16375}; call(G.mix3_265, undefined, t17946, uint32_t(3)); }));
}
return ({ double t17953 = ({ Value t17950 = h4_16372; Jmin(num(t17950), num(add(add(({ const Value t17948 = w_16361; ({ const Value t17949[] = {X_16363}; invoke(t17948, NM(42), SITE(11375), t17949, uint32_t(1)); }); }), Value(5.0)), Value(((z1_16367 - 45.0) * 0.85))))); }); (t17953 - num(({ const Value t17951 = l_16362; ({ const Value t17952[] = {X_16363, Value(z1_16367), Value(1.0)}; invoke(t17951, NM(599), SITE(11376), t17952, uint32_t(3)); }); }))); });
}
// far8 63251
Value f1268(Value X_17070, Value i_17043) { Globals& G = *now_; 
double d_17071 = std::fabs((num(X_17070) - num(get(i_17043, NM(103), SITE(12489)))));
return ({ const Value t19604[] = {Value(G.KERB3_2117), ({ const Value t19605[] = {Value(d_17071)}; call(G.fork_2005, undefined, t19605, uint32_t(1)); }), ({ const Value t19606[] = {Value(d_17071), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19606, uint32_t(3)); })}; call(G.mix3_265, undefined, t19604, uint32_t(3)); });
}
Value w1268(const Call& c) { (void)c; const Value i_17043 = c.fn->held_()[0]; return Value(f1268(c[0], i_17043)); }
// function 63281
Value w1273(const Call& c) { (void)c;   const Value c2_17044 = c.fn->held_()[0];   
return ({ const Value t19629 = c2_17044; invoke(t19629, NM(204), SITE(12500), nullptr, uint32_t(0)); });
}
// function 64195
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17473 = c[0]; 
Value l_17474 = ({ const Value t21117[] = {S44_17473, listed({TX(1206), TX(1441), TX(53)}), Value(3.0)}; call(G.group2_2133, undefined, t21117, uint32_t(3)); });
(void)(co_await Each{({ const Value t21118 = S44_17473; ({ Arr* t21119 = array(1); spread(t21119, ({ const Value t21120 = l_17474; ({ const Value t21121[] = {Value(function(w1391, "", 2, {S44_17473}, 2))}; invoke(t21120, NM(16), SITE(13352), t21121, uint32_t(1)); }); })); const Value t21119r = invoke(t21118, NM(292), SITE(13353), t21119->a, uint32_t(t21119->n)); keep(t21119); t21119r; }); })});
(void)({ const double t21122 = 1.0; set(element(l_17474, 0.0), NM(370), Value(t21122), SITE(13354)); t21122; });
(void)({ Value t21125 = element(l_17474, 1.0); ({ const double t21124 = ({ const double t21123 = (-1.0); set(element(l_17474, 2.0), NM(370), Value(t21123), SITE(13355)); t21123; }); set(t21125, NM(370), Value(t21124), SITE(13356)); t21124; }); });
{ double i_17477 = 0.0;
for (; (i_17477 < 4.0); (i_17477 = (i_17477 + 1.0))) {
{
(void)(co_await Each{({ const Value t21127 = S44_17473; ({ const Value t21128[] = {({ const Value t21129 = element(l_17474, 0.0); ({ const Value t21130[] = {TX(1209), ({ const Value t21131 = S44_17473; ({ const Value t21132[] = {Value(3.0), Value(6.0)}; invoke(t21131, NM(126), SITE(13357), t21132, uint32_t(2)); }); })}; invoke(t21129, NM(1131), SITE(13358), t21130, uint32_t(2)); }); }), ({ const Value t21133 = element(l_17474, 1.0); ({ const Value t21134[] = {({ const Value t21135 = S44_17473; ({ const Value t21136[] = {TX(925), TX(497), TX(1396)}; invoke(t21135, NM(1128), SITE(13359), t21136, uint32_t(3)); }); }), ({ const Value t21137 = S44_17473; ({ const Value t21138[] = {Value(3.0), Value(6.0)}; invoke(t21137, NM(126), SITE(13360), t21138, uint32_t(2)); }); })}; invoke(t21133, NM(1131), SITE(13361), t21134, uint32_t(2)); }); }), ({ const Value t21139 = element(l_17474, 2.0); ({ const Value t21140[] = {({ const Value t21141 = S44_17473; ({ const Value t21142[] = {TX(1442), TX(1396), TX(1121)}; invoke(t21141, NM(1128), SITE(13362), t21142, uint32_t(3)); }); }), ({ const Value t21143 = S44_17473; ({ const Value t21144[] = {Value(3.0), Value(6.0)}; invoke(t21143, NM(126), SITE(13363), t21144, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t21145 = S44_17473; ({ const Value t21146[] = {Value(0.4)}; invoke(t21145, NM(124), SITE(13364), t21146, uint32_t(1)); }); })) ? TX(1074) : ({ 0.0; undefined; }))})}; invoke(t21139, NM(1131), SITE(13365), t21140, uint32_t(3)); }); })}; invoke(t21127, NM(292), SITE(13366), t21128, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21147 = S44_17473; ({ Arr* t21148 = array(1); spread(t21148, ({ const Value t21149 = l_17474; ({ const Value t21150[] = {Value(function(w1392, "", 1, {}, 2))}; invoke(t21149, NM(16), SITE(13367), t21150, uint32_t(1)); }); })); const Value t21148r = invoke(t21147, NM(292), SITE(13368), t21148->a, uint32_t(t21148->n)); keep(t21148); t21148r; }); })});
(void)({ const Value t21151 = S44_17473; ({ const Value t21152[] = {TX(1180), Value((-18.0)), element(l_17474, 0.0)}; invoke(t21151, NM(1113), SITE(13369), t21152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21153 = S44_17473; ({ Arr* t21154 = array(1); spread(t21154, ({ const Value t21155 = l_17474; ({ const Value t21156[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21155, NM(16), SITE(13370), t21156, uint32_t(1)); }); })); const Value t21154r = invoke(t21153, NM(292), SITE(13371), t21154->a, uint32_t(t21154->n)); keep(t21154); t21154r; }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64212
Value w1396(const Call& c) { (void)c;     Value b_17485 = c[0]; 
return Value(({ const double t21207 = (-1.0); set(b_17485, NM(370), Value(t21207), SITE(13402)); t21207; }));
}
// function 64601
static Sleeper g1462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17615 = c[0]; 
const Value t22002 = listOf(({ const Value t22001[] = {S44_17615, listed({TX(1165), TX(1119), TX(1126)}), Value(2.0)}; call(G.group2_2133, undefined, t22001, uint32_t(3)); })); Value a2_17616 = element(t22002, 0.0); Value b_17617 = element(t22002, 1.0);
(void)(co_await Each{({ const Value t22003 = S44_17615; ({ const Value t22004[] = {({ const Value t22005 = a2_17616; ({ const Value t22006[] = {add(get(S44_17615, NM(7), SITE(13980)), Value(1.5)), get(S44_17615, NM(493), SITE(13981))}; invoke(t22005, NM(1127), SITE(13982), t22006, uint32_t(2)); }); }), ({ const Value t22007 = b_17617; ({ const Value t22008[] = {Value((num(get(S44_17615, NM(7), SITE(13983))) - 1.5)), get(S44_17615, NM(493), SITE(13984))}; invoke(t22007, NM(1127), SITE(13985), t22008, uint32_t(2)); }); })}; invoke(t22003, NM(292), SITE(13986), t22004, uint32_t(2)); }); })});
(void)({ const double t22009 = (-1.0); set(a2_17616, NM(370), Value(t22009), SITE(13987)); t22009; });
(void)({ const double t22010 = 1.0; set(b_17617, NM(370), Value(t22010), SITE(13988)); t22010; });
Value o_17618 = ({ const Value t22011 = S44_17615; ({ const Value t22012[] = {TX(1400), get(S44_17615, NM(7), SITE(13989)), get(S44_17615, NM(493), SITE(13990)), made(SHAPE(279), {TX(1493)})}; invoke(t22011, NM(411), SITE(13991), t22012, uint32_t(4)); }); });
{ double i_17619 = 0.0;
for (; (i_17619 < 10.0); (i_17619 = (i_17619 + 1.0))) {
{
const Value t22014 = listOf((truthy(double(i32(i_17619) & i32(1.0))) ? listed({a2_17616, b_17617}) : listed({b_17617, a2_17616}))); Value p_17620 = element(t22014, 0.0); Value q2_17621 = element(t22014, 1.0);
(void)({ const Value t22015 = S44_17615; ({ const Value t22016[] = {TX(1400), Value((-24.0)), p_17620}; invoke(t22015, NM(1113), SITE(13992), t22016, uint32_t(3)); }); });
(void)({ const Value t22017 = S44_17615; ({ const Value t22018[] = {({ const Value t22019 = p_17620; ({ const Value t22020[] = {({ const Value t22021 = S44_17615; ({ const Value t22022[] = {TX(1212), TX(1404), TX(1494)}; invoke(t22021, NM(1128), SITE(13993), t22022, uint32_t(3)); }); }), Value(0.8)}; invoke(t22019, NM(1131), SITE(13994), t22020, uint32_t(2)); }); })}; invoke(t22017, NM(453), SITE(13995), t22018, uint32_t(1)); }); });
double t_17622 = 0.0;
while ((t_17622 < 1.0)) {
{
(void)(t_17622 = ({ double t22023 = t_17622; (t22023 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22027 = ({ Value t22026 = get(p_17620, NM(7), SITE(13996)); add(t22026, Value(({ double t22025 = ({ Value t22024 = get(q2_17621, NM(7), SITE(13997)); (num(t22024) - num(get(p_17620, NM(7), SITE(13998)))); }); (t22025 * t_17622); }))); }); set(o_17618, NM(7), t22027, SITE(13999)); t22027; });
(void)({ const double t22029 = (0.7 + ({ double t22028 = (7.0 * t_17622); (t22028 * (1.0 - t_17622)); })); set(o_17618, NM(145), Value(t22029), SITE(14000)); t22029; });
}
}
}
} }
(void)({ const double t22030 = 0.0; set(o_17618, NM(145), Value(t22030), SITE(14001)); t22030; });
(void)(co_await Each{({ const Value t22031 = S44_17615; ({ const Value t22032[] = {({ const Value t22033 = a2_17616; ({ const Value t22034[] = {TX(1179), Value(2.0)}; invoke(t22033, NM(1131), SITE(14002), t22034, uint32_t(2)); }); }), ({ const Value t22035 = b_17617; ({ const Value t22036[] = {TX(1382), Value(2.0)}; invoke(t22035, NM(1131), SITE(14003), t22036, uint32_t(2)); }); })}; invoke(t22031, NM(292), SITE(14004), t22032, uint32_t(2)); }); })});
(void)({ const bool t22037 = true; set(o_17618, NM(1135), Value(t22037), SITE(14005)); t22037; });
(void)(co_await Each{({ const Value t22038 = S44_17615; ({ const Value t22039[] = {({ const Value t22040 = a2_17616; ({ const Value t22041[] = {Value(1.0)}; invoke(t22040, NM(143), SITE(14006), t22041, uint32_t(1)); }); }), ({ const Value t22042 = b_17617; ({ const Value t22043[] = {Value((-1.0))}; invoke(t22042, NM(143), SITE(14007), t22043, uint32_t(1)); }); })}; invoke(t22038, NM(292), SITE(14008), t22039, uint32_t(2)); }); })});
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 64974
static Sleeper g1521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17746 = c[0]; Value t22813 = c[1]; if (t22813.undef()) t22813 = Value(2.0); Value n3_17747 = t22813; 
{ Box* i_17748 = box(Value(0.0));
for (bool t22814 = false;; t22814 = true) { if (t22814) { i_17748 = box(i_17748->v); (i_17748->v = Value((num(i_17748->v) + 1.0)));
 } if (!less(i_17748->v, n3_17747, 0)) break;
(void)({ const Value t22815 = S44_17746; ({ const Value t22816[] = {({ const Value t22817 = Value(function(w1522, "", 0, {S44_17746, Value(reinterpret_cast<uint64_t>(i_17748), 0)}, 0)); call(t22817, undefined, nullptr, uint32_t(0)); })}; invoke(t22815, NM(453), SITE(14509), t22816, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65057
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17776 = c[0]; 
const Value t23056 = listOf(({ const Value t23055[] = {S44_17776, Value(function(w1538, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2136, undefined, t23055, uint32_t(3)); })); Value w_17777 = element(t23056, 0.0); Value m3_17778 = element(t23056, 1.0);
(void)(co_await Each{({ const Value t23057 = S44_17776; ({ const Value t23058[] = {({ const Value t23059 = w_17777; ({ const Value t23060[] = {add(get(S44_17776, NM(7), SITE(14642)), Value(0.5)), get(S44_17776, NM(493), SITE(14643))}; invoke(t23059, NM(1127), SITE(14644), t23060, uint32_t(2)); }); }), ({ const Value t23061 = m3_17778; ({ const Value t23062[] = {Value((num(get(S44_17776, NM(7), SITE(14645))) - 0.5)), get(S44_17776, NM(493), SITE(14646))}; invoke(t23061, NM(1127), SITE(14647), t23062, uint32_t(2)); }); })}; invoke(t23057, NM(292), SITE(14648), t23058, uint32_t(2)); }); })});
(void)({ const double t23063 = (-1.0); set(w_17777, NM(370), Value(t23063), SITE(14649)); t23063; });
(void)({ const double t23064 = 1.0; set(m3_17778, NM(370), Value(t23064), SITE(14650)); t23064; });
(void)(co_await Each{({ const Value t23065 = m3_17778; ({ const Value t23066[] = {TX(1442), Value(2.0)}; invoke(t23065, NM(1131), SITE(14651), t23066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23067 = S44_17776; ({ const Value t23068[] = {({ const Value t23069 = m3_17778; ({ const Value t23070[] = {TX(1568), Value(5.0), made(SHAPE(181), {TX(1496)})}; invoke(t23069, NM(1131), SITE(14652), t23070, uint32_t(3)); }); }), ({ const Value t23071 = w_17777; ({ const Value t23072[] = {TX(1382), Value(5.0)}; invoke(t23071, NM(1131), SITE(14653), t23072, uint32_t(2)); }); })}; invoke(t23067, NM(292), SITE(14654), t23068, uint32_t(2)); }); })});
if (truthy(({ const Value t23073 = S44_17776; ({ const Value t23074[] = {Value(0.8)}; invoke(t23073, NM(124), SITE(14655), t23074, uint32_t(1)); }); }))) {
{
(void)({ const Value t23075 = S44_17776; ({ const Value t23076[] = {TX(1236), Value((-16.0)), w_17777}; invoke(t23075, NM(1113), SITE(14656), t23076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23077 = S44_17776; ({ const Value t23078[] = {({ const Value t23079 = m3_17778; ({ const Value t23080[] = {TX(1236), Value(2.0)}; invoke(t23079, NM(1131), SITE(14657), t23080, uint32_t(2)); }); }), ({ const Value t23081 = w_17777; ({ const Value t23082[] = {TX(1404), Value(2.0)}; invoke(t23081, NM(1131), SITE(14658), t23082, uint32_t(2)); }); })}; invoke(t23077, NM(292), SITE(14659), t23078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23083 = w_17777; ({ const Value t23084[] = {Value((num(get(S44_17776, NM(7), SITE(14660))) - 0.1)), get(S44_17776, NM(493), SITE(14661)), made(SHAPE(281), {Value(true)})}; invoke(t23083, NM(1127), SITE(14662), t23084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23085 = S44_17776; ({ const Value t23086[] = {({ const Value t23087 = m3_17778; ({ const Value t23088[] = {TX(1569), Value(4.0)}; invoke(t23087, NM(1131), SITE(14663), t23088, uint32_t(2)); }); }), ({ const Value t23089 = w_17777; ({ const Value t23090[] = {TX(1569), Value(4.0)}; invoke(t23089, NM(1131), SITE(14664), t23090, uint32_t(2)); }); })}; invoke(t23085, NM(292), SITE(14665), t23086, uint32_t(2)); }); })});
(void)({ const Value t23091 = S44_17776; ({ const Value t23092[] = {TX(1419), Value((-18.0)), m3_17778}; invoke(t23091, NM(1113), SITE(14666), t23092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23093 = S44_17776; ({ const Value t23094[] = {({ const Value t23095 = w_17777; ({ const Value t23096[] = {Value(1.0)}; invoke(t23095, NM(143), SITE(14667), t23096, uint32_t(1)); }); }), ({ const Value t23097 = m3_17778; ({ const Value t23098[] = {Value(1.0)}; invoke(t23097, NM(143), SITE(14668), t23098, uint32_t(1)); }); })}; invoke(t23093, NM(292), SITE(14669), t23094, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23099 = w_17777; ({ const Value t23100[] = {TX(1237), Value(2.4)}; invoke(t23099, NM(1131), SITE(14670), t23100, uint32_t(2)); }); })});
(void)({ const Value t23101 = S44_17776; ({ const Value t23102[] = {({ const Value t23103 = w_17777; ({ const Value t23104[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t23103, NM(143), SITE(14671), t23104, uint32_t(2)); }); })}; invoke(t23101, NM(453), SITE(14672), t23102, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23105 = m3_17778; ({ const Value t23106[] = {TX(1568), Value(3.0)}; invoke(t23105, NM(1131), SITE(14673), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = m3_17778; ({ const Value t23108[] = {TX(1320), Value(0.1)}; invoke(t23107, NM(1131), SITE(14674), t23108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23109 = m3_17778; ({ const Value t23110[] = {TX(1570), Value(4.0)}; invoke(t23109, NM(1131), SITE(14675), t23110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23111 = m3_17778; ({ const Value t23112[] = {TX(1133), Value(2.0)}; invoke(t23111, NM(1131), SITE(14676), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = m3_17778; ({ const Value t23114[] = {Value(12.0)}; invoke(t23113, NM(636), SITE(14677), t23114, uint32_t(1)); }); })});
(void)({ const Value t23115 = TX(1140); set(m3_17778, NM(84), t23115, SITE(14678)); t23115; });
(void)(co_await Each{({ const Value t23116 = m3_17778; ({ const Value t23117[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1140)})}; invoke(t23116, NM(1131), SITE(14679), t23117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23118 = m3_17778; ({ const Value t23119[] = {Value((-1.0))}; invoke(t23118, NM(143), SITE(14680), t23119, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65609
static Sleeper g1604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17930 = c[0]; 
Value a2_17931 = ({ const Value t24215 = S44_17930; ({ const Value t24216[] = {TX(1131), TX(13)}; invoke(t24215, NM(1129), SITE(15453), t24216, uint32_t(2)); }); }); Value b_17932 = ({ const Value t24217 = S44_17930; ({ const Value t24218[] = {TX(1131), TX(9)}; invoke(t24217, NM(1129), SITE(15454), t24218, uint32_t(2)); }); }); Value d_17933 = ({ const Value t24219 = S44_17930; ({ const Value t24220[] = {({ const Value t24221 = S44_17930; ({ const Value t24222[] = {TX(1587), TX(1410), TX(966)}; invoke(t24221, NM(1128), SITE(15455), t24222, uint32_t(3)); }); }), a2_17931}; invoke(t24219, NM(1130), SITE(15456), t24220, uint32_t(2)); }); }); Value e_17934 = ({ const Value t24223 = S44_17930; ({ const Value t24224[] = {({ const Value t24225[] = {S44_17930}; call(G.breed_2154, undefined, t24225, uint32_t(1)); }), b_17932}; invoke(t24223, NM(1130), SITE(15457), t24224, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24226 = S44_17930; ({ const Value t24227[] = {({ const Value t24228 = a2_17931; ({ const Value t24229[] = {Value((num(get(S44_17930, NM(7), SITE(15458))) - 1.8)), get(S44_17930, NM(493), SITE(15459))}; invoke(t24228, NM(1127), SITE(15460), t24229, uint32_t(2)); }); }), ({ const Value t24230 = b_17932; ({ const Value t24231[] = {add(get(S44_17930, NM(7), SITE(15461)), Value(1.8)), get(S44_17930, NM(493), SITE(15462))}; invoke(t24230, NM(1127), SITE(15463), t24231, uint32_t(2)); }); })}; invoke(t24226, NM(292), SITE(15464), t24227, uint32_t(2)); }); })});
(void)({ const bool t24233 = ({ const bool t24232 = true; set(e_17934, NM(1132), Value(t24232), SITE(15465)); t24232; }); set(d_17933, NM(1132), Value(t24233), SITE(15466)); t24233; });
(void)({ const Value t24234 = S44_17930; ({ const Value t24235[] = {TX(1598), Value((-10.0)), d_17933}; invoke(t24234, NM(1113), SITE(15467), t24235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24236 = S44_17930; ({ const Value t24237[] = {Value(1.6)}; invoke(t24236, NM(1069), SITE(15468), t24237, uint32_t(1)); }); })});
(void)({ const Value t24238[] = {S44_17930, e_17934, Value((-10.0))}; call(G.bark_2155, undefined, t24238, uint32_t(3)); });
(void)({ const bool t24239 = false; set(d_17933, NM(1134), Value(t24239), SITE(15469)); t24239; });
(void)({ const bool t24240 = true; set(d_17933, NM(735), Value(t24240), SITE(15470)); t24240; });
(void)(co_await Each{({ const Value t24241 = d_17933; ({ const Value t24242[] = {Value((num(get(e_17934, NM(7), SITE(15471))) - 0.4)), Value((num(get(S44_17930, NM(493), SITE(15472))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t24241, NM(1127), SITE(15473), t24242, uint32_t(3)); }); })});
(void)({ const Value t24243 = S44_17930; ({ const Value t24244[] = {TX(1543), Value((-6.0)), d_17933}; invoke(t24243, NM(1113), SITE(15474), t24244, uint32_t(3)); }); });
Value f3_17935 = ({ const Value t24245 = S44_17930; ({ const Value t24246[] = {TX(1586), get(e_17934, NM(7), SITE(15475)), Value((num(get(S44_17930, NM(493), SITE(15476))) - 0.15))}; invoke(t24245, NM(411), SITE(15477), t24246, uint32_t(3)); }); }); Value x02_17936 = get(e_17934, NM(7), SITE(15478));
(void)({ const bool t24247 = false; set(e_17934, NM(1134), Value(t24247), SITE(15479)); t24247; });
(void)({ const bool t24248 = true; set(e_17934, NM(735), Value(t24248), SITE(15480)); t24248; });
(void)({ const Value t24249 = S44_17930; ({ const Value t24250[] = {({ const Value t24251 = a2_17931; ({ const Value t24252[] = {Value((num(x02_17936) - 1.0)), get(S44_17930, NM(493), SITE(15481)), made(SHAPE(281), {Value(true)})}; invoke(t24251, NM(1127), SITE(15482), t24252, uint32_t(3)); }); })}; invoke(t24249, NM(453), SITE(15483), t24250, uint32_t(1)); }); });
Value t_17937 = Value(0.0);
while (less(t_17937, Value(3.2), 0)) {
{
(void)(t_17937 = ({ Value t24253 = t_17937; add(t24253, (co_await Rest{undefined})); }));
(void)({ const double t24255 = ({ double t24254 = (num(x02_17936) - 0.25); (t24254 + (0.25 * std::sin((num(t_17937) * 13.0)))); }); set(d_17933, NM(7), Value(t24255), SITE(15484)); t24255; });
(void)({ const Value t24257 = ({ Value t24256 = add(x02_17936, Value(0.25)); add(t24256, Value((0.22 * std::sin(((num(t_17937) * 11.0) + 1.0))))); }); set(e_17934, NM(7), t24257, SITE(15485)); t24257; });
(void)({ const double t24258 = Jmax(0.0, (0.15 * std::sin((num(t_17937) * 19.0)))); set(d_17933, NM(145), Value(t24258), SITE(15486)); t24258; });
(void)({ const double t24259 = ((std::sin((num(t_17937) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_17933, NM(370), Value(t24259), SITE(15487)); t24259; });
(void)({ const double t24260 = (-num(get(d_17933, NM(370), SITE(15488)))); set(e_17934, NM(370), Value(t24260), SITE(15489)); t24260; });
if (less(t_17937, Value(1.0), 1)) {
{
(void)({ const Value t24262 = ({ const Value t24261 = TX(1383); set(b_17932, NM(361), t24261, SITE(15490)); t24261; }); set(a2_17931, NM(361), t24262, SITE(15491)); t24262; });
}
}
}
}
(void)({ const double t24263 = 0.0; set(d_17933, NM(145), Value(t24263), SITE(15492)); t24263; });
(void)({ const bool t24264 = true; set(f3_17935, NM(1135), Value(t24264), SITE(15493)); t24264; });
(void)({ const Value t24265 = S44_17930; ({ const Value t24266[] = {TX(1599), Value((-14.0)), e_17934}; invoke(t24265, NM(1113), SITE(15494), t24266, uint32_t(3)); }); });
(void)({ const Value t24267 = S44_17930; ({ const Value t24268[] = {({ const Value t24269 = d_17933; ({ const Value t24270[] = {Value((num(x02_17936) - 2.0)), Value((num(get(S44_17930, NM(493), SITE(15495))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t24269, NM(1127), SITE(15496), t24270, uint32_t(3)); }); })}; invoke(t24267, NM(453), SITE(15497), t24268, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24271 = e_17934; ({ const Value t24272[] = {add(x02_17936, Value(1.6)), Value((num(get(S44_17930, NM(493), SITE(15498))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t24271, NM(1127), SITE(15499), t24272, uint32_t(3)); }); })});
(void)({ const Value t24273 = S44_17930; ({ const Value t24274[] = {TX(1506), Value((-12.0)), b_17932}; invoke(t24273, NM(1113), SITE(15500), t24274, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24275 = S44_17930; ({ const Value t24276[] = {({ const Value t24277 = a2_17931; ({ const Value t24278[] = {TX(1383), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24277, NM(1131), SITE(15501), t24278, uint32_t(3)); }); }), ({ const Value t24279 = b_17932; ({ const Value t24280[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24279, NM(1131), SITE(15502), t24280, uint32_t(3)); }); })}; invoke(t24275, NM(292), SITE(15503), t24276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24281 = S44_17930; ({ const Value t24282[] = {({ const Value t24283 = a2_17931; ({ const Value t24284[] = {TX(1237), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24283, NM(1131), SITE(15504), t24284, uint32_t(3)); }); }), ({ const Value t24285 = b_17932; ({ const Value t24286[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24285, NM(1131), SITE(15505), t24286, uint32_t(3)); }); })}; invoke(t24281, NM(292), SITE(15506), t24282, uint32_t(2)); }); })});
(void)({ const bool t24290 = ({ const bool t24289 = ({ const bool t24288 = ({ const bool t24287 = false; set(e_17934, NM(1132), Value(t24287), SITE(15507)); t24287; }); set(d_17933, NM(1132), Value(t24288), SITE(15508)); t24288; }); set(e_17934, NM(735), Value(t24289), SITE(15509)); t24289; }); set(d_17933, NM(735), Value(t24290), SITE(15510)); t24290; });
(void)({ const bool t24292 = ({ const bool t24291 = true; set(e_17934, NM(1134), Value(t24291), SITE(15511)); t24291; }); set(d_17933, NM(1134), Value(t24292), SITE(15512)); t24292; });
(void)(co_await Each{({ const Value t24293 = S44_17930; ({ const Value t24294[] = {({ const Value t24295 = a2_17931; ({ const Value t24296[] = {Value((-1.0)), made(SHAPE(270), {Value(1.8)})}; invoke(t24295, NM(143), SITE(15513), t24296, uint32_t(2)); }); }), ({ const Value t24297 = b_17932; ({ const Value t24298[] = {Value(1.0)}; invoke(t24297, NM(143), SITE(15514), t24298, uint32_t(1)); }); })}; invoke(t24293, NM(292), SITE(15515), t24294, uint32_t(2)); }); })});
co_return undefined;
}
Value w1604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65904
Value w1626(const Call& c) { (void)c;   const Value S44_17989 = c.fn->held_()[0];  Value a2_17993 = c[0]; Value i_17994 = c[1]; 
return ({ const Value t24898 = Value(function(w1627, "", 0, {a2_17993, S44_17989, i_17994}, 0)); call(t24898, undefined, nullptr, uint32_t(0)); });
}
// function 66347
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18104 = c.fn->held_()[0]; const Value q2_18107 = c.fn->held_()[1]; const Value i_18108 = c.fn->held_()[2]; const Value S44_18101 = c.fn->held_()[3]; const Value T6_18103 = c.fn->held_()[4];  
bool flies_18109 = (equal(k_18104, TX(1451)) || equal(k_18104, TX(1015))); Value X_18110 = get(q2_18107, NM(7), SITE(16448));
if (flies_18109) {
{
(void)({ const Value t25687 = add(add(X_18110, Value(11.0)), i_18108); set(q2_18107, NM(7), t25687, SITE(16449)); t25687; });
(void)({ const double t25688 = 5.0; set(q2_18107, NM(145), Value(t25688), SITE(16450)); t25688; });
(void)({ const double t25689 = (-1.0); set(q2_18107, NM(370), Value(t25689), SITE(16451)); t25689; });
(void)(co_await Each{({ const Value t25690 = q2_18107; ({ const Value t25691[] = {X_18110, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t25690, NM(1146), SITE(16452), t25691, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25693 = ({ Value t25692 = add(element(get(S44_18101, NM(603), SITE(16453)), 1.0), Value(1.0)); add(t25692, Value((num(i_18108) * 0.7))); }); set(q2_18107, NM(7), t25693, SITE(16454)); t25693; });
(void)(co_await Each{({ const Value t25694 = q2_18107; ({ const Value t25695[] = {X_18110, get(q2_18107, NM(493), SITE(16455)), made(SHAPE(270), {Value(1.0)})}; invoke(t25694, NM(1127), SITE(16456), t25695, uint32_t(3)); }); })});
}
}
{ double n3_18111 = 0.0;
for (; (n3_18111 < 5.0); (n3_18111 = (n3_18111 + 1.0))) {
{
(void)(co_await Each{({ const Value t25697 = q2_18107; ({ const Value t25698[] = {({ Value t25701 = add(get(T6_18103, NM(7), SITE(16457)), Value(1.4)); add(t25701, ({ const Value t25699 = S44_18101; ({ const Value t25700[] = {Value(0.0), Value(1.4)}; invoke(t25699, NM(126), SITE(16458), t25700, uint32_t(2)); }); })); }), Value(({ double t25702 = (G.TZ_2106 - 0.5); (t25702 + (num(i_18108) * 0.14)); })), made(SHAPE(270), {Value(0.6)})}; invoke(t25697, NM(1127), SITE(16459), t25698, uint32_t(3)); }); })});
(void)({ const double t25703 = 1.0; set(q2_18107, NM(990), Value(t25703), SITE(16460)); t25703; });
(void)(co_await Each{({ const Value t25704 = S44_18101; ({ const Value t25705[] = {({ const Value t25706 = S44_18101; ({ const Value t25707[] = {Value(1.0), Value(2.5)}; invoke(t25706, NM(126), SITE(16461), t25707, uint32_t(2)); }); })}; invoke(t25704, NM(1069), SITE(16462), t25705, uint32_t(1)); }); })});
(void)({ const double t25708 = 0.0; set(q2_18107, NM(990), Value(t25708), SITE(16463)); t25708; });
}
} }
if (flies_18109) {
{
(void)(co_await Each{({ const Value t25709 = q2_18107; ({ const Value t25710[] = {add(get(q2_18107, NM(7), SITE(16464)), Value(13.0)), Value(7.0), made(SHAPE(343), {Value(false)})}; invoke(t25709, NM(1146), SITE(16465), t25710, uint32_t(3)); }); })});
(void)({ const bool t25711 = true; set(q2_18107, NM(1135), Value(t25711), SITE(16466)); t25711; });
}
} else {
(void)(co_await Each{({ const Value t25712 = q2_18107; ({ const Value t25713[] = {Value(1.0), made(SHAPE(270), {Value(1.6)})}; invoke(t25712, NM(143), SITE(16467), t25713, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67555
Value w1811(const Call& c) { (void)c;     Value q2_18518 = c[0]; 
return get(q2_18518, NM(1072), SITE(18090));
}
// function 68804
static Sleeper g1824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18595 = c[0]; 
const Value t28686 = listOf(({ const Value t28685[] = {S44_18595, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28685, uint32_t(3)); })); Value a2_18596 = element(t28686, 0.0); Value b_18597 = element(t28686, 1.0); Value t_18598 = ({ const Value t28687 = S44_18595; ({ const Value t28688[] = {TX(1770), Value((num(get(S44_18595, NM(7), SITE(18388))) - 1.8)), get(S44_18595, NM(493), SITE(18389))}; invoke(t28687, NM(411), SITE(18390), t28688, uint32_t(3)); }); });
(void)({ const bool t28689 = true; set(t_18598, NM(1158), Value(t28689), SITE(18391)); t28689; });
(void)(co_await Each{({ const Value t28690 = a2_18596; ({ const Value t28691[] = {Value((num(get(S44_18595, NM(7), SITE(18392))) - 2.2)), get(S44_18595, NM(493), SITE(18393)), G.slow3_2163}; invoke(t28690, NM(1127), SITE(18394), t28691, uint32_t(3)); }); })});
(void)({ const bool t28692 = false; set(t_18598, NM(1158), Value(t28692), SITE(18395)); t28692; });
(void)({ const double t28693 = 1.0; set(a2_18596, NM(370), Value(t28693), SITE(18396)); t28693; });
(void)({ const Value t28694 = TX(1389); set(b_18597, NM(84), t28694, SITE(18397)); t28694; });
(void)({ const Value t28695 = S44_18595; ({ const Value t28696[] = {({ const Value t28697 = b_18597; ({ const Value t28698[] = {add(get(S44_18595, NM(7), SITE(18398)), Value(2.4)), get(S44_18595, NM(493), SITE(18399)), G.slow3_2163}; invoke(t28697, NM(1127), SITE(18400), t28698, uint32_t(3)); }); })}; invoke(t28695, NM(453), SITE(18401), t28696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28699 = a2_18596; ({ const Value t28700[] = {TX(117), Value(5.0)}; invoke(t28699, NM(1131), SITE(18402), t28700, uint32_t(2)); }); })});
(void)({ const double t28701 = (-1.0); set(b_18597, NM(370), Value(t28701), SITE(18403)); t28701; });
{ double i_18599 = 0.0;
for (; ({ double t28705 = i_18599; less(Value(t28705), ({ const Value t28703 = S44_18595; ({ const Value t28704[] = {Value(2.0), Value(3.0)}; invoke(t28703, NM(1128), SITE(18404), t28704, uint32_t(2)); }); }), 0); }); (i_18599 = (i_18599 + 1.0))) {
{
(void)(co_await Each{({ const Value t28706 = S44_18595; ({ const Value t28707[] = {({ const Value t28708 = a2_18596; ({ const Value t28709[] = {TX(1414), ({ const Value t28710 = S44_18595; ({ const Value t28711[] = {Value(3.0), Value(5.0)}; invoke(t28710, NM(126), SITE(18405), t28711, uint32_t(2)); }); })}; invoke(t28708, NM(1131), SITE(18406), t28709, uint32_t(2)); }); }), ({ const Value t28712 = b_18597; ({ const Value t28713[] = {TX(1375), Value(4.0), made(SHAPE(181), {TX(1389)})}; invoke(t28712, NM(1131), SITE(18407), t28713, uint32_t(3)); }); })}; invoke(t28706, NM(292), SITE(18408), t28707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28714 = a2_18596; ({ const Value t28715[] = {({ const Value t28716 = S44_18595; ({ const Value t28717[] = {TX(1413), TX(925)}; invoke(t28716, NM(1128), SITE(18409), t28717, uint32_t(2)); }); }), Value(1.4)}; invoke(t28714, NM(1131), SITE(18410), t28715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28718 = b_18597; ({ const Value t28719[] = {({ Value t28722 = get(b_18597, NM(7), SITE(18411)); add(t28722, ({ const Value t28720 = S44_18595; ({ const Value t28721[] = {Value((-0.5)), Value(0.6)}; invoke(t28720, NM(126), SITE(18412), t28721, uint32_t(2)); }); })); }), get(S44_18595, NM(493), SITE(18413)), G.slow3_2163}; invoke(t28718, NM(1127), SITE(18414), t28719, uint32_t(3)); }); })});
(void)({ const double t28723 = (-1.0); set(b_18597, NM(370), Value(t28723), SITE(18415)); t28723; });
}
} }
(void)(co_await Each{({ const Value t28724 = a2_18596; ({ const Value t28725[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28724, NM(1131), SITE(18416), t28725, uint32_t(3)); }); })});
(void)({ const bool t28726 = true; set(t_18598, NM(1135), Value(t28726), SITE(18417)); t28726; });
(void)(co_await Each{({ const Value t28727 = S44_18595; ({ const Value t28728[] = {({ const Value t28729 = a2_18596; ({ const Value t28730[] = {Value(1.0), G.slow3_2163}; invoke(t28729, NM(143), SITE(18418), t28730, uint32_t(2)); }); }), ({ const Value t28731 = b_18597; ({ const Value t28732[] = {Value(1.0), G.slow3_2163}; invoke(t28731, NM(143), SITE(18419), t28732, uint32_t(2)); }); })}; invoke(t28727, NM(292), SITE(18420), t28728, uint32_t(2)); }); })});
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69402
Value w1913(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18841 = c.fn->held_()[0];  Value n3_18903 = c[0]; 
return Value((less(({ const Value t29827[] = {Value(({ Value t29828 = element(n3_18903, 0.0); (num(t29828) - num(get(a2_18841, NM(7), SITE(19165)))); }))}; call(G.abs7_2170, undefined, t29827, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t29829[] = {Value(({ Value t29830 = element(n3_18903, 1.0); (num(t29830) - num(get(a2_18841, NM(493), SITE(19166)))); }))}; call(G.abs7_2170, undefined, t29829, uint32_t(1)); }), Value(0.9), 0)));
}
// function 70483
Value w1915(const Call& c) { (void)c;   const Value K2_18904 = c.fn->held_()[0];  Value a2_18908 = c[0]; 
return ({ const Value t29835 = K2_18904; ({ const Value t29836[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_18908}; invoke(t29835, NM(555), SITE(19173), t29836, uint32_t(2)); }); });
}
// tail4 71835
Value f1933(double T6_19059, Value q2_18987, Value c2_18981, double swing3_19008, Value run9_18995, bool moving_18994, Value o_18986) { 
if (truthy(get(q2_18987, NM(1206), SITE(19579)))) {
{
const Value t30259 = listOf(get(q2_18987, NM(1206), SITE(19580))); Value a2_19065 = element(t30259, 0.0); Value b_19066 = element(t30259, 1.0);
(void)({ const Value t30260 = c2_18981; invoke(t30260, NM(119), SITE(19581), nullptr, uint32_t(0)); });
(void)({ const Value t30261 = c2_18981; ({ const Value t30262[] = {a2_19065, b_19066}; invoke(t30261, NM(326), SITE(19582), t30262, uint32_t(2)); }); });
(void)({ const Value t30263 = c2_18981; ({ const Value t30264[] = {Value((num(a2_19065) - 0.1)), add(b_19066, Value(0.22)), Value((num(a2_19065) - 0.24)), add(b_19066, Value(0.1))}; invoke(t30263, NM(327), SITE(19583), t30264, uint32_t(4)); }); });
(void)({ const Value t30265 = c2_18981; ({ const Value t30266[] = {Value(((num(a2_19065) - 0.32) - (0.02 * swing3_19008))), Value((num(b_19066) - 0.32))}; invoke(t30265, NM(276), SITE(19584), t30266, uint32_t(2)); }); });
(void)({ const double t30267 = (0.045 + T6_19059); set(c2_18981, NM(290), Value(t30267), SITE(19585)); t30267; });
(void)({ const Value t30268 = c2_18981; invoke(t30268, NM(291), SITE(19586), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_18987, NM(174), SITE(19587)))) {
return undefined;
}
const Value t30269 = listOf(get(q2_18987, NM(174), SITE(19588))); Value X_19060 = element(t30269, 0.0); Value Y_19061 = element(t30269, 1.0); Value dx_19062 = element(t30269, 2.0); Value dy_19063 = element(t30269, 3.0); Value t_19064 = element(t30269, 4.0);
(void)({ const Value t30270 = c2_18981; invoke(t30270, NM(119), SITE(19589), nullptr, uint32_t(0)); });
(void)({ const Value t30271 = c2_18981; ({ const Value t30272[] = {X_19060, Y_19061}; invoke(t30271, NM(326), SITE(19590), t30272, uint32_t(2)); }); });
if (truthy(({ const Value t30274 = get(q2_18987, NM(145), SITE(19591)); !truthy(t30274) ? t30274 : ({ const Value t30273 = run9_18995; truthy(t30273) ? t30273 : Value((moving_18994 && !equal(get(o_18986, NM(381), SITE(19592)), Value(false)))); }); }))) {
{
(void)({ const Value t30275 = c2_18981; ({ const Value t30276[] = {add(X_19060, Value((num(element(get(q2_18987, NM(145), SITE(19593)), 0.0)) * 0.6))), add(Y_19061, Value((num(element(get(q2_18987, NM(145), SITE(19594)), 1.0)) * 0.8)))}; invoke(t30275, NM(276), SITE(19595), t30276, uint32_t(2)); }); });
(void)({ const Value t30277 = c2_18981; ({ const Value t30278[] = {add(X_19060, element(get(q2_18987, NM(145), SITE(19596)), 0.0)), add(Y_19061, element(get(q2_18987, NM(145), SITE(19597)), 1.0))}; invoke(t30277, NM(276), SITE(19598), t30278, uint32_t(2)); }); });
}
} else {
if (truthy(run9_18995)) {
(void)({ const Value t30279 = c2_18981; ({ const Value t30280[] = {Value((num(X_19060) - (0.2 * num(get(q2_18987, NM(227), SITE(19599)))))), add(Y_19061, Value(0.06)), Value((num(X_19060) - (0.42 * num(get(q2_18987, NM(227), SITE(19600)))))), Value((num(Y_19061) - (0.14 * num(get(q2_18987, NM(227), SITE(19601))))))}; invoke(t30279, NM(327), SITE(19602), t30280, uint32_t(4)); }); });
} else {
(void)({ const Value t30281 = c2_18981; ({ const Value t30282[] = {add(X_19060, Value((num(dx_19062) * 1.2))), add(Y_19061, Value((num(dy_19063) * 0.4))), add(add(X_19060, dx_19062), Value(((swing3_19008 * 0.16) * std::fabs(num(dy_19063))))), add(Y_19061, dy_19063)}; invoke(t30281, NM(327), SITE(19603), t30282, uint32_t(4)); }); });
}
}
(void)({ const Value t30283 = add(t_19064, Value(T6_19059)); set(c2_18981, NM(290), t30283, SITE(19604)); t30283; });
(void)({ const Value t30284 = c2_18981; invoke(t30284, NM(291), SITE(19605), nullptr, uint32_t(0)); });
return undefined;
}
// chevron 72466
Value f1952(Value K2_19177, Value x_19178, double y_19179, double m3_19180, Value paint4_19181, Value shines_19182, double smear_19183, Value big4_19184, Value look7_19185, Value bars7_19186) { if (missing(big4_19184)) big4_19184 = Value(1.0); if (missing(bars7_19186)) bars7_19186 = Value(0.0); 
const Value t30669 = K2_19177; needObject(t30669); Value c2_19187 = get(t30669, NM(186), SITE(20031)); Value css12_19188 = get(t30669, NM(555), SITE(20032)); double w_19189 = ((0.76 * num(big4_19184)) * m3_19180); double h4_19190 = w_19189; double y02_19191 = ((y_19179 - ((less(big4_19184, Value(1.0), 1) ? 0.95 : 0.75) * m3_19180)) - h4_19190); double soft9_19192 = ((smear_19183 * m3_19180) * 0.2); double l_19193 = (num(x_19178) - (w_19189 / 2.0)); double thin4_19194 = Jpow((w_19189 / (w_19189 + soft9_19192)), 0.7);
(void)({ const Value t30672 = ({ const Value t30670[] = {({ const Value t30671[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19181, undefined, t30671, uint32_t(1)); }), Value((0.9 * thin4_19194))}; call(css12_19188, undefined, t30670, uint32_t(2)); }); set(c2_19187, NM(289), t30672, SITE(20033)); t30672; });
(void)({ const double t30673 = Jmax(1.2, (0.06 * m3_19180)); set(c2_19187, NM(290), Value(t30673), SITE(20034)); t30673; });
(void)({ const Value t30674 = c2_19187; invoke(t30674, NM(119), SITE(20035), nullptr, uint32_t(0)); });
for (Walk t30675(listed({Value((-0.22)), Value(0.22)})); t30675.next();) { Value e_19195 = t30675.now();
{
(void)({ const Value t30676 = c2_19187; ({ const Value t30677[] = {add(x_19178, Value((num(e_19195) * m3_19180))), Value(y_19179)}; invoke(t30676, NM(326), SITE(20036), t30677, uint32_t(2)); }); });
(void)({ const Value t30678 = c2_19187; ({ const Value t30679[] = {add(x_19178, Value((num(e_19195) * m3_19180))), Value((y02_19191 + h4_19190))}; invoke(t30678, NM(276), SITE(20037), t30679, uint32_t(2)); }); });
}
}
(void)({ const Value t30680 = c2_19187; invoke(t30680, NM(291), SITE(20038), nullptr, uint32_t(0)); });
(void)({ const Value t30683 = ({ const Value t30681[] = {({ const Value t30682[] = {(truthy(look7_19185) ? element(look7_19185, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19182, undefined, t30682, uint32_t(1)); }), Value((0.96 * thin4_19194))}; call(css12_19188, undefined, t30681, uint32_t(2)); }); set(c2_19187, NM(27), t30683, SITE(20039)); t30683; });
(void)({ const Value t30684 = c2_19187; ({ const Value t30685[] = {Value((l_19193 - (soft9_19192 / 2.0))), Value(y02_19191), Value((w_19189 + soft9_19192)), Value(h4_19190)}; invoke(t30684, NM(46), SITE(20040), t30685, uint32_t(4)); }); });
if ((soft9_19192 < w_19189)) {
{
(void)({ const Value t30686 = c2_19187; invoke(t30686, NM(35), SITE(20041), nullptr, uint32_t(0)); });
(void)({ const Value t30687 = c2_19187; invoke(t30687, NM(119), SITE(20042), nullptr, uint32_t(0)); });
(void)({ const Value t30688 = c2_19187; ({ const Value t30689[] = {Value(l_19193), Value(y02_19191), Value(w_19189), Value(h4_19190)}; invoke(t30688, NM(120), SITE(20043), t30689, uint32_t(4)); }); });
(void)({ const Value t30690 = c2_19187; invoke(t30690, NM(121), SITE(20044), nullptr, uint32_t(0)); });
(void)({ const Value t30693 = ({ const Value t30691[] = {({ const Value t30692[] = {(truthy(look7_19185) ? element(look7_19185, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19182, undefined, t30692, uint32_t(1)); }), Value((0.95 * thin4_19194))}; call(css12_19188, undefined, t30691, uint32_t(2)); }); set(c2_19187, NM(27), t30693, SITE(20045)); t30693; });
(void)({ const Value t30694 = c2_19187; invoke(t30694, NM(119), SITE(20046), nullptr, uint32_t(0)); });
if (truthy(bars7_19186)) {
{ double i_19196 = 0.0;
for (; less(Value(i_19196), bars7_19186, 0); (i_19196 = (i_19196 + 1.0))) {
{
Value a2_19197 = add(x_19178, Value(((({ double t30696 = i_19196; (t30696 - ((num(bars7_19186) - 1.0) / 2.0)); }) * 0.32) * w_19189)));
(void)({ const Value t30697 = c2_19187; ({ const Value t30698[] = {Value((num(a2_19197) - (0.22 * w_19189))), Value((y02_19191 + (0.88 * h4_19190)))}; invoke(t30697, NM(326), SITE(20047), t30698, uint32_t(2)); }); });
(void)({ const Value t30699 = c2_19187; ({ const Value t30700[] = {Value((num(a2_19197) - (0.04 * w_19189))), Value((y02_19191 + (0.88 * h4_19190)))}; invoke(t30699, NM(276), SITE(20048), t30700, uint32_t(2)); }); });
(void)({ const Value t30701 = c2_19187; ({ const Value t30702[] = {add(a2_19197, Value((0.22 * w_19189))), Value((y02_19191 + (0.12 * h4_19190)))}; invoke(t30701, NM(276), SITE(20049), t30702, uint32_t(2)); }); });
(void)({ const Value t30703 = c2_19187; ({ const Value t30704[] = {add(a2_19197, Value((0.04 * w_19189))), Value((y02_19191 + (0.12 * h4_19190)))}; invoke(t30703, NM(276), SITE(20050), t30704, uint32_t(2)); }); });
(void)({ const Value t30705 = c2_19187; invoke(t30705, NM(277), SITE(20051), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30706(listed({Value(0.05), Value(0.52)})); t30706.next();) { Value e_19198 = t30706.now();
{
double a2_19199 = (l_19193 + (num(e_19198) * w_19189)); double t_19200 = (0.22 * w_19189); double p_19201 = (0.26 * w_19189);
(void)({ const Value t30707 = c2_19187; ({ const Value t30708[] = {Value(a2_19199), Value(y02_19191)}; invoke(t30707, NM(326), SITE(20052), t30708, uint32_t(2)); }); });
(void)({ const Value t30709 = c2_19187; ({ const Value t30710[] = {Value((a2_19199 + t_19200)), Value(y02_19191)}; invoke(t30709, NM(276), SITE(20053), t30710, uint32_t(2)); }); });
(void)({ const Value t30711 = c2_19187; ({ const Value t30712[] = {Value(((a2_19199 + t_19200) + p_19201)), Value((y02_19191 + (h4_19190 / 2.0)))}; invoke(t30711, NM(276), SITE(20054), t30712, uint32_t(2)); }); });
(void)({ const Value t30713 = c2_19187; ({ const Value t30714[] = {Value((a2_19199 + t_19200)), Value((y02_19191 + h4_19190))}; invoke(t30713, NM(276), SITE(20055), t30714, uint32_t(2)); }); });
(void)({ const Value t30715 = c2_19187; ({ const Value t30716[] = {Value(a2_19199), Value((y02_19191 + h4_19190))}; invoke(t30715, NM(276), SITE(20056), t30716, uint32_t(2)); }); });
(void)({ const Value t30717 = c2_19187; ({ const Value t30718[] = {Value((a2_19199 + p_19201)), Value((y02_19191 + (h4_19190 / 2.0)))}; invoke(t30717, NM(276), SITE(20057), t30718, uint32_t(2)); }); });
(void)({ const Value t30719 = c2_19187; invoke(t30719, NM(277), SITE(20058), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30720 = c2_19187; invoke(t30720, NM(204), SITE(20059), nullptr, uint32_t(0)); });
(void)({ const Value t30721 = c2_19187; invoke(t30721, NM(40), SITE(20060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72717
Value w1959(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19257 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near15_19256 = c.fn->held_()[1]; const Value o_19239 = c.fn->held_()[2]; const Value flat12_19243 = c.fn->held_()[3]; const Value ox_19254 = c.fn->held_()[4]; const Value oy_19255 = c.fn->held_()[5]; const Value knit_19253 = c.fn->held_()[6]; const Value melt_19250 = c.fn->held_()[7]; const Value foot8_19242 = c.fn->held_()[8]; const Value fine2_19246 = c.fn->held_()[9]; const Value rough_19244 = c.fn->held_()[10]; const Value wisp_19247 = c.fn->held_()[11]; const Value fray_19251 = c.fn->held_()[12]; const Value soft9_19245 = c.fn->held_()[13]; const Value bump3_19252 = c.fn->held_()[14]; const Value dark5_19248 = c.fn->held_()[15]; const Value high4_19249 = c.fn->held_()[16];  Value x_19258 = c[0]; Value y_19259 = c[1]; 
if (!equal(y_19259, row9_19257->v)) {
{
(void)(row9_19257->v = y_19259);
(void)({ const double t30829 = 0.0; set(near15_19256, NM(82), Value(t30829), SITE(20115)); t30829; });
for (Walk t30830(o_19239); t30830.next();) { Value q3_19272 = t30830.now();
if (({ double t30831 = std::fabs((num(y_19259) - num(element(q3_19272, 1.0)))); (t30831 < ((num(element(q3_19272, 2.0)) / num(flat12_19243)) * 1.5)); })) {
(void)({ const Value t30832 = near15_19256; ({ const Value t30833[] = {q3_19272}; invoke(t30832, NM(2), SITE(20116), t30833, uint32_t(1)); }); });
}
}
}
}
Value s1_19260 = ({ const Value t30834[] = {add(Value((num(x_19258) * 0.55)), ox_19254), add(Value((num(y_19259) * 0.55)), oy_19255)}; call(G.fb_2264, undefined, t30834, uint32_t(2)); }); Value s2_19261 = ({ const Value t30835[] = {add(Value((num(x_19258) * 1.7)), oy_19255), add(Value((num(y_19259) * 1.7)), ox_19254)}; call(G.fb_2264, undefined, t30835, uint32_t(2)); }); Value xx_19262 = ({ Value t30836 = add(x_19258, Value((0.06 * num(s1_19260)))); add(t30836, Value((0.025 * num(s2_19261)))); }); Value yy_19263 = ({ Value t30837 = add(y_19259, Value((0.045 * num(s1_19260)))); add(t30837, Value((0.015 * num(s2_19261)))); });
Value q2_19264 = Value((-3.0)); Value z_19265 = Value((less(knit_19253, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t30838(near15_19256); t30838.next();) { const Value t30839 = listOf(t30838.now()); Value cx_19273 = element(t30839, 0.0); Value cy_19274 = element(t30839, 1.0); Value r4_19275 = element(t30839, 2.0); Value f3_19276 = element(t30839, 3.0);
{
double dx_19277 = ((num(xx_19262) - num(cx_19273)) / num(r4_19275)); double dy_19278 = (((num(yy_19263) - num(cy_19274)) * num(flat12_19243)) / num(r4_19275)); double d_19279 = ((1.0 - (dx_19277 * dx_19277)) - (dy_19278 * dy_19278));
if ((d_19279 < (-1.6))) {
continue;
}
(void)(q2_19264 = ({ const Value t30840[] = {q2_19264, Value(d_19279), melt_19250}; call(G.join_2271, undefined, t30840, uint32_t(3)); }));
if (less(knit_19253, Value(0.06), 1)) {
(void)(z_19265 = ({ const Value t30841[] = {z_19265, Value(({ double t30842 = (0.7 * num(f3_19276)); (t30842 + (num(r4_19275) * ((1.05 * d_19279) - 0.55))); })), knit_19253}; call(G.join_2271, undefined, t30841, uint32_t(3)); }));
} else {
if ((d_19279 > 0.0)) {
(void)(z_19265 = ({ const Value t30843[] = {z_19265, add(f3_19276, Value((num(r4_19275) * std::sqrt(d_19279)))), knit_19253}; call(G.join_2271, undefined, t30843, uint32_t(3)); }));
}
}
}
}
if (less(q2_19264, Value((-0.95)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
return undefined;
}
}
Value up6_19266 = ({ const Value t30844[] = {Value(((num(y_19259) - num(foot8_19242)) / 0.14))}; call(G.clamp4_264, undefined, t30844, uint32_t(1)); }); Value g_19267 = ({ const Value t30845[] = {add(Value(((num(x_19258) * num(fine2_19246)) * 0.42)), ox_19254), add(Value(((num(y_19259) * num(fine2_19246)) * 0.42)), oy_19255)}; call(G.wo_2265, undefined, t30845, uint32_t(2)); }); Value g2_19268 = ({ const Value t30846[] = {add(Value((num(x_19258) * num(fine2_19246))), oy_19255), add(Value((num(y_19259) * num(fine2_19246))), ox_19254)}; call(G.wo_2265, undefined, t30846, uint32_t(2)); }); Value s3_19269 = ({ const Value t30847[] = {add(Value((num(x_19258) * 4.1)), ox_19254), add(Value((num(y_19259) * 4.1)), oy_19255)}; call(G.fb_2264, undefined, t30847, uint32_t(2)); });
(void)(q2_19264 = ({ Value t30852 = q2_19264; add(t30852, Value(({ double t30851 = ({ double t30850 = ({ double t30849 = (num(rough_19244) * ({ double t30848 = ((num(g_19267) - 0.52) * 0.95); (t30848 + ((num(g2_19268) - 0.5) * 0.5)); })); (t30849 * (0.35 + (0.65 * num(up6_19266)))); }); (t30850 + (num(wisp_19247) * num(s2_19261))); }); (t30851 + (num(fray_19251) * num(s3_19269))); }))); }));
Value base11_19270 = ({ Value t30853 = add(foot8_19242, Value((0.016 * num(s1_19260)))); add(t30853, Value((0.014 * num(s2_19261)))); }); Value body3_19271 = ({ const Value t30854[] = {q2_19264, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t30854, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t30858 = ({ const Value t30855[] = {q2_19264, Value((-0.08)), add(soft9_19245, Value((0.2 * (1.0 - num(up6_19266)))))}; call(G.ease_267, undefined, t30855, uint32_t(3)); }); (num(t30858) * num(({ const Value t30856[] = {y_19259, Value((num(base11_19270) - 0.03)), ({ Value t30857 = add(base11_19270, Value(0.045)); add(t30857, Value((0.03 * num(wisp_19247)))); })}; call(G.ease_267, undefined, t30856, uint32_t(3)); }))); })));
(void)(G.H3_2267 = ({ Value t30861 = z_19265; add(t30861, Value(({ double t30860 = ((({ double t30859 = (0.07 * num(g_19267)); (t30859 + (0.026 * num(g2_19268))); }) * num(bump3_19252)) * num(rough_19244)); (t30860 * (0.4 + (0.6 * num(body3_19271)))); }))); }));
(void)(G.O_2268 = Value(({ double t30865 = ({ double t30864 = ({ double t30863 = (num(dark5_19248) * (1.0 - num(({ const Value t30862[] = {y_19259, foot8_19242, add(foot8_19242, Value((0.42 * num(high4_19249))))}; call(G.ease_267, undefined, t30862, uint32_t(3)); })))); (t30863 * (0.55 + (0.45 * num(body3_19271)))); }); (t30864 + ((0.2 * (1.0 - num(g_19267))) * num(body3_19271))); }); (t30865 + (0.05 * num(s2_19261))); })));
return undefined;
}
// function 75491
Value w2022(const Call& c) { (void)c;     Value d_20287 = c[0]; 
return ({ Value t32562 = ({ const Value t32560 = d_20287; invoke(t32560, NM(1381), SITE(21096), nullptr, uint32_t(0)); }); add(t32562, Value((num(({ const Value t32561 = d_20287; invoke(t32561, NM(1382), SITE(21097), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 75495
Value w2024(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20288 = c.fn->held_()[0]; const double day17_20291 = num(c.fn->held_()[1]);  Value l_20297 = c[0]; 
(void)({ const Value t32572 = G.SUNS_2370; ({ const Value t32573[] = {world_20288, made(SHAPE(398), {Value(day17_20291), l_20297})}; invoke(t32572, NM(76), SITE(21101), t32573, uint32_t(2)); }); });
return l_20297;
}
// function 79001
Value w2080(const Call& c) { (void)c;   const double X_20633 = num(c.fn->held_()[0]);  const Value t33538 = listOf(c[0]); Value d_20640 = element(t33538, 0.0); Value v_20641 = element(t33538, 1.0); 
return listed({add(Value(X_20633), d_20640), v_20641});
}
// function 79824
Value w2135(const Call& c) { (void)c;   const Value z_21056 = c.fn->held_()[0]; const Value e_21055 = c.fn->held_()[1];  Value X_21058 = c[0]; 
return add(add(({ const Value t34109[] = {X_21058}; call(z_21056, undefined, t34109, uint32_t(1)); }), e_21055), Value(0.3));
}
// mine7 80025
bool f2182(Value q2_21290) { 
return (less(get(q2_21290, NM(58), SITE(22213)), Value(0.4), 1) && less(get(q2_21290, NM(763), SITE(22214)), Value(0.4), 0));
}
// ribs3 83394
Value f2335(double n3_22931, Value z_22932, double dx_22933, double i0_22934, double N8_22935, Value x02_22936, Value col_22937, Value k2_22938, Box* c2_22022, Box* Y_22190, Box* SP_22125, Box* B14_22191, Value world_22024, Box* airy2_22121, Box* L5_22080, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(k2_22938)) k2_22938 = Value(1.0); 
(void)({ const Value t38510 = c2_22022->v; invoke(t38510, NM(119), SITE(24550), nullptr, uint32_t(0)); });
{ Box* i_22939 = box(Value(2.0));
for (bool t38511 = false;; t38511 = true) { if (t38511) { i_22939 = box(i_22939->v); (i_22939->v = Value((num(i_22939->v) + 1.0)));
 } if (!less(i_22939->v, Value((N8_22935 - 2.0)), 0)) break;
{
double up6_22940 = ({ Value t38512 = element(Y_22190->v, i_22939->v); (num(t38512) - num(element(Y_22190->v, (num(i_22939->v) - 1.0)))); }); double dn_22941 = ({ Value t38513 = element(Y_22190->v, add(i_22939->v, Value(1.0))); (num(t38513) - num(element(Y_22190->v, i_22939->v))); });
if ((((up6_22940 < (-0.6)) && (dn_22941 > 0.2)) || ((up6_22940 < (-1.5)) && (dn_22941 > (-0.5))))) {
{
Value X_22942 = add(x02_22936, Value(({ Value t38514 = i_22939->v; (num(t38514) * num(SP_22125->v)); }))); double j_22943 = num(add(Value(i0_22934), i_22939->v)); double l_22944 = ({ Value t38518 = ({ const Value t38515[] = {Value((({ Value t38516 = element(B14_22191->v, i_22939->v); (num(t38516) - num(element(Y_22190->v, i_22939->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38515, uint32_t(3)); }); (num(t38518) * (0.5 + (0.7 * num(({ const Value t38517[] = {get(world_22024, NM(492), SITE(24551)), Value(733.0), Value(j_22943), Value(n3_22931)}; call(G.hash_268, undefined, t38517, uint32_t(4)); }))))); });
double e_22945 = (0.7 + (0.6 * num(({ const Value t38519[] = {get(world_22024, NM(492), SITE(24552)), Value(734.0), Value(j_22943), Value(n3_22931)}; call(G.hash_268, undefined, t38519, uint32_t(4)); }))));

(void)({ const Value t38520 = c2_22022->v; ({ const Value t38521[] = {X_22942, element(Y_22190->v, i_22939->v)}; invoke(t38520, NM(326), SITE(24553), t38521, uint32_t(2)); }); });
(void)f2336(0.1, (0.34 * e_22945), X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
(void)f2336(0.05, 0.52, X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
(void)f2336(0.19, 1.0, X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
(void)f2336(0.23, (0.62 * e_22945), X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
(void)f2336(0.33, 0.74, X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
(void)f2336(0.34, 0.45, X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
(void)f2336(0.5, (0.52 * e_22945), X_22942, l_22944, x02_22936, SP_22125, N8_22935, c2_22022, Y_22190, i_22939);
double m3_22947 = num(i_22939->v);
while (((m3_22947 < (N8_22935 - 1.0)) && ({ Value t38523 = add(x02_22936, Value(({ double t38522 = m3_22947; (t38522 * num(SP_22125->v)); }))); less(t38523, add(X_22942, Value((l_22944 * 0.45))), 0); }))) {
(m3_22947 = (m3_22947 + 1.0));
}
(void)({ const Value t38524 = c2_22022->v; ({ const Value t38525[] = {add(x02_22936, Value(({ double t38526 = m3_22947; (t38526 * num(SP_22125->v)); }))), Value(({ Value t38527 = element(Y_22190->v, m3_22947); Jmax(num(t38527), num(element(Y_22190->v, i_22939->v))); }))}; invoke(t38524, NM(276), SITE(24554), t38525, uint32_t(2)); }); });
(void)({ const Value t38528 = c2_22022->v; invoke(t38528, NM(277), SITE(24555), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38534 = c2_22022->v; ({ const Value t38533 = ({ const Value t38529[] = {({ const Value t38530[] = {col_22937, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t38530, uint32_t(3)); }), Value(({ double t38532 = ({ double t38531 = (0.17 * num(k2_22938)); (t38531 * (1.0 - f2590(z_22932, st6_22025, here3_22050))); }); (t38532 * (0.35 + (0.65 * num(get(L5_22080->v, NM(576), SITE(24556)))))); }))}; call(G.css2_2554, undefined, t38529, uint32_t(2)); }); set(t38534, NM(27), t38533, SITE(24557)); t38533; }); });
(void)({ const Value t38535 = c2_22022->v; invoke(t38535, NM(204), SITE(24558), nullptr, uint32_t(0)); });
return undefined;
}
// rivers 83493
Value f2344(Value n3_22999, Value Y2_23000, Value x02_23001, double N8_23002, double SP__23003, Box* SP_22125, Value world_22024, Box* land2_22040, Box* PX_22058, Box* PY_22059, Value box11_22023, Box* right2_22057, Box* water5_22139, Value seaAt_22136, Box* f3_22043, Box* dz_22035, Box* WX_22081, Box* s2_22045, Box* carX_22053, Value FRONT4_22172, Box* c2_22022, Box* tone3_22123, Box* frost_22113, Box* L5_22080, Box* yh_22055, Box* H0_22052, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Box* RG_22036, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(SP__23003)) SP__23003 = num(SP_22125->v); 
if (truthy(get(get(world_22024, NM(104), SITE(24604)), NM(1064), SITE(24605)))) {
return undefined;
}
for (Walk t38657(({ const Value t38658 = get(land2_22040->v, NM(1495), SITE(24606)); truthy(t38658) ? t38658 : Value(array()); })); t38657.next();) { Value b_23004 = t38657.now();
{
Value under_2_23005 = Value(function(w2345, "under_2", 1, {x02_23001, Value(SP__23003), Value(N8_23002), Y2_23000}, 0));
if (less(get(b_23004, NM(718), SITE(24607)), Value(15.0), 0)) {
continue;
}
double mid6_23006 = (num(({ Value t38659 = get(b_23004, NM(103), SITE(24608)); add(t38659, get(b_23004, NM(101), SITE(24609))); })) / 2.0); Value E2_23008 = ({ const Value t38660 = listed({Value((num(n3_22999) - 1.0)), n3_22999, add(n3_22999, Value(1.0)), add(n3_22999, Value(2.0))}); ({ const Value t38661[] = {Value(function(w2347, "", 1, {FRONT4_22172, Value(mid6_23006), Value(reinterpret_cast<uint64_t>(land2_22040), 0), b_23004, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t38660, NM(16), SITE(24610), t38661, uint32_t(1)); }); }); const Value t38662 = listOf(E2_23008); Value far8_23009 = element(t38662, 0.0); Value a2_23010 = element(t38662, 1.0); Value e_23011 = element(t38662, 2.0);
if (((((!truthy(a2_23010) || !truthy(e_23011)) || ({ Value t38663 = element(e_23011, 1.0); less(t38663, add(element(a2_23010, 1.0), Value(2.0)), 0); })) || ({ double t38665 = ({ Value t38664 = element(a2_23010, 0.0); Jmax(num(t38664), num(element(e_23011, 0.0))); }); (t38665 < (num(get(box11_22023, NM(7), SITE(24611))) - 300.0)); })) || ({ double t38667 = ({ Value t38666 = element(a2_23010, 0.0); Jmin(num(t38666), num(element(e_23011, 0.0))); }); less(Value(t38667), add(right2_22057->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38668 = water5_22139->v; !truthy(t38668) ? t38668 : Value(f2610(Value(mid6_23006), land2_22040, world_22024, RG_22036)); }))) {
continue;
}
double turn9_23012 = ((less(({ const Value t38669[] = {Value(double(i32(num(get(b_23004, NM(103), SITE(24612)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38669, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23014 = (!truthy(far8_23009) || equal(n3_22999, Value(4.0)));
double gone_2_23015 = 0.0; double deep__23016 = 0.0;
if (truthy(({ const bool t38670 = !tip2_23014; !t38670 ? Value(t38670) : far8_23009; }))) {
{ double q2_23045 = 7.0; Value was_23046 = Value(0.0);
for (; (q2_23045 >= 1.0); (q2_23045 = (q2_23045 - 1.0))) {
{
Value p__23047 = ({ double t38672 = (num(n3_22999) - 1.0); f2348(Value(t38672), Value((q2_23045 / 8.0)), E2_23008, n3_22999, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172); }); Value v2_23048 = ({ const Value t38673[] = {p__23047}; call(under_2_23005, undefined, t38673, uint32_t(1)); });
if (less(v2_23048, Value(0.0), 2)) {
{
(void)(gone_2_23015 = ((q2_23045 < 7.0) ? (1.0 - (({ double t38675 = q2_23045; (t38675 + (truthy(was_23046) ? ({ double t38674 = (-num(v2_23048)); (t38674 / (num(was_23046) - num(v2_23048))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23046 = v2_23048);
(void)(gone_2_23015 = (1.0 - (q2_23045 / 8.0)));
if (truthy(p__23047)) {
(void)(deep__23016 = ({ double t38677 = deep__23016; Jmax(t38677, ({ double t38676 = (4.0 * num(v2_23048)); (t38676 / num(element(p__23047, 2.0))); })); }));
}
}
} }
}
double share9_23017 = 0.0;
if (less(n3_22999, Value((num(lengthOf(G.Z3_2624, SITE(24613))) - 1.0)), 3)) {
{ double q2_23049 = 1.0; double k2_23050 = (num(lengthOf(G.Z3_2624, SITE(24614))) - 1.0);
for (; (q2_23049 < 8.0); (q2_23049 = (q2_23049 + 1.0))) {
{
Value p__23051 = f2348(Value(k2_23050), Value((q2_23049 / 8.0)), E2_23008, n3_22999, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172);
if (!truthy(p__23051)) {
{
(void)(share9_23017 = (share9_23017 + (1.0 / 7.0)));
continue;
}
}
Value X_23052 = add(s2_22045->v, Value((({ double t38679 = (num(element(p__23051, 0.0)) - num(carX_22053->v)); (t38679 * num(add(FRONT4_22172, dz_22035->v))); }) / num(f3_22043->v))));
(void)(share9_23017 = ({ double t38688 = share9_23017; (t38688 + (num(({ const Value t38680[] = {Value((({ double t38687 = (({ Value t38686 = element(p__23051, 1.0); (num(t38686) - f2572(Value(({ Value t38685 = ({ const Value t38681 = world_22024; ({ const Value t38682[] = {X_23052}; invoke(t38681, NM(42), SITE(24615), t38682, uint32_t(1)); }); }); (num(t38685) - num(({ const Value t38683 = land2_22040->v; ({ const Value t38684[] = {X_23052, Value(30.0)}; invoke(t38683, NM(599), SITE(24616), t38684, uint32_t(2)); }); }))); })), FRONT4_22172, yh_22055, H0_22052, f3_22043, dz_22035)); }) * 4.0); (t38687 / num(element(p__23051, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38680, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23018 = (less(n3_22999, Value(8.0), 1) ? 0.0 : ({ Value t38691 = ({ const Value t38689[] = {Value(gone_2_23015), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38689, uint32_t(3)); }); Jmax(num(t38691), num(({ const Value t38690[] = {Value(deep__23016), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38690, uint32_t(3)); }))); })); double over25_23019 = ((tip2_23014 || !truthy(far8_23009)) ? 0.0 : (less(n3_22999, Value(7.0), 0) ? 0.12 : ({ double t38695 = ((1.0 - hide__23018) * num(({ const Value t38692[] = {Value((gone_2_23015 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38692, uint32_t(3)); }))); Jmin(t38695, (((({ Value t38693 = get(G.ROCK_2626, NM(103), SITE(24618)); equal(t38693, get(b_23004, NM(103), SITE(24619))); }) && ({ Value t38694 = get(G.ROCK_2626, NM(806), SITE(24620)); equal(t38694, Value((num(n3_22999) - 1.0))); })) && less(get(G.ROCK_2626, NM(125), SITE(24621)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2626, NM(125), SITE(24617))))) : 1.0)); }))); double show__23020 = (1.0 - num(({ const Value t38696[] = {Value(share9_23017), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38696, uint32_t(3)); }))); Value at__23021 = Value(function(w2350, "at_", 1, {n3_22999, E2_23008, Value(reinterpret_cast<uint64_t>(land2_22040), 0), b_23004, Value(turn9_23012), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), FRONT4_22172}, 2));
if ((show__23020 < 0.02)) {
continue;
}
Box* from__23022 = box(Value((-over25_23019)));
if (truthy(({ const Value t38699 = ({ const Value t38698 = ({ const Value t38697 = far8_23009; !truthy(t38697) ? t38697 : Value(less(n3_22999, Value(4.0), 1)); }); !truthy(t38698) ? t38698 : Value(less(n3_22999, Value(9.0), 0)); }); !truthy(t38699) ? t38699 : Value(equal(get(G.ROCK_2626, NM(126), SITE(24622)), n3_22999)); }))) {
{

{ double q2_23058 = 11.0;
for (; ((q2_23058 / 16.0) > (-over25_23019)); (q2_23058 = (q2_23058 - 1.0))) {
if (truthy(f2351((q2_23058 / 16.0), at__23021, n3_22999, E2_23008, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172))) {
{
double lo_23059 = (q2_23058 / 16.0); double hi_23060 = (lo_23059 + (1.0 / 16.0));
{ double k2_23061 = 0.0;
for (; (k2_23061 < 6.0); (k2_23061 = (k2_23061 + 1.0))) {
{
double m3_23062 = (({ double t38702 = lo_23059; (t38702 + hi_23060); }) / 2.0);
if (truthy(f2351(m3_23062, at__23021, n3_22999, E2_23008, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172))) {
(void)(lo_23059 = m3_23062);
} else {
(void)(hi_23060 = m3_23062);
}
}
} }
(void)(from__23022->v = Value(hi_23060));
break;
}
}
} }
}
}
(void)({ Value t38704 = G.ROCK_2626; ({ const Value t38703 = get(b_23004, NM(103), SITE(24623)); set(t38704, NM(103), t38703, SITE(24624)); t38703; }); });
(void)({ const Value t38705 = n3_22999; set(G.ROCK_2626, NM(806), t38705, SITE(24625)); t38705; });
(void)({ Value t38707 = G.ROCK_2626; ({ const Value t38706 = from__23022->v; set(t38707, NM(125), t38706, SITE(24626)); t38706; }); });
double hide_23023 = Jmax(hide__23018, num(({ const Value t38708[] = {add(from__23022->v, Value(over25_23019)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38708, uint32_t(3)); })));
Value T7_23024 = listed({from__23022->v});
{ double q2_23063 = (-7.0);
for (; (q2_23063 <= 8.0); (q2_23063 = (q2_23063 + 1.0))) {
if (({ double t38710 = (q2_23063 / 8.0); less(Value(t38710), add(element(T7_23024, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38711 = T7_23024; ({ const Value t38712[] = {Value((q2_23063 / 8.0))}; invoke(t38711, NM(2), SITE(24627), t38712, uint32_t(1)); }); });
}
} }
Value l_23025 = ({ Arr* t38713 = array(3); t38713->push(f2350(Value((num(element(T7_23024, 0.0)) - 0.06)), n3_22999, E2_23008, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172)); spread(t38713, ({ const Value t38714 = T7_23024; ({ const Value t38715[] = {at__23021}; invoke(t38714, NM(16), SITE(24628), t38715, uint32_t(1)); }); })); t38713->push(f2350(Value(1.06), n3_22999, E2_23008, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172)); Value{t38713}; });
(void)({ const Value t38717 = l_23025; const Value t38718 = Value(0.0); Value t38716 = element(t38717, t38718); if (!truthy(t38716)) { t38716 = ({ const Value t38719 = element(l_23025, 1.0); ({ const Value t38720[] = {Value(function(w2353, "", 2, {l_23025}, 2))}; invoke(t38719, NM(16), SITE(24629), t38720, uint32_t(1)); }); }); put(t38717, t38718, t38716); } t38716; });
(void)({ const Value t38722 = l_23025; const Value t38723 = Value((num(lengthOf(l_23025, SITE(24630))) - 1.0)); Value t38721 = element(t38722, t38723); if (!truthy(t38721)) { t38721 = ({ const Value t38724 = element(l_23025, (num(lengthOf(l_23025, SITE(24631))) - 2.0)); ({ const Value t38725[] = {Value(function(w2354, "", 2, {l_23025}, 2))}; invoke(t38724, NM(16), SITE(24632), t38725, uint32_t(1)); }); }); put(t38722, t38723, t38721); } t38721; });

Value was__23027 = get(c2_22022->v, NM(30), SITE(24633));
(void)({ Value t38727 = c2_22022->v; ({ const double t38726 = (num(was__23027) * show__23020); set(t38727, NM(30), Value(t38726), SITE(24634)); t38726; }); });
if (equal(get(get(world_22024, NM(104), SITE(24635)), NM(80), SITE(24636)), TX(56))) {
{
(void)f2355(2.4, 0.3, l_23025, T7_23024, tip2_23014, hide_23023, from__23022, b_23004, n3_22999, c2_22022);
(void)({ Value t38733 = c2_22022->v; ({ const Value t38732 = ({ const Value t38728[] = {({ Value t38731 = f2343(n3_22999, FRONT4_22172); f2592(t38731, f2588(({ const Value t38729 = L5_22080->v; ({ const Value t38730[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38729, NM(193), SITE(24637), t38730, uint32_t(1)); }); }), Value(0.5), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); })}; call(G.css2_2554, undefined, t38728, uint32_t(1)); }); set(t38733, NM(27), t38732, SITE(24638)); t38732; }); });
(void)({ const Value t38734[] = {Value(function(w2357, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t38734, uint32_t(1)); });
}
}
(void)f2355(1.0, 0.0, l_23025, T7_23024, tip2_23014, hide_23023, from__23022, b_23004, n3_22999, c2_22022);
(void)({ Value t38749 = c2_22022->v; ({ const Value t38748 = ({ const Value t38735[] = {({ const Value t38736[] = {f2592(f2343(n3_22999, FRONT4_22172), undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), (truthy(({ const Value t38742 = WX_22081->v; !truthy(t38742) ? t38742 : Value(less(get(WX_22081->v, NM(1535), SITE(24645)), Value(1.02), 1)); })) ? ({ const Value t38737[] = {({ const Value t38738[] = {get(L5_22080->v, NM(579), SITE(24639)), get(L5_22080->v, NM(49), SITE(24640)), Value(0.2)}; call(G.mixc3_2555, undefined, t38738, uint32_t(3)); }), ({ const Value t38739 = L5_22080->v; ({ const Value t38740[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38739, NM(193), SITE(24641), t38740, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22081->v, NM(1535), SITE(24642))) - 1.0)))}; call(G.mixc3_2555, undefined, t38737, uint32_t(3)); }) : ({ const Value t38741[] = {get(L5_22080->v, NM(579), SITE(24643)), get(L5_22080->v, NM(49), SITE(24644)), Value(0.2)}; call(G.mixc3_2555, undefined, t38741, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38743[] = {Value((num(({ const Value t38747 = ({ Value t38745; t38745 = ({ const Value t38746 = WX_22081->v; if (t38746.none()) goto L38744; get(t38746, NM(1535), SITE(24646)); }); L38744: t38745; }); truthy(t38747) ? t38747 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38743, uint32_t(1)); })))))}; call(G.mixc3_2555, undefined, t38736, uint32_t(3)); })}; call(G.css2_2554, undefined, t38735, uint32_t(1)); }); set(t38749, NM(27), t38748, SITE(24647)); t38748; }); });
(void)({ const Value t38750[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t38750, uint32_t(1)); });
(void)({ const Value t38751 = was__23027; set(c2_22022->v, NM(30), t38751, SITE(24648)); t38751; });
}
}
return undefined;
}
// r4 83718
Value f2369(double n3_23178, Value world_22024, Box* i_23162) { Globals& G = *now_; 
return ({ const Value t39100[] = {get(world_22024, NM(492), SITE(24840)), Value((940.0 + n3_23178)), i_23162->v}; call(G.hash_268, undefined, t39100, uint32_t(3)); });
}
// footLow 84205
Value f2414(Value what_23493, Value X_23494, Value z_23495, Value st6_22025, Box* land2_22040) { Globals& G = *now_; 
Value w2_23496 = (truthy(get(st6_22025, NM(224), SITE(25289))) ? Value(0.0) : element(G.SPAN2_2662, what_23493));
if (!truthy(w2_23496)) {
return ({ const Value t39798 = land2_22040->v; ({ const Value t39799[] = {X_23494, z_23495}; invoke(t39798, NM(81), SITE(25290), t39799, uint32_t(2)); }); });
}
double low9_23497 = 1000000000.0;
{ double e_23498 = (-4.0);
for (; (e_23498 <= 4.0); (e_23498 = (e_23498 + 1.0))) {
(void)(low9_23497 = ({ double t39803 = low9_23497; Jmin(t39803, num(({ const Value t39801 = land2_22040->v; ({ const Value t39802[] = {add(X_23494, Value(((e_23498 * num(w2_23496)) / 4.0))), z_23495}; invoke(t39801, NM(81), SITE(25291), t39802, uint32_t(2)); }); }))); }));
} }
return Value(low9_23497);
}
// zf 85326
Value f2466(Value X_23949, Value world_22024) { 
return add(f2615(X_23949, world_22024), Value(0.75));
}
// ok2 85329
bool f2468(double X_23953, Box* near15_22174, Box* blocked_22180, Value bridges_22175, Box* stop2_22178, Box* tunnels_22176, Box* stations_22177) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41291 = near15_22174->v; ({ const Value t41292[] = {Value(function(w2469, "", 1, {Value(X_23953)}, 2))}; invoke(t41291, NM(73), SITE(26154), t41292, uint32_t(1)); }); })) && !f2628(Value(X_23953), tunnels_22176, stations_22177)) && !truthy(({ const Value t41293 = bridges_22175; ({ const Value t41294[] = {Value(function(w2470, "", 1, {Value(X_23953)}, 2))}; invoke(t41293, NM(73), SITE(26155), t41294, uint32_t(1)); }); }))) && !truthy(({ const Value t41296 = stop2_22178->v; !truthy(t41296) ? t41296 : Value(({ double t41295 = std::fabs((X_23953 - num(get(stop2_22178->v, NM(103), SITE(26156))))); less(Value(t41295), add(get(G.STOP_1480, NM(123), SITE(26157)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41297 = near15_22174->v; ({ const Value t41298[] = {Value(function(w2471, "", 1, {Value(X_23953)}, 2))}; invoke(t41297, NM(73), SITE(26158), t41298, uint32_t(1)); }); })));
}
// at19 85418
Value f2482(Value z_24011, double d_24012, double z0_24006, Value q2_24005, Value world_22024, Box* land2_22040, Box* PX_22058, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double wide4_24013 = (1.35 + (1.5 * (1.0 - num(({ const Value t41431[] = {z_24011, Value(z0_24006), Value((z0_24006 + 5.0))}; call(G.ease_267, undefined, t41431, uint32_t(3)); }))))); Value X_24014 = add(get(q2_24005, NM(103), SITE(26229)), Value((d_24012 * wide4_24013))); Value h5_24015 = (less(z_24011, Value(46.0), 0) ? ({ const Value t41432 = world_22024; ({ const Value t41433[] = {X_24014}; invoke(t41432, NM(42), SITE(26230), t41433, uint32_t(1)); }); }) : (less(z_24011, Value(53.0), 0) ? ({ const Value t41434[] = {({ const Value t41435 = world_22024; ({ const Value t41436[] = {X_24014}; invoke(t41435, NM(42), SITE(26231), t41436, uint32_t(1)); }); }), ({ const Value t41437 = land2_22040->v; ({ const Value t41438[] = {X_24014, Value(53.0)}; invoke(t41437, NM(81), SITE(26232), t41438, uint32_t(2)); }); }), Value(((num(z_24011) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41434, uint32_t(3)); }) : ({ const Value t41439 = land2_22040->v; ({ const Value t41440[] = {X_24014, z_24011}; invoke(t41439, NM(81), SITE(26233), t41440, uint32_t(2)); }); })));
return listed({f2571(X_24014, z_24011, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(h5_24015, z_24011, yh_22055, H0_22052, f3_22043, dz_22035))});
}
// shadow3 85911
Value f2521(Value x_24278, double y_24279, double W9_24280, Value z_24281, Value dir_24282, Box* f3_22043, Box* dz_22035, Value world_22024, Box* L5_22080, Box* bore2_22087, Box* SOFT11_22083, Box* onGround_22086, Box* s2_22045, Box* carX_22053, Box* PX_22058, Box* PY_22059, Box* c2_22022, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; if (missing(dir_24282)) dir_24282 = Value(1.0); 
double m3_24283 = (num(f3_22043->v) / num(add(z_24281, dz_22035->v))); double bareAir_24284 = (truthy(get(get(world_22024, NM(104), SITE(26688)), NM(1064), SITE(26689))) ? 1.0 : 0.0); double sun_24285 = ({ double t42189 = ({ Value t42187 = get(L5_22080->v, NM(585), SITE(26690)); (num(t42187) * (1.0 - num(bore2_22087->v))); }); (t42189 * (truthy(bareAir_24284) ? 0.8 : ({ double t42188 = (0.3 + (0.1 * num(get(L5_22080->v, NM(575), SITE(26691))))); (t42188 * (1.0 - (0.3 * num(get(L5_22080->v, NM(1439), SITE(26692)))))); }))); });
if ((sun_24285 > 0.01)) {
{
Value D__24286 = ({ const Value t42190 = f433(get(L5_22080->v, NM(234), SITE(26693)), Value(6.0)); set(G.drawRoad_7603, NM(1577), t42190, SITE(26694)); t42190; }); double high4_24287 = (((W9_24280 / m3_24283) > 7.0) ? 3.4 : 1.3); double half6_24288 = (num(get(SOFT11_22083->v, NM(452), SITE(26695))) * 0.5); Value cells4_24289 = ({ const Value t42191[] = {Value(({ double t42194 = (truthy(get(get(world_22024, NM(104), SITE(26696)), NM(1064), SITE(26697))) ? 1.0 : 4.0); Jmax(t42194, (num(({ Value t42193 = get(SOFT11_22083->v, NM(191), SITE(26698)); add(t42193, Value(({ double t42192 = (num(get(SOFT11_22083->v, NM(452), SITE(26699))) * high4_24287); (t42192 * Jhypot(1.0, num(get(D__24286, NM(117), SITE(26700))))); }))); })) * m3_24283)); }))}; call(G.rings_1125, undefined, t42191, uint32_t(1)); });
for (Walk t42195(cells4_24289); t42195.next();) { Value e_24290 = t42195.now();
{
Value p_24291 = f439(({ const Value t42199 = ({ Value t42196 = add(s2_22045->v, Value(((num(x_24278) - num(carX_22053->v)) / m3_24283))); double t42197 = (7.0 - num(dz_22035->v)); double t42198 = (num(e_24290) * half6_24288); f443(D__24286, onGround_22086->v, t42196, z_24281, (W9_24280 / m3_24283), dir_24282, t42197, t42198, (num(e_24290) * num(get(SOFT11_22083->v, NM(191), SITE(26701))))); }); ({ const Value t42200[] = {Value(function(w2522, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t42199, NM(16), SITE(26702), t42200, uint32_t(1)); }); })); double dy_24292 = (num(({ const Value t42201 = p_24291; ({ const Value t42202[] = {Value(function(w2523, "", 2, {}, 2)), Value(y_24279)}; invoke(t42201, NM(132), SITE(26703), t42202, uint32_t(2)); }); })) - y_24279); Value A4_24293 = ({ const Value t42203[] = {Value(({ double t42207 = (sun_24285 * num(({ const Value t42204[] = {Value(0.6), Value(1.0), Value(({ Value t42206 = get(D__24286, NM(117), SITE(26704)); (num(t42206) / num(({ const Value t42205 = get(get(L5_22080->v, NM(234), SITE(26705)), NM(85), SITE(26706)); truthy(t42205) ? t42205 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42204, uint32_t(3)); }))); (t42207 * num(get(SOFT11_22083->v, NM(36), SITE(26707)))); })), lengthOf(cells4_24289, SITE(26708))}; call(G.each_1126, undefined, t42203, uint32_t(2)); }); Value long4_24294 = ({ const Value t42208[] = {Value(dy_24292), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42208, uint32_t(3)); }); Value col_24295 = ({ const Value t42209[] = {G.BLACK8_2634, get(L5_22080->v, NM(104), SITE(26709)), Value((0.35 * num(long4_24294)))}; call(G.mixc3_2555, undefined, t42209, uint32_t(3)); });
if (less(long4_24294, Value(0.0), 1)) {
{
Value g_24299 = ({ const Value t42210 = c2_22022->v; ({ const Value t42211[] = {Value(0.0), Value(y_24279), Value(0.0), Value((y_24279 + dy_24292))}; invoke(t42210, NM(301), SITE(26710), t42211, uint32_t(4)); }); });
(void)({ const Value t42212 = g_24299; ({ const Value t42213[] = {Value(0.0), ({ const Value t42214[] = {col_24295, A4_24293}; call(G.css2_2554, undefined, t42214, uint32_t(2)); })}; invoke(t42212, NM(45), SITE(26711), t42213, uint32_t(2)); }); });
(void)({ const Value t42215 = g_24299; ({ const Value t42216[] = {Value(0.55), ({ const Value t42217[] = {col_24295, Value((num(A4_24293) * (1.0 - (0.35 * num(long4_24294)))))}; call(G.css2_2554, undefined, t42217, uint32_t(2)); })}; invoke(t42215, NM(45), SITE(26712), t42216, uint32_t(2)); }); });
(void)({ const Value t42218 = g_24299; ({ const Value t42219[] = {Value(1.0), ({ const Value t42220[] = {col_24295, Value((num(A4_24293) * (1.0 - (0.8 * num(long4_24294)))))}; call(G.css2_2554, undefined, t42220, uint32_t(2)); })}; invoke(t42218, NM(45), SITE(26713), t42219, uint32_t(2)); }); });
(void)({ const Value t42221 = g_24299; set(c2_22022->v, NM(27), t42221, SITE(26714)); t42221; });
}
} else {
(void)({ Value t42224 = c2_22022->v; ({ const Value t42223 = ({ const Value t42222[] = {G.BLACK8_2634, A4_24293}; call(G.css2_2554, undefined, t42222, uint32_t(2)); }); set(t42224, NM(27), t42223, SITE(26715)); t42223; }); });
}
(void)({ const Value t42225 = c2_22022->v; invoke(t42225, NM(119), SITE(26716), nullptr, uint32_t(0)); });
(void)({ const Value t42226 = p_24291; ({ const Value t42227[] = {Value(function(w2524, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t42226, NM(21), SITE(26717), t42227, uint32_t(1)); }); });
(void)({ const Value t42228 = c2_22022->v; invoke(t42228, NM(277), SITE(26718), nullptr, uint32_t(0)); });
(void)({ const Value t42229 = c2_22022->v; invoke(t42229, NM(204), SITE(26719), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42233 = c2_22022->v; ({ const Value t42232 = ({ const Value t42230[] = {G.BLACK8_2634, ({ const Value t42231[] = {Value((0.3 + (0.16 * num(get(L5_22080->v, NM(575), SITE(26720)))))), Value(6.0)}; call(G.each_1126, undefined, t42231, uint32_t(2)); })}; call(G.css2_2554, undefined, t42230, uint32_t(2)); }); set(t42233, NM(27), t42232, SITE(26721)); t42232; }); });
{ double e_24302 = 0.0;
for (; (e_24302 < 6.0); (e_24302 = (e_24302 + 1.0))) {
{
double k2_24303 = ({ double t42235 = ((e_24302 - 2.5) / 2.5); (t42235 * (1.0 - ((0.85 * bareAir_24284) * num(get(L5_22080->v, NM(585), SITE(26722)))))); });
(void)({ const Value t42236 = c2_22022->v; invoke(t42236, NM(119), SITE(26723), nullptr, uint32_t(0)); });
(void)({ const Value t42237 = c2_22022->v; ({ const Value t42238[] = {add(x_24278, Value((W9_24280 * 0.02))), Value((y_24279 + 1.0)), Value((W9_24280 * (0.49 + (0.055 * k2_24303)))), Value(((Jmax(1.6, (m3_24283 * 0.2)) * (1.0 + (0.75 * k2_24303))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t42237, NM(324), SITE(26724), t42238, uint32_t(7)); }); });
(void)({ const Value t42239 = c2_22022->v; invoke(t42239, NM(204), SITE(26725), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lampNear 86164
Value f2547(Value X_24420, Value z_24421, double up6_24422, Value on14_24423, Value col_24424, Box* dz_22035, Box* X0_22158, Box* X1_22159, Box* f3_22043, Box* smear_22124, Box* PX_22058, Box* PY_22059, Value world_22024, Box* line10_22119, Box* c2_22022, Value box11_22023, Box* glare2_22097, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* right2_22057, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* L5_22080, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
if (((less(add(z_24421, dz_22035->v), Value(8.5), 0) || less(X_24420, Value((num(X0_22158->v) - 14.0)), 0)) || less(X_24420, add(X1_22159->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24425 = (num(f3_22043->v) / num(add(z_24421, dz_22035->v))); double soft9_24426 = ((num(smear_22124->v) * m3_24425) * 0.35); double q2_24427 = (1.0 / (1.0 + (soft9_24426 / 14.0))); Value x_24428 = f2571(X_24420, z_24421, carX_22053, s2_22045, f3_22043, dz_22035); double y_24429 = f2572(({ const Value t42571 = world_22024; ({ const Value t42572[] = {X_24420}; invoke(t42571, NM(42), SITE(26942), t42572, uint32_t(1)); }); }), z_24421, yh_22055, H0_22052, f3_22043, dz_22035); double top3_24430 = (y_24429 - (up6_24422 * m3_24425));
(void)({ Value t42576 = c2_22022->v; ({ const Value t42575 = ({ const Value t42573[] = {({ const Value t42574[] = {line10_22119->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42574, uint32_t(3)); }), Value((0.85 * q2_24427))}; call(G.css2_2554, undefined, t42573, uint32_t(2)); }); set(t42576, NM(289), t42575, SITE(26943)); t42575; }); });
(void)({ const double t42577 = (Jmax(1.5, (0.13 * m3_24425)) + (soft9_24426 * 0.3)); set(c2_22022->v, NM(290), Value(t42577), SITE(26944)); t42577; });
(void)({ const Value t42578 = c2_22022->v; invoke(t42578, NM(119), SITE(26945), nullptr, uint32_t(0)); });
(void)({ const Value t42579 = c2_22022->v; ({ const Value t42580[] = {x_24428, Value(y_24429)}; invoke(t42579, NM(326), SITE(26946), t42580, uint32_t(2)); }); });
(void)({ const Value t42581 = c2_22022->v; ({ const Value t42582[] = {x_24428, Value((top3_24430 + 1.0))}; invoke(t42581, NM(276), SITE(26947), t42582, uint32_t(2)); }); });
(void)({ const Value t42583 = c2_22022->v; invoke(t42583, NM(291), SITE(26948), nullptr, uint32_t(0)); });
if ((top3_24430 < (num(get(box11_22023, NM(8), SITE(26949))) - 4.0))) {
return undefined;
}
(void)({ Value t42589 = c2_22022->v; ({ const Value t42588 = ({ const Value t42584[] = {({ const Value t42585[] = {line10_22119->v, ({ const Value t42586[] = {col_24424, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42586, uint32_t(3)); }), on14_24423}; call(G.mixc3_2555, undefined, t42585, uint32_t(3)); }), ({ const Value t42587[] = {Value(q2_24427), Value((0.45 + (0.55 * q2_24427))), on14_24423}; call(G.mix3_265, undefined, t42587, uint32_t(3)); })}; call(G.css2_2554, undefined, t42584, uint32_t(2)); }); set(t42589, NM(27), t42588, SITE(26950)); t42588; }); });
(void)({ const Value t42590 = c2_22022->v; ({ const Value t42591[] = {Value(((num(x_24428) - (0.7 * m3_24425)) - (soft9_24426 / 2.0))), Value(top3_24430), Value(((1.4 * m3_24425) + soft9_24426)), Value(2.8)}; invoke(t42590, NM(46), SITE(26951), t42591, uint32_t(4)); }); });
if (less(on14_24423, Value(0.01), 1)) {
(void)({ Value t42593 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2251(t42593, x_24428, top3_24430, (7.0 * m3_24425), col_24424, (({ double t42592 = (0.6 * num(on14_24423)); (t42592 * (0.12 + (0.88 * num(glare2_22097->v)))); }) * q2_24427)); });
}
return undefined;
}
// now4 81937
Value f2584(Value q2_24669, Box* doy_22069) { 
return (equal(Value(kindOf(q2_24669)), TX(543)) ? ({ const Value t43094[] = {doy_22069->v}; call(q2_24669, undefined, t43094, uint32_t(1)); }) : q2_24669);
}
Value w2584(const Call& c) { (void)c; Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2584(c[0], doy_22069)); }
// function 90151
Value w2791(const Call& c) { (void)c;   const Value x_25746 = c.fn->held_()[0]; const double w_25747 = num(c.fn->held_()[1]); Box* y_25751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25750 = num(c.fn->held_()[3]);  const Value t44902 = listOf(c[0]); Value a2_25754 = element(t44902, 0.0); Value b_25755 = element(t44902, 1.0); 
return listed({add(x_25746, Value((num(a2_25754) * w_25747))), add(({ Value t44903 = y_25751->v; add(t44903, Value((num(a2_25754) * tilt2_25750))); }), b_25755)});
}
// function 92207
Value w2890(const Call& c) { (void)c;   const double a2_26429 = num(c.fn->held_()[0]);  const Value t46380 = listOf(c[0]); Value x_26435 = element(t46380, 0.0); Value y_26436 = element(t46380, 1.0); 
return listed({Value((((2.0 * a2_26429) - num(x_26435)) + 0.0)), y_26436});
}
// function 96811
Value w2937(const Call& c) { (void)c;     Value a2_26789 = c[0]; Value b_26790 = c[1]; 
return Value(({ Value t47181 = lengthOf(b_26790, SITE(29778)); (num(t47181) - num(lengthOf(a2_26789, SITE(29779)))); }));
}
// Y 99372
Value w3006(const Call& c) { (void)c;   const Value P15_27171 = c.fn->held_()[0]; const double H7_27201 = num(c.fn->held_()[1]);  Value b_27207 = c[0]; 
return ({ const Value t48095 = P15_27171; ({ const Value t48096[] = {add(add(b_27207, Value(H7_27201)), Value(0.4))}; invoke(t48095, NM(560), SITE(30351), t48096, uint32_t(1)); }); });
}
// function 101232
Value w3102(const Call& c) { (void)c;   const Value c2_27882 = c.fn->held_()[0]; const double A3_27979 = num(c.fn->held_()[1]);  Value p_27981 = c[0]; Value i_27982 = c[1]; 
return ({ const Value t49636 = c2_27882; const Value t49637 = element(t49636, (truthy(i_27982) ? TX(257) : TX(258))); ({ const Value t49638[] = {element(p_27981, 0.0), ({ Value t49639 = element(p_27981, 1.0); add(t49639, Value((num(element(p_27981, 3.0)) * A3_27979))); })}; call(t49637, t49636, t49638, uint32_t(2)); }); });
}
// wave2 101451
double f3124(Value p_28181, Value K2_28144, Value sd_28161) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50066 = ({ double t50064 = (num(get(K2_28144, NM(502), SITE(31578))) * 0.7); (t50064 + (num(element(p_28181, 2.0)) * 0.06)); }); (t50066 + (2.0 * num(({ const Value t50065[] = {sd_28161, Value(1970.0), Value((num(element(p_28181, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50065, uint32_t(3)); })))); })))));
}
// dress3 102897
Value f3138(Value K2_28281, Value o_28282, Value z_28283, Value H7_28284) { Globals& G = *now_; 
if (!truthy(({ const Value t50252 = G.DRESSED_3243; ({ const Value t50253[] = {get(o_28282, NM(152), SITE(31678))}; invoke(t50252, NM(84), SITE(31679), t50253, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28285 = ({ const Value t50254 = K2_28281; ({ const Value t50255[] = {get(o_28282, NM(103), SITE(31680)), z_28283}; invoke(t50254, NM(592), SITE(31681), t50255, uint32_t(2)); }); }); double m3_28286 = ({ Value t50256 = get(K2_28281, NM(116), SITE(31682)); (num(t50256) / num(add(z_28283, get(K2_28281, NM(587), SITE(31683))))); }); Value y_28287 = ({ const Value t50257 = K2_28281; ({ const Value t50258[] = {({ const Value t50259[] = {get(o_28282, NM(103), SITE(31684))}; call(H7_28284, undefined, t50259, uint32_t(1)); }), z_28283}; invoke(t50257, NM(593), SITE(31685), t50258, uint32_t(2)); }); }); const Value t50260 = K2_28281; needObject(t50260); Value c2_28288 = get(t50260, NM(186), SITE(31686)); Value L5_28289 = get(t50260, NM(207), SITE(31687)); Value time_28290 = get(t50260, NM(502), SITE(31688));
if (((less(x_28285, Value((num(get(get(K2_28281, NM(476), SITE(31689)), NM(7), SITE(31690))) - (9.0 * m3_28286))), 0) || less(x_28285, add(get(K2_28281, NM(595), SITE(31691)), Value((9.0 * m3_28286))), 1)) || (m3_28286 < 4.0))) {
return undefined;
}
double id_28291 = std::fabs(num(({ const Value t50261 = get(o_28282, NM(80), SITE(31692)); !t50261.none() ? t50261 : Value(Jround(num(get(o_28282, NM(103), SITE(31693))))); })));
(void)({ const Value t50262 = c2_28288; invoke(t50262, NM(35), SITE(31694), nullptr, uint32_t(0)); });
(void)({ const Value t50263 = c2_28288; ({ const Value t50264[] = {x_28285, y_28287}; invoke(t50263, NM(187), SITE(31695), t50264, uint32_t(2)); }); });
(void)({ const Value t50265 = c2_28288; ({ const Value t50266[] = {Value((-std::atan((({ Value t50269 = ({ const Value t50267[] = {add(get(o_28282, NM(103), SITE(31696)), Value(1.0))}; call(H7_28284, undefined, t50267, uint32_t(1)); }); (num(t50269) - num(({ const Value t50268[] = {Value((num(get(o_28282, NM(103), SITE(31697))) - 1.0))}; call(H7_28284, undefined, t50268, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50265, NM(279), SITE(31698), t50266, uint32_t(1)); }); });
Value ink2_28293 = ({ const Value t50270 = K2_28281; ({ const Value t50271[] = {get(K2_28281, NM(49), SITE(31699)), Value(0.85)}; invoke(t50270, NM(555), SITE(31700), t50271, uint32_t(2)); }); }); Value P15_28294 = ({ const Value t50272[] = {K2_28281, Value(0.0), Value(0.0), Value(m3_28286), ink2_28293, get(o_28282, NM(370), SITE(31701))}; call(G.pen5_3174, undefined, t50272, uint32_t(6)); }); Value on14_28296 = (truthy(get(o_28282, NM(442), SITE(31703))) ? Value(0.0) : get(L5_28289, NM(65), SITE(31702))); Value n12_28297 = ({ Value t50274 = G.NEON3_3169; element(t50274, ({ Value t50273 = G.COLS3_3170; element(t50273, double(i32((num(f3139(1.0, id_28291)) * 7.0)) | i32(0.0))); })); }); Value n22_28298 = ({ Value t50276 = G.NEON3_3169; element(t50276, ({ Value t50275 = G.COLS3_3170; element(t50275, double(i32((num(f3139(2.0, id_28291)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50277 = 0.9; set(c2_28288, NM(290), Value(t50277), SITE(31704)); t50277; });

if ((equal(get(o_28282, NM(152), SITE(31705)), TX(2190)) || equal(get(o_28282, NM(152), SITE(31706)), TX(2191)))) {
{
Value A3_28306 = (equal(get(o_28282, NM(152), SITE(31707)), TX(2191)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3139(3.0, id_28291), Value(0.8), 0) && less(on14_28296, Value(0.15), 1))) {
{
(void)({ double t50279 = (({ Value t50278 = element(A3_28306, 1.0); (num(t50278) - num(element(A3_28306, 0.0))); }) * 0.7); f3141(t50279, n22_28298, (0.7 * num(on14_28296)), c2_28288, K2_28281, m3_28286); });
(void)({ const Value t50280[] = {K2_28281, P15_28294, listed({listed({listed({element(A3_28306, 0.0), element(A3_28306, 2.0)}), listed({element(A3_28306, 1.0), element(A3_28306, 2.0)})})}), n12_28297, Value(1.2), on14_28296}; call(G.tube6_3176, undefined, t50280, uint32_t(6)); });
(void)({ const Value t50281[] = {K2_28281, P15_28294, listed({listed({listed({element(A3_28306, 0.0), element(A3_28306, 3.0)}), listed({element(A3_28306, 1.0), element(A3_28306, 3.0)})})}), n22_28298, Value(1.2), on14_28296}; call(G.tube6_3176, undefined, t50281, uint32_t(6)); });
}
}
if (less(on14_28296, Value(0.15), 1)) {
{ double e_28307 = 0.0;
for (; (e_28307 < 7.0); (e_28307 = (e_28307 + 1.0))) {
{
(void)({ const Value t50288 = ({ const Value t50283 = K2_28281; ({ const Value t50284[] = {({ Value t50287 = G.NEON3_3169; element(t50287, ({ Value t50286 = G.COLS3_3170; element(t50286, Jmod(({ double t50285 = e_28307; (t50285 + std::floor((num(time_28290) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28296)))}; invoke(t50283, NM(555), SITE(31708), t50284, uint32_t(2)); }); }); set(c2_28288, NM(27), t50288, SITE(31709)); t50288; });
(void)({ const Value t50289 = c2_28288; ({ const Value t50290[] = {Value((num(({ const Value t50291 = P15_28294; ({ const Value t50292[] = {({ const Value t50293[] = {element(A3_28306, 0.0), element(A3_28306, 1.0), Value((e_28307 / 6.0))}; call(G.mix3_265, undefined, t50293, uint32_t(3)); })}; invoke(t50291, NM(477), SITE(31710), t50292, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50294 = P15_28294; ({ const Value t50295[] = {add(element(A3_28306, 2.0), Value(0.1))}; invoke(t50294, NM(560), SITE(31711), t50295, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50289, NM(46), SITE(31712), t50290, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28282, NM(152), SITE(31713)), TX(2190))) {
{
(void)({ const Value t50296 = P15_28294; ({ const Value t50297[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50298 = K2_28281; ({ const Value t50299[] = {({ const Value t50300 = K2_28281; ({ const Value t50301[] = {({ const Value t50302 = L5_28289; ({ const Value t50303[] = {n12_28297}; invoke(t50302, NM(193), SITE(31714), t50303, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.25)}; invoke(t50300, NM(556), SITE(31715), t50301, uint32_t(3)); }); }), Value(0.9)}; invoke(t50298, NM(555), SITE(31716), t50299, uint32_t(2)); }); })}; invoke(t50296, NM(747), SITE(31717), t50297, uint32_t(3)); }); });
if (less(f3139(4.0, id_28291), Value(0.45), 0)) {
{
for (Walk t50304(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50304.next();) { const Value t50305 = listOf(t50304.now()); Value a2_28308 = element(t50305, 0.0); Value w_28309 = element(t50305, 1.0); Value h4_28310 = element(t50305, 2.0); Value q2_28311 = element(t50305, 3.0);
(void)({ const Value t50306 = P15_28294; ({ const Value t50307[] = {a2_28308, Value(2.34), w_28309, h4_28310, f3140(q2_28311, MISSING, K2_28281)}; invoke(t50306, NM(476), SITE(31718), t50307, uint32_t(5)); }); });
}
(void)({ const Value t50308 = P15_28294; ({ const Value t50309[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50308, NM(210), SITE(31719), t50309, uint32_t(1)); }); });
}
} else {
if ((less(f3139(5.0, id_28291), Value(0.16), 0) && !truthy(get(o_28282, NM(442), SITE(31720))))) {
for (Walk t50310(listed({Value((-1.6)), Value((-0.7))})); t50310.next();) { Value a2_28312 = t50310.now();
{
(void)({ const Value t50311 = P15_28294; ({ const Value t50312[] = {listed({listed({Value((num(a2_28312) - 0.2)), Value(2.34)}), listed({Value((num(a2_28312) - 0.16)), Value(2.8)}), listed({add(a2_28312, Value(0.16)), Value(2.8)}), listed({add(a2_28312, Value(0.2)), Value(2.34)})}), f3140((less(a2_28312, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28281)}; invoke(t50311, NM(562), SITE(31721), t50312, uint32_t(2)); }); });
(void)({ const Value t50313 = P15_28294; ({ const Value t50314[] = {a2_28312, Value(2.95), Value(0.12), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28281)}; invoke(t50313, NM(349), SITE(31722), t50314, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28282, NM(152), SITE(31723)), TX(2192))) {
{
(void)({ const Value t50315 = P15_28294; ({ const Value t50316[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3140(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28281), Value(Jmax(1.2, (0.1 * m3_28286)))}; invoke(t50315, NM(210), SITE(31724), t50316, uint32_t(3)); }); });
(void)({ const Value t50317 = P15_28294; ({ const Value t50318[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3140(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28281)}; invoke(t50317, NM(476), SITE(31725), t50318, uint32_t(5)); }); });
if ((less(f3139(1.0, id_28291), Value(0.4), 0) && !truthy(get(o_28282, NM(172), SITE(31726))))) {
{
(void)({ const Value t50319 = P15_28294; ({ const Value t50320[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3140(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28281), Value(Jmax(2.0, (0.2 * m3_28286)))}; invoke(t50319, NM(210), SITE(31727), t50320, uint32_t(3)); }); });
(void)({ const Value t50321 = P15_28294; ({ const Value t50322[] = {Value((-2.82)), Value(2.02), Value(0.12), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28281)}; invoke(t50321, NM(349), SITE(31728), t50322, uint32_t(4)); }); });
(void)({ const Value t50323 = P15_28294; ({ const Value t50324[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28281), Value(Jmax(1.2, (0.09 * m3_28286)))}; invoke(t50323, NM(210), SITE(31729), t50324, uint32_t(3)); }); });
}
}
if (less(f3139(2.0, id_28291), Value(0.45), 0)) {
{ double e_28313 = 0.0;
for (; (e_28313 < 3.0); (e_28313 = (e_28313 + 1.0))) {
(void)({ const Value t50326 = P15_28294; ({ const Value t50327[] = {Value(((-2.3) + (e_28313 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50328[] = {Value(id_28291), Value(e_28313)}; call(G.hash_268, undefined, t50328, uint32_t(2)); }))))), f3140(({ Value t50329 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50329, e_28313); }), MISSING, K2_28281)}; invoke(t50326, NM(476), SITE(31730), t50327, uint32_t(5)); }); });
} }
}
if (less(on14_28296, Value(0.15), 1)) {
{
(void)({ const Value t50330[] = {K2_28281, P15_28294, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28297, Value(1.2), on14_28296}; call(G.tube6_3176, undefined, t50330, uint32_t(6)); });
(void)({ const Value t50333 = ({ const Value t50331 = K2_28281; ({ const Value t50332[] = {G.WARM15_3165, Value((0.2 * num(on14_28296)))}; invoke(t50331, NM(555), SITE(31731), t50332, uint32_t(2)); }); }); set(c2_28288, NM(27), t50333, SITE(31732)); t50333; });
(void)({ const Value t50334 = c2_28288; ({ const Value t50335[] = {Value(({ Value t50340 = ({ const Value t50336 = P15_28294; ({ const Value t50337[] = {Value((-2.5))}; invoke(t50336, NM(477), SITE(31733), t50337, uint32_t(1)); }); }); Jmin(num(t50340), num(({ const Value t50338 = P15_28294; ({ const Value t50339[] = {Value((-0.6))}; invoke(t50338, NM(477), SITE(31734), t50339, uint32_t(1)); }); }))); })), ({ const Value t50341 = P15_28294; ({ const Value t50342[] = {Value(2.05)}; invoke(t50341, NM(560), SITE(31735), t50342, uint32_t(1)); }); }), Value((1.9 * m3_28286)), Value(m3_28286)}; invoke(t50334, NM(46), SITE(31736), t50335, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28282, NM(152), SITE(31737)), TX(175))) {
{
Value A3_28314 = (equal(get(o_28282, NM(148), SITE(31739)), TX(307)) ? null : (equal(get(o_28282, NM(148), SITE(31738)), TX(2193)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28314)) {
{ double e_28315 = 0.0;
for (; (e_28315 < 9.0); (e_28315 = (e_28315 + 1.0))) {
(void)({ const Value t50344 = P15_28294; ({ const Value t50345[] = {({ Value t50348 = element(A3_28314, 0.0); add(t50348, Value((({ double t50347 = (e_28315 + 0.5); (t50347 * ({ Value t50346 = element(A3_28314, 1.0); (num(t50346) - num(element(A3_28314, 0.0))); })); }) / 9.0))); }), element(A3_28314, 2.0), Value(((0.5 * ({ Value t50349 = element(A3_28314, 1.0); (num(t50349) - num(element(A3_28314, 0.0))); })) / 9.0)), f3140(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28281), Value(false)}; invoke(t50344, NM(349), SITE(31740), t50345, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50350 = less(on14_28296, Value(0.15), 1); !t50350 ? Value(t50350) : A3_28314; }))) {
{
(void)({ const Value t50351[] = {K2_28281, P15_28294, listed({listed({listed({element(A3_28314, 0.0), add(element(A3_28314, 2.0), Value(0.16))}), listed({element(A3_28314, 1.0), add(element(A3_28314, 2.0), Value(0.16))})})}), n12_28297, Value(1.2), on14_28296}; call(G.tube6_3176, undefined, t50351, uint32_t(6)); });
(void)f3141(2.2, n22_28298, (0.6 * num(on14_28296)), c2_28288, K2_28281, m3_28286);
}
}
}
} else {
if (equal(get(o_28282, NM(152), SITE(31741)), TX(2194))) {
{
Value q1_28316 = ({ Value t50352 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50352, double(i32((num(f3139(1.0, id_28291)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50353 = P15_28294; ({ const Value t50354[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3140(q1_28316, 0.15, K2_28281), Value(Jmax(1.2, (0.13 * m3_28286)))}; invoke(t50353, NM(210), SITE(31742), t50354, uint32_t(3)); }); });
{ double e_28317 = 0.0;
for (; (e_28317 < 5.0); (e_28317 = (e_28317 + 1.0))) {
{
double a2_28318 = ((-3.6) + (e_28317 * 1.2));
(void)({ const Value t50356 = P15_28294; ({ const Value t50357[] = {listed({listed({Value((a2_28318 - 0.34)), Value(1.78)}), listed({Value(a2_28318), Value(2.16)}), listed({Value((a2_28318 + 0.34)), Value(1.78)}), listed({Value(a2_28318), Value(1.4)})}), f3140(({ Value t50358 = G.FRUIT3_3236; element(t50358, Jmod((id_28291 + e_28317), 5.0)); }), 0.15, K2_28281), Value(false)}; invoke(t50356, NM(562), SITE(31743), t50357, uint32_t(3)); }); });
if ((m3_28286 > 8.0)) {
(void)({ const Value t50359 = P15_28294; ({ const Value t50360[] = {Value(a2_28318), Value(1.78), Value(0.1), f3140(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28281), Value(false)}; invoke(t50359, NM(349), SITE(31744), t50360, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50361 = P15_28294; ({ const Value t50362[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3140(q1_28316, 0.15, K2_28281)}; invoke(t50361, NM(476), SITE(31745), t50362, uint32_t(5)); }); });
if (less(on14_28296, Value(0.15), 1)) {
{ double e_28319 = 0.0;
for (; (e_28319 < 5.0); (e_28319 = (e_28319 + 1.0))) {
{
(void)({ const Value t50367 = ({ const Value t50364 = K2_28281; ({ const Value t50365[] = {({ Value t50366 = listed({get(G.NEON3_3169, NM(1107), SITE(31746)), get(G.NEON3_3169, NM(24), SITE(31747)), get(G.NEON3_3169, NM(97), SITE(31748))}); element(t50366, Jmod(e_28319, 3.0)); }), on14_28296}; invoke(t50364, NM(555), SITE(31749), t50365, uint32_t(2)); }); }); set(c2_28288, NM(27), t50367, SITE(31750)); t50367; });
(void)({ const Value t50368 = c2_28288; ({ const Value t50369[] = {Value((num(({ const Value t50370 = P15_28294; ({ const Value t50371[] = {Value((2.4 + (e_28319 * 0.26)))}; invoke(t50370, NM(477), SITE(31751), t50371, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50372 = P15_28294; ({ const Value t50373[] = {Value(3.02)}; invoke(t50372, NM(560), SITE(31752), t50373, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50368, NM(46), SITE(31753), t50369, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28282, NM(172), SITE(31754))) && !truthy(get(o_28282, NM(442), SITE(31755))))) {
{
Value k_28320 = f3139(6.0, id_28291); Value l_28321 = (truthy(get(o_28282, NM(1685), SITE(31756))) ? null : ({ const Value t50374[] = {Value(id_28291)}; call(G.loadOf_391, undefined, t50374, uint32_t(1)); }));
if (equal(l_28321, TX(93))) {
{
(void)({ const Value t50375 = P15_28294; ({ const Value t50376[] = {Value((-0.44)), Value(1.46), Value(0.13), f3140(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28281), Value(true)}; invoke(t50375, NM(349), SITE(31757), t50376, uint32_t(5)); }); });
(void)({ const Value t50377 = P15_28294; ({ const Value t50378[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3140((less(f3139(7.0, id_28291), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28281)}; invoke(t50377, NM(562), SITE(31758), t50378, uint32_t(2)); }); });
(void)({ const Value t50379 = P15_28294; ({ const Value t50380[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3140(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28281)}; invoke(t50379, NM(562), SITE(31759), t50380, uint32_t(2)); }); });
(void)({ const Value t50381 = P15_28294; ({ const Value t50382[] = {Value(0.34), Value(1.24), Value(0.11), f3140(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28281), Value(true)}; invoke(t50381, NM(349), SITE(31760), t50382, uint32_t(5)); }); });
(void)({ const Value t50383 = P15_28294; ({ const Value t50384[] = {Value((-0.2)), Value(1.3), Value(0.1), f3140(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28281), Value(true)}; invoke(t50383, NM(349), SITE(31761), t50384, uint32_t(5)); }); });
}
} else {
if (equal(l_28321, TX(71))) {
for (Walk t50385(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50385.next();) { const Value t50386 = listOf(t50385.now()); Value a2_28322 = element(t50386, 0.0); Value b_28323 = element(t50386, 1.0); Value w_28324 = element(t50386, 2.0); Value h4_28325 = element(t50386, 3.0); Value q2_28326 = element(t50386, 4.0);
{
(void)({ const Value t50387 = P15_28294; ({ const Value t50388[] = {a2_28322, b_28323, w_28324, h4_28325, f3140(q2_28326, MISSING, K2_28281)}; invoke(t50387, NM(476), SITE(31762), t50388, uint32_t(5)); }); });
(void)({ const Value t50389 = P15_28294; ({ const Value t50390[] = {listed({listed({listed({add(a2_28322, Value((num(w_28324) / 2.0))), b_28323}), listed({add(a2_28322, Value((num(w_28324) / 2.0))), add(b_28323, h4_28325)})})}), ({ const Value t50391 = K2_28281; ({ const Value t50392[] = {G.BLACK12_3166, Value(0.4)}; invoke(t50391, NM(555), SITE(31763), t50392, uint32_t(2)); }); }), Value(0.7)}; invoke(t50389, NM(210), SITE(31764), t50390, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28321, TX(77))) {
{
(void)({ const Value t50393 = P15_28294; ({ const Value t50394[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3140(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28281)}; invoke(t50393, NM(476), SITE(31765), t50394, uint32_t(5)); }); });
(void)({ const Value t50395 = P15_28294; ({ const Value t50396[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50397 = K2_28281; ({ const Value t50398[] = {G.BLACK12_3166, Value(0.5)}; invoke(t50397, NM(555), SITE(31766), t50398, uint32_t(2)); }); }), Value(0.8)}; invoke(t50395, NM(210), SITE(31767), t50396, uint32_t(3)); }); });
}
} else {
if (equal(l_28321, TX(81))) {
{
(void)({ const Value t50399 = P15_28294; ({ const Value t50400[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3140(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28281)}; invoke(t50399, NM(476), SITE(31768), t50400, uint32_t(5)); }); });
(void)({ const Value t50401 = P15_28294; ({ const Value t50402[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3140(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28281)}; invoke(t50401, NM(747), SITE(31769), t50402, uint32_t(2)); }); });
(void)({ const Value t50403 = P15_28294; ({ const Value t50404[] = {({ const Value t50405 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50406[] = {Value(function(w3142, "", 1, {}, 2))}; invoke(t50405, NM(16), SITE(31770), t50406, uint32_t(1)); }); }), f3140(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28281), Value(1.0)}; invoke(t50403, NM(210), SITE(31771), t50404, uint32_t(3)); }); });
}
} else {
if (equal(l_28321, TX(87))) {
{
Value l2_28329 = Value(array());
{ double e_28331 = 0.0;
for (; (e_28331 < 15.0); (e_28331 = (e_28331 + 1.0))) {
{
const Value t50408 = listOf(f3143(e_28331, id_28291, time_28290)); Value a2_28332 = element(t50408, 0.0); Value b_28333 = element(t50408, 1.0);
(void)({ const Value t50409 = l2_28329; ({ const Value t50410[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28332, Value((num(b_28333) - 0.16))})})}; invoke(t50409, NM(2), SITE(31772), t50410, uint32_t(1)); }); });
}
} }
(void)({ const Value t50411 = P15_28294; ({ const Value t50412[] = {l2_28329, ink2_28293, Value(0.5)}; invoke(t50411, NM(210), SITE(31773), t50412, uint32_t(3)); }); });
{ double e_28334 = 0.0;
for (; (e_28334 < 15.0); (e_28334 = (e_28334 + 1.0))) {
{
const Value t50414 = listOf(f3143(e_28334, id_28291, time_28290)); Value a2_28335 = element(t50414, 0.0); Value b_28336 = element(t50414, 1.0);
(void)({ const Value t50415 = P15_28294; ({ const Value t50416[] = {a2_28335, b_28336, Value(0.19), ({ const Value t50417 = K2_28281; ({ const Value t50418[] = {({ const Value t50419 = K2_28281; ({ const Value t50420[] = {({ const Value t50421 = L5_28289; ({ const Value t50422[] = {({ Value t50424 = G.NEON3_3169; element(t50424, ({ Value t50423 = G.COLS3_3170; element(t50423, Jmod(e_28334, 7.0)); })); })}; invoke(t50421, NM(193), SITE(31774), t50422, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.1)}; invoke(t50419, NM(556), SITE(31775), t50420, uint32_t(3)); }); }), Value(0.95)}; invoke(t50417, NM(555), SITE(31776), t50418, uint32_t(2)); }); }), Value(true)}; invoke(t50415, NM(349), SITE(31777), t50416, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28321, TX(84))) {
{

(void)({ const Value t50425 = P15_28294; ({ const Value t50426[] = {f3144(1.0, 13.0, id_28291), f3140(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28281), Value(true)}; invoke(t50425, NM(562), SITE(31778), t50426, uint32_t(3)); }); });
{ double e_28344 = 0.0;
for (; (e_28344 < 11.0); (e_28344 = (e_28344 + 1.0))) {
{
double a2_28345 = ((-1.2) + (0.088 * e_28344)); double b_28346 = ({ double t50429 = (truthy(double(i32(e_28344) & i32(1.0))) ? 1.24 : 0.98); (t50429 + (0.1 * num(({ const Value t50428[] = {Value(id_28291), Value(e_28344), Value(6.0)}; call(G.hash_268, undefined, t50428, uint32_t(3)); })))); }); double t_28347 = (0.3 * (a2_28345 + 0.76));
(void)({ const Value t50430 = P15_28294; ({ const Value t50431[] = {listed({listed({Value((a2_28345 - 0.06)), Value(b_28346)}), listed({Value(((a2_28345 - 0.05) + t_28347)), Value((b_28346 + 0.24))}), listed({Value(((a2_28345 + 0.08) + t_28347)), Value((b_28346 + 0.25))}), listed({Value((a2_28345 + 0.06)), Value(b_28346)})}), f3140((truthy(Jmod(e_28344, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28281), Value(false)}; invoke(t50430, NM(562), SITE(31779), t50431, uint32_t(3)); }); });
if (!(Jmod(e_28344, 3.0) == 1.0)) {
(void)({ const Value t50432 = P15_28294; ({ const Value t50433[] = {Value(((a2_28345 + 0.02) + t_28347)), Value((b_28346 + 0.26)), Value(0.055), f3140(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28281), Value(false)}; invoke(t50432, NM(349), SITE(31780), t50433, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28282, NM(297), SITE(31781)))) {
(void)({ const Value t50434[] = {K2_28281, ({ const Value t50435 = P15_28294; ({ const Value t50436[] = {Value((-0.1))}; invoke(t50435, NM(477), SITE(31782), t50436, uint32_t(1)); }); }), Value(0.0), Value(m3_28286), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3224, undefined, t50434, uint32_t(7)); });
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
(void)({ const Value t50437 = c2_28288; invoke(t50437, NM(40), SITE(31783), nullptr, uint32_t(0)); });
return undefined;
}
Value w3138(const Call& c) { (void)c;  return Value(f3138(c[0], c[1], c[2], c[3])); }
// either3 105286
Value f3225(Value k_29130, Value A3_29127, Value B14_29128) { 
return ({ const Value t52071 = element(A3_29127, k_29130); truthy(t52071) ? t52071 : element(B14_29128, k_29130); });
}
// function 111345
Value w3311(const Call& c) { (void)c;     Value x_29931 = c[0]; 
return listed({listed({x_29931, Value(0.0)}), listed({x_29931, Value(0.8)})});
}
// flush2 111807
Value f3330(Box* l_30094, Value run9_30093, Box* what_30095) { 
if (less(lengthOf(l_30094->v, SITE(33835)), Value(1.0), 1)) {
(void)({ const Value t54129 = run9_30093; ({ const Value t54130[] = {listed({what_30095->v, l_30094->v})}; invoke(t54129, NM(2), SITE(33836), t54130, uint32_t(1)); }); });
}
(void)(l_30094->v = Value(array()));
return undefined;
}
// t 117059
Value f3445(Value q2_31074, Value K2_31062) { 
return ({ const Value t56454 = K2_31062; ({ const Value t56455[] = {({ const Value t56456 = K2_31062; ({ const Value t56457[] = {({ const Value t56458 = get(K2_31062, NM(207), SITE(35262)); ({ const Value t56459[] = {q2_31074}; invoke(t56458, NM(193), SITE(35263), t56459, uint32_t(1)); }); }), get(get(K2_31062, NM(207), SITE(35264)), NM(104), SITE(35265)), Value(0.1)}; invoke(t56456, NM(556), SITE(35266), t56457, uint32_t(3)); }); })}; invoke(t56454, NM(555), SITE(35267), t56455, uint32_t(1)); }); });
}
// function 117355
Value w3478(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31151 = c.fn->held_()[0]; const double X_31229 = num(c.fn->held_()[1]); const Value thing2_31153 = c.fn->held_()[2]; const Value r4_31228 = c.fn->held_()[3]; const Value busy3_31148 = c.fn->held_()[4]; const Value K2_31141 = c.fn->held_()[5]; const Value i_31227 = c.fn->held_()[6]; const Value Q6_31142 = c.fn->held_()[7];   
if (!f3457(Value(X_31229), Value(43.0), undefined, K2_31141, Q6_31142)) {
return undefined;
}
(void)f3460(TX(2018), Value(X_31229), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3707, seen4_31151, K2_31141, Q6_31142);
if (less(({ const Value t56886[] = {Value(21.0)}; call(r4_31228, undefined, t56886, uint32_t(1)); }), busy3_31148, 0)) {
(void)f3442(K2_31141, Value((X_31229 - 0.4)), Value(42.9), ({ Obj* t56887 = object(4); copyInto(t56887, f3439(Value(std::floor((num(({ const Value t56888[] = {Value(22.0)}; call(r4_31228, undefined, t56888, uint32_t(1)); })) * 1000000.0))))); t56887->put(NM(361), ({ Value t56890 = listed({TX(1320), TX(1463), TX(1464), TX(1320)}); element(t56890, double(i32((num(({ const Value t56889[] = {Value(23.0)}; call(r4_31228, undefined, t56889, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56887->put(NM(370), Value(1.0)); t56887->put(NM(80), i_31227); Value{t56887}; }), MISSING);
}
if (({ Value t56892 = ({ const Value t56891[] = {Value(24.0)}; call(r4_31228, undefined, t56891, uint32_t(1)); }); less(t56892, Value((num(busy3_31148) * 0.5)), 0); })) {
(void)f3442(K2_31141, Value((X_31229 + 0.5)), Value(42.9), ({ Obj* t56893 = object(4); copyInto(t56893, f3439(Value(std::floor((num(({ const Value t56894[] = {Value(25.0)}; call(r4_31228, undefined, t56894, uint32_t(1)); })) * 1000000.0))))); t56893->put(NM(361), TX(1464)); t56893->put(NM(370), Value((-1.0))); t56893->put(NM(80), add(i_31227, Value(4.0))); Value{t56893}; }), MISSING);
}
return undefined;
}
// cut3 118232
Value f3576(Value p_31856, Value q2_31857, double near15_31843) { 
if ((less(element(p_31856, 1.0), Value(near15_31843), 0) && less(element(q2_31857, 1.0), Value(near15_31843), 0))) {
return null;
}
if ((less(element(p_31856, 1.0), Value(near15_31843), 3) && less(element(q2_31857, 1.0), Value(near15_31843), 3))) {
return listed({p_31856, q2_31857});
}
double u_31858 = ({ double t58572 = (near15_31843 - num(element(p_31856, 1.0))); (t58572 / ({ Value t58571 = element(q2_31857, 1.0); (num(t58571) - num(element(p_31856, 1.0))); })); }); Value m3_31859 = ({ const Value t58573 = p_31856; ({ const Value t58574[] = {Value(function(w3577, "", 2, {q2_31857, Value(u_31858)}, 2))}; invoke(t58573, NM(16), SITE(36494), t58574, uint32_t(1)); }); });
return (less(element(p_31856, 1.0), Value(near15_31843), 0) ? listed({m3_31859, q2_31857}) : listed({p_31856, m3_31859}));
}
// function 119549
Value w3675(const Call& c) { (void)c;     Value v_32615 = c[0]; 
return Value((num(v_32615) * 0.8));
}
// function 122475
Value w3772(const Call& c) { (void)c;     Value q2_33380 = c[0]; 
return ({ const Value t61714 = get(q2_33380, NM(1109), SITE(38415)); truthy(t61714) ? t61714 : Value(0.0); });
}
// function 123210
Value w3843(const Call& c) { (void)c;     Value v_33912 = c[0]; 
return Value((num(v_33912) * 0.68));
}
// function 123817
Value w3911(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34344 = c.fn->held_()[0];  Value X_34346 = c[0]; 
return ({ Value t63961; t63961 = ({ const Value t63963 = ({ const Value t63962[] = {K2_34344, X_34346}; call(G.lookAt2_3961, undefined, t63962, uint32_t(2)); }); if (t63963.none()) goto L63960; get(t63963, NM(256), SITE(39557)); }); L63960: t63961; });
}
// bathhouse 124134
Value f3939(Value K2_34524, Value P15_34525, double x_34526, double w_34527, Value s2_34528) { Globals& G = *now_; 
Value f3_34529 = ({ const Value t64414[] = {K2_34524}; call(G.near6_3171, undefined, t64414, uint32_t(1)); }); Value wood5_34530 = ({ const Value t64415[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34529, undefined, t64415, uint32_t(1)); }); Value tile2_34531 = ({ const Value t64416[] = {({ Value t64418 = G.TILE5_4000; element(t64418, ({ const Value t64417[] = {s2_34528, Value(3.0)}; call(G.mod2_3958, undefined, t64417, uint32_t(2)); })); })}; call(f3_34529, undefined, t64416, uint32_t(1)); });
(void)({ const Value t64419 = P15_34525; ({ const Value t64420[] = {listed({listed({listed({Value((x_34526 + (w_34527 * 0.4))), Value(4.0)}), listed({Value((x_34526 + (w_34527 * 0.4))), Value(19.0)})})}), ({ const Value t64421[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34529, undefined, t64421, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34525, NM(302), SITE(39764))))))}; invoke(t64419, NM(210), SITE(39765), t64420, uint32_t(3)); }); });
(void)({ const Value t64422 = P15_34525; ({ const Value t64423[] = {TX(2467), Value((x_34526 + (w_34527 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64422, NM(39), SITE(39766), t64423, uint32_t(5)); }); });
(void)({ const Value t64424 = P15_34525; ({ const Value t64425[] = {Value((x_34526 - (w_34527 / 2.0))), Value(0.0), Value(w_34527), Value(3.6), ({ const Value t64426[] = {G.PLASTER4_4002}; call(f3_34529, undefined, t64426, uint32_t(1)); })}; invoke(t64424, NM(476), SITE(39767), t64425, uint32_t(5)); }); });
(void)({ const Value t64427[] = {K2_34524, P15_34525, Value((x_34526 - (w_34527 * 0.44))), Value(0.8), Value((w_34527 * 0.22)), Value(1.8), Value(3.0), s2_34528, wood5_34530}; call(G.shoji_4004, undefined, t64427, uint32_t(9)); });
(void)({ const Value t64428[] = {K2_34524, P15_34525, Value((x_34526 + (w_34527 * 0.22))), Value(0.8), Value((w_34527 * 0.22)), Value(1.8), Value(3.0), add(s2_34528, Value(1.0)), wood5_34530}; call(G.shoji_4004, undefined, t64428, uint32_t(9)); });
(void)({ const Value t64429[] = {K2_34524, P15_34525, Value(x_34526), Value(w_34527), Value(3.5), Value(2.8), tile2_34531, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t64429, uint32_t(8)); });
double y_34532 = 3.2;
(void)({ const Value t64430 = P15_34525; ({ const Value t64431[] = {Value((x_34526 - (w_34527 * 0.2))), Value(0.0), Value((w_34527 * 0.4)), Value(2.7), ({ const Value t64432 = K2_34524; ({ const Value t64433[] = {({ const Value t64434 = K2_34524; ({ const Value t64435[] = {({ const Value t64436 = get(K2_34524, NM(207), SITE(39768)); ({ const Value t64437[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64436, NM(193), SITE(39769), t64437, uint32_t(1)); }); }), G.WARM25_3885, Value((0.85 * num(({ const Value t64438[] = {K2_34524}; call(G.eve3_3904, undefined, t64438, uint32_t(1)); }))))}; invoke(t64434, NM(556), SITE(39770), t64435, uint32_t(3)); }); })}; invoke(t64432, NM(555), SITE(39771), t64433, uint32_t(1)); }); })}; invoke(t64430, NM(476), SITE(39772), t64431, uint32_t(5)); }); });
(void)({ const Value t64439 = P15_34525; ({ const Value t64440[] = {listed({listed({Value((x_34526 - (w_34527 * 0.3))), Value(y_34532)}), listed({Value((x_34526 - (w_34527 * 0.2))), Value(y_34532), Value((x_34526 - (w_34527 * 0.1))), Value((y_34532 + 1.0))}), listed({Value(x_34526), Value((y_34532 + 2.0)), Value((x_34526 + (w_34527 * 0.1))), Value((y_34532 + 1.0))}), listed({Value((x_34526 + (w_34527 * 0.2))), Value(y_34532), Value((x_34526 + (w_34527 * 0.3))), Value(y_34532)}), listed({Value((x_34526 + (w_34527 * 0.2))), Value((y_34532 - 0.6)), Value((x_34526 + (w_34527 * 0.1))), Value((y_34532 + 0.4))}), listed({Value(x_34526), Value((y_34532 + 1.0)), Value((x_34526 - (w_34527 * 0.1))), Value((y_34532 + 0.4))}), listed({Value((x_34526 - (w_34527 * 0.2))), Value((y_34532 - 0.6)), Value((x_34526 - (w_34527 * 0.3))), Value(y_34532)})}), tile2_34531}; invoke(t64439, NM(747), SITE(39773), t64440, uint32_t(2)); }); });
(void)({ const Value t64441[] = {K2_34524, P15_34525, Value((x_34526 - (w_34527 * 0.19))), Value(2.8), Value((w_34527 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2478)}; call(G.noren_3918, undefined, t64441, uint32_t(8)); });
(void)({ const Value t64442[] = {K2_34524, P15_34525, Value((x_34526 + (w_34527 * 0.01))), Value(2.8), Value((w_34527 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2479)}; call(G.noren_3918, undefined, t64442, uint32_t(8)); });
(void)({ const Value t64443[] = {K2_34524, P15_34525, Value((x_34526 + (w_34527 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34528}; call(G.steam_3953, undefined, t64443, uint32_t(8)); });
return undefined;
}
// function 124389
Value w3952(const Call& c) { (void)c;     Value y_34642 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34642) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34642) * 0.5) + 0.2))})});
}
// pagodas 124435
Value f3955(Value K2_34669, Value i_34670, Value T6_34671) { Globals& G = *now_; 
Value P15_34672 = ({ const Value t64945[] = {K2_34669, T6_34671}; call(G.at10_4012, undefined, t64945, uint32_t(2)); }); Value s2_34673 = get(i_34670, NM(492), SITE(39998)); double n3_34674 = (truthy(Jmod(num(s2_34673), 3.0)) ? 5.0 : 3.0); double H7_34675 = ((n3_34674 == 5.0) ? (34.0 + (14.0 * num(({ const Value t64946 = T6_34671; ({ const Value t64947[] = {Value(1.0)}; invoke(t64946, NM(61), SITE(39999), t64947, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t64948[] = {K2_34669, P15_34672, listed({listed({Value((-14.0)), Value(10.0), TX(2477)}), listed({Value(15.0), Value(12.0), TX(1820)}), listed({Value((-20.0)), Value(14.0), TX(2445)}), listed({Value(21.0), Value(9.0), TX(2439)})}), s2_34673}; call(G.trees_4017, undefined, t64948, uint32_t(4)); });
(void)f3919(K2_34669, P15_34672, 0.0, H7_34675, n3_34674, made(SHAPE(639), {Value(less(({ const Value t64949 = T6_34671; ({ const Value t64950[] = {Value(2.0)}; invoke(t64949, NM(61), SITE(40000), t64950, uint32_t(1)); }); }), Value(0.5), 0)), s2_34673}));
if ((less(({ const Value t64951[] = {K2_34669}; call(G.eve3_3904, undefined, t64951, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t64952 = T6_34671; ({ const Value t64953[] = {Value(3.0)}; invoke(t64952, NM(61), SITE(40001), t64953, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t64954[] = {K2_34669, P15_34672, Value(((-H7_34675) * 0.16)), Value(0.0), Value((H7_34675 * 0.32)), Value((H7_34675 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3909, undefined, t64954, uint32_t(8)); });
}
}
return undefined;
}
Value w3955(const Call& c) { (void)c;  return Value(f3955(c[0], c[1], c[2])); }
// function 129673
Value w4112(const Call& c) { (void)c;     Value e_36045 = c[0]; 
return get(get(e_36045, NM(1195), SITE(41629)), NM(259), SITE(41630));
}
// function 129771
Value w4142(const Call& c) { Globals& G = *now_; (void)c;     Value e_36145 = c[0]; 
return ({ const Value t68010[] = {get(get(e_36145, NM(1195), SITE(41838)), NM(334), SITE(41839)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68010, uint32_t(3)); });
}
// function 129828
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36190 = c[0]; 
return ({ const Value t68065[] = {sc_36111, get(e_36190, NM(1195), SITE(41916))}; call(G.A__4208, undefined, t68065, uint32_t(2)); });
}
// function 129828
Value w4165(const Call& c) { (void)c;     Value e_36192 = c[0]; 
return get(get(e_36192, NM(1195), SITE(41918)), NM(61), SITE(41919));
}
// function 130126
Value w4212(const Call& c) { (void)c;   const Value r4_36533 = c.fn->held_()[0]; Box* m3_36592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36514 = c.fn->held_()[2]; Box* i_36532 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36528 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36530 = c.fn->held_()[5];  Value e_36594 = c[0]; 
return f4211(add(e_36594, Value((40.0 * num(m3_36592->v)))), sd_36514, i_36532, j_36528, side8_36530);
}
// function 130644
Value w4314(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37331 = c.fn->held_()[0]; const Value S03_37332 = c.fn->held_()[1]; const Value list5_37334 = c.fn->held_()[2]; const Value S110_37333 = c.fn->held_()[3];  Value d_37339 = c[0]; 
return ({ const Value t69923 = ({ const Value t69921[] = {w_37331, add(S03_37332, Value(5.0)), list5_37334, d_37339}; call(G.deckOn_1809, undefined, t69921, uint32_t(4)); }); truthy(t69923) ? t69923 : ({ const Value t69922[] = {w_37331, Value((num(S110_37333) - 5.0)), list5_37334, d_37339}; call(G.deckOn_1809, undefined, t69922, uint32_t(4)); }); });
}
// function 130651
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37331 = c.fn->held_()[0]; Box* a2_37344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37334 = c.fn->held_()[2];  Value d_37351 = c[0]; 
return ({ const Value t69930[] = {w_37331, add(a2_37344->v, Value(5.0)), list5_37334, d_37351}; call(G.deckOn_1809, undefined, t69930, uint32_t(4)); });
}
// band7 132031
Value f4396(Value e_37965, Value s0_37966, Value s1_37967, Value h0_37968, Value h1_37969, double d0_37970, double d1_37971, Value c0_37972, Value c1_37973, double k_37974, double grit_37975, Value L5_37905, Value C7_37912, Value sc_37904, Value out10_37906, Value t_37907, Value K2_37911) { if (missing(k_37974)) k_37974 = 18.0; if (missing(grit_37975)) grit_37975 = 0.0; 
Value p_37976 = f4386(s0_37966, C7_37912, sc_37904, out10_37906); Value q2_37977 = f4386(s1_37967, C7_37912, sc_37904, out10_37906); Value A3_37978 = f4387(p_37976, Value(({ Value t71288 = f4388(p_37976, e_37965); (num(t71288) - (num(e_37965) * d0_37970)); })), h0_37968, out10_37906); Value B14_37979 = f4387(q2_37977, Value(({ Value t71289 = f4388(q2_37977, e_37965); (num(t71289) - (num(e_37965) * d0_37970)); })), h0_37968, out10_37906); Value D11_37980 = f4387(q2_37977, Value(({ Value t71290 = f4388(q2_37977, e_37965); (num(t71290) - (num(e_37965) * d1_37971)); })), h1_37969, out10_37906); Value E2_37981 = f4387(p_37976, Value(({ Value t71291 = f4388(p_37976, e_37965); (num(t71291) - (num(e_37965) * d1_37971)); })), h1_37969, out10_37906); double a0_37982 = (truthy(grit_37975) ? f4395(s0_37966, t_37907, K2_37911) : 0.0); double a1_37983 = (truthy(grit_37975) ? f4395(s1_37967, t_37907, K2_37911) : 0.0); Value g0_37984 = (truthy(grit_37975) ? h0_37968 : Value(0.0)); Value g1_37985 = (truthy(grit_37975) ? h1_37969 : Value(0.0));
(void)({ const Value t71292 = L5_37905; ({ const Value t71293[] = {A3_37978, c0_37972, Value(k_37974), Value(a0_37982), g0_37984}; invoke(t71292, NM(716), SITE(43919), t71293, uint32_t(5)); }); });
(void)({ const Value t71294 = L5_37905; ({ const Value t71295[] = {B14_37979, c1_37973, Value(k_37974), Value(a1_37983), g0_37984}; invoke(t71294, NM(716), SITE(43920), t71295, uint32_t(5)); }); });
(void)({ const Value t71296 = L5_37905; ({ const Value t71297[] = {D11_37980, c1_37973, Value(k_37974), Value(a1_37983), g1_37985}; invoke(t71296, NM(716), SITE(43921), t71297, uint32_t(5)); }); });
(void)({ const Value t71298 = L5_37905; ({ const Value t71299[] = {A3_37978, c0_37972, Value(k_37974), Value(a0_37982), g0_37984}; invoke(t71298, NM(716), SITE(43922), t71299, uint32_t(5)); }); });
(void)({ const Value t71300 = L5_37905; ({ const Value t71301[] = {D11_37980, c1_37973, Value(k_37974), Value(a1_37983), g1_37985}; invoke(t71300, NM(716), SITE(43923), t71301, uint32_t(5)); }); });
(void)({ const Value t71302 = L5_37905; ({ const Value t71303[] = {E2_37981, c0_37972, Value(k_37974), Value(a0_37982), g1_37985}; invoke(t71302, NM(716), SITE(43924), t71303, uint32_t(5)); }); });
return undefined;
}
// oo 134696
double f4475(Value X_38644) { 
return ({ double t71939 = ({ double t71938 = ((-1.85) + (0.17 * std::sin(((num(X_38644) / 4.1) + 1.0)))); (t71938 + (0.08 * std::sin((num(X_38644) / 1.7)))); }); (t71939 + (less(X_38644, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38644) - 78.0), 2.0)) : 0.0)); });
}
// deep4 137948
double f4699(Value p_40084, Value q2_40085) { 
return ({ double t74477 = f4698(p_40084, q2_40085); (t74477 + ({ double t74475 = (-f4698(p_40084, q2_40085)); double t74476 = ({ Value t74472 = f4697(p_40084, (num(({ Value t74471 = element(get(q2_40085, NM(7), SITE(46118)), 1.0); add(t74471, element(get(q2_40085, NM(7), SITE(46119)), 3.0)); })) / 2.0), q2_40085); (num(t74472) - num(f4695(q2_40085))); }); Jmax(Jmax(t74475, t74476), ({ Value t74474 = f4697(q2_40085, (num(({ Value t74473 = element(get(p_40084, NM(7), SITE(46120)), 1.0); add(t74473, element(get(p_40084, NM(7), SITE(46121)), 3.0)); })) / 2.0), p_40084); (num(t74474) - num(f4695(p_40084))); })); })); });
}
// col 138302
Value f4742(Value x_40391, Value cols3_40380, Value sc_40370, Value M7_40379, Value sg_40378, Value out10_40372) { 
double k_40392 = Jround((num(x_40391) * 50.0));
Value p_40393 = ({ const Value t74864 = cols3_40380; ({ const Value t74865[] = {Value(k_40392)}; invoke(t74864, NM(75), SITE(46433), t74865, uint32_t(1)); }); });
if (!truthy(p_40393)) {
(void)({ const Value t74866 = cols3_40380; ({ const Value t74867[] = {Value(k_40392), (p_40393 = ({ const Value t74868 = sc_40370; ({ const Value t74869[] = {Value((num(M7_40379) - (num(sg_40378) * num(x_40391)))), out10_40372}; invoke(t74868, NM(178), SITE(46434), t74869, uint32_t(2)); }); }))}; invoke(t74866, NM(76), SITE(46435), t74867, uint32_t(2)); }); });
}
return p_40393;
}
// P15 140073
Value f4891(Value o_41337, Value g_41338, Value w_41335) { 
return listed({({ Value t76776 = element(o_41337, 0.0); add(t76776, Value((num(element(w_41335, 0.0)) * num(g_41338)))); }), element(o_41337, 1.0), ({ Value t76777 = element(o_41337, 2.0); add(t76777, Value((num(element(w_41335, 2.0)) * num(g_41338)))); })});
}
// face7 140152
Value f4902(Value X0_41410, Value X1_41411, Value o0_41412, Value o1_41413, Value y02_41414, Value y12_41415, Value c2_41416, double k_41417, Value L5_41377, Value out10_41378, Value cache2_41383, Value sc_41376) { if (missing(k_41417)) k_41417 = 3.0; 
return ({ const Value t76973 = L5_41377; ({ const Value t76974[] = {f4899(X0_41410, o0_41412, y02_41414, out10_41378, cache2_41383, sc_41376), f4899(X1_41411, o1_41413, y02_41414, out10_41378, cache2_41383, sc_41376), f4899(X1_41411, o1_41413, y12_41415, out10_41378, cache2_41383, sc_41376), f4899(X0_41410, o0_41412, y12_41415, out10_41378, cache2_41383, sc_41376), c2_41416, Value(k_41417)}; invoke(t76973, NM(1749), SITE(47846), t76974, uint32_t(6)); }); });
}
// draw 140467
Value w4939(const Call& c) { (void)c;     Value K2_41702 = c[0]; 
return f3879(K2_41702, Value(true));
}
// near15 140497
double f4943(Value p_41734, Value hh_41728, double H7_41712, Value a0_41724, Value b0_41725) { Globals& G = *now_; 
return ({ double t77309 = ((-num(get(p_41734, NM(1784), SITE(48074)))) - 1.6); (t77309 - (5.5 * (1.0 - num(({ const Value t77308[] = {Value(f4942(get(p_41734, NM(103), SITE(48075)), H7_41712, a0_41724, b0_41725)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77308, uint32_t(3)); }))))); });
}
Value w4943(const Call& c) { (void)c; const Value hh_41728 = c.fn->held_()[0]; const double H7_41712 = num(c.fn->held_()[1]); const Value a0_41724 = c.fn->held_()[2]; const Value b0_41725 = c.fn->held_()[3]; return Value(f4943(c[0], hh_41728, H7_41712, a0_41724, b0_41725)); }
// r4 140690
Value f4994(double e_42029, Value sd_41906, Value n3_42023, double j_42025) { Globals& G = *now_; 
return ({ const Value t77642[] = {sd_41906, Value(((1700.0 + e_42029) + (num(n3_42023) * 11.0))), Value(j_42025)}; call(G.hash_268, undefined, t77642, uint32_t(3)); });
}
// function 144465
Value w5121(const Call& c) { (void)c;   const Value u_42771 = c.fn->held_()[0];  Value v_42772 = c[0]; 
return Value((std::fabs((num(v_42772) - num(u_42771))) > 0.003));
}
// f3 144527
Value w5141(const Call& c) { (void)c;   const double kS_42477 = num(c.fn->held_()[0]); const double S44_42469 = num(c.fn->held_()[1]); const double sideY_42478 = num(c.fn->held_()[2]); const double TT_42471 = num(c.fn->held_()[3]);  Value p_42844 = c[0]; 
return ({ Value t79462 = element(p_42844, 2.0); f5110(t79462, element(p_42844, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); });
}
// function 144672
Value w5179(const Call& c) { (void)c;   const double dx_42967 = num(c.fn->held_()[0]); const double dz_42966 = num(c.fn->held_()[1]); const Value s2_42977 = c.fn->held_()[2]; const Value n3_42733 = c.fn->held_()[3]; const Value m3_42734 = c.fn->held_()[4]; const double M7_42727 = num(c.fn->held_()[5]); const Value ring7_42731 = c.fn->held_()[6];  const Value t79620 = listOf(c[0]); Value p_42982 = element(t79620, 0.0); Value o_42983 = element(t79620, 1.0); 
Value z_42984 = ({ Value t79621 = element(p_42982, 0.0); add(t79621, Value((dx_42967 * num(o_42983)))); }); double x_42985 = Jmax(0.0, ({ Value t79622 = element(p_42982, 1.0); (num(t79622) - (dz_42966 * num(o_42983))); }));
return listed({Value((num(s2_42977) * x_42985)), f5177(z_42984, x_42985, n3_42733, m3_42734, M7_42727, ring7_42731), z_42984});
}
// function 144887
Value w5218(const Call& c) { (void)c;   const Value rod4_42751 = c.fn->held_()[0];   
return rod4_42751;
}
// at19 145261
Value f5267(double u_43535, double v_43536, double S44_43532, double C7_43533) { 
return glue({({ const Value t79954 = Value(((30.0 + (S44_43532 * u_43535)) + (C7_43533 * v_43536))); ({ const Value t79955[] = {Value(1.0)}; invoke(t79954, NM(437), SITE(49514), t79955, uint32_t(1)); }); }), TX(1), ({ const Value t79956 = Value((((-13.0) + (C7_43533 * u_43535)) - (S44_43532 * v_43536))); ({ const Value t79957[] = {Value(1.0)}; invoke(t79956, NM(437), SITE(49515), t79957, uint32_t(1)); }); })});
}
// row9 155624
Value f5388(Value n3_44545, Value v_44546) { Globals& G = *now_; 
return ((looseEqual(v_44546, null) || equal(v_44546, TX(2))) ? TX(2) : glue({TX(2854), n3_44545, TX(2855), ({ const Value t82015[] = {v_44546}; call(G.esc_5121, undefined, t82015, uint32_t(1)); }), TX(2856)}));
}
// function 155647
Value w5399(const Call& c) { (void)c;     const Value t82058 = listOf(c[0]); Value head6_44568 = element(t82058, 0.0); Value cars7_44569 = element(t82058, 1.0); 
return made(SHAPE(794), {head6_44568, cars7_44569});
}
// now 156385
Value w5431(const Call& c) { (void)c; Value self = c.self;  const Value net5_44734 = c.fn->held_()[0]; const Value tape2_44740 = c.fn->held_()[1]; const Value kind3_44738 = c.fn->held_()[2]; const Value coat3_44741 = c.fn->held_()[3];  Value t_44742 = c[0]; 
Value p_44743 = get(net5_44734, NM(1911), SITE(51181));
if ((less(get(t_44742, NM(97), SITE(51182)), Value(0.0), 1) && less(get(t_44742, NM(1912), SITE(51183)), Value(1.0), 3))) {
(void)({ const Value t82378 = tape2_44740; ({ const Value t82379[] = {get(t_44742, NM(97), SITE(51184)), p_44743, Value(3000.0)}; invoke(t82378, NM(307), SITE(51185), t82379, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51186)), p_44743, kind3_44738, coat3_44741, get(net5_44734, NM(1912), SITE(51187))});
}
// function 156401
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44744 = c.fn->held_()[0];   
(void)(G.coming_5175 = true);
{ Finally fin_82384([&] {
(void)(G.coming_5175 = false);
});
{
(void)call(restage2_44744, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// scene3 172100
Value f5696(Value s2_46013, Value id_46014, Box* ctx_45899, Value text2_45908, Box* n3_45898, Value D11_45897, Value run9_45900) { Globals& G = *now_; 
Value x_46015 = f5688(s2_46013, n3_45898, D11_45897); Value c2_46016 = element(G.SCENES_5671, id_46014); Value a2_46017 = ({ Value t84932; t84932 = ({ const Value t84933 = c2_46016; const Value t84934 = get(t84933, NM(774), SITE(53617)); if (t84934.none()) goto L84931; ({ const Value t84935[] = {x_46015}; call(t84934, t84933, t84935, uint32_t(1)); }); }); L84931: t84932; });
return ({ Obj* t84936 = object(4); copyInto(t84936, f5695(s2_46013, id_46014, ctx_45899, run9_45900, n3_45898, D11_45897)); t84936->put(NM(2040), ({ const Value t84942 = ({ Value t84938; t84938 = ({ const Value t84939 = c2_46016; const Value t84940 = get(t84939, NM(2040), SITE(53618)); if (t84940.none()) goto L84937; ({ const Value t84941[] = {x_46015}; call(t84940, t84939, t84941, uint32_t(1)); }); }); L84937: t84938; }); truthy(t84942) ? t84942 : Value(object()); })); t84936->put(NM(210), ({ const Value t84943 = c2_46016; ({ const Value t84944[] = {x_46015}; invoke(t84943, NM(210), SITE(53619), t84944, uint32_t(1)); }); })); t84936->put(NM(774), (truthy(a2_46017) ? made(SHAPE(882), {element(a2_46017, 0.0), ({ const Value t84945 = element(a2_46017, 1.0); ({ const Value t84946[] = {Value(function(w5697, "", 1, {}, 2))}; invoke(t84945, NM(16), SITE(53620), t84946, uint32_t(1)); }); })}) : null)); Value{t84936}; });
}
Value w5696(const Call& c) { (void)c; Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_45908 = c.fn->held_()[1]; Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45897 = c.fn->held_()[3]; const Value run9_45900 = c.fn->held_()[4]; return Value(f5696(c[0], c[1], ctx_45899, text2_45908, n3_45898, D11_45897, run9_45900)); }
// function 172287
Value w5715(const Call& c) { (void)c;     Value a2_46087 = c[0]; Value b_46088 = c[1]; 
return add(a2_46087, b_46088);
}
// function 173311
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46485 = c.fn->held_()[0]; const Value s2_46483 = c.fn->held_()[1];  Value i_46496 = c[0]; 
return Value(((!equal(i_46496, Value(15.0)) && ({ Value t86371 = get(element(G.CARS6_5720, i_46496), NM(2163), SITE(54888)); less(t86371, add(t_46485, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5720, i_46496), NM(2246), SITE(54889)), Value(60000.0), 0) || less(get(s2_46483, NM(91), SITE(54890)), Value(35.0), 3))));
}
// function 176614
Value w6054(const Call& c) { (void)c;     Value p2_47295 = c[0]; 
(void)({ const Value t89246 = p2_47295; ({ const Value t89247[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4127)}; invoke(t89246, NM(61), SITE(57583), t89247, uint32_t(5)); }); });
(void)({ const Value t89248 = p2_47295; ({ const Value t89249[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4156)}; invoke(t89248, NM(61), SITE(57584), t89249, uint32_t(5)); }); });
(void)({ const Value t89250 = p2_47295; ({ const Value t89251[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4157)}; invoke(t89250, NM(61), SITE(57585), t89251, uint32_t(5)); }); });
(void)({ const Value t89252 = p2_47295; ({ const Value t89253[] = {TX(4158), Value(0.46), Value(1.45), Value(0.12), TX(4159)}; invoke(t89252, NM(174), SITE(57586), t89253, uint32_t(5)); }); });
(void)({ const Value t89254 = p2_47295; ({ const Value t89255[] = {TX(4160), Value(0.46), Value(1.32), Value(0.055), TX(4159), TX(11), Value(500.0)}; invoke(t89254, NM(174), SITE(57587), t89255, uint32_t(7)); }); });
(void)({ const Value t89256 = p2_47295; ({ const Value t89257[] = {Value(0.83), Value(1.0), Value(0.028), TX(4161)}; invoke(t89256, NM(171), SITE(57588), t89257, uint32_t(4)); }); });
return undefined;
}
// function 177085
Value w6086(const Call& c) { (void)c;     Value q2_47385 = c[0]; 
return Value((num(element(({ const Value t89456 = q2_47385; ({ const Value t89457[] = {TX(1)}; invoke(t89456, NM(20), SITE(57723), t89457, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// plan6 177622
Value f6145(Value i_47609, Value wide4_47610, Value G22_47611) { Globals& G = *now_; if (missing(wide4_47610)) wide4_47610 = Value(0.0); 
Value A3_47612 = element(G.ART2_708, i_47609); double c2_47613 = (num(({ Value t89861 = get(A3_47612, NM(394), SITE(57988)); add(t89861, get(A3_47612, NM(166), SITE(57989))); })) / 2.0); double h4_47614 = ({ double t89862 = G.HALF6_6064; Jmax(t89862, (num(lengthOf(A3_47612, SITE(57990))) / 2.0)); }); double l_47615 = ((c2_47613 - h4_47614) - 0.22); double r4_47616 = ((c2_47613 + h4_47614) + 0.2); Value W9_47617 = Value(array());
(void)f6146(TX(4249), (l_47615 - 1.66), 0.0, TX(2604), undefined, W9_47617);
(void)f6146(TX(4250), (l_47615 - 1.6), 1.62, TX(1531), undefined, W9_47617);
(void)f6146(TX(4251), (c2_47613 - 2.16), 1.34, TX(1531), undefined, W9_47617);
(void)f6146(TX(4252), (c2_47613 - 0.88), 1.96, TX(1531), undefined, W9_47617);
(void)f6146(TX(4253), (c2_47613 - 0.22), 1.44, TX(1531), undefined, W9_47617);
(void)f6146(TX(4254), (c2_47613 - 0.16), 2.1, TX(4253), made(SHAPE(286), {listed({Value(1.06), Value(0.2)})}), W9_47617);
(void)f6146(TX(4255), (c2_47613 + 1.2), 1.5, TX(1531), undefined, W9_47617);
(void)f6146(TX(1071), (c2_47613 + 1.36), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.3)})}), W9_47617);
(void)f6146(TX(4256), (r4_47616 + 0.06), 0.0, TX(2604), undefined, W9_47617);
(void)f6146(TX(4257), (r4_47616 + 0.15), 0.74, TX(4256), undefined, W9_47617);
(void)f6146(TX(4258), (r4_47616 + 0.64), 0.0, TX(2604), undefined, W9_47617);
(void)f6146(TX(4259), (r4_47616 + 1.86), 0.0, TX(2604), undefined, W9_47617);
(void)f6146(TX(4260), (r4_47616 + 0.7), 1.72, TX(1531), undefined, W9_47617);
if (less(wide4_47610, Value(0.8), 1)) {
(void)f6146(TX(4261), (l_47615 - 2.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.74), Value(0.8)})}), W9_47617);
}
if (less(wide4_47610, Value(1.7), 1)) {
(void)f6146(TX(4262), (r4_47616 + 2.7), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.8), Value(0.9)})}), W9_47617);
}
Value R6_47619 = ({ const Value t89863[] = {({ const Value t89864 = G22_47611; truthy(t89864) ? t89864 : made(SHAPE(1014), {Value(c2_47613), made(SHAPE(754), {Value(c2_47613), Value(0.0)}), made(SHAPE(754), {Value(c2_47613), Value(0.0)})}); })}; call(G.run8_6076, undefined, t89863, uint32_t(1)); });
return made(SHAPE(1015), {W9_47617, ({ const Value t89865 = global(NM(50), SITE(57991)); ({ const Value t89866[] = {({ const Value t89867 = W9_47617; ({ const Value t89868[] = {Value(function(w6147, "", 1, {}, 2))}; invoke(t89867, NM(16), SITE(57992), t89868, uint32_t(1)); }); })}; invoke(t89865, NM(1380), SITE(57993), t89866, uint32_t(1)); }); }), Value(l_47615), Value(r4_47616), Value(c2_47613), R6_47619, listed({Value(((c2_47613 - num(R6_47619)) - 0.13)), add(add(Value(c2_47613), R6_47619), Value(0.13))}), listed({Value((c2_47613 - 1.25)), Value((c2_47613 + 1.05))}), Value((r4_47616 + 1.22)), Value((l_47615 - 0.58)), Value((l_47615 - 0.06)), ({ const bool t89870 = !!truthy(G22_47611); !t89870 ? Value(t89870) : ({ const Value t89869[] = {G22_47611}; call(G.fits_6074, undefined, t89869, uint32_t(1)); }); }), Value((r4_47616 + 0.27)), Value(Jmin((c2_47613 - 0.5), 9.0))});
}
Value w6145(const Call& c) { (void)c;  return Value(f6145(c[0], c[1], c[2])); }
// function 179717
Value w6315(const Call& c) { (void)c;   const Value e_48167 = c.fn->held_()[0];  Value p3_48172 = c[0]; 
return f2035(p3_48172, e_48167, made(SHAPE(1038), {Value(0.0), Value(1.0)}));
}
// X 180188
double f6341(double q2_48238, double a2_48235) { 
return ((a2_48235 + 0.1) + (q2_48238 * 0.135));
}
// function 181575
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48986 = c.fn->held_()[0]; const Value n3_48987 = c.fn->held_()[1]; const Value c2_48985 = c.fn->held_()[2];  Value p3_49008 = c[0]; 
return ({ const Value t93340[] = {p3_49008, get(G22_48986, NM(495), SITE(59967)), n3_48987, Value(0.4), get(c2_48985, NM(1223), SITE(59968))}; call(G.wheel4_2413, undefined, t93340, uint32_t(5)); });
}
// function 181630
Value w6580(const Call& c) { (void)c;   const Value G22_49041 = c.fn->held_()[0];  Value p3_49055 = c[0]; 
return ({ Value t93418 = get(G22_49041, NM(495), SITE(60003)); f2035(p3_49055, t93418, made(SHAPE(990), {Value(0.0)})); });
}
// function 181730
Value w6611(const Call& c) { (void)c;   const Value t_49154 = c.fn->held_()[0];  Value p2_49160 = c[0]; 
(void)({ const Value t93580 = p2_49160; ({ const Value t93581[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93582 = p2_49160; ({ const Value t93583[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93582, NM(127), SITE(60090), t93583, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93580, NM(61), SITE(60091), t93581, uint32_t(7)); }); });
(void)({ const Value t93584 = p2_49160; ({ const Value t93585[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4147)}; invoke(t93584, NM(61), SITE(60092), t93585, uint32_t(5)); }); });
if (less(t_49154, Value(2.2), 1)) {
(void)({ const Value t93586 = p2_49160; ({ const Value t93587[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93586, NM(117), SITE(60093), t93587, uint32_t(3)); }); });
}
return undefined;
}
// function 184437
Value w6709(const Call& c) { (void)c;   const Value n3_49590 = c.fn->held_()[0];  Value c2_49603 = c[0]; 
return Value(!truthy(({ const Value t94412 = get(n3_49590, NM(1508), SITE(60696)); ({ const Value t94413[] = {Value(function(w6710, "", 1, {c2_49603}, 2))}; invoke(t94412, NM(73), SITE(60697), t94413, uint32_t(1)); }); })));
}
// function 184439
Value w6711(const Call& c) { (void)c;     Value q2_49606 = c[0]; 
return get(q2_49606, NM(174), SITE(60700));
}
// function 188954
Value w6777(const Call& c) { (void)c;   const Value f3_49883 = c.fn->held_()[0]; const Value o_49882 = c.fn->held_()[1]; const Value old3_49887 = c.fn->held_()[2]; const double sway2_49892 = num(c.fn->held_()[3]);  Value p3_49904 = c[0]; 
return ({ const Value t95006 = p3_49904; ({ const Value t95007[] = {Value(0.0), Value(0.0), Value(function(w6778, "", 1, {f3_49883, o_49882}, 2)), Value((({ double t95009 = (-num(({ const Value t95008 = get(o_49882, NM(849), SITE(61186)); truthy(t95008) ? t95008 : Value(0.0); }))); (t95009 - (0.05 * num(old3_49887))); }) + sway2_49892)), Value(0.245), Value(0.245)}; invoke(t95006, NM(664), SITE(61187), t95007, uint32_t(6)); }); });
}
// pedal 194184
Value f6845(Value el2_50137, Value key7_50138) { 
Box* id_50139 = box(null); Box* box11_50140 = box(Value(false));
Value set8_50141 = Value(function(w6846, "set8", 1, {key7_50138, el2_50137}, 2));

(void)({ const Value t95751 = el2_50137; ({ const Value t95752[] = {TX(5108), Value(function(w6848, "", 1, {Value(reinterpret_cast<uint64_t>(id_50139), 0), el2_50137, Value(reinterpret_cast<uint64_t>(box11_50140), 0), key7_50138, set8_50141}, 2))}; invoke(t95751, NM(2561), SITE(61930), t95752, uint32_t(2)); }); });
(void)({ const Value t95753 = el2_50137; ({ const Value t95754[] = {TX(5109), Value(function(w6849, "", 1, {Value(reinterpret_cast<uint64_t>(id_50139), 0), el2_50137, key7_50138, Value(reinterpret_cast<uint64_t>(box11_50140), 0), set8_50141}, 2))}; invoke(t95753, NM(2561), SITE(61931), t95754, uint32_t(2)); }); });
for (Walk t95755(listed({TX(5110), TX(5111), TX(5112)})); t95755.next();) { Value n3_50153 = t95755.now();
(void)({ const Value t95756 = el2_50137; ({ const Value t95757[] = {n3_50153, Value(function(w6850, "", 1, {Value(reinterpret_cast<uint64_t>(id_50139), 0), key7_50138, set8_50141, el2_50137}, 2))}; invoke(t95756, NM(2561), SITE(61932), t95757, uint32_t(2)); }); });
}
return set8_50141;
}
// Clocks 21
Value w6935(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// function 826
Value w7045(const Call& c) { (void)c;     Value a2_50731 = c[0]; Value b_50732 = c[1]; 
return add(add(a2_50731, b_50732), Value(9.0));
}
// pos 1148
double f7105(Value q2_50988, Value low9_50976, Value top3_50973, Value cw_50938) { Globals& G = *now_; 
return (num(({ const Value t99033[] = {Value(({ double t99034 = (num(q2_50988) - num(low9_50976)); (t99034 / (num(top3_50973) - num(low9_50976))); }))}; call(G.clamp_34, undefined, t99033, uint32_t(1)); })) * num(cw_50938));
}
// function 1374
Value w7132(const Call& c) { (void)c;   const Value d_51137 = c.fn->held_()[0];  Value n3_51138 = c[0]; Value i_51139 = c[1]; 
return Value((((num(n3_51138) * num(element(get(d_51137, NM(0), SITE(65662)), i_51139))) * M_PI) / 30000.0));
}
// function 1473
Value w7150(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51193 = c.fn->held_()[0]; const Value red_51200 = c.fn->held_()[1]; const Value ratios_51192 = c.fn->held_()[2]; const Value x_51195 = c.fn->held_()[3]; Box* from4_51206 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51202 = num(c.fn->held_()[5]); const Value w_51196 = c.fn->held_()[6]; const Value h4_51197 = c.fn->held_()[7]; const double foot8_51199 = num(c.fn->held_()[8]);  Value k_51212 = c[0]; Value g_51213 = c[1]; 
Value r12_51214 = ({ const Value t99533 = element(shiftAt_51193, g_51213); !t99533.none() ? t99533 : red_51200; }); double r0_51215 = (truthy(g_51213) ? ({ double t99535 = (num(({ const Value t99534 = element(shiftAt_51193, (num(g_51213) - 1.0)); !t99534.none() ? t99534 : red_51200; })) * num(k_51212)); (t99535 / num(element(ratios_51192, (num(g_51213) - 1.0)))); }) : 0.0); Value a2_51216 = listed({Value(f7148(f7147(Value(r0_51215), k_51212), vmax_51202, w_51196)), Value(f7149(Value(r0_51215), h4_51197, foot8_51199, red_51200))}); Value b_51217 = listed({Value(f7148(f7147(r12_51214, k_51212), vmax_51202, w_51196)), Value(f7149(r12_51214, h4_51197, foot8_51199, red_51200))});
(void)({ const Value t99536 = get(G.C_30, NM(211), SITE(65778)); set(x_51195, NM(289), t99536, SITE(65779)); t99536; });
(void)({ const double t99537 = 1.8; set(x_51195, NM(290), Value(t99537), SITE(65780)); t99537; });
(void)({ const Value t99538 = x_51195; invoke(t99538, NM(119), SITE(65781), nullptr, uint32_t(0)); });
if (truthy(g_51213)) {
{
(void)({ const Value t99539 = x_51195; ({ const Value t99540[] = {Value(f7148(num(from4_51206->v), vmax_51202, w_51196)), Value(f7149(({ const Value t99541 = element(shiftAt_51193, (num(g_51213) - 1.0)); !t99541.none() ? t99541 : red_51200; }), h4_51197, foot8_51199, red_51200))}; invoke(t99539, NM(326), SITE(65782), t99540, uint32_t(2)); }); });
(void)({ const Value t99542 = x_51195; ({ Arr* t99543 = array(1); spread(t99543, a2_51216); const Value t99543r = invoke(t99542, NM(276), SITE(65783), t99543->a, uint32_t(t99543->n)); keep(t99543); t99543r; }); });
}
} else {
(void)({ const Value t99544 = x_51195; ({ Arr* t99545 = array(1); spread(t99545, a2_51216); const Value t99545r = invoke(t99544, NM(326), SITE(65784), t99545->a, uint32_t(t99545->n)); keep(t99545); t99545r; }); });
}
(void)({ const Value t99546 = x_51195; ({ Arr* t99547 = array(1); spread(t99547, b_51217); const Value t99547r = invoke(t99546, NM(276), SITE(65785), t99547->a, uint32_t(t99547->n)); keep(t99547); t99547r; }); });
(void)({ const Value t99548 = x_51195; invoke(t99548, NM(291), SITE(65786), nullptr, uint32_t(0)); });
(void)(from4_51206->v = Value(f7147(r12_51214, k_51212)));
(void)({ const Value t99549[] = {x_51195, Value(toStr(add(g_51213, Value(1.0)))), Value(((num(({ Value t99550 = element(a2_51216, 0.0); add(t99550, element(b_51217, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99551 = element(a2_51216, 1.0); add(t99551, element(b_51217, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(65787)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99549, uint32_t(8)); });
return undefined;
}
// spot7 1536
Value f7160(Value i_51301, Value clk2_51218, Value mix40_51219, Value a0_51274, Value a1_51275, double n3_51289, Value x_51270, Value r4_51272, Value q2_51280, Value y_51271) { 
Value a2_51302 = ({ const Value t99615[] = {({ const Value t99616[] = {a0_51274, a1_51275, Value((num(i_51301) / n3_51289))}; call(mix40_51219, undefined, t99616, uint32_t(3)); })}; call(clk2_51218, undefined, t99615, uint32_t(1)); });
return listed({add(x_51270, Value(((std::cos(num(a2_51302)) * num(r4_51272)) * num(q2_51280)))), add(y_51271, Value(((std::sin(num(a2_51302)) * num(r4_51272)) * num(q2_51280))))});
}
// max 3010
Value w7276(const Call& c) { (void)c;      
return Value(10000.0);
}
// box 4647
Value w7381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52821 = c[0]; Value t_52822 = c[1]; Value w_52823 = c[2]; Value h4_52824 = c[3]; Value r4_52825 = c[4]; Value c2_52826 = c[5]; Value e_52827 = c[6]; Value t103289 = c[7]; if (t103289.undef()) t103289 = Value(1.0); Value ew_52828 = t103289; 
Value x_52829 = get(self, NM(7), SITE(68007));
(void)({ const Value t103290 = x_52829; invoke(t103290, NM(119), SITE(68008), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103294 = ({ const Value t103291 = get(self, NM(382), SITE(68009)); !truthy(t103291) ? t103291 : Value(less(w_52823, element(get(self, NM(382), SITE(68010)), 2.0), 0)); }); !truthy(t103294) ? t103294 : ({ const Value t103292 = self; ({ const Value t103293[] = {add(l_52821, Value((num(w_52823) / 2.0))), add(t_52822, Value((num(h4_52824) / 2.0))), Value(0.9)}; invoke(t103292, NM(1135), SITE(68011), t103293, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_52829, NM(1626), SITE(68012)))) { (void)({ const Value t103295 = x_52829; ({ const Value t103296[] = {l_52821, t_52822, w_52823, h4_52824, r4_52825}; invoke(t103295, NM(1626), SITE(68013), t103296, uint32_t(5)); }); });
 } else { (void)({ const Value t103297 = x_52829; ({ const Value t103298[] = {l_52821, t_52822, w_52823, h4_52824}; invoke(t103297, NM(120), SITE(68014), t103298, uint32_t(4)); }); });
 }
if (truthy(c2_52826)) {
{
(void)({ const Value t103299 = c2_52826; set(x_52829, NM(27), t103299, SITE(68015)); t103299; });
(void)({ const Value t103300 = x_52829; invoke(t103300, NM(204), SITE(68016), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52827)) {
{
(void)({ const Value t103301 = e_52827; set(x_52829, NM(289), t103301, SITE(68017)); t103301; });
(void)({ const Value t103302 = ew_52828; set(x_52829, NM(290), t103302, SITE(68018)); t103302; });
(void)({ const Value t103303 = x_52829; invoke(t103303, NM(291), SITE(68019), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crystal 4933
Value w7417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53034 = c[0]; 
Value h4_53035 = ({ const Value t103687[] = {q2_53034}; call(G.hue_149, undefined, t103687, uint32_t(1)); });
return Value((((({ Value t103688 = get(h4_53035, NM(127), SITE(68284)); (num(t103688) - num(get(h4_53035, NM(61), SITE(68285)))); }) >= 6.0) && (({ Value t103689 = get(h4_53035, NM(127), SITE(68286)); (num(t103689) - num(get(h4_53035, NM(129), SITE(68287)))); }) >= 7.0)) && less(get(h4_53035, NM(117), SITE(68288)), Value(0.4), 1)));
}
// oilT 5009
Value w7437(const Call& c) { (void)c;     Value t_53109 = c[0]; 
return Value(((num(({ const Value t103799 = get(t_53109, NM(2533), SITE(68354)); !t103799.none() ? t103799 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5839
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53439 = c[0]; Value S44_53440 = c[1]; Value D11_53441 = c[2]; Value v_53442 = c[3]; 
(void)({ const Value t105081 = p_53439; ({ const Value t105082[] = {get(v_53442, NM(38), SITE(69162)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105083 = v_53442; ({ const Value t105084[] = {TX(6418), TX(5709)}; invoke(t105083, NM(190), SITE(69163), t105084, uint32_t(2)); }); }), ({ Obj* t105085 = object(2); copyInto(t105085, G.AIR2_171); t105085->put(NM(1960), Value(16.0)); Value{t105085}; })}; invoke(t105081, NM(2732), SITE(69164), t105082, uint32_t(6)); }); });
(void)({ const Value t105086 = p_53439; ({ const Value t105087[] = {get(v_53442, NM(1110), SITE(69165)), Value(1.0), Value(86.5), Value(15.0), TX(6418), ({ Obj* t105088 = object(2); copyInto(t105088, G.AIR2_171); t105088->put(NM(1960), Value(46.0)); Value{t105088}; })}; invoke(t105086, NM(2732), SITE(69166), t105087, uint32_t(6)); }); });
(void)({ const Value t105089 = p_53439; ({ const Value t105090[] = {get(v_53442, NM(2740), SITE(69167)), Value(38.0), Value(87.5), Value(7.6), TX(6419), made(SHAPE(1299), {Value(23.0)})}; invoke(t105089, NM(39), SITE(69168), t105090, uint32_t(6)); }); });
(void)({ const Value t105091 = p_53439; ({ const Value t105092[] = {Value(0.0), Value((-11.0)), ({ const Value t105093 = p_53439; ({ const Value t105094[] = {S44_53440, get(v_53442, NM(0), SITE(69169))}; invoke(t105093, NM(1502), SITE(69170), t105094, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6420), Value(24.0)}; invoke(t105091, NM(1512), SITE(69171), t105092, uint32_t(8)); }); });
(void)({ const Value t105095 = p_53439; ({ const Value t105096[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6421)}; invoke(t105095, NM(349), SITE(69172), t105096, uint32_t(4)); }); });
(void)({ const Value t105097 = p_53439; ({ const Value t105098[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6422)}; invoke(t105097, NM(349), SITE(69173), t105098, uint32_t(4)); }); });
return undefined;
}
// rnd5 5857
double f7505(Box* s2_53446) { 
return ((num((s2_53446->v = Value(Jmod((num(s2_53446->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// V 6059
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53545 = c[0]; 
double top3_53546 = ({ Value t105379 = ({ const Value t105378 = get(get(D11_53545, NM(1137), SITE(69346)), NM(2525), SITE(69347)); truthy(t105378) ? t105378 : Value(256.0); }); (num(t105379) * num(get(G.U_21, NM(152), SITE(69348)))); }); double st6_53547 = ((top3_53546 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1366), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53546 / st6_53547)) * st6_53547)), Value(st6_53547), Value(1.0), Value(1000000000.0)});
}
// live 6777
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value p_53888 = c[0]; Value S44_53889 = c[1]; Value D11_53890 = c[2]; Value v_53891 = c[3]; 
if (!truthy(get(v_53891, NM(220), SITE(70051)))) {
return undefined;
}
Value G22_53892 = TX(6664); Value g_53893 = TX(6662); Value t_53894 = get(v_53891, NM(174), SITE(70052)); Value f3_53895 = (truthy(get(v_53891, NM(72), SITE(70055))) ? Value(1.0) : ({ const Value t106427[] = {Value(({ Value t106428 = get(v_53891, NM(0), SITE(70053)); (num(t106428) / num(get(S44_53889, NM(130), SITE(70054)))); }))}; call(G.clamp2_136, undefined, t106427, uint32_t(1)); }));
(void)({ const Value t106429 = p_53888; ({ const Value t106430[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_53895)))), Value(22.0), Value((108.0 * num(f3_53895))), G22_53892}; invoke(t106429, NM(120), SITE(70056), t106430, uint32_t(5)); }); });
(void)({ const Value t106431 = p_53888; ({ const Value t106432[] = {get(v_53891, NM(1110), SITE(70057)), Value(31.0), Value((-22.0)), Value(38.0), G22_53892, Value(0.0), made(SHAPE(1374), {Value(60.0), Value(0.1)})}; invoke(t106431, NM(2739), SITE(70058), t106432, uint32_t(7)); }); });
(void)({ const Value t106433 = p_53888; ({ const Value t106434[] = {get(v_53891, NM(2740), SITE(70059)), Value(28.0), Value(9.0), Value(9.4), g_53893, made(SHAPE(1371), {TX(5979)})}; invoke(t106433, NM(39), SITE(70060), t106434, uint32_t(6)); }); });
(void)({ const Value t106435 = p_53888; ({ const Value t106436[] = {get(v_53891, NM(38), SITE(70061)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106437 = v_53891; ({ const Value t106438[] = {G22_53892, TX(6665)}; invoke(t106437, NM(190), SITE(70062), t106438, uint32_t(2)); }); }), Value(0.0), made(SHAPE(927), {Value(0.11)})}; invoke(t106435, NM(2739), SITE(70063), t106436, uint32_t(7)); }); });

(void)f7604((-115.0), listed({listed({TX(4146), Value(toStr(Value(Jround(num(({ const Value t106439 = G.U_21; ({ const Value t106440[] = {TX(5299), get(t_53894, NM(2533), SITE(70064))}; invoke(t106439, NM(267), SITE(70065), t106440, uint32_t(2)); }); })))))), ({ const Value t106441[] = {t_53894}; call(G.oilT_155, undefined, t106441, uint32_t(1)); })}), listed({({ const Value t106444 = ({ const Value t106442 = G.U_21; ({ const Value t106443[] = {TX(5390)}; invoke(t106442, NM(91), SITE(70066), t106443, uint32_t(1)); }); }); invoke(t106444, NM(1689), SITE(70067), nullptr, uint32_t(0)); }), ({ const Value t106448 = ({ const Value t106445 = G.U_21; ({ const Value t106446[] = {TX(5390), ({ const Value t106447 = get(t_53894, NM(2695), SITE(70068)); truthy(t106447) ? t106447 : Value(0.0); })}; invoke(t106445, NM(267), SITE(70069), t106446, uint32_t(2)); }); }); ({ const Value t106449[] = {({ const Value t106450 = G.U_21; ({ const Value t106451[] = {TX(5390), Value(1.0)}; invoke(t106450, NM(2664), SITE(70070), t106451, uint32_t(2)); }); })}; invoke(t106448, NM(437), SITE(70071), t106449, uint32_t(1)); }); }), ({ const Value t106452[] = {t_53894}; call(G.oilP_154, undefined, t106452, uint32_t(1)); })}), (truthy(({ const Value t106461 = G.AIR_4; ({ const Value t106462[] = {get(get(D11_53890, NM(1137), SITE(70077)), NM(495), SITE(70078))}; invoke(t106461, NM(84), SITE(70079), t106462, uint32_t(1)); }); })) ? listed({TX(6666), Value(toStr(Value(Jround(num(({ const Value t106453 = G.U_21; ({ const Value t106454[] = {TX(5299), ({ const Value t106455 = get(t_53894, NM(2762), SITE(70072)); truthy(t106455) ? t106455 : Value(20.0); })}; invoke(t106453, NM(267), SITE(70073), t106454, uint32_t(2)); }); })))))), ({ const Value t106456[] = {Value((num(({ const Value t106457 = get(t_53894, NM(2762), SITE(70074)); truthy(t106457) ? t106457 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106456, uint32_t(1)); })}) : listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t106458 = G.U_21; ({ const Value t106459[] = {TX(5299), get(t_53894, NM(2694), SITE(70075))}; invoke(t106458, NM(267), SITE(70076), t106459, uint32_t(2)); }); })))))), ({ const Value t106460[] = {t_53894}; call(G.water_156, undefined, t106460, uint32_t(1)); })})), listed({TX(5491), Value(toStr(Value(Jround((100.0 * num(({ const Value t106463[] = {t_53894, D11_53890}; call(G.fuel_157, undefined, t106463, uint32_t(2)); }))))))), ({ const Value t106464[] = {t_53894, D11_53890}; call(G.fuel_157, undefined, t106464, uint32_t(2)); })})}), p_53888, g_53893, G22_53892);
(void)f7604(115.0, listed({listed({TX(5532), Value(toStr(get(v_53891, NM(2760), SITE(70080)))), f3_53895}), listed({(equal(get(get(D11_53890, NM(1137), SITE(70081)), NM(2058), SITE(70082)), TX(1326)) ? TX(6667) : TX(5505)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106465[] = {({ const Value t106466[] = {t_53894, D11_53890}; call(G.press_158, undefined, t106466, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106465, uint32_t(1)); }))))))), ({ const Value t106467[] = {t_53894, D11_53890}; call(G.press_158, undefined, t106467, uint32_t(2)); })}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t106468 = get(t_53894, NM(803), SITE(70083)); truthy(t106468) ? t106468 : Value(0.0); }))))))), ({ const Value t106469 = get(t_53894, NM(803), SITE(70084)); truthy(t106469) ? t106469 : Value(0.0); })}), listed({TX(6668), Value(toStr(Value(Jround(num(({ const Value t106470 = G.U_21; ({ const Value t106471[] = {TX(5299), ({ const Value t106472 = get(t_53894, NM(2623), SITE(70085)); truthy(t106472) ? t106472 : Value(20.0); })}; invoke(t106470, NM(267), SITE(70086), t106471, uint32_t(2)); }); })))))), Value(((num(({ const Value t106473 = get(t_53894, NM(2623), SITE(70087)); truthy(t106473) ? t106473 : Value(20.0); })) - 20.0) / 130.0))})}), p_53888, g_53893, G22_53892);
return undefined;
}
// live 6897
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53939 = c[0]; Value S44_53940 = c[1]; Value D11_53941 = c[2]; Value v_53942 = c[3]; 
(void)({ const Value t106612 = self; ({ const Value t106613[] = {p_53939, S44_53940, Value(function(w7614, "", 1, {v_53942, S44_53940}, 2))}; invoke(t106612, NM(275), SITE(70173), t106613, uint32_t(3)); }); });
(void)({ const Value t106614 = p_53939; ({ const Value t106615[] = {get(v_53942, NM(1110), SITE(70174)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1300), {Value(3.0), Value(96.0)})}; invoke(t106614, NM(2739), SITE(70175), t106615, uint32_t(7)); }); });
(void)({ const Value t106616 = p_53939; ({ const Value t106617[] = {get(v_53942, NM(2740), SITE(70176)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1299), {Value(40.0)})}; invoke(t106616, NM(39), SITE(70177), t106617, uint32_t(6)); }); });
(void)({ const Value t106618 = p_53939; ({ const Value t106619[] = {get(v_53942, NM(38), SITE(70178)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106620 = v_53942; ({ const Value t106621[] = {TX(6687), TX(6688)}; invoke(t106620, NM(190), SITE(70179), t106621, uint32_t(2)); }); }), TX(6686)}; invoke(t106618, NM(2739), SITE(70180), t106619, uint32_t(6)); }); });
Value t_53943 = get(v_53942, NM(174), SITE(70181));
for (Walk t106622(listed({listed({Value((-110.0)), ({ const Value t106624[] = {t_53943}; call(G.oilT_155, undefined, t106624, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106625[] = {t_53943, D11_53941}; call(G.fuel_157, undefined, t106625, uint32_t(2)); })})})); t106622.next();) { const Value t106623 = listOf(t106622.now()); Value x_53945 = element(t106623, 0.0); Value f3_53946 = element(t106623, 1.0);
(void)({ const Value t106626[] = {Value(12.0), Value(function(w7615, "", 2, {p_53939, x_53945, v_53942, f3_53946}, 2))}; call(G.rowOf_175, undefined, t106626, uint32_t(2)); });
}
return undefined;
}
// size2 8330
double f7776(Value s2_54728, Value far8_54707, Value c2_54682, Box* h4_54704) { 
return ({ double t108352 = (({ double t108351 = (num(lengthOf(s2_54728, SITE(71912))) * num(far8_54707)); (t108351 - num(({ const Value t108350 = get(get(c2_54682, NM(268), SITE(71913)), NM(359), SITE(71914)); !t108350.none() ? t108350 : Value(0.24); }))); }) + 0.1); (t108352 * num(h4_54704->v)); });
}
// function 10461
Value w7959(const Call& c) { (void)c;   const Value g_55681 = c.fn->held_()[0];  const Value t110479 = listOf(c[0]); Value c2_55682 = element(t110479, 0.0); Value p_55683 = element(t110479, 1.0); 
return ({ const Value t110480 = g_55681; ({ const Value t110481[] = {p_55683, c2_55682}; invoke(t110480, NM(45), SITE(73699), t110481, uint32_t(2)); }); });
}
// side 10730
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55864 = c[0]; Value w_55865 = c[1]; Value h4_55866 = c[2]; 
(void)({ const Value t110786 = P15_55864; ({ const Value t110787[] = {({ const Value t110788[] = {Value((-4.0)), Value((-4.0)), add(w_55865, Value(4.0)), add(h4_55866, Value(4.0))}; call(G.bx_400, undefined, t110788, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110786, NM(116), SITE(73823), t110787, uint32_t(2)); }); });
Value d_55867 = glue({TX(6910)});
(void)({ const Value t110789 = P15_55864; ({ const Value t110790[] = {d_55867, G.HOG_408}; invoke(t110789, NM(116), SITE(73824), t110790, uint32_t(2)); }); });
(void)({ const Value t110791 = P15_55864; ({ const Value t110792[] = {d_55867, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110791, NM(127), SITE(73825), t110792, uint32_t(4)); }); });
(void)({ const Value t110793 = P15_55864; ({ const Value t110794[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t110793, NM(116), SITE(73826), t110794, uint32_t(2)); }); });
(void)({ const Value t110795 = P15_55864; ({ const Value t110796[] = {({ const Value t110797[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t110797, uint32_t(3)); }), TX(70)}; invoke(t110795, NM(116), SITE(73827), t110796, uint32_t(2)); }); });
(void)({ const Value t110798[] = {P15_55864, w_55865, h4_55866, Value(9.0)}; call(G.bars_407, undefined, t110798, uint32_t(4)); });
return undefined;
}
// function 11286
Value w8067(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56094 = c.fn->held_()[0];  Value s2_56100 = c[0]; 
double a2_56101 = (less(s2_56100, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56102 = (less(s2_56100, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111224[] = {K2_56094, Value((-170.0)), Value(50.0), Value(a2_56101), Value((-98.0)), Value(96.0), Value(b_56102), TX(120)}; call(G.box2_432, undefined, t111224, uint32_t(8)); });
(void)({ const Value t111225[] = {K2_56094, Value((-30.0)), Value(50.0), Value(a2_56101), Value(40.0), Value(96.0), Value(b_56102), TX(120)}; call(G.box2_432, undefined, t111225, uint32_t(8)); });
(void)({ const Value t111226[] = {K2_56094, Value((-170.0)), Value(90.0), Value((less(s2_56100, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56100, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111226, uint32_t(8)); });
(void)({ const Value t111227[] = {K2_56094, Value((-30.0)), Value(90.0), Value((less(s2_56100, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56100, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111227, uint32_t(8)); });
(void)({ const Value t111228[] = {K2_56094, Value((-92.0)), Value(60.0), Value((less(s2_56100, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56100, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111228, uint32_t(8)); });
return undefined;
}
// nose 12535
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56397 = c[0]; 
Value o_56398 = ({ const Value t112397[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112397, uint32_t(7)); });
(void)({ const Value t112398 = P15_56397; ({ const Value t112399[] = {o_56398, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112398, NM(127), SITE(74294), t112399, uint32_t(4)); }); });
(void)({ const Value t112400 = P15_56397; ({ const Value t112401[] = {({ const Value t112402[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112402, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112400, NM(116), SITE(74295), t112401, uint32_t(3)); }); });
(void)({ const Value t112403 = P15_56397; ({ const Value t112404[] = {({ const Value t112405[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112405, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112403, NM(116), SITE(74296), t112404, uint32_t(3)); }); });
(void)({ const Value t112406[] = {P15_56397, ({ const Value t112407[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112407, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112406, uint32_t(5)); });
(void)f115(P15_56397, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112408 = P15_56397; ({ const Value t112409[] = {({ const Value t112410[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112410, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112408, NM(127), SITE(74297), t112409, uint32_t(4)); }); });
(void)f97(P15_56397, ({ const Value t112411[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112411, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112412 = P15_56397; ({ const Value t112413[] = {TX(143), ({ const Value t112414[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112414, uint32_t(5)); })}; invoke(t112412, NM(133), SITE(74298), t112413, uint32_t(2)); }); });
(void)({ const Value t112415[] = {P15_56397, ({ const Value t112416[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112416, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112415, uint32_t(4)); });
(void)({ const Value t112417[] = {P15_56397, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7235, undefined, t112417, uint32_t(6)); });
(void)({ const Value t112418 = P15_56397; ({ const Value t112419[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112418, NM(136), SITE(74299), t112419, uint32_t(4)); }); });
(void)({ const Value t112420 = P15_56397; ({ const Value t112421[] = {({ const Value t112422[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112422, uint32_t(5)); }), G.KEI_464}; invoke(t112420, NM(116), SITE(74300), t112421, uint32_t(2)); }); });
return undefined;
}
// lamps 13930
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56611 = c[0]; 
(void)({ Value t113825 = ({ const Value t113824[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t113824, uint32_t(4)); }); f97(P16_56611, t113825, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113826 = P16_56611; ({ const Value t113827[] = {TX(143), ({ const Value t113828[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t113828, uint32_t(4)); })}; invoke(t113826, NM(133), SITE(74698), t113827, uint32_t(2)); }); });
(void)({ const Value t113829 = P16_56611; ({ const Value t113830[] = {({ const Value t113831[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t113831, uint32_t(3)); }), TX(70)}; invoke(t113829, NM(129), SITE(74699), t113830, uint32_t(2)); }); });
(void)f107(P16_56611, 76.0, 60.0, 4.0);
return undefined;
}
// back 15866
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57015 = c[0]; 
(void)({ const Value t116079[] = {P15_57015, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116079, uint32_t(5)); });
(void)({ const Value t116080 = P15_57015; ({ const Value t116081[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116080, NM(117), SITE(75485), t116081, uint32_t(4)); }); });
(void)({ const Value t116082[] = {P15_57015, ({ const Value t116083[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116083, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116082, uint32_t(5)); });
(void)({ const Value t116084 = P15_57015; ({ const Value t116085[] = {({ const Value t116086[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116086, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116084, NM(117), SITE(75486), t116085, uint32_t(4)); }); });
(void)({ const Value t116087[] = {P15_57015, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116087, uint32_t(6)); });
(void)({ const Value t116088[] = {P15_57015, TX(60), ({ const Value t116089[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116089, uint32_t(5)); })}; call(G.strip_564, undefined, t116088, uint32_t(3)); });
(void)({ const Value t116090[] = {P15_57015, TX(143), ({ const Value t116091[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116091, uint32_t(5)); })}; call(G.strip_564, undefined, t116090, uint32_t(3)); });
(void)({ const Value t116092 = P15_57015; ({ const Value t116093[] = {TX(287), ({ const Value t116094[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116094, uint32_t(5)); })}; invoke(t116092, NM(133), SITE(75487), t116093, uint32_t(2)); }); });
(void)({ const Value t116095[] = {P15_57015, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7235, undefined, t116095, uint32_t(6)); });
(void)({ const Value t116096 = P15_57015; ({ const Value t116097[] = {TX(144), ({ const Value t116098[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116098, uint32_t(5)); })}; invoke(t116096, NM(133), SITE(75488), t116097, uint32_t(2)); }); });
(void)({ const Value t116099 = P15_57015; ({ const Value t116100[] = {({ const Value t116101[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116101, uint32_t(4)); }), TX(119)}; invoke(t116099, NM(129), SITE(75489), t116100, uint32_t(2)); }); });
return undefined;
}
// function 16257
Value w8453(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57084 = c.fn->held_()[0];   
Value shut3_57085 = ({ const Value t116456 = regex(TX(7251), ""); ({ const Value t116457[] = {t_57084}; invoke(t116456, NM(72), SITE(75592), t116457, uint32_t(1)); }); });
return f149(({ const Value t116458[] = {({ const Value t116459 = t_57084; ({ const Value t116460[] = {regex(TX(7251), ""), TX(2)}; invoke(t116459, NM(1654), SITE(75593), t116460, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116458, uint32_t(1)); }), shut3_57085);
}
// function 18498
Value w8528(const Call& c) { (void)c;   const Value i_57636 = c.fn->held_()[0];  Value t_57637 = c[0]; 
Value m3_57638 = ({ const Value t120908 = t_57637; ({ const Value t120909[] = {regex(TX(8148), "")}; invoke(t120908, NM(309), SITE(77144), t120909, uint32_t(1)); }); });
if (!truthy(m3_57638)) {
throw Thrown{({ const Value t120910[] = {add(add(add(TX(8149), i_57636), TX(2953)), t_57637)}; call(global(NM(1611), SITE(77145)), undefined, t120910, uint32_t(1)); })};
}
return listed({element(m3_57638, 2.0), made(SHAPE(1437), {(truthy(element(m3_57638, 1.0)) ? TX(305) : (equal(element(m3_57638, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57638, 3.0), TX(975)) ? TX(8151) : TX(306)))), Value(({ double t120911 = (truthy(element(m3_57638, 4.0)) ? num(element(m3_57638, 4.0)) : 1.0); (t120911 * (equal(element(m3_57638, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57638, 3.0), TX(252)))})});
}
// quadraticCurveTo 18526
Value w8534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57658 = c[0]; Value b_57659 = c[1]; Value x_57660 = c[2]; Value y_57661 = c[3]; 
const Value t120936 = listOf(get(self, NM(81), SITE(77162))); Value X_57662 = element(t120936, 0.0); Value Y_57663 = element(t120936, 1.0);
(void)({ const Value t120937 = self; ({ const Value t120938[] = {add(X_57662, Value((((num(a2_57658) - num(X_57662)) * 2.0) / 3.0))), add(Y_57663, Value((((num(b_57659) - num(Y_57663)) * 2.0) / 3.0))), add(x_57660, Value((((num(a2_57658) - num(x_57660)) * 2.0) / 3.0))), add(y_57661, Value((((num(b_57659) - num(y_57661)) * 2.0) / 3.0))), x_57660, y_57661}; invoke(t120937, NM(338), SITE(77163), t120938, uint32_t(6)); }); });
return undefined;
}
// dress 24042
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value i_58095 = c[0]; Value coat3_58096 = c[1]; 
Value A3_58097 = element(G.ART2_708, i_58095); Value c2_58098 = (equal(element(({ const Value t121853 = coat3_58096; truthy(t121853) ? t121853 : TX(2); }), 0.0), TX(1788)) ? coat3_58096 : TX(313)); double n3_58099 = ({ double t121854 = (num(i_58095) * 7.0); Jmod(t121854, num(lengthOf(G.SUITS_723, SITE(77690)))); }); Value s2_58100 = ({ const Value t121859 = ({ const Value t121857 = ({ const Value t121855 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121856[] = {Value(function(w8686, "", 1, {Value(n3_58099)}, 2))}; invoke(t121855, NM(16), SITE(77691), t121856, uint32_t(1)); }); }); ({ const Value t121858[] = {Value(function(w8687, "", 1, {c2_58098}, 2))}; invoke(t121857, NM(208), SITE(77692), t121858, uint32_t(1)); }); }); truthy(t121859) ? t121859 : element(G.SUITS_723, 2.0); });
return ({ Obj* t121860 = object(2); copyInto(t121860, (truthy(({ Value t121862; t121862 = ({ const Value t121863 = A3_58097; if (t121863.none()) goto L121861; get(t121863, NM(2446), SITE(77693)); }); L121861: t121862; })) ? made(SHAPE(1458), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1459), {element(s2_58100, 0.0), element(s2_58100, 1.0)}))); copyInto(t121860, (truthy(({ Value t121865; t121865 = ({ const Value t121866 = A3_58097; if (t121866.none()) goto L121864; get(t121866, NM(297), SITE(77695)); }); L121864: t121865; })) ? made(SHAPE(1460), {get(A3_58097, NM(297), SITE(77694))}) : Value(0.0))); Value{t121860}; });
}
// dash 26719
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58462 = c[0]; 
(void)({ const Value t124661 = P15_58462; ({ const Value t124662[] = {({ const Value t124663[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124663, uint32_t(5)); }), TX(70)}; invoke(t124661, NM(116), SITE(78610), t124662, uint32_t(2)); }); });
(void)({ const Value t124664 = P15_58462; ({ const Value t124665[] = {({ const Value t124666[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124666, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124664, NM(127), SITE(78611), t124665, uint32_t(4)); }); });
(void)({ const Value t124667 = P15_58462; ({ const Value t124668[] = {({ const Value t124669[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124669, uint32_t(4)); }), TX(70)}; invoke(t124667, NM(116), SITE(78612), t124668, uint32_t(2)); }); });
Value d_58463 = ({ const Value t124670[] = {TX(8708)}; call(G.shut_739, undefined, t124670, uint32_t(1)); });
(void)({ const Value t124671 = P15_58462; ({ const Value t124672[] = {d_58463, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t124671, NM(116), SITE(78613), t124672, uint32_t(2)); }); });
(void)({ const Value t124673 = P15_58462; ({ const Value t124674[] = {d_58463, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t124673, NM(127), SITE(78614), t124674, uint32_t(4)); }); });
(void)({ const Value t124675 = P15_58462; ({ const Value t124676[] = {({ const Value t124677[] = {TX(8709)}; call(G.shut_739, undefined, t124677, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t124675, NM(127), SITE(78615), t124676, uint32_t(4)); }); });
(void)({ const Value t124678[] = {P15_58462, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t124678, uint32_t(7)); });
(void)({ const Value t124679 = P15_58462; ({ const Value t124680[] = {({ const Value t124681[] = {TX(8710)}; call(G.shut_739, undefined, t124681, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124679, NM(116), SITE(78616), t124680, uint32_t(2)); }); });
(void)({ const Value t124682 = P15_58462; ({ const Value t124683[] = {({ const Value t124684[] = {TX(8711)}; call(G.run2_740, undefined, t124684, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t124682, NM(117), SITE(78617), t124683, uint32_t(4)); }); });
(void)({ const Value t124685 = P15_58462; ({ const Value t124686[] = {({ const Value t124687[] = {TX(8712)}; call(G.shut_739, undefined, t124687, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124685, NM(127), SITE(78618), t124686, uint32_t(4)); }); });
(void)({ const Value t124688[] = {P15_58462, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_750, undefined, t124688, uint32_t(7)); });
(void)({ const Value t124689 = P15_58462; ({ const Value t124690[] = {({ const Value t124691[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124691, uint32_t(5)); }), TX(70)}; invoke(t124689, NM(116), SITE(78619), t124690, uint32_t(2)); }); });
for (Walk t124692(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t124692.next();) { Value x_58464 = t124692.now();
(void)({ const Value t124693 = P15_58462; ({ const Value t124694[] = {({ const Value t124695[] = {x_58464, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box4_742, undefined, t124695, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t124693, NM(116), SITE(78620), t124694, uint32_t(2)); }); });
}
(void)({ const Value t124696 = P15_58462; ({ const Value t124697[] = {TX(8713), Value(0.4), TX(129), Value(0.8)}; invoke(t124696, NM(117), SITE(78621), t124697, uint32_t(4)); }); });
(void)({ const Value t124698 = P15_58462; ({ const Value t124699[] = {({ const Value t124700[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124700, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t124698, NM(116), SITE(78622), t124699, uint32_t(3)); }); });
(void)({ const Value t124701 = P15_58462; ({ const Value t124702[] = {({ const Value t124703[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t124703, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124701, NM(116), SITE(78623), t124702, uint32_t(2)); }); });
(void)({ const Value t124704 = P15_58462; ({ const Value t124705[] = {({ const Value t124706[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box4_742, undefined, t124706, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t124704, NM(116), SITE(78624), t124705, uint32_t(3)); }); });
(void)({ const Value t124707 = P15_58462; ({ const Value t124708[] = {({ const Value t124709[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t124709, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124707, NM(116), SITE(78625), t124708, uint32_t(2)); }); });
(void)({ const Value t124710 = P15_58462; ({ const Value t124711[] = {({ const Value t124712[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124712, uint32_t(5)); }), TX(59), Value(0.9)}; invoke(t124710, NM(116), SITE(78626), t124711, uint32_t(3)); }); });
(void)({ const Value t124713 = P15_58462; ({ const Value t124714[] = {({ const Value t124715[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124715, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124713, NM(116), SITE(78627), t124714, uint32_t(2)); }); });
(void)({ const Value t124716 = P15_58462; ({ const Value t124717[] = {({ const Value t124718[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124718, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124716, NM(117), SITE(78628), t124717, uint32_t(4)); }); });
(void)({ const Value t124719 = P15_58462; ({ const Value t124720[] = {({ const Value t124721[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124721, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124719, NM(116), SITE(78629), t124720, uint32_t(2)); }); });
(void)({ const Value t124722 = P15_58462; ({ const Value t124723[] = {({ const Value t124724[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124724, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124722, NM(117), SITE(78630), t124723, uint32_t(4)); }); });
(void)({ const Value t124725[] = {P15_58462, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t124725, uint32_t(7)); });
return undefined;
}
// bonnet 29506
Value w8899(const Call& c) { (void)c;     Value P15_59090 = c[0]; 
Value N8_59091 = TX(9454);
(void)({ const Value t128685 = P15_59090; ({ const Value t128686[] = {N8_59091, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128685, NM(127), SITE(80139), t128686, uint32_t(4)); }); });
(void)({ const Value t128687 = P15_59090; ({ const Value t128688[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t128687, NM(117), SITE(80140), t128688, uint32_t(4)); }); });
(void)({ const Value t128689 = P15_59090; ({ const Value t128690[] = {TX(9456)}; invoke(t128689, NM(116), SITE(80141), t128690, uint32_t(1)); }); });
(void)({ const Value t128691 = P15_59090; ({ const Value t128692[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t128691, NM(127), SITE(80142), t128692, uint32_t(4)); }); });
return undefined;
}
// rear 31616
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59697 = c[0]; 
Value D11_59698 = ({ const Value t132236[] = {G.B36_869}; call(G.sym_803, undefined, t132236, uint32_t(1)); });
(void)({ const Value t132237 = P15_59697; ({ const Value t132238[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132237, NM(150), SITE(81520), t132238, uint32_t(3)); }); });
(void)({ const Value t132239[] = {P15_59697, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132239, uint32_t(4)); });
(void)({ const Value t132240 = P15_59697; ({ const Value t132241[] = {({ const Value t132242[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132242, uint32_t(5)); }), TX(128)}; invoke(t132240, NM(129), SITE(81521), t132241, uint32_t(2)); }); });
(void)({ const Value t132243 = P15_59697; ({ const Value t132244[] = {({ const Value t132245[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132245, uint32_t(5)); }), TX(70)}; invoke(t132243, NM(129), SITE(81522), t132244, uint32_t(2)); }); });
(void)({ const Value t132246 = P15_59697; ({ const Value t132247[] = {({ const Value t132248[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132248, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132246, NM(128), SITE(81523), t132247, uint32_t(4)); }); });
(void)({ const Value t132249 = P15_59697; ({ const Value t132250[] = {D11_59698}; invoke(t132249, NM(116), SITE(81524), t132250, uint32_t(1)); }); });
(void)({ const Value t132251[] = {P15_59697, D11_59698, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132251, uint32_t(5)); });
Value W9_59699 = TX(10119);
(void)({ const Value t132252 = P15_59697; ({ const Value t132253[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132252, NM(135), SITE(81525), t132253, uint32_t(4)); }); });
(void)({ const Value t132254 = P15_59697; ({ const Value t132255[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132254, NM(128), SITE(81526), t132255, uint32_t(4)); }); });
(void)({ const Value t132256[] = {P15_59697, W9_59699, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132256, uint32_t(5)); });
(void)({ const Value t132257 = P15_59697; ({ const Value t132258[] = {W9_59699, Value(1.0), TX(116), Value(0.95)}; invoke(t132257, NM(117), SITE(81527), t132258, uint32_t(4)); }); });
(void)({ const Value t132259 = P15_59697; ({ const Value t132260[] = {W9_59699, Value(0.3), TX(123), Value(0.45)}; invoke(t132259, NM(117), SITE(81528), t132260, uint32_t(4)); }); });
Value L5_59700 = TX(10123);
(void)({ const Value t132261 = P15_59697; ({ const Value t132262[] = {L5_59700, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132261, NM(127), SITE(81529), t132262, uint32_t(4)); }); });
(void)({ const Value t132263 = P15_59697; ({ const Value t132264[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132263, NM(128), SITE(81530), t132264, uint32_t(4)); }); });
(void)({ const Value t132265 = P15_59697; ({ const Value t132266[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132265, NM(127), SITE(81531), t132266, uint32_t(4)); }); });
Value cap5_59701 = TX(10126);
(void)({ const Value t132267 = P15_59697; ({ const Value t132268[] = {cap5_59701, TX(116)}; invoke(t132267, NM(116), SITE(81532), t132268, uint32_t(2)); }); });
(void)({ const Value t132269 = P15_59697; ({ const Value t132270[] = {cap5_59701, Value(0.4), TX(123), Value(0.7)}; invoke(t132269, NM(117), SITE(81533), t132270, uint32_t(4)); }); });
(void)({ const Value t132271 = P15_59697; ({ const Value t132272[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132271, NM(117), SITE(81534), t132272, uint32_t(4)); }); });

(void)({ const Value t132273 = P15_59697; ({ const Value t132274[] = {f9006(1.0), TX(116)}; invoke(t132273, NM(116), SITE(81535), t132274, uint32_t(2)); }); });
(void)({ const Value t132275 = P15_59697; ({ const Value t132276[] = {f9006(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132275, NM(117), SITE(81536), t132276, uint32_t(4)); }); });
(void)({ const Value t132277 = P15_59697; ({ const Value t132278[] = {f9006(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132277, NM(116), SITE(81537), t132278, uint32_t(2)); }); });
(void)({ const Value t132279 = P15_59697; ({ const Value t132280[] = {f9006(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132279, NM(127), SITE(81538), t132280, uint32_t(4)); }); });

(void)({ const Value t132281 = P15_59697; ({ const Value t132282[] = {f9007(0.9), TX(116)}; invoke(t132281, NM(129), SITE(81539), t132282, uint32_t(2)); }); });
(void)({ const Value t132283 = P15_59697; ({ const Value t132284[] = {f9007(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132283, NM(128), SITE(81540), t132284, uint32_t(4)); }); });
(void)({ const Value t132285 = P15_59697; ({ const Value t132286[] = {f9007(0.1), TX(70)}; invoke(t132285, NM(129), SITE(81541), t132286, uint32_t(2)); }); });
(void)({ const Value t132287 = P15_59697; ({ const Value t132288[] = {TX(60), f9007((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132287, NM(133), SITE(81542), t132288, uint32_t(3)); }); });
(void)({ const Value t132289 = P15_59697; ({ const Value t132290[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132289, NM(128), SITE(81543), t132290, uint32_t(4)); }); });
{ double x_59708 = 18.0;
for (; (x_59708 < 80.0); (void)(x_59708 = (x_59708 + 2.4))) {
(void)({ const Value t132292 = P15_59697; ({ const Value t132293[] = {glue({TX(89), Value(x_59708), TX(9368), Value(x_59708), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132292, NM(128), SITE(81544), t132293, uint32_t(4)); }); });
} }
(void)({ const Value t132294 = P15_59697; ({ const Value t132295[] = {({ const Value t132296[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132296, uint32_t(3)); }), TX(152)}; invoke(t132294, NM(116), SITE(81545), t132295, uint32_t(2)); }); });
(void)({ const Value t132297 = P15_59697; ({ const Value t132298[] = {({ const Value t132299[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132299, uint32_t(3)); }), TX(70)}; invoke(t132297, NM(116), SITE(81546), t132298, uint32_t(2)); }); });
Value V5_59704 = ({ const Value t132300[] = {TX(10130)}; call(G.sym_803, undefined, t132300, uint32_t(1)); });
(void)({ const Value t132301 = P15_59697; ({ const Value t132302[] = {V5_59704, TX(120)}; invoke(t132301, NM(116), SITE(81547), t132302, uint32_t(2)); }); });
(void)({ const Value t132303 = P15_59697; ({ const Value t132304[] = {V5_59704, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132303, NM(127), SITE(81548), t132304, uint32_t(4)); }); });
(void)({ const Value t132305 = P15_59697; ({ const Value t132306[] = {({ const Value t132307[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132307, uint32_t(4)); }), TX(116)}; invoke(t132305, NM(129), SITE(81549), t132306, uint32_t(2)); }); });
(void)({ const Value t132308 = P15_59697; ({ const Value t132309[] = {({ const Value t132310[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132310, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132308, NM(128), SITE(81550), t132309, uint32_t(4)); }); });
(void)({ const Value t132311 = P15_59697; ({ const Value t132312[] = {({ const Value t132313[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132313, uint32_t(4)); }), TX(129)}; invoke(t132311, NM(129), SITE(81551), t132312, uint32_t(2)); }); });
(void)({ const Value t132314 = P15_59697; ({ const Value t132315[] = {TX(144), ({ const Value t132316[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132316, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132314, NM(133), SITE(81552), t132315, uint32_t(3)); }); });
Value M7_59705 = ({ const Value t132317[] = {TX(10131)}; call(G.sym_803, undefined, t132317, uint32_t(1)); });
(void)({ const Value t132318 = P15_59697; ({ const Value t132319[] = {M7_59705, TX(116)}; invoke(t132318, NM(116), SITE(81553), t132319, uint32_t(2)); }); });
(void)({ const Value t132320 = P15_59697; ({ const Value t132321[] = {M7_59705, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132320, NM(127), SITE(81554), t132321, uint32_t(4)); }); });
(void)({ const Value t132322 = P15_59697; ({ const Value t132323[] = {M7_59705, Value(0.4), TX(123), Value(0.8)}; invoke(t132322, NM(117), SITE(81555), t132323, uint32_t(4)); }); });
(void)({ const Value t132324 = P15_59697; ({ const Value t132325[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132324, NM(128), SITE(81556), t132325, uint32_t(4)); }); });
(void)({ const Value t132326 = P15_59697; ({ const Value t132327[] = {({ const Value t132328[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132328, uint32_t(5)); }), TX(70)}; invoke(t132326, NM(116), SITE(81557), t132327, uint32_t(2)); }); });
(void)({ const Value t132329 = P15_59697; ({ const Value t132330[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132329, NM(136), SITE(81558), t132330, uint32_t(4)); }); });
(void)({ const Value t132331 = P15_59697; ({ const Value t132332[] = {TX(10133), TX(116)}; invoke(t132331, NM(129), SITE(81559), t132332, uint32_t(2)); }); });
(void)({ const Value t132333 = P15_59697; ({ const Value t132334[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132333, NM(128), SITE(81560), t132334, uint32_t(4)); }); });
(void)({ const Value t132335 = P15_59697; ({ const Value t132336[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132335, NM(128), SITE(81561), t132336, uint32_t(4)); }); });
return undefined;
}
// bulb 34430
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60379 = c[0]; Value x_60380 = c[1]; Value y_60381 = c[2]; Value r4_60382 = c[3]; Value c2_60383 = c[4]; 
(void)({ const Value t137468 = P15_60379; ({ const Value t137469[] = {({ const Value t137470[] = {x_60380, y_60381, add(r4_60382, Value(0.7))}; call(G.ov4_741, undefined, t137470, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137468, NM(116), SITE(83443), t137469, uint32_t(2)); }); });
(void)({ const Value t137471 = P15_60379; ({ const Value t137472[] = {({ const Value t137473[] = {x_60380, y_60381, add(r4_60382, Value(0.5))}; call(G.ov4_741, undefined, t137473, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137471, NM(117), SITE(83444), t137472, uint32_t(4)); }); });
(void)({ const Value t137474 = P15_60379; ({ const Value t137475[] = {({ const Value t137476[] = {x_60380, y_60381, r4_60382}; call(G.ov4_741, undefined, t137476, uint32_t(3)); }), Value((num(y_60381) - num(r4_60382))), add(y_60381, r4_60382), listed({listed({Value(0.0), ({ const Value t137477 = c2_60383; ({ const Value t137478[] = {Value(function(w9101, "", 1, {}, 2))}; invoke(t137477, NM(16), SITE(83445), t137478, uint32_t(1)); }); })}), listed({Value(0.7), c2_60383}), listed({Value(1.0), ({ const Value t137479 = c2_60383; ({ const Value t137480[] = {Value(function(w9102, "", 1, {}, 2))}; invoke(t137479, NM(16), SITE(83446), t137480, uint32_t(1)); }); })})})}; invoke(t137474, NM(127), SITE(83447), t137475, uint32_t(4)); }); });
(void)({ const Value t137481 = P15_60379; ({ const Value t137482[] = {({ const Value t137483[] = {Value((num(x_60380) - (num(r4_60382) * 0.3))), add(y_60381, Value((num(r4_60382) * 0.4))), Value((num(r4_60382) * 0.28))}; call(G.ov4_741, undefined, t137483, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137481, NM(116), SITE(83448), t137482, uint32_t(3)); }); });
return undefined;
}
// draw 35174
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60694 = c[0]; Value L5_60695 = c[1]; Value X_60696 = c[2]; 
const Value t138833 = listOf(({ const Value t138832[] = {P15_60694, L5_60695, X_60696, made(SHAPE(1477), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t138832, uint32_t(4)); })); Value x_60697 = element(t138833, 0.0); Value y_60698 = element(t138833, 1.0);
(void)({ const Value t138834[] = {P15_60694, ({ const Value t138835[] = {Value((num(x_60697) * 0.72)), Value(0.0), Value((num(x_60697) * 0.22)), y_60698}; call(G.between_937, undefined, t138835, uint32_t(4)); }), Value(0.0), y_60698, Value(0.04)}; call(G.raise_929, undefined, t138834, uint32_t(5)); });
(void)({ const Value t138836[] = {P15_60694, glue({TX(89), ({ const Value t138837[] = {Value((num(x_60697) * 0.72))}; call(G.N3_922, undefined, t138837, uint32_t(1)); }), TX(6916), ({ const Value t138838[] = {Value((num(x_60697) * 0.52))}; call(G.N3_922, undefined, t138838, uint32_t(1)); }), TX(1), ({ const Value t138839[] = {Value((num(y_60698) * 0.4))}; call(G.N3_922, undefined, t138839, uint32_t(1)); }), TX(69), ({ const Value t138840[] = {Value((num(x_60697) * 0.22))}; call(G.N3_922, undefined, t138840, uint32_t(1)); }), TX(1), ({ const Value t138841[] = {y_60698}; call(G.N3_922, undefined, t138841, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t138836, uint32_t(4)); });
(void)({ const Value t138842[] = {P15_60694, Value((num(x_60697) * 1.95)), Value((num(x_60697) * 1.8)), Value(0.0), add(L5_60695, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138842, uint32_t(8)); });
(void)({ const Value t138843[] = {P15_60694, glue({TX(89), ({ const Value t138844[] = {Value((num(x_60697) * 1.62))}; call(G.N3_922, undefined, t138844, uint32_t(1)); }), TX(6916), ({ const Value t138845[] = {Value((num(x_60697) * 1.32))}; call(G.N3_922, undefined, t138845, uint32_t(1)); }), TX(1), ({ const Value t138846[] = {y_60698}; call(G.N3_922, undefined, t138846, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t138843, uint32_t(4)); });
return undefined;
}
// constructor 35641
Value w9217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61037 = c[0]; Value O2_61038 = c[1]; Value s2_61039 = c[2]; Value q2_61040 = c[3]; 
(void)({ const Value t139593 = P15_61037; set(self, NM(876), t139593, SITE(84040)); t139593; });
(void)({ const Value t139594 = O2_61038; set(self, NM(2886), t139594, SITE(84041)); t139594; });
(void)({ const Value t139595 = s2_61039; set(self, NM(103), t139595, SITE(84042)); t139595; });
(void)({ const Value t139596 = q2_61040; set(self, NM(806), t139596, SITE(84043)); t139596; });
const Value t139597 = listOf(get(q2_61040, NM(101), SITE(84044))); Value ue_61041 = element(t139597, 0.0); Value ve_61042 = element(t139597, 1.0); const Value t139598 = listOf(get(q2_61040, NM(191), SITE(84045))); Value uf_61043 = element(t139598, 0.0); Value vf_61044 = element(t139598, 1.0);
(void)({ const Value t139599 = ue_61041; set(self, NM(2887), t139599, SITE(84046)); t139599; });
(void)({ const Value t139601 = ({ const Value t139600 = get(q2_61040, NM(1571), SITE(84047)); truthy(t139600) ? t139600 : Value(84.0); }); set(self, NM(4), t139601, SITE(84048)); t139601; });
(void)({ const double t139603 = (({ double t139602 = G.F2_944; (t139602 * num(get(self, NM(4), SITE(84049)))); }) / num(ue_61041)); set(self, NM(493), Value(t139603), SITE(84050)); t139603; });
(void)({ const Value t139605 = listed({listed({uf_61043, vf_61044}), listed({ue_61041, ve_61042}), listed({({ const Value t139604 = get(q2_61040, NM(452), SITE(84051)); truthy(t139604) ? t139604 : Value(88.0); }), get(q2_61040, NM(138), SITE(84052))})}); set(self, NM(49), t139605, SITE(84053)); t139605; });
(void)({ const double t139608 = ({ Value t139607 = get(self, NM(493), SITE(84054)); (num(t139607) - (({ double t139606 = G.F2_944; (t139606 * num(get(self, NM(4), SITE(84055)))); }) / 92.0)); }); set(self, NM(57), Value(t139608), SITE(84056)); t139608; });
(void)({ const Value t139610 = ({ const Value t139609 = get(q2_61040, NM(993), SITE(84057)); truthy(t139609) ? t139609 : glue({ue_61041, TX(1), ve_61042, TX(7305), add(ue_61041, Value(0.8)), TX(1), Value((num(ve_61042) - 2.4)), TX(67), add(ue_61041, Value(0.4)), TX(1), Value((num(ve_61042) - 11.0)), TX(67), Value((num(ue_61041) - 3.0)), TX(1), Value((num(ve_61042) - 20.0)), TX(67), Value((num(ue_61041) - 5.0)), TX(11338)}); }); set(self, NM(993), t139610, SITE(84058)); t139610; });
return self;
}
// round 35702
Value w9231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61102 = c[0]; Value h4_61103 = c[1]; Value r4_61104 = c[2]; Value t139701 = c[3]; if (t139701.undef()) t139701 = Value(1.0); Value k_61105 = t139701; 
Value q2_61106 = Value(array());
{ double i_61107 = 0.0;
for (; (i_61107 < 10.0); (i_61107 = (i_61107 + 1.0))) {
(void)({ const Value t139703 = q2_61106; ({ const Value t139704[] = {listed({add(b_61102, Value((num(r4_61104) * std::cos(((i_61107 * M_PI) / 5.0))))), add(h4_61103, Value(({ double t139705 = (num(r4_61104) * num(k_61105)); (t139705 * std::sin(((i_61107 * M_PI) / 5.0))); })))})}; invoke(t139703, NM(2), SITE(84095), t139704, uint32_t(1)); }); });
} }
return q2_61106;
}
// door 36731
Value w9317(const Call& c) { (void)c;     Value D11_61445 = c[0]; 
Value I2_61446 = TX(11491);
(void)({ const Value t141130 = D11_61445; ({ const Value t141131[] = {I2_61446, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141130, NM(116), SITE(84815), t141131, uint32_t(2)); }); });
(void)({ const Value t141132 = D11_61445; ({ const Value t141133[] = {I2_61446, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141132, NM(48), SITE(84816), t141133, uint32_t(4)); }); });
(void)({ const Value t141134 = D11_61445; ({ const Value t141135[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141134, NM(127), SITE(84817), t141135, uint32_t(2)); }); });
(void)({ const Value t141136 = D11_61445; ({ const Value t141137[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141136, NM(117), SITE(84818), t141137, uint32_t(4)); }); });
(void)({ const Value t141138 = D11_61445; ({ const Value t141139[] = {({ const Value t141140 = D11_61445; ({ const Value t141141[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141140, NM(15), SITE(84819), t141141, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141138, NM(116), SITE(84820), t141139, uint32_t(4)); }); });
(void)({ const Value t141142 = D11_61445; ({ const Value t141143[] = {({ const Value t141144 = D11_61445; ({ const Value t141145[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141144, NM(15), SITE(84821), t141145, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141142, NM(48), SITE(84822), t141143, uint32_t(5)); }); });
(void)({ const Value t141146 = D11_61445; ({ const Value t141147[] = {({ const Value t141148 = D11_61445; ({ const Value t141149[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141148, NM(476), SITE(84823), t141149, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141146, NM(116), SITE(84824), t141147, uint32_t(4)); }); });
return undefined;
}
// door 37146
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61513 = c[0]; 
Value I2_61514 = TX(11569);
(void)({ const Value t141612 = D11_61513; ({ const Value t141613[] = {I2_61514, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141612, NM(116), SITE(85042), t141613, uint32_t(2)); }); });
(void)({ const Value t141614 = D11_61513; ({ const Value t141615[] = {I2_61514, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141614, NM(48), SITE(85043), t141615, uint32_t(4)); }); });
for (Walk t141616(listed({Value(20.0), Value(36.0), Value(52.0)})); t141616.next();) { Value b_61515 = t141616.now();
(void)({ const Value t141617 = D11_61513; ({ const Value t141618[] = {listed({listed({b_61515, Value(8.6)}), listed({Value((num(b_61515) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141617, NM(117), SITE(85044), t141618, uint32_t(4)); }); });
}
(void)({ const Value t141619 = D11_61513; ({ const Value t141620[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141619, NM(116), SITE(85045), t141620, uint32_t(4)); }); });
(void)({ const Value t141621 = D11_61513; ({ const Value t141622[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141621, NM(117), SITE(85046), t141622, uint32_t(5)); }); });
(void)({ const Value t141623 = D11_61513; ({ const Value t141624[] = {({ const Value t141625 = D11_61513; ({ const Value t141626[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141625, NM(476), SITE(85047), t141626, uint32_t(5)); }); }), TX(70)}; invoke(t141623, NM(116), SITE(85048), t141624, uint32_t(2)); }); });
(void)({ const Value t141627 = D11_61513; ({ const Value t141628[] = {({ const Value t141629 = D11_61513; ({ const Value t141630[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141629, NM(476), SITE(85049), t141630, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141627, NM(116), SITE(85050), t141628, uint32_t(4)); }); });
(void)({ const Value t141631 = D11_61513; ({ const Value t141632[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141631, NM(117), SITE(85051), t141632, uint32_t(4)); }); });
(void)({ const Value t141633 = D11_61513; ({ const Value t141634[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141633, NM(116), SITE(85052), t141634, uint32_t(2)); }); });
(void)({ const Value t141635[] = {D11_61513, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141635, uint32_t(4)); });
return undefined;
}
// over 37508
Value w9356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61596 = c[0]; Value n3_61597 = c[1]; 
Value L5_61598 = ({ Value t141926; t141926 = ({ const Value t141928 = ({ Value t141927 = G.COWL_973; element(t141927, get(self, NM(1137), SITE(85205))); }); if (t141928.none()) goto L141925; element(t141928, n3_61597); }); L141925: t141926; });
if (!truthy(L5_61598)) {
return Value((-16.0));
}
double q2_61599 = ((({ double t141929 = (-num(x_61596)); (t141929 * num(get(self, NM(103), SITE(85206)))); }) + 60.0) / 3.0); double i_61600 = Jmax(0.0, Jmin((num(lengthOf(L5_61598, SITE(85207))) - 2.0), std::floor(q2_61599))); Value a2_61601 = element(L5_61598, i_61600); Value b_61602 = element(L5_61598, (i_61600 + 1.0)); double t_61603 = Jmax(0.0, Jmin(1.0, (q2_61599 - i_61600)));
return Value((num(add(a2_61601, Value(((num(b_61602) - num(a2_61601)) * t_61603)))) / 10.0));
}
// paneOf 37579
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value i_61644 = c[0]; 
Value p_61645 = ({ const Value t142005 = G.kept6_982; ({ const Value t142006[] = {i_61644}; invoke(t142005, NM(75), SITE(85261), t142006, uint32_t(1)); }); });
if (({ Value t142007 = p_61645; equal(t142007, ({ 0.0; undefined; })); })) {
(void)({ const Value t142008 = G.kept6_982; ({ const Value t142009[] = {i_61644, (p_61645 = (truthy(({ const Value t142015 = ({ const Value t142011 = element(G.PANES_978, i_61644); !truthy(t142011) ? t142011 : element(G.SIDES_971, i_61644); }); !truthy(t142015) ? t142015 : ({ Value t142013; t142013 = ({ const Value t142014 = element(G.ENDS_940, i_61644); if (t142014.none()) goto L142012; get(t142014, NM(1573), SITE(85262)); }); L142012: t142013; }); })) ? ({ const Value t142010[] = {i_61644, element(G.PANES_978, i_61644)}; construct(G.Pane_981, t142010, uint32_t(2)); }) : null))}; invoke(t142008, NM(76), SITE(85263), t142009, uint32_t(2)); }); });
}
return p_61645;
}
// id 37615
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value p_61667 = c[0]; 
return ({ const Value t142046[] = {Value((Jround((num(p_61667) * 58.2)) * 100.0)), TX(2883)}; call(G.dots_994, undefined, t142046, uint32_t(2)); });
}
// niche 37792
Value w9396(const Call& c) { (void)c;     Value q2_61712 = c[0]; 
return (equal(get(q2_61712, NM(478), SITE(85312)), TX(490)) ? made(SHAPE(1506), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_61712, NM(478), SITE(85311)), TX(491)) ? made(SHAPE(1506), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// turn 38924
Value w9510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62204 = c[0]; Value rate_62205 = c[1]; 
Value q2_62206 = ({ const Value t142902 = get(self, NM(302), SITE(85956)); ({ const Value t142903[] = {key7_62204}; invoke(t142902, NM(75), SITE(85957), t142903, uint32_t(1)); }); });
if (!truthy(q2_62206)) {
{
double h4_62207 = 0.0;
for (Walk t142904(Value(toStr(key7_62204))); t142904.next();) { Value c2_62208 = t142904.now();
(void)(h4_62207 = double(i32(num(({ double t142907 = (h4_62207 * 31.0); add(Value(t142907), ({ const Value t142905 = c2_62208; ({ const Value t142906[] = {Value(0.0)}; invoke(t142905, NM(513), SITE(85958), t142906, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142908 = get(self, NM(302), SITE(85959)); ({ const Value t142909[] = {key7_62204, (q2_62206 = made(SHAPE(1514), {Value((num(({ const Value t142910[] = {Value(h4_62207), Value(7.0)}; call(G.hash_268, undefined, t142910, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85960))}))}; invoke(t142908, NM(76), SITE(85961), t142909, uint32_t(2)); }); });
}
}
if (({ Value t142911 = get(q2_62206, NM(126), SITE(85962)); !equal(t142911, get(self, NM(126), SITE(85963))); })) {
{
(void)({ const Value t142912 = q2_62206; const Value t142914 = get(t142912, NM(103), SITE(85964)); const Value t142915 = add(t142914, Value((num(rate_62205) * num(get(self, NM(2637), SITE(85965)))))); set(t142912, NM(103), t142915, SITE(85966)); t142915; });
(void)({ Value t142917 = q2_62206; ({ const Value t142916 = get(self, NM(126), SITE(85967)); set(t142917, NM(126), t142916, SITE(85968)); t142916; }); });
}
}
return get(q2_62206, NM(103), SITE(85969));
}
// level 40092
Value w9562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62414 = c[0]; Value low9_62415 = c[1]; 
double lo_62416 = 1000000000.0; double hi_62417 = (-1000000000.0);
{ double q2_62422 = (-6.0);
for (; (q2_62422 <= 6.0); (q2_62422 = (q2_62422 + 1.0))) {
{
Value h4_62423 = ({ const Value t143185 = get(self, NM(4), SITE(86164)); ({ const Value t143186[] = {({ Value t143188 = get(b_62414, NM(103), SITE(86165)); add(t143188, Value(({ double t143187 = (q2_62422 / 6.0); (t143187 * num(get(b_62414, NM(295), SITE(86166)))); }))); })}; invoke(t143185, NM(42), SITE(86167), t143186, uint32_t(1)); }); });
(void)(lo_62416 = Jmin(lo_62416, num(h4_62423)));
(void)(hi_62417 = Jmax(hi_62417, num(h4_62423)));
}
} }
Value X3_62418 = ({ const Value t143189 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t143190[] = {Value(function(w9563, "", 1, {b_62414}, 2))}; invoke(t143189, NM(16), SITE(86168), t143190, uint32_t(1)); }); }); double edge7_62419 = num(({ const Value t143191 = global(NM(14), SITE(86169)); ({ Arr* t143192 = array(1); spread(t143192, ({ const Value t143193 = X3_62418; ({ const Value t143194[] = {Value(function(w9564, "", 1, {self}, 2))}; invoke(t143193, NM(16), SITE(86170), t143194, uint32_t(1)); }); })); const Value t143192r = invoke(t143191, NM(130), SITE(86171), t143192->a, uint32_t(t143192->n)); keep(t143192); t143192r; }); })); Value most2_62420 = ({ const Value t143195[] = {get(b_62414, NM(450), SITE(86172)), Value(edge7_62419)}; call(G.sill_1173, undefined, t143195, uint32_t(2)); }); Value here3_62421 = ({ const Value t143196 = get(self, NM(4), SITE(86173)); ({ const Value t143197[] = {get(b_62414, NM(103), SITE(86174))}; invoke(t143196, NM(42), SITE(86175), t143197, uint32_t(1)); }); });
if (equal(get(b_62414, NM(83), SITE(86176)), TX(2273))) {
{
if (((lo_62416 < 24.0) || (hi_62417 > 420.0))) {
return null;
}
(void)({ const double t143198 = 0.0; set(b_62414, NM(207), Value(t143198), SITE(86177)); t143198; });
}
} else {
{
(void)({ const double t143200 = ({ double t143199 = (num(here3_62421) - (num(low9_62415) * num(most2_62420))); Jmin(t143199, (lo_62416 - 1.6)); }); set(b_62414, NM(207), Value(t143200), SITE(86178)); t143200; });
if (((({ double t143201 = (num(here3_62421) - num(get(b_62414, NM(207), SITE(86179)))); (t143201 > (num(most2_62420) * 1.05)); }) || ({ double t143203 = ({ double t143202 = hi_62417; (t143202 - num(get(b_62414, NM(207), SITE(86180)))); }); (t143203 > (num(most2_62420) * 1.5)); })) || less(get(b_62414, NM(207), SITE(86181)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t143205 = std::sqrt(({ Value t143204 = get(b_62414, NM(450), SITE(86182)); (num(t143204) * num(get(b_62414, NM(57), SITE(86183)))); })); set(b_62414, NM(58), Value(t143205), SITE(86184)); t143205; });
(void)({ const double t143207 = (std::log(({ Value t143206 = get(b_62414, NM(57), SITE(86185)); (num(t143206) / num(get(b_62414, NM(450), SITE(86186)))); })) / 2.0); set(b_62414, NM(329), Value(t143207), SITE(86187)); t143207; });
return b_62414;
}
// gothic 41113
Value w9646(const Call& c) { (void)c;     Value P15_62940 = c[0]; Value l_62941 = c[1]; Value q2_62942 = c[2]; 
const Value t144390 = P15_62940; needObject(t144390); Value c2_62943 = get(t144390, NM(186), SITE(87031));
(void)({ const Value t144391 = c2_62943; invoke(t144391, NM(119), SITE(87032), nullptr, uint32_t(0)); });
for (Walk t144392(l_62941); t144392.next();) { const Value t144393 = listOf(t144392.now()); Value a2_62944 = element(t144393, 0.0); Value b_62945 = element(t144393, 1.0); Value w_62946 = element(t144393, 2.0); Value h4_62947 = element(t144393, 3.0);
{
(void)({ const Value t144394 = c2_62943; ({ const Value t144395[] = {({ const Value t144396 = P15_62940; ({ const Value t144397[] = {a2_62944}; invoke(t144396, NM(477), SITE(87033), t144397, uint32_t(1)); }); }), ({ const Value t144398 = P15_62940; ({ const Value t144399[] = {b_62945}; invoke(t144398, NM(560), SITE(87034), t144399, uint32_t(1)); }); })}; invoke(t144394, NM(326), SITE(87035), t144395, uint32_t(2)); }); });
(void)({ const Value t144400 = c2_62943; ({ const Value t144401[] = {({ const Value t144402 = P15_62940; ({ const Value t144403[] = {a2_62944}; invoke(t144402, NM(477), SITE(87036), t144403, uint32_t(1)); }); }), ({ const Value t144404 = P15_62940; ({ const Value t144405[] = {Value(({ Value t144406 = add(b_62945, h4_62947); (num(t144406) - (num(w_62946) * 0.8)); }))}; invoke(t144404, NM(560), SITE(87037), t144405, uint32_t(1)); }); })}; invoke(t144400, NM(276), SITE(87038), t144401, uint32_t(2)); }); });
(void)({ const Value t144407 = c2_62943; ({ const Value t144408[] = {({ const Value t144409 = P15_62940; ({ const Value t144410[] = {a2_62944}; invoke(t144409, NM(477), SITE(87039), t144410, uint32_t(1)); }); }), ({ const Value t144411 = P15_62940; ({ const Value t144412[] = {Value(({ Value t144413 = add(b_62945, h4_62947); (num(t144413) - (num(w_62946) * 0.2)); }))}; invoke(t144411, NM(560), SITE(87040), t144412, uint32_t(1)); }); }), ({ const Value t144414 = P15_62940; ({ const Value t144415[] = {add(a2_62944, Value((num(w_62946) / 2.0)))}; invoke(t144414, NM(477), SITE(87041), t144415, uint32_t(1)); }); }), ({ const Value t144416 = P15_62940; ({ const Value t144417[] = {add(b_62945, h4_62947)}; invoke(t144416, NM(560), SITE(87042), t144417, uint32_t(1)); }); })}; invoke(t144407, NM(327), SITE(87043), t144408, uint32_t(4)); }); });
(void)({ const Value t144418 = c2_62943; ({ const Value t144419[] = {({ const Value t144420 = P15_62940; ({ const Value t144421[] = {add(a2_62944, w_62946)}; invoke(t144420, NM(477), SITE(87044), t144421, uint32_t(1)); }); }), ({ const Value t144422 = P15_62940; ({ const Value t144423[] = {Value(({ Value t144424 = add(b_62945, h4_62947); (num(t144424) - (num(w_62946) * 0.2)); }))}; invoke(t144422, NM(560), SITE(87045), t144423, uint32_t(1)); }); }), ({ const Value t144425 = P15_62940; ({ const Value t144426[] = {add(a2_62944, w_62946)}; invoke(t144425, NM(477), SITE(87046), t144426, uint32_t(1)); }); }), ({ const Value t144427 = P15_62940; ({ const Value t144428[] = {Value(({ Value t144429 = add(b_62945, h4_62947); (num(t144429) - (num(w_62946) * 0.8)); }))}; invoke(t144427, NM(560), SITE(87047), t144428, uint32_t(1)); }); })}; invoke(t144418, NM(327), SITE(87048), t144419, uint32_t(4)); }); });
(void)({ const Value t144430 = c2_62943; ({ const Value t144431[] = {({ const Value t144432 = P15_62940; ({ const Value t144433[] = {add(a2_62944, w_62946)}; invoke(t144432, NM(477), SITE(87049), t144433, uint32_t(1)); }); }), ({ const Value t144434 = P15_62940; ({ const Value t144435[] = {b_62945}; invoke(t144434, NM(560), SITE(87050), t144435, uint32_t(1)); }); })}; invoke(t144430, NM(276), SITE(87051), t144431, uint32_t(2)); }); });
}
}
(void)({ const Value t144438 = ({ const Value t144436 = P15_62940; ({ const Value t144437[] = {q2_62942}; invoke(t144436, NM(178), SITE(87052), t144437, uint32_t(1)); }); }); set(c2_62943, NM(27), t144438, SITE(87053)); t144438; });
(void)({ const Value t144439 = c2_62943; invoke(t144439, NM(204), SITE(87054), nullptr, uint32_t(0)); });
return undefined;
}
// h4 41585
Value f9682(double q2_63116, Value T6_63108, Box* e_63113) { Globals& G = *now_; 
return ({ const Value t144965[] = {get(T6_63108, NM(127), SITE(87320)), e_63113->v, Value((q2_63116 + 60.0))}; call(G.hash_268, undefined, t144965, uint32_t(3)); });
}
// function 42160
Value w9760(const Call& c) { (void)c;      
return Value(4.97);
}
// function 42443
Value w9807(const Call& c) { (void)c;   const Value x_63671 = c.fn->held_()[0];  Value y_63674 = c[0]; 
return listed({listed({x_63671, y_63674}), listed({add(x_63671, Value(3.6)), y_63674})});
}
// alphut 42950
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63869 = c[0]; Value i_63870 = c[1]; Value T6_63871 = c[2]; 
Value w_63872 = ({ const Value t146907[] = {K2_63869, get(T6_63871, NM(477), SITE(88577)), add(get(T6_63871, NM(8), SITE(88578)), Value(1.0)), get(T6_63871, NM(302), SITE(88579)), get(i_63870, NM(492), SITE(88580)), get(T6_63871, NM(559), SITE(88581)), Value(less(({ const Value t146908 = T6_63871; ({ const Value t146909[] = {Value(1.0)}; invoke(t146908, NM(61), SITE(88582), t146909, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146907, uint32_t(7)); });
if (less(({ const Value t146910 = T6_63871; ({ const Value t146911[] = {Value(2.0)}; invoke(t146910, NM(61), SITE(88583), t146911, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146912[] = {K2_63869, ({ Value t146914 = get(T6_63871, NM(477), SITE(88584)); add(t146914, Value(({ Value t146913 = add(w_63872, Value(5.0)); (num(t146913) * num(get(T6_63871, NM(302), SITE(88585)))); }))); }), add(get(T6_63871, NM(8), SITE(88586)), Value(1.0)), Value((num(get(T6_63871, NM(302), SITE(88587))) * 0.8)), add(get(i_63870, NM(492), SITE(88588)), Value(3.0)), get(T6_63871, NM(559), SITE(88589)), Value(less(({ const Value t146915 = T6_63871; ({ const Value t146916[] = {Value(1.0)}; invoke(t146915, NM(61), SITE(88590), t146916, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146912, uint32_t(7)); });
}
if (less(({ const Value t146917 = T6_63871; ({ const Value t146918[] = {Value(3.0)}; invoke(t146917, NM(61), SITE(88591), t146918, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146919[] = {K2_63869, ({ Value t146921 = get(T6_63871, NM(477), SITE(88592)); add(t146921, Value(({ double t146920 = (num(w_63872) * 0.7); (t146920 * num(get(T6_63871, NM(302), SITE(88593)))); }))); }), Value(({ Value t146922 = get(T6_63871, NM(8), SITE(88594)); (num(t146922) - (4.6 * num(get(T6_63871, NM(302), SITE(88595))))); })), get(T6_63871, NM(302), SITE(88596)), ({ const Value t146923 = T6_63871; ({ const Value t146924[] = {Value(4.0)}; invoke(t146923, NM(61), SITE(88597), t146924, uint32_t(1)); }); })}; call(G.smoke_1349, undefined, t146919, uint32_t(5)); });
}
if ((less(({ const Value t146925 = T6_63871; ({ const Value t146926[] = {Value(5.0)}; invoke(t146925, NM(61), SITE(88598), t146926, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63871, NM(302), SITE(88599)), Value(0.8), 1))) {
(void)({ double t146928 = ({ Value t146927 = get(T6_63871, NM(477), SITE(88600)); (num(t146927) - (2.5 * num(get(T6_63871, NM(302), SITE(88601))))); }); Value t146929 = get(T6_63871, NM(8), SITE(88602)); Value t146930 = get(T6_63871, NM(302), SITE(88603)); f582(K2_63869, Value(t146928), t146929, t146930, 6.0, get(i_63870, NM(492), SITE(88604))); });
}
return undefined;
}
// function 43130
Value w9871(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63979 = c.fn->held_()[0]; const Value lo_64008 = c.fn->held_()[1]; const Value hi_64009 = c.fn->held_()[2]; const Value i_63967 = c.fn->held_()[3]; const Value k_64010 = c.fn->held_()[4]; const Value K2_63966 = c.fn->held_()[5]; const Value P15_63969 = c.fn->held_()[6]; const double h4_63970 = num(c.fn->held_()[7]); const double peak3_63972 = num(c.fn->held_()[8]); const double W9_63971 = num(c.fn->held_()[9]);  Value a3_64011 = c[0]; 
return Value(({ double t147328 = f9862(a3_64011, K2_63966, i_63967, P15_63969); (t147328 + ({ double t147327 = ({ double t147323 = f9868(a3_64011, h4_63970, i_63967, K2_63966, P15_63969, peak3_63972, W9_63971); (t147323 - f9862(a3_64011, K2_63966, i_63967, P15_63969)); }); (t147327 * num(({ const Value t147324[] = {add(lo_64008, Value(({ double t147326 = (num(hi_64009) - num(lo_64008)); (t147326 * (0.5 + (0.9 * num(({ const Value t147325[] = {get(i_63967, NM(492), SITE(88870)), k_64010, Value((num(a3_64011) / 60.0))}; call(G.noise_269, undefined, t147325, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t147324, uint32_t(1)); }))); })); }));
}
// tr 46107
Value f10062(double b0_65534, double b1_65535, double w_65524, Value c2_65515, Value p_65521, Value m3_65519) { 

(void)({ const Value t151959 = c2_65515; invoke(t151959, NM(119), SITE(91941), nullptr, uint32_t(0)); });
(void)({ const Value t151960 = c2_65515; ({ const Value t151961[] = {Value(({ Value t151962 = get(p_65521, NM(7), SITE(91942)); (num(t151962) - f10063(b0_65534, w_65524)); })), Value(({ Value t151963 = get(p_65521, NM(8), SITE(91943)); (num(t151963) - (b0_65534 * num(m3_65519))); }))}; invoke(t151960, NM(326), SITE(91944), t151961, uint32_t(2)); }); });
(void)({ const Value t151964 = c2_65515; ({ const Value t151965[] = {Value(({ Value t151966 = get(p_65521, NM(7), SITE(91945)); (num(t151966) - f10063(b1_65535, w_65524)); })), Value(({ Value t151967 = get(p_65521, NM(8), SITE(91946)); (num(t151967) - (b1_65535 * num(m3_65519))); }))}; invoke(t151964, NM(276), SITE(91947), t151965, uint32_t(2)); }); });
(void)({ const Value t151968 = c2_65515; ({ const Value t151969[] = {({ Value t151970 = get(p_65521, NM(7), SITE(91948)); add(t151970, Value(f10063(b1_65535, w_65524))); }), Value(({ Value t151971 = get(p_65521, NM(8), SITE(91949)); (num(t151971) - (b1_65535 * num(m3_65519))); }))}; invoke(t151968, NM(276), SITE(91950), t151969, uint32_t(2)); }); });
(void)({ const Value t151972 = c2_65515; ({ const Value t151973[] = {({ Value t151974 = get(p_65521, NM(7), SITE(91951)); add(t151974, Value(f10063(b0_65534, w_65524))); }), Value(({ Value t151975 = get(p_65521, NM(8), SITE(91952)); (num(t151975) - (b0_65534 * num(m3_65519))); }))}; invoke(t151972, NM(276), SITE(91953), t151973, uint32_t(2)); }); });
(void)({ const Value t151976 = c2_65515; invoke(t151976, NM(277), SITE(91954), nullptr, uint32_t(0)); });
(void)({ const Value t151977 = c2_65515; invoke(t151977, NM(204), SITE(91955), nullptr, uint32_t(0)); });
return undefined;
}
// combine 47831
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66211 = c[0]; Value q2_66212 = c[1]; Value T6_66213 = c[2]; 
Value doy_66214 = ({ const Value t153480[] = {K2_66211}; call(G.doyOf_1165, undefined, t153480, uint32_t(1)); }); bool on14_66215 = (less(doy_66214, Value(186.0), 1) && less(doy_66214, Value(236.0), 0));
Value g_66216 = ({ const Value t153481[] = {K2_66211, Value(70.0), Value(1.5), Value((num(({ const Value t153482 = T6_66213; ({ const Value t153483[] = {Value(1.0)}; invoke(t153482, NM(61), SITE(92918), t153483, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153481, uint32_t(4)); }); Value X_66217 = ((on14_66215 && less(get(get(K2_66211, NM(501), SITE(92922)), NM(754), SITE(92923)), Value(0.3), 0)) ? ({ Value t153484 = get(q2_66212, NM(103), SITE(92919)); add(t153484, get(g_66216, NM(7), SITE(92920))); }) : get(q2_66212, NM(103), SITE(92921))); Value d_66218 = (on14_66215 ? get(g_66216, NM(370), SITE(92924)) : Value(1.0)); const Value t153487 = listOf(({ const Value t153485 = T6_66213; ({ const Value t153486[] = {X_66217}; invoke(t153485, NM(81), SITE(92925), t153486, uint32_t(1)); }); })); Value x_66219 = element(t153487, 0.0); Value y_66220 = element(t153487, 1.0); Value P15_66221 = ({ Value t153489 = ({ Obj* t153488 = object(3); copyInto(t153488, T6_66213); t153488->put(NM(7), x_66219); t153488->put(NM(8), y_66220); Value{t153488}; }); f477(K2_66211, t153489, made(SHAPE(272), {d_66218})); }); Value col_66222 = ({ Value t153490 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153490, Jmod(std::fabs(num(get(q2_66212, NM(495), SITE(92926)))), 3.0)); });
(void)({ const Value t153491 = T6_66213; ({ const Value t153492[] = {x_66219, y_66220, Value(4.0)}; invoke(t153491, NM(239), SITE(92927), t153492, uint32_t(3)); }); });
if (!on14_66215) {
{
(void)({ const Value t153493 = K2_66211; ({ const Value t153494[] = {made(SHAPE(520), {TX(180), get(q2_66212, NM(103), SITE(92928)), Value(1.0), Value(0.0), Value(4.4), TX(11777), Value(0.0), Value(1.0), Value(true)}), get(q2_66212, NM(493), SITE(92929)), get(T6_66213, NM(1558), SITE(92930))}; invoke(t153493, NM(1596), SITE(92931), t153494, uint32_t(3)); }); });
(void)({ const Value t153495 = P15_66221; ({ const Value t153496[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153495, NM(476), SITE(92932), t153496, uint32_t(5)); }); });
for (Walk t153497(listed({Value((-8.0)), Value((-4.0))})); t153497.next();) { Value a2_66223 = t153497.now();
(void)({ const Value t153498 = P15_66221; ({ const Value t153499[] = {a2_66223, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153498, NM(349), SITE(92933), t153499, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153500 = P15_66221; ({ const Value t153501[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_66222}; invoke(t153500, NM(562), SITE(92934), t153501, uint32_t(2)); }); });
(void)({ const Value t153502 = P15_66221; ({ const Value t153503[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153502, NM(476), SITE(92935), t153503, uint32_t(5)); }); });
(void)({ const Value t153504 = P15_66221; ({ const Value t153505[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153504, NM(349), SITE(92936), t153505, uint32_t(4)); }); });
(void)({ const Value t153506 = P15_66221; ({ const Value t153507[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153506, NM(349), SITE(92937), t153507, uint32_t(4)); }); });
(void)({ const Value t153508 = P15_66221; ({ const Value t153509[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153508, NM(349), SITE(92938), t153509, uint32_t(4)); }); });
(void)({ const Value t153510 = P15_66221; ({ const Value t153511[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153510, NM(562), SITE(92939), t153511, uint32_t(2)); }); });
(void)({ const Value t153512 = P15_66221; ({ const Value t153513[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153512, NM(349), SITE(92940), t153513, uint32_t(4)); }); });
{ double e_66224 = 0.0;
for (; (e_66224 < 3.0); (e_66224 = (e_66224 + 1.0))) {
{
double u_66225 = ({ double t153516 = (num(get(K2_66211, NM(502), SITE(92941))) * 2.0); (t153516 + (({ double t153515 = e_66224; (t153515 * G.TAU8_1155); }) / 3.0)); });
(void)({ const Value t153517 = P15_66221; ({ const Value t153518[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_66225) * 0.75))), Value((1.1 + (std::sin(u_66225) * 0.75)))})})}), get(P15_66221, NM(190), SITE(92942)), Value(1.0)}; invoke(t153517, NM(210), SITE(92943), t153518, uint32_t(3)); }); });
}
} }
{ double e_66226 = 0.0;
for (; (e_66226 < 7.0); (e_66226 = (e_66226 + 1.0))) {
{
Value u_66227 = ({ Value t153520 = get(K2_66211, NM(502), SITE(92944)); f417(t153520, 0.4, e_66226, Value(7.0), undefined); });
(void)({ Value t153531 = get(K2_66211, NM(186), SITE(92945)); Value t153532 = ({ const Value t153521 = P15_66221; ({ const Value t153522[] = {Value(((-4.0) - (num(u_66227) * 7.0)))}; invoke(t153521, NM(477), SITE(92946), t153522, uint32_t(1)); }); }); Value t153533 = ({ const Value t153523 = P15_66221; ({ const Value t153524[] = {Value((1.0 + (num(u_66227) * 1.6)))}; invoke(t153523, NM(560), SITE(92947), t153524, uint32_t(1)); }); }); double t153534 = ({ double t153525 = (0.3 + (1.5 * num(u_66227))); (t153525 * num(get(T6_66213, NM(302), SITE(92948)))); }); Value t153535 = ({ const Value t153526 = K2_66211; ({ const Value t153527[] = {get(get(K2_66211, NM(207), SITE(92949)), NM(579), SITE(92950)), ({ const Value t153528 = get(K2_66211, NM(207), SITE(92951)); ({ const Value t153529[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153528, NM(193), SITE(92952), t153529, uint32_t(1)); }); }), Value(0.7)}; invoke(t153526, NM(556), SITE(92953), t153527, uint32_t(3)); }); }); double t153536 = ({ double t153530 = (0.3 * (1.0 - num(u_66227))); (t153530 * Jmin(1.0, (num(u_66227) * 8.0))); }); f425(t153531, t153532, t153533, t153534, t153535, Value(t153536), Value(e_66226)); });
}
} }
return undefined;
}
// mown 49415
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value id_66487 = c[0]; Value c2_66488 = c[1]; Value doy_66489 = c[2]; Value die2_66490 = c[3]; Value die22_66491 = c[4]; 
Value l_66492 = element(G.CUTS_1517, id_66487);
if ((!truthy(l_66492) || less(die22_66491, Value(0.75), 1))) {
return c2_66488;
}
Value grass4_66493 = ({ const Value t154082[] = {Value(({ Value t154084 = element(c2_66488, 1.0); (num(t154084) - ({ Value t154083 = element(c2_66488, 0.0); Jmax(num(t154083), num(element(c2_66488, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154082, uint32_t(3)); });
if (!truthy(grass4_66493)) {
return c2_66488;
}
double age2_66494 = 99.0;
for (Walk t154085(l_66492); t154085.next();) { Value d_66496 = t154085.now();
{
double a2_66497 = ({ double t154086 = (num(doy_66489) - num(d_66496)); (t154086 - (28.0 * (num(die2_66490) - 0.5))); });
if ((a2_66497 >= 0.0)) {
(void)(age2_66494 = Jmin(age2_66494, a2_66497));
}
}
}
double k_66495 = ({ double t154088 = (0.82 * num(grass4_66493)); (t154088 * (1.0 - num(({ const Value t154087[] = {Value(age2_66494), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t154087, uint32_t(3)); })))); });
return ((k_66495 > 0.01) ? listed({Value((num(element(c2_66488, 0.0)) * (1.0 + (0.52 * k_66495)))), Value((num(element(c2_66488, 1.0)) * (1.0 + (0.27 * k_66495)))), Value(({ double t154090 = (num(element(c2_66488, 2.0)) * (1.0 + (0.72 * k_66495))); Jmin(t154090, ({ Value t154089 = element(c2_66488, 2.0); Jmax(num(t154089), ((0.6 * num(element(c2_66488, 1.0))) * (1.0 + (0.27 * k_66495)))); })); }))}) : c2_66488);
}
// tuk 49778
Value w10299(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154174[] = {TX(175)}; call(G.posed_1573, undefined, t154174, uint32_t(1)); }), NM(800), SITE(93280)), Value(0.0), Value(1.0)}), listed({({ const Value t154175[] = {get(({ const Value t154176[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154176, uint32_t(2)); }), NM(800), SITE(93281)), Value((-1.42)), Value(1.5)}; call(G.placed2_1558, undefined, t154175, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t154177[] = {get(({ const Value t154178[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154178, uint32_t(2)); }), NM(800), SITE(93282)), Value((-0.72)), Value(1.48)}; call(G.placed2_1558, undefined, t154177, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// sitter 50103
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66676 = c[0]; Value kind3_66677 = c[1]; 
Value k_66678 = ({ const Value t154417[] = {q2_66676, kind3_66677}; call(G.nameOf_1599, undefined, t154417, uint32_t(2)); });
return (truthy(({ const Value t154421 = ({ const Value t154419 = get(q2_66676, NM(127), SITE(93400)); !truthy(t154419) ? t154419 : Value(!truthy(get(q2_66676, NM(294), SITE(93401)))); }); !truthy(t154421) ? t154421 : Value(!truthy(({ const Value t154420[] = {k_66678}; call(G.manned_1569, undefined, t154420, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_66678, ({ const Value t154418[] = {k_66678, q2_66676}; call(G.closed_654, undefined, t154418, uint32_t(2)); })}) : null);
}
// function 51458
Value w10409(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_66922 = c.fn->held_()[0]; const Value e_66921 = c.fn->held_()[1]; const Value S44_66920 = c.fn->held_()[2];  Value o_66946 = c[0]; 
(void)({ const Value t155163 = self; ({ const Value t155164[] = {o_66946, k0_66922, e_66921, S44_66920}; invoke(t155163, NM(1566), SITE(94167), t155164, uint32_t(4)); }); });
(void)({ const Value t155165 = TX(11825); set(o_66946, NM(845), t155165, SITE(94168)); t155165; });
(void)({ const bool t155166 = true; set(o_66946, NM(2957), Value(t155166), SITE(94169)); t155166; });
return undefined;
}
// run 51481
Value w10412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66951 = c[0]; Value s2_66952 = c[1]; Value v_66953 = c[2]; 
Value T6_66954 = get(self, NM(790), SITE(94182)); Value c2_66955 = get(self, NM(2971), SITE(94183));
(void)({ const Value t155176 = c2_66955; const Value t155178 = get(t155176, NM(174), SITE(94184)); const Value t155179 = add(t155178, dt_66951); set(t155176, NM(174), t155179, SITE(94185)); t155179; });
(void)({ const Value t155182 = ({ const Value t155180 = get(c2_66955, NM(117), SITE(94186)); ({ const Value t155181[] = {Value(function(w10413, "", 1, {T6_66954}, 2))}; invoke(t155180, NM(70), SITE(94187), t155181, uint32_t(1)); }); }); set(c2_66955, NM(117), t155182, SITE(94188)); t155182; });
Value cops_66956 = ({ const Value t155183 = get(c2_66955, NM(117), SITE(94189)); ({ const Value t155184[] = {Value(function(w10414, "", 1, {}, 2))}; invoke(t155183, NM(70), SITE(94190), t155184, uint32_t(1)); }); }); Value last4_66957 = ({ Value t155185 = get(c2_66955, NM(117), SITE(94191)); element(t155185, (num(lengthOf(get(c2_66955, NM(117), SITE(94192)), SITE(94193))) - 1.0)); });
if (!truthy(lengthOf(cops_66956, SITE(94194)))) {
{
(void)({ const Value t155186 = null; set(self, NM(2971), t155186, SITE(94195)); t155186; });
return undefined;
}
}
for (Walk t155187(get(T6_66954, NM(117), SITE(94196))); t155187.next();) { Value o_66961 = t155187.now();
if (((({ Value t155188 = get(o_66961, NM(370), SITE(94197)); equal(t155188, get(c2_66955, NM(370), SITE(94198))); }) && !truthy(get(o_66961, NM(845), SITE(94199)))) && !truthy(get(o_66961, NM(780), SITE(94200))))) {
for (Walk t155189(get(c2_66955, NM(117), SITE(94201))); t155189.next();) { Value q2_66962 = t155189.now();
{
double x_66963 = ({ double t155191 = ({ Value t155190 = get(o_66961, NM(103), SITE(94202)); (num(t155190) - num(get(q2_66962, NM(103), SITE(94203)))); }); (t155191 * num(get(c2_66955, NM(370), SITE(94204)))); });
if (((x_66963 > (-14.0)) && (x_66963 < (num(get(q2_66962, NM(296), SITE(94205))) * 5.5)))) {
{
(void)({ const double t155193 = Jmax(num(({ const Value t155192 = get(o_66961, NM(2958), SITE(94206)); truthy(t155192) ? t155192 : Value(0.0); })), 0.8); set(o_66961, NM(2958), Value(t155193), SITE(94207)); t155193; });
break;
}
}
}
}
}
}

if (less(get(c2_66955, NM(370), SITE(94208)), Value(0.0), 0)) {
(void)f10415(get(c2_66955, NM(789), SITE(94209)), c2_66955);
}
if (less(get(c2_66955, NM(370), SITE(94210)), Value(0.0), 1)) {
{
Value tail4_66969 = ({ const Value t155194 = cops_66956; ({ const Value t155195[] = {Value(function(w10416, "", 1, {s2_66952}, 2))}; invoke(t155194, NM(208), SITE(94211), t155195, uint32_t(1)); }); });
(void)({ const Value t155196 = (truthy(tail4_66969) ? add(get(c2_66955, NM(1499), SITE(94212)), dt_66951) : Value(0.0)); set(c2_66955, NM(1499), t155196, SITE(94213)); t155196; });
if ((!truthy(get(c2_66955, NM(442), SITE(94214))) && (({ Value t155197 = add(v_66953, Value(7.0)); less(t155197, get(c2_66955, NM(13), SITE(94215)), 1); }) || ({ Value t155199 = get(c2_66955, NM(1499), SITE(94216)); less(t155199, Value((truthy(({ const Value t155198 = tail4_66969; !truthy(t155198) ? t155198 : Value(((num(get(tail4_66969, NM(296), SITE(94217))) - num(v_66953)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t155200 = true; set(c2_66955, NM(442), Value(t155200), SITE(94218)); t155200; });
}
if (truthy(get(c2_66955, NM(442), SITE(94219)))) {
for (Walk t155201(get(c2_66955, NM(117), SITE(94220))); t155201.next();) { Value o_66971 = t155201.now();
{
if (({ Value t155203 = get(o_66971, NM(103), SITE(94221)); less(t155203, Value(({ double t155202 = (num(s2_66952) - 9.0); (t155202 - (Jpow(Jmax(0.0, (num(get(o_66971, NM(296), SITE(94222))) - num(v_66953))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t155204 = 1.0; set(o_66971, NM(1135), Value(t155204), SITE(94223)); t155204; });
} else {
if (({ Value t155205 = get(o_66971, NM(103), SITE(94224)); less(t155205, Value((num(s2_66952) - 5.0)), 1); })) {
(void)({ const double t155206 = 0.0; set(o_66971, NM(1135), Value(t155206), SITE(94225)); t155206; });
}
}
}
}
}
if (!truthy(get(c2_66955, NM(442), SITE(94226)))) {
{
Value V5_66972 = ({ const Value t155207[] = {Value(({ Value t155208 = get(c2_66955, NM(789), SITE(94227)); Jmax(num(t155208), num(add(v_66953, Value(13.0)))); })), Value(25.0), get(c2_66955, NM(13), SITE(94228))}; call(G.clamp4_264, undefined, t155207, uint32_t(3)); });
for (Walk t155209(get(c2_66955, NM(117), SITE(94229))); t155209.next();) { Value o_66973 = t155209.now();
if ((({ Value t155210 = get(o_66973, NM(103), SITE(94230)); less(t155210, add(s2_66952, Value(60.0)), 0); }) && !truthy(get(o_66973, NM(822), SITE(94231))))) {
(void)({ const Value t155212 = ({ const Value t155211 = V5_66972; set(o_66973, NM(440), t155211, SITE(94232)); t155211; }); set(o_66973, NM(735), t155212, SITE(94233)); t155212; });
}
}
(void)f10415(V5_66972, c2_66955);
}
}
if (truthy(({ const Value t155214 = get(c2_66955, NM(442), SITE(94234)); !truthy(t155214) ? t155214 : Value(({ Value t155213 = get(last4_66957, NM(103), SITE(94235)); less(t155213, Value((num(s2_66952) - 420.0)), 0); })); }))) {
{
for (Walk t155215(get(c2_66955, NM(117), SITE(94236))); t155215.next();) { Value o_66974 = t155215.now();
if (truthy(get(o_66974, NM(1135), SITE(94237)))) {
(void)({ const double t155216 = 0.0; set(o_66974, NM(57), Value(t155216), SITE(94238)); t155216; });
}
}
}
}
if (truthy(({ const Value t155222 = ({ const Value t155217 = get(c2_66955, NM(117), SITE(94239)); ({ const Value t155218[] = {Value(function(w10417, "", 1, {s2_66952}, 2))}; invoke(t155217, NM(597), SITE(94240), t155218, uint32_t(1)); }); }); truthy(t155222) ? t155222 : ({ const bool t155221 = less(get(c2_66955, NM(174), SITE(94241)), Value(240.0), 1); !t155221 ? Value(t155221) : ({ const Value t155219 = get(c2_66955, NM(117), SITE(94242)); ({ const Value t155220[] = {Value(function(w10418, "", 1, {s2_66952}, 2))}; invoke(t155219, NM(597), SITE(94243), t155220, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t155224 = ({ const Value t155223 = self; invoke(t155223, NM(1383), SITE(94244), nullptr, uint32_t(0)); }); less(t155224, get(get(get(T6_66954, NM(790), SITE(94245)), NM(2971), SITE(94246)), NM(101), SITE(94247)), 0); })) {
(void)({ const Value t155225 = self; ({ const Value t155226[] = {s2_66952, v_66953, c2_66955}; invoke(t155225, NM(142), SITE(94248), t155226, uint32_t(3)); }); });
}
for (Walk t155227(get(c2_66955, NM(117), SITE(94249))); t155227.next();) { Value o_66977 = t155227.now();
{
Value i_66978 = ({ const Value t155228 = get(T6_66954, NM(117), SITE(94250)); ({ const Value t155229[] = {o_66977}; invoke(t155228, NM(229), SITE(94251), t155229, uint32_t(1)); }); });
if ((less(i_66978, Value(0.0), 3) && ({ Value t155230 = get(o_66977, NM(103), SITE(94252)); less(t155230, add(s2_66952, Value(200.0)), 1); }))) {
(void)({ const Value t155231 = get(T6_66954, NM(117), SITE(94253)); ({ const Value t155232[] = {i_66978, Value(1.0)}; invoke(t155231, NM(526), SITE(94254), t155232, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155233 = null; set(self, NM(2971), t155233, SITE(94255)); t155233; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t155234 = get(c2_66955, NM(117), SITE(94256)); ({ const Value t155235[] = {Value(function(w10419, "", 1, {s2_66952}, 2))}; invoke(t155234, NM(597), SITE(94257), t155235, uint32_t(1)); }); }))) {
{
for (Walk t155236(get(c2_66955, NM(117), SITE(94258))); t155236.next();) { Value o_66980 = t155236.now();
{
Value i_66981 = ({ const Value t155237 = get(T6_66954, NM(117), SITE(94259)); ({ const Value t155238[] = {o_66980}; invoke(t155237, NM(229), SITE(94260), t155238, uint32_t(1)); }); });
if (less(i_66981, Value(0.0), 3)) {
(void)({ const Value t155239 = get(T6_66954, NM(117), SITE(94261)); ({ const Value t155240[] = {i_66981, Value(1.0)}; invoke(t155239, NM(526), SITE(94262), t155240, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155241 = null; set(self, NM(2971), t155241, SITE(94263)); t155241; });
}
}
}
return undefined;
}
// function 51600
Value w10432(const Call& c) { (void)c;     Value q2_67028 = c[0]; 
return Value((({ const Value t155404 = q2_67028; const Value t155406 = get(t155404, NM(126), SITE(94423)); const double t155407 = (num(t155406) - 1.0); set(t155404, NM(126), Value(t155407), SITE(94424)); t155407; }) > 0.0));
}
// sway 52418
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value o_67402 = c[0]; Value kind3_67403 = c[1]; 
return Value(({ double t156365 = ({ Value t156364 = element(G.DARE_1704, kind3_67403); (num(t156364) * Jmin(1.0, (0.24 + (num(get(o_67402, NM(296), SITE(95490))) * 0.042)))); }); (t156365 * (truthy(get(o_67402, NM(834), SITE(95491))) ? 0.72 : 1.0)); }));
}
// gas 54040
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68242 = c[0]; Value a2_68243 = c[1]; Value gap3_68244 = c[2]; Value A3_68245 = c[3]; Value was_68246 = c[4]; 
(void)(a2_68243 = ({ const Value t158723 = self; ({ const Value t158724[] = {o_68242, a2_68243, gap3_68244, A3_68245, was_68246}; invoke(t158723, NM(3067), SITE(97884), t158724, uint32_t(5)); }); }));
if (!truthy(({ const bool t158725 = less(get(o_68242, NM(2986), SITE(97885)), Value(1.0), 1); t158725 ? Value(t158725) : get(o_68242, NM(3066), SITE(97886)); }))) {
return a2_68243;
}
Value g_68247 = ({ const Value t158726 = self; ({ const Value t158727[] = {o_68242}; invoke(t158726, NM(166), SITE(97887), t158727, uint32_t(1)); }); });
if ((!less(get(o_68242, NM(2986), SITE(97888)), Value(1.0), 1) && less(get(o_68242, NM(296), SITE(97889)), Value(3.0), 0))) {
{
if (less(g_68247, Value(15.0), 1)) {
return ({ const Value t158728 = self; ({ const Value t158729[] = {o_68242, a2_68243, A3_68245, was_68246}; invoke(t158728, NM(894), SITE(97890), t158729, uint32_t(4)); }); });
}
if ((((less(get(o_68242, NM(296), SITE(97891)), Value(0.1), 0) && less(g_68247, Value((equal(was_68246, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t158730 = self; ({ const Value t158731[] = {o_68242, get(o_68242, NM(81), SITE(97892))}; invoke(t158730, NM(617), SITE(97893), t158731, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68245, NM(158), SITE(97894)), Value(1.2), 1)) && ({ Value t158733 = ({ const Value t158732 = get(o_68242, NM(3064), SITE(97895)); truthy(t158732) ? t158732 : Value(0.0); }); less(t158733, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158734 = 2.0; set(o_68242, NM(3068), Value(t158734), SITE(97896)); t158734; });
return Value(0.0);
}
}
double b_68248 = ({ Value t158735 = a2_68243; Jmin(num(t158735), (less(g_68247, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68247)))) - num(get(o_68242, NM(296), SITE(97897)))) * 1.5) : (less(get(o_68242, NM(296), SITE(97898)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68247, Value(1.5), 1) ? ({ const Value t158736 = self; ({ const Value t158737[] = {o_68242, Value(b_68248), A3_68245, was_68246}; invoke(t158736, NM(894), SITE(97899), t158737, uint32_t(4)); }); }) : Value(b_68248));
}
}
return ((less(g_68247, Value(60.0), 0) && ({ double t158743 = ({ double t158742 = (({ Value t158741 = get(o_68242, NM(296), SITE(97902)); (num(t158741) * num(get(o_68242, NM(296), SITE(97903)))); }) / 5.0); (t158742 + (num(get(o_68242, NM(296), SITE(97904))) * 0.3)); }); (t158743 > (num(g_68247) - 0.5)); })) ? Value(({ Value t158740 = a2_68243; Jmin(num(t158740), (-num(({ const Value t158738[] = {Value(((({ Value t158739 = get(o_68242, NM(296), SITE(97900)); (num(t158739) * num(get(o_68242, NM(296), SITE(97901)))); }) / 2.0) / Jmax(0.3, num(g_68247)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t158738, uint32_t(3)); })))); })) : a2_68243);
}
// looks 56112
Value w10769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68958 = c[0]; Value b_68959 = c[1]; Value t161074 = c[2]; if (t161074.undef()) t161074 = Value(1.0); Value side8_68960 = t161074; 
Value out10_68961 = Value(array());
{ Value n3_68962 = ({ const Value t161076[] = {Value((num(a2_68958) / G.STEP3_1814))}; call(G.floor_1820, undefined, t161076, uint32_t(1)); });
for (; less(Value(({ Value t161077 = n3_68962; (num(t161077) * G.STEP3_1814); })), b_68959, 0); (n3_68962 = Value((num(n3_68962) + 1.0)))) {
{
Value k_68963 = ({ const Value t161078 = self; ({ const Value t161079[] = {Value((({ Value t161080 = n3_68962; (num(t161080) * G.STEP3_1814); }) + 1.0)), side8_68960}; invoke(t161078, NM(256), SITE(100684), t161079, uint32_t(2)); }); }); Value q2_68964 = ({ const Value t161081 = out10_68961; ({ const Value t161082[] = {Value((-1.0))}; invoke(t161081, NM(81), SITE(100685), t161082, uint32_t(1)); }); });
if (truthy(({ const Value t161084 = q2_68964; !truthy(t161084) ? t161084 : Value(({ Value t161083 = get(get(q2_68964, NM(152), SITE(100686)), NM(221), SITE(100687)); equal(t161083, get(k_68963, NM(221), SITE(100688))); })); }))) {
(void)({ const Value t161088 = ({ const Value t161085[] = {b_68959, Value(({ double t161087 = ({ Value t161086 = n3_68962; (num(t161086) * G.STEP3_1814); }); (t161087 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161085, uint32_t(2)); }); set(q2_68964, NM(129), t161088, SITE(100689)); t161088; });
} else {
(void)({ const Value t161089 = out10_68961; ({ const Value t161090[] = {made(SHAPE(1677), {({ const Value t161091[] = {a2_68958, Value(({ Value t161092 = n3_68962; (num(t161092) * G.STEP3_1814); }))}; call(G.max2_1823, undefined, t161091, uint32_t(2)); }), ({ const Value t161093[] = {b_68959, Value(({ double t161095 = ({ Value t161094 = n3_68962; (num(t161094) * G.STEP3_1814); }); (t161095 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161093, uint32_t(2)); }), k_68963})}; invoke(t161089, NM(2), SITE(100690), t161090, uint32_t(1)); }); });
}
}
} }
return out10_68961;
}
// function 56225
Value w10801(const Call& c) { (void)c;   const Value X_69104 = c.fn->held_()[0]; const Value o_69105 = c.fn->held_()[1];  const Value t161393 = listOf(c[0]); Value x_69113 = element(t161393, 0.0); Value y_69114 = element(t161393, 1.0); 
return listed({add(X_69104, y_69114), Value((num(o_69105) - num(x_69113)))});
}
// seedOf 57878
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value o_69714 = c[0]; 
return Value((truthy(({ const Value t162417 = ({ const Value t162415 = global(NM(305), SITE(101107)); ({ const Value t162416[] = {Value(num(get(o_69714, NM(80), SITE(101108))))}; invoke(t162415, NM(1335), SITE(101109), t162416, uint32_t(1)); }); }); !truthy(t162417) ? t162417 : Value(!equal(get(o_69714, NM(80), SITE(101110)), null)); })) ? Jmod(num(({ const Value t162406[] = {({ const Value t162407[] = {get(o_69714, NM(80), SITE(101103))}; call(G.abs3_1868, undefined, t162407, uint32_t(1)); })}; call(G.floor2_1872, undefined, t162406, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t162408[] = {({ double t162414 = (num(({ const Value t162409 = get(o_69714, NM(152), SITE(101104)); truthy(t162409) ? t162409 : Value(1.0); })) * 7919.0); add(Value(t162414), ({ const Value t162412 = ({ const Value t162410[] = {({ const Value t162411 = get(o_69714, NM(204), SITE(101105)); truthy(t162411) ? t162411 : TX(702); })}; call(G.rgb6_1876, undefined, t162410, uint32_t(1)); }); ({ const Value t162413[] = {Value(function(w11009, "", 2, {}, 2)), Value(0.0)}; invoke(t162412, NM(132), SITE(101106), t162413, uint32_t(2)); }); })); })}; call(G.floor2_1872, undefined, t162408, uint32_t(1)); })), 9973.0)));
}
// nozzle 61083
Value w11108(const Call& c) { (void)c;     Value off3_70138 = c[0]; 
return Value((less(off3_70138, Value(11.8), 0) ? 18.95 : 17.35));
}
// busy3 61555
Value w11177(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(806), SITE(102111)), SITE(102112)), Value(0.0), 1) || less(get(self, NM(3118), SITE(102113)), Value(0.0), 1)));
}
// P15 62591
Value f11228(Value q2_70642, Value mixc18_70639, Value L5_70640) { Globals& G = *now_; 
Value o_70643 = ({ const Value t164747[] = {({ const Value t164748 = L5_70640; ({ const Value t164749[] = {q2_70642}; invoke(t164748, NM(193), SITE(102589), t164749, uint32_t(1)); }); }), get(L5_70640, NM(104), SITE(102590)), Value(0.12)}; call(mixc18_70639, undefined, t164747, uint32_t(3)); });
return (less(get(L5_70640, NM(65), SITE(102592)), Value(0.01), 1) ? ({ const Value t164750[] = {o_70643, ({ const Value t164751[] = {q2_70642}; call(G.lampOn_2081, undefined, t164751, uint32_t(1)); }), Value((0.42 * num(get(L5_70640, NM(65), SITE(102591)))))}; call(mixc18_70639, undefined, t164750, uint32_t(3)); }) : o_70643);
}
Value w11228(const Call& c) { (void)c; const Value mixc18_70639 = c.fn->held_()[0]; const Value L5_70640 = c.fn->held_()[1]; return Value(f11228(c[0], mixc18_70639, L5_70640)); }
// function 62924
Value w11263(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70774 = c.fn->held_()[0]; const Value len3_70758 = c.fn->held_()[1]; const Value lane3_70757 = c.fn->held_()[2]; const bool rest5_70763 = truthy(c.fn->held_()[3]);  const Value t165247 = listOf(c[0]); Value s2_70775 = element(t165247, 0.0); Value n3_70776 = element(t165247, 1.0); Value t165248 = element(t165247, 2.0); if (t165248.undef()) t165248 = Value(0.0); Value in__70777 = t165248; 
return Value((less(s2_70775, x_70774, 1) ? ({ double t165252 = (num(s2_70775) - num(x_70774)); (t165252 >= (({ double t165251 = (num(add(n3_70776, len3_70758)) / 2.0); (t165251 + ({ double t165250 = G.KEEP6_2002; Jmax(Jmax(t165250, num(add(({ const Value t165249[] = {len3_70758}; call(G.need_2027, undefined, t165249, uint32_t(1)); }), Value(0.15)))), num(in__70777)); })); }) - 0.01)); }) : (({ double t165257 = (num(x_70774) - num(s2_70775)); (t165257 >= ({ double t165256 = (num(add(n3_70776, len3_70758)) / 2.0); (t165256 + ({ Value t165255 = ({ const Value t165253[] = {len3_70758}; call(G.into_2025, undefined, t165253, uint32_t(1)); }); Jmax(num(t165255), num(add(({ const Value t165254[] = {n3_70776}; call(G.need_2027, undefined, t165254, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_70757, TX(1561)) || rest5_70763) || less(len3_70758, Value(5.6), 0)))));
}
// function 69531
Value w11478(const Call& c) { (void)c;   const Value R6_71480 = c.fn->held_()[0];   
return Value(less(get(R6_71480, NM(137), SITE(105819)), Value(0.9), 1));
}
// z 69881
Value w11522(const Call& c) { (void)c;   const Value g_71620 = c.fn->held_()[0];   
return Value(f11520(g_71620));
}
// step 69930
Value w11534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71639 = c[0]; 
(void)({ const Value t169386 = self; const Value t169388 = get(t169386, NM(174), SITE(106250)); const Value t169389 = add(t169388, dt_71639); set(t169386, NM(174), t169389, SITE(106251)); t169389; });
for (Walk t169390(({ Arr* t169391 = array(1); spread(t169391, get(self, NM(1615), SITE(106252))); Value{t169391}; })); t169390.next();) { Value q2_71640 = t169390.now();
if (truthy(({ const bool t169394 = !truthy(get(q2_71640, NM(1072), SITE(106253))); !t169394 ? Value(t169394) : get(({ const Value t169392 = get(q2_71640, NM(1148), SITE(106254)); ({ const Value t169393[] = {dt_71639}; invoke(t169392, NM(113), SITE(106255), t169393, uint32_t(1)); }); }), NM(1072), SITE(106256)); }))) {
(void)({ const bool t169395 = true; set(q2_71640, NM(1072), Value(t169395), SITE(106257)); t169395; });
}
}
(void)({ const Value t169398 = ({ const Value t169396 = get(self, NM(1615), SITE(106258)); ({ const Value t169397[] = {Value(function(w11535, "", 1, {}, 2))}; invoke(t169396, NM(70), SITE(106259), t169397, uint32_t(1)); }); }); set(self, NM(1615), t169398, SITE(106260)); t169398; });
for (Walk t169399(get(self, NM(117), SITE(106261))); t169399.next();) { Value a2_71642 = t169399.now();
{
if (less(get(a2_71642, NM(145), SITE(106262)), Value(0.0), 0)) {
(void)({ const double t169400 = 0.0; set(a2_71642, NM(145), Value(t169400), SITE(106263)); t169400; });
}
(void)({ const Value t169401 = a2_71642; const Value t169403 = get(t169401, NM(174), SITE(106264)); const Value t169404 = add(t169403, dt_71639); set(t169401, NM(174), t169404, SITE(106265)); t169404; });
if (truthy(({ const Value t169407 = ({ const Value t169405 = get(a2_71642, NM(1152), SITE(106266)); !truthy(t169405) ? t169405 : Value(!truthy(get(a2_71642, NM(3133), SITE(106267)))); }); !truthy(t169407) ? t169407 : ({ Value t169406 = G.FOWL_1913; element(t169406, get(a2_71642, NM(1152), SITE(106268))); }); }))) {
{
double v_71643 = (less(dt_71639, Value(0.0), 1) ? (num(({ const Value t169408[] = {Value(({ Value t169412 = ({ const Value t169409 = get(a2_71642, NM(145), SITE(106269)); truthy(t169409) ? t169409 : Value(0.0); }); (num(t169412) - num(({ const Value t169411 = ({ const Value t169410 = get(a2_71642, NM(3144), SITE(106270)); !t169410.none() ? t169410 : get(a2_71642, NM(145), SITE(106271)); }); !t169411.none() ? t169411 : Value(0.0); }))); }))}; call(G.abs8_2190, undefined, t169408, uint32_t(1)); })) / num(dt_71639)) : 0.0);
(void)({ const Value t169416 = ({ const Value t169413[] = {({ Value t169415 = ({ const Value t169414 = get(a2_71642, NM(390), SITE(106272)); truthy(t169414) ? t169414 : Value(0.0); }); add(t169415, Value(((v_71643 > 0.4) ? (num(dt_71639) / 0.15) : ((-num(dt_71639)) / 0.4)))); })}; call(G.clamp7_2194, undefined, t169413, uint32_t(1)); }); set(a2_71642, NM(390), t169416, SITE(106273)); t169416; });
if (truthy(get(a2_71642, NM(390), SITE(106274)))) {
{
(void)({ const Value t169421 = ({ Value t169420 = ({ const Value t169417 = get(a2_71642, NM(1039), SITE(106275)); truthy(t169417) ? t169417 : Value(0.0); }); add(t169420, Value(({ double t169419 = (num(dt_71639) * G.TAU20_2193); (t169419 * num(get(({ Value t169418 = G.FOWL_1913; element(t169418, get(a2_71642, NM(1152), SITE(106276))); }), NM(2690), SITE(106277)))); }))); }); set(a2_71642, NM(1039), t169421, SITE(106278)); t169421; });
(void)({ const double t169422 = ((v_71643 > 0.4) ? 1.0 : 0.0); set(a2_71642, NM(258), Value(t169422), SITE(106279)); t169422; });
}
}
}
}
(void)({ const Value t169424 = ({ const Value t169423 = get(a2_71642, NM(145), SITE(106280)); truthy(t169423) ? t169423 : Value(0.0); }); set(a2_71642, NM(3144), t169424, SITE(106281)); t169424; });
if (truthy(({ const Value t169425 = get(a2_71642, NM(1163), SITE(106282)); !truthy(t169425) ? t169425 : Value(!truthy(get(a2_71642, NM(735), SITE(106283)))); }))) {
(void)({ const Value t169426 = self; ({ const Value t169427[] = {a2_71642, dt_71639}; invoke(t169426, NM(2691), SITE(106284), t169427, uint32_t(2)); }); });
}
}
}
(void)({ const Value t169430 = ({ const Value t169428 = get(self, NM(117), SITE(106285)); ({ const Value t169429[] = {Value(function(w11536, "", 1, {}, 2))}; invoke(t169428, NM(70), SITE(106286), t169429, uint32_t(1)); }); }); set(self, NM(117), t169430, SITE(106287)); t169430; });
if (((less(get(self, NM(174), SITE(106288)), Value(420.0), 1) && !truthy(get(get(self, NM(1103), SITE(106289)), NM(673), SITE(106290)))) && !truthy(get(get(self, NM(1103), SITE(106291)), NM(484), SITE(106292))))) {
(void)({ const Value t169431 = Value(array()); set(self, NM(1615), t169431, SITE(106293)); t169431; });
}
return Value(less(lengthOf(get(self, NM(1615), SITE(106294)), SITE(106295)), Value(0.0), 1));
}
// function 70027
Value w11542(const Call& c) { (void)c;     Value a2_71683 = c[0]; 
return Value(((((!truthy(get(a2_71683, NM(1143), SITE(106404))) && !truthy(get(a2_71683, NM(664), SITE(106405)))) && !truthy(get(a2_71683, NM(1158), SITE(106406)))) && !truthy(get(a2_71683, NM(1135), SITE(106407)))) && less(get(a2_71683, NM(493), SITE(106408)), Value(24.0), 0)));
}
// function 70242
Value w11572(const Call& c) { (void)c;     Value S44_71775 = c[0]; 
return Value(less(get(get(S44_71775, NM(1103), SITE(106781)), NM(61), SITE(106782)), Value(1.0), 1));
}
// function 70271
Value w11583(const Call& c) { (void)c;     Value a2_71799 = c[0]; Value b_71800 = c[1]; 
return Value(({ const double t170004 = ({ Value t170002 = element(get(a2_71799, NM(140), SITE(106876)), 0.0); (num(t170002) - num(element(get(b_71800, NM(140), SITE(106877)), 0.0))); }); truthy(t170004) ? t170004 : ({ Value t170003 = element(get(a2_71799, NM(140), SITE(106878)), 1.0); (num(t170003) - num(element(get(b_71800, NM(140), SITE(106879)), 1.0))); }); }));
}
// at19 70427
Value f11614(Value q2_71942, Box* x_71912, Value x12_71902, Box* z_71913, Value z1_71903) { Globals& G = *now_; 
return ({ Value t170299 = x_71912->v; add(t170299, Value(({ double t170298 = (num(x12_71902) - num(x_71912->v)); (t170298 * num(({ const Value t170295[] = {Value(({ double t170297 = (num(q2_71942) - num(z_71913->v)); (t170297 / ({ const double t170296 = (num(z1_71903) - num(z_71913->v)); truthy(t170296) ? t170296 : 0.000001; })); }))}; call(G.clamp7_2194, undefined, t170295, uint32_t(1)); }))); }))); });
}
// pen2 70530
Value w11636(const Call& c) { (void)c;     Value K2_71982 = c[0]; Value a2_71983 = c[1]; Value x_71984 = c[2]; Value y_71985 = c[3]; Value m3_71986 = c[4]; Value line10_71987 = c[5]; 
Value c2_71988 = get(K2_71982, NM(186), SITE(107253)); Value d_71989 = ({ const Value t170419 = get(a2_71983, NM(370), SITE(107254)); truthy(t170419) ? t170419 : Value(1.0); }); Value X_71990 = Value(function(w11637, "X", 1, {x_71984, m3_71986, d_71989}, 2)); Value Y_71991 = Value(function(w11638, "Y", 1, {y_71985, m3_71986}, 2));
return made(SHAPE(1809), {c2_71988, X_71990, Y_71991, m3_71986, Value(function(w11639, "box", 5, {c2_71988, X_71990, Y_71991, m3_71986, line10_71987, x_71984, d_71989, y_71985}, 0)), Value(function(w11640, "poly", 2, {c2_71988, X_71990, Y_71991, line10_71987, x_71984, m3_71986, d_71989, y_71985}, 0)), Value(function(w11642, "disc", 4, {c2_71988, X_71990, Y_71991, m3_71986, line10_71987, x_71984, d_71989, y_71985}, 0)), Value(function(w11643, "line", 2, {c2_71988, X_71990, Y_71991, m3_71986, x_71984, d_71989, y_71985}, 0)), Value(function(w11645, "oval", 5, {c2_71988, X_71990, Y_71991, m3_71986, x_71984, d_71989, y_71985}, 0))});
}
// parasol 70715
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72196 = c[0]; Value a2_72197 = c[1]; Value x_72198 = c[2]; Value y_72199 = c[3]; Value m3_72200 = c[4]; Value t_72201 = c[5]; Value line10_72202 = c[6]; 
Value P15_72203 = ({ const Value t170692[] = {K2_72196, a2_72197, x_72198, y_72199, m3_72200, line10_72202}; call(G.pen2_2212, undefined, t170692, uint32_t(6)); });
(void)({ const Value t170693 = P15_72203; ({ const Value t170694[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t170695[] = {TX(11992)}; call(t_72201, undefined, t170695, uint32_t(1)); })}; invoke(t170693, NM(49), SITE(107379), t170694, uint32_t(2)); }); });
(void)({ const Value t170696 = P15_72203; ({ const Value t170697[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t170698[] = {({ const Value t170699 = get(a2_72197, NM(512), SITE(107380)); truthy(t170699) ? t170699 : TX(1284); })}; call(t_72201, undefined, t170698, uint32_t(1)); })}; invoke(t170696, NM(581), SITE(107381), t170697, uint32_t(2)); }); });
return undefined;
}
// pegboard 72610
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2440;
}
// perlin 72635
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72841 = c[0]; Value seed2_72842 = c[1]; 
Value g_72843 = ({ const Value t172157[] = {Value(((num(P15_72841) * num(P15_72841)) * 2.0))}; construct(global(NM(205), SITE(108494)), t172157, uint32_t(1)); });
{ double i_72844 = 0.0;
for (; ({ double t172159 = i_72844; (t172159 < (num(P15_72841) * num(P15_72841))); }); (i_72844 = (i_72844 + 1.0))) {
{
double a2_72845 = ({ double t172161 = G.TAU24_2254; (t172161 * num(({ const Value t172160[] = {seed2_72842, P15_72841, Value(i_72844)}; call(G.hash_268, undefined, t172160, uint32_t(3)); }))); });
(void)({ const double t172162 = std::cos(a2_72845); put(g_72843, Value((i_72844 * 2.0)), Value(t172162)); t172162; });
(void)({ const double t172163 = std::sin(a2_72845); put(g_72843, Value(((i_72844 * 2.0) + 1.0)), Value(t172163)); t172163; });
}
} }
return Value(function(w11841, "", 2, {P15_72841, g_72843}, 2));
}
// tow 72975
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73030 = c[0]; Value seed2_73031 = c[1]; Value r4_73032 = c[2]; Value p_73033 = c[3]; 
Value l_73034 = Value(array()); double foot8_73035 = 0.06; Value look7_73036 = call(r4_73032, undefined, nullptr, uint32_t(0)); bool slim4_73037 = less(look7_73036, Value(0.3), 0); bool fat_73038 = less(look7_73036, Value(0.68), 1); Value big4_73039 = ({ const Value t172447[] = {Value(0.68), Value(0.88)}; call(r4_73032, undefined, t172447, uint32_t(2)); }); double x_73040 = (num(W9_73030) * num(({ const Value t172448[] = {Value(0.42), Value(0.58)}; call(r4_73032, undefined, t172448, uint32_t(2)); })));
(void)({ const Value t172449[] = {l_73034, r4_73032, Value((num(W9_73030) * num(({ const Value t172450[] = {Value(0.05), Value(0.14)}; call(r4_73032, undefined, t172450, uint32_t(2)); })))), Value((num(W9_73030) * num(({ const Value t172451[] = {Value(0.84), Value(0.95)}; call(r4_73032, undefined, t172451, uint32_t(2)); })))), Value(foot8_73035), ({ const Value t172452[] = {Value(0.07), Value(0.13)}; call(r4_73032, undefined, t172452, uint32_t(2)); }), Value(std::ceil((num(W9_73030) * 10.0)))}; call(G.bank2_2274, undefined, t172449, uint32_t(7)); });
(void)({ double t172457 = (num(W9_73030) * num((slim4_73037 ? ({ const Value t172453[] = {Value(0.15), Value(0.19)}; call(r4_73032, undefined, t172453, uint32_t(2)); }) : (fat_73038 ? ({ const Value t172454[] = {Value(0.27), Value(0.33)}; call(r4_73032, undefined, t172454, uint32_t(2)); }) : ({ const Value t172455[] = {Value(0.2), Value(0.26)}; call(r4_73032, undefined, t172455, uint32_t(2)); }))))); double t172458 = (slim4_73037 ? 2.0 : (fat_73038 ? (4.0 + double(i32((num(call(r4_73032, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1963(l_73034, r4_73032, x_73040, Value(foot8_73035), big4_73039, Value(t172457), t172458, ({ const Value t172456[] = {Value((-0.22)), Value(0.03)}; call(r4_73032, undefined, t172456, uint32_t(2)); }), W9_73030, undefined); });
return listed({({ const Value t172459[] = {l_73034, p_73033, Value(x_73040), Value(foot8_73035)}; call(G.grown3_2275, undefined, t172459, uint32_t(4)); }), made(SHAPE(1827), {Value(3.0), Value(7.0), Value(foot8_73035), Value(1.0)}), made(SHAPE(1828), {Value(foot8_73035), Value((truthy(({ Value t172461; t172461 = ({ const Value t172462 = p_73033; if (t172462.none()) goto L172460; get(t172462, NM(456), SITE(108517)); }); L172460: t172461; })) ? 0.4 : 1.0)), Value((truthy(({ Value t172464; t172464 = ({ const Value t172465 = p_73033; if (t172465.none()) goto L172463; get(t172465, NM(456), SITE(108518)); }); L172463: t172464; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// ink 74316
Value w11949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73675 = c[0]; 
const Value t173654 = get(q2_73675, NM(189), SITE(109246)); needObject(t173654); Value L5_73676 = get(t173654, NM(207), SITE(109247)); Value X_73677 = get(t173654, NM(477), SITE(109248)); Value t_73678 = get(t173654, NM(174), SITE(109249)); Value lay5_73679 = get(t173654, NM(1301), SITE(109250)); Value K2_73680 = get(t173654, NM(1195), SITE(109251)); Value grim_73681 = get(t173654, NM(1313), SITE(109252)); Value haze2_73682 = get(t173654, NM(641), SITE(109253)); Value k_73683 = get(q2_73675, NM(1057), SITE(109254)); Value el2_73684 = get(L5_73676, NM(605), SITE(109255)); const Value t173657 = listOf(({ const Value t173655 = L5_73676; ({ const Value t173656[] = {X_73677, Value((std::atan(num(t_73678)) / G.RAD5_2303)), lay5_73679}; invoke(t173655, NM(533), SITE(109256), t173656, uint32_t(3)); }); })); Value under13_73685 = element(t173657, 0.0); Value rim4_73686 = element(t173657, 1.0); Value sky3_73687 = ({ const Value t173658 = L5_73676; ({ const Value t173659[] = {X_73677, Value((std::atan(num(t_73678)) / G.RAD5_2303))}; invoke(t173658, NM(602), SITE(109257), t173659, uint32_t(2)); }); }); const Value t173660 = K2_73680; needObject(t173660); Value mixc18_73688 = get(t173660, NM(556), SITE(109258)); double cover3_73689 = ({ Value t173666 = ({ const Value t173661 = get(get(K2_73680, NM(501), SITE(109259)), NM(533), SITE(109260)); truthy(t173661) ? t173661 : Value(0.0); }); (num(t173666) * (1.0 - (0.5 * num(({ const Value t173662[] = {({ Value t173664; t173664 = ({ const Value t173665 = get(self, NM(329), SITE(109261)); if (t173665.none()) goto L173663; get(t173665, NM(60), SITE(109262)); }); L173663: t173664; })}; call(G.openOf_2299, undefined, t173662, uint32_t(1)); }))))); }); Value deck4_73690 = ({ const Value t173667[] = {Value(cover3_73689), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t173667, uint32_t(3)); });
(void)({ Value t173669 = get(self, NM(3157), SITE(109264)); ({ const Value t173668 = get(L5_73676, NM(126), SITE(109263)); set(t173669, NM(126), t173668, SITE(109265)); t173668; }); });
double sun_73691 = ({ double t173673 = ({ double t173672 = ({ Value t173671 = ({ const Value t173670[] = {el2_73684, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t173670, uint32_t(3)); }); (num(t173671) * (1.0 - num(get(L5_73676, NM(1246), SITE(109266))))); }); (t173672 * (1.0 - (0.62 * num(deck4_73690)))); }); (t173673 * (1.0 - (0.6 * num(grim_73681)))); }); double low9_73692 = ({ Value t173676 = ({ const Value t173674[] = {el2_73684, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t173674, uint32_t(3)); }); (num(t173676) * (1.0 - num(({ const Value t173675[] = {el2_73684, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t173675, uint32_t(3)); })))); });
Value lit8_73693 = ({ const Value t173677[] = {rim4_73686, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_73683, NM(613), SITE(109267))) * sun_73691))}; call(mixc18_73688, undefined, t173677, uint32_t(3)); }); Value shade10_73694 = ({ const Value t173678[] = {({ const Value t173679[] = {under13_73685, sky3_73687, Value(0.35)}; call(mixc18_73688, undefined, t173679, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t173680 = ((0.34 * num(get(L5_73676, NM(576), SITE(109268)))) * (1.0 - low9_73692)); (t173680 * (equal(k_73683, get(G.LOOK6_2320, NM(3171), SITE(109269))) ? 0.3 : 1.0)); }))}; call(mixc18_73688, undefined, t173678, uint32_t(3)); }); Value mid6_73695 = ({ const Value t173681[] = {under13_73685, lit8_73693, Value(0.52)}; call(mixc18_73688, undefined, t173681, uint32_t(3)); });
if ((less(get(L5_73676, NM(607), SITE(109270)), Value(0.0), 1) && !equal(k_73683, get(G.LOOK6_2320, NM(3171), SITE(109271))))) {
(void)(shade10_73694 = ({ const Value t173682[] = {shade10_73694, get(L5_73676, NM(104), SITE(109272)), Value((0.42 * num(get(L5_73676, NM(607), SITE(109273)))))}; call(mixc18_73688, undefined, t173682, uint32_t(3)); }));
}
if (less(grim_73681, Value(0.0), 1)) {
{
(void)(shade10_73694 = ({ const Value t173683[] = {shade10_73694, ({ const Value t173684[] = {get(L5_73676, NM(104), SITE(109274)), get(L5_73676, NM(13), SITE(109275)), Value(0.5)}; call(mixc18_73688, undefined, t173684, uint32_t(3)); }), Value((0.62 * num(grim_73681)))}; call(mixc18_73688, undefined, t173683, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173685[] = {mid6_73695, shade10_73694, Value((0.55 * num(grim_73681)))}; call(mixc18_73688, undefined, t173685, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173686[] = {lit8_73693, mid6_73695, Value((0.3 * num(grim_73681)))}; call(mixc18_73688, undefined, t173686, uint32_t(3)); }));
}
}
if (equal(get(q2_73675, NM(83), SITE(109276)), TX(1806))) {
{
(void)(shade10_73694 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_73695 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_73693 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_73675, NM(83), SITE(109277)), TX(1798))) {
{
Value base11_73708 = ({ const Value t173687[] = {({ const Value t173688[] = {get(L5_73676, NM(579), SITE(109278)), get(L5_73676, NM(57), SITE(109279)), Value((0.4 * (1.0 - num(({ const Value t173689[] = {el2_73684, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t173689, uint32_t(3)); })))))}; call(mixc18_73688, undefined, t173688, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_73676, NM(576), SITE(109280))))))}; call(mixc18_73688, undefined, t173687, uint32_t(3)); });
(void)(shade10_73694 = ({ const Value t173690[] = {base11_73708, get(L5_73676, NM(57), SITE(109281)), Value(0.35)}; call(mixc18_73688, undefined, t173690, uint32_t(3)); }));
(void)(mid6_73695 = base11_73708);
(void)(lit8_73693 = ({ const Value t173691[] = {base11_73708, rim4_73686, Value(0.3)}; call(mixc18_73688, undefined, t173691, uint32_t(3)); }));
}
}
if ((equal(k_73683, get(G.LOOK6_2320, NM(1803), SITE(109282))) && equal(lay5_73679, Value(0.0)))) {
{
double gone2_73709 = ({ Value t173694 = ({ const Value t173692[] = {Value((-num(el2_73684))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t173692, uint32_t(3)); }); (num(t173694) * (1.0 - num(({ const Value t173693[] = {Value((-num(el2_73684))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t173693, uint32_t(3)); })))); }); Value blue2_73710 = ({ const Value t173695[] = {({ const Value t173696[] = {sky3_73687, get(L5_73676, NM(13), SITE(109283)), Value(0.55)}; call(mixc18_73688, undefined, t173696, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_73688, undefined, t173695, uint32_t(3)); });
if ((gone2_73709 > 0.0)) {
{
(void)(shade10_73694 = ({ const Value t173697[] = {shade10_73694, blue2_73710, Value((0.82 * gone2_73709))}; call(mixc18_73688, undefined, t173697, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173698[] = {mid6_73695, blue2_73710, Value((0.7 * gone2_73709))}; call(mixc18_73688, undefined, t173698, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173699[] = {lit8_73693, blue2_73710, Value((0.34 * gone2_73709))}; call(mixc18_73688, undefined, t173699, uint32_t(3)); }));
}
}
}
}
if (equal(k_73683, get(G.LOOK6_2320, NM(3172), SITE(109284)))) {
{
double dusk5_73711 = (low9_73692 * (1.0 - num(get(L5_73676, NM(607), SITE(109285)))));
(void)(shade10_73694 = ({ const Value t173700[] = {({ const Value t173701[] = {sky3_73687, get(L5_73676, NM(13), SITE(109286)), Value(0.5)}; call(mixc18_73688, undefined, t173701, uint32_t(3)); }), ({ const Value t173702[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_73681), num(({ const Value t173703[] = {({ const Value t173704 = get(get(K2_73680, NM(501), SITE(109287)), NM(489), SITE(109288)); truthy(t173704) ? t173704 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t173703, uint32_t(3)); }))))}; call(mixc18_73688, undefined, t173702, uint32_t(3)); }), Value(({ double t173706 = ((0.84 * num(get(L5_73676, NM(576), SITE(109289)))) * (1.0 - (0.35 * dusk5_73711))); (t173706 * (1.0 - (0.55 * num(({ const Value t173705 = get(L5_73676, NM(561), SITE(109290)); truthy(t173705) ? t173705 : Value(0.0); }))))); }))}; call(mixc18_73688, undefined, t173700, uint32_t(3)); }));
if ((dusk5_73711 > 0.0)) {
(void)(shade10_73694 = ({ const Value t173707[] = {shade10_73694, ({ const Value t173708[] = {get(L5_73676, NM(13), SITE(109291)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_73688, undefined, t173708, uint32_t(3)); }), Value((0.7 * dusk5_73711))}; call(mixc18_73688, undefined, t173707, uint32_t(3)); }));
}
if (less(get(L5_73676, NM(607), SITE(109292)), Value(0.0), 1)) {
(void)(shade10_73694 = ({ const Value t173709[] = {shade10_73694, get(L5_73676, NM(104), SITE(109293)), Value((0.5 * num(get(L5_73676, NM(607), SITE(109294)))))}; call(mixc18_73688, undefined, t173709, uint32_t(3)); }));
}
(void)(lit8_73693 = ({ const Value t173710[] = {rim4_73686, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_73676, NM(576), SITE(109295)))) * (1.0 - dusk5_73711)))}; call(mixc18_73688, undefined, t173710, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173711[] = {shade10_73694, lit8_73693, Value(0.36)}; call(mixc18_73688, undefined, t173711, uint32_t(3)); }));
if (less(grim_73681, Value(0.0), 1)) {
{
(void)(mid6_73695 = ({ const Value t173712[] = {mid6_73695, shade10_73694, Value((0.4 * num(grim_73681)))}; call(mixc18_73688, undefined, t173712, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173713[] = {lit8_73693, mid6_73695, Value((0.55 * num(grim_73681)))}; call(mixc18_73688, undefined, t173713, uint32_t(3)); }));
}
}
}
}
if (equal(k_73683, get(G.LOOK6_2320, NM(1267), SITE(109296)))) {
{
Value dark5_73712 = ({ const Value t173714[] = {({ const Value t173715[] = {sky3_73687, get(L5_73676, NM(13), SITE(109297)), Value(0.5)}; call(mixc18_73688, undefined, t173715, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_73676, NM(576), SITE(109298)))) * (1.0 - (0.5 * low9_73692))))}; call(mixc18_73688, undefined, t173714, uint32_t(3)); });
(void)(shade10_73694 = (less(get(L5_73676, NM(607), SITE(109301)), Value(0.0), 1) ? ({ const Value t173716[] = {dark5_73712, get(L5_73676, NM(104), SITE(109299)), Value((0.5 * num(get(L5_73676, NM(607), SITE(109300)))))}; call(mixc18_73688, undefined, t173716, uint32_t(3)); }) : dark5_73712));
(void)(mid6_73695 = ({ const Value t173717[] = {shade10_73694, sky3_73687, Value(0.42)}; call(mixc18_73688, undefined, t173717, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173718[] = {sky3_73687, rim4_73686, Value((0.25 * num(get(L5_73676, NM(576), SITE(109302)))))}; call(mixc18_73688, undefined, t173718, uint32_t(3)); }));
}
}
if ((less(haze2_73682, Value(0.0), 1) && !equal(get(q2_73675, NM(83), SITE(109303)), TX(1806)))) {
{
(void)(shade10_73694 = ({ const Value t173719[] = {shade10_73694, sky3_73687, haze2_73682}; call(mixc18_73688, undefined, t173719, uint32_t(3)); }));
(void)(mid6_73695 = ({ const Value t173720[] = {mid6_73695, sky3_73687, haze2_73682}; call(mixc18_73688, undefined, t173720, uint32_t(3)); }));
(void)(lit8_73693 = ({ const Value t173721[] = {lit8_73693, sky3_73687, Value((num(haze2_73682) * 0.8))}; call(mixc18_73688, undefined, t173721, uint32_t(3)); }));
}
}
Value T6_73696 = get(self, NM(3160), SITE(109304)); double crisp_73697 = (sun_73691 * (equal(k_73683, get(G.LOOK6_2320, NM(1803), SITE(109307))) ? 0.55 : (equal(k_73683, get(G.LOOK6_2320, NM(136), SITE(109306))) ? 0.7 : (equal(k_73683, get(G.LOOK6_2320, NM(1264), SITE(109305))) ? 0.45 : 0.0))));
{ double i_73713 = 0.0;
for (; (i_73713 < 256.0); (i_73713 = (i_73713 + 1.0))) {
{
double u_73714 = (i_73713 / 255.0);
(void)(u_73714 = ({ double t173725 = u_73714; (t173725 + ((({ Value t173724 = ({ const Value t173723[] = {Value(u_73714), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t173723, uint32_t(3)); }); (num(t173724) - u_73714); }) * 0.85) * crisp_73697)); }));
double a2_73715 = ((u_73714 < 0.5) ? (u_73714 * 2.0) : ((u_73714 * 2.0) - 1.0)); Value p_73716 = ((u_73714 < 0.5) ? shade10_73694 : mid6_73695); Value r4_73717 = ((u_73714 < 0.5) ? mid6_73695 : lit8_73693);
{ double e2_73718 = 0.0;
for (; (e2_73718 < 3.0); (e2_73718 = (e2_73718 + 1.0))) {
(void)({ double t173731 = ({ double t173729 = (i_73713 * 3.0); (t173729 + e2_73718); }); ({ const Value t173730 = ({ Value t173728 = element(p_73716, e2_73718); add(t173728, Value((({ Value t173727 = element(r4_73717, e2_73718); (num(t173727) - num(element(p_73716, e2_73718))); }) * a2_73715))); }); put(T6_73696, Value(t173731), t173730); t173730; }); });
} }
}
} }
Value o_73698 = ((less(get(L5_73676, NM(607), SITE(109312)), Value(0.6), 1) && less(get(L5_73676, NM(606), SITE(109313)), Value(0.05), 1)) ? get(get(K2_73680, NM(602), SITE(109308)), NM(606), SITE(109309)) : get(get(K2_73680, NM(602), SITE(109310)), NM(575), SITE(109311))); double e_73699 = Jmax((-0.12), num(get(o_73698, NM(605), SITE(109314)))); double d_73700 = ({ double t173733 = ({ Value t173732 = get(o_73698, NM(608), SITE(109315)); (num(t173732) - num(get(K2_73680, NM(603), SITE(109316)))); }); (t173733 - num((truthy(get(get(K2_73680, NM(268), SITE(109317)), NM(15), SITE(109318))) ? X_73677 : Value(std::atan(num(X_73677)))))); }); double up6_73701 = std::sin(e_73699); Value fire4_73702 = (truthy(get(L5_73676, NM(1318), SITE(109320))) ? element(get(L5_73676, NM(1318), SITE(109319)), lay5_73679) : Value(0.0));
double lx2_73703 = ((std::sin(d_73700) * std::cos(e_73699)) * 1.1); double ly2_73704 = ({ double t173736 = ((up6_73701 * 1.15) + (0.24 * (1.0 - num(fire4_73702)))); (t173736 - ({ double t173735 = (0.1 * num(fire4_73702)); (t173735 * (1.0 - num(({ const Value t173734[] = {el2_73684, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t173734, uint32_t(3)); })))); })); }); double lz_73705 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_73700))));
double l_73706 = ({ const double t173737 = Jhypot({lx2_73703, ly2_73704, lz_73705}); truthy(t173737) ? t173737 : 1.0; }); double flat12_73707 = (1.0 - (0.5 * num(deck4_73690)));
(void)({ const Value t173746 = made(SHAPE(1847), {({ const Value t173738 = get(get(q2_73675, NM(189), SITE(109321)), NM(265), SITE(109322)); !t173738.none() ? t173738 : Value(0.4); }), Value((lx2_73703 / l_73706)), Value((ly2_73704 / l_73706)), Value((lz_73705 / l_73706)), Value(({ Value t173740 = get(k_73683, NM(484), SITE(109323)); (num(t173740) * num(({ const Value t173739[] = {Value(1.0), Value(0.55), fire4_73702}; call(G.mix3_265, undefined, t173739, uint32_t(3)); }))); })), Value(({ Value t173741 = get(k_73683, NM(1243), SITE(109324)); (num(t173741) - (0.1 * num(grim_73681))); })), Value(({ double t173744 = (num(get(k_73683, NM(870), SITE(109325))) * flat12_73707); (t173744 * num(({ const Value t173742[] = {Value(0.45), Value(1.0), Value(({ Value t173743 = get(L5_73676, NM(576), SITE(109326)); Jmax(num(t173743), num(get(L5_73676, NM(606), SITE(109327)))); }))}; call(G.mix3_265, undefined, t173742, uint32_t(3)); }))); })), Value(({ double t173745 = (num(get(k_73683, NM(68), SITE(109328))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_73700))))); (t173745 * (1.0 - num(deck4_73690))); }))}); set(self, NM(1869), t173746, SITE(109329)); t173746; });
return undefined;
}
// fits 74913
Value w11963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73752 = c[0]; 
Value T6_73753 = ({ const Value t173873 = ({ const Value t173872 = get(self, NM(766), SITE(109458)); !t173872.none() ? t173872 : get(self, NM(2668), SITE(109459)); }); !t173873.none() ? t173873 : Value(12.0); }); double h4_73754 = Jmod((Jmod(num(get(self, NM(174), SITE(109460))), 24.0) + 24.0), 24.0); double night11_73755 = (((h4_73754 < 7.5) || (h4_73754 > 21.0)) ? 1.0 : 0.0); Value arid_73756 = ({ const Value t173874 = get(self, NM(744), SITE(109461)); truthy(t173874) ? t173874 : Value(0.0); }); double sea_73757 = (((equal(get(get(self, NM(104), SITE(109462)), NM(80), SITE(109463)), TX(47)) || equal(get(get(self, NM(104), SITE(109464)), NM(80), SITE(109465)), TX(560))) || equal(get(get(self, NM(104), SITE(109466)), NM(80), SITE(109467)), TX(509))) ? 1.0 : 0.0);
if (equal(k_73752, TX(12033))) {
return Value((truthy(arid_73756) ? 0.0 : ({ double t173875 = (((h4_73754 > 1.0) && (h4_73754 < 8.0)) ? 1.0 : ((((h4_73754 > 22.0) || (h4_73754 <= 1.0)) || ((h4_73754 < 10.0) && less(T6_73753, Value(8.0), 0))) ? 0.5 : 0.0)); (t173875 * (less(T6_73753, Value(22.0), 1) ? 0.1 : (less(T6_73753, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_73752, TX(12034))) {
return Value((truthy(({ const bool t173877 = less(T6_73753, Value((-1.0)), 0); !t173877 ? Value(t173877) : ({ const double t173876 = night11_73755; truthy(t173876) ? Value(t173876) : Value((h4_73754 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_73752, TX(3550))) {
return Value((((less(T6_73753, Value(24.0), 1) && (h4_73754 > 10.0)) && (h4_73754 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_73752, TX(12035))) {
return Value((less(T6_73753, Value(14.0), 1) ? (((h4_73754 > 13.0) && (h4_73754 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_73752, TX(12036))) {
return Value((less(T6_73753, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_73752, TX(12037))) {
return Value(((less(T6_73753, Value(16.0), 1) && !truthy(sea_73757)) ? 1.0 : (less(T6_73753, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_73752, TX(12038))) {
return Value((truthy(({ const double t173878 = sea_73757; !truthy(t173878) ? Value(t173878) : Value(less(T6_73753, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_73752, TX(12039))) {
return Value((less(T6_73753, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_73752, TX(12040))) {
return arid_73756;
}
if ((((equal(k_73752, TX(12041)) || equal(k_73752, TX(12042))) || equal(k_73752, TX(12043))) || equal(k_73752, TX(3547)))) {
return Value((truthy(arid_73756) ? 0.35 : 1.0));
}
return Value(1.0);
}
// things 76729
Value w12107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74551 = c[0]; 
if (truthy(get(self, NM(1390), SITE(111643)))) {
{
(void)({ const bool t176506 = false; set(self, NM(1390), Value(t176506), SITE(111644)); t176506; });
Value W9_74552 = get(self, NM(110), SITE(111645));
(void)({ const Value t176507 = W9_74552; ({ const Value t176508[] = {K2_74551, get(self, NM(2637), SITE(111646))}; invoke(t176507, NM(681), SITE(111647), t176508, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74552, NM(1449), SITE(111648)), SITE(111649)))) {
(void)({ const Value t176511 = ({ const Value t176510 = get(K2_74551, NM(104), SITE(111652)); Value t176509 = get(t176510, NM(1449), SITE(111650)); if (!truthy(t176509)) { t176509 = Value(array()); set(t176510, NM(1449), t176509, SITE(111651)); } t176509; }); ({ Arr* t176512 = array(1); spread(t176512, ({ const Value t176513 = get(W9_74552, NM(1449), SITE(111653)); ({ const Value t176514[] = {Value(0.0)}; invoke(t176513, NM(526), SITE(111654), t176514, uint32_t(1)); }); })); const Value t176512r = invoke(t176511, NM(2), SITE(111655), t176512->a, uint32_t(t176512->n)); keep(t176512); t176512r; }); });
}
}
}
return ({ const Value t176515 = get(self, NM(110), SITE(111656)); ({ const Value t176516[] = {K2_74551}; invoke(t176515, NM(1477), SITE(111657), t176516, uint32_t(1)); }); });
}
// function 77721
Value w12189(const Call& c) { (void)c;   const Value col_75479 = c.fn->held_()[0];  Value p2_75480 = c[0]; 
(void)({ const Value t178023 = p2_75480; ({ const Value t178024[] = {TX(12074), col_75479}; invoke(t178023, NM(550), SITE(112906), t178024, uint32_t(2)); }); });
(void)({ const Value t178025 = p2_75480; ({ const Value t178026[] = {Value(0.0), Value(0.022), Value(0.009), TX(12075), Value(0.4)}; invoke(t178025, NM(171), SITE(112907), t178026, uint32_t(5)); }); });
(void)({ const Value t178027 = p2_75480; ({ const Value t178028[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12075), Value(0.4)}; invoke(t178027, NM(171), SITE(112908), t178028, uint32_t(5)); }); });
return undefined;
}
// mixc_ 79660
Value w12391(const Call& c) { (void)c;     Value K2_76296 = c[0]; Value q2_76297 = c[1]; Value t_76298 = c[2]; 
return ({ const Value t179957 = K2_76296; ({ const Value t179958[] = {({ const Value t179959 = K2_76296; ({ const Value t179960[] = {({ const Value t179961 = get(K2_76296, NM(207), SITE(114080)); ({ const Value t179962[] = {q2_76297}; invoke(t179961, NM(193), SITE(114081), t179962, uint32_t(1)); }); }), Value(0.3)}; invoke(t179959, NM(584), SITE(114082), t179960, uint32_t(2)); }); }), get(get(K2_76296, NM(207), SITE(114083)), NM(49), SITE(114084)), t_76298}; invoke(t179957, NM(556), SITE(114085), t179958, uint32_t(3)); }); });
}
// row 81478
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76724 = c[0]; Value f3_76725 = c[1]; Value i_76726 = c[2]; 
Value r4_76727 = element(get(self, NM(855), SITE(114628)), n3_76724); double q2_76728 = double(i32(num(i_76726)) & i32(1023.0));
if (!equal(element(get(r4_76727, NM(495), SITE(114629)), q2_76728), i_76726)) {
{
const Value t180899 = listOf(({ const Value t180896 = self; ({ const Value t180897[] = {Value((({ double t180898 = (num(i_76726) * G.STEP7_2625); (t180898 * num(element(G.Z3_2624, n3_76724))); }) / num(f3_76725))), element(G.Z3_2624, n3_76724), add(Value(700.0), n3_76724)}; invoke(t180896, NM(42), SITE(114630), t180897, uint32_t(3)); }); })); Value h4_76729 = element(t180899, 0.0); Value s2_76730 = element(t180899, 1.0);
(void)({ const Value t180900 = i_76726; put(get(r4_76727, NM(495), SITE(114631)), Value(q2_76728), t180900); t180900; });
(void)({ const Value t180901 = h4_76729; put(get(r4_76727, NM(140), SITE(114632)), Value(q2_76728), t180901); t180901; });
(void)({ const Value t180902 = s2_76730; put(get(r4_76727, NM(724), SITE(114633)), Value(q2_76728), t180902); t180902; });
}
}
return Value(q2_76728);
}
// at19 87461
Value f12579(double u_77501, Value i_77487, double z1_77494, Value K2_77486, Value s0_77493, double dir_77489) { 
double z_77502 = ({ Value t182801 = get(i_77487, NM(493), SITE(115752)); (num(t182801) * Jpow((z1_77494 / num(get(i_77487, NM(493), SITE(115753)))), u_77501)); }); double m3_77503 = ({ Value t182802 = get(K2_77486, NM(116), SITE(115754)); (num(t182802) / num(add(Value(z_77502), get(K2_77486, NM(587), SITE(115755))))); }); Value a2_77504 = add(s0_77493, Value((dir_77489 * (13.0 + (0.42 * (z_77502 - num(get(i_77487, NM(493), SITE(115756)))))))));
return made(SHAPE(1891), {Value(m3_77503), ({ const Value t182803 = K2_77486; ({ const Value t182804[] = {a2_77504, Value(z_77502)}; invoke(t182803, NM(592), SITE(115757), t182804, uint32_t(2)); }); }), ({ const Value t182805 = K2_77486; ({ const Value t182806[] = {({ const Value t182807 = get(K2_77486, NM(104), SITE(115758)); ({ const Value t182808[] = {a2_77504, Value(z_77502)}; invoke(t182807, NM(81), SITE(115759), t182808, uint32_t(2)); }); }), Value(z_77502)}; invoke(t182805, NM(593), SITE(115760), t182806, uint32_t(2)); }); })});
}
// z 87894
double f12630(double u_77755) { 
return (96.0 + (280.0 * u_77755));
}
// has4 88082
Value w12658(const Call& c) { (void)c;     Value K2_77885 = c[0]; Value k_77886 = c[1]; 
return ({ const Value t183696 = element(({ Value t183694 = get(K2_77885, NM(646), SITE(116286)); element(t183694, get(K2_77885, NM(647), SITE(116287))); }), k_77886); truthy(t183696) ? t183696 : element(({ Value t183695 = get(K2_77885, NM(646), SITE(116288)); element(t183695, get(K2_77885, NM(649), SITE(116289))); }), k_77886); });
}
// species 88643
Value w12718(const Call& c) { (void)c;     Value r4_78106 = c[0]; Value d_78107 = c[1]; Value H7_78108 = c[2]; 
return (less(H7_78108, Value(1650.0), 1) ? (less(r4_78106, Value(0.2), 0) ? listed({TX(1982), Value(6.0), Value(13.0)}) : (less(r4_78106, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(3.2)}))) : (less(r4_78106, Value(0.5), 0) ? listed({TX(537), Value(10.0), Value(22.0)}) : (less(r4_78106, Value(0.7), 0) ? listed({TX(1982), Value(10.0), Value(20.0)}) : listed({TX(542), Value(0.8), Value(3.0)}))));
}
// Pk 88701
Value w12734(const Call& c) { (void)c;     Value K2_78146 = c[0]; Value T6_78147 = c[1]; 
return ({ const Value t184131 = global(NM(50), SITE(116621)); ({ const Value t184132[] = {f477(K2_78146, T6_78147, undefined), made(SHAPE(507), {K2_78146})}; invoke(t184131, NM(55), SITE(116622), t184132, uint32_t(2)); }); });
}
// crater 90418
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78846 = c[0]; Value i_78847 = c[1]; Value T6_78848 = c[2]; 
const Value t185706 = T6_78848; needObject(t185706); Value r4_78849 = get(t185706, NM(61), SITE(117488)); const Value t185707 = K2_78846; needObject(t185707); Value c2_78850 = get(t185707, NM(186), SITE(117489)); Value css12_78851 = get(t185707, NM(555), SITE(117490)); Value mixc18_78852 = get(t185707, NM(556), SITE(117491)); Value L5_78853 = get(t185707, NM(207), SITE(117492)); double m3_78854 = (num(get(T6_78848, NM(302), SITE(117493))) * 1.7); Value P15_78855 = ({ const Value t185708[] = {K2_78846, get(T6_78848, NM(477), SITE(117494)), add(get(T6_78848, NM(8), SITE(117495)), Value(2.0)), Value(m3_78854), get(T6_78848, NM(49), SITE(117496))}; call(G.pen4_2825, undefined, t185708, uint32_t(5)); }); double w_78856 = 230.0; double h4_78857 = 78.0; Value col_78858 = ({ const Value t185709[] = {({ const Value t185710[] = {({ const Value t185711 = K2_78846; ({ const Value t185712[] = {get(i_78847, NM(493), SITE(117497)), ({ const Value t185713 = L5_78853; ({ const Value t185714[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t185713, NM(193), SITE(117498), t185714, uint32_t(1)); }); })}; invoke(t185711, NM(372), SITE(117499), t185712, uint32_t(2)); }); }), get(L5_78853, NM(104), SITE(117500)), Value(0.2)}; call(mixc18_78852, undefined, t185710, uint32_t(3)); })}; call(css12_78851, undefined, t185709, uint32_t(1)); });
(void)({ const Value t185715 = P15_78855; ({ const Value t185716[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t185717[] = {({ const Value t185718[] = {({ const Value t185719 = K2_78846; ({ const Value t185720[] = {get(i_78847, NM(493), SITE(117501)), ({ const Value t185721 = L5_78853; ({ const Value t185722[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t185721, NM(193), SITE(117502), t185722, uint32_t(1)); }); })}; invoke(t185719, NM(372), SITE(117503), t185720, uint32_t(2)); }); }), get(L5_78853, NM(104), SITE(117504)), Value(0.2)}; call(mixc18_78852, undefined, t185718, uint32_t(3)); })}; call(css12_78851, undefined, t185717, uint32_t(1)); }), Value(false)}; invoke(t185715, NM(562), SITE(117505), t185716, uint32_t(3)); }); });
(void)({ const Value t185723 = P15_78855; ({ const Value t185724[] = {listed({listed({Value((-w_78856)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_78857 - 6.0))}), listed({Value((-70.0)), Value(h4_78857)}), listed({Value((-30.0)), Value((h4_78857 - 9.0))}), listed({Value(24.0), Value((h4_78857 - 12.0))}), listed({Value(66.0), Value((h4_78857 - 3.0))}), listed({Value(80.0), Value((h4_78857 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_78856), Value(4.0)})}), col_78858}; invoke(t185723, NM(562), SITE(117506), t185724, uint32_t(2)); }); });
(void)({ const Value t185725 = P15_78855; ({ const Value t185726[] = {listed({listed({Value((-70.0)), Value(h4_78857)}), listed({Value((-30.0)), Value((h4_78857 - 9.0))}), listed({Value(24.0), Value((h4_78857 - 12.0))}), listed({Value(66.0), Value((h4_78857 - 3.0))}), listed({Value(30.0), Value((h4_78857 - 20.0))}), listed({Value((-34.0)), Value((h4_78857 - 17.0))})}), ({ const Value t185727[] = {G.BLACK9_2820, Value(0.35)}; call(css12_78851, undefined, t185727, uint32_t(2)); }), Value(false)}; invoke(t185725, NM(562), SITE(117507), t185726, uint32_t(3)); }); });
Value l_78859 = Value(array());
{ double e_78860 = 0.0;
for (; (e_78860 < 9.0); (e_78860 = (e_78860 + 1.0))) {
{
double a2_78861 = ((-1.0) + (e_78860 / 4.0));
(void)({ const Value t185729 = l_78859; ({ const Value t185730[] = {listed({listed({Value((a2_78861 * 66.0)), Value((h4_78857 - 12.0))}), listed({Value((a2_78861 * (120.0 + (20.0 * num(({ const Value t185731[] = {Value(e_78860)}; call(r4_78849, undefined, t185731, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_78861 * (170.0 + (30.0 * num(({ const Value t185732[] = {Value((e_78860 + 9.0))}; call(r4_78849, undefined, t185732, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t185729, NM(2), SITE(117508), t185730, uint32_t(1)); }); });
}
} }
(void)({ const Value t185733 = P15_78855; ({ const Value t185734[] = {l_78859, ({ const Value t185735[] = {G.BLACK9_2820, Value(0.22)}; call(css12_78851, undefined, t185735, uint32_t(2)); }), Value(0.8)}; invoke(t185733, NM(210), SITE(117509), t185734, uint32_t(3)); }); });
(void)({ const Value t185736[] = {({ const Value t185737[] = {K2_78846}; call(G.sunSide_1153, undefined, t185737, uint32_t(1)); }), Value(function(w12883, "", 2, {P15_78855, Value(h4_78857), Value(w_78856), css12_78851, L5_78853}, 2))}; call(G.halves_1154, undefined, t185736, uint32_t(2)); });
return undefined;
}
// ranch 90532
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78927 = c[0]; Value i_78928 = c[1]; Value T6_78929 = c[2]; 
const Value t185966 = T6_78929; needObject(t185966); Value r4_78930 = get(t185966, NM(61), SITE(117650)); Value P15_78931 = ({ const Value t185967[] = {K2_78927, get(T6_78929, NM(477), SITE(117651)), add(get(T6_78929, NM(8), SITE(117652)), Value(1.0)), get(T6_78929, NM(302), SITE(117653)), get(T6_78929, NM(49), SITE(117654))}; call(G.pen4_2825, undefined, t185967, uint32_t(5)); }); Value wood5_78932 = ({ const Value t185968 = T6_78929; ({ const Value t185969[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t185968, NM(559), SITE(117655), t185969, uint32_t(1)); }); }); Value roof6_78933 = ({ const Value t185970 = T6_78929; ({ const Value t185971[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t185970, NM(559), SITE(117656), t185971, uint32_t(1)); }); }); const Value t185972 = K2_78927; needObject(t185972); Value c2_78934 = get(t185972, NM(186), SITE(117657)); Value wind_78935 = ({ const Value t185973[] = {get(get(K2_78927, NM(501), SITE(117658)), NM(600), SITE(117659)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t185973, uint32_t(3)); });
(void)({ const double t185974 = 0.9; set(c2_78934, NM(290), Value(t185974), SITE(117660)); t185974; });
(void)({ const Value t185975 = P15_78931; ({ const Value t185976[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t185977 = T6_78929; ({ const Value t185978[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t185977, NM(559), SITE(117661), t185978, uint32_t(1)); }); })}; invoke(t185975, NM(476), SITE(117662), t185976, uint32_t(5)); }); });
(void)({ const Value t185979 = P15_78931; ({ const Value t185980[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_78933}; invoke(t185979, NM(562), SITE(117663), t185980, uint32_t(2)); }); });
(void)({ const Value t185981 = P15_78931; ({ const Value t185982[] = {({ const Value t185983 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t185984[] = {Value(function(w12889, "", 1, {}, 2))}; invoke(t185983, NM(16), SITE(117664), t185984, uint32_t(1)); }); }), wood5_78932, Value(Jmax(1.0, (0.16 * num(get(T6_78929, NM(302), SITE(117665))))))}; invoke(t185981, NM(210), SITE(117666), t185982, uint32_t(3)); }); });
for (Walk t185985(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t185985.next();) { const Value t185986 = listOf(t185985.now()); Value a2_78938 = element(t185986, 0.0); Value b_78939 = element(t185986, 1.0);
(void)({ const Value t185987 = P15_78931; ({ const Value t185988[] = {a2_78938, Value(0.9), b_78939, Value(1.1), ({ const Value t185989[] = {K2_78927, ({ const Value t185990[] = {Value(double(i32(num(add(a2_78938, Value(40.0)))) | i32(0.0)))}; call(r4_78930, undefined, t185990, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185989, uint32_t(2)); })}; invoke(t185987, NM(476), SITE(117667), t185988, uint32_t(5)); }); });
}
(void)({ const Value t185991 = P15_78931; ({ const Value t185992[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t185993 = T6_78929; ({ const Value t185994[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t185993, NM(559), SITE(117668), t185994, uint32_t(1)); }); })}; invoke(t185991, NM(476), SITE(117669), t185992, uint32_t(5)); }); });
(void)({ const Value t185995 = P15_78931; ({ const Value t185996[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t185997 = T6_78929; ({ const Value t185998[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t185997, NM(559), SITE(117670), t185998, uint32_t(1)); }); })}; invoke(t185995, NM(476), SITE(117671), t185996, uint32_t(5)); }); });
(void)({ const Value t185999 = P15_78931; ({ const Value t186000[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186001 = T6_78929; ({ const Value t186002[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186001, NM(559), SITE(117672), t186002, uint32_t(1)); }); })}; invoke(t185999, NM(476), SITE(117673), t186000, uint32_t(5)); }); });
(void)({ const Value t186003 = P15_78931; ({ const Value t186004[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186005 = T6_78929; ({ const Value t186006[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186005, NM(559), SITE(117674), t186006, uint32_t(1)); }); })}; invoke(t186003, NM(562), SITE(117675), t186004, uint32_t(2)); }); });
(void)({ const Value t186007 = P15_78931; ({ const Value t186008[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186009 = T6_78929; ({ const Value t186010[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186009, NM(559), SITE(117676), t186010, uint32_t(1)); }); })}; invoke(t186007, NM(476), SITE(117677), t186008, uint32_t(5)); }); });
(void)({ const Value t186011 = P15_78931; ({ const Value t186012[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186013 = T6_78929; ({ const Value t186014[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186013, NM(559), SITE(117678), t186014, uint32_t(1)); }); }), Value(0.9)}; invoke(t186011, NM(210), SITE(117679), t186012, uint32_t(3)); }); });
Value f3_78936 = Value(array());
for (Walk t186015(listed({Value(0.6), Value(1.2)})); t186015.next();) { Value b_78940 = t186015.now();
(void)({ const Value t186016 = f3_78936; ({ const Value t186017[] = {listed({listed({Value(20.0), b_78940}), listed({Value(44.0), b_78940})})}; invoke(t186016, NM(2), SITE(117680), t186017, uint32_t(1)); }); });
}
{ double a2_78941 = 20.0;
for (; (a2_78941 <= 44.0); (void)(a2_78941 = (a2_78941 + 3.0))) {
(void)({ const Value t186019 = f3_78936; ({ const Value t186020[] = {listed({listed({Value(a2_78941), Value(0.0)}), listed({Value(a2_78941), Value(1.5)})})}; invoke(t186019, NM(2), SITE(117681), t186020, uint32_t(1)); }); });
} }
(void)({ const Value t186021 = P15_78931; ({ const Value t186022[] = {f3_78936, wood5_78932, Value(1.0)}; invoke(t186021, NM(210), SITE(117682), t186022, uint32_t(3)); }); });
(void)({ const Value t186023 = P15_78931; ({ const Value t186024[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186023, NM(210), SITE(117683), t186024, uint32_t(1)); }); });
{ double e_78942 = 0.0;
for (; (e_78942 < 10.0); (e_78942 = (e_78942 + 1.0))) {
{
Value t_78943 = ({ Value t186029 = ({ const Value t186026 = K2_78927; ({ const Value t186027[] = {TX(12511), Value((num(wind_78935) * 0.34))}; invoke(t186026, NM(639), SITE(117684), t186027, uint32_t(2)); }); }); add(t186029, Value((({ double t186028 = e_78942; (t186028 * G.TAU36_2817); }) / 10.0))); });
(void)({ const Value t186030 = P15_78931; ({ const Value t186031[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_78943)) * 1.6))), Value((10.4 + (std::sin(num(t_78943)) * 1.7)))})})}), get(T6_78929, NM(49), SITE(117685)), Value(0.8)}; invoke(t186030, NM(210), SITE(117686), t186031, uint32_t(3)); }); });
}
} }
(void)({ const Value t186032 = P15_78931; ({ const Value t186033[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186034 = T6_78929; ({ const Value t186035[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186034, NM(559), SITE(117687), t186035, uint32_t(1)); }); })}; invoke(t186032, NM(562), SITE(117688), t186033, uint32_t(2)); }); });
(void)({ const Value t186036 = P15_78931; ({ const Value t186037[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186038 = T6_78929; ({ const Value t186039[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186038, NM(559), SITE(117689), t186039, uint32_t(1)); }); })}; invoke(t186036, NM(476), SITE(117690), t186037, uint32_t(5)); }); });
(void)({ const Value t186040 = P15_78931; ({ const Value t186041[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_78932, Value(Jmax(1.3, (0.3 * num(get(T6_78929, NM(302), SITE(117691))))))}; invoke(t186040, NM(210), SITE(117692), t186041, uint32_t(3)); }); });
if (less(get(T6_78929, NM(302), SITE(117693)), Value(2.0), 1)) {
{
(void)({ const Value t186042 = P15_78931; ({ const Value t186043[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186044 = T6_78929; ({ const Value t186045[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186044, NM(559), SITE(117694), t186045, uint32_t(1)); }); }), Value(false)}; invoke(t186042, NM(562), SITE(117695), t186043, uint32_t(3)); }); });
(void)({ const Value t186046 = P15_78931; ({ const Value t186047[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186048 = T6_78929; ({ const Value t186049[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186048, NM(559), SITE(117696), t186049, uint32_t(1)); }); }), Value(1.2)}; invoke(t186046, NM(210), SITE(117697), t186047, uint32_t(3)); }); });
}
}
{ Box* e_78944 = box(Value(0.0));
for (bool t186050 = false;; t186050 = true) { if (t186050) { e_78944 = box(e_78944->v); (e_78944->v = Value((num(e_78944->v) + 1.0)));
 } if (!less(e_78944->v, Value(3.0), 0)) break;
if (less(({ const Value t186051[] = {add(Value(60.0), e_78944->v)}; call(r4_78930, undefined, t186051, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186052[] = {K2_78927, Value((1.0 - num(({ const Value t186053[] = {K2_78927, ({ const Value t186054[] = {add(Value(64.0), e_78944->v)}; call(r4_78930, undefined, t186054, uint32_t(1)); })}; call(G.night__2859, undefined, t186053, uint32_t(2)); })))), Value(function(w12890, "", 0, {K2_78927, i_78928, Value(reinterpret_cast<uint64_t>(e_78944), 0), r4_78930}, 2))}; call(G.shown_2860, undefined, t186052, uint32_t(3)); });
}
} }
(void)({ const Value t186055[] = {K2_78927, i_78928, Value((num(get(i_78928, NM(493), SITE(117698))) - 3.0)), listed({listed({Value(3.0), TX(1735), TX(12512), Value(1.0)})})}; call(G.cars_2858, undefined, t186055, uint32_t(4)); });
return undefined;
}
// function 90916
Value w12933(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79179 = c.fn->held_()[0]; const Value q2_79180 = c.fn->held_()[1]; const Value T6_79181 = c.fn->held_()[2];   
return ({ const Value t186908 = G.littles3_2872; ({ const Value t186909[] = {K2_79179, q2_79180, T6_79181}; invoke(t186908, NM(3283), SITE(118281), t186909, uint32_t(3)); }); });
}
// floors 91896
Value w13029(const Call& c) { (void)c;     Value K2_79648 = c[0]; Value P15_79649 = c[1]; Value a2_79650 = c[2]; Value b_79651 = c[3]; Value w_79652 = c[4]; Value h4_79653 = c[5]; Value t187932 = c[6]; if (t187932.undef()) t187932 = Value(3.5); Value fl_79654 = t187932; 
if ((({ Value t187933 = get(P15_79649, NM(302), SITE(118877)); (num(t187933) * num(fl_79654)); }) < 1.6)) {
(void)(fl_79654 = Value((num(fl_79654) * 2.0)));
}
const Value t187934 = K2_79648; needObject(t187934); Value c2_79655 = get(t187934, NM(186), SITE(118878)); double q2_79656 = (1.15 * num(fl_79654)); double n3_79657 = Jmax(1.0, Jround(((num(w_79652) - 1.2) / q2_79656))); double d_79658 = ((num(w_79652) - 1.2) / n3_79657); bool far8_79659 = ((d_79658 * num(get(P15_79649, NM(302), SITE(118879)))) < 3.0);
(void)({ const Value t187937 = ({ const Value t187935 = K2_79648; ({ const Value t187936[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_79659 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_79648, NM(207), SITE(118880)), NM(576), SITE(118881)))))))}; invoke(t187935, NM(555), SITE(118882), t187936, uint32_t(2)); }); }); set(c2_79655, NM(27), t187937, SITE(118883)); t187937; });
{ Value y_79660 = add(b_79651, fl_79654);
for (; ({ Value t187940 = y_79660; less(t187940, Value((num(add(b_79651, h4_79653)) - 1.0)), 0); }); (void)(y_79660 = ({ Value t187938 = y_79660; add(t187938, fl_79654); }))) {
{
Value v_79661 = ({ const Value t187941 = P15_79649; ({ const Value t187942[] = {Value(({ Value t187943 = y_79660; (num(t187943) - (num(fl_79654) * 0.16)); }))}; invoke(t187941, NM(560), SITE(118884), t187942, uint32_t(1)); }); }); double H7_79662 = ({ double t187944 = (num(fl_79654) * 0.52); (t187944 * num(get(P15_79649, NM(302), SITE(118885)))); });
(void)({ const Value t187945 = c2_79655; invoke(t187945, NM(119), SITE(118886), nullptr, uint32_t(0)); });
if (far8_79659) {
(void)({ const Value t187946 = c2_79655; ({ const Value t187947[] = {Value(({ Value t187952 = ({ const Value t187948 = P15_79649; ({ const Value t187949[] = {add(a2_79650, Value(0.6))}; invoke(t187948, NM(477), SITE(118887), t187949, uint32_t(1)); }); }); Jmin(num(t187952), num(({ const Value t187950 = P15_79649; ({ const Value t187951[] = {Value((num(add(a2_79650, w_79652)) - 0.6))}; invoke(t187950, NM(477), SITE(118888), t187951, uint32_t(1)); }); }))); })), v_79661, Value(({ double t187953 = (num(w_79652) - 1.2); (t187953 * num(get(P15_79649, NM(302), SITE(118889)))); })), Value(H7_79662)}; invoke(t187946, NM(120), SITE(118890), t187947, uint32_t(4)); }); });
} else {
{ double e_79663 = 0.0;
for (; (e_79663 < n3_79657); (e_79663 = (e_79663 + 1.0))) {
(void)({ const Value t187955 = c2_79655; ({ const Value t187956[] = {Value(({ Value t187963 = ({ const Value t187957 = P15_79649; ({ const Value t187958[] = {add(({ Value t187959 = add(a2_79650, Value(0.6)); add(t187959, Value((e_79663 * d_79658))); }), Value((d_79658 * 0.14)))}; invoke(t187957, NM(477), SITE(118891), t187958, uint32_t(1)); }); }); Jmin(num(t187963), num(({ const Value t187960 = P15_79649; ({ const Value t187961[] = {add(({ Value t187962 = add(a2_79650, Value(0.6)); add(t187962, Value((e_79663 * d_79658))); }), Value((d_79658 * 0.86)))}; invoke(t187960, NM(477), SITE(118892), t187961, uint32_t(1)); }); }))); })), v_79661, Value(((d_79658 * 0.72) * num(get(P15_79649, NM(302), SITE(118893))))), Value(H7_79662)}; invoke(t187955, NM(120), SITE(118894), t187956, uint32_t(4)); }); });
} }
}
(void)({ const Value t187964 = c2_79655; invoke(t187964, NM(204), SITE(118895), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 93315
Value w13101(const Call& c) { (void)c;     Value r4_79855 = c[0]; 
return (less(r4_79855, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79855, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_79855, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(542), Value(0.7), Value(2.8)}))));
}
// duster 93354
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value t_79873 = c[0]; 
double V5_79874 = 46.0; double L5_79875 = 190.0; double R6_79876 = 85.0; const Value t188254 = listOf(({ const Value t188253[] = {t_79873, Value(V5_79874), Value(L5_79875), Value(R6_79876)}; call(G.lap_2972, undefined, t188253, uint32_t(4)); })); Value x_79877 = element(t188254, 0.0); Value off3_79878 = element(t188254, 1.0); Value h4_79879 = element(t188254, 2.0); double up6_79881 = f13107(x_79877, L5_79875, R6_79876); double dir_79882 = (less(h4_79879, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1946), {x_79877, off3_79878, h4_79879, Value(up6_79881), Value((std::atan((f13107(add(x_79877, Value(dir_79882)), L5_79875, R6_79876) - up6_79881)) * std::fabs(num(h4_79879)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_79877))) / 14.0))))});
}
// function 93704
Value w13152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80153 = c.fn->held_()[0];  Value __80156 = c[0]; Value e_80157 = c[1]; 
return listed({Value(({ double t188915 = ((-26.0) + (num(e_80157) * 5.2)); (t188915 + (2.4 * num(({ const Value t188914[] = {s2_80153, e_80157}; call(G.hash_268, undefined, t188914, uint32_t(2)); })))); })), Value((9.0 + ({ double t188917 = (13.0 * num(({ const Value t188916[] = {s2_80153, e_80157, Value(1.0)}; call(G.hash_268, undefined, t188916, uint32_t(3)); }))); (t188917 * (1.0 - (std::fabs((num(e_80157) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t188918[] = {s2_80153, e_80157, Value(2.0)}; call(G.hash_268, undefined, t188918, uint32_t(3)); }))))), e_80157});
}
// castlepark 93888
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80277 = c[0]; Value i_80278 = c[1]; Value T6_80279 = c[2]; 
Value P15_80280 = ({ const Value t189235[] = {K2_80277, T6_80279}; call(G.kit3_2978, undefined, t189235, uint32_t(2)); }); Value W9_80281 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t189236 = P15_80280; ({ const Value t189237[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80281}; invoke(t189236, NM(476), SITE(119661), t189237, uint32_t(5)); }); });
(void)({ const Value t189238 = P15_80280; ({ const Value t189239[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80278, NM(492), SITE(119662))}; invoke(t189238, NM(569), SITE(119663), t189239, uint32_t(9)); }); });
for (Walk t189240(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t189240.next();) { const Value t189241 = listOf(t189240.now()); Value a2_80286 = element(t189241, 0.0); Value w_80287 = element(t189241, 1.0); Value h4_80288 = element(t189241, 2.0); Value q2_80289 = element(t189241, 3.0);
{
(void)({ const Value t189242 = P15_80280; ({ const Value t189243[] = {a2_80286, Value((-20.0)), w_80287, add(h4_80288, Value(20.0)), W9_80281}; invoke(t189242, NM(476), SITE(119664), t189243, uint32_t(5)); }); });
(void)({ const Value t189244 = P15_80280; ({ const Value t189245[] = {add(a2_80286, Value((num(w_80287) * 0.66))), Value(0.0), Value((num(w_80287) * 0.34)), h4_80288, Value(0.14)}; invoke(t189244, NM(566), SITE(119665), t189245, uint32_t(5)); }); });
(void)({ const Value t189246 = P15_80280; ({ const Value t189247[] = {add(a2_80286, Value((num(w_80287) * 0.3))), Value((num(h4_80288) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80287) * 0.4)), Value(4.0), add(get(i_80278, NM(492), SITE(119666)), a2_80286), made(SHAPE(513), {Value(1.0)})}; invoke(t189246, NM(569), SITE(119667), t189247, uint32_t(10)); }); });
(void)({ const Value t189248 = P15_80280; ({ const Value t189249[] = {Value((num(a2_80286) - 0.7)), Value((num(h4_80288) - 1.4)), add(w_80287, Value(1.4)), Value(1.6), W9_80281}; invoke(t189248, NM(476), SITE(119668), t189249, uint32_t(5)); }); });
(void)({ const Value t189250 = P15_80280; ({ const Value t189251[] = {listed({listed({Value((num(a2_80286) - 1.0)), h4_80288}), listed({add(a2_80286, Value((num(w_80287) / 2.0))), add(h4_80288, Value(17.0))}), listed({add(add(a2_80286, w_80287), Value(1.0)), h4_80288})}), q2_80289}; invoke(t189250, NM(562), SITE(119669), t189251, uint32_t(2)); }); });
(void)({ const Value t189252 = P15_80280; ({ const Value t189253[] = {listed({listed({a2_80286, Value(0.0)}), listed({a2_80286, h4_80288}), listed({add(a2_80286, w_80287), h4_80288}), listed({add(a2_80286, w_80287), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t189252, NM(567), SITE(119670), t189253, uint32_t(3)); }); });
}
}
Value l_80283 = Value(array()); Value s2_80284 = Value(array());
{ double a2_80291 = (-64.0);
for (; (a2_80291 <= 64.0); (void)(a2_80291 = (a2_80291 + 2.0))) {
(void)({ const Value t189255 = l_80283; ({ const Value t189256[] = {listed({Value(a2_80291), Value(f13171(a2_80291))})}; invoke(t189255, NM(2), SITE(119671), t189256, uint32_t(1)); }); });
} }
{ double a2_80292 = (-64.0);
for (; (a2_80292 <= 64.0); (void)(a2_80292 = (a2_80292 + 6.0))) {
(void)({ const Value t189258 = s2_80284; ({ const Value t189259[] = {listed({listed({Value(a2_80292), Value((-10.0))}), listed({Value(a2_80292), Value(f13171(a2_80292))})})}; invoke(t189258, NM(2), SITE(119672), t189259, uint32_t(1)); }); });
} }
(void)({ const Value t189260 = P15_80280; ({ const Value t189261[] = {s2_80284, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t189260, NM(210), SITE(119673), t189261, uint32_t(3)); }); });
(void)({ const Value t189262 = P15_80280; ({ const Value t189263[] = {listed({l_80283}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80280, NM(302), SITE(119674))))))}; invoke(t189262, NM(210), SITE(119675), t189263, uint32_t(3)); }); });
Value X_80285 = ({ const Value t189264[] = {K2_80277, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1163, undefined, t189264, uint32_t(5)); });
{ double e_80293 = 0.0;
for (; (e_80293 < 5.0); (e_80293 = (e_80293 + 1.0))) {
{
double a2_80294 = (num(X_80285) - (e_80293 * 2.6));
if ((std::fabs(a2_80294) < 63.0)) {
(void)({ const Value t189266 = P15_80280; ({ const Value t189267[] = {Value(a2_80294), Value((f13171(a2_80294) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t189266, NM(476), SITE(119676), t189267, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 94174
Value w13192(const Call& c) { (void)c;   const Value K2_80403 = c.fn->held_()[0]; const Value P15_80406 = c.fn->held_()[1];  const Value t189707 = listOf(c[0]); Value a2_80422 = element(t189707, 0.0); Value b_80423 = element(t189707, 1.0); Value e_80424 = c[1]; 
return ({ const Value t189708 = get(K2_80403, NM(186), SITE(119972)); const Value t189709 = element(t189708, (truthy(e_80424) ? TX(257) : TX(258))); ({ const Value t189710[] = {({ const Value t189711 = P15_80406; ({ const Value t189712[] = {a2_80422}; invoke(t189711, NM(477), SITE(119973), t189712, uint32_t(1)); }); }), ({ const Value t189713 = P15_80406; ({ const Value t189714[] = {b_80423}; invoke(t189713, NM(560), SITE(119974), t189714, uint32_t(1)); }); })}; call(t189709, t189708, t189710, uint32_t(2)); }); });
}
// function 98155
Value w13629(const Call& c) { (void)c;   const Value c2_82723 = c.fn->held_()[0];  const Value t194957 = listOf(c[0]); Value x_82732 = element(t194957, 0.0); Value y_82733 = element(t194957, 1.0); Value j_82734 = c[1]; 
return ({ const Value t194958 = c2_82723; const Value t194959 = element(t194958, (truthy(j_82734) ? TX(257) : TX(258))); ({ const Value t194960[] = {x_82732, y_82733}; call(t194959, t194958, t194960, uint32_t(2)); }); });
}
// bend4 98458
Value f13671(Value l_82952) { 
Value o_82953 = listed({element(l_82952, 0.0)});
const Value t195762 = listOf(element(l_82952, 0.0)); Value x_82954 = element(t195762, 0.0); Value y_82955 = element(t195762, 1.0);
for (Walk t195763(({ const Value t195765 = l_82952; ({ const Value t195766[] = {Value(1.0)}; invoke(t195765, NM(74), SITE(123567), t195766, uint32_t(1)); }); })); t195763.next();) { const Value t195764 = listOf(t195763.now()); Value a2_82956 = element(t195764, 0.0); Value b_82957 = element(t195764, 1.0); Value e_82958 = element(t195764, 2.0); Value g_82959 = element(t195764, 3.0);
{
{ double i_82960 = 1.0;
for (; (i_82960 < 7.0); (i_82960 = (i_82960 + 1.0))) {
{
double u_82961 = (i_82960 / 6.0); double w_82962 = (1.0 - u_82961);
(void)({ const Value t195768 = o_82953; ({ const Value t195769[] = {listed({Value(({ double t195771 = ({ double t195770 = ((w_82962 * w_82962) * num(x_82954)); (t195770 + (((2.0 * w_82962) * u_82961) * num(a2_82956))); }); (t195771 + ((u_82961 * u_82961) * num(e_82958))); })), Value(({ double t195773 = ({ double t195772 = ((w_82962 * w_82962) * num(y_82955)); (t195772 + (((2.0 * w_82962) * u_82961) * num(b_82957))); }); (t195773 + ((u_82961 * u_82961) * num(g_82959))); }))})}; invoke(t195768, NM(2), SITE(123568), t195769, uint32_t(1)); }); });
}
} }
(void)({ const Value t195774 = listed({e_82958, g_82959}); const Value t195775 = listOf(t195774); x_82954 = element(t195775, 0.0); y_82955 = element(t195775, 1.0); t195774; });
}
}
return o_82953;
}
// at9 98567
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82997 = c[0]; Value i_82998 = c[1]; Value T6_82999 = c[2]; Value t195851 = c[3]; if (t195851.undef()) t195851 = Value(0.0); Value a2_83000 = t195851; 
Value P15_83001 = ({ const Value t195852[] = {K2_82997, add(get(i_82998, NM(103), SITE(123624)), a2_83000), get(i_82998, NM(493), SITE(123625)), get(T6_82999, NM(49), SITE(123626))}; call(G.spot_3091, undefined, t195852, uint32_t(4)); });
(void)({ const double t195853 = 0.9; set(get(K2_82997, NM(186), SITE(123627)), NM(290), Value(t195853), SITE(123628)); t195853; });
(void)({ Value t195855 = get(K2_82997, NM(186), SITE(123630)); ({ const Value t195854 = get(T6_82999, NM(49), SITE(123629)); set(t195855, NM(289), t195854, SITE(123631)); t195854; }); });
return P15_83001;
}
// market 98991
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83296 = c[0]; Value i_83297 = c[1]; Value T6_83298 = c[2]; 
if (!truthy(({ const Value t196792[] = {K2_83296, i_83297, Value((-26.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196792, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83299 = ({ const Value t196793 = T6_83298; ({ const Value t196794[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t196793, NM(559), SITE(124313), t196794, uint32_t(1)); }); }); Value on14_83300 = ({ const Value t196795[] = {K2_83296, get(i_83297, NM(492), SITE(124314)), Value((-2.0))}; call(G.day10_3080, undefined, t196795, uint32_t(3)); }); Value nite_83301 = ({ const Value t196796[] = {K2_83296, get(i_83297, NM(492), SITE(124315))}; call(G.lamp4_3081, undefined, t196796, uint32_t(2)); });
for (Walk t196797(listed({Value((-23.0)), Value(24.0)})); t196797.next();) { Value a2_83302 = t196797.now();
(void)({ Value t196798 = add(get(i_83297, NM(103), SITE(124316)), a2_83302); Value t196799 = add(get(i_83297, NM(493), SITE(124317)), Value(1.0)); Value t196800 = add(get(i_83297, NM(492), SITE(124318)), a2_83302); f2980(K2_83296, TX(2176), t196798, t196799, Value(8.0), t196800, get(T6_83298, NM(559), SITE(124319)), undefined, undefined); });
}
{ Box* e_83303 = box(Value(0.0));
for (bool t196801 = false;; t196801 = true) { if (t196801) { e_83303 = box(e_83303->v); (e_83303->v = Value((num(e_83303->v) + 1.0)));
 } if (!less(e_83303->v, Value(7.0), 0)) break;
{
Value P15_83304 = ({ const Value t196802[] = {K2_83296, i_83297, T6_83298, Value(((-18.0) + (num(e_83303->v) * 5.6)))}; call(G.at9_3117, undefined, t196802, uint32_t(4)); }); double h4_83305 = (2.0 + (0.5 * num(({ const Value t196803 = T6_83298; ({ const Value t196804[] = {e_83303->v}; invoke(t196803, NM(61), SITE(124320), t196804, uint32_t(1)); }); })))); Value cl_83306 = ({ Value t196806 = G.STRONG_3088; element(t196806, Jmod(num(({ Value t196805 = get(i_83297, NM(492), SITE(124321)); add(t196805, Value((num(e_83303->v) * 4.0))); })), 9.0)); });
(void)({ const Value t196807 = P15_83304; ({ const Value t196808[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83305)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83305 + 0.2))})})}), wood5_83299, Value(Jmax(1.1, (0.08 * num(get(P15_83304, NM(302), SITE(124322))))))}; invoke(t196807, NM(210), SITE(124323), t196808, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83303->v)) & i32(1.0)))) {
{
Value l_83307 = listed({listed({Value((-2.6)), Value((h4_83305 - 0.1))}), listed({Value(0.0), Value((h4_83305 + 0.9))}), listed({Value(2.7), Value((h4_83305 + 0.1))})});
{ double q2_83308 = 6.0;
for (; (q2_83308 >= 0.0); (q2_83308 = (q2_83308 - 1.0))) {
(void)({ const Value t196810 = l_83307; ({ const Value t196811[] = {listed({Value(((-2.6) + (q2_83308 * 0.88))), Value(((h4_83305 - 0.3) + (truthy(double(i32(q2_83308) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t196810, NM(2), SITE(124324), t196811, uint32_t(1)); }); });
} }
(void)({ const Value t196812 = P15_83304; ({ const Value t196813[] = {l_83307, ({ const Value t196814 = T6_83298; ({ const Value t196815[] = {cl_83306}; invoke(t196814, NM(559), SITE(124325), t196815, uint32_t(1)); }); })}; invoke(t196812, NM(562), SITE(124326), t196813, uint32_t(2)); }); });
}
} else {
(void)({ const Value t196816 = P15_83304; ({ const Value t196817[] = {listed({listed({Value((-2.5)), Value((h4_83305 - 0.15))}), listed({Value((-2.3)), Value((h4_83305 + 0.15))}), listed({Value(2.4), Value((h4_83305 + 0.35))}), listed({Value(2.6), Value(h4_83305)})}), ({ const Value t196818 = T6_83298; ({ const Value t196819[] = {cl_83306}; invoke(t196818, NM(559), SITE(124327), t196819, uint32_t(1)); }); })}; invoke(t196816, NM(562), SITE(124328), t196817, uint32_t(2)); }); });
}
(void)({ const Value t196820[] = {K2_83296, on14_83300, Value(function(w13735, "", 0, {P15_83304, wood5_83299, T6_83298, Value(reinterpret_cast<uint64_t>(e_83303), 0)}, 2))}; call(G.show_3082, undefined, t196820, uint32_t(3)); });
if (less(nite_83301, Value(0.01), 1)) {
{
(void)({ const Value t196821 = P15_83304; ({ const Value t196822[] = {Value(0.0), Value((h4_83305 - 0.3)), Value(0.09), ({ const Value t196823 = K2_83296; ({ const Value t196824[] = {G.WARM13_3086, Value((0.95 * num(nite_83301)))}; invoke(t196823, NM(555), SITE(124329), t196824, uint32_t(2)); }); })}; invoke(t196821, NM(349), SITE(124330), t196822, uint32_t(4)); }); });
(void)({ const Value t196825[] = {K2_83296, ({ const Value t196826 = P15_83304; ({ const Value t196827[] = {Value(0.0)}; invoke(t196826, NM(477), SITE(124331), t196827, uint32_t(1)); }); }), ({ const Value t196828 = P15_83304; ({ const Value t196829[] = {Value((h4_83305 - 0.4))}; invoke(t196828, NM(560), SITE(124332), t196829, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83304, NM(302), SITE(124333))))), G.WARM13_3086, Value((0.4 * num(nite_83301)))}; call(G.glow2_2826, undefined, t196825, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t196830[] = {K2_83296, on14_83300, Value(function(w13736, "", 0, {K2_83296, i_83297}, 2))}; call(G.show_3082, undefined, t196830, uint32_t(3)); });
return undefined;
}
// function 99015
Value w13736(const Call& c) { (void)c;   const Value K2_83296 = c.fn->held_()[0]; const Value i_83297 = c.fn->held_()[1];   
{ double j_83311 = 0.0;
for (; (j_83311 < 15.0); (j_83311 = (j_83311 + 1.0))) {
{
double u_83312 = ({ double t196841 = (num(get(K2_83296, NM(502), SITE(124338))) * 0.05); (t196841 + (j_83311 * 1.3)); }); bool w_83313 = (Jmod(j_83311, 3.0) == 0.0); double X_83314 = (({ double t196842 = (num(get(i_83297, NM(103), SITE(124339))) - 19.0); (t196842 + (j_83311 * 2.6)); }) + (w_83313 ? (2.6 * std::sin(u_83312)) : 0.0));
(void)({ const Value t196843 = K2_83296; ({ const Value t196844[] = {Value(X_83314), Value(({ double t196845 = (num(get(i_83297, NM(493), SITE(124340))) - 1.2); (t196845 - (0.4 * Jmod(j_83311, 3.0))); })), ({ Obj* t196846 = object(6); copyInto(t196846, ({ const Value t196847 = K2_83296; ({ const Value t196848[] = {Value(Jmod(num(({ Value t196849 = get(i_83297, NM(492), SITE(124341)); add(t196849, Value(j_83311)); })), 97.0))}; invoke(t196847, NM(631), SITE(124342), t196848, uint32_t(1)); }); })); t196846->put(NM(370), Value(((std::cos(u_83312) > 0.0) ? 1.0 : (-1.0)))); t196846->put(NM(496), (w_83313 ? Value(((2.6 * std::sin(u_83312)) / 0.23)) : ({ 0.0; undefined; }))); t196846->put(NM(152), Value(((Jmod(j_83311, 6.0) == 5.0) ? 0.66 : 1.0))); t196846->put(NM(297), Value(((Jmod(j_83311, 4.0) == 1.0) ? 2.0 : 0.0))); t196846->put(NM(469), TX(2172)); Value{t196846}; })}; invoke(t196843, NM(505), SITE(124343), t196844, uint32_t(3)); }); });
}
} }
return undefined;
}
// cloth 100067
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83722 = c[0]; 
const Value t198078 = S44_83722; needObject(t198078); Value P15_83723 = get(t198078, NM(876), SITE(125120));
(void)({ const Value t198079 = P15_83723; ({ const Value t198080[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_83722, NM(53), SITE(125121)), get(S44_83722, NM(407), SITE(125122))}; invoke(t198079, NM(210), SITE(125123), t198080, uint32_t(3)); }); });
(void)({ const Value t198081 = S44_83722; ({ const Value t198082[] = {Value(function(w13823, "", 0, {S44_83722}, 2))}; invoke(t198081, NM(233), SITE(125124), t198082, uint32_t(1)); }); });
(void)({ const Value t198083[] = {S44_83722, Value(2.6)}; call(G.seller_3152, undefined, t198083, uint32_t(2)); });
(void)({ const Value t198084[] = {S44_83722, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3153, undefined, t198084, uint32_t(2)); });
(void)({ const Value t198085 = S44_83722; ({ const Value t198086[] = {Value(0.0), Value(2.3)}; invoke(t198085, NM(1664), SITE(125125), t198086, uint32_t(2)); }); });
return undefined;
}
// oranges 100295
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83831 = c[0]; 
const Value t198438 = S44_83831; needObject(t198438); Value P15_83832 = get(t198438, NM(876), SITE(125335)); Value mat5_83833 = get(t198438, NM(559), SITE(125336));
(void)({ const Value t198439 = P15_83832; ({ const Value t198440[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t198441[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_83833, undefined, t198441, uint32_t(1)); })}; invoke(t198439, NM(476), SITE(125337), t198440, uint32_t(5)); }); });
for (Walk t198442(listed({Value((-1.1)), Value(0.9)})); t198442.next();) { Value a2_83834 = t198442.now();
{
(void)({ const Value t198443 = P15_83832; ({ const Value t198444[] = {a2_83834, Value(0.36), Value(0.36), get(S44_83831, NM(190), SITE(125338)), Value(false)}; invoke(t198443, NM(349), SITE(125339), t198444, uint32_t(5)); }); });
(void)({ const Value t198445 = P15_83832; ({ const Value t198446[] = {a2_83834, Value(0.36), Value(0.28), ({ const Value t198447[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_83833, undefined, t198447, uint32_t(1)); }), Value(false)}; invoke(t198445, NM(349), SITE(125340), t198446, uint32_t(5)); }); });
}
}
(void)({ const Value t198448 = P15_83832; ({ const Value t198449[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_83831, NM(53), SITE(125341)), get(S44_83831, NM(407), SITE(125342))}; invoke(t198448, NM(210), SITE(125343), t198449, uint32_t(3)); }); });
(void)({ const Value t198450 = S44_83831; ({ const Value t198451[] = {Value(function(w13856, "", 0, {S44_83831}, 2))}; invoke(t198450, NM(233), SITE(125344), t198451, uint32_t(1)); }); });
(void)({ const Value t198452[] = {S44_83831, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198452, uint32_t(2)); });
(void)({ const Value t198453[] = {S44_83831, Value(0.0), ({ const Value t198454 = S44_83831; ({ const Value t198455[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198454, NM(1128), SITE(125345), t198455, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7677, undefined, t198453, uint32_t(4)); });
(void)({ const Value t198456 = S44_83831; ({ const Value t198457[] = {Value(0.0), Value(2.0)}; invoke(t198456, NM(1664), SITE(125346), t198457, uint32_t(2)); }); });
return undefined;
}
// nets 101976
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84584 = c[0]; Value i_84585 = c[1]; Value T6_84586 = c[2]; 
const Value t200196 = T6_84586; needObject(t200196); Value r4_84587 = get(t200196, NM(61), SITE(126316)); Value lev_84588 = ({ const Value t200203 = ({ Value t200198; t200198 = ({ const Value t200202 = get(({ Value t200201 = get(K2_84584, NM(646), SITE(126317)); element(t200201, get(({ const Value t200199 = get(K2_84584, NM(500), SITE(126318)); ({ const Value t200200[] = {get(i_84585, NM(103), SITE(126319)), Value(12.0)}; invoke(t200199, NM(81), SITE(126320), t200200, uint32_t(2)); }); }), NM(650), SITE(126321))); }), NM(701), SITE(126322)); if (t200202.none()) goto L200197; get(t200202, NM(702), SITE(126323)); }); L200197: t200198; }); !t200203.none() ? t200203 : Value(0.0); }); Value y_84589 = ({ const Value t200204 = K2_84584; ({ const Value t200205[] = {lev_84588, get(i_84585, NM(493), SITE(126324))}; invoke(t200204, NM(593), SITE(126325), t200205, uint32_t(2)); }); }); const Value t200206 = K2_84584; needObject(t200206); Value c2_84590 = get(t200206, NM(186), SITE(126326)); Value css12_84591 = get(t200206, NM(555), SITE(126327)); Value L5_84592 = get(t200206, NM(207), SITE(126328));
{ double j_84593 = 0.0;
for (; (j_84593 < 2.0); (j_84593 = (j_84593 + 1.0))) {
{
Value P15_84594 = ({ const Value t200208[] = {K2_84584, ({ Value t200210 = get(T6_84586, NM(477), SITE(126329)); add(t200210, Value(({ double t200209 = (j_84593 * 26.0); (t200209 * num(get(T6_84586, NM(302), SITE(126330)))); }))); }), y_84589, get(T6_84586, NM(302), SITE(126331)), get(T6_84586, NM(49), SITE(126332)), Value((truthy(j_84593) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t200208, uint32_t(6)); }); double lift6_84595 = (0.5 + (0.5 * std::sin(({ double t200213 = ({ double t200212 = (num(get(K2_84584, NM(502), SITE(126333))) * 0.13); (t200212 + (num(({ const Value t200211[] = {Value(1.0)}; call(r4_84587, undefined, t200211, uint32_t(1)); })) * 6.0)); }); (t200213 + (j_84593 * 2.0)); })))); double h4_84596 = (0.4 + (5.4 * num(({ const Value t200214[] = {Value(lift6_84595), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t200214, uint32_t(3)); })))); Value wood5_84597 = ({ const Value t200215 = T6_84586; ({ const Value t200216[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t200215, NM(559), SITE(126334), t200216, uint32_t(1)); }); });
(void)({ const double t200217 = 0.9; set(c2_84590, NM(290), Value(t200217), SITE(126335)); t200217; });
(void)({ const Value t200218 = P15_84594; ({ const Value t200219[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84596 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84597, Value(Jmax(1.1, (0.2 * num(get(T6_84586, NM(302), SITE(126336))))))}; invoke(t200218, NM(210), SITE(126337), t200219, uint32_t(3)); }); });
(void)({ const Value t200220 = P15_84594; ({ const Value t200221[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84597}; invoke(t200220, NM(476), SITE(126338), t200221, uint32_t(5)); }); });
(void)({ const Value t200222 = P15_84594; ({ const Value t200223[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t200224 = T6_84586; ({ const Value t200225[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t200224, NM(559), SITE(126339), t200225, uint32_t(1)); }); })}; invoke(t200222, NM(562), SITE(126340), t200223, uint32_t(2)); }); });
(void)({ const Value t200226 = P15_84594; ({ const Value t200227[] = {listed({listed({Value((-6.4)), Value((h4_84596 + 1.0))}), listed({Value((-4.0)), Value((h4_84596 + 5.4)), Value(0.0), Value((h4_84596 + 6.0))}), listed({Value(4.0), Value((h4_84596 + 5.4)), Value(6.4), Value((h4_84596 + 1.0))})}), null, wood5_84597}; invoke(t200226, NM(747), SITE(126341), t200227, uint32_t(3)); }); });
(void)({ const Value t200228 = P15_84594; ({ const Value t200229[] = {listed({listed({Value((-4.0)), Value((h4_84596 + 1.6))}), listed({Value((-2.0)), Value((h4_84596 + 5.0)), Value(0.0), Value((h4_84596 + 6.0))}), listed({Value(2.0), Value((h4_84596 + 5.0)), Value(4.0), Value((h4_84596 + 1.6))})}), null, wood5_84597}; invoke(t200228, NM(747), SITE(126342), t200229, uint32_t(3)); }); });
(void)({ const Value t200230 = P15_84594; ({ const Value t200231[] = {listed({listed({Value((-6.4)), Value((h4_84596 + 1.0))}), listed({Value(0.0), Value((h4_84596 - 2.4)), Value(6.4), Value((h4_84596 + 1.0))}), listed({Value(0.0), Value((h4_84596 + 0.4)), Value((-6.4)), Value((h4_84596 + 1.0))})}), ({ const Value t200232[] = {({ const Value t200233 = K2_84584; ({ const Value t200234[] = {get(L5_84592, NM(579), SITE(126343)), get(L5_84592, NM(49), SITE(126344)), Value(0.3)}; invoke(t200233, NM(556), SITE(126345), t200234, uint32_t(3)); }); }), Value(0.28)}; call(css12_84591, undefined, t200232, uint32_t(2)); })}; invoke(t200230, NM(747), SITE(126346), t200231, uint32_t(2)); }); });
if (less(get(T6_84586, NM(302), SITE(126347)), Value(1.6), 1)) {
{
Value l_84598 = Value(array());
{ double e_84599 = 1.0;
for (; (e_84599 < 8.0); (e_84599 = (e_84599 + 1.0))) {
(void)({ const Value t200236 = l_84598; ({ const Value t200237[] = {listed({listed({Value(((-6.4) + (e_84599 * 1.6))), Value(((h4_84596 + 0.8) - (std::sin(((e_84599 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84599 * 1.6))), Value(((h4_84596 + 1.0) - (std::sin(((e_84599 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t200236, NM(2), SITE(126348), t200237, uint32_t(1)); }); });
} }
(void)({ const Value t200238 = P15_84594; ({ const Value t200239[] = {l_84598, ({ const Value t200240[] = {get(K2_84584, NM(49), SITE(126349)), Value(0.3)}; call(css12_84591, undefined, t200240, uint32_t(2)); }), Value(0.6)}; invoke(t200238, NM(210), SITE(126350), t200239, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 102416
Value w14026(const Call& c) { (void)c;     Value a2_84918 = c[0]; 
return listed({listed({a2_84918, Value(0.0)}), listed({a2_84918, Value(2.3)})});
}
// top3 102820
double f14058(double a2_85233) { 
double u_85234 = ((a2_85233 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85234) * (1.0 - u_85234)));
}
// function 103924
Value w14100(const Call& c) { (void)c;   const Value K2_85447 = c.fn->held_()[0];  Value q2_85450 = c[0]; 
return Value(((equal(get(q2_85450, NM(83), SITE(127962)), TX(492)) && ({ double t202613 = (num(get(q2_85450, NM(103), SITE(127963))) - 700.0); less(Value(t202613), get(K2_85447, NM(103), SITE(127964)), 0); })) && ({ Value t202614 = add(get(q2_85450, NM(101), SITE(127965)), Value(700.0)); less(t202614, get(K2_85447, NM(103), SITE(127966)), 1); })));
}
// noviceride 104931
Value w14187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86183 = c[0]; Value q2_86184 = c[1]; Value T6_86185 = c[2]; 
double dir_86186 = (less(({ const Value t204935 = T6_86185; ({ const Value t204936[] = {Value(1.0)}; invoke(t204935, NM(61), SITE(129367), t204936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86187 = (Jmod((Jmod(({ double t204939 = (num(get(K2_86183, NM(502), SITE(129368))) * 0.7); (t204939 + (num(({ const Value t204937 = T6_86185; ({ const Value t204938[] = {Value(2.0)}; invoke(t204937, NM(61), SITE(129369), t204938, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86188 = get(T6_86185, NM(204), SITE(129370)); Value a2_86189 = get(get(K2_86183, NM(186), SITE(129371)), NM(30), SITE(129372));
(void)({ Value t204942 = get(K2_86183, NM(186), SITE(129373)); ({ const double t204941 = (num(a2_86189) * num(({ const Value t204940[] = {Value(std::fabs(u_86187)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t204940, uint32_t(3)); }))); set(t204942, NM(30), Value(t204941), SITE(129374)); t204941; }); });
{ double j_86190 = 0.0;
for (; (j_86190 < 3.0); (j_86190 = (j_86190 + 1.0))) {
{
Value X_86191 = ({ Value t204944 = get(q2_86184, NM(103), SITE(129375)); add(t204944, Value((dir_86186 * (u_86187 - (j_86190 * 4.0))))); }); const Value t204946 = listOf(({ const Value t204945[] = {K2_86183, X_86191, get(q2_86184, NM(493), SITE(129376))}; call(G.foot4_3225, undefined, t204945, uint32_t(3)); })); Value x_86192 = element(t204946, 0.0); Value y_86193 = element(t204946, 1.0); Value m3_86194 = element(t204946, 2.0); Value P15_86195 = ({ const Value t204947[] = {K2_86183, x_86192, y_86193, m3_86194, get(T6_86185, NM(190), SITE(129377)), Value(dir_86186)}; call(G.pen5_3174, undefined, t204947, uint32_t(6)); });
(void)({ const Value t204948 = K2_86183; ({ const Value t204949[] = {TX(1431), X_86191, get(q2_86184, NM(493), SITE(129378)), made(SHAPE(2096), {Value(dir_86186), Value(((u_86187 * 1.5) + j_86190)), ({ Value t204950 = listed({TX(1487), TX(12535), TX(13188)}); element(t204950, j_86190); }), ({ Value t204951 = get(K2_86183, NM(502), SITE(129379)); add(t204951, Value(j_86190)); }), Value(0.84)})}; invoke(t204948, NM(1152), SITE(129380), t204949, uint32_t(4)); }); });
(void)({ const Value t204952 = P15_86195; ({ const Value t204953[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t204954[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86188, undefined, t204954, uint32_t(1)); })}; invoke(t204952, NM(747), SITE(129381), t204953, uint32_t(2)); }); });
(void)({ const Value t204955 = P15_86195; ({ const Value t204956[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t204957[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86188, undefined, t204957, uint32_t(1)); })}; invoke(t204955, NM(562), SITE(129382), t204956, uint32_t(2)); }); });
(void)({ const Value t204958 = P15_86195; ({ const Value t204959[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t204960[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86188, undefined, t204960, uint32_t(1)); })}; invoke(t204958, NM(349), SITE(129383), t204959, uint32_t(4)); }); });
(void)({ const Value t204961 = P15_86195; ({ const Value t204962[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t204963[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86188, undefined, t204963, uint32_t(1)); })}; invoke(t204961, NM(562), SITE(129384), t204962, uint32_t(2)); }); });
(void)({ const Value t204964 = K2_86183; ({ const Value t204965[] = {Value((num(X_86191) - (dir_86186 * 0.9))), Value((num(get(q2_86184, NM(493), SITE(129385))) - 0.3)), ({ Obj* t204966 = object(3); copyInto(t204966, ({ const Value t204967 = K2_86183; ({ const Value t204968[] = {({ Value t204969 = get(q2_86184, NM(495), SITE(129386)); add(t204969, Value(j_86190)); })}; invoke(t204967, NM(631), SITE(129387), t204968, uint32_t(1)); }); })); t204966->put(NM(496), Value(((u_86187 * 4.2) + j_86190))); t204966->put(NM(370), Value(dir_86186)); Value{t204966}; })}; invoke(t204964, NM(505), SITE(129388), t204965, uint32_t(3)); }); });
(void)({ const Value t204970 = P15_86195; ({ const Value t204971[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86185, NM(190), SITE(129389)), Value(1.2)}; invoke(t204970, NM(210), SITE(129390), t204971, uint32_t(3)); }); });
(void)({ const Value t204972 = P15_86195; ({ const Value t204973[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t204974[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86188, undefined, t204974, uint32_t(1)); })}; invoke(t204972, NM(747), SITE(129391), t204973, uint32_t(2)); }); });
}
} }
{ double j_86196 = 0.0;
for (; (j_86196 < 3.0); (j_86196 = (j_86196 + 1.0))) {
{
(void)({ const Value t204976 = K2_86183; ({ const Value t204977[] = {({ Value t204978 = get(q2_86184, NM(103), SITE(129392)); add(t204978, Value((dir_86186 * ((u_86187 + 3.4) + (j_86196 * 1.2))))); }), get(q2_86184, NM(493), SITE(129393)), ({ Obj* t204979 = object(3); copyInto(t204979, ({ const Value t204980 = K2_86183; ({ const Value t204981[] = {({ Value t204982 = add(get(q2_86184, NM(495), SITE(129394)), Value(5.0)); add(t204982, Value(j_86196)); })}; invoke(t204980, NM(631), SITE(129395), t204981, uint32_t(1)); }); })); t204979->put(NM(496), Value(((u_86187 * 4.2) + j_86196))); t204979->put(NM(370), Value(dir_86186)); Value{t204979}; })}; invoke(t204976, NM(505), SITE(129396), t204977, uint32_t(3)); }); });
const Value t204985 = listOf(({ const Value t204983[] = {K2_86183, ({ Value t204984 = get(q2_86184, NM(103), SITE(129397)); add(t204984, Value((dir_86186 * ((u_86187 + 3.4) + (j_86196 * 1.2))))); }), get(q2_86184, NM(493), SITE(129398))}; call(G.foot4_3225, undefined, t204983, uint32_t(3)); })); Value x_86197 = element(t204985, 0.0); Value y_86198 = element(t204985, 1.0); Value m3_86199 = element(t204985, 2.0); Value P15_86200 = ({ const Value t204986[] = {K2_86183, x_86197, y_86198, m3_86199, get(T6_86185, NM(190), SITE(129399)), Value(dir_86186)}; call(G.pen5_3174, undefined, t204986, uint32_t(6)); });
if ((j_86196 < 2.0)) {
(void)({ const Value t204987 = P15_86200; ({ const Value t204988[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t204989[] = {(truthy(j_86196) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86188, undefined, t204989, uint32_t(1)); })}; invoke(t204987, NM(349), SITE(129400), t204988, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t204990 = a2_86189; set(get(K2_86183, NM(186), SITE(129401)), NM(30), t204990, SITE(129402)); t204990; });
return undefined;
}
// function 106312
Value w14299(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86927 = c.fn->held_()[0]; const Value q2_86928 = c.fn->held_()[1]; const double dir_86930 = num(c.fn->held_()[2]); const Value u_86931 = c.fn->held_()[3]; const double n3_86933 = num(c.fn->held_()[4]); const Value T6_86929 = c.fn->held_()[5]; const Value f3_86934 = c.fn->held_()[6];   
(void)({ Value t207047 = ({ Value t207046 = get(q2_86928, NM(103), SITE(130579)); add(t207046, Value((dir_86930 * num(add(u_86931, Value(3.0)))))); }); double t207048 = (num(get(q2_86928, NM(493), SITE(130580))) - 0.2); Value t207049 = get(q2_86928, NM(495), SITE(130581)); f3255(K2_86927, t207047, Value(t207048), t207049, Value(dir_86930), Value((num(u_86931) * 4.0))); });
{ double j_86935 = 0.0;
for (; (j_86935 < n3_86933); (j_86935 = (j_86935 + 1.0))) {
{
Value X_86936 = ({ Value t207051 = get(q2_86928, NM(103), SITE(130582)); add(t207051, Value((dir_86930 * (num(u_86931) - (j_86935 * 4.0))))); }); const Value t207053 = listOf(({ const Value t207052[] = {K2_86927, X_86936, get(q2_86928, NM(493), SITE(130583))}; call(G.foot4_3225, undefined, t207052, uint32_t(3)); })); Value x_86937 = element(t207053, 0.0); Value y_86938 = element(t207053, 1.0); Value m3_86939 = element(t207053, 2.0); Value P15_86940 = ({ const Value t207054[] = {K2_86927, x_86937, y_86938, m3_86939, get(T6_86929, NM(190), SITE(130584)), Value(dir_86930)}; call(G.pen5_3174, undefined, t207054, uint32_t(6)); });
(void)({ const Value t207055 = K2_86927; ({ const Value t207056[] = {TX(2167), X_86936, get(q2_86928, NM(493), SITE(130585)), made(SHAPE(2104), {Value(dir_86930), Value(({ double t207057 = (num(u_86931) * 1.2); (t207057 + j_86935); })), ({ Value t207058 = get(K2_86927, NM(502), SITE(130586)); add(t207058, Value(j_86935)); }), ({ Value t207060 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207060, Jmod(double(i32(num(({ double t207059 = j_86935; add(Value(t207059), get(q2_86928, NM(495), SITE(130587))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207055, NM(1152), SITE(130588), t207056, uint32_t(4)); }); });
(void)({ const Value t207061 = P15_86940; ({ const Value t207062[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207063[] = {({ Value t207064 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207064, Jmod(j_86935, 3.0)); })}; call(f3_86934, undefined, t207063, uint32_t(1)); })}; invoke(t207061, NM(747), SITE(130589), t207062, uint32_t(2)); }); });
(void)({ const Value t207065 = P15_86940; ({ const Value t207066[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207067[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_86934, undefined, t207067, uint32_t(1)); }), Value(1.0)}; invoke(t207065, NM(210), SITE(130590), t207066, uint32_t(3)); }); });
(void)({ const Value t207068 = P15_86940; ({ const Value t207069[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_86929, NM(190), SITE(130591)), Value(0.7)}; invoke(t207068, NM(210), SITE(130592), t207069, uint32_t(3)); }); });
}
} }
return undefined;
}
// capeGreen 106555
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value d_87181 = c[0]; 
return Value(({ Value t207530 = ({ const Value t207528[] = {d_87181, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t207528, uint32_t(3)); }); (num(t207530) * (1.0 - num(({ const Value t207529[] = {d_87181, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t207529, uint32_t(3)); })))); }));
}
// species 107501
Value w14375(const Call& c) { (void)c;     Value r4_87225 = c[0]; 
return (less(r4_87225, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87225, Value(0.78), 0) ? listed({TX(13190), Value(5.0), Value(11.0)}) : (less(r4_87225, Value(0.92), 0) ? listed({TX(2228), Value(2.0), Value(4.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))));
}
// function 113022
Value w14813(const Call& c) { (void)c;     Value __89670 = c[0]; Value e_89671 = c[1]; 
return listed({Value(((-66.0) + (num(e_89671) * 15.0))), Value((8.0 + (double(i32(num(e_89671)) & i32(1.0)) * 6.0)))});
}
// canetrain 113043
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89691 = c[0]; Value i_89692 = c[1]; Value T6_89693 = c[2]; 
Value P15_89694 = ({ const Value t214618[] = {K2_89691, T6_89693}; call(G.P04_3484, undefined, t214618, uint32_t(2)); }); const Value t214619 = T6_89693; needObject(t214619); Value mat5_89695 = get(t214619, NM(559), SITE(134982)); Value r4_89696 = get(t214619, NM(61), SITE(134983)); double E2_89697 = 260.0; double y_89698 = 1.5;
(void)({ const Value t214620 = P15_89694; ({ const Value t214621[] = {listed({listed({Value((-E2_89697)), Value(0.0)}), listed({Value(((-E2_89697) + 3.0)), Value((y_89698 - 0.3))}), listed({Value((E2_89697 - 3.0)), Value((y_89698 - 0.3))}), listed({Value(E2_89697), Value(0.0)})}), ({ const Value t214622[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_89695, undefined, t214622, uint32_t(1)); }), Value(false)}; invoke(t214620, NM(562), SITE(134984), t214621, uint32_t(3)); }); });
(void)({ const Value t214623 = P15_89694; ({ const Value t214624[] = {listed({listed({listed({Value(((-E2_89697) + 3.0)), Value((y_89698 - 0.1))}), listed({Value((E2_89697 - 3.0)), Value((y_89698 - 0.1))})})}), ({ const Value t214625[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_89695, undefined, t214625, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_89694, NM(302), SITE(134985))))))}; invoke(t214623, NM(210), SITE(134986), t214624, uint32_t(3)); }); });
double u_89699 = (58.0 + (88.0 * std::sin((num(({ Value t214627 = get(K2_89691, NM(502), SITE(134987)); add(t214627, Value((num(({ const Value t214626[] = {Value(1.0)}; call(r4_89696, undefined, t214626, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_89704 = 0.0;
for (; (e_89704 < 8.0); (e_89704 = (e_89704 + 1.0))) {
{
double a2_89705 = ((u_89699 - 15.0) - (e_89704 * 11.4));
(void)({ const Value t214629 = P15_89694; ({ const Value t214630[] = {Value((a2_89705 - 5.2)), Value((y_89698 + 0.8)), Value(10.4), Value(0.3), ({ const Value t214631[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_89695, undefined, t214631, uint32_t(1)); })}; invoke(t214629, NM(476), SITE(134988), t214630, uint32_t(5)); }); });
(void)({ const Value t214632 = P15_89694; ({ const Value t214633[] = {listed({listed({Value((a2_89705 - 5.1)), Value((y_89698 + 1.1))}), listed({Value((a2_89705 - 5.0)), Value((y_89698 + 3.6))}), listed({Value((a2_89705 - 2.0)), Value((y_89698 + 4.2))}), listed({Value((a2_89705 + 2.0)), Value((y_89698 + 4.0))}), listed({Value((a2_89705 + 5.0)), Value((y_89698 + 3.6))}), listed({Value((a2_89705 + 5.1)), Value((y_89698 + 1.1))})}), ({ const Value t214634[] = {(less(({ const Value t214635[] = {K2_89691}; call(G.season2_3488, undefined, t214635, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_89695, undefined, t214634, uint32_t(1)); })}; invoke(t214632, NM(562), SITE(134989), t214633, uint32_t(2)); }); });
(void)({ const Value t214636 = P15_89694; ({ const Value t214637[] = {({ Arr* t214638 = array(3); spread(t214638, ({ const Value t214639[] = {P15_89694, Value((a2_89705 - 5.1)), Value((a2_89705 + 5.1)), Value(7.0), Value((y_89698 + 1.1)), Value((y_89698 + 3.7))}; call(G.rows__3524, undefined, t214639, uint32_t(6)); })); t214638->push(listed({listed({Value((a2_89705 - 5.1)), Value((y_89698 + 3.7))}), listed({Value((a2_89705 + 5.1)), Value((y_89698 + 3.7))})})); t214638->push(listed({listed({Value((a2_89705 - 5.1)), Value((y_89698 + 2.4))}), listed({Value((a2_89705 + 5.1)), Value((y_89698 + 2.4))})})); Value{t214638}; }), ({ const Value t214640[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_89695, undefined, t214640, uint32_t(1)); }), Value(1.1)}; invoke(t214636, NM(210), SITE(134990), t214637, uint32_t(3)); }); });
for (Walk t214641(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t214641.next();) { Value x_89706 = t214641.now();
(void)f14816(add(Value(a2_89705), x_89706), MISSING, P15_89694, y_89698, mat5_89695);
}
}
} }
Value q2_89701 = ({ const Value t214642[] = {({ Value t214643 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t214643, Jmod(num(get(i_89692, NM(492), SITE(134991))), 3.0)); })}; call(mat5_89695, undefined, t214642, uint32_t(1)); });
(void)({ const Value t214644 = P15_89694; ({ const Value t214645[] = {Value((u_89699 - 8.4)), Value((y_89698 + 0.8)), Value(17.0), Value(0.5), ({ const Value t214646[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89695, undefined, t214646, uint32_t(1)); })}; invoke(t214644, NM(476), SITE(134992), t214645, uint32_t(5)); }); });
(void)({ const Value t214647 = P15_89694; ({ const Value t214648[] = {Value((u_89699 - 8.0)), Value((y_89698 + 1.3)), Value(10.6), Value(2.4), q2_89701}; invoke(t214647, NM(476), SITE(134993), t214648, uint32_t(5)); }); });
(void)({ const Value t214649 = P15_89694; ({ const Value t214650[] = {Value((u_89699 + 2.6)), Value((y_89698 + 1.3)), Value(3.0), Value(3.4), q2_89701}; invoke(t214649, NM(476), SITE(134994), t214650, uint32_t(5)); }); });
(void)({ const Value t214651 = P15_89694; ({ const Value t214652[] = {Value((u_89699 + 5.6)), Value((y_89698 + 1.3)), Value(2.8), Value(1.9), q2_89701}; invoke(t214651, NM(476), SITE(134995), t214652, uint32_t(5)); }); });
(void)({ const Value t214653 = P15_89694; ({ const Value t214654[] = {Value((u_89699 + 3.0)), Value((y_89698 + 3.0)), Value(2.2), Value(1.2), ({ const Value t214655[] = {K2_89691, Value(0.4)}; call(G.pane7_3173, undefined, t214655, uint32_t(2)); })}; invoke(t214653, NM(476), SITE(134996), t214654, uint32_t(5)); }); });
(void)({ const Value t214656 = P15_89694; ({ const Value t214657[] = {Value((u_89699 - 8.0)), Value((y_89698 + 2.2)), Value(10.6), Value(0.5), ({ const Value t214658[] = {G.CREAM5_3483}; call(mat5_89695, undefined, t214658, uint32_t(1)); }), Value(false)}; invoke(t214656, NM(476), SITE(134997), t214657, uint32_t(6)); }); });
for (Walk t214659(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t214659.next();) { Value x_89707 = t214659.now();
(void)f14816(add(Value(u_89699), x_89707), 0.5, P15_89694, y_89698, mat5_89695);
}
(void)({ const Value t214660[] = {K2_89691, P15_89694, listed({listed({Value((u_89699 + 8.6)), Value((y_89698 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214660, uint32_t(6)); });
{ double e_89708 = 0.0;
for (; (e_89708 < 3.0); (e_89708 = (e_89708 + 1.0))) {
{
Value v_89709 = ({ Value t214662 = get(K2_89691, NM(502), SITE(134998)); f417(t214662, 0.6, e_89708, Value(3.0), undefined); });
(void)({ Value t214668 = get(K2_89691, NM(186), SITE(134999)); Value t214669 = ({ const Value t214663 = P15_89694; ({ const Value t214664[] = {Value(((u_89699 - 2.0) - (num(v_89709) * 5.0)))}; invoke(t214663, NM(477), SITE(135000), t214664, uint32_t(1)); }); }); Value t214670 = ({ const Value t214665 = P15_89694; ({ const Value t214666[] = {Value(((y_89698 + 4.2) + (num(v_89709) * 2.0)))}; invoke(t214665, NM(560), SITE(135001), t214666, uint32_t(1)); }); }); double t214671 = ({ Value t214667 = add(Value(0.4), v_89709); (num(t214667) * num(get(P15_89694, NM(302), SITE(135002)))); }); Value t214672 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t214673 = (0.2 * (1.0 - num(v_89709))); f425(t214668, t214669, t214670, t214671, t214672, Value(t214673), Value(e_89708)); });
}
} }
return undefined;
}
// function 114993
Value w14988(const Call& c) { (void)c;   const Value x_90399 = c.fn->held_()[0]; const Value d_90401 = c.fn->held_()[1];  Value __90402 = c[0]; Value i_90403 = c[1]; 
return add(x_90399, Value((num(i_90403) * num(d_90401))));
}
// old 115958
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90936 = c[0]; Value w_90937 = c[1]; Value h4_90938 = c[2]; Value sd_90939 = c[3]; Value n3_90940 = c[4]; 
for (Walk t217434(listed({Value(0.0), Value(1.0)})); t217434.next();) { Value s2_90941 = t217434.now();
{
double W9_90943 = 7.0; double x_90944 = ((-7.1) + (num(s2_90941) * 7.15)); double H7_90945 = ({ double t217435 = (num(h4_90938) - 2.6); (t217435 - (num(f15096(1.0, sd_90939, s2_90941)) * 1.4)); }); Value wall6_90946 = ({ Value t217436 = G.PLASTER3_3654; element(t217436, std::floor((6.0 * num(f15096(2.0, sd_90939, s2_90941))))); }); Value roof6_90947 = ({ Value t217437 = G.ROOFS4_3655; element(t217437, std::floor((4.0 * num(f15096(3.0, sd_90939, s2_90941))))); }); bool timber2_90948 = less(f15096(4.0, sd_90939, s2_90941), Value(0.45), 0);
if (less(f15096(5.0, sd_90939, s2_90941), Value(0.55), 0)) {
(void)({ const Value t217438[] = {B14_90936, listed({listed({Value((x_90944 - 0.2)), Value(H7_90945)}), listed({Value((x_90944 + (W9_90943 / 2.0))), Value((H7_90945 + 3.6))}), listed({Value(((x_90944 + W9_90943) + 0.2)), Value(H7_90945)})}), roof6_90947}; call(G.tiles2_3653, undefined, t217438, uint32_t(3)); });
} else {
{
(void)({ const Value t217439 = B14_90936; ({ const Value t217440[] = {listed({listed({Value(x_90944), Value(H7_90945)}), listed({Value(x_90944), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + 1.1)), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + 1.1)), Value((H7_90945 + 2.0))}), listed({Value((x_90944 + 2.2)), Value((H7_90945 + 2.0))}), listed({Value((x_90944 + 2.2)), Value((H7_90945 + 3.0))}), listed({Value(((x_90944 + W9_90943) - 2.2)), Value((H7_90945 + 3.0))}), listed({Value(((x_90944 + W9_90943) - 2.2)), Value((H7_90945 + 2.0))}), listed({Value(((x_90944 + W9_90943) - 1.1)), Value((H7_90945 + 2.0))}), listed({Value(((x_90944 + W9_90943) - 1.1)), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + W9_90943)), Value((H7_90945 + 1.0))}), listed({Value((x_90944 + W9_90943)), Value(H7_90945)})}), wall6_90946}; invoke(t217439, NM(562), SITE(136577), t217440, uint32_t(2)); }); });
}
}
(void)({ const Value t217441 = B14_90936; ({ const Value t217442[] = {Value(x_90944), Value(0.0), Value(W9_90943), Value(H7_90945), wall6_90946}; invoke(t217441, NM(476), SITE(136578), t217442, uint32_t(5)); }); });
(void)({ const Value t217443[] = {B14_90936, Value(((x_90944 + (W9_90943 / 2.0)) - 0.55)), Value((H7_90945 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3624, Value(less(f15096(6.0, sd_90939, s2_90941), Value(0.5), 0))}; call(G.win2_3651, undefined, t217443, uint32_t(7)); });
double f3_90949 = Jmax(1.0, Jround(((H7_90945 - 3.6) / 2.9))); double hh_90950 = ((H7_90945 - 3.6) / f3_90949);
{ double i_90952 = 0.0;
for (; (i_90952 < f3_90949); (i_90952 = (i_90952 + 1.0))) {
{ double e_90953 = 0.0;
for (; (e_90953 < 3.0); (e_90953 = (e_90953 + 1.0))) {
{
double X_90954 = ((x_90944 + 0.75) + (e_90953 * 2.1)); double Y_90955 = (4.3 + (i_90952 * hh_90950));
(void)({ const Value t217446[] = {B14_90936, Value(X_90954), Value(Y_90955), Value(1.25), Value(1.5), G.WARM21_3624, Value(less(f15096(({ double t217447 = (20.0 + (i_90952 * 3.0)); (t217447 + e_90953); }), sd_90939, s2_90941), Value(0.62), 0))}; call(G.win2_3651, undefined, t217446, uint32_t(7)); });
if (!timber2_90948) {
for (Walk t217448(listed({Value((-0.55)), Value(1.32)})); t217448.next();) { Value q2_90956 = t217448.now();
(void)({ const Value t217449 = B14_90936; ({ const Value t217450[] = {add(Value(X_90954), q2_90956), Value((Y_90955 - 0.05)), Value(0.42), Value(1.6), ({ Value t217451 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t217451, std::floor((3.0 * num(f15096(7.0, sd_90939, s2_90941))))); }), Value(0.4)}; invoke(t217449, NM(476), SITE(136579), t217450, uint32_t(6)); }); });
}
}
if (less(f15096(({ double t217452 = (40.0 + (i_90952 * 3.0)); (t217452 + e_90953); }), sd_90939, s2_90941), Value(0.4), 0)) {
(void)({ const Value t217453 = B14_90936; ({ const Value t217454[] = {Value((X_90954 - 0.1)), Value((Y_90955 - 0.4)), Value(1.5), Value(0.45), add(sd_90939, Value(e_90953)), Value(1.3)}; invoke(t217453, NM(97), SITE(136580), t217454, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_90948) {
{
{ double i_90957 = 0.0;
for (; (i_90957 <= f3_90949); (i_90957 = (i_90957 + 1.0))) {
(void)({ const Value t217456 = B14_90936; ({ const Value t217457[] = {Value(x_90944), Value(((3.6 + (i_90957 * hh_90950)) - 0.1)), Value(W9_90943), Value(0.22), G.TIMBER_3656, Value(0.3)}; invoke(t217456, NM(476), SITE(136581), t217457, uint32_t(6)); }); });
} }
{ double e_90958 = 0.0;
for (; (e_90958 < 4.0); (e_90958 = (e_90958 + 1.0))) {
(void)({ const Value t217459 = B14_90936; ({ const Value t217460[] = {Value((x_90944 + (e_90958 * 2.27))), Value(3.6), Value(0.2), Value((H7_90945 - 3.6)), G.TIMBER_3656, Value(0.3)}; invoke(t217459, NM(476), SITE(136582), t217460, uint32_t(6)); }); });
} }
(void)({ const Value t217461 = B14_90936; ({ const Value t217462[] = {listed({listed({Value((x_90944 + 0.2)), Value(3.7)}), listed({Value((x_90944 + 2.0)), Value((3.6 + hh_90950))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217461, NM(49), SITE(136583), t217462, uint32_t(3)); }); });
(void)({ const Value t217463 = B14_90936; ({ const Value t217464[] = {listed({listed({Value(((x_90944 + W9_90943) - 0.2)), Value(3.7)}), listed({Value(((x_90944 + W9_90943) - 2.0)), Value((3.6 + hh_90950))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217463, NM(49), SITE(136584), t217464, uint32_t(3)); }); });
}
}
if (less(f15096(8.0, sd_90939, s2_90941), Value(0.5), 0)) {
{
(void)({ const Value t217465 = B14_90936; ({ const Value t217466[] = {Value(x_90944), Value(0.0), Value(W9_90943), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t217465, NM(476), SITE(136585), t217466, uint32_t(6)); }); });
{ double e_90959 = 0.0;
for (; (e_90959 < 3.0); (e_90959 = (e_90959 + 1.0))) {
{
double X_90960 = ((x_90944 + 0.5) + (e_90959 * 2.15));
(void)({ const Value t217468 = B14_90936; ({ const Value t217469[] = {listed({listed({Value(X_90960), Value(0.0)}), listed({Value(X_90960), Value(2.0)}), listed({Value(X_90960), Value(3.1), Value((X_90960 + 0.85)), Value(3.1)}), listed({Value((X_90960 + 1.7)), Value(3.1), Value((X_90960 + 1.7)), Value(2.0)}), listed({Value((X_90960 + 1.7)), Value(0.0)})}), ({ const Value t217470 = B14_90936; ({ const Value t217471[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t217470, NM(220), SITE(136586), t217471, uint32_t(3)); }); }), Value(0.6)}; invoke(t217468, NM(562), SITE(136587), t217469, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t217472 = B14_90936; ({ const Value t217473[] = {Value((x_90944 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t217474 = B14_90936; ({ const Value t217475[] = {G.WARM21_3624, Value(0.95), Value(0.45)}; invoke(t217474, NM(220), SITE(136588), t217475, uint32_t(3)); }); }), Value(0.7)}; invoke(t217472, NM(476), SITE(136589), t217473, uint32_t(6)); }); });
{ double e_90961 = 0.0;
for (; (e_90961 < 7.0); (e_90961 = (e_90961 + 1.0))) {
(void)({ const Value t217477 = B14_90936; ({ const Value t217478[] = {Value(((x_90944 + 0.7) + (e_90961 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15096((60.0 + e_90961), sd_90939, s2_90941))))), ({ const Value t217479[] = {B14_90936, ({ Value t217480 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t217480, Jmod(e_90961, 4.0)); })}; call(G.dim3_3650, undefined, t217479, uint32_t(2)); }), Value(0.0)}; invoke(t217477, NM(476), SITE(136590), t217478, uint32_t(6)); }); });
} }
(void)({ const Value t217481[] = {B14_90936, Value((x_90944 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3656}; call(G.door2_3652, undefined, t217481, uint32_t(5)); });
(void)({ const Value t217482 = B14_90936; ({ const Value t217483[] = {listed({listed({Value((x_90944 + 0.3)), Value(3.1)}), listed({Value((x_90944 + 0.1)), Value(2.6)}), listed({Value((x_90944 + 4.7)), Value(2.6)}), listed({Value((x_90944 + 4.5)), Value(3.1)})}), ({ Value t217484 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t217484, std::floor((3.0 * num(f15096(9.0, sd_90939, s2_90941))))); })}; invoke(t217482, NM(562), SITE(136591), t217483, uint32_t(2)); }); });
(void)({ const Value t217485 = B14_90936; ({ const Value t217486[] = {({ const Value t217487[] = {G.OLD2_3658, add(Value((num(n3_90940) * 2.0)), s2_90941)}; call(G.nameAt_3657, undefined, t217487, uint32_t(2)); }), Value((x_90944 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_90936, NM(126), SITE(136592))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t217485, NM(39), SITE(136593), t217486, uint32_t(5)); }); });
}
}
(void)({ const Value t217488 = B14_90936; ({ const Value t217489[] = {listed({listed({Value((x_90944 + 6.7)), Value(3.0)}), listed({Value((x_90944 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t217488, NM(49), SITE(136594), t217489, uint32_t(3)); }); });
(void)({ const Value t217490 = B14_90936; ({ const Value t217491[] = {Value((x_90944 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t217492 = B14_90936; ({ const Value t217493[] = {G.WARM21_3624, Value(1.0), Value(0.7)}; invoke(t217492, NM(220), SITE(136595), t217493, uint32_t(3)); }); }), Value(0.5)}; invoke(t217490, NM(476), SITE(136596), t217491, uint32_t(6)); }); });
if (truthy(get(B14_90936, NM(126), SITE(136597)))) {
(void)({ const Value t217494 = B14_90936; ({ const Value t217495[] = {Value((x_90944 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3624, Value(0.5)}; invoke(t217494, NM(524), SITE(136598), t217495, uint32_t(5)); }); });
}
}
}
return undefined;
}
// campus 115999
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90962 = c[0]; Value w_90963 = c[1]; Value h4_90964 = c[2]; Value sd_90965 = c[3]; Value n3_90966 = c[4]; 
double H7_90968 = Jmin(num(h4_90964), 12.5); Value brick2_90969 = ({ Value t217497 = (truthy(double(i32(num(n3_90966)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t217497, (less(f15098(1.0, sd_90965), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_90970 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_90971 = Jmod((Jmod(num(n3_90966), 7.0) + 7.0), 7.0); Value what_90972 = element(({ Value t217498 = G.FACULTY_3659; element(t217498, Jmod((Jmod(std::floor((num(n3_90966) / 7.0)), 3.0) + 3.0), 3.0)); }), t_90971);
(void)({ const Value t217499 = B14_90962; ({ const Value t217500[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_90968), brick2_90969}; invoke(t217499, NM(476), SITE(136599), t217500, uint32_t(5)); }); });
(void)({ const Value t217501 = B14_90962; ({ const Value t217502[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_90970}; invoke(t217501, NM(476), SITE(136600), t217502, uint32_t(5)); }); });
(void)({ const Value t217503 = B14_90962; ({ const Value t217504[] = {Value((-7.2)), Value((H7_90968 - 0.5)), Value(14.4), Value(0.5), stone3_90970}; invoke(t217503, NM(476), SITE(136601), t217504, uint32_t(5)); }); });
double f3_90973 = Jmax(1.0, Jround(((H7_90968 - 1.4) / 4.4))); double hh_90974 = ((H7_90968 - 1.6) / f3_90973);
{ double i_90976 = 0.0;
for (; (i_90976 < f3_90973); (i_90976 = (i_90976 + 1.0))) {
{ double e_90977 = 0.0;
for (; (e_90977 < 5.0); (e_90977 = (e_90977 + 1.0))) {
{
if (((e_90977 == 2.0) && !truthy(i_90976))) {
continue;
}
double X_90978 = ((-6.4) + (e_90977 * 2.85)); double Y_90979 = (1.3 + (i_90976 * hh_90974));
(void)({ const Value t217507 = B14_90962; ({ const Value t217508[] = {Value((X_90978 - 0.12)), Value((Y_90979 - 0.12)), Value(1.64), Value(((hh_90974 * 0.74) + 0.24)), stone3_90970, Value(0.2)}; invoke(t217507, NM(476), SITE(136602), t217508, uint32_t(6)); }); });
(void)({ const Value t217509 = B14_90962; ({ const Value t217510[] = {Value(X_90978), Value(Y_90979), Value(1.4), Value((hh_90974 * 0.74)), ({ const Value t217511 = B14_90962; ({ const Value t217512[] = {(truthy(Jmod(e_90977, 3.0)) ? G.WARM21_3624 : G.COOL2_3625), Value(0.95), Value(0.34)}; invoke(t217511, NM(220), SITE(136603), t217512, uint32_t(3)); }); }), Value(0.5)}; invoke(t217509, NM(476), SITE(136604), t217510, uint32_t(6)); }); });
(void)({ const Value t217513 = B14_90962; ({ const Value t217514[] = {listed({listed({Value((X_90978 + 0.7)), Value(Y_90979)}), listed({Value((X_90978 + 0.7)), Value((Y_90979 + (hh_90974 * 0.74)))})}), stone3_90970, Value(0.07)}; invoke(t217513, NM(49), SITE(136605), t217514, uint32_t(3)); }); });
(void)({ const Value t217515 = B14_90962; ({ const Value t217516[] = {listed({listed({Value(X_90978), Value((Y_90979 + (hh_90974 * 0.4)))}), listed({Value((X_90978 + 1.4)), Value((Y_90979 + (hh_90974 * 0.4)))})}), stone3_90970, Value(0.06)}; invoke(t217515, NM(49), SITE(136606), t217516, uint32_t(3)); }); });
if ((!truthy(t_90971) && !truthy(i_90976))) {
{ double k_90980 = 0.0;
for (; (k_90980 < 4.0); (k_90980 = (k_90980 + 1.0))) {
(void)({ const Value t217518 = B14_90962; ({ const Value t217519[] = {Value(((X_90978 + 0.08) + (k_90980 * 0.32))), Value((Y_90979 + 0.1)), Value(0.26), Value((hh_90974 * 0.28)), ({ const Value t217520[] = {B14_90962, ({ Value t217522 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t217522, double(i32(({ double t217521 = k_90980; (t217521 + e_90977); })) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217520, uint32_t(2)); }), Value(0.0)}; invoke(t217518, NM(476), SITE(136607), t217519, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t217523 = B14_90962; ({ const Value t217524[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_90970, Value(0.5)}; invoke(t217523, NM(562), SITE(136608), t217524, uint32_t(3)); }); });
(void)({ const Value t217525 = B14_90962; ({ const Value t217526[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_90970}; invoke(t217525, NM(476), SITE(136609), t217526, uint32_t(5)); }); });
for (Walk t217527(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t217527.next();) { Value x_90981 = t217527.now();
(void)({ const Value t217528 = B14_90962; ({ const Value t217529[] = {x_90981, Value(0.3), Value(0.24), Value(3.0), stone3_90970, Value(0.3)}; invoke(t217528, NM(476), SITE(136610), t217529, uint32_t(6)); }); });
}
(void)({ const Value t217530 = B14_90962; ({ const Value t217531[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t217530, NM(476), SITE(136611), t217531, uint32_t(6)); }); });
(void)({ const Value t217532 = B14_90962; ({ const Value t217533[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_90970}; invoke(t217532, NM(476), SITE(136612), t217533, uint32_t(5)); }); });
(void)({ const Value t217534 = B14_90962; ({ const Value t217535[] = {what_90972, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_90962, NM(126), SITE(136613))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t217534, NM(39), SITE(136614), t217535, uint32_t(5)); }); });
if (less(f15098(3.0, sd_90965), Value(0.5), 0)) {
{ double y_90982 = 0.0;
for (; (y_90982 < (H7_90968 * 0.8)); (void)(y_90982 = (y_90982 + 0.62))) {
(void)({ const Value t217537 = B14_90962; ({ const Value t217538[] = {Value((-7.1)), Value(y_90982), Value((1.1 + ({ double t217540 = (1.5 * num(({ const Value t217539[] = {sd_90965, Value(77.0), Value(double(i32((y_90982 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t217539, uint32_t(3)); }))); (t217540 * (1.0 - (y_90982 / H7_90968))); }))), Value(0.8), add(sd_90965, Value((y_90982 > 3.0))), Value(1.6)}; invoke(t217537, NM(97), SITE(136615), t217538, uint32_t(6)); }); });
} }
}
if ((t_90971 == 4.0)) {
{
(void)({ const Value t217541 = B14_90962; ({ const Value t217542[] = {Value((-2.6)), Value(H7_90968), Value(5.2), Value(0.8), stone3_90970}; invoke(t217541, NM(476), SITE(136616), t217542, uint32_t(5)); }); });
(void)({ const Value t217543 = B14_90962; ({ const Value t217544[] = {listed({listed({Value((-2.6)), Value((H7_90968 + 0.8))}), listed({Value((-2.6)), Value((H7_90968 + 3.6)), Value(0.0), Value((H7_90968 + 3.6))}), listed({Value(2.6), Value((H7_90968 + 3.6)), Value(2.6), Value((H7_90968 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t217543, NM(562), SITE(136617), t217544, uint32_t(2)); }); });
(void)({ const Value t217545 = B14_90962; ({ const Value t217546[] = {listed({listed({Value(0.3), Value((H7_90968 + 0.8))}), listed({Value(0.4), Value((H7_90968 + 3.1))}), listed({Value(1.1), Value((H7_90968 + 2.8))}), listed({Value(1.1), Value((H7_90968 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t217545, NM(562), SITE(136618), t217546, uint32_t(3)); }); });
(void)({ const Value t217547 = B14_90962; ({ const Value t217548[] = {listed({listed({Value(0.7), Value((H7_90968 + 1.4))}), listed({Value(1.9), Value((H7_90968 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t217547, NM(49), SITE(136619), t217548, uint32_t(3)); }); });
}
} else {
if ((t_90971 == 6.0)) {
{
(void)({ const Value t217549 = B14_90962; ({ const Value t217550[] = {listed({listed({Value((-4.0)), Value(H7_90968)}), listed({Value((-4.0)), Value((H7_90968 + 1.6))}), listed({Value(0.0), Value((H7_90968 + 2.8))}), listed({Value(4.0), Value((H7_90968 + 1.6))}), listed({Value(4.0), Value(H7_90968)})}), ({ const Value t217551 = B14_90962; ({ const Value t217552[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t217551, NM(220), SITE(136620), t217552, uint32_t(3)); }); }), Value(0.6)}; invoke(t217549, NM(562), SITE(136621), t217550, uint32_t(3)); }); });
(void)({ const Value t217553 = B14_90962; ({ const Value t217554[] = {Value((-3.6)), Value(H7_90968), Value(7.2), Value(1.4), sd_90965, Value(1.2)}; invoke(t217553, NM(97), SITE(136622), t217554, uint32_t(6)); }); });
}
} else {
(void)({ const Value t217555 = B14_90962; ({ const Value t217556[] = {Value((-7.0)), Value(H7_90968), Value(14.0), Value(0.9), sd_90965, Value(0.7)}; invoke(t217555, NM(97), SITE(136623), t217556, uint32_t(6)); }); });
}
}
return undefined;
}
// lampDay 116721
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91300 = c[0]; 
return Value(({ Value t218385 = ({ const Value t218383[] = {h4_91300, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t218383, uint32_t(3)); }); (num(t218385) * (1.0 - num(({ const Value t218384[] = {h4_91300, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t218384, uint32_t(3)); })))); }));
}
// lonesuit 119923
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91906 = c[0]; Value q2_91907 = c[1]; 
(void)({ const Value t219802[] = {K2_91906, get(q2_91907, NM(103), SITE(137981)), get(q2_91907, NM(493), SITE(137982)), made(SHAPE(2187), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3847, 1.0)})}; call(G.who_3848, undefined, t219802, uint32_t(4)); });
return undefined;
}
// H7 120923
double f15401(double x_92265, double W9_92261) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t220847[] = {Value(x_92265), Value(((-W9_92261) * 0.2)), Value(W9_92261)}; call(G.ease_267, undefined, t220847, uint32_t(3)); })), 1.6)));
}
// function 121492
Value w15455(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_92613 = c.fn->held_()[0];  Value X_92614 = c[0]; Value z_92615 = c[1]; Value base11_92616 = c[2]; Value k_92617 = c[3]; Value sd_92618 = c[4]; Value w_92619 = c[5]; 
Value h4_92620 = ({ const Value t221700[] = {X_92614, z_92615, base11_92616, k_92617, sd_92618}; call(f3_92613, undefined, t221700, uint32_t(5)); });
if (!truthy(w_92619)) {
return h4_92620;
}
Value q2_92621 = (less(z_92615, Value(2400.0), 0) ? ({ const Value t221701[] = {w_92619, X_92614, ((equal(k_92617, Value(706.0)) || equal(k_92617, Value(711.0))) ? Value((63.7 - num(z_92615))) : z_92615)}; call(G.levelled_3618, undefined, t221701, uint32_t(3)); }) : Value(0.0));
if (less(q2_92621, Value(0.0), 1)) {
(void)(h4_92620 = ({ const Value t221702[] = {h4_92620, Value((num(base11_92616) - 0.35)), q2_92621}; call(G.mix3_265, undefined, t221702, uint32_t(3)); }));
}
Value m3_92622 = ({ const Value t221703[] = {w_92619, X_92614}; call(G.massifAt_3619, undefined, t221703, uint32_t(2)); });
if (less(m3_92622, Value(0.0), 1)) {
{
Value t_92623 = ({ const Value t221704[] = {w_92619, X_92614}; call(G.underAt_3606, undefined, t221704, uint32_t(2)); }); double d_92624 = (truthy(t_92623) ? ({ double t221705 = (num(X_92614) - num(get(t_92623, NM(103), SITE(139086)))); Jmin(t221705, (num(get(t_92623, NM(101), SITE(139087))) - num(X_92614))); }) : ((-1400.0) * (1.0 - num(m3_92622)))); double u_92625 = ((d_92624 + ({ double t221707 = (num(z_92615) - 34.0); (t221707 * (0.7 + (0.5 * num(({ const Value t221706[] = {sd_92618, Value(1810.0), add(Value((num(X_92614) / 700.0)), z_92615)}; call(G.noise_269, undefined, t221706, uint32_t(3)); }))))); })) - 14.0);
if ((u_92625 > 0.0)) {
(void)(h4_92620 = Value(({ Value t221713 = h4_92620; Jmax(num(t221713), num(add(base11_92616, Value(({ double t221712 = (num(({ const Value t221708[] = {m3_92622, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t221708, uint32_t(3)); })) * Jmin((u_92625 * 0.82), (240.0 + (Jmin(num(z_92615), 1800.0) * 0.42)))); (t221712 * ({ double t221711 = (0.8 + (0.3 * num(({ const Value t221709[] = {sd_92618, add(k_92617, Value(1820.0)), Value((num(X_92614) / ((num(z_92615) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t221709, uint32_t(3)); })))); (t221711 + (0.08 * num(({ const Value t221710[] = {sd_92618, add(k_92617, Value(1821.0)), Value((num(X_92614) / ((num(z_92615) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t221710, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_92620;
}
// species 121505
Value w15456(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// soft6 121817
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92711 = c[0]; Value r4_92712 = c[1]; Value q2_92713 = c[2]; Value a2_92714 = c[3]; 
Value key7_92715 = ({ const Value t221829 = ({ const Value t221827 = q2_92713; ({ const Value t221828[] = {Value(function(w15495, "", 1, {}, 2))}; invoke(t221827, NM(16), SITE(139148), t221828, uint32_t(1)); }); }); invoke(t221829, NM(17), SITE(139149), nullptr, uint32_t(0)); });
Value t_92716 = ({ const Value t221830 = G.SOFT4_3907; ({ const Value t221831[] = {key7_92715}; invoke(t221830, NM(75), SITE(139150), t221831, uint32_t(1)); }); });
if (({ Value t221832 = t_92716; equal(t221832, ({ 0.0; undefined; })); })) {
{
(void)(t_92716 = null);
Value o_92720 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t221833 = global(NM(5), SITE(139151)); ({ const Value t221834[] = {TX(19)}; invoke(t221833, NM(41), SITE(139152), t221834, uint32_t(1)); }); }));
if (truthy(o_92720)) {
{
(void)({ const double t221836 = ({ const double t221835 = 48.0; set(o_92720, NM(42), Value(t221835), SITE(139153)); t221835; }); set(o_92720, NM(29), Value(t221836), SITE(139154)); t221836; });
Value g2_92721 = ({ Value t221838; t221838 = ({ const Value t221839 = o_92720; const Value t221840 = get(t221839, NM(43), SITE(139155)); if (t221840.none()) goto L221837; ({ const Value t221841[] = {TX(20)}; call(t221840, t221839, t221841, uint32_t(1)); }); }); L221837: t221838; }); Value l_92722 = ({ Value t221843; t221843 = ({ const Value t221844 = g2_92721; if (t221844.none()) goto L221842; const Value t221845 = get(t221844, NM(44), SITE(139156)); if (t221845.none()) goto L221842; ({ const Value t221846[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t221845, t221844, t221846, uint32_t(6)); }); }); L221842: t221843; });
if (truthy(({ const Value t221850 = ({ Value t221848; t221848 = ({ const Value t221849 = l_92722; if (t221849.none()) goto L221847; get(t221849, NM(45), SITE(139157)); }); L221847: t221848; }); !truthy(t221850) ? t221850 : get(get(K2_92711, NM(186), SITE(139158)), NM(3245), SITE(139159)); }))) {
{
for (Walk t221851(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t221851.next();) { const Value t221852 = listOf(t221851.now()); Value u_92723 = element(t221852, 0.0); Value v_92724 = element(t221852, 1.0);
(void)({ const Value t221853 = l_92722; ({ const Value t221854[] = {u_92723, ({ const Value t221855 = K2_92711; ({ const Value t221856[] = {q2_92713, v_92724}; invoke(t221855, NM(555), SITE(139160), t221856, uint32_t(2)); }); })}; invoke(t221853, NM(45), SITE(139161), t221854, uint32_t(2)); }); });
}
(void)({ const Value t221857 = l_92722; set(g2_92721, NM(27), t221857, SITE(139162)); t221857; });
(void)({ const Value t221858 = g2_92721; ({ const Value t221859[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t221858, NM(46), SITE(139163), t221859, uint32_t(4)); }); });
(void)(t_92716 = o_92720);
(void)({ const double t221860 = 1.0; set(t_92716, NM(189), Value(t221860), SITE(139164)); t221860; });
}
}
}
}
if (less(get(G.SOFT4_3907, NM(111), SITE(139165)), Value(60.0), 1)) {
(void)({ const Value t221861 = G.SOFT4_3907; invoke(t221861, NM(530), SITE(139166), nullptr, uint32_t(0)); });
}
(void)({ const Value t221862 = G.SOFT4_3907; ({ const Value t221863[] = {key7_92715, t_92716}; invoke(t221862, NM(76), SITE(139167), t221863, uint32_t(2)); }); });
}
}
if (!truthy(t_92716)) {
return ({ const Value t221864[] = {K2_92711, Value(0.0), Value(0.0), r4_92712, q2_92713, a2_92714}; call(G.glow3_3175, undefined, t221864, uint32_t(6)); });
}
const Value t221865 = K2_92711; needObject(t221865); Value c2_92717 = get(t221865, NM(186), SITE(139168)); Value g_92718 = get(c2_92717, NM(30), SITE(139169));
(void)({ const double t221866 = (num(g_92718) * Jmin(1.0, num(a2_92714))); set(c2_92717, NM(30), Value(t221866), SITE(139170)); t221866; });
(void)({ const Value t221867 = c2_92717; ({ const Value t221868[] = {t_92716, Value((-num(r4_92712))), Value((-num(r4_92712))), Value((2.0 * num(r4_92712))), Value((2.0 * num(r4_92712)))}; invoke(t221867, NM(47), SITE(139171), t221868, uint32_t(5)); }); });
(void)({ const Value t221869 = g_92718; set(c2_92717, NM(30), t221869, SITE(139172)); t221869; });
return undefined;
}
// matsu 121989
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92898 = c[0]; 
double b_92899 = ((num(({ const Value t222181[] = {s2_92898, Value(1.0)}; call(G.hash_268, undefined, t222181, uint32_t(2)); })) - 0.5) * 0.5); Value m3_92901 = Value(array()); Value bark2_92902 = Value(array());
{ double i_92906 = 0.0;
for (; (i_92906 <= 8.0); (i_92906 = (i_92906 + 1.0))) {
(void)({ const Value t222183 = bark2_92902; ({ const Value t222184[] = {listed({Value(({ double t222185 = f15518(((i_92906 / 8.0) * 0.86), b_92899, s2_92898); (t222185 - (0.03 * (1.0 - (i_92906 / 11.0)))); })), Value(((i_92906 / 8.0) * 0.86))})}; invoke(t222183, NM(2), SITE(139325), t222184, uint32_t(1)); }); });
} }
{ double i_92907 = 8.0;
for (; (i_92907 >= 0.0); (i_92907 = (i_92907 - 1.0))) {
(void)({ const Value t222187 = bark2_92902; ({ const Value t222188[] = {listed({Value(({ double t222189 = f15518(((i_92907 / 8.0) * 0.86), b_92899, s2_92898); (t222189 + (0.03 * (1.0 - (i_92907 / 11.0)))); })), Value(((i_92907 / 8.0) * 0.86))})}; invoke(t222187, NM(2), SITE(139326), t222188, uint32_t(1)); }); });
} }
(void)({ const Value t222190 = m3_92901; ({ const Value t222191[] = {bark2_92902}; invoke(t222190, NM(2), SITE(139327), t222191, uint32_t(1)); }); });
double n3_92903 = 6.0;
{ double i_92908 = 0.0;
for (; (i_92908 < n3_92903); (i_92908 = (i_92908 + 1.0))) {
{
double u_92909 = (0.4 + ((0.56 * i_92908) / (n3_92903 - 1.0))); double d_92910 = (truthy(double(i32(i_92908) & i32(1.0))) ? 1.0 : (-1.0)); double w_92911 = ((0.27 * (1.15 - u_92909)) + 0.1); double x_92912 = ({ double t222193 = f15518((u_92909 * 0.86), b_92899, s2_92898); (t222193 + (((d_92910 * w_92911) * 0.72) * ((i_92908 == (n3_92903 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222194 = m3_92901; ({ const Value t222195[] = {({ const Value t222196[] = {Value(f15518((u_92909 * 0.8), b_92899, s2_92898)), Value((u_92909 * 0.8)), Value(x_92912), Value((u_92909 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3184, undefined, t222196, uint32_t(6)); }), ({ const Value t222197[] = {Value(({ double t222198 = (num(s2_92898) * 11.0); (t222198 + i_92908); })), Value(x_92912), Value((u_92909 * 0.97)), Value(w_92911), Value((0.05 + (0.016 * num(({ const Value t222199[] = {s2_92898, Value(i_92908)}; call(G.hash_268, undefined, t222199, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3187, undefined, t222197, uint32_t(7)); }), ({ const Value t222200[] = {Value(({ double t222201 = (num(s2_92898) * 5.0); (t222201 + i_92908); })), Value((x_92912 + ((d_92910 * w_92911) * 0.2))), Value(((u_92909 * 0.97) + 0.035)), Value((w_92911 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3187, undefined, t222200, uint32_t(7)); })}; invoke(t222194, NM(2), SITE(139328), t222195, uint32_t(3)); }); });
}
} }
Value g_92904 = ({ const Value t222202[] = {m3_92901}; call(G.many3_3183, undefined, t222202, uint32_t(1)); });
(void)({ const Value t222203 = bark2_92902; set(g_92904, NM(52), t222203, SITE(139329)); t222203; });
(void)({ const double t222204 = 20.0; set(g_92904, NM(56), Value(t222204), SITE(139330)); t222204; });
(void)({ const Value t222205 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15518(0.3, b_92899, s2_92898) - 0.02)), Value(0.3)}), listed({Value((f15518(0.4, b_92899, s2_92898) - 0.34)), Value(0.42)}), listed({Value((f15518(0.6, b_92899, s2_92898) - 0.1)), Value(0.56)}), listed({Value((f15518(0.6, b_92899, s2_92898) - 0.26)), Value(0.68)}), listed({Value((f15518(0.8, b_92899, s2_92898) - 0.2)), Value(0.88)}), listed({Value(f15518(0.86, b_92899, s2_92898)), Value(1.0)}), listed({Value((f15518(0.8, b_92899, s2_92898) + 0.22)), Value(0.86)}), listed({Value((f15518(0.7, b_92899, s2_92898) + 0.06)), Value(0.72)}), listed({Value((f15518(0.6, b_92899, s2_92898) + 0.32)), Value(0.6)}), listed({Value((f15518(0.4, b_92899, s2_92898) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_92904, NM(57), t222205, SITE(139331)); t222205; });
return g_92904;
}
// function 122005
Value w15520(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_92915 = c.fn->held_()[0]; const Value n3_92913 = c.fn->held_()[1]; const Value wide4_92914 = c.fn->held_()[2]; const Value lay5_92919 = c.fn->held_()[3]; const Value high4_92916 = c.fn->held_()[4]; const Value rx_92917 = c.fn->held_()[5]; const Value ry_92918 = c.fn->held_()[6];  Value s2_92920 = c[0]; 
Value fork3_92921 = add(low9_92915, Value(0.06)); Value m3_92922 = listed({({ const Value t222207[] = {Value(0.0), Value(0.0), Value(0.0), fork3_92921, Value(0.03), Value(0.022)}; call(G.stick3_3184, undefined, t222207, uint32_t(6)); })}); Value bark2_92923 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_92921}), listed({Value((-0.008)), add(fork3_92921, Value(0.1))}), listed({Value(0.008), add(fork3_92921, Value(0.1))}), listed({Value(0.022), fork3_92921}), listed({Value(0.034), Value(0.0)})});
{ double i_92926 = 0.0;
for (; less(Value(i_92926), n3_92913, 0); (i_92926 = (i_92926 + 1.0))) {
{
Value a2_92927 = add(Value((i_92926 * 2.4)), s2_92920); double q2_92928 = std::sqrt(((i_92926 + 0.5) / num(n3_92913))); double x_92929 = ({ double t222209 = ((std::cos(num(a2_92927)) * num(wide4_92914)) * q2_92928); (t222209 * (truthy(lay5_92919) ? 1.0 : 0.92)); }); Value y_92930 = ({ const Value t222210[] = {add(low9_92915, Value(0.1)), high4_92916, Value((0.5 + ((0.5 * std::sin(num(a2_92927))) * q2_92928)))}; call(G.mix3_265, undefined, t222210, uint32_t(3)); });
(void)({ const Value t222211 = m3_92922; ({ const Value t222212[] = {({ const Value t222213[] = {Value(({ double t222214 = (num(s2_92920) * 13.0); (t222214 + i_92926); })), Value(x_92929), y_92930, Value((num(rx_92917) * (0.8 + (0.5 * num(({ const Value t222215[] = {s2_92920, Value(i_92926)}; call(G.hash_268, undefined, t222215, uint32_t(2)); })))))), Value((num(ry_92918) * (0.8 + (0.5 * num(({ const Value t222216[] = {s2_92920, Value(i_92926), Value(2.0)}; call(G.hash_268, undefined, t222216, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3187, undefined, t222213, uint32_t(7)); })}; invoke(t222211, NM(2), SITE(139332), t222212, uint32_t(1)); }); });
}
} }
{ double i_92931 = 0.0;
for (; (i_92931 < 5.0); (i_92931 = (i_92931 + 1.0))) {
{
double x_92932 = (((((i_92931 / 4.0) * 2.0) - 1.0) * num(wide4_92914)) * 0.62);
(void)({ const Value t222218 = m3_92922; ({ const Value t222219[] = {({ const Value t222220[] = {Value(0.0), Value((num(low9_92915) * 0.8)), Value(x_92932), ({ const Value t222221[] = {low9_92915, high4_92916, Value(0.5)}; call(G.mix3_265, undefined, t222221, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3184, undefined, t222220, uint32_t(6)); })}; invoke(t222218, NM(2), SITE(139333), t222219, uint32_t(1)); }); });
}
} }
Value g_92924 = ({ const Value t222222[] = {m3_92922}; call(G.many3_3183, undefined, t222222, uint32_t(1)); }); Value f3_92925 = Value(array());
{ double i_92933 = 0.0;
for (; (i_92933 <= 14.0); (i_92933 = (i_92933 + 1.0))) {
{
double a2_92934 = ((-0.25) + (((M_PI + 0.5) * i_92933) / 14.0));
(void)({ const Value t222224 = f3_92925; ({ const Value t222225[] = {listed({Value(({ double t222227 = (std::cos(a2_92934) * num(add(wide4_92914, Value((num(rx_92917) * 0.6))))); (t222227 * (1.0 - (0.1 * num(({ const Value t222226[] = {s2_92920, Value(i_92933), Value(5.0)}; call(G.hash_268, undefined, t222226, uint32_t(3)); }))))); })), Value(({ double t222230 = (num(add(low9_92915, high4_92916)) / 2.0); (t222230 + ({ double t222229 = (std::sin(a2_92934) * num(add(Value(((num(high4_92916) - num(low9_92915)) / 2.0)), ry_92918))); (t222229 * (1.0 - (0.08 * num(({ const Value t222228[] = {s2_92920, Value(i_92933), Value(6.0)}; call(G.hash_268, undefined, t222228, uint32_t(3)); }))))); })); }))})}; invoke(t222224, NM(2), SITE(139334), t222225, uint32_t(1)); }); });
}
} }
(void)({ const Value t222231 = bark2_92923; set(g_92924, NM(52), t222231, SITE(139335)); t222231; });
(void)({ const double t222232 = 22.0; set(g_92924, NM(56), Value(t222232), SITE(139336)); t222232; });
(void)({ const Value t222234 = ({ Arr* t222233 = array(5); t222233->push(listed({Value(0.025), Value(0.0)})); t222233->push(listed({Value(0.02), low9_92915})); spread(t222233, f3_92925); t222233->push(listed({Value((-0.02)), low9_92915})); t222233->push(listed({Value((-0.025)), Value(0.0)})); Value{t222233}; }); set(g_92924, NM(57), t222234, SITE(139337)); t222234; });
return g_92924;
}
// roofOf 122790
Value w15575(const Call& c) { (void)c;     Value q2_93250 = c[0]; Value m3_93251 = c[1]; 
return add(({ Value t222751 = get(q2_93250, NM(174), SITE(139572)); add(t222751, Value((less(get(q2_93250, NM(655), SITE(139577)), Value(0.2), 0) ? (10.0 * num(m3_93251)) : (less(get(q2_93250, NM(655), SITE(139576)), Value(0.42), 0) ? (0.3 * num(get(q2_93250, NM(542), SITE(139573)))) : (less(get(q2_93250, NM(655), SITE(139575)), Value(0.56), 0) ? (0.3 * num(get(q2_93250, NM(997), SITE(139574)))) : 0.0))))); }), Value(1.0));
}
// villa 123381
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value l_93319 = restArgs(c, 0); 
return ({ Arr* t222816 = array(3); t222816->push(TX(12360)); t222816->push(G.villa__7910); spread(t222816, l_93319); const Value t222816r = call(G.whole_3962, undefined, t222816->a, uint32_t(t222816->n)); keep(t222816); t222816r; });
}
// function 123520
Value w15600(const Call& c) { (void)c;   const Value i_93321 = c.fn->held_()[0];  Value q2_93322 = c[0]; 
return Value((equal(get(q2_93322, NM(83), SITE(139588)), TX(644)) && (std::fabs(({ Value t222819 = get(q2_93322, NM(103), SITE(139589)); (num(t222819) - (num(i_93321) * 9.0)); })) < 7.0)));
}
// stretch 123702
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93323 = c[0]; Value X_93324 = c[1]; 
return Value(less(({ const Value t222820[] = {get(get(K2_93323, NM(500), SITE(139590)), NM(492), SITE(139591)), Value(4720.0), Value(std::floor((num(X_93324) / 620.0)))}; call(G.hash_268, undefined, t222820, uint32_t(3)); }), Value(0.55), 0));
}
// hill2 125135
double f15664(double x_93751, double H7_93745, Value i_93739) { 
return ((((H7_93745 * 1.08) * std::exp((-Jpow((x_93751 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_93751 * 0.31)), get(i_93739, NM(492), SITE(140136))))))) + (1.3 * std::sin((x_93751 * 0.83))));
}
// add8 126004
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value o_94264 = c[0]; 
for (Keys t225347(o_94264); t225347.next();) { Value k_94265 = t225347.now();
(void)({ const Value t225349 = G.BEASTS_1948; const Value t225350 = k_94265; Value t225348 = element(t225349, t225350); if (!truthy(t225348)) { t225348 = ({ const Value t225351[] = {element(o_94264, k_94265)}; call(G.P28_4048, undefined, t225351, uint32_t(1)); }); put(t225349, t225350, t225348); } t225348; });
}
return undefined;
}
// onFloor 126018
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94266 = c[0]; Value X_94267 = c[1]; Value z_94268 = c[2]; Value o_94269 = c[3]; 
Value x_94270 = ({ const Value t225352 = K2_94266; ({ const Value t225353[] = {X_94267, z_94268}; invoke(t225352, NM(592), SITE(140888), t225353, uint32_t(2)); }); }); double m3_94271 = ({ Value t225354 = get(K2_94266, NM(116), SITE(140889)); (num(t225354) / num(add(z_94268, get(K2_94266, NM(587), SITE(140890))))); }); Value y_94272 = ({ const Value t225355 = K2_94266; ({ const Value t225356[] = {(less(z_94268, Value(52.0), 0) ? ({ const Value t225357 = get(K2_94266, NM(500), SITE(140891)); ({ const Value t225358[] = {X_94267}; invoke(t225357, NM(42), SITE(140892), t225358, uint32_t(1)); }); }) : ({ const Value t225359 = get(K2_94266, NM(104), SITE(140893)); ({ const Value t225360[] = {X_94267, z_94268}; invoke(t225359, NM(81), SITE(140894), t225360, uint32_t(2)); }); })), z_94268}; invoke(t225355, NM(593), SITE(140895), t225356, uint32_t(2)); }); }); Value f3_94273 = ({ const Value t225361[] = {K2_94266}; call(G.near6_3171, undefined, t225361, uint32_t(1)); });
if ((less(x_94270, Value((num(get(get(K2_94266, NM(476), SITE(140896)), NM(7), SITE(140897))) - 30.0)), 0) || less(x_94270, add(get(K2_94266, NM(595), SITE(140898)), Value(30.0)), 1))) {
return undefined;
}
const Value t225362 = K2_94266; needObject(t225362); Value c2_94275 = get(t225362, NM(186), SITE(140899));
(void)({ const Value t225363 = c2_94275; invoke(t225363, NM(35), SITE(140900), nullptr, uint32_t(0)); });
(void)f931(c2_94275, x_94270, y_94272, Value(m3_94271), ({ Obj* t225364 = object(4); copyInto(t225364, o_94269); t225364->put(NM(502), get(K2_94266, NM(502), SITE(140901))); t225364->put(NM(168), Value(function(w15732, "tint", 1, {f3_94273}, 2))); t225364->put(NM(49), ({ const Value t225365 = K2_94266; ({ const Value t225366[] = {get(K2_94266, NM(49), SITE(140902)), Value(0.7)}; invoke(t225365, NM(555), SITE(140903), t225366, uint32_t(2)); }); })); Value{t225364}; }));
(void)({ const Value t225367 = c2_94275; invoke(t225367, NM(40), SITE(140904), nullptr, uint32_t(0)); });
return undefined;
}
// fair4 127511
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value e_95197 = c[0]; 
return ({ const Value t227962 = ({ const Value t227961[] = {e_95197}; call(G.day16_4094, undefined, t227961, uint32_t(1)); }); !truthy(t227962) ? t227962 : Value(less(get(get(e_95197, NM(501), SITE(142376)), NM(489), SITE(142377)), Value(0.15), 0)); });
}
// function 130865
Value w16112(const Call& c) { (void)c;   const Value W9_96197 = c.fn->held_()[0];  Value x_96205 = c[0]; Value o_96206 = c[1]; 
return ({ const Value t229562 = W9_96197; ({ const Value t229563[] = {o_96206}; invoke(t229562, NM(140), SITE(143421), t229563, uint32_t(1)); }); });
}
// p 130907
Value f16121(double x_96273, double y_96274, Value a2_96212, double s2_96225, double d_96267, double o_96226, Value g_96227) { 
return ({ const Value t229682[] = {Value((s2_96225 + d_96267)), Value((o_96226 + x_96273)), add(g_96227, Value(y_96274))}; call(a2_96212, undefined, t229682, uint32_t(3)); });
}
// slope 132672
Value w16230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96851 = c[0]; Value X1_96852 = c[1]; Value d0_96853 = c[2]; Value d1_96854 = c[3]; Value y02_96855 = c[4]; Value y12_96856 = c[5]; Value c2_96857 = c[6]; Value t230435 = c[7]; if (t230435.undef()) t230435 = Value(3.0); Value k_96858 = t230435; 
(void)({ const Value t230436 = self; ({ const Value t230437[] = {listed({listed({X0_96851, y02_96855, d0_96853}), listed({X0_96851, y12_96856, d1_96854}), listed({X1_96852, y12_96856, d1_96854}), listed({X1_96852, y02_96855, d0_96853})}), c2_96857, k_96858, Value(1.0)}; invoke(t230436, NM(169), SITE(143965), t230437, uint32_t(4)); }); });
return undefined;
}
// sock 132893
Value w16255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97041 = c[0]; Value d_97042 = c[1]; 
(void)({ const Value t230805 = self; ({ const Value t230806[] = {X_97041, d_97042}; invoke(t230805, NM(81), SITE(144160), t230806, uint32_t(2)); }); });
(void)({ const Value t230807 = self; ({ const Value t230808[] = {X_97041, d_97042, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4379, NM(613), SITE(144161))}; invoke(t230807, NM(725), SITE(144162), t230808, uint32_t(6)); }); });
{ double i_97043 = 0.0;
for (; (i_97043 < 5.0); (i_97043 = (i_97043 + 1.0))) {
{
Value a2_97044 = add(X_97041, Value((i_97043 * 0.62))); Value b_97045 = add(a2_97044, Value(0.62)); double r0_97046 = (0.42 - (i_97043 * 0.05)); double r12_97047 = (r0_97046 - 0.05); double y_97048 = (5.75 - (i_97043 * 0.1));
(void)({ const Value t230810 = self; ({ const Value t230811[] = {listed({listed({a2_97044, Value((y_97048 - r0_97046)), d_97042}), listed({b_97045, Value(((y_97048 - 0.1) - r12_97047)), d_97042}), listed({b_97045, Value(((y_97048 - 0.1) + r12_97047)), d_97042}), listed({a2_97044, Value((y_97048 + r0_97046)), d_97042})}), (truthy(double(i32(i_97043) & i32(1.0))) ? get(G.C2_4379, NM(613), SITE(144163)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t230810, NM(169), SITE(144164), t230811, uint32_t(2)); }); });
}
} }
return undefined;
}
// bamboo 133503
Value w16322(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value bam_97468 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97546 = c[0]; Value B14_97547 = c[1]; 
return f16309(A3_97546, B14_97547, 2.3, Value(function(w16323, "", 3, {K2_97463, bam_97468}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// rimAt 135048
Value w16401(const Call& c) { (void)c;     Value w_97976 = c[0]; Value X_97977 = c[1]; 
return ({ const Value t233259 = w_97976; ({ const Value t233260[] = {X_97977, Value(function(w16402, "", 1, {}, 2))}; invoke(t233259, NM(267), SITE(145378), t233260, uint32_t(2)); }); });
}
// function 136102
Value w16525(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98514 = c[0]; 
return f16512(f3_98514, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98474);
}
// function 136442
Value w16600(const Call& c) { (void)c;   const Value clip2_98982 = c.fn->held_()[0]; const Value side8_98986 = c.fn->held_()[1]; const Value z0_98993 = c.fn->held_()[2]; const Value k_98975 = c.fn->held_()[3];  Value f3_98994 = c[0]; 
Value z2_98995 = (truthy(clip2_98982) ? ({ const Value t234857[] = {side8_98986, get(f3_98994, NM(103), SITE(146328)), z0_98993}; call(clip2_98982, undefined, t234857, uint32_t(3)); }) : z0_98993); Value shut3_98996 = ({ const Value t234860 = clip2_98982; !truthy(t234860) ? t234860 : ({ const Value t234858 = get(get(k_98975, NM(1416), SITE(146329)), NM(3332), SITE(146330)); ({ const Value t234859[] = {Value(function(w16601, "", 1, {f3_98994}, 2))}; invoke(t234858, NM(73), SITE(146331), t234859, uint32_t(1)); }); }); });
return Value((less(side8_98986, Value(0.0), 0) ? ({ double t234861 = (30.0 - num(z2_98995)); Jmin(t234861, (truthy(shut3_98996) ? (-8.6) : (-num(get(f3_98994, NM(1784), SITE(146332)))))); }) : ({ double t234862 = (num(add(get(f3_98994, NM(1788), SITE(146333)), z2_98995)) - 35.6); Jmax(t234862, num((truthy(shut3_98996) ? add(get(f3_98994, NM(1788), SITE(146334)), Value(1.6)) : get(f3_98994, NM(1785), SITE(146335))))); })));
}
// function 136549
Value w16639(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99149 = c[0]; 
return add(({ const Value t235091[] = {f3_99149}; call(o_99139, undefined, t235091, uint32_t(1)); }), Value(0.7));
}
// half2 137539
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value p_99732 = c[0]; Value a2_99733 = c[1]; Value b_99734 = c[2]; Value keep4_99735 = c[3]; 
Value out10_99736 = Value(array());
{ double i_99739 = 0.0; double j_99740 = (num(lengthOf(p_99732, SITE(147267))) - 1.0);
for (; ({ double t235917 = i_99739; less(Value(t235917), lengthOf(p_99732, SITE(147268)), 0); }); (void)(j_99740 = ({ const double t235915 = i_99739; i_99739 = (t235915 + 1.0); t235915; }))) {
{
double e_99741 = f16759(element(p_99732, j_99740), b_99734, a2_99733, keep4_99735); double f3_99742 = f16759(element(p_99732, i_99739), b_99734, a2_99733, keep4_99735);
if (!((e_99741 >= 0.0) == (f3_99742 >= 0.0))) {
{
double t_99743 = (e_99741 / (e_99741 - f3_99742));
(void)({ const Value t235918 = out10_99736; ({ const Value t235919[] = {listed({({ const Value t235920[] = {element(element(p_99732, j_99740), 0.0), element(element(p_99732, i_99739), 0.0), Value(t_99743)}; call(G.mix3_265, undefined, t235920, uint32_t(3)); }), ({ const Value t235921[] = {element(element(p_99732, j_99740), 1.0), element(element(p_99732, i_99739), 1.0), Value(t_99743)}; call(G.mix3_265, undefined, t235921, uint32_t(3)); })})}; invoke(t235918, NM(2), SITE(147269), t235919, uint32_t(1)); }); });
}
}
if ((f3_99742 >= 0.0)) {
(void)({ const Value t235922 = out10_99736; ({ const Value t235923[] = {element(p_99732, i_99739)}; invoke(t235922, NM(2), SITE(147270), t235923, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_99736, SITE(147271)), Value(2.0), 1) && less(({ const Value t235924[] = {({ const Value t235925[] = {out10_99736}; call(G.area5_4497, undefined, t235925, uint32_t(1)); })}; call(G.abs10_4496, undefined, t235924, uint32_t(1)); }), Value(0.001), 1)) ? out10_99736 : null);
}
// function 137638
Value w16773(const Call& c) { (void)c;   const Value k_99792 = c.fn->held_()[0];  Value v_99793 = c[0]; 
return Value((num(v_99793) * num(k_99792)));
}
// stride 139385
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value k_100044 = c[0]; 
return ({ const Value t236689 = element(made(SHAPE(2306), {Value(1.2), Value(1.3), Value(1.45)}), k_100044); truthy(t236689) ? t236689 : ({ const Value t236688 = ({ const Value t236687[] = {(equal(k_100044, TX(1492)) ? TX(1482) : k_100044), Value(false)}; call(G.STRIDE_1901, undefined, t236687, uint32_t(2)); }); truthy(t236688) ? t236688 : Value(1.4); }); });
}
// yardOf 141628
Value f17009(Value X2_100846, Value z_100847, Value fine2_100713, Value side8_100781, Value stops2_100734, Value town2_100733) { 
return ({ const Value t238638 = ({ const Value t238635 = ({ const Value t238631 = fine2_100713; !truthy(t238631) ? t238631 : Value(less(z_100847, Value(62.0), 0)); }); !truthy(t238635) ? t238635 : Value(!truthy(({ const bool t238634 = less(side8_100781, Value(0.0), 1); !t238634 ? Value(t238634) : ({ const Value t238632 = stops2_100734; ({ const Value t238633[] = {Value(function(w17010, "", 1, {X2_100846}, 2))}; invoke(t238632, NM(73), SITE(149416), t238633, uint32_t(1)); }); }); }))); }); !truthy(t238638) ? t238638 : ({ const Value t238636 = town2_100733; ({ const Value t238637[] = {Value(function(w17011, "", 1, {X2_100846}, 2))}; invoke(t238636, NM(73), SITE(149417), t238637, uint32_t(1)); }); }); });
}
Value w17009(const Call& c) { (void)c; const Value fine2_100713 = c.fn->held_()[0]; const Value side8_100781 = c.fn->held_()[1]; const Value stops2_100734 = c.fn->held_()[2]; const Value town2_100733 = c.fn->held_()[3]; return Value(f17009(c[0], c[1], fine2_100713, side8_100781, stops2_100734, town2_100733)); }
// R03 142026
Value w17091(const Call& c) { (void)c;   const Value at19_101150 = c.fn->held_()[0];  Value p_101161 = c[0]; Value o_101162 = c[1]; Value h4_101163 = c[2]; 
return ({ const Value t239185[] = {p_101161, o_101162, add(get(p_101161, NM(542), SITE(149881)), h4_101163)}; call(at19_101150, undefined, t239185, uint32_t(3)); });
}
// function 142260
Value w17142(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0];  Value q3_101461 = c[0]; 
return Value((less(X_101434, add(get(q3_101461, NM(103), SITE(150240)), Value(60.0)), 1) && less(X_101434, Value((num(get(q3_101461, NM(101), SITE(150241))) - 60.0)), 0)));
}
// function 142508
Value w17173(const Call& c) { (void)c;     Value p_101704 = c[0]; Value q2_101705 = c[1]; 
return Value(({ Value t240035 = element(p_101704, 0.0); (num(t240035) - num(element(q2_101705, 0.0))); }));
}
// paint4 142528
Value f17179(Value at19_101730, Value draw5_101731, Value st6_101721, Value i_101712, Value opt_101719, Value f3_101716, Value old3_101718) { 
Value t_101732 = get(st6_101721, NM(502), SITE(151226));
(void)({ const Value t240456 = ({ const Value t240455 = i_101712; Value t240454 = get(t240455, NM(1117), SITE(151227)); if (t240454.none()) { t240454 = t_101732; set(t240455, NM(1117), t240454, SITE(151228)); } t240454; }); set(st6_101721, NM(502), t240456, SITE(151229)); t240456; });
Value c2_101733 = undefined;
{ Finally fin_240457([&] {
(void)({ const Value t240458 = t_101732; set(st6_101721, NM(502), t240458, SITE(151230)); t240458; });
});
{
(void)(c2_101733 = ({ const Value t240459 = st6_101721; ({ const Value t240460[] = {({ Obj* t240461 = object(5); copyInto(t240461, at19_101730); copyInto(t240461, opt_101719); t240461->put(NM(152), Value((num(get(at19_101730, NM(152), SITE(151231))) * num(f3_101716)))); t240461->put(NM(3), Value(f17178(get(at19_101730, NM(3), SITE(151232)), f3_101716))); t240461->put(NM(226), ({ const Value t240462 = get(at19_101730, NM(226), SITE(151233)); !truthy(t240462) ? t240462 : Value(f17178(get(at19_101730, NM(226), SITE(151234)), f3_101716)); })); Value{t240461}; }), draw5_101731}; invoke(t240459, NM(193), SITE(151235), t240460, uint32_t(2)); }); }));
}
}
if (truthy(c2_101733)) {
{
(void)({ const Value t240463 = get(c2_101733, NM(476), SITE(151236)); set(i_101712, NM(476), t240463, SITE(151237)); t240463; });
(void)({ Value t240465 = c2_101733; ({ const Value t240464 = get(st6_101721, NM(66), SITE(151238)); set(t240465, NM(66), t240464, SITE(151239)); t240464; }); });
}
} else {
(void)({ const bool t240466 = true; set(i_101712, NM(1890), Value(t240466), SITE(151240)); t240466; });
}
if (truthy(old3_101718)) {
(void)({ const Value t240467 = old3_101718; invoke(t240467, NM(735), SITE(151241), nullptr, uint32_t(0)); });
}
return c2_101733;
}
Value w17179(const Call& c) { (void)c; const Value st6_101721 = c.fn->held_()[0]; const Value i_101712 = c.fn->held_()[1]; const Value opt_101719 = c.fn->held_()[2]; const Value f3_101716 = c.fn->held_()[3]; const Value old3_101718 = c.fn->held_()[4]; return Value(f17179(c[0], c[1], st6_101721, i_101712, opt_101719, f3_101716, old3_101718)); }
// along 142808
Value w17201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101848 = c[0]; Value out10_101849 = c[1]; 
Value c2_101850 = get(i_101848, NM(1820), SITE(151344)); double n3_101851 = Jmax(1.0, std::ceil((({ Value t240545 = get(c2_101850, NM(322), SITE(151345)); (num(t240545) - num(get(c2_101850, NM(321), SITE(151346)))); }) / 40.0))); Value V5_101852 = Value(array()); bool wet7_101853 = !equal(({ const Value t240546 = self; ({ const Value t240547[] = {get(i_101848, NM(477), SITE(151347)), ({ const Value t240548 = self; ({ const Value t240549[] = {({ const Value t240550 = self; ({ const Value t240551[] = {get(i_101848, NM(477), SITE(151348)), out10_101849}; invoke(t240550, NM(178), SITE(151349), t240551, uint32_t(2)); }); }), get(i_101848, NM(677), SITE(151350))}; invoke(t240548, NM(1807), SITE(151351), t240549, uint32_t(2)); }); }), Value((num(get(i_101848, NM(191), SITE(151352))) - 3.0))}; invoke(t240546, NM(1592), SITE(151353), t240547, uint32_t(3)); }); }), null); Value at19_101854 = Value(function(w17202, "at19", 1, {Value(n3_101851), i_101848, c2_101850, out10_101849, Value(wet7_101853), self}, 2)); Value y02_101855 = ({ double t240553 = ({ Value t240552 = get(i_101848, NM(191), SITE(151354)); (num(t240552) - num(get(out10_101849, NM(8), SITE(151355)))); }); add(Value(t240553), get(c2_101850, NM(368), SITE(151356))); }); Value y12_101856 = ({ double t240555 = ({ Value t240554 = get(i_101848, NM(191), SITE(151357)); (num(t240554) - num(get(out10_101849, NM(8), SITE(151358)))); }); add(Value(t240555), get(c2_101850, NM(369), SITE(151359))); });
Value a2_101857 = ({ const Value t240556[] = {Value(0.0)}; call(at19_101854, undefined, t240556, uint32_t(1)); });
{ double e_101866 = 1.0;
for (; (e_101866 <= n3_101851); (e_101866 = (e_101866 + 1.0))) {
{
Value b_101867 = ({ const Value t240558[] = {Value(e_101866)}; call(at19_101854, undefined, t240558, uint32_t(1)); });
(void)({ const Value t240559 = V5_101852; ({ const Value t240560[] = {get(a2_101857, NM(7), SITE(151360)), y02_101855, get(a2_101857, NM(493), SITE(151361)), get(a2_101857, NM(125), SITE(151362)), Value(0.995), get(b_101867, NM(7), SITE(151363)), y02_101855, get(b_101867, NM(493), SITE(151364)), get(b_101867, NM(125), SITE(151365)), Value(0.995), get(b_101867, NM(7), SITE(151366)), y12_101856, get(b_101867, NM(493), SITE(151367)), get(b_101867, NM(125), SITE(151368)), Value(0.0), get(a2_101857, NM(7), SITE(151369)), y02_101855, get(a2_101857, NM(493), SITE(151370)), get(a2_101857, NM(125), SITE(151371)), Value(0.995), get(b_101867, NM(7), SITE(151372)), y12_101856, get(b_101867, NM(493), SITE(151373)), get(b_101867, NM(125), SITE(151374)), Value(0.0), get(a2_101857, NM(7), SITE(151375)), y12_101856, get(a2_101857, NM(493), SITE(151376)), get(a2_101857, NM(125), SITE(151377)), Value(0.0)}; invoke(t240559, NM(2), SITE(151378), t240560, uint32_t(30)); }); });
if ((less(get(a2_101857, NM(433), SITE(151379)), Value((-0.1)), 0) || less(get(b_101867, NM(433), SITE(151380)), Value((-0.1)), 0))) {
(void)({ const Value t240561 = V5_101852; ({ const Value t240562[] = {get(a2_101857, NM(7), SITE(151381)), add(y02_101855, get(a2_101857, NM(433), SITE(151382))), get(a2_101857, NM(493), SITE(151383)), get(a2_101857, NM(125), SITE(151384)), Value(0.995), get(b_101867, NM(7), SITE(151385)), add(y02_101855, get(b_101867, NM(433), SITE(151386))), get(b_101867, NM(493), SITE(151387)), get(b_101867, NM(125), SITE(151388)), Value(0.995), get(b_101867, NM(7), SITE(151389)), y02_101855, get(b_101867, NM(493), SITE(151390)), get(b_101867, NM(125), SITE(151391)), Value(0.99), get(a2_101857, NM(7), SITE(151392)), add(y02_101855, get(a2_101857, NM(433), SITE(151393))), get(a2_101857, NM(493), SITE(151394)), get(a2_101857, NM(125), SITE(151395)), Value(0.995), get(b_101867, NM(7), SITE(151396)), y02_101855, get(b_101867, NM(493), SITE(151397)), get(b_101867, NM(125), SITE(151398)), Value(0.99), get(a2_101857, NM(7), SITE(151399)), y02_101855, get(a2_101857, NM(493), SITE(151400)), get(a2_101857, NM(125), SITE(151401)), Value(0.99)}; invoke(t240561, NM(2), SITE(151402), t240562, uint32_t(30)); }); });
}
(void)(a2_101857 = b_101867);
}
} }
(void)({ const Value t240566 = ({ const Value t240563 = get(self, NM(522), SITE(151403)); ({ const Value t240564[] = {TX(2617), ({ const Value t240565[] = {V5_101852}; construct(global(NM(205), SITE(151404)), t240565, uint32_t(1)); })}; invoke(t240563, NM(1889), SITE(151405), t240564, uint32_t(2)); }); }); set(i_101848, NM(302), t240566, SITE(151406)); t240566; });
return undefined;
}
// function 143087
Value w17246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102247 = c[0]; 
return ({ const Value t241121 = self; ({ const Value t241122[] = {k_102247}; invoke(t241121, NM(2480), SITE(151906), t241122, uint32_t(1)); }); });
}
// behind 143688
Value w17301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102508 = c[0]; Value y02_102509 = c[1]; Value y12_102510 = c[2]; const Value t242030 = listOf(c[3]); Value col_102511 = element(t242030, 1.0); Value t242031 = element(t242030, 2.0); if (t242031.undef()) t242031 = Value(1.0); Value a2_102512 = t242031; 
Value k_102513 = (equal(Value(kindOf(col_102511)), TX(523)) ? element(get(self, NM(152), SITE(152876)), col_102511) : col_102511);
if ((((less(y12_102510, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(152877)), NM(426), SITE(152878)), NM(287), SITE(152879))) - 11.0))), 0) || ((num(y12_102510) - num(y02_102509)) < 9.0)) || less(a2_102512, Value(0.9), 0)) || less(({ const Value t242032 = global(NM(14), SITE(152880)); ({ Arr* t242033 = array(1); spread(t242033, k_102513); const Value t242033r = invoke(t242032, NM(130), SITE(152881), t242033->a, uint32_t(t242033->n)); keep(t242033); t242033r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102514 = ({ const Value t242034 = self; ({ const Value t242035[] = {d_102508}; invoke(t242034, NM(476), SITE(152882), t242035, uint32_t(1)); }); });
if (((!truthy(b_102514) || less(element(b_102514, 0.0), Value((-20.0)), 1)) || less(element(b_102514, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t242037 = get(self, NM(186), SITE(152883)); Value t242038 = element(({ const Value t242036[] = {d_102508}; call(G.path3_4737, undefined, t242036, uint32_t(1)); }), 0.0); Value t242039 = get(get(self, NM(171), SITE(152884)), NM(426), SITE(152885)); f220(t242037, t242038, t242039, 1.0, 1.0, get(get(get(self, NM(171), SITE(152886)), NM(426), SITE(152887)), NM(287), SITE(152888))); });
(void)({ Value t242041; t242041 = ({ const Value t242042 = get(get(get(self, NM(171), SITE(152889)), NM(426), SITE(152890)), NM(220), SITE(152891)); if (t242042.none()) goto L242040; ({ const Value t242043[] = {d_102508}; invoke(t242042, NM(2), SITE(152892), t242043, uint32_t(1)); }); }); L242040: t242041; });
return undefined;
}
// lean3 145591
Value w17430(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t242912; t242912 = ({ const Value t242913 = G.spare2_4779; if (t242913.none()) goto L242911; invoke(t242913, NM(3563), SITE(153584), nullptr, uint32_t(0)); }); L242911: t242912; });
(void)({ Value t242915; t242915 = ({ const Value t242916 = G.spare22_4780; if (t242916.none()) goto L242914; invoke(t242916, NM(3563), SITE(153585), nullptr, uint32_t(0)); }); L242914: t242915; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// changed 145913
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103059 = c[0]; Value r4_103060 = c[1]; 
Value l_103061 = element(G.LEVELS3_4795, level2_103059);
return ({ const Value t243265 = ({ const Value t243263 = G.RULES_4792; ({ const Value t243264[] = {Value(function(w17454, "", 1, {}, 2))}; invoke(t243263, NM(16), SITE(153927), t243264, uint32_t(1)); }); }); ({ const Value t243266[] = {Value(function(w17455, "", 1, {l_103061, r4_103060}, 2))}; invoke(t243265, NM(70), SITE(153928), t243266, uint32_t(1)); }); });
}
// draw 146139
Value w17493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103204 = c[0]; Value w_103205 = c[1]; Value halls_103206 = c[2]; Value domes2_103207 = c[3]; Value s2_103208 = c[4]; Value time_103209 = c[5]; Value day17_103210 = c[6]; 
(void)({ const Value t243605 = listed({({ const Value t243602[] = {Value(255.0), Value(150.0), Value((num(day17_103210) * 0.75))}; call(G.mix3_265, undefined, t243602, uint32_t(3)); }), ({ const Value t243603[] = {Value(230.0), Value(166.0), Value((num(day17_103210) * 0.75))}; call(G.mix3_265, undefined, t243603, uint32_t(3)); }), ({ const Value t243604[] = {Value(188.0), Value(172.0), Value((num(day17_103210) * 0.75))}; call(G.mix3_265, undefined, t243604, uint32_t(3)); })}); set(self, NM(2939), t243605, SITE(154241)); t243605; });
Value L5_103211 = get(self, NM(207), SITE(154242)); Value T6_103212 = get(A3_103204, NM(1556), SITE(154243)); Value E2_103213 = get(A3_103204, NM(287), SITE(154244));
(void)({ const double t243606 = 0.0; set(L5_103211, NM(126), Value(t243606), SITE(154245)); t243606; });
(void)({ const Value t243607 = Value(array()); set(self, NM(197), t243607, SITE(154246)); t243607; });
for (Walk t243608(({ Arr* t243610 = array(2); spread(t243610, ({ const Value t243611 = halls_103206; ({ const Value t243612[] = {Value(function(w17494, "", 1, {}, 2))}; invoke(t243611, NM(16), SITE(154247), t243612, uint32_t(1)); }); })); spread(t243610, ({ const Value t243613 = domes2_103207; ({ const Value t243614[] = {Value(function(w17495, "", 1, {}, 2))}; invoke(t243613, NM(16), SITE(154248), t243614, uint32_t(1)); }); })); Value{t243610}; })); t243608.next();) { const Value t243609 = listOf(t243608.now()); Value q2_103216 = element(t243609, 0.0); Value hall5_103217 = element(t243609, 1.0);
{
Value a2_103218 = (truthy(hall5_103217) ? get(q2_103216, NM(60), SITE(154249)) : Value(({ Value t243615 = get(q2_103216, NM(331), SITE(154250)); (num(t243615) - num(get(q2_103216, NM(329), SITE(154251)))); }))); Value b_103219 = (truthy(hall5_103217) ? get(q2_103216, NM(129), SITE(154252)) : ({ Value t243616 = get(q2_103216, NM(331), SITE(154253)); add(t243616, get(q2_103216, NM(329), SITE(154254))); }));
if ((less(b_103219, Value((num(s2_103208) - 60.0)), 0) || less(a2_103218, add(s2_103208, Value(2400.0)), 1))) {
continue;
}
for (Walk t243617(listed({Value((-1.0)), Value(1.0)})); t243617.next();) { Value side8_103220 = t243617.now();
{
const Value t243619 = ({ const Value t243618[] = {w_103205, q2_103216, side8_103220}; call(G.linesOf_4490, undefined, t243618, uint32_t(3)); }); needObject(t243619); Value Q6_103221 = get(t243619, NM(1253), SITE(154255)); Value tubes2_103222 = get(t243619, NM(308), SITE(154256)); Value tram2_103223 = get(t243619, NM(1736), SITE(154257)); Value run9_103224 = Value(function(w17496, "run9", 9, {Q6_103221, s2_103208, T6_103212, side8_103220, w_103205, E2_103213, hall5_103217, self}, 2));
for (Walk t243620(tubes2_103222); t243620.next();) { const Value t243621 = t243620.now(); needObject(t243621); Value z_103244 = get(t243621, NM(493), SITE(154258)); Value H7_103245 = get(t243621, NM(542), SITE(154259)); Value many4_103246 = get(t243621, NM(51), SITE(154260));
{
double a0_103247 = ({ Value t243624 = ({ const Value t243622 = Q6_103221; ({ const Value t243623[] = {z_103244}; invoke(t243622, NM(60), SITE(154261), t243623, uint32_t(1)); }); }); Jmax(num(t243624), num((truthy(hall5_103217) ? add(get(q2_103216, NM(60), SITE(154262)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103248 = ({ Value t243627 = ({ const Value t243625 = Q6_103221; ({ const Value t243626[] = {z_103244}; invoke(t243625, NM(129), SITE(154263), t243626, uint32_t(1)); }); }); Jmin(num(t243627), (truthy(hall5_103217) ? (num(get(q2_103216, NM(129), SITE(154264))) - 14.0) : 1000000000.0)); });
for (Walk t243628(({ const Value t243630[] = {Q6_103221, z_103244, time_103209, many4_103246}; call(G.tubesAt_3685, undefined, t243630, uint32_t(4)); })); t243628.next();) { const Value t243629 = t243628.now(); needObject(t243629); Value X_103249 = get(t243629, NM(477), SITE(154265)); Value d_103250 = get(t243629, NM(550), SITE(154266)); Value j_103251 = get(t243629, NM(632), SITE(154267));
(void)({ const Value t243631[] = {G.TUBE2_4813, z_103244, H7_103245, X_103249, d_103250, j_103251, Value(0.0), Value(a0_103247), Value(b0_103248)}; call(run9_103224, undefined, t243631, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t243632 = tram2_103223; !truthy(t243632) ? t243632 : Value(less(side8_103220, Value(0.0), 0)); }))) {
{
Value z_103252 = tram2_103223; double a0_103253 = ({ Value t243635 = ({ const Value t243633 = Q6_103221; ({ const Value t243634[] = {z_103252}; invoke(t243633, NM(60), SITE(154268), t243634, uint32_t(1)); }); }); Jmax(num(t243635), num(add(a2_103218, Value(14.0)))); }); double b0_103254 = ({ Value t243638 = ({ const Value t243636 = Q6_103221; ({ const Value t243637[] = {z_103252}; invoke(t243636, NM(129), SITE(154269), t243637, uint32_t(1)); }); }); Jmin(num(t243638), (num(b_103219) - 14.0)); });
for (Walk t243639(({ const Value t243641[] = {Q6_103221, z_103252, time_103209}; call(G.tramsAt_3684, undefined, t243641, uint32_t(3)); })); t243639.next();) { const Value t243640 = t243639.now(); needObject(t243640); Value X_103255 = get(t243640, NM(477), SITE(154270)); Value d_103256 = get(t243640, NM(550), SITE(154271)); Value j_103257 = get(t243640, NM(632), SITE(154272));
(void)({ const Value t243642[] = {G.TRAM_4814, z_103252, Value(0.15), X_103255, d_103256, j_103257, Value((truthy(j_103257) ? (-G.TRACK2_4491) : G.TRACK2_4491)), Value(a0_103253), Value(b0_103254)}; call(run9_103224, undefined, t243642, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103211, NM(126), SITE(154273));
}
// put 147328
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103834 = c[0]; Value s2_103835 = c[1]; Value o_103836 = c[2]; Value d_103837 = c[3]; 
Value i_103838 = get(self, NM(126), SITE(155454)); double j_103839 = (num(i_103838) * G.RP_4854); Value P15_103840 = get(self, NM(876), SITE(155455));
(void)({ const double t245091 = ({ Value t245090 = add(i_103838, Value(1.0)); Jmod(num(t245090), G.NR2_4853); }); set(self, NM(126), Value(t245091), SITE(155456)); t245091; });
{ double e_103841 = 0.0;
for (; (e_103841 < 2.0); (e_103841 = (e_103841 + 1.0))) {
if (equal(({ Value t245093 = get(self, NM(220), SITE(155457)); element(t245093, e_103841); }), i_103838)) {
(void)({ Value t245095 = get(self, NM(220), SITE(155458)); ({ const double t245094 = (-1.0); put(t245095, Value(e_103841), Value(t245094)); t245094; }); });
}
} }
(void)({ const Value t245097 = ({ const Value t245096 = s2_103835; put(P15_103840, Value((j_103839 + 3.0)), t245096); t245096; }); put(P15_103840, Value(j_103839), t245097); t245097; });
(void)({ const Value t245099 = ({ const Value t245098 = o_103836; put(P15_103840, Value((j_103839 + 4.0)), t245098); t245098; }); put(P15_103840, Value((j_103839 + 1.0)), t245099); t245099; });
(void)({ const Value t245101 = ({ const Value t245100 = d_103837; put(P15_103840, Value((j_103839 + 5.0)), t245100); t245100; }); put(P15_103840, Value((j_103839 + 2.0)), t245101); t245101; });
(void)({ const Value t245102 = a2_103834; put(P15_103840, Value((j_103839 + 6.0)), t245102); t245102; });
(void)({ const Value t245103 = get(self, NM(502), SITE(155459)); put(P15_103840, Value((j_103839 + 7.0)), t245103); t245103; });
(void)({ Value t245109 = get(self, NM(789), SITE(155462)); ({ const double t245108 = ({ const Value t245104 = self; const Value t245106 = get(t245104, NM(1455), SITE(155460)); const double t245107 = (num(t245106) + 1.0); set(t245104, NM(1455), Value(t245107), SITE(155461)); t245107; }); put(t245109, i_103838, Value(t245108)); t245108; }); });
({ const Value t245110 = self; const Value t245112 = get(t245110, NM(1972), SITE(155463)); const double t245113 = (num(t245112) + 1.0); set(t245110, NM(1972), Value(t245113), SITE(155464)); t245113; });
return i_103838;
}
// feet2 147412
Value w17584(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103873 = c[0]; Value R6_103874 = c[1]; 
Value F6_103875 = ({ Value t245177; t245177 = ({ const Value t245179 = ({ const Value t245178 = get(get(A3_103873, NM(1186), SITE(155495)), NM(1062), SITE(155496)); if (t245178.none()) goto L245176; get(t245178, NM(124), SITE(155497)); }); if (t245179.none()) goto L245176; get(t245179, NM(1853), SITE(155498)); }); L245176: t245177; }); double k_103876 = (0.46 * std::sqrt(num(({ const Value t245180 = get(R6_103874, NM(62), SITE(155499)); truthy(t245180) ? t245180 : Value(1.0); }))));
(void)({ Value t245184 = G.FEET2_4867; ({ const double t245183 = ({ Value t245182 = G.FEET2_4867; ({ const double t245181 = (truthy(get(R6_103874, NM(844), SITE(155500))) ? 0.0 : 0.75); put(t245182, Value(2.0), Value(t245181)); t245181; }); }); put(t245184, Value(0.0), Value(t245183)); t245183; }); });
(void)({ Value t245188 = G.FEET2_4867; ({ const double t245187 = ({ Value t245186 = G.FEET2_4867; ({ const double t245185 = (truthy(get(R6_103874, NM(844), SITE(155501))) ? 0.06 : 0.1); put(t245186, Value(3.0), Value(t245185)); t245185; }); }); put(t245188, Value(1.0), Value(t245187)); t245187; }); });
if (truthy(({ const Value t245190 = ({ const Value t245189 = get(R6_103874, NM(844), SITE(155502)); truthy(t245189) ? t245189 : Value(!truthy(F6_103875)); }); truthy(t245190) ? t245190 : Value(!truthy(lengthOf(F6_103875, SITE(155503)))); }))) {
return G.FEET2_4867;
}
Value a2_103877 = element(F6_103875, 0.0); Value b_103878 = element(F6_103875, 0.0);
for (Walk t245191(F6_103875); t245191.next();) { Value q2_103879 = t245191.now();
{
if (({ Value t245192 = element(q2_103879, 0.0); less(t245192, element(a2_103877, 0.0), 0); })) {
(void)(a2_103877 = q2_103879);
}
if (({ Value t245193 = element(q2_103879, 0.0); less(t245193, element(b_103878, 0.0), 1); })) {
(void)(b_103878 = q2_103879);
}
}
}
(void)({ Value t245195 = G.FEET2_4867; ({ const Value t245194 = element(a2_103877, 1.0); put(t245195, Value(0.0), t245194); t245194; }); });
(void)({ Value t245197 = G.FEET2_4867; ({ const double t245196 = (num(element(a2_103877, 2.0)) * k_103876); put(t245197, Value(1.0), Value(t245196)); t245196; }); });
(void)({ Value t245199 = G.FEET2_4867; ({ const Value t245198 = element(b_103878, 1.0); put(t245199, Value(2.0), t245198); t245198; }); });
(void)({ Value t245201 = G.FEET2_4867; ({ const double t245200 = (num(element(b_103878, 2.0)) * k_103876); put(t245201, Value(3.0), Value(t245200)); t245200; }); });
return G.FEET2_4867;
}
// add11 149652
Value f17774(double e_105025, Value col_105026, Value c2_105011) { 
{ double i_105027 = 0.0;
for (; (i_105027 < 3.0); (i_105027 = (i_105027 + 1.0))) {
(void)({ const Value t248466 = c2_105011; const Value t248467 = Value(i_105027); const Value t248468 = element(t248466, t248467); const Value t248469 = add(t248468, Value((e_105025 * num(element(col_105026, i_105027))))); put(t248466, t248467, t248469); t248469; });
} }
return undefined;
}
// drop 150253
Value w17840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105354 = c[0]; 
Value D11_105355 = get(self, NM(1074), SITE(159294)); double a2_105356 = (num(i_105354) * G.S21_4988); double b_105357 = ({ double t249331 = ({ const Value t249327 = self; const Value t249329 = get(t249327, NM(126), SITE(159295)); const double t249330 = (num(t249329) - 1.0); set(t249327, NM(126), Value(t249330), SITE(159296)); t249330; }); (t249331 * G.S21_4988); });
if (!(a2_105356 == b_105357)) {
{
(void)({ const Value t249332 = D11_105355; ({ const Value t249333[] = {Value(a2_105356), Value(b_105357), Value((b_105357 + G.S21_4988))}; invoke(t249332, NM(3719), SITE(159297), t249333, uint32_t(3)); }); });
(void)({ const Value t249334 = get(self, NM(143), SITE(159298)); ({ const Value t249335[] = {Value((num(i_105354) * 48.0)), Value((num(get(self, NM(126), SITE(159299))) * 48.0)), Value(((num(get(self, NM(126), SITE(159300))) * 48.0) + 48.0))}; invoke(t249334, NM(3719), SITE(159301), t249335, uint32_t(3)); }); });
(void)({ const Value t249336 = get(self, NM(456), SITE(159302)); ({ const Value t249337[] = {Value((num(i_105354) * 4.0)), Value((num(get(self, NM(126), SITE(159303))) * 4.0)), Value(((num(get(self, NM(126), SITE(159304))) * 4.0) + 4.0))}; invoke(t249336, NM(3719), SITE(159305), t249337, uint32_t(3)); }); });
(void)({ Value t249340 = get(self, NM(169), SITE(159308)); ({ const Value t249339 = ({ Value t249338 = get(self, NM(169), SITE(159306)); element(t249338, get(self, NM(126), SITE(159307))); }); put(t249340, i_105354, t249339); t249339; }); });
}
}
return undefined;
}
// m3 151209
Value f17895(Value s2_105857) { 
return (truthy(s2_105857) ? ({ const Value t250235 = ({ const Value t250233 = s2_105857; ({ const Value t250234[] = {TX(67)}; invoke(t250233, NM(20), SITE(160008), t250234, uint32_t(1)); }); }); ({ const Value t250236[] = {Value(function(w17896, "", 1, {}, 2))}; invoke(t250235, NM(16), SITE(160009), t250236, uint32_t(1)); }); }) : null);
}
// has6 151958
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value w_106043 = c[0]; 
return ({ const Value t250699[] = {Value(function(w17953, "", 1, {w_106043}, 2))}; call(G.call2_5070, undefined, t250699, uint32_t(1)); });
}
// pick 152114
Value w17968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106089 = c[0]; Value list5_106090 = c[1]; 
Value old3_106091 = ({ const Value t250885 = element(get(self, NM(1286), SITE(160439)), name_106089); truthy(t250885) ? t250885 : ({ Value t250884 = get(self, NM(1286), SITE(160440)); ({ const Value t250883 = Value(array()); put(t250884, name_106089, t250883); t250883; }); }); });
Value w_106092 = Value(0.0);
for (Walk t250886(list5_106090); t250886.next();) { Value q2_106094 = t250886.now();
if (!truthy(({ const Value t250887 = old3_106091; ({ const Value t250888[] = {element(q2_106094, 1.0)}; invoke(t250887, NM(443), SITE(160441), t250888, uint32_t(1)); }); }))) {
(void)(w_106092 = ({ Value t250889 = w_106092; add(t250889, element(q2_106094, 0.0)); }));
}
}
if (!truthy(w_106092)) {
{
(void)({ const double t250890 = 0.0; set(old3_106091, NM(82), Value(t250890), SITE(160442)); t250890; });
return ({ const Value t250891 = self; ({ const Value t250892[] = {name_106089, list5_106090}; invoke(t250891, NM(1128), SITE(160443), t250892, uint32_t(2)); }); });
}
}
double r4_106093 = ({ Value t250893 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t250893) * num(w_106092)); });
for (Walk t250894(list5_106090); t250894.next();) { Value q2_106095 = t250894.now();
if (((less(element(q2_106095, 0.0), Value(0.0), 1) && !truthy(({ const Value t250895 = old3_106091; ({ const Value t250896[] = {element(q2_106095, 1.0)}; invoke(t250895, NM(443), SITE(160444), t250896, uint32_t(1)); }); }))) && ((r4_106093 = ({ double t250897 = r4_106093; (t250897 - num(element(q2_106095, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t250898 = old3_106091; ({ const Value t250899[] = {element(q2_106095, 1.0)}; invoke(t250898, NM(2), SITE(160445), t250899, uint32_t(1)); }); });
if (({ Value t250900 = lengthOf(old3_106091, SITE(160446)); less(t250900, Value(Jmin(2.0, (num(lengthOf(list5_106090, SITE(160447))) - 1.0))), 1); })) {
(void)({ const Value t250901 = old3_106091; invoke(t250901, NM(224), SITE(160448), nullptr, uint32_t(0)); });
}
return element(q2_106095, 1.0);
}
}
}
return element(element(list5_106090, 0.0), 1.0);
}
// spin 153080
Value f18026(Value q2_106589, Value a2_106590, Value x_106573, Value ox_106581, Value k_106577, Value y_106582) { 
(void)({ const Value t252771 = x_106573; ({ const Value t252772[] = {add(ox_106581, Value((num(q2_106589) * num(k_106577)))), y_106582}; invoke(t252771, NM(187), SITE(162011), t252772, uint32_t(2)); }); });
(void)({ const Value t252773 = x_106573; ({ const Value t252774[] = {a2_106590}; invoke(t252773, NM(279), SITE(162012), t252774, uint32_t(1)); }); });
(void)({ const Value t252775 = x_106573; ({ const Value t252776[] = {Value(({ double t252777 = (-num(ox_106581)); (t252777 - (num(q2_106589) * num(k_106577))); })), Value((-num(y_106582)))}; invoke(t252775, NM(187), SITE(162013), t252776, uint32_t(2)); }); });
return undefined;
}
// bits 153501
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106818 = c[0]; Value v_106819 = c[1]; Value layer_106820 = c[2]; 
Value B14_106821 = get(self, NM(365), SITE(162493)); Value k_106822 = get(v_106819, NM(152), SITE(162494)); Value y_106823 = get(v_106819, NM(8), SITE(162495));
(void)({ const double t253273 = 1.0; set(x_106818, NM(290), Value(t253273), SITE(162496)); t253273; });
(void)({ const Value t253274 = TX(225); set(x_106818, NM(303), t253274, SITE(162497)); t253274; });
{ double i_106824 = 0.0;
for (; ({ double t253276 = i_106824; less(Value(t253276), lengthOf(B14_106821, SITE(162498)), 0); }); (void)(i_106824 = (i_106824 + 11.0))) {
if (less(element(B14_106821, (i_106824 + 9.0)), Value(0.0), 1)) {
{
Value X_106825 = ({ const Value t253277 = v_106819; ({ const Value t253278[] = {element(B14_106821, i_106824)}; invoke(t253277, NM(477), SITE(162499), t253278, uint32_t(1)); }); }); Value ty_106826 = element(B14_106821, (i_106824 + 8.0));
if (((less(X_106825, Value((-20.0)), 0) || less(X_106825, add(get(v_106819, NM(4), SITE(162500)), Value(20.0)), 1)) || !equal(Value((equal(ty_106826, get(G.BIT_4571, NM(979), SITE(162501))) ? 0.0 : 1.0)), layer_106820))) {
continue;
}
double Y_106827 = (num(y_106823) - (num(element(B14_106821, (i_106824 + 1.0))) * num(k_106822))); double a2_106828 = Jmax(1.0, (num(element(B14_106821, (i_106824 + 6.0))) * num(k_106822))); double b_106829 = Jmax(0.8, (num(element(B14_106821, (i_106824 + 7.0))) * num(k_106822)));
(void)({ const Value t253279 = x_106818; invoke(t253279, NM(35), SITE(162502), nullptr, uint32_t(0)); });
(void)({ const Value t253280 = x_106818; ({ const Value t253281[] = {X_106825, Value(Y_106827)}; invoke(t253280, NM(187), SITE(162503), t253281, uint32_t(2)); }); });
Value T6_106830 = ({ const Value t253282 = get(self, NM(372), SITE(162504)); truthy(t253282) ? t253282 : Value(function(w18056, "", 1, {}, 2)); });
(void)({ const Value t253283 = G.EDGE6_5053; set(x_106818, NM(289), t253283, SITE(162505)); t253283; });
(void)({ const double t253284 = 0.8; set(x_106818, NM(290), Value(t253284), SITE(162506)); t253284; });
(void)({ const Value t253288 = ((((equal(ty_106826, get(G.BIT_4571, NM(3446), SITE(162508))) || equal(ty_106826, get(G.BIT_4571, NM(390), SITE(162509)))) || equal(ty_106826, get(G.BIT_4571, NM(471), SITE(162510)))) || equal(ty_106826, get(G.BIT_4571, NM(3451), SITE(162511)))) ? ({ const Value t253285 = get(self, NM(1223), SITE(162507)); truthy(t253285) ? t253285 : TX(4320); }) : ({ const Value t253286[] = {({ const Value t253287 = element(G.BITCOL_5079, ty_106826); truthy(t253287) ? t253287 : TX(4320); })}; call(T6_106830, undefined, t253286, uint32_t(1)); })); set(x_106818, NM(27), t253288, SITE(162512)); t253288; });
(void)({ const Value t253289 = x_106818; invoke(t253289, NM(119), SITE(162513), nullptr, uint32_t(0)); });
if (((equal(ty_106826, get(G.BIT_4571, NM(440), SITE(162514))) || equal(ty_106826, get(G.BIT_4571, NM(38), SITE(162515)))) || equal(ty_106826, get(G.BIT_4571, NM(150), SITE(162516))))) {
{
Value st6_106832 = element(B14_106821, (i_106824 + 9.0)); Value left_106833 = (equal(st6_106832, Value(2.0)) ? ({ const Value t253290[] = {Value(((2.3 - num(element(B14_106821, (i_106824 + 10.0)))) / 2.3))}; call(G.clamp19_5015, undefined, t253290, uint32_t(1)); }) : Value((equal(st6_106832, Value(3.0)) ? 0.0 : 1.0))); double tilt2_106834 = (equal(st6_106832, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_106833)) * 0.9))); Value q2_106835 = element(B14_106821, (i_106824 + 4.0));
if (less(st6_106832, Value(1.0), 1)) {
{
if (equal(st6_106832, Value(2.0))) {
(void)({ const Value t253291 = x_106818; ({ const Value t253292[] = {Value(0.0), Value((a2_106828 * (1.0 - tilt2_106834)))}; invoke(t253291, NM(187), SITE(162517), t253292, uint32_t(2)); }); });
}
(void)({ const Value t253293 = x_106818; ({ const Value t253294[] = {Value((((std::cos(num(q2_106835)) * 0.5) * (1.0 - tilt2_106834)) * num(left_106833)))}; invoke(t253293, NM(279), SITE(162518), t253294, uint32_t(1)); }); });
}
}
if (equal(ty_106826, get(G.BIT_4571, NM(38), SITE(162519)))) {
{
(void)({ const Value t253295 = x_106818; ({ const Value t253296[] = {Value(1.0), Value(tilt2_106834)}; invoke(t253295, NM(188), SITE(162520), t253296, uint32_t(2)); }); });
(void)f5364(x_106818, Value(0.0), 0.0, a2_106828, (equal(st6_106832, Value(1.0)) ? (-num(q2_106835)) : (num(q2_106835) * 0.15)));
(void)({ const Value t253297 = x_106818; ({ const Value t253298[] = {TX(194)}; invoke(t253297, NM(204), SITE(162521), t253298, uint32_t(1)); }); });
(void)({ const Value t253299 = x_106818; invoke(t253299, NM(291), SITE(162522), nullptr, uint32_t(0)); });
(void)({ const Value t253300 = x_106818; invoke(t253300, NM(40), SITE(162523), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_106826, get(G.BIT_4571, NM(150), SITE(162524)))) {
{
(void)({ const Value t253301 = x_106818; ({ const Value t253302[] = {Value(0.0), Value(0.0), Value(a2_106828), Value((a2_106828 * tilt2_106834)), Value(0.0), Value(0.0), Value(G.TAU63_5010)}; invoke(t253301, NM(324), SITE(162525), t253302, uint32_t(7)); }); });
(void)({ const Value t253304 = ({ const Value t253303[] = {TX(446)}; call(T6_106830, undefined, t253303, uint32_t(1)); }); set(x_106818, NM(27), t253304, SITE(162526)); t253304; });
(void)({ const Value t253305 = x_106818; invoke(t253305, NM(204), SITE(162527), nullptr, uint32_t(0)); });
(void)({ const Value t253306 = x_106818; invoke(t253306, NM(291), SITE(162528), nullptr, uint32_t(0)); });
(void)({ const Value t253307 = x_106818; invoke(t253307, NM(119), SITE(162529), nullptr, uint32_t(0)); });
(void)({ const Value t253309 = ({ const Value t253308[] = {TX(4198)}; call(T6_106830, undefined, t253308, uint32_t(1)); }); set(x_106818, NM(27), t253309, SITE(162530)); t253309; });
(void)({ const Value t253310 = x_106818; ({ const Value t253311[] = {Value(0.66), Value(0.66)}; invoke(t253310, NM(188), SITE(162531), t253311, uint32_t(2)); }); });
}
}
(void)({ const Value t253312 = x_106818; ({ const Value t253313[] = {Value(0.0), Value(0.0), Value(a2_106828), Value((a2_106828 * tilt2_106834)), Value(0.0), Value(0.0), Value(G.TAU63_5010)}; invoke(t253312, NM(324), SITE(162532), t253313, uint32_t(7)); }); });
(void)({ const Value t253314 = x_106818; invoke(t253314, NM(204), SITE(162533), nullptr, uint32_t(0)); });
(void)({ const Value t253315 = x_106818; invoke(t253315, NM(291), SITE(162534), nullptr, uint32_t(0)); });
(void)({ const Value t253316 = x_106818; invoke(t253316, NM(119), SITE(162535), nullptr, uint32_t(0)); });
{ double n3_106836 = 0.0;
for (; (n3_106836 < 5.0); (n3_106836 = (n3_106836 + 1.0))) {
{
double e_106837 = ({ double t253319 = (equal(st6_106832, Value(1.0)) ? (-num(q2_106835)) : (num(q2_106835) * 0.15)); (t253319 + (({ double t253318 = n3_106836; (t253318 * G.TAU63_5010); }) / 5.0)); });
(void)({ const Value t253320 = x_106818; ({ const Value t253321[] = {Value(0.0), Value(0.0)}; invoke(t253320, NM(326), SITE(162536), t253321, uint32_t(2)); }); });
(void)({ const Value t253322 = x_106818; ({ const Value t253323[] = {Value(((std::cos(e_106837) * a2_106828) * 0.8)), Value((((std::sin(e_106837) * a2_106828) * 0.8) * tilt2_106834))}; invoke(t253322, NM(276), SITE(162537), t253323, uint32_t(2)); }); });
}
} }
(void)({ const double t253324 = 0.7; set(x_106818, NM(30), Value(t253324), SITE(162538)); t253324; });
(void)({ const Value t253325 = x_106818; invoke(t253325, NM(291), SITE(162539), nullptr, uint32_t(0)); });
(void)({ const Value t253326 = x_106818; invoke(t253326, NM(40), SITE(162540), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t253327 = x_106818; ({ const Value t253328[] = {Value((-num(element(B14_106821, (i_106824 + 4.0)))))}; invoke(t253327, NM(279), SITE(162541), t253328, uint32_t(1)); }); });
if (equal(ty_106826, get(G.BIT_4571, NM(979), SITE(162542)))) {
{
(void)({ const Value t253329 = x_106818; ({ const Value t253330[] = {Value(0.0), Value(0.0), Value(a2_106828), Value(0.0), Value(G.TAU63_5010)}; invoke(t253329, NM(275), SITE(162543), t253330, uint32_t(5)); }); });
(void)({ const Value t253331 = x_106818; ({ const Value t253332[] = {Value((a2_106828 * 0.55)), Value(0.0)}; invoke(t253331, NM(326), SITE(162544), t253332, uint32_t(2)); }); });
(void)({ const Value t253333 = x_106818; ({ const Value t253334[] = {Value(0.0), Value(0.0), Value((a2_106828 * 0.55)), Value(0.0), Value(G.TAU63_5010)}; invoke(t253333, NM(275), SITE(162545), t253334, uint32_t(5)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(228), SITE(162546)))) {
{
(void)({ const Value t253335 = x_106818; ({ const Value t253336[] = {Value((-a2_106828)), Value(0.0)}; invoke(t253335, NM(326), SITE(162547), t253336, uint32_t(2)); }); });
(void)({ const Value t253337 = x_106818; ({ const Value t253338[] = {Value((a2_106828 * 0.4)), Value((-b_106829))}; invoke(t253337, NM(276), SITE(162548), t253338, uint32_t(2)); }); });
(void)({ const Value t253339 = x_106818; ({ const Value t253340[] = {Value(a2_106828), Value((b_106829 * 0.6))}; invoke(t253339, NM(276), SITE(162549), t253340, uint32_t(2)); }); });
(void)({ const Value t253341 = x_106818; invoke(t253341, NM(277), SITE(162550), nullptr, uint32_t(0)); });
(void)({ const Value t253342 = TX(14064); set(x_106818, NM(289), t253342, SITE(162551)); t253342; });
(void)({ const double t253343 = 0.5; set(x_106818, NM(290), Value(t253343), SITE(162552)); t253343; });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3446), SITE(162553)))) {
{
(void)({ const Value t253344 = x_106818; ({ const Value t253345[] = {Value((-a2_106828)), Value((-b_106829))}; invoke(t253344, NM(326), SITE(162554), t253345, uint32_t(2)); }); });
(void)({ const Value t253346 = x_106818; ({ const Value t253347[] = {Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.7))}; invoke(t253346, NM(276), SITE(162555), t253347, uint32_t(2)); }); });
(void)({ const Value t253348 = x_106818; ({ const Value t253349[] = {Value(a2_106828), Value((b_106829 * 0.4))}; invoke(t253348, NM(276), SITE(162556), t253349, uint32_t(2)); }); });
(void)({ const Value t253350 = x_106818; ({ const Value t253351[] = {Value(((-a2_106828) * 0.4)), Value(b_106829)}; invoke(t253350, NM(276), SITE(162557), t253351, uint32_t(2)); }); });
(void)({ const Value t253352 = x_106818; invoke(t253352, NM(277), SITE(162558), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(945), SITE(162559)))) {
{
(void)({ const Value t253353 = x_106818; ({ const Value t253354[] = {Value(((-a2_106828) * 0.5)), Value(0.0), Value((a2_106828 * 0.16)), Value(0.0), Value(G.TAU63_5010)}; invoke(t253353, NM(275), SITE(162560), t253354, uint32_t(5)); }); });
(void)({ const Value t253355 = x_106818; ({ const Value t253356[] = {Value(((-a2_106828) * 0.34)), Value(0.0)}; invoke(t253355, NM(326), SITE(162561), t253356, uint32_t(2)); }); });
(void)({ const Value t253357 = x_106818; ({ const Value t253358[] = {Value((a2_106828 * 0.3)), Value(0.0)}; invoke(t253357, NM(276), SITE(162562), t253358, uint32_t(2)); }); });
(void)({ const Value t253359 = x_106818; ({ const Value t253360[] = {Value(((a2_106828 * 0.52) + ((a2_106828 * 0.24) * std::cos((-0.8))))), Value(((a2_106828 * 0.24) * std::sin((-0.8))))}; invoke(t253359, NM(326), SITE(162563), t253360, uint32_t(2)); }); });
(void)({ const Value t253361 = x_106818; ({ const Value t253362[] = {Value((a2_106828 * 0.52)), Value(0.0), Value((a2_106828 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t253361, NM(275), SITE(162564), t253362, uint32_t(6)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3768), SITE(162565)))) {
{
(void)({ const Value t253363 = x_106818; ({ const Value t253364[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.5)), Value(a2_106828), Value(b_106829)}; invoke(t253363, NM(120), SITE(162566), t253364, uint32_t(4)); }); });
(void)({ const Value t253365 = x_106818; ({ const Value t253366[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.2))}; invoke(t253365, NM(326), SITE(162567), t253366, uint32_t(2)); }); });
(void)({ const Value t253367 = x_106818; ({ const Value t253368[] = {Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.2))}; invoke(t253367, NM(276), SITE(162568), t253368, uint32_t(2)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3451), SITE(162569)))) {
{
(void)({ const Value t253369 = x_106818; ({ const Value t253370[] = {Value(((-a2_106828) * 0.5)), Value((b_106829 * 0.5))}; invoke(t253369, NM(326), SITE(162570), t253370, uint32_t(2)); }); });
(void)({ const Value t253371 = x_106818; ({ const Value t253372[] = {Value(0.0), Value(((-b_106829) * 1.4)), Value((a2_106828 * 0.5)), Value((b_106829 * 0.5))}; invoke(t253371, NM(327), SITE(162571), t253372, uint32_t(4)); }); });
(void)({ const Value t253373 = x_106818; ({ const Value t253374[] = {Value(0.0), Value(((-b_106829) * 0.3)), Value(((-a2_106828) * 0.5)), Value((b_106829 * 0.5))}; invoke(t253373, NM(327), SITE(162572), t253374, uint32_t(4)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(471), SITE(162573)))) {
{
(void)({ const Value t253375 = x_106818; ({ const Value t253376[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.5))}; invoke(t253375, NM(326), SITE(162574), t253376, uint32_t(2)); }); });
(void)({ const Value t253377 = x_106818; ({ const Value t253378[] = {Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.05))}; invoke(t253377, NM(276), SITE(162575), t253378, uint32_t(2)); }); });
(void)({ const Value t253379 = x_106818; ({ const Value t253380[] = {Value((a2_106828 * 0.5)), Value((b_106829 * 0.2))}; invoke(t253379, NM(276), SITE(162576), t253380, uint32_t(2)); }); });
(void)({ const Value t253381 = x_106818; ({ const Value t253382[] = {Value(((-a2_106828) * 0.5)), Value((b_106829 * 0.5))}; invoke(t253381, NM(276), SITE(162577), t253382, uint32_t(2)); }); });
(void)({ const Value t253383 = x_106818; invoke(t253383, NM(277), SITE(162578), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(1529), SITE(162579)))) {
{
(void)({ const Value t253384 = x_106818; ({ const Value t253385[] = {Value(((-a2_106828) * 0.5)), Value(0.0)}; invoke(t253384, NM(326), SITE(162580), t253385, uint32_t(2)); }); });
(void)({ const Value t253386 = x_106818; ({ const Value t253387[] = {Value(0.0), Value((-b_106829)), Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.3))}; invoke(t253386, NM(327), SITE(162581), t253387, uint32_t(4)); }); });
(void)({ const Value t253388 = x_106818; ({ const Value t253389[] = {Value((a2_106828 * 0.42)), Value((b_106829 * 0.3))}; invoke(t253388, NM(276), SITE(162582), t253389, uint32_t(2)); }); });
(void)({ const Value t253390 = x_106818; ({ const Value t253391[] = {Value(0.0), Value((b_106829 * 0.5)), Value(((-a2_106828) * 0.5)), Value(0.0)}; invoke(t253390, NM(327), SITE(162583), t253391, uint32_t(4)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(1266), SITE(162584)))) {
{
(void)({ Value t253392 = element(B14_106821, (i_106824 + 4.0)); double t253393 = i_106824; f5361(x_106818, a2_106828, b_106829, t253392, t253393, k_106822, T6_106830, get(self, NM(1303), SITE(162585))); });
(void)({ const Value t253394 = x_106818; invoke(t253394, NM(40), SITE(162586), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3769), SITE(162587)))) {
{
(void)({ const Value t253395 = x_106818; ({ const Value t253396[] = {Value(((-a2_106828) * 0.5)), Value(0.0)}; invoke(t253395, NM(326), SITE(162588), t253396, uint32_t(2)); }); });
(void)({ const Value t253397 = x_106818; ({ const Value t253398[] = {Value(((-a2_106828) * 0.1)), Value(((-a2_106828) * 0.3)), Value((a2_106828 * 0.1)), Value(0.0)}; invoke(t253397, NM(327), SITE(162589), t253398, uint32_t(4)); }); });
(void)({ const Value t253399 = x_106818; ({ const Value t253400[] = {Value((a2_106828 * 0.3)), Value((a2_106828 * 0.2)), Value((a2_106828 * 0.5)), Value(((-a2_106828) * 0.05))}; invoke(t253399, NM(327), SITE(162590), t253400, uint32_t(4)); }); });
(void)({ const Value t253401 = TX(225); set(x_106818, NM(325), t253401, SITE(162591)); t253401; });
(void)({ const double t253402 = 1.4; set(x_106818, NM(290), Value(t253402), SITE(162592)); t253402; });
(void)({ const Value t253404 = ({ const Value t253403[] = {TX(1837)}; call(T6_106830, undefined, t253403, uint32_t(1)); }); set(x_106818, NM(289), t253404, SITE(162593)); t253404; });
(void)({ const Value t253405 = x_106818; invoke(t253405, NM(291), SITE(162594), nullptr, uint32_t(0)); });
(void)({ const Value t253406 = x_106818; invoke(t253406, NM(40), SITE(162595), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t253407 = x_106818; ({ const Value t253408[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.5)), Value(a2_106828), Value(b_106829)}; invoke(t253407, NM(120), SITE(162596), t253408, uint32_t(4)); }); });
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
(void)({ const Value t253409 = x_106818; invoke(t253409, NM(204), SITE(162597), nullptr, uint32_t(0)); });
(void)({ const Value t253410 = x_106818; invoke(t253410, NM(291), SITE(162598), nullptr, uint32_t(0)); });
(void)({ const Value t253411 = x_106818; invoke(t253411, NM(40), SITE(162599), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// full 154572
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t254742 = ({ const Value t254740 = ({ const Value t254739 = ({ const Value t254738 = get(G.CHIP_48, NM(220), SITE(163758)); !truthy(t254738) ? t254738 : Value(less(get(self, NM(152), SITE(163759)), Value(1.0), 3)); }); !truthy(t254739) ? t254739 : Value(!!truthy(get(self, NM(1502), SITE(163760)))); }); !truthy(t254740) ? t254740 : Value(!truthy(get(self, NM(2360), SITE(163761)))); }); !truthy(t254742) ? t254742 : ({ const Value t254741 = self; invoke(t254741, NM(1522), SITE(163762), nullptr, uint32_t(0)); }); });
}
// function 154769
Value w18149(const Call& c) { (void)c;   const Value st6_107488 = c.fn->held_()[0];  Value q3_107516 = c[0]; 
return Value(((({ Value t255206 = get(q3_107516, NM(103), SITE(164260)); (num(t255206) - num(get(st6_107488, NM(103), SITE(164261)))); }) < 400.0) && (({ Value t255207 = get(q3_107516, NM(101), SITE(164262)); (num(t255207) - num(get(st6_107488, NM(103), SITE(164263)))); }) > (-40.0))));
}
// bulbs 155433
Value w18201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107844 = c[0]; Value high4_107845 = c[1]; Value w_107846 = c[2]; Value h4_107847 = c[3]; 
Value v_107848 = ({ Value t256384; t256384 = ({ const Value t256385 = get(get(A3_107844, NM(522), SITE(165473)), NM(3576), SITE(165474)); if (t256385.none()) goto L256383; get(t256385, NM(603), SITE(165475)); }); L256383: t256384; }); Value m3_107849 = get(get(A3_107844, NM(4), SITE(165476)), NM(482), SITE(165477));
if ((!truthy(v_107848) || !truthy(m3_107849))) {
return null;
}
double a2_107850 = 1000000000.0; double b_107851 = (-1000000000.0);
for (Walk t256386(listed({Value(0.86), Value(2.74)})); t256386.next();) { Value u_107852 = t256386.now();
{
Value p_107853 = ({ const Value t256387 = get(A3_107844, NM(1556), SITE(165478)); ({ const Value t256388[] = {add(get(m3_107849, NM(103), SITE(165479)), Value(11.0)), Value((-1.85)), u_107852}; invoke(t256387, NM(1044), SITE(165480), t256388, uint32_t(3)); }); }); double x_107854 = ({ Value t256389 = element(p_107853, 0.0); (num(t256389) - num(element(get(A3_107844, NM(287), SITE(165481)), 0.0))); }); double y_107855 = ({ Value t256390 = element(p_107853, 1.0); (num(t256390) - num(element(get(A3_107844, NM(287), SITE(165482)), 1.0))); }); double z_107856 = ({ Value t256391 = element(p_107853, 2.0); (num(t256391) - num(element(get(A3_107844, NM(287), SITE(165483)), 2.0))); }); Value k_107857 = ({ double t256394 = ({ double t256393 = ({ double t256392 = (num(element(v_107848, 3.0)) * x_107854); (t256392 + (num(element(v_107848, 7.0)) * y_107855)); }); (t256393 + (num(element(v_107848, 11.0)) * z_107856)); }); add(Value(t256394), element(v_107848, 15.0)); });
if (less(k_107857, Value(1.0), 0)) {
return null;
}
Value q2_107858 = add(high4_107845, Value(({ double t256398 = ((1.0 - (num(({ double t256397 = ({ double t256396 = ({ double t256395 = (num(element(v_107848, 1.0)) * x_107854); (t256395 + (num(element(v_107848, 5.0)) * y_107855)); }); (t256396 + (num(element(v_107848, 9.0)) * z_107856)); }); add(Value(t256397), element(v_107848, 13.0)); })) / num(k_107857))) / 2.0); (t256398 * (num(h4_107847) - num(high4_107845))); })));
(void)(a2_107850 = Jmin(a2_107850, num(q2_107858)));
(void)(b_107851 = Jmax(b_107851, num(q2_107858)));
}
}
return listed({Value(a2_107850), Value(b_107851)});
}
// function 155718
Value w18245(const Call& c) { (void)c;   const Value id_107939 = c.fn->held_()[0];  Value p_107941 = c[0]; 
return Value(!equal(get(p_107941, NM(80), SITE(165694)), id_107939));
}
// carries2 157050
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108312 = c[0]; Value mu_108313 = c[1]; Value t257830 = c[2]; if (t257830.undef()) t257830 = Value(0.0); Value c2_108314 = t257830; Value t257831 = c[3]; if (t257831.undef()) t257831 = Value(0.82); Value share9_108315 = t257831; 
double A3_108316 = ({ double t257832 = (num(share9_108315) * num(mu_108313)); (t257832 * G.G19_5224); }); double d_108317 = (std::fabs(num(curve9_108312)) - (A3_108316 * num(c2_108314)));
return Value((((d_108317 * 1000000.0) < A3_108316) ? 1000.0 : std::sqrt((A3_108316 / d_108317))));
}
// soon 157641
Value w18415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108550 = c[0]; Value b_108551 = c[1]; Value gap3_108552 = c[2]; 
Value X_108553 = get(self, NM(1556), SITE(167544));
if (truthy(get(b_108551, NM(143), SITE(167545)))) {
return Value(Jmax(0.0, (num(get(b_108551, NM(296), SITE(167546))) - 4.0)));
}
double u_108554 = ({ Value t258555 = get(b_108551, NM(296), SITE(167547)); Jmin(num(t258555), num(({ const Value t258551 = X_108553; ({ const Value t258552[] = {get(b_108551, NM(142), SITE(167548)), Value(({ double t258554 = ({ Value t258553 = get(b_108551, NM(103), SITE(167549)); (num(t258553) - num(get(X_108553, NM(486), SITE(167550)))); }); (t258554 + (num(get(b_108551, NM(296), SITE(167551))) * 0.7)); }))}; invoke(t258551, NM(267), SITE(167552), t258552, uint32_t(2)); }); }))); });
if (less(gap3_108552, Value(70.0), 1)) {
return Value(u_108554);
}
{ double i_108555 = 0.0;
for (; ({ double t258557 = i_108555; less(Value(t258557), get(H7_108550, NM(126), SITE(167553)), 0); }); (i_108555 = (i_108555 + 1.0))) {
{
Value o_108556 = ({ Value t258558 = get(H7_108550, NM(292), SITE(167554)); element(t258558, i_108555); });
if ((equal(o_108556, self) || equal(o_108556, b_108551))) {
continue;
}
double g_108557 = ({ double t258561 = ({ Value t258559 = get(o_108556, NM(103), SITE(167555)); (num(t258559) - num(get(b_108551, NM(103), SITE(167556)))); }); (t258561 - (num(({ Value t258560 = get(o_108556, NM(85), SITE(167557)); add(t258560, get(b_108551, NM(85), SITE(167558))); })) / 2.0)); });
if (((((g_108557 < (-1.0)) || (g_108557 > 150.0)) || ({ Value t258562 = get(o_108556, NM(296), SITE(167559)); less(t258562, Value(u_108554), 3); })) || ({ double t258565 = std::fabs(({ Value t258563 = get(o_108556, NM(8), SITE(167560)); (num(t258563) - num(get(b_108551, NM(8), SITE(167561)))); })); (t258565 > ((num(({ Value t258564 = get(o_108556, NM(4), SITE(167562)); add(t258564, get(b_108551, NM(4), SITE(167563))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_108554 = ({ double t258567 = u_108554; Jmin(t258567, num(({ Value t258566 = get(o_108556, NM(296), SITE(167564)); add(t258566, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_108557 - 3.0) - (0.15 * num(get(b_108551, NM(296), SITE(167565)))))))))); }))); }));
}
} }
return Value(u_108554);
}
// constructor 157927
Value w18437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_108739 = c[0]; 
(void)({ const Value t258862 = evening3_108739; set(self, NM(549), t258862, SITE(167846)); t258862; });
(void)({ const Value t258863 = get(evening3_108739, NM(60), SITE(167847)); set(self, NM(60), t258863, SITE(167848)); t258863; });
(void)({ const Value t258864 = self; invoke(t258864, NM(530), SITE(167849), nullptr, uint32_t(0)); });
return self;
}
// on 157943
Value w18439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2597), SITE(167860))) && ({ Value t258879 = ({ Value t258876; t258876 = ({ const Value t258878 = ({ const Value t258877 = get(self, NM(60), SITE(167861)); invoke(t258877, NM(2529), SITE(167862), nullptr, uint32_t(0)); }); if (t258878.none()) goto L258875; get(t258878, NM(2597), SITE(167863)); }); L258875: t258876; }); equal(t258879, get(self, NM(2597), SITE(167864))); })));
}
// fixed 158174
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108805 = c[0]; 
return ({ const Value t259164 = ({ const Value t259161 = get(self, NM(760), SITE(168172)); !truthy(t259161) ? t259161 : Value(!truthy(get(get(self, NM(1392), SITE(168173)), NM(3935), SITE(168174)))); }); !truthy(t259164) ? t259164 : ({ const Value t259162 = listed({TX(2638), TX(5043), TX(3654)}); ({ const Value t259163[] = {k_108805}; invoke(t259162, NM(443), SITE(168175), t259163, uint32_t(1)); }); }); });
}
// function 159378
Value w18593(const Call& c) { (void)c;      
return null;
}
// function 159662
Value w18716(const Call& c) { (void)c;     Value e_109385 = c[0]; 
return Value((({ Value t261851 = ({ const Value t261847 = e_109385; ({ const Value t261848[] = {TX(3653), TX(496)}; invoke(t261847, NM(81), SITE(170581), t261848, uint32_t(2)); }); }); (num(t261851) * num(({ const Value t261849 = e_109385; ({ const Value t261850[] = {Value(0.0), Value(5.0)}; invoke(t261849, NM(651), SITE(170582), t261850, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159686
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_109406 = c[0]; 
return Value((({ Value t262016 = (equal(get(e_109406, NM(104), SITE(170659)), TX(49)) ? Value(({ Value t262007 = ({ const Value t262003 = e_109406; ({ const Value t262004[] = {TX(265), TX(179)}; invoke(t262003, NM(81), SITE(170653), t262004, uint32_t(2)); }); }); (num(t262007) * num(({ const Value t262005 = e_109406; ({ const Value t262006[] = {Value(140.0), Value(225.0)}; invoke(t262005, NM(678), SITE(170654), t262006, uint32_t(2)); }); }))); })) : (equal(get(e_109406, NM(104), SITE(170658)), TX(560)) ? Value(({ Value t262012 = ({ const Value t262008 = e_109406; ({ const Value t262009[] = {TX(3653)}; invoke(t262008, NM(81), SITE(170655), t262009, uint32_t(1)); }); }); (num(t262012) * num(({ const Value t262010 = e_109406; ({ const Value t262011[] = {Value(170.0), Value(280.0)}; invoke(t262010, NM(678), SITE(170656), t262011, uint32_t(2)); }); }))); })) : (equal(get(e_109406, NM(104), SITE(170657)), TX(493)) ? ({ const Value t262013[] = {e_109406, TX(14451), TX(14452), TX(14456)}; call(G.at16_5326, undefined, t262013, uint32_t(4)); }) : ({ const Value t262014[] = {e_109406, TX(1255), TX(2106), TX(12805), TX(2561)}; call(G.at16_5326, undefined, t262014, uint32_t(5)); })))); (num(t262016) * num(({ const Value t262015[] = {e_109406, Value(1.8), Value(4.0)}; call(G.airy_5331, undefined, t262015, uint32_t(3)); }))); }) * 0.7));
}
// function 159693
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value e_109413 = c[0]; 
return Value(({ double t262073 = (({ double t262072 = ({ double t262071 = ({ Value t262069 = get(e_109413, NM(1063), SITE(170675)); (num(t262069) * (truthy(({ const Value t262068 = ({ const Value t262065 = e_109413; ({ const Value t262066[] = {TX(2054)}; invoke(t262065, NM(81), SITE(170676), t262066, uint32_t(1)); }); }); truthy(t262068) ? t262068 : ({ const Value t262067[] = {e_109413, TX(2104), TX(2105), TX(2537)}; call(G.at16_5326, undefined, t262067, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t262071 * num(({ const Value t262070[] = {get(e_109413, NM(490), SITE(170677)), Value((-9.0)), Value((-2.0))}; call(G.up3_5324, undefined, t262070, uint32_t(3)); }))); }); (t262072 * (0.4 + (0.8 * num(get(e_109413, NM(576), SITE(170678)))))); }) * 0.7); (t262073 * double(less(get(e_109413, NM(140), SITE(170679)), Value(2100.0), 0))); }));
}
// function 159737
Value w18785(const Call& c) { (void)c;     Value e_109454 = c[0]; 
return Value((equal(get(e_109454, NM(673), SITE(170831)), TX(1992)) ? 0.8 : (equal(get(e_109454, NM(673), SITE(170830)), TX(2295)) ? 0.2 : 0.0)));
}
// function 159907
Value w18894(const Call& c) { (void)c;     Value e_109571 = c[0]; 
return Value((({ Value t263009 = ({ const Value t263005 = e_109571; ({ const Value t263006[] = {TX(646)}; invoke(t263005, NM(81), SITE(171135), t263006, uint32_t(1)); }); }); (num(t263009) * num(({ const Value t263007 = e_109571; ({ const Value t263008[] = {Value((-5.0)), Value(0.0)}; invoke(t263007, NM(651), SITE(171136), t263008, uint32_t(2)); }); }))); }) * 1.2));
}
// sense 160030
Value w18984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109664 = c[0]; 
const Value t263629 = o_109664; needObject(t263629); Value land2_109665 = get(t263629, NM(104), SITE(171511)); Value t263630 = get(t263629, NM(756), SITE(171512)); if (t263630.undef()) t263630 = Value(object()); Value a2_109666 = t263630; Value t263631 = get(t263629, NM(488), SITE(171513)); if (t263631.undef()) t263631 = Value(12.0); Value hour_109667 = t263631; Value t263632 = get(t263629, NM(576), SITE(171514)); if (t263632.undef()) t263632 = Value(160.0); Value day17_109668 = t263632; Value t263633 = get(t263629, NM(678), SITE(171515)); if (t263633.undef()) t263633 = Value(2026.0); Value year_109669 = t263633; Value region2_109670 = (truthy(({ const Value t263638 = get(a2_109666, NM(650), SITE(171517)); !truthy(t263638) ? t263638 : Value(({ Value t263637 = ({ Value t263635; t263635 = ({ const Value t263636 = element(G.TAG_5348, land2_109665); if (t263636.none()) goto L263634; element(t263636, get(a2_109666, NM(650), SITE(171518))); }); L263634: t263635; }); !equal(t263637, ({ 0.0; undefined; })); })); })) ? get(a2_109666, NM(650), SITE(171516)) : element(G.HOME6_5349, land2_109665)); Value h4_109671 = ({ const Value t263639 = get(a2_109666, NM(42), SITE(171519)); !t263639.none() ? t263639 : Value(300.0); }); Value tags_109672 = ({ const Value t263640[] = {({ const Value t263645 = ({ const Value t263644 = ({ Value t263642; t263642 = ({ const Value t263643 = element(G.TAG_5348, land2_109665); if (t263643.none()) goto L263641; element(t263643, region2_109670); }); L263641: t263642; }); truthy(t263644) ? t263644 : TX(2); }); ({ const Value t263646[] = {TX(67)}; invoke(t263645, NM(20), SITE(171520), t263646, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171521)), t263640, uint32_t(1)); });
if ((equal(land2_109665, TX(56)) || (equal(region2_109670, TX(622)) && equal(land2_109665, TX(49))))) {
{
if (less(h4_109671, Value(1950.0), 1)) {
(void)({ const Value t263647 = tags_109672; ({ const Value t263648[] = {TX(2054)}; invoke(t263647, NM(115), SITE(171522), t263648, uint32_t(1)); }); });
}
if (less(h4_109671, Value(1300.0), 0)) {
(void)({ const Value t263649 = tags_109672; ({ const Value t263650[] = {TX(14439)}; invoke(t263649, NM(115), SITE(171523), t263650, uint32_t(1)); }); });
}
if (less(h4_109671, Value(2300.0), 1)) {
(void)({ const Value t263651 = tags_109672; ({ const Value t263652[] = {TX(179)}; invoke(t263651, NM(115), SITE(171524), t263652, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t263655 = get(a2_109666, NM(487), SITE(171525)); !truthy(t263655) ? t263655 : Value(!truthy(({ const Value t263653 = tags_109672; ({ const Value t263654[] = {TX(492)}; invoke(t263653, NM(84), SITE(171526), t263654, uint32_t(1)); }); }))); }))) {
(void)({ const Value t263656 = tags_109672; ({ const Value t263657[] = {TX(492)}; invoke(t263656, NM(307), SITE(171527), t263657, uint32_t(1)); }); });
}
double doy_109673 = (Jmod((Jmod((num(add(day17_109668, Value(std::floor((num(hour_109667) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_109674 = Jmod((Jmod(num(hour_109667), 24.0) + 24.0), 24.0); Value sun_109675 = ({ const Value t263664 = get(o_109664, NM(575), SITE(171528)); !t263664.none() ? t263664 : Value((truthy(({ Value t263662; t263662 = ({ const Value t263663 = get(o_109664, NM(500), SITE(171534)); if (t263663.none()) goto L263661; get(t263663, NM(602), SITE(171535)); }); L263661: t263662; })) ? ({ Value t263660 = get(get(({ const Value t263658 = get(o_109664, NM(500), SITE(171529)); ({ const Value t263659[] = {hour_109667}; invoke(t263658, NM(602), SITE(171530), t263659, uint32_t(1)); }); }), NM(575), SITE(171531)), NM(605), SITE(171532)); (num(t263660) * G.DEG2_5347); }) : (less(get(o_109664, NM(65), SITE(171533)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_109676 = (truthy(get(o_109664, NM(585), SITE(171536))) ? (hr_109674 < 12.5) : (hr_109674 < 12.8)); Value rain2_109677 = ({ const Value t263665[] = {((({ Value t263669 = get(a2_109666, NM(757), SITE(171540)); !equal(t263669, ({ 0.0; undefined; })); }) && !truthy(get(a2_109666, NM(720), SITE(171541)))) ? ({ const Value t263666 = get(a2_109666, NM(489), SITE(171537)); !t263666.none() ? t263666 : Value(0.0); }) : ({ const Value t263668 = ({ const Value t263667 = get(a2_109666, NM(489), SITE(171538)); !t263667.none() ? t263667 : get(o_109664, NM(489), SITE(171539)); }); !t263668.none() ? t263668 : Value(0.0); }))}; call(G.lim4_5345, undefined, t263665, uint32_t(1)); });
if (less(rain2_109677, Value(0.08), 1)) {
{
(void)({ const Value t263670 = get(self, NM(174), SITE(171542)); set(self, NM(3479), t263670, SITE(171543)); t263670; });
(void)({ const bool t263671 = true; set(self, NM(4068), Value(t263671), SITE(171544)); t263671; });
}
}
Value S44_109678 = self; Value dayly_109679 = ({ const Value t263672[] = {sun_109675, Value((-3.0)), Value(6.0)}; call(G.up4_5346, undefined, t263672, uint32_t(3)); }); Value E2_109680 = made(SHAPE(2583), {land2_109665, region2_109670, tags_109672, Value(doy_109673), Value(hr_109674), sun_109675, Value((am_109676 ? 1.0 : 0.0)), Value((less(sun_109675, Value(38.0), 1) || (((hr_109674 > 11.0) && (hr_109674 < 15.5)) && less(sun_109675, Value(12.0), 1)))), h4_109671, ({ const Value t263674 = ({ const Value t263673 = get(a2_109666, NM(490), SITE(171545)); !t263673.none() ? t263673 : get(o_109664, NM(490), SITE(171546)); }); !t263674.none() ? t263674 : Value(15.0); }), (less(get(a2_109666, NM(1102), SITE(171547)), Value(0.5), 1) ? Value(0.0) : rain2_109677), (less(get(a2_109666, NM(1102), SITE(171548)), Value(0.5), 1) ? rain2_109677 : Value(0.0)), ({ const Value t263679 = ({ const Value t263677 = ({ const Value t263675 = get(self, NM(4068), SITE(171549)); !truthy(t263675) ? t263675 : Value(less(rain2_109677, Value(0.06), 0)); }); !truthy(t263677) ? t263677 : Value((({ Value t263676 = get(self, NM(174), SITE(171550)); (num(t263676) - num(get(self, NM(3479), SITE(171551)))); }) < 600.0)); }); !truthy(t263679) ? t263679 : Value((({ Value t263678 = get(self, NM(174), SITE(171552)); (num(t263678) - num(get(self, NM(3479), SITE(171553)))); }) > 4.0)); }), ({ const Value t263680[] = {({ const Value t263681 = get(a2_109666, NM(1063), SITE(171554)); !t263681.none() ? t263681 : Value(0.0); })}; call(G.lim4_5345, undefined, t263680, uint32_t(1)); }), ({ const Value t263682 = get(a2_109666, NM(600), SITE(171555)); !t263682.none() ? t263682 : Value(3.0); }), ({ const Value t263683[] = {({ const Value t263684 = get(a2_109666, NM(1278), SITE(171556)); !t263684.none() ? t263684 : Value(0.0); })}; call(G.lim4_5345, undefined, t263683, uint32_t(1)); }), ({ const Value t263685[] = {({ const Value t263686 = get(a2_109666, NM(534), SITE(171557)); !t263686.none() ? t263686 : Value(0.0); })}; call(G.lim4_5345, undefined, t263685, uint32_t(1)); }), ({ const Value t263687 = get(a2_109666, NM(1246), SITE(171558)); !t263687.none() ? t263687 : Value(0.0); }), Value((!!truthy(get(a2_109666, NM(720), SITE(171559))) && !(equal(land2_109665, TX(452)) && !equal(({ Value t263689; t263689 = ({ const Value t263691 = ({ const Value t263690 = get(o_109664, NM(500), SITE(171560)); if (t263690.none()) goto L263688; get(t263690, NM(104), SITE(171561)); }); if (t263691.none()) goto L263688; const Value t263692 = get(t263691, NM(2076), SITE(171562)); if (t263692.none()) goto L263688; ({ const Value t263693[] = {get(o_109664, NM(500), SITE(171563)), get(self, NM(1911), SITE(171564))}; call(t263692, t263691, t263693, uint32_t(2)); }); }); L263688: t263689; }), TX(1101))))), (equal(land2_109665, TX(452)) ? ({ const Value t263700 = ({ Value t263695; t263695 = ({ const Value t263697 = ({ const Value t263696 = get(o_109664, NM(500), SITE(171565)); if (t263696.none()) goto L263694; get(t263696, NM(104), SITE(171566)); }); if (t263697.none()) goto L263694; const Value t263698 = get(t263697, NM(2076), SITE(171567)); if (t263698.none()) goto L263694; ({ const Value t263699[] = {get(o_109664, NM(500), SITE(171568)), get(self, NM(1911), SITE(171569))}; call(t263698, t263697, t263699, uint32_t(2)); }); }); L263694: t263695; }); truthy(t263700) ? t263700 : TX(2); }) : TX(2)), dayly_109679, ({ const Value t263701[] = {Value((-num(sun_109675))), Value(5.0), Value(11.0)}; call(G.up4_5346, undefined, t263701, uint32_t(3)); }), Value((am_109676 ? 0.0 : ({ Value t263704 = ({ const Value t263702[] = {sun_109675, Value((-10.0)), Value((-3.0))}; call(G.up4_5346, undefined, t263702, uint32_t(3)); }); (num(t263704) * (1.0 - num(({ const Value t263703[] = {sun_109675, Value(5.0), Value(12.0)}; call(G.up4_5346, undefined, t263703, uint32_t(3)); })))); }))), Value((am_109676 ? ({ Value t263707 = ({ const Value t263705[] = {sun_109675, Value((-11.0)), Value((-4.0))}; call(G.up4_5346, undefined, t263705, uint32_t(3)); }); (num(t263707) * (1.0 - num(({ const Value t263706[] = {sun_109675, Value(8.0), Value(18.0)}; call(G.up4_5346, undefined, t263706, uint32_t(3)); })))); }) : 0.0)), ({ const Value t263711 = ({ const Value t263708[] = {({ const Value t263709 = global(NM(768), SITE(171570)); ({ const Value t263710[] = {year_109669, Value(0.0), Value(doy_109673)}; invoke(t263709, NM(769), SITE(171571), t263710, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171572)), t263708, uint32_t(1)); }); invoke(t263711, NM(4073), SITE(171573), nullptr, uint32_t(0)); }), Value(function(w18985, "sees", 2, {S44_109678}, 2)), Value(equal(({ const Value t263715 = ({ const Value t263712[] = {({ const Value t263713 = global(NM(768), SITE(171574)); ({ const Value t263714[] = {year_109669, Value(0.0), Value(doy_109673)}; invoke(t263713, NM(769), SITE(171575), t263714, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171576)), t263712, uint32_t(1)); }); invoke(t263715, NM(4073), SITE(171577), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t263716 = S44_109678; ({ const Value t263717[] = {TX(627), Value(900.0)}; invoke(t263716, NM(3377), SITE(171578), t263717, uint32_t(2)); }); }), Value(function(w18986, "at", 0, {tags_109672}, 2)), Value(function(w18988, "sun_", 2, {sun_109675}, 2)), Value(function(w18989, "year", 2, {Value(doy_109673)}, 2)), Value(function(w18990, "near", 1, {S44_109678}, 2)), Value(function(w18991, "wave", 1, {S44_109678}, 2))});
(void)({ const double t263725 = (truthy(({ const Value t263723 = E2_109680; ({ const Value t263724[] = {TX(2605), TX(1949)}; invoke(t263723, NM(81), SITE(171581), t263724, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t263722 = ({ const Value t263718 = E2_109680; ({ const Value t263719[] = {TX(636), TX(1952)}; invoke(t263718, NM(81), SITE(171579), t263719, uint32_t(2)); }); }); !truthy(t263722) ? t263722 : Value(!truthy(({ const Value t263720 = E2_109680; ({ const Value t263721[] = {TX(492)}; invoke(t263720, NM(81), SITE(171580), t263721, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_109680, NM(172), Value(t263725), SITE(171582)); t263725; });
(void)({ const bool t263726 = less(get(E2_109680, NM(1063), SITE(171583)), Value(0.5), 1); set(E2_109680, NM(4074), Value(t263726), SITE(171584)); t263726; });
(void)({ const Value t263749 = (truthy(({ const Value t263747 = tags_109672; ({ const Value t263748[] = {TX(3246)}; invoke(t263747, NM(84), SITE(171593), t263748, uint32_t(1)); }); })) ? TX(3246) : (truthy(({ const Value t263745 = tags_109672; ({ const Value t263746[] = {TX(775)}; invoke(t263745, NM(84), SITE(171592), t263746, uint32_t(1)); }); })) ? TX(775) : (truthy(({ const Value t263743 = tags_109672; ({ const Value t263744[] = {TX(492)}; invoke(t263743, NM(84), SITE(171591), t263744, uint32_t(1)); }); })) ? TX(492) : (truthy(({ const bool t263742 = (equal(land2_109665, TX(56)) || (equal(region2_109670, TX(622)) && equal(land2_109665, TX(49)))); t263742 ? Value(t263742) : ({ const Value t263740 = tags_109672; ({ const Value t263741[] = {TX(14434)}; invoke(t263740, NM(84), SITE(171590), t263741, uint32_t(1)); }); }); })) ? TX(14443) : (truthy(({ const Value t263738 = tags_109672; ({ const Value t263739[] = {TX(1966)}; invoke(t263738, NM(84), SITE(171589), t263739, uint32_t(1)); }); })) ? TX(1966) : (truthy(({ const Value t263737 = ({ const Value t263734 = ({ const Value t263731 = ({ const Value t263727 = tags_109672; ({ const Value t263728[] = {TX(2054)}; invoke(t263727, NM(84), SITE(171585), t263728, uint32_t(1)); }); }); !truthy(t263731) ? t263731 : Value(!truthy(({ const Value t263729 = tags_109672; ({ const Value t263730[] = {TX(265)}; invoke(t263729, NM(84), SITE(171586), t263730, uint32_t(1)); }); }))); }); truthy(t263734) ? t263734 : ({ const Value t263732 = tags_109672; ({ const Value t263733[] = {TX(34)}; invoke(t263732, NM(84), SITE(171587), t263733, uint32_t(1)); }); }); }); truthy(t263737) ? t263737 : ({ const Value t263735 = tags_109672; ({ const Value t263736[] = {TX(2238)}; invoke(t263735, NM(84), SITE(171588), t263736, uint32_t(1)); }); }); })) ? TX(2054) : TX(265))))))); set(E2_109680, NM(4075), t263749, SITE(171594)); t263749; });
return E2_109680;
}
// function 160563
Value w19049(const Call& c) { (void)c;     Value d_109939 = c[0]; 
return ({ const Value t264697 = get(d_109939, NM(80), SITE(172498)); ({ const Value t264698[] = {TX(14512)}; invoke(t264697, NM(201), SITE(172499), t264698, uint32_t(1)); }); });
}
// load 160726
static Sleeper g19073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_110004 = c[0]; Value t264874 = c[1]; if (t264874.undef()) t264874 = null; Value index_110005 = t264874; 
(void)(land2_110004 = ({ const Value t264875[] = {land2_110004}; call(G.landOf2_5365, undefined, t264875, uint32_t(1)); }));
if (({ Value t264876 = get(self, NM(104), SITE(172684)); !equal(t264876, land2_110004); })) {
{
(void)({ const Value t264877 = self; ({ const Value t264878[] = {Value(0.4)}; invoke(t264877, NM(4106), SITE(172685), t264878, uint32_t(1)); }); });
for (Walk t264879(({ Arr* t264880 = array(1); spread(t264880, get(self, NM(1474), SITE(172686))); Value{t264880}; })); t264879.next();) { Value v_110006 = t264879.now();
(void)({ const Value t264881 = self; ({ const Value t264882[] = {v_110006, Value(0.4)}; invoke(t264881, NM(1122), SITE(172687), t264882, uint32_t(2)); }); });
}
(void)({ const Value t264883 = Value(array()); set(self, NM(142), t264883, SITE(172688)); t264883; });
(void)({ const Value t264884 = get(self, NM(1508), SITE(172689)); invoke(t264884, NM(530), SITE(172690), nullptr, uint32_t(0)); });
(void)({ const Value t264885 = null; set(self, NM(266), t264885, SITE(172691)); t264885; });
(void)({ const Value t264886 = get(self, NM(3246), SITE(172692)); invoke(t264886, NM(530), SITE(172693), nullptr, uint32_t(0)); });
(void)({ const Value t264887 = get(self, NM(4104), SITE(172694)); invoke(t264887, NM(530), SITE(172695), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t264888 = land2_110004; set(self, NM(104), t264888, SITE(172696)); t264888; });
if (truthy(get(self, NM(2098), SITE(172697)))) {
co_return undefined;
}
{ bool t264891 = false; Value t264890; try {
Value d_110007 = ({ const Value t264898 = index_110005; truthy(t264898) ? t264898 : (co_await Wait{({ const Value t264893 = self; Value t264892 = get(t264893, NM(2178), SITE(172698)); if (!truthy(t264892)) { t264892 = ({ const Value t264896 = ({ const Value t264894[] = {({ const Value t264895[] = {TX(14523), TX(13947)}; construct(global(NM(3560), SITE(172701)), t264895, uint32_t(2)); })}; call(global(NM(1321), SITE(172700)), undefined, t264894, uint32_t(1)); }); ({ const Value t264897[] = {Value(function(w19074, "", 1, {}, 2))}; invoke(t264896, NM(1332), SITE(172702), t264897, uint32_t(1)); }); }); set(t264893, NM(2178), t264892, SITE(172699)); } t264892; })}); });
(void)({ const Value t264899 = get(d_110007, NM(3978), SITE(172703)); set(self, NM(3978), t264899, SITE(172704)); t264899; });
(void)({ const Value t264900 = get(self, NM(4104), SITE(172705)); invoke(t264900, NM(530), SITE(172706), nullptr, uint32_t(0)); });
(void)({ const Value t264901 = get(d_110007, NM(2541), SITE(172707)); set(self, NM(4102), t264901, SITE(172708)); t264901; });
(void)({ const bool t264902 = true; set(self, NM(2098), Value(t264902), SITE(172709)); t264902; });
}
 catch (Thrown& t264889) { t264891 = true; t264890 = t264889.v; } if (t264891) { Value e_110009 = t264890;
(void)({ const Value t264903 = null; set(self, NM(2178), t264903, SITE(172710)); t264903; });
(void)({ const Value t264904 = global(NM(2498), SITE(172711)); ({ const Value t264905[] = {TX(14524), e_110009}; invoke(t264904, NM(32), SITE(172712), t264905, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// whereabouts 161364
Value w19143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110257 = c[0]; 
Value p_110258 = get(v_110257, NM(124), SITE(173672)); Value e_110259 = ({ const Value t265878 = get(get(self, NM(4105), SITE(173673)), NM(549), SITE(173674)); truthy(t265878) ? t265878 : made(SHAPE(2636), {Value(15.0), TX(49), TX(265)}); }); double dx_110260 = ({ Value t265879 = get(get(p_110258, NM(81), SITE(173675)), NM(7), SITE(173676)); (num(t265879) - num(get(get(self, NM(4105), SITE(173677)), NM(1911), SITE(173678)))); }); double d_110261 = Jmax(5.0, ({ Value t265880 = get(get(p_110258, NM(81), SITE(173679)), NM(493), SITE(173680)); Jhypot({dx_110260, num(t265880), num(get(get(p_110258, NM(81), SITE(173681)), NM(140), SITE(173682)))}); })); Value t_110262 = get(self, NM(174), SITE(173683)); double sway2_110263 = (Jmin(3.2, (d_110261 / 260.0)) * ({ double t265885 = ({ double t265883 = (std::sin(num(({ double t265881 = (num(t_110262) * 0.83); add(Value(t265881), get(p_110258, NM(492), SITE(173684))); }))) * 0.5); (t265883 + (std::sin(({ double t265882 = (num(t_110262) * 2.1); (t265882 + (num(get(p_110258, NM(492), SITE(173685))) * 3.0)); })) * 0.3)); }); (t265885 + (std::sin(({ double t265884 = (num(t_110262) * 0.31); (t265884 + (num(get(p_110258, NM(492), SITE(173686))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2637), {Value(d_110261), ({ const Value t265886[] = {Value(({ double t265892 = (num(({ const Value t265887 = self; ({ const Value t265888[] = {Value(dx_110260), get(get(p_110258, NM(81), SITE(173687)), NM(493), SITE(173688)), get(p_110258, NM(123), SITE(173689))}; invoke(t265887, NM(4133), SITE(173690), t265888, uint32_t(3)); }); })) * 0.85); (t265892 * (1.0 - ({ Value t265891 = ({ const Value t265889 = get(p_110258, NM(62), SITE(173691)); truthy(t265889) ? t265889 : Value(0.0); }); (num(t265891) / num(add(add(Value(d_110261), ({ const Value t265890 = get(p_110258, NM(62), SITE(173692)); truthy(t265890) ? t265890 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5358, undefined, t265886, uint32_t(3)); }), Value(({ double t265894 = (({ Value t265893 = get(p_110258, NM(1114), SITE(173693)); (num(t265893) - (14.0 * std::log10((d_110261 / num(get(p_110258, NM(521), SITE(173694))))))); }) + (sway2_110263 * 0.8)); (t265894 + (8.0 * num(get(get(self, NM(4105), SITE(173695)), NM(144), SITE(173696))))); })), Value(({ double t265901 = ({ Value t265898 = get(e_110259, NM(490), SITE(173697)); f5453(Value(d_110261), t265898, ({ Value t265897 = ({ Value t265895 = G.HUMID_5369; element(t265895, get(self, NM(104), SITE(173698))); }); add(t265897, Value((20.0 * num(({ const Value t265896[] = {Value((num(get(self, NM(489), SITE(173699))) * 2.0))}; call(G.lim5_5358, undefined, t265896, uint32_t(1)); }))))); })); }); (t265901 * num(({ const Value t265899 = self; ({ const Value t265900[] = {Value(d_110261), get(p_110258, NM(492), SITE(173700))}; invoke(t265899, NM(4134), SITE(173701), t265900, uint32_t(2)); }); }))); })), ({ const Value t265902 = self; ({ const Value t265903[] = {Value(d_110261), get(get(p_110258, NM(81), SITE(173702)), NM(140), SITE(173703))}; invoke(t265902, NM(640), SITE(173704), t265903, uint32_t(2)); }); }), Value(({ Value t265905 = add(get(({ Value t265904 = G.ECHO_5350; element(t265904, get(e_110259, NM(4075), SITE(173705))); }), NM(754), SITE(173706)), Value((7.0 * std::log10((d_110261 / 300.0))))); (num(t265905) - (truthy(get(e_110259, NM(4074), SITE(173707))) ? 9.0 : 0.0)); })), (truthy(get(p_110258, NM(2863), SITE(173711))) ? Value(({ double t265908 = ({ Value t265906 = get(p_110258, NM(1715), SITE(173708)); (num(t265906) * G.SOUND_5361); }); (t265908 / ({ double t265907 = G.SOUND_5361; (t265907 + ((dx_110260 * num(get(p_110258, NM(2863), SITE(173709)))) / d_110261)); })); })) : get(p_110258, NM(1715), SITE(173710)))});
}
// lim6 161773
Value w19175(const Call& c) { (void)c;     Value v_110471 = c[0]; Value a2_110472 = c[1]; Value b_110473 = c[2]; 
return Value(Jmax(num(a2_110472), Jmin(num(b_110473), num(v_110471))));
}
// function 162381
Value w19307(const Call& c) { (void)c;     Value x_110836 = c[0]; 
return (equal(Value(kindOf(x_110836)), TX(523)) ? add(TX(12239), x_110836) : x_110836);
}
// drums 163114
Value w19362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111132 = c[0]; 
const Value t268516 = get(self, NM(296), SITE(175924)); needObject(t268516); Value k_111133 = get(t268516, NM(152), SITE(175925)); Value X_111134 = get(t268516, NM(477), SITE(175926)); Value g_111135 = get(get(self, NM(296), SITE(175927)), NM(8), SITE(175928)); double R6_111136 = (G.DRUM_5403 * num(k_111133)); Value blur3_111137 = ({ const Value t268517[] = {Value(((num(({ const Value t268518 = get(self, NM(1110), SITE(175929)); truthy(t268518) ? t268518 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp26_5401, undefined, t268517, uint32_t(1)); }); double a0_111138 = ({ double t268520 = (-num(({ const Value t268519 = get(self, NM(474), SITE(175930)); truthy(t268519) ? t268519 : Value(0.0); }))); (t268520 / G.DRUM_5403); });
for (Walk t268521(get(self, NM(1177), SITE(175931))); t268521.next();) { Value a2_111139 = t268521.now();
{
Value c2_111140 = ({ const Value t268522[] = {get(a2_111139, NM(7), SITE(175932))}; call(X_111134, undefined, t268522, uint32_t(1)); }); Value y_111141 = add(add(g_111135, Value(R6_111136)), Value(0.6));
(void)({ const Value t268523 = x_111132; invoke(t268523, NM(35), SITE(175933), nullptr, uint32_t(0)); });
(void)({ const Value t268524 = x_111132; invoke(t268524, NM(119), SITE(175934), nullptr, uint32_t(0)); });
(void)({ const Value t268525 = x_111132; ({ const Value t268526[] = {c2_111140, y_111141, Value(R6_111136), Value(0.0), Value(G.TAU66_5402)}; invoke(t268525, NM(275), SITE(175935), t268526, uint32_t(5)); }); });
Value G22_111142 = ({ const Value t268527 = x_111132; ({ const Value t268528[] = {Value((num(c2_111140) - R6_111136)), Value((num(y_111141) - R6_111136)), add(c2_111140, Value(R6_111136)), add(y_111141, Value(R6_111136))}; invoke(t268527, NM(301), SITE(175936), t268528, uint32_t(4)); }); });
(void)({ const Value t268529 = G22_111142; ({ const Value t268530[] = {Value(0.0), TX(12156)}; invoke(t268529, NM(45), SITE(175937), t268530, uint32_t(2)); }); });
(void)({ const Value t268531 = G22_111142; ({ const Value t268532[] = {Value(0.5), TX(4320)}; invoke(t268531, NM(45), SITE(175938), t268532, uint32_t(2)); }); });
(void)({ const Value t268533 = G22_111142; ({ const Value t268534[] = {Value(1.0), TX(4199)}; invoke(t268533, NM(45), SITE(175939), t268534, uint32_t(2)); }); });
(void)({ const Value t268535 = G22_111142; set(x_111132, NM(27), t268535, SITE(175940)); t268535; });
(void)({ const Value t268536 = x_111132; invoke(t268536, NM(204), SITE(175941), nullptr, uint32_t(0)); });
(void)({ const Value t268537 = G.INK8_5404; set(x_111132, NM(289), t268537, SITE(175942)); t268537; });
(void)({ const double t268538 = 1.0; set(x_111132, NM(290), Value(t268538), SITE(175943)); t268538; });
(void)({ const Value t268539 = x_111132; invoke(t268539, NM(291), SITE(175944), nullptr, uint32_t(0)); });
(void)({ const Value t268540 = x_111132; invoke(t268540, NM(119), SITE(175945), nullptr, uint32_t(0)); });
(void)({ const Value t268541 = x_111132; ({ const Value t268542[] = {c2_111140, y_111141, Value((R6_111136 * 0.86)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268541, NM(275), SITE(175946), t268542, uint32_t(5)); }); });
(void)({ const Value t268543 = TX(23); set(x_111132, NM(27), t268543, SITE(175947)); t268543; });
(void)({ const Value t268544 = x_111132; invoke(t268544, NM(204), SITE(175948), nullptr, uint32_t(0)); });
(void)({ const Value t268545 = glue({TX(14591), Value((0.75 * (1.0 - num(blur3_111137)))), TX(22)}); set(x_111132, NM(27), t268545, SITE(175949)); t268545; });
{ double n3_111143 = 0.0;
for (; (n3_111143 < 5.0); (n3_111143 = (n3_111143 + 1.0))) {
{
double u_111144 = (a0_111138 + (({ double t268547 = n3_111143; (t268547 * G.TAU66_5402); }) / 5.0));
(void)({ const Value t268548 = x_111132; invoke(t268548, NM(119), SITE(175950), nullptr, uint32_t(0)); });
(void)({ const Value t268549 = x_111132; ({ const Value t268550[] = {c2_111140, y_111141, Value((R6_111136 * 0.84)), Value(u_111144), Value((u_111144 + 0.42))}; invoke(t268549, NM(275), SITE(175951), t268550, uint32_t(5)); }); });
(void)({ const Value t268551 = x_111132; ({ const Value t268552[] = {c2_111140, y_111141, Value((R6_111136 * 0.5)), Value((u_111144 + 0.36)), Value((u_111144 + 0.06)), Value(true)}; invoke(t268551, NM(275), SITE(175952), t268552, uint32_t(6)); }); });
(void)({ const Value t268553 = x_111132; invoke(t268553, NM(277), SITE(175953), nullptr, uint32_t(0)); });
(void)({ const Value t268554 = x_111132; invoke(t268554, NM(204), SITE(175954), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111137)) {
{
(void)({ const Value t268555 = x_111132; invoke(t268555, NM(119), SITE(175955), nullptr, uint32_t(0)); });
(void)({ const Value t268556 = x_111132; ({ const Value t268557[] = {c2_111140, y_111141, Value((R6_111136 * 0.84)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268556, NM(275), SITE(175956), t268557, uint32_t(5)); }); });
(void)({ const Value t268558 = glue({TX(14591), Value((0.3 * num(blur3_111137))), TX(22)}); set(x_111132, NM(27), t268558, SITE(175957)); t268558; });
(void)({ const Value t268559 = x_111132; invoke(t268559, NM(204), SITE(175958), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268560 = glue({TX(14592), Value((1.0 - (0.8 * num(blur3_111137)))), TX(22)}); set(x_111132, NM(289), t268560, SITE(175959)); t268560; });
(void)({ const double t268561 = Jmax(1.4, (0.035 * num(k_111133))); set(x_111132, NM(290), Value(t268561), SITE(175960)); t268561; });
(void)({ const Value t268562 = x_111132; invoke(t268562, NM(119), SITE(175961), nullptr, uint32_t(0)); });
(void)({ const Value t268563 = x_111132; ({ const Value t268564[] = {c2_111140, y_111141, Value((R6_111136 * 0.93)), Value((a0_111138 - 0.13)), Value((a0_111138 + 0.13))}; invoke(t268563, NM(275), SITE(175962), t268564, uint32_t(5)); }); });
(void)({ const Value t268565 = x_111132; invoke(t268565, NM(291), SITE(175963), nullptr, uint32_t(0)); });
(void)({ const Value t268566 = x_111132; invoke(t268566, NM(119), SITE(175964), nullptr, uint32_t(0)); });
(void)({ const Value t268567 = x_111132; ({ const Value t268568[] = {c2_111140, y_111141, Value((R6_111136 * 0.5)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268567, NM(275), SITE(175965), t268568, uint32_t(5)); }); });
(void)({ const Value t268569 = TX(2783); set(x_111132, NM(27), t268569, SITE(175966)); t268569; });
(void)({ const Value t268570 = x_111132; invoke(t268570, NM(204), SITE(175967), nullptr, uint32_t(0)); });
if (less(get(self, NM(524), SITE(175968)), Value(0.04), 1)) {
{
(void)({ const Value t268571 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(524), SITE(175969)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(524), SITE(175970)))))) | i32(0.0))), TX(14593), Value((0.85 * num(get(self, NM(524), SITE(175971))))), TX(22)}); set(x_111132, NM(27), t268571, SITE(175972)); t268571; });
(void)({ const Value t268572 = x_111132; invoke(t268572, NM(119), SITE(175973), nullptr, uint32_t(0)); });
(void)({ const Value t268573 = x_111132; ({ const Value t268574[] = {c2_111140, y_111141, Value((R6_111136 * 0.46)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268573, NM(275), SITE(175974), t268574, uint32_t(5)); }); });
(void)({ const Value t268575 = x_111132; invoke(t268575, NM(204), SITE(175975), nullptr, uint32_t(0)); });
}
}
{ double n3_111145 = 0.0;
for (; (n3_111145 < 8.0); (n3_111145 = (n3_111145 + 1.0))) {
{
double u_111146 = (({ double t268577 = n3_111145; (t268577 * G.TAU66_5402); }) / 8.0);
(void)({ const Value t268578 = TX(14594); set(x_111132, NM(27), t268578, SITE(175976)); t268578; });
(void)({ const Value t268579 = x_111132; invoke(t268579, NM(119), SITE(175977), nullptr, uint32_t(0)); });
(void)({ const Value t268580 = x_111132; ({ const Value t268581[] = {add(c2_111140, Value(((std::cos(u_111146) * R6_111136) * 0.34))), add(y_111141, Value(((std::sin(u_111146) * R6_111136) * 0.34))), Value((R6_111136 * 0.09)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268580, NM(275), SITE(175978), t268581, uint32_t(5)); }); });
(void)({ const Value t268582 = x_111132; invoke(t268582, NM(204), SITE(175979), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t268583 = x_111132; invoke(t268583, NM(119), SITE(175980), nullptr, uint32_t(0)); });
(void)({ const Value t268584 = x_111132; ({ const Value t268585[] = {c2_111140, y_111141, Value((R6_111136 * 0.13)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268584, NM(275), SITE(175981), t268585, uint32_t(5)); }); });
(void)({ const Value t268586 = TX(2781); set(x_111132, NM(27), t268586, SITE(175982)); t268586; });
(void)({ const Value t268587 = x_111132; invoke(t268587, NM(204), SITE(175983), nullptr, uint32_t(0)); });
(void)({ const Value t268588 = G.INK8_5404; set(x_111132, NM(289), t268588, SITE(175984)); t268588; });
(void)({ const double t268589 = 0.8; set(x_111132, NM(290), Value(t268589), SITE(175985)); t268589; });
(void)({ const Value t268590 = x_111132; invoke(t268590, NM(291), SITE(175986), nullptr, uint32_t(0)); });
(void)({ const Value t268591 = x_111132; invoke(t268591, NM(40), SITE(175987), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163295
Value w19369(const Call& c) { (void)c;   const Value x_111181 = c.fn->held_()[0]; const double a3_111209 = num(c.fn->held_()[1]); const double d_111208 = num(c.fn->held_()[2]); const Value k_111183 = c.fn->held_()[3]; const double y2_111210 = num(c.fn->held_()[4]); const double shake_111190 = num(c.fn->held_()[5]); const Value g_111185 = c.fn->held_()[6];   
(void)({ const Value t268755 = x_111181; invoke(t268755, NM(119), SITE(176133), nullptr, uint32_t(0)); });
(void)({ const Value t268756 = x_111181; ({ const Value t268757[] = {Value((a3_111209 - ((0.16 * d_111208) * num(k_111183)))), Value(y2_111210)}; invoke(t268756, NM(326), SITE(176134), t268757, uint32_t(2)); }); });
(void)({ const Value t268758 = x_111181; ({ const Value t268759[] = {Value((a3_111209 - ((0.36 * d_111208) * num(k_111183)))), Value((y2_111210 + shake_111190)), Value((a3_111209 - ((0.36 * d_111208) * num(k_111183)))), Value((num(g_111185) - (0.02 * num(k_111183))))}; invoke(t268758, NM(327), SITE(176135), t268759, uint32_t(4)); }); });
return undefined;
}
// function 163311
Value w19370(const Call& c) { (void)c;   const Value x_111181 = c.fn->held_()[0]; const Value a3_111211 = c.fn->held_()[1]; const double y2_111212 = num(c.fn->held_()[2]); const Value k_111183 = c.fn->held_()[3]; const double shake_111190 = num(c.fn->held_()[4]);   
(void)({ const Value t268760 = x_111181; invoke(t268760, NM(119), SITE(176136), nullptr, uint32_t(0)); });
(void)({ const Value t268761 = x_111181; ({ const Value t268762[] = {a3_111211, Value((y2_111212 - (0.12 * num(k_111183))))}; invoke(t268761, NM(326), SITE(176137), t268762, uint32_t(2)); }); });
(void)({ const Value t268763 = x_111181; ({ const Value t268764[] = {add(a3_111211, Value(shake_111190)), Value((-9.0))}; invoke(t268763, NM(276), SITE(176138), t268764, uint32_t(2)); }); });
return undefined;
}
// keepRight 165035
Value w19551(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112155 = c[0]; Value T6_112156 = c[1]; Value v_112157 = c[2]; 
Value f3_112158 = get(D11_112155, NM(710), SITE(178025));
(void)({ const Value t270980 = ({ const bool t270979 = !truthy(get(D11_112155, NM(664), SITE(178026))); !t270979 ? Value(t270979) : ({ const bool t270978 = less(get(T6_112156, NM(143), SITE(178027)), Value(0.7), 1); t270978 ? Value(t270978) : ({ const bool t270977 = less(get(T6_112156, NM(143), SITE(178028)), Value(0.2), 1); !t270977 ? Value(t270977) : ({ const Value t270975 = get(T6_112156, NM(117), SITE(178029)); ({ const Value t270976[] = {Value(function(w19552, "", 1, {T6_112156, v_112157}, 2))}; invoke(t270975, NM(73), SITE(178030), t270976, uint32_t(1)); }); }); }); }); }); set(D11_112155, NM(1283), t270980, SITE(178031)); t270980; });
if (truthy(({ const Value t270983 = ({ const Value t270981 = get(D11_112155, NM(1283), SITE(178032)); !truthy(t270981) ? t270981 : get(D11_112155, NM(639), SITE(178033)); }); !truthy(t270983) ? t270983 : Value(({ Value t270982 = get(f3_112158, NM(3955), SITE(178034)); less(t270982, Value(Jmax(6.0, (num(v_112157) * 0.3))), 0); })); }))) {
(void)({ const Value t270984 = D11_112155; invoke(t270984, NM(699), SITE(178035), nullptr, uint32_t(0)); });
}
(void)({ const Value t270989 = ({ const bool t270988 = less(v_112157, Value(0.0), 1); !t270988 ? Value(t270988) : (truthy(get(D11_112155, NM(664), SITE(178042))) ? Value((less(get(D11_112155, NM(442), SITE(178036)), Value(2.6), 0) && ({ Value t270985 = get(f3_112158, NM(12), SITE(178037)); less(t270985, get(G.STOP_1480, NM(428), SITE(178038)), 1); }))) : ({ const Value t270987 = get(D11_112155, NM(639), SITE(178039)); !truthy(t270987) ? t270987 : Value((equal(get(f3_112158, NM(777), SITE(178040)), TX(265)) || ({ Value t270986 = get(f3_112158, NM(3955), SITE(178041)); less(t270986, Value((num(v_112157) * 12.0)), 0); }))); })); }); set(T6_112156, NM(1140), t270989, SITE(178043)); t270989; });
(void)({ const Value t270990 = (truthy(get(D11_112155, NM(664), SITE(178047))) ? (less(get(D11_112155, NM(442), SITE(178044)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112156, NM(1140), SITE(178046))) ? Value(Jmax(0.0, num(get(f3_112158, NM(3955), SITE(178045))))) : ({ 0.0; undefined; }))); set(T6_112156, NM(473), t270990, SITE(178048)); t270990; });
if (truthy(get(T6_112156, NM(1140), SITE(178049)))) {
{
(void)({ const bool t270991 = false; set(T6_112156, NM(12), Value(t270991), SITE(178050)); t270991; });
(void)({ const double t270992 = 0.0; set(T6_112156, NM(1127), Value(t270992), SITE(178051)); t270992; });
(void)({ const double t270993 = 0.0; set(get(T6_112156, NM(1512), SITE(178052)), NM(776), Value(t270993), SITE(178053)); t270993; });
}
}
if (!truthy(({ const Value t270995 = get(T6_112156, NM(1140), SITE(178054)); !truthy(t270995) ? t270995 : ({ const Value t270994 = get(D11_112155, NM(664), SITE(178055)); truthy(t270994) ? t270994 : Value(less(get(f3_112158, NM(3955), SITE(178056)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112159 = null;
for (Walk t270996(get(T6_112156, NM(117), SITE(178057))); t270996.next();) { Value o_112161 = t270996.now();
if (((((less(get(o_112161, NM(370), SITE(178058)), Value(0.0), 1) && !truthy(get(o_112161, NM(780), SITE(178059)))) && less(get(o_112161, NM(81), SITE(178060)), Value(0.6), 0)) && less(get(o_112161, NM(81), SITE(178061)), Value((-1.3)), 1)) && ({ Value t270997 = get(o_112161, NM(103), SITE(178062)); less(t270997, get(T6_112156, NM(103), SITE(178063)), 1); }))) {
{
double d_112162 = ({ double t271000 = ({ Value t270998 = get(o_112161, NM(103), SITE(178064)); (num(t270998) - num(get(T6_112156, NM(103), SITE(178065)))); }); (t271000 - (num(({ Value t270999 = get(o_112161, NM(85), SITE(178066)); add(t270999, get(T6_112156, NM(85), SITE(178067))); })) / 2.0)); });
if (((d_112162 < 90.0) && (!truthy(r4_112159) || less(Value(d_112162), get(r4_112159, NM(550), SITE(178068)), 0)))) {
(void)(r4_112159 = made(SHAPE(2694), {Value(d_112162), get(o_112161, NM(296), SITE(178069))}));
}
}
}
}
return r4_112159;
}
// drift 165221
Value w19567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112216 = c[0]; Value v_112217 = c[1]; Value dt_112218 = c[2]; Value hold4_112219 = c[3]; Value s2_112220 = c[4]; Value goes2_112221 = c[5]; 
double way4_112222 = std::fabs(num(v_112217)); double dir_112223 = Jsign(num(v_112217));
if (((way4_112222 < 0.02) || less(dt_112218, Value(0.0), 2))) {
{
(void)({ const double t271212 = ({ const double t271211 = 0.0; set(self, NM(851), Value(t271211), SITE(178330)); t271211; }); set(self, NM(125), Value(t271212), SITE(178331)); t271212; });
if ((std::fabs(({ Value t271213 = get(self, NM(481), SITE(178332)); (num(t271213) - f19568(d_112216, goes2_112221)); })) < 0.001)) {
(void)({ const double t271214 = f19568(d_112216, goes2_112221); set(self, NM(481), Value(t271214), SITE(178333)); t271214; });
}
(void)({ const Value t271215 = get(self, NM(481), SITE(178334)); set(self, NM(442), t271215, SITE(178335)); t271215; });
return undefined;
}
}
{ double left_112229 = Jmin(num(dt_112218), 0.5);
for (; (left_112229 > 0.000001); (void)(left_112229 = (left_112229 - 0.01))) {
{
double h4_112230 = Jmin(0.01, left_112229); double x_112231 = (num(d_112216) - (num(v_112217) * left_112229)); double L5_112232 = (truthy(({ const Value t271217 = goes2_112221; !truthy(t271217) ? t271217 : Value(((x_112231 * Jsign(num(v_112217))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112231 * Jsign(num(v_112217))))) : 120.0); double need3_112233 = ((5.2 * std::fabs(({ double t271219 = f19568(Value((truthy(({ const Value t271218 = goes2_112221; !truthy(t271218) ? t271218 : Value(((x_112231 * num(v_112217)) < 0.0)); })) ? 0.0 : (x_112231 + (num(v_112217) * G.EYE6_5460)))), goes2_112221); (t271219 - num(get(self, NM(481), SITE(178336)))); }))) * Jpow((way4_112222 / L5_112232), 2.0)); double most2_112234 = Jmax(({ double t271220 = (9.81 * num(hold4_112219)); (t271220 * (1.0 - (0.4 * num(get(self, NM(1405), SITE(178337)))))); }), Jmin(30.0, need3_112233));
Value a2_112235 = ({ const Value t271221[] = {Value(({ double t271226 = (2.0 * ({ double t271224 = ({ double t271222 = f19569(x_112231, dir_112223, way4_112222, goes2_112221); (t271222 - num(get(self, NM(481), SITE(178338)))); }); (t271224 - ({ Value t271223 = get(self, NM(125), SITE(178339)); (num(t271223) * G.EYE6_5460); })); })); (t271226 / ({ double t271225 = G.EYE6_5460; (t271225 * G.EYE6_5460); })); })), Value((-most2_112234)), Value(most2_112234)}; call(G.clamp28_5461, undefined, t271221, uint32_t(3)); });
(void)({ const Value t271227 = self; const Value t271229 = get(t271227, NM(851), SITE(178340)); const Value t271230 = add(t271229, ({ const Value t271231[] = {Value((num(a2_112235) - num(get(self, NM(851), SITE(178341))))), Value(((-48.0) * h4_112230)), Value((48.0 * h4_112230))}; call(G.clamp28_5461, undefined, t271231, uint32_t(3)); })); set(t271227, NM(851), t271230, SITE(178342)); t271230; });
(void)({ const Value t271234 = ({ const Value t271232[] = {({ Value t271233 = get(self, NM(125), SITE(178343)); add(t271233, Value((num(get(self, NM(851), SITE(178344))) * h4_112230))); }), Value(((-0.38) * way4_112222)), Value((0.38 * way4_112222))}; call(G.clamp28_5461, undefined, t271232, uint32_t(3)); }); set(self, NM(125), t271234, SITE(178345)); t271234; });
(void)({ const Value t271235 = self; const Value t271237 = get(t271235, NM(481), SITE(178346)); const Value t271238 = add(t271237, Value((num(get(self, NM(125), SITE(178347))) * h4_112230))); set(t271235, NM(481), t271238, SITE(178348)); t271238; });
if (less(get(self, NM(481), SITE(178349)), Value((-0.9)), 0)) {
{
(void)({ const double t271239 = (-0.9); set(self, NM(481), Value(t271239), SITE(178350)); t271239; });
(void)({ const double t271240 = Jmax(0.0, num(get(self, NM(125), SITE(178351)))); set(self, NM(125), Value(t271240), SITE(178352)); t271240; });
}
}
if (truthy(({ const Value t271243 = ({ const Value t271241 = goes2_112221; !truthy(t271241) ? t271241 : Value((std::fabs(x_112231) < 40.0)); }); !truthy(t271243) ? t271243 : Value(({ Value t271242 = get(self, NM(481), SITE(178353)); less(t271242, add(get(G.STOP_1480, NM(442), SITE(178354)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t271244 = add(get(G.STOP_1480, NM(442), SITE(178355)), Value(0.3)); set(self, NM(481), t271244, SITE(178356)); t271244; });
(void)({ const double t271245 = Jmin(0.0, num(get(self, NM(125), SITE(178357)))); set(self, NM(125), Value(t271245), SITE(178358)); t271245; });
}
}
}
} }
if (((!truthy(goes2_112221) && (std::fabs(num(get(self, NM(481), SITE(178359)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(178360)))) < 0.02))) {
(void)({ const double t271248 = ({ const double t271247 = ({ const double t271246 = 0.0; set(self, NM(851), Value(t271246), SITE(178361)); t271246; }); set(self, NM(125), Value(t271247), SITE(178362)); t271247; }); set(self, NM(481), Value(t271248), SITE(178363)); t271248; });
}
(void)({ const Value t271249 = get(self, NM(481), SITE(178364)); set(self, NM(442), t271249, SITE(178365)); t271249; });
(void)({ const Value t271250 = self; ({ const Value t271251[] = {s2_112220, d_112216}; invoke(t271250, NM(452), SITE(178366), t271251, uint32_t(2)); }); });
return undefined;
}
// laid 167669
Value w19768(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113140 = c.fn->held_()[0];  Value c2_113216 = c[0]; Value at19_113217 = c[1]; Value tone3_113218 = c[2]; Value w2_113219 = c[3]; 
double h5_113220 = (num(lengthOf(element(G.ART2_708, i_113140), SITE(182949))) / 2.0);
(void)({ const Value t275370 = get(self, NM(2202), SITE(182950)); ({ const Value t275371[] = {c2_113216, Value(function(w19769, "", 2, {at19_113217, Value(h5_113220)}, 2)), tone3_113218, w2_113219}; invoke(t275370, NM(1520), SITE(182951), t275371, uint32_t(4)); }); });
return undefined;
}
// constructor 168445
Value w19851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113576 = c[0]; Value o_113577 = c[1]; 
Box* loop2_113584 = box();
(void)({ const Value t275922 = el2_113576; set(self, NM(605), t275922, SITE(183363)); t275922; });
(void)({ const Value t275923 = o_113577; set(self, NM(171), t275923, SITE(183364)); t275923; });
(void)({ const double t275924 = 0.0; set(self, NM(174), Value(t275924), SITE(183365)); t275924; });
(void)({ const double t275926 = ({ const double t275925 = 0.0; set(self, NM(81), Value(t275925), SITE(183366)); t275925; }); set(self, NM(2125), Value(t275926), SITE(183367)); t275926; });
(void)({ const double t275928 = ({ const double t275927 = 1.0; set(self, NM(7), Value(t275927), SITE(183368)); t275927; }); set(self, NM(776), Value(t275928), SITE(183369)); t275928; });
(void)({ const double t275929 = 0.0; set(self, NM(2863), Value(t275929), SITE(183370)); t275929; });
(void)({ const double t275930 = 0.0; set(self, NM(474), Value(t275930), SITE(183371)); t275930; });
(void)({ const Value t275931 = TX(767); set(self, NM(1221), t275931, SITE(183372)); t275931; });
(void)({ const Value t275932 = Value(object()); set(self, NM(446), t275932, SITE(183373)); t275932; });
(void)({ const Value t275933 = Value(object()); set(self, NM(4257), t275933, SITE(183374)); t275933; });
(void)({ const Value t275934 = Value(array()); set(self, NM(3378), t275934, SITE(183375)); t275934; });
(void)({ const Value t275935 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1039), t275935, SITE(183376)); t275935; });
(void)({ const double t275936 = (-99.0); set(self, NM(1303), Value(t275936), SITE(183377)); t275936; });
(void)({ const double t275937 = 0.0; set(self, NM(152), Value(t275937), SITE(183378)); t275937; });
(void)({ const double t275938 = 0.0; set(self, NM(1989), Value(t275938), SITE(183379)); t275938; });
(void)({ const double t275939 = 0.0; set(self, NM(2778), Value(t275939), SITE(183380)); t275939; });
(void)({ const double t275940 = 0.0; set(self, NM(2770), Value(t275940), SITE(183381)); t275940; });
(void)({ const Value t275941 = null; set(self, NM(4258), t275941, SITE(183382)); t275941; });
Value last4_113578 = (truthy(get(o_113577, NM(1390), SITE(183384))) ? glue({TX(14786)}) : glue({TX(14787), (truthy(get(o_113577, NM(1756), SITE(183383))) ? TX(3148) : TX(14788)), TX(5149)}));
(void)({ const Value t275967 = glue({TX(14789), get(G.SAY6_5579, NM(233), SITE(183385)), TX(14790), ({ const Value t275942[] = {Value((-1.0))}; call(G.arrow_5582, undefined, t275942, uint32_t(1)); }), TX(14791), ({ const Value t275943[] = {Value(1.0)}; call(G.arrow_5582, undefined, t275943, uint32_t(1)); }), TX(14792), ({ const Value t275946 = ({ const Value t275944 = G.LANDS7_5574; ({ const Value t275945[] = {Value(function(w19852, "", 1, {o_113577}, 2))}; invoke(t275944, NM(16), SITE(183386), t275945, uint32_t(1)); }); }); ({ const Value t275947[] = {TX(2)}; invoke(t275946, NM(17), SITE(183387), t275947, uint32_t(1)); }); }), TX(14793), ({ const Value t275950 = ({ const Value t275948 = G.VIEWS2_5576; ({ const Value t275949[] = {Value(function(w19853, "", 1, {}, 2))}; invoke(t275948, NM(16), SITE(183388), t275949, uint32_t(1)); }); }); ({ const Value t275951[] = {TX(2)}; invoke(t275950, NM(17), SITE(183389), t275951, uint32_t(1)); }); }), TX(14794), ({ const Value t275954 = ({ const Value t275952 = G.DO2_5577; ({ const Value t275953[] = {Value(function(w19854, "", 1, {}, 2))}; invoke(t275952, NM(16), SITE(183390), t275953, uint32_t(1)); }); }); ({ const Value t275955[] = {TX(2)}; invoke(t275954, NM(17), SITE(183391), t275955, uint32_t(1)); }); }), TX(14795), (truthy(get(o_113577, NM(1390), SITE(183392))) ? TX(14796) : TX(14797)), TX(14798), ({ const Value t275958 = ({ const Value t275956 = G.REAL_5578; ({ const Value t275957[] = {Value(function(w19855, "", 2, {o_113577}, 2))}; invoke(t275956, NM(16), SITE(183393), t275957, uint32_t(1)); }); }); ({ const Value t275959[] = {TX(2)}; invoke(t275958, NM(17), SITE(183394), t275959, uint32_t(1)); }); }), TX(14799), ({ const Value t275960 = get(o_113577, NM(1961), SITE(183395)); truthy(t275960) ? t275960 : TX(2); }), TX(14800), last4_113578, (truthy(get(o_113577, NM(1390), SITE(183396))) ? TX(14801) : TX(2)), TX(14802), ({ const Value t275965 = ({ const Value t275963 = ({ const Value t275961 = G.LANDS7_5574; ({ const Value t275962[] = {Value(0.0), Value(G.PAGES_5572)}; invoke(t275961, NM(74), SITE(183397), t275962, uint32_t(2)); }); }); ({ const Value t275964[] = {Value(function(w19856, "", 0, {}, 2))}; invoke(t275963, NM(16), SITE(183398), t275964, uint32_t(1)); }); }); ({ const Value t275966[] = {TX(2)}; invoke(t275965, NM(17), SITE(183399), t275966, uint32_t(1)); }); }), TX(14803)}); set(el2_113576, NM(108), t275967, SITE(183400)); t275967; });

(void)({ const Value t275971 = ({ Arr* t275968 = array(1); spread(t275968, ({ const Value t275969 = el2_113576; ({ const Value t275970[] = {TX(14804)}; invoke(t275969, NM(2579), SITE(183401), t275970, uint32_t(1)); }); })); Value{t275968}; }); set(self, NM(4259), t275971, SITE(183402)); t275971; });
(void)({ const Value t275975 = ({ Arr* t275972 = array(1); spread(t275972, ({ const Value t275973 = el2_113576; ({ const Value t275974[] = {TX(14805)}; invoke(t275973, NM(2579), SITE(183403), t275974, uint32_t(1)); }); })); Value{t275972}; }); set(self, NM(1041), t275975, SITE(183404)); t275975; });
(void)({ const Value t275976 = f19857(TX(14806), el2_113576); set(self, NM(186), t275976, SITE(183405)); t275976; });
(void)({ const Value t275979 = ({ const Value t275977 = get(self, NM(186), SITE(183406)); ({ const Value t275978[] = {TX(20), made(SHAPE(2767), {Value(true)})}; invoke(t275977, NM(43), SITE(183407), t275978, uint32_t(2)); }); }); set(self, NM(1393), t275979, SITE(183408)); t275979; });
(void)({ const Value t275980 = f19857(TX(14807), el2_113576); set(self, NM(1173), t275980, SITE(183409)); t275980; });
(void)({ const bool t275981 = false; set(el2_113576, NM(1158), Value(t275981), SITE(183410)); t275981; });
(void)({ Value t275983 = f19857(TX(14808), el2_113576); ({ const Value t275982 = Value(function(w19858, "", 0, {self}, 2)); set(t275983, NM(3868), t275982, SITE(183411)); t275982; }); });
(void)({ Value t275985 = f19857(TX(14809), el2_113576); ({ const Value t275984 = Value(function(w19859, "", 0, {self}, 2)); set(t275985, NM(3868), t275984, SITE(183412)); t275984; }); });
(void)({ Value t275987 = f19857(TX(14810), el2_113576); ({ const Value t275986 = Value(function(w19860, "", 0, {self}, 2)); set(t275987, NM(3868), t275986, SITE(183413)); t275986; }); });
for (Walk t275988(({ const Value t275989 = el2_113576; ({ const Value t275990[] = {TX(14811)}; invoke(t275989, NM(2579), SITE(183414), t275990, uint32_t(1)); }); })); t275988.next();) { Value b_113595 = t275988.now();
(void)({ const Value t275991 = Value(function(w19861, "", 0, {b_113595, self}, 2)); set(b_113595, NM(3868), t275991, SITE(183415)); t275991; });
}
for (Walk t275992(({ const Value t275993 = el2_113576; ({ const Value t275994[] = {TX(14812)}; invoke(t275993, NM(2579), SITE(183416), t275994, uint32_t(1)); }); })); t275992.next();) { Value b_113596 = t275992.now();
(void)({ const Value t275995 = Value(function(w19862, "", 0, {b_113596, self}, 2)); set(b_113596, NM(3868), t275995, SITE(183417)); t275995; });
}
Box* f3_113580 = box(null);
Value down5_113581 = Value(function(w19863, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_113580), 0), self}, 2)); Value move3_113582 = Value(function(w19864, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_113580), 0), el2_113576, self}, 2));
Value up6_113583 = Value(function(w19865, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_113580), 0), self}, 2));
(void)({ const Value t275996 = listed({listed({TX(5108), down5_113581}), listed({TX(5109), move3_113582}), listed({TX(5110), up6_113583}), listed({TX(5111), up6_113583})}); set(self, NM(1208), t275996, SITE(183418)); t275996; });
for (Walk t275997(get(self, NM(1208), SITE(183419))); t275997.next();) { const Value t275998 = listOf(t275997.now()); Value k_113609 = element(t275998, 0.0); Value g_113610 = element(t275998, 1.0);
(void)({ const Value t275999 = el2_113576; ({ const Value t276000[] = {k_113609, g_113610}; invoke(t275999, NM(2561), SITE(183420), t276000, uint32_t(2)); }); });
}
(void)({ const Value t276001 = Value(function(w19867, "", 1, {self}, 2)); set(self, NM(1150), t276001, SITE(183421)); t276001; });
(void)({ const Value t276002 = el2_113576; ({ const Value t276003[] = {TX(4713), get(self, NM(1150), SITE(183422)), Value(true)}; invoke(t276002, NM(2561), SITE(183423), t276003, uint32_t(3)); }); });
for (Walk t276004(({ Arr* t276005 = array(4); t276005->push(TX(2743)); spread(t276005, G.LANDS7_5574); spread(t276005, ({ const Value t276006 = G.VIEWS2_5576; ({ const Value t276007[] = {Value(function(w19868, "", 1, {}, 2))}; invoke(t276006, NM(16), SITE(183424), t276007, uint32_t(1)); }); })); spread(t276005, ({ const Value t276008 = G.DO2_5577; ({ const Value t276009[] = {Value(function(w19869, "", 1, {}, 2))}; invoke(t276008, NM(16), SITE(183425), t276009, uint32_t(1)); }); })); Value{t276005}; })); t276004.next();) { Value n3_113614 = t276004.now();
(void)({ const Value t276010 = self; ({ const Value t276011[] = {n3_113614}; invoke(t276010, NM(1321), SITE(183426), t276011, uint32_t(1)); }); });
}
(void)({ const Value t276012 = self; invoke(t276012, NM(986), SITE(183427), nullptr, uint32_t(0)); });
loop2_113584->v = Value(function(w19870, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_113584), 0), self}, 2));
(void)({ const Value t276013[] = {loop2_113584->v}; call(global(NM(2636), SITE(183428)), undefined, t276013, uint32_t(1)); });
return self;
}
// function 168482
Value w19862(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113596 = c.fn->held_()[0];   
return ({ const Value t276032 = self; ({ const Value t276033[] = {(equal(get(get(b_113596, NM(105), SITE(183441)), NM(117), SITE(183442)), TX(2)) ? null : Value(num(get(get(b_113596, NM(105), SITE(183439)), NM(117), SITE(183440)))))}; invoke(t276032, NM(1049), SITE(183443), t276033, uint32_t(1)); }); });
}
// read 168646
Value w19885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113639 = c[0]; 
Value l_113640 = get(self, NM(3378), SITE(183634));
if (!truthy(lengthOf(l_113640, SITE(183635)))) {
return undefined;
}
Value i_113641 = ({ const Value t276196 = l_113640; ({ const Value t276197[] = {Value(function(w19886, "", 1, {}, 2))}; invoke(t276196, NM(711), SITE(183636), t276197, uint32_t(1)); }); });
if (less(i_113641, Value(0.0), 0)) {
(void)(i_113641 = ({ const Value t276198 = l_113640; ({ const Value t276199[] = {Value(function(w19887, "", 1, {self}, 2))}; invoke(t276198, NM(711), SITE(183637), t276199, uint32_t(1)); }); }));
}
if (less(i_113641, Value(0.0), 0)) {
(void)(i_113641 = Value(0.0));
}
const Value t276200 = listOf(element(l_113640, i_113641)); Value n3_113642 = element(t276200, 0.0); Value j_113643 = element(t276200, 1.0);
if (!truthy(({ const Value t276201 = j_113643; ({ const Value t276202[] = {ms_113639}; invoke(t276201, NM(681), SITE(183638), t276202, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t276203 = l_113640; ({ const Value t276204[] = {i_113641, Value(1.0)}; invoke(t276203, NM(526), SITE(183639), t276204, uint32_t(2)); }); });
if (equal(n3_113642, TX(2743))) {
(void)({ const Value t276205 = f5529(j_113643); set(self, NM(1137), t276205, SITE(183640)); t276205; });
} else {
(void)({ const Value t276206 = j_113643; put(get(self, NM(4257), SITE(183641)), n3_113642, t276206); t276206; });
}
(void)({ const Value t276207 = self; ({ const Value t276208[] = {n3_113642, j_113643}; invoke(t276207, NM(716), SITE(183642), t276208, uint32_t(2)); }); });
return undefined;
}
// again 170179
Value w20011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114228 = get(self, NM(219), SITE(185405));
if ((!equal(get(W9_114228, NM(1912), SITE(185406)), TX(2396)) && !equal(get(W9_114228, NM(1912), SITE(185407)), TX(644)))) {
return undefined;
}
if (truthy(get(self, NM(2597), SITE(185408)))) {
return ({ const Value t278022 = get(self, NM(2597), SITE(185409)); invoke(t278022, NM(4297), SITE(185410), nullptr, uint32_t(0)); });
}
(void)({ const Value t278023 = TX(2396); set(W9_114228, NM(1912), t278023, SITE(185411)); t278023; });
(void)({ const double t278024 = 0.0; set(W9_114228, NM(197), Value(t278024), SITE(185412)); t278024; });
(void)({ const bool t278025 = false; set(W9_114228, NM(2253), Value(t278025), SITE(185413)); t278025; });
(void)({ const double t278027 = ({ const double t278026 = 0.0; set(self, NM(2212), Value(t278026), SITE(185414)); t278026; }); set(self, NM(780), Value(t278027), SITE(185415)); t278027; });
return undefined;
}
// near15 170485
Value f20025(Value b_114325, Value g_114326, bool ahead3_114327, Value m3_114318) { 
if (truthy(({ const bool t278442 = !truthy(b_114325); t278442 ? Value(t278442) : get(b_114325, NM(143), SITE(185919)); }))) {
return null;
}
(void)({ const Value t278443 = get(b_114325, NM(91), SITE(185920)); set(g_114326, NM(91), t278443, SITE(185921)); t278443; });
(void)({ const double t278445 = std::fabs(({ Value t278444 = get(b_114325, NM(103), SITE(185922)); (num(t278444) - num(get(m3_114318, NM(103), SITE(185923)))); })); set(g_114326, NM(302), Value(t278445), SITE(185924)); t278445; });
(void)({ const double t278448 = ((!equal(get(b_114325, NM(502), SITE(185930)), null) && !equal(get(m3_114318, NM(502), SITE(185931)), null)) ? std::fabs(({ Value t278446 = get(b_114325, NM(502), SITE(185925)); (num(t278446) - num(get(m3_114318, NM(502), SITE(185926)))); })) : ({ Value t278447 = get(g_114326, NM(302), SITE(185927)); (num(t278447) / Jmax(5.0, num((ahead3_114327 ? get(m3_114318, NM(296), SITE(185928)) : get(b_114325, NM(296), SITE(185929)))))); })); set(g_114326, NM(359), Value(t278448), SITE(185932)); t278448; });
return g_114326;
}
// function 170592
Value w20038(const Call& c) { (void)c;     const Value t278501 = listOf(c[0]); Value i_114363 = element(t278501, 0.0); Value v_114364 = element(t278501, 1.0); 
return listed({i_114363, element(v_114364, 0.0)});
}
// ask 171313
Value w20103(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14012), TX(15130), TX(15131)}), listed({TX(13072), TX(15132), TX(15133)})})});
}
// log 171899
Value w20273(const Call& c) { (void)c;     Value x_114599 = c[0]; Value k_114600 = c[1]; 
return (equal(k_114600, TX(3231)) ? TX(15843) : (equal(k_114600, TX(2680)) ? TX(15844) : TX(15845)));
}
// function 171991
Value w20305(const Call& c) { (void)c;     Value x_114617 = c[0]; 
return Value(equal(get(get(get(x_114617, NM(103), SITE(186348)), NM(2197), SITE(186349)), NM(101), SITE(186350)), TX(3238)));
}
// function 172803
Value w20398(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_114764 = c.fn->held_()[0];  Value m3_114765 = c[0]; Value x_114766 = c[1]; 
return (equal(get(({ Value t278872 = G.FAULTS_5742; element(t278872, get(x_114766, NM(116), SITE(186494))); }), NM(1945), SITE(186495)), part3_114764) ? Value((num(m3_114765) * ({ Value t278871 = get(({ Value t278869 = G.FAULTS_5742; element(t278869, get(x_114766, NM(116), SITE(186491))); }), NM(504), SITE(186492)); Jpow(num(t278871), num(({ const Value t278870 = get(x_114766, NM(127), SITE(186493)); !t278870.none() ? t278870 : Value(1.0); }))); }))) : m3_114765);
}
// function 172886
Value w20426(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114830 = c.fn->held_()[0];  Value d_114834 = c[0]; 
return Value(less(lengthOf(({ const Value t278996[] = {car3_114830, d_114834}; call(G.lastRuns_5816, undefined, t278996, uint32_t(2)); }), SITE(186585)), Value(1.0), 1));
}
// hornAt 172993
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114885 = c[0]; 
return ({ const Value t279076 = ({ const Value t279074 = G.HORNS2_5833; ({ const Value t279075[] = {Value(function(w20452, "", 1, {n3_114885}, 2))}; invoke(t279074, NM(208), SITE(186638), t279075, uint32_t(1)); }); }); truthy(t279076) ? t279076 : null; });
}
// function 172995
Value w20455(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114888 = c.fn->held_()[0];  Value h4_114889 = c[0]; 
return ({ const bool t279086 = (!equal(get(h4_114889, NM(4314), SITE(186643)), Value(false)) && less(get(h4_114889, NM(743), SITE(186644)), Value(0.0), 1)); !t279086 ? Value(t279086) : ({ const Value t279082 = get(h4_114889, NM(3006), SITE(186645)); ({ const Value t279083[] = {({ const Value t279085 = ({ Value t279084 = made(SHAPE(930), {TX(15934), TX(766)}); element(t279084, get(element(G.CARS6_5720, i_114888), NM(83), SITE(186646))); }); truthy(t279085) ? t279085 : TX(2743); })}; invoke(t279082, NM(443), SITE(186647), t279083, uint32_t(1)); }); }); });
}
// told3 173011
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114897 = c[0]; 
return ({ const Value t279113[] = {Value(((num(({ const Value t279114 = get(car3_114897, NM(2186), SITE(186663)); truthy(t279114) ? t279114 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp40_5705, undefined, t279113, uint32_t(1)); });
}
// plain11 173016
Value w20466(const Call& c) { (void)c;     Value car3_114902 = c[0]; Value x_114903 = c[1]; 
return Value(({ Value t279121 = ({ const Value t279119 = get(x_114903, NM(127), SITE(186664)); !t279119.none() ? t279119 : Value(1.0); }); less(t279121, Value((0.35 - ((0.3 * num(({ const Value t279120 = get(car3_114902, NM(2186), SITE(186665)); truthy(t279120) ? t279120 : Value(0.0); }))) / 100.0))), 3); }));
}
// beat 173373
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114971 = c[0]; 
Value cls_114972 = ({ const Value t279259[] = {s2_114971}; call(G.classFor_5885, undefined, t279259, uint32_t(1)); }); Value l_114973 = ({ const Value t279262 = ({ const Value t279260 = global(NM(50), SITE(186777)); ({ const Value t279261[] = {G.RIVALS_5773}; invoke(t279260, NM(112), SITE(186778), t279261, uint32_t(1)); }); }); ({ const Value t279263[] = {Value(function(w20512, "", 1, {cls_114972}, 2))}; invoke(t279262, NM(70), SITE(186779), t279263, uint32_t(1)); }); }); Value id_114974 = ({ const Value t279264[] = {s2_114971, l_114973}; call(G.pick4_5714, undefined, t279264, uint32_t(2)); });
return made(SHAPE(2822), {TX(3501), id_114974, Value(2.0), glue({TX(3816), get(element(G.RIVALS_5773, id_114974), NM(126), SITE(186780)), TX(15952)})});
}
// sit 174033
Value w20667(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115243 = c[0]; Value yes_115244 = c[1]; 
(void)({ const Value t280142[] = {s2_115243}; call(G.free2_5897, undefined, t280142, uint32_t(1)); });
Value q2_115245 = get(s2_115243, NM(244), SITE(187411));
(void)({ const Value t280143[] = {q2_115245, TX(3295)}; call(G.need2_5896, undefined, t280143, uint32_t(2)); });
(void)(yes_115244 = Value(num(yes_115244)));
if (equal(({ Value t280145; t280145 = ({ const Value t280147 = ({ Value t280146 = G.SITS4_5889; element(t280146, get(q2_115245, NM(152), SITE(187412))); }); if (t280147.none()) goto L280144; get(t280147, NM(695), SITE(187413)); }); L280144: t280145; }), Value(2.0))) {
{
(void)({ const Value t280148[] = {({ const bool t280152 = !truthy(yes_115244); t280152 ? Value(t280152) : ({ const Value t280150 = ({ Value t280149 = G.SITS4_5889; element(t280149, get(q2_115245, NM(152), SITE(187414))); }); ({ const Value t280151[] = {s2_115243}; invoke(t280150, NM(1328), SITE(187415), t280151, uint32_t(1)); }); }); }), (equal(get(q2_115245, NM(152), SITE(187416)), TX(3044)) ? TX(16117) : TX(16118))}; call(G.need2_5896, undefined, t280148, uint32_t(2)); });
(void)({ const Value t280153 = null; set(s2_115243, NM(244), t280153, SITE(187417)); t280153; });
(void)({ const Value t280154 = G.W8_5975; ({ const Value t280155[] = {s2_115243, q2_115245, yes_115244}; invoke(t280154, NM(2122), SITE(187418), t280155, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t280156[] = {({ const Value t280163 = ({ const bool t280159 = !truthy(yes_115244); t280159 ? Value(t280159) : ({ const Value t280157 = listed({TX(1071), TX(16119), TX(16120)}); ({ const Value t280158[] = {get(q2_115245, NM(152), SITE(187419))}; invoke(t280157, NM(443), SITE(187420), t280158, uint32_t(1)); }); }); }); truthy(t280163) ? t280163 : ({ const Value t280161 = ({ Value t280160 = G.SITS4_5889; element(t280160, get(q2_115245, NM(152), SITE(187421))); }); ({ const Value t280162[] = {s2_115243}; invoke(t280161, NM(1328), SITE(187422), t280162, uint32_t(1)); }); }); }), TX(16121)}; call(G.need2_5896, undefined, t280156, uint32_t(2)); });
(void)({ const Value t280164 = null; set(s2_115243, NM(244), t280164, SITE(187423)); t280164; });
Value r4_115246 = ({ const Value t280166 = get(q2_115245, NM(80), SITE(187424)); !truthy(t280166) ? t280166 : ({ Value t280165 = G.RIVALS_5773; element(t280165, get(q2_115245, NM(80), SITE(187425))); }); }); Value m3_115247 = ({ const Value t280168 = get(q2_115245, NM(80), SITE(187426)); !truthy(t280168) ? t280168 : ({ Value t280167 = get(s2_115243, NM(2166), SITE(187427)); element(t280167, get(q2_115245, NM(80), SITE(187428))); }); });
if (equal(get(q2_115245, NM(152), SITE(187429)), TX(16122))) {
{
if (truthy(yes_115244)) {
{
Value c2_115248 = ({ const Value t280171 = ({ const Value t280169 = get(s2_115243, NM(1508), SITE(187430)); ({ const Value t280170[] = {Value(function(w20668, "", 1, {}, 2))}; invoke(t280169, NM(208), SITE(187431), t280170, uint32_t(1)); }); }); truthy(t280171) ? t280171 : element(get(s2_115243, NM(1508), SITE(187432)), 0.0); });
if (truthy(c2_115248)) {
(void)({ Value t280173 = get(c2_115248, NM(1844), SITE(187435)); ({ const double t280172 = Jmax(5.0, (num(get(get(c2_115248, NM(1844), SITE(187433)), NM(12), SITE(187434))) - 10.0)); set(t280173, NM(12), Value(t280172), SITE(187436)); t280172; }); });
}
(void)({ const bool t280174 = true; set(m3_115247, NM(2285), Value(t280174), SITE(187437)); t280174; });
(void)({ const Value t280175[] = {s2_115243, glue({TX(16123), get(r4_115246, NM(126), SITE(187438)), TX(16124), ({ const Value t280176[] = {({ const Value t280177[] = {r4_115246}; call(G.he_5781, undefined, t280177, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280176, uint32_t(1)); }), TX(16125)})}; call(G.note_5786, undefined, t280175, uint32_t(2)); });
}
} else {
{
({ const Value t280178 = m3_115247; const Value t280180 = get(t280178, NM(2282), SITE(187439)); const double t280181 = (num(t280180) + 1.0); set(t280178, NM(2282), Value(t280181), SITE(187440)); t280181; });
(void)({ const Value t280182[] = {s2_115243, glue({get(r4_115246, NM(126), SITE(187441)), TX(16126)})}; call(G.note_5786, undefined, t280182, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280183 = equal(get(q2_115245, NM(152), SITE(187442)), TX(1071)); !t280183 ? Value(t280183) : yes_115244; }))) {
{
(void)({ const Value t280184[] = {s2_115243, Value(2.0)}; call(G.known3_5790, undefined, t280184, uint32_t(2)); });
Value c2_115250 = element(get(s2_115243, NM(1508), SITE(187443)), 0.0);
if (truthy(({ const Value t280185 = c2_115250; !truthy(t280185) ? t280185 : lengthOf(get(c2_115250, NM(2089), SITE(187444)), SITE(187445)); }))) {
(void)({ Value t280195 = get(s2_115243, NM(610), SITE(187453)); Value t280196 = get(c2_115250, NM(495), SITE(187454)); ({ const Value t280194 = ({ const Value t280186 = global(NM(14), SITE(187446)); ({ Arr* t280187 = array(3); t280187->push(({ const Value t280189 = ({ Value t280188 = get(s2_115243, NM(610), SITE(187447)); element(t280188, get(c2_115250, NM(495), SITE(187448))); }); !t280189.none() ? t280189 : Value(99.0); })); spread(t280187, ({ const Value t280192 = ({ const Value t280190 = get(c2_115250, NM(2089), SITE(187449)); ({ const Value t280191[] = {Value(function(w20669, "", 1, {}, 2))}; invoke(t280190, NM(70), SITE(187450), t280191, uint32_t(1)); }); }); ({ const Value t280193[] = {Value(function(w20670, "", 1, {}, 2))}; invoke(t280192, NM(16), SITE(187451), t280193, uint32_t(1)); }); })); t280187->push(Value(99.0)); const Value t280187r = invoke(t280186, NM(134), SITE(187452), t280187->a, uint32_t(t280187->n)); keep(t280187); t280187r; }); }); put(t280195, t280196, t280194); t280194; }); });
}
(void)({ const Value t280197[] = {s2_115243, ({ const Value t280198[] = {s2_115243, TX(16127), ({ Arr* t280199 = array(3); t280199->push(TX(16128)); t280199->push(TX(16129)); spread(t280199, (truthy(({ Value t280201; t280201 = lengthOf(({ const Value t280202 = c2_115250; if (t280202.none()) goto L280200; get(t280202, NM(2089), SITE(187455)); }), SITE(187456)); L280200: t280201; })) ? listed({TX(16130)}) : Value(array()))); Value{t280199}; })}; call(G.say3_5718, undefined, t280198, uint32_t(3)); })}; call(G.note_5786, undefined, t280197, uint32_t(2)); });
}
}
if (truthy(({ const bool t280203 = equal(get(q2_115245, NM(152), SITE(187457)), TX(16119)); !t280203 ? Value(t280203) : yes_115244; }))) {
{
(void)({ const Value t280204[] = {Value(!truthy(get(s2_115243, NM(2270), SITE(187458)))), TX(3617)}; call(G.need2_5896, undefined, t280204, uint32_t(2)); });
(void)({ const bool t280205 = true; set(s2_115243, NM(2270), Value(t280205), SITE(187459)); t280205; });
(void)f5767(s2_115243, Value(180.0), TX(3915));
(void)({ const Value t280206[] = {s2_115243, Value(3.0)}; call(G.known3_5790, undefined, t280206, uint32_t(2)); });
if ((Jmod(num(get(s2_115243, NM(2121), SITE(187460))), 2.0) == 0.0)) {
for (Walk t280207(({ const Value t280208 = global(NM(50), SITE(187461)); ({ const Value t280209[] = {G.CLASSES_5756}; invoke(t280208, NM(112), SITE(187462), t280209, uint32_t(1)); }); })); t280207.next();) { Value c2_115253 = t280207.now();
(void)f5786(s2_115243, c2_115253);
}
}
(void)({ const Value t280210[] = {s2_115243, TX(16131)}; call(G.note_5786, undefined, t280210, uint32_t(2)); });
}
}
if (equal(get(q2_115245, NM(152), SITE(187463)), TX(16120))) {
{
if (truthy(yes_115244)) {
{
(void)f5767(s2_115243, Value(250.0), TX(3050));
(void)({ Value t280213 = get(s2_115243, NM(2143), SITE(187464)); ({ const Value t280212 = ({ const Value t280211[] = {s2_115243}; call(G.stamp2_5823, undefined, t280211, uint32_t(1)); }); set(t280213, NM(2344), t280212, SITE(187465)); t280212; }); });
if (truthy(({ const Value t280214[] = {s2_115243, Value(0.25)}; call(G.hit_5716, undefined, t280214, uint32_t(2)); }))) {
{
(void)({ const Value t280215[] = {s2_115243, Value((-15.0))}; call(G.known3_5790, undefined, t280215, uint32_t(2)); });
(void)({ const Value t280217 = add(({ const Value t280216[] = {s2_115243}; call(G.stamp2_5823, undefined, t280216, uint32_t(1)); }), Value(8.0)); set(s2_115243, NM(2277), t280217, SITE(187466)); t280217; });
(void)({ const Value t280218[] = {s2_115243, TX(16132), TX(3030)}; call(G.note_5786, undefined, t280218, uint32_t(3)); });
}
} else {
(void)({ const Value t280219[] = {s2_115243, TX(16133)}; call(G.note_5786, undefined, t280219, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t280220 = Jmax(0.0, (num(get(m3_115247, NM(2282), SITE(187467))) - 1.0)); set(m3_115247, NM(2282), Value(t280220), SITE(187468)); t280220; });
(void)({ const Value t280221[] = {s2_115243, Value(1.0)}; call(G.known3_5790, undefined, t280221, uint32_t(2)); });
(void)({ const Value t280222[] = {s2_115243, TX(16134)}; call(G.note_5786, undefined, t280222, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280223 = equal(get(q2_115245, NM(152), SITE(187469)), TX(3343)); !t280223 ? Value(t280223) : yes_115244; }))) {
{
Value c2_115254 = ({ const Value t280224 = get(s2_115243, NM(1508), SITE(187470)); ({ const Value t280225[] = {Value(function(w20671, "", 1, {s2_115243}, 2))}; invoke(t280224, NM(208), SITE(187471), t280225, uint32_t(1)); }); }); Value v_115255 = ({ const Value t280226[] = {Value(f5771(c2_115254))}; call(G.round52_5710, undefined, t280226, uint32_t(1)); });
(void)f5767(s2_115243, v_115255, TX(3572));
(void)({ const Value t280229 = ({ const Value t280227 = get(s2_115243, NM(1508), SITE(187472)); ({ const Value t280228[] = {Value(function(w20672, "", 1, {c2_115254}, 2))}; invoke(t280227, NM(70), SITE(187473), t280228, uint32_t(1)); }); }); set(s2_115243, NM(1508), t280229, SITE(187474)); t280229; });
(void)({ const Value t280232 = ({ const Value t280230 = get(s2_115243, NM(2151), SITE(187475)); ({ const Value t280231[] = {Value(function(w20673, "", 1, {c2_115254}, 2))}; invoke(t280230, NM(70), SITE(187476), t280231, uint32_t(1)); }); }); set(s2_115243, NM(2151), t280232, SITE(187477)); t280232; });
(void)({ const Value t280233[] = {s2_115243, glue({TX(3212), ({ const Value t280234[] = {get(c2_115254, NM(495), SITE(187478))}; call(G.the_5730, undefined, t280234, uint32_t(1)); }), TX(16135), ({ const Value t280235[] = {v_115255}; call(G.money_5709, undefined, t280235, uint32_t(1)); }), TX(16136), ({ const Value t280236[] = {get(c2_115254, NM(495), SITE(187479)), TX(1779), TX(1562)}; call(G.by2_5737, undefined, t280236, uint32_t(3)); }), TX(16137)})}; call(G.note_5786, undefined, t280233, uint32_t(2)); });
}
}
if (truthy(({ const bool t280237 = equal(get(q2_115245, NM(152), SITE(187480)), TX(178)); !t280237 ? Value(t280237) : yes_115244; }))) {
{
(void)({ const Value t280238[] = {s2_115243, Value(120.0)}; call(G.cash_5899, undefined, t280238, uint32_t(2)); });
(void)f5767(s2_115243, Value((-120.0)), TX(3050));
Value c2_115259 = element(get(s2_115243, NM(1508), SITE(187481)), 0.0);
if (truthy(({ const Value t280239[] = {s2_115243, Value(0.55)}; call(G.hit_5716, undefined, t280239, uint32_t(2)); }))) {
{
Value kind3_115260 = ({ const Value t280240[] = {s2_115243, ({ const Value t280241[] = {get(c2_115259, NM(495), SITE(187482))}; call(G.kindsFor_5741, undefined, t280241, uint32_t(1)); })}; call(G.pick4_5714, undefined, t280240, uint32_t(2)); });
(void)({ const Value t280246 = ({ const Value t280244 = ({ Arr* t280242 = array(2); spread(t280242, get(c2_115259, NM(1080), SITE(187483))); t280242->push(made(SHAPE(910), {kind3_115260, Value(Jround(num(({ const Value t280243[] = {s2_115243, Value(45.0), Value(90.0)}; call(G.between5_5715, undefined, t280243, uint32_t(3)); }))))})); Value{t280242}; }); ({ const Value t280245[] = {Value((-2.0))}; invoke(t280244, NM(74), SITE(187484), t280245, uint32_t(1)); }); }); set(c2_115259, NM(1080), t280246, SITE(187485)); t280246; });
(void)({ const Value t280247[] = {s2_115243, glue({TX(16138), ({ const Value t280248 = get(element(G.TYRES2_5739, kind3_115260), NM(91), SITE(187486)); invoke(t280248, NM(2193), SITE(187487), nullptr, uint32_t(0)); }), TX(16139)}), TX(3061)}; call(G.note_5786, undefined, t280247, uint32_t(3)); });
}
} else {
(void)({ const Value t280249[] = {s2_115243, TX(16140)}; call(G.note_5786, undefined, t280249, uint32_t(2)); });
}
}
}
if (equal(get(q2_115245, NM(152), SITE(187488)), TX(1399))) {
{
if (truthy(({ const Value t280250 = yes_115244; !truthy(t280250) ? t280250 : get(s2_115243, NM(2173), SITE(187489)); }))) {
{
(void)({ const Value t280251[] = {s2_115243}; call(G.evening_5898, undefined, t280251, uint32_t(1)); });
(void)({ const Value t280253 = ({ const Value t280252[] = {add(get(s2_115243, NM(260), SITE(187490)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t280252, uint32_t(3)); }); set(s2_115243, NM(260), t280253, SITE(187491)); t280253; });
(void)({ const bool t280254 = true; set(m3_115247, NM(2285), Value(t280254), SITE(187492)); t280254; });
(void)({ const Value t280255[] = {s2_115243, TX(16141)}; call(G.note_5786, undefined, t280255, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280256 = equal(get(q2_115245, NM(152), SITE(187493)), TX(4924)); !t280256 ? Value(t280256) : yes_115244; }))) {
{
Value c2_115261 = ({ const Value t280259 = ({ const Value t280257 = get(s2_115243, NM(1508), SITE(187494)); ({ const Value t280258[] = {Value(function(w20674, "", 1, {s2_115243}, 2))}; invoke(t280257, NM(208), SITE(187495), t280258, uint32_t(1)); }); }); truthy(t280259) ? t280259 : element(get(s2_115243, NM(1508), SITE(187496)), 0.0); });
(void)f5767(s2_115243, Value(400.0), TX(3050));
(void)({ Value t280261 = get(c2_115261, NM(1844), SITE(187499)); ({ const double t280260 = Jmax(5.0, (num(get(get(c2_115261, NM(1844), SITE(187497)), NM(12), SITE(187498))) - 25.0)); set(t280261, NM(12), Value(t280260), SITE(187500)); t280260; }); });
(void)({ const double t280262 = Jmax(8.0, (num(get(c2_115261, NM(2137), SITE(187501))) - 14.0)); set(c2_115261, NM(2137), Value(t280262), SITE(187502)); t280262; });
(void)({ const Value t280263[] = {s2_115243, TX(16142)}; call(G.note_5786, undefined, t280263, uint32_t(2)); });
}
}
if (truthy(({ const bool t280264 = equal(get(q2_115245, NM(152), SITE(187503)), TX(13598)); !t280264 ? Value(t280264) : yes_115244; }))) {
{
(void)({ const Value t280265[] = {s2_115243}; call(G.evening_5898, undefined, t280265, uint32_t(1)); });
for (Walk t280266(({ const Value t280267 = global(NM(50), SITE(187504)); ({ const Value t280268[] = {G.RIVALS_5773}; invoke(t280267, NM(112), SITE(187505), t280268, uint32_t(1)); }); })); t280266.next();) { Value id_115263 = t280266.now();
{
Value p_115264 = element(G.RIVALS_5773, id_115263);
(void)({ Value t280273 = element(get(s2_115243, NM(2166), SITE(187509)), id_115263); ({ const Value t280272 = ({ const Value t280269[] = {Value(({ Value t280271 = element(get(({ Value t280270 = G.T5_5725; element(t280270, get(p_115264, NM(495), SITE(187506))); }), NM(2021), SITE(187507)), 0.0); (num(t280271) * num(get(p_115264, NM(442), SITE(187508)))); }))}; call(G.r2_5706, undefined, t280269, uint32_t(1)); }); set(t280273, NM(446), t280272, SITE(187510)); t280272; }); });
}
}
(void)({ const Value t280274[] = {s2_115243, TX(16143)}; call(G.note_5786, undefined, t280274, uint32_t(2)); });
}
}
if (equal(get(q2_115245, NM(152), SITE(187511)), TX(16144))) {
{
if (truthy(yes_115244)) {
{
(void)({ const Value t280275[] = {s2_115243}; call(G.evening_5898, undefined, t280275, uint32_t(1)); });
(void)({ const bool t280276 = true; set(m3_115247, NM(2285), Value(t280276), SITE(187512)); t280276; });
(void)({ const double t280277 = Jmax(0.0, (num(get(m3_115247, NM(2282), SITE(187513))) - 1.0)); set(m3_115247, NM(2282), Value(t280277), SITE(187514)); t280277; });
(void)({ const Value t280278[] = {s2_115243, glue({TX(16145), get(r4_115246, NM(126), SITE(187515)), TX(3038), ({ const Value t280279[] = {({ const Value t280280[] = {r4_115246}; call(G.he_5781, undefined, t280280, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280279, uint32_t(1)); }), TX(16146)})}; call(G.note_5786, undefined, t280278, uint32_t(2)); });
}
} else {
{
({ const Value t280281 = m3_115247; const Value t280283 = get(t280281, NM(2282), SITE(187516)); const double t280284 = (num(t280283) + 1.0); set(t280281, NM(2282), Value(t280284), SITE(187517)); t280284; });
(void)({ const Value t280285[] = {s2_115243, glue({get(r4_115246, NM(126), SITE(187518)), TX(16147)})}; call(G.note_5786, undefined, t280285, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280286 = equal(get(q2_115245, NM(152), SITE(187519)), TX(765)); !t280286 ? Value(t280286) : yes_115244; }))) {
{
(void)({ const Value t280287[] = {s2_115243}; call(G.evening_5898, undefined, t280287, uint32_t(1)); });
(void)({ const Value t280288[] = {s2_115243, Value(2.5)}; call(G.known3_5790, undefined, t280288, uint32_t(2)); });
(void)({ const Value t280289[] = {s2_115243, ({ const Value t280290[] = {s2_115243, TX(765), listed({TX(16148), TX(16149)})}; call(G.say3_5718, undefined, t280290, uint32_t(3)); })}; call(G.note_5786, undefined, t280289, uint32_t(2)); });
}
}
if (truthy(({ const bool t280291 = equal(get(q2_115245, NM(152), SITE(187520)), TX(5977)); !t280291 ? Value(t280291) : yes_115244; }))) {
{
Value c2_115265 = ({ const Value t280292 = get(s2_115243, NM(1508), SITE(187521)); ({ const Value t280293[] = {Value(function(w20675, "", 1, {s2_115243}, 2))}; invoke(t280292, NM(208), SITE(187522), t280293, uint32_t(1)); }); });
if (truthy(({ const Value t280294[] = {s2_115243, Value(0.25)}; call(G.hit_5716, undefined, t280294, uint32_t(2)); }))) {
{
(void)({ const double t280295 = Jmax(6.0, (num(get(c2_115265, NM(2000), SITE(187523))) - 9.0)); set(c2_115265, NM(2000), Value(t280295), SITE(187524)); t280295; });
(void)({ const Value t280296[] = {s2_115243, TX(16150), TX(3030)}; call(G.note_5786, undefined, t280296, uint32_t(3)); });
}
} else {
{
(void)({ const double t280297 = 0.8; set(c2_115265, NM(2138), Value(t280297), SITE(187525)); t280297; });
(void)({ const Value t280298[] = {s2_115243, TX(16151)}; call(G.note_5786, undefined, t280298, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115245, NM(152), SITE(187526)), TX(966))) {
{
if (truthy(yes_115244)) {
{
(void)({ const Value t280299[] = {s2_115243, Value(60.0)}; call(G.cash_5899, undefined, t280299, uint32_t(2)); });
(void)f5767(s2_115243, Value((-60.0)), TX(3050));
(void)({ Value t280302 = get(s2_115243, NM(2143), SITE(187527)); ({ const Value t280301 = ({ const Value t280300[] = {s2_115243}; call(G.stamp2_5823, undefined, t280300, uint32_t(1)); }); set(t280302, NM(2312), t280301, SITE(187528)); t280301; }); });
(void)({ const Value t280303[] = {s2_115243, TX(16152), TX(3061)}; call(G.note_5786, undefined, t280303, uint32_t(3)); });
}
} else {
{
(void)({ const double t280304 = 0.0; set(get(s2_115243, NM(2143), SITE(187529)), NM(2312), Value(t280304), SITE(187530)); t280304; });
(void)({ const Value t280305[] = {s2_115243, TX(16153)}; call(G.note_5786, undefined, t280305, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280306 = equal(get(q2_115245, NM(152), SITE(187531)), TX(768)); !t280306 ? Value(t280306) : yes_115244; }))) {
{
(void)({ const Value t280307[] = {s2_115243}; call(G.evening_5898, undefined, t280307, uint32_t(1)); });
(void)f5767(s2_115243, Value(170.0), TX(3050));
Value c2_115267 = ({ const Value t280308 = get(s2_115243, NM(1508), SITE(187532)); ({ const Value t280309[] = {Value(function(w20676, "", 1, {s2_115243}, 2))}; invoke(t280308, NM(208), SITE(187533), t280309, uint32_t(1)); }); });
(void)({ Value t280311 = get(c2_115267, NM(1844), SITE(187536)); ({ const double t280310 = Jmax(5.0, (num(get(get(c2_115267, NM(1844), SITE(187534)), NM(12), SITE(187535))) - 6.0)); set(t280311, NM(12), Value(t280310), SITE(187537)); t280310; }); });
if (truthy(get(c2_115267, NM(2149), SITE(187538)))) {
(void)({ const Value t280312 = c2_115267; const Value t280314 = get(t280312, NM(2149), SITE(187539)); const Value t280315 = add(t280314, Value(600.0)); set(t280312, NM(2149), t280315, SITE(187540)); t280315; });
}
(void)({ const bool t280316 = true; set(m3_115247, NM(2285), Value(t280316), SITE(187541)); t280316; });
(void)({ const Value t280317[] = {s2_115243, TX(16154)}; call(G.note_5786, undefined, t280317, uint32_t(2)); });
}
}
if (equal(get(q2_115245, NM(152), SITE(187542)), TX(1101))) {
{
if (truthy(yes_115244)) {
{
(void)({ const Value t280318[] = {s2_115243, Value(90.0)}; call(G.cash_5899, undefined, t280318, uint32_t(2)); });
(void)f5767(s2_115243, Value((-90.0)), TX(3050));
(void)({ const double t280319 = 1.0; set(get(s2_115243, NM(2143), SITE(187543)), NM(1184), Value(t280319), SITE(187544)); t280319; });
(void)({ const Value t280320[] = {s2_115243, TX(16155)}; call(G.note_5786, undefined, t280320, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t280321[] = {s2_115243, Value(0.3)}; call(G.hit_5716, undefined, t280321, uint32_t(2)); }))) {
{
double v_115269 = Jmin(260.0, Jmax(0.0, num(get(s2_115243, NM(2106), SITE(187545)))));
(void)f5767(s2_115243, Value((-v_115269)), TX(3050));
(void)({ const Value t280322[] = {s2_115243, glue({TX(16156), ({ const Value t280323[] = {Value(v_115269)}; call(G.money_5709, undefined, t280323, uint32_t(1)); }), TX(16157)}), TX(3030)}; call(G.note_5786, undefined, t280322, uint32_t(3)); });
}
} else {
(void)({ const Value t280324[] = {s2_115243, TX(16158)}; call(G.note_5786, undefined, t280324, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115245, NM(152), SITE(187546)), TX(5076))) {
{
Value c2_115270 = ({ const Value t280325 = get(s2_115243, NM(1508), SITE(187547)); ({ const Value t280326[] = {Value(function(w20677, "", 1, {s2_115243}, 2))}; invoke(t280325, NM(208), SITE(187548), t280326, uint32_t(1)); }); });
if (truthy(({ const Value t280327 = yes_115244; !truthy(t280327) ? t280327 : c2_115270; }))) {
{
for (Walk t280328(get(c2_115270, NM(2132), SITE(187549))); t280328.next();) { Value x_115273 = t280328.now();
(void)({ const bool t280330 = ({ const bool t280329 = true; set(x_115273, NM(2116), Value(t280329), SITE(187550)); t280329; }); set(x_115273, NM(817), Value(t280330), SITE(187551)); t280330; });
}
if (truthy(({ const Value t280331[] = {s2_115243, Value(0.16)}; call(G.hit_5716, undefined, t280331, uint32_t(2)); }))) {
{
(void)({ const double t280332 = Jmax(40.0, (num(get(c2_115270, NM(6), SITE(187552))) - 12.0)); set(c2_115270, NM(6), Value(t280332), SITE(187553)); t280332; });
(void)({ const Value t280333[] = {s2_115243, glue({TX(16159), ({ const Value t280334[] = {get(c2_115270, NM(495), SITE(187554))}; call(G.the_5730, undefined, t280334, uint32_t(1)); }), TX(16160)}), TX(3030)}; call(G.note_5786, undefined, t280333, uint32_t(3)); });
}
} else {
(void)({ const Value t280335[] = {s2_115243, glue({TX(16159), ({ const Value t280336[] = {get(c2_115270, NM(495), SITE(187555))}; call(G.the_5730, undefined, t280336, uint32_t(1)); }), TX(16161), ({ const Value t280337[] = {get(c2_115270, NM(495), SITE(187556)), TX(2612), TX(1293)}; call(G.by2_5737, undefined, t280337, uint32_t(3)); }), TX(16162)})}; call(G.note_5786, undefined, t280335, uint32_t(2)); });
}
}
} else {
(void)({ const Value t280338[] = {s2_115243, glue({TX(16163), ({ const Value t280339[] = {({ Value t280341; t280341 = ({ const Value t280342 = c2_115270; if (t280342.none()) goto L280340; get(t280342, NM(495), SITE(187557)); }); L280340: t280341; }), TX(16164), TX(16165)}; call(G.by2_5737, undefined, t280339, uint32_t(3)); }), TX(16166)})}; call(G.note_5786, undefined, t280338, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t280343 = equal(get(q2_115245, NM(152), SITE(187558)), TX(3369)); !t280343 ? Value(t280343) : yes_115244; }))) {
{
(void)({ const Value t280344 = get(s2_115243, NM(2151), SITE(187559)); ({ const Value t280345[] = {get(q2_115245, NM(127), SITE(187560))}; invoke(t280344, NM(2), SITE(187561), t280345, uint32_t(1)); }); });
(void)({ const Value t280346[] = {s2_115243, glue({TX(16167), get(r4_115246, NM(126), SITE(187562)), TX(16168), ({ const Value t280347[] = {get(get(q2_115245, NM(127), SITE(187563)), NM(2304), SITE(187564))}; call(G.money_5709, undefined, t280347, uint32_t(1)); }), TX(16169)})}; call(G.note_5786, undefined, t280346, uint32_t(2)); });
}
}
if (truthy(({ const bool t280348 = equal(get(q2_115245, NM(152), SITE(187565)), TX(3371)); !t280348 ? Value(t280348) : yes_115244; }))) {
(void)({ const Value t280352 = ({ const Value t280350 = ({ Arr* t280349 = array(2); spread(t280349, get(s2_115243, NM(695), SITE(187566))); t280349->push(get(q2_115245, NM(632), SITE(187567))); Value{t280349}; }); ({ const Value t280351[] = {Value((-2.0))}; invoke(t280350, NM(74), SITE(187568), t280351, uint32_t(1)); }); }); set(s2_115243, NM(695), t280352, SITE(187569)); t280352; });
}
if (truthy(({ const bool t280353 = equal(get(q2_115245, NM(152), SITE(187570)), TX(3374)); !t280353 ? Value(t280353) : yes_115244; }))) {
{
(void)({ const Value t280354 = get(s2_115243, NM(1310), SITE(187571)); ({ const Value t280355[] = {get(q2_115245, NM(117), SITE(187572))}; invoke(t280354, NM(2), SITE(187573), t280355, uint32_t(1)); }); });
(void)({ const Value t280356[] = {s2_115243, glue({TX(16170), ({ const Value t280357[] = {get(get(get(q2_115245, NM(117), SITE(187574)), NM(1137), SITE(187575)), NM(495), SITE(187576))}; call(G.a_5738, undefined, t280357, uint32_t(1)); }), TX(3038), ({ const Value t280358[] = {get(get(q2_115245, NM(117), SITE(187577)), NM(774), SITE(187578))}; call(G.money_5709, undefined, t280358, uint32_t(1)); }), TX(2883)})}; call(G.note_5786, undefined, t280356, uint32_t(2)); });
}
}
if (equal(get(q2_115245, NM(152), SITE(187579)), TX(3376))) {
(void)({ Value t280360 = get(s2_115243, NM(2143), SITE(187580)); ({ const double t280359 = 1.0; put(t280360, add(TX(774), get(s2_115243, NM(678), SITE(187581))), Value(t280359)); t280359; }); });
}
if (truthy(({ const bool t280361 = equal(get(q2_115245, NM(152), SITE(187582)), TX(3376)); !t280361 ? Value(t280361) : yes_115244; }))) {
{
(void)({ const Value t280362[] = {s2_115243, Value(1.0)}; call(G.known3_5790, undefined, t280362, uint32_t(2)); });
(void)({ const Value t280363[] = {s2_115243, TX(16171)}; call(G.note_5786, undefined, t280363, uint32_t(2)); });
}
}
if (truthy(({ const bool t280364 = equal(get(q2_115245, NM(152), SITE(187583)), TX(3370)); !t280364 ? Value(t280364) : yes_115244; }))) {
{
(void)({ const Value t280365[] = {s2_115243, Value(5.0)}; call(G.cash_5899, undefined, t280365, uint32_t(2)); });
(void)f5767(s2_115243, Value((-5.0)), TX(3050));
(void)({ const Value t280369 = ({ const Value t280366[] = {Value(({ Value t280368 = element(get(({ Value t280367 = G.T5_5725; element(t280367, get(r4_115246, NM(495), SITE(187584))); }), NM(2021), SITE(187585)), 0.0); (num(t280368) * num(get(r4_115246, NM(442), SITE(187586)))); }))}; call(G.r2_5706, undefined, t280366, uint32_t(1)); }); set(m3_115247, NM(446), t280369, SITE(187587)); t280369; });
(void)({ const Value t280370[] = {s2_115243, glue({TX(16172), get(r4_115246, NM(126), SITE(187588)), TX(16173), ({ const Value t280371[] = {get(m3_115247, NM(446), SITE(187589))}; call(G.sec5_5711, undefined, t280371, uint32_t(1)); }), TX(16174), ({ const Value t280372[] = {r4_115246}; call(G.he_5781, undefined, t280372, uint32_t(1)); }), TX(16175)})}; call(G.note_5786, undefined, t280370, uint32_t(2)); });
}
}
if (truthy(({ const bool t280373 = equal(get(q2_115245, NM(152), SITE(187590)), TX(3375)); !t280373 ? Value(t280373) : yes_115244; }))) {
{
(void)({ const Value t280375 = ({ const Value t280374[] = {add(get(s2_115243, NM(260), SITE(187591)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t280374, uint32_t(3)); }); set(s2_115243, NM(260), t280375, SITE(187592)); t280375; });
(void)({ const Value t280376[] = {s2_115243, Value(1.5)}; call(G.known3_5790, undefined, t280376, uint32_t(2)); });
(void)({ const Value t280377[] = {s2_115243, TX(16176)}; call(G.note_5786, undefined, t280377, uint32_t(2)); });
}
}
if (truthy(({ const bool t280378 = equal(get(q2_115245, NM(152), SITE(187593)), TX(3070)); !t280378 ? Value(t280378) : yes_115244; }))) {
{
(void)({ const Value t280379[] = {s2_115243, Value(400.0)}; call(G.cash_5899, undefined, t280379, uint32_t(2)); });
(void)f5767(s2_115243, Value((-400.0)), TX(3050));
(void)({ Value t280382 = get(s2_115243, NM(2143), SITE(187594)); ({ const Value t280381 = add(({ const Value t280380[] = {s2_115243}; call(G.stamp2_5823, undefined, t280380, uint32_t(1)); }), Value(4.0)); set(t280382, NM(2320), t280381, SITE(187595)); t280381; }); });
}
}
if (equal(get(q2_115245, NM(152), SITE(187596)), TX(4932))) {
{
if (truthy(yes_115244)) {
{
Value c2_115274 = ({ const Value t280387 = ({ const Value t280383 = get(s2_115243, NM(1508), SITE(187597)); ({ const Value t280384[] = {Value(function(w20679, "", 1, {s2_115243}, 2))}; invoke(t280383, NM(208), SITE(187598), t280384, uint32_t(1)); }); }); truthy(t280387) ? t280387 : ({ const Value t280385 = get(s2_115243, NM(1508), SITE(187599)); ({ const Value t280386[] = {Value(function(w20681, "", 1, {s2_115243}, 2))}; invoke(t280385, NM(208), SITE(187600), t280386, uint32_t(1)); }); }); });
if (truthy(({ const Value t280388 = c2_115274; !truthy(t280388) ? t280388 : get(s2_115243, NM(2173), SITE(187601)); }))) {
(void)({ const Value t280389 = G.A2_5900; ({ const Value t280390[] = {s2_115243, get(c2_115274, NM(80), SITE(187602))}; invoke(t280389, NM(256), SITE(187603), t280390, uint32_t(2)); }); });
}
(void)({ const double t280391 = Jmax(0.0, (num(get(m3_115247, NM(2282), SITE(187604))) - 1.0)); set(m3_115247, NM(2282), Value(t280391), SITE(187605)); t280391; });
}
}
}
}
return undefined;
}
// fits 174379
Value w20700(const Call& c) { (void)c;     Value i_115330 = c[0]; 
return Value(!truthy(({ const Value t280583 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t280584[] = {i_115330}; invoke(t280583, NM(443), SITE(187789), t280584, uint32_t(1)); }); })));
}
// function 174507
Value w20732(const Call& c) { Globals& G = *now_; (void)c;     Value i_115388 = c[0]; 
return element(G.T5_5725, i_115388);
}
// function 175628
Value w20821(const Call& c) { (void)c;     Value x_115597 = c[0]; 
return Value(!truthy(get(x_115597, NM(442), SITE(188716))));
}
// function 175630
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value x_115599 = c[0]; 
return get(({ Value t281492 = G.FAULTS_5742; element(t281492, get(x_115599, NM(116), SITE(188720))); }), NM(1117), SITE(188721));
}
// function 175663
Value w20859(const Call& c) { (void)c;     Value x_115660 = c[0]; 
return get(get(x_115660, NM(806), SITE(189098)), NM(781), SITE(189099));
}
// function 175731
Value w20910(const Call& c) { (void)c;     Value x_115746 = c[0]; Value k_115747 = c[1]; 
return listed({add(k_115747, Value(1.0)), get(x_115746, NM(91), SITE(189439)), get(x_115746, NM(2274), SITE(189440)), get(x_115746, NM(2296), SITE(189441))});
}
// par 175745
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value i_115769 = c[0]; 
return element(get(element(G.T5_5725, i_115769), NM(2021), SITE(189507)), 2.0);
}
// lose 175788
Value w20935(const Call& c) { (void)c;     Value s2_115789 = c[0]; Value n3_115790 = c[1]; 
(void)({ Value t282293 = get(s2_115789, NM(2197), SITE(189528)); ({ const Value t282292 = ({ const Value t282290 = ({ const Value t282289 = get(get(s2_115789, NM(2197), SITE(189525)), NM(1477), SITE(189526)); truthy(t282289) ? t282289 : Value(array()); }); ({ const Value t282291[] = {Value(function(w20936, "", 1, {n3_115790}, 2))}; invoke(t282290, NM(70), SITE(189527), t282291, uint32_t(1)); }); }); set(t282293, NM(1477), t282292, SITE(189529)); t282292; }); });
return undefined;
}
// restore 175961
Value w20977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282582 = get(self, NM(3851), SITE(189887)); needObject(t282582); Value S44_115887 = get(t282582, NM(846), SITE(189888)); Value applyCar2_115888 = get(t282582, NM(3949), SITE(189889)); Value host5_115889 = get(t282582, NM(2415), SITE(189890)); Value k_115890 = get(self, NM(1308), SITE(189891));
if (!truthy(k_115890)) {
return undefined;
}
(void)({ const Value t282583 = get(get(host5_115889, NM(219), SITE(189892)), NM(2533), SITE(189893)); set(self, NM(2529), t282583, SITE(189894)); t282583; });
if (truthy(get(k_115890, NM(602), SITE(189895)))) {
{
Value v_115892 = ({ const Value t282584 = get(self, NM(3851), SITE(189896)); invoke(t282584, NM(3844), SITE(189897), nullptr, uint32_t(0)); });
(void)({ const Value t282585 = v_115892; ({ const Value t282586[] = {({ const Value t282591 = ({ Value t282588; t282588 = ({ const Value t282589 = get(self, NM(3851), SITE(189898)); const Value t282590 = get(t282589, NM(1902), SITE(189899)); if (t282590.none()) goto L282587; call(t282590, t282589, nullptr, uint32_t(0)); }); L282587: t282588; }); truthy(t282591) ? t282591 : null; })}; invoke(t282585, NM(1902), SITE(189900), t282586, uint32_t(1)); }); });
(void)({ const bool t282592 = false; set(v_115892, NM(2356), Value(t282592), SITE(189901)); t282592; });
(void)({ const Value t282593 = TX(2); set(v_115892, NM(425), t282593, SITE(189902)); t282593; });
}
}
Value road7_115891 = ({ const Value t282594 = get(self, NM(3851), SITE(189903)); invoke(t282594, NM(3845), SITE(189904), nullptr, uint32_t(0)); });
if (truthy(road7_115891)) {
{
(void)({ const double t282595 = 0.0; set(road7_115891, NM(792), Value(t282595), SITE(189905)); t282595; });
(void)({ Value t282597; t282597 = ({ const Value t282598 = road7_115891; const Value t282599 = get(t282598, NM(2595), SITE(189906)); if (t282599.none()) goto L282596; call(t282599, t282598, nullptr, uint32_t(0)); }); L282596: t282597; });
}
}
(void)({ const Value t282600 = global(NM(50), SITE(189907)); ({ const Value t282601[] = {S44_115887, made(SHAPE(2912), {null, get(k_115890, NM(495), SITE(189908)), (equal(get(k_115890, NM(1221), SITE(189910)), TX(2)) ? TX(52) : get(k_115890, NM(1221), SITE(189909))), get(k_115890, NM(1450), SITE(189911)), get(k_115890, NM(2537), SITE(189912)), get(k_115890, NM(702), SITE(189913)), get(k_115890, NM(1894), SITE(189914)), ({ 0.0; undefined; })})}; invoke(t282600, NM(55), SITE(189915), t282601, uint32_t(2)); }); });
(void)({ const Value t282602 = null; set(self, NM(1308), t282602, SITE(189916)); t282602; });
(void)call(applyCar2_115888, undefined, nullptr, uint32_t(0));
(void)({ const Value t282603 = host5_115889; ({ const Value t282604[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282603, NM(2528), SITE(189917), t282604, uint32_t(2)); }); });
(void)({ const double t282605 = 0.0; set(get(host5_115889, NM(219), SITE(189918)), NM(2532), Value(t282605), SITE(189919)); t282605; });
return undefined;
}
// function 176830
Value w21066(const Call& c) { Globals& G = *now_; (void)c;   const double u_116088 = num(c.fn->held_()[0]);  Value p_116091 = c[0]; 
if ((u_116088 < 0.52)) {
(void)({ const Value t283137 = p_116091; ({ const Value t283138[] = {Value(0.0), Value((0.16 - ((4.9 * u_116088) * u_116088))), Value(0.008), Value(0.014), TX(16775), Value(0.0)}; invoke(t283137, NM(549), SITE(190621), t283138, uint32_t(6)); }); });
} else {
if ((u_116088 < 1.1)) {
{
double f3_116092 = ((u_116088 - 0.52) / 0.58);
(void)({ const Value t283139 = p_116091; ({ const Value t283140[] = {Value(0.0), Value(((-G.DEEP5_6001) + 0.2)), Value((0.12 * f3_116092)), Value((0.02 * f3_116092)), Value(0.0), glue({TX(16776), Value((0.6 * (1.0 - f3_116092))), TX(22)})}; invoke(t283139, NM(549), SITE(190622), t283140, uint32_t(6)); }); });
}
}
}
return undefined;
}
// cat 176846
Value w21070(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8329;
}
// set 176861
Value w21076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116095 = c[0]; Value coat3_116096 = c[1]; Value t283146 = c[2]; if (t283146.undef()) t283146 = Value(object()); Value info_116097 = t283146; 
(void)({ const Value t283147 = i_116095; set(self, NM(495), t283147, SITE(190630)); t283147; });
(void)({ const Value t283148 = coat3_116096; set(self, NM(1223), t283148, SITE(190631)); t283148; });
(void)({ const Value t283149 = get(self, NM(1245), SITE(190632)); ({ const Value t283150[] = {i_116095, ({ Obj* t283151 = object(2); copyInto(t283151, info_116097); t283151->put(NM(1556), null); Value{t283151}; })}; invoke(t283149, NM(2527), SITE(190633), t283150, uint32_t(2)); }); });
(void)({ const double t283152 = 0.0; set(get(self, NM(1245), SITE(190634)), NM(702), Value(t283152), SITE(190635)); t283152; });
(void)({ const Value t283153 = f6084(i_116095, get(self, NM(1245), SITE(190636))); set(self, NM(127), t283153, SITE(190637)); t283153; });
return self;
}
// function 177263
Value w21109(const Call& c) { (void)c;     Value c2_116245 = c[0]; 
return ({ const Value t283573 = get(c2_116245, NM(124), SITE(191017)); ({ const Value t283574[] = {({ const Value t283575 = c2_116245; ({ const Value t283576[] = {add(get(get(get(get(c2_116245, NM(876), SITE(191018)), NM(81), SITE(191019)), NM(2407), SITE(191020)), NM(7), SITE(191021)), Value(0.1))}; invoke(t283575, NM(477), SITE(191022), t283576, uint32_t(1)); }); }), Value(({ Value t283577 = get(get(c2_116245, NM(789), SITE(191023)), NM(481), SITE(191024)); (num(t283577) - (3.2 * num(get(get(c2_116245, NM(789), SITE(191025)), NM(152), SITE(191026))))); })), Value(function(w21110, "", 1, {c2_116245}, 2))}; invoke(t283573, NM(81), SITE(191027), t283574, uint32_t(3)); }); });
}
// function 177416
Value w21144(const Call& c) { (void)c;     Value q2_116322 = c[0]; 
return get(q2_116322, NM(174), SITE(191184));
}
// at 178543
Value w21309(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_116704 = c.fn->held_()[0]; const Value w_116703 = c.fn->held_()[1]; const Value P15_116701 = c.fn->held_()[2];  Value t_116705 = c[0]; 
double u_116706 = ({ Value t284668 = ({ const Value t284666[] = {t_116705, add(t0_116704, Value(0.2)), add(t0_116704, Value(0.9))}; call(G.S35_6058, undefined, t284666, uint32_t(3)); }); (num(t284668) * (1.0 - num(({ const Value t284667[] = {t_116705, add(t0_116704, Value(2.4)), add(t0_116704, Value(3.0))}; call(G.S35_6058, undefined, t284667, uint32_t(3)); })))); });
return made(SHAPE(2936), {({ const Value t284669 = w_116703; ({ const Value t284670[] = {t_116705}; invoke(t284669, NM(81), SITE(191829), t284670, uint32_t(1)); }); }), ((u_116706 > 0.02) ? listed({Value(function(w21310, "", 1, {P15_116701, Value(u_116706)}, 2))}) : Value(array()))});
}
// function 178624
Value w21336(const Call& c) { (void)c;     Value c2_116767 = c[0]; 
return ({ const Value t284883 = get(c2_116767, NM(1184), SITE(191975)); truthy(t284883) ? t284883 : get(get(c2_116767, NM(703), SITE(191976)), NM(461), SITE(191977)); });
}
// shell4 179370
Value w21452(const Call& c) { (void)c;     Value p_116949 = c[0]; 
(void)({ const Value t285381 = p_116949; ({ const Value t285382[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285381, NM(61), SITE(192373), t285382, uint32_t(5)); }); });
(void)({ const Value t285383 = p_116949; ({ const Value t285384[] = {Value(0.1), Value(0.09), Value(function(w21453, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t285383, NM(664), SITE(192374), t285384, uint32_t(6)); }); });
(void)({ const Value t285385 = p_116949; ({ const Value t285386[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t285385, NM(117), SITE(192375), t285386, uint32_t(3)); }); });
(void)({ const Value t285387 = p_116949; ({ const Value t285388[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t285387, NM(117), SITE(192376), t285388, uint32_t(3)); }); });
(void)({ const Value t285389 = p_116949; ({ const Value t285390[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285389, NM(61), SITE(192377), t285390, uint32_t(7)); }); });
(void)({ const Value t285391 = p_116949; ({ const Value t285392[] = {TX(4548), Value(0.255), Value(0.063), Value(0.03), TX(4616)}; invoke(t285391, NM(174), SITE(192378), t285392, uint32_t(5)); }); });
(void)({ const Value t285393 = p_116949; ({ const Value t285394[] = {TX(17031), Value(0.255), Value(0.034), Value(0.024), TX(4616)}; invoke(t285393, NM(174), SITE(192379), t285394, uint32_t(5)); }); });
return undefined;
}
// function 180148
Value w21551(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117201 = c[0]; 
const Value t286160 = c2_117201; needObject(t286160); Value P15_117202 = get(t286160, NM(876), SITE(192932)); Value w_117203 = ({ const Value t286161[] = {TX(3154), get(P15_117202, NM(715), SITE(192933))}; construct(G.Way2_6036, t286161, uint32_t(2)); });
(void)({ const Value t286172 = ({ const Value t286170 = ({ const Value t286168 = ({ const Value t286166 = ({ const Value t286164 = ({ const Value t286162 = w_117203; ({ const Value t286163[] = {Value(1.0)}; invoke(t286162, NM(169), SITE(192934), t286163, uint32_t(1)); }); }); ({ const Value t286165[] = {TX(1178), Value(3.0)}; invoke(t286164, NM(1131), SITE(192935), t286165, uint32_t(2)); }); }); ({ const Value t286167[] = {TX(1669), Value(3.0)}; invoke(t286166, NM(1131), SITE(192936), t286167, uint32_t(2)); }); }); ({ const Value t286169[] = {TX(1404), Value(1.6)}; invoke(t286168, NM(1131), SITE(192937), t286169, uint32_t(2)); }); }); ({ const Value t286171[] = {TX(1507), Value(2.6)}; invoke(t286170, NM(1131), SITE(192938), t286171, uint32_t(2)); }); }); invoke(t286172, NM(101), SITE(192939), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117203, NM(174), SITE(192940)), Value(array()), Value(array()), Value(function(w21552, "at", 1, {w_117203}, 2))});
}
// function 180618
Value w21622(const Call& c) { (void)c;     Value c2_117388 = c[0]; 
{ double n3_117389 = 0.0;
for (; (n3_117389 < 4.0); (n3_117389 = (n3_117389 + 1.0))) {
{
double a2_117390 = (num(({ Value t286707 = get(get(c2_117388, NM(876), SITE(193256)), NM(12), SITE(193257)); add(t286707, Value(({ double t286706 = ({ double t286704 = (num(get(c2_117388, NM(174), SITE(193258))) * 0.12); (t286704 + (n3_117389 * 2.3)); }); Jmod(t286706, (({ Value t286705 = get(get(c2_117388, NM(876), SITE(193259)), NM(595), SITE(193260)); (num(t286705) - num(get(get(c2_117388, NM(876), SITE(193261)), NM(12), SITE(193262)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t286708 = get(c2_117388, NM(124), SITE(193263)); ({ const Value t286709[] = {({ const Value t286710 = c2_117388; ({ const Value t286711[] = {Value(a2_117390)}; invoke(t286710, NM(477), SITE(193264), t286711, uint32_t(1)); }); }), Value(({ Value t286712 = get(get(c2_117388, NM(789), SITE(193265)), NM(8), SITE(193266)); (num(t286712) - (0.25 * num(get(get(c2_117388, NM(789), SITE(193267)), NM(152), SITE(193268))))); })), Value(function(w21623, "", 1, {}, 2))}; invoke(t286708, NM(81), SITE(193269), t286709, uint32_t(3)); }); });
}
} }
return undefined;
}
// fumes2 181006
Value w21687(const Call& c) { (void)c;     Value x_117553 = c[0]; Value V5_117554 = c[1]; Value G22_117555 = c[2]; Value t_117556 = c[3]; Value a2_117557 = c[4]; Value t287065 = c[5]; if (t287065.undef()) t287065 = Value(0.0); Value dx_117558 = t287065; 
{ double q2_117559 = 0.0;
for (; (q2_117559 < 9.0); (q2_117559 = (q2_117559 + 1.0))) {
{
Value f3_117560 = f417(t_117556, 0.42, q2_117559, Value(9.0), undefined);
(void)({ Value t287075 = ({ const Value t287067 = V5_117554; ({ const Value t287068[] = {Value(({ Value t287070 = ({ Value t287069 = add(Value((num(get(G22_117555, NM(166), SITE(193450))) - 0.1)), dx_117558); add(t287069, Value((0.14 * std::sin((q2_117559 * 5.0))))); }); (num(t287070) - (num(f3_117560) * 0.3)); }))}; invoke(t287067, NM(477), SITE(193451), t287068, uint32_t(1)); }); }); double t287076 = ({ Value t287073 = get(V5_117554, NM(8), SITE(193452)); (num(t287073) - ({ double t287072 = ({ double t287071 = (0.5 + (Jmod(q2_117559, 4.0) * 0.24)); (t287071 + (num(f3_117560) * 0.9)); }); (t287072 * num(get(V5_117554, NM(152), SITE(193453)))); })); }); double t287077 = ({ double t287074 = (0.07 + (num(f3_117560) * 0.3)); (t287074 * num(get(V5_117554, NM(152), SITE(193454)))); }); Value t287078 = (truthy(double(i32(q2_117559) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t287079 = (num(a2_117557) * (1.0 - num(f3_117560))); f425(x_117553, t287075, Value(t287076), t287077, t287078, Value(t287079), Value(q2_117559)); });
}
} }
return undefined;
}
// function 182217
Value w21736(const Call& c) { (void)c;     Value c2_117690 = c[0]; 
const Value t287234 = c2_117690; needObject(t287234); Value P15_117691 = get(t287234, NM(876), SITE(193567)); Value a2_117692 = add(get(P15_117691, NM(61), SITE(193568)), Value(1.34)); double hole5_117693 = (num(get(P15_117691, NM(117), SITE(193569))) - 1.72); double z_117694 = 5.5;

return made(SHAPE(2972), {Value(13.0), Value(array()), Value(array()), Value(function(w21738, "view", 1, {P15_117691, Value(hole5_117693), a2_117692}, 2)), Value(function(w21739, "at", 1, {Value(hole5_117693), a2_117692}, 0))});
}
// function 182249
Value w21745(const Call& c) { (void)c;   const Value P15_117706 = c.fn->held_()[0]; const Value c2_117705 = c.fn->held_()[1];  Value p_117713 = c[0]; 
return ({ const Value t287297 = p_117713; ({ const Value t287298[] = {Value((num(get(P15_117706, NM(186), SITE(193612))) - 0.02)), add(({ Value t287300 = get(get(c2_117705, NM(703), SITE(193613)), NM(227), SITE(193614)); add(t287300, ({ const Value t287299 = get(c2_117705, NM(145), SITE(193615)); truthy(t287299) ? t287299 : Value(0.0); })); }), Value(0.008)), Value(function(w21746, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t287297, NM(664), SITE(193616), t287298, uint32_t(4)); }); });
}
// function 182849
Value w21887(const Call& c) { (void)c;   const Value b_118091 = c.fn->held_()[0];  Value v_118093 = c[0]; Value i_118094 = c[1]; 
return ({ const Value t288294 = ({ const Value t288292 = b_118091; ({ const Value t288293[] = {i_118094}; invoke(t288292, NM(4141), SITE(194449), t288293, uint32_t(1)); }); }); ({ const Value t288295[] = {v_118093}; invoke(t288294, NM(76), SITE(194450), t288295, uint32_t(1)); }); });
}
// stop 182871
Value w21889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t288305 = null; set(self, NM(1764), t288305, SITE(194462)); t288305; });
for (Walk t288306(({ Arr* t288307 = array(1); spread(t288307, ({ const Value t288308 = get(self, NM(220), SITE(194463)); invoke(t288308, NM(112), SITE(194464), nullptr, uint32_t(0)); })); Value{t288307}; })); t288306.next();) { Value w_118098 = t288306.now();
(void)({ const Value t288309 = self; ({ const Value t288310[] = {w_118098}; invoke(t288309, NM(2584), SITE(194465), t288310, uint32_t(1)); }); });
}
return undefined;
}
// step 183442
Value w21958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118279 = c[0]; 
if (truthy(({ const bool t288985 = !truthy(get(self, NM(673), SITE(195129))); t288985 ? Value(t288985) : ({ const Value t288984 = get(self, NM(673), SITE(195130)); !truthy(t288984) ? t288984 : Value(!truthy(get(self, NM(142), SITE(195131)))); }); }))) {
return undefined;
}
(void)(dt_118279 = Value(Jmin(0.1, num(dt_118279))));
(void)({ const Value t288986 = self; const Value t288988 = get(t288986, NM(174), SITE(195132)); const Value t288989 = add(t288988, dt_118279); set(t288986, NM(174), t288989, SITE(195133)); t288989; });
Value c2_118280 = get(self, NM(1456), SITE(195134)); Value g_118281 = (truthy(({ Value t289005; t289005 = ({ const Value t289006 = get(self, NM(617), SITE(195148)); if (t289006.none()) goto L289004; get(t289006, NM(603), SITE(195149)); }); L289004: t289005; })) ? ({ const Value t288990 = self; ({ const Value t288991[] = {get(self, NM(603), SITE(195135))}; invoke(t288990, NM(386), SITE(195136), t288991, uint32_t(1)); }); }) : ({ const Value t289003 = ({ const Value t289000 = get(self, NM(428), SITE(195137)); truthy(t289000) ? t289000 : (truthy(({ const Value t288999 = ({ Value t288997; t288997 = ({ const Value t288998 = get(self, NM(2343), SITE(195143)); if (t288998.none()) goto L288996; get(t288998, NM(603), SITE(195144)); }); L288996: t288997; }); !truthy(t288999) ? t288999 : Value(equal(get(self, NM(2573), SITE(195145)), Value(2.0))); })) ? ({ const Value t288992 = self; ({ const Value t288993[] = {({ const Value t288994 = get(self, NM(2343), SITE(195138)); ({ const Value t288995[] = {get(get(self, NM(2343), SITE(195139)), NM(174), SITE(195140))}; invoke(t288994, NM(603), SITE(195141), t288995, uint32_t(1)); }); })}; invoke(t288992, NM(386), SITE(195142), t288993, uint32_t(1)); }); }) : null); }); truthy(t289003) ? t289003 : made(SHAPE(3009), {Value(1.0), Value(({ const double t289001 = (num(get(c2_118280, NM(4), SITE(195146))) / 2.0); truthy(t289001) ? t289001 : 0.0; })), Value(({ const double t289002 = (num(get(c2_118280, NM(140), SITE(195147))) / 2.0); truthy(t289002) ? t289002 : 0.0; }))}); })); double u_118282 = (1.0 - std::exp(((-num(dt_118279)) * 7.0)));
(void)({ const Value t289007 = c2_118280; const Value t289009 = get(t289007, NM(493), SITE(195150)); const Value t289010 = add(t289009, Value((({ Value t289011 = get(g_118281, NM(493), SITE(195151)); (num(t289011) - num(get(c2_118280, NM(493), SITE(195152)))); }) * u_118282))); set(t289007, NM(493), t289010, SITE(195153)); t289010; });
(void)({ const Value t289012 = c2_118280; const Value t289014 = get(t289012, NM(7), SITE(195154)); const Value t289015 = add(t289014, Value((({ Value t289016 = get(g_118281, NM(7), SITE(195155)); (num(t289016) - num(get(c2_118280, NM(7), SITE(195156)))); }) * u_118282))); set(t289012, NM(7), t289015, SITE(195157)); t289015; });
(void)({ const Value t289017 = c2_118280; const Value t289019 = get(t289017, NM(8), SITE(195158)); const Value t289020 = add(t289019, Value((({ Value t289021 = get(g_118281, NM(8), SITE(195159)); (num(t289021) - num(get(c2_118280, NM(8), SITE(195160)))); }) * u_118282))); set(t289017, NM(8), t289020, SITE(195161)); t289020; });
if ((std::fabs(({ Value t289022 = get(c2_118280, NM(493), SITE(195162)); (num(t289022) - num(get(g_118281, NM(493), SITE(195163)))); })) < 0.004)) {
(void)({ const Value t289023 = global(NM(50), SITE(195164)); ({ const Value t289024[] = {c2_118280, made(SHAPE(3015), {get(g_118281, NM(493), SITE(195165)), get(g_118281, NM(7), SITE(195166)), get(g_118281, NM(8), SITE(195167)), Value(true)})}; invoke(t289023, NM(55), SITE(195168), t289024, uint32_t(2)); }); });
} else {
(void)({ const bool t289025 = false; set(c2_118280, NM(780), Value(t289025), SITE(195169)); t289025; });
}
if (truthy(({ const Value t289030 = get(self, NM(428), SITE(195170)); !truthy(t289030) ? t289030 : Value((({ const Value t289026 = get(self, NM(428), SITE(195171)); const Value t289028 = get(t289026, NM(103), SITE(195172)); const double t289029 = (num(t289028) - num(dt_118279)); set(t289026, NM(103), Value(t289029), SITE(195173)); t289029; }) < 0.0)); }))) {
(void)({ const Value t289031 = self; invoke(t289031, NM(158), SITE(195174), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t289037 = get(self, NM(2238), SITE(195175)); !truthy(t289037) ? t289037 : Value(({ Value t289036 = ({ const Value t289032 = get(self, NM(2238), SITE(195176)); const Value t289034 = get(t289032, NM(174), SITE(195177)); const Value t289035 = add(t289034, dt_118279); set(t289032, NM(174), t289035, SITE(195178)); t289035; }); less(t289036, get(get(self, NM(2238), SITE(195179)), NM(103), SITE(195180)), 1); })); }))) {
(void)({ const Value t289038 = null; set(self, NM(2238), t289038, SITE(195181)); t289038; });
}
Value fire4_118283 = Value(function(w21959, "fire4", 3, {self}, 2)); Value r4_118284 = get(self, NM(617), SITE(195182));
(void)({ const Value t289039 = self; ({ const Value t289040[] = {dt_118279}; invoke(t289039, NM(2183), SITE(195183), t289040, uint32_t(1)); }); });
if (truthy(r4_118284)) {
{
Value a2_118291 = get(r4_118284, NM(125), SITE(195184));
(void)({ const Value t289041 = r4_118284; const Value t289043 = get(t289041, NM(125), SITE(195185)); const Value t289044 = add(t289043, dt_118279); set(t289041, NM(125), t289044, SITE(195186)); t289044; });
if (truthy(({ const Value t289049 = ({ Value t289046; t289046 = ({ const Value t289047 = get(r4_118284, NM(2414), SITE(195187)); if (t289047.none()) goto L289045; ({ const Value t289048[] = {Value(function(w21960, "", 1, {a2_118291, r4_118284}, 2))}; invoke(t289047, NM(73), SITE(195188), t289048, uint32_t(1)); }); }); L289045: t289046; }); !truthy(t289049) ? t289049 : get(self, NM(142), SITE(195189)); }))) {
(void)({ const Value t289050 = global(NM(50), SITE(195190)); ({ const Value t289051[] = {c2_118280, ({ const Value t289052 = self; ({ const Value t289053[] = {get(self, NM(603), SITE(195191))}; invoke(t289052, NM(386), SITE(195192), t289053, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t289050, NM(55), SITE(195193), t289051, uint32_t(3)); }); });
}
(void)({ const Value t289054[] = {r4_118284, (equal(a2_118291, get(r4_118284, NM(123), SITE(195194))) ? Value((num(a2_118291) - 0.01)) : a2_118291), get(r4_118284, NM(125), SITE(195195))}; call(fire4_118283, undefined, t289054, uint32_t(3)); });
if (truthy(({ const Value t289057 = ({ const Value t289055 = get(r4_118284, NM(1139), SITE(195196)); !truthy(t289055) ? t289055 : Value(less(a2_118291, Value((num(element(get(r4_118284, NM(1139), SITE(195197)), 0.0)) - 0.6)), 0)); }); !truthy(t289057) ? t289057 : Value(({ Value t289056 = get(r4_118284, NM(125), SITE(195198)); less(t289056, Value((num(element(get(r4_118284, NM(1139), SITE(195199)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t289059; t289059 = ({ const Value t289060 = get(r4_118284, NM(171), SITE(195200)); const Value t289061 = get(t289060, NM(2000), SITE(195201)); if (t289061.none()) goto L289058; ({ const Value t289062[] = {Value(true)}; call(t289061, t289060, t289062, uint32_t(1)); }); }); L289058: t289059; });
}
if (({ Value t289063 = get(r4_118284, NM(125), SITE(195202)); less(t289063, get(r4_118284, NM(428), SITE(195203)), 3); })) {
(void)({ const Value t289064 = self; invoke(t289064, NM(225), SITE(195204), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2343), SITE(195205)))) {
{
Value s3_118293 = get(self, NM(2343), SITE(195206)); Value a2_118294 = get(s3_118293, NM(174), SITE(195207));
(void)({ const Value t289065 = s3_118293; const Value t289067 = get(t289065, NM(174), SITE(195208)); const Value t289068 = add(t289067, dt_118279); set(t289065, NM(174), t289068, SITE(195209)); t289068; });
(void)({ const Value t289069[] = {s3_118293, a2_118294, get(s3_118293, NM(174), SITE(195210))}; call(fire4_118283, undefined, t289069, uint32_t(3)); });
if (({ Value t289070 = get(s3_118293, NM(174), SITE(195211)); less(t289070, get(s3_118293, NM(85), SITE(195212)), 3); })) {
{
(void)({ const Value t289071 = null; set(self, NM(2343), t289071, SITE(195213)); t289071; });
(void)({ const Value t289072 = get(self, NM(174), SITE(195214)); set(self, NM(3990), t289072, SITE(195215)); t289072; });
}
}
return undefined;
}
}
Value n3_118285 = ({ Value t289074; t289074 = ({ const Value t289075 = get(self, NM(3378), SITE(195216)); if (t289075.none()) goto L289073; element(t289075, 0.0); }); L289073: t289074; });
if (truthy(({ const Value t289081 = ({ const Value t289080 = ({ const Value t289079 = n3_118285; !truthy(t289079) ? t289079 : Value(({ double t289078 = ({ Value t289077 = get(self, NM(174), SITE(195217)); (num(t289077) - num(({ const Value t289076 = get(self, NM(2335), SITE(195218)); truthy(t289076) ? t289076 : Value(0.0); }))); }); less(Value(t289078), get(n3_118285, NM(81), SITE(195219)), 1); })); }); !truthy(t289080) ? t289080 : Value(!truthy(get(self, NM(428), SITE(195220)))); }); !truthy(t289081) ? t289081 : Value(!truthy(get(self, NM(2238), SITE(195221)))); }))) {
{
(void)({ const Value t289082 = get(self, NM(3378), SITE(195222)); invoke(t289082, NM(224), SITE(195223), nullptr, uint32_t(0)); });
(void)({ const Value t289086 = ({ Obj* t289083 = object(2); copyInto(t289083, ({ const Value t289084[] = {get(n3_118285, NM(80), SITE(195224)), ({ const Value t289085 = self; invoke(t289085, NM(2205), SITE(195225), nullptr, uint32_t(0)); })}; call(G.story2_6291, undefined, t289084, uint32_t(2)); })); t289083->put(NM(174), Value(0.0)); Value{t289083}; }); set(self, NM(2343), t289086, SITE(195226)); t289086; });
if (truthy(get(get(self, NM(2343), SITE(195227)), NM(1122), SITE(195228)))) {
{
(void)({ Value t289089 = get(self, NM(2841), SITE(195231)); ({ const Value t289088 = add(({ const Value t289087 = get(get(self, NM(2841), SITE(195229)), NM(4406), SITE(195230)); truthy(t289087) ? t289087 : Value(0.0); }), Value(1.0)); set(t289089, NM(4406), t289088, SITE(195232)); t289088; }); });
({ const Value t289090 = get(self, NM(337), SITE(195233)); const Value t289092 = get(t289090, NM(1982), SITE(195234)); const double t289093 = (num(t289092) + 1.0); set(t289090, NM(1982), Value(t289093), SITE(195235)); t289093; });
(void)({ const Value t289094 = null; set(get(self, NM(4257), SITE(195236)), NM(424), t289094, SITE(195237)); t289094; });
(void)({ const Value t289095 = self; invoke(t289095, NM(35), SITE(195238), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_118286 = get(self, NM(76), SITE(195239));
if (truthy(({ const Value t289098 = ({ const Value t289097 = ({ const Value t289096 = s2_118286; !truthy(t289096) ? t289096 : Value(equal(get(self, NM(673), SITE(195240)), TX(3158))); }); !truthy(t289097) ? t289097 : Value(!truthy(get(self, NM(2343), SITE(195241)))); }); !truthy(t289098) ? t289098 : Value(!truthy(get(self, NM(428), SITE(195242)))); }))) {
{
Value on14_118295 = ({ const Value t289099[] = {get(self, NM(174), SITE(195243)), s2_118286}; call(G.pumping_6008, undefined, t289099, uint32_t(2)); });
if (truthy(({ const Value t289101 = ({ const Value t289100 = on14_118295; !truthy(t289100) ? t289100 : Value(!truthy(get(self, NM(1092), SITE(195244)))); }); !truthy(t289101) ? t289101 : Value(!truthy(get(self, NM(4405), SITE(195245)))); }))) {
{
(void)({ const Value t289102 = get(self, NM(174), SITE(195246)); set(self, NM(2253), t289102, SITE(195247)); t289102; });
(void)({ const double t289103 = 1.0; set(self, NM(4405), Value(t289103), SITE(195248)); t289103; });
if (!truthy(get(self, NM(2238), SITE(195249)))) {
{
Value l_118296 = ({ Value t289106 = ({ const Value t289105 = get(self, NM(2841), SITE(195252)); Value t289104 = get(t289105, NM(2238), SITE(195250)); if (!truthy(t289104)) { t289104 = Value(object()); set(t289105, NM(2238), t289104, SITE(195251)); } t289104; }); f6648(t289106, TX(3158), TX(1404), get(get(self, NM(296), SITE(195253)), NM(126), SITE(195254)), undefined); });
if (truthy(l_118296)) {
(void)({ const Value t289107 = self; ({ const Value t289108[] = {TX(3158), l_118296, Value(0.9)}; invoke(t289107, NM(4373), SITE(195255), t289108, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t289109 = on14_118295; set(self, NM(1092), t289109, SITE(195256)); t289109; });
}
}
return undefined;
}
// function 183919
Value w22039(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118543 = c.fn->held_()[0];  Value p2_118560 = c[0]; 
(void)({ const Value t290002[] = {p2_118560}; call(G.creeper_2420, undefined, t290002, uint32_t(1)); });
(void)({ const Value t290003 = p2_118560; ({ const Value t290004[] = {Value(0.12), Value(0.125), Value(function(w22040, "", 1, {t_118543}, 2))}; invoke(t290003, NM(664), SITE(196156), t290004, uint32_t(3)); }); });
return undefined;
}
// function 185260
Value w22258(const Call& c) { (void)c;   const double say6_119183 = num(c.fn->held_()[0]); const Value c2_119174 = c.fn->held_()[1];  Value x_119219 = c[0]; 
return f5465(x_119219, TX(17497), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119183 * 5.0)), ((4.4 - say6_119183) * 4.0)), Value((truthy(get(c2_119174, NM(433), SITE(197265))) ? 150.0 : 128.0)));
}
// inked 185604
Value w22310(const Call& c) { (void)c;     Value p_119404 = c[0]; Value L5_119405 = c[1]; Value u_119406 = c[2]; Value col_119407 = c[3]; Value w_119408 = c[4]; 
double all6_119409 = 0.0; Box* was_119410 = box(null);
Value len3_119411 = Value(array());
for (Walk t292098(L5_119405); t292098.next();) { Value q2_119414 = t292098.now();
{
double d_119415 = (truthy(({ const Value t292102 = q2_119414; !truthy(t292102) ? t292102 : was_119410->v; })) ? ({ double t292101 = ({ Value t292099 = element(q2_119414, 0.0); (num(t292099) - num(element(was_119410->v, 0.0))); }); Jhypot(t292101, ({ Value t292100 = element(q2_119414, 1.0); (num(t292100) - num(element(was_119410->v, 1.0))); })); }) : 0.0);
(void)({ const Value t292103 = len3_119411; ({ const Value t292104[] = {Value(d_119415)}; invoke(t292103, NM(2), SITE(197611), t292104, uint32_t(1)); }); });
(void)(all6_119409 = (all6_119409 + d_119415));
(void)(was_119410->v = ({ const Value t292105 = q2_119414; truthy(t292105) ? t292105 : null; }));
}
}
Box* left_119412 = box(Value((all6_119409 * num(u_119406)))); Box* tip2_119413 = box(element(L5_119405, 0.0));
(void)(was_119410->v = null);
(void)({ const Value t292106 = get(p_119404, NM(7), SITE(197612)); invoke(t292106, NM(119), SITE(197613), nullptr, uint32_t(0)); });
(void)({ const Value t292107 = L5_119405; ({ const Value t292108[] = {Value(function(w22311, "", 2, {Value(reinterpret_cast<uint64_t>(was_119410), 0), Value(reinterpret_cast<uint64_t>(left_119412), 0), p_119404, len3_119411, Value(reinterpret_cast<uint64_t>(tip2_119413), 0)}, 2))}; invoke(t292107, NM(21), SITE(197614), t292108, uint32_t(1)); }); });
(void)({ const Value t292109 = col_119407; set(get(p_119404, NM(7), SITE(197615)), NM(289), t292109, SITE(197616)); t292109; });
(void)({ Value t292111 = get(p_119404, NM(7), SITE(197618)); ({ const double t292110 = Jmax(num(w_119408), (0.8 / num(get(p_119404, NM(152), SITE(197617))))); set(t292111, NM(290), Value(t292110), SITE(197619)); t292110; }); });
(void)({ Value t292114 = get(p_119404, NM(7), SITE(197622)); ({ const Value t292113 = ({ const Value t292112 = TX(225); set(get(p_119404, NM(7), SITE(197620)), NM(325), t292112, SITE(197621)); t292112; }); set(t292114, NM(303), t292113, SITE(197623)); t292113; }); });
if (less(u_119406, Value(0.0), 1)) {
(void)({ const Value t292115 = get(p_119404, NM(7), SITE(197624)); invoke(t292115, NM(291), SITE(197625), nullptr, uint32_t(0)); });
}
return tip2_119413->v;
}
// clock 186260
Value w22368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293076 = self; needObject(t293076); Value x_119710 = get(t293076, NM(7), SITE(198586)); Value L5_119711 = get(t293076, NM(207), SITE(198587)); Value T6_119712 = get(t293076, NM(790), SITE(198588)); Value q2_119713 = get(L5_119711, NM(2212), SITE(198589)); Value p_119714 = ({ const Value t293077[] = {x_119710, get(q2_119713, NM(61), SITE(198590))}; construct(G.Pen5_6445, t293077, uint32_t(2)); });
(void)({ const Value t293078 = p_119714; ({ const Value t293079[] = {add(get(q2_119713, NM(7), SITE(198591)), Value(2.0)), add(get(q2_119713, NM(8), SITE(198592)), Value(3.0)), Value(function(w22369, "", 1, {}, 2))}; invoke(t293078, NM(81), SITE(198593), t293079, uint32_t(3)); }); });
(void)({ const Value t293080 = p_119714; ({ const Value t293081[] = {get(q2_119713, NM(7), SITE(198594)), get(q2_119713, NM(8), SITE(198595)), Value(function(w22370, "", 1, {T6_119712}, 2))}; invoke(t293080, NM(81), SITE(198596), t293081, uint32_t(3)); }); });
return undefined;
}
// heap 186406
Value w22391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119821 = c[0]; 
const Value t293327 = self; needObject(t293327); Value L5_119822 = get(t293327, NM(207), SITE(198764)); Value w_119823 = get(t293327, NM(4), SITE(198765)); Value low9_119824 = get(t293327, NM(433), SITE(198766)); Value k_119825 = get(L5_119822, NM(152), SITE(198767));
if (truthy(low9_119824)) {
return listed({({ Value t293328 = element(get(L5_119822, NM(331), SITE(198768)), 1.0); add(t293328, Value((((num(s2_119821) - 2.0) * 0.168) * num(k_119825)))); }), add(({ Value t293334 = ({ Value t293330 = get(L5_119822, NM(790), SITE(198769)); add(t293330, Value(({ double t293329 = (0.036 * num(k_119825)); (t293329 * G.F5_6452); }))); }); add(t293334, Value((0.5 * ({ double t293333 = ({ Value t293331 = get(L5_119822, NM(13), SITE(198770)); (num(t293331) - num(get(L5_119822, NM(790), SITE(198771)))); }); (t293333 - ({ double t293332 = (0.066 * num(k_119825)); (t293332 * G.F5_6452); })); })))); }), Value(4.0))});
}
bool back6_119826 = less(s2_119821, Value(3.0), 0);
return (back6_119826 ? listed({Value(({ double t293335 = (num(w_119823) * 0.585); (t293335 + (((num(s2_119821) - 1.0) * 0.16) * num(k_119825))); })), add(({ Value t293337 = get(L5_119822, NM(790), SITE(198772)); add(t293337, Value(({ double t293336 = (0.045 * num(k_119825)); (t293336 * G.F5_6452); }))); }), Value(6.0))}) : listed({Value(({ double t293338 = (num(w_119823) * 0.585); (t293338 + (((num(s2_119821) - 3.5) * 0.16) * num(k_119825))); })), ({ Value t293342 = add(({ Value t293340 = get(L5_119822, NM(790), SITE(198773)); add(t293340, Value(({ double t293339 = (0.045 * num(k_119825)); (t293339 * G.F5_6452); }))); }), Value(8.0)); add(t293342, Value(({ double t293341 = (0.078 * num(k_119825)); (t293341 * G.F5_6452); }))); })}));
}
// lit8 187224
Value f22514(Value u_120274, Value v_120275, Value rx_120276, Value ry_120277, Value col_120278, double al_120279, Value y_120266, double X0_120259, Value g_120247, double X_120254, double n3_120262, double Y0_120260, double Y_120255) { 
return ({ double t294503 = ((((X0_120259 + (num(u_120274) * num(g_120247))) - X_120254) / n3_120262) + 1.0); double t294504 = ((((Y0_120260 - (num(v_120275) * num(g_120247))) - Y_120255) / n3_120262) + 1.0); double t294505 = ((num(rx_120276) * num(g_120247)) / n3_120262); f2028(y_120266, Value(t294503), Value(t294504), Value(t294505), Value(((num(ry_120277) * num(g_120247)) / n3_120262)), col_120278, Value(al_120279)); });
}
// pumpAt 187456
Value w22549(const Call& c) { Globals& G = *now_; (void)c;     Value p_120457 = c[0]; Value a2_120458 = c[1]; Value n3_120459 = c[2]; Value t294747 = c[3]; if (t294747.undef()) t294747 = Value((G.BACK8_6524 - 0.06)); Value y_120460 = t294747; 
return ({ const Value t294748 = p_120457; ({ const Value t294749[] = {a2_120458, y_120460, Value(function(w22550, "", 1, {n3_120459}, 2))}; invoke(t294748, NM(664), SITE(199692), t294749, uint32_t(3)); }); });
}
// counter 187508
Value w22553(const Call& c) { Globals& G = *now_; (void)c;     Value p_120483 = c[0]; Value w_120484 = c[1]; Value y02_120485 = c[2]; Value y12_120486 = c[3]; 
(void)({ const Value t294840 = p_120483; ({ const Value t294841[] = {Value((-0.1)), y02_120485, add(w_120484, Value(0.2)), Value(((num(y12_120486) - num(y02_120485)) + 0.1)), TX(17848), Value(0.0)}; invoke(t294840, NM(61), SITE(199727), t294841, uint32_t(6)); }); });
for (Walk t294842(listed({Value(1.2), Value(1.56)})); t294842.next();) { Value y_120487 = t294842.now();
{
(void)({ const Value t294843 = p_120483; ({ const Value t294844[] = {Value(0.2), y_120487, Value(2.3), Value(0.03), TX(17849)}; invoke(t294843, NM(61), SITE(199728), t294844, uint32_t(5)); }); });
{ double i_120488 = 0.0;
for (; (i_120488 < 15.0); (i_120488 = (i_120488 + 1.0))) {
(void)({ const Value t294846 = p_120483; ({ const Value t294847[] = {Value((0.25 + (i_120488 * 0.15))), add(y_120487, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t294848[] = {Value(double(i32((num(y_120487) * 9.0)) | i32(0.0))), Value(i_120488), Value(2.0)}; call(G.hash_268, undefined, t294848, uint32_t(3)); }))))), ({ Value t294850 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4165), TX(17839)}); element(t294850, double(i32((num(({ const Value t294849[] = {Value(i_120488), Value(double(i32((num(y_120487) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294849, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6520, Value(0.01)}; invoke(t294846, NM(61), SITE(199729), t294847, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t294851 = p_120483; ({ const Value t294852[] = {Value(3.5), Value(0.99), Value(function(w22554, "", 1, {}, 2))}; invoke(t294851, NM(664), SITE(199730), t294852, uint32_t(3)); }); });
return undefined;
}
// function 187737
Value w22581(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120597 = c[0]; 
(void)({ const Value t295186 = p3_120597; ({ const Value t295187[] = {Value(0.0), Value(0.07), Value(0.065), TX(17375), G.INK21_6520}; invoke(t295186, NM(171), SITE(199866), t295187, uint32_t(5)); }); });
(void)({ const Value t295188 = p3_120597; ({ const Value t295189[] = {Value(0.0), Value(0.07), Value(0.05), TX(4700), Value(0.0)}; invoke(t295188, NM(171), SITE(199867), t295189, uint32_t(5)); }); });
(void)({ const Value t295190 = p3_120597; ({ const Value t295191[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17912)}; invoke(t295190, NM(61), SITE(199868), t295191, uint32_t(5)); }); });
(void)({ const Value t295192 = p3_120597; ({ const Value t295193[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6520, Value(0.008)}; invoke(t295192, NM(117), SITE(199869), t295193, uint32_t(3)); }); });
return undefined;
}
// function 187796
Value w22589(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120614 = c.fn->held_()[0]; const Value h4_120615 = c.fn->held_()[1]; const Value c2_120616 = c.fn->held_()[2];  Value p2_120618 = c[0]; 
(void)({ const Value t295227 = p2_120618; ({ const Value t295228[] = {Value(0.0), Value(0.0), w_120614, h4_120615, c2_120616, G.INK21_6520, Value(0.004)}; invoke(t295227, NM(61), SITE(199886), t295228, uint32_t(7)); }); });
(void)({ const Value t295229[] = {(truthy(get(p2_120618, NM(664), SITE(199887))) ? p2_120618 : p2_120618), Value(0.03), Value((num(h4_120615) - 0.06)), Value((num(w_120614) - 0.07)), Value(4.0)}; call(G.lines6_6554, undefined, t295229, uint32_t(5)); });
(void)({ const Value t295230 = p2_120618; ({ const Value t295231[] = {Value((num(w_120614) / 2.0)), Value((num(h4_120615) - 0.015)), Value(0.012), TX(17415), Value(0.0)}; invoke(t295230, NM(171), SITE(199888), t295231, uint32_t(5)); }); });
return undefined;
}
// live 187872
Value w22608(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120643 = c.fn->held_()[0];  Value p_120647 = c[0]; Value t_120648 = c[1]; 
Value how_120649 = ({ const Value t295303 = ({ Value t295302 = G.PUMP2_6544; element(t295302, get(q2_120643, NM(391), SITE(199917))); }); truthy(t295303) ? t295303 : Value(array()); }); Value like_120650 = made(SHAPE(1199), {({ const Value t295304 = get(q2_120643, NM(1725), SITE(199918)); !t295304.none() ? t295304 : Value(11.0); }), Value(1.0)}); Value L5_120651 = ({ const Value t295305[] = {like_120650}; call(G.long3_6532, undefined, t295305, uint32_t(1)); });
if (equal(element(how_120649, 0.0), TX(5257))) {
{
double X_120654 = (4.75 + (num(L5_120651) / 2.0)); double a2_120655 = (less(element(how_120649, 1.0), Value(0.0), 0) ? 4.35 : (X_120654 + ({ double t295306 = (num(L5_120651) * 0.5); (t295306 * num(element(how_120649, 1.0))); })));
(void)({ const Value t295307[] = {p_120647, get(q2_120643, NM(1062), SITE(199919)), Value((2.0 - (num(({ const Value t295308[] = {get(q2_120643, NM(1062), SITE(199920))}; call(G.long3_6532, undefined, t295308, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6534, undefined, t295307, uint32_t(4)); });
(void)({ const Value t295309 = p_120647; ({ const Value t295310[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t295309, NM(570), SITE(199921), t295310, uint32_t(3)); }); });
(void)({ const Value t295311[] = {p_120647, Value(2.42), TX(3154), made(SHAPE(3094), {t_120648, Value((-1.0)), TX(530), made(SHAPE(3095), {Value((0.1 * num(({ const Value t295312[] = {Value((num(t_120648) * 0.8))}; call(G.sin10_6525, undefined, t295312, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6530, undefined, t295311, uint32_t(4)); });
if (less(element(how_120649, 1.0), Value(0.0), 3)) {
(void)({ const Value t295313 = p_120647; ({ const Value t295314[] = {Value(0.0), Value(0.16), Value(function(w22609, "", 1, {Value(a2_120655), how_120649, t_120648}, 2))}; invoke(t295313, NM(664), SITE(199922), t295314, uint32_t(3)); }); });
}
(void)({ const Value t295315[] = {p_120647, like_120650, Value(X_120654), Value(1.0)}; call(G.auto_6534, undefined, t295315, uint32_t(4)); });
if (less(element(how_120649, 1.0), Value(0.0), 0)) {
(void)({ const Value t295316[] = {p_120647, Value(a2_120655), element(how_120649, 2.0), made(SHAPE(3091), {t_120648, element(how_120649, 3.0), (less(t_120648, Value(3.0), 0) ? TX(500) : ({ const Value t295317 = element(how_120649, 4.0); truthy(t295317) ? t295317 : TX(497); }))})}; call(G.man2_6530, undefined, t295316, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_120652 = equal(get(q2_120643, NM(391), SITE(199923)), TX(1613)); double u_120653 = (slow5_120652 ? (num(t_120648) / 7.4) : ((num(t_120648) - 1.4) / 4.0));
if (((!truthy(element(how_120649, 0.0)) && (u_120653 > 0.0)) && (u_120653 < 1.0))) {
{
Value x_120657 = (slow5_120652 ? ({ const Value t295318[] = {Value(3.0), Value(9.0), Value(u_120653)}; call(G.mix37_6522, undefined, t295318, uint32_t(3)); }) : ({ const Value t295319[] = {Value(5.0), Value(14.0), Value((u_120653 * u_120653))}; call(G.mix37_6522, undefined, t295319, uint32_t(3)); }));
(void)({ const Value t295320 = p_120647; ({ const Value t295321[] = {get(like_120650, NM(495), SITE(199924)), x_120657, Value(0.22), Value(0.94), made(SHAPE(1871), {Value(1.0), Value(1.0), Value((num(x_120657) * 3.0))})}; invoke(t295320, NM(1137), SITE(199925), t295321, uint32_t(5)); }); });
if ((equal(get(q2_120643, NM(391), SITE(199926)), TX(17925)) && (u_120653 > 0.4))) {
(void)({ const Value t295322[] = {p_120647, t_120648, Value((num(x_120657) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6537, undefined, t295322, uint32_t(11)); });
}
}
}
if (truthy(get(q2_120643, NM(3456), SITE(199927)))) {
(void)({ const Value t295323[] = {p_120647, Value(9.3), t_120648, Value((u_120653 > 1.0))}; call(G.boy_6545, undefined, t295323, uint32_t(4)); });
}
if (equal(element(how_120649, 0.0), TX(1088))) {
(void)({ const Value t295324 = p_120647; ({ const Value t295325[] = {Value(0.0), Value(0.1), Value(function(w22610, "", 1, {t_120648}, 2))}; invoke(t295324, NM(664), SITE(199928), t295325, uint32_t(3)); }); });
}
if (equal(element(how_120649, 0.0), TX(17926))) {
(void)({ const Value t295326[] = {p_120647, t_120648, element(how_120649, 1.0), (less(element(how_120649, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295327[] = {get(q2_120643, NM(1062), SITE(199929))}; call(G.long3_6532, undefined, t295327, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295328[] = {get(q2_120643, NM(1062), SITE(199930))}; call(G.long3_6532, undefined, t295328, uint32_t(1)); })))))})})), made(SHAPE(56), {(less(t_120648, Value(3.6), 0) ? TX(4669) : TX(497)), Value((less(element(how_120649, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6531, undefined, t295326, uint32_t(5)); });
}
(void)({ const Value t295329[] = {p_120647, get(q2_120643, NM(1062), SITE(199931)), Value(((3.9 + (num(({ const Value t295330[] = {get(q2_120643, NM(1062), SITE(199932))}; call(G.long3_6532, undefined, t295330, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6534, undefined, t295329, uint32_t(4)); });
(void)({ const Value t295331 = p_120647; ({ const Value t295332[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t295331, NM(570), SITE(199933), t295332, uint32_t(3)); }); });
(void)({ const Value t295333[] = {p_120647, Value(3.45), TX(3154), made(SHAPE(3096), {t_120648, TX(530), made(SHAPE(3095), {Value((0.14 * num(({ const Value t295334[] = {Value((num(t_120648) * 0.8))}; call(G.sin10_6525, undefined, t295334, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6530, undefined, t295333, uint32_t(4)); });
return undefined;
}
// back 187904
Value w22612(const Call& c) { Globals& G = *now_; (void)c;     Value p_120660 = c[0]; Value w_120661 = c[1]; Value h4_120662 = c[2]; 
return ({ const Value t295338[] = {p_120660, w_120661, h4_120662, made(SHAPE(3097), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6546, undefined, t295338, uint32_t(4)); });
}
// live 188235
Value w22665(const Call& c) { (void)c;      
return Value(0.0);
}
// function 188350
Value w22690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120858 = c[0]; 
(void)({ const Value t295903 = p3_120858; ({ const Value t295904[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4785), G.INK21_6520, Value(0.02)}; invoke(t295903, NM(61), SITE(200151), t295904, uint32_t(7)); }); });
(void)({ const Value t295905 = p3_120858; ({ const Value t295906[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17993), G.INK21_6520}; invoke(t295905, NM(61), SITE(200152), t295906, uint32_t(6)); }); });
return undefined;
}
// doomtruth 188600
Value w22728(const Call& c) { (void)c;     Value q2_120967 = c[0]; 
return made(SHAPE(3083), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14494), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4721), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4713), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4713), Value((-4.0)), Value(0.4)})}), Value(function(w22729, "live", 2, {q2_120967}, 2))});
}
// strip3 189381
Value w22830(const Call& c) { Globals& G = *now_; (void)c;     Value p_121342 = c[0]; Value w_121343 = c[1]; Value h4_121344 = c[2]; Value t297038 = c[3]; if (t297038.undef()) t297038 = Value(object()); Value o_121345 = t297038; 
(void)({ Arr* t297039 = array(4); t297039->push(p_121342); t297039->push(w_121343); t297039->push(h4_121344); spread(t297039, ({ const Value t297040 = get(o_121345, NM(602), SITE(200731)); truthy(t297040) ? t297040 : listed({TX(18176), TX(18177)}); })); const Value t297039r = call(G.night10_6539, undefined, t297039->a, uint32_t(t297039->n)); keep(t297039); t297039r; });
if (truthy(get(o_121345, NM(2513), SITE(200732)))) {
(void)({ const Value t297041[] = {p_121342, w_121343, h4_121344, Value(1.6)}; call(G.stars_6587, undefined, t297041, uint32_t(4)); });
}
if (truthy(get(o_121345, NM(533), SITE(200733)))) {
{
(void)({ const Value t297042[] = {p_121342, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6586, undefined, t297042, uint32_t(4)); });
(void)({ const Value t297043[] = {p_121342, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6586, undefined, t297043, uint32_t(5)); });
}
}
(void)({ Arr* t297044 = array(4); t297044->push(p_121342); t297044->push(w_121343); t297044->push(Value(0.72)); spread(t297044, ({ const Value t297045 = get(o_121345, NM(2516), SITE(200734)); truthy(t297045) ? t297045 : Value(array()); })); const Value t297044r = call(G.hills4_6584, undefined, t297044->a, uint32_t(t297044->n)); keep(t297044); t297044r; });
(void)({ const Value t297046[] = {p_121342, w_121343, Value(0.62), get(o_121345, NM(552), SITE(200735))}; call(G.trees2_6585, undefined, t297046, uint32_t(4)); });
(void)({ const Value t297047 = p_121342; ({ const Value t297048[] = {Value((-0.1)), Value(0.3), add(w_121343, Value(0.2)), Value(0.36), ({ const Value t297049 = get(o_121345, NM(57), SITE(200736)); truthy(t297049) ? t297049 : TX(17838); }), Value(0.0)}; invoke(t297047, NM(61), SITE(200737), t297048, uint32_t(6)); }); });
if (({ Value t297050 = get(o_121345, NM(2514), SITE(200738)); !equal(t297050, ({ 0.0; undefined; })); })) {
(void)({ const Value t297051[] = {p_121342, get(o_121345, NM(2514), SITE(200739)), Value(0.55), ({ const Value t297052 = get(o_121345, NM(2515), SITE(200740)); truthy(t297052) ? t297052 : Value(0.3); }), made(SHAPE(3124), {get(o_121345, NM(66), SITE(200741)), get(o_121345, NM(502), SITE(200742))})}; call(G.tower5_6595, undefined, t297051, uint32_t(5)); });
}
(void)({ const Value t297053[] = {p_121342, w_121343, ({ const Value t297054 = get(o_121345, NM(695), SITE(200743)); truthy(t297054) ? t297054 : TX(18178); }), Value(0.42)}; call(G.tarmac2_6541, undefined, t297053, uint32_t(4)); });
(void)({ const Value t297055 = p_121342; ({ const Value t297056[] = {Value((-0.1)), Value(0.4), add(w_121343, Value(0.2)), Value(0.03), TX(18179), Value(0.0)}; invoke(t297055, NM(61), SITE(200744), t297056, uint32_t(6)); }); });
return undefined;
}
// over 190011
Value w22942(const Call& c) { (void)c;     Value p_121596 = c[0]; 
(void)({ const Value t297917 = p_121596; ({ const Value t297918[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4785), Value(0.015)}; invoke(t297917, NM(117), SITE(201103), t297918, uint32_t(3)); }); });
(void)({ const Value t297919 = p_121596; ({ const Value t297920[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t297919, NM(524), SITE(201104), t297920, uint32_t(5)); }); });
(void)({ const Value t297921 = p_121596; ({ const Value t297922[] = {Value(1.6), Value(2.36), Value(0.045), TX(17548), Value(0.0)}; invoke(t297921, NM(171), SITE(201105), t297922, uint32_t(5)); }); });
return undefined;
}
// live 190246
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value p_121685 = c[0]; Value t_121686 = c[1]; Value q3_121687 = c[2]; 
(void)({ const Value t298216[] = {p_121685, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t298218; t298218 = ({ const Value t298220 = ({ const Value t298219 = get(q3_121687, NM(267), SITE(201234)); if (t298219.none()) goto L298217; get(t298219, NM(116), SITE(201235)); }); if (t298220.none()) goto L298217; get(t298220, NM(845), SITE(201236)); }); L298217: t298218; })) ? 7.0 : 0.0)), made(SHAPE(3122), {TX(17852), t_121686})}; call(G.clockface_6594, undefined, t298216, uint32_t(7)); });
Value back6_121688 = ({ const Value t298221 = listed({TX(3247), TX(3234), TX(15210), TX(15116), TX(3159), TX(3160), TX(14952)}); ({ const Value t298222[] = {Value(function(w22977, "", 1, {q3_121687}, 2))}; invoke(t298221, NM(70), SITE(201237), t298222, uint32_t(1)); }); }); Value C7_121690 = listed({TX(17859), TX(18265), TX(17415), TX(1864), TX(18269), TX(4541), TX(5932)});
(void)({ const Value t298223 = back6_121688; ({ const Value t298224[] = {Value(function(w22979, "", 2, {p_121685, C7_121690, q3_121687, t_121686, back6_121688}, 2))}; invoke(t298223, NM(21), SITE(201238), t298224, uint32_t(1)); }); });
(void)({ const Value t298225 = p_121685; ({ const Value t298226[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4063)}; invoke(t298225, NM(61), SITE(201239), t298226, uint32_t(5)); }); });
(void)({ const Value t298227 = p_121685; ({ const Value t298228[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18388)}; invoke(t298227, NM(124), SITE(201240), t298228, uint32_t(2)); }); });
{ double i_121697 = 0.0;
for (; (i_121697 < 10.0); (i_121697 = (i_121697 + 1.0))) {
{
double a2_121698 = (1.25 + (i_121697 * 0.53));
if (((a2_121698 > 3.2) && (a2_121698 < 4.1))) {
continue;
}
(void)({ const Value t298230 = p_121685; ({ const Value t298231[] = {Value(a2_121698), Value(0.755), Value(0.15), Value(0.02), TX(16876)}; invoke(t298230, NM(549), SITE(201241), t298231, uint32_t(5)); }); });
(void)({ const Value t298232 = p_121685; ({ const Value t298233[] = {Value(a2_121698), Value(0.765), Value(0.09), Value(0.015), ({ Value t298234 = listed({TX(17836), TX(4161), TX(17838)}); element(t298234, Jmod(i_121697, 3.0)); }), Value(0.0)}; invoke(t298232, NM(549), SITE(201242), t298233, uint32_t(6)); }); });
(void)({ const Value t298235 = p_121685; ({ const Value t298236[] = {Value((a2_121698 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_121697, 2.0)) ? TX(18389) : TX(17916)), G.INK22_6575, Value(0.01)}; invoke(t298235, NM(61), SITE(201243), t298236, uint32_t(7)); }); });
}
} }
(void)({ const Value t298237 = p_121685; ({ const Value t298238[] = {Value(3.65), Value(0.74), Value(function(w22981, "", 1, {}, 2))}; invoke(t298237, NM(664), SITE(201244), t298238, uint32_t(3)); }); });
for (Walk t298239(listed({Value(2.95), Value(4.35)})); t298239.next();) { Value a2_121700 = t298239.now();
(void)({ const Value t298240 = p_121685; ({ const Value t298241[] = {a2_121700, Value(0.74), Value(function(w22982, "", 1, {}, 2))}; invoke(t298240, NM(664), SITE(201245), t298241, uint32_t(3)); }); });
}
(void)({ const Value t298242 = p_121685; ({ const Value t298243[] = {TX(18390), TX(18391), G.INK22_6575}; invoke(t298242, NM(550), SITE(201246), t298243, uint32_t(3)); }); });
(void)({ const Value t298244[] = {p_121685, t_121686, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6538, undefined, t298244, uint32_t(5)); });
for (Walk t298245(listed({listed({TX(2650), Value(0.5), Value(1.0), TX(17859)}), listed({TX(14929), Value(5.2), Value((-1.0)), TX(4922)}), listed({TX(3051), Value(1.75), Value(1.0), TX(1840)})})); t298245.next();) { const Value t298246 = listOf(t298245.now()); Value who3_121702 = element(t298246, 0.0); Value a2_121703 = element(t298246, 1.0); Value dir_121704 = element(t298246, 2.0); Value c2_121705 = element(t298246, 3.0);
if (truthy(({ const Value t298247 = q3_121687; ({ const Value t298248[] = {who3_121702}; invoke(t298247, NM(84), SITE(201247), t298248, uint32_t(1)); }); }))) {
{
double y_121706 = (equal(who3_121702, TX(2650)) ? 0.0 : (-0.14));
(void)({ const Value t298249 = p_121685; ({ const Value t298250[] = {Value(0.0), Value(y_121706), Value(function(w22983, "", 1, {a2_121703, dir_121704, c2_121705}, 2))}; invoke(t298249, NM(664), SITE(201248), t298250, uint32_t(3)); }); });
(void)({ const Value t298251 = q3_121687; ({ const Value t298252[] = {p_121685, t_121686, who3_121702, a2_121703, ({ Obj* t298253 = object(5); t298253->put(NM(370), dir_121704); t298253->put(NM(801), Value(1.0)); t298253->put(NM(361), (equal(who3_121702, TX(14929)) ? TX(1320) : TX(1463))); copyInto(t298253, (equal(who3_121702, TX(14929)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298253->put(NM(1832), Value(1.0)); Value{t298253}; }), Value(y_121706)}; invoke(t298251, NM(2190), SITE(201249), t298252, uint32_t(6)); }); });
}
}
}
(void)({ const Value t298254[] = {p_121685, Value(6.8), Value((-1.0)), TX(4161)}; call(G.chair2_6600, undefined, t298254, uint32_t(4)); });
(void)({ const Value t298255 = q3_121687; ({ const Value t298256[] = {p_121685, t_121686, TX(2651), Value(6.8), made(SHAPE(3147), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t298255, NM(2190), SITE(201250), t298256, uint32_t(5)); }); });
return undefined;
}
// function 190422
Value w23002(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121774 = c.fn->held_()[0];  Value p2_121776 = c[0]; 
(void)({ const Value t298406 = p2_121776; ({ const Value t298407[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6575, Value(0.022)}; invoke(t298406, NM(275), SITE(201329), t298407, uint32_t(7)); }); });
(void)({ const Value t298408 = p2_121776; ({ const Value t298409[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_121774, Value(0.015)}; invoke(t298408, NM(275), SITE(201330), t298409, uint32_t(7)); }); });
(void)({ const Value t298410 = p2_121776; ({ const Value t298411[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_121774, G.INK22_6575, Value(0.01), Value(0.003)}; invoke(t298410, NM(61), SITE(201331), t298411, uint32_t(8)); }); });
(void)({ const Value t298412 = p2_121776; ({ const Value t298413[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18405), G.INK22_6575, Value(0.002)}; invoke(t298412, NM(549), SITE(201332), t298413, uint32_t(7)); }); });
(void)({ const Value t298414 = p2_121776; ({ const Value t298415[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18406), Value(0.0)}; invoke(t298414, NM(61), SITE(201333), t298415, uint32_t(6)); }); });
return undefined;
}
// function 191346
Value w23196(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_122379 = c.fn->held_()[0]; const Value t_122381 = c.fn->held_()[1];  Value p2_122385 = c[0]; 
if (truthy(get(E2_122379, NM(3401), SITE(202129)))) {
(void)({ Arr* t299889 = array(3); t299889->push(p2_122385); spread(t299889, get(E2_122379, NM(3401), SITE(202130))); t299889->push(t_122381); const Value t299889r = call(G.pennant_6592, undefined, t299889->a, uint32_t(t299889->n)); keep(t299889); t299889r; });
}
(void)({ const Value t299890 = E2_122379; ({ const Value t299891[] = {p2_122385, t_122381, self}; invoke(t299890, NM(1015), SITE(202131), t299891, uint32_t(3)); }); });
if (truthy(({ const Value t299892 = get(E2_122379, NM(2501), SITE(202132)); !truthy(t299892) ? t299892 : Value(!truthy(get(self, NM(1820), SITE(202133)))); }))) {
{
(void)({ const Value t299893[] = {p2_122385, t_122381, element(get(E2_122379, NM(2501), SITE(202134)), 0.0), element(get(E2_122379, NM(2501), SITE(202135)), 1.0), ({ const Value t299894 = element(get(E2_122379, NM(2501), SITE(202136)), 2.0); truthy(t299894) ? t299894 : Value(0.22); }), ({ const Value t299895 = element(get(E2_122379, NM(2501), SITE(202137)), 3.0); truthy(t299895) ? t299895 : Value(1.7); })}; call(G.moth_6572, undefined, t299893, uint32_t(6)); });
}
}
return undefined;
}
// heard 191469
Value w23208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122418 = c[0]; 
Value h4_122419 = get(self, NM(140), SITE(202295));
(void)({ Value t300043; t300043 = ({ const Value t300044 = get(get(self, NM(3851), SITE(202296)), NM(2385), SITE(202297)); if (t300044.none()) goto L300042; ({ const Value t300045[] = {q2_122418}; invoke(t300044, NM(159), SITE(202298), t300045, uint32_t(1)); }); }); L300042: t300043; });
return glue({TX(18631), ({ const Value t300046[] = {get(q2_122418, NM(2222), SITE(202299))}; call(h4_122419, undefined, t300046, uint32_t(1)); }), TX(2964), ({ const Value t300049 = ({ const Value t300047 = get(q2_122418, NM(210), SITE(202300)); ({ const Value t300048[] = {Value(function(w23209, "", 1, {h4_122419}, 2))}; invoke(t300047, NM(16), SITE(202301), t300048, uint32_t(1)); }); }); ({ const Value t300050[] = {TX(2)}; invoke(t300049, NM(17), SITE(202302), t300050, uint32_t(1)); }); }), TX(2848)});
}
// function 192348
Value w23377(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122960 = c.fn->held_()[0]; const Value coat3_122962 = c.fn->held_()[1]; const double a2_122963 = num(c.fn->held_()[2]);  Value p3_122965 = c[0]; 
return ({ const Value t301385[] = {p3_122965, made(SHAPE(1199), {i_122960, coat3_122962}), Value(0.0), Value(1.0), made(SHAPE(3239), {Value(true), Value((a2_122963 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6534, undefined, t301385, uint32_t(6)); });
}
// function 192380
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122974 = c[0]; 
return ({ const Value t301429[] = {p2_122974, Value(2.0)}; call(G.lying_2414, undefined, t301429, uint32_t(2)); });
}
// function 192560
Value w23425(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123034 = c.fn->held_()[0];   
return ({ const bool t301661 = !truthy(get(el2_123034, NM(1158), SITE(203425))); !t301661 ? Value(t301661) : ({ const Value t301660 = self; invoke(t301660, NM(4257), SITE(203426), nullptr, uint32_t(0)); }); });
}
// under12 193425
Value w23645(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6763, NM(680), SITE(205261))) ? TX(2) : ({ const Value t303406 = ({ Value t303404; t303404 = get(({ const Value t303405 = G.place8_6766; if (t303405.none()) goto L303403; get(t303405, NM(640), SITE(205259)); }), NM(221), SITE(205260)); L303403: t303404; }); truthy(t303406) ? t303406 : TX(2); }));
}
// setHand 194476
Value w23742(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6865 = equal(get(G.S43_6763, NM(1221), SITE(206030)), TX(3062)));
(void)(G.heldIn_6882 = get(get(G.host4_6744, NM(219), SITE(206031)), NM(38), SITE(206032)));
(void)({ const Value t304169[] = {Value(true)}; call(G.hand6_6866, undefined, t304169, uint32_t(1)); });
(void)({ const Value t304170[] = {glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(19240)}), (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? TX(19241) : (G.handSelf_6865 ? TX(19242) : TX(19243))), Value(1800.0)}; call(G.say4_8459, undefined, t304170, uint32_t(3)); });
return undefined;
}
// function 194589
Value w23758(const Call& c) { (void)c;     Value c3_123662 = c[0]; 
return Value(equal(get(c3_123662, NM(152), SITE(206094)), TX(5464)));
}
// easy 194796
Value w23794(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6763, NM(2537), SITE(206282)), NM(766), SITE(206283)), Value(2.0), 0));
}
// function 195154
Value w23850(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6969, undefined, nullptr, uint32_t(0));
(void)({ const Value t304739[] = {glue({TX(19286), (truthy(get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(2761), SITE(206567))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6975, undefined, t304739, uint32_t(1)); });
return undefined;
}
// item 195311
Value f23890(Value e_123812, Value k_123801, bool many4_123803, Value q2_123802) { Globals& G = *now_; 
Value h4_123813 = ({ Value t304874; t304874 = ({ const Value t304875 = element(G.HINT2_7015, k_123801); if (t304875.none()) goto L304873; element(t304875, element(e_123812, 0.0)); }); L304873: t304874; });
return glue({TX(19310), k_123801, TX(19302), element(e_123812, 0.0), TX(5155), (truthy(f23889(element(e_123812, 0.0), many4_123803, q2_123802)) ? TX(2612) : TX(2)), TX(2980), f23889(element(e_123812, 0.0), many4_123803, q2_123802), TX(14229), (((many4_123803 && less(lengthOf(get(q2_123802, NM(220), SITE(206647)), SITE(206648)), Value(7.0), 1)) && !truthy(f23889(element(e_123812, 0.0), many4_123803, q2_123802))) ? TX(2957) : TX(2)), TX(19325), element(e_123812, 1.0), (truthy(({ const Value t304876 = h4_123813; !truthy(t304876) ? t304876 : Value(equal(k_123801, TX(3248))); })) ? glue({TX(2963), h4_123813, TX(2964)}) : TX(2)), TX(66), (truthy(({ const Value t304877 = h4_123813; !truthy(t304877) ? t304877 : Value(!equal(k_123801, TX(3248))); })) ? glue({TX(2963), h4_123813, TX(2964)}) : TX(2)), (truthy(f23889(element(e_123812, 0.0), many4_123803, q2_123802)) ? G.TICKED_6997 : TX(2)), TX(5149)});
}
Value w23890(const Call& c) { (void)c; const Value k_123801 = c.fn->held_()[0]; const bool many4_123803 = truthy(c.fn->held_()[1]); const Value q2_123802 = c.fn->held_()[2]; return Value(f23890(c[0], k_123801, many4_123803, q2_123802)); }
// function 195362
Value w23913(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123848 = c.fn->held_()[0];  Value v_123855 = c[0]; 
return ({ const Value t305039 = ({ const bool t305036 = !equal(G.openK_6992, TX(19322)); t305036 ? Value(t305036) : ({ const Value t305035[] = {v_123855, get(o_123848, NM(220), SITE(206796))}; call(G.isOn_7003, undefined, t305035, uint32_t(2)); }); }); truthy(t305039) ? t305039 : Value(!truthy(({ const Value t305037 = listed({Value(1.0), Value(2.0), Value(G.MINE_2340)}); ({ const Value t305038[] = {Value(num(v_123855))}; invoke(t305037, NM(443), SITE(206797), t305038, uint32_t(1)); }); }))); });
}
// doing 195412
Value w23943(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123894 = c[0]; 
return ({ Arr* t305239 = array(2); spread(t305239, ({ const Value t305242 = ({ const Value t305240 = G.ACTIONS_5585; ({ const Value t305241[] = {Value(function(w23944, "", 1, {c2_123894}, 2))}; invoke(t305240, NM(70), SITE(206997), t305241, uint32_t(1)); }); }); ({ const Value t305243[] = {Value(function(w23945, "", 1, {}, 2))}; invoke(t305242, NM(16), SITE(206998), t305243, uint32_t(1)); }); })); spread(t305239, ({ const Value t305246 = ({ const Value t305244 = G.ACTIONS_5585; ({ const Value t305245[] = {Value(function(w23946, "", 1, {c2_123894}, 2))}; invoke(t305244, NM(70), SITE(206999), t305245, uint32_t(1)); }); }); ({ const Value t305247[] = {Value(function(w23947, "", 1, {}, 2))}; invoke(t305246, NM(16), SITE(207000), t305247, uint32_t(1)); }); })); Value{t305239}; });
}
// function 195803
Value w24031(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123990 = c.fn->held_()[0];  Value t_124007 = c[0]; 
if (truthy(({ const Value t305961 = G.drivers_5148; ({ const Value t305962[] = {t_124007}; invoke(t305961, NM(4504), SITE(207545), t305962, uint32_t(1)); }); }))) {
(void)({ const Value t305963 = global(NM(2801), SITE(207546)); invoke(t305963, NM(4481), SITE(207547), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t305964 = TX(19729); set(b_123990, NM(109), t305964, SITE(207548)); t305964; });
}
return undefined;
}
// venue 196192
Value w24075(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7082;
}
// nextCourse 196436
Value w24123(const Call& c) { Globals& G = *now_; (void)c;     Value id_124093 = c[0]; 
Value i_124094 = ({ const Value t306221 = G.COURSES_5284; ({ const Value t306222[] = {Value(function(w24124, "", 1, {id_124093}, 2))}; invoke(t306221, NM(711), SITE(207827), t306222, uint32_t(1)); }); }); Value l_124095 = ({ const Value t306223 = G.COURSES_5284; ({ const Value t306224[] = {Value(function(w24125, "", 1, {i_124094}, 2))}; invoke(t306223, NM(70), SITE(207828), t306224, uint32_t(1)); }); });
return ({ const Value t306229 = element(l_124095, add(({ const Value t306225 = l_124095; ({ const Value t306226[] = {Value(function(w24126, "", 1, {id_124093}, 2))}; invoke(t306225, NM(711), SITE(207829), t306226, uint32_t(1)); }); }), Value(1.0))); truthy(t306229) ? t306229 : ({ const Value t306227 = G.COURSES_5284; ({ const Value t306228[] = {Value(function(w24127, "", 1, {i_124094}, 2))}; invoke(t306227, NM(208), SITE(207830), t306228, uint32_t(1)); }); }); });
}
// put7 196622
Value f24150(Value ch2_124133, Value low9_124128) { 
return (truthy(low9_124128) ? ({ const Value t306427 = ch2_124133; invoke(t306427, NM(2193), SITE(207987), nullptr, uint32_t(0)); }) : ch2_124133);
}
// function 196706
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306573 = true; set(G.S43_6763, NM(1877), Value(t306573), SITE(208066)); t306573; });
(void)({ const Value t306574 = G.host4_6744; ({ const Value t306575[] = {TX(5200), made(SHAPE(119), {Value(0.0)})}; invoke(t306574, NM(2528), SITE(208067), t306575, uint32_t(2)); }); });
return undefined;
}
// press 196775
Value w24219(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6810, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124179 = call(G.here2_7136, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124179) || ((!truthy(({ const Value t306679[] = {c2_124179}; call(G.inSight_7129, undefined, t306679, uint32_t(1)); })) && !truthy(({ const Value t306680 = c2_124179; ({ const Value t306681[] = {TX(5203)}; invoke(t306680, NM(2603), SITE(208112), t306681, uint32_t(1)); }); }))) && !truthy(get(({ const Value t306682 = c2_124179; invoke(t306682, NM(11), SITE(208113), nullptr, uint32_t(0)); }), NM(42), SITE(208114)))))) {
return ({ const Value t306683[] = {({ const Value t306684 = c2_124179; truthy(t306684) ? t306684 : call(G.first3_7137, undefined, nullptr, uint32_t(0)); })}; call(G.point_7133, undefined, t306683, uint32_t(1)); });
}
if (truthy(({ const bool t306686 = equal(get(c2_124179, NM(199), SITE(208115)), TX(5204)); t306686 ? Value(t306686) : ({ const Value t306685[] = {c2_124179}; call(G.typing_7127, undefined, t306685, uint32_t(1)); }); }))) {
{
if (G.grip_7125) {
{
(void)f6893();
(void)({ const Value t306687 = G.store4_5146; ({ const Value t306688[] = {TX(5211), add(({ const Value t306689 = G.store4_5146; ({ const Value t306690[] = {TX(5211), Value(0.0)}; invoke(t306689, NM(75), SITE(208116), t306690, uint32_t(2)); }); }), Value(1.0))}; invoke(t306687, NM(76), SITE(208117), t306688, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7125 = true);
(void)(G.gripWas_7126 = get(c2_124179, NM(114), SITE(208118)));
}
}
return undefined;
}
}
if (truthy(({ const Value t306691 = c2_124179; ({ const Value t306692[] = {TX(19750)}; invoke(t306691, NM(2568), SITE(208119), t306692, uint32_t(1)); }); }))) {
{
(void)({ const Value t306693 = c2_124179; invoke(t306693, NM(4461), SITE(208120), nullptr, uint32_t(0)); });
return ({ const Value t306694[] = {(truthy(call(G.inMenu_7121, undefined, nullptr, uint32_t(0))) ? call(G.first3_7137, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7133, undefined, t306694, uint32_t(1)); });
}
}
(void)({ const Value t306695[] = {Value(function(w24220, "", 0, {c2_124179}, 2))}; call(G.keep3_7142, undefined, t306695, uint32_t(1)); });
if (truthy(({ const bool t306697 = equal(G.focusOn_7124, c2_124179); !t306697 ? Value(t306697) : ({ const Value t306696[] = {c2_124179}; call(G.still__7139, undefined, t306696, uint32_t(1)); }); }))) {
(void)({ const Value t306698[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306698, uint32_t(1)); });
}
if (truthy(({ const bool t306700 = !equal(G.focusOn_7124, c2_124179); !t306700 ? Value(t306700) : ({ const Value t306699[] = {G.focusOn_7124}; call(G.typing_7127, undefined, t306699, uint32_t(1)); }); }))) {
{
(void)(G.grip_7125 = true);
(void)(G.gripWas_7126 = get(G.focusOn_7124, NM(114), SITE(208121)));
}
}
return undefined;
}
// aBoost 196866
Value w24226(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6763, NM(1221), SITE(208158)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6919, undefined, nullptr, uint32_t(0));
} else {
(void)f6851(Value(true));
}
return undefined;
}
// coat 197849
Value w24263(const Call& c) { Globals& G = *now_; (void)c;     Value i_124262 = c[0]; 
return ({ const Value t306976 = element(({ const Value t306973 = G.store4_5146; ({ const Value t306974[] = {TX(557), Value(object())}; invoke(t306973, NM(75), SITE(208449), t306974, uint32_t(2)); }); }), i_124262); !t306976.none() ? t306976 : ({ const Value t306975[] = {i_124262}; call(G.first_380, undefined, t306975, uint32_t(1)); }); });
}
// weight 197856
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3299), {Value(Jround(num(get(get(({ Value t306981 = G.cars5_6741; element(t306981, get(G.S43_6763, NM(495), SITE(208456))); }), NM(1266), SITE(208457)), NM(2518), SITE(208458))))), Value((truthy(get(G.S43_6763, NM(1137), SITE(208462))) ? (Jround((num(get(get(get(G.S43_6763, NM(1137), SITE(208459)), NM(2346), SITE(208460)), NM(2054), SITE(208461))) * 1000.0)) / 1000.0) : 1.0))});
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)f518, "waterface.js:8 lane2"},
{(const void*)f624, "germanyland.js:83 h4"},
{(const void*)f654, "bends.js:13 least"},
{(const void*)f671, "road.js:63 up6"},
{(const void*)f790, "road.js:190 tops2"}, {(const void*)w790, "road.js:190 tops2"},
{(const void*)f879, "roaddrivers.js:69 manners"},
{(const void*)f935, "figure.js:156 put7"},
{(const void*)w1027, "figure.js:212 mic"},
{(const void*)w1087, "fauna.js:195 function"},
{(const void*)f1138, "wildkin.js:114 hare"}, {(const void*)w1138, "wildkin.js:114 hare"},
{(const void*)f1158, "roadside.js:19 mirrorRow"},
{(const void*)f1268, "restplace.js:23 far8"}, {(const void*)w1268, "restplace.js:23 far8"},
{(const void*)w1273, "restplace.js:25 function"},
{(const void*)g1390, "stationlocal.js:92 function"}, {(const void*)w1390, "stationlocal.js:92 function"},
{(const void*)w1396, "stationlocal.js:93 function"},
{(const void*)g1462, "stationlocal.js:130 function"}, {(const void*)w1462, "stationlocal.js:130 function"},
{(const void*)g1521, "stationwild.js:10 panic"}, {(const void*)w1521, "stationwild.js:10 panic"},
{(const void*)g1537, "stationwild.js:18 function"}, {(const void*)w1537, "stationwild.js:18 function"},
{(const void*)g1604, "stationwild.js:48 function"}, {(const void*)w1604, "stationwild.js:48 function"},
{(const void*)w1626, "stationwild.js:56 function"},
{(const void*)g1679, "stationrest.js:45 function"}, {(const void*)w1679, "stationrest.js:45 function"},
{(const void*)w1811, "stationplays.js:42 function"},
{(const void*)g1824, "stationmoon.js:15 function"}, {(const void*)w1824, "stationmoon.js:15 function"},
{(const void*)w1913, "stationway.js:58 function"},
{(const void*)w1915, "stationlife.js:234 function"},
{(const void*)f1933, "africabeasts.js:99 tail4"},
{(const void*)f1952, "roadposts.js:15 chevron"},
{(const void*)w1959, "cloudpaint.js:30 function"},
{(const void*)w2022, "weather.js:259 function"},
{(const void*)w2024, "weather.js:263 function"},
{(const void*)w2080, "roadcut.js:30 function"},
{(const void*)w2135, "roadpaint.js:38 function"},
{(const void*)f2182, "roadpaint.js:78 mine7"},
{(const void*)f2335, "roadview.js:461 ribs3"},
{(const void*)f2344, "roadview.js:475 rivers"},
{(const void*)f2369, "roadview.js:508 r4"},
{(const void*)f2414, "roadview.js:587 footLow"},
{(const void*)f2466, "roadview.js:725 zf"},
{(const void*)f2468, "roadview.js:725 ok2"},
{(const void*)f2482, "roadview.js:740 at19"},
{(const void*)f2521, "roadview.js:807 shadow3"},
{(const void*)f2547, "roadview.js:867 lampNear"},
{(const void*)f2584, "roadview.js:206 now4"}, {(const void*)w2584, "roadview.js:206 now4"},
{(const void*)w2791, "nevadaview.js:131 function"},
{(const void*)w2890, "nevadaland.js:161 function"},
{(const void*)w2937, "nevadacity.js:132 function"},
{(const void*)w3006, "africaview.js:91 Y"},
{(const void*)w3102, "asiaview.js:154 function"},
{(const void*)f3124, "asiaview.js:190 wave2"},
{(const void*)f3138, "asiaview.js:417 dress3"}, {(const void*)w3138, "asiaview.js:417 dress3"},
{(const void*)f3225, "africaplaces.js:62 either3"},
{(const void*)w3311, "floridaview.js:341 function"},
{(const void*)f3330, "floridaplaces.js:71 flush2"},
{(const void*)f3445, "mooncity.js:66 t"},
{(const void*)w3478, "mooncity.js:109 function"},
{(const void*)f3576, "mooncity.js:212 cut3"},
{(const void*)w3675, "moonlockview.js:127 function"},
{(const void*)w3772, "japankit.js:170 function"},
{(const void*)w3843, "japantokyo.js:138 function"},
{(const void*)w3911, "japantokyo.js:234 function"},
{(const void*)f3939, "japantowns.js:45 bathhouse"},
{(const void*)w3952, "japansights.js:45 function"},
{(const void*)f3955, "japansights.js:51 pagodas"}, {(const void*)w3955, "japansights.js:51 pagodas"},
{(const void*)w4112, "earth.js:47 function"},
{(const void*)w4142, "earth.js:75 function"},
{(const void*)w4163, "earth.js:86 function"},
{(const void*)w4165, "earth.js:86 function"},
{(const void*)w4212, "gorge.js:46 function"},
{(const void*)w4314, "shuto.js:6 function"},
{(const void*)w4317, "shuto.js:8 function"},
{(const void*)f4396, "borewall.js:11 band7"},
{(const void*)f4475, "sites.js:335 oo"},
{(const void*)f4699, "form3.js:177 deep4"},
{(const void*)f4742, "houses.js:32 col"},
{(const void*)f4891, "meet.js:128 P15"},
{(const void*)f4902, "gate.js:27 face7"},
{(const void*)w4939, "tokyo.js:26 draw"},
{(const void*)f4943, "tokyo.js:34 near15"}, {(const void*)w4943, "tokyo.js:34 near15"},
{(const void*)f4994, "wetland.js:23 r4"},
{(const void*)w5121, "solid.js:65 function"},
{(const void*)w5141, "solid.js:73 f3"},
{(const void*)w5179, "solid.js:87 function"},
{(const void*)w5218, "solid.js:135 function"},
{(const void*)f5267, "out.js:76 at19"},
{(const void*)f5388, "carbook.js:18 row9"},
{(const void*)w5399, "order.js:12 function"},
{(const void*)w5431, "together.js:14 now"},
{(const void*)w5433, "together.js:19 function"},
{(const void*)f5696, "story.js:550 scene3"}, {(const void*)w5696, "story.js:550 scene3"},
{(const void*)w5715, "careerroad.js:21 function"},
{(const void*)w5832, "career.js:426 function"},
{(const void*)w6054, "shoprudy.js:37 function"},
{(const void*)w6086, "shopcar.js:50 function"},
{(const void*)f6145, "shopollie.js:15 plan6"}, {(const void*)w6145, "shopollie.js:15 plan6"},
{(const void*)w6315, "shophome.js:67 function"},
{(const void*)f6341, "shopshed.js:11 X"},
{(const void*)w6566, "shopacts.js:39 function"},
{(const void*)w6580, "shopacts.js:56 function"},
{(const void*)w6611, "shopacts.js:98 function"},
{(const void*)w6709, "shopdeal.js:115 function"},
{(const void*)w6711, "shopdeal.js:115 function"},
{(const void*)w6777, "storynear.js:75 function"},
{(const void*)f6845, "main.js:222 pedal"},
{(const void*)w6935, "clocks.js:1 Clocks"},
{(const void*)w7045, "draw.js:220 function"},
{(const void*)f7105, "draw.js:295 pos"},
{(const void*)w7132, "draw.js:352 function"},
{(const void*)w7150, "draw.js:381 function"},
{(const void*)f7160, "dials2.js:15 spot7"},
{(const void*)w7276, "dials2.js:320 max"},
{(const void*)w7381, "dials.js:81 box"},
{(const void*)w7417, "dials.js:135 crystal"},
{(const void*)w7437, "dials.js:151 oilT"},
{(const void*)w7503, "dials.js:313 live"},
{(const void*)f7505, "dials.js:317 rnd5"},
{(const void*)w7517, "dials.js:343 V"},
{(const void*)w7603, "dials.js:452 live"},
{(const void*)w7613, "dials.js:464 live"},
{(const void*)f7776, "clocks.js:290 size2"},
{(const void*)w7959, "paint.js:80 function"},
{(const void*)w8005, "loads.js:29 side"},
{(const void*)w8067, "threewheel.js:68 function"},
{(const void*)w8168, "traffic.js:223 nose"},
{(const void*)w8270, "traffic.js:406 lamps"},
{(const void*)w8414, "traffic.js:646 back"},
{(const void*)w8453, "eight.js:12 function"},
{(const void*)w8528, "carlines.js:66 function"},
{(const void*)w8534, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8685, "carart.js:1502 dress"},
{(const void*)w8766, "young.js:482 dash"},
{(const void*)w8899, "street.js:463 bonnet"},
{(const void*)w9005, "cars3.js:42 rear"},
{(const void*)w9100, "groupc.js:5 bulb"},
{(const void*)w9149, "hoods.js:39 draw"},
{(const void*)w9217, "room.js:17 constructor"},
{(const void*)w9231, "room.js:33 round"},
{(const void*)w9317, "icons.js:34 door"},
{(const void*)w9338, "cars2.js:27 door"},
{(const void*)w9356, "blades.js:36 over"},
{(const void*)w9365, "blades.js:55 paneOf"},
{(const void*)w9377, "peoples.js:21 id"},
{(const void*)w9396, "tunnelwall.js:24 niche"},
{(const void*)w9510, "flow.js:22 turn"},
{(const void*)w9562, "water.js:57 level"},
{(const void*)w9646, "germanchurches.js:12 gothic"},
{(const void*)f9682, "germanydom.js:36 h4"},
{(const void*)w9760, "pumproofs.js:39 function"},
{(const void*)w9807, "germanystation.js:63 function"},
{(const void*)w9849, "alpsview.js:40 alphut"},
{(const void*)w9871, "alpsview.js:63 function"},
{(const void*)f10062, "germanyland.js:37 tr"},
{(const void*)w10206, "germanylittles.js:99 combine"},
{(const void*)w10273, "meadow.js:29 mown"},
{(const void*)w10299, "roadfine.js:47 tuk"},
{(const void*)w10342, "roadcars.js:92 sitter"},
{(const void*)w10409, "roadfast.js:50 function"},
{(const void*)w10412, "roadfast.js:54 run"},
{(const void*)w10432, "roadfast.js:78 function"},
{(const void*)w10499, "roadroom.js:11 sway"},
{(const void*)w10633, "roadpast.js:71 gas"},
{(const void*)w10769, "roadage.js:67 looks"},
{(const void*)w10801, "roadage.js:99 function"},
{(const void*)w11008, "fauna.js:114 seedOf"},
{(const void*)w11108, "roadyard.js:15 nozzle"},
{(const void*)w11177, "stationroom.js:54 busy3"},
{(const void*)f11228, "roadstop.js:48 P15"}, {(const void*)w11228, "roadstop.js:48 P15"},
{(const void*)w11263, "roadstop.js:134 function"},
{(const void*)w11478, "stationlife.js:45 function"},
{(const void*)w11522, "stationlife.js:106 z"},
{(const void*)w11534, "stationlife.js:112 step"},
{(const void*)w11542, "stationlife.js:125 function"},
{(const void*)w11572, "stationlife.js:169 function"},
{(const void*)w11583, "stationlife.js:177 function"},
{(const void*)f11614, "stationlife.js:213 at19"},
{(const void*)w11636, "stationlife.js:246 pen2"},
{(const void*)w11666, "stationlife.js:262 parasol"},
{(const void*)w11823, "shopthings.js:1 pegboard"},
{(const void*)w11840, "cloudpaint.js:10 perlin"},
{(const void*)w11863, "cloudpaint.js:107 tow"},
{(const void*)w11949, "clouds.js:194 ink"},
{(const void*)w11963, "weather.js:78 fits"},
{(const void*)w12107, "weatherview.js:61 things"},
{(const void*)w12189, "shopthings.js:48 function"},
{(const void*)w12391, "roadpaint.js:13 mixc_"},
{(const void*)w12471, "roadview.js:112 row"},
{(const void*)f12579, "alpssights.js:91 at19"},
{(const void*)f12630, "alpsvillage.js:67 z"},
{(const void*)w12658, "alpsland.js:22 has4"},
{(const void*)w12718, "alpsregions.js:40 species"},
{(const void*)w12734, "alpslittles.js:9 Pk"},
{(const void*)w12882, "nevadaview.js:194 crater"},
{(const void*)w12888, "nevadaview.js:208 ranch"},
{(const void*)w12933, "nevadaview.js:274 function"},
{(const void*)w13029, "nevadaland.js:102 floors"},
{(const void*)w13101, "nevadathird.js:26 species"},
{(const void*)w13106, "lap.js:13 duster"},
{(const void*)w13152, "nevadasights.js:49 function"},
{(const void*)w13170, "nevadasights.js:68 castlepark"},
{(const void*)w13192, "nevadasights.js:94 function"},
{(const void*)w13629, "africalittles.js:56 function"},
{(const void*)f13671, "africalittles.js:94 bend4"},
{(const void*)w13680, "africaview.js:7 at9"},
{(const void*)w13734, "africaview.js:58 market"},
{(const void*)w13736, "africaview.js:58 function"},
{(const void*)w13822, "africamarket.js:17 cloth"},
{(const void*)w13855, "africamarket.js:41 oranges"},
{(const void*)w13993, "asiaview.js:297 nets"},
{(const void*)w14026, "asiaview.js:352 function"},
{(const void*)f14058, "asiaview.js:404 top3"},
{(const void*)w14100, "asiaplaces.js:140 function"},
{(const void*)w14187, "asiaplaces.js:248 noviceride"},
{(const void*)w14299, "africaplaces.js:213 function"},
{(const void*)w14338, "africa.js:32 capeGreen"},
{(const void*)w14375, "africa.js:148 species"},
{(const void*)w14813, "floridaplaces.js:218 function"},
{(const void*)w14815, "floridaplaces.js:222 canetrain"},
{(const void*)w14988, "moonlock.js:12 function"},
{(const void*)w15095, "moontown.js:30 old"},
{(const void*)w15097, "moontown.js:36 campus"},
{(const void*)w15180, "mooncity.js:7 lampDay"},
{(const void*)w15334, "moonsights.js:58 lonesuit"},
{(const void*)f15401, "dreamview.js:111 H7"},
{(const void*)w15455, "dream.js:17 function"},
{(const void*)w15456, "dream.js:21 species"},
{(const void*)w15494, "japankit.js:47 soft6"},
{(const void*)w15517, "japankit.js:91 matsu"},
{(const void*)w15520, "japankit.js:93 function"},
{(const void*)w15575, "japantokyo.js:45 roofOf"},
{(const void*)w15598, "japantokyo.js:163 villa"},
{(const void*)w15600, "japantokyo.js:190 function"},
{(const void*)w15601, "japantokyo.js:208 stretch"},
{(const void*)f15664, "japanplaces.js:41 hill2"},
{(const void*)w15728, "japanlittles.js:5 add8"},
{(const void*)w15729, "japanlittles.js:18 onFloor"},
{(const void*)w15888, "japan.js:4 fair4"},
{(const void*)w16112, "roofs.js:59 function"},
{(const void*)f16121, "roofs.js:70 p"},
{(const void*)w16230, "sites.js:25 slope"},
{(const void*)w16255, "sites.js:60 sock"},
{(const void*)w16322, "sites.js:144 bamboo"},
{(const void*)w16401, "canyon.js:13 rimAt"},
{(const void*)w16525, "moon.js:74 function"},
{(const void*)w16600, "moon.js:139 function"},
{(const void*)w16639, "moon.js:157 function"},
{(const void*)w16758, "form3.js:90 half2"},
{(const void*)w16773, "form3.js:106 function"},
{(const void*)w16855, "cast.js:44 stride"},
{(const void*)f17009, "scene.js:204 yardOf"}, {(const void*)w17009, "scene.js:204 yardOf"},
{(const void*)w17091, "scene.js:271 R03"},
{(const void*)w17142, "scene.js:312 function"},
{(const void*)w17173, "scene.js:365 function"},
{(const void*)f17179, "scene.js:371 paint4"}, {(const void*)w17179, "scene.js:371 paint4"},
{(const void*)w17201, "scene.js:398 along"},
{(const void*)w17246, "scene.js:466 function"},
{(const void*)w17301, "pen.js:32 behind"},
{(const void*)w17430, "mirror.js:8 lean3"},
{(const void*)w17453, "rules.js:40 changed"},
{(const void*)w17493, "moonview.js:8 draw"},
{(const void*)w17577, "rubber.js:11 put"},
{(const void*)w17584, "marks.js:9 feet2"},
{(const void*)f17774, "view.js:189 add11"},
{(const void*)w17840, "glass.js:16 drop"},
{(const void*)f17895, "scene.js:87 m3"},
{(const void*)w17952, "scene.js:250 has6"},
{(const void*)w17968, "scene.js:291 pick"},
{(const void*)f18026, "scene.js:558 spin"},
{(const void*)w18055, "scene.js:624 bits"},
{(const void*)w18125, "ride.js:20 full"},
{(const void*)w18149, "ride.js:76 function"},
{(const void*)w18201, "strip.js:110 bulbs"},
{(const void*)w18245, "profile.js:17 function"},
{(const void*)w18368, "wheel.js:19 carries2"},
{(const void*)w18415, "rivals.js:102 soon"},
{(const void*)w18437, "eveningroad.js:8 constructor"},
{(const void*)w18439, "eveningroad.js:10 on"},
{(const void*)w18468, "evening.js:27 fixed"},
{(const void*)w18593, "crowd.js:278 function"},
{(const void*)w18716, "surroundlife.js:118 function"},
{(const void*)w18737, "surroundlife.js:141 function"},
{(const void*)w18744, "surroundlife.js:148 function"},
{(const void*)w18785, "surroundlife.js:192 function"},
{(const void*)w18894, "surround.js:95 function"},
{(const void*)w18984, "surround.js:181 sense"},
{(const void*)w19049, "surround.js:286 function"},
{(const void*)g19073, "station.js:42 load"}, {(const void*)w19073, "station.js:42 load"},
{(const void*)w19143, "station.js:178 whereabouts"},
{(const void*)w19175, "radio.js:18 lim6"},
{(const void*)w19307, "announcer.js:126 function"},
{(const void*)w19362, "stage.js:126 drums"},
{(const void*)w19369, "stage.js:146 function"},
{(const void*)w19370, "stage.js:147 function"},
{(const void*)w19551, "roaddock.js:16 keepRight"},
{(const void*)w19567, "roaddock.js:55 drift"},
{(const void*)w19768, "tour.js:237 laid"},
{(const void*)w19851, "hello.js:21 constructor"},
{(const void*)w19862, "hello.js:31 function"},
{(const void*)w19885, "hello.js:54 read"},
{(const void*)w20011, "heat.js:45 again"},
{(const void*)f20025, "heat.js:89 near15"},
{(const void*)w20038, "retuned.js:37 function"},
{(const void*)w20103, "story.js:132 ask"},
{(const void*)w20273, "story.js:426 log"},
{(const void*)w20305, "story.js:488 function"},
{(const void*)w20398, "career.js:204 function"},
{(const void*)w20426, "career.js:245 function"},
{(const void*)w20451, "career.js:301 hornAt"},
{(const void*)w20455, "career.js:302 function"},
{(const void*)w20462, "career.js:317 told3"},
{(const void*)w20466, "career.js:320 plain11"},
{(const void*)w20511, "career.js:463 beat"},
{(const void*)w20667, "career.js:599 sit"},
{(const void*)w20700, "career.js:643 fits"},
{(const void*)w20732, "career.js:697 function"},
{(const void*)w20821, "career.js:1008 function"},
{(const void*)w20823, "career.js:1009 function"},
{(const void*)w20859, "career.js:1024 function"},
{(const void*)w20910, "career.js:1055 function"},
{(const void*)w20924, "career.js:1060 par"},
{(const void*)w20935, "career.js:1074 lose"},
{(const void*)w20977, "careerrun.js:67 restore"},
{(const void*)w21066, "shoprudy.js:74 function"},
{(const void*)w21070, "shopmarta.js:1 cat"},
{(const void*)w21076, "shopcar.js:6 set"},
{(const void*)w21109, "shopmarta.js:38 function"},
{(const void*)w21144, "shopway.js:28 function"},
{(const void*)w21309, "shopollie.js:181 at"},
{(const void*)w21336, "shopollie.js:188 function"},
{(const void*)w21452, "shophome.js:33 shell4"},
{(const void*)w21551, "shophome.js:141 function"},
{(const void*)w21622, "shopshed.js:85 function"},
{(const void*)w21687, "shopshed.js:211 fumes2"},
{(const void*)w21736, "shoplife.js:20 function"},
{(const void*)w21745, "shoplife.js:21 function"},
{(const void*)w21887, "shopvoice.js:68 function"},
{(const void*)w21889, "shopvoice.js:71 stop"},
{(const void*)w21958, "shop.js:35 step"},
{(const void*)w22039, "shop.js:114 function"},
{(const void*)w22258, "firstplaces.js:95 function"},
{(const void*)w22310, "firstevening.js:28 inked"},
{(const void*)w22368, "firstevening.js:145 clock"},
{(const void*)w22391, "firstevening.js:172 heap"},
{(const void*)f22514, "lastweek.js:65 lit8"},
{(const void*)w22549, "weekcard.js:37 pumpAt"},
{(const void*)w22553, "weekcard.js:47 counter"},
{(const void*)w22581, "weekcard.js:84 function"},
{(const void*)w22589, "weekcard.js:94 function"},
{(const void*)w22608, "weekcard.js:105 live"},
{(const void*)w22612, "weekcard.js:110 back"},
{(const void*)w22665, "weekcard.js:144 live"},
{(const void*)w22690, "weekcard.js:157 function"},
{(const void*)w22728, "weekcard.js:185 doomtruth"},
{(const void*)w22830, "storyart.js:71 strip3"},
{(const void*)w22942, "storyart.js:132 over"},
{(const void*)w22976, "storyart.js:146 live"},
{(const void*)w23002, "storyart.js:169 function"},
{(const void*)w23196, "storyart.js:268 function"},
{(const void*)w23208, "storyview.js:40 heard"},
{(const void*)w23377, "roadcards.js:103 function"},
{(const void*)w23381, "roadcards.js:106 function"},
{(const void*)w23425, "careerview.js:72 function"},
{(const void*)w23645, "main.js:39 under12"},
{(const void*)w23742, "main.js:273 setHand"},
{(const void*)w23758, "main.js:282 function"},
{(const void*)w23794, "main.js:306 easy"},
{(const void*)w23850, "main.js:352 function"},
{(const void*)f23890, "main.js:399 item"}, {(const void*)w23890, "main.js:399 item"},
{(const void*)w23913, "main.js:419 function"},
{(const void*)w23943, "main.js:438 doing"},
{(const void*)w24031, "main.js:508 function"},
{(const void*)w24075, "main.js:556 venue"},
{(const void*)w24123, "main.js:591 nextCourse"},
{(const void*)f24150, "main.js:624 put7"},
{(const void*)w24196, "main.js:638 function"},
{(const void*)w24219, "main.js:646 press"},
{(const void*)w24226, "main.js:651 aBoost"},
{(const void*)w24263, "main.js:835 coat"},
{(const void*)w24267, "main.js:835 weight"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
