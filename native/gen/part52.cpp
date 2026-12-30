#include "game.hpp"
// stretches 8522
Value f9(Value land_7086, Value R3_7087, Value road6_7088, Value seed2_7089, Value id_7090, Value L3_7091, Value items_7092) { Globals& G = *now_; 
Value first3_7093 = ({ const Value t116[] = {land_7086, R3_7087, road6_7088}; call(G.usual_249, undefined, t116, uint32_t(3)); }); Value out10_7094 = listed({made(SHAPE(0), {Value(0.0), first3_7093})}); Value q2_7095 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land_7086, R3_7087, road6_7088}; call(G.wantOf_248, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7096 = element(G.CELL_242, road6_7088);
if (((!truthy(lengthOf(q2_7095, SITE(84))) || !truthy(cell3_7096)) || less(L3_7091, Value(5000.0), 0))) {
return out10_7094;
}

{ Box* k_7105 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7105 = box(k_7105->v); (k_7105->v = Value((num(k_7105->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7105->v, Value(0.5))) * num(cell3_7096)); (t123 < (num(L3_7091) - 1500.0)); })) break;
{

Value u_7107 = f14(Value(0.0), seed2_7089, id_7090, k_7105); Value what_7108 = null;
for (Walk t124(q2_7095); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7112 = element(t125, 0.0); Value p_7113 = element(t125, 1.0);
if (less((u_7107 = Value(({ Value t126 = u_7107; (num(t126) - (num(p_7113) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7108 = name_7112);
break;
}
}
}
if (!truthy(what_7108)) {
continue;
}
double from3_7109 = Jmax(1400.0, ({ double t127 = ((num(k_7105->v) * num(cell3_7096)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7089, id_7090, k_7105)))); })); double to_7110 = ({ double t129 = (num(L3_7091) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7105->v) * num(cell3_7096)); (t128 + (num(cell3_7096) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7089, id_7090, k_7105)))))); })); });
if (((to_7110 - from3_7109) < 1500.0)) {
continue;
}
if (equal(what_7108, TX(23))) {
{
Value x_7114 = Value(from3_7109); bool side7_7115 = less(f14(Value(3.0), seed2_7089, id_7090, k_7105), Value(0.5), 0);
Value l_7116 = Value(array());
while (less(x_7114, Value((to_7110 - 900.0)), 0)) {
{
double e_7117 = Jmin(to_7110, num(({ Value t130 = add(x_7114, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7116, SITE(85))), seed2_7089, id_7090, k_7105))))); })));
(void)({ const Value t131 = l_7116; ({ const Value t132[] = {listed({x_7114, Value((((to_7110 - e_7117) < 900.0) ? to_7110 : e_7117)), (side7_7115 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7115 = !side7_7115);
(void)(x_7114 = element(({ const Value t133 = l_7116; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7116); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7118 = element(t136, 0.0); Value b_7119 = element(t136, 1.0); Value n3_7120 = element(t136, 2.0);
if (!f11(a2_7118, b_7119, true, items_7092)) {
{
(void)({ const double t137 = 0.0; set(l_7116, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7120; undefined; });
}
}
for (Walk t138(l_7116); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7121 = element(t139, 0.0); Value n3_7122 = element(t139, 2.0);
(void)({ const Value t140 = out10_7094; ({ const Value t141[] = {made(SHAPE(0), {a2_7121, n3_7122})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7116, SITE(90)))) {
(void)({ const Value t142 = out10_7094; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7116; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7093})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7109), Value(to_7110), (!equal(what_7108, TX(25)) && !equal(what_7108, TX(26))), items_7092)) {
(void)({ const Value t146 = out10_7094; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7109), what_7108}), made(SHAPE(0), {Value(to_7110), first3_7093})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7094;
}
// function 9281
Value w33(const Call& c) { (void)c;     Value p_7234 = c[0]; Value q2_7235 = c[1]; 
return Value(({ const double t362 = ({ Value t360 = get(p_7234, NM(83), SITE(269)); (num(t360) - num(get(q2_7235, NM(83), SITE(270)))); }); truthy(t362) ? t362 : ({ Value t361 = get(p_7234, NM(110), SITE(271)); (num(t361) - num(get(q2_7235, NM(110), SITE(272)))); }); }));
}
// keep4 9991
Value f92(Value cx_7621, Value cy_7622, Value l_7623, Box* y02_7606, Value leafy_7602) { 
return ({ const Value t924 = l_7623; ({ const Value t925[] = {Value(function(w93, "", 1, {cx_7621, cy_7622, Value(reinterpret_cast<uint64_t>(y02_7606), 0), leafy_7602}, 2))}; invoke(t924, NM(16), SITE(663), t925, uint32_t(1)); }); });
}
// function 10081
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_7694 = num(c.fn->held_()[0]); Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7602 = c.fn->held_()[2];  Value p_7702 = c[0]; 
return (truthy(({ Value t956 = element(p_7702, 0.0); f89(t956, element(p_7702, 1.0), y02_7606, leafy_7602); })) ? p_7702 : listed({({ const Value t954[] = {element(p_7702, 0.0), Value(mid5_7694), Value(0.12)}; call(G.mix3_221, undefined, t954, uint32_t(3)); }), Value(({ Value t955 = y02_7606->v; Jmax(num(t955), num(element(p_7702, 1.0))); }))}));
}
// note2 10246
Value f107(Value l_7814, Value c2_7815, Value X_7784, Value Y_7785, Value out10_7787, Box* n3_7793) { Globals& G = *now_; 
if (truthy(({ const Value t1054 = ({ const Value t1053 = ({ const Value t1052 = G.quiet2_385; truthy(t1052) ? t1052 : Value(!truthy(l_7814)); }); truthy(t1053) ? t1053 : get(l_7814, NM(218), SITE(714)); }); truthy(t1054) ? t1054 : Value(less(lengthOf(l_7814, SITE(715)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1056 = listOf(({ const Value t1055[] = {get(c2_7815, NM(25), SITE(716))}; call(G.colourOf_383, undefined, t1055, uint32_t(1)); })); Value q2_7816 = element(t1056, 0.0); Value a2_7817 = element(t1056, 1.0); double al_7818 = (num(a2_7817) * num(get(c2_7815, NM(45), SITE(717))));
if (((al_7818 < 0.6) || !equal(get(c2_7815, NM(220), SITE(718)), TX(97)))) {
return undefined;
}
Value x02_7819 = Value(1000000000.0); Value x12_7820 = Value((-1000000000.0)); Value y02_7821 = Value(1000000000.0); Value y12_7822 = Value((-1000000000.0));
{ double i_7824 = 0.0;
for (; ({ double t1058 = i_7824; less(Value(t1058), lengthOf(l_7814, SITE(719)), 0); }); (i_7824 = (i_7824 + 1.0))) {
{
Value X__7825 = ({ const Value t1059[] = {element(element(l_7814, i_7824), 0.0)}; call(X_7784, undefined, t1059, uint32_t(1)); }); Value Y__7826 = ({ const Value t1060[] = {element(element(l_7814, i_7824), 1.0)}; call(Y_7785, undefined, t1060, uint32_t(1)); });
if (less(X__7825, x02_7819, 0)) {
(void)(x02_7819 = X__7825);
}
if (less(X__7825, x12_7820, 1)) {
(void)(x12_7820 = X__7825);
}
if (less(Y__7826, y02_7821, 0)) {
(void)(y02_7821 = Y__7826);
}
if (less(Y__7826, y12_7822, 1)) {
(void)(y12_7822 = Y__7826);
}
}
} }
if ((({ double t1063 = ({ Value t1061 = x12_7820; (num(t1061) - num(x02_7819)); }); (t1063 * ({ Value t1062 = y12_7822; (num(t1062) - num(y02_7821)); })); }) < 0.06)) {
return undefined;
}
Value p_7823 = Value(array());
for (Walk t1064(l_7814); t1064.next();) { const Value t1065 = listOf(t1064.now()); Value x_7827 = element(t1065, 0.0); Value y_7828 = element(t1065, 1.0);
{
Value X__7829 = ({ const Value t1066[] = {x_7827}; call(X_7784, undefined, t1066, uint32_t(1)); }); Value Y__7830 = ({ const Value t1067[] = {y_7828}; call(Y_7785, undefined, t1067, uint32_t(1)); }); Value o_7831 = element(p_7823, (num(lengthOf(p_7823, SITE(720))) - 1.0));
if ((!truthy(o_7831) || (({ double t1068 = std::fabs((num(element(o_7831, 0.0)) - num(X__7829))); (t1068 + std::fabs((num(element(o_7831, 1.0)) - num(Y__7830)))); }) > 0.02))) {
(void)({ const Value t1069 = p_7823; ({ const Value t1070[] = {listed({X__7829, Y__7830})}; invoke(t1069, NM(2), SITE(721), t1070, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_7823, SITE(722)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1071 = out10_7787; ({ const Value t1072[] = {made(SHAPE(19), {p_7823, q2_7816, Value(al_7818), Value(({ const double t1073 = num(n3_7793->v); n3_7793->v = Value((t1073 + 1.0)); t1073; })), get(l_7814, NM(15), SITE(723)), x02_7819, x12_7820, y02_7821, y12_7822})}; invoke(t1071, NM(2), SITE(724), t1072, uint32_t(1)); }); });
return undefined;
}
// path 10405
Value w131(const Call& c) { (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const Value x_7922 = c.fn->held_()[3]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7920 = num(c.fn->held_()[5]); const Value dir_7921 = c.fn->held_()[6]; const double y_7923 = num(c.fn->held_()[7]);  Value l_7939 = c[0]; 
(void)({ const Value t1187 = c2_7915; invoke(t1187, NM(159), SITE(797), nullptr, uint32_t(0)); });
{ double i_7940 = 0.0;
for (; ({ double t1189 = i_7940; less(Value(t1189), lengthOf(l_7939, SITE(798)), 0); }); (i_7940 = (i_7940 + 1.0))) {
(void)({ const Value t1190 = c2_7915; const Value t1191 = element(t1190, (truthy(i_7940) ? TX(102) : TX(103))); ({ const Value t1192[] = {f127(element(element(l_7939, i_7940), 0.0), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(element(element(l_7939, i_7940), 1.0), y_7923, m3_7920))}; call(t1191, t1190, t1192, uint32_t(2)); }); });
} }
(void)({ const Value t1193 = c2_7915; invoke(t1193, NM(164), SITE(799), nullptr, uint32_t(0)); });
return undefined;
}
// at14 10537
Value f148(Value g_8050, double u_8051) { Globals& G = *now_; 
double j_8052 = ({ double t1362 = (num(lengthOf(g_8050, SITE(883))) - 2.0); Jmin(t1362, double(i32((u_8051 * (num(lengthOf(g_8050, SITE(884))) - 1.0))) | i32(0.0))); }); double v_8053 = ((u_8051 * (num(lengthOf(g_8050, SITE(885))) - 1.0)) - j_8052);
return listed({({ const Value t1363[] = {element(element(g_8050, j_8052), 0.0), element(element(g_8050, (j_8052 + 1.0)), 0.0), Value(v_8053)}; call(G.mix3_221, undefined, t1363, uint32_t(3)); }), ({ const Value t1364[] = {element(element(g_8050, j_8052), 1.0), element(element(g_8050, (j_8052 + 1.0)), 1.0), Value(v_8053)}; call(G.mix3_221, undefined, t1364, uint32_t(3)); })});
}
// ok2 19051
Value f398(Value q2_9890, Value p_9888) { 
return ({ const Value t5131 = p_9888; ({ const Value t5132[] = {Value(function(w399, "", 1, {q2_9890}, 2))}; invoke(t5131, NM(304), SITE(3242), t5132, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; const Value p_9888 = c.fn->held_()[0]; return Value(f398(c[0], p_9888)); }
// laneEnds 19481
Value f413(Value a2_9940, Value b_9941, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* land_9422, Box* REG_9423) { 
Value out10_9942 = Value(array());
Box* c2_9943 = box(f405(a2_9940, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
{ double n3_9944 = 0.0;
for (; truthy(({ const bool t5206 = (n3_9944 < 9.0); !t5206 ? Value(t5206) : c2_9943->v; })); (n3_9944 = (n3_9944 + 1.0))) {
{
Value l_9945 = ({ const Value t5208 = c2_9943->v; Value t5207 = get(t5208, NM(503), SITE(3325)); if (!truthy(t5207)) { t5207 = ({ const Value t5209 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9943), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)); call(t5209, undefined, nullptr, uint32_t(0)); }); set(t5208, NM(503), t5207, SITE(3326)); } t5207; });
for (Walk t5210(l_9945); t5210.next();) { Value q2_9955 = t5210.now();
if ((less(get(q2_9955, NM(77), SITE(3327)), a2_9940, 3) && less(get(q2_9955, NM(77), SITE(3328)), b_9941, 2))) {
(void)({ const Value t5211 = out10_9942; ({ const Value t5212[] = {q2_9955}; invoke(t5211, NM(2), SITE(3329), t5212, uint32_t(1)); }); });
}
}
if (less(get(c2_9943->v, NM(75), SITE(3330)), b_9941, 3)) {
break;
}
(void)(c2_9943->v = f405(add(get(c2_9943->v, NM(75), SITE(3331)), Value(1.0)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
} }
return out10_9942;
}
Value w413(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f413(c[0], c[1], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423)); }
// function 19485
Value w414(const Call& c) { (void)c;   Box* c2_9943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9946 = Value(array());
Value e_9948 = f410(f375(c2_9943->v, journeys9_9430, JOURNEYS_9424, seed2_9420), land_9422, REG_9423, seed2_9420);
{ double i_9954 = 1.0;
for (; ({ double t5214 = i_9954; less(Value(t5214), lengthOf(get(c2_9943->v, NM(467), SITE(3332)), SITE(3333)), 0); }); (i_9954 = (i_9954 + 1.0))) {
(void)({ Value t5219 = ({ Value t5216 = get(c2_9943->v, NM(98), SITE(3334)); add(t5216, get(({ Value t5215 = get(c2_9943->v, NM(467), SITE(3335)); element(t5215, i_9954); }), NM(7), SITE(3336))); }); Value t5220 = get(({ Value t5217 = get(c2_9943->v, NM(467), SITE(3337)); element(t5217, (i_9954 - 1.0)); }), NM(49), SITE(3338)); f415(t5219, t5220, get(({ Value t5218 = get(c2_9943->v, NM(467), SITE(3339)); element(t5218, i_9954); }), NM(49), SITE(3340)), r_9946); });
} }
if (!equal(e_9948, get(({ const Value t5221 = get(c2_9943->v, NM(467), SITE(3341)); ({ const Value t5222[] = {Value((-1.0))}; invoke(t5221, NM(53), SITE(3342), t5222, uint32_t(1)); }); }), NM(49), SITE(3343)))) {
(void)({ Value t5225 = get(c2_9943->v, NM(75), SITE(3344)); f415(t5225, get(({ const Value t5223 = get(c2_9943->v, NM(467), SITE(3345)); ({ const Value t5224[] = {Value((-1.0))}; invoke(t5223, NM(53), SITE(3346), t5224, uint32_t(1)); }); }), NM(49), SITE(3347)), e_9948, r_9946); });
}
return r_9946;
}
// step4 19583
Value f433(Value s2_10007, Value t_10008, Value at14_9480, Box* find2_9460, Box* sky2_9475, Box* windAt_9478, Box* land_9422, Box* self2_9486, Box* here3_9459, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* blend4_9464, Box* REG_9423, Box* EDGE6_9463) { if (missing(t_10008)) t_10008 = Value(12.0); 
Value a2_10009 = f361(s2_10007, t_10008, find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463);
return listed({get(a2_10009, NM(391), SITE(3392)), get(a2_10009, NM(40), SITE(3393)), get(a2_10009, NM(104), SITE(3394)), ({ const Value t5296 = get(a2_10009, NM(509), SITE(3395)); !t5296.none() ? t5296 : get(a2_10009, NM(488), SITE(3396)); }), get(a2_10009, NM(273), SITE(3397))});
}
Value w433(const Call& c) { (void)c; const Value at14_9480 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9478 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9486 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f433(c[0], c[1], at14_9480, find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463)); }
// balls 25948
Value w651(const Call& c) { (void)c;   const Value time_10984 = c.fn->held_()[0]; const Value disc_10981 = c.fn->held_()[1]; const Value S37_10982 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
{ double i_11047 = 0.0;
for (; (i_11047 < 3.0); (i_11047 = (i_11047 + 1.0))) {
{
double u_11048 = Jmod(({ double t8198 = (num(time_10984) * 1.25); (t8198 + (i_11047 / 3.0)); }), 1.0);
(void)({ const Value t8199[] = {add(add(element(S37_10982, 0.0), Value(0.14)), Value((0.2 * u_11048))), Value(((num(element(S37_10982, 1.0)) - 0.1) + (((4.0 * u_11048) * (1.0 - u_11048)) * 0.75))), Value(0.045), ({ const Value t8200[] = {({ Value t8201 = listed({TX(388), TX(389), TX(440)}); element(t8201, i_11047); })}; call(tint4_10977, undefined, t8200, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8199, uint32_t(5)); });
}
} }
return undefined;
}
// at22 28390
Value f729(double X_11795, double Y_11796, Value N8_11761, double turn5_11762) { Globals& G = *now_; 
return listed({Value(({ Value t11227 = ({ Value t11225 = element(N8_11761, 0.0); add(t11225, Value((X_11795 * num(({ const Value t11224[] = {Value(turn5_11762)}; call(G.cos4_919, undefined, t11224, uint32_t(1)); }))))); }); (num(t11227) - (Y_11796 * num(({ const Value t11226[] = {Value(turn5_11762)}; call(G.sin4_918, undefined, t11226, uint32_t(1)); })))); })), ({ Value t11231 = ({ Value t11229 = element(N8_11761, 1.0); add(t11229, Value((X_11795 * num(({ const Value t11228[] = {Value(turn5_11762)}; call(G.sin4_918, undefined, t11228, uint32_t(1)); }))))); }); add(t11231, Value((Y_11796 * num(({ const Value t11230[] = {Value(turn5_11762)}; call(G.cos4_919, undefined, t11230, uint32_t(1)); }))))); })});
}
// side7 29559
Value f762(double s3_12131, Value R3_12111, Value D9_12115) { Globals& G = *now_; 
Value e_12132 = Value(0.0);
for (Walk t12099(get(R3_12111, NM(269), SITE(7776))); t12099.next();) { const Value t12100 = listOf(t12099.now()); Value x2_12133 = element(t12100, 0.0); Value w_12134 = element(t12100, 2.0);
if (((s3_12131 < 0.0) ? less(x2_12133, D9_12115, 0) : less(add(x2_12133, w_12134), D9_12115, 1))) {
(void)(e_12132 = ({ const Value t12101[] = {e_12132, Value(((s3_12131 < 0.0) ? (num(D9_12115) - num(x2_12133)) : (num(add(x2_12133, w_12134)) - num(D9_12115))))}; call(G.max6_1041, undefined, t12101, uint32_t(2)); }));
}
}
return e_12132;
}
// lanes 30158
Value f804(Value K_12378, Value i_12379, Value slab2_12380, Value mark_12381, Value lines4_12382, Value arrows2_12383, double reach7_12384) { if (missing(reach7_12384)) reach7_12384 = 46.0; 
const Value t12756 = K_12378; needObject(t12756); Value c2_12385 = get(t12756, NM(128), SITE(8167)); Value world_12386 = get(t12756, NM(119), SITE(8168)); Value css12_12387 = get(t12756, NM(233), SITE(8169)); Value PX_12388 = get(t12756, NM(296), SITE(8170)); Value PY_12389 = get(t12756, NM(297), SITE(8171)); Value X02_12390 = get(t12756, NM(117), SITE(8172)); Value X12_12391 = get(t12756, NM(118), SITE(8173));
for (Walk t12757(lines4_12382); t12757.next();) { const Value t12758 = listOf(t12757.now()); Value z_12392 = element(t12758, 0.0); Value al_12393 = element(t12758, 1.0);
{ double X_12394 = (num(get(i_12379, NM(77), SITE(8174))) - reach7_12384);
for (; ({ double t12760 = X_12394; less(Value(t12760), add(get(i_12379, NM(77), SITE(8175)), Value(reach7_12384)), 0); }); (void)(X_12394 = (X_12394 + 4.5))) {
(void)({ const Value t12761[] = {Value(X_12394), Value((X_12394 + 2.4)), Value((num(z_12392) - 0.06)), add(z_12392, Value(0.06)), mark_12381, Value((0.62 * num(al_12393)))}; call(slab2_12380, undefined, t12761, uint32_t(6)); });
} }
}
for (Walk t12762(arrows2_12383); t12762.next();) { Value z_12395 = t12762.now();
for (Walk t12763(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12763.next();) { Value x_12396 = t12763.now();
{
Value X_12397 = add(get(i_12379, NM(77), SITE(8176)), x_12396);
if ((less(X_12397, Value((num(X02_12390) - 3.0)), 0) || less(X_12397, add(X12_12391, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12764 = c2_12385; invoke(t12764, NM(159), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12766[] = {Value(function(w806, "", 2, {c2_12385, PX_12388, X_12397, z_12395, PY_12389, world_12386}, 2))}; invoke(t12765, NM(21), SITE(8178), t12766, uint32_t(1)); }); });
(void)({ const Value t12767 = c2_12385; invoke(t12767, NM(164), SITE(8179), nullptr, uint32_t(0)); });
(void)({ const Value t12769 = ({ const Value t12768[] = {mark_12381, Value(0.5)}; call(css12_12387, undefined, t12768, uint32_t(2)); }); set(c2_12385, NM(25), t12769, SITE(8180)); t12769; });
(void)({ const Value t12770 = c2_12385; invoke(t12770, NM(161), SITE(8181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 31976
Value w992(const Call& c) { (void)c;     Value q2_13053 = c[0]; 
return Value(({ const bool t15122 = true; set(q2_13053, NM(928), Value(t15122), SITE(9643)); t15122; }));
}
// function 31979
static Sleeper g994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13055 = c[0]; 
Value a2_13056 = ({ const Value t15125 = S37_13055; ({ const Value t15126[] = {({ Obj* t15127 = object(5); copyInto(t15127, ({ const Value t15128 = S37_13055; ({ const Value t15129[] = {({ const Value t15130 = S37_13055; ({ const Value t15131[] = {TX(672), TX(39)}; invoke(t15130, NM(919), SITE(9645), t15131, uint32_t(2)); }); })}; invoke(t15128, NM(909), SITE(9646), t15129, uint32_t(1)); }); })); t15127->put(NM(143), Value(1.0)); t15127->put(NM(144), TX(993)); t15127->put(NM(141), Value(1.0)); t15127->put(NM(130), TX(842)); Value{t15127}; }), TX(12)}; invoke(t15125, NM(920), SITE(9647), t15126, uint32_t(2)); }); });
(void)({ const Value t15132 = TX(1013); set(a2_13056, NM(57), t15132, SITE(9648)); t15132; });
(void)(co_await Each{({ const Value t15133 = a2_13056; ({ const Value t15134[] = {Value((num(get(S37_13055, NM(7), SITE(9649))) - 1.0)), get(S37_13055, NM(108), SITE(9650))}; invoke(t15133, NM(918), SITE(9651), t15134, uint32_t(2)); }); })});
(void)({ const double t15135 = 1.0; set(a2_13056, NM(114), Value(t15135), SITE(9652)); t15135; });
Value b_13057 = ({ const Value t15136 = S37_13055; ({ const Value t15137[] = {TX(945), Value((num(get(S37_13055, NM(7), SITE(9653))) - 0.4)), get(S37_13055, NM(108), SITE(9654)), made(SHAPE(189), {TX(273)})}; invoke(t15136, NM(927), SITE(9655), t15137, uint32_t(4)); }); });
{ double i_13059 = 0.0;
for (; (i_13059 < 2.0); (i_13059 = (i_13059 + 1.0))) {
(void)(co_await Each{({ const Value t15139 = a2_13056; ({ const Value t15140[] = {TX(1014), Value(2.4)}; invoke(t15139, NM(922), SITE(9656), t15140, uint32_t(2)); }); })});
} }
double t_13058 = 0.0;
(void)({ const Value t15141 = S37_13055; ({ const Value t15142[] = {TX(984), Value((-22.0)), a2_13056}; invoke(t15141, NM(902), SITE(9657), t15142, uint32_t(3)); }); });
while ((t_13058 < 1.0)) {
{
(void)(t_13058 = ({ double t15143 = t_13058; (t15143 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15144 = b_13057; const Value t15146 = get(t15144, NM(7), SITE(9658)); const Value t15147 = add(t15146, Value(0.3)); set(t15144, NM(7), t15147, SITE(9659)); t15147; });
(void)({ const double t15148 = (5.0 * t_13058); set(b_13057, NM(635), Value(t15148), SITE(9660)); t15148; });
}
}
(void)({ const bool t15149 = true; set(b_13057, NM(928), Value(t15149), SITE(9661)); t15149; });
if (truthy(({ const Value t15150 = S37_13055; ({ const Value t15151[] = {Value(0.35)}; invoke(t15150, NM(221), SITE(9662), t15151, uint32_t(1)); }); }))) {
{
(void)({ const Value t15152 = S37_13055; ({ const Value t15153[] = {TX(1015), Value((-10.0)), made(SHAPE(197), {add(get(S37_13055, NM(7), SITE(9663)), Value(9.0)), get(G.Z_1125, NM(341), SITE(9664))})}; invoke(t15152, NM(902), SITE(9665), t15153, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15154 = a2_13056; ({ const Value t15155[] = {TX(926), Value(2.0)}; invoke(t15154, NM(922), SITE(9666), t15155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15156 = a2_13056; ({ const Value t15157[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t15156, NM(924), SITE(9667), t15157, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15158 = a2_13056; ({ const Value t15159[] = {TX(682), Value(3.0)}; invoke(t15158, NM(922), SITE(9668), t15159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15160 = a2_13056; ({ const Value t15161[] = {Value(1.0)}; invoke(t15160, NM(924), SITE(9669), t15161, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32110
Value w1013(const Call& c) { (void)c;     Value q2_13096 = c[0]; 
return Value(({ const bool t15413 = true; set(q2_13096, NM(928), Value(t15413), SITE(9856)); t15413; }));
}
// function 32663
Value w1105(const Call& c) { (void)c;   const Value S37_13285 = c.fn->held_()[0];  Value a2_13290 = c[0]; Value i_13291 = c[1]; 
return ({ const Value t16690 = a2_13290; ({ const Value t16691[] = {Value(({ double t16692 = (num(get(S37_13285, NM(7), SITE(10678))) - 1.5); (t16692 - (num(i_13291) * 0.75)); })), get(S37_13285, NM(108), SITE(10679))}; invoke(t16690, NM(918), SITE(10680), t16691, uint32_t(2)); }); });
}
// function 33542
Value w1203(const Call& c) { (void)c;   const Value S37_13508 = c.fn->held_()[0];  Value a2_13514 = c[0]; 
return ({ const Value t18558 = Value(function(w1204, "", 0, {S37_13508, a2_13514}, 0)); call(t18558, undefined, nullptr, uint32_t(0)); });
}
// function 34884
Value w1360(const Call& c) { (void)c;     Value a2_13949 = c[0]; 
return ({ const Value t21392 = a2_13949; ({ const Value t21393[] = {TX(731), Value(2.4)}; invoke(t21392, NM(922), SITE(13809), t21393, uint32_t(2)); }); });
}
// function 36471
Value w1413(const Call& c) { (void)c;     Value a2_14144 = c[0]; 
return ({ const Value t22548 = a2_14144; ({ const Value t22549[] = {TX(682), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22548, NM(922), SITE(14559), t22549, uint32_t(3)); }); });
}
// function 36651
Value w1442(const Call& c) { (void)c;     Value a2_14209 = c[0]; Value i_14210 = c[1]; 
return ({ const Value t22973 = a2_14209; ({ const Value t22974[] = {(truthy(double(i32(num(i_14210)) & i32(1.0))) ? TX(620) : TX(60)), Value(7.0), made(SHAPE(104), {(truthy(double(i32(num(i_14210)) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t22973, NM(922), SITE(14855), t22974, uint32_t(3)); }); });
}
// ahead 36902
Value w1478(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14348 = c[0]; Value a2_14349 = c[1]; Value X_14350 = c[2]; Value Z6_14351 = c[3]; Value step4_14352 = c[4]; Value t23315 = c[5]; if (t23315.undef()) t23315 = Value(object()); const Value t23316 = t23315; needObject(t23316); Value t23317 = get(t23316, NM(344), SITE(15093)); if (t23317.undef()) t23317 = Value(1.0); Value thin2_14353 = t23317; Value t23318 = get(t23316, NM(861), SITE(15094)); if (t23318.undef()) t23318 = Value(false); Value door4_14354 = t23318; Value t23319 = get(t23316, NM(982), SITE(15095)); if (t23319.undef()) t23319 = Value(false); Value ghost2_14355 = t23319; 
double dx_14356 = (num(X_14350) - num(get(a2_14349, NM(7), SITE(15096)))); double dz_14357 = (num(Z6_14351) - num(get(a2_14349, NM(108), SITE(15097)))); Value D9_14358 = ({ const Value t23321 = ({ const Value t23320[] = {Value(dx_14356), Value(dz_14357)}; call(G.hypot4_1145, undefined, t23320, uint32_t(2)); }); truthy(t23321) ? t23321 : Value(0.000001); }); double ux_14359 = (dx_14356 / num(D9_14358)); double uz_14360 = (dz_14357 / num(D9_14358)); const Value t23323 = listOf(({ const Value t23322 = f1462(a2_14349); truthy(t23322) ? t23322 : listed({Value(0.2), Value(0.15)}); })); Value w_14361 = element(t23323, 0.0); Value d_14362 = element(t23323, 1.0); Value near13_14363 = Value(array()); bool rest5_14364 = equal(({ Value t23325; t23325 = ({ const Value t23326 = get(L3_14348, NM(929), SITE(15098)); if (t23326.none()) goto L23324; get(t23326, NM(56), SITE(15099)); }); L23324: t23325; }), TX(41));
if (!truthy(ghost2_14355)) {
for (Walk t23327(f1474(L3_14348)); t23327.next();) { Value b_14374 = t23327.now();
{
Value o_14375 = get(b_14374, NM(95), SITE(15100));
if (truthy(({ const bool t23331 = equal(o_14375, a2_14349); t23331 ? Value(t23331) : ({ const Value t23330 = ({ const Value t23329 = get(o_14375, NM(957), SITE(15101)); !truthy(t23329) ? t23329 : Value(({ Value t23328 = get(o_14375, NM(957), SITE(15102)); equal(t23328, get(a2_14349, NM(957), SITE(15103))); })); }); !truthy(t23330) ? t23330 : Value(!truthy(get(a2_14349, NM(923), SITE(15104)))); }); }))) {
continue;
}
Value mine5_14376 = ({ const Value t23332[] = {a2_14349, o_14375}; call(G.own3_1154, undefined, t23332, uint32_t(2)); });
if (truthy(({ const Value t23343 = ({ const Value t23340 = ({ const Value t23338 = ({ const Value t23336 = ({ const Value t23333 = mine5_14376; !truthy(t23333) ? t23333 : get(o_14375, NM(936), SITE(15105)); }); !truthy(t23336) ? t23336 : ({ const Value t23334 = G.WHEELS2_1150; ({ const Value t23335[] = {get(o_14375, NM(936), SITE(15106))}; invoke(t23334, NM(57), SITE(15107), t23335, uint32_t(1)); }); }); }); truthy(t23338) ? t23338 : Value((({ Value t23337 = get(o_14375, NM(7), SITE(15108)); (num(t23337) - num(get(a2_14349, NM(7), SITE(15109)))); }) > 3.0)); }); truthy(t23340) ? t23340 : Value((({ Value t23339 = get(a2_14349, NM(7), SITE(15110)); (num(t23339) - num(get(o_14375, NM(7), SITE(15111)))); }) > 3.0)); }); truthy(t23343) ? t23343 : Value(less(({ const Value t23341[] = {Value(({ Value t23342 = get(o_14375, NM(108), SITE(15112)); (num(t23342) - num(get(a2_14349, NM(108), SITE(15113)))); }))}; call(G.abs6_1142, undefined, t23341, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_14377 = (num(({ Value t23344 = add(w_14361, get(b_14374, NM(4), SITE(15114))); add(t23344, Value((truthy(mine5_14376) ? 0.02 : G.AIR4_1153))); })) * num(thin2_14353)); double G16_14378 = (num(({ Value t23345 = add(d_14362, get(b_14374, NM(217), SITE(15115))); add(t23345, Value((truthy(mine5_14376) ? 0.03 : G.AIR4_1153))); })) * num(thin2_14353));
if (truthy(({ const Value t23346 = mine5_14376; !truthy(t23346) ? t23346 : Value(!truthy(get(o_14375, NM(936), SITE(15116)))); }))) {
{
(void)(W8_14377 = (W8_14377 * 0.86));
(void)(G16_14378 = (G16_14378 * 0.86));
}
}
Value goal_14379 = ({ const Value t23347[] = {X_14350, Z6_14351, b_14374, get(o_14375, NM(7), SITE(15117)), get(o_14375, NM(108), SITE(15118)), Value(W8_14377), Value(G16_14378)}; call(G.deep_1155, undefined, t23347, uint32_t(7)); });
if (less(goal_14379, Value(1.05), 0)) {
{
double k_14382 = std::sqrt((num(goal_14379) / 1.08));
if ((k_14382 < 0.25)) {
continue;
}
(void)(W8_14377 = (W8_14377 * k_14382));
(void)(G16_14378 = (G16_14378 * k_14382));
}
}
Value now4_14380 = ({ const Value t23348[] = {get(a2_14349, NM(7), SITE(15119)), get(a2_14349, NM(108), SITE(15120)), b_14374, get(o_14375, NM(7), SITE(15121)), get(o_14375, NM(108), SITE(15122)), Value(W8_14377), Value(G16_14378)}; call(G.deep_1155, undefined, t23348, uint32_t(7)); });
Value v2_14381 = (truthy(({ const bool t23350 = ({ Value t23349 = get(o_14375, NM(111), SITE(15124)); equal(t23349, ({ 0.0; undefined; })); }); t23350 ? Value(t23350) : get(o_14375, NM(936), SITE(15125)); })) ? null : get(o_14375, NM(983), SITE(15123)));
(void)({ const Value t23351 = near13_14363; ({ const Value t23352[] = {listed({get(o_14375, NM(7), SITE(15126)), get(o_14375, NM(108), SITE(15127)), Value(W8_14377), Value(G16_14378), now4_14380, v2_14381})}; invoke(t23351, NM(2), SITE(15128), t23352, uint32_t(1)); }); });
}
}
}
for (Walk t23353(({ const Value t23354 = L3_14348; invoke(t23354, NM(980), SITE(15129), nullptr, uint32_t(0)); })); t23353.next();) { Value s2_14383 = t23353.now();
{
if ((({ Value t23357 = ({ const Value t23355[] = {Value(({ Value t23356 = get(s2_14383, NM(7), SITE(15130)); (num(t23356) - num(get(a2_14349, NM(7), SITE(15131)))); }))}; call(G.abs6_1142, undefined, t23355, uint32_t(1)); }); less(t23357, add(Value(3.0), get(s2_14383, NM(4), SITE(15132))), 1); }) || ({ Value t23360 = ({ const Value t23358[] = {Value(({ Value t23359 = get(s2_14383, NM(108), SITE(15133)); (num(t23359) - num(get(a2_14349, NM(108), SITE(15134)))); }))}; call(G.abs6_1142, undefined, t23358, uint32_t(1)); }); less(t23360, add(Value(2.5), get(s2_14383, NM(217), SITE(15135))), 1); }))) {
continue;
}
Value W8_14384 = ({ Value t23361 = get(s2_14383, NM(4), SITE(15136)); add(t23361, Value(((num(w_14361) * 0.85) * num(thin2_14353)))); }); Value G16_14385 = ({ Value t23362 = get(s2_14383, NM(217), SITE(15137)); add(t23362, Value(((num(d_14362) * 0.85) * num(thin2_14353)))); });
if (truthy(({ const bool t23363 = equal(get(s2_14383, NM(64), SITE(15138)), TX(660)); t23363 ? Value(t23363) : door4_14354; }))) {
{
if (truthy(door4_14354)) {
continue;
}
}
}
if ((less(({ const Value t23364[] = {Value((num(X_14350) - num(get(s2_14383, NM(7), SITE(15139)))))}; call(G.abs6_1142, undefined, t23364, uint32_t(1)); }), W8_14384, 0) && less(({ const Value t23365[] = {Value((num(Z6_14351) - num(get(s2_14383, NM(108), SITE(15140)))))}; call(G.abs6_1142, undefined, t23365, uint32_t(1)); }), G16_14385, 0))) {
{
if (!equal(get(s2_14383, NM(64), SITE(15141)), TX(660))) {
continue;
}
}
}
(void)({ const Value t23366 = near13_14363; ({ const Value t23367[] = {listed({get(s2_14383, NM(7), SITE(15142)), get(s2_14383, NM(108), SITE(15143)), W8_14384, G16_14385, Value(0.0), null, Value(((less(({ const Value t23368[] = {Value(({ Value t23369 = get(a2_14349, NM(7), SITE(15144)); (num(t23369) - num(get(s2_14383, NM(7), SITE(15145)))); }))}; call(G.abs6_1142, undefined, t23368, uint32_t(1)); }), W8_14384, 0) && less(({ const Value t23370[] = {Value(({ Value t23371 = get(a2_14349, NM(108), SITE(15146)); (num(t23371) - num(get(s2_14383, NM(108), SITE(15147)))); }))}; call(G.abs6_1142, undefined, t23370, uint32_t(1)); }), G16_14385, 0)) ? 2.0 : 1.0))})}; invoke(t23366, NM(2), SITE(15148), t23367, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_14363, SITE(15149)))) {
{
(void)({ const double t23372 = 0.0; set(a2_14349, NM(84), Value(t23372), SITE(15150)); t23372; });
return listed({Value(ux_14359), Value(uz_14360), Value(0.0)});
}
}

Value v_14366 = ({ const Value t23373 = get(step4_14352, NM(167), SITE(15151)); truthy(t23373) ? t23373 : Value(1.2); }); double lo_14367 = (rest5_14364 ? 9.6 : 9.7); Value hi_14368 = ({ const Value t23374[] = {Value((rest5_14364 ? 28.0 : 24.32)), get(a2_14349, NM(108), SITE(15152)), Z6_14351}; call(G.max7_1144, undefined, t23374, uint32_t(3)); }); Value last4_14369 = ({ const Value t23375 = get(a2_14349, NM(84), SITE(15153)); truthy(t23375) ? t23375 : Value(0.0); }); Value order3_14370 = (truthy(last4_14369) ? ({ Arr* t23376 = array(3); t23376->push(Value(0.0)); spread(t23376, ({ const Value t23377 = G.TRY_1158; ({ const Value t23378[] = {Value(function(w1480, "", 1, {last4_14369}, 2))}; invoke(t23377, NM(52), SITE(15154), t23378, uint32_t(1)); }); })); spread(t23376, ({ const Value t23379 = G.TRY_1158; ({ const Value t23380[] = {Value(function(w1481, "", 1, {last4_14369}, 2))}; invoke(t23379, NM(52), SITE(15155), t23380, uint32_t(1)); }); })); Value{t23376}; }) : G.TRY_1158);
Value R3_14372 = ({ const bool t23384 = (!rest5_14364 && !truthy(door4_14354)); !t23384 ? Value(t23384) : ({ Value t23382; t23382 = ({ const Value t23383 = get(L3_14348, NM(929), SITE(15156)); if (t23383.none()) goto L23381; get(t23383, NM(419), SITE(15157)); }); L23381: t23382; }); });
for (Walk t23385(order3_14370); t23385.next();) { Value q2_14401 = t23385.now();
{
Value c2_14402 = ({ const Value t23386[] = {q2_14401}; call(G.cos7_1147, undefined, t23386, uint32_t(1)); }); double s2_14403 = (-num(({ const Value t23387[] = {q2_14401}; call(G.sin7_1146, undefined, t23387, uint32_t(1)); }))); double vx_14404 = ((ux_14359 * num(c2_14402)) - (uz_14360 * s2_14403)); double vz_14405 = ((ux_14359 * s2_14403) + (uz_14360 * num(c2_14402)));
bool ok2_14406 = true;
for (Walk t23388(G.FAR4_1159); t23388.next();) { Value f3_14407 = t23388.now();
{
Value r_14408 = ({ const Value t23389[] = {f3_14407, D9_14358}; call(G.min7_1143, undefined, t23389, uint32_t(2)); });
if (truthy(({ const Value t23390 = q2_14401; !truthy(t23390) ? t23390 : Value(less(f3_14407, Value(0.8), 1)); }))) {
break;
}
Value px3_14409 = ({ Value t23391 = get(a2_14349, NM(7), SITE(15158)); add(t23391, Value((vx_14404 * num(r_14408)))); }); Value pz_14410 = ({ Value t23392 = get(a2_14349, NM(108), SITE(15159)); add(t23392, Value((vz_14405 * num(r_14408)))); });
if (truthy(({ const Value t23395 = ({ const Value t23394 = f1483(px3_14409, pz_14410, R3_14372, L3_14348); !truthy(t23394) ? t23394 : Value(!truthy(({ Value t23393 = get(a2_14349, NM(7), SITE(15160)); f1483(t23393, get(a2_14349, NM(108), SITE(15161)), R3_14372, L3_14348); }))); }); !truthy(t23395) ? t23395 : Value(!truthy(f1483(X_14350, Z6_14351, R3_14372, L3_14348))); }))) {
{
(void)(ok2_14406 = false);
break;
}
}
if ((((less(pz_14410, Value(lo_14367), 0) && less(pz_14410, get(a2_14349, NM(108), SITE(15162)), 0)) || (less(pz_14410, hi_14368, 1) && less(pz_14410, get(a2_14349, NM(108), SITE(15163)), 1))) || !f1479(px3_14409, pz_14410, (num(r_14408) / num(v_14366)), near13_14363, a2_14349))) {
{
(void)(ok2_14406 = false);
break;
}
}
if (truthy(({ const Value t23399 = ({ const Value t23398 = ({ const bool t23396 = !truthy(q2_14401); !t23396 ? Value(t23396) : f1482(px3_14409, pz_14410, L3_14348, w_14361, d_14362); }); !truthy(t23398) ? t23398 : Value(!truthy(({ Value t23397 = get(a2_14349, NM(7), SITE(15164)); f1482(t23397, get(a2_14349, NM(108), SITE(15165)), L3_14348, w_14361, d_14362); }))); }); !truthy(t23399) ? t23399 : Value(!truthy(f1482(X_14350, Z6_14351, L3_14348, w_14361, d_14362))); }))) {
{
(void)(ok2_14406 = false);
break;
}
}
if (truthy(({ const Value t23409 = q2_14401; !truthy(t23409) ? t23409 : ({ const Value t23408 = ({ const Value t23404 = ({ const Value t23400 = L3_14348; ({ const Value t23401[] = {px3_14409, pz_14410, get(a2_14349, NM(7), SITE(15166)), get(a2_14349, NM(108), SITE(15167))}; invoke(t23400, NM(941), SITE(15168), t23401, uint32_t(4)); }); }); truthy(t23404) ? t23404 : ({ const Value t23402 = L3_14348; ({ const Value t23403[] = {px3_14409, pz_14410}; invoke(t23402, NM(981), SITE(15169), t23403, uint32_t(2)); }); }); }); truthy(t23408) ? t23408 : ({ const Value t23407 = ({ const Value t23405[] = {L3_14348, px3_14409, pz_14410}; call(G.ours_1157, undefined, t23405, uint32_t(3)); }); !truthy(t23407) ? t23407 : Value(!truthy(({ const Value t23406[] = {L3_14348, get(a2_14349, NM(7), SITE(15170)), get(a2_14349, NM(108), SITE(15171))}; call(G.ours_1157, undefined, t23406, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_14406 = false);
break;
}
}
if (equal(r_14408, D9_14358)) {
break;
}
}
}
if (ok2_14406) {
{
(void)({ const Value t23413 = (truthy(q2_14401) ? Value(Jsign(num(q2_14401))) : (truthy(({ const Value t23412 = last4_14369; !truthy(t23412) ? t23412 : ({ const Value t23410 = near13_14363; ({ const Value t23411[] = {Value(function(w1484, "", 1, {a2_14349}, 2))}; invoke(t23410, NM(55), SITE(15172), t23411, uint32_t(1)); }); }); })) ? last4_14369 : Value(0.0))); set(a2_14349, NM(84), t23413, SITE(15173)); t23413; });
return listed({Value(vx_14404), Value(vz_14405), q2_14401});
}
}
}
}
return null;
}
// function 40089
Value w1522(const Call& c) { (void)c;     Value a2_14657 = c[0]; Value b_14658 = c[1]; 
return Value(({ Value t24273 = element(element(get(a2_14657, NM(171), SITE(16021)), 0.0), 0.0); (num(t24273) - num(element(element(get(b_14658, NM(171), SITE(16022)), 0.0), 0.0))); }));
}
// moto 44546
Value f1606(Value st4_15449) { Globals& G = *now_; 
const Value t25673 = listOf(({ const Value t25671 = ({ const Value t25669 = ({ const Value t25667 = st4_15449; ({ const Value t25668[] = {Value(5.0)}; invoke(t25667, NM(211), SITE(16807), t25668, uint32_t(1)); }); }); ({ const Value t25670[] = {TX(1397)}; invoke(t25669, NM(20), SITE(16808), t25670, uint32_t(1)); }); }); ({ const Value t25672[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t25671, NM(16), SITE(16809), t25672, uint32_t(1)); }); })); Value a2_15450 = element(t25673, 0.0); Value rim4_15451 = element(t25673, 1.0); Value disc_15452 = element(t25673, 2.0); Value hub2_15453 = element(t25673, 3.0); Value laced_15454 = ({ const Value t25674 = a2_15450; ({ const Value t25675[] = {TX(1407)}; invoke(t25674, NM(354), SITE(16810), t25675, uint32_t(1)); }); }); double n3_15455 = (truthy(laced_15454) ? num(element(({ const Value t25676 = a2_15450; ({ const Value t25677[] = {TX(197)}; invoke(t25676, NM(20), SITE(16811), t25677, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_15456 = construct(global(NM(369), SITE(16812)), nullptr, uint32_t(0)); Value hole5_15457 = construct(global(NM(369), SITE(16813)), nullptr, uint32_t(0)); const Value t25681 = listOf(({ const Value t25679 = ({ const Value t25678 = hub2_15453; truthy(t25678) ? t25678 : TX(1408); }); ({ const Value t25680[] = {TX(1)}; invoke(t25679, NM(20), SITE(16814), t25680, uint32_t(1)); }); })); Value hr_15458 = element(t25681, 0.0); Value t25682 = element(t25681, 1.0); if (t25682.undef()) t25682 = TX(1409); Value hm_15459 = t25682; Value p_15460 = construct(global(NM(369), SITE(16815)), nullptr, uint32_t(0)); Value q2_15461 = construct(global(NM(369), SITE(16816)), nullptr, uint32_t(0));
if (truthy(laced_15454)) {
{ double i_15463 = 0.0;
for (; (i_15463 < n3_15455); (i_15463 = (i_15463 + 1.0))) {
{
double t_15464 = (({ double t25684 = i_15463; (t25684 * G.TAU22_1284); }) / n3_15455); double g_15465 = ((Jmod(i_15463, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_15466 = 0.2; double b_15467 = (t_15464 + (g_15465 * 0.98));
(void)({ const Value t25685 = p_15460; ({ const Value t25686[] = {Value((h4_15466 * std::cos(b_15467))), Value((h4_15466 * std::sin(b_15467)))}; invoke(t25685, NM(166), SITE(16817), t25686, uint32_t(2)); }); });
(void)({ const Value t25687 = p_15460; ({ const Value t25688[] = {Value((0.95 * std::cos(t_15464))), Value((0.95 * std::sin(t_15464)))}; invoke(t25687, NM(165), SITE(16818), t25688, uint32_t(2)); }); });
if ((Jmod(i_15463, 4.0) == 0.0)) {
{
(void)({ const Value t25689 = q2_15461; ({ const Value t25690[] = {Value((0.1 * std::cos(t_15464))), Value((0.1 * std::sin(t_15464)))}; invoke(t25689, NM(166), SITE(16819), t25690, uint32_t(2)); }); });
(void)({ const Value t25691 = q2_15461; ({ const Value t25692[] = {Value((0.95 * std::cos(t_15464))), Value((0.95 * std::sin(t_15464)))}; invoke(t25691, NM(165), SITE(16820), t25692, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25693 = plate5_15456; ({ const Value t25694[] = {Value(1.0), Value(0.0)}; invoke(t25693, NM(166), SITE(16821), t25694, uint32_t(2)); }); });
(void)({ const Value t25695 = plate5_15456; ({ const Value t25696[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25695, NM(175), SITE(16822), t25696, uint32_t(5)); }); });
(void)({ const Value t25697 = plate5_15456; invoke(t25697, NM(164), SITE(16823), nullptr, uint32_t(0)); });
(void)f1581(plate5_15456, hole5_15457, element(({ const Value t25700 = ({ const Value t25698 = a2_15450; ({ const Value t25699[] = {Value(5.0)}; invoke(t25698, NM(211), SITE(16824), t25699, uint32_t(1)); }); }); ({ const Value t25701[] = {TX(488)}; invoke(t25700, NM(20), SITE(16825), t25701, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1581(p_15460, q2_15461, ({ const Value t25702 = a2_15450; ({ const Value t25703[] = {Value(5.0)}; invoke(t25702, NM(211), SITE(16826), t25703, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25704 = global(NM(50), SITE(16827)); ({ const Value t25705[] = {listed({p_15460, q2_15461, Value(0.0)}), made(SHAPE(304), {made(SHAPE(305), {laced_15454, Value(n3_15455), plate5_15456, ({ const Value t25707 = ({ const Value t25706[] = {rim4_15451}; call(global(NM(228), SITE(16828)), undefined, t25706, uint32_t(1)); }); truthy(t25707) ? t25707 : Value(1.6); }), element(({ const Value t25709 = ({ const Value t25708 = rim4_15451; truthy(t25708) ? t25708 : TX(2); }); ({ const Value t25710[] = {TX(1)}; invoke(t25709, NM(20), SITE(16829), t25710, uint32_t(1)); }); }), 1.0), (truthy(disc_15452) ? ({ const Value t25713 = ({ const Value t25711 = disc_15452; ({ const Value t25712[] = {TX(1)}; invoke(t25711, NM(20), SITE(16830), t25712, uint32_t(1)); }); }); ({ const Value t25714[] = {global(NM(1043), SITE(16831))}; invoke(t25713, NM(16), SITE(16832), t25714, uint32_t(1)); }); }) : null), Value(num(hr_15458)), hm_15459})})}; invoke(t25704, NM(427), SITE(16833), t25705, uint32_t(2)); }); });
}
// function 44682
Value w1632(const Call& c) { (void)c;     Value w_15556 = c[0]; 
return f1603(get(w_15556, NM(22), SITE(16963)));
}
// crown3 44828
Value f1641(Value q2_15647, Value lit6_15592, Value ctx_15557, double W8_15582, Value lv_15570, double fin2_15572, double u_15583, Value base10_15585, Value P14_15574, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564) { 
for (Walk t26196(lit6_15592); t26196.next();) { Value l_15648 = t26196.now();
(void)({ double t26198 = (((W8_15582 * 0.5) + (equal(lv_15570, Value(2.0)) ? (1.1 + (0.3 * fin2_15572)) : 0.8)) / u_15583); Value t26199 = element(l_15648, 0.0); Value t26200 = element(l_15648, 1.0); Value t26201 = f1639(l_15648, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_15557, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564); f454(ctx_15557, q2_15647, t26198, t26199, t26200, t26201, ({ double t26197 = (num(base10_15585) * num(element(l_15648, 2.0))); (t26197 * (truthy(get(P14_15574, NM(1107), SITE(17268))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// lay3 44851
Value f1647(Value m3_15660, double f3_15661, Value ctx_15557, Value base10_15585, Value o_15562, Value P14_15574, Value sun_15579, Value lum2_15578) { Globals& G = *now_; 
(void)({ const Value t26233 = ctx_15557; invoke(t26233, NM(31), SITE(17285), nullptr, uint32_t(0)); });
(void)({ const Value t26234 = TX(1491); set(ctx_15557, NM(1108), t26234, SITE(17286)); t26234; });
(void)({ const Value t26235 = ctx_15557; ({ const Value t26236[] = {Value(1.0), Value((-1.0))}; invoke(t26235, NM(155), SITE(17287), t26236, uint32_t(2)); }); });
(void)({ const double t26237 = (num(base10_15585) * f3_15661); set(ctx_15557, NM(45), Value(t26237), SITE(17288)); t26237; });
(void)({ const Value t26238 = ctx_15557; ({ const Value t26239[] = {(truthy(({ const Value t26242 = get(o_15562, NM(1034), SITE(17292)); !truthy(t26242) ? t26242 : Value(!truthy(get(P14_15574, NM(1107), SITE(17293)))); })) ? ({ const Value t26240[] = {get(m3_15660, NM(315), SITE(17289)), ({ const Value t26241[] = {get(P14_15574, NM(128), SITE(17290)), TX(1492), Value(0.86)}; call(G.mix5_1316, undefined, t26241, uint32_t(3)); })}; call(G.tinted_1301, undefined, t26240, uint32_t(2)); }) : get(m3_15660, NM(315), SITE(17291))), get(m3_15660, NM(7), SITE(17294)), Value((-num(get(m3_15660, NM(8), SITE(17295))))), get(m3_15660, NM(4), SITE(17296)), get(m3_15660, NM(182), SITE(17297))}; invoke(t26238, NM(46), SITE(17298), t26239, uint32_t(5)); }); });
(void)({ const double t26246 = ({ double t26245 = ({ double t26244 = (num(base10_15585) * f3_15661); (t26244 * Jmin(1.0, (num(({ const Value t26243[] = {sun_15579}; call(G.lumOf_1328, undefined, t26243, uint32_t(1)); })) * 1.05))); }); (t26245 * (truthy(get(P14_15574, NM(1107), SITE(17299))) ? 0.45 : 1.0)); }); set(ctx_15557, NM(45), Value(t26246), SITE(17300)); t26246; });
(void)({ const Value t26247 = ctx_15557; ({ const Value t26248[] = {(truthy(({ const Value t26253 = ({ const Value t26252 = ({ const Value t26251 = get(o_15562, NM(1034), SITE(17304)); !truthy(t26251) ? t26251 : Value(less(lum2_15578, Value(0.06), 3)); }); !truthy(t26252) ? t26252 : Value(less(lum2_15578, Value(0.8), 0)); }); !truthy(t26253) ? t26253 : Value(!truthy(get(P14_15574, NM(1041), SITE(17305)))); })) ? ({ const Value t26249[] = {get(m3_15660, NM(271), SITE(17301)), ({ const Value t26250[] = {get(P14_15574, NM(128), SITE(17302))}; call(G.vivid_1326, undefined, t26250, uint32_t(1)); })}; call(G.tinted_1301, undefined, t26249, uint32_t(2)); }) : get(m3_15660, NM(271), SITE(17303))), get(m3_15660, NM(7), SITE(17306)), Value((-num(get(m3_15660, NM(8), SITE(17307))))), get(m3_15660, NM(4), SITE(17308)), get(m3_15660, NM(182), SITE(17309))}; invoke(t26247, NM(46), SITE(17310), t26248, uint32_t(5)); }); });
if (truthy(get(m3_15660, NM(1026), SITE(17311)))) {
(void)({ const Value t26254 = ctx_15557; ({ const Value t26255[] = {get(m3_15660, NM(1026), SITE(17312)), get(m3_15660, NM(7), SITE(17313)), Value((-num(get(m3_15660, NM(8), SITE(17314))))), get(m3_15660, NM(4), SITE(17315)), get(m3_15660, NM(182), SITE(17316))}; invoke(t26254, NM(46), SITE(17317), t26255, uint32_t(5)); }); });
}
(void)({ const Value t26256 = ctx_15557; invoke(t26256, NM(38), SITE(17318), nullptr, uint32_t(0)); });
return undefined;
}
// grade 45222
Value f1667(double r0_15775, double r12_15776, Value L3_15777, Value ctx_15557, Value tone3_15575) { 
Value g_15778 = ({ const Value t26731 = ctx_15557; ({ const Value t26732[] = {Value(0.0), Value(0.0), Value(r0_15775), Value(0.0), Value(0.0), Value(r12_15776)}; invoke(t26731, NM(42), SITE(17709), t26732, uint32_t(6)); }); });
for (Walk t26733(L3_15777); t26733.next();) { const Value t26734 = listOf(t26733.now()); Value t_15779 = element(t26734, 0.0); Value h4_15780 = element(t26734, 1.0);
(void)({ const Value t26735 = g_15778; ({ const Value t26736[] = {t_15779, ({ const Value t26737[] = {h4_15780}; call(tone3_15575, undefined, t26737, uint32_t(1)); })}; invoke(t26735, NM(43), SITE(17710), t26736, uint32_t(2)); }); });
}
return g_15778;
}
// drawOut 52281
Value f1787(Value x_17114, Value place9_17115, Value X_17116, Value Y_17117, Value k_17118, Value o_17119) { Globals& G = *now_; if (missing(o_17119)) o_17119 = Value(object()); 
Value q2_17120 = element(G.OUT2_1580, place9_17115);
if (!truthy(q2_17120)) {
return undefined;
}
if (!truthy(G.W2_1582)) {
{
(void)call(G.fetchOut_1584, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17121 = element(G.ART_1313, place9_17115);
(void)({ const Value t29605 = x_17114; invoke(t29605, NM(31), SITE(19289), nullptr, uint32_t(0)); });
if (less(get(o_17119, NM(114), SITE(19290)), Value(0.0), 0)) {
{
(void)({ const Value t29606 = x_17114; ({ const Value t29607[] = {X_17116, Value(0.0)}; invoke(t29606, NM(180), SITE(19291), t29607, uint32_t(2)); }); });
(void)({ const Value t29608 = x_17114; ({ const Value t29609[] = {Value((-1.0)), Value(1.0)}; invoke(t29608, NM(155), SITE(19292), t29609, uint32_t(2)); }); });
(void)({ const Value t29610 = x_17114; ({ const Value t29611[] = {Value((-num(X_17116))), Value(0.0)}; invoke(t29610, NM(180), SITE(19293), t29611, uint32_t(2)); }); });
}
}
(void)({ const Value t29614 = ({ const Value t29612 = G.W2_1582; ({ const Value t29613[] = {x_17114, k_17118}; invoke(t29612, NM(1277), SITE(19294), t29613, uint32_t(2)); }); }); ({ const Value t29615[] = {X_17116, Y_17117, Value(function(w1788, "", 1, {q2_17120, A3_17121, o_17119}, 2))}; invoke(t29614, NM(53), SITE(19295), t29615, uint32_t(3)); }); });
(void)({ const Value t29616 = x_17114; invoke(t29616, NM(38), SITE(19296), nullptr, uint32_t(0)); });
return undefined;
}
// groundwork 52572
Value f1820(Value K_17352, double n3_17353, Value z_17354, Value z2_17355, Value o_17356) { Globals& G = *now_; 
const Value t30051 = K_17352; needObject(t30051); Value c2_17357 = get(t30051, NM(128), SITE(19470)); Value css12_17358 = get(t30051, NM(233), SITE(19471)); Value mixc16_17359 = get(t30051, NM(234), SITE(19472)); Value L3_17360 = get(t30051, NM(171), SITE(19473)); Value PX_17361 = get(t30051, NM(296), SITE(19474)); Value PY_17362 = get(t30051, NM(297), SITE(19475)); Value world_17363 = get(t30051, NM(119), SITE(19476)); Value land_17364 = get(t30051, NM(78), SITE(19477)); Value white2_17365 = get(t30051, NM(332), SITE(19478)); Value f3_17366 = get(t30051, NM(181), SITE(19479)); Value dz_17367 = get(t30051, NM(285), SITE(19480)); Value s2_17368 = get(t30051, NM(77), SITE(19481)); Value box10_17369 = get(t30051, NM(82), SITE(19482)); Value right_17370 = get(t30051, NM(300), SITE(19483)); Value RG_17371 = get(t30051, NM(372), SITE(19484)); Value frost_17372 = get(t30051, NM(281), SITE(19485)); Value dry6_17373 = get(t30051, NM(350), SITE(19486)); Value smear_17374 = get(t30051, NM(370), SITE(19487)); Value tone3_17375 = get(t30051, NM(284), SITE(19488)); Value airy2_17376 = get(t30051, NM(292), SITE(19489)); Value BLACK22_17377 = get(t30051, NM(1024), SITE(19490)); Value seaNow_17378 = get(t30051, NM(1283), SITE(19491)); Value rill_17379 = get(o_17356, NM(1284), SITE(19492)); Value G16_17380 = element(G.CELL8_1594, n3_17353); Value sd_17381 = get(world_17363, NM(106), SITE(19493));
if ((!truthy(G16_17380) || !truthy(z2_17355))) {
return undefined;
}
double m3_17382 = (num(f3_17366) / num(add(z_17354, dz_17367))); double blur3_17383 = (num(smear_17374) * m3_17382); double crisp_17384 = (1.0 - num(({ const Value t30052[] = {Value(((blur3_17383 - 2.0) / 12.0))}; call(G.clamp4_220, undefined, t30052, uint32_t(1)); })));
if (((crisp_17384 < 0.04) || less(white2_17365, Value(0.55), 1))) {
return undefined;
}
double clear2_17385 = ({ double t30055 = ((1.0 - num(({ const Value t30053[] = {white2_17365, Value(0.15), Value(0.55)}; call(G.ease1_1596, undefined, t30053, uint32_t(3)); }))) * crisp_17384); (t30055 * (1.0 - num(({ const Value t30054[] = {z_17354}; call(airy2_17376, undefined, t30054, uint32_t(1)); })))); }); double a2_17386 = (std::floor(((num(s2_17368) - (({ Value t30056 = get(o_17356, NM(1187), SITE(19494)); (num(t30056) - num(get(box10_17369, NM(7), SITE(19495)))); }) / m3_17382)) / num(G16_17380))) - 2.0); double b_17387 = (std::ceil((num(add(s2_17368, Value(((num(right_17370) - num(get(o_17356, NM(1187), SITE(19496)))) / m3_17382)))) / num(G16_17380))) + 1.0); Value at14_17388 = ({ const Value t30058 = ({ const Value t30061 = land_17364; Value t30060 = get(t30061, NM(1285), SITE(19497)); if (!truthy(t30060)) { t30060 = Value(array()); set(t30061, NM(1285), t30060, SITE(19498)); } t30060; }); const Value t30059 = Value(n3_17353); Value t30057 = element(t30058, t30059); if (!truthy(t30057)) { t30057 = made(SHAPE(334), {({ const Value t30063 = ({ const Value t30062[] = {Value(512.0)}; construct(global(NM(1286), SITE(19499)), t30062, uint32_t(1)); }); ({ const Value t30064[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30063, NM(161), SITE(19500), t30064, uint32_t(1)); }); }), Value(array())}); put(t30058, t30059, t30057); } t30057; });

Value l_17390 = Value(array());
{ double i_17418 = a2_17386;
for (; (i_17418 <= b_17387); (i_17418 = (i_17418 + 1.0))) {
{
double q2_17419 = double(i32(i_17418) & i32(511.0));
if (({ Value t30066 = element(get(at14_17388, NM(110), SITE(19501)), q2_17419); !equal(t30066, Value(i_17418)); })) {
{
(void)({ Value t30068 = get(at14_17388, NM(110), SITE(19502)); ({ const double t30067 = i_17418; put(t30068, Value(q2_17419), Value(t30067)); t30067; }); });
(void)({ Value t30070 = get(at14_17388, NM(167), SITE(19503)); ({ const Value t30069 = f1821(i_17418, sd_17381, n3_17353, G16_17380, world_17363, RG_17371, z_17354, z2_17355, land_17364, seaNow_17378, rill_17379); put(t30070, Value(q2_17419), t30069); t30069; }); });
}
}
Value p_17420 = element(get(at14_17388, NM(167), SITE(19504)), q2_17419);
if (!truthy(p_17420)) {
continue;
}
Value y_17421 = ({ const Value t30071[] = {({ const Value t30072[] = {element(get(p_17420, NM(200), SITE(19505)), 0.0), z_17354}; call(PY_17362, undefined, t30072, uint32_t(2)); }), ({ const Value t30073[] = {element(get(p_17420, NM(200), SITE(19506)), 1.0), z2_17355}; call(PY_17362, undefined, t30073, uint32_t(2)); }), get(p_17420, NM(853), SITE(19507))}; call(G.mix3_221, undefined, t30071, uint32_t(3)); }); Value x_17422 = ({ const Value t30074[] = {get(p_17420, NM(83), SITE(19508)), get(p_17420, NM(1287), SITE(19509))}; call(PX_17361, undefined, t30074, uint32_t(2)); });
double open11_17423 = (({ Value t30077 = ({ const Value t30075[] = {element(get(p_17420, NM(200), SITE(19510)), 1.0), z2_17355}; call(PY_17362, undefined, t30075, uint32_t(2)); }); (num(t30077) - num(({ const Value t30076[] = {element(get(p_17420, NM(200), SITE(19511)), 0.0), z_17354}; call(PY_17362, undefined, t30076, uint32_t(2)); }))); }) - 1.0); double k_17424 = (num(f3_17366) / num(add(get(p_17420, NM(1287), SITE(19512)), dz_17367)));
if ((less(y_17421, add(get(K_17352, NM(294), SITE(19513)), Value(4.0)), 1) || (open11_17423 < 0.0))) {
continue;
}
(void)({ const Value t30078 = l_17390; ({ const Value t30079[] = {listed({p_17420, x_17422, y_17421, Value((k_17424 * Jmin(1.0, (open11_17423 / (1.2 * k_17424))))), Value(k_17424)})}; invoke(t30078, NM(2), SITE(19514), t30079, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_17390, SITE(19515)))) {
return undefined;
}
Value ground5_17391 = get(o_17356, NM(364), SITE(19516)); double day17_17392 = (0.35 + (0.65 * num(get(L3_17360, NM(263), SITE(19517))))); Value dark5_17393 = ({ const Value t30080[] = {ground5_17391, BLACK22_17377, Value(0.5)}; call(mixc16_17359, undefined, t30080, uint32_t(3)); }); Value pale2_17394 = ({ const Value t30081[] = {ground5_17391, ({ const Value t30082 = L3_17360; ({ const Value t30083[] = {get(o_17356, NM(32), SITE(19518))}; invoke(t30082, NM(204), SITE(19519), t30083, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_17359, undefined, t30081, uint32_t(3)); });
for (Walk t30084(listed({Value(0.0), Value(1.0)})); t30084.next();) { Value side7_17429 = t30084.now();
(void)({ Value t30085 = (truthy(side7_17429) ? pale2_17394 : dark5_17393); double t30086 = (((truthy(side7_17429) ? 0.2 : 0.17) * clear2_17385) * day17_17392); f1823(t30085, t30086, Value(function(w1824, "", 5, {side7_17429, PY_17362, z_17354, z2_17355, box10_17369, right_17370, c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
}
Value soil_17396 = ({ const Value t30087[] = {get(o_17356, NM(1288), SITE(19520)), ground5_17391, Value(0.3)}; call(mixc16_17359, undefined, t30087, uint32_t(3)); });
(void)({ Value t30089 = ({ const Value t30088[] = {soil_17396, BLACK22_17377, Value(0.4)}; call(mixc16_17359, undefined, t30088, uint32_t(3)); }); f1823(t30089, ((0.5 * clear2_17385) * day17_17392), Value(function(w1827, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
(void)f1823(soil_17396, (0.75 * clear2_17385), Value(function(w1828, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354);

(void)({ Value t30091 = ({ const Value t30090[] = {get(o_17356, NM(339), SITE(19521)), BLACK22_17377, Value(0.28)}; call(mixc16_17359, undefined, t30090, uint32_t(3)); }); f1823(t30091, (0.85 * clear2_17385), Value(function(w1830, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
(void)({ Value t30095 = ({ const Value t30092[] = {get(o_17356, NM(339), SITE(19522)), ({ const Value t30093 = L3_17360; ({ const Value t30094[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t30093, NM(204), SITE(19523), t30094, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_17359, undefined, t30092, uint32_t(3)); }); f1823(t30095, ((0.7 * clear2_17385) * day17_17392), Value(function(w1831, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });

if (less(z_17354, Value(300.0), 0)) {
{
(void)({ Value t30097 = ({ const Value t30096[] = {get(o_17356, NM(851), SITE(19524)), BLACK22_17377, Value(0.34)}; call(mixc16_17359, undefined, t30096, uint32_t(3)); }); f1823(t30097, (0.7 * clear2_17385), Value(function(w1833, "", 4, {o_17356, c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
(void)({ Value t30101 = ({ const Value t30098[] = {get(o_17356, NM(851), SITE(19525)), ({ const Value t30099 = L3_17360; ({ const Value t30100[] = {get(o_17356, NM(32), SITE(19526))}; invoke(t30099, NM(204), SITE(19527), t30100, uint32_t(1)); }); }), Value(0.25)}; call(mixc16_17359, undefined, t30098, uint32_t(3)); }); f1823(t30101, ((0.75 * clear2_17385) * day17_17392), Value(function(w1834, "", 4, {o_17356, c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
}
}
if (truthy(({ const Value t30103 = ({ const bool t30102 = less(z_17354, Value(160.0), 0); !t30102 ? Value(t30102) : get(o_17356, NM(1289), SITE(19528)); }); !truthy(t30103) ? t30103 : Value(less(get(L3_17360, NM(263), SITE(19529)), Value(0.1), 1)); }))) {
{ Box* q2_17498 = box(Value(0.0));
for (bool t30104 = false;; t30104 = true) { if (t30104) { q2_17498 = box(q2_17498->v); (q2_17498->v = Value((num(q2_17498->v) + 1.0)));
 } if (!({ Value t30105 = q2_17498->v; less(t30105, lengthOf(get(o_17356, NM(1289), SITE(19530)), SITE(19531)), 0); })) break;
(void)({ Value t30109 = ({ const Value t30106 = L3_17360; ({ const Value t30107[] = {({ Value t30108 = get(o_17356, NM(1289), SITE(19532)); element(t30108, q2_17498->v); })}; invoke(t30106, NM(267), SITE(19533), t30107, uint32_t(1)); }); }); double t30110 = ((0.85 * clear2_17385) * num(get(L3_17360, NM(263), SITE(19534)))); f1823(t30109, t30110, Value(function(w1835, "", 4, {o_17356, Value(reinterpret_cast<uint64_t>(q2_17498), 0), c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
} }
}
return undefined;
}
// function 53223
Value w1900(const Call& c) { (void)c;   const Value blind_17754 = c.fn->held_()[0]; const Value K0_17834 = c.fn->held_()[1]; const Value S37_17734 = c.fn->held_()[2];  Value q2_17842 = c[0]; Value i_17843 = c[1]; 
return ({ const bool t30812 = (f1897(q2_17842, K0_17834, S37_17734) && !f1895(q2_17842)); !t30812 ? Value(t30812) : element(blind_17754, i_17843); });
}
// tab 53625
Value f1936(Value T4_18158, double n3_18159, double m3_18160, Value el2_18037, Value wa_18061) { Globals& G = *now_; 
Value at14_18161 = ({ const Value t31591[] = {G.SE_1617, el2_18037, G.W4_1640}; call(G.near4_1639, undefined, t31591, uint32_t(3)); }); Value o_18162 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_18163 = 0.0;
for (; (a2_18163 < 3.0); (a2_18163 = (a2_18163 + 1.0))) {
if (less(element(wa_18061, a2_18163), Value(0.001), 1)) {
{ double k_18164 = 0.0;
for (; (k_18164 < 4.0); (k_18164 = (k_18164 + 1.0))) {
{
double g_18165 = ({ Value t31595 = ({ Value t31594 = G.W4_1640; element(t31594, k_18164); }); (num(t31595) * num(element(wa_18061, a2_18163))); });
if (truthy(g_18165)) {
{
double j_18166 = (((({ double t31597 = (num(add(Value(({ double t31596 = a2_18163; (t31596 * num(G.NS_1629)); })), at14_18161)) - 1.0); (t31597 + k_18164); }) * n3_18159) + m3_18160) * 3.0);
(void)({ const Value t31598 = o_18162; const Value t31599 = Value(0.0); const Value t31600 = element(t31598, t31599); const Value t31601 = add(t31600, Value((g_18165 * num(element(T4_18158, j_18166))))); put(t31598, t31599, t31601); t31601; });
(void)({ const Value t31602 = o_18162; const Value t31603 = Value(1.0); const Value t31604 = element(t31602, t31603); const Value t31605 = add(t31604, Value((g_18165 * num(element(T4_18158, (j_18166 + 1.0)))))); put(t31602, t31603, t31605); t31605; });
(void)({ const Value t31606 = o_18162; const Value t31607 = Value(2.0); const Value t31608 = element(t31606, t31607); const Value t31609 = add(t31608, Value((g_18165 * num(element(T4_18158, (j_18166 + 2.0)))))); put(t31606, t31607, t31609); t31609; });
}
}
}
} }
}
} }
return o_18162;
}
// all6 56496
Value f2043(double most_19423, Box* c2_18567, Value l_19419, Value draw4_19420) { 
(void)({ const Value t34957 = c2_18567->v; invoke(t34957, NM(159), SITE(22507), nullptr, uint32_t(0)); });
{ double i_19424 = 0.0;
for (; ({ double t34959 = i_19424; less(Value(t34959), lengthOf(l_19419, SITE(22508)), 0); }); (void)(i_19424 = (i_19424 + 5.0))) {
if (less(element(l_19419, (i_19424 + 3.0)), Value(most_19423), 2)) {
(void)({ const Value t34960[] = {Value(i_19424)}; call(draw4_19420, undefined, t34960, uint32_t(1)); });
}
} }
return undefined;
}
// sag 57045
Value f2075(Value A4_19691, Value B13_19692, double d_19693, double u_19694, double m3_19562) { 
double q2_19695 = (1.0 - u_19694); double e_19696 = ((num(({ Value t35841 = element(A4_19691, 1.0); add(t35841, element(B13_19692, 1.0)); })) / 2.0) + (d_19693 * m3_19562));
return listed({({ Value t35843 = element(A4_19691, 0.0); add(t35843, Value((({ Value t35842 = element(B13_19692, 0.0); (num(t35842) - num(element(A4_19691, 0.0))); }) * u_19694))); }), Value(({ double t35844 = (((q2_19695 * q2_19695) * num(element(A4_19691, 1.0))) + (((2.0 * q2_19695) * u_19694) * e_19696)); (t35844 + ((u_19694 * u_19694) * num(element(B13_19692, 1.0)))); }))});
}
// zf 57817
Value f2125(Value X_20031, Value world_18569) { Globals& G = *now_; 
Value q2_20032 = ({ const Value t36738 = world_18569; ({ const Value t36739[] = {X_20031}; invoke(t36738, NM(116), SITE(23540), t36739, uint32_t(1)); }); });
return ({ Value t36742 = ({ const Value t36740[] = {q2_20032}; call(G.farOf_238, undefined, t36740, uint32_t(1)); }); add(t36742, ({ const Value t36741[] = {q2_20032, Value((-1.0))}; call(G.railOff_981, undefined, t36741, uint32_t(2)); })); });
}
Value w2125(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; return Value(f2125(c[0], world_18569)); }
// bays2 57878
Value f2134(Box* inTunnel_18683, Box* land_18585, Box* X02_18701, Box* X12_18702, Box* along3_18778, Box* c2_18567, Box* PX_18603, Box* PY_18604, Value world_18569, Box* frost_18656, Value asphalt_18780, Box* L3_18624, Box* ground5_18659, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
if (truthy(inTunnel_18683->v)) {
return undefined;
}
for (Walk t36831(({ const Value t36832 = get(land_18585->v, NM(84), SITE(23580)); ({ const Value t36833[] = {Value((num(X02_18701->v) - 10.0)), add(X12_18702->v, Value(10.0)), Value((-1.0))}; invoke(t36832, NM(1429), SITE(23581), t36833, uint32_t(3)); }); })); t36831.next();) { Value q2_20081 = t36831.now();
{
if (truthy(get(q2_20081, NM(99), SITE(23582)))) {
continue;
}
Value XS_20082 = ({ Value t36834 = get(q2_20081, NM(95), SITE(23583)); f2108(t36834, get(q2_20081, NM(96), SITE(23584)), Value(3.0)); });
(void)({ const Value t36835 = c2_18567->v; invoke(t36835, NM(159), SITE(23585), nullptr, uint32_t(0)); });
(void)({ const Value t36836 = XS_20082; ({ const Value t36837[] = {Value(function(w2137, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t36836, NM(21), SITE(23586), t36837, uint32_t(1)); }); });
{ double i_20089 = (num(lengthOf(XS_20082, SITE(23587))) - 1.0);
for (; (i_20089 >= 0.0); (i_20089 = (i_20089 - 1.0))) {
{
Value X_20090 = element(XS_20082, i_20089); double e_20091 = ({ double t36839 = f2135(X_20090, world_18569); (t36839 + f2136(X_20090, q2_20081)); });
(void)({ const Value t36840 = c2_18567->v; ({ const Value t36841[] = {f2216(X_20090, Value(e_20091), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t36842 = world_18569; ({ const Value t36843[] = {X_20090}; invoke(t36842, NM(40), SITE(23588), t36843, uint32_t(1)); }); }), Value(e_20091), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t36840, NM(165), SITE(23589), t36841, uint32_t(2)); }); });
}
} }
(void)({ const Value t36844 = c2_18567->v; invoke(t36844, NM(164), SITE(23590), nullptr, uint32_t(0)); });
(void)({ Value t36850 = c2_18567->v; ({ const Value t36849 = ({ const Value t36845[] = {f2232((truthy(get(q2_20081, NM(1387), SITE(23592))) ? asphalt_18780 : ({ const Value t36846[] = {({ const Value t36847 = L3_18624->v; ({ const Value t36848[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36847, NM(267), SITE(23591), t36848, uint32_t(1)); }); }), ground5_18659->v, Value(0.3)}; call(G.mixc2_1626, undefined, t36846, uint32_t(3)); })), Value(0.9), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t36845, uint32_t(1)); }); set(t36850, NM(25), t36849, SITE(23593)); t36849; }); });
(void)({ const Value t36851 = c2_18567->v; invoke(t36851, NM(161), SITE(23594), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 58043
Value f2155(double h0_20185, double h1_20186, Value col_20187, double al_20188, Box* c2_18567, double q2_20149, double ia_20147, double ib_20148, Box* PX_18603, double TZ2_20134, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)({ const Value t37172 = c2_18567->v; invoke(t37172, NM(159), SITE(23777), nullptr, uint32_t(0)); });
{ double i_20189 = 0.0;
for (; (i_20189 <= q2_20149); (i_20189 = (i_20189 + 1.0))) {
{
double X_20190 = (ia_20147 + (((ib_20148 - ia_20147) * i_20189) / q2_20149));
(void)({ const Value t37174 = c2_18567->v; ({ const Value t37175[] = {f2216(Value(X_20190), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(f2154(Value(X_20190), world_18569), Value(h1_20186)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37174, NM(165), SITE(23778), t37175, uint32_t(2)); }); });
}
} }
{ double i_20191 = q2_20149;
for (; (i_20191 >= 0.0); (i_20191 = (i_20191 - 1.0))) {
{
double X_20192 = (ia_20147 + (((ib_20148 - ia_20147) * i_20191) / q2_20149));
(void)({ const Value t37177 = c2_18567->v; ({ const Value t37178[] = {f2216(Value(X_20192), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(f2154(Value(X_20192), world_18569), Value(h0_20185)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37177, NM(165), SITE(23779), t37178, uint32_t(2)); }); });
}
} }
(void)({ const Value t37179 = c2_18567->v; invoke(t37179, NM(164), SITE(23780), nullptr, uint32_t(0)); });
(void)({ Value t37182 = c2_18567->v; ({ const Value t37181 = ({ const Value t37180[] = {col_20187, Value(al_20188)}; call(G.css2_1625, undefined, t37180, uint32_t(2)); }); set(t37182, NM(25), t37181, SITE(23781)); t37181; }); });
(void)({ const Value t37183 = c2_18567->v; invoke(t37183, NM(161), SITE(23782), nullptr, uint32_t(0)); });
return undefined;
}
// airy2 55010
double f2234(Value z_20737, Value st4_18570, Box* here3_18595) { 
return (truthy(get(st4_18570, NM(1342), SITE(24587))) ? 0.0 : (1.0 - std::exp(({ double t38541 = ((-3.912) * num(z_20737)); (t38541 / num(get(here3_18595->v, NM(184), SITE(24586)))); }))));
}
Value w2234(const Call& c) { (void)c; const Value st4_18570 = c.fn->held_()[0]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2234(c[0], st4_18570, here3_18595)); }
// Y 59078
double f2337(Value m3_21279, double base10_21245, Box* lo_21240, double span7_21244, Value h4_21227, Value air_21242) { 
return ((base10_21245 - 2.0) - ({ double t39318 = ((num(m3_21279) - num(lo_21240->v)) / span7_21244); (t39318 * (num(h4_21227) - (truthy(air_21242) ? 29.0 : 45.0))); }));
}
// h4 60285
Value f2367(double n3_21404, Value i_21355, Box* j_21392) { Globals& G = *now_; 
return ({ const Value t39580[] = {get(i_21355, NM(106), SITE(25336)), j_21392->v, Value(n3_21404)}; call(G.hash_224, undefined, t39580, uint32_t(3)); });
}
// function 64145
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22170 = c.fn->held_()[0]; const Value x02_22166 = c.fn->held_()[1]; const Value SP_22168 = c.fn->held_()[2]; const Value Y_22169 = c.fn->held_()[3]; const Value d_22177 = c.fn->held_()[4]; const Value sd_22173 = c.fn->held_()[5]; const Value i0_22164 = c.fn->held_()[6]; const double m3_22174 = num(c.fn->held_()[7]); const Value z_22163 = c.fn->held_()[8];  Value a2_22182 = c[0]; Value b_22183 = c[1]; 
{ Value e_22184 = a2_22182;
for (; less(e_22184, b_22183, 2); (e_22184 = Value((num(e_22184) + 1.0)))) {
(void)({ const Value t41100 = c2_22170; const Value t41101 = element(t41100, (equal(e_22184, a2_22182) ? TX(103) : TX(102))); ({ const Value t41102[] = {add(x02_22166, Value((num(e_22184) * num(SP_22168)))), Value(({ double t41106 = ({ Value t41105 = element(Y_22169, e_22184); (num(t41105) - (({ double t41104 = Jmin(1.0, (num(element(d_22177, e_22184)) * 5.0)); (t41104 * (3.0 + (7.0 * num(({ const Value t41103[] = {sd_22173, Value(1816.0), add(i0_22164, e_22184)}; call(G.hash_224, undefined, t41103, uint32_t(3)); }))))); }) * m3_22174)); }); (t41106 + (((Jmin(1.0, num(element(d_22177, e_22184))) * num(z_22163)) * 0.02) * m3_22174)); }))}; call(t41101, t41100, t41102, uint32_t(2)); }); });
} }
{ Value e_22185 = b_22183;
for (; less(e_22185, a2_22182, 3); (e_22185 = Value((num(e_22185) - 1.0)))) {
(void)({ const Value t41108 = c2_22170; ({ const Value t41109[] = {add(x02_22166, Value((num(e_22185) * num(SP_22168)))), ({ Value t41110 = element(Y_22169, e_22185); add(t41110, Value((((Jmin(1.0, (num(element(d_22177, e_22185)) * 2.2)) * num(z_22163)) * 0.085) * m3_22174))); })}; invoke(t41108, NM(165), SITE(26301), t41109, uint32_t(2)); }); });
} }
(void)({ const Value t41111 = c2_22170; invoke(t41111, NM(164), SITE(26302), nullptr, uint32_t(0)); });
return undefined;
}
// function 64180
Value w2483(const Call& c) { (void)c;   Box* e_22234 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_22242 = c[0]; 
return Value((num(v_22242) * (1.0 - (0.05 * num(e_22234->v)))));
}
// function 64563
Value w2520(const Call& c) { (void)c;   const double w_22437 = num(c.fn->held_()[0]); const double h4_22436 = num(c.fn->held_()[1]); const Value K3_22440 = c.fn->held_()[2];  Value e_22442 = c[0]; 
return listed({Value((((10.0 - (w_22437 / 2.0)) + 0.5) + (num(e_22442) * 1.07))), Value((h4_22436 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_22440, NM(123), SITE(26647))) * 2.0) - num(e_22442))))))});
}
// sunshade 72187
Value w2671(const Call& c) { (void)c;     Value S37_23524 = c[0]; Value x_23525 = c[1]; Value col_23526 = c[2]; Value t44033 = c[3]; if (t44033.undef()) t44033 = Value(object()); const Value t44034 = t44033; needObject(t44034); Value t44035 = get(t44034, NM(182), SITE(28093)); if (t44035.undef()) t44035 = Value(2.35); Value h4_23527 = t44035; Value t44036 = get(t44034, NM(4), SITE(28094)); if (t44036.undef()) t44036 = Value(1.35); Value w_23528 = t44036; Value two7_23529 = get(t44034, NM(497), SITE(28095)); 
const Value t44037 = S37_23524; needObject(t44037); Value P14_23530 = get(t44037, NM(633), SITE(28096)); Value mat5_23531 = get(t44037, NM(240), SITE(28097));
(void)({ const Value t44038 = P14_23530; ({ const Value t44039[] = {listed({listed({listed({x_23525, Value(0.0)}), listed({x_23525, h4_23527})})}), get(S37_23524, NM(239), SITE(28098)), Value(1.3)}; invoke(t44038, NM(246), SITE(28099), t44039, uint32_t(3)); }); });
Value e_23532 = listed({listed({Value((num(x_23525) - num(w_23528))), Value((num(h4_23527) - 0.52))}), listed({Value((num(x_23525) - (num(w_23528) * 0.62))), Value((num(h4_23527) - 0.12))}), listed({x_23525, add(h4_23527, Value(0.1))}), listed({add(x_23525, Value((num(w_23528) * 0.62))), Value((num(h4_23527) - 0.12))}), listed({add(x_23525, w_23528), Value((num(h4_23527) - 0.52))}), listed({add(x_23525, Value((num(w_23528) * 0.5))), Value((num(h4_23527) - 0.44))}), listed({x_23525, Value((num(h4_23527) - 0.54))}), listed({Value((num(x_23525) - (num(w_23528) * 0.5))), Value((num(h4_23527) - 0.44))})});
(void)({ const Value t44040 = P14_23530; ({ const Value t44041[] = {e_23532, ({ const Value t44042[] = {col_23526}; call(mat5_23531, undefined, t44042, uint32_t(1)); })}; invoke(t44040, NM(245), SITE(28100), t44041, uint32_t(2)); }); });
if (truthy(two7_23529)) {
(void)({ const Value t44043 = P14_23530; ({ const Value t44044[] = {listed({listed({Value((num(x_23525) - (num(w_23528) * 0.34))), Value((num(h4_23527) - 0.48))}), listed({Value((num(x_23525) - (num(w_23528) * 0.2))), Value((num(h4_23527) - 0.02))}), listed({x_23525, add(h4_23527, Value(0.1))}), listed({add(x_23525, Value((num(w_23528) * 0.2))), Value((num(h4_23527) - 0.02))}), listed({add(x_23525, Value((num(w_23528) * 0.34))), Value((num(h4_23527) - 0.48))}), listed({x_23525, Value((num(h4_23527) - 0.54))})}), ({ const Value t44045[] = {two7_23529}; call(mat5_23531, undefined, t44045, uint32_t(1)); }), Value(false)}; invoke(t44043, NM(245), SITE(28101), t44044, uint32_t(3)); }); });
}
return undefined;
}
// function 72247
Value w2681(const Call& c) { (void)c;   const Value n3_23612 = c.fn->held_()[0];  Value q2_23622 = c[0]; 
return ({ const double t44170 = Jmod(num(n3_23612), num(q2_23622)); truthy(t44170) ? Value(t44170) : Value(equal(q2_23622, Value(1.0))); });
}
// function 72692
Value w2690(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value __23667 = c[0]; Value e_23668 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_23632, Value(0.8))) * num(e_23668)) / 17.0))), Value(2.72)}), listed({Value(((num(w_23632) * num(e_23668)) / 17.0)), Value(3.28)})});
}
// lo 73115
Value f2703(double X_23741, Value PY_23725, Value land_23723, Value n3_23710, Value K_23709, double dx2_23731, Value z2_23728) { 
return ({ const Value t44487[] = {({ Value t44491 = get(({ Value t44488 = get(land_23723, NM(611), SITE(28380)); element(t44488, add(n3_23710, Value(1.0))); }), NM(182), SITE(28381)); element(t44491, ({ const Value t44489 = land_23723; ({ const Value t44490[] = {add(n3_23710, Value(1.0)), get(K_23709, NM(181), SITE(28382)), Value(Jround((X_23741 / dx2_23731)))}; invoke(t44489, NM(1380), SITE(28383), t44490, uint32_t(3)); }); })); }), z2_23728}; call(PY_23725, undefined, t44487, uint32_t(2)); });
}
// r 75039
Value f2767(double n3_24276, double id_24267) { Globals& G = *now_; 
return ({ const Value t45675[] = {Value(id_24267), Value(n3_24276), Value(91.0)}; call(G.hash_224, undefined, t45675, uint32_t(3)); });
}
// fronts9 77661
Value f2878(Value K_25298) { Globals& G = *now_; 
Value t_25299 = ({ const Value t47818 = get(K_25298, NM(197), SITE(30193)); ({ const Value t47819[] = {Value(function(w2879, "", 1, {K_25298}, 2))}; invoke(t47818, NM(355), SITE(30194), t47819, uint32_t(1)); }); }); Value look7_25300 = ({ const Value t47823 = t_25299; !truthy(t47823) ? t47823 : get(get(({ const Value t47820 = get(K_25298, NM(119), SITE(30195)); ({ const Value t47821[] = {Value((num(({ Value t47822 = get(t_25299, NM(77), SITE(30196)); add(t47822, get(t_25299, NM(75), SITE(30197))); })) / 2.0))}; invoke(t47820, NM(87), SITE(30198), t47821, uint32_t(1)); }); }), NM(90), SITE(30199)), NM(91), SITE(30200)); });
if (equal(look7_25300, TX(2039))) {
(void)f2869(K_25298, 7.4, G.medinahouse_6303, 0.95, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(2040))) {
(void)f2869(K_25298, 8.2, G.coralhouse_6304, 0.94, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(156))) {
(void)f2869(K_25298, 25.0, G.cityblock_6305, 0.97, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(1981))) {
(void)f2869(K_25298, 10.4, G.bazaar_6265, 0.97, G.ROOM6_2370);
} else {
if (equal(look7_25300, TX(1982))) {
(void)f2869(K_25298, 8.6, G.clayhouse_6307, 0.95, G.ROOM6_2370);
} else {
(void)({ const Value t47824 = G.view4_2195; ({ const Value t47825[] = {K_25298}; invoke(t47824, NM(1367), SITE(30201), t47825, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2878(const Call& c) { (void)c;  return Value(f2878(c[0])); }
// bayblock 84065
Value f2963(Value K_26139, Value P14_26140, Value r_26141, Value mat5_26142, Value i_26143, Value W8_26144, Value X_26145) { Globals& G = *now_; 
const Value t49417 = K_26139; needObject(t49417); Value L3_26146 = get(t49417, NM(171), SITE(31176)); Value walls2_26147 = ({ const Value t49421 = ({ const Value t49418[] = {get(K_26139, NM(119), SITE(31177)), ({ const Value t49420 = ({ const Value t49419[] = {K_26139, X_26145}; call(G.townAt_367, undefined, t49419, uint32_t(2)); }); truthy(t49420) ? t49420 : made(SHAPE(452), {Value(0.0), Value(100000.0)}); }), W8_26144, Value(2.0), Value(5.0)}; call(G.once_366, undefined, t49418, uint32_t(5)); }); ({ const Value t49422[] = {i_26143}; invoke(t49421, NM(357), SITE(31178), t49422, uint32_t(1)); }); }); Value u_26148 = (less(walls2_26147, Value(0.0), 3) ? Value(0.8) : ({ const Value t49423[] = {Value(1.0)}; call(r_26141, undefined, t49423, uint32_t(1)); })); double w_26149 = (num(W8_26144) - 2.6); bool big3_26150 = less(get(P14_26140, NM(235), SITE(31179)), Value(3.0), 1);
if (less(u_26148, Value(0.34), 0)) {
{
double fl_26155 = (15.0 + double(i32((num(({ const Value t49424[] = {Value(2.0)}; call(r_26141, undefined, t49424, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_26156 = 10.0; double h4_26157 = (fl_26155 * 3.2); Value wall4_26158 = ({ const Value t49425[] = {({ Value t49428 = G.PASTEL_2469; element(t49428, ({ Value t49427 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t49427, double(i32((num(({ const Value t49426[] = {Value(3.0)}; call(r_26141, undefined, t49426, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_26142, undefined, t49425, uint32_t(1)); }); Value pale2_26159 = ({ const Value t49429[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49429, uint32_t(1)); }); double a2_26160 = 1.6; double ww_26161 = (w_26149 - 3.2); double n3_26162 = (3.0 + double(i32((num(({ const Value t49430[] = {Value(4.0)}; call(r_26141, undefined, t49430, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2964(y02_26156, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_26140, w_26149, mat5_26142, K_26139, L3_26146, i_26143);
(void)({ const Value t49431 = P14_26140; ({ const Value t49432[] = {Value(a2_26160), Value(y02_26156), Value(ww_26161), Value(h4_26157), wall4_26158}; invoke(t49431, NM(82), SITE(31180), t49432, uint32_t(5)); }); });
(void)({ const Value t49433 = P14_26140; ({ const Value t49434[] = {listed({listed({Value((a2_26160 + (ww_26161 * 0.86))), Value(y02_26156)}), listed({Value((a2_26160 + (ww_26161 * 0.86))), Value((y02_26156 + h4_26157))}), listed({Value((a2_26160 + ww_26161)), Value((y02_26156 + h4_26157))}), listed({Value((a2_26160 + ww_26161)), Value(y02_26156)})}), ({ const Value t49435[] = {K_26139, Value(0.1)}; call(G.dark2_2542, undefined, t49435, uint32_t(2)); }), Value(false)}; invoke(t49433, NM(245), SITE(31181), t49434, uint32_t(3)); }); });
(void)({ const Value t49436[] = {K_26139, P14_26140, Value((a2_26160 + 0.5)), Value(y02_26156), Value((ww_26161 - 1.0)), Value(h4_26157), Value((n3_26162 * 2.0)), Value(fl_26155), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_26143)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2549, undefined, t49436, uint32_t(12)); });
if ((big3_26150 || (h4_26157 > 0.0))) {
{
Value l_26163 = Value(array());
{ double e_26164 = 1.0;
for (; (e_26164 <= fl_26155); (e_26164 = (e_26164 + 1.0))) {
for (Walk t49438((less(({ const Value t49439[] = {Value(5.0)}; call(r_26141, undefined, t49439, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t49438.next();) { Value k_26165 = t49438.now();
{
double len2_26166 = (less(({ const Value t49440[] = {Value(5.0)}; call(r_26141, undefined, t49440, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t49441 = l_26163; ({ const Value t49442[] = {listed({listed({Value((a2_26160 + (ww_26161 * num(k_26165)))), Value(((y02_26156 + (e_26164 * 3.2)) - 2.9))}), listed({Value((a2_26160 + (ww_26161 * num(add(k_26165, Value(len2_26166)))))), Value(((y02_26156 + (e_26164 * 3.2)) - 2.9))})})}; invoke(t49441, NM(2), SITE(31182), t49442, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49443 = P14_26140; ({ const Value t49444[] = {l_26163, pale2_26159, Value(Jmax(1.1, (0.55 * num(get(P14_26140, NM(235), SITE(31183))))))}; invoke(t49443, NM(246), SITE(31184), t49444, uint32_t(3)); }); });
}
}
(void)({ const Value t49445 = P14_26140; ({ const Value t49446[] = {Value((a2_26160 - 0.4)), Value((y02_26156 + h4_26157)), Value((ww_26161 + 0.8)), Value(0.9), pale2_26159}; invoke(t49445, NM(82), SITE(31185), t49446, uint32_t(5)); }); });
if (less(({ const Value t49447[] = {Value(6.0)}; call(r_26141, undefined, t49447, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49448 = P14_26140; ({ const Value t49449[] = {listed({listed({Value((a2_26160 + (ww_26161 * 0.3))), Value(((y02_26156 + h4_26157) + 0.9))}), listed({Value((a2_26160 + (ww_26161 * 0.3))), Value(((y02_26156 + h4_26157) + 6.0))}), listed({Value((a2_26160 + (ww_26161 * 0.62))), Value(((y02_26156 + h4_26157) + 8.0))}), listed({Value((a2_26160 + (ww_26161 * 0.7))), Value(((y02_26156 + h4_26157) + 0.9))})}), wall4_26158}; invoke(t49448, NM(245), SITE(31186), t49449, uint32_t(2)); }); });
} else {
(void)({ const Value t49450 = P14_26140; ({ const Value t49451[] = {listed({listed({Value(a2_26160), Value(((y02_26156 + h4_26157) + 0.9))}), listed({Value((a2_26160 + (ww_26161 * 0.5))), Value(((y02_26156 + h4_26157) + 8.0)), Value((a2_26160 + ww_26161)), Value(((y02_26156 + h4_26157) + 0.9))})}), pale2_26159}; invoke(t49450, NM(481), SITE(31187), t49451, uint32_t(2)); }); });
}
for (Walk t49452(listed({Value(0.12), Value(0.5), Value(0.88)})); t49452.next();) { Value e_26167 = t49452.now();
(void)({ Value t49459 = ({ const Value t49453[] = {K_26139, ({ const Value t49454 = P14_26140; ({ const Value t49455[] = {Value(0.0)}; invoke(t49454, NM(83), SITE(31188), t49455, uint32_t(1)); }); }), ({ const Value t49456 = P14_26140; ({ const Value t49457[] = {Value(y02_26156)}; invoke(t49456, NM(241), SITE(31189), t49457, uint32_t(1)); }); }), get(P14_26140, NM(235), SITE(31190)), get(P14_26140, NM(239), SITE(31191))}; call(G.pen5_2238, undefined, t49453, uint32_t(5)); }); double t49460 = (w_26149 * num(e_26167)); double t49461 = double(i32(num(add(i_26143, Value((num(e_26167) * 9.0))))) | i32(0.0)); f2910(K_26139, t49459, Value(t49460), Value(5.0), Value(t49461), ({ const Value t49458[] = {G.LEAF2_2536}; call(mat5_26142, undefined, t49458, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_26148, Value(0.56), 0)) {
{
double h4_26168 = (62.0 + (34.0 * num(({ const Value t49462[] = {Value(2.0)}; call(r_26141, undefined, t49462, uint32_t(1)); })))); Value col_26169 = ({ Value t49464 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t49464, double(i32((num(({ const Value t49463[] = {Value(3.0)}; call(r_26141, undefined, t49463, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_26170 = ({ Value t49467 = G.NEON3_2233; element(t49467, ({ Value t49466 = listed({TX(2065), TX(2066), TX(2067), TX(2068)}); element(t49466, double(i32((num(({ const Value t49465[] = {Value(4.0)}; call(r_26141, undefined, t49465, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_26171 = less(({ const Value t49468[] = {Value(5.0)}; call(r_26141, undefined, t49468, uint32_t(1)); }), Value(0.5), 0); double a2_26172 = 1.4; double b_26173 = (w_26149 - 1.4);
(void)({ const Value t49469 = P14_26140; ({ const Value t49470[] = {Value(0.0), Value(0.0), Value(w_26149), Value(6.0), ({ const Value t49471[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26142, undefined, t49471, uint32_t(1)); })}; invoke(t49469, NM(82), SITE(31192), t49470, uint32_t(5)); }); });
(void)({ const Value t49472 = P14_26140; ({ const Value t49473[] = {Value(1.0), Value(0.1), Value((w_26149 - 2.0)), Value(4.6), ({ const Value t49474[] = {K_26139, Value(0.2)}; call(G.glass_2548, undefined, t49474, uint32_t(2)); })}; invoke(t49472, NM(82), SITE(31193), t49473, uint32_t(5)); }); });
(void)({ double t49477 = ((num(i_26143) * 3.0) + 1.0); f263(K_26139, P14_26140, Value(1.0), 0.1, (w_26149 - 2.0), 4.6, Value(t49477), ({ const Value t49475 = L3_26146; ({ const Value t49476[] = {Value(0.2), Value(0.7)}; invoke(t49475, NM(269), SITE(31194), t49476, uint32_t(2)); }); })); });
Value l_26174 = (form2_26171 ? listed({listed({Value(a2_26172), Value(6.0)}), listed({Value(a2_26172), Value(h4_26168)}), listed({Value(b_26173), Value((h4_26168 + 9.0))}), listed({Value(b_26173), Value(6.0)})}) : listed({listed({Value(a2_26172), Value(6.0)}), listed({Value((a2_26172 + 1.0)), Value((h4_26168 * 0.6))}), listed({Value((a2_26172 + 2.6)), Value(h4_26168)}), listed({Value((b_26173 - 2.6)), Value(h4_26168)}), listed({Value((b_26173 - 1.0)), Value((h4_26168 * 0.6))}), listed({Value(b_26173), Value(6.0)})}));
(void)({ const Value t49478 = P14_26140; ({ const Value t49479[] = {l_26174, ({ const Value t49480[] = {col_26169}; call(mat5_26142, undefined, t49480, uint32_t(1)); })}; invoke(t49478, NM(245), SITE(31195), t49479, uint32_t(2)); }); });
(void)({ const Value t49481[] = {K_26139, P14_26140, Value((a2_26172 + 2.8)), Value(7.0), Value(((b_26173 - a2_26172) - 5.6)), Value((h4_26168 - 9.0)), Value(7.0), Value(double(i32((h4_26168 / 3.8)) | i32(0.0))), ({ const Value t49482 = K_26139; ({ const Value t49483[] = {col_26169, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t49482, NM(234), SITE(31196), t49483, uint32_t(3)); }); }), Value(double(i32(num(i_26143)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2549, undefined, t49481, uint32_t(12)); });
(void)({ const Value t49484 = P14_26140; ({ const Value t49485[] = {listed({listed({Value((b_26173 - (form2_26171 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_26173 - (form2_26171 ? 3.0 : 4.4))), Value((h4_26168 * 0.6))}), listed({Value((b_26173 - (form2_26171 ? 3.0 : 5.6))), Value((h4_26168 + (form2_26171 ? 7.4 : 0.0)))}), (form2_26171 ? listed({Value(b_26173), Value((h4_26168 + 9.0))}) : listed({Value((b_26173 - 2.6)), Value(h4_26168)})), (form2_26171 ? listed({Value(b_26173), Value((h4_26168 * 0.5))}) : listed({Value((b_26173 - 1.0)), Value((h4_26168 * 0.6))})), listed({Value(b_26173), Value(6.0)})}), ({ const Value t49486[] = {K_26139, Value(0.14)}; call(G.dark2_2542, undefined, t49486, uint32_t(2)); }), Value(false)}; invoke(t49484, NM(245), SITE(31197), t49485, uint32_t(3)); }); });
(void)({ const Value t49487[] = {K_26139, P14_26140, listed({(form2_26171 ? listed({listed({Value(a2_26172), Value((h4_26168 + 0.4))}), listed({Value(b_26173), Value((h4_26168 + 9.4))})}) : listed({listed({Value((a2_26172 + 2.6)), Value((h4_26168 + 0.4))}), listed({Value((b_26173 - 2.6)), Value((h4_26168 + 0.4))})})), listed({listed({Value(a2_26172), Value(6.2)}), (form2_26171 ? listed({Value(a2_26172), Value(h4_26168)}) : listed({Value((a2_26172 + 1.0)), Value((h4_26168 * 0.6))}))})}), q2_26170, Value(1.4), ({ const Value t49488 = L3_26146; ({ const Value t49489[] = {({ const Value t49490[] = {Value(6.0)}; call(r_26141, undefined, t49490, uint32_t(1)); }), Value(0.7)}; invoke(t49488, NM(269), SITE(31198), t49489, uint32_t(2)); }); })}; call(G.tube4_2240, undefined, t49487, uint32_t(6)); });
}
} else {
if (less(u_26148, Value(0.72), 0)) {
{
double fl_26175 = (5.0 + double(i32((num(({ const Value t49491[] = {Value(2.0)}; call(r_26141, undefined, t49491, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_26176 = ({ const Value t49492[] = {({ Value t49494 = G.PASTEL_2469; element(t49494, double(i32((num(({ const Value t49493[] = {Value(3.0)}; call(r_26141, undefined, t49493, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49492, uint32_t(1)); }); Value t2_26177 = ({ const Value t49495[] = {({ Value t49497 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t49497, double(i32((num(({ const Value t49496[] = {Value(4.0)}; call(r_26141, undefined, t49496, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49495, uint32_t(1)); }); double h4_26178 = (4.0 + (fl_26175 * 3.1));
(void)({ const Value t49498 = P14_26140; ({ const Value t49499[] = {Value(0.0), Value(0.0), Value(w_26149), Value(h4_26178), wall4_26176}; invoke(t49498, NM(82), SITE(31199), t49499, uint32_t(5)); }); });
(void)({ const Value t49500 = P14_26140; ({ const Value t49501[] = {Value((w_26149 * 0.08)), Value(0.0), Value((w_26149 * 0.84)), Value(3.3), ({ const Value t49502[] = {K_26139, Value(0.25)}; call(G.glass_2548, undefined, t49502, uint32_t(2)); })}; invoke(t49500, NM(82), SITE(31200), t49501, uint32_t(5)); }); });
(void)({ double t49505 = ((num(i_26143) * 3.0) + 2.0); f263(K_26139, P14_26140, Value((w_26149 * 0.08)), 0.0, (w_26149 * 0.84), 3.3, Value(t49505), ({ const Value t49503 = L3_26146; ({ const Value t49504[] = {Value(0.25), Value(0.7)}; invoke(t49503, NM(269), SITE(31201), t49504, uint32_t(2)); }); })); });
{ double e_26179 = 0.0;
for (; (e_26179 < fl_26175); (e_26179 = (e_26179 + 1.0))) {
{
(void)({ const Value t49507 = P14_26140; ({ const Value t49508[] = {Value((w_26149 * 0.3)), Value((4.6 + (e_26179 * 3.1))), Value((w_26149 * 0.66)), Value(1.5), ({ const Value t49509[] = {K_26139, ({ const Value t49510[] = {i_26143, Value(e_26179), Value(1.0)}; call(G.hash_224, undefined, t49510, uint32_t(3)); })}; call(G.pane3_2237, undefined, t49509, uint32_t(2)); })}; invoke(t49507, NM(82), SITE(31202), t49508, uint32_t(5)); }); });
(void)({ const Value t49511 = P14_26140; ({ const Value t49512[] = {Value((w_26149 * 0.3)), Value((6.2 + (e_26179 * 3.1))), Value((w_26149 * 0.68)), Value(0.3), ({ const Value t49513[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49513, uint32_t(1)); }), Value(false)}; invoke(t49511, NM(82), SITE(31203), t49512, uint32_t(6)); }); });
}
} }
(void)({ const Value t49514 = P14_26140; ({ const Value t49515[] = {Value((w_26149 * 0.08)), Value(3.6), Value((w_26149 * 0.16)), Value((h4_26178 - 0.8)), t2_26177}; invoke(t49514, NM(82), SITE(31204), t49515, uint32_t(5)); }); });
if (big3_26150) {
{ double e_26180 = 0.0;
for (; (e_26180 < (fl_26175 * 3.0)); (e_26180 = (e_26180 + 1.0))) {
(void)({ const Value t49517 = P14_26140; ({ const Value t49518[] = {Value(((w_26149 * 0.12) + (Jmod(e_26180, 3.0) * 0.9))), Value((4.6 + (double(i32((e_26180 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t49519[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49519, uint32_t(1)); }), Value(false)}; invoke(t49517, NM(82), SITE(31205), t49518, uint32_t(6)); }); });
} }
}
(void)({ const Value t49520 = P14_26140; ({ const Value t49521[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_26149 * 0.2)), Value(4.5)}), listed({Value((w_26149 * 0.4)), Value(3.6)}), listed({Value((w_26149 * 0.6)), Value(4.5)}), listed({Value((w_26149 * 0.8)), Value(3.6)}), listed({Value((w_26149 + 0.4)), Value(4.3)})})}), ({ const Value t49522[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49522, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_26140, NM(235), SITE(31206))))))}; invoke(t49520, NM(246), SITE(31207), t49521, uint32_t(3)); }); });
(void)({ const Value t49523[] = {K_26139, P14_26140, ({ Value t49525 = listed({TX(2069), TX(2070), TX(2071), TX(2072)}); element(t49525, double(i32((num(({ const Value t49524[] = {Value(5.0)}; call(r_26141, undefined, t49524, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_26149 * 0.6)), Value((h4_26178 + 0.5)), Value(1.8), get(G.NEON3_2233, NM(1537), SITE(31208)), Value(1.0)}; call(G.neonText2_2241, undefined, t49523, uint32_t(8)); });
}
} else {
if (less(u_26148, Value(0.86), 0)) {
{
double h4_26181 = 17.0;
(void)f2964(h4_26181, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_26140, w_26149, mat5_26142, K_26139, L3_26146, i_26143);
double a2_26182 = 1.2; double b_26183 = (w_26149 - 2.4);
(void)({ const Value t49526 = P14_26140; ({ const Value t49527[] = {Value(a2_26182), Value(4.0), Value(b_26183), Value(12.0), ({ const Value t49528[] = {({ Value t49530 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t49530, double(i32((num(({ const Value t49529[] = {Value(2.0)}; call(r_26141, undefined, t49529, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49528, uint32_t(1)); })}; invoke(t49526, NM(82), SITE(31209), t49527, uint32_t(5)); }); });
if (less(walls2_26147, Value(0.0), 0)) {
{
Value q1_26184 = ({ const Value t49531[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_26142, undefined, t49531, uint32_t(1)); }); Value q2_26185 = ({ const Value t49532[] = {({ Value t49534 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t49534, double(i32((num(({ const Value t49533[] = {Value(4.0)}; call(r_26141, undefined, t49533, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49532, uint32_t(1)); }); double o_26186 = Jmod((Jmod(num(i_26143), 4.0) + 4.0), 4.0);
if ((o_26186 == 0.0)) {
{ double e_26187 = 0.0;
for (; (e_26187 < 5.0); (e_26187 = (e_26187 + 1.0))) {
(void)({ const Value t49536 = P14_26140; ({ const Value t49537[] = {({ const Value t49538 = listed({listed({Value((a2_26182 + (b_26183 * (0.02 + (e_26187 * 0.19))))), Value(4.0)}), listed({Value((a2_26182 + (b_26183 * (0.1 + (e_26187 * 0.19))))), Value(4.0)}), listed({Value((a2_26182 + (b_26183 * (0.24 + (e_26187 * 0.19))))), Value(16.0)}), listed({Value((a2_26182 + (b_26183 * (0.16 + (e_26187 * 0.19))))), Value(16.0)})}); ({ const Value t49539[] = {Value(function(w2965, "", 1, {Value(a2_26182), Value(b_26183)}, 2))}; invoke(t49538, NM(16), SITE(31210), t49539, uint32_t(1)); }); }), (truthy(double(i32(e_26187) & i32(1.0))) ? q1_26184 : q2_26185), Value(false)}; invoke(t49536, NM(245), SITE(31211), t49537, uint32_t(3)); }); });
} }
} else {
if ((o_26186 == 1.0)) {
{ double e_26190 = 0.0;
for (; (e_26190 < 12.0); (e_26190 = (e_26190 + 1.0))) {
(void)({ const Value t49541 = P14_26140; ({ const Value t49542[] = {Value((a2_26182 + (b_26183 * (0.1 + (0.16 * Jmod(e_26190, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_26190 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t49543 = e_26190; (t49543 + double(i32((e_26190 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_26184 : q2_26185), Value(false)}; invoke(t49541, NM(231), SITE(31212), t49542, uint32_t(5)); }); });
} }
} else {
if ((o_26186 == 2.0)) {
{ Box* v_26191 = box(Value(0.0));
for (bool t49544 = false;; t49544 = true) { if (t49544) { v_26191 = box(v_26191->v); (v_26191->v = Value((num(v_26191->v) + 1.0)));
 } if (!less(v_26191->v, Value(3.0), 0)) break;
(void)({ const Value t49545 = P14_26140; ({ const Value t49546[] = {listed({({ const Value t49547 = global(NM(154), SITE(31213)); ({ const Value t49548[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w2966, "", 2, {Value(a2_26182), Value(b_26183), Value(reinterpret_cast<uint64_t>(v_26191), 0)}, 2))}; invoke(t49547, NM(100), SITE(31214), t49548, uint32_t(2)); }); })}), (truthy(double(i32(num(v_26191->v)) & i32(1.0))) ? q1_26184 : q2_26185), Value(Jmax(1.6, (0.9 * num(get(P14_26140, NM(235), SITE(31215))))))}; invoke(t49545, NM(246), SITE(31216), t49546, uint32_t(3)); }); });
} }
} else {
{ double e_26194 = 0.0;
for (; (e_26194 < 7.0); (e_26194 = (e_26194 + 1.0))) {
(void)({ const Value t49550 = P14_26140; ({ const Value t49551[] = {listed({listed({Value((a2_26182 + ((b_26183 * e_26194) / 7.0))), Value(4.0)}), listed({Value((a2_26182 + ((b_26183 * (e_26194 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t49552[] = {Value((30.0 + e_26194))}; call(r_26141, undefined, t49552, uint32_t(1)); })))))}), listed({Value((a2_26182 + ((b_26183 * (e_26194 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_26194) & i32(1.0))) ? q1_26184 : q2_26185), Value(false)}; invoke(t49550, NM(245), SITE(31217), t49551, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_26147)) {
{
(void)({ const Value t49553 = P14_26140; ({ const Value t49554[] = {Value((a2_26182 + (b_26183 * 0.7))), Value(11.8), Value(2.6), ({ const Value t49555[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_26142, undefined, t49555, uint32_t(1)); }), Value(false)}; invoke(t49553, NM(231), SITE(31218), t49554, uint32_t(5)); }); });
{ double e_26195 = 0.0;
for (; (e_26195 < 5.0); (e_26195 = (e_26195 + 1.0))) {
(void)({ const Value t49557 = P14_26140; ({ const Value t49558[] = {listed({listed({Value((a2_26182 + (b_26183 * (0.06 + (0.17 * e_26195))))), Value(4.2)}), listed({Value((a2_26182 + (b_26183 * (0.1 + (0.17 * e_26195))))), Value((7.0 + (Jmod(e_26195, 2.0) * 2.0))), Value((a2_26182 + (b_26183 * (0.2 + (0.17 * e_26195))))), Value(4.2)})}), ({ const Value t49559[] = {({ Value t49560 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t49560, double(i32(e_26195) & i32(1.0))); })}; call(mat5_26142, undefined, t49559, uint32_t(1)); }), Value(false)}; invoke(t49557, NM(481), SITE(31219), t49558, uint32_t(3)); }); });
} }
(void)f2910(K_26139, P14_26140, Value((a2_26182 + 3.6)), Value(9.4), i_26143, ({ const Value t49561[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_26142, undefined, t49561, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t49562 = P14_26140; ({ const Value t49563[] = {listed({listed({Value((a2_26182 + 2.0)), Value(6.0)}), listed({Value((a2_26182 + 5.0)), Value(14.0), Value((a2_26182 + 9.0)), Value(10.0)}), listed({Value((a2_26182 + 13.0)), Value(6.0), Value((a2_26182 + 16.0)), Value(13.0)}), listed({Value((a2_26182 + 12.0)), Value(8.0), Value((a2_26182 + 9.0)), Value(8.0)}), listed({Value((a2_26182 + 5.0)), Value(9.0), Value((a2_26182 + 2.0)), Value(6.0)})}), ({ const Value t49564[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26142, undefined, t49564, uint32_t(1)); }), Value(false)}; invoke(t49562, NM(481), SITE(31220), t49563, uint32_t(3)); }); });
(void)({ const Value t49565 = P14_26140; ({ const Value t49566[] = {Value((a2_26182 + 16.0)), Value(13.0), Value(1.2), ({ const Value t49567[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26142, undefined, t49567, uint32_t(1)); }), Value(false)}; invoke(t49565, NM(231), SITE(31221), t49566, uint32_t(5)); }); });
(void)({ const Value t49568 = P14_26140; ({ const Value t49569[] = {listed({listed({Value((a2_26182 + 16.8)), Value(13.4)}), listed({Value((a2_26182 + 18.6)), Value(12.6)}), listed({Value((a2_26182 + 16.9)), Value(12.2)})}), ({ const Value t49570[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_26142, undefined, t49570, uint32_t(1)); }), Value(false)}; invoke(t49568, NM(245), SITE(31222), t49569, uint32_t(3)); }); });
(void)({ const Value t49571 = P14_26140; ({ const Value t49572[] = {listed({listed({listed({Value((a2_26182 + 8.0)), Value(7.8)}), listed({Value((a2_26182 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_26182 + 9.6)), Value(7.8)}), listed({Value((a2_26182 + 9.6)), Value(4.2)})})}), ({ const Value t49573[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26142, undefined, t49573, uint32_t(1)); }), Value(2.0)}; invoke(t49571, NM(246), SITE(31223), t49572, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t49574(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t49574.next();) { const Value t49575 = listOf(t49574.now()); Value e_26196 = element(t49575, 0.0); Value k_26197 = element(t49575, 1.0);
(void)({ double t49578 = (9.0 + (3.0 * num(({ const Value t49576[] = {add(Value(20.0), k_26197)}; call(r_26141, undefined, t49576, uint32_t(1)); })))); Value t49579 = add(Value((num(i_26143) * 3.0)), k_26197); Value t49580 = ({ const Value t49577[] = {G.LEAF2_2536}; call(mat5_26142, undefined, t49577, uint32_t(1)); }); f2910(K_26139, P14_26140, e_26196, Value(t49578), t49579, t49580, (equal(k_26197, Value(1.0)) ? TX(2049) : TX(2048))); });
}
for (Walk t49581(listed({Value(4.0), Value(12.6)})); t49581.next();) { Value a2_26198 = t49581.now();
{
Value q2_26199 = ({ const Value t49583 = ({ Value t49582 = G.SHADE_2472; element(t49582, double(i32(Jmod(double(i32(num(add(Value((num(i_26143) * 5.0)), a2_26198))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t49583) ? t49583 : element(G.SHADE_2472, 0.0); });
(void)({ const Value t49584 = P14_26140; ({ const Value t49585[] = {a2_26198, Value(0.5), Value(6.0), Value(2.5), ({ const Value t49586[] = {q2_26199}; call(mat5_26142, undefined, t49586, uint32_t(1)); })}; invoke(t49584, NM(82), SITE(31224), t49585, uint32_t(5)); }); });
(void)({ const Value t49587 = P14_26140; ({ const Value t49588[] = {add(a2_26198, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t49589 = K_26139; ({ const Value t49590[] = {({ const Value t49591 = K_26139; ({ const Value t49592[] = {({ const Value t49593 = L3_26146; ({ const Value t49594[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t49593, NM(267), SITE(31225), t49594, uint32_t(1)); }); }), G.WARM16_2533, Value((0.8 * num(get(L3_26146, NM(203), SITE(31226)))))}; invoke(t49591, NM(234), SITE(31227), t49592, uint32_t(3)); }); })}; invoke(t49589, NM(233), SITE(31228), t49590, uint32_t(1)); }); })}; invoke(t49587, NM(82), SITE(31229), t49588, uint32_t(5)); }); });
(void)({ const Value t49595 = P14_26140; ({ const Value t49596[] = {listed({listed({add(a2_26198, Value(0.8)), Value(2.4)}), listed({add(a2_26198, Value(0.5)), Value(3.0)}), listed({add(a2_26198, Value(4.6)), Value(3.0)}), listed({add(a2_26198, Value(4.4)), Value(2.4)})}), ({ const Value t49597[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49597, uint32_t(1)); })}; invoke(t49595, NM(245), SITE(31230), t49596, uint32_t(2)); }); });
for (Walk t49598(listed({Value(1.2), Value(4.8)})); t49598.next();) { Value x_26200 = t49598.now();
(void)({ const Value t49599 = P14_26140; ({ const Value t49600[] = {add(a2_26198, x_26200), Value(0.45), Value(0.45), ({ const Value t49601[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_26142, undefined, t49601, uint32_t(1)); })}; invoke(t49599, NM(231), SITE(31231), t49600, uint32_t(4)); }); });
}
(void)({ const Value t49602 = P14_26140; ({ const Value t49603[] = {({ Value t49604 = listed({TX(2073), TX(2074), TX(2075), TX(2076)}); element(t49604, double(i32(double(i32(num(add(i_26143, a2_26198))) | i32(0.0))) & i32(3.0))); }), add(a2_26198, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t49605[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26142, undefined, t49605, uint32_t(1)); })}; invoke(t49602, NM(37), SITE(31232), t49603, uint32_t(5)); }); });
if (less(get(get(K_26139, NM(121), SITE(31233)), NM(122), SITE(31234)), Value(9.0), 1)) {
(void)({ const Value t49606[] = {K_26139, add(add(X_26145, a2_26198), Value(2.6)), Value(double(i32(num(add(i_26143, a2_26198))) | i32(0.0))), made(SHAPE(183), {Value(1.0)})}; call(G.person2_2573, undefined, t49606, uint32_t(4)); });
}
}
}
(void)({ const Value t49607[] = {K_26139, P14_26140, ({ const Value t49608 = global(NM(154), SITE(31235)); ({ const Value t49609[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2967, "", 2, {}, 2))}; invoke(t49608, NM(100), SITE(31236), t49609, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(1.0)}; call(G.lampRow_2289, undefined, t49607, uint32_t(6)); });
}
}
}
}
}
if ((less(u_26148, Value(0.86), 0) && less(({ const Value t49610[] = {Value(9.0)}; call(r_26141, undefined, t49610, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t49613 = (8.0 + (3.0 * num(({ const Value t49611[] = {Value(10.0)}; call(r_26141, undefined, t49611, uint32_t(1)); })))); double t49614 = ((num(i_26143) * 5.0) + 1.0); f2910(K_26139, P14_26140, Value((w_26149 + 1.2)), Value(t49613), Value(t49614), ({ const Value t49612[] = {G.LEAF2_2536}; call(mat5_26142, undefined, t49612, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rider6 84325
Value f2984(Value K_26335, Value X_26336, Value z_26337, Value seed2_26338, double dir_26339, double w_26340, Value T4_26341, bool crouch_26342) { Globals& G = *now_; 
const Value t50021 = listOf(({ const Value t50020[] = {K_26335, X_26336, z_26337}; call(G.foot4_2280, undefined, t50020, uint32_t(3)); })); Value x_26343 = element(t50021, 0.0); Value y_26344 = element(t50021, 1.0); Value m3_26345 = element(t50021, 2.0); Value P14_26346 = ({ const Value t50022[] = {K_26335, x_26343, Value((num(y_26344) - (crouch_26342 ? ((0.06 * std::sin((w_26340 * 2.0))) * num(m3_26345)) : 0.0))), m3_26345, ({ const Value t50023 = get(T4_26341, NM(48), SITE(31403)); truthy(t50023) ? t50023 : get(T4_26341, NM(239), SITE(31404)); }), Value(dir_26339)}; call(G.pen5_2238, undefined, t50022, uint32_t(6)); }); Value f3_26347 = ({ const Value t50024 = get(T4_26341, NM(240), SITE(31405)); truthy(t50024) ? t50024 : get(T4_26341, NM(161), SITE(31406)); }); Value q2_26348 = ({ Value t50025 = G.LOUD_2574; element(t50025, Jmod(double(i32(num(seed2_26338)) & i32(1023.0)), 8.0)); });
(void)({ const Value t50026 = K_26335; ({ const Value t50027[] = {TX(977), X_26336, z_26337, made(SHAPE(453), {Value(dir_26339), Value(w_26340), Value(0.0), ({ Value t50028 = listed({TX(2088), TX(979), TX(2089), TX(2090)}); element(t50028, Jmod(double(i32(num(seed2_26338)) & i32(1023.0)), 4.0)); }), TX(2091), add(Value((num(get(K_26335, NM(123), SITE(31407))) * 2.0)), seed2_26338)})}; invoke(t50026, NM(946), SITE(31408), t50027, uint32_t(4)); }); });
(void)({ const Value t50029 = P14_26346; ({ const Value t50030[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t50031[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_26347, undefined, t50031, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_26345))))}; invoke(t50029, NM(246), SITE(31409), t50030, uint32_t(3)); }); });
(void)({ const Value t50032 = P14_26346; ({ const Value t50033[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t50034[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_26347, undefined, t50034, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_26345))))}; invoke(t50032, NM(246), SITE(31410), t50033, uint32_t(3)); }); });
(void)({ const Value t50035 = P14_26346; ({ const Value t50036[] = {(crouch_26342 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t50037[] = {q2_26348}; call(f3_26347, undefined, t50037, uint32_t(1)); })}; invoke(t50035, NM(245), SITE(31411), t50036, uint32_t(2)); }); });
const Value t50038 = listOf((crouch_26342 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_26349 = element(t50038, 0.0); Value b_26350 = element(t50038, 1.0);
(void)({ const Value t50039 = P14_26346; ({ const Value t50040[] = {a2_26349, b_26350, Value(0.13), ({ const Value t50041[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_26347, undefined, t50041, uint32_t(1)); })}; invoke(t50039, NM(231), SITE(31412), t50040, uint32_t(4)); }); });
(void)({ const Value t50042 = P14_26346; ({ const Value t50043[] = {listed({listed({Value((num(a2_26349) - 0.16)), add(b_26350, Value(0.02))}), listed({Value((num(a2_26349) - 0.1)), add(b_26350, Value(0.18))}), listed({add(a2_26349, Value(0.1)), add(b_26350, Value(0.18))}), listed({add(a2_26349, Value(0.15)), add(b_26350, Value(0.04))}), listed({add(a2_26349, Value(0.28)), add(b_26350, Value(0.02))})}), ({ const Value t50044[] = {({ Value t50045 = G.LOUD_2574; element(t50045, Jmod((double(i32(num(seed2_26338)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_26347, undefined, t50044, uint32_t(1)); })}; invoke(t50042, NM(245), SITE(31413), t50043, uint32_t(2)); }); });
(void)({ const Value t50046 = P14_26346; ({ const Value t50047[] = {listed({listed({listed({Value((num(a2_26349) - 0.3)), Value((num(b_26350) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t50048[] = {q2_26348}; call(f3_26347, undefined, t50048, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_26345))))}; invoke(t50046, NM(246), SITE(31414), t50047, uint32_t(3)); }); });
return undefined;
}
// fly2 87098
Value w2993(const Call& c) { Globals& G = *now_; (void)c;     Value world_26438 = c[0]; Value who4_26439 = c[1]; Value X_26440 = c[2]; Value v_26441 = c[3]; Value t_26442 = c[4]; const Value t50349 = c[5]; needObject(t50349); Value t50350 = get(t50349, NM(3), SITE(31574)); if (t50350.undef()) t50350 = Value(90.0); Value most_26443 = t50350; Value t50351 = get(t50349, NM(218), SITE(31575)); if (t50351.undef()) t50351 = Value(function(w2994, "much2", 0, {}, 2)); Value much2_26444 = t50351; Value t50352 = get(t50349, NM(533), SITE(31576)); if (t50352.undef()) t50352 = Value(40.0); Value back5_26445 = t50352; Value r_26446 = get(t50349, NM(126), SITE(31577)); 
Value all6_26447 = ({ const Value t50353 = G.flights_2631; ({ const Value t50354[] = {world_26438}; invoke(t50353, NM(176), SITE(31578), t50354, uint32_t(1)); }); });
if (!truthy(all6_26447)) {
(void)({ const Value t50355 = G.flights_2631; ({ const Value t50356[] = {world_26438, (all6_26447 = construct(global(NM(396), SITE(31579)), nullptr, uint32_t(0)))}; invoke(t50355, NM(179), SITE(31580), t50356, uint32_t(2)); }); });
}
if (less(get(all6_26447, NM(177), SITE(31581)), Value(60.0), 1)) {
{
for (Walk t50357(all6_26447); t50357.next();) { const Value t50358 = listOf(t50357.now()); Value k_26451 = element(t50358, 0.0); Value q2_26452 = element(t50358, 1.0);
if ((std::fabs((num(t_26442) - num(get(q2_26452, NM(122), SITE(31582))))) > 4.0)) {
(void)({ const Value t50359 = all6_26447; ({ const Value t50360[] = {k_26451}; invoke(t50359, NM(496), SITE(31583), t50360, uint32_t(1)); }); });
}
}
}
}
Value f3_26448 = ({ const Value t50361 = all6_26447; ({ const Value t50362[] = {who4_26439}; invoke(t50361, NM(176), SITE(31584), t50362, uint32_t(1)); }); });
double dt_26449 = (truthy(f3_26448) ? (num(t_26442) - num(get(f3_26448, NM(122), SITE(31585)))) : 0.0); double run9_26450 = (truthy(f3_26448) ? (num(X_26440) - num(get(f3_26448, NM(83), SITE(31586)))) : 0.0);
if ((((!truthy(f3_26448) || (dt_26449 < 0.0)) || (dt_26449 > 0.5)) || (std::fabs(run9_26450) > (40.0 + std::fabs(num(v_26441)))))) {
{
(void)({ const Value t50363 = all6_26447; ({ const Value t50364[] = {who4_26439, (f3_26448 = ({ const Value t50365[] = {X_26440, t_26442}; call(G.fresh_2632, undefined, t50365, uint32_t(2)); }))}; invoke(t50363, NM(179), SITE(31587), t50364, uint32_t(2)); }); });
return get(f3_26448, NM(183), SITE(31588));
}
}
if ((dt_26449 > 0.0)) {
{
if ((std::fabs(num(v_26441)) > 3.0)) {
{
double s2_26453 = ({ const double t50366 = Jsign(run9_26450); truthy(t50366) ? t50366 : 1.0; }); double n0_26454 = std::floor(({ double t50367 = (num(get(f3_26448, NM(83), SITE(31589))) * s2_26453); (t50367 / G.STEP8_2634); })); double n1_26455 = std::floor(({ double t50368 = (num(X_26440) * s2_26453); (t50368 / G.STEP8_2634); })); double first3_26456 = Jmax((n0_26454 + 1.0), (n1_26455 - num(most_26443)));
{ double i_26457 = first3_26456;
for (; (i_26457 <= n1_26455); (i_26457 = (i_26457 + 1.0))) {
{
double at14_26458 = (({ double t50370 = i_26457; (t50370 * G.STEP8_2634); }) * s2_26453); double u_26459 = Jmin(1.0, Jmax(0.0, ({ double t50372 = (at14_26458 - num(get(f3_26448, NM(83), SITE(31590)))); (t50372 / ({ const double t50371 = run9_26450; truthy(t50371) ? t50371 : 1.0; })); }))); double id_26460 = ({ const Value t50373 = f3_26448; const double t50375 = num(get(t50373, NM(115), SITE(31591))); const double t50376 = (t50375 + 1.0); set(t50373, NM(115), Value(t50376), SITE(31592)); t50375; });
if (({ Value t50379 = ({ const Value t50377[] = {Value(id_26460), Value(1.0)}; call(r_26446, undefined, t50377, uint32_t(2)); }); less(t50379, ({ const Value t50378[] = {Value(at14_26458)}; call(much2_26444, undefined, t50378, uint32_t(1)); }), 1); })) {
continue;
}
double a2_26461 = (0.04 + (0.32 * Jpow(num(({ const Value t50380[] = {Value(id_26460), Value(2.0)}; call(r_26446, undefined, t50380, uint32_t(2)); })), 2.0))); double k_26462 = (std::fabs(num(v_26441)) * (0.45 + (0.55 * num(({ const Value t50381[] = {Value(id_26460), Value(3.0)}; call(r_26446, undefined, t50381, uint32_t(2)); })))));
(void)({ const Value t50382 = get(f3_26448, NM(183), SITE(31593)); ({ const Value t50383[] = {made(SHAPE(454), {Value(at14_26458), add(get(f3_26448, NM(122), SITE(31594)), Value((u_26459 * dt_26449))), Value(((s2_26453 * k_26462) * (1.0 - std::cos(a2_26461)))), Value((k_26462 * std::sin(a2_26461))), ({ const Value t50384[] = {Value(id_26460), Value(4.0)}; call(r_26446, undefined, t50384, uint32_t(2)); }), Value(id_26460)})}; invoke(t50382, NM(2), SITE(31595), t50383, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t50385 = X_26440; set(f3_26448, NM(83), t50385, SITE(31596)); t50385; });
(void)({ const Value t50386 = t_26442; set(f3_26448, NM(122), t50386, SITE(31597)); t50386; });
(void)({ Value t50390 = f3_26448; ({ const Value t50389 = ({ const Value t50387 = get(f3_26448, NM(183), SITE(31598)); ({ const Value t50388[] = {Value(function(w2995, "", 1, {t_26442, X_26440, back5_26445}, 2))}; invoke(t50387, NM(52), SITE(31599), t50388, uint32_t(1)); }); }); set(t50390, NM(183), t50389, SITE(31600)); t50389; }); });
if (less(lengthOf(get(f3_26448, NM(183), SITE(31601)), SITE(31602)), most_26443, 1)) {
(void)({ const Value t50391 = get(f3_26448, NM(183), SITE(31603)); ({ const Value t50392[] = {Value(0.0), Value((num(lengthOf(get(f3_26448, NM(183), SITE(31604)), SITE(31605))) - num(most_26443)))}; invoke(t50391, NM(318), SITE(31606), t50392, uint32_t(2)); }); });
}
}
}
return get(f3_26448, NM(183), SITE(31607));
}
// function 88767
Value w3028(const Call& c) { (void)c;     Value v_26698 = c[0]; 
return Value((num(v_26698) * 0.7));
}
// x 89008
Value f3056(double i_26894, Value PX_26877, double i0_26882, double dx_26881, Value z_26871) { 
return ({ const Value t51349[] = {Value(((i0_26882 + i_26894) * dx_26881)), z_26871}; call(PX_26877, undefined, t51349, uint32_t(2)); });
}
// function 89289
Value w3080(const Call& c) { (void)c;     Value v_27102 = c[0]; 
return Value((num(v_27102) * 0.35));
}
// function 89513
Value w3107(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 41.4, 1.3, 8.0, (0.55 * S37_27120), 3.0, st4_27106);
}
// function 89531
Value w3117(const Call& c) { (void)c;   const Value Q2_27221 = c.fn->held_()[0];  Value q2_27236 = c[0]; 
return add(({ const Value t52154 = Q2_27221; ({ const Value t52155[] = {q2_27236}; invoke(t52154, NM(364), SITE(32827), t52155, uint32_t(1)); }); }), Value(0.3));
}
// tram 89552
Value f3121(Value B12_27250, double end_27251, Value j_27252) { Globals& G = *now_; 
Value q2_27253 = (truthy(j_27252) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t52192 = B12_27250; ({ const Value t52193[] = {(truthy(end_27251) ? ({ const Value t52194 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t52195[] = {Value(function(w3122, "", 1, {Value(end_27251)}, 2))}; invoke(t52194, NM(16), SITE(32854), t52195, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t52192, NM(245), SITE(32855), t52193, uint32_t(3)); }); });
(void)({ const Value t52196 = B12_27250; ({ const Value t52197[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_27253, Value(0.0)}; invoke(t52196, NM(82), SITE(32856), t52197, uint32_t(6)); }); });
(void)({ const Value t52198 = B12_27250; ({ const Value t52199[] = {Value((-4.4)), Value(1.35), Value((truthy(end_27251) ? 7.4 : 8.8)), Value(1.3), ({ const Value t52200 = B12_27250; ({ const Value t52201[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t52200, NM(101), SITE(32857), t52201, uint32_t(3)); }); }), Value(0.6)}; invoke(t52198, NM(82), SITE(32858), t52199, uint32_t(6)); }); });
{ double x_27255 = (-3.2);
for (; (x_27255 < 3.0); (void)(x_27255 = (x_27255 + 2.2))) {
(void)({ const Value t52203 = B12_27250; ({ const Value t52204[] = {listed({listed({Value(x_27255), Value(1.35)}), listed({Value(x_27255), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t52203, NM(48), SITE(32859), t52204, uint32_t(3)); }); });
} }
{ double i_27256 = 0.0;
for (; (i_27256 < 6.0); (i_27256 = (i_27256 + 1.0))) {
if (less(({ const Value t52206[] = {j_27252, Value((end_27251 + 3.0)), Value(i_27256)}; call(G.hash_224, undefined, t52206, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_27257 = ((-3.8) + (i_27256 * 1.3));
(void)({ const Value t52207 = B12_27250; ({ const Value t52208[] = {Value(x_27257), Value(2.02), Value(0.16), (truthy(get(B12_27250, NM(115), SITE(32860))) ? ({ const Value t52209[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2760, undefined, t52209, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t52207, NM(231), SITE(32861), t52208, uint32_t(4)); }); });
(void)({ const Value t52210 = B12_27250; ({ const Value t52211[] = {Value((x_27257 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_27250, NM(115), SITE(32862))) ? ({ const Value t52212[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2760, undefined, t52212, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t52210, NM(82), SITE(32863), t52211, uint32_t(6)); }); });
}
}
} }
if (truthy(end_27251)) {
(void)({ const Value t52213 = B12_27250; ({ const Value t52214[] = {Value(((end_27251 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_27250, NM(115), SITE(32864))) ? ({ const Value t52215[] = {((end_27251 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2760, undefined, t52215, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t52213, NM(82), SITE(32865), t52214, uint32_t(6)); }); });
}
return undefined;
}
// function 89629
Value w3134(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1]; const Value U2_27285 = c.fn->held_()[2];   
return f3143(K_27283, Q2_27284, U2_27285, 58.2);
}
// bridge 90007
Value f3167(Value K_27551, Value Q2_27552, double z_27553) { Globals& G = *now_; 
if (truthy(get(K_27551, NM(1594), SITE(33262)))) {
{
(void)({ const Value t52981 = K_27551; ({ const Value t52982[] = {TX(56), made(SHAPE(474), {Value(z_27553)})}; invoke(t52981, NM(1594), SITE(33263), t52982, uint32_t(2)); }); });
return undefined;
}
}
const Value t52983 = K_27551; needObject(t52983); Value c2_27554 = get(t52983, NM(128), SITE(33264)); Value f3_27555 = get(t52983, NM(181), SITE(33265)); Value dz_27556 = get(t52983, NM(285), SITE(33266)); Value time_27557 = get(t52983, NM(123), SITE(33267)); double m3_27558 = (num(f3_27555) / num(add(Value(z_27553), dz_27556))); const Value t52985 = listOf(({ const Value t52984[] = {K_27551, Value(z_27553), Value(90.0)}; call(G.span3_2737, undefined, t52984, uint32_t(3)); })); Value x02_27559 = element(t52985, 0.0); Value x12_27560 = element(t52985, 1.0); double a2_27561 = Jmax(num(x02_27559), num(({ const Value t52986 = Q2_27552; ({ const Value t52987[] = {Value(z_27553)}; invoke(t52986, NM(95), SITE(33268), t52987, uint32_t(1)); }); }))); double b_27562 = Jmin(num(x12_27560), num(({ const Value t52988 = Q2_27552; ({ const Value t52989[] = {Value(z_27553)}; invoke(t52988, NM(96), SITE(33269), t52989, uint32_t(1)); }); })));
if ((b_27562 <= a2_27561)) {
return undefined;
}
double S37_27563 = 150.0; double H6_27564 = 13.0; Value st4_27566 = ({ const Value t52990 = K_27551; ({ const Value t52991[] = {({ const Value t52992 = K_27551; ({ const Value t52993[] = {({ const Value t52994 = get(K_27551, NM(171), SITE(33270)); ({ const Value t52995[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t52994, NM(267), SITE(33271), t52995, uint32_t(1)); }); }), get(get(K_27551, NM(171), SITE(33272)), NM(78), SITE(33273)), Value(0.12)}; invoke(t52992, NM(234), SITE(33274), t52993, uint32_t(3)); }); })}; invoke(t52990, NM(233), SITE(33275), t52991, uint32_t(1)); }); }); Value ln_27567 = ({ const Value t52996 = K_27551; ({ const Value t52997[] = {get(K_27551, NM(48), SITE(33276)), Value(0.6)}; invoke(t52996, NM(233), SITE(33277), t52997, uint32_t(2)); }); });
(void)({ const Value t52998 = c2_27554; invoke(t52998, NM(159), SITE(33278), nullptr, uint32_t(0)); });
{ double i_27570 = std::floor((a2_27561 / S37_27563));
for (; (i_27570 <= std::ceil((b_27562 / S37_27563))); (i_27570 = (i_27570 + 1.0))) {
{
double X_27571 = (i_27570 * S37_27563);
if ((less(Value(X_27571), ({ const Value t53000 = Q2_27552; ({ const Value t53001[] = {Value(z_27553)}; invoke(t53000, NM(95), SITE(33279), t53001, uint32_t(1)); }); }), 0) || less(Value(X_27571), ({ const Value t53002 = Q2_27552; ({ const Value t53003[] = {Value(z_27553)}; invoke(t53002, NM(96), SITE(33280), t53003, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t53004 = c2_27554; ({ const Value t53005[] = {Value((num(({ const Value t53006 = K_27551; ({ const Value t53007[] = {Value(X_27571), Value(z_27553)}; invoke(t53006, NM(296), SITE(33281), t53007, uint32_t(2)); }); })) - (2.0 * m3_27558))), f3168(Value(X_27571), (-G.DEEP_2773), K_27551, Q2_27552, z_27553)}; invoke(t53004, NM(166), SITE(33282), t53005, uint32_t(2)); }); });
(void)({ const Value t53008 = c2_27554; ({ const Value t53009[] = {Value((num(({ const Value t53010 = K_27551; ({ const Value t53011[] = {Value(X_27571), Value(z_27553)}; invoke(t53010, NM(296), SITE(33283), t53011, uint32_t(2)); }); })) - (0.8 * m3_27558))), f3168(Value(X_27571), 46.0, K_27551, Q2_27552, z_27553)}; invoke(t53008, NM(165), SITE(33284), t53009, uint32_t(2)); }); });
(void)({ const Value t53012 = c2_27554; ({ const Value t53013[] = {add(({ const Value t53014 = K_27551; ({ const Value t53015[] = {Value(X_27571), Value(z_27553)}; invoke(t53014, NM(296), SITE(33285), t53015, uint32_t(2)); }); }), Value((0.8 * m3_27558))), f3168(Value(X_27571), 46.0, K_27551, Q2_27552, z_27553)}; invoke(t53012, NM(165), SITE(33286), t53013, uint32_t(2)); }); });
(void)({ const Value t53016 = c2_27554; ({ const Value t53017[] = {add(({ const Value t53018 = K_27551; ({ const Value t53019[] = {Value(X_27571), Value(z_27553)}; invoke(t53018, NM(296), SITE(33287), t53019, uint32_t(2)); }); }), Value((2.0 * m3_27558))), f3168(Value(X_27571), (-G.DEEP_2773), K_27551, Q2_27552, z_27553)}; invoke(t53016, NM(165), SITE(33288), t53017, uint32_t(2)); }); });
}
} }
(void)({ const Value t53020 = st4_27566; set(c2_27554, NM(25), t53020, SITE(33289)); t53020; });
(void)({ const Value t53021 = c2_27554; invoke(t53021, NM(161), SITE(33290), nullptr, uint32_t(0)); });
(void)({ const Value t53022 = ln_27567; set(c2_27554, NM(158), t53022, SITE(33291)); t53022; });
(void)({ const double t53023 = 0.8; set(c2_27554, NM(162), Value(t53023), SITE(33292)); t53023; });
(void)({ const Value t53024 = c2_27554; invoke(t53024, NM(163), SITE(33293), nullptr, uint32_t(0)); });
(void)({ const Value t53025 = c2_27554; invoke(t53025, NM(159), SITE(33294), nullptr, uint32_t(0)); });
{ double i_27572 = std::floor((a2_27561 / S37_27563));
for (; (i_27572 <= std::ceil((b_27562 / S37_27563))); (i_27572 = (i_27572 + 1.0))) {
{
double X_27573 = (i_27572 * S37_27563);
if ((less(Value(X_27573), ({ const Value t53027 = Q2_27552; ({ const Value t53028[] = {Value(z_27553)}; invoke(t53027, NM(95), SITE(33295), t53028, uint32_t(1)); }); }), 0) || less(Value(X_27573), ({ const Value t53029 = Q2_27552; ({ const Value t53030[] = {Value(z_27553)}; invoke(t53029, NM(96), SITE(33296), t53030, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_27574 = 1.0;
for (; (e_27574 < 8.0); (e_27574 = (e_27574 + 1.0))) {
for (Walk t53032(listed({Value((-1.0)), Value(1.0)})); t53032.next();) { Value s2_27575 = t53032.now();
{
Value p_27576 = ({ const Value t53033[] = {Value((X_27573 + (((num(s2_27575) * e_27574) * S37_27563) * 0.062))), ({ const Value t53034 = Q2_27552; ({ const Value t53035[] = {Value(z_27553)}; invoke(t53034, NM(95), SITE(33297), t53035, uint32_t(1)); }); }), ({ const Value t53036 = Q2_27552; ({ const Value t53037[] = {Value(z_27553)}; invoke(t53036, NM(96), SITE(33298), t53037, uint32_t(1)); }); })}; call(G.clamp4_220, undefined, t53033, uint32_t(3)); });
(void)({ const Value t53038 = c2_27554; ({ const Value t53039[] = {({ const Value t53040 = K_27551; ({ const Value t53041[] = {Value(X_27573), Value(z_27553)}; invoke(t53040, NM(296), SITE(33299), t53041, uint32_t(2)); }); }), f3168(Value(X_27573), (45.0 - (e_27574 * 3.0)), K_27551, Q2_27552, z_27553)}; invoke(t53038, NM(166), SITE(33300), t53039, uint32_t(2)); }); });
(void)({ const Value t53042 = c2_27554; ({ const Value t53043[] = {({ const Value t53044 = K_27551; ({ const Value t53045[] = {p_27576, Value(z_27553)}; invoke(t53044, NM(296), SITE(33301), t53045, uint32_t(2)); }); }), f3168(p_27576, H6_27564, K_27551, Q2_27552, z_27553)}; invoke(t53042, NM(165), SITE(33302), t53043, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t53048 = ({ const Value t53046 = K_27551; ({ const Value t53047[] = {get(K_27551, NM(48), SITE(33303)), Value(0.45)}; invoke(t53046, NM(233), SITE(33304), t53047, uint32_t(2)); }); }); set(c2_27554, NM(158), t53048, SITE(33305)); t53048; });
(void)({ const Value t53049 = c2_27554; invoke(t53049, NM(163), SITE(33306), nullptr, uint32_t(0)); });
(void)({ const Value t53050 = c2_27554; invoke(t53050, NM(159), SITE(33307), nullptr, uint32_t(0)); });
(void)({ const Value t53051 = c2_27554; ({ const Value t53052[] = {({ const Value t53053 = K_27551; ({ const Value t53054[] = {Value(a2_27561), Value(z_27553)}; invoke(t53053, NM(296), SITE(33308), t53054, uint32_t(2)); }); }), f3168(Value(a2_27561), H6_27564, K_27551, Q2_27552, z_27553)}; invoke(t53051, NM(166), SITE(33309), t53052, uint32_t(2)); }); });
(void)({ const Value t53055 = c2_27554; ({ const Value t53056[] = {({ const Value t53057 = K_27551; ({ const Value t53058[] = {Value(b_27562), Value(z_27553)}; invoke(t53057, NM(296), SITE(33310), t53058, uint32_t(2)); }); }), f3168(Value(b_27562), H6_27564, K_27551, Q2_27552, z_27553)}; invoke(t53055, NM(165), SITE(33311), t53056, uint32_t(2)); }); });
(void)({ const Value t53059 = c2_27554; ({ const Value t53060[] = {({ const Value t53061 = K_27551; ({ const Value t53062[] = {Value(b_27562), Value(z_27553)}; invoke(t53061, NM(296), SITE(33312), t53062, uint32_t(2)); }); }), f3168(Value(b_27562), (H6_27564 - 2.0), K_27551, Q2_27552, z_27553)}; invoke(t53059, NM(165), SITE(33313), t53060, uint32_t(2)); }); });
(void)({ const Value t53063 = c2_27554; ({ const Value t53064[] = {({ const Value t53065 = K_27551; ({ const Value t53066[] = {Value(a2_27561), Value(z_27553)}; invoke(t53065, NM(296), SITE(33314), t53066, uint32_t(2)); }); }), f3168(Value(a2_27561), (H6_27564 - 2.0), K_27551, Q2_27552, z_27553)}; invoke(t53063, NM(165), SITE(33315), t53064, uint32_t(2)); }); });
(void)({ const Value t53067 = st4_27566; set(c2_27554, NM(25), t53067, SITE(33316)); t53067; });
(void)({ const Value t53068 = c2_27554; invoke(t53068, NM(161), SITE(33317), nullptr, uint32_t(0)); });
(void)({ const Value t53069 = ln_27567; set(c2_27554, NM(158), t53069, SITE(33318)); t53069; });
(void)({ const Value t53070 = c2_27554; invoke(t53070, NM(163), SITE(33319), nullptr, uint32_t(0)); });
(void)({ const Value t53073 = ({ const Value t53071 = K_27551; ({ const Value t53072[] = {G.WARM18_2680, Value(0.95)}; invoke(t53071, NM(233), SITE(33320), t53072, uint32_t(2)); }); }); set(c2_27554, NM(25), t53073, SITE(33321)); t53073; });
{ double X_27577 = (std::ceil((a2_27561 / 18.0)) * 18.0);
for (; (X_27577 < b_27562); (void)(X_27577 = (X_27577 + 18.0))) {
(void)({ const Value t53075 = c2_27554; ({ const Value t53076[] = {Value((num(({ const Value t53077 = K_27551; ({ const Value t53078[] = {Value(X_27577), Value(z_27553)}; invoke(t53077, NM(296), SITE(33322), t53078, uint32_t(2)); }); })) - 0.8)), f3168(Value(X_27577), (H6_27564 + 3.0), K_27551, Q2_27552, z_27553), Value(1.6), Value(1.6)}; invoke(t53075, NM(44), SITE(33323), t53076, uint32_t(4)); }); });
} }
for (Walk t53079(listed({Value(1.0), Value((-1.0))})); t53079.next();) { Value d_27578 = t53079.now();
{
(void)({ const Value t53082 = ({ const Value t53080 = K_27551; ({ const Value t53081[] = {(less(d_27578, Value(0.0), 1) ? G.WHITE18_2734 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t53080, NM(233), SITE(33324), t53081, uint32_t(2)); }); }); set(c2_27554, NM(25), t53082, SITE(33325)); t53082; });
double off3_27579 = ((num(d_27578) * 13.0) * num(time_27557));
{ double i_27580 = std::floor(((a2_27561 - off3_27579) / 37.0));
for (; (i_27580 <= std::ceil(((b_27562 - off3_27579) / 37.0))); (i_27580 = (i_27580 + 1.0))) {
if (less(({ const Value t53084[] = {get(Q2_27552, NM(106), SITE(33326)), add(Value(7640.0), d_27578), Value(i_27580)}; call(G.hash_224, undefined, t53084, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t53085 = c2_27554; ({ const Value t53086[] = {({ const Value t53087 = K_27551; ({ const Value t53088[] = {Value(((i_27580 * 37.0) + off3_27579)), Value(z_27553)}; invoke(t53087, NM(296), SITE(33327), t53088, uint32_t(2)); }); }), f3168(get(K_27551, NM(77), SITE(33328)), (H6_27564 + 0.6), K_27551, Q2_27552, z_27553), Value(2.2), Value(1.4)}; invoke(t53085, NM(44), SITE(33329), t53086, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// oldshop_ 95387
Value f3474(Value K_29884, Value P14_29885, Value a2_29886, Value w_29887, Value s2_29888, Value X_29889) { Globals& G = *now_; 
const Value t58134 = K_29884; needObject(t58134); Value L3_29890 = get(t58134, NM(171), SITE(36362)); Value f3_29891 = ({ const Value t58135[] = {K_29884}; call(G.near6_2235, undefined, t58135, uint32_t(1)); }); bool two7_29893 = less(f3475(1.0, s2_29888), Value(0.75), 0); double y_29894 = (two7_29893 ? 5.6 : 3.1); Value wood4_29895 = ({ const Value t58136[] = {({ Value t58137 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t58137, double(i32((num(f3475(2.0, s2_29888)) * 3.0)) | i32(0.0))); })}; call(f3_29891, undefined, t58136, uint32_t(1)); }); Value tile_29896 = ({ const Value t58138[] = {({ Value t58139 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t58139, double(i32((num(f3475(3.0, s2_29888)) * 3.0)) | i32(0.0))); })}; call(f3_29891, undefined, t58138, uint32_t(1)); });
(void)({ const Value t58140 = P14_29885; ({ const Value t58141[] = {add(a2_29886, Value(0.2)), Value(0.0), Value((num(w_29887) - 0.4)), Value(y_29894), ({ const Value t58142[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29891, undefined, t58142, uint32_t(1)); })}; invoke(t58140, NM(82), SITE(36363), t58141, uint32_t(5)); }); });
(void)({ const Value t58143 = P14_29885; ({ const Value t58144[] = {add(a2_29886, Value(0.2)), Value(0.0), Value((num(w_29887) - 0.4)), Value(0.5), wood4_29895}; invoke(t58143, NM(82), SITE(36364), t58144, uint32_t(5)); }); });
(void)({ Value t58145 = add(a2_29886, Value(0.3)); double t58146 = (num(w_29887) - 0.6); f3444(K_29884, P14_29885, t58145, t58146, 2.9, s2_29888, X_29889, made(SHAPE(149), {Value((num(f3475(4.0, s2_29888)) * 0.8))})); });
if (two7_29893) {
{
(void)({ const Value t58147 = P14_29885; ({ const Value t58148[] = {listed({listed({Value((num(a2_29886) - 0.2)), Value(2.95)}), listed({add(a2_29886, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29886, w_29887)) - 0.3)), Value(3.6)}), listed({add(add(a2_29886, w_29887), Value(0.2)), Value(2.95)})}), tile_29896}; invoke(t58147, NM(245), SITE(36365), t58148, uint32_t(2)); }); });
(void)({ const Value t58149 = P14_29885; ({ const Value t58150[] = {add(a2_29886, Value(0.8)), Value(4.0), Value((num(w_29887) - 1.6)), Value(1.2), ({ const Value t58151 = K_29884; ({ const Value t58152[] = {({ const Value t58153 = K_29884; ({ const Value t58154[] = {({ const Value t58155 = L3_29890; ({ const Value t58156[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t58155, NM(267), SITE(36366), t58156, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t58157[] = {K_29884, f3475(5.0, s2_29888), Value(0.3)}; call(G.windows2_2963, undefined, t58157, uint32_t(3)); }))))}; invoke(t58153, NM(234), SITE(36367), t58154, uint32_t(3)); }); })}; invoke(t58151, NM(233), SITE(36368), t58152, uint32_t(1)); }); })}; invoke(t58149, NM(82), SITE(36369), t58150, uint32_t(5)); }); });
(void)({ const Value t58158 = P14_29885; ({ const Value t58159[] = {({ Arr* t58160 = array(1); spread(t58160, ({ const Value t58161 = global(NM(154), SITE(36370)); ({ const Value t58162[] = {made(SHAPE(11), {Value(Jmax(4.0, double(i32((num(w_29887) * 1.6)) | i32(0.0))))}), Value(function(w3476, "", 3, {a2_29886, w_29887}, 2))}; invoke(t58161, NM(100), SITE(36371), t58162, uint32_t(2)); }); })); Value{t58160}; }), wood4_29895, Value(1.0)}; invoke(t58158, NM(246), SITE(36372), t58159, uint32_t(3)); }); });
}
}
(void)({ const Value t58163[] = {K_29884, P14_29885, add(a2_29886, Value((num(w_29887) / 2.0))), Value((num(w_29887) - 0.4)), Value(y_29894), Value((two7_29893 ? 2.0 : 1.9)), tile_29896, made(SHAPE(537), {(less(f3475(6.0, s2_29888), Value(0.4), 0) ? TX(163) : TX(158)), Value(0.7), Value(0.5)})}; call(G.roof2_2971, undefined, t58163, uint32_t(8)); });
return undefined;
}
Value w3474(const Call& c) { (void)c;  return Value(f3474(c[0], c[1], c[2], c[3], c[4], c[5])); }
// pagoda 96097
Value f3546(Value K_30349, Value P14_30350, double x_30351, double H6_30352, double n3_30353, Value o_30354) { Globals& G = *now_; if (missing(H6_30352)) H6_30352 = 32.0; if (missing(n3_30353)) n3_30353 = 5.0; if (missing(o_30354)) o_30354 = Value(object()); 
Value f3_30355 = ({ const Value t59310[] = {K_30349}; call(G.near6_2235, undefined, t59310, uint32_t(1)); }); Value red_30356 = get(o_30354, NM(1097), SITE(36968)); Value s2_30357 = ({ const Value t59311 = get(o_30354, NM(77), SITE(36969)); truthy(t59311) ? t59311 : Value(1.0); }); Value tile_30358 = ({ const Value t59312[] = {({ const Value t59315 = get(o_30354, NM(1651), SITE(36970)); truthy(t59315) ? t59315 : ({ Value t59314 = G.TILE5_3057; element(t59314, ({ const Value t59313[] = {s2_30357, Value(3.0)}; call(G.mod2_3016, undefined, t59313, uint32_t(2)); })); }); })}; call(f3_30355, undefined, t59312, uint32_t(1)); }); double body3_30359 = (H6_30352 * 0.7); double sh3_30360 = (body3_30359 / (n3_30353 + 0.2));
Box* y_30361 = box(Value(1.0));
(void)({ const Value t59316 = P14_30350; ({ const Value t59317[] = {Value((x_30351 - (H6_30352 * 0.15))), Value(0.0), Value((H6_30352 * 0.3)), Value(1.0), ({ const Value t59318[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30355, undefined, t59318, uint32_t(1)); })}; invoke(t59316, NM(82), SITE(36971), t59317, uint32_t(5)); }); });
{ double e_30365 = 0.0;
for (; (e_30365 < n3_30353); (e_30365 = (e_30365 + 1.0))) {
{
double k_30366 = (1.0 - (e_30365 * 0.085)); double w_30367 = ((H6_30352 * 0.19) * k_30366); double h4_30368 = (sh3_30360 * (truthy(e_30365) ? 0.5 : 0.62));
(void)({ const Value t59320 = P14_30350; ({ const Value t59321[] = {Value((x_30351 - (w_30367 / 2.0))), y_30361->v, Value(w_30367), Value(h4_30368), ({ const Value t59322[] = {G.PLASTER3_3059}; call(f3_30355, undefined, t59322, uint32_t(1)); })}; invoke(t59320, NM(82), SITE(36972), t59321, uint32_t(5)); }); });
Value wood4_30369 = ({ const Value t59323[] = {(truthy(red_30356) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30355, undefined, t59323, uint32_t(1)); });
(void)({ const Value t59324 = P14_30350; ({ const Value t59325[] = {({ const Value t59326 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t59327[] = {Value(function(w3547, "", 1, {Value(x_30351), Value(w_30367), Value(reinterpret_cast<uint64_t>(y_30361), 0), Value(h4_30368)}, 2))}; invoke(t59326, NM(16), SITE(36973), t59327, uint32_t(1)); }); }), wood4_30369, Value(Jmax(1.0, (0.3 * num(get(P14_30350, NM(235), SITE(36974))))))}; invoke(t59324, NM(246), SITE(36975), t59325, uint32_t(3)); }); });
(void)({ const Value t59328 = P14_30350; ({ const Value t59329[] = {Value((x_30351 - (w_30367 * 0.16))), y_30361->v, Value((w_30367 * 0.32)), Value((h4_30368 * 0.74)), ({ const Value t59330 = K_30349; ({ const Value t59331[] = {({ const Value t59332 = K_30349; ({ const Value t59333[] = {({ const Value t59334 = get(K_30349, NM(171), SITE(36976)); ({ const Value t59335[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t59334, NM(267), SITE(36977), t59335, uint32_t(1)); }); }), G.WARM22_2943, Value(({ double t59337 = (0.6 * num(({ const Value t59336[] = {K_30349}; call(G.eve3_2962, undefined, t59336, uint32_t(1)); }))); (t59337 * (truthy(e_30365) ? 0.3 : 1.0)); }))}; invoke(t59332, NM(234), SITE(36978), t59333, uint32_t(3)); }); })}; invoke(t59330, NM(233), SITE(36979), t59331, uint32_t(1)); }); }), Value(false)}; invoke(t59328, NM(82), SITE(36980), t59329, uint32_t(6)); }); });
if (truthy(e_30365)) {
{
(void)({ const Value t59338 = P14_30350; ({ const Value t59339[] = {Value((x_30351 - (w_30367 * 0.66))), Value((num(y_30361->v) - 0.1)), Value((w_30367 * 1.32)), Value(0.24), wood4_30369, Value(false)}; invoke(t59338, NM(82), SITE(36981), t59339, uint32_t(6)); }); });
(void)({ const Value t59340 = P14_30350; ({ const Value t59341[] = {listed({listed({listed({Value((x_30351 - (w_30367 * 0.66))), add(y_30361->v, Value(0.8))}), listed({Value((x_30351 + (w_30367 * 0.66))), add(y_30361->v, Value(0.8))})})}), wood4_30369, Value(1.0)}; invoke(t59340, NM(246), SITE(36982), t59341, uint32_t(3)); }); });
}
}
(void)({ const Value t59342[] = {K_30349, P14_30350, Value(x_30351), Value((w_30367 * 1.06)), Value((num(add(y_30361->v, Value(h4_30368))) - 0.1)), Value((sh3_30360 * 0.16)), red_30356}; call(G.brackets_3066, undefined, t59342, uint32_t(7)); });
(void)(y_30361->v = add(y_30361->v, Value((h4_30368 + (sh3_30360 * 0.08)))));
(void)({ const Value t59343[] = {K_30349, P14_30350, Value(x_30351), Value(w_30367), y_30361->v, Value((sh3_30360 * ((e_30365 == (n3_30353 - 1.0)) ? 0.5 : 0.34))), tile_30358, made(SHAPE(544), {TX(163), Value(((H6_30352 * 0.1) * k_30366)), Value((H6_30352 * 0.013)), Value(0.7), (truthy(red_30356) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2971, undefined, t59343, uint32_t(8)); });
(void)(y_30361->v = ({ Value t59344 = y_30361->v; add(t59344, Value((sh3_30360 * ((e_30365 == (n3_30353 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30362 = ({ const Value t59345[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30355, undefined, t59345, uint32_t(1)); }); double top2_30363 = H6_30352; Value l_30364 = Value(array());
(void)({ const Value t59346 = P14_30350; ({ const Value t59347[] = {listed({listed({listed({Value(x_30351), y_30361->v}), listed({Value(x_30351), Value(top2_30363)})})}), q2_30362, Value(Jmax(1.2, (0.22 * num(get(P14_30350, NM(235), SITE(36983))))))}; invoke(t59346, NM(246), SITE(36984), t59347, uint32_t(3)); }); });
{ double e_30371 = 0.0;
for (; (e_30371 < 9.0); (e_30371 = (e_30371 + 1.0))) {
(void)({ const Value t59349 = l_30364; ({ const Value t59350[] = {listed({listed({Value((x_30351 - ((H6_30352 * 0.017) * (1.0 - (e_30371 * 0.05))))), ({ Value t59352 = add(y_30361->v, Value(1.0)); add(t59352, Value((({ double t59351 = ((top2_30363 - num(y_30361->v)) - 3.0); (t59351 * e_30371); }) / 9.0))); })}), listed({Value((x_30351 + ((H6_30352 * 0.017) * (1.0 - (e_30371 * 0.05))))), ({ Value t59354 = add(y_30361->v, Value(1.0)); add(t59354, Value((({ double t59353 = ((top2_30363 - num(y_30361->v)) - 3.0); (t59353 * e_30371); }) / 9.0))); })})})}; invoke(t59349, NM(2), SITE(36985), t59350, uint32_t(1)); }); });
} }
(void)({ const Value t59355 = P14_30350; ({ const Value t59356[] = {l_30364, q2_30362, Value(Jmax(1.0, (0.24 * num(get(P14_30350, NM(235), SITE(36986))))))}; invoke(t59355, NM(246), SITE(36987), t59356, uint32_t(3)); }); });
(void)({ const Value t59357 = P14_30350; ({ const Value t59358[] = {Value(x_30351), Value(top2_30363), Value((H6_30352 * 0.008)), q2_30362, Value(false)}; invoke(t59357, NM(231), SITE(36988), t59358, uint32_t(5)); }); });
return undefined;
}
// function 100994
Value w3674(const Call& c) { (void)c;     Value q2_31409 = c[0]; 
return Value((truthy(get(q2_31409, NM(1666), SITE(38231))) ? 1.0 : 0.0));
}
// layout2 104637
Value f3822(Value site_32638, Value n3_32639, Value s2_32640, Value finish2_32641, double three_32642) { Globals& G = *now_; if (missing(three_32642)) three_32642 = 0.0; 
Value K_32643 = ({ const Value t63917[] = {n3_32639, s2_32640, site_32638}; construct(G.Kit_3313, t63917, uint32_t(3)); });
(void)({ const double t63918 = three_32642; set(K_32643, NM(1700), Value(t63918), SITE(39214)); t63918; });
Value X_32644 = get(K_32643, NM(83), SITE(39215)); double near13_32645 = (less(X_32644, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t63919[] = {Value((num(X_32644) / Jmax(230.0, (num(finish2_32641) * 0.7))))}; call(G.clamp4_220, undefined, t63919, uint32_t(1)); })), 0.8))));
(void)({ const Value t63920 = finish2_32641; set(K_32643, NM(283), t63920, SITE(39216)); t63920; });
if (less(n3_32639, Value((-2.0)), 0)) {
return K_32643;
}
if (truthy(get(site_32638, NM(1701), SITE(39217)))) {
{
if (less(X_32644, add(finish2_32641, Value(40.0)), 0)) {
(void)({ const Value t63921 = site_32638; ({ const Value t63922[] = {K_32643, X_32644, ({ const Value t63923[] = {Value(near13_32645)}; call(G.clamp4_220, undefined, t63923, uint32_t(1)); }), s2_32640}; invoke(t63921, NM(449), SITE(39218), t63922, uint32_t(4)); }); });
}
return K_32643;
}
}
if (less(X_32644, add(finish2_32641, Value((truthy(get(site_32638, NM(249), SITE(39219))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t63924 = K_32643; ({ const Value t63925[] = {add(X_32644, Value(12.0)), Value(0.0)}; invoke(t63924, NM(53), SITE(39220), t63925, uint32_t(2)); }); });
Value up6_32646 = ({ const Value t63926 = site_32638; ({ const Value t63927[] = {X_32644}; invoke(t63926, NM(635), SITE(39221), t63927, uint32_t(1)); }); });
(void)({ const bool t63928 = equal(up6_32646, TX(2405)); set(K_32643, NM(371), Value(t63928), SITE(39222)); t63928; });
(void)({ const Value t63929 = G.FENCE_3316; const Value t63930 = element(t63929, up6_32646); ({ const Value t63931[] = {K_32643, Value((num(X_32644) - 4.0)), add(X_32644, Value(30.0))}; call(t63930, t63929, t63931, uint32_t(3)); }); });
(void)({ const Value t63932 = K_32643; ({ const Value t63933[] = {X_32644, Value(1.0)}; invoke(t63932, NM(53), SITE(39223), t63933, uint32_t(2)); }); });
if ((less(X_32644, Value((truthy(get(site_32638, NM(249), SITE(39224))) ? (-90.0) : (-40.0))), 1) && less(X_32644, add(finish2_32641, Value((truthy(get(site_32638, NM(249), SITE(39225))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t63934 = site_32638; ({ const Value t63935[] = {K_32643, X_32644, ({ const Value t63936[] = {Value((near13_32645 * (less(X_32644, add(finish2_32641, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_220, undefined, t63936, uint32_t(1)); }), s2_32640}; invoke(t63934, NM(449), SITE(39226), t63935, uint32_t(4)); }); });
}
}
}
return K_32643;
}
// function 104797
Value w3848(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32807 = c[0]; Value X_32808 = c[1]; Value h4_32809 = c[2]; 
for (Walk t64173(listed({listed({L3_32652, Value(1.0), Value(0.0)}), listed({R3_32653, Value((-1.0)), Value(1.0)})})); t64173.next();) { const Value t64174 = listOf(t64173.now()); Value e_32810 = element(t64174, 0.0); Value g_32811 = element(t64174, 1.0); Value j_32812 = element(t64174, 2.0);
if (less(({ const Value t64175[] = {j_32812}; call(h4_32809, undefined, t64175, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_32813 = ((0.7 + (1.3 * num(({ const Value t64176[] = {j_32812, Value(1.0)}; call(h4_32809, undefined, t64176, uint32_t(2)); })))) * num(g_32811)); double l_32814 = (5.0 + (7.0 * num(({ const Value t64177[] = {j_32812, Value(2.0)}; call(h4_32809, undefined, t64177, uint32_t(2)); })))); Value x_32815 = add(X_32808, Value((4.0 * num(({ const Value t64178[] = {j_32812, Value(3.0)}; call(h4_32809, undefined, t64178, uint32_t(2)); })))));
for (Walk t64179(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t64179.next();) { const Value t64180 = listOf(t64179.now()); Value k_32816 = element(t64180, 0.0); Value c2_32817 = element(t64180, 1.0); Value z_32818 = element(t64180, 2.0);
{
(void)({ const Value t64181 = out10_32651; ({ const Value t64182[] = {made(SHAPE(586), {listed({listed({add(x_32815, Value(((l_32814 * (1.0 - num(k_32816))) * 0.4))), e_32810}), listed({add(x_32815, Value((l_32814 * num(k_32816)))), e_32810}), listed({add(x_32815, Value(((l_32814 * num(k_32816)) * 0.74))), add(e_32810, Value(((w_32813 * num(k_32816)) * 0.7)))}), listed({add(x_32815, Value((l_32814 * (0.2 + (0.2 * (1.0 - num(k_32816))))))), add(e_32810, Value((w_32813 * num(k_32816))))})}), c2_32817, z_32818, j_32812})}; invoke(t64181, NM(2), SITE(39259), t64182, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// x 104809
double f3849(double k_32827) { 
return ((0.13 * std::sin((k_32827 * 1.7))) - 0.05);
}
// function 105048
Value w3886(const Call& c) { Globals& G = *now_; (void)c;   const double S03_32929 = num(c.fn->held_()[0]); const Value S110_32930 = c.fn->held_()[1]; const Value P14_32927 = c.fn->held_()[2]; const double step4_32934 = num(c.fn->held_()[3]); const Value at14_32928 = c.fn->held_()[4];  Value q2_33040 = c[0]; 
return ((less(element(q2_33040, 0.0), Value((S03_32929 - 0.000001)), 3) && ({ Value t64502 = element(q2_33040, 0.0); less(t64502, add(S110_32930, Value(0.000001)), 2); })) ? ({ Value t64501 = ({ const Value t64499[] = {Value(S03_32929), ({ const Value t64500[] = {S110_32930, element(q2_33040, 0.0)}; call(G.min10_3331, undefined, t64500, uint32_t(2)); })}; call(G.max10_3332, undefined, t64499, uint32_t(2)); }); f3870(t64501, element(q2_33040, 1.0), P14_32927, S03_32929, step4_32934, at14_32928); }) : null);
}
// function 108108
Value w4070(const Call& c) { (void)c;     Value s2_34215 = c[0]; 
return ({ Value t66683 = get(s2_34215, NM(96), SITE(41227)); add(t66683, get(s2_34215, NM(862), SITE(41228))); });
}
// ring6 108273
Value f4103(double more7_34397, double y_34398, double n3_34385, double cx_34386, Value at14_34382, Value f3_34381, double cb_34387) { 
return ({ const Value t66847 = global(NM(154), SITE(41382)); ({ const Value t66848[] = {made(SHAPE(11), {Value(n3_34385)}), Value(function(w4104, "", 2, {Value(n3_34385), Value(more7_34397), Value(cx_34386), at14_34382, f3_34381, Value(y_34398), Value(cb_34387)}, 2))}; invoke(t66847, NM(100), SITE(41383), t66848, uint32_t(2)); }); });
}
// function 108703
Value w4127(const Call& c) { Globals& G = *now_; (void)c;   const double j_34573 = num(c.fn->held_()[0]); const double m3_34574 = num(c.fn->held_()[1]);  Value e_34578 = c[0]; 
return Value(double(i32(num(({ Value t67240 = element(element(G.HEAT_3482, j_34573), e_34578); add(t67240, Value((({ Value t67239 = element(element(G.HEAT_3482, (j_34573 + 1.0)), e_34578); (num(t67239) - num(element(element(G.HEAT_3482, j_34573), e_34578))); }) * m3_34574))); }))) | i32(0.0)));
}
// function 109047
Value w4141(const Call& c) { (void)c;     Value a2_34661 = c[0]; Value b_34662 = c[1]; 
return Value(({ const double t67462 = ({ Value t67460 = get(b_34662, NM(217), SITE(41823)); (num(t67460) - num(get(a2_34661, NM(217), SITE(41824)))); }); truthy(t67462) ? t67462 : ({ Value t67461 = get(a2_34661, NM(110), SITE(41825)); (num(t67461) - num(get(b_34662, NM(110), SITE(41826)))); }); }));
}
// portrait 109204
Value f4147(Value c2_34684, Value x_34685, Value y_34686, Value m3_34687, Value q2_34688, Value tone3_34689, Value line8_34690, Value time_34691) { Globals& G = *now_; if (missing(time_34691)) time_34691 = Value(0.0); 
Value o_34692 = made(SHAPE(615), {({ const Value t67479 = ({ const Value t67478 = get(q2_34688, NM(114), SITE(41836)); !t67478.none() ? t67478 : get(q2_34688, NM(918), SITE(41837)); }); !t67479.none() ? t67479 : Value(1.0); }), get(q2_34688, NM(111), SITE(41838)), get(q2_34688, NM(336), SITE(41839)), time_34691, line8_34690, Value(0.75), get(q2_34688, NM(49), SITE(41840)), get(q2_34688, NM(177), SITE(41841)), Value((less(get(q2_34688, NM(112), SITE(41842)), Value(4.4), 1) && less(m3_34687, Value(18.0), 0)))});
if (((equal(get(q2_34688, NM(135), SITE(41843)), TX(1106)) || equal(get(q2_34688, NM(135), SITE(41844)), TX(696))) || equal(get(q2_34688, NM(135), SITE(41845)), TX(513)))) {
(void)({ Value t67488 = get(q2_34688, NM(135), SITE(41846)); f737(c2_34684, t67488, x_34685, y_34686, m3_34687, ({ Obj* t67480 = object(10); copyInto(t67480, o_34692); t67480->put(NM(291), tone3_34689); t67480->put(NM(267), tone3_34689); t67480->put(NM(161), ({ const Value t67481[] = {TX(2458)}; call(tone3_34689, undefined, t67481, uint32_t(1)); })); t67480->put(NM(315), ({ const Value t67482[] = {TX(2459)}; call(tone3_34689, undefined, t67482, uint32_t(1)); })); t67480->put(NM(787), ({ const Value t67483[] = {TX(2460)}; call(tone3_34689, undefined, t67483, uint32_t(1)); })); t67480->put(NM(761), (({ Value t67485 = get(q2_34688, NM(111), SITE(41848)); equal(t67485, ({ 0.0; undefined; })); }) ? ({ const Value t67484 = get(q2_34688, NM(761), SITE(41847)); truthy(t67484) ? t67484 : Value(0.0); }) : Value(0.0))); t67480->put(NM(764), get(q2_34688, NM(764), SITE(41849))); t67480->put(NM(785), ({ const Value t67487 = get(q2_34688, NM(785), SITE(41850)); !truthy(t67487) ? t67487 : ({ const Value t67486[] = {TX(1340)}; call(tone3_34689, undefined, t67486, uint32_t(1)); }); })); t67480->put(NM(754), Value((num(time_34691) * 2.0))); Value{t67480}; })); });
} else {
if ((equal(get(q2_34688, NM(135), SITE(41851)), TX(1038)) || equal(get(q2_34688, NM(135), SITE(41852)), TX(1028)))) {
{
(void)({ double t67493 = (num(m3_34687) * (equal(get(q2_34688, NM(135), SITE(41853)), TX(1038)) ? 1.18 : 1.0)); f737(c2_34684, TX(1028), x_34685, y_34686, Value(t67493), ({ Obj* t67489 = object(6); copyInto(t67489, o_34692); t67489->put(NM(291), tone3_34689); t67489->put(NM(267), tone3_34689); t67489->put(NM(161), ({ const Value t67490[] = {TX(2461)}; call(tone3_34689, undefined, t67490, uint32_t(1)); })); t67489->put(NM(315), ({ const Value t67491[] = {TX(2462)}; call(tone3_34689, undefined, t67491, uint32_t(1)); })); t67489->put(NM(761), ({ const Value t67492 = get(q2_34688, NM(761), SITE(41854)); truthy(t67492) ? t67492 : Value(0.0); })); Value{t67489}; })); });
if (equal(get(q2_34688, NM(135), SITE(41855)), TX(1038))) {
{
double e_34693 = ((num(get(o_34692, NM(114), SITE(41856))) * num(m3_34687)) * 1.18);
(void)f4148(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2463), tone3_34689, c2_34684, x_34685, e_34693, y_34686, m3_34687);
(void)f4148(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2464), tone3_34689, c2_34684, x_34685, e_34693, y_34686, m3_34687);
}
}
}
} else {
if (equal(get(q2_34688, NM(135), SITE(41857)), TX(2054))) {
{
double e_34700 = (num(get(o_34692, NM(114), SITE(41858))) * num(m3_34687)); Value g_34702 = TX(2465);
(void)({ const Value t67495 = ({ const Value t67494[] = {TX(2466)}; call(tone3_34689, undefined, t67494, uint32_t(1)); }); set(c2_34684, NM(25), t67495, SITE(41859)); t67495; });
(void)({ const Value t67496 = c2_34684; invoke(t67496, NM(159), SITE(41860), nullptr, uint32_t(0)); });
for (Walk t67497(({ const Value t67500 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t67500, NM(51), SITE(41861), nullptr, uint32_t(0)); })); t67497.next();) { const Value t67498 = listOf(t67497.now()); Value i_34709 = element(t67498, 0.0); const Value t67499 = listOf(element(t67498, 1.0)); Value a2_34710 = element(t67499, 0.0); Value b_34711 = element(t67499, 1.0);
if (truthy(i_34709)) { (void)({ const Value t67501 = c2_34684; ({ const Value t67502[] = {add(x_34685, Value((num(a2_34710) * e_34700))), Value((num(y_34686) - (num(b_34711) * num(m3_34687))))}; invoke(t67501, NM(165), SITE(41862), t67502, uint32_t(2)); }); });
 } else { (void)({ const Value t67503 = c2_34684; ({ const Value t67504[] = {add(x_34685, Value((num(a2_34710) * e_34700))), Value((num(y_34686) - (num(b_34711) * num(m3_34687))))}; invoke(t67503, NM(166), SITE(41863), t67504, uint32_t(2)); }); });
 }
}
(void)({ const Value t67505 = c2_34684; invoke(t67505, NM(161), SITE(41864), nullptr, uint32_t(0)); });
(void)({ const Value t67507 = ({ const Value t67506[] = {TX(2467)}; call(tone3_34689, undefined, t67506, uint32_t(1)); }); set(c2_34684, NM(25), t67507, SITE(41865)); t67507; });
(void)({ const Value t67508 = c2_34684; invoke(t67508, NM(159), SITE(41866), nullptr, uint32_t(0)); });
for (Walk t67509(({ const Value t67512 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t67512, NM(51), SITE(41867), nullptr, uint32_t(0)); })); t67509.next();) { const Value t67510 = listOf(t67509.now()); Value i_34712 = element(t67510, 0.0); const Value t67511 = listOf(element(t67510, 1.0)); Value a2_34713 = element(t67511, 0.0); Value b_34714 = element(t67511, 1.0);
if (truthy(i_34712)) { (void)({ const Value t67513 = c2_34684; ({ const Value t67514[] = {add(x_34685, Value((num(a2_34713) * e_34700))), Value((num(y_34686) - (num(b_34714) * num(m3_34687))))}; invoke(t67513, NM(165), SITE(41868), t67514, uint32_t(2)); }); });
 } else { (void)({ const Value t67515 = c2_34684; ({ const Value t67516[] = {add(x_34685, Value((num(a2_34713) * e_34700))), Value((num(y_34686) - (num(b_34714) * num(m3_34687))))}; invoke(t67515, NM(166), SITE(41869), t67516, uint32_t(2)); }); });
 }
}
(void)({ const Value t67517 = c2_34684; invoke(t67517, NM(161), SITE(41870), nullptr, uint32_t(0)); });
(void)({ const Value t67519 = ({ const Value t67518 = TX(82); set(c2_34684, NM(157), t67518, SITE(41871)); t67518; }); set(c2_34684, NM(156), t67519, SITE(41872)); t67519; });
(void)f4150(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
(void)f4150(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
{ double i_34715 = 1.0;
for (; (i_34715 < 7.0); (i_34715 = (i_34715 + 1.0))) {
{
double u_34716 = (i_34715 / 7.0);
(void)f4150(listed({listed({Value(((-0.4) + (0.9 * u_34716))), Value((0.95 - (0.11 * u_34716)))}), listed({Value(((-0.3) + (0.7 * u_34716))), Value((0.42 + (0.04 * u_34716)))})}), 0.011, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
}
} }
for (Walk t67521(listed({Value(0.3), Value(0.62)})); t67521.next();) { Value v_34717 = t67521.now();
(void)f4150(listed({listed({Value(((-0.3) - (0.1 * num(v_34717)))), Value((0.42 + (0.53 * num(v_34717))))}), listed({Value((0.4 + (0.1 * num(v_34717)))), Value((0.46 + (0.38 * num(v_34717))))})}), 0.011, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
}
(void)f4150(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2468), tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
for (Walk t67522(listed({Value((-0.36)), Value(0.4)})); t67522.next();) { Value a2_34718 = t67522.now();
{
(void)({ const Value t67524 = ({ const Value t67523[] = {TX(2469)}; call(tone3_34689, undefined, t67523, uint32_t(1)); }); set(c2_34684, NM(25), t67524, SITE(41873)); t67524; });
(void)({ const Value t67525 = c2_34684; invoke(t67525, NM(159), SITE(41874), nullptr, uint32_t(0)); });
(void)({ const Value t67526 = c2_34684; ({ const Value t67527[] = {add(x_34685, Value((num(a2_34718) * e_34700))), Value((num(y_34686) - (0.07 * num(m3_34687)))), Value((0.07 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67526, NM(175), SITE(41875), t67527, uint32_t(5)); }); });
(void)({ const Value t67528 = c2_34684; invoke(t67528, NM(161), SITE(41876), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_34688, NM(135), SITE(41877)), TX(2470))) {
{
double e_34719 = (num(get(o_34692, NM(114), SITE(41878))) * num(m3_34687));
(void)f4152((-0.72), 0.3, 0.16, 0.82, TX(2471), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)f4152(0.3, 0.78, 0.16, 0.5, TX(2471), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)f4152((-0.72), 0.78, 0.1, 0.18, TX(2472), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)f4152(0.62, 0.72, 0.5, 1.02, TX(2473), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)({ double t67531 = (num(x_34685) - (0.12 * e_34719)); double t67532 = (num(y_34686) - (0.4 * num(m3_34687))); f523(c2_34684, Value(t67531), Value(t67532), m3_34687, ({ Obj* t67529 = object(10); copyInto(t67529, get(G.CLOTH6_3494, NM(1658), SITE(41879))); t67529->put(NM(130), TX(2474)); t67529->put(NM(113), TX(866)); t67529->put(NM(291), tone3_34689); t67529->put(NM(114), get(o_34692, NM(114), SITE(41880))); t67529->put(NM(48), line8_34690); t67529->put(NM(123), time_34691); t67529->put(NM(49), Value(9.0)); t67529->put(NM(143), Value(1.0)); t67529->put(NM(144), ({ const Value t67530[] = {TX(2474)}; call(tone3_34689, undefined, t67530, uint32_t(1)); })); Value{t67529}; })); });
for (Walk t67533(listed({Value((-0.5)), Value(0.5)})); t67533.next();) { Value a2_34726 = t67533.now();
{
(void)({ const Value t67535 = ({ const Value t67534[] = {TX(2475)}; call(tone3_34689, undefined, t67534, uint32_t(1)); }); set(c2_34684, NM(25), t67535, SITE(41881)); t67535; });
(void)({ const Value t67536 = c2_34684; invoke(t67536, NM(159), SITE(41882), nullptr, uint32_t(0)); });
(void)({ const Value t67537 = c2_34684; ({ const Value t67538[] = {add(x_34685, Value((num(a2_34726) * e_34719))), Value((num(y_34686) - (0.15 * num(m3_34687)))), Value((0.15 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67537, NM(175), SITE(41883), t67538, uint32_t(5)); }); });
(void)({ const Value t67539 = c2_34684; invoke(t67539, NM(161), SITE(41884), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67540 = glue({TX(2476), Value((0.35 + (0.65 * double((std::sin((num(time_34691) * 7.0)) > 0.0))))), TX(21)}); set(c2_34684, NM(25), t67540, SITE(41885)); t67540; });
(void)({ const Value t67541 = c2_34684; invoke(t67541, NM(159), SITE(41886), nullptr, uint32_t(0)); });
(void)({ const Value t67542 = c2_34684; ({ const Value t67543[] = {Value((num(x_34685) - (0.62 * e_34719))), Value((num(y_34686) - (0.92 * num(m3_34687)))), Value((0.07 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67542, NM(175), SITE(41887), t67543, uint32_t(5)); }); });
(void)({ const Value t67544 = c2_34684; invoke(t67544, NM(161), SITE(41888), nullptr, uint32_t(0)); });
(void)f4152(0.78, 0.92, 0.02, 0.2, TX(2477), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
}
} else {
{
Value w_34727 = ({ const Value t67546 = ({ Value t67545 = G.CLOTH6_3494; element(t67545, get(q2_34688, NM(135), SITE(41889))); }); truthy(t67546) ? t67546 : get(G.CLOTH6_3494, NM(1744), SITE(41890)); });
(void)f523(c2_34684, x_34685, y_34686, m3_34687, ({ Obj* t67547 = object(12); copyInto(t67547, w_34727); t67547->put(NM(49), get(q2_34688, NM(49), SITE(41891))); t67547->put(NM(113), ({ const Value t67548 = get(q2_34688, NM(113), SITE(41892)); truthy(t67548) ? t67548 : (truthy(get(q2_34688, NM(70), SITE(41893))) ? TX(60) : TX(61)); })); t67547->put(NM(291), tone3_34689); t67547->put(NM(114), get(o_34692, NM(114), SITE(41894))); t67547->put(NM(111), get(q2_34688, NM(111), SITE(41895))); t67547->put(NM(336), ({ const Value t67549 = get(q2_34688, NM(336), SITE(41896)); !truthy(t67549) ? t67549 : Value(!equal(get(q2_34688, NM(135), SITE(41897)), TX(2478))); })); t67547->put(NM(123), time_34691); t67547->put(NM(48), line8_34690); t67547->put(NM(135), ({ const Value t67550 = get(w_34727, NM(135), SITE(41898)); truthy(t67550) ? t67550 : Value(1.0); })); copyInto(t67547, (truthy(({ const Value t67552 = get(q2_34688, NM(70), SITE(41899)); !truthy(t67552) ? t67552 : Value(({ Value t67551 = get(q2_34688, NM(111), SITE(41900)); !equal(t67551, ({ 0.0; undefined; })); })); })) ? made(SHAPE(616), {Value(1.0), made(SHAPE(85), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_34691) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_34691) * 9.0) + 1.0)))))})})}) : Value(0.0))); t67547->put(NM(57), (equal(get(q2_34688, NM(135), SITE(41901)), TX(2479)) ? TX(934) : ({ 0.0; undefined; }))); Value{t67547}; }));
if (equal(get(q2_34688, NM(135), SITE(41902)), TX(2480))) {
{
double e_34728 = (num(get(o_34692, NM(114), SITE(41903))) * num(m3_34687)); Value g_34729 = ({ const Value t67553[] = {TX(426)}; call(tone3_34689, undefined, t67553, uint32_t(1)); });
(void)({ const Value t67554 = g_34729; set(c2_34684, NM(25), t67554, SITE(41904)); t67554; });
(void)({ const Value t67555 = c2_34684; invoke(t67555, NM(159), SITE(41905), nullptr, uint32_t(0)); });
(void)({ const Value t67556 = c2_34684; ({ const Value t67557[] = {add(x_34685, Value((0.3 * e_34728))), Value((num(y_34686) - (1.06 * num(m3_34687))))}; invoke(t67556, NM(166), SITE(41906), t67557, uint32_t(2)); }); });
(void)({ const Value t67558 = c2_34684; ({ const Value t67559[] = {add(x_34685, Value((0.46 * e_34728))), Value((num(y_34686) - (1.06 * num(m3_34687))))}; invoke(t67558, NM(165), SITE(41907), t67559, uint32_t(2)); }); });
(void)({ const Value t67560 = c2_34684; ({ const Value t67561[] = {add(x_34685, Value((0.42 * e_34728))), Value((num(y_34686) - (1.24 * num(m3_34687))))}; invoke(t67560, NM(165), SITE(41908), t67561, uint32_t(2)); }); });
(void)({ const Value t67562 = c2_34684; ({ const Value t67563[] = {add(x_34685, Value((0.34 * e_34728))), Value((num(y_34686) - (1.24 * num(m3_34687))))}; invoke(t67562, NM(165), SITE(41909), t67563, uint32_t(2)); }); });
(void)({ const Value t67564 = c2_34684; invoke(t67564, NM(164), SITE(41910), nullptr, uint32_t(0)); });
(void)({ const Value t67565 = c2_34684; invoke(t67565, NM(161), SITE(41911), nullptr, uint32_t(0)); });
for (Walk t67566(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t67566.next();) { const Value t67567 = listOf(t67566.now()); Value a2_34730 = element(t67567, 0.0); Value b_34731 = element(t67567, 1.0);
{
(void)({ const Value t67568 = c2_34684; invoke(t67568, NM(159), SITE(41912), nullptr, uint32_t(0)); });
(void)({ const Value t67569 = c2_34684; ({ const Value t67570[] = {add(x_34685, Value((num(a2_34730) * e_34728))), Value((num(y_34686) - (num(b_34731) * num(m3_34687)))), Value((0.042 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67569, NM(175), SITE(41913), t67570, uint32_t(5)); }); });
(void)({ const Value t67572 = ({ const Value t67571[] = {TX(2481)}; call(tone3_34689, undefined, t67571, uint32_t(1)); }); set(c2_34684, NM(25), t67572, SITE(41914)); t67572; });
(void)({ const Value t67573 = c2_34684; invoke(t67573, NM(161), SITE(41915), nullptr, uint32_t(0)); });
(void)({ const Value t67574 = line8_34690; set(c2_34684, NM(158), t67574, SITE(41916)); t67574; });
(void)({ const double t67575 = 0.7; set(c2_34684, NM(162), Value(t67575), SITE(41917)); t67575; });
(void)({ const Value t67576 = c2_34684; invoke(t67576, NM(163), SITE(41918), nullptr, uint32_t(0)); });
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
// y 109590
double f4183(double u_34858) { 
return ((4.35 - (0.32 * std::sin((u_34858 * M_PI)))) + (0.1 * u_34858));
}
// big3 112854
bool f4346(Value n3_35917, Value d_35897) { 
return (({ double t69501 = std::fabs(num(element(element(d_35897, 0.0), n3_35917))); double t69502 = std::fabs(num(element(element(d_35897, 1.0), n3_35917))); Jmax(Jmax(t69501, t69502), std::fabs(num(element(element(d_35897, 2.0), n3_35917)))); }) > 1.5);
}
// at 113007
Value w4376(const Call& c) { Globals& G = *now_; (void)c;   const double k_36033 = num(c.fn->held_()[0]); const double W8_36034 = num(c.fn->held_()[1]); const Value top2_36038 = c.fn->held_()[2]; const Value low9_36039 = c.fn->held_()[3];  Value x_36055 = c[0]; 
Value i_36056 = ({ const Value t69619[] = {Value(Jround(((num(x_36055) * k_36033) + 4.0))), Value(4.0), Value((W8_36034 - 5.0))}; call(G.clamp4_220, undefined, t69619, uint32_t(3)); });
Value t_36057 = element(top2_36038, i_36056);
for (Walk t69620(listed({Value((num(i_36056) - 1.0)), add(i_36056, Value(1.0))})); t69620.next();) { Value e_36058 = t69620.now();
(void)(t_36057 = Value(({ Value t69622 = t_36057; Jmax(num(t69622), num(({ const Value t69621 = element(top2_36038, e_36058); !t69621.none() ? t69621 : Value(0.0); }))); })));
}
return listed({t_36057, element(low9_36039, i_36056)});
}
// function 113029
Value w4386(const Call& c) { (void)c;     Value v_36086 = c[0]; 
return ({ const Value t69644 = v_36086; ({ const Value t69645[] = {Value(1.0)}; invoke(t69644, NM(174), SITE(43143), t69645, uint32_t(1)); }); });
}
// lid7 113260
Value f4415(double z_36282, Value E2_36091, Value Ol_36111, Value len2_36103) { Globals& G = *now_; 
return (truthy(({ const Value t70630 = get(E2_36091, NM(1145), SITE(43698)); !truthy(t70630) ? t70630 : Value(less(Value(z_36282), element(({ const Value t70628 = get(E2_36091, NM(1145), SITE(43699)); ({ const Value t70629[] = {Value((-1.0))}; invoke(t70628, NM(53), SITE(43700), t70629, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t70627[] = {get(E2_36091, NM(1145), SITE(43697)), Value(z_36282)}; call(G.line4_3618, undefined, t70627, uint32_t(2)); }) : f4404(Value(z_36282), Ol_36111, len2_36103));
}
// on13 113500
Value f4477(Value z_36569, double x_36570, Value n3_36348, Value m3_36349, double M7_36343, Value ring6_36347) { Globals& G = *now_; 
double i_36571 = 0.0;
while ((({ double t70937 = i_36571; (t70937 < (num(n3_36348) - 2.0)); }) && less(f4449(Value((i_36571 + 1.0)), ring6_36347), z_36569, 0))) {
(i_36571 = (i_36571 + 1.0));
}
Value u_36572 = ({ const Value t70938[] = {Value(({ double t70940 = (num(z_36569) - num(f4449(Value(i_36571), ring6_36347))); (t70940 / ({ Value t70939 = f4449(Value((i_36571 + 1.0)), ring6_36347); (num(t70939) - num(f4449(Value(i_36571), ring6_36347))); })); }))}; call(G.clamp4_220, undefined, t70938, uint32_t(1)); });
return add(({ const Value t70941[] = {f4478(element(ring6_36347, i_36571), m3_36349, M7_36343, x_36570), f4478(element(ring6_36347, (i_36571 + 1.0)), m3_36349, M7_36343, x_36570), u_36572}; call(G.mix3_221, undefined, t70941, uint32_t(3)); }), Value(0.5));
}
// back5 113722
Value f4517(Value p_36889, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return ({ Value t71078 = element(p_36889, 0.0); f4419(t71078, element(p_36889, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
Value w4517(const Call& c) { (void)c; const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]); return Value(f4517(c[0], tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099)); }
// chance 150970
Value f4869(Value s2_38830, Value c2_38831, Value x_38832, Value who4_38833, Box* clamp52_38590, Box* HANDS2_38557) { 
return (equal(who4_38833, TX(2880)) ? ({ const Value t75118[] = {Value(({ double t75121 = ({ double t75119 = (0.21 * (1.0 - (num(get(s2_38830, NM(1971), SITE(46577))) / 100.0))); (t75119 * (less(get(x_38832, NM(1957), SITE(46578)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t75121 * (1.0 - ((0.4 * num(({ const Value t75120 = get(c2_38831, NM(1972), SITE(46579)); truthy(t75120) ? t75120 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_38590->v, undefined, t75118, uint32_t(3)); }) : Value(({ Value t75122 = get(element(HANDS2_38557->v, who4_38833), NM(1973), SITE(46580)); (num(t75122) * (equal(who4_38833, TX(2884)) ? 0.6 : 1.0)); })));
}
// ev 151336
Value f4914(Value n3_38943) { 
return glue({n3_38943, TX(2948), (less(n3_38943, Value(1.0), 1) ? TX(494) : TX(2))});
}
// winter2 155363
Value f5158(Value s2_39838, Value k_39839) { Globals& G = *now_; 
Value w_39840 = element(made(SHAPE(822), {Value(function(w5159, "work", 0, {s2_39838}, 2)), Value(function(w5160, "build", 0, {s2_39838}, 2)), Value(function(w5163, "south", 0, {s2_39838}, 2))}), k_39839);
(void)({ const Value t78627[] = {w_39840, TX(3597)}; call(G.need2_4786, undefined, t78627, uint32_t(2)); });
(void)call(w_39840, undefined, nullptr, uint32_t(0));
(void)({ const Value t78628 = null; set(s2_39838, NM(479), t78628, SITE(49955)); t78628; });
({ const Value t78629 = s2_39838; const Value t78631 = get(t78629, NM(395), SITE(49956)); const double t78632 = (num(t78631) + 1.0); set(t78629, NM(395), Value(t78632), SITE(49957)); t78632; });
(void)({ const double t78633 = 1.0; set(s2_39838, NM(1900), Value(t78633), SITE(49958)); t78633; });
(void)({ const Value t78634 = Value(object()); set(s2_39838, NM(1948), t78634, SITE(49959)); t78634; });
(void)({ const Value t78637 = ({ const Value t78635 = global(NM(50), SITE(49960)); ({ const Value t78636[] = {G.CLASSES_4646}; invoke(t78635, NM(442), SITE(49961), t78636, uint32_t(1)); }); }); ({ const Value t78638[] = {Value(function(w5165, "", 1, {s2_39838}, 2))}; invoke(t78637, NM(21), SITE(49962), t78638, uint32_t(1)); }); });
for (Keys t78639(get(s2_39838, NM(1950), SITE(49963))); t78639.next();) { Value id_39854 = t78639.now();
{
Value m3_39855 = element(get(s2_39838, NM(1950), SITE(49964)), id_39854);
(void)({ const Value t78640 = get(element(G.RIVALS_4663, id_39854), NM(2018), SITE(49965)); set(m3_39855, NM(2018), t78640, SITE(49966)); t78640; });
(void)({ const double t78641 = 0.0; set(m3_39855, NM(924), Value(t78641), SITE(49967)); t78641; });
(void)({ const double t78642 = 0.0; set(m3_39855, NM(2043), Value(t78642), SITE(49968)); t78642; });
(void)({ const double t78643 = 0.0; set(m3_39855, NM(2147), Value(t78643), SITE(49969)); t78643; });
(void)({ const double t78644 = Jmax(0.0, (num(get(m3_39855, NM(2041), SITE(49970))) - 1.0)); set(m3_39855, NM(2041), Value(t78644), SITE(49971)); t78644; });
}
}
(void)({ const double t78645 = Jmax(0.0, (num(get(s2_39838, NM(2027), SITE(49972))) - 1.0)); set(s2_39838, NM(2027), Value(t78645), SITE(49973)); t78645; });
(void)({ const double t78646 = 0.0; set(s2_39838, NM(2028), Value(t78646), SITE(49974)); t78646; });
(void)({ const Value t78647 = Value(array()); set(s2_39838, NM(1927), t78647, SITE(49975)); t78647; });
(void)({ const Value t78648 = Value(array()); set(s2_39838, NM(1926), t78648, SITE(49976)); t78648; });
(void)({ const double t78649 = 0.0; set(s2_39838, NM(2033), Value(t78649), SITE(49977)); t78649; });
for (Walk t78650(get(s2_39838, NM(1391), SITE(49978))); t78650.next();) { Value c2_39856 = t78650.now();
{
(void)({ const double t78651 = 0.0; set(c2_39856, NM(924), Value(t78651), SITE(49979)); t78651; });
(void)({ const Value t78652 = null; set(c2_39856, NM(1878), t78652, SITE(49980)); t78652; });
(void)eraseName(c2_39856, NM(2083));
if (truthy(({ const Value t78653 = get(c2_39856, NM(1914), SITE(49981)); !truthy(t78653) ? t78653 : Value(!equal(get(get(c2_39856, NM(1914), SITE(49982)), NM(85), SITE(49983)), TX(2742))); }))) {
(void)({ Value t78655 = get(c2_39856, NM(1914), SITE(49986)); ({ const double t78654 = Jmax(1.0, num(get(get(c2_39856, NM(1914), SITE(49984)), NM(12), SITE(49985)))); set(t78655, NM(12), Value(t78654), SITE(49987)); t78654; }); });
}
}
}
for (Walk t78656(({ const Value t78657 = global(NM(50), SITE(49988)); ({ const Value t78658[] = {get(s2_39838, NM(1925), SITE(49989))}; invoke(t78657, NM(442), SITE(49990), t78658, uint32_t(1)); }); })); t78656.next();) { Value x_39857 = t78656.now();
if (truthy(({ const Value t78661 = ({ const Value t78659 = x_39857; ({ const Value t78660[] = {TX(2783)}; invoke(t78659, NM(354), SITE(49991), t78660, uint32_t(1)); }); }); !truthy(t78661) ? t78661 : Value(!equal(x_39857, TX(3598))); }))) {
(void)eraseAt(get(s2_39838, NM(1925), SITE(49992)), x_39857);
}
}
(void)f5038(s2_39838);
(void)({ const Value t78662[] = {s2_39838, glue({TX(3599), get(s2_39838, NM(395), SITE(49993)), TX(2762), ({ const Value t78663[] = {s2_39838, TX(2710), listed({TX(3600), TX(3601), TX(3602)})}; call(G.say2_4608, undefined, t78663, uint32_t(3)); })})}; call(G.note_4676, undefined, t78662, uint32_t(2)); });
return undefined;
}
// function 156410
Value w5234(const Call& c) { (void)c;     Value p2_40078 = c[0]; 
return ({ const Value t79415 = p2_40078; ({ const Value t79416[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3777), Value(0.0)}; invoke(t79415, NM(126), SITE(50564), t79416, uint32_t(6)); }); });
}
// function 157554
Value w5355(const Call& c) { (void)c;     Value q2_40497 = c[0]; 
return Value((less(element(q2_40497, 0.0), Value(7.94), 0) || less(element(q2_40497, 0.0), Value(8.5), 1)));
}
// at 158434
Value w5431(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40749 = num(c.fn->held_()[0]); const Value clear2_40750 = c.fn->held_()[1]; const Value far7_40751 = c.fn->held_()[2]; const Value d_40748 = c.fn->held_()[3]; const Value mx_40752 = c.fn->held_()[4]; const Value G16_40743 = c.fn->held_()[5]; const Value i1_40744 = c.fn->held_()[6]; const Value i2_40745 = c.fn->held_()[7]; const Value H1_40746 = c.fn->held_()[8]; const Value H22_40747 = c.fn->held_()[9];  Value t_40756 = c[0]; 
bool old3_40757 = less(t_40756, Value(3.75), 0); Value y_40758 = (old3_40757 ? ({ const Value t80865[] = {Value(y02_40749), clear2_40750, ({ const Value t80866[] = {t_40756, Value(0.3), Value(2.1)}; call(G.S17_4946, undefined, t80866, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80865, uint32_t(3)); }) : ({ const Value t80867[] = {clear2_40750, Value(y02_40749), ({ const Value t80868[] = {t_40756, Value(5.4), Value(7.0)}; call(G.S17_4946, undefined, t80868, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80867, uint32_t(3)); })); double dx_40759 = (old3_40757 ? (1.5 * num(({ const Value t80869[] = {t_40756, Value(2.3), Value(3.7)}; call(G.S17_4946, undefined, t80869, uint32_t(3)); }))) : (less(t_40756, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t80870[] = {t_40756, Value(3.8), Value(5.3)}; call(G.S17_4946, undefined, t80870, uint32_t(3)); })))) : (1.2 * num(({ const Value t80871[] = {t_40756, Value(7.5), Value(8.6)}; call(G.S17_4946, undefined, t80871, uint32_t(3)); }))))); Value pull2_40760 = ({ const Value t80874 = ({ const Value t80872[] = {t_40756, Value(0.3), Value(2.1)}; call(G.on4_4947, undefined, t80872, uint32_t(3)); }); truthy(t80874) ? t80874 : ({ const Value t80873[] = {t_40756, Value(5.4), Value(7.0)}; call(G.on4_4947, undefined, t80873, uint32_t(3)); }); }); Value a2_40761 = add(far7_40751, Value((num(d_40748) * 0.07))); Value turn5_40762 = ({ const Value t80875[] = {t_40756, Value(9.7), Value(10.6)}; call(G.on4_4947, undefined, t80875, uint32_t(3)); }); bool run9_40763 = less(t_40756, Value(10.6), 1);
Value m3_40764 = undefined;
if (less(t_40756, Value(8.7), 0)) {
{
(void)(m3_40764 = made(SHAPE(855), {TX(2885), add(mx_40752, Value((truthy(pull2_40760) ? 0.0 : ({ double t80877 = (num(d_40748) * 0.2); (t80877 * num(({ const Value t80876[] = {Value(dx_40759), Value(0.0), Value(1.0)}; call(G.S17_4946, undefined, t80876, uint32_t(3)); }))); })))), Value((-num(d_40748))), t_40756, TX(4082)}));
if (truthy(pull2_40760)) {
(void)({ const Value t80878[] = {m3_40764, a2_40761, t_40756}; call(G.haul2_4999, undefined, t80878, uint32_t(3)); });
}
}
} else {
(void)(m3_40764 = ({ Value t80879 = listed({listed({Value(8.7), add(far7_40751, Value((num(d_40748) * 0.55))), TX(4082)}), listed({Value(9.0), add(far7_40751, Value((num(d_40748) * 0.55))), TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), add(far7_40751, Value((num(d_40748) * 1.3))), TX(662)}), listed({Value(10.7), add(far7_40751, Value((num(d_40748) * 1.3))), TX(662)}), listed({Value(11.4), add(far7_40751, Value((num(d_40748) * 1.3))), TX(974)})}); f5320(t_40756, TX(2885), t80879, made(SHAPE(183), {Value((-num(d_40748)))})); }));
}
double gx_40765 = ({ Value t80880 = get(G16_40743, NM(128), SITE(51433)); (num(t80880) - (num(d_40748) * 0.9)); }); Value g_40766 = ({ Value t80881 = (less(t_40756, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_40765), TX(941)})}) : listed({listed({Value(7.1), Value(gx_40765), TX(941)}), listed({Value(8.9), Value(gx_40765), TX(61), Value(object())}), listed({Value(9.6), Value((gx_40765 - (num(d_40748) * 0.6))), TX(662)}), listed({Value(11.3), Value((gx_40765 - (num(d_40748) * 0.6))), TX(974)})})); f5320(t_40756, TX(3315), t80881, made(SHAPE(872), {d_40748, Value(1.0)})); });
return made(SHAPE(873), {made(SHAPE(874), {Value(less(t_40756, Value(8.7), 0)), Value(less(t_40756, Value(7.2), 0)), Value((truthy(turn5_40762) ? (std::sin((num(t_40756) * 24.0)) * 0.018) : (run9_40763 ? ({ double t80882 = (std::sin((num(t_40756) * 61.0)) * 0.012); (t80882 * (1.0 + (2.0 * std::exp(((-(num(t_40756) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40763)}), Value(less(t_40756, Value(8.7), 0)), listed({m3_40764, g_40766}), (less(t_40756, Value(8.7), 0) ? listed({({ const Value t80883[] = {G16_40743, (old3_40757 ? i1_40744 : (less(t_40756, Value(7.2), 0) ? i2_40745 : ({ 0.0; undefined; }))), y_40758, ({ Value t80884 = get(G16_40743, NM(1915), SITE(51434)); add(t80884, Value((num(d_40748) * dx_40759))); }), (old3_40757 ? H1_40746 : H22_40747), t_40756, Value((truthy(pull2_40760) ? 1.0 : 0.0)), made(SHAPE(875), {Value((0.03 * std::sin((num(t_40756) * 4.0)))), Value((old3_40757 && equal(i1_40744, ({ const Value t80885[] = {get(G16_40743, NM(110), SITE(51435))}; call(G.bodyOf_87, undefined, t80885, uint32_t(1)); }))))}), d_40748}; call(G.slung_4998, undefined, t80883, uint32_t(9)); })}) : Value(array())), (truthy(pull2_40760) ? listed({({ const Value t80886[] = {({ Value t80887 = get(G16_40743, NM(1915), SITE(51436)); add(t80887, Value((num(d_40748) * 0.1))); }), a2_40761, t_40756}; call(G.handchain_5001, undefined, t80886, uint32_t(3)); })}) : Value(array())), (run9_40763 ? made(SHAPE(771), {Value((num(t_40756) - 10.6))}) : null)});
}
// function 159686
Value w5526(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40959 = c.fn->held_()[0]; const Value H6_40969 = c.fn->held_()[1];  Value p2_41058 = c[0]; 
(void)({ const Value t81997 = p2_41058; ({ const Value t81998[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81997, NM(315), SITE(52007), t81998, uint32_t(3)); }); });
for (Walk t81999(listed({Value(0.02), Value(0.36), Value(0.7)})); t81999.next();) { Value a2_41063 = t81999.now();
(void)({ const Value t82000 = p2_41058; ({ const Value t82001[] = {a2_41063, Value(0.0), Value(0.08), Value(0.09), TX(3988)}; invoke(t82000, NM(126), SITE(52008), t82001, uint32_t(5)); }); });
}
(void)({ const Value t82002 = p2_41058; ({ const Value t82003[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4052)}; invoke(t82002, NM(126), SITE(52009), t82003, uint32_t(5)); }); });
Value e_41059 = ({ const Value t82004 = get(s2_40959, NM(2225), SITE(52010)); !t82004.none() ? t82004 : Value(7.0); }); const Value t82006 = listOf(({ const Value t82005[] = {e_41059}; call(G.engineSize_1513, undefined, t82005, uint32_t(1)); })); Value W8_41060 = element(t82006, 0.0); Value Hh_41061 = element(t82006, 1.0); double z_41062 = ({ double t82007 = (0.72 / num(W8_41060)); Jmin(Jmin(1.0, t82007), (0.72 / num(Hh_41061))); });
(void)({ const Value t82008 = p2_41058; ({ const Value t82009[] = {Value(0.4), Value(0.12), Value(function(w5527, "", 1, {e_41059}, 2)), Value(0.0), Value(z_41062)}; invoke(t82008, NM(431), SITE(52011), t82009, uint32_t(5)); }); });
(void)({ const Value t82010 = p2_41058; ({ const Value t82011[] = {glue({TX(4291), Value((0.2 + (num(Hh_41061) * z_41062))), TX(3701), Value((0.22 + (num(Hh_41061) * z_41062))), TX(4292), Value((0.2 + (num(Hh_41061) * z_41062))), TX(4293)}), TX(4294), TX(4295), Value(0.006)}; invoke(t82010, NM(217), SITE(52012), t82011, uint32_t(4)); }); });
(void)({ const Value t82012 = p2_41058; ({ const Value t82013[] = {Value(0.62), Value(0.3), Value(function(w5528, "", 1, {}, 2)), Value((-0.08))}; invoke(t82012, NM(431), SITE(52013), t82013, uint32_t(4)); }); });
if (less(lengthOf(get(H6_40969, NM(1969), SITE(52014)), SITE(52015)), Value(1.0), 1)) {
(void)({ const Value t82014 = p2_41058; ({ const Value t82015[] = {glue({TX(4296), Value((num(lengthOf(get(H6_40969, NM(1969), SITE(52016)), SITE(52017))) - 1.0)), TX(4297)}), Value(0.4), Value(0.025), Value(0.036), TX(4000)}; invoke(t82014, NM(122), SITE(52018), t82015, uint32_t(5)); }); });
}
return undefined;
}
// function 159693
Value w5528(const Call& c) { (void)c;     Value p3_41065 = c[0]; 
(void)({ const Value t82016 = p3_41065; ({ const Value t82017[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4075), Value(0.005)}; invoke(t82016, NM(183), SITE(52019), t82017, uint32_t(3)); }); });
(void)({ const Value t82018 = p3_41065; ({ const Value t82019[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3998)}; invoke(t82018, NM(126), SITE(52020), t82019, uint32_t(5)); }); });
(void)({ const Value t82020 = p3_41065; ({ const Value t82021[] = {TX(4298), Value(0.005), Value(0.01), Value(0.035), TX(4299)}; invoke(t82020, NM(122), SITE(52021), t82021, uint32_t(5)); }); });
(void)({ const Value t82022 = p3_41065; ({ const Value t82023[] = {TX(4300), Value(0.005), Value((-0.032)), Value(0.035), TX(4068)}; invoke(t82022, NM(122), SITE(52022), t82023, uint32_t(5)); }); });
return undefined;
}
// function 160828
Value w5604(const Call& c) { (void)c;     Value p2_41270 = c[0]; 
(void)({ const Value t82627 = p2_41270; ({ const Value t82628[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4169)}; invoke(t82627, NM(221), SITE(52335), t82628, uint32_t(2)); }); });
return undefined;
}
// function 161080
Value w5674(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41488 = c.fn->held_()[0]; const double push_41500 = num(c.fn->held_()[1]); const Value t_41498 = c.fn->held_()[2];  Value p_41507 = c[0]; 
(void)({ const Value t82966[] = {p_41507, add(get(P14_41488, NM(341), SITE(52603)), Value(0.6)), Value(5.0), Value((push_41500 * 0.3)), Value(1.0)}; call(G.tyres_5094, undefined, t82966, uint32_t(5)); });
if (less(t_41498, Value(9.6), 0)) {
(void)({ const Value t82967 = p_41507; ({ const Value t82968[] = {add(get(P14_41488, NM(183), SITE(52604)), Value(0.72)), Value(0.02), Value(function(w5675, "", 1, {}, 2))}; invoke(t82967, NM(431), SITE(52605), t82968, uint32_t(3)); }); });
}
if (truthy(({ const Value t82969[] = {t_41498, Value(9.0), Value(10.2)}; call(G.on6_5084, undefined, t82969, uint32_t(3)); }))) {
(void)({ const Value t82970 = p_41507; ({ const Value t82971[] = {add(get(P14_41488, NM(183), SITE(52606)), Value(0.62)), Value((0.3 + (num(({ const Value t82972[] = {t_41498, Value(9.4), Value(10.2)}; call(G.S19_5083, undefined, t82972, uint32_t(3)); })) * 1.3))), Value(function(w5676, "", 1, {}, 2))}; invoke(t82970, NM(431), SITE(52607), t82971, uint32_t(3)); }); });
}
return undefined;
}
// function 161173
Value w5709(const Call& c) { (void)c;   const Value P14_41579 = c.fn->held_()[0];  Value p_41604 = c[0]; 
(void)({ const Value t83120 = p_41604; ({ const Value t83121[] = {glue({TX(1643), Value((num(get(P14_41579, NM(12), SITE(52707))) - 0.2)), TX(4432), Value((num(get(P14_41579, NM(128), SITE(52708))) - 2.7)), TX(4433), Value((num(get(P14_41579, NM(128), SITE(52709))) - 1.9)), TX(4434), get(P14_41579, NM(128), SITE(52710)), TX(4435), add(get(P14_41579, NM(300), SITE(52711)), Value(1.0)), TX(4436), Value((num(get(P14_41579, NM(12), SITE(52712))) - 0.2)), TX(3696)}), TX(4437), Value(0.0)}; invoke(t83120, NM(217), SITE(52713), t83121, uint32_t(3)); }); });
return undefined;
}
// function 161604
Value w5792(const Call& c) { (void)c;   const Value G16_41933 = c.fn->held_()[0];  Value p3_41947 = c[0]; 
return ({ Value t83800 = get(G16_41933, NM(110), SITE(53119)); f1767(p3_41947, t83800, made(SHAPE(835), {Value(0.0)})); });
}
// patch3 161777
Value f5834(Value c2_42093) { Globals& G = *now_; 
if (truthy(({ const Value t84031 = ({ const Value t84028 = G.NOSTEEL_5151; ({ const Value t84029[] = {({ const Value t84030[] = {get(get(c2_42093, NM(425), SITE(53249)), NM(110), SITE(53250))}; call(G.bodyOf_87, undefined, t84030, uint32_t(1)); })}; invoke(t84028, NM(57), SITE(53251), t84029, uint32_t(1)); }); }); truthy(t84031) ? t84031 : get(get(c2_42093, NM(425), SITE(53252)), NM(1133), SITE(53253)); }))) {
return f5831(c2_42093);
}
const Value t84032 = c2_42093; needObject(t84032); Value G16_42094 = get(t84032, NM(425), SITE(53254)); Value wx_42095 = add(get(G16_42094, NM(128), SITE(53255)), Value(0.1)); Value wy_42096 = add(get(G16_42094, NM(528), SITE(53256)), Value(0.07)); double mx_42097 = (num(wx_42095) - 0.62);
return made(SHAPE(848), {TX(458), listed({wx_42095, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42093, NM(909), SITE(53257)), TX(458)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4524), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5835, "at", 1, {wx_42095, c2_42093, Value(mx_42097), wy_42096}, 0))});
}
Value w5834(const Call& c) { (void)c;  return Value(f5834(c[0])); }
// function 161823
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42138 = c.fn->held_()[0]; const bool a2_42135 = truthy(c.fn->held_()[1]); const Value i1_42120 = c.fn->held_()[2]; const Value t_42134 = c.fn->held_()[3]; const Value i2_42121 = c.fn->held_()[4]; const Value H1_42122 = c.fn->held_()[5]; const Value H22_42126 = c.fn->held_()[6]; const Value c2_42118 = c.fn->held_()[7]; const Value G16_42119 = c.fn->held_()[8];  Value p_42145 = c[0]; 
return ({ const Value t84117 = h4_42138; ({ const Value t84118[] = {p_42145, (a2_42135 ? i1_42120 : (less(t_42134, Value(7.15), 0) ? i2_42121 : ({ 0.0; undefined; }))), made(SHAPE(988), {Value((0.04 * std::sin((num(t_42134) * 4.0)))), (a2_42135 ? H1_42122 : H22_42126), Value(((a2_42135 && equal(get(c2_42118, NM(909), SITE(53304)), TX(2884))) && equal(i1_42120, ({ const Value t84119[] = {get(G16_42119, NM(110), SITE(53305))}; call(G.bodyOf_87, undefined, t84119, uint32_t(1)); }))))})}; invoke(t84117, NM(307), SITE(53306), t84118, uint32_t(3)); }); });
}
// build8 161852
Value f5852(Value id_42174, Value c2_42175) { Globals& G = *now_; 
Value b_42176 = (truthy(get(c2_42175, NM(345), SITE(53325))) ? ({ const Value t84159[] = {f5855(id_42174, c2_42175)}; call(G.half4_5157, undefined, t84159, uint32_t(1)); }) : f5855(id_42174, c2_42175)); Value a2_42177 = (equal(get(c2_42175, NM(909), SITE(53328)), TX(2880)) ? ({ Obj* t84160 = object(2); copyInto(t84160, b_42176); t84160->put(NM(246), ({ const Value t84161 = get(b_42176, NM(246), SITE(53326)); ({ const Value t84162[] = {Value(function(w5853, "", 1, {}, 2))}; invoke(t84161, NM(52), SITE(53327), t84162, uint32_t(1)); }); })); Value{t84160}; }) : b_42176); Value q2_42178 = ({ const Value t84167 = ({ const Value t84163 = get(get(c2_42175, NM(425), SITE(53329)), NM(1133), SITE(53330)); truthy(t84163) ? t84163 : Value((equal(get(get(c2_42175, NM(425), SITE(53331)), NM(56), SITE(53332)), TX(1285)) && equal(id_42174, TX(1110)))); }); !truthy(t84167) ? t84167 : ({ Value t84165; t84165 = ({ const Value t84166 = element(G.FITS_5159, id_42174); if (t84166.none()) goto L84164; element(t84166, get(c2_42175, NM(909), SITE(53333))); }); L84164: t84165; }); });
return (truthy(q2_42178) ? ({ Obj* t84168 = object(2); copyInto(t84168, a2_42177); t84168->put(NM(246), ({ const Value t84169 = get(a2_42177, NM(246), SITE(53334)); ({ const Value t84170[] = {Value(function(w5854, "", 1, {id_42174, q2_42178}, 2))}; invoke(t84169, NM(16), SITE(53335), t84170, uint32_t(1)); }); })); Value{t84168}; }) : a2_42177);
}
// el2 10
Value f6098(Value no_43174) { 
return made(SHAPE(1075), {Value(object()), made(SHAPE(1076), {Value(function(w6099, "contains", 0, {}, 2)), no_43174, no_43174}), Value(object()), no_43174, no_43174, no_43174, Value(function(w6100, "getContext", 0, {}, 2))});
}
Value w6098(const Call& c) { (void)c; const Value no_43174 = c.fn->held_()[0]; return Value(f6098(no_43174)); }
// querySelector 11
Value w6102(const Call& c) { (void)c;      
return null;
}
// fingerTime 309
Value w6142(const Call& c) { (void)c;     Value e_43243 = c[0]; 
return ({ const Value t87629 = ({ Value t87627; t87627 = ({ const Value t87628 = get(e_43243, NM(2458), SITE(56729)); if (t87628.none()) goto L87626; get(t87628, NM(2449), SITE(56730)); }); L87626: t87627; }); truthy(t87629) ? t87629 : get(e_43243, NM(2448), SITE(56731)); });
}
// function 718
Value w6206(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_43427 = num(c.fn->held_()[0]); const double fs_43430 = num(c.fn->held_()[1]); const Value cw_43426 = c.fn->held_()[2]; const Value row7_43425 = c.fn->held_()[3]; const Value h4_43423 = c.fn->held_()[4]; const double L3_43424 = num(c.fn->held_()[5]); const Value w_43422 = c.fn->held_()[6]; const double y02_43428 = num(c.fn->held_()[7]);  Value b_43444 = c[0]; 
return ({ const Value t88094 = get(self, NM(128), SITE(57207)); ({ const Value t88095[] = {Value(function(w6207, "", 2, {Value(ch2_43427), b_43444, Value(fs_43430), cw_43426, row7_43425, h4_43423, Value(L3_43424), w_43422, Value(y02_43428)}, 2))}; invoke(t88094, NM(21), SITE(57208), t88095, uint32_t(1)); }); });
}
// function 989
Value w6244(const Call& c) { (void)c;   const Value d_43638 = c.fn->held_()[0];  Value n22_43639 = c[0]; Value i_43640 = c[1]; 
return Value((((num(n22_43639) * num(element(get(d_43638, NM(0), SITE(57588)), i_43640))) * M_PI) / 30000.0));
}
// function 1141
Value w6267(const Call& c) { (void)c;   const double room8_43800 = num(c.fn->held_()[0]); const Value top2_43795 = c.fn->held_()[1]; const double h4_43799 = num(c.fn->held_()[2]);  Value e_43802 = c[0]; 
return Value(((room8_43800 / (num(top2_43795) / num(e_43802))) > (2.25 * h4_43799)));
}
// back 1291
Value w6279(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43701 = c.fn->held_()[0];  Value p_43861 = c[0]; Value S37_43862 = c[1]; 
(void)({ const Value t88906 = p_43861; ({ const Value t88907[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5234), TX(5235), Value(1.3)}; invoke(t88906, NM(278), SITE(57829), t88907, uint32_t(5)); }); });
(void)({ const Value t88908 = p_43861; ({ const Value t88909[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5236)}; invoke(t88908, NM(2519), SITE(57830), t88909, uint32_t(5)); }); });
(void)({ const Value t88910 = p_43861; ({ const Value t88911[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5192)}; invoke(t88910, NM(231), SITE(57831), t88911, uint32_t(4)); }); });
(void)({ const Value t88912 = p_43861; ({ const Value t88913[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t88914 = p_43861; ({ const Value t88915[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t88914, NM(1047), SITE(57832), t88915, uint32_t(3)); }); })}; invoke(t88912, NM(47), SITE(57833), t88913, uint32_t(5)); }); });
(void)({ const Value t88916 = p_43861; ({ const Value t88917[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5237), TX(5238)}; invoke(t88916, NM(683), SITE(57834), t88917, uint32_t(5)); }); });
(void)({ const Value t88918 = p_43861; ({ const Value t88919[] = {S37_43862, Value(88.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5239), TX(5239), TX(5240)}), TX(5241)})}; invoke(t88918, NM(2508), SITE(57835), t88919, uint32_t(3)); }); });
(void)({ const Value t88920 = p_43861; ({ const Value t88921[] = {S37_43862, Value(63.0), Value(14.5), TX(5239), made(SHAPE(1112), {ITAL_43701, TX(5172)})}; invoke(t88920, NM(2509), SITE(57836), t88921, uint32_t(5)); }); });
(void)({ const Value t88922 = p_43861; ({ const Value t88923[] = {add(TX(5242), get(S37_43862, NM(2510), SITE(57837))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5243)}; invoke(t88922, NM(596), SITE(57838), t88923, uint32_t(5)); }); });
(void)({ const Value t88924 = p_43861; ({ const Value t88925[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5244), TX(5245)}; invoke(t88924, NM(269), SITE(57839), t88925, uint32_t(7)); }); });
Value names6_43863 = listed({TX(5246), TX(5247), TX(5248), TX(5249), TX(5250)});
(void)({ const Value t88926 = get(self, NM(200), SITE(57840)); ({ const Value t88927[] = {Value(function(w6280, "", 2, {p_43861, names6_43863}, 2))}; invoke(t88926, NM(21), SITE(57841), t88927, uint32_t(1)); }); });
{ double i_43867 = 0.0;
for (; (i_43867 < 3.0); (i_43867 = (i_43867 + 1.0))) {
{
(void)({ const Value t88929 = p_43861; ({ const Value t88930[] = {Value((84.0 + (i_43867 * 17.0))), Value(84.0), Value(4.6), ({ const Value t88931 = p_43861; ({ const Value t88932[] = {Value((84.0 + (i_43867 * 17.0))), Value(84.0), Value(5.0)}; invoke(t88931, NM(1698), SITE(57842), t88932, uint32_t(3)); }); })}; invoke(t88929, NM(231), SITE(57843), t88930, uint32_t(4)); }); });
(void)({ const Value t88933 = p_43861; ({ const Value t88934[] = {TX(1544), Value(2.4), Value((84.0 + (i_43867 * 17.0))), Value(84.0), Value((84.0 + (i_43867 * 17.0))), Value(77.0)}; invoke(t88933, NM(48), SITE(57844), t88934, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 2336
Value w6358(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 2525
Value f6374(Value s2_44547, double x_44548, double y_44549, double w_44550, Value p_44542) { 
(void)({ const Value t90792 = p_44542; ({ const Value t90793[] = {Value((x_44548 - (w_44550 / 2.0))), Value((y_44549 - 6.0)), Value(w_44550), Value(12.0), Value(1.0), TX(5640), TX(5255), Value(0.5)}; invoke(t90792, NM(82), SITE(58922), t90793, uint32_t(8)); }); });
(void)({ const Value t90794 = p_44542; ({ const Value t90795[] = {s2_44547, Value(x_44548), Value(y_44549), Value(8.4), TX(5624), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44550 - 4.0)), Value(4.5)})}; invoke(t90794, NM(596), SITE(58923), t90795, uint32_t(6)); }); });
return undefined;
}
// back 4530
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value p_45554 = c[0]; Value S37_45555 = c[1]; 
Value H6_45556 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t92733 = p_45554; ({ const Value t92734[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1543), TX(5791), Value(1.2)}; invoke(t92733, NM(278), SITE(60137), t92734, uint32_t(5)); }); });
(void)({ const Value t92735 = p_45554; ({ const Value t92736[] = {H6_45556, Value(10.0), ({ const Value t92737 = p_45554; ({ const Value t92738[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(218), TX(1539), TX(5792)}; invoke(t92737, NM(1062), SITE(60138), t92738, uint32_t(7)); }); }), TX(4341), Value(1.4)}; invoke(t92735, NM(278), SITE(60139), t92736, uint32_t(5)); }); });
(void)({ const Value t92739 = p_45554; ({ const Value t92740[] = {({ const Value t92741 = H6_45556; ({ const Value t92742[] = {Value(function(w6542, "", 2, {}, 2))}; invoke(t92741, NM(16), SITE(60140), t92742, uint32_t(1)); }); }), Value(9.0), ({ const Value t92743 = p_45554; ({ const Value t92744[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1534), TX(1543)}; invoke(t92743, NM(1062), SITE(60141), t92744, uint32_t(6)); }); }), TX(14)}; invoke(t92739, NM(278), SITE(60142), t92740, uint32_t(4)); }); });
(void)({ const Value t92745 = p_45554; ({ const Value t92746[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t92747 = p_45554; ({ const Value t92748[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t92747, NM(1698), SITE(60143), t92748, uint32_t(3)); }); })}; invoke(t92745, NM(231), SITE(60144), t92746, uint32_t(4)); }); });
(void)({ const Value t92749 = p_45554; ({ const Value t92750[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5356)}; invoke(t92749, NM(231), SITE(60145), t92750, uint32_t(4)); }); });
(void)({ const Value t92751 = p_45554; ({ const Value t92752[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5793), TX(1448)}; invoke(t92751, NM(683), SITE(60146), t92752, uint32_t(5)); }); });
(void)({ const Value t92753 = p_45554; ({ const Value t92754[] = {S37_45555, Value(81.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5794), TX(5795), TX(5796)}), TX(5797)})}; invoke(t92753, NM(2508), SITE(60147), t92754, uint32_t(3)); }); });
(void)({ const Value t92755 = p_45554; ({ const Value t92756[] = {S37_45555, get(S37_45555, NM(1097), SITE(60148)), get(S37_45555, NM(288), SITE(60149)), Value(82.4), Value(2.6), TX(5797)}; invoke(t92755, NM(901), SITE(60150), t92756, uint32_t(6)); }); });
(void)({ const Value t92757 = p_45554; ({ const Value t92758[] = {S37_45555, Value(56.0), Value(14.0), TX(5794), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.62)}), TX(1449)})}; invoke(t92757, NM(2509), SITE(60151), t92758, uint32_t(5)); }); });
(void)({ const Value t92759 = p_45554; ({ const Value t92760[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5798)}; invoke(t92759, NM(47), SITE(60152), t92760, uint32_t(5)); }); });
(void)({ const Value t92761 = p_45554; ({ const Value t92762[] = {add(TX(5421), get(S37_45555, NM(2510), SITE(60153))), Value((-40.0)), Value(24.5), Value(7.6), TX(5795), made(SHAPE(1115), {Value(44.0)})}; invoke(t92761, NM(596), SITE(60154), t92762, uint32_t(6)); }); });
(void)({ const Value t92763 = p_45554; ({ const Value t92764[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5799), TX(5800)}; invoke(t92763, NM(269), SITE(60155), t92764, uint32_t(7)); }); });
if (!truthy(get(p_45554, NM(2102), SITE(60156)))) {
(void)({ const Value t92765 = p_45554; ({ const Value t92766[] = {TX(5801), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t92765, NM(48), SITE(60157), t92766, uint32_t(6)); }); });
}
for (Walk t92767(({ const Value t92769 = listed({TX(5802), TX(3837), TX(5132), TX(5131)}); invoke(t92769, NM(51), SITE(60158), nullptr, uint32_t(0)); })); t92767.next();) { const Value t92768 = listOf(t92767.now()); Value i_45559 = element(t92768, 0.0); Value n3_45560 = element(t92768, 1.0);
{
double x_45561 = (64.0 + (double(i32(num(i_45559)) & i32(1.0)) * 40.0)); double y_45562 = ((-56.0) + (double(i32(num(i_45559)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92770 = p_45554; ({ const Value t92771[] = {Value(x_45561), Value(y_45562), Value(36.0), Value(42.0), Value(4.0), ({ const Value t92772 = p_45554; ({ const Value t92773[] = {Value(x_45561), Value((y_45562 + 20.0)), Value(26.0)}; invoke(t92772, NM(1698), SITE(60159), t92773, uint32_t(3)); }); })}; invoke(t92770, NM(82), SITE(60160), t92771, uint32_t(6)); }); });
(void)({ const Value t92774 = p_45554; ({ const Value t92775[] = {Value((x_45561 + 1.6)), Value((y_45562 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5803)}; invoke(t92774, NM(82), SITE(60161), t92775, uint32_t(6)); }); });
{ double k_45563 = 0.0;
for (; (k_45563 <= 4.0); (k_45563 = (k_45563 + 1.0))) {
{
Value a2_45564 = ({ const Value t92777[] = {Value(((-58.0) + (k_45563 * 29.0)))}; call(G.clk_97, undefined, t92777, uint32_t(1)); }); double c2_45565 = std::cos(num(a2_45564)); double q2_45566 = std::sin(num(a2_45564));
(void)({ const Value t92778 = p_45554; ({ const Value t92779[] = {(((!equal(i_45559, Value(3.0)) && (k_45563 == 4.0)) || (equal(i_45559, Value(3.0)) && !truthy(k_45563))) ? TX(1449) : TX(5794)), Value((truthy(Jmod(k_45563, 2.0)) ? 1.0 : 2.0)), Value(((x_45561 + 18.0) + (c2_45565 * 18.0))), Value(((y_45562 + 25.0) + (q2_45566 * 18.0))), Value(((x_45561 + 18.0) + (c2_45565 * 13.5))), Value(((y_45562 + 25.0) + (q2_45566 * 13.5)))}; invoke(t92778, NM(48), SITE(60162), t92779, uint32_t(6)); }); });
}
} }
(void)({ const Value t92780 = p_45554; ({ const Value t92781[] = {n3_45560, Value((x_45561 + 18.0)), Value((y_45562 + 34.5)), Value(7.4), TX(5795), made(SHAPE(1123), {Value(6.0), Value(27.0)})}; invoke(t92780, NM(596), SITE(60163), t92781, uint32_t(6)); }); });
}
}
return undefined;
}
// major 5280
Value w6594(const Call& c) { (void)c;     Value r_45847 = c[0]; 
return Value((less(r_45847, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// wing 5493
Value w6610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45938 = c[0]; Value m3_45939 = c[1]; Value f0_45940 = c[2]; Value f1_45941 = c[3]; Value c2_45942 = c[4]; 
if (less(f1_45941, f0_45940, 2)) {
return undefined;
}
Value x_45943 = get(p_45938, NM(7), SITE(61050)); double n3_45944 = Jmax(2.0, std::ceil(((num(f1_45941) - num(f0_45940)) * 22.0)));
(void)({ const Value t94212 = x_45943; invoke(t94212, NM(159), SITE(61051), nullptr, uint32_t(0)); });
{ double i_45945 = 0.0;
for (; (i_45945 <= n3_45944); (i_45945 = (i_45945 + 1.0))) {
{
const Value t94217 = listOf(({ const Value t94214 = self; ({ const Value t94215[] = {({ const Value t94216[] = {f0_45940, f1_45941, Value((i_45945 / n3_45944))}; call(G.mix_98, undefined, t94216, uint32_t(3)); }), m3_45939}; invoke(t94214, NM(53), SITE(61052), t94215, uint32_t(2)); }); })); Value a2_45946 = element(t94217, 0.0); Value b_45947 = element(t94217, 1.0);
(void)({ const Value t94218 = x_45943; ({ const Value t94219[] = {a2_45946, b_45947}; invoke(t94218, NM(165), SITE(61053), t94219, uint32_t(2)); }); });
}
} }
{ double i_45948 = n3_45944;
for (; (i_45948 >= 0.0); (i_45948 = (i_45948 - 1.0))) {
{
Value f3_45949 = ({ const Value t94221[] = {f0_45940, f1_45941, Value((i_45948 / n3_45944))}; call(G.mix_98, undefined, t94221, uint32_t(3)); }); const Value t94224 = listOf(({ const Value t94222 = self; ({ const Value t94223[] = {f3_45949, m3_45939}; invoke(t94222, NM(53), SITE(61054), t94223, uint32_t(2)); }); })); Value a2_45950 = element(t94224, 0.0); Value b_45951 = element(t94224, 1.0);
(void)({ const Value t94225 = x_45943; ({ const Value t94226[] = {add(a2_45950, Value((num(m3_45939) * 5.0))), ({ Value t94227 = add(b_45951, Value(7.0)); add(t94227, Value((num(f3_45949) * 20.0))); })}; invoke(t94225, NM(165), SITE(61055), t94226, uint32_t(2)); }); });
}
} }
(void)({ const Value t94228 = x_45943; invoke(t94228, NM(164), SITE(61056), nullptr, uint32_t(0)); });
(void)({ const Value t94229 = c2_45942; set(x_45943, NM(25), t94229, SITE(61057)); t94229; });
(void)({ const Value t94230 = x_45943; invoke(t94230, NM(161), SITE(61058), nullptr, uint32_t(0)); });
return undefined;
}
// cell 5942
Value w6659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46157 = c[0]; Value m3_46158 = c[1]; Value f3_46159 = c[2]; Value c2_46160 = c[3]; Value t94879 = c[4]; if (t94879.undef()) t94879 = Value(26.0); Value n3_46161 = t94879; 
const Value t94882 = listOf(({ const Value t94880 = self; ({ const Value t94881[] = {m3_46158, f3_46159}; invoke(t94880, NM(633), SITE(61478), t94881, uint32_t(2)); }); })); Value x_46162 = element(t94882, 0.0); Value y_46163 = element(t94882, 1.0); Value w_46164 = ({ const Value t94883[] = {Value(20.0), Value(9.0), f3_46159}; call(G.mix_98, undefined, t94883, uint32_t(3)); }); double h4_46165 = ((100.0 / num(n3_46161)) * 0.74);
(void)({ const Value t94884 = p_46157; ({ const Value t94885[] = {listed({Value((num(x_46162) - ({ double t94886 = (num(w_46164) / 2.0); (t94886 * (less(m3_46158, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_46163, Value((h4_46165 / 2.0))), add(x_46162, Value((num(w_46164) / 2.0))), add(y_46163, Value((h4_46165 / 2.0))), Value(({ Value t94887 = add(x_46162, Value((num(w_46164) / 2.0))); (num(t94887) - ((num(m3_46158) * h4_46165) * 0.6)); })), Value((num(y_46163) - (h4_46165 / 2.0))), Value(({ double t94888 = (num(x_46162) - (num(w_46164) / 2.0)); (t94888 - ((num(m3_46158) * h4_46165) * 0.6)); })), Value((num(y_46163) - (h4_46165 / 2.0)))})}; invoke(t94884, NM(244), SITE(61479), t94885, uint32_t(1)); }); });
(void)({ const Value t94889 = c2_46160; set(get(p_46157, NM(7), SITE(61480)), NM(25), t94889, SITE(61481)); t94889; });
(void)({ const Value t94890 = get(p_46157, NM(7), SITE(61482)); invoke(t94890, NM(161), SITE(61483), nullptr, uint32_t(0)); });
return undefined;
}
// worn 6739
Value w6738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46547 = c[0]; Value t_46548 = c[1]; 
double w_46549 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_46550 = (truthy(({ const Value t95994 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t95994) ? t95994 : Value(!truthy(get(G.EYE_73, NM(1783), SITE(62439)))); })) ? 40.0 : 0.0); double y_46551 = ((((num(get(get(self, NM(77), SITE(62440)), NM(182), SITE(62441))) - hi_46550) / 4.0) - 6.0) + hi_46550); double l0_46552 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? ({ Value t95995 = get(get(self, NM(77), SITE(62442)), NM(4), SITE(62443)); (num(t95995) - num(call(G.slim_67, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at14_46553 = listed({Value(l0_46552), Value(((l0_46552 + w_46549) + 8.0))});
(void)({ const Value t95996 = listed({listed({TX(5100), get(t_46548, NM(1839), SITE(62444))}), listed({TX(5101), get(t_46548, NM(1846), SITE(62445))})}); ({ const Value t95997[] = {Value(function(w6739, "", 2, {x_46547, at14_46553, Value(y_46551), Value(w_46549), self}, 2))}; invoke(t95996, NM(21), SITE(62446), t95997, uint32_t(1)); }); });
return undefined;
}
// num 6954
Value w6774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46690 = c[0]; Value x_46691 = c[1]; Value y_46692 = c[2]; Value h4_46693 = c[3]; Value c2_46694 = c[4]; Value t96228 = c[5]; if (t96228.undef()) t96228 = G.DIN2_159; Value st4_46695 = t96228; 
return Value((({ double t96231 = (num(h4_46693) * num(get(self, NM(2551), SITE(62659)))); (t96231 < (G.LEAST2_157 * 0.98)); }) ? 0.0 : ({ ({ const Value t96229 = self; ({ const Value t96230[] = {s2_46690, x_46691, y_46692, h4_46693, c2_46694, st4_46695}; invoke(t96229, NM(2507), SITE(62658), t96230, uint32_t(6)); }); }); (1.0); })));
}
// lit 7974
Value w6882(const Call& c) { (void)c;     Value t_47251 = c[0]; 
return Value((({ Value t97473 = get(t_47251, NM(1394), SITE(63858)); equal(t97473, ({ 0.0; undefined; })); }) || less(get(t_47251, NM(1394), SITE(63859)), Value(0.0), 1)));
}
// function 8063
Value w6905(const Call& c) { (void)c;      
return undefined;
}
// function 8201
Value w6919(const Call& c) { (void)c;     Value v_47329 = c[0]; 
return Value(less(v_47329, Value(21.5), 1));
}
// function 8201
Value w6922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t97824 = listOf(c[0]); Value k_47334 = element(t97824, 0.0); Value v_47335 = element(t97824, 1.0); 
return listed({k_47334, listed({({ const Value t97825[] = {Value(({ Value t97826 = element(v_47335, 0.0); (num(t97826) / Jmax(1.0, num(lengthOf(get(self, NM(94), SITE(64205)), SITE(64206))))); }))}; call(G.r1_200, undefined, t97825, uint32_t(1)); }), Value(Jround(num(element(v_47335, 1.0))))})});
}
// zOf 8467
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47455 = c[0]; Value at14_47456 = c[1]; Value dir_47457 = c[2]; 
return (less(dir_47457, Value(0.0), 1) ? Value(({ double t98112 = G.OURS_228; (t98112 + (G.LANE_227 * num(at14_47456))); })) : ({ Value t98115 = ({ const Value t98113[] = {q2_47455}; call(G.base_234, undefined, t98113, uint32_t(1)); }); add(t98115, Value(({ double t98114 = G.LANE_227; (t98114 * ((-num(at14_47456)) - 1.0)); }))); }));
}
// sightOf 9698
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value land_48009 = c[0]; Value what_48010 = c[1]; 
return ({ const Value t99127 = ({ Value t99125; t99125 = ({ const Value t99126 = element(G.OWN_348, land_48009); if (t99126.none()) goto L99124; element(t99126, what_48010); }); L99124: t99125; }); truthy(t99127) ? t99127 : element(G.SIGHTS_350, what_48010); });
}
// townAt 9934
Value w7062(const Call& c) { (void)c;     Value K_48046 = c[0]; Value X_48047 = c[1]; 
return ({ const Value t99153 = get(K_48046, NM(197), SITE(65275)); ({ const Value t99154[] = {Value(function(w7063, "", 1, {X_48047}, 2))}; invoke(t99153, NM(355), SITE(65276), t99154, uint32_t(1)); }); });
}
// hallig 11869
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value K_48541 = c[0]; Value i_48542 = c[1]; Value T4_48543 = c[2]; 
const Value t100203 = T4_48543; needObject(t100203); Value r_48544 = get(t100203, NM(126), SITE(66023)); double m3_48545 = Jmax(num(get(T4_48543, NM(235), SITE(66024))), 0.3); Value y_48546 = ({ const Value t100204 = K_48541; ({ const Value t100205[] = {Value(0.0), get(i_48542, NM(108), SITE(66025))}; invoke(t100204, NM(297), SITE(66026), t100205, uint32_t(2)); }); }); Value P14_48547 = ({ const Value t100206[] = {K_48541, get(T4_48543, NM(83), SITE(66027)), y_48546, Value(m3_48545), get(T4_48543, NM(48), SITE(66028))}; call(G.pen_463, undefined, t100206, uint32_t(5)); });
(void)({ const double t100207 = 0.8; set(get(K_48541, NM(128), SITE(66029)), NM(162), Value(t100207), SITE(66030)); t100207; });
(void)({ const Value t100208 = P14_48547; ({ const Value t100209[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t100210 = K_48541; ({ const Value t100211[] = {({ const Value t100212 = K_48541; ({ const Value t100213[] = {get(i_48542, NM(108), SITE(66031)), ({ const Value t100214 = K_48541; ({ const Value t100215[] = {({ const Value t100216 = get(K_48541, NM(171), SITE(66032)); ({ const Value t100217[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t100216, NM(267), SITE(66033), t100217, uint32_t(1)); }); })}; invoke(t100214, NM(281), SITE(66034), t100215, uint32_t(1)); }); })}; invoke(t100212, NM(284), SITE(66035), t100213, uint32_t(2)); }); })}; invoke(t100210, NM(233), SITE(66036), t100211, uint32_t(1)); }); })}; invoke(t100208, NM(245), SITE(66037), t100209, uint32_t(2)); }); });
{ double e_48548 = 0.0;
for (; (e_48548 < 4.0); (e_48548 = (e_48548 + 1.0))) {
{
double a2_48549 = ((-23.0) + (e_48548 * 12.4)); double w_48550 = (8.0 + (3.0 * num(({ const Value t100219[] = {Value(e_48548)}; call(r_48544, undefined, t100219, uint32_t(1)); }))));
(void)({ const Value t100220 = P14_48547; ({ const Value t100221[] = {Value(a2_48549), Value(6.6), Value(w_48550), Value(4.0), ({ const Value t100222 = T4_48543; ({ const Value t100223[] = {(less(({ const Value t100224[] = {Value((e_48548 + 9.0))}; call(r_48544, undefined, t100224, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t100222, NM(240), SITE(66038), t100223, uint32_t(1)); }); })}; invoke(t100220, NM(82), SITE(66039), t100221, uint32_t(5)); }); });
(void)({ const Value t100225 = P14_48547; ({ const Value t100226[] = {listed({listed({Value((a2_48549 - 0.8)), Value(10.4)}), listed({Value((a2_48549 + 2.0)), Value(16.0)}), listed({Value(((a2_48549 + w_48550) - 2.0)), Value(16.0)}), listed({Value(((a2_48549 + w_48550) + 0.8)), Value(10.4)})}), ({ const Value t100227 = T4_48543; ({ const Value t100228[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t100227, NM(240), SITE(66040), t100228, uint32_t(1)); }); })}; invoke(t100225, NM(245), SITE(66041), t100226, uint32_t(2)); }); });
}
} }
(void)({ Value t100232 = get(K_48541, NM(128), SITE(66043)); ({ const Value t100231 = ({ const Value t100229 = T4_48543; ({ const Value t100230[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t100229, NM(240), SITE(66042), t100230, uint32_t(1)); }); }); set(t100232, NM(25), t100231, SITE(66044)); t100231; }); });
(void)({ const Value t100233 = get(K_48541, NM(128), SITE(66045)); invoke(t100233, NM(159), SITE(66046), nullptr, uint32_t(0)); });
(void)({ const Value t100234 = get(K_48541, NM(128), SITE(66047)); ({ const Value t100235[] = {({ const Value t100236 = P14_48547; ({ const Value t100237[] = {Value(30.0)}; invoke(t100236, NM(83), SITE(66048), t100237, uint32_t(1)); }); }), ({ const Value t100238 = P14_48547; ({ const Value t100239[] = {Value(9.6)}; invoke(t100238, NM(241), SITE(66049), t100239, uint32_t(1)); }); }), Value((3.6 * m3_48545)), Value(0.0), Value(G.TAU10_458)}; invoke(t100234, NM(175), SITE(66050), t100235, uint32_t(5)); }); });
(void)({ const Value t100240 = get(K_48541, NM(128), SITE(66051)); invoke(t100240, NM(161), SITE(66052), nullptr, uint32_t(0)); });
if (less(get(get(K_48541, NM(171), SITE(66053)), NM(203), SITE(66054)), Value(0.01), 1)) {
{
(void)({ Value t100244 = get(K_48541, NM(128), SITE(66056)); ({ const Value t100243 = ({ const Value t100241 = T4_48543; ({ const Value t100242[] = {Value(0.9)}; invoke(t100241, NM(204), SITE(66055), t100242, uint32_t(1)); }); }); set(t100244, NM(25), t100243, SITE(66057)); t100243; }); });
for (Walk t100245(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t100245.next();) { Value a2_48551 = t100245.now();
(void)({ const Value t100246 = get(K_48541, NM(128), SITE(66058)); ({ const Value t100247[] = {({ const Value t100248 = P14_48547; ({ const Value t100249[] = {a2_48551}; invoke(t100248, NM(83), SITE(66059), t100249, uint32_t(1)); }); }), ({ const Value t100250 = P14_48547; ({ const Value t100251[] = {Value(9.4)}; invoke(t100250, NM(241), SITE(66060), t100251, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t100246, NM(44), SITE(66061), t100247, uint32_t(4)); }); });
}
}
}
return undefined;
}
// before 12798
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value K_49020 = c[0]; Value i_49021 = c[1]; Value z_49022 = c[2]; Value wide4_49023 = c[3]; Value more7_49024 = c[4]; 
double m3_49025 = ({ Value t101314 = get(K_49020, NM(181), SITE(66731)); (num(t101314) / num(add(z_49022, get(K_49020, NM(285), SITE(66732))))); }); Value mat5_49026 = ({ const Value t101315[] = {K_49020, z_49022}; call(G.matAt_511, undefined, t101315, uint32_t(2)); }); Value sd_49027 = get(i_49021, NM(106), SITE(66733));
{ Box* e_49028 = box(Value(0.0));
for (bool t101316 = false;; t101316 = true) { if (t101316) { e_49028 = box(e_49028->v); (e_49028->v = Value((num(e_49028->v) + 1.0)));
 } if (!({ Value t101317 = e_49028->v; less(t101317, Value((num(wide4_49023) / 13.0)), 0); })) break;
{
double X_49029 = ({ double t101321 = ({ double t101319 = ({ Value t101318 = get(i_49021, NM(77), SITE(66734)); (num(t101318) - (num(wide4_49023) / 2.0)); }); (t101319 + (num(add(e_49028->v, Value(0.5))) * 13.0)); }); (t101321 + (3.0 * num(({ const Value t101320[] = {sd_49027, e_49028->v, Value(41.0)}; call(G.hash_224, undefined, t101320, uint32_t(3)); })))); });
if (less(({ const Value t101322[] = {sd_49027, e_49028->v, Value(42.0)}; call(G.hash_224, undefined, t101322, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_49030 = f126(K_49020, made(SHAPE(33), {({ const Value t101323 = K_49020; ({ const Value t101324[] = {Value(X_49029), z_49022}; invoke(t101323, NM(296), SITE(66735), t101324, uint32_t(2)); }); }), add(({ const Value t101325 = K_49020; ({ const Value t101326[] = {({ const Value t101327 = get(K_49020, NM(78), SITE(66736)); ({ const Value t101328[] = {Value(X_49029), z_49022}; invoke(t101327, NM(53), SITE(66737), t101328, uint32_t(2)); }); }), z_49022}; invoke(t101325, NM(297), SITE(66738), t101326, uint32_t(2)); }); }), Value(1.0)), Value(m3_49025), mat5_49026, ({ const Value t101329 = K_49020; ({ const Value t101330[] = {get(K_49020, NM(48), SITE(66739)), Value(0.5)}; invoke(t101329, NM(233), SITE(66740), t101330, uint32_t(2)); }); }), Value(function(w7256, "r", 1, {sd_49027, Value(reinterpret_cast<uint64_t>(e_49028), 0)}, 2))}), undefined);
if ((({ Value t101333 = ({ const Value t101331 = P14_49030; ({ const Value t101332[] = {Value(0.0)}; invoke(t101331, NM(83), SITE(66741), t101332, uint32_t(1)); }); }); less(t101333, Value((num(get(get(K_49020, NM(82), SITE(66742)), NM(7), SITE(66743))) - 50.0)), 0); }) || ({ Value t101336 = ({ const Value t101334 = P14_49030; ({ const Value t101335[] = {Value(0.0)}; invoke(t101334, NM(83), SITE(66744), t101335, uint32_t(1)); }); }); less(t101336, add(get(K_49020, NM(300), SITE(66745)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t101337[] = {sd_49027, e_49028->v, Value(43.0)}; call(G.hash_224, undefined, t101337, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t101338 = P14_49030; ({ const Value t101339[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t101340[] = {sd_49027, e_49028->v, Value(44.0)}; call(G.hash_224, undefined, t101340, uint32_t(3)); }))))), TX(82), Value(double(i32(num(e_49028->v)) & i32(7.0)))}; invoke(t101338, NM(261), SITE(66746), t101339, uint32_t(5)); }); });
} else {
{
(void)({ const Value t101341 = P14_49030; ({ const Value t101342[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101341, NM(246), SITE(66747), t101342, uint32_t(3)); }); });
(void)({ const Value t101343 = P14_49030; ({ const Value t101344[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101343, NM(82), SITE(66748), t101344, uint32_t(5)); }); });
(void)({ const Value t101345 = P14_49030; ({ const Value t101346[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t101345, NM(257), SITE(66749), t101346, uint32_t(6)); }); });
(void)({ const Value t101347 = P14_49030; ({ const Value t101348[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_392, Value(0.3), Value(0.4)}; invoke(t101347, NM(259), SITE(66750), t101348, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_49020, NM(171), SITE(66751)), NM(352), SITE(66752)), Value((-16.0)), 1) || less(get(K_49020, NM(102), SITE(66753)), Value(17.0), 1))) {
{ double e_49032 = 0.0;
for (; ({ double t101350 = e_49032; (t101350 < (num(wide4_49023) / 9.0)); }); (e_49032 = (e_49032 + 1.0))) {
{
Value v_49033 = ({ const Value t101351[] = {K_49020, Value((14.0 + (8.0 * num(({ const Value t101352[] = {sd_49027, Value(e_49032), Value(45.0)}; call(G.hash_224, undefined, t101352, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t101353[] = {sd_49027, Value(e_49032), Value(46.0)}; call(G.hash_224, undefined, t101353, uint32_t(3)); })) * 2.0))}; call(G.toFro_399, undefined, t101351, uint32_t(4)); }); double go4_49034 = Jmod(e_49032, 3.0); Value X_49035 = ({ double t101356 = ({ double t101355 = ({ Value t101354 = get(i_49021, NM(77), SITE(66754)); (num(t101354) - (num(wide4_49023) / 2.0)); }); (t101355 + ((e_49032 + 0.5) * 9.0)); }); add(Value(t101356), (truthy(go4_49034) ? get(v_49033, NM(7), SITE(66755)) : Value(0.0))); });
(void)({ const Value t101357 = K_49020; ({ const Value t101358[] = {X_49035, Value(({ double t101360 = (num(z_49022) - 2.0); (t101360 - (2.0 * num(({ const Value t101359[] = {sd_49027, Value(e_49032), Value(47.0)}; call(G.hash_224, undefined, t101359, uint32_t(3)); })))); })), ({ Obj* t101361 = object(4); copyInto(t101361, ({ const Value t101362 = K_49020; ({ const Value t101363[] = {Value(double(i32(num(add(sd_49027, Value((e_49032 * 7.0))))) & i32(4095.0)))}; invoke(t101362, NM(353), SITE(66756), t101363, uint32_t(1)); }); })); t101361->put(NM(114), get(v_49033, NM(114), SITE(66757))); t101361->put(NM(111), (truthy(go4_49034) ? get(v_49033, NM(80), SITE(66758)) : ({ 0.0; undefined; }))); t101361->put(NM(57), ({ const Value t101365 = ({ Value t101364 = listed({Value(0.0), TX(321), TX(2098), Value(0.0), TX(623)}); element(t101364, Jmod(e_49032, 5.0)); }); truthy(t101365) ? t101365 : ({ 0.0; undefined; }); })); Value{t101361}; })}; invoke(t101357, NM(125), SITE(66759), t101358, uint32_t(3)); }); });
}
} }
}
(void)({ Value t101367; t101367 = ({ const Value t101368 = more7_49024; if (t101368.none()) goto L101366; ({ const Value t101369[] = {Value((num(z_49022) - 5.0))}; call(t101368, undefined, t101369, uint32_t(1)); }); }); L101366: t101367; });
return undefined;
}
// crest2 13661
double f7313(double a3_49447, double peak3_49432, double W8_49431, double h4_49430, Value i_49427, Value K_49426, Value P14_49429) { Globals& G = *now_; 
double u2_49448 = ((a3_49447 - peak3_49432) / W8_49431);
return ((std::fabs(u2_49448) >= 1.0) ? f7312(Value(a3_49447), K_49426, i_49427, P14_49429) : ({ double t102487 = f7312(Value(a3_49447), K_49426, i_49427, P14_49429); Jmax(t102487, (((h4_49430 * Jpow((1.0 - std::fabs(u2_49448)), 1.25)) + (((34.0 * num(({ const Value t102486[] = {get(i_49427, NM(106), SITE(67516)), Value(4.0), Value((a3_49447 / 38.0))}; call(G.noise_225, undefined, t102486, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_49448))))) * Jmin(1.0, (std::fabs(u2_49448) * 6.0)))) - 4.0)); }));
}
// skislope 13714
Value w7321(const Call& c) { Globals& G = *now_; (void)c;     Value K_49480 = c[0]; Value i_49481 = c[1]; Value T4_49482 = c[2]; 
const Value t102496 = K_49480; needObject(t102496); Value c2_49483 = get(t102496, NM(128), SITE(67519)); Value css12_49484 = get(t102496, NM(233), SITE(67520)); Value L3_49485 = get(t102496, NM(171), SITE(67521)); Value z_49486 = get(i_49481, NM(108), SITE(67522)); double up6_49487 = (less(({ const Value t102497 = T4_49482; ({ const Value t102498[] = {Value(1.0)}; invoke(t102497, NM(126), SITE(67523), t102498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_49488 = (num(z_49486) * 2.1); double w_49489 = 26.0; Value pts3_49491 = ({ const Value t102502 = ({ Arr* t102499 = array(1); spread(t102499, ({ const Value t102501 = ({ const Value t102500[] = {Value(13.0)}; call(global(NM(154), SITE(67524)), undefined, t102500, uint32_t(1)); }); invoke(t102501, NM(442), SITE(67525), nullptr, uint32_t(0)); })); Value{t102499}; }); ({ const Value t102503[] = {Value(function(w7323, "", 1, {z_49486, Value(z2_49488), i_49481, Value(up6_49487), K_49480, Value(w_49489)}, 2))}; invoke(t102502, NM(16), SITE(67526), t102503, uint32_t(1)); }); });
if ((({ Value t102508 = ({ const Value t102504 = global(NM(14), SITE(67527)); ({ Arr* t102505 = array(1); spread(t102505, ({ const Value t102506 = pts3_49491; ({ const Value t102507[] = {Value(function(w7324, "", 1, {}, 2))}; invoke(t102506, NM(16), SITE(67528), t102507, uint32_t(1)); }); })); const Value t102505r = invoke(t102504, NM(287), SITE(67529), t102505->a, uint32_t(t102505->n)); keep(t102505); t102505r; }); }); less(t102508, add(get(K_49480, NM(300), SITE(67530)), Value(40.0)), 1); }) || ({ Value t102513 = ({ const Value t102509 = global(NM(14), SITE(67531)); ({ Arr* t102510 = array(1); spread(t102510, ({ const Value t102511 = pts3_49491; ({ const Value t102512[] = {Value(function(w7325, "", 1, {}, 2))}; invoke(t102511, NM(16), SITE(67532), t102512, uint32_t(1)); }); })); const Value t102510r = invoke(t102509, NM(288), SITE(67533), t102510->a, uint32_t(t102510->n)); keep(t102510); t102510r; }); }); less(t102513, Value((num(get(get(K_49480, NM(82), SITE(67534)), NM(7), SITE(67535))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_49498 = 1.0;
for (; (e_49498 < 13.0); (e_49498 = (e_49498 + 1.0))) {
(void)({ Value t102518 = element(pts3_49491, e_49498); ({ const double t102517 = ({ Value t102516 = element(element(pts3_49491, e_49498), 1.0); Jmin(num(t102516), ({ Value t102515 = element(element(pts3_49491, (e_49498 - 1.0)), 1.0); (num(t102515) - (1.2 * num(get(T4_49482, NM(235), SITE(67536))))); })); }); put(t102518, Value(1.0), Value(t102517)); t102517; }); });
} }
(void)({ const Value t102519 = c2_49483; invoke(t102519, NM(159), SITE(67537), nullptr, uint32_t(0)); });
(void)({ const Value t102520 = pts3_49491; ({ const Value t102521[] = {Value(function(w7326, "", 2, {c2_49483}, 2))}; invoke(t102520, NM(21), SITE(67538), t102521, uint32_t(1)); }); });
(void)({ const Value t102524 = ({ const Value t102523 = ({ const Value t102522 = pts3_49491; invoke(t102522, NM(211), SITE(67539), nullptr, uint32_t(0)); }); invoke(t102523, NM(201), SITE(67540), nullptr, uint32_t(0)); }); ({ const Value t102525[] = {Value(function(w7327, "", 1, {c2_49483}, 2))}; invoke(t102524, NM(21), SITE(67541), t102525, uint32_t(1)); }); });
(void)({ const Value t102526 = c2_49483; invoke(t102526, NM(164), SITE(67542), nullptr, uint32_t(0)); });
(void)({ const Value t102532 = (less(get(K_49480, NM(332), SITE(67547)), Value(0.3), 1) ? ({ const Value t102527[] = {({ const Value t102528 = K_49480; ({ const Value t102529[] = {get(L3_49485, NM(78), SITE(67543)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_49485, NM(263), SITE(67544))))))}; invoke(t102528, NM(234), SITE(67545), t102529, uint32_t(3)); }); }), Value(0.95)}; call(css12_49484, undefined, t102527, uint32_t(2)); }) : ({ const Value t102530 = T4_49482; ({ const Value t102531[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t102530, NM(240), SITE(67546), t102531, uint32_t(2)); }); })); set(c2_49483, NM(25), t102532, SITE(67548)); t102532; });
(void)({ const Value t102533 = c2_49483; invoke(t102533, NM(161), SITE(67549), nullptr, uint32_t(0)); });
if ((less(get(K_49480, NM(332), SITE(67550)), Value(0.3), 0) && ({ Value t102534 = get(K_49480, NM(243), SITE(67551)); less(t102534, add(get(get(K_49480, NM(120), SITE(67552)), NM(40), SITE(67553)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_49480, NM(332), SITE(67554)), Value(0.3), 1)) {
{
{ double j_49502 = 0.0;
for (; (j_49502 < 9.0); (j_49502 = (j_49502 + 1.0))) {
if (({ Value t102538 = get(L3_49485, NM(352), SITE(67555)); less(t102538, Value((1.0 - (5.0 * num(({ const Value t102536 = T4_49482; ({ const Value t102537[] = {Value(6.0), Value(j_49502)}; invoke(t102536, NM(126), SITE(67556), t102537, uint32_t(2)); }); }))))), 1); })) {
{
double u_49503 = (1.0 - Jmod(num(({ double t102544 = ({ Value t102541 = get(K_49480, NM(123), SITE(67557)); (num(t102541) / (26.0 + (14.0 * num(({ const Value t102539 = T4_49482; ({ const Value t102540[] = {Value(3.0), Value(j_49502)}; invoke(t102539, NM(126), SITE(67558), t102540, uint32_t(2)); }); }))))); }); add(Value(t102544), ({ const Value t102542 = T4_49482; ({ const Value t102543[] = {Value(4.0), Value(j_49502)}; invoke(t102542, NM(126), SITE(67559), t102543, uint32_t(2)); }); })); })), 1.0)); double e_49504 = Jmin(11.0, double(i32((u_49503 * 12.0)) | i32(0.0))); double g_49505 = ((u_49503 * 12.0) - e_49504); Value a2_49506 = element(pts3_49491, e_49504); Value b_49507 = element(pts3_49491, (e_49504 + 1.0)); double wob_49508 = (std::sin(({ double t102545 = (num(get(K_49480, NM(123), SITE(67560))) * 2.2); (t102545 + (j_49502 * 2.0)); })) * 0.34); Value x_49509 = ({ Value t102548 = ({ const Value t102546[] = {element(a2_49506, 0.0), element(b_49507, 0.0), Value(g_49505)}; call(G.mix3_221, undefined, t102546, uint32_t(3)); }); add(t102548, Value((wob_49508 * num(({ const Value t102547[] = {element(a2_49506, 2.0), element(b_49507, 2.0), Value(g_49505)}; call(G.mix3_221, undefined, t102547, uint32_t(3)); }))))); }); Value y_49510 = ({ const Value t102549[] = {element(a2_49506, 1.0), element(b_49507, 1.0), Value(g_49505)}; call(G.mix3_221, undefined, t102549, uint32_t(3)); }); double s2_49511 = Jmax(1.4, ((1.7 * num(get(T4_49482, NM(235), SITE(67561)))) * (1.0 - (0.45 * u_49503))));
(void)({ const Value t102555 = ({ const Value t102550[] = {({ const Value t102551 = L3_49485; ({ const Value t102552[] = {({ const Value t102553[] = {({ Value t102554 = get(get(get(get(K_49480, NM(119), SITE(67562)), NM(78), SITE(67563)), NM(129), SITE(67564)), NM(137), SITE(67565)); element(t102554, Jmod(j_49502, 9.0)); })}; call(G.hex_545, undefined, t102553, uint32_t(1)); })}; invoke(t102551, NM(267), SITE(67566), t102552, uint32_t(1)); }); })}; call(css12_49484, undefined, t102550, uint32_t(1)); }); set(c2_49483, NM(25), t102555, SITE(67567)); t102555; });
(void)({ const Value t102556 = c2_49483; ({ const Value t102557[] = {Value((num(x_49509) - (s2_49511 * 0.25))), Value((num(y_49510) - s2_49511)), Value((s2_49511 * 0.5)), Value((s2_49511 * 0.8))}; invoke(t102556, NM(44), SITE(67568), t102557, uint32_t(4)); }); });
(void)({ const Value t102559 = ({ const Value t102558[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_49484, undefined, t102558, uint32_t(1)); }); set(c2_49483, NM(158), t102559, SITE(67569)); t102559; });
(void)({ const double t102560 = 0.7; set(c2_49483, NM(162), Value(t102560), SITE(67570)); t102560; });
(void)({ const Value t102561 = c2_49483; invoke(t102561, NM(159), SITE(67571), nullptr, uint32_t(0)); });
(void)({ const Value t102562 = c2_49483; ({ const Value t102563[] = {Value((num(x_49509) - (s2_49511 * 0.6))), add(y_49510, Value(((wob_49508 * s2_49511) * 0.5)))}; invoke(t102562, NM(166), SITE(67572), t102563, uint32_t(2)); }); });
(void)({ const Value t102564 = c2_49483; ({ const Value t102565[] = {add(x_49509, Value((s2_49511 * 0.6))), Value((num(y_49510) - ((wob_49508 * s2_49511) * 0.5)))}; invoke(t102564, NM(165), SITE(67573), t102565, uint32_t(2)); }); });
(void)({ const Value t102566 = c2_49483; invoke(t102566, NM(163), SITE(67574), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// veil4 13846
Value f7338(double a2_49575, double b0_49576, double b1_49577, double w0_49578, double w1_49579, Value c2_49527, Value X_49531, Value r_49533, Value m3_49530, Value y_49532) { Globals& G = *now_; 
(void)({ const Value t102776 = c2_49527; invoke(t102776, NM(159), SITE(67714), nullptr, uint32_t(0)); });
{ double e_49580 = 0.0;
for (; (e_49580 <= 6.0); (e_49580 = (e_49580 + 1.0))) {
{
double u_49581 = (e_49580 / 6.0);
(void)({ const Value t102778 = c2_49527; ({ const Value t102779[] = {add(X_49531, Value(((((a2_49575 - (w0_49578 / 2.0)) - (((w1_49579 - w0_49578) / 2.0) * u_49581)) - (0.5 * num(({ const Value t102780[] = {Value(50.0), Value(e_49580)}; call(r_49533, undefined, t102780, uint32_t(2)); })))) * num(m3_49530)))), Value((num(y_49532) - (num(({ const Value t102781[] = {Value(b0_49576), Value(b1_49577), Value(u_49581)}; call(G.mix3_221, undefined, t102781, uint32_t(3)); })) * num(m3_49530))))}; invoke(t102778, NM(165), SITE(67715), t102779, uint32_t(2)); }); });
}
} }
{ double e_49582 = 6.0;
for (; (e_49582 >= 0.0); (e_49582 = (e_49582 - 1.0))) {
{
double u_49583 = (e_49582 / 6.0);
(void)({ const Value t102783 = c2_49527; ({ const Value t102784[] = {add(X_49531, Value(((((a2_49575 + (w0_49578 / 2.0)) + (((w1_49579 - w0_49578) / 2.0) * u_49583)) + (0.5 * num(({ const Value t102785[] = {Value(51.0), Value(e_49582)}; call(r_49533, undefined, t102785, uint32_t(2)); })))) * num(m3_49530)))), Value((num(y_49532) - (num(({ const Value t102786[] = {Value(b0_49576), Value(b1_49577), Value(u_49583)}; call(G.mix3_221, undefined, t102786, uint32_t(3)); })) * num(m3_49530))))}; invoke(t102783, NM(165), SITE(67716), t102784, uint32_t(2)); }); });
}
} }
(void)({ const Value t102787 = c2_49527; invoke(t102787, NM(164), SITE(67717), nullptr, uint32_t(0)); });
(void)({ const Value t102788 = c2_49527; invoke(t102788, NM(161), SITE(67718), nullptr, uint32_t(0)); });
return undefined;
}
// dam 13887
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value K_49595 = c[0]; Value i_49596 = c[1]; Value T4_49597 = c[2]; 
const Value t102789 = K_49595; needObject(t102789); Value c2_49598 = get(t102789, NM(128), SITE(67719)); Value css12_49599 = get(t102789, NM(233), SITE(67720)); Value L3_49600 = get(t102789, NM(171), SITE(67721)); const Value t102790 = T4_49597; needObject(t102790); Value m3_49601 = get(t102790, NM(235), SITE(67722)); Value X_49602 = get(t102790, NM(83), SITE(67723)); Value y_49603 = get(t102790, NM(8), SITE(67724)); double w_49604 = (95.0 + (60.0 * num(({ const Value t102791 = T4_49597; ({ const Value t102792[] = {Value(1.0)}; invoke(t102791, NM(126), SITE(67725), t102792, uint32_t(1)); }); })))); double h4_49605 = 62.0; double top2_49606 = (num(y_49603) - (h4_49605 * num(m3_49601)));

(void)({ const Value t102793 = c2_49598; invoke(t102793, NM(159), SITE(67726), nullptr, uint32_t(0)); });
(void)({ const Value t102794 = c2_49598; ({ const Value t102795[] = {Value((num(X_49602) - (w_49604 * num(m3_49601)))), Value(top2_49606)}; invoke(t102794, NM(166), SITE(67727), t102795, uint32_t(2)); }); });
(void)({ const Value t102796 = c2_49598; ({ const Value t102797[] = {X_49602, Value((top2_49606 + (5.0 * num(m3_49601)))), add(X_49602, Value((w_49604 * num(m3_49601)))), Value(top2_49606)}; invoke(t102796, NM(212), SITE(67728), t102797, uint32_t(4)); }); });
(void)({ const Value t102798 = c2_49598; ({ const Value t102799[] = {add(X_49602, Value(((w_49604 * 0.6) * num(m3_49601)))), add(y_49603, Value((6.0 * num(m3_49601))))}; invoke(t102798, NM(165), SITE(67729), t102799, uint32_t(2)); }); });
(void)({ const Value t102800 = c2_49598; ({ const Value t102801[] = {Value((num(X_49602) - ((w_49604 * 0.6) * num(m3_49601)))), add(y_49603, Value((6.0 * num(m3_49601))))}; invoke(t102800, NM(165), SITE(67730), t102801, uint32_t(2)); }); });
(void)({ const Value t102802 = c2_49598; invoke(t102802, NM(164), SITE(67731), nullptr, uint32_t(0)); });
(void)({ const Value t102805 = ({ const Value t102803 = T4_49597; ({ const Value t102804[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t102803, NM(240), SITE(67732), t102804, uint32_t(1)); }); }); set(c2_49598, NM(25), t102805, SITE(67733)); t102805; });
(void)({ const Value t102806 = c2_49598; invoke(t102806, NM(161), SITE(67734), nullptr, uint32_t(0)); });
(void)({ const Value t102807 = get(T4_49597, NM(48), SITE(67735)); set(c2_49598, NM(158), t102807, SITE(67736)); t102807; });
(void)({ const double t102808 = 0.8; set(c2_49598, NM(162), Value(t102808), SITE(67737)); t102808; });
(void)({ const Value t102809 = c2_49598; invoke(t102809, NM(163), SITE(67738), nullptr, uint32_t(0)); });
(void)({ const Value t102810 = c2_49598; invoke(t102810, NM(31), SITE(67739), nullptr, uint32_t(0)); });
(void)({ const double t102811 = 0.3; set(c2_49598, NM(45), Value(t102811), SITE(67740)); t102811; });
(void)({ const Value t102812 = c2_49598; invoke(t102812, NM(159), SITE(67741), nullptr, uint32_t(0)); });
{ double e_49612 = (-5.0);
for (; (e_49612 <= 5.0); (e_49612 = (e_49612 + 1.0))) {
{
(void)({ const Value t102814 = c2_49598; ({ const Value t102815[] = {add(X_49602, Value((((e_49612 * w_49604) * 0.17) * num(m3_49601)))), Value((top2_49606 + (3.0 * num(m3_49601))))}; invoke(t102814, NM(166), SITE(67742), t102815, uint32_t(2)); }); });
(void)({ const Value t102816 = c2_49598; ({ const Value t102817[] = {add(X_49602, Value((((e_49612 * w_49604) * 0.11) * num(m3_49601)))), add(y_49603, Value((4.0 * num(m3_49601))))}; invoke(t102816, NM(165), SITE(67743), t102817, uint32_t(2)); }); });
}
} }
(void)({ const Value t102818 = c2_49598; invoke(t102818, NM(163), SITE(67744), nullptr, uint32_t(0)); });
(void)({ const Value t102819 = c2_49598; invoke(t102819, NM(38), SITE(67745), nullptr, uint32_t(0)); });
(void)({ const Value t102823 = ({ const Value t102820[] = {({ const Value t102821 = K_49595; ({ const Value t102822[] = {get(L3_49600, NM(274), SITE(67746)), G.WHITE5_538, Value((0.3 + (0.5 * num(get(L3_49600, NM(263), SITE(67747))))))}; invoke(t102821, NM(234), SITE(67748), t102822, uint32_t(3)); }); }), Value(0.75)}; call(css12_49599, undefined, t102820, uint32_t(2)); }); set(c2_49598, NM(25), t102823, SITE(67749)); t102823; });
if (less(({ const Value t102824 = T4_49597; ({ const Value t102825[] = {Value(2.0)}; invoke(t102824, NM(126), SITE(67750), t102825, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102826 = c2_49598; ({ const Value t102827[] = {Value((num(X_49602) - 1.0)), Value((top2_49606 + (3.0 * num(m3_49601)))), Value(2.2), Value((h4_49605 * num(m3_49601)))}; invoke(t102826, NM(44), SITE(67751), t102827, uint32_t(4)); }); });
}
(void)f7340((-1.0), c2_49598, X_49602, w_49604, m3_49601, y_49603, h4_49605, top2_49606, i_49596, K_49595, L3_49600, T4_49597, css12_49599);
(void)f7340(1.0, c2_49598, X_49602, w_49604, m3_49601, y_49603, h4_49605, top2_49606, i_49596, K_49595, L3_49600, T4_49597, css12_49599);
{ double e_49613 = (-6.0);
for (; (e_49613 <= 6.0); (e_49613 = (e_49613 + 1.0))) {
{
Value a2_49614 = ({ const Value t102829 = L3_49600; ({ const Value t102830[] = {Value(((e_49613 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t102829, NM(101), SITE(67752), t102830, uint32_t(4)); }); });
if (less(a2_49614, Value(0.01), 1)) {
(void)({ const Value t102832 = ({ const Value t102831[] = {G.WARM6_539, Value((0.8 * num(a2_49614)))}; call(css12_49599, undefined, t102831, uint32_t(2)); }); set(c2_49598, NM(25), t102832, SITE(67753)); t102832; });
(void)({ const Value t102833 = c2_49598; ({ const Value t102834[] = {add(X_49602, Value((((e_49613 * w_49604) * 0.15) * num(m3_49601)))), Value((top2_49606 - 1.5)), Value(1.2), Value(1.2)}; invoke(t102833, NM(44), SITE(67754), t102834, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// conveyor 15830
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value K_50437 = c[0]; Value i_50438 = c[1]; Value T4_50439 = c[2]; 
Value P14_50440 = f126(K_50437, T4_50439, made(SHAPE(183), {Value((less(({ const Value t105564 = T4_50439; ({ const Value t105565[] = {Value(1.0)}; invoke(t105564, NM(126), SITE(69655), t105565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50441 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_50443 = 26.0; double a0_50444 = (-250.0); double a1_50445 = 250.0; Value up6_50446 = Value(array()); Value lo_50447 = Value(array());
{ double e_50449 = 0.0;
for (; (e_50449 <= n3_50443); (e_50449 = (e_50449 + 1.0))) {
{
Value a2_50450 = ({ const Value t105567[] = {Value(a0_50444), Value(a1_50445), Value((e_50449 / n3_50443))}; call(G.mix3_221, undefined, t105567, uint32_t(3)); });
(void)({ const Value t105568 = up6_50446; ({ const Value t105569[] = {listed({a2_50450, Value((f7438(a2_50450) + 11.0))})}; invoke(t105568, NM(2), SITE(69656), t105569, uint32_t(1)); }); });
(void)({ const Value t105570 = lo_50447; ({ const Value t105571[] = {listed({a2_50450, Value((f7438(a2_50450) - 3.0))})}; invoke(t105570, NM(2), SITE(69657), t105571, uint32_t(1)); }); });
}
} }
(void)({ const Value t105572 = P14_50440; ({ const Value t105573[] = {up6_50446, lo_50447, Value(40.0), q2_50441, Value(0.9)}; invoke(t105572, NM(256), SITE(69658), t105573, uint32_t(5)); }); });
(void)({ const Value t105574 = P14_50440; ({ const Value t105575[] = {listed({up6_50446, lo_50447, ({ const Value t105576 = up6_50446; ({ const Value t105577[] = {Value(function(w7439, "", 1, {}, 2))}; invoke(t105576, NM(16), SITE(69659), t105577, uint32_t(1)); }); })}), q2_50441, Value(Jmax(1.1, (2.0 * num(get(T4_50439, NM(235), SITE(69660))))))}; invoke(t105574, NM(246), SITE(69661), t105575, uint32_t(3)); }); });
for (Walk t105578(listed({Value((-140.0)), Value(110.0)})); t105578.next();) { Value a2_50453 = t105578.now();
{
(void)({ const Value t105579 = P14_50440; ({ const Value t105580[] = {listed({listed({Value((num(a2_50453) - 24.0)), Value(0.0)}), listed({Value((num(a2_50453) - 4.0)), Value((f7438(a2_50453) - 3.0))})}), listed({listed({add(a2_50453, Value(24.0)), Value(0.0)}), listed({add(a2_50453, Value(4.0)), Value((f7438(a2_50453) - 3.0))})}), Value(5.0), q2_50441, Value(1.2)}; invoke(t105579, NM(256), SITE(69662), t105580, uint32_t(5)); }); });
(void)({ const Value t105581 = P14_50440; ({ const Value t105582[] = {Value((num(a2_50453) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t105581, NM(82), SITE(69663), t105582, uint32_t(5)); }); });
}
}
(void)({ const Value t105583 = P14_50440; ({ const Value t105584[] = {Value(250.0), Value((f7438(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_50441}; invoke(t105583, NM(247), SITE(69664), t105584, uint32_t(6)); }); });
(void)({ const Value t105585 = P14_50440; ({ const Value t105586[] = {Value((a0_50444 - 20.0)), Value((f7438(Value(a0_50444)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t105585, NM(82), SITE(69665), t105586, uint32_t(5)); }); });
(void)({ const Value t105587 = P14_50440; ({ const Value t105588[] = {Value((a0_50444 - 18.0)), Value((f7438(Value(a0_50444)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_50438, NM(106), SITE(69666)), made(SHAPE(427), {Value(1.0)})}; invoke(t105587, NM(254), SITE(69667), t105588, uint32_t(10)); }); });
(void)({ const Value t105589 = P14_50440; ({ const Value t105590[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t105589, NM(245), SITE(69668), t105590, uint32_t(2)); }); });
{ double e_50454 = 0.0;
for (; (e_50454 < 12.0); (e_50454 = (e_50454 + 1.0))) {
(void)({ const Value t105592 = P14_50440; ({ const Value t105593[] = {({ const Value t105594[] = {Value(a0_50444), Value(a1_50445), Value((e_50454 / 11.0))}; call(G.mix3_221, undefined, t105594, uint32_t(3)); }), Value((f7438(({ const Value t105595[] = {Value(a0_50444), Value(a1_50445), Value((e_50454 / 11.0))}; call(G.mix3_221, undefined, t105595, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t105592, NM(257), SITE(69669), t105593, uint32_t(6)); }); });
} }
(void)({ const Value t105596 = P14_50440; ({ const Value t105597[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105596, NM(257), SITE(69670), t105597, uint32_t(4)); }); });
return undefined;
}
// has 16800
Value w7528(const Call& c) { (void)c;     Value R3_51096 = c[0]; 
return get(R3_51096, NM(2668), SITE(70755));
}
// LEAFY 17306
Value w7564(const Call& c) { (void)c;     Value r_51253 = c[0]; 
return (less(r_51253, Value(0.55), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_51253, Value(0.72), 0) ? listed({TX(6575), Value(8.0), Value(15.0)}) : (less(r_51253, Value(0.84), 0) ? listed({TX(1773), Value(14.0), Value(22.0)}) : listed({TX(88), Value(1.5), Value(4.0)}))));
}
// function 20773
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51957 = c[0]; Value i_51958 = c[1]; 
(void)({ const Value t109321 = i_51958; put(G.number_739, n3_51957, t109321); t109321; });
return undefined;
}
// pay 22040
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_52505 = c[0]; 
double i_52506 = (truthy(ahead3_52505) ? 0.0 : 1.0);
if (less(element(get(self, NM(2746), SITE(73608)), i_52506), Value(1.0), 0)) {
return Value(false);
}
({ const Value t110866 = get(self, NM(2746), SITE(73609)); const Value t110867 = Value(i_52506); const Value t110868 = element(t110866, t110867); const double t110869 = (num(t110868) - 1.0); put(t110866, t110867, Value(t110869)); t110869; });
return Value(true);
}
// constructor 22550
Value w7911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52809 = c[0]; 
(void)({ const Value t111495 = T4_52809; set(self, NM(830), t111495, SITE(74189)); t111495; });
(void)({ const bool t111496 = false; set(self, NM(101), Value(t111496), SITE(74190)); t111496; });
(void)({ const double t111497 = 0.0; set(self, NM(183), Value(t111497), SITE(74191)); t111497; });
(void)({ const Value t111498 = null; set(self, NM(135), t111498, SITE(74192)); t111498; });
(void)({ const double t111499 = 1.0; set(self, NM(115), Value(t111499), SITE(74193)); t111499; });
(void)({ const Value t111500 = null; set(self, NM(554), t111500, SITE(74194)); t111500; });
(void)({ const Value t111501 = made(SHAPE(1344), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2277), t111501, SITE(74195)); t111501; });
(void)({ const Value t111502 = null; set(self, NM(303), t111502, SITE(74196)); t111502; });
(void)({ const double t111503 = 0.0; set(self, NM(2216), Value(t111503), SITE(74197)); t111503; });
(void)({ const Value t111504 = null; set(self, NM(1271), t111504, SITE(74198)); t111504; });
(void)({ const Value t111506 = ({ const Value t111505[] = {T4_52809}; construct(G.Strips_805, t111505, uint32_t(1)); }); set(self, NM(601), t111506, SITE(74199)); t111506; });
(void)({ Value t111508 = get(self, NM(601), SITE(74200)); ({ const Value t111507 = Value(function(w7912, "", 1, {self}, 2)); set(t111508, NM(2440), t111507, SITE(74201)); t111507; }); });
(void)({ const Value t111510 = ({ const Value t111509[] = {Value((G.SEE_807 + 1.0))}; construct(global(NM(510), SITE(74202)), t111509, uint32_t(1)); }); set(self, NM(1432), t111510, SITE(74203)); t111510; });
(void)({ const Value t111511 = construct(global(NM(396), SITE(74204)), nullptr, uint32_t(0)); set(self, NM(1698), t111511, SITE(74205)); t111511; });
(void)({ const Value t111512 = null; set(self, NM(576), t111512, SITE(74206)); t111512; });
(void)({ const bool t111513 = false; set(self, NM(382), Value(t111513), SITE(74207)); t111513; });
(void)({ const double t111514 = 0.0; set(self, NM(2736), Value(t111514), SITE(74208)); t111514; });
(void)({ const Value t111515 = null; set(self, NM(1912), t111515, SITE(74209)); t111515; });
return self;
}
// fresh 23251
Value w7960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112502 = null; set(self, NM(909), t112502, SITE(75275)); t112502; });
(void)({ const bool t112503 = false; set(self, NM(1644), Value(t112503), SITE(75276)); t112503; });
(void)({ const Value t112504 = made(SHAPE(1351), {Value(0.0), Value(0.0)}); set(self, NM(2277), t112504, SITE(75277)); t112504; });
return undefined;
}
// things3 24463
Value w8026(const Call& c) { Globals& G = *now_; (void)c;     Value more7_53650 = c[0]; 
for (Keys t114429(more7_53650); t114429.next();) { Value k_53651 = t114429.now();
if (!truthy(element(G.LIFE_832, k_53651))) {
(void)({ Value t114433 = G.LIFE_832; ({ const Value t114432 = (G.DOM2_830 ? made(SHAPE(1361), {(truthy(get(element(more7_53650, k_53651), NM(96), SITE(77596))) ? ({ const Value t114430[] = {get(element(more7_53650, k_53651), NM(96), SITE(77595))}; call(G.P4_829, undefined, t114430, uint32_t(1)); }) : null), (truthy(get(element(more7_53650, k_53651), NM(183), SITE(77598))) ? ({ const Value t114431[] = {get(element(more7_53650, k_53651), NM(183), SITE(77597))}; call(G.P4_829, undefined, t114431, uint32_t(1)); }) : null)}) : element(more7_53650, k_53651)); put(t114433, k_53651, t114432); t114432; }); });
}
}
return undefined;
}
// stand 24820
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value t_53698 = c[0]; 
return made(SHAPE(1362), {Value((0.02 * num(({ const Value t114485[] = {Value((num(t_53698) * 0.7))}; call(G.sin2_844, undefined, t114485, uint32_t(1)); })))), G.D2_857, G.E_858});
}
// kneel 24877
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value t_53735 = c[0]; 
return made(SHAPE(1374), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t114556[] = {Value((num(t_53735) * 6.0))}; call(G.sin2_844, undefined, t114556, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t114557[] = {Value((num(t_53735) * 6.0))}; call(G.cos2_845, undefined, t114557, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// kind 26058
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value b_53906 = c[0]; Value h4_53907 = c[1]; Value o_53908 = c[2]; 
return ({ Obj* t114866 = object(5); t114866->put(NM(6), element(G.BODY_887, b_53906)); copyInto(t114866, ({ Value t114867 = G.LEGS3_888; element(t114867, (truthy(get(element(G.HEAD_889, h4_53907), NM(766), SITE(77709))) ? TX(6688) : TX(6689))); })); copyInto(t114866, element(G.HEAD_889, h4_53907)); t114866->put(NM(397), Value(0.24)); copyInto(t114866, o_53908); Value{t114866}; });
}
// r 30465
Value w8360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116561[] = {get(get(self, NM(4), SITE(78876)), NM(106), SITE(78877)), Value(1450.0), ({ const Value t116565 = ({ Value t116563; t116563 = ({ const Value t116564 = get(self, NM(110), SITE(78878)); if (t116564.none()) goto L116562; get(t116564, NM(106), SITE(78879)); }); L116562: t116563; }); truthy(t116565) ? t116565 : Value(0.0); }), Value(({ const Value t116566 = self; const Value t116568 = get(t116566, NM(115), SITE(78880)); const double t116569 = (num(t116568) + 1.0); set(t116566, NM(115), Value(t116569), SITE(78881)); t116569; }))}; call(G.hash_224, undefined, t116561, uint32_t(4)); });
}
// low2 31005
Value w8412(const Call& c) { (void)c;     Value g_54816 = c[0]; 
double y_54817 = 1.0;
for (Walk t117299((truthy(get(g_54816, NM(208), SITE(79695))) ? ({ const Value t117301 = get(g_54816, NM(208), SITE(79693)); invoke(t117301, NM(637), SITE(79694), nullptr, uint32_t(0)); }) : g_54816)); t117299.next();) { const Value t117300 = listOf(t117299.now()); Value a2_54818 = element(t117300, 0.0); Value b_54819 = element(t117300, 1.0);
if ((std::fabs(num(a2_54818)) > 0.035)) {
(void)(y_54817 = Jmin(y_54817, num(b_54819)));
}
}
return Value(y_54817);
}
// function 32569
Value w8453(const Call& c) { (void)c;   const Value S37_54950 = c.fn->held_()[0]; const Value who4_54951 = c.fn->held_()[1]; const Value from3_54953 = c.fn->held_()[2]; const Value gap3_54954 = c.fn->held_()[3];  Value __54955 = c[0]; Value i_54956 = c[1]; 
Value a2_54957 = ({ const Value t117891 = S37_54950; ({ const Value t117892[] = {(truthy(({ const Value t117896 = global(NM(154), SITE(80120)); ({ const Value t117897[] = {who4_54951}; invoke(t117896, NM(1466), SITE(80121), t117897, uint32_t(1)); }); })) ? ({ const Value t117893 = S37_54950; ({ const Value t117894[] = {who4_54951}; invoke(t117893, NM(919), SITE(80119), t117894, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54951)), TX(111)) ? ({ const Value t117895[] = {S37_54950, i_54956}; call(who4_54951, undefined, t117895, uint32_t(2)); }) : who4_54951)), from3_54953}; invoke(t117891, NM(920), SITE(80122), t117892, uint32_t(2)); }); });
(void)({ const Value t117898 = a2_54957; const Value t117900 = get(t117898, NM(7), SITE(80123)); const double t117901 = (num(t117900) - ((num(get(a2_54957, NM(114), SITE(80124))) * num(i_54956)) * num(gap3_54954))); set(t117898, NM(7), Value(t117901), SITE(80125)); t117901; });
return a2_54957;
}
// meal 33879
Value w8457(const Call& c) { (void)c;     Value t117921 = c[0]; if (t117921.undef()) t117921 = Value(object()); Value o_54964 = t117921; 
return Value(function(w8458, "", 1, {o_54964}, 0));
}
// function 37678
Value w8655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55587 = c[0]; 
return Value(({ Value t121172 = get(a2_55587, NM(935), SITE(82645)); less(t121172, get(self, NM(122), SITE(82646)), 1); }));
}
// function 37713
Value w8662(const Call& c) { (void)c;     Value t2_55605 = c[0]; 
return Value(!truthy(get(t2_55605, NM(1505), SITE(82692))));
}
// before 37780
Value w8677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_55634 = ({ const Value t121301 = self; ({ const Value t121302[] = {Value(0.0), G.CALM_1177}; invoke(t121301, NM(919), SITE(82785), t121302, uint32_t(2)); }); });
if (!truthy(p_55634)) {
return undefined;
}
Value S37_55635 = ({ const Value t121303 = self; ({ const Value t121304[] = {p_55634, get(p_55634, NM(826), SITE(82786))}; invoke(t121303, NM(890), SITE(82787), t121304, uint32_t(2)); }); }); double T4_55636 = (6.0 + (40.0 * num(({ const Value t121305 = self; invoke(t121305, NM(1269), SITE(82788), nullptr, uint32_t(0)); }))));
{ try {
{ double t_55637 = 0.0;
for (; truthy(({ const bool t121310 = (t_55637 < T4_55636); !t121310 ? Value(t121310) : ({ const Value t121308 = get(self, NM(2848), SITE(82789)); ({ const Value t121309[] = {S37_55635}; invoke(t121308, NM(277), SITE(82790), t121309, uint32_t(1)); }); }); })); (void)(t_55637 = (t_55637 + 0.1))) {
{
(void)({ const Value t121311 = self; const Value t121313 = get(t121311, NM(122), SITE(82791)); const Value t121314 = add(t121313, Value(0.1)); set(t121311, NM(122), t121314, SITE(82792)); t121314; });
if (!truthy(({ const Value t121315 = S37_55635; ({ const Value t121316[] = {Value(0.1)}; invoke(t121315, NM(397), SITE(82793), t121316, uint32_t(1)); }); }))) {
(void)({ const Value t121317 = self; ({ const Value t121318[] = {S37_55635}; invoke(t121317, NM(75), SITE(82794), t121318, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t121306) { (void)t121306; Value e_55638 = t121306.v;
(void)({ const Value t121319 = self; ({ const Value t121320[] = {S37_55635}; invoke(t121319, NM(75), SITE(82795), t121320, uint32_t(1)); }); });
if (truthy(get(self, NM(2850), SITE(82796)))) {
throw Thrown{({ const Value t121321 = global(NM(50), SITE(82797)); ({ const Value t121322[] = {e_55638, made(SHAPE(1462), {get(p_55634, NM(49), SITE(82798))})}; invoke(t121321, NM(427), SITE(82799), t121322, uint32_t(2)); }); })};
}
} }
(void)({ const double t121323 = 0.0; set(get(self, NM(924), SITE(82800)), NM(54), Value(t121323), SITE(82801)); t121323; });
return undefined;
}
// bin 38304
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value K_56150 = c[0]; Value a2_56151 = c[1]; Value x_56152 = c[2]; Value y_56153 = c[3]; Value m3_56154 = c[4]; Value t_56155 = c[5]; Value line8_56156 = c[6]; 
Value P14_56157 = ({ const Value t122194[] = {K_56150, a2_56151, x_56152, y_56153, m3_56154, line8_56156}; call(G.pen2_1184, undefined, t122194, uint32_t(6)); });
if (truthy(get(a2_56151, NM(945), SITE(83437)))) {
(void)({ const Value t122195 = P14_56157; ({ const Value t122196[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t122197[] = {TX(6808)}; call(t_56155, undefined, t122197, uint32_t(1)); })}; invoke(t122195, NM(82), SITE(83438), t122196, uint32_t(5)); }); });
} else {
{
(void)({ const Value t122198 = P14_56157; ({ const Value t122199[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t122200[] = {TX(6808)}; call(t_56155, undefined, t122200, uint32_t(1)); })}; invoke(t122198, NM(82), SITE(83439), t122199, uint32_t(5)); }); });
(void)({ const Value t122201 = P14_56157; ({ const Value t122202[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t122203[] = {TX(6809)}; call(t_56155, undefined, t122203, uint32_t(1)); })}; invoke(t122201, NM(82), SITE(83440), t122202, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 38572
Value w8819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56424 = c[0]; 
(void)({ const Value t122626 = w_56424; set(self, NM(4), t122626, SITE(83667)); t122626; });
(void)({ const Value t122627 = Value(array()); set(self, NM(183), t122627, SITE(83668)); t122627; });
(void)({ const double t122628 = 0.0; set(self, NM(115), Value(t122628), SITE(83669)); t122628; });
(void)({ const Value t122629 = Value(array()); set(self, NM(1271), t122629, SITE(83670)); t122629; });
(void)({ const double t122630 = 2.0; set(self, NM(856), Value(t122630), SITE(83671)); t122630; });
(void)({ const Value t122631 = Value(array()); set(self, NM(1336), t122631, SITE(83672)); t122631; });
return self;
}
// draw 41353
Value w8905(const Call& c) { (void)c;     Value x_56865 = c[0]; Value w_56866 = c[1]; Value h4_56867 = c[2]; Value r_56868 = c[3]; 
(void)({ const Value t123830 = TX(6863); set(x_56865, NM(25), t123830, SITE(84640)); t123830; });
(void)({ const Value t123831 = x_56865; ({ const Value t123832[] = {Value(0.0), Value(0.0), w_56866, h4_56867}; invoke(t123831, NM(44), SITE(84641), t123832, uint32_t(4)); }); });
for (Walk t123833(listed({listed({Value(1.0), TX(6864), TX(6865)}), listed({Value(0.82), TX(6866), TX(6867)}), listed({Value(0.6), TX(6868), TX(6869)})})); t123833.next();) { const Value t123834 = listOf(t123833.now()); Value s2_56869 = element(t123834, 0.0); Value a2_56870 = element(t123834, 1.0); Value b_56871 = element(t123834, 2.0);
{
Value g_56872 = ({ const Value t123835 = x_56865; ({ const Value t123836[] = {Value((num(w_56866) * 0.45)), Value(0.0), w_56866, Value(0.0)}; invoke(t123835, NM(265), SITE(84642), t123836, uint32_t(4)); }); });
(void)({ const Value t123837 = g_56872; ({ const Value t123838[] = {Value(0.0), a2_56870}; invoke(t123837, NM(43), SITE(84643), t123838, uint32_t(2)); }); });
(void)({ const Value t123839 = g_56872; ({ const Value t123840[] = {Value(1.0), b_56871}; invoke(t123839, NM(43), SITE(84644), t123840, uint32_t(2)); }); });
(void)({ const Value t123841 = g_56872; set(x_56865, NM(25), t123841, SITE(84645)); t123841; });
(void)({ const Value t123842 = x_56865; invoke(t123842, NM(159), SITE(84646), nullptr, uint32_t(0)); });
(void)({ const Value t123843 = x_56865; ({ const Value t123844[] = {w_56866, Value(0.0)}; invoke(t123843, NM(166), SITE(84647), t123844, uint32_t(2)); }); });
(void)({ const Value t123845 = x_56865; ({ const Value t123846[] = {w_56866, h4_56867}; invoke(t123845, NM(165), SITE(84648), t123846, uint32_t(2)); }); });
double n3_56873 = 7.0;
{ double i_56874 = 0.0;
for (; (i_56874 < n3_56873); (i_56874 = (i_56874 + 1.0))) {
{
double y12_56875 = (num(h4_56867) * (1.0 - (i_56874 / n3_56873))); double y02_56876 = (num(h4_56867) * (1.0 - ((i_56874 + 1.0) / n3_56873))); double L3_56877 = ((num(w_56866) * (0.2 + (0.36 * num(({ Value t123848 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t123848, i_56874); }))))) * num(s2_56869)); double X_56878 = (num(w_56866) - L3_56877); double ym_56879 = ((y02_56876 + y12_56875) / 2.0);
(void)({ const Value t123849 = x_56865; ({ const Value t123850[] = {Value((num(w_56866) - (L3_56877 * 0.35))), Value(y12_56875), Value((X_56878 + (L3_56877 * 0.3))), Value((ym_56879 + (num(h4_56867) * 0.06))), Value(X_56878), Value((ym_56879 - ({ double t123851 = (num(h4_56867) * 0.03); (t123851 * (truthy(Jmod(i_56874, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t123849, NM(213), SITE(84649), t123850, uint32_t(6)); }); });
(void)({ const Value t123852 = x_56865; ({ const Value t123853[] = {Value((X_56878 + (L3_56877 * 0.35))), Value((ym_56879 - (num(h4_56867) * 0.05))), Value((num(w_56866) - (L3_56877 * 0.3))), Value((y02_56876 + (num(h4_56867) * 0.03))), Value((num(w_56866) - ((num(w_56866) * 0.13) * num(s2_56869)))), Value(y02_56876)}; invoke(t123852, NM(213), SITE(84650), t123853, uint32_t(6)); }); });
}
} }
(void)({ const Value t123854 = x_56865; ({ const Value t123855[] = {w_56866, Value(0.0)}; invoke(t123854, NM(165), SITE(84651), t123855, uint32_t(2)); }); });
(void)({ const Value t123856 = x_56865; invoke(t123856, NM(161), SITE(84652), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41398
Value w8910(const Call& c) { (void)c;   const Value g_56901 = c.fn->held_()[0];  const Value t123889 = listOf(c[0]); Value c2_56902 = element(t123889, 0.0); Value p_56903 = element(t123889, 1.0); 
return ({ const Value t123890 = g_56901; ({ const Value t123891[] = {p_56903, c2_56902}; invoke(t123890, NM(43), SITE(84669), t123891, uint32_t(2)); }); });
}
// lineTo 44514
Value w8948(const Call& c) { (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value x_57064 = c[0]; Value y_57065 = c[1]; 
(void)({ Value t124233 = add(x_57064, ox_57045->v); f8946(t124233, add(y_57065, oy_57046->v), B12_57043, P14_57044); });
(void)({ const Value t124234 = p_57041; ({ const Value t124235[] = {add(x_57064, ox_57045->v), add(y_57065, oy_57046->v)}; invoke(t124234, NM(165), SITE(84820), t124235, uint32_t(2)); }); });
return undefined;
}
// function 44720
Value w8970(const Call& c) { (void)c;     Value a2_57118 = c[0]; 
return element(a2_57118, 0.0);
}
// plane 46111
Value w9021(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6154;
}
// lamp 46158
Value w9063(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1553;
}
// bank2 46903
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value l_57775 = c[0]; Value r_57776 = c[1]; Value x02_57777 = c[2]; Value x12_57778 = c[3]; Value foot8_57779 = c[4]; Value tall2_57780 = c[5]; Value n3_57781 = c[6]; 
{ double i_57782 = 0.0;
for (; less(Value(i_57782), n3_57781, 0); (i_57782 = (i_57782 + 1.0))) {
{
double u_57783 = (num(({ double t125559 = i_57782; add(Value(t125559), ({ const Value t125558[] = {Value(0.1), Value(0.9)}; call(r_57776, undefined, t125558, uint32_t(2)); })); })) / num(n3_57781)); double e_57784 = Jpow(std::sin((M_PI * num(({ const Value t125560[] = {Value(u_57783)}; call(G.clamp4_220, undefined, t125560, uint32_t(1)); })))), 0.55); double R3_57785 = ((num(tall2_57780) * (0.25 + (0.75 * Jpow(num(call(r_57776, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_57784)));
(void)({ const Value t125561 = l_57775; ({ const Value t125562[] = {listed({({ const Value t125563[] = {x02_57777, x12_57778, Value(u_57783)}; call(G.mix3_221, undefined, t125563, uint32_t(3)); }), add(foot8_57779, Value((R3_57785 * num(({ const Value t125564[] = {Value(0.15), Value(0.55)}; call(r_57776, undefined, t125564, uint32_t(2)); }))))), ({ const Value t125565[] = {Value((-0.05)), Value(0.12)}; call(r_57776, undefined, t125565, uint32_t(2)); }), Value(R3_57785)})}; invoke(t125561, NM(2), SITE(85423), t125562, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 47143
Value w9224(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58015 = c.fn->held_()[0]; const Value ph_58013 = c.fn->held_()[1]; const double d_58017 = num(c.fn->held_()[2]);  Value x_58021 = c[0]; Value y_58022 = c[1]; 
double a2_58023 = 0.0;
Value m3_58024 = ({ const Value t125928[] = {({ double t125929 = (num(x_58021) * 0.8); add(Value(t125929), element(element(l_58015, 0.0), 5.0)); }), Value(({ double t125930 = (num(y_58022) * 0.8); (t125930 + (num(ph_58013) * 0.012)); }))}; call(G.fb_1376, undefined, t125928, uint32_t(2)); }); Value m22_58025 = ({ const Value t125931[] = {Value((num(x_58021) * 1.9)), ({ double t125932 = (num(y_58022) * 1.9); add(Value(t125932), element(element(l_58015, 0.0), 5.0)); })}; call(G.fb_1376, undefined, t125931, uint32_t(2)); });
for (Walk t125933(l_58015); t125933.next();) { const Value t125934 = listOf(t125933.now()); Value hx7_58026 = element(t125934, 0.0); Value hy2_58027 = element(t125934, 1.0); Value L3_58028 = element(t125934, 2.0); Value drop3_58029 = element(t125934, 3.0); Value w_58030 = element(t125934, 4.0); Value s2_58031 = element(t125934, 5.0); Value k_58032 = element(t125934, 6.0);
{
double t_58033 = (((num(x_58021) - num(hx7_58026)) * d_58017) / num(L3_58028));
if (((t_58033 < (-0.16)) || (t_58033 > 1.05))) {
continue;
}
double p_58034 = Jmax(0.0, t_58033); double yc_58035 = ({ double t125935 = (num(hy2_58027) - ((num(drop3_58029) * (1.0 - std::exp(((-1.7) * p_58034)))) / 0.82)); (t125935 + ((t_58033 < 0.1) ? (((((0.5 * (0.1 - t_58033)) * (0.1 - t_58033)) * 8.0) * num(w_58030)) * 6.0) : 0.0)); }); double W_2_58036 = (num(w_58030) * ((1.0 - (0.1 * p_58034)) + ((0.9 * p_58034) * p_58034))); double v_58037 = (({ double t125936 = (num(y_58022) - yc_58035); (t125936 + (0.03 * num(m3_58024))); }) / W_2_58036);
if (((v_58037 < (-2.6)) || (v_58037 > 3.4))) {
continue;
}
Value th2_58038 = ({ const Value t125937[] = {add(Value((t_58033 * 0.13)), s2_58031), Value((({ double t125938 = ((v_58037 * 0.17) + (0.05 * num(m22_58025))); (t125938 + (num(s2_58031) * 0.713)); }) + 0.31))}; call(G.fb_1376, undefined, t125937, uint32_t(2)); }); double tuft3_58039 = std::exp((-Jpow(((t_58033 - 0.02) / 0.11), 2.0))); Value up6_58040 = ((v_58037 > 0.0) ? ({ const Value t125939[] = {Value(0.85), Value(0.3), Value(tuft3_58039)}; call(G.mix3_221, undefined, t125939, uint32_t(3)); }) : Value(1.5)); double e_58041 = ({ double t125943 = ({ double t125941 = std::exp((((-v_58037) * v_58037) * num(up6_58040))); (t125941 * num(({ const Value t125940[] = {Value(t_58033), Value((-0.16)), Value(0.03)}; call(G.ease_223, undefined, t125940, uint32_t(3)); }))); }); (t125943 * (1.0 - num(({ const Value t125942[] = {Value((t_58033 + (0.2 * num(m3_58024)))), Value(0.42), Value(1.02)}; call(G.ease_223, undefined, t125942, uint32_t(3)); })))); });
(void)(a2_58023 = ({ double t125947 = a2_58023; (t125947 + ({ double t125946 = (num(k_58032) * e_58041); (t125946 * num(({ const Value t125944[] = {Value(({ double t125945 = (0.4 + (1.25 * num(th2_58038))); (t125945 + ((1.1 * tuft3_58039) * num(add(Value(0.7), m22_58025)))); }))}; call(G.clamp4_220, undefined, t125944, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.6) * a2_58023)))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// kind 48591
Value w9294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t126834 = ({ Value t126831; t126831 = ({ const Value t126833 = ({ Value t126832 = G.KINDS__1445; element(t126832, get(get(self, NM(94), SITE(86110)), NM(321), SITE(86111))); }); if (t126833.none()) goto L126830; element(t126833, 0.0); }); L126830: t126831; }); truthy(t126834) ? t126834 : TX(2); });
}
// soak 48948
Value w9317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58609 = c[0]; Value o_58610 = c[1]; Value rate_58611 = c[2]; 
Value g_58612 = get(self, NM(364), SITE(86666)); Value T4_58613 = get(o_58610, NM(104), SITE(86667)); double m3_58614 = ({ double t127441 = (num(dt_58609) / 60.0); (t127441 * num(({ const Value t127440[] = {rate_58611, Value(12.0), Value(90.0)}; call(G.clamp4_220, undefined, t127440, uint32_t(3)); }))); }); bool dry6_58615 = !!truthy(get(o_58610, NM(453), SITE(86668))); Value r_58616 = (dry6_58615 ? Value(0.0) : get(o_58610, NM(103), SITE(86669))); double liquid_58617 = ({ Value t127443 = ({ const Value t127442[] = {r_58616}; call(G.mmh_1456, undefined, t127442, uint32_t(1)); }); (num(t127443) * (1.0 - num(get(o_58610, NM(889), SITE(86670))))); }); double I2_58618 = (liquid_58617 + Jmin(2.6, (({ Value t127444 = get(g_58612, NM(2895), SITE(86671)); (num(t127444) * Jmax(0.0, (num(T4_58613) - 0.5))); }) * 0.3))); Value was_58619 = ({ const Value t127446 = ({ const bool t127445 = equal(get(self, NM(939), SITE(86672)), TX(3223)); !t127445 ? Value(t127445) : get(o_58610, NM(492), SITE(86673)); }); truthy(t127446) ? t127446 : Value(0.0); });
double aim2_58620 = ({ Value t127448 = ({ const Value t127447[] = {Value(I2_58618)}; call(G.film_1457, undefined, t127447, uint32_t(1)); }); double t127449 = (num(was_58619) * 0.2); double t127450 = ((less(get(o_58610, NM(1147), SITE(86675)), Value(0.5), 1) && less(T4_58613, Value(0.0), 1)) ? (0.02 * num(get(o_58610, NM(1147), SITE(86674)))) : 0.0); Jmax(Jmax(Jmax(num(t127448), t127449), t127450), ((less(get(g_58612, NM(243), SITE(86677)), Value(0.1), 1) && less(T4_58613, Value((-4.0)), 1)) ? (0.1 * num(get(g_58612, NM(243), SITE(86676)))) : 0.0)); });
if (less(Value(aim2_58620), get(g_58612, NM(509), SITE(86678)), 1)) {
(void)({ const Value t127451 = g_58612; const Value t127453 = get(t127451, NM(509), SITE(86679)); const Value t127454 = add(t127453, Value(({ double t127455 = (aim2_58620 - num(get(g_58612, NM(509), SITE(86680)))); (t127455 * (1.0 - std::exp(((-num(dt_58609)) / 11.0)))); }))); set(t127451, NM(509), t127454, SITE(86681)); t127454; });
} else {
{
if (less(get(g_58612, NM(509), SITE(86682)), Value(0.25), 1)) {
(void)({ const Value t127456 = g_58612; const Value t127458 = get(t127456, NM(509), SITE(86683)); const double t127459 = (num(t127458) - ({ double t127460 = ((num(get(g_58612, NM(509), SITE(86684))) - Jmax(0.25, aim2_58620)) + 0.01); (t127460 * (1.0 - std::exp(((-num(dt_58609)) / 22.0)))); })); set(t127456, NM(509), Value(t127459), SITE(86685)); t127459; });
}
(void)({ const double t127464 = Jmax(aim2_58620, ({ Value t127463 = get(g_58612, NM(509), SITE(86686)); (num(t127463) - ({ double t127462 = (({ double t127461 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_58613))))) * (1.0 + (0.1 * num(get(o_58610, NM(319), SITE(86687)))))); (t127461 * (1.0 - (0.5 * num(get(o_58610, NM(186), SITE(86688)))))); }) * m3_58614); (t127462 * (less(get(self, NM(949), SITE(86689)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_58612, NM(509), Value(t127464), SITE(86690)); t127464; });
}
}
(void)({ const Value t127468 = ({ const Value t127465[] = {Value(({ Value t127467 = ({ Value t127466 = get(g_58612, NM(1676), SITE(86691)); add(t127466, Value(((((I2_58618 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_58612, NM(1676), SITE(86692))) - 1.2)))) * m3_58614))); }); (num(t127467) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_58613)))) * (less(get(g_58612, NM(1676), SITE(86693)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_58614)); })), Value(0.0), Value(12.0)}; call(G.clamp4_220, undefined, t127465, uint32_t(3)); }); set(g_58612, NM(1676), t127468, SITE(86694)); t127468; });
(void)({ const Value t127470 = ({ const Value t127469[] = {add(get(g_58612, NM(252), SITE(86695)), Value((((Jmax(0.0, (I2_58618 - 24.0)) / 60.0) - 0.12) * m3_58614))), Value(0.0), Value(26.0)}; call(G.clamp4_220, undefined, t127469, uint32_t(3)); }); set(g_58612, NM(252), t127470, SITE(86696)); t127470; });
double fall3_58621 = ((5.0 * Jpow(num(r_58616), 1.4)) * num(get(o_58610, NM(889), SITE(86697))));
(void)({ const Value t127476 = ({ const Value t127471[] = {Value((({ double t127475 = ({ Value t127472 = add(get(g_58612, NM(2895), SITE(86698)), Value(((fall3_58621 / 60.0) * m3_58614))); (num(t127472) - ((Jmax(0.0, (num(T4_58613) - 0.5)) * 0.06) * m3_58614)); }); (t127475 - ((({ Value t127474 = get(g_58612, NM(2895), SITE(86699)); (num(t127474) * num(({ const Value t127473[] = {T4_58613, Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t127473, uint32_t(3)); }))); }) * num(dt_58609)) / 22.0)); }) - (truthy(liquid_58617) ? ((liquid_58617 * 0.004) * m3_58614) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t127471, uint32_t(3)); }); set(g_58612, NM(2895), t127476, SITE(86700)); t127476; });
(void)({ const Value t127480 = ({ const Value t127477[] = {({ Value t127479 = get(g_58612, NM(243), SITE(86701)); add(t127479, Value((((((fall3_58621 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t127478[] = {Value((num(T4_58613) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t127478, uint32_t(3)); })) / 25.0)) * num(dt_58609)))); })}; call(G.clamp4_220, undefined, t127477, uint32_t(1)); }); set(g_58612, NM(243), t127480, SITE(86702)); t127480; });
(void)({ const Value t127484 = ({ const Value t127481[] = {({ Value t127483 = get(g_58612, NM(2882), SITE(86703)); add(t127483, Value(((equal(get(self, NM(939), SITE(86704)), TX(6934)) && less(T4_58613, Value(0.0), 0)) ? (num(dt_58609) / 40.0) : ({ double t127482 = ((-num(dt_58609)) / 90.0); (t127482 - ((Jmax(0.0, num(T4_58613)) * num(dt_58609)) / 60.0)); })))); })}; call(G.clamp4_220, undefined, t127481, uint32_t(1)); }); set(g_58612, NM(2882), t127484, SITE(86705)); t127484; });
double most_58622 = (less(get(g_58612, NM(2882), SITE(86707)), Value(0.3), 1) ? 0.34 : (less(get(g_58612, NM(243), SITE(86706)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t127491 = ({ const Value t127485[] = {Value(((less(T4_58613, Value((-0.5)), 0) && less(get(g_58612, NM(2879), SITE(86715)), Value(most_58622), 1)) ? Jmax(most_58622, ({ Value t127486 = get(g_58612, NM(2879), SITE(86708)); (num(t127486) - (num(dt_58609) / 40.0)); })) : ({ double t127490 = Jmax(most_58622, num(get(g_58612, NM(2879), SITE(86709)))); Jmin(t127490, num(({ Value t127489 = get(g_58612, NM(2879), SITE(86710)); add(t127489, Value((less(T4_58613, Value((-0.5)), 0) ? (((less(get(g_58612, NM(509), SITE(86712)), Value(0.04), 1) || less(get(g_58612, NM(2882), SITE(86713)), Value(0.3), 1)) || less(get(g_58612, NM(243), SITE(86714)), Value(0.5), 1)) ? ({ double t127487 = (num(dt_58609) / 80.0); (t127487 * (less(get(g_58612, NM(2882), SITE(86711)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_58609)) / 300.0)) : (((-num(({ const Value t127488[] = {T4_58613, Value(0.3), Value(0.9)}; call(G.clamp4_220, undefined, t127488, uint32_t(3)); }))) * num(dt_58609)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_220, undefined, t127485, uint32_t(3)); }); set(g_58612, NM(2879), t127491, SITE(86716)); t127491; });
if ((less(T4_58613, Value((-1.0)), 0) && !truthy(liquid_58617))) {
(void)({ const double t127493 = Jmax(0.0, ({ Value t127492 = get(g_58612, NM(509), SITE(86717)); (num(t127492) - (num(dt_58609) / 200.0)); })); set(g_58612, NM(509), Value(t127493), SITE(86718)); t127493; });
}
{
double u_58623 = ({ double t127498 = (0.96 * num(({ const Value t127494[] = {Value(({ Value t127495 = get(g_58612, NM(243), SITE(86719)); Jmax(num(t127495), (num(get(g_58612, NM(2895), SITE(86720))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_223, undefined, t127494, uint32_t(3)); }))); double t127499 = (0.92 * num(({ const Value t127496[] = {get(o_58610, NM(1181), SITE(86721)), Value(0.34), Value(0.8)}; call(G.ease_223, undefined, t127496, uint32_t(3)); }))); Jmax(Jmax(t127498, t127499), (0.42 * num(({ const Value t127497[] = {get(o_58610, NM(1345), SITE(86722)), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t127497, uint32_t(3)); })))); });
(void)({ const double t127502 = (less(Value(u_58623), get(g_58612, NM(1169), SITE(86726)), 1) ? Jmin(u_58623, num(({ Value t127500 = get(g_58612, NM(1169), SITE(86723)); add(t127500, Value((num(dt_58609) / (less(get(self, NM(949), SITE(86724)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_58623, ({ Value t127501 = get(g_58612, NM(1169), SITE(86725)); (num(t127501) - (num(dt_58609) / 80.0)); }))); set(g_58612, NM(1169), Value(t127502), SITE(86727)); t127502; });
}
(void)({ const Value t127506 = ({ const Value t127503[] = {Value(({ Value t127505 = ({ Value t127504 = get(g_58612, NM(189), SITE(86728)); add(t127504, Value((dry6_58615 ? 0.0 : (less(get(o_58610, NM(189), SITE(86730)), Value(0.15), 1) ? ((num(get(o_58610, NM(189), SITE(86729))) * num(dt_58609)) / 45.0) : ((-num(dt_58609)) / 220.0))))); }); (num(t127505) - ((num(r_58616) * num(dt_58609)) / 30.0)); }))}; call(G.clamp4_220, undefined, t127503, uint32_t(1)); }); set(g_58612, NM(189), t127506, SITE(86731)); t127506; });
return undefined;
}
// LANDSCAPE 49158
Value w9339(const Call& c) { (void)c;     Value l_58692 = c[0]; 
return ({ const Value t127654 = ({ Value t127653 = made(SHAPE(1552), {TX(35), TX(35), TX(1350), TX(1350), TX(1350)}); element(t127653, get(l_58692, NM(49), SITE(86860))); }); truthy(t127654) ? t127654 : TX(2492); });
}
// umbrella 49266
Value w9349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58753 = c[0]; Value e_58754 = c[1]; Value c2_58755 = c[2]; Value P14_58756 = c[3]; Value t_58757 = c[4]; 
Value g_58758 = ({ const Value t127833[] = {({ Value t127834 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t127834, double(i32((num(get(e_58754, NM(990), SITE(87049))) * 4.0)) | i32(0.0))); })}; call(P14_58756, undefined, t127833, uint32_t(1)); });
(void)({ const Value t127835 = c2_58755; ({ const Value t127836[] = {Value(({ double t127837 = ((num(t_58757) * num(get(e_58754, NM(530), SITE(87050)))) * 0.7); (t127837 + (0.6 * std::sin((num(t_58757) * 3.0)))); }))}; invoke(t127835, NM(556), SITE(87051), t127836, uint32_t(1)); }); });
(void)({ const Value t127838 = self; ({ const Value t127839[] = {c2_58755, g_58758, Value(0.0)}; invoke(t127838, NM(465), SITE(87052), t127839, uint32_t(3)); }); });
return undefined;
}
// put6 49553
Value f9373(Value X_58889, Value f3_58890, Value a2_58891, Value c2_58867, Value x_58865, Value m3_58866, Value at14_58873) { if (missing(a2_58891)) a2_58891 = Value(1.0); 
if (less(a2_58891, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t128286 = c2_58867; invoke(t128286, NM(31), SITE(87363), nullptr, uint32_t(0)); });
(void)({ const Value t128287 = a2_58891; set(c2_58867, NM(45), t128287, SITE(87364)); t128287; });
(void)({ const Value t128288 = c2_58867; ({ const Value t128289[] = {add(x_58865, Value((num(X_58889) * num(m3_58866)))), ({ const Value t128290[] = {X_58889}; call(at14_58873, undefined, t128290, uint32_t(1)); })}; invoke(t128288, NM(180), SITE(87365), t128289, uint32_t(2)); }); });
(void)({ const Value t128291 = c2_58867; ({ const Value t128292[] = {m3_58866, Value((-num(m3_58866)))}; invoke(t128291, NM(155), SITE(87366), t128292, uint32_t(2)); }); });
(void)({ const double t128293 = (0.9 / num(m3_58866)); set(c2_58867, NM(162), Value(t128293), SITE(87367)); t128293; });
(void)call(f3_58890, undefined, nullptr, uint32_t(0));
(void)({ const Value t128294 = c2_58867; invoke(t128294, NM(38), SITE(87368), nullptr, uint32_t(0)); });
return undefined;
}
// stand2 51294
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value p_60149 = c[0]; Value t130884 = c[1]; if (t130884.undef()) t130884 = Value(0.36); Value h4_60150 = t130884; 
(void)({ const Value t130885 = p_60149; ({ const Value t130886[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6975)}; invoke(t130885, NM(221), SITE(89475), t130886, uint32_t(2)); }); });
(void)({ const Value t130887 = p_60149; ({ const Value t130888[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6976), Value(0.0)}; invoke(t130887, NM(221), SITE(89476), t130888, uint32_t(3)); }); });
(void)({ const Value t130889 = p_60149; ({ const Value t130890[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_60150) - 0.2))), G.STEEL3_1494}; invoke(t130889, NM(126), SITE(89477), t130890, uint32_t(5)); }); });
(void)({ const Value t130891 = p_60149; ({ const Value t130892[] = {glue({TX(6988), h4_60150, TX(6989), Value((num(h4_60150) - 0.035)), TX(6990), h4_60150, TX(6991), Value((num(h4_60150) - 0.012)), TX(6992)}), TX(1636)}; invoke(t130891, NM(217), SITE(89478), t130892, uint32_t(2)); }); });
return undefined;
}
// hoist 51465
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value p_60184 = c[0]; Value t130995 = c[1]; if (t130995.undef()) t130995 = Value(object()); Value s2_60185 = t130995; 
Value a2_60186 = ({ const Value t130996 = get(s2_60185, NM(999), SITE(89530)); truthy(t130996) ? t130996 : Value(0.0); }); Value L3_60187 = ({ const Value t130997 = get(s2_60185, NM(924), SITE(89531)); !t130997.none() ? t130997 : Value(1.05); }); Value e_60188 = listed({Value(((-num(add(L3_60187, Value(0.2)))) * std::cos(num(a2_60186)))), Value((1.42 + (num(add(L3_60187, Value(0.2))) * std::sin(num(a2_60186)))))}); Value Y_60189 = TX(4072);
(void)({ const Value t130998 = p_60184; ({ const Value t130999[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t130998, NM(315), SITE(89532), t130999, uint32_t(3)); }); });
(void)({ const Value t131000 = p_60184; ({ const Value t131001[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_60189, Value(0.07)}; invoke(t131000, NM(255), SITE(89533), t131001, uint32_t(3)); }); });
(void)({ const Value t131002 = p_60184; ({ const Value t131003[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_60189, Value(0.075)}; invoke(t131002, NM(255), SITE(89534), t131003, uint32_t(3)); }); });
(void)({ const Value t131004 = p_60184; ({ const Value t131005[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_60189, Value(0.04)}; invoke(t131004, NM(255), SITE(89535), t131005, uint32_t(3)); }); });
for (Walk t131006(listed({Value((-1.27)), Value(0.2)})); t131006.next();) { Value q2_60191 = t131006.now();
(void)({ const Value t131007 = p_60184; ({ const Value t131008[] = {q2_60191, Value(0.045), Value(0.045), TX(210)}; invoke(t131007, NM(112), SITE(89536), t131008, uint32_t(4)); }); });
}
Value m3_60190 = listed({Value(((-0.62) * std::cos(num(a2_60186)))), Value(((1.42 + (0.62 * std::sin(num(a2_60186)))) - 0.04))});
(void)({ const Value t131009 = p_60184; ({ const Value t131010[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t131011[] = {Value(0.06), element(m3_60190, 0.0), Value(0.62)}; call(G.mix6_1487, undefined, t131011, uint32_t(3)); }), ({ const Value t131012[] = {Value(0.62), element(m3_60190, 1.0), Value(0.62)}; call(G.mix6_1487, undefined, t131012, uint32_t(3)); })})}), TX(4121), Value(0.075)}; invoke(t131009, NM(255), SITE(89537), t131010, uint32_t(3)); }); });
(void)({ const Value t131013 = p_60184; ({ const Value t131014[] = {listed({listed({({ const Value t131015[] = {Value(0.06), element(m3_60190, 0.0), Value(0.55)}; call(G.mix6_1487, undefined, t131015, uint32_t(3)); }), ({ const Value t131016[] = {Value(0.62), element(m3_60190, 1.0), Value(0.55)}; call(G.mix6_1487, undefined, t131016, uint32_t(3)); })}), m3_60190}), TX(7007), Value(0.032)}; invoke(t131013, NM(255), SITE(89538), t131014, uint32_t(3)); }); });
(void)({ const Value t131017 = p_60184; ({ const Value t131018[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_60186)))), Value((1.42 + (0.62 * std::sin(num(a2_60186)))))})}), Y_60189, Value(0.085)}; invoke(t131017, NM(255), SITE(89539), t131018, uint32_t(3)); }); });
(void)({ const Value t131019 = p_60184; ({ const Value t131020[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_60186)))), Value((1.42 + (0.6 * std::sin(num(a2_60186)))))}), e_60188}), TX(7008), Value(0.06)}; invoke(t131019, NM(255), SITE(89540), t131020, uint32_t(3)); }); });
(void)({ const Value t131021 = p_60184; ({ const Value t131022[] = {Value(0.0), Value(1.42), Value(0.035), TX(1636)}; invoke(t131021, NM(112), SITE(89541), t131022, uint32_t(4)); }); });
if (({ Value t131023 = get(s2_60185, NM(880), SITE(89542)); !equal(t131023, ({ 0.0; undefined; })); })) {
(void)({ const Value t131024 = p_60184; ({ const Value t131025[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_60185, NM(880), SITE(89543))))))})}), G.STEEL3_1494, Value(0.022)}; invoke(t131024, NM(255), SITE(89544), t131025, uint32_t(3)); }); });
}
return e_60188;
}
// pan 51838
Value w9579(const Call& c) { (void)c;     Value p_60362 = c[0]; Value t131623 = c[1]; if (t131623.undef()) t131623 = Value(object()); Value s2_60363 = t131623; 
(void)({ const Value t131624 = p_60362; ({ const Value t131625[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t131624, NM(315), SITE(89871), t131625, uint32_t(3)); }); });
(void)({ const Value t131626 = p_60362; ({ const Value t131627[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1629)}; invoke(t131626, NM(221), SITE(89872), t131627, uint32_t(2)); }); });
if (truthy(get(s2_60363, NM(2195), SITE(89873)))) {
(void)({ const Value t131628 = p_60362; ({ const Value t131629[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7131), Value(0.0)}; invoke(t131628, NM(216), SITE(89874), t131629, uint32_t(6)); }); });
}
return undefined;
}
// function 52036
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60397 = c[0]; 
return ({ const Value t131710[] = {p2_60397}; call(G.gearbox_1514, undefined, t131710, uint32_t(1)); });
}
// ease1 52700
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value x_60546 = c[0]; Value a2_60547 = c[1]; Value b_60548 = c[2]; 
Value t_60549 = ({ const Value t132020[] = {Value(({ double t132021 = (num(x_60546) - num(a2_60547)); (t132021 / (num(b_60548) - num(a2_60547))); }))}; call(G.clamp4_220, undefined, t132020, uint32_t(1)); });
return Value(({ double t132022 = (num(t_60549) * num(t_60549)); (t132022 * (3.0 - (2.0 * num(t_60549)))); }));
}
// roll 52740
Value w9656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60556 = c[0]; Value kind3_60557 = c[1]; Value X_60558 = c[2]; Value z_60559 = c[3]; Value v_60560 = c[4]; Value ds_60561 = c[5]; Value much2_60562 = c[6]; Value col_60563 = c[7]; Value dir_60564 = c[8]; 
Value rnd5_60565 = get(self, NM(1269), SITE(90096)); Value H6_60566 = element(G.HOW4_1602, kind3_60557); double a2_60567 = std::fabs(num(v_60560)); double q2_60568 = (num(({ const Value t132038[] = {Value(((a2_60567 - 3.0) / 16.0))}; call(G.clamp10_1598, undefined, t132038, uint32_t(1)); })) * num(much2_60562)); Value e_60569 = ({ const Value t132041 = ({ const Value t132039 = get(self, NM(2746), SITE(90097)); ({ const Value t132040[] = {who4_60556}; invoke(t132039, NM(176), SITE(90098), t132040, uint32_t(1)); }); }); truthy(t132041) ? t132041 : listed({call(rnd5_60565, undefined, nullptr, uint32_t(0)), call(rnd5_60565, undefined, nullptr, uint32_t(0))}); });
if ((q2_60568 <= 0.0)) {
return undefined;
}
(void)({ const Value t132042 = e_60569; const Value t132043 = Value(0.0); const Value t132044 = element(t132042, t132043); const Value t132045 = add(t132044, Value(((num(get(H6_60566, NM(665), SITE(90099))) * num(ds_60561)) * q2_60568))); put(t132042, t132043, t132045); t132045; });
(void)({ const Value t132046 = e_60569; const Value t132047 = Value(1.0); const Value t132048 = element(t132046, t132047); const Value t132049 = add(t132048, Value(((num(get(H6_60566, NM(2951), SITE(90100))) * num(ds_60561)) * q2_60568))); put(t132046, t132047, t132049); t132049; });
(void)({ const Value t132050 = get(self, NM(2746), SITE(90101)); ({ const Value t132051[] = {who4_60556, e_60569}; invoke(t132050, NM(179), SITE(90102), t132051, uint32_t(2)); }); });
if (less(get(get(self, NM(2746), SITE(90103)), NM(177), SITE(90104)), Value(80.0), 1)) {
(void)({ const Value t132052 = get(self, NM(2746), SITE(90105)); invoke(t132052, NM(178), SITE(90106), nullptr, uint32_t(0)); });
}
Value put6_60570 = Value(function(w9657, "put6", 2, {rnd5_60565, ds_60561, kind3_60557, Value(a2_60567), H6_60566, X_60558, dir_60564, z_60559, v_60560, col_60563, self}, 2));
for (Walk t132053(listed({Value(0.0), Value(1.0)})); t132053.next();) { Value i_60578 = t132053.now();
{
double n3_60579 = 0.0;
while (less(element(e_60569, i_60578), Value(0.0), 1)) {
{
(void)({ const Value t132054 = e_60569; const Value t132055 = i_60578; const Value t132056 = element(t132054, t132055); const double t132057 = (num(t132056) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))))))); put(t132054, t132055, Value(t132057)); t132057; });
(n3_60579 = (n3_60579 + 1.0));
}
}
if (truthy(n3_60579)) {
(void)({ const Value t132058[] = {Value(equal(i_60578, Value(1.0))), Value(Jmin(n3_60579, 9.0))}; call(put6_60570, undefined, t132058, uint32_t(2)); });
}
}
}
return undefined;
}
// stutter 53923
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value u_60878 = c[0]; 
return Value((less(u_60878, Value(0.0), 2) ? 0.0 : (less(u_60878, Value(1.0), 3) ? 1.0 : (less(u_60878, Value(0.22), 0) ? (num(({ const Value t132576[] = {Value((num(u_60878) / 0.22))}; call(G.S6_1662, undefined, t132576, uint32_t(1)); })) * 0.5) : (less(u_60878, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t132577[] = {Value(((num(u_60878) - 0.22) / 0.18))}; call(G.S6_1662, undefined, t132577, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t132578[] = {Value(((num(u_60878) - 0.4) / 0.6))}; call(G.S6_1662, undefined, t132578, uint32_t(1)); })))))))));
}
// constructor 54044
Value w9715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132646 = Value(array()); set(self, NM(193), t132646, SITE(90465)); t132646; });
(void)({ const Value t132647 = null; set(self, NM(171), t132647, SITE(90466)); t132647; });
(void)({ const double t132648 = 0.0; set(self, NM(115), Value(t132648), SITE(90467)); t132648; });
(void)({ const Value t132651 = ({ const Value t132649[] = {Value((({ double t132650 = G.TX_1656; (t132650 * G.TY_1657); }) * 4.0))}; construct(global(NM(510), SITE(90468)), t132649, uint32_t(1)); }); set(self, NM(1321), t132651, SITE(90469)); t132651; });
return self;
}
// r 59447
Value w9819(const Call& c) { (void)c;   const Value T4_61527 = c.fn->held_()[0]; const Value e_61528 = c.fn->held_()[1];  Value n3_61530 = c[0]; 
return (equal(n3_61530, Value(3.0)) ? ({ Value t133995 = ({ const Value t133993 = T4_61527; ({ const Value t133994[] = {Value(3.0)}; invoke(t133993, NM(126), SITE(91331), t133994, uint32_t(1)); }); }); add(t133995, Value((num(e_61528) * 0.5))); }) : ({ const Value t133996 = T4_61527; ({ const Value t133997[] = {n3_61530}; invoke(t133996, NM(126), SITE(91332), t133997, uint32_t(1)); }); }));
}
// sign2 60726
Value w9958(const Call& c) { (void)c;     Value K_62340 = c[0]; Value P14_62341 = c[1]; Value t_62342 = c[2]; Value w_62343 = c[3]; Value b_62344 = c[4]; Value t136095 = c[5]; if (t136095.undef()) t136095 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_62345 = t136095; 
const Value t136096 = K_62340; needObject(t136096); Value c2_62346 = get(t136096, NM(128), SITE(92630));
(void)({ const Value t136099 = ({ const Value t136097 = K_62340; ({ const Value t136098[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_62341, NM(235), SITE(92631))))))), Value(700.0)}; invoke(t136097, NM(283), SITE(92632), t136098, uint32_t(2)); }); }); set(c2_62346, NM(24), t136099, SITE(92633)); t136099; });
Value W8_62347 = add(get(({ const Value t136100 = c2_62346; ({ const Value t136101[] = {t_62342}; invoke(t136100, NM(26), SITE(92634), t136101, uint32_t(1)); }); }), NM(27), SITE(92635)), Value(6.0));
if (less(W8_62347, Value((num(w_62343) * num(get(P14_62341, NM(235), SITE(92636))))), 1)) {
return undefined;
}
(void)({ const Value t136102 = P14_62341; ({ const Value t136103[] = {Value(({ double t136104 = (num(w_62343) / 2.0); (t136104 - ((num(W8_62347) / num(get(P14_62341, NM(235), SITE(92637)))) / 2.0)); })), b_62344, Value((num(W8_62347) / num(get(P14_62341, NM(235), SITE(92638))))), Value(Jmax(0.95, (9.0 / num(get(P14_62341, NM(235), SITE(92639)))))), q2_62345, Value(false)}; invoke(t136102, NM(82), SITE(92640), t136103, uint32_t(6)); }); });
(void)({ const Value t136108 = ({ const Value t136105 = K_62340; ({ const Value t136106[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t136107 = (0.55 + (0.4 * num(get(get(K_62340, NM(171), SITE(92641)), NM(263), SITE(92642))))); (t136107 + (0.3 * num(get(get(K_62340, NM(171), SITE(92643)), NM(203), SITE(92644))))); }))}; invoke(t136105, NM(233), SITE(92645), t136106, uint32_t(2)); }); }); set(c2_62346, NM(25), t136108, SITE(92646)); t136108; });
(void)({ const Value t136109 = TX(11); set(c2_62346, NM(28), t136109, SITE(92647)); t136109; });
(void)({ const Value t136110 = c2_62346; ({ const Value t136111[] = {t_62342, ({ const Value t136112 = P14_62341; ({ const Value t136113[] = {Value((num(w_62343) / 2.0))}; invoke(t136112, NM(83), SITE(92648), t136113, uint32_t(1)); }); }), ({ const Value t136114 = P14_62341; ({ const Value t136115[] = {add(b_62344, Value(0.16))}; invoke(t136114, NM(241), SITE(92649), t136115, uint32_t(1)); }); })}; invoke(t136110, NM(29), SITE(92650), t136111, uint32_t(3)); }); });
(void)({ const Value t136116 = TX(12); set(c2_62346, NM(28), t136116, SITE(92651)); t136116; });
return undefined;
}
// function 61078
Value w9989(const Call& c) { (void)c;     Value e_62435 = c[0]; 
return Value((less(get(e_62435, NM(333), SITE(92764)), Value(250.0), 1) && less(get(e_62435, NM(333), SITE(92765)), Value(300.0), 0)));
}
// function 62040
Value w10085(const Call& c) { (void)c;   const Value h4_62839 = c.fn->held_()[0];  Value i_62840 = c[0]; 
return ({ const Value t137141[] = {({ const Value t137142 = h4_62839; ({ const Value t137143[] = {i_62840, add(i_62840, Value(2.0))}; invoke(t137142, NM(211), SITE(93301), t137143, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(93300)), undefined, t137141, uint32_t(2)); });
}
// function 63273
Value w10187(const Call& c) { (void)c;   const double breath_63425 = num(c.fn->held_()[0]);  Value p_63434 = c[0]; 
return listed({element(p_63434, 0.0), add(element(p_63434, 1.0), Value(breath_63425))});
}
// function 63909
Value w10272(const Call& c) { (void)c;   const double lean5_63867 = num(c.fn->held_()[0]); const double y_63874 = num(c.fn->held_()[1]);  const Value t139892 = listOf(c[0]); Value a2_63875 = element(t139892, 0.0); Value b_63876 = element(t139892, 1.0); 
return listed({add(a2_63875, Value((lean5_63867 * y_63874))), b_63876});
}
// lightLine 64287
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value K_63928 = c[0]; Value P14_63929 = c[1]; Value l_63930 = c[2]; Value q2_63931 = c[3]; Value t139987 = c[4]; if (t139987.undef()) t139987 = Value(1.6); Value w_63932 = t139987; 
if (equal(Value(kindOf(q2_63931)), TX(1754))) {
return ({ ({ const bool t139989 = less(get(get(K_63928, NM(171), SITE(95010)), NM(203), SITE(95011)), Value(0.02), 0); t139989 ? Value(t139989) : ({ const Value t139988[] = {K_63928, P14_63929, Value(function(w10290, "", 2, {l_63930, q2_63931, w_63932}, 2))}; call(G.alive_1679, undefined, t139988, uint32_t(3)); }); }); undefined; });
}
Value d_63933 = get(get(K_63928, NM(171), SITE(95012)), NM(203), SITE(95013));
if (less(d_63933, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t139990 = P14_63929; ({ const Value t139991[] = {l_63930, ({ const Value t139992 = K_63928; ({ const Value t139993[] = {q2_63931, Value((0.24 * num(d_63933)))}; invoke(t139992, NM(233), SITE(95014), t139993, uint32_t(2)); }); }), Value((num(w_63932) * 3.0))}; invoke(t139990, NM(246), SITE(95015), t139991, uint32_t(3)); }); });
(void)({ const Value t139994 = P14_63929; ({ const Value t139995[] = {l_63930, ({ const Value t139996 = K_63928; ({ const Value t139997[] = {({ const Value t139998 = K_63928; ({ const Value t139999[] = {q2_63931, G.WHITE2_391, Value(0.3)}; invoke(t139998, NM(234), SITE(95016), t139999, uint32_t(3)); }); }), Value((0.92 * num(d_63933)))}; invoke(t139996, NM(233), SITE(95017), t139997, uint32_t(2)); }); }), w_63932}; invoke(t139994, NM(246), SITE(95018), t139995, uint32_t(3)); }); });
return undefined;
}
// signName 64526
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value n3_64028 = c[0]; 
(void)(n3_64028 = Value(Jmod((Jmod(num(n3_64028), 144.0) + 144.0), 144.0)));
return ({ Value t140154 = add(({ Value t140151 = G.FIRST2_1987; element(t140151, Jmod(num(n3_64028), 12.0)); }), TX(197)); add(t140154, ({ Value t140153 = G.SECOND_1988; element(t140153, Jmod(({ double t140152 = (num(n3_64028) * 5.0); (t140152 + double(i32((num(n3_64028) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// hillletter 66902
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64953 = c[0]; Value i_64954 = c[1]; Value T4_64955 = c[2]; 
Value P14_64956 = ({ const Value t142511[] = {K_64953, T4_64955, made(SHAPE(807), {({ const Value t142512 = K_64953; ({ const Value t142513[] = {Value(0.5), get(T4_64955, NM(235), SITE(96546))}; invoke(t142512, NM(30), SITE(96547), t142513, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t142511, uint32_t(3)); }); Value l_64957 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_64961 = 0.0;
for (; (e_64961 <= 24.0); (e_64961 = (e_64961 + 1.0))) {
{
double a2_64962 = ((-264.0) + (e_64961 * 22.0));
(void)({ const Value t142515 = l_64957; ({ const Value t142516[] = {listed({Value(a2_64962), Value(((((100.0 * std::exp((-Jpow(((a2_64962 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_64962 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t142517[] = {get(i_64954, NM(106), SITE(96548)), Value(e_64961)}; call(G.hash_224, undefined, t142517, uint32_t(2)); })))))})}; invoke(t142515, NM(2), SITE(96549), t142516, uint32_t(1)); }); });
}
} }
(void)({ const Value t142518 = l_64957; ({ const Value t142519[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t142518, NM(2), SITE(96550), t142519, uint32_t(1)); }); });
(void)({ const Value t142520 = P14_64956; ({ const Value t142521[] = {l_64957, ({ const Value t142522 = K_64953; ({ const Value t142523[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t142522, NM(281), SITE(96551), t142523, uint32_t(2)); }); })}; invoke(t142520, NM(245), SITE(96552), t142521, uint32_t(2)); }); });
(void)({ const Value t142524[] = {K_64953, P14_64956, l_64957, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2052, undefined, t142524, uint32_t(5)); });
Value q2_64958 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_64959 = Jmod(num(get(i_64954, NM(106), SITE(96553))), 4.0); Value S37_64960 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_64959);
for (Walk t142525(S37_64960); t142525.next();) { Value p_64963 = t142525.now();
(void)({ const Value t142526 = P14_64956; ({ const Value t142527[] = {p_64963, q2_64958, Value(false)}; invoke(t142526, NM(245), SITE(96554), t142527, uint32_t(3)); }); });
}
return undefined;
}
// walkers 67274
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65238 = c[0]; Value q2_65239 = c[1]; Value n3_65240 = c[2]; Value wide4_65241 = c[3]; Value t143194 = c[4]; if (t143194.undef()) t143194 = Value(object()); Value o_65242 = t143194; 
{ Box* e_65243 = box(Value(0.0));
for (bool t143195 = false;; t143195 = true) { if (t143195) { e_65243 = box(e_65243->v); (e_65243->v = Value((num(e_65243->v) + 1.0)));
 } if (!less(e_65243->v, n3_65240, 0)) break;
(void)({ const Value t143196 = K_65238; ({ const Value t143197[] = {({ Obj* t143198 = object(3); copyInto(t143198, q2_65239); t143198->put(NM(77), ({ Value t143200 = get(q2_65239, NM(77), SITE(96996)); add(t143200, Value((({ Value t143199 = e_65243->v; (num(t143199) - ((num(n3_65240) - 1.0) / 2.0)); }) * num(wide4_65241)))); })); t143198->put(NM(126), Value(function(w10543, "r", 1, {q2_65239, Value(reinterpret_cast<uint64_t>(e_65243), 0)}, 2))); Value{t143198}; }), Value((6.0 + (9.0 * num(({ const Value t143201[] = {get(q2_65239, NM(110), SITE(96997)), e_65243->v, Value(3.0)}; call(G.hash_224, undefined, t143201, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t143202[] = {get(q2_65239, NM(110), SITE(96998)), e_65243->v, Value(4.0)}; call(G.hash_224, undefined, t143202, uint32_t(3)); }))))), ({ Obj* t143203 = object(2); copyInto(t143203, ({ const Value t143204 = K_65238; ({ const Value t143205[] = {({ double t143206 = (num(get(q2_65239, NM(110), SITE(96999))) * 5.0); add(Value(t143206), e_65243->v); })}; invoke(t143204, NM(353), SITE(97000), t143205, uint32_t(1)); }); })); copyInto(t143203, o_65242); Value{t143203}; }), (truthy(({ const bool t143207 = equal(e_65243->v, Value(0.0)); !t143207 ? Value(t143207) : get(o_65242, NM(2076), SITE(97001)); })) ? TX(513) : Value(0.0)), (less(({ const Value t143211[] = {get(q2_65239, NM(110), SITE(97004)), e_65243->v, Value(5.0)}; call(G.hash_224, undefined, t143211, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t143208 = K_65238; ({ const Value t143209[] = {add(({ double t143210 = (num(get(q2_65239, NM(110), SITE(97002))) * 5.0); add(Value(t143210), e_65243->v); }), Value(30.0))}; invoke(t143208, NM(353), SITE(97003), t143209, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143196, NM(1477), SITE(97005), t143197, uint32_t(6)); }); });
} }
return undefined;
}
// function 67972
Value w10619(const Call& c) { (void)c;   const Value P14_65654 = c.fn->held_()[0]; const double h4_65655 = num(c.fn->held_()[1]); const Value T4_65651 = c.fn->held_()[2]; const double up6_65656 = num(c.fn->held_()[3]);   
(void)({ const Value t144231 = P14_65654; ({ const Value t144232[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_65655))}), listed({Value((-0.2)), Value((0.15 + h4_65655))}), listed({Value((-0.19)), Value((0.27 + h4_65655))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_65651, NM(235), SITE(97641))))))}; invoke(t144231, NM(246), SITE(97642), t144232, uint32_t(3)); }); });
(void)({ const Value t144233 = P14_65654; ({ const Value t144234[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_65655))}), listed({Value((-0.15)), Value((0.09 + h4_65655))}), listed({Value((-0.06)), Value((0.15 + h4_65655))}), listed({Value(0.05), Value(((0.15 + h4_65655) + up6_65656))}), listed({Value(0.1), Value((0.1 + h4_65655))}), listed({Value(0.09), Value((0.01 + h4_65655))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144233, NM(245), SITE(97643), t144234, uint32_t(2)); }); });
(void)({ const Value t144235 = P14_65654; ({ const Value t144236[] = {listed({listed({Value(0.03), Value(((0.12 + h4_65655) + up6_65656))}), listed({Value(0.05), Value(((0.2 + h4_65655) + up6_65656))}), listed({Value(0.11), Value(((0.2 + h4_65655) + up6_65656))}), listed({Value(0.18), Value(((0.13 + h4_65655) + up6_65656))}), listed({Value(0.1), Value(((0.09 + h4_65655) + up6_65656))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144235, NM(245), SITE(97644), t144236, uint32_t(2)); }); });
(void)({ const Value t144237 = P14_65654; ({ const Value t144238[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_65655))}), listed({Value(0.04), Value(((0.13 + h4_65655) + up6_65656))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t144237, NM(246), SITE(97645), t144238, uint32_t(3)); }); });
return undefined;
}
// farmstand 68217
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value K_65816 = c[0]; Value q2_65817 = c[1]; Value T4_65818 = c[2]; 
Value P14_65819 = f126(K_65816, T4_65818, undefined);
(void)({ const Value t144619 = P14_65819; ({ const Value t144620[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t144619, NM(246), SITE(97878), t144620, uint32_t(3)); }); });
(void)({ const Value t144621 = P14_65819; ({ const Value t144622[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t144621, NM(245), SITE(97879), t144622, uint32_t(2)); }); });
(void)({ const Value t144623[] = {P14_65819, Value((-2.2)), Value(4.4)}; call(G.table5_2073, undefined, t144623, uint32_t(3)); });
{ double e_65820 = 0.0;
for (; (e_65820 < 6.0); (e_65820 = (e_65820 + 1.0))) {
(void)({ const Value t144625 = P14_65819; ({ const Value t144626[] = {Value(((-1.9) + (e_65820 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t144625, NM(248), SITE(97880), t144626, uint32_t(6)); }); });
} }
{ double e_65821 = 0.0;
for (; (e_65821 < 6.0); (e_65821 = (e_65821 + 1.0))) {
(void)({ const Value t144628 = P14_65819; ({ const Value t144629[] = {Value((0.4 + (e_65821 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t144628, NM(82), SITE(97881), t144629, uint32_t(6)); }); });
} }
(void)({ const Value t144630 = P14_65819; ({ const Value t144631[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t144630, NM(248), SITE(97882), t144631, uint32_t(6)); }); });
(void)({ const Value t144632[] = {P14_65819, TX(7874), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144632, uint32_t(7)); });
if (truthy(({ const Value t144633[] = {K_65816}; call(G.out5_2062, undefined, t144633, uint32_t(1)); }))) {
{
(void)({ const Value t144634[] = {K_65816, q2_65817, Value((-3.2)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6624)})}; call(G.one4_2065, undefined, t144634, uint32_t(4)); });
(void)({ const Value t144635[] = {K_65816, q2_65817, Value(2.9), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144635, uint32_t(5)); });
}
}
return undefined;
}
// word 68450
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65978 = c[0]; Value P14_65979 = c[1]; Value t_65980 = c[2]; Value a2_65981 = c[3]; Value b_65982 = c[4]; Value h4_65983 = c[5]; Value col_65984 = c[6]; Value t145013 = c[7]; if (t145013.undef()) t145013 = Value(1.0); Value on13_65985 = t145013; 
return ({ const Value t145014[] = {K_65978, P14_65979, t_65980, a2_65981, b_65982, h4_65983, col_65984, on13_65985}; call(G.neonText_1892, undefined, t145014, uint32_t(8)); });
}
// function 69314
Value w10740(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_66384 = c.fn->held_()[0]; const Value rough_66383 = c.fn->held_()[1]; const Value fan3_66381 = c.fn->held_()[2]; const Value crag2_66385 = c.fn->held_()[3]; const Value near13_66379 = c.fn->held_()[4]; const Value far7_66380 = c.fn->held_()[5]; const Value w_66382 = c.fn->held_()[6];  Value X_66386 = c[0]; Value z_66387 = c[1]; Value base10_66388 = c[2]; Value k_66389 = c[3]; Value sd_66390 = c[4]; 
double off3_66391 = Jmax(0.0, (num(z_66387) - 40.0)); double n3_66392 = ({ double t146178 = ({ double t146176 = (num(({ const Value t146174[] = {sd_66390, k_66389, Value((num(X_66386) / ((num(z_66387) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t146174, uint32_t(3)); })) * 0.6); (t146176 + (num(({ const Value t146175[] = {sd_66390, add(k_66389, Value(40.0)), Value((num(X_66386) / ((num(z_66387) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t146175, uint32_t(3)); })) * 0.28)); }); (t146178 + (num(({ const Value t146177[] = {sd_66390, add(k_66389, Value(80.0)), Value((num(X_66386) / ((num(z_66387) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t146177, uint32_t(3)); })) * 0.12)); });
if (less(z_66387, Value(60.0), 0)) {
return base10_66388;
}
double s2_66393 = (truthy(side7_66384) ? (num(({ const Value t146179[] = {Value((num(({ const Value t146180[] = {sd_66390, Value(610.0), Value((num(X_66386) / 2300.0))}; call(G.noise_225, undefined, t146180, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t146179, uint32_t(3)); })) * num(side7_66384)) : 0.0); Value low9_66394 = ({ Value t146183 = ({ Value t146182 = add(base10_66388, Value((Jmin(off3_66391, 460.0) * s2_66393))); add(t146182, Value(((num(({ const Value t146181[] = {Value(off3_66391), Value(20.0), Value(160.0)}; call(G.ease_223, undefined, t146181, uint32_t(3)); })) * num(rough_66383)) * ((1.6 * n3_66392) - 0.5)))); }); add(t146183, Value(((Jmax(0.0, (Jmin(num(z_66387), 5200.0) - 260.0)) * num(fan3_66381)) * ((0.55 + (0.75 * n3_66392)) + 0.3)))); });
if ((less(z_66387, Value(3000.0), 0) && !truthy(crag2_66385))) {
return low9_66394;
}
if (less(z_66387, Value(5000.0), 0)) {
{
double e_66401 = ((num(z_66387) * 0.2) + 60.0); double a2_66402 = (1.0 - std::fabs(num(({ const Value t146184[] = {sd_66390, add(k_66389, Value(180.0)), Value((num(X_66386) / (e_66401 * 2.6)))}; call(G.noise_225, undefined, t146184, uint32_t(3)); })))); double b_66403 = (1.0 - std::fabs(num(({ const Value t146185[] = {sd_66390, add(k_66389, Value(190.0)), Value((num(X_66386) / e_66401))}; call(G.noise_225, undefined, t146185, uint32_t(3)); })))); double d_66404 = (1.0 - std::fabs(num(({ const Value t146186[] = {sd_66390, add(k_66389, Value(195.0)), Value((num(X_66386) / (e_66401 * 0.34)))}; call(G.noise_225, undefined, t146186, uint32_t(3)); }))));
return add(low9_66394, Value(((truthy(crag2_66385) ? ({ double t146188 = (num(z_66387) * num(crag2_66385)); (t146188 * num(({ const Value t146187[] = {z_66387, Value(230.0), Value(800.0)}; call(G.ease_223, undefined, t146187, uint32_t(3)); }))); }) : ({ double t146191 = (num(near13_66379) * 0.24); (t146191 * num(({ const Value t146189[] = {({ const Value t146190[] = {sd_66390, add(k_66389, Value(185.0)), Value((num(X_66386) / 3400.0))}; call(G.noise_225, undefined, t146190, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_223, undefined, t146189, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_66402, 3.0))) + (((0.26 * b_66403) * b_66403) * a2_66402)) + ((0.1 * d_66404) * b_66403)))));
}
}
Value top2_66395 = (less(z_66387, Value(9000.0), 0) ? near13_66379 : (less(z_66387, Value(20000.0), 0) ? far7_66380 : Value((num(far7_66380) * 1.6)))); double u_66396 = ({ double t146192 = (num(w_66382) * 0.34); (t146192 + (num(z_66387) * 0.06)); }); double ridge7_66397 = (1.0 - std::fabs(num(({ const Value t146193[] = {sd_66390, add(k_66389, Value(100.0)), Value((num(X_66386) / u_66396))}; call(G.noise_225, undefined, t146193, uint32_t(3)); })))); double r22_66398 = (1.0 - std::fabs(num(({ const Value t146194[] = {sd_66390, add(k_66389, Value(120.0)), Value((num(X_66386) / (u_66396 * 0.36)))}; call(G.noise_225, undefined, t146194, uint32_t(3)); })))); double r32_66399 = (1.0 - std::fabs(num(({ const Value t146195[] = {sd_66390, add(k_66389, Value(140.0)), Value((num(X_66386) / (u_66396 * 0.13)))}; call(G.noise_225, undefined, t146195, uint32_t(3)); })))); Value on13_66400 = ({ const Value t146196[] = {({ const Value t146197[] = {sd_66390, add(k_66389, Value(160.0)), Value((num(X_66386) / (num(w_66382) * 1.4)))}; call(G.noise_225, undefined, t146197, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_223, undefined, t146196, uint32_t(3)); });
return add(low9_66394, Value(((num(top2_66395) * num(on13_66400)) * (((0.16 + (0.58 * Jpow(ridge7_66397, 3.0))) + (((0.3 * r22_66398) * r22_66398) * ridge7_66397)) + ((0.13 * r32_66399) * r22_66398)))));
}
// species 69520
Value w10746(const Call& c) { (void)c;     Value r_66410 = c[0]; 
return (less(r_66410, Value(0.3), 0) ? listed({TX(7904), Value(4.0), Value(11.0)}) : (less(r_66410, Value(0.46), 0) ? listed({TX(7905), Value(2.4), Value(4.6)}) : (less(r_66410, Value(0.66), 0) ? listed({TX(7720), Value(3.0), Value(6.5)}) : (less(r_66410, Value(0.82), 0) ? listed({TX(7540), Value(0.7), Value(1.6)}) : listed({TX(7538), Value(1.0), Value(2.2)})))));
}
// warthogs 70297
Value w10850(const Call& c) { (void)c;     Value K_66832 = c[0]; Value q2_66833 = c[1]; Value T4_66834 = c[2]; 
double t_66835 = Jmod(num(({ double t146734 = (num(get(K_66832, NM(123), SITE(99042))) * 0.06); add(Value(t146734), ({ const Value t146732 = T4_66834; ({ const Value t146733[] = {Value(1.0)}; invoke(t146732, NM(126), SITE(99043), t146733, uint32_t(1)); }); })); })), 1.0);
if ((t_66835 < 0.42)) {
(void)({ Value t146736 = ({ Obj* t146735 = object(2); copyInto(t146735, q2_66833); t146735->put(NM(77), get(q2_66833, NM(77), SITE(99044))); Value{t146735}; }); Value t146737 = made(SHAPE(1719), {Value(function(w10851, "r", 1, {T4_66834}, 2))}); f2609(K_66832, t146736, t146737, TX(873), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1720), {Value(1.0), Value(function(w10852, "each", 1, {}, 2))})); });
} else {
(void)f2607(K_66832, q2_66833, T4_66834, TX(873), Value(3.0), 5.0, made(SHAPE(1721), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// craft 70572
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67076 = c[0]; Value q2_67077 = c[1]; Value T4_67078 = c[2]; 
Value P14_67079 = ({ const Value t147346[] = {K_67076, q2_67077, T4_67078}; call(G.straight2_2158, undefined, t147346, uint32_t(3)); }); Value wood4_67080 = ({ const Value t147347 = T4_67078; ({ const Value t147348[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147347, NM(161), SITE(99420), t147348, uint32_t(1)); }); });
(void)({ const Value t147349[] = {K_67076, P14_67079, Value(0.0), Value(4.4), Value(2.2), ({ const Value t147350 = T4_67078; ({ const Value t147351[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t147350, NM(161), SITE(99421), t147351, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147349, uint32_t(6)); });
(void)({ const Value t147352 = P14_67079; ({ const Value t147353[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_67080, Value(1.4)}; invoke(t147352, NM(246), SITE(99422), t147353, uint32_t(3)); }); });
{ double e_67081 = 0.0;
for (; (e_67081 < 6.0); (e_67081 = (e_67081 + 1.0))) {
{
double a2_67082 = ((-1.85) + (e_67081 * 0.66)); Value col_67083 = ({ const Value t147355 = T4_67078; ({ const Value t147356[] = {({ Value t147359 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t147359, double(i32((num(({ const Value t147357 = T4_67078; ({ const Value t147358[] = {Value((10.0 + e_67081))}; invoke(t147357, NM(126), SITE(99423), t147358, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t147355, NM(161), SITE(99424), t147356, uint32_t(1)); }); });
(void)({ const Value t147360 = P14_67079; ({ const Value t147361[] = {listed({listed({Value(a2_67082), Value(1.56)}), listed({Value(a2_67082), Value(0.86)}), listed({Value((a2_67082 + 0.5)), Value(0.88)}), listed({Value((a2_67082 + 0.5)), Value(1.58)})}), col_67083}; invoke(t147360, NM(245), SITE(99425), t147361, uint32_t(2)); }); });
(void)({ const Value t147362 = P14_67079; ({ const Value t147363[] = {listed({listed({listed({Value(a2_67082), Value(1.34)}), listed({Value((a2_67082 + 0.25)), Value(1.12)}), listed({Value((a2_67082 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_67082), Value(1.16)}), listed({Value((a2_67082 + 0.25)), Value(0.94)}), listed({Value((a2_67082 + 0.5)), Value(1.16)})})}), ({ const Value t147364 = K_67076; ({ const Value t147365[] = {G.BLACK9_2148, Value(0.4)}; invoke(t147364, NM(233), SITE(99426), t147365, uint32_t(2)); }); }), Value(0.9)}; invoke(t147362, NM(246), SITE(99427), t147363, uint32_t(3)); }); });
}
} }
{ double e_67084 = 0.0;
for (; (e_67084 < 5.0); (e_67084 = (e_67084 + 1.0))) {
{
double a2_67085 = ((-1.7) + (e_67084 * 0.8));
(void)({ const Value t147367 = P14_67079; ({ const Value t147368[] = {listed({listed({Value((a2_67085 - 0.2)), Value(0.0)}), listed({Value((a2_67085 - 0.28)), Value(0.2)}), listed({Value((a2_67085 - 0.12)), Value(0.42)}), listed({Value((a2_67085 + 0.12)), Value(0.42)}), listed({Value((a2_67085 + 0.28)), Value(0.2)}), listed({Value((a2_67085 + 0.2)), Value(0.0)})}), ({ const Value t147369 = T4_67078; ({ const Value t147370[] = {({ Value t147371 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t147371, Jmod(e_67084, 3.0)); })}; invoke(t147369, NM(161), SITE(99428), t147370, uint32_t(1)); }); })}; invoke(t147367, NM(245), SITE(99429), t147368, uint32_t(2)); }); });
}
} }
(void)({ Value t147372 = add(get(q2_67077, NM(77), SITE(99430)), Value(2.9)); Value t147373 = get(q2_67077, NM(108), SITE(99431)); Value t147374 = get(q2_67077, NM(110), SITE(99432)); f2610(K_67076, t147372, t147373, t147374, made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))})); });
if (less(({ const Value t147375 = T4_67078; ({ const Value t147376[] = {Value(4.0)}; invoke(t147375, NM(126), SITE(99433), t147376, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147377 = K_67076; ({ const Value t147378[] = {Value((num(get(q2_67077, NM(77), SITE(99434))) - 2.9)), Value((num(get(q2_67077, NM(108), SITE(99435))) - 0.4)), ({ Obj* t147379 = object(4); copyInto(t147379, ({ const Value t147380 = K_67076; ({ const Value t147381[] = {add(get(q2_67077, NM(110), SITE(99436)), Value(5.0))}; invoke(t147380, NM(353), SITE(99437), t147381, uint32_t(1)); }); })); t147379->put(NM(133), TX(1815)); t147379->put(NM(132), TX(7972)); t147379->put(NM(57), TX(624)); Value{t147379}; })}; invoke(t147377, NM(125), SITE(99438), t147378, uint32_t(3)); }); });
}
return undefined;
}
// function 70976
Value w10953(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_67355 = c.fn->held_()[0]; const Value T4_67348 = c.fn->held_()[1]; const Value i_67347 = c.fn->held_()[2];   
(void)({ const Value t148159 = W8_67355; ({ const Value t148160[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_67348, NM(48), SITE(99945)), Value(0.7)}; invoke(t148159, NM(246), SITE(99946), t148160, uint32_t(3)); }); });
{ double e_67364 = 0.0;
for (; (e_67364 < 5.0); (e_67364 = (e_67364 + 1.0))) {
(void)({ const Value t148162 = W8_67355; ({ const Value t148163[] = {Value(((-1.8) + (e_67364 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t148164 = T4_67348; ({ const Value t148165[] = {({ Value t148167 = G.STRONG_2149; element(t148167, Jmod(num(({ Value t148166 = get(i_67347, NM(106), SITE(99947)); add(t148166, Value((e_67364 * 3.0))); })), 9.0)); })}; invoke(t148164, NM(240), SITE(99948), t148165, uint32_t(1)); }); }), Value(false)}; invoke(t148162, NM(82), SITE(99949), t148163, uint32_t(6)); }); });
} }
return undefined;
}
// function 71028
Value w10962(const Call& c) { (void)c;   const Value K_67380 = c.fn->held_()[0]; const Value i_67381 = c.fn->held_()[1];   
{ double j_67391 = 0.0;
for (; (j_67391 < 7.0); (j_67391 = (j_67391 + 1.0))) {
{
double u_67392 = ({ double t148263 = (num(get(K_67380, NM(123), SITE(100022))) * 0.22); (t148263 + (j_67391 * 1.9)); });
(void)({ const Value t148264 = K_67380; ({ const Value t148265[] = {add(add(get(i_67381, NM(77), SITE(100023)), Value(6.0)), Value((13.0 * std::sin(u_67392)))), Value(({ double t148266 = (num(get(i_67381, NM(108), SITE(100024))) - 6.0); (t148266 + (j_67391 * 0.4)); })), ({ Obj* t148267 = object(6); copyInto(t148267, ({ const Value t148268 = K_67380; ({ const Value t148269[] = {Value(Jmod(num(({ Value t148270 = get(i_67381, NM(106), SITE(100025)); add(t148270, Value(j_67391)); })), 89.0))}; invoke(t148268, NM(353), SITE(100026), t148269, uint32_t(1)); }); })); t148267->put(NM(135), Value(0.7)); t148267->put(NM(130), TX(7958)); t148267->put(NM(131), TX(7959)); t148267->put(NM(114), Value(((std::cos(u_67392) > 0.0) ? 1.0 : (-1.0)))); t148267->put(NM(111), Value(({ double t148271 = (num(get(K_67380, NM(123), SITE(100027))) * 7.0); (t148271 + j_67391); }))); Value{t148267}; })}; invoke(t148264, NM(125), SITE(100028), t148265, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 71504
Value w11008(const Call& c) { (void)c;   const Value K_67667 = c.fn->held_()[0]; const Value i_67668 = c.fn->held_()[1];   
{ double j_67687 = 0.0;
for (; (j_67687 < 3.0); (j_67687 = (j_67687 + 1.0))) {
(void)({ const Value t149292 = K_67667; ({ const Value t149293[] = {({ Value t149294 = add(get(i_67668, NM(77), SITE(100756)), Value(6.0)); add(t149294, Value((j_67687 * 1.6))); }), Value((num(get(i_67668, NM(108), SITE(100757))) - 1.0)), ({ Obj* t149295 = object(4); copyInto(t149295, ({ const Value t149296 = K_67667; ({ const Value t149297[] = {Value(Jmod(num(({ Value t149298 = get(i_67668, NM(106), SITE(100758)); add(t149298, Value(j_67687)); })), 41.0))}; invoke(t149296, NM(353), SITE(100759), t149297, uint32_t(1)); }); })); t149295->put(NM(57), (truthy(j_67687) ? ({ 0.0; undefined; }) : TX(624))); t149295->put(NM(143), Value(2.0)); t149295->put(NM(144), TX(8007)); Value{t149295}; })}; invoke(t149292, NM(125), SITE(100760), t149293, uint32_t(3)); }); });
} }
return undefined;
}
// function 72133
Value w11057(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_67894 = c.fn->held_()[0];  Value k_67896 = c[0]; Value P14_67897 = c[1]; 
return ({ const Value t149867[] = {({ const Value t149868[] = {k_67896}; call(G.onPavement_2204, undefined, t149868, uint32_t(1)); }), P14_67897}; call(paint4_67894, undefined, t149867, uint32_t(2)); });
}
// tube4 72870
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_68192 = c[0]; Value P14_68193 = c[1]; Value l_68194 = c[2]; Value col_68195 = c[3]; Value t150757 = c[4]; if (t150757.undef()) t150757 = Value(1.3); Value w_68196 = t150757; Value t150758 = c[5]; if (t150758.undef()) t150758 = Value(1.0); Value on13_68197 = t150758; 
double n3_68198 = (num(get(get(K_68192, NM(171), SITE(101659)), NM(203), SITE(101660))) * num(on13_68197)); Value b_68199 = ({ const Value t150759[] = {Value(n3_68198), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t150759, uint32_t(3)); });
if ((n3_68198 > 0.02)) {
(void)({ const Value t150760 = P14_68193; ({ const Value t150761[] = {l_68194, ({ const Value t150762 = K_68192; ({ const Value t150763[] = {col_68195, Value((0.26 * n3_68198))}; invoke(t150762, NM(233), SITE(101661), t150763, uint32_t(2)); }); }), Value((num(w_68196) * 3.4))}; invoke(t150760, NM(246), SITE(101662), t150761, uint32_t(3)); }); });
}
(void)({ const Value t150764 = P14_68193; ({ const Value t150765[] = {l_68194, ({ const Value t150766 = K_68192; ({ const Value t150767[] = {({ const Value t150768 = K_68192; ({ const Value t150769[] = {({ const Value t150770 = K_68192; ({ const Value t150771[] = {({ const Value t150772 = get(K_68192, NM(171), SITE(101663)); ({ const Value t150773[] = {col_68195}; invoke(t150772, NM(267), SITE(101664), t150773, uint32_t(1)); }); }), get(get(K_68192, NM(171), SITE(101665)), NM(78), SITE(101666)), Value(0.28)}; invoke(t150770, NM(234), SITE(101667), t150771, uint32_t(3)); }); }), ({ const Value t150774 = K_68192; ({ const Value t150775[] = {col_68195, G.WHITE12_2228, Value(0.35)}; invoke(t150774, NM(234), SITE(101668), t150775, uint32_t(3)); }); }), b_68199}; invoke(t150768, NM(234), SITE(101669), t150769, uint32_t(3)); }); }), Value((1.0 - ((num(b_68199) * 0.65) * (1.0 - n3_68198))))}; invoke(t150766, NM(233), SITE(101670), t150767, uint32_t(2)); }); }), w_68196}; invoke(t150764, NM(246), SITE(101671), t150765, uint32_t(3)); }); });
return undefined;
}
// bigmarket 74357
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68858 = c[0]; Value i_68859 = c[1]; Value T4_68860 = c[2]; 
const Value t152571 = T4_68860; needObject(t152571); Value r_68861 = get(t152571, NM(126), SITE(102777)); Value P14_68862 = ({ const Value t152572[] = {K_68858, i_68859, T4_68860, Value(22.0)}; call(G.street2_2287, undefined, t152572, uint32_t(4)); }); Value mat5_68863 = ({ const Value t152573[] = {K_68858}; call(G.near6_2235, undefined, t152573, uint32_t(1)); }); const Value t152574 = K_68858; needObject(t152574); Value c2_68864 = get(t152574, NM(128), SITE(102778)); Value L3_68865 = get(t152574, NM(171), SITE(102779));
(void)({ const double t152575 = 0.9; set(c2_68864, NM(162), Value(t152575), SITE(102780)); t152575; });
(void)({ const Value t152576 = P14_68862; ({ const Value t152577[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t152578[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_68863, undefined, t152578, uint32_t(1)); })}; invoke(t152576, NM(481), SITE(102781), t152577, uint32_t(2)); }); });
(void)({ const Value t152579 = P14_68862; ({ const Value t152580[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t152581 = K_68858; ({ const Value t152582[] = {({ const Value t152583 = K_68858; ({ const Value t152584[] = {({ const Value t152585 = L3_68865; ({ const Value t152586[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t152585, NM(267), SITE(102782), t152586, uint32_t(1)); }); }), G.WARM12_2229, Value((0.5 * num(get(L3_68865, NM(203), SITE(102783)))))}; invoke(t152583, NM(234), SITE(102784), t152584, uint32_t(3)); }); })}; invoke(t152581, NM(233), SITE(102785), t152582, uint32_t(1)); }); })}; invoke(t152579, NM(82), SITE(102786), t152580, uint32_t(5)); }); });
{ double e_68866 = 0.0;
for (; (e_68866 < 9.0); (e_68866 = (e_68866 + 1.0))) {
(void)({ const Value t152588 = P14_68862; ({ const Value t152589[] = {Value(((-18.0) + (e_68866 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t152590[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_68863, undefined, t152590, uint32_t(1)); })}; invoke(t152588, NM(82), SITE(102787), t152589, uint32_t(5)); }); });
} }
(void)({ const Value t152591 = P14_68862; ({ const Value t152592[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t152593[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_68863, undefined, t152593, uint32_t(1)); })}; invoke(t152591, NM(82), SITE(102788), t152592, uint32_t(5)); }); });
(void)({ const Value t152594 = P14_68862; ({ const Value t152595[] = {TX(8043), Value(0.0), Value(8.85), Value(1.5), ({ const Value t152596 = K_68858; ({ const Value t152597[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t152596, NM(233), SITE(102789), t152597, uint32_t(2)); }); })}; invoke(t152594, NM(37), SITE(102790), t152595, uint32_t(5)); }); });
{ double e_68867 = 0.0;
for (; (e_68867 < 8.0); (e_68867 = (e_68867 + 1.0))) {
{
double a2_68868 = ((-17.0) + (e_68867 * 4.4)); Value q2_68869 = ({ const Value t152599[] = {({ Value t152600 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t152600, Jmod(e_68867, 4.0)); })}; call(mat5_68863, undefined, t152599, uint32_t(1)); });
(void)({ const Value t152601 = P14_68862; ({ const Value t152602[] = {listed({listed({Value(a2_68868), Value(2.6)}), listed({Value((a2_68868 + 0.5)), Value(3.3)}), listed({Value((a2_68868 + 3.3)), Value(3.3)}), listed({Value((a2_68868 + 3.8)), Value(2.6)})}), q2_68869}; invoke(t152601, NM(245), SITE(102791), t152602, uint32_t(2)); }); });
(void)({ const Value t152603 = P14_68862; ({ const Value t152604[] = {Value((a2_68868 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t152605[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_68863, undefined, t152605, uint32_t(1)); })}; invoke(t152603, NM(82), SITE(102792), t152604, uint32_t(5)); }); });
{ double k_68870 = 0.0;
for (; (k_68870 < 5.0); (k_68870 = (k_68870 + 1.0))) {
(void)({ const Value t152607 = P14_68862; ({ const Value t152608[] = {Value(((a2_68868 + 0.7) + (k_68870 * 0.55))), Value(0.95), Value(0.26), ({ const Value t152609[] = {({ Value t152611 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t152611, Jmod(({ double t152610 = e_68867; (t152610 + k_68870); }), 4.0)); })}; call(mat5_68863, undefined, t152609, uint32_t(1)); }), Value(false)}; invoke(t152607, NM(231), SITE(102793), t152608, uint32_t(5)); }); });
} }
if (less(get(L3_68865, NM(203), SITE(102794)), Value(0.01), 1)) {
(void)({ const Value t152612[] = {K_68858, P14_68862, listed({listed({Value((a2_68868 + 1.8)), Value(2.5)})}), G.WARM12_2229, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t152612, uint32_t(6)); });
}
}
} }
{ double e_68871 = 0.0;
for (; (e_68871 < 5.0); (e_68871 = (e_68871 + 1.0))) {
(void)({ const Value t152614[] = {K_68858, Value(({ double t152617 = ({ double t152615 = (num(get(i_68859, NM(77), SITE(102795))) - 15.0); (t152615 + (e_68871 * 7.0)); }); (t152617 + (2.0 * num(({ const Value t152616[] = {Value(e_68871)}; call(r_68861, undefined, t152616, uint32_t(1)); })))); })), Value((num(get(i_68859, NM(108), SITE(102796))) - 1.6)), Value(({ double t152618 = Jmod(num(get(i_68859, NM(106), SITE(102797))), 50.0); (t152618 + e_68871); })), made(SHAPE(187), {Value((truthy(double(i32(e_68871) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_68871, 2.0)) ? ({ 0.0; undefined; }) : TX(623))})}; call(G.farmer_2282, undefined, t152614, uint32_t(5)); });
} }
return undefined;
}
// islandferry 76204
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69641 = c[0]; Value i_69642 = c[1]; Value T4_69643 = c[2]; 
const Value t154748 = T4_69643; needObject(t154748); Value r_69644 = get(t154748, NM(126), SITE(104229)); const Value t154752 = listOf(({ const Value t154749[] = {({ Value t154751 = get(K_69641, NM(123), SITE(104230)); add(t154751, Value((400.0 * num(({ const Value t154750[] = {Value(2.0)}; call(r_69644, undefined, t154750, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2033, undefined, t154749, uint32_t(4)); })); Value u_69645 = element(t154752, 0.0); Value off3_69646 = element(t154752, 1.0); Value h4_69647 = element(t154752, 2.0); Value z_69648 = add(get(i_69642, NM(108), SITE(104231)), off3_69646); double m3_69649 = ({ Value t154753 = get(K_69641, NM(181), SITE(104232)); (num(t154753) / num(add(z_69648, get(K_69641, NM(285), SITE(104233))))); }); Value x_69650 = ({ const Value t154754 = K_69641; ({ const Value t154755[] = {add(get(i_69642, NM(77), SITE(104234)), u_69645), z_69648}; invoke(t154754, NM(296), SITE(104235), t154755, uint32_t(2)); }); }); Value y_69651 = ({ const Value t154756 = K_69641; ({ const Value t154757[] = {Value(0.0), z_69648}; invoke(t154756, NM(297), SITE(104236), t154757, uint32_t(2)); }); }); Value P14_69652 = ({ const Value t154758[] = {K_69641, x_69650, y_69651, Value(m3_69649), get(T4_69643, NM(48), SITE(104237)), ({ const Value t154759[] = {h4_69647, Value(0.28)}; call(G.broad_2035, undefined, t154759, uint32_t(2)); })}; call(G.pen5_2238, undefined, t154758, uint32_t(6)); }); const Value t154760 = K_69641; needObject(t154760); Value c2_69653 = get(t154760, NM(128), SITE(104238)); Value L3_69654 = get(t154760, NM(171), SITE(104239));
if ((less(x_69650, Value((num(get(get(K_69641, NM(82), SITE(104240)), NM(7), SITE(104241))) - (30.0 * m3_69649))), 0) || less(x_69650, add(get(K_69641, NM(300), SITE(104242)), Value((30.0 * m3_69649))), 1))) {
return undefined;
}
(void)({ const Value t154761 = c2_69653; invoke(t154761, NM(31), SITE(104243), nullptr, uint32_t(0)); });
(void)({ const double t154762 = 0.9; set(c2_69653, NM(162), Value(t154762), SITE(104244)); t154762; });
(void)({ const Value t154763[] = {K_69641, x_69650, y_69651, Value((34.0 * m3_69649)), Value((2.6 * m3_69649)), Value(0.24)}; call(G.mirrorOf_2286, undefined, t154763, uint32_t(6)); });
(void)({ const Value t154764 = P14_69652; ({ const Value t154765[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t154766 = T4_69643; ({ const Value t154767[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t154766, NM(240), SITE(104245), t154767, uint32_t(1)); }); })}; invoke(t154764, NM(481), SITE(104246), t154765, uint32_t(2)); }); });
(void)({ const Value t154768 = P14_69652; ({ const Value t154769[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t154770 = T4_69643; ({ const Value t154771[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154770, NM(240), SITE(104247), t154771, uint32_t(1)); }); })}; invoke(t154768, NM(82), SITE(104248), t154769, uint32_t(5)); }); });
(void)({ const Value t154772 = P14_69652; ({ const Value t154773[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t154774 = T4_69643; ({ const Value t154775[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154774, NM(240), SITE(104249), t154775, uint32_t(1)); }); })}; invoke(t154772, NM(82), SITE(104250), t154773, uint32_t(5)); }); });
(void)({ const Value t154776 = P14_69652; ({ const Value t154777[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t154778 = T4_69643; ({ const Value t154779[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t154778, NM(240), SITE(104251), t154779, uint32_t(1)); }); })}; invoke(t154776, NM(245), SITE(104252), t154777, uint32_t(2)); }); });
(void)({ const Value t154780 = P14_69652; ({ const Value t154781[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t154782 = T4_69643; ({ const Value t154783[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t154782, NM(240), SITE(104253), t154783, uint32_t(1)); }); })}; invoke(t154780, NM(82), SITE(104254), t154781, uint32_t(5)); }); });
{ double e_69655 = 0.0;
for (; (e_69655 < 10.0); (e_69655 = (e_69655 + 1.0))) {
{
(void)({ const Value t154785 = P14_69652; ({ const Value t154786[] = {Value(((-14.0) + (e_69655 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t154787[] = {K_69641, ({ const Value t154788[] = {Value((20.0 + e_69655))}; call(r_69644, undefined, t154788, uint32_t(1)); })}; call(G.pane3_2237, undefined, t154787, uint32_t(2)); }), Value(false)}; invoke(t154785, NM(82), SITE(104255), t154786, uint32_t(6)); }); });
if ((e_69655 < 8.0)) {
(void)({ const Value t154789 = P14_69652; ({ const Value t154790[] = {Value(((-12.4) + (e_69655 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t154791[] = {K_69641, ({ const Value t154792[] = {Value((30.0 + e_69655))}; call(r_69644, undefined, t154792, uint32_t(1)); })}; call(G.pane3_2237, undefined, t154791, uint32_t(2)); }), Value(false)}; invoke(t154789, NM(82), SITE(104256), t154790, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t154793 = P14_69652; ({ const Value t154794[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t154795 = T4_69643; ({ const Value t154796[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t154795, NM(240), SITE(104257), t154796, uint32_t(1)); }); })}; invoke(t154793, NM(82), SITE(104258), t154794, uint32_t(5)); }); });
(void)({ const Value t154797 = P14_69652; ({ const Value t154798[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69643, NM(48), SITE(104259)), Value(0.9)}; invoke(t154797, NM(246), SITE(104260), t154798, uint32_t(3)); }); });
{ double e_69656 = 0.0;
for (; (e_69656 < 4.0); (e_69656 = (e_69656 + 1.0))) {
{
Value v_69657 = ({ Value t154800 = get(K_69641, NM(123), SITE(104261)); f58(t154800, 0.16, e_69656, Value(4.0), undefined); });
(void)({ Value t154807 = ({ const Value t154801 = P14_69652; ({ const Value t154802[] = {Value(((-7.0) - (num(v_69657) * 9.0)))}; invoke(t154801, NM(83), SITE(104262), t154802, uint32_t(1)); }); }); Value t154808 = ({ const Value t154803 = P14_69652; ({ const Value t154804[] = {Value((10.6 + (num(v_69657) * 3.0)))}; invoke(t154803, NM(241), SITE(104263), t154804, uint32_t(1)); }); }); double t154809 = ((0.5 + (1.8 * num(v_69657))) * m3_69649); Value t154810 = ({ const Value t154805 = K_69641; ({ const Value t154806[] = {get(L3_69654, NM(274), SITE(104264)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t154805, NM(234), SITE(104265), t154806, uint32_t(3)); }); }); double t154811 = (0.4 * (1.0 - num(v_69657))); f66(c2_69653, t154807, t154808, t154809, t154810, Value(t154811), Value(e_69656)); });
}
} }
(void)({ const Value t154812 = P14_69652; ({ const Value t154813[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t154814 = K_69641; ({ const Value t154815[] = {({ const Value t154816 = K_69641; ({ const Value t154817[] = {get(L3_69654, NM(48), SITE(104266)), G.WHITE13_2305, Value((0.4 * num(get(L3_69654, NM(263), SITE(104267)))))}; invoke(t154816, NM(234), SITE(104268), t154817, uint32_t(3)); }); }), Value(0.5)}; invoke(t154814, NM(233), SITE(104269), t154815, uint32_t(2)); }); }), Value(1.0)}; invoke(t154812, NM(246), SITE(104270), t154813, uint32_t(3)); }); });
if (less(get(L3_69654, NM(203), SITE(104271)), Value(0.01), 1)) {
{
(void)({ const Value t154818[] = {K_69641, P14_69652, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t154818, uint32_t(6)); });
}
}
(void)({ const Value t154819 = c2_69653; invoke(t154819, NM(38), SITE(104272), nullptr, uint32_t(0)); });
return undefined;
}
// function 76342
Value w11349(const Call& c) { (void)c;   const Value d_69744 = c.fn->held_()[0];  const Value t155122 = listOf(c[0]); Value a2_69746 = element(t155122, 0.0); Value b_69747 = element(t155122, 1.0); 
return listed({Value((num(a2_69746) * num(d_69744))), b_69747});
}
// villagemosque 76681
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70008 = c[0]; Value i_70009 = c[1]; Value T4_70010 = c[2]; 
const Value t155886 = T4_70010; needObject(t155886); Value r_70011 = get(t155886, NM(126), SITE(104878)); Value P14_70012 = ({ const Value t155887[] = {K_70008, T4_70010, Value((less(({ const Value t155888[] = {Value(1.0)}; call(r_70011, undefined, t155888, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155887, uint32_t(4)); }); Value wall4_70013 = ({ const Value t155889 = T4_70010; ({ const Value t155890[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t155889, NM(240), SITE(104879), t155890, uint32_t(1)); }); }); Value green4_70014 = ({ const Value t155891 = T4_70010; ({ const Value t155892[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t155891, NM(240), SITE(104880), t155892, uint32_t(1)); }); }); Value gold_70015 = ({ const Value t155893 = T4_70010; ({ const Value t155894[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t155893, NM(240), SITE(104881), t155894, uint32_t(1)); }); }); bool old3_70016 = less(({ const Value t155895[] = {Value(2.0)}; call(r_70011, undefined, t155895, uint32_t(1)); }), Value(0.5), 0); const Value t155896 = K_70008; needObject(t155896); Value L3_70017 = get(t155896, NM(171), SITE(104882));
(void)({ const Value t155897 = P14_70012; ({ const Value t155898[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t155899 = T4_70010; ({ const Value t155900[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t155899, NM(240), SITE(104883), t155900, uint32_t(1)); }); })}; invoke(t155897, NM(82), SITE(104884), t155898, uint32_t(5)); }); });
(void)({ const Value t155901 = P14_70012; ({ const Value t155902[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_70013}; invoke(t155901, NM(82), SITE(104885), t155902, uint32_t(5)); }); });
{ double e_70019 = 0.0;
for (; (e_70019 < 5.0); (e_70019 = (e_70019 + 1.0))) {
{
double a3_70020 = ((-7.0) + (e_70019 * 3.5));
(void)({ const Value t155904 = P14_70012; ({ const Value t155905[] = {listed({listed({Value((a3_70020 - 1.0)), Value(0.6)}), listed({Value((a3_70020 - 1.0)), Value(2.6)}), listed({Value((a3_70020 - 0.9)), Value(3.6), Value(a3_70020), Value(4.0)}), listed({Value((a3_70020 + 0.9)), Value(3.6), Value((a3_70020 + 1.0)), Value(2.6)}), listed({Value((a3_70020 + 1.0)), Value(0.6)})}), ((e_70019 == 2.0) ? ({ const Value t155906 = T4_70010; ({ const Value t155907[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t155906, NM(240), SITE(104886), t155907, uint32_t(1)); }); }) : ({ const Value t155908[] = {K_70008, Value((0.1 + (0.1 * e_70019)))}; call(G.pane3_2237, undefined, t155908, uint32_t(2)); }))}; invoke(t155904, NM(481), SITE(104887), t155905, uint32_t(2)); }); });
}
} }
(void)({ const Value t155909 = P14_70012; ({ const Value t155910[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_70014}; invoke(t155909, NM(82), SITE(104888), t155910, uint32_t(5)); }); });
if (old3_70016) {
for (Walk t155911(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t155911.next();) { const Value t155912 = listOf(t155911.now()); Value w_70021 = element(t155912, 0.0); Value y_70022 = element(t155912, 1.0); Value h4_70023 = element(t155912, 2.0);
{
(void)({ const Value t155913 = P14_70012; ({ const Value t155914[] = {listed({listed({Value((-num(w_70021))), y_70022}), listed({Value(((-num(w_70021)) * 0.4)), add(y_70022, h4_70023)}), listed({Value((num(w_70021) * 0.4)), add(y_70022, h4_70023)}), listed({w_70021, y_70022})}), green4_70014}; invoke(t155913, NM(245), SITE(104889), t155914, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t155915 = P14_70012; ({ const Value t155916[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_70013}; invoke(t155915, NM(82), SITE(104890), t155916, uint32_t(5)); }); });
(void)({ const Value t155917 = P14_70012; ({ const Value t155918[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_70015}; invoke(t155917, NM(481), SITE(104891), t155918, uint32_t(2)); }); });
}
}
(void)({ const Value t155919 = P14_70012; ({ const Value t155920[] = {listed({listed({listed({Value(0.0), Value((old3_70016 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_70016 ? 14.0 : 13.4))})})}), gold_70015, Value(1.3)}; invoke(t155919, NM(246), SITE(104892), t155920, uint32_t(3)); }); });
double a2_70018 = 13.0;
(void)({ const Value t155921 = P14_70012; ({ const Value t155922[] = {Value((a2_70018 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_70013}; invoke(t155921, NM(82), SITE(104893), t155922, uint32_t(5)); }); });
(void)({ const Value t155923 = P14_70012; ({ const Value t155924[] = {Value((a2_70018 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_70014}; invoke(t155923, NM(82), SITE(104894), t155924, uint32_t(5)); }); });
(void)({ const Value t155925 = P14_70012; ({ const Value t155926[] = {Value((a2_70018 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_70013}; invoke(t155925, NM(82), SITE(104895), t155926, uint32_t(5)); }); });
(void)({ const Value t155927 = P14_70012; ({ const Value t155928[] = {listed({listed({Value((a2_70018 - 1.1)), Value(15.6)}), listed({Value((a2_70018 - 1.2)), Value(17.2), Value(a2_70018), Value(18.4)}), listed({Value((a2_70018 + 1.2)), Value(17.2), Value((a2_70018 + 1.1)), Value(15.6)})}), (old3_70016 ? green4_70014 : gold_70015)}; invoke(t155927, NM(481), SITE(104896), t155928, uint32_t(2)); }); });
(void)({ const Value t155929[] = {K_70008, P14_70012, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t155930 = T4_70010; ({ const Value t155931[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155930, NM(240), SITE(104897), t155931, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155929, uint32_t(6)); });
if (less(get(L3_70017, NM(203), SITE(104898)), Value(0.01), 1)) {
{
(void)({ const Value t155932[] = {K_70008, ({ const Value t155933 = P14_70012; ({ const Value t155934[] = {Value(0.0)}; invoke(t155933, NM(83), SITE(104899), t155934, uint32_t(1)); }); }), ({ const Value t155935 = P14_70012; ({ const Value t155936[] = {Value(5.0)}; invoke(t155935, NM(241), SITE(104900), t155936, uint32_t(1)); }); }), Value((14.0 * num(get(T4_70010, NM(235), SITE(104901))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_70017, NM(203), SITE(104902)))))}; call(G.glow2_2239, undefined, t155932, uint32_t(6)); });
(void)({ const Value t155937[] = {K_70008, P14_70012, listed({listed({listed({Value((a2_70018 - 1.7)), Value(12.9)}), listed({Value((a2_70018 + 1.7)), Value(12.9)})})}), get(G.NEON3_2233, NM(71), SITE(104903)), Value(1.2)}; call(G.tube4_2240, undefined, t155937, uint32_t(5)); });
(void)({ const Value t155938[] = {K_70008, P14_70012, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM13_2306, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t155938, uint32_t(6)); });
}
}
return undefined;
}
// function 77001
Value w11404(const Call& c) { (void)c;     Value a2_70230 = c[0]; 
return listed({listed({a2_70230, Value(0.0)}), listed({a2_70230, Value(2.0)})});
}
// palmlorry 77009
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_70235 = c[0]; Value q2_70236 = c[1]; Value T4_70237 = c[2]; 
Value P14_70238 = ({ const Value t156571[] = {K_70235, get(T4_70237, NM(7), SITE(105323)), get(T4_70237, NM(8), SITE(105324)), get(T4_70237, NM(235), SITE(105325)), get(T4_70237, NM(239), SITE(105326))}; call(G.pen5_2238, undefined, t156571, uint32_t(5)); }); Value f3_70239 = get(T4_70237, NM(161), SITE(105327));
(void)({ const Value t156572 = K_70235; ({ const Value t156573[] = {made(SHAPE(1772), {TX(1997), get(q2_70236, NM(110), SITE(105328)), get(q2_70236, NM(77), SITE(105329)), Value(1.0), Value(0.0), Value(8.3), ({ Value t156574 = listed({TX(8039), TX(8050), TX(8052)}); element(t156574, Jmod(double(i32(num(get(q2_70236, NM(110), SITE(105330)))) & i32(255.0)), 3.0)); }), TX(8053), Value(0.0), Value(1.0), Value(true)}), get(q2_70236, NM(108), SITE(105331)), ({ const Value t156575[] = {K_70235, q2_70236}; call(G.verge3_2335, undefined, t156575, uint32_t(2)); })}; invoke(t156572, NM(1475), SITE(105332), t156573, uint32_t(3)); }); });

{ double j_70248 = 0.0;
for (; (j_70248 < 2.0); (j_70248 = (j_70248 + 1.0))) {
{ double e_70249 = 0.0;
for (; ({ double t156578 = e_70249; (t156578 < (15.0 - (j_70248 * 3.0))); }); (e_70249 = (e_70249 + 1.0))) {
(void)({ double t156582 = ({ double t156579 = ((-3.9) + (j_70248 * 0.6)); (t156579 + (e_70249 * 0.4)); }); double t156583 = ({ double t156580 = (2.98 + (j_70248 * 0.3)); (t156580 + (0.06 * double(i32(e_70249) & i32(1.0)))); }); f11406(t156582, t156583, ({ double t156581 = e_70249; (t156581 + (j_70248 * 5.0)); }), q2_70236, P14_70238, f3_70239, T4_70237); });
} }
} }
{ double j_70250 = 0.0;
for (; (j_70250 < 2.0); (j_70250 = (j_70250 + 1.0))) {
{ double e_70251 = 0.0;
for (; ({ double t156586 = e_70251; (t156586 < (7.0 - (j_70250 * 2.0))); }); (e_70251 = (e_70251 + 1.0))) {
(void)({ double t156589 = ({ double t156587 = ((-6.7) + (j_70250 * 0.4)); (t156587 + (e_70251 * 0.4)); }); double t156590 = (0.2 + (j_70250 * 0.32)); f11406(t156589, t156590, (({ double t156588 = e_70251; (t156588 + j_70250); }) + 3.0), q2_70236, P14_70238, f3_70239, T4_70237); });
} }
} }
(void)({ const Value t156591 = K_70235; ({ const Value t156592[] = {Value((num(get(q2_70236, NM(77), SITE(105333))) - 5.0)), Value((num(get(q2_70236, NM(108), SITE(105334))) - 0.3)), ({ Obj* t156593 = object(3); copyInto(t156593, ({ const Value t156594 = K_70235; ({ const Value t156595[] = {get(q2_70236, NM(110), SITE(105335))}; invoke(t156594, NM(353), SITE(105336), t156595, uint32_t(1)); }); })); t156593->put(NM(113), TX(959)); t156593->put(NM(114), Value(1.0)); Value{t156593}; })}; invoke(t156591, NM(125), SITE(105337), t156592, uint32_t(3)); }); });
(void)({ const Value t156596 = K_70235; ({ const Value t156597[] = {Value((num(get(q2_70236, NM(77), SITE(105338))) - 7.4)), Value((num(get(q2_70236, NM(108), SITE(105339))) - 0.3)), ({ Obj* t156598 = object(4); copyInto(t156598, ({ const Value t156599 = K_70235; ({ const Value t156600[] = {add(get(q2_70236, NM(110), SITE(105340)), Value(1.0))}; invoke(t156599, NM(353), SITE(105341), t156600, uint32_t(1)); }); })); t156598->put(NM(113), TX(625)); t156598->put(NM(114), Value(1.0)); t156598->put(NM(57), TX(934)); Value{t156598}; })}; invoke(t156596, NM(125), SITE(105342), t156597, uint32_t(3)); }); });
return undefined;
}
// bunch 77012
Value f11406(double a2_70241, double b_70242, double e_70243, Value q2_70236, Value P14_70238, Value f3_70239, Value T4_70237) { Globals& G = *now_; 
Value l_70244 = Value(array());
{ double k_70245 = 0.0;
for (; (k_70245 < 11.0); (k_70245 = (k_70245 + 1.0))) {
{
double g_70246 = ({ double t156602 = (k_70245 / 11.0); (t156602 * G.TAU40_2304); }); double R3_70247 = ({ double t156604 = (truthy(double(i32(k_70245) & i32(1.0))) ? 0.25 : 0.2); (t156604 * (1.0 + (0.2 * num(({ const Value t156603[] = {get(q2_70236, NM(110), SITE(105343)), Value(e_70243), Value(k_70245)}; call(G.hash_224, undefined, t156603, uint32_t(3)); }))))); });
(void)({ const Value t156605 = l_70244; ({ const Value t156606[] = {listed({Value((a2_70241 + ((std::cos(g_70246) * R3_70247) * 1.1))), Value((b_70242 + (std::sin(g_70246) * R3_70247)))})}; invoke(t156605, NM(2), SITE(105344), t156606, uint32_t(1)); }); });
}
} }
(void)({ const Value t156607 = P14_70238; ({ const Value t156608[] = {l_70244, ({ const Value t156609[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_70243, 3.0))}; call(f3_70239, undefined, t156609, uint32_t(1)); }), Value(less(get(T4_70237, NM(235), SITE(105345)), Value(6.0), 1))}; invoke(t156607, NM(245), SITE(105346), t156608, uint32_t(3)); }); });
return undefined;
}
// folk3 78261
Value f11501(Value X_70904, Value z_70905, Value q2_70906, Value c2_70899, Value P14_70897, Value K_70894) { 
(void)({ const Value t158496 = c2_70899; invoke(t158496, NM(31), SITE(106414), nullptr, uint32_t(0)); });
(void)({ const Value t158497 = c2_70899; ({ const Value t158498[] = {Value(0.0), Value(({ double t158505 = (num(({ const Value t158499 = P14_70897; ({ const Value t158500[] = {Value(0.0)}; invoke(t158499, NM(241), SITE(106415), t158500, uint32_t(1)); }); })) - 1.0); (t158505 - num(({ const Value t158501 = K_70894; ({ const Value t158502[] = {({ const Value t158503 = get(K_70894, NM(78), SITE(106416)); ({ const Value t158504[] = {X_70904, z_70905}; invoke(t158503, NM(53), SITE(106417), t158504, uint32_t(2)); }); }), z_70905}; invoke(t158501, NM(297), SITE(106418), t158502, uint32_t(2)); }); }))); }))}; invoke(t158497, NM(180), SITE(106419), t158498, uint32_t(2)); }); });
(void)({ const Value t158506 = K_70894; ({ const Value t158507[] = {X_70904, z_70905, q2_70906}; invoke(t158506, NM(125), SITE(106420), t158507, uint32_t(3)); }); });
(void)({ const Value t158508 = c2_70899; invoke(t158508, NM(38), SITE(106421), nullptr, uint32_t(0)); });
return undefined;
}
// clothes 80098
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71406 = c[0]; 
const Value t159618 = S37_71406; needObject(t159618); Value P14_71407 = get(t159618, NM(633), SITE(107089));
(void)({ const Value t159619 = P14_71407; ({ const Value t159620[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t159621 = S37_71406; ({ const Value t159622[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t159621, NM(240), SITE(107090), t159622, uint32_t(1)); }); }), get(S37_71406, NM(546), SITE(107091))}; invoke(t159619, NM(246), SITE(107092), t159620, uint32_t(3)); }); });
(void)({ const Value t159623 = S37_71406; ({ const Value t159624[] = {Value(function(w11634, "", 0, {S37_71406}, 2))}; invoke(t159623, NM(1034), SITE(107093), t159624, uint32_t(1)); }); });
(void)({ const Value t159625[] = {S37_71406, Value(2.6)}; call(G.seller2_2415, undefined, t159625, uint32_t(2)); });
(void)({ const Value t159626[] = {S37_71406, listed({Value((-0.8))})}; call(G.buyers2_2416, undefined, t159626, uint32_t(2)); });
(void)({ const Value t159627 = S37_71406; ({ const Value t159628[] = {Value(0.0), Value(2.25)}; invoke(t159627, NM(1547), SITE(107094), t159628, uint32_t(2)); }); });
return undefined;
}
// function 80128
Value w11638(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71417 = c.fn->held_()[0]; const Value P14_71418 = c.fn->held_()[1]; const Value mat5_71419 = c.fn->held_()[2]; const Value r_71420 = c.fn->held_()[3];   
{ double e_71421 = 0.0;
for (; (e_71421 < 7.0); (e_71421 = (e_71421 + 1.0))) {
{
double x_71422 = ((-1.8) + (e_71421 * 0.6)); double h4_71423 = (0.34 + (0.3 * double(i32(e_71421) & i32(1.0)))); Value q2_71424 = ({ Value t159667 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t159667, Jmod(double(i32(num(({ double t159666 = e_71421; add(Value(t159666), get(S37_71417, NM(110), SITE(107113))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t159668 = P14_71418; ({ const Value t159669[] = {listed({listed({Value((x_71422 - 0.17)), Value((h4_71423 - 0.34))}), listed({Value((x_71422 - 0.22)), Value(h4_71423)}), listed({Value((x_71422 + 0.22)), Value(h4_71423)}), listed({Value((x_71422 + 0.17)), Value((h4_71423 - 0.34))})}), ({ const Value t159670[] = {({ Value t159672 = G.PLASTIC_2200; element(t159672, Jmod(double(i32(num(({ double t159671 = e_71421; add(Value(t159671), get(S37_71417, NM(110), SITE(107114))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71419, undefined, t159670, uint32_t(1)); })}; invoke(t159668, NM(245), SITE(107115), t159669, uint32_t(2)); }); });
(void)({ const Value t159673 = P14_71418; ({ const Value t159674[] = {({ const Value t159675[] = {Value(({ double t159676 = (e_71421 * 3.0); (t159676 + double(i32(num(get(S37_71417, NM(110), SITE(107116)))) & i32(255.0))); })), Value(x_71422), Value((h4_71423 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t159675, uint32_t(7)); }), ({ const Value t159677[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_71419, undefined, t159677, uint32_t(1)); }), Value(false)}; invoke(t159673, NM(245), SITE(107117), t159674, uint32_t(3)); }); });
{ double k_71425 = 0.0;
for (; (k_71425 < 6.0); (k_71425 = (k_71425 + 1.0))) {
(void)({ const Value t159679 = P14_71418; ({ const Value t159680[] = {Value(((x_71422 - 0.2) + (0.4 * num(({ const Value t159681[] = {Value(({ double t159682 = (20.0 + (e_71421 * 6.0)); (t159682 + k_71425); }))}; call(r_71420, undefined, t159681, uint32_t(1)); }))))), Value(((h4_71423 + 0.18) + (0.28 * num(({ const Value t159683[] = {Value(({ double t159684 = (21.0 + (e_71421 * 5.0)); (t159684 + k_71425); }))}; call(r_71420, undefined, t159683, uint32_t(1)); }))))), Value(0.085), ({ const Value t159685[] = {q2_71424}; call(mat5_71419, undefined, t159685, uint32_t(1)); }), Value(false)}; invoke(t159679, NM(231), SITE(107118), t159680, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// isTown 80176
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_71444 = c[0]; Value X_71445 = c[1]; Value t159749 = c[2]; if (t159749.undef()) t159749 = Value(45.0); Value e_71446 = t159749; 
return ({ const Value t159750[] = {K_71444, Value((num(X_71445) - Jmax(0.0, (num(e_71446) - 61.0)))), add(X_71445, Value(Jmax(0.0, (num(e_71446) - 86.0))))}; call(G.homeAt_308, undefined, t159750, uint32_t(3)); });
}
// function 80375
Value w11672(const Call& c) { (void)c;     Value __71558 = c[0]; Value e_71559 = c[1]; 
return listed({Value(((-16.0) + (num(e_71559) * 4.0))), Value(2.4)});
}
// N3 80441
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71601 = c[0]; Value k_71602 = c[1]; Value X_71603 = c[2]; Value a2_71604 = c[3]; Value b_71605 = c[4]; Value c2_71606 = c[5]; 
return Value(({ double t160150 = ({ double t160148 = (num(({ const Value t160146[] = {sd_71601, k_71602, Value((num(X_71603) / num(a2_71604)))}; call(G.noise_225, undefined, t160146, uint32_t(3)); })) * 0.6); (t160148 + (num(({ const Value t160147[] = {sd_71601, add(k_71602, Value(40.0)), Value((num(X_71603) / num(b_71605)))}; call(G.noise_225, undefined, t160147, uint32_t(3)); })) * 0.27)); }); (t160150 + (num(({ const Value t160149[] = {sd_71601, add(k_71602, Value(80.0)), Value((num(X_71603) / num(c2_71606)))}; call(G.noise_225, undefined, t160149, uint32_t(3)); })) * 0.13)); }));
}
// seagrape 81435
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71824 = c[0]; 
Value m3_71825 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71827 = 0.0;
for (; (i_71827 < 9.0); (i_71827 = (i_71827 + 1.0))) {
{
double u_71828 = (((i_71827 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160436 = m3_71825; ({ const Value t160437[] = {({ const Value t160438[] = {Value(({ double t160439 = (num(s2_71824) * 5.0); (t160439 + i_71827); })), Value((u_71828 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71828 * u_71828))) * num(({ const Value t160440[] = {s2_71824, Value(i_71827)}; call(G.hash_224, undefined, t160440, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t160438, uint32_t(7)); })}; invoke(t160436, NM(2), SITE(107547), t160437, uint32_t(1)); }); });
}
} }
(void)({ const Value t160441 = m3_71825; ({ const Value t160442[] = {({ const Value t160443[] = {s2_71824, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t160443, uint32_t(7)); })}; invoke(t160441, NM(2), SITE(107548), t160442, uint32_t(1)); }); });
Value g_71826 = ({ const Value t160444[] = {m3_71825}; call(G.many3_2248, undefined, t160444, uint32_t(1)); });
(void)({ const Value t160445 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71826, NM(337), t160445, SITE(107549)); t160445; });
return g_71826;
}
// function 82146
Value w11791(const Call& c) { (void)c;     Value a2_72119 = c[0]; Value b_72120 = c[1]; 
return Value(({ Value t161208 = element(b_72120, 3.0); (num(t161208) - num(element(a2_72119, 3.0))); }));
}
// guardtower 82761
Value w11841(const Call& c) { Globals& G = *now_; (void)c;     Value K_72506 = c[0]; Value q2_72507 = c[1]; Value T4_72508 = c[2]; 
const Value t162651 = T4_72508; needObject(t162651); Value r_72509 = get(t162651, NM(126), SITE(108821)); Value m3_72510 = get(t162651, NM(235), SITE(108822)); Value P14_72511 = ({ const Value t162652[] = {K_72506, T4_72508}; call(G.small6_2477, undefined, t162652, uint32_t(2)); }); Value f3_72512 = get(T4_72508, NM(161), SITE(108823)); Value a2_72513 = ({ Value t162654 = G.SHADE_2472; element(t162654, double(i32((num(({ const Value t162653[] = {Value(1.0)}; call(r_72509, undefined, t162653, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72514 = ({ Value t162656 = G.PASTEL_2469; element(t162656, double(i32((num(({ const Value t162655[] = {Value(2.0)}; call(r_72509, undefined, t162655, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72515 = (less(get(get(K_72506, NM(171), SITE(108824)), NM(203), SITE(108825)), Value(0.4), 0) && less(get(get(K_72506, NM(120), SITE(108826)), NM(103), SITE(108827)), Value(0.4), 0));
(void)({ const Value t162657 = T4_72508; ({ const Value t162658[] = {get(T4_72508, NM(7), SITE(108828)), get(T4_72508, NM(8), SITE(108829)), Value(2.4)}; invoke(t162657, NM(315), SITE(108830), t162658, uint32_t(3)); }); });
(void)({ const Value t162659 = P14_72511; ({ const Value t162660[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t162661[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72512, undefined, t162661, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72510))))}; invoke(t162659, NM(246), SITE(108831), t162660, uint32_t(3)); }); });
(void)({ const Value t162662 = P14_72511; ({ const Value t162663[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t162664[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72512, undefined, t162664, uint32_t(1)); })}; invoke(t162662, NM(82), SITE(108832), t162663, uint32_t(5)); }); });
(void)({ const Value t162665 = P14_72511; ({ const Value t162666[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t162667[] = {b_72514}; call(f3_72512, undefined, t162667, uint32_t(1)); })}; invoke(t162665, NM(82), SITE(108833), t162666, uint32_t(5)); }); });
{ double e_72516 = 0.0;
for (; (e_72516 < 3.0); (e_72516 = (e_72516 + 1.0))) {
(void)({ const Value t162669 = P14_72511; ({ const Value t162670[] = {Value(((-1.3) + (e_72516 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t162671[] = {a2_72513}; call(f3_72512, undefined, t162671, uint32_t(1)); }), Value(false)}; invoke(t162669, NM(82), SITE(108834), t162670, uint32_t(6)); }); });
} }
(void)({ const Value t162672 = P14_72511; ({ const Value t162673[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t162674 = K_72506; ({ const Value t162675[] = {({ const Value t162676 = K_72506; ({ const Value t162677[] = {({ const Value t162678 = get(K_72506, NM(171), SITE(108835)); ({ const Value t162679[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t162678, NM(267), SITE(108836), t162679, uint32_t(1)); }); }), get(get(K_72506, NM(171), SITE(108837)), NM(78), SITE(108838)), Value(0.3)}; invoke(t162676, NM(234), SITE(108839), t162677, uint32_t(3)); }); })}; invoke(t162674, NM(233), SITE(108840), t162675, uint32_t(1)); }); }), Value(true)}; invoke(t162672, NM(82), SITE(108841), t162673, uint32_t(6)); }); });
if (less(({ const Value t162680[] = {Value(3.0)}; call(r_72509, undefined, t162680, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t162681 = P14_72511; ({ const Value t162682[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t162683[] = {a2_72513}; call(f3_72512, undefined, t162683, uint32_t(1)); })}; invoke(t162681, NM(245), SITE(108842), t162682, uint32_t(2)); }); });
 } else { (void)({ const Value t162684 = P14_72511; ({ const Value t162685[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t162686[] = {a2_72513}; call(f3_72512, undefined, t162686, uint32_t(1)); })}; invoke(t162684, NM(245), SITE(108843), t162685, uint32_t(2)); }); });
 }
(void)({ const Value t162687 = P14_72511; ({ const Value t162688[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72508, NM(239), SITE(108844))}; invoke(t162687, NM(246), SITE(108845), t162688, uint32_t(2)); }); });
(void)({ const Value t162689 = P14_72511; ({ const Value t162690[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72506, NM(123), SITE(108846))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t162691[] = {(less(({ const Value t162692[] = {Value(4.0)}; call(r_72509, undefined, t162692, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72512, undefined, t162691, uint32_t(1)); }), Value(false)}; invoke(t162689, NM(245), SITE(108847), t162690, uint32_t(3)); }); });
if (day_2_72515) {
{
const Value t162697 = listOf(listed({({ const Value t162693 = P14_72511; ({ const Value t162694[] = {Value(1.7)}; invoke(t162693, NM(83), SITE(108848), t162694, uint32_t(1)); }); }), ({ const Value t162695 = P14_72511; ({ const Value t162696[] = {Value(1.8)}; invoke(t162695, NM(241), SITE(108849), t162696, uint32_t(1)); }); })})); Value x_72517 = element(t162697, 0.0); Value y_72518 = element(t162697, 1.0);
(void)({ x_72517; undefined; });
(void)({ y_72518; undefined; });
(void)({ const Value t162698 = P14_72511; ({ const Value t162699[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t162700[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72512, undefined, t162700, uint32_t(1)); }), Value(false)}; invoke(t162698, NM(82), SITE(108850), t162699, uint32_t(6)); }); });
(void)({ const Value t162701 = P14_72511; ({ const Value t162702[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t162703[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72512, undefined, t162703, uint32_t(1)); }), Value(false)}; invoke(t162701, NM(231), SITE(108851), t162702, uint32_t(5)); }); });
}
}
(void)({ const Value t162704 = P14_72511; ({ const Value t162705[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t162706[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72512, undefined, t162706, uint32_t(1)); })}; invoke(t162704, NM(245), SITE(108852), t162705, uint32_t(2)); }); });
return undefined;
}
// function 83291
Value w11904(const Call& c) { (void)c;   const double k_72959 = num(c.fn->held_()[0]);  Value p_72963 = c[0]; 
return ({ const Value t163934 = p_72963; ({ const Value t163935[] = {Value(function(w11905, "", 1, {Value(k_72959)}, 2))}; invoke(t163934, NM(16), SITE(109693), t163935, uint32_t(1)); }); });
}
// harbour 83796
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value X_73136 = c[0]; Value z_73137 = c[1]; Value base10_73138 = c[2]; Value k_73139 = c[3]; Value sd_73140 = c[4]; Value w_73141 = c[5]; Value land_73142 = c[6]; 
(void)({ const Value t164356 = land_73142; ({ const Value t164357[] = {X_73136, Value(1000000000.0), Value(0.0)}; invoke(t164356, NM(342), SITE(109960), t164357, uint32_t(3)); }); });
Value shore5_73143 = ({ const Value t164358[] = {land_73142, X_73136, Value((num(({ const Value t164359[] = {sd_73140, X_73136}; call(G.SHORE_2243, undefined, t164359, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2553, undefined, t164358, uint32_t(4)); }); Value n3_73144 = ({ const Value t164360[] = {sd_73140, k_73139, X_73136, z_73137}; call(G.roll3_2551, undefined, t164360, uint32_t(4)); });
if (less(z_73137, shore5_73143, 0)) {
return ({ Value t164365 = ({ const Value t164361[] = {Value((num(base10_73138) - 0.6)), ({ const Value t164362[] = {Value(Jmax(2.2, (num(base10_73138) - 3.0))), Value(1.0), ({ const Value t164363[] = {z_73137, Value(58.0), shore5_73143}; call(G.ease_223, undefined, t164363, uint32_t(3)); })}; call(G.mix3_221, undefined, t164362, uint32_t(3)); }), ({ const Value t164364[] = {z_73137, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t164364, uint32_t(3)); })}; call(G.mix3_221, undefined, t164361, uint32_t(3)); }); add(t164365, Value((0.2 * num(n3_73144)))); });
}
return Value(((less(z_73137, Value(2600.0), 1) && less(({ const Value t164366[] = {sd_73140, add(k_73139, Value(200.0)), Value((num(X_73136) / ((num(z_73137) * 0.3) + 700.0)))}; call(G.noise_225, undefined, t164366, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_73137))) : (-8.0)));
}
// at14 85380
Value f12049(double a2_73919, double k_73920, double R3_73912, double H6_73913) { if (missing(k_73920)) k_73920 = 1.0; 
return listed({Value(((std::cos(a2_73919) * R3_73912) * k_73920)), Value((H6_73913 + ((std::sin(a2_73919) * R3_73912) * k_73920)))});
}
// plain5 86230
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value X_74422 = c[0]; Value z_74423 = c[1]; Value base10_74424 = c[2]; Value k_74425 = c[3]; Value sd_74426 = c[4]; 
Value n3_74427 = ({ const Value t168221[] = {sd_74426, k_74425, X_74422, Value(((num(z_74423) * 0.42) + 230.0)), Value(((num(z_74423) * 0.15) + 70.0)), Value(((num(z_74423) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168221, uint32_t(6)); });
return Value(({ double t168224 = ({ double t168222 = (num(base10_74424) - 0.8); (t168222 + ((Jmin(num(z_74423), 1400.0) * 0.0011) * num(n3_74427))); }); (t168224 + (less(z_74423, Value(1500.0), 1) ? (4.0 + ({ double t168223 = (0.0009 * num(z_74423)); (t168223 * num(add(Value(1.0), n3_74427))); })) : 0.0)); }));
}
// r 87846
Value f12279(double q3_74839, Value sd_74831, Box* i_74834) { Globals& G = *now_; 
return ({ const Value t168857[] = {sd_74831, Value((6.0 + q3_74839)), i_74834->v}; call(G.hash_224, undefined, t168857, uint32_t(3)); });
}
// half5 90529
double f12459(Value z_75578, Value q2_75562) { 
return std::sqrt(Jmax(0.0, ({ double t170446 = ({ Value t170444 = get(q2_75562, NM(90), SITE(113379)); (num(t170444) * num(get(q2_75562, NM(90), SITE(113380)))); }); (t170446 - Jpow(({ double t170445 = (60.0 - num(z_75578)); (t170445 - num(get(q2_75562, NM(1621), SITE(113381)))); }), 2.0)); })));
}
// printer 91792
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value K_75849 = c[0]; Value i_75850 = c[1]; Value T4_75851 = c[2]; 
Value P14_75852 = ({ const Value t171032[] = {K_75849, i_75850, T4_75851}; call(G.begin2_2897, undefined, t171032, uint32_t(3)); }); Value mat5_75853 = ({ const Value t171033[] = {K_75849, T4_75851}; call(G.matOf_2914, undefined, t171033, uint32_t(2)); }); const Value t171034 = K_75849; needObject(t171034); Value c2_75854 = get(t171034, NM(128), SITE(113678)); Value time_75855 = get(t171034, NM(123), SITE(113679)); Value L3_75856 = get(t171034, NM(171), SITE(113680)); Value wall4_75857 = ({ const Value t171035[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_75853, undefined, t171035, uint32_t(1)); }); double C5_75858 = 420.0; double u_75859 = (Jmod(num(add(time_75855, Value(Jmod(num(get(i_75850, NM(106), SITE(113681))), C5_75858)))), C5_75858) / C5_75858); double h4_75860 = (Jmin(1.0, (u_75859 * 1.15)) * 6.4);
for (Walk t171036(listed({Value((-34.0)), Value((-18.0))})); t171036.next();) { Value x_75868 = t171036.now();
{
(void)f12532(x_75868, 7.0, 9.0, c2_75854, P14_75852, wall4_75857, mat5_75853);
(void)({ const Value t171037 = P14_75852; ({ const Value t171038[] = {listed({listed({Value((num(x_75868) - 1.3)), Value(0.0)}), listed({Value((num(x_75868) - 1.3)), Value(2.4), x_75868, Value(2.5)}), listed({add(x_75868, Value(1.3)), Value(2.4), add(x_75868, Value(1.3)), Value(0.0)})}), ({ const Value t171039 = K_75849; ({ const Value t171040[] = {({ const Value t171041 = K_75849; ({ const Value t171042[] = {({ const Value t171043 = mat5_75853; ({ const Value t171044[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t171043, NM(1630), SITE(113682), t171044, uint32_t(1)); }); }), G.WARM18_2680, Value((0.8 * num(get(L3_75856, NM(203), SITE(113683)))))}; invoke(t171041, NM(234), SITE(113684), t171042, uint32_t(3)); }); })}; invoke(t171039, NM(233), SITE(113685), t171040, uint32_t(1)); }); })}; invoke(t171037, NM(481), SITE(113686), t171038, uint32_t(2)); }); });
if (less(get(L3_75856, NM(203), SITE(113687)), Value(0.02), 1)) {
(void)({ const Value t171045[] = {K_75849, ({ const Value t171046 = P14_75852; ({ const Value t171047[] = {x_75868}; invoke(t171046, NM(83), SITE(113688), t171047, uint32_t(1)); }); }), ({ const Value t171048 = P14_75852; ({ const Value t171049[] = {Value(1.4)}; invoke(t171048, NM(241), SITE(113689), t171049, uint32_t(1)); }); }), Value((5.0 * num(get(P14_75852, NM(235), SITE(113690))))), G.WARM18_2680, Value((0.5 * num(get(L3_75856, NM(203), SITE(113691)))))}; call(G.glow2_2239, undefined, t171045, uint32_t(6)); });
}
}
}
(void)f12532(Value(6.0), 8.0, h4_75860, c2_75854, P14_75852, wall4_75857, mat5_75853);
double X_75862 = (6.0 + ((7.0 * std::sin((num(time_75855) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_75860 / 7.6), 2.0))))));
(void)({ const Value t171050 = P14_75852; ({ const Value t171051[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t171052[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_75853, undefined, t171052, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75852, NM(235), SITE(113692))))))}; invoke(t171050, NM(246), SITE(113693), t171051, uint32_t(3)); }); });
(void)({ const Value t171053 = P14_75852; ({ const Value t171054[] = {({ const Value t171055 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t171056[] = {Value(function(w12534, "", 1, {}, 2))}; invoke(t171055, NM(16), SITE(113694), t171056, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t171053, NM(246), SITE(113695), t171054, uint32_t(3)); }); });
(void)({ const Value t171057 = P14_75852; ({ const Value t171058[] = {Value((X_75862 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t171059[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_75853, undefined, t171059, uint32_t(1)); })}; invoke(t171057, NM(82), SITE(113696), t171058, uint32_t(5)); }); });
(void)({ const Value t171060 = P14_75852; ({ const Value t171061[] = {listed({listed({listed({Value(X_75862), Value(9.4)}), listed({Value(X_75862), Value((h4_75860 + 0.3))})})}), ({ const Value t171062[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_75853, undefined, t171062, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_75852, NM(235), SITE(113697))))))}; invoke(t171060, NM(246), SITE(113698), t171061, uint32_t(3)); }); });
(void)({ const Value t171065 = ({ const Value t171063 = K_75849; ({ const Value t171064[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t171063, NM(233), SITE(113699), t171064, uint32_t(1)); }); }); set(c2_75854, NM(25), t171065, SITE(113700)); t171065; });
(void)({ const Value t171066 = c2_75854; ({ const Value t171067[] = {Value((num(({ const Value t171068 = P14_75852; ({ const Value t171069[] = {Value(X_75862)}; invoke(t171068, NM(83), SITE(113701), t171069, uint32_t(1)); }); })) - 1.4)), ({ const Value t171070 = P14_75852; ({ const Value t171071[] = {Value((h4_75860 + 0.3))}; invoke(t171070, NM(241), SITE(113702), t171071, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t171066, NM(44), SITE(113703), t171067, uint32_t(4)); }); });
(void)({ const Value t171072[] = {K_75849, ({ const Value t171073 = P14_75852; ({ const Value t171074[] = {Value(X_75862)}; invoke(t171073, NM(83), SITE(113704), t171074, uint32_t(1)); }); }), ({ const Value t171075 = P14_75852; ({ const Value t171076[] = {Value(h4_75860)}; invoke(t171075, NM(241), SITE(113705), t171076, uint32_t(1)); }); }), Value((2.2 * num(get(P14_75852, NM(235), SITE(113706))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2239, undefined, t171072, uint32_t(6)); });
(void)({ const Value t171077 = P14_75852; ({ const Value t171078[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t171079[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_75853, undefined, t171079, uint32_t(1)); })}; invoke(t171077, NM(481), SITE(113707), t171078, uint32_t(2)); }); });
(void)({ const Value t171080[] = {K_75849, P14_75852, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2915, undefined, t171080, uint32_t(6)); });
(void)({ const Value t171081[] = {K_75849, add(get(i_75850, NM(77), SITE(113708)), Value(21.0)), Value((num(get(i_75850, NM(108), SITE(113709))) - 3.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), element(G.HUE2_2906, 2.0)})}; call(G.standing_2843, undefined, t171081, uint32_t(4)); });
return undefined;
}
// matOf 93001
Value w12604(const Call& c) { (void)c;     Value K_76298 = c[0]; Value T4_76299 = c[1]; 
Value f3_76300 = Value(function(w12605, "f3", 1, {T4_76299}, 2));
(void)({ const Value t172394 = Value(function(w12606, "", 1, {K_76298}, 2)); set(f3_76300, NM(1630), t172394, SITE(114484)); t172394; });
return f3_76300;
}
// office 95368
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value l_77347 = restArgs(c, 0); 
return ({ Arr* t174540 = array(3); t174540->push(TX(8560)); t174540->push(G.office__6486); spread(t174540, l_77347); const Value t174540r = call(G.whole_3020, undefined, t174540->a, uint32_t(t174540->n)); keep(t174540); t174540r; });
}
// townhouse2 95521
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value l_77402 = restArgs(c, 0); 
return ({ Arr* t174587 = array(3); t174587->push(TX(8562)); t174587->push(G.townhouse__6490); spread(t174587, l_77402); const Value t174587r = call(G.whole_3020, undefined, t174587->a, uint32_t(t174587->n)); keep(t174587); t174587r; });
}
// waterfall 97293
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K_77820 = c[0]; Value i_77821 = c[1]; Value T4_77822 = c[2]; 
Value P14_77823 = ({ const Value t175564[] = {K_77820, T4_77822}; call(G.at6_3069, undefined, t175564, uint32_t(2)); }); const Value t175565 = K_77820; needObject(t175565); Value c2_77824 = get(t175565, NM(128), SITE(116145)); Value L3_77825 = get(t175565, NM(171), SITE(116146)); Value q2_77826 = get(T4_77822, NM(240), SITE(116147)); double H6_77827 = (34.0 + (26.0 * num(({ const Value t175566 = T4_77822; ({ const Value t175567[] = {Value(1.0)}; invoke(t175566, NM(126), SITE(116148), t175567, uint32_t(1)); }); })))); double W8_77828 = (5.0 + (4.0 * num(({ const Value t175568 = T4_77822; ({ const Value t175569[] = {Value(2.0)}; invoke(t175568, NM(126), SITE(116149), t175569, uint32_t(1)); }); })))); Value white2_77829 = ({ const Value t175570 = K_77820; ({ const Value t175571[] = {({ const Value t175572 = K_77820; ({ const Value t175573[] = {get(i_77821, NM(108), SITE(116150)), ({ const Value t175574 = get(K_77820, NM(171), SITE(116151)); ({ const Value t175575[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t175574, NM(267), SITE(116152), t175575, uint32_t(1)); }); })}; invoke(t175572, NM(284), SITE(116153), t175573, uint32_t(2)); }); }), Value(0.92)}; invoke(t175570, NM(233), SITE(116154), t175571, uint32_t(2)); }); });
(void)({ const Value t175576 = P14_77823; ({ const Value t175577[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_77827 * 0.3)), Value((-40.0)), Value((H6_77827 * 0.62))}), listed({Value((-20.0)), Value((H6_77827 * 1.16)), Value((-4.0)), Value((H6_77827 * 1.12))}), listed({Value(16.0), Value((H6_77827 * 1.2)), Value(40.0), Value((H6_77827 * 0.6))}), listed({Value(54.0), Value((H6_77827 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t175578[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_77826, undefined, t175578, uint32_t(1)); })}; invoke(t175576, NM(481), SITE(116155), t175577, uint32_t(2)); }); });
{ double e_77831 = 0.0;
for (; (e_77831 < 26.0); (e_77831 = (e_77831 + 1.0))) {
{
double x_77832 = ((-66.0) + (e_77831 * 5.3));
if ((std::fabs(x_77832) > 17.0)) {
(void)({ const Value t175580[] = {K_77820, P14_77823, Value(x_77832), Value((10.0 + (7.0 * num(({ const Value t175581 = T4_77822; ({ const Value t175582[] = {Value((60.0 + e_77831))}; invoke(t175581, NM(126), SITE(116156), t175582, uint32_t(1)); }); }))))), (truthy(Jmod(e_77831, 3.0)) ? TX(2330) : TX(8544)), ({ const Value t175583[] = {({ Value t175584 = get(i_77821, NM(106), SITE(116157)); add(t175584, Value(e_77831)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175583, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_77827 * 1.02) * std::exp((-Jpow((x_77832 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t175585 = T4_77822; ({ const Value t175586[] = {Value((90.0 + e_77831))}; invoke(t175585, NM(126), SITE(116158), t175586, uint32_t(1)); }); }))))))}; call(G.grow2_3003, undefined, t175580, uint32_t(8)); });
}
}
} }
(void)({ const Value t175587 = P14_77823; ({ const Value t175588[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_77827 * 0.4))}), listed({Value((-12.0)), Value((H6_77827 * 0.8))}), listed({Value((-6.0)), Value((H6_77827 + 3.0))}), listed({Value(7.0), Value((H6_77827 + 4.0))}), listed({Value(14.0), Value((H6_77827 * 0.82))}), listed({Value(17.0), Value((H6_77827 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t175589[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_77826, undefined, t175589, uint32_t(1)); })}; invoke(t175587, NM(245), SITE(116159), t175588, uint32_t(2)); }); });
(void)({ const Value t175590 = P14_77823; ({ const Value t175591[] = {listed({listed({listed({Value((-12.0)), Value((H6_77827 * 0.7))}), listed({Value((-9.0)), Value((H6_77827 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_77827 * 0.74))}), listed({Value(10.0), Value((H6_77827 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_77827 * 0.4))}), listed({Value((-12.0)), Value((H6_77827 * 0.2))})})}), ({ const Value t175592[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_77826, undefined, t175592, uint32_t(1)); }), Value(1.0)}; invoke(t175590, NM(246), SITE(116160), t175591, uint32_t(3)); }); });
(void)({ const Value t175593 = P14_77823; ({ const Value t175594[] = {listed({listed({Value(((-W8_77828) / 2.0)), Value(H6_77827)}), listed({Value((W8_77828 / 2.0)), Value(H6_77827)}), listed({Value((W8_77828 * 0.62)), Value((H6_77827 * 0.5))}), listed({Value((W8_77828 * 0.8)), Value(0.0)}), listed({Value(((-W8_77828) * 0.8)), Value(0.0)}), listed({Value(((-W8_77828) * 0.56)), Value((H6_77827 * 0.5))})}), white2_77829, Value(false)}; invoke(t175593, NM(245), SITE(116161), t175594, uint32_t(3)); }); });
Value l_77830 = Value(array());
{ double e_77833 = 0.0;
for (; (e_77833 < 16.0); (e_77833 = (e_77833 + 1.0))) {
{
Value u_77834 = ({ Value t175596 = get(K_77820, NM(123), SITE(116162)); double t175597 = e_77833; f58(t175596, 0.5, t175597, Value(16.0), get(i_77821, NM(106), SITE(116163))); }); double x_77835 = (((num(({ const Value t175598 = T4_77822; ({ const Value t175599[] = {Value((20.0 + e_77833))}; invoke(t175598, NM(126), SITE(116164), t175599, uint32_t(1)); }); })) - 0.5) * W8_77828) * 1.1);
(void)({ const Value t175600 = l_77830; ({ const Value t175601[] = {listed({listed({Value(x_77835), Value((H6_77827 * (1.0 - num(u_77834))))}), listed({Value((x_77835 * 1.05)), Value(Jmax(0.0, ((H6_77827 * (1.0 - num(u_77834))) - 4.0)))})})}; invoke(t175600, NM(2), SITE(116165), t175601, uint32_t(1)); }); });
}
} }
(void)({ const Value t175602 = P14_77823; ({ const Value t175603[] = {l_77830, ({ const Value t175604 = K_77820; ({ const Value t175605[] = {({ const Value t175606 = K_77820; ({ const Value t175607[] = {get(i_77821, NM(108), SITE(116166)), ({ const Value t175608 = get(K_77820, NM(171), SITE(116167)); ({ const Value t175609[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t175608, NM(267), SITE(116168), t175609, uint32_t(1)); }); })}; invoke(t175606, NM(284), SITE(116169), t175607, uint32_t(2)); }); }), Value(0.7)}; invoke(t175604, NM(233), SITE(116170), t175605, uint32_t(2)); }); }), Value(1.0)}; invoke(t175602, NM(246), SITE(116171), t175603, uint32_t(3)); }); });
(void)({ const Value t175610[] = {K_77820, P14_77823, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_77821, NM(106), SITE(116172))}; call(G.steam_3011, undefined, t175610, uint32_t(8)); });
{ double e_77836 = 0.0;
for (; (e_77836 < 10.0); (e_77836 = (e_77836 + 1.0))) {
{
double x_77837 = ((e_77836 < 5.0) ? ((-26.0) + (e_77836 * 4.0)) : (10.0 + ((e_77836 - 5.0) * 4.0)));
(void)({ const Value t175612[] = {K_77820, P14_77823, Value(x_77837), Value((8.0 + (6.0 * num(({ const Value t175613 = T4_77822; ({ const Value t175614[] = {Value((40.0 + e_77836))}; invoke(t175613, NM(126), SITE(116173), t175614, uint32_t(1)); }); }))))), (truthy(Jmod(e_77836, 3.0)) ? TX(2330) : TX(2293)), ({ const Value t175615[] = {({ Value t175616 = get(i_77821, NM(106), SITE(116174)); add(t175616, Value(e_77836)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175615, uint32_t(2)); }), null, Value((H6_77827 * (0.1 + (0.72 * ((e_77836 < 5.0) ? (e_77836 / 5.0) : (1.0 - ((e_77836 - 5.0) / 5.0)))))))}; call(G.grow2_3003, undefined, t175612, uint32_t(8)); });
}
} }
if (less(({ const Value t175617 = T4_77822; ({ const Value t175618[] = {Value(5.0)}; invoke(t175617, NM(126), SITE(116175), t175618, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t175619[] = {K_77820, P14_77823, Value(((-W8_77828) - 6.0)), Value(4.0), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t175619, uint32_t(6)); });
}
}
return undefined;
}
// teafactory 97407
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_77902 = c[0]; Value i_77903 = c[1]; Value T4_77904 = c[2]; 
Value P14_77905 = ({ const Value t175806[] = {K_77902, T4_77904}; call(G.at6_3069, undefined, t175806, uint32_t(2)); }); Value f3_77906 = ({ const Value t175807[] = {K_77902}; call(G.near6_2235, undefined, t175807, uint32_t(1)); }); Value s2_77907 = get(i_77903, NM(106), SITE(116263));
(void)({ const Value t175808 = P14_77905; ({ const Value t175809[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t175810[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_77906, undefined, t175810, uint32_t(1)); })}; invoke(t175808, NM(82), SITE(116264), t175809, uint32_t(5)); }); });
(void)({ const Value t175811 = P14_77905; ({ const Value t175812[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t175813[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_77906, undefined, t175813, uint32_t(1)); })}; invoke(t175811, NM(245), SITE(116265), t175812, uint32_t(2)); }); });
(void)({ const Value t175814 = P14_77905; ({ const Value t175815[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t175816[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_77906, undefined, t175816, uint32_t(1)); })}; invoke(t175814, NM(82), SITE(116266), t175815, uint32_t(5)); }); });
(void)({ const Value t175817 = P14_77905; ({ const Value t175818[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t175819[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_77906, undefined, t175819, uint32_t(1)); })}; invoke(t175817, NM(82), SITE(116267), t175818, uint32_t(5)); }); });
(void)({ const Value t175820 = P14_77905; ({ const Value t175821[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t175822[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_77906, undefined, t175822, uint32_t(1)); })}; invoke(t175820, NM(82), SITE(116268), t175821, uint32_t(5)); }); });
(void)({ const Value t175823 = P14_77905; ({ const Value t175824[] = {TX(8584), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t175825[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_77906, undefined, t175825, uint32_t(1)); })}; invoke(t175823, NM(37), SITE(116269), t175824, uint32_t(5)); }); });
if (truthy(({ const Value t175831 = ({ const Value t175826 = G.WHEN_2955; ({ const Value t175827[] = {({ const Value t175828[] = {K_77902}; call(G.dayOf2_2950, undefined, t175828, uint32_t(1)); })}; invoke(t175826, NM(1656), SITE(116270), t175827, uint32_t(1)); }); }); truthy(t175831) ? t175831 : Value((less(({ const Value t175829[] = {K_77902}; call(G.dayOf2_2950, undefined, t175829, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t175830[] = {K_77902}; call(G.dayOf2_2950, undefined, t175830, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t175832[] = {K_77902, P14_77905, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_77907}; call(G.steam_3011, undefined, t175832, uint32_t(8)); });
}
(void)({ const Value t175833[] = {K_77902, add(get(i_77903, NM(77), SITE(116271)), Value(11.0)), Value((num(get(i_77903, NM(108), SITE(116272))) - 3.0)), TX(2346), Value((-1.0)), s2_77907}; call(G.park3_3072, undefined, t175833, uint32_t(6)); });
(void)({ const Value t175834[] = {K_77902, P14_77905, listed({listed({Value(17.0), Value(6.0), TX(2356)}), listed({Value((-17.0)), Value(8.0), TX(2313)})}), s2_77907}; call(G.trees_3074, undefined, t175834, uint32_t(4)); });
return undefined;
}
// function 97634
Value w12899(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_78061 = c.fn->held_()[0]; const double R3_78062 = num(c.fn->held_()[1]);  Value __78063 = c[0]; Value e_78064 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_78061, Value(((num(e_78064) * G.TAU53_2941) / 10.0))))) * R3_78062) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_78061, Value(((num(e_78064) * G.TAU53_2941) / 10.0))))) * R3_78062) * 1.08)))})});
}
// neon 98204
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value t_78424 = c[0]; 
return Value(Jmin(1.0, ({ double t177248 = (0.1 + (0.5 * num(({ const Value t177246[] = {t_78424, Value(13.0), Value(3.0)}; call(G.bump_3125, undefined, t177246, uint32_t(3)); })))); (t177248 + (0.95 * num(({ const Value t177247[] = {t_78424, Value(20.5), Value(2.6)}; call(G.bump_3125, undefined, t177247, uint32_t(3)); })))); })));
}
// salarymen 98592
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value K_78691 = c[0]; Value q2_78692 = c[1]; Value T4_78693 = c[2]; 
bool eve6_78694 = less(({ const Value t178093[] = {K_78691}; call(G.hourOf_2951, undefined, t178093, uint32_t(1)); }), Value(18.0), 1); double n3_78695 = 3.0;
{ double j_78696 = 0.0;
for (; (j_78696 < n3_78695); (j_78696 = (j_78696 + 1.0))) {
{
double s2_78697 = ({ double t178095 = (num(get(q2_78692, NM(110), SITE(117499))) * 5.0); (t178095 + j_78696); }); double dir_78698 = (less(({ const Value t178096 = T4_78693; ({ const Value t178097[] = {Value(1.0)}; invoke(t178096, NM(126), SITE(117500), t178097, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178102 = listOf(({ const Value t178098[] = {get(K_78691, NM(123), SITE(117501)), Value((eve6_78694 ? 1.0 : 1.5)), Value(50.0), Value(({ double t178101 = (num(({ const Value t178099 = T4_78693; ({ const Value t178100[] = {Value(2.0)}; invoke(t178099, NM(126), SITE(117502), t178100, uint32_t(1)); }); })) * 50.0); (t178101 + (j_78696 * (eve6_78694 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3013, undefined, t178098, uint32_t(5)); })); Value u_78699 = element(t178102, 0.0); Value a2_78700 = element(t178102, 1.0); Value g_78701 = get(get(K_78691, NM(128), SITE(117503)), NM(45), SITE(117504));
if (less(a2_78700, Value(0.02), 0)) {
continue;
}
(void)({ Value t178104 = get(K_78691, NM(128), SITE(117505)); ({ const double t178103 = (num(g_78701) * num(a2_78700)); set(t178104, NM(45), Value(t178103), SITE(117506)); t178103; }); });
Value X_78702 = ({ Value t178105 = get(q2_78692, NM(77), SITE(117507)); add(t178105, Value((dir_78698 * num(u_78699)))); });
(void)({ const Value t178106 = K_78691; ({ const Value t178107[] = {X_78702, ({ Value t178108 = get(q2_78692, NM(108), SITE(117508)); add(t178108, Value((0.2 * j_78696))); }), ({ Obj* t178109 = object(5); copyInto(t178109, ({ const Value t178110 = K_78691; ({ const Value t178111[] = {Value(s2_78697)}; invoke(t178110, NM(353), SITE(117509), t178111, uint32_t(1)); }); })); t178109->put(NM(130), ({ Value t178112 = listed({TX(8648), TX(8649), TX(8650)}); element(t178112, j_78696); })); t178109->put(NM(131), ({ Value t178113 = listed({TX(8648), TX(8649), TX(8650)}); element(t178113, j_78696); })); t178109->put(NM(114), Value(dir_78698)); t178109->put(NM(111), ({ Value t178115 = ({ const Value t178114[] = {u_78699}; call(G.step3_3113, undefined, t178114, uint32_t(1)); }); add(t178115, Value(j_78696)); })); Value{t178109}; })}; invoke(t178106, NM(125), SITE(117510), t178107, uint32_t(3)); }); });
Value P14_78703 = ({ const Value t178116[] = {K_78691, ({ const Value t178117 = K_78691; ({ const Value t178118[] = {X_78702, get(q2_78692, NM(108), SITE(117511))}; invoke(t178117, NM(296), SITE(117512), t178118, uint32_t(2)); }); }), ({ const Value t178119 = K_78691; ({ const Value t178120[] = {({ const Value t178121 = get(K_78691, NM(119), SITE(117513)); ({ const Value t178122[] = {X_78702}; invoke(t178121, NM(40), SITE(117514), t178122, uint32_t(1)); }); }), get(q2_78692, NM(108), SITE(117515))}; invoke(t178119, NM(297), SITE(117516), t178120, uint32_t(2)); }); }), get(T4_78693, NM(235), SITE(117517)), null, Value(dir_78698)}; call(G.pen6_2953, undefined, t178116, uint32_t(6)); });
(void)({ const Value t178123 = P14_78703; ({ const Value t178124[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t178126 = ({ const Value t178125[] = {K_78691}; call(G.near6_2235, undefined, t178125, uint32_t(1)); }); ({ const Value t178127[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t178126, undefined, t178127, uint32_t(1)); }); }), Value(false)}; invoke(t178123, NM(82), SITE(117518), t178124, uint32_t(6)); }); });
(void)({ const Value t178128 = g_78701; set(get(K_78691, NM(128), SITE(117519)), NM(45), t178128, SITE(117520)); t178128; });
}
} }
return undefined;
}
// drummers 98837
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K_78867 = c[0]; Value q2_78868 = c[1]; Value T4_78869 = c[2]; 
Value f3_78870 = ({ const Value t178694[] = {K_78867}; call(G.near6_2235, undefined, t178694, uint32_t(1)); }); Value P14_78871 = ({ const Value t178695[] = {K_78867, T4_78869}; call(G.at7_3108, undefined, t178695, uint32_t(2)); });
(void)({ const Value t178696 = T4_78869; ({ const Value t178697[] = {get(T4_78869, NM(7), SITE(117870)), get(T4_78869, NM(8), SITE(117871)), Value(4.0)}; invoke(t178696, NM(315), SITE(117872), t178697, uint32_t(3)); }); });
{ double e_78872 = 0.0;
for (; (e_78872 < 3.0); (e_78872 = (e_78872 + 1.0))) {
{
double a2_78873 = ((e_78872 - 1.0) * 2.6); bool big3_78874 = (e_78872 == 1.0); double r_78875 = (big3_78874 ? 0.75 : 0.5); double hit2_78876 = Jpow(Jmax(0.0, std::sin(({ double t178699 = (num(get(K_78867, NM(123), SITE(117873))) * 8.4); (t178699 + (e_78872 * 2.1)); }))), 6.0);
(void)({ const Value t178700 = P14_78871; ({ const Value t178701[] = {listed({listed({listed({Value((a2_78873 - 0.5)), Value(0.0)}), listed({Value(a2_78873), Value((r_78875 + 0.5))})}), listed({listed({Value((a2_78873 + 0.5)), Value(0.0)}), listed({Value(a2_78873), Value((r_78875 + 0.5))})})}), ({ const Value t178702[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_78870, undefined, t178702, uint32_t(1)); }), Value(1.6)}; invoke(t178700, NM(246), SITE(117874), t178701, uint32_t(3)); }); });
(void)({ const Value t178703 = P14_78871; ({ const Value t178704[] = {Value(a2_78873), Value((r_78875 + 0.6)), Value(r_78875), ({ const Value t178705[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_78870, undefined, t178705, uint32_t(1)); })}; invoke(t178703, NM(231), SITE(117875), t178704, uint32_t(4)); }); });
(void)({ const Value t178706 = P14_78871; ({ const Value t178707[] = {Value(a2_78873), Value((r_78875 + 0.6)), Value((r_78875 * 0.86)), ({ const Value t178708[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_78870, undefined, t178708, uint32_t(1)); }), Value(false)}; invoke(t178706, NM(231), SITE(117876), t178707, uint32_t(5)); }); });
(void)({ const Value t178709 = K_78867; ({ const Value t178710[] = {Value(((num(add(get(q2_78868, NM(77), SITE(117877)), Value(a2_78873))) - r_78875) - 0.5)), get(q2_78868, NM(108), SITE(117878)), ({ Obj* t178711 = object(5); copyInto(t178711, ({ const Value t178712 = K_78867; ({ const Value t178713[] = {({ Value t178714 = get(q2_78868, NM(110), SITE(117879)); add(t178714, Value(e_78872)); })}; invoke(t178712, NM(353), SITE(117880), t178713, uint32_t(1)); }); })); t178711->put(NM(130), TX(8641)); t178711->put(NM(131), TX(80)); t178711->put(NM(114), Value(1.0)); t178711->put(NM(113), TX(657)); Value{t178711}; })}; invoke(t178709, NM(125), SITE(117881), t178710, uint32_t(3)); }); });
(void)({ const Value t178715 = P14_78871; ({ const Value t178716[] = {listed({listed({listed({Value(((a2_78873 - r_78875) - 0.1)), Value(1.2)}), listed({Value((a2_78873 - 0.2)), Value(((r_78875 + 0.75) + (0.5 * (1.0 - hit2_78876))))})})}), ({ const Value t178717[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_78870, undefined, t178717, uint32_t(1)); }), Value(1.4)}; invoke(t178715, NM(246), SITE(117882), t178716, uint32_t(3)); }); });
}
} }
(void)({ const Value t178718[] = {K_78867, add(get(q2_78868, NM(77), SITE(117883)), Value(6.0)), get(q2_78868, NM(108), SITE(117884)), Value(5.0), get(q2_78868, NM(110), SITE(117885)), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; call(G.crowd_3071, undefined, t178718, uint32_t(7)); });
return undefined;
}
// function 98981
Value w13039(const Call& c) { (void)c;   const Value P14_78974 = c.fn->held_()[0]; const Value W8_78976 = c.fn->held_()[1]; const Value f3_78975 = c.fn->held_()[2];  const Value t179003 = listOf(c[0]); Value t_78982 = element(t179003, 0.0); Value e_78983 = element(t179003, 1.0); 
(void)({ const Value t179004 = P14_78974; ({ const Value t179005[] = {Value(((-1.2) + (num(e_78983) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_78976}; invoke(t179004, NM(82), SITE(118040), t179005, uint32_t(5)); }); });
(void)({ const Value t179006 = P14_78974; ({ const Value t179007[] = {t_78982, Value(((-0.84) + (num(e_78983) * 0.86))), Value(3.08), Value(0.5), ({ const Value t179008[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_78975, undefined, t179008, uint32_t(1)); })}; invoke(t179006, NM(37), SITE(118041), t179007, uint32_t(5)); }); });
return undefined;
}
// N34 99609
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79262 = c[0]; Value k_79263 = c[1]; Value X_79264 = c[2]; Value a2_79265 = c[3]; Value b_79266 = c[4]; Value c2_79267 = c[5]; 
return Value(({ double t179699 = ({ double t179697 = (num(({ const Value t179695[] = {sd_79262, k_79263, Value((num(X_79264) / num(a2_79265)))}; call(G.noise_225, undefined, t179695, uint32_t(3)); })) * 0.6); (t179697 + (num(({ const Value t179696[] = {sd_79262, add(k_79263, Value(40.0)), Value((num(X_79264) / num(b_79266)))}; call(G.noise_225, undefined, t179696, uint32_t(3)); })) * 0.27)); }); (t179699 + (num(({ const Value t179698[] = {sd_79262, add(k_79263, Value(80.0)), Value((num(X_79264) / num(c2_79267)))}; call(G.noise_225, undefined, t179698, uint32_t(3)); })) * 0.13)); }));
}
// species 99750
Value w13121(const Call& c) { (void)c;     Value r_79374 = c[0]; 
return (less(r_79374, Value(0.3), 0) ? listed({TX(2330), Value(9.0), Value(17.0)}) : (less(r_79374, Value(0.5), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : (less(r_79374, Value(0.66), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : (less(r_79374, Value(0.84), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(8545), Value(7.0), Value(11.0)})))));
}
// near10 102280
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value w_80096 = c[0]; Value X_80097 = c[1]; 
if (truthy(get(w_80096, NM(92), SITE(119255)))) {
return G.NONE4_3272;
}
Value m3_80098 = ({ const Value t180889 = G.M5_3273; ({ const Value t180890[] = {w_80096}; invoke(t180889, NM(176), SITE(119256), t180890, uint32_t(1)); }); });
if (!truthy(m3_80098)) {
(void)({ const Value t180891 = G.M5_3273; ({ const Value t180892[] = {w_80096, (m3_80098 = construct(global(NM(396), SITE(119257)), nullptr, uint32_t(0)))}; invoke(t180891, NM(179), SITE(119258), t180892, uint32_t(2)); }); });
}
double k_80099 = std::floor((num(X_80097) / G.CELL11_3270));
Value l_80100 = ({ const Value t180893 = m3_80098; ({ const Value t180894[] = {Value(k_80099)}; invoke(t180893, NM(176), SITE(119259), t180894, uint32_t(1)); }); });
if (!truthy(l_80100)) {
{
if (less(get(m3_80098, NM(177), SITE(119260)), Value(400.0), 1)) {
(void)({ const Value t180895 = m3_80098; invoke(t180895, NM(178), SITE(119261), nullptr, uint32_t(0)); });
}
(void)({ const Value t180896 = m3_80098; ({ const Value t180897[] = {Value(k_80099), (l_80100 = ({ const Value t180898 = w_80096; ({ const Value t180899[] = {Value(({ double t180900 = (k_80099 * G.CELL11_3270); (t180900 - G.REACH6_3271); })), Value(({ double t180901 = ((k_80099 + 1.0) * G.CELL11_3270); (t180901 + G.REACH6_3271); })), TX(56)}; invoke(t180898, NM(74), SITE(119262), t180899, uint32_t(3)); }); }))}; invoke(t180896, NM(179), SITE(119263), t180897, uint32_t(2)); }); });
}
}
return l_80100;
}
// hut 103149
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80472 = c[0]; Value d_80473 = c[1]; Value w_80474 = c[2]; Value h4_80475 = c[3]; Value c2_80476 = c[4]; Value trim_80477 = c[5]; Value t181529 = c[6]; if (t181529.undef()) t181529 = Value(object()); const Value t181530 = t181529; needObject(t181530); Value t181531 = get(t181530, NM(127), SITE(119585)); if (t181531.undef()) t181531 = Value(5.0); Value deep4_80478 = t181531; Value t181532 = get(t181530, NM(861), SITE(119586)); if (t181532.undef()) t181532 = Value(0.24); Value door4_80479 = t181532; Value t181533 = get(t181530, NM(1559), SITE(119587)); if (t181533.undef()) t181533 = Value(0.0); Value porch_80480 = t181533; Value t181534 = get(t181530, NM(48), SITE(119588)); if (t181534.undef()) t181534 = Value(0.0); Value line8_80481 = t181534; Value t181535 = get(t181530, NM(518), SITE(119589)); if (t181535.undef()) t181535 = Value(0.0); Value tank3_80482 = t181535; 
(void)({ const Value t181536 = self; ({ const Value t181537[] = {add(X_80472, Value((num(w_80474) / 2.0))), d_80473}; invoke(t181536, NM(53), SITE(119590), t181537, uint32_t(2)); }); });
Value D9_80483 = add(d_80473, deep4_80478);
(void)({ const Value t181538 = self; ({ const Value t181539[] = {X_80472, add(X_80472, w_80474), d_80473, D9_80483, Value(0.0), h4_80475, c2_80476}; invoke(t181538, NM(82), SITE(119591), t181539, uint32_t(7)); }); });
(void)({ const Value t181540 = self; ({ const Value t181541[] = {X_80472, add(X_80472, w_80474), Value(0.0), Value(0.72), Value((num(d_80473) - 0.02)), ({ const Value t181542[] = {trim_80477, Value(0.82)}; call(G.dim6_3304, undefined, t181542, uint32_t(2)); })}; invoke(t181540, NM(341), SITE(119592), t181541, uint32_t(6)); }); });
(void)({ const Value t181543 = self; ({ const Value t181544[] = {Value((num(X_80472) - 0.02)), d_80473, D9_80483, Value(0.0), Value(0.72), ({ const Value t181545[] = {trim_80477, Value(0.68)}; call(G.dim6_3304, undefined, t181545, uint32_t(2)); })}; invoke(t181543, NM(84), SITE(119593), t181544, uint32_t(6)); }); });
Value q2_80484 = add(X_80472, Value((num(w_80474) * num(door4_80479))));
(void)({ const Value t181546 = self; ({ const Value t181547[] = {Value((num(q2_80484) - 0.5)), add(q2_80484, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_80473) - 0.04)), ({ const Value t181548[] = {trim_80477, Value(1.1)}; call(G.dim6_3304, undefined, t181548, uint32_t(2)); })}; invoke(t181546, NM(341), SITE(119594), t181547, uint32_t(6)); }); });
(void)({ const Value t181549 = self; ({ const Value t181550[] = {Value((num(q2_80484) - 0.42)), add(q2_80484, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_80473) - 0.05)), ({ const Value t181551[] = {get(G.C2_3305, NM(621), SITE(119595)), Value(0.7)}; call(G.dim6_3304, undefined, t181551, uint32_t(2)); })}; invoke(t181549, NM(341), SITE(119596), t181550, uint32_t(6)); }); });
for (Walk t181552((less(w_80474, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t181552.next();) { Value u_80486 = t181552.now();
{
Value x_80487 = add(X_80472, Value((num(w_80474) * num(u_80486))));
(void)({ const Value t181553 = self; ({ const Value t181554[] = {Value((num(x_80487) - 0.52)), add(x_80487, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_80473) - 0.04)), ({ const Value t181555[] = {trim_80477, Value(1.1)}; call(G.dim6_3304, undefined, t181555, uint32_t(2)); })}; invoke(t181553, NM(341), SITE(119597), t181554, uint32_t(6)); }); });
(void)({ const Value t181556 = self; ({ const Value t181557[] = {Value((num(x_80487) - 0.42)), add(x_80487, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_80473) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t181556, NM(341), SITE(119598), t181557, uint32_t(6)); }); });
{ double i_80488 = 1.0;
for (; (i_80488 < 4.0); (i_80488 = (i_80488 + 1.0))) {
(void)({ const Value t181559 = self; ({ const Value t181560[] = {Value((({ double t181561 = (num(x_80487) - 0.42); (t181561 + (i_80488 * 0.21)); }) - 0.012)), Value((({ double t181562 = (num(x_80487) - 0.42); (t181562 + (i_80488 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_80473) - 0.06)), get(G.C2_3305, NM(1698), SITE(119599))}; invoke(t181559, NM(341), SITE(119600), t181560, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181563 = self; ({ const Value t181564[] = {Value((num(X_80472) - 0.03)), add(d_80473, Value((num(deep4_80478) * 0.4))), add(add(d_80473, Value((num(deep4_80478) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t181563, NM(84), SITE(119601), t181564, uint32_t(6)); }); });
double R3_80485 = 0.46;
(void)({ const Value t181565 = self; ({ const Value t181566[] = {X_80472, add(X_80472, w_80474), h4_80475, add(h4_80475, Value(R3_80485)), d_80473, ({ const Value t181567[] = {c2_80476, Value(0.98)}; call(G.dim6_3304, undefined, t181567, uint32_t(2)); })}; invoke(t181565, NM(341), SITE(119602), t181566, uint32_t(6)); }); });
(void)({ const Value t181568 = self; ({ const Value t181569[] = {X_80472, add(X_80472, w_80474), h4_80475, add(h4_80475, Value(R3_80485)), D9_80483, ({ const Value t181570[] = {c2_80476, Value(0.7)}; call(G.dim6_3304, undefined, t181570, uint32_t(2)); })}; invoke(t181568, NM(341), SITE(119603), t181569, uint32_t(6)); }); });
(void)({ const Value t181571 = self; ({ const Value t181572[] = {X_80472, d_80473, D9_80483, h4_80475, add(h4_80475, Value(R3_80485)), ({ const Value t181573[] = {c2_80476, Value(0.76)}; call(G.dim6_3304, undefined, t181573, uint32_t(2)); })}; invoke(t181571, NM(84), SITE(119604), t181572, uint32_t(6)); }); });
(void)({ const Value t181574 = self; ({ const Value t181575[] = {add(X_80472, w_80474), d_80473, D9_80483, h4_80475, add(h4_80475, Value(R3_80485)), ({ const Value t181576[] = {c2_80476, Value(0.82)}; call(G.dim6_3304, undefined, t181576, uint32_t(2)); })}; invoke(t181574, NM(84), SITE(119605), t181575, uint32_t(6)); }); });
(void)({ const Value t181577 = self; ({ const Value t181578[] = {Value((num(X_80472) - 0.04)), add(add(X_80472, w_80474), Value(0.04)), Value((num(h4_80475) - 0.1)), add(h4_80475, Value(0.02)), Value((num(d_80473) - 0.05)), ({ const Value t181579[] = {trim_80477, Value(0.95)}; call(G.dim6_3304, undefined, t181579, uint32_t(2)); })}; invoke(t181577, NM(341), SITE(119606), t181578, uint32_t(6)); }); });
{
Value x_80489 = add(X_80472, Value((num(w_80474) * 0.38))); double y_80490 = ((2.42 < (num(h4_80475) - 0.3)) ? 2.42 : 1.6);
{ double i_80491 = 0.0;
for (; (i_80491 < 5.0); (i_80491 = (i_80491 + 1.0))) {
{
double a2_80492 = (i_80491 * 1.2566);
(void)({ const Value t181581 = self; ({ const Value t181582[] = {add(x_80489, Value((std::cos(a2_80492) * 0.17))), Value((y_80490 + (std::sin(a2_80492) * 0.17))), Value(0.1), Value((num(d_80473) - 0.03)), ({ const Value t181583[] = {trim_80477, Value(1.15)}; call(G.dim6_3304, undefined, t181583, uint32_t(2)); })}; invoke(t181581, NM(231), SITE(119607), t181582, uint32_t(5)); }); });
}
} }
(void)({ const Value t181584 = self; ({ const Value t181585[] = {x_80489, Value(y_80490), Value(0.09), Value((num(d_80473) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t181584, NM(231), SITE(119608), t181585, uint32_t(5)); }); });
}
if (truthy(porch_80480)) {
{
for (Walk t181586(listed({Value(0.05), Value(0.5), Value(0.95)})); t181586.next();) { Value e_80493 = t181586.now();
(void)({ const Value t181587 = self; ({ const Value t181588[] = {add(X_80472, Value((num(w_80474) * num(e_80493)))), Value((num(d_80473) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t181589[] = {get(G.C2_3305, NM(621), SITE(119609)), Value(0.9)}; call(G.dim6_3304, undefined, t181589, uint32_t(2)); })}; invoke(t181587, NM(460), SITE(119610), t181588, uint32_t(6)); }); });
}
(void)({ const Value t181590 = self; ({ const Value t181591[] = {Value((num(X_80472) - 0.2)), add(add(X_80472, w_80474), Value(0.2)), Value((num(d_80473) - 2.2)), d_80473, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t181590, NM(418), SITE(119611), t181591, uint32_t(7)); }); });
{ double i_80494 = 0.0;
for (; ({ double t181593 = i_80494; (t181593 < (num(w_80474) / 0.5)); }); (i_80494 = (i_80494 + 1.0))) {
(void)({ const Value t181594 = self; ({ const Value t181595[] = {Value(({ double t181596 = (num(X_80472) - 0.15); (t181596 + (i_80494 * 0.5)); })), ({ Value t181597 = add(X_80472, Value(0.1)); add(t181597, Value((i_80494 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_80473) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t181594, NM(341), SITE(119612), t181595, uint32_t(6)); }); });
} }
(void)({ const Value t181598 = self; ({ const Value t181599[] = {add(X_80472, Value(0.2)), Value((num(add(X_80472, w_80474)) - 0.2)), Value((num(d_80473) - 1.6)), d_80473, Value(0.0), Value(0.3), ({ const Value t181600[] = {c2_80476, Value(0.8)}; call(G.dim6_3304, undefined, t181600, uint32_t(2)); })}; invoke(t181598, NM(82), SITE(119613), t181599, uint32_t(7)); }); });
}
}
if (truthy(tank3_80482)) {
{
(void)({ const Value t181601 = self; ({ const Value t181602[] = {Value((num(add(X_80472, w_80474)) - 1.5)), Value((num(add(X_80472, w_80474)) - 0.5)), add(d_80473, Value(2.0)), add(d_80473, Value(3.0)), h4_80475, add(h4_80475, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t181601, NM(82), SITE(119614), t181602, uint32_t(7)); }); });
}
}
if (truthy(line8_80481)) {
(void)({ const Value t181603 = self; ({ const Value t181604[] = {add(X_80472, Value(0.3)), Value((num(add(X_80472, w_80474)) - 1.9)), add(d_80473, Value(1.6)), add(h4_80475, Value(1.5)), h4_80475}; invoke(t181603, NM(3102), SITE(119615), t181604, uint32_t(5)); }); });
}
return undefined;
}
// function 105792
Value w13519(const Call& c) { (void)c;   const Value a2_81527 = c.fn->held_()[0]; const Value b_81528 = c.fn->held_()[1];  Value d_81537 = c[0]; 
return Value((({ Value t184293 = ({ Value t184292 = get(d_81537, NM(1058), SITE(121086)); add(t184292, get(d_81537, NM(90), SITE(121087))); }); less(t184293, Value((num(a2_81527) - 60.0)), 1); }) && ({ double t184295 = ({ Value t184294 = get(d_81537, NM(1058), SITE(121088)); (num(t184294) - num(get(d_81537, NM(90), SITE(121089)))); }); less(Value(t184295), add(b_81528, Value(60.0)), 0); })));
}
// closed 105798
Value w13521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81539 = c[0]; Value b_81540 = c[1]; 
return ({ const Value t184299 = ({ const Value t184298[] = {get(self, NM(4), SITE(121092)), a2_81539, b_81540}; call(G.locksNear_2646, undefined, t184298, uint32_t(3)); }); ({ const Value t184300[] = {Value(function(w13522, "", 1, {}, 2))}; invoke(t184299, NM(16), SITE(121093), t184300, uint32_t(1)); }); });
}
// function 105904
Value w13545(const Call& c) { (void)c;     Value p_81662 = c[0]; Value q2_81663 = c[1]; 
return Value((num(p_81662) - num(q2_81663)));
}
// function 105995
Value w13568(const Call& c) { (void)c;     Value f3_81761 = c[0]; 
return Value((-num(get(f3_81761, NM(1664), SITE(121351)))));
}
// function 106185
Value w13614(const Call& c) { (void)c;   const Value r0_82001 = c.fn->held_()[0];  Value f3_82020 = c[0]; 
return add(f13605(f3_82020), Value(0.06));
}
// dome 106265
Value w13623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82096 = c[0]; Value d_82097 = c[1]; 
const Value t185154 = k_82096; needObject(t185154); Value sc_82098 = get(t185154, NM(1146), SITE(121538)); Value L3_82099 = get(t185154, NM(171), SITE(121539)); Value F6_82100 = get(t185154, NM(283), SITE(121540)); Value pt_82101 = get(t185154, NM(3137), SITE(121541)); Value band5_82102 = get(t185154, NM(568), SITE(121542)); Value line8_82103 = get(t185154, NM(48), SITE(121543)); Value fine_82104 = get(t185154, NM(832), SITE(121544)); Value out10_82105 = get(t185154, NM(924), SITE(121545)); Value S03_82106 = get(t185154, NM(3138), SITE(121546)); Value S110_82107 = get(t185154, NM(3139), SITE(121547)); Value M7_82108 = get(t185154, NM(1302), SITE(121548)); Value w_82109 = get(self, NM(4), SITE(121549)); double a2_82110 = Jmax(num(S03_82106), (({ Value t185155 = get(d_82097, NM(1058), SITE(121550)); (num(t185155) - num(get(d_82097, NM(90), SITE(121551)))); }) + 1.0)); double b_82111 = Jmin(num(S110_82107), (num(({ Value t185156 = get(d_82097, NM(1058), SITE(121552)); add(t185156, get(d_82097, NM(90), SITE(121553))); })) - 1.0)); Value G16_82112 = ({ const Value t185157 = w_82109; ({ const Value t185158[] = {get(d_82097, NM(1058), SITE(121554))}; invoke(t185157, NM(40), SITE(121555), t185158, uint32_t(1)); }); }); double nu_82113 = 40.0; double nv_82114 = 7.0; Value stops2_82115 = ({ const Value t185159 = get(out10_82105, NM(74), SITE(121556)); ({ const Value t185160[] = {Value(function(w13624, "", 1, {}, 2))}; invoke(t185159, NM(52), SITE(121557), t185160, uint32_t(1)); }); }); Value stopNear_82116 = Value(function(w13625, "stopNear", 1, {stops2_82115}, 2));
if ((b_82111 > a2_82110)) {
{
Value l_82130 = ({ const Value t185161[] = {Value(a2_82110), Value(b_82111), Value((truthy(fine_82104) ? 10.0 : 40.0)), ({ const Value t185162 = get(M7_82108, NM(3039), SITE(121558)); ({ const Value t185163[] = {Value(function(w13627, "", 1, {}, 2))}; invoke(t185162, NM(472), SITE(121559), t185163, uint32_t(1)); }); })}; call(line8_82103, undefined, t185161, uint32_t(4)); }); Value Z6_82132 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_82133 = ({ const Value t185166 = ({ const Value t185164 = Z6_82132; ({ const Value t185165[] = {Value(function(w13629, "", 2, {}, 2))}; invoke(t185164, NM(16), SITE(121560), t185165, uint32_t(1)); }); }); invoke(t185166, NM(201), SITE(121561), nullptr, uint32_t(0)); });
(void)({ const Value t185167 = rows3_82133; ({ const Value t185168[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t185167, NM(2), SITE(121562), t185168, uint32_t(1)); }); });
(void)({ const Value t185169 = self; ({ const Value t185170[] = {k_82096, l_82130, ({ const Value t185171[] = {made(SHAPE(1634), {w_82109}), ({ const Value t185172[] = {w_82109, d_82097, Value((-1.0))}; call(G.place32_2779, undefined, t185172, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t185171, uint32_t(2)); }), rows3_82133, Value(2600.0), Value(0.0), stopNear_82116, Value(function(w13630, "", 3, {d_82097}, 2))}; invoke(t185169, NM(364), SITE(121563), t185170, uint32_t(8)); }); });
double p_82134 = Jmax(a2_82110, num(get(d_82097, NM(77), SITE(121564)))); double q2_82135 = Jmin(b_82111, num(get(d_82097, NM(75), SITE(121565))));
if ((q2_82135 > p_82134)) {
(void)({ const Value t185173 = self; ({ const Value t185174[] = {k_82096, d_82097, Value(p_82134), Value(q2_82135), Value(0.0), stopNear_82116}; invoke(t185173, NM(3142), SITE(121566), t185174, uint32_t(6)); }); });
}
(void)({ const Value t185175 = self; ({ const Value t185176[] = {k_82096, d_82097, l_82130, Value(a2_82110), Value(b_82111), Value(3.0)}; invoke(t185175, NM(94), SITE(121567), t185176, uint32_t(6)); }); });
}
}
Value C5_82118 = ({ const Value t185177[] = {({ const Value t185178[] = {get(d_82097, NM(1058), SITE(121568))}; call(F6_82100, undefined, t185178, uint32_t(1)); }), Value((30.0 - num(get(d_82097, NM(1621), SITE(121569))))), Value(0.0)}; call(pt_82101, undefined, t185177, uint32_t(3)); }); Value pts3_82124 = construct(global(NM(396), SITE(121570)), nullptr, uint32_t(0));

{ double i_82181 = 0.0;
for (; (i_82181 < nu_82113); (i_82181 = (i_82181 + 1.0))) {
{
double u_82182 = ((((i_82181 + 0.5) / nu_82113) * M_PI) * 2.0);
if ((!f13637(({ Value t185180 = get(d_82097, NM(1058), SITE(121571)); add(t185180, Value((num(get(d_82097, NM(90), SITE(121572))) * std::cos(u_82182)))); }), S03_82106, S110_82107) && ({ double t185182 = std::fabs(({ Value t185181 = get(d_82097, NM(1058), SITE(121573)); (num(t185181) - (num(add(S03_82106, S110_82107)) / 2.0)); })); less(Value(t185182), add(get(d_82097, NM(90), SITE(121574)), Value(500.0)), 1); }))) {
continue;
}
{ double j_82183 = 0.0;
for (; (j_82183 < nv_82114); (j_82183 = (j_82183 + 1.0))) {
{
Value p_82184 = ({ double t185184 = i_82181; f13638(t185184, j_82183, nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); Value q2_82185 = ({ double t185185 = (i_82181 + 1.0); f13638(t185185, j_82183, nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); Value r_82186 = ({ double t185186 = (i_82181 + 1.0); f13638(t185186, (j_82183 + 1.0), nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); Value g_82187 = ({ double t185187 = i_82181; f13638(t185187, (j_82183 + 1.0), nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); double X_82188 = (num(({ Value t185190 = ({ Value t185189 = ({ Value t185188 = element(p_82184, 3.0); add(t185188, element(q2_82185, 3.0)); }); add(t185189, element(r_82186, 3.0)); }); add(t185190, element(g_82187, 3.0)); })) / 4.0);
if (!f13637(Value(X_82188), S03_82106, S110_82107)) {
continue;
}
bool main_82189 = !truthy(Jmod(i_82181, 4.0)); Value st4_82190 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_82191 = ({ const Value t185191[] = {get(d_82097, NM(106), SITE(121575)), Value(i_82181), Value(j_82183)}; call(G.hash_224, undefined, t185191, uint32_t(3)); });
if (truthy(({ const bool t185192 = main_82189; t185192 ? Value(t185192) : fine_82104; }))) {
(void)f13639(p_82184, g_82187, (main_82189 ? (truthy(fine_82104) ? 2.4 : 3.4) : 1.1), st4_82190, C5_82118, d_82097, L3_82099);
}
bool cut3_82193 = (((j_82183 == 0.0) && (({ Value t185193 = element(p_82184, 4.0); Jmin(num(t185193), num(element(q2_82185, 4.0))); }) < 4.6)) && (({ Value t185194 = element(p_82184, 4.0); Jmax(num(t185194), num(element(q2_82185, 4.0))); }) > (-9.6))); Value ts_82194 = (cut3_82193 ? ({ const Value t185197 = ({ const Value t185195 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t185196[] = {Value(function(w13642, "", 1, {p_82184, q2_82185}, 2))}; invoke(t185195, NM(16), SITE(121576), t185196, uint32_t(1)); }); }); ({ const Value t185198[] = {Value(function(w13643, "", 2, {}, 2))}; invoke(t185197, NM(67), SITE(121577), t185198, uint32_t(1)); }); }) : null); Value runs5_82195 = (cut3_82193 ? ({ const Value t185199 = listed({listed({Value(0.0), element(ts_82194, 0.0)}), listed({element(ts_82194, 1.0), Value(1.0)})}); ({ const Value t185200[] = {Value(function(w13644, "", 1, {}, 2))}; invoke(t185199, NM(52), SITE(121578), t185200, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t185202 = ({ const bool t185201 = (j_82183 == 0.0); t185201 ? Value(t185201) : fine_82104; }); truthy(t185202) ? t185202 : Value((Jmod(j_82183, 2.0) == 0.0)); }))) {
for (Walk t185203(runs5_82195); t185203.next();) { const Value t185204 = listOf(t185203.now()); Value t0_82203 = element(t185204, 0.0); Value t1_82204 = element(t185204, 1.0);
(void)({ Value t185205 = f13641(p_82184, q2_82185, t0_82203); Value t185206 = f13641(p_82184, q2_82185, t1_82204); f13639(t185205, t185206, ((j_82183 == 0.0) ? 3.0 : (truthy(fine_82104) ? 1.1 : 1.8)), st4_82190, C5_82118, d_82097, L3_82099); });
}
}
if (truthy(get(self, NM(857), SITE(121579)))) {
{
Value c2_82205 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_82206 = (0.035 + ((0.075 * num(die2_82191)) * num(die2_82191)));
if (!cut3_82193) {
(void)({ const Value t185207 = self; ({ const Value t185208[] = {p_82184, q2_82185, r_82186, g_82187, c2_82205, Value(al_82206)}; invoke(t185207, NM(836), SITE(121580), t185208, uint32_t(6)); }); });
} else {
{
for (Walk t185209(runs5_82195); t185209.next();) { const Value t185210 = listOf(t185209.now()); Value t02_82214 = element(t185210, 0.0); Value t12_82215 = element(t185210, 1.0);
(void)({ const Value t185211 = self; ({ const Value t185212[] = {f13641(p_82184, q2_82185, t02_82214), f13641(p_82184, q2_82185, t12_82215), f13641(g_82187, r_82186, t12_82215), f13641(g_82187, r_82186, t02_82214), c2_82205, Value(al_82206)}; invoke(t185211, NM(836), SITE(121581), t185212, uint32_t(6)); }); });
}
const Value t185213 = listOf(ts_82194); Value t0_82207 = element(t185213, 0.0); Value t1_82208 = element(t185213, 1.0); Value A3_82209 = f13641(p_82184, q2_82185, t0_82207); Value B12_82210 = f13641(p_82184, q2_82185, t1_82208); Value C22_82211 = f13641(g_82187, r_82186, t1_82208); Value D22_82212 = f13641(g_82187, r_82186, t0_82207); double h4_82213 = (9.9 / Jmax(10.0, ({ Value t185214 = element(D22_82212, 1.0); (num(t185214) - num(element(A3_82209, 1.0))); })));
(void)({ const Value t185215 = self; ({ const Value t185216[] = {f13641(A3_82209, D22_82212, Value(h4_82213)), f13641(B12_82210, C22_82211, Value(h4_82213)), C22_82211, D22_82212, c2_82205, Value(al_82206)}; invoke(t185215, NM(836), SITE(121582), t185216, uint32_t(6)); }); });
}
}
}
}
if ((main_82189 && (j_82183 < nv_82114))) {
(void)({ const Value t185217 = get(out10_82105, NM(258), SITE(121583)); ({ const Value t185218[] = {made(SHAPE(1977), {({ const Value t185219 = g_82187; ({ const Value t185220[] = {Value(0.0), Value(3.0)}; invoke(t185219, NM(211), SITE(121584), t185220, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t185221 = (i_82181 * 9.0); (t185221 + j_82183); }))})}; invoke(t185217, NM(2), SITE(121585), t185218, uint32_t(1)); }); });
}
if ((j_82183 == 0.0)) {
for (Walk t185222(runs5_82195); t185222.next();) { const Value t185223 = listOf(t185222.now()); Value t0_82216 = element(t185223, 0.0); Value t1_82217 = element(t185223, 1.0);
{
Value p__82218 = p_82184; Value q__82219 = q2_82185;
{
Value p2_82220 = f13641(p__82218, q__82219, t0_82216); Value q3_82221 = f13641(p__82218, q__82219, t1_82217);

(void)({ const Value t185224 = L3_82099; ({ const Value t185225[] = {f13645(p2_82220), f13645(q3_82221), f13646(q3_82221), f13646(p2_82220), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t185224, NM(1625), SITE(121586), t185225, uint32_t(6)); }); });
Value o_82224 = f13636(p2_82220, f13634(f13632(p2_82220, C5_82118)), 6.0); Value e_82225 = f13636(q3_82221, f13634(f13632(q3_82221, C5_82118)), 6.0);
(void)({ const Value t185226 = L3_82099; ({ const Value t185227[] = {f13646(p2_82220), f13646(q3_82221), listed({element(e_82225, 0.0), Value((num(element(e_82225, 1.0)) - 3.0)), element(e_82225, 2.0)}), listed({element(o_82224, 0.0), Value((num(element(o_82224, 1.0)) - 3.0)), element(o_82224, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t185226, NM(1625), SITE(121587), t185227, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// constructor 107467
Value w13812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t186396 = c[0]; if (t186396.undef()) t186396 = Value(400.0); Value n3_83009 = t186396; 
(void)({ const Value t186398 = ({ const Value t186397[] = {Value((num(n3_83009) * 32.0))}; construct(global(NM(1748), SITE(122587)), t186397, uint32_t(1)); }); set(self, NM(96), t186398, SITE(122588)); t186398; });
(void)({ const Value t186400 = ({ const Value t186399[] = {get(self, NM(96), SITE(122589))}; construct(global(NM(510), SITE(122590)), t186399, uint32_t(1)); }); set(self, NM(181), t186400, SITE(122591)); t186400; });
(void)({ const Value t186402 = ({ const Value t186401[] = {get(self, NM(96), SITE(122592))}; construct(global(NM(1137), SITE(122593)), t186401, uint32_t(1)); }); set(self, NM(853), t186402, SITE(122594)); t186402; });
(void)({ const double t186403 = 0.0; set(self, NM(115), Value(t186403), SITE(122595)); t186403; });
return self;
}
// aside2 108649
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83123 = c[0]; 
double a2_83125 = ((f13875(1.0, n3_83123) * 2.0) - 1.0);
return listed({Value((a2_83125 * 0.75)), Value(((a2_83125 * 1.2) + (((f13875(2.0, n3_83123) * 2.0) - 1.0) * 1.6))), Value(({ double t186607 = f13875(3.0, n3_83123); (t186607 * G.TAU56_3459); }))});
}
// wall 110545
Value w13956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83443 = c[0]; 
if (truthy(({ const Value t187502 = get(self, NM(325), SITE(123402)); truthy(t187502) ? t187502 : get(get(self, NM(4), SITE(123403)), NM(92), SITE(123404)); }))) {
return Value(0.0);
}
Value l_83444 = get(self, NM(1823), SITE(123405));
if (((!truthy(l_83444) || less(X_83443, get(l_83444, NM(95), SITE(123406)), 0)) || less(X_83443, get(l_83444, NM(96), SITE(123407)), 1))) {
{
double a2_83445 = (num(X_83443) - 400.0); Value b_83446 = add(X_83443, Value(1600.0));
(void)(l_83444 = ({ const Value t187505 = made(SHAPE(1999), {Value(a2_83445), b_83446, ({ const Value t187503 = get(self, NM(78), SITE(123408)); ({ const Value t187504[] = {Value(a2_83445), b_83446}; invoke(t187503, NM(1356), SITE(123409), t187504, uint32_t(2)); }); })}); set(self, NM(1823), t187505, SITE(123410)); t187505; }));
}
}
for (Walk t187506(get(l_83444, NM(183), SITE(123411))); t187506.next();) { Value q2_83447 = t187506.now();
if ((less(X_83443, get(q2_83447, NM(95), SITE(123412)), 1) && less(X_83443, get(q2_83447, NM(96), SITE(123413)), 0))) {
return Value((({ double t187511 = ({ Value t187509 = get(q2_83447, NM(428), SITE(123414)); (num(t187509) * num(({ const Value t187507[] = {Value(({ double t187508 = (num(X_83443) - num(get(q2_83447, NM(95), SITE(123415)))); Jmin(t187508, (num(get(q2_83447, NM(96), SITE(123416))) - num(X_83443))); })), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t187507, uint32_t(3)); }))); }); (t187511 * (1.0 + (0.22 * num(({ const Value t187510[] = {get(get(self, NM(4), SITE(123417)), NM(106), SITE(123418)), Value(985.0), Value((num(X_83443) / 7.0))}; call(G.noise_225, undefined, t187510, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// below 111049
Value w14064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83948 = c[0]; Value o_83949 = c[1]; 
Value e_83950 = (less(o_83949, Value(0.0), 0) ? get(p_83948, NM(1664), SITE(124386)) : get(p_83948, NM(1665), SITE(124387))); double q2_83951 = std::fabs(num(o_83949));
if (truthy(({ const Value t188479 = ({ const Value t188477 = ({ const Value t188475 = ({ const Value t188474 = get(self, NM(325), SITE(124388)); truthy(t188474) ? t188474 : Value(less(Value(q2_83951), e_83950, 2)); }); truthy(t188475) ? t188475 : get(p_83948, NM(1780), SITE(124389)); }); truthy(t188477) ? t188477 : Value(({ Value t188476 = get(p_83948, NM(77), SITE(124390)); equal(t188476, ({ 0.0; undefined; })); })); }); truthy(t188479) ? t188479 : ({ const Value t188478[] = {get(self, NM(4), SITE(124391)), get(p_83948, NM(77), SITE(124392))}; call(G.at8_3282, undefined, t188478, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t188480[] = {Value(({ Value t188483 = ({ const Value t188481 = self; ({ const Value t188482[] = {p_83948, Value((less(o_83949, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_83951), get(p_83948, NM(77), SITE(124393))}; invoke(t188481, NM(1166), SITE(124394), t188482, uint32_t(4)); }); }); (num(t188483) - num(get(p_83948, NM(200), SITE(124395)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_220, undefined, t188480, uint32_t(3)); });
}
// up6 111219
Value f14100(Value X_84149, Box* gb_84138, Value g_84136, Box* ga_84137) { 
return (((({ Value t188950 = gb_84138->v; less(t188950, get(g_84136, NM(96), SITE(124708)), 1); }) && less(X_84149, Value((num(get(g_84136, NM(96), SITE(124709))) - 12.0)), 1)) || (({ Value t188951 = ga_84137->v; less(t188951, get(g_84136, NM(95), SITE(124710)), 0); }) && less(X_84149, add(get(g_84136, NM(95), SITE(124711)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t188948 = g_84136; ({ const Value t188949[] = {X_84149}; invoke(t188948, NM(635), SITE(124707), t188949, uint32_t(1)); }); }));
}
// lift6 111223
double f14102(Value X_84153, Value g_84136, Value to_84139) { 
double u_84154 = 0.0;
if (!truthy(get(g_84136, NM(56), SITE(124727)))) {
for (Walk t188966(to_84139); t188966.next();) { Value i_84155 = t188966.now();
(void)(u_84154 = ({ double t188967 = u_84154; Jmax(t188967, (1.0 - ((less(X_84153, add(get(i_84155, NM(77), SITE(124731)), Value(0.1)), 2) ? (num(get(i_84155, NM(77), SITE(124728))) - num(X_84153)) : (less(X_84153, Value((num(get(i_84155, NM(75), SITE(124730))) - 0.1)), 3) ? (num(X_84153) - num(get(i_84155, NM(75), SITE(124729)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_84154);
}
// function 111473
Value w14146(const Call& c) { (void)c;     Value i_84478 = c[0]; 
return Value((equal(get(i_84478, NM(56), SITE(125219)), TX(52)) && !truthy(get(i_84478, NM(94), SITE(125220)))));
}
// function 111568
Value w14160(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];   
return Value(({ Value t189899 = get(i_84491, NM(84), SITE(125789)); (num(t189899) * (num(get(i_84491, NM(108), SITE(125790))) - 30.0)); }));
}
// function 111596
Value w14166(const Call& c) { (void)c;   const Value w_84499 = c.fn->held_()[0]; const Value X2_84545 = c.fn->held_()[1]; const Value H7_84548 = c.fn->held_()[2];  Value x_84553 = c[0]; 
return Value((num(({ const Value t189916 = w_84499; ({ const Value t189917[] = {add(X2_84545, x_84553)}; invoke(t189916, NM(40), SITE(125808), t189917, uint32_t(1)); }); })) - num(H7_84548)));
}
// vents2 115017
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85675 = c[0]; Value x02_85676 = c[1]; Value x12_85677 = c[2]; Value y02_85678 = c[3]; Value y12_85679 = c[4]; Value n3_85680 = c[5]; Value t192624 = c[6]; if (t192624.undef()) t192624 = TX(1424); Value col_85681 = t192624; 
Value d_85682 = ({ const Value t192625[] = {x02_85676, y02_85678, x12_85677, y12_85679, Value(1.5)}; call(G.bx_3625, undefined, t192625, uint32_t(5)); });
(void)({ const Value t192626 = P14_85675; ({ const Value t192627[] = {d_85682, TX(2510), Value(0.55)}; invoke(t192626, NM(181), SITE(127753), t192627, uint32_t(3)); }); });
{ double i_85683 = 0.0;
for (; less(Value(i_85683), n3_85680, 0); (i_85683 = (i_85683 + 1.0))) {
{
Value y_85684 = ({ const Value t192629[] = {({ const Value t192630[] = {y02_85678, y12_85679, Value(((i_85683 + 0.5) / num(n3_85680)))}; call(G.I_3623, undefined, t192630, uint32_t(3)); })}; call(G.N4_3622, undefined, t192629, uint32_t(1)); });
(void)({ const Value t192631 = P14_85675; ({ const Value t192632[] = {glue({TX(1643), add(x02_85676, Value(1.5)), TX(1), y_85684, TX(2502), Value((num(x12_85677) - 1.5)), TX(1), y_85684}), Value(1.3), col_85681, Value(0.9)}; invoke(t192631, NM(183), SITE(127754), t192632, uint32_t(4)); }); });
}
} }
return undefined;
}
// head4 117580
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86149 = c[0]; Value y_86150 = c[1]; Value front6_86151 = c[2]; Value skin3_86152 = c[3]; Value top2_86153 = c[4]; Value brim_86154 = c[5]; 
(void)({ const Value t195391 = P14_86149; ({ const Value t195392[] = {({ const Value t195393[] = {Value((-5.0)), Value((num(y_86150) - 17.0)), Value(5.0), Value((num(y_86150) - 7.0)), Value(2.0)}; call(G.bx_3625, undefined, t195393, uint32_t(5)); }), skin3_86152}; invoke(t195391, NM(181), SITE(128572), t195392, uint32_t(2)); }); });
(void)({ const Value t195394 = P14_86149; ({ const Value t195395[] = {({ const Value t195396[] = {Value(0.0), y_86150, Value(8.2), Value(10.6)}; call(G.ov_3626, undefined, t195396, uint32_t(4)); }), (truthy(front6_86151) ? skin3_86152 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t195394, NM(181), SITE(128573), t195395, uint32_t(2)); }); });
if (truthy(front6_86151)) {
(void)({ const Value t195397 = P14_86149; ({ const Value t195398[] = {({ const Value t195399[] = {Value(0.0), y_86150, Value(8.2), Value(10.6)}; call(G.ov_3626, undefined, t195399, uint32_t(4)); }), Value((num(y_86150) - 11.0)), add(y_86150, Value(11.0)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t195397, NM(236), SITE(128574), t195398, uint32_t(4)); }); });
}
Value d_86155 = glue({TX(9050), Value((num(y_86150) - (truthy(front6_86151) ? (-2.0) : 3.0))), TX(9051), add(y_86150, Value(15.0)), TX(9052), add(y_86150, Value(15.0)), TX(9053), Value((num(y_86150) - (truthy(front6_86151) ? (-2.0) : 3.0))), TX(2528), add(y_86150, Value((truthy(front6_86151) ? 4.0 : (-4.4)))), TX(9054), Value((num(y_86150) - (truthy(front6_86151) ? (-2.0) : 3.0))), TX(2503)});
(void)({ const Value t195400 = P14_86149; ({ const Value t195401[] = {d_86155, top2_86153}; invoke(t195400, NM(181), SITE(128575), t195401, uint32_t(2)); }); });
(void)({ const Value t195402 = P14_86149; ({ const Value t195403[] = {d_86155, Value((num(y_86150) - 4.0)), add(y_86150, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t195402, NM(236), SITE(128576), t195403, uint32_t(4)); }); });
(void)({ const Value t195404 = P14_86149; ({ const Value t195405[] = {d_86155, Value(0.4), TX(1424), Value(0.6)}; invoke(t195404, NM(183), SITE(128577), t195405, uint32_t(4)); }); });
if (truthy(brim_86154)) {
(void)({ const Value t195406 = P14_86149; ({ const Value t195407[] = {({ const Value t195408[] = {Value(0.0), add(y_86150, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3626, undefined, t195408, uint32_t(4)); }), top2_86153}; invoke(t195406, NM(181), SITE(128578), t195407, uint32_t(2)); }); });
}
return undefined;
}
// front 117819
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86185 = c[0]; 
Value sk_86186 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195778[] = {P14_86185, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86186, Value(7.4), sk_86186}; call(G.arm_3730, undefined, t195778, uint32_t(7)); });
(void)({ const Value t195779[] = {P14_86185, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2562)}; call(G.trunk2_3731, undefined, t195779, uint32_t(6)); });
(void)({ const Value t195780 = P14_86185; ({ const Value t195781[] = {TX(9089), Value(10.4), TX(2562), Value(1.0)}; invoke(t195780, NM(1804), SITE(128714), t195781, uint32_t(4)); }); });
(void)({ const Value t195782 = P14_86185; ({ const Value t195783[] = {TX(9090), Value(0.7), TX(1424), Value(0.5)}; invoke(t195782, NM(183), SITE(128715), t195783, uint32_t(4)); }); });
(void)({ const Value t195784[] = {P14_86185, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3728, Value(13.0)}; call(G.leg_3729, undefined, t195784, uint32_t(6)); });
(void)({ const Value t195785[] = {P14_86185, Value(22.0), Value(11.0)}; call(G.tyre_3726, undefined, t195785, uint32_t(3)); });
Value s2_86187 = ({ const Value t195786[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3624, undefined, t195786, uint32_t(8)); });
(void)({ const Value t195787 = P14_86185; ({ const Value t195788[] = {s2_86187, TX(1446)}; invoke(t195787, NM(181), SITE(128716), t195788, uint32_t(2)); }); });
(void)({ const Value t195789 = P14_86185; ({ const Value t195790[] = {s2_86187, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195789, NM(236), SITE(128717), t195790, uint32_t(4)); }); });
(void)({ const Value t195791 = P14_86185; ({ const Value t195792[] = {s2_86187, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3633, Value(0.34)}), listed({Value(0.3), G.SH_3633, Value(0.0)}), listed({Value(0.7), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.34)})})}; invoke(t195791, NM(1803), SITE(128718), t195792, uint32_t(4)); }); });
(void)({ const Value t195793 = P14_86185; ({ const Value t195794[] = {s2_86187, Value(0.6), TX(2505), Value(0.7)}; invoke(t195793, NM(183), SITE(128719), t195794, uint32_t(4)); }); });
(void)({ const Value t195795 = P14_86185; ({ const Value t195796[] = {({ const Value t195797[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t195797, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t195795, NM(181), SITE(128720), t195796, uint32_t(3)); }); });
(void)({ const Value t195798 = P14_86185; ({ const Value t195799[] = {({ const Value t195800[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3625, undefined, t195800, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t195798, NM(96), SITE(128721), t195799, uint32_t(3)); }); });
Value f3_86188 = TX(9091);
(void)({ const Value t195801 = P14_86185; ({ const Value t195802[] = {f3_86188, TX(1446)}; invoke(t195801, NM(181), SITE(128722), t195802, uint32_t(2)); }); });
(void)({ const Value t195803 = P14_86185; ({ const Value t195804[] = {f3_86188, Value(0.5), TX(2505), Value(0.7)}; invoke(t195803, NM(183), SITE(128723), t195804, uint32_t(4)); }); });
(void)({ const Value t195805 = P14_86185; ({ const Value t195806[] = {TX(9092), Value(2.6), TX(2531), Value(1.0)}; invoke(t195805, NM(1804), SITE(128724), t195806, uint32_t(4)); }); });
(void)({ const Value t195807[] = {P14_86185, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3735, undefined, t195807, uint32_t(4)); });
Value h4_86189 = ({ const Value t195808[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3624, undefined, t195808, uint32_t(4)); });
(void)({ const Value t195809 = P14_86185; ({ const Value t195810[] = {h4_86189, TX(1446)}; invoke(t195809, NM(181), SITE(128725), t195810, uint32_t(2)); }); });
(void)({ const Value t195811 = P14_86185; ({ const Value t195812[] = {h4_86189, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195811, NM(236), SITE(128726), t195812, uint32_t(4)); }); });
(void)({ const Value t195813 = P14_86185; ({ const Value t195814[] = {h4_86189, Value(0.5), TX(2505), Value(0.7)}; invoke(t195813, NM(183), SITE(128727), t195814, uint32_t(4)); }); });
(void)({ const Value t195815 = P14_86185; ({ const Value t195816[] = {({ const Value t195817[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3626, undefined, t195817, uint32_t(3)); }), TX(1423)}; invoke(t195815, NM(181), SITE(128728), t195816, uint32_t(2)); }); });
(void)({ const Value t195818 = P14_86185; ({ const Value t195819[] = {({ const Value t195820[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3626, undefined, t195820, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t195818, NM(183), SITE(128729), t195819, uint32_t(4)); }); });
(void)({ const Value t195821 = P14_86185; ({ const Value t195822[] = {TX(180), glue({TX(9093)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195821, NM(257), SITE(128730), t195822, uint32_t(3)); }); });
(void)({ const Value t195823 = P14_86185; ({ const Value t195824[] = {TX(1857), ({ const Value t195825[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3626, undefined, t195825, uint32_t(4)); })}; invoke(t195823, NM(257), SITE(128731), t195824, uint32_t(2)); }); });
(void)({ const Value t195826[] = {P14_86185, Value(145.0), Value(1.0), sk_86186, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3733, undefined, t195826, uint32_t(5)); });
return undefined;
}
// function 118288
Value w14638(const Call& c) { (void)c;   const Value P14_86266 = c.fn->held_()[0];   
return f4552(P14_86266, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// function 121107
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86975 = c[0]; 
Value a2_86976 = ({ const Value t201465[] = {s2_86975}; call(G.list2_3776, undefined, t201465, uint32_t(1)); }); Value m3_86977 = ({ const Value t201466[] = {a2_86976}; call(G.flip2_3778, undefined, t201466, uint32_t(1)); });
if (equal(element(element(a2_86976, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201467 = m3_86977; invoke(t201467, NM(202), SITE(130639), nullptr, uint32_t(0)); });
}
return ({ const Value t201468[] = {({ Arr* t201469 = array(2); spread(t201469, m3_86977); spread(t201469, a2_86976); Value{t201469}; }), Value(false)}; call(G.curve2_3777, undefined, t201468, uint32_t(2)); });
}
// secOf 121116
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86989 = c[0]; Value t201476 = c[1]; if (t201476.undef()) t201476 = Value(1.0); Value from3_86990 = t201476; 
Value a2_86991 = ({ const Value t201477[] = {s2_86989}; call(G.list2_3776, undefined, t201477, uint32_t(1)); }); Value out10_86992 = Value(array());
{ Value i_86993 = from3_86990;
for (; ({ Value t201479 = i_86993; less(t201479, lengthOf(a2_86991, SITE(130640)), 0); }); (i_86993 = Value((num(i_86993) + 1.0)))) {
{
Value p_86994 = element(a2_86991, i_86993); Value q2_86995 = element(a2_86991, add(i_86993, Value(1.0)));
(void)({ const Value t201480 = out10_86992; ({ const Value t201481[] = {listed({element(p_86994, 0.0), element(p_86994, 1.0)})}; invoke(t201480, NM(2), SITE(130641), t201481, uint32_t(1)); }); });
if (!truthy(q2_86995)) {
break;
}
Value u_86996 = ({ const Value t201482 = element(a2_86991, (num(i_86993) - 1.0)); truthy(t201482) ? t201482 : p_86994; }); Value v_86997 = ({ const Value t201483 = element(a2_86991, add(i_86993, Value(2.0))); truthy(t201483) ? t201483 : listed({Value((-num(element(p_86994, 0.0)))), element(p_86994, 1.0)}); }); double l_86999 = f14788(p_86994, q2_86995); Value A3_87001 = f14789(u_86996, p_86994, q2_86995, element(p_86994, 2.0), q2_86995, p_86994, l_86999); Value B12_87002 = f14789(p_86994, q2_86995, v_86997, element(q2_86995, 2.0), q2_86995, p_86994, l_86999);
if (!truthy(({ const Value t201484 = element(p_86994, 2.0); !truthy(t201484) ? t201484 : element(q2_86995, 2.0); }))) {
for (Walk t201485(listed({Value(0.33), Value(0.67)})); t201485.next();) { Value k_87009 = t201485.now();
{
double k2_87010 = (num(k_87009) * num(k_87009)); double k3_87011 = (k2_87010 * num(k_87009));
(void)({ const Value t201486 = out10_86992; ({ const Value t201487[] = {listed({({ const Value t201488[] = {Value(f14790(0.0, k3_87011, k2_87010, p_86994, k_87009, A3_87001, q2_86995, B12_87002))}; call(G.R_3775, undefined, t201488, uint32_t(1)); }), ({ const Value t201489[] = {Value(f14790(1.0, k3_87011, k2_87010, p_86994, k_87009, A3_87001, q2_86995, B12_87002))}; call(G.R_3775, undefined, t201489, uint32_t(1)); })})}; invoke(t201486, NM(2), SITE(130642), t201487, uint32_t(1)); }); });
}
}
}
}
} }
return out10_86992;
}
// rim2 121147
Value w14796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87034 = c[0]; Value r_87035 = c[1]; Value w_87036 = c[2]; Value col_87037 = c[3]; Value t201524 = c[4]; if (t201524.undef()) t201524 = Value(1.0); Value a2_87038 = t201524; 
Value e_87039 = ({ const Value t201525[] = {Value(0.0), Value(0.0), r_87035}; call(G.ov2_3783, undefined, t201525, uint32_t(3)); });
(void)({ const Value t201526 = P14_87034; ({ const Value t201527[] = {e_87039, w_87036, col_87037, Value(1.0)}; invoke(t201526, NM(183), SITE(130652), t201527, uint32_t(4)); }); });
(void)({ const Value t201528 = P14_87034; ({ const Value t201529[] = {e_87039, Value((num(w_87036) * 0.5)), TX(1575), Value((0.035 * num(a2_87038)))}; invoke(t201528, NM(183), SITE(130653), t201529, uint32_t(4)); }); });
(void)({ const Value t201530 = P14_87034; ({ const Value t201531[] = {glue({TX(1643), ({ const Value t201532[] = {Value(((-num(r_87035)) * 0.94))}; call(G.R_3775, undefined, t201532, uint32_t(1)); }), TX(1), ({ const Value t201533[] = {Value((num(r_87035) * 0.42))}; call(G.R_3775, undefined, t201533, uint32_t(1)); }), TX(10054), Value((num(r_87035) * 1.03)), TX(1), Value((num(r_87035) * 1.03)), TX(6696), ({ const Value t201534[] = {Value((num(r_87035) * 0.94))}; call(G.R_3775, undefined, t201534, uint32_t(1)); }), TX(1), ({ const Value t201535[] = {Value((num(r_87035) * 0.42))}; call(G.R_3775, undefined, t201535, uint32_t(1)); })}), Value((num(w_87036) * 0.22)), TX(1575), Value((0.2 * num(a2_87038)))}; invoke(t201530, NM(183), SITE(130654), t201531, uint32_t(4)); }); });
(void)({ const Value t201536 = P14_87034; ({ const Value t201537[] = {({ const Value t201538[] = {Value(0.0), Value(0.0), Value((num(r_87035) - (num(w_87036) / 2.0)))}; call(G.ov2_3783, undefined, t201538, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201536, NM(183), SITE(130655), t201537, uint32_t(4)); }); });
(void)({ const Value t201539 = P14_87034; ({ const Value t201540[] = {({ const Value t201541[] = {Value(0.0), Value(0.0), add(r_87035, Value((num(w_87036) / 2.0)))}; call(G.ov2_3783, undefined, t201541, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201539, NM(183), SITE(130656), t201540, uint32_t(4)); }); });
return undefined;
}
// front 121581
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87184 = c[0]; 
(void)({ const Value t202394 = P14_87184; ({ const Value t202395[] = {({ const Value t202396[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t202396, uint32_t(4)); }), TX(1424)}; invoke(t202394, NM(181), SITE(130956), t202395, uint32_t(2)); }); });
(void)({ const Value t202397 = P14_87184; ({ const Value t202398[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t202397, NM(539), SITE(130957), t202398, uint32_t(3)); }); });
(void)({ const Value t202399[] = {P14_87184, ({ const Value t202400[] = {G.E53f_3811}; call(G.half2_3779, undefined, t202400, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3786, undefined, t202399, uint32_t(6)); });
(void)({ const Value t202401[] = {P14_87184, ({ const Value t202402[] = {TX(10210)}; call(G.half2_3779, undefined, t202402, uint32_t(1)); }), ({ const Value t202403[] = {TX(10211)}; call(G.half2_3779, undefined, t202403, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3788, undefined, t202401, uint32_t(5)); });
(void)({ const Value t202404 = P14_87184; ({ const Value t202405[] = {({ const Value t202406[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3784, undefined, t202406, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t202404, NM(181), SITE(130958), t202405, uint32_t(3)); }); });
(void)({ const Value t202407 = P14_87184; ({ const Value t202408[] = {({ const Value t202409[] = {TX(10212)}; call(G.run4_3782, undefined, t202409, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202407, NM(183), SITE(130959), t202408, uint32_t(4)); }); });
(void)({ const Value t202410 = P14_87184; ({ const Value t202411[] = {({ const Value t202412[] = {TX(10213)}; call(G.run4_3782, undefined, t202412, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202410, NM(183), SITE(130960), t202411, uint32_t(4)); }); });
(void)({ const Value t202413 = P14_87184; ({ const Value t202414[] = {({ const Value t202415[] = {TX(10214)}; call(G.half2_3779, undefined, t202415, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.55), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t202413, NM(236), SITE(130961), t202414, uint32_t(4)); }); });
(void)({ const Value t202416 = P14_87184; ({ const Value t202417[] = {({ const Value t202418[] = {TX(10215)}; call(G.run4_3782, undefined, t202418, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202416, NM(1804), SITE(130962), t202417, uint32_t(4)); }); });
(void)({ const Value t202419 = P14_87184; ({ const Value t202420[] = {({ const Value t202421[] = {TX(10216)}; call(G.half2_3779, undefined, t202421, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t202419, NM(236), SITE(130963), t202420, uint32_t(4)); }); });
(void)({ const Value t202422 = P14_87184; ({ const Value t202423[] = {({ const Value t202424[] = {TX(10217)}; call(G.run4_3782, undefined, t202424, uint32_t(1)); }), Value(0.55), TX(1416), Value(0.75)}; invoke(t202422, NM(1804), SITE(130964), t202423, uint32_t(4)); }); });
(void)({ const Value t202425 = P14_87184; ({ const Value t202426[] = {({ const Value t202427[] = {TX(10218)}; call(G.run4_3782, undefined, t202427, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.6)}; invoke(t202425, NM(1804), SITE(130965), t202426, uint32_t(4)); }); });
for (Walk t202428(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t202428.next();) { const Value t202429 = listOf(t202428.now()); Value y_87189 = element(t202429, 0.0); Value w_87190 = element(t202429, 1.0);
{
(void)({ const Value t202430 = P14_87184; ({ const Value t202431[] = {glue({TX(1643), Value((-num(w_87190))), TX(1), y_87189, TX(9241), w_87190}), Value(0.6), TX(1424), Value(0.85)}; invoke(t202430, NM(183), SITE(130966), t202431, uint32_t(4)); }); });
(void)({ const Value t202432 = P14_87184; ({ const Value t202433[] = {glue({TX(1643), Value((-num(w_87190))), TX(1), Value((num(y_87189) - 0.45)), TX(9241), w_87190}), Value(0.25), TX(1355), Value(0.7)}; invoke(t202432, NM(183), SITE(130967), t202433, uint32_t(4)); }); });
}
}
for (Walk t202434(listed({Value(79.6), Value(80.8), Value(81.9)})); t202434.next();) { Value y_87191 = t202434.now();
(void)({ const Value t202435 = P14_87184; ({ const Value t202436[] = {glue({TX(10219), y_87191, TX(10220)}), Value(0.55), TX(1424), Value(0.8)}; invoke(t202435, NM(1804), SITE(130968), t202436, uint32_t(4)); }); });
}
Value F6_87185 = ({ const Value t202437[] = {TX(10221)}; call(G.half2_3779, undefined, t202437, uint32_t(1)); });
(void)({ const Value t202438 = P14_87184; ({ const Value t202439[] = {F6_87185, TX(1424)}; invoke(t202438, NM(181), SITE(130969), t202439, uint32_t(2)); }); });
(void)({ const Value t202440 = P14_87184; ({ const Value t202441[] = {F6_87185, Value(0.4), TX(2505), Value(0.8)}; invoke(t202440, NM(183), SITE(130970), t202441, uint32_t(4)); }); });
(void)({ const Value t202442 = P14_87184; ({ const Value t202443[] = {({ const Value t202444[] = {TX(10222)}; call(G.half2_3779, undefined, t202444, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t202442, NM(236), SITE(130971), t202443, uint32_t(4)); }); });
for (Walk t202445(listed({listed({Value(66.8), TX(180)}), listed({Value(52.4), TX(8815)})})); t202445.next();) { const Value t202446 = listOf(t202445.now()); Value x_87192 = element(t202446, 0.0); Value k_87193 = element(t202446, 1.0);
{
(void)({ const Value t202447 = P14_87184; ({ const Value t202448[] = {({ const Value t202449[] = {x_87192, Value(64.6), Value(7.0)}; call(G.ov2_3783, undefined, t202449, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202447, NM(96), SITE(130972), t202448, uint32_t(2)); }); });
(void)({ const Value t202450 = P14_87184; ({ const Value t202451[] = {({ const Value t202452[] = {x_87192, Value(64.6), Value(6.4)}; call(G.ov2_3783, undefined, t202452, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t202450, NM(96), SITE(130973), t202451, uint32_t(2)); }); });
if (equal(k_87193, TX(180))) { (void)({ const Value t202453 = P14_87184; ({ const Value t202454[] = {TX(180), ({ const Value t202455[] = {x_87192, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202455, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t202453, NM(257), SITE(130974), t202454, uint32_t(3)); }); });
 } else { (void)({ const Value t202456 = P14_87184; ({ const Value t202457[] = {({ const Value t202458[] = {x_87192, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202458, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t202456, NM(96), SITE(130975), t202457, uint32_t(2)); }); });
 }
(void)({ const Value t202459 = P14_87184; ({ const Value t202460[] = {({ const Value t202461[] = {x_87192, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202461, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.38)})})}; invoke(t202459, NM(1805), SITE(130976), t202460, uint32_t(4)); }); });
if (equal(k_87193, TX(180))) {
{
(void)({ const Value t202462 = P14_87184; ({ const Value t202463[] = {({ const Value t202464[] = {x_87192, Value(64.6), Value(2.9)}; call(G.ov2_3783, undefined, t202464, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t202462, NM(96), SITE(130977), t202463, uint32_t(3)); }); });
(void)({ const Value t202465 = P14_87184; ({ const Value t202466[] = {({ const Value t202467[] = {x_87192, Value(64.6), Value(2.9)}; call(G.ov2_3783, undefined, t202467, uint32_t(3)); }), Value(0.4), TX(1575), Value(0.4)}; invoke(t202465, NM(1804), SITE(130978), t202466, uint32_t(4)); }); });
(void)({ const Value t202468 = P14_87184; ({ const Value t202469[] = {({ const Value t202470[] = {Value((num(x_87192) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3783, undefined, t202470, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t202468, NM(96), SITE(130979), t202469, uint32_t(3)); }); });
}
} else {
for (Walk t202471(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t202471.next();) { Value q2_87194 = t202471.now();
(void)({ const Value t202472 = P14_87184; ({ const Value t202473[] = {glue({TX(1643), ({ const Value t202474[] = {add(x_87192, q2_87194)}; call(G.R_3775, undefined, t202474, uint32_t(1)); }), TX(1), ({ const Value t202475[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_87194) * num(q2_87194))))))}; call(G.R_3775, undefined, t202475, uint32_t(1)); }), TX(9581), ({ const Value t202476[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_87194) * num(q2_87194))))))}; call(G.R_3775, undefined, t202476, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.35)}; invoke(t202472, NM(1804), SITE(130980), t202473, uint32_t(4)); }); });
}
}
(void)({ const Value t202477 = P14_87184; ({ const Value t202478[] = {({ const Value t202479[] = {x_87192, Value(64.6), Value(6.2)}; call(G.ov2_3783, undefined, t202479, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t202477, NM(1804), SITE(130981), t202478, uint32_t(4)); }); });
}
}
Value G16_87186 = ({ const Value t202480[] = {TX(10223)}; call(G.half2_3779, undefined, t202480, uint32_t(1)); });
(void)({ const Value t202481 = P14_87184; ({ const Value t202482[] = {G16_87186, TX(1423)}; invoke(t202481, NM(181), SITE(130982), t202482, uint32_t(2)); }); });
(void)({ const Value t202483 = P14_87184; ({ const Value t202484[] = {G16_87186, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1575), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.6)})})}; invoke(t202483, NM(236), SITE(130983), t202484, uint32_t(4)); }); });
(void)({ const Value t202485 = P14_87184; ({ const Value t202486[] = {G16_87186, Value(0.4), TX(1424), Value(0.8)}; invoke(t202485, NM(183), SITE(130984), t202486, uint32_t(4)); }); });
Value I2_87187 = ({ const Value t202487[] = {TX(10224)}; call(G.shut_3781, undefined, t202487, uint32_t(1)); });
(void)({ const Value t202488 = P14_87184; ({ const Value t202489[] = {I2_87187, TX(1424)}; invoke(t202488, NM(96), SITE(130985), t202489, uint32_t(2)); }); });
{ double x_87195 = 4.4;
for (; (x_87195 < 41.0); (void)(x_87195 = (x_87195 + 1.9))) {
(void)({ const Value t202491 = P14_87184; ({ const Value t202492[] = {glue({TX(1643), ({ const Value t202493[] = {Value(x_87195)}; call(G.R_3775, undefined, t202493, uint32_t(1)); }), TX(10225), Value(((x_87195 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t202491, NM(1804), SITE(130986), t202492, uint32_t(4)); }); });
} }
(void)({ const Value t202494 = P14_87184; ({ const Value t202495[] = {I2_87187, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t202494, NM(1804), SITE(130987), t202495, uint32_t(4)); }); });
(void)({ const Value t202496 = P14_87184; ({ const Value t202497[] = {({ const Value t202498[] = {TX(10226)}; call(G.half2_3779, undefined, t202498, uint32_t(1)); }), TX(2549)}; invoke(t202496, NM(181), SITE(130988), t202497, uint32_t(2)); }); });
(void)({ const Value t202499 = P14_87184; ({ const Value t202500[] = {({ const Value t202501[] = {TX(10227)}; call(G.half2_3779, undefined, t202501, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t202499, NM(181), SITE(130989), t202500, uint32_t(2)); }); });
Value B12_87188 = ({ const Value t202502[] = {TX(10228)}; call(G.half2_3779, undefined, t202502, uint32_t(1)); });
(void)({ const Value t202503 = P14_87184; ({ const Value t202504[] = {B12_87188}; invoke(t202503, NM(181), SITE(130990), t202504, uint32_t(1)); }); });
(void)({ const Value t202505 = P14_87184; ({ const Value t202506[] = {B12_87188, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.56), TX(1416), Value(0.32)}), listed({Value(0.62), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.06)}), listed({Value(0.87), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.62)})})}; invoke(t202505, NM(236), SITE(130991), t202506, uint32_t(4)); }); });
(void)({ const Value t202507 = P14_87184; ({ const Value t202508[] = {({ const Value t202509[] = {TX(10229)}; call(G.arch2_3780, undefined, t202509, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t202507, NM(183), SITE(130992), t202508, uint32_t(4)); }); });
(void)({ const Value t202510 = P14_87184; ({ const Value t202511[] = {({ const Value t202512[] = {TX(10230)}; call(G.run4_3782, undefined, t202512, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202510, NM(1804), SITE(130993), t202511, uint32_t(4)); }); });
(void)({ const Value t202513 = P14_87184; ({ const Value t202514[] = {({ const Value t202515[] = {TX(10231)}; call(G.run4_3782, undefined, t202515, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202513, NM(1804), SITE(130994), t202514, uint32_t(4)); }); });
(void)({ const Value t202516 = P14_87184; ({ const Value t202517[] = {({ const Value t202518[] = {TX(10232)}; call(G.half2_3779, undefined, t202518, uint32_t(1)); }), TX(1424)}; invoke(t202516, NM(181), SITE(130995), t202517, uint32_t(2)); }); });
(void)({ const Value t202519 = P14_87184; ({ const Value t202520[] = {({ const Value t202521[] = {TX(10233)}; call(G.shut_3781, undefined, t202521, uint32_t(1)); }), TX(1424)}; invoke(t202519, NM(96), SITE(130996), t202520, uint32_t(2)); }); });
{ double x_87196 = 45.0;
for (; (x_87196 < 63.0); (void)(x_87196 = (x_87196 + 1.6))) {
(void)({ const Value t202523 = P14_87184; ({ const Value t202524[] = {glue({TX(1643), ({ const Value t202525[] = {Value(x_87196)}; call(G.R_3775, undefined, t202525, uint32_t(1)); }), TX(10234)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202523, NM(1804), SITE(130997), t202524, uint32_t(4)); }); });
} }
for (Walk t202526(listed({Value(44.4), Value(46.0), Value(47.6)})); t202526.next();) { Value y_87197 = t202526.now();
(void)({ const Value t202527 = P14_87184; ({ const Value t202528[] = {glue({TX(10235), y_87197, TX(10236)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202527, NM(1804), SITE(130998), t202528, uint32_t(4)); }); });
}
(void)({ const Value t202529 = P14_87184; ({ const Value t202530[] = {({ const Value t202531[] = {TX(10232)}; call(G.half2_3779, undefined, t202531, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t202529, NM(183), SITE(130999), t202530, uint32_t(4)); }); });
(void)({ const Value t202532 = P14_87184; ({ const Value t202533[] = {TX(1857), ({ const Value t202534[] = {TX(10237)}; call(G.shut_3781, undefined, t202534, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t202532, NM(257), SITE(131000), t202533, uint32_t(3)); }); });
for (Walk t202535(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t202535.next();) { Value x_87198 = t202535.now();
(void)({ const Value t202536 = P14_87184; ({ const Value t202537[] = {glue({TX(1643), x_87198, TX(10238)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t202536, NM(1804), SITE(131001), t202537, uint32_t(4)); }); });
}
(void)({ const Value t202538 = P14_87184; ({ const Value t202539[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t202538, NM(573), SITE(131002), t202539, uint32_t(4)); }); });
(void)({ const Value t202540 = P14_87184; ({ const Value t202541[] = {({ const Value t202542[] = {TX(10239)}; call(G.half2_3779, undefined, t202542, uint32_t(1)); }), TX(1424)}; invoke(t202540, NM(181), SITE(131003), t202541, uint32_t(2)); }); });
for (Walk t202543(listed({Value(29.4), Value(32.6)})); t202543.next();) { Value y_87199 = t202543.now();
{
(void)({ const Value t202544 = P14_87184; ({ const Value t202545[] = {glue({TX(10240), y_87199, TX(10241)}), Value(1.1), TX(1416)}; invoke(t202544, NM(183), SITE(131004), t202545, uint32_t(3)); }); });
(void)({ const Value t202546 = P14_87184; ({ const Value t202547[] = {glue({TX(10240), add(y_87199, Value(0.3)), TX(10241)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t202546, NM(183), SITE(131005), t202547, uint32_t(4)); }); });
}
}
for (Walk t202548(listed({Value(9.6), Value(28.8)})); t202548.next();) { Value x_87200 = t202548.now();
(void)({ const Value t202549 = P14_87184; ({ const Value t202550[] = {glue({TX(1643), x_87200, TX(10242)}), Value(1.1), TX(1416)}; invoke(t202549, NM(1804), SITE(131006), t202550, uint32_t(3)); }); });
}
(void)({ const Value t202551 = P14_87184; ({ const Value t202552[] = {({ const Value t202553[] = {TX(10243)}; call(G.shut_3781, undefined, t202553, uint32_t(1)); }), TX(1424)}; invoke(t202551, NM(96), SITE(131007), t202552, uint32_t(2)); }); });
(void)({ const Value t202554 = P14_87184; ({ const Value t202555[] = {({ const Value t202556[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202556, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t202554, NM(96), SITE(131008), t202555, uint32_t(2)); }); });
(void)({ const Value t202557 = P14_87184; ({ const Value t202558[] = {({ const Value t202559[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202559, uint32_t(5)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t202557, NM(1804), SITE(131009), t202558, uint32_t(4)); }); });
(void)({ const Value t202560 = P14_87184; ({ const Value t202561[] = {TX(10244), Value(0.25), TX(2510), Value(0.6)}; invoke(t202560, NM(1804), SITE(131010), t202561, uint32_t(4)); }); });
(void)({ const Value t202562 = P14_87184; ({ const Value t202563[] = {({ const Value t202564[] = {TX(10245)}; call(G.run4_3782, undefined, t202564, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202562, NM(1804), SITE(131011), t202563, uint32_t(4)); }); });
(void)({ const Value t202565 = P14_87184; ({ const Value t202566[] = {({ const Value t202567[] = {TX(10246)}; call(G.run4_3782, undefined, t202567, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202565, NM(1804), SITE(131012), t202566, uint32_t(4)); }); });
(void)({ const Value t202568 = P14_87184; ({ const Value t202569[] = {({ const Value t202570[] = {TX(10247)}; call(G.shut_3781, undefined, t202570, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202568, NM(1805), SITE(131013), t202569, uint32_t(4)); }); });
return undefined;
}
// front 126320
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88236 = c[0]; 
(void)({ const Value t211109 = P14_88236; ({ const Value t211110[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t211109, NM(539), SITE(134147), t211110, uint32_t(3)); }); });
(void)({ const Value t211111 = P14_88236; ({ const Value t211112[] = {TX(11940), TX(1424)}; invoke(t211111, NM(181), SITE(134148), t211112, uint32_t(2)); }); });
(void)({ const Value t211113 = P14_88236; ({ const Value t211114[] = {TX(11941), TX(1416)}; invoke(t211113, NM(96), SITE(134149), t211114, uint32_t(2)); }); });
Value O2_88237 = ({ const Value t211115[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3862, undefined, t211115, uint32_t(1)); });
(void)({ const Value t211116[] = {P14_88236, O2_88237, Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.28)})}; call(G.shell3_3866, undefined, t211116, uint32_t(5)); });
(void)({ const Value t211117[] = {P14_88236, ({ const Value t211118[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3862, undefined, t211118, uint32_t(1)); }), ({ const Value t211119[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3862, undefined, t211119, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211117, uint32_t(6)); });
(void)({ const Value t211120 = P14_88236; ({ const Value t211121[] = {TX(11942), Value(1.0), TX(1424)}; invoke(t211120, NM(183), SITE(134150), t211121, uint32_t(3)); }); });
(void)({ const Value t211122 = P14_88236; ({ const Value t211123[] = {({ const Value t211124[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3862, undefined, t211124, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t211122, NM(236), SITE(134151), t211123, uint32_t(4)); }); });
(void)({ const Value t211125 = P14_88236; ({ const Value t211126[] = {TX(11943), Value(0.5), TX(2505), Value(0.8)}; invoke(t211125, NM(1804), SITE(134152), t211126, uint32_t(4)); }); });
(void)({ const Value t211127 = P14_88236; ({ const Value t211128[] = {TX(11944), Value(0.6), TX(1355), Value(0.6)}; invoke(t211127, NM(1804), SITE(134153), t211128, uint32_t(4)); }); });
(void)({ const Value t211129 = P14_88236; ({ const Value t211130[] = {TX(11945), Value(0.4), TX(2505), Value(0.5)}; invoke(t211129, NM(1804), SITE(134154), t211130, uint32_t(4)); }); });
(void)({ const Value t211131[] = {P14_88236, TX(11946), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3870, undefined, t211131, uint32_t(5)); });
(void)({ const Value t211132[] = {P14_88236, TX(11947), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; call(G.side4_3870, undefined, t211132, uint32_t(5)); });
Value L3_88238 = TX(11948);
(void)({ const Value t211133 = P14_88236; ({ const Value t211134[] = {L3_88238, TX(1424)}; invoke(t211133, NM(96), SITE(134155), t211134, uint32_t(2)); }); });
(void)({ const Value t211135 = P14_88236; ({ const Value t211136[] = {TX(180), TX(11949), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t211135, NM(257), SITE(134156), t211136, uint32_t(3)); }); });
(void)({ const Value t211137 = P14_88236; ({ const Value t211138[] = {TX(1857), TX(11950), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t211137, NM(257), SITE(134157), t211138, uint32_t(3)); }); });
if (!truthy(({ const Value t211139[] = {P14_88236, TX(180)}; call(G.on2_3868, undefined, t211139, uint32_t(2)); }))) {
{
(void)({ const Value t211140 = P14_88236; ({ const Value t211141[] = {TX(11949), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t211140, NM(1805), SITE(134158), t211141, uint32_t(4)); }); });
(void)({ const Value t211142 = P14_88236; ({ const Value t211143[] = {({ const Value t211144[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3865, undefined, t211144, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t211142, NM(96), SITE(134159), t211143, uint32_t(3)); }); });
(void)({ const Value t211145 = P14_88236; ({ const Value t211146[] = {({ const Value t211147[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3865, undefined, t211147, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t211145, NM(96), SITE(134160), t211146, uint32_t(3)); }); });
(void)({ const Value t211148 = P14_88236; ({ const Value t211149[] = {({ const Value t211150[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3864, undefined, t211150, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t211148, NM(96), SITE(134161), t211149, uint32_t(3)); }); });
(void)({ const Value t211151 = P14_88236; ({ const Value t211152[] = {({ const Value t211153[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3864, undefined, t211153, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t211151, NM(1804), SITE(134162), t211152, uint32_t(4)); }); });
(void)({ const Value t211154 = P14_88236; ({ const Value t211155[] = {({ const Value t211156[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3865, undefined, t211156, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t211154, NM(96), SITE(134163), t211155, uint32_t(3)); }); });
}
}
{ double x_88243 = 35.4;
for (; (x_88243 < 63.0); (void)(x_88243 = (x_88243 + 1.7))) {
(void)({ const Value t211158 = P14_88236; ({ const Value t211159[] = {glue({TX(1643), Value(x_88243), TX(11951), Value(x_88243), TX(11952)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t211158, NM(1804), SITE(134164), t211159, uint32_t(4)); }); });
} }
for (Walk t211160(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t211160.next();) { Value y_88244 = t211160.now();
(void)({ const Value t211161 = P14_88236; ({ const Value t211162[] = {glue({TX(11953), y_88244, TX(9107), y_88244}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t211161, NM(1804), SITE(134165), t211162, uint32_t(4)); }); });
}
(void)({ const Value t211163 = P14_88236; ({ const Value t211164[] = {L3_88238, Value(0.4), TX(1424), Value(0.8)}; invoke(t211163, NM(1804), SITE(134166), t211164, uint32_t(4)); }); });
Value f3_88239 = TX(11954); Value i_88240 = TX(11955);
(void)({ const Value t211165 = P14_88236; ({ const Value t211166[] = {f3_88239, TX(1423)}; invoke(t211165, NM(181), SITE(134167), t211166, uint32_t(2)); }); });
(void)({ const Value t211167 = P14_88236; ({ const Value t211168[] = {f3_88239, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.4), TX(1423), Value(0.0)}), listed({Value(0.82), TX(1575), Value(0.55)}), listed({Value(0.9), TX(2531), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211167, NM(236), SITE(134168), t211168, uint32_t(4)); }); });
(void)({ const Value t211169 = P14_88236; ({ const Value t211170[] = {f3_88239, Value(0.45), TX(1424), Value(0.8)}; invoke(t211169, NM(183), SITE(134169), t211170, uint32_t(4)); }); });
(void)({ const Value t211171 = P14_88236; ({ const Value t211172[] = {i_88240, TX(1424)}; invoke(t211171, NM(181), SITE(134170), t211172, uint32_t(2)); }); });
{ double k_88245 = 0.0;
for (; (k_88245 < 20.0); (k_88245 = (k_88245 + 1.0))) {
if (truthy(Jmod(k_88245, 4.0))) {
(void)({ const Value t211174 = P14_88236; ({ const Value t211175[] = {glue({TX(11956), Value((52.8 + (k_88245 * 0.95))), TX(11957), Value((52.8 + (k_88245 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t211174, NM(183), SITE(134171), t211175, uint32_t(4)); }); });
}
} }
{ double k_88246 = 1.0;
for (; (k_88246 < 5.0); (k_88246 = (k_88246 + 1.0))) {
{
double y_88247 = (52.8 + (k_88246 * 3.8)); double x_88248 = (27.8 + (k_88246 * 0.32));
(void)({ const Value t211177 = P14_88236; ({ const Value t211178[] = {glue({TX(1643), Value((-x_88248)), TX(1), Value(y_88247), TX(2502), Value(x_88248), TX(1), Value(y_88247)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t211177, NM(183), SITE(134172), t211178, uint32_t(4)); }); });
}
} }
(void)({ const Value t211179 = P14_88236; ({ const Value t211180[] = {TX(11958), Value(1.1), TX(1423), Value(1.0)}; invoke(t211179, NM(183), SITE(134173), t211180, uint32_t(4)); }); });
(void)({ const Value t211181 = P14_88236; ({ const Value t211182[] = {i_88240, Value(0.4), TX(1424), Value(0.8)}; invoke(t211181, NM(183), SITE(134174), t211182, uint32_t(4)); }); });
(void)({ const Value t211183 = P14_88236; ({ const Value t211184[] = {({ const Value t211185[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3862, undefined, t211185, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(0.88), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211183, NM(236), SITE(134175), t211184, uint32_t(4)); }); });
(void)({ const Value t211186 = P14_88236; ({ const Value t211187[] = {TX(11959), Value(0.7), TX(1424), Value(0.8)}; invoke(t211186, NM(183), SITE(134176), t211187, uint32_t(4)); }); });
(void)({ const Value t211188 = P14_88236; ({ const Value t211189[] = {TX(11960), Value(0.7), TX(1424), Value(0.75)}; invoke(t211188, NM(183), SITE(134177), t211189, uint32_t(4)); }); });
(void)({ const Value t211190 = P14_88236; ({ const Value t211191[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t211190, NM(573), SITE(134178), t211191, uint32_t(4)); }); });
(void)({ const Value t211192 = P14_88236; ({ const Value t211193[] = {({ const Value t211194[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3862, undefined, t211194, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t211192, NM(236), SITE(134179), t211193, uint32_t(4)); }); });
Value m3_88241 = TX(11961);
(void)({ const Value t211195 = P14_88236; ({ const Value t211196[] = {m3_88241, TX(1424)}; invoke(t211195, NM(181), SITE(134180), t211196, uint32_t(2)); }); });
for (Walk t211197(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t211197.next();) { Value y_88249 = t211197.now();
(void)({ const Value t211198 = P14_88236; ({ const Value t211199[] = {glue({TX(11962), y_88249, TX(11963), y_88249}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211198, NM(183), SITE(134181), t211199, uint32_t(4)); }); });
}
{ double x_88250 = (-38.0);
for (; (x_88250 < 40.0); (void)(x_88250 = (x_88250 + 2.4))) {
(void)({ const Value t211201 = P14_88236; ({ const Value t211202[] = {glue({TX(1643), Value(x_88250), TX(11964), Value(x_88250), TX(11965)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t211201, NM(183), SITE(134182), t211202, uint32_t(4)); }); });
} }
for (Walk t211203(listed({Value(14.0), Value(30.0)})); t211203.next();) { Value x_88251 = t211203.now();
(void)({ const Value t211204 = P14_88236; ({ const Value t211205[] = {glue({TX(1643), Value((num(x_88251) - 0.7)), TX(11966)}), TX(1416)}; invoke(t211204, NM(96), SITE(134183), t211205, uint32_t(2)); }); });
}
Value s2_88242 = TX(11967);
(void)({ const Value t211206 = P14_88236; ({ const Value t211207[] = {s2_88242, TX(1416)}; invoke(t211206, NM(181), SITE(134184), t211207, uint32_t(2)); }); });
(void)({ const Value t211208 = P14_88236; ({ const Value t211209[] = {s2_88242, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.35), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211208, NM(236), SITE(134185), t211209, uint32_t(4)); }); });
(void)({ const Value t211210 = P14_88236; ({ const Value t211211[] = {TX(11968), Value(0.4), TX(2505), Value(0.6)}; invoke(t211210, NM(183), SITE(134186), t211211, uint32_t(4)); }); });
(void)({ const Value t211212 = P14_88236; ({ const Value t211213[] = {TX(11969), Value(0.5), TX(2505), Value(0.6)}; invoke(t211212, NM(1804), SITE(134187), t211213, uint32_t(4)); }); });
return undefined;
}
// bonnet 128619
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88882 = c[0]; 
Value d_88883 = ({ const Value t215052[] = {TX(12719)}; call(G.shut_3781, undefined, t215052, uint32_t(1)); });
(void)({ const Value t215053 = P14_88882; ({ const Value t215054[] = {d_88883}; invoke(t215053, NM(181), SITE(135681), t215054, uint32_t(1)); }); });
(void)({ const Value t215055 = P14_88882; ({ const Value t215056[] = {d_88883, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215055, NM(236), SITE(135682), t215056, uint32_t(4)); }); });
for (Walk t215057(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t215057.next();) { const Value t215058 = listOf(t215057.now()); Value a2_88884 = element(t215058, 0.0); Value b_88885 = element(t215058, 1.0); Value c2_88886 = element(t215058, 2.0); Value e_88887 = element(t215058, 3.0);
{
(void)({ const Value t215059 = P14_88882; ({ const Value t215060[] = {({ const Value t215061[] = {glue({a2_88884, TX(12720), b_88885, TX(12721), e_88887, TX(12722), c2_88886, TX(12723)})}; call(G.shut_3781, undefined, t215061, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215059, NM(181), SITE(135683), t215060, uint32_t(2)); }); });
(void)({ const Value t215062 = P14_88882; ({ const Value t215063[] = {glue({TX(1643), add(a2_88884, Value(2.0)), TX(12724), Value((num(b_88885) - 1.0)), TX(12725), add(a2_88884, Value(3.0)), TX(12726), Value((num(b_88885) - 2.0)), TX(12727)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215062, NM(183), SITE(135684), t215063, uint32_t(4)); }); });
}
}
(void)({ const Value t215064 = P14_88882; ({ const Value t215065[] = {({ const Value t215066[] = {TX(12728)}; call(G.run4_3782, undefined, t215066, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t215064, NM(183), SITE(135685), t215065, uint32_t(4)); }); });
return undefined;
}
// bulb 129763
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89115 = c[0]; Value x_89116 = c[1]; Value y_89117 = c[2]; Value r_89118 = c[3]; Value c2_89119 = c[4]; 
(void)({ const Value t217375 = P14_89115; ({ const Value t217376[] = {({ const Value t217377[] = {x_89116, y_89117, add(r_89118, Value(0.7))}; call(G.ov2_3783, undefined, t217377, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217375, NM(181), SITE(136459), t217376, uint32_t(2)); }); });
(void)({ const Value t217378 = P14_89115; ({ const Value t217379[] = {({ const Value t217380[] = {x_89116, y_89117, add(r_89118, Value(0.5))}; call(G.ov2_3783, undefined, t217380, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t217378, NM(183), SITE(136460), t217379, uint32_t(4)); }); });
(void)({ const Value t217381 = P14_89115; ({ const Value t217382[] = {({ const Value t217383[] = {x_89116, y_89117, r_89118}; call(G.ov2_3783, undefined, t217383, uint32_t(3)); }), Value((num(y_89117) - num(r_89118))), add(y_89117, r_89118), listed({listed({Value(0.0), ({ const Value t217384 = c2_89119; ({ const Value t217385[] = {Value(function(w15143, "", 1, {}, 2))}; invoke(t217384, NM(16), SITE(136461), t217385, uint32_t(1)); }); })}), listed({Value(0.7), c2_89119}), listed({Value(1.0), ({ const Value t217386 = c2_89119; ({ const Value t217387[] = {Value(function(w15144, "", 1, {}, 2))}; invoke(t217386, NM(16), SITE(136462), t217387, uint32_t(1)); }); })})})}; invoke(t217381, NM(236), SITE(136463), t217382, uint32_t(4)); }); });
(void)({ const Value t217388 = P14_89115; ({ const Value t217389[] = {({ const Value t217390[] = {Value((num(x_89116) - (num(r_89118) * 0.3))), add(y_89117, Value((num(r_89118) * 0.4))), Value((num(r_89118) * 0.28))}; call(G.ov2_3783, undefined, t217390, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t217388, NM(181), SITE(136464), t217389, uint32_t(3)); }); });
return undefined;
}
// COLOUR 130993
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value i_89728 = c[0]; Value v_89729 = c[1]; 
Value p_89730 = ({ const Value t219449 = ({ const Value t219448[] = {i_89728, v_89729}; call(G.paintOf2_1261, undefined, t219448, uint32_t(2)); }); truthy(t219449) ? t219449 : Value(object()); });
return listed({({ const Value t219450[] = {(truthy(({ const Value t219451 = regex(TX(13373), ""); ({ const Value t219452[] = {({ const Value t219453 = get(p_89730, NM(128), SITE(137047)); truthy(t219453) ? t219453 : TX(2); })}; invoke(t219451, NM(210), SITE(137048), t219452, uint32_t(1)); }); })) ? get(p_89730, NM(128), SITE(137046)) : TX(13372))}; call(G.hex7_3969, undefined, t219450, uint32_t(1)); }), (truthy(get(p_89730, NM(13), SITE(137052))) ? ({ const Value t219454[] = {get(p_89730, NM(13), SITE(137049))}; call(G.hex7_3969, undefined, t219454, uint32_t(1)); }) : (truthy(get(p_89730, NM(497), SITE(137051))) ? ({ const Value t219455[] = {get(p_89730, NM(497), SITE(137050))}; call(G.hex7_3969, undefined, t219455, uint32_t(1)); }) : null))});
}
// side7 132085
Value f15410(double a2_90366, double b_90367, Value y03_90368, Value y13_90369, Value c2_90370, Value q2_90371, double o_90372, Value k_90352, Value L3_90337, double near13_90345, Value W8_90348, Value C5_90342, Value U2_90340, Value V3_90341) { if (missing(q2_90371)) q2_90371 = k_90352; if (missing(o_90372)) o_90372 = 0.0; 
return ({ const Value t220855 = L3_90337; ({ const Value t220856[] = {f15409(a2_90366, y03_90368, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), f15409(b_90367, y03_90368, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), f15409(b_90367, y13_90369, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), f15409(a2_90366, y13_90369, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), c2_90370, q2_90371}; invoke(t220855, NM(1625), SITE(138273), t220856, uint32_t(6)); }); });
}
// outline 132530
Value w15451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90651 = c[0]; Value l_90652 = c[1]; 
Value S37_90653 = ({ const Value t221483 = self; Value t221482 = get(t221483, NM(77), SITE(138725)); if (!truthy(t221482)) { t221482 = ({ const Value t221484[] = {Value((54.0 * G.MOST13_4031))}; construct(global(NM(510), SITE(138727)), t221484, uint32_t(1)); }); set(t221483, NM(77), t221482, SITE(138726)); } t221482; });
double j_90654 = 0.0;
for (Walk t221485(l_90652); t221485.next();) { Value p_90655 = t221485.now();
{
if (((less(get(p_90655, NM(337), SITE(138728)), Value(160.0), 1) || less(get(p_90655, NM(337), SITE(138729)), Value(1.4), 0)) || ({ Value t221486 = get(p_90655, NM(181), SITE(138730)); equal(t221486, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_90656 = ({ Value t221487 = add(get(p_90655, NM(181), SITE(138731)), Value(0.02)); (num(t221487) / G.COLS4_4030); }); double u1_90657 = ({ Value t221488 = add(get(p_90655, NM(181), SITE(138732)), Value(0.98)); (num(t221488) / G.COLS4_4030); });
for (Walk t221489(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221489.next();) { const Value t221490 = listOf(t221489.now()); Value u_90658 = element(t221490, 0.0); Value v_90659 = element(t221490, 1.0);
{
(void)({ double t221493 = ({ const double t221491 = j_90654; j_90654 = (t221491 + 1.0); t221491; }); ({ const Value t221492 = get(p_90655, NM(7), SITE(138733)); put(S37_90653, Value(t221493), t221492); t221492; }); });
(void)({ double t221496 = ({ const double t221494 = j_90654; j_90654 = (t221494 + 1.0); t221494; }); ({ const Value t221495 = get(p_90655, NM(8), SITE(138734)); put(S37_90653, Value(t221496), t221495); t221495; }); });
(void)({ double t221499 = ({ const double t221497 = j_90654; j_90654 = (t221497 + 1.0); t221497; }); ({ const Value t221498 = get(p_90655, NM(4), SITE(138735)); put(S37_90653, Value(t221499), t221498); t221498; }); });
(void)({ double t221503 = ({ const double t221501 = j_90654; j_90654 = (t221501 + 1.0); t221501; }); ({ const double t221502 = (({ double t221500 = (truthy(u_90658) ? 1.0 : 0.0); (t221500 == (less(get(p_90655, NM(985), SITE(138736)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_90657 : u0_90656); put(S37_90653, Value(t221503), Value(t221502)); t221502; }); });
(void)({ double t221508 = ({ const double t221506 = j_90654; j_90654 = (t221506 + 1.0); t221506; }); ({ const double t221507 = ({ Value t221505 = ({ Value t221504 = get(p_90655, NM(115), SITE(138737)); add(t221504, Value((truthy(v_90659) ? 0.96 : 0.0))); }); (num(t221505) / G.KINDS_312); }); put(S37_90653, Value(t221508), Value(t221507)); t221507; }); });
(void)({ double t221512 = ({ const double t221510 = j_90654; j_90654 = (t221510 + 1.0); t221510; }); ({ const double t221511 = ({ double t221509 = (num(u_90658) - 0.5); (t221509 * G.WIDE12_4029); }); put(S37_90653, Value(t221512), Value(t221511)); t221511; }); });
(void)({ double t221516 = ({ const double t221514 = j_90654; j_90654 = (t221514 + 1.0); t221514; }); ({ const double t221515 = (truthy(v_90659) ? 0.0 : ({ double t221513 = G.HIGH2_4028; (t221513 * (1.0 - (5.0 / G.H5_4027))); })); put(S37_90653, Value(t221516), Value(t221515)); t221515; }); });
(void)({ const double t221518 = 0.0; put(S37_90653, Value(({ const double t221517 = j_90654; j_90654 = (t221517 + 1.0); t221517; })), Value(t221518)); t221518; });
(void)({ const double t221520 = 0.0; put(S37_90653, Value(({ const double t221519 = j_90654; j_90654 = (t221519 + 1.0); t221519; })), Value(t221520)); t221520; });
}
}
}
}
(void)({ const double t221521 = j_90654; set(self, NM(3280), Value(t221521), SITE(138738)); t221521; });
(void)({ const Value t221523 = ({ Arr* t221522 = array(1); spread(t221522, get(A3_90651, NM(805), SITE(138739))); Value{t221522}; }); set(self, NM(3281), t221523, SITE(138740)); t221523; });
return undefined;
}
// constructor 133386
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91104 = c[0]; 
(void)({ const Value t222770 = gl_91104; set(self, NM(312), t222770, SITE(139992)); t222770; });
Value f3_91105 = ({ const Value t222771[] = {Value(((G.MOST14_4075 * 6.0) * 5.0))}; construct(global(NM(510), SITE(139993)), t222771, uint32_t(1)); });
{ Box* i_91106 = box(Value(0.0));
for (bool t222772 = false;; t222772 = true) { if (t222772) { i_91106 = box(i_91106->v); (i_91106->v = Value((num(i_91106->v) + 1.0)));
 } if (!({ Value t222773 = i_91106->v; less(t222773, Value(G.MOST14_4075), 0); })) break;
{
Value p_91107 = listed({call(G.rnd3_4073, undefined, nullptr, uint32_t(0)), call(G.rnd3_4073, undefined, nullptr, uint32_t(0)), call(G.rnd3_4073, undefined, nullptr, uint32_t(0))});
(void)({ const Value t222774 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t222775[] = {Value(function(w15514, "", 2, {f3_91105, p_91107, Value(reinterpret_cast<uint64_t>(i_91106), 0)}, 2))}; invoke(t222774, NM(21), SITE(139994), t222775, uint32_t(1)); }); });
}
} }
(void)({ const Value t222778 = ({ const Value t222776 = gl_91104; ({ const Value t222777[] = {TX(13388), f3_91105}; invoke(t222776, NM(1732), SITE(139995), t222777, uint32_t(2)); }); }); set(self, NM(1732), t222778, SITE(139996)); t222778; });
(void)({ const Value t222779 = Value(object()); set(self, NM(80), t222779, SITE(139997)); t222779; });
(void)({ const double t222780 = 1.0; set(self, NM(895), Value(t222780), SITE(139998)); t222780; });
return self;
}
// S37 135030
Value w15692(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_92131 = c.fn->held_()[0]; const Value u_92124 = c.fn->held_()[1]; const Value v_92125 = c.fn->held_()[2];  Value m3_92141 = c[0]; 
return ({ const Value t225462 = self; ({ const Value t225463[] = {({ const Value t225464 = f4681(a2_92131, m3_92141); ({ const Value t225465[] = {Value(function(w15693, "", 1, {u_92124, v_92125}, 2))}; invoke(t225464, NM(16), SITE(142149), t225465, uint32_t(1)); }); })}; invoke(t225462, NM(221), SITE(142150), t225463, uint32_t(1)); }); });
}
// foot5 136668
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92500 = c[0]; Value i_92501 = c[1]; Value C5_92502 = c[2]; 
Value w_92503 = get(C5_92502, NM(539), SITE(143082)); Value y_92504 = ({ const Value t227364 = G.Cab_4169; ({ const Value t227365[] = {i_92501}; invoke(t227364, NM(3382), SITE(143083), t227365, uint32_t(1)); }); });
if (!equal(i_92501, Value(5.0))) {
{
Value d_92505 = glue({TX(1643), Value((num(get(w_92503, NM(7), SITE(143084))) - 4.2)), TX(1), y_92504, TX(2502), add(get(w_92503, NM(7), SITE(143085)), Value(4.2)), TX(1), y_92504, TX(2502), add(get(w_92503, NM(7), SITE(143086)), Value(5.4)), TX(13708), Value((num(get(w_92503, NM(7), SITE(143087))) - 5.4)), TX(13709)});
(void)({ const Value t227366 = P14_92500; ({ const Value t227367[] = {d_92505, Value((num(get(w_92503, NM(7), SITE(143088))) - 5.0)), add(get(w_92503, NM(7), SITE(143089)), Value(5.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t227366, NM(1803), SITE(143090), t227367, uint32_t(4)); }); });
}
}
(void)({ const Value t227368 = P14_92500; ({ const Value t227369[] = {TX(13710), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.22), TX(1424), Value(0.3)}), listed({Value(0.44), TX(1424), Value(0.93)}), listed({Value(0.6), TX(1424), Value(1.0)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t227368, NM(236), SITE(143091), t227369, uint32_t(4)); }); });
return undefined;
}
// chip 137450
Value w15869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92829 = c[0]; Value from3_92830 = c[1]; const Value t228248 = c[2]; needObject(t228248); Value px3_92831 = get(t228248, NM(1818), SITE(143920)); Value py2_92832 = get(t228248, NM(3403), SITE(143921)); Value k_92833 = get(t228248, NM(135), SITE(143922)); Value span7_92834 = get(t228248, NM(168), SITE(143923)); Value D9_92835 = get(t228248, NM(862), SITE(143924)); Value X02_92836 = get(t228248, NM(117), SITE(143925)); Value Y02_92837 = get(t228248, NM(3404), SITE(143926)); Value W8_92838 = get(t228248, NM(770), SITE(143927)); Value H6_92839 = get(t228248, NM(200), SITE(143928)); Value calm2_92840 = get(t228248, NM(760), SITE(143929)); Value ex_92841 = get(t228248, NM(1722), SITE(143930)); Value ey_92842 = get(t228248, NM(3405), SITE(143931)); 
Value F6_92843 = get(x_92829, NM(283), SITE(143932));
Value t_92844 = null;
for (Walk t228249(get(self, NM(183), SITE(143933))); t228249.next();) { Value q2_92845 = t228249.now();
{
double u_92846 = ({ Value t228250 = get(q2_92845, NM(1136), SITE(143934)); (num(t228250) / num(get(q2_92845, NM(873), SITE(143935)))); }); double a2_92847 = (({ double t228251 = (std::sin((M_PI * Jmin(1.0, (((u_92846 * 1.6) > 1.0) ? (0.5 + ((u_92846 - 0.625) / 0.75)) : (u_92846 * 0.8))))) * num(get(q2_92845, NM(1394), SITE(143936)))); (t228251 * num(get(self, NM(1275), SITE(143937)))); }) * num(calm2_92840)); double up6_92848 = ({ Value t228252 = get(q2_92845, NM(1136), SITE(143938)); (num(t228252) * num(get(q2_92845, NM(380), SITE(143939)))); }); double tall2_92849 = (Jmin(num(get(q2_92845, NM(1001), SITE(143940))), (0.12 + (up6_92848 * 1.25))) * num(k_92833));
if (((a2_92847 < 0.03) || (tall2_92849 < 5.0))) {
continue;
}
double lean5_92850 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143941)))))) * num(k_92833)); Value base10_92851 = add(px3_92831, Value(((num(get(q2_92845, NM(53), SITE(143942))) * num(span7_92834)) * num(k_92833))));
(void)({ lean5_92850; undefined; });
double w_92852 = std::ceil((((num(get(q2_92845, NM(299), SITE(143943))) * 3.4) * num(k_92833)) * num(D9_92835))); double h4_92853 = std::ceil((tall2_92849 * num(D9_92835))); double x02_92854 = Jround((num(add(Value((num(base10_92851) * num(D9_92835))), ex_92841)) - (w_92852 / 2.0))); double y02_92855 = Jround((num(add(Value((num(py2_92832) * num(D9_92835))), ey_92842)) - h4_92853)); double sl_92856 = Jmax(2.0, (2.0 * num(D9_92835))); double n3_92857 = (std::ceil((h4_92853 / sl_92856)) + 1.0); Value R3_92858 = ({ const Value t228254 = self; Value t228253 = get(t228254, NM(611), SITE(143944)); if (!truthy(t228253)) { t228253 = Value(array()); set(t228254, NM(611), t228253, SITE(143945)); } t228253; });
(void)({ Value t228255 = t_92844; if (!truthy(t228255)) { t228255 = (truthy(from3_92830) ? ({ const Value t228256 = F6_92843; ({ const Value t228257[] = {from3_92830}; invoke(t228256, NM(3406), SITE(143946), t228257, uint32_t(1)); }); }) : ({ const Value t228258 = F6_92843; ({ const Value t228259[] = {x_92829, X02_92836, Y02_92837, W8_92838, H6_92839}; invoke(t228258, NM(3407), SITE(143947), t228259, uint32_t(5)); }); })); t_92844 = t228255; } t228255; });
(void)({ const double t228260 = (n3_92857 * 3.0); set(R3_92858, NM(54), Value(t228260), SITE(143948)); t228260; });
{ double i_92859 = 0.0;
for (; (i_92859 < n3_92857); (i_92859 = (i_92859 + 1.0))) {
{
double j_92860 = Jmin(h4_92853, (i_92859 * sl_92856)); double m3_92861 = (((h4_92853 - j_92860) / num(D9_92835)) / num(k_92833)); double f3_92862 = (1.0 - (j_92860 / h4_92853)); double amp_92863 = ((((num(D9_92835) * num(k_92833)) * 0.034) * a2_92847) * (1.0 - (0.45 * f3_92862)));
(void)({ const double t228262 = j_92860; put(R3_92858, Value((i_92859 * 3.0)), Value(t228262)); t228262; });
(void)({ double t228267 = ((i_92859 * 3.0) + 1.0); ({ const double t228266 = (amp_92863 * num(({ Value t228265 = ({ const Value t228263[] = {Value(((m3_92861 * 6.0) - (up6_92848 * 6.0))), get(q2_92845, NM(77), SITE(143949))}; call(G.noise2_4192, undefined, t228263, uint32_t(2)); }); add(t228265, Value((0.3 * num(({ const Value t228264[] = {Value(((m3_92861 * 13.0) - (up6_92848 * 12.0))), add(get(q2_92845, NM(77), SITE(143950)), Value(3.0))}; call(G.noise2_4192, undefined, t228264, uint32_t(2)); }))))); }))); put(R3_92858, Value(t228267), Value(t228266)); t228266; }); });
(void)({ double t228270 = ((i_92859 * 3.0) + 2.0); ({ const double t228269 = ((amp_92863 * 0.4) * num(({ const Value t228268[] = {Value(((m3_92861 * 7.0) - (up6_92848 * 8.0))), add(get(q2_92845, NM(77), SITE(143951)), Value(5.0))}; call(G.noise2_4192, undefined, t228268, uint32_t(2)); }))); put(R3_92858, Value(t228270), Value(t228269)); t228269; }); });
}
} }
(void)({ const Value t228271 = F6_92843; ({ const Value t228272[] = {x_92829, t_92844, (truthy(from3_92830) ? Value(0.0) : X02_92836), (truthy(from3_92830) ? Value(0.0) : Y02_92837), Value(x02_92854), Value(y02_92855), Value(w_92852), R3_92858, Value((((0.02 * num(k_92833)) * num(D9_92835)) * a2_92847)), G.SOFT5_4193}; invoke(t228271, NM(438), SITE(143952), t228272, uint32_t(10)); }); });
}
}
return undefined;
}
// function 138754
Value w15980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t229649 = 0.0; set(self, NM(3424), Value(t229649), SITE(144830)); t229649; });
(void)({ const double t229650 = Jmin(num(get(self, NM(1279), SITE(144831))), 0.45); set(self, NM(1279), Value(t229650), SITE(144832)); t229650; });
return undefined;
}
// function 139210
Value w16005(const Call& c) { (void)c;     Value h4_93515 = c[0]; 
return h4_93515;
}
// constructor 140889
Value w16110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_94436 = c[0]; 
(void)({ const Value t232820 = tour2_94436; set(self, NM(122), t232820, SITE(147681)); t232820; });
(void)({ const Value t232821 = null; set(self, NM(1385), t232821, SITE(147682)); t232821; });
(void)({ const double t232822 = 0.0; set(self, NM(135), Value(t232822), SITE(147683)); t232822; });
(void)({ const Value t232824 = ({ const Value t232823[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t232823, uint32_t(2)); }); set(self, NM(480), t232824, SITE(147684)); t232824; });
(void)({ const double t232825 = 0.0; set(self, NM(1271), Value(t232825), SITE(147685)); t232825; });
(void)({ const double t232826 = 0.0; set(self, NM(1558), Value(t232826), SITE(147686)); t232826; });
(void)({ const Value t232827 = construct(G.Cab_4169, nullptr, uint32_t(0)); set(self, NM(1450), t232827, SITE(147687)); t232827; });
(void)({ const Value t232828 = construct(G.Glass2_4181, nullptr, uint32_t(0)); set(self, NM(266), t232828, SITE(147688)); t232828; });
(void)({ const double t232829 = 0.0; set(self, NM(380), Value(t232829), SITE(147689)); t232829; });
return self;
}
// waits 140920
Value w16114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2131), SITE(147705)))) {
return made(SHAPE(2221), {get(self, NM(2131), SITE(147706))});
}
if ((!truthy(({ const Value t232843 = self; invoke(t232843, NM(1404), SITE(147707), nullptr, uint32_t(0)); })) && less(get(self, NM(135), SITE(147708)), Value(0.0), 2))) {
return null;
}
Value A3_94438 = get(self, NM(1385), SITE(147709));
if (truthy(get(self, NM(2074), SITE(147710)))) {
return made(SHAPE(528), {Value(1.0)});
}
if (!truthy(({ const Value t232844 = self; invoke(t232844, NM(1404), SITE(147711), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2128), {({ const Value t232845[] = {A3_94438, ({ const Value t232846 = get(self, NM(3504), SITE(147712)); truthy(t232846) ? t232846 : Value(0.0); }), get(self, NM(193), SITE(147713))}; call(G.parts2_214, undefined, t232845, uint32_t(3)); })});
}
// lost 140929
Value w16115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94439 = c[0]; 
(void)({ const Value t232850 = ({ const Value t232848 = ({ const Value t232847 = get(self, NM(1903), SITE(147714)); truthy(t232847) ? t232847 : Value(array()); }); ({ const Value t232849[] = {Value(function(w16116, "", 1, {now4_94439}, 2))}; invoke(t232848, NM(52), SITE(147715), t232849, uint32_t(1)); }); }); set(self, NM(1903), t232850, SITE(147716)); t232850; });
(void)({ const Value t232851 = get(self, NM(1903), SITE(147717)); ({ const Value t232852[] = {now4_94439}; invoke(t232851, NM(2), SITE(147718), t232852, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1903), SITE(147719)), SITE(147720)), Value(2.0), 1)) {
(void)({ const Value t232853 = TX(13770); set(self, NM(2131), t232853, SITE(147721)); t232853; });
}
return undefined;
}
// set7 140948
Value w16119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_94445 = c.fn->held_()[0];  Value k_94450 = c[0]; Value v_94451 = c[1]; 
if (!equal(element(get(self, NM(3028), SITE(147773)), k_94450), v_94451)) {
(void)({ const Value t232892 = ({ const Value t232891 = v_94451; put(get(self, NM(3028), SITE(147774)), k_94450, t232891); t232891; }); put(S37_94445, k_94450, t232892); t232892; });
}
return undefined;
}
// function 141038
Value w16136(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94507 = c.fn->held_()[0]; const Value b_94509 = c.fn->held_()[1]; const Value r_94508 = c.fn->held_()[2];  Value v_94511 = c[0]; const Value t232983 = listOf(c[1]); Value x_94512 = element(t232983, 0.0); Value y_94513 = element(t232983, 1.0); Value q2_94514 = element(t232983, 2.0); 
return ((((less(add(y_94513, Value((num(q2_94514) * 0.97))), t_94507, 1) && less(Value((num(y_94513) - num(q2_94514))), b_94509, 0)) && less(add(x_94512, q2_94514), v_94511, 1)) && less(Value((num(x_94512) - num(q2_94514))), r_94508, 0)) ? Value(Jmax(num(v_94511), num(add(add(x_94512, Value(std::sqrt(Jmax(0.0, ({ double t232985 = (num(q2_94514) * num(q2_94514)); (t232985 - Jpow(Jmax(0.0, (num(({ const Value t232984[] = {y_94513, t_94507, b_94509}; call(G.clamp20_4294, undefined, t232984, uint32_t(3)); })) - num(y_94513))), 2.0)); }))))), Value(6.0))))) : v_94511);
}
// stir 143218
Value w16345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95220 = c[0]; 
(void)({ const Value t235778 = ({ const Value t235777[] = {add(get(self, NM(3580), SITE(150665)), x_95220)}; call(G.lim2_4380, undefined, t235777, uint32_t(1)); }); set(self, NM(3580), t235778, SITE(150666)); t235778; });
return undefined;
}
// function 143716
Value w16469(const Call& c) { Globals& G = *now_; (void)c;     Value e_95499 = c[0]; 
return Value((({ Value t237003 = ({ const Value t237000[] = {e_95499, TX(7712), TX(14015), TX(6713), TX(14018), TX(8427)}; call(G.at12_4388, undefined, t237000, uint32_t(6)); }); (num(t237003) * num(({ Value t237002 = ({ Value t237001 = get(e_95499, NM(3661), SITE(151648)); add(t237001, Value((0.6 * num(get(e_95499, NM(263), SITE(151649)))))); }); add(t237002, Value((0.7 * num(get(e_95499, NM(3662), SITE(151650)))))); }))); }) * 0.8));
}
// function 143732
Value w16484(const Call& c) { Globals& G = *now_; (void)c;     Value e_95514 = c[0]; 
return Value(({ double t237105 = ({ Value t237102 = ({ const Value t237099[] = {e_95514, TX(14022), TX(1903), TX(14023)}; call(G.at12_4388, undefined, t237099, uint32_t(4)); }); (num(t237102) * num(({ const Value t237100 = e_95514; ({ const Value t237101[] = {Value((-2.0)), Value(3.0)}; invoke(t237100, NM(377), SITE(151690), t237101, uint32_t(2)); }); }))); }); (t237105 * num((equal(get(e_95514, NM(376), SITE(151692)), TX(14023)) ? Value(0.7) : ({ const Value t237103 = e_95514; ({ const Value t237104[] = {Value(275.0), Value(105.0)}; invoke(t237103, NM(395), SITE(151691), t237104, uint32_t(2)); }); })))); }));
}
// function 143828
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value e_95604 = c[0]; 
return Value((({ Value t237778 = ({ const Value t237775[] = {e_95604, TX(8426), TX(7354)}; call(G.at12_4388, undefined, t237775, uint32_t(3)); }); (num(t237778) * num(({ const Value t237776 = e_95604; ({ const Value t237777[] = {Value(6.0), Value(14.0)}; invoke(t237776, NM(377), SITE(151991), t237777, uint32_t(2)); }); }))); }) * 0.4));
}
// spl 144200
Value w16798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95863 = c[0]; Value x_95864 = c[1]; Value z_95865 = c[2]; Value t239220 = c[3]; if (t239220.undef()) t239220 = Value(0.0); Value h4_95866 = t239220; 
Value e_95867 = get(self, NM(216), SITE(152817)); double d_95868 = Jmax(5.0, Jhypot({(num(x_95864) - num(get(self, NM(1754), SITE(152818)))), num(z_95865), num(h4_95866)})); double low9_95869 = (less(h4_95866, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t239229 = ({ double t239227 = ({ double t239226 = (num(L3_95863) - (20.0 * std::log10(d_95868))); (t239226 - (low9_95869 * Jmin(9.0, (d_95868 * (truthy(({ const Value t239225 = ({ const Value t239221 = get(e_95867, NM(3672), SITE(152819)); ({ const Value t239222[] = {TX(1854)}; invoke(t239221, NM(57), SITE(152820), t239222, uint32_t(1)); }); }); truthy(t239225) ? t239225 : ({ const Value t239223 = get(e_95867, NM(3672), SITE(152821)); ({ const Value t239224[] = {TX(8153)}; invoke(t239223, NM(57), SITE(152822), t239224, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t239227 - (truthy(get(e_95867, NM(3675), SITE(152823))) ? (Jmin(7.0, (1.5 + (d_95868 * 0.008))) * low9_95869) : 0.0)); }); (t239229 - (3.0 * num(({ const Value t239228[] = {Value(((num(get(e_95867, NM(273), SITE(152824))) - 4.0) / 8.0))}; call(G.lim4_4407, undefined, t239228, uint32_t(1)); })))); }));
}
// function 144390
Value w16821(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_95946 = c.fn->held_()[0];  Value k2_95957 = c[0]; 
return listed({({ Value t239666 = ({ const Value t239664[] = {k2_95957}; call(old3_95946, undefined, t239664, uint32_t(1)); }); add(t239666, Value((20.0 * num(({ const Value t239665 = self; invoke(t239665, NM(1269), SITE(153261), nullptr, uint32_t(0)); }))))); }), k2_95957});
}
// function 145184
Value w16909(const Call& c) { (void)c;   const Value H6_96302 = c.fn->held_()[0];  Value a2_96319 = c[0]; Value b_96320 = c[1]; 
return Value(({ Value t240948 = element(element(H6_96302, b_96320), 1.0); (num(t240948) - num(element(element(H6_96302, a2_96319), 1.0))); }));
}
// F6 146034
Value f16998(Value type_96692, Value f3_96693, double q2_96694, double dB_96695, Value c2_96682) { if (missing(q2_96694)) q2_96694 = 0.7; if (missing(dB_96695)) dB_96695 = 0.0; 
Value b_96696 = ({ const Value t242199 = c2_96682; invoke(t242199, NM(3642), SITE(155695), nullptr, uint32_t(0)); });
(void)({ const Value t242200 = type_96692; set(b_96696, NM(89), t242200, SITE(155696)); t242200; });
(void)({ const Value t242201 = f3_96693; set(get(b_96696, NM(3643), SITE(155697)), NM(495), t242201, SITE(155698)); t242201; });
(void)({ const double t242202 = q2_96694; set(get(b_96696, NM(1154), SITE(155699)), NM(495), Value(t242202), SITE(155700)); t242202; });
(void)({ const double t242203 = dB_96695; set(get(b_96696, NM(627), SITE(155701)), NM(495), Value(t242203), SITE(155702)); t242203; });
return b_96696;
}
// one8 147289
Value w17166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_97321 = c.fn->held_()[0]; const Value X_97312 = c.fn->held_()[1]; const Value o_97320 = c.fn->held_()[2]; const Value g_97313 = c.fn->held_()[3]; const Value k_97311 = c.fn->held_()[4]; const Value x_97310 = c.fn->held_()[5];  Value a2_97323 = c[0]; Value ya_97324 = c[1]; Value b_97325 = c[2]; Value far7_97326 = c[3]; 
double way3_97327 = (Jsign((num(a2_97323) - num(b_97325))) * num(u_97321)); double L3_97328 = Jhypot((num(a2_97323) - num(b_97325)), num(ya_97324)); double sag_97329 = ((way3_97327 < 0.0) ? std::sqrt(((0.375 * L3_97328) * (0.0015 - way3_97327))) : (0.024 * std::exp(((-way3_97327) * 90.0)))); Value tight2_97330 = ({ const Value t244051[] = {Value((way3_97327 / 0.05))}; call(G.clamp22_4463, undefined, t244051, uint32_t(1)); }); double hum2_97331 = ({ double t244053 = (num(tight2_97330) * 0.8); (t244053 * std::sin(({ double t244052 = (num(get(self, NM(123), SITE(157222))) * 173.0); (t244052 + (num(b_97325) * 9.0)); }))); }); Value xa_97332 = ({ const Value t244054[] = {add(a2_97323, o_97320)}; call(X_97312, undefined, t244054, uint32_t(1)); }); double y02_97333 = (num(g_97313) - (num(ya_97324) * num(k_97311))); Value xb_97334 = ({ const Value t244055[] = {b_97325}; call(X_97312, undefined, t244055, uint32_t(1)); }); double mx_97335 = (num(add(xa_97332, xb_97334)) / 2.0); double my_97336 = ({ Value t244057 = add(g_97313, Value(1.2)); Jmin(num(t244057), (({ double t244056 = (num(add(Value(y02_97333), g_97313)) / 2.0); (t244056 + ((2.0 * sag_97329) * num(k_97311))); }) + hum2_97331)); }); double q2_97337 = (((way3_97327 < 0.0) && less(Value(my_97336), g_97313, 1)) ? 1.1 : 1.0);
for (Walk t244058(listed({listed({TX(14174), Value((truthy(far7_97326) ? 2.4 : 3.2))}), listed({(truthy(far7_97326) ? TX(14175) : (less(tight2_97330, Value(0.5), 1) ? TX(14176) : TX(14177))), Value(((truthy(far7_97326) ? 1.2 : 1.8) * q2_97337))})})); t244058.next();) { const Value t244059 = listOf(t244058.now()); Value c2_97342 = element(t244059, 0.0); Value l_97343 = element(t244059, 1.0);
{
(void)({ const Value t244060 = c2_97342; set(x_97310, NM(158), t244060, SITE(157223)); t244060; });
(void)({ const Value t244061 = l_97343; set(x_97310, NM(162), t244061, SITE(157224)); t244061; });
(void)({ const Value t244062 = x_97310; invoke(t244062, NM(159), SITE(157225), nullptr, uint32_t(0)); });
(void)({ const Value t244063 = x_97310; ({ const Value t244064[] = {xa_97332, Value(y02_97333)}; invoke(t244063, NM(166), SITE(157226), t244064, uint32_t(2)); }); });
(void)({ const Value t244065 = x_97310; ({ const Value t244066[] = {Value(mx_97335), Value(my_97336), xb_97334, Value((num(g_97313) - 1.5))}; invoke(t244065, NM(212), SITE(157227), t244066, uint32_t(4)); }); });
(void)({ const Value t244067 = x_97310; invoke(t244067, NM(163), SITE(157228), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_97326)) {
return undefined;
}
double f3_97338 = 0.7; double h4_97339 = (1.0 - f3_97338); double rx_97340 = ({ double t244068 = (((h4_97339 * h4_97339) * num(xa_97332)) + (((2.0 * h4_97339) * f3_97338) * mx_97335)); (t244068 + ((f3_97338 * f3_97338) * num(xb_97334))); }); double ry_97341 = ((((h4_97339 * h4_97339) * y02_97333) + (((2.0 * h4_97339) * f3_97338) * my_97336)) + ((f3_97338 * f3_97338) * (num(g_97313) - 1.5)));
(void)({ const Value t244069 = x_97310; invoke(t244069, NM(31), SITE(157229), nullptr, uint32_t(0)); });
(void)({ const Value t244070 = x_97310; ({ const Value t244071[] = {Value(rx_97340), Value(ry_97341)}; invoke(t244070, NM(180), SITE(157230), t244071, uint32_t(2)); }); });
(void)({ const Value t244072 = x_97310; ({ const Value t244073[] = {Value(({ double t244075 = ((h4_97339 * (my_97336 - y02_97333)) + (f3_97338 * ((num(g_97313) - 1.5) - my_97336))); std::atan2(t244075, ({ double t244074 = (h4_97339 * (mx_97335 - num(xa_97332))); (t244074 + (f3_97338 * (num(xb_97334) - mx_97335))); })); }))}; invoke(t244072, NM(556), SITE(157231), t244073, uint32_t(1)); }); });
(void)({ const Value t244076 = TX(13751); set(x_97310, NM(25), t244076, SITE(157232)); t244076; });
(void)({ const Value t244077 = G.INK7_4466; set(x_97310, NM(158), t244077, SITE(157233)); t244077; });
(void)({ const double t244078 = 0.7; set(x_97310, NM(162), Value(t244078), SITE(157234)); t244078; });
(void)({ const Value t244079 = x_97310; invoke(t244079, NM(159), SITE(157235), nullptr, uint32_t(0)); });
(void)({ const Value t244080 = x_97310; ({ const Value t244081[] = {Value(((-0.08) * num(k_97311))), Value(((-0.055) * num(k_97311))), Value((0.16 * num(k_97311))), Value((0.1 * num(k_97311)))}; invoke(t244080, NM(214), SITE(157236), t244081, uint32_t(4)); }); });
(void)({ const Value t244082 = x_97310; invoke(t244082, NM(161), SITE(157237), nullptr, uint32_t(0)); });
(void)({ const Value t244083 = x_97310; invoke(t244083, NM(163), SITE(157238), nullptr, uint32_t(0)); });
(void)({ const Value t244084 = x_97310; invoke(t244084, NM(38), SITE(157239), nullptr, uint32_t(0)); });
(void)({ const Value t244085 = TX(14161); set(x_97310, NM(158), t244085, SITE(157240)); t244085; });
(void)({ const double t244086 = 1.4; set(x_97310, NM(162), Value(t244086), SITE(157241)); t244086; });
(void)({ const Value t244087 = x_97310; invoke(t244087, NM(159), SITE(157242), nullptr, uint32_t(0)); });
(void)({ const Value t244088 = x_97310; ({ const Value t244089[] = {xb_97334, Value((num(g_97313) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_97311)))), Value(M_PI), Value(G.TAU65_4464)}; invoke(t244088, NM(175), SITE(157243), t244089, uint32_t(5)); }); });
(void)({ const Value t244090 = x_97310; invoke(t244090, NM(163), SITE(157244), nullptr, uint32_t(0)); });
return undefined;
}
// function 147847
Value w17203(const Call& c) { (void)c;     Value v_97534 = c[0]; 
return ({ const Value t244840 = ({ const Value t244838 = Value(num(v_97534)); ({ const Value t244839[] = {Value(16.0)}; invoke(t244838, NM(986), SITE(157859), t244839, uint32_t(1)); }); }); ({ const Value t244841[] = {Value(2.0), TX(10)}; invoke(t244840, NM(987), SITE(157860), t244841, uint32_t(2)); }); });
}
// function 148094
Value w17243(const Call& c) { (void)c;     Value p_97750 = c[0]; Value q2_97751 = c[1]; 
return Value(({ Value t245408 = element(q2_97751, 0.0); (num(t245408) - num(element(p_97750, 0.0))); }));
}
// function 148344
Value w17275(const Call& c) { (void)c;   const double k_97958 = num(c.fn->held_()[0]);  Value v_97970 = c[0]; 
return Value((num(v_97970) * (0.6 + (0.4 * k_97958))));
}
// guests 149576
Value w17397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(119), SITE(160270))) ? ({ const Value t247309 = ({ Value t247306; t247306 = ({ const Value t247308 = get(({ const Value t247307[] = {get(self, NM(119), SITE(160267))}; call(G.liveOf_1737, undefined, t247307, uint32_t(1)); }), NM(1399), SITE(160268)); if (t247308.none()) goto L247305; get(t247308, NM(183), SITE(160269)); }); L247305: t247306; }); truthy(t247309) ? t247309 : Value(array()); }) : Value(array()));
}
// shade8 149958
Value f17431(double y02_98711, double y12_98712, double a0_98713, Value a1_98714, Value x_98630, Value w_98631) { 
Value q2_98715 = ({ const Value t248271 = x_98630; ({ const Value t248272[] = {Value(0.0), Value(y02_98711), Value(0.0), Value(y12_98712)}; invoke(t248271, NM(265), SITE(161566), t248272, uint32_t(4)); }); });
(void)({ const Value t248273 = q2_98715; ({ const Value t248274[] = {Value(0.0), glue({TX(20), Value(a0_98713), TX(21)})}; invoke(t248273, NM(43), SITE(161567), t248274, uint32_t(2)); }); });
(void)({ const Value t248275 = q2_98715; ({ const Value t248276[] = {Value(1.0), glue({TX(20), a1_98714, TX(21)})}; invoke(t248275, NM(43), SITE(161568), t248276, uint32_t(2)); }); });
(void)({ const Value t248277 = q2_98715; set(x_98630, NM(25), t248277, SITE(161569)); t248277; });
(void)({ const Value t248278 = x_98630; ({ const Value t248279[] = {Value(0.0), Value(Jmin(y02_98711, y12_98712)), w_98631, Value(std::fabs((y12_98712 - y02_98711)))}; invoke(t248278, NM(44), SITE(161570), t248279, uint32_t(4)); }); });
return undefined;
}
// on13 150653
bool f17513(Value i_98966, Value p_98958) { Globals& G = *now_; 
return (({ Value t248976 = ({ const Value t248975 = ({ Value t248973; t248973 = ({ const Value t248974 = element(get(p_98958, NM(2454), SITE(162116)), i_98966); if (t248974.none()) goto L248972; get(t248974, NM(495), SITE(162117)); }); L248972: t248973; }); truthy(t248975) ? t248975 : Value(0.0); }); less(t248976, Value(G.ON_4554), 1); }) || !!truthy(({ Value t248978; t248978 = ({ const Value t248979 = element(get(p_98958, NM(2454), SITE(162118)), i_98966); if (t248979.none()) goto L248977; get(t248979, NM(3815), SITE(162119)); }); L248977: t248978; })));
}
// comes 151442
Value w17544(const Call& c) { (void)c;     Value x_99038 = c[0]; 
return Value((!!truthy(get(get(x_99038, NM(181), SITE(162278)), NM(2001), SITE(162279))) && !equal(get(get(get(x_99038, NM(77), SITE(162280)), NM(1983), SITE(162281)), NM(75), SITE(162282)), TX(2965))));
}
// then 151884
Value w17681(const Call& c) { (void)c;     Value x_99157 = c[0]; Value k_99158 = c[1]; 
return (equal(k_99158, TX(14867)) ? listed({listed({TX(1392), TX(14871)}), listed({TX(2), TX(14872)}), listed({TX(2), TX(14873)}), listed({TX(2453), TX(14874), TX(14536)}), listed({TX(1392), TX(14875)}), listed({TX(2), TX(14876)}), listed({TX(2453), TX(14718), TX(14536)})}) : listed({listed({TX(2453), TX(14600), TX(162)}), listed({TX(1392), TX(14877)}), listed({TX(2), TX(14878)})}));
}
// function 152321
Value w17803(const Call& c) { (void)c;     Value x_99281 = c[0]; 
return ({ const bool t249332 = less(get(x_99281, NM(115), SITE(162612)), Value(30.0), 1); !t249332 ? Value(t249332) : get(get(x_99281, NM(181), SITE(162613)), NM(2004), SITE(162614)); });
}
// tyreName 152690
Value w17853(const Call& c) { Globals& G = *now_; (void)c;     Value i_99369 = c[0]; Value t_99370 = c[1]; 
return ((equal(i_99369, Value(14.0)) && equal(t_99370, TX(3027))) ? TX(15338) : get(element(G.TYRES2_4629, t_99370), NM(64), SITE(162672)));
}
// function 152935
Value w17908(const Call& c) { (void)c;     Value x_99476 = c[0]; Value y_99477 = c[1]; 
return Value((num(x_99476) - num(y_99477)));
}
// function 153004
Value w17925(const Call& c) { (void)c;   const Value id_99509 = c.fn->held_()[0];  Value l_99510 = c[0]; 
return Value(equal(get(l_99510, NM(115), SITE(162861)), id_99509));
}
// function 153329
Value w17977(const Call& c) { (void)c;     Value q2_99592 = c[0]; 
return Value(equal(get(q2_99592, NM(135), SITE(162972)), TX(1226)));
}
// ok 153499
Value w18005(const Call& c) { (void)c;     Value s2_99640 = c[0]; 
return ({ const Value t249947 = get(s2_99640, NM(1391), SITE(163040)); ({ const Value t249948[] = {Value(function(w18006, "", 1, {}, 2))}; invoke(t249947, NM(55), SITE(163041), t249948, uint32_t(1)); }); });
}
// ok 153503
Value w18018(const Call& c) { (void)c;     Value s2_99646 = c[0]; 
return lengthOf(get(s2_99646, NM(1391), SITE(163050)), SITE(163051));
}
// ok 153504
Value w18022(const Call& c) { (void)c;     Value s2_99650 = c[0]; 
return ({ const Value t249958 = get(s2_99650, NM(1391), SITE(163053)); ({ const Value t249959[] = {Value(function(w18023, "", 1, {s2_99650}, 2))}; invoke(t249958, NM(55), SITE(163054), t249959, uint32_t(1)); }); });
}
// function 153702
Value w18105(const Call& c) { (void)c;   const Value l_99728 = c.fn->held_()[0];  Value x_99738 = c[0]; 
return Value(!equal(x_99738, l_99728));
}
// weekText 154451
Value w18195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100001 = c[0]; 
return ({ const Value t251269 = ({ const Value t251268[] = {s2_100001}; call(G.weekSum_4798, undefined, t251268, uint32_t(1)); }); ({ const Value t251270[] = {Value(function(w18196, "", 1, {s2_100001}, 2))}; invoke(t251269, NM(16), SITE(164058), t251270, uint32_t(1)); }); });
}
// pits 155629
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100201 = c[0]; 
Value e_100202 = get(s2_100201, NM(2034), SITE(164685)); Value c2_100203 = ({ const Value t251832[] = {s2_100201}; call(G.carOf_4810, undefined, t251832, uint32_t(1)); }); Value g_100204 = Value(array()); Value l_100205 = ({ const Value t251833[] = {({ const Value t251834 = c2_100203; truthy(t251834) ? t251834 : made(SHAPE(828), {Value(array())}); }), get(e_100202, NM(1337), SITE(164686)), ({ const Value t251835[] = {e_100202}; call(G.groundOf_4700, undefined, t251835, uint32_t(1)); })}; call(G.lastRuns_4706, undefined, t251833, uint32_t(3)); }); Value facts_100206 = listed({listed({(truthy(get(e_100202, NM(962), SITE(164687))) ? TX(15795) : TX(15796)), (truthy(get(e_100202, NM(962), SITE(164693))) ? glue({Value(Jmax(1.0, num(get(e_100202, NM(15), SITE(164688))))), TX(2744), get(e_100202, NM(962), SITE(164689))}) : (equal(get(e_100202, NM(56), SITE(164692)), TX(3226)) ? glue({get(e_100202, NM(1449), SITE(164690)), TX(15797)}) : glue({get(e_100202, NM(2090), SITE(164691)), TX(15797)})))}), listed({TX(3653), ({ const Value t251836[] = {get(s2_100201, NM(885), SITE(164694))}; call(G.money_4599, undefined, t251836, uint32_t(1)); })})});
if (truthy(c2_100203)) {
(void)({ const Value t251837 = facts_100206; ({ const Value t251838[] = {listed({TX(2659), ({ const Value t251839[] = {get(c2_100203, NM(1839), SITE(164695))}; call(G.cond_4855, undefined, t251839, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100203, NM(1695), SITE(164696)), NM(12), SITE(164697))))), TX(4815))})}; invoke(t251837, NM(2), SITE(164698), t251838, uint32_t(2)); }); });
}
if (equal(get(e_100202, NM(1755), SITE(164699)), TX(3333))) {
return made(SHAPE(2505), {TX(3316), TX(15798), ({ const Value t251843 = glue({get(e_100202, NM(2132), SITE(164700)), TX(197), ({ const Value t251841 = ({ const Value t251840 = get(e_100202, NM(1726), SITE(164701)); truthy(t251840) ? t251840 : Value(array()); }); ({ const Value t251842[] = {TX(197)}; invoke(t251841, NM(17), SITE(164702), t251842, uint32_t(1)); }); })}); invoke(t251843, NM(1056), SITE(164703), nullptr, uint32_t(0)); }), ({ Arr* t251844 = array(2); spread(t251844, ({ const Value t251845[] = {e_100202}; call(G.ran_4853, undefined, t251845, uint32_t(1)); })); spread(t251844, facts_100206); Value{t251844}; }), listed({made(SHAPE(705), {TX(2), listed({({ const Value t251846[] = {TX(15799), listed({TX(4895)}), made(SHAPE(2506), {Value(true), ({ const Value t251847[] = {s2_100201, e_100202}; call(G.roundPay_4834, undefined, t251847, uint32_t(2)); })})}; call(G.ch_4856, undefined, t251846, uint32_t(3)); }), ({ const Value t251848[] = {TX(15800), listed({TX(3335)}), ({ Obj* t251849 = object(2); copyInto(t251849, ({ const Value t251850[] = {s2_100201}; call(G.homeSum_4833, undefined, t251850, uint32_t(1)); })); t251849->put(NM(476), TX(15801)); Value{t251849}; })}; call(G.ch_4856, undefined, t251848, uint32_t(3)); })})})})});
}
if ((equal(get(e_100202, NM(1755), SITE(164704)), TX(3342)) || equal(get(e_100202, NM(1755), SITE(164705)), TX(3344)))) {
return made(SHAPE(2505), {TX(3316), (truthy(get(e_100202, NM(2122), SITE(164711))) ? (equal(get(e_100202, NM(56), SITE(164706)), TX(3226)) ? TX(15802) : TX(15803)) : (equal(get(e_100202, NM(56), SITE(164710)), TX(3226)) ? TX(15804) : (equal(get(e_100202, NM(1755), SITE(164709)), TX(3344)) ? TX(15805) : (truthy(({ const Value t251851 = listed({TX(3229), TX(3172)}); ({ const Value t251852[] = {get(e_100202, NM(56), SITE(164707))}; invoke(t251851, NM(277), SITE(164708), t251852, uint32_t(1)); }); })) ? TX(15806) : TX(15807))))), ({ const Value t251857 = glue({({ const Value t251853 = get(e_100202, NM(2132), SITE(164712)); truthy(t251853) ? t251853 : TX(2); }), TX(197), ({ const Value t251855 = ({ const Value t251854 = get(e_100202, NM(1726), SITE(164713)); truthy(t251854) ? t251854 : Value(array()); }); ({ const Value t251856[] = {TX(197)}; invoke(t251855, NM(17), SITE(164714), t251856, uint32_t(1)); }); })}); invoke(t251857, NM(1056), SITE(164715), nullptr, uint32_t(0)); }), ({ Arr* t251858 = array(2); spread(t251858, ({ const Value t251859[] = {e_100202}; call(G.ran_4853, undefined, t251859, uint32_t(1)); })); spread(t251858, facts_100206); Value{t251858}; }), listed({made(SHAPE(705), {TX(2), ({ Arr* t251860 = array(2); spread(t251860, (truthy(get(e_100202, NM(2133), SITE(164719))) ? listed({({ const Value t251861[] = {TX(15808), listed({TX(15809)}), made(SHAPE(2507), {get(e_100202, NM(2091), SITE(164716)), Value(({ Value t251862 = get(s2_100201, NM(885), SITE(164717)); less(t251862, get(e_100202, NM(2091), SITE(164718)), 3); })), TX(15810)})}; call(G.ch_4856, undefined, t251861, uint32_t(3)); })}) : Value(array()))); t251860->push(({ const Value t251863[] = {TX(15811), listed({TX(3335)}), ({ Obj* t251864 = object(2); copyInto(t251864, ({ const Value t251865[] = {s2_100201}; call(G.homeSum_4833, undefined, t251865, uint32_t(1)); })); t251864->put(NM(1961), Value((!truthy(get(e_100202, NM(2133), SITE(164720))) || ({ Value t251866 = get(s2_100201, NM(885), SITE(164721)); less(t251866, get(e_100202, NM(2091), SITE(164722)), 0); })))); Value{t251864}; })}; call(G.ch_4856, undefined, t251863, uint32_t(3)); })); Value{t251860}; })})})});
}
if (truthy(({ const Value t251867 = get(e_100202, NM(2099), SITE(164723)); !truthy(t251867) ? t251867 : get(e_100202, NM(1982), SITE(164724)); }))) {
{
Value p_100209 = (truthy(get(e_100202, NM(2107), SITE(164726))) ? null : ({ const Value t251868[] = {s2_100201, get(e_100202, NM(2099), SITE(164725))}; call(G.person5_4718, undefined, t251868, uint32_t(2)); })); Value r_100210 = ({ Value t251869 = G.RIVALS_4663; element(t251869, get(e_100202, NM(2099), SITE(164727))); }); Value m3_100211 = ({ Value t251870 = get(s2_100201, NM(1950), SITE(164728)); element(t251870, get(e_100202, NM(2099), SITE(164729))); });
(void)({ const Value t251871 = g_100204; ({ const Value t251872[] = {made(SHAPE(2508), {get(get(e_100202, NM(1982), SITE(164730)), NM(110), SITE(164731)), (truthy(get(e_100202, NM(2107), SITE(164734))) ? ({ const Value t251873[] = {get(e_100202, NM(2107), SITE(164732))}; call(G.carName_4616, undefined, t251873, uint32_t(1)); }) : ({ const Value t251874[] = {s2_100201, get(e_100202, NM(2099), SITE(164733))}; call(G.nameOf_4719, undefined, t251874, uint32_t(2)); })), (truthy(get(e_100202, NM(2107), SITE(164739))) ? ({ const Value t251875[] = {get(e_100202, NM(2107), SITE(164735))}; call(G.carName_4616, undefined, t251875, uint32_t(1)); }) : glue({({ const Value t251876[] = {s2_100201, get(e_100202, NM(2099), SITE(164736))}; call(G.nameOf_4719, undefined, t251876, uint32_t(2)); }), TX(2680), ({ const Value t251877[] = {get(get(e_100202, NM(1982), SITE(164737)), NM(110), SITE(164738))}; call(G.carName_4616, undefined, t251877, uint32_t(1)); })})), ({ const Value t251890 = glue({(truthy(r_100210) ? add(get(r_100210, NM(48), SITE(164740)), TX(197)) : TX(2)), (truthy(get(e_100202, NM(2052), SITE(164744))) ? glue({(truthy(get(e_100202, NM(857), SITE(164741))) ? TX(15812) : TX(15813)), TX(197), ({ const Value t251878[] = {get(get(e_100202, NM(1982), SITE(164742)), NM(2053), SITE(164743))}; call(G.sec5_4601, undefined, t251878, uint32_t(1)); }), TX(2762)}) : glue({TX(15814), ({ const Value t251879[] = {f5107(s2_100201, e_100202)}; call(G.sec5_4601, undefined, t251879, uint32_t(1)); }), TX(2762)})), (truthy(({ const Value t251881 = m3_100211; !truthy(t251881) ? t251881 : ({ Value t251880 = get(m3_100211, NM(4), SITE(164748)); add(t251880, get(m3_100211, NM(183), SITE(164749))); }); })) ? glue({TX(15751), get(m3_100211, NM(183), SITE(164745)), TX(2680), (equal(get(r_100210, NM(3873), SITE(164746)), TX(1346)) ? TX(15341) : TX(15342)), TX(197), get(m3_100211, NM(4), SITE(164747)), TX(2762)}) : TX(2)), (truthy(({ const Value t251888 = ({ Value t251886; t251886 = ({ const Value t251887 = m3_100211; if (t251887.none()) goto L251885; get(t251887, NM(2044), SITE(164751)); }); L251885: t251886; }); !truthy(t251888) ? t251888 : get(e_100202, NM(2052), SITE(164752)); })) ? glue({({ const Value t251882[] = {({ const Value t251883[] = {r_100210}; call(G.he_4671, undefined, t251883, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251882, uint32_t(1)); }), TX(15815), ({ const Value t251884[] = {r_100210}; call(G.he_4671, undefined, t251884, uint32_t(1)); }), TX(15816), (less(get(r_100210, NM(857), SITE(164750)), Value(0.04), 1) ? TX(2379) : TX(15817)), TX(2801)}) : TX(2)), ({ const Value t251889 = get(e_100202, NM(2111), SITE(164753)); truthy(t251889) ? t251889 : TX(2); })}); invoke(t251890, NM(1056), SITE(164754), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t251871, NM(2), SITE(164755), t251872, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251894 = ({ const Value t251892 = ({ const Value t251891 = c2_100203; !truthy(t251891) ? t251891 : Value(!truthy(get(c2_100203, NM(1951), SITE(164756)))); }); !truthy(t251892) ? t251892 : Value(!truthy(get(e_100202, NM(1034), SITE(164757)))); }); !truthy(t251894) ? t251894 : ({ const Value t251893 = get(get(c2_100203, NM(531), SITE(164758)), NM(2050), SITE(164759)); truthy(t251893) ? t251893 : get(get(c2_100203, NM(531), SITE(164760)), NM(1913), SITE(164761)); }); }))) {
(void)({ const Value t251895 = g_100204; ({ const Value t251896[] = {made(SHAPE(2509), {TX(15818), TX(2), ({ const Value t251897[] = {c2_100203}; call(G.tuneLimits_4825, undefined, t251897, uint32_t(1)); }), ({ const Value t251898[] = {s2_100201, c2_100203}; call(G.dials_4839, undefined, t251898, uint32_t(2)); })})}; invoke(t251895, NM(2), SITE(164762), t251896, uint32_t(1)); }); });
}
if (less(get(e_100202, NM(2090), SITE(164763)), Value(0.0), 1)) {
(void)({ const Value t251899 = g_100204; ({ const Value t251900[] = {made(SHAPE(708), {(equal(get(e_100202, NM(56), SITE(164764)), TX(3228)) ? TX(15819) : TX(15820)), ({ const Value t251913 = ({ const bool t251906 = equal(({ Value t251902; t251902 = ({ const Value t251905 = ({ const Value t251903 = get(e_100202, NM(1912), SITE(164765)); ({ const Value t251904[] = {Value((-1.0))}; invoke(t251903, NM(53), SITE(164766), t251904, uint32_t(1)); }); }); if (t251905.none()) goto L251901; get(t251905, NM(1019), SITE(164767)); }); L251901: t251902; }), TX(3338)); !t251906 ? Value(t251906) : get(e_100202, NM(2132), SITE(164768)); }); truthy(t251913) ? t251913 : (truthy(lengthOf(l_100205, SITE(164772))) ? glue({TX(15821), ({ const Value t251909 = ({ const Value t251907 = l_100205; ({ const Value t251908[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t251907, NM(16), SITE(164769), t251908, uint32_t(1)); }); }); ({ const Value t251910[] = {TX(2680)}; invoke(t251909, NM(17), SITE(164770), t251910, uint32_t(1)); }); }), TX(2801)}) : ({ const Value t251911[] = {c2_100203, get(e_100202, NM(1337), SITE(164771)), ({ const Value t251912[] = {e_100202}; call(G.groundOf_4700, undefined, t251912, uint32_t(1)); })}; call(G.noRuns_4710, undefined, t251911, uint32_t(3)); })); }), listed({({ const Value t251914[] = {(equal(get(e_100202, NM(56), SITE(164773)), TX(3228)) ? TX(15822) : TX(15823)), listed({TX(3338)}), made(SHAPE(2496), {glue({get(e_100202, NM(2090), SITE(164774)), TX(15824)}), Value((equal(get(e_100202, NM(56), SITE(164775)), TX(3228)) || !truthy(lengthOf(l_100205, SITE(164776)))))})}; call(G.ch_4856, undefined, t251914, uint32_t(3)); })})})}; invoke(t251899, NM(2), SITE(164777), t251900, uint32_t(1)); }); });
}
Value byEar_100207 = ({ const Value t251919 = get(e_100202, NM(1324), SITE(164778)); !truthy(t251919) ? t251919 : Value(less(({ const Value t251918 = ({ Value t251916; t251916 = ({ const Value t251917 = c2_100203; if (t251917.none()) goto L251915; get(t251917, NM(1972), SITE(164779)); }); L251915: t251916; }); truthy(t251918) ? t251918 : Value(0.0); }), Value(45.0), 3)); }); Value look7_100208 = ({ const Value t251920[] = {TX(15825), listed({TX(15826), TX(2385)}), made(SHAPE(710), {glue({(less(({ const Value t251924 = ({ Value t251922; t251922 = ({ const Value t251923 = c2_100203; if (t251923.none()) goto L251921; get(t251923, NM(1972), SITE(164780)); }); L251921: t251922; }); truthy(t251924) ? t251924 : Value(0.0); }), Value(70.0), 3) ? TX(15827) : TX(15828)), TX(15829)})})}; call(G.ch_4856, undefined, t251920, uint32_t(3)); });
if (truthy(({ const Value t251925 = byEar_100207; !truthy(t251925) ? t251925 : Value(!truthy(get(e_100202, NM(2047), SITE(164781)))); }))) {
(void)({ const Value t251926 = g_100204; ({ const Value t251927[] = {made(SHAPE(708), {TX(15830), TX(15831), listed({look7_100208})})}; invoke(t251926, NM(2), SITE(164782), t251927, uint32_t(1)); }); });
}
if (truthy(({ const Value t251928 = get(e_100202, NM(1324), SITE(164783)); !truthy(t251928) ? t251928 : Value(!truthy(get(e_100202, NM(1902), SITE(164784)))); }))) {
(void)({ const Value t251929 = g_100204; ({ const Value t251930[] = {made(SHAPE(708), {TX(15832), TX(15833), ({ Arr* t251931 = array(4); t251931->push(({ const Value t251932[] = {TX(15834), listed({TX(15826), TX(15627)}), made(SHAPE(710), {TX(15835)})}; call(G.ch_4856, undefined, t251932, uint32_t(3)); })); spread(t251931, (truthy(byEar_100207) ? Value(array()) : listed({look7_100208}))); t251931->push(({ const Value t251933[] = {TX(15836), listed({TX(15826), TX(5045)}), made(SHAPE(710), {TX(15837)})}; call(G.ch_4856, undefined, t251933, uint32_t(3)); })); t251931->push(({ const Value t251934[] = {glue({TX(15838), ({ const Value t251935[] = {({ const Value t251936[] = {s2_100201, get(e_100202, NM(2099), SITE(164785))}; call(G.nameOf_4719, undefined, t251936, uint32_t(2)); })}; call(G.short_4759, undefined, t251935, uint32_t(1)); })}), listed({TX(15826), TX(13730)}), made(SHAPE(710), {TX(15839)})}; call(G.ch_4856, undefined, t251934, uint32_t(3)); })); Value{t251931}; })})}; invoke(t251929, NM(2), SITE(164786), t251930, uint32_t(1)); }); });
}
if (equal(get(e_100202, NM(56), SITE(164787)), TX(3226))) {
(void)({ const Value t251937 = g_100204; ({ const Value t251938[] = {made(SHAPE(708), {TX(15840), (truthy(({ const Value t251941 = regex(TX(15842), ""); ({ const Value t251942[] = {get(e_100202, NM(2132), SITE(164791))}; invoke(t251941, NM(210), SITE(164792), t251942, uint32_t(1)); }); })) ? get(e_100202, NM(2132), SITE(164788)) : glue({({ const Value t251939[] = {get(e_100202, NM(757), SITE(164789)), Value(3.0)}; call(G.sec5_4601, undefined, t251939, uint32_t(2)); }), TX(2762), ({ const Value t251940 = get(e_100202, NM(2132), SITE(164790)); truthy(t251940) ? t251940 : TX(15841); })})), listed({({ const Value t251943[] = {TX(15843), listed({TX(2168)}), made(SHAPE(2510), {Value(true)})}; call(G.ch_4856, undefined, t251943, uint32_t(3)); })})})}; invoke(t251937, NM(2), SITE(164793), t251938, uint32_t(1)); }); });
} else {
if (!equal(get(e_100202, NM(56), SITE(164794)), TX(3228))) {
{
if (truthy(get(e_100202, NM(857), SITE(164795)))) {
(void)({ const Value t251944 = g_100204; ({ const Value t251945[] = {made(SHAPE(708), {TX(15844), (truthy(({ const Value t251953 = lengthOf(l_100205, SITE(164810)); truthy(t251953) ? t251953 : Value(!truthy(get(e_100202, NM(2090), SITE(164811)))); })) ? glue({(truthy(lengthOf(l_100205, SITE(164798))) ? glue({TX(15845), ({ const Value t251946[] = {get(e_100202, NM(2053), SITE(164796))}; call(G.sec5_4601, undefined, t251946, uint32_t(1)); }), TX(15846)}) : glue({TX(15847), ({ const Value t251947[] = {get(e_100202, NM(2053), SITE(164797))}; call(G.sec5_4601, undefined, t251947, uint32_t(1)); }), TX(15846)})), TX(197), ({ const Value t251948[] = {get(get(e_100202, NM(1982), SITE(164799)), NM(2053), SITE(164800))}; call(G.sec5_4601, undefined, t251948, uint32_t(1)); }), TX(2762), (({ Value t251952 = get(e_100202, NM(2053), SITE(164807)); equal(t251952, get(get(e_100202, NM(1982), SITE(164808)), NM(2053), SITE(164809))); }) ? TX(15848) : glue({(({ Value t251949 = get(e_100202, NM(2053), SITE(164801)); less(t251949, get(get(e_100202, NM(1982), SITE(164802)), NM(2053), SITE(164803)), 1); }) ? TX(15849) : TX(15850)), TX(197), ({ const Value t251950[] = {Value(std::fabs(({ Value t251951 = get(e_100202, NM(2053), SITE(164804)); (num(t251951) - num(get(get(e_100202, NM(1982), SITE(164805)), NM(2053), SITE(164806)))); })))}; call(G.sec5_4601, undefined, t251950, uint32_t(1)); }), TX(15851)}))}) : TX(15852)), listed({({ const Value t251954[] = {TX(15853), listed({TX(2168)}), made(SHAPE(2510), {Value((!!truthy(lengthOf(l_100205, SITE(164812))) || !truthy(get(e_100202, NM(2090), SITE(164813)))))})}; call(G.ch_4856, undefined, t251954, uint32_t(3)); })})})}; invoke(t251944, NM(2), SITE(164814), t251945, uint32_t(1)); }); });
} else {
if (truthy(get(e_100202, NM(2052), SITE(164815)))) {
{
Value x_100213 = ({ const Value t251955[] = {c2_100203, get(e_100202, NM(1337), SITE(164816)), ({ const Value t251956[] = {e_100202}; call(G.groundOf_4700, undefined, t251956, uint32_t(1)); })}; call(G.expected_4707, undefined, t251955, uint32_t(3)); }); double sp_100214 = (less(lengthOf(l_100205, SITE(164819)), Value(2.0), 1) ? std::sqrt(({ Value t251960 = ({ const Value t251957[] = {({ const Value t251958 = l_100205; ({ const Value t251959[] = {Value(function(w18292, "", 1, {l_100205}, 2))}; invoke(t251958, NM(16), SITE(164817), t251959, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251957, uint32_t(1)); }); (num(t251960) / num(lengthOf(l_100205, SITE(164818)))); })) : 0.06);
(void)({ const Value t251961 = g_100204; ({ const Value t251962[] = {made(SHAPE(2511), {glue({TX(15854), ({ const Value t251963[] = {({ Value t251965; t251965 = ({ const Value t251966 = c2_100203; if (t251966.none()) goto L251964; get(t251966, NM(110), SITE(164820)); }); L251964: t251965; })}; call(G.marked_4626, undefined, t251963, uint32_t(1)); })}), ({ const Value t251967[] = {({ Value t251969; t251969 = ({ const Value t251970 = c2_100203; if (t251970.none()) goto L251968; get(t251970, NM(110), SITE(164821)); }); L251968: t251969; })}; call(G.marked_4626, undefined, t251967, uint32_t(1)); }), ({ const Value t251983 = glue({(truthy(lengthOf(l_100205, SITE(164831))) ? glue({TX(15855), (less(lengthOf(l_100205, SITE(164822)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2765), ({ const Value t251973 = ({ const Value t251971 = l_100205; ({ const Value t251972[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t251971, NM(16), SITE(164823), t251972, uint32_t(1)); }); }); ({ const Value t251974[] = {TX(2680)}; invoke(t251973, NM(17), SITE(164824), t251974, uint32_t(1)); }); }), TX(2801)}) : ((less(get(e_100202, NM(2090), SITE(164826)), Value(0.0), 1) && !truthy(({ const bool t251982 = equal(({ Value t251978; t251978 = ({ const Value t251981 = ({ const Value t251979 = get(e_100202, NM(1912), SITE(164827)); ({ const Value t251980[] = {Value((-1.0))}; invoke(t251979, NM(53), SITE(164828), t251980, uint32_t(1)); }); }); if (t251981.none()) goto L251977; get(t251981, NM(1019), SITE(164829)); }); L251977: t251978; }), TX(3338)); !t251982 ? Value(t251982) : get(e_100202, NM(2132), SITE(164830)); }))) ? TX(2) : ({ const Value t251975[] = {c2_100203, get(e_100202, NM(1337), SITE(164825)), ({ const Value t251976[] = {e_100202}; call(G.groundOf_4700, undefined, t251976, uint32_t(1)); })}; call(G.noRuns_4710, undefined, t251975, uint32_t(3)); }))), TX(15856)}); invoke(t251983, NM(1056), SITE(164832), nullptr, uint32_t(0)); }), made(SHAPE(2512), {get(e_100202, NM(2053), SITE(164833)), Value(0.01)}), listed({f18293(Value((num(x_100213) - (sp_100214 * 0.8))), TX(15857), TX(15858), e_100202), ({ Obj* t251984 = object(2); copyInto(t251984, f18293(x_100213, TX(15859), ({ Value t251987 = made(SHAPE(2498), {TX(15860), TX(15861), TX(15862), TX(15863)}); element(t251987, ({ const Value t251985[] = {c2_100203, get(e_100202, NM(1337), SITE(164834)), ({ const Value t251986[] = {e_100202}; call(G.groundOf_4700, undefined, t251986, uint32_t(1)); })}; call(G.basis_4709, undefined, t251985, uint32_t(3)); })); }), e_100202)); t251984->put(NM(1961), Value(true)); Value{t251984}; }), f18293(add(x_100213, Value((sp_100214 * 1.2))), TX(15864), TX(15865), e_100202)})})}; invoke(t251961, NM(2), SITE(164835), t251962, uint32_t(1)); }); });
}
} else {
(void)({ const Value t251988 = g_100204; ({ const Value t251989[] = {made(SHAPE(708), {TX(15866), (truthy(get(e_100202, NM(926), SITE(164839))) ? glue({(less(get(e_100202, NM(926), SITE(164837)), Value(0.0), 1) ? TX(15849) : glue({({ const Value t251990[] = {s2_100201, get(e_100202, NM(2099), SITE(164836))}; call(G.nameOf_4719, undefined, t251990, uint32_t(2)); }), TX(15867)})), TX(197), ({ const Value t251991[] = {Value(std::fabs(num(get(e_100202, NM(926), SITE(164838)))))}; call(G.sec5_4601, undefined, t251991, uint32_t(1)); }), TX(15851)}) : TX(15868)), ({ Arr* t251992 = array(2); t251992->push(({ const Value t251993[] = {(equal(({ Value t251995; t251995 = ({ const Value t251996 = get(e_100202, NM(321), SITE(164840)); if (t251996.none()) goto L251994; get(t251996, NM(103), SITE(164841)); }); L251994: t251995; }), TX(3230)) ? TX(15869) : TX(15853)), listed({TX(2168)}), ({ Obj* t251997 = object(2); t251997->put(NM(1961), Value(true)); copyInto(t251997, (equal(({ Value t251999; t251999 = ({ const Value t252000 = get(e_100202, NM(321), SITE(164842)); if (t252000.none()) goto L251998; get(t252000, NM(103), SITE(164843)); }); L251998: t251999; }), TX(3230)) ? made(SHAPE(710), {TX(15870)}) : Value(object()))); Value{t251997}; })}; call(G.ch_4856, undefined, t251993, uint32_t(3)); })); spread(t251992, (truthy(({ const bool t252006 = equal(({ Value t252003; t252003 = ({ const Value t252004 = get(e_100202, NM(321), SITE(164844)); if (t252004.none()) goto L252002; get(t252004, NM(103), SITE(164845)); }); L252002: t252003; }), TX(3230)); !t252006 ? Value(t252006) : ({ const Value t252005[] = {s2_100201, e_100202}; call(G.roadRubber_4809, undefined, t252005, uint32_t(2)); }); })) ? listed({({ const Value t252001[] = {TX(15871), listed({TX(14198)}), made(SHAPE(710), {TX(15872)})}; call(G.ch_4856, undefined, t252001, uint32_t(3)); })}) : Value(array()))); Value{t251992}; })})}; invoke(t251988, NM(2), SITE(164846), t251989, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t252007 = g_100204; ({ const Value t252008[] = {made(SHAPE(705), {TX(2), listed({({ const Value t252009[] = {(equal(get(e_100202, NM(56), SITE(164847)), TX(3228)) ? TX(15811) : TX(15873)), listed({TX(3335)}), ({ Obj* t252010 = object(2); copyInto(t252010, ({ const Value t252011[] = {s2_100201}; call(G.homeSum_4833, undefined, t252011, uint32_t(1)); })); t252010->put(NM(476), ((equal(get(e_100202, NM(56), SITE(164851)), TX(3228)) || !truthy(get(e_100202, NM(962), SITE(164852)))) ? TX(2) : (less(get(e_100202, NM(15), SITE(164850)), Value(1.0), 1) ? (less(get(({ const Value t252012[] = {s2_100201}; call(G.homeSum_4833, undefined, t252012, uint32_t(1)); }), NM(1980), SITE(164848)), Value(0.0), 1) ? TX(15874) : TX(15875)) : (equal(get(e_100202, NM(56), SITE(164849)), TX(3229)) ? TX(15876) : TX(15877))))); Value{t252010}; })}; call(G.ch_4856, undefined, t252009, uint32_t(3)); })})})}; invoke(t252007, NM(2), SITE(164853), t252008, uint32_t(1)); }); });
return made(SHAPE(2505), {TX(3316), get(e_100202, NM(64), SITE(164854)), ({ const Value t252018 = ({ Value t252014; t252014 = ({ const Value t252015 = get(e_100202, NM(1726), SITE(164855)); if (t252015.none()) goto L252013; ({ const Value t252016[] = {TX(197)}; invoke(t252015, NM(17), SITE(164856), t252016, uint32_t(1)); }); }); L252013: t252014; }); truthy(t252018) ? t252018 : ({ const Value t252017[] = {e_100202}; call(G.skyText_4808, undefined, t252017, uint32_t(1)); }); }), facts_100206, g_100204});
}
// pass 155931
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100492 = c[0]; Value res_100493 = c[1]; 
(void)({ const bool t253111 = true; set(r_100492, NM(2341), Value(t253111), SITE(165958)); t253111; });
(void)({ const Value t253114 = ({ const Value t253112 = r_100492; ({ const Value t253113[] = {res_100493}; invoke(t253112, NM(860), SITE(165959), t253113, uint32_t(1)); }); }); set(r_100492, NM(1218), t253114, SITE(165960)); t253114; });
return undefined;
}
// pumping 156188
Value w18484(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4896;
}
// fits 157593
Value w18659(const Call& c) { (void)c;     Value G16_100973 = c[0]; 
return get(G16_100973, NM(930), SITE(167271));
}
// hauled 158412
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101269 = c[0]; Value b_101270 = c[1]; 
return ({ const Value t255065 = ({ const Value t255064[] = {a2_101269, b_101270}; call(G.tugs_4921, undefined, t255064, uint32_t(2)); }); ({ const Value t255066[] = {Value(function(w18753, "", 1, {}, 2))}; invoke(t255065, NM(16), SITE(167808), t255066, uint32_t(1)); }); });
}
// function 158550
Value w18785(const Call& c) { (void)c;     Value p2_101339 = c[0]; 
(void)({ const Value t255273 = p2_101339; ({ const Value t255274[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4001)}; invoke(t255273, NM(126), SITE(167954), t255274, uint32_t(5)); }); });
(void)({ const Value t255275 = p2_101339; ({ const Value t255276[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4002), Value(0.0)}; invoke(t255275, NM(221), SITE(167955), t255276, uint32_t(3)); }); });
return undefined;
}
// at 158559
Value w18788(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101342 = c.fn->held_()[0]; const Value P14_101341 = c.fn->held_()[1];  Value t_101344 = c[0]; 
return made(SHAPE(2588), {({ const Value t255290[] = {({ const Value t255291 = w_101342; ({ const Value t255292[] = {t_101344}; invoke(t255291, NM(53), SITE(167965), t255292, uint32_t(1)); }); }), t_101344}; call(G.rings2_5003, undefined, t255290, uint32_t(2)); }), (less(t_101344, Value(5.8), 0) ? listed({Value(function(w18789, "", 1, {P14_101341, t_101344}, 2))}) : Value(array()))});
}
// function 158577
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101358 = c[0]; 
const Value t255346 = c2_101358; needObject(t255346); Value P14_101359 = get(t255346, NM(633), SITE(167997)); Value r_101360 = ({ const Value t255347[] = {TX(2884), Value((num(get(P14_101359, NM(12), SITE(167998))) - 0.5))}; construct(G.Way2_4924, t255347, uint32_t(2)); }); Value h4_101361 = ({ const Value t255348[] = {TX(2885), get(P14_101359, NM(447), SITE(167999))}; construct(G.Way2_4924, t255348, uint32_t(2)); }); Value has9_101362 = made(SHAPE(107), {TX(51), TX(4247)});
(void)({ const Value t255351 = ({ const Value t255349 = r_101360; ({ const Value t255350[] = {Value((num(get(P14_101359, NM(447), SITE(168000))) - 0.72)), Value(1.0), has9_101362}; invoke(t255349, NM(918), SITE(168001), t255350, uint32_t(3)); }); }); ({ const Value t255352[] = {Value(1.0)}; invoke(t255351, NM(644), SITE(168002), t255352, uint32_t(1)); }); });
Value t0_101363 = get(r_101360, NM(122), SITE(168003));
(void)({ const Value t255359 = ({ const Value t255357 = ({ const Value t255355 = ({ const Value t255353 = r_101360; ({ const Value t255354[] = {TX(919), Value(3.4), has9_101362}; invoke(t255353, NM(922), SITE(168004), t255354, uint32_t(3)); }); }); ({ const Value t255356[] = {TX(792), Value(1.8)}; invoke(t255355, NM(922), SITE(168005), t255356, uint32_t(2)); }); }); ({ const Value t255358[] = {Value((num(get(P14_101359, NM(12), SITE(168006))) - 0.5)), Value(1.1), made(SHAPE(104), {TX(3938)})}; invoke(t255357, NM(918), SITE(168007), t255358, uint32_t(3)); }); }); ({ const Value t255360[] = {Value(1.0)}; invoke(t255359, NM(75), SITE(168008), t255360, uint32_t(1)); }); });
(void)({ const Value t255373 = ({ const Value t255371 = ({ const Value t255369 = ({ const Value t255367 = ({ const Value t255365 = ({ const Value t255363 = ({ const Value t255361 = h4_101361; ({ const Value t255362[] = {Value((num(t0_101363) - 0.3))}; invoke(t255361, NM(935), SITE(168009), t255362, uint32_t(1)); }); }); ({ const Value t255364[] = {Value((-1.0))}; invoke(t255363, NM(644), SITE(168010), t255364, uint32_t(1)); }); }); ({ const Value t255366[] = {TX(941), Value(3.4)}; invoke(t255365, NM(922), SITE(168011), t255366, uint32_t(2)); }); }); ({ const Value t255368[] = {TX(919), Value(2.4), has9_101362}; invoke(t255367, NM(922), SITE(168012), t255368, uint32_t(3)); }); }); ({ const Value t255370[] = {Value(1.0)}; invoke(t255369, NM(644), SITE(168013), t255370, uint32_t(1)); }); }); ({ const Value t255372[] = {TX(762), Value(1.4)}; invoke(t255371, NM(922), SITE(168014), t255372, uint32_t(2)); }); }); invoke(t255373, NM(75), SITE(168015), nullptr, uint32_t(0)); });
return made(SHAPE(2590), {add(({ const Value t255374[] = {r_101360, h4_101361}; call(G.longest_4925, undefined, t255374, uint32_t(2)); }), Value(0.3)), TX(16384), listed({listed({add(t0_101363, Value(0.3)), TX(2884), TX(16385)}), listed({add(t0_101363, Value(3.6)), TX(2885), TX(16386)})}), Value(array()), Value(function(w18795, "at", 1, {h4_101361, r_101360}, 2))});
}
// piston 159356
Value w18918(const Call& c) { (void)c;     Value p_101558 = c[0]; 
(void)({ const Value t255930 = p_101558; ({ const Value t255931[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255930, NM(126), SITE(168452), t255931, uint32_t(5)); }); });
(void)({ const Value t255932 = p_101558; ({ const Value t255933[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t255934 = p_101558; ({ const Value t255935[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3980)}), listed({Value(0.4), TX(4151)}), listed({Value(1.0), TX(16472)})}; invoke(t255934, NM(236), SITE(168453), t255935, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t255932, NM(126), SITE(168454), t255933, uint32_t(7)); }); });
for (Walk t255936(listed({Value(0.1), Value(0.088), Value(0.076)})); t255936.next();) { Value y_101559 = t255936.now();
(void)({ const Value t255937 = p_101558; ({ const Value t255938[] = {listed({listed({Value(0.02), y_101559}), listed({Value(0.176), y_101559})}), TX(222), Value(0.004)}; invoke(t255937, NM(183), SITE(168455), t255938, uint32_t(3)); }); });
}
(void)({ const Value t255939 = p_101558; ({ const Value t255940[] = {Value(0.098), Value(0.052), Value(0.018), TX(222)}; invoke(t255939, NM(112), SITE(168456), t255940, uint32_t(4)); }); });
(void)({ const Value t255941 = p_101558; ({ const Value t255942[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16473), Value(0.008)}; invoke(t255941, NM(183), SITE(168457), t255942, uint32_t(3)); }); });
(void)({ const Value t255943 = p_101558; ({ const Value t255944[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16473), Value(0.006)}; invoke(t255943, NM(183), SITE(168458), t255944, uint32_t(3)); }); });
(void)({ const Value t255945 = p_101558; ({ const Value t255946[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4117)}; invoke(t255945, NM(216), SITE(168459), t255946, uint32_t(5)); }); });
(void)({ const Value t255947 = p_101558; ({ const Value t255948[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4140), Value(1.0), Value(0.008)}; invoke(t255947, NM(126), SITE(168460), t255948, uint32_t(7)); }); });
(void)({ const Value t255949 = p_101558; ({ const Value t255950[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4140), Value(0.007)}; invoke(t255949, NM(175), SITE(168461), t255950, uint32_t(7)); }); });
(void)({ const Value t255951 = p_101558; ({ const Value t255952[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255951, NM(126), SITE(168462), t255952, uint32_t(7)); }); });
(void)({ const Value t255953 = p_101558; ({ const Value t255954[] = {TX(16474), Value(0.26), Value(0.063), Value(0.026), TX(4311)}; invoke(t255953, NM(122), SITE(168463), t255954, uint32_t(5)); }); });
(void)({ const Value t255955 = p_101558; ({ const Value t255956[] = {TX(16475), Value(0.26), Value(0.034), Value(0.026), TX(4311)}; invoke(t255955, NM(122), SITE(168464), t255956, uint32_t(5)); }); });
return undefined;
}
// function 159985
Value w18975(const Call& c) { (void)c;     const Value t256344 = listOf(c[0]); Value t_101701 = element(t256344, 0.0); Value q2_101702 = element(t256344, 2.0); 
return listed({t_101701, TX(4339), q2_101702});
}
// function 160084
Value w19002(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101768 = c.fn->held_()[0]; const Value u_101773 = c.fn->held_()[1]; const double v_101774 = num(c.fn->held_()[2]);  Value p_101775 = c[0]; 
return ({ const Value t256561 = p_101775; ({ const Value t256562[] = {({ const Value t256563[] = {add(get(P14_101768, NM(183), SITE(168919)), Value(0.5)), add(get(P14_101768, NM(128), SITE(168920)), Value(0.2)), Value((1.0 - ({ double t256564 = (1.0 - num(u_101773)); (t256564 * (1.0 - num(u_101773))); })))}; call(G.mix24_5031, undefined, t256563, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_101774 * 9.0))) * 0.16) * std::exp(((-v_101774) * 2.4))))), Value(function(w19003, "", 1, {}, 2)), Value(((-v_101774) * 9.0))}; invoke(t256561, NM(431), SITE(168921), t256562, uint32_t(4)); }); });
}
// rng6 160155
Value w19032(const Call& c) { (void)c;     Box* s2_101829 = box(c[0]); 
return Value(function(w19033, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101829), 0)}, 2));
}
// function 162148
Value w19192(const Call& c) { (void)c;     Value l_102284 = c[0]; 
return listed({element(l_102284, 0.0), l_102284});
}
// function 162248
Value w19217(const Call& c) { (void)c;   const double a2_102332 = num(c.fn->held_()[0]);  Value p_102346 = c[0]; 
return ({ const Value t257878 = p_102346; ({ const Value t257879[] = {Value((a2_102332 - 0.7)), Value(0.0), Value(function(w19218, "", 1, {}, 2))}; invoke(t257878, NM(431), SITE(169723), t257879, uint32_t(3)); }); });
}
// at 162324
Value w19246(const Call& c) { (void)c;   const Value h4_102415 = c.fn->held_()[0]; const Value a2_102414 = c.fn->held_()[1]; const Value P14_102413 = c.fn->held_()[2];  Value t_102418 = c[0]; 
return made(SHAPE(2588), {({ const Value t258049 = h4_102415; ({ const Value t258050[] = {t_102418}; invoke(t258049, NM(53), SITE(169877), t258050, uint32_t(1)); }); }), listed({Value(function(w19247, "", 1, {t_102418, a2_102414, P14_102413}, 2))})});
}
// function 162485
Value w19291(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102557 = c.fn->held_()[0]; const Value t0_102555 = c.fn->held_()[1]; const bool shut3_102559 = truthy(c.fn->held_()[2]);  Value p2_102561 = c[0]; 
return ({ const Value t258443[] = {p2_102561, made(SHAPE(2645), {Value((less(t_102557, Value((num(t0_102555) - 0.5)), 1) && !shut3_102559)), Value((less(t_102557, add(t0_102555, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1548, undefined, t258443, uint32_t(2)); });
}
// function 162552
Value w19323(const Call& c) { (void)c;      
return Value(1.0);
}
// S37 163583
Value w19453(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102957 = c[0]; Value t259887 = c[1]; if (t259887.undef()) t259887 = Value(0.0); Value dB_102958 = t259887; Value t259888 = c[2]; if (t259888.undef()) t259888 = Value(function(w19454, "due2", 0, {}, 2)); Value due2_102959 = t259888; 
return ({ Value t259890; t259890 = ({ const Value t259891 = get(self, NM(2191), SITE(171567)); const Value t259892 = get(t259891, NM(2115), SITE(171568)); if (t259892.none()) goto L259889; ({ const Value t259893[] = {k_102957, dB_102958, ({ const Value t259894 = self; ({ const Value t259895[] = {get(self, NM(3976), SITE(171569))}; invoke(t259894, NM(2010), SITE(171570), t259895, uint32_t(1)); }); }), due2_102959, null, Value(object())}; call(t259892, t259891, t259893, uint32_t(6)); }); }); L259889: t259890; });
}
// function 164592
Value w19626(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103455 = c[0]; 
return ({ const Value t261222 = p3_103455; ({ const Value t261223[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4142), G.INK15_5252, Value(0.06)}; invoke(t261222, NM(126), SITE(172810), t261223, uint32_t(7)); }); });
}
// sign 165306
Value w19735(const Call& c) { (void)c;     Value l_103874 = c[0]; 
return Value(((num(({ Value t262219 = get(element(l_103874, 2.0), NM(235), SITE(173422)); add(t262219, get(element(l_103874, 3.0), NM(235), SITE(173423))); })) / 2.0) + 0.1));
}
// tin 166928
Value w19944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104721 = c[0]; Value q2_104722 = c[1]; Value arm3_104723 = c[2]; 
Value L3_104724 = ({ const Value t264572 = get(get(self, NM(633), SITE(175316)), NM(793), SITE(175317)); ({ const Value t264573[] = {Value(function(w19945, "", 1, {self}, 2))}; invoke(t264572, NM(52), SITE(175318), t264573, uint32_t(1)); }); }); Value e_104725 = ({ const Value t264574 = L3_104724; ({ const Value t264575[] = {Value((-1.0))}; invoke(t264574, NM(53), SITE(175319), t264575, uint32_t(1)); }); }); double u_104726 = ({ Value t264576 = get(self, NM(122), SITE(175320)); (num(t264576) - num(element(e_104725, 0.0))); }); Value from3_104727 = (less(lengthOf(L3_104724, SITE(175322)), Value(1.0), 1) ? element(({ const Value t264577 = L3_104724; ({ const Value t264578[] = {Value((-2.0))}; invoke(t264577, NM(53), SITE(175321), t264578, uint32_t(1)); }); }), 1.0) : element(e_104725, 1.0)); Value f3_104728 = ({ const Value t264579[] = {Value((u_104726 / 0.42))}; call(G.clamp48_5362, undefined, t264579, uint32_t(1)); }); Value tip2_104729 = (equal(from3_104727, element(e_104725, 1.0)) ? element(e_104725, 1.0) : Value((truthy(element(e_104725, 1.0)) ? (less(f3_104728, Value(1.0), 0) ? (num(f3_104728) * num(f3_104728)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_104726 - 0.42)))) * std::fabs(std::sin(((u_104726 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t264580[] = {f3_104728}; call(G.ease25_5364, undefined, t264580, uint32_t(1)); })))))); double W8_104730 = 0.08; double H6_104731 = G.TOP11_5371; double r_104732 = 0.013;
(void)({ const Value t264581 = p_104721; ({ const Value t264582[] = {Value(G.TIN5_5370), Value(0.0), Value(function(w19946, "", 1, {tip2_104729}, 2))}; invoke(t264581, NM(431), SITE(175323), t264582, uint32_t(3)); }); });
(void)({ const Value t264583 = p_104721; ({ const Value t264584[] = {Value(({ double t264585 = G.TIN5_5370; (t264585 + (W8_104730 * num(tip2_104729))); })), Value((({ double t264586 = (W8_104730 * num(tip2_104729)); (t264586 * std::sin(((num(tip2_104729) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19947, "", 1, {Value(W8_104730), tip2_104729, Value(H6_104731), Value(r_104732), q2_104722, arm3_104723, self}, 2))}; invoke(t264583, NM(431), SITE(175324), t264584, uint32_t(3)); }); });
if (truthy(arm3_104723)) {
{
(void)({ const Value t264587 = self; ({ const Value t264588[] = {p_104721, arm3_104723}; invoke(t264587, NM(642), SITE(175325), t264588, uint32_t(2)); }); });
(void)({ const Value t264589 = self; ({ const Value t264590[] = {p_104721, arm3_104723}; invoke(t264589, NM(198), SITE(175326), t264590, uint32_t(2)); }); });
}
}
return undefined;
}
// outside 167182
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104847 = c[0]; 
const Value t264929 = self; needObject(t264929); Value k_104848 = get(t264929, NM(135), SITE(175541)); Value g_104849 = get(t264929, NM(236), SITE(175542)); Value t_104850 = get(t264929, NM(122), SITE(175543)); Value P14_104851 = get(t264929, NM(633), SITE(175544)); const Value t264930 = listOf(G.PANE3_5391); Value a2_104852 = element(t264930, 0.0); Value y02_104853 = element(t264930, 1.0); Value pw_104854 = element(t264930, 2.0); Value ph_104855 = element(t264930, 3.0); double X_104856 = Jround((num(a2_104852) * num(k_104848))); double Y_104857 = Jround(({ Value t264931 = get(self, NM(224), SITE(175545)); (num(t264931) - (num(add(y02_104853, ph_104855)) * num(k_104848))); })); Value w_104858 = get(get(self, NM(276), SITE(175546)), NM(27), SITE(175547)); Value h4_104859 = get(get(self, NM(276), SITE(175548)), NM(40), SITE(175549)); Value fall3_104860 = (truthy(({ const Value t264933 = get(self, NM(523), SITE(175550)); truthy(t264933) ? t264933 : Value(!truthy(get(self, NM(923), SITE(175551)))); })) ? Value(1.0) : ({ const Value t264932[] = {t_104850, Value(1.6), Value(7.6)}; call(G.st3_5365, undefined, t264932, uint32_t(3)); })); double X02_104861 = (X_104856 + (num(w_104858) / 2.0)); double Y02_104862 = ({ Value t264934 = add(Value(Y_104857), h4_104859); (num(t264934) - (G.DOWN3_5393 * num(g_104849))); }); Value live3_104863 = get(self, NM(923), SITE(175552));
(void)({ const Value t264935 = x_104847; invoke(t264935, NM(31), SITE(175553), nullptr, uint32_t(0)); });
(void)({ const Value t264936 = x_104847; invoke(t264936, NM(159), SITE(175554), nullptr, uint32_t(0)); });
(void)({ const Value t264937 = x_104847; ({ const Value t264938[] = {Value(X_104856), Value(Y_104857), w_104858, h4_104859}; invoke(t264937, NM(214), SITE(175555), t264938, uint32_t(4)); }); });
(void)({ const Value t264939 = x_104847; invoke(t264939, NM(290), SITE(175556), nullptr, uint32_t(0)); });
(void)({ const Value t264940 = x_104847; ({ const Value t264941[] = {get(self, NM(276), SITE(175557)), Value(X_104856), Value(Y_104857)}; invoke(t264940, NM(46), SITE(175558), t264941, uint32_t(3)); }); });
(void)({ const Value t264942 = fall3_104860; set(x_104847, NM(45), t264942, SITE(175559)); t264942; });
(void)({ const Value t264943 = x_104847; ({ const Value t264944[] = {get(self, NM(243), SITE(175560)), Value(X_104856), Value(Y_104857)}; invoke(t264943, NM(46), SITE(175561), t264944, uint32_t(3)); }); });
(void)({ const double t264945 = 1.0; set(x_104847, NM(45), Value(t264945), SITE(175562)); t264945; });
double n3_104864 = 6.0; double W8_104865 = (std::ceil((num(w_104858) / n3_104864)) + 3.0); double H6_104866 = (std::ceil((num(h4_104859) / n3_104864)) + 3.0); Value m3_104867 = ({ const Value t264947 = self; Value t264946 = get(t264947, NM(203), SITE(175563)); if (!truthy(t264946)) { t264946 = ({ const Value t264948 = global(NM(5), SITE(175565)); ({ const Value t264949[] = {TX(18)}; invoke(t264948, NM(39), SITE(175566), t264949, uint32_t(1)); }); }); set(t264947, NM(203), t264946, SITE(175564)); } t264946; });
if ((!equal(get(m3_104867, NM(27), SITE(175567)), Value(W8_104865)) || !equal(get(m3_104867, NM(40), SITE(175568)), Value(H6_104866)))) {
{
(void)({ const double t264950 = W8_104865; set(m3_104867, NM(27), Value(t264950), SITE(175569)); t264950; });
(void)({ const double t264951 = H6_104866; set(m3_104867, NM(40), Value(t264951), SITE(175570)); t264951; });
}
}
Value y_104868 = ({ const Value t264952 = m3_104867; ({ const Value t264953[] = {TX(19)}; invoke(t264952, NM(41), SITE(175571), t264953, uint32_t(1)); }); }); Value e_104869 = (truthy(live3_104863) ? ({ const Value t264954[] = {t_104850, Value(0.2), Value(5.0)}; call(G.st3_5365, undefined, t264954, uint32_t(3)); }) : Value(1.0)); Value on13_104870 = (truthy(live3_104863) ? ({ const Value t264955[] = {t_104850, Value(2.2), Value(2.9)}; call(G.st3_5365, undefined, t264955, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t264956 = TX(97); set(y_104868, NM(220), t264956, SITE(175572)); t264956; });
(void)({ const Value t264959 = glue({TX(2404), ({ const Value t264957 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t264958[] = {Value(function(w19977, "", 1, {e_104869}, 2))}; invoke(t264957, NM(16), SITE(175573), t264958, uint32_t(1)); }); }), TX(21)}); set(y_104868, NM(25), t264959, SITE(175574)); t264959; });
(void)({ const Value t264960 = y_104868; ({ const Value t264961[] = {Value(0.0), Value(0.0), Value(W8_104865), Value(H6_104866)}; invoke(t264960, NM(44), SITE(175575), t264961, uint32_t(4)); }); });
(void)({ const Value t264962 = TX(296); set(y_104868, NM(220), t264962, SITE(175576)); t264962; });

for (Walk t264963(({ const Value t264965 = get(G.PLACES7_5330, NM(2925), SITE(175577)); ({ const Value t264966[] = {Value(object())}; invoke(t264965, NM(258), SITE(175578), t264966, uint32_t(1)); }); })); t264963.next();) { const Value t264964 = listOf(t264963.now()); Value u_104882 = element(t264964, 0.0); Value v_104883 = element(t264964, 1.0); Value rx_104884 = element(t264964, 2.0); Value ry_104885 = element(t264964, 3.0); Value col_104886 = element(t264964, 4.0); Value al_104887 = element(t264964, 5.0);
(void)f19978(u_104882, v_104883, rx_104884, ry_104885, col_104886, ((num(al_104887) * num(on13_104870)) * 0.9), y_104868, X02_104861, g_104849, X_104856, n3_104864, Y02_104862, Y_104857);
}
Value fire4_104872 = (truthy(({ const Value t264971 = live3_104863; !truthy(t264971) ? t264971 : Value(!looseEqual(get(P14_104851, NM(1206), SITE(175581)), null)); })) ? ({ const Value t264969 = ({ const Value t264967 = G.FIRE_5404; ({ const Value t264968[] = {Value(function(w19979, "", 1, {t_104850, P14_104851}, 2))}; invoke(t264967, NM(16), SITE(175579), t264968, uint32_t(1)); }); }); ({ const Value t264970[] = {Value(function(w19980, "", 1, {}, 2))}; invoke(t264969, NM(52), SITE(175580), t264970, uint32_t(1)); }); }) : Value(array()));
for (Walk t264972(fire4_104872); t264972.next();) { const Value t264973 = listOf(t264972.now()); Value u_104890 = element(t264973, 0.0); const Value t264974 = listOf(element(t264973, 1.0)); Value fx2_104891 = element(t264974, 1.0); Value fy2_104892 = element(t264974, 2.0); Value r_104893 = element(t264974, 3.0); Value col_104894 = element(t264974, 4.0);
{
double q2_104895 = ({ Value t264977 = ({ const Value t264975[] = {u_104890, Value(0.0), Value(0.14)}; call(G.st3_5365, undefined, t264975, uint32_t(3)); }); (num(t264977) * (1.0 - num(({ const Value t264976[] = {u_104890, Value(0.3), Value(2.1)}; call(G.st3_5365, undefined, t264976, uint32_t(3)); })))); });
(void)({ double t264978 = (3.4 * num(r_104893)); f19978(fx2_104891, fy2_104892, Value(t264978), Value((3.0 * num(r_104893))), col_104894, (0.4 * q2_104895), y_104868, X02_104861, g_104849, X_104856, n3_104864, Y02_104862, Y_104857); });
(void)f19978(fx2_104891, Value(0.0), Value((4.0 * num(r_104893))), Value(0.9), col_104894, (0.3 * q2_104895), y_104868, X02_104861, g_104849, X_104856, n3_104864, Y02_104862, Y_104857);
}
}
(void)({ const Value t264979 = TX(1868); set(x_104847, NM(220), t264979, SITE(175582)); t264979; });
(void)({ const Value t264980 = x_104847; ({ const Value t264981[] = {m3_104867, Value(0.0), Value(0.0), Value(W8_104865), Value(H6_104866), Value((X_104856 - n3_104864)), Value((Y_104857 - n3_104864)), Value((W8_104865 * n3_104864)), Value((H6_104866 * n3_104864))}; invoke(t264980, NM(46), SITE(175583), t264981, uint32_t(9)); }); });
(void)({ const Value t264982 = TX(97); set(x_104847, NM(220), t264982, SITE(175584)); t264982; });
Value p_104873 = ({ const Value t264983[] = {x_104847, g_104849}; construct(G.Pen7_5384, t264983, uint32_t(2)); });
(void)({ const Value t264984 = p_104873; ({ const Value t264985[] = {Value(X02_104861), Value(Y02_104862), Value(function(w19981, "", 1, {on13_104870}, 2))}; invoke(t264984, NM(53), SITE(175585), t264985, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_104872, SITE(175586)))) {
{
Value c2_104898 = ({ const Value t264987 = self; Value t264986 = get(t264987, NM(3348), SITE(175587)); if (!truthy(t264986)) { t264986 = ({ const Value t264988 = global(NM(5), SITE(175589)); ({ const Value t264989[] = {TX(18)}; invoke(t264988, NM(39), SITE(175590), t264989, uint32_t(1)); }); }); set(t264987, NM(3348), t264986, SITE(175588)); } t264986; });
if ((!equal(get(c2_104898, NM(27), SITE(175591)), w_104858) || !equal(get(c2_104898, NM(40), SITE(175592)), h4_104859))) {
{
(void)({ const Value t264990 = w_104858; set(c2_104898, NM(27), t264990, SITE(175593)); t264990; });
(void)({ const Value t264991 = h4_104859; set(c2_104898, NM(40), t264991, SITE(175594)); t264991; });
}
}
Value y2_104899 = ({ const Value t264992 = c2_104898; ({ const Value t264993[] = {TX(19)}; invoke(t264992, NM(41), SITE(175595), t264993, uint32_t(1)); }); });
(void)({ const Value t264994 = y2_104899; ({ const Value t264995[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264994, NM(1039), SITE(175596), t264995, uint32_t(6)); }); });
(void)({ const Value t264996 = TX(97); set(y2_104899, NM(220), t264996, SITE(175597)); t264996; });
(void)({ const Value t264997 = y2_104899; ({ const Value t264998[] = {Value(0.0), Value(0.0), w_104858, h4_104859}; invoke(t264997, NM(1770), SITE(175598), t264998, uint32_t(4)); }); });
(void)({ const Value t265000 = ({ const Value t264999[] = {y2_104899, g_104849}; construct(G.Pen7_5384, t264999, uint32_t(2)); }); ({ const Value t265001[] = {Value((num(w_104858) / 2.0)), Value((num(h4_104859) - (G.DOWN3_5393 * num(g_104849)))), Value(function(w19983, "", 1, {fire4_104872, self}, 2))}; invoke(t265000, NM(53), SITE(175599), t265001, uint32_t(3)); }); });
(void)({ const Value t265002 = y2_104899; ({ const Value t265003[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265002, NM(1039), SITE(175600), t265003, uint32_t(6)); }); });
(void)({ const Value t265004 = TX(2419); set(y2_104899, NM(220), t265004, SITE(175601)); t265004; });
(void)({ const Value t265005 = y2_104899; ({ const Value t265006[] = {get(self, NM(359), SITE(175602)), Value(0.0), Value(0.0)}; invoke(t265005, NM(46), SITE(175603), t265006, uint32_t(3)); }); });
(void)({ const Value t265007 = x_104847; ({ const Value t265008[] = {c2_104898, Value(X_104856), Value(Y_104857)}; invoke(t265007, NM(46), SITE(175604), t265008, uint32_t(3)); }); });
}
}
if (truthy(live3_104863)) {
{
double many4_104903 = 74.0; double come_104904 = ({ Value t265011 = ({ const Value t265009[] = {t_104850, Value(1.1), Value(3.6)}; call(G.st3_5365, undefined, t265009, uint32_t(3)); }); (num(t265011) * (1.0 - num(({ const Value t265010[] = {t_104850, Value((num(get(P14_104851, NM(75), SITE(175605))) - 2.2)), Value((num(get(P14_104851, NM(75), SITE(175606))) - 0.2))}; call(G.st3_5365, undefined, t265010, uint32_t(3)); })))); });
(void)({ const Value t265012 = TX(17251); set(x_104847, NM(25), t265012, SITE(175607)); t265012; });
{ double j_104905 = 0.0;
for (; (j_104905 < many4_104903); (j_104905 = (j_104905 + 1.0))) {
{
bool near13_104906 = (Jmod(j_104905, 3.0) == 0.0); const Value t265014 = listOf(f59(t_104850, Value((near13_104906 ? 0.2 : 0.13)), Value(j_104905), Value(71.0))); Value u_104907 = element(t265014, 0.0); Value r_104908 = element(t265014, 1.0); double size2_104909 = ((((near13_104906 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t265015[] = {Value(3.0)}; call(r_104908, undefined, t265015, uint32_t(1)); }))))) * num(w_104858)) / 200.0); Value show4_104910 = ({ const Value t265016[] = {Value(((come_104904 * many4_104903) - Jmod((j_104905 * 29.0), many4_104903)))}; call(G.clamp49_5387, undefined, t265016, uint32_t(1)); });
if (less(show4_104910, Value(0.0), 2)) {
continue;
}
(void)({ const double t265018 = ({ double t265017 = ((near13_104906 ? 0.95 : 0.7) * num(show4_104910)); (t265017 * Jmin(1.0, ((1.0 - num(u_104907)) * 9.0))); }); set(x_104847, NM(45), Value(t265018), SITE(175608)); t265018; });
(void)({ const Value t265019 = x_104847; invoke(t265019, NM(159), SITE(175609), nullptr, uint32_t(0)); });
(void)({ const Value t265020 = x_104847; ({ const Value t265021[] = {Value(({ double t265027 = (X_104856 + (((num(({ const Value t265022[] = {Value(1.0)}; call(r_104908, undefined, t265022, uint32_t(1)); })) * 1.1) - 0.05) * num(w_104858))); (t265027 + ({ double t265026 = (((4.0 + (5.0 * num(({ const Value t265023[] = {Value(2.0)}; call(r_104908, undefined, t265023, uint32_t(1)); })))) * num(w_104858)) / 200.0); (t265026 * std::sin(({ double t265025 = (num(t_104850) * num(add(Value(0.8), ({ const Value t265024[] = {Value(4.0)}; call(r_104908, undefined, t265024, uint32_t(1)); })))); (t265025 + j_104905); }))); })); })), Value(((Y_104857 + (num(u_104907) * (num(h4_104859) * (near13_104906 ? 1.02 : 0.86)))) - 3.0)), Value(size2_104909), Value(0.0), G.TAU84_5385}; invoke(t265020, NM(175), SITE(175610), t265021, uint32_t(5)); }); });
(void)({ const Value t265028 = x_104847; invoke(t265028, NM(161), SITE(175611), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t265029 = 1.0; set(x_104847, NM(45), Value(t265029), SITE(175612)); t265029; });
}
}
(void)({ const Value t265030 = x_104847; invoke(t265030, NM(38), SITE(175613), nullptr, uint32_t(0)); });
return undefined;
}
// cup3 167418
Value w20009(const Call& c) { (void)c;     Value p_105038 = c[0]; Value a2_105039 = c[1]; Value y_105040 = c[2]; Value c2_105041 = c[3]; 
return ({ const Value t265245 = p_105038; ({ const Value t265246[] = {a2_105039, y_105040, Value(function(w20010, "", 1, {c2_105041}, 2))}; invoke(t265245, NM(431), SITE(175745), t265246, uint32_t(3)); }); });
}
// function 167782
Value w20055(const Call& c) { Globals& G = *now_; (void)c;   const double f3_105223 = num(c.fn->held_()[0]);  Value p2_105224 = c[0]; 
(void)({ const Value t265772 = p2_105224; ({ const Value t265773[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17360), G.INK20_5408, Value(0.004)}; invoke(t265772, NM(126), SITE(175951), t265773, uint32_t(7)); }); });
(void)({ const Value t265774 = p2_105224; ({ const Value t265775[] = {Value(0.25), Value(0.27), Value(function(w20056, "", 1, {}, 2))}; invoke(t265774, NM(431), SITE(175952), t265775, uint32_t(3)); }); });
(void)({ const Value t265776 = p2_105224; ({ const Value t265777[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1636), G.INK20_5408}; invoke(t265776, NM(126), SITE(175953), t265777, uint32_t(6)); }); });
(void)({ const Value t265778 = p2_105224; ({ const Value t265779[] = {Value(0.25), Value(0.21), Value(function(w20058, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t265778, NM(431), SITE(175954), t265779, uint32_t(6)); }); });
(void)({ const Value t265780[] = {p2_105224, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines3_5442, undefined, t265780, uint32_t(5)); });
{ double i_105227 = 0.0;
for (; (i_105227 < 8.0); (i_105227 = (i_105227 + 1.0))) {
if ((!(i_105227 == 2.0) && !(i_105227 == 5.0))) {
(void)({ const Value t265782 = p2_105224; ({ const Value t265783[] = {Value((0.0 + (i_105227 * 0.0625))), Value(0.0), Value(function(w20059, "", 1, {}, 2)), Value((f3_105223 * num(add(Value(0.6), ({ const Value t265784[] = {Value(i_105227), Value(5.0)}; call(G.hash_224, undefined, t265784, uint32_t(2)); })))))}; invoke(t265782, NM(431), SITE(175955), t265783, uint32_t(4)); }); });
}
} }
(void)({ const Value t265785 = p2_105224; ({ const Value t265786[] = {Value(0.25), Value(0.485), Value(0.014), TX(17271), G.INK20_5408, Value(0.004)}; invoke(t265785, NM(112), SITE(175956), t265786, uint32_t(6)); }); });
return undefined;
}
// function 167958
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105306 = c[0]; 
(void)({ const Value t265935 = p2_105306; ({ const Value t265936[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17354), G.INK20_5408, Value(0.003)}; invoke(t265935, NM(216), SITE(176018), t265936, uint32_t(7)); }); });
(void)({ const Value t265937 = p2_105306; ({ const Value t265938[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17372), Value(0.0)}; invoke(t265937, NM(216), SITE(176019), t265938, uint32_t(6)); }); });
for (Walk t265939(listed({listed({Value((-0.03)), Value(0.01), TX(4282)}), listed({Value(0.02), Value((-0.012)), TX(17373)}), listed({Value(0.035), Value(0.02), TX(17374)})})); t265939.next();) { const Value t265940 = listOf(t265939.now()); Value a2_105307 = element(t265940, 0.0); Value b_105308 = element(t265940, 1.0); Value c2_105309 = element(t265940, 2.0);
(void)({ const Value t265941 = p2_105306; ({ const Value t265942[] = {a2_105307, b_105308, Value(0.017), c2_105309, G.INK20_5408, Value(0.002)}; invoke(t265941, NM(112), SITE(176020), t265942, uint32_t(6)); }); });
}
return undefined;
}
// function 168321
Value w20151(const Call& c) { (void)c;     Value p2_105454 = c[0]; 
return ({ const Value t266397 = p2_105454; ({ const Value t266398[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17433), Value(0.06)}; invoke(t266397, NM(183), SITE(176204), t266398, uint32_t(3)); }); });
}
// back 168427
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value p_105505 = c[0]; Value w_105506 = c[1]; Value h4_105507 = c[2]; 
(void)({ const Value t266552 = p_105505; ({ const Value t266553[] = {Value((-0.1)), Value(0.0), add(w_105506, Value(0.2)), add(h4_105507, Value(0.1)), TX(17048), Value(0.0)}; invoke(t266552, NM(126), SITE(176247), t266553, uint32_t(6)); }); });
{ double a2_105508 = 0.0;
for (; less(Value(a2_105508), w_105506, 0); (void)(a2_105508 = (a2_105508 + 0.3))) {
(void)({ const Value t266555 = p_105505; ({ const Value t266556[] = {Value(a2_105508), Value(0.0), Value(0.14), h4_105507, TX(17160), Value(0.0)}; invoke(t266555, NM(126), SITE(176248), t266556, uint32_t(6)); }); });
} }
(void)({ const Value t266557 = p_105505; ({ const Value t266558[] = {Value((-0.1)), Value(0.0), add(w_105506, Value(0.2)), Value(0.7), TX(17459), Value(0.0)}; invoke(t266557, NM(126), SITE(176249), t266558, uint32_t(6)); }); });
(void)({ const Value t266559 = p_105505; ({ const Value t266560[] = {Value((-0.1)), Value(0.7), add(w_105506, Value(0.2)), Value(0.03), TX(17460), Value(0.0)}; invoke(t266559, NM(126), SITE(176250), t266560, uint32_t(6)); }); });
(void)({ const Value t266561 = p_105505; ({ const Value t266562[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17056)}; invoke(t266561, NM(126), SITE(176251), t266562, uint32_t(5)); }); });
(void)({ const Value t266563 = p_105505; ({ const Value t266564[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t266565 = p_105505; ({ const Value t266566[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17461)}), listed({Value(1.0), TX(17462)})}; invoke(t266565, NM(236), SITE(176252), t266566, uint32_t(6)); }); }), G.INK20_5408}; invoke(t266563, NM(126), SITE(176253), t266564, uint32_t(6)); }); });
for (Walk t266567(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t266567.next();) { const Value t266568 = listOf(t266567.now()); Value a2_105509 = element(t266568, 0.0); Value z_105510 = element(t266568, 1.0);
{
(void)({ const Value t266569 = p_105505; ({ const Value t266570[] = {a2_105509, Value(1.07), Value(0.4), Value((num(z_105510) * 0.6)), TX(17463), Value(0.0)}; invoke(t266569, NM(126), SITE(176254), t266570, uint32_t(6)); }); });
(void)({ const Value t266571 = p_105505; ({ const Value t266572[] = {listed({listed({Value((num(a2_105509) - 0.04)), Value((1.07 + (num(z_105510) * 0.6)))}), listed({add(a2_105509, Value(0.2)), add(Value(1.07), z_105510)}), listed({add(a2_105509, Value(0.44)), Value((1.07 + (num(z_105510) * 0.6)))})}), TX(17464), Value(0.0)}; invoke(t266571, NM(221), SITE(176255), t266572, uint32_t(3)); }); });
(void)({ const Value t266573 = p_105505; ({ const Value t266574[] = {add(a2_105509, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4109), Value(0.0)}; invoke(t266573, NM(126), SITE(176256), t266574, uint32_t(6)); }); });
}
}
(void)({ const Value t266575 = p_105505; ({ const Value t266576[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17056), G.INK20_5408}; invoke(t266575, NM(126), SITE(176257), t266576, uint32_t(6)); }); });
(void)({ const Value t266577 = p_105505; ({ const Value t266578[] = {TX(17465), TX(4073), G.INK20_5408, Value(0.008)}; invoke(t266577, NM(217), SITE(176258), t266578, uint32_t(4)); }); });
(void)({ const Value t266579 = p_105505; ({ const Value t266580[] = {TX(17466), TX(4073), G.INK20_5408, Value(0.008)}; invoke(t266579, NM(217), SITE(176259), t266580, uint32_t(4)); }); });
(void)({ const Value t266581 = p_105505; ({ const Value t266582[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17290)}; invoke(t266581, NM(126), SITE(176260), t266582, uint32_t(5)); }); });
for (Walk t266583(listed({listed({Value(4.4), TX(4073)}), listed({Value(4.62), TX(3856)}), listed({Value(4.84), TX(3831)}), listed({Value(5.06), TX(4282)})})); t266583.next();) { const Value t266584 = listOf(t266583.now()); Value a2_105511 = element(t266584, 0.0); Value c2_105512 = element(t266584, 1.0);
(void)({ const Value t266585 = p_105505; ({ const Value t266586[] = {a2_105511, Value(1.45), Value(function(w20170, "", 1, {c2_105512}, 2))}; invoke(t266585, NM(431), SITE(176261), t266586, uint32_t(3)); }); });
}
(void)({ const Value t266587 = p_105505; ({ const Value t266588[] = {Value(0.35), Value(1.05), Value(function(w20171, "", 1, {}, 2))}; invoke(t266587, NM(431), SITE(176262), t266588, uint32_t(3)); }); });
return undefined;
}
// eye3 169100
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value p_105758 = c[0]; Value a2_105759 = c[1]; Value y_105760 = c[2]; Value t267149 = c[3]; if (t267149.undef()) t267149 = Value(object()); Value o_105761 = t267149; 
(void)({ const Value t267150 = p_105758; ({ const Value t267151[] = {Value((num(a2_105759) - 0.035)), y_105760, Value(0.07), Value(0.5), TX(1636)}; invoke(t267150, NM(126), SITE(176579), t267151, uint32_t(5)); }); });
(void)({ const Value t267152 = p_105758; ({ const Value t267153[] = {Value((num(a2_105759) - 0.13)), add(y_105760, Value(0.5)), Value(0.26), Value(0.17), TX(4480), G.INK21_5463, Value(0.02)}; invoke(t267152, NM(126), SITE(176580), t267153, uint32_t(7)); }); });
(void)({ const Value t267154 = p_105758; ({ const Value t267155[] = {add(a2_105759, Value(0.06)), add(y_105760, Value(0.585)), Value(0.045), TX(1519)}; invoke(t267154, NM(112), SITE(176581), t267155, uint32_t(4)); }); });
(void)({ const Value t267156 = p_105758; ({ const Value t267157[] = {add(a2_105759, Value(0.06)), add(y_105760, Value(0.585)), Value(0.022), (equal(get(o_105761, NM(101), SITE(176582)), Value(0.0)) ? TX(17556) : TX(5744)), Value(0.0)}; invoke(t267156, NM(112), SITE(176583), t267157, uint32_t(5)); }); });
return undefined;
}
// magnet 169458
Value w20308(const Call& c) { Globals& G = *now_; (void)c;     Value p_105984 = c[0]; Value a2_105985 = c[1]; Value b_105986 = c[2]; Value c2_105987 = c[3]; 
(void)({ const Value t267687 = p_105984; ({ const Value t267688[] = {a2_105985, b_105986, Value(0.011), c2_105987, G.INK21_5463, Value(0.001)}; invoke(t267687, NM(112), SITE(176858), t267688, uint32_t(6)); }); });
(void)({ const Value t267689 = p_105984; ({ const Value t267690[] = {Value((num(a2_105985) - 0.003)), add(b_105986, Value(0.003)), Value(0.004), TX(6062), Value(0.0)}; invoke(t267689, NM(112), SITE(176859), t267690, uint32_t(5)); }); });
return undefined;
}
// back 169662
Value w20348(const Call& c) { Globals& G = *now_; (void)c;     Value p_106067 = c[0]; Value w_106068 = c[1]; Value h4_106069 = c[2]; 
(void)({ const Value t267997[] = {p_106067, w_106068, h4_106069, TX(17618), TX(17696)}; call(G.night10_5427, undefined, t267997, uint32_t(5)); });
(void)({ const Value t267998[] = {p_106067, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5474, undefined, t267998, uint32_t(4)); });
(void)({ const Value t267999[] = {p_106067, w_106068, Value(0.7)}; call(G.hills4_5472, undefined, t267999, uint32_t(3)); });
(void)({ const Value t268000[] = {p_106067, w_106068, Value(0.6)}; call(G.trees2_5473, undefined, t268000, uint32_t(3)); });
(void)({ const Value t268001 = p_106067; ({ const Value t268002[] = {Value((-0.1)), Value(0.2), add(w_106068, Value(0.2)), Value(0.46), TX(17279), Value(0.0)}; invoke(t268001, NM(126), SITE(176986), t268002, uint32_t(6)); }); });
(void)({ const Value t268003[] = {p_106067, w_106068, Value(0.22), TX(17697), TX(17698), Value(50.0)}; call(G.grass2_5471, undefined, t268003, uint32_t(6)); });
(void)({ const Value t268004[] = {p_106067, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(861), {Value(1.0)})}; call(G.tower5_5483, undefined, t268004, uint32_t(5)); });
(void)({ const Value t268005 = p_106067; ({ const Value t268006[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268005, NM(255), SITE(176987), t268006, uint32_t(3)); }); });
(void)({ const Value t268007 = p_106067; ({ const Value t268008[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268007, NM(255), SITE(176988), t268008, uint32_t(3)); }); });
(void)({ const Value t268009 = p_106067; ({ const Value t268010[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(234), G.INK21_5463, Value(0.04)}; invoke(t268009, NM(126), SITE(176989), t268010, uint32_t(7)); }); });
(void)({ const Value t268011 = p_106067; ({ const Value t268012[] = {TX(17699), Value(3.5), Value(2.66), Value(0.12), TX(4163), TX(12), Value(600.0)}; invoke(t268011, NM(122), SITE(176990), t268012, uint32_t(7)); }); });
(void)({ const Value t268013 = p_106067; ({ const Value t268014[] = {TX(17700), Value(4.25), Value(2.1), Value(0.52), TX(17701), TX(11), Value(600.0)}; invoke(t268013, NM(122), SITE(176991), t268014, uint32_t(7)); }); });
return undefined;
}
// live 169916
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value p_106163 = c[0]; Value t_106164 = c[1]; Value q3_106165 = c[2]; 
(void)({ const Value t268332[] = {p_106163, G.BERTS_5503, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14359), made(SHAPE(2743), {t_106164, TX(625), made(SHAPE(2802), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t268333[] = {Value((num(t_106164) * 6.0))}; call(G.sin11_5466, undefined, t268333, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t268334[] = {Value((num(t_106164) * 6.0))}; call(G.cos10_5467, undefined, t268334, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2452), ({ Obj* t268335 = object(2); t268335->put(NM(122), t_106164); copyInto(t268335, (truthy(({ const Value t268336 = q3_106165; ({ const Value t268337[] = {TX(2452), t_106164}; invoke(t268336, NM(2285), SITE(177121), t268337, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : made(SHAPE(1620), {TX(1009), TX(623)}))); Value{t268335}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t268332, uint32_t(6)); });
return undefined;
}
// speck2 170357
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value p_106333 = c[0]; Value w_106334 = c[1]; Value h4_106335 = c[2]; Value base10_106336 = c[3]; 
(void)({ const Value t268849 = p_106333; ({ const Value t268850[] = {Value((-0.1)), Value((-0.2)), add(w_106334, Value(0.2)), add(h4_106335, Value(0.4)), base10_106336, Value(0.0)}; invoke(t268849, NM(126), SITE(177352), t268850, uint32_t(6)); }); });
{ double i_106337 = 0.0;
for (; (i_106337 < 420.0); (i_106337 = (i_106337 + 1.0))) {
(void)({ const Value t268852 = p_106333; ({ const Value t268853[] = {Value((num(({ const Value t268854[] = {Value(1.0), Value(i_106337)}; call(G.hash_224, undefined, t268854, uint32_t(2)); })) * num(w_106334))), Value((num(({ const Value t268855[] = {Value(2.0), Value(i_106337)}; call(G.hash_224, undefined, t268855, uint32_t(2)); })) * num(h4_106335))), Value((0.006 * num(w_106334))), Value((0.004 * num(w_106334))), (truthy(Jmod(i_106337, 2.0)) ? TX(17663) : TX(17837)), Value(0.0)}; invoke(t268852, NM(126), SITE(177353), t268853, uint32_t(6)); }); });
} }
return undefined;
}
// carlanear 170421
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106393 = c[0]; 
return ({ const Value t268966[] = {Value(2.0), Value(0.0), Value(function(w20471, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w20473, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268966, uint32_t(4)); });
}
// function 171582
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value __107053 = c[0]; Value n3_107054 = c[1]; 
return glue({Value(Jround(({ Value t270784 = ({ const Value t270783[] = {n3_107054}; call(G.num4_5536, undefined, t270783, uint32_t(1)); }); (num(t270784) * num(element(get(get(G.U_21, NM(554), SITE(178598)), NM(899), SITE(178599)), 0.0))); }))), TX(18100)});
}
// perGal 171586
Value w20699(const Call& c) { Globals& G = *now_; (void)c;     Value t_107059 = c[0]; 
return (equal(element(get(get(G.U_21, NM(554), SITE(178603)), NM(2330), SITE(178604)), 1.0), TX(18104)) ? ({ const Value t270788 = t_107059; ({ const Value t270789[] = {regex(TX(18103), "g"), Value(function(w20700, "", 2, {}, 2))}; invoke(t270788, NM(1536), SITE(178602), t270789, uint32_t(2)); }); }) : t_107059);
}
// play 171818
Value w20736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107112 = ({ Value t271074; t271074 = ({ const Value t271075 = get(self, NM(494), SITE(178882)); if (t271075.none()) goto L271073; invoke(t271075, NM(242), SITE(178883), nullptr, uint32_t(0)); }); L271073: t271074; });
if (!truthy(({ Value t271077; t271077 = ({ const Value t271078 = get(self, NM(494), SITE(178884)); if (t271078.none()) goto L271076; lengthOf(t271078, SITE(178885)); }); L271076: t271077; }))) {
(void)({ const Value t271079 = null; set(self, NM(494), t271079, SITE(178886)); t271079; });
}
if (truthy(({ const Value t271080 = f3_107112; !truthy(t271080) ? t271080 : Value(!truthy(get(get(self, NM(324), SITE(178887)), NM(952), SITE(178888)))); }))) {
(void)({ const Value t271081 = get(self, NM(509), SITE(178889)); ({ const Value t271082[] = {f3_107112, Value(function(w20737, "", 0, {self}, 2))}; invoke(t271081, NM(371), SITE(178890), t271082, uint32_t(2)); }); });
}
return undefined;
}
// function 172056
Value w20773(const Call& c) { (void)c;     Value a2_107189 = c[0]; Value q2_107190 = c[1]; 
return add(a2_107189, element(q2_107190, 1.0));
}
// tuneOf 172496
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value i_107515 = c[0]; 
Value f3_107516 = ({ const Value t272552[] = {element(G.cars5_5557, i_107515)}; call(G.freshTune_5586, undefined, t272552, uint32_t(1)); });
if (truthy(get(G.S36_5579, NM(1783), SITE(180435)))) {
return (equal(i_107515, get(G.S36_5579, NM(110), SITE(180437))) ? ({ const Value t272553 = G.runs4_5831; ({ const Value t272554[] = {f3_107516}; invoke(t272553, NM(2116), SITE(180436), t272554, uint32_t(1)); }); }) : f3_107516);
}
Value t_107517 = ({ Obj* t272555 = object(2); copyInto(t272555, f3_107516); copyInto(t272555, (truthy(get(get(G.S36_5579, NM(2327), SITE(180442)), NM(2116), SITE(180443))) ? ({ const Value t272556 = G.store4_4336; ({ const Value t272557[] = {add(TX(13944), i_107515), Value(object())}; invoke(t272556, NM(176), SITE(180438), t272557, uint32_t(2)); }); }) : made(SHAPE(2421), {({ const Value t272563 = ({ Value t272559; t272559 = ({ const Value t272562 = ({ const Value t272560 = G.store4_4336; ({ const Value t272561[] = {add(TX(13944), i_107515), Value(object())}; invoke(t272560, NM(176), SITE(180439), t272561, uint32_t(2)); }); }); if (t272562.none()) goto L272558; get(t272562, NM(441), SITE(180440)); }); L272558: t272559; }); !t272563.none() ? t272563 : get(f3_107516, NM(441), SITE(180441)); })}))); Value{t272555}; });
if (!truthy(get(get(G.S36_5579, NM(2327), SITE(180444)), NM(441), SITE(180445)))) {
(void)({ const Value t272564 = get(f3_107516, NM(441), SITE(180446)); set(t_107517, NM(441), t272564, SITE(180447)); t272564; });
}
return t_107517;
}
// function 174250
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value k_107836 = c[0]; 
return Value(({ Value t274165 = element(get(G.S36_5579, NM(2361), SITE(181998)), k_107836); equal(t274165, element(G.CONTROLS_5577, k_107836)); }));
}
// tank 174618
Value w21242(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5579, NM(930), SITE(182244)), NM(518), SITE(182245)), NM(288), SITE(182246));
}
// levelName 174701
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274482[] = {get(G.S36_5579, NM(422), SITE(182266)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t274482, uint32_t(2)); });
}
// function 174804
Value w21288(const Call& c) { (void)c;     Value e_107907 = c[0]; 
return ({ const Value t274599 = get(e_107907, NM(4070), SITE(182368)); !truthy(t274599) ? t274599 : lengthOf(({ const Value t274598 = e_107907; invoke(t274598, NM(4071), SITE(182369), nullptr, uint32_t(0)); }), SITE(182370)); });
}
// function 174841
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107922 = c[0]; 
(void)(G.byPad_5659 = q2_107922);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// safely 175449
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value f3_107961 = c[0]; 
{ try {
(void)call(f3_107961, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274782) { (void)t274782; Value e_107962 = t274782.v;
(void)({ const Value t274783 = G.report_203; ({ const Value t274784[] = {TX(18962), ({ const Value t274785 = get(e_107962, NM(1491), SITE(182553)); truthy(t274785) ? t274785 : e_107962; })}; invoke(t274783, NM(2600), SITE(182554), t274784, uint32_t(2)); }); });
if (!truthy(({ const Value t274786 = G.told4_5876; ({ const Value t274787[] = {get(e_107962, NM(2597), SITE(182555))}; invoke(t274786, NM(57), SITE(182556), t274787, uint32_t(1)); }); }))) {
{
(void)({ const Value t274788 = G.told4_5876; ({ const Value t274789[] = {get(e_107962, NM(2597), SITE(182557))}; invoke(t274788, NM(232), SITE(182558), t274789, uint32_t(1)); }); });
(void)({ const Value t274790 = global(NM(2280), SITE(182559)); ({ const Value t274791[] = {({ const Value t274792 = get(e_107962, NM(1491), SITE(182560)); truthy(t274792) ? t274792 : e_107962; })}; invoke(t274790, NM(2601), SITE(182561), t274791, uint32_t(1)); }); });
}
}
for (Walk t274793(listed({G.tour_5823, G.strip4_5571, G.stage_5572})); t274793.next();) { Value q2_107963 = t274793.now();
{ double i_107964 = 0.0;
for (; (i_107964 < 40.0); (i_107964 = (i_107964 + 1.0))) {
(void)({ Value t274796; t274796 = ({ const Value t274798 = ({ const Value t274797 = get(q2_107963, NM(77), SITE(182562)); if (t274797.none()) goto L274795; get(t274797, NM(7), SITE(182563)); }); if (t274798.none()) goto L274795; const Value t274799 = get(t274798, NM(38), SITE(182564)); if (t274799.none()) goto L274795; call(t274799, t274798, nullptr, uint32_t(0)); }); L274795: t274796; });
} }
}
} }
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f9, "roadshape.js:50 stretches"},
{(const void*)w33, "townfolk.js:25 function"},
{(const void*)f92, "leafwork.js:18 keep4"},
{(const void*)w97, "leafwork.js:31 function"},
{(const void*)f107, "mould.js:20 note2"},
{(const void*)w131, "germanykit.js:9 path"},
{(const void*)f148, "germanykit.js:28 at14"},
{(const void*)f398, "road.js:50 ok2"}, {(const void*)w398, "road.js:50 ok2"},
{(const void*)f413, "road.js:181 laneEnds"}, {(const void*)w413, "road.js:181 laneEnds"},
{(const void*)w414, "road.js:181 function"},
{(const void*)f433, "road.js:206 step4"}, {(const void*)w433, "road.js:206 step4"},
{(const void*)w651, "figure.js:215 balls"},
{(const void*)f729, "wildkin.js:104 at22"},
{(const void*)f762, "stationroom.js:11 side7"},
{(const void*)f804, "roadstop.js:27 lanes"},
{(const void*)w992, "stationlocal.js:109 function"},
{(const void*)g994, "stationlocal.js:110 function"}, {(const void*)w994, "stationlocal.js:110 function"},
{(const void*)w1013, "stationlocal.js:121 function"},
{(const void*)w1105, "stationwild.js:17 function"},
{(const void*)w1203, "stationwild.js:56 function"},
{(const void*)w1360, "stationmoonrest.js:40 function"},
{(const void*)w1413, "stationmoon.js:20 function"},
{(const void*)w1442, "stationmoon.js:31 function"},
{(const void*)w1478, "stationway.js:51 ahead"},
{(const void*)w1522, "carlines.js:78 function"},
{(const void*)f1606, "carart.js:1275 moto"},
{(const void*)w1632, "carart.js:1305 function"},
{(const void*)f1641, "carart.js:1360 crown3"},
{(const void*)f1647, "carart.js:1365 lay3"},
{(const void*)f1667, "carart.js:1411 grade"},
{(const void*)f1787, "outside.js:15 drawOut"},
{(const void*)f1820, "groundwork.js:8 groundwork"},
{(const void*)w1900, "roadpaint.js:74 function"},
{(const void*)f1936, "light.js:64 tab"},
{(const void*)f2043, "roadview.js:419 all6"},
{(const void*)f2075, "roadview.js:464 sag"},
{(const void*)f2125, "roadview.js:586 zf"}, {(const void*)w2125, "roadview.js:586 zf"},
{(const void*)f2134, "roadview.js:599 bays2"},
{(const void*)f2155, "roadview.js:620 run9"},
{(const void*)f2234, "roadview.js:173 airy2"}, {(const void*)w2234, "roadview.js:173 airy2"},
{(const void*)f2337, "roadview.js:785 Y"},
{(const void*)f2367, "alpsvillage.js:42 h4"},
{(const void*)w2477, "nevadaland.js:67 function"},
{(const void*)w2483, "nevadaland.js:71 function"},
{(const void*)w2520, "nevadaland.js:159 function"},
{(const void*)w2671, "stalls.js:37 sunshade"},
{(const void*)w2681, "stalls.js:55 function"},
{(const void*)w2690, "africamarket.js:67 function"},
{(const void*)f2703, "asiaview.js:81 lo"},
{(const void*)f2767, "asiaview.js:377 r"},
{(const void*)f2878, "africaplaces.js:115 fronts9"}, {(const void*)w2878, "africaplaces.js:115 fronts9"},
{(const void*)f2963, "floridaplaces.js:91 bayblock"}, {(const void*)w2963, "floridaplaces.js:91 bayblock"},
{(const void*)f2984, "floridaplaces.js:138 rider6"},
{(const void*)w2993, "grains.js:7 fly2"},
{(const void*)w3028, "moontown.js:138 function"},
{(const void*)f3056, "mooncity.js:45 x"},
{(const void*)w3080, "mooncity.js:84 function"},
{(const void*)w3107, "mooncity.js:110 function"},
{(const void*)w3117, "mooncity.js:115 function"},
{(const void*)f3121, "mooncity.js:117 tram"},
{(const void*)w3134, "mooncity.js:129 function"},
{(const void*)f3167, "mooncity.js:179 bridge"},
{(const void*)f3474, "japantokyo.js:142 oldshop_"}, {(const void*)w3474, "japantokyo.js:142 oldshop_"},
{(const void*)f3546, "japantowns.js:19 pagoda"},
{(const void*)w3674, "coarse.js:52 function"},
{(const void*)f3822, "sites.js:300 layout2"},
{(const void*)w3848, "sites.js:330 function"},
{(const void*)f3849, "sites.js:334 x"},
{(const void*)w3886, "mend.js:23 function"},
{(const void*)w4070, "houses.js:16 function"},
{(const void*)f4103, "houses.js:47 ring6"},
{(const void*)w4127, "loose.js:35 function"},
{(const void*)w4141, "storypeople.js:35 function"},
{(const void*)f4147, "cast.js:47 portrait"},
{(const void*)f4183, "meet.js:68 y"},
{(const void*)f4346, "skin.js:30 big3"},
{(const void*)w4376, "solid.js:20 at"},
{(const void*)w4386, "solid.js:23 function"},
{(const void*)f4415, "solid.js:53 lid7"},
{(const void*)f4477, "solid.js:82 on13"},
{(const void*)f4517, "solid.js:130 back5"}, {(const void*)w4517, "solid.js:130 back5"},
{(const void*)f4869, "builder.js:17 chance"},
{(const void*)f4914, "builder.js:98 ev"},
{(const void*)f5158, "career.js:885 winter2"},
{(const void*)w5234, "shopyard.js:19 function"},
{(const void*)w5355, "shopunder.js:49 function"},
{(const void*)w5431, "shopollie.js:161 at"},
{(const void*)w5526, "shophome.js:67 function"},
{(const void*)w5528, "shophome.js:67 function"},
{(const void*)w5604, "shopshed.js:166 function"},
{(const void*)w5674, "shopshed.js:254 function"},
{(const void*)w5709, "shopshed.js:280 function"},
{(const void*)w5792, "shopacts.js:56 function"},
{(const void*)f5834, "shopacts.js:128 patch3"}, {(const void*)w5834, "shopacts.js:128 patch3"},
{(const void*)w5845, "shopacts.js:152 function"},
{(const void*)f5852, "shopacts.js:174 build8"},
{(const void*)f6098, "shim.js:2 el2"}, {(const void*)w6098, "shim.js:2 el2"},
{(const void*)w6102, "shim.js:2 querySelector"},
{(const void*)w6142, "draw.js:41 fingerTime"},
{(const void*)w6206, "draw.js:188 function"},
{(const void*)w6244, "draw.js:259 function"},
{(const void*)w6267, "dials2.js:20 function"},
{(const void*)w6279, "dials2.js:53 back"},
{(const void*)w6358, "dials2.js:268 max"},
{(const void*)f6374, "dials2.js:310 tape2"},
{(const void*)w6541, "dials.js:168 back"},
{(const void*)w6594, "dials.js:307 major"},
{(const void*)w6610, "dials.js:339 wing"},
{(const void*)w6659, "dials.js:413 cell"},
{(const void*)w6738, "dials.js:564 worn"},
{(const void*)w6774, "clocks.js:37 num"},
{(const void*)w6882, "clocks.js:340 lit"},
{(const void*)w6905, "report.js:20 function"},
{(const void*)w6919, "report.js:42 function"},
{(const void*)w6922, "report.js:42 function"},
{(const void*)w6962, "roadshape.js:18 zOf"},
{(const void*)w7050, "sightnames.js:46 sightOf"},
{(const void*)w7062, "many.js:27 townAt"},
{(const void*)w7162, "germanyview.js:73 hallig"},
{(const void*)w7255, "germanydom.js:54 before"},
{(const void*)f7313, "alpsview.js:60 crest2"},
{(const void*)w7321, "alpsview.js:71 skislope"},
{(const void*)f7338, "alpsview.js:85 veil4"},
{(const void*)w7339, "alpsview.js:89 dam"},
{(const void*)w7437, "germanysights.js:97 conveyor"},
{(const void*)w7528, "germanyland.js:65 has"},
{(const void*)w7564, "germanyregions.js:5 LEAFY"},
{(const void*)w7733, "roadhorn.js:7 function"},
{(const void*)w7858, "roadknown.js:11 pay"},
{(const void*)w7911, "roadhand.js:11 constructor"},
{(const void*)w7960, "roadround.js:8 fresh"},
{(const void*)w8026, "roadlife.js:21 things3"},
{(const void*)w8036, "figure.js:10 stand"},
{(const void*)w8062, "figure.js:37 kneel"},
{(const void*)w8173, "fauna.js:49 kind"},
{(const void*)w8360, "roadstop.js:110 r"},
{(const void*)w8412, "restplace.js:57 low2"},
{(const void*)w8453, "stationwild.js:5 function"},
{(const void*)w8457, "stationrest.js:28 meal"},
{(const void*)w8655, "stationlife.js:135 function"},
{(const void*)w8662, "stationlife.js:144 function"},
{(const void*)w8677, "stationlife.js:163 before"},
{(const void*)w8785, "stationlife.js:262 bin"},
{(const void*)w8819, "roadsky.js:31 constructor"},
{(const void*)w8905, "paint.js:78 draw"},
{(const void*)w8910, "paint.js:81 function"},
{(const void*)w8948, "carart.js:1268 lineTo"},
{(const void*)w8970, "carart.js:1320 function"},
{(const void*)w9021, "shopwrecks.js:1 plane"},
{(const void*)w9063, "shopthings.js:1 lamp"},
{(const void*)w9205, "cloudpaint.js:77 bank2"},
{(const void*)w9224, "cloudpaint.js:144 function"},
{(const void*)w9294, "weather.js:66 kind"},
{(const void*)w9317, "weather.js:151 soak"},
{(const void*)w9339, "wild.js:23 LANDSCAPE"},
{(const void*)w9349, "wild.js:52 umbrella"},
{(const void*)f9373, "wild.js:83 put6"},
{(const void*)w9517, "shopthings.js:58 stand2"},
{(const void*)w9528, "shopthings.js:92 hoist"},
{(const void*)w9579, "shopthings.js:136 pan"},
{(const void*)w9599, "shopwrecks.js:62 function"},
{(const void*)w9650, "groundwork.js:28 ease1"},
{(const void*)w9656, "roaddust.js:18 roll"},
{(const void*)w9706, "light.js:150 stutter"},
{(const void*)w9715, "light.js:186 constructor"},
{(const void*)w9819, "alpssights.js:35 r"},
{(const void*)w9958, "alpsland.js:63 sign2"},
{(const void*)w9989, "alpsregions.js:37 function"},
{(const void*)w10085, "tow.js:17 function"},
{(const void*)w10187, "nevadaview.js:256 function"},
{(const void*)w10272, "nevadaland.js:28 function"},
{(const void*)w10289, "nevadaland.js:102 lightLine"},
{(const void*)w10312, "nevadaland.js:151 signName"},
{(const void*)w10492, "nevadasights.js:141 hillletter"},
{(const void*)w10542, "nevadalittles.js:27 walkers"},
{(const void*)w10619, "nevadalittles.js:129 function"},
{(const void*)w10649, "nevadalittles.js:164 farmstand"},
{(const void*)w10680, "nevadacity.js:12 word"},
{(const void*)w10740, "nevada.js:7 function"},
{(const void*)w10746, "nevada.js:42 species"},
{(const void*)w10850, "africalittles.js:36 warthogs"},
{(const void*)w10906, "africalittles.js:74 craft"},
{(const void*)w10953, "africaview.js:26 function"},
{(const void*)w10962, "africaview.js:30 function"},
{(const void*)w11008, "africaview.js:70 function"},
{(const void*)w11057, "stalls.js:23 function"},
{(const void*)w11147, "asiaview.js:19 tube4"},
{(const void*)w11234, "asiaview.js:289 bigmarket"},
{(const void*)w11336, "asiaplaces.js:166 islandferry"},
{(const void*)w11349, "asiaplaces.js:177 function"},
{(const void*)w11381, "asiaplaces.js:210 villagemosque"},
{(const void*)w11404, "asiaplaces.js:241 function"},
{(const void*)w11405, "asiaplaces.js:243 palmlorry"},
{(const void*)f11406, "asiaplaces.js:243 bunch"},
{(const void*)f11501, "africaplaces.js:184 folk3"},
{(const void*)w11633, "asiabazaar.js:26 clothes"},
{(const void*)w11638, "asiabazaar.js:30 function"},
{(const void*)w11646, "asiabazaar.js:40 isTown"},
{(const void*)w11672, "asiabazaar.js:72 function"},
{(const void*)w11686, "asia.js:7 N3"},
{(const void*)w11745, "floridaview.js:26 seagrape"},
{(const void*)w11791, "floridaview.js:166 function"},
{(const void*)w11841, "floridaview.js:227 guardtower"},
{(const void*)w11904, "floridaview.js:293 function"},
{(const void*)w11942, "floridaplaces.js:34 harbour"},
{(const void*)f12049, "floridaplaces.js:238 at14"},
{(const void*)w12146, "florida.js:18 plain5"},
{(const void*)f12279, "moonstamp.js:64 r"},
{(const void*)f12459, "mooncity.js:242 half5"},
{(const void*)w12531, "moonsights.js:15 printer"},
{(const void*)w12604, "dreamview.js:95 matOf"},
{(const void*)w12791, "japantokyo.js:137 office"},
{(const void*)w12809, "japantokyo.js:160 townhouse2"},
{(const void*)w12873, "japanplaces.js:41 waterfall"},
{(const void*)w12880, "japanplaces.js:49 teafactory"},
{(const void*)w12899, "japanplaces.js:69 function"},
{(const void*)w12956, "japanlittles.js:40 neon"},
{(const void*)w12996, "japanlittles.js:84 salarymen"},
{(const void*)w13024, "japanlittles.js:110 drummers"},
{(const void*)w13039, "japanlittles.js:126 function"},
{(const void*)w13100, "japan.js:6 N34"},
{(const void*)w13121, "japan.js:47 species"},
{(const void*)w13274, "bridges.js:7 near10"},
{(const void*)w13336, "sites.js:83 hut"},
{(const void*)w13519, "moon.js:23 function"},
{(const void*)w13521, "moon.js:25 closed"},
{(const void*)w13545, "moon.js:51 function"},
{(const void*)w13568, "moon.js:74 function"},
{(const void*)w13614, "moon.js:114 function"},
{(const void*)w13623, "moon.js:125 dome"},
{(const void*)w13812, "form3.js:95 constructor"},
{(const void*)w13874, "loose.js:23 aside2"},
{(const void*)w13956, "scene.js:52 wall"},
{(const void*)w14064, "scene.js:151 below"},
{(const void*)f14100, "scene.js:181 up6"},
{(const void*)f14102, "scene.js:181 lift6"},
{(const void*)w14146, "scene.js:237 function"},
{(const void*)w14160, "scene.js:250 function"},
{(const void*)w14166, "scene.js:252 function"},
{(const void*)w14396, "traffic.js:210 vents2"},
{(const void*)w14594, "traffic.js:541 head4"},
{(const void*)w14605, "traffic.js:561 front"},
{(const void*)w14638, "traffic.js:619 function"},
{(const void*)w14782, "young.js:12 function"},
{(const void*)w14787, "young.js:16 secOf"},
{(const void*)w14796, "young.js:24 rim2"},
{(const void*)w14819, "young.js:164 front"},
{(const void*)w15017, "icons.js:543 front"},
{(const void*)w15100, "cars2.js:60 bonnet"},
{(const void*)w15142, "groupc.js:5 bulb"},
{(const void*)w15249, "ends.js:5 COLOUR"},
{(const void*)f15410, "moonview.js:19 side7"},
{(const void*)w15451, "folk.js:21 outline"},
{(const void*)w15513, "fall.js:8 constructor"},
{(const void*)w15692, "room.js:65 S37"},
{(const void*)w15808, "cab.js:30 foot5"},
{(const void*)w15869, "heat.js:35 chip"},
{(const void*)w15980, "scene.js:398 function"},
{(const void*)w16005, "scene.js:525 function"},
{(const void*)w16110, "ride.js:8 constructor"},
{(const void*)w16114, "ride.js:15 waits"},
{(const void*)w16115, "ride.js:17 lost"},
{(const void*)w16119, "ride.js:22 set7"},
{(const void*)w16136, "ride.js:54 function"},
{(const void*)w16345, "crowd.js:207 stir"},
{(const void*)w16469, "surroundlife.js:67 function"},
{(const void*)w16484, "surroundlife.js:83 function"},
{(const void*)w16574, "surroundlife.js:177 function"},
{(const void*)w16798, "surround.js:194 spl"},
{(const void*)w16821, "surround.js:231 function"},
{(const void*)w16909, "station.js:127 function"},
{(const void*)f16998, "radio.js:53 F6"},
{(const void*)w17166, "stage.js:134 one8"},
{(const void*)w17203, "venue.js:43 function"},
{(const void*)w17243, "venue.js:107 function"},
{(const void*)w17275, "venue.js:147 function"},
{(const void*)w17397, "tour.js:85 guests"},
{(const void*)f17431, "tour.js:187 shade8"},
{(const void*)f17513, "pad.js:59 on13"},
{(const void*)w17544, "story.js:24 comes"},
{(const void*)w17681, "story.js:278 then"},
{(const void*)w17803, "story.js:497 function"},
{(const void*)w17853, "career.js:91 tyreName"},
{(const void*)w17908, "career.js:240 function"},
{(const void*)w17925, "career.js:274 function"},
{(const void*)w17977, "career.js:407 function"},
{(const void*)w18005, "career.js:485 ok"},
{(const void*)w18018, "career.js:489 ok"},
{(const void*)w18022, "career.js:490 ok"},
{(const void*)w18105, "career.js:555 function"},
{(const void*)w18195, "career.js:647 weekText"},
{(const void*)w18290, "career.js:983 pits"},
{(const void*)w18440, "careerrun.js:52 pass"},
{(const void*)w18484, "shoprudy.js:1 pumping"},
{(const void*)w18659, "shopollie.js:12 fits"},
{(const void*)w18752, "shopollie.js:150 hauled"},
{(const void*)w18785, "shopollie.js:183 function"},
{(const void*)w18788, "shopollie.js:184 at"},
{(const void*)w18794, "shopollie.js:186 function"},
{(const void*)w18918, "shophome.js:34 piston"},
{(const void*)w18975, "shophome.js:122 function"},
{(const void*)w19002, "shophome.js:136 function"},
{(const void*)w19032, "shopshed.js:5 rng6"},
{(const void*)w19192, "shoplines.js:36 function"},
{(const void*)w19217, "shoplife.js:23 function"},
{(const void*)w19246, "shoplife.js:31 at"},
{(const void*)w19291, "shoplife.js:45 function"},
{(const void*)w19323, "shoplife.js:57 function"},
{(const void*)w19453, "shop.js:64 S37"},
{(const void*)w19626, "shopbig.js:57 function"},
{(const void*)w19735, "firstplaces.js:117 sign"},
{(const void*)w19944, "tin.js:107 tin"},
{(const void*)w19976, "lastweek.js:62 outside"},
{(const void*)w20009, "weekcard.js:33 cup3"},
{(const void*)w20055, "weekcard.js:95 function"},
{(const void*)w20091, "weekcard.js:119 function"},
{(const void*)w20151, "weekcard.js:156 function"},
{(const void*)w20169, "weekcard.js:173 back"},
{(const void*)w20244, "storyart.js:28 eye3"},
{(const void*)w20308, "storyart.js:86 magnet"},
{(const void*)w20348, "storyart.js:103 back"},
{(const void*)w20393, "storyart.js:126 live"},
{(const void*)w20455, "storyart.js:162 speck2"},
{(const void*)w20470, "storyart.js:173 carlanear"},
{(const void*)w20696, "careerview.js:12 function"},
{(const void*)w20699, "careerview.js:13 perGal"},
{(const void*)w20736, "careerview.js:101 play"},
{(const void*)w20773, "careerview.js:147 function"},
{(const void*)w20928, "main.js:43 tuneOf"},
{(const void*)w21205, "main.js:411 function"},
{(const void*)w21242, "main.js:464 tank"},
{(const void*)w21255, "main.js:473 levelName"},
{(const void*)w21288, "main.js:491 function"},
{(const void*)w21301, "main.js:499 function"},
{(const void*)w21354, "main.js:621 safely"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
